#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6764400, reverse-engineered from the disassembly
// of [0x6764400, 0x676473d), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The structs are packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.
// Where the disassembly proves a field is accessed with a width that differs from the
// skeleton placeholder (f50/f150/f168/fd0 are written as multi-byte values), the type
// below reflects the proven access width.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// f50/f58 are read as source-object pointers at block 0 and later overwritten as destination
// fields (f50 as u64, f58..f94 as float). f58 covers 0x58..0x67 as four floats; f68..f94
// follow contiguously, so 0x58..0x94 is a 16-float block.
#pragma pack(push, 1)
struct sub_6764400_rcx {
    std::uint64_t f0[2];   // +0x00: u64[2] R/W  (R/W cited: 0x6764428:R, 0x676443e:W)
    std::uint64_t f10[2];  // +0x10: u64[2] R/W  (R/W cited: 0x676442b:R, 0x676443a:W, 0x6764442:W)
    std::uint64_t f20;     // +0x20: u64 R/W  (R/W cited: 0x6764447:R, 0x676444b:W)
    void* f28;             // +0x28: void* R/W  (R/W cited: 0x676445e:R, 0x6764462:R, 0x676449d:R, 0x67644a1:W)
    void* f30;             // +0x30: void* R/W  (R/W cited: 0x676448f:R, 0x67644a5:R, 0x67644a9:W)
    std::uint8_t f38;      // +0x38: u8 R/W  (R/W cited: 0x676444f:W, 0x6764454:R, 0x67644ad:W)
    std::uint8_t pad0x39[0x7];   // +0x39..+0x3f padding (no observed access)
    std::uint64_t f40[2];  // +0x40: u64[2] R/W  (R/W cited: 0x67644b9:R, 0x67644bd:W)
    std::uint64_t f50;     // +0x50: u64 R/W  (R/W cited: 0x67644b1:R, 0x67644b5:W)
    float f58[4];          // +0x58: float[4] W  (0x58,0x5c,0x60,0x64 cited: 0x67644e6,0x67644f1,0x67644fc,0x6764507)
    float f68;             // +0x68: float W  (0x6764512, 0x67645cd)
    float f6c;             // +0x6c: float W  (0x676451d)
    float f70;             // +0x70: float W  (0x6764528)
    float f74;             // +0x74: float W  (0x6764533)
    float f78;             // +0x78: float W  (0x676453e)
    float f7c;             // +0x7c: float W  (0x6764549)
    float f80;             // +0x80: float W  (0x6764554)
    float f84;             // +0x84: float W  (0x6764562)
    float f88;             // +0x88: float W  (0x6764570)
    float f8c;             // +0x8c: float W  (0x676457e)
    float f90;             // +0x90: float W  (0x676458c)
    float f94;             // +0x94: float W  (0x676459a)
    std::uint8_t f98;      // +0x98: u8 W  (0x67644c2, 0x67645d1)
    std::uint8_t pad0x99[0x7];   // +0x99..+0x9f padding (no observed access)
    float fa0;             // +0xa0: float W  (0x67645ec)
    float fa4;             // +0xa4: float W  (0x67645fb)
    float fa8;             // +0xa8: float W  (0x676460a)
    float fac;             // +0xac: float W  (0x6764619)
    float fb0;             // +0xb0: float W  (0x6764628)
    float fb4;             // +0xb4: float W  (0x6764637)
    std::uint8_t fb8;      // +0xb8: u8 W  (0x67645d8, 0x6764640)
    std::uint8_t pad0xb9[0x3];   // +0xb9..+0xbb padding (no observed access)
    float fbc;             // +0xbc: float W  (0x676464e)
    float fc0;             // +0xc0: float W  (0x676465d)
    float fc4;             // +0xc4: float W  (0x676466c)
    float fc8;             // +0xc8: float W  (0x676467b)
    std::uint8_t pad0xcc[0x4];   // +0xcc..+0xcf padding (no observed access)
    std::uint64_t fd0;     // +0xd0: u64 W  (0x6764687 writes 8 bytes via mov [r14+0xD0],rax)
    std::uint8_t fd8;      // +0xd8: u8 R  (0x676468e, address taken as &dst->fd8 for sub_e869ff0)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_6764400_rdx {
    std::uint64_t f0[2];   // +0x00: u64[2] R  (R/W cited: 0x67646c9:R)
    std::uint32_t f10;     // +0x10: u32 R  (0x67646c0)
    std::uint8_t f14;      // +0x14: u8 R  (0x67646d3)
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding
    float f18;             // +0x18: float R  (0x67646dd)
    float f1c;             // +0x1c: float R  (0x67646ea)
    float f20;             // +0x20: float R  (0x67646f7)
    float f24;             // +0x24: float R  (0x6764704)
    std::uint64_t f28[2];  // +0x28: u64[2] R  (0x6764711)
    std::uint64_t f38[2];  // +0x38: u64[2] R  (0x6764715)
    // +0x47: read via movups [rsi+0x47], overlaps tail of f38[2]; no separate field
    std::uint8_t pad0x48[0xf];   // +0x48..+0x56 padding to sizeof lower bound
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_6764400_r8 {
    std::uint64_t f0[2];   // +0x00: u64[2] R/W  (0x6764479,0x6764482,0x676448b,0x6764684)
    std::uint8_t pad0x10[0x70];   // +0x10..+0x7f padding (no observed access)
    std::uint64_t f80;     // +0x80: u64 R/W  (0x67646a3:R, 0x67646b5:W)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_6764400_r9 {
    float f0;              // +0x00: float R  (0x67645e7)
    float f4;              // +0x04: float R  (0x67645f5)
    float f8;              // +0x08: float R  (0x6764604)
    float fc;              // +0x0c: float R  (0x6764613)
    float f10;             // +0x10: float R  (0x6764622)
    float f14;             // +0x14: float R  (0x6764631)
    std::uint8_t f18;      // +0x18: u8 R  (0x67645e0)
    std::uint8_t pad0x19[0x3];   // +0x19..+0x1b padding
    float f1c;             // +0x1c: float R  (0x6764648)
    float f20;             // +0x20: float R  (0x6764657)
    float f24;             // +0x24: float R  (0x6764666)
    float f28;             // +0x28: float R  (0x6764675)
};
#pragma pack(pop)

// Struct for base register r10 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_6764400_r10 {
    void* f0[2];   // +0x00: void*[2] R  (0x6764476:R, 0x676447e:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// f150/f168 are written as multi-byte values (u64/u32), not bytes as the skeleton placeholder
// had; types below reflect the proven access width.
#pragma pack(push, 1)
struct sub_6764400_rax {
    void* f0[2];   // +0x00: void*[2] R/W  (0x67644e2:R, 0x67645aa:R, 0x67645bf:R, 0x67645c5:W)
    void* f10;     // +0x10: void* R/W  (0x676450d:R, 0x67645b3:R, 0x67645b7:W)
    float f18;     // +0x18: float R  (0x6764523)
    float f1c;     // +0x1c: float R  (0x676452e)
    float f20;     // +0x20: float R  (0x6764539)
    float f24;     // +0x24: float R  (0x6764544)
    float f28;     // +0x28: float R  (0x676454f)
    float f2c;     // +0x2c: float R  (0x676455d)
    float f30;     // +0x30: float R  (0x676456b)
    float f34;     // +0x34: float R  (0x6764579)
    float f38;     // +0x38: float R  (0x6764587)
    float f3c;     // +0x3c: float R  (0x6764595)
    std::uint8_t f40;   // +0x40: u8 R  (0x67644ca)
    std::uint8_t pad0x41[0x10f];   // +0x41..+0x14f padding (no observed access)
    std::uint64_t f150; // +0x150: u64 W  (0x67646ae writes 8 bytes via mov [rax+0x150],rcx)
    std::uint64_t f158[2]; // +0x158: u64[2] W  (0x67646cc:W)
    std::uint32_t f168; // +0x168: u32 W  (0x67646c3 writes 4 bytes via mov [rax+0x168],ecx)
    std::uint8_t f16c;  // +0x16c: u8 W  (0x67646d7)
    std::uint8_t pad0x16d[0x3];   // +0x16d..+0x16f padding
    float f170;   // +0x170: float W  (0x67646e2)
    float f174;   // +0x174: float W  (0x67646ef)
    float f178;   // +0x178: float W  (0x67646fc)
    float f17c;   // +0x17c: float W  (0x6764709)
    std::uint64_t f180[2]; // +0x180: u64[2] W  (0x676471d:W)
    std::uint64_t f190[2]; // +0x190: u64[2] W  (0x6764724:W)
    // +0x19f: written via movups [rax+0x19F], overlaps f190[1] by one byte; no separate field
    std::uint8_t pad0x1a0[0xf];   // +0x1a0..+0x1ae padding to sizeof lower bound
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_6764400_rbp {
    std::uint8_t pad0x00[0x50];   // +0x00..+0x4f padding (no observed access)
    void* f50;   // +0x50: void* R  (0x6764424:R)
    void* f58;   // +0x58: void* R  (0x6764420:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_6764400_rsp {
    std::uint8_t pad0x00[0x30];   // +0x00..+0x2f padding (no observed access)
    std::uint8_t f30;   // +0x30: u8 R  (0x676440a:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_6764400_rcx, f0) == 0x0, "sub_0x6764400 rcx+0x0 field");
static_assert(offsetof(sub_6764400_rcx, f10) == 0x10, "sub_0x6764400 rcx+0x10 field");
static_assert(offsetof(sub_6764400_rcx, f20) == 0x20, "sub_0x6764400 rcx+0x20 field");
static_assert(offsetof(sub_6764400_rcx, f28) == 0x28, "sub_0x6764400 rcx+0x28 field");
static_assert(offsetof(sub_6764400_rcx, f30) == 0x30, "sub_0x6764400 rcx+0x30 field");
static_assert(offsetof(sub_6764400_rcx, f38) == 0x38, "sub_0x6764400 rcx+0x38 field");
static_assert(offsetof(sub_6764400_rcx, f40) == 0x40, "sub_0x6764400 rcx+0x40 field");
static_assert(offsetof(sub_6764400_rcx, f50) == 0x50, "sub_0x6764400 rcx+0x50 field");
static_assert(offsetof(sub_6764400_rcx, f58) == 0x58, "sub_0x6764400 rcx+0x58 field");
static_assert(offsetof(sub_6764400_rcx, f68) == 0x68, "sub_0x6764400 rcx+0x68 field");
static_assert(offsetof(sub_6764400_rcx, f6c) == 0x6c, "sub_0x6764400 rcx+0x6c field");
static_assert(offsetof(sub_6764400_rcx, f70) == 0x70, "sub_0x6764400 rcx+0x70 field");
static_assert(offsetof(sub_6764400_rcx, f74) == 0x74, "sub_0x6764400 rcx+0x74 field");
static_assert(offsetof(sub_6764400_rcx, f78) == 0x78, "sub_0x6764400 rcx+0x78 field");
static_assert(offsetof(sub_6764400_rcx, f7c) == 0x7c, "sub_0x6764400 rcx+0x7c field");
static_assert(offsetof(sub_6764400_rcx, f80) == 0x80, "sub_0x6764400 rcx+0x80 field");
static_assert(offsetof(sub_6764400_rcx, f84) == 0x84, "sub_0x6764400 rcx+0x84 field");
static_assert(offsetof(sub_6764400_rcx, f88) == 0x88, "sub_0x6764400 rcx+0x88 field");
static_assert(offsetof(sub_6764400_rcx, f8c) == 0x8c, "sub_0x6764400 rcx+0x8c field");
static_assert(offsetof(sub_6764400_rcx, f90) == 0x90, "sub_0x6764400 rcx+0x90 field");
static_assert(offsetof(sub_6764400_rcx, f94) == 0x94, "sub_0x6764400 rcx+0x94 field");
static_assert(offsetof(sub_6764400_rcx, f98) == 0x98, "sub_0x6764400 rcx+0x98 field");
static_assert(offsetof(sub_6764400_rcx, fa0) == 0xa0, "sub_0x6764400 rcx+0xa0 field");
static_assert(offsetof(sub_6764400_rcx, fa4) == 0xa4, "sub_0x6764400 rcx+0xa4 field");
static_assert(offsetof(sub_6764400_rcx, fa8) == 0xa8, "sub_0x6764400 rcx+0xa8 field");
static_assert(offsetof(sub_6764400_rcx, fac) == 0xac, "sub_0x6764400 rcx+0xac field");
static_assert(offsetof(sub_6764400_rcx, fb0) == 0xb0, "sub_0x6764400 rcx+0xb0 field");
static_assert(offsetof(sub_6764400_rcx, fb4) == 0xb4, "sub_0x6764400 rcx+0xb4 field");
static_assert(offsetof(sub_6764400_rcx, fb8) == 0xb8, "sub_0x6764400 rcx+0xb8 field");
static_assert(offsetof(sub_6764400_rcx, fbc) == 0xbc, "sub_0x6764400 rcx+0xbc field");
static_assert(offsetof(sub_6764400_rcx, fc0) == 0xc0, "sub_0x6764400 rcx+0xc0 field");
static_assert(offsetof(sub_6764400_rcx, fc4) == 0xc4, "sub_0x6764400 rcx+0xc4 field");
static_assert(offsetof(sub_6764400_rcx, fc8) == 0xc8, "sub_0x6764400 rcx+0xc8 field");
static_assert(offsetof(sub_6764400_rcx, fd0) == 0xd0, "sub_0x6764400 rcx+0xd0 field");
static_assert(offsetof(sub_6764400_rcx, fd8) == 0xd8, "sub_0x6764400 rcx+0xd8 field");
static_assert(sizeof(sub_6764400_rcx) >= 0xd9, "sub_0x6764400 rcx sizeof lower bound");

static_assert(offsetof(sub_6764400_rdx, f0) == 0x0, "sub_0x6764400 rdx+0x0 field");
static_assert(offsetof(sub_6764400_rdx, f10) == 0x10, "sub_0x6764400 rdx+0x10 field");
static_assert(offsetof(sub_6764400_rdx, f14) == 0x14, "sub_0x6764400 rdx+0x14 field");
static_assert(offsetof(sub_6764400_rdx, f18) == 0x18, "sub_0x6764400 rdx+0x18 field");
static_assert(offsetof(sub_6764400_rdx, f1c) == 0x1c, "sub_0x6764400 rdx+0x1c field");
static_assert(offsetof(sub_6764400_rdx, f20) == 0x20, "sub_0x6764400 rdx+0x20 field");
static_assert(offsetof(sub_6764400_rdx, f24) == 0x24, "sub_0x6764400 rdx+0x24 field");
static_assert(offsetof(sub_6764400_rdx, f28) == 0x28, "sub_0x6764400 rdx+0x28 field");
static_assert(offsetof(sub_6764400_rdx, f38) == 0x38, "sub_0x6764400 rdx+0x38 field");
static_assert(sizeof(sub_6764400_rdx) >= 0x57, "sub_0x6764400 rdx sizeof lower bound");

static_assert(offsetof(sub_6764400_r8, f0) == 0x0, "sub_0x6764400 r8+0x0 field");
static_assert(offsetof(sub_6764400_r8, f80) == 0x80, "sub_0x6764400 r8+0x80 field");
static_assert(sizeof(sub_6764400_r8) >= 0x88, "sub_0x6764400 r8 sizeof lower bound");

static_assert(offsetof(sub_6764400_r9, f0) == 0x0, "sub_0x6764400 r9+0x0 field");
static_assert(offsetof(sub_6764400_r9, f4) == 0x4, "sub_0x6764400 r9+0x4 field");
static_assert(offsetof(sub_6764400_r9, f8) == 0x8, "sub_0x6764400 r9+0x8 field");
static_assert(offsetof(sub_6764400_r9, fc) == 0xc, "sub_0x6764400 r9+0xc field");
static_assert(offsetof(sub_6764400_r9, f10) == 0x10, "sub_0x6764400 r9+0x10 field");
static_assert(offsetof(sub_6764400_r9, f14) == 0x14, "sub_0x6764400 r9+0x14 field");
static_assert(offsetof(sub_6764400_r9, f18) == 0x18, "sub_0x6764400 r9+0x18 field");
static_assert(offsetof(sub_6764400_r9, f1c) == 0x1c, "sub_0x6764400 r9+0x1c field");
static_assert(offsetof(sub_6764400_r9, f20) == 0x20, "sub_0x6764400 r9+0x20 field");
static_assert(offsetof(sub_6764400_r9, f24) == 0x24, "sub_0x6764400 r9+0x24 field");
static_assert(offsetof(sub_6764400_r9, f28) == 0x28, "sub_0x6764400 r9+0x28 field");
static_assert(sizeof(sub_6764400_r9) >= 0x2c, "sub_0x6764400 r9 sizeof lower bound");

static_assert(offsetof(sub_6764400_r10, f0) == 0x0, "sub_0x6764400 r10+0x0 field");
static_assert(sizeof(sub_6764400_r10) >= 0x10, "sub_0x6764400 r10 sizeof lower bound");

static_assert(offsetof(sub_6764400_rax, f0) == 0x0, "sub_0x6764400 rax+0x0 field");
static_assert(offsetof(sub_6764400_rax, f10) == 0x10, "sub_0x6764400 rax+0x10 field");
static_assert(offsetof(sub_6764400_rax, f18) == 0x18, "sub_0x6764400 rax+0x18 field");
static_assert(offsetof(sub_6764400_rax, f1c) == 0x1c, "sub_0x6764400 rax+0x1c field");
static_assert(offsetof(sub_6764400_rax, f20) == 0x20, "sub_0x6764400 rax+0x20 field");
static_assert(offsetof(sub_6764400_rax, f24) == 0x24, "sub_0x6764400 rax+0x24 field");
static_assert(offsetof(sub_6764400_rax, f28) == 0x28, "sub_0x6764400 rax+0x28 field");
static_assert(offsetof(sub_6764400_rax, f2c) == 0x2c, "sub_0x6764400 rax+0x2c field");
static_assert(offsetof(sub_6764400_rax, f30) == 0x30, "sub_0x6764400 rax+0x30 field");
static_assert(offsetof(sub_6764400_rax, f34) == 0x34, "sub_0x6764400 rax+0x34 field");
static_assert(offsetof(sub_6764400_rax, f38) == 0x38, "sub_0x6764400 rax+0x38 field");
static_assert(offsetof(sub_6764400_rax, f3c) == 0x3c, "sub_0x6764400 rax+0x3c field");
static_assert(offsetof(sub_6764400_rax, f40) == 0x40, "sub_0x6764400 rax+0x40 field");
static_assert(offsetof(sub_6764400_rax, f150) == 0x150, "sub_0x6764400 rax+0x150 field");
static_assert(offsetof(sub_6764400_rax, f158) == 0x158, "sub_0x6764400 rax+0x158 field");
static_assert(offsetof(sub_6764400_rax, f168) == 0x168, "sub_0x6764400 rax+0x168 field");
static_assert(offsetof(sub_6764400_rax, f16c) == 0x16c, "sub_0x6764400 rax+0x16c field");
static_assert(offsetof(sub_6764400_rax, f170) == 0x170, "sub_0x6764400 rax+0x170 field");
static_assert(offsetof(sub_6764400_rax, f174) == 0x174, "sub_0x6764400 rax+0x174 field");
static_assert(offsetof(sub_6764400_rax, f178) == 0x178, "sub_0x6764400 rax+0x178 field");
static_assert(offsetof(sub_6764400_rax, f17c) == 0x17c, "sub_0x6764400 rax+0x17c field");
static_assert(offsetof(sub_6764400_rax, f180) == 0x180, "sub_0x6764400 rax+0x180 field");
static_assert(offsetof(sub_6764400_rax, f190) == 0x190, "sub_0x6764400 rax+0x190 field");
static_assert(sizeof(sub_6764400_rax) >= 0x1af, "sub_0x6764400 rax sizeof lower bound");

static_assert(offsetof(sub_6764400_rbp, f50) == 0x50, "sub_0x6764400 rbp+0x50 field");
static_assert(offsetof(sub_6764400_rbp, f58) == 0x58, "sub_0x6764400 rbp+0x58 field");
static_assert(sizeof(sub_6764400_rbp) >= 0x60, "sub_0x6764400 rbp sizeof lower bound");

static_assert(offsetof(sub_6764400_rsp, f30) == 0x30, "sub_0x6764400 rsp+0x30 field");
static_assert(sizeof(sub_6764400_rsp) >= 0x31, "sub_0x6764400 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI). rcx=self (destination), rdx=a0, r8=a1, r9=a2.
// The function returns self in rax (`mov rax,[rbp-0x10]` where [rbp-0x10] = r14 = self).
uintptr_t sub_6764400(void* self, void* a0, void* a1, void* a2);

} // namespace native::helpers
