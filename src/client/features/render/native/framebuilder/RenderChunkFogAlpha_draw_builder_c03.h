#pragma once
// Layout + live state for chunk 4 of RenderChunkFogAlpha draw-builder (0x670b6e0).
// Range 0x670f5c4..0x6710d84. All offsets are [rbp+off] in the original frame.

#include <cstdint>
#include <cstddef>
#include <cstring>

namespace native::framebuilder {

struct ChunkC03Offsets {
    static constexpr uint32_t FRAME_SIZE   = 0x988;
    static constexpr uint32_t ARG1_THIS    = 0x778;
    static constexpr uint32_t ARG2_FRAME   = 0x838;
    static constexpr uint32_t VEC_BASE     = 0x580;
    static constexpr uint32_t ALLOC_BYTE   = 0x848;
    static constexpr uint32_t ALLOC_BYTE2  = 0x857;
    static constexpr uint32_t FOG_MODE     = 0x80;

    // staged record headers / count words
    static constexpr uint32_t HEAD_3E0     = 0x3E0;
    static constexpr uint32_t QWORD_3E8    = 0x3E8;
    static constexpr uint32_t WORD_2B0     = 0x2B0;
    static constexpr uint32_t WORD_2B8     = 0x2B8;
    static constexpr uint32_t WORD_3F0     = 0x3F0;
    static constexpr uint32_t WORD_3F6     = 0x3F6;
    static constexpr uint32_t WORD_408     = 0x408;
    static constexpr uint32_t WORD_40A     = 0x40A;
    static constexpr uint32_t WORD_40C     = 0x40C;
    static constexpr uint32_t WORD_41C     = 0x41C;
    static constexpr uint32_t WORD_41E     = 0x41E;
    static constexpr uint32_t WORD_422     = 0x422;
    static constexpr uint32_t WORD_424     = 0x424;
    static constexpr uint32_t WORD_426     = 0x426;
    static constexpr uint32_t WORD_43C     = 0x43C;
    static constexpr uint32_t WORD_460     = 0x460;
    static constexpr uint32_t WORD_46C     = 0x46C;
    static constexpr uint32_t WORD_492     = 0x492;

    // frame staging used by this chunk
    static constexpr uint32_t STAGE_120    = 0x120;
    static constexpr uint32_t STAGE_1A8    = 0x1A8;
    static constexpr uint32_t STAGE_1B0    = 0x1B0;
    static constexpr uint32_t STAGE_208    = 0x208;
    static constexpr uint32_t STAGE_260    = 0x260;
    static constexpr uint32_t STAGE_2D0    = 0x2D0;
    static constexpr uint32_t STAGE_2F0    = 0x2F0;
    static constexpr uint32_t STAGE_310    = 0x310;
    static constexpr uint32_t STAGE_468    = 0x468;
    static constexpr uint32_t STAGE_4C0    = 0x4C0;
    static constexpr uint32_t STAGE_570    = 0x570;
    static constexpr uint32_t STAGE_584    = 0x584;
    static constexpr uint32_t STAGE_588    = 0x588;
    static constexpr uint32_t STAGE_58C    = 0x58C;
    static constexpr uint32_t STAGE_590    = 0x590;
    static constexpr uint32_t STAGE_598    = 0x598;
    static constexpr uint32_t STAGE_610    = 0x610;
    static constexpr uint32_t STAGE_618    = 0x618;
    static constexpr uint32_t STAGE_620    = 0x620;
    static constexpr uint32_t STAGE_648    = 0x648;
    static constexpr uint32_t STAGE_650    = 0x650;
    static constexpr uint32_t STAGE_670    = 0x670;
    static constexpr uint32_t STAGE_678    = 0x678;
    static constexpr uint32_t STAGE_680    = 0x680;
    static constexpr uint32_t STAGE_6C0    = 0x6C0;
    static constexpr uint32_t STAGE_6C8    = 0x6C8;
    static constexpr uint32_t STAGE_700    = 0x700;
    static constexpr uint32_t STAGE_718    = 0x718;
    static constexpr uint32_t STAGE_720    = 0x720;
    static constexpr uint32_t STAGE_750    = 0x750;
    static constexpr uint32_t STAGE_758    = 0x758;
    static constexpr uint32_t STAGE_768    = 0x768;
    static constexpr uint32_t STAGE_770    = 0x770;
    static constexpr uint32_t STAGE_790    = 0x790;
    static constexpr uint32_t STAGE_7D0    = 0x7D0;
    static constexpr uint32_t STAGE_810    = 0x810;
    static constexpr uint32_t STAGE_8A0    = 0x8A0;

