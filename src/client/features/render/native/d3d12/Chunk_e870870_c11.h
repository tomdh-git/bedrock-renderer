#pragma once
// Layout constants for chunk 0xe872142..0xe872147 of 0xe870870 (Material::parseBody, part 12/48).
// The chunk is one instruction: `0xe872142 call 0x73150` (stl boundary: std::string tidy/destructor,
// void (void* str)). RCX = pointer to the string object, live-in from the predecessor(s):
//   fall-through path: 0xe87213b `lea rcx,[rbp+0x100]` (previous chunk's range)
//   jump-in path:      0xe872399 `lea ecx,[rbp+0x340]` then 0xe87239f `jmp 0xe872142`
// No field is written by this chunk; r13/rsi/r15d are the ABI live-ins carried across the boundary
// unchanged (docs/data/native_chunks/e870870.tsv line 12). Documented in
// docs/functions/e870870.md section 'Chunk state' (chunk c11).
// Offset/size layout asserted below; the struct itself is not a game object.
#include <cstddef>
#include <cstdint>

namespace native {

// Live state passed into the chunk step function for chunk 0xe872142..0xe872147.
struct ChunkState_e870870_c11 {
    // +0x00 rcx: pointer to the std::string object passed to sub_73150 (live-in, see above)
    void* rcx = nullptr;
    // +0x08 r13 = Material* this (ABI rcx at function entry, saved to r13 at 0xe8708aa); untouched by this chunk
    void* r13_this = nullptr;
    // +0x10 rsi = std::istream& stream (ABI rdx at function entry, saved to rsi at 0xe8708a7); untouched by this chunk
    void* rsi_stream = nullptr;
    // +0x18 r15b = maxPlatform u8 (ABI r8b at function entry, saved to r15d at 0xe8708a4); untouched by this chunk
    std::uint8_t r15d_maxPlatform = 0;
};

static_assert(offsetof(ChunkState_e870870_c11, rcx) == 0x00, "ChunkState_e870870_c11::rcx at +0x00");
static_assert(offsetof(ChunkState_e870870_c11, r13_this) == 0x08, "ChunkState_e870870_c11::r13_this at +0x08");
static_assert(offsetof(ChunkState_e870870_c11, rsi_stream) == 0x10, "ChunkState_e870870_c11::rsi_stream at +0x10");
static_assert(offsetof(ChunkState_e870870_c11, r15d_maxPlatform) == 0x18, "ChunkState_e870870_c11::r15d_maxPlatform at +0x18");
static_assert(sizeof(ChunkState_e870870_c11) == 0x20, "ChunkState_e870870_c11 size");

} // namespace native
