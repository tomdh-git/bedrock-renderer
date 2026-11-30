#pragma once

namespace native {

struct sub_3b2020_state;

} // namespace native

namespace native::helpers {

// Forward declarations for callees not in the lift set
uintptr_t sub_e943178(void* a1);
uintptr_t sub_e94319c(void* a1);
uintptr_t sub_3d0730(void* a1, uint32_t a2, uint32_t a3, uint32_t a4, void* a5);

// Typed state layout(s) for sub_eaa30, reverse-engineered from the disassembly
// of [0xeaa30, 0xeabb2), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// Points to the manager object at data_128c1ef8, passed to sub_3b2020 as self.
// Field access via reinterpret_cast<sub_eaa30_r12*>(g_ef8).
#pragma pack(push, 1)
struct sub_eaa30_r12 {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint32_t ref_count;     // +0x08: std::uint32_t RW  (R/W cited: 0xeaa92:RW)
    std::uint8_t pad0x0c[0xc];   // +0x0c..+0x17 padding (no observed access)
    std::uint8_t type_flag;      // +0x18: std::uint8_t R  (R/W cited: 0xeab11:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// Points to a resource object at data_128c1f60. Offset 0 is the vtable pointer; the
// disassembly reads the first byte of that pointer (cmp byte ptr [rax],1) and also loads
// the full 8-byte pointer (mov rax,[rax]).
#pragma pack(push, 1)
struct sub_eaa30_rax {
    void* vtable[2];   // +0x00: void*[2] R // vtable pointer(s) slot 0,slot 1  (R/W cited: 0xeaa81:R, 0xeab0c:R, 0xeab32:W, 0xeab43:R, 0xeab87:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// Points to a resource object at data_128c1f68. Implements strong/weak reference counting.
#pragma pack(push, 1)
struct sub_eaa30_rsi {
    void* vtable;              // +0x00: void* R  // vtable pointer  (R/W cited: 0xeab40:R, 0xeab55:R, 0xeab84:R, 0xeab9d:R)
    std::uint32_t strong_refs; // +0x08: std::uint32_t RW  (R/W cited: 0xeab3a:RW, 0xeab7a:RW)
    std::uint32_t weak_refs;   // +0x0c: std::uint32_t RW  (R/W cited: 0xeab4f:RW, 0xeab93:RW)
};
#pragma pack(pop)

// Stack slot layout for rsp-based accesses [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_eaa30_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint8_t saved_arg4;      // +0x20: std::uint8_t W  (R/W cited: 0xeab17:W)
    std::uint8_t pad0x21[0x37];   // +0x21..+0x57 padding (no observed access)
    std::uint8_t local_30;        // +0x58: std::uint8_t W  (R/W cited: 0xeaa43:W, 0xeaaa6:W, 0xeaaf3:W) — security cookie/local_30 low byte
    std::uint8_t pad0x59[0x7];    // +0x59..+0x5f padding
};
#pragma pack(pop)

static_assert(offsetof(sub_eaa30_r12, ref_count) == 0x8, "sub_0xeaa30 r12+0x8 field");
static_assert(offsetof(sub_eaa30_r12, type_flag) == 0x18, "sub_0xeaa30 r12+0x18 field");
static_assert(sizeof(sub_eaa30_r12) >= 0x19, "sub_0xeaa30 r12 sizeof lower bound");

static_assert(offsetof(sub_eaa30_rax, vtable) == 0x0, "sub_0xeaa30 rax+0x0 field");
static_assert(sizeof(sub_eaa30_rax) >= 0x10, "sub_0xeaa30 rax sizeof lower bound");

static_assert(offsetof(sub_eaa30_rsi, vtable) == 0x0, "sub_0xeaa30 rsi+0x0 field");
static_assert(offsetof(sub_eaa30_rsi, strong_refs) == 0x8, "sub_0xeaa30 rsi+0x8 field");
static_assert(offsetof(sub_eaa30_rsi, weak_refs) == 0xc, "sub_0xeaa30 rsi+0xc field");
static_assert(sizeof(sub_eaa30_rsi) >= 0x10, "sub_0xeaa30 rsi sizeof lower bound");

static_assert(offsetof(sub_eaa30_rsp, saved_arg4) == 0x20, "sub_0xeaa30 rsp+0x20 field");
static_assert(offsetof(sub_eaa30_rsp, local_30) == 0x58, "sub_0xeaa30 rsp+0x58 field");
static_assert(sizeof(sub_eaa30_rsp) >= 0x60, "sub_0xeaa30 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): args in rcx, rdx, r8, r9
void sub_eaa30(void* self, uint32_t arg2, uint32_t arg3, void* arg4);

} // namespace native::helpers
