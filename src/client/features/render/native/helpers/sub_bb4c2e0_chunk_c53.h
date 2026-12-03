// LIFT header for sub_bb4c2e0 chunk 0xbb5da3d..0xbb5da6d (part 54/101)
// Unit U-EX7.bb4c2e0.c53 -- sub_bb4c2e0, 1.26.62.01
#pragma once

#include <cstddef>
#include <cstdint>
#include <immintrin.h>

namespace native { namespace helpers {

// --- Layout constants --------------------------------------------------------
static constexpr std::uintptr_t kChunkC53FirstRva = 0xBB5DA3D; // lea rcx,[rbp+0x1C0]
static constexpr std::uintptr_t kChunkC53LastRva  = 0xBB5DA6C; // ret

// --- Callee forward declarations (lift set) ----------------------------------
// sub_5669ae0: void(void* self) -- x64 ABI: RCX = self
void sub_5669ae0(void* self);
// sub_5667e70: void(void* self) -- x64 ABI: RCX = self
void sub_5667e70(void* self);

// --- Live state handed to the chunk step function ----------------------------
// Documented in docs/functions/bb4c2e0.md section 'Chunk state (unit c53)'.
// The TSV live state at entry to 0xbb5da3d: regs: rcx, rdx, rbp, r8, r9, xmm0, xmm1
// and stack slot [rbp+0xD30] (where xmm6 was saved at prologue).
// This chunk:
//   - reads rbp for [rbp+0x1C0], [rbp-0x48], [rbp+0xD30] addressing
//   - reads [rbp+0xD30] into xmm6 (movaps at 0xbb5da52)
//   - writes rcx as call argument (lea at 0xbb5da3d and 0xbb5da49)
//   - calls sub_5669ae0 (0xbb5da44) and sub_5667e70 (0xbb5da4d)
//   - restores non-volatile registers and returns (ret at 0xbb5da6c)
// The other live registers (rdx, r8, r9, xmm0, xmm1) are not read or written.
// Layout: 5 pointers (40 bytes = 0x28), then __m128 needs 16-byte alignment -> pad to 0x30.
struct ChunkState_bb4c2e0_c53 {
    std::uintptr_t rcx;      // +0x00: live at entry, used as call arg (overwritten)
    std::uintptr_t rdx;      // +0x08: live at entry, preserved
    std::uintptr_t rbp;      // +0x10: live at entry, frame pointer for addressing
    std::uintptr_t r8;       // +0x18: live at entry, preserved
    std::uintptr_t r9;       // +0x20: live at entry, preserved
    std::uint8_t   pad_28[8]; // +0x28: padding for 16-byte alignment of xmm0
    __m128         xmm0;     // +0x30: live at entry, preserved
    __m128         xmm1;     // +0x40: live at entry, preserved
    __m128         slot_d30; // +0x50: [rbp+0xD30] value, loaded into xmm6 at 0xbb5da52
};

static_assert(offsetof(ChunkState_bb4c2e0_c53, rcx)       == 0x00, "bb4c2e0 c53 rcx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c53, rdx)       == 0x08, "bb4c2e0 c53 rdx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c53, rbp)       == 0x10, "bb4c2e0 c53 rbp offset");
static_assert(offsetof(ChunkState_bb4c2e0_c53, r8)        == 0x18, "bb4c2e0 c53 r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c53, r9)        == 0x20, "bb4c2e0 c53 r9 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c53, xmm0)      == 0x30, "bb4c2e0 c53 xmm0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c53, xmm1)      == 0x40, "bb4c2e0 c53 xmm1 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c53, slot_d30)  == 0x50, "bb4c2e0 c53 slot_d30 offset");
static_assert(sizeof(ChunkState_bb4c2e0_c53) == 0x60, "bb4c2e0 c53 sizeof");

// --- Chunk step function declaration -----------------------------------------
static inline void sub_bb4c2e0_chunk_c53_step(ChunkState_bb4c2e0_c53& state);

} } // namespace native::helpers
