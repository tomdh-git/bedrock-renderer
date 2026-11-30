#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_673cc80, reverse-engineered from the disassembly
// of [0x673cc80, 0x673ce04), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_673cc80_rcx {
    void* field_0;        // +0x00: void* W  (R/W cited: 0x673cc9a:W, 0x673ccb6:W)
    void* field_8;        // +0x08: void* W  (R/W cited: 0x673ccbd:W, 0x673cce2:R)
    std::uint8_t field_10; // +0x10: std::uint8_t W  (R/W cited: 0x673ccc1:W)
    std::uint8_t pad0x11[0x7]; // +0x11..+0x17 padding
    std::uint64_t field_18; // +0x18: std::uint64_t W  (R/W cited: 0x673ccc5:W)
    std::uint16_t field_20; // +0x20: std::uint16_t W  (R/W cited: 0x673ccc9:W)
    std::uint8_t pad0x22[0x6]; // +0x22..+0x27 padding
    void* field_28;       // +0x28: void* W  (R/W cited: 0x673cccd:W, 0x673cced:W, 0x673cd26:W)
    void* field_30;       // +0x30: void* R/W // refcounted pointer (R/W cited: 0x673cce6:R, 0x673cd2a:W)
    void* field_38;       // +0x38: void* W  (R/W cited: 0x673ccd1:W, 0x673cd52:W)
    void* field_40;       // +0x40: void* R/W // refcounted pointer (R/W cited: 0x673cd56:R, 0x673cd5a:W)
    void* field_48;       // +0x48: void* W  (R/W cited: 0x673ccd5:W, 0x673cdb4:W)
    void* field_50;       // +0x50: void* R/W // refcounted pointer (R/W cited: 0x673cdb8:R, 0x673cdbc:W)
    std::uint32_t field_58; // +0x58: std::uint32_t W  (R/W cited: 0x673cdf0:W)
    std::uint32_t field_5C; // +0x5C: std::uint32_t W  (R/W cited: 0x673cdf3:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_673cc80_rdx {
    void* field_0;        // +0x00: void* R  (R/W cited: 0x673ccb3:R)
    void* field_8;        // +0x08: void* R  (R/W cited: 0x673cc9d:R, 0x673ccb9:R)
};
#pragma pack(pop)

