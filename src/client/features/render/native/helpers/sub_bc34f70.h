#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_bc34f70, reverse-engineered from the disassembly
// of [0xbc34f70, 0xbc35083), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc34f70_rcx {
    union {
        void* heap_ptr;
        std::uint8_t sso_buffer[0x10];
    } f0;   // +0x00: union { void* heap_ptr; uint8_t sso_buffer[0x10]; } R/W // vtable-call slot(s) slot 2,slot 3,slot 4  (R/W cited: 0xbc34f92:R, 0xbc3501f:R, 0xbc3505f:W)
    std::uint64_t f10;   // +0x10: std::uint64_t W  (R/W cited: 0xbc3504f:W)
    void* f18;   // +0x18: void* R/W  (R/W cited: 0xbc35015:R, 0xbc35057:W)
    std::uint8_t f20;   // +0x20: std::uint8_t R  (R/W cited: 0xbc3500c:R)
    std::uint8_t pad0x21[0x2c7];   // +0x21..+0x2e7 padding (no observed access)
    std::uint8_t f2e8;   // +0x2e8: std::uint8_t R  (R/W cited: 0xbc34fbf:R)
    std::uint8_t pad0x2e9[0xf];   // +0x2e9..+0x2f7 padding (no observed access)
    std::uint64_t f2f8;   // +0x2f8: std::uint64_t R  (R/W cited: 0xbc34fce:R)
    std::uint8_t pad0x300[0x28];   // +0x300..+0x327 padding (no observed access)
    std::uint8_t f328;   // +0x328: std::uint8_t R  (R/W cited: 0xbc34fb6:R)
    std::uint8_t pad0x329[0x7];   // +0x329..+0x32f padding (no observed access)
    std::uint8_t f330;   // +0x330: std::uint8_t R  (R/W cited: 0xbc34faa:R)
    std::uint8_t pad0x331[0x37];   // +0x331..+0x367 padding (no observed access)
    std::uint8_t f368;   // +0x368: std::uint8_t R  (R/W cited: 0xbc34f85:R)
    std::uint8_t pad0x369[0x37];   // +0x369..+0x39f padding (no observed access)
    void* f3a0;   // +0x3a0: void* R/W // vtable-call slot(s) slot 0,slot 2,slot 3,slot 95,slot 116  (R/W cited: 0xbc34f79:R, 0xbc34f9f:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc34f70_rax {
    std::uint8_t pad0x00[0x1];   // +0x00..+0x00 padding (no observed access)
    std::uint8_t f1;   // +0x01: std::uint8_t R  (R/W cited: 0xbc35022:R)
    std::uint8_t pad0x02[0x1e];   // +0x02..+0x1f padding (no observed access)
    std::uint64_t f20;   // +0x20: std::uint64_t R  (R/W cited: 0xbc34f95:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc34f70_rdi {
    void* f0[2];   // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 2,slot 3,slot 95  (R/W cited: 0xbc34fc6:R, 0xbc35001:W)
    std::uint64_t f10;   // +0x10: std::uint64_t W  (R/W cited: 0xbc35004:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc34f70_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // +0x20: std::uint64_t W  (R/W cited: 0xbc35069:W)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_bc34f70_rcx, f0) == 0x0, "sub_0xbc34f70 rcx+0x0 field");
static_assert(offsetof(sub_bc34f70_rcx, f10) == 0x10, "sub_0xbc34f70 rcx+0x10 field");
static_assert(offsetof(sub_bc34f70_rcx, f18) == 0x18, "sub_0xbc34f70 rcx+0x18 field");
static_assert(offsetof(sub_bc34f70_rcx, f20) == 0x20, "sub_0xbc34f70 rcx+0x20 field");
static_assert(offsetof(sub_bc34f70_rcx, f2e8) == 0x2e8, "sub_0xbc34f70 rcx+0x2e8 field");
static_assert(offsetof(sub_bc34f70_rcx, f2f8) == 0x2f8, "sub_0xbc34f70 rcx+0x2f8 field");
static_assert(offsetof(sub_bc34f70_rcx, f328) == 0x328, "sub_0xbc34f70 rcx+0x328 field");
static_assert(offsetof(sub_bc34f70_rcx, f330) == 0x330, "sub_0xbc34f70 rcx+0x330 field");
static_assert(offsetof(sub_bc34f70_rcx, f368) == 0x368, "sub_0xbc34f70 rcx+0x368 field");
static_assert(offsetof(sub_bc34f70_rcx, f3a0) == 0x3a0, "sub_0xbc34f70 rcx+0x3a0 field");
static_assert(sizeof(sub_bc34f70_rcx) >= 0x3a8, "sub_0xbc34f70 rcx sizeof lower bound");

static_assert(offsetof(sub_bc34f70_rax, f1) == 0x1, "sub_0xbc34f70 rax+0x1 field");
static_assert(offsetof(sub_bc34f70_rax, f20) == 0x20, "sub_0xbc34f70 rax+0x20 field");
static_assert(sizeof(sub_bc34f70_rax) >= 0x28, "sub_0xbc34f70 rax sizeof lower bound");

static_assert(offsetof(sub_bc34f70_rdi, f0) == 0x0, "sub_0xbc34f70 rdi+0x0 field");
static_assert(offsetof(sub_bc34f70_rdi, f10) == 0x10, "sub_0xbc34f70 rdi+0x10 field");
static_assert(sizeof(sub_bc34f70_rdi) >= 0x18, "sub_0xbc34f70 rdi sizeof lower bound");

static_assert(offsetof(sub_bc34f70_rsp, f20) == 0x20, "sub_0xbc34f70 rsp+0x20 field");
static_assert(sizeof(sub_bc34f70_rsp) >= 0x28, "sub_0xbc34f70 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - exact argument and return types from prologue analysis.
// 0xbc34f70  push rsi; 0xbc34f71  push rdi; 0xbc34f72  sub rsp,0x28; 0xbc34f76  mov rsi,rcx
// This is a destructor/cleanup function returning void (no meaningful return value used by callers).
void sub_bc34f70(void* self);

} // namespace native::helpers