// LIFT 0xe870870 size 0x2d7a 1.26.62.01 Material::parseBody (buffers, uniforms, properties, passes, variants, shaders; per-stage platform pick) chunk c01
#pragma once

#include <cstdint>
#include <cstddef>

namespace native {

// Chunk state for 0xe871a27..0xe871a31 (part 2/48)
// Live-in at 0xe871a27 [V docs/data/native_chunks/e870870.tsv line 2; disassembly 0xe8720fb..0xe871a27]:
//   r13 = this (Material*), rsi = stream (std::istream&), r15d = maxPlatform (u8 ABI arg)
//   frame [rsp, rsp+0x4a8], rbp = rsp+0x80
//   callee-saved: xmm6@[rbp+0x400], xmm7@[rbp+0x410], gprs rbp/r15/r14/r13/r12/rsi/rdi/rbx preserved
//   loop-carried r14d index at header
//   rax = string capacity (from [rbp+0x118]), r8 = allocator header (from [[rbp+0x100]-8]) [V 0xe8720c3, 0xe8720ec]
struct ChunkState_e870870_c01 {
    void* r13_this = nullptr;             // +0x00 Material* this (ABI rcx), preserved across the chunk [V]
    void* rsi_stream = nullptr;           // +0x08 std::istream& stream (ABI rdx), preserved across the chunk [V]
    uint8_t r15d_maxPlatform = 0;         // +0x10 maxPlatform u8 (ABI r8b), preserved across the chunk [V]
    uint64_t r14 = 0;                     // +0x18 loop index (r14d), preserved across the chunk [V]
    uint64_t rax_capacity = 0;            // +0x20 rax at entry: string capacity from [rbp+0x118] [V]
    uint64_t r8_allocator_header = 0;     // +0x28 r8 at entry: allocator header from [[rbp+0x100]-8] [V]
    void* rcx_call_arg = nullptr;         // +0x30 rcx for call in chunk c02: = r8_allocator_header [V]
};

static_assert(offsetof(ChunkState_e870870_c01, r13_this) == 0x00, "ChunkState_e870870_c01::r13_this at +0x00");
static_assert(offsetof(ChunkState_e870870_c01, rsi_stream) == 0x08, "ChunkState_e870870_c01::rsi_stream at +0x08");
static_assert(offsetof(ChunkState_e870870_c01, r15d_maxPlatform) == 0x10, "ChunkState_e870870_c01::r15d_maxPlatform at +0x10");
static_assert(offsetof(ChunkState_e870870_c01, r14) == 0x18, "ChunkState_e870870_c01::r14 at +0x18");
static_assert(offsetof(ChunkState_e870870_c01, rax_capacity) == 0x20, "ChunkState_e870870_c01::rax_capacity at +0x20");
static_assert(offsetof(ChunkState_e870870_c01, r8_allocator_header) == 0x28, "ChunkState_e870870_c01::r8_allocator_header at +0x28");
static_assert(offsetof(ChunkState_e870870_c01, rcx_call_arg) == 0x30, "ChunkState_e870870_c01::rcx_call_arg at +0x30");
static_assert(sizeof(ChunkState_e870870_c01) == 0x38, "ChunkState_e870870_c01 size");

// Step function for chunk c01 (0xe871a27..0xe871a31)
// Implements: add rax,0x28; mov rdx,rax; mov rcx,r8
// Writes: state->rax_capacity, state->rcx_call_arg
// Reads: state->rax_capacity, state->r8_allocator_header
void sub_e870870_chunk_c01(ChunkState_e870870_c01* state);

} // namespace native
