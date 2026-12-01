#pragma once

namespace native::helpers {

#pragma pack(push, 1)
struct sub_67b40d0_rcx {
    void* f0;   // +0x00: interface pointer (vtable slot 2 target loaded at [rax+0x10])
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67b40d0_rdx {
    std::uint8_t f0;   // +0x00: byte written (u16 low byte from *rbx)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67b40d0_r8 {
    std::uint64_t f0[2];   // +0x00: qword block copied to *rbx (+0x00..+0x0F)
    std::uint8_t pad0x10[0x70];   // +0x10..+0x7F padding (no observed access; +0x08..+0x7F copied by sub_e869ff0)
    std::uint64_t f80;   // +0x80: qword copied to rbx+0x80, then zeroed at rdi+0x80
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67b40d0_r9 {
    std::uint64_t f0[2];   // +0x00: qword block read at rdi (+0x00..+0x0F)
    std::uint32_t f10;   // +0x10: u32 copied to rdx+0x10
    std::uint8_t f14;   // +0x14: byte copied to rdx+0x14
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding
    float f18;   // +0x18: float copied to rdx+0x18
    float f1c;   // +0x1c: float copied to rdx+0x1c
    float f20;   // +0x20: float copied to rdx+0x20
    float f24;   // +0x24: float copied to rdx+0x24
    std::uint64_t f28[2];   // +0x28: 16-byte block copied to rdx+0x28
    std::uint64_t f38[2];   // +0x38: 16-byte block copied to rdx+0x38
    // +0x47: 16-byte block copied to rdx+0x47 (overlaps f38, no separate field)
    std::uint8_t pad0x48[0x38];   // +0x48..+0x7F padding
    std::uint64_t f80;   // +0x80: qword read/written (rdi+0x80)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67b40d0_rax {
    void* f0;   // +0x00: interface pointer
    void* f8;   // +0x08: vtable slot 1 target
    void* f10;  // +0x10: vtable slot 2 target (indirect-call function pointer)
    std::uint8_t pad0x18[0x600];   // +0x18..+0x617 padding
    std::uint32_t f618;   // +0x618: record-buffer begin (u32)
    std::uint8_t pad0x61c[0x4];   // +0x61c..+0x61F padding
    std::uint64_t f620;   // +0x620: record-buffer end pointer (u64)
    std::uint8_t f628;    // +0x628: record-buffer cap (u8)
    std::uint8_t pad0x629[0x1f];   // +0x629..+0x647 padding
    std::uint8_t f648;    // +0x648: transform-pool begin (u8)
    std::uint8_t pad0x649[0x7];   // +0x649..+0x64F padding
    std::uint32_t f650;   // +0x650: transform-pool end/cap (u32)
    std::uint8_t pad0x654[0xfc];   // +0x654..+0x74F padding
    std::uint8_t f750;    // +0x750: state-pool begin (u8)
    std::uint8_t pad0x751[0x7];   // +0x751..+0x757 padding
    std::uint64_t f758;   // +0x758: state-pool end pointer (u64)
    std::uint8_t f760;    // +0x760: state-pool cap (u8)
    std::uint8_t pad0x761[0x7];   // +0x761..+0x767 padding
    std::uint8_t f768;    // +0x768: element-pool begin (u8)
    std::uint8_t pad0x769[0x7];   // +0x769..+0x76F padding
    std::uint64_t f770;   // +0x770: element-pool end pointer (u64)
    std::uint8_t f778;    // +0x778: element-pool cap (u8)
    std::uint8_t pad0x779[0x7];   // +0x779..+0x77F padding
    std::uint8_t f780;    // +0x780: u16-pool begin (u8)
    std::uint8_t pad0x781[0x7];   // +0x781..+0x787 padding
    std::uint32_t f788;   // +0x788: u16-pool end/cap (u32)
    std::uint8_t pad0x78c[0xcc];   // +0x78c..+0x857 padding
    std::uint32_t f858;   // +0x858: grow-buffer size field (u32)
    std::uint8_t pad0x85c[0x4];   // +0x85c..+0x85F padding
    std::uint64_t f860;   // +0x860: grow-buffer end pointer (u64)
    std::uint8_t f868;    // +0x868: grow-buffer cap (u8)
    std::uint8_t pad0x869[0x37];   // +0x869..+0x89F padding
    std::uint8_t f8a0;    // +0x8a0: u16-pool begin (u8)
    std::uint8_t pad0x8a1[0x7];   // +0x8a1..+0x8A7 padding
    std::uint64_t f8a8;   // +0x8a8: u16-pool end pointer (u64)
    std::uint8_t f8b0;    // +0x8b0: u16-pool cap (u8)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67b40d0_rbp {
    std::uint8_t pad0x00[0x77];   // +0x00..+0x76 padding
    std::uint8_t f77;    // +0x77: thread flag byte (saved/restored across indirect calls)
    std::uint64_t f78;   // +0x78: frame cookie (intptr_t -2)
    std::uint8_t pad0x80[0x50];   // +0x80..+0xCF padding
    void* fd0;           // +0xd0: r9 copy (dest 0x58 element)
    void* fd8;           // +0xd8: r9 copy (dest 0x58 element)
};
#pragma pack(pop)

static_assert(offsetof(sub_67b40d0_rcx, f0) == 0x0, "sub_67b40d0 rcx+0x0");
static_assert(sizeof(sub_67b40d0_rcx) >= 0x8, "sub_67b40d0 rcx sizeof");

static_assert(offsetof(sub_67b40d0_rdx, f0) == 0x0, "sub_67b40d0 rdx+0x0");
static_assert(sizeof(sub_67b40d0_rdx) >= 0x1, "sub_67b40d0 rdx sizeof");

static_assert(offsetof(sub_67b40d0_r8, f0) == 0x0, "sub_67b40d0 r8+0x0");
static_assert(offsetof(sub_67b40d0_r8, f80) == 0x80, "sub_67b40d0 r8+0x80");
static_assert(sizeof(sub_67b40d0_r8) >= 0x88, "sub_67b40d0 r8 sizeof");

static_assert(offsetof(sub_67b40d0_r9, f0) == 0x0, "sub_67b40d0 r9+0x0");
static_assert(offsetof(sub_67b40d0_r9, f10) == 0x10, "sub_67b40d0 r9+0x10");
static_assert(offsetof(sub_67b40d0_r9, f14) == 0x14, "sub_67b40d0 r9+0x14");
static_assert(offsetof(sub_67b40d0_r9, f18) == 0x18, "sub_67b40d0 r9+0x18");
static_assert(offsetof(sub_67b40d0_r9, f1c) == 0x1c, "sub_67b40d0 r9+0x1c");
static_assert(offsetof(sub_67b40d0_r9, f20) == 0x20, "sub_67b40d0 r9+0x20");
static_assert(offsetof(sub_67b40d0_r9, f24) == 0x24, "sub_67b40d0 r9+0x24");
static_assert(offsetof(sub_67b40d0_r9, f28) == 0x28, "sub_67b40d0 r9+0x28");
static_assert(offsetof(sub_67b40d0_r9, f38) == 0x38, "sub_67b40d0 r9+0x38");
static_assert(offsetof(sub_67b40d0_r9, f80) == 0x80, "sub_67b40d0 r9+0x80");
static_assert(sizeof(sub_67b40d0_r9) >= 0x88, "sub_67b40d0 r9 sizeof");

static_assert(offsetof(sub_67b40d0_rax, f0) == 0x0, "sub_67b40d0 rax+0x0");
static_assert(offsetof(sub_67b40d0_rax, f8) == 0x8, "sub_67b40d0 rax+0x8");
static_assert(offsetof(sub_67b40d0_rax, f10) == 0x10, "sub_67b40d0 rax+0x10");
static_assert(offsetof(sub_67b40d0_rax, f618) == 0x618, "sub_67b40d0 rax+0x618");
static_assert(offsetof(sub_67b40d0_rax, f620) == 0x620, "sub_67b40d0 rax+0x620");
static_assert(offsetof(sub_67b40d0_rax, f628) == 0x628, "sub_67b40d0 rax+0x628");
static_assert(offsetof(sub_67b40d0_rax, f648) == 0x648, "sub_67b40d0 rax+0x648");
static_assert(offsetof(sub_67b40d0_rax, f650) == 0x650, "sub_67b40d0 rax+0x650");
static_assert(offsetof(sub_67b40d0_rax, f750) == 0x750, "sub_67b40d0 rax+0x750");
static_assert(offsetof(sub_67b40d0_rax, f758) == 0x758, "sub_67b40d0 rax+0x758");
static_assert(offsetof(sub_67b40d0_rax, f760) == 0x760, "sub_67b40d0 rax+0x760");
static_assert(offsetof(sub_67b40d0_rax, f768) == 0x768, "sub_67b40d0 rax+0x768");
static_assert(offsetof(sub_67b40d0_rax, f770) == 0x770, "sub_67b40d0 rax+0x770");
static_assert(offsetof(sub_67b40d0_rax, f778) == 0x778, "sub_67b40d0 rax+0x778");
static_assert(offsetof(sub_67b40d0_rax, f780) == 0x780, "sub_67b40d0 rax+0x780");
static_assert(offsetof(sub_67b40d0_rax, f788) == 0x788, "sub_67b40d0 rax+0x788");
static_assert(offsetof(sub_67b40d0_rax, f858) == 0x858, "sub_67b40d0 rax+0x858");
static_assert(offsetof(sub_67b40d0_rax, f860) == 0x860, "sub_67b40d0 rax+0x860");
static_assert(offsetof(sub_67b40d0_rax, f868) == 0x868, "sub_67b40d0 rax+0x868");
static_assert(offsetof(sub_67b40d0_rax, f8a0) == 0x8a0, "sub_67b40d0 rax+0x8a0");
static_assert(offsetof(sub_67b40d0_rax, f8a8) == 0x8a8, "sub_67b40d0 rax+0x8a8");
static_assert(offsetof(sub_67b40d0_rax, f8b0) == 0x8b0, "sub_67b40d0 rax+0x8b0");
static_assert(sizeof(sub_67b40d0_rax) >= 0x8b1, "sub_67b40d0 rax sizeof");

static_assert(offsetof(sub_67b40d0_rbp, f77) == 0x77, "sub_67b40d0 rbp+0x77");
static_assert(offsetof(sub_67b40d0_rbp, f78) == 0x78, "sub_67b40d0 rbp+0x78");
static_assert(offsetof(sub_67b40d0_rbp, fd0) == 0xd0, "sub_67b40d0 rbp+0xd0");
static_assert(offsetof(sub_67b40d0_rbp, fd8) == 0xd8, "sub_67b40d0 rbp+0xd8");
static_assert(sizeof(sub_67b40d0_rbp) >= 0xe0, "sub_67b40d0 rbp sizeof");

extern "C" void sub_1ef6f90(void* vec, void* value);
extern "C" void sub_5aba6d0(void* vec, void* pos, void* value);

// vtable-slot-2 indirect call: rcx = interface, dl = 0x4A flag byte, result al.
using Slot2Fn = uint8_t (__cdecl*)(void*, uint8_t);

// Signature (x64 Microsoft ABI): RCX = self, RDX = push_pos, R8 = source_elem, R9 = dest_elem.
// Returns RAX (last state read; exact meaning not defined by the listing).
uintptr_t sub_67b40d0(void* self, void* push_pos, void* source_elem, void* dest_elem);

} // namespace native::helpers
