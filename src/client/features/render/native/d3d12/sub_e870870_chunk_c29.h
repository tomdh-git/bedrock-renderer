#pragma once

#include <cstdint>
#include <cstddef>

namespace native {

// Chunk state for 0xe87332f..0xe87333c (part 30/48)
// [V] docs/data/native_chunks/e870870.tsv line 30: epilogue live-in at 0xe87332f is r13=this(Material*), rsi=stream(std::istream&), r15d=maxPlatform(u8 ABI args); frame [rsp,rsp+0x4a8], rbp=rsp+0x80; callee-saved xmm6@[rbp+0x400], xmm7@[rbp+0x410], gprs rbp/r15/r14/r13/r12/rsi/rdi/rbx preserved.
// r12 holds &frame_slot[rbp+0x340] (set at 0xe8708c1 lea rdi,[rbp+0x340]; 0xe870908 mov r12,rdi) [V].
// The chunk writes r12 to [rbp+0x338] then calls boundary::sub_75720 (noreturn).
struct ChunkState_e870870_c29 {
    void* r13_this = nullptr;             // +0x00 Material* this (ABI rcx), preserved across the chunk [V 0xe8708aa mov r13,rcx]
    void* rsi_stream = nullptr;           // +0x08 std::istream& stream (ABI rdx), preserved across the chunk [V 0xe8708a7 mov rsi,rdx]
    std::uint8_t r15d_maxPlatform = 0;    // +0x10 maxPlatform u8 (ABI r8b), preserved across the chunk [V 0xe8708a4 mov r15d,r8d]
    std::uint64_t r14 = 0;                // +0x18 loop index (r14d), preserved across the chunk [V]
    void* r12_frame_340 = nullptr;        // +0x20 r12 at entry: &frame slot [rbp+0x340] (SSO string object, ptr@+0x00, size@+0x10, cap@+0x18) [V 0xe8708c1,0xe870908]
    std::uint8_t local_338[0x8] = {};     // +0x28 model of frame slot [rbp+0x338]: receives r12 (8 bytes) [V 0xe87332f mov [rbp+0x338],r12]
};

static_assert(offsetof(ChunkState_e870870_c29, r13_this) == 0x00, "ChunkState_e870870_c29::r13_this at +0x00");
static_assert(offsetof(ChunkState_e870870_c29, rsi_stream) == 0x08, "ChunkState_e870870_c29::rsi_stream at +0x08");
static_assert(offsetof(ChunkState_e870870_c29, r15d_maxPlatform) == 0x10, "ChunkState_e870870_c29::r15d_maxPlatform at +0x10");
static_assert(offsetof(ChunkState_e870870_c29, r14) == 0x18, "ChunkState_e870870_c29::r14 at +0x18");
static_assert(offsetof(ChunkState_e870870_c29, r12_frame_340) == 0x20, "ChunkState_e870870_c29::r12_frame_340 at +0x20");
static_assert(offsetof(ChunkState_e870870_c29, local_338) == 0x28, "ChunkState_e870870_c29::local_338 at +0x28");
static_assert(sizeof(ChunkState_e870870_c29) == 0x30, "ChunkState_e870870_c29 size");

// Step function for chunk 0xe87332f..0xe87333c
// Writes state->local_338 from state->r12_frame_340, then calls boundary::sub_75720 (noreturn).
void sub_e870870_chunk_c29_step(ChunkState_e870870_c29* state);

} // namespace native