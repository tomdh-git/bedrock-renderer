#pragma once

namespace native::helpers {

// Typed state layouts for sub_67db350, reverse-engineered from the disassembly of
// [0x67db350, 0x67db732), Minecraft Windows 1.26.62.01. Offsets/widths/signedness
// come straight from the instruction operands. The function copy-constructs the
// destination object (base register rcx) from the source object (base register rdx):
// each optional sub-object is copied only when its present-byte in the source is 1,
// and refcounted source handles are moved out (zeroed) as they are copied.
// Structs are packed so every declared field sits exactly at its observed offset.

// Destination object (base register rcx / a0). Written by the function.
#pragma pack(push, 1)
struct sub_67db350_rcx {
    std::uint8_t  f0[0x10];   // +0x00: 5x uint16 + uint32 header copied from source
    float         f10;        // +0x10
    float         f14;        // +0x14
    float         f18;        // +0x18
    std::uint8_t  f1c;        // +0x1C present-byte
    std::uint8_t  pad0x1d[0x3];
    std::uint8_t  f20[0x10];  // +0x20 (movups 16)
    std::uint32_t f30;        // +0x30
    std::uint8_t  f34;        // +0x34
    std::uint8_t  pad0x35[0x3];
    float         f38;        // +0x38
    float         f3c;        // +0x3C
    float         f40;        // +0x40
    float         f44;        // +0x44
    std::uint8_t  f48[0x10];  // +0x48 (movups 16)
    std::uint8_t  f58[0x10];  // +0x58 (movups 16)
    std::uint8_t  pad0x68[0x10];
    std::uint8_t  f78;        // +0x78 present-byte
    std::uint8_t  pad0x79[0x7];
    std::uint8_t  f80[0x10];  // +0x80 (16 floats / 8-byte handle union)
    float         f90;        // +0x90
    float         f94;        // +0x94
    float         f98;        // +0x98
    float         f9c;        // +0x9C
    float         fa0;        // +0xA0
    float         fa4;        // +0xA4
    float         fa8;        // +0xA8
    float         fac;        // +0xAC
    float         fb0;        // +0xB0
    float         fb4;        // +0xB4
    float         fb8;        // +0xB8
    float         fbc;        // +0xBC
    std::uint8_t  fc0;        // +0xC0 sub-kind tag
    std::uint8_t  pad0xc1[0x7];
    std::uint8_t  fc8;        // +0xC8 present-byte
    std::uint8_t  pad0xc9[0x7];
    std::uint8_t  fd0[0x8];   // +0xD0 qword handle
    std::uint8_t  fd8[0x78];  // +0xD8 embedded MoveStruct (copied by sub_e869ff0)
    std::uint8_t  f150[0x8];  // +0x150 qword handle
    std::uint8_t  f158;       // +0x158 present-byte
    std::uint8_t  pad0x159[0x7];
    std::uint8_t  f160[0x10]; // +0x160 (movups 16)
    std::uint8_t  f170[0x10]; // +0x170 (movups 16)
    std::uint8_t  f180[0x8];  // +0x180 qword
    std::uint8_t  f188[0x8];  // +0x188 variant payload
    std::uint8_t  f190[0x8];  // +0x190 variant payload (refcounted pointer)
    std::uint8_t  f198;       // +0x198 variant index
    std::uint8_t  pad0x199[0x7];
    std::uint8_t  f1a0[0x10]; // +0x1A0 (movups 16)
    std::uint8_t  f1b0[0x8];  // +0x1B0 qword
    std::uint8_t  f1b8;       // +0x1B8 present-byte
};
#pragma pack(pop)

// Source object (base register rdx / a1). Read by the function; refcounted handles
// are zeroed in place as they are moved out.
#pragma pack(push, 1)
struct sub_67db350_rdx {
    std::uint8_t  f0[0x10];   // +0x00 header
    float         f10;        // +0x10
    float         f14;        // +0x14
    float         f18;        // +0x18
    std::uint8_t  f1c;        // +0x1C present-byte
    std::uint8_t  pad0x1d[0x3];
    std::uint8_t  f20[0x10];  // +0x20
    std::uint32_t f30;        // +0x30
    std::uint8_t  f34;        // +0x34
    std::uint8_t  pad0x35[0x3];
    float         f38;        // +0x38
    float         f3c;        // +0x3C
    float         f40;        // +0x40
    float         f44;        // +0x44
    std::uint8_t  f48[0x10];  // +0x48
    std::uint8_t  f58[0x10];  // +0x58
    std::uint8_t  pad0x68[0x10];
    std::uint8_t  f78;        // +0x78 present-byte
    std::uint8_t  pad0x79[0x7];
    std::uint8_t  f80[0x10];  // +0x80 (zeroed when moved out)
    std::uint8_t  f90[0x8];   // +0x90 qword handle (zeroed when moved out)
    float         f98;        // +0x98
    float         f9c;        // +0x9C
    float         fa0;        // +0xA0
    float         fa4;        // +0xA4
    float         fa8;        // +0xA8
    float         fac;        // +0xAC
    float         fb0;        // +0xB0
    float         fb4;        // +0xB4
    float         fb8;        // +0xB8
    float         fbc;        // +0xBC
    std::uint8_t  fc0;        // +0xC0 sub-kind tag
    std::uint8_t  pad0xc1[0x7];
    std::uint8_t  fc8;        // +0xC8 present-byte
    std::uint8_t  pad0xc9[0x7];
    std::uint8_t  fd0[0x8];   // +0xD0 qword handle
    std::uint8_t  fd8[0x78];  // +0xD8 embedded MoveStruct
    std::uint8_t  f150[0x8];  // +0x150 qword handle (zeroed when moved out)
    std::uint8_t  f158;       // +0x158 present-byte
    std::uint8_t  pad0x159[0x7];
    std::uint8_t  f160[0x10]; // +0x160
    std::uint8_t  f170[0x10]; // +0x170 (zeroed when moved out)
    std::uint8_t  f180[0x8];  // +0x180 qword
    std::uint8_t  f188[0x8];  // +0x188 variant payload
    std::uint8_t  f190[0x8];  // +0x190 variant payload (refcounted pointer)
    std::uint8_t  f198;       // +0x198 variant index
    std::uint8_t  pad0x199[0x7];
    std::uint8_t  f1a0[0x10]; // +0x1A0
    std::uint8_t  f1b0[0x8];  // +0x1B0 qword
    std::uint8_t  f1b8;       // +0x1B8 present-byte
};
#pragma pack(pop)

// Stack frame base rbp: only the saved-frame slot at [rbp] is touched (prologue).
#pragma pack(push, 1)
struct sub_67db350_rbp {
    std::uint64_t f0;   // +0x00 saved rbp slot
};
#pragma pack(pop)

// Stack pointer rsp after sub rsp,0x38: only [rsp+0x30] (== [rbp]) is touched.
#pragma pack(push, 1)
struct sub_67db350_rsp {
    std::uint8_t pad0x00[0x30];
    std::uint8_t f30;   // +0x30
};
#pragma pack(pop)

static_assert(offsetof(sub_67db350_rcx, f0) == 0x0, "rcx+0x0");
static_assert(offsetof(sub_67db350_rcx, f10) == 0x10, "rcx+0x10");
static_assert(offsetof(sub_67db350_rcx, f14) == 0x14, "rcx+0x14");
static_assert(offsetof(sub_67db350_rcx, f18) == 0x18, "rcx+0x18");
static_assert(offsetof(sub_67db350_rcx, f1c) == 0x1c, "rcx+0x1c");
static_assert(offsetof(sub_67db350_rcx, f20) == 0x20, "rcx+0x20");
static_assert(offsetof(sub_67db350_rcx, f30) == 0x30, "rcx+0x30");
static_assert(offsetof(sub_67db350_rcx, f34) == 0x34, "rcx+0x34");
static_assert(offsetof(sub_67db350_rcx, f38) == 0x38, "rcx+0x38");
static_assert(offsetof(sub_67db350_rcx, f3c) == 0x3c, "rcx+0x3c");
static_assert(offsetof(sub_67db350_rcx, f40) == 0x40, "rcx+0x40");
static_assert(offsetof(sub_67db350_rcx, f44) == 0x44, "rcx+0x44");
static_assert(offsetof(sub_67db350_rcx, f48) == 0x48, "rcx+0x48");
static_assert(offsetof(sub_67db350_rcx, f58) == 0x58, "rcx+0x58");
static_assert(offsetof(sub_67db350_rcx, f78) == 0x78, "rcx+0x78");
static_assert(offsetof(sub_67db350_rcx, f80) == 0x80, "rcx+0x80");
static_assert(offsetof(sub_67db350_rcx, f90) == 0x90, "rcx+0x90");
static_assert(offsetof(sub_67db350_rcx, f94) == 0x94, "rcx+0x94");
static_assert(offsetof(sub_67db350_rcx, f98) == 0x98, "rcx+0x98");
static_assert(offsetof(sub_67db350_rcx, f9c) == 0x9c, "rcx+0x9c");
static_assert(offsetof(sub_67db350_rcx, fa0) == 0xa0, "rcx+0xa0");
static_assert(offsetof(sub_67db350_rcx, fa4) == 0xa4, "rcx+0xa4");
static_assert(offsetof(sub_67db350_rcx, fa8) == 0xa8, "rcx+0xa8");
static_assert(offsetof(sub_67db350_rcx, fac) == 0xac, "rcx+0xac");
static_assert(offsetof(sub_67db350_rcx, fb0) == 0xb0, "rcx+0xb0");
static_assert(offsetof(sub_67db350_rcx, fb4) == 0xb4, "rcx+0xb4");
static_assert(offsetof(sub_67db350_rcx, fb8) == 0xb8, "rcx+0xb8");
static_assert(offsetof(sub_67db350_rcx, fbc) == 0xbc, "rcx+0xbc");
static_assert(offsetof(sub_67db350_rcx, fc0) == 0xc0, "rcx+0xc0");
static_assert(offsetof(sub_67db350_rcx, fc8) == 0xc8, "rcx+0xc8");
static_assert(offsetof(sub_67db350_rcx, fd0) == 0xd0, "rcx+0xd0");
static_assert(offsetof(sub_67db350_rcx, fd8) == 0xd8, "rcx+0xd8");
static_assert(offsetof(sub_67db350_rcx, f150) == 0x150, "rcx+0x150");
static_assert(offsetof(sub_67db350_rcx, f158) == 0x158, "rcx+0x158");
static_assert(offsetof(sub_67db350_rcx, f160) == 0x160, "rcx+0x160");
static_assert(offsetof(sub_67db350_rcx, f170) == 0x170, "rcx+0x170");
static_assert(offsetof(sub_67db350_rcx, f180) == 0x180, "rcx+0x180");
static_assert(offsetof(sub_67db350_rcx, f188) == 0x188, "rcx+0x188");
static_assert(offsetof(sub_67db350_rcx, f190) == 0x190, "rcx+0x190");
static_assert(offsetof(sub_67db350_rcx, f198) == 0x198, "rcx+0x198");
static_assert(offsetof(sub_67db350_rcx, f1a0) == 0x1a0, "rcx+0x1a0");
static_assert(offsetof(sub_67db350_rcx, f1b0) == 0x1b0, "rcx+0x1b0");
static_assert(offsetof(sub_67db350_rcx, f1b8) == 0x1b8, "rcx+0x1b8");
static_assert(sizeof(sub_67db350_rcx) >= 0x1b9, "rcx sizeof");

static_assert(offsetof(sub_67db350_rdx, f0) == 0x0, "rdx+0x0");
static_assert(offsetof(sub_67db350_rdx, f10) == 0x10, "rdx+0x10");
static_assert(offsetof(sub_67db350_rdx, f14) == 0x14, "rdx+0x14");
static_assert(offsetof(sub_67db350_rdx, f18) == 0x18, "rdx+0x18");
static_assert(offsetof(sub_67db350_rdx, f1c) == 0x1c, "rdx+0x1c");
static_assert(offsetof(sub_67db350_rdx, f20) == 0x20, "rdx+0x20");
static_assert(offsetof(sub_67db350_rdx, f30) == 0x30, "rdx+0x30");
static_assert(offsetof(sub_67db350_rdx, f34) == 0x34, "rdx+0x34");
static_assert(offsetof(sub_67db350_rdx, f38) == 0x38, "rdx+0x38");
static_assert(offsetof(sub_67db350_rdx, f3c) == 0x3c, "rdx+0x3c");
static_assert(offsetof(sub_67db350_rdx, f40) == 0x40, "rdx+0x40");
static_assert(offsetof(sub_67db350_rdx, f44) == 0x44, "rdx+0x44");
static_assert(offsetof(sub_67db350_rdx, f48) == 0x48, "rdx+0x48");
static_assert(offsetof(sub_67db350_rdx, f58) == 0x58, "rdx+0x58");
static_assert(offsetof(sub_67db350_rdx, f78) == 0x78, "rdx+0x78");
static_assert(offsetof(sub_67db350_rdx, f80) == 0x80, "rdx+0x80");
static_assert(offsetof(sub_67db350_rdx, f90) == 0x90, "rdx+0x90");
static_assert(offsetof(sub_67db350_rdx, f98) == 0x98, "rdx+0x98");
static_assert(offsetof(sub_67db350_rdx, f9c) == 0x9c, "rdx+0x9c");
static_assert(offsetof(sub_67db350_rdx, fa0) == 0xa0, "rdx+0xa0");
static_assert(offsetof(sub_67db350_rdx, fa4) == 0xa4, "rdx+0xa4");
static_assert(offsetof(sub_67db350_rdx, fa8) == 0xa8, "rdx+0xa8");
static_assert(offsetof(sub_67db350_rdx, fac) == 0xac, "rdx+0xac");
static_assert(offsetof(sub_67db350_rdx, fb0) == 0xb0, "rdx+0xb0");
static_assert(offsetof(sub_67db350_rdx, fb4) == 0xb4, "rdx+0xb4");
static_assert(offsetof(sub_67db350_rdx, fb8) == 0xb8, "rdx+0xb8");
static_assert(offsetof(sub_67db350_rdx, fbc) == 0xbc, "rdx+0xbc");
static_assert(offsetof(sub_67db350_rdx, fc0) == 0xc0, "rdx+0xc0");
static_assert(offsetof(sub_67db350_rdx, fc8) == 0xc8, "rdx+0xc8");
static_assert(offsetof(sub_67db350_rdx, fd0) == 0xd0, "rdx+0xd0");
static_assert(offsetof(sub_67db350_rdx, fd8) == 0xd8, "rdx+0xd8");
static_assert(offsetof(sub_67db350_rdx, f150) == 0x150, "rdx+0x150");
static_assert(offsetof(sub_67db350_rdx, f158) == 0x158, "rdx+0x158");
static_assert(offsetof(sub_67db350_rdx, f160) == 0x160, "rdx+0x160");
static_assert(offsetof(sub_67db350_rdx, f170) == 0x170, "rdx+0x170");
static_assert(offsetof(sub_67db350_rdx, f180) == 0x180, "rdx+0x180");
static_assert(offsetof(sub_67db350_rdx, f188) == 0x188, "rdx+0x188");
static_assert(offsetof(sub_67db350_rdx, f190) == 0x190, "rdx+0x190");
static_assert(offsetof(sub_67db350_rdx, f198) == 0x198, "rdx+0x198");
static_assert(offsetof(sub_67db350_rdx, f1a0) == 0x1a0, "rdx+0x1a0");
static_assert(offsetof(sub_67db350_rdx, f1b0) == 0x1b0, "rdx+0x1b0");
static_assert(offsetof(sub_67db350_rdx, f1b8) == 0x1b8, "rdx+0x1b8");
static_assert(sizeof(sub_67db350_rdx) >= 0x1b9, "rdx sizeof");

static_assert(offsetof(sub_67db350_rbp, f0) == 0x0, "rbp+0x0");
static_assert(sizeof(sub_67db350_rbp) >= 0x8, "rbp sizeof");

static_assert(offsetof(sub_67db350_rsp, f30) == 0x30, "rsp+0x30");
static_assert(sizeof(sub_67db350_rsp) >= 0x31, "rsp sizeof");

// Signature (x64 Microsoft ABI): copies fields from a1 (rdx) into a0 (rcx) and
// returns a0 (rax = r10 = rcx at 0x67db728). Prologue: 0x67db350 push rbp;
// 0x67db351 push rsi; 0x67db352 sub rsp,0x38; 0x67db356 lea rbp,[rsp+0x30].
void* sub_67db350(void* a0, void* a1);

} // namespace native::helpers