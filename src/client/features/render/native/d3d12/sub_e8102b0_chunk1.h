#pragma once
#include <cstdint>

// Chunk 1 of sub_e8102b0: device-lost / TDR handler (slot 7), range 0xe8102b0..0xe811a1e

namespace native {

struct ChunkState_e8102b0_c00 {
    void* rbx; // a0 = RendererContextD3D12*
    void* rbp;
    void* rsp;
    // [rbp+0x100] saved xmm6
};

static_assert(sizeof(ChunkState_e8102b0_c00) >= 24, "chunk state");

} // namespace native