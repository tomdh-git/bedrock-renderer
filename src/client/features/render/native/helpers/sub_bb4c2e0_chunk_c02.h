// LIFT header for sub_bb4c2e0 chunk 0xbb4dae1..0xbb4dae6 (part 3/101)
// Unit U-EX7.bb4c2e0.c02 — sub_bb4c2e0, 1.26.62.01
#pragma once

#include <cstddef>
#include <cstdint>

namespace native { namespace helpers {

// --- Lifted callees used by this chunk (forward declarations) ----------------
// 0xe935700  sub_e935700  (native_boundary.tsv: lift; lift set of sub_bb4c2e0)
// x64 MSVC ABI: rcx = ptr (arg1), rdx = size (arg2); returns void.
void sub_e935700(void* ptr, std::size_t size);

// --- Layout constants --------------------------------------------------------
static constexpr std::uintptr_t kCalleeSubE935700Rva = 0xE935700;  // RVA of sub_e935700

// --- Live state handed to the chunk step function ----------------------------
// Documented in docs/functions/bb4c2e0.md section 'Chunk state'.
// Holds the registers live at chunk entry (0xbb4dae1). This chunk reads rcx (arg1=ptr)
// and rdx (arg2=size) and forwards them to sub_e935700.
struct SubBb4c2e0ChunkC02State {
    void*      rcx;   // live at entry: argument 1 (ptr) of sub_e935700
    std::size_t rdx;  // live at entry: argument 2 (size) of sub_e935700
};

static_assert(sizeof(SubBb4c2e0ChunkC02State) == 16, "chunk state layout");
static_assert(offsetof(SubBb4c2e0ChunkC02State, rcx) == 0, "rcx at +0x0");
static_assert(offsetof(SubBb4c2e0ChunkC02State, rdx) == 8, "rdx at +0x8");

} } // namespace native::helpers
