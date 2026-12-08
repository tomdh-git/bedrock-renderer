// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0 chunk c20 (21/101)
#pragma once

// CHUNK 0xbb529b3..0xbb529e2
// Unit U-EX7.bb4c2e0.c20 -- sub_bb4c2e0 part 21/101 range 0xbb529b3..0xbb529e2
// Layout constants and chunk state for this chunk; the step function is defined in
// sub_bb4c2e0_chunk_c20.cpp. Documented in docs/functions/bb4c2e0.md section
// 'Chunk state (unit c20)'.
//
// Entry live state (docs/data/native_chunks/bb4c2e0.tsv row 21):
//   rdx, rbx, rsp, rbp, rsi, r8, r9, r12, r13, r14, rflags, xmm0-xmm3, xmm6
// plus the [rbp+0x928] and [rbp+0x8F0] stack slots read by this chunk.
//
// Both paths end with a transfer to 0xBB511C0 (sub_bb511c0); the je_taken
// field communicates which branch was taken and vendor_call_made indicates
// whether the fall-through path executed the indirect call through the vtable.

#include <cstddef>
#include <cstdint>

namespace native { namespace helpers {

// --- Data referenced by this chunk (game image RVAs) -------------------------
static constexpr std::uintptr_t kC20DataEea6040SlotRva = 0xF99FFA0; // loader-resolved guard slot; target is the pointer in rax

// --- rbp-relative stack slots used by this chunk -----------------------------
static constexpr std::uintptr_t kC20OffRbp0x928 = 0x928; // refcounted owner pointer (loaded into rcx)
static constexpr std::uintptr_t kC20OffRbp0x8F0  = 0x8F0; // stack address compared against rcx (setne dl)

// --- Chunk state -------------------------------------------------------------
// Documented in docs/functions/bb4c2e0.md section 'Chunk state (unit c20)'.
struct ChunkState_bb4c2e0_c20 {
    std::uintptr_t rbp;              // +0x00: frame pointer (for [rbp+0x8F0] address)
    std::uintptr_t ptr_928;          // +0x08: value of [rbp+0x928] at entry
    // Outputs:
    bool           je_taken;         // +0x10: true if je taken at 0xbb529bd (ptr_928 == 0)
    bool           vendor_call_made;  // +0x11: true if fall-through path executed the indirect call
};

static_assert(offsetof(ChunkState_bb4c2e0_c20, rbp)            == 0x00, "bb4c2e0 c20 rbp offset");
static_assert(offsetof(ChunkState_bb4c2e0_c20, ptr_928)        == 0x08, "bb4c2e0 c20 ptr_928 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c20, je_taken)       == 0x10, "bb4c2e0 c20 je_taken offset");
static_assert(offsetof(ChunkState_bb4c2e0_c20, vendor_call_made) == 0x11, "bb4c2e0 c20 vendor_call_made offset");
static_assert(sizeof(ChunkState_bb4c2e0_c20) == 0x18, "bb4c2e0 c20 sizeof");

// Step function declaration (defined in sub_bb4c2e0_chunk_c20.cpp).
static inline void sub_bb4c2e0_chunk_c20_step(ChunkState_bb4c2e0_c20& state);

}} // namespace native::helpers