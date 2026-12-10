#pragma once
#include "client/features/render/native/Lift.h"

// Chunk state for BgfxFrameBuilder slot 11 (0x66117F0), range
// 0x6612FA6..0x6614791 (part 2/3). See docs/functions/66117f0.md, section
// "Chunk state", for the live-in/live-out proof.
//
// The prologue is `push rbp/r15/r14/r13/r12/rsi/rdi/rbx; sub rsp,0xA38;
// lea rbp,[rsp+0x80]`, so every rbp-relative slot printed by the disassembler
// is frame[off + 0x80] here.

namespace native {
namespace framebuilder {

struct ChunkOffsets_66117f0_c01 {
    static constexpr uint32_t FRAME_SIZE = 0xA78; // rsp..rsp+0xA38 plus the 8 pushes
    static constexpr uint32_t RBP_BIAS   = 0x80;  // rbp = rsp + 0x80

    // Saved argument pointers (persisted from chunk 0)
    static constexpr uint32_t P860 = 0x860; // arg1 (rdx)
    static constexpr uint32_t P898 = 0x898; // arg2 (r8)
    static constexpr uint32_t P8F8 = 0x8F8; // this (rsi)
    static constexpr uint32_t P8E0 = 0x8E0; // arg1 copy
    static constexpr uint32_t P8F0 = 0x8F0; // arg1+0x8
    static constexpr uint32_t P8B8 = 0x8B8; // arg1+0x38
    static constexpr uint32_t P8A0 = 0x8A0; // arg1+0x28
    static constexpr uint32_t P8C8 = 0x8C8; // arg1+0xA0
    static constexpr uint32_t P8A8 = 0x8A8; // arg1+0x108
    static constexpr uint32_t P8B0 = 0x8B0; // arg1+0x148
    static constexpr uint32_t P850 = 0x850; // arg1+0xE8
    static constexpr uint32_t P838 = 0x838; // arg1+0x150
    static constexpr uint32_t P830 = 0x830; // this+0x100
    static constexpr uint32_t P908 = 0x908; // -2 guard cookie

    // Locals touched by this chunk (rbp-relative)
    static constexpr int32_t  TMP_N20  = -0x20;      // [rbp-0x20]
    static constexpr uint32_t P220     = 0x220;      // byte, case selector
    static constexpr uint32_t Q268     = 0x268;
    static constexpr uint32_t Q2A0     = 0x2A0;
    static constexpr uint32_t Q2D0     = 0x2D0;
    static constexpr uint32_t Q2D8     = 0x2D8;
    static constexpr uint32_t Q310     = 0x310;
    static constexpr uint32_t Q438     = 0x438;
    static constexpr uint32_t Q440     = 0x440; // 0x40-byte temp object
    static constexpr uint32_t Q450     = 0x450;
    static constexpr uint32_t Q458     = 0x458;
    static constexpr uint32_t Q460     = 0x460;
    static constexpr uint32_t Q468     = 0x468;
    static constexpr uint32_t P470     = 0x470;
    static constexpr uint32_t P478     = 0x478;
    static constexpr uint32_t Q490     = 0x490;
    static constexpr uint32_t Q498     = 0x498;
    static constexpr uint32_t Q4A0     = 0x4A0;
    static constexpr uint32_t Q4D8     = 0x4D8;
    static constexpr uint32_t Q4E0     = 0x4E0;
    static constexpr uint32_t Q518     = 0x518;
    static constexpr uint32_t Q650     = 0x650; // 0x20-byte temp
    static constexpr uint32_t Q680     = 0x680;
    static constexpr uint32_t Q6B8     = 0x6B8;
    static constexpr uint32_t Q6C0     = 0x6C0;
    static constexpr uint32_t Q6F8     = 0x6F8;
    static constexpr uint32_t Q700     = 0x700;
    static constexpr uint32_t Q7B0     = 0x7B0;
    static constexpr uint32_t Q7F0     = 0x7F0;
    static constexpr uint32_t Q878     = 0x878;
    static constexpr uint32_t Q880     = 0x880;
    static constexpr uint32_t Q888     = 0x888;
    static constexpr uint32_t Q8C0     = 0x8C0;
    static constexpr uint32_t Q8D0     = 0x8D0;
    static constexpr uint32_t Q8E0     = 0x8E0;
    static constexpr uint32_t Q8E8     = 0x8E8;
    static constexpr uint32_t Q900     = 0x900; // allocation results

