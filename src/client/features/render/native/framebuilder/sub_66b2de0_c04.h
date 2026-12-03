#pragma once
#include <cstdint>

namespace native::framebuilder::sub_66b2de0 {

struct ChunkState {
    std::uint8_t* frameBase() const { return nullptr; }
};

static inline void chunk_c04_cleanup_part1(ChunkState& state);

} // namespace native::framebuilder::sub_66b2de0
