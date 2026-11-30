#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_568b4f0, reverse-engineered from the disassembly
// of [0x568b4f0, 0x568b8dd), Minecraft Windows 1.26.62.01.
// One packed struct per base register that is dereferenced; f<hex> sits at offset
// 0x<hex>. offsetof() static_asserts pin every observed field.

// rcx = the output state object being built/filled (a0).
#pragma pack(push, 1)
struct sub_568b4f0_rcx {
    void* f0;   // +0x00: vtable slot 0 (W: 0x568b53a)
    std::uint64_t f8[2];   // +0x08 (W: 0x568b51f)
    std::uint64_t f18[2];   // +0x18 (W: 0x568b51b)
    std::uint64_t f28;   // +0x28 (W: 0x568b523)
    std::uint64_t f30;   // +0x30 (W: 0x568b52b)
    std::uint8_t pad0x38[0x38];   // +0x38..+0x6f (no observed access)
    std::uint64_t f70;   // +0x70 (W: 0x568b541, 0x568b55a, 0x568b570)
    std::uint8_t f78;   // +0x78 (W: 0x568b59b)
    std::uint8_t pad0x79[0x7];   // +0x79..+0x7f
    std::uint64_t f80[2];   // +0x80 (W: 0x568b59f, 0x568b5ab)
    std::uint64_t f90[2];   // +0x90 (W: 0x568b5c1)
    std::uint64_t fa0;   // +0xa0 (W: 0x568b5c9)
    std::uint8_t fa8;   // +0xa8 (W: 0x568b5d8)
    std::uint8_t pad0xa9[0x7];   // +0xa9..+0xaf
    std::uint8_t fb0;   // +0xb0 (W: 0x568b5f1)
    std::uint8_t pad0xb1[0x7];   // +0xb1..+0xb7
    std::uint64_t fb8[2];   // +0xb8 (W: 0x568b60f)
    std::uint64_t fc8[2];   // +0xc8 (W: 0x568b617)
    std::uint8_t fd8;   // +0xd8 (W: 0x568b5df, 0x568b61f)
    std::uint8_t pad0xd9[0x7];   // +0xd9..+0xdf
    std::uint64_t fe0[2];   // +0xe0 (W: 0x568b62b)
    std::uint8_t ff0;   // +0xf0 (R: 0x568b633, address taken)
    std::uint8_t pad0xf1[0x123];   // +0xf1..+0x213 padding (no observed access)
    std::uint64_t f214[2];   // +0x214 (W: 0x568b66e)
    std::uint64_t f224[2];   // +0x224 (W: 0x568b666)
    std::uint8_t f234;   // +0x234 (W: 0x568b68e)
    std::uint8_t pad0x235[0x3];   // +0x235..+0x237
    float f238;   // +0x238 (W: 0x568b69d)
    float f23c;   // +0x23c (W: 0x568b6ae)
    float f240;   // +0x240 (W: 0x568b6bf)
    float f244;   // +0x244 (W: 0x568b6d0)
    std::uint8_t f248;   // +0x248 (W: 0x568b676, 0x568b6d9)
    std::uint8_t pad0x249[0x3];   // +0x249..+0x24b
    std::uint64_t f24c[2];   // +0x24c (W: 0x568b715)
    std::uint64_t f25c[2];   // +0x25c (W: 0x568b70d)
    std::uint64_t f26c[2];   // +0x26c (W: 0x568b705)
    std::uint8_t pad0x27c[0x10];   // +0x27c..+0x28b (no observed access)
    std::uint8_t f28c;   // +0x28c (W: 0x568b643, 0x568b71d)
    std::uint8_t pad0x28d[0x3];   // +0x28d..+0x28f
    std::uint64_t f290[2];   // +0x290 (R/W: 0x568b725, 0x568b73e, 0x568b7a3)
    std::uint64_t f2a0[2];   // +0x2a0 (W: 0x568b736)
    std::uint64_t f2b0;   // +0x2b0 (W: 0x568b746)
    std::uint64_t f2b8;   // +0x2b8 (W: 0x568b751)
    std::uint64_t f2c0[2];   // +0x2c0 (R/W: 0x568b7aa, 0x568b7c7)
    std::uint64_t f2d0[2];   // +0x2d0 (W: 0x568b7b2)
    std::uint64_t f2e0[2];   // +0x2e0 (W: 0x568b885)
    std::uint64_t f2f0;   // +0x2f0 (W: 0x568b88d)
};
#pragma pack(pop)