    // Absolute globals used by this chunk
    static constexpr uint32_t ALLOCATOR     = 0x1233E1A8; // allocator singleton pointer
    static constexpr uint32_t CFG_GUARD     = 0xF99FFA0;  // compiler indirect-call guard slot
    static constexpr uint32_t THUNK_EEC5870 = 0xF9A75A0;  // IAT slot of 0xEEC5870 (unused here)
    static constexpr uint32_t CONST_EEC8060 = 0xEEC8060;  // float
    static constexpr uint32_t CONST_EEE7C00 = 0xEEE7C00;  // float
    static constexpr uint32_t CONST_EF3F044 = 0xEF3F044;  // float
    static constexpr uint32_t CONST_EF3F020 = 0xEF3F020;  // float
    static constexpr uint32_t CONST_EFD3400 = 0xEFD3400;  // double
    static constexpr uint32_t CONST_F2BDC20 = 0xF2BDC20;  // 16 bytes
    static constexpr uint32_t CONST_F2BDC30 = 0xF2BDC30;  // 16 bytes
    static constexpr uint32_t CONST_F2BDC40 = 0xF2BDC40;  // 16 bytes
    static constexpr uint32_t CONST_F2BDC50 = 0xF2BDC50;  // double
    static constexpr uint32_t CONST_F0EC830 = 0xF0EC830;  // double
    static constexpr uint32_t CONST_F2BDBD0 = 0xF2BDBD0;  // 16 bytes
    static constexpr uint32_t CONST_F2BDBE0 = 0xF2BDBE0;  // 16 bytes
    static constexpr uint32_t CONST_F2BDCE0 = 0xF2BDCE0;  // 16 bytes
    static constexpr uint32_t CONST_F2BDCF0 = 0xF2BDCF0;  // 16 bytes
    static constexpr uint32_t CONST_F2BDCD0 = 0xF2BDCD0;  // double
    static constexpr uint32_t CONST_F0FFAA0 = 0xF0FFAA0;  // 16 bytes
    static constexpr uint32_t CONST_F0CD260 = 0xF0CD260;  // double
    static constexpr uint32_t CONST_F0CD270 = 0xF0CD270;  // 16 bytes
    static constexpr uint32_t CONST_F0CD280 = 0xF0CD280;  // 16 bytes
    static constexpr uint32_t CONST_F0CD290 = 0xF0CD290;  // 16 bytes
    static constexpr uint32_t CONST_F0CD3A0 = 0xF0CD3A0;  // 16 bytes
    static constexpr uint32_t CONST_EF40DE0 = 0xEF40DE0;  // 16 bytes
    static constexpr uint32_t CONST_F0CD3B0 = 0xF0CD3B0;  // 16 bytes
    static constexpr uint32_t CONST_F0CD3C0 = 0xF0CD3C0;  // 16 bytes
    static constexpr uint32_t CONST_F0CD3D0 = 0xF0CD3D0;  // 16 bytes
    static constexpr uint32_t CONST_F0CD3E0 = 0xF0CD3E0;  // 16 bytes
    static constexpr uint32_t CONST_F0CD3F0 = 0xF0CD3F0;  // 16 bytes
    static constexpr uint32_t CONST_F0CD400 = 0xF0CD400;  // 16 bytes
    static constexpr uint32_t CONST_F0CD410 = 0xF0CD410;  // 16 bytes
    static constexpr uint32_t CONST_F0CD370 = 0xF0CD370;  // 16 bytes
    static constexpr uint32_t CONST_F0CD0E0 = 0xF0CD0E0;  // double
    static constexpr uint32_t CONST_F0CD0F0 = 0xF0CD0F0;  // 16 bytes
    static constexpr uint32_t CONST_F0CD100 = 0xF0CD100;  // 16 bytes
    static constexpr uint32_t CONST_F0CD110 = 0xF0CD110;  // double
    static constexpr uint32_t CONST_F0CD120 = 0xF0CD120;  // 16 bytes
    static constexpr uint32_t CONST_F0CD130 = 0xF0CD130;  // 16 bytes
    static constexpr uint32_t CONST_F0CD140 = 0xF0CD140;  // double
    static constexpr uint32_t CONST_F0CD150 = 0xF0CD150;  // 16 bytes
    static constexpr uint32_t CONST_F0CD160 = 0xF0CD160;  // 16 bytes
    static constexpr uint32_t CONST_F0CD320 = 0xF0CD320;  // double
    static constexpr uint32_t CONST_F0CD330 = 0xF0CD330;  // double
    static constexpr uint32_t CONST_F0CD340 = 0xF0CD340;  // 16 bytes
    static constexpr uint32_t CONST_F0CD350 = 0xF0CD350;  // double
    static constexpr uint32_t CONST_F2BDC60 = 0xF2BDC60;  // 16 bytes
    static constexpr uint32_t CONST_F2BDC70 = 0xF2BDC70;  // 16 bytes
    static constexpr uint32_t CONST_F2BDC80 = 0xF2BDC80;  // 16 bytes
    static constexpr uint32_t CONST_F2BDC90 = 0xF2BDC90;  // 16 bytes
    static constexpr uint32_t CONST_F2BDCA0 = 0xF2BDCA0;  // 16 bytes
    static constexpr uint32_t CONST_F2BDCB0 = 0xF2BDCB0;  // double
    static constexpr uint32_t CONST_F2BDCC0 = 0xF2BDCC0;  // 16 bytes
    static constexpr uint32_t CONST_F17F370 = 0xF17F370;  // double
    static constexpr uint32_t CONST_F2BDCD0_D = 0xF2BDCD0; // double (same as above)
    static constexpr uint32_t CONST_F2BDCE0_S = 0xF2BDCE0; // 16 bytes (sub_1980000)
    static constexpr uint32_t CONST_F2BDCF0_S = 0xF2BDCF0; // 16 bytes
    static constexpr uint32_t CONST_F26ADD0 = 0xF26ADD0;  // double
    static constexpr uint32_t CONST_F0CD520 = 0xF0CD520;  // double
    static constexpr uint32_t CONST_F0CD530 = 0xF0CD530;  // 16 bytes
    static constexpr uint32_t CONST_F0CD540 = 0xF0CD540;  // double
    static constexpr uint32_t CONST_F0CD550 = 0xF0CD550;  // 16 bytes
    static constexpr uint32_t CONST_F0D43D0 = 0xF0D43D0;  // 16 bytes
    static constexpr uint32_t CONST_F0D43E0 = 0xF0D43E0;  // 16 bytes
    static constexpr uint32_t CONST_F0D43F8 = 0xF0D43F8;  // 16 bytes
    static constexpr uint32_t CONST_F0D4408 = 0xF0D4408;  // 16 bytes
    static constexpr uint32_t CONST_F0D4420 = 0xF0D4420;  // 16 bytes
    static constexpr uint32_t CONST_F0D4430 = 0xF0D4430;  // 16 bytes
    static constexpr uint32_t CONST_F092300 = 0xF092300;  // 16 bytes
    static constexpr uint32_t CONST_F0922F0 = 0xF0922F0;  // double
    static constexpr uint32_t CONST_F2BDD00 = 0xF2BDD00;  // double
    static constexpr uint32_t CONST_F2BDD10 = 0xF2BDD10;  // 16 bytes
    static constexpr uint32_t CONST_F0FFAB0 = 0xF0FFAB0;  // 16 bytes
    static constexpr uint32_t CONST_F2BDD20 = 0xF2BDD20;  // 16 bytes
    static constexpr uint32_t CONST_F2BDD30 = 0xF2BDD30;  // 16 bytes
    static constexpr uint32_t CONST_F2BDD40 = 0xF2BDD40;  // 16 bytes
    static constexpr uint32_t CONST_F2BDD50 = 0xF2BDD50;  // 16 bytes
    static constexpr uint32_t CONST_EFD32F0 = 0xEFD32F0;  // double
    static constexpr uint32_t CONST_F0CD560 = 0xF0CD560;  // 16 bytes
    static constexpr uint32_t CONST_F0CD570 = 0xF0CD570;  // double
    static constexpr uint32_t CONST_F0CD5E0 = 0xF0CD5E0;  // double
    static constexpr uint32_t CONST_F0CD390 = 0xF0CD390;  // 16 bytes
    static constexpr uint32_t CONST_EEE7C00_S = 0xEEE7C00; // float
};

static_assert(ChunkOffsets_66117f0_c01::FRAME_SIZE == 0xA78, "frame size");
static_assert(ChunkOffsets_66117f0_c01::RBP_BIAS == 0x80, "rbp = rsp + 0x80");

union alignas(16) Xmm {
    uint8_t b[16];
    float   f[4];
    double  d[2];
    uint64_t u64[2];
    __m128i m;
};
static_assert(sizeof(Xmm) == 16, "xmm register is 16 bytes");

struct alignas(16) ChunkState_66117f0_c01 {
    alignas(16) uint8_t frame[ChunkOffsets_66117f0_c01::FRAME_SIZE];

