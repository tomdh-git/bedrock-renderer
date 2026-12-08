#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_62f1fd0, reverse-engineered from the disassembly
// of [0x62f1fd0, 0x62f20b2), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_62f1fd0_rcx {
    std::uint8_t pad0x00[0x28];   // +0x00..+0x27 padding (no observed access)
    void* flag_obj;               // +0x28: void* R  (R/W cited: 0x62f2009:R)
    void* refcounted_obj;         // +0x30: void* R // vtable-call slots 0,1  (R/W cited: 0x62f1ff4:R, 0x62f2001:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_62f1fd0_rax {
    void* vtable;                 // +0x00: void* R // vtable-call slot(s) 0,1  (R/W cited: 0x62f203d:R, 0x62f2052:R)
    std::uint32_t refcount1;      // +0x08: std::uint32_t RW  (R/W cited: 0x62f1ffd:RW, 0x62f2037:RW)
    std::uint32_t refcount2;      // +0x0c: std::uint32_t RW  (R/W cited: 0x62f204c:RW, 0x62f2055:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_62f1fd0_rbp {
    std::uint64_t stack_cookie;   // +0x00: std::uint64_t W  (R/W cited: 0x62f1fdd:W)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_62f1fd0_rdi {
    std::uint32_t flag;           // +0x00: std::uint32_t RW  (R/W cited: 0x62f2024:RW lock xadd 32-bit, 0x62f208a:RW xchg 32-bit)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_62f1fd0_rsp {
    std::uint8_t pad0x00[0x50];   // +0x00..+0x4f padding (no observed access)
    std::uint8_t f50;             // +0x50: std::uint8_t R  (R/W cited: 0x62f1fd8:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_62f1fd0_rcx, flag_obj) == 0x28, "sub_0x62f1fd0 rcx+0x28 field");
static_assert(offsetof(sub_62f1fd0_rcx, refcounted_obj) == 0x30, "sub_0x62f1fd0 rcx+0x30 field");
static_assert(sizeof(sub_62f1fd0_rcx) >= 0x38, "sub_0x62f1fd0 rcx sizeof lower bound");

static_assert(offsetof(sub_62f1fd0_rax, vtable) == 0x0, "sub_0x62f1fd0 rax+0x0 field");
static_assert(offsetof(sub_62f1fd0_rax, refcount1) == 0x8, "sub_0x62f1fd0 rax+0x8 field");
static_assert(offsetof(sub_62f1fd0_rax, refcount2) == 0xc, "sub_0x62f1fd0 rax+0xc field");
static_assert(sizeof(sub_62f1fd0_rax) >= 0x10, "sub_0x62f1fd0 rax sizeof lower bound");

static_assert(offsetof(sub_62f1fd0_rbp, stack_cookie) == 0x0, "sub_0x62f1fd0 rbp+0x0 field");
static_assert(sizeof(sub_62f1fd0_rbp) >= 0x8, "sub_0x62f1fd0 rbp sizeof lower bound");

static_assert(offsetof(sub_62f1fd0_rdi, flag) == 0x0, "sub_0x62f1fd0 rdi+0x0 field");
static_assert(sizeof(sub_62f1fd0_rdi) >= 0x4, "sub_0x62f1fd0 rdi sizeof lower bound");

static_assert(offsetof(sub_62f1fd0_rsp, f50) == 0x50, "sub_0x62f1fd0 rsp+0x50 field");
static_assert(sizeof(sub_62f1fd0_rsp) >= 0x51, "sub_0x62f1fd0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - return uintptr_t (RAX), first arg in RCX (self).
// Prologue: push rbp; push rsi; push rdi; push rbx; sub rsp,0x58; lea rbp,[rsp+0x50]
uintptr_t sub_62f1fd0(void* self);

} // namespace native::helpers