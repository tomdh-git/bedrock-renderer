#pragma once

namespace native::helpers {

#pragma pack(push, 1)
struct sub_66a9ad0_rcx {
    std::uint8_t pad0x00[0xe8];
    void* fe8;
    std::uint8_t pad0xf0[0x8];
    std::uint64_t ff8;
    std::uint8_t pad0x100[0x28];
    std::uint8_t f128;
    std::uint8_t pad0x129[0x17];
    void* f140;
    std::uint64_t f148;
    std::uint8_t pad0x150[0x18];
    void* f168;
    std::uint8_t f170;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_66a9ad0_r14 {
    std::uint64_t f0[2];
    std::uint64_t f10;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_66a9ad0_rax {
    void* f0;
    void* f8;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_66a9ad0_rbx {
    std::uint8_t pad0x00[0x8];
    void* f8;
    std::uint8_t pad0x10[0x8];
    std::uint8_t f18;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_66a9ad0_rdi {
    void* f0[2];
    std::uint64_t f10;
};
#pragma pack(pop)

static_assert(offsetof(sub_66a9ad0_rcx, fe8) == 0xe8, "sub_0x66a9ad0 rcx+0xe8 field");
static_assert(offsetof(sub_66a9ad0_rcx, ff8) == 0xf8, "sub_0x66a9ad0 rcx+0xf8 field");
static_assert(offsetof(sub_66a9ad0_rcx, f128) == 0x128, "sub_0x66a9ad0 rcx+0x128 field");
static_assert(offsetof(sub_66a9ad0_rcx, f140) == 0x140, "sub_0x66a9ad0 rcx+0x140 field");
static_assert(offsetof(sub_66a9ad0_rcx, f148) == 0x148, "sub_0x66a9ad0 rcx+0x148 field");
static_assert(offsetof(sub_66a9ad0_rcx, f168) == 0x168, "sub_0x66a9ad0 rcx+0x168 field");
static_assert(offsetof(sub_66a9ad0_rcx, f170) == 0x170, "sub_0x66a9ad0 rcx+0x170 field");
static_assert(sizeof(sub_66a9ad0_rcx) >= 0x171, "sub_0x66a9ad0 rcx sizeof lower bound");

static_assert(offsetof(sub_66a9ad0_r14, f0) == 0x0, "sub_0x66a9ad0 r14+0x0 field");
static_assert(offsetof(sub_66a9ad0_r14, f10) == 0x10, "sub_0x66a9ad0 r14+0x10 field");
static_assert(sizeof(sub_66a9ad0_r14) >= 0x18, "sub_0x66a9ad0 r14 sizeof lower bound");

static_assert(offsetof(sub_66a9ad0_rax, f0) == 0x0, "sub_0x66a9ad0 rax+0x0 field");
static_assert(offsetof(sub_66a9ad0_rax, f8) == 0x8, "sub_0x66a9ad0 rax+0x8 field");
static_assert(sizeof(sub_66a9ad0_rax) >= 0x10, "sub_0x66a9ad0 rax sizeof lower bound");

static_assert(offsetof(sub_66a9ad0_rbx, f8) == 0x8, "sub_0x66a9ad0 rbx+0x8 field");
static_assert(offsetof(sub_66a9ad0_rbx, f18) == 0x18, "sub_0x66a9ad0 rbx+0x18 field");
static_assert(sizeof(sub_66a9ad0_rbx) >= 0x19, "sub_0x66a9ad0 rbx sizeof lower bound");

static_assert(offsetof(sub_66a9ad0_rdi, f0) == 0x0, "sub_0x66a9ad0 rdi+0x0 field");
static_assert(offsetof(sub_66a9ad0_rdi, f10) == 0x10, "sub_0x66a9ad0 rdi+0x10 field");
static_assert(sizeof(sub_66a9ad0_rdi) >= 0x18, "sub_0x66a9ad0 rdi sizeof lower bound");

uintptr_t sub_66a9ad0(void* self);

} // namespace native::helpers
