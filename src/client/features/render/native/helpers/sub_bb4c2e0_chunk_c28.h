#pragma once

#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Chunk state for c28: mirrors [rbp+...] stack slots for range 0xbb5438c..0xbb5439f
// (sub_bb4c2e0 part 29/101).
// The layout matches the caller's stack frame at entry to 0xbb5438c:
//   rbp is the frame base; all offsets below are relative to rbp.
//   [rbp+0x1C0] is the `self` pointer passed as RCX to sub_5669ae0.
//   sub_5669ae0 reads/writes [self+0x10], [self+0x18], [self+0x20],
//   [self+0xB8], [self+0xC0], [self+0xC8] which are [rbp+0x1D0]..[rbp+0x288].
//   [rbp+0xDC0] is loaded into RDX by 0xbb54398 mov rdx,[rbp+0xDC0].
struct ChunkState_bb4c2e0_c28 {
    std::uint8_t pad0x000[0x1C0];
    void* self_base;   // @0x1C0 = [rbp+0x1C0] (address passed as `self` to sub_5669ae0)
    std::uint8_t pad0x1c8[8];
    void* f1d0;        // @0x1D0 = self+0x10  (sub_5669ae0 begin1, zeroed)
    void* f1d8;        // @0x1D8 = self+0x18  (sub_5669ae0 end1, zeroed)
    void* f1e0;        // @0x1E0 = self+0x20  (sub_5669ae0 cap1, zeroed)
    std::uint8_t pad0x1e8[0x90]; // 0x1E8..0x277
    void* f278;        // @0x278 = self+0xB8  (sub_5669ae0 begin2, zeroed)
    void* f280;        // @0x280 = self+0xC0  (sub_5669ae0 end2, zeroed)
    void* f288;        // @0x288 = self+0xC8  (sub_5669ae0 cap2, zeroed)
    std::uint8_t pad0x290[0xB30]; // 0x290..0xDC7
    void* fdc0;        // @0xDC0 = [rbp+0xDC0] (loaded into rdx)
    void* rdx;         // @0xDC8 = output rdx
};

static_assert(offsetof(ChunkState_bb4c2e0_c28, self_base) == 0x1C0, "c28 self_base offset");
static_assert(offsetof(ChunkState_bb4c2e0_c28, f1d0)      == 0x1D0, "c28 f1d0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c28, f1d8)      == 0x1D8, "c28 f1d8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c28, f1e0)      == 0x1E0, "c28 f1e0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c28, f278)      == 0x278, "c28 f278 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c28, f280)      == 0x280, "c28 f280 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c28, f288)      == 0x288, "c28 f288 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c28, fdc0)      == 0xDC0, "c28 fdc0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c28, rdx)       == 0xDC8, "c28 rdx offset");
static_assert(sizeof(ChunkState_bb4c2e0_c28) == 0xDD0, "c28 sizeof");

// Forward declaration of lift-set callee sub_5669ae0 (native symbol, declared in sub_5669ae0.h).
void sub_5669ae0(void* self);

// Chunk step function declaration.
static inline void sub_bb4c2e0_chunk_c28_step(ChunkState_bb4c2e0_c28& state);

} // namespace native::helpers
