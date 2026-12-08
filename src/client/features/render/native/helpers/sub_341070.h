#pragma once

namespace native::helpers {

#pragma pack(push, 1)
struct sub_341070_rcx {
    std::uint8_t pad0x00[0x4];
    void* f4;
    std::uint8_t pad0x0C[0x6C];
    std::uint8_t f78;
    std::uint8_t pad0x79[0x17];
    std::uint8_t f90;
    std::uint8_t pad0x91[0x47];
    std::uint64_t fd8[2];
    std::uint8_t fe8;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_341070_rdx {
    std::uint8_t f0;
    std::uint8_t pad0x01[0x17];
    void* f18;
    std::uint8_t pad0x20[0x18];
    void* f38;
    std::uint8_t pad0x40[0x10];
    void* f50;
    std::uint8_t pad0x58[0x10];
    std::uint8_t f68;
    std::uint8_t pad0x69[0x7];
    std::uint8_t f70;
    std::uint8_t pad0x71[0x7];
    void* f78;
    std::uint64_t f80;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_341070_rax {
    std::uint8_t f0;
    std::uint8_t pad0x01[0x3];
    void* f4;
    std::uint8_t pad0x0C[0x6C];
    void* f78;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_341070_rbp {
    std::uint64_t f0;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_341070_rsp {
    std::uint8_t pad0x00[0x30];
    std::uint8_t f30;
};
#pragma pack(pop)

static_assert(offsetof(sub_341070_rcx, f4) == 0x4, "sub_0x341070 rcx+0x4 field");
static_assert(offsetof(sub_341070_rcx, f78) == 0x78, "sub_0x341070 rcx+0x78 field");
static_assert(offsetof(sub_341070_rcx, f90) == 0x90, "sub_0x341070 rcx+0x90 field");
static_assert(offsetof(sub_341070_rcx, fd8) == 0xd8, "sub_0x341070 rcx+0xd8 field");
static_assert(offsetof(sub_341070_rcx, fe8) == 0xe8, "sub_0x341070 rcx+0xe8 field");
static_assert(sizeof(sub_341070_rcx) >= 0xe9, "sub_0x341070 rcx sizeof lower bound");

static_assert(offsetof(sub_341070_rdx, f0) == 0x0, "sub_0x341070 rdx+0x0 field");
static_assert(offsetof(sub_341070_rdx, f18) == 0x18, "sub_0x341070 rdx+0x18 field");
static_assert(offsetof(sub_341070_rdx, f38) == 0x38, "sub_0x341070 rdx+0x38 field");
static_assert(offsetof(sub_341070_rdx, f50) == 0x50, "sub_0x341070 rdx+0x50 field");
static_assert(offsetof(sub_341070_rdx, f68) == 0x68, "sub_0x341070 rdx+0x68 field");
static_assert(offsetof(sub_341070_rdx, f70) == 0x70, "sub_0x341070 rdx+0x70 field");
static_assert(offsetof(sub_341070_rdx, f78) == 0x78, "sub_0x341070 rdx+0x78 field");
static_assert(offsetof(sub_341070_rdx, f80) == 0x80, "sub_0x341070 rdx+0x80 field");
static_assert(sizeof(sub_341070_rdx) >= 0x88, "sub_0x341070 rdx sizeof lower bound");

static_assert(offsetof(sub_341070_rax, f0) == 0x0, "sub_0x341070 rax+0x0 field");
static_assert(offsetof(sub_341070_rax, f4) == 0x4, "sub_0x341070 rax+0x4 field");
static_assert(offsetof(sub_341070_rax, f78) == 0x78, "sub_0x341070 rax+0x78 field");
static_assert(sizeof(sub_341070_rax) >= 0x80, "sub_0x341070 rax sizeof lower bound");

static_assert(offsetof(sub_341070_rbp, f0) == 0x0, "sub_0x341070 rbp+0x0 field");
static_assert(sizeof(sub_341070_rbp) >= 0x8, "sub_0x341070 rbp sizeof lower bound");

static_assert(offsetof(sub_341070_rsp, f30) == 0x30, "sub_0x341070 rsp+0x30 field");
static_assert(sizeof(sub_341070_rsp) >= 0x31, "sub_0x341070 rsp sizeof lower bound");

uintptr_t sub_341070(void* self, void* a2, void* a3, std::uint32_t a4);

} // namespace native::helpers
