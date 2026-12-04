// LIFT 0x66ea3d0 size 0xF430 1.26.62.01 terrain/chunk draw builder
// Chunk 17/22: 0x66f4fcb..0x66f5c00 (body_d_prologue_pass1)

#pragma once

#include <cstdint>
#include <cstddef>

// Forward declarations for lift-set callees
namespace native {
    void sub_e86b370(void* rcx, void* rdx);
    void sub_678d170(void* rcx, void* rdx);
    int sub_eec59f0(void* rcx);
    void sub_bb3ccc0(void* rcx, void* rdx, void* r8, void* r9);
    void sub_678d3f0(void* rcx, void* r8);
    void sub_eec5a10(void* rcx);
    void sub_aa6580(void* rcx, void* rdx, void* r8);
    void sub_678c4c0(void* rcx, void* rdx, void* r8, void* r9);
    void sub_5679db0(void* rcx, void* rdx, void* r8);
    void sub_67a75d0(void* rcx, void* rdx);
    void sub_678e1d0(void* rcx, void* rdx, void* r8, void* r9);
    void sub_67e23f0(void* rcx);
    void sub_678e420(void* rcx, void* rdx, void* r8, void* r9);
    void sub_67b1a70(void* rcx, void* rdx, void* r8, void* r9);
    void sub_67e1660(void* rcx);
    void sub_678f640(void* rcx, void* rdx, void* r8, void* r9);
    void sub_67b3180(void* rcx, void* rdx, void* r8, void* r9);
    void sub_67e1840(void* rcx);
    void sub_67b2260(void* rcx, void* rdx, void* r8, void* r9);
    void sub_67b3870(void* rcx, void* rdx, void* r8, void* r9);
    // Boundary callees (via boundary namespace)
    namespace boundary {
        void sub_1ef6f90(void* rcx, void* r8);
        void sub_6760a80(void* rcx, void* r8);
        void sub_6760e60(void* rcx);
        void sub_675fb30(void* rcx, void* rdx);
        void sub_675f3b0(void* rcx, void* rdx);
        void sub_6760710(void* rcx, void* rdx, void* r8);
        void sub_1770a70(void* rcx, void* r8);
        void sub_673cc80(void* rcx, void* rdx, void* r8, void* r9);
        void sub_e869ff0(void* rcx, void* rdx);
    }
}

// Frame layout constants (from prologue 0x66ea3d0..0x66ea438)
static constexpr uintptr_t kFrameSize_66ea3d0 = 0x1808;
static constexpr uintptr_t kFrameRbpOffset = 0x80; // lea rbp, [rsp+0x80]
static constexpr uintptr_t kXmmSpillBase = 0x16E0; // xmm6-xmm15 at rbp+0x16E0..0x1770

