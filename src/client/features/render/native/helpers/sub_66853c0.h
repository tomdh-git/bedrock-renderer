#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_66853c0, reverse-engineered from the disassembly
// of [0x66853c0, 0x66858ba), Minecraft Windows 1.26.62.01.
// Offsets/widths are proven from instruction operands; field names are the
// lifter's choice. Each struct is packed(#pragma pack(1)) with explicit padding
// so every field sits exactly at its observed offset and offsetof() matches.
// sizeof is a lower bound; the real object may have more tail bytes.

// ---------------------------------------------------------------------------
// Base register rcx  ->  this / a0  (game object with a ring-buffer cursor)
// ---------------------------------------------------------------------------
#pragma pack(push, 1)
struct sub_66853c0_rcx {
    std::uint64_t field0[2];      // +0x00
    std::uint64_t field10;        // +0x10
    std::uint8_t pad0x18[0x890];  // +0x18..+0x8a7
    std::uint64_t cursor;         // +0x8a8  (a0+0x8A8) read & added
    std::uint64_t end_cursor;     // +0x8b0  (a0+0x8B0) compared (8-byte cmp)
};
#pragma pack(pop)

// ---------------------------------------------------------------------------
// Base register rdx  ->  a1  (vertex/attribute block, mostly floats)
// ---------------------------------------------------------------------------
#pragma pack(push, 1)
struct sub_66853c0_rdx {
    std::uint64_t field0[2];      // +0x00
    // +0x08 read as part of field0 (overlapping; no separate field)
    std::uint64_t field10;        // +0x10  (lea r9,[rdx+0x10]; written as 8-byte qword)
    float attr18;                 // +0x18
    float attr1c;                 // +0x1c
    float attr20;                 // +0x20
    float attr24;                 // +0x24
    float attr28;                 // +0x28  (lea rcx,[rdx+0x28])
    float attr2c;                 // +0x2c
    float attr30;                 // +0x30
    float attr34;                 // +0x34
    float attr38;                 // +0x38
    float attr3c;                 // +0x3c
    float attr40;                 // +0x40
    float attr44;                 // +0x44
    float attr48;                 // +0x48
    float attr4c;                 // +0x4c
    float attr50;                 // +0x50
    float attr54;                 // +0x54
    float attr58;                 // +0x58
    float attr5c;                 // +0x5c
    float attr60;                 // +0x60
    float attr64;                 // +0x64
    float attr68;                 // +0x68
    float attr6c;                 // +0x6c
    float attr70;                 // +0x70
    float attr74;                 // +0x74
    float attr78;                 // +0x78
    float attr7c;                 // +0x7c
    float attr80;                 // +0x80
    float attr84;                 // +0x84
    float attr88;                 // +0x88
    float attr8c;                 // +0x8c
    float attr90;                 // +0x90
    float attr94;                 // +0x94
    float attr98;                 // +0x98
    float attr9c;                 // +0x9c
    float attra0;                 // +0xa0
    float attra4;                 // +0xa4
    float attra8;                 // +0xa8
    float attrac;                 // +0xac
    float attrb0;                 // +0xb0
    float attrb4;                 // +0xb4
    float attrb8;                 // +0xb8
    float attrbc;                 // +0xbc
    float attrc0;                 // +0xc0
    float attrc4;                 // +0xc4
    float attrc8;                 // +0xc8
    float attrcc;                 // +0xcc
    float attrd0;                 // +0xd0
    std::uint64_t attrd4[2];      // +0xd4
    std::uint8_t atte4;           // +0xe4
    std::uint8_t pad0xe5[0x3];    // +0xe5..+0xe7
    std::uint64_t atte8[2];       // +0xe8
    std::uint8_t attf8;           // +0xf8
    std::uint8_t pad0xf9[0x7];    // +0xf9..+0xff
    std::uint8_t att100;          // +0x100
    std::uint8_t pad0x101[0x7];   // +0x101..+0x107
    std::uint8_t att108;          // +0x108
    std::uint8_t pad0x109[0x7];   // +0x109..+0x10f
    std::uint8_t att110;          // +0x110
};
#pragma pack(pop)

// ---------------------------------------------------------------------------
// Base register r8  ->  a2  (small packed descriptor)
// ---------------------------------------------------------------------------
#pragma pack(push, 1)
struct sub_66853c0_r8 {
    std::uint16_t field0;         // +0x00  (movzx ecx,word ptr [r8])
    std::uint8_t pad0x02[0x2];    // +0x02..+0x03
    float attr4;                  // +0x04
    float attr8;                  // +0x08
    float attrc;                  // +0x0c
    float attr10;                 // +0x10  (mulss xmm0,[r8+0x10] reads float)
    float attr14;                 // +0x14
    std::uint8_t field18;         // +0x18  (movzx ecx,byte ptr [r8+0x18])
};
#pragma pack(pop)