// rdx = list head node (a1). f38 is the next pointer.
#pragma pack(push, 1)
struct sub_568b4f0_rdx {
    std::uint8_t pad0x00[0x38];   // +0x00..+0x37 (no observed access)
    void* f38;   // +0x38: next pointer (R: 0x568b549, 0x568b574; W: 0x568b590)
};
#pragma pack(pop)

// r8 = buffer object (a2): f0 is the buffer pointer, f8 is the size/capacity.
#pragma pack(push, 1)
struct sub_568b4f0_r8 {
    void* f0;   // +0x00: buffer pointer (R: 0x568b7ce)
    std::uint64_t f8;   // +0x08: size (R: 0x568b7ba)
};
#pragma pack(pop)

// r9 = source object (a3).
#pragma pack(push, 1)
struct sub_568b4f0_r9 {
    void* f0;   // +0x00: vtable slot 0 (R: 0x568b598)
    void* f8[2];   // +0x08 (R: 0x568b5a7; W: 0x568b5bd)
    std::uint8_t pad0x18[0x18];   // +0x18..+0x2f (no observed access)
    std::uint8_t f30;   // +0x30 (R: 0x568b5d4)
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37
    void* f38;   // +0x38 (R: 0x568b5ed)
    std::uint64_t f40[2];   // +0x40 (R: 0x568b5f8)
    std::uint64_t f50[2];   // +0x50 (R: 0x568b5fc; W: 0x568b60b)
    std::uint8_t f60;   // +0x60 (R: 0x568b5e7)
    std::uint8_t pad0x61[0x7];   // +0x61..+0x67
    std::uint64_t f68[2];   // +0x68 (R: 0x568b627)
    std::uint8_t f78;   // +0x78 (R: 0x568b63a)
    std::uint8_t pad0x79[0x123];   // +0x79..+0x19b
    std::uint64_t f19c[2];   // +0x19c (R: 0x568b658)
    std::uint64_t f1ac[2];   // +0x1ac (R: 0x568b65f)
    std::uint8_t f1bc;   // +0x1bc (R: 0x568b687)
    std::uint8_t pad0x1bd[0x3];   // +0x1bd..+0x1bf
    float f1c0;   // +0x1c0 (R: 0x568b695)
    float f1c4;   // +0x1c4 (R: 0x568b6a6)
    float f1c8;   // +0x1c8 (R: 0x568b6b7)
    float f1cc;   // +0x1cc (R: 0x568b6c8)
    std::uint8_t f1d0;   // +0x1d0 (R: 0x568b67e)
    std::uint8_t pad0x1d1[0x3];   // +0x1d1..+0x1d3
    std::uint64_t f1d4[2];   // +0x1d4 (R: 0x568b6e1)
    std::uint64_t f1e4[2];   // +0x1e4 (R: 0x568b6e8)
    std::uint64_t f1f4[2];   // +0x1f4 (R: 0x568b6ef)
    std::uint8_t pad0x204[0x10];   // +0x204..+0x213 (no observed access)
    std::uint8_t f214;   // +0x214 (R: 0x568b64b)
    std::uint8_t pad0x215[0x3];   // +0x215..+0x217
    std::uint8_t f218;   // +0x218 (R: 0x568b72c)
    std::uint8_t pad0x219[0x7];   // +0x219..+0x21f
    std::uint64_t f220[2];   // +0x220 (R: 0x568b761; W: 0x568b795)
    std::uint64_t f230[2];   // +0x230 (R: 0x568b768; W: 0x568b77f, 0x568b78a)
};
#pragma pack(pop)

// rax = temporary list node / alloc result.
#pragma pack(push, 1)
struct sub_568b4f0_rax {
    void* f0;   // +0x00: vtable slot 0 (R: 0x568b7a0)
    void* f8;   // +0x08: vtable slot 1 / dtor slot (R: 0x568b563, 0x568b80c)
    std::uint8_t pad0x10[0x10];   // +0x10..+0x1f
    void* f20;   // +0x20: vtable slot 4 (R: 0x568b586)
    std::uint8_t pad0x28[0x2a8];   // +0x28..+0x2cf
    std::uint8_t f2d0;   // +0x2d0 (W: 0x568b862)
    std::uint8_t pad0x2d1[0x7];   // +0x2d1..+0x2d7
    std::uint8_t f2d8;   // +0x2d8 (W: 0x568b869)
    std::uint8_t pad0x2d9[0x7];   // +0x2d9..+0x2df
    std::uint64_t f2e0[2];   // +0x2e0 (W: 0x568b885)
    std::uint64_t f2f0;   // +0x2f0 (W: 0x568b88d)
};
#pragma pack(pop)

