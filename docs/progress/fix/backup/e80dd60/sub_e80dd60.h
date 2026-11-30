#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_e80dd60, reverse-engineered from the disassembly
// of [0xe80dd60, 0xe80deb1), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.

// Struct for base register rcx (the 'this' / self pointer) [proven base, [open] name/meaning]
// +0x00: vtable pointer (R at 0xe80dd71)
// +0x08: end pointer of the element array (R/W at 0xe80dd74, 0xe80ddec, 0xe80de2c, 0xe80dea1)
#pragma pack(push, 1)
struct sub_e80dd60_self {
    void* f0;    // +0x00: void* R  (R/W cited: 0xe80dd71:R)
    void* f8;    // +0x08: void* R/W // (R/W cited: 0xe80dd74:R, 0xe80ddec:R, 0xe80de2c:R, 0xe80dea1:W)
};
#pragma pack(pop)

// Struct for base registers rdi/rbx/r15 (element pointers, 0x88 stride) [proven base, [open] name/meaning]
// +0x38: destroy target (R at 0xe80de8a via r14-8)
// +0x78: destroy target (R at 0xe80de62 via r14+0x38)
// +0x80: compaction value (R/W at 0xe80dd80, 0xe80ddbc, 0xe80ddc8, 0xe80de00, 0xe80de07)
#pragma pack(push, 1)
struct sub_e80dd60_elem {
    std::uint8_t pad0x00[0x38];   // +0x00..+0x37 padding (no observed access)
    void* f38;   // +0x38: void* R  (R/W cited: 0xe80de8a:R, 0xe80de97:W)
    std::uint8_t pad0x40[0x38];   // +0x40..+0x77 padding (no observed access)
    void* f78;   // +0x78: void* R  (R/W cited: 0xe80de62:R, 0xe80de6f:W)
    void* f80;   // +0x80: void* R/W // (R/W cited: 0xe80dd80:R, 0xe80ddbc:R, 0xe80ddc8:W, 0xe80de00:R, 0xe80de07:W)
};
#pragma pack(pop)

// Struct for base register rax (destroyed object pointer, loaded from an element) [proven base, [open] name/meaning]
// +0x00: vtable pointer (R at 0xe80de62, 0xe80de8a)
// +0x20: destroy slot (R at 0xe80de65, 0xe80de8d)
// +0x38: back-pointer (R at 0xe80de53, W at 0xe80de6f, 0xe80de97)
#pragma pack(push, 1)
struct sub_e80dd60_obj {
    void* f0;    // +0x00: void* R  (R/W cited: 0xe80de62:R, 0xe80de8a:R)
    std::uint8_t pad0x08[0x18];   // +0x08..+0x1f padding (no observed access)
    void* f20;   // +0x20: void* R  (R/W cited: 0xe80de65:R, 0xe80de8d:R)
    std::uint8_t pad0x28[0x10];   // +0x28..+0x37 padding (no observed access)
    void* f38;   // +0x38: void* R/W // (R/W cited: 0xe80de53:R, 0xe80de6f:W, 0xe80de97:W)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e80dd60_self, f0) == 0x0, "sub_0xe80dd60 rcx+0x0 field");
static_assert(offsetof(sub_e80dd60_self, f8) == 0x8, "sub_0xe80dd60 rcx+0x8 field");
static_assert(sizeof(sub_e80dd60_self) >= 0x10, "sub_0xe80dd60 self sizeof lower bound");

static_assert(offsetof(sub_e80dd60_elem, f38) == 0x38, "sub_0xe80dd60 elem+0x38 field");
static_assert(offsetof(sub_e80dd60_elem, f78) == 0x78, "sub_0xe80dd60 elem+0x78 field");
static_assert(offsetof(sub_e80dd60_elem, f80) == 0x80, "sub_0xe80dd60 elem+0x80 field");
static_assert(sizeof(sub_e80dd60_elem) >= 0x88, "sub_0xe80dd60 elem sizeof lower bound");

static_assert(offsetof(sub_e80dd60_obj, f0) == 0x0, "sub_0xe80dd60 obj+0x0 field");
static_assert(offsetof(sub_e80dd60_obj, f20) == 0x20, "sub_0xe80dd60 obj+0x20 field");
static_assert(offsetof(sub_e80dd60_obj, f38) == 0x38, "sub_0xe80dd60 obj+0x38 field");
static_assert(sizeof(sub_e80dd60_obj) >= 0x40, "sub_0xe80dd60 obj sizeof lower bound");

// Signature (x64 Microsoft ABI), proven from the prologue and operand widths:
//   0xe80dd60  push r15; push r14; push rsi; push rdi; push rbx; sub rsp,0x20
//   0xe80dd6b  mov r14,rdx     ; a1 = the compaction value (element +0x80 to remove)
//   0xe80dd6e  mov rsi,rcx     ; self
// rcx = self (array object: +0x0 vtable, +0x8 end pointer), rdx = a1 (value to remove).
// Return value is rax; the original leaves an undefined register value at ret, so 0 is returned.
uintptr_t sub_e80dd60(void* self, void* a1);

} // namespace native::helpers
