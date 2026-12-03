// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0 chunk c47 (48/101)
#pragma once

// CHUNK 0xbb5917e..0xbb59254
// Unit U-EX7.bb4c2e0.c47 -- sub_bb4c2e0 part 48/101 range 0xbb5917e..0xbb59254
// Layout constants and chunk state for this chunk; the step function is defined in
// sub_bb4c2e0_chunk_c47.cpp. Documented in docs/functions/bb4c2e0.md section 'Chunk state'.
//
// Entry live state (docs/data/native_chunks/bb4c2e0.tsv row 53): al (= byte [rbp+0xCF7] loaded by
// the predecessor chunk c46), r8 (live argument register of the boundary call), rbp (frame pointer),
// plus the rbp-relative stack slots this chunk reads/writes. r13 is live only at the second entry
// 0xbb59240 (reached from 0xbb59298, 0xbb5a9ab, 0xbb5aa0c, 0xbb5aa2c); the primary entry 0xbb5917e
// does not read r13.

#include <cstddef>
#include <cstdint>
#include <immintrin.h>

namespace native { namespace helpers {

// --- Data referenced by this chunk (game image RVAs) -------------------------
static constexpr std::uintptr_t kC47DataDepthOnlyRva          = 0xF51B4B8;  // "DepthOnl" (first 8 bytes of "DepthOnly")
static constexpr std::uintptr_t kC47DataDepthOnlyNinthRva     = 0xF51B4C0;  // 9th byte 'y' of "DepthOnly"
static constexpr std::uintptr_t kC47DataDepthOnlyAlphaTestRva = 0xF52CF20;  // "DepthOnlyAlphaTest"

// --- Callee referenced by this chunk ----------------------------------------
static constexpr std::uintptr_t kC47CalleeSub9d6d0Rva = 0x9D6D0;  // sub_9d6d0 (STL boundary, string assign-like)

// --- rbp-relative stack slots used by this chunk ----------------------------
static constexpr std::uintptr_t kC47OffRbp0x278 = 0x278;
static constexpr std::uintptr_t kC47OffRbp0x280 = 0x280;
static constexpr std::uintptr_t kC47OffRbp0x930 = 0x930;
static constexpr std::uintptr_t kC47OffRbp0xBB0 = 0xBB0;  // qword magic written after the call
static constexpr std::uintptr_t kC47OffRbp0xBB8 = 0xBB8;  // std::string object passed to sub_9d6d0
static constexpr std::uintptr_t kC47OffRbp0xBC0 = 0xBC0;  // second 16-byte zero store of the string init
static constexpr std::uintptr_t kC47OffRbp0xBD0 = 0xBD0;  // string capacity = 0xF
static constexpr std::uintptr_t kC47OffRbp0xBD8 = 0xBD8;  // qword 0
static constexpr std::uintptr_t kC47OffRbp0xC78 = 0xC78;  // loop end pointer written by the body path
static constexpr std::uintptr_t kC47OffRbp0xCD0 = 0xCD0;  // std::string "DepthOnly" (SSO buffer)
static constexpr std::uintptr_t kC47OffRbp0xCD8 = 0xCD8;  // 9th byte / qword zero
static constexpr std::uintptr_t kC47OffRbp0xCE0 = 0xCE0;  // "DepthOnly" length = 9
static constexpr std::uintptr_t kC47OffRbp0xCE8 = 0xCE8;  // "DepthOnly" capacity = 0xF
static constexpr std::uintptr_t kC47OffRbp0xCF7 = 0xCF7;  // flag byte read by c46 into al (documented, not read here)

// --- Chunk state -------------------------------------------------------------
// Documented in docs/functions/bb4c2e0.md section 'Chunk state (unit c47, chunk 48/101)'.
struct ChunkState_bb4c2e0_c47 {
    std::uintptr_t rbp;                  // +0x00: frame pointer, all slots are [rbp+off]
    std::uintptr_t r8;                   // +0x08: live argument register forwarded to sub_9d6d0
    std::uintptr_t r13;                  // +0x10: loop cursor, in/out (updated only at entry 1)
    std::uint8_t   al;                   // +0x18: byte tested by `test al,1`
    std::uint8_t   entry;                // +0x19: 0 = 0xbb5917e, 1 = 0xbb59240
    std::uint8_t   exit_to_bb5da3d;      // +0x1A: je 0xBB5DA3D taken (cleanup / function exit)
    std::uint8_t   exit_to_bb5c22d;      // +0x1B: jmp 0xBB5C22D taken (body path)
    std::uint8_t   exit_to_bb590ed;      // +0x1C: je 0xBB590ED taken (c46 loop head)
    std::uint8_t   fallthrough_next;     // +0x1D: entry 1 falls through to 0xbb59254 (chunk c48)
    std::uint8_t   reserved_[2];         // +0x1E
    std::uintptr_t rax_out;              // +0x20: rax after 0xbb59213 (live at 0xBB5C22D)
    std::uintptr_t rcx_out;              // +0x28: rcx after 0xbb5921a (live at 0xBB5C22D)
    std::uintptr_t r12_out;              // +0x30: r12 = rbp+0x930 (live at 0xBB5C22D)
    __m128         xmm6;                 // +0x40: in/out; zeroed by the body path (xorps xmm6,xmm6)
};

static_assert(offsetof(ChunkState_bb4c2e0_c47, rbp)              == 0x00, "bb4c2e0 c47 rbp offset");
static_assert(offsetof(ChunkState_bb4c2e0_c47, r8)               == 0x08, "bb4c2e0 c47 r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c47, r13)              == 0x10, "bb4c2e0 c47 r13 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c47, al)               == 0x18, "bb4c2e0 c47 al offset");
static_assert(offsetof(ChunkState_bb4c2e0_c47, entry)            == 0x19, "bb4c2e0 c47 entry offset");
static_assert(offsetof(ChunkState_bb4c2e0_c47, exit_to_bb5da3d)  == 0x1A, "bb4c2e0 c47 exit_to_bb5da3d offset");
static_assert(offsetof(ChunkState_bb4c2e0_c47, exit_to_bb5c22d)  == 0x1B, "bb4c2e0 c47 exit_to_bb5c22d offset");
static_assert(offsetof(ChunkState_bb4c2e0_c47, exit_to_bb590ed)  == 0x1C, "bb4c2e0 c47 exit_to_bb590ed offset");
static_assert(offsetof(ChunkState_bb4c2e0_c47, fallthrough_next) == 0x1D, "bb4c2e0 c47 fallthrough_next offset");
static_assert(offsetof(ChunkState_bb4c2e0_c47, rax_out)          == 0x20, "bb4c2e0 c47 rax_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c47, rcx_out)          == 0x28, "bb4c2e0 c47 rcx_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c47, r12_out)          == 0x30, "bb4c2e0 c47 r12_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c47, xmm6)             == 0x40, "bb4c2e0 c47 xmm6 offset");
static_assert(sizeof(ChunkState_bb4c2e0_c47)                     == 0x50, "bb4c2e0 c47 sizeof");

// Step function declaration (defined in sub_bb4c2e0_chunk_c47.cpp).
// Executes [0xbb5917e, 0xbb59254) with the live state passed in.
static inline void sub_bb4c2e0_chunk_c47_step(ChunkState_bb4c2e0_c47& state);

} } // namespace native::helpers
