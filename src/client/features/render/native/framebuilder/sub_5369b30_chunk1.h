// LIFT 0x5369b30 size 0x4b9c 1.26.62.01 sub_5369b30 chunk 1/4 (prologue+main_switch)

#pragma once

#include <cstdint>
#include <cstddef>
#include <immintrin.h>

namespace native {

// Forward declarations for callees in the lift set
void sub_3b2020(void* rcx);
void sub_78ce0(void* rcx);
void sub_7e6d0(void* rcx);
void sub_2fe330(void* rcx, void* rdx, void* r8, void* r9);
void sub_aa6580(void* rcx, void* rdx, void* r8);
void sub_1126680(void* rcx, void* rdx, void* r8, void* r9);
void sub_39a7d40(void* rcx, void* rdx, void* r8);
void sub_4def480(void* rcx, void* rdx, void* r8, void* r9);
void sub_4defed0(void* rcx, void* rdx, void* r8, void* r9);
void sub_4dfb470(void* rcx);
void sub_4dfb570(void* rcx, void* rdx);
void sub_53707a0(void* rcx, void* rdx);
void sub_5370960(void* rcx, void* rdx);
void sub_5370b20(void* rcx, void* rdx);
void sub_53d0be0(void* rcx, void* rdx);
void sub_6606580(void* rcx, void* rdx, void* r8, void* r9);
void sub_668c910(void* rcx, void* rdx, void* r8, void* r9);
void sub_6752a20(void* rcx, void* rdx, void* r8);
void sub_6c2bb10(void* rcx, void* rdx, void* r8);
void sub_e943178(void* rcx);
void sub_e94319c(void* rcx);
void sub_6c2c180(void* rcx, void* rdx, void* r8);
void sub_6c2c7f0(void* rcx, void* rdx, void* r8);
void sub_6c2ce60(void* rcx, void* rdx, void* r8);
void sub_6c2d4d0(void* rcx, void* rdx, void* r8);
void sub_6c2db40(void* rcx, void* rdx, void* r8);
void sub_8da480(void* rcx, void* rdx);
void sub_e935700(void* rcx, int edx);
void sub_e935740(void* rcx);
void sub_e938cb0(void* rcx);
void sub_e938d70(void* rcx);
void sub_eec6ed0(void* rcx, int edx, void* r8);
void sub_62ef630(void* rcx, void* rdx, void* r8, void* r9);
void sub_17e9a0(void* rcx);
void sub_77a2500(void* rcx, void* rdx, void* r8);

// Boundary forward declarations (resolved via Sigs.json at runtime)
// sub_eea6040 removed: compiler indirect-call guard, never called directly
namespace boundary {
    void* sub_9bc830(void* rcx);           // 0x9BC830 - alloc
    void sub_78ed0();                      // 0x78ED0 - crt
    void sub_75b60();                      // 0x75B60 - stl
    void sub_1166e0();                     // 0x1166E0 - crt
    void sub_1d03d0();                     // 0x1D03D0 - stl
    void sub_e935700(void* rcx, int edx);  // 0xE935700 - os
    void sub_e935740(void* rcx);           // 0xE935740 - os
    void sub_e938cb0(void* rcx);           // 0xE938CB0 - os
    void sub_e938d70(void* rcx);           // 0xE938D70 - os
    void sub_eec6ed0(void* rcx, int edx, void* r8); // 0xEEC6ED0 - other-subsystem
    void (*sub_f99ffa0)();                 // 0xF99FFA0 - indirect call guard slot
    void (*sub_f9a8c78)();                 // 0xF9A8C78 - data slot function pointer
    void sub_4e0f770(void* rcx, __m128 xmm1); // 0x4E0F770 - d3d
}

// Data slot RVAs - use native::gameData<T>(rva) to access
namespace data_rva {
    constexpr uint32_t data_128c4fd0   = 0x128C4FD0;
    constexpr uint32_t data_128c5030   = 0x128C5030;
    constexpr uint32_t data_128c5038   = 0x128C5038;
    constexpr uint32_t data_128c5040   = 0x128C5040;
    constexpr uint32_t data_128c5048   = 0x128C5048;
    constexpr uint32_t data_128d8fc8   = 0x128D8FC8;
    constexpr uint32_t data_128767c8   = 0x128767C8;
    constexpr uint32_t data_129c1210   = 0x129C1210;
    constexpr uint32_t data_129c65e0   = 0x129C65E0;
    constexpr uint32_t data_129c6718   = 0x129C6718;
    constexpr uint32_t data_12938bdc   = 0x12938BDC;
    constexpr uint32_t data_12938bec   = 0x12938BEC;
    constexpr uint32_t data_12938bfc   = 0x12938BFC;
    constexpr uint32_t data_12938c0c   = 0x12938C0C;
    constexpr uint32_t data_1244fd00   = 0x1244FD00;
    constexpr uint32_t data_1233e1a8   = 0x1233E1A8;
    constexpr uint32_t data_f246e30    = 0xF246E30;
    constexpr uint32_t data_f246de0    = 0xF246DE0;
    constexpr uint32_t data_f246df0    = 0xF246DF0;
    constexpr uint32_t data_f246e00    = 0xF246E00;
    constexpr uint32_t data_f246e20    = 0xF246E20;
    constexpr uint32_t data_f19b550    = 0xF19B550;
    constexpr uint32_t data_efd3240    = 0xEFD3240;
    constexpr uint32_t data_efd32f0    = 0xEFD32F0;
    constexpr uint32_t data_efd3400    = 0xEFD3400;
    constexpr uint32_t data_f0ffaa0    = 0xF0FFAA0;
    constexpr uint32_t data_f0eb434    = 0xF0EB434;
    constexpr uint32_t data_eec8060    = 0xEEC8060;
    constexpr uint32_t data_f085aa8    = 0xF085AA8;
    constexpr uint32_t data_f249be0    = 0xF249BE0; // jump table
    constexpr uint32_t data_f249c60    = 0xF249C60; // jump table
    constexpr uint32_t data_f249c70    = 0xF249C70; // jump table
    constexpr uint32_t data_f99ffa0    = 0xF99FFA0; // indirect call guard
    constexpr uint32_t data_f9a8c78    = 0xF9A8C78; // function pointer
}

// Stack frame layout constants for sub_5369b30 (0x5369b30) - offsets from rbp
// Frame size 0x418, rbp = rsp + 0x5F at entry, then sub rsp, 0x418
// Saved XMM registers at rbp+0x2F0..rbp+0x380 (xmm6-xmm15)
// Home space at rbp+0x20..rbp+0x38
// All offsets are relative to rbp
struct Sub5369b30FrameOffsets {
    // Home space (shadow space for calls)
    static constexpr size_t HOME_RCX = 0x20;
    static constexpr size_t HOME_RDX = 0x28;
    static constexpr size_t HOME_R8  = 0x30;
    static constexpr size_t HOME_R9  = 0x38;

