#pragma once
// Layout constants for sub_67aa700 "RenderChunkFogAlpha draw-builder" (draw-builder, framebuilder),
// range [0x67aa700, 0x67ad3ae), size 0x2cae (docs/data/native_chunks/67aa700.tsv;
// docs/functions/67aa700.md). Frame facts from the disassembly of the function:
//   prologue 0x67aa70c..0x67aa769: push rbp,r15,r14,r13,r12,rsi,rdi,rbx; sub rsp,0x888;
//   lea rbp,[rsp+0x80] (0x67aa713) -> 0x8C8-byte frame below entry rsp;
//   saved xmm6..xmm15 at [rbp+0x760..0x7F0]; argument spills rcx->[rbp+0x740], rdx->[rbp+0x730],
//   r8->[rbp+0x430]; r9 copied to rsi (0x67aa774);
//   stack slots (rdis sum, rsp-relative): stores/loads -0x1130 .. -0x858.
// This header owns the chunk-state struct for chunk 9/50 (range 0x67ac316..0x67ac3b6) plus the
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

// Draw-builder vector object reached through r14 (0x18-byte begin/end/cap triple, 8-byte
// elements for the 0x768 vector and 0xC-byte elements for the 0x680 vector).
constexpr uint32_t kVec768_begin = 0x768;   // [r14+0x768] begin pointer (0x67ac339, 0x67ac35c read)
constexpr uint32_t kVec768_end = 0x770;     // [r14+0x770] end pointer   (0x67ac332 read)
constexpr uint32_t kVec680_end = 0x680;     // [r14+0x680] end pointer   (0x67ac36f read, 0x67ac3a9 += 0xC)
constexpr uint32_t kVec680_cap = 0x688;     // [r14+0x688] capacity end  (0x67ac376 read)
constexpr uint32_t kVec8_elem_shift = 3;    // 0x67ac340 shr eax,3 -> 8-byte elements
constexpr uint32_t kCountHashMul = 0xFFFFF0F1u; // 0x67ac343 imul eax,0xFFFFF0F1
constexpr uint32_t kFogRecord_size = 0x0C;  // 0x67ac3a9 add qword ptr [r14+0x680],0xC (3 floats)

// Stack slots of the draw-builder frame touched by this chunk.
constexpr uint32_t kStack_757 = 0x757;      // byte marker  (0x67ac324 read, 0x67ac369 write)
constexpr uint32_t kStack_2AA = 0x2AA;      // word counter (0x67ac34b write)
constexpr uint32_t kStack_4D8 = 0x4D8;      // float 0 of the 0xC-byte record (0x67ac383 read)
constexpr uint32_t kStack_4DC = 0x4DC;      // float 1 (0x67ac38f read)
constexpr uint32_t kStack_4E0 = 0x4E0;      // float 2 (0x67ac39c read)

// Global data symbols referenced by this chunk (addresses from the exe image base).
// data_1233e1b0 at 0x1233E1B0: object pointer whose vtable slot 2 is cached in data_f99ffa0.
// data_f99ffa0 at 0xF99FFA0: function pointer (== sub_eea6040) for the virtual call at slot 2.
extern uintptr_t data_1233e1b0;
extern uintptr_t data_f99ffa0;
constexpr uint32_t kData_1233E1B0 = 0x1233E1B0; // 0x67ac316 mov rcx,[0x1233E1B0]
constexpr uint32_t kVtableSlot2Offset = 0x10;   // 0x67ac320 mov rax,[rax+0x10]

// Chunk state passed to the step function of chunk 9/50 (range 0x67ac316..0x67ac3b6).
// Live-in registers at 0x67ac316 (docs/data/native_chunks/67aa700.tsv line 11): body chunk;
// regs CFG-merged (no fixed entry annotation); stack live-in: none. Two entry edges:
// fallthrough from chunk 8/50 (0x67ac315 `nop`) and 0x67ac190 `jmp 0x67AC316` (after
// 0x67ac185 `add qword ptr [r14+0x770],0x88`). The chunk reads r14 (vector fields 0x768,
// 0x770, 0x680, 0x688) and rbp (stack slots 0x757, 0x2AA, 0x4D8, 0x4DC, 0x4E0), reads the
// globals at 0x1233E1B0 and 0xF99FFA0, writes rcx/rax/rdx through two vtable-slot-2 calls,
// writes the byte [rbp+0x757], the word [rbp+0x2AA], and the 0xC-byte record at
// [r14+0x680] (if the capacity compare at 0x67ac376 does not jump to the growth path).
// rcx and rdx are call/result registers at chunk end; the state carries every GP register
// except rsp because the live-in set is CFG-merged. rsp is the stack pointer (implicit,
// frame-live). Stack = 0x8C8-byte frame, rbp = rsp + 0x80. Stack live-in: none.
struct alignas(8) ChunkState_67aa700_c09 {
    uintptr_t r12;   // +0x00
    uintptr_t r13;   // +0x08
    uintptr_t r14;   // +0x10 (read by 0x67ac332, 0x67ac339, 0x67ac35c, 0x67ac36f, 0x67ac376, 0x67ac3a9)
    uintptr_t r15;   // +0x18
    uintptr_t rax;   // +0x20 (written by the two vtable calls at 0x67ac32b and 0x67ac362)
    uintptr_t rbp;   // +0x28 (read by 0x67ac324, 0x67ac34b, 0x67ac369, 0x67ac383, 0x67ac38f, 0x67ac39c)
    uintptr_t rbx;   // +0x30
    uintptr_t rdi;   // +0x38
    uintptr_t rsi;   // +0x40
    uintptr_t rcx;   // +0x48 (written by 0x67ac316 and 0x67ac352, call argument)
    uintptr_t rdx;   // +0x50 (written by 0x67ac324, 0x67ac360, 0x67ac36f; call argument / record pointer)
    uintptr_t r8;    // +0x58 (caller-saved argument register, untouched by this chunk)
    uintptr_t r9;    // +0x60 (caller-saved argument register, untouched by this chunk)
};

static_assert(sizeof(ChunkState_67aa700_c09) == 0x68, "ChunkState_67aa700_c09 size mismatch");
static_assert(offsetof(ChunkState_67aa700_c09, r12) == 0x00, "ChunkState_67aa700_c09 r12 offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c09, rax) == 0x20, "ChunkState_67aa700_c09 rax offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c09, rdi) == 0x38, "ChunkState_67aa700_c09 rdi offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c09, rcx) == 0x48, "ChunkState_67aa700_c09 rcx offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c09, r9) == 0x60, "ChunkState_67aa700_c09 r9 offset mismatch");

// Function pointer type for the virtual call at slot 2 of data_1233e1b0 (cached in data_f99ffa0).
// Signature observed: rcx = this (data_1233e1b0), edx/dl = 8-bit argument, returns uintptr_t in rax (al used).
using VCallSlot2Fn = uintptr_t(*)(void* this_ptr, uint8_t arg);

// Signature of the chunk step function: copies the live-in registers in, executes
// [0x67ac316, 0x67ac3b6), writes the live-out registers back into the same struct.
// rsp is not part of the passed state.
static inline void sub_67aa700_chunk_c09(ChunkState_67aa700_c09& s);

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..49; this unit provides chunk 9 (0x67ac316..0x67ac3b6). Footprint =
// nullptr until the assembled function's writes are enumerated.
LIFT_FN(sub_67aa700, "sub_67aa700", 0x67aa700, native::sub_67aa700, nullptr);

} // namespace framebuilder
} // namespace native
