#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_67bb680, reverse-engineered from the disassembly
// of [0x67bb680, 0x67bb925), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9/r10/rax/rbp).
// The struct is packed (#pragma pack(1)) and fields are declared in offset order with
// explicit padding so every declared field sits exactly at its observed offset and
// offsetof() matches it. The real object may have compiler-inserted alignment padding,
// so sizeof is a lower bound, not an exact size. Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx == rdi (destination object) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67bb680_rcx {
    std::uint16_t f0;                 // +0x00: std::uint16_t W   (0x67bb6ad)
    std::uint8_t pad0x02[0x6];        // +0x02..+0x07
    float f8;                         // +0x08: float W           (0x67bb6d5 / block2)
    float f0c;                        // +0x0C: float W           (0x67bb6e0 block2)
    float f10;                        // +0x10: float W           (0x67bb6eb block2; 0x67bb7ab block5)
    float f14;                        // +0x14: float W           (0x67bb70c block2)
    float f18;                        // +0x18: float W           (0x67bb717 block2)
    float f1c;                        // +0x1C: float W           (0x67bb722 block2)
    float f20;                        // +0x20: float W           (0x67bb72d block2)
    float f24;                        // +0x24: float W           (0x67bb738 block2)
    float f28;                        // +0x28: float W           (0x67bb743 block2)
    float f2c;                        // +0x2C: float W           (0x67bb74e block2)
    float f30;                        // +0x30: float W           (0x67bb759 block2)
    float f34;                        // +0x34: float W           (0x67bb764 block2)
    float f38;                        // +0x38: float W           (0x67bb76f block2)
    float f3c;                        // +0x3C: float W           (0x67bb77a block2)
    float f40;                        // +0x40: float W           (0x67bb76f... / block2 last store)
    float f44;                        // +0x44: float W           (0x67bb77a block2)
    std::uint8_t f48;                 // +0x48: std::uint8_t W    (0x67bb6b0; 0x67bb7af)
    std::uint8_t pad0x49[0x7];        // +0x49..+0x4F
    std::uint32_t f50;                // +0x50: std::uint32_t W   (0x67bb7b4)
    std::uint8_t pad0x54[0x4];        // +0x54..+0x57
    std::uint16_t f58;                // +0x58: std::uint16_t W   (0x67bb7ba)
    std::uint8_t pad0x5A[0x6];        // +0x5A..+0x5F
    std::uint64_t f60[2];             // +0x60: std::uint64_t[2] W (0x67bb7c2)
    std::uint32_t f70;                // +0x70: std::uint32_t W   (0x67bb7ca)
    std::uint8_t f74;                 // +0x74: std::uint8_t W    (0x67bb7d2)
    std::uint8_t pad0x75[0x3];        // +0x75..+0x77
    float f78;                        // +0x78: float W           (0x67bb7db)
    float f7c;                        // +0x7C: float W           (0x67bb7e6)
    float f80;                        // +0x80: float W           (0x67bb7f1)
    float f84;                        // +0x84: float W           (0x67bb7ff)
    std::uint64_t f88[2];             // +0x88: std::uint64_t[2] W (0x67bb816)
    std::uint64_t f98[2];             // +0x98: std::uint64_t[2] W (0x67bb81d)
    // +0xA7 movups overlaps f98[1]; covered by f98.
    std::uint8_t pad0xA8[0x10];       // +0xA8..+0xB7
    std::uint64_t fb8[2];             // +0xB8: std::uint64_t[2] W (0x67bb844)
    std::uint64_t fc8[2];             // +0xC8: std::uint64_t[2] W (0x67bb84b)
    std::uint64_t fd8;                // +0xD8: std::uint64_t W   (0x67bb856)
    std::uint8_t fe0;                 // +0xE0: std::uint8_t R/W  (0x67bb86f:R, 0x67bb8b2:W)
    std::uint8_t pad0xE1[0x7];        // +0xE1..+0xE7
    std::uint8_t fe8;                 // +0xE8: std::uint8_t W    (0x67bb8bd)
    std::uint8_t pad0xE9[0x7];        // +0xE9..+0xEF
    std::uint8_t ff0;                 // +0xF0: std::uint8_t W    (0x67bb85d; 0x67bb8c4)
    std::uint8_t pad0xF1[0x7];        // +0xF1..+0xF7
    std::uint64_t ff8[2];             // +0xF8: std::uint64_t[2] W (0x67bb8da)
    std::uint64_t f108;               // +0x108: std::uint64_t W  (0x67bb8ce)
    float f110;                       // +0x110: float W          (0x67bb8e4)
    std::uint8_t pad0x114[0x4];       // +0x114..+0x117
    std::uint8_t f118;                // +0x118: std::uint8_t R   (0x67bb8eb)
};
#pragma pack(pop)