// Chunk c16 specific frame offsets (0x66f4fcb..0x66f5c00)
static constexpr uintptr_t kFrame_66ea3d0_c16_ee8 = 0xEE8;  // material instance
static constexpr uintptr_t kFrame_66ea3d0_c16_ef0 = 0xEF0;  // pass record
static constexpr uintptr_t kFrame_66ea3d0_c16_c78 = 0xC78;  // cloned rec prefix
static constexpr uintptr_t kFrame_66ea3d0_c16_c80 = 0xC80;  // cloned pass record
static constexpr uintptr_t kFrame_66ea3d0_c16_cf8 = 0xCF8;  // zero qword
static constexpr uintptr_t kFrame_66ea3d0_c16_1698 = 0x1698; // K (pass kind)
static constexpr uintptr_t kFrame_66ea3d0_c16_1670 = 0x1670; // vec<ResolvedItem> (ptr, size, cap)
static constexpr uintptr_t kFrame_66ea3d0_c16_1680 = 0x1680; // vec capacity
static constexpr uintptr_t kFrame_66ea3d0_c16_1440 = 0x1440; // model matrix / scratch
static constexpr uintptr_t kFrame_66ea3d0_c16_16a0 = 0x16A0; // builder (FrameBuilder*)
static constexpr uintptr_t kFrame_66ea3d0_c16_16c0 = 0x16C0; // desc (ChunkGeometryDescription*)
static constexpr uintptr_t kFrame_66ea3d0_c16_16a8 = 0x16A8; // ctx (FrameContext*)
static constexpr uintptr_t kFrame_66ea3d0_c16_1690 = 0x1690; // rsi save / end pointer
static constexpr uintptr_t kFrame_66ea3d0_c16_16d4 = 0x16D4; // render-state word / v16b0
static constexpr uintptr_t kFrame_66ea3d0_c16_16d0 = 0x16D0; // isMode3 / render-state
static constexpr uintptr_t kFrame_66ea3d0_c16_1388 = 0x1388; // fogA flag
static constexpr uintptr_t kFrame_66ea3d0_c16_1368 = 0x1368; // isAB flag
static constexpr uintptr_t kFrame_66ea3d0_c16_16cf = 0x16CF; // f16cf flag
static constexpr uintptr_t kFrame_66ea3d0_c16_1658 = 0x1658; // f1658 flag
static constexpr uintptr_t kFrame_66ea3d0_c16_1688 = 0x1688; // f1688 (ctx[+0x75])
static constexpr uintptr_t kFrame_66ea3d0_c16_16b0 = 0x16B0; // descB8 / feature flag byte
static constexpr uintptr_t kFrame_66ea3d0_c16_16be = 0x16BE; // fogAlphaBound
static constexpr uintptr_t kFrame_66ea3d0_c16_16bc = 0x16BC; // fogAlphaSlot
static constexpr uintptr_t kFrame_66ea3d0_c16_f20 = 0xF20;  // binding array pointer
static constexpr uintptr_t kFrame_66ea3d0_c16_f2a = 0xF2A;  // binding count (u16)
static constexpr uintptr_t kFrame_66ea3d0_c16_1450 = 0x1450; // heap flag / scratch end
static constexpr uintptr_t kFrame_66ea3d0_c16_1448 = 0x1448; // scratch control block
static constexpr uintptr_t kFrame_66ea3d0_c16_1678 = 0x1678; // vec end pointer
static constexpr uintptr_t kFrame_66ea3d0_c16_1650 = 0x1650; // rec pointer
static constexpr uintptr_t kFrame_66ea3d0_c16_1140 = 0x1140; // item index / u16
static constexpr uintptr_t kFrame_66ea3d0_c16_1050 = 0x1050; // geometry args
static constexpr uintptr_t kFrame_66ea3d0_c16_1130 = 0x1130; // kind mask / staging
static constexpr uintptr_t kFrame_66ea3d0_c16_e10 = 0xE10;   // mat4 temp
static constexpr uintptr_t kFrame_66ea3d0_c16_1468 = 0x1468; // xmm spill
static constexpr uintptr_t kFrame_66ea3d0_c16_1478 = 0x1478; // xmm spill
static constexpr uintptr_t kFrame_66ea3d0_c16_1410 = 0x1410; // UV scroll/offset
static constexpr uintptr_t kFrame_66ea3d0_c16_ea8 = 0xEA8;   // draw item staging
static constexpr uintptr_t kFrame_66ea3d0_c16_eb0 = 0xEB0;   // model matrix ptr
static constexpr uintptr_t kFrame_66ea3d0_c16_eb8 = 0xEB8;   // geometry args ptr
static constexpr uintptr_t kFrame_66ea3d0_c16_ec0 = 0xEC0;   // rec pointer
static constexpr uintptr_t kFrame_66ea3d0_c16_1420 = 0x1420; // shared_ptr pair
static constexpr uintptr_t kFrame_66ea3d0_c16_1428 = 0x1428; // shared_ptr control
static constexpr uintptr_t kFrame_66ea3d0_c16_1430 = 0x1430; // valid byte
static constexpr uintptr_t kFrame_66ea3d0_c16_16a0_val = 0x16A0; // builder (repurposed)
static constexpr uintptr_t kFrame_66ea3d0_c16_f70 = 0xF70;   // drawlist
static constexpr uintptr_t kFrame_66ea3d0_c16_db8 = 0xDB8;   // geometry scratch
static constexpr uintptr_t kFrame_66ea3d0_c16_ff8 = 0xFF8;   // pass record ptr
static constexpr uintptr_t kFrame_66ea3d0_c16_1210 = 0x1210; // material scratch
static constexpr uintptr_t kFrame_66ea3d0_c16_11b8 = 0x11B8; // material scratch
static constexpr uintptr_t kFrame_66ea3d0_c16_1390 = 0x1390; // shader binding vec2/float
static constexpr uintptr_t kFrame_66ea3d0_c16_1398 = 0x1398; // shared_ptr
static constexpr uintptr_t kFrame_66ea3d0_c16_12e0 = 0x12E0; // seasons shader binding
static constexpr uintptr_t kFrame_66ea3d0_c16_1370 = 0x1370; // shared_ptr
static constexpr uintptr_t kFrame_66ea3d0_c16_1378 = 0x1378; // shared_ptr
static constexpr uintptr_t kFrame_66ea3d0_c16_16d0_val = 0x16D0; // render-state word
static constexpr uintptr_t kFrame_66ea3d0_c16_1274 = 0x1274; // byte
static constexpr uintptr_t kFrame_66ea3d0_c16_1278 = 0x1278; // xmm
static constexpr uintptr_t kFrame_66ea3d0_c16_10b4 = 0x10B4; // byte
static constexpr uintptr_t kFrame_66ea3d0_c16_10b8 = 0x10B8; // xmm
static constexpr uintptr_t kFrame_66ea3d0_c16_10c4 = 0x10C4; // byte
static constexpr uintptr_t kFrame_66ea3d0_c16_10c8 = 0x10C8; // xmm
static constexpr uintptr_t kFrame_66ea3d0_c16_15d8 = 0x15D8; // u16
static constexpr uintptr_t kFrame_66ea3d0_c16_15e8 = 0x15E8; // staging
static constexpr uintptr_t kFrame_66ea3d0_c16_1444 = 0x1444; // mat4 + offset
static constexpr uintptr_t kFrame_66ea3d0_c16_1454 = 0x1454; // float
static constexpr uintptr_t kFrame_66ea3d0_c16_1580 = 0x1580; // pool staging
static constexpr uintptr_t kFrame_66ea3d0_c16_1594 = 0x1594; // byte
static constexpr uintptr_t kFrame_66ea3d0_c16_1598 = 0x1598; // pool ptr
static constexpr uintptr_t kFrame_66ea3d0_c16_15a8 = 0x15A8; // pool end
static constexpr uintptr_t kFrame_66ea3d0_c16_15c8 = 0x15C8; // heap flag
static constexpr uintptr_t kFrame_66ea3d0_c16_14a8 = 0x14A8; // float
static constexpr uintptr_t kFrame_66ea3d0_c16_14ac = 0x14AC; // float
static constexpr uintptr_t kFrame_66ea3d0_c16_14b0 = 0x14B0; // float
static constexpr uintptr_t kFrame_66ea3d0_c16_14b8 = 0x14B8; // qword
static constexpr uintptr_t kFrame_66ea3d0_c16_1538 = 0x1538; // qword
static constexpr uintptr_t kFrame_66ea3d0_c16_14c0 = 0x14C0; // xmm
static constexpr uintptr_t kFrame_66ea3d0_c16_12b8 = 0x12B8; // u16
static constexpr uintptr_t kFrame_66ea3d0_c16_1108 = 0x1108; // u16
static constexpr uintptr_t kFrame_66ea3d0_c16_15d0 = 0x15D0; // u16
static constexpr uintptr_t kFrame_66ea3d0_c16_1578 = 0x1578; // staging
static constexpr uintptr_t kFrame_66ea3d0_c16_158c = 0x158C; // byte
static constexpr uintptr_t kFrame_66ea3d0_c16_1590 = 0x1590; // xmm
static constexpr uintptr_t kFrame_66ea3d0_c16_15d0_val = 0x15D0; // u16
static constexpr uintptr_t kFrame_66ea3d0_c16_1660 = 0x1660; // qword
static constexpr uintptr_t kFrame_66ea3d0_c16_1668 = 0x1668; // qword
static constexpr uintptr_t kFrame_66ea3d0_c16_12e0_val = 0x12E0; // shader binding out
static constexpr uintptr_t kFrame_66ea3d0_c16_12f0 = 0x12F0; // shader binding
static constexpr uintptr_t kFrame_66ea3d0_c16_13a0 = 0x13A0; // shader binding
static constexpr uintptr_t kFrame_66ea3d0_c16_13b8 = 0x13B8; // qword
static constexpr uintptr_t kFrame_66ea3d0_c16_13c0 = 0x13C0; // shared_ptr
static constexpr uintptr_t kFrame_66ea3d0_c16_13c8 = 0x13C8; // qword
static constexpr uintptr_t kFrame_66ea3d0_c16_13d0 = 0x13D0; // shared_ptr
static constexpr uintptr_t kFrame_66ea3d0_c16_13d8 = 0x13D8; // qword
static constexpr uintptr_t kFrame_66ea3d0_c16_13e0 = 0x13E0; // shared_ptr
static constexpr uintptr_t kFrame_66ea3d0_c16_13e8 = 0x13E8; // qword
static constexpr uintptr_t kFrame_66ea3d0_c16_10f8 = 0x10F8; // u16
static constexpr uintptr_t kFrame_66ea3d0_c16_1528 = 0x1528; // pool ptr
static constexpr uintptr_t kFrame_66ea3d0_c16_14d0 = 0x14D0; // xmm
static constexpr uintptr_t kFrame_66ea3d0_c16_14d8 = 0x14D8; // xmm
static constexpr uintptr_t kFrame_66ea3d0_c16_1530 = 0x1530; // pool ptr
static constexpr uintptr_t kFrame_66ea3d0_c16_1630 = 0x1630; // u16
static constexpr uintptr_t kFrame_66ea3d0_c16_1448_val = 0x1448; // scratch control
static constexpr uintptr_t kFrame_66ea3d0_c16_1540 = 0x1540; // pool staging
static constexpr uintptr_t kFrame_66ea3d0_c16_15fc = 0x15FC; // byte
static constexpr uintptr_t kFrame_66ea3d0_c16_1600 = 0x1600; // float
static constexpr uintptr_t kFrame_66ea3d0_c16_1604 = 0x1604; // float
static constexpr uintptr_t kFrame_66ea3d0_c16_1608 = 0x1608; // float
static constexpr uintptr_t kFrame_66ea3d0_c16_160c = 0x160C; // float
static constexpr uintptr_t kFrame_66ea3d0_c16_1158 = 0x1158; // u16
static constexpr uintptr_t kFrame_66ea3d0_c16_115a = 0x115A; // u16
static constexpr uintptr_t kFrame_66ea3d0_c16_115c = 0x115C; // u16
static constexpr uintptr_t kFrame_66ea3d0_c16_116e = 0x116E; // u16
static constexpr uintptr_t kFrame_66ea3d0_c16_117c = 0x117C; // u16
static constexpr uintptr_t kFrame_66ea3d0_c16_11bc = 0x11BC; // u16
static constexpr uintptr_t kFrame_66ea3d0_c16_1172 = 0x1172; // u16
static constexpr uintptr_t kFrame_66ea3d0_c16_114a = 0x114A; // u16
static constexpr uintptr_t kFrame_66ea3d0_c16_1588 = 0x1588; // pool ptr
static constexpr uintptr_t kFrame_66ea3d0_c16_d20 = 0xD20;   // registry stamp flag
static constexpr uintptr_t kFrame_66ea3d0_c16_df0 = 0xDF0;   // byte flag
static constexpr uintptr_t kFrame_66ea3d0_c16_de8 = 0xDE8;   // qword
static constexpr uintptr_t kFrame_66ea3d0_c16_dc0 = 0xDC0;   // qword
static constexpr uintptr_t kFrame_66ea3d0_c16_dc8 = 0xDC8;   // qword
static constexpr uintptr_t kFrame_66ea3d0_c16_12d8 = 0x12D8; // qword
static constexpr uintptr_t kFrame_66ea3d0_c16_1670_vec = 0x1670; // vec base
static constexpr uintptr_t kFrame_66ea3d0_c16_1678_vec = 0x1678; // vec end
static constexpr uintptr_t kFrame_66ea3d0_c16_1680_vec = 0x1680; // vec cap
static constexpr uintptr_t kFrame_66ea3d0_c16_d08 = 0xD08;   // saved rbx
static constexpr uintptr_t kFrame_66ea3d0_c16_d10 = 0xD10;   // saved r14
static constexpr uintptr_t kFrame_66ea3d0_c16_d18 = 0xD18;   // saved r15

