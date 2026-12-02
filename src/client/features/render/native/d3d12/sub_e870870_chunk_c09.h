#pragma once
// Layout constants for chunk 0xe87212f..0xe87213b of 0xe870870 (Material::parseBody, part 10/48).
// The chunk is two instructions: `0xe87212f lea rcx,[rbp+0x1C0]` and `0xe872136 call 0xBCD3F50`.
// RCX at the call = &SSO string object on parseBody's frame at offset 0x1C0 (ptr@+0x00, size@+0x10,
// cap@+0x18 [V docs/data/native_boundary.tsv line 2, sub_73150 touches [+0x00],[+0x10],[+0x18]]).
// The call target 0xBCD3F50 (sub_bcd3f50) is classified `lift` [V docs/data/native_boundary.tsv line 387]
// and is called through its native symbol native::sub_bcd3f50.
// The range end 0xe87213b is `lea rcx,[rbp+0x100]`, which belongs to chunk c10 (part 11/48).
// Live-in registers [V] plan row 0x0E87212F 0x0E87213B: r13=this (Material*), rsi=stream
// (std::istream&), r15d=maxPlatform (u8), loop-carried r14d index; frame [rsp,rsp+0x4a8],
// rbp=rsp+0x80; all preserved across this chunk. The struct is passed by pointer to the
// static inline step function; offset/size layout asserted below.

#include <cstddef>
#include <cstdint>

namespace native {
namespace d3d12 {

// Forward declaration for the lifted callee (classified `lift`, will be lifted by its own unit).
// Declared in namespace native (not native::d3d12) to match the lift convention.
namespace native {
void sub_bcd3f50(void* rcx);
}

// Live state passed into the chunk step function for chunk 0xe87212f..0xe87213b.
// Documented in docs/functions/e870870.md section 'Chunk state' (chunk c09).
struct ChunkState_e870870_c09 {
    // +0x00 r13 = Material* this (ABI rcx at function entry, saved to r13 at 0xe8708aa); untouched by this chunk
    void* r13_this = nullptr;
    // +0x08 rsi = std::istream& stream (ABI rdx at function entry, saved to rsi at 0xe8708a7); untouched by this chunk
    void* rsi_stream = nullptr;
    // +0x10 r15b = maxPlatform u8 (ABI r8b at function entry, saved to r15d at 0xe8708a4); untouched by this chunk
    std::uint8_t r15d_maxPlatform = 0;
    // +0x18 r14 = loop index (r14d); untouched by this chunk
    uint64_t r14 = 0;
    // +0x20 local_1c0[0x20] = model of frame slot [rbp+0x1C0]: SSO string object,
    //                              ptr@+0x00, size@+0x10, cap@+0x18 [V boundary line 2]; 0x20 bytes
    //                              covers sub_bcd3f50's reads/writes of the string object [V]
    uint8_t local_1c0[0x20] = {};
    // +0x40 rcx at 0xe872136: &local_1c0 == &frame slot [rbp+0x1C0]; WRITTEN by this chunk
    // (0xe87212f lea rcx,[rbp+0x1C0]), read as first argument by native::sub_bcd3f50 [V 0xe87212f..0xe872136]
    void* rcx_call_arg = nullptr;
};

static_assert(offsetof(ChunkState_e870870_c09, r13_this) == 0x00, "ChunkState_e870870_c09::r13_this at +0x00");
static_assert(offsetof(ChunkState_e870870_c09, rsi_stream) == 0x08, "ChunkState_e870870_c09::rsi_stream at +0x08");
static_assert(offsetof(ChunkState_e870870_c09, r15d_maxPlatform) == 0x10, "ChunkState_e870870_c09::r15d_maxPlatform at +0x10");
static_assert(offsetof(ChunkState_e870870_c09, r14) == 0x18, "ChunkState_e870870_c09::r14 at +0x18");
static_assert(offsetof(ChunkState_e870870_c09, local_1c0) == 0x20, "ChunkState_e870870_c09::local_1c0 at +0x20");
static_assert(offsetof(ChunkState_e870870_c09, rcx_call_arg) == 0x40, "ChunkState_e870870_c09::rcx_call_arg at +0x40");
static_assert(sizeof(ChunkState_e870870_c09) == 0x48, "ChunkState_e870870_c09 size");

} // namespace d3d12
} // namespace native
