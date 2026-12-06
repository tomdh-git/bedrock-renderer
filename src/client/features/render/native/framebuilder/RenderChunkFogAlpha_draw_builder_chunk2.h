#pragma once

// LIFT 0x6792d90 size 0x7794 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x6794526..0x6795ca9

#include <cstdint>
#include <cstddef>
#include <xmmintrin.h>

namespace native {

// Forward declarations for callees in the lift set
void sub_67a75d0(void* rcx, void* rdx);
void sub_678e1d0(void* rcx, void* rdx, void* r8, void* r9);
void sub_67e23f0(void* rcx);
void sub_6791420(void* rcx, void* rdx, void* r8, void* r9);
void* sub_5aba5c0(void* rcx);
void sub_6791af0(void* rcx, void* rdx, void* r8, void* r9);
void sub_6760a80(void* rcx, void* r8);
void sub_6760e60(void* rcx);
void sub_675fb30(void* rcx, void* rdx);
void sub_675f3b0(void* rcx, void* rdx);
void sub_e869ff0(void* rcx, void* rdx);
void sub_6760710(void* rcx, void* rdx, void* r8);
void* get_data_1233e1b0(); // [0x1233E1B0] data pointer

// Boundary wrappers (stl)
namespace boundary {
    inline void sub_1ef6f90(void* rcx, void* r8) {
        reinterpret_cast<void(*)(void*, void*)>(0x1EF6F90)(rcx, r8);
    }
}

// Chunk state for 0x6794526..0x6795ca9 (body part 2/6)
// Live state per docs/data/native_chunks/6792d90.tsv line 2, plus all stack slots accessed in this chunk
struct RenderChunkFogAlpha_Chunk2_State {
    // Callee-saved registers preserved across the chunk
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rbx;
    uint64_t r13;
    uint64_t r14;
    uint64_t r15;
    uint64_t rdi;  // temporary, used across paths

    // Stack frame: [rbp-0x80 .. rbp+0x948) = 0x9C8 bytes
    // Addressed as frame[0x80 + (rbp-relative offset)]
    uint8_t frame[0x9C8];
};

// Layout constants for r14/r15-relative offsets observed in this chunk
constexpr std::ptrdiff_t kOff_888  = 0x888;
constexpr std::ptrdiff_t kOff_890  = 0x890;
constexpr std::ptrdiff_t kOff_898  = 0x898;
constexpr std::ptrdiff_t kOff_648  = 0x648;
constexpr std::ptrdiff_t kOff_650  = 0x650;
constexpr std::ptrdiff_t kOff_780  = 0x780;
constexpr std::ptrdiff_t kOff_788  = 0x788;
constexpr std::ptrdiff_t kOff_770  = 0x770;
constexpr std::ptrdiff_t kOff_778  = 0x778;
constexpr std::ptrdiff_t kOff_768  = 0x768;
constexpr std::ptrdiff_t kOff_750  = 0x750;
constexpr std::ptrdiff_t kOff_758  = 0x758;
constexpr std::ptrdiff_t kOff_760  = 0x760;
constexpr std::ptrdiff_t kOff_8A0  = 0x8A0;
constexpr std::ptrdiff_t kOff_8A8  = 0x8A8;
constexpr std::ptrdiff_t kOff_8B0  = 0x8B0;

// Static assertions for struct layout
static_assert(offsetof(RenderChunkFogAlpha_Chunk2_State, rbp) == 0);
static_assert(offsetof(RenderChunkFogAlpha_Chunk2_State, rsi) == 8);
static_assert(offsetof(RenderChunkFogAlpha_Chunk2_State, rbx) == 16);
static_assert(offsetof(RenderChunkFogAlpha_Chunk2_State, r13) == 24);
static_assert(offsetof(RenderChunkFogAlpha_Chunk2_State, r14) == 32);
static_assert(offsetof(RenderChunkFogAlpha_Chunk2_State, r15) == 40);
static_assert(offsetof(RenderChunkFogAlpha_Chunk2_State, rdi) == 48);
static_assert(offsetof(RenderChunkFogAlpha_Chunk2_State, frame) == 56);
static_assert(sizeof(RenderChunkFogAlpha_Chunk2_State) == 56 + 0x9C8);

// Helper to access rbp-relative stack slots
inline uint8_t* R(RenderChunkFogAlpha_Chunk2_State& s, uint64_t off) {
    return s.frame + 0x80 + off;
}

// Chunk entry point: executes instructions 0x6794526..0x6795ca9
// Returns an enum indicating the exit point for the next chunk
enum class Chunk2Exit : uint8_t {
    Exit_6795CA9,
    Exit_6795CC0,
    Exit_6795D3E,
    Exit_6795D55,
    Exit_6795DDC,
    Exit_6795DF3,
    Exit_6795E93,
    Exit_6795EAA,
    Exit_6795F4A,
    Exit_6795F61,
    Exit_6795FF0,
    Exit_6796007,
    // Internal entries (from earlier chunks)
    Entry_6794561,
    Entry_679467C,
    Entry_679492D,
};

static inline Chunk2Exit RenderChunkFogAlpha_Chunk2_Execute(RenderChunkFogAlpha_Chunk2_State& state);

} // namespace native