// Data addresses
static constexpr uintptr_t kData_1233E1B0 = 0x1233E1B0;
static constexpr uintptr_t kData_EEC8060 = 0xEEC8060; // 1.0f
static constexpr uintptr_t kData_EFD32F0 = 0xEFD32F0; // 0.0078125 (double)
static constexpr uintptr_t kData_F0A4080 = 0xF0A4080; // -0.0f x4
static constexpr uintptr_t kData_EFC13A4 = 0xEFC13A4; // 8.0f
static constexpr uintptr_t kData_F0B8740 = 0xF0B8740; // {8,8,0,0}

// Chunk state struct for 0x66f4fcb..0x66f5c00
struct ChunkState_66ea3d0_c16 {
    uintptr_t rbp;    // +0x00 frame base
    uintptr_t r12;    // +0x08 desc (ChunkGeometryDescription*)
    uintptr_t r13;    // +0x10 builder (FrameBuilder*)
    uintptr_t rbx;    // +0x18 ctx+0x48 (repurposed)
    uintptr_t r14;    // +0x20 ctx+0x30 (repurposed as scratch)
    uintptr_t r15;    // +0x28 ctx+0x40
    uintptr_t rsi;    // +0x30 *ctx (owner, repurposed as K)
    uintptr_t rdi;    // +0x38 loop counter / index
    // XMM registers (xmm6-xmm15 spill at rbp+0x16E0)
    // xmm7=xmm10=1.0f, xmm8=xmm11={0,0.0078125}, xmm9={-0}, xmm13=8.0f, xmm14={8,8,0,0}
};

// Layout static asserts
static_assert(sizeof(ChunkState_66ea3d0_c16) == 0x40, "ChunkState_66ea3d0_c16 size mismatch");

// Step function signature
// Returns successor RVA (0x66f5c00 for fall-through, or branch target for out-of-chunk jumps)
uintptr_t sub_66ea3d0_c16_step(ChunkState_66ea3d0_c16& s);
