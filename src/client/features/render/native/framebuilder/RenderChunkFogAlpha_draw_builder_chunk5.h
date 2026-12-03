#pragma once

// LIFT 0x6792d90 size 0x7794 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x6798ca2..0x6798f60

#include <cstdint>
#include <cstddef>

namespace native {

// Forward declarations for callees in the lift set
void sub_6760e60(void* rcx);
void sub_675fb30(void* rcx, void* rdx);
void sub_675f3b0(void* rcx, void* rdx);
void sub_e869ff0(void* rcx, void* rdx);
void sub_6760710(void* rcx, void* rdx, void* r8);
void* get_data_1233e1b0(); // [0x1233E1B0] data pointer

// Chunk state for 0x6798ca2..0x6798f60 (cleanup phase)
// Live state per docs/data/native_chunks/6792d90.tsv line 5, plus all stack slots accessed in this chunk
struct RenderChunkFogAlpha_Chunk5_State {
    // Callee-saved registers preserved across the chunk
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rbx;
    uint64_t r14;

    // Stack slots (relative to rbp) - from TSV live state
    uint64_t slot_368;   // [rbp+0x368]
    uint64_t slot_370;   // [rbp+0x370]
    uint64_t slot_560;   // [rbp+0x560]
    uint64_t slot_570;   // [rbp+0x570]
    uint16_t slot_7EC;   // [rbp+0x7EC]
    uint16_t slot_7EE;   // [rbp+0x7EE]
    uint64_t slot_7F8;   // [rbp+0x7F8]
    uint32_t slot_7F0;   // [rbp+0x7F0]
    uint32_t slot_7F4;   // [rbp+0x7F4]
    uint8_t  slot_805;   // [rbp+0x805]
    uint8_t  slot_806;   // [rbp+0x806]
    uint8_t  slot_807;   // [rbp+0x807]
    uint8_t  slot_808;   // [rbp+0x808]
    uint64_t slot_818;   // [rbp+0x818]
    uint64_t slot_m40;   // [rbp-0x40]
    uint64_t slot_m38;   // [rbp-0x38]

