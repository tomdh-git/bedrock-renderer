#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_67e5d10, reverse-engineered from the disassembly
// of [0x67e5d10, 0x67e5ed8), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67e5d10_rcx {
    std::uint64_t items_ptr;        // +0x00: std::uint64_t R  (R/W cited: 0x67e5e3e:R, 0x67e5e88:R)
    std::uint32_t items_count;      // +0x08: std::uint32_t R  (R/W cited: 0x67e5e41:R)
    std::uint8_t pad0x0c[0x11c];    // +0x0c..+0x127 padding (no observed access)
    std::uint8_t flag_128;          // +0x128: std::uint8_t R  (R/W cited: 0x67e5ded:R)
    std::uint8_t pad0x129[0xf];     // +0x129..+0x137 padding (no observed access)
    std::uint64_t items_end_ptr;    // +0x138: std::uint64_t R  (R/W cited: 0x67e5dfc:R)
    std::uint8_t pad0x140[0x28];    // +0x140..+0x167 padding (no observed access)
    std::uint8_t flag_168;          // +0x168: std::uint8_t R  (R/W cited: 0x67e5de4:R)
    std::uint8_t pad0x169[0x17];    // +0x169..+0x17f padding (no observed access)
    void* group_items_begin;        // +0x180: void* R  (R/W cited: 0x67e5d6c:R, 0x67e5d78:R)
    std::uint64_t group_items_end;  // +0x188: std::uint64_t R  (R/W cited: 0x67e5d7f:R)
    std::uint8_t pad0x190[0x18];    // +0x190..+0x1a7 padding (no observed access)
    void* refcounted_obj;           // +0x1a8: void* R  (R/W cited: 0x67e5d35:R)
    std::uint8_t flag_1b0;          // +0x1b0: std::uint8_t R  (R/W cited: 0x67e5d2c:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67e5d10_r14 {
    std::uint64_t cleared_qwords[2];  // +0x00: std::uint64_t[2] W  (R/W cited: 0x67e5dd8:W)
    std::uint64_t cleared_qword_10;   // +0x10: std::uint64_t W  (R/W cited: 0x67e5ddc:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67e5d10_rax {
    void* vtable;         // +0x00: void* R  (R/W cited: 0x67e5d4a:R, 0x67e5db1:R, 0x67e5e79:R, 0x67e5ea0:R)
    void* vtable_slot1;   // +0x08: void* R  (R/W cited: 0x67e5d5f:R, 0x67e5dc6:R, 0x67e5e7c:R)
    std::uint64_t vtable_slot2;  // +0x10: std::uint64_t R  (R/W cited: 0x67e5ea3:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67e5d10_rbp {
    std::uint64_t guard_cookie;  // +0x00: std::uint64_t W  (R/W cited: 0x67e5d21:W)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67e5d10_rbx {
    std::uint8_t pad0x00[0x8];    // +0x00..+0x07 padding (no observed access)
    void* refcounted_obj;         // +0x08: void* R  (R/W cited: 0x67e5d9f:R)
    std::uint8_t pad0x10[0x8];    // +0x10..+0x17 padding (no observed access)
    std::uint8_t item_type;       // +0x18: std::uint8_t R  (R/W cited: 0x67e5d99:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67e5d10_rdi {
    void* vtable_ptrs[2];  // +0x00: void*[2] R/W  (R/W cited: 0x67e5d47:R, 0x67e5d5c:R, 0x67e5dae:R, 0x67e5dc3:R, 0x67e5df4:R, 0x67e5e33:W)
    std::uint64_t cleared_qword_10;  // +0x10: std::uint64_t W  (R/W cited: 0x67e5e36:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67e5d10_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t error_arg;      // +0x20: std::uint64_t W  (R/W cited: 0x67e5ebe:W)
    std::uint8_t pad0x28[0x8];    // +0x28..+0x2f padding (no observed access)
    std::uint8_t stack_guard;     // +0x30: std::uint8_t R  (R/W cited: 0x67e5d1c:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_67e5d10_rcx, items_ptr) == 0x0, "sub_0x67e5d10 rcx+0x0 field");
