#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_66c11b0, reverse-engineered from the disassembly
// of [0x66c11b0, 0x66c13f2), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_66c11b0_rcx {
    void* f0[2];   // +0x00: void*[2] R  (R/W cited: 0x66c1384:R, 0x66c138c:R, 0x66c13b5:R)
    // +0x04: std::uint16_t W  (R/W cited: 0x66c11c0:W)   [overlapping access, no separate field]
    // +0x08: std::uint16_t W  (R/W cited: 0x66c11c8:W)   [overlapping access, no separate field]
    // +0x0c: std::uint64_t[2] W  (R/W cited: 0x66c11d0:W)   [overlapping access, no separate field]
    std::uint8_t pad0x10[0xc];   // +0x10..+0x1b padding (no observed access)
    std::uint8_t f1c;   // +0x1c: std::uint8_t W  (R/W cited: 0x66c11d7:W)
    std::uint8_t pad0x1d[0x3];   // +0x1d..+0x1f padding (no observed access)
    std::uint8_t f20;   // +0x20: std::uint8_t W  (R/W cited: 0x66c11de:W)
    std::uint8_t pad0x21[0x3];   // +0x21..+0x23 padding (no observed access)
    std::uint64_t f24[2];   // +0x24: std::uint64_t[2] W  (R/W cited: 0x66c11e5:W)
    std::uint64_t f34[2];   // +0x34: std::uint64_t[2] W  (R/W cited: 0x66c11f5:W)
    std::uint64_t f44[2];   // +0x44: std::uint64_t[2] W  (R/W cited: 0x66c11f9:W)
    // +0x53: std::uint64_t[2] W  (R/W cited: 0x66c11fd:W)   [overlapping access, no separate field]
    std::uint8_t pad0x54[0x14];   // +0x54..+0x67 padding (no observed access)
    std::uint8_t f68;   // +0x68: std::uint8_t W  (R/W cited: 0x66c1205:W)
    std::uint8_t pad0x69[0x7f];   // +0x69..+0xe7 padding (no observed access)
    std::uint8_t fe8;   // +0xe8: std::uint8_t W  (R/W cited: 0x66c121d:W)
    std::uint8_t pad0xe9[0x7];   // +0xe9..+0xef padding (no observed access)
    std::uint64_t ff0[2];   // +0xf0: std::uint64_t[2] W  (R/W cited: 0x66c1246:W)
    double f100;   // +0x100: double W  (R/W cited: 0x66c1255:W)
    std::uint8_t f108;   // +0x108: std::uint8_t W  (R/W cited: 0x66c122f:W, 0x66c125d:W)
    std::uint8_t pad0x109[0x3];   // +0x109..+0x10b padding (no observed access)
    std::uint64_t f10c[2];   // +0x10c: std::uint64_t[2] W  (R/W cited: 0x66c126b:W)
    std::uint8_t pad0x11c[0x4];   // +0x11c..+0x11f padding (no observed access)
    std::uint64_t f120[2];   // +0x120: std::uint64_t[2] W  (R/W cited: 0x66c1293:W, 0x66c12d2:W, 0x66c12fe:W)
    std::uint64_t f130[2];   // +0x130: std::uint64_t[2] W  (R/W cited: 0x66c12a1:W, 0x66c1305:W)
    std::uint64_t f140[2];   // +0x140: std::uint64_t[2] W  (R/W cited: 0x66c12af:W)
    std::uint64_t f150[2];   // +0x150: std::uint64_t[2] W  (R/W cited: 0x66c12bd:W)
    std::uint8_t f160;   // +0x160: std::uint8_t W  (R/W cited: 0x66c1272:W, 0x66c130c:W)
    std::uint8_t pad0x161[0x7];   // +0x161..+0x167 padding (no observed access)
    std::uint64_t f168[2];   // +0x168: std::uint64_t[2] W  (R/W cited: 0x66c1324:W)
    std::uint64_t f178[2];   // +0x178: std::uint64_t[2] W  (R/W cited: 0x66c133c:W)
    std::uint8_t f188;   // +0x188: std::uint8_t W  (R/W cited: 0x66c134a:W)
    std::uint8_t pad0x189[0x7];   // +0x189..+0x18f padding (no observed access)
    std::uint8_t f190;   // +0x190: std::uint8_t R/W  (R/W cited: 0x66c1365:R, 0x66c13b8:W)
    std::uint8_t pad0x191[0x7];   // +0x191..+0x197 padding (no observed access)
    std::uint8_t f198;   // +0x198: std::uint8_t W  (R/W cited: 0x66c13bf:W)
    std::uint8_t pad0x199[0x7];   // +0x199..+0x19f padding (no observed access)
    std::uint8_t f1a0;   // +0x1a0: std::uint8_t W  (R/W cited: 0x66c1351:W, 0x66c13c6:W)
    std::uint8_t pad0x1a1[0x7];   // +0x1a1..+0x1a7 padding (no observed access)
    std::uint64_t f1a8[2];   // +0x1a8: std::uint64_t[2] W  (R/W cited: 0x66c13e1:W)
    std::uint8_t f1b8;   // +0x1b8: std::uint8_t W  (R/W cited: 0x66c13d3:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_66c11b0_rdx {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x66c11cc:R, 0x66c1387:W, 0x66c138f:W, 0x66c1397:W)
    // +0x02: std::uint16_t R  (R/W cited: 0x66c11bc:R)   [overlapping access, no separate field]
    // +0x06: std::uint16_t R  (R/W cited: 0x66c11c4:R)   [overlapping access, no separate field]
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding (no observed access)
    std::uint32_t f18;   // +0x18: std::uint32_t R  (R/W cited: 0x66c11d4:R)
    std::uint8_t f1c;   // +0x1c: std::uint8_t R  (R/W cited: 0x66c11da:R)
    std::uint8_t pad0x1d[0x3];   // +0x1d..+0x1f padding (no observed access)
    std::uint64_t f20[2];   // +0x20: std::uint64_t[2] R  (R/W cited: 0x66c11e1:R)
    std::uint64_t f30[2];   // +0x30: std::uint64_t[2] R  (R/W cited: 0x66c11e9:R)
    std::uint64_t f40[2];   // +0x40: std::uint64_t[2] R  (R/W cited: 0x66c11ed:R)
    // +0x4f: std::uint64_t[2] R  (R/W cited: 0x66c11f1:R)   [overlapping access, no separate field]
    std::uint8_t pad0x50[0x10];   // +0x50..+0x5f padding (no observed access)
    std::uint64_t f60;   // +0x60: std::uint64_t R  (R/W cited: 0x66c1201:R)
    std::uint8_t pad0x68[0x78];   // +0x68..+0xdf padding (no observed access)
    std::uint64_t fe0;   // +0xe0: std::uint64_t R/W  (R/W cited: 0x66c1216:R, 0x66c1224:W)
    std::uint64_t fe8[2];   // +0xe8: std::uint64_t[2] R  (R/W cited: 0x66c123f:R)
    double ff8;   // +0xf8: double R  (R/W cited: 0x66c124d:R)
    std::uint8_t f100;   // +0x100: std::uint8_t R  (R/W cited: 0x66c1236:R)
    std::uint8_t pad0x101[0x3];   // +0x101..+0x103 padding (no observed access)
    std::uint64_t f104[2];   // +0x104: std::uint64_t[2] R  (R/W cited: 0x66c1264:R)
    std::uint8_t pad0x114[0x4];   // +0x114..+0x117 padding (no observed access)
    void* f118[2];   // +0x118: void*[2] R/W  (R/W cited: 0x66c128c:R, 0x66c12cb:R, 0x66c12ed:R, 0x66c12f7:W)
    void* f128[2];   // +0x128: void*[2] R/W  (R/W cited: 0x66c129a:R, 0x66c12db:R, 0x66c12e2:W)
    std::uint64_t f138[2];   // +0x138: std::uint64_t[2] R  (R/W cited: 0x66c12a8:R)
    std::uint64_t f148[2];   // +0x148: std::uint64_t[2] R  (R/W cited: 0x66c12b6:R)
    std::uint8_t f158;   // +0x158: std::uint8_t R  (R/W cited: 0x66c1279:R)
    std::uint8_t pad0x159[0x7];   // +0x159..+0x15f padding (no observed access)
    std::uint64_t f160[2];   // +0x160: std::uint64_t[2] R  (R/W cited: 0x66c1312:R)
    // +0x168: std::uint64_t W  (R/W cited: 0x66c1319:W)   [overlapping access, no separate field]
    std::uint64_t f170[2];   // +0x170: std::uint64_t[2] R/W  (R/W cited: 0x66c132b:R, 0x66c1335:W)
    std::uint64_t f180;   // +0x180: std::uint64_t R  (R/W cited: 0x66c1343:R)
    std::uint8_t f188;   // +0x188: std::uint8_t R  (R/W cited: 0x66c136c:R)
    std::uint8_t pad0x189[0x7];   // +0x189..+0x18f padding (no observed access)
    void* f190;   // +0x190: void* R  (R/W cited: 0x66c139a:R, 0x66c13aa:R)
    std::uint8_t f198;   // +0x198: std::uint8_t R  (R/W cited: 0x66c1358:R)
    std::uint8_t pad0x199[0x7];   // +0x199..+0x19f padding (no observed access)
    std::uint64_t f1a0[2];   // +0x1a0: std::uint64_t[2] R  (R/W cited: 0x66c13da:R)
    std::uint64_t f1b0;   // +0x1b0: std::uint64_t R  (R/W cited: 0x66c13cc:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_66c11b0_rcx, f0) == 0x0, "sub_0x66c11b0 rcx+0x0 field");
