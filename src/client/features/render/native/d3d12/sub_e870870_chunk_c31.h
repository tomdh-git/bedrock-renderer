#pragma once
// Layout constants for chunk 0xe873349..0xe87334f of 0xe870870 (Material::parseBody, part 32/48).
// The chunk is one instruction (0xe873349 call sub_75720, an stl boundary noreturn call); it reads
// and writes no memory and touches no chunk state, so there are no rbx/rbp frame offsets to assert
// from this chunk. The state struct carries the ABI live-ins that cross the chunk boundary unchanged.

#include <cstdint>
#include <cstddef>
#include <type_traits>

namespace native {

// Live state passed into the chunk step function.
// Documented in docs/functions/e870870.md section 'Chunk state'.
// Live-in registers [V]: r13=this(Material*), rsi=stream(std::istream&), r15d=maxPlatform(u8)
// [V] plan row 0x0E873349 0x0E87334F: epilogue; frame [rsp,rsp+0x4a8], rbp=rsp+0x80;
// callee-saved xmm6@[rbp+0x400], xmm7@[rbp+0x410], gprs preserved.
struct ChunkState_e870870_c31 {
    // rcx = Material* this, saved to r13 at function entry [V 0xe8708aa mov r13,rcx]; untouched by this chunk
    void* r13_this = nullptr;
    // rdx = std::istream& stream, saved to rsi at function entry [V 0xe8708a7 mov ssi,rdx]; untouched by this chunk
    void* rsi_stream = nullptr;
    // r8b = maxPlatform (0x0D from loadFile), saved to r15d at function entry [V 0xe8708a4 mov r15d,r8d]; untouched by this chunk
    std::uint8_t r15d_maxPlatform = 0;
};

static_assert(offsetof(ChunkState_e870870_c31, r13_this) == 0x00, "ChunkState_e870870_c31::r13_this at +0x00");
static_assert(offsetof(ChunkState_e870870_c31, rsi_stream) == 0x08, "ChunkState_e870870_c31::rsi_stream at +0x08");
static_assert(offsetof(ChunkState_e870870_c31, r15d_maxPlatform) == 0x10, "ChunkState_e870870_c31::r15d_maxPlatform at +0x10");
static_assert(sizeof(ChunkState_e870870_c31) == 0x18, "ChunkState_e870870_c31 size");

} // namespace native
