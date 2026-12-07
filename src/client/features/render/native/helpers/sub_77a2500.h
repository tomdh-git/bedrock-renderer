#pragma once

#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_77a2500, reverse-engineered from the disassembly
// of [0x77a2500, 0x77a2859), Minecraft Windows 1.26.62.01.

#pragma pack(push, 1)
struct sub_77a2500_rdx {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07
    std::uint64_t f8;            // +0x08: std::uint64_t R (0x77a252c:R, 0x77a260b:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_77a2500_r8 {
    void* f0;                    // +0x00: void* R
    std::uint8_t pad0x08[0x10];  // +0x08..+0x17
    std::uint64_t f18[2];        // +0x18: std::uint64_t[2] R (0x77a260f:R)
    std::uint8_t f28;            // +0x28: std::uint8_t R (0x77a2601:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_77a2500_rax {
    std::uint64_t f0[2];         // +0x00: std::uint64_t[2] R/RW/W
    std::uint64_t f10[2];        // +0x10: std::uint64_t[2] R/W
    std::uint64_t f20[2];        // +0x20: std::uint64_t[2] R/W
    std::uint64_t f30[2];        // +0x30: std::uint64_t[2] W
    std::uint64_t f40[2];        // +0x40: std::uint64_t[2] W
    std::uint64_t f50[2];        // +0x50: std::uint64_t[2] W
    std::uint64_t f60[2];        // +0x60: std::uint64_t[2] W
    std::uint64_t f70[2];        // +0x70: std::uint64_t[2] W
    std::uint64_t f80[2];        // +0x80: std::uint64_t[2] W
    std::uint64_t f90[2];        // +0x90: std::uint64_t[2] W
    std::uint64_t fa0[2];        // +0xa0: std::uint64_t[2] W
    std::uint64_t fb0[2];        // +0xb0: std::uint64_t[2] W
    std::uint64_t fc0[2];        // +0xc0: std::uint64_t[2] W
    std::uint64_t fd0[2];        // +0xd0: std::uint64_t[2] W
    std::uint64_t fe0[2];        // +0xe0: std::uint64_t[2] W
    std::uint64_t ff0;           // +0xf0: std::uint64_t W
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_77a2500_rsp {
    std::uint8_t pad0x00[0x50];  // +0x00..+0x4f
    std::uint8_t f50;            // +0x50: std::uint8_t R (0x77a2508:R)
};
#pragma pack(pop)

static_assert(offsetof(sub_77a2500_rdx, f8) == 0x8, "sub_0x77a2500 rdx+0x8 field");
static_assert(sizeof(sub_77a2500_rdx) >= 0x10, "sub_0x77a2500 rdx sizeof lower bound");

static_assert(offsetof(sub_77a2500_r8, f0) == 0x0, "sub_0x77a2500 r8+0x0 field");
static_assert(offsetof(sub_77a2500_r8, f18) == 0x18, "sub_0x77a2500 r8+0x18 field");
static_assert(offsetof(sub_77a2500_r8, f28) == 0x28, "sub_0x77a2500 r8+0x28 field");
static_assert(sizeof(sub_77a2500_r8) >= 0x29, "sub_0x77a2500 r8 sizeof lower bound");

static_assert(offsetof(sub_77a2500_rax, f0) == 0x0, "sub_0x77a2500 rax+0x0 field");
static_assert(offsetof(sub_77a2500_rax, f10) == 0x10, "sub_0x77a2500 rax+0x10 field");
static_assert(offsetof(sub_77a2500_rax, f20) == 0x20, "sub_0x77a2500 rax+0x20 field");
static_assert(offsetof(sub_77a2500_rax, f30) == 0x30, "sub_0x77a2500 rax+0x30 field");
static_assert(offsetof(sub_77a2500_rax, f40) == 0x40, "sub_0x77a2500 rax+0x40 field");
static_assert(offsetof(sub_77a2500_rax, f50) == 0x50, "sub_0x77a2500 rax+0x50 field");
static_assert(offsetof(sub_77a2500_rax, f60) == 0x60, "sub_0x77a2500 rax+0x60 field");
static_assert(offsetof(sub_77a2500_rax, f70) == 0x70, "sub_0x77a2500 rax+0x70 field");
static_assert(offsetof(sub_77a2500_rax, f80) == 0x80, "sub_0x77a2500 rax+0x80 field");
static_assert(offsetof(sub_77a2500_rax, f90) == 0x90, "sub_0x77a2500 rax+0x90 field");
static_assert(offsetof(sub_77a2500_rax, fa0) == 0xa0, "sub_0x77a2500 rax+0xa0 field");
static_assert(offsetof(sub_77a2500_rax, fb0) == 0xb0, "sub_0x77a2500 rax+0xb0 field");
static_assert(offsetof(sub_77a2500_rax, fc0) == 0xc0, "sub_0x77a2500 rax+0xc0 field");
static_assert(offsetof(sub_77a2500_rax, fd0) == 0xd0, "sub_0x77a2500 rax+0xd0 field");
static_assert(offsetof(sub_77a2500_rax, fe0) == 0xe0, "sub_0x77a2500 rax+0xe0 field");
static_assert(offsetof(sub_77a2500_rax, ff0) == 0xf0, "sub_0x77a2500 rax+0xf0 field");
static_assert(sizeof(sub_77a2500_rax) >= 0xf8, "sub_0x77a2500 rax sizeof lower bound");

static_assert(offsetof(sub_77a2500_rsp, f50) == 0x50, "sub_0x77a2500 rsp+0x50 field");
static_assert(sizeof(sub_77a2500_rsp) >= 0x51, "sub_0x77a2500 rsp sizeof lower bound");

// 0x77a2500  push rbp; 0x77a2501  push rsi; 0x77a2502  push rdi; 0x77a2503  push rbx
void sub_77a2500(void* a1, sub_77a2500_rdx* a2, sub_77a2500_r8* a3);

} // namespace native::helpers