    // shared-record release descriptors
    static constexpr uint32_t REC_A_FLAG   = 0x6E8;
    static constexpr uint32_t REC_A_PTR    = 0x6A8;
    static constexpr uint32_t REC_A_END    = 0x6B8;
    static constexpr uint32_t REC_B_FLAG   = 0x6F8;
    static constexpr uint32_t REC_B_PTR    = 0x6B8;
    static constexpr uint32_t REC_B_END    = 0x6C8;

    // refcounted objects released on the shared-record path
    static constexpr uint32_t REF_318      = 0x318;
    static constexpr uint32_t REF_7E8      = 0x7E8;
    static constexpr uint32_t REF_7D8      = 0x7D8;
    static constexpr uint32_t REF_798      = 0x798;
};

static_assert(ChunkC03Offsets::FRAME_SIZE == 0x988, "frame is 0x988 bytes");
static_assert(ChunkC03Offsets::STAGE_8A0 + 0x10 <= ChunkC03Offsets::FRAME_SIZE,
              "last staged qword must fit the frame");
static_assert(ChunkC03Offsets::STAGE_584 + 0x1D4 <= ChunkC03Offsets::FRAME_SIZE,
              "0x584 record block must fit the frame");
static_assert(ChunkC03Offsets::STAGE_310 + 0xC8 <= ChunkC03Offsets::FRAME_SIZE,
              "zeroed 0x310 block must fit the frame");
static_assert(ChunkC03Offsets::REC_B_END + 0x18 <= ChunkC03Offsets::FRAME_SIZE,
              "release descriptor must fit the frame");

// Live state carried across the chunk boundary. rcx is carried because the
// 0x67139A0 exit leaves rcx = rbp+0x120. xmm6 is the zero vector established by
// the function prologue and never written in this chunk, so zero stores are
// emitted directly and no XMM value crosses this boundary.
struct LiveStateC03 {
    uint64_t rax;
    uint64_t rcx;
    uint64_t rdx;
    uint64_t rbx;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t r12;
    uint64_t r13;
    uint64_t r14;
    uint64_t r15;
    uint64_t rbp;
    uint32_t entry_pc;
    alignas(16) uint8_t frame[ChunkC03Offsets::FRAME_SIZE];

    template <typename T>
    T& at(uint32_t off) { return *reinterpret_cast<T*>(frame + off); }
};

static_assert(offsetof(LiveStateC03, frame) % 16 == 0,
              "frame base must stay 16-byte aligned");

// Lift-set callees (forward declarations; exact native ABI).
void sub_67e1660(void* rcx);
void sub_6791dd0(void* rcx);
void sub_6791730(void* rcx);
void sub_67e40a0(void* rcx);
void sub_67e23f0(void* rcx);
void sub_67e2190(void* rcx, void* rdx);
void sub_678f640(void* rcx, void* rdx, void* r8, void* r9);
void sub_67e2540(void* rcx, void* rdx, void* r8, void* r9, void* s20);
void sub_67693f0(void* rcx, void* rdx);
void sub_6792570(void* rcx, void* rdx, void* r8, void* r9, void* s20);
void sub_6769ee0(void* rcx, void* rdx, void* r8, void* r9, float s20);
void sub_676a670(void* rcx, void* rdx, void* r8);
void sub_6764990(void* rcx, void* rdx);
void* sub_5aba5c0(void* rcx);
void sub_675fb30(void* rcx, void* rdx);
void sub_675f3b0(void* rcx, void* rdx);
void sub_6760710(void* rcx, void* rdx, void* r8);
void sub_6760a80(void* rcx, void* rdx, void* r8);
void sub_6760e60(void* rcx, void* rdx);
uint64_t sub_67e1840(void* rcx);

// Boundary callees (docs/data/native_boundary.tsv).
namespace boundary {
void sub_5aba6d0(void* rcx, void* rdx, void* r8);
void sub_14db710(void* rcx, void* rdx, void* r8);
void sub_1ef6f90(void* rcx, void* rdx, void* r8);
void sub_1770a70(void* rcx, void* rdx, void* r8);
void sub_e935700(void* rcx, uint64_t rdx);
void sub_e869ff0(void* rcx, void* rdx);
void* sub_eec6ec0(void* rcx, const void* rdx, size_t r8);
}  // namespace boundary

uint64_t chunk_c03(LiveStateC03& s);

}  // namespace native::framebuilder
