#pragma once

namespace native::helpers {

#pragma pack(push, 1)
struct sub_8b9e5f0_rcx {
    void* f0;   // +0x00: void* R
    void* f8;   // +0x08: void* R
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding
    void* f18;   // +0x18: void* R/W
    std::uint64_t f20[2];   // +0x20: std::uint64_t[2] R
    void* f30;   // +0x30: void* R/W
    std::uint32_t f38;   // +0x38: std::uint32_t R
    std::uint32_t f3c;   // +0x3c: std::uint32_t R
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_8b9e5f0_rdx {
    std::uint8_t f0;   // +0x00: std::uint8_t W
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding
    std::uint8_t f8;   // +0x08: std::uint8_t W
    std::uint8_t pad0x09[0x7];   // +0x09..+0x0f padding
    std::uint64_t f10[2];   // +0x10: std::uint64_t[2] W
    std::uint8_t f20;   // +0x20: std::uint8_t W
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding
    std::uint8_t f28;   // +0x28: std::uint8_t W
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_8b9e5f0_r8 {
    void* f0;   // +0x00: void* R
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_8b9e5f0_r12 {
    std::uint16_t f0;   // +0x00: std::uint16_t R/W
    std::uint8_t pad0x02[0x2];   // +0x02..+0x03 padding
    std::uint32_t f4;   // +0x04: std::uint32_t R/W
    std::uint32_t f8;   // +0x08: std::uint32_t R/W
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_8b9e5f0_r14 {
    std::uint8_t pad0x00[0x10];   // +0x00..+0x0f padding
    std::uint8_t f10;   // +0x10: std::uint8_t R
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_8b9e5f0_rax {
    std::uint8_t f0;   // +0x00: std::uint8_t W
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding
    void* f8;   // +0x08: void* R/W
    std::uint8_t f10;   // +0x10: std::uint8_t R
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding
    void* f18;   // +0x18: void* R
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_8b9e5f0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding
    std::uint64_t f20;   // +0x20: std::uint64_t W
    std::uint32_t f28;   // +0x28: std::uint32_t W
    std::uint8_t pad0x2c[0xc];   // +0x2c..+0x37 padding
    std::uint16_t f38;   // +0x38: std::uint16_t R/W
    std::uint8_t pad0x3a[0x6];   // +0x3a..+0x3f padding
    std::uint64_t f40[2];   // +0x40: std::uint64_t[2] W
};
#pragma pack(pop)

static_assert(offsetof(sub_8b9e5f0_rcx, f0) == 0x0, "sub_0x8b9e5f0 rcx+0x0 field");
static_assert(offsetof(sub_8b9e5f0_rcx, f8) == 0x8, "sub_0x8b9e5f0 rcx+0x8 field");
static_assert(offsetof(sub_8b9e5f0_rcx, f18) == 0x18, "sub_0x8b9e5f0 rcx+0x18 field");
static_assert(offsetof(sub_8b9e5f0_rcx, f20) == 0x20, "sub_0x8b9e5f0 rcx+0x20 field");
static_assert(offsetof(sub_8b9e5f0_rcx, f30) == 0x30, "sub_0x8b9e5f0 rcx+0x30 field");
static_assert(offsetof(sub_8b9e5f0_rcx, f38) == 0x38, "sub_0x8b9e5f0 rcx+0x38 field");
static_assert(offsetof(sub_8b9e5f0_rcx, f3c) == 0x3c, "sub_0x8b9e5f0 rcx+0x3c field");
static_assert(sizeof(sub_8b9e5f0_rcx) >= 0x40, "sub_0x8b9e5f0 rcx sizeof lower bound");

static_assert(offsetof(sub_8b9e5f0_rdx, f0) == 0x0, "sub_0x8b9e5f0 rdx+0x0 field");
static_assert(offsetof(sub_8b9e5f0_rdx, f8) == 0x8, "sub_0x8b9e5f0 rdx+0x8 field");
static_assert(offsetof(sub_8b9e5f0_rdx, f10) == 0x10, "sub_0x8b9e5f0 rdx+0x10 field");
static_assert(offsetof(sub_8b9e5f0_rdx, f20) == 0x20, "sub_0x8b9e5f0 rdx+0x20 field");
static_assert(offsetof(sub_8b9e5f0_rdx, f28) == 0x28, "sub_0x8b9e5f0 rdx+0x28 field");
static_assert(sizeof(sub_8b9e5f0_rdx) >= 0x29, "sub_0x8b9e5f0 rdx sizeof lower bound");

static_assert(offsetof(sub_8b9e5f0_r8, f0) == 0x0, "sub_0x8b9e5f0 r8+0x0 field");
static_assert(sizeof(sub_8b9e5f0_r8) >= 0x8, "sub_0x8b9e5f0 r8 sizeof lower bound");

static_assert(offsetof(sub_8b9e5f0_r12, f0) == 0x0, "sub_0x8b9e5f0 r12+0x0 field");
static_assert(offsetof(sub_8b9e5f0_r12, f4) == 0x4, "sub_0x8b9e5f0 r12+0x4 field");
static_assert(offsetof(sub_8b9e5f0_r12, f8) == 0x8, "sub_0x8b9e5f0 r12+0x8 field");
static_assert(sizeof(sub_8b9e5f0_r12) >= 0xc, "sub_0x8b9e5f0 r12 sizeof lower bound");

static_assert(offsetof(sub_8b9e5f0_r14, f10) == 0x10, "sub_0x8b9e5f0 r14+0x10 field");
static_assert(sizeof(sub_8b9e5f0_r14) >= 0x11, "sub_0x8b9e5f0 r14 sizeof lower bound");

static_assert(offsetof(sub_8b9e5f0_rax, f0) == 0x0, "sub_0x8b9e5f0 rax+0x0 field");
static_assert(offsetof(sub_8b9e5f0_rax, f8) == 0x8, "sub_0x8b9e5f0 rax+0x8 field");
static_assert(offsetof(sub_8b9e5f0_rax, f10) == 0x10, "sub_0x8b9e5f0 rax+0x10 field");
static_assert(offsetof(sub_8b9e5f0_rax, f18) == 0x18, "sub_0x8b9e5f0 rax+0x18 field");
static_assert(sizeof(sub_8b9e5f0_rax) >= 0x20, "sub_0x8b9e5f0 rax sizeof lower bound");

static_assert(offsetof(sub_8b9e5f0_rsp, f20) == 0x20, "sub_0x8b9e5f0 rsp+0x20 field");
static_assert(offsetof(sub_8b9e5f0_rsp, f28) == 0x28, "sub_0x8b9e5f0 rsp+0x28 field");
static_assert(offsetof(sub_8b9e5f0_rsp, f38) == 0x38, "sub_0x8b9e5f0 rsp+0x38 field");
static_assert(offsetof(sub_8b9e5f0_rsp, f40) == 0x40, "sub_0x8b9e5f0 rsp+0x40 field");
static_assert(sizeof(sub_8b9e5f0_rsp) >= 0x50, "sub_0x8b9e5f0 rsp sizeof lower bound");

using sub_bc70ca0_t = void(*)(void* ctx, std::uint16_t* out, std::uint32_t w, std::uint32_t h, std::uint16_t flags);
using sub_bc70ea0_t = void(*)(void* ctx, std::uint16_t* out, std::uint32_t w, std::uint32_t h, void* src);
using sub_bc70ff0_t = void(*)(void* ctx, std::uint16_t dx, std::uint32_t d32, std::uint64_t q64);
using sub_bc71140_t = void(*)(void* ctx, std::uint16_t dx, void* src);
using sub_ebce390_t = void(*)(void* dst, void* src, std::uint64_t size);
using sub_ebce5e0_t = std::int32_t(*)(void* str, std::int32_t maxLen);
using sub_eec6d80_t = void(*)(void* exceptionInfo);
using sub_78ed0_t = void(*)();

std::uintptr_t sub_8b9e5f0(sub_8b9e5f0_rcx* a0, sub_8b9e5f0_rdx* a1, sub_8b9e5f0_r8* a2);

} // namespace native::helpers