#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_c28f5e0, reverse-engineered from the disassembly
// of [0xc28f5e0, 0xc28f6dc), Minecraft Windows 1.26.62.01.
// All stack accesses use negative offsets from rbp, so the frame struct's base is
// (rbp - 0x40): struct offset 0 == [rbp-0x40], struct offset 0x40 == [rbp].
// Note: [rbp-0x38] is a 4-byte dword whose lowest-address byte is [rbp-0x35], so
// flag35 is not a separate field -- it is byte 0x0B of size4 (little-endian).
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.
// Field NAMES and MEANINGS are [open] -- offsets/widths/signedness come straight from
// the instruction operands.

// Frame struct for base register rbp (dereferenced in this function) [proven base]
// struct+0x00 == [rbp-0x40]: 8-byte small-string data field (written 0x100000001 then low dword 2)
// struct+0x08 == [rbp-0x38]: 4-byte size4 field (written 0 then 0x1C; byte +0x0B == [rbp-0x35])
// struct+0x0D == [rbp-0x33]: 1-byte flag33 (written 2)
// struct+0x10 == [rbp-0x30]: 8-byte small-string field (written 0x100000001 then low dword 2)
// struct+0x18 == [rbp-0x28]: 24-byte buffer (zeroed with movups, read as pointer via [rbp-0x28])
// struct+0x30 == [rbp-0x18]: 8-byte unk18 (written 0)
// struct+0x38 == [rbp-0x10]: 8-byte str_size (written 0xF, read as rax)
// struct+0x40 == [rbp-8]:   4-byte i8 (written 0, then a3)
// struct+0x4D == [rbp-3]:   1-byte flag3 (written 0)
#pragma pack(push, 1)
struct sub_c28f5e0_frame {
    std::uint64_t str_data;   // +0x00 == [rbp-0x40]: std::uint64_t W (0xc28f640:W)
    std::uint32_t size4;      // +0x08 == [rbp-0x38]: std::uint32_t W (0xc28f644:W, 0xc28f664:W)
    std::uint8_t pad0x0c[0x1];   // +0x0C padding (no observed access)
    std::uint8_t flag33;      // +0x0D == [rbp-0x33]: std::uint8_t W (0xc28f660:W)
    std::uint8_t pad0x0e[0x2];   // +0x0E..+0x0F padding (no observed access)
    std::uint64_t str_field;  // +0x10 == [rbp-0x30]: std::uint64_t W (0xc28f616:W, 0xc28f664:W low dword)
    std::uint8_t buffer24[24];// +0x18 == [rbp-0x28]: buffer (0xc28f61a:W, 0xc28f685:R)
    std::uint64_t unk18;      // +0x30 == [rbp-0x18]: std::uint64_t W (0xc28f625:W)
    std::uint64_t str_size;   // +0x38 == [rbp-0x10]: std::uint64_t R/W (0xc28f62d:W, 0xc28f67b:R)
    std::int32_t i8;          // +0x40 == [rbp-8]:   std::int32_t W (0xc28f635:W, 0xc28f65d:W)
    std::uint8_t pad0x44[0x9];   // +0x44..+0x4C padding (no observed access)
    std::uint8_t flag3;       // +0x4D == [rbp-3]:   std::uint8_t W (0xc28f63c:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base]
// rax+1 byte is read via [rcx-8] after rax+1 is placed in rdx and rcx := old [rbp-0x28].
#pragma pack(push, 1)
struct sub_c28f5e0_rax {
    std::uint8_t pad0x00[0x1];   // +0x00 padding (no observed access)
    std::uint8_t f1;             // +0x01: std::uint8_t R (0xc28f696:R via [rcx-8])
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base]
// rsp+0x20: 8-byte slot_call_ctx written 0 before the guarded indirect call.
// rsp+0x70: rbp's location (lea rbp,[rsp+0x70]).
#pragma pack(push, 1)
struct sub_c28f5e0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1F padding (no observed access)
    std::uint64_t slot_call_ctx;  // +0x20: std::uint64_t W (0xc28f6c2:W)
    std::uint8_t pad0x28[0x48];   // +0x28..+0x6F padding (no observed access)
    std::uint8_t f70;             // +0x70: std::uint8_t R (0xc28f5e8:R - rbp base = rsp+0x70)
};
#pragma pack(pop)

static_assert(offsetof(sub_c28f5e0_frame, str_data) == 0x00, "sub_0xc28f5e0 frame+0x00 field");
static_assert(offsetof(sub_c28f5e0_frame, size4) == 0x08, "sub_0xc28f5e0 frame+0x08 field");
static_assert(offsetof(sub_c28f5e0_frame, flag33) == 0x0D, "sub_0xc28f5e0 frame+0x0D field");
static_assert(offsetof(sub_c28f5e0_frame, str_field) == 0x10, "sub_0xc28f5e0 frame+0x10 field");
static_assert(offsetof(sub_c28f5e0_frame, unk18) == 0x30, "sub_0xc28f5e0 frame+0x30 field");
static_assert(offsetof(sub_c28f5e0_frame, str_size) == 0x38, "sub_0xc28f5e0 frame+0x38 field");
static_assert(offsetof(sub_c28f5e0_frame, i8) == 0x40, "sub_0xc28f5e0 frame+0x40 field");
static_assert(offsetof(sub_c28f5e0_frame, flag3) == 0x4D, "sub_0xc28f5e0 frame+0x4D field");
static_assert(sizeof(sub_c28f5e0_frame) >= 0x4E, "sub_0xc28f5e0 frame sizeof lower bound");

static_assert(offsetof(sub_c28f5e0_rax, f1) == 0x1, "sub_0xc28f5e0 rax+0x1 field");
static_assert(sizeof(sub_c28f5e0_rax) >= 0x2, "sub_0xc28f5e0 rax sizeof lower bound");

static_assert(offsetof(sub_c28f5e0_rsp, slot_call_ctx) == 0x20, "sub_0xc28f5e0 rsp+0x20 field");
static_assert(offsetof(sub_c28f5e0_rsp, f70) == 0x70, "sub_0xc28f5e0 rsp+0x70 field");
static_assert(sizeof(sub_c28f5e0_rsp) >= 0x71, "sub_0xc28f5e0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) recovered from the prologue:
// rcx = a1 (saved to rsi, returned in rax), rdx = a2 (saved to rdi), r8 = a3 (saved to ebx)
uintptr_t sub_c28f5e0(void* a1, void* a2, std::uint32_t a3);

} // namespace native::helpers
