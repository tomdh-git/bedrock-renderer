#pragma once

namespace native::helpers {

#pragma pack(push, 1)
struct sub_bc45780_rcx {
    std::uint8_t f0;
    std::uint8_t pad0x01[0x7];
    std::uint64_t f8;
    std::uint8_t pad0x10[0x10];
    std::uint64_t f20;
    void* f28;
    std::uint8_t pad0x30[0x10];
    void* f40;
    std::uint8_t pad0x48[0x8];
    void* f50;
    std::uint8_t pad0x58[0x8];
    void* f60;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bc45780_rdx {
    std::uint64_t f0[2];
    std::uint64_t f10[2];
    std::uint64_t f20[2];
    std::uint64_t f30;
    std::uint64_t f38[2];
    std::uint64_t f48[2];
    std::uint32_t f58;
    std::uint16_t f5c;
    std::uint8_t pad0x5e[0x2];
    std::uint64_t f60[2];
    std::uint64_t f70;
    std::uint8_t f78;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bc45780_r14 {
    std::uint64_t f0;
    std::uint64_t f8;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bc45780_rax {
    void* f0[2];
    std::uint64_t f10[2];
    std::uint64_t f20[2];
    std::uint8_t f30;
    std::uint8_t pad0x31[0x7];
    std::uint64_t f38[2];
    std::uint64_t f48[2];
    std::uint8_t f58;
    std::uint8_t pad0x59[0x3];
    std::uint8_t f5c;
    std::uint8_t pad0x5d[0x3];
    std::uint64_t f60[2];
    std::uint8_t f70;
    std::uint8_t pad0x71[0x7];
    std::uint8_t f78;
    std::uint8_t pad0x79[0xf8f];
    std::uint64_t f1008;
};
#pragma pack(pop)

static_assert(offsetof(sub_bc45780_rcx, f0) == 0x0, "sub_0xbc45780 rcx+0x0 field");
static_assert(offsetof(sub_bc45780_rcx, f8) == 0x8, "sub_0xbc45780 rcx+0x8 field");
static_assert(offsetof(sub_bc45780_rcx, f20) == 0x20, "sub_0xbc45780 rcx+0x20 field");
static_assert(offsetof(sub_bc45780_rcx, f28) == 0x28, "sub_0xbc45780 rcx+0x28 field");
static_assert(offsetof(sub_bc45780_rcx, f40) == 0x40, "sub_0xbc45780 rcx+0x40 field");
static_assert(offsetof(sub_bc45780_rcx, f50) == 0x50, "sub_0xbc45780 rcx+0x50 field");
static_assert(offsetof(sub_bc45780_rcx, f60) == 0x60, "sub_0xbc45780 rcx+0x60 field");
static_assert(sizeof(sub_bc45780_rcx) >= 0x68, "sub_0xbc45780 rcx sizeof lower bound");

static_assert(offsetof(sub_bc45780_rdx, f0) == 0x0, "sub_0xbc45780 rdx+0x0 field");
static_assert(offsetof(sub_bc45780_rdx, f10) == 0x10, "sub_0xbc45780 rdx+0x10 field");
static_assert(offsetof(sub_bc45780_rdx, f20) == 0x20, "sub_0xbc45780 rdx+0x20 field");
static_assert(offsetof(sub_bc45780_rdx, f30) == 0x30, "sub_0xbc45780 rdx+0x30 field");
static_assert(offsetof(sub_bc45780_rdx, f38) == 0x38, "sub_0xbc45780 rdx+0x38 field");
static_assert(offsetof(sub_bc45780_rdx, f48) == 0x48, "sub_0xbc45780 rdx+0x48 field");
static_assert(offsetof(sub_bc45780_rdx, f58) == 0x58, "sub_0xbc45780 rdx+0x58 field");
static_assert(offsetof(sub_bc45780_rdx, f5c) == 0x5c, "sub_0xbc45780 rdx+0x5c field");
static_assert(offsetof(sub_bc45780_rdx, f60) == 0x60, "sub_0xbc45780 rdx+0x60 field");
static_assert(offsetof(sub_bc45780_rdx, f70) == 0x70, "sub_0xbc45780 rdx+0x70 field");
static_assert(offsetof(sub_bc45780_rdx, f78) == 0x78, "sub_0xbc45780 rdx+0x78 field");
static_assert(sizeof(sub_bc45780_rdx) >= 0x79, "sub_0xbc45780 rdx sizeof lower bound");

static_assert(offsetof(sub_bc45780_r14, f0) == 0x0, "sub_0xbc45780 r14+0x0 field");
static_assert(offsetof(sub_bc45780_r14, f8) == 0x8, "sub_0xbc45780 r14+0x8 field");
static_assert(sizeof(sub_bc45780_r14) >= 0x10, "sub_0xbc45780 r14 sizeof lower bound");

static_assert(offsetof(sub_bc45780_rax, f0) == 0x0, "sub_0xbc45780 rax+0x0 field");
static_assert(offsetof(sub_bc45780_rax, f10) == 0x10, "sub_0xbc45780 rax+0x10 field");
static_assert(offsetof(sub_bc45780_rax, f20) == 0x20, "sub_0xbc45780 rax+0x20 field");
static_assert(offsetof(sub_bc45780_rax, f30) == 0x30, "sub_0xbc45780 rax+0x30 field");
static_assert(offsetof(sub_bc45780_rax, f38) == 0x38, "sub_0xbc45780 rax+0x38 field");
static_assert(offsetof(sub_bc45780_rax, f48) == 0x48, "sub_0xbc45780 rax+0x48 field");
static_assert(offsetof(sub_bc45780_rax, f58) == 0x58, "sub_0xbc45780 rax+0x58 field");
static_assert(offsetof(sub_bc45780_rax, f5c) == 0x5c, "sub_0xbc45780 rax+0x5c field");
static_assert(offsetof(sub_bc45780_rax, f60) == 0x60, "sub_0xbc45780 rax+0x60 field");
static_assert(offsetof(sub_bc45780_rax, f70) == 0x70, "sub_0xbc45780 rax+0x70 field");
static_assert(offsetof(sub_bc45780_rax, f78) == 0x78, "sub_0xbc45780 rax+0x78 field");
static_assert(offsetof(sub_bc45780_rax, f1008) == 0x1008, "sub_0xbc45780 rax+0x1008 field");
static_assert(sizeof(sub_bc45780_rax) >= 0x1010, "sub_0xbc45780 rax sizeof lower bound");

bool sub_bc45780(void* a0, void* a1);

} // namespace native::helpers
