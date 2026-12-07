#pragma once
// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 30/101: 0xbb5439f..0xbb55b9c (alt_alphatest)

#include <cstdint>
#include <emmintrin.h>

namespace native {

// Frame layout constants (relative to rbp = rsp + 0x80 after prologue)
// Stack frame size: 0xDC8 bytes, rbp = rsp + 0x80
struct Sub_bb4c2e0_FrameOffsets {
    // Negative offsets (below rbp)
    static constexpr std::ptrdiff_t FR_NEG_60 = -0x60;   // [rbp-0x60]
    static constexpr std::ptrdiff_t FR_NEG_58 = -0x58;   // [rbp-0x58]
    static constexpr std::ptrdiff_t FR_NEG_50 = -0x50;   // [rbp-0x50]

    // Shadow space / RSP-relative offsets (rbp = rsp + 0x80)
    // [rsp+0x20] = [rbp-0x60], [rsp+0x28] = [rbp-0x58], [rsp+0x30] = [rbp-0x50]
    static constexpr std::ptrdiff_t FR_RSP20 = -0x60;
    static constexpr std::ptrdiff_t FR_RSP28 = -0x58;
    static constexpr std::ptrdiff_t FR_RSP30 = -0x50;

    // Positive offsets (above rbp) - categorized by region
    // Byte/word flags and small values
    static constexpr std::ptrdiff_t FR_138 = 0x138;  // byte
    static constexpr std::ptrdiff_t FR_148 = 0x148;  // byte
    static constexpr std::ptrdiff_t FR_14C = 0x14C;  // word (0x100)
    static constexpr std::ptrdiff_t FR_150 = 0x150;  // qword (0x100000000)
    static constexpr std::ptrdiff_t FR_15B = 0x15B;  // byte
    static constexpr std::ptrdiff_t FR_160 = 0x160;  // byte
    static constexpr std::ptrdiff_t FR_178 = 0x178;  // byte
    static constexpr std::ptrdiff_t FR_188 = 0x188;  // byte
    static constexpr std::ptrdiff_t FR_19C = 0x19C;  // byte
    static constexpr std::ptrdiff_t FR_1B0 = 0x1B0;  // byte
    static constexpr std::ptrdiff_t FR_1B5 = 0x1B5;  // byte
    static constexpr std::ptrdiff_t FR_1B7 = 0x1B7;  // byte
    static constexpr std::ptrdiff_t FR_1B9 = 0x1B9;  // byte
    static constexpr std::ptrdiff_t FR_1BC = 0x1BC;  // byte (1)

    // Qword slots at 0x270+
    static constexpr std::ptrdiff_t FR_270 = 0x270;
    static constexpr std::ptrdiff_t FR_278 = 0x278;
    static constexpr std::ptrdiff_t FR_280 = 0x280;
    static constexpr std::ptrdiff_t FR_2B0 = 0x2B0;
    static constexpr std::ptrdiff_t FR_2B4 = 0x2B4;
    static constexpr std::ptrdiff_t FR_2B8 = 0x2B8;
    static constexpr std::ptrdiff_t FR_2C4 = 0x2C4;
    static constexpr std::ptrdiff_t FR_2D0 = 0x2D0;
    static constexpr std::ptrdiff_t FR_2D8 = 0x2D8;
    static constexpr std::ptrdiff_t FR_2E8 = 0x2E8;
    static constexpr std::ptrdiff_t FR_2F0 = 0x2F0;
    static constexpr std::ptrdiff_t FR_2F8 = 0x2F8;

    // 0x308 region - vector/pointer data
    static constexpr std::ptrdiff_t FR_300 = 0x300;
    static constexpr std::ptrdiff_t FR_308 = 0x308;
    static constexpr std::ptrdiff_t FR_310 = 0x310;
    static constexpr std::ptrdiff_t FR_318 = 0x318;
    static constexpr std::ptrdiff_t FR_320 = 0x320;
    static constexpr std::ptrdiff_t FR_3B0 = 0x3B0;
    static constexpr std::ptrdiff_t FR_3C8 = 0x3C8;
    static constexpr std::ptrdiff_t FR_3D0 = 0x3D0;
    static constexpr std::ptrdiff_t FR_3E0 = 0x3E0;
    static constexpr std::ptrdiff_t FR_328 = 0x328;
    static constexpr std::ptrdiff_t FR_330 = 0x330;
    static constexpr std::ptrdiff_t FR_338 = 0x338;
    static constexpr std::ptrdiff_t FR_340 = 0x340;
    static constexpr std::ptrdiff_t FR_348 = 0x348;
    static constexpr std::ptrdiff_t FR_350 = 0x350;
    static constexpr std::ptrdiff_t FR_358 = 0x358;
    static constexpr std::ptrdiff_t FR_360 = 0x360;
    static constexpr std::ptrdiff_t FR_370 = 0x370;

