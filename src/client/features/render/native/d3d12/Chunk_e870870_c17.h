#pragma once
// Layout constants for chunk 0xe87311f..0xe87314b of 0xe870870 (Material::parseBody, part 18/48).
// The chunk is one epilogue block:
//   0xe87311f xorps xmm0,xmm0 ; 0xe873122 movups [rbp+0x348],xmm0 ;
//   0xe873129 lea rax,[0xF08E738] ; 0xe873130 mov [rbp+0x340],rax ;
//   0xe873137 lea rdx,[0xFB3B080] ; 0xe87313e lea rcx,[rbp+0x340] ;
//   0xe873145 call 0xEEC6D80 ; 0xe87314a nop.
// Range end 0xe87314b is exclusive. One call in the range: 0xe873145 call 0xEEC6D80 ->
// native::sub_eec6d80 (lift callee, classified `lift` [V docs/data/native_boundary.tsv line 521]);
// its return value (rax) is dead at the call site (0xe87314a nop follows; nothing reads rax before
// the next block overwrites it).
// The chunk writes frame slot [rbp+0x340..0x357] (modeled by local_340): ptr@+0x00 = imageBase + 0xF08E738
// (data symbol data_f08e738, loaded by 0xe873129 lea rax,[0xF08E738]) and bytes +0x08..+0x17 zeroed
// (0xe87311f xorps xmm0,xmm0 ; 0xe873122 movups [rbp+0x348],xmm0). It then calls
// native::sub_eec6d80(&local_340, imageBase + 0xFB3B080) (rdx loaded by 0xe873137 lea rdx,[0xFB3B080]);
// no writes to game memory outside the modeled slot.
// Live-in [V] plan row 0x0E87311F 0x0E87314B (docs/data/native_chunks/e870870.tsv line 18):
// r13=this (Material*), rsi=stream (std::istream&), r15d=maxPlatform (u8); r14 = loop index (loop-carried,
// preserved); frame [rsp,rsp+0x4a8], rbp=rsp+0x80; callee-saved xmm6@[rbp+0x400], xmm7@[rbp+0x410] and
// gprs rbp/r15/r14/r13/r12/rsi/rdi/rbx are preserved across this chunk and untouched by it.
// Documented in docs/functions/e870870.md section 'Chunk state' (chunk c17).
// Offset/size layout asserted below; the struct itself is not a game object.
#include <cstddef>
#include <cstdint>

namespace native {

// Forward declaration for the lift callee sub_eec6d80 (0xeec6d80). Classified `lift`
// [V docs/data/native_boundary.tsv line 521]; defined by its own unit and called here through
// its native symbol (hard rule: lift callees are called, never wrapped as boundary and never a blocker).
void sub_eec6d80(void* rcx, const void* rdx);

namespace d3d12 {

// Live state passed into the chunk step function for chunk 0xe87311f..0xe87314b.
// Mirrors the live registers at chunk entry and the modeled frame slot [rbp+0x340].
// The struct is passed by pointer to the static inline step function.
struct ChunkState_e870870_c17 {
    void* r13_this = nullptr;      // +0x00 Material* this (ABI rcx), preserved across the chunk [V]
    void* rsi_stream = nullptr;    // +0x08 std::istream& stream (ABI rdx), preserved across the chunk [V]
    uint8_t r15d_maxPlatform = 0;  // +0x10 maxPlatform u8 (ABI r8b), preserved across the chunk [V]
    uint64_t r14 = 0;              // +0x18 loop index (r14d), preserved across the chunk [V]
    uint8_t local_340[0x20] = {};  // +0x20 model of frame slot [rbp+0x340]: SSO string object,
    //                              ptr@+0x00, size@+0x10, cap@+0x18 [V boundary line 2]; 0x20 bytes
    //                              covers this chunk's writes: [+0x00] by 0xe873130 mov [rbp+0x340],rax
    //                              and [+0x08..+0x17] by 0xe873122 movups [rbp+0x348],xmm0 [V]
};

static_assert(offsetof(ChunkState_e870870_c17, r13_this) == 0x00, "ChunkState_e870870_c17::r13_this at +0x00");
static_assert(offsetof(ChunkState_e870870_c17, rsi_stream) == 0x08, "ChunkState_e870870_c17::rsi_stream at +0x08");
static_assert(offsetof(ChunkState_e870870_c17, r15d_maxPlatform) == 0x10, "ChunkState_e870870_c17::r15d_maxPlatform at +0x10");
static_assert(offsetof(ChunkState_e870870_c17, r14) == 0x18, "ChunkState_e870870_c17::r14 at +0x18");
static_assert(offsetof(ChunkState_e870870_c17, local_340) == 0x20, "ChunkState_e870870_c17::local_340 at +0x20");
static_assert(sizeof(ChunkState_e870870_c17) == 0x40, "ChunkState_e870870_c17 size");

} // namespace d3d12
} // namespace native
