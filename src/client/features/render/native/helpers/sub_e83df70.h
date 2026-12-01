#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_e83df70, reverse-engineered from the disassembly
// of [0xe83df70, 0xe83e1fa), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are reverse-engineered.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (the object pointer a1) [proven base, field name/meaning reverse-engineered]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. Field meanings reverse-engineered.
#pragma pack(push, 1)
struct sub_e83df70_rcx {
    std::uint64_t f0;          // +0x00: std::uint64_t R (R/W cited: 0xe83e0ba:R, 0xe83e0eb:R)
    std::uint8_t pad0x08[0x48];   // +0x08..+0x4f padding (no observed access)
    std::uint8_t f50;          // +0x50: std::uint8_t R (R/W cited: 0xe83e005:R)
    std::uint8_t pad0x51[0x3c5641f];   // +0x51..+0x3c5646f padding (no observed access)
    void* f3c56470;            // +0x3c56470: void* R/W // allocator base ptr (R/W cited: 0xe83e03c:R, 0xe83e122:R, 0xe83e149:R, 0xe83e15e:R, 0xe83e19a:W)
    void* f3c56478;            // +0x3c56478: void* R/RW/W // allocator write ptr (R/W cited: 0xe83e01a:R, 0xe83e02c:RW, 0xe83e112:R, 0xe83e137:R, 0xe83e1a5:W)
    std::uint64_t f3c56480;    // +0x3c56480: std::uint64_t R/W  // allocator end ptr (R/W cited: 0xe83e021:R, 0xe83e16a:R, 0xe83e1b0:W)
};
#pragma pack(pop)

// Struct for base register rax (allocation base / rax chain) [proven base, field name/meaning reverse-engineered]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. Field meanings reverse-engineered.
#pragma pack(push, 1)
struct sub_e83df70_rax {
    std::uint8_t pad0x00[0x3da120];   // +0x00..+0x3da11f padding (no observed access)
    std::uint32_t f3da120;   // +0x3da120: std::uint32_t R (R/W cited: 0xe83dfff:R)
};
#pragma pack(pop)

// Struct for base register rdi (allocated slot) [proven base, field name/meaning reverse-engineered]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. Field meanings reverse-engineered.
#pragma pack(push, 1)
struct sub_e83df70_rdi {
    std::uint8_t f0;   // +0x00: std::uint8_t W (R/W cited: 0xe83e02a:W)
    std::uint8_t f1;   // +0x01: std::uint8_t R (R/W cited: 0xe83e04a:R)
    std::uint8_t pad0x02[0x6];   // +0x02..+0x07 padding (no observed access)
    std::uint64_t f8;   // +0x08: std::uint64_t R (R/W cited: 0xe83e0bd:R, 0xe83e0ee:R)
};
#pragma pack(pop)

// Struct for base register rsp (stack frame) [proven base, field name/meaning reverse-engineered]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. Field meanings reverse-engineered.
#pragma pack(push, 1)
struct sub_e83df70_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // +0x20: std::uint64_t W (R/W cited: 0xe83dfd8:W, 0xe83e1e0:W)
    std::uint8_t f28;   // +0x28: std::uint8_t W (R/W cited: 0xe83dfd4:W)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    std::uint8_t f30;   // +0x30: std::uint8_t W (R/W cited: 0xe83dfcf:W)
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding (no observed access)
    std::uint8_t f38;   // +0x38: std::uint8_t W (R/W cited: 0xe83dfca:W)
    std::uint8_t pad0x39[0x7];   // +0x39..+0x3f padding (no observed access)
    std::uint8_t f40;   // +0x40: std::uint8_t W (R/W cited: 0xe83dfc5:W)
    std::uint8_t pad0x41[0x7];   // +0x41..+0x47 padding (no observed access)
    std::uint8_t f48;   // +0x48: std::uint8_t W (R/W cited: 0xe83dfc0:W)
    std::uint8_t pad0x49[0x7];   // +0x49..+0x4f padding (no observed access)
    std::uint8_t f50;   // +0x50: std::uint8_t W (R/W cited: 0xe83dfbb:W)
    std::uint8_t pad0x51[0x6f];   // +0x51..+0xbf padding (no observed access)
    std::uint32_t fc0;   // +0xc0: std::uint32_t R (R/W cited: 0xe83df8d:R)
    std::uint8_t pad0xc4[0x4];   // +0xc4..+0xc7 padding (no observed access)
    std::uint32_t fc8;   // +0xc8: std::uint32_t R (R/W cited: 0xe83df94:R)
    std::uint8_t pad0xcc[0x4];   // +0xcc..+0xcf padding (no observed access)
    std::uint16_t fd0;   // +0xd0: std::uint16_t R (R/W cited: 0xe83df9b:R)
    std::uint8_t pad0xd2[0x6];   // +0xd2..+0xd7 padding (no observed access)
    std::uint32_t fd8;   // +0xd8: std::uint32_t R (R/W cited: 0xe83dfa3:R)
    std::uint8_t pad0xdc[0x4];   // +0xdc..+0xdf padding (no observed access)
    std::uint32_t fe0;   // +0xe0: std::uint32_t R (R/W cited: 0xe83dfab:R)
    std::uint8_t pad0xe4[0x4];   // +0xe4..+0xe7 padding (no observed access)
    std::uint16_t fe8;   // +0xe8: std::uint16_t R (R/W cited: 0xe83dfb3:R)
    std::uint8_t pad0xea[0x6];   // +0xea..+0xef padding (no observed access)
    std::uint16_t ff0;   // +0xf0: std::uint16_t R (R/W cited: 0xe83df85:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e83df70_rcx, f0) == 0x0, "sub_0xe83df70 rcx+0x0 field");
