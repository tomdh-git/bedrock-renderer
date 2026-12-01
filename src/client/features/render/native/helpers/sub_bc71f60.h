#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for bgfx::createShader(const Memory*), reverse-engineered from the disassembly
// of [0xbc71f60, 0xbc72965), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc71f60_r8 {
    void* f0;   // // +0x00: void* R
    std::uint32_t f8;   // // +0x08: std::uint32_t R
    std::uint8_t pad0x0c[0x4];   // +0x0c..+0x0f padding (no observed access)
    std::uint8_t f10;   // // +0x10: std::uint8_t R  (R/W cited: 0xbc720c2:R, 0xbc722b6:R, 0xbc72324:R, 0xbc723a8:R, 0xbc724a5:R)
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding (no observed access)
    std::uint64_t f18;   // // +0x18: std::uint64_t R  (R/W cited: 0xbc720d3:R, 0xbc722c7:R, 0xbc72335:R, 0xbc723b9:R, 0xbc724b6:R)
    // // +0x1e: std::uint16_t R/W  (R/W cited: 0xbc725b1:R, 0xbc725ca:W)   [subsumed by earlier field; overlapping access, no separate field]
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc71f60_r9 {
    std::uint8_t pad0x00[0x1ded458];   // +0x00..+0x1ded457 padding (no observed access)
    std::uint16_t f1ded458;   // // +0x1ded458: std::uint16_t R/W  (R/W cited: 0xbc7241a:R, 0xbc72436:W)
    std::uint16_t f1ded45a;   // // +0x1ded45a: std::uint16_t R  (R/W cited: 0xbc72422:R)
    std::uint8_t pad0x1ded45c[0x33650];   // +0x1ded45c..+0x1e20aab padding (no observed access)
    std::uint32_t f1e20aac;   // // +0x1e20aac: std::uint32_t RW  (R/W cited: 0xbc72525:RW)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc71f60_r14 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 3799577  (R/W cited: 0xbc720f1:R, 0xbc722e9:R, 0xbc72357:R, 0xbc723db:R, 0xbc724dc:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0xbc72432:R)   [subsumed by earlier field; overlapping access, no separate field]
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc71f60_rax {
    void* f0;   // // +0x00: void* R/RW/W // vtable-call slot(s) slot 0,slot 1,slot 3799577  (R/W cited: 0xbc720cb:R, 0xbc7212b:W, 0xbc722bf:R, 0xbc7232d:R, 0xbc72396:W, 0xbc723b1:R, 0xbc724ae:R, 0xbc72749:RW, 0xbc7288c:W, 0xbc7295d:W)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1,slot 3799577  (R/W cited: 0xbc720f4:R, 0xbc72245:R, 0xbc72279:R, 0xbc722ec:R, 0xbc7235a:R, 0xbc723de:R, 0xbc724df:R, 0xbc725fe:R, 0xbc7263a:R, 0xbc72677:R, 0xbc726b2:R, 0xbc726e6:R, 0xbc7271a:R, 0xbc7284f:R)
    std::uint8_t pad0x10[0xe];   // +0x10..+0x1d padding (no observed access)
    std::uint16_t f1e;   // // +0x1e: std::uint16_t R  (R/W cited: 0xbc72835:R)
    std::uint8_t pad0x20[0x1cfd0a8];   // +0x20..+0x1cfd0c7 padding (no observed access)
    void* f1cfd0c8;   // // +0x1cfd0c8: void* R  (R/W cited: 0xbc728ad:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc71f60_rbp {
    std::uint8_t pad0x00[0x88];   // +0x00..+0x87 padding (no observed access)
    std::uint8_t f88;   // // +0x88: std::uint8_t R/W  (R/W cited: 0xbc71f90:W, 0xbc7292f:R)
    std::uint8_t pad0x89[0x7];   // +0x89..+0x8f padding (no observed access)
    std::uint64_t f90;   // // +0x90: std::uint64_t R/W  (R/W cited: 0xbc725ce:R, 0xbc725e9:W)
    std::uint8_t f98;   // // +0x98: std::uint8_t R/W  (R/W cited: 0xbc7259a:R, 0xbc7278c:W, 0xbc727bc:W)
    std::uint8_t pad0x99[0x7];   // +0x99..+0x9f padding (no observed access)
    std::uint32_t fa0;   // // +0xa0: std::uint32_t W  (R/W cited: 0xbc72793:W, 0xbc727b6:W)
    std::uint8_t pad0xa4[0x4];   // +0xa4..+0xa7 padding (no observed access)
    std::uint16_t fa8;   // // +0xa8: std::uint16_t R/W  (R/W cited: 0xbc725a1:R, 0xbc725b5:R, 0xbc72755:W, 0xbc72785:W)
    std::uint8_t pad0xaa[0x6];   // +0xaa..+0xaf padding (no observed access)
    std::uint32_t fb0;   // // +0xb0: std::uint32_t W  (R/W cited: 0xbc7275c:W, 0xbc7277f:W)
    std::uint8_t pad0xb4[0x4];   // +0xb4..+0xb7 padding (no observed access)
    std::uint64_t fb8;   // // +0xb8: std::uint64_t R/W  (R/W cited: 0xbc71fa9:W, 0xbc72134:R)
    void* fc0;   // // +0xc0: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0xbc7258a:W, 0xbc725bc:R, 0xbc72893:R)
    std::uint8_t pad0xc8[0x6];   // +0xc8..+0xcd padding (no observed access)
    std::uint8_t fce;   // // +0xce: std::uint8_t R  (R/W cited: 0xbc726f5:R)
    std::uint8_t pad0xcf[0x1];   // +0xcf..+0xcf padding (no observed access)
    std::uint32_t fd0;   // // +0xd0: std::uint32_t R  (R/W cited: 0xbc7202a:R, 0xbc7215f:R)
    std::uint32_t fd4;   // // +0xd4: std::uint32_t R  (R/W cited: 0xbc72254:R, 0xbc7254c:R)
    void* fd8;   // // +0xd8: void* R/W // vtable-call slot(s) slot 1,slot 3799577  (R/W cited: 0xbc7253a:W, 0xbc725aa:R, 0xbc7282e:R, 0xbc72885:R)
    void* fe0;   // // +0xe0: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 3799577  (R/W cited: 0xbc71fc6:W, 0xbc7223e:R, 0xbc7224d:R, 0xbc72272:R, 0xbc72281:R, 0xbc725f7:R, 0xbc72606:R, 0xbc72633:R, 0xbc72642:R, 0xbc72670:R, 0xbc7267f:R, 0xbc726ab:R, 0xbc726ba:R, 0xbc726df:R, 0xbc726ee:R, 0xbc72713:R, 0xbc72722:R)
    std::uint8_t fe8;   // // +0xe8: std::uint8_t W  (R/W cited: 0xbc71fd4:W)
    std::uint8_t pad0xe9[0x7];   // +0xe9..+0xef padding (no observed access)
    std::uint8_t ff0;   // // +0xf0: std::uint8_t W  (R/W cited: 0xbc71fdb:W)
    std::uint8_t pad0xf1[0x7];   // +0xf1..+0xf7 padding (no observed access)
    std::uint8_t ff8;   // // +0xf8: std::uint8_t W  (R/W cited: 0xbc7203d:W)
    std::uint8_t pad0xf9[0x7];   // +0xf9..+0xff padding (no observed access)
    std::uint8_t f100;   // // +0x100: std::uint8_t W  (R/W cited: 0xbc71fe2:W)
    std::uint8_t pad0x101[0x7];   // +0x101..+0x107 padding (no observed access)
    void* f108;   // // +0x108: void* R/W // vtable-call slot(s) slot 0,slot 3,slot 3799577  (R/W cited: 0xbc71f97:W, 0xbc72207:R, 0xbc72413:R, 0xbc72813:R, 0xbc728a6:R)
    std::uint8_t f110;   // // +0x110: std::uint8_t R/W  (R/W cited: 0xbc71ff0:W, 0xbc7207e:W, 0xbc720ab:W, 0xbc7225b:R, 0xbc7228f:R, 0xbc7261a:R, 0xbc7264c:R, 0xbc72693:R, 0xbc726ce:R, 0xbc72702:R, 0xbc72736:R)
    std::uint8_t pad0x111[0x7];   // +0x111..+0x117 padding (no observed access)
    std::uint32_t f118;   // // +0x118: std::uint32_t W  (R/W cited: 0xbc71ff7:W, 0xbc72085:W, 0xbc720a5:W)
    std::uint8_t pad0x11c[0x4];   // +0x11c..+0x11f padding (no observed access)
    std::uint32_t f120;   // // +0x120: std::uint32_t R/W  (R/W cited: 0xbc72001:W, 0xbc7206b:R, 0xbc72074:W, 0xbc720b2:R, 0xbc722a6:R)
    std::uint8_t pad0x124[0x4];   // +0x124..+0x127 padding (no observed access)
    void* f128;   // // +0x128: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 3799577  (R/W cited: 0xbc71f89:W, 0xbc72124:R, 0xbc72144:R, 0xbc7238f:R, 0xbc72956:R)
    std::uint8_t pad0x130[0x7];   // +0x130..+0x136 padding (no observed access)
    std::uint8_t f137;   // // +0x137: std::uint8_t R  (R/W cited: 0xbc726c1:R)
    std::uint16_t f138;   // // +0x138: std::uint16_t R  (R/W cited: 0xbc72729:R, 0xbc72803:R)
    std::uint16_t f13a;   // // +0x13a: std::uint16_t R  (R/W cited: 0xbc72288:R, 0xbc72571:R, 0xbc725d7:R)
    std::uint16_t f13c;   // // +0x13c: std::uint16_t R/W  (R/W cited: 0xbc72456:W, 0xbc72499:W, 0xbc72900:R, 0xbc7294f:R)
    std::uint8_t f13e;   // // +0x13e: std::uint8_t R/W  (R/W cited: 0xbc725f0:W, 0xbc7260d:R, 0xbc7262b:R, 0xbc7265d:R)
    std::uint8_t f13f;   // // +0x13f: std::uint8_t R/RW/W  (R/W cited: 0xbc72669:W, 0xbc72686:R, 0xbc726a4:RW, 0xbc727f1:R)
    std::uint64_t f140;   // // +0x140: std::uint64_t W  (R/W cited: 0xbc71f7b:W)
    std::uint8_t f148;   // // +0x148: std::uint8_t R  (R/W cited: 0xbc7214b:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc71f60_rsi {
    std::uint8_t pad0x00[0xdc5818];   // +0x00..+0xdc5817 padding (no observed access)
    std::uint32_t fdc5818;   // // +0xdc5818: std::uint32_t R/RW/W  (R/W cited: 0xbc728b8:R, 0xbc728e7:R, 0xbc728f3:W, 0xbc72916:R, 0xbc72922:W, 0xbc72948:RW)
    std::uint8_t pad0xdc581c[0x4];   // +0xdc581c..+0xdc581f padding (no observed access)
    std::uint8_t fdc5820;   // // +0xdc5820: std::uint8_t R  (R/W cited: 0xbc728e0:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc71f60_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0xbc7210b:W, 0xbc72303:W, 0xbc72371:W, 0xbc723f5:W, 0xbc724f6:W, 0xbc7280e:W, 0xbc72866:W)
    std::uint32_t f28;   // // +0x28: std::uint32_t W  (R/W cited: 0xbc72103:W, 0xbc722fb:W, 0xbc72369:W, 0xbc723ed:W, 0xbc724ee:W, 0xbc7285e:W)
    std::uint8_t pad0x2c[0x54];   // +0x2c..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0xbc71f73:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_bc71f60_r8, f0) == 0x0, "sub_0xbc71f60 r8+0x0 field");
static_assert(offsetof(sub_bc71f60_r8, f8) == 0x8, "sub_0xbc71f60 r8+0x8 field");
static_assert(offsetof(sub_bc71f60_r8, f10) == 0x10, "sub_0xbc71f60 r8+0x10 field");
static_assert(offsetof(sub_bc71f60_r8, f18) == 0x18, "sub_0xbc71f60 r8+0x18 field");
static_assert(sizeof(sub_bc71f60_r8) >= 0x20, "sub_0xbc71f60 r8 sizeof lower bound");

static_assert(offsetof(sub_bc71f60_r9, f1ded458) == 0x1ded458, "sub_0xbc71f60 r9+0x1ded458 field");
static_assert(offsetof(sub_bc71f60_r9, f1ded45a) == 0x1ded45a, "sub_0xbc71f60 r9+0x1ded45a field");
static_assert(offsetof(sub_bc71f60_r9, f1e20aac) == 0x1e20aac, "sub_0xbc71f60 r9+0x1e20aac field");
static_assert(sizeof(sub_bc71f60_r9) >= 0x1e20ab0, "sub_0xbc71f60 r9 sizeof lower bound");

static_assert(offsetof(sub_bc71f60_r14, f0) == 0x0, "sub_0xbc71f60 r14+0x0 field");
static_assert(sizeof(sub_bc71f60_r14) >= 0x8, "sub_0xbc71f60 r14 sizeof lower bound");

static_assert(offsetof(sub_bc71f60_rax, f0) == 0x0, "sub_0xbc71f60 rax+0x0 field");
static_assert(offsetof(sub_bc71f60_rax, f8) == 0x8, "sub_0xbc71f60 rax+0x8 field");
static_assert(offsetof(sub_bc71f60_rax, f1e) == 0x1e, "sub_0xbc71f60 rax+0x1e field");
static_assert(offsetof(sub_bc71f60_rax, f1cfd0c8) == 0x1cfd0c8, "sub_0xbc71f60 rax+0x1cfd0c8 field");
static_assert(sizeof(sub_bc71f60_rax) >= 0x1cfd0d0, "sub_0xbc71f60 rax sizeof lower bound");

static_assert(offsetof(sub_bc71f60_rbp, f88) == 0x88, "sub_0xbc71f60 rbp+0x88 field");
static_assert(offsetof(sub_bc71f60_rbp, f90) == 0x90, "sub_0xbc71f60 rbp+0x90 field");
static_assert(offsetof(sub_bc71f60_rbp, f98) == 0x98, "sub_0xbc71f60 rbp+0x98 field");
static_assert(offsetof(sub_bc71f60_rbp, fa0) == 0xa0, "sub_0xbc71f60 rbp+0xa0 field");
static_assert(offsetof(sub_bc71f60_rbp, fa8) == 0xa8, "sub_0xbc71f60 rbp+0xa8 field");
static_assert(offsetof(sub_bc71f60_rbp, fb0) == 0xb0, "sub_0xbc71f60 rbp+0xb0 field");
static_assert(offsetof(sub_bc71f60_rbp, fb8) == 0xb8, "sub_0xbc71f60 rbp+0xb8 field");
static_assert(offsetof(sub_bc71f60_rbp, fc0) == 0xc0, "sub_0xbc71f60 rbp+0xc0 field");
static_assert(offsetof(sub_bc71f60_rbp, fce) == 0xce, "sub_0xbc71f60 rbp+0xce field");
static_assert(offsetof(sub_bc71f60_rbp, fd0) == 0xd0, "sub_0xbc71f60 rbp+0xd0 field");
static_assert(offsetof(sub_bc71f60_rbp, fd4) == 0xd4, "sub_0xbc71f60 rbp+0xd4 field");
static_assert(offsetof(sub_bc71f60_rbp, fd8) == 0xd8, "sub_0xbc71f60 rbp+0xd8 field");
static_assert(offsetof(sub_bc71f60_rbp, fe0) == 0xe0, "sub_0xbc71f60 rbp+0xe0 field");
static_assert(offsetof(sub_bc71f60_rbp, fe8) == 0xe8, "sub_0xbc71f60 rbp+0xe8 field");
static_assert(offsetof(sub_bc71f60_rbp, ff0) == 0xf0, "sub_0xbc71f60 rbp+0xf0 field");
static_assert(offsetof(sub_bc71f60_rbp, ff8) == 0xf8, "sub_0xbc71f60 rbp+0xf8 field");
static_assert(offsetof(sub_bc71f60_rbp, f100) == 0x100, "sub_0xbc71f60 rbp+0x100 field");
static_assert(offsetof(sub_bc71f60_rbp, f108) == 0x108, "sub_0xbc71f60 rbp+0x108 field");
static_assert(offsetof(sub_bc71f60_rbp, f110) == 0x110, "sub_0xbc71f60 rbp+0x110 field");
static_assert(offsetof(sub_bc71f60_rbp, f118) == 0x118, "sub_0xbc71f60 rbp+0x118 field");
static_assert(offsetof(sub_bc71f60_rbp, f120) == 0x120, "sub_0xbc71f60 rbp+0x120 field");
static_assert(offsetof(sub_bc71f60_rbp, f128) == 0x128, "sub_0xbc71f60 rbp+0x128 field");
static_assert(offsetof(sub_bc71f60_rbp, f137) == 0x137, "sub_0xbc71f60 rbp+0x137 field");
static_assert(offsetof(sub_bc71f60_rbp, f138) == 0x138, "sub_0xbc71f60 rbp+0x138 field");
static_assert(offsetof(sub_bc71f60_rbp, f13a) == 0x13a, "sub_0xbc71f60 rbp+0x13a field");
static_assert(offsetof(sub_bc71f60_rbp, f13c) == 0x13c, "sub_0xbc71f60 rbp+0x13c field");
static_assert(offsetof(sub_bc71f60_rbp, f13e) == 0x13e, "sub_0xbc71f60 rbp+0x13e field");
static_assert(offsetof(sub_bc71f60_rbp, f13f) == 0x13f, "sub_0xbc71f60 rbp+0x13f field");
static_assert(offsetof(sub_bc71f60_rbp, f140) == 0x140, "sub_0xbc71f60 rbp+0x140 field");
static_assert(offsetof(sub_bc71f60_rbp, f148) == 0x148, "sub_0xbc71f60 rbp+0x148 field");
static_assert(sizeof(sub_bc71f60_rbp) >= 0x149, "sub_0xbc71f60 rbp sizeof lower bound");

static_assert(offsetof(sub_bc71f60_rsi, fdc5818) == 0xdc5818, "sub_0xbc71f60 rsi+0xdc5818 field");
static_assert(offsetof(sub_bc71f60_rsi, fdc5820) == 0xdc5820, "sub_0xbc71f60 rsi+0xdc5820 field");
static_assert(sizeof(sub_bc71f60_rsi) >= 0xdc5821, "sub_0xbc71f60 rsi sizeof lower bound");

static_assert(offsetof(sub_bc71f60_rsp, f20) == 0x20, "sub_0xbc71f60 rsp+0x20 field");
static_assert(offsetof(sub_bc71f60_rsp, f28) == 0x28, "sub_0xbc71f60 rsp+0x28 field");
static_assert(offsetof(sub_bc71f60_rsp, f80) == 0x80, "sub_0xbc71f60 rsp+0x80 field");
static_assert(sizeof(sub_bc71f60_rsp) >= 0x81, "sub_0xbc71f60 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xbc71f60  push rbp; 0xbc71f61  push r15; 0xbc71f63  push r14; 0xbc71f65  push r13
uintptr_t sub_bc71f60(void* a0, void* a1, void* a2);

} // namespace native::helpers
