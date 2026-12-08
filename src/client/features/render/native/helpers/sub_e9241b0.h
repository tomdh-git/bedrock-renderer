#pragma once

namespace native::helpers {

#pragma pack(push, 1)
struct sub_e9241b0_rcx {
    void* f0;
    std::uint8_t pad0x08[0x1a0];
    void* f1a8;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e9241b0_rdx {
    void* f0;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e9241b0_r8 {
    void* f0;
    std::uint32_t f8;
    std::uint8_t fc;
    std::uint8_t pad0x0d[0x3];
    void* f10;
    std::uint64_t f18[2];
    std::uint32_t f28;
    std::uint32_t f2c;
    std::uint64_t f30;
    std::uint8_t pad0x38[0x8];
    std::uint8_t f40;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e9241b0_r9 {
    void* f0;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e9241b0_rax {
    void* f0;
    std::uint8_t pad0x08[0x8];
    void* f10;
    std::uint8_t pad0x18[0x60];
    void* f78;
    std::uint8_t pad0x80[0x58];
    void* fd8;
    void* fe0;
    std::uint8_t pad0xe8[0x40];
    void* f128;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e9241b0_rsp {
    std::uint8_t pad0x00[0x20];
    void* f20;
    std::uint64_t f28;
    void* f30;
    std::uint8_t pad0x38[0x8];
    void* f40;
    void* f48;
    std::uint8_t f50[16];
    std::uint8_t f60;
    std::uint8_t pad0x61[0x7];
    void* f68;
    std::uint32_t f70;
    std::uint8_t f74;
    std::uint8_t pad0x75[0x3];
    std::uint64_t f78;
    std::uint64_t f80[2];
    std::uint32_t f90;
    std::uint32_t f94;
    void* f98;
    std::uint8_t pad0xa0[0x7];
    std::uint8_t fa7;
    void* fa8;
    std::uint8_t pad0xb0[0x90];
    std::uint64_t f140;
};
#pragma pack(pop)

static_assert(offsetof(sub_e9241b0_rcx, f0) == 0x0, "rcx f0");
static_assert(offsetof(sub_e9241b0_rcx, f1a8) == 0x1a8, "rcx f1a8");
static_assert(offsetof(sub_e9241b0_rdx, f0) == 0x0, "rdx f0");
static_assert(offsetof(sub_e9241b0_r8, f0) == 0x0, "r8 f0");
static_assert(offsetof(sub_e9241b0_r8, f8) == 0x8, "r8 f8");
static_assert(offsetof(sub_e9241b0_r8, fc) == 0xc, "r8 fc");
static_assert(offsetof(sub_e9241b0_r8, f10) == 0x10, "r8 f10");
static_assert(offsetof(sub_e9241b0_r8, f18) == 0x18, "r8 f18");
static_assert(offsetof(sub_e9241b0_r8, f28) == 0x28, "r8 f28");
static_assert(offsetof(sub_e9241b0_r8, f2c) == 0x2c, "r8 f2c");
static_assert(offsetof(sub_e9241b0_r8, f30) == 0x30, "r8 f30");
static_assert(offsetof(sub_e9241b0_r8, f40) == 0x40, "r8 f40");
static_assert(offsetof(sub_e9241b0_r9, f0) == 0x0, "r9 f0");
static_assert(offsetof(sub_e9241b0_rax, f0) == 0x0, "rax f0");
static_assert(offsetof(sub_e9241b0_rax, f10) == 0x10, "rax f10");
static_assert(offsetof(sub_e9241b0_rax, f78) == 0x78, "rax f78");
static_assert(offsetof(sub_e9241b0_rax, fd8) == 0xd8, "rax fd8");
static_assert(offsetof(sub_e9241b0_rax, fe0) == 0xe0, "rax fe0");
static_assert(offsetof(sub_e9241b0_rax, f128) == 0x128, "rax f128");
static_assert(offsetof(sub_e9241b0_rsp, f20) == 0x20, "rsp f20");
static_assert(offsetof(sub_e9241b0_rsp, f28) == 0x28, "rsp f28");
static_assert(offsetof(sub_e9241b0_rsp, f30) == 0x30, "rsp f30");
static_assert(offsetof(sub_e9241b0_rsp, f40) == 0x40, "rsp f40");
static_assert(offsetof(sub_e9241b0_rsp, f48) == 0x48, "rsp f48");
static_assert(offsetof(sub_e9241b0_rsp, f50) == 0x50, "rsp f50");
static_assert(offsetof(sub_e9241b0_rsp, f60) == 0x60, "rsp f60");
static_assert(offsetof(sub_e9241b0_rsp, f68) == 0x68, "rsp f68");
static_assert(offsetof(sub_e9241b0_rsp, f70) == 0x70, "rsp f70");
static_assert(offsetof(sub_e9241b0_rsp, f74) == 0x74, "rsp f74");
static_assert(offsetof(sub_e9241b0_rsp, f78) == 0x78, "rsp f78");
static_assert(offsetof(sub_e9241b0_rsp, f80) == 0x80, "rsp f80");
static_assert(offsetof(sub_e9241b0_rsp, f90) == 0x90, "rsp f90");
static_assert(offsetof(sub_e9241b0_rsp, f94) == 0x94, "rsp f94");
static_assert(offsetof(sub_e9241b0_rsp, f98) == 0x98, "rsp f98");
static_assert(offsetof(sub_e9241b0_rsp, fa7) == 0xa7, "rsp fa7");
static_assert(offsetof(sub_e9241b0_rsp, fa8) == 0xa8, "rsp fa8");
static_assert(offsetof(sub_e9241b0_rsp, f140) == 0x140, "rsp f140");

std::uintptr_t sub_e9241b0(sub_e9241b0_rcx* a1, sub_e9241b0_rdx* a2, sub_e9241b0_r8* a3, sub_e9241b0_r9* a4);

} // namespace native::helpers