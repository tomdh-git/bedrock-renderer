// LIFT 0x5369b30 size 0x4b9c 1.26.62.01 sub_5369b30 chunk 2/4 (sky_insert_loop)

#pragma once

#include <cstdint>
#include <cstddef>
#include <immintrin.h>

namespace native {

// Forward declarations for callees in the lift set
void sub_4e0f770(void* rcx, __m128 xmm1);
void sub_6606580(void* rcx, void* rdx, void* r8, void* r9, const void* r9_ptr, uint32_t stack_arg);
void sub_3b2020(void* rcx);
void sub_5370960(void* rcx, void* rdx);
void sub_53d0be0(void* rcx, void* rdx, void* r8);
void sub_aa6580(void* rcx, void* rdx, void* r8);
void sub_6c2c7f0(void* rcx, void* rdx, void* r8);
void sub_6c2ce60(void* rcx, void* rdx, void* r8);
void sub_6c2bb10(void* rcx, void* rdx, void* r8);
void sub_6c2c180(void* rcx, void* rdx, void* r8);
void sub_1126680(void* rcx, void* rdx, __m128 xmm2, void* r9, uint8_t stack_arg);
void sub_6752a20(void* rcx, void* rdx, void* r8);
void sub_4dfb570(void* rcx, void* rdx);
void sub_5370b20(void* rcx, void* rdx);
void sub_4defed0(void* rcx, void* rdx, void* r8, void* r9, void* stack_30, uint64_t stack_38, uint32_t stack_28, uint32_t stack_20);

// Boundary forward declarations (resolved via Sigs.json at runtime)
// sub_eea6040 removed: compiler indirect-call guard, never called directly
namespace boundary {
    void* sub_e943178(void* rcx);        // 0xE943178 - os
    void* sub_e94319c(void* rcx);        // 0xE94319C - os
    void* sub_e935700(void* rcx, uint32_t edx); // 0xE935700 - os
    void* sub_8da480(void* rcx, void* rdx);     // 0x8DA480 - other-subsystem
}

// Data slot RVAs - use native::gameData<T>(rva) to access
namespace data_rva {
    constexpr uint32_t f99ffa0  = 0xF99FFA0;  // sub_eea6040 guard
    constexpr uint32_t data_128c4fd0   = 0x128C4FD0;
    constexpr uint32_t data_128c5030   = 0x128C5030;
    constexpr uint32_t data_128c5038   = 0x128C5038;
    constexpr uint32_t data_128c5040   = 0x128C5040;
    constexpr uint32_t data_128c5048   = 0x128C5048;
    constexpr uint32_t data_eec8060    = 0xEEC8060;
    constexpr uint32_t data_f0eb434    = 0xF0EB434;
    constexpr uint32_t data_f246e00    = 0xF246E00;
    constexpr uint32_t data_f0ffaa0    = 0xF0FFAA0;
    constexpr uint32_t data_efd3400    = 0xEFD3400;
    constexpr uint32_t data_efd32f0    = 0xEFD32F0;
    constexpr uint32_t data_f2050b4    = 0xF2050B4;
    constexpr uint32_t data_1233e1a8   = 0x1233E1A8;
    constexpr uint32_t data_f19b550    = 0xF19B550;
    constexpr uint32_t data_f246e20    = 0xF246E20;
    constexpr uint32_t data_efd32ac    = 0xEFD32AC;
    constexpr uint32_t data_f0fce34    = 0xF0FCE34;
    constexpr uint32_t data_129c1210   = 0x129C1210;
    constexpr uint32_t data_128d8fc8   = 0x128D8FC8;
    constexpr uint32_t data_128767c8   = 0x128767C8;
    constexpr uint32_t data_ef40d58    = 0xEF40D58;
    constexpr uint32_t data_f249c30    = 0xF249C30;
    constexpr uint32_t data_f249c40    = 0xF249C40;
    constexpr uint32_t data_f249bf0    = 0xF249BF0;
    constexpr uint32_t data_f249c00    = 0xF249C00;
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