// ---------------------------------------------------------------------------
// Base register rbp  ->  stack frame (locals + spilled state)
// ---------------------------------------------------------------------------
#pragma pack(push, 1)
struct sub_66853c0_rbp {
    std::uint8_t pad0x00[0x8];    // +0x00..+0x07
    std::uint64_t field8;         // +0x08
    std::uint8_t flag_c;          // +0x10
    std::uint8_t pad0x11[0x7];    // +0x11..+0x17
    std::uint64_t field18[2];     // +0x18
    std::uint64_t field28;        // +0x28
    float f30;                    // +0x30
    float f34;                    // +0x34
    float f38;                    // +0x38
    float f3c;                    // +0x3c
    float f40;                    // +0x40
    float f44;                    // +0x44
    float f48;                    // +0x48
    float f4c;                    // +0x4c
    float f50;                    // +0x50
    float f54;                    // +0x54
    float f58;                    // +0x58
    float f5c;                    // +0x5c
    float f60;                    // +0x60
    float f64;                    // +0x64
    float f68;                    // +0x68
    float f6c;                    // +0x6c
    float f70;                    // +0x70
    float f74;                    // +0x74
    float f78;                    // +0x78
    float f7c;                    // +0x7c
    float f80;                    // +0x80
    float f84;                    // +0x84
    float f88;                    // +0x88
    float f8c;                    // +0x8c
    float f90;                    // +0x90
    float f94;                    // +0x94
    float f98;                    // +0x98
    float f9c;                    // +0x9c
    float fa0;                    // +0xa0
    float fa4;                    // +0xa4
    float fa8;                    // +0xa8
    float fac;                    // +0xac
    float fb0;                    // +0xb0
    float fb4;                    // +0xb4
    float fb8;                    // +0xb8
    float fbc;                    // +0xbc
    float fc0;                    // +0xc0
    float fc4;                    // +0xc4
    float fc8;                    // +0xc8
    float fcc;                    // +0xcc
    float fd0;                    // +0xd0
    float fd4;                    // +0xd4
    float fd8;                    // +0xd8
    float fdc;                    // +0xdc
    float fe0;                    // +0xe0
    float fe4;                    // +0xe4
    float fe8;                    // +0xe8
    std::uint64_t fec[2];         // +0xec
    std::uint32_t ffc;            // +0xfc
    void* f100[2];                // +0x100
    std::uint64_t field110;       // +0x110
    std::uint8_t flag118;         // +0x118
    std::uint8_t pad0x119[0x7];   // +0x119..+0x11f
    std::uint64_t field120;       // +0x120
    std::uint32_t field128;       // +0x128
    std::uint8_t pad0x12c[0x4];   // +0x12c..+0x12f
    std::uint8_t field130;        // +0x130 (written as uint16_t)
    std::uint8_t pad0x131[0x3];   // +0x131..+0x133
    std::uint8_t field134;        // +0x134 (written as uint32_t)
    std::uint8_t pad0x135[0x3];   // +0x135..+0x137
    float field138;               // +0x138
    std::uint8_t field13c;        // +0x13c
    std::uint8_t pad0x13d[0x3];   // +0x13d..+0x13f
    std::uint64_t field140;       // +0x140
};
#pragma pack(pop)

// ---------------------------------------------------------------------------
// Base register rsp  ->  stack spill slots
// ---------------------------------------------------------------------------
#pragma pack(push, 1)
struct sub_66853c0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f
    std::uint64_t slot20;         // +0x20
    std::uint8_t slot28;          // +0x28
    std::uint8_t pad0x29[0x7];    // +0x29..+0x2f
    float slot30;                 // +0x30
    std::uint8_t pad0x34[0x4];    // +0x34..+0x37
    float slot38;                 // +0x38
    std::uint8_t pad0x3c[0x4];    // +0x3c..+0x3f
    float slot40;                 // +0x40
    std::uint8_t pad0x44[0x4];    // +0x44..+0x47
    std::uint8_t slot48;          // +0x48
    std::uint8_t pad0x49[0x7];    // +0x49..+0x4f
    std::uint8_t slot50;          // +0x50
    std::uint8_t pad0x51[0x7];    // +0x51..+0x57
    std::uint8_t slot58;          // +0x58
    std::uint8_t pad0x59[0x7];    // +0x59..+0x5f
    std::uint8_t slot60;          // +0x60
    std::uint8_t pad0x61[0x1f];   // +0x61..+0x7f
    std::uint8_t slot80;          // +0x80  (reads [rbp+0x80] = saved rbp)
};
#pragma pack(pop)

