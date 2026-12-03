#pragma once
// Layout constants for chunk 0xe87314b..0xe873177 of 0xe870870 (Material::parseBody, part 19/48).
// The chunk is eight instructions:
//   0xe87314b xorps xmm0,xmm0; 0xe87314e movups [rbp+0x348],xmm0; 0xe873155 lea rax,[0xF08E738];
//   0xe87315c mov [rbp+0x340],rax; 0xe873163 lea rdx,[0xFB3B080]; 0xe87316a lea rcx,[rbp+0x340];
//   0xe873171 call 0xEEC6D80; 0xe873176 nop
// It models frame slot [rbp+0x340..0x358) (local_340): ptr@+0x00 == [rbp+0x340] (8 bytes) is written
// with imageBase()+0xF08E738 (exception-object vtable) by 0xe873155/0xe87315c, then bytes +0x08..+0x17
// == [rbp+0x348..0x358) are zeroed by 0xe87314e movups [rbp+0x348],xmm0 (zero first, store ptr second,
// same order as the instructions), and the lift-set callee native::sub_eec6d80 (0xeec6d80, size 0x6;
// jmp qword ptr [0xF9A8A18] -> VCRUNTIME140!_CxxThrowException, noreturn [V: sub_eec6d80.h]) is called
// with rcx=&local_340 (exception object) and rdx=imageBase()+0xFB3B080 (throw info). R8/R9 (a2/a3) are
// dead at the noreturn call: no instruction in 0xe87314b..0xe873177 writes R8/R9 and _CxxThrowException
// reads only RCX/RDX, so 0 is passed (dead-argument convention, e.g. sub_eec6d80(excObj, 0xFB3B080ull,
// 0, 0) at 0x661a3ab). The 0xe873176 nop has no state effect.
// Live-in registers [V] plan row 0x0E87314B 0x0E873177: r13=this (Material*), rsi=stream
// (std::istream&), r15d=maxPlatform (u8), loop-carried r14d index; frame [rsp,rsp+0x4a8],
// rbp=rsp+0x80; callee-saved xmm6@[rbp+0x400], xmm7@[rbp+0x410], gprs rbp/r15/r14/r13/r12/rsi/rdi/rbx
// preserved across the chunk [V]. The struct is passed by pointer to the static inline step function;
// offset/size layout asserted below.
// Documented in docs/functions/e870870.md section 'Chunk state' (chunk c18).

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace native {

// Forward declaration for the lifted callee (classified `lift`, size 0x6, lifted by unit X7.eec6d80).
// Declared directly in namespace native so calls from native::d3d12 resolve to ::native::sub_eec6d80.
// Exact ABI [V: src/client/features/render/native/helpers/sub_eec6d80.h]: RCX=a0 (exception object),
// RDX=a1 (throw info); R8=a2, R9=a3 forwarded by the tail jump and read by nobody. Returns void;
// control never returns to the caller.
void sub_eec6d80(void* a0, std::uintptr_t a1, std::uintptr_t a2, std::uintptr_t a3);

namespace d3d12 {

// Live state passed into the chunk step function for chunk 0xe87314b..0xe873177.
// Documented in docs/functions/e870870.md section 'Chunk state' (chunk c18).
struct ChunkState_e870870_c18 {
    void* r13_this = nullptr;      // +0x00 Material* this (ABI rcx), preserved across the chunk [V]
    void* rsi_stream = nullptr;    // +0x08 std::istream& stream (ABI rdx), preserved across the chunk [V]
    uint8_t r15d_maxPlatform = 0;  // +0x10 maxPlatform u8 (ABI r8b), preserved across the chunk [V]
    uint64_t r14 = 0;              // +0x18 loop index (r14d), preserved across the chunk [V]
    uint8_t local_340[0x18] = {};  // +0x20 model of frame slot [rbp+0x340..0x358):
    //                              ptr@+0x00 == [rbp+0x340] (8 bytes, written with
    //                              imageBase()+0xF08E738); bytes +0x08..+0x17 ==
    //                              [rbp+0x348..0x358) zeroed by this chunk [V]
};

static_assert(offsetof(ChunkState_e870870_c18, r13_this) == 0x00, "ChunkState_e870870_c18::r13_this at +0x00");
static_assert(offsetof(ChunkState_e870870_c18, rsi_stream) == 0x08, "ChunkState_e870870_c18::rsi_stream at +0x08");
static_assert(offsetof(ChunkState_e870870_c18, r15d_maxPlatform) == 0x10, "ChunkState_e870870_c18::r15d_maxPlatform at +0x10");
static_assert(offsetof(ChunkState_e870870_c18, r14) == 0x18, "ChunkState_e870870_c18::r14 at +0x18");
static_assert(offsetof(ChunkState_e870870_c18, local_340) == 0x20, "ChunkState_e870870_c18::local_340 at +0x20");
static_assert(sizeof(ChunkState_e870870_c18) == 0x38, "ChunkState_e870870_c18 size");

} // namespace d3d12
} // namespace native
