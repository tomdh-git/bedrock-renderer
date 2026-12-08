#pragma once

#include <cstdint>
#include <cstddef>

namespace native::helpers {

#pragma pack(push, 1)
struct sub_e81de60_global_12bb4910 {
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
struct sub_e81de60_stack {
    std::uint8_t pad0x00[0x20];
    void* f20;
    std::uint8_t pad0x28[0x8];
    void* f30;
    std::uint8_t pad0x38[0x8];
    void* f40;
    void* f48;
    std::uint64_t f50;
    std::uint64_t f58;
    float f60[4];
    std::uint64_t f70;
};
#pragma pack(pop)

static_assert(offsetof(sub_e81de60_global_12bb4910, f400) == 0x400, "global_12bb4910+0x400");
static_assert(sizeof(sub_e81de60_global_12bb4910) >= 0x408, "global_12bb4910 sizeof");

static_assert(offsetof(sub_e81de60_rdx, f10) == 0x10, "rdx+0x10");
static_assert(offsetof(sub_e81de60_rdx, f18) == 0x18, "rdx+0x18");
static_assert(offsetof(sub_e81de60_rdx, f20) == 0x20, "rdx+0x20");
static_assert(offsetof(sub_e81de60_rdx, f30) == 0x30, "rdx+0x30");
static_assert(sizeof(sub_e81de60_rdx) >= 0x38, "rdx sizeof");

static_assert(offsetof(sub_e81de60_r8, f0) == 0x0, "r8+0x0");
static_assert(offsetof(sub_e81de60_r8, f8) == 0x8, "r8+0x8");
static_assert(offsetof(sub_e81de60_r8, fc) == 0xc, "r8+0xc");
static_assert(offsetof(sub_e81de60_r8, fe) == 0xe, "r8+0xe");
static_assert(sizeof(sub_e81de60_r8) >= 0x10, "r8 sizeof");

static_assert(offsetof(sub_e81de60_r15, f0) == 0x0, "r15+0x0");
static_assert(sizeof(sub_e81de60_r15) >= 0x8, "r15 sizeof");

static_assert(offsetof(sub_e81de60_rax, f0) == 0x0, "rax+0x0");
static_assert(offsetof(sub_e81de60_rax, f10) == 0x10, "rax+0x10");
static_assert(offsetof(sub_e81de60_rax, f78) == 0x78, "rax+0x78");
static_assert(offsetof(sub_e81de60_rax, f178) == 0x178, "rax+0x178");
static_assert(offsetof(sub_e81de60_rax, f180) == 0x180, "rax+0x180");
static_assert(sizeof(sub_e81de60_rax) >= 0x188, "rax sizeof");

static_assert(offsetof(sub_e81de60_stack, f20) == 0x20, "stack+0x20");
static_assert(offsetof(sub_e81de60_stack, f30) == 0x30, "stack+0x30");
static_assert(offsetof(sub_e81de60_stack, f40) == 0x40, "stack+0x40");
static_assert(offsetof(sub_e81de60_stack, f48) == 0x48, "stack+0x48");
static_assert(offsetof(sub_e81de60_stack, f50) == 0x50, "stack+0x50");
static_assert(offsetof(sub_e81de60_stack, f58) == 0x58, "stack+0x58");
static_assert(offsetof(sub_e81de60_stack, f60) == 0x60, "stack+0x60");
static_assert(offsetof(sub_e81de60_stack, f70) == 0x70, "stack+0x70");
static_assert(sizeof(sub_e81de60_stack) == 0x78, "stack sizeof 0x78");

void sub_e81de60(void* a, sub_e81de60_rdx* b, sub_e81de60_r8* c, void* d, void* e, std::uint32_t f);

} // namespace native::helpers