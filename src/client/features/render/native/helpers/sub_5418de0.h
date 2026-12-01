#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_5418de0, reverse-engineered from the disassembly
// of [0x5418de0, 0x54195de), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Forward declarations for callees outside the lift set (not in the lift set).
extern "C" uintptr_t sub_4df0440(void* a0);
extern "C" void* sub_eec6ed0(void* dest, int value, size_t count);
extern "C" void sub_54198a0(void* a0, uint8_t a1);
extern "C" float sub_eec74f0(float x);
extern "C" void sub_4de7a50(void* a, void* b, void* c, void* d);
extern "C" void sub_4de8170(void* a, void* b);
extern "C" void sub_4de8830(void* a0);

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5418de0_rcx {
    std::uint8_t f0;   // +0x00: std::uint8_t W
    std::uint8_t pad0x01[0x7];
    std::uint8_t f8;   // +0x08: std::uint8_t R
    std::uint8_t pad0x09[0x7];
    std::uint8_t f10;  // +0x10: std::uint8_t R
    std::uint8_t pad0x11[0x7];
    std::uint64_t f18; // +0x18: std::uint64_t R
    std::uint8_t pad0x20[0x80];
    void* fa0;         // +0xa0: void* R
    void* fa8;         // +0xa8: void* R
    std::uint8_t pad0xb0[0xaa];
    std::uint8_t f15a; // +0x15a: std::uint8_t W
    std::uint8_t f15b; // +0x15b: std::uint8_t W
    std::uint8_t pad0x15c[0xc];
    std::uint8_t f168; // +0x168: std::uint8_t R/W
    std::uint8_t pad0x169[0x7];
    std::uint64_t f170; // +0x170: std::uint64_t W
    std::uint8_t pad0x178[0x10];
    std::uint8_t f188; // +0x188: std::uint8_t W
    std::uint8_t pad0x189[0xb];
    std::uint8_t f194; // +0x194: std::uint8_t W
    std::uint8_t pad0x195[0xb];
    std::uint8_t f1a0; // +0x1a0: std::uint8_t W
    std::uint8_t pad0x1a1[0xb];
    std::uint8_t f1ac; // +0x1ac: std::uint8_t W
    std::uint8_t pad0x1ad[0x7];
    std::uint8_t f1b4; // +0x1b4: std::uint8_t W
    std::uint8_t pad0x1b5[0x5];
    std::uint8_t f1ba; // +0x1ba: std::uint8_t W
    std::uint8_t pad0x1bb[0x3];
    std::uint8_t f1be; // +0x1be: std::uint8_t W
    std::uint8_t pad0x1bf[0xa];
    std::uint8_t f1c9; // +0x1c9: std::uint8_t W
    std::uint8_t f1ca; // +0x1ca: std::uint8_t W
    std::uint8_t pad0x1cb[0x8a];
    std::uint8_t f255; // +0x255: std::uint8_t R/W
    std::uint8_t f256; // +0x256: std::uint8_t R
    std::uint8_t pad0x257[0x41];
    std::uint32_t f298; // +0x298: std::uint32_t W
    std::uint8_t pad0x29c[0x4];
    std::uint8_t f2a0; // +0x2a0: std::uint8_t R/W
    std::uint8_t pad0x2a1[0xf];
    void* f2b0[2]; // +0x2b0: void*[2] R
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_5418de0_rdx {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] R/RW/W
    std::uint8_t pad0x10[0x20];
    std::uint8_t f30;   // +0x30: std::uint8_t W
    std::uint8_t pad0x31[0x7];
    std::uint16_t f38;   // +0x38: std::uint16_t W
    std::uint8_t pad0x3a[0x6];
    std::uint64_t f40[2];   // +0x40: std::uint64_t[2] W
    std::uint8_t f50;   // +0x50: std::uint8_t R
    std::uint8_t pad0x51[0x7];
    std::uint8_t f58;   // +0x58: std::uint8_t R
    std::uint8_t pad0x59[0x157];
    std::uint64_t f1b0[2];   // +0x1b0: std::uint64_t[2] W
    std::uint64_t f1c0[2];   // +0x1c0: std::uint64_t[2] W
    std::uint8_t pad0x1d0[0x4];
    std::uint8_t f1d4;   // +0x1d4: std::uint8_t W
    std::uint8_t pad0x1d5[0x3];
    std::uint16_t f1d8;   // +0x1d8: std::uint16_t W
    std::uint64_t f1da[2];   // +0x1da: std::uint64_t[2] W
    std::uint8_t pad0x1ea[0xe];
    std::uint16_t f1f8;   // +0x1f8: std::uint16_t W
    std::uint8_t f1fa;   // +0x1fa: std::uint8_t W
    std::uint8_t pad0x1fb[0x1];
    std::uint16_t f1fc;   // +0x1fc: std::uint16_t W
    std::uint64_t f1fe[2];   // +0x1fe: std::uint64_t[2] W
    std::uint8_t pad0x20e[0xe];
    std::uint16_t f21c;   // +0x21c: std::uint16_t W
    std::uint8_t f21e;   // +0x21e: std::uint8_t W
    std::uint8_t pad0x21f[0x1];
    std::uint16_t f220;   // +0x220: std::uint16_t W
    std::uint64_t f222[2];   // +0x222: std::uint64_t[2] W
    std::uint8_t pad0x232[0xe];
    std::uint16_t f240;   // +0x240: std::uint16_t W
    std::uint8_t f242;   // +0x242: std::uint8_t W
    std::uint8_t pad0x243[0x1];
    std::uint8_t f244;   // +0x244: std::uint8_t W
    std::uint8_t pad0x245[0x3];
    std::uint64_t f248[2];   // +0x248: std::uint64_t[2] W
    std::uint64_t f258;   // +0x258: std::uint64_t W
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_5418de0_r8 {
    std::uint8_t pad0x00[0x8];
    std::uint32_t f8;   // +0x08: std::uint32_t R/RW
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_5418de0_rbp {
    std::uint8_t pad0x00[0x210];
    std::uint64_t f210[2];   // +0x210: std::uint64_t[2] R/W
    void* f220;   // +0x220: void* R/W
    void* f228;   // +0x228: void* R/W
    std::uint64_t f230;   // +0x230: std::uint64_t R/W
    std::uint64_t f238;   // +0x238: std::uint64_t R/W
    void* f240;   // +0x240: void* R/W
    std::uint64_t f248;   // +0x248: std::uint64_t R/RW/W
    std::uint64_t f250[2];   // +0x250: std::uint64_t[2] R/W
    std::uint8_t pad0x260[0x8];
    void* f268;   // +0x268: void* R/W
    std::uint32_t f270;   // +0x270: std::uint32_t R/W
    std::uint8_t pad0x274[0x3];
    std::uint8_t f277;   // +0x277: std::uint8_t R/W
    std::uint64_t f278;   // +0x278: std::uint64_t W
    std::uint8_t f280;   // +0x280: std::uint8_t R/W
    std::uint8_t pad0x281[0xf];
    std::uint64_t f290[2];   // +0x290: std::uint64_t[2] R/W
    std::uint8_t f2a0;   // +0x2a0: std::uint8_t R/W
    std::uint8_t pad0x2a1[0xf];
    std::uint8_t f2b0;   // +0x2b0: std::uint8_t R/W
    std::uint8_t pad0x2b1[0xf];
    std::uint8_t f2c0;   // +0x2c0: std::uint8_t R/W
    std::uint8_t pad0x2c1[0xf];
    std::uint8_t f2d0;   // +0x2d0: std::uint8_t R/W
    std::uint8_t pad0x2d1[0xf];
    std::uint64_t f2e0[2];   // +0x2e0: std::uint64_t[2] R/W
    std::uint8_t f2f0;   // +0x2f0: std::uint8_t R/W
    std::uint8_t pad0x2f1[0x7f];
    std::uint16_t f370;   // +0x370: std::uint16_t R
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_5418de0_rbx {
    std::uint64_t f0;   // +0x00: std::uint64_t R
    std::uint32_t f8;   // +0x08: std::uint32_t R/RW
    std::uint32_t fc;   // +0x0c: std::uint32_t RW
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_5418de0_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint8_t f20;   // +0x20: std::uint8_t W
    std::uint8_t pad0x21[0x5f];
    std::uint8_t f80;   // +0x80: std::uint8_t R
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_5418de0_rcx, f0) == 0x0, "sub_0x5418de0 rcx+0x0 field");
static_assert(offsetof(sub_5418de0_rcx, f8) == 0x8, "sub_0x5418de0 rcx+0x8 field");
static_assert(offsetof(sub_5418de0_rcx, f10) == 0x10, "sub_0x5418de0 rcx+0x10 field");
static_assert(offsetof(sub_5418de0_rcx, f18) == 0x18, "sub_0x5418de0 rcx+0x18 field");
static_assert(offsetof(sub_5418de0_rcx, fa0) == 0xa0, "sub_0x5418de0 rcx+0xa0 field");
static_assert(offsetof(sub_5418de0_rcx, fa8) == 0xa8, "sub_0x5418de0 rcx+0xa8 field");
static_assert(offsetof(sub_5418de0_rcx, f15a) == 0x15a, "sub_0x5418de0 rcx+0x15a field");
static_assert(offsetof(sub_5418de0_rcx, f15b) == 0x15b, "sub_0x5418de0 rcx+0x15b field");
static_assert(offsetof(sub_5418de0_rcx, f168) == 0x168, "sub_0x5418de0 rcx+0x168 field");
static_assert(offsetof(sub_5418de0_rcx, f170) == 0x170, "sub_0x5418de0 rcx+0x170 field");
static_assert(offsetof(sub_5418de0_rcx, f188) == 0x188, "sub_0x5418de0 rcx+0x188 field");
static_assert(offsetof(sub_5418de0_rcx, f194) == 0x194, "sub_0x5418de0 rcx+0x194 field");
static_assert(offsetof(sub_5418de0_rcx, f1a0) == 0x1a0, "sub_0x5418de0 rcx+0x1a0 field");
static_assert(offsetof(sub_5418de0_rcx, f1ac) == 0x1ac, "sub_0x5418de0 rcx+0x1ac field");
static_assert(offsetof(sub_5418de0_rcx, f1b4) == 0x1b4, "sub_0x5418de0 rcx+0x1b4 field");
static_assert(offsetof(sub_5418de0_rcx, f1ba) == 0x1ba, "sub_0x5418de0 rcx+0x1ba field");
static_assert(offsetof(sub_5418de0_rcx, f1be) == 0x1be, "sub_0x5418de0 rcx+0x1be field");
static_assert(offsetof(sub_5418de0_rcx, f1c9) == 0x1c9, "sub_0x5418de0 rcx+0x1c9 field");
static_assert(offsetof(sub_5418de0_rcx, f1ca) == 0x1ca, "sub_0x5418de0 rcx+0x1ca field");
static_assert(offsetof(sub_5418de0_rcx, f255) == 0x255, "sub_0x5418de0 rcx+0x255 field");
static_assert(offsetof(sub_5418de0_rcx, f256) == 0x256, "sub_0x5418de0 rcx+0x256 field");
static_assert(offsetof(sub_5418de0_rcx, f298) == 0x298, "sub_0x5418de0 rcx+0x298 field");
static_assert(offsetof(sub_5418de0_rcx, f2a0) == 0x2a0, "sub_0x5418de0 rcx+0x2a0 field");
static_assert(offsetof(sub_5418de0_rcx, f2b0) == 0x2b0, "sub_0x5418de0 rcx+0x2b0 field");
static_assert(sizeof(sub_5418de0_rcx) >= 0x2c0, "sub_0x5418de0 rcx sizeof lower bound");

static_assert(offsetof(sub_5418de0_rdx, f0) == 0x0, "sub_0x5418de0 rdx+0x0 field");
static_assert(offsetof(sub_5418de0_rdx, f30) == 0x30, "sub_0x5418de0 rdx+0x30 field");
static_assert(offsetof(sub_5418de0_rdx, f38) == 0x38, "sub_0x5418de0 rdx+0x38 field");
static_assert(offsetof(sub_5418de0_rdx, f40) == 0x40, "sub_0x5418de0 rdx+0x40 field");
static_assert(offsetof(sub_5418de0_rdx, f50) == 0x50, "sub_0x5418de0 rdx+0x50 field");
static_assert(offsetof(sub_5418de0_rdx, f58) == 0x58, "sub_0x5418de0 rdx+0x58 field");
static_assert(offsetof(sub_5418de0_rdx, f1b0) == 0x1b0, "sub_0x5418de0 rdx+0x1b0 field");
static_assert(offsetof(sub_5418de0_rdx, f1c0) == 0x1c0, "sub_0x5418de0 rdx+0x1c0 field");
static_assert(offsetof(sub_5418de0_rdx, f1d4) == 0x1d4, "sub_0x5418de0 rdx+0x1d4 field");
static_assert(offsetof(sub_5418de0_rdx, f1d8) == 0x1d8, "sub_0x5418de0 rdx+0x1d8 field");
static_assert(offsetof(sub_5418de0_rdx, f1da) == 0x1da, "sub_0x5418de0 rdx+0x1da field");
static_assert(offsetof(sub_5418de0_rdx, f1f8) == 0x1f8, "sub_0x5418de0 rdx+0x1f8 field");
static_assert(offsetof(sub_5418de0_rdx, f1fa) == 0x1fa, "sub_0x5418de0 rdx+0x1fa field");
static_assert(offsetof(sub_5418de0_rdx, f1fc) == 0x1fc, "sub_0x5418de0 rdx+0x1fc field");
static_assert(offsetof(sub_5418de0_rdx, f1fe) == 0x1fe, "sub_0x5418de0 rdx+0x1fe field");
static_assert(offsetof(sub_5418de0_rdx, f21c) == 0x21c, "sub_0x5418de0 rdx+0x21c field");
static_assert(offsetof(sub_5418de0_rdx, f21e) == 0x21e, "sub_0x5418de0 rdx+0x21e field");
static_assert(offsetof(sub_5418de0_rdx, f220) == 0x220, "sub_0x5418de0 rdx+0x220 field");
static_assert(offsetof(sub_5418de0_rdx, f222) == 0x222, "sub_0x5418de0 rdx+0x222 field");
static_assert(offsetof(sub_5418de0_rdx, f240) == 0x240, "sub_0x5418de0 rdx+0x240 field");
static_assert(offsetof(sub_5418de0_rdx, f242) == 0x242, "sub_0x5418de0 rdx+0x242 field");
static_assert(offsetof(sub_5418de0_rdx, f244) == 0x244, "sub_0x5418de0 rdx+0x244 field");
static_assert(offsetof(sub_5418de0_rdx, f248) == 0x248, "sub_0x5418de0 rdx+0x248 field");
static_assert(offsetof(sub_5418de0_rdx, f258) == 0x258, "sub_0x5418de0 rdx+0x258 field");
static_assert(sizeof(sub_5418de0_rdx) >= 0x260, "sub_0x5418de0 rdx sizeof lower bound");

static_assert(offsetof(sub_5418de0_r8, f8) == 0x8, "sub_0x5418de0 r8+0x8 field");
static_assert(sizeof(sub_5418de0_r8) >= 0xc, "sub_0x5418de0 r8 sizeof lower bound");

static_assert(offsetof(sub_5418de0_rbp, f210) == 0x210, "sub_0x5418de0 rbp+0x210 field");
static_assert(offsetof(sub_5418de0_rbp, f220) == 0x220, "sub_0x5418de0 rbp+0x220 field");
static_assert(offsetof(sub_5418de0_rbp, f228) == 0x228, "sub_0x5418de0 rbp+0x228 field");
static_assert(offsetof(sub_5418de0_rbp, f230) == 0x230, "sub_0x5418de0 rbp+0x230 field");
static_assert(offsetof(sub_5418de0_rbp, f238) == 0x238, "sub_0x5418de0 rbp+0x238 field");
static_assert(offsetof(sub_5418de0_rbp, f240) == 0x240, "sub_0x5418de0 rbp+0x240 field");
static_assert(offsetof(sub_5418de0_rbp, f248) == 0x248, "sub_0x5418de0 rbp+0x248 field");
static_assert(offsetof(sub_5418de0_rbp, f250) == 0x250, "sub_0x5418de0 rbp+0x250 field");
static_assert(offsetof(sub_5418de0_rbp, f268) == 0x268, "sub_0x5418de0 rbp+0x268 field");
static_assert(offsetof(sub_5418de0_rbp, f270) == 0x270, "sub_0x5418de0 rbp+0x270 field");
static_assert(offsetof(sub_5418de0_rbp, f277) == 0x277, "sub_0x5418de0 rbp+0x277 field");
static_assert(offsetof(sub_5418de0_rbp, f278) == 0x278, "sub_0x5418de0 rbp+0x278 field");
static_assert(offsetof(sub_5418de0_rbp, f280) == 0x280, "sub_0x5418de0 rbp+0x280 field");
static_assert(offsetof(sub_5418de0_rbp, f290) == 0x290, "sub_0x5418de0 rbp+0x290 field");
static_assert(offsetof(sub_5418de0_rbp, f2a0) == 0x2a0, "sub_0x5418de0 rbp+0x2a0 field");
static_assert(offsetof(sub_5418de0_rbp, f2b0) == 0x2b0, "sub_0x5418de0 rbp+0x2b0 field");
static_assert(offsetof(sub_5418de0_rbp, f2c0) == 0x2c0, "sub_0x5418de0 rbp+0x2c0 field");
static_assert(offsetof(sub_5418de0_rbp, f2d0) == 0x2d0, "sub_0x5418de0 rbp+0x2d0 field");
static_assert(offsetof(sub_5418de0_rbp, f2e0) == 0x2e0, "sub_0x5418de0 rbp+0x2e0 field");
static_assert(offsetof(sub_5418de0_rbp, f2f0) == 0x2f0, "sub_0x5418de0 rbp+0x2f0 field");
static_assert(offsetof(sub_5418de0_rbp, f370) == 0x370, "sub_0x5418de0 rbp+0x370 field");
static_assert(sizeof(sub_5418de0_rbp) >= 0x372, "sub_0x5418de0 rbp sizeof lower bound");

static_assert(offsetof(sub_5418de0_rbx, f0) == 0x0, "sub_0x5418de0 rbx+0x0 field");
static_assert(offsetof(sub_5418de0_rbx, f8) == 0x8, "sub_0x5418de0 rbx+0x8 field");
static_assert(offsetof(sub_5418de0_rbx, fc) == 0xc, "sub_0x5418de0 rbx+0xc field");
static_assert(sizeof(sub_5418de0_rbx) >= 0x10, "sub_0x5418de0 rbx sizeof lower bound");

static_assert(offsetof(sub_5418de0_rsp, f20) == 0x20, "sub_0x5418de0 rsp+0x20 field");
static_assert(offsetof(sub_5418de0_rsp, f80) == 0x80, "sub_0x5418de0 rsp+0x80 field");
static_assert(sizeof(sub_5418de0_rsp) >= 0x81, "sub_0x5418de0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI).
// Argument 1 (RCX): self = sub_5418de0_rcx*
// Argument 2 (RDX): out = sub_5418de0_rdx*
// Return (RAX): out pointer
uintptr_t sub_5418de0(void* self, void* out);

} // namespace native::helpers
