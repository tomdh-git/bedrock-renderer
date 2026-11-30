#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

#pragma pack(push, 1)
struct sub_e81de60_rcx {
    std::uint8_t pad0x00[0x400];
    void* f400;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e81de60_rdx {
    std::uint8_t pad0x00[0x10];
    void* f10;
    void* f18;
    std::uint16_t f20;
    std::uint8_t pad0x22[0xe];
    void* f30;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e81de60_r8 {
    std::uint8_t f0;
    std::uint8_t pad0x01[0x7];
    float f8;
    std::uint8_t fc;
    std::uint8_t pad0x0d[0x1];
    std::uint16_t fe;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e81de60_r15 {
    void* f0;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e81de60_rax {
    void* f0;
    std::uint8_t pad0x08[0x8];
    std::uint64_t f10;
    std::uint8_t pad0x18[0x60];
    void* f78;
    std::uint8_t pad0x80[0xf8];
    void* f178;
    void* f180;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e81de60_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint8_t f20;
    std::uint8_t pad0x21[0x7];
    std::uint8_t f28;
    std::uint8_t pad0x29[0x7];
    std::uint8_t f30;
    std::uint8_t pad0x31[0xf];
    void* f40;
    void* f48;
    std::uint16_t f50;
    std::uint8_t pad0x52[0x6];
    std::uint64_t f58;
    std::uint64_t f60;
    std::uint8_t pad0x68[0x8];
    std::uint64_t f70;
    std::uint8_t pad0x78[0x68];
    void* fe0;
    std::uint32_t fe8;
};
#pragma pack(pop)

static_assert(offsetof(sub_e81de60_rcx, f400) == 0x400, "sub_0xe81de60 rcx+0x400 field");
static_assert(sizeof(sub_e81de60_rcx) >= 0x408, "sub_0xe81de60 rcx sizeof lower bound");

static_assert(offsetof(sub_e81de60_rdx, f10) == 0x10, "sub_0xe81de60 rdx+0x10 field");
static_assert(offsetof(sub_e81de60_rdx, f18) == 0x18, "sub_0xe81de60 rdx+0x18 field");
static_assert(offsetof(sub_e81de60_rdx, f20) == 0x20, "sub_0xe81de60 rdx+0x20 field");
static_assert(offsetof(sub_e81de60_rdx, f30) == 0x30, "sub_0xe81de60 rdx+0x30 field");
static_assert(sizeof(sub_e81de60_rdx) >= 0x38, "sub_0xe81de60 rdx sizeof lower bound");

static_assert(offsetof(sub_e81de60_r8, f0) == 0x0, "sub_0xe81de60 r8+0x0 field");
static_assert(offsetof(sub_e81de60_r8, f8) == 0x8, "sub_0xe81de60 r8+0x8 field");
static_assert(offsetof(sub_e81de60_r8, fc) == 0xc, "sub_0xe81de60 r8+0xc field");
static_assert(offsetof(sub_e81de60_r8, fe) == 0xe, "sub_0xe81de60 r8+0xe field");
static_assert(sizeof(sub_e81de60_r8) >= 0x10, "sub_0xe81de60 r8 sizeof lower bound");

static_assert(offsetof(sub_e81de60_r15, f0) == 0x0, "sub_0xe81de60 r15+0x0 field");
static_assert(sizeof(sub_e81de60_r15) >= 0x8, "sub_0xe81de60 r15 sizeof lower bound");

static_assert(offsetof(sub_e81de60_rax, f0) == 0x0, "sub_0xe81de60 rax+0x0 field");
static_assert(offsetof(sub_e81de60_rax, f10) == 0x10, "sub_0xe81de60 rax+0x10 field");
static_assert(offsetof(sub_e81de60_rax, f78) == 0x78, "sub_0xe81de60 rax+0x78 field");
static_assert(offsetof(sub_e81de60_rax, f178) == 0x178, "sub_0xe81de60 rax+0x178 field");
static_assert(offsetof(sub_e81de60_rax, f180) == 0x180, "sub_0xe81de60 rax+0x180 field");
static_assert(sizeof(sub_e81de60_rax) >= 0x188, "sub_0xe81de60 rax sizeof lower bound");

static_assert(offsetof(sub_e81de60_rsp, f20) == 0x20, "sub_0xe81de60 rsp+0x20 field");
static_assert(offsetof(sub_e81de60_rsp, f28) == 0x28, "sub_0xe81de60 rsp+0x28 field");
static_assert(offsetof(sub_e81de60_rsp, f30) == 0x30, "sub_0xe81de60 rsp+0x30 field");
static_assert(offsetof(sub_e81de60_rsp, f40) == 0x40, "sub_0xe81de60 rsp+0x40 field");
static_assert(offsetof(sub_e81de60_rsp, f48) == 0x48, "sub_0xe81de60 rsp+0x48 field");
static_assert(offsetof(sub_e81de60_rsp, f50) == 0x50, "sub_0xe81de60 rsp+0x50 field");
static_assert(offsetof(sub_e81de60_rsp, f58) == 0x58, "sub_0xe81de60 rsp+0x58 field");
static_assert(offsetof(sub_e81de60_rsp, f60) == 0x60, "sub_0xe81de60 rsp+0x60 field");
static_assert(offsetof(sub_e81de60_rsp, f70) == 0x70, "sub_0xe81de60 rsp+0x70 field");
static_assert(offsetof(sub_e81de60_rsp, fe0) == 0xe0, "sub_0xe81de60 rsp+0xe0 field");
static_assert(offsetof(sub_e81de60_rsp, fe8) == 0xe8, "sub_0xe81de60 rsp+0xe8 field");
static_assert(sizeof(sub_e81de60_rsp) >= 0xec, "sub_0xe81de60 rsp sizeof lower bound");

void sub_e81de60(sub_e81de60_rcx* a, sub_e81de60_rdx* b, sub_e81de60_r8* c, void* d, void* e, std::uint32_t f);

} // namespace native::helpers