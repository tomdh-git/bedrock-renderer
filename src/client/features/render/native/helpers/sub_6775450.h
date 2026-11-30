#pragma once

namespace native::helpers {

#pragma pack(push, 1)
struct sub_6775450_rcx {
    void* f0;
    std::uint8_t pad0x08[0x4];
    std::uint32_t fc;
    std::uint8_t pad0x10[0x2b8];
    void* f2c8;
    std::uint64_t f2d0;
    std::uint8_t pad0x2d8[0x18];
    void* f2f0;
    std::uint8_t f2f8;
    std::uint8_t pad0x2f9[0x1f];
    std::uint8_t f318;
    std::uint8_t pad0x319[0x7];
    void* f320;
    std::uint32_t f328;
    std::uint8_t pad0x32c[0x4];
    std::uint8_t f330;
    std::uint8_t pad0x331[0x1f];
    std::uint8_t f350;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6775450_r14 {
    std::uint64_t f0[2];
    std::uint64_t f10;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6775450_rax {
    void* f0;
    void* f8;
    void* f10;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6775450_rbp {
    std::uint64_t f0;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6775450_rbx {
    std::uint8_t pad0x00[0x8];
    void* f8;
    std::uint8_t pad0x10[0x8];
    std::uint8_t f18;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6775450_rdi {
    void* f0;
    std::uint32_t f8;
    std::uint32_t fc;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6775450_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint8_t f20;
};
#pragma pack(pop)

static_assert(offsetof(sub_6775450_rcx, f0) == 0x0, "sub_0x6775450 rcx+0x0 field");
static_assert(offsetof(sub_6775450_rcx, fc) == 0xc, "sub_0x6775450 rcx+0xc field");
static_assert(offsetof(sub_6775450_rcx, f2c8) == 0x2c8, "sub_0x6775450 rcx+0x2c8 field");
static_assert(offsetof(sub_6775450_rcx, f2d0) == 0x2d0, "sub_0x6775450 rcx+0x2d0 field");
static_assert(offsetof(sub_6775450_rcx, f2f0) == 0x2f0, "sub_0x6775450 rcx+0x2f0 field");
static_assert(offsetof(sub_6775450_rcx, f2f8) == 0x2f8, "sub_0x6775450 rcx+0x2f8 field");
static_assert(offsetof(sub_6775450_rcx, f318) == 0x318, "sub_0x6775450 rcx+0x318 field");
static_assert(offsetof(sub_6775450_rcx, f320) == 0x320, "sub_0x6775450 rcx+0x320 field");
static_assert(offsetof(sub_6775450_rcx, f328) == 0x328, "sub_0x6775450 rcx+0x328 field");
static_assert(offsetof(sub_6775450_rcx, f330) == 0x330, "sub_0x6775450 rcx+0x330 field");
static_assert(offsetof(sub_6775450_rcx, f350) == 0x350, "sub_0x6775450 rcx+0x350 field");
static_assert(sizeof(sub_6775450_rcx) >= 0x351, "sub_0x6775450 rcx sizeof lower bound");

static_assert(offsetof(sub_6775450_r14, f0) == 0x0, "sub_0x6775450 r14+0x0 field");
static_assert(offsetof(sub_6775450_r14, f10) == 0x10, "sub_0x6775450 r14+0x10 field");
static_assert(sizeof(sub_6775450_r14) >= 0x18, "sub_0x6775450 r14 sizeof lower bound");

static_assert(offsetof(sub_6775450_rax, f0) == 0x0, "sub_0x6775450 rax+0x0 field");
static_assert(offsetof(sub_6775450_rax, f8) == 0x8, "sub_0x6775450 rax+0x8 field");
static_assert(offsetof(sub_6775450_rax, f10) == 0x10, "sub_0x6775450 rax+0x10 field");
static_assert(sizeof(sub_6775450_rax) >= 0x18, "sub_0x6775450 rax sizeof lower bound");

static_assert(offsetof(sub_6775450_rbp, f0) == 0x0, "sub_0x6775450 rbp+0x0 field");
static_assert(sizeof(sub_6775450_rbp) >= 0x8, "sub_0x6775450 rbp sizeof lower bound");

static_assert(offsetof(sub_6775450_rbx, f8) == 0x8, "sub_0x6775450 rbx+0x8 field");
static_assert(offsetof(sub_6775450_rbx, f18) == 0x18, "sub_0x6775450 rbx+0x18 field");
static_assert(sizeof(sub_6775450_rbx) >= 0x19, "sub_0x6775450 rbx sizeof lower bound");

static_assert(offsetof(sub_6775450_rdi, f0) == 0x0, "sub_0x6775450 rdi+0x0 field");
static_assert(offsetof(sub_6775450_rdi, f8) == 0x8, "sub_0x6775450 rdi+0x8 field");
static_assert(offsetof(sub_6775450_rdi, fc) == 0xc, "sub_0x6775450 rdi+0xc field");
static_assert(sizeof(sub_6775450_rdi) >= 0x10, "sub_0x6775450 rdi sizeof lower bound");

static_assert(offsetof(sub_6775450_rsp, f20) == 0x20, "sub_0x6775450 rsp+0x20 field");
static_assert(sizeof(sub_6775450_rsp) >= 0x21, "sub_0x6775450 rsp sizeof lower bound");

void sub_6775450(void* self);

} // namespace native::helpers
