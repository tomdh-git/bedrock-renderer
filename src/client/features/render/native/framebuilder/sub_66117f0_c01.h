#pragma once
#include <cstddef>
#include <cstdint>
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

    // Saved argument pointers / state from chunk 0 (live across chunk boundary)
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
    static constexpr uint32_t P8DC = 0x8DC; // u32 low byte of (arg1 + 0x150)
    static constexpr uint32_t P8E0 = 0x8E0; // arg1
    static constexpr uint32_t P8E8 = 0x8E8; // saved temp pointer
    static constexpr uint32_t P8F0 = 0x8F0; // arg2->0 + 8
    static constexpr uint32_t P8F8 = 0x8F8; // this (rsi)
    static constexpr uint32_t P900 = 0x900; // allocation result (last from chunk 0)
    static constexpr uint32_t P908 = 0x908; // -2 guard cookie

    // Locals / temps written in this chunk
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
    static constexpr uint32_t P6B8     = 0x6B8; // TMP6B8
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
    static constexpr uint32_t Q8C0     = 0x8C0; // alias
    static constexpr uint32_t Q8D0     = 0x8D0;
    static constexpr uint32_t Q8E8     = 0x8E8;
    static constexpr uint32_t Q900     = 0x900;

    // Absolute globals used by this chunk
    static constexpr uint32_t ALLOCATOR     = 0x1233E1A8; // allocator singleton pointer
    static constexpr uint32_t CFG_GUARD     = 0xF99FFA0;  // compiler indirect-call guard slot
    static constexpr uint32_t THUNK_EEC5870 = 0xF9A75A0;  // IAT slot of 0xEEC5870
    static constexpr uint32_t VTBL_F2BE6B0  = 0xF2BE6B0;
    static constexpr uint32_t VTBL_F2BE6E0  = 0xF2BE6E0;
    static constexpr uint32_t VTBL_F2BE740  = 0xF2BE740;
    static constexpr uint32_t VTBL_F2BE760  = 0xF2BE760;
    static constexpr uint32_t VTBL_F2BE780  = 0xF2BE780;
    static constexpr uint32_t VTBL_F2BE7A0  = 0xF2BE7A0;
    static constexpr uint32_t VTBL_F2BE7C0  = 0xF2BE7C0;
    static constexpr uint32_t VTBL_F2BE7E0  = 0xF2BE7E0;
    static constexpr uint32_t VTBL_EFCC490  = 0xEFCC490;
    static constexpr uint32_t CONST_EEC8060 = 0xEEC8060;  // float
    static constexpr uint32_t CONST_EEE7C00 = 0xEEE7C00;  // float
    static constexpr uint32_t CONST_EF3F044 = 0xEF3F044;  // float
    static constexpr uint32_t CONST_EF3F020 = 0xEF3F020;  // float
    static constexpr uint32_t CONST_EFD32F0 = 0xEFD32F0;  // double
    static constexpr uint32_t CONST_EFD3400 = 0xEFD3400;  // double
    static constexpr uint32_t CONST_F0922F0 = 0xF0922F0;  // double
    static constexpr uint32_t CONST_F092300 = 0xF092300;  // 16 bytes
    static constexpr uint32_t CONST_F0CD0E0 = 0xF0CD0E0;  // double
    static constexpr uint32_t CONST_F0CD0F0 = 0xF0CD0F0;  // 16 bytes
    static constexpr uint32_t CONST_F0CD100 = 0xF0CD100;  // 16 bytes
    static constexpr uint32_t CONST_F0CD110 = 0xF0CD110;  // double
    static constexpr uint32_t CONST_F0CD120 = 0xF0CD120;  // 16 bytes
    static constexpr uint32_t CONST_F0CD130 = 0xF0CD130;  // 16 bytes
    static constexpr uint32_t CONST_F0CD140 = 0xF0CD140;  // double (sub_1200000)
    static constexpr uint32_t CONST_F0CD150 = 0xF0CD150;  // 16 bytes
    static constexpr uint32_t CONST_F0CD160 = 0xF0CD160;  // 16 bytes
    static constexpr uint32_t CONST_F0CD260 = 0xF0CD260;  // double
    static constexpr uint32_t CONST_F0CD270 = 0xF0CD270;  // 16 bytes (sub_2b40000)
    static constexpr uint32_t CONST_F0CD280 = 0xF0CD280;  // 16 bytes
    static constexpr uint32_t CONST_F0CD290 = 0xF0CD290;  // 16 bytes (sub_1c80000)
    static constexpr uint32_t CONST_F0CD320 = 0xF0CD320;  // double
    static constexpr uint32_t CONST_F0CD330 = 0xF0CD330;  // double
    static constexpr uint32_t CONST_F0CD340 = 0xF0CD340;  // 16 bytes
    static constexpr uint32_t CONST_F0CD350 = 0xF0CD350;  // double
    static constexpr uint32_t CONST_F0CD370 = 0xF0CD370;  // 16 bytes (sub_1800000)
    static constexpr uint32_t CONST_F0CD390 = 0xF0CD390;  // 16 bytes (sub_1f00000)
    static constexpr uint32_t CONST_F0CD3A0 = 0xF0CD3A0;  // 16 bytes
    static constexpr uint32_t CONST_F0CD3B0 = 0xF0CD3B0;  // 16 bytes
    static constexpr uint32_t CONST_F0CD3C0 = 0xF0CD3C0;  // 16 bytes
    static constexpr uint32_t CONST_F0CD3D0 = 0xF0CD3D0;  // 16 bytes
    static constexpr uint32_t CONST_F0CD3E0 = 0xF0CD3E0;  // 16 bytes
    static constexpr uint32_t CONST_F0CD3F0 = 0xF0CD3F0;  // 16 bytes
    static constexpr uint32_t CONST_F0CD400 = 0xF0CD400;  // 16 bytes
    static constexpr uint32_t CONST_F0CD410 = 0xF0CD410;  // 16 bytes (sub_ccccd)
    static constexpr uint32_t CONST_F0CD520 = 0xF0CD520;  // double
    static constexpr uint32_t CONST_F0CD530 = 0xF0CD530;  // 16 bytes (sub_3000000)
    static constexpr uint32_t CONST_F0CD540 = 0xF0CD540;  // double (sub_1200000)
    static constexpr uint32_t CONST_F0CD550 = 0xF0CD550;  // 16 bytes
    static constexpr uint32_t CONST_F0CD560 = 0xF0CD560;  // 16 bytes
    static constexpr uint32_t CONST_F0CD570 = 0xF0CD570;  // 8 bytes
    static constexpr uint32_t CONST_F0CD5E0 = 0xF0CD5E0;  // double
    static constexpr uint32_t CONST_F0D43D0 = 0xF0D43D0;  // 16 bytes
    static constexpr uint32_t CONST_F0D43E0 = 0xF0D43E0;  // 16 bytes
    static constexpr uint32_t CONST_F0D43F8 = 0xF0D43F8;  // 16 bytes
    static constexpr uint32_t CONST_F0D4408 = 0xF0D4408;  // 16 bytes
    static constexpr uint32_t CONST_F0D4420 = 0xF0D4420;  // 16 bytes
    static constexpr uint32_t CONST_F0D4430 = 0xF0D4430;  // 16 bytes
    static constexpr uint32_t CONST_F0FFAA0 = 0xF0FFAA0;  // 16 bytes
    static constexpr uint32_t CONST_F0FFAB0 = 0xF0FFAB0;  // 16 bytes
    static constexpr uint32_t CONST_F17F370 = 0xF17F370;  // double
    static constexpr uint32_t CONST_F26ADD0 = 0xF26ADD0;  // double
    static constexpr uint32_t CONST_F2BDBD0 = 0xF2BDBD0;  // 16 bytes
    static constexpr uint32_t CONST_F2BDBE0 = 0xF2BDBE0;  // 16 bytes
    static constexpr uint32_t CONST_F2BDBF0 = 0xF2BDBF0;  // 16 bytes
    static constexpr uint32_t CONST_F2BDC00 = 0xF2BDC00;  // double
    static constexpr uint32_t CONST_F2BDC10 = 0xF2BDC10;  // double
    static constexpr uint32_t CONST_F2BDC20 = 0xF2BDC20;  // 16 bytes
    static constexpr uint32_t CONST_F2BDC30 = 0xF2BDC30;  // 16 bytes
    static constexpr uint32_t CONST_F2BDC40 = 0xF2BDC40;  // 16 bytes
    static constexpr uint32_t CONST_F2BDC50 = 0xF2BDC50;  // double
    static constexpr uint32_t CONST_F2BDC60 = 0xF2BDC60;  // 16 bytes
    static constexpr uint32_t CONST_F2BDC70 = 0xF2BDC70;  // double (sub_1200000)
    static constexpr uint32_t CONST_F2BDC80 = 0xF2BDC80;  // 16 bytes
    static constexpr uint32_t CONST_F2BDC90 = 0xF2BDC90;  // 16 bytes
    static constexpr uint32_t CONST_F2BDCA0 = 0xF2BDCA0;  // 16 bytes
    static constexpr uint32_t CONST_F2BDCB0 = 0xF2BDCB0;  // double
    static constexpr uint32_t CONST_F2BDCC0 = 0xF2BDCC0;  // 16 bytes
    static constexpr uint32_t CONST_F2BDCD0 = 0xF2BDCD0;  // double
    static constexpr uint32_t CONST_F2BDCE0 = 0xF2BDCE0;  // 16 bytes (sub_1980000)
    static constexpr uint32_t CONST_F2BDCF0 = 0xF2BDCF0;  // 16 bytes
    static constexpr uint32_t CONST_F2BDD00 = 0xF2BDD00;  // double
    static constexpr uint32_t CONST_F2BDD10 = 0xF2BDD10;  // 16 bytes
    static constexpr uint32_t CONST_F2BDD20 = 0xF2BDD20;  // 16 bytes
    static constexpr uint32_t CONST_F2BDD30 = 0xF2BDD30;  // 16 bytes
    static constexpr uint32_t CONST_F2BDD40 = 0xF2BDD40;  // 16 bytes
    static constexpr uint32_t CONST_F2BDD50 = 0xF2BDD50;  // 16 bytes
    static constexpr uint32_t CONST_EF40DE0 = 0xEF40DE0;  // 16 bytes
};

static_assert(ChunkOffsets_66117f0_c01::FRAME_SIZE == 0xA78, "frame size");
static_assert(ChunkOffsets_66117f0_c01::RBP_BIAS == 0x80, "rbp = rsp + 0x80");
static_assert(ChunkOffsets_66117f0_c01::P8F8 == ChunkOffsets_66117f0_c01::P8E0 + 0x18, "saved this after saved arg1");
static_assert(ChunkOffsets_66117f0_c01::P908 < ChunkOffsets_66117f0_c01::FRAME_SIZE, "guard cookie inside frame");

union alignas(16) Xmm {
    uint8_t b[16];
    float   f[4];
    double  d[2];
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
void sub_6693160(void* a0, void* a1);
void sub_6754c70(void* a0);
void sub_6754f80(void* a0, void* a1);
void sub_6755280(void* a0, void* a1);
void sub_6755820(void* a0);
void sub_67559d0(void* a0);
void sub_6755c40(void* a0);
void sub_6755db0(void* a0, void* a1);
void sub_6757d70(void* a0);
void sub_c26caa0(void* a0, void* a1, void* a2);
void sub_e935700(void* a0, size_t a1); // forwarder 0xE935700 -> 0x392960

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
