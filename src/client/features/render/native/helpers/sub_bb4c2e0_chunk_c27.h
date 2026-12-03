// LIFT header for sub_bb4c2e0 chunk 0xbb54302..0xbb5438c (part 28/101)
// Unit U-EX7.bb4c2e0.c27 -- sub_bb4c2e0, 1.26.62.01
#pragma once

#include <cstddef>
#include <cstdint>

namespace native { namespace helpers {

// Callee forward declaration (lift set). Signature: void sub_e935700(void*, std::size_t).
// The same declaration lives in sub_bb4c2e0.h; both are identical.
void sub_e935700(void* ptr, std::size_t size);

// Free/release forwarder used by both std::string deallocation blocks:
//   0xe935700  jmp 0x392960
// Classified `lift` (docs/data/native_boundary.tsv row `0xe935700 lift ...`,
// docs/data/native_functions.tsv row `0xe935700 0x5 0 7 root D0`). The native
// symbol is forward-declared as `void sub_e935700(void*, std::size_t)` in
// sub_bb4c2e0.h; this chunk calls it directly.
static constexpr std::uintptr_t kChunkC27FreeRva = 0xE935700;

// --- Frame slots of the two std::string objects ------------------------------
// std::string layout used by the exe: data pointer at +0x00, size at +0x10,
// capacity at +0x18. Both objects are in the rbp frame.
static constexpr std::uintptr_t kChunkC27String1DataOffset     = 0xBB8; // [rbp+0xBB8]: string 1 data pointer / inline buffer
static constexpr std::uintptr_t kChunkC27String1CapacityOffset = 0xBD0; // [rbp+0xBD0]: string 1 capacity field (object+0x18)
static constexpr std::uintptr_t kChunkC27String2DataOffset     = 0xCD0; // [rbp+0xCD0]: string 2 data pointer / inline buffer
static constexpr std::uintptr_t kChunkC27String2CapacityOffset = 0xCE8; // [rbp+0xCE8]: string 2 capacity field (object+0x18)

// --- Allocation thresholds and offsets ---------------------------------------
static constexpr std::uint64_t kChunkC27SsoThreshold        = 0x10;   // cmp rax,0x10 at 0xbb54309 / 0xbb5434e
static constexpr std::uint64_t kChunkC27BigAllocThreshold   = 0x1000; // cmp rdx,0x1000 at 0xbb5431a / 0xbb5435f
static constexpr std::uint64_t kChunkC27AlignmentAlignment  = 0x20;   // cmp rcx,0x20 at 0xbb5432e / 0xbb54373
static constexpr std::uint64_t kChunkC27AlignmentOverhead   = 0x28;   // add rax,0x28 at 0xbb54338 / 0xbb5437d
static constexpr std::uint64_t kChunkC27AllocationHeader    = 0x08;   // [rcx-8] at 0xbb54323 / 0xbb54368

// --- Continuation targets ----------------------------------------------------
static constexpr std::uintptr_t kChunkC27NextTarget  = 0xBB5438C; // jb 0xBB5438C at 0xbb54352 (string 2 inline: chunk ends)
static constexpr std::uintptr_t kChunkC27ErrorTarget = 0xBB5DA6D; // jae 0xBB5DA6D at 0xbb54332 / 0xbb54377 (shared allocation-error block, chunk c54)

// --- Exit selected by the chunk (one exit per taken branch) ------------------
// next:       both strings either have inline storage or were released; control
//             continues at 0xBB5438C (the next chunk).
// bad_alloc:  a stored allocation base is >= 0x20 bytes below the data pointer;
//             the original jumps to the shared allocation-error block at 0xBB5DA6D.
enum class ChunkC27Exit : std::uint8_t {
    next      = 0,
    bad_alloc = 1,
};

// --- Live state handed to the chunk step function ----------------------------
// Documented in docs/functions/bb4c2e0.md section 'Chunk state (unit c27, chunk 28/101)'.
// Live at entry (0xbb54302, TSV row 0xbb54302..0xbb5438c, role body): regs
// rcx,rdx,rbx,rsp,rbp,rsi,r8,r9,r13,r14,rflags,xmm0,xmm1,xmm2,xmm3,xmm6 plus the
// full [rbp+...] slot list of the row. This chunk reads exactly four stack slots
// — the data pointers and capacity fields of the two std::string objects — and
// the 8 bytes at [data-8] on the big-allocation path. It writes rax, rcx, rdx,
// r8 and rflags; the only live-out is the exit selection below.
struct ChunkState_bb4c2e0_c27 {
    std::uint8_t  pad0x000[0xBB8]; // +0x000..0xBB7: frame bytes not read by this chunk
    void*         fbb8;            // +0xBB8: [rbp+0xBB8] string 1 data pointer
    std::uint8_t  pad0xBC0[0x10];  // +0xBC0..0xBCF
    std::uint64_t fbd0;            // +0xBD0: [rbp+0xBD0] string 1 capacity
    std::uint8_t  pad0xBD8[0xF8];  // +0xBD8..0xCCF
    void*         fcd0;            // +0xCD0: [rbp+0xCD0] string 2 data pointer
    std::uint8_t  pad0xCD8[0x10];  // +0xCD8..0xCE7
    std::uint64_t fce8;            // +0xCE8: [rbp+0xCE8] string 2 capacity
    // Output:
    ChunkC27Exit  exit;            // +0xCF0: which continuation the chunk selects
};

static_assert(offsetof(ChunkState_bb4c2e0_c27, fbb8) == 0xBB8, "bb4c2e0 c27 fbb8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c27, fbd0) == 0xBD0, "bb4c2e0 c27 fbd0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c27, fcd0) == 0xCD0, "bb4c2e0 c27 fcd0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c27, fce8) == 0xCE8, "bb4c2e0 c27 fce8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c27, exit) == 0xCF0, "bb4c2e0 c27 exit offset");
static_assert(sizeof(ChunkC27Exit) == 0x01, "bb4c2e0 c27 exit enum size");
static_assert(sizeof(ChunkState_bb4c2e0_c27) == 0xCF8, "bb4c2e0 c27 sizeof");

// Chunk step function declaration
static inline void sub_bb4c2e0_chunk_c27_step(ChunkState_bb4c2e0_c27& state);

}} // namespace native::helpers
