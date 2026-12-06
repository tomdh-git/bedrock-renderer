// Chunk c00 of RenderChunkFogAlpha (0x67762e0): draw-builder part 1/6.
// Range 0x67762e0..0x6777ab9.
#pragma once
#include <cstdint>
#include <cstddef>
#include <cstring>
namespace native::framebuilder {
struct ChunkC00Offsets { static constexpr uint32_t FRAME_SIZE = 0x80; };
static_assert(ChunkC00Offsets::FRAME_SIZE == 0x80, "frame size");
struct LiveStateC00 { uint64_t rax; uint64_t rdx; uint64_t rcx; uint64_t rbx; uint64_t rsi; uint64_t rdi; uint64_t rbp; uint64_t r12; uint64_t r13; uint64_t r14; uint64_t r15; uint32_t entry_pc; alignas(16) uint8_t frame[ChunkC00Offsets::FRAME_SIZE]; };
static_assert(sizeof(LiveStateC00) > 0, "state");
uint64_t chunk_c00(LiveStateC00& s);
} // namespace native::framebuilder