// ---------------------------------------------------------------------------
// Base register rsi+0x8A8  ->  ring-buffer slot object (a0+0x8A8)
// ---------------------------------------------------------------------------
#pragma pack(push, 1)
struct sub_66853c0_slot {
    std::uint64_t field0[2];      // +0x00
    std::uint64_t field10;        // +0x10  (written as 8-byte qword)
    float f18;                    // +0x18
    float f1c;                    // +0x1c
    float f20;                    // +0x20
    float f24;                    // +0x24
    float f28;                    // +0x28
    float f2c;                    // +0x2c
    float f30;                    // +0x30
    float f34;                    // +0x34
    float f38;                    // +0x38
    float f3c;                    // +0x3c
    float f40;                    // +0x40
    float f44;                    // +0x44
    float f48;                    // +0x48
    float f4c;                    // +0x4c
    float f50;                    // +0x50
    float f54;                    // +0x54
    float f58;                    // +0x58
    float f5c;                    // +0x5c
    float f60;                    // +0x60
    float f64;                    // +0x64
    float f68;                    // +0x68
    float f6c;                    // +0x6c
    float f70;                    // +0x70
    float f74;                    // +0x74
    float f78;                    // +0x78
    float f7c;                    // +0x7c
    float f80;                    // +0x80
    float f84;                    // +0x84
    float f88;                    // +0x88
    float f8c;                    // +0x8c
    float f90;                    // +0x90
    float f94;                    // +0x94
    float f98;                    // +0x98
    float f9c;                    // +0x9c
    float fa0;                    // +0xa0
    float fa4;                    // +0xa4
    float fa8;                    // +0xa8
    float fac;                    // +0xac
    float fb0;                    // +0xb0
    float fb4;                    // +0xb4
    float fb8;                    // +0xb8
    float fbc;                    // +0xbc
    float fc0;                    // +0xc0
    float fc4;                    // +0xc4
    float fc8;                    // +0xc8
    float fcc;                    // +0xcc
    float fd0;                    // +0xd0
    std::uint64_t fd4[2];         // +0xd4
    std::uint32_t fe4;            // +0xe4  (mov [rdx+0xE4],eax writes 4 bytes)
    std::uint64_t fe8[2];         // +0xe8
    std::uint64_t f8;             // +0xf8  (mov [rdx+0xF8],rax writes 8 bytes)
    std::uint8_t f100;            // +0x100
    std::uint8_t pad0x101[0x7];   // +0x101..+0x107
    std::uint64_t f108;           // +0x108  (mov [rdx+0x108],rax writes 8 bytes)
    std::uint32_t f110;           // +0x110  (mov [rdx+0x110],eax writes 4 bytes)
};
#pragma pack(pop)

// ---------------------------------------------------------------------------
// static_asserts: every field read or written has an offsetof check
// ---------------------------------------------------------------------------

static_assert(offsetof(sub_66853c0_rcx, field0) == 0x0, "sub_66853c0 rcx+0x0");
static_assert(offsetof(sub_66853c0_rcx, field10) == 0x10, "sub_66853c0 rcx+0x10");
static_assert(offsetof(sub_66853c0_rcx, cursor) == 0x8a8, "sub_66853c0 rcx+0x8a8");
static_assert(offsetof(sub_66853c0_rcx, end_cursor) == 0x8b0, "sub_66853c0 rcx+0x8b0");
static_assert(sizeof(sub_66853c0_rcx) >= 0x8b8, "sub_66853c0 rcx sizeof lower bound");

