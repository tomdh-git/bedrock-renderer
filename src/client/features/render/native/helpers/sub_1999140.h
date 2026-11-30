#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_1999140, reverse-engineered from the disassembly
// of [0x1999140, 0x1999381). Field f<hex> is at offset 0x<hex>. Offsets/widths come
// straight from the instruction operands; field names/meanings are [open].
#pragma pack(push, 1)
struct sub_1999140_rcx {
    float f0;
    float f4;
    float f8;
    float fc;
    float f10;
    float f14;
    float f18;
    float f1c;
    float f20;
    float f24;
    float f28;
    float f2c;
    float f30;
    float f34;
    float f38;
    float f3c;
    float f40;
    float f44;
    float f48;
    float f4c;
    float f50;
    float f54;
    float f58;
    float f5c;
};
#pragma pack(pop)

// rdx holds a1; r8 holds a2. cmova can make a computed pointer select a1 (rdx)
// when the compared value is negative, so both structs declare the offsets that
// may be read through the computed pointer (+4, +8).
#pragma pack(push, 1)
struct sub_1999140_rdx {
    float f0;
    float f4;
    float f8;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_1999140_r8 {
    float f0;
    float f4;
    float f8;
};
#pragma pack(pop)

static_assert(offsetof(sub_1999140_rcx, f0) == 0x0, "rcx+0x0");
static_assert(offsetof(sub_1999140_rcx, f4) == 0x4, "rcx+0x4");
static_assert(offsetof(sub_1999140_rcx, f8) == 0x8, "rcx+0x8");
static_assert(offsetof(sub_1999140_rcx, fc) == 0xc, "rcx+0xc");
static_assert(offsetof(sub_1999140_rcx, f10) == 0x10, "rcx+0x10");
static_assert(offsetof(sub_1999140_rcx, f14) == 0x14, "rcx+0x14");
static_assert(offsetof(sub_1999140_rcx, f18) == 0x18, "rcx+0x18");
static_assert(offsetof(sub_1999140_rcx, f1c) == 0x1c, "rcx+0x1c");
static_assert(offsetof(sub_1999140_rcx, f20) == 0x20, "rcx+0x20");
static_assert(offsetof(sub_1999140_rcx, f24) == 0x24, "rcx+0x24");
static_assert(offsetof(sub_1999140_rcx, f28) == 0x28, "rcx+0x28");
static_assert(offsetof(sub_1999140_rcx, f2c) == 0x2c, "rcx+0x2c");
static_assert(offsetof(sub_1999140_rcx, f30) == 0x30, "rcx+0x30");
static_assert(offsetof(sub_1999140_rcx, f34) == 0x34, "rcx+0x34");
static_assert(offsetof(sub_1999140_rcx, f38) == 0x38, "rcx+0x38");
static_assert(offsetof(sub_1999140_rcx, f3c) == 0x3c, "rcx+0x3c");
static_assert(offsetof(sub_1999140_rcx, f40) == 0x40, "rcx+0x40");
static_assert(offsetof(sub_1999140_rcx, f44) == 0x44, "rcx+0x44");
static_assert(offsetof(sub_1999140_rcx, f48) == 0x48, "rcx+0x48");
static_assert(offsetof(sub_1999140_rcx, f4c) == 0x4c, "rcx+0x4c");
static_assert(offsetof(sub_1999140_rcx, f50) == 0x50, "rcx+0x50");
static_assert(offsetof(sub_1999140_rcx, f54) == 0x54, "rcx+0x54");
static_assert(offsetof(sub_1999140_rcx, f58) == 0x58, "rcx+0x58");
static_assert(offsetof(sub_1999140_rcx, f5c) == 0x5c, "rcx+0x5c");
static_assert(offsetof(sub_1999140_rdx, f0) == 0x0, "rdx+0x0");
static_assert(offsetof(sub_1999140_rdx, f4) == 0x4, "rdx+0x4");
static_assert(offsetof(sub_1999140_rdx, f8) == 0x8, "rdx+0x8");
static_assert(offsetof(sub_1999140_r8, f0) == 0x0, "r8+0x0");
static_assert(offsetof(sub_1999140_r8, f4) == 0x4, "r8+0x4");
static_assert(offsetof(sub_1999140_r8, f8) == 0x8, "r8+0x8");

int sub_1999140(sub_1999140_rcx* self, sub_1999140_rdx* a1, sub_1999140_r8* a2);

} // namespace native::helpers