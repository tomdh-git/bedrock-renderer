#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_67d14e0, reverse-engineered from the disassembly
// of [0x67d14e0, 0x67d257d), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67d14e0_rcx {
    void* vtable;   // +0x00: void* R // vtable pointer
};
#pragma pack(pop)

// Layout assertions matching observed disassembly offsets
static_assert(offsetof(sub_67d14e0_rcx, vtable) == 0x00, "vtable offset");

// Struct for base register rdx (a1 - item stack / held item) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67d14e0_rdx {
    std::uint8_t pad0x00[0x58];
    std::uint8_t itemFlags;   // +0x58: std::uint8_t R
};
#pragma pack(pop)

// Struct for base register r8 (a2 - player / entity context) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67d14e0_r8 {
    void* vtable;   // +0x00: void* R/W // vtable pointer
    std::uint8_t pad0x08[0x8];
    std::uint8_t field10;   // +0x10: std::uint8_t R
    std::uint8_t pad0x11[0x16];
    std::uint8_t field27;   // +0x27: std::uint8_t R
    std::uint8_t pad0x28[0x8];
    std::uint8_t field30;   // +0x30: std::uint8_t R
    std::uint8_t pad0x31[0x7];
    std::uint8_t field38;   // +0x38: std::uint8_t R
    std::uint8_t pad0x39[0x27];
    std::uint8_t field60;   // +0x60: std::uint8_t R
    std::uint8_t pad0x61[0x1f];
    void* field80;   // +0x80: void* R/W
    std::uint8_t field88;   // +0x88: std::uint8_t R
};
#pragma pack(pop)

// Struct for base register r9 (a3 - render context / matrix stack) [proven base, [open] name/meaning]
// Real layout matches MSVC x64 default alignment (no pack(1)); explicit padding added to match observed offsets.
struct sub_67d14e0_r9 {
    float matrix[2];           // +0x00: float[2] R/W
    std::uint8_t pad0x08[0x8]; // +0x08: padding to align field10 at 0x10
    std::uint32_t field10;     // +0x10: std::uint32_t R/W
    std::uint8_t field14;      // +0x14: std::uint8_t R/W
    std::uint8_t pad0x15[0x3]; // +0x15: padding
    float field18;             // +0x18: float R/W
    float field1c;             // +0x1c: float R/W
    float field20;             // +0x20: float R/W
    float field24;             // +0x24: float R/W
    std::uint64_t field28[2];  // +0x28: std::uint64_t[2] R/W
    std::uint64_t field38[2];  // +0x38: std::uint64_t[2] R/W
    std::uint8_t field48;      // +0x48: std::uint8_t R
    std::uint8_t pad0x49[0xf]; // +0x49: padding
    std::uint8_t field58;      // +0x58: std::uint8_t R
};

// Struct for base register r14 (temporary allocation pointer) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67d14e0_r14 {
    std::uint8_t field0;   // +0x00: std::uint8_t W
    std::uint8_t pad0x01[0x7];
    std::uint8_t field8;   // +0x08: std::uint8_t R
    std::uint8_t pad0x09[0x77];
    std::uint8_t field80;   // +0x80: std::uint8_t W
};
#pragma pack(pop)

