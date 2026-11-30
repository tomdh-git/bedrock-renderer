#pragma once

namespace native::helpers {

#pragma pack(push, 1)
struct sub_e836770_rcx {
    std::uint64_t f0;
    std::uint32_t f8;
    std::uint32_t fc;
    std::uint8_t pad0x10[0x8];
    std::uint8_t f18;
    std::uint8_t f19;
    std::uint8_t pad0x1a[0xe];
    void* f28;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e836770_rdx {
    std::uint64_t f0[2];
    std::uint64_t f10[2];
    std::uint8_t pad0x20[0x10];
    std::uint8_t f30;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e836770_r12 {
    std::uint64_t f0;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e836770_rax {
    void* f0[2];
    void* f10[2];
    std::uint8_t pad0x20[0x8];
    void* f28;
    std::uint8_t pad0x30[0x18];
    std::uint8_t f48;
    std::uint8_t pad0x49[0x7];
    void* f50;
    void* f58;
    std::uint8_t f60;
    std::uint8_t pad0x61[0x7];
    std::uint8_t f68;
    std::uint8_t pad0x69[0x7];
    void* f70;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e836770_rbp {
    std::uint64_t f0;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e836770_rsp {
    std::uint8_t pad0x00[0x60];
    std::uint8_t f60;
};
#pragma pack(pop)

static_assert(offsetof(sub_e836770_rcx, f0) == 0x0, "sub_0xe836770 rcx+0x0 field");
static_assert(offsetof(sub_e836770_rcx, f8) == 0x8, "sub_0xe836770 rcx+0x8 field");
static_assert(offsetof(sub_e836770_rcx, fc) == 0xc, "sub_0xe836770 rcx+0xc field");
static_assert(offsetof(sub_e836770_rcx, f18) == 0x18, "sub_0xe836770 rcx+0x18 field");
static_assert(offsetof(sub_e836770_rcx, f19) == 0x19, "sub_0xe836770 rcx+0x19 field");
static_assert(offsetof(sub_e836770_rcx, f28) == 0x28, "sub_0xe836770 rcx+0x28 field");
static_assert(sizeof(sub_e836770_rcx) >= 0x30, "sub_0xe836770 rcx sizeof lower bound");

static_assert(offsetof(sub_e836770_rdx, f0) == 0x0, "sub_0xe836770 rdx+0x0 field");
static_assert(offsetof(sub_e836770_rdx, f10) == 0x10, "sub_0xe836770 rdx+0x10 field");
static_assert(offsetof(sub_e836770_rdx, f30) == 0x30, "sub_0xe836770 rdx+0x30 field");
static_assert(sizeof(sub_e836770_rdx) >= 0x31, "sub_0xe836770 rdx sizeof lower bound");

static_assert(offsetof(sub_e836770_r12, f0) == 0x0, "sub_0xe836770 r12+0x0 field");
static_assert(sizeof(sub_e836770_r12) >= 0x8, "sub_0xe836770 r12 sizeof lower bound");

static_assert(offsetof(sub_e836770_rax, f0) == 0x0, "sub_0xe836770 rax+0x0 field");
static_assert(offsetof(sub_e836770_rax, f10) == 0x10, "sub_0xe836770 rax+0x10 field");
static_assert(offsetof(sub_e836770_rax, f28) == 0x28, "sub_0xe836770 rax+0x28 field");
static_assert(offsetof(sub_e836770_rax, f48) == 0x48, "sub_0xe836770 rax+0x48 field");
static_assert(offsetof(sub_e836770_rax, f50) == 0x50, "sub_0xe836770 rax+0x50 field");
static_assert(offsetof(sub_e836770_rax, f58) == 0x58, "sub_0xe836770 rax+0x58 field");
static_assert(offsetof(sub_e836770_rax, f60) == 0x60, "sub_0xe836770 rax+0x60 field");
static_assert(offsetof(sub_e836770_rax, f68) == 0x68, "sub_0xe836770 rax+0x68 field");
static_assert(offsetof(sub_e836770_rax, f70) == 0x70, "sub_0xe836770 rax+0x70 field");
static_assert(sizeof(sub_e836770_rax) >= 0x78, "sub_0xe836770 rax sizeof lower bound");

static_assert(offsetof(sub_e836770_rbp, f0) == 0x0, "sub_0xe836770 rbp+0x0 field");
static_assert(sizeof(sub_e836770_rbp) >= 0x8, "sub_0xe836770 rbp sizeof lower bound");

static_assert(offsetof(sub_e836770_rsp, f60) == 0x60, "sub_0xe836770 rsp+0x60 field");
static_assert(sizeof(sub_e836770_rsp) >= 0x61, "sub_0xe836770 rsp sizeof lower bound");

void* sub_e836770(void* a0, void* a1, std::size_t a2, void* a3);

} // namespace native::helpers
