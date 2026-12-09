#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

#pragma pack(push, 1)
struct sub_c26b060_rcx {
    std::uint8_t pad0x00[0x1];
    std::uint8_t frameState;
    std::uint8_t pad0x02[0x26];
    std::uint8_t renderFlags;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_c26b060_r14 {
    void* vtable;
    std::uint8_t pad0x08[0xf8];
    std::uint16_t field_100;
    std::uint8_t pad0x102[0x6];
    std::uint64_t field_108;
    std::uint64_t field_110;
    void* field_118;
    std::uint64_t field_120;
    std::uint64_t field_128;
    std::uint32_t field_130;
    std::uint8_t pad0x134[0x4];
    std::uint8_t field_138;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_c26b060_r15 {
    std::uint64_t field_0[2];
    std::uint64_t field_10[2];
    std::uint64_t field_20[2];
    std::uint8_t pad0x30[0xa0];
    std::uint64_t field_d0;
    std::uint8_t field_d8;
    std::uint8_t pad0xd9[0x7];
    std::uint64_t field_e0[2];
    std::uint8_t field_f0;
    std::uint8_t pad0xf1[0x7];
    std::uint8_t field_f8;
    std::uint8_t pad0xf9[0x2d7];
    std::uint8_t field_3d0;
    std::uint8_t pad0x3d1[0x3f];
    std::uint8_t field_410;
    std::uint8_t pad0x411[0xf];
    std::uint8_t field_420;
    std::uint8_t pad0x421[0xf];
    void* field_430;
    void* field_438[2];
    std::uint64_t field_448[2];
    std::uint64_t field_458;
    std::uint8_t field_460;
    std::uint8_t pad0x461[0xf];
    double field_470;
    std::uint8_t pad0x478[0x4];
    std::uint32_t field_47c;
    std::uint8_t pad0x480[0x4];
    std::uint64_t field_484[2];
    float field_494;
    std::uint16_t field_498;
    std::uint8_t pad0x49a[0x6];
    std::uint8_t field_4a0;
    std::uint8_t pad0x4a1[0xf];
    double field_4b0;
    std::uint8_t pad0x4b8[0x18];
    std::uint8_t field_4d0;
    std::uint8_t pad0x4d1[0x17];
    std::uint16_t field_4e8;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_c26b060_rax {
    void* vtable[2];
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_c26b060_rbp {
    std::uint8_t field_0;
    std::uint8_t pad0x01[0x3];
    std::uint64_t field_4[2];
    float field_14;
    std::uint8_t field_18;
    std::uint8_t pad0x19[0x7];
    std::uint8_t field_20;
    std::uint8_t pad0x21[0xf];
    std::uint8_t field_30;
    std::uint8_t pad0x31[0x7];
    std::uint64_t field_38[2];
    std::uint64_t field_48;
    std::uint32_t field_50;
    std::uint8_t pad0x54[0x4];
    std::uint64_t field_58[2];
    std::uint8_t field_68;
    std::uint8_t pad0x69[0x7];
    std::uint32_t field_70;
    std::uint8_t field_74;
    std::uint8_t pad0x75[0xb];
    std::uint64_t field_80;
    std::uint16_t field_88;
    std::uint8_t pad0x8a[0x6];
    std::uint64_t field_90;
    void* field_98;
    void* field_a0;
    std::uint8_t pad0xa8[0x8];
    std::uint8_t field_b0;
    std::uint8_t pad0xb1[0x7];
    std::uint64_t field_b8;
    std::uint8_t field_c0;
    std::uint8_t pad0xc1[0x7];
    std::uint8_t field_c8;
    std::uint8_t pad0xc9[0x7];
    std::uint8_t field_d0;
    std::uint8_t pad0xd1[0x7];
    std::uint64_t field_d8;
    std::uint64_t field_e0;
    std::uint64_t field_e8;
    std::uint64_t field_f0;
    std::uint64_t field_f8;
    std::uint64_t field_100;
    std::uint64_t field_108;
    std::uint64_t field_110;
    std::uint64_t field_118;
    std::uint64_t field_120;
    std::uint8_t pad0x128[0x8];
    std::uint64_t field_130;
    std::uint8_t field_138;
    std::uint8_t pad0x139[0x7];
    std::uint64_t field_140;
    std::uint64_t field_148;
    std::uint8_t field_150;
    std::uint8_t pad0x151[0x7];
    std::uint8_t field_158;
    std::uint8_t pad0x159[0x7];
    std::uint8_t field_160;
    std::uint8_t pad0x161[0x7];
    std::uint8_t field_168;
    std::uint8_t pad0x169[0x3];
    std::uint8_t field_16c;
    std::uint8_t pad0x16d[0x3];
    std::uint64_t field_170;
    std::uint8_t pad0x178[0xd];
    std::uint8_t field_185;
    std::uint16_t field_186;
    std::uint64_t field_188;
    std::uint8_t field_190;
    std::uint8_t pad0x191[0xf];
    std::uint8_t field_1a0;
    std::uint8_t pad0x1a1[0xf];
    std::uint8_t field_1b0;
    std::uint8_t pad0x1b1[0xf];
    std::uint8_t field_1c0;
    std::uint8_t pad0x1c1[0xf];
    std::uint8_t field_1d0;
    std::uint8_t pad0x1d1[0xf];
    std::uint8_t field_1e0;
    std::uint8_t pad0x1e1[0xf];
    std::uint8_t field_1f0;
    std::uint8_t pad0x1f1[0xf];
    std::uint8_t field_200;
    std::uint8_t pad0x201[0xf];
    std::uint8_t field_210;
    std::uint8_t pad0x211[0xf];
    std::uint8_t field_220;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_c26b060_rdi {
    std::uint8_t pad0x00[0x118];
    std::uint8_t field_118;
    std::uint8_t pad0x119[0x7];
    std::uint8_t field_120;
    std::uint8_t pad0x121[0xf];
    std::uint8_t field_130;
    std::uint8_t pad0x131[0x29f];
    std::uint8_t field_3d0;
    std::uint8_t pad0x3d1[0x117];
    std::uint8_t field_4e8;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_c26b060_rsi {
    void* vtable;
    std::uint8_t pad0x08[0x1f];
    std::uint8_t field_27;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_c26b060_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint64_t field_20;
    std::uint8_t pad0x28[0x58];
    std::uint8_t field_80;
};
#pragma pack(pop)

static_assert(offsetof(sub_c26b060_rcx, frameState) == 0x1, "rcx+0x1");
static_assert(offsetof(sub_c26b060_rcx, renderFlags) == 0x28, "rcx+0x28");
static_assert(offsetof(sub_c26b060_r14, vtable) == 0x0, "r14+0x0");
static_assert(offsetof(sub_c26b060_r14, field_100) == 0x100, "r14+0x100");
static_assert(offsetof(sub_c26b060_r14, field_108) == 0x108, "r14+0x108");
static_assert(offsetof(sub_c26b060_r14, field_110) == 0x110, "r14+0x110");
static_assert(offsetof(sub_c26b060_r14, field_118) == 0x118, "r14+0x118");
static_assert(offsetof(sub_c26b060_r14, field_120) == 0x120, "r14+0x120");
static_assert(offsetof(sub_c26b060_r14, field_128) == 0x128, "r14+0x128");
static_assert(offsetof(sub_c26b060_r14, field_130) == 0x130, "r14+0x130");
static_assert(offsetof(sub_c26b060_r14, field_138) == 0x138, "r14+0x138");
static_assert(offsetof(sub_c26b060_r15, field_0) == 0x0, "r15+0x0");
static_assert(offsetof(sub_c26b060_r15, field_10) == 0x10, "r15+0x10");
static_assert(offsetof(sub_c26b060_r15, field_20) == 0x20, "r15+0x20");
static_assert(offsetof(sub_c26b060_r15, field_d0) == 0xd0, "r15+0xd0");
static_assert(offsetof(sub_c26b060_r15, field_d8) == 0xd8, "r15+0xd8");
static_assert(offsetof(sub_c26b060_r15, field_e0) == 0xe0, "r15+0xe0");
static_assert(offsetof(sub_c26b060_r15, field_f0) == 0xf0, "r15+0xf0");
static_assert(offsetof(sub_c26b060_r15, field_f8) == 0xf8, "r15+0xf8");
static_assert(offsetof(sub_c26b060_r15, field_3d0) == 0x3d0, "r15+0x3d0");
static_assert(offsetof(sub_c26b060_r15, field_410) == 0x410, "r15+0x410");
static_assert(offsetof(sub_c26b060_r15, field_420) == 0x420, "r15+0x420");
static_assert(offsetof(sub_c26b060_r15, field_430) == 0x430, "r15+0x430");
static_assert(offsetof(sub_c26b060_r15, field_438) == 0x438, "r15+0x438");
static_assert(offsetof(sub_c26b060_r15, field_448) == 0x448, "r15+0x448");
static_assert(offsetof(sub_c26b060_r15, field_458) == 0x458, "r15+0x458");
static_assert(offsetof(sub_c26b060_r15, field_460) == 0x460, "r15+0x460");
static_assert(offsetof(sub_c26b060_r15, field_470) == 0x470, "r15+0x470");
static_assert(offsetof(sub_c26b060_r15, field_47c) == 0x47c, "r15+0x47c");
static_assert(offsetof(sub_c26b060_r15, field_484) == 0x484, "r15+0x484");
static_assert(offsetof(sub_c26b060_r15, field_494) == 0x494, "r15+0x494");
static_assert(offsetof(sub_c26b060_r15, field_498) == 0x498, "r15+0x498");
static_assert(offsetof(sub_c26b060_r15, field_4a0) == 0x4a0, "r15+0x4a0");
static_assert(offsetof(sub_c26b060_r15, field_4b0) == 0x4b0, "r15+0x4b0");
static_assert(offsetof(sub_c26b060_r15, field_4d0) == 0x4d0, "r15+0x4d0");
static_assert(offsetof(sub_c26b060_r15, field_4e8) == 0x4e8, "r15+0x4e8");
static_assert(offsetof(sub_c26b060_rbp, field_0) == 0x0, "rbp+0x0");
static_assert(offsetof(sub_c26b060_rbp, field_80) == 0x80, "rbp+0x80");
static_assert(offsetof(sub_c26b060_rbp, field_88) == 0x88, "rbp+0x88");
static_assert(offsetof(sub_c26b060_rbp, field_90) == 0x90, "rbp+0x90");
static_assert(offsetof(sub_c26b060_rbp, field_98) == 0x98, "rbp+0x98");
static_assert(offsetof(sub_c26b060_rbp, field_a0) == 0xa0, "rbp+0xa0");
static_assert(offsetof(sub_c26b060_rbp, field_f8) == 0xf8, "rbp+0xf8");
static_assert(offsetof(sub_c26b060_rbp, field_100) == 0x100, "rbp+0x100");
static_assert(offsetof(sub_c26b060_rbp, field_108) == 0x108, "rbp+0x108");
static_assert(offsetof(sub_c26b060_rbp, field_110) == 0x110, "rbp+0x110");
static_assert(offsetof(sub_c26b060_rbp, field_118) == 0x118, "rbp+0x118");
static_assert(offsetof(sub_c26b060_rbp, field_120) == 0x120, "rbp+0x120");
static_assert(offsetof(sub_c26b060_rbp, field_130) == 0x130, "rbp+0x130");
static_assert(offsetof(sub_c26b060_rbp, field_140) == 0x140, "rbp+0x140");
static_assert(offsetof(sub_c26b060_rbp, field_148) == 0x148, "rbp+0x148");
static_assert(offsetof(sub_c26b060_rbp, field_150) == 0x150, "rbp+0x150");
static_assert(offsetof(sub_c26b060_rbp, field_160) == 0x160, "rbp+0x160");
static_assert(offsetof(sub_c26b060_rbp, field_168) == 0x168, "rbp+0x168");
static_assert(offsetof(sub_c26b060_rbp, field_170) == 0x170, "rbp+0x170");
static_assert(offsetof(sub_c26b060_rbp, field_185) == 0x185, "rbp+0x185");
static_assert(offsetof(sub_c26b060_rbp, field_186) == 0x186, "rbp+0x186");
static_assert(offsetof(sub_c26b060_rdi, field_118) == 0x118, "rdi+0x118");
static_assert(offsetof(sub_c26b060_rdi, field_120) == 0x120, "rdi+0x120");
static_assert(offsetof(sub_c26b060_rdi, field_130) == 0x130, "rdi+0x130");
static_assert(offsetof(sub_c26b060_rdi, field_3d0) == 0x3d0, "rdi+0x3d0");
static_assert(offsetof(sub_c26b060_rdi, field_4e8) == 0x4e8, "rdi+0x4e8");
static_assert(offsetof(sub_c26b060_rsi, vtable) == 0x0, "rsi+0x0");
static_assert(offsetof(sub_c26b060_rsi, field_27) == 0x27, "rsi+0x27");
static_assert(offsetof(sub_c26b060_rsp, field_20) == 0x20, "rsp+0x20");
static_assert(offsetof(sub_c26b060_rsp, field_80) == 0x80, "rsp+0x80");

uintptr_t sub_c26b060(void* self);

} // namespace native::helpers