// Struct for base register rax (return value from sub_5aba5c0 - frame data) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67d14e0_rax {
    std::uint64_t vtable;   // +0x00: std::uint64_t R
    std::uint64_t field8;   // +0x08: std::uint64_t R/RW
    std::uint64_t field10;  // +0x10: std::uint64_t R
    std::uint8_t pad0x18[0xf0];
    std::uint8_t field108;   // +0x108: std::uint8_t R
    std::uint8_t pad0x109[0x7];
    std::uint32_t field110;   // +0x110: std::uint32_t R
    std::uint8_t pad0x114[0x6c];
    std::uint64_t field180;   // +0x180: std::uint64_t R/W
    std::uint64_t field188;   // +0x188: std::uint64_t R/W
    std::uint64_t field190;   // +0x190: std::uint64_t R/W
    std::uint64_t field198;   // +0x198: std::uint64_t R/W
    std::uint64_t field1a0;   // +0x1a0: std::uint64_t R/W
    std::uint64_t field1a8;   // +0x1a8: std::uint64_t R/W
    std::uint8_t pad0x1b0[0x120];
    std::uint32_t field2d0;   // +0x2d0: std::uint32_t R
    std::uint8_t pad0x2d4[0x4];
    std::uint64_t field2d8;   // +0x2d8: std::uint64_t R/W
    std::uint8_t field2e0;   // +0x2e0: std::uint8_t R
    std::uint8_t pad0x2e1[0x7f];
    std::uint32_t field360;   // +0x360: std::uint32_t R
    std::uint8_t pad0x364[0x4];
    std::uint64_t field368;   // +0x368: std::uint64_t R/W
    std::uint8_t field370;   // +0x370: std::uint8_t R
    std::uint8_t pad0x371[0x7f];
    std::uint32_t field3f0;   // +0x3f0: std::uint32_t R
    std::uint8_t pad0x3f4[0x4];
    std::uint64_t field3f8;   // +0x3f8: std::uint64_t R/W
    std::uint8_t field400;   // +0x400: std::uint8_t R
    std::uint8_t pad0x401[0x7];
    std::uint32_t field408;   // +0x408: std::uint32_t R
    std::uint8_t pad0x40c[0x4];
    std::uint64_t field410;   // +0x410: std::uint64_t R/W
    std::uint8_t field418;   // +0x418: std::uint8_t R
    std::uint8_t pad0x419[0x16f];
    std::uint8_t field588;   // +0x588: std::uint8_t R
    std::uint8_t pad0x589[0x7];
    std::uint64_t field590;   // +0x590: std::uint64_t R/RW
    std::uint8_t field598;   // +0x598: std::uint8_t R
    std::uint8_t pad0x599[0x37];
    std::uint8_t field5d0;   // +0x5d0: std::uint8_t R
    std::uint8_t pad0x5d1[0x7];
    std::uint32_t field5d8;   // +0x5d8: std::uint32_t R
    std::uint8_t pad0x5dc[0x54];
    std::uint8_t field630;   // +0x630: std::uint8_t R
    std::uint8_t pad0x631[0x7];
    std::uint64_t field638;   // +0x638: std::uint64_t R/RW
    std::uint8_t field640;   // +0x640: std::uint8_t R
    std::uint8_t pad0x641[0x7];
    std::uint64_t field648;   // +0x648: std::uint64_t R (lea)
    std::uint32_t field650;   // +0x650: std::uint32_t R
    std::uint8_t pad0x654[0xc];
    std::uint8_t field660;   // +0x660: std::uint8_t R
    std::uint8_t pad0x661[0x7];
    std::uint32_t field668;   // +0x668: std::uint32_t R
    std::uint8_t pad0x66c[0xc];
    std::uint8_t field678;   // +0x678: std::uint8_t R
    std::uint8_t pad0x679[0x7];
    std::uint64_t field680;   // +0x680: std::uint64_t R/RW
    std::uint8_t field688;   // +0x688: std::uint8_t R
    std::uint8_t pad0x689[0x7];
    std::uint8_t field690;   // +0x690: std::uint8_t R
    std::uint8_t pad0x691[0x7];
    std::uint64_t field698;   // +0x698: std::uint64_t R/RW
    std::uint8_t field6a0;   // +0x6a0: std::uint8_t R
    std::uint8_t pad0x6a1[0x37];
    std::uint32_t field6d8;   // +0x6d8: std::uint32_t R
    std::uint8_t pad0x6dc[0x4];
    std::uint64_t field6e0;   // +0x6e0: std::uint64_t R/W
    std::uint64_t field6e8;   // +0x6e8: std::uint64_t R (cmp 8 bytes)
    std::uint8_t pad0x6f0[0x60];
    std::uint64_t field750;   // +0x750: std::uint64_t R (lea)
    std::uint64_t field758;   // +0x758: std::uint64_t R/RW
    std::uint64_t field760;   // +0x760: std::uint64_t R (cmp 8 bytes)
    std::uint64_t field768;   // +0x768: std::uint64_t R (lea)
    std::uint64_t field770;   // +0x770: std::uint64_t R/RW
    std::uint64_t field778;   // +0x778: std::uint64_t R (cmp 8 bytes)
    std::uint64_t field780;   // +0x780: std::uint64_t R (lea)
    std::uint32_t field788;   // +0x788: std::uint32_t R
    std::uint8_t pad0x78c[0x84];
    std::uint32_t field810;   // +0x810: std::uint32_t R
    std::uint8_t pad0x814[0x4];
    std::uint64_t field818;   // +0x818: std::uint64_t R/W
    std::uint64_t field820;   // +0x820: std::uint64_t R (cmp 8 bytes)
    std::uint32_t field828;   // +0x828: std::uint32_t R
    std::uint8_t pad0x82c[0x4];
    std::uint64_t field830;   // +0x830: std::uint64_t R/W
    std::uint64_t field838;   // +0x838: std::uint64_t R (cmp 8 bytes)
    std::uint8_t pad0x840[0x18];
    std::uint32_t field858;   // +0x858: std::uint32_t R
    std::uint8_t pad0x85c[0x4];
    std::uint64_t field860;   // +0x860: std::uint64_t R/W
    std::uint64_t field868;   // +0x868: std::uint64_t R (cmp 8 bytes)
    std::uint8_t pad0x870[0x18];
    std::uint32_t field888;   // +0x888: std::uint32_t R
    std::uint8_t pad0x88c[0x4];
    std::uint64_t field890;   // +0x890: std::uint64_t R/W
    std::uint64_t field898;   // +0x898: std::uint64_t R (cmp 8 bytes)
    std::uint64_t field8a0;   // +0x8a0: std::uint64_t R (lea)
    std::uint64_t field8a8;   // +0x8a8: std::uint64_t R/RW
    std::uint64_t field8b0;   // +0x8b0: std::uint64_t R (cmp 8 bytes)
};
#pragma pack(pop)

