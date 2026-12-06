#pragma once
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

// Chunk state for BgfxFrameBuilder slot 11 (0x66117F0), range
// 0x66117F0..0x6612FA6 (part 1/3). See docs/functions/66117f0.md, section
// "Chunk state", for the live-in/live-out proof.
//
// The prologue is `push rbp/r15/r14/r13/r12/rsi/rdi/rbx; sub rsp,0xA38;
// lea rbp,[rsp+0x80]`, so every rbp-relative slot printed by the disassembler
// is frame[off + 0x80] here.

namespace native {
namespace framebuilder {

struct ChunkOffsets_66117f0_c00 {
    static constexpr uint32_t FRAME_SIZE = 0xA78; // rsp..rsp+0xA38 plus the 8 pushes
    static constexpr uint32_t RBP_BIAS   = 0x80;  // rbp = rsp + 0x80

    // saved argument pointers written by the prologue
    static constexpr uint32_t P830 = 0x830; // this + 0x100
    static constexpr uint32_t P838 = 0x838; // arg1 + 0x150
    static constexpr uint32_t P840 = 0x840; // arg1 + 0x20
    static constexpr uint32_t P848 = 0x848; // arg1 + 0x58
    static constexpr uint32_t P850 = 0x850; // arg1 + 0xE8
    static constexpr uint32_t P858 = 0x858; // arg1 + 0x70
    static constexpr uint32_t P860 = 0x860; // arg1 (rdx)
    static constexpr uint32_t P868 = 0x868; // arg1 + 0xC8
    static constexpr uint32_t P870 = 0x870; // arg1 + 0x1A8
    static constexpr uint32_t P890 = 0x890; // arg1 + 0x90
    static constexpr uint32_t P898 = 0x898; // arg2 (r8)
    static constexpr uint32_t P8A0 = 0x8A0; // arg1 + 0x28
    static constexpr uint32_t P8A8 = 0x8A8; // arg1 + 0x108
    static constexpr uint32_t P8B0 = 0x8B0; // arg1 + 0x148
    static constexpr uint32_t P8B8 = 0x8B8; // arg1 + 0x38
    static constexpr uint32_t P8C8 = 0x8C8; // arg1 + 0xA0
    static constexpr uint32_t P8D0 = 0x8D0; // u64 copy of arg1 + 0x888 / byte of arg1 + 0x22
    static constexpr uint32_t P8DC = 0x8DC; // u32 low byte of (arg1 + 0x150)
    static constexpr uint32_t P8E0 = 0x8E0; // arg1
    static constexpr uint32_t P8E8 = 0x8E8; // saved temp pointer
    static constexpr uint32_t P8F0 = 0x8F0; // arg2->0 + 8
    static constexpr uint32_t P8F8 = 0x8F8; // this (rsi)
    static constexpr uint32_t P900 = 0x900; // allocation result
    static constexpr uint32_t P908 = 0x908; // -2 guard cookie

    // locals touched by this chunk
    static constexpr int32_t  TMP_N20   = -0x20;      // [rbp-0x20]
    static constexpr uint32_t Q228     = 0x228;
    static constexpr uint32_t Q260     = 0x260;
    static constexpr uint32_t Q268     = 0x268;
    static constexpr uint32_t Q2A0     = 0x2A0;
    static constexpr uint32_t B430     = 0x430;
    static constexpr uint32_t B438     = 0x438;
    static constexpr uint32_t OBJ440   = 0x440; // 0x40-byte temp object
    static constexpr uint32_t P470     = 0x470;
    static constexpr uint32_t P478     = 0x478;
    static constexpr uint32_t B638     = 0x638;
    static constexpr uint32_t TMP650   = 0x650; // 0x20-byte temp
    static constexpr uint32_t W660     = 0x660;
    static constexpr uint32_t P664     = 0x664;
    static constexpr uint32_t B66C     = 0x66C;
    static constexpr uint32_t TMP670   = 0x670;
    static constexpr uint32_t P688     = 0x688;
    static constexpr uint32_t B690     = 0x690;
    static constexpr uint32_t P6A8     = 0x6A8;
    static constexpr uint32_t B6B0     = 0x6B0;
    static constexpr uint32_t TMP6B8   = 0x6B8;
    static constexpr uint32_t TMP6E8   = 0x6E8;
    static constexpr uint32_t P720     = 0x720;
    static constexpr uint32_t TMP728   = 0x728;
    static constexpr uint32_t P760     = 0x760;
    static constexpr uint32_t TMP768   = 0x768;
    static constexpr uint32_t Q818     = 0x818;
    static constexpr uint32_t Q828     = 0x828;
    static constexpr uint32_t P878     = 0x878;
    static constexpr uint32_t P880     = 0x880;
    static constexpr uint32_t P888     = 0x888;
    static constexpr uint32_t P8C0     = 0x8C0;

