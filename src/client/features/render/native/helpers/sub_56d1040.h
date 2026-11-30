#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_56d1040, reverse-engineered from the disassembly
// of [0x56d1040, 0x56d1297), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56d1040_rcx {
    void* f0;   // +0x00: void* R/W // vtable-call slot(s) slot 1,slot 4  (R/W cited: 0x56d108a:W, 0x56d10b0:R, 0x56d10d3:R, 0x56d11d8:R)
    std::uint64_t f8[2];   // +0x08: std::uint64_t[2] W  (R/W cited: 0x56d106f:W)
    std::uint64_t f18[2];   // +0x18: std::uint64_t[2] W  (R/W cited: 0x56d106b:W)
    std::uint64_t f28;   // +0x28: std::uint64_t W  (R/W cited: 0x56d1073:W)
    std::uint64_t f30;   // +0x30: std::uint64_t W  (R/W cited: 0x56d107b:W)
    std::uint8_t f38;   // +0x38: std::uint8_t R  (R/W cited: 0x56d108d:R)
    std::uint8_t pad0x39[0x37];   // +0x39..+0x6f padding (no observed access)
    std::uint64_t f70;   // +0x70: std::uint64_t W  (R/W cited: 0x56d1091:W, 0x56d10aa:W, 0x56d10c0:W)
    std::uint64_t f78;   // +0x78: std::uint64_t R/W  (R/W cited: 0x56d10e8:R, 0x56d10ef:W)
    std::uint64_t f80[2];   // +0x80: std::uint64_t[2] W  (R/W cited: 0x56d10f3:W, 0x56d10ff:W)
    // +0x88: std::uint64_t W  (R/W cited: 0x56d110a:W)   [subsumed by f80[1]]
    std::uint64_t f90[2];   // +0x90: std::uint64_t[2] W  (R/W cited: 0x56d1115:W)
    std::uint64_t fa0;   // +0xa0: std::uint64_t W  (R/W cited: 0x56d111d:W)
    std::uint8_t fa8;   // +0xa8: std::uint8_t W  (R/W cited: 0x56d112c:W)
    std::uint8_t pad0xa9[0x7];   // +0xa9..+0xaf padding (no observed access)
    std::uint64_t fb0;   // +0xb0: std::uint64_t W  (R/W cited: 0x56d1137:W)
    std::uint64_t fb8[2];   // +0xb8: std::uint64_t[2] W  (R/W cited: 0x56d1159:W)
    // +0xc0: std::uint8_t R  (R/W cited: 0x56d113e:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t fc8[2];   // +0xc8: std::uint64_t[2] W  (R/W cited: 0x56d1161:W)
    std::uint64_t fd8[2];   // +0xd8: std::uint64_t[2] W  (R/W cited: 0x56d116d:W)
    std::uint64_t fe8[2];   // +0xe8: std::uint64_t[2] R/W  (R/W cited: 0x56d1175:W, 0x56d1192:R)
    std::uint64_t ff8[2];   // +0xf8: std::uint64_t[2] W  (R/W cited: 0x56d117d:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_56d1040_rdx {
    std::uint8_t pad0x00[0x38];   // +0x00..+0x37 padding (no observed access)
    void* f38;   // +0x38: void* R/W // vtable-call slot(s) slot 0,slot 20  (R/W cited: 0x56d1099:R, 0x56d10c4:R, 0x56d10e0:W)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_56d1040_r8 {
    void* f0;   // +0x00: void* R  (R/W cited: 0x56d1199:R)
    std::int64_t f8;   // +0x08: std::int64_t R  (R/W cited: 0x56d1185:R, js on negative)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_56d1040_r9 {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 1  (R/W cited: 0x56d10ec:R)
    std::uint64_t f8[2];   // +0x08: void*[2] R/W // vtable-call slot(s) slot 1  (R/W cited: 0x56d10fb:R, 0x56d1111:W)
    // +0x10: void* R // vtable-call slot(s) slot 1  (R/W cited: 0x56d1106:R)   [subsumed by f8[1]]
    std::uint8_t pad0x18[0x18];   // +0x18..+0x2f padding (no observed access)
    std::uint8_t f30;   // +0x30: std::uint8_t R  (R/W cited: 0x56d1128:R)
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding (no observed access)
    void* f38;   // +0x38: void* R // vtable-call slot(s) slot 1  (R/W cited: 0x56d1133:R)
    std::uint64_t f40[2];   // +0x40: std::uint64_t[2] R  (R/W cited: 0x56d1145:R)
    // +0x48: std::uint64_t W  (R/W cited: 0x56d114d:W)   [subsumed by f40[1]]
    std::uint64_t f50[2];   // +0x50: std::uint64_t[2] R/W  (R/W cited: 0x56d1149:R, 0x56d1155:W)
    std::uint64_t f60[2];   // +0x60: std::uint64_t[2] R  (R/W cited: 0x56d1169:R)
};
#pragma pack(pop)

