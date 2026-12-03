// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0 chunk c46 (47/101)
#pragma once

// CHUNK 0xbb58f99..0xbb5917e
// Unit U-EX7.bb4c2e0.c46 -- sub_bb4c2e0 part 47/101 range 0xbb58f99..0xbb5917e
// Layout constants and chunk state for this chunk; the step function is defined in
// sub_bb4c2e0_chunk_c46.cpp. Documented in docs/functions/bb4c2e0.md section 'Chunk state (unit c46, chunk 47/101)'.
//
// Entry live state (docs/data/native_chunks/bb4c2e0.tsv row 52): rbp (frame pointer),
// r8 (live argument register forwarded to sub_9d6d0 on the reinit path), plus the
// rbp-relative stack slots this chunk reads/writes. The chunk has a secondary entry
// at 0xbb590ed (targeted from c47's je 0xBB590ED at 0xbb5924e and from 0xbb5a9fd).
//
// Exits:
//   - exit_to_bb5da6d: jae 0xBB5DA6D taken (large allocation cleanup path)
//   - exit_to_bb5917e: fall-through to 0xbb5917e (next chunk c47), or jne 0xBB5917E taken at 0xbb59031
//   - exit_to_bb59254: jne 0xBB59254 taken at 0xbb590e7 (to chunk c48)

#include <cstddef>
#include <cstdint>
#include <immintrin.h>