    // Referenced slots in chunk 2 (rbp-relative)
    static constexpr size_t SLOT_10   = 0x10;
    static constexpr size_t SLOT_18   = 0x18;
    static constexpr size_t SLOT_20   = 0x20;
    static constexpr size_t SLOT_24   = 0x24;
    static constexpr size_t SLOT_28   = 0x28;
    static constexpr size_t SLOT_2C   = 0x2C;
    static constexpr size_t SLOT_30   = 0x30;
    static constexpr size_t SLOT_38   = 0x38;
    static constexpr size_t SLOT_48   = 0x48;
    static constexpr size_t SLOT_50   = 0x50;
    static constexpr size_t SLOT_58   = 0x58;
    static constexpr size_t SLOT_60   = 0x60;  // qword
    static constexpr size_t SLOT_68   = 0x68;  // qword
    static constexpr size_t SLOT_70   = 0x70;  // xmm store
    static constexpr size_t SLOT_78   = 0x78;  // qword
    static constexpr size_t SLOT_80   = 0x80;  // qword
    static constexpr size_t SLOT_88   = 0x88;  // qword
    static constexpr size_t SLOT_90   = 0x90;  // byte
    static constexpr size_t SLOT_98   = 0x98;  // xmm store
    static constexpr size_t SLOT_A0   = 0xA0;  // qword
    static constexpr size_t SLOT_A8   = 0xA8;  // qword
    static constexpr size_t SLOT_B0   = 0xB0;  // qword
    static constexpr size_t SLOT_B8   = 0xB8;  // byte
    static constexpr size_t SLOT_C0   = 0xC0;  // qword
    static constexpr size_t SLOT_C8   = 0xC8;  // qword
    static constexpr size_t SLOT_D0   = 0xD0;  // qword
    static constexpr size_t SLOT_F0   = 0xF0;  // xmm/qword (16-byte area)
    static constexpr size_t SLOT_F4   = 0xF4;  // word
    static constexpr size_t SLOT_F8   = 0xF8;  // byte/qword
    static constexpr size_t SLOT_100  = 0x100; // qword
    static constexpr size_t SLOT_108  = 0x108; // xmm area (16-byte aligned)
    static constexpr size_t SLOT_110  = 0x110; // byte
    static constexpr size_t SLOT_114  = 0x114;
    static constexpr size_t SLOT_118  = 0x118;
    static constexpr size_t SLOT_11C  = 0x11C;
    static constexpr size_t SLOT_120  = 0x120;
    static constexpr size_t SLOT_124  = 0x124;
    static constexpr size_t SLOT_128  = 0x128;
    static constexpr size_t SLOT_12C  = 0x12C;
    static constexpr size_t SLOT_130  = 0x130;
    static constexpr size_t SLOT_134  = 0x134;
    static constexpr size_t SLOT_138  = 0x138;
    static constexpr size_t SLOT_13C  = 0x13C;
    static constexpr size_t SLOT_140  = 0x140;
    static constexpr size_t SLOT_144  = 0x144;
    static constexpr size_t SLOT_148  = 0x148;
    static constexpr size_t SLOT_14C  = 0x14C;
    static constexpr size_t SLOT_150  = 0x150;
    static constexpr size_t SLOT_154  = 0x154;
    static constexpr size_t SLOT_158  = 0x158; // word
    static constexpr size_t SLOT_15C  = 0x15C; // dword
    static constexpr size_t SLOT_160  = 0x160; // byte
    static constexpr size_t SLOT_164  = 0x164; // qword (xmm)
    static constexpr size_t SLOT_16C  = 0x16C; // dword
    static constexpr size_t SLOT_170  = 0x170; // dword (xmm)
    static constexpr size_t SLOT_238  = 0x238; // qword
    static constexpr size_t SLOT_240  = 0x240; // byte
    static constexpr size_t SLOT_248  = 0x248; // qword
    static constexpr size_t SLOT_250  = 0x250; // byte
    static constexpr size_t SLOT_258  = 0x258; // xmm (sd)
    static constexpr size_t SLOT_260  = 0x260; // dword (ss)
    static constexpr size_t SLOT_268  = 0x268; // dword (ss)
    static constexpr size_t SLOT_26C  = 0x26C; // dword (ss)
    static constexpr size_t SLOT_270  = 0x270;
    static constexpr size_t SLOT_288  = 0x288; // dword
    static constexpr size_t SLOT_28C  = 0x28C; // dword
    static constexpr size_t SLOT_290  = 0x290; // xmm (16-byte)
    static constexpr size_t SLOT_298  = 0x298; // qword
    static constexpr size_t SLOT_2A0  = 0x2A0; // xmm (16-byte)
    static constexpr size_t SLOT_2A8  = 0x2A8; // byte
    static constexpr size_t SLOT_2B0  = 0x2B0; // xmm/dword
    static constexpr size_t SLOT_2B4  = 0x2B4; // dword (ss)
    static constexpr size_t SLOT_2B8  = 0x2B8; // dword
    static constexpr size_t SLOT_2CC  = 0x2CC; // dword
    static constexpr size_t SLOT_2D0  = 0x2D0; // qword
    static constexpr size_t SLOT_2D8  = 0x2D8; // qword
    static constexpr size_t SLOT_2E0  = 0x2E0; // qword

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
static_assert(Sub5369b30FrameOffsets::SLOT_10 == 0x10);
static_assert(Sub5369b30FrameOffsets::SLOT_18 == 0x18);
static_assert(Sub5369b30FrameOffsets::SLOT_20 == 0x20);
static_assert(Sub5369b30FrameOffsets::SLOT_24 == 0x24);
static_assert(Sub5369b30FrameOffsets::SLOT_28 == 0x28);
static_assert(Sub5369b30FrameOffsets::SLOT_2C == 0x2C);
static_assert(Sub5369b30FrameOffsets::SLOT_30 == 0x30);
static_assert(Sub5369b30FrameOffsets::SLOT_38 == 0x38);
static_assert(Sub5369b30FrameOffsets::SLOT_48 == 0x48);
static_assert(Sub5369b30FrameOffsets::SLOT_50 == 0x50);
static_assert(Sub5369b30FrameOffsets::SLOT_58 == 0x58);
static_assert(Sub5369b30FrameOffsets::SLOT_60 == 0x60);
static_assert(Sub5369b30FrameOffsets::SLOT_68 == 0x68);
static_assert(Sub5369b30FrameOffsets::SLOT_70 == 0x70);
static_assert(Sub5369b30FrameOffsets::SLOT_78 == 0x78);
static_assert(Sub5369b30FrameOffsets::SLOT_80 == 0x80);
static_assert(Sub5369b30FrameOffsets::SLOT_88 == 0x88);
static_assert(Sub5369b30FrameOffsets::SLOT_90 == 0x90);
static_assert(Sub5369b30FrameOffsets::SLOT_98 == 0x98);
static_assert(Sub5369b30FrameOffsets::SLOT_A0 == 0xA0);
static_assert(Sub5369b30FrameOffsets::SLOT_A8 == 0xA8);
static_assert(Sub5369b30FrameOffsets::SLOT_B0 == 0xB0);
static_assert(Sub5369b30FrameOffsets::SLOT_B8 == 0xB8);
static_assert(Sub5369b30FrameOffsets::SLOT_C0 == 0xC0);
static_assert(Sub5369b30FrameOffsets::SLOT_C8 == 0xC8);
static_assert(Sub5369b30FrameOffsets::SLOT_D0 == 0xD0);
static_assert(Sub5369b30FrameOffsets::SLOT_F0 == 0xF0);
static_assert(Sub5369b30FrameOffsets::SLOT_F4 == 0xF4);
static_assert(Sub5369b30FrameOffsets::SLOT_F8 == 0xF8);
static_assert(Sub5369b30FrameOffsets::SLOT_100 == 0x100);
static_assert(Sub5369b30FrameOffsets::SLOT_108 == 0x108);
static_assert(Sub5369b30FrameOffsets::SLOT_110 == 0x110);
static_assert(Sub5369b30FrameOffsets::SLOT_238 == 0x238);
static_assert(Sub5369b30FrameOffsets::SLOT_240 == 0x240);
static_assert(Sub5369b30FrameOffsets::SLOT_248 == 0x248);
static_assert(Sub5369b30FrameOffsets::SLOT_250 == 0x250);
static_assert(Sub5369b30FrameOffsets::SLOT_258 == 0x258);
static_assert(Sub5369b30FrameOffsets::SLOT_260 == 0x260);
static_assert(Sub5369b30FrameOffsets::SLOT_268 == 0x268);
static_assert(Sub5369b30FrameOffsets::SLOT_26C == 0x26C);
static_assert(Sub5369b30FrameOffsets::SLOT_288 == 0x288);
static_assert(Sub5369b30FrameOffsets::SLOT_28C == 0x28C);
static_assert(Sub5369b30FrameOffsets::SLOT_290 == 0x290);
static_assert(Sub5369b30FrameOffsets::SLOT_298 == 0x298);
static_assert(Sub5369b30FrameOffsets::SLOT_2A0 == 0x2A0);
static_assert(Sub5369b30FrameOffsets::SLOT_2A8 == 0x2A8);
static_assert(Sub5369b30FrameOffsets::SLOT_2B0 == 0x2B0);
static_assert(Sub5369b30FrameOffsets::SLOT_2B4 == 0x2B4);
static_assert(Sub5369b30FrameOffsets::SLOT_2B8 == 0x2B8);
static_assert(Sub5369b30FrameOffsets::SLOT_2CC == 0x2CC);
static_assert(Sub5369b30FrameOffsets::SLOT_2D0 == 0x2D0);
static_assert(Sub5369b30FrameOffsets::SLOT_2D8 == 0x2D8);
static_assert(Sub5369b30FrameOffsets::SLOT_2E0 == 0x2E0);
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

