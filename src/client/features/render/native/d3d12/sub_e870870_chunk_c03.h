#pragma once
// Layout constants for chunk 0xe871a36..0xe871a39 of 0xe870870 (Material::parseBody, part 4/48).
// The chunk is one register instruction (inc r14d at 0xe871a36); it reads and writes no memory,
// so there are no rbx/rbp frame offsets from this chunk to assert. The state struct carries the
// loop-carried index plus the ABI live-ins that cross the chunk boundary unchanged.

#include <cstdint>
#include <cstddef>
#include <type_traits>

namespace native {
namespace d3d12 {

// Live state passed into the chunk step function.
// Documented in docs/functions/e870870.md section 'Chunk state'.
// Live-in registers [V]: r13=this(Material*), rsi=stream(std::istream&), r15d=maxPlatform(u8)
// [V] plan row 0x0E871A36 0x0E871A39: "loop-carried r14d index at header"; frame [rsp,rsp+0x4a8], rbp=rsp+0x80.
struct ChunkState_e870870_c03 {
    // +0x00 r14d: loop index, live-in at the loop header, incremented by this chunk
    // [V] 0xe871a36 inc r14d
    std::uint32_t r14;
    // rcx = Material* this, saved to r13 at function entry [V 0xe8708aa mov r13,rcx]; untouched by this chunk
    void* r13_this;
    // rdx = std::istream& stream, saved to rsi at function entry [V 0xe8708a7 mov rsi,rdx]; untouched by this chunk
    void* rsi_stream;
    // r8b = maxPlatform (0x0D from loadFile), saved to r15d at function entry [V 0xe8708a4 mov r15d,r8d]; untouched by this chunk
    std::uint8_t r15d_maxPlatform;
};

static_assert(std::is_standard_layout_v<ChunkState_e870870_c03>, "chunk state must be standard layout");
static_assert(offsetof(ChunkState_e870870_c03, r14) == 0, "r14, the loop index, is the first state member");

} // namespace d3d12
} // namespace native
