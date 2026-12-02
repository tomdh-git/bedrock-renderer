#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_56912d0, reverse-engineered from the disassembly
// of [0x56912d0, 0x5691774), Minecraft Windows 1.26.62.01.

#pragma pack(push, 1)
struct sub_56912d0_rdx {
    void* f0;   // +0x00: void* R (0x569134b:R, 0x56913ee:R, 0x5691467:R, 0x56914e6:R)
    std::uint64_t f8;   // +0x08: std::uint64_t R (0x56914f5:R)
    std::uint16_t f10;   // +0x10: std::uint16_t R (0x5691529:R)
    std::uint8_t pad0x12[0x2c];   // +0x12..+0x3d padding
    std::uint16_t f3e;   // +0x3e: std::uint16_t R (0x5691450:R)
    std::uint8_t pad0x40[0x58];   // +0x40..+0x97 padding
    float f98;   // +0x98: float R (0x569148b:R subss)
    float f9c;   // +0x9c: float R (0x5691483:R subss)
    float fa0;   // +0xa0: float R (0x5691470:R subss)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56912d0_r8 {
    void* f0;   // +0x00: void* R (0x56913e0:R)
    std::uint8_t pad0x08[0x38];   // +0x08..+0x3f padding
    void* f40;   // +0x40: void* R (0x5691301:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56912d0_r9 {
    void* f0;   // +0x00: void* R (0x5691506:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56912d0_r13 {
    void* f0;   // +0x00: void* R/W (0x56914c0:W, 0x569159f:R, 0x56915be:R, 0x56915cf:R, 0x56916d8:R, 0x56916e6:R, 0x56916e9:R, 0x56916fb:R)
    std::uint64_t f8;   // +0x08: std::uint64_t R/RW/W (0x56914c4:W, 0x56915ec:R, 0x56916e0:RW, 0x56916fe:R)
    std::uint8_t f10;   // +0x10: std::uint8_t W (0x56914cd:W)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56912d0_r15 {
    void* f0;   // +0x00: void* R/W (0x5691338:R, 0x569137a:R, 0x56913a8:R, 0x56913be:R, 0x5691420:R, 0x5691686:W, 0x56916b6:R, 0x5691736:W)
    std::uint32_t f8;   // +0x08: std::uint32_t RW/W (0x56913a1:RW, 0x569168d:W, 0x569173d:W)
    std::uint32_t fc;   // +0x0c: std::uint32_t RW (0x56913b7:RW)
    std::uint64_t f10[2];   // +0x10: std::uint64_t[2] R/W (0x5691334:R, 0x569142d:R, 0x5691695:W, 0x569170e:W, 0x5691745:W)
    std::uint64_t f20;   // +0x20: std::uint64_t W (0x569169b:W, 0x569171a:W, 0x569174b:W)
    std::uint8_t f28;   // +0x28: std::uint8_t R (0x569143a:R)
    std::uint8_t pad0x29[0x65f];   // +0x29..+0x687 padding
    std::uint64_t f688;   // +0x688: std::uint64_t R (0x5691455:R)
    std::uint8_t pad0x690[0x220];   // +0x690..+0x8af padding
    std::uint64_t f8b0;   // +0x8b0: std::uint64_t R (0x5691519:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56912d0_rax {
    void* f0;   // +0x00: void* R/RW (0x5691399:R, 0x56913ab:R, 0x569141c:RW)
    std::uint64_t f8;   // +0x08: std::uint64_t R (0x56913c1:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56912d0_rbp {
    std::uint64_t f0;   // +0x00: std::uint64_t R/W (0x569143e:W, 0x56914c9:R, 0x5691609:R)
    std::uint64_t f8;   // +0x08: std::uint64_t R/W (0x5691442:W, 0x5691538:R, 0x5691643:R)
    std::uint64_t f10;   // +0x10: std::uint64_t R/W (0x56915d2:W, 0x56915df:R, 0x56915f9:R)
    void* f18;   // +0x18: void* R/W (0x569130c:W, 0x5691682:R, 0x5691732:R)
    std::uint64_t f20;   // +0x20: std::uint64_t R/W (0x5691351:W, 0x56913f1:W, 0x569159b:R, 0x5691689:R, 0x5691739:R)
    std::uint64_t f28;   // +0x28: std::uint64_t W (0x56912f0:W)
    std::uint8_t f30;   // +0x30: std::uint8_t R/W (0x56912eb:W, 0x5691756:R)
    std::uint8_t pad0x31[0x7f];   // +0x31..+0xaf padding
    void* fb0;   // +0xb0: void* R (0x5691460:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56912d0_rdi {
    std::uint64_t f0;   // +0x00: std::uint64_t R (0x5691509:R)
    std::uint64_t f8;   // +0x08: std::uint64_t R (0x569150c:R, 0x569153c:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56912d0_rsi {
    std::uint64_t f0;   // +0x00: std::uint64_t R (0x56915cc:R, 0x56915e9:R)
    std::uint32_t f8;   // +0x08: std::uint32_t RW (0x56915c6:RW)
    std::uint32_t fc;   // +0x0c: std::uint32_t RW (0x56915e3:RW)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56912d0_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding
    std::uint8_t f80;   // +0x80: std::uint8_t R (0x56912e3:R)
};
#pragma pack(pop)

