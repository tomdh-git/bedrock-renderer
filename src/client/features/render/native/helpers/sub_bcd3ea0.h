#pragma once

namespace native::helpers {

#pragma pack(push, 1)
struct sub_bcd3ea0_rdx {
    void* f0;   // +0x00
    void* f8;   // +0x08
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bcd3ea0_rsi {
    void* f0;   // +0x00
    std::uint8_t pad0x08[0x8];
    std::uint8_t f10;   // +0x10
    std::uint8_t pad0x11[0xf];
    std::uint64_t f20;   // +0x20
    std::uint64_t f28;   // +0x28
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bcd3ea0_rdi {
    void* f0;   // +0x00
    std::uint8_t pad0x08[0x8];
    std::uint64_t f10;   // +0x10
    std::uint8_t pad0x18[0x10];
    std::uint64_t f28;   // +0x28
};
#pragma pack(pop)

static_assert(offsetof(sub_bcd3ea0_rdx, f0) == 0x0, "sub_0xbcd3ea0 rdx+0x0 field");
static_assert(offsetof(sub_bcd3ea0_rdx, f8) == 0x8, "sub_0xbcd3ea0 rdx+0x8 field");
static_assert(sizeof(sub_bcd3ea0_rdx) >= 0x10, "sub_0xbcd3ea0 rdx sizeof lower bound");

static_assert(offsetof(sub_bcd3ea0_rsi, f0) == 0x0, "sub_0xbcd3ea0 rsi+0x0 field");
static_assert(offsetof(sub_bcd3ea0_rsi, f10) == 0x10, "sub_0xbcd3ea0 rsi+0x10 field");
static_assert(offsetof(sub_bcd3ea0_rsi, f20) == 0x20, "sub_0xbcd3ea0 rsi+0x20 field");
static_assert(offsetof(sub_bcd3ea0_rsi, f28) == 0x28, "sub_0xbcd3ea0 rsi+0x28 field");
static_assert(sizeof(sub_bcd3ea0_rsi) >= 0x30, "sub_0xbcd3ea0 rsi sizeof lower bound");

static_assert(offsetof(sub_bcd3ea0_rdi, f0) == 0x0, "sub_0xbcd3ea0 rdi+0x0 field");
static_assert(offsetof(sub_bcd3ea0_rdi, f10) == 0x10, "sub_0xbcd3ea0 rdi+0x10 field");
static_assert(offsetof(sub_bcd3ea0_rdi, f28) == 0x28, "sub_0xbcd3ea0 rdi+0x28 field");
static_assert(sizeof(sub_bcd3ea0_rdi) >= 0x30, "sub_0xbcd3ea0 rdi sizeof lower bound");

void sub_bcd3ea0(void* a0, sub_bcd3ea0_rdx* a1);

} // namespace native::helpers