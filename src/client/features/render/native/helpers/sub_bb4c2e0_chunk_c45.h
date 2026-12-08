// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0 chunk c45 (46/101)
#pragma once

// CHUNK 0xbb58edc..0xbb58f99
// Unit U-EX7.bb4c2e0.c45 -- sub_bb4c2e0 part 46/101 range 0xbb58edc..0xbb58f99
// Layout constants and chunk state for this chunk; the step function is defined in
// sub_bb4c2e0_chunk_c45.cpp. Documented in docs/functions/bb4c2e0.md section 'Chunk state (unit c45, chunk 46/101)'.
//
// Entry live state (docs/data/native_chunks/bb4c2e0.tsv row 47): rbp (frame pointer),
// rbx, rsi, r8, r9, r14, xmm0..xmm3 (preserved non-volatile and vector registers).
// The chunk writes multiple string buffers on the stack and sets up loop state.
//
// Exits:
//   - jne_taken = true: jump to 0xBB5AA54 (other chunk)
//   - jne_taken = false: fall-through to 0xbb58f99 (chunk c46 primary entry)

#include <cstddef>
#include <cstdint>
#include <immintrin.h>

namespace native { namespace helpers {

// --- Data referenced by this chunk (game image RVAs) -------------------------
static constexpr std::uintptr_t kC45DataDepthOnlyRva        = 0xF51B4B8;  // "DepthOnly" string ptr (8 bytes)
static constexpr std::uintptr_t kC45DataDepthOnlyFlagRva    = 0xF51B4C0;  // "DepthOnly" 9th byte / flags
static constexpr std::uintptr_t kC45DataDepthOnlyOpaqueRva  = 0xF5BE057;  // "DepthOnlyOpaque" string ptr
static constexpr std::uintptr_t kC45DataLyOpaqueRva         = 0xF5BE05E;  // "lyOpaque" string ptr
static constexpr std::uint64_t  kC45MagicQword              = 0xB4F7A29EE293E6DBULL;

// --- rbp-relative stack slots used by this chunk -----------------------------
static constexpr std::uintptr_t kC45OffRbp0xCD0  = 0xCD0;  // "DepthOnly" string data ptr (SSO)
static constexpr std::uintptr_t kC45OffRbp0xCD8  = 0xCD8;  // "DepthOnly" flags/9th byte
static constexpr std::uintptr_t kC45OffRbp0xCE0  = 0xCE0;  // "DepthOnly" length
static constexpr std::uintptr_t kC45OffRbp0xCE8  = 0xCE8;  // "DepthOnly" capacity
static constexpr std::uintptr_t kC45OffRbp0xBD0  = 0xBD0;  // "DepthOnlyOpaque" capacity
static constexpr std::uintptr_t kC45OffRbp0xBD8  = 0xBD8;  // "DepthOnlyOpaque" qword zero
static constexpr std::uintptr_t kC45OffRbp0xBC8  = 0xBC8;  // "DepthOnlyOpaque" capacity (duplicate)
static constexpr std::uintptr_t kC45OffRbp0xBB8  = 0xBB8;  // "DepthOnlyOpaque" string data ptr
static constexpr std::uintptr_t kC45OffRbp0xBBF  = 0xBBF;  // "lyOpaque" string data ptr
static constexpr std::uintptr_t kC45OffRbp0xBC7  = 0xBC7;  // flag byte
static constexpr std::uintptr_t kC45OffRbp0xBB0  = 0xBB0;  // magic qword
static constexpr std::uintptr_t kC45OffRbp0x278  = 0x278;  // loop end pointer (source)
static constexpr std::uintptr_t kC45OffRbp0x280  = 0x280;  // loop end value (source)
static constexpr std::uintptr_t kC45OffRbp0xC78  = 0xC78;  // loop end value (dest)
static constexpr std::uintptr_t kC45OffRbp0xB48  = 0xB48;  // r12 target (address of this slot)

// --- Chunk state -------------------------------------------------------------
// Documented in docs/functions/bb4c2e0.md section 'Chunk state (unit c45, chunk 46/101)'.
// Live-in: preserved non-volatile registers and rbp (frame base for [rbp+off] access).
// Live-out: r13 (loaded from [rbp+0x278]), xmm6 (zeroed), jne_taken (branch outcome).
struct ChunkState_bb4c2e0_c45 {
    // Preserved non-volatile / live-through registers (input + output)
    std::uintptr_t rbp;                  // +0x00: frame pointer, all slots are [rbp+off]
    std::uintptr_t rbx;                  // +0x08
    std::uintptr_t rsi;                  // +0x10
    std::uintptr_t r8;                   // +0x18: live through to c46
    std::uintptr_t r9;                   // +0x20
    std::uintptr_t r14;                  // +0x28
    __m128       xmm0;                   // +0x30
    __m128       xmm1;                   // +0x40
    __m128       xmm2;                   // +0x50
    __m128       xmm3;                   // +0x60

    // Outputs written by this chunk:
    std::uintptr_t r13;                  // +0x70: loaded from [rbp+0x278] at 0xbb58f6d
    __m128       xmm6;                   // +0x80: zeroed at 0xbb58f89
    bool         jne_taken;              // +0x90: true -> 0xBB5AA54, false -> fall-through to 0xbb58f99 (c46)
    std::uint8_t   reserved[15];         // +0x91 pad to 16-byte alignment (struct alignment = 16 from __m128)
};

static_assert(offsetof(ChunkState_bb4c2e0_c45, rbp)       == 0x00, "bb4c2e0 c45 rbp offset");
static_assert(offsetof(ChunkState_bb4c2e0_c45, rbx)       == 0x08, "bb4c2e0 c45 rbx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c45, rsi)       == 0x10, "bb4c2e0 c45 rsi offset");
static_assert(offsetof(ChunkState_bb4c2e0_c45, r8)        == 0x18, "bb4c2e0 c45 r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c45, r9)        == 0x20, "bb4c2e0 c45 r9 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c45, r14)       == 0x28, "bb4c2e0 c45 r14 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c45, xmm0)      == 0x30, "bb4c2e0 c45 xmm0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c45, xmm1)      == 0x40, "bb4c2e0 c45 xmm1 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c45, xmm2)      == 0x50, "bb4c2e0 c45 xmm2 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c45, xmm3)      == 0x60, "bb4c2e0 c45 xmm3 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c45, r13)       == 0x70, "bb4c2e0 c45 r13 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c45, xmm6)      == 0x80, "bb4c2e0 c45 xmm6 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c45, jne_taken) == 0x90, "bb4c2e0 c45 jne_taken offset");
static_assert(sizeof(ChunkState_bb4c2e0_c45)              == 0xA0, "bb4c2e0 c45 sizeof");

// Step function declaration (defined in sub_bb4c2e0_chunk_c45.cpp).
// Executes [0xbb58edc, 0xbb58f99) with the live state passed in.
static inline void sub_bb4c2e0_chunk_c45_step(ChunkState_bb4c2e0_c45& state);

}} // namespace native::helpers