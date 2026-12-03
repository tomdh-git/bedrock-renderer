#pragma once
// Layout constants for sub_67aa700 "RenderChunkFogAlpha draw-builder" (draw-builder, framebuilder),
// range [0x67aa700, 0x67ad3ae), size 0x2cae (docs/data/native_chunks/67aa700.tsv;
// docs/functions/67aa700.md). Frame facts from the disassembly of the function:
//   prologue 0x67aa70c..0x67aa769: push rbp,r15,r14,r13,r12,rsi,rdi,rbx; sub rsp,0x888;
//   lea rbp,[rsp+0x80] (0x67aa713) -> 0x8C8-byte frame below entry rsp;
//   saved xmm6..xmm15 at [rbp+0x760..0x7F0]; argument spills rcx->[rbp+0x740], rdx->[rbp+0x730],
//   r8->[rbp+0x430]; r9 copied to rsi (0x67aa774);
//   stack slots (rdis sum, rsp-relative): stores/loads -0x1130 .. -0x858.
// This header owns the chunk-state struct for chunk 45/50 (range 0x67ad27b..0x67ad2f0) plus the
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

// Stack slots of the std::string temporary built by this chunk at rbp+0x490 (MSVC std::string,
// 32 bytes): +0x00 data pointer / SSO buffer, +0x10 size, +0x18 capacity. These offsets are the
// ones the disassembly reads (0x67ad2ae, 0x67ad2b5, 0x67ad2bf):
constexpr uint32_t kStr_67aa700_data = 0x490;      // [rbp+0x490] string data / SSO buffer
constexpr uint32_t kStr_67aa700_size = 0x4A0;      // [rbp+0x4A0] string size
constexpr uint32_t kStr_67aa700_capacity = 0x4A8;  // [rbp+0x4A8] string capacity
constexpr uint64_t kStr_67aa700_sso_limit = 0x10;  // capacity < 0x10 -> data is the SSO buffer

// Game globals and the literal snippet touched/read by this chunk.
constexpr uint32_t kData_67aa700_129fb238 = 0x129FB238; // dword guard compared with -1
constexpr uint32_t kData_67aa700_f60e1a3 = 0xF60E1A3;   // "RenderChunkFogAlpha\0"

// Chunk state passed to the step function of chunk 45/50 (range 0x67ad27b..0x67ad2f0).
// Live-in registers at 0x67ad27b (docs/data/native_chunks/67aa700.tsv line 46): loop-tail chunk;
// regs CFG-merged (no fixed entry annotation); stack live-in: none. rsp is the stack pointer
// (implicit, frame-live). Stack = 0x8C8-byte frame, rbp = rsp + 0x80. The chunk reads rbp, rsi and
// rax; it writes rcx (guard address, then string destination), rdi (saved rsi), rdx (literal
// pointer, then FNV offset basis), rsi (string object then string data), r8 (string size),
// r9 (tail counter = 0), rax (string-constructor return, then r8 & 3). r12..r15 and rbx are
// untouched and only carried because the live-in set is CFG-merged.
struct alignas(8) ChunkState_67aa700_c44 {
    uintptr_t r12;   // +0x00
    uintptr_t r13;   // +0x08
    uintptr_t r14;   // +0x10
    uintptr_t r15;   // +0x18
    uintptr_t rax;   // +0x20 (written: string ctor return at 0x67ad2a8, then eax = r8d & 3)
    uintptr_t rbp;   // +0x28 (read: lea rsi,[rbp+0x490], [rbp+0x4A0], [rbp+0x4A8], [rbp+0x490])
    uintptr_t rbx;   // +0x30
    uintptr_t rdi;   // +0x38 (written: mov rdi,rsi at 0x67ad294, saves the incoming rsi)
    uintptr_t rsi;   // +0x40 (read at 0x67ad294; written: string object, then string data pointer)
    uintptr_t rcx;   // +0x48 (written: lea rcx,[0x129FB238], then mov rcx,rsi, then FNV prime)
    uintptr_t rdx;   // +0x50 (written: lea rdx,[0xF60E1A3], then FNV offset basis)
    uintptr_t r8;    // +0x58 (written: mov r8,[rbp+0x4A0], the string size)
    uintptr_t r9;    // +0x60 (written: xor r9d,r9d, the tail byte counter)
};

static_assert(sizeof(ChunkState_67aa700_c44) == 0x68, "ChunkState_67aa700_c44 size mismatch");
static_assert(offsetof(ChunkState_67aa700_c44, r12) == 0x00, "ChunkState_67aa700_c44 r12 offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c44, rax) == 0x20, "ChunkState_67aa700_c44 rax offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c44, rbp) == 0x28, "ChunkState_67aa700_c44 rbp offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c44, rdi) == 0x38, "ChunkState_67aa700_c44 rdi offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c44, rsi) == 0x40, "ChunkState_67aa700_c44 rsi offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c44, rcx) == 0x48, "ChunkState_67aa700_c44 rcx offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c44, rdx) == 0x50, "ChunkState_67aa700_c44 rdx offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c44, r8) == 0x58, "ChunkState_67aa700_c44 r8 offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c44, r9) == 0x60, "ChunkState_67aa700_c44 r9 offset mismatch");

// Signature of the chunk step function: executes [0x67ad27b, 0x67ad2f0) on the live state in s.
// All four control transfers leave the chunk (0x67AA7CD, 0x67AD309, 0x67AD315, 0x67AD367); the
// driver performs the transfer, this step function documents it at each branch.
// rsp is not part of the passed state.
static inline void sub_67aa700_chunk_c44(ChunkState_67aa700_c44& s);

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..49; this unit provides chunk 45 (0x67ad27b..0x67ad2f0). Footprint =
// nullptr until the assembled function's writes are enumerated.
LIFT_FN(sub_67aa700, "sub_67aa700", 0x67aa700, native::sub_67aa700, nullptr);

} // namespace framebuilder
} // namespace native
