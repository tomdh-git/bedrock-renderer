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

// ---- layout/constant anchors used by chunk 107/207 (range 0x6726cfc..0x6726dbe) ----
constexpr uint64_t kObj_6722cb0_c106 = 0x1233E1B0;          // 0x6726cfc/0x6726d43/0x6726d91  mov rcx,[0x1233E1B0]  ; [data_1233e1b0]
constexpr uint64_t kVtableSlot_6722cb0_c106 = 0x10;         // 0x6726d06/0x6726d4d/0x6726d9b  mov rax,[rax+0x10]
constexpr uint64_t kCallSlot_6722cb0_c106 = 0xF99FFA0;      // 0x6726d11/0x6726d53/0x6726da6  call qword ptr [0xF99FFA0] (CFG guard dispatch slot)
constexpr uint64_t kStack_6722cb0_c106_slot_818 = 0x818;    // 0x6726d0a  movzx edx,byte ptr [rbp+0x818] / 0x6726d5a  mov [rbp+0x818],al / 0x6726d9f  movzx edx,byte ptr [rbp+0x818]
constexpr uint64_t kStack_6722cb0_c106_slot_110 = 0x110;    // 0x6726d22  mov [rbp+0x110],rax
constexpr uint64_t kStack_6722cb0_c106_slot_154 = 0x154;    // 0x6726d3c  mov [rbp+0x154],ax
constexpr uint64_t kStack_6722cb0_c106_slot_560 = 0x560;    // 0x6726dad  lea rcx,[rbp+0x560]
constexpr uint64_t kOff_6722cb0_c106_638 = 0x638;           // 0x6726d29  mov eax,[r14+0x638]
constexpr uint64_t kOff_6722cb0_c106_630 = 0x630;           // 0x6726d30  sub eax,[r14+0x630]
constexpr uint64_t kOff_6722cb0_c106_08 = 0x08;             // 0x6726d60  mov rdx,[r14+8] / 0x6726d7b  add qword ptr [r14+8],0xC8
constexpr uint64_t kOff_6722cb0_c106_10 = 0x10;             // 0x6726d64  cmp rdx,[r14+0x10]
constexpr uint64_t kConst_6722cb0_c106_110 = 0x100000006C07049ui64; // 0x6726d18  mov rax,0x100000006C07049
constexpr uint8_t  kByte_6722cb0_c106 = 0x4A;               // 0x6726d51  mov dl,0x4A
constexpr uint32_t kShift_6722cb0_c106 = 2;                 // 0x6726d37  shr eax,2
constexpr uint64_t kElementSize_6722cb0_c106 = 0xC8;        // 0x6726d6a  mov r8d,0xC8
constexpr uintptr_t kBranchJe_6722cb0_c106 = 0x6726D85;     // 0x6726d68  je short 0x6726D85  (insert/reallocate path, inside this chunk)
constexpr uintptr_t kBranchJmp_6722cb0_c106 = 0x6726D91;    // 0x6726d83  jmp short 0x6726D91  (merge point, inside this chunk)
constexpr uintptr_t kBranchExit_6722cb0_c106 = 0x6727750;   // 0x6726db9  jmp 0x6727750  (chunk 114 entry, outside this chunk)

// Chunk state passed to the step function of chunk 107/207 (range 0x6726cfc..0x6726dbe).
// Live-in registers at 0x6726cfc (docs/data/native_chunks/6722cb0.tsv line 107):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi ; rsp is the stack pointer itself (implicit, frame-live).
// Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970]: this chunk reads
// [rbp+0x818], [r14+0x638], [r14+0x630], [r14+8], [r14+0x10] and writes [rbp+0x110] (8), [rbp+0x154] (2),
// [rbp+0x818] (1), [r14+8] (8, copy path) or inserts 0xC8 bytes at [r14+8] (boundary stl call path).
struct alignas(8) ChunkState_6722cb0_c106 {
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

static_assert(sizeof(ChunkState_6722cb0_c106) == 0x58, "ChunkState_6722cb0_c106 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c106, r12) == 0x00, "ChunkState_6722cb0_c106 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c106, r13) == 0x08, "ChunkState_6722cb0_c106 r13 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c106, r14) == 0x10, "ChunkState_6722cb0_c106 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c106, r15) == 0x18, "ChunkState_6722cb0_c106 r15 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c106, rax) == 0x20, "ChunkState_6722cb0_c106 rax offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c106, rbp) == 0x28, "ChunkState_6722cb0_c106 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c106, rbx) == 0x30, "ChunkState_6722cb0_c106 rbx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c106, rcx) == 0x38, "ChunkState_6722cb0_c106 rcx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c106, rdi) == 0x40, "ChunkState_6722cb0_c106 rdi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c106, rdx) == 0x48, "ChunkState_6722cb0_c106 rdx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c106, rsi) == 0x50, "ChunkState_6722cb0_c106 rsi offset mismatch");

// CFG dispatch: `call qword ptr [0xF99FFA0]` enters the boundary thunk 0xeea6040
// (docs/data/native_boundary.tsv line 506: vendor, "thunk via data slot 0xF99FFA0"). Its body is
// `jmp rax`, so the value the caller left in RAX (the interface vtable qword at byte offset 0x10)
// is the real target; RCX = interface object, RDX = byte argument. The net effect is *RAX(RCX, RDX)
// with the low byte of RAX returned (stored at 0x6726d5a).
using RenderChunkFogAlpha_c106_dispatch_fn = std::uint8_t (*)(void* self, std::uint8_t arg);

// Signature of the chunk step function: reads the live-in registers, executes [0x6726cfc, 0x6726dbe),
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
static inline void sub_6722cb0_chunk_c106(ChunkState_6722cb0_c106& s);

// Signature of the assembled function sub_6722cb0 (abstraction boundary; exact scalar types of a1..a4
// come from the caller analysis in the dossier: rcx, rdx, r8d, r9 of the x64 Microsoft ABI).
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 107 (0x6726cfc..0x6726dbe). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::framebuilder::sub_6722cb0, nullptr);

} // namespace framebuilder
} // namespace native