static_assert(offsetof(sub_66853c0_rdx, field0) == 0x0, "sub_66853c0 rdx+0x0");
static_assert(offsetof(sub_66853c0_rdx, field10) == 0x10, "sub_66853c0 rdx+0x10");
static_assert(offsetof(sub_66853c0_rdx, attr18) == 0x18, "sub_66853c0 rdx+0x18");
static_assert(offsetof(sub_66853c0_rdx, attr1c) == 0x1c, "sub_66853c0 rdx+0x1c");
static_assert(offsetof(sub_66853c0_rdx, attr20) == 0x20, "sub_66853c0 rdx+0x20");
static_assert(offsetof(sub_66853c0_rdx, attr24) == 0x24, "sub_66853c0 rdx+0x24");
static_assert(offsetof(sub_66853c0_rdx, attr28) == 0x28, "sub_66853c0 rdx+0x28");
static_assert(offsetof(sub_66853c0_rdx, attr2c) == 0x2c, "sub_66853c0 rdx+0x2c");
static_assert(offsetof(sub_66853c0_rdx, attr30) == 0x30, "sub_66853c0 rdx+0x30");
static_assert(offsetof(sub_66853c0_rdx, attr34) == 0x34, "sub_66853c0 rdx+0x34");
static_assert(offsetof(sub_66853c0_rdx, attr38) == 0x38, "sub_66853c0 rdx+0x38");
static_assert(offsetof(sub_66853c0_rdx, attr3c) == 0x3c, "sub_66853c0 rdx+0x3c");
static_assert(offsetof(sub_66853c0_rdx, attr40) == 0x40, "sub_66853c0 rdx+0x40");
static_assert(offsetof(sub_66853c0_rdx, attr44) == 0x44, "sub_66853c0 rdx+0x44");
static_assert(offsetof(sub_66853c0_rdx, attr48) == 0x48, "sub_66853c0 rdx+0x48");
static_assert(offsetof(sub_66853c0_rdx, attr4c) == 0x4c, "sub_66853c0 rdx+0x4c");
static_assert(offsetof(sub_66853c0_rdx, attr50) == 0x50, "sub_66853c0 rdx+0x50");
static_assert(offsetof(sub_66853c0_rdx, attr54) == 0x54, "sub_66853c0 rdx+0x54");
static_assert(offsetof(sub_66853c0_rdx, attr58) == 0x58, "sub_66853c0 rdx+0x58");
static_assert(offsetof(sub_66853c0_rdx, attr5c) == 0x5c, "sub_66853c0 rdx+0x5c");
static_assert(offsetof(sub_66853c0_rdx, attr60) == 0x60, "sub_66853c0 rdx+0x60");
static_assert(offsetof(sub_66853c0_rdx, attr64) == 0x64, "sub_66853c0 rdx+0x64");
static_assert(offsetof(sub_66853c0_rdx, attr68) == 0x68, "sub_66853c0 rdx+0x68");
static_assert(offsetof(sub_66853c0_rdx, attr6c) == 0x6c, "sub_66853c0 rdx+0x6c");
static_assert(offsetof(sub_66853c0_rdx, attr70) == 0x70, "sub_66853c0 rdx+0x70");
static_assert(offsetof(sub_66853c0_rdx, attr74) == 0x74, "sub_66853c0 rdx+0x74");
static_assert(offsetof(sub_66853c0_rdx, attr78) == 0x78, "sub_66853c0 rdx+0x78");
static_assert(offsetof(sub_66853c0_rdx, attr7c) == 0x7c, "sub_66853c0 rdx+0x7c");
static_assert(offsetof(sub_66853c0_rdx, attr80) == 0x80, "sub_66853c0 rdx+0x80");
static_assert(offsetof(sub_66853c0_rdx, attr84) == 0x84, "sub_66853c0 rdx+0x84");
static_assert(offsetof(sub_66853c0_rdx, attr88) == 0x88, "sub_66853c0 rdx+0x88");
static_assert(offsetof(sub_66853c0_rdx, attr8c) == 0x8c, "sub_66853c0 rdx+0x8c");
static_assert(offsetof(sub_66853c0_rdx, attr90) == 0x90, "sub_66853c0 rdx+0x90");
static_assert(offsetof(sub_66853c0_rdx, attr94) == 0x94, "sub_66853c0 rdx+0x94");
static_assert(offsetof(sub_66853c0_rdx, attr98) == 0x98, "sub_66853c0 rdx+0x98");
static_assert(offsetof(sub_66853c0_rdx, attr9c) == 0x9c, "sub_66853c0 rdx+0x9c");
static_assert(offsetof(sub_66853c0_rdx, attra0) == 0xa0, "sub_66853c0 rdx+0xa0");
static_assert(offsetof(sub_66853c0_rdx, attra4) == 0xa4, "sub_66853c0 rdx+0xa4");
static_assert(offsetof(sub_66853c0_rdx, attra8) == 0xa8, "sub_66853c0 rdx+0xa8");
static_assert(offsetof(sub_66853c0_rdx, attrac) == 0xac, "sub_66853c0 rdx+0xac");
static_assert(offsetof(sub_66853c0_rdx, attrb0) == 0xb0, "sub_66853c0 rdx+0xb0");
static_assert(offsetof(sub_66853c0_rdx, attrb4) == 0xb4, "sub_66853c0 rdx+0xb4");
static_assert(offsetof(sub_66853c0_rdx, attrb8) == 0xb8, "sub_66853c0 rdx+0xb8");
static_assert(offsetof(sub_66853c0_rdx, attrbc) == 0xbc, "sub_66853c0 rdx+0xbc");
static_assert(offsetof(sub_66853c0_rdx, attrc0) == 0xc0, "sub_66853c0 rdx+0xc0");
static_assert(offsetof(sub_66853c0_rdx, attrc4) == 0xc4, "sub_66853c0 rdx+0xc4");
static_assert(offsetof(sub_66853c0_rdx, attrc8) == 0xc8, "sub_66853c0 rdx+0xc8");
static_assert(offsetof(sub_66853c0_rdx, attrcc) == 0xcc, "sub_66853c0 rdx+0xcc");
static_assert(offsetof(sub_66853c0_rdx, attrd0) == 0xd0, "sub_66853c0 rdx+0xd0");
static_assert(offsetof(sub_66853c0_rdx, attrd4) == 0xd4, "sub_66853c0 rdx+0xd4");
static_assert(offsetof(sub_66853c0_rdx, atte4) == 0xe4, "sub_66853c0 rdx+0xe4");
static_assert(offsetof(sub_66853c0_rdx, atte8) == 0xe8, "sub_66853c0 rdx+0xe8");
static_assert(offsetof(sub_66853c0_rdx, attf8) == 0xf8, "sub_66853c0 rdx+0xf8");
static_assert(offsetof(sub_66853c0_rdx, att100) == 0x100, "sub_66853c0 rdx+0x100");
static_assert(offsetof(sub_66853c0_rdx, att108) == 0x108, "sub_66853c0 rdx+0x108");
static_assert(offsetof(sub_66853c0_rdx, att110) == 0x110, "sub_66853c0 rdx+0x110");
static_assert(sizeof(sub_66853c0_rdx) >= 0x111, "sub_66853c0 rdx sizeof lower bound");

