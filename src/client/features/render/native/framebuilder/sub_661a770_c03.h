#pragma once
#include <cstddef>
#include <cstdint>

// Chunk state for sub_661a770 (BgfxFrameBuilder slot 15),
// chunk 0x661dc80..0x661dc99 (cold tail).
// See docs/functions/661a770.md, section "Chunk state (unit c03)".
namespace native {
namespace framebuilder {

struct ChunkState_661a770_c03 {
    uintptr_t rbp;  // live on entry: rbp is the frame base; [rbp+0x280] holds
                    // saved XMM6 and is not touched by this chunk
};

static_assert(offsetof(ChunkState_661a770_c03, rbp) == 0, "rbp is the first state member");
static_assert(sizeof(ChunkState_661a770_c03) == 8, "cold-tail state is just rbp");

// Boundary callees used by this chunk (stl; stays original at the boundary).
namespace boundary {
void sub_75720();  // 0x75720 stl; four calls in the cold tail, then int3
} // namespace boundary

} // namespace framebuilder
} // namespace native
