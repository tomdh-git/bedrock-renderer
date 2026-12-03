#pragma once
// Layout constants for sub_67aa700 "RenderChunkFogAlpha draw-builder" (draw-builder, framebuilder),
// range [0x67aa700, 0x67ad3ae), size 0x2cae (docs/data/native_chunks/67aa700.tsv;
// docs/functions/67aa700.md). Frame facts from the disassembly of the function:
//   prologue 0x67aa70c..0x67aa769: push rbp,r15,r14,r13,r12,rsi,rdi,rbx; sub rsp,0x888;
//   lea rbp,[rsp+0x80] (0x67aa713) -> 0x8C8-byte frame below entry rsp;
//   saved xmm6..xmm15 at [rbp+0x760..0x7F0]; argument spills rcx->[rbp+0x740], rdx->[rbp+0x730],
//   r8->[rbp+0x430]; r9 copied to rsi (0x67aa774);
//   stack slots (rdis sum, rsp-relative): stores/loads -0x1130 .. -0x858.
// This header owns the chunk-state struct for chunk 19/50 (range 0x67AC61F..0x67AC690) plus the
// layout constants, static_asserts, the assembled-function signature and the LIFT_FN entry.
#include <cstddef>
#include <cstdint>

#include "client/features/render/native/Lift.h"

namespace native {

// Signature of the assembled function sub_67aa700 (exact x64 Microsoft ABI; argument types from
// the caller analysis in the dossier: rcx, rdx, r8, r9 of a0..a3). Declared at native scope so
// that the LIFT_FN entry below (`native::sub_67aa700`) resolves from within namespace framebuilder.
// The single return at 0x67ad25e takes rax from the call at 0x67ad1f6; declared void here to
// match the lifted-function convention used by the sibling chunks of this function.
void sub_67aa700(void* rcx, void* rdx, void* r8, uintptr_t r9);

namespace framebuilder {

constexpr uint32_t kFrame_67aa700_size = 0x8C8;        // 8 pushed regs (0x40) + sub rsp,0x888
constexpr uint32_t kFrame_67aa700_rbp_rsp_off = 0x80;  // rbp = rsp + 0x80 after the prologue
constexpr uint64_t kStack_67aa700_slot_lo =
    0xffffffffffffeef0ui64; // -0x1130 (lowest stack slot used, rsp-relative, rdis sum)
constexpr uint64_t kStack_67aa700_slot_hi =
    0xfffffffffffff7a8ui64; // -0x858 (highest stack slot used, rsp-relative, rdis sum)
constexpr uint32_t kXmmSave_67aa700_lo = 0x760; // [rbp+0x760] first saved xmm slot (xmm6)
constexpr uint32_t kXmmSave_67aa700_hi = 0x7f0; // [rbp+0x7f0] last saved xmm slot (xmm15)

// Chunk state passed to the step function of chunk 19/50 (range 0x67AC61F..0x67AC690).
// Live-in registers at 0x67AC61F (docs/data/native_chunks/67aa700.tsv line 21): body chunk;
// regs CFG-merged (no fixed entry annotation); stack live-in: none. The chunk itself reads rbp
// (0x67ac62d `movzx edx,byte ptr [rbp+0x757]`, 0x67ac649 `mov [rbp+0x29C],ax`,
// 0x67ac667 `mov [rbp+0x757],al`), rsi (0x67ac63b `mov eax,[rsi+0x810]`,
// 0x67ac643 `add eax,[rsi+0x818]`, 0x67ac66d `mov rdx,[rsi+0x368]`,
// 0x67ac674 `cmp rdx,[rsi+0x370]`), reads the game global [0x1233E1B0] and the vtable slot-2
// pointer at [vtable+0x10] (the exe reaches the calls through the compiler CFG guard dispatch
// `call qword ptr [0xF99FFA0]` = sub_eea6040 `jmp rax`; the lift calls the rax value directly),
// and writes rax (twice via call returns), rcx (twice), rdx (three times), plus stack
// [rbp+0x29C], [rbp+0x757] and [rsi+0x368].
// Ends with 0x67ac67b `je 0x67AC75C` (taken: rdx unchanged, jump to chunk 26) / not taken:
// `inc rdx` + `mov [rsi+0x368],rdx` + `jmp 0x67AC769` (jump to chunk 27). rcx and rdx are
// live-out (rdx holds [rsi+0x368] or its increment; rcx holds the vtable pointer).
// rsp is the stack pointer (implicit, frame-live). Stack = 0x8C8-byte frame, rbp = rsp + 0x80.
struct alignas(8) ChunkState_67aa700_c19 {
    uintptr_t r12;   // +0x00
    uintptr_t r13;   // +0x08
    uintptr_t r14;   // +0x10
    uintptr_t r15;   // +0x18
    uintptr_t rax;   // +0x20 (written by both `call qword ptr [0xF99FFA0]` returns)
    uintptr_t rbp;   // +0x28 (read for [rbp+0x757], [rbp+0x29C])
    uintptr_t rbx;   // +0x30
    uintptr_t rdi;   // +0x38
    uintptr_t rsi;   // +0x40 (read for [rsi+0x810], [rsi+0x818], [rsi+0x368], [rsi+0x370])
    uintptr_t rcx;   // +0x48 (written 0x67ac61f, 0x67ac650; call argument "this")
    uintptr_t rdx;   // +0x50 (written 0x67ac62d, 0x67ac65e, 0x67ac681; call argument byte)
    uintptr_t r8;    // +0x58
    uintptr_t r9;    // +0x60
};

static_assert(sizeof(ChunkState_67aa700_c19) == 0x68, "ChunkState_67aa700_c19 size mismatch");
static_assert(offsetof(ChunkState_67aa700_c19, r12) == 0x00, "ChunkState_67aa700_c19 r12 offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c19, rax) == 0x20, "ChunkState_67aa700_c19 rax offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c19, rdi) == 0x38, "ChunkState_67aa700_c19 rdi offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c19, rsi) == 0x40, "ChunkState_67aa700_c19 rsi offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c19, rcx) == 0x48, "ChunkState_67aa700_c19 rcx offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c19, rdx) == 0x50, "ChunkState_67aa700_c19 rdx offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c19, r9) == 0x60, "ChunkState_67aa700_c19 r9 offset mismatch");

// Signature of the chunk step function: copies the live-in registers in, executes
// [0x67ac61f, 0x67ac690), writes the live-out registers back into the same struct.
// rsp is not part of the passed state.
static inline void sub_67aa700_chunk_c19(ChunkState_67aa700_c19& s);

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..49; this unit provides chunk 19 (0x67ac61f..0x67ac690). Footprint =
// nullptr until the assembled function's writes are enumerated.
LIFT_FN(sub_67aa700, "sub_67aa700", 0x67aa700, native::sub_67aa700, nullptr);

} // namespace framebuilder
} // namespace native