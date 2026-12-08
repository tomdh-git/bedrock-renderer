#pragma once

namespace native::helpers {

// Typed state layout(s) for Light tag 5 0xB00 record copy-construct into pass vector (+0x260), reverse-engineered from the disassembly
// of [0x67e90d0, 0x67e97e9), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct LightRecord {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 1,slot 141
    std::uint8_t pad0x08[0x38];   // +0x08..+0x3f padding
    std::uint8_t f40;   // +0x40: std::uint8_t R
    std::uint8_t pad0x41[0x3ff];   // +0x41..+0x43f padding
    std::uint32_t f440;   // +0x440: std::uint32_t W
    std::uint8_t pad0x444[0x4];   // +0x444..+0x447 padding
    std::uint64_t f448;   // +0x448: std::uint64_t W
    std::uint64_t f450;   // +0x450: std::uint64_t W
    std::uint64_t f458;   // +0x458: std::uint64_t W
    std::uint64_t f460;   // +0x460: std::uint64_t W
    std::uint64_t f468;   // +0x468: std::uint64_t W
    std::uint64_t f470;   // +0x470: std::uint64_t W
    std::uint64_t f478;   // +0x478: std::uint64_t W
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct LightRecordSrc {
    std::uint8_t pad0x00[0x40];   // +0x00..+0x3f padding
    std::uint8_t f40;   // +0x40: std::uint8_t R
    std::uint8_t pad0x41[0x3f];   // +0x41..+0x7f padding
    std::uint8_t f80;   // +0x80: std::uint8_t R
    std::uint8_t pad0x81[0x3f];   // +0x81..+0xbf padding
    std::uint8_t fc0;   // +0xc0: std::uint8_t R
    std::uint8_t pad0xc1[0x3f];   // +0xc1..+0xff padding
    std::uint8_t f100;   // +0x100: std::uint8_t R
    std::uint8_t pad0x101[0x3f];   // +0x101..+0x13f padding
    std::uint8_t f140;   // +0x140: std::uint8_t R
    std::uint8_t pad0x141[0x3f];   // +0x141..+0x17f padding
    std::uint8_t f180;   // +0x180: std::uint8_t R
    std::uint8_t pad0x181[0x3f];   // +0x181..+0x1bf padding
    std::uint8_t f1c0;   // +0x1c0: std::uint8_t R
    std::uint8_t pad0x1c1[0x3f];   // +0x1c1..+0x1ff padding
    std::uint8_t f200;   // +0x200: std::uint8_t R
    std::uint8_t pad0x201[0x3f];   // +0x201..+0x23f padding
    std::uint8_t f240;   // +0x240: std::uint8_t R
    std::uint8_t pad0x241[0x3f];   // +0x241..+0x27f padding
    std::uint8_t f280;   // +0x280: std::uint8_t R
    std::uint8_t pad0x281[0x3f];   // +0x281..+0x2bf padding
    std::uint8_t f2c0;   // +0x2c0: std::uint8_t R
    std::uint8_t pad0x2c1[0x3f];   // +0x2c1..+0x2ff padding
    std::uint8_t f300;   // +0x300: std::uint8_t R
    std::uint8_t pad0x301[0x3f];   // +0x301..+0x33f padding
    std::uint8_t f340;   // +0x340: std::uint8_t R
    std::uint8_t pad0x341[0x3f];   // +0x341..+0x37f padding
    std::uint8_t f380;   // +0x380: std::uint8_t R
    std::uint8_t pad0x381[0x3f];   // +0x381..+0x3bf padding
    std::uint8_t f3c0;   // +0x3c0: std::uint8_t R
    std::uint8_t pad0x3c1[0x3f];   // +0x3c1..+0x3ff padding
    std::uint8_t f400;   // +0x400: std::uint8_t R
    std::uint8_t pad0x401[0x3f];   // +0x401..+0x43f padding
    std::uint32_t f440;   // +0x440: std::uint32_t R
    std::uint8_t pad0x444[0x4];   // +0x444..+0x447 padding
    std::uint64_t f448;   // +0x448: std::uint64_t R/W
    std::uint64_t f450;   // +0x450: std::uint64_t R/W
    std::uint64_t f458;   // +0x458: std::uint64_t R/W
    std::uint64_t f460;   // +0x460: std::uint64_t R/W
    std::uint64_t f468;   // +0x468: std::uint64_t R/W
    std::uint64_t f470;   // +0x470: std::uint64_t R/W
    std::uint64_t f478;   // +0x478: std::uint64_t R/W
    std::uint8_t f480;   // +0x480: std::uint8_t R
    std::uint8_t pad0x481[0x3f];   // +0x481..+0x4bf padding
    std::uint8_t f4c0;   // +0x4c0: std::uint8_t R
    std::uint8_t pad0x4c1[0x3f];   // +0x4c1..+0x4ff padding
    std::uint8_t f500;   // +0x500: std::uint8_t R
    std::uint8_t pad0x501[0x3f];   // +0x501..+0x53f padding
    std::uint8_t f540;   // +0x540: std::uint8_t R
    std::uint8_t pad0x541[0x3f];   // +0x541..+0x57f padding
    std::uint8_t f580;   // +0x580: std::uint8_t R
    std::uint8_t pad0x581[0x3f];   // +0x581..+0x5bf padding
    std::uint8_t f5c0;   // +0x5c0: std::uint8_t R
    std::uint8_t pad0x5c1[0x3f];   // +0x5c1..+0x5ff padding
    std::uint8_t f600;   // +0x600: std::uint8_t R
    std::uint8_t pad0x601[0x3f];   // +0x601..+0x63f padding
    std::uint8_t f640;   // +0x640: std::uint8_t R
    std::uint8_t pad0x641[0x3f];   // +0x641..+0x67f padding
    std::uint8_t f680;   // +0x680: std::uint8_t R
    std::uint8_t pad0x681[0x3f];   // +0x681..+0x6bf padding
    std::uint8_t f6c0;   // +0x6c0: std::uint8_t R
    std::uint8_t pad0x6c1[0x3f];   // +0x6c1..+0x6ff padding
    std::uint8_t f700;   // +0x700: std::uint8_t R
    std::uint8_t pad0x701[0x3f];   // +0x701..+0x73f padding
    std::uint8_t f740;   // +0x740: std::uint8_t R
    std::uint8_t pad0x741[0x3f];   // +0x741..+0x77f padding
    std::uint8_t f780;   // +0x780: std::uint8_t R
    std::uint8_t pad0x781[0x3f];   // +0x781..+0x7bf padding
    std::uint8_t f7c0;   // +0x7c0: std::uint8_t R
    std::uint8_t pad0x7c1[0x3f];   // +0x7c1..+0x7ff padding
    std::uint8_t f800;   // +0x800: std::uint8_t R
    std::uint8_t pad0x801[0x3f];   // +0x801..+0x83f padding
    std::uint8_t f840;   // +0x840: std::uint8_t R
    std::uint8_t pad0x841[0x3f];   // +0x841..+0x87f padding
    std::uint8_t f880;   // +0x880: std::uint8_t R
    std::uint8_t pad0x881[0x3f];   // +0x881..+0x8bf padding
    std::uint8_t f8c0;   // +0x8c0: std::uint8_t R
    std::uint8_t pad0x8c1[0x3f];   // +0x8c1..+0x8ff padding
    std::uint8_t f900;   // +0x900: std::uint8_t R
    std::uint8_t pad0x901[0x3f];   // +0x901..+0x93f padding
    std::uint8_t f940;   // +0x940: std::uint8_t R
    std::uint8_t pad0x941[0x3f];   // +0x941..+0x97f padding
    std::uint8_t f980;   // +0x980: std::uint8_t R
    std::uint8_t pad0x981[0x3f];   // +0x981..+0x9bf padding
    std::uint8_t f9c0;   // +0x9c0: std::uint8_t R
    std::uint8_t pad0x9c1[0x3f];   // +0x9c1..+0x9ff padding
    std::uint8_t fa00;   // +0xa00: std::uint8_t R
    std::uint8_t pad0xa01[0x3f];   // +0xa01..+0xa3f padding
    std::uint8_t fa40;   // +0xa40: std::uint8_t R
    std::uint8_t pad0xa41[0x3f];   // +0xa41..+0xa7f padding
    std::uint8_t fa80;   // +0xa80: std::uint8_t R
    std::uint8_t pad0xa81[0x3f];   // +0xa81..+0xabf padding
    std::uint8_t fac0;   // +0xac0: std::uint8_t R
};
#pragma pack(pop)

// Struct for allocated node (rax/rdi/rbx) - matches sub_67e90d0_rax from scaffold exactly
// Offsets verified against original scaffold static assertions
#pragma pack(push, 1)
struct LightNode {
    void* f0;   // +0x00: void* W (code writes 8 bytes at offset 0)
    void* f8;   // +0x08: void* R/W // vtable pointer
    std::uint8_t f10;   // +0x10: std::uint8_t W
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding
    std::uint8_t f18;   // +0x18: std::uint8_t W
    std::uint8_t pad0x19[0x7];   // +0x19..+0x1f padding
    std::uint8_t f20;   // +0x20: std::uint8_t W
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding
    std::uint8_t f28;   // +0x28: std::uint8_t W
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding
    std::uint8_t f30;   // +0x30: std::uint8_t W
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding
    std::uint8_t f38;   // +0x38: std::uint8_t W
    std::uint8_t pad0x39[0x7];   // +0x39..+0x3f padding
    std::uint8_t f40;   // +0x40: std::uint8_t W
    std::uint8_t pad0x41[0x7];   // +0x41..+0x47 padding
    std::uint8_t f48;   // +0x48: std::uint8_t W
    std::uint8_t pad0x49[0x7];   // +0x49..+0x4f padding
    std::uint8_t f50;   // +0x50: std::uint8_t W
    std::uint8_t pad0x51[0x7];   // +0x51..+0x57 padding
    std::uint8_t f58;   // +0x58: std::uint8_t W
    std::uint8_t pad0x59[0x7];   // +0x59..+0x5f padding
    std::uint8_t f60;   // +0x60: std::uint8_t W
    std::uint8_t pad0x61[0x7];   // +0x61..+0x67 padding
    std::uint8_t f68;   // +0x68: std::uint8_t W
    std::uint8_t pad0x69[0x7];   // +0x69..+0x6f padding
    std::uint8_t f70;   // +0x70: std::uint8_t W
    std::uint8_t pad0x71[0x7];   // +0x71..+0x77 padding
    std::uint8_t f78;   // +0x78: std::uint8_t W
    std::uint8_t pad0x79[0x47];   // +0x79..+0xbf padding
    std::uint8_t fc0;   // +0xc0: std::uint8_t R
    std::uint8_t pad0xc1[0x3f];   // +0xc1..+0xff padding
    std::uint8_t f100;   // +0x100: std::uint8_t R
    std::uint8_t pad0x101[0x3f];   // +0x101..+0x13f padding
    std::uint8_t f140;   // +0x140: std::uint8_t R
    std::uint8_t pad0x141[0x3f];   // +0x141..+0x17f padding
    std::uint8_t f180;   // +0x180: std::uint8_t R
    std::uint8_t pad0x181[0x3f];   // +0x181..+0x1bf padding
    std::uint8_t f1c0;   // +0x1c0: std::uint8_t R
    std::uint8_t pad0x1c1[0x3f];   // +0x1c1..+0x1ff padding
    std::uint8_t f200;   // +0x200: std::uint8_t R
    std::uint8_t pad0x201[0x3f];   // +0x201..+0x23f padding
    std::uint8_t f240;   // +0x240: std::uint8_t R
    std::uint8_t pad0x241[0x3f];   // +0x241..+0x27f padding
    std::uint8_t f280;   // +0x280: std::uint8_t R
    std::uint8_t pad0x281[0x3f];   // +0x281..+0x2bf padding
    std::uint8_t f2c0;   // +0x2c0: std::uint8_t R
    std::uint8_t pad0x2c1[0x3f];   // +0x2c1..+0x2ff padding
    std::uint8_t f300;   // +0x300: std::uint8_t R
    std::uint8_t pad0x301[0x3f];   // +0x301..+0x33f padding
    std::uint8_t f340;   // +0x340: std::uint8_t R
    std::uint8_t pad0x341[0x3f];   // +0x341..+0x37f padding
    std::uint8_t f380;   // +0x380: std::uint8_t R
    std::uint8_t pad0x381[0x3f];   // +0x381..+0x3bf padding
    std::uint8_t f3c0;   // +0x3c0: std::uint8_t R
    std::uint8_t pad0x3c1[0x3f];   // +0x3c1..+0x3ff padding
    std::uint8_t f400;   // +0x400: std::uint8_t R
    std::uint8_t pad0x401[0x47];   // +0x401..+0x447 padding
    std::uint8_t f448;   // +0x448: std::uint8_t R/W
    std::uint8_t pad0x449[0xf];   // +0x449..+0x457 padding
    std::uint64_t f458[2];   // +0x458: std::uint64_t[2] R/W
    std::uint64_t f468;   // +0x468: std::uint64_t W
};
#pragma pack(pop)

// Stack frame struct - matches sub_67e90d0_rbp from scaffold
#pragma pack(push, 1)
struct Frame {
    std::uint8_t f0;   // +0x00: std::uint8_t W
    std::uint8_t pad0x01[0x7];
    std::uint8_t f8;   // +0x08: std::uint8_t W
    std::uint8_t pad0x09[0x7];
    std::uint8_t f10;   // +0x10: std::uint8_t W
    std::uint8_t pad0x11[0x7];
    std::uint8_t f18;   // +0x18: std::uint8_t W
    std::uint8_t pad0x19[0x7];
    std::uint8_t f20;   // +0x20: std::uint8_t W
    std::uint8_t pad0x21[0x7];
    std::uint8_t f28;   // +0x28: std::uint8_t W
    std::uint8_t pad0x29[0x7];
    std::uint8_t f30;   // +0x30: std::uint8_t W
    std::uint8_t pad0x31[0x7];
    std::uint8_t f38;   // +0x38: std::uint8_t W
    std::uint8_t pad0x39[0x7];
    std::uint8_t f40;   // +0x40: std::uint8_t W
    std::uint8_t pad0x41[0x7];
    std::uint8_t f48;   // +0x48: std::uint8_t W
    std::uint8_t pad0x49[0x7];
    std::uint8_t f50;   // +0x50: std::uint8_t W
    std::uint8_t pad0x51[0x7];
    std::uint8_t f58;   // +0x58: std::uint8_t W
    std::uint8_t pad0x59[0x7];
    std::uint8_t f60;   // +0x60: std::uint8_t W
    std::uint8_t pad0x61[0x7];
    std::uint8_t f68;   // +0x68: std::uint8_t W
    std::uint8_t pad0x69[0x7];
    std::uint8_t f70;   // +0x70: std::uint8_t W
    std::uint8_t pad0x71[0x7];
    std::uint8_t f78;   // +0x78: std::uint8_t W
    std::uint8_t pad0x79[0x7];
    std::uint8_t f80;   // +0x80: std::uint8_t W
    std::uint8_t pad0x81[0x7];
    std::uint8_t f88;   // +0x88: std::uint8_t W
    std::uint8_t pad0x89[0x7];
    std::uint8_t f90;   // +0x90: std::uint8_t W
    std::uint8_t pad0x91[0x7];
    std::uint8_t f98;   // +0x98: std::uint8_t W
    std::uint8_t pad0x99[0x7];
    std::uint8_t fa0;   // +0xa0: std::uint8_t W
    std::uint8_t pad0xa1[0x7];
    std::uint8_t fa8;   // +0xa8: std::uint8_t W
    std::uint8_t pad0xa9[0x7];
    std::uint8_t fb0;   // +0xb0: std::uint8_t W
    std::uint8_t pad0xb1[0x7];
    std::uint8_t fb8;   // +0xb8: std::uint8_t W
    std::uint8_t pad0xb9[0x7];
    std::uint8_t fc0;   // +0xc0: std::uint8_t W
    std::uint8_t pad0xc1[0x7];
    std::uint8_t fc8;   // +0xc8: std::uint8_t W
    std::uint8_t pad0xc9[0x7];
    std::uint8_t fd0;   // +0xd0: std::uint8_t W
    std::uint8_t pad0xd1[0x7];
    std::uint8_t fd8;   // +0xd8: std::uint8_t W
    std::uint8_t pad0xd9[0x7];
    std::uint8_t fe0;   // +0xe0: std::uint8_t W
    std::uint8_t pad0xe1[0x7];
    std::uint8_t fe8;   // +0xe8: std::uint8_t W
    std::uint8_t pad0xe9[0x7];
    void* ff0;   // +0xf0: void* R/W (assembly stores pointer)
    void* ff8;   // +0xf8: void* R/W (assembly stores pointer)
    void* f100;   // +0x100: void* R/W
    std::uint64_t f108;   // +0x108: std::uint64_t W
};
#pragma pack(pop)

// sizeof lower bounds
static_assert(offsetof(LightRecord, f0) == 0x0, "LightRecord+0x0");
static_assert(offsetof(LightRecord, f40) == 0x40, "LightRecord+0x40");
static_assert(offsetof(LightRecord, f440) == 0x440, "LightRecord+0x440");
static_assert(offsetof(LightRecord, f448) == 0x448, "LightRecord+0x448");
static_assert(sizeof(LightRecord) >= 0x458, "LightRecord sizeof");

static_assert(offsetof(LightRecordSrc, f40) == 0x40, "LightRecordSrc+0x40");
static_assert(offsetof(LightRecordSrc, f80) == 0x80, "LightRecordSrc+0x80");
static_assert(offsetof(LightRecordSrc, fc0) == 0xc0, "LightRecordSrc+0xc0");
static_assert(offsetof(LightRecordSrc, f100) == 0x100, "LightRecordSrc+0x100");
static_assert(offsetof(LightRecordSrc, f140) == 0x140, "LightRecordSrc+0x140");
static_assert(offsetof(LightRecordSrc, f180) == 0x180, "LightRecordSrc+0x180");
static_assert(offsetof(LightRecordSrc, f1c0) == 0x1c0, "LightRecordSrc+0x1c0");
static_assert(offsetof(LightRecordSrc, f200) == 0x200, "LightRecordSrc+0x200");
static_assert(offsetof(LightRecordSrc, f240) == 0x240, "LightRecordSrc+0x240");
static_assert(offsetof(LightRecordSrc, f280) == 0x280, "LightRecordSrc+0x280");
static_assert(offsetof(LightRecordSrc, f2c0) == 0x2c0, "LightRecordSrc+0x2c0");
static_assert(offsetof(LightRecordSrc, f300) == 0x300, "LightRecordSrc+0x300");
static_assert(offsetof(LightRecordSrc, f340) == 0x340, "LightRecordSrc+0x340");
static_assert(offsetof(LightRecordSrc, f380) == 0x380, "LightRecordSrc+0x380");
static_assert(offsetof(LightRecordSrc, f3c0) == 0x3c0, "LightRecordSrc+0x3c0");
static_assert(offsetof(LightRecordSrc, f400) == 0x400, "LightRecordSrc+0x400");
static_assert(offsetof(LightRecordSrc, f440) == 0x440, "LightRecordSrc+0x440");
static_assert(offsetof(LightRecordSrc, f448) == 0x448, "LightRecordSrc+0x448");
static_assert(offsetof(LightRecordSrc, f450) == 0x450, "LightRecordSrc+0x450");
static_assert(offsetof(LightRecordSrc, f458) == 0x458, "LightRecordSrc+0x458");
static_assert(offsetof(LightRecordSrc, f460) == 0x460, "LightRecordSrc+0x460");
static_assert(offsetof(LightRecordSrc, f468) == 0x468, "LightRecordSrc+0x468");
static_assert(offsetof(LightRecordSrc, f470) == 0x470, "LightRecordSrc+0x470");
static_assert(offsetof(LightRecordSrc, f478) == 0x478, "LightRecordSrc+0x478");
static_assert(offsetof(LightRecordSrc, f480) == 0x480, "LightRecordSrc+0x480");
static_assert(offsetof(LightRecordSrc, f4c0) == 0x4c0, "LightRecordSrc+0x4c0");
static_assert(offsetof(LightRecordSrc, f500) == 0x500, "LightRecordSrc+0x500");
static_assert(offsetof(LightRecordSrc, f540) == 0x540, "LightRecordSrc+0x540");
static_assert(offsetof(LightRecordSrc, f580) == 0x580, "LightRecordSrc+0x580");
static_assert(offsetof(LightRecordSrc, f5c0) == 0x5c0, "LightRecordSrc+0x5c0");
static_assert(offsetof(LightRecordSrc, f600) == 0x600, "LightRecordSrc+0x600");
static_assert(offsetof(LightRecordSrc, f640) == 0x640, "LightRecordSrc+0x640");
static_assert(offsetof(LightRecordSrc, f680) == 0x680, "LightRecordSrc+0x680");
static_assert(offsetof(LightRecordSrc, f6c0) == 0x6c0, "LightRecordSrc+0x6c0");
static_assert(offsetof(LightRecordSrc, f700) == 0x700, "LightRecordSrc+0x700");
static_assert(offsetof(LightRecordSrc, f740) == 0x740, "LightRecordSrc+0x740");
static_assert(offsetof(LightRecordSrc, f780) == 0x780, "LightRecordSrc+0x780");
static_assert(offsetof(LightRecordSrc, f7c0) == 0x7c0, "LightRecordSrc+0x7c0");
static_assert(offsetof(LightRecordSrc, f800) == 0x800, "LightRecordSrc+0x800");
static_assert(offsetof(LightRecordSrc, f840) == 0x840, "LightRecordSrc+0x840");
static_assert(offsetof(LightRecordSrc, f880) == 0x880, "LightRecordSrc+0x880");
static_assert(offsetof(LightRecordSrc, f8c0) == 0x8c0, "LightRecordSrc+0x8c0");
static_assert(offsetof(LightRecordSrc, f900) == 0x900, "LightRecordSrc+0x900");
static_assert(offsetof(LightRecordSrc, f940) == 0x940, "LightRecordSrc+0x940");
static_assert(offsetof(LightRecordSrc, f980) == 0x980, "LightRecordSrc+0x980");
static_assert(offsetof(LightRecordSrc, f9c0) == 0x9c0, "LightRecordSrc+0x9c0");
static_assert(offsetof(LightRecordSrc, fa00) == 0xa00, "LightRecordSrc+0xa00");
static_assert(offsetof(LightRecordSrc, fa40) == 0xa40, "LightRecordSrc+0xa40");
static_assert(offsetof(LightRecordSrc, fa80) == 0xa80, "LightRecordSrc+0xa80");
static_assert(offsetof(LightRecordSrc, fac0) == 0xac0, "LightRecordSrc+0xac0");
static_assert(sizeof(LightRecordSrc) >= 0xac1, "LightRecordSrc sizeof");

static_assert(offsetof(LightNode, f0) == 0x0, "LightNode+0x0");
static_assert(offsetof(LightNode, f8) == 0x8, "LightNode+0x8");
static_assert(offsetof(LightNode, f10) == 0x10, "LightNode+0x10");
static_assert(offsetof(LightNode, f18) == 0x18, "LightNode+0x18");
static_assert(offsetof(LightNode, f20) == 0x20, "LightNode+0x20");
static_assert(offsetof(LightNode, f28) == 0x28, "LightNode+0x28");
static_assert(offsetof(LightNode, f30) == 0x30, "LightNode+0x30");
static_assert(offsetof(LightNode, f38) == 0x38, "LightNode+0x38");
static_assert(offsetof(LightNode, f40) == 0x40, "LightNode+0x40");
static_assert(offsetof(LightNode, f48) == 0x48, "LightNode+0x48");
static_assert(offsetof(LightNode, f50) == 0x50, "LightNode+0x50");
static_assert(offsetof(LightNode, f58) == 0x58, "LightNode+0x58");
static_assert(offsetof(LightNode, f60) == 0x60, "LightNode+0x60");
static_assert(offsetof(LightNode, f68) == 0x68, "LightNode+0x68");
static_assert(offsetof(LightNode, f70) == 0x70, "LightNode+0x70");
static_assert(offsetof(LightNode, f78) == 0x78, "LightNode+0x78");
static_assert(offsetof(LightNode, fc0) == 0xc0, "LightNode+0xc0");
static_assert(offsetof(LightNode, f100) == 0x100, "LightNode+0x100");
static_assert(offsetof(LightNode, f140) == 0x140, "LightNode+0x140");
static_assert(offsetof(LightNode, f180) == 0x180, "LightNode+0x180");
static_assert(offsetof(LightNode, f1c0) == 0x1c0, "LightNode+0x1c0");
static_assert(offsetof(LightNode, f200) == 0x200, "LightNode+0x200");
static_assert(offsetof(LightNode, f240) == 0x240, "LightNode+0x240");
static_assert(offsetof(LightNode, f280) == 0x280, "LightNode+0x280");
static_assert(offsetof(LightNode, f2c0) == 0x2c0, "LightNode+0x2c0");
static_assert(offsetof(LightNode, f300) == 0x300, "LightNode+0x300");
static_assert(offsetof(LightNode, f340) == 0x340, "LightNode+0x340");
static_assert(offsetof(LightNode, f380) == 0x380, "LightNode+0x380");
static_assert(offsetof(LightNode, f3c0) == 0x3c0, "LightNode+0x3c0");
static_assert(offsetof(LightNode, f400) == 0x400, "LightNode+0x400");
static_assert(offsetof(LightNode, f448) == 0x448, "LightNode+0x448");
static_assert(offsetof(LightNode, f458) == 0x458, "LightNode+0x458");
static_assert(offsetof(LightNode, f468) == 0x468, "LightNode+0x468");
static_assert(sizeof(LightNode) >= 0x470, "LightNode sizeof");

static_assert(offsetof(Frame, f0) == 0x0, "Frame+0x0");
static_assert(offsetof(Frame, f8) == 0x8, "Frame+0x8");
static_assert(offsetof(Frame, f10) == 0x10, "Frame+0x10");
static_assert(offsetof(Frame, f18) == 0x18, "Frame+0x18");
static_assert(offsetof(Frame, f20) == 0x20, "Frame+0x20");
static_assert(offsetof(Frame, f28) == 0x28, "Frame+0x28");
static_assert(offsetof(Frame, f30) == 0x30, "Frame+0x30");
static_assert(offsetof(Frame, f38) == 0x38, "Frame+0x38");
static_assert(offsetof(Frame, f40) == 0x40, "Frame+0x40");
static_assert(offsetof(Frame, f48) == 0x48, "Frame+0x48");
static_assert(offsetof(Frame, f50) == 0x50, "Frame+0x50");
static_assert(offsetof(Frame, f58) == 0x58, "Frame+0x58");
static_assert(offsetof(Frame, f60) == 0x60, "Frame+0x60");
static_assert(offsetof(Frame, f68) == 0x68, "Frame+0x68");
static_assert(offsetof(Frame, f70) == 0x70, "Frame+0x70");
static_assert(offsetof(Frame, f78) == 0x78, "Frame+0x78");
static_assert(offsetof(Frame, f80) == 0x80, "Frame+0x80");
static_assert(offsetof(Frame, f88) == 0x88, "Frame+0x88");
static_assert(offsetof(Frame, f90) == 0x90, "Frame+0x90");
static_assert(offsetof(Frame, f98) == 0x98, "Frame+0x98");
static_assert(offsetof(Frame, fa0) == 0xa0, "Frame+0xa0");
static_assert(offsetof(Frame, fa8) == 0xa8, "Frame+0xa8");
static_assert(offsetof(Frame, fb0) == 0xb0, "Frame+0xb0");
static_assert(offsetof(Frame, fb8) == 0xb8, "Frame+0xb8");
static_assert(offsetof(Frame, fc0) == 0xc0, "Frame+0xc0");
static_assert(offsetof(Frame, fc8) == 0xc8, "Frame+0xc8");
static_assert(offsetof(Frame, fd0) == 0xd0, "Frame+0xd0");
static_assert(offsetof(Frame, fd8) == 0xd8, "Frame+0xd8");
static_assert(offsetof(Frame, fe0) == 0xe0, "Frame+0xe0");
static_assert(offsetof(Frame, fe8) == 0xe8, "Frame+0xe8");
static_assert(offsetof(Frame, ff0) == 0xf0, "Frame+0xf0");
static_assert(offsetof(Frame, ff8) == 0xf8, "Frame+0xf8");
static_assert(offsetof(Frame, f100) == 0x100, "Frame+0x100");
static_assert(offsetof(Frame, f108) == 0x108, "Frame+0x108");
static_assert(sizeof(Frame) >= 0x110, "Frame sizeof");

// Function signature: takes (LightRecord* self, LightRecordSrc* src), returns self
LightRecord* sub_67e90d0(LightRecord* self, LightRecordSrc* src);

} // namespace native::helpers