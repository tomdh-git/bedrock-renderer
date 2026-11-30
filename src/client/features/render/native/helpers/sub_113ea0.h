#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_113ea0, reverse-engineered from the disassembly
// of [0x113ea0, 0x11416f), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
//
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.

// Struct for base register rcx (the vector object, a0/this) [proven base, [open] name/meaning]
// +0x00: begin pointer   (R: 0x113eaf, 0x113ff3)
// +0x08: end pointer     (R: 0x113eb2, 0x113ff6, 0x114059)
// +0x10: capacity pointer(R: 0x113ec0)
#pragma pack(push, 1)
struct sub_113ea0_rcx {
    void* begin;   // +0x00: void* R  vector begin pointer  (R/W cited: 0x113eaf:R, 0x113ff3:R)
    void* end;     // +0x08: void* R  vector end pointer    (R/W cited: 0x113eb2:R, 0x113ff6:R, 0x114059:R)
    void* cap;     // +0x10: void* R  vector capacity pointer (R/W cited: 0x113ec0:R)
};
#pragma pack(pop)

// Struct for base register r8 (the element value being inserted, a2) [proven base, [open] name/meaning]
// Element layout (32-byte string-like): +0x00 data pointer, +0x10 size, +0x18 flag byte.
// +0x00: data pointer  (R/W: 0x113fc6:R, 0x113fea:W)
// +0x10: size          (R/W: 0x113fca:R, 0x113fda:W)
// +0x18: flag byte     (W: 0x113fe2:W)
#pragma pack(push, 1)
struct sub_113ea0_r8 {
    void* data;         // +0x00: void* R/W  element data pointer
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint64_t size;  // +0x10: std::uint64_t R/W  element size
    std::uint8_t flag;   // +0x18: std::uint8_t W  element flag (0xF = small)
};
#pragma pack(pop)

// Struct for base register rax (allocator vtable object) [proven base, [open] name/meaning]
// +0x00: vtable pointer  (R: 0x113f69)
// +0x08: vtable slot 1   (R: 0x113f38, 0x113f6c)  the allocate function pointer
#pragma pack(push, 1)
struct sub_113ea0_rax {
    void* vtable;   // +0x00: void* R  vtable pointer  (R/W cited: 0x113f69:R)
    void* slot1;    // +0x08: void* R  vtable slot 1 = allocate function pointer  (R/W cited: 0x113f38:R, 0x113f6c:R)
};
#pragma pack(pop)

// Struct for base register rsp (stack frame) [proven base, [open] name/meaning]
// Stack slots accessed relative to rsp within [rsp+0x28, rsp+0x48].
#pragma pack(push, 1)
struct sub_113ea0_rsp {
    std::uint8_t pad0x00[0x28];   // +0x00..+0x27 padding (no observed access)
    void* f28;     // +0x28: void* R/W  saved vector this (a0)  (R/W cited: 0x113fa9:W, 0x114139:R)
    std::uint64_t f30;   // +0x30: std::uint64_t W  = 0  (R/W cited: 0x114125:W)
    std::uint64_t f38;   // +0x38: std::uint64_t W  new capacity (elements)  (R/W cited: 0x113fae:W)
    void* f40;     // +0x40: void* W  new buffer + position offset (insertion point)  (R/W cited: 0x113fee:W, 0x11405d:W)
    void* f48;     // +0x48: void* W  new buffer + position offset + 0x20  (R/W cited: 0x113fb3:W)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_113ea0_rcx, begin) == 0x0, "sub_0x113ea0 rcx+0x0 field");
static_assert(offsetof(sub_113ea0_rcx, end) == 0x8, "sub_0x113ea0 rcx+0x8 field");
static_assert(offsetof(sub_113ea0_rcx, cap) == 0x10, "sub_0x113ea0 rcx+0x10 field");
static_assert(sizeof(sub_113ea0_rcx) >= 0x18, "sub_0x113ea0 rcx sizeof lower bound");

static_assert(offsetof(sub_113ea0_r8, data) == 0x0, "sub_0x113ea0 r8+0x0 field");
static_assert(offsetof(sub_113ea0_r8, size) == 0x10, "sub_0x113ea0 r8+0x10 field");
static_assert(offsetof(sub_113ea0_r8, flag) == 0x18, "sub_0x113ea0 r8+0x18 field");
static_assert(sizeof(sub_113ea0_r8) >= 0x19, "sub_0x113ea0 r8 sizeof lower bound");

static_assert(offsetof(sub_113ea0_rax, vtable) == 0x0, "sub_0x113ea0 rax+0x0 field");
static_assert(offsetof(sub_113ea0_rax, slot1) == 0x8, "sub_0x113ea0 rax+0x8 field");
static_assert(sizeof(sub_113ea0_rax) >= 0x10, "sub_0x113ea0 rax sizeof lower bound");

static_assert(offsetof(sub_113ea0_rsp, f28) == 0x28, "sub_0x113ea0 rsp+0x28 field");
static_assert(offsetof(sub_113ea0_rsp, f30) == 0x30, "sub_0x113ea0 rsp+0x30 field");
static_assert(offsetof(sub_113ea0_rsp, f38) == 0x38, "sub_0x113ea0 rsp+0x38 field");
static_assert(offsetof(sub_113ea0_rsp, f40) == 0x40, "sub_0x113ea0 rsp+0x40 field");
static_assert(offsetof(sub_113ea0_rsp, f48) == 0x48, "sub_0x113ea0 rsp+0x48 field");
static_assert(sizeof(sub_113ea0_rsp) >= 0x49, "sub_0x113ea0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [proven] from the prologue and argument usage:
// rcx = vector this (a0), rdx = insertion position (a1), r8 = element value to insert (a2),
// return rax = pointer to the inserted element in the new buffer.
// 0x113ea0  push r15; 0x113ea2  push r14; 0x113ea4  push r13; 0x113ea6  push r12
void* sub_113ea0(void* vector, void* position, void* value);

} // namespace native::helpers