    // Referenced slots in chunk 1 (rbp-relative)
    static constexpr size_t SLOT_10_XMM = 0x10;   // xmm spill
    static constexpr size_t SLOT_20_XMM = 0x20;   // xmm spill
    static constexpr size_t SLOT_30_XMM = 0x30;   // xmm spill
    static constexpr size_t SLOT_40_XMM = 0x40;   // xmm spill
    static constexpr size_t SLOT_48     = 0x48;   // qword
    static constexpr size_t SLOT_50     = 0x50;   // qword
    static constexpr size_t SLOT_58     = 0x58;   // qword
    static constexpr size_t SLOT_60     = 0x60;   // qword
    static constexpr size_t SLOT_68     = 0x68;   // byte flag
    static constexpr size_t SLOT_70_XMM = 0x70;   // xmm spill
    static constexpr size_t SLOT_78     = 0x78;   // qword
    static constexpr size_t SLOT_80     = 0x80;   // qword
    static constexpr size_t SLOT_88     = 0x88;   // qword
    static constexpr size_t SLOT_90     = 0x90;   // byte flag
    static constexpr size_t SLOT_98     = 0x98;   // qword
    static constexpr size_t SLOT_A0     = 0xA0;   // qword
    static constexpr size_t SLOT_A8     = 0xA8;   // qword
    static constexpr size_t SLOT_B0_XMM = 0xB0;   // xmm spill
    static constexpr size_t SLOT_C0_XMM = 0xC0;   // xmm spill
    static constexpr size_t SLOT_D0_XMM = 0xD0;   // xmm spill
    static constexpr size_t SLOT_E0_XMM = 0xE0;   // xmm spill
    static constexpr size_t SLOT_F0_XMM = 0xF0;   // 16-byte struct
    static constexpr size_t SLOT_100    = 0x100;  // qword
    static constexpr size_t SLOT_108_XMM = 0x108; // xmm spill
    static constexpr size_t SLOT_110    = 0x110;  // byte
    static constexpr size_t SLOT_118_XMM = 0x118; // xmm spill (multiple)
    static constexpr size_t SLOT_124_XMM = 0x124; // xmm spill
    static constexpr size_t SLOT_128    = 0x128;  // qword
    static constexpr size_t SLOT_130    = 0x130;  // qword
    static constexpr size_t SLOT_138    = 0x138;  // qword
    static constexpr size_t SLOT_140    = 0x140;  // qword
    static constexpr size_t SLOT_148    = 0x148;  // qword
    static constexpr size_t SLOT_150    = 0x150;  // qword
    static constexpr size_t SLOT_154    = 0x154;  // qword
    static constexpr size_t SLOT_158    = 0x158;  // word
    static constexpr size_t SLOT_160    = 0x160;  // byte flag
    static constexpr size_t SLOT_238    = 0x238;  // qword
    static constexpr size_t SLOT_240    = 0x240;  // byte flag
    static constexpr size_t SLOT_248    = 0x248;  // qword
    static constexpr size_t SLOT_250    = 0x250;  // byte
    static constexpr size_t SLOT_258    = 0x258;  // qword
    static constexpr size_t SLOT_260    = 0x260;  // byte
    static constexpr size_t SLOT_274    = 0x274;  // qword (sd)
    static constexpr size_t SLOT_27C    = 0x27C;  // dword (ss)
    static constexpr size_t SLOT_284    = 0x284;  // dword (ss)
    static constexpr size_t SLOT_288    = 0x288;  // dword
    static constexpr size_t SLOT_28C    = 0x28C;  // dword
    static constexpr size_t SLOT_290_XMM = 0x290; // 16-byte struct
    static constexpr size_t SLOT_2A0_XMM = 0x2A0; // xmm spill
    static constexpr size_t SLOT_2A8    = 0x2A8;  // byte
    static constexpr size_t SLOT_2B0_SD = 0x2B0;  // sd
    static constexpr size_t SLOT_2B4    = 0x2B4;  // ss
    static constexpr size_t SLOT_2B8    = 0x2B8;  // dword
    static constexpr size_t SLOT_2BC_XMM = 0x2BC; // xmm spill
    static constexpr size_t SLOT_2C4    = 0x2C4;  // ss
    static constexpr size_t SLOT_2C8    = 0x2C8;  // dword (0x3F800000)
    static constexpr size_t SLOT_2CC    = 0x2CC;  // ss
    static constexpr size_t SLOT_2D0    = 0x2D0;  // qword (rcx arg)
    static constexpr size_t SLOT_2D8    = 0x2D8;  // qword (r8 arg)
    static constexpr size_t SLOT_2E0    = 0x2E0;  // qword (rdx arg)
    static constexpr size_t SLOT_2E8    = 0x2E8;  // qword (stack cookie)