    uintptr_t thisPtr; // rsi at the boundary (saved [rbp+0x8F8])
    uintptr_t a1;      // rdi / [rbp+0x860]
    uintptr_t a2;      // [rbp+0x898]
    uintptr_t a3;      // r9

    uintptr_t rbx;
    uintptr_t rsi;
    uintptr_t rdi;
    uintptr_t r12;
    uintptr_t r13;
    uintptr_t r14;
    uintptr_t r15;

    Xmm xmm6;
    Xmm xmm7;
    Xmm xmm8;
    Xmm xmm9;
    Xmm xmm10;
    Xmm xmm11;
    Xmm xmm12;
    Xmm xmm13;
    Xmm xmm14;
    Xmm xmm15;

    template <typename T>
    T& at(int32_t off) {
        return *reinterpret_cast<T*>(frame + off + ChunkOffsets_66117f0_c01::RBP_BIAS);
    }
    uint8_t* addr(int32_t off) {
        return frame + off + ChunkOffsets_66117f0_c01::RBP_BIAS;
    }
};

static_assert(offsetof(ChunkState_66117f0_c01, frame) == 0x00, "frame first");
static_assert(sizeof(ChunkState_66117f0_c01::frame) == 0xA78, "frame byte count");
static_assert(offsetof(ChunkState_66117f0_c01, thisPtr) == 0xA78, "this after frame");
static_assert(offsetof(ChunkState_66117f0_c01, xmm15) == offsetof(ChunkState_66117f0_c01, xmm6) + 9 * 16, "xmm block");

// Lifted callees used by this chunk (exact call-site ABI, x64 Microsoft).
void sub_58f1b0(void* a0, void* a1);
void sub_6611410(void* a0, void* a1);
void sub_6693160(void* a0);
void sub_6755280(void* a0, void* a1);
void sub_6757d70(void* a0);
void sub_e935700(void* a0, size_t a1);

// Boundary callees (called via guard slot [0xF99FFA0] -> sub_eea6040).
// Allocator: rcx=[0x1233E1A8], rax=[rcx], rax=[rax+8], edx=size, call guard.
static inline void* alloc_66117f0_c01(size_t size) {
    void* obj = gameData<void*>(ChunkOffsets_66117f0_c01::ALLOCATOR);
    using Fn = void* (*)(void*, size_t);
    auto fn = reinterpret_cast<Fn>((*reinterpret_cast<void***>(obj))[1]);
    return fn(obj, size);
}

// Release a shared_ptr control block: strong at +8, weak at +0xC.
static inline void release_ctrl_66117f0_c01(void* ctrl) {
    if (ctrl == nullptr)
        return;
    uint8_t* block = static_cast<uint8_t*>(ctrl);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(block + 8)) != 0)
        return;
    void** vtable = *reinterpret_cast<void***>(block);
    reinterpret_cast<void (*)(void*)>(vtable[0])(block);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(block + 0xC)) != 0)
        return;
    vtable = *reinterpret_cast<void***>(block);
    reinterpret_cast<void (*)(void*)>(vtable[1])(block);
}

