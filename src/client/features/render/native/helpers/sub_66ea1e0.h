#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_66ea1e0, reverse-engineered from the disassembly
// of [0x66ea1e0, 0x66ea3c9), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9/r15/rax/rsp this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_66ea1e0_rcx {
    std::uint64_t f0[2];        // // +0x00: std::uint64_t[2] R  (R/W cited: 0x66ea20f:R, 0x66ea362:R, 0x66ea36a:R, 0x66ea38d:R)
    std::uint32_t f10;          // // +0x10: std::uint32_t R  (R/W cited: 0x66ea209:R)
    std::uint8_t f14;           // // +0x14: std::uint8_t R/W  (R/W cited: 0x66ea20c:W, 0x66ea216:R)
    std::uint8_t pad0x15[0x3];  // +0x15..+0x17 padding (no observed access)
    std::uint64_t f18[2];       // // +0x18: std::uint64_t[2] R/W  (R/W cited: 0x66ea21a:W, 0x66ea21d:R)
    std::uint64_t f28[2];       // // +0x28: std::uint64_t[2] R  (R/W cited: 0x66ea225:R)
    std::uint64_t f38[2];       // // +0x38: std::uint64_t[2] R  (R/W cited: 0x66ea229:R)
    std::uint8_t pad0x48[0x3];  // +0x48..+0x4a padding (no observed access)
    std::uint64_t f4b[2];       // // +0x4b: std::uint64_t[2] W  (R/W cited: 0x66ea239:W)
    std::uint8_t pad0x5b[0x1];  // +0x5b..+0x5b padding (no observed access)
    double f5c;                 // // +0x5c: double W  (R/W cited: 0x66ea241:W)
    float f64;                  // // +0x64: float W  (R/W cited: 0x66ea24b:W)
    std::uint64_t f68;          // // +0x68: std::uint64_t W  (R/W cited: 0x66ea253:W)  widened from u8 to u64 by 8-byte store
    std::uint8_t f70;           // // +0x70: std::uint8_t R  (R/W cited: 0x66ea257:R)
    std::uint8_t pad0x71[0x77]; // +0x71..+0xe7 padding (no observed access)
    std::uint64_t fe8;          // // +0xe8: std::uint64_t W  (R/W cited: 0x66ea26b:W)  widened from u8 to u64 by 8-byte store
    std::uint16_t ff0;          // // +0xf0: std::uint16_t W  (R/W cited: 0x66ea281:W)  widened from u8 to u16 by 2-byte store
    std::uint8_t pad0xf2[0x6];  // +0xf2..+0xf7 padding (no observed access)
    std::uint64_t ff8[2];       // // +0xf8: std::uint64_t[2] W  (R/W cited: 0x66ea2a2:W, 0x66ea2d4:W, 0x66ea2f2:W)
    std::uint64_t f108[2];      // // +0x108: std::uint64_t[2] W  (R/W cited: 0x66ea2ad:W, 0x66ea2f9:W)
    std::uint64_t f118[2];      // // +0x118: std::uint64_t[2] W  (R/W cited: 0x66ea2b8:W)
    std::uint64_t f128[2];      // // +0x128: std::uint64_t[2] W  (R/W cited: 0x66ea2c3:W)
    std::uint8_t f138;          // // +0x138: std::uint8_t W  (R/W cited: 0x66ea288:W, 0x66ea300:W)
    std::uint8_t pad0x139[0x7]; // +0x139..+0x13f padding (no observed access)
    std::uint64_t f140[2];      // // +0x140: std::uint64_t[2] W  (R/W cited: 0x66ea311:W)
    std::uint64_t f150[2];      // // +0x150: std::uint64_t[2] W  (R/W cited: 0x66ea323:W)
    std::uint64_t f160;         // // +0x160: std::uint64_t W  (R/W cited: 0x66ea32e:W)  widened from u8 to u64 by 8-byte store
    std::uint64_t f168;         // // +0x168: std::uint64_t R/W  (R/W cited: 0x66ea346:R, 0x66ea390:W)  widened from u8 to u64 by 8-byte store
    std::uint64_t f170;         // // +0x170: std::uint64_t W  (R/W cited: 0x66ea397:W)  widened from u8 to u64 by 8-byte store
    std::uint8_t f178;          // // +0x178: std::uint8_t W  (R/W cited: 0x66ea335:W, 0x66ea39e:W)
    std::uint8_t pad0x179[0x7]; // +0x179..+0x17f padding (no observed access)
    std::uint64_t f180[2];      // // +0x180: std::uint64_t[2] W  (R/W cited: 0x66ea3b3:W)
    std::uint64_t f190;         // // +0x190: std::uint64_t W  (R/W cited: 0x66ea3a8:W)  widened from u8 to u64 by 8-byte store
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_66ea1e0_rdx {
    std::uint64_t f0[2];        // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x66ea306:R, 0x66ea365:W, 0x66ea36d:W, 0x66ea375:W)
    std::uint64_t f10[2];       // // +0x10: std::uint64_t[2] R/W  (R/W cited: 0x66ea318:R, 0x66ea31f:W)
    std::uint64_t f20;          // // +0x20: std::uint64_t R  (R/W cited: 0x66ea32a:R)
    std::uint8_t f28;           // // +0x28: std::uint8_t R  (R/W cited: 0x66ea34d:R)
    std::uint8_t pad0x29[0x7];  // +0x29..+0x2f padding (no observed access)
    void* f30;                  // // +0x30: void* R  (R/W cited: 0x66ea378:R, 0x66ea385:R)
    std::uint8_t f38;           // // +0x38: std::uint8_t R  (R/W cited: 0x66ea33c:R)
    std::uint8_t pad0x39[0x7];  // +0x39..+0x3f padding (no observed access)
    std::uint64_t f40[2];       // // +0x40: std::uint64_t[2] R  (R/W cited: 0x66ea3af:R)
    std::uint64_t f50;          // // +0x50: std::uint64_t R  (R/W cited: 0x66ea3a4:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_66ea1e0_r8 {
    void* f0[2];                // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0  (R/W cited: 0x66ea29f:R, 0x66ea2d1:R, 0x66ea2e9:R, 0x66ea2ef:W)
    void* f10[2];               // // +0x10: void*[2] R/W // vtable-call slot(s) slot 0  (R/W cited: 0x66ea2a9:R, 0x66ea2dd:R, 0x66ea2e1:W)
    std::uint64_t f20[2];       // // +0x20: std::uint64_t[2] R  (R/W cited: 0x66ea2b4:R)
    std::uint64_t f30[2];       // // +0x30: std::uint64_t[2] R  (R/W cited: 0x66ea2bf:R)
    std::uint8_t f40;           // // +0x40: std::uint8_t R  (R/W cited: 0x66ea28f:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_66ea1e0_r9 {
    std::uint16_t f0;           // // +0x00: std::uint16_t R  (R/W cited: 0x66ea27d:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_66ea1e0_r15 {
    std::uint64_t f0;           // // +0x00: std::uint64_t R  (R/W cited: 0x66ea250:R)
    std::uint8_t f8;            // // +0x08: std::uint8_t R  (R/W cited: 0x66ea25b:R)
    std::uint8_t pad0x09[0x77]; // +0x09..+0x7f padding (no observed access)
    std::uint64_t f80;          // // +0x80: std::uint64_t R/W  (R/W cited: 0x66ea264:R, 0x66ea272:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_66ea1e0_rax {
    double f0;                  // // +0x00: double R  (R/W cited: 0x66ea23d:R)
    float f8;                   // // +0x08: float R  (R/W cited: 0x66ea246:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_66ea1e0_rsp {
    std::uint8_t pad0x00[0x70]; // +0x00..+0x6f padding (no observed access)
    void* f70;                  // // +0x70: void* R // vtable-call slot(s) slot 0,slot 16  (R/W cited: 0x66ea1f7:R)
    void* f78;                  // // +0x78: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x66ea1fc:R)
    void* f80;                  // // +0x80: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x66ea201:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_66ea1e0_rcx, f0) == 0x0, "sub_0x66ea1e0 rcx+0x0 field");
static_assert(offsetof(sub_66ea1e0_rcx, f10) == 0x10, "sub_0x66ea1e0 rcx+0x10 field");
static_assert(offsetof(sub_66ea1e0_rcx, f14) == 0x14, "sub_0x66ea1e0 rcx+0x14 field");
static_assert(offsetof(sub_66ea1e0_rcx, f18) == 0x18, "sub_0x66ea1e0 rcx+0x18 field");
static_assert(offsetof(sub_66ea1e0_rcx, f28) == 0x28, "sub_0x66ea1e0 rcx+0x28 field");
static_assert(offsetof(sub_66ea1e0_rcx, f38) == 0x38, "sub_0x66ea1e0 rcx+0x38 field");
static_assert(offsetof(sub_66ea1e0_rcx, f4b) == 0x4b, "sub_0x66ea1e0 rcx+0x4b field");
static_assert(offsetof(sub_66ea1e0_rcx, f5c) == 0x5c, "sub_0x66ea1e0 rcx+0x5c field");
static_assert(offsetof(sub_66ea1e0_rcx, f64) == 0x64, "sub_0x66ea1e0 rcx+0x64 field");
static_assert(offsetof(sub_66ea1e0_rcx, f68) == 0x68, "sub_0x66ea1e0 rcx+0x68 field");
static_assert(offsetof(sub_66ea1e0_rcx, f70) == 0x70, "sub_0x66ea1e0 rcx+0x70 field");
static_assert(offsetof(sub_66ea1e0_rcx, fe8) == 0xe8, "sub_0x66ea1e0 rcx+0xe8 field");
static_assert(offsetof(sub_66ea1e0_rcx, ff0) == 0xf0, "sub_0x66ea1e0 rcx+0xf0 field");
static_assert(offsetof(sub_66ea1e0_rcx, ff8) == 0xf8, "sub_0x66ea1e0 rcx+0xf8 field");
static_assert(offsetof(sub_66ea1e0_rcx, f108) == 0x108, "sub_0x66ea1e0 rcx+0x108 field");
static_assert(offsetof(sub_66ea1e0_rcx, f118) == 0x118, "sub_0x66ea1e0 rcx+0x118 field");
static_assert(offsetof(sub_66ea1e0_rcx, f128) == 0x128, "sub_0x66ea1e0 rcx+0x128 field");
static_assert(offsetof(sub_66ea1e0_rcx, f138) == 0x138, "sub_0x66ea1e0 rcx+0x138 field");
static_assert(offsetof(sub_66ea1e0_rcx, f140) == 0x140, "sub_0x66ea1e0 rcx+0x140 field");
static_assert(offsetof(sub_66ea1e0_rcx, f150) == 0x150, "sub_0x66ea1e0 rcx+0x150 field");
static_assert(offsetof(sub_66ea1e0_rcx, f160) == 0x160, "sub_0x66ea1e0 rcx+0x160 field");
static_assert(offsetof(sub_66ea1e0_rcx, f168) == 0x168, "sub_0x66ea1e0 rcx+0x168 field");
static_assert(offsetof(sub_66ea1e0_rcx, f170) == 0x170, "sub_0x66ea1e0 rcx+0x170 field");
static_assert(offsetof(sub_66ea1e0_rcx, f178) == 0x178, "sub_0x66ea1e0 rcx+0x178 field");
static_assert(offsetof(sub_66ea1e0_rcx, f180) == 0x180, "sub_0x66ea1e0 rcx+0x180 field");
static_assert(offsetof(sub_66ea1e0_rcx, f190) == 0x190, "sub_0x66ea1e0 rcx+0x190 field");
static_assert(sizeof(sub_66ea1e0_rcx) >= 0x198, "sub_0x66ea1e0 rcx sizeof lower bound");

static_assert(offsetof(sub_66ea1e0_rdx, f0) == 0x0, "sub_0x66ea1e0 rdx+0x0 field");
static_assert(offsetof(sub_66ea1e0_rdx, f10) == 0x10, "sub_0x66ea1e0 rdx+0x10 field");
static_assert(offsetof(sub_66ea1e0_rdx, f20) == 0x20, "sub_0x66ea1e0 rdx+0x20 field");
static_assert(offsetof(sub_66ea1e0_rdx, f28) == 0x28, "sub_0x66ea1e0 rdx+0x28 field");
static_assert(offsetof(sub_66ea1e0_rdx, f30) == 0x30, "sub_0x66ea1e0 rdx+0x30 field");
static_assert(offsetof(sub_66ea1e0_rdx, f38) == 0x38, "sub_0x66ea1e0 rdx+0x38 field");
static_assert(offsetof(sub_66ea1e0_rdx, f40) == 0x40, "sub_0x66ea1e0 rdx+0x40 field");
static_assert(offsetof(sub_66ea1e0_rdx, f50) == 0x50, "sub_0x66ea1e0 rdx+0x50 field");
static_assert(sizeof(sub_66ea1e0_rdx) >= 0x58, "sub_0x66ea1e0 rdx sizeof lower bound");

static_assert(offsetof(sub_66ea1e0_r8, f0) == 0x0, "sub_0x66ea1e0 r8+0x0 field");
static_assert(offsetof(sub_66ea1e0_r8, f10) == 0x10, "sub_0x66ea1e0 r8+0x10 field");
static_assert(offsetof(sub_66ea1e0_r8, f20) == 0x20, "sub_0x66ea1e0 r8+0x20 field");
static_assert(offsetof(sub_66ea1e0_r8, f30) == 0x30, "sub_0x66ea1e0 r8+0x30 field");
static_assert(offsetof(sub_66ea1e0_r8, f40) == 0x40, "sub_0x66ea1e0 r8+0x40 field");
static_assert(sizeof(sub_66ea1e0_r8) >= 0x41, "sub_0x66ea1e0 r8 sizeof lower bound");

static_assert(offsetof(sub_66ea1e0_r9, f0) == 0x0, "sub_0x66ea1e0 r9+0x0 field");
static_assert(sizeof(sub_66ea1e0_r9) >= 0x2, "sub_0x66ea1e0 r9 sizeof lower bound");

static_assert(offsetof(sub_66ea1e0_r15, f0) == 0x0, "sub_0x66ea1e0 r15+0x0 field");
static_assert(offsetof(sub_66ea1e0_r15, f8) == 0x8, "sub_0x66ea1e0 r15+0x8 field");
static_assert(offsetof(sub_66ea1e0_r15, f80) == 0x80, "sub_0x66ea1e0 r15+0x80 field");
static_assert(sizeof(sub_66ea1e0_r15) >= 0x88, "sub_0x66ea1e0 r15 sizeof lower bound");

static_assert(offsetof(sub_66ea1e0_rax, f0) == 0x0, "sub_0x66ea1e0 rax+0x0 field");
static_assert(offsetof(sub_66ea1e0_rax, f8) == 0x8, "sub_0x66ea1e0 rax+0x8 field");
static_assert(sizeof(sub_66ea1e0_rax) >= 0xc, "sub_0x66ea1e0 rax sizeof lower bound");

static_assert(offsetof(sub_66ea1e0_rsp, f70) == 0x70, "sub_0x66ea1e0 rsp+0x70 field");
static_assert(offsetof(sub_66ea1e0_rsp, f78) == 0x78, "sub_0x66ea1e0 rsp+0x78 field");
static_assert(offsetof(sub_66ea1e0_rsp, f80) == 0x80, "sub_0x66ea1e0 rsp+0x80 field");
static_assert(sizeof(sub_66ea1e0_rsp) >= 0x88, "sub_0x66ea1e0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI). Args 1-4 in RCX/RDX/R8/R9, args 6-8 on the stack;
// arg 5 (stack slot [rsp+0x20] at entry) is not read by this function.
// Return value is the first argument (the destination pointer).
uintptr_t sub_66ea1e0(void* self, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7, void* a8);

} // namespace native::helpers
