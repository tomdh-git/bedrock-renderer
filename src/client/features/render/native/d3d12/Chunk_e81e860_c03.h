#pragma once
#include "client/features/render/native/Lift.h"

namespace native {

struct ChunkState_e81e860_c03 {
    int r14 = 0;
    int ecx = 0;
    int maxTex = 0;
    int elemCount = 0;
    int topologyType = 0;
    int dsvFormat = 0;
    void* sampleDesc = nullptr;
    void* pso = nullptr;
    static_assert(sizeof(int) == 4, "layout");
};

void chunk_e81e860_c03_step(ChunkState_e81e860_c03* state);

} // namespace native