static_assert(offsetof(sub_56912d0_rdx, f0) == 0x0, "sub_0x56912d0 rdx+0x0 field");
static_assert(offsetof(sub_56912d0_rdx, f8) == 0x8, "sub_0x56912d0 rdx+0x8 field");
static_assert(offsetof(sub_56912d0_rdx, f10) == 0x10, "sub_0x56912d0 rdx+0x10 field");
static_assert(offsetof(sub_56912d0_rdx, f3e) == 0x3e, "sub_0x56912d0 rdx+0x3e field");
static_assert(offsetof(sub_56912d0_rdx, f98) == 0x98, "sub_0x56912d0 rdx+0x98 field");
static_assert(offsetof(sub_56912d0_rdx, f9c) == 0x9c, "sub_0x56912d0 rdx+0x9c field");
static_assert(offsetof(sub_56912d0_rdx, fa0) == 0xa0, "sub_0x56912d0 rdx+0xa0 field");
static_assert(sizeof(sub_56912d0_rdx) >= 0xa4, "sub_0x56912d0 rdx sizeof lower bound");

static_assert(offsetof(sub_56912d0_r8, f0) == 0x0, "sub_0x56912d0 r8+0x0 field");
static_assert(offsetof(sub_56912d0_r8, f40) == 0x40, "sub_0x56912d0 r8+0x40 field");
static_assert(sizeof(sub_56912d0_r8) >= 0x48, "sub_0x56912d0 r8 sizeof lower bound");

static_assert(offsetof(sub_56912d0_r9, f0) == 0x0, "sub_0x56912d0 r9+0x0 field");
static_assert(sizeof(sub_56912d0_r9) >= 0x8, "sub_0x56912d0 r9 sizeof lower bound");

static_assert(offsetof(sub_56912d0_r13, f0) == 0x0, "sub_0x56912d0 r13+0x0 field");
static_assert(offsetof(sub_56912d0_r13, f8) == 0x8, "sub_0x56912d0 r13+0x8 field");
static_assert(offsetof(sub_56912d0_r13, f10) == 0x10, "sub_0x56912d0 r13+0x10 field");
static_assert(sizeof(sub_56912d0_r13) >= 0x11, "sub_0x56912d0 r13 sizeof lower bound");

