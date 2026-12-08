#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_67cfd80, reverse-engineered from the disassembly
// of [0x67cfd80, 0x67d0270), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are decision.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

#pragma pack(push, 1)
struct sub_67cfd80_rcx {
    void* f0;
    std::uint32_t f8;
    std::uint32_t fc;
    std::uint8_t pad0x10[0x30];
    std::uint8_t f40;
    std::uint8_t pad0x41[0x7];
    void* f48;
    std::uint8_t pad0x50[0x8];
    void* f58;
    std::uint8_t pad0x60[0x10];
    std::uint64_t f70;
    std::uint8_t pad0x78[0x8];
    std::uint8_t f80;
    std::uint8_t pad0x81[0x7];
    void* f88;
    void* f90;
    std::uint8_t pad0x98[0x4c];
    std::uint32_t fe4;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67cfd80_rdx {
    std::uint64_t f0[2];
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67cfd80_r8 {
    void* f0;
    void* f8;
    std::uint8_t f10;
    std::uint8_t pad0x11[0xf];
    void* f20;
    void* f28;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67cfd80_r9 {
    void* f0;
    std::uint32_t f8;
    std::uint32_t fc;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67cfd80_r15 {
    std::uint8_t pad0x00[0x8];
    void* f8;
    std::uint64_t f10;
    std::uint64_t f18;
    void* f20;
    void* f28;
    std::uint8_t f30;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67cfd80_rax {
    void* f0[2];
    void* f10[2];
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67cfd80_rbp {
    std::uint8_t pad0x00[0x68];
    std::uint8_t f68;
    std::uint8_t pad0x69[0x77];
    void* fe0;
    std::uint8_t pad0xe8[0x70];
    std::uint8_t f158;
    std::uint8_t pad0x159[0x7];
    std::uint8_t f160;
    std::uint8_t pad0x161[0xf];
    std::uint8_t f170;
    std::uint8_t pad0x171[0x7];
    std::uint64_t f178;
    std::uint8_t pad0x180[0x8];
    void* f188;
    std::uint8_t pad0x190[0x7];
    std::uint8_t f197;
    std::uint64_t f198;
    std::uint8_t pad0x1a0[0x60];
    void* f200;
    void* f208;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67cfd80_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint64_t f20[2];
    std::uint8_t pad0x30[0x50];
    std::uint8_t f80;
};
#pragma pack(pop)

static_assert(offsetof(sub_67cfd80_rcx, f0) == 0x0, "sub_0x67cfd80 rcx+0x0 field");
static_assert(offsetof(sub_67cfd80_rcx, f8) == 0x8, "sub_0x67cfd80 rcx+0x8 field");
static_assert(offsetof(sub_67cfd80_rcx, fc) == 0xc, "sub_0x67cfd80 rcx+0xc field");
static_assert(offsetof(sub_67cfd80_rcx, f40) == 0x40, "sub_0x67cfd80 rcx+0x40 field");
static_assert(offsetof(sub_67cfd80_rcx, f48) == 0x48, "sub_0x67cfd80 rcx+0x48 field");
static_assert(offsetof(sub_67cfd80_rcx, f58) == 0x58, "sub_0x67cfd80 rcx+0x58 field");
static_assert(offsetof(sub_67cfd80_rcx, f70) == 0x70, "sub_0x67cfd80 rcx+0x70 field");
static_assert(offsetof(sub_67cfd80_rcx, f80) == 0x80, "sub_0x67cfd80 rcx+0x80 field");
static_assert(offsetof(sub_67cfd80_rcx, f88) == 0x88, "sub_0x67cfd80 rcx+0x88 field");
static_assert(offsetof(sub_67cfd80_rcx, f90) == 0x90, "sub_0x67cfd80 rcx+0x90 field");
static_assert(offsetof(sub_67cfd80_rcx, fe4) == 0xe4, "sub_0x67cfd80 rcx+0xe4 field");
static_assert(sizeof(sub_67cfd80_rcx) >= 0xe8, "sub_0x67cfd80 rcx sizeof lower bound");

static_assert(offsetof(sub_67cfd80_rdx, f0) == 0x0, "sub_0x67cfd80 rdx+0x0 field");
static_assert(sizeof(sub_67cfd80_rdx) >= 0x10, "sub_0x67cfd80 rdx sizeof lower bound");

static_assert(offsetof(sub_67cfd80_r8, f0) == 0x0, "sub_0x67cfd80 r8+0x0 field");
static_assert(offsetof(sub_67cfd80_r8, f8) == 0x8, "sub_0x67cfd80 r8+0x8 field");
static_assert(offsetof(sub_67cfd80_r8, f10) == 0x10, "sub_0x67cfd80 r8+0x10 field");
static_assert(offsetof(sub_67cfd80_r8, f20) == 0x20, "sub_0x67cfd80 r8+0x20 field");
static_assert(offsetof(sub_67cfd80_r8, f28) == 0x28, "sub_0x67cfd80 r8+0x28 field");
static_assert(sizeof(sub_67cfd80_r8) >= 0x30, "sub_0x67cfd80 r8 sizeof lower bound");

static_assert(offsetof(sub_67cfd80_r9, f0) == 0x0, "sub_0x67cfd80 r9+0x0 field");
static_assert(offsetof(sub_67cfd80_r9, f8) == 0x8, "sub_0x67cfd80 r9+0x8 field");
static_assert(offsetof(sub_67cfd80_r9, fc) == 0xc, "sub_0x67cfd80 r9+0xc field");
static_assert(sizeof(sub_67cfd80_r9) >= 0x10, "sub_0x67cfd80 r9 sizeof lower bound");

static_assert(offsetof(sub_67cfd80_r15, f8) == 0x8, "sub_0x67cfd80 r15+0x8 field");
static_assert(offsetof(sub_67cfd80_r15, f10) == 0x10, "sub_0x67cfd80 r15+0x10 field");
static_assert(offsetof(sub_67cfd80_r15, f18) == 0x18, "sub_0x67cfd80 r15+0x18 field");
static_assert(offsetof(sub_67cfd80_r15, f20) == 0x20, "sub_0x67cfd80 r15+0x20 field");
static_assert(offsetof(sub_67cfd80_r15, f28) == 0x28, "sub_0x67cfd80 r15+0x28 field");
static_assert(offsetof(sub_67cfd80_r15, f30) == 0x30, "sub_0x67cfd80 r15+0x30 field");
static_assert(sizeof(sub_67cfd80_r15) >= 0x31, "sub_0x67cfd80 r15 sizeof lower bound");

static_assert(offsetof(sub_67cfd80_rax, f0) == 0x0, "sub_0x67cfd80 rax+0x0 field");
static_assert(offsetof(sub_67cfd80_rax, f10) == 0x10, "sub_0x67cfd80 rax+0x10 field");
static_assert(sizeof(sub_67cfd80_rax) >= 0x20, "sub_0x67cfd80 rax sizeof lower bound");

static_assert(offsetof(sub_67cfd80_rbp, f68) == 0x68, "sub_0x67cfd80 rbp+0x68 field");
static_assert(offsetof(sub_67cfd80_rbp, fe0) == 0xe0, "sub_0x67cfd80 rbp+0xe0 field");
static_assert(offsetof(sub_67cfd80_rbp, f158) == 0x158, "sub_0x67cfd80 rbp+0x158 field");
static_assert(offsetof(sub_67cfd80_rbp, f160) == 0x160, "sub_0x67cfd80 rbp+0x160 field");
static_assert(offsetof(sub_67cfd80_rbp, f170) == 0x170, "sub_0x67cfd80 rbp+0x170 field");
static_assert(offsetof(sub_67cfd80_rbp, f178) == 0x178, "sub_0x67cfd80 rbp+0x178 field");
static_assert(offsetof(sub_67cfd80_rbp, f188) == 0x188, "sub_0x67cfd80 rbp+0x188 field");
static_assert(offsetof(sub_67cfd80_rbp, f197) == 0x197, "sub_0x67cfd80 rbp+0x197 field");
static_assert(offsetof(sub_67cfd80_rbp, f198) == 0x198, "sub_0x67cfd80 rbp+0x198 field");
static_assert(offsetof(sub_67cfd80_rbp, f200) == 0x200, "sub_0x67cfd80 rbp+0x200 field");
static_assert(offsetof(sub_67cfd80_rbp, f208) == 0x208, "sub_0x67cfd80 rbp+0x208 field");
static_assert(sizeof(sub_67cfd80_rbp) >= 0x210, "sub_0x67cfd80 rbp sizeof lower bound");

static_assert(offsetof(sub_67cfd80_rsp, f20) == 0x20, "sub_0x67cfd80 rsp+0x20 field");
static_assert(offsetof(sub_67cfd80_rsp, f80) == 0x80, "sub_0x67cfd80 rsp+0x80 field");
static_assert(sizeof(sub_67cfd80_rsp) >= 0x81, "sub_0x67cfd80 rsp sizeof lower bound");

void* sub_67cfd80(void* self, void* out, void* key, void* loader, const void* arg5, const void* arg6);

} // namespace native::helpers