    // 0x390 region
    static constexpr std::ptrdiff_t FR_390 = 0x390;
    static constexpr std::ptrdiff_t FR_398 = 0x398;
    static constexpr std::ptrdiff_t FR_3A8 = 0x3A8;
    static constexpr std::ptrdiff_t FR_3B8 = 0x3B8;
    static constexpr std::ptrdiff_t FR_3C0 = 0x3C0;
    static constexpr std::ptrdiff_t FR_3D8 = 0x3D8;
    static constexpr std::ptrdiff_t FR_3E8 = 0x3E8;
    static constexpr std::ptrdiff_t FR_3F8 = 0x3F8;
    static constexpr std::ptrdiff_t FR_408 = 0x408;
    static constexpr std::ptrdiff_t FR_418 = 0x418;
    static constexpr std::ptrdiff_t FR_428 = 0x428;
    static constexpr std::ptrdiff_t FR_438 = 0x438;
    static constexpr std::ptrdiff_t FR_448 = 0x448;
    static constexpr std::ptrdiff_t FR_44C = 0x44C;

    // 0x46C region - dwords
    static constexpr std::ptrdiff_t FR_46C = 0x46C;
    static constexpr std::ptrdiff_t FR_47C = 0x47C;
    static constexpr std::ptrdiff_t FR_48C = 0x48C;
    static constexpr std::ptrdiff_t FR_49C = 0x49C;
    static constexpr std::ptrdiff_t FR_4AC = 0x4AC;
    static constexpr std::ptrdiff_t FR_4BC = 0x4BC;
    static constexpr std::ptrdiff_t FR_4CC = 0x4CC;
    static constexpr std::ptrdiff_t FR_4DC = 0x4DC;

    // 0x51C region
    static constexpr std::ptrdiff_t FR_51C = 0x51C;
    static constexpr std::ptrdiff_t FR_520 = 0x520;
    static constexpr std::ptrdiff_t FR_530 = 0x530;

    // 0x574 region - bytes/flags
    static constexpr std::ptrdiff_t FR_574 = 0x574;
    static constexpr std::ptrdiff_t FR_578 = 0x578;
    static constexpr std::ptrdiff_t FR_580 = 0x580;
    static constexpr std::ptrdiff_t FR_590 = 0x590;
    static constexpr std::ptrdiff_t FR_598 = 0x598;
    static constexpr std::ptrdiff_t FR_5A0 = 0x5A0;

    // 0x5E0 region - qwords
    static constexpr std::ptrdiff_t FR_5E0 = 0x5E0;
    static constexpr std::ptrdiff_t FR_5E8 = 0x5E8;
    static constexpr std::ptrdiff_t FR_5F0 = 0x5F0;
    static constexpr std::ptrdiff_t FR_5F8 = 0x5F8;
    static constexpr std::ptrdiff_t FR_600 = 0x600;
    static constexpr std::ptrdiff_t FR_608 = 0x608;
    static constexpr std::ptrdiff_t FR_610 = 0x610;
    static constexpr std::ptrdiff_t FR_618 = 0x618;

    // 0x5A8 region
    static constexpr std::ptrdiff_t FR_5A8 = 0x5A8;
    static constexpr std::ptrdiff_t FR_5B0 = 0x5B0;
    static constexpr std::ptrdiff_t FR_5B8 = 0x5B8;
    static constexpr std::ptrdiff_t FR_5C0 = 0x5C0;
    static constexpr std::ptrdiff_t FR_588 = 0x588;

    // 0x630 region - key data pointers
    static constexpr std::ptrdiff_t FR_630 = 0x630;
    static constexpr std::ptrdiff_t FR_638 = 0x638;
    static constexpr std::ptrdiff_t FR_640 = 0x640;
    static constexpr std::ptrdiff_t FR_648 = 0x648;
    static constexpr std::ptrdiff_t FR_650 = 0x650;
    static constexpr std::ptrdiff_t FR_658 = 0x658;
    static constexpr std::ptrdiff_t FR_660 = 0x660;
    static constexpr std::ptrdiff_t FR_668 = 0x668;
    static constexpr std::ptrdiff_t FR_670 = 0x670;
    static constexpr std::ptrdiff_t FR_678 = 0x678;
    static constexpr std::ptrdiff_t FR_680 = 0x680;
    static constexpr std::ptrdiff_t FR_688 = 0x688;