// Struct for base register rdx (source object) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67bb680_rdx {
    std::uint16_t f0;                 // +0x00: std::uint16_t R   (0x67bb6aa)
    std::uint8_t pad0x02[0x7E];       // +0x02..+0x7F
    std::uint64_t f80;                // +0x80: std::uint64_t R/W (0x67bb900:R, 0x67bb912:W)
};
#pragma pack(pop)

// Struct for base register r8 (source object) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67bb680_r8 {
    std::uint64_t f0[2];              // +0x00: std::uint64_t[2] R (0x67bb82b)
    std::uint64_t f10[2];             // +0x10: std::uint64_t[2] R/W (0x67bb82f:R, 0x67bb83f:W)
    std::uint64_t f20;                // +0x20: std::uint64_t R   (0x67bb852)
    std::uint64_t f28;                // +0x28: std::uint64_t R   (0x67bb876; 0x67bb8ae)
    std::uint64_t f30;                // +0x30: std::uint64_t R   (0x67bb8a1; 0x67bb8b9)
    std::uint8_t f38;                 // +0x38: std::uint8_t R    (0x67bb864)
    std::uint8_t pad0x39[0x7];        // +0x39..+0x3F
    std::uint64_t f40[2];             // +0x40: std::uint64_t[2] R (0x67bb8d5)
    std::uint64_t f50;                // +0x50: std::uint64_t R   (0x67bb8ca)
};
#pragma pack(pop)

// Struct for base register r9 (source object) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67bb680_r9 {
    std::uint64_t f0[2];              // +0x00: std::uint64_t[2] R (0x67bb7be)
    std::uint32_t f10;                // +0x10: std::uint32_t R   (0x67bb7c6)
    std::uint8_t f14;                 // +0x14: std::uint8_t R    (0x67bb7cd)
    std::uint8_t pad0x15[0x3];        // +0x15..+0x17
    float f18;                        // +0x18: float R           (0x67bb7d5)
    float f1c;                        // +0x1C: float R           (0x67bb7e0)
    float f20;                        // +0x20: float R           (0x67bb7eb)
    float f24;                        // +0x24: float R           (0x67bb7f9)
    std::uint64_t f28[2];             // +0x28: std::uint64_t[2] R (0x67bb807)
    std::uint64_t f38[2];             // +0x38: std::uint64_t[2] R (0x67bb80c)
    // +0x47 movups overlaps f38[1]; covered by f38.
    std::uint8_t pad0x48[0x8];        // +0x48..+0x4F sizeof lower bound
};
#pragma pack(pop)

// Struct for base register r10 (source object) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67bb680_r10 {
    std::uint64_t f0[2];              // +0x00: std::uint64_t[2] R/W (0x67bb6d0:R, 0x67bb787:R, 0x67bb79c:R, 0x67bb7a3:W)
    float f10;                        // +0x10: float R/W          (0x67bb6fb:R, 0x67bb790:R, 0x67bb794:W)
    std::uint8_t pad0x14[0x4];        // +0x14..+0x17
    float f18;                        // +0x18: float R            (0x67bb711:R)
    float f1c;                        // +0x1C: float R            (0x67bb71c:R)
    float f20;                        // +0x20: float R            (0x67bb727:R)
    float f24;                        // +0x24: float R            (0x67bb732:R)
    float f28;                        // +0x28: float R            (0x67bb73d:R)
    float f2c;                        // +0x2C: float R            (0x67bb748:R)
    float f30;                        // +0x30: float R            (0x67bb753:R)
    float f34;                        // +0x34: float R            (0x67bb75e:R)
    float f38;                        // +0x38: float R            (0x67bb769:R)
    float f3c;                        // +0x3C: float R            (0x67bb774:R)
    std::uint8_t f40;                 // +0x40: std::uint8_t R     (0x67bb6b4)
};
#pragma pack(pop)

