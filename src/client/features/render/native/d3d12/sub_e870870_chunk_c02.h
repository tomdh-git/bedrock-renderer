#pragma once
// Layout constants for chunk 0xe871a31..0xe871a36 of 0xe870870 (Material::parseBody, part 3/48).
// The chunk is one instruction (0xe871a31 call sub_e935700, a lift callee). It reads rcx (the r8
// value carried in from chunk c01) and writes no memory; the call's return value is dead. The state
// struct carries the ABI live-ins that cross the chunk boundary unchanged plus the call argument.

#include <cstdint>
#include <cstddef>

namespace native {
namespace d3d12 {

// Live state passed into the chunk step function.
// Documented in docs/functions/e870870.md section 'Chunk state'.
// Live-in registers [V]: r13=this(Material*), rsi=stream(std::istream&), r15d=maxPlatform(u8),
// loop-carried r14d index; frame [rsp,rsp+0x4a8], rbp=rsp+0x80.
// [V] plan row 0x0E871A31 0x0E871A36: "loop live-in: r13=this(Material*), rsi=stream(istream&),
// r15d=maxPlatform(u8 ABI args); frame [rsp,rsp+0x4a8], rbp=rsp+0x80; ... (loop-carried r14d
// index at header)".
// rcx_call_arg is the value of rcx (= r8) at 0xe871a31, produced by the preceding chunk c01
// (0xe871a2e mov rcx,r8) and consumed by 0xe871a31 call 0xE935700 [V 0xe871a2e/0xe871a31].
struct ChunkState_e870870_c02 {
    // rcx = Material* this, saved to r13 at function entry [V 0xe8708aa mov r13,rcx]; untouched by this chunk
    void* r13_this = nullptr;
    // rdx = std::istream& stream, saved to rsi at function entry [V 0xe8708a7 mov rsi,rdx]; untouched by this chunk
    void* rsi_stream = nullptr;
    // r8b = maxPlatform (0x0D from loadFile), saved to r15d at function entry [V 0xe8708a4 mov r15d,r8d]; untouched by this chunk
    std::uint8_t r15d_maxPlatform = 0;
    // r14d loop index, live-in at the loop header; preserved by this chunk [V]
    std::uint64_t r14 = 0;
    // rcx at 0xe871a31: = r8 (value carried in from chunk c01, 0xe871a2e mov rcx,r8); consumed by
    // 0xe871a31 call 0xE935700 [V 0xe871a2e/0xe871a31]
    void* rcx_call_arg = nullptr;
};

static_assert(offsetof(ChunkState_e870870_c02, r13_this) == 0x00, "ChunkState_e870870_c02::r13_this at +0x00");
static_assert(offsetof(ChunkState_e870870_c02, rsi_stream) == 0x08, "ChunkState_e870870_c02::rsi_stream at +0x08");
static_assert(offsetof(ChunkState_e870870_c02, r15d_maxPlatform) == 0x10, "ChunkState_e870870_c02::r15d_maxPlatform at +0x10");
static_assert(offsetof(ChunkState_e870870_c02, r14) == 0x18, "ChunkState_e870870_c02::r14 at +0x18");
static_assert(offsetof(ChunkState_e870870_c02, rcx_call_arg) == 0x20, "ChunkState_e870870_c02::rcx_call_arg at +0x20");
static_assert(sizeof(ChunkState_e870870_c02) == 0x28, "ChunkState_e870870_c02 size");

} // namespace d3d12
} // namespace native
