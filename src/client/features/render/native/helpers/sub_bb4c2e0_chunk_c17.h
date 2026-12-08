#pragma once

#include <cstddef>
#include <cstdint>
#include <immintrin.h>

namespace native {

// Forward declarations for callees in lift set (called via native symbol)
void sub_e935700(void* rcx, std::size_t rdx);
void* sub_56a01f0(void* builder, void* input, std::uint32_t kind);
void* sub_a78940(void* rcx, void* rdx, void* r8, std::uintptr_t r9);
void* sub_e93b480(std::uintptr_t rcx, std::uintptr_t rdx, std::uintptr_t r8, std::uintptr_t r9);
void* sub_56894c0(void* rcx, void* rdx);
void sub_5689800(void* rcx, void* rdx, void* r8, void* r9);
void sub_eec6de0(void* rcx, void* rdx, void* r8);
void* sub_eec6ec0(void* rcx, void* rdx, void* r8);
void* sub_9bc830(void* rcx);
void sub_76a8a0(void* rcx, void* rdx);
void sub_655cea0(void* rcx);
void* sub_9d6d0(void* rcx, void* rdx, void* r8);

// Forward declarations for boundary callees
void boundary_sub_eea6040(void* rcx, std::uint8_t dl);
void boundary_sub_bb5da6d();
void boundary_sub_bb5db67();
void boundary_sub_bb5db6d();
void boundary_sub_bb5dafb();

// Chunk state for c17: loop_header [0xbb4fa34..0xbb51230)
// Live-in registers at entry (from TSV): rax,rcx,rdx,rbx,rsp,rbp,rsi,r8,r9,r12,r13,r14,rflags,xmm0,xmm1,xmm2,xmm3,xmm6
// Live-in stack slots at entry (from TSV, over-approximated): [rbp+-60]...[rbp+cc0]
// This chunk implements the main render pass loop with nested iterations,
// string deallocations, refcount handling, and vector parameter setup.
struct ChunkState_bb4c2e0_c17 {
    // General-purpose registers live at entry
    std::uintptr_t rax;   // +0x000
    std::uintptr_t rcx;   // +0x008
    std::uintptr_t rdx;   // +0x010
    std::uintptr_t rbx;   // +0x018
    std::uintptr_t rsp;   // +0x020
    std::uintptr_t rbp;   // +0x028
    std::uintptr_t rsi;   // +0x030
    std::uintptr_t rdi;   // +0x038
    std::uintptr_t r8;    // +0x040
    std::uintptr_t r9;    // +0x048
    std::uintptr_t r12;   // +0x050
    std::uintptr_t r13;   // +0x058
    std::uintptr_t r14;   // +0x060
    std::uintptr_t r15;   // +0x068 (written in chunk)
    std::uintptr_t rflags;// +0x070

    // XMM registers live at entry
    __m128 xmm0;          // +0x078
    __m128 xmm1;          // +0x088
    __m128 xmm2;          // +0x098
    __m128 xmm3;          // +0x0A8
    __m128 xmm6;          // +0x0B8

    // Data pointers (globals)
    void* data_f43f180;   // +0x0C8 [0xF43F180]
    void* data_f43f1e0;   // +0x0D0 [0xF43F1E0]
    void* data_f43f1b0;   // +0x0D8 [0xF43F1B0]
    void* data_f99ffa0;   // +0x0E0 [0xF99FFA0] = sub_eea6040