    // absolute globals used by this chunk
    static constexpr uint32_t ALLOCATOR     = 0x1233E1A8; // allocator singleton pointer
    static constexpr uint32_t CFG_GUARD     = 0xF99FFA0;  // compiler indirect-call guard slot
    static constexpr uint32_t THUNK_EEC5870 = 0xF9A75A0;  // IAT slot of 0xEEC5870
    static constexpr uint32_t VTBL_F2BE6B0  = 0xF2BE6B0;
    static constexpr uint32_t VTBL_F2BE6E0  = 0xF2BE6E0;
    static constexpr uint32_t VTBL_F2BE740  = 0xF2BE740;
    static constexpr uint32_t VTBL_EFCC490  = 0xEFCC490;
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
};

static_assert(ChunkOffsets_66117f0_c00::FRAME_SIZE == 0xA78, "frame size");
static_assert(ChunkOffsets_66117f0_c00::RBP_BIAS == 0x80, "rbp = rsp + 0x80");
static_assert(ChunkOffsets_66117f0_c00::P8F8 == ChunkOffsets_66117f0_c00::P8E0 + 0x18, "saved this after saved arg1");
static_assert(ChunkOffsets_66117f0_c00::P908 < ChunkOffsets_66117f0_c00::FRAME_SIZE, "guard cookie inside frame");

union alignas(16) Xmm {
    uint8_t b[16];
    float   f[4];
    double  d[2];
};
static_assert(sizeof(Xmm) == 16, "xmm register is 16 bytes");

struct alignas(16) ChunkState_66117f0_c00 {
    alignas(16) uint8_t frame[ChunkOffsets_66117f0_c00::FRAME_SIZE];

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
        return *reinterpret_cast<T*>(frame + off + ChunkOffsets_66117f0_c00::RBP_BIAS);
    }
    uint8_t* addr(int32_t off) {
        return frame + off + ChunkOffsets_66117f0_c00::RBP_BIAS;
    }
};

static_assert(offsetof(ChunkState_66117f0_c00, frame) == 0x00, "frame first");
static_assert(sizeof(ChunkState_66117f0_c00::frame) == 0xA78, "frame byte count");
static_assert(offsetof(ChunkState_66117f0_c00, thisPtr) == 0xA78, "this after frame");
static_assert(offsetof(ChunkState_66117f0_c00, xmm15) == offsetof(ChunkState_66117f0_c00, xmm6) + 9 * 16, "xmm block");

// Lifted callees used by this chunk (exact call-site ABI, x64 Microsoft).
void sub_b2450(void* a0, void* a1);
void sub_58f1b0(void* a0, void* a1);
void sub_6611410(void* a0, void* a1);
void sub_c2aa180(void* a0);
void sub_e935700(void* a0, size_t a1); // forwarder 0xE935700 -> 0x392960
void sub_c269790(void* a0, void* a1, void* a2, void* a3, void* a4,
                 uint8_t a5, void* a6, void* a7, void* a8, uint16_t a9,
                 void* a10, void* a11);
void sub_c26ab80(void* a0);
void sub_6754f80(void* a0, void* a1);
void sub_675d840(void* a0, void* a1);
void sub_6698610(void* a0);
void sub_53dc590(void* a0);
void sub_bc77fb0(void* a0);
void sub_c28d510(void* a0);

// Step function: runs 0x66117F0..0x6612FA6 and returns the RVA the assembled
// function must continue at (0x6612FA6 on fallthrough, otherwise a branch
// target outside this chunk).
static inline uintptr_t sub_66117f0_chunk_c00(ChunkState_66117f0_c00& s);

} // namespace framebuilder
} // namespace native

// Signature of the assembled function sub_66117F0 (x64 Microsoft ABI).
namespace native {
void sub_66117f0(void* self, void* arg1, void* arg2, void* arg3);
}
