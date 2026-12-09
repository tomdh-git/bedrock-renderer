#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66ce8d0_rcx {
    std::uint64_t vtable_ptr;   // +0x00: std::uint64_t R
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding
    std::uint8_t field_10;       // +0x10: std::uint8_t R
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_66ce8d0_rdx {
    void* vtable;       // +0x00: void* R
    void* field_8;      // +0x08: void* R
    std::uint8_t pad0x10[0x38];   // +0x10..+0x47 padding
    std::uint64_t field_48;   // +0x48: std::uint64_t R
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_66ce8d0_r8 {
    void* vtable_slots[2];   // +0x00: void*[2] R
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_66ce8d0_r12 {
    std::uint64_t field_0[2];   // +0x00: std::uint64_t[2] R/W
    std::uint32_t field_10;     // +0x10: std::uint32_t R
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
// ThreadLocalObject/frame-data block returned by sub_5aba5c0
#pragma pack(push, 1)
struct sub_66ce8d0_r13 {
    std::uint64_t field_0[2];        // +0x00
    std::uint64_t field_10[2];       // +0x10
    float field_20;                   // +0x20
    float field_24;                   // +0x24
    std::uint64_t field_28[2];       // +0x28
    std::uint64_t field_38[2];       // +0x38
    std::uint8_t pad0x48[0x38];      // +0x48..+0x7f
    std::uint8_t field_80;           // +0x80
    std::uint8_t pad0x81[0x177];     // +0x81..+0x1f7
    std::uint32_t field_1f8;         // +0x1f8
    std::uint8_t pad0x1fc[0x4];      // +0x1fc..+0x1ff
    std::uint64_t field_200;         // +0x200
    std::uint8_t field_208;          // +0x208
    std::uint8_t pad0x209[0xf7];     // +0x209..+0x2ff
    std::uint32_t field_300;         // +0x300
    std::uint8_t pad0x304[0x4];      // +0x304..+0x307
    std::uint64_t field_308;         // +0x308
    std::uint8_t field_310;          // +0x310
    std::uint8_t pad0x311[0x25f];    // +0x311..+0x56f
    std::uint32_t field_570;         // +0x570
    std::uint8_t pad0x574[0x4];      // +0x574..+0x577
    std::uint64_t field_578;         // +0x578
    std::uint8_t field_580;          // +0x580
    std::uint8_t pad0x581[0x7];      // +0x581..+0x587
    std::uint8_t field_588;          // +0x588
    std::uint8_t pad0x589[0x7];      // +0x589..+0x58f
    std::uint64_t field_590;         // +0x590
    std::uint8_t field_598;          // +0x598
    std::uint8_t pad0x599[0xaf];     // +0x599..+0x647
    std::uint8_t field_648;          // +0x648
    std::uint8_t pad0x649[0x7];      // +0x649..+0x64f
    std::uint32_t field_650;         // +0x650
    std::uint8_t pad0x654[0xc];      // +0x654..+0x65f
    std::uint8_t field_660;          // +0x660
    std::uint8_t pad0x661[0x7];      // +0x661..+0x667
    std::uint32_t field_668;         // +0x668
    std::uint8_t pad0x66c[0x24];     // +0x66c..+0x68f
    std::uint8_t field_690;          // +0x690
    std::uint8_t pad0x691[0x7];      // +0x691..+0x697
    std::uint64_t field_698;         // +0x698
    std::uint8_t field_6a0;          // +0x6a0
    std::uint8_t pad0x6a1[0x37];     // +0x6a1..+0x6d7
    std::uint32_t field_6d8;         // +0x6d8
    std::uint8_t pad0x6dc[0x4];      // +0x6dc..+0x6df
    std::uint64_t field_6e0;         // +0x6e0
    std::uint8_t field_6e8;          // +0x6e8
    std::uint8_t pad0x6e9[0x67];     // +0x6e9..+0x74f
    std::uint8_t field_750;          // +0x750
    std::uint8_t pad0x751[0x7];      // +0x751..+0x757
    std::uint64_t field_758;         // +0x758
    std::uint8_t field_760;          // +0x760
    std::uint8_t pad0x761[0x7];      // +0x761..+0x767
    std::uint8_t field_768;          // +0x768
    std::uint8_t pad0x769[0x7];      // +0x769..+0x76f
    void* field_770;                 // +0x770
    std::uint8_t field_778;          // +0x778
    std::uint8_t pad0x779[0x7];      // +0x779..+0x77f
    std::uint8_t field_780;          // +0x780
    std::uint8_t pad0x781[0x7];      // +0x781..+0x787
    std::uint32_t field_788;         // +0x788
    std::uint8_t pad0x78c[0xcc];     // +0x78c..+0x857
    std::uint32_t field_858;         // +0x858
    std::uint8_t pad0x85c[0x4];      // +0x85c..+0x85f
    std::uint64_t field_860;         // +0x860
    std::uint8_t field_868;          // +0x868
    std::uint8_t pad0x869[0x37];     // +0x869..+0x89f
    std::uint8_t field_8a0;          // +0x8a0
    std::uint8_t pad0x8a1[0x7];      // +0x8a1..+0x8a7
    std::uint64_t field_8a8;         // +0x8a8
    std::uint8_t field_8b0;          // +0x8b0
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_66ce8d0_r15 {
    std::uint64_t field_0[2];        // +0x00
    std::uint8_t field_10;           // +0x10
    std::uint8_t pad0x11[0x3];       // +0x11..+0x13
    std::uint8_t field_14;           // +0x14
    std::uint8_t pad0x15[0x3];       // +0x15..+0x17
    float field_18;                  // +0x18
    float field_1c;                  // +0x1c
    float field_20;                  // +0x20
    float field_24;                  // +0x24
    std::uint64_t field_28[2];       // +0x28
    std::uint64_t field_38[2];       // +0x38
    std::uint8_t pad0x48[0x38];      // +0x48..+0x7f
    std::uint8_t field_80;           // +0x80
};
#pragma pack(pop)

// Struct for base register rbp (stack frame) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_66ce8d0_rbp {
    std::uint64_t field_0[2];        // +0x00
    std::uint64_t field_10[2];       // +0x10
    std::uint64_t field_20[2];       // +0x20
    std::uint64_t field_30[2];       // +0x30
    std::uint64_t field_40[2];       // +0x40
    std::uint64_t field_50[2];       // +0x50
    std::uint64_t field_60[2];       // +0x60
    std::uint64_t field_70[2];       // +0x70
    std::uint64_t field_80[2];       // +0x80
    std::uint64_t field_90[2];       // +0x90
    std::uint64_t field_a0;          // +0xa0
    std::uint64_t field_a8[2];       // +0xa8
    std::uint64_t field_b8[2];       // +0xb8
    std::uint64_t field_c8[2];       // +0xc8
    std::uint64_t field_d8[2];       // +0xd8
    std::uint64_t field_e8[2];       // +0xe8
    std::uint64_t field_f8[2];       // +0xf8
    std::uint64_t field_108[2];      // +0x108
    std::uint64_t field_118[2];      // +0x118
    std::uint64_t field_128[2];      // +0x128
    std::uint64_t field_138[2];      // +0x138
    std::uint64_t field_148[2];      // +0x148
    std::uint64_t field_158[2];      // +0x158
    std::uint8_t field_168;          // +0x168
    std::uint8_t pad0x169[0x77];     // +0x169..+0x1df
    std::uint64_t field_1e0;         // +0x1e0
    std::uint64_t field_1e8[2];      // +0x1e8
    double field_1f8;                // +0x1f8
    std::uint8_t field_200;          // +0x200
    std::uint8_t pad0x201[0x3];      // +0x201..+0x203
    std::uint64_t field_204[2];      // +0x204
    std::uint8_t pad0x214[0x4];      // +0x214..+0x217
    std::uint64_t field_218[2];      // +0x218
    std::uint64_t field_228[2];      // +0x228
    std::uint64_t field_238[2];      // +0x238
    std::uint64_t field_248[2];      // +0x248
    std::uint8_t field_258;          // +0x258
    std::uint8_t pad0x259[0x7];      // +0x259..+0x25f
    std::uint64_t field_260[2];      // +0x260
    std::uint64_t field_270[2];      // +0x270
    std::uint8_t field_280;          // +0x280
    std::uint8_t pad0x281[0x7];      // +0x281..+0x287
    std::uint8_t field_288;          // +0x288
    std::uint8_t pad0x289[0x7];      // +0x289..+0x28f
    std::uint8_t field_290;          // +0x290
    std::uint8_t pad0x291[0x7];      // +0x291..+0x297
    std::uint8_t field_298;          // +0x298
    std::uint8_t pad0x299[0x7];      // +0x299..+0x29f
    std::uint64_t field_2a0[2];      // +0x2a0
    std::uint8_t field_2b0;          // +0x2b0
    std::uint8_t pad0x2b1[0x7];      // +0x2b1..+0x2b7
    std::uint64_t field_2b8;         // +0x2b8
    std::uint32_t field_2c0;         // +0x2c0
    std::uint8_t pad0x2c4[0x4];      // +0x2c4..+0x2c7
    std::uint8_t field_2c8;          // +0x2c8
    std::uint8_t pad0x2c9[0x1f];     // +0x2c9..+0x2e7
    void* field_2e8;                 // +0x2e8
    void* field_2f0;                 // +0x2f0
    std::uint64_t field_2f8;         // +0x2f8
    std::uint8_t field_300;          // +0x300
    std::uint8_t pad0x301[0xe];      // +0x301..+0x30e
    std::uint8_t field_30f;          // +0x30f
    std::uint64_t field_310;         // +0x310
    std::uint8_t pad0x318[0x68];     // +0x318..+0x37f
    void* field_380;                 // +0x380
    float field_388;                 // +0x388
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// Offsets computed with #pragma pack(1) from the disassembly access patterns
#pragma pack(push, 1)
struct sub_66ce8d0_rsi {
    std::uint16_t field_0;           // +0x00
    std::uint8_t pad0x02[0x2];       // +0x02..+0x03
    std::uint16_t field_4;           // +0x04
    std::uint8_t pad0x06[0x2];       // +0x06..+0x07
    std::uint16_t field_8;           // +0x08
    std::uint8_t pad0x0a[0x2];       // +0x0a..+0x0b
    std::uint64_t field_c[2];        // +0x0c
    std::uint32_t field_1c;          // +0x1c
    std::uint8_t field_20;           // +0x20
    std::uint8_t pad0x21[0x3];       // +0x21..+0x23
    float field_24[2];               // +0x24
    std::uint64_t field_2c[2];       // +0x2c (was field_34, actual offset 0x2c)
    std::uint64_t field_3c[2];       // +0x3c (was field_44, actual offset 0x3c)
    std::uint8_t pad0x4c[0x14];      // +0x4c..+0x5f
    std::uint64_t field_60;          // +0x60 (was field_68, actual offset 0x60)
    std::uint8_t field_68;           // +0x68 (was field_70, actual offset 0x68)
    std::uint8_t pad0x69[0x77];      // +0x69..+0xdf
    std::uint64_t field_e0;          // +0xe0 (was field_e8, actual offset 0xe0)
    std::uint64_t field_e8[2];       // +0xe8 (was field_f0, actual offset 0xe8)
    double field_f8;                 // +0xf8 (was field_100, actual offset 0xf8)
    std::uint8_t field_100;          // +0x100 (was field_108, actual offset 0x100)
    std::uint8_t pad0x101[0x3];      // +0x101..+0x103
    std::uint64_t field_104[2];      // +0x104 (was field_10c, actual offset 0x104)
    std::uint8_t pad0x114[0x4];      // +0x114..+0x117
    std::uint64_t field_118[2];      // +0x118 (was field_120, actual offset 0x118)
    std::uint64_t field_128[2];      // +0x128 (was field_130, actual offset 0x128)
    std::uint64_t field_138[2];      // +0x138 (was field_140, actual offset 0x138)
    std::uint64_t field_148[2];      // +0x148 (was field_150, actual offset 0x148)
    std::uint8_t field_158;          // +0x158 (was field_160, actual offset 0x158)
    std::uint8_t pad0x159[0x7];      // +0x159..+0x15f
    std::uint64_t field_160[2];      // +0x160 (was field_168, actual offset 0x160)
    std::uint64_t field_170[2];      // +0x170 (was field_178, actual offset 0x170)
    std::uint64_t field_180;         // +0x180 (was field_188, actual offset 0x180)
    std::uint8_t field_188;          // +0x188 (was field_190, actual offset 0x188)
    std::uint8_t pad0x189[0x7];      // +0x189..+0x18f
    std::uint64_t field_190;         // +0x190 (was field_198, actual offset 0x190)
    std::uint8_t field_198;          // +0x198 (was field_1a0, actual offset 0x198)
    std::uint8_t pad0x199[0x7];      // +0x199..+0x19f
    std::uint64_t field_1a0[2];      // +0x1a0 (was field_1a8, actual offset 0x1a0)
    std::uint64_t field_1b0;         // +0x1b0 (was field_1b8, actual offset 0x1b0)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_66ce8d0_rsp {
    std::uint8_t pad0x00[0x20];      // +0x00..+0x1f
    float field_20;                  // +0x20
    std::uint8_t pad0x28[0x58];      // +0x28..+0x7f
    std::uint8_t field_80;           // +0x80
};
#pragma pack(pop)

// Layout assertions
static_assert(offsetof(sub_66ce8d0_rcx, vtable_ptr) == 0x0);
static_assert(offsetof(sub_66ce8d0_rcx, field_10) == 0x10);

static_assert(offsetof(sub_66ce8d0_rdx, vtable) == 0x0);
static_assert(offsetof(sub_66ce8d0_rdx, field_8) == 0x8);
static_assert(offsetof(sub_66ce8d0_rdx, field_48) == 0x48);

static_assert(offsetof(sub_66ce8d0_r8, vtable_slots) == 0x0);

static_assert(offsetof(sub_66ce8d0_r12, field_0) == 0x0);
static_assert(offsetof(sub_66ce8d0_r12, field_10) == 0x10);

static_assert(offsetof(sub_66ce8d0_r13, field_0) == 0x0);
static_assert(offsetof(sub_66ce8d0_r13, field_10) == 0x10);
static_assert(offsetof(sub_66ce8d0_r13, field_20) == 0x20);
static_assert(offsetof(sub_66ce8d0_r13, field_24) == 0x24);
static_assert(offsetof(sub_66ce8d0_r13, field_28) == 0x28);
static_assert(offsetof(sub_66ce8d0_r13, field_38) == 0x38);
static_assert(offsetof(sub_66ce8d0_r13, field_80) == 0x80);
static_assert(offsetof(sub_66ce8d0_r13, field_1f8) == 0x1f8);
static_assert(offsetof(sub_66ce8d0_r13, field_200) == 0x200);
static_assert(offsetof(sub_66ce8d0_r13, field_208) == 0x208);
static_assert(offsetof(sub_66ce8d0_r13, field_300) == 0x300);
static_assert(offsetof(sub_66ce8d0_r13, field_308) == 0x308);
static_assert(offsetof(sub_66ce8d0_r13, field_310) == 0x310);
static_assert(offsetof(sub_66ce8d0_r13, field_570) == 0x570);
static_assert(offsetof(sub_66ce8d0_r13, field_578) == 0x578);
static_assert(offsetof(sub_66ce8d0_r13, field_580) == 0x580);
static_assert(offsetof(sub_66ce8d0_r13, field_588) == 0x588);
static_assert(offsetof(sub_66ce8d0_r13, field_590) == 0x590);
static_assert(offsetof(sub_66ce8d0_r13, field_598) == 0x598);
static_assert(offsetof(sub_66ce8d0_r13, field_648) == 0x648);
static_assert(offsetof(sub_66ce8d0_r13, field_650) == 0x650);
static_assert(offsetof(sub_66ce8d0_r13, field_660) == 0x660);
static_assert(offsetof(sub_66ce8d0_r13, field_668) == 0x668);
static_assert(offsetof(sub_66ce8d0_r13, field_690) == 0x690);
static_assert(offsetof(sub_66ce8d0_r13, field_698) == 0x698);
static_assert(offsetof(sub_66ce8d0_r13, field_6a0) == 0x6a0);
static_assert(offsetof(sub_66ce8d0_r13, field_6d8) == 0x6d8);
static_assert(offsetof(sub_66ce8d0_r13, field_6e0) == 0x6e0);
static_assert(offsetof(sub_66ce8d0_r13, field_6e8) == 0x6e8);
static_assert(offsetof(sub_66ce8d0_r13, field_750) == 0x750);
static_assert(offsetof(sub_66ce8d0_r13, field_758) == 0x758);
static_assert(offsetof(sub_66ce8d0_r13, field_760) == 0x760);
static_assert(offsetof(sub_66ce8d0_r13, field_768) == 0x768);
static_assert(offsetof(sub_66ce8d0_r13, field_770) == 0x770);
static_assert(offsetof(sub_66ce8d0_r13, field_778) == 0x778);
static_assert(offsetof(sub_66ce8d0_r13, field_780) == 0x780);
static_assert(offsetof(sub_66ce8d0_r13, field_788) == 0x788);
static_assert(offsetof(sub_66ce8d0_r13, field_858) == 0x858);
static_assert(offsetof(sub_66ce8d0_r13, field_860) == 0x860);
static_assert(offsetof(sub_66ce8d0_r13, field_868) == 0x868);
static_assert(offsetof(sub_66ce8d0_r13, field_8a0) == 0x8a0);
static_assert(offsetof(sub_66ce8d0_r13, field_8a8) == 0x8a8);
static_assert(offsetof(sub_66ce8d0_r13, field_8b0) == 0x8b0);

static_assert(offsetof(sub_66ce8d0_r15, field_0) == 0x0);
static_assert(offsetof(sub_66ce8d0_r15, field_10) == 0x10);
static_assert(offsetof(sub_66ce8d0_r15, field_14) == 0x14);
static_assert(offsetof(sub_66ce8d0_r15, field_18) == 0x18);
static_assert(offsetof(sub_66ce8d0_r15, field_1c) == 0x1c);
static_assert(offsetof(sub_66ce8d0_r15, field_20) == 0x20);
static_assert(offsetof(sub_66ce8d0_r15, field_24) == 0x24);
static_assert(offsetof(sub_66ce8d0_r15, field_28) == 0x28);
static_assert(offsetof(sub_66ce8d0_r15, field_38) == 0x38);
static_assert(offsetof(sub_66ce8d0_r15, field_80) == 0x80);

static_assert(offsetof(sub_66ce8d0_rbp, field_0) == 0x0);
static_assert(offsetof(sub_66ce8d0_rbp, field_10) == 0x10);
static_assert(offsetof(sub_66ce8d0_rbp, field_20) == 0x20);
static_assert(offsetof(sub_66ce8d0_rbp, field_30) == 0x30);
static_assert(offsetof(sub_66ce8d0_rbp, field_40) == 0x40);
static_assert(offsetof(sub_66ce8d0_rbp, field_50) == 0x50);
static_assert(offsetof(sub_66ce8d0_rbp, field_60) == 0x60);
static_assert(offsetof(sub_66ce8d0_rbp, field_70) == 0x70);
static_assert(offsetof(sub_66ce8d0_rbp, field_80) == 0x80);
static_assert(offsetof(sub_66ce8d0_rbp, field_90) == 0x90);
static_assert(offsetof(sub_66ce8d0_rbp, field_a0) == 0xa0);
static_assert(offsetof(sub_66ce8d0_rbp, field_a8) == 0xa8);
static_assert(offsetof(sub_66ce8d0_rbp, field_b8) == 0xb8);
static_assert(offsetof(sub_66ce8d0_rbp, field_c8) == 0xc8);
static_assert(offsetof(sub_66ce8d0_rbp, field_d8) == 0xd8);
static_assert(offsetof(sub_66ce8d0_rbp, field_e8) == 0xe8);
static_assert(offsetof(sub_66ce8d0_rbp, field_f8) == 0xf8);
static_assert(offsetof(sub_66ce8d0_rbp, field_108) == 0x108);
static_assert(offsetof(sub_66ce8d0_rbp, field_118) == 0x118);
static_assert(offsetof(sub_66ce8d0_rbp, field_128) == 0x128);
static_assert(offsetof(sub_66ce8d0_rbp, field_138) == 0x138);
static_assert(offsetof(sub_66ce8d0_rbp, field_148) == 0x148);
static_assert(offsetof(sub_66ce8d0_rbp, field_158) == 0x158);
static_assert(offsetof(sub_66ce8d0_rbp, field_168) == 0x168);
static_assert(offsetof(sub_66ce8d0_rbp, field_1e0) == 0x1e0);
static_assert(offsetof(sub_66ce8d0_rbp, field_1e8) == 0x1e8);
static_assert(offsetof(sub_66ce8d0_rbp, field_1f8) == 0x1f8);
static_assert(offsetof(sub_66ce8d0_rbp, field_200) == 0x200);
static_assert(offsetof(sub_66ce8d0_rbp, field_204) == 0x204);
static_assert(offsetof(sub_66ce8d0_rbp, field_218) == 0x218);
static_assert(offsetof(sub_66ce8d0_rbp, field_228) == 0x228);
static_assert(offsetof(sub_66ce8d0_rbp, field_238) == 0x238);
static_assert(offsetof(sub_66ce8d0_rbp, field_248) == 0x248);
static_assert(offsetof(sub_66ce8d0_rbp, field_258) == 0x258);
static_assert(offsetof(sub_66ce8d0_rbp, field_260) == 0x260);
static_assert(offsetof(sub_66ce8d0_rbp, field_270) == 0x270);
static_assert(offsetof(sub_66ce8d0_rbp, field_280) == 0x280);
static_assert(offsetof(sub_66ce8d0_rbp, field_288) == 0x288);
static_assert(offsetof(sub_66ce8d0_rbp, field_290) == 0x290);
static_assert(offsetof(sub_66ce8d0_rbp, field_298) == 0x298);
static_assert(offsetof(sub_66ce8d0_rbp, field_2a0) == 0x2a0);
static_assert(offsetof(sub_66ce8d0_rbp, field_2b0) == 0x2b0);
static_assert(offsetof(sub_66ce8d0_rbp, field_2b8) == 0x2b8);
static_assert(offsetof(sub_66ce8d0_rbp, field_2c0) == 0x2c0);
static_assert(offsetof(sub_66ce8d0_rbp, field_2c8) == 0x2c8);
static_assert(offsetof(sub_66ce8d0_rbp, field_2e8) == 0x2e8);
static_assert(offsetof(sub_66ce8d0_rbp, field_2f0) == 0x2f0);
static_assert(offsetof(sub_66ce8d0_rbp, field_2f8) == 0x2f8);
static_assert(offsetof(sub_66ce8d0_rbp, field_300) == 0x300);
static_assert(offsetof(sub_66ce8d0_rbp, field_30f) == 0x30f);
static_assert(offsetof(sub_66ce8d0_rbp, field_310) == 0x310);
static_assert(offsetof(sub_66ce8d0_rbp, field_380) == 0x380);
static_assert(offsetof(sub_66ce8d0_rbp, field_388) == 0x388);

static_assert(offsetof(sub_66ce8d0_rsi, field_0) == 0x0);
static_assert(offsetof(sub_66ce8d0_rsi, field_4) == 0x4);
static_assert(offsetof(sub_66ce8d0_rsi, field_8) == 0x8);
static_assert(offsetof(sub_66ce8d0_rsi, field_c) == 0xc);
static_assert(offsetof(sub_66ce8d0_rsi, field_1c) == 0x1c);
static_assert(offsetof(sub_66ce8d0_rsi, field_20) == 0x20);
static_assert(offsetof(sub_66ce8d0_rsi, field_24) == 0x24);
static_assert(offsetof(sub_66ce8d0_rsi, field_2c) == 0x2c);
static_assert(offsetof(sub_66ce8d0_rsi, field_3c) == 0x3c);
static_assert(offsetof(sub_66ce8d0_rsi, field_60) == 0x60);
static_assert(offsetof(sub_66ce8d0_rsi, field_68) == 0x68);
static_assert(offsetof(sub_66ce8d0_rsi, field_e0) == 0xe0);
static_assert(offsetof(sub_66ce8d0_rsi, field_e8) == 0xe8);
static_assert(offsetof(sub_66ce8d0_rsi, field_f8) == 0xf8);
static_assert(offsetof(sub_66ce8d0_rsi, field_100) == 0x100);
static_assert(offsetof(sub_66ce8d0_rsi, field_104) == 0x104);
static_assert(offsetof(sub_66ce8d0_rsi, field_118) == 0x118);
static_assert(offsetof(sub_66ce8d0_rsi, field_128) == 0x128);
static_assert(offsetof(sub_66ce8d0_rsi, field_138) == 0x138);
static_assert(offsetof(sub_66ce8d0_rsi, field_148) == 0x148);
static_assert(offsetof(sub_66ce8d0_rsi, field_158) == 0x158);
static_assert(offsetof(sub_66ce8d0_rsi, field_160) == 0x160);
static_assert(offsetof(sub_66ce8d0_rsi, field_170) == 0x170);
static_assert(offsetof(sub_66ce8d0_rsi, field_180) == 0x180);
static_assert(offsetof(sub_66ce8d0_rsi, field_188) == 0x188);
static_assert(offsetof(sub_66ce8d0_rsi, field_190) == 0x190);
static_assert(offsetof(sub_66ce8d0_rsi, field_198) == 0x198);
static_assert(offsetof(sub_66ce8d0_rsi, field_1a0) == 0x1a0);
static_assert(offsetof(sub_66ce8d0_rsi, field_1b0) == 0x1b0);

static_assert(offsetof(sub_66ce8d0_rsp, field_20) == 0x20);
static_assert(offsetof(sub_66ce8d0_rsp, field_80) == 0x80);

void sub_66ce8d0(void* self, void* input, void* frame, float scale);

} // namespace native::helpers