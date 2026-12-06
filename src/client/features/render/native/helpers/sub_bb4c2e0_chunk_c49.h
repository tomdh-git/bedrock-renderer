#pragma once

// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0 chunk c49 (0xbb5aa54..0xbb5c23a)

#include <cstdint>
#include <cstddef>
#include <immintrin.h>

namespace native {

// Forward declarations for callees in the lift set
void sub_a78940(void* rcx, void* rdx, std::uintptr_t r8, std::uintptr_t r9);
void sub_e93b480(void* rcx, std::uintptr_t rdx, std::uintptr_t r8, std::uintptr_t r9);
void sub_56894c0(void* rcx, void* rdx);
void sub_e935700(void* rcx, std::size_t rdx);

// Boundary declarations
void boundary_sub_eea6040(void* rcx, std::uint8_t dl);
void boundary_sub_bb5da6d();
void boundary_sub_bb5db97();
void boundary_sub_bb5db2b();
void boundary_sub_bb5aa40();

/// Chunk state for sub_bb4c2e0 chunk c49 (range 0xbb5aa54..0xbb5c23a)
/// Live registers/stack slots at chunk entry per docs/data/native_chunks/bb4c2e0.tsv row 55
struct ChunkState_bb4c2e0_c49 {
    // General-purpose registers live at entry
    std::uintptr_t rax;   // +0x00
    std::uintptr_t rcx;   // +0x08
    std::uintptr_t rdx;   // +0x10
    std::uintptr_t rbx;   // +0x18
    std::uintptr_t rsp;   // +0x20
    std::uintptr_t rbp;   // +0x28
    std::uintptr_t rsi;   // +0x30
    std::uintptr_t rdi;   // +0x38
    std::uintptr_t r8;    // +0x40
    std::uintptr_t r9;    // +0x48
    std::uintptr_t r12;   // +0x50
    std::uintptr_t r13;   // +0x58
    std::uintptr_t r14;   // +0x60
    std::uintptr_t r15;   // +0x68
    std::uintptr_t rflags;// +0x70

    // XMM registers live at entry (16-byte aligned)
    __m128 xmm0;          // +0x80 (aligned)
    __m128 xmm1;          // +0x90
    __m128 xmm2;          // +0xA0
    __m128 xmm3;          // +0xB0
    __m128 xmm6;          // +0xC0

