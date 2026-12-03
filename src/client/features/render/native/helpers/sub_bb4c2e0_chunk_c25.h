// LIFT header for sub_bb4c2e0 chunk 0xbb54290..0xbb542d3 (part 26/101)
// Unit U-EX7.bb4c2e0.c25 -- sub_bb4c2e0, 1.26.62.01
#pragma once

#include <cstddef>
#include <cstdint>

namespace native { namespace helpers {

// --- Layout constants (frame slots and allocation thresholds) ----------------
static constexpr std::uintptr_t kChunkC25StringDataOffset      = 0xB88; // [rbp+0xB88]: std::string data pointer / inline buffer
static constexpr std::uintptr_t kChunkC25StringCapacityOffset  = 0xBA0; // [rbp+0xBA0]: std::string capacity field (string+0x18)
static constexpr std::uint64_t  kChunkC25SsoThreshold          = 0x10;  // cmp rax,0x10 at 0xbb54297
static constexpr std::uint64_t  kChunkC25BigAllocThreshold     = 0x1000; // cmp rdx,0x1000 at 0xbb542ac
static constexpr std::uint64_t  kChunkC25AllocationAlignment   = 0x20;  // cmp rcx,0x20 at 0xbb542c4
static constexpr std::uint64_t  kChunkC25AlignmentOverhead     = 0x28;  // add rax,0x28 at 0xbb52b17
static constexpr std::uintptr_t kChunkC25SsoExitTarget         = 0xBB52B26; // jb 0xBB52B26 at 0xbb5429b
static constexpr std::uintptr_t kChunkC25SmallFreeTarget       = 0xBB52B21; // jb 0xBB52B21 at 0xbb542b3
static constexpr std::uintptr_t kChunkC25BigFreeTarget         = 0xBB52B17; // jb 0xBB52B17 at 0xbb542c8
static constexpr std::uintptr_t kChunkC25ErrorTarget           = 0xBB5DA6D; // jmp 0xBB5DA6D at 0xbb542ce

// --- Exit selected by the chunk (one exit per taken branch) ------------------
// sso:        capacity < 0x10, nothing is released; continue at 0xBB52B26.
// small_free: capacity + 1 < 0x1000; rcx_out = data, rdx_out = capacity + 1;
//             the continuation calls 0xE935700 at 0xBB52B21.
// big_free:   big allocation whose stored base is within 0x20 bytes of the
//             data pointer; rcx_out = stored base, rdx_out = capacity + 0x28;
//             the continuation calls 0xE935700 at 0xBB52B21 after 0xBB52B17
//             finishes rdx/rcx setup.
// bad_alloc:  stored base is >= 0x20 bytes below the data pointer; the
//             original jumps to the allocation-error block at 0xBB5DA6D.
enum class ChunkC25Exit : std::uint8_t {
    sso        = 0,
    small_free = 1,
    big_free   = 2,
    bad_alloc  = 3,
};

// --- Live state handed to the chunk step function ----------------------------
// Documented in docs/functions/bb4c2e0.md section 'Chunk state (unit c25, chunk 26/101)'.
// Live at entry (0xbb54290, TSV row 0xbb54290..0xbb542d3, role body): regs
// rcx,rdx,rbx,rsp,rbp,rsi,r8,r9,r13,r14,rflags,xmm0,xmm1,xmm2,xmm3,xmm6 plus
// the full [rbp+...] slot list of the row. The chunk reads the std::string
// object at [rbp+0xB88] (data pointer) / [rbp+0xBA0] (capacity, object+0x18)
// and the 8 bytes at [data-8] (stored allocation base). It writes rax, rcx,
// rdx, r8 and rflags; only the continuation registers below are live out.
struct ChunkState_bb4c2e0_c25 {
    std::uint64_t capacity;  // +0x00: rax <- [rbp+0xBA0] (string capacity field)
    void*         data_b88;  // +0x08: [rbp+0xB88] (string data pointer / inline buffer)
    // Outputs:
    ChunkC25Exit  exit;      // +0x10: which continuation the chunk selects
    void*         rcx_out;   // +0x18: rcx for the free continuation (small_free, big_free)
    std::uint64_t rdx_out;   // +0x20: rdx for the free continuation (small_free, big_free)
    void*         r8_out;    // +0x28: r8 = base loaded from [data-8] (big path only)
};

static_assert(offsetof(ChunkState_bb4c2e0_c25, capacity) == 0x00, "bb4c2e0 c25 capacity offset");
static_assert(offsetof(ChunkState_bb4c2e0_c25, data_b88) == 0x08, "bb4c2e0 c25 data_b88 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c25, exit)     == 0x10, "bb4c2e0 c25 exit offset");
static_assert(offsetof(ChunkState_bb4c2e0_c25, rcx_out)  == 0x18, "bb4c2e0 c25 rcx_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c25, rdx_out)  == 0x20, "bb4c2e0 c25 rdx_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c25, r8_out)   == 0x28, "bb4c2e0 c25 r8_out offset");
static_assert(sizeof(ChunkC25Exit) == 0x01, "bb4c2e0 c25 exit enum size");
static_assert(sizeof(ChunkState_bb4c2e0_c25) == 0x30, "bb4c2e0 c25 sizeof");

// Chunk step function declaration
static inline void sub_bb4c2e0_chunk_c25_step(ChunkState_bb4c2e0_c25& state);

}} // namespace native::helpers
