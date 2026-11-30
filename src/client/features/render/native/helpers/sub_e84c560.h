#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_e84c560, reverse-engineered from the disassembly
// of [0xe84c560, 0xe84c789), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e84c560_rcx {
    void* f0;   // +0x0000: void* R // vtable pointer of the object at +0x408 (R cited: 0xe84c66e via f408)
    std::uint8_t pad0x08[0x48];   // +0x0008..+0x004f padding (no observed access)
    std::uint32_t f50;   // +0x0050: std::uint32_t R  (R cited: 0xe84c595)
    std::uint8_t pad0x54[0x3b4];   // +0x0054..+0x0407 padding (no observed access)
    void* f408;   // +0x0408: void* R // object with vtable used for vtable calls (R cited: 0xe84c650, 0xe84c6c9)
    std::uint8_t pad0x410[0xbde178 - 0x410];   // +0x0410..+0xbde177 padding (no observed access)
    std::uint8_t fbde178;   // +0xbde178: std::uint8_t R // base of array indexed by rdi*0xb8 (R cited: 0xe84c632, 0xe84c657 via lea; 0xe84c666 reads at variable offset)
    std::uint8_t pad0xbde179[0x415e6b0 - 0xbde179];   // +0xbde179..+0x415e6af padding (no observed access)
    std::uint32_t f415e6b0;   // +0x415e6b0: std::uint32_t R  (R cited: 0xe84c614, 0xe84c6d0)
    std::uint32_t f415e6b4;   // +0x415e6b4: std::uint32_t R  (R cited: 0xe84c5ab div)
    std::uint8_t pad0x415e6b8[0x4];   // +0x415e6b8..+0x415e6bb padding
    std::uint32_t f415e6bc;   // +0x415e6bc: std::uint32_t RW  (R cited: 0xe84c59e, 0xe84c61f, 0xe84c6e1; W cited: 0xe84c5b1)
    std::uint32_t f415e6c0;   // +0x415e6c0: std::uint32_t R  (R cited: 0xe84c6fe)
    std::uint32_t f415e6c4;   // +0x415e6c4: std::uint32_t R  (R cited: 0xe84c604, 0xe84c60d, 0xe84c6d6)
    std::uint32_t f415e6c8;   // +0x415e6c8: std::uint32_t W  (W cited: 0xe84c598 mov [rcx+0x415E6C8],eax)
    std::uint8_t pad0x415e6cc[0x4];   // +0x415e6cc..+0x415e6cf padding
    std::uint64_t f415e6d0;   // +0x415e6d0: std::uint64_t R  (R cited: 0xe84c627 add r13, 0xe84c6e9 add r8)
    std::uint8_t pad0x415e6d8[0x8];   // +0x415e6d8..+0x415e6df padding
    void* f415e6e0;   // +0x415e6e0: void* R  (R cited: 0xe84c5f8, 0xe84c6f0)
    std::uint8_t pad0x415e6e8[0x415f8c0 - 0x415e6e8];   // +0x415e6e8..+0x415f8bf padding
    std::uint32_t f415f8c0;   // +0x415f8c0: std::uint32_t RW  (R cited: 0xe84c57d, 0xe84c5d0; RW cited: 0xe84c721 xchg)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e84c560_rdx {
    void* f0;   // +0x0000: void* R // vtable pointer of the object passed as a3 (R cited: 0xe84c6b8, 0xe84c705)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e84c560_rax {
    void* f0;   // +0x0000: void* R // vtable pointer (R cited: 0xe84c66e, 0xe84c6b8, 0xe84c705)
    std::uint8_t pad0x08[0x88];   // +0x0008..+0x008f padding
    void* f90;   // +0x0090: void* R // vtable slot 18 (0x90/8) (R cited: 0xe84c671)
    std::uint8_t pad0x98[0x28];   // +0x0098..+0x00bf padding
    void* fc0;   // +0x00c0: void* R // vtable slot 24 (0xc0/8) (R cited: 0xe84c708)
    std::uint8_t pad0xc8[0x8];   // +0x00c8..+0x00cf padding
    void* fd0;   // +0x00d0: void* R // vtable slot 26 (0xd0/8) (R cited: 0xe84c6bb)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e84c560_rbp {
    std::uint64_t f0;   // +0x0000: std::uint64_t W  (W cited: 0xe84c575)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e84c560_rsp {
    std::uint8_t pad0x00[0x20];   // +0x0000..+0x001f padding
    std::uint64_t f20;   // +0x0020: std::uint64_t W  (W cited: 0xe84c716, 0xe84c76f)
    std::uint8_t pad0x28[0x28];   // +0x0028..+0x004f padding
    std::uint8_t f50;   // +0x0050: std::uint8_t R  (R cited: 0xe84c570 lea rbp,[rsp+0x50])
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e84c560_rcx, f0) == 0x0, "sub_0xe84c560 rcx+0x0 field");
static_assert(offsetof(sub_e84c560_rcx, f50) == 0x50, "sub_0xe84c560 rcx+0x50 field");
static_assert(offsetof(sub_e84c560_rcx, f408) == 0x408, "sub_0xe84c560 rcx+0x408 field");
static_assert(offsetof(sub_e84c560_rcx, fbde178) == 0xbde178, "sub_0xe84c560 rcx+0xbde178 field");
static_assert(offsetof(sub_e84c560_rcx, f415e6b0) == 0x415e6b0, "sub_0xe84c560 rcx+0x415e6b0 field");
static_assert(offsetof(sub_e84c560_rcx, f415e6b4) == 0x415e6b4, "sub_0xe84c560 rcx+0x415e6b4 field");
static_assert(offsetof(sub_e84c560_rcx, f415e6bc) == 0x415e6bc, "sub_0xe84c560 rcx+0x415e6bc field");
static_assert(offsetof(sub_e84c560_rcx, f415e6c0) == 0x415e6c0, "sub_0xe84c560 rcx+0x415e6c0 field");
static_assert(offsetof(sub_e84c560_rcx, f415e6c4) == 0x415e6c4, "sub_0xe84c560 rcx+0x415e6c4 field");
static_assert(offsetof(sub_e84c560_rcx, f415e6c8) == 0x415e6c8, "sub_0xe84c560 rcx+0x415e6c8 field");
static_assert(offsetof(sub_e84c560_rcx, f415e6d0) == 0x415e6d0, "sub_0xe84c560 rcx+0x415e6d0 field");
static_assert(offsetof(sub_e84c560_rcx, f415e6e0) == 0x415e6e0, "sub_0xe84c560 rcx+0x415e6e0 field");
static_assert(offsetof(sub_e84c560_rcx, f415f8c0) == 0x415f8c0, "sub_0xe84c560 rcx+0x415f8c0 field");
static_assert(sizeof(sub_e84c560_rcx) >= 0x415f8c4, "sub_0xe84c560 rcx sizeof lower bound");