    // Slot accessors
    uint64_t& slot_10()  { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_10); }
    uint64_t& slot_18()  { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_18); }
    uint32_t& slot_20()  { return *reinterpret_cast<uint32_t*>(base + Sub5369b30FrameOffsets::SLOT_20); }
    uint8_t&  slot_24()  { return *reinterpret_cast<uint8_t*>(base + Sub5369b30FrameOffsets::SLOT_24); }
    uint32_t& slot_28()  { return *reinterpret_cast<uint32_t*>(base + Sub5369b30FrameOffsets::SLOT_28); }
    uint32_t& slot_2C()  { return *reinterpret_cast<uint32_t*>(base + Sub5369b30FrameOffsets::SLOT_2C); }
    uint64_t& slot_30()  { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_30); }
    uint64_t& slot_38()  { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_38); }
    uint64_t& slot_48()  { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_48); }
    uint64_t& slot_50()  { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_50); }
    uint64_t& slot_58()  { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_58); }
    uint64_t& slot_60()  { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_60); }
    uint64_t& slot_68()  { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_68); }
    __m128&   slot_70_xmm() { return *reinterpret_cast<__m128*>(base + Sub5369b30FrameOffsets::SLOT_70); }
    uint64_t& slot_78()  { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_78); }
    uint64_t& slot_80()  { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_80); }
    uint64_t& slot_88()  { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_88); }
    uint8_t&  slot_90()  { return *reinterpret_cast<uint8_t*>(base + Sub5369b30FrameOffsets::SLOT_90); }
    __m128&   slot_98_xmm() { return *reinterpret_cast<__m128*>(base + Sub5369b30FrameOffsets::SLOT_98); }
    uint64_t& slot_A0()  { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_A0); }
    uint64_t& slot_A8()  { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_A8); }
    uint64_t& slot_B0()  { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_B0); }
    uint8_t&  slot_B8()  { return *reinterpret_cast<uint8_t*>(base + Sub5369b30FrameOffsets::SLOT_B8); }
    uint64_t& slot_C0()  { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_C0); }
    uint64_t& slot_C8()  { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_C8); }
    uint64_t& slot_D0()  { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_D0); }
    __m128&   slot_F0_xmm() { return *reinterpret_cast<__m128*>(base + Sub5369b30FrameOffsets::SLOT_F0); }
    uint64_t& slot_F0()  { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_F0); }
    uint16_t& slot_F4()  { return *reinterpret_cast<uint16_t*>(base + Sub5369b30FrameOffsets::SLOT_F4); }
    uint64_t& slot_F8()  { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_F8); }
    uint64_t& slot_100() { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_100); }
    uint64_t& slot_108() { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_108); }
    __m128&   slot_108_xmm() { return *reinterpret_cast<__m128*>(base + Sub5369b30FrameOffsets::SLOT_108); }
    uint8_t&  slot_110() { return *reinterpret_cast<uint8_t*>(base + Sub5369b30FrameOffsets::SLOT_110); }
    uint64_t& slot_238() { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_238); }
    uint8_t&  slot_240() { return *reinterpret_cast<uint8_t*>(base + Sub5369b30FrameOffsets::SLOT_240); }
    uint64_t& slot_248() { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_248); }
    uint8_t&  slot_250() { return *reinterpret_cast<uint8_t*>(base + Sub5369b30FrameOffsets::SLOT_250); }
    __m128&   slot_258_xmm() { return *reinterpret_cast<__m128*>(base + Sub5369b30FrameOffsets::SLOT_258); }
    float&    slot_260() { return *reinterpret_cast<float*>(base + Sub5369b30FrameOffsets::SLOT_260); }
    float&    slot_268() { return *reinterpret_cast<float*>(base + Sub5369b30FrameOffsets::SLOT_268); }
    float&    slot_26C() { return *reinterpret_cast<float*>(base + Sub5369b30FrameOffsets::SLOT_26C); }
    uint32_t& slot_288() { return *reinterpret_cast<uint32_t*>(base + Sub5369b30FrameOffsets::SLOT_288); }
    uint32_t& slot_28C() { return *reinterpret_cast<uint32_t*>(base + Sub5369b30FrameOffsets::SLOT_28C); }
    __m128&   slot_290_xmm() { return *reinterpret_cast<__m128*>(base + Sub5369b30FrameOffsets::SLOT_290); }
    uint64_t& slot_298() { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_298); }
    uint64_t& slot_290() { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_290); }
    uint64_t& slot_2A0() { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_2A0); }
    __m128&   slot_2A0_xmm() { return *reinterpret_cast<__m128*>(base + Sub5369b30FrameOffsets::SLOT_2A0); }
    uint8_t&  slot_2A8() { return *reinterpret_cast<uint8_t*>(base + Sub5369b30FrameOffsets::SLOT_2A8); }
    __m128&   slot_2B0_xmm() { return *reinterpret_cast<__m128*>(base + Sub5369b30FrameOffsets::SLOT_2B0); }
    float&    slot_2B4() { return *reinterpret_cast<float*>(base + Sub5369b30FrameOffsets::SLOT_2B4); }
    uint32_t& slot_2B8() { return *reinterpret_cast<uint32_t*>(base + Sub5369b30FrameOffsets::SLOT_2B8); }
    uint32_t& slot_2CC() { return *reinterpret_cast<uint32_t*>(base + Sub5369b30FrameOffsets::SLOT_2CC); }
    uint64_t& slot_2D0() { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_2D0); }
    uint64_t& slot_2D8() { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_2D8); }
    uint64_t& slot_2E0() { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_2E0); }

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

// Chunk 2 live state - captures all registers and stack slots live across the chunk boundary
struct Chunk2State {
    // Function arguments (x64 ABI)
    void* rcx;  // FrameBuilder* this
    void* rdx;  // RenderContext* or similar
    void* r8;   // Additional context
    void* r9;   // Used at +0x0 offset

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

    // Frame accessor
    Sub5369b30Frame frame() { return Sub5369b30Frame(rbp_ptr); }
    const Sub5369b30Frame frame() const { return Sub5369b30Frame(rbp_ptr); }
};

// Chunk 2 step function declaration
void step_sub_5369b30_chunk2(Chunk2State& state);

} // namespace native