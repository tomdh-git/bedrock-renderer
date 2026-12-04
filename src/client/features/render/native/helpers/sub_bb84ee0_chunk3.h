#pragma once
#include <cstddef>
#include <cstdint>
#include <emmintrin.h>
namespace native { namespace helpers {
struct ChunkState_bb84ee0_c03 {
    uint64_t rax=0,rbx=0,rcx=0,rdx=0,r8=0,r9=0,r10=0,r11=0,r12=0,r13=0,r14=0,r15=0;
    uint64_t rdi=0, rsi=0;
    __m128 xmm6{},xmm7{},xmm8{},xmm9{};
    uint64_t rbp=0, rsp=0, next_rva=0;
    uint8_t frame[0x1618];
};
static_assert(sizeof(ChunkState_bb84ee0_c03) == 0xC8 + 0x1618, "chunk state size");

// Forward declarations of lift-set callees called by this chunk (brief rule 66:
// each is called through its native symbol; none is a boundary wrapper).
// 0x567C8B0, 0x5679DB0, 0x56D56A0, 0x56B8630, 0xAB49C0, 0xAA6580, 0xBC039A0 have
// no committed lift header yet; 0x5667E70 (passes), 0x5667C80 and 0xE86B370
// (helpers) and 0xE869FF0 (d3d12) are declared in their own headers, included
// by the chunk .cpp.
void sub_567c8b0(void* a1, void* a2, void* a3);            // 0x567C8B0 lift set
void sub_5679db0(void* a1, void* a2, void* a3);            // 0x5679DB0 lift set
void sub_56d56a0(void* a1, void* a2, void* a3);            // 0x56D56A0 lift set
void sub_56b8630(void* a1, void* a2, void* a3);            // 0x56B8630 lift set
void sub_ab49c0(void* a1, void* a2);                       // 0xAB49C0 lift set
void sub_aa6580(void* a1, void* a2, void* a3);             // 0xAA6580 lift set
void sub_bc039a0(void* a1, void* a2, void* a3, void* a4);  // 0xBC039A0 lift set

namespace boundary {
    void sub_9d6d0(void* dst, void* len, const void* name);  // 0x9D6D0 stl std::string ctor (boundary)
}

static inline void chunk_bb84ee0_c03(ChunkState_bb84ee0_c03& s);
} } // namespace