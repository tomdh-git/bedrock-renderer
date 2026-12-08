#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_67c4470, reverse-engineered from the disassembly
// of [0x67c4470, 0x67c4642), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

#pragma pack(push, 1)
struct sub_67c4470_rcx {
    std::uint64_t f0;   // +0x00: std::uint64_t R
    std::uint32_t f8;   // +0x08: std::uint32_t RW
    std::uint32_t fc;   // +0x0c: std::uint32_t RW
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67c4470_rdx {
    std::uint64_t f0;   // +0x00: std::uint64_t R/RW
    std::uint32_t f8;   // +0x08: std::uint32_t RW
    std::uint32_t fc;   // +0x0c: std::uint32_t RW
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67c4470_r8 {
    std::uint8_t pad0x00[0x10];
    std::uint64_t f10[2];
    std::uint8_t f20;
    std::uint8_t pad0x21[0x7];
    std::uint8_t f28;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67c4470_r9 {
    std::uint64_t f0[2];
    std::uint64_t f10[2];
    std::uint64_t f20;
    std::uint8_t f28;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67c4470_r12 {
    std::uint64_t f0[2];
    std::uint64_t f10[2];
    std::uint64_t f20;
    std::uint8_t f28;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67c4470_r13 {
    std::uint8_t pad0x00[0x10];
    std::uint64_t f10[2];
    std::uint8_t f20;
    std::uint8_t pad0x21[0x7];
    std::uint8_t f28;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67c4470_r15 {
    std::uint64_t f0;
    std::uint32_t f8;
    std::uint32_t fc;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67c4470_rsp {
    std::uint8_t pad0x00[0x20];
    __m128 f20;
};
#pragma pack(pop)

static_assert(offsetof(sub_67c4470_rcx, f0) == 0x0, "sub_0x67c4470 rcx+0x0 field");
static_assert(offsetof(sub_67c4470_rcx, f8) == 0x8, "sub_0x67c4470 rcx+0x8 field");
static_assert(offsetof(sub_67c4470_rcx, fc) == 0xc, "sub_0x67c4470 rcx+0xc field");
static_assert(sizeof(sub_67c4470_rcx) >= 0x10, "sub_0x67c4470 rcx sizeof lower bound");

static_assert(offsetof(sub_67c4470_rdx, f0) == 0x0, "sub_0x67c4470 rdx+0x0 field");
static_assert(offsetof(sub_67c4470_rdx, f8) == 0x8, "sub_0x67c4470 rdx+0x8 field");
static_assert(offsetof(sub_67c4470_rdx, fc) == 0xc, "sub_0x67c4470 rdx+0xc field");
static_assert(sizeof(sub_67c4470_rdx) >= 0x10, "sub_0x67c4470 rdx sizeof lower bound");

static_assert(offsetof(sub_67c4470_r8, f10) == 0x10, "sub_0x67c4470 r8+0x10 field");
static_assert(offsetof(sub_67c4470_r8, f20) == 0x20, "sub_0x67c4470 r8+0x20 field");
static_assert(offsetof(sub_67c4470_r8, f28) == 0x28, "sub_0x67c4470 r8+0x28 field");
static_assert(sizeof(sub_67c4470_r8) >= 0x29, "sub_0x67c4470 r8 sizeof lower bound");

static_assert(offsetof(sub_67c4470_r9, f0) == 0x0, "sub_0x67c4470 r9+0x0 field");
static_assert(offsetof(sub_67c4470_r9, f10) == 0x10, "sub_0x67c4470 r9+0x10 field");
static_assert(offsetof(sub_67c4470_r9, f20) == 0x20, "sub_0x67c4470 r9+0x20 field");
static_assert(offsetof(sub_67c4470_r9, f28) == 0x28, "sub_0x67c4470 r9+0x28 field");
static_assert(sizeof(sub_67c4470_r9) >= 0x29, "sub_0x67c4470 r9 sizeof lower bound");

static_assert(offsetof(sub_67c4470_r12, f0) == 0x0, "sub_0x67c4470 r12+0x0 field");
static_assert(offsetof(sub_67c4470_r12, f10) == 0x10, "sub_0x67c4470 r12+0x10 field");
static_assert(offsetof(sub_67c4470_r12, f20) == 0x20, "sub_0x67c4470 r12+0x20 field");
static_assert(offsetof(sub_67c4470_r12, f28) == 0x28, "sub_0x67c4470 r12+0x28 field");
static_assert(sizeof(sub_67c4470_r12) >= 0x29, "sub_0x67c4470 r12 sizeof lower bound");

static_assert(offsetof(sub_67c4470_r13, f10) == 0x10, "sub_0x67c4470 r13+0x10 field");
static_assert(offsetof(sub_67c4470_r13, f20) == 0x20, "sub_0x67c4470 r13+0x20 field");
static_assert(offsetof(sub_67c4470_r13, f28) == 0x28, "sub_0x67c4470 r13+0x28 field");
static_assert(sizeof(sub_67c4470_r13) >= 0x29, "sub_0x67c4470 r13 sizeof lower bound");

static_assert(offsetof(sub_67c4470_r15, f0) == 0x0, "sub_0x67c4470 r15+0x0 field");
static_assert(offsetof(sub_67c4470_r15, f8) == 0x8, "sub_0x67c4470 r15+0x8 field");
static_assert(offsetof(sub_67c4470_r15, fc) == 0xc, "sub_0x67c4470 r15+0xc field");
static_assert(sizeof(sub_67c4470_r15) >= 0x10, "sub_0x67c4470 r15 sizeof lower bound");

static_assert(offsetof(sub_67c4470_rsp, f20) == 0x20, "sub_0x67c4470 rsp+0x20 field");
static_assert(sizeof(sub_67c4470_rsp) >= 0x30, "sub_0x67c4470 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - 4 arguments in rcx, rdx, r8, r9; returns uintptr_t in rax
uintptr_t sub_67c4470(void* a0, void* a1, void* a2, void* a3);

} // namespace native::helpers