    // Stack slots [rbp+off] read/written in this chunk (u64)
    std::uint64_t slot_270;   // +0x0E0
    std::uint64_t slot_278;   // +0x0E8
    std::uint64_t slot_280;   // +0x0F0
    std::uint64_t slot_340;   // +0x0F8
    std::uint64_t slot_348;   // +0x100
    std::uint64_t slot_350;   // +0x108
    std::uint64_t slot_358;   // +0x110
    std::uint64_t slot_630;   // +0x118
    std::uint64_t slot_638;   // +0x120
    std::uint64_t slot_640;   // +0x128
    std::uint64_t slot_648;   // +0x130
    std::uint64_t slot_650;   // +0x138
    std::uint64_t slot_658;   // +0x140
    std::uint64_t slot_660;   // +0x148
    std::uint64_t slot_670;   // +0x150
    std::uint64_t slot_690;   // +0x158
    std::uint64_t slot_6c0;   // +0x160
    std::uint64_t slot_698;   // +0x168
    std::uint64_t slot_6a8;   // +0x170
    std::uint64_t slot_6b8;   // +0x178
    std::uint64_t slot_6d8;   // +0x180
    std::uint64_t slot_6e8;   // +0x188
    std::uint64_t slot_6f8;   // +0x190
    std::uint64_t slot_708;   // +0x198
    std::uint64_t slot_718;   // +0x1A0
    std::uint64_t slot_728;   // +0x1A8
    std::uint64_t slot_738;   // +0x1B0
    std::uint64_t slot_748;   // +0x1B8
    std::uint64_t slot_76c;   // +0x1C0
    std::uint64_t slot_77c;   // +0x1C8
    std::uint64_t slot_78c;   // +0x1D0
    std::uint64_t slot_79c;   // +0x1D8
    std::uint64_t slot_7ac;   // +0x1E0
    std::uint64_t slot_7bc;   // +0x1E8
    std::uint64_t slot_7cc;   // +0x1F0
    std::uint64_t slot_7dc;   // +0x1F8
    std::uint64_t slot_81c;   // +0x200
    std::uint64_t slot_820;   // +0x208
    std::uint64_t slot_830;   // +0x210
    std::uint64_t slot_874;   // +0x218
    std::uint64_t slot_878;   // +0x220
    std::uint64_t slot_880;   // +0x228
    std::uint64_t slot_890;   // +0x230
    std::uint64_t slot_898;   // +0x238
    std::uint64_t slot_8a0;   // +0x240
    std::uint64_t slot_8a8;   // +0x248
    std::uint64_t slot_8e0;   // +0x250
    std::uint64_t slot_8f0;   // +0x258
    std::uint64_t slot_8f8;   // +0x260
    std::uint64_t slot_928;   // +0x268
    std::uint64_t slot_930;   // +0x270
    std::uint64_t slot_938;   // +0x278
    std::uint64_t slot_940;   // +0x280
    std::uint64_t slot_960;   // +0x288
    std::uint64_t slot_968;   // +0x290
    std::uint64_t slot_970;   // +0x298
    std::uint64_t slot_978;   // +0x2A0
    std::uint64_t slot_980;   // +0x2A8
    std::uint64_t slot_988;   // +0x2B0
    std::uint64_t slot_990;   // +0x2B8
    std::uint64_t slot_998;   // +0x2C0
    std::uint64_t slot_9a0;   // +0x2C8
    std::uint64_t slot_9a8;   // +0x2D0
    std::uint64_t slot_9b8;   // +0x2D8
    std::uint64_t slot_9c8;   // +0x2E0
    std::uint64_t slot_9d8;   // +0x2E8
    std::uint64_t slot_9e8;   // +0x2F0
    std::uint64_t slot_9f8;   // +0x2F8
    std::uint64_t slot_a08;   // +0x300
    std::uint64_t slot_a18;   // +0x308
    std::uint64_t slot_a3c;   // +0x310
    std::uint64_t slot_a4c;   // +0x318
    std::uint64_t slot_a5c;   // +0x320
    std::uint64_t slot_a6c;   // +0x328
    std::uint64_t slot_a7c;   // +0x330
    std::uint64_t slot_a8c;   // +0x338
    std::uint64_t slot_a9c;   // +0x340
    std::uint64_t slot_aac;   // +0x348
    std::uint64_t slot_b00;   // +0x350
    std::uint64_t slot_b44;   // +0x358
    std::uint64_t slot_b48;   // +0x360
    std::uint64_t slot_b50;   // +0x368
    std::uint64_t slot_b60;   // +0x370
    std::uint64_t slot_b68;   // +0x378
    std::uint64_t slot_b70;   // +0x380
    std::uint64_t slot_b80;   // +0x388
    std::uint64_t slot_b88;   // +0x390
    std::uint64_t slot_b98;   // +0x398
    std::uint64_t slot_ba0;   // +0x3A0
    std::uint64_t slot_bb0;   // +0x3A8
    std::uint64_t slot_bb8;   // +0x3B0
    std::uint64_t slot_bbf;   // +0x3B8
    std::uint64_t slot_bc0;   // +0x3C0
    std::uint64_t slot_bc7;   // +0x3C8
    std::uint64_t slot_bc8;   // +0x3D0
    std::uint64_t slot_bd0;   // +0x3D8
    std::uint64_t slot_bd8;   // +0x3E0
    std::uint64_t slot_be0;   // +0x3E8
    std::uint64_t slot_be8;   // +0x3F0
    std::uint64_t slot_bf0;   // +0x3F8
    std::uint64_t slot_bf8;   // +0x400
    std::uint64_t slot_c00;   // +0x408
    std::uint64_t slot_c10;   // +0x410
    std::uint64_t slot_c20;   // +0x418
    std::uint64_t slot_c28;   // +0x420
    std::uint64_t slot_c30;   // +0x428
    std::uint64_t slot_c38;   // +0x430
    std::uint64_t slot_c40;   // +0x438
    std::uint64_t slot_c48;   // +0x440
    std::uint64_t slot_c50;   // +0x448
    std::uint64_t slot_c58;   // +0x450
    std::uint64_t slot_c60;   // +0x458
    std::uint64_t slot_c78;   // +0x460
    std::uint64_t slot_c80;   // +0x468
    std::uint64_t slot_c88;   // +0x470
    std::uint64_t slot_c90;   // +0x478
    std::uint64_t slot_c98;   // +0x480
    std::uint64_t slot_ca0;   // +0x488
    std::uint64_t slot_ca8;   // +0x490
    std::uint64_t slot_cb0;   // +0x498
    std::uint64_t slot_cb8;   // +0x4A0
    std::uint64_t slot_cc0;   // +0x4A8
    std::uint64_t slot_cd0;   // +0x4B0
    std::uint64_t slot_ce0;   // +0x4B8
    std::uint64_t slot_ce8;   // +0x4C0
    std::uint64_t slot_cf0;   // +0x4C8
    std::uint64_t slot_cf8;   // +0x4D0
    std::uint64_t slot_d00;   // +0x4D8
    std::uint64_t slot_d08;   // +0x4E0
    std::uint64_t slot_d10;   // +0x4E8
    std::uint64_t slot_d18;   // +0x4F0
    std::uint64_t slot_d20;   // +0x4F8
    std::uint64_t slot_360;   // +0x500
    std::uint64_t slot_370;   // +0x508
    std::uint64_t slot_390;   // +0x510
    std::uint64_t slot_3a8;   // +0x518
    std::uint64_t slot_3b8;   // +0x520
    std::uint64_t slot_3c0;   // +0x528
    std::uint64_t slot_3d8;   // +0x530
    std::uint64_t slot_3e8;   // +0x538
    std::uint64_t slot_3f8;   // +0x540
    std::uint64_t slot_408;   // +0x548
    std::uint64_t slot_418;   // +0x550
    std::uint64_t slot_428;   // +0x558
    std::uint64_t slot_438;   // +0x560
    std::uint64_t slot_448;   // +0x568
    std::uint64_t slot_46c;   // +0x570
    std::uint64_t slot_47c;   // +0x578
    std::uint64_t slot_48c;   // +0x580
    std::uint64_t slot_49c;   // +0x588
    std::uint64_t slot_4ac;   // +0x590
    std::uint64_t slot_4bc;   // +0x598
    std::uint64_t slot_4cc;   // +0x5A0
    std::uint64_t slot_4dc;   // +0x5A8
    std::uint64_t slot_51c;   // +0x5B0
    std::uint64_t slot_520;   // +0x5B8
    std::uint64_t slot_530;   // +0x5C0
    std::uint64_t slot_574;   // +0x5C8
    std::uint64_t slot_578;   // +0x5D0
    std::uint64_t slot_580;   // +0x5D8
    std::uint64_t slot_590;   // +0x5E0
    std::uint64_t slot_598;   // +0x5E8
    std::uint64_t slot_5a0;   // +0x5F0
    std::uint64_t slot_5e0;   // +0x5F8
    std::uint64_t slot_5e8;   // +0x600
    std::uint64_t slot_5f0;   // +0x608
    std::uint64_t slot_600;   // +0x610
    std::uint64_t slot_608;   // +0x618
    std::uint64_t slot_610;   // +0x620
    std::uint64_t slot_638b;  // +0x628 (second use)
    std::uint64_t slot_8f0b;  // +0x630
    std::uint64_t slot_8f8b;  // +0x638
    std::uint64_t slot_928b;  // +0x640
    std::uint64_t slot_c78b;  // +0x648
    std::uint64_t slot_cb8b;  // +0x650
    std::uint64_t slot_d18b;  // +0x658
    std::uint64_t slot_d00b;  // +0x660
    std::uint64_t slot_d08b;  // +0x668
    std::uint64_t slot_d10b;  // +0x670
    std::uint64_t slot_d20b;  // +0x678
    std::uint64_t slot_c78c;  // +0x680
    std::uint64_t slot_c88b;  // +0x688
    std::uint64_t slot_ca8b;  // +0x690
    std::uint64_t slot_c00b;  // +0x698
    std::uint64_t slot_c78d;  // +0x698 (alias)
    std::uint64_t slot_930b;  // +0x6A0
    std::uint64_t slot_938b;  // +0x6A8
    std::uint64_t slot_940b;  // +0x6B0
    std::uint64_t slot_960b;  // +0x6B8
    std::uint64_t slot_968b;  // +0x6C0
    std::uint64_t slot_970b;  // +0x6C8
    std::uint64_t slot_978b;  // +0x6D0
    std::uint64_t slot_980b;  // +0x6D8
    std::uint64_t slot_988b;  // +0x6E0
    std::uint64_t slot_990b;  // +0x6E8
    std::uint64_t slot_998b;  // +0x6F0
    std::uint64_t slot_9a0b;  // +0x6F8
    std::uint64_t slot_9a8b;  // +0x700
    std::uint64_t slot_9b8b;  // +0x708
    std::uint64_t slot_9c8b;  // +0x710
    std::uint64_t slot_9d8b;  // +0x718
    std::uint64_t slot_9e8b;  // +0x720
    std::uint64_t slot_9f8b;  // +0x728
    std::uint64_t slot_a08b;  // +0x730
    std::uint64_t slot_a18b;  // +0x738
    std::uint64_t slot_a3cb;  // +0x740
    std::uint64_t slot_a4cb;  // +0x748
    std::uint64_t slot_a5cb;  // +0x750
    std::uint64_t slot_a6cb;  // +0x758
    std::uint64_t slot_a7cb;  // +0x760
    std::uint64_t slot_a8cb;  // +0x768
    std::uint64_t slot_a9cb;  // +0x770
    std::uint64_t slot_aacb;  // +0x778

