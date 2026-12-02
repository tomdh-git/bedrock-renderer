#pragma once
// Layout constants for chunk 0xe8730eb..0xe8730f4 of 0xe870870 (Material::parseBody, part 16/48).
// The chunk is three instructions: 0xe8730eb mov rcx,r12; 0xe8730ee call 0x9BC830; 0xe8730f3 nop.
// rcx at the call = r12 = &SSO string object on parseBody's frame at [rbp+0x340] (ptr@+0x00, size@+0x10, cap@+0x18).
// sub_9bc830 (boundary alloc, docs/data/native_boundary.tsv line 149) is called with this pointer;
// it initializes the string object with a vtable (via tail-call to sub_3af8d0).
// The call's return value (rax) is dead: 0xe8730f3 nop follows and nothing reads rax.
// Live-in registers [V] plan row 0x0E8730EB 0x0E8730F4: r13=this (Material*), rsi=stream
// (std::istream&), r15d=maxPlatform (u8), loop-carried r14d index; frame [rsp,rsp+0x4a8],
// rbp=rsp+0x80; callee-saved xmm6@[rbp+0x400], xmm7@[rbp+0x410], gprs rbp/r15/r14/r13/r12/rsi/rdi/rbx preserved.
// The struct is passed by pointer to the static inline step function; offset/size layout asserted below.

#include <cstddef>
#include <cstdint>

namespace native {
namespace d3d12 {

// Live state passed into the chunk step function.
// Documented in docs/functions/e870870.md section 'Chunk state' (chunk c15).
struct ChunkState_e870870_c15 {
    void* r13_this = nullptr;      // +0x00 Material* this (ABI rcx), preserved across the chunk [V]
    void* rsi_stream = nullptr;    // +0x08 std::istream& stream (ABI rdx), preserved across the chunk [V]
    uint8_t r15d_maxPlatform = 0;  // +0x10 maxPlatform u8 (ABI r8b), preserved across the chunk [V]
    uint64_t r14 = 0;              // +0x18 loop index (r14d), preserved across the chunk [V]
    uint8_t local_340[0x18] = {};  // +0x20 model of frame slot [rbp+0x340]: SSO string object
                                   //      ptr@+0x00, size@+0x10, cap@+0x18; 0x18 bytes covers
                                   //      sub_3af8d0's writes [+0x00],[+0x08..+0x1F] [V 0x3af8d0]
    void* rcx_call_arg = nullptr;  // +0x38 rcx at 0xe8730ee: &local_340 == &frame slot [rbp+0x340],
                                   //      equals r12 at chunk entry [V 0xe870908 mov r12,rdi; 0xe8708c1 lea rdi,[rbp+0x340]]
};

static_assert(offsetof(ChunkState_e870870_c15, r13_this) == 0x00, "ChunkState_e870870_c15::r13_this at +0x00");
static_assert(offsetof(ChunkState_e870870_c15, rsi_stream) == 0x08, "ChunkState_e870870_c15::rsi_stream at +0x08");
static_assert(offsetof(ChunkState_e870870_c15, r15d_maxPlatform) == 0x10, "ChunkState_e870870_c15::r15d_maxPlatform at +0x10");
static_assert(offsetof(ChunkState_e870870_c15, r14) == 0x18, "ChunkState_e870870_c15::r14 at +0x18");
static_assert(offsetof(ChunkState_e870870_c15, local_340) == 0x20, "ChunkState_e870870_c15::local_340 at +0x20");
static_assert(offsetof(ChunkState_e870870_c15, rcx_call_arg) == 0x38, "ChunkState_e870870_c15::rcx_call_arg at +0x38");
static_assert(sizeof(ChunkState_e870870_c15) == 0x40, "ChunkState_e870870_c15 size");

} // namespace d3d12
} // namespace native
