#pragma once
#include <cstddef>
#include <cstdint>
#include <intrin.h>

namespace native::helpers {

// Allocator function type used by indirect calls via data slot 0xF99FFA0.
// The call loads the global allocator object pointer from rva 0x1233E1A8,
// reads its vtable entry at byte offset 8, and calls it as (allocator, size).
using AllocFn = void* (*)(void*, std::size_t);

// Struct for base register rcx (this/a1) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e809a90_rcx {
    void* f0;   // +0x00: void* R/W  (W: 0xe809b9d [rsi]=rax where rsi=rcx)
};
#pragma pack(pop)

// Struct for base register rdx (a2) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e809a90_rdx {
    void* f0;        // +0x00: void* R   (R: 0xe809ad5 mov rdi,[rdi])
    std::uint32_t f8; // +0x08: std::uint32_t RW  (RW: 0xe809b6e lock dec [rdi+8])
    std::uint32_t fc; // +0x0C: std::uint32_t RW  (RW: 0xe809b83 lock dec [rdi+0xC])
};
#pragma pack(pop)

// Struct for base register rax (first 0x70-byte allocation) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
// f18 at +0x18: block 1 writes a qword (rdi), block 2 overwrites the low 16 bits with 0x101.
#pragma pack(push, 1)
struct sub_e809a90_rax {
    void* f0;            // +0x00: void* R/W
    void* f8[2];         // +0x08: void*[2] R/W  (16 bytes zeroed at +0x8 via movups)
    void* f18;           // +0x18: void* R/W  (qword write at 0xe809adf; word write 0x101 at 0xe809b2c)
    void* f20;           // +0x20: void*  (part of 16-byte zero at +0x20 via movups)
    std::uint8_t pad0x28[0x8];   // +0x28..+0x2F padding (rest of 16-byte zero at +0x20)
    void* f30;           // +0x30: void* W  (0xe809b36 [rax+0x30]=rbx)
    std::uint8_t pad0x38[0x8];   // +0x38..+0x3F padding (no observed access)
    std::uint16_t f40;   // +0x40: std::uint16_t W  (0xe809b3a word 0x40)
    std::uint8_t pad0x42[0x6];   // +0x42..+0x47 padding (no observed access)
    std::uint64_t f48;   // +0x48: std::uint64_t W  (0xe809b40 qword 0)
    std::uint8_t pad0x50[0x8];   // +0x50..+0x57 padding (no observed access)
    std::uint8_t f58;    // +0x58: std::uint8_t W  (0xe809b48 byte 0)
    std::uint8_t pad0x59[0x7];   // +0x59..+0x5F padding (no observed access)
    void* f60;           // +0x60: void* W  (0xe809b4c [rax+0x60]=rax)
    std::uint64_t f68;   // +0x68: std::uint64_t W  (0xe809b50 qword 0)
};
#pragma pack(pop)

// Struct for base register rsp (stack frame) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e809a90_rsp {
    std::uint8_t pad0x00[0x50];   // +0x00..+0x4F padding (no observed access)
    std::uint8_t f50;   // +0x50: std::uint8_t R  (0xe809a9a lea rbp,[rsp+0x50])
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e809a90_rcx, f0) == 0x0, "sub_0xe809a90 rcx+0x0 field");
static_assert(sizeof(sub_e809a90_rcx) >= 0x8, "sub_0xe809a90 rcx sizeof lower bound");

static_assert(offsetof(sub_e809a90_rdx, f0) == 0x0, "sub_0xe809a90 rdx+0x0 field");
static_assert(offsetof(sub_e809a90_rdx, f8) == 0x8, "sub_0xe809a90 rdx+0x8 field");
static_assert(offsetof(sub_e809a90_rdx, fc) == 0xC, "sub_0xe809a90 rdx+0xC field");
static_assert(sizeof(sub_e809a90_rdx) >= 0x10, "sub_0xe809a90 rdx sizeof lower bound");

static_assert(offsetof(sub_e809a90_rax, f0) == 0x0, "sub_0xe809a90 rax+0x0 field");
static_assert(offsetof(sub_e809a90_rax, f8) == 0x8, "sub_0xe809a90 rax+0x8 field");
static_assert(offsetof(sub_e809a90_rax, f18) == 0x18, "sub_0xe809a90 rax+0x18 field");
static_assert(offsetof(sub_e809a90_rax, f20) == 0x20, "sub_0xe809a90 rax+0x20 field");
static_assert(offsetof(sub_e809a90_rax, f30) == 0x30, "sub_0xe809a90 rax+0x30 field");
static_assert(offsetof(sub_e809a90_rax, f40) == 0x40, "sub_0xe809a90 rax+0x40 field");
static_assert(offsetof(sub_e809a90_rax, f48) == 0x48, "sub_0xe809a90 rax+0x48 field");
static_assert(offsetof(sub_e809a90_rax, f58) == 0x58, "sub_0xe809a90 rax+0x58 field");
static_assert(offsetof(sub_e809a90_rax, f60) == 0x60, "sub_0xe809a90 rax+0x60 field");
static_assert(offsetof(sub_e809a90_rax, f68) == 0x68, "sub_0xe809a90 rax+0x68 field");
static_assert(sizeof(sub_e809a90_rax) >= 0x70, "sub_0xe809a90 rax sizeof lower bound");

static_assert(offsetof(sub_e809a90_rsp, f50) == 0x50, "sub_0xe809a90 rsp+0x50 field");
static_assert(sizeof(sub_e809a90_rsp) >= 0x51, "sub_0xe809a90 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI)
// 0xe809a90  push rbp; 0xe809a91  push r14; 0xe809a93  push rsi; 0xe809a94  push rdi
// 0xe809a95  push rbx; 0xe809aa7  mov rdi,rdx; 0xe809aaa  mov rsi,rcx
uintptr_t sub_e809a90(void* a1, void* a2);

} // namespace native::helpers
