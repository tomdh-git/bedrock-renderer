#pragma once

#include <cstdint>
#include <cstddef>

namespace native::helpers {

#pragma pack(push, 1)
struct sub_6758660_rdx {
    void* f0;
    std::uint32_t f8;
    std::uint32_t fc;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6758660_rax {
    void* f0[2];
    void* f10;
    std::uint8_t f18;
    std::uint8_t pad0x19[0x27];
    std::uint8_t f40;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6758660_rsi {
    std::uint64_t f0[2];
    void* f10;
    std::uint32_t f18;
    std::uint8_t pad0x1c[0x24];
    std::int8_t f40;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6758660_rsp {
    std::uint8_t pad0x00[0x28];
    std::uint8_t f28;
    std::uint8_t pad0x29[0xe];
    std::uint8_t f37;
    std::uint64_t f38;
};
#pragma pack(pop)

static_assert(offsetof(sub_6758660_rdx, f0) == 0x0, "sub_0x6758660 rdx+0x0 field");
static_assert(offsetof(sub_6758660_rdx, f8) == 0x8, "sub_0x6758660 rdx+0x8 field");
static_assert(offsetof(sub_6758660_rdx, fc) == 0xc, "sub_0x6758660 rdx+0xc field");
static_assert(sizeof(sub_6758660_rdx) >= 0x10, "sub_0x6758660 rdx sizeof lower bound");

static_assert(offsetof(sub_6758660_rax, f0) == 0x0, "sub_0x6758660 rax+0x0 field");
static_assert(offsetof(sub_6758660_rax, f10) == 0x10, "sub_0x6758660 rax+0x10 field");
static_assert(offsetof(sub_6758660_rax, f18) == 0x18, "sub_0x6758660 rax+0x18 field");
static_assert(offsetof(sub_6758660_rax, f40) == 0x40, "sub_0x6758660 rax+0x40 field");
static_assert(sizeof(sub_6758660_rax) >= 0x41, "sub_0x6758660 rax sizeof lower bound");

static_assert(offsetof(sub_6758660_rsi, f0) == 0x0, "sub_0x6758660 rsi+0x0 field");
static_assert(offsetof(sub_6758660_rsi, f10) == 0x10, "sub_0x6758660 rsi+0x10 field");
static_assert(offsetof(sub_6758660_rsi, f18) == 0x18, "sub_0x6758660 rsi+0x18 field");
static_assert(offsetof(sub_6758660_rsi, f40) == 0x40, "sub_0x6758660 rsi+0x40 field");
static_assert(sizeof(sub_6758660_rsi) >= 0x41, "sub_0x6758660 rsi sizeof lower bound");

static_assert(offsetof(sub_6758660_rsp, f28) == 0x28, "sub_0x6758660 rsp+0x28 field");
static_assert(offsetof(sub_6758660_rsp, f37) == 0x37, "sub_0x6758660 rsp+0x37 field");
static_assert(offsetof(sub_6758660_rsp, f38) == 0x38, "sub_0x6758660 rsp+0x38 field");
static_assert(sizeof(sub_6758660_rsp) >= 0x40, "sub_0x6758660 rsp sizeof lower bound");

uintptr_t sub_6758660(int index, void* ctx, void* r8in);

} // namespace native::helpers
