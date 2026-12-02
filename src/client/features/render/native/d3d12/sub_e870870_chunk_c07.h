#pragma once
// Layout constants for chunk 0xe872123..0xe87212a of 0xe870870 (Material::parseBody, part 8/48).
// The chunk is exactly one instruction, 0xe872123 lea rcx,[rbp+0x2D0]: rcx = &SSO string object
// on parseBody's frame at offset 0x2D0 (ptr@+0x00, size@+0x10, cap@+0x18 [V docs/data/native_boundary.tsv
// line 2, sub_73150 touches [+0x00],[+0x10],[+0x18]); the address is handed to chunk c08
// (0xe87212a call 0x73150) via rcx_call_arg. No calls in range.
// Live-in registers [V] plan row 0x0E872123 0x0E87212A: r13=this (Material*), rsi=stream
// (std::istream&), r15d=maxPlatform (u8), loop-carried r14d index; frame [rsp,rsp+0x4a8],
// rbp=rsp+0x80; all preserved across this chunk. The struct is passed by pointer to the
// static inline step function; offset/size layout asserted below.

#include <cstddef>
#include <cstdint>

namespace native {
namespace d3d12 {

// Live state passed into the chunk step function.
// Documented in docs/functions/e870870.md section 'Chunk state' (chunk c07).
struct ChunkState_e870870_c07 {
    void* r13_this = nullptr;      // +0x00 Material* this (ABI rcx), preserved across the chunk [V]
    void* rsi_stream = nullptr;    // +0x08 std::istream& stream (ABI rdx), preserved across the chunk [V]
    uint8_t r15d_maxPlatform = 0;  // +0x10 maxPlatform u8 (ABI r8b), preserved across the chunk [V]
    uint64_t r14 = 0;              // +0x18 loop index (r14d), preserved across the chunk [V]
    uint8_t local_2d0[0x20] = {};  // +0x20 model of frame slot [rbp+0x2D0] (SSO string object:
    //                              ptr@+0x00, size@+0x10, cap@+0x18; 0x20 bytes covers
    //                              sub_73150's writes [+0x00],[+0x10],[+0x18] [V boundary line 2])
    void* rcx_call_arg = nullptr;  // +0x40 rcx at 0xe87212a: &local_2d0 == &frame slot [rbp+0x2D0],
    //                              written by 0xe872123 lea rcx,[rbp+0x2D0], read by chunk c08
};                                 // (0xe87212a call 0x73150) [V 0xe872123]

static_assert(offsetof(ChunkState_e870870_c07, r13_this) == 0x00, "ChunkState_e870870_c07::r13_this at +0x00");
static_assert(offsetof(ChunkState_e870870_c07, rsi_stream) == 0x08, "ChunkState_e870870_c07::rsi_stream at +0x08");
static_assert(offsetof(ChunkState_e870870_c07, r15d_maxPlatform) == 0x10, "ChunkState_e870870_c07::r15d_maxPlatform at +0x10");
static_assert(offsetof(ChunkState_e870870_c07, r14) == 0x18, "ChunkState_e870870_c07::r14 at +0x18");
static_assert(offsetof(ChunkState_e870870_c07, local_2d0) == 0x20, "ChunkState_e870870_c07::local_2d0 at +0x20");
static_assert(offsetof(ChunkState_e870870_c07, rcx_call_arg) == 0x40, "ChunkState_e870870_c07::rcx_call_arg at +0x40");
static_assert(sizeof(ChunkState_e870870_c07) == 0x48, "ChunkState_e870870_c07 size");

} // namespace d3d12
} // namespace native
