#pragma once
// Layout constants for chunk 0xe8733a7..0xe8733ad of 0xe870870 (Material::parseBody, part 35/48).
// The chunk is two instructions: 0xe8733a7 call 0x75720 (boundary stl, docs/data/native_boundary.tsv line 3;
// entry 0x75720: 0x75720 sub rsp,0x28 / 0x75724 lea rcx,"string too long" / 0x7572b call 0xEEC5850 / 0x75730 int3 --
// reloads rcx before any use, never reads rdx, never returns normally; both call arguments are dead at entry [V])
// followed by 0xe8733ac nop. No game object fields are read or written by this chunk.
// Live-in registers [V] plan row 0x0E8733A7 0x0E8733AD: r13=this (Material*), rsi=stream (std::istream&),
// r15d=maxPlatform (u8); frame [rsp,rsp+0x4a8], rbp=rsp+0x80; callee-saved gprs preserved. rcx at 0xe8733a7 is
// handed over through the state (member rcx_call_arg); rdx is the immediate loaded by
// 0xe873393 lea rdx,[0xFB3B080] = native::imageBase() + 0xFB3B080ull [V].
// The struct is passed by pointer to the static inline step function; offset/size layout asserted below.

#include <cstddef>
#include <cstdint>
#include <type_traits>

namespace native {
namespace d3d12 {

// Live state passed into the chunk step function.
// Documented in docs/functions/e870870.md section 'Chunk state' (chunk c34).
struct ChunkState_e870870_c34 {
    void* r13_this = nullptr;      // +0x00 Material* this (ABI rcx), preserved across the chunk [V]
    void* rsi_stream = nullptr;    // +0x08 std::istream& stream (ABI rdx), preserved across the chunk [V]
    uint8_t r15d_maxPlatform = 0;  // +0x10 maxPlatform u8 (ABI r8b), preserved across the chunk [V]
    uint64_t r14 = 0;              // +0x18 callee-saved register, preserved across the chunk [V]
    void* rcx_call_arg = nullptr;  // +0x20 rcx at 0xe8733a7: live-in from the preceding chunk,
                                   // passed as the first argument of 0xe8733a7 call 0x75720
};

static_assert(std::is_standard_layout_v<ChunkState_e870870_c34>, "ChunkState_e870870_c34 must be standard layout");
static_assert(offsetof(ChunkState_e870870_c34, r13_this) == 0x00, "ChunkState_e870870_c34::r13_this at +0x00");
static_assert(offsetof(ChunkState_e870870_c34, rsi_stream) == 0x08, "ChunkState_e870870_c34::rsi_stream at +0x08");
static_assert(offsetof(ChunkState_e870870_c34, r15d_maxPlatform) == 0x10, "ChunkState_e870870_c34::r15d_maxPlatform at +0x10");
static_assert(offsetof(ChunkState_e870870_c34, r14) == 0x18, "ChunkState_e870870_c34::r14 at +0x18");
static_assert(offsetof(ChunkState_e870870_c34, rcx_call_arg) == 0x20, "ChunkState_e870870_c34::rcx_call_arg at +0x20");
static_assert(sizeof(ChunkState_e870870_c34) == 0x28, "ChunkState_e870870_c34 size");

} // namespace d3d12
} // namespace native
