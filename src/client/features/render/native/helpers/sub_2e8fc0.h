#pragma once

namespace native::helpers {

#pragma pack(push, 1)
struct sub_2e8fc0_rcx {
    std::uint8_t pad0x00[0x8];
    void* f8;
    std::uint32_t f10;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_2e8fc0_r8 {
    std::uint8_t pad0x00[0x10];
    void* f10;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_2e8fc0_r10 {
    std::uint8_t pad0x00[0x48];
    std::uint64_t f48;
    void* f50;
    std::uint8_t pad0x58[0x10];
    void* f68;
    std::uint64_t f70;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_2e8fc0_r11 {
    std::uint64_t f0;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_2e8fc0_rax {
    std::uint8_t pad0x00[0x8];
    std::uint64_t f8;
    void* f10;
    std::uint8_t pad0x18[0x38];
    void* f50;
    std::uint8_t pad0x58[0x231];
    std::uint8_t f289;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_2e8fc0_rdi {
    void* f0;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_2e8fc0_rsi {
    std::uint8_t pad0x00[0x10];
    void* f10;
};
#pragma pack(pop)

static_assert(offsetof(sub_2e8fc0_rcx, f8) == 0x8, "sub_0x2e8fc0 rcx+0x8 field");
static_assert(offsetof(sub_2e8fc0_rcx, f10) == 0x10, "sub_0x2e8fc0 rcx+0x10 field");
static_assert(sizeof(sub_2e8fc0_rcx) >= 0x14, "sub_0x2e8fc0 rcx sizeof lower bound");

static_assert(offsetof(sub_2e8fc0_r8, f10) == 0x10, "sub_0x2e8fc0 r8+0x10 field");
static_assert(sizeof(sub_2e8fc0_r8) >= 0x18, "sub_0x2e8fc0 r8 sizeof lower bound");

static_assert(offsetof(sub_2e8fc0_r10, f48) == 0x48, "sub_0x2e8fc0 r10+0x48 field");
static_assert(offsetof(sub_2e8fc0_r10, f50) == 0x50, "sub_0x2e8fc0 r10+0x50 field");
static_assert(offsetof(sub_2e8fc0_r10, f68) == 0x68, "sub_0x2e8fc0 r10+0x68 field");
static_assert(offsetof(sub_2e8fc0_r10, f70) == 0x70, "sub_0x2e8fc0 r10+0x70 field");
static_assert(sizeof(sub_2e8fc0_r10) >= 0x78, "sub_0x2e8fc0 r10 sizeof lower bound");

static_assert(offsetof(sub_2e8fc0_r11, f0) == 0x0, "sub_0x2e8fc0 r11+0x0 field");
static_assert(sizeof(sub_2e8fc0_r11) >= 0x8, "sub_0x2e8fc0 r11 sizeof lower bound");

static_assert(offsetof(sub_2e8fc0_rax, f8) == 0x8, "sub_0x2e8fc0 rax+0x8 field");
static_assert(offsetof(sub_2e8fc0_rax, f10) == 0x10, "sub_0x2e8fc0 rax+0x10 field");
static_assert(offsetof(sub_2e8fc0_rax, f50) == 0x50, "sub_0x2e8fc0 rax+0x50 field");
static_assert(offsetof(sub_2e8fc0_rax, f289) == 0x289, "sub_0x2e8fc0 rax+0x289 field");
static_assert(sizeof(sub_2e8fc0_rax) >= 0x28a, "sub_0x2e8fc0 rax sizeof lower bound");

static_assert(offsetof(sub_2e8fc0_rdi, f0) == 0x0, "sub_0x2e8fc0 rdi+0x0 field");
static_assert(sizeof(sub_2e8fc0_rdi) >= 0x8, "sub_0x2e8fc0 rdi sizeof lower bound");

static_assert(offsetof(sub_2e8fc0_rsi, f10) == 0x10, "sub_0x2e8fc0 rsi+0x10 field");
static_assert(sizeof(sub_2e8fc0_rsi) >= 0x18, "sub_0x2e8fc0 rsi sizeof lower bound");

uintptr_t sub_2e8fc0(void* self, std::uint8_t flag);

} // namespace native::helpers