// Struct for base register rbp (stack frame) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67d14e0_rbp {
    std::uint8_t field0;   // +0x00: std::uint8_t W
    std::uint8_t pad0x01[0x1];
    std::uint8_t field2;   // +0x02: std::uint8_t W
    std::uint8_t pad0x03[0xd];
    std::uint8_t field10;   // +0x10: std::uint8_t W
    std::uint8_t pad0x11[0xf];
    std::uint8_t field20;   // +0x20: std::uint8_t W
    std::uint8_t pad0x21[0x1];
    std::uint8_t field22;   // +0x22: std::uint8_t W
    std::uint8_t pad0x23[0x1];
    std::uint8_t field24;   // +0x24: std::uint8_t W
    std::uint8_t pad0x25[0xb];
    std::uint8_t field30;   // +0x30: std::uint8_t W
    std::uint8_t pad0x31[0xb];
    std::uint8_t field3c;   // +0x3c: std::uint8_t W
    std::uint8_t pad0x3d[0x3];
    std::uint8_t field40;   // +0x40: std::uint8_t W
    std::uint8_t pad0x41[0xf];
    std::uint8_t field50;   // +0x50: std::uint8_t W
    std::uint8_t pad0x51[0x5];
    std::uint8_t field56;   // +0x56: std::uint8_t W
    std::uint8_t pad0x57[0x1];
    std::uint8_t field58;   // +0x58: std::uint8_t W
    std::uint8_t pad0x59[0x7];
    std::uint8_t field60;   // +0x60: std::uint8_t W
    std::uint8_t pad0x61[0x1];
    std::uint8_t field62;   // +0x62: std::uint8_t W
    std::uint8_t pad0x63[0xd];
    std::uint64_t field70;   // +0x70: std::uint64_t W
    std::uint8_t pad0x78[0x7];
    std::uint8_t field7f;   // +0x7f: std::uint8_t R/W
    std::uint64_t field80;   // +0x80: std::uint64_t W
    std::uint8_t pad0x88[0x68];
    std::uint64_t fieldf0;   // +0xf0: std::uint64_t R
    std::uint64_t fieldf8;   // +0xf8: std::uint64_t R
    std::uint64_t field100;   // +0x100: std::uint64_t R
    std::uint64_t field108;   // +0x108: std::uint64_t R
    std::uint64_t field110;   // +0x110: std::uint64_t R
    void* field118;   // +0x118: void* R
    void* field120;   // +0x120: void* R
    void* field128;   // +0x128: void* R
    void* field130;   // +0x130: void* R
    void* field138;   // +0x138: void* R
    void* field140;   // +0x140: void* R
    void* field148;   // +0x148: void* R
    void* field150;   // +0x150: void* R
    std::uint64_t field158;   // +0x158: std::uint64_t R
    std::uint64_t field160;   // +0x160: std::uint64_t R
    std::uint64_t field168;   // +0x168: std::uint64_t R
    std::uint64_t field170;   // +0x170: std::uint64_t R
    void* field178;   // +0x178: void* R
    std::uint64_t field180;   // +0x180: std::uint64_t R
    std::uint64_t field188;   // +0x188: std::uint64_t R
};
#pragma pack(pop)

