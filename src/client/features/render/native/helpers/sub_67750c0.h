#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_67750c0, reverse-engineered from the disassembly
// of [0x67750c0, 0x6775394), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67750c0_rcx {
    std::uint8_t pad0x00[0x04];   // +0x00..+0x03 padding
    std::uint8_t f04[0x10];       // +0x04..+0x13: 16 bytes (movups [r9+4])
    std::uint32_t f14;            // +0x14: u32 W
    std::uint8_t f18;             // +0x18: u8 W
    std::uint8_t pad0x19[0x03];   // +0x19..+0x1b padding
    float f1c;                    // +0x1c: float W
    float f20;                    // +0x20: float W
    float f24;                    // +0x24: float W
    float f28;                    // +0x28: float W
    std::uint8_t f2c[0x10];       // +0x2c..+0x3b: 16 bytes (movups [r9+0x2C])
    std::uint8_t f3c[0x10];       // +0x3c..+0x4a: 16 bytes (movups [r9+0x3C])
    std::uint8_t f4b[0x10];       // +0x4b..+0x5a: 16 bytes (movups [r9+0x4B])
    std::uint8_t pad0x5b[0x01];   // +0x5b padding
    float f5c;                    // +0x5c: float W
    float f60;                    // +0x60: float W
    float f64;                    // +0x64: float W
    std::uint8_t pad0x68[0x40];   // +0x68..+0xa7: 64 bytes (16 floats or overwritten)
    std::uint8_t fa8;             // +0xa8: u8 W
    std::uint8_t pad0xa9[0x07];   // +0xa9..+0xaf padding
    std::uint64_t fb0;            // +0xb0: u64 W
    std::uint8_t pad0xb8[0x78];   // +0xb8..+0x12f: 120 bytes (sub_e869ff0 dst + padding)
    std::uint64_t f130;           // +0x130: u64 W
    std::uint16_t f138;           // +0x138: u16 W
    std::uint8_t pad0x13a[0x06];  // +0x13a..+0x13f padding
    std::uint8_t f140[0x10];      // +0x140..+0x14f: 16 bytes (movups [rcx+0x140])
    std::uint8_t f150[0x10];      // +0x150..+0x15f: 16 bytes (movups [rcx+0x150])
    std::uint64_t f160;           // +0x160: u64 W
    std::uint64_t f168;           // +0x168: u64 W
    std::uint64_t f170;           // +0x170: u64 W
    std::uint8_t f178;            // +0x178: u8 W
    std::uint8_t pad0x179[0x07];  // +0x179..+0x17f padding
    std::uint8_t f180[0x10];      // +0x180..+0x18f: 16 bytes (movups [rax+0x180])
    std::uint64_t f190;           // +0x190: u64 W
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67750c0_rdx {
    std::uint64_t f0[2];          // +0x00: u64[2] R (vtable pointers)
    std::uint64_t f10[2];         // +0x10: u64[2] R/W
    float f20;                    // +0x20: float R
    std::uint8_t pad0x24[0x04];   // +0x24..+0x27 padding
    std::uint64_t f28[2];         // +0x28: u64[2] R
    std::uint64_t f38[2];         // +0x38: u64[2] R
    std::uint8_t pad0x48[0x08];   // +0x48..+0x4f padding
    std::uint64_t f50;            // +0x50: u64 R
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67750c0_r8 {
    std::uint16_t f0;             // +0x00: u16 R
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67750c0_r9 {
    std::uint64_t f0;             // +0x00: u64 R
    std::uint64_t f8;             // +0x08: u64 R
    std::uint8_t pad0x10[0x70];   // +0x10..+0x7f padding
    std::uint64_t f80;            // +0x80: u64 R/W
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67750c0_rax {
    std::uint64_t f0[2];          // +0x00: u64[2] R/W (vtable pointers)
    std::uint64_t f10;            // +0x10: u64 R/W
    float f18;                    // +0x18: float R
    float f1c;                    // +0x1c: float R
    float f20;                    // +0x20: float R
    float f24;                    // +0x24: float R
    float f28;                    // +0x28: float R
    float f2c;                    // +0x2c: float R
    float f30;                    // +0x30: float R
    float f34;                    // +0x34: float R
    float f38;                    // +0x38: float R
    float f3c;                    // +0x3c: float R
    std::uint8_t f40;             // +0x40: u8 R
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67750c0_rbp {
    std::uint64_t f0;             // +0x00: u64 W
    std::uint8_t pad0x08[0x48];   // +0x08..+0x4f padding
    std::uint64_t f50;            // +0x50: u64 R (stack arg 1)
    std::uint64_t f58;            // +0x58: u64 R (stack arg 2)
    std::uint64_t f60;            // +0x60: u64 R (stack arg 3)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_67750c0_rcx, f04) == 0x04, "sub_0x67750c0 rcx+0x04 field");
static_assert(offsetof(sub_67750c0_rcx, f14) == 0x14, "sub_0x67750c0 rcx+0x14 field");
static_assert(offsetof(sub_67750c0_rcx, f18) == 0x18, "sub_0x67750c0 rcx+0x18 field");
static_assert(offsetof(sub_67750c0_rcx, f1c) == 0x1c, "sub_0x67750c0 rcx+0x1c field");
static_assert(offsetof(sub_67750c0_rcx, f20) == 0x20, "sub_0x67750c0 rcx+0x20 field");
static_assert(offsetof(sub_67750c0_rcx, f24) == 0x24, "sub_0x67750c0 rcx+0x24 field");
static_assert(offsetof(sub_67750c0_rcx, f28) == 0x28, "sub_0x67750c0 rcx+0x28 field");
static_assert(offsetof(sub_67750c0_rcx, f2c) == 0x2c, "sub_0x67750c0 rcx+0x2c field");
static_assert(offsetof(sub_67750c0_rcx, f3c) == 0x3c, "sub_0x67750c0 rcx+0x3c field");
static_assert(offsetof(sub_67750c0_rcx, f4b) == 0x4b, "sub_0x67750c0 rcx+0x4b field");
static_assert(offsetof(sub_67750c0_rcx, f5c) == 0x5c, "sub_0x67750c0 rcx+0x5c field");
static_assert(offsetof(sub_67750c0_rcx, f60) == 0x60, "sub_0x67750c0 rcx+0x60 field");
static_assert(offsetof(sub_67750c0_rcx, f64) == 0x64, "sub_0x67750c0 rcx+0x64 field");
static_assert(offsetof(sub_67750c0_rcx, fa8) == 0xa8, "sub_0x67750c0 rcx+0xa8 field");
static_assert(offsetof(sub_67750c0_rcx, fb0) == 0xb0, "sub_0x67750c0 rcx+0xb0 field");
static_assert(offsetof(sub_67750c0_rcx, f130) == 0x130, "sub_0x67750c0 rcx+0x130 field");
static_assert(offsetof(sub_67750c0_rcx, f138) == 0x138, "sub_0x67750c0 rcx+0x138 field");
static_assert(offsetof(sub_67750c0_rcx, f140) == 0x140, "sub_0x67750c0 rcx+0x140 field");
static_assert(offsetof(sub_67750c0_rcx, f150) == 0x150, "sub_0x67750c0 rcx+0x150 field");
static_assert(offsetof(sub_67750c0_rcx, f160) == 0x160, "sub_0x67750c0 rcx+0x160 field");
static_assert(offsetof(sub_67750c0_rcx, f168) == 0x168, "sub_0x67750c0 rcx+0x168 field");
static_assert(offsetof(sub_67750c0_rcx, f170) == 0x170, "sub_0x67750c0 rcx+0x170 field");
static_assert(offsetof(sub_67750c0_rcx, f178) == 0x178, "sub_0x67750c0 rcx+0x178 field");
static_assert(offsetof(sub_67750c0_rcx, f180) == 0x180, "sub_0x67750c0 rcx+0x180 field");
static_assert(offsetof(sub_67750c0_rcx, f190) == 0x190, "sub_0x67750c0 rcx+0x190 field");
static_assert(sizeof(sub_67750c0_rcx) >= 0x198, "sub_0x67750c0 rcx sizeof lower bound");

static_assert(offsetof(sub_67750c0_rdx, f0) == 0x0, "sub_0x67750c0 rdx+0x0 field");
static_assert(offsetof(sub_67750c0_rdx, f10) == 0x10, "sub_0x67750c0 rdx+0x10 field");
static_assert(offsetof(sub_67750c0_rdx, f20) == 0x20, "sub_0x67750c0 rdx+0x20 field");
static_assert(offsetof(sub_67750c0_rdx, f28) == 0x28, "sub_0x67750c0 rdx+0x28 field");
static_assert(offsetof(sub_67750c0_rdx, f38) == 0x38, "sub_0x67750c0 rdx+0x38 field");
static_assert(offsetof(sub_67750c0_rdx, f50) == 0x50, "sub_0x67750c0 rdx+0x50 field");
static_assert(sizeof(sub_67750c0_rdx) >= 0x58, "sub_0x67750c0 rdx sizeof lower bound");

static_assert(offsetof(sub_67750c0_r8, f0) == 0x0, "sub_0x67750c0 r8+0x0 field");
static_assert(sizeof(sub_67750c0_r8) >= 0x2, "sub_0x67750c0 r8 sizeof lower bound");

static_assert(offsetof(sub_67750c0_r9, f0) == 0x0, "sub_0x67750c0 r9+0x0 field");
static_assert(offsetof(sub_67750c0_r9, f8) == 0x8, "sub_0x67750c0 r9+0x8 field");
static_assert(offsetof(sub_67750c0_r9, f80) == 0x80, "sub_0x67750c0 r9+0x80 field");
static_assert(sizeof(sub_67750c0_r9) >= 0x88, "sub_0x67750c0 r9 sizeof lower bound");

static_assert(offsetof(sub_67750c0_rax, f0) == 0x0, "sub_0x67750c0 rax+0x0 field");
static_assert(offsetof(sub_67750c0_rax, f10) == 0x10, "sub_0x67750c0 rax+0x10 field");
static_assert(offsetof(sub_67750c0_rax, f18) == 0x18, "sub_0x67750c0 rax+0x18 field");
static_assert(offsetof(sub_67750c0_rax, f1c) == 0x1c, "sub_0x67750c0 rax+0x1c field");
static_assert(offsetof(sub_67750c0_rax, f20) == 0x20, "sub_0x67750c0 rax+0x20 field");
static_assert(offsetof(sub_67750c0_rax, f24) == 0x24, "sub_0x67750c0 rax+0x24 field");
static_assert(offsetof(sub_67750c0_rax, f28) == 0x28, "sub_0x67750c0 rax+0x28 field");
static_assert(offsetof(sub_67750c0_rax, f2c) == 0x2c, "sub_0x67750c0 rax+0x2c field");
static_assert(offsetof(sub_67750c0_rax, f30) == 0x30, "sub_0x67750c0 rax+0x30 field");
static_assert(offsetof(sub_67750c0_rax, f34) == 0x34, "sub_0x67750c0 rax+0x34 field");
static_assert(offsetof(sub_67750c0_rax, f38) == 0x38, "sub_0x67750c0 rax+0x38 field");
static_assert(offsetof(sub_67750c0_rax, f3c) == 0x3c, "sub_0x67750c0 rax+0x3c field");
static_assert(offsetof(sub_67750c0_rax, f40) == 0x40, "sub_0x67750c0 rax+0x40 field");
static_assert(sizeof(sub_67750c0_rax) >= 0x41, "sub_0x67750c0 rax sizeof lower bound");

static_assert(offsetof(sub_67750c0_rbp, f0) == 0x0, "sub_0x67750c0 rbp+0x0 field");
static_assert(offsetof(sub_67750c0_rbp, f50) == 0x50, "sub_0x67750c0 rbp+0x50 field");
static_assert(offsetof(sub_67750c0_rbp, f58) == 0x58, "sub_0x67750c0 rbp+0x58 field");
static_assert(offsetof(sub_67750c0_rbp, f60) == 0x60, "sub_0x67750c0 rbp+0x60 field");
static_assert(sizeof(sub_67750c0_rbp) >= 0x68, "sub_0x67750c0 rbp sizeof lower bound");

// Signature (x64 Microsoft ABI) - first 4 args in rcx, rdx, r8, r9; rest on stack
// rcx = dst (output structure), rdx = src1, r8 = src2, r9 = src3
// Stack args: [rsp+0x50] = arg5, [rsp+0x58] = arg6, [rsp+0x60] = arg7
void sub_67750c0(sub_67750c0_rcx* dst, const sub_67750c0_rdx* src1, const sub_67750c0_r8* src2, sub_67750c0_r9* src3, const sub_67750c0_rax* arg5, const void* arg6, const void* arg7);

} // namespace native::helpers