static_assert(offsetof(sub_66853c0_r8, field0) == 0x0, "sub_66853c0 r8+0x0");
static_assert(offsetof(sub_66853c0_r8, attr4) == 0x4, "sub_66853c0 r8+0x4");
static_assert(offsetof(sub_66853c0_r8, attr8) == 0x8, "sub_66853c0 r8+0x8");
static_assert(offsetof(sub_66853c0_r8, attrc) == 0xc, "sub_66853c0 r8+0xc");
static_assert(offsetof(sub_66853c0_r8, attr10) == 0x10, "sub_66853c0 r8+0x10");
static_assert(offsetof(sub_66853c0_r8, attr14) == 0x14, "sub_66853c0 r8+0x14");
static_assert(offsetof(sub_66853c0_r8, field18) == 0x18, "sub_66853c0 r8+0x18");
static_assert(sizeof(sub_66853c0_r8) >= 0x19, "sub_66853c0 r8 sizeof lower bound");

static_assert(offsetof(sub_66853c0_rbp, field8) == 0x8, "sub_66853c0 rbp+0x8");
static_assert(offsetof(sub_66853c0_rbp, flag_c) == 0x10, "sub_66853c0 rbp+0x10");
static_assert(offsetof(sub_66853c0_rbp, field18) == 0x18, "sub_66853c0 rbp+0x18");
static_assert(offsetof(sub_66853c0_rbp, field28) == 0x28, "sub_66853c0 rbp+0x28");
static_assert(offsetof(sub_66853c0_rbp, f30) == 0x30, "sub_66853c0 rbp+0x30");
static_assert(offsetof(sub_66853c0_rbp, f34) == 0x34, "sub_66853c0 rbp+0x34");
static_assert(offsetof(sub_66853c0_rbp, f38) == 0x38, "sub_66853c0 rbp+0x38");
static_assert(offsetof(sub_66853c0_rbp, f3c) == 0x3c, "sub_66853c0 rbp+0x3c");
static_assert(offsetof(sub_66853c0_rbp, f40) == 0x40, "sub_66853c0 rbp+0x40");
static_assert(offsetof(sub_66853c0_rbp, f44) == 0x44, "sub_66853c0 rbp+0x44");
static_assert(offsetof(sub_66853c0_rbp, f48) == 0x48, "sub_66853c0 rbp+0x48");
static_assert(offsetof(sub_66853c0_rbp, f4c) == 0x4c, "sub_66853c0 rbp+0x4c");
static_assert(offsetof(sub_66853c0_rbp, f50) == 0x50, "sub_66853c0 rbp+0x50");
static_assert(offsetof(sub_66853c0_rbp, f54) == 0x54, "sub_66853c0 rbp+0x54");
static_assert(offsetof(sub_66853c0_rbp, f58) == 0x58, "sub_66853c0 rbp+0x58");
static_assert(offsetof(sub_66853c0_rbp, f5c) == 0x5c, "sub_66853c0 rbp+0x5c");
static_assert(offsetof(sub_66853c0_rbp, f60) == 0x60, "sub_66853c0 rbp+0x60");
static_assert(offsetof(sub_66853c0_rbp, f64) == 0x64, "sub_66853c0 rbp+0x64");
static_assert(offsetof(sub_66853c0_rbp, f68) == 0x68, "sub_66853c0 rbp+0x68");
static_assert(offsetof(sub_66853c0_rbp, f6c) == 0x6c, "sub_66853c0 rbp+0x6c");
static_assert(offsetof(sub_66853c0_rbp, f70) == 0x70, "sub_66853c0 rbp+0x70");
static_assert(offsetof(sub_66853c0_rbp, f74) == 0x74, "sub_66853c0 rbp+0x74");
static_assert(offsetof(sub_66853c0_rbp, f78) == 0x78, "sub_66853c0 rbp+0x78");
static_assert(offsetof(sub_66853c0_rbp, f7c) == 0x7c, "sub_66853c0 rbp+0x7c");
static_assert(offsetof(sub_66853c0_rbp, f80) == 0x80, "sub_66853c0 rbp+0x80");
static_assert(offsetof(sub_66853c0_rbp, f84) == 0x84, "sub_66853c0 rbp+0x84");
static_assert(offsetof(sub_66853c0_rbp, f88) == 0x88, "sub_66853c0 rbp+0x88");
static_assert(offsetof(sub_66853c0_rbp, f8c) == 0x8c, "sub_66853c0 rbp+0x8c");
static_assert(offsetof(sub_66853c0_rbp, f90) == 0x90, "sub_66853c0 rbp+0x90");
static_assert(offsetof(sub_66853c0_rbp, f94) == 0x94, "sub_66853c0 rbp+0x94");
static_assert(offsetof(sub_66853c0_rbp, f98) == 0x98, "sub_66853c0 rbp+0x98");
static_assert(offsetof(sub_66853c0_rbp, f9c) == 0x9c, "sub_66853c0 rbp+0x9c");
static_assert(offsetof(sub_66853c0_rbp, fa0) == 0xa0, "sub_66853c0 rbp+0xa0");
static_assert(offsetof(sub_66853c0_rbp, fa4) == 0xa4, "sub_66853c0 rbp+0xa4");
static_assert(offsetof(sub_66853c0_rbp, fa8) == 0xa8, "sub_66853c0 rbp+0xa8");
static_assert(offsetof(sub_66853c0_rbp, fac) == 0xac, "sub_66853c0 rbp+0xac");
static_assert(offsetof(sub_66853c0_rbp, fb0) == 0xb0, "sub_66853c0 rbp+0xb0");
static_assert(offsetof(sub_66853c0_rbp, fb4) == 0xb4, "sub_66853c0 rbp+0xb4");
static_assert(offsetof(sub_66853c0_rbp, fb8) == 0xb8, "sub_66853c0 rbp+0xb8");
static_assert(offsetof(sub_66853c0_rbp, fbc) == 0xbc, "sub_66853c0 rbp+0xbc");
static_assert(offsetof(sub_66853c0_rbp, fc0) == 0xc0, "sub_66853c0 rbp+0xc0");
static_assert(offsetof(sub_66853c0_rbp, fc4) == 0xc4, "sub_66853c0 rbp+0xc4");
static_assert(offsetof(sub_66853c0_rbp, fc8) == 0xc8, "sub_66853c0 rbp+0xc8");
static_assert(offsetof(sub_66853c0_rbp, fcc) == 0xcc, "sub_66853c0 rbp+0xcc");
static_assert(offsetof(sub_66853c0_rbp, fd0) == 0xd0, "sub_66853c0 rbp+0xd0");
static_assert(offsetof(sub_66853c0_rbp, fd4) == 0xd4, "sub_66853c0 rbp+0xd4");
static_assert(offsetof(sub_66853c0_rbp, fd8) == 0xd8, "sub_66853c0 rbp+0xd8");
static_assert(offsetof(sub_66853c0_rbp, fdc) == 0xdc, "sub_66853c0 rbp+0xdc");
static_assert(offsetof(sub_66853c0_rbp, fe0) == 0xe0, "sub_66853c0 rbp+0xe0");
static_assert(offsetof(sub_66853c0_rbp, fe4) == 0xe4, "sub_66853c0 rbp+0xe4");
static_assert(offsetof(sub_66853c0_rbp, fe8) == 0xe8, "sub_66853c0 rbp+0xe8");
static_assert(offsetof(sub_66853c0_rbp, fec) == 0xec, "sub_66853c0 rbp+0xec");
static_assert(offsetof(sub_66853c0_rbp, ffc) == 0xfc, "sub_66853c0 rbp+0xfc");
static_assert(offsetof(sub_66853c0_rbp, f100) == 0x100, "sub_66853c0 rbp+0x100");
static_assert(offsetof(sub_66853c0_rbp, field110) == 0x110, "sub_66853c0 rbp+0x110");
static_assert(offsetof(sub_66853c0_rbp, flag118) == 0x118, "sub_66853c0 rbp+0x118");
static_assert(offsetof(sub_66853c0_rbp, field120) == 0x120, "sub_66853c0 rbp+0x120");
static_assert(offsetof(sub_66853c0_rbp, field128) == 0x128, "sub_66853c0 rbp+0x128");
static_assert(offsetof(sub_66853c0_rbp, field130) == 0x130, "sub_66853c0 rbp+0x130");
static_assert(offsetof(sub_66853c0_rbp, field134) == 0x134, "sub_66853c0 rbp+0x134");
static_assert(offsetof(sub_66853c0_rbp, field138) == 0x138, "sub_66853c0 rbp+0x138");
static_assert(offsetof(sub_66853c0_rbp, field13c) == 0x13c, "sub_66853c0 rbp+0x13c");
static_assert(offsetof(sub_66853c0_rbp, field140) == 0x140, "sub_66853c0 rbp+0x140");
static_assert(sizeof(sub_66853c0_rbp) >= 0x148, "sub_66853c0 rbp sizeof lower bound");

