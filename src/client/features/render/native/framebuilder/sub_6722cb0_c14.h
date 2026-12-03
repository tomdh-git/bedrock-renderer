#pragma once
// Layout constants for sub_6722cb0 "RenderChunkFogAlpha" (draw-builder, framebuilder), range [0x6722cb0, 0x672a464), size 0x77b4.
// Chunk 15/207, range [0x6724a43, 0x6724b3a) (0xF7 bytes, 46 instructions, two data-slot indirect calls).
// All frame facts are read from the disassembly (docs/functions/6722cb0.md; docs/data/native_chunks/6722cb0.tsv line 15).
// Frame: prologue 0x6722cbc push rbx,rsi,rdi,r12-r15,rbp + sub rsp,0x958 + lea rbp,[rsp+0x80]; 0x998-byte frame below entry rsp.
// Stack slots referenced: [rbp-0xc0 .. rbp+0x970]. Saved xmm6..xmm15 at [rbp+0x830 .. rbp+0x8c0] (prologue 0x6722cb0..0x6722d12).
#include <cstddef>
#include <cstdint>

namespace native {
namespace framebuilder {

// Same frame facts as the other chunks of this function.
constexpr uint32_t kFrame_6722cb0_size = 0x998;      // bytes below entry rsp (pushes + sub rsp,0x958)
constexpr uint32_t kFrame_6722cb0_rbp_rsp_off = 0x80; // rbp = rsp + 0x80 after prologue

// Chunk 15/207 (0x6724a43..0x6724b3a): stack slots accessed in this range.
constexpr uint32_t kStack_6722cb0_c14_slot_818 = 0x818; // [rbp+0x818] byte read (first call) / written (second call)
constexpr uint32_t kStack_6722cb0_c14_slot_110 = 0x110; // [rbp+0x110] qword written (value 1)
constexpr uint32_t kStack_6722cb0_c14_slot_120 = 0x120; // [rbp+0x120] word written
constexpr uint32_t kStack_6722cb0_c14_slot_698 = 0x698; // [rbp+0x698] source: 16 bytes copied to [rdx]
constexpr uint32_t kStack_6722cb0_c14_slot_6ac = 0x6ac; // [rbp+0x6ac] byte read
constexpr uint32_t kStack_6722cb0_c14_slot_6b0 = 0x6b0; // [rbp+0x6b0] float read
constexpr uint32_t kStack_6722cb0_c14_slot_6b4 = 0x6b4; // [rbp+0x6b4] float read
constexpr uint32_t kStack_6722cb0_c14_slot_6b8 = 0x6b8; // [rbp+0x6b8] float read
constexpr uint32_t kStack_6722cb0_c14_slot_6bc = 0x6bc; // [rbp+0x6bc] float read
constexpr uint32_t kStack_6722cb0_c14_slot_564 = 0x564; // [rbp+0x564] base of the 0x38-byte tail source

// Offsets relative to the 0x564 base used by the tail copy (lea rax,[rbp+0x564] then [rax+...]).
constexpr uint32_t kSrc_6722cb0_c14_off_15c = 0x15c; // [rbp+0x6c0] first 16-byte block
constexpr uint32_t kSrc_6722cb0_c14_off_16c = 0x16c; // [rbp+0x6d0] second 16-byte block
constexpr uint32_t kSrc_6722cb0_c14_off_17b = 0x17b; // [rbp+0x6df] third (overlapping) 16-byte block

// Offsets into the r14 object (observed in this chunk).
constexpr uint32_t kOff_6722cb0_c14_758 = 0x758; // [r14+0x758] qword cursor read/written
constexpr uint32_t kOff_6722cb0_c14_760 = 0x760; // [r14+0x760] qword limit read
constexpr uint32_t kOff_6722cb0_c14_8a0 = 0x8a0; // [r14+0x8a0] dword read
constexpr uint32_t kOff_6722cb0_c14_8a8 = 0x8a8; // [r14+0x8a8] dword read

// Destination offsets inside the 0x58-byte record at [rdx].
constexpr uint32_t kDst_6722cb0_c14_off_00 = 0x00; // 16-byte block
constexpr uint32_t kDst_6722cb0_c14_off_10 = 0x10; // dword
constexpr uint32_t kDst_6722cb0_c14_off_14 = 0x14; // byte
constexpr uint32_t kDst_6722cb0_c14_off_18 = 0x18; // float
constexpr uint32_t kDst_6722cb0_c14_off_1c = 0x1c; // float
constexpr uint32_t kDst_6722cb0_c14_off_20 = 0x20; // float
constexpr uint32_t kDst_6722cb0_c14_off_24 = 0x24; // float
constexpr uint32_t kDst_6722cb0_c14_off_28 = 0x28; // 16-byte block
constexpr uint32_t kDst_6722cb0_c14_off_38 = 0x38; // 16-byte block
constexpr uint32_t kDst_6722cb0_c14_off_47 = 0x47; // 16-byte block (overlapping tail)

// Global object pointer and vtable slot (same as chunks 0, 83, 95, 17).
constexpr uintptr_t kObj_6722cb0_c14 = 0x1233E1B0;
constexpr uint32_t kVtableSlot_6722cb0_c14 = 0x10;

// Data slot for the vendor boundary thunk (holds sub_eea6040, `jmp rax`).
constexpr uintptr_t kCallSlot_6722cb0_c14 = 0xF99FFA0;

// Constants used in this chunk.
constexpr uint64_t kConst_6722cb0_c14_1 = 1;   // written to [rbp+0x110]
constexpr uint8_t kByte_6722cb0_c14_4A = 0x4A; // dl for the second call
constexpr uint64_t kRecord_6722cb0_c14_size = 0x58; // added to [r14+0x758] after the copy

// Branch targets.
constexpr uintptr_t kBranch_6722cb0_c14_je = 0x6725053;  // je target (chunk 26/207, outside this range)
constexpr uintptr_t kBranch_6722cb0_c14_jmp = 0x6725067; // jmp target (chunk 27/207, outside this range)
constexpr uintptr_t kNext_6722cb0_c14 = 0x6724B3A;       // sequential successor (chunk 16/207)

// Chunk state passed to the step function of chunk 15/207 (range 0x6724a43..0x6724b3a).
// Live-in registers at 0x6724a43 (docs/data/native_chunks/6722cb0.tsv line 15): r12,r13,r14,r15,rax,rbp,
// rbx,rcx,rdi,rdx,rsi; rsp is the stack pointer itself (implicit, frame-live).
// The chunk reads [0x1233E1B0], [rcx], [rax+0x10], [rbp+0x818], [r14+0x8A8], [r14+0x8A0], [r14+0x758],
// [r14+0x760], [rbp+0x698..0x6A8], [rbp+0x6AC], [rbp+0x6B0..0x6BF], [rbp+0x6C0..0x6EE]; it writes
// [rbp+0x110], [rbp+0x120], [rbp+0x818], the 0x58-byte record at [rdx] (0x00..0x56) and [r14+0x758].
struct alignas(8) ChunkState_6722cb0_c14 {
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

static_assert(sizeof(ChunkState_6722cb0_c14) == 0x58, "ChunkState_6722cb0_c14 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c14, r12) == 0x00, "ChunkState_6722cb0_c14 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c14, r13) == 0x08, "ChunkState_6722cb0_c14 r13 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c14, r14) == 0x10, "ChunkState_6722cb0_c14 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c14, r15) == 0x18, "ChunkState_6722cb0_c14 r15 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c14, rax) == 0x20, "ChunkState_6722cb0_c14 rax offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c14, rbp) == 0x28, "ChunkState_6722cb0_c14 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c14, rbx) == 0x30, "ChunkState_6722cb0_c14 rbx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c14, rcx) == 0x38, "ChunkState_6722cb0_c14 rcx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c14, rdi) == 0x40, "ChunkState_6722cb0_c14 rdi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c14, rdx) == 0x48, "ChunkState_6722cb0_c14 rdx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c14, rsi) == 0x50, "ChunkState_6722cb0_c14 rsi offset mismatch");

// Signature of the chunk step function: reads the live-in registers, executes [0x6724a43, 0x6724b3a),
// writes the live-out registers back into the same struct, and returns the successor RVA.
static inline uintptr_t sub_6722cb0_chunk_c14(ChunkState_6722cb0_c14& s);

} // namespace framebuilder
} // namespace native