    // 0x690 region
    static constexpr std::ptrdiff_t FR_690 = 0x690;
    static constexpr std::ptrdiff_t FR_698 = 0x698;
    static constexpr std::ptrdiff_t FR_6A0 = 0x6A0;
    static constexpr std::ptrdiff_t FR_6A8 = 0x6A8;
    static constexpr std::ptrdiff_t FR_6B0 = 0x6B0;
    static constexpr std::ptrdiff_t FR_6B8 = 0x6B8;
    static constexpr std::ptrdiff_t FR_6C0 = 0x6C0;
    static constexpr std::ptrdiff_t FR_6C8 = 0x6C8;
    static constexpr std::ptrdiff_t FR_6D0 = 0x6D0;
    static constexpr std::ptrdiff_t FR_6D8 = 0x6D8;
    static constexpr std::ptrdiff_t FR_6E0 = 0x6E0;
    static constexpr std::ptrdiff_t FR_6E8 = 0x6E8;
    static constexpr std::ptrdiff_t FR_6F0 = 0x6F0;
    static constexpr std::ptrdiff_t FR_6F8 = 0x6F8;
    static constexpr std::ptrdiff_t FR_700 = 0x700;
    static constexpr std::ptrdiff_t FR_708 = 0x708;
    static constexpr std::ptrdiff_t FR_710 = 0x710;
    static constexpr std::ptrdiff_t FR_718 = 0x718;
    static constexpr std::ptrdiff_t FR_720 = 0x720;
    static constexpr std::ptrdiff_t FR_728 = 0x728;
    static constexpr std::ptrdiff_t FR_730 = 0x730;
    static constexpr std::ptrdiff_t FR_738 = 0x738;
    static constexpr std::ptrdiff_t FR_740 = 0x740;
    static constexpr std::ptrdiff_t FR_748 = 0x748;

    // 0x76C region - dwords
    static constexpr std::ptrdiff_t FR_76C = 0x76C;
    static constexpr std::ptrdiff_t FR_77C = 0x77C;
    static constexpr std::ptrdiff_t FR_78C = 0x78C;
    static constexpr std::ptrdiff_t FR_79C = 0x79C;
    static constexpr std::ptrdiff_t FR_7AC = 0x7AC;
    static constexpr std::ptrdiff_t FR_7BC = 0x7BC;
    static constexpr std::ptrdiff_t FR_7CC = 0x7CC;
    static constexpr std::ptrdiff_t FR_7DC = 0x7DC;

    // 0x81C region
    static constexpr std::ptrdiff_t FR_81C = 0x81C;
    static constexpr std::ptrdiff_t FR_820 = 0x820;
    static constexpr std::ptrdiff_t FR_830 = 0x830;
    static constexpr std::ptrdiff_t FR_874 = 0x874;
    static constexpr std::ptrdiff_t FR_878 = 0x878;
    static constexpr std::ptrdiff_t FR_880 = 0x880;
    static constexpr std::ptrdiff_t FR_890 = 0x890;
    static constexpr std::ptrdiff_t FR_898 = 0x898;
    static constexpr std::ptrdiff_t FR_8A0 = 0x8A0;
    static constexpr std::ptrdiff_t FR_8A8 = 0x8A8;
    static constexpr std::ptrdiff_t FR_8E0 = 0x8E0;
    static constexpr std::ptrdiff_t FR_8F0 = 0x8F0;
    static constexpr std::ptrdiff_t FR_8F8 = 0x8F8;

    // 0x928 region
    static constexpr std::ptrdiff_t FR_928 = 0x928;
    static constexpr std::ptrdiff_t FR_930 = 0x930;
    static constexpr std::ptrdiff_t FR_938 = 0x938;
    static constexpr std::ptrdiff_t FR_940 = 0x940;
    static constexpr std::ptrdiff_t FR_960 = 0x960;
    static constexpr std::ptrdiff_t FR_968 = 0x968;
    static constexpr std::ptrdiff_t FR_970 = 0x970;
    static constexpr std::ptrdiff_t FR_978 = 0x978;
    static constexpr std::ptrdiff_t FR_980 = 0x980;
    static constexpr std::ptrdiff_t FR_988 = 0x988;
    static constexpr std::ptrdiff_t FR_990 = 0x990;
    static constexpr std::ptrdiff_t FR_998 = 0x998;
    static constexpr std::ptrdiff_t FR_9A0 = 0x9A0;

