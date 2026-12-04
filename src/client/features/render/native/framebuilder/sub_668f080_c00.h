#pragma once
// Layout constants and chunk state for sub_668f080 (VV frame-graph builder), 1.26.62.01.
// Chunk c00: 0x668f080..0x668fc02 (prologue, 4 TLS version-guard gates, key/string build,
//           3 sub_668ecb0 map inserts, node build, shared_ptr release, shared epilogue, ret).
// Function extent [0x668f080..0x6690cca), size 0x1c4a.
// Signature (x64 Microsoft ABI): void sub_668f080(Self* a0, int32_t* a1, void* a2,
//           PoseCandidate* a3, CullThresholds* a4);  (void return)
//   a0=rcx, a1=rdx, a2=r8, a3=r9, a4=stack [rbp+0x2D0] (first stack argument).
// Frame: push rbp,r15,r14,r13,r12,rsi,rdi,rbx; sub rsp,0x2E8; lea rbp,[rsp+0x80].
//   rbp-relative locals span [rbp-0x80 .. rbp+0x268]; a4 lives at [rbp+0x2D0] (caller's stack arg).
// Callee-saved xmm6/7/8 spilled at [rbp+0x230/0x240/0x250], restored by epilogue (0x668fbd8).
// MSVC EH state: [rbp+0x228] = -2 (0x668f0b1); byte [rbp+0x227] on throw paths.
// Two exits: shared epilogue 0x668fbd8 -> 0x668fc01 ret; cache-reset tail jmp 0x668fd4b -> sub_668ef10
//   (the tail target is in chunk c01, reached from chunk c01 itself, not from c00).
// Chunk c00 exits: 0x668fc01 ret (function return); 0x668fc02 (chunk c01, pose-invalid cache reset)
//   via 0x668f216 jne / 0x668f221 je; 0x668fd50 (chunk c01, pose match) via 0x668f25c jl / 0x668f26a je;
//   0x6690A86 (chunk c02, converge) via 0x668f248 jne; 0x6690A83 (chunk c02) via 0x668f32a jmp.
// Cold re-entries into c00 from chunk c02: 0x668f106/0x668f153/0x668f1a0/0x668f1ed/0x668f2f5/0x668f47e
//   /0x668f4aa/0x668f5a3/0x668f5cf/0x668f6c4/0x668f6f0/0x668f7d7/0x668f893/0x668f92b/0x668f956.

#include <cstddef>
#include <cstdint>
#include <emmintrin.h>
#include "client/features/render/native/Lift.h"