// sizeof lower bounds
static_assert(offsetof(sub_56d1040_rcx, f0) == 0x0, "rcx+0x0");
static_assert(offsetof(sub_56d1040_rcx, f8) == 0x8, "rcx+0x8");
static_assert(offsetof(sub_56d1040_rcx, f18) == 0x18, "rcx+0x18");
static_assert(offsetof(sub_56d1040_rcx, f28) == 0x28, "rcx+0x28");
static_assert(offsetof(sub_56d1040_rcx, f30) == 0x30, "rcx+0x30");
static_assert(offsetof(sub_56d1040_rcx, f38) == 0x38, "rcx+0x38");
static_assert(offsetof(sub_56d1040_rcx, f70) == 0x70, "rcx+0x70");
static_assert(offsetof(sub_56d1040_rcx, f78) == 0x78, "rcx+0x78");
static_assert(offsetof(sub_56d1040_rcx, f80) == 0x80, "rcx+0x80");
static_assert(offsetof(sub_56d1040_rcx, f90) == 0x90, "rcx+0x90");
static_assert(offsetof(sub_56d1040_rcx, fa0) == 0xa0, "rcx+0xa0");
static_assert(offsetof(sub_56d1040_rcx, fa8) == 0xa8, "rcx+0xa8");
static_assert(offsetof(sub_56d1040_rcx, fb0) == 0xb0, "rcx+0xb0");
static_assert(offsetof(sub_56d1040_rcx, fb8) == 0xb8, "rcx+0xb8");
static_assert(offsetof(sub_56d1040_rcx, fc8) == 0xc8, "rcx+0xc8");
static_assert(offsetof(sub_56d1040_rcx, fd8) == 0xd8, "rcx+0xd8");
static_assert(offsetof(sub_56d1040_rcx, fe8) == 0xe8, "rcx+0xe8");
static_assert(offsetof(sub_56d1040_rcx, ff8) == 0xf8, "rcx+0xf8");
static_assert(sizeof(sub_56d1040_rcx) >= 0x108, "rcx sizeof");

static_assert(offsetof(sub_56d1040_rdx, f38) == 0x38, "rdx+0x38");
static_assert(sizeof(sub_56d1040_rdx) >= 0x40, "rdx sizeof");

static_assert(offsetof(sub_56d1040_r8, f0) == 0x0, "r8+0x0");
static_assert(offsetof(sub_56d1040_r8, f8) == 0x8, "r8+0x8");
static_assert(sizeof(sub_56d1040_r8) >= 0x10, "r8 sizeof");

static_assert(offsetof(sub_56d1040_r9, f0) == 0x0, "r9+0x0");
static_assert(offsetof(sub_56d1040_r9, f8) == 0x8, "r9+0x8");
static_assert(offsetof(sub_56d1040_r9, f30) == 0x30, "r9+0x30");
static_assert(offsetof(sub_56d1040_r9, f38) == 0x38, "r9+0x38");
static_assert(offsetof(sub_56d1040_r9, f40) == 0x40, "r9+0x40");
static_assert(offsetof(sub_56d1040_r9, f50) == 0x50, "r9+0x50");
static_assert(offsetof(sub_56d1040_r9, f60) == 0x60, "r9+0x60");
static_assert(sizeof(sub_56d1040_r9) >= 0x70, "r9 sizeof");

// Signature: Microsoft x64 ABI, 4 args (rcx, rdx, r8, r9), returns self (rax)
sub_56d1040_rcx* sub_56d1040(sub_56d1040_rcx* self, sub_56d1040_rdx* a1, sub_56d1040_r8* a2, sub_56d1040_r9* a3);

} // namespace native::helpers