static_assert(offsetof(sub_66c11b0_rcx, f1c) == 0x1c, "sub_0x66c11b0 rcx+0x1c field");
static_assert(offsetof(sub_66c11b0_rcx, f20) == 0x20, "sub_0x66c11b0 rcx+0x20 field");
static_assert(offsetof(sub_66c11b0_rcx, f24) == 0x24, "sub_0x66c11b0 rcx+0x24 field");
static_assert(offsetof(sub_66c11b0_rcx, f34) == 0x34, "sub_0x66c11b0 rcx+0x34 field");
static_assert(offsetof(sub_66c11b0_rcx, f44) == 0x44, "sub_0x66c11b0 rcx+0x44 field");
static_assert(offsetof(sub_66c11b0_rcx, f68) == 0x68, "sub_0x66c11b0 rcx+0x68 field");
static_assert(offsetof(sub_66c11b0_rcx, fe8) == 0xe8, "sub_0x66c11b0 rcx+0xe8 field");
static_assert(offsetof(sub_66c11b0_rcx, ff0) == 0xf0, "sub_0x66c11b0 rcx+0xf0 field");
static_assert(offsetof(sub_66c11b0_rcx, f100) == 0x100, "sub_0x66c11b0 rcx+0x100 field");
static_assert(offsetof(sub_66c11b0_rcx, f108) == 0x108, "sub_0x66c11b0 rcx+0x108 field");
static_assert(offsetof(sub_66c11b0_rcx, f10c) == 0x10c, "sub_0x66c11b0 rcx+0x10c field");
static_assert(offsetof(sub_66c11b0_rcx, f120) == 0x120, "sub_0x66c11b0 rcx+0x120 field");
static_assert(offsetof(sub_66c11b0_rcx, f130) == 0x130, "sub_0x66c11b0 rcx+0x130 field");
static_assert(offsetof(sub_66c11b0_rcx, f140) == 0x140, "sub_0x66c11b0 rcx+0x140 field");
static_assert(offsetof(sub_66c11b0_rcx, f150) == 0x150, "sub_0x66c11b0 rcx+0x150 field");
static_assert(offsetof(sub_66c11b0_rcx, f160) == 0x160, "sub_0x66c11b0 rcx+0x160 field");
static_assert(offsetof(sub_66c11b0_rcx, f168) == 0x168, "sub_0x66c11b0 rcx+0x168 field");
static_assert(offsetof(sub_66c11b0_rcx, f178) == 0x178, "sub_0x66c11b0 rcx+0x178 field");
static_assert(offsetof(sub_66c11b0_rcx, f188) == 0x188, "sub_0x66c11b0 rcx+0x188 field");
static_assert(offsetof(sub_66c11b0_rcx, f190) == 0x190, "sub_0x66c11b0 rcx+0x190 field");
static_assert(offsetof(sub_66c11b0_rcx, f198) == 0x198, "sub_0x66c11b0 rcx+0x198 field");
static_assert(offsetof(sub_66c11b0_rcx, f1a0) == 0x1a0, "sub_0x66c11b0 rcx+0x1a0 field");
static_assert(offsetof(sub_66c11b0_rcx, f1a8) == 0x1a8, "sub_0x66c11b0 rcx+0x1a8 field");
static_assert(offsetof(sub_66c11b0_rcx, f1b8) == 0x1b8, "sub_0x66c11b0 rcx+0x1b8 field");
static_assert(sizeof(sub_66c11b0_rcx) >= 0x1b9, "sub_0x66c11b0 rcx sizeof lower bound");