// Virtual destructor through vtable[4], rcx=object, dl=(object != self).
static inline void destroy_temp_66117f0_c01(void* object, void* self) {
    void** vtable = *reinterpret_cast<void***>(object);
    const uint8_t different = (object != self);
    reinterpret_cast<void (*)(void*, uint8_t)>(vtable[4])(object, different);
}

// (free_guard helper removed: it read the compiler guard slot [0xF99FFA0],
// which is a hollow lift. Free sites in this chunk call sub_e935700 directly.)

static inline void zero16_66117f0_c01(void* dst) {
    _mm_storeu_si128(reinterpret_cast<__m128i*>(dst), _mm_setzero_si128());
}

static inline void copy16_66117f0_c01(void* dst, const void* src) {
    _mm_storeu_si128(reinterpret_cast<__m128i*>(dst),
                     _mm_loadu_si128(reinterpret_cast<const __m128i*>(src)));
}

// Step function: runs 0x6612FA6..0x6614791 and returns the RVA the assembled
// function must continue at (0x6614791 on fallthrough, otherwise a branch
// target outside this chunk).
static inline uintptr_t sub_66117f0_chunk_c01(ChunkState_66117f0_c01& s);

} // namespace framebuilder
} // namespace native

// Signature of the assembled function sub_66117F0 (x64 Microsoft ABI).
namespace native {
void sub_66117f0(void* self, void* arg1, void* arg2, void* arg3);
}