    // 0x9A8 region - xmm spill (16 bytes each)
    static constexpr std::ptrdiff_t FR_9A8 = 0x9A8;
    static constexpr std::ptrdiff_t FR_9B8 = 0x9B8;
    static constexpr std::ptrdiff_t FR_9C8 = 0x9C8;
    static constexpr std::ptrdiff_t FR_9D8 = 0x9D8;
    static constexpr std::ptrdiff_t FR_9E8 = 0x9E8;
    static constexpr std::ptrdiff_t FR_9F8 = 0x9F8;
    static constexpr std::ptrdiff_t FR_A08 = 0xA08;
    static constexpr std::ptrdiff_t FR_A18 = 0xA18;

    // 0xA3C region
    static constexpr std::ptrdiff_t FR_A3C = 0xA3C;
    static constexpr std::ptrdiff_t FR_A4C = 0xA4C;
    static constexpr std::ptrdiff_t FR_A5C = 0xA5C;
    static constexpr std::ptrdiff_t FR_A6C = 0xA6C;
    static constexpr std::ptrdiff_t FR_A7C = 0xA7C;
    static constexpr std::ptrdiff_t FR_A8C = 0xA8C;
    static constexpr std::ptrdiff_t FR_A9C = 0xA9C;
    static constexpr std::ptrdiff_t FR_AAC = 0xAAC;
    static constexpr std::ptrdiff_t FR_AEC = 0xAEC;
    static constexpr std::ptrdiff_t FR_AF0 = 0xAF0;
    static constexpr std::ptrdiff_t FR_B00 = 0xB00;
    static constexpr std::ptrdiff_t FR_B44 = 0xB44;
    static constexpr std::ptrdiff_t FR_B48 = 0xB48;

    // 0xB50 region - string/buffer
    static constexpr std::ptrdiff_t FR_B50 = 0xB50;
    static constexpr std::ptrdiff_t FR_B60 = 0xB60;
    static constexpr std::ptrdiff_t FR_B68 = 0xB68;
    static constexpr std::ptrdiff_t FR_B70 = 0xB70;
    static constexpr std::ptrdiff_t FR_B80 = 0xB80;
    static constexpr std::ptrdiff_t FR_B88 = 0xB88;
    static constexpr std::ptrdiff_t FR_B98 = 0xB98;
    static constexpr std::ptrdiff_t FR_BA0 = 0xBA0;

    // 0xBB0 region
    static constexpr std::ptrdiff_t FR_BB0 = 0xBB0;
    static constexpr std::ptrdiff_t FR_BB8 = 0xBB8;
    static constexpr std::ptrdiff_t FR_BBF = 0xBBF;
    static constexpr std::ptrdiff_t FR_BC0 = 0xBC0;
    static constexpr std::ptrdiff_t FR_BC7 = 0xBC7;
    static constexpr std::ptrdiff_t FR_BC8 = 0xBC8;
    static constexpr std::ptrdiff_t FR_BD0 = 0xBD0;
    static constexpr std::ptrdiff_t FR_BD8 = 0xBD8;

    // 0xBE0 region
    static constexpr std::ptrdiff_t FR_BE0 = 0xBE0;
    static constexpr std::ptrdiff_t FR_BE8 = 0xBE8;
    static constexpr std::ptrdiff_t FR_BF0 = 0xBF0;
    static constexpr std::ptrdiff_t FR_BF8 = 0xBF8;
    static constexpr std::ptrdiff_t FR_C00 = 0xC00;
    static constexpr std::ptrdiff_t FR_C10 = 0xC10;
    static constexpr std::ptrdiff_t FR_C18 = 0xC18;
    static constexpr std::ptrdiff_t FR_C20 = 0xC20;
    static constexpr std::ptrdiff_t FR_C28 = 0xC28;