    // Stack slots (rbp-relative) that are read/written by this chunk
    std::uintptr_t slot_270;   // [rbp+0x270]  +0xD0
    std::uintptr_t slot_278;   // [rbp+0x278]  +0xD8
    std::uintptr_t slot_280;   // [rbp+0x280]  +0xE0
    std::uintptr_t slot_2b0;   // [rbp+0x2B0]  +0xE8
    std::uintptr_t slot_2b4;   // [rbp+0x2B4]  +0xF0
    std::uintptr_t slot_2c4;   // [rbp+0x2C4]  +0xF8
    std::uintptr_t slot_308;   // [rbp+0x308]  +0x100
    std::uintptr_t slot_310;   // [rbp+0x310]  +0x108
    std::uintptr_t slot_318;   // [rbp+0x318]  +0x110
    std::uintptr_t slot_320;   // [rbp+0x320]  +0x118
    std::uintptr_t slot_328;   // [rbp+0x328]  +0x120
    std::uintptr_t slot_330;   // [rbp+0x330]  +0x128
    std::uintptr_t slot_338;   // [rbp+0x338]  +0x130
    std::uintptr_t slot_340;   // [rbp+0x340]  +0x138
    std::uintptr_t slot_348;   // [rbp+0x348]  +0x140
    std::uintptr_t slot_350;   // [rbp+0x350]  +0x148
    std::uintptr_t slot_358;   // [rbp+0x358]  +0x150
    std::uintptr_t slot_360;   // [rbp+0x360]  +0x158
    std::uintptr_t slot_370;   // [rbp+0x370]  +0x160
    std::uintptr_t slot_390;   // [rbp+0x390]  +0x168
    std::uintptr_t slot_398;   // [rbp+0x398]  +0x170
    std::uintptr_t slot_3a8;   // [rbp+0x3A8]  +0x178
    std::uintptr_t slot_3b8;   // [rbp+0x3B8]  +0x180
    std::uintptr_t slot_3c0;   // [rbp+0x3C0]  +0x188
    std::uintptr_t slot_3d8;   // [rbp+0x3D8]  +0x190
    std::uintptr_t slot_3e8;   // [rbp+0x3E8]  +0x198
    std::uintptr_t slot_3f8;   // [rbp+0x3F8]  +0x1A0
    std::uintptr_t slot_408;   // [rbp+0x408]  +0x1A8
    std::uintptr_t slot_418;   // [rbp+0x418]  +0x1B0
    std::uintptr_t slot_428;   // [rbp+0x428]  +0x1B8
    std::uintptr_t slot_438;   // [rbp+0x438]  +0x1C0
    std::uintptr_t slot_448;   // [rbp+0x448]  +0x1C8
    std::uintptr_t slot_46c;   // [rbp+0x46C]  +0x1D0
    std::uintptr_t slot_47c;   // [rbp+0x47C]  +0x1D8
    std::uintptr_t slot_48c;   // [rbp+0x48C]  +0x1E0
    std::uintptr_t slot_49c;   // [rbp+0x49C]  +0x1E8
    std::uintptr_t slot_4ac;   // [rbp+0x4AC]  +0x1F0
    std::uintptr_t slot_4bc;   // [rbp+0x4BC]  +0x1F8
    std::uintptr_t slot_4cc;   // [rbp+0x4CC]  +0x200
    std::uintptr_t slot_4dc;   // [rbp+0x4DC]  +0x208
    std::uintptr_t slot_51c;   // [rbp+0x51C]  +0x210
    std::uintptr_t slot_520;   // [rbp+0x520]  +0x218
    std::uintptr_t slot_530;   // [rbp+0x530]  +0x220
    std::uintptr_t slot_574;   // [rbp+0x574]  +0x228
    std::uintptr_t slot_578;   // [rbp+0x578]  +0x230
    std::uintptr_t slot_580;   // [rbp+0x580]  +0x238
    std::uintptr_t slot_590;   // [rbp+0x590]  +0x240
    std::uintptr_t slot_598;   // [rbp+0x598]  +0x248
    std::uintptr_t slot_5a0;   // [rbp+0x5A0]  +0x250
    std::uintptr_t slot_5e0;   // [rbp+0x5E0]  +0x258
    std::uintptr_t slot_5e8;   // [rbp+0x5E8]  +0x260
    std::uintptr_t slot_5f0;   // [rbp+0x5F0]  +0x268
    std::uintptr_t slot_600;   // [rbp+0x600]  +0x270
    std::uintptr_t slot_608;   // [rbp+0x608]  +0x278
    std::uintptr_t slot_610;   // [rbp+0x610]  +0x280
    std::uintptr_t slot_630;   // [rbp+0x630]  +0x288
    std::uintptr_t slot_638;   // [rbp+0x638]  +0x290
    std::uintptr_t slot_640;   // [rbp+0x640]  +0x298
    std::uintptr_t slot_648;   // [rbp+0x648]  +0x2A0
    std::uintptr_t slot_650;   // [rbp+0x650]  +0x2A8
    std::uintptr_t slot_658;   // [rbp+0x658]  +0x2B0
    std::uintptr_t slot_660;   // [rbp+0x660]  +0x2B8
    std::uintptr_t slot_670;   // [rbp+0x670]  +0x2C0
    std::uintptr_t slot_690;   // [rbp+0x690]  +0x2C8
    std::uintptr_t slot_698;   // [rbp+0x698]  +0x2D0
    std::uintptr_t slot_6a8;   // [rbp+0x6A8]  +0x2D8
    std::uintptr_t slot_6b8;   // [rbp+0x6B8]  +0x2E0
    std::uintptr_t slot_6c0;   // [rbp+0x6C0]  +0x2E8
    std::uintptr_t slot_6d8;   // [rbp+0x6D8]  +0x2F0
    std::uintptr_t slot_6e8;   // [rbp+0x6E8]  +0x2F8
    std::uintptr_t slot_6f8;   // [rbp+0x6F8]  +0x300
    std::uintptr_t slot_708;   // [rbp+0x708]  +0x308
    std::uintptr_t slot_718;   // [rbp+0x718]  +0x310
    std::uintptr_t slot_728;   // [rbp+0x728]  +0x318
    std::uintptr_t slot_738;   // [rbp+0x738]  +0x320
    std::uintptr_t slot_748;   // [rbp+0x748]  +0x328
    std::uintptr_t slot_76c;   // [rbp+0x76C]  +0x330
    std::uintptr_t slot_77c;   // [rbp+0x77C]  +0x338
    std::uintptr_t slot_78c;   // [rbp+0x78C]  +0x340
    std::uintptr_t slot_79c;   // [rbp+0x79C]  +0x348
    std::uintptr_t slot_7ac;   // [rbp+0x7AC]  +0x350
    std::uintptr_t slot_7bc;   // [rbp+0x7BC]  +0x358
    std::uintptr_t slot_7cc;   // [rbp+0x7CC]  +0x360
    std::uintptr_t slot_7dc;   // [rbp+0x7DC]  +0x368
    std::uintptr_t slot_81c;   // [rbp+0x81C]  +0x370
    std::uintptr_t slot_820;   // [rbp+0x820]  +0x378
    std::uintptr_t slot_830;   // [rbp+0x830]  +0x380
    std::uintptr_t slot_874;   // [rbp+0x874]  +0x388
    std::uintptr_t slot_878;   // [rbp+0x878]  +0x390
    std::uintptr_t slot_880;   // [rbp+0x880]  +0x398
    std::uintptr_t slot_890;   // [rbp+0x890]  +0x3A0
    std::uintptr_t slot_898;   // [rbp+0x898]  +0x3A8
    std::uintptr_t slot_8a0;   // [rbp+0x8A0]  +0x3B0
    std::uintptr_t slot_8a8;   // [rbp+0x8A8]  +0x3B8
    std::uintptr_t slot_8e0;   // [rbp+0x8E0]  +0x3C0
    std::uintptr_t slot_8f0;   // [rbp+0x8F0]  +0x3C8
    std::uintptr_t slot_8f8;   // [rbp+0x8F8]  +0x3D0
    std::uintptr_t slot_928;   // [rbp+0x928]  +0x3D8
    std::uintptr_t slot_930;   // [rbp+0x930]  +0x3E0
    std::uintptr_t slot_938;   // [rbp+0x938]  +0x3E8
    std::uintptr_t slot_940;   // [rbp+0x940]  +0x3F0
    std::uintptr_t slot_960;   // [rbp+0x960]  +0x3F8
    std::uintptr_t slot_968;   // [rbp+0x968]  +0x400
    std::uintptr_t slot_970;   // [rbp+0x970]  +0x408
    std::uintptr_t slot_978;   // [rbp+0x978]  +0x410
    std::uintptr_t slot_980;   // [rbp+0x980]  +0x418
    std::uintptr_t slot_988;   // [rbp+0x988]  +0x420
    std::uintptr_t slot_990;   // [rbp+0x990]  +0x428
    std::uintptr_t slot_998;   // [rbp+0x998]  +0x430
    std::uintptr_t slot_9a0;   // [rbp+0x9A0]  +0x438
    std::uintptr_t slot_9a8;   // [rbp+0x9A8]  +0x440
    std::uintptr_t slot_9b8;   // [rbp+0x9B8]  +0x448
    std::uintptr_t slot_9c8;   // [rbp+0x9C8]  +0x450
    std::uintptr_t slot_9d8;   // [rbp+0x9D8]  +0x458
    std::uintptr_t slot_9e8;   // [rbp+0x9E8]  +0x460
    std::uintptr_t slot_9f8;   // [rbp+0x9F8]  +0x468
    std::uintptr_t slot_a08;   // [rbp+0xA08]  +0x470
    std::uintptr_t slot_a18;   // [rbp+0xA18]  +0x478
    std::uintptr_t slot_a3c;   // [rbp+0xA3C]  +0x480
    std::uintptr_t slot_a4c;   // [rbp+0xA4C]  +0x488
    std::uintptr_t slot_a5c;   // [rbp+0xA5C]  +0x490
    std::uintptr_t slot_a6c;   // [rbp+0xA6C]  +0x498
    std::uintptr_t slot_a7c;   // [rbp+0xA7C]  +0x4A0
    std::uintptr_t slot_a8c;   // [rbp+0xA8C]  +0x4A8
    std::uintptr_t slot_a9c;   // [rbp+0xA9C]  +0x4B0
    std::uintptr_t slot_aac;   // [rbp+0xAAC]  +0x4B8
    std::uintptr_t slot_aec;   // [rbp+0xAEC]  +0x4C0
    std::uintptr_t slot_af0;   // [rbp+0xAF0]  +0x4C8
    std::uintptr_t slot_b00;   // [rbp+0xB00]  +0x4D0
    std::uintptr_t slot_b44;   // [rbp+0xB44]  +0x4D8
    std::uintptr_t slot_b48;   // [rbp+0xB48]  +0x4E0
    std::uintptr_t slot_b50;   // [rbp+0xB50]  +0x4E8
    std::uintptr_t slot_b60;   // [rbp+0xB60]  +0x4F0
    std::uintptr_t slot_b68;   // [rbp+0xB68]  +0x4F8
    std::uintptr_t slot_b70;   // [rbp+0xB70]  +0x500
    std::uintptr_t slot_b80;   // [rbp+0xB80]  +0x508
    std::uintptr_t slot_b88;   // [rbp+0xB88]  +0x510
    std::uintptr_t slot_b98;   // [rbp+0xB98]  +0x518
    std::uintptr_t slot_ba0;   // [rbp+0xBA0]  +0x520
    std::uintptr_t slot_bb0;   // [rbp+0xBB0]  +0x528
    std::uintptr_t slot_bb8;   // [rbp+0xBB8]  +0x530
    std::uintptr_t slot_bbf;   // [rbp+0xBBF]  +0x538
    std::uintptr_t slot_bc0;   // [rbp+0xBC0]  +0x540
    std::uintptr_t slot_bc7;   // [rbp+0xBC7]  +0x548
    std::uintptr_t slot_bc8;   // [rbp+0xBC8]  +0x550
    std::uintptr_t slot_bd0;   // [rbp+0xBD0]  +0x558
    std::uintptr_t slot_bd8;   // [rbp+0xBD8]  +0x560
    std::uintptr_t slot_be0;   // [rbp+0xBE0]  +0x568
    std::uintptr_t slot_be8;   // [rbp+0xBE8]  +0x570
    std::uintptr_t slot_bf0;   // [rbp+0xBF0]  +0x578
    std::uintptr_t slot_bf8;   // [rbp+0xBF8]  +0x580
    std::uintptr_t slot_c00;   // [rbp+0xC00]  +0x588
    std::uintptr_t slot_c10;   // [rbp+0xC10]  +0x590
    std::uintptr_t slot_c20;   // [rbp+0xC20]  +0x598
    std::uintptr_t slot_c28;   // [rbp+0xC28]  +0x5A0
    std::uintptr_t slot_c30;   // [rbp+0xC30]  +0x5A8
    std::uintptr_t slot_c38;   // [rbp+0xC38]  +0x5B0
    std::uintptr_t slot_c40;   // [rbp+0xC40]  +0x5B8
    std::uintptr_t slot_c48;   // [rbp+0xC48]  +0x5C0
    std::uintptr_t slot_c50;   // [rbp+0xC50]  +0x5C8
    std::uintptr_t slot_c58;   // [rbp+0xC58]  +0x5D0
    std::uintptr_t slot_c78;   // [rbp+0xC78]  +0x5D8
    std::uintptr_t slot_c80;   // [rbp+0xC80]  +0x5E0
    std::uintptr_t slot_c88;   // [rbp+0xC88]  +0x5E8
    std::uintptr_t slot_c90;   // [rbp+0xC90]  +0x5F0
    std::uintptr_t slot_c98;   // [rbp+0xC98]  +0x5F8
    std::uintptr_t slot_ca0;   // [rbp+0xCA0]  +0x600
    std::uintptr_t slot_ca8;   // [rbp+0xCA8]  +0x608
    std::uintptr_t slot_cb0;   // [rbp+0xCB0]  +0x610
    std::uintptr_t slot_cb8;   // [rbp+0xCB8]  +0x618
    std::uintptr_t slot_cc0;   // [rbp+0xCC0]  +0x620
    std::uintptr_t slot_cc8;   // [rbp+0xCC8]  +0x628
    std::uintptr_t slot_cd0;   // [rbp+0xCD0]  +0x630
    std::uintptr_t slot_cd8;   // [rbp+0xCD8]  +0x638
    std::uintptr_t slot_ce0;   // [rbp+0xCE0]  +0x640
    std::uintptr_t slot_ce8;   // [rbp+0xCE8]  +0x648
    std::uintptr_t slot_cf7;   // [rbp+0xCF7]  +0x650
    std::uintptr_t slot_d00;   // [rbp+0xD00]  +0x658
    std::uintptr_t slot_d08;   // [rbp+0xD08]  +0x660
    std::uintptr_t slot_d10;   // [rbp+0xD10]  +0x668
    std::uintptr_t slot_d18;   // [rbp+0xD18]  +0x670
    std::uintptr_t slot_d20;   // [rbp+0xD20]  +0x678
};

static_assert(offsetof(ChunkState_bb4c2e0_c49, rax)       == 0x000, "rax offset");
static_assert(offsetof(ChunkState_bb4c2e0_c49, rcx)       == 0x008, "rcx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c49, rdx)       == 0x010, "rdx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c49, rbx)       == 0x018, "rbx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c49, rsp)       == 0x020, "rsp offset");
static_assert(offsetof(ChunkState_bb4c2e0_c49, rbp)       == 0x028, "rbp offset");
static_assert(offsetof(ChunkState_bb4c2e0_c49, rsi)       == 0x030, "rsi offset");
static_assert(offsetof(ChunkState_bb4c2e0_c49, rdi)       == 0x038, "rdi offset");
static_assert(offsetof(ChunkState_bb4c2e0_c49, r8)        == 0x040, "r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c49, r9)        == 0x048, "r9 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c49, r12)       == 0x050, "r12 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c49, r13)       == 0x058, "r13 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c49, r14)       == 0x060, "r14 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c49, r15)       == 0x068, "r15 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c49, rflags)    == 0x070, "rflags offset");
static_assert(offsetof(ChunkState_bb4c2e0_c49, xmm0)      == 0x080, "xmm0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c49, xmm1)      == 0x090, "xmm1 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c49, xmm2)      == 0x0A0, "xmm2 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c49, xmm3)      == 0x0B0, "xmm3 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c49, xmm6)      == 0x0C0, "xmm6 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c49, slot_270)  == 0x0D0, "slot_270 offset");
static_assert(sizeof(ChunkState_bb4c2e0_c49) == 0x680, "ChunkState_bb4c2e0_c49 size");

/// Step function for chunk c49 (0xbb5aa54..0xbb5c23a)
/// Implements the loop header logic with nested iterations and conditional calls
static inline void sub_bb4c2e0_chunk_c49_step(ChunkState_bb4c2e0_c49& s);

} // namespace native