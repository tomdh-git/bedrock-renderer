#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6760560, reverse-engineered from the disassembly
// of [0x6760560, 0x6760703), Minecraft Windows 1.26.62.01. Offsets and widths
// come straight from the instruction operands; field names are meaningful
// interpretations of the observed accesses.

// Struct for base register rcx (self object).
// +0x00: begin_ptr  W at 0x67605f4 (mov [rsi], rax)
// +0x08: end_ptr    W at 0x67605f7 (mov [rsi+8], rax) and 0x67606cf (mov [rsi+8], rax)
// +0x10: limit_ptr  W at 0x67605fe (mov [rsi+0x10], r14)
#pragma pack(push, 1)
struct sub_6760560_rcx {
    std::uint64_t begin_ptr;   // +0x00: buffer start pointer
    std::uint64_t end_ptr;     // +0x08: buffer end pointer
    std::uint64_t limit_ptr;   // +0x10: buffer limit pointer
};
#pragma pack(pop)

// Struct for base register rdx (source data copied in the 64-byte loop).
// Each field is a float read at the corresponding offset and written to the
// destination buffer at the same offset.
#pragma pack(push, 1)
struct sub_6760560_rdx {
    float f00;   // +0x00
    float f04;   // +0x04
    float f08;   // +0x08
    float f0c;   // +0x0c
    float f10;   // +0x10
    float f14;   // +0x14
    float f18;   // +0x18
    float f1c;   // +0x1c
    float f20;   // +0x20
    float f24;   // +0x24
    float f28;   // +0x28
    float f2c;   // +0x2c
    float f30;   // +0x30
    float f34;   // +0x34
    float f38;   // +0x38
    float f3c;   // +0x3c
};
#pragma pack(pop)

// Struct for base register r8 (source start pointer, read at offset 0).
// +0x00: start_ptr  R at 0x6760605 (mov rdx, [rdi] where rdi=r8)
#pragma pack(push, 1)
struct sub_6760560_r8 {
    std::uintptr_t start_ptr;  // +0x00: *r8 source start pointer
};
#pragma pack(pop)

// Struct for base register r9 (source end pointer, read at offset 0).
// +0x00: end_ptr    R at 0x6760602 (mov rcx, [rbx] where rbx=r9)
#pragma pack(push, 1)
struct sub_6760560_r9 {
    std::uintptr_t end_ptr;    // +0x00: *r9 source end pointer
};
#pragma pack(pop)

static_assert(offsetof(sub_6760560_rcx, begin_ptr) == 0x0, "sub_0x6760560 rcx+0x0 field");
static_assert(offsetof(sub_6760560_rcx, end_ptr) == 0x8, "sub_0x6760560 rcx+0x8 field");
static_assert(offsetof(sub_6760560_rcx, limit_ptr) == 0x10, "sub_0x6760560 rcx+0x10 field");
static_assert(sizeof(sub_6760560_rcx) >= 0x18, "sub_0x6760560 rcx sizeof lower bound");

static_assert(offsetof(sub_6760560_rdx, f00) == 0x0, "sub_0x6760560 rdx+0x0 field");
static_assert(offsetof(sub_6760560_rdx, f04) == 0x4, "sub_0x6760560 rdx+0x4 field");
static_assert(offsetof(sub_6760560_rdx, f08) == 0x8, "sub_0x6760560 rdx+0x8 field");
static_assert(offsetof(sub_6760560_rdx, f0c) == 0xc, "sub_0x6760560 rdx+0xc field");
static_assert(offsetof(sub_6760560_rdx, f10) == 0x10, "sub_0x6760560 rdx+0x10 field");
static_assert(offsetof(sub_6760560_rdx, f14) == 0x14, "sub_0x6760560 rdx+0x14 field");
static_assert(offsetof(sub_6760560_rdx, f18) == 0x18, "sub_0x6760560 rdx+0x18 field");
static_assert(offsetof(sub_6760560_rdx, f1c) == 0x1c, "sub_0x6760560 rdx+0x1c field");
static_assert(offsetof(sub_6760560_rdx, f20) == 0x20, "sub_0x6760560 rdx+0x20 field");
static_assert(offsetof(sub_6760560_rdx, f24) == 0x24, "sub_0x6760560 rdx+0x24 field");
static_assert(offsetof(sub_6760560_rdx, f28) == 0x28, "sub_0x6760560 rdx+0x28 field");
static_assert(offsetof(sub_6760560_rdx, f2c) == 0x2c, "sub_0x6760560 rdx+0x2c field");
static_assert(offsetof(sub_6760560_rdx, f30) == 0x30, "sub_0x6760560 rdx+0x30 field");
static_assert(offsetof(sub_6760560_rdx, f34) == 0x34, "sub_0x6760560 rdx+0x34 field");
static_assert(offsetof(sub_6760560_rdx, f38) == 0x38, "sub_0x6760560 rdx+0x38 field");
static_assert(offsetof(sub_6760560_rdx, f3c) == 0x3c, "sub_0x6760560 rdx+0x3c field");
static_assert(sizeof(sub_6760560_rdx) >= 0x40, "sub_0x6760560 rdx sizeof lower bound");

static_assert(offsetof(sub_6760560_r8, start_ptr) == 0x0, "sub_0x6760560 r8+0x0 field");
static_assert(sizeof(sub_6760560_r8) >= 0x8, "sub_0x6760560 r8 sizeof lower bound");

static_assert(offsetof(sub_6760560_r9, end_ptr) == 0x0, "sub_0x6760560 r9+0x0 field");
static_assert(sizeof(sub_6760560_r9) >= 0x8, "sub_0x6760560 r9 sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx=self, rdx=a1 (uint64 size), r8=a2 (source start ptr), r9=a3 (source end ptr).
// Returns rax = end pointer after copy, or 0 when a1 == 0.
uintptr_t sub_6760560(void* self, std::uint64_t a1, void* a2, void* a3);

} // namespace native::helpers
