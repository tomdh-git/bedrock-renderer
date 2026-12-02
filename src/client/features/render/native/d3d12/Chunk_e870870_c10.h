#pragma once
// Layout constants for chunk 0xe87213b..0xe872142 of 0xe870870 (Material::parseBody, part 11/48).
// The chunk is one instruction: `0xe87213b lea rcx,[rbp+0x100]`. RCX = &[rbp+0x100], the address of
// the std::string stack slot at frame offset 0x100 (ptr@+0x00, size@+0x10, cap@+0x18, the SSO
// string layout of sub_73150's this [V docs/data/native_boundary.tsv line 2]); written by this
// chunk and consumed by chunk c11's `0xe872142 call 0x73150` as its RCX argument (fall-through
// path into 0xe872142). The frame slot is modeled as local_100[0x20] (cf. chunk c07's local_2d0).
// r13/rsi/r15d/r14 are the ABI live-ins (docs/data/native_chunks/e870870.tsv line 11) and are
// preserved across the chunk (untouched); only rcx is written.
// Documented in docs/functions/e870870.md section 'Chunk state' (chunk c10).
// Offset/size layout asserted below; the struct itself is not a game object.
#include <cstddef>
#include <cstdint>

namespace native {

// Live state passed into the chunk step function for chunk 0xe87213b..0xe872142.
struct ChunkState_e870870_c10 {
    // +0x00 r13 = Material* this (ABI rcx at function entry, saved to r13 at 0xe8708aa); untouched by this chunk
    void* r13_this = nullptr;
    // +0x08 rsi = std::istream& stream (ABI rdx at function entry, saved to rsi at 0xe8708a7); untouched by this chunk
    void* rsi_stream = nullptr;
    // +0x10 r15b = maxPlatform u8 (ABI r8b at function entry, saved to r15d at 0xe8708a4); untouched by this chunk
    std::uint8_t r15d_maxPlatform = 0;
    // +0x18 r14 = loop index (r14d); untouched by this chunk
    uint64_t r14 = 0;
    // +0x20 local_100[0x20] = model of frame slot [rbp+0x100]: SSO string object,
    //                              ptr@+0x00, size@+0x10, cap@+0x18 [V boundary line 2]; 0x20 bytes
    //                              covers sub_73150's writes [+0x00],[+0x10],[+0x18] [V]
    uint8_t local_100[0x20] = {};
    // +0x40 rcx at 0xe87213b: &local_100 == &frame slot [rbp+0x100]; WRITTEN by this chunk,
    // consumed by chunk c11 as state->rcx for 0xe872142 call 0x73150 [V 0xe87213b]
    void* rcx = nullptr;
};

static_assert(offsetof(ChunkState_e870870_c10, r13_this) == 0x00, "ChunkState_e870870_c10::r13_this at +0x00");
static_assert(offsetof(ChunkState_e870870_c10, rsi_stream) == 0x08, "ChunkState_e870870_c10::rsi_stream at +0x08");
static_assert(offsetof(ChunkState_e870870_c10, r15d_maxPlatform) == 0x10, "ChunkState_e870870_c10::r15d_maxPlatform at +0x10");
static_assert(offsetof(ChunkState_e870870_c10, r14) == 0x18, "ChunkState_e870870_c10::r14 at +0x18");
static_assert(offsetof(ChunkState_e870870_c10, local_100) == 0x20, "ChunkState_e870870_c10::local_100 at +0x20");
static_assert(offsetof(ChunkState_e870870_c10, rcx) == 0x40, "ChunkState_e870870_c10::rcx at +0x40");
static_assert(sizeof(ChunkState_e870870_c10) == 0x48, "ChunkState_e870870_c10 size");

} // namespace native
