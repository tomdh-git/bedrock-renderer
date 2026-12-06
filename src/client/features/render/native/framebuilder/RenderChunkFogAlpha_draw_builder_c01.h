// Chunk c01 of RenderChunkFogAlpha (0x670b6e0): draw-builder part 2/6.
// Range 0x670c75a..0x670de58.  All offsets are [rbp+off] of the parent frame.
#pragma once

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <cmath>

namespace native::framebuilder {

// One SSE register: low 64 bits, high 64 bits, or four floats.
union XmmC01 {
    uint64_t q[2];
    float    f[4];
};
static_assert(sizeof(XmmC01) == 16, "XmmC01 must be one SSE register");

// Frame constants of the assembled function (dossier docs/functions/670b6e0.md).
struct ChunkC01Offsets {
    static constexpr uint32_t FRAME_SIZE   = 0x988;  // sub rsp,0x988
    static constexpr uint32_t ARG1_THIS    = 0x778;  // spilled rcx
    static constexpr uint32_t ARG2_FRAME   = 0x838;  // spilled rdx
    static constexpr uint32_t ARG4_UNK     = 0x108;  // spilled r9
    static constexpr uint32_t VEC_BASE     = 0x580;  // r13
    static constexpr uint32_t WORD_OUTPUT  = 0x720;  // u16 word of the record
    static constexpr uint32_t CHUNK_LIST   = 0x788;  // chunk list head
    static constexpr uint32_t WORD_718     = 0x718;
    static constexpr uint32_t WORD_748     = 0x748;
    static constexpr uint32_t WORD_758     = 0x758;
    static constexpr uint32_t WORD_768     = 0x768;
    static constexpr uint32_t ALLOC_BYTE   = 0x848;  // allocator return byte
    static constexpr uint32_t FLAG_840     = 0x840;
    static constexpr uint32_t FLAG_846     = 0x846;
    static constexpr uint32_t REC_6C0      = 0x6C0;  // 0x58-byte record staging
    static constexpr uint32_t REC_6C8      = 0x6C8;
    static constexpr uint32_t REC_6D8      = 0x6D8;
    static constexpr uint32_t REC_700      = 0x700;
    static constexpr uint32_t REC_710      = 0x710;
    static constexpr uint32_t BLOCK_584    = 0x584;  // trailing 0x1D4-byte record block
    static constexpr uint32_t BLOCK_260    = 0x260;
    static constexpr uint32_t BLOCK_2D0    = 0x2D0;
    static constexpr uint32_t BLOCK_310    = 0x310;
    static constexpr uint32_t BLOCK_3E0    = 0x3E0;  // 12 zeroed XMM words
    static constexpr uint32_t BLOCK_4C0    = 0x4C0;
    static constexpr uint32_t DWORD_40C    = 0x40C;
    static constexpr uint32_t DWORD_7CC    = 0x7CC;
    static constexpr uint32_t PTR_7D0      = 0x7D0;
    static constexpr uint32_t PTR_790      = 0x790;
    static constexpr uint32_t INT_830      = 0x830;
    static constexpr uint32_t INT_82C      = 0x82C;
    static constexpr uint32_t FOG_784      = 0x784;
};
static_assert(ChunkC01Offsets::FRAME_SIZE == 0x988, "frame size");
static_assert(ChunkC01Offsets::PTR_7D0 + 0x28 <= ChunkC01Offsets::FRAME_SIZE, "7D0 block fits");
static_assert(ChunkC01Offsets::BLOCK_584 + 0x1D4 <= ChunkC01Offsets::FRAME_SIZE, "584 block fits");
static_assert(ChunkC01Offsets::BLOCK_4C0 + 0xAF <= ChunkC01Offsets::FRAME_SIZE, "4C0 block fits");

// Live state at the chunk boundary 0x670c75a (docs/data/native_chunks/670b6e0.tsv):
// callee-saved GPRs, the two SSE registers that carry record data, and the raw
// [rbp+off] frame.  rdx is the pending record write pointer (set by the parent
// before 0x670c75a); rax is the scratch qword stored as a word at 0x670d141 /
// 0x670d3d8 (set before this chunk by the parent).
struct LiveStateC01 {
    uint64_t rax;   // +0x00  live scratch (low 16 bits stored at [rbp+0x350])
    uint64_t rdx;   // +0x08  record write pointer
    uint64_t rbx;   // +0x10  iterator
    uint64_t rsi;   // +0x18
    uint64_t rdi;   // +0x20  variant (a3)
    uint64_t r12;   // +0x28  frame context (a2)
    uint64_t r13;   // +0x30  vector base [rbp+0x580]
    uint64_t r14;   // +0x38  record staging destination
    uint64_t r15;   // +0x40  current output container
    uint64_t rbp;   // +0x48
    XmmC01   xmm6;  // zero
    XmmC01   xmm12; // record float
    XmmC01   xmm13; // record float increment
    XmmC01   xmm14; // record float increment (4 lanes)
    XmmC01   xmm15; // record floats (4 lanes)
    uint32_t entry_pc; // RVA of the block to execute (default 0x670c75a)
    alignas(16) uint8_t frame[ChunkC01Offsets::FRAME_SIZE];

    template <typename T> T& at(uint32_t off) { return *reinterpret_cast<T*>(frame + off); }
};
static_assert(offsetof(LiveStateC01, frame) % 16 == 0, "frame is 16-byte aligned");

// Lift-set callees used by this chunk (forward declarations, lifted by their own units).
void sub_67e2190(void* rcx, void* rdx);
void sub_678f640(void* rcx, void* rdx, void* r8, void* r9);
void sub_67e2540(void* rcx, void* rdx, void* r8, void* r9);
void sub_678e1d0(void* rcx, void* rdx, void* r8, void* r9, void* stack20);
void sub_67e23f0(void* rcx);
void sub_678e420(void* rcx, void* rdx, void* r8, void* r9, void* stack20);
void sub_6791420(void* rcx, void* rdx, void* r8, void* r9, void* s20, void* s28, void* s30, void* s38);
void* sub_5aba5c0(void* rcx);
void sub_6769ee0(void* rcx, void* rdx, void* r8, void* r9, float s20);
void sub_676a670(void* rcx, void* rdx, void* r8);
void sub_6764990(void* rcx, void* rdx);
void sub_6792980(void* rcx, void* rdx, void* r8, void* r9, void* s20);
void sub_6791af0(void* rcx, void* rdx, void* r8, void* r9, void* s20, void* s28, void* s30);
void sub_6760a80(void* rcx, void* rdx, void* r8);

// Boundary callees (docs/data/native_boundary.tsv).
namespace boundary {
    void sub_1ef6f90(void* rcx, void* rdx, void* r8); // 0x1EF6F90 stl vector grow/append
}

// Chunk step: runs from entry_pc until it leaves the chunk; returns the next RVA.
uint64_t chunk_c01(LiveStateC01& s);

} // namespace native::framebuilder
