#pragma once

#include <cstddef>
#include <cstdint>

namespace native {

// Chunk state for Material::parseBody chunk c12 (0xe872147..0xe87214a), unit U-EX2.e870870.c12.
// Mirrors the live registers at the loop head 0xe872147:
//   r13 = Material* this            (ABI rcx)  [V docs/functions/e870870.md argument map]
//   rsi = std::istream& stream      (ABI rdx)  [V docs/functions/e870870.md argument map]
//   r15b = maxPlatform u8           (ABI r8b)  [V docs/functions/e870870.md argument map]
//   r14 = loop index u32            (r14d)     [V 0xe872147 xor r14d,r14d zeroes it]
// r13/rsi/r15b are live-in across this chunk (frame [rsp,rsp+0x4a8], rbp=rsp+0x80)
// and are not touched by this chunk; only r14 is written.
// The struct is passed by pointer to the static inline step function.
// Offset/size layout asserted below; the struct itself is not a game object.
struct ChunkState_e870870_c12 {
    void* r13 = nullptr;   // +0x00 Material* this (ABI rcx), preserved across the chunk
    void* rsi = nullptr;   // +0x08 std::istream& stream (ABI rdx), preserved across the chunk
    uint8_t r15b = 0;      // +0x10 maxPlatform (ABI r8b), preserved across the chunk
    uint64_t r14 = 0;      // +0x18 loop index (r14d); written by this chunk
};

static_assert(offsetof(ChunkState_e870870_c12, r13) == 0x00, "ChunkState_e870870_c12::r13 at +0x00");
static_assert(offsetof(ChunkState_e870870_c12, rsi) == 0x08, "ChunkState_e870870_c12::rsi at +0x08");
static_assert(offsetof(ChunkState_e870870_c12, r15b) == 0x10, "ChunkState_e870870_c12::r15b at +0x10");
static_assert(offsetof(ChunkState_e870870_c12, r14) == 0x18, "ChunkState_e870870_c12::r14 at +0x18");
static_assert(sizeof(ChunkState_e870870_c12) == 0x20, "ChunkState_e870870_c12 size");

} // namespace native
