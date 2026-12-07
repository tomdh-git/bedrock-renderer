#pragma once

#include <cstddef>
#include <cstdint>

namespace native::helpers {

#pragma pack(push, 1)
struct sub_675c530_rcx {
    void* f0;
    void* f8;
    std::uint64_t f10;
    void* f18;
    void* f20;
    void* f28;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_675c530_rdx {
    void* f0;
    void* f8;
    std::uint8_t f10;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_675c530_r8 {
    std::uint8_t f0;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_675c530_r9 {
    std::uint32_t f0;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_675c530_rbx {
    std::uint64_t f0;
    std::uint32_t f8;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_675c530_arg4 {
    std::uint64_t f0;
    std::uint32_t f8;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_675c530_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint64_t f20;
    void* f28;
    std::uint64_t f30;
    std::uint64_t f38;
    std::uint32_t f40;
    std::uint8_t pad0x44[0x6c];
    std::uint64_t fb0;
};
#pragma pack(pop)

static_assert(offsetof(sub_675c530_rcx, f0) == 0x0, "sub_0x675c530 rcx+0x0 field");
static_assert(offsetof(sub_675c530_rcx, f8) == 0x8, "sub_0x675c530 rcx+0x8 field");
static_assert(offsetof(sub_675c530_rcx, f10) == 0x10, "sub_0x675c530 rcx+0x10 field");
static_assert(offsetof(sub_675c530_rcx, f18) == 0x18, "sub_0x675c530 rcx+0x18 field");
static_assert(offsetof(sub_675c530_rcx, f20) == 0x20, "sub_0x675c530 rcx+0x20 field");
static_assert(offsetof(sub_675c530_rcx, f28) == 0x28, "sub_0x675c530 rcx+0x28 field");
static_assert(sizeof(sub_675c530_rcx) >= 0x30, "sub_0x675c530 rcx sizeof lower bound");

static_assert(offsetof(sub_675c530_rdx, f0) == 0x0, "sub_0x675c530 rdx+0x0 field");
static_assert(offsetof(sub_675c530_rdx, f8) == 0x8, "sub_0x675c530 rdx+0x8 field");
static_assert(offsetof(sub_675c530_rdx, f10) == 0x10, "sub_0x675c530 rdx+0x10 field");
static_assert(sizeof(sub_675c530_rdx) >= 0x11, "sub_0x675c530 rdx sizeof lower bound");

static_assert(offsetof(sub_675c530_r8, f0) == 0x0, "sub_0x675c530 r8+0x0 field");
static_assert(sizeof(sub_675c530_r8) >= 0x1, "sub_0x675c530 r8 sizeof lower bound");

static_assert(offsetof(sub_675c530_r9, f0) == 0x0, "sub_0x675c530 r9+0x0 field");
static_assert(sizeof(sub_675c530_r9) >= 0x4, "sub_0x675c530 r9 sizeof lower bound");

static_assert(offsetof(sub_675c530_rbx, f0) == 0x0, "sub_0x675c530 rbx+0x0 field");
static_assert(offsetof(sub_675c530_rbx, f8) == 0x8, "sub_0x675c530 rbx+0x8 field");
static_assert(sizeof(sub_675c530_rbx) >= 0xc, "sub_0x675c530 rbx sizeof lower bound");

static_assert(offsetof(sub_675c530_arg4, f0) == 0x0, "sub_0x675c530 arg4+0x0 field");
static_assert(offsetof(sub_675c530_arg4, f8) == 0x8, "sub_0x675c530 arg4+0x8 field");
static_assert(sizeof(sub_675c530_arg4) >= 0xc, "sub_0x675c530 arg4 sizeof lower bound");

static_assert(offsetof(sub_675c530_rsp, f20) == 0x20, "sub_0x675c530 rsp+0x20 field");
static_assert(offsetof(sub_675c530_rsp, f28) == 0x28, "sub_0x675c530 rsp+0x28 field");
static_assert(offsetof(sub_675c530_rsp, f30) == 0x30, "sub_0x675c530 rsp+0x30 field");
static_assert(offsetof(sub_675c530_rsp, f38) == 0x38, "sub_0x675c530 rsp+0x38 field");
static_assert(offsetof(sub_675c530_rsp, f40) == 0x40, "sub_0x675c530 rsp+0x40 field");
static_assert(offsetof(sub_675c530_rsp, fb0) == 0xb0, "sub_0x675c530 rsp+0xb0 field");
static_assert(sizeof(sub_675c530_rsp) >= 0xb8, "sub_0x675c530 rsp sizeof lower bound");

void* sub_675c530(void* self, void* out, void* elemPtr, std::uint32_t* value, const void* value2);

} // namespace native::helpers