    // Saved XMM registers (16-byte each, 16-byte aligned)
    static constexpr size_t SAVED_XMM6  = 0x2F0;
    static constexpr size_t SAVED_XMM7  = 0x300;
    static constexpr size_t SAVED_XMM8  = 0x310;
    static constexpr size_t SAVED_XMM9  = 0x320;
    static constexpr size_t SAVED_XMM10 = 0x330;
    static constexpr size_t SAVED_XMM11 = 0x340;
    static constexpr size_t SAVED_XMM12 = 0x350;
    static constexpr size_t SAVED_XMM13 = 0x360;
    static constexpr size_t SAVED_XMM14 = 0x370;
    static constexpr size_t SAVED_XMM15 = 0x380;

    // Frame size
    static constexpr size_t FRAME_SIZE = 0x418;
};

// Layout assertions - verify offsets are as expected
static_assert(Sub5369b30FrameOffsets::HOME_RCX == 0x20);
static_assert(Sub5369b30FrameOffsets::HOME_RDX == 0x28);
static_assert(Sub5369b30FrameOffsets::HOME_R8 == 0x30);
static_assert(Sub5369b30FrameOffsets::HOME_R9 == 0x38);
static_assert(Sub5369b30FrameOffsets::SLOT_10_XMM == 0x10);
static_assert(Sub5369b30FrameOffsets::SLOT_20_XMM == 0x20);
static_assert(Sub5369b30FrameOffsets::SLOT_30_XMM == 0x30);
static_assert(Sub5369b30FrameOffsets::SLOT_40_XMM == 0x40);
static_assert(Sub5369b30FrameOffsets::SLOT_48 == 0x48);
static_assert(Sub5369b30FrameOffsets::SLOT_50 == 0x50);
static_assert(Sub5369b30FrameOffsets::SLOT_58 == 0x58);
static_assert(Sub5369b30FrameOffsets::SLOT_60 == 0x60);
static_assert(Sub5369b30FrameOffsets::SLOT_68 == 0x68);
static_assert(Sub5369b30FrameOffsets::SLOT_70_XMM == 0x70);
static_assert(Sub5369b30FrameOffsets::SLOT_78 == 0x78);
static_assert(Sub5369b30FrameOffsets::SLOT_80 == 0x80);
static_assert(Sub5369b30FrameOffsets::SLOT_88 == 0x88);
static_assert(Sub5369b30FrameOffsets::SLOT_90 == 0x90);
static_assert(Sub5369b30FrameOffsets::SLOT_98 == 0x98);
static_assert(Sub5369b30FrameOffsets::SLOT_A0 == 0xA0);
static_assert(Sub5369b30FrameOffsets::SLOT_A8 == 0xA8);
static_assert(Sub5369b30FrameOffsets::SLOT_B0_XMM == 0xB0);
static_assert(Sub5369b30FrameOffsets::SLOT_C0_XMM == 0xC0);
static_assert(Sub5369b30FrameOffsets::SLOT_D0_XMM == 0xD0);
static_assert(Sub5369b30FrameOffsets::SLOT_E0_XMM == 0xE0);
static_assert(Sub5369b30FrameOffsets::SLOT_F0_XMM == 0xF0);
static_assert(Sub5369b30FrameOffsets::SLOT_100 == 0x100);
static_assert(Sub5369b30FrameOffsets::SLOT_108_XMM == 0x108);
static_assert(Sub5369b30FrameOffsets::SLOT_110 == 0x110);
static_assert(Sub5369b30FrameOffsets::SLOT_118_XMM == 0x118);
static_assert(Sub5369b30FrameOffsets::SLOT_124_XMM == 0x124);
static_assert(Sub5369b30FrameOffsets::SLOT_128 == 0x128);
static_assert(Sub5369b30FrameOffsets::SLOT_130 == 0x130);
static_assert(Sub5369b30FrameOffsets::SLOT_138 == 0x138);
static_assert(Sub5369b30FrameOffsets::SLOT_140 == 0x140);
static_assert(Sub5369b30FrameOffsets::SLOT_148 == 0x148);
static_assert(Sub5369b30FrameOffsets::SLOT_150 == 0x150);
static_assert(Sub5369b30FrameOffsets::SLOT_154 == 0x154);
static_assert(Sub5369b30FrameOffsets::SLOT_158 == 0x158);
static_assert(Sub5369b30FrameOffsets::SLOT_160 == 0x160);
static_assert(Sub5369b30FrameOffsets::SLOT_238 == 0x238);
static_assert(Sub5369b30FrameOffsets::SLOT_240 == 0x240);
static_assert(Sub5369b30FrameOffsets::SLOT_248 == 0x248);
static_assert(Sub5369b30FrameOffsets::SLOT_250 == 0x250);
static_assert(Sub5369b30FrameOffsets::SLOT_258 == 0x258);
static_assert(Sub5369b30FrameOffsets::SLOT_260 == 0x260);
static_assert(Sub5369b30FrameOffsets::SLOT_274 == 0x274);
static_assert(Sub5369b30FrameOffsets::SLOT_27C == 0x27C);
static_assert(Sub5369b30FrameOffsets::SLOT_284 == 0x284);
static_assert(Sub5369b30FrameOffsets::SLOT_288 == 0x288);
static_assert(Sub5369b30FrameOffsets::SLOT_28C == 0x28C);
static_assert(Sub5369b30FrameOffsets::SLOT_290_XMM == 0x290);
static_assert(Sub5369b30FrameOffsets::SLOT_2A0_XMM == 0x2A0);
static_assert(Sub5369b30FrameOffsets::SLOT_2A8 == 0x2A8);
static_assert(Sub5369b30FrameOffsets::SLOT_2B0_SD == 0x2B0);
static_assert(Sub5369b30FrameOffsets::SLOT_2B4 == 0x2B4);
static_assert(Sub5369b30FrameOffsets::SLOT_2B8 == 0x2B8);
static_assert(Sub5369b30FrameOffsets::SLOT_2BC_XMM == 0x2BC);
static_assert(Sub5369b30FrameOffsets::SLOT_2C4 == 0x2C4);
static_assert(Sub5369b30FrameOffsets::SLOT_2C8 == 0x2C8);
static_assert(Sub5369b30FrameOffsets::SLOT_2CC == 0x2CC);
static_assert(Sub5369b30FrameOffsets::SLOT_2D0 == 0x2D0);
static_assert(Sub5369b30FrameOffsets::SLOT_2D8 == 0x2D8);
static_assert(Sub5369b30FrameOffsets::SLOT_2E0 == 0x2E0);
static_assert(Sub5369b30FrameOffsets::SLOT_2E8 == 0x2E8);
static_assert(Sub5369b30FrameOffsets::SAVED_XMM6 == 0x2F0);
static_assert(Sub5369b30FrameOffsets::SAVED_XMM7 == 0x300);
static_assert(Sub5369b30FrameOffsets::SAVED_XMM8 == 0x310);
static_assert(Sub5369b30FrameOffsets::SAVED_XMM9 == 0x320);
static_assert(Sub5369b30FrameOffsets::SAVED_XMM10 == 0x330);
static_assert(Sub5369b30FrameOffsets::SAVED_XMM11 == 0x340);
static_assert(Sub5369b30FrameOffsets::SAVED_XMM12 == 0x350);
static_assert(Sub5369b30FrameOffsets::SAVED_XMM13 == 0x360);
static_assert(Sub5369b30FrameOffsets::SAVED_XMM14 == 0x370);
static_assert(Sub5369b30FrameOffsets::SAVED_XMM15 == 0x380);
static_assert(Sub5369b30FrameOffsets::FRAME_SIZE == 0x418);

// Frame accessor - provides typed access to frame slots at rbp-relative offsets
struct Sub5369b30Frame {
    uint8_t* base; // points to rbp