static_assert(offsetof(sub_56912d0_r15, f0) == 0x0, "sub_0x56912d0 r15+0x0 field");
static_assert(offsetof(sub_56912d0_r15, f8) == 0x8, "sub_0x56912d0 r15+0x8 field");
static_assert(offsetof(sub_56912d0_r15, fc) == 0xc, "sub_0x56912d0 r15+0xc field");
static_assert(offsetof(sub_56912d0_r15, f10) == 0x10, "sub_0x56912d0 r15+0x10 field");
static_assert(offsetof(sub_56912d0_r15, f20) == 0x20, "sub_0x56912d0 r15+0x20 field");
static_assert(offsetof(sub_56912d0_r15, f28) == 0x28, "sub_0x56912d0 r15+0x28 field");
static_assert(offsetof(sub_56912d0_r15, f688) == 0x688, "sub_0x56912d0 r15+0x688 field");
static_assert(offsetof(sub_56912d0_r15, f8b0) == 0x8b0, "sub_0x56912d0 r15+0x8b0 field");
static_assert(sizeof(sub_56912d0_r15) >= 0x8b8, "sub_0x56912d0 r15 sizeof lower bound");

static_assert(offsetof(sub_56912d0_rax, f0) == 0x0, "sub_0x56912d0 rax+0x0 field");
static_assert(offsetof(sub_56912d0_rax, f8) == 0x8, "sub_0x56912d0 rax+0x8 field");
static_assert(sizeof(sub_56912d0_rax) >= 0x10, "sub_0x56912d0 rax sizeof lower bound");

static_assert(offsetof(sub_56912d0_rbp, f0) == 0x0, "sub_0x56912d0 rbp+0x0 field");
static_assert(offsetof(sub_56912d0_rbp, f8) == 0x8, "sub_0x56912d0 rbp+0x8 field");
static_assert(offsetof(sub_56912d0_rbp, f10) == 0x10, "sub_0x56912d0 rbp+0x10 field");
static_assert(offsetof(sub_56912d0_rbp, f18) == 0x18, "sub_0x56912d0 rbp+0x18 field");
static_assert(offsetof(sub_56912d0_rbp, f20) == 0x20, "sub_0x56912d0 rbp+0x20 field");
static_assert(offsetof(sub_56912d0_rbp, f28) == 0x28, "sub_0x56912d0 rbp+0x28 field");
static_assert(offsetof(sub_56912d0_rbp, f30) == 0x30, "sub_0x56912d0 rbp+0x30 field");
static_assert(offsetof(sub_56912d0_rbp, fb0) == 0xb0, "sub_0x56912d0 rbp+0xb0 field");
static_assert(sizeof(sub_56912d0_rbp) >= 0xb8, "sub_0x56912d0 rbp sizeof lower bound");

static_assert(offsetof(sub_56912d0_rdi, f0) == 0x0, "sub_0x56912d0 rdi+0x0 field");
static_assert(offsetof(sub_56912d0_rdi, f8) == 0x8, "sub_0x56912d0 rdi+0x8 field");
static_assert(sizeof(sub_56912d0_rdi) >= 0x10, "sub_0x56912d0 rdi sizeof lower bound");

static_assert(offsetof(sub_56912d0_rsi, f0) == 0x0, "sub_0x56912d0 rsi+0x0 field");
static_assert(offsetof(sub_56912d0_rsi, f8) == 0x8, "sub_0x56912d0 rsi+0x8 field");
static_assert(offsetof(sub_56912d0_rsi, fc) == 0xc, "sub_0x56912d0 rsi+0xc field");
static_assert(sizeof(sub_56912d0_rsi) >= 0x10, "sub_0x56912d0 rsi sizeof lower bound");

static_assert(offsetof(sub_56912d0_rsp, f80) == 0x80, "sub_0x56912d0 rsp+0x80 field");
static_assert(sizeof(sub_56912d0_rsp) >= 0x81, "sub_0x56912d0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx=self (out), rdx=a1, r8=a2, r9=a3, [rsp+0x28]=a4.
// Returns self (out) in rax.
// 0x56912d0  push rbp; 0x56912d1  push r15; 0x56912d3  push r14; 0x56912d5  push r13
void* sub_56912d0(void* self, void* a1, void* a2, void* a3, void* a4);

extern "C" [[noreturn]] void sub_75b60();

} // namespace native::helpers