// Struct for base register rax [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67bb680_rax {
    std::uint16_t f0;                 // +0x00: std::uint16_t R   (0x67bb7b7)
    std::uint8_t pad0x02[0x18E];      // +0x02..+0x18F
    std::uint8_t f190;                // +0x190: std::uint8_t W   (0x67bb90b)
};
#pragma pack(pop)

// Struct for base register rbp (frame / home slots) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67bb680_rbp {
    std::uint8_t pad0x00[0x40];       // +0x00..+0x3F
    std::uint64_t f40;                // +0x40: std::uint64_t R   (0x67bb6a2) -> rax
    std::uint64_t f48;                // +0x48: std::uint64_t R   (0x67bb69e) -> rcx
    void* f50;                        // +0x50: void* R           (0x67bb69a) -> r10
    void* f58;                        // +0x58: void* R           (0x67bb6a6) -> rdx
};
#pragma pack(pop)

static_assert(offsetof(sub_67bb680_rcx, f0) == 0x0, "sub_0x67bb680 rcx+0x0 field");
static_assert(offsetof(sub_67bb680_rcx, f8) == 0x8, "sub_0x67bb680 rcx+0x8 field");
static_assert(offsetof(sub_67bb680_rcx, f0c) == 0xC, "sub_0x67bb680 rcx+0xC field");
static_assert(offsetof(sub_67bb680_rcx, f10) == 0x10, "sub_0x67bb680 rcx+0x10 field");
static_assert(offsetof(sub_67bb680_rcx, f14) == 0x14, "sub_0x67bb680 rcx+0x14 field");
static_assert(offsetof(sub_67bb680_rcx, f18) == 0x18, "sub_0x67bb680 rcx+0x18 field");
static_assert(offsetof(sub_67bb680_rcx, f1c) == 0x1C, "sub_0x67bb680 rcx+0x1C field");
static_assert(offsetof(sub_67bb680_rcx, f20) == 0x20, "sub_0x67bb680 rcx+0x20 field");
static_assert(offsetof(sub_67bb680_rcx, f24) == 0x24, "sub_0x67bb680 rcx+0x24 field");
static_assert(offsetof(sub_67bb680_rcx, f28) == 0x28, "sub_0x67bb680 rcx+0x28 field");
static_assert(offsetof(sub_67bb680_rcx, f2c) == 0x2C, "sub_0x67bb680 rcx+0x2C field");
static_assert(offsetof(sub_67bb680_rcx, f30) == 0x30, "sub_0x67bb680 rcx+0x30 field");
static_assert(offsetof(sub_67bb680_rcx, f34) == 0x34, "sub_0x67bb680 rcx+0x34 field");
static_assert(offsetof(sub_67bb680_rcx, f38) == 0x38, "sub_0x67bb680 rcx+0x38 field");
static_assert(offsetof(sub_67bb680_rcx, f3c) == 0x3C, "sub_0x67bb680 rcx+0x3C field");
static_assert(offsetof(sub_67bb680_rcx, f40) == 0x40, "sub_0x67bb680 rcx+0x40 field");
static_assert(offsetof(sub_67bb680_rcx, f44) == 0x44, "sub_0x67bb680 rcx+0x44 field");
static_assert(offsetof(sub_67bb680_rcx, f48) == 0x48, "sub_0x67bb680 rcx+0x48 field");
static_assert(offsetof(sub_67bb680_rcx, f50) == 0x50, "sub_0x67bb680 rcx+0x50 field");
static_assert(offsetof(sub_67bb680_rcx, f58) == 0x58, "sub_0x67bb680 rcx+0x58 field");
static_assert(offsetof(sub_67bb680_rcx, f60) == 0x60, "sub_0x67bb680 rcx+0x60 field");
static_assert(offsetof(sub_67bb680_rcx, f70) == 0x70, "sub_0x67bb680 rcx+0x70 field");
static_assert(offsetof(sub_67bb680_rcx, f74) == 0x74, "sub_0x67bb680 rcx+0x74 field");
static_assert(offsetof(sub_67bb680_rcx, f78) == 0x78, "sub_0x67bb680 rcx+0x78 field");
static_assert(offsetof(sub_67bb680_rcx, f7c) == 0x7C, "sub_0x67bb680 rcx+0x7C field");
static_assert(offsetof(sub_67bb680_rcx, f80) == 0x80, "sub_0x67bb680 rcx+0x80 field");
static_assert(offsetof(sub_67bb680_rcx, f84) == 0x84, "sub_0x67bb680 rcx+0x84 field");
static_assert(offsetof(sub_67bb680_rcx, f88) == 0x88, "sub_0x67bb680 rcx+0x88 field");
static_assert(offsetof(sub_67bb680_rcx, f98) == 0x98, "sub_0x67bb680 rcx+0x98 field");
static_assert(offsetof(sub_67bb680_rcx, fb8) == 0xB8, "sub_0x67bb680 rcx+0xB8 field");
static_assert(offsetof(sub_67bb680_rcx, fc8) == 0xC8, "sub_0x67bb680 rcx+0xC8 field");
static_assert(offsetof(sub_67bb680_rcx, fd8) == 0xD8, "sub_0x67bb680 rcx+0xD8 field");
static_assert(offsetof(sub_67bb680_rcx, fe0) == 0xE0, "sub_0x67bb680 rcx+0xE0 field");
static_assert(offsetof(sub_67bb680_rcx, fe8) == 0xE8, "sub_0x67bb680 rcx+0xE8 field");
static_assert(offsetof(sub_67bb680_rcx, ff0) == 0xF0, "sub_0x67bb680 rcx+0xF0 field");
static_assert(offsetof(sub_67bb680_rcx, ff8) == 0xF8, "sub_0x67bb680 rcx+0xF8 field");
static_assert(offsetof(sub_67bb680_rcx, f108) == 0x108, "sub_0x67bb680 rcx+0x108 field");
static_assert(offsetof(sub_67bb680_rcx, f110) == 0x110, "sub_0x67bb680 rcx+0x110 field");
static_assert(offsetof(sub_67bb680_rcx, f118) == 0x118, "sub_0x67bb680 rcx+0x118 field");
static_assert(sizeof(sub_67bb680_rcx) >= 0x119, "sub_0x67bb680 rcx sizeof lower bound");