    // Additional stack slots accessed in this chunk (0x6798ca2..0x6798f60)
    uint64_t slot_2A0;   // [rbp+0x2A0]
    uint16_t slot_2B2;   // [rbp+0x2B2]
    uint16_t slot_2C8;   // [rbp+0x2C8]
    uint16_t slot_2E2;   // [rbp+0x2E2]
    uint64_t slot_598;   // [rbp+0x598]
    uint64_t slot_5A0;   // [rbp+0x5A0]
    uint64_t slot_5A8;   // [rbp+0x5A8]
    uint64_t slot_618;   // [rbp+0x618]
    uint64_t slot_620;   // [rbp+0x620]
    uint64_t slot_628;   // [rbp+0x628]
    uint64_t slot_678;   // [rbp+0x678]
    uint64_t slot_680;   // [rbp+0x680]
    uint8_t  slot_817;   // [rbp+0x817] - vendor thunk byte result
    // rdi is a temporary register, not preserved across chunk boundary
    // but we need to pass it for the loc_6798f60 path
    uint64_t rdi;        // temporary, used in loc_6798f60 block
};

// Layout constants for r14-relative offsets observed in this chunk
constexpr std::ptrdiff_t kOff_888  = 0x888;
constexpr std::ptrdiff_t kOff_890  = 0x890;
constexpr std::ptrdiff_t kOff_648  = 0x648;
constexpr std::ptrdiff_t kOff_650  = 0x650;
constexpr std::ptrdiff_t kOff_780  = 0x780;
constexpr std::ptrdiff_t kOff_788  = 0x788;
constexpr std::ptrdiff_t kOff_770  = 0x770;
constexpr std::ptrdiff_t kOff_778  = 0x778;
constexpr std::ptrdiff_t kOff_768  = 0x768;
constexpr std::ptrdiff_t kOff_6B0  = 0x6B0;
constexpr std::ptrdiff_t kOff_6B8  = 0x6B8;
constexpr std::ptrdiff_t kOff_2D8  = 0x2D8;
constexpr std::ptrdiff_t kOff_2E0  = 0x2E0;
constexpr std::ptrdiff_t kOff_590  = 0x590;
constexpr std::ptrdiff_t kOff_598  = 0x598;
constexpr std::ptrdiff_t kOff_588  = 0x588;
constexpr std::ptrdiff_t kOff_8    = 0x8;
constexpr std::ptrdiff_t kOff_10   = 0x10;
constexpr std::ptrdiff_t kOff_750  = 0x750;
constexpr std::ptrdiff_t kOff_758  = 0x758;
constexpr std::ptrdiff_t kOff_760  = 0x760;
constexpr std::ptrdiff_t kOff_8A0  = 0x8A0;
constexpr std::ptrdiff_t kOff_8A8  = 0x8A8;
constexpr std::ptrdiff_t kOff_8B0  = 0x8B0;

// Static assertions for struct layout
static_assert(offsetof(RenderChunkFogAlpha_Chunk5_State, rbp) == 0);
static_assert(offsetof(RenderChunkFogAlpha_Chunk5_State, rsi) == 8);
static_assert(offsetof(RenderChunkFogAlpha_Chunk5_State, rbx) == 16);
static_assert(offsetof(RenderChunkFogAlpha_Chunk5_State, r14) == 24);
static_assert(offsetof(RenderChunkFogAlpha_Chunk5_State, slot_368) == 32);
static_assert(offsetof(RenderChunkFogAlpha_Chunk5_State, slot_370) == 40);
static_assert(offsetof(RenderChunkFogAlpha_Chunk5_State, slot_560) == 48);
static_assert(offsetof(RenderChunkFogAlpha_Chunk5_State, slot_570) == 56);
static_assert(offsetof(RenderChunkFogAlpha_Chunk5_State, slot_7EC) == 64);
static_assert(offsetof(RenderChunkFogAlpha_Chunk5_State, slot_7EE) == 66);
static_assert(offsetof(RenderChunkFogAlpha_Chunk5_State, slot_7F8) == 72);
static_assert(offsetof(RenderChunkFogAlpha_Chunk5_State, slot_7F0) == 80);
static_assert(offsetof(RenderChunkFogAlpha_Chunk5_State, slot_7F4) == 84);
static_assert(offsetof(RenderChunkFogAlpha_Chunk5_State, slot_805) == 88);
static_assert(offsetof(RenderChunkFogAlpha_Chunk5_State, slot_806) == 89);
static_assert(offsetof(RenderChunkFogAlpha_Chunk5_State, slot_807) == 90);
static_assert(offsetof(RenderChunkFogAlpha_Chunk5_State, slot_808) == 91);
static_assert(offsetof(RenderChunkFogAlpha_Chunk5_State, slot_818) == 96);
static_assert(offsetof(RenderChunkFogAlpha_Chunk5_State, slot_m40) == 104);
static_assert(offsetof(RenderChunkFogAlpha_Chunk5_State, slot_m38) == 112);
static_assert(offsetof(RenderChunkFogAlpha_Chunk5_State, slot_2A0) == 120);
static_assert(offsetof(RenderChunkFogAlpha_Chunk5_State, slot_2B2) == 128);
static_assert(offsetof(RenderChunkFogAlpha_Chunk5_State, slot_2C8) == 130);
static_assert(offsetof(RenderChunkFogAlpha_Chunk5_State, slot_2E2) == 132);
static_assert(offsetof(RenderChunkFogAlpha_Chunk5_State, slot_598) == 136);
static_assert(offsetof(RenderChunkFogAlpha_Chunk5_State, slot_5A0) == 144);
static_assert(offsetof(RenderChunkFogAlpha_Chunk5_State, slot_5A8) == 152);
static_assert(offsetof(RenderChunkFogAlpha_Chunk5_State, slot_618) == 160);
static_assert(offsetof(RenderChunkFogAlpha_Chunk5_State, slot_620) == 168);
static_assert(offsetof(RenderChunkFogAlpha_Chunk5_State, slot_628) == 176);
static_assert(offsetof(RenderChunkFogAlpha_Chunk5_State, slot_678) == 184);
static_assert(offsetof(RenderChunkFogAlpha_Chunk5_State, slot_680) == 192);
static_assert(offsetof(RenderChunkFogAlpha_Chunk5_State, slot_817) == 200);
static_assert(offsetof(RenderChunkFogAlpha_Chunk5_State, rdi) == 208);
static_assert(sizeof(RenderChunkFogAlpha_Chunk5_State) == 216);

// Chunk entry point: executes instructions 0x6798ca2..0x6798f60
// Returns an enum indicating the exit point for the next chunk
enum class Chunk5Exit : uint8_t {
    ContinueToF77,      // jmp 0x6798F77 (from 0x6798dfc or fall-through from loc_6798f60)
    ContinueToFFE,      // je 0x6798FFE (from 0x6798f16)
    ContinueTo9015,     // jmp 0x6799015 (from 0x6798f5b)
    UnreachableEntryE01 // entry at 0x6798e01 [UNVERIFIED: reachability unknown]
};

static inline Chunk5Exit RenderChunkFogAlpha_Chunk5_Execute(RenderChunkFogAlpha_Chunk5_State& state);

} // namespace native
