#pragma once

// LIFT 0xe870870 chunk c05 0xe872101..0xe87211a
// Material::parseBody loop header: zero args and call through data slot 0xF9A8C78

#include <cstdint>
#include <cstddef>

namespace native {

// Forward declaration for the data slot function pointer type
// Signature inferred from call site: 5 args (rcx, rdx, r8, r9, [rsp+0x20]), all zeroed
using DataSlotFn = void(*)(void*, void*, void*, void*, void*);

// Chunk state for 0xe872101..0xe87211a (part 6/48)
// Live-in at chunk entry [V docs/data/native_chunks/e870870.tsv line 6]:
//   r13 = this (Material*)
//   rsi = stream (std::istream&)
//   r15d = maxPlatform (u8)
//   r14d = loop index
//   frame [rsp, rsp+0x4a8], rbp = rsp+0x80
//   callee-saved xmm6@[rbp+0x400], xmm7@[rbp+0x410]
//   gprs rbp/r15/r14/r13/r12/rsi/rdi/rbx preserved
struct ChunkState_e870870_c05 {
    void* r13_this = nullptr;           // +0x00 Material* this (ABI rcx) [V 0xe8708aa mov r13,rcx]
    void* rsi_stream = nullptr;         // +0x08 std::istream& stream (ABI rdx) [V 0xe8708a7 mov rsi,rdx]
    uint8_t r15d_maxPlatform = 0;       // +0x10 maxPlatform u8 (ABI r8b) [V 0xe8708a4 mov r15d,r8d]
    uint64_t r14 = 0;                   // +0x18 loop index (r14d) [V loop-carried]
    // No writes to preserved registers in this chunk [V]

    // Data slot address for the indirect call [V 0xe872114 call qword ptr [0xF9A8C78]]
    static constexpr std::uintptr_t DataSlot_StringCtor = 0xF9A8C78;
};

static_assert(offsetof(ChunkState_e870870_c05, r13_this) == 0x00, "r13_this at +0x00");
static_assert(offsetof(ChunkState_e870870_c05, rsi_stream) == 0x08, "rsi_stream at +0x08");
static_assert(offsetof(ChunkState_e870870_c05, r15d_maxPlatform) == 0x10, "r15d_maxPlatform at +0x10");
static_assert(offsetof(ChunkState_e870870_c05, r14) == 0x18, "r14 at +0x18");
static_assert(sizeof(ChunkState_e870870_c05) == 0x20, "ChunkState_e870870_c05 size 0x20");

// Step function for chunk c05: implements 0xe872101..0xe87211a
// Writes: rcx, rdx, r8, r9, [rsp+0x20] (all zeroed), calls through data slot
// Preserves: r13, rsi, r15d, r14, rdi, rbx, r12, rbp, xmm6, xmm7
void sub_e870870_chunk_c05_step(ChunkState_e870870_c05* state);

} // namespace native
