#pragma once
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

// Chunk state for UI group visitor, dispatch reversed (0x6664A00),
// range 0x6664A00..0x666581E (part 1/5). See docs/functions/6664a00.md,
// section "Chunk state (unit c00)".

namespace native {
namespace framebuilder {

struct ChunkOffsets_6664a00_c00 {
    static constexpr uint32_t FRAME_SIZE = 0x5F8; // rsp..rsp+0x5F8
    static constexpr uint32_t RBP_BIAS   = 0x80;  // rbp = rsp + 0x80

    // ---- xmm save slots ----
    static constexpr uint32_t XMM6_SLOT  = 0x530;
    static constexpr uint32_t XMM7_SLOT  = 0x540;
    static constexpr uint32_t XMM8_SLOT  = 0x550;
    static constexpr uint32_t XMM9_SLOT  = 0x560;

    // ---- cookie ----
    static constexpr uint32_t COOKIE     = 0x528;

    // ---- saved r9 / arg2 pointer ----
    static constexpr uint32_t SAVED_R9   = 0x520;
};

static_assert(ChunkOffsets_6664a00_c00::FRAME_SIZE == 0x5F8, "frame size");
static_assert(ChunkOffsets_6664a00_c00::RBP_BIAS == 0x80, "rbp = rsp + 0x80");
static_assert(ChunkOffsets_6664a00_c00::XMM6_SLOT == 0x530, "xmm6 spill");
static_assert(ChunkOffsets_6664a00_c00::XMM7_SLOT == 0x540, "xmm7 spill");
static_assert(ChunkOffsets_6664a00_c00::XMM8_SLOT == 0x550, "xmm8 spill");
static_assert(ChunkOffsets_6664a00_c00::XMM9_SLOT == 0x560, "xmm9 spill");
static_assert(ChunkOffsets_6664a00_c00::COOKIE == 0x528, "stack cookie");
static_assert(ChunkOffsets_6664a00_c00::SAVED_R9 == 0x520, "dispatch slot");

// Live state of this chunk. Entry: rcx=this, rdx=arg1, r8=arg2.
// Live-out at 0x666581E: r13=this, r14=arg1, various loop vars.
struct alignas(16) ChunkState_6664a00_c00 {
    alignas(16) uint8_t frame[ChunkOffsets_6664a00_c00::FRAME_SIZE];

    uintptr_t rcx;   // 0x5F8  this
    uintptr_t rdx;   // 0x600  arg1
    uintptr_t r8;    // 0x608  arg2

    uintptr_t rbx;   // 0x610
    uintptr_t rsi;   // 0x618
    uintptr_t rdi;   // 0x620
    uintptr_t r12;   // 0x628
    uintptr_t r13;   // 0x630
    uintptr_t r14;   // 0x638
    uintptr_t r15;   // 0x640

    // XMM6-9 saved by prologue
    __m128i xmm6;    // 0x648
    __m128i xmm7;    // 0x658
    __m128i xmm8;    // 0x668
    __m128i xmm9;    // 0x678

    template <typename T>
    T& at(int32_t off) {
        return *reinterpret_cast<T*>(frame + off + ChunkOffsets_6664a00_c00::RBP_BIAS);
    }
    uint8_t* addr(int32_t off) {
        return frame + off + ChunkOffsets_6664a00_c00::RBP_BIAS;
    }
};

static_assert(sizeof(ChunkState_6664a00_c00::frame) == 0x5F8, "frame byte count");

// Lifted callees used by this chunk.
void sub_675e440(void* a0, void* a1, void* a2, void* a3);
void sub_674a3a0(void* a0, void* a1, int a2, void* a3);
void sub_e86b370(void* a0, void* a1, void* a2);
void sub_bcaba00(void* a0, void* a1, void* a2);
void sub_5679db0(void* a0, void* a1, void* a2);
void sub_bbd7c70(void* a0, void* a1, void* a2);
void sub_4dedd00(void* a0, void* a1);
void sub_4e69050(void* a0, void* a1);
void sub_aa6580(void* a0, void* a1, void* a2);
void sub_4e69370(void* a0, void* a1, void* a2);
void sub_66a0f60(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5, void* a6);
void sub_e869ff0(void* a0, void* a1);

// Step function for this chunk.
static inline uintptr_t sub_6664a00_chunk_c00(ChunkState_6664a00_c00& s);

} // namespace framebuilder
} // namespace native

// Signature of the assembled function sub_6664A00 (x64 Microsoft ABI).
namespace native {
void sub_6664a00(void* this_, void* arg1, void* arg2);
}
