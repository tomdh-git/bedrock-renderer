#pragma once
// Header for sub_bb4c2e0 chunk 0xbb55b9c..0xbb55c92 (part 31/101, unit c30).
// Frame slots are [rbp+off] with rbp = rsp + 0x80 after the function prologue.
#include <cstddef>
#include <cstdint>
#include <emmintrin.h>

namespace native { namespace helpers {

// Lift-set callee (0xe935700), exact x64 ABI from docs/functions/bb4c2e0.md.
void sub_e935700(void* rcx, std::size_t rdx);

// Frame offsets used by this chunk.
inline constexpr std::ptrdiff_t kC30_640 = 0x640;
inline constexpr std::ptrdiff_t kC30_650 = 0x650;
inline constexpr std::ptrdiff_t kC30_658 = 0x658;
inline constexpr std::ptrdiff_t kC30_C10 = 0xC10;
inline constexpr std::ptrdiff_t kC30_C28 = 0xC28;
inline constexpr std::ptrdiff_t kC30_B50 = 0xB50;
inline constexpr std::ptrdiff_t kC30_B60 = 0xB60;
inline constexpr std::ptrdiff_t kC30_B68 = 0xB68;
inline constexpr std::ptrdiff_t kC30_978 = 0x978;
inline constexpr std::ptrdiff_t kC30_990 = 0x990;
inline constexpr std::ptrdiff_t kC30_rsi_1D0 = 0x1D0;
inline constexpr std::ptrdiff_t kC30_rsi_1C0 = 0x1C0;

static_assert(kC30_640 == 0x640, "c30 frame 0x640");
static_assert(kC30_650 == 0x650, "c30 frame 0x650");
static_assert(kC30_658 == 0x658, "c30 frame 0x658");
static_assert(kC30_C10 == 0xC10, "c30 frame 0xC10");
static_assert(kC30_C28 == 0xC28, "c30 frame 0xC28");
static_assert(kC30_B50 == 0xB50, "c30 frame 0xB50");
static_assert(kC30_B60 == 0xB60, "c30 frame 0xB60");
static_assert(kC30_B68 == 0xB68, "c30 frame 0xB68");
static_assert(kC30_978 == 0x978, "c30 frame 0x978");
static_assert(kC30_990 == 0x990, "c30 frame 0x990");
static_assert(kC30_rsi_1D0 == 0x1D0, "c30 rsi-0x1D0");
static_assert(kC30_rsi_1C0 == 0x1C0, "c30 rsi-0x1C0");

// Live state handed to the step function.
// frame == rbp, so frame[off] is the exe's [rbp+off].
// rsi and xmm6 are the live registers at entry 0xbb55b9c.
// next_rva is the control target taken at the end of the step:
//   0xbb54b70 (all normal paths) or 0xbb5da6d (large-block header check failed).
struct ChunkState_bb4c2e0_c30 {
    std::uint8_t* frame;      // +0x00
    std::uint64_t rsi;        // +0x08
    __m128        xmm6;       // +0x10
    std::uint32_t next_rva;   // +0x20
    std::uint32_t reserved;   // +0x24
};

static_assert(offsetof(ChunkState_bb4c2e0_c30, frame) == 0x00, "c30 frame offset");
static_assert(offsetof(ChunkState_bb4c2e0_c30, rsi) == 0x08, "c30 rsi offset");
static_assert(offsetof(ChunkState_bb4c2e0_c30, xmm6) == 0x10, "c30 xmm6 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c30, next_rva) == 0x20, "c30 next_rva offset");
static_assert(sizeof(ChunkState_bb4c2e0_c30) == 0x30, "c30 state size");

static inline void sub_bb4c2e0_chunk_c30_step(ChunkState_bb4c2e0_c30& state);

}} // namespace native::helpers
