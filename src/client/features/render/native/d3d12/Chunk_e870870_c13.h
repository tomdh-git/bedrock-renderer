#pragma once
// Layout constants for chunk 0xe87214a..0xe87216f of 0xe870870 (Material::parseBody, part 14/48).
// The chunk is the function epilogue:
//   0xe87214a mov eax,r14d ; 0xe87214d movaps xmm6,[rbp+0x400] ; 0xe872154 movaps xmm7,[rbp+0x410] ;
//   0xe87215b add rsp,0x4A8 ; pop rbx,rdi,rsi,r12,r13,r14,r15,rbp ; 0xe87216e ret.
// Range end 0xe87216f is exclusive; the next instruction (0xe87216f lea rdx,[rbp+0x320]) belongs to the
// following block. No calls in this range; no writes to game memory.
// Live-in [V] plan row 0x0E87214A 0x0E87216F (docs/data/native_chunks/e870870.tsv line 14):
// r13=this (Material*), rsi=stream (std::istream&), r15d=maxPlatform (u8); r14 = loop index (loop-carried).
// Frame [rsp,rsp+0x4a8], rbp=rsp+0x80; callee-saved xmm6@[rbp+0x400], xmm7@[rbp+0x410] (saved by the
// prologue at 0xe870892/0xe87088b) and gprs rbp/r15/r14/r13/r12/rsi/rdi/rbx are restored here; they are
// preserved in the chunk state and not reloaded from memory by the step.
// Documented in docs/functions/e870870.md section 'Chunk state' (chunk c13).
// Offset/size layout asserted below; the struct itself is not a game object.
#include <cstddef>
#include <cstdint>

namespace native {
namespace d3d12 {

// Live state passed into the chunk step function for chunk 0xe87214a..0xe87216f.
struct ChunkState_e870870_c13 {
    void* r13_this = nullptr;      // +0x00 Material* this (ABI rcx), preserved across the chunk [V]
    void* rsi_stream = nullptr;    // +0x08 std::istream& stream (ABI rdx), preserved across the chunk [V]
    uint8_t r15d_maxPlatform = 0;  // +0x10 maxPlatform u8 (ABI r8b), preserved across the chunk [V]
    uint64_t r14 = 0;              // +0x18 loop index (r14d); read by 0xe87214a mov eax,r14d for the return
    uint64_t retval = 0;           // +0x20 written by this chunk: rax = zero_extend(r14d) [V 0xe87214a mov eax,r14d],
    //                       i.e. parseBody's return value in rax at 0xe87216e ret.
};

static_assert(offsetof(ChunkState_e870870_c13, r13_this) == 0x00, "ChunkState_e870870_c13::r13_this at +0x00");
static_assert(offsetof(ChunkState_e870870_c13, rsi_stream) == 0x08, "ChunkState_e870870_c13::rsi_stream at +0x08");
static_assert(offsetof(ChunkState_e870870_c13, r15d_maxPlatform) == 0x10, "ChunkState_e870870_c13::r15d_maxPlatform at +0x10");
static_assert(offsetof(ChunkState_e870870_c13, r14) == 0x18, "ChunkState_e870870_c13::r14 at +0x18");
static_assert(offsetof(ChunkState_e870870_c13, retval) == 0x20, "ChunkState_e870870_c13::retval at +0x20");
static_assert(sizeof(ChunkState_e870870_c13) == 0x28, "ChunkState_e870870_c13 size");

} // namespace d3d12
} // namespace native