static_assert(offsetof(sub_66853c0_rsp, slot20) == 0x20, "sub_66853c0 rsp+0x20");
static_assert(offsetof(sub_66853c0_rsp, slot28) == 0x28, "sub_66853c0 rsp+0x28");
static_assert(offsetof(sub_66853c0_rsp, slot30) == 0x30, "sub_66853c0 rsp+0x30");
static_assert(offsetof(sub_66853c0_rsp, slot38) == 0x38, "sub_66853c0 rsp+0x38");
static_assert(offsetof(sub_66853c0_rsp, slot40) == 0x40, "sub_66853c0 rsp+0x40");
static_assert(offsetof(sub_66853c0_rsp, slot48) == 0x48, "sub_66853c0 rsp+0x48");
static_assert(offsetof(sub_66853c0_rsp, slot50) == 0x50, "sub_66853c0 rsp+0x50");
static_assert(offsetof(sub_66853c0_rsp, slot58) == 0x58, "sub_66853c0 rsp+0x58");
static_assert(offsetof(sub_66853c0_rsp, slot60) == 0x60, "sub_66853c0 rsp+0x60");
static_assert(offsetof(sub_66853c0_rsp, slot80) == 0x80, "sub_66853c0 rsp+0x80");
static_assert(sizeof(sub_66853c0_rsp) >= 0x81, "sub_66853c0 rsp sizeof lower bound");

