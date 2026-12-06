#pragma once

// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 0xbb4de20..0xbb4f60e (part 10/101, alt_depthonly)

#include <cstdint>
#include <cstddef>
#include <immintrin.h>

namespace native {

// Forward declarations for callees (lift set)
void sub_bb66e20(void* rcx, void* rdx, void* r8, void* r9, void* rsp30, void* rsp28, void* rsp20);
void sub_e935700(void* ptr, std::size_t size);
void sub_eec6ec0(void* rcx, void* rdx, void* r8);
void sub_eec6de0(void* rcx, void* rdx, void* r8);
void sub_76a8a0(void* rcx, void* rdx);
void sub_56a01f0(void* rcx, void* rdx, void* r8);
void sub_56894c0(void* rcx, void* rdx);
void sub_e93b480(void* rcx, void* rdx, void* r8, void* r9);
void sub_a78940(void* rcx, void* rdx, void* r8, void* r9);
void sub_9d6d0(void* rcx, void* rdx, void* r8);
void sub_9bc830(void* rcx);
void sub_655cea0(void* rcx);
void sub_5689800(void* rcx, void* rdx, void* r8);
void sub_bb5da6d();
void sub_bb5db43();
void sub_bb5db49();
void sub_bb5dad7();
void sub_bb5d9b2();
void sub_bb5dab3();
void sub_bb4e840(); // boundary: loc_bb4e840
void sub_bb4e260(); // boundary: loc_bb4e260
void sub_bb4e19c(); // boundary: loc_bb4e19c
void sub_bb4e04f(); // boundary: loc_bb4e04f
void sub_bb5439f(); // boundary: sub_bb5439f
void sub_bb5438c(); // boundary: sub_bb5438c
void sub_bb511cd(); // boundary: sub_bb511cd
void sub_bb4fa34(); // boundary: loc_bb4fa34
void sub_bb4f9e2(); // boundary: loc_bb4f9e2
void sub_bb4ff60(); // boundary: sub_bb4ff60
void sub_bb4fe90(); // boundary: sub_bb4fe90
void sub_bb4fe32(); // boundary: sub_bb4fe32
void sub_bb4fc40(); // boundary: loc_bb4fc40
void sub_bb4fc4a(); // boundary: loc_bb4fc4a
void sub_bb4e480(); // boundary: loc_bb4e480
void sub_bb4e48a(); // boundary: loc_bb4e48a
void sub_bb4e35a(); // boundary: loc_bb4e35a
void sub_bb4e7c0(); // boundary: loc_bb4e7c0
void sub_bb4e6e0(); // boundary: loc_bb4e6e0
void sub_bb4f980(); // boundary: loc_bb4f980
void sub_bb4e8d0(); // boundary: loc_bb4e8d0
void sub_bb4e8d2(); // boundary: loc_bb4e8d2
void sub_bb4ea0c(); // boundary: loc_bb4ea0c
void sub_bb4ebd3(); // boundary: loc_bb4ebd3
void sub_bb4eba5(); // boundary: loc_bb4eba5
void sub_bb4ec24(); // boundary: loc_bb4ec24
void sub_bb4ec40(); // boundary: loc_bb4ec40
void sub_bb4ec61(); // boundary: loc_bb4ec61
void sub_bb4ec8e(); // boundary: loc_bb4ec8e
void sub_bb4ed51(); // boundary: loc_bb4ed51
void sub_bb4ed30(); // boundary: loc_bb4ed30
void sub_bb4ed18(); // boundary: loc_bb4ed18
void sub_bb4f95e(); // boundary: loc_bb4f95e
void sub_bb4f96c(); // boundary: loc_bb4f96c
void sub_bb4ed4a(); // boundary: loc_bb4ed4a
void sub_bb4edd3(); // boundary: loc_bb4edd3
void sub_bb4eeac(); // boundary: loc_bb4eeac
void sub_bb4f04a(); // boundary: loc_bb4f04a
void sub_bb4f017(); // boundary: loc_bb4f017
void sub_bb4f24e(); // boundary: loc_bb4f24e
void sub_bb4f406(); // boundary: loc_bb4f406
void sub_bb4f4ea(); // boundary: loc_bb4f4ea
void sub_bb4f490(); // boundary: loc_bb4f490
void sub_bb4f4df(); // boundary: loc_bb4f4df
void sub_bb4f59a(); // boundary: loc_bb4f59a
void sub_bb4f59f(); // boundary: loc_bb4f59f
void sub_bb4f5ed(); // boundary: loc_bb4f5ed
void sub_bb4f632(); // boundary: loc_bb4f632
void sub_bb4f66e(); // boundary: loc_bb4f66e
void sub_bb4f6bb(); // boundary: loc_bb4f6bb
void sub_bb4f71d(); // boundary: loc_bb4f71d
void sub_bb4f762(); // boundary: loc_bb4f762
void sub_bb4f793(); // boundary: loc_bb4f793
void sub_bb4f7d8(); // boundary: loc_bb4f7d8
void sub_bb4f814(); // boundary: loc_bb4f814
void sub_bb4f868(); // boundary: loc_bb4f868
void sub_bb4f8ca(); // boundary: loc_bb4f8ca
void sub_bb4f90f(); // boundary: loc_bb4f90f
void sub_bb4f95e_ret(); // boundary: loc_bb4f95e (after call)
void sub_bb4f96c_ret(); // boundary: loc_bb4f96c (after call)
void sub_bb4e260_ret(); // boundary: loc_bb4e260 (after add r13,0x290)
void sub_bb4fa20(); // boundary: loc_bb4fa20
void sub_bb4fa80(); // boundary: loc_bb4fa80
void sub_bb4faa0(); // boundary: loc_bb4faa0
void sub_bb4faac(); // boundary: loc_bb4faac
void sub_bb4fb1b(); // boundary: loc_bb4fb1b
void sub_bb4e3a0(); // boundary: loc_bb4e3a0
void sub_bb4e460(); // boundary: loc_bb4e460
void sub_bb4e480_ret(); // boundary: loc_bb4e480 (after mov)
void sub_bb4e48a_ret(); // boundary: loc_bb4e48a (after xor)
void sub_bb4e490(); // boundary: loc_bb4e490
void sub_bb4e4c0(); // boundary: loc_bb4e4c0
void sub_bb4e4d3(); // boundary: loc_bb4e4d3
void sub_bb4e513(); // boundary: loc_bb4e513
void sub_bb4e523(); // boundary: loc_bb4e523
void sub_bb4e580(); // boundary: loc_bb4e580
void sub_bb4e66f(); // boundary: loc_bb4e66f
void sub_bb4e7a0(); // boundary: loc_bb4e7a0
void sub_bb4e7c5(); // boundary: loc_bb4e7c5
void sub_bb4e85e(); // boundary: loc_bb4e85e
void sub_bb4e8d0_ret(); // boundary: loc_bb4e8d0 (after xor)
void sub_bb4e9d0(); // boundary: loc_bb4e9d0
void sub_bb4ea0c(); // boundary: loc_bb4ea0c

// Boundary wrapper for indirect call via [0xF99FFA0] -> sub_eea6040
void boundary_sub_eea6040(void* rcx, uint8_t dl);

// Exit codes for this chunk (control flow transfers to other chunks)
enum class Bb4c2e0_c09_Exit : uint8_t {
    Exit_To_BB5439F         = 0, // je 0xBB5439F at 0xbb4de22
    Exit_To_BB4E04F         = 1, // jne 0xBB4E04F at 0xbb4df09
    Exit_To_BB4E19C         = 2, // jne 0xBB4E19C at 0xbb4e056
    Exit_To_BB5438C         = 3, // jne 0xBB5438C at 0xbb4e1a3
    Exit_To_BB511CD         = 4, // jmp 0xBB511CD at 0xbb4e259
    Exit_To_BB4FA34         = 5, // jne 0xBB4FA34 at 0xbb4e10c
    Exit_To_BB4E260         = 6, // jmp 0xBB4E260 at 0xbb4e2b8 (and others)
    Exit_To_BB4E2CC         = 7, // jne 0xBB4E2CC at 0xbb4e2b6
    Exit_To_BB4F9E2         = 8, // je 0xBB4F9E2 at 0xbb4e2c6
    Exit_To_BB4E35A         = 9, // je 0xBB4E35A at 0xbb4e30b/0xbb4e33e
    Exit_To_BB4E480         = 10, // je 0xBB4E480 at 0xbb4e387
    Exit_To_BB4E48A         = 11, // je 0xBB4E48A at 0xbb4e3c8
    Exit_To_BB4E3A0         = 12, // jne 0xBB4E3A0 at 0xbb4e3b9
    Exit_To_BB4E460         = 13, // je 0xBB4E460 at 0xbb4e425/0xbb4e42b/0xbb4e440
    Exit_To_BB4E490         = 14, // jmp 0xBB4E490 at 0xbb4e471
    Exit_To_BB4E4C0         = 15, // je 0xBB4E4C0 at 0xbb4e4e5/0xbb4e521
    Exit_To_BB4E6E0         = 16, // je 0xBB4E6E0 at 0xbb4e4cd
    Exit_To_BB4E7C0         = 17, // jmp 0xBB4E7C0 at 0xbb4e4bb/0xbb4e6ea
    Exit_To_BB4E7A0         = 18, // je 0xBB4E7A0 at 0xbb4e765/0xbb4e76d/0xbb4e785
    Exit_To_BB4E7C5         = 19, // jmp 0xBB4E7C5 at 0xbb4e7b9
    Exit_To_BB4F980         = 20, // je 0xBB4F980 at 0xbb4e861
    Exit_To_BB4E8D0         = 21, // je 0xBB4E8D0 at 0xbb4e8b5
    Exit_To_BB4E8D2         = 22, // jmp 0xBB4E8D2 at 0xbb4e8c2
    Exit_To_BB4EA0C         = 23, // je 0xBB4EA0C at 0xbb4e938
    Exit_To_BB5DAD7         = 24, // jae 0xBB5DAD7 at 0xbb4e94f
    Exit_To_BB4E9D0         = 25, // je 0xBB4E9D0 at 0xbb4e994/0xbb4e99c/0xbb4e9b4
    Exit_To_BB4EA0C_2       = 26, // (fallthrough from bb4ea0c)
    Exit_To_BB4EBD3         = 27, // jne 0xBB4EBD3 at 0xbb4eb5b
    Exit_To_BB4EBA5         = 28, // jne 0xBB4EBA5 at 0xbb4eb81
    Exit_To_BB4EC24         = 29, // jb 0xBB4EC24 at 0xbb4ec1b
    Exit_To_BB4EC40         = 30, // jbe 0xBB4EC40 at 0xbb4ec28
    Exit_To_BB4EC61         = 31, // jmp 0xBB4EC61 at 0xbb4ec3a
    Exit_To_BB5D9B2         = 32, // je 0xBB5D9B2 at 0xbb4ecae
    Exit_To_BB5DAB3         = 33, // js 0xBB5DAB3 at 0xbb4ecbb
    Exit_To_BB4ED51         = 34, // jb 0xBB4ED51 at 0xbb4ecd1
    Exit_To_BB4ED30         = 35, // jb 0xBB4ED30 at 0xbb4ecfc
    Exit_To_BB4F95E         = 36, // je 0xBB4F95E at 0xbb4ed12
    Exit_To_BB4F96C         = 37, // je 0xBB4F96C at 0xbb4ed44
    Exit_To_BB4ED4A         = 38, // jmp 0xBB4ED4A at 0xbb4ed28/0xbb4f978
    Exit_To_BB4EDD3         = 39, // jb 0xBB4EDD3 at 0xbb4ed99
    Exit_To_BB4EDCE         = 40, // jb 0xBB4EDCE at 0xbb4edad
    Exit_To_BB5DA6D_1       = 41, // jae 0xBB5DA6D at 0xbb4edbe (string 1 large)
    Exit_To_BB5DA6D_2       = 42, // jae 0xBB5DA6D at 0xbb4dff5 (string 2 large)
    Exit_To_BB5DA6D_3       = 43, // jae 0xBB5DA6D at 0xbb4e03a (string 3 large)
    Exit_To_BB5DA6D_4       = 44, // jae 0xBB5DA6D at 0xbb4e142 (string 4 large)
    Exit_To_BB5DA6D_5       = 45, // jae 0xBB5DA6D at 0xbb4e187 (string 5 large)
    Exit_To_BB5DA6D_6       = 46, // jae 0xBB5DA6D at 0xbb4e13e (string 6 large)
    Exit_To_BB5DA6D_7       = 47, // jae 0xBB5DA6D at 0xbb4e2e7 (loop large)
    Exit_To_BB5DA6D_8       = 48, // jae 0xBB5DA6D at 0xbb4e58a (loop large)
    Exit_To_BB5DA6D_9       = 49, // jae 0xBB5DA6D at 0xbb4e724 (loop large)
    Exit_To_BB5DA6D_10      = 50, // jae 0xBB5DA6D at 0xbb4e853 (string large)
    Exit_To_BB5DA6D_11      = 51, // jae 0xBB5DA6D at 0xbb4e8b5 (string large)
    Exit_To_BB5DA6D_12      = 52, // jae 0xBB5DA6D at 0xbb4e9b4 (string large)
    Exit_To_BB5DB43         = 53, // jae 0xBB5DB43 at 0xbb4e3db
    Exit_To_BB5DB49         = 54, // jae 0xBB5DB49 at 0xbb4e724
    Exit_To_BB5DAD7_2       = 55, // jae 0xBB5DAD7 at 0xbb4e94f
    // Fallthrough to next chunk at 0xbb4f60e
    Exit_Fallthrough        = 56,
};

struct ChunkState_bb4c2e0_c09 {
    // Live general-purpose registers at entry
    uint64_t rax;   // +0x000
    uint64_t rcx;   // +0x008
    uint64_t rdx;   // +0x010
    uint64_t rbx;   // +0x018
    uint64_t rsp;   // +0x020
    uint64_t rbp;   // +0x028
    uint64_t rsi;   // +0x030
    uint64_t rdi;   // +0x038
    uint64_t r8;    // +0x040
    uint64_t r9;    // +0x048
    uint64_t r13;   // +0x050
    uint64_t r14;   // +0x058
    uint64_t rflags;// +0x060

