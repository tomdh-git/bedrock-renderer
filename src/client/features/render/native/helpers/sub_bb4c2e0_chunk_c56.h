// LIFT header for sub_bb4c2e0 chunk 0xbb5da9b..0xbb5daa1 (part 57/101)
// Unit U-EX7.bb4c2e0.c56 — sub_bb4c2e0, 1.26.62.01
#pragma once

#include <cstddef>
#include <cstdint>

namespace native { namespace helpers {

// --- Boundary callees used by this chunk (forward declarations) ---------------
// 0x75720  sub_75720  (native_boundary.tsv: stl; throws "string too long")
// 0x75b60  sub_75b60  (native_boundary.tsv: stl; throws "vector too long")
// x64 MSVC ABI: four register args (rcx, rdx, r8, r9); returns void.
namespace boundary {
void sub_75720(std::uintptr_t a0, std::uintptr_t a1, std::uintptr_t a2, std::uintptr_t a3);
void sub_75b60(std::uintptr_t a0, std::uintptr_t a1, std::uintptr_t a2, std::uintptr_t a3);
}

// --- Layout constants ---------------------------------------------------------
static constexpr std::uintptr_t kCalleeSub75720Rva = 0x75720;  // RVA of sub_75720 (stl boundary)
static constexpr std::uintptr_t kCalleeSub75B60Rva = 0x75B60;  // RVA of sub_75b60 (stl boundary)

// --- Live state handed to the chunk step function -----------------------------
// Documented in docs/functions/bb4c2e0.md section 'Chunk state'.
// Live at entry (0xbb5da9b): regs rcx, rdx, r8, r9, xmm0, xmm1; stack slots: none.
// This chunk reads rcx, rdx, r8, r9 as the four arguments to sub_75720.
// xmm0, xmm1 are live across the call but not used by this chunk.
struct SubBb4c2e0ChunkC56State {
    std::uintptr_t rcx;   // +0x00: live at entry, passed as arg1 to sub_75720
    std::uintptr_t rdx;   // +0x08: live at entry, passed as arg2 to sub_75720
    std::uintptr_t r8;    // +0x10: live at entry, passed as arg3 to sub_75720
    std::uintptr_t r9;    // +0x18: live at entry, passed as arg4 to sub_75720
    // xmm0, xmm1 are live across the call but not stored in state (preserved by ABI)
};

static_assert(sizeof(SubBb4c2e0ChunkC56State) == 0x20, "chunk state layout");
static_assert(offsetof(SubBb4c2e0ChunkC56State, rcx) == 0x00, "rcx at +0x00");
static_assert(offsetof(SubBb4c2e0ChunkC56State, rdx) == 0x08, "rdx at +0x08");
static_assert(offsetof(SubBb4c2e0ChunkC56State, r8) == 0x10, "r8 at +0x10");
static_assert(offsetof(SubBb4c2e0ChunkC56State, r9) == 0x18, "r9 at +0x18");

}} // namespace native::helpers