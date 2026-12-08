#pragma once
#include <cstdint>

namespace native {

struct ChunkState_6694660_c00 {
    void* a1;   // rcx
    void* a2;   // rdx
    void* a3;   // r8
    void* a4;   // r9
    // layout constants
    static constexpr std::size_t kFrameSize = 0x868;
};

static_assert(sizeof(ChunkState_6694660_c00) >= 32, "chunk state size");
static_assert(ChunkState_6694660_c00::kFrameSize == 0x868, "frame size");

// step function
void sub_6694660_c00_step(ChunkState_6694660_c00& st);

} // namespace native
