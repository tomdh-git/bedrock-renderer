#pragma once

#include <cstdint>
#include <cstddef>

namespace native::helpers {

// Typed layouts for sub_568b4f0 (0x568b4f0, 1.26.62.01).
// f<hex> is at byte offset 0x<hex>; offsetof() static_asserts pin every field.

#pragma pack(push, 1)
struct sub_568b4f0_rcx {
    std::uint64_t f0;          // +0x00 vtable/type ptr (imageBase()+0xF25C790)
    std::uint64_t f8[2];       // +0x08
    std::uint64_t f18[2];      // +0x18
    std::uint64_t f28;         // +0x28
    std::uint64_t f30;         // +0x30
    std::uint8_t pad0x38[0x38];// +0x38..+0x6f
    std::uint64_t f70;         // +0x70
    std::uint64_t f78;         // +0x78
    std::uint64_t f80[2];      // +0x80
    std::uint64_t f90[2];      // +0x90
    std::uint64_t fa0;         // +0xa0
    std::uint8_t fa8;          // +0xa8
    std::uint8_t pad0xa9[0x7];
    std::uint64_t fb0;         // +0xb0
    std::uint64_t fb8[2];      // +0xb8
    std::uint64_t fc8[2];      // +0xc8
    std::uint8_t fd8;          // +0xd8
    std::uint8_t pad0xd9[0x7];
    std::uint64_t fe0[2];      // +0xe0
    std::uint8_t ff0;          // +0xf0 (address taken)
    std::uint8_t pad0xf1[0x123];// +0xf1..+0x213
    std::uint64_t f214[2];     // +0x214
    std::uint64_t f224[2];     // +0x224
    std::uint8_t f234;         // +0x234
    std::uint8_t pad0x235[0x3];
    float f238;                // +0x238
    float f23c;                // +0x23c
    float f240;                // +0x240
    float f244;                // +0x244
    std::uint8_t f248;         // +0x248
    std::uint8_t pad0x249[0x3];
    std::uint64_t f24c[2];     // +0x24c
    std::uint64_t f25c[2];     // +0x25c
    std::uint64_t f26c[2];     // +0x26c
    std::uint64_t f27c;        // +0x27c
    std::uint8_t f284[6];      // +0x284
    std::uint8_t pad0x28a[0x2];
    std::uint8_t f28c;         // +0x28c
    std::uint8_t pad0x28d[0x3];
    std::uint64_t f290[2];     // +0x290
    std::uint64_t f2a0[2];     // +0x2a0
    std::uint64_t f2b0;        // +0x2b0
    std::uint64_t f2b8;        // +0x2b8
    std::uint64_t f2c0[2];     // +0x2c0
    std::uint64_t f2d0;        // +0x2d0
    std::uint64_t f2d8;        // +0x2d8
    std::uint64_t f2e0[2];     // +0x2e0
    std::uint64_t f2f0;        // +0x2f0
};
#pragma pack(pop)

// rdx = list head node; f38 is the next pointer.
#pragma pack(push, 1)
struct sub_568b4f0_rdx {
    std::uint8_t pad0x00[0x38];
    std::uint64_t f38;         // +0x38
};
#pragma pack(pop)

// r8 = buffer object: f0 buffer pointer, f8 size.
#pragma pack(push, 1)
struct sub_568b4f0_r8 {
    std::uint64_t f0;          // +0x00
    std::uint64_t f8;          // +0x08
};
#pragma pack(pop)

// r9 = source object.
#pragma pack(push, 1)
struct sub_568b4f0_r9 {
    std::uint64_t f0;          // +0x00
    std::uint64_t f8[2];       // +0x08
    std::uint8_t pad0x18[0x18];
    std::uint8_t f30;          // +0x30
    std::uint8_t pad0x31[0x7];
    std::uint64_t f38;         // +0x38
    std::uint64_t f40[2];      // +0x40
    std::uint64_t f50[2];      // +0x50
    std::uint8_t f60;          // +0x60
    std::uint8_t pad0x61[0x7];
    std::uint64_t f68[2];      // +0x68
    std::uint8_t f78;          // +0x78 (address taken)
    std::uint8_t pad0x79[0x123];// +0x79..+0x19b
    std::uint64_t f19c[2];     // +0x19c
    std::uint64_t f1ac[2];     // +0x1ac
    std::uint8_t f1bc;         // +0x1bc
    std::uint8_t pad0x1bd[0x3];
    float f1c0;                // +0x1c0
    float f1c4;                // +0x1c4
    float f1c8;                // +0x1c8
    float f1cc;                // +0x1cc
    std::uint8_t f1d0;         // +0x1d0
    std::uint8_t pad0x1d1[0x3];
    std::uint64_t f1d4[2];     // +0x1d4
    std::uint64_t f1e4[2];     // +0x1e4
    std::uint64_t f1f4[2];     // +0x1f4
    std::uint8_t pad0x204[0x10];// +0x204..+0x213
    std::uint8_t f214;         // +0x214
    std::uint8_t pad0x215[0x3];
    std::uint64_t f218;        // +0x218
    std::uint64_t f220[2];     // +0x220
    std::uint64_t f230[2];     // +0x230
};
#pragma pack(pop)

static_assert(offsetof(sub_568b4f0_rcx, f0) == 0x0, "rcx+0x0");
static_assert(offsetof(sub_568b4f0_rcx, f8) == 0x8, "rcx+0x8");
static_assert(offsetof(sub_568b4f0_rcx, f18) == 0x18, "rcx+0x18");
static_assert(offsetof(sub_568b4f0_rcx, f28) == 0x28, "rcx+0x28");
static_assert(offsetof(sub_568b4f0_rcx, f30) == 0x30, "rcx+0x30");
static_assert(offsetof(sub_568b4f0_rcx, f70) == 0x70, "rcx+0x70");
static_assert(offsetof(sub_568b4f0_rcx, f78) == 0x78, "rcx+0x78");
static_assert(offsetof(sub_568b4f0_rcx, f80) == 0x80, "rcx+0x80");
static_assert(offsetof(sub_568b4f0_rcx, f90) == 0x90, "rcx+0x90");
static_assert(offsetof(sub_568b4f0_rcx, fa0) == 0xa0, "rcx+0xa0");
static_assert(offsetof(sub_568b4f0_rcx, fa8) == 0xa8, "rcx+0xa8");
static_assert(offsetof(sub_568b4f0_rcx, fb0) == 0xb0, "rcx+0xb0");
static_assert(offsetof(sub_568b4f0_rcx, fb8) == 0xb8, "rcx+0xb8");
static_assert(offsetof(sub_568b4f0_rcx, fc8) == 0xc8, "rcx+0xc8");
static_assert(offsetof(sub_568b4f0_rcx, fd8) == 0xd8, "rcx+0xd8");
static_assert(offsetof(sub_568b4f0_rcx, fe0) == 0xe0, "rcx+0xe0");
static_assert(offsetof(sub_568b4f0_rcx, ff0) == 0xf0, "rcx+0xf0");
static_assert(offsetof(sub_568b4f0_rcx, f214) == 0x214, "rcx+0x214");
static_assert(offsetof(sub_568b4f0_rcx, f224) == 0x224, "rcx+0x224");
static_assert(offsetof(sub_568b4f0_rcx, f234) == 0x234, "rcx+0x234");
static_assert(offsetof(sub_568b4f0_rcx, f238) == 0x238, "rcx+0x238");
static_assert(offsetof(sub_568b4f0_rcx, f23c) == 0x23c, "rcx+0x23c");
static_assert(offsetof(sub_568b4f0_rcx, f240) == 0x240, "rcx+0x240");
static_assert(offsetof(sub_568b4f0_rcx, f244) == 0x244, "rcx+0x244");
static_assert(offsetof(sub_568b4f0_rcx, f248) == 0x248, "rcx+0x248");
static_assert(offsetof(sub_568b4f0_rcx, f24c) == 0x24c, "rcx+0x24c");
static_assert(offsetof(sub_568b4f0_rcx, f25c) == 0x25c, "rcx+0x25c");
static_assert(offsetof(sub_568b4f0_rcx, f26c) == 0x26c, "rcx+0x26c");
static_assert(offsetof(sub_568b4f0_rcx, f27c) == 0x27c, "rcx+0x27c");
static_assert(offsetof(sub_568b4f0_rcx, f284) == 0x284, "rcx+0x284");
static_assert(offsetof(sub_568b4f0_rcx, f28c) == 0x28c, "rcx+0x28c");
static_assert(offsetof(sub_568b4f0_rcx, f290) == 0x290, "rcx+0x290");
static_assert(offsetof(sub_568b4f0_rcx, f2a0) == 0x2a0, "rcx+0x2a0");
static_assert(offsetof(sub_568b4f0_rcx, f2b0) == 0x2b0, "rcx+0x2b0");
static_assert(offsetof(sub_568b4f0_rcx, f2b8) == 0x2b8, "rcx+0x2b8");
static_assert(offsetof(sub_568b4f0_rcx, f2c0) == 0x2c0, "rcx+0x2c0");
static_assert(offsetof(sub_568b4f0_rcx, f2d0) == 0x2d0, "rcx+0x2d0");
static_assert(offsetof(sub_568b4f0_rcx, f2d8) == 0x2d8, "rcx+0x2d8");
static_assert(offsetof(sub_568b4f0_rcx, f2e0) == 0x2e0, "rcx+0x2e0");
static_assert(offsetof(sub_568b4f0_rcx, f2f0) == 0x2f0, "rcx+0x2f0");
static_assert(sizeof(sub_568b4f0_rcx) >= 0x2f8, "rcx size");

static_assert(offsetof(sub_568b4f0_rdx, f38) == 0x38, "rdx+0x38");
static_assert(offsetof(sub_568b4f0_r8, f0) == 0x0, "r8+0x0");
static_assert(offsetof(sub_568b4f0_r8, f8) == 0x8, "r8+0x8");

static_assert(offsetof(sub_568b4f0_r9, f0) == 0x0, "r9+0x0");
static_assert(offsetof(sub_568b4f0_r9, f8) == 0x8, "r9+0x8");
static_assert(offsetof(sub_568b4f0_r9, f30) == 0x30, "r9+0x30");
static_assert(offsetof(sub_568b4f0_r9, f38) == 0x38, "r9+0x38");
static_assert(offsetof(sub_568b4f0_r9, f40) == 0x40, "r9+0x40");
static_assert(offsetof(sub_568b4f0_r9, f50) == 0x50, "r9+0x50");
static_assert(offsetof(sub_568b4f0_r9, f60) == 0x60, "r9+0x60");
static_assert(offsetof(sub_568b4f0_r9, f68) == 0x68, "r9+0x68");
static_assert(offsetof(sub_568b4f0_r9, f78) == 0x78, "r9+0x78");
static_assert(offsetof(sub_568b4f0_r9, f19c) == 0x19c, "r9+0x19c");
static_assert(offsetof(sub_568b4f0_r9, f1ac) == 0x1ac, "r9+0x1ac");
static_assert(offsetof(sub_568b4f0_r9, f1bc) == 0x1bc, "r9+0x1bc");
static_assert(offsetof(sub_568b4f0_r9, f1c0) == 0x1c0, "r9+0x1c0");
static_assert(offsetof(sub_568b4f0_r9, f1c4) == 0x1c4, "r9+0x1c4");
static_assert(offsetof(sub_568b4f0_r9, f1c8) == 0x1c8, "r9+0x1c8");
static_assert(offsetof(sub_568b4f0_r9, f1cc) == 0x1cc, "r9+0x1cc");
static_assert(offsetof(sub_568b4f0_r9, f1d0) == 0x1d0, "r9+0x1d0");
static_assert(offsetof(sub_568b4f0_r9, f1d4) == 0x1d4, "r9+0x1d4");
static_assert(offsetof(sub_568b4f0_r9, f1e4) == 0x1e4, "r9+0x1e4");
static_assert(offsetof(sub_568b4f0_r9, f1f4) == 0x1f4, "r9+0x1f4");
static_assert(offsetof(sub_568b4f0_r9, f214) == 0x214, "r9+0x214");
static_assert(offsetof(sub_568b4f0_r9, f218) == 0x218, "r9+0x218");
static_assert(offsetof(sub_568b4f0_r9, f220) == 0x220, "r9+0x220");
static_assert(offsetof(sub_568b4f0_r9, f230) == 0x230, "r9+0x230");
static_assert(sizeof(sub_568b4f0_r9) >= 0x240, "r9 size");

using sub_568b4f0_fn = sub_568b4f0_rcx* (__fastcall*)(sub_568b4f0_rcx* self,
                                                      sub_568b4f0_rdx* listHead,
                                                      sub_568b4f0_r8* bufObj,
                                                      sub_568b4f0_r9* src);

sub_568b4f0_rcx* sub_568b4f0(sub_568b4f0_rcx* self, sub_568b4f0_rdx* listHead,
                             sub_568b4f0_r8* bufObj, sub_568b4f0_r9* src);

} // namespace native::helpers