    Sub5369b30Frame(uint8_t* rbp) : base(rbp) {}

    // Home space
    uint64_t& home_rcx() { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::HOME_RCX); }
    uint64_t& home_rdx() { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::HOME_RDX); }
    uint64_t& home_r8()  { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::HOME_R8); }
    uint64_t& home_r9()  { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::HOME_R9); }

    // Slot accessors for chunk 1
    __m128& slot_10_xmm()  { return *reinterpret_cast<__m128*>(base + Sub5369b30FrameOffsets::SLOT_10_XMM); }
    __m128& slot_20_xmm()  { return *reinterpret_cast<__m128*>(base + Sub5369b30FrameOffsets::SLOT_20_XMM); }
    __m128& slot_30_xmm()  { return *reinterpret_cast<__m128*>(base + Sub5369b30FrameOffsets::SLOT_30_XMM); }
    __m128& slot_40_xmm()  { return *reinterpret_cast<__m128*>(base + Sub5369b30FrameOffsets::SLOT_40_XMM); }
    uint64_t& slot_30()    { return *reinterpret_cast<uint64_t*>(base + 0x30); }
    uint64_t& slot_38()    { return *reinterpret_cast<uint64_t*>(base + 0x38); }
    uint64_t& slot_48()    { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_48); }
    uint64_t& slot_50()    { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_50); }
    uint64_t& slot_58()    { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_58); }
    uint64_t& slot_60()    { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_60); }
    uint8_t& slot_68()     { return *reinterpret_cast<uint8_t*>(base + Sub5369b30FrameOffsets::SLOT_68); }
    __m128& slot_70_xmm()  { return *reinterpret_cast<__m128*>(base + Sub5369b30FrameOffsets::SLOT_70_XMM); }
    uint64_t& slot_78()    { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_78); }
    uint64_t& slot_80()    { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_80); }
    uint64_t& slot_88()    { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_88); }
    uint8_t& slot_90()     { return *reinterpret_cast<uint8_t*>(base + Sub5369b30FrameOffsets::SLOT_90); }
    uint64_t& slot_98()    { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_98); }
    __m128& slot_98_xmm()  { return *reinterpret_cast<__m128*>(base + Sub5369b30FrameOffsets::SLOT_98); }
    uint64_t& slot_A0()    { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_A0); }
    uint64_t& slot_A8()    { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_A8); }
    __m128& slot_B0_xmm()  { return *reinterpret_cast<__m128*>(base + Sub5369b30FrameOffsets::SLOT_B0_XMM); }
    __m128& slot_C0_xmm()  { return *reinterpret_cast<__m128*>(base + Sub5369b30FrameOffsets::SLOT_C0_XMM); }
    __m128& slot_D0_xmm()  { return *reinterpret_cast<__m128*>(base + Sub5369b30FrameOffsets::SLOT_D0_XMM); }
    __m128& slot_E0_xmm()  { return *reinterpret_cast<__m128*>(base + Sub5369b30FrameOffsets::SLOT_E0_XMM); }
    __m128& slot_F0_xmm()  { return *reinterpret_cast<__m128*>(base + Sub5369b30FrameOffsets::SLOT_F0_XMM); }
    uint64_t& slot_100()   { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_100); }
    __m128& slot_108_xmm() { return *reinterpret_cast<__m128*>(base + Sub5369b30FrameOffsets::SLOT_108_XMM); }
    uint8_t& slot_110()    { return *reinterpret_cast<uint8_t*>(base + Sub5369b30FrameOffsets::SLOT_110); }
    __m128& slot_118_xmm() { return *reinterpret_cast<__m128*>(base + Sub5369b30FrameOffsets::SLOT_118_XMM); }
    __m128& slot_124_xmm() { return *reinterpret_cast<__m128*>(base + Sub5369b30FrameOffsets::SLOT_124_XMM); }
    uint64_t& slot_128()   { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_128); }
    uint64_t& slot_130()   { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_130); }
    uint64_t& slot_138()   { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_138); }
    uint64_t& slot_140()   { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_140); }
    uint64_t& slot_148()   { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_148); }
    uint64_t& slot_150()   { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_150); }
    uint64_t& slot_154()   { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_154); }
    uint16_t& slot_158()   { return *reinterpret_cast<uint16_t*>(base + Sub5369b30FrameOffsets::SLOT_158); }
    uint8_t& slot_160()    { return *reinterpret_cast<uint8_t*>(base + Sub5369b30FrameOffsets::SLOT_160); }
    uint64_t& slot_238()   { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_238); }
    uint8_t& slot_240()    { return *reinterpret_cast<uint8_t*>(base + Sub5369b30FrameOffsets::SLOT_240); }
    uint64_t& slot_248()   { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_248); }
    uint8_t& slot_250()    { return *reinterpret_cast<uint8_t*>(base + Sub5369b30FrameOffsets::SLOT_250); }
    uint64_t& slot_258()   { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_258); }
    uint8_t& slot_260()    { return *reinterpret_cast<uint8_t*>(base + Sub5369b30FrameOffsets::SLOT_260); }
    double& slot_274_sd()  { return *reinterpret_cast<double*>(base + Sub5369b30FrameOffsets::SLOT_274); }
    float& slot_27C_ss()   { return *reinterpret_cast<float*>(base + Sub5369b30FrameOffsets::SLOT_27C); }
    float& slot_284_ss()   { return *reinterpret_cast<float*>(base + Sub5369b30FrameOffsets::SLOT_284); }
    uint32_t& slot_288()   { return *reinterpret_cast<uint32_t*>(base + Sub5369b30FrameOffsets::SLOT_288); }
    uint32_t& slot_28C()   { return *reinterpret_cast<uint32_t*>(base + Sub5369b30FrameOffsets::SLOT_28C); }
    __m128& slot_290_xmm() { return *reinterpret_cast<__m128*>(base + Sub5369b30FrameOffsets::SLOT_290_XMM); }
    __m128& slot_2A0_xmm() { return *reinterpret_cast<__m128*>(base + Sub5369b30FrameOffsets::SLOT_2A0_XMM); }
    uint8_t& slot_2A8()    { return *reinterpret_cast<uint8_t*>(base + Sub5369b30FrameOffsets::SLOT_2A8); }
    double& slot_2B0_sd()  { return *reinterpret_cast<double*>(base + Sub5369b30FrameOffsets::SLOT_2B0_SD); }
    float& slot_2B4_ss()   { return *reinterpret_cast<float*>(base + Sub5369b30FrameOffsets::SLOT_2B4); }
    uint32_t& slot_2B8()   { return *reinterpret_cast<uint32_t*>(base + Sub5369b30FrameOffsets::SLOT_2B8); }
    __m128& slot_2BC_xmm() { return *reinterpret_cast<__m128*>(base + Sub5369b30FrameOffsets::SLOT_2BC_XMM); }
    float& slot_2C4_ss()   { return *reinterpret_cast<float*>(base + Sub5369b30FrameOffsets::SLOT_2C4); }
    uint32_t& slot_2C8()   { return *reinterpret_cast<uint32_t*>(base + Sub5369b30FrameOffsets::SLOT_2C8); }
    float& slot_2CC_ss()   { return *reinterpret_cast<float*>(base + Sub5369b30FrameOffsets::SLOT_2CC); }
    uint64_t& slot_2D0()   { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_2D0); }
    uint64_t& slot_2D8()   { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_2D8); }
    uint64_t& slot_2E0()   { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_2E0); }
    uint64_t& slot_2E8()   { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_2E8); }

    // Saved XMM registers
    __m128& saved_xmm6()  { return *reinterpret_cast<__m128*>(base + Sub5369b30FrameOffsets::SAVED_XMM6); }
    __m128& saved_xmm7()  { return *reinterpret_cast<__m128*>(base + Sub5369b30FrameOffsets::SAVED_XMM7); }
    __m128& saved_xmm8()  { return *reinterpret_cast<__m128*>(base + Sub5369b30FrameOffsets::SAVED_XMM8); }
    __m128& saved_xmm9()  { return *reinterpret_cast<__m128*>(base + Sub5369b30FrameOffsets::SAVED_XMM9); }
    __m128& saved_xmm10() { return *reinterpret_cast<__m128*>(base + Sub5369b30FrameOffsets::SAVED_XMM10); }
    __m128& saved_xmm11() { return *reinterpret_cast<__m128*>(base + Sub5369b30FrameOffsets::SAVED_XMM11); }
    __m128& saved_xmm12() { return *reinterpret_cast<__m128*>(base + Sub5369b30FrameOffsets::SAVED_XMM12); }
    __m128& saved_xmm13() { return *reinterpret_cast<__m128*>(base + Sub5369b30FrameOffsets::SAVED_XMM13); }
    __m128& saved_xmm14() { return *reinterpret_cast<__m128*>(base + Sub5369b30FrameOffsets::SAVED_XMM14); }
    __m128& saved_xmm15() { return *reinterpret_cast<__m128*>(base + Sub5369b30FrameOffsets::SAVED_XMM15); }

    // Generic pointer access for overlapping slots
    void* at(size_t offset) { return base + offset; }
    const void* at(size_t offset) const { return base + offset; }
};

