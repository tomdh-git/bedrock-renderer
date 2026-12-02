#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_e820910, reverse-engineered from the disassembly
// of [0xe820910, 0xe82111c), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.

#pragma pack(push, 1)
struct sub_e820910_rcx {
    void* f0;   // +0x00: void* R/RW/W
    std::uint8_t f8;   // +0x08: std::uint8_t R/W
    std::uint8_t pad0x09[0x7];   // +0x09..+0x0f padding
    std::uint64_t f10;   // +0x10: std::uint64_t R/W
    std::uint64_t f18;   // +0x18: std::uint64_t R/W
    std::uint16_t f20;   // +0x20: std::uint16_t R/W
    std::uint8_t pad0x22[0x2];   // +0x22..+0x23 padding
    std::uint64_t f24;   // +0x24: std::uint64_t W
    std::uint8_t f2c;   // +0x2c: std::uint8_t W
    std::uint8_t pad0x2d[0x3];   // +0x2d..+0x2f padding
    void* f30;   // +0x30: void* R
    std::uint8_t pad0x38[0x28];   // +0x38..+0x5f padding
    std::uint64_t f60;   // +0x60: std::uint64_t R
    std::uint8_t pad0x68[0x10];   // +0x68..+0x77 padding
    std::uint64_t f78;   // +0x78: std::uint64_t R
    std::uint8_t pad0x80[0xf0];   // +0x80..+0x16f padding
    std::uint64_t f170;   // +0x170: std::uint64_t R
    std::uint8_t pad0x178[0x142e0];   // +0x178..+0x14457 padding
    std::uint8_t f14458;   // +0x14458: std::uint8_t R
    std::uint8_t pad0x14459[0xa3ba7];   // +0x14459..+0xb7fff padding
    void* fb8000;   // +0xb8000: void* R
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e820910_rdx {
    std::uint64_t f0;   // +0x00: std::uint64_t R
    void* f8;   // +0x08: void* R
    void* f10;   // +0x10: void* R
    std::uint8_t pad0x18[0x14];   // +0x18..+0x2b padding
    std::uint64_t f2c;   // +0x2c: std::uint64_t R
    std::uint8_t pad0x34[0x2a4];   // +0x34..+0x2d7 padding
    std::uint64_t f2d8;   // +0x2d8: std::uint64_t R
    std::uint8_t pad0x2e0[0x120];   // +0x2e0..+0x3ff padding
    void* f400;   // +0x400: void* R
    std::uint8_t pad0x408[0x19b98];   // +0x408..+0x19f9f padding
    std::uint64_t f19fa0;   // +0x19fa0: std::uint64_t R
    std::uint8_t pad0x19fa8[0xbc41d0];   // +0x19fa8..+0xbde177 padding
    std::uint8_t fbde178;   // +0xbde178: std::uint8_t R
    std::uint8_t pad0xbde179[0xb7fff];   // +0xbde179..+0xc96177 padding
    std::uint64_t fc96178;   // +0xc96178: std::uint64_t R
    std::uint8_t pad0xc96180[0x10];   // +0xc96180..+0xc9618f padding
    std::uint8_t fc96190;   // +0xc96190: std::uint8_t R
    std::uint8_t pad0xc96191[0x653f];   // +0xc96191..+0xc9c6cf padding
    std::uint8_t fc9c6d0;   // +0xc9c6d0: std::uint8_t R
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e820910_r8 {
    std::uint8_t pad0x00[0xb8000];   // +0x00..+0xb7fff padding
    void* fb8000;   // +0xb8000: void* R
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e820910_r9 {
    void* f0;   // +0x00: void* R
    std::uint8_t pad0x08[0x70];   // +0x08..+0x77 padding
    std::uint64_t f78;   // +0x78: std::uint64_t R
    std::uint8_t pad0x80[0xf0];   // +0x80..+0x16f padding
    std::uint64_t f170;   // +0x170: std::uint64_t R
    std::uint8_t pad0x178[0xb7e88];   // +0x178..+0xb7fff padding
    std::uint64_t fb8000;   // +0xb8000: std::uint64_t R
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e820910_r15 {
    std::uint64_t f0;   // +0x00: std::uint64_t R
    std::uint8_t pad0x08[0x24];   // +0x08..+0x2b padding
    std::uint64_t f2c;   // +0x2c: std::uint64_t R
    std::uint8_t pad0x34[0x65];   // +0x34..+0x98 padding
    std::uint8_t f99;   // +0x99: std::uint8_t R
    std::uint8_t pad0x9a[0xb7f66];   // +0x9a..+0xb7fff padding
    void* fb8000;   // +0xb8000: void* R
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e820910_rbx {
    std::uint16_t f0;   // +0x00: std::uint16_t R
    std::uint8_t pad0x02[0xe];   // +0x02..+0x0f padding
    std::uint16_t f10;   // +0x10: std::uint16_t R
    std::uint8_t pad0x12[0x6];   // +0x12..+0x17 padding
    void* f18;   // +0x18: void* R
    std::uint8_t pad0x20[0x12];   // +0x20..+0x31 padding
    std::uint8_t f32;   // +0x32: std::uint8_t R
    std::uint8_t pad0x33[0x31];   // +0x33..+0x63 padding
    std::uint8_t f64;   // +0x64: std::uint8_t W
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e820910_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding
    std::uint8_t f20;   // +0x20: std::uint8_t W
    std::uint8_t pad0x21[0x13];   // +0x21..+0x33 padding
    std::uint16_t f34;   // +0x34: std::uint16_t R/W
    std::uint8_t pad0x36[0x1];   // +0x36..+0x36 padding
    std::uint8_t f37;   // +0x37: std::uint8_t R/W
    void* f38;   // +0x38: void* R
    std::uint8_t pad0x40[0x14];   // +0x40..+0x53 padding
    std::uint64_t f54;   // +0x54: std::uint64_t R
    std::uint8_t pad0x5c[0x24];   // +0x5c..+0x7f padding
    std::uint64_t f80;   // +0x80: std::uint64_t R/W
};
#pragma pack(pop)

static_assert(offsetof(sub_e820910_rcx, f0) == 0x0, "sub_0xe820910 rcx+0x0 field");
static_assert(offsetof(sub_e820910_rcx, f8) == 0x8, "sub_0xe820910 rcx+0x8 field");
static_assert(offsetof(sub_e820910_rcx, f10) == 0x10, "sub_0xe820910 rcx+0x10 field");
static_assert(offsetof(sub_e820910_rcx, f18) == 0x18, "sub_0xe820910 rcx+0x18 field");
static_assert(offsetof(sub_e820910_rcx, f20) == 0x20, "sub_0xe820910 rcx+0x20 field");
static_assert(offsetof(sub_e820910_rcx, f24) == 0x24, "sub_0xe820910 rcx+0x24 field");
static_assert(offsetof(sub_e820910_rcx, f2c) == 0x2c, "sub_0xe820910 rcx+0x2c field");
static_assert(offsetof(sub_e820910_rcx, f30) == 0x30, "sub_0xe820910 rcx+0x30 field");
static_assert(offsetof(sub_e820910_rcx, f60) == 0x60, "sub_0xe820910 rcx+0x60 field");
static_assert(offsetof(sub_e820910_rcx, f78) == 0x78, "sub_0xe820910 rcx+0x78 field");
static_assert(offsetof(sub_e820910_rcx, f170) == 0x170, "sub_0xe820910 rcx+0x170 field");
static_assert(offsetof(sub_e820910_rcx, f14458) == 0x14458, "sub_0xe820910 rcx+0x14458 field");
static_assert(offsetof(sub_e820910_rcx, fb8000) == 0xb8000, "sub_0xe820910 rcx+0xb8000 field");
static_assert(sizeof(sub_e820910_rcx) >= 0xb8008, "sub_0xe820910 rcx sizeof lower bound");

static_assert(offsetof(sub_e820910_rdx, f0) == 0x0, "sub_0xe820910 rdx+0x0 field");
static_assert(offsetof(sub_e820910_rdx, f8) == 0x8, "sub_0xe820910 rdx+0x8 field");
static_assert(offsetof(sub_e820910_rdx, f10) == 0x10, "sub_0xe820910 rdx+0x10 field");
static_assert(offsetof(sub_e820910_rdx, f2c) == 0x2c, "sub_0xe820910 rdx+0x2c field");
static_assert(offsetof(sub_e820910_rdx, f2d8) == 0x2d8, "sub_0xe820910 rdx+0x2d8 field");
static_assert(offsetof(sub_e820910_rdx, f400) == 0x400, "sub_0xe820910 rdx+0x400 field");
static_assert(offsetof(sub_e820910_rdx, f19fa0) == 0x19fa0, "sub_0xe820910 rdx+0x19fa0 field");
static_assert(offsetof(sub_e820910_rdx, fbde178) == 0xbde178, "sub_0xe820910 rdx+0xbde178 field");
static_assert(offsetof(sub_e820910_rdx, fc96178) == 0xc96178, "sub_0xe820910 rdx+0xc96178 field");
static_assert(offsetof(sub_e820910_rdx, fc96190) == 0xc96190, "sub_0xe820910 rdx+0xc96190 field");
static_assert(offsetof(sub_e820910_rdx, fc9c6d0) == 0xc9c6d0, "sub_0xe820910 rdx+0xc9c6d0 field");
static_assert(sizeof(sub_e820910_rdx) >= 0xc9c6d1, "sub_0xe820910 rdx sizeof lower bound");

static_assert(offsetof(sub_e820910_r8, fb8000) == 0xb8000, "sub_0xe820910 r8+0xb8000 field");
static_assert(sizeof(sub_e820910_r8) >= 0xb8008, "sub_0xe820910 r8 sizeof lower bound");

static_assert(offsetof(sub_e820910_r9, f0) == 0x0, "sub_0xe820910 r9+0x0 field");
static_assert(offsetof(sub_e820910_r9, f78) == 0x78, "sub_0xe820910 r9+0x78 field");
static_assert(offsetof(sub_e820910_r9, f170) == 0x170, "sub_0xe820910 r9+0x170 field");
static_assert(offsetof(sub_e820910_r9, fb8000) == 0xb8000, "sub_0xe820910 r9+0xb8000 field");
static_assert(sizeof(sub_e820910_r9) >= 0xb8008, "sub_0xe820910 r9 sizeof lower bound");

static_assert(offsetof(sub_e820910_r15, f0) == 0x0, "sub_0xe820910 r15+0x0 field");
static_assert(offsetof(sub_e820910_r15, f2c) == 0x2c, "sub_0xe820910 r15+0x2c field");
static_assert(offsetof(sub_e820910_r15, f99) == 0x99, "sub_0xe820910 r15+0x99 field");
static_assert(offsetof(sub_e820910_r15, fb8000) == 0xb8000, "sub_0xe820910 r15+0xb8000 field");
static_assert(sizeof(sub_e820910_r15) >= 0xb8008, "sub_0xe820910 r15 sizeof lower bound");

static_assert(offsetof(sub_e820910_rbx, f0) == 0x0, "sub_0xe820910 rbx+0x0 field");
static_assert(offsetof(sub_e820910_rbx, f10) == 0x10, "sub_0xe820910 rbx+0x10 field");
static_assert(offsetof(sub_e820910_rbx, f18) == 0x18, "sub_0xe820910 rbx+0x18 field");
static_assert(offsetof(sub_e820910_rbx, f32) == 0x32, "sub_0xe820910 rbx+0x32 field");
static_assert(offsetof(sub_e820910_rbx, f64) == 0x64, "sub_0xe820910 rbx+0x64 field");
static_assert(sizeof(sub_e820910_rbx) >= 0x65, "sub_0xe820910 rbx sizeof lower bound");

static_assert(offsetof(sub_e820910_rsp, f20) == 0x20, "sub_0xe820910 rsp+0x20 field");
static_assert(offsetof(sub_e820910_rsp, f34) == 0x34, "sub_0xe820910 rsp+0x34 field");
static_assert(offsetof(sub_e820910_rsp, f37) == 0x37, "sub_0xe820910 rsp+0x37 field");
static_assert(offsetof(sub_e820910_rsp, f38) == 0x38, "sub_0xe820910 rsp+0x38 field");
static_assert(offsetof(sub_e820910_rsp, f54) == 0x54, "sub_0xe820910 rsp+0x54 field");
static_assert(offsetof(sub_e820910_rsp, f80) == 0x80, "sub_0xe820910 rsp+0x80 field");
static_assert(sizeof(sub_e820910_rsp) >= 0x88, "sub_0xe820910 rsp sizeof lower bound");

uintptr_t sub_e820910(void* self, void* a1, uint32_t a2, uint32_t a3);

} // namespace native::helpers
