#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_393660, reverse-engineered from the disassembly
// of [0x393660, 0x393875), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_393660_rcx {
    std::uint32_t f0;       // +0x00: uint32_t W  (cited: 0x39366f:W, 0x393828:R)
    std::uint8_t  pad0x04[0x4]; // +0x04..+0x07 padding
    void*         f8;       // +0x08: void* R/W  (cited: 0x393680:W, 0x393690:R, 0x39370f:W, 0x393734:R)
    std::uint64_t f10;      // +0x10: uint64_t W  (cited: 0x393680:W - part of 16-byte zero)
    std::uint64_t f18;      // +0x18: uint64_t W  (cited: 0x39367c:W, 0x393712:W) - length
    std::uint64_t f20;      // +0x20: uint64_t R/W  (cited: 0x393716:W, 0x39372d:R) - capacity
    std::uint64_t f28;      // +0x28: uint64_t W  (cited: 0x393824:W) - string hash
    std::uint64_t f30;      // +0x30: uint64_t W  (cited: 0x393835:W) - combined hash
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_393660_rdx {
    const char* f0;         // +0x00: const char* R  (cited: 0x393672:R) - string pointer
    std::int64_t  f8;       // +0x08: int64_t R  (cited: 0x393675:R) - string length (signed)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_393660_r13 {
    std::uint8_t pad0x00[0x1];
    std::uint8_t f1;        // +0x01: uint8_t R  (cited: 0x3936f6:R - not actually accessed, r13d is used)
    std::uint8_t pad0x02[0x26];
    std::uint8_t f28;       // +0x28: uint8_t R  (cited: 0x3936cf:R - not actually accessed)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_393660_rax {
    std::uint8_t f0;        // +0x00: uint8_t RW  (cited: 0x393799:RW - nop [rax])
    std::uint8_t pad0x01[0x7];
    void*        f8;        // +0x08: void* R  (cited: 0x3936c2:R) - allocator vtable slot 1
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_393660_rdi {
    std::uint8_t f0;        // +0x00: uint8_t R  (cited: 0x393751:R, 0x3937a0:R)
    std::uint8_t f1;        // +0x01: uint8_t R  (cited: 0x3937ab:R)
    std::uint8_t f2;        // +0x02: uint8_t R  (cited: 0x3937b7:R)
    std::uint8_t f3;        // +0x03: uint8_t R  (cited: 0x3937c3:R)
    std::uint8_t f4;        // +0x04: uint8_t R  (cited: 0x3937cf:R)
    std::uint8_t f5;        // +0x05: uint8_t R  (cited: 0x3937db:R)
    std::uint8_t f6;        // +0x06: uint8_t R  (cited: 0x3937e7:R)
    std::uint8_t f7;        // +0x07: uint8_t R  (cited: 0x3937f3:R)
};
#pragma pack(pop)

// sizeof lower bounds
static_assert(offsetof(sub_393660_rcx, f0) == 0x0, "sub_0x393660 rcx+0x0 field");
static_assert(offsetof(sub_393660_rcx, f8) == 0x8, "sub_0x393660 rcx+0x8 field");
static_assert(offsetof(sub_393660_rcx, f10) == 0x10, "sub_0x393660 rcx+0x10 field");
static_assert(offsetof(sub_393660_rcx, f18) == 0x18, "sub_0x393660 rcx+0x18 field");
static_assert(offsetof(sub_393660_rcx, f20) == 0x20, "sub_0x393660 rcx+0x20 field");
static_assert(offsetof(sub_393660_rcx, f28) == 0x28, "sub_0x393660 rcx+0x28 field");
static_assert(offsetof(sub_393660_rcx, f30) == 0x30, "sub_0x393660 rcx+0x30 field");
static_assert(sizeof(sub_393660_rcx) >= 0x38, "sub_0x393660 rcx sizeof lower bound");

static_assert(offsetof(sub_393660_rdx, f0) == 0x0, "sub_0x393660 rdx+0x0 field");
static_assert(offsetof(sub_393660_rdx, f8) == 0x8, "sub_0x393660 rdx+0x8 field");
static_assert(sizeof(sub_393660_rdx) >= 0x10, "sub_0x393660 rdx sizeof lower bound");

static_assert(offsetof(sub_393660_r13, f1) == 0x1, "sub_0x393660 r13+0x1 field");
static_assert(offsetof(sub_393660_r13, f28) == 0x28, "sub_0x393660 r13+0x28 field");
static_assert(sizeof(sub_393660_r13) >= 0x29, "sub_0x393660 r13 sizeof lower bound");

static_assert(offsetof(sub_393660_rax, f0) == 0x0, "sub_0x393660 rax+0x0 field");
static_assert(offsetof(sub_393660_rax, f8) == 0x8, "sub_0x393660 rax+0x8 field");
static_assert(sizeof(sub_393660_rax) >= 0x10, "sub_0x393660 rax sizeof lower bound");

static_assert(offsetof(sub_393660_rdi, f0) == 0x0, "sub_0x393660 rdi+0x0 field");
static_assert(offsetof(sub_393660_rdi, f1) == 0x1, "sub_0x393660 rdi+0x1 field");
static_assert(offsetof(sub_393660_rdi, f2) == 0x2, "sub_0x393660 rdi+0x2 field");
static_assert(offsetof(sub_393660_rdi, f3) == 0x3, "sub_0x393660 rdi+0x3 field");
static_assert(offsetof(sub_393660_rdi, f4) == 0x4, "sub_0x393660 rdi+0x4 field");
static_assert(offsetof(sub_393660_rdi, f5) == 0x5, "sub_0x393660 rdi+0x5 field");
static_assert(offsetof(sub_393660_rdi, f6) == 0x6, "sub_0x393660 rdi+0x6 field");
static_assert(offsetof(sub_393660_rdi, f7) == 0x7, "sub_0x393660 rdi+0x7 field");
static_assert(sizeof(sub_393660_rdi) >= 0x8, "sub_0x393660 rdi sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx = output buffer, rdx = input string descriptor, r8 = initial value
// Returns pointer to output buffer (rcx)
sub_393660_rcx* sub_393660(sub_393660_rcx* output, const sub_393660_rdx* input, std::uint32_t initial_value);

} // namespace native::helpers