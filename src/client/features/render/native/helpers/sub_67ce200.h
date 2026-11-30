#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_67ce200, reverse-engineered from the disassembly
// of [0x67ce200, 0x67ce4f8), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.

// Struct for base register rcx/rdi (self, the visited item group). [proven base, [open] name/meaning]
// +0x228 is read as a pointer (lea rax,[rdi+0x228]).
// +0x240 is read as a byte (cmp byte ptr [rcx+0x240],0).
#pragma pack(push, 1)
struct sub_67ce200_self {
    std::uint8_t pad0x00[0x228];   // +0x00..+0x227 padding (no observed access)
    void* f228;   // +0x228: void* R  (R cited: 0x67ce3b1:R, base rdi=self)
    std::uint8_t pad0x230[0x10];   // +0x230..+0x23f padding (no observed access)
    std::uint8_t f240;   // +0x240: std::uint8_t R  (R cited: 0x67ce21a:R, base rcx=self)
};
#pragma pack(pop)

// Struct for base register rdx/rsi (out param). [proven base, [open] name/meaning]
// +0x00 and +0x08 are written (movups [rsi],xmm0 and mov [rsi+8],rax).
#pragma pack(push, 1)
struct sub_67ce200_output {
    void* f0;   // +0x00: void* W  (R/W cited: 0x67ce271:W, 0x67ce459:W, 0x67ce475:W)
    void* f8;   // +0x08: void* W  (R/W cited: 0x67ce460:W)
};
#pragma pack(pop)

// Struct for base register r8/r14 (a2). [proven base, [open] name/meaning]
// +0x00, +0x10, +0x18 read as pointer/pointer/u16. +0x08 is a pointer to a
// refcounted object whose +8 refcount is lock-incremented.
#pragma pack(push, 1)
struct sub_67ce200_a2 {
    void* f0;   // +0x00: void* R  (R cited: 0x67ce3d8:R)
    void* f8;   // +0x08: void* R  (R cited: 0x67ce3c3:R, 0x67ce3d0:R)
    void* f10;   // +0x10: void* R  (R cited: 0x67ce3e3:R)
    std::uint16_t f18;   // +0x18: std::uint16_t R  (R cited: 0x67ce3eb:R)
};
#pragma pack(pop)

// Struct for the first heap allocation (0x30 bytes, vtable at imageBase()+0xF2BEF50).
// Base register rbx/rax. [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67ce200_first {
    void* f0;   // +0x00: void* W  (vtable pointer, cited: 0x67ce2c1:W)
    std::uint32_t f8;   // +0x08: std::uint32_t RW  (refcount, cited: 0x67ce2b6:W, 0x67ce326:RW)
    std::uint32_t fc;   // +0x0c: std::uint32_t RW  (weak refcount, cited: 0x67ce384:RW, 0x67ce39a:RW, 0x67ce3fd:RW)
    void* f10;   // +0x10: void* W  (cited: 0x67ce396:W)
    std::uint64_t f18;   // +0x18: std::uint64_t W  (cited: 0x67ce2d2:W as part of 16-byte clear)
    std::uint8_t f20;   // +0x20: std::uint8_t W  (cited: 0x67ce2da:W, 0x67ce455:W)
    std::uint8_t pad0x21[7];   // +0x21..+0x27 padding (no observed access)
    void* f28;   // +0x28: void* W  (cited: 0x67ce30d:W)
};
#pragma pack(pop)

// Struct for the third heap allocation (0x80 bytes, vtable at imageBase()+0xF2BEF70).
// Base register rbx. [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67ce200_third {
    void* f0;   // +0x00: void* W  (vtable pointer, cited: 0x67ce38f:W, 0x67ce3a7:W)
    void* f8;   // +0x08: void* W  (cited: 0x67ce392:W)
    void* f10;   // +0x10: void* W  (cited: 0x67ce396:W)
    std::uint64_t f18;   // +0x18: std::uint64_t W  (cited: 0x67ce3bb:W as part of 16-byte clear)
    std::uint8_t f20;   // +0x20: std::uint8_t W  (cited: 0x67ce2da:W as part of 16-byte clear)
    std::uint8_t pad0x21[0x37];   // +0x21..+0x57 padding (no observed access)
    void* f58;   // +0x58: void* W  (cited: 0x67ce3db:W)
    std::uint64_t f60;   // +0x60: std::uint64_t W  (cited: 0x67ce3df:W)
    void* f68;   // +0x68: void* W  (cited: 0x67ce3e7:W)
    std::uint16_t f70;   // +0x70: std::uint16_t W  (cited: 0x67ce3f0:W)
    std::uint8_t pad0x72[6];   // +0x72..+0x77 padding (no observed access)
    void* f78;   // +0x78: void* W  (cited: 0x67ce3f4:W)
};
#pragma pack(pop)

