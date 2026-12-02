// LIFT header for sub_bb4c2e0 chunk 0xbb4f95e..0xbb4f96c (part 14/101)
// Unit U-EX7.bb4c2e0.c13 — sub_bb4c2e0, 1.26.62.01
#pragma once

#include <cstddef>
#include <cstdint>

namespace native { namespace helpers {

// --- Lifted callees used by this chunk (forward declarations) ----------------
// 0x9bc830  sub_9bc830  (native_boundary.tsv: alloc boundary)
// x64 MSVC ABI: rcx = size (arg1); returns void.
void sub_9bc830(std::uintptr_t size);

// --- Layout constants --------------------------------------------------------
static constexpr std::uintptr_t kCalleeSub9Bc830Rva = 0x9BC830;  // RVA of sub_9bc830

// --- Live state handed to the chunk step function ----------------------------
// Documented in docs/functions/bb4c2e0.md section 'Chunk state'.
// Holds the registers live at chunk entry (0xbb4f95e). This chunk reads rsi,
// moves it to rcx, and forwards it as arg1 to sub_9bc830.
struct ChunkState_bb4c2e0_c13 {
    std::uintptr_t rsi;   // +0x00: live at entry; read by mov rcx,rsi at 0xbb4f95e; passed as arg1 to sub_9bc830
};

static_assert(offsetof(ChunkState_bb4c2e0_c13, rsi) == 0x00, "bb4c2e0 c13 rsi offset");
static_assert(sizeof(ChunkState_bb4c2e0_c13) == 0x08, "bb4c2e0 c13 sizeof");

// --- Chunk step function declaration -----------------------------------------
static inline void sub_bb4c2e0_chunk_c13_step(ChunkState_bb4c2e0_c13& state);

} } // namespace native::helpers
