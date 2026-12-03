// LIFT header for sub_bb4c2e0 chunk 0xbb58ead..0xbb58edc (part 45/101)
// Unit U-EX7.bb4c2e0.c44 — sub_bb4c2e0, 1.26.62.01
#pragma once

#include <cstddef>
#include <cstdint>

namespace native { namespace helpers {

// --- Lifted callees used by this chunk (forward declarations) ----------------
// Boundary callee forward declaration (vendor): sub_eea6040 via [0xF99FFA0]
// Signature: void sub_eea6040(void* rcx, std::uint8_t rdx_dl); // refcount destroy thunk
void boundary_sub_eea6040(void* rcx, std::uint8_t rdx_dl);

// --- Layout constants --------------------------------------------------------
static constexpr std::uintptr_t kDataF99FFA0Rva = 0xF99FFA0;  // data slot for sub_eea6040
static constexpr std::uintptr_t kCalleeSubEea6040Rva = 0xEEA6040;  // RVA of sub_eea6040

// --- Live state handed to the chunk step function ----------------------------
// Documented in docs/functions/bb4c2e0.md section 'Chunk state'.
// Live at entry (per TSV row 0xbb58ead..0xbb58edc): rdx, rbx, rsp, rbp, rsi, r8, r9, r12, r13, r14, rflags, xmm0, xmm1, xmm2, xmm3, xmm6
// This chunk reads [rbp+0x928] into rcx, tests it; if zero, je to 0xBB57710 (je_taken=true).
// Otherwise: loads rax from [rcx] (vtable), lea rdx=[rbp+0x8F0], cmp rcx,rdx, setne dl,
// loads rax from [rax+0x20] (vtable func), calls boundary_sub_eea6040 via [0xF99FFA0] with (rcx=ptr_928, rdx_dl=dl),
// then jmp to 0xBB57710. Both paths merge at 0xBB57710.
// The je_taken field communicates the branch outcome; vendor_call_made indicates fall-through path took the call.
struct ChunkState_bb4c2e0_c44 {
    std::uintptr_t rbp;            // +0x00: frame pointer (for [rbp+0x928] and [rbp+0x8F0] access)
    std::uintptr_t ptr_928;        // +0x08: value of [rbp+0x928] at entry (loaded into rcx at 0xbb58ead)
    // Outputs:
    bool           je_taken;       // +0x10: true if je taken at 0xbb58eb7 (ptr_928 == 0)
    bool           vendor_call_made; // +0x11: true if fall-through path executed call to boundary_sub_eea6040
};

static_assert(offsetof(ChunkState_bb4c2e0_c44, rbp)             == 0x00, "bb4c2e0 c44 rbp offset");
static_assert(offsetof(ChunkState_bb4c2e0_c44, ptr_928)         == 0x08, "bb4c2e0 c44 ptr_928 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c44, je_taken)        == 0x10, "bb4c2e0 c44 je_taken offset");
static_assert(offsetof(ChunkState_bb4c2e0_c44, vendor_call_made) == 0x11, "bb4c2e0 c44 vendor_call_made offset");
static_assert(sizeof(ChunkState_bb4c2e0_c44) == 0x18, "bb4c2e0 c44 sizeof");

// Chunk step function declaration
static inline void sub_bb4c2e0_chunk_c44_step(ChunkState_bb4c2e0_c44& state);

} } // namespace native::helpers