static_assert(offsetof(sub_67ce200_self, f228) == 0x228, "sub_0x67ce200 self+0x228 field");
static_assert(offsetof(sub_67ce200_self, f240) == 0x240, "sub_0x67ce200 self+0x240 field");
static_assert(sizeof(sub_67ce200_self) >= 0x241, "sub_0x67ce200 self sizeof lower bound");

static_assert(offsetof(sub_67ce200_output, f0) == 0x0, "sub_0x67ce200 output+0x0 field");
static_assert(offsetof(sub_67ce200_output, f8) == 0x8, "sub_0x67ce200 output+0x8 field");
static_assert(sizeof(sub_67ce200_output) >= 0x10, "sub_0x67ce200 output sizeof lower bound");

static_assert(offsetof(sub_67ce200_a2, f0) == 0x0, "sub_0x67ce200 a2+0x0 field");
static_assert(offsetof(sub_67ce200_a2, f8) == 0x8, "sub_0x67ce200 a2+0x8 field");
static_assert(offsetof(sub_67ce200_a2, f10) == 0x10, "sub_0x67ce200 a2+0x10 field");
static_assert(offsetof(sub_67ce200_a2, f18) == 0x18, "sub_0x67ce200 a2+0x18 field");
static_assert(sizeof(sub_67ce200_a2) >= 0x1a, "sub_0x67ce200 a2 sizeof lower bound");

static_assert(offsetof(sub_67ce200_first, f0) == 0x0, "sub_0x67ce200 first+0x0 field");
static_assert(offsetof(sub_67ce200_first, f8) == 0x8, "sub_0x67ce200 first+0x8 field");
static_assert(offsetof(sub_67ce200_first, fc) == 0xc, "sub_0x67ce200 first+0xc field");
static_assert(offsetof(sub_67ce200_first, f10) == 0x10, "sub_0x67ce200 first+0x10 field");
static_assert(offsetof(sub_67ce200_first, f18) == 0x18, "sub_0x67ce200 first+0x18 field");
static_assert(offsetof(sub_67ce200_first, f20) == 0x20, "sub_0x67ce200 first+0x20 field");
static_assert(offsetof(sub_67ce200_first, f28) == 0x28, "sub_0x67ce200 first+0x28 field");
static_assert(sizeof(sub_67ce200_first) >= 0x30, "sub_0x67ce200 first sizeof lower bound");

static_assert(offsetof(sub_67ce200_third, f0) == 0x0, "sub_0x67ce200 third+0x0 field");
static_assert(offsetof(sub_67ce200_third, f8) == 0x8, "sub_0x67ce200 third+0x8 field");
static_assert(offsetof(sub_67ce200_third, f10) == 0x10, "sub_0x67ce200 third+0x10 field");
static_assert(offsetof(sub_67ce200_third, f18) == 0x18, "sub_0x67ce200 third+0x18 field");
static_assert(offsetof(sub_67ce200_third, f20) == 0x20, "sub_0x67ce200 third+0x20 field");
static_assert(offsetof(sub_67ce200_third, f58) == 0x58, "sub_0x67ce200 third+0x58 field");
static_assert(offsetof(sub_67ce200_third, f60) == 0x60, "sub_0x67ce200 third+0x60 field");
static_assert(offsetof(sub_67ce200_third, f68) == 0x68, "sub_0x67ce200 third+0x68 field");
static_assert(offsetof(sub_67ce200_third, f70) == 0x70, "sub_0x67ce200 third+0x70 field");
static_assert(offsetof(sub_67ce200_third, f78) == 0x78, "sub_0x67ce200 third+0x78 field");
static_assert(sizeof(sub_67ce200_third) >= 0x80, "sub_0x67ce200 third sizeof lower bound");

// Signature (x64 Microsoft ABI). rcx=self, rdx=out pointer, r8=a2, returns the out pointer.
// 0x67ce200  push rbp; 0x67ce201  push r14; 0x67ce203  push rsi; 0x67ce204  push rdi
uintptr_t sub_67ce200(void* self, void* output, void* a2);

} // namespace native::helpers
