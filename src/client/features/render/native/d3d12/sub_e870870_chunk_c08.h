#pragma once
// Layout constants for chunk 0xe87212a..0xe87212f of 0xe870870 (Material::parseBody, part 9/48).
// The chunk is one instruction, 0xe87212a call 0x73150 (boundary stl, string deallocator:
// docs/data/native_boundary.tsv line 2). rcx at the call = &16-byte string object on the
// frame ([rbp+0x340] edge: 0xe87211a lea rcx,[rbp+0x340] + jmp; [rbp+0x2D0] edge:
// 0xe872123 lea rcx,[rbp+0x2D0]); both predecessors load rcx right before the call, so the
// value is handed over through the state (member rcx_call_arg). The call's return value (rax)
// is dead: 0xe87212f lea rcx,[rbp+0x1C0] follows and nothing reads rax.
// Live-in registers [V] plan row 0x0E87212A 0x0E87212F: r13=this (Material*), rsi=stream
// (std::istream&), r15d=maxPlatform (u8), loop-carried r14d index; frame [rsp,rsp+0x4a8],
// rbp=rsp+0x80; all preserved across this chunk. The struct is passed by pointer to the
// static inline step function; offset/size layout asserted below.

#include <cstddef>
#include <cstdint>

namespace native {
namespace d3d12 {

// Live state passed into the chunk step function.
// Documented in docs/functions/e870870.md section 'Chunk state' (chunk c08).
struct ChunkState_e870870_c08 {
    void* r13_this = nullptr;      // +0x00 Material* this (ABI rcx), preserved across the chunk [V]
    void* rsi_stream = nullptr;    // +0x08 std::istream& stream (ABI rdx), preserved across the chunk [V]
    uint8_t r15d_maxPlatform = 0;  // +0x10 maxPlatform u8 (ABI r8b), preserved across the chunk [V]
    uint64_t r14 = 0;              // +0x18 loop index (r14d), preserved across the chunk [V]
    void* rcx_call_arg = nullptr;  // +0x20 rcx at 0xe87212a: &string object ([rbp+0x340] or [rbp+0x2D0])
};                                 //                                   set by preceding chunk [V 0xe87211a/0xe872123]

static_assert(offsetof(ChunkState_e870870_c08, r13_this) == 0x00, "ChunkState_e870870_c08::r13_this at +0x00");
static_assert(offsetof(ChunkState_e870870_c08, rsi_stream) == 0x08, "ChunkState_e870870_c08::rsi_stream at +0x08");
static_assert(offsetof(ChunkState_e870870_c08, r15d_maxPlatform) == 0x10, "ChunkState_e870870_c08::r15d_maxPlatform at +0x10");
static_assert(offsetof(ChunkState_e870870_c08, r14) == 0x18, "ChunkState_e870870_c08::r14 at +0x18");
static_assert(offsetof(ChunkState_e870870_c08, rcx_call_arg) == 0x20, "ChunkState_e870870_c08::rcx_call_arg at +0x20");
static_assert(sizeof(ChunkState_e870870_c08) == 0x28, "ChunkState_e870870_c08 size");

} // namespace d3d12
} // namespace native
