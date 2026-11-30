#pragma once

namespace native::helpers {

#pragma pack(push, 1)
struct sub_a77be0_rcx {
    std::uint8_t pad0x00[0x4];
    std::uint8_t f4;
    std::uint8_t pad0x05[0x3];
    void* f8;
    std::uint8_t f10;
    std::uint8_t pad0x11[0x1f];
    std::uint8_t f30;
    std::uint8_t pad0x31[0xb6f];
    void* fba0;
    void* fba8;
    std::uint8_t pad0xbb0[0x8];
    std::uint8_t fbb8;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_a77be0_rdx {
    std::uint64_t f0;
    std::uint64_t f8;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_a77be0_r9 {
    std::uint8_t f0;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_a77be0_rax {
    std::uint8_t pad0x00[0x8];
    std::int8_t f8;
    std::uint8_t pad0x09[0x3];
    std::uint32_t fc;
    std::uint8_t f10;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_a77be0_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint8_t f20;
    std::uint8_t pad0x21[0x7];
    std::uint8_t f28;
    std::uint8_t pad0x29[0x7];
    std::uint8_t f30;
    std::uint8_t pad0x31[0x7];
    std::uint8_t f38;
};
#pragma pack(pop)

static_assert(offsetof(sub_a77be0_rcx, f4) == 0x4, "sub_0xa77be0 rcx+0x4 field");
static_assert(offsetof(sub_a77be0_rcx, f8) == 0x8, "sub_0xa77be0 rcx+0x8 field");
static_assert(offsetof(sub_a77be0_rcx, f10) == 0x10, "sub_0xa77be0 rcx+0x10 field");
static_assert(offsetof(sub_a77be0_rcx, f30) == 0x30, "sub_0xa77be0 rcx+0x30 field");
static_assert(offsetof(sub_a77be0_rcx, fba0) == 0xba0, "sub_0xa77be0 rcx+0xba0 field");
static_assert(offsetof(sub_a77be0_rcx, fba8) == 0xba8, "sub_0xa77be0 rcx+0xba8 field");
static_assert(offsetof(sub_a77be0_rcx, fbb8) == 0xbb8, "sub_0xa77be0 rcx+0xbb8 field");
static_assert(sizeof(sub_a77be0_rcx) >= 0xbb9, "sub_0xa77be0 rcx sizeof lower bound");

static_assert(offsetof(sub_a77be0_rdx, f0) == 0x0, "sub_0xa77be0 rdx+0x0 field");
static_assert(offsetof(sub_a77be0_rdx, f8) == 0x8, "sub_0xa77be0 rdx+0x8 field");
static_assert(sizeof(sub_a77be0_rdx) >= 0x10, "sub_0xa77be0 rdx sizeof lower bound");

static_assert(offsetof(sub_a77be0_r9, f0) == 0x0, "sub_0xa77be0 r9+0x0 field");
static_assert(sizeof(sub_a77be0_r9) >= 0x1, "sub_0xa77be0 r9 sizeof lower bound");

static_assert(offsetof(sub_a77be0_rax, f8) == 0x8, "sub_0xa77be0 rax+0x8 field");
static_assert(offsetof(sub_a77be0_rax, fc) == 0xc, "sub_0xa77be0 rax+0xc field");
static_assert(offsetof(sub_a77be0_rax, f10) == 0x10, "sub_0xa77be0 rax+0x10 field");
static_assert(sizeof(sub_a77be0_rax) >= 0x11, "sub_0xa77be0 rax sizeof lower bound");

static_assert(offsetof(sub_a77be0_rsp, f20) == 0x20, "sub_0xa77be0 rsp+0x20 field");
static_assert(offsetof(sub_a77be0_rsp, f28) == 0x28, "sub_0xa77be0 rsp+0x28 field");
static_assert(offsetof(sub_a77be0_rsp, f30) == 0x30, "sub_0xa77be0 rsp+0x30 field");
static_assert(offsetof(sub_a77be0_rsp, f38) == 0x38, "sub_0xa77be0 rsp+0x38 field");
static_assert(sizeof(sub_a77be0_rsp) >= 0x39, "sub_0xa77be0 rsp sizeof lower bound");

void* sub_a77be0(void* self, void* arg);

} // namespace native::helpers