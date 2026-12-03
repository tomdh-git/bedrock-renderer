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

// ---- layout/constant anchors used by chunk 155/207 (range 0x672911b..0x67291b5) ----
constexpr uint64_t kObj_6722cb0_c154 = 0x1233E1B0;          // 0x672911b/0x6729168  mov rcx,[0x1233E1B0]  ; [data_1233e1b0]
constexpr uint64_t kVtableSlot_6722cb0_c154 = 0x10;         // 0x6729125/0x6729172  mov rax,[rax+0x10]
constexpr uint64_t kCallSlot_6722cb0_c154 = 0xF99FFA0;      // 0x6729130/0x6729178  call qword ptr [0xF99FFA0] (CFG guard dispatch slot)
constexpr uint64_t kStack_6722cb0_c154_slot_827 = 0x827;    // 0x6729129  movzx edx,byte ptr [rbp+0x827] / 0x672917f  mov [rbp+0x827],al
constexpr uint64_t kStack_6722cb0_c154_slot_2a0 = 0x2A0;    // 0x6729141  mov [rbp+0x2A0],rax / 0x672919c  lea rdx,[rbp+0x2A0]
constexpr uint64_t kStack_6722cb0_c154_slot_2f2 = 0x2F2;    // 0x6729161  mov [rbp+0x2F2],ax
constexpr uint64_t kOff_6722cb0_c154_590 = 0x590;           // 0x6729148  mov eax,[r14+0x590]
constexpr uint64_t kOff_6722cb0_c154_588 = 0x588;           // 0x672914f  sub eax,[r14+0x588]
constexpr uint64_t kOff_6722cb0_c154_08 = 0x08;             // 0x6729185  mov rdx,[r14+8] / 0x67291a8  add qword ptr [r14+8],0xC8
constexpr uint64_t kOff_6722cb0_c154_10 = 0x10;             // 0x6729189  cmp rdx,[r14+0x10]
constexpr uint64_t kConst_6722cb0_c154_2a0 = 0x202207009ui64; // 0x6729137  mov rax,0x202207009
constexpr uint32_t kMul_6722cb0_c154 = 0xFFFFAAABu;         // 0x6729159  imul eax,0xFFFFAAAB
constexpr uint8_t  kByte_6722cb0_c154 = 0x4A;               // 0x6729176  mov dl,0x4A
constexpr uint64_t kElementSize_6722cb0_c154 = 0xC8;        // 0x6729193  mov r8d,0xC8
constexpr uintptr_t kBranchJe_6722cb0_c154 = 0x6729257;     // 0x672918d  je 0x6729257  (chunk 158, outside this chunk)
constexpr uintptr_t kBranchJmp_6722cb0_c154 = 0x6729267;    // 0x67291b0  jmp 0x6729267  (chunk 159, outside this chunk)

// Chunk state passed to the step function of chunk 155/207 (range 0x672911b..0x67291b5).
// Live-in registers at 0x672911b (docs/data/native_chunks/6722cb0.tsv line 155):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi ; rsp is the stack pointer itself (implicit, frame-live).
// Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970]: this chunk reads
// [rbp+0x827], [r14+0x590], [r14+0x588], [r14+8], [r14+0x10] and writes [rbp+0x2A0] (8), [rbp+0x2F2] (2),
// [rbp+0x827] (1), [r14+8] (8, append path); the append path also copies 0xC8 bytes from [rbp+0x2A0] to [r14+8].
struct alignas(8) ChunkState_6722cb0_c154 {
    uintptr_t r12;   // +0x00
    uintptr_t r13;   // +0x08
    uintptr_t r14;   // +0x10
    uintptr_t r15;   // +0x18
    uintptr_t rax;   // +0x20
    uintptr_t rbp;   // +0x28
    uintptr_t rbx;   // +0x30
    uintptr_t rcx;   // +0x38
    uintptr_t rdi;   // +0x40
    uintptr_t rdx;   // +0x48
    uintptr_t rsi;   // +0x50
};

static_assert(sizeof(ChunkState_6722cb0_c154) == 0x58, "ChunkState_6722cb0_c154 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c154, r12) == 0x00, "ChunkState_6722cb0_c154 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c154, r13) == 0x08, "ChunkState_6722cb0_c154 r13 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c154, r14) == 0x10, "ChunkState_6722cb0_c154 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c154, r15) == 0x18, "ChunkState_6722cb0_c154 r15 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c154, rax) == 0x20, "ChunkState_6722cb0_c154 rax offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c154, rbp) == 0x28, "ChunkState_6722cb0_c154 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c154, rbx) == 0x30, "ChunkState_6722cb0_c154 rbx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c154, rcx) == 0x38, "ChunkState_6722cb0_c154 rcx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c154, rdi) == 0x40, "ChunkState_6722cb0_c154 rdi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c154, rdx) == 0x48, "ChunkState_6722cb0_c154 rdx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c154, rsi) == 0x50, "ChunkState_6722cb0_c154 rsi offset mismatch");

// CFG dispatch: `call qword ptr [0xF99FFA0]` enters the boundary thunk 0xeea6040
// (docs/data/native_boundary.tsv line 506: vendor, "thunk via data slot 0xF99FFA0"). Its body is
// `jmp rax`, so the value the caller left in RAX (the interface vtable qword at byte offset 0x10)
// is the real target; RCX = interface object, RDX = byte argument. The net effect is *RAX(RCX, RDX)
// with the low byte of RAX returned (stored by 0x672917f).
using RenderChunkFogAlpha_dispatch_fn = std::uint8_t (*)(void* self, std::uint8_t arg);

// Signature of the chunk step function: reads the live-in registers, executes [0x672911b, 0x67291b5),
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
static inline void sub_6722cb0_chunk_c154(ChunkState_6722cb0_c154& s);

// Signature of the assembled function sub_6722cb0 (abstraction boundary; exact scalar types of a1..a4
// come from the caller analysis in the dossier: rcx, rdx, r8d, r9 of the x64 Microsoft ABI).
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 155 (0x672911b..0x67291b5). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::framebuilder::sub_6722cb0, nullptr);

} // namespace framebuilder
} // namespace native