// Struct for base register rsp (stack) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67d14e0_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint64_t field20;   // +0x20: std::uint64_t W
    std::uint8_t pad0x28[0x58];
    std::uint8_t field80;   // +0x80: std::uint8_t R
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_67d14e0_rcx, vtable) == 0x0, "sub_0x67d14e0 rcx+0x0 field");
static_assert(sizeof(sub_67d14e0_rcx) >= 0x8, "sub_0x67d14e0 rcx sizeof lower bound");

static_assert(offsetof(sub_67d14e0_rdx, itemFlags) == 0x58, "sub_0x67d14e0 rdx+0x58 field");
static_assert(sizeof(sub_67d14e0_rdx) >= 0x59, "sub_0x67d14e0 rdx sizeof lower bound");

static_assert(offsetof(sub_67d14e0_r8, vtable) == 0x0, "sub_0x67d14e0 r8+0x0 field");
static_assert(offsetof(sub_67d14e0_r8, field10) == 0x10, "sub_0x67d14e0 r8+0x10 field");
static_assert(offsetof(sub_67d14e0_r8, field27) == 0x27, "sub_0x67d14e0 r8+0x27 field");
static_assert(offsetof(sub_67d14e0_r8, field30) == 0x30, "sub_0x67d14e0 r8+0x30 field");
static_assert(offsetof(sub_67d14e0_r8, field38) == 0x38, "sub_0x67d14e0 r8+0x38 field");
static_assert(offsetof(sub_67d14e0_r8, field60) == 0x60, "sub_0x67d14e0 r8+0x60 field");
static_assert(offsetof(sub_67d14e0_r8, field80) == 0x80, "sub_0x67d14e0 r8+0x80 field");
static_assert(offsetof(sub_67d14e0_r8, field88) == 0x88, "sub_0x67d14e0 r8+0x88 field");
static_assert(sizeof(sub_67d14e0_r8) >= 0x89, "sub_0x67d14e0 r8 sizeof lower bound");

static_assert(offsetof(sub_67d14e0_r9, matrix) == 0x0, "sub_0x67d14e0 r9+0x0 field");
static_assert(offsetof(sub_67d14e0_r9, field10) == 0x10, "sub_0x67d14e0 r9+0x10 field");
static_assert(offsetof(sub_67d14e0_r9, field14) == 0x14, "sub_0x67d14e0 r9+0x14 field");
static_assert(offsetof(sub_67d14e0_r9, field18) == 0x18, "sub_0x67d14e0 r9+0x18 field");
static_assert(offsetof(sub_67d14e0_r9, field1c) == 0x1c, "sub_0x67d14e0 r9+0x1c field");
static_assert(offsetof(sub_67d14e0_r9, field20) == 0x20, "sub_0x67d14e0 r9+0x20 field");
static_assert(offsetof(sub_67d14e0_r9, field24) == 0x24, "sub_0x67d14e0 r9+0x24 field");
static_assert(offsetof(sub_67d14e0_r9, field28) == 0x28, "sub_0x67d14e0 r9+0x28 field");
static_assert(offsetof(sub_67d14e0_r9, field38) == 0x38, "sub_0x67d14e0 r9+0x38 field");
static_assert(offsetof(sub_67d14e0_r9, field48) == 0x48, "sub_0x67d14e0 r9+0x48 field");
static_assert(offsetof(sub_67d14e0_r9, field58) == 0x58, "sub_0x67d14e0 r9+0x58 field");
static_assert(sizeof(sub_67d14e0_r9) >= 0x59, "sub_0x67d14e0 r9 sizeof lower bound");