// Chunk 1 live state - captures all registers and stack slots live across the chunk boundary
struct Chunk1State {
    // Function arguments (x64 ABI) - use uint64_t for intermediate values, cast to void* when calling
    uint64_t rcx;  // FrameBuilder* this
    uint64_t rdx;  // RenderContext* or similar
    uint64_t r8;   // Additional context
    uint64_t r9;   // Used at +0x0 offset

    // Non-volatile integer registers (callee-saved)
    uint64_t rbx;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t r12;
    uint64_t r13;
    uint64_t r14;
    uint64_t r15;

    // Non-volatile XMM registers (callee-saved)
    __m128 xmm6;
    __m128 xmm7;
    __m128 xmm8;
    __m128 xmm9;
    __m128 xmm10;
    __m128 xmm11;
    __m128 xmm12;
    __m128 xmm13;
    __m128 xmm14;
    __m128 xmm15;

    // Stack frame base pointer (rbp)
    uint8_t* rbp_ptr;

    // Control flow: next instruction to execute (for switch dispatch)
    uint64_t next_ip;

    // Frame accessor
    Sub5369b30Frame frame() { return Sub5369b30Frame(rbp_ptr); }
    const Sub5369b30Frame frame() const { return Sub5369b30Frame(rbp_ptr); }
};

// Chunk 1 step function declaration
void step_sub_5369b30_chunk1(Chunk1State& state);

} // namespace native