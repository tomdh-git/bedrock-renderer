#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6afa940, reverse-engineered from the disassembly
// of [0x6afa940, 0x6afaa91), Minecraft Windows 1.26.62.01. Offsets/widths come
// straight from the instruction operands; field NAMES and MEANINGS are inferred
// from usage. One struct per base register that is dereferenced.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at
// its observed offset and offsetof() matches it. The real object may have
// compiler-inserted alignment padding, so sizeof is a lower bound, not an exact size.

// Struct for base register rcx (the `self` argument, dereferenced in this function).
#pragma pack(push, 1)
struct sub_6afa940_rcx {
    void* f0;      // +0x00: void* R/W   buffer begin pointer  (R/W cited: 0x6afa963:R, 0x6afa9ef:R, 0x6afaa04:R, 0x6afaa39:W)
    std::uint64_t f8;   // +0x08: std::uint64_t R/W  buffer end   (R/W cited: 0x6afa966:R, 0x6afa9f2:R, 0x6afaa42:W)
    std::uint64_t f10;  // +0x10: std::uint64_t R/W  buffer cap   (R/W cited: 0x6afaa0c:R, 0x6afaa4d:W)
};
#pragma pack(pop)

// Struct for base register rdx (the second argument, a pointer to a u64 count).
#pragma pack(push, 1)
struct sub_6afa940_rdx {
    std::uint64_t f0;   // +0x00: std::uint64_t R  count value  (R cited: 0x6afa950:R, 0x6afaa01:R via [rdi] where rdi=r dx)
};
#pragma pack(pop)

// Struct for base register rax (the global heap object: vtable and its slot 1).
#pragma pack(push, 1)
struct sub_6afa940_rax {
    void* f0;   // +0x00: void* R  vtable pointer  (R cited: 0x6afa99c:R, 0x6afa9cd:R)
    void* f8;   // +0x08: void* R  vtable slot 1 = allocator entry  (R cited: 0x6afa99f:R, 0x6afa9d0:R)
};
#pragma pack(pop)

// Struct for base register rsp (own stack slot at +0x20, written in the error path).
#pragma pack(push, 1)
struct sub_6afa940_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // +0x20: std::uint64_t W  (R/W cited: 0x6afaa77:W)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_6afa940_rcx, f0) == 0x0, "sub_0x6afa940 rcx+0x0 field");
static_assert(offsetof(sub_6afa940_rcx, f8) == 0x8, "sub_0x6afa940 rcx+0x8 field");
static_assert(offsetof(sub_6afa940_rcx, f10) == 0x10, "sub_0x6afa940 rcx+0x10 field");
static_assert(sizeof(sub_6afa940_rcx) >= 0x18, "sub_0x6afa940 rcx sizeof lower bound");

static_assert(offsetof(sub_6afa940_rdx, f0) == 0x0, "sub_0x6afa940 rdx+0x0 field");
static_assert(sizeof(sub_6afa940_rdx) >= 0x8, "sub_0x6afa940 rdx sizeof lower bound");

static_assert(offsetof(sub_6afa940_rax, f0) == 0x0, "sub_0x6afa940 rax+0x0 field");
static_assert(offsetof(sub_6afa940_rax, f8) == 0x8, "sub_0x6afa940 rax+0x8 field");
static_assert(sizeof(sub_6afa940_rax) >= 0x10, "sub_0x6afa940 rax sizeof lower bound");

static_assert(offsetof(sub_6afa940_rsp, f20) == 0x20, "sub_0x6afa940 rsp+0x20 field");
static_assert(sizeof(sub_6afa940_rsp) >= 0x28, "sub_0x6afa940 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI). rcx = self, rdx = pointer to a u64 count.
// 0x6afa940  push r15; 0x6afa942  push r14; 0x6afa944  push r12; 0x6afa946  push rsi
uintptr_t sub_6afa940(void* self, const std::uint64_t* countPtr);

} // namespace native::helpers