static_assert(offsetof(sub_67d14e0_r14, field0) == 0x0, "sub_0x67d14e0 r14+0x0 field");
static_assert(offsetof(sub_67d14e0_r14, field8) == 0x8, "sub_0x67d14e0 r14+0x8 field");
static_assert(offsetof(sub_67d14e0_r14, field80) == 0x80, "sub_0x67d14e0 r14+0x80 field");
static_assert(sizeof(sub_67d14e0_r14) >= 0x81, "sub_0x67d14e0 r14 sizeof lower bound");

static_assert(offsetof(sub_67d14e0_rax, vtable) == 0x0, "sub_0x67d14e0 rax+0x0 field");
static_assert(offsetof(sub_67d14e0_rax, field8) == 0x8, "sub_0x67d14e0 rax+0x8 field");
static_assert(offsetof(sub_67d14e0_rax, field10) == 0x10, "sub_0x67d14e0 rax+0x10 field");
static_assert(offsetof(sub_67d14e0_rax, field108) == 0x108, "sub_0x67d14e0 rax+0x108 field");
static_assert(offsetof(sub_67d14e0_rax, field110) == 0x110, "sub_0x67d14e0 rax+0x110 field");
static_assert(offsetof(sub_67d14e0_rax, field180) == 0x180, "sub_0x67d14e0 rax+0x180 field");
static_assert(offsetof(sub_67d14e0_rax, field188) == 0x188, "sub_0x67d14e0 rax+0x188 field");
static_assert(offsetof(sub_67d14e0_rax, field190) == 0x190, "sub_0x67d14e0 rax+0x190 field");
static_assert(offsetof(sub_67d14e0_rax, field198) == 0x198, "sub_0x67d14e0 rax+0x198 field");
static_assert(offsetof(sub_67d14e0_rax, field1a0) == 0x1a0, "sub_0x67d14e0 rax+0x1a0 field");
static_assert(offsetof(sub_67d14e0_rax, field1a8) == 0x1a8, "sub_0x67d14e0 rax+0x1a8 field");
static_assert(offsetof(sub_67d14e0_rax, field2d0) == 0x2d0, "sub_0x67d14e0 rax+0x2d0 field");
static_assert(offsetof(sub_67d14e0_rax, field2d8) == 0x2d8, "sub_0x67d14e0 rax+0x2d8 field");
static_assert(offsetof(sub_67d14e0_rax, field2e0) == 0x2e0, "sub_0x67d14e0 rax+0x2e0 field");
static_assert(offsetof(sub_67d14e0_rax, field360) == 0x360, "sub_0x67d14e0 rax+0x360 field");
static_assert(offsetof(sub_67d14e0_rax, field368) == 0x368, "sub_0x67d14e0 rax+0x368 field");
static_assert(offsetof(sub_67d14e0_rax, field370) == 0x370, "sub_0x67d14e0 rax+0x370 field");
static_assert(offsetof(sub_67d14e0_rax, field3f0) == 0x3f0, "sub_0x67d14e0 rax+0x3f0 field");
static_assert(offsetof(sub_67d14e0_rax, field3f8) == 0x3f8, "sub_0x67d14e0 rax+0x3f8 field");
static_assert(offsetof(sub_67d14e0_rax, field400) == 0x400, "sub_0x67d14e0 rax+0x400 field");
static_assert(offsetof(sub_67d14e0_rax, field408) == 0x408, "sub_0x67d14e0 rax+0x408 field");
static_assert(offsetof(sub_67d14e0_rax, field410) == 0x410, "sub_0x67d14e0 rax+0x410 field");
static_assert(offsetof(sub_67d14e0_rax, field418) == 0x418, "sub_0x67d14e0 rax+0x418 field");
static_assert(offsetof(sub_67d14e0_rax, field588) == 0x588, "sub_0x67d14e0 rax+0x588 field");
static_assert(offsetof(sub_67d14e0_rax, field590) == 0x590, "sub_0x67d14e0 rax+0x590 field");
static_assert(offsetof(sub_67d14e0_rax, field598) == 0x598, "sub_0x67d14e0 rax+0x598 field");
static_assert(offsetof(sub_67d14e0_rax, field5d0) == 0x5d0, "sub_0x67d14e0 rax+0x5d0 field");
static_assert(offsetof(sub_67d14e0_rax, field5d8) == 0x5d8, "sub_0x67d14e0 rax+0x5d8 field");
static_assert(offsetof(sub_67d14e0_rax, field630) == 0x630, "sub_0x67d14e0 rax+0x630 field");
static_assert(offsetof(sub_67d14e0_rax, field638) == 0x638, "sub_0x67d14e0 rax+0x638 field");
static_assert(offsetof(sub_67d14e0_rax, field640) == 0x640, "sub_0x67d14e0 rax+0x640 field");
static_assert(offsetof(sub_67d14e0_rax, field648) == 0x648, "sub_0x67d14e0 rax+0x648 field");
static_assert(offsetof(sub_67d14e0_rax, field650) == 0x650, "sub_0x67d14e0 rax+0x650 field");
static_assert(offsetof(sub_67d14e0_rax, field660) == 0x660, "sub_0x67d14e0 rax+0x660 field");
static_assert(offsetof(sub_67d14e0_rax, field668) == 0x668, "sub_0x67d14e0 rax+0x668 field");
static_assert(offsetof(sub_67d14e0_rax, field678) == 0x678, "sub_0x67d14e0 rax+0x678 field");
static_assert(offsetof(sub_67d14e0_rax, field680) == 0x680, "sub_0x67d14e0 rax+0x680 field");
static_assert(offsetof(sub_67d14e0_rax, field688) == 0x688, "sub_0x67d14e0 rax+0x688 field");
static_assert(offsetof(sub_67d14e0_rax, field690) == 0x690, "sub_0x67d14e0 rax+0x690 field");
static_assert(offsetof(sub_67d14e0_rax, field698) == 0x698, "sub_0x67d14e0 rax+0x698 field");
static_assert(offsetof(sub_67d14e0_rax, field6a0) == 0x6a0, "sub_0x67d14e0 rax+0x6a0 field");
static_assert(offsetof(sub_67d14e0_rax, field6d8) == 0x6d8, "sub_0x67d14e0 rax+0x6d8 field");
static_assert(offsetof(sub_67d14e0_rax, field6e0) == 0x6e0, "sub_0x67d14e0 rax+0x6e0 field");
static_assert(offsetof(sub_67d14e0_rax, field6e8) == 0x6e8, "sub_0x67d14e0 rax+0x6e8 field");
static_assert(offsetof(sub_67d14e0_rax, field750) == 0x750, "sub_0x67d14e0 rax+0x750 field");
static_assert(offsetof(sub_67d14e0_rax, field758) == 0x758, "sub_0x67d14e0 rax+0x758 field");
static_assert(offsetof(sub_67d14e0_rax, field760) == 0x760, "sub_0x67d14e0 rax+0x760 field");
static_assert(offsetof(sub_67d14e0_rax, field768) == 0x768, "sub_0x67d14e0 rax+0x768 field");
static_assert(offsetof(sub_67d14e0_rax, field770) == 0x770, "sub_0x67d14e0 rax+0x770 field");
static_assert(offsetof(sub_67d14e0_rax, field778) == 0x778, "sub_0x67d14e0 rax+0x778 field");
static_assert(offsetof(sub_67d14e0_rax, field780) == 0x780, "sub_0x67d14e0 rax+0x780 field");
static_assert(offsetof(sub_67d14e0_rax, field788) == 0x788, "sub_0x67d14e0 rax+0x788 field");
static_assert(offsetof(sub_67d14e0_rax, field810) == 0x810, "sub_0x67d14e0 rax+0x810 field");
static_assert(offsetof(sub_67d14e0_rax, field818) == 0x818, "sub_0x67d14e0 rax+0x818 field");
static_assert(offsetof(sub_67d14e0_rax, field820) == 0x820, "sub_0x67d14e0 rax+0x820 field");
static_assert(offsetof(sub_67d14e0_rax, field828) == 0x828, "sub_0x67d14e0 rax+0x828 field");
static_assert(offsetof(sub_67d14e0_rax, field830) == 0x830, "sub_0x67d14e0 rax+0x830 field");
static_assert(offsetof(sub_67d14e0_rax, field838) == 0x838, "sub_0x67d14e0 rax+0x838 field");
static_assert(offsetof(sub_67d14e0_rax, field858) == 0x858, "sub_0x67d14e0 rax+0x858 field");
static_assert(offsetof(sub_67d14e0_rax, field860) == 0x860, "sub_0x67d14e0 rax+0x860 field");
static_assert(offsetof(sub_67d14e0_rax, field868) == 0x868, "sub_0x67d14e0 rax+0x868 field");
static_assert(offsetof(sub_67d14e0_rax, field888) == 0x888, "sub_0x67d14e0 rax+0x888 field");
static_assert(offsetof(sub_67d14e0_rax, field890) == 0x890, "sub_0x67d14e0 rax+0x890 field");
static_assert(offsetof(sub_67d14e0_rax, field898) == 0x898, "sub_0x67d14e0 rax+0x898 field");
static_assert(offsetof(sub_67d14e0_rax, field8a0) == 0x8a0, "sub_0x67d14e0 rax+0x8a0 field");
static_assert(offsetof(sub_67d14e0_rax, field8a8) == 0x8a8, "sub_0x67d14e0 rax+0x8a8 field");
static_assert(offsetof(sub_67d14e0_rax, field8b0) == 0x8b0, "sub_0x67d14e0 rax+0x8b0 field");
static_assert(sizeof(sub_67d14e0_rax) >= 0x8b1, "sub_0x67d14e0 rax sizeof lower bound");

