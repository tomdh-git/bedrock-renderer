#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_567a0e0, reverse-engineered from the disassembly
// of [0x567a0e0, 0x567a51c), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_567a0e0_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 6,slot 7  (R/W cited: 0x567a0f3:R, 0x567a192:R, 0x567a232:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 2,slot 4  (R/W cited: 0x567a0f6:R, 0x567a235:R, 0x567a321:R)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 2,slot 4  (R/W cited: 0x567a112:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_567a0e0_rdx {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0x567a289:R, 0x567a36c:R, 0x567a43d:R)
    std::uint8_t f10;   // // +0x10: std::uint8_t R  (R/W cited: 0x567a2a5:R, 0x567a385:R, 0x567a459:R)
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding (no observed access)
    std::uint64_t f18[2];   // // +0x18: std::uint64_t[2] R/W  (R/W cited: 0x567a2ec:R, 0x567a310:W, 0x567a3c9:R, 0x567a3e9:W, 0x567a49d:R, 0x567a4c1:W)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] R/W  (R/W cited: 0x567a2f1:R, 0x567a300:W, 0x567a3cd:R, 0x567a3d9:W, 0x567a4a2:R, 0x567a4b1:W)
    // // +0x30: std::uint64_t W  (R/W cited: 0x567a308:W, 0x567a3e1:W, 0x567a4b9:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x38[0x8];   // +0x38..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t R  (R/W cited: 0x567a296:R, 0x567a376:R, 0x567a44a:R)
    std::uint8_t pad0x41[0x7];   // +0x41..+0x47 padding (no observed access)
    std::uint32_t f48;   // // +0x48: std::uint32_t R  (R/W cited: 0x567a270:R, 0x567a353:R, 0x567a424:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_567a0e0_r8 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0x567a263:R, 0x567a2bc:R, 0x567a315:R)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R  (R/W cited: 0x567a25a:R, 0x567a2c1:R)
    std::uint64_t f20;   // // +0x20: std::uint64_t R  (R/W cited: 0x567a2b3:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_567a0e0_r9 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x567a268:W, 0x567a2d3:W, 0x567a319:W, 0x567a347:R, 0x567a39b:R, 0x567a3ed:R, 0x567a418:R, 0x567a46f:R, 0x567a4c6:R)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R/W  (R/W cited: 0x567a25f:W, 0x567a2c7:W, 0x567a2ce:W, 0x567a33f:R, 0x567a39f:R, 0x567a410:R, 0x567a473:R)
    std::uint64_t f20;   // // +0x20: std::uint64_t R/W  (R/W cited: 0x567a2b8:W, 0x567a393:R, 0x567a467:R)
};
#pragma pack(pop)

// Struct for base register r11 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_567a0e0_r11 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x567a34b:W, 0x567a3b0:W, 0x567a3f0:W, 0x567a41c:W, 0x567a484:W, 0x567a4c9:W)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x567a343:W, 0x567a3a4:W, 0x567a3ab:W, 0x567a414:W, 0x567a478:W, 0x567a47f:W)
    std::uint8_t f20;   // // +0x20: std::uint8_t W  (R/W cited: 0x567a397:W, 0x567a46b:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_567a0e0_rax {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 1,slot 6,slot 7  (R/W cited: 0x567a1c6:R, 0x567a28d:W, 0x567a36f:W, 0x567a441:W)
    // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1,slot 6,slot 7  (R/W cited: 0x567a195:R, 0x567a1c9:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f10;   // // +0x10: std::uint8_t R  (R/W cited: 0x567a2a1:R, 0x567a381:R, 0x567a455:R)
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding (no observed access)
    std::uint64_t f18[2];   // // +0x18: std::uint64_t[2] W  (R/W cited: 0x567a2fb:W, 0x567a3d5:W, 0x567a4ac:W)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] W  (R/W cited: 0x567a2f6:W, 0x567a3d1:W, 0x567a4a7:W)
    // // +0x30: std::uint64_t W  (R/W cited: 0x567a2d7:W, 0x567a3b4:W, 0x567a488:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f38;   // // +0x38: std::uint64_t W  (R/W cited: 0x567a2df:W, 0x567a3bc:W, 0x567a490:W)
    std::uint8_t f40;   // // +0x40: std::uint8_t W  (R/W cited: 0x567a26c:W, 0x567a291:W, 0x567a34f:W, 0x567a372:W, 0x567a420:W, 0x567a445:W)
    std::uint8_t pad0x41[0x7];   // +0x41..+0x47 padding (no observed access)
    std::uint8_t f48;   // // +0x48: std::uint8_t W  (R/W cited: 0x567a274:W, 0x567a357:W, 0x567a428:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_567a0e0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint8_t f20;   // // +0x20: std::uint8_t R/W  (R/W cited: 0x567a206:W, 0x567a4e5:R)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    std::uint64_t f28;   // // +0x28: std::uint64_t W  (R/W cited: 0x567a4d1:W)
    std::uint8_t f30;   // // +0x30: std::uint8_t W  (R/W cited: 0x567a20b:W)
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding (no observed access)
    std::uint8_t f38;   // // +0x38: std::uint8_t W  (R/W cited: 0x567a22d:W, 0x567a325:W)
    std::uint8_t pad0x39[0x7];   // +0x39..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t W  (R/W cited: 0x567a210:W)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_567a0e0_rcx, f0) == 0x0, "sub_0x567a0e0 rcx+0x0 field");