// Struct for base register r10 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_673cc80_r10 {
    std::uint8_t pad0x00[0x8]; // +0x00..+0x07 padding
    std::uint32_t ref_count;   // +0x08: std::uint32_t RW  (R/W cited: 0x673cca6:RW)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_673cc80_r14 {
    void* field_0;        // +0x00: void* R  (R/W cited: 0x673cdb1:R)
    void* field_8;        // +0x08: void* R  (R/W cited: 0x673cd8e:R, 0x673cd9b:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_673cc80_rax {
    void* vtable;         // +0x00: void* R // vtable pointer
    void* field_8;        // +0x08: void* R // second vtable slot or data
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_673cc80_rbx {
    void* field_0;        // +0x00: void* R  (R/W cited: 0x673cd4f:R)
    void* field_8;        // +0x08: void* R  (R/W cited: 0x673cd32:R, 0x673cd3f:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// Refcounted object with vtable at +0, strong refcount at +8, weak refcount at +C
#pragma pack(push, 1)
struct sub_673cc80_rdi {
    void* vtable;         // +0x00: void* R // vtable pointer
    std::uint32_t strong_ref_count; // +0x08: std::uint32_t RW  (R/W cited: 0x673ccf6:RW, 0x673cd63:RW, 0x673cdc5:RW)
    std::uint32_t weak_ref_count;   // +0x0C: std::uint32_t RW  (R/W cited: 0x673cd0b:RW, 0x673cd78:RW, 0x673cdda:RW)
};
#pragma pack(pop)

// Struct for base register rsp (stack arguments) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_673cc80_rsp {
    std::uint8_t pad0x00[0x70]; // +0x00..+0x6f padding
    void* arg_stack_70;         // +0x70: void* R  (R/W cited: 0x673cc92:R)
    std::uint16_t arg_stack_78; // +0x78: std::uint16_t R  (R/W cited: 0x673cc8d:R)
    std::uint8_t pad0x7a[0x6];  // +0x7a..+0x7f padding
    void* arg_stack_80;         // +0x80: void* R  (R/W cited: 0x673ccab:R)
    void* arg_stack_88;         // +0x88: void* R  (R/W cited: 0x673cd47:R)
    std::uint32_t arg_stack_90; // +0x90: std::uint32_t R  (R/W cited: 0x673cdaa:R)
    std::uint8_t pad0x94[0x4];  // +0x94..+0x97 padding
    std::uint32_t arg_stack_98; // +0x98: std::uint32_t R  (R/W cited: 0x673cda3:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_673cc80_rcx, field_0) == 0x0, "sub_0x673cc80 rcx+0x0 field");
static_assert(offsetof(sub_673cc80_rcx, field_8) == 0x8, "sub_0x673cc80 rcx+0x8 field");
static_assert(offsetof(sub_673cc80_rcx, field_10) == 0x10, "sub_0x673cc80 rcx+0x10 field");
static_assert(offsetof(sub_673cc80_rcx, field_18) == 0x18, "sub_0x673cc80 rcx+0x18 field");
static_assert(offsetof(sub_673cc80_rcx, field_20) == 0x20, "sub_0x673cc80 rcx+0x20 field");
static_assert(offsetof(sub_673cc80_rcx, field_28) == 0x28, "sub_0x673cc80 rcx+0x28 field");
static_assert(offsetof(sub_673cc80_rcx, field_30) == 0x30, "sub_0x673cc80 rcx+0x30 field");
static_assert(offsetof(sub_673cc80_rcx, field_38) == 0x38, "sub_0x673cc80 rcx+0x38 field");
static_assert(offsetof(sub_673cc80_rcx, field_40) == 0x40, "sub_0x673cc80 rcx+0x40 field");
static_assert(offsetof(sub_673cc80_rcx, field_48) == 0x48, "sub_0x673cc80 rcx+0x48 field");
static_assert(offsetof(sub_673cc80_rcx, field_50) == 0x50, "sub_0x673cc80 rcx+0x50 field");
static_assert(offsetof(sub_673cc80_rcx, field_58) == 0x58, "sub_0x673cc80 rcx+0x58 field");
static_assert(offsetof(sub_673cc80_rcx, field_5C) == 0x5C, "sub_0x673cc80 rcx+0x5C field");
static_assert(sizeof(sub_673cc80_rcx) >= 0x60, "sub_0x673cc80 rcx sizeof lower bound");

static_assert(offsetof(sub_673cc80_rdx, field_0) == 0x0, "sub_0x673cc80 rdx+0x0 field");
static_assert(offsetof(sub_673cc80_rdx, field_8) == 0x8, "sub_0x673cc80 rdx+0x8 field");
static_assert(sizeof(sub_673cc80_rdx) >= 0x10, "sub_0x673cc80 rdx sizeof lower bound");

static_assert(offsetof(sub_673cc80_r10, ref_count) == 0x8, "sub_0x673cc80 r10+0x8 field");
static_assert(sizeof(sub_673cc80_r10) >= 0xC, "sub_0x673cc80 r10 sizeof lower bound");

static_assert(offsetof(sub_673cc80_r14, field_0) == 0x0, "sub_0x673cc80 r14+0x0 field");
static_assert(offsetof(sub_673cc80_r14, field_8) == 0x8, "sub_0x673cc80 r14+0x8 field");
static_assert(sizeof(sub_673cc80_r14) >= 0x10, "sub_0x673cc80 r14 sizeof lower bound");

static_assert(offsetof(sub_673cc80_rax, vtable) == 0x0, "sub_0x673cc80 rax+0x0 field");
static_assert(offsetof(sub_673cc80_rax, field_8) == 0x8, "sub_0x673cc80 rax+0x8 field");
static_assert(sizeof(sub_673cc80_rax) >= 0x10, "sub_0x673cc80 rax sizeof lower bound");

static_assert(offsetof(sub_673cc80_rbx, field_0) == 0x0, "sub_0x673cc80 rbx+0x0 field");
static_assert(offsetof(sub_673cc80_rbx, field_8) == 0x8, "sub_0x673cc80 rbx+0x8 field");
static_assert(sizeof(sub_673cc80_rbx) >= 0x10, "sub_0x673cc80 rbx sizeof lower bound");

static_assert(offsetof(sub_673cc80_rdi, vtable) == 0x0, "sub_0x673cc80 rdi+0x0 field");
static_assert(offsetof(sub_673cc80_rdi, strong_ref_count) == 0x8, "sub_0x673cc80 rdi+0x8 field");
static_assert(offsetof(sub_673cc80_rdi, weak_ref_count) == 0xC, "sub_0x673cc80 rdi+0xC field");
static_assert(sizeof(sub_673cc80_rdi) >= 0x10, "sub_0x673cc80 rdi sizeof lower bound");

static_assert(offsetof(sub_673cc80_rsp, arg_stack_70) == 0x70, "sub_0x673cc80 rsp+0x70 field");
static_assert(offsetof(sub_673cc80_rsp, arg_stack_78) == 0x78, "sub_0x673cc80 rsp+0x78 field");
static_assert(offsetof(sub_673cc80_rsp, arg_stack_80) == 0x80, "sub_0x673cc80 rsp+0x80 field");
static_assert(offsetof(sub_673cc80_rsp, arg_stack_88) == 0x88, "sub_0x673cc80 rsp+0x88 field");
static_assert(offsetof(sub_673cc80_rsp, arg_stack_90) == 0x90, "sub_0x673cc80 rsp+0x90 field");
static_assert(offsetof(sub_673cc80_rsp, arg_stack_98) == 0x98, "sub_0x673cc80 rsp+0x98 field");
static_assert(sizeof(sub_673cc80_rsp) >= 0x9C, "sub_0x673cc80 rsp sizeof lower bound");

// Microsoft x64 ABI: rcx = this (output struct), rdx = input struct, r8 = byte, r9 = uint64
// Stack args: [rsp+0x70] = void*, [rsp+0x78] = uint16, [rsp+0x80] = void*, [rsp+0x88] = void*, [rsp+0x90] = uint32, [rsp+0x98] = uint32
// Returns: this (rcx/rsi)
sub_673cc80_rcx* sub_673cc80(sub_673cc80_rcx* self, const sub_673cc80_rdx* input, std::uint8_t arg_r8, std::uint64_t arg_r9,
                             void* stack_arg_70, std::uint16_t stack_arg_78, void* stack_arg_80, void* stack_arg_88,
                             std::uint32_t stack_arg_90, std::uint32_t stack_arg_98);

} // namespace native::helpers