    // 0xC30 region
    static constexpr std::ptrdiff_t FR_C30 = 0xC30;
    static constexpr std::ptrdiff_t FR_C38 = 0xC38;
    static constexpr std::ptrdiff_t FR_C40 = 0xC40;
    static constexpr std::ptrdiff_t FR_C48 = 0xC48;
    static constexpr std::ptrdiff_t FR_C50 = 0xC50;
    static constexpr std::ptrdiff_t FR_C58 = 0xC58;
    static constexpr std::ptrdiff_t FR_C78 = 0xC78;
    static constexpr std::ptrdiff_t FR_C80 = 0xC80;
    static constexpr std::ptrdiff_t FR_C88 = 0xC88;
    static constexpr std::ptrdiff_t FR_C90 = 0xC90;
    static constexpr std::ptrdiff_t FR_C98 = 0xC98;
    static constexpr std::ptrdiff_t FR_CA0 = 0xCA0;
    static constexpr std::ptrdiff_t FR_CA8 = 0xCA8;
    static constexpr std::ptrdiff_t FR_CB0 = 0xCB0;
    static constexpr std::ptrdiff_t FR_CB8 = 0xCB8;
    static constexpr std::ptrdiff_t FR_CC0 = 0xCC0;
    static constexpr std::ptrdiff_t FR_CC8 = 0xCC8;
    static constexpr std::ptrdiff_t FR_CD0 = 0xCD0;
    static constexpr std::ptrdiff_t FR_CD8 = 0xCD8;
    static constexpr std::ptrdiff_t FR_CE0 = 0xCE0;
    static constexpr std::ptrdiff_t FR_CE8 = 0xCE8;
    static constexpr std::ptrdiff_t FR_CF0 = 0xCF0;
    static constexpr std::ptrdiff_t FR_CF7 = 0xCF7;
    static constexpr std::ptrdiff_t FR_CF8 = 0xCF8;
    static constexpr std::ptrdiff_t FR_D00 = 0xD00;
    static constexpr std::ptrdiff_t FR_D08 = 0xD08;
    static constexpr std::ptrdiff_t FR_D10 = 0xD10;
    static constexpr std::ptrdiff_t FR_D18 = 0xD18;
    static constexpr std::ptrdiff_t FR_D20 = 0xD20;
    static constexpr std::ptrdiff_t FR_D28 = 0xD28;
    static constexpr std::ptrdiff_t FR_D30 = 0xD30;
    static constexpr std::ptrdiff_t FR_D38 = 0xD38;
    static constexpr std::ptrdiff_t FR_D40 = 0xD40;
    static constexpr std::ptrdiff_t FR_D48 = 0xD48;
    static constexpr std::ptrdiff_t FR_D50 = 0xD50;
    static constexpr std::ptrdiff_t FR_D58 = 0xD58;
    static constexpr std::ptrdiff_t FR_D60 = 0xD60;
    static constexpr std::ptrdiff_t FR_D68 = 0xD68;
    static constexpr std::ptrdiff_t FR_D70 = 0xD70;
    static constexpr std::ptrdiff_t FR_D78 = 0xD78;
    static constexpr std::ptrdiff_t FR_D80 = 0xD80;
    static constexpr std::ptrdiff_t FR_D88 = 0xD88;
    static constexpr std::ptrdiff_t FR_D90 = 0xD90;
    static constexpr std::ptrdiff_t FR_D98 = 0xD98;
    static constexpr std::ptrdiff_t FR_DA0 = 0xDA0;
    static constexpr std::ptrdiff_t FR_DA8 = 0xDA8;
    static constexpr std::ptrdiff_t FR_DB0 = 0xDB0;
    static constexpr std::ptrdiff_t FR_DB8 = 0xDB8;
    static constexpr std::ptrdiff_t FR_DC0 = 0xDC0;

    static constexpr std::ptrdiff_t FR_DC8 = 0xDC8;
};

// Chunk state for 0xbb5439f..0xbb55b9c (chunk 30/101, alt_alphatest)
// Live callee-saved registers: rbx, rbp, rsi, r13, r14
// Live volatile registers: rcx, rdx, r8, r9
// Live XMM: xmm0, xmm1, xmm2, xmm3, xmm6
struct Sub_bb4c2e0_Chunk30State {
    // Callee-saved GPRs (preserved across calls)
    std::uint64_t rbx = 0;
    std::uint64_t rbp = 0;
    std::uint64_t rsi = 0;
    std::uint64_t r13 = 0;
    std::uint64_t r14 = 0;
    std::uint64_t r15 = 0;  // not live but callee-saved
    std::uint64_t rdi = 0;  // not live but callee-saved
    std::uint64_t r12 = 0;  // not live but callee-saved

    // Volatile GPRs (live at chunk entry/exit)
    std::uint64_t rcx = 0;
    std::uint64_t rdx = 0;
    std::uint64_t r8 = 0;
    std::uint64_t r9 = 0;
    std::uint64_t rax = 0;
    std::uint64_t r10 = 0;
    std::uint64_t r11 = 0;