static_assert(offsetof(sub_e83df70_rcx, f50) == 0x50, "sub_0xe83df70 rcx+0x50 field");
static_assert(offsetof(sub_e83df70_rcx, f3c56470) == 0x3c56470, "sub_0xe83df70 rcx+0x3c56470 field");
static_assert(offsetof(sub_e83df70_rcx, f3c56478) == 0x3c56478, "sub_0xe83df70 rcx+0x3c56478 field");
static_assert(offsetof(sub_e83df70_rcx, f3c56480) == 0x3c56480, "sub_0xe83df70 rcx+0x3c56480 field");
static_assert(sizeof(sub_e83df70_rcx) >= 0x3c56488, "sub_0xe83df70 rcx sizeof lower bound");

static_assert(offsetof(sub_e83df70_rax, f3da120) == 0x3da120, "sub_0xe83df70 rax+0x3da120 field");
static_assert(sizeof(sub_e83df70_rax) >= 0x3da124, "sub_0xe83df70 rax sizeof lower bound");

static_assert(offsetof(sub_e83df70_rdi, f0) == 0x0, "sub_0xe83df70 rdi+0x0 field");
static_assert(offsetof(sub_e83df70_rdi, f1) == 0x1, "sub_0xe83df70 rdi+0x1 field");
static_assert(offsetof(sub_e83df70_rdi, f8) == 0x8, "sub_0xe83df70 rdi+0x8 field");
static_assert(sizeof(sub_e83df70_rdi) >= 0x10, "sub_0xe83df70 rdi sizeof lower bound");

static_assert(offsetof(sub_e83df70_rsp, f20) == 0x20, "sub_0xe83df70 rsp+0x20 field");
static_assert(offsetof(sub_e83df70_rsp, f28) == 0x28, "sub_0xe83df70 rsp+0x28 field");
static_assert(offsetof(sub_e83df70_rsp, f30) == 0x30, "sub_0xe83df70 rsp+0x30 field");
static_assert(offsetof(sub_e83df70_rsp, f38) == 0x38, "sub_0xe83df70 rsp+0x38 field");
static_assert(offsetof(sub_e83df70_rsp, f40) == 0x40, "sub_0xe83df70 rsp+0x40 field");
static_assert(offsetof(sub_e83df70_rsp, f48) == 0x48, "sub_0xe83df70 rsp+0x48 field");
static_assert(offsetof(sub_e83df70_rsp, f50) == 0x50, "sub_0xe83df70 rsp+0x50 field");
static_assert(offsetof(sub_e83df70_rsp, fc0) == 0xc0, "sub_0xe83df70 rsp+0xc0 field");
static_assert(offsetof(sub_e83df70_rsp, fc8) == 0xc8, "sub_0xe83df70 rsp+0xc8 field");
static_assert(offsetof(sub_e83df70_rsp, fd0) == 0xd0, "sub_0xe83df70 rsp+0xd0 field");
static_assert(offsetof(sub_e83df70_rsp, fd8) == 0xd8, "sub_0xe83df70 rsp+0xd8 field");
static_assert(offsetof(sub_e83df70_rsp, fe0) == 0xe0, "sub_0xe83df70 rsp+0xe0 field");
static_assert(offsetof(sub_e83df70_rsp, fe8) == 0xe8, "sub_0xe83df70 rsp+0xe8 field");
static_assert(offsetof(sub_e83df70_rsp, ff0) == 0xf0, "sub_0xe83df70 rsp+0xf0 field");
static_assert(sizeof(sub_e83df70_rsp) >= 0xf2, "sub_0xe83df70 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xe83df70  push r15; 0xe83df72  push r14; 0xe83df74  push r13; 0xe83df76  push r12
uintptr_t sub_e83df70(void* arg1, std::uint32_t arg2, std::uint32_t arg3, std::uint32_t arg4, std::uint32_t arg5, std::uint32_t arg6, std::uint16_t arg7, std::uint32_t arg8, std::uint32_t arg9, std::uint16_t arg10, std::uint16_t arg11);

} // namespace native::helpers
