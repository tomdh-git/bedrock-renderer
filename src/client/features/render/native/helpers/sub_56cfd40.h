#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

#pragma pack(push, 1)
struct sub_56cfd40_rcx {
    void* f0;
    void* f8;
    std::uint64_t f10;
    void* f18;
    std::uint8_t pad0x20[0x10];
    void* f30;
    std::uint64_t f38;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56cfd40_rdx {
    void* f0;
    std::uint8_t f8;

};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56cfd40_r8 {
    void* f0;
    void* f8;
    void* f10;
    std::uint64_t f18;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56cfd40_rax {
    std::uint8_t pad0x00[0x8];
    std::uint64_t f8;
    std::uint64_t f10[2];
    std::uint8_t f20;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56cfd40_rbp {
    std::uint64_t f0;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56cfd40_rsp {
    std::uint8_t pad0x00[0x30];
    std::uint8_t f30;
};
#pragma pack(pop)

static_assert(offsetof(sub_56cfd40_rcx, f0) == 0x0, "sub_0x56cfd40 rcx+0x0 field");
static_assert(offsetof(sub_56cfd40_rcx, f8) == 0x8, "sub_0x56cfd40 rcx+0x8 field");
static_assert(offsetof(sub_56cfd40_rcx, f10) == 0x10, "sub_0x56cfd40 rcx+0x10 field");
static_assert(offsetof(sub_56cfd40_rcx, f18) == 0x18, "sub_0x56cfd40 rcx+0x18 field");
static_assert(offsetof(sub_56cfd40_rcx, f30) == 0x30, "sub_0x56cfd40 rcx+0x30 field");
static_assert(offsetof(sub_56cfd40_rcx, f38) == 0x38, "sub_0x56cfd40 rcx+0x38 field");
static_assert(sizeof(sub_56cfd40_rcx) >= 0x40, "sub_0x56cfd40 rcx sizeof lower bound");

static_assert(offsetof(sub_56cfd40_rdx, f0) == 0x0, "sub_0x56cfd40 rdx+0x0 field");
static_assert(offsetof(sub_56cfd40_rdx, f8) == 0x8, "sub_0x56cfd40 rdx+0x8 field");
static_assert(sizeof(sub_56cfd40_rdx) >= 0x9, "sub_0x56cfd40 rdx sizeof lower bound");

static_assert(offsetof(sub_56cfd40_r8, f0) == 0x0, "sub_0x56cfd40 r8+0x0 field");
static_assert(offsetof(sub_56cfd40_r8, f8) == 0x8, "sub_0x56cfd40 r8+0x8 field");
static_assert(offsetof(sub_56cfd40_r8, f10) == 0x10, "sub_0x56cfd40 r8+0x10 field");
static_assert(offsetof(sub_56cfd40_r8, f18) == 0x18, "sub_0x56cfd40 r8+0x18 field");
static_assert(sizeof(sub_56cfd40_r8) >= 0x20, "sub_0x56cfd40 r8 sizeof lower bound");

static_assert(offsetof(sub_56cfd40_rax, f8) == 0x8, "sub_0x56cfd40 rax+0x8 field");
static_assert(offsetof(sub_56cfd40_rax, f10) == 0x10, "sub_0x56cfd40 rax+0x10 field");
static_assert(offsetof(sub_56cfd40_rax, f20) == 0x20, "sub_0x56cfd40 rax+0x20 field");
static_assert(sizeof(sub_56cfd40_rax) >= 0x21, "sub_0x56cfd40 rax sizeof lower bound");

static_assert(offsetof(sub_56cfd40_rbp, f0) == 0x0, "sub_0x56cfd40 rbp+0x0 field");
static_assert(sizeof(sub_56cfd40_rbp) >= 0x8, "sub_0x56cfd40 rbp sizeof lower bound");

static_assert(offsetof(sub_56cfd40_rsp, f30) == 0x30, "sub_0x56cfd40 rsp+0x30 field");
static_assert(sizeof(sub_56cfd40_rsp) >= 0x31, "sub_0x56cfd40 rsp sizeof lower bound");

void* sub_56cfd40(void* self, void* out, void* node);

} // namespace native::helpers