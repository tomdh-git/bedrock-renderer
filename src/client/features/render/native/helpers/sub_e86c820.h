#pragma once

#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_e86c820, reverse-engineered from the disassembly
// of [0xe86c820, 0xe86cea7), Minecraft Windows 1.26.62.01. Offsets/widths/signedness
// come straight from the instruction operands; field names are f<hex>.
#pragma pack(push, 1)
struct sub_e86c820_rcx {
    void* f0;
    void* f8;
    std::uint64_t f10;
    std::uint8_t pad0x18[0x8];
    std::uint8_t f20;
    std::uint8_t pad0x21[0x107];
    void* f128;
    std::uint8_t pad0x130[0x8];
    std::uint64_t f138;
    void* f140;
    void* f148;
    std::uint8_t pad0x150[0x8];
    std::uint64_t f158;
    void* f160;
    std::uint8_t f168;
    std::uint8_t pad0x169[0x7];
    void* f170;
    std::uint8_t pad0x178[0x20];
    std::uint64_t f198;
    std::uint8_t f1a0;
    std::uint8_t pad0x1a1[0x27];
    std::uint8_t f1c8;
    std::uint8_t pad0x1c9[0x57];
    std::uint64_t f220;
    std::uint8_t pad0x228[0x10];
    std::uint8_t f238;
    std::uint8_t pad0x239[0x1f];
    void* f258;
    std::uint8_t pad0x260[0x8];
    void* f268;
    std::uint8_t pad0x270[0x8];
    std::uint64_t f278;
    std::uint8_t pad0x280[0x10];
    std::uint8_t f290;
    std::uint8_t pad0x291[0x1f];
    void* f2b0;
    std::uint8_t pad0x2b8[0x8];
    void* f2c0;
    std::uint8_t pad0x2c8[0x8];
    std::uint64_t f2d0;
    std::uint8_t pad0x2d8[0x18];
    std::uint64_t f2f0;
    std::uint8_t f2f8;
    std::uint8_t pad0x2f9[0x17];
    void* f310;
    std::uint64_t f318;
    std::uint64_t f320;
    std::uint8_t pad0x328[0x8];
    std::uint8_t f330;
    std::uint8_t pad0x331[0xf];
    void* f340;
    std::uint8_t pad0x348[0x8];
    std::uint64_t f350;
    std::uint8_t pad0x358[0x18];
    void* f370;
    std::uint8_t pad0x378[0x8];
    void* f380;
    std::uint8_t pad0x388[0x8];
    std::uint64_t f390;
    std::uint8_t pad0x398[0x18];
    std::uint8_t f3b0;
    std::uint8_t pad0x3b1[0xf];
    void* f3c0;
    std::uint8_t pad0x3c8[0x8];
    std::uint64_t f3d0;
    std::uint8_t pad0x3d8[0x18];
    void* f3f0;
    std::uint8_t pad0x3f8[0x8];
    void* f400;
    std::uint8_t pad0x408[0x8];
    std::uint64_t f410;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e86c820_r14 {
    std::uint64_t f0[2];
    std::uint64_t f10;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e86c820_rax {
    void* f0[2];
    std::uint64_t f10;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e86c820_rbp {
    std::uint64_t f0;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e86c820_rbx {
    void* f0[2];
    void* f10;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e86c820_rdi {
    std::uint64_t f0[2];
    std::uint64_t f10;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e86c820_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint64_t f20;
    std::uint8_t pad0x28[0x8];
    std::uint8_t f30;
};
#pragma pack(pop)

static_assert(offsetof(sub_e86c820_rcx, f0) == 0x0, "layout");
static_assert(offsetof(sub_e86c820_rcx, f8) == 0x8, "layout");
static_assert(offsetof(sub_e86c820_rcx, f10) == 0x10, "layout");
static_assert(offsetof(sub_e86c820_rcx, f20) == 0x20, "layout");
static_assert(offsetof(sub_e86c820_rcx, f128) == 0x128, "layout");
static_assert(offsetof(sub_e86c820_rcx, f138) == 0x138, "layout");
static_assert(offsetof(sub_e86c820_rcx, f140) == 0x140, "layout");
static_assert(offsetof(sub_e86c820_rcx, f148) == 0x148, "layout");
static_assert(offsetof(sub_e86c820_rcx, f158) == 0x158, "layout");
static_assert(offsetof(sub_e86c820_rcx, f160) == 0x160, "layout");
static_assert(offsetof(sub_e86c820_rcx, f168) == 0x168, "layout");
static_assert(offsetof(sub_e86c820_rcx, f170) == 0x170, "layout");
static_assert(offsetof(sub_e86c820_rcx, f198) == 0x198, "layout");
static_assert(offsetof(sub_e86c820_rcx, f1a0) == 0x1a0, "layout");
static_assert(offsetof(sub_e86c820_rcx, f1c8) == 0x1c8, "layout");
static_assert(offsetof(sub_e86c820_rcx, f220) == 0x220, "layout");
static_assert(offsetof(sub_e86c820_rcx, f238) == 0x238, "layout");
static_assert(offsetof(sub_e86c820_rcx, f258) == 0x258, "layout");
static_assert(offsetof(sub_e86c820_rcx, f268) == 0x268, "layout");
static_assert(offsetof(sub_e86c820_rcx, f278) == 0x278, "layout");
static_assert(offsetof(sub_e86c820_rcx, f290) == 0x290, "layout");
static_assert(offsetof(sub_e86c820_rcx, f2b0) == 0x2b0, "layout");
static_assert(offsetof(sub_e86c820_rcx, f2c0) == 0x2c0, "layout");
static_assert(offsetof(sub_e86c820_rcx, f2d0) == 0x2d0, "layout");
static_assert(offsetof(sub_e86c820_rcx, f2f0) == 0x2f0, "layout");
static_assert(offsetof(sub_e86c820_rcx, f2f8) == 0x2f8, "layout");
static_assert(offsetof(sub_e86c820_rcx, f310) == 0x310, "layout");
static_assert(offsetof(sub_e86c820_rcx, f318) == 0x318, "layout");
static_assert(offsetof(sub_e86c820_rcx, f320) == 0x320, "layout");
static_assert(offsetof(sub_e86c820_rcx, f330) == 0x330, "layout");
static_assert(offsetof(sub_e86c820_rcx, f340) == 0x340, "layout");
static_assert(offsetof(sub_e86c820_rcx, f350) == 0x350, "layout");
static_assert(offsetof(sub_e86c820_rcx, f370) == 0x370, "layout");
static_assert(offsetof(sub_e86c820_rcx, f380) == 0x380, "layout");
static_assert(offsetof(sub_e86c820_rcx, f390) == 0x390, "layout");
static_assert(offsetof(sub_e86c820_rcx, f3b0) == 0x3b0, "layout");
static_assert(offsetof(sub_e86c820_rcx, f3c0) == 0x3c0, "layout");
static_assert(offsetof(sub_e86c820_rcx, f3d0) == 0x3d0, "layout");
static_assert(offsetof(sub_e86c820_rcx, f3f0) == 0x3f0, "layout");
static_assert(offsetof(sub_e86c820_rcx, f400) == 0x400, "layout");
static_assert(offsetof(sub_e86c820_rcx, f410) == 0x410, "layout");
static_assert(sizeof(sub_e86c820_rcx) >= 0x418, "layout");

static_assert(offsetof(sub_e86c820_r14, f0) == 0x0, "layout");
static_assert(offsetof(sub_e86c820_r14, f10) == 0x10, "layout");
static_assert(sizeof(sub_e86c820_r14) >= 0x18, "layout");

static_assert(offsetof(sub_e86c820_rax, f0) == 0x0, "layout");
static_assert(offsetof(sub_e86c820_rax, f10) == 0x10, "layout");
static_assert(sizeof(sub_e86c820_rax) >= 0x18, "layout");

static_assert(offsetof(sub_e86c820_rbp, f0) == 0x0, "layout");
static_assert(sizeof(sub_e86c820_rbp) >= 0x8, "layout");

static_assert(offsetof(sub_e86c820_rbx, f0) == 0x0, "layout");
static_assert(offsetof(sub_e86c820_rbx, f10) == 0x10, "layout");
static_assert(sizeof(sub_e86c820_rbx) >= 0x18, "layout");

static_assert(offsetof(sub_e86c820_rdi, f0) == 0x0, "layout");
static_assert(offsetof(sub_e86c820_rdi, f10) == 0x10, "layout");
static_assert(sizeof(sub_e86c820_rdi) >= 0x18, "layout");

static_assert(offsetof(sub_e86c820_rsp, f20) == 0x20, "layout");
static_assert(offsetof(sub_e86c820_rsp, f30) == 0x30, "layout");
static_assert(sizeof(sub_e86c820_rsp) >= 0x31, "layout");

// x64 Microsoft ABI: rcx = this; the destructor-style body returns through rcx/rax
// only as the game leaves them (callers ignore the value). 0xe86c820 push rbp ...
uintptr_t sub_e86c820(void* self);

} // namespace native::helpers
