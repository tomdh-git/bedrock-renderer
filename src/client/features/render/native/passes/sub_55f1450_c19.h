#pragma once


// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// Chunk 20/54 (c19): range 0x560d4ec..0x560ece5

namespace native::passes {

// Frame layout constants for sub_55f1450
constexpr std::size_t kFrame_55f1450_size = 0x3398;
constexpr std::ptrdiff_t kFrame_55f1450_rbp_rsp_off = 0x80; // rbp = rsp + 0x80

// Chunk state for chunk 20 (c19), range [0x560d4ec, 0x560ece5)
// This struct holds all live GPR values at the chunk boundary.
// Layout: rbx +0x00, rbp +0x08, rdi +0x10, rsi +0x18, r12 +0x20, r13 +0x28,
// r14 +0x30, r15 +0x38, rax +0x40, rcx +0x48, rdx +0x50, r8 +0x58, r9 +0x60,
// r10 +0x68, r11 +0x70
struct ChunkState_55f1450_c19 {
    uint64_t rbx;  // +0x00
    uint64_t rbp;  // +0x08
    uint64_t rdi;  // +0x10
    uint64_t rsi;  // +0x18
    uint64_t r12;  // +0x20
    uint64_t r13;  // +0x28
    uint64_t r14;  // +0x30
    uint64_t r15;  // +0x38
    uint64_t rax;  // +0x40
    uint64_t rcx;  // +0x48
    uint64_t rdx;  // +0x50
    uint64_t r8;   // +0x58
    uint64_t r9;   // +0x60
    uint64_t r10;  // +0x68
    uint64_t r11;  // +0x70
};

static_assert(sizeof(ChunkState_55f1450_c19) == 0x78, "ChunkState_55f1450_c19 layout mismatch");

// Stack offsets from rbp used in this chunk (from disassembly)
constexpr std::ptrdiff_t kOff_2E60  = 0x2E60;
constexpr std::ptrdiff_t kOff_3110  = 0x3110;
constexpr std::ptrdiff_t kOff_3120  = 0x3120;
constexpr std::ptrdiff_t kOff_3128  = 0x3128;
constexpr std::ptrdiff_t kOff_3108  = 0x3108;
constexpr std::ptrdiff_t kOff_2E38  = 0x2E38;
constexpr std::ptrdiff_t kOff_2E68  = 0x2E68;
constexpr std::ptrdiff_t kOff_2EA0  = 0x2EA0;
constexpr std::ptrdiff_t kOff_3180  = 0x3180;
constexpr std::ptrdiff_t kOff_2BC0  = 0x2BC0;
constexpr std::ptrdiff_t kOff_3188  = 0x3188;
constexpr std::ptrdiff_t kOff_31A0  = 0x31A0;
constexpr std::ptrdiff_t kOff_23E8  = 0x23E8;
constexpr std::ptrdiff_t kOff_23C8  = 0x23C8;
constexpr std::ptrdiff_t kOff_23C0  = 0x23C0;
constexpr std::ptrdiff_t kOff_23D8  = 0x23D8;
constexpr std::ptrdiff_t kOff_23E0  = 0x23E0;
constexpr std::ptrdiff_t kOff_23D0  = 0x23D0;
constexpr std::ptrdiff_t kOff_1E20  = 0x1E20;
constexpr std::ptrdiff_t kOff_1E30  = 0x1E30;
constexpr std::ptrdiff_t kOff_1E40  = 0x1E40;
constexpr std::ptrdiff_t kOff_24E8  = 0x24E8;
constexpr std::ptrdiff_t kOff_2020  = 0x2020;
constexpr std::ptrdiff_t kOff_2000  = 0x2000;
constexpr std::ptrdiff_t kOff_2010  = 0x2010;
constexpr std::ptrdiff_t kOff_2290  = 0x2290;
constexpr std::ptrdiff_t kOff_22A0  = 0x22A0;
constexpr std::ptrdiff_t kOff_22B0  = 0x22B0;
constexpr std::ptrdiff_t kOff_20D0  = 0x20D0;
constexpr std::ptrdiff_t kOff_20E0  = 0x20E0;
constexpr std::ptrdiff_t kOff_20F0  = 0x20F0;
constexpr std::ptrdiff_t kOff_2080  = 0x2080;
constexpr std::ptrdiff_t kOff_2090  = 0x2090;
constexpr std::ptrdiff_t kOff_20A0  = 0x20A0;
constexpr std::ptrdiff_t kOff_1F28  = 0x1F28;
constexpr std::ptrdiff_t kOff_1F20  = 0x1F20;
constexpr std::ptrdiff_t kOff_1F10  = 0x1F10;
constexpr std::ptrdiff_t kOff_2770  = 0x2770;
constexpr std::ptrdiff_t kOff_2630  = 0x2630;
constexpr std::ptrdiff_t kOff_2620  = 0x2620;
constexpr std::ptrdiff_t kOff_2468  = 0x2468;
constexpr std::ptrdiff_t kOff_2448  = 0x2448;
constexpr std::ptrdiff_t kOff_3190  = 0x3190;
constexpr std::ptrdiff_t kOff_3198  = 0x3198;
constexpr std::ptrdiff_t kOff_2450  = 0x2450;
constexpr std::ptrdiff_t kOff_2460  = 0x2460;
constexpr std::ptrdiff_t kOff_2440  = 0x2440;
constexpr std::ptrdiff_t kOff_2C00  = 0x2C00;
constexpr std::ptrdiff_t kOff_2C10  = 0x2C10;
constexpr std::ptrdiff_t kOff_27A0  = 0x27A0;
constexpr std::ptrdiff_t kOff_27B0  = 0x27B0;
constexpr std::ptrdiff_t kOff_2C18  = 0x2C18;
constexpr std::ptrdiff_t kOff_2C20  = 0x2C20;
constexpr std::ptrdiff_t kOff_27C0  = 0x27C0;
constexpr std::ptrdiff_t kOff_2C30  = 0x2C30;
constexpr std::ptrdiff_t kOff_27D0  = 0x27D0;
constexpr std::ptrdiff_t kOff_2C28  = 0x2C28;
constexpr std::ptrdiff_t kOff_2888  = 0x2888;
constexpr std::ptrdiff_t kOff_2C50  = 0x2C50;
constexpr std::ptrdiff_t kOff_2C80  = 0x2C80;
constexpr std::ptrdiff_t kOff_27F0  = 0x27F0;
constexpr std::ptrdiff_t kOff_2820  = 0x2820;
constexpr std::ptrdiff_t kOff_2C78  = 0x2C78;
constexpr std::ptrdiff_t kOff_2C58  = 0x2C58;
constexpr std::ptrdiff_t kOff_2C68  = 0x2C68;
constexpr std::ptrdiff_t kOff_27F8  = 0x27F8;
constexpr std::ptrdiff_t kOff_2808  = 0x2808;
constexpr std::ptrdiff_t kOff_2818  = 0x2818;
constexpr std::ptrdiff_t kOff_2C98  = 0x2C98;
constexpr std::ptrdiff_t kOff_2CA8  = 0x2CA8;
constexpr std::ptrdiff_t kOff_2CB8  = 0x2CB8;
constexpr std::ptrdiff_t kOff_2CC8  = 0x2CC8;
constexpr std::ptrdiff_t kOff_2838  = 0x2838;
constexpr std::ptrdiff_t kOff_2848  = 0x2848;
constexpr std::ptrdiff_t kOff_2858  = 0x2858;
constexpr std::ptrdiff_t kOff_2868  = 0x2868;
constexpr std::ptrdiff_t kOff_2CD8  = 0x2CD8;
constexpr std::ptrdiff_t kOff_2878  = 0x2878;
constexpr std::ptrdiff_t kOff_2CE8  = 0x2CE8;
constexpr std::ptrdiff_t kOff_2888b = 0x2888;
constexpr std::ptrdiff_t kOff_2CF8  = 0x2CF8;
constexpr std::ptrdiff_t kOff_2898  = 0x2898;
constexpr std::ptrdiff_t kOff_2D08  = 0x2D08;
constexpr std::ptrdiff_t kOff_28A8  = 0x28A8;
constexpr std::ptrdiff_t kOff_2D2C  = 0x2D2C;
constexpr std::ptrdiff_t kOff_2D3C  = 0x2D3C;
constexpr std::ptrdiff_t kOff_28CC  = 0x28CC;
constexpr std::ptrdiff_t kOff_28DC  = 0x28DC;
constexpr std::ptrdiff_t kOff_2D4C  = 0x2D4C;
constexpr std::ptrdiff_t kOff_28EC  = 0x28EC;
constexpr std::ptrdiff_t kOff_2D5C  = 0x2D5C;
constexpr std::ptrdiff_t kOff_28FC  = 0x28FC;
constexpr std::ptrdiff_t kOff_2D6C  = 0x2D6C;
constexpr std::ptrdiff_t kOff_290C  = 0x290C;
constexpr std::ptrdiff_t kOff_2D7C  = 0x2D7C;
constexpr std::ptrdiff_t kOff_291C  = 0x291C;
constexpr std::ptrdiff_t kOff_2D8C  = 0x2D8C;
constexpr std::ptrdiff_t kOff_292C  = 0x292C;
constexpr std::ptrdiff_t kOff_2D9C  = 0x2D9C;
constexpr std::ptrdiff_t kOff_293C  = 0x293C;
constexpr std::ptrdiff_t kOff_2E34  = 0x2E34;
constexpr std::ptrdiff_t kOff_2DF0  = 0x2DF0;
constexpr std::ptrdiff_t kOff_2DDC  = 0x2DDC;
constexpr std::ptrdiff_t kOff_297C  = 0x297C;
constexpr std::ptrdiff_t kOff_2980  = 0x2980;
constexpr std::ptrdiff_t kOff_2990  = 0x2990;
constexpr std::ptrdiff_t kOff_29D4  = 0x29D4;
constexpr std::ptrdiff_t kOff_2A00  = 0x2A00;
constexpr std::ptrdiff_t kOff_29D8  = 0x29D8;
constexpr std::ptrdiff_t kOff_2A40  = 0x2A40;
constexpr std::ptrdiff_t kOff_2A08  = 0x2A08;
constexpr std::ptrdiff_t kOff_2A70  = 0x2A70;
constexpr std::ptrdiff_t kOff_2458  = 0x2458;
constexpr std::ptrdiff_t kOff_2448_2 = 0x2448;
constexpr std::ptrdiff_t kOff_2A48  = 0x2A48;
constexpr std::ptrdiff_t kOff_2A50  = 0x2A50;
constexpr std::ptrdiff_t kOff_2A78  = 0x2A78;
constexpr std::ptrdiff_t kOff_2AA8  = 0x2AA8;
constexpr std::ptrdiff_t kOff_2A68  = 0x2A68;
constexpr std::ptrdiff_t kOff_2A60  = 0x2A60;
constexpr std::ptrdiff_t kOff_2A50_2 = 0x2A50;
constexpr std::ptrdiff_t kOff_29F8  = 0x29F8;
constexpr std::ptrdiff_t kOff_29E0  = 0x29E0;
constexpr std::ptrdiff_t kOff_29F0  = 0x29F0;
constexpr std::ptrdiff_t kOff_27B8  = 0x27B8;
constexpr std::ptrdiff_t kOff_27A0_2 = 0x27A0;
constexpr std::ptrdiff_t kOff_23E0_2 = 0x23E0;
constexpr std::ptrdiff_t kOff_23C8_2 = 0x23C8;
constexpr std::ptrdiff_t kOff_31A0_2 = 0x31A0;
constexpr std::ptrdiff_t kOff_3188_2 = 0x3188;
constexpr std::ptrdiff_t kOff_2E58  = 0x2E58;
constexpr std::ptrdiff_t kOff_2E40  = 0x2E40;
constexpr std::ptrdiff_t kOff_2E50  = 0x2E50;
constexpr std::ptrdiff_t kOff_2C80_2 = 0x2C80;
constexpr std::ptrdiff_t kOff_2C68_2 = 0x2C68;
constexpr std::ptrdiff_t kOff_2C10_2 = 0x2C10;
constexpr std::ptrdiff_t kOff_2C20_2 = 0x2C20;
constexpr std::ptrdiff_t kOff_3168  = 0x3168;
constexpr std::ptrdiff_t kOff_3150  = 0x3150;
constexpr std::ptrdiff_t kOff_3128_2 = 0x3128;
constexpr std::ptrdiff_t kOff_3110_2 = 0x3110;
constexpr std::ptrdiff_t kOff_2F50  = 0x2F50;
constexpr std::ptrdiff_t kOff_2F38  = 0x2F38;
constexpr std::ptrdiff_t kOff_3108_2 = 0x3108;
constexpr std::ptrdiff_t kOff_2670  = 0x2670;
constexpr std::ptrdiff_t kOff_2658  = 0x2658;
constexpr std::ptrdiff_t kOff_2708  = 0x2708;
constexpr std::ptrdiff_t kOff_26D0  = 0x26D0;
constexpr std::ptrdiff_t kOff_31E0  = 0x31E0;
constexpr std::ptrdiff_t kOff_31C8  = 0x31C8;
constexpr std::ptrdiff_t kOff_21B8  = 0x21B8;
constexpr std::ptrdiff_t kOff_21C0  = 0x21C0;
constexpr std::ptrdiff_t kOff_25C0  = 0x25C0;
constexpr std::ptrdiff_t kOff_31F0  = 0x31F0;
constexpr std::ptrdiff_t kOff_21B0  = 0x21B0;
constexpr std::ptrdiff_t kOff_26D8  = 0x26D8;
constexpr std::ptrdiff_t kOff_2BF0  = 0x2BF0;
constexpr std::ptrdiff_t kOff_27A8  = 0x27A8;
constexpr std::ptrdiff_t kOff_3140  = 0x3140;
constexpr std::ptrdiff_t kOff_2790  = 0x2790;
constexpr std::ptrdiff_t kOff_3220  = 0x3220;
constexpr std::ptrdiff_t kOff_3240  = 0x3240;
constexpr std::ptrdiff_t kOff_3210  = 0x3210;
constexpr std::ptrdiff_t kOff_3250  = 0x3250;
constexpr std::ptrdiff_t kOff_3200  = 0x3200;
constexpr std::ptrdiff_t kOff_2EF0  = 0x2EF0;
constexpr std::ptrdiff_t kOff_2EF8  = 0x2EF8;
constexpr std::ptrdiff_t kOff_2F00  = 0x2F00;
constexpr std::ptrdiff_t kOff_2F20  = 0x2F20;
constexpr std::ptrdiff_t kOff_2F28  = 0x2F28;
constexpr std::ptrdiff_t kOff_2F30  = 0x2F30;
constexpr std::ptrdiff_t kOff_2F40  = 0x2F40;
constexpr std::ptrdiff_t kOff_2F48  = 0x2F48;
constexpr std::ptrdiff_t kOff_2F58  = 0x2F58;
constexpr std::ptrdiff_t kOff_2F60  = 0x2F60;
constexpr std::ptrdiff_t kOff_2F68  = 0x2F68;
constexpr std::ptrdiff_t kOff_2F78  = 0x2F78;
constexpr std::ptrdiff_t kOff_2F88  = 0x2F88;
constexpr std::ptrdiff_t kOff_2F98  = 0x2F98;
constexpr std::ptrdiff_t kOff_2FA8  = 0x2FA8;
constexpr std::ptrdiff_t kOff_2FB8  = 0x2FB8;
constexpr std::ptrdiff_t kOff_2FC8  = 0x2FC8;
constexpr std::ptrdiff_t kOff_2FD8  = 0x2FD8;
constexpr std::ptrdiff_t kOff_2FFC  = 0x2FFC;
constexpr std::ptrdiff_t kOff_300C  = 0x300C;
constexpr std::ptrdiff_t kOff_301C  = 0x301C;
constexpr std::ptrdiff_t kOff_302C  = 0x302C;
constexpr std::ptrdiff_t kOff_303C  = 0x303C;
constexpr std::ptrdiff_t kOff_304C  = 0x304C;
constexpr std::ptrdiff_t kOff_305C  = 0x305C;
constexpr std::ptrdiff_t kOff_306C  = 0x306C;
constexpr std::ptrdiff_t kOff_3104  = 0x3104;
constexpr std::ptrdiff_t kOff_2248  = 0x2248;
constexpr std::ptrdiff_t kOff_2108  = 0x2108;
constexpr std::ptrdiff_t kOff_30C0  = 0x30C0;
constexpr std::ptrdiff_t kOff_2204  = 0x2204;
constexpr std::ptrdiff_t kOff_21F0  = 0x21F0;
constexpr std::ptrdiff_t kOff_30AC  = 0x30AC;
constexpr std::ptrdiff_t kOff_21F4  = 0x21F4;
constexpr std::ptrdiff_t kOff_30B0  = 0x30B0;
constexpr std::ptrdiff_t kOff_2BD0  = 0x2BD0;
constexpr std::ptrdiff_t kOff_2BD8  = 0x2BD8;
constexpr std::ptrdiff_t kOff_2668  = 0x2668;
constexpr std::ptrdiff_t kOff_3130  = 0x3130;

} // namespace native::passes
