// LIFT header for sub_bb4c2e0 chunk 0xbb541dd..0xbb54271 (part 23/101)
// Unit U-EX7.bb4c2e0.c22 -- sub_bb4c2e0, 1.26.62.01
#pragma once

#include <cstddef>
#include <cstdint>
#include <immintrin.h>

namespace native { namespace helpers {

// --- Callee used by this chunk (lift set) ------------------------------------
// 0xe935700 is a 5-byte forwarder: e935700  jmp 0x392960, then int3 padding.
// x64 MSVC ABI: rcx = pointer, rdx = size; return void.
void sub_e935700(void* ptr, std::size_t size);

// --- Layout constants (frame slots, SSO constants and allocation thresholds) --
static constexpr std::uintptr_t kChunkC22StringDataOffset      = 0xB50;  // [rbp+0xB50]: string-1 inline buffer / heap data pointer
static constexpr std::uintptr_t kChunkC22StringSizeOffset      = 0xB60;  // [rbp+0xB60]: string-1 size (reset to 0)
static constexpr std::uintptr_t kChunkC22StringCapacityOffset  = 0xB68;  // [rbp+0xB68]: string-1 capacity (load at 0xbb541dd, reset to 0xF)
static constexpr std::uintptr_t kChunkC22Flag990Offset         = 0x990;  // [rbp+0x990]: byte compared against 1 at 0xbb5423f
static constexpr std::uintptr_t kChunkC22Field978Offset        = 0x978;  // [rbp+0x978]: qword compared against 0 at 0xbb5424c
static constexpr std::uint64_t  kChunkC22SsoCapacity           = 0xF;    // mov qword ptr [rbp+0xB68],0xF at 0xbb5422d
static constexpr std::uint64_t  kChunkC22SsoThreshold          = 0x10;   // cmp rax,0x10 at 0xbb541e4
static constexpr std::uint64_t  kChunkC22BigAllocThreshold     = 0x1000; // cmp rdx,0x1000 at 0xbb541f5
static constexpr std::uint64_t  kChunkC22AllocationAlignment   = 0x20;   // cmp rcx,0x20 at 0xbb54209
static constexpr std::uint64_t  kChunkC22AlignmentOverhead     = 0x28;   // add rax,0x28 at 0xbb54213
static constexpr std::uintptr_t kChunkC22DestXmmOffset         = 0x1D0;  // movups [rdi-0x1D0],xmm6 at 0xbb5425a
static constexpr std::uintptr_t kChunkC22DestZeroOffset        = 0x1C0;  // mov qword ptr [rdi-0x1C0],0 at 0xbb54261
static constexpr std::uintptr_t kChunkC22ErrorTarget           = 0xBB5DA6D; // jae 0xBB5DA6D at 0xbb5420d
static constexpr std::uintptr_t kChunkC22JoinTarget            = 0xBB53110; // jne/je/jmp targets of this chunk

// --- Live state handed to the chunk step function ----------------------------
// Documented in docs/functions/bb4c2e0.md section 'Chunk state (unit c22)'.
// Live at entry (0xbb541dd, TSV row 0xbb541dd..0xbb54271, role body; entered by
// the not-taken `jb short 0xBB541DD` at 0xbb541a3): regs rcx,rdx,rbx,rsp,rbp,
// rsi,rdi,r8,r9,r12,r13,r14,r15,rflags,xmm0,xmm1,xmm2,xmm3,xmm6. This chunk
// reads the frame slots [rbp+0xB68], [rbp+0xB50], [rbp+0xB60], [rbp+0x990] and
// [rbp+0x978], the destination base rdi and the saved xmm6; it writes rcx, rdx,
// rax, r8 and rflags (dead after the call except the branch outcome), the frame
// slots above, and [rdi-0x1D0..-0x1B8]. All exits, including the error path,
// target 0xBB5DA6D / 0xBB53110, so only the error branch is an output.
struct ChunkState_bb4c2e0_c22 {
    std::uintptr_t rbp;       // +0x00: frame base for the [rbp+...] slots above
    std::uintptr_t rdi;       // +0x08: destination base written at [rdi-0x1D0] / [rdi-0x1C0]
    __m128         xmm6;      // +0x10: saved value stored to [rdi-0x1D0] (16 bytes, movups)
    bool           jae_taken; // +0x20: output, true if jae 0xBB5DA6D was taken (error path)
};

static_assert(offsetof(ChunkState_bb4c2e0_c22, rbp)       == 0x00, "bb4c2e0 c22 rbp offset");
static_assert(offsetof(ChunkState_bb4c2e0_c22, rdi)       == 0x08, "bb4c2e0 c22 rdi offset");
static_assert(offsetof(ChunkState_bb4c2e0_c22, xmm6)      == 0x10, "bb4c2e0 c22 xmm6 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c22, jae_taken) == 0x20, "bb4c2e0 c22 jae_taken offset");
static_assert(sizeof(ChunkState_bb4c2e0_c22) == 0x30, "bb4c2e0 c22 sizeof");

// Chunk step function declaration
static inline void sub_bb4c2e0_chunk_c22_step(ChunkState_bb4c2e0_c22& state);

}} // namespace native::helpers