namespace native { namespace helpers {

// --- Data referenced by this chunk (game image RVAs) -------------------------
static constexpr std::uintptr_t kC46DataDepthOnlyRva          = 0xF51B4B8;  // "DepthOnl" (first 8 bytes of "DepthOnly")
static constexpr std::uintptr_t kC46DataDepthOnlyNinthRva     = 0xF51B4C0;  // 9th byte 'y' of "DepthOnly"
static constexpr std::uintptr_t kC46DataDepthOnlyAlphaTestRva = 0xF52CF20;  // "DepthOnlyAlphaTest"
static constexpr std::uint64_t  kC46MagicQword                = 0x2D9D2EAC17667206ULL;

// --- Callees referenced by this chunk ----------------------------------------
static constexpr std::uintptr_t kC46CalleeSubE935700Rva = 0xE935700;  // sub_e935700 (lift set, free)
static constexpr std::uintptr_t kC46CalleeSub9d6d0Rva   = 0x9D6D0;    // sub_9d6d0 (STL boundary, string assign-like)

// --- rbp-relative stack slots used by this chunk -----------------------------
static constexpr std::uintptr_t kC46OffRbp0xBB8  = 0xBB8;  // std::string object (data ptr at 0xBB8, len at 0xBC0, cap at 0xBC8)
static constexpr std::uintptr_t kC46OffRbp0xBC0  = 0xBC0;
static constexpr std::uintptr_t kC46OffRbp0xBC8  = 0xBC8;  // (not directly written here, but part of string object)
static constexpr std::uintptr_t kC46OffRbp0xBD0  = 0xBD0;  // string capacity
static constexpr std::uintptr_t kC46OffRbp0xBD8  = 0xBD8;  // qword zero
static constexpr std::uintptr_t kC46OffRbp0xCD0  = 0xCD0;  // std::string "DepthOnly" SSO buffer
static constexpr std::uintptr_t kC46OffRbp0xCD8  = 0xCD8;  // 9th byte / qword zero
static constexpr std::uintptr_t kC46OffRbp0xCE0  = 0xCE0;  // "DepthOnly" length = 9
static constexpr std::uintptr_t kC46OffRbp0xCE8  = 0xCE8;  // "DepthOnly" capacity = 0xF
static constexpr std::uintptr_t kC46OffRbp0xCF7  = 0xCF7;  // flag byte read into al at 0xbb5902a and 0xbb59177
static constexpr std::uintptr_t kC46OffRbp0xDD0  = 0xDD0;  // dword flag compared at 0xbb59023
static constexpr std::uintptr_t kC46OffRbp0x278  = 0x278;  // loop end pointer
static constexpr std::uintptr_t kC46OffRbp0x280  = 0x280;  // loop end value
static constexpr std::uintptr_t kC46OffRbp0xB48  = 0xB48;  // r12 target (lea r12,[rbp+0xB48])
static constexpr std::uintptr_t kC46OffRbp0xC78  = 0xC78;  // loop end written by body path
static constexpr std::uintptr_t kC46OffRbp0xBB0  = 0xBB0;  // qword magic written after sub_9d6d0 call

// --- Chunk state -------------------------------------------------------------
// Documented in docs/functions/bb4c2e0.md section 'Chunk state (unit c46, chunk 47/101)'.
struct ChunkState_bb4c2e0_c46 {
    std::uintptr_t rbp;                  // +0x00: frame pointer, all slots are [rbp+off]
    // Preserved non-volatile registers (live across, not modified by this chunk):
    std::uintptr_t rbx;                  // +0x08
    std::uintptr_t rsi;                  // +0x10
    std::uintptr_t r9;                   // +0x18
    std::uintptr_t r14;                  // +0x20
    __m128       xmm0;                   // +0x30
    __m128       xmm1;                   // +0x40
    __m128       xmm2;                   // +0x50
    __m128       xmm3;                   // +0x60
    // Live-in register read on the reinit path (3rd arg of sub_9d6d0):
    std::uintptr_t r8;                   // +0x70
    // Outputs:
    std::uintptr_t r12;                  // +0x78: r12 = &[rbp+0xB48] (set at 0xbb590d9)
    std::uintptr_t r13;                  // +0x80: r13 = [rbp+0x278] (set at 0xbb590c4)
    __m128       xmm6;                   // +0x90: xmm6 zeroed at 0xbb5907a / 0xbb591c9
    std::uintptr_t rax;                  // +0xA0: rax = zero-extended [rbp+0xCF7] (set at 0xbb59177)
    // Branch outcomes (exactly one true on return):
    bool         exit_to_bb5da6d;        // +0xB0: jae 0xBB5DA6D taken (large allocation path)
    bool         exit_to_bb5917e;        // +0xB1: fall through / jne to 0xbb5917e (next chunk c47)
    bool         exit_to_bb59254;        // +0xB2: jne 0xBB59254 taken (to chunk c48)
    // Entry selector: 0 = 0xbb58f99 (primary), 1 = 0xbb590ed (loop backedge entry)
    std::uint8_t   entry;                // +0xB3
    std::uint8_t   reserved[4];          // +0xB4 pad to 8-byte boundary
};

static_assert(offsetof(ChunkState_bb4c2e0_c46, rbp)              == 0x00, "bb4c2e0 c46 rbp offset");
static_assert(offsetof(ChunkState_bb4c2e0_c46, rbx)              == 0x08, "bb4c2e0 c46 rbx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c46, rsi)              == 0x10, "bb4c2e0 c46 rsi offset");
static_assert(offsetof(ChunkState_bb4c2e0_c46, r9)               == 0x18, "bb4c2e0 c46 r9 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c46, r14)              == 0x20, "bb4c2e0 c46 r14 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c46, xmm0)             == 0x30, "bb4c2e0 c46 xmm0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c46, xmm1)             == 0x40, "bb4c2e0 c46 xmm1 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c46, xmm2)             == 0x50, "bb4c2e0 c46 xmm2 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c46, xmm3)             == 0x60, "bb4c2e0 c46 xmm3 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c46, r8)               == 0x70, "bb4c2e0 c46 r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c46, r12)              == 0x78, "bb4c2e0 c46 r12 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c46, r13)              == 0x80, "bb4c2e0 c46 r13 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c46, xmm6)             == 0x90, "bb4c2e0 c46 xmm6 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c46, rax)              == 0xA0, "bb4c2e0 c46 rax offset");
static_assert(offsetof(ChunkState_bb4c2e0_c46, exit_to_bb5da6d)  == 0xA8, "bb4c2e0 c46 exit_to_bb5da6d offset");
static_assert(offsetof(ChunkState_bb4c2e0_c46, exit_to_bb5917e)  == 0xA9, "bb4c2e0 c46 exit_to_bb5917e offset");
static_assert(offsetof(ChunkState_bb4c2e0_c46, exit_to_bb59254)  == 0xAA, "bb4c2e0 c46 exit_to_bb59254 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c46, entry)            == 0xAB, "bb4c2e0 c46 entry offset");
static_assert(sizeof(ChunkState_bb4c2e0_c46)                     == 0xB0, "bb4c2e0 c46 sizeof");

// Step function declaration (defined in sub_bb4c2e0_chunk_c46.cpp).
// Executes [0xbb58f99, 0xbb5917e) with the live state passed in.
static inline void sub_bb4c2e0_chunk_c46_step(ChunkState_bb4c2e0_c46& state);

}} // namespace native::helpers