    // Live XMM registers at entry
    __m128 xmm0;    // +0x068
    __m128 xmm1;    // +0x078
    __m128 xmm2;    // +0x088
    __m128 xmm3;    // +0x098
    __m128 xmm6;    // +0x0A8

    // Stack slots (rbp-relative) that are read/written by this chunk
    // Only including slots actually accessed in this range
    uint64_t slot_m60;   // [rbp-0x60]
    uint64_t slot_m58;   // [rbp-0x58]
    uint64_t slot_m50;   // [rbp-0x50]
    uint64_t slot_138;   // [rbp+0x138]
    uint64_t slot_148;   // [rbp+0x148]
    uint16_t slot_14C;   // [rbp+0x14C] (word)
    uint64_t slot_150;   // [rbp+0x150]
    uint8_t  slot_15B;   // [rbp+0x15B]
    uint8_t  slot_160;   // [rbp+0x160]
    uint8_t  slot_178;   // [rbp+0x178]
    uint8_t  slot_188;   // [rbp+0x188]
    uint8_t  slot_19C;   // [rbp+0x19C]
    uint8_t  slot_1B0;   // [rbp+0x1B0]
    uint8_t  slot_1B5;   // [rbp+0x1B5]
    uint8_t  slot_1B7;   // [rbp+0x1B7]
    uint8_t  slot_1B9;   // [rbp+0x1B9]
    uint8_t  slot_1BC;   // [rbp+0x1BC]
    uint64_t slot_270;   // [rbp+0x270]
    uint64_t slot_278;   // [rbp+0x278]
    uint64_t slot_280;   // [rbp+0x280]
    uint64_t slot_2B0;   // [rbp+0x2B0]
    uint64_t slot_2B4;   // [rbp+0x2B4]
    uint64_t slot_2C4;   // [rbp+0x2C4]
    uint64_t slot_308;   // [rbp+0x308]
    uint64_t slot_310;   // [rbp+0x310] (arg4 spill)
    uint64_t slot_318;   // [rbp+0x318] (arg3 spill)
    uint64_t slot_320;   // [rbp+0x320]
    uint64_t slot_328;   // [rbp+0x328]
    uint32_t slot_330;   // [rbp+0x330] (dword)
    uint32_t slot_338;   // [rbp+0x338] (dword)
    uint8_t  slot_128;   // [rbp+0x128]
    uint8_t  slot_144;   // [rbp+0x144]
    uint64_t slot_1C0;   // [rbp+0x1C0]
    uint64_t slot_340;   // [rbp+0x340]
    uint64_t slot_348;   // [rbp+0x348]
    uint64_t slot_350;   // [rbp+0x350]
    uint64_t slot_358;   // [rbp+0x358]
    uint64_t slot_360;   // [rbp+0x360]
    uint64_t slot_370;   // [rbp+0x370]
    uint64_t slot_638;   // [rbp+0x638]
    uint64_t slot_640;   // [rbp+0x640]
    uint64_t slot_648;   // [rbp+0x648]
    uint64_t slot_650;   // [rbp+0x650]
    uint64_t slot_658;   // [rbp+0x658]
    uint64_t slot_660;   // [rbp+0x660]
    uint64_t slot_670;   // [rbp+0x670]
    uint64_t slot_690;   // [rbp+0x690]
    uint64_t slot_698;   // [rbp+0x698]
    uint64_t slot_6A8;   // [rbp+0x6A8]
    uint64_t slot_6B8;   // [rbp+0x6B8]
    uint8_t  slot_6C0;   // [rbp+0x6C0]
    uint64_t slot_8F0;   // [rbp+0x8F0]
    uint64_t slot_8F8;   // [rbp+0x8F8]
    uint64_t slot_928;   // [rbp+0x928]
    uint64_t slot_930;   // [rbp+0x930]
    uint64_t slot_938;   // [rbp+0x938]
    uint64_t slot_940;   // [rbp+0x940]
    uint64_t slot_960;   // [rbp+0x960]
    uint64_t slot_968;   // [rbp+0x968]
    uint64_t slot_970;   // [rbp+0x970]
    uint64_t slot_978;   // [rbp+0x978]
    uint64_t slot_980;   // [rbp+0x980]
    uint64_t slot_988;   // [rbp+0x988]
    uint8_t  slot_990;   // [rbp+0x990]
    uint64_t slot_998;   // [rbp+0x998]
    uint64_t slot_9A8;   // [rbp+0x9A8]
    uint64_t slot_9B8;   // [rbp+0x9B8]
    uint64_t slot_9C8;   // [rbp+0x9C8]
    uint64_t slot_9D8;   // [rbp+0x9D8]
    uint64_t slot_9E8;   // [rbp+0x9E8]
    uint64_t slot_9F8;   // [rbp+0x9F8]
    uint64_t slot_A08;   // [rbp+0xA08]
    uint64_t slot_A18;   // [rbp+0xA18]
    uint64_t slot_A3C;   // [rbp+0xA3C]
    uint64_t slot_A4C;   // [rbp+0xA4C]
    uint64_t slot_A5C;   // [rbp+0xA5C]
    uint64_t slot_A6C;   // [rbp+0xA6C]
    uint64_t slot_A7C;   // [rbp+0xA7C]
    uint64_t slot_A8C;   // [rbp+0xA8C]
    uint64_t slot_A9C;   // [rbp+0xA9C]
    uint64_t slot_AAC;   // [rbp+0xAAC]
    uint64_t slot_AEC;   // [rbp+0xAEC]
    uint64_t slot_AF0;   // [rbp+0xAF0]
    uint8_t  slot_B00;   // [rbp+0xB00]
    uint8_t  slot_B44;   // [rbp+0xB44]
    uint64_t slot_B48;   // [rbp+0xB48]
    uint64_t slot_B50;   // [rbp+0xB50]
    uint64_t slot_B60;   // [rbp+0xB60]
    uint64_t slot_B68;   // [rbp+0xB68]
    uint64_t slot_B70;   // [rbp+0xB70]
    uint64_t slot_B80;   // [rbp+0xB80]
    uint64_t slot_B88;   // [rbp+0xB88]
    uint64_t slot_B98;   // [rbp+0xB98]
    uint64_t slot_BA0;   // [rbp+0xBA0]
    uint64_t slot_BB0;   // [rbp+0xBB0]
    uint64_t slot_BB8;   // [rbp+0xBB8]
    uint64_t slot_BBF;   // [rbp+0xBBF]
    uint8_t  slot_BC7;   // [rbp+0xBC7]
    uint64_t slot_BC8;   // [rbp+0xBC8]
    uint64_t slot_BD0;   // [rbp+0xBD0]
    uint64_t slot_BD8;   // [rbp+0xBD8]
    uint64_t slot_BE0;   // [rbp+0xBE0]
    uint64_t slot_BE8;   // [rbp+0xBE8]
    uint64_t slot_BF0;   // [rbp+0xBF0]
    uint64_t slot_BF8;   // [rbp+0xBF8]
    uint64_t slot_C00;   // [rbp+0xC00]
    uint64_t slot_C10;   // [rbp+0xC10]
    uint64_t slot_C20;   // [rbp+0xC20]
    uint64_t slot_C28;   // [rbp+0xC28]
    uint64_t slot_C30;   // [rbp+0xC30]
    uint64_t slot_C38;   // [rbp+0xC38]
    uint64_t slot_C40;   // [rbp+0xC40]
    uint64_t slot_C48;   // [rbp+0xC48]
    uint64_t slot_C50;   // [rbp+0xC50]
    uint64_t slot_C58;   // [rbp+0xC58]
    uint64_t slot_C60;   // [rbp+0xC60]
    uint64_t slot_C78;   // [rbp+0xC78]
    uint64_t slot_C80;   // [rbp+0xC80]
    uint64_t slot_C88;   // [rbp+0xC88]
    uint64_t slot_C90;   // [rbp+0xC90]
    uint64_t slot_C98;   // [rbp+0xC98]
    uint64_t slot_CA0;   // [rbp+0xCA0]
    uint64_t slot_CA8;   // [rbp+0xCA8]
    uint64_t slot_CB0;   // [rbp+0xCB0]
    uint64_t slot_CB8;   // [rbp+0xCB8]
    uint64_t slot_CC0;   // [rbp+0xCC0]
    uint64_t slot_CC8;   // [rbp+0xCC8]
    uint64_t slot_CD0;   // [rbp+0xCD0]
    uint64_t slot_CD8;   // [rbp+0xCD8]
    uint64_t slot_CE0;   // [rbp+0xCE0]
    uint64_t slot_CE8;   // [rbp+0xCE8]
    uint64_t slot_CF8;   // [rbp+0xCF8]
    uint64_t slot_D00;   // [rbp+0xD00]
    uint64_t slot_D08;   // [rbp+0xD08]
    uint64_t slot_D10;   // [rbp+0xD10]
    uint64_t slot_D18;   // [rbp+0xD18]
    uint64_t slot_D20;   // [rbp+0xD20]
    uint64_t slot_DD0;   // [rbp+0xDD0]
    uint64_t slot_DD8;   // [rbp+0xDD8]

