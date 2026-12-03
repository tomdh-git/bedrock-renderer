#pragma once
// Layout constants for sub_6722cb0 "RenderChunkFogAlpha" (draw-builder, framebuilder), range [0x6722cb0, 0x672a464), size 0x77b4.
// All frame facts from the disassembly of the function (docs/functions/6722cb0.md; docs/data/native_chunks/6722cb0.tsv).
// Frame: prologue 0x6722cbc push rbx,rsi,rdi,r12-r15,rbp + sub rsp,0x958 + lea rbp,[rsp+0x80]; 0x998-byte frame below entry rsp.
// Stack slots referenced: [rbp-0xc0 .. rbp+0x970]. Saved xmm6..xmm15 at [rbp+0x830 .. rbp+0x8c0] (prologue 0x6722cb0..0x6722d12).
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace framebuilder {

constexpr uint32_t kFrame_6722cb0_size = 0x998;     // bytes below entry rsp (pushes + sub rsp,0x958)
constexpr uint32_t kFrame_6722cb0_rbp_rsp_off = 0x80;  // rbp = rsp + 0x80 after prologue
constexpr uint64_t kStack_6722cb0_slot_lo = 0xffffffffffffff40ui64; // [rbp-0xc0] lowest stack slot used
constexpr uint64_t kStack_6722cb0_slot_hi = 0x970;              // [rbp+0x970] highest stack slot used
constexpr uint64_t kXmmSave_6722cb0_lo = 0x830;                 // [rbp+0x830] first saved xmm slot
constexpr uint64_t kXmmSave_6722cb0_hi = 0x8c0;                 // [rbp+0x8c0] last saved xmm slot (xmm15)

// Stack slots read/written by chunk 41/207 (range 0x672551f..0x6725671).
// [rbp+0x818] u8 flag (read/write):
//   0x672552d movzx edx,byte ptr [rbp+0x818] / 0x6725573 mov [rbp+0x818],al / 0x672559b movzx edx,byte ptr [rbp+0x818] /
//   0x67255a8 nop / 0x672560d call ... / 0x6725613 mov [rbp+0x818],al
// [rbp+0x110] u64 constant/state (write):
//   0x672553b mov qword ptr [rbp+0x110],0x4009
// [rbp+0x126] u16 computed value (write):
//   0x6725546 mov eax,[r14+0x858] / 0x672554d not eax / 0x672554f add eax,[r14+0x860] / 0x6725556 mov [rbp+0x126],ax
// [rbp+0x152] u16 computed value (write):
//   0x67255a9 mov eax,[r14+0x650] / 0x67255b0 sub eax,[r14+0x648] / 0x67255b7 shr eax,3 /
//   0x67255ba imul eax,0xFFFF8E39 / 0x67255c0 dec eax / 0x67255c2 mov [rbp+0x152],ax
// [rbp+0x138] u16 computed value (write):
//   0x67255dd mov eax,[r14+0x788] / 0x67255e4 sub eax,[r14+0x780] / 0x67255eb shr eax,3 /
//   0x67255ee imul eax,0xFFFF8BA3 / 0x67255f4 dec eax / 0x67255f6 mov [rbp+0x138],ax
// [rbp+0x650] u32 output for sub_675fb30 (written via rdx):
//   0x6725580 lea rdx,[rbp+0x650] / 0x6725587 call 0x675FB30
// [rbp+0x5F8] u32 output for sub_675f3b0 (written via rdx):
//   0x67255d0 lea rdx,[rbp+0x5F8] / 0x67255d7 call 0x675F3B0
// [rbp+0x570] u64 value written to [rdi] (read):
//   0x672562d mov rax,[rbp+0x570] / 0x6725634 mov [rdi],rax
// [rbp+0x578] u64 pointer passed to sub_e869ff0 (read via rdx):
//   0x672563b lea rdx,[rbp+0x578] / 0x6725642 call 0xE869FF0
// [rbp+0x5F0] u64 value written to [rdi+0x80] then zeroed (read/write):
//   0x6725648 mov rax,[rbp+0x5F0] / 0x672564f mov [rdi+0x80],rax / 0x6725656 mov qword ptr [rbp+0x5F0],0
// [r14+0x770] u64 pointer, compared to [r14+0x778], then advanced by 0x88 (read/write):
//   0x6725619 mov rdi,[r14+0x770] / 0x6725620 cmp rdi,[r14+0x778] / 0x6725661 add qword ptr [r14+0x770],0x88
// [r14+0x778] u64 limit pointer (read):
//   0x6725620 cmp rdi,[r14+0x778]
// [r14+0x858] u32 value (read):
//   0x6725546 mov eax,[r14+0x858]
// [r14+0x860] u32 value (read):
//   0x672554f add eax,[r14+0x860]
// [r14+0x648] u32 value (read):
//   0x6725579 lea rcx,[r14+0x648] / 0x67255b0 sub eax,[r14+0x648]
// [r14+0x650] u32 value (read):
//   0x67255a9 mov eax,[r14+0x650]
// [r14+0x780] u32 value (read):
//   0x67255c9 lea rcx,[r14+0x780] / 0x67255e4 sub eax,[r14+0x780]
// [r14+0x788] u32 value (read):
//   0x67255dd mov eax,[r14+0x788]

constexpr uint64_t kStack_6722cb0_c40_slot_818 = 0x818;       // u8 flag
constexpr uint64_t kStack_6722cb0_c40_slot_110 = 0x110;       // u64 state
constexpr uint64_t kStack_6722cb0_c40_slot_126 = 0x126;       // u16 computed
constexpr uint64_t kStack_6722cb0_c40_slot_152 = 0x152;       // u16 computed
constexpr uint64_t kStack_6722cb0_c40_slot_138 = 0x138;       // u16 computed
constexpr uint64_t kStack_6722cb0_c40_slot_650 = 0x650;       // u32 output for sub_675fb30
constexpr uint64_t kStack_6722cb0_c40_slot_5F8 = 0x5F8;       // u32 output for sub_675f3b0
constexpr uint64_t kStack_6722cb0_c40_slot_570 = 0x570;       // u64 value
constexpr uint64_t kStack_6722cb0_c40_slot_578 = 0x578;       // u64 pointer
constexpr uint64_t kStack_6722cb0_c40_slot_5F0 = 0x5F0;       // u64 value

static_assert(kStack_6722cb0_c40_slot_818 + sizeof(uint8_t) <= kStack_6722cb0_slot_hi,
              "chunk c40 slot_818 outside the frame slot range");
static_assert(kStack_6722cb0_c40_slot_110 + sizeof(uint64_t) <= kStack_6722cb0_slot_hi,
              "chunk c40 slot_110 outside the frame slot range");
static_assert(kStack_6722cb0_c40_slot_126 + sizeof(uint16_t) <= kStack_6722cb0_slot_hi,
              "chunk c40 slot_126 outside the frame slot range");
static_assert(kStack_6722cb0_c40_slot_152 + sizeof(uint16_t) <= kStack_6722cb0_slot_hi,
              "chunk c40 slot_152 outside the frame slot range");
static_assert(kStack_6722cb0_c40_slot_138 + sizeof(uint16_t) <= kStack_6722cb0_slot_hi,
              "chunk c40 slot_138 outside the frame slot range");
static_assert(kStack_6722cb0_c40_slot_650 + sizeof(uint32_t) <= kStack_6722cb0_slot_hi,
              "chunk c40 slot_650 outside the frame slot range");
static_assert(kStack_6722cb0_c40_slot_5F8 + sizeof(uint32_t) <= kStack_6722cb0_slot_hi,
              "chunk c40 slot_5F8 outside the frame slot range");
static_assert(kStack_6722cb0_c40_slot_570 + sizeof(uint64_t) <= kStack_6722cb0_slot_hi,
              "chunk c40 slot_570 outside the frame slot range");
static_assert(kStack_6722cb0_c40_slot_578 + sizeof(uint64_t) <= kStack_6722cb0_slot_hi,
              "chunk c40 slot_578 outside the frame slot range");
static_assert(kStack_6722cb0_c40_slot_5F0 + sizeof(uint64_t) <= kStack_6722cb0_slot_hi,
              "chunk c40 slot_5F0 outside the frame slot range");

// Global object and dispatch slot.
constexpr uint64_t kObj_6722cb0_c40 = 0x1233E1B0;             // 0x672551f mov rcx,[0x1233E1B0]
constexpr uint64_t kVtableSlot_6722cb0_c40 = 0x10;            // 0x6725529 mov rax,[rax+0x10]
constexpr uint64_t kCallSlot_6722cb0_c40 = 0xF99FFA0;         // 0x6725534 call qword ptr [0xF99FFA0] (CFG dispatch slot; holds sub_eea6040)

// Constants and immediates.
constexpr uint8_t  kByte_6722cb0_c40_4A = 0x4A;               // 0x672556b mov dl,0x4A / 0x672560b mov dl,0x4A
constexpr uint64_t kConst_6722cb0_c40_4009 = 0x4009;          // 0x672553b mov qword ptr [rbp+0x110],0x4009
constexpr uint32_t kConst_6722cb0_c40_8E39 = 0xFFFF8E39;      // 0x67255ba imul eax,0xFFFF8E39
constexpr uint32_t kConst_6722cb0_c40_8BA3 = 0xFFFF8BA3;      // 0x67255ee imul eax,0xFFFF8BA3

// Callee addresses (lift set).
constexpr uintptr_t kCallee_6722cb0_c40_675fb30 = 0x675FB30;  // 0x6725587 call 0x675FB30
constexpr uintptr_t kCallee_6722cb0_c40_675f3b0 = 0x675F3B0;  // 0x67255d7 call 0x675F3B0
constexpr uintptr_t kCallee_6722cb0_c40_e869ff0 = 0xE869FF0;  // 0x6725642 call 0xE869FF0 (lifted in native::d3d12)

// Branch targets.
constexpr uintptr_t kBranch_6722cb0_c40_je_6725C82 = 0x6725C82; // 0x6725627 je 0x6725C82
constexpr uintptr_t kBranch_6722cb0_c40_jmp_6725C99 = 0x6725C99; // 0x672566c jmp 0x6725C99
constexpr uintptr_t kNext_6722cb0_c40 = 0x6725671;             // fallthrough successor (chunk 42, outside this chunk)

// Chunk state passed to the step function of chunk 41/207 (range 0x672551f..0x6725671).
// Live-in registers at 0x672551f (docs/data/native_chunks/6722cb0.tsv line 41):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rsi,rsp
// rsp is the stack pointer itself (implicit, frame-live).
struct alignas(8) ChunkState_6722cb0_c40 {
    uintptr_t r12;   // +0x00
    uintptr_t r13;   // +0x08
    uintptr_t r14;   // +0x10
    uintptr_t r15;   // +0x18
    uintptr_t rax;   // +0x20
    uintptr_t rbp;   // +0x28
    uintptr_t rbx;   // +0x30
    uintptr_t rcx;   // +0x38
    uintptr_t rdi;   // +0x40
    uintptr_t rsi;   // +0x48
};

static_assert(sizeof(ChunkState_6722cb0_c40) == 0x50, "ChunkState_6722cb0_c40 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c40, r12) == 0x00, "ChunkState_6722cb0_c40 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c40, r13) == 0x08, "ChunkState_6722cb0_c40 r13 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c40, r14) == 0x10, "ChunkState_6722cb0_c40 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c40, r15) == 0x18, "ChunkState_6722cb0_c40 r15 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c40, rax) == 0x20, "ChunkState_6722cb0_c40 rax offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c40, rbp) == 0x28, "ChunkState_6722cb0_c40 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c40, rbx) == 0x30, "ChunkState_6722cb0_c40 rbx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c40, rcx) == 0x38, "ChunkState_6722cb0_c40 rcx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c40, rdi) == 0x40, "ChunkState_6722cb0_c40 rdi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c40, rsi) == 0x48, "ChunkState_6722cb0_c40 rsi offset mismatch");

// Signature of the chunk step function: reads the live-in registers, executes [0x672551f, 0x6725671),
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
static inline void sub_6722cb0_chunk_c40(ChunkState_6722cb0_c40& s);

// Signature of the assembled function sub_6722cb0 (x64 Microsoft ABI: a1=rcx, a2=rdx, a3=r8d, a4=r9;
// dossier: no return value; dominant exit loops back to 0x6722d79). Exact scalar types of a1..a4 are
// pinned by caller analysis, not by this chunk.
namespace native {
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);
}

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 41 (0x672551f..0x6725671). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::sub_6722cb0, nullptr);

} // namespace framebuilder
} // namespace native

// Forward declarations for callees in the lift set used by this chunk.
namespace native {
namespace helpers {
void sub_675fb30(void* rcx, void* rdx);     // 0x675FB30
void sub_675f3b0(void* rcx, void* rdx);     // 0x675F3B0
}
namespace d3d12 {
struct MoveStruct;  // defined in d3d12/sub_e869ff0.h, size 0x78
extern "C" MoveStruct* sub_e869ff0(MoveStruct* dst, const MoveStruct* src);  // 0xE869FF0
}
}
