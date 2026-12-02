#pragma once
// Layout constants for chunk 0xe87333c..0xe873349 of 0xe870870 (Material::parseBody, part 31/48).
// The chunk loads rcx with the address of the string "unordered_map/set too long" [V 0xe87333c],
// calls sub_eec5850 (classified `lift` [V docs/data/native_boundary.tsv line 520]),
// then executes a nop [V 0xe873348]. The call target is an indirect jump through [0xF9A7320]
// [V 0xeec5850 jmp qword ptr [0xF9A7320]]; it returns to the nop and execution continues.
// Live-in registers [V] plan row 0x0E87333C 0x0E873349: r13=this(Material*), rsi=stream
// (std::istream&), r15d=maxPlatform(u8); frame [rsp,rsp+0x4a8], rbp=rsp+0x80;
// callee-saved xmm6@[rbp+0x400], xmm7@[rbp+0x410], gprs rbp/r15/r14/r13/r12/rsi/rdi/rbx preserved.
// The chunk writes no state; the struct carries ABI live-ins across the chunk boundary.

#include <cstdint>
#include <cstddef>

namespace native {
namespace d3d12 {

// Live state passed into the chunk step function.
// Documented in docs/functions/e870870.md section 'Chunk state' (chunk c30).
struct ChunkState_e870870_c30 {
    // rcx = Material* this, saved to r13 at function entry [V 0xe8708aa mov r13,rcx]; untouched by this chunk
    void* r13_this = nullptr;
    // rdx = std::istream& stream, saved to rsi at function entry [V 0xe8708a7 mov rsi,rdx]; untouched by this chunk
    void* rsi_stream = nullptr;
    // r8b = maxPlatform (0x0D from loadFile), saved to r15d at function entry [V 0xe8708a4 mov r15d,r8d]; untouched by this chunk
    std::uint8_t r15d_maxPlatform = 0;
    // r14 = loop index (r14d), callee-saved across the function [V]; untouched by this chunk
    std::uint64_t r14 = 0;
};

static_assert(offsetof(ChunkState_e870870_c30, r13_this) == 0x00, "ChunkState_e870870_c30::r13_this at +0x00");
static_assert(offsetof(ChunkState_e870870_c30, rsi_stream) == 0x08, "ChunkState_e870870_c30::rsi_stream at +0x08");
static_assert(offsetof(ChunkState_e870870_c30, r15d_maxPlatform) == 0x10, "ChunkState_e870870_c30::r15d_maxPlatform at +0x10");
static_assert(offsetof(ChunkState_e870870_c30, r14) == 0x18, "ChunkState_e870870_c30::r14 at +0x18");
static_assert(sizeof(ChunkState_e870870_c30) == 0x20, "ChunkState_e870870_c30 size");

} // namespace d3d12
} // namespace native