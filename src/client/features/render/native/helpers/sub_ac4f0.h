#pragma once

#include <cstdint>
#include <cstddef>

namespace native::helpers {

// Typed state layout(s) for sub_ac4f0, reverse-engineered from the disassembly
// of [0xac4f0, 0xac6b6), Minecraft Windows 1.26.62.01. Offsets and widths are
// proven by the instruction operands; field names are factual (f<hex>).

#pragma pack(push, 1)
struct sub_ac4f0_rcx {
    std::uint8_t pad0x00[0x58];
    std::uint64_t f58;   // +0x58: std::uint64_t R/W  (R/W cited: 0xac518:R, 0xac674:R, 0xac68c:RW)
    void* f60;           // +0x60: void* R/W          (R/W cited: 0xac500:R, 0xac688:W)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_ac4f0_r14 {
    std::uint64_t f0;    // +0x00: std::uint64_t R  (R/W cited: 0xac509:R, 0xac593:R)
    std::uint64_t f8;    // +0x08: std::uint64_t R  (R/W cited: 0xac583:R)
    std::uint8_t pad0x10[0x8];
    void* f18;           // +0x18: void* R  (R/W cited: 0xac596:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_ac4f0_rax {
    std::uint64_t f0;    // +0x00: std::uint64_t W  (R/W cited: 0xac678:W)
    std::uint64_t f8;    // +0x08: std::uint64_t W  (R/W cited: 0xac576:W, 0xac684:W)
    void* f10;           // +0x10: void* W          (R/W cited: 0xac667:W)
    void* f18;           // +0x18: void* W          (R/W cited: 0xac66b:W)
    void* f20;           // +0x20: void* W          (R/W cited: 0xac663:W)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_ac4f0_rsp {
    std::uint8_t pad0x00[0x20];
    void* f20;           // +0x20: void* R/W  (R/W cited: 0xac513:W, 0xac66f:R)
};
#pragma pack(pop)

static_assert(offsetof(sub_ac4f0_rcx, f58) == 0x58, "sub_0xac4f0 rcx+0x58 field");
static_assert(offsetof(sub_ac4f0_rcx, f60) == 0x60, "sub_0xac4f0 rcx+0x60 field");
static_assert(sizeof(sub_ac4f0_rcx) >= 0x68, "sub_0xac4f0 rcx sizeof lower bound");

static_assert(offsetof(sub_ac4f0_r14, f0) == 0x0, "sub_0xac4f0 r14+0x0 field");
static_assert(offsetof(sub_ac4f0_r14, f8) == 0x8, "sub_0xac4f0 r14+0x8 field");
static_assert(offsetof(sub_ac4f0_r14, f18) == 0x18, "sub_0xac4f0 r14+0x18 field");
static_assert(sizeof(sub_ac4f0_r14) >= 0x20, "sub_0xac4f0 r14 sizeof lower bound");

static_assert(offsetof(sub_ac4f0_rax, f0) == 0x0, "sub_0xac4f0 rax+0x0 field");
static_assert(offsetof(sub_ac4f0_rax, f8) == 0x8, "sub_0xac4f0 rax+0x8 field");
static_assert(offsetof(sub_ac4f0_rax, f10) == 0x10, "sub_0xac4f0 rax+0x10 field");
static_assert(offsetof(sub_ac4f0_rax, f18) == 0x18, "sub_0xac4f0 rax+0x18 field");
static_assert(offsetof(sub_ac4f0_rax, f20) == 0x20, "sub_0xac4f0 rax+0x20 field");
static_assert(sizeof(sub_ac4f0_rax) >= 0x28, "sub_0xac4f0 rax sizeof lower bound");

static_assert(offsetof(sub_ac4f0_rsp, f20) == 0x20, "sub_0xac4f0 rsp+0x20 field");
static_assert(sizeof(sub_ac4f0_rsp) >= 0x28, "sub_0xac4f0 rsp sizeof lower bound");

uintptr_t sub_ac4f0(void* self);

} // namespace native::helpers