static_assert(offsetof(sub_67bb680_rdx, f0) == 0x0, "sub_0x67bb680 rdx+0x0 field");
static_assert(offsetof(sub_67bb680_rdx, f80) == 0x80, "sub_0x67bb680 rdx+0x80 field");
static_assert(sizeof(sub_67bb680_rdx) >= 0x88, "sub_0x67bb680 rdx sizeof lower bound");

static_assert(offsetof(sub_67bb680_r8, f0) == 0x0, "sub_0x67bb680 r8+0x0 field");
static_assert(offsetof(sub_67bb680_r8, f10) == 0x10, "sub_0x67bb680 r8+0x10 field");
static_assert(offsetof(sub_67bb680_r8, f20) == 0x20, "sub_0x67bb680 r8+0x20 field");
static_assert(offsetof(sub_67bb680_r8, f28) == 0x28, "sub_0x67bb680 r8+0x28 field");
static_assert(offsetof(sub_67bb680_r8, f30) == 0x30, "sub_0x67bb680 r8+0x30 field");
static_assert(offsetof(sub_67bb680_r8, f38) == 0x38, "sub_0x67bb680 r8+0x38 field");
static_assert(offsetof(sub_67bb680_r8, f40) == 0x40, "sub_0x67bb680 r8+0x40 field");
static_assert(offsetof(sub_67bb680_r8, f50) == 0x50, "sub_0x67bb680 r8+0x50 field");
static_assert(sizeof(sub_67bb680_r8) >= 0x58, "sub_0x67bb680 r8 sizeof lower bound");