static_assert(offsetof(sub_67d14e0_rbp, field0) == 0x0, "sub_0x67d14e0 rbp+0x0 field");
static_assert(offsetof(sub_67d14e0_rbp, field2) == 0x2, "sub_0x67d14e0 rbp+0x2 field");
static_assert(offsetof(sub_67d14e0_rbp, field10) == 0x10, "sub_0x67d14e0 rbp+0x10 field");
static_assert(offsetof(sub_67d14e0_rbp, field20) == 0x20, "sub_0x67d14e0 rbp+0x20 field");
static_assert(offsetof(sub_67d14e0_rbp, field22) == 0x22, "sub_0x67d14e0 rbp+0x22 field");
static_assert(offsetof(sub_67d14e0_rbp, field24) == 0x24, "sub_0x67d14e0 rbp+0x24 field");
static_assert(offsetof(sub_67d14e0_rbp, field30) == 0x30, "sub_0x67d14e0 rbp+0x30 field");
static_assert(offsetof(sub_67d14e0_rbp, field3c) == 0x3c, "sub_0x67d14e0 rbp+0x3c field");
static_assert(offsetof(sub_67d14e0_rbp, field40) == 0x40, "sub_0x67d14e0 rbp+0x40 field");
static_assert(offsetof(sub_67d14e0_rbp, field50) == 0x50, "sub_0x67d14e0 rbp+0x50 field");
static_assert(offsetof(sub_67d14e0_rbp, field56) == 0x56, "sub_0x67d14e0 rbp+0x56 field");
static_assert(offsetof(sub_67d14e0_rbp, field58) == 0x58, "sub_0x67d14e0 rbp+0x58 field");
static_assert(offsetof(sub_67d14e0_rbp, field60) == 0x60, "sub_0x67d14e0 rbp+0x60 field");
static_assert(offsetof(sub_67d14e0_rbp, field62) == 0x62, "sub_0x67d14e0 rbp+0x62 field");
static_assert(offsetof(sub_67d14e0_rbp, field70) == 0x70, "sub_0x67d14e0 rbp+0x70 field");
static_assert(offsetof(sub_67d14e0_rbp, field7f) == 0x7f, "sub_0x67d14e0 rbp+0x7f field");
static_assert(offsetof(sub_67d14e0_rbp, field80) == 0x80, "sub_0x67d14e0 rbp+0x80 field");
static_assert(offsetof(sub_67d14e0_rbp, fieldf0) == 0xf0, "sub_0x67d14e0 rbp+0xf0 field");
static_assert(offsetof(sub_67d14e0_rbp, fieldf8) == 0xf8, "sub_0x67d14e0 rbp+0xf8 field");
static_assert(offsetof(sub_67d14e0_rbp, field100) == 0x100, "sub_0x67d14e0 rbp+0x100 field");
static_assert(offsetof(sub_67d14e0_rbp, field108) == 0x108, "sub_0x67d14e0 rbp+0x108 field");
static_assert(offsetof(sub_67d14e0_rbp, field110) == 0x110, "sub_0x67d14e0 rbp+0x110 field");
static_assert(offsetof(sub_67d14e0_rbp, field118) == 0x118, "sub_0x67d14e0 rbp+0x118 field");
static_assert(offsetof(sub_67d14e0_rbp, field120) == 0x120, "sub_0x67d14e0 rbp+0x120 field");
static_assert(offsetof(sub_67d14e0_rbp, field128) == 0x128, "sub_0x67d14e0 rbp+0x128 field");
static_assert(offsetof(sub_67d14e0_rbp, field130) == 0x130, "sub_0x67d14e0 rbp+0x130 field");
static_assert(offsetof(sub_67d14e0_rbp, field138) == 0x138, "sub_0x67d14e0 rbp+0x138 field");
static_assert(offsetof(sub_67d14e0_rbp, field140) == 0x140, "sub_0x67d14e0 rbp+0x140 field");
static_assert(offsetof(sub_67d14e0_rbp, field148) == 0x148, "sub_0x67d14e0 rbp+0x148 field");
static_assert(offsetof(sub_67d14e0_rbp, field150) == 0x150, "sub_0x67d14e0 rbp+0x150 field");
static_assert(offsetof(sub_67d14e0_rbp, field158) == 0x158, "sub_0x67d14e0 rbp+0x158 field");
static_assert(offsetof(sub_67d14e0_rbp, field160) == 0x160, "sub_0x67d14e0 rbp+0x160 field");
static_assert(offsetof(sub_67d14e0_rbp, field168) == 0x168, "sub_0x67d14e0 rbp+0x168 field");
static_assert(offsetof(sub_67d14e0_rbp, field170) == 0x170, "sub_0x67d14e0 rbp+0x170 field");
static_assert(offsetof(sub_67d14e0_rbp, field178) == 0x178, "sub_0x67d14e0 rbp+0x178 field");
static_assert(offsetof(sub_67d14e0_rbp, field180) == 0x180, "sub_0x67d14e0 rbp+0x180 field");
static_assert(offsetof(sub_67d14e0_rbp, field188) == 0x188, "sub_0x67d14e0 rbp+0x188 field");
static_assert(sizeof(sub_67d14e0_rbp) >= 0x190, "sub_0x67d14e0 rbp sizeof lower bound");

static_assert(offsetof(sub_67d14e0_rsp, field20) == 0x20, "sub_0x67d14e0 rsp+0x20 field");
static_assert(offsetof(sub_67d14e0_rsp, field80) == 0x80, "sub_0x67d14e0 rsp+0x80 field");
static_assert(sizeof(sub_67d14e0_rsp) >= 0x81, "sub_0x67d14e0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x67d14e0  push rbp; 0x67d14e1  push r15; 0x67d14e3  push r14; 0x67d14e5  push r13
uintptr_t sub_67d14e0(void* rcx, void* rdx, void* r8, void* r9);

} // namespace native::helpers