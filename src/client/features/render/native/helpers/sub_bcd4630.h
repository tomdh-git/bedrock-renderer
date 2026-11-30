#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_bcd4630, reverse-engineered from the disassembly
// of [0xbcd4630, 0xbcd473f), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [derived from access patterns].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [derived] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.
#pragma pack(push, 1)
struct sub_bcd4630_rcx {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint64_t f8;            // +0x08: std::uint64_t R  (R/W cited: 0xbcd4701:R, 0xbcd4705:R, 0xbcd470e:R) - pointer to allocator/manager
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding (no observed access)
    void* f18;                   // +0x18: void* R  (R/W cited: 0xbcd46b9:R, 0xbcd46ea:R) - begin of vector/array
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint64_t f28;           // +0x28: std::uint64_t R  (R/W cited: 0xbcd46c2:R) - end of vector/array
    std::uint8_t pad0x30[0x10];  // +0x30..+0x3f padding (no observed access)
    std::uint64_t f40;           // +0x40: std::uint64_t R  (R/W cited: 0xbcd463c:R, 0xbcd4645:R) - begin of second vector/array
    std::uint64_t f48;           // +0x48: std::uint64_t R  (R/W cited: 0xbcd4649:R) - end of second vector/array
    std::uint64_t f50;           // +0x50: std::uint64_t R  (R/W cited: 0xbcd4677:R) - capacity end of second vector/array
};
#pragma pack(pop)

// Struct for base register rbx (points to rcx+0x40) [proven base, [derived] name/meaning]
#pragma pack(push, 1)
struct sub_bcd4630_rbx {
    std::uint64_t f0[2];         // +0x00: std::uint64_t[2] R/W  (R/W cited: 0xbcd4674:R, 0xbcd46ae:W) - begin/end pointers
    std::uint64_t f10;           // +0x10: std::uint64_t W  (R/W cited: 0xbcd46b1:W) - capacity pointer
};
#pragma pack(pop)

// Struct for stack frame at rsp+0x20 [proven base, [derived] name/meaning]
#pragma pack(push, 1)
struct sub_bcd4630_rsp {
    std::uint8_t pad0x00[0x20];  // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;           // +0x20: std::uint64_t W  (R/W cited: 0xbcd4725:W) - exception handler argument
};
#pragma pack(pop)

static_assert(offsetof(sub_bcd4630_rcx, f8) == 0x8, "sub_0xbcd4630 rcx+0x8 field");
static_assert(offsetof(sub_bcd4630_rcx, f18) == 0x18, "sub_0xbcd4630 rcx+0x18 field");
static_assert(offsetof(sub_bcd4630_rcx, f28) == 0x28, "sub_0xbcd4630 rcx+0x28 field");
static_assert(offsetof(sub_bcd4630_rcx, f40) == 0x40, "sub_0xbcd4630 rcx+0x40 field");
static_assert(offsetof(sub_bcd4630_rcx, f48) == 0x48, "sub_0xbcd4630 rcx+0x48 field");
static_assert(offsetof(sub_bcd4630_rcx, f50) == 0x50, "sub_0xbcd4630 rcx+0x50 field");
static_assert(sizeof(sub_bcd4630_rcx) >= 0x58, "sub_0xbcd4630 rcx sizeof lower bound");

static_assert(offsetof(sub_bcd4630_rbx, f0) == 0x0, "sub_0xbcd4630 rbx+0x0 field");
static_assert(offsetof(sub_bcd4630_rbx, f10) == 0x10, "sub_0xbcd4630 rbx+0x10 field");
static_assert(sizeof(sub_bcd4630_rbx) >= 0x18, "sub_0xbcd4630 rbx sizeof lower bound");

static_assert(offsetof(sub_bcd4630_rsp, f20) == 0x20, "sub_0xbcd4630 rsp+0x20 field");
static_assert(sizeof(sub_bcd4630_rsp) >= 0x28, "sub_0xbcd4630 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [derived]: first argument is 'this' pointer (rcx), returns uintptr_t (rax)
// 0xbcd4630  push r14; 0xbcd4632  push rsi; 0xbcd4633  push rdi; 0xbcd4634  push rbx
uintptr_t sub_bcd4630(void* self);

} // namespace native::helpers