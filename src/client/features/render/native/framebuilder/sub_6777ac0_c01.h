// LIFT 0x6777ac0 size 0x178b 1.26.62.01 RenderChunkFogAlpha_drawBuilder_part2
// CHUNK 0x6777AB9..0x6779244

#pragma once

#include <cstdint>
#include <cstddef>

namespace native::framebuilder {

// Layout constants for stack frame (sub_67761b0 frame, rbp+0x40 base)
constexpr std::ptrdiff_t kFrameBaseOffset = 0x40;
constexpr std::ptrdiff_t kSavedRbX = 0x78;
constexpr std::ptrdiff_t kSavedRbp = 0x70;
constexpr std::ptrdiff_t kSavedRsi = 0x68;
constexpr std::ptrdiff_t kSavedRdi = 0x60;
constexpr std::ptrdiff_t kSavedR12 = 0x58;
constexpr std::ptrdiff_t kSavedR13 = 0x50;
constexpr std::ptrdiff_t kSavedR14 = 0x48;
constexpr std::ptrdiff_t kSavedR15 = 0x40;

// Stack slots relative to rbp (sub_67761b0 frame)
constexpr std::ptrdiff_t kSlotTmp0 = 0x20;   // 8 bytes
constexpr std::ptrdiff_t kSlotTmp1 = 0x28;   // 4 bytes
constexpr std::ptrdiff_t kSlotTmp2 = 0x2C;   // 4 bytes
constexpr std::ptrdiff_t kSlotTmp3 = 0x30;   // 4 bytes
constexpr std::ptrdiff_t kSlotTmp4 = 0x34;   // 4 bytes
constexpr std::ptrdiff_t kSlotTmp5 = 0x38;   // 4 bytes
constexpr std::ptrdiff_t kSlotSavedRbX2 = 0x98; // 8 bytes

// RBP-relative offsets used in this chunk (0x6777ab9..0x6779244)
constexpr std::ptrdiff_t kRbp_788 = 0x788;
constexpr std::ptrdiff_t kRbp_7C8 = 0x7C8;
constexpr std::ptrdiff_t kRbp_7C0 = 0x7C0;
constexpr std::ptrdiff_t kRbp_7D0 = 0x7D0;
constexpr std::ptrdiff_t kRbp_7D8 = 0x7D8;
constexpr std::ptrdiff_t kRbp_790 = 0x790;
constexpr std::ptrdiff_t kRbp_780 = 0x780;
constexpr std::ptrdiff_t kRbp_7BC = 0x7BC;
constexpr std::ptrdiff_t kRbp_4A0 = 0x4A0;
constexpr std::ptrdiff_t kRbp_4A4 = 0x4A4;
constexpr std::ptrdiff_t kRbp_4B0 = 0x4B0;
constexpr std::ptrdiff_t kRbp_4B8 = 0x4B8;
constexpr std::ptrdiff_t kRbp_4D8 = 0x4D8;
constexpr std::ptrdiff_t kRbp_4E0 = 0x4E0;
constexpr std::ptrdiff_t kRbp_800 = 0x800;
constexpr std::ptrdiff_t kRbp_808 = 0x808;
constexpr std::ptrdiff_t kRbp_2C0 = 0x2C0;
constexpr std::ptrdiff_t kRbp_3E0 = 0x3E0;
constexpr std::ptrdiff_t kRbp_388 = 0x388;
constexpr std::ptrdiff_t kRbp_110 = 0x110;
constexpr std::ptrdiff_t kRbp_1A8 = 0x1A8;
constexpr std::ptrdiff_t kRbp_120 = 0x120;
constexpr std::ptrdiff_t kRbp_200 = 0x200;
constexpr std::ptrdiff_t kRbp_700 = 0x700;
constexpr std::ptrdiff_t kRbp_574 = 0x574;
constexpr std::ptrdiff_t kRbp_828 = 0x828;
constexpr std::ptrdiff_t kRbp_3B0 = 0x3B0;
constexpr std::ptrdiff_t kRbp_3A0 = 0x3A0;
constexpr std::ptrdiff_t kRbp_390 = 0x390;
constexpr std::ptrdiff_t kRbp_380 = 0x380;
constexpr std::ptrdiff_t kRbp_370 = 0x370;
constexpr std::ptrdiff_t kRbp_360 = 0x360;
constexpr std::ptrdiff_t kRbp_350 = 0x350;
constexpr std::ptrdiff_t kRbp_340 = 0x340;
constexpr std::ptrdiff_t kRbp_330 = 0x330;
constexpr std::ptrdiff_t kRbp_320 = 0x320;
constexpr std::ptrdiff_t kRbp_310 = 0x310;
constexpr std::ptrdiff_t kRbp_300 = 0x300;
constexpr std::ptrdiff_t kRbp_3C0 = 0x3C0;
constexpr std::ptrdiff_t kRbp_838 = 0x838;
constexpr std::ptrdiff_t kRbp_26C = 0x26C;
constexpr std::ptrdiff_t kRbp_270 = 0x270;
constexpr std::ptrdiff_t kRbp_2B0 = 0x2B0;
constexpr std::ptrdiff_t kRbp_714 = 0x714;
constexpr std::ptrdiff_t kRbp_718 = 0x718;
constexpr std::ptrdiff_t kRbp_758 = 0x758;
constexpr std::ptrdiff_t kRbp_6F0 = 0x6F0;
constexpr std::ptrdiff_t kRbp_704 = 0x704;
constexpr std::ptrdiff_t kRbp_708 = 0x708;
constexpr std::ptrdiff_t kRbp_748 = 0x748;
constexpr std::ptrdiff_t kRbp_6B0 = 0x6B0;
constexpr std::ptrdiff_t kRbp_6C4 = 0x6C4;
constexpr std::ptrdiff_t kRbp_6C8 = 0x6C8;
constexpr std::ptrdiff_t kRbp_6CC = 0x6CC;
constexpr std::ptrdiff_t kRbp_6D0 = 0x6D0;
constexpr std::ptrdiff_t kRbp_6D4 = 0x6D4;
constexpr std::ptrdiff_t kRbp_6B8 = 0x6B8;
constexpr std::ptrdiff_t kRbp_6E0 = 0x6E0;
constexpr std::ptrdiff_t kRbp_720 = 0x720;
constexpr std::ptrdiff_t kRbp_6D8 = 0x6D8;
constexpr std::ptrdiff_t kRbp_6DC = 0x6DC;
// kRbp_6C8 duplicate removed
constexpr std::ptrdiff_t kRbp_6E4 = 0x6E4;
constexpr std::ptrdiff_t kRbp_6E8 = 0x6E8;
constexpr std::ptrdiff_t kRbp_6EC = 0x6EC;
constexpr std::ptrdiff_t kRbp_6F0_2 = 0x6F0;
constexpr std::ptrdiff_t kRbp_300_2 = 0x300;
constexpr std::ptrdiff_t kRbp_32C = 0x32C;
constexpr std::ptrdiff_t kRbp_326 = 0x326;
constexpr std::ptrdiff_t kRbp_342 = 0x342;
constexpr std::ptrdiff_t kRbp_328 = 0x328;
constexpr std::ptrdiff_t kRbp_578 = 0x578;
constexpr std::ptrdiff_t kRbp_580 = 0x580;
constexpr std::ptrdiff_t kRbp_5F8 = 0x5F8;
constexpr std::ptrdiff_t kRbp_588 = 0x588;
constexpr std::ptrdiff_t kRbp_600 = 0x600;
constexpr std::ptrdiff_t kRbp_590 = 0x590;
constexpr std::ptrdiff_t kRbp_598 = 0x598;
constexpr std::ptrdiff_t kRbp_610 = 0x610;
constexpr std::ptrdiff_t kRbp_5B8 = 0x5B8;
constexpr std::ptrdiff_t kRbp_5C0 = 0x5C0;
constexpr std::ptrdiff_t kRbp_638 = 0x638;
constexpr std::ptrdiff_t kRbp_5C8 = 0x5C8;
constexpr std::ptrdiff_t kRbp_5D0 = 0x5D0;
constexpr std::ptrdiff_t kRbp_648 = 0x648;
constexpr std::ptrdiff_t kRbp_5B0 = 0x5B0;
constexpr std::ptrdiff_t kRbp_5BC = 0x5BC;
constexpr std::ptrdiff_t kRbp_698 = 0x698;
constexpr std::ptrdiff_t kRbp_6A8 = 0x6A8;
constexpr std::ptrdiff_t kRbp_650 = 0x650;
constexpr std::ptrdiff_t kRbp_768 = 0x768;
constexpr std::ptrdiff_t kRbp_770 = 0x770;
constexpr std::ptrdiff_t kRbp_778 = 0x778;
constexpr std::ptrdiff_t kRbp_308 = 0x308;
constexpr std::ptrdiff_t kRbp_3C0_2 = 0x3C0;
constexpr std::ptrdiff_t kRbp_31C = 0x31C;
constexpr std::ptrdiff_t kRbp_33E = 0x33E;
constexpr std::ptrdiff_t kRbp_32A = 0x32A;
constexpr std::ptrdiff_t kRbp_574_2 = 0x574;
constexpr std::ptrdiff_t kRbp_578_2 = 0x578;
constexpr std::ptrdiff_t kRbp_57C = 0x57C;
constexpr std::ptrdiff_t kRbp_680 = 0x680;
constexpr std::ptrdiff_t kRbp_678 = 0x678;
constexpr std::ptrdiff_t kRbp_68 = 0x68;
constexpr std::ptrdiff_t kRbp_70 = 0x70;
constexpr std::ptrdiff_t kRbp_818 = 0x818;
constexpr std::ptrdiff_t kRbp_820 = 0x820;
constexpr std::ptrdiff_t kRbp_810 = 0x810;
constexpr std::ptrdiff_t kRbp_368 = 0x368;
constexpr std::ptrdiff_t kRbp_198 = 0x198;
constexpr std::ptrdiff_t kRbp_648_2 = 0x648;
constexpr std::ptrdiff_t kRbp_8 = 0x8;
constexpr std::ptrdiff_t kRbp_10 = 0x10;
constexpr std::ptrdiff_t kRbp_C8 = 0xC8;
constexpr std::ptrdiff_t kRbp_60_2 = 0x60;
constexpr std::ptrdiff_t kRbp_798 = 0x798;
constexpr std::ptrdiff_t kRbp_7A0 = 0x7A0;
constexpr std::ptrdiff_t kRbp_7A8 = 0x7A8;
constexpr std::ptrdiff_t kRbp_888 = 0x888;
constexpr std::ptrdiff_t kRbp_890 = 0x890;
constexpr std::ptrdiff_t kRbp_898 = 0x898;
constexpr std::ptrdiff_t kRbp_660 = 0x660;
constexpr std::ptrdiff_t kRbp_608 = 0x608;
constexpr std::ptrdiff_t kRbp_670 = 0x670;
constexpr std::ptrdiff_t kRbp_618 = 0x618;
constexpr std::ptrdiff_t kRbp_698_2 = 0x698;
constexpr std::ptrdiff_t kRbp_640 = 0x640;
constexpr std::ptrdiff_t kRbp_6A8_2 = 0x6A8;
constexpr std::ptrdiff_t kRbp_650_3 = 0x650;
constexpr std::ptrdiff_t kRbp_768_2 = 0x768;
constexpr std::ptrdiff_t kRbp_680_2 = 0x680;
constexpr std::ptrdiff_t kRbp_688 = 0x688;

static_assert(sizeof(uint64_t) == 8, "uint64_t size");
static_assert(sizeof(uint32_t) == 4, "uint32_t size");
static_assert(sizeof(uint16_t) == 2, "uint16_t size");
static_assert(sizeof(__m128) == 16, "__m128 size");

// Forward declarations for callees in lift set
extern "C" void sub_678cf10(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_678e1d0(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_67e23f0(void* rcx);
extern "C" void sub_6791420(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_5aba5c0(void* rcx, uint8_t dl);
extern "C" void sub_1ef6f90(void* rcx, void* r8);
extern "C" void sub_6760a80(void* rcx, void* r8);
extern "C" void sub_6760e60(void* rcx);
extern "C" void sub_675fb30(void* rcx, void* rdx);
extern "C" void sub_675f3b0(void* rcx, void* rdx);
extern "C" void sub_e869ff0(void* rcx, void* rdx);
extern "C" void sub_6760710(void* rcx, void* rdx, void* r8);
extern "C" void sub_1770a70(void* rcx, void* r8);
extern "C" void sub_eec6ec0(void* rcx, void* rdx, void* r8, uint32_t r8d);
extern "C" void sub_6791af0(void* rcx, void* rdx, void* r8, void* r9);

// Boundary callees (via native::boundary)
namespace boundary {
    extern "C" void* sub_73150(void*);
    extern "C" void* sub_78ed0(void*);
    extern "C" void* sub_79580(void*);
    extern "C" void* sub_1166e0(void*);
    extern "C" void* sub_9bc830(void*, size_t);
    extern "C" void* sub_b432e0(void*);
    extern "C" void* sub_14db710(void*);
    // sub_1770a70 and sub_1ef6f90 are in lift set, not boundary
    extern "C" void* sub_5aba6d0(void*);
    extern "C" void* sub_e938cb0(void*);
    extern "C" void* sub_e938d70(void*);
}

// Data slot addresses
constexpr uintptr_t kData_1233E1B0 = 0x1233E1B0;
constexpr uintptr_t kData_F99FFA0 = 0xF99FFA0;

// Chunk state struct for 0x6777AB9..0x6779244
struct ChunkState_6777AB9_6779244 {
    // General purpose registers (live at chunk entry)
    uint64_t rax;
    uint64_t rcx;
    uint64_t rdx;
    uint64_t rbx;
    uint64_t rsp;
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint64_t r12;
    uint64_t r13;
    uint64_t r14;
    uint64_t r15;

    // XMM registers (xmm6 is used extensively)
    __m128 xmm0;
    __m128 xmm1;
    __m128 xmm2;
    __m128 xmm3;
    __m128 xmm4;
    __m128 xmm5;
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

    // Stack frame (sub_67761b0's frame, rbp+0x40 base)
    // We model the relevant RBP-relative slots used in this chunk
    uint8_t stack[0x1000]; // Sufficient for all accessed offsets up to ~0x838

    // Memory pointers (for global data slots)
    void* data_1233E1B0;
    void* data_F99FFA0;
};

// Static inline step function for chunk 0x6777AB9..0x6779244
static inline void step_6777AB9_6779244(ChunkState_6777AB9_6779244& state);

} // namespace native::framebuilder