    // Output: which exit was taken
    Bb4c2e0_c09_Exit exit_taken;
};

static_assert(offsetof(ChunkState_bb4c2e0_c09, rax)         == 0x000, "rax offset");
static_assert(offsetof(ChunkState_bb4c2e0_c09, rcx)         == 0x008, "rcx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c09, rdx)         == 0x010, "rdx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c09, rbx)         == 0x018, "rbx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c09, rsp)         == 0x020, "rsp offset");
static_assert(offsetof(ChunkState_bb4c2e0_c09, rbp)         == 0x028, "rbp offset");
static_assert(offsetof(ChunkState_bb4c2e0_c09, rsi)         == 0x030, "rsi offset");
static_assert(offsetof(ChunkState_bb4c2e0_c09, rdi)         == 0x038, "rdi offset");
static_assert(offsetof(ChunkState_bb4c2e0_c09, r8)          == 0x040, "r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c09, r9)          == 0x048, "r9 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c09, r13)         == 0x050, "r13 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c09, r14)         == 0x058, "r14 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c09, rflags)      == 0x060, "rflags offset");
static_assert(offsetof(ChunkState_bb4c2e0_c09, xmm0)        == 0x068, "xmm0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c09, xmm1)        == 0x078, "xmm1 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c09, xmm2)        == 0x088, "xmm2 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c09, xmm3)        == 0x098, "xmm3 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c09, xmm6)        == 0x0A8, "xmm6 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c09, exit_taken)  == 0x3A0, "exit_taken offset");
static_assert(sizeof(ChunkState_bb4c2e0_c09) == 0x3A8, "ChunkState_bb4c2e0_c09 size");

// Step function for chunk c09 (0xbb4de20..0xbb4f60e)
static inline void sub_bb4c2e0_chunk_c09_step(ChunkState_bb4c2e0_c09& s);

} // namespace native
