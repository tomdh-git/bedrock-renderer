#pragma once

namespace native::helpers {

#pragma pack(push, 1)
struct sub_678f260_rcx {
    void* f0;
    std::uint64_t f8;
    std::uint8_t pad0x10[0x20];
    void* f30;
    std::uint8_t pad0x38[0x8];
    void* f40;
    std::uint8_t pad0x48[0x8];
    void* f50;
    std::uint8_t pad0x58[0xa0];
    void* ff8;
    std::uint64_t f100;
    std::uint8_t pad0x108[0x18];
    void* f120;
    std::uint8_t f128;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_678f260_r14 {
    std::uint64_t f0[2];
    std::uint64_t f10;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_678f260_rax {
    void* f0;
    void* f8;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_678f260_rbx {
    std::uint8_t pad0x00[0x8];
    void* f8;
    std::uint8_t pad0x10[0x8];
    std::uint8_t f18;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_678f260_rdi {
    void* f0;
    std::uint32_t f8;
    std::uint32_t fc;
};
#pragma pack(pop)

static_assert(offsetof(sub_678f260_rcx, f0) == 0x0, "sub_0x678f260 rcx+0x0 field");
static_assert(offsetof(sub_678f260_rcx, f8) == 0x8, "sub_0x678f260 rcx+0x8 field");
static_assert(offsetof(sub_678f260_rcx, f30) == 0x30, "sub_0x678f260 rcx+0x30 field");
static_assert(offsetof(sub_678f260_rcx, f40) == 0x40, "sub_0x678f260 rcx+0x40 field");
static_assert(offsetof(sub_678f260_rcx, f50) == 0x50, "sub_0x678f260 rcx+0x50 field");
static_assert(offsetof(sub_678f260_rcx, ff8) == 0xf8, "sub_0x678f260 rcx+0xf8 field");
static_assert(offsetof(sub_678f260_rcx, f100) == 0x100, "sub_0x678f260 rcx+0x100 field");
static_assert(offsetof(sub_678f260_rcx, f120) == 0x120, "sub_0x678f260 rcx+0x120 field");
static_assert(offsetof(sub_678f260_rcx, f128) == 0x128, "sub_0x678f260 rcx+0x128 field");
static_assert(sizeof(sub_678f260_rcx) >= 0x129, "sub_0x678f260 rcx sizeof lower bound");

static_assert(offsetof(sub_678f260_r14, f0) == 0x0, "sub_0x678f260 r14+0x0 field");
static_assert(offsetof(sub_678f260_r14, f10) == 0x10, "sub_0x678f260 r14+0x10 field");
static_assert(sizeof(sub_678f260_r14) >= 0x18, "sub_0x678f260 r14 sizeof lower bound");

static_assert(offsetof(sub_678f260_rax, f0) == 0x0, "sub_0x678f260 rax+0x0 field");
static_assert(offsetof(sub_678f260_rax, f8) == 0x8, "sub_0x678f260 rax+0x8 field");
static_assert(sizeof(sub_678f260_rax) >= 0x10, "sub_0x678f260 rax sizeof lower bound");

static_assert(offsetof(sub_678f260_rbx, f8) == 0x8, "sub_0x678f260 rbx+0x8 field");
static_assert(offsetof(sub_678f260_rbx, f18) == 0x18, "sub_0x678f260 rbx+0x18 field");
static_assert(sizeof(sub_678f260_rbx) >= 0x19, "sub_0x678f260 rbx sizeof lower bound");

static_assert(offsetof(sub_678f260_rdi, f0) == 0x0, "sub_0x678f260 rdi+0x0 field");
static_assert(offsetof(sub_678f260_rdi, f8) == 0x8, "sub_0x678f260 rdi+0x8 field");
static_assert(offsetof(sub_678f260_rdi, fc) == 0xc, "sub_0x678f260 rdi+0xc field");
static_assert(sizeof(sub_678f260_rdi) >= 0x10, "sub_0x678f260 rdi sizeof lower bound");

void sub_678f260(void* self);

} // namespace native::helpers
