#pragma once

namespace native::helpers {

// Destination record filled by sub_67743c0 (base register rcx/rsi).
// Packed so every declared field sits at its observed offset.
#pragma pack(push, 1)
struct Sub67743c0Dst {
    std::uint8_t  pad0x00[0x4];   // +0x00 (not written here)
    std::uint16_t f04;            // +0x04  W  word from arg7
    std::uint8_t  pad0x06[0x2];
    std::uint16_t f08;            // +0x08  W  word from arg6
    std::uint8_t  pad0x0a[0x2];
    std::uint8_t  f0c[0x10];      // +0x0C  W  movups from arg5+0x00
    std::uint32_t f1c;            // +0x1C  W  dword from arg5+0x10
    std::uint8_t  f20;            // +0x20  W  byte  from arg5+0x14
    std::uint8_t  pad0x21[0x3];
    float         f24;            // +0x24  W  from arg5+0x18
    float         f28;            // +0x28  W  from arg5+0x1C
    float         f2c;            // +0x2C  W  from arg5+0x20
    float         f30;            // +0x30  W  from arg5+0x24
    std::uint8_t  f34[0x2f];      // +0x34  W  movups at +0x34,+0x44,+0x53
    std::uint8_t  pad0x63[0x5];
    void*         f68;            // +0x68  W  from a3+0x00
    std::uint8_t  f70[0x78];      // +0x70  W  by sub_e869ff0 via &dst->f70
    void*         fE8;            // +0xE8  W  from a3+0x80
    float         fF0;            // +0xF0  W  from a2+0x00
    float         fF4;            // +0xF4  W  from a2+0x04
    float         fF8;            // +0xF8  W  from a2+0x08
    float         fFC;            // +0xFC  W  from a2+0x0C
    float         f100;           // +0x100 W  from a2+0x10
    float         f104;           // +0x104 W  from a2+0x14
    std::uint8_t  f108;           // +0x108 W  0xFF / 0
    std::uint8_t  pad0x109[0x3];
    float         f10C;           // +0x10C W  from a2+0x1C
    float         f110;           // +0x110 W  from a2+0x20
    float         f114;           // +0x114 W  from a2+0x24
    float         f118;           // +0x118 W  from a2+0x28
    std::uint8_t  pad0x11c[0x4];
    float         f120;           // +0x120 W
    float         f124;           // +0x124 W
    float         f128;           // +0x128 W
    float         f12C;           // +0x12C W
    float         f130;           // +0x130 W
    float         f134;           // +0x134 W
    float         f138;           // +0x138 W
    float         f13C;           // +0x13C W
    float         f140;           // +0x140 W
    float         f144;           // +0x144 W
    float         f148;           // +0x148 W
    float         f14C;           // +0x14C W
    float         f150;           // +0x150 W
    float         f154;           // +0x154 W
    float         f158;           // +0x158 W
    float         f15C;           // +0x15C W
    std::uint8_t  f160;           // +0x160 W
};
#pragma pack(pop)

// a1 (base rdx/rdi): selector byte +0x40, float block +0x00..+0x3C, pointer +0x10.
#pragma pack(push, 1)
struct Sub67743c0A1 {
    float         f0;             // +0x00  R (ecx==0) / qword (ecx==1,2)
    float         f4;             // +0x04  R
    float         f8;             // +0x08  R
    float         f0c;            // +0x0C  R
    float         f10;            // +0x10  R (float in ecx==0, qword in ecx==1)
    float         f14;            // +0x14  R
    float         f18;            // +0x18  R
    float         f1c;            // +0x1C  R
    float         f20;            // +0x20  R
    float         f24;            // +0x24  R
    float         f28;            // +0x28  R
    float         f2c;            // +0x2C  R
    float         f30;            // +0x30  R
    float         f34;            // +0x34  R
    float         f38;            // +0x38  R
    float         f3c;            // +0x3C  R
    std::uint8_t  f40;            // +0x40  R  selector
};
#pragma pack(pop)

// a2 (base r8/rbx): six floats +0x00..+0x14, flag +0x18, four floats +0x1C..+0x28.
#pragma pack(push, 1)
struct Sub67743c0A2 {
    float         f0;             // +0x00  R
    float         f4;             // +0x04  R
    float         f8;             // +0x08  R
    float         f0c;            // +0x0C  R
    float         f10;            // +0x10  R
    float         f14;            // +0x14  R
    std::uint8_t  f18;            // +0x18  R  flag (==0xFF skips block1)
    std::uint8_t  pad0x19[0x3];
    float         f1c;            // +0x1C  R
    float         f20;            // +0x20  R
    float         f24;            // +0x24  R
    float         f28;            // +0x28  R
};
#pragma pack(pop)

// a3 (base r9/r14): pointer +0x00, MoveStruct source +0x08, pointer +0x80.
#pragma pack(push, 1)
struct Sub67743c0A3 {
    void*         f0;             // +0x00  R  -> dst->f68
    std::uint8_t  f8;             // +0x08  address taken for sub_e869ff0 src
    std::uint8_t  pad0x09[0x77];
    void*         f80;            // +0x80  R then W 0  -> dst->fE8
};
#pragma pack(pop)

// arg5 (base rax=[rsp+0x70]): header + float block + overlapping movups cluster.
#pragma pack(push, 1)
struct Sub67743c0Arg5 {
    std::uint64_t f0[2];          // +0x00  R  movups -> dst->f0c
    std::uint32_t f10;            // +0x10  R  -> dst->f1c
    std::uint8_t  f14;            // +0x14  R  -> dst->f20
    std::uint8_t  pad0x15[0x3];
    float         f18;            // +0x18  R  -> dst->f24
    float         f1c;            // +0x1C  R  -> dst->f28
    float         f20;            // +0x20  R  -> dst->f2c
    float         f24;            // +0x24  R  -> dst->f30
    std::uint8_t  f28[0x2f];      // +0x28  R  movups at +0x28,+0x38,+0x47
};
#pragma pack(pop)

static_assert(offsetof(Sub67743c0Dst, f04) == 0x04, "Dst f04");
static_assert(offsetof(Sub67743c0Dst, f08) == 0x08, "Dst f08");
static_assert(offsetof(Sub67743c0Dst, f0c) == 0x0C, "Dst f0c");
static_assert(offsetof(Sub67743c0Dst, f1c) == 0x1C, "Dst f1c");
static_assert(offsetof(Sub67743c0Dst, f20) == 0x20, "Dst f20");
static_assert(offsetof(Sub67743c0Dst, f24) == 0x24, "Dst f24");
static_assert(offsetof(Sub67743c0Dst, f28) == 0x28, "Dst f28");
static_assert(offsetof(Sub67743c0Dst, f2c) == 0x2C, "Dst f2c");
static_assert(offsetof(Sub67743c0Dst, f30) == 0x30, "Dst f30");
static_assert(offsetof(Sub67743c0Dst, f34) == 0x34, "Dst f34");
static_assert(offsetof(Sub67743c0Dst, f68) == 0x68, "Dst f68");
static_assert(offsetof(Sub67743c0Dst, f70) == 0x70, "Dst f70");
static_assert(offsetof(Sub67743c0Dst, fE8) == 0xE8, "Dst fE8");
static_assert(offsetof(Sub67743c0Dst, fF0) == 0xF0, "Dst fF0");
static_assert(offsetof(Sub67743c0Dst, fF4) == 0xF4, "Dst fF4");
static_assert(offsetof(Sub67743c0Dst, fF8) == 0xF8, "Dst fF8");
static_assert(offsetof(Sub67743c0Dst, fFC) == 0xFC, "Dst fFC");
static_assert(offsetof(Sub67743c0Dst, f100) == 0x100, "Dst f100");
static_assert(offsetof(Sub67743c0Dst, f104) == 0x104, "Dst f104");
static_assert(offsetof(Sub67743c0Dst, f108) == 0x108, "Dst f108");
static_assert(offsetof(Sub67743c0Dst, f10C) == 0x10C, "Dst f10C");
static_assert(offsetof(Sub67743c0Dst, f110) == 0x110, "Dst f110");
static_assert(offsetof(Sub67743c0Dst, f114) == 0x114, "Dst f114");
static_assert(offsetof(Sub67743c0Dst, f118) == 0x118, "Dst f118");
static_assert(offsetof(Sub67743c0Dst, f120) == 0x120, "Dst f120");
static_assert(offsetof(Sub67743c0Dst, f124) == 0x124, "Dst f124");
static_assert(offsetof(Sub67743c0Dst, f128) == 0x128, "Dst f128");
static_assert(offsetof(Sub67743c0Dst, f12C) == 0x12C, "Dst f12C");
static_assert(offsetof(Sub67743c0Dst, f130) == 0x130, "Dst f130");
static_assert(offsetof(Sub67743c0Dst, f134) == 0x134, "Dst f134");
static_assert(offsetof(Sub67743c0Dst, f138) == 0x138, "Dst f138");
static_assert(offsetof(Sub67743c0Dst, f13C) == 0x13C, "Dst f13C");
static_assert(offsetof(Sub67743c0Dst, f140) == 0x140, "Dst f140");
static_assert(offsetof(Sub67743c0Dst, f144) == 0x144, "Dst f144");
static_assert(offsetof(Sub67743c0Dst, f148) == 0x148, "Dst f148");
static_assert(offsetof(Sub67743c0Dst, f14C) == 0x14C, "Dst f14C");
static_assert(offsetof(Sub67743c0Dst, f150) == 0x150, "Dst f150");
static_assert(offsetof(Sub67743c0Dst, f154) == 0x154, "Dst f154");
static_assert(offsetof(Sub67743c0Dst, f158) == 0x158, "Dst f158");
static_assert(offsetof(Sub67743c0Dst, f15C) == 0x15C, "Dst f15C");
static_assert(offsetof(Sub67743c0Dst, f160) == 0x160, "Dst f160");
static_assert(sizeof(Sub67743c0Dst) >= 0x161, "Dst size");

static_assert(offsetof(Sub67743c0A1, f0) == 0x00, "A1 f0");
static_assert(offsetof(Sub67743c0A1, f4) == 0x04, "A1 f4");
static_assert(offsetof(Sub67743c0A1, f8) == 0x08, "A1 f8");
static_assert(offsetof(Sub67743c0A1, f0c) == 0x0C, "A1 f0c");
static_assert(offsetof(Sub67743c0A1, f10) == 0x10, "A1 f10");
static_assert(offsetof(Sub67743c0A1, f14) == 0x14, "A1 f14");
static_assert(offsetof(Sub67743c0A1, f18) == 0x18, "A1 f18");
static_assert(offsetof(Sub67743c0A1, f1c) == 0x1C, "A1 f1c");
static_assert(offsetof(Sub67743c0A1, f20) == 0x20, "A1 f20");
static_assert(offsetof(Sub67743c0A1, f24) == 0x24, "A1 f24");
static_assert(offsetof(Sub67743c0A1, f28) == 0x28, "A1 f28");
static_assert(offsetof(Sub67743c0A1, f2c) == 0x2C, "A1 f2c");
static_assert(offsetof(Sub67743c0A1, f30) == 0x30, "A1 f30");
static_assert(offsetof(Sub67743c0A1, f34) == 0x34, "A1 f34");
static_assert(offsetof(Sub67743c0A1, f38) == 0x38, "A1 f38");
static_assert(offsetof(Sub67743c0A1, f3c) == 0x3C, "A1 f3c");
static_assert(offsetof(Sub67743c0A1, f40) == 0x40, "A1 f40");

static_assert(offsetof(Sub67743c0A2, f0) == 0x00, "A2 f0");
static_assert(offsetof(Sub67743c0A2, f4) == 0x04, "A2 f4");
static_assert(offsetof(Sub67743c0A2, f8) == 0x08, "A2 f8");
static_assert(offsetof(Sub67743c0A2, f0c) == 0x0C, "A2 f0c");
static_assert(offsetof(Sub67743c0A2, f10) == 0x10, "A2 f10");
static_assert(offsetof(Sub67743c0A2, f14) == 0x14, "A2 f14");
static_assert(offsetof(Sub67743c0A2, f18) == 0x18, "A2 f18");
static_assert(offsetof(Sub67743c0A2, f1c) == 0x1C, "A2 f1c");
static_assert(offsetof(Sub67743c0A2, f20) == 0x20, "A2 f20");
static_assert(offsetof(Sub67743c0A2, f24) == 0x24, "A2 f24");
static_assert(offsetof(Sub67743c0A2, f28) == 0x28, "A2 f28");

static_assert(offsetof(Sub67743c0A3, f0) == 0x00, "A3 f0");
static_assert(offsetof(Sub67743c0A3, f8) == 0x08, "A3 f8");
static_assert(offsetof(Sub67743c0A3, f80) == 0x80, "A3 f80");

static_assert(offsetof(Sub67743c0Arg5, f0) == 0x00, "Arg5 f0");
static_assert(offsetof(Sub67743c0Arg5, f10) == 0x10, "Arg5 f10");
static_assert(offsetof(Sub67743c0Arg5, f14) == 0x14, "Arg5 f14");
static_assert(offsetof(Sub67743c0Arg5, f18) == 0x18, "Arg5 f18");
static_assert(offsetof(Sub67743c0Arg5, f1c) == 0x1C, "Arg5 f1c");
static_assert(offsetof(Sub67743c0Arg5, f20) == 0x20, "Arg5 f20");
static_assert(offsetof(Sub67743c0Arg5, f24) == 0x24, "Arg5 f24");
static_assert(offsetof(Sub67743c0Arg5, f28) == 0x28, "Arg5 f28");

// x64 Microsoft ABI: dst(rcx), a1(rdx), a2(r8), a3(r9), arg5/arg6/arg7 on stack.
Sub67743c0Dst* sub_67743c0(Sub67743c0Dst* dst, Sub67743c0A1* a1, Sub67743c0A2* a2,
                           Sub67743c0A3* a3, Sub67743c0Arg5* arg5,
                           std::uint16_t* arg6, std::uint16_t* arg7);

} // namespace native::helpers