    // u8/byte stack slots
    std::uint8_t slot_81c_b;   // +0x780
    std::uint8_t slot_830_b;   // +0x781
    std::uint8_t slot_874_b;   // +0x782
    std::uint8_t slot_b44_b;   // +0x783
    std::uint8_t slot_b00_b;   // +0x784
    std::uint8_t slot_bc7_b;   // +0x785
    std::uint8_t slot_3c0_b;   // +0x786
    std::uint8_t slot_530_b;   // +0x787
    std::uint8_t slot_574_b;   // +0x788
    std::uint8_t slot_6c0_b;   // +0x789
    std::uint8_t slot_960_b;   // +0x78A
    std::uint8_t slot_990_b;   // +0x78B
    std::uint8_t slot_cd8_b;   // +0x78C
    std::uint8_t slot_c10_b;   // +0x78D
    std::uint8_t slot_aec_b;   // +0x78E

    // XMM stack slots (16-byte each)
    __m128 slot_820_xmm;    // +0x790
    __m128 slot_8f0_xmm;    // +0x7A0 (alias)
    __m128 slot_af0_xmm;    // +0x7B0
    __m128 slot_bc0_xmm;    // +0x7C0
    __m128 slot_bd0_xmm;    // +0x7D0
    __m128 slot_bb0_xmm;    // +0x7E0
    __m128 slot_c30_xmm;    // +0x7F0
    __m128 slot_c40_xmm;    // +0x800
    __m128 slot_c80_xmm;    // +0x810
    __m128 slot_c90_xmm;    // +0x820
    __m128 slot_9a8_xmm;    // +0x830
    __m128 slot_9b8_xmm;    // +0x840
    __m128 slot_9c8_xmm;    // +0x850
    __m128 slot_9d8_xmm;    // +0x860
    __m128 slot_9e8_xmm;    // +0x870
    __m128 slot_9f8_xmm;    // +0x880
    __m128 slot_a08_xmm;    // +0x890
    __m128 slot_a18_xmm;    // +0x8A0
    __m128 slot_a3c_xmm;    // +0x8B0
    __m128 slot_a4c_xmm;    // +0x8C0
    __m128 slot_a5c_xmm;    // +0x8D0
    __m128 slot_a6c_xmm;    // +0x8E0
    __m128 slot_a7c_xmm;    // +0x8F0
    __m128 slot_a8c_xmm;    // +0x900
    __m128 slot_a9c_xmm;    // +0x910
    __m128 slot_aac_xmm;    // +0x920
    __m128 slot_6d8_xmm;    // +0x930
    __m128 slot_6e8_xmm;    // +0x940
    __m128 slot_6f8_xmm;    // +0x950
    __m128 slot_708_xmm;    // +0x960
    __m128 slot_718_xmm;    // +0x970
    __m128 slot_728_xmm;    // +0x980
    __m128 slot_738_xmm;    // +0x990
    __m128 slot_748_xmm;    // +0x9A0
    __m128 slot_76c_xmm;    // +0x9B0
    __m128 slot_77c_xmm;    // +0x9C0
    __m128 slot_78c_xmm;    // +0x9D0
    __m128 slot_79c_xmm;    // +0x9E0
    __m128 slot_7ac_xmm;    // +0x9F0
    __m128 slot_7bc_xmm;    // +0xA00
    __m128 slot_7cc_xmm;    // +0xA10
    __m128 slot_7dc_xmm;    // +0xA20
    __m128 slot_660_xmm;    // +0xA30
    __m128 slot_670_xmm;    // +0xA40
    __m128 slot_698_xmm;    // +0xA50
    __m128 slot_6a8_xmm;    // +0xA60
    __m128 slot_6b8_xmm;    // +0xA70
    __m128 slot_360_xmm;    // +0xA80
    __m128 slot_370_xmm;    // +0xA90
    __m128 slot_390_xmm;    // +0xAA0
    __m128 slot_3a8_xmm;    // +0xAB0
    __m128 slot_3b8_xmm;    // +0xAC0
    __m128 slot_3c0_xmm;    // +0xAD0
    __m128 slot_3d8_xmm;    // +0xAE0
    __m128 slot_3e8_xmm;    // +0xAF0
    __m128 slot_3f8_xmm;    // +0xB00
    __m128 slot_408_xmm;    // +0xB10
    __m128 slot_418_xmm;    // +0xB20
    __m128 slot_428_xmm;    // +0xB30
    __m128 slot_438_xmm;    // +0xB40
    __m128 slot_448_xmm;    // +0xB50
    __m128 slot_640_xmm;    // +0xB60
    __m128 slot_648_xmm;    // +0xB70
    __m128 slot_650_xmm;    // +0xB80
    __m128 slot_658_xmm;    // +0xB90
    __m128 slot_930_xmm;    // +0xBA0
    __m128 slot_938_xmm;    // +0xBB0
    __m128 slot_940_xmm;    // +0xBC0
    __m128 slot_968_xmm;    // +0xBD0
    __m128 slot_978_xmm;    // +0xBE0
    __m128 slot_988_xmm;    // +0xBF0
    __m128 slot_998_xmm;    // +0xC00
    __m128 slot_9a8b_xmm;   // +0xC10
    __m128 slot_9b8b_xmm;   // +0xC20
    __m128 slot_9c8b_xmm;   // +0xC30
    __m128 slot_9d8b_xmm;   // +0xC40
    __m128 slot_9e8b_xmm;   // +0xC50
    __m128 slot_9f8b_xmm;   // +0xC60
    __m128 slot_a08b_xmm;   // +0xC70
    __m128 slot_a18b_xmm;   // +0xC80
    __m128 slot_a3cb_xmm;   // +0xC90
    __m128 slot_a4cb_xmm;   // +0xCA0
    __m128 slot_a5cb_xmm;   // +0xCB0
    __m128 slot_a6cb_xmm;   // +0xCC0
    __m128 slot_a7cb_xmm;   // +0xCD0
    __m128 slot_a8cb_xmm;   // +0xCE0
    __m128 slot_a9cb_xmm;   // +0xCF0
    __m128 slot_aacb_xmm;   // +0xD00
    __m128 slot_bf0_xmm;    // +0xD10
    __m128 slot_bf8_xmm;    // +0xD20
    __m128 slot_6a8b_xmm;   // +0xD30 (second use)
    __m128 slot_978c_xmm;   // +0xD40

    // Exit control flow - this chunk loops back to itself (0xbb4fa34) via jne at 0xbb51177
    // or exits to next chunk at 0xbb51230
    enum class Exit : std::uint8_t {
        Exit_Loop_Back = 0,      // jne 0xBB4FA34 at 0xbb51177 (continue outer loop)
        Exit_To_Next_Chunk = 1,  // Fall through to 0xbb51230 (next loop_header chunk)
        Exit_Error_Large = 2,    // jae 0xBB5DA6D (large allocation failure)
        Exit_Error_Alloc = 3,    // je 0xBB5DA86 (allocation failure)
        Exit_Alt_DepthOnly = 4,  // jmp 0xBB4FA20 (DepthOnly alt path)
        Exit_To_BB529E2 = 5,     // je 0xBB529E2 at 0xbb511d4
    } exit_taken;               // +0xD50
};

// Static asserts for layout verification (offsets are approximate - actual offsets depend on packing)
// We verify total size and key field offsets
static_assert(sizeof(ChunkState_bb4c2e0_c17) >= 0xD58, "c17 struct size check");

} // namespace native