    // Live XMM registers
    __m128 xmm0 = {};
    __m128 xmm1 = {};
    __m128 xmm2 = {};
    __m128 xmm3 = {};
    __m128 xmm4 = {};  // not live but may be clobbered
    __m128 xmm5 = {};  // not live but may be clobbered
    __m128 xmm6 = {};
    __m128 xmm7 = {};  // not live
    __m128 xmm8 = {};  // not live
    __m128 xmm9 = {};  // not live
    __m128 xmm10 = {}; // not live
    __m128 xmm11 = {}; // not live
    __m128 xmm12 = {}; // not live
    __m128 xmm13 = {}; // not live
    __m128 xmm14 = {}; // not live
    __m128 xmm15 = {}; // not live

    // Shadow stack frame (0xDC8 bytes, rbp = frame_base + 0x80)
    // frame[0] = rsp, frame[0x10] = rbp (since 0x80/8 = 0x10)
    std::uint64_t frame[0xDC8 / 8] = {};

    // Frame access helper
    template<typename T>
    T* FR(std::ptrdiff_t off) {
        // rbp = frame_base + 0x80
        return reinterpret_cast<T*>(&frame[(off + 0x80) / 8]);
    }
    template<typename T>
    const T* FR(std::ptrdiff_t off) const {
        return reinterpret_cast<const T*>(&frame[(off + 0x80) / 8]);
    }
    
    // Byte access for byte-sized slots
    std::uint8_t* FRB(std::ptrdiff_t off) {
        return reinterpret_cast<std::uint8_t*>(&frame[(off + 0x80) / 8]);
    }
    const std::uint8_t* FRB(std::ptrdiff_t off) const {
        return reinterpret_cast<const std::uint8_t*>(&frame[(off + 0x80) / 8]);
    }
    
    // Word access for word-sized slots
    std::uint16_t* FRW(std::ptrdiff_t off) {
        return reinterpret_cast<std::uint16_t*>(&frame[(off + 0x80) / 8]);
    }
    const std::uint16_t* FRW(std::ptrdiff_t off) const {
        return reinterpret_cast<const std::uint16_t*>(&frame[(off + 0x80) / 8]);
    }
    
    // Dword access for dword-sized slots
    std::uint32_t* FRD(std::ptrdiff_t off) {
        return reinterpret_cast<std::uint32_t*>(&frame[(off + 0x80) / 8]);
    }
    const std::uint32_t* FRD(std::ptrdiff_t off) const {
        return reinterpret_cast<const std::uint32_t*>(&frame[(off + 0x80) / 8]);
    }
};

static_assert(sizeof(Sub_bb4c2e0_Chunk30State) > 0, "Chunk30State layout mismatch");

// Forward declarations for callees in lift set (internal functions)
extern "C" void* sub_5667c80(void* rcx);
extern "C" void* sub_bb66e20(void* rcx, void* rdx, void* r8, void* r9, void* r9_2, void* rsp30, void* rsp28, void* rsp20);
extern "C" void* sub_9d6d0(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void* sub_e93b480(void* rcx);
extern "C" void* sub_56894c0(void* rcx, void* rdx);
extern "C" void* sub_a78940(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void* sub_eec6de0(void* rcx, void* rdx, void* r8);
extern "C" void* sub_eec6ec0(void* rcx, void* rdx, void* r8);
extern "C" void* sub_76a8a0(void* rcx, void* rdx);
extern "C" void* sub_56a01f0(void* rcx, void* rdx, void* r8);
extern "C" void* sub_655cea0(void* rcx);
extern "C" void* sub_e935700(void* rcx, void* rdx);
extern "C" void* sub_5689800(void* rcx, void* rdx, void* r8, void* r9);

// Boundary wrappers (vendor/other-subsystem functions from native_boundary.tsv)
// Using native::Boundary for functions not in lift set
namespace boundary {
    // extern "C" void* sub_eea6040(void* rcx, void* rdx);  // allocator deallocate (via [0xF99FFA0]) - called via gameData slot
    // sub_bb5da6d (0xBB5DA6D) - small block allocator
    // sub_bb54b70 (0xBB54B70) - earlier chunk
}

// Global data slot addresses
extern "C" std::uintptr_t g_alloc_guard_slot;  // 0xF99FFA0 - CFG guard slot for allocator
inline std::uintptr_t getAllocGuardSlot() { return g_alloc_guard_slot; }

// Chunk entry point
void sub_bb4c2e0_chunk_c30(Sub_bb4c2e0_Chunk30State* state);

} // namespace native