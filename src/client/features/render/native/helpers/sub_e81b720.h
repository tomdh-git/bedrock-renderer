#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for D3D12 draw batch flush (DrawInstanced / DrawIndexedInstanced / ExecuteIndirect), reverse-engineered from the disassembly
// of [0xe81b720, 0xe81bf23), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.

#pragma pack(push, 1)
struct sub_e81b720_rcx {
    void* f0;
    std::uint8_t pad0x08[0xf20];
    std::uint32_t ff28;
    std::uint8_t pad0xf2c[0x4];
    void* ff30;
    std::uint16_t ff38;
    std::uint8_t pad0xf3a[0x2];
    std::uint32_t ff3c;
    std::uint8_t pad0xf40[0x180];
    std::uint8_t f10c0;
    std::uint8_t pad0x10c1[0x4f];
    std::uint8_t f1110;
    std::uint8_t pad0x1111[0xf];
    void* f1120;
    std::uint64_t f1128;
    std::uint8_t pad0x1130[0x2c];
    std::uint8_t f115c;
    std::uint8_t pad0x115d[0x7];
    std::uint8_t f1164;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e81b720_r8 {
    std::uint64_t f0;
    std::uint8_t pad0x08[0x28];
    void* f30;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e81b720_r10 {
    std::uint8_t f0;
    std::uint8_t pad0x01[0xb];
    std::uint32_t fc;
    std::uint8_t pad0x10[0x18];
    std::uint32_t f28;
    std::uint8_t pad0x2c[0x5c];
    std::uint8_t f88;
    std::uint8_t pad0x89[0xb];
    std::uint32_t f94;
    std::uint8_t pad0x98[0x18];
    std::uint32_t fb0;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e81b720_r12 {
    void* f0;
    std::uint8_t pad0x08[0x58];
    std::uint64_t f60;
    std::uint8_t pad0x68[0xc8];
    std::uint64_t f130;
    std::uint8_t pad0x138[0x20];
    std::uint64_t f158;
    std::uint64_t f160;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e81b720_r13 {
    std::uint64_t f0;
    std::uint32_t f8;
    std::uint32_t fc;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e81b720_r14 {
    void* f0;
    std::uint64_t f8;
    void* f10;
    std::uint8_t pad0x18[0x4];
    std::uint32_t f1c;
    std::uint8_t pad0x20[0x30];
    std::uint8_t f50;
    std::uint8_t pad0x51[0x27];
    std::uint64_t f78;
    std::uint8_t pad0x80[0x50];
    std::uint64_t fd0;
    std::uint8_t pad0xd8[0x58];
    std::uint64_t f130;
    std::uint8_t pad0x138[0x28];
    std::uint64_t f160;
    std::uint8_t pad0x168[0x70];
    std::uint64_t f1d8;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e81b720_r15 {
    std::uint8_t pad0x00[0x50];
    void* f50;
    void* f58;
    void* f60;
    void* f68;
    std::uint32_t f70;
    std::uint32_t f74;
    std::uint32_t f78;
    std::uint32_t f7c;
    std::uint32_t f80;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e81b720_rax {
    std::uint8_t pad0x00[0x68];
    void* f68;
    std::uint8_t pad0x70[0xc0];
    void* f130;
    std::uint8_t pad0x138[0x20];
    void* f158;
    void* f160;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e81b720_rbp {
    std::uint64_t f0;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e81b720_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint64_t f20[2];
    std::uint64_t f30;
    void* f38;
    std::uint64_t f40;
    void* f48;
    std::uint32_t f50;
    std::uint8_t f54;
    std::uint8_t pad0x55[0x3];
    std::uint32_t f58;
    std::uint8_t pad0x5c[0x14];
    std::uint64_t f70;
    void* f78;
    std::uint64_t f80;
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e81b720_rcx, f0) == 0x0, "sub_0xe81b720 rcx+0x0 field");
static_assert(offsetof(sub_e81b720_rcx, ff28) == 0xf28, "sub_0xe81b720 rcx+0xf28 field");
static_assert(offsetof(sub_e81b720_rcx, ff30) == 0xf30, "sub_0xe81b720 rcx+0xf30 field");
static_assert(offsetof(sub_e81b720_rcx, ff38) == 0xf38, "sub_0xe81b720 rcx+0xf38 field");
static_assert(offsetof(sub_e81b720_rcx, ff3c) == 0xf3c, "sub_0xe81b720 rcx+0xf3c field");
static_assert(offsetof(sub_e81b720_rcx, f10c0) == 0x10c0, "sub_0xe81b720 rcx+0x10c0 field");
static_assert(offsetof(sub_e81b720_rcx, f1110) == 0x1110, "sub_0xe81b720 rcx+0x1110 field");
static_assert(offsetof(sub_e81b720_rcx, f1120) == 0x1120, "sub_0xe81b720 rcx+0x1120 field");
static_assert(offsetof(sub_e81b720_rcx, f1128) == 0x1128, "sub_0xe81b720 rcx+0x1128 field");
static_assert(offsetof(sub_e81b720_rcx, f115c) == 0x115c, "sub_0xe81b720 rcx+0x115c field");
static_assert(offsetof(sub_e81b720_rcx, f1164) == 0x1164, "sub_0xe81b720 rcx+0x1164 field");
static_assert(sizeof(sub_e81b720_rcx) >= 0x1165, "sub_0xe81b720 rcx sizeof lower bound");

static_assert(offsetof(sub_e81b720_r8, f0) == 0x0, "sub_0xe81b720 r8+0x0 field");
static_assert(offsetof(sub_e81b720_r8, f30) == 0x30, "sub_0xe81b720 r8+0x30 field");
static_assert(sizeof(sub_e81b720_r8) >= 0x38, "sub_0xe81b720 r8 sizeof lower bound");

static_assert(offsetof(sub_e81b720_r10, f0) == 0x0, "sub_0xe81b720 r10+0x0 field");
static_assert(offsetof(sub_e81b720_r10, fc) == 0xc, "sub_0xe81b720 r10+0xc field");
static_assert(offsetof(sub_e81b720_r10, f28) == 0x28, "sub_0xe81b720 r10+0x28 field");
static_assert(offsetof(sub_e81b720_r10, f88) == 0x88, "sub_0xe81b720 r10+0x88 field");
static_assert(offsetof(sub_e81b720_r10, f94) == 0x94, "sub_0xe81b720 r10+0x94 field");
static_assert(offsetof(sub_e81b720_r10, fb0) == 0xb0, "sub_0xe81b720 r10+0xb0 field");
static_assert(sizeof(sub_e81b720_r10) >= 0xb4, "sub_0xe81b720 r10 sizeof lower bound");

static_assert(offsetof(sub_e81b720_r12, f0) == 0x0, "sub_0xe81b720 r12+0x0 field");
static_assert(offsetof(sub_e81b720_r12, f60) == 0x60, "sub_0xe81b720 r12+0x60 field");
static_assert(offsetof(sub_e81b720_r12, f130) == 0x130, "sub_0xe81b720 r12+0x130 field");
static_assert(offsetof(sub_e81b720_r12, f158) == 0x158, "sub_0xe81b720 r12+0x158 field");
static_assert(offsetof(sub_e81b720_r12, f160) == 0x160, "sub_0xe81b720 r12+0x160 field");
static_assert(sizeof(sub_e81b720_r12) >= 0x168, "sub_0xe81b720 r12 sizeof lower bound");

static_assert(offsetof(sub_e81b720_r13, f0) == 0x0, "sub_0xe81b720 r13+0x0 field");
static_assert(offsetof(sub_e81b720_r13, f8) == 0x8, "sub_0xe81b720 r13+0x8 field");
static_assert(offsetof(sub_e81b720_r13, fc) == 0xc, "sub_0xe81b720 r13+0xc field");
static_assert(sizeof(sub_e81b720_r13) >= 0x10, "sub_0xe81b720 r13 sizeof lower bound");

static_assert(offsetof(sub_e81b720_r14, f0) == 0x0, "sub_0xe81b720 r14+0x0 field");
static_assert(offsetof(sub_e81b720_r14, f8) == 0x8, "sub_0xe81b720 r14+0x8 field");
static_assert(offsetof(sub_e81b720_r14, f10) == 0x10, "sub_0xe81b720 r14+0x10 field");
static_assert(offsetof(sub_e81b720_r14, f1c) == 0x1c, "sub_0xe81b720 r14+0x1c field");
static_assert(offsetof(sub_e81b720_r14, f50) == 0x50, "sub_0xe81b720 r14+0x50 field");
static_assert(offsetof(sub_e81b720_r14, f78) == 0x78, "sub_0xe81b720 r14+0x78 field");
static_assert(offsetof(sub_e81b720_r14, fd0) == 0xd0, "sub_0xe81b720 r14+0xd0 field");
static_assert(offsetof(sub_e81b720_r14, f130) == 0x130, "sub_0xe81b720 r14+0x130 field");
static_assert(offsetof(sub_e81b720_r14, f160) == 0x160, "sub_0xe81b720 r14+0x160 field");
static_assert(offsetof(sub_e81b720_r14, f1d8) == 0x1d8, "sub_0xe81b720 r14+0x1d8 field");
static_assert(sizeof(sub_e81b720_r14) >= 0x1e0, "sub_0xe81b720 r14 sizeof lower bound");

static_assert(offsetof(sub_e81b720_r15, f50) == 0x50, "sub_0xe81b720 r15+0x50 field");
static_assert(offsetof(sub_e81b720_r15, f58) == 0x58, "sub_0xe81b720 r15+0x58 field");
static_assert(offsetof(sub_e81b720_r15, f60) == 0x60, "sub_0xe81b720 r15+0x60 field");
static_assert(offsetof(sub_e81b720_r15, f68) == 0x68, "sub_0xe81b720 r15+0x68 field");
static_assert(offsetof(sub_e81b720_r15, f70) == 0x70, "sub_0xe81b720 r15+0x70 field");
static_assert(offsetof(sub_e81b720_r15, f74) == 0x74, "sub_0xe81b720 r15+0x74 field");
static_assert(offsetof(sub_e81b720_r15, f78) == 0x78, "sub_0xe81b720 r15+0x78 field");
static_assert(offsetof(sub_e81b720_r15, f7c) == 0x7c, "sub_0xe81b720 r15+0x7c field");
static_assert(offsetof(sub_e81b720_r15, f80) == 0x80, "sub_0xe81b720 r15+0x80 field");
static_assert(sizeof(sub_e81b720_r15) >= 0x84, "sub_0xe81b720 r15 sizeof lower bound");

static_assert(offsetof(sub_e81b720_rax, f68) == 0x68, "sub_0xe81b720 rax+0x68 field");
static_assert(offsetof(sub_e81b720_rax, f130) == 0x130, "sub_0xe81b720 rax+0x130 field");
static_assert(offsetof(sub_e81b720_rax, f158) == 0x158, "sub_0xe81b720 rax+0x158 field");
static_assert(offsetof(sub_e81b720_rax, f160) == 0x160, "sub_0xe81b720 rax+0x160 field");
static_assert(sizeof(sub_e81b720_rax) >= 0x168, "sub_0xe81b720 rax sizeof lower bound");

static_assert(offsetof(sub_e81b720_rbp, f0) == 0x0, "sub_0xe81b720 rbp+0x0 field");
static_assert(sizeof(sub_e81b720_rbp) >= 0x8, "sub_0xe81b720 rbp sizeof lower bound");

static_assert(offsetof(sub_e81b720_rsp, f20) == 0x20, "sub_0xe81b720 rsp+0x20 field");
static_assert(offsetof(sub_e81b720_rsp, f30) == 0x30, "sub_0xe81b720 rsp+0x30 field");
static_assert(offsetof(sub_e81b720_rsp, f38) == 0x38, "sub_0xe81b720 rsp+0x38 field");
static_assert(offsetof(sub_e81b720_rsp, f40) == 0x40, "sub_0xe81b720 rsp+0x40 field");
static_assert(offsetof(sub_e81b720_rsp, f48) == 0x48, "sub_0xe81b720 rsp+0x48 field");
static_assert(offsetof(sub_e81b720_rsp, f50) == 0x50, "sub_0xe81b720 rsp+0x50 field");
static_assert(offsetof(sub_e81b720_rsp, f54) == 0x54, "sub_0xe81b720 rsp+0x54 field");
static_assert(offsetof(sub_e81b720_rsp, f58) == 0x58, "sub_0xe81b720 rsp+0x58 field");
static_assert(offsetof(sub_e81b720_rsp, f70) == 0x70, "sub_0xe81b720 rsp+0x70 field");
static_assert(offsetof(sub_e81b720_rsp, f78) == 0x78, "sub_0xe81b720 rsp+0x78 field");
static_assert(offsetof(sub_e81b720_rsp, f80) == 0x80, "sub_0xe81b720 rsp+0x80 field");
static_assert(sizeof(sub_e81b720_rsp) >= 0x88, "sub_0xe81b720 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI).  rcx=self, rdx=a1, r8=a2 (interface), r9d=a3=index.
// The return value is whatever the final virtual call (slot 0x1D8) leaves in RAX.
uintptr_t sub_e81b720(void* self, void* a1, void* a2, uint32_t a3);

} // namespace native::helpers
