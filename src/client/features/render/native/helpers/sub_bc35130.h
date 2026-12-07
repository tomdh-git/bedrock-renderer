#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

#pragma pack(push, 1)
struct sub_bc35130_rcx {
    std::uint8_t pad0x00[0x2c8];
    std::uint8_t f2c8;
    std::uint8_t pad0x2c9[0x3f];
    std::uint8_t f308;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bc35130_rdx {
    void* f0;
    std::uint8_t pad0x08[0x8];
    std::uint64_t f10;
    std::uint8_t pad0x18[0x28];
    std::uint8_t f40;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bc35130_r9 {
    std::uint64_t f0[2];
    std::uint64_t f10[2];
    std::uint64_t f20[2];
    std::uint64_t f30[2];
    std::uint64_t f40[2];
    std::uint64_t f50[2];
    std::uint64_t f60[2];
    std::uint64_t f70[2];
    std::uint64_t f80[2];
    std::uint32_t f90;
    std::uint64_t f94[2];
    std::uint64_t fa4[2];
    std::uint64_t fb4[2];
    std::uint64_t fc4[2];
    std::uint64_t fd4[2];
    std::uint64_t fe4[2];
    std::uint64_t ff4[2];
    std::uint64_t f104[2];
    std::uint64_t f114[2];
    std::uint64_t f124[2];
    std::uint32_t f134;
    std::uint8_t f138;
    std::uint8_t pad0x139[0x3];
    std::uint64_t f13c[2];
    std::uint64_t f14c[2];
    std::uint64_t f15c[2];
    std::uint8_t pad0x16c[0xf];
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bc35130_rbp {
    std::uint8_t f0;
    std::uint8_t pad0x01[0xf];
    std::uint8_t f10;
    std::uint8_t pad0x11[0xf];
    std::uint8_t f20;
    std::uint8_t pad0x21[0xf];
    std::uint8_t f30;
    std::uint8_t pad0x31[0xf];
    std::uint8_t f40;
    std::uint8_t pad0x41[0x3];
    std::uint64_t f44[2];
    std::uint64_t f54[2];
    std::uint64_t f64[2];
    std::uint64_t f74[2];
    std::uint64_t f84[2];
    std::uint64_t f94[2];
    std::uint64_t fa4[2];
    std::uint64_t fb4[2];
    std::uint64_t fc4[2];
    std::uint64_t fd4[2];
    std::uint8_t fe4;
    std::uint8_t pad0xe5[0x3];
    std::uint8_t fe8;
    std::uint8_t pad0xe9[0x3];
    std::uint64_t fec[2];
    std::uint64_t ffc[2];
    std::uint64_t f10c[2];
    std::uint8_t pad0x11c[0x14];
    std::uint8_t f130;
    std::uint8_t pad0x131[0x7];
    std::uint64_t f138;
    std::uint64_t f140;
    std::uint8_t pad0x148[0x38];
    std::uint8_t f180;
    std::uint8_t pad0x181[0xf];
    void* f190;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bc35130_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint64_t f20[2];
    std::uint8_t pad0x30[0x50];
    std::uint8_t f80;
};
#pragma pack(pop)

static_assert(offsetof(sub_bc35130_rcx, f2c8) == 0x2c8, "sub_0xbc35130 rcx+0x2c8 field");
static_assert(offsetof(sub_bc35130_rcx, f308) == 0x308, "sub_0xbc35130 rcx+0x308 field");
static_assert(sizeof(sub_bc35130_rcx) >= 0x309, "sub_0xbc35130 rcx sizeof lower bound");

static_assert(offsetof(sub_bc35130_rdx, f0) == 0x0, "sub_0xbc35130 rdx+0x0 field");
static_assert(offsetof(sub_bc35130_rdx, f10) == 0x10, "sub_0xbc35130 rdx+0x10 field");
static_assert(offsetof(sub_bc35130_rdx, f40) == 0x40, "sub_0xbc35130 rdx+0x40 field");
static_assert(sizeof(sub_bc35130_rdx) >= 0x41, "sub_0xbc35130 rdx sizeof lower bound");

static_assert(offsetof(sub_bc35130_r9, f0) == 0x0, "sub_0xbc35130 r9+0x0 field");
static_assert(offsetof(sub_bc35130_rbp, f138) == 0x138, "sub_0xbc35130 rbp+0x138 field");
static_assert(offsetof(sub_bc35130_rbp, f190) == 0x190, "sub_0xbc35130 rbp+0x190 field");
static_assert(sizeof(sub_bc35130_rbp) >= 0x198, "sub_0xbc35130 rbp sizeof lower bound");

extern "C" void sub_bc353b0(void*, void*, void*, void*);
extern "C" void sub_6760450(void*, void*);
extern "C" void sub_e935700(void*, void*, void*, void*);

uintptr_t sub_bc35130(void* a0, void* a1, void* a2, void* a3);

} // namespace native::helpers