static_assert(offsetof(sub_66853c0_slot, field0) == 0x0, "sub_66853c0 slot+0x0");
static_assert(offsetof(sub_66853c0_slot, field10) == 0x10, "sub_66853c0 slot+0x10");
static_assert(offsetof(sub_66853c0_slot, f18) == 0x18, "sub_66853c0 slot+0x18");
static_assert(offsetof(sub_66853c0_slot, f1c) == 0x1c, "sub_66853c0 slot+0x1c");
static_assert(offsetof(sub_66853c0_slot, f20) == 0x20, "sub_66853c0 slot+0x20");
static_assert(offsetof(sub_66853c0_slot, f24) == 0x24, "sub_66853c0 slot+0x24");
static_assert(offsetof(sub_66853c0_slot, f28) == 0x28, "sub_66853c0 slot+0x28");
static_assert(offsetof(sub_66853c0_slot, f2c) == 0x2c, "sub_66853c0 slot+0x2c");
static_assert(offsetof(sub_66853c0_slot, f30) == 0x30, "sub_66853c0 slot+0x30");
static_assert(offsetof(sub_66853c0_slot, f34) == 0x34, "sub_66853c0 slot+0x34");
static_assert(offsetof(sub_66853c0_slot, f38) == 0x38, "sub_66853c0 slot+0x38");
static_assert(offsetof(sub_66853c0_slot, f3c) == 0x3c, "sub_66853c0 slot+0x3c");
static_assert(offsetof(sub_66853c0_slot, f40) == 0x40, "sub_66853c0 slot+0x40");
static_assert(offsetof(sub_66853c0_slot, f44) == 0x44, "sub_66853c0 slot+0x44");
static_assert(offsetof(sub_66853c0_slot, f48) == 0x48, "sub_66853c0 slot+0x48");
static_assert(offsetof(sub_66853c0_slot, f4c) == 0x4c, "sub_66853c0 slot+0x4c");
static_assert(offsetof(sub_66853c0_slot, f50) == 0x50, "sub_66853c0 slot+0x50");
static_assert(offsetof(sub_66853c0_slot, f54) == 0x54, "sub_66853c0 slot+0x54");
static_assert(offsetof(sub_66853c0_slot, f58) == 0x58, "sub_66853c0 slot+0x58");
static_assert(offsetof(sub_66853c0_slot, f5c) == 0x5c, "sub_66853c0 slot+0x5c");
static_assert(offsetof(sub_66853c0_slot, f60) == 0x60, "sub_66853c0 slot+0x60");
static_assert(offsetof(sub_66853c0_slot, f64) == 0x64, "sub_66853c0 slot+0x64");
static_assert(offsetof(sub_66853c0_slot, f68) == 0x68, "sub_66853c0 slot+0x68");
static_assert(offsetof(sub_66853c0_slot, f6c) == 0x6c, "sub_66853c0 slot+0x6c");
static_assert(offsetof(sub_66853c0_slot, f70) == 0x70, "sub_66853c0 slot+0x70");
static_assert(offsetof(sub_66853c0_slot, f74) == 0x74, "sub_66853c0 slot+0x74");
static_assert(offsetof(sub_66853c0_slot, f78) == 0x78, "sub_66853c0 slot+0x78");
static_assert(offsetof(sub_66853c0_slot, f7c) == 0x7c, "sub_66853c0 slot+0x7c");
static_assert(offsetof(sub_66853c0_slot, f80) == 0x80, "sub_66853c0 slot+0x80");
static_assert(offsetof(sub_66853c0_slot, f84) == 0x84, "sub_66853c0 slot+0x84");
static_assert(offsetof(sub_66853c0_slot, f88) == 0x88, "sub_66853c0 slot+0x88");
static_assert(offsetof(sub_66853c0_slot, f8c) == 0x8c, "sub_66853c0 slot+0x8c");
static_assert(offsetof(sub_66853c0_slot, f90) == 0x90, "sub_66853c0 slot+0x90");
static_assert(offsetof(sub_66853c0_slot, f94) == 0x94, "sub_66853c0 slot+0x94");
static_assert(offsetof(sub_66853c0_slot, f98) == 0x98, "sub_66853c0 slot+0x98");
static_assert(offsetof(sub_66853c0_slot, f9c) == 0x9c, "sub_66853c0 slot+0x9c");
static_assert(offsetof(sub_66853c0_slot, fa0) == 0xa0, "sub_66853c0 slot+0xa0");
static_assert(offsetof(sub_66853c0_slot, fa4) == 0xa4, "sub_66853c0 slot+0xa4");
static_assert(offsetof(sub_66853c0_slot, fa8) == 0xa8, "sub_66853c0 slot+0xa8");
static_assert(offsetof(sub_66853c0_slot, fac) == 0xac, "sub_66853c0 slot+0xac");
static_assert(offsetof(sub_66853c0_slot, fb0) == 0xb0, "sub_66853c0 slot+0xb0");
static_assert(offsetof(sub_66853c0_slot, fb4) == 0xb4, "sub_66853c0 slot+0xb4");
static_assert(offsetof(sub_66853c0_slot, fb8) == 0xb8, "sub_66853c0 slot+0xb8");
static_assert(offsetof(sub_66853c0_slot, fbc) == 0xbc, "sub_66853c0 slot+0xbc");
static_assert(offsetof(sub_66853c0_slot, fc0) == 0xc0, "sub_66853c0 slot+0xc0");
static_assert(offsetof(sub_66853c0_slot, fc4) == 0xc4, "sub_66853c0 slot+0xc4");
static_assert(offsetof(sub_66853c0_slot, fc8) == 0xc8, "sub_66853c0 slot+0xc8");
static_assert(offsetof(sub_66853c0_slot, fcc) == 0xcc, "sub_66853c0 slot+0xcc");
static_assert(offsetof(sub_66853c0_slot, fd0) == 0xd0, "sub_66853c0 slot+0xd0");
static_assert(offsetof(sub_66853c0_slot, fd4) == 0xd4, "sub_66853c0 slot+0xd4");
static_assert(offsetof(sub_66853c0_slot, fe4) == 0xe4, "sub_66853c0 slot+0xe4");
static_assert(offsetof(sub_66853c0_slot, fe8) == 0xe8, "sub_66853c0 slot+0xe8");
static_assert(offsetof(sub_66853c0_slot, f8) == 0xf8, "sub_66853c0 slot+0xf8");
static_assert(offsetof(sub_66853c0_slot, f100) == 0x100, "sub_66853c0 slot+0x100");
static_assert(offsetof(sub_66853c0_slot, f108) == 0x108, "sub_66853c0 slot+0x108");
static_assert(offsetof(sub_66853c0_slot, f110) == 0x110, "sub_66853c0 slot+0x110");
static_assert(sizeof(sub_66853c0_slot) >= 0x114, "sub_66853c0 slot sizeof lower bound");

// The real callee header (sub_bc567c0 is already lifted in native::bgfx).
#include "client/features/render/native/bgfx/sub_bc567c0.h"

// Convenience aliases used by the lifted implementation.
using sub_66853c0_state_t = sub_66853c0_rcx;
using sub_66853c0_arg1_t  = sub_66853c0_rdx;
using sub_66853c0_arg2_t  = sub_66853c0_r8;
using sub_66853c0_slot_t  = sub_66853c0_slot;

// Forward declarations of callees (native symbols, already lifted).
// sub_e935700 is declared in client/features/render/native/bgfx/sub_bc56190.h
// (included via sub_bc567c0.h) as native::sub_e935700(std::uintptr_t, std::uintptr_t).
void sub_675aec0(void* self, void* rdx, void* r8, void* r9);

// x64 Microsoft ABI signature for the lifted function.
// rcx = this/a0, rdx = a1, r8 = a2. Return value unused by callers (0 callers).
uintptr_t sub_66853c0(void* self, void* a1, void* a2);

} // namespace native::helpers