static_assert(offsetof(sub_67bb680_r9, f0) == 0x0, "sub_0x67bb680 r9+0x0 field");
static_assert(offsetof(sub_67bb680_r9, f10) == 0x10, "sub_0x67bb680 r9+0x10 field");
static_assert(offsetof(sub_67bb680_r9, f14) == 0x14, "sub_0x67bb680 r9+0x14 field");
static_assert(offsetof(sub_67bb680_r9, f18) == 0x18, "sub_0x67bb680 r9+0x18 field");
static_assert(offsetof(sub_67bb680_r9, f1c) == 0x1C, "sub_0x67bb680 r9+0x1C field");
static_assert(offsetof(sub_67bb680_r9, f20) == 0x20, "sub_0x67bb680 r9+0x20 field");
static_assert(offsetof(sub_67bb680_r9, f24) == 0x24, "sub_0x67bb680 r9+0x24 field");
static_assert(offsetof(sub_67bb680_r9, f28) == 0x28, "sub_0x67bb680 r9+0x28 field");
static_assert(offsetof(sub_67bb680_r9, f38) == 0x38, "sub_0x67bb680 r9+0x38 field");
static_assert(sizeof(sub_67bb680_r9) >= 0x48, "sub_0x67bb680 r9 sizeof lower bound");

static_assert(offsetof(sub_67bb680_r10, f0) == 0x0, "sub_0x67bb680 r10+0x0 field");
static_assert(offsetof(sub_67bb680_r10, f10) == 0x10, "sub_0x67bb680 r10+0x10 field");
static_assert(offsetof(sub_67bb680_r10, f18) == 0x18, "sub_0x67bb680 r10+0x18 field");
static_assert(offsetof(sub_67bb680_r10, f1c) == 0x1C, "sub_0x67bb680 r10+0x1C field");
static_assert(offsetof(sub_67bb680_r10, f20) == 0x20, "sub_0x67bb680 r10+0x20 field");
static_assert(offsetof(sub_67bb680_r10, f24) == 0x24, "sub_0x67bb680 r10+0x24 field");
static_assert(offsetof(sub_67bb680_r10, f28) == 0x28, "sub_0x67bb680 r10+0x28 field");
static_assert(offsetof(sub_67bb680_r10, f2c) == 0x2C, "sub_0x67bb680 r10+0x2C field");
static_assert(offsetof(sub_67bb680_r10, f30) == 0x30, "sub_0x67bb680 r10+0x30 field");
static_assert(offsetof(sub_67bb680_r10, f34) == 0x34, "sub_0x67bb680 r10+0x34 field");
static_assert(offsetof(sub_67bb680_r10, f38) == 0x38, "sub_0x67bb680 r10+0x38 field");
static_assert(offsetof(sub_67bb680_r10, f3c) == 0x3C, "sub_0x67bb680 r10+0x3C field");
static_assert(offsetof(sub_67bb680_r10, f40) == 0x40, "sub_0x67bb680 r10+0x40 field");
static_assert(sizeof(sub_67bb680_r10) >= 0x41, "sub_0x67bb680 r10 sizeof lower bound");

static_assert(offsetof(sub_67bb680_rax, f0) == 0x0, "sub_0x67bb680 rax+0x0 field");
static_assert(offsetof(sub_67bb680_rax, f190) == 0x190, "sub_0x67bb680 rax+0x190 field");
static_assert(sizeof(sub_67bb680_rax) >= 0x191, "sub_0x67bb680 rax sizeof lower bound");

static_assert(offsetof(sub_67bb680_rbp, f40) == 0x40, "sub_0x67bb680 rbp+0x40 field");
static_assert(offsetof(sub_67bb680_rbp, f48) == 0x48, "sub_0x67bb680 rbp+0x48 field");
static_assert(offsetof(sub_67bb680_rbp, f50) == 0x50, "sub_0x67bb680 rbp+0x50 field");
static_assert(offsetof(sub_67bb680_rbp, f58) == 0x58, "sub_0x67bb680 rbp+0x58 field");
static_assert(sizeof(sub_67bb680_rbp) >= 0x60, "sub_0x67bb680 rbp sizeof lower bound");

// Signature (x64 Microsoft ABI). rcx=self is the destination object. rdx,r8,r9 are incoming
// arguments loaded from the frame home slots at block 0; their exact types are [open] and are
// expressed through the typed state structs above. Return type is uintptr_t (rax holds a
// pointer stored at [rbp-0x10] at the return site). Semantic names/meanings are [open].
uintptr_t sub_67bb680(void* self);

} // namespace native::helpers
