#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_a1c40, reverse-engineered from the disassembly
// of [0xa1c40, 0xa1dc1), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are chosen to
// match the observed access patterns (offsets never moved).
//
// The objects touched by sub_a1c40:
//   rcx_t (a0, the cursor/arena object passed in RCX):
//     f0   = dword field (read from a1->f0, written as float 0x3F800000 / copied dword)
//     f8[2]= cursor/end pair (16-byte movups zero, then qword stores/loads)
//     f18  = block base pointer (qword)
//     f20  = end pointer (qword)
//     f28  = end pointer alias (qword)
//     f30  = block size constant 7 (qword)
//     f38  = block alignment constant 8 (qword)
//   rax_t (block object returned by the allocator, pointed to by rdi/rbx):
//     f0..f78 = qword slots, all initialized to the block's own / the other block's pointer
// The structs are packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. sizeof is a lower bound.

#pragma pack(push, 1)
struct sub_a1c40_rcx {
    std::uint32_t f0;                 // +0x00: std::uint32_t R/W (dword: R 0xa1c5c, W 0xa1c5e, W 0xa1cc3)
    std::uint8_t pad0x04[4];          // +0x04..+0x07 padding (no observed access)
    std::uint64_t f8[2];              // +0x08: std::uint64_t[2] R/W (W 0xa1c63, R 0xa1c8c, W 0xa1c9b)
    std::uint64_t f18;                // +0x18: std::uint64_t R/W (R 0xa1c9f, W 0xa1ca7, R 0xa1cef, W 0xa1d26)
    std::uint64_t f20;                // +0x20: std::uint64_t W (W 0xa1d31)
    std::uint64_t f28;                // +0x28: std::uint64_t R/W (W 0xa1cab, R 0xa1cf3, W 0xa1d35)
    std::uint64_t f30;                // +0x30: std::uint64_t W (W 0xa1cb3)
    std::uint64_t f38;                // +0x38: std::uint64_t W (W 0xa1cbb)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_a1c40_rax {
    void* f0;   // +0x00: void* R/W (W 0xa1c94, W 0xa1d39)
    void* f8;   // +0x08: void* R/W (W 0xa1c97, W 0xa1d3c)
    void* f10;  // +0x10: void* W (W 0xa1d40)
    void* f18;  // +0x18: void* W (W 0xa1d44)
    void* f20;  // +0x20: void* W (W 0xa1d48)
    void* f28;  // +0x28: void* W (W 0xa1d4c)
    void* f30;  // +0x30: void* W (W 0xa1d50)
    void* f38;  // +0x38: void* W (W 0xa1d54)
    void* f40;  // +0x40: void* W (W 0xa1d58)
    void* f48;  // +0x48: void* W (W 0xa1d5c)
    void* f50;  // +0x50: void* W (W 0xa1d60)
    void* f58;  // +0x58: void* W (W 0xa1d64)
    void* f60;  // +0x60: void* W (W 0xa1d68)
    void* f68;  // +0x68: void* W (W 0xa1d6c)
    void* f70;  // +0x70: void* W (W 0xa1d70)
    void* f78;  // +0x78: void* W (W 0xa1d74)
};
#pragma pack(pop)

static_assert(offsetof(sub_a1c40_rcx, f0) == 0x0, "sub_0xa1c40 rcx+0x0 field");
static_assert(offsetof(sub_a1c40_rcx, f8) == 0x8, "sub_0xa1c40 rcx+0x8 field");
static_assert(offsetof(sub_a1c40_rcx, f18) == 0x18, "sub_0xa1c40 rcx+0x18 field");
static_assert(offsetof(sub_a1c40_rcx, f20) == 0x20, "sub_0xa1c40 rcx+0x20 field");
static_assert(offsetof(sub_a1c40_rcx, f28) == 0x28, "sub_0xa1c40 rcx+0x28 field");
static_assert(offsetof(sub_a1c40_rcx, f30) == 0x30, "sub_0xa1c40 rcx+0x30 field");
static_assert(offsetof(sub_a1c40_rcx, f38) == 0x38, "sub_0xa1c40 rcx+0x38 field");
static_assert(sizeof(sub_a1c40_rcx) >= 0x40, "sub_0xa1c40 rcx sizeof lower bound");

static_assert(offsetof(sub_a1c40_rax, f0) == 0x0, "sub_0xa1c40 rax+0x0 field");
static_assert(offsetof(sub_a1c40_rax, f8) == 0x8, "sub_0xa1c40 rax+0x8 field");
static_assert(offsetof(sub_a1c40_rax, f10) == 0x10, "sub_0xa1c40 rax+0x10 field");
static_assert(offsetof(sub_a1c40_rax, f18) == 0x18, "sub_0xa1c40 rax+0x18 field");
static_assert(offsetof(sub_a1c40_rax, f20) == 0x20, "sub_0xa1c40 rax+0x20 field");
static_assert(offsetof(sub_a1c40_rax, f28) == 0x28, "sub_0xa1c40 rax+0x28 field");
static_assert(offsetof(sub_a1c40_rax, f30) == 0x30, "sub_0xa1c40 rax+0x30 field");
static_assert(offsetof(sub_a1c40_rax, f38) == 0x38, "sub_0xa1c40 rax+0x38 field");
static_assert(offsetof(sub_a1c40_rax, f40) == 0x40, "sub_0xa1c40 rax+0x40 field");
static_assert(offsetof(sub_a1c40_rax, f48) == 0x48, "sub_0xa1c40 rax+0x48 field");
static_assert(offsetof(sub_a1c40_rax, f50) == 0x50, "sub_0xa1c40 rax+0x50 field");
static_assert(offsetof(sub_a1c40_rax, f58) == 0x58, "sub_0xa1c40 rax+0x58 field");
static_assert(offsetof(sub_a1c40_rax, f60) == 0x60, "sub_0xa1c40 rax+0x60 field");
static_assert(offsetof(sub_a1c40_rax, f68) == 0x68, "sub_0xa1c40 rax+0x68 field");
static_assert(offsetof(sub_a1c40_rax, f70) == 0x70, "sub_0xa1c40 rax+0x70 field");
static_assert(offsetof(sub_a1c40_rax, f78) == 0x78, "sub_0xa1c40 rax+0x78 field");
static_assert(sizeof(sub_a1c40_rax) >= 0x80, "sub_0xa1c40 rax sizeof lower bound");

// Signature (x64 Microsoft ABI): sub_a1c40(void* a0 /*rcx*/, void* a1 /*rdx*/) -> uintptr_t (rax).
// a0 is the cursor/arena object updated in place; a1 is a second object whose dword f0 is
// copied into a0->f0. Returns a0 unchanged (rax = rsi = original rcx).
uintptr_t sub_a1c40(void* a0, void* a1);

} // namespace native::helpers
