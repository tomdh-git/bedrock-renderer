#pragma once
// Layout + live state for chunk 3 of RenderChunkFogAlpha draw-builder (0x670b6e0).
// Range 0x670de58..0x670f5c4. All offsets are [rbp+off] in the original frame.

#include <cstdint>
#include <cstddef>
#include <cstring>

namespace native::framebuilder {

struct ChunkC02Offsets {
    static constexpr uint32_t FRAME_SIZE   = 0x988;
    static constexpr uint32_t ARG1_THIS    = 0x778;
    static constexpr uint32_t ARG2_FRAME   = 0x838;
    static constexpr uint32_t ARG4_UNK     = 0x108;
    static constexpr uint32_t VEC_BASE     = 0x580;
    static constexpr uint32_t ALLOC_BYTE   = 0x848;

    // record headers staged into the frame and copied out
    static constexpr uint32_t WORD_3E0     = 0x3E0;
    static constexpr uint32_t WORD_3E8     = 0x3E8;
    static constexpr uint32_t WORD_3F6     = 0x3F6;
    static constexpr uint32_t WORD_3FC     = 0x3FC;
    static constexpr uint32_t WORD_408     = 0x408;
    static constexpr uint32_t WORD_40A     = 0x40A;
    static constexpr uint32_t WORD_40C     = 0x40C;
    static constexpr uint32_t WORD_41C     = 0x41C;
    static constexpr uint32_t WORD_41E     = 0x41E;
    static constexpr uint32_t WORD_422     = 0x422;
    static constexpr uint32_t WORD_424     = 0x424;
    static constexpr uint32_t WORD_426     = 0x426;
    static constexpr uint32_t WORD_460     = 0x460;
    static constexpr uint32_t WORD_492     = 0x492;
    static constexpr uint32_t WORD_4A0     = 0x4A0;

    // staged transform / attribute payload
    static constexpr uint32_t STAGE_584     = 0x584;
    static constexpr uint32_t STAGE_588     = 0x588;
    static constexpr uint32_t STAGE_58C     = 0x58C;
    static constexpr uint32_t STAGE_590     = 0x590;
    static constexpr uint32_t STAGE_594     = 0x594;
    static constexpr uint32_t STAGE_598     = 0x598;
    static constexpr uint32_t STAGE_5A0     = 0x5A0;
    static constexpr uint32_t STAGE_5A8     = 0x5A8;
    static constexpr uint32_t STAGE_5B8     = 0x5B8;
    static constexpr uint32_t STAGE_5C0     = 0x5C0;
    static constexpr uint32_t STAGE_5C8     = 0x5C8;
    static constexpr uint32_t STAGE_5CC     = 0x5CC;
    static constexpr uint32_t STAGE_5D0     = 0x5D0;
    static constexpr uint32_t STAGE_5D8     = 0x5D8;
    static constexpr uint32_t STAGE_5E0     = 0x5E0;
    static constexpr uint32_t STAGE_608     = 0x608;
    static constexpr uint32_t STAGE_610     = 0x610;
    static constexpr uint32_t STAGE_618     = 0x618;
    static constexpr uint32_t STAGE_620     = 0x620;
    static constexpr uint32_t STAGE_628     = 0x628;
    static constexpr uint32_t STAGE_648     = 0x648;
    static constexpr uint32_t STAGE_650     = 0x650;
    static constexpr uint32_t STAGE_658     = 0x658;
    static constexpr uint32_t STAGE_660     = 0x660;
    static constexpr uint32_t STAGE_668     = 0x668;
    static constexpr uint32_t STAGE_670     = 0x670;
    static constexpr uint32_t STAGE_680     = 0x680;
    static constexpr uint32_t STAGE_6A8     = 0x6A8;
    static constexpr uint32_t STAGE_6B8     = 0x6B8;

    // record handed to the caller on the 0x67139A0 exit
    static constexpr uint32_t REC_120       = 0x120;
};

static_assert(ChunkC02Offsets::FRAME_SIZE == 0x988, "frame is 0x988 bytes");
static_assert(ChunkC02Offsets::STAGE_6B8 + 8 <= ChunkC02Offsets::FRAME_SIZE,
              "last staged 8-byte slot must fit the frame");
static_assert(ChunkC02Offsets::WORD_4A0 + 2 <= ChunkC02Offsets::FRAME_SIZE,
              "word 0x4A0 must fit the frame");
static_assert(ChunkC02Offsets::REC_120 + 0xC8 <= ChunkC02Offsets::FRAME_SIZE,
              "record 0x120 (0xC8 bytes) must fit the frame");

// Live state carried across the chunk boundary. rcx is added to the c01 set
// because the 0x67139A0 exit leaves rcx = rbp+0x120.
struct LiveStateC02 {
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
    alignas(16) uint8_t frame[ChunkC02Offsets::FRAME_SIZE];

    template <typename T>
    T& at(uint32_t off) { return *reinterpret_cast<T*>(frame + off); }
};

static_assert(offsetof(LiveStateC02, frame) % 16 == 0,
              "frame base must stay 16-byte aligned");

// Lift-set callees (forward declarations; exact native ABI).
void sub_6760a80(void* rcx, void* rdx, void* r8);
void sub_6760e60(void* rcx, void* rdx);
void sub_675fb30(void* rcx, void* rdx);
void sub_675f3b0(void* rcx, void* rdx);
void sub_6760710(void* rcx, void* rdx, void* r8);
void sub_67693f0(void* rcx, void* rdx);
void sub_e869ff0(void* rcx, void* rdx);
void* sub_eec6ec0(void* rcx, const void* rdx, size_t r8);
uint64_t sub_67e1840(void* rcx);

// Boundary (STL) callees.
namespace boundary {
void sub_5aba6d0(void* rcx, void* rdx, void* r8);
void sub_1770a70(void* rcx, void* rdx, void* r8);
void sub_14db710(void* rcx, void* rdx, void* r8);
void sub_1ef6f90(void* rcx, void* rdx, void* r8);
}  // namespace boundary

uint64_t chunk_c02(LiveStateC02& s);

}  // namespace native::framebuilder