static_assert(offsetof(sub_567a0e0_rcx, f8) == 0x8, "sub_0x567a0e0 rcx+0x8 field");
static_assert(offsetof(sub_567a0e0_rcx, f10) == 0x10, "sub_0x567a0e0 rcx+0x10 field");
static_assert(sizeof(sub_567a0e0_rcx) >= 0x18, "sub_0x567a0e0 rcx sizeof lower bound");

static_assert(offsetof(sub_567a0e0_rdx, f0) == 0x0, "sub_0x567a0e0 rdx+0x0 field");
static_assert(offsetof(sub_567a0e0_rdx, f10) == 0x10, "sub_0x567a0e0 rdx+0x10 field");
static_assert(offsetof(sub_567a0e0_rdx, f18) == 0x18, "sub_0x567a0e0 rdx+0x18 field");
static_assert(offsetof(sub_567a0e0_rdx, f28) == 0x28, "sub_0x567a0e0 rdx+0x28 field");
static_assert(offsetof(sub_567a0e0_rdx, f40) == 0x40, "sub_0x567a0e0 rdx+0x40 field");
static_assert(offsetof(sub_567a0e0_rdx, f48) == 0x48, "sub_0x567a0e0 rdx+0x48 field");
static_assert(sizeof(sub_567a0e0_rdx) >= 0x4c, "sub_0x567a0e0 rdx sizeof lower bound");

static_assert(offsetof(sub_567a0e0_r8, f0) == 0x0, "sub_0x567a0e0 r8+0x0 field");
static_assert(offsetof(sub_567a0e0_r8, f10) == 0x10, "sub_0x567a0e0 r8+0x10 field");
static_assert(offsetof(sub_567a0e0_r8, f20) == 0x20, "sub_0x567a0e0 r8+0x20 field");
static_assert(sizeof(sub_567a0e0_r8) >= 0x28, "sub_0x567a0e0 r8 sizeof lower bound");

static_assert(offsetof(sub_567a0e0_r9, f0) == 0x0, "sub_0x567a0e0 r9+0x0 field");
static_assert(offsetof(sub_567a0e0_r9, f10) == 0x10, "sub_0x567a0e0 r9+0x10 field");
static_assert(offsetof(sub_567a0e0_r9, f20) == 0x20, "sub_0x567a0e0 r9+0x20 field");
static_assert(sizeof(sub_567a0e0_r9) >= 0x28, "sub_0x567a0e0 r9 sizeof lower bound");

static_assert(offsetof(sub_567a0e0_r11, f0) == 0x0, "sub_0x567a0e0 r11+0x0 field");
static_assert(offsetof(sub_567a0e0_r11, f10) == 0x10, "sub_0x567a0e0 r11+0x10 field");
static_assert(offsetof(sub_567a0e0_r11, f20) == 0x20, "sub_0x567a0e0 r11+0x20 field");
static_assert(sizeof(sub_567a0e0_r11) >= 0x21, "sub_0x567a0e0 r11 sizeof lower bound");

static_assert(offsetof(sub_567a0e0_rax, f0) == 0x0, "sub_0x567a0e0 rax+0x0 field");
static_assert(offsetof(sub_567a0e0_rax, f10) == 0x10, "sub_0x567a0e0 rax+0x10 field");
static_assert(offsetof(sub_567a0e0_rax, f18) == 0x18, "sub_0x567a0e0 rax+0x18 field");
static_assert(offsetof(sub_567a0e0_rax, f28) == 0x28, "sub_0x567a0e0 rax+0x28 field");
static_assert(offsetof(sub_567a0e0_rax, f38) == 0x38, "sub_0x567a0e0 rax+0x38 field");
static_assert(offsetof(sub_567a0e0_rax, f40) == 0x40, "sub_0x567a0e0 rax+0x40 field");
static_assert(offsetof(sub_567a0e0_rax, f48) == 0x48, "sub_0x567a0e0 rax+0x48 field");
static_assert(sizeof(sub_567a0e0_rax) >= 0x49, "sub_0x567a0e0 rax sizeof lower bound");

static_assert(offsetof(sub_567a0e0_rsp, f20) == 0x20, "sub_0x567a0e0 rsp+0x20 field");
static_assert(offsetof(sub_567a0e0_rsp, f28) == 0x28, "sub_0x567a0e0 rsp+0x28 field");
static_assert(offsetof(sub_567a0e0_rsp, f30) == 0x30, "sub_0x567a0e0 rsp+0x30 field");
static_assert(offsetof(sub_567a0e0_rsp, f38) == 0x38, "sub_0x567a0e0 rsp+0x38 field");
static_assert(offsetof(sub_567a0e0_rsp, f40) == 0x40, "sub_0x567a0e0 rsp+0x40 field");
static_assert(sizeof(sub_567a0e0_rsp) >= 0x41, "sub_0x567a0e0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI), proven from the 0x56ba711 call site of sub_56ba620:
//   rcx = &container+0x38 (void**), rdx = container+0x40 value (void*),
//   r8  = container+0x50 value (void*), r9 = new object (void*),
//   stack = &saved object (void**)
uintptr_t sub_567a0e0(void** a1, void* a2, void* a3, void* a4, void** a5);

} // namespace native::helpers
