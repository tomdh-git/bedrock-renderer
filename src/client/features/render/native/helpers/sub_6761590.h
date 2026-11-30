#pragma once

namespace native::helpers {

// Typed state layouts for sub_6761590, reverse-engineered from the disassembly of
// [0x6761590, 0x676190a), Minecraft Windows 1.26.62.01. Offsets, widths and signedness
// come straight from the instruction operands.
//
// The function is a copy/move assignment of a frame-builder item group: RCX is the
// destination object (`dst`, copied to R10) and RDX is the source object (`src`, copied
// to RSI). It copies the leading scalars/aggregates, normalizes a small discriminator
// byte at +0x38 through a 4-way switch, conditionally copies or moves the +0x58 block
// based on the discriminator at +0x98, conditionally copies the +0xA0 block based on the
// byte at +0xB8, then copies the tail through a sub_e869ff0 field-copy of the 0x78-byte
// MoveStruct at +0xD8. `rax` during the tail is just `dst` reloaded from the stack spill
// at [rbp-8], so it has no separate struct; `rbp`/`rsp` are frame/stack only.

// Struct for base register rcx/r10 (the destination object, `dst`) [proven offsets]
#pragma pack(push, 1)
struct sub_6761590_rcx {
    std::uint64_t f00[2];          // +0x00: 16-byte block copied from src+0x00 (W 0x67615bf)
    std::uint64_t f10[2];          // +0x10: 16-byte block copied from src+0x10 (W 0x67615c2)
    std::uint64_t f20;             // +0x20: qword copied from src+0x20 (W 0x67615ca)
    std::uint64_t f28;             // +0x28: qword, switch target (W 0x67615f8, 0x676161c)
    std::uint64_t f30;             // +0x30: qword, switch target (W 0x6761624)
    std::uint8_t  f38;             // +0x38: discriminator byte (W 0x67615ce=0xFF, 0x6761628=src)
    std::uint8_t  pad0x39[0x7];    // +0x39..+0x3f padding
    std::uint64_t f40[2];          // +0x40: 16-byte block copied from src+0x40 (W 0x6761638)
    std::uint64_t f50;             // +0x50: qword copied from src+0x50 (W 0x6761630)
    float         f58;             // +0x58: float, +0x58 block target (W 0x6761665, 0x676175c)
    float         f5c;             // +0x5c: float (W 0x6761670)
    float         f60;             // +0x60: float (W 0x676167b)
    float         f64;             // +0x64: float (W 0x6761686)
    float         f68;             // +0x68: float (W 0x6761691, 0x6761761)
    float         f6c;             // +0x6c: float (W 0x676169c)
    float         f70;             // +0x70: float (W 0x67616a7)
    float         f74;             // +0x74: float (W 0x67616b2)
    float         f78;             // +0x78: float (W 0x67616bd)
    float         f7c;             // +0x7c: float (W 0x67616c8)
    float         f80;             // +0x80: float (W 0x67616d6)
    float         f84;             // +0x84: float (W 0x67616e7)
    float         f88;             // +0x88: float (W 0x67616f8)
    float         f8c;             // +0x8c: float (W 0x6761709)
    float         f90;             // +0x90: float (W 0x676171a)
    float         f94;             // +0x94: float (W 0x676172b)
    std::uint8_t  f98;             // +0x98: discriminator byte (W 0x676163d=0xFF, 0x6761765=src)
    std::uint8_t  pad0x99[0x7];    // +0x99..+0x9f padding
    float         fa0;             // +0xa0: float (W 0x6761785)
    float         fa4;             // +0xa4: float (W 0x6761796)
    float         fa8;             // +0xa8: float (W 0x67617a7)
    float         fac;             // +0xac: float (W 0x67617b8)
    float         fb0;             // +0xb0: float (W 0x67617c9)
    float         fb4;             // +0xb4: float (W 0x67617da)
    std::uint8_t  fb8;             // +0xb8: presence byte (W 0x676176c=0xFF, 0x67617e3=0)
    std::uint8_t  pad0xb9[0x3];    // +0xb9..+0xbb padding
    float         fbc;             // +0xbc: float (W 0x67617f3)
    float         fc0;             // +0xc0: float (W 0x6761804)
    float         fc4;             // +0xc4: float (W 0x6761815)
    float         fc8;             // +0xc8: float (W 0x6761826)
    std::uint8_t  pad0xcc[0x4];    // +0xcc..+0xcf padding
    std::uint64_t fd0;             // +0xd0: qword copied from src+0xd0 (W 0x6761836)
    std::uint8_t  fd8[0x78];       // +0xd8: MoveStruct copied by sub_e869ff0 (R 0x676183d)
    std::uint64_t f150;            // +0x150: qword copied from src+0x150 (W 0x6761860)
    std::uint64_t f158[2];         // +0x158: 16-byte block copied from src+0x158 (W 0x6761885)
    std::uint32_t f168;            // +0x168: dword copied from src+0x168 (W 0x6761878)
    std::uint8_t  f16c;            // +0x16c: byte copied from src+0x16c (W 0x6761893)
    std::uint8_t  pad0x16d[0x3];   // +0x16d..+0x16f padding
    float         f170;            // +0x170: float (W 0x67618a1)
    float         f174;            // +0x174: float (W 0x67618b1)
    float         f178;            // +0x178: float (W 0x67618c1)
    float         f17c;            // +0x17c: float (W 0x67618d1)
    std::uint64_t f180[2];         // +0x180: 16-byte block copied from src+0x180 (W 0x67618ee)
    std::uint64_t f190[2];         // +0x190: 16-byte block copied from src+0x190 (W 0x67618f5; the +0x19f store overlaps this field's tail and pad0x1a0's head)
    std::uint8_t  pad0x1a0[0xf];   // +0x1a0..+0x1ae padding (0x19f..0x1ae written by the overlapping +0x19f store)
};
#pragma pack(pop)

// Struct for base register rdx/rsi (the source object, `src`) [proven offsets]
#pragma pack(push, 1)
struct sub_6761590_rdx {
    std::uint64_t f00[2];          // +0x00: 16-byte block read (R 0x67615a9); +0x08 zeroed (W 0x67615b0)
    std::uint64_t f10[2];          // +0x10: 16-byte block read (R 0x67615ac) then zeroed (W 0x67615bb)
    std::uint64_t f20;             // +0x20: qword read (R 0x67615c6)
    std::uint64_t f28;             // +0x28: qword, switch source (R 0x67615e0, 0x6761618)
    std::uint64_t f30;             // +0x30: qword, refcount object pointer (R 0x676160b, 0x6761620)
    std::uint8_t  f38;             // +0x38: discriminator byte read (R 0x67615d2)
    std::uint8_t  pad0x39[0x7];    // +0x39..+0x3f padding
    std::uint64_t f40[2];          // +0x40: 16-byte block read (R 0x6761634)
    std::uint64_t f50;             // +0x50: qword read (R 0x676162c)
    std::uint64_t f58q[2];         // +0x58: 16-byte block (R 0x6761660/0x6761751, W 0x6761758 zeroed)
    std::uint64_t f68q;            // +0x68: qword read (R 0x6761745) then zeroed (W 0x6761749)
    std::uint8_t  f70;             // +0x70: first byte of the float at +0x70 (R 0x67616a2)
    std::uint8_t  pad0x71[0x27];   // +0x71..+0x97 padding (floats +0x74..+0x94 read via movss)
    std::uint8_t  f98;             // +0x98: discriminator byte read (R 0x6761645)
    std::uint8_t  pad0x99[0x7];    // +0x99..+0x9f padding
    float         fa0;             // +0xa0: float (R 0x676177d)
    float         fa4;             // +0xa4: float (R 0x676178e)
    float         fa8;             // +0xa8: float (R 0x676179f)
    float         fac;             // +0xac: float (R 0x67617b0)
    float         fb0;             // +0xb0: float (R 0x67617c1)
    float         fb4;             // +0xb4: float (R 0x67617d2)
    std::uint8_t  fb8;             // +0xb8: presence byte read (R 0x6761774)
    std::uint8_t  pad0xb9[0x3];    // +0xb9..+0xbb padding
    float         fbc;             // +0xbc: float (R 0x67617eb)
    float         fc0;             // +0xc0: float (R 0x67617fc)
    float         fc4;             // +0xc4: float (R 0x676180d)
    float         fc8;             // +0xc8: float (R 0x676181e)
    std::uint8_t  pad0xcc[0x4];    // +0xcc..+0xcf padding
    std::uint64_t fd0;             // +0xd0: qword read (R 0x676182f)
    std::uint8_t  fd8[0x78];       // +0xd8: MoveStruct copied by sub_e869ff0 (R 0x6761844)
    std::uint64_t f150;            // +0x150: qword read (R 0x6761855) then zeroed (W 0x6761867)
    std::uint64_t f158[2];         // +0x158: 16-byte block read (R 0x676187e)
    std::uint32_t f168;            // +0x168: dword read (R 0x6761872)
    std::uint8_t  f16c;            // +0x16c: byte read (R 0x676188c)
    std::uint8_t  pad0x16d[0x3];   // +0x16d..+0x16f padding
    float         f170;            // +0x170: float (R 0x6761899)
    float         f174;            // +0x174: float (R 0x67618a9)
    float         f178;            // +0x178: float (R 0x67618b9)
    float         f17c;            // +0x17c: float (R 0x67618c9)
    std::uint64_t f180[2];         // +0x180: 16-byte block read (R 0x67618d9)
    std::uint64_t f190[2];         // +0x190: 16-byte block read (R 0x67618e0; the +0x19f read overlaps this field's tail)
    std::uint8_t  pad0x1a0[0xf];   // +0x1a0..+0x1ae padding (0x19f..0x1ae read by the overlapping +0x19f load)
};
#pragma pack(pop)

static_assert(offsetof(sub_6761590_rcx, f00) == 0x00, "sub_0x6761590 rcx+0x00 field");
static_assert(offsetof(sub_6761590_rcx, f10) == 0x10, "sub_0x6761590 rcx+0x10 field");
static_assert(offsetof(sub_6761590_rcx, f20) == 0x20, "sub_0x6761590 rcx+0x20 field");
static_assert(offsetof(sub_6761590_rcx, f28) == 0x28, "sub_0x6761590 rcx+0x28 field");
static_assert(offsetof(sub_6761590_rcx, f30) == 0x30, "sub_0x6761590 rcx+0x30 field");
static_assert(offsetof(sub_6761590_rcx, f38) == 0x38, "sub_0x6761590 rcx+0x38 field");
static_assert(offsetof(sub_6761590_rcx, f40) == 0x40, "sub_0x6761590 rcx+0x40 field");
static_assert(offsetof(sub_6761590_rcx, f50) == 0x50, "sub_0x6761590 rcx+0x50 field");
static_assert(offsetof(sub_6761590_rcx, f58) == 0x58, "sub_0x6761590 rcx+0x58 field");
static_assert(offsetof(sub_6761590_rcx, f5c) == 0x5c, "sub_0x6761590 rcx+0x5c field");
static_assert(offsetof(sub_6761590_rcx, f60) == 0x60, "sub_0x6761590 rcx+0x60 field");
static_assert(offsetof(sub_6761590_rcx, f64) == 0x64, "sub_0x6761590 rcx+0x64 field");
static_assert(offsetof(sub_6761590_rcx, f68) == 0x68, "sub_0x6761590 rcx+0x68 field");
static_assert(offsetof(sub_6761590_rcx, f6c) == 0x6c, "sub_0x6761590 rcx+0x6c field");
static_assert(offsetof(sub_6761590_rcx, f70) == 0x70, "sub_0x6761590 rcx+0x70 field");
static_assert(offsetof(sub_6761590_rcx, f74) == 0x74, "sub_0x6761590 rcx+0x74 field");
static_assert(offsetof(sub_6761590_rcx, f78) == 0x78, "sub_0x6761590 rcx+0x78 field");
static_assert(offsetof(sub_6761590_rcx, f7c) == 0x7c, "sub_0x6761590 rcx+0x7c field");
static_assert(offsetof(sub_6761590_rcx, f80) == 0x80, "sub_0x6761590 rcx+0x80 field");
static_assert(offsetof(sub_6761590_rcx, f84) == 0x84, "sub_0x6761590 rcx+0x84 field");
static_assert(offsetof(sub_6761590_rcx, f88) == 0x88, "sub_0x6761590 rcx+0x88 field");
static_assert(offsetof(sub_6761590_rcx, f8c) == 0x8c, "sub_0x6761590 rcx+0x8c field");
static_assert(offsetof(sub_6761590_rcx, f90) == 0x90, "sub_0x6761590 rcx+0x90 field");
static_assert(offsetof(sub_6761590_rcx, f94) == 0x94, "sub_0x6761590 rcx+0x94 field");
static_assert(offsetof(sub_6761590_rcx, f98) == 0x98, "sub_0x6761590 rcx+0x98 field");
static_assert(offsetof(sub_6761590_rcx, fa0) == 0xa0, "sub_0x6761590 rcx+0xa0 field");
static_assert(offsetof(sub_6761590_rcx, fa4) == 0xa4, "sub_0x6761590 rcx+0xa4 field");
static_assert(offsetof(sub_6761590_rcx, fa8) == 0xa8, "sub_0x6761590 rcx+0xa8 field");
static_assert(offsetof(sub_6761590_rcx, fac) == 0xac, "sub_0x6761590 rcx+0xac field");
static_assert(offsetof(sub_6761590_rcx, fb0) == 0xb0, "sub_0x6761590 rcx+0xb0 field");
static_assert(offsetof(sub_6761590_rcx, fb4) == 0xb4, "sub_0x6761590 rcx+0xb4 field");
static_assert(offsetof(sub_6761590_rcx, fb8) == 0xb8, "sub_0x6761590 rcx+0xb8 field");
static_assert(offsetof(sub_6761590_rcx, fbc) == 0xbc, "sub_0x6761590 rcx+0xbc field");
static_assert(offsetof(sub_6761590_rcx, fc0) == 0xc0, "sub_0x6761590 rcx+0xc0 field");
static_assert(offsetof(sub_6761590_rcx, fc4) == 0xc4, "sub_0x6761590 rcx+0xc4 field");
static_assert(offsetof(sub_6761590_rcx, fc8) == 0xc8, "sub_0x6761590 rcx+0xc8 field");
static_assert(offsetof(sub_6761590_rcx, fd0) == 0xd0, "sub_0x6761590 rcx+0xd0 field");
static_assert(offsetof(sub_6761590_rcx, fd8) == 0xd8, "sub_0x6761590 rcx+0xd8 field");
static_assert(offsetof(sub_6761590_rcx, f150) == 0x150, "sub_0x6761590 rcx+0x150 field");
static_assert(offsetof(sub_6761590_rcx, f158) == 0x158, "sub_0x6761590 rcx+0x158 field");
static_assert(offsetof(sub_6761590_rcx, f168) == 0x168, "sub_0x6761590 rcx+0x168 field");
static_assert(offsetof(sub_6761590_rcx, f16c) == 0x16c, "sub_0x6761590 rcx+0x16c field");
static_assert(offsetof(sub_6761590_rcx, f170) == 0x170, "sub_0x6761590 rcx+0x170 field");
static_assert(offsetof(sub_6761590_rcx, f174) == 0x174, "sub_0x6761590 rcx+0x174 field");
static_assert(offsetof(sub_6761590_rcx, f178) == 0x178, "sub_0x6761590 rcx+0x178 field");
static_assert(offsetof(sub_6761590_rcx, f17c) == 0x17c, "sub_0x6761590 rcx+0x17c field");
static_assert(offsetof(sub_6761590_rcx, f180) == 0x180, "sub_0x6761590 rcx+0x180 field");
static_assert(offsetof(sub_6761590_rcx, f190) == 0x190, "sub_0x6761590 rcx+0x190 field");
static_assert(sizeof(sub_6761590_rcx) >= 0x1af, "sub_0x6761590 rcx sizeof lower bound");

static_assert(offsetof(sub_6761590_rdx, f00) == 0x00, "sub_0x6761590 rdx+0x00 field");
static_assert(offsetof(sub_6761590_rdx, f10) == 0x10, "sub_0x6761590 rdx+0x10 field");
static_assert(offsetof(sub_6761590_rdx, f20) == 0x20, "sub_0x6761590 rdx+0x20 field");
static_assert(offsetof(sub_6761590_rdx, f28) == 0x28, "sub_0x6761590 rdx+0x28 field");
static_assert(offsetof(sub_6761590_rdx, f30) == 0x30, "sub_0x6761590 rdx+0x30 field");
static_assert(offsetof(sub_6761590_rdx, f38) == 0x38, "sub_0x6761590 rdx+0x38 field");
static_assert(offsetof(sub_6761590_rdx, f40) == 0x40, "sub_0x6761590 rdx+0x40 field");
static_assert(offsetof(sub_6761590_rdx, f50) == 0x50, "sub_0x6761590 rdx+0x50 field");
static_assert(offsetof(sub_6761590_rdx, f58q) == 0x58, "sub_0x6761590 rdx+0x58 field");
static_assert(offsetof(sub_6761590_rdx, f68q) == 0x68, "sub_0x6761590 rdx+0x68 field");
static_assert(offsetof(sub_6761590_rdx, f70) == 0x70, "sub_0x6761590 rdx+0x70 field");
static_assert(offsetof(sub_6761590_rdx, f98) == 0x98, "sub_0x6761590 rdx+0x98 field");
static_assert(offsetof(sub_6761590_rdx, fa0) == 0xa0, "sub_0x6761590 rdx+0xa0 field");
static_assert(offsetof(sub_6761590_rdx, fb4) == 0xb4, "sub_0x6761590 rdx+0xb4 field");
static_assert(offsetof(sub_6761590_rdx, fb8) == 0xb8, "sub_0x6761590 rdx+0xb8 field");
static_assert(offsetof(sub_6761590_rdx, fbc) == 0xbc, "sub_0x6761590 rdx+0xbc field");
static_assert(offsetof(sub_6761590_rdx, fc8) == 0xc8, "sub_0x6761590 rdx+0xc8 field");
static_assert(offsetof(sub_6761590_rdx, fd0) == 0xd0, "sub_0x6761590 rdx+0xd0 field");
static_assert(offsetof(sub_6761590_rdx, fd8) == 0xd8, "sub_0x6761590 rdx+0xd8 field");
static_assert(offsetof(sub_6761590_rdx, f150) == 0x150, "sub_0x6761590 rdx+0x150 field");
static_assert(offsetof(sub_6761590_rdx, f158) == 0x158, "sub_0x6761590 rdx+0x158 field");
static_assert(offsetof(sub_6761590_rdx, f168) == 0x168, "sub_0x6761590 rdx+0x168 field");
static_assert(offsetof(sub_6761590_rdx, f16c) == 0x16c, "sub_0x6761590 rdx+0x16c field");
static_assert(offsetof(sub_6761590_rdx, f170) == 0x170, "sub_0x6761590 rdx+0x170 field");
static_assert(offsetof(sub_6761590_rdx, f17c) == 0x17c, "sub_0x6761590 rdx+0x17c field");
static_assert(offsetof(sub_6761590_rdx, f180) == 0x180, "sub_0x6761590 rdx+0x180 field");
static_assert(offsetof(sub_6761590_rdx, f190) == 0x190, "sub_0x6761590 rdx+0x190 field");
static_assert(sizeof(sub_6761590_rdx) >= 0x1af, "sub_0x6761590 rdx sizeof lower bound");

// Signature (x64 Microsoft ABI): RCX = destination object (`dst`), RDX = source object
// (`src`); the function returns void (the value left in RAX at the ret is a scratch
// leftover from the final movups, not a defined result). Prologue cited:
// 0x6761590 push rbp; 0x6761591 push rsi; 0x6761592 sub rsp,0x38; 0x6761596 lea rbp,[rsp+0x30]
void sub_6761590(void* dst, void* src);

} // namespace native::helpers