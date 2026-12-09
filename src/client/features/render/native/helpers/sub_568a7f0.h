#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_568a7f0, reverse-engineered from the disassembly
// of [0x568a7f0, 0x568aca6), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568a7f0_rdx {
    void* f0;                       // +0x00 (0x568a86b:R, 0x568a909:R, 0x568a986:R, 0x568aa05:R)
    std::uint8_t pad0x08[0x8];
    std::uint16_t f10;              // +0x10 (0x568aa3f:R)
    std::uint8_t pad0x12[0x2c];
    std::uint16_t f3e;              // +0x3e (0x568a970:R)
    std::uint8_t pad0x40[0x58];
    float f98;                      // +0x98 (0x568a9aa:R) - movss
    float f9c;                      // +0x9c (0x568a9a2:R) - movss
    float fa0;                      // +0xa0 (0x568a98f:R) - movss
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_568a7f0_r8 {
    void* f0;                       // +0x00 (0x568a8fc:R)
    std::uint8_t pad0x08[0x38];
    void* f40;                      // +0x40 (0x568a821:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_568a7f0_r9 {
    void* f0;                       // +0x00 (0x568a858:R, 0x568a89a:R, 0x568a940:R, 0x568aa1b:R)
    std::uint8_t pad0x08[0x8];
    std::uint64_t f10;              // +0x10 (0x568a854:R, 0x568a94d:R)
    void* f18;                      // +0x18 (0x568a850:R, 0x568a951:R)
    std::uint8_t pad0x20[0x8];
    std::uint8_t f28;               // +0x28 (0x568a95a:R)
    std::uint8_t pad0x29[0x65f];
    std::uint64_t f688;             // +0x688 (0x568a974:R)
    std::uint8_t pad0x690[0x220];
    std::uint64_t f8b0;             // +0x8b0 (0x568aa2f:R)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_568a7f0_r12 {
    std::uint64_t f0;               // +0x00
    std::uint64_t f8;               // +0x08
    std::uint64_t f10[2];           // +0x10
    std::uint64_t f20;              // +0x20
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_568a7f0_r15 {
    void* f0;                       // +0x00
    std::uint32_t f8;               // +0x08
    std::uint32_t fc;               // +0x0c
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_568a7f0_rax {
    void* f0;                       // +0x00
    std::uint64_t f8;               // +0x08
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_568a7f0_rbp {
    std::uint64_t f0;
    std::uint64_t f8;
    std::uint64_t f10;
    std::uint64_t f18;
    std::uint64_t f20;
    std::uint64_t f28;
    double f30;                     // +0x30 (0x568a80b movapd [rbp+0x30],xmm6 / restore)
    std::uint8_t pad0x38[0x78];
    void* fb0;                      // +0xb0 (0x568a97f rdx=[rbp+0xB0])
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_568a7f0_rdi {
    std::uint64_t f0;
    std::uint64_t f8;
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_568a7f0_rsi {
    std::uint64_t f0;
    std::uint32_t f8;
    std::uint32_t fc;
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_568a7f0_rsp {
    std::uint8_t pad0x00[0x80];
    std::uint8_t f80;
};
#pragma pack(pop)

static_assert(offsetof(sub_568a7f0_rdx, f0) == 0x0, "sub_0x568a7f0 rdx+0x0 field");
static_assert(offsetof(sub_568a7f0_rdx, f10) == 0x10, "sub_0x568a7f0 rdx+0x10 field");
static_assert(offsetof(sub_568a7f0_rdx, f3e) == 0x3e, "sub_0x568a7f0 rdx+0x3e field");
static_assert(offsetof(sub_568a7f0_rdx, f98) == 0x98, "sub_0x568a7f0 rdx+0x98 field");
static_assert(offsetof(sub_568a7f0_rdx, f9c) == 0x9c, "sub_0x568a7f0 rdx+0x9c field");
static_assert(offsetof(sub_568a7f0_rdx, fa0) == 0xa0, "sub_0x568a7f0 rdx+0xa0 field");
static_assert(sizeof(sub_568a7f0_rdx) >= 0xa4, "sub_0x568a7f0 rdx sizeof lower bound");

static_assert(offsetof(sub_568a7f0_r8, f0) == 0x0, "sub_0x568a7f0 r8+0x0 field");
static_assert(offsetof(sub_568a7f0_r8, f40) == 0x40, "sub_0x568a7f0 r8+0x40 field");
static_assert(sizeof(sub_568a7f0_r8) >= 0x48, "sub_0x568a7f0 r8 sizeof lower bound");

static_assert(offsetof(sub_568a7f0_r9, f0) == 0x0, "sub_0x568a7f0 r9+0x0 field");
static_assert(offsetof(sub_568a7f0_r9, f10) == 0x10, "sub_0x568a7f0 r9+0x10 field");
static_assert(offsetof(sub_568a7f0_r9, f18) == 0x18, "sub_0x568a7f0 r9+0x18 field");
static_assert(offsetof(sub_568a7f0_r9, f28) == 0x28, "sub_0x568a7f0 r9+0x28 field");
static_assert(offsetof(sub_568a7f0_r9, f688) == 0x688, "sub_0x568a7f0 r9+0x688 field");
static_assert(offsetof(sub_568a7f0_r9, f8b0) == 0x8b0, "sub_0x568a7f0 r9+0x8b0 field");
static_assert(sizeof(sub_568a7f0_r9) >= 0x8b8, "sub_0x568a7f0 r9 sizeof lower bound");

static_assert(offsetof(sub_568a7f0_r12, f0) == 0x0, "sub_0x568a7f0 r12+0x0 field");
static_assert(offsetof(sub_568a7f0_r12, f8) == 0x8, "sub_0x568a7f0 r12+0x8 field");
static_assert(offsetof(sub_568a7f0_r12, f10) == 0x10, "sub_0x568a7f0 r12+0x10 field");
static_assert(offsetof(sub_568a7f0_r12, f20) == 0x20, "sub_0x568a7f0 r12+0x20 field");
static_assert(sizeof(sub_568a7f0_r12) >= 0x28, "sub_0x568a7f0 r12 sizeof lower bound");

static_assert(offsetof(sub_568a7f0_r15, f0) == 0x0, "sub_0x568a7f0 r15+0x0 field");
static_assert(offsetof(sub_568a7f0_r15, f8) == 0x8, "sub_0x568a7f0 r15+0x8 field");
static_assert(offsetof(sub_568a7f0_r15, fc) == 0xc, "sub_0x568a7f0 r15+0xc field");
static_assert(sizeof(sub_568a7f0_r15) >= 0x10, "sub_0x568a7f0 r15 sizeof lower bound");

static_assert(offsetof(sub_568a7f0_rax, f0) == 0x0, "sub_0x568a7f0 rax+0x0 field");
static_assert(offsetof(sub_568a7f0_rax, f8) == 0x8, "sub_0x568a7f0 rax+0x8 field");
static_assert(sizeof(sub_568a7f0_rax) >= 0x10, "sub_0x568a7f0 rax sizeof lower bound");

static_assert(offsetof(sub_568a7f0_rbp, f0) == 0x0, "sub_0x568a7f0 rbp+0x0 field");
static_assert(offsetof(sub_568a7f0_rbp, f8) == 0x8, "sub_0x568a7f0 rbp+0x8 field");
static_assert(offsetof(sub_568a7f0_rbp, f10) == 0x10, "sub_0x568a7f0 rbp+0x10 field");
static_assert(offsetof(sub_568a7f0_rbp, f18) == 0x18, "sub_0x568a7f0 rbp+0x18 field");
static_assert(offsetof(sub_568a7f0_rbp, f20) == 0x20, "sub_0x568a7f0 rbp+0x20 field");
static_assert(offsetof(sub_568a7f0_rbp, f28) == 0x28, "sub_0x568a7f0 rbp+0x28 field");
static_assert(offsetof(sub_568a7f0_rbp, f30) == 0x30, "sub_0x568a7f0 rbp+0x30 field");
static_assert(offsetof(sub_568a7f0_rbp, fb0) == 0xb0, "sub_0x568a7f0 rbp+0xb0 field");
static_assert(sizeof(sub_568a7f0_rbp) >= 0xb8, "sub_0x568a7f0 rbp sizeof lower bound");

static_assert(offsetof(sub_568a7f0_rdi, f0) == 0x0, "sub_0x568a7f0 rdi+0x0 field");
static_assert(offsetof(sub_568a7f0_rdi, f8) == 0x8, "sub_0x568a7f0 rdi+0x8 field");
static_assert(sizeof(sub_568a7f0_rdi) >= 0x10, "sub_0x568a7f0 rdi sizeof lower bound");

static_assert(offsetof(sub_568a7f0_rsi, f0) == 0x0, "sub_0x568a7f0 rsi+0x0 field");
static_assert(offsetof(sub_568a7f0_rsi, f8) == 0x8, "sub_0x568a7f0 rsi+0x8 field");
static_assert(offsetof(sub_568a7f0_rsi, fc) == 0xc, "sub_0x568a7f0 rsi+0xc field");
static_assert(sizeof(sub_568a7f0_rsi) >= 0x10, "sub_0x568a7f0 rsi sizeof lower bound");

static_assert(offsetof(sub_568a7f0_rsp, f80) == 0x80, "sub_0x568a7f0 rsp+0x80 field");
static_assert(sizeof(sub_568a7f0_rsp) >= 0x81, "sub_0x568a7f0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI):
//   rcx = output, rdx = source, r8 = frame_nodes, r9 = description, [rsp+0x28] = camera
//   [rsp+0x28] camera is read through [rbp+0xB0] after lea rbp,[rsp+0x80] => rbp+0x30 = rsp+0x28.
// Returns output pointer as uintptr_t
uintptr_t sub_568a7f0(void* output, void* source, void* frame_nodes, void* description, void* camera);

} // namespace native::helpers
