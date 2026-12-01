#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_c283f10, reverse-engineered from the disassembly
// of [0xc283f10, 0xc283ff5), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c283f10_rcx {
    std::uint8_t pad0x00[0x10];   // +0x00..+0x0f padding (no observed access)
    void* listHead;   // +0x10: void* R // circular linked list head  (R/W cited: 0xc283f28:R, 0xc283f96:R, 0xc283fc5:R)
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f padding (no observed access)
    void* bufferStart;   // +0x20: void* R // buffer start pointer  (R/W cited: 0xc283f4e:R, 0xc283f7f:R)
    std::uint8_t pad0x28[0x8];   // +0x28..+0x2f padding (no observed access)
    std::uint64_t bufferEnd;   // +0x30: std::uint64_t R // buffer end pointer  (R/W cited: 0xc283f57:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c283f10_rax {
    void* subListHead;   // +0x00: void* R/RW/W // head of secondary linked list  (R/W cited: 0xc283f9e:W, 0xc283fa5:R, 0xc283fad:RW, 0xc283fb0:R)
    void* ptrAt8;   // +0x08: void* R // pointer written to zero  (R/W cited: 0xc283f9a:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c283f10_rbp {
    std::uint64_t stackCookie;   // +0x00: std::uint64_t W  (R/W cited: 0xc283f1d:W)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c283f10_rdi {
    std::uint64_t next;   // +0x00: std::uint64_t R/W // next pointer in circular list  (R/W cited: 0xc283f30:R, 0xc283f8b:W)
    std::uint64_t field10;   // +0x08: std::uint64_t R/W // second qword  (R/W cited: 0xc283f8b:W)
    std::uint64_t field18;   // +0x10: std::uint64_t W  (R/W cited: 0xc283f8e:W)
    std::uint8_t pad0x18[0x68];   // +0x18..+0x7f padding (no observed access)
    std::uint16_t value;   // +0x80: std::uint16_t R // value passed to sub_bc752f0  (R/W cited: 0xc283f38:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c283f10_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t errorSlot;   // +0x20: std::uint64_t W  (R/W cited: 0xc283fdb:W)
    std::uint8_t pad0x28[0x8];   // +0x28..+0x2f padding (no observed access)
    std::uint8_t frameMarker;   // +0x30: std::uint8_t R  (R/W cited: 0xc283f18:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_c283f10_rcx, listHead) == 0x10, "sub_0xc283f10 rcx+0x10 field");
static_assert(offsetof(sub_c283f10_rcx, bufferStart) == 0x20, "sub_0xc283f10 rcx+0x20 field");
static_assert(offsetof(sub_c283f10_rcx, bufferEnd) == 0x30, "sub_0xc283f10 rcx+0x30 field");
static_assert(sizeof(sub_c283f10_rcx) >= 0x38, "sub_0xc283f10 rcx sizeof lower bound");

static_assert(offsetof(sub_c283f10_rax, subListHead) == 0x0, "sub_0xc283f10 rax+0x0 field");
static_assert(offsetof(sub_c283f10_rax, ptrAt8) == 0x8, "sub_0xc283f10 rax+0x8 field");
static_assert(sizeof(sub_c283f10_rax) >= 0x10, "sub_0xc283f10 rax sizeof lower bound");

static_assert(offsetof(sub_c283f10_rbp, stackCookie) == 0x0, "sub_0xc283f10 rbp+0x0 field");
static_assert(sizeof(sub_c283f10_rbp) >= 0x8, "sub_0xc283f10 rbp sizeof lower bound");

static_assert(offsetof(sub_c283f10_rdi, next) == 0x0, "sub_0xc283f10 rdi+0x0 field");
static_assert(offsetof(sub_c283f10_rdi, field10) == 0x8, "sub_0xc283f10 rdi+0x8 field");
static_assert(offsetof(sub_c283f10_rdi, field18) == 0x10, "sub_0xc283f10 rdi+0x10 field");
static_assert(offsetof(sub_c283f10_rdi, value) == 0x80, "sub_0xc283f10 rdi+0x80 field");
static_assert(sizeof(sub_c283f10_rdi) >= 0x82, "sub_0xc283f10 rdi sizeof lower bound");

static_assert(offsetof(sub_c283f10_rsp, errorSlot) == 0x20, "sub_0xc283f10 rsp+0x20 field");
static_assert(offsetof(sub_c283f10_rsp, frameMarker) == 0x30, "sub_0xc283f10 rsp+0x30 field");
static_assert(sizeof(sub_c283f10_rsp) >= 0x31, "sub_0xc283f10 rsp sizeof lower bound");

// External callees
extern "C" uintptr_t sub_bc752f0(void* globalPtr, uint16_t value);
extern "C" uintptr_t sub_e935700(void* rcx, uint64_t rdx, void* r8, void* r9);

// Signature (x64 Microsoft ABI)
uintptr_t sub_c283f10(void* self);

} // namespace native::helpers