// rsp stack slots spilled/reloaded across calls (rbp-0x30, rbp-0x28, rbp-0x20).
#pragma pack(push, 1)
struct sub_568b4f0_rsp {
    std::uint8_t pad0x00[0x50];   // +0x00..+0x4f (no observed access)
    std::uint8_t f50;   // +0x50 (R: 0x568b4fe)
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
static_assert(offsetof(sub_568b4f0_rcx, f28c) == 0x28c, "rcx+0x28c");
static_assert(offsetof(sub_568b4f0_rcx, f290) == 0x290, "rcx+0x290");
static_assert(offsetof(sub_568b4f0_rcx, f2a0) == 0x2a0, "rcx+0x2a0");
static_assert(offsetof(sub_568b4f0_rcx, f2b0) == 0x2b0, "rcx+0x2b0");
static_assert(offsetof(sub_568b4f0_rcx, f2b8) == 0x2b8, "rcx+0x2b8");
static_assert(offsetof(sub_568b4f0_rcx, f2c0) == 0x2c0, "rcx+0x2c0");
static_assert(offsetof(sub_568b4f0_rcx, f2d0) == 0x2d0, "rcx+0x2d0");
static_assert(offsetof(sub_568b4f0_rcx, f2e0) == 0x2e0, "rcx+0x2e0");
static_assert(offsetof(sub_568b4f0_rcx, f2f0) == 0x2f0, "rcx+0x2f0");
static_assert(sizeof(sub_568b4f0_rcx) >= 0x2f8, "rcx sizeof lower bound");

static_assert(offsetof(sub_568b4f0_rdx, f38) == 0x38, "rdx+0x38");
static_assert(sizeof(sub_568b4f0_rdx) >= 0x40, "rdx sizeof lower bound");

static_assert(offsetof(sub_568b4f0_r8, f0) == 0x0, "r8+0x0");
static_assert(offsetof(sub_568b4f0_r8, f8) == 0x8, "r8+0x8");
static_assert(sizeof(sub_568b4f0_r8) >= 0x10, "r8 sizeof lower bound");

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
static_assert(sizeof(sub_568b4f0_r9) >= 0x240, "r9 sizeof lower bound");

static_assert(offsetof(sub_568b4f0_rax, f0) == 0x0, "rax+0x0");
static_assert(offsetof(sub_568b4f0_rax, f8) == 0x8, "rax+0x8");
static_assert(offsetof(sub_568b4f0_rax, f20) == 0x20, "rax+0x20");
static_assert(offsetof(sub_568b4f0_rax, f2d0) == 0x2d0, "rax+0x2d0");
static_assert(offsetof(sub_568b4f0_rax, f2d8) == 0x2d8, "rax+0x2d8");
static_assert(offsetof(sub_568b4f0_rax, f2e0) == 0x2e0, "rax+0x2e0");
static_assert(offsetof(sub_568b4f0_rax, f2f0) == 0x2f0, "rax+0x2f0");
static_assert(sizeof(sub_568b4f0_rax) >= 0x2f8, "rax sizeof lower bound");

static_assert(offsetof(sub_568b4f0_rsp, f50) == 0x50, "rsp+0x50");
static_assert(sizeof(sub_568b4f0_rsp) >= 0x51, "rsp sizeof lower bound");

// Exact x64 Microsoft ABI signature of sub_568b4f0:
//   rcx = output state (rcx/a0)
//   rdx = list head node (rdx/a1)
//   r8  = buffer object (r8/a2)
//   r9  = source object (r9/a3)
// Return value: rax = output state pointer (same as rcx).
using sub_568b4f0_fn = sub_568b4f0_rcx* (__fastcall*)(sub_568b4f0_rcx* self,
                                                      sub_568b4f0_rdx* listHead,
                                                      sub_568b4f0_r8* bufObj,
                                                      sub_568b4f0_r9* src);

sub_568b4f0_rcx* sub_568b4f0(sub_568b4f0_rcx* self, sub_568b4f0_rdx* listHead,
                             sub_568b4f0_r8* bufObj, sub_568b4f0_r9* src);

} // namespace native::helpers