static_assert(offsetof(sub_67e5d10_rcx, items_count) == 0x8, "sub_0x67e5d10 rcx+0x8 field");
static_assert(offsetof(sub_67e5d10_rcx, flag_128) == 0x128, "sub_0x67e5d10 rcx+0x128 field");
static_assert(offsetof(sub_67e5d10_rcx, items_end_ptr) == 0x138, "sub_0x67e5d10 rcx+0x138 field");
static_assert(offsetof(sub_67e5d10_rcx, flag_168) == 0x168, "sub_0x67e5d10 rcx+0x168 field");
static_assert(offsetof(sub_67e5d10_rcx, group_items_begin) == 0x180, "sub_0x67e5d10 rcx+0x180 field");
static_assert(offsetof(sub_67e5d10_rcx, group_items_end) == 0x188, "sub_0x67e5d10 rcx+0x188 field");
static_assert(offsetof(sub_67e5d10_rcx, refcounted_obj) == 0x1a8, "sub_0x67e5d10 rcx+0x1a8 field");
static_assert(offsetof(sub_67e5d10_rcx, flag_1b0) == 0x1b0, "sub_0x67e5d10 rcx+0x1b0 field");
static_assert(sizeof(sub_67e5d10_rcx) >= 0x1b1, "sub_0x67e5d10 rcx sizeof lower bound");

static_assert(offsetof(sub_67e5d10_r14, cleared_qwords) == 0x0, "sub_0x67e5d10 r14+0x0 field");
static_assert(offsetof(sub_67e5d10_r14, cleared_qword_10) == 0x10, "sub_0x67e5d10 r14+0x10 field");
static_assert(sizeof(sub_67e5d10_r14) >= 0x18, "sub_0x67e5d10 r14 sizeof lower bound");

static_assert(offsetof(sub_67e5d10_rax, vtable) == 0x0, "sub_0x67e5d10 rax+0x0 field");
static_assert(offsetof(sub_67e5d10_rax, vtable_slot1) == 0x8, "sub_0x67e5d10 rax+0x8 field");
static_assert(offsetof(sub_67e5d10_rax, vtable_slot2) == 0x10, "sub_0x67e5d10 rax+0x10 field");
static_assert(sizeof(sub_67e5d10_rax) >= 0x18, "sub_0x67e5d10 rax sizeof lower bound");

static_assert(offsetof(sub_67e5d10_rbp, guard_cookie) == 0x0, "sub_0x67e5d10 rbp+0x0 field");
static_assert(sizeof(sub_67e5d10_rbp) >= 0x8, "sub_0x67e5d10 rbp sizeof lower bound");

static_assert(offsetof(sub_67e5d10_rbx, refcounted_obj) == 0x8, "sub_0x67e5d10 rbx+0x8 field");
static_assert(offsetof(sub_67e5d10_rbx, item_type) == 0x18, "sub_0x67e5d10 rbx+0x18 field");
static_assert(sizeof(sub_67e5d10_rbx) >= 0x19, "sub_0x67e5d10 rbx sizeof lower bound");

static_assert(offsetof(sub_67e5d10_rdi, vtable_ptrs) == 0x0, "sub_0x67e5d10 rdi+0x0 field");
static_assert(offsetof(sub_67e5d10_rdi, cleared_qword_10) == 0x10, "sub_0x67e5d10 rdi+0x10 field");
static_assert(sizeof(sub_67e5d10_rdi) >= 0x18, "sub_0x67e5d10 rdi sizeof lower bound");

static_assert(offsetof(sub_67e5d10_rsp, error_arg) == 0x20, "sub_0x67e5d10 rsp+0x20 field");
static_assert(offsetof(sub_67e5d10_rsp, stack_guard) == 0x30, "sub_0x67e5d10 rsp+0x30 field");
static_assert(sizeof(sub_67e5d10_rsp) >= 0x31, "sub_0x67e5d10 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x67e5d10  push rbp; 0x67e5d11  push r15; 0x67e5d13  push r14; 0x67e5d15  push rsi
uintptr_t sub_67e5d10(void* self);

} // namespace native::helpers