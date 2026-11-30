#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_567a930, reverse-engineered from the disassembly
// of [0x567a930, 0x567aa47), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_567a930_rcx {
    void* f0;           // +0x00: void* R // vtable pointer  (R/W cited: 0x567a951:R)
    std::uint8_t pad0x08[0x18];   // +0x08..+0x1f padding (no observed access)
    void* f20;          // +0x20: void* R // address taken for vector-like  (R/W cited: 0x567a997:R)
    void* f28;          // +0x28: void* R/RW  (R/W cited: 0x567a983:R, 0x567a990:RW)
    void* f30;          // +0x30: void* R  (R/W cited: 0x567a987:R)
    void* f38;          // +0x38: void* R  (R/W cited: 0x567a9bf:R, 0x567a9ea:R)
    void* f40;          // +0x40: void* R/RW  (R/W cited: 0x567a9c3:R, 0x567a9e3:RW)
    void* f48;          // +0x48: void* R  (R/W cited: 0x567a9cb:R)
    std::uint64_t f50;  // +0x50: std::uint64_t R  (R/W cited: 0x567a9c7:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_567a930_rdx {
    void* f0;           // +0x00: void* W  (R/W cited: 0x567a98d:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_567a930_rax {
    void* f0;           // +0x00: void* R/W // vtable pointer  (R/W cited: 0x567a972:W, 0x567a97c:W, 0x567a9ae:R, 0x567a9b1:R)
    void* f8;           // +0x08: void* R // vtable slot 0 (destructor)  (R/W cited: 0x567a9b1:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_567a930_rbx {
    void* f0;           // +0x00: void* W  (R/W cited: 0x567a9d1:W)
    void* f8;           // +0x08: void* W  (R/W cited: 0x567a9d4:W)
    std::uint8_t pad0x10[0x30]; // +0x10..+0x3f padding (no observed access)
    std::uint8_t f40;   // +0x40: std::uint8_t W  (R/W cited: 0x567a9d8:W)
    std::uint8_t pad0x41[0x7];  // +0x41..+0x47 padding (no observed access)
    std::uint32_t f48;  // +0x48: std::uint32_t W  (R/W cited: 0x567a9dc:W)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_567a930_rcx, f0) == 0x0, "sub_0x567a930 rcx+0x0 field");
static_assert(offsetof(sub_567a930_rcx, f20) == 0x20, "sub_0x567a930 rcx+0x20 field");
static_assert(offsetof(sub_567a930_rcx, f28) == 0x28, "sub_0x567a930 rcx+0x28 field");
static_assert(offsetof(sub_567a930_rcx, f30) == 0x30, "sub_0x567a930 rcx+0x30 field");
static_assert(offsetof(sub_567a930_rcx, f38) == 0x38, "sub_0x567a930 rcx+0x38 field");
static_assert(offsetof(sub_567a930_rcx, f40) == 0x40, "sub_0x567a930 rcx+0x40 field");
static_assert(offsetof(sub_567a930_rcx, f48) == 0x48, "sub_0x567a930 rcx+0x48 field");
static_assert(offsetof(sub_567a930_rcx, f50) == 0x50, "sub_0x567a930 rcx+0x50 field");
static_assert(sizeof(sub_567a930_rcx) >= 0x58, "sub_0x567a930 rcx sizeof lower bound");

static_assert(offsetof(sub_567a930_rdx, f0) == 0x0, "sub_0x567a930 rdx+0x0 field");
static_assert(sizeof(sub_567a930_rdx) >= 0x8, "sub_0x567a930 rdx sizeof lower bound");

static_assert(offsetof(sub_567a930_rax, f0) == 0x0, "sub_0x567a930 rax+0x0 field");
static_assert(offsetof(sub_567a930_rax, f8) == 0x8, "sub_0x567a930 rax+0x8 field");
static_assert(sizeof(sub_567a930_rax) >= 0x10, "sub_0x567a930 rax sizeof lower bound");

static_assert(offsetof(sub_567a930_rbx, f0) == 0x0, "sub_0x567a930 rbx+0x0 field");
static_assert(offsetof(sub_567a930_rbx, f8) == 0x8, "sub_0x567a930 rbx+0x8 field");
static_assert(offsetof(sub_567a930_rbx, f40) == 0x40, "sub_0x567a930 rbx+0x40 field");
static_assert(offsetof(sub_567a930_rbx, f48) == 0x48, "sub_0x567a930 rbx+0x48 field");
static_assert(sizeof(sub_567a930_rbx) >= 0x4c, "sub_0x567a930 rbx sizeof lower bound");

// Signature (x64 Microsoft ABI)
void* sub_567a930(void* self);

} // namespace native::helpers