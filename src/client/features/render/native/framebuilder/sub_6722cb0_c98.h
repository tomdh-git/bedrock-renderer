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

// Stack slots read/written by chunk 99/207 (range 0x6726a5f..0x6726ada).
// [rbp+0x818] is a byte flag: read at 0x6726a6d (`movzx edx,byte ptr [rbp+0x818]`) and,
// after the second virtual call, written from the call's AL result at 0x6726aab
// (`mov [rbp+0x818],al`).
// [rbp+0x14C] receives the u16 half-height computed at 0x6726a7b..0x6726a8d:
//   eax = [r14+0x698] - [r14+0x690]; eax >>= 1; --eax; [rbp+0x14C] = ax.
// [rbp+0x560] is a u32 read at 0x6726ac5 (`mov eax,[rbp+0x560]`) and stored through the
// vector write pointer at 0x6726acb (`mov [rdx],eax`).
constexpr uint64_t kStack_6722cb0_c98_flag = 0x818;   // u8 virtual-call argument / result
constexpr uint64_t kStack_6722cb0_c98_half = 0x14C;   // u16 half-height
constexpr uint64_t kStack_6722cb0_c98_value = 0x560;  // u32 value appended to the vector
static_assert(kStack_6722cb0_c98_flag + sizeof(uint8_t) <= kStack_6722cb0_slot_hi,
              "chunk c98 flag byte outside the frame slot range");
static_assert(kStack_6722cb0_c98_half + sizeof(uint16_t) <= kStack_6722cb0_slot_hi,
              "chunk c98 u16 slot outside the frame slot range");
static_assert(kStack_6722cb0_c98_value + sizeof(uint32_t) <= kStack_6722cb0_slot_hi,
              "chunk c98 u32 value slot outside the frame slot range");
static_assert(kStack_6722cb0_c98_half < kStack_6722cb0_c98_value,
              "chunk c98 slots overlap");

// Fields of the object addressed by r14 (a chunk-record builder), as touched by this chunk:
//   0x690 u32  read (subtrahend of the half-height computation)
//   0x698 u32  read (minuend of the half-height computation)
//   0x638 u64* read/written (vector write pointer; advanced by 4)
//   0x640 u64* read (vector end pointer; write pointer compared against it)
constexpr uint64_t kObj_6722cb0_c98_span_lo = 0x690;   // u32 read
constexpr uint64_t kObj_6722cb0_c98_span_hi = 0x698;   // u32 read
constexpr uint64_t kObj_6722cb0_c98_vec_cur = 0x638;   // u32* write cursor (R/W)
constexpr uint64_t kObj_6722cb0_c98_vec_end = 0x640;   // u32* end pointer (R)
static_assert(kObj_6722cb0_c98_span_lo + sizeof(uint32_t) <= kObj_6722cb0_c98_span_hi,
              "chunk c98 [r14+0x690] overlaps [r14+0x698]");
static_assert(kObj_6722cb0_c98_vec_cur + sizeof(uintptr_t) <= kObj_6722cb0_c98_vec_end,
              "chunk c98 [r14+0x638] overlaps [r14+0x640]");

// The chunk's indirect calls at 0x6726a74 and 0x6726aa4 go through the compiler's CFG guard
// dispatch slot 0xF99FFA0, which is `jmp rax` (sub_eea6040: 0xEEA6040  jmp rax). The real
// target is the virtual function pointer loaded into rax from [vtable+0x10] at 0x6726a69 /
// 0x6726a9e; the step function calls that pointer directly, with rcx = the object loaded from
// global 0x1233E1B0, rdx = the byte flag, r8 = r9 = 0 (not live-in at chunk entry).
using VtableFn_6722cb0_c98 = uintptr_t (*)(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);
constexpr uintptr_t kGlobal_6722cb0_c98_dispatch_obj = 0x1233E1B0; // data_1233e1b0: object whose vtable+0x10 is called

// Chunk state passed to the step function of chunk 99/207 (range 0x6726a5f..0x6726ada).
// Live-in registers at 0x6726a5f (docs/data/native_chunks/6722cb0.tsv line 99):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi ; rsp is the stack pointer itself (implicit, frame-live).
struct alignas(8) ChunkState_6722cb0_c98 {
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

static_assert(sizeof(ChunkState_6722cb0_c98) == 0x58, "ChunkState_6722cb0_c98 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c98, r12) == 0x00, "ChunkState_6722cb0_c98 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c98, r13) == 0x08, "ChunkState_6722cb0_c98 r13 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c98, r14) == 0x10, "ChunkState_6722cb0_c98 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c98, r15) == 0x18, "ChunkState_6722cb0_c98 r15 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c98, rax) == 0x20, "ChunkState_6722cb0_c98 rax offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c98, rbp) == 0x28, "ChunkState_6722cb0_c98 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c98, rbx) == 0x30, "ChunkState_6722cb0_c98 rbx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c98, rcx) == 0x38, "ChunkState_6722cb0_c98 rcx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c98, rdi) == 0x40, "ChunkState_6722cb0_c98 rdi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c98, rdx) == 0x48, "ChunkState_6722cb0_c98 rdx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c98, rsi) == 0x50, "ChunkState_6722cb0_c98 rsi offset mismatch");

// Signature of the chunk step function: reads the live-in registers, executes [0x6726a5f, 0x6726ada),
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
static inline void sub_6722cb0_chunk_c98(ChunkState_6722cb0_c98& s);

// Signature of the assembled function sub_6722cb0 (abstraction boundary; exact scalar types of a1..a4
// come from the caller analysis in the dossier: rcx, rdx, r8d, r9 of the x64 Microsoft ABI).
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 99 (0x6726a5f..0x6726ada). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::framebuilder::sub_6722cb0, nullptr);

} // namespace framebuilder
} // namespace native
