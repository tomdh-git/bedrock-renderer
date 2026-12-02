#pragma once
#include <cstddef>
#include <cstdint>

#include "client/features/render/native/helpers/sub_56b8280.h"

namespace native::helpers {

// Typed layouts for sub_bbd3a90 (output object built in rcx, returned in rax).
// Offsets/widths come from the instruction operands; every struct is packed.

#pragma pack(push, 1)
struct sub_bbd3a90_Ctrl {
    void* vtbl;        // +0x00 R
    std::int32_t strong;// +0x08 RW (lock inc/dec dword)
    std::int32_t weak;  // +0x0c RW (lock inc/dec dword)
};

struct sub_bbd3a90_Range {
    void* begin;        // +0x00 R
    void* end;          // +0x08 R
};

struct sub_bbd3a90_Shared {
    void* ptr;          // +0x00 R
    void* ctrl;         // +0x08 R
};

struct sub_bbd3a90_Vec3 {
    float x;            // +0x00 R
    float y;            // +0x04 R
    float z;            // +0x08 R
};

struct sub_bbd3a90_A7 {
    void* f00;          // +0x00 R
    void* f08;          // +0x08 R (begin)
    void* f10;          // +0x10 R (end)
    std::uint8_t pad18[8];
    std::uint64_t f20;  // +0x20 R
    std::uint64_t f28;  // +0x28 R
    std::uint64_t f30;  // +0x30 R
    std::uint8_t f38;   // +0x38 R (variant tag)
    std::uint8_t pad39[7];
    std::uint64_t f40[2];// +0x40 R (16 bytes)
    std::uint64_t f50;  // +0x50 R
};

struct sub_bbd3a90_A8 {
    void* f00;          // +0x00 R
    void* f08;          // +0x08 R
    void* f10;          // +0x10 R
    void* f18;          // +0x18 R
    std::uint8_t f20;   // +0x20 R (copy/destroy flag)
    std::uint8_t pad21[7];
};

struct sub_bbd3a90_Out {
    std::uint8_t f00;   // +0x00 W
    std::uint8_t pad01[7];
    void* f08;          // +0x08 W
    std::uint64_t f10;  // +0x10 W
    std::uint64_t f18;  // +0x18 W
    std::uint64_t f20;  // +0x20 W
    std::uint64_t f28;  // +0x28 W
    std::uint64_t f30;  // +0x30 W
    std::uint64_t f38;  // +0x38 W
    std::uint8_t f40;   // +0x40 W
    std::uint8_t pad41[7];
    std::uint64_t f48[2];// +0x48 W
    std::uint64_t f58;  // +0x58 W
    std::uint64_t f60;  // +0x60 W
    std::uint64_t f68[2];// +0x68 W (container)
    std::uint64_t f78;  // +0x78 W
    std::uint64_t f80[2];// +0x80 W (container)
    std::uint64_t f90;  // +0x90 W
    std::uint64_t f98[2];// +0x98 W (container)
    std::uint64_t fa8;  // +0xa8 W
    void* fb0;          // +0xb0 W
    void* fb8;          // +0xb8 W
    void* fc0;          // +0xc0 W
    void* fc8;          // +0xc8 W
    void* fd0;          // +0xd0 W
    void* fd8;          // +0xd8 W
    std::uint8_t fe0;   // +0xe0 W
    std::uint8_t padE1[7];
    std::uint64_t fe8;  // +0xe8 W
    std::uint64_t ff0;  // +0xf0 W
    std::uint64_t ff8;  // +0xf8 W
    std::uint64_t f100; // +0x100 W
    std::uint64_t f108; // +0x108 W
    float f110;         // +0x110 W
    float f114;         // +0x114 W
    float f118;         // +0x118 W
    std::uint8_t pad11C[4];
    std::uint8_t f120[0x30]; // +0x120 W (sub_56b8280 dest)
    std::uint8_t f150[0xFA]; // +0x150 W (bulk copy of a16 struct)
};
#pragma pack(pop)

static_assert(offsetof(sub_bbd3a90_Ctrl, vtbl) == 0x00);
static_assert(offsetof(sub_bbd3a90_Ctrl, strong) == 0x08);
static_assert(offsetof(sub_bbd3a90_Ctrl, weak) == 0x0C);
static_assert(offsetof(sub_bbd3a90_Range, begin) == 0x00);
static_assert(offsetof(sub_bbd3a90_Range, end) == 0x08);
static_assert(offsetof(sub_bbd3a90_Shared, ptr) == 0x00);
static_assert(offsetof(sub_bbd3a90_Shared, ctrl) == 0x08);
static_assert(offsetof(sub_bbd3a90_Vec3, x) == 0x00);
static_assert(offsetof(sub_bbd3a90_Vec3, y) == 0x04);
static_assert(offsetof(sub_bbd3a90_Vec3, z) == 0x08);
static_assert(offsetof(sub_bbd3a90_A7, f00) == 0x00);
static_assert(offsetof(sub_bbd3a90_A7, f08) == 0x08);
static_assert(offsetof(sub_bbd3a90_A7, f10) == 0x10);
static_assert(offsetof(sub_bbd3a90_A7, f20) == 0x20);
static_assert(offsetof(sub_bbd3a90_A7, f28) == 0x28);
static_assert(offsetof(sub_bbd3a90_A7, f30) == 0x30);
static_assert(offsetof(sub_bbd3a90_A7, f38) == 0x38);
static_assert(offsetof(sub_bbd3a90_A7, f40) == 0x40);
static_assert(offsetof(sub_bbd3a90_A7, f50) == 0x50);
static_assert(offsetof(sub_bbd3a90_A8, f00) == 0x00);
static_assert(offsetof(sub_bbd3a90_A8, f08) == 0x08);
static_assert(offsetof(sub_bbd3a90_A8, f10) == 0x10);
static_assert(offsetof(sub_bbd3a90_A8, f18) == 0x18);
static_assert(offsetof(sub_bbd3a90_A8, f20) == 0x20);
static_assert(offsetof(sub_bbd3a90_Out, f00) == 0x00);
static_assert(offsetof(sub_bbd3a90_Out, f08) == 0x08);
static_assert(offsetof(sub_bbd3a90_Out, f10) == 0x10);
static_assert(offsetof(sub_bbd3a90_Out, f18) == 0x18);
static_assert(offsetof(sub_bbd3a90_Out, f20) == 0x20);
static_assert(offsetof(sub_bbd3a90_Out, f28) == 0x28);
static_assert(offsetof(sub_bbd3a90_Out, f30) == 0x30);
static_assert(offsetof(sub_bbd3a90_Out, f38) == 0x38);
static_assert(offsetof(sub_bbd3a90_Out, f40) == 0x40);
static_assert(offsetof(sub_bbd3a90_Out, f48) == 0x48);
static_assert(offsetof(sub_bbd3a90_Out, f58) == 0x58);
static_assert(offsetof(sub_bbd3a90_Out, f60) == 0x60);
static_assert(offsetof(sub_bbd3a90_Out, f68) == 0x68);
static_assert(offsetof(sub_bbd3a90_Out, f78) == 0x78);
static_assert(offsetof(sub_bbd3a90_Out, f80) == 0x80);
static_assert(offsetof(sub_bbd3a90_Out, f90) == 0x90);
static_assert(offsetof(sub_bbd3a90_Out, f98) == 0x98);
static_assert(offsetof(sub_bbd3a90_Out, fa8) == 0xa8);
static_assert(offsetof(sub_bbd3a90_Out, fb0) == 0xb0);
static_assert(offsetof(sub_bbd3a90_Out, fb8) == 0xb8);
static_assert(offsetof(sub_bbd3a90_Out, fc0) == 0xc0);
static_assert(offsetof(sub_bbd3a90_Out, fc8) == 0xc8);
static_assert(offsetof(sub_bbd3a90_Out, fd0) == 0xd0);
static_assert(offsetof(sub_bbd3a90_Out, fd8) == 0xd8);
static_assert(offsetof(sub_bbd3a90_Out, fe0) == 0xe0);
static_assert(offsetof(sub_bbd3a90_Out, fe8) == 0xe8);
static_assert(offsetof(sub_bbd3a90_Out, ff0) == 0xf0);
static_assert(offsetof(sub_bbd3a90_Out, ff8) == 0xf8);
static_assert(offsetof(sub_bbd3a90_Out, f100) == 0x100);
static_assert(offsetof(sub_bbd3a90_Out, f108) == 0x108);
static_assert(offsetof(sub_bbd3a90_Out, f110) == 0x110);
static_assert(offsetof(sub_bbd3a90_Out, f114) == 0x114);
static_assert(offsetof(sub_bbd3a90_Out, f118) == 0x118);
static_assert(offsetof(sub_bbd3a90_Out, f120) == 0x120);
static_assert(offsetof(sub_bbd3a90_Out, f150) == 0x150);
static_assert(sizeof(sub_bbd3a90_Out) >= 0x24A);

// x64 Microsoft ABI: rcx=out, rdx=a1, r8=a2, r9=a3, remaining args on the stack.
void* sub_bbd3a90(void* out, void* a1, sub_bbd3a90_Range* a2,
                  sub_bbd3a90_Range* a3, sub_bbd3a90_Range* a4,
                  sub_bbd3a90_Shared* a5, std::uint8_t a6,
                  sub_bbd3a90_A7* a7, sub_bbd3a90_A8* a8, void* a9,
                  std::uint64_t a10, std::uint64_t a11, std::uint64_t a12,
                  std::uint64_t a13, sub_bbd3a90_Vec3* a14,
                  sub_56b8280_rdx* a15, const std::uint8_t* a16);

} // namespace native::helpers