namespace native {
namespace framebuilder {

// Frame slot constants (RBP-relative offsets) used by chunk c00.
constexpr uintptr_t kFrame_668f080_a2        = 0x210;  // a2 (void*), overwritten with self+0x338 at 0x66900be (chunk c01)
constexpr uintptr_t kFrame_668f080_self      = 0x218;  // a0 self
constexpr uintptr_t kFrame_668f080_ehState   = 0x228;  // MSVC EH state (-2)
constexpr uintptr_t kFrame_668f080_xmm6Slot  = 0x230;  // saved xmm6
constexpr uintptr_t kFrame_668f080_xmm7Slot  = 0x240;  // saved xmm7
constexpr uintptr_t kFrame_668f080_xmm8Slot  = 0x250;  // saved xmm8
constexpr uintptr_t kFrame_668f080_keyStr    = 0x1E8;  // std::string object ("EnvironmentCapture Cube")
constexpr uintptr_t kFrame_668f080_keySize   = 0x1F8;  // string size
constexpr uintptr_t kFrame_668f080_keyCap    = 0x200;  // string capacity
constexpr uintptr_t kFrame_668f080_keyFlag   = 0x20D;  // string flag byte
constexpr uintptr_t kFrame_668f080_keyId2    = 0x1D4;  // key id dword (copy of *a1)
constexpr uintptr_t kFrame_668f080_keyId1    = 0x1D0;  // key id dword (= *a1)
constexpr uintptr_t kFrame_668f080_keySelf18 = 0x1D8;  // [self+0x18]
constexpr uintptr_t kFrame_668f080_keyTag    = 0x1DC;  // word tag (0x302)
constexpr uintptr_t kFrame_668f080_keyOne    = 0x1E0;  // dword = 1
constexpr uintptr_t kFrame_668f080_keyBsr    = 0x1E4;  // bsr-derived dword
constexpr uintptr_t kFrame_668f080_keyFour   = 0x208;  // dword = 4
constexpr uintptr_t kFrame_668f080_str1Dst   = -0x50;  // temp std::string SSO/heap (rbp-0x50)
constexpr uintptr_t kFrame_668f080_str2Dst   = -0x10;  // temp std::string (rbp-0x10)
constexpr uintptr_t kFrame_668f080_nodeBase  = 0x140;  // temp map node payload
// Builder temporaries
constexpr uintptr_t kFrame_668f080_tagWord   = 0x128;  // byte tag 0x300
constexpr uintptr_t kFrame_668f080_sharedPtr1= 0x130;  // shared_ptr pair first
constexpr uintptr_t kFrame_668f080_sharedPtr2= 0x138;  // shared_ptr pair second

// x86 XMM register model (128-bit) for the few XMM ops in chunk c00.
struct Xmm128 {
    uint64_t lo;
    uint64_t hi;
};

// Chunk state at the start of chunk c00 (function entry, 0x668f080).
// Carries the ABI argument registers and the scratch registers that are live across the chunk,
// plus an image of the RBP-relative frame ([rbp-0x80 .. rbp+0x2E0]) so that every stack read/write
// in the chunk is modeled at a named offset.
// a4 (CullThresholds*) is NOT a register: it is read from [rbp+0x2D0] (the caller's 5th stack arg)
// at 0x668f0c6 and carried in s.a4.
struct alignas(8) ChunkState_668f080_c00 {
    // Entry ABI arguments
    uint64_t rcx;   // +0x00  a0 = Self*
    uint64_t rdx;   // +0x08  a1 = int32_t*
    uint64_t r8;    // +0x10  a2 = void*
    uint64_t r9;    // +0x18  a3 = PoseCandidate*
    uint64_t a4;    // +0x20  CullThresholds* = [rbp+0x2D0] (stack argument)
    // Scratch GP registers as they evolve through the chunk
    uint64_t rax;   // +0x28
    uint64_t rbx;   // +0x30  (a4 after 0x668f0c6; self after 0x668f285)
    uint64_t rsi;   // +0x38
    uint64_t rdi;   // +0x40
    uint64_t r12;   // +0x48
    uint64_t r13;   // +0x50
    uint64_t r14;   // +0x58
    uint64_t r15;   // +0x60
    uint64_t rbp;   // +0x68  frame base (set by prologue; used only symbolically)
    // XMM registers used in chunk c00
    Xmm128 xmm0;    // +0x70
    Xmm128 xmm1;    // +0x80
    Xmm128 xmm6;    // +0x90
    // RBP-relative frame image: [rbp+off] <=> stk[off + 0x80]; valid off in [-0x80 .. 0x2E0].
    uint8_t stk[0x360]; // +0x98  (covers [rbp-0x80 .. rbp+0x2E0], including a4 at +0x2D0)
};

static_assert(sizeof(ChunkState_668f080_c00) == 0x400, "ChunkState_668f080_c00 size mismatch");
static_assert(offsetof(ChunkState_668f080_c00, rcx) == 0x00, "rcx offset mismatch");
static_assert(offsetof(ChunkState_668f080_c00, rdx) == 0x08, "rdx offset mismatch");
static_assert(offsetof(ChunkState_668f080_c00, r8)  == 0x10, "r8 offset mismatch");
static_assert(offsetof(ChunkState_668f080_c00, r9)  == 0x18, "r9 offset mismatch");
static_assert(offsetof(ChunkState_668f080_c00, a4)  == 0x20, "a4 offset mismatch");
static_assert(offsetof(ChunkState_668f080_c00, rax) == 0x28, "rax offset mismatch");
static_assert(offsetof(ChunkState_668f080_c00, rbx) == 0x30, "rbx offset mismatch");
static_assert(offsetof(ChunkState_668f080_c00, rsi) == 0x38, "rsi offset mismatch");
static_assert(offsetof(ChunkState_668f080_c00, rdi) == 0x40, "rdi offset mismatch");
static_assert(offsetof(ChunkState_668f080_c00, r12) == 0x48, "r12 offset mismatch");
static_assert(offsetof(ChunkState_668f080_c00, r13) == 0x50, "r13 offset mismatch");
static_assert(offsetof(ChunkState_668f080_c00, r14) == 0x58, "r14 offset mismatch");
static_assert(offsetof(ChunkState_668f080_c00, r15) == 0x60, "r15 offset mismatch");
static_assert(offsetof(ChunkState_668f080_c00, rbp) == 0x68, "rbp offset mismatch");
static_assert(offsetof(ChunkState_668f080_c00, xmm0) == 0x70, "xmm0 offset mismatch");
static_assert(offsetof(ChunkState_668f080_c00, xmm1) == 0x80, "xmm1 offset mismatch");
static_assert(offsetof(ChunkState_668f080_c00, xmm6) == 0x90, "xmm6 offset mismatch");
static_assert(offsetof(ChunkState_668f080_c00, stk) == 0xA0, "stk offset mismatch");

// Helper: address of RBP-relative stack slot [rbp+off] inside the modeled frame image.
// Heap/global pointers are opaque uint64 values; frame pointers are real addresses into stk[].
static inline uint8_t* frame668f080(ChunkState_668f080_c00& s, ptrdiff_t off) {
    return s.stk + off + 0x80;
}

// Step function for chunk c00: 0x668f080..0x668fc02.
// Returns the next RVA to transfer to (0x668fc02 = chunk c01, 0x668fd50 = chunk c01 pose match,
// 0x6690A86/0x6690A83 = chunk c02 converge), or 0 when the function returns (epilogue ret).
static inline uintptr_t sub_668f080_c00_step(ChunkState_668f080_c00& s);

// Lifted callees (forward-declared with native symbols from the lift set / docs/functions/668f080.md).
void sub_4e052d0(void* rcx, void* rdx, void* r8, void* r9);            // 0x4E052D0
void sub_4e05450(void* rcx, void* rdx, void* r8, void* r9);            // 0x4E05450
void sub_56aeff0(void* rcx, void* rdx, void* r8, void* r9);            // 0x56AEFF0 (not used in c00)
void sub_668ecb0(void* rcx, void* rdx, void* r8, void* r9);            // 0x668ECB0
void sub_668ef10(void* rcx, void* rdx, void* r8, void* r9);            // 0x668EF10
void sub_675b650(void* rcx, void* rdx, void* r8, void* r9);            // 0x675B650
void sub_bc40a30(void* rcx, void* rdx, void* r8, void* r9);            // 0xBC40A30
// Lift functions absent from the CALLEES row but classified lift in native_boundary.tsv
// (forward-declared, called directly, NOT boundary wrappers):
void sub_eec6ec0(void* rcx, void* rdx, void* r8, void* r9);            // 0xEEC6EC0 (boundary.tsv:512)
void sub_e935700(void* rcx, void* rdx, void* r8, void* r9);            // 0xE935700 (boundary.tsv:505)

// Boundary callees (native_boundary.tsv).
namespace boundary {
    void sub_9d6d0(void* rcx, void* rdx, void* r8, void* r9);          // stl, 0x9D6D0
    // Vendor thunk [0xF99FFA0] -> sub_eea6040, called as a function pointer (allocator vtable[1]).
    using VCallSlot2Fn = uint64_t (*)(void* this_ptr, uint8_t method_index);
}

// Global data slots read by chunk c00 (game data, resolved via native::gameData).
//   data_129C13C0 / data_128767C8: TLS version-guard globals.
//   data_1233E1A8: allocator object pointer (-> vtable -> [0xF99FFA0]).
//   data_F99FFA0: vendor thunk function pointer (sub_eea6040).
//   data_F5EA9C8: "EnvironmentCapture Cube" string literal.
//   data_F0FD5A0: double constant (movsd at 0x668fc32).

} // namespace framebuilder
} // namespace native
