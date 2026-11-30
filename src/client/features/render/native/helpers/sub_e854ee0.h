#pragma once

namespace native::helpers {

#pragma pack(push, 1)
struct sub_e854ee0_rcx {
    std::uint8_t pad0x00[0x418e760];
    std::uint8_t f418e760;
    std::uint8_t pad0x418e761[0x1e068f];
    void* f436edf0;
    std::uint64_t f436edf8;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e854ee0_rdx {
    void* f0;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e854ee0_r14 {
    std::uint8_t pad0x00[0x100a];
    std::uint8_t f100a;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e854ee0_r15 {
    std::uint32_t f0;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e854ee0_rax {
    std::uint8_t pad0x00[0xd0];
    std::uint64_t fd0;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e854ee0_rbp {
    std::uint64_t f0;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e854ee0_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint64_t f20;
    std::uint8_t pad0x28[0x28];
    std::uint8_t f50;
};
#pragma pack(pop)

static_assert(offsetof(sub_e854ee0_rcx, f418e760) == 0x418e760, "sub_0xe854ee0 rcx+0x418e760 field");
static_assert(offsetof(sub_e854ee0_rcx, f436edf0) == 0x436edf0, "sub_0xe854ee0 rcx+0x436edf0 field");
static_assert(offsetof(sub_e854ee0_rcx, f436edf8) == 0x436edf8, "sub_0xe854ee0 rcx+0x436edf8 field");
static_assert(sizeof(sub_e854ee0_rcx) >= 0x436ee00, "sub_0xe854ee0 rcx sizeof lower bound");

static_assert(offsetof(sub_e854ee0_rdx, f0) == 0x0, "sub_0xe854ee0 rdx+0x0 field");
static_assert(sizeof(sub_e854ee0_rdx) >= 0x8, "sub_0xe854ee0 rdx sizeof lower bound");

static_assert(offsetof(sub_e854ee0_r14, f100a) == 0x100a, "sub_0xe854ee0 r14+0x100a field");
static_assert(sizeof(sub_e854ee0_r14) >= 0x100b, "sub_0xe854ee0 r14 sizeof lower bound");

static_assert(offsetof(sub_e854ee0_r15, f0) == 0x0, "sub_0xe854ee0 r15+0x0 field");
static_assert(sizeof(sub_e854ee0_r15) >= 0x4, "sub_0xe854ee0 r15 sizeof lower bound");

static_assert(offsetof(sub_e854ee0_rax, fd0) == 0xd0, "sub_0xe854ee0 rax+0xd0 field");
static_assert(sizeof(sub_e854ee0_rax) >= 0xd8, "sub_0xe854ee0 rax sizeof lower bound");

static_assert(offsetof(sub_e854ee0_rbp, f0) == 0x0, "sub_0xe854ee0 rbp+0x0 field");
static_assert(sizeof(sub_e854ee0_rbp) >= 0x8, "sub_0xe854ee0 rbp sizeof lower bound");

static_assert(offsetof(sub_e854ee0_rsp, f20) == 0x20, "sub_0xe854ee0 rsp+0x20 field");
static_assert(offsetof(sub_e854ee0_rsp, f50) == 0x50, "sub_0xe854ee0 rsp+0x50 field");
static_assert(sizeof(sub_e854ee0_rsp) >= 0x51, "sub_0xe854ee0 rsp sizeof lower bound");

uintptr_t sub_e854ee0(void* self, void* ctx);

} // namespace native::helpers