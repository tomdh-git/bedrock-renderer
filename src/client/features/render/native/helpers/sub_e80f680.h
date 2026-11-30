#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

#pragma pack(push, 1)
struct sub_e80f680_rcx {
    void* f0;
    void* f8;
    std::uint8_t pad0x10[0x3f0];
    void* f400;
    std::uint8_t pad0x408[0x19b50];
    void* f19f58;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e80f680_rdx {
    std::uint8_t f0;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e80f680_r12 {
    std::uint8_t pad0x00[0x30];
    void* f30;
    std::uint8_t pad0x38[0x14420];
    std::uint8_t f14458;
    std::uint8_t pad0x14459[0x1824f];
    void* f2c6a8;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e80f680_r13 {
    std::uint8_t pad0x00[0x33];
    std::uint8_t f33;
    std::uint8_t f34;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e80f680_r14 {
    void* f0;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e80f680_rax {
    std::uint8_t pad0x00[0x78];
    void* f78;
    std::uint8_t pad0x80[0xa0];
    void* f120;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e80f680_rbp {
    std::uint16_t f0;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e80f680_rsp {
    std::uint8_t pad0x00[0x24];
    std::uint8_t f24;
    std::uint8_t pad0x25[0x3];
    void* f28;
    std::uint64_t f30;
};
#pragma pack(pop)

static_assert(offsetof(sub_e80f680_rcx, f0) == 0x0, "sub_0xe80f680 rcx+0x0 field");
static_assert(offsetof(sub_e80f680_rcx, f8) == 0x8, "sub_0xe80f680 rcx+0x8 field");
static_assert(offsetof(sub_e80f680_rcx, f400) == 0x400, "sub_0xe80f680 rcx+0x400 field");
static_assert(offsetof(sub_e80f680_rcx, f19f58) == 0x19f58, "sub_0xe80f680 rcx+0x19f58 field");
static_assert(sizeof(sub_e80f680_rcx) >= 0x19f60, "sub_0xe80f680 rcx sizeof lower bound");

static_assert(offsetof(sub_e80f680_rdx, f0) == 0x0, "sub_0xe80f680 rdx+0x0 field");
static_assert(sizeof(sub_e80f680_rdx) >= 0x1, "sub_0xe80f680 rdx sizeof lower bound");

static_assert(offsetof(sub_e80f680_r12, f30) == 0x30, "sub_0xe80f680 r12+0x30 field");
static_assert(offsetof(sub_e80f680_r12, f14458) == 0x14458, "sub_0xe80f680 r12+0x14458 field");
static_assert(offsetof(sub_e80f680_r12, f2c6a8) == 0x2c6a8, "sub_0xe80f680 r12+0x2c6a8 field");
static_assert(sizeof(sub_e80f680_r12) >= 0x2c6b0, "sub_0xe80f680 r12 sizeof lower bound");

static_assert(offsetof(sub_e80f680_r13, f33) == 0x33, "sub_0xe80f680 r13+0x33 field");
static_assert(offsetof(sub_e80f680_r13, f34) == 0x34, "sub_0xe80f680 r13+0x34 field");
static_assert(sizeof(sub_e80f680_r13) >= 0x35, "sub_0xe80f680 r13 sizeof lower bound");

static_assert(offsetof(sub_e80f680_r14, f0) == 0x0, "sub_0xe80f680 r14+0x0 field");
static_assert(sizeof(sub_e80f680_r14) >= 0x8, "sub_0xe80f680 r14 sizeof lower bound");

static_assert(offsetof(sub_e80f680_rax, f78) == 0x78, "sub_0xe80f680 rax+0x78 field");
static_assert(offsetof(sub_e80f680_rax, f120) == 0x120, "sub_0xe80f680 rax+0x120 field");
static_assert(sizeof(sub_e80f680_rax) >= 0x128, "sub_0xe80f680 rax sizeof lower bound");

static_assert(offsetof(sub_e80f680_rbp, f0) == 0x0, "sub_0xe80f680 rbp+0x0 field");
static_assert(sizeof(sub_e80f680_rbp) >= 0x2, "sub_0xe80f680 rbp sizeof lower bound");

static_assert(offsetof(sub_e80f680_rsp, f24) == 0x24, "sub_0xe80f680 rsp+0x24 field");
static_assert(offsetof(sub_e80f680_rsp, f28) == 0x28, "sub_0xe80f680 rsp+0x28 field");
static_assert(offsetof(sub_e80f680_rsp, f30) == 0x30, "sub_0xe80f680 rsp+0x30 field");
static_assert(sizeof(sub_e80f680_rsp) >= 0x38, "sub_0xe80f680 rsp sizeof lower bound");

void* sub_e80f680(void* self, void* a1, std::uint16_t a2);

} // namespace native::helpers