static_assert(offsetof(sub_66c11b0_rdx, f0) == 0x0, "sub_0x66c11b0 rdx+0x0 field");
static_assert(offsetof(sub_66c11b0_rdx, f18) == 0x18, "sub_0x66c11b0 rdx+0x18 field");
static_assert(offsetof(sub_66c11b0_rdx, f1c) == 0x1c, "sub_0x66c11b0 rdx+0x1c field");
static_assert(offsetof(sub_66c11b0_rdx, f20) == 0x20, "sub_0x66c11b0 rdx+0x20 field");
static_assert(offsetof(sub_66c11b0_rdx, f30) == 0x30, "sub_0x66c11b0 rdx+0x30 field");
static_assert(offsetof(sub_66c11b0_rdx, f40) == 0x40, "sub_0x66c11b0 rdx+0x40 field");
static_assert(offsetof(sub_66c11b0_rdx, f60) == 0x60, "sub_0x66c11b0 rdx+0x60 field");
static_assert(offsetof(sub_66c11b0_rdx, fe0) == 0xe0, "sub_0x66c11b0 rdx+0xe0 field");
static_assert(offsetof(sub_66c11b0_rdx, fe8) == 0xe8, "sub_0x66c11b0 rdx+0xe8 field");
static_assert(offsetof(sub_66c11b0_rdx, ff8) == 0xf8, "sub_0x66c11b0 rdx+0xf8 field");
static_assert(offsetof(sub_66c11b0_rdx, f100) == 0x100, "sub_0x66c11b0 rdx+0x100 field");
static_assert(offsetof(sub_66c11b0_rdx, f104) == 0x104, "sub_0x66c11b0 rdx+0x104 field");
static_assert(offsetof(sub_66c11b0_rdx, f118) == 0x118, "sub_0x66c11b0 rdx+0x118 field");
static_assert(offsetof(sub_66c11b0_rdx, f128) == 0x128, "sub_0x66c11b0 rdx+0x128 field");
static_assert(offsetof(sub_66c11b0_rdx, f138) == 0x138, "sub_0x66c11b0 rdx+0x138 field");
static_assert(offsetof(sub_66c11b0_rdx, f148) == 0x148, "sub_0x66c11b0 rdx+0x148 field");
static_assert(offsetof(sub_66c11b0_rdx, f158) == 0x158, "sub_0x66c11b0 rdx+0x158 field");
static_assert(offsetof(sub_66c11b0_rdx, f160) == 0x160, "sub_0x66c11b0 rdx+0x160 field");
static_assert(offsetof(sub_66c11b0_rdx, f170) == 0x170, "sub_0x66c11b0 rdx+0x170 field");
static_assert(offsetof(sub_66c11b0_rdx, f180) == 0x180, "sub_0x66c11b0 rdx+0x180 field");
static_assert(offsetof(sub_66c11b0_rdx, f188) == 0x188, "sub_0x66c11b0 rdx+0x188 field");
static_assert(offsetof(sub_66c11b0_rdx, f190) == 0x190, "sub_0x66c11b0 rdx+0x190 field");
static_assert(offsetof(sub_66c11b0_rdx, f198) == 0x198, "sub_0x66c11b0 rdx+0x198 field");
static_assert(offsetof(sub_66c11b0_rdx, f1a0) == 0x1a0, "sub_0x66c11b0 rdx+0x1a0 field");
static_assert(offsetof(sub_66c11b0_rdx, f1b0) == 0x1b0, "sub_0x66c11b0 rdx+0x1b0 field");
static_assert(sizeof(sub_66c11b0_rdx) >= 0x1b8, "sub_0x66c11b0 rdx sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x66c11b0  push rsi; 0x66c11b1  push rdi; 0x66c11b2  sub rsp,0x28; 0x66c11b6  mov rdi,rdx
void* sub_66c11b0(void* a0, void* a1);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