static_assert(offsetof(sub_e84c560_rdx, f0) == 0x0, "sub_0xe84c560 rdx+0x0 field");
static_assert(sizeof(sub_e84c560_rdx) >= 0x8, "sub_0xe84c560 rdx sizeof lower bound");

static_assert(offsetof(sub_e84c560_rax, f0) == 0x0, "sub_0xe84c560 rax+0x0 field");
static_assert(offsetof(sub_e84c560_rax, f90) == 0x90, "sub_0xe84c560 rax+0x90 field");
static_assert(offsetof(sub_e84c560_rax, fc0) == 0xc0, "sub_0xe84c560 rax+0xc0 field");
static_assert(offsetof(sub_e84c560_rax, fd0) == 0xd0, "sub_0xe84c560 rax+0xd0 field");
static_assert(sizeof(sub_e84c560_rax) >= 0xd8, "sub_0xe84c560 rax sizeof lower bound");

static_assert(offsetof(sub_e84c560_rbp, f0) == 0x0, "sub_0xe84c560 rbp+0x0 field");
static_assert(sizeof(sub_e84c560_rbp) >= 0x8, "sub_0xe84c560 rbp sizeof lower bound");

static_assert(offsetof(sub_e84c560_rsp, f20) == 0x20, "sub_0xe84c560 rsp+0x20 field");
static_assert(offsetof(sub_e84c560_rsp, f50) == 0x50, "sub_0xe84c560 rsp+0x50 field");
static_assert(sizeof(sub_e84c560_rsp) >= 0x51, "sub_0xe84c560 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - rcx=self, rdx=arg2, r8=arg3, returns previous count (uint32_t zero-extended in rax).
uintptr_t sub_e84c560(void* self, void* arg2, void* arg3);

} // namespace native::helpers