// LIFT 0x56a06a0 size 0x4b94 1.26.62.01 SkyProbeDeferredShading_DoDeferredShading
#pragma once

#include <cstdint>
#include <cstddef>

namespace native::passes::sky_probe_deferred_shading {

struct ChunkState_c02 {
    void* ctx;              // r12 = [RBP+0x11B0]
    void* viewParams;       // r13 = [RBP+0x12E0]
    void* frameData;        // r14 = [RBP+0x12F0]
    uint16_t faceIndex;     // r15 = [RBP+0x12D0]
    uint8_t* rbp;           // RBP frame base
};

static_assert(sizeof(ChunkState_c02) == 0x28, "sky_probe_deferred_shading_c02: chunk state size");

void chunk_c02_inner_loop(ChunkState_c02& s);

} // namespace native::passes::sky_probe_deferred_shading