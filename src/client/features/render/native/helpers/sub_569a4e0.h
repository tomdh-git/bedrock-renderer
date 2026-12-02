#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_569a4e0, reverse-engineered from the disassembly
// of [0x569a4e0, 0x569a920), Minecraft Windows 1.26.62.01. Offsets/widths/signedness
// come straight from the instruction operands.
// One struct per base register that is dereferenced. Field f<hex> is at offset 0x<hex>.

#pragma pack(push, 1)
struct sub_569a4e0_rcx {
    void* f0;   // +0x00: void* R (0x569a548:R, 0x569a58a:R, 0x569a5b7:R, 0x569a5cc:R, 0x569a634:R, 0x569a6c2:R)
    std::uint64_t f8;   // +0x08: std::uint64_t R/RW (0x569a5b1:RW, 0x569a6c5:R, 0x569a6f6:R)
    void* f10;   // +0x10: void* R (0x569a544:R, 0x569a641:R)
    void* f18;   // +0x18: void* R (0x569a540:R, 0x569a645:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding
    std::uint8_t f28;   // +0x28: std::uint8_t R (0x569a652:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_569a4e0_rdx {
    void* f0;   // +0x00: void* R (0x569a55b:R, 0x569a5f1:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_569a4e0_r8 {
    void* f0;   // +0x00: void* R (0x569a5eb:R)
    std::uint8_t pad0x08[0x38];   // +0x08..+0x3f padding
    void* f40;   // +0x40: void* R (0x569a50f:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_569a4e0_r9 {
    void* f0;   // +0x00: void* R/W (0x569a6bf:R, 0x569a834:W, 0x569a862:R, 0x569a8e8:W)
    std::uint8_t f8;   // +0x08: std::uint8_t W (0x569a83b:W, 0x569a8ef:W)
    std::uint8_t pad0x09[0x7];   // +0x09..+0x0f padding
    std::uint64_t f10[2];   // +0x10: std::uint64_t[2] W (0x569a842:W, 0x569a8bc:W, 0x569a8f6:W)
    std::uint64_t f20;   // +0x20: std::uint64_t W (0x569a847:W, 0x569a8c8:W, 0x569a8fb:W)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_569a4e0_r13 {
    void* f0;   // +0x00: void* R/W (0x569a67c:W, 0x569a759:R, 0x569a778:R, 0x569a787:R, 0x569a78b:R, 0x569a7a6:R, 0x569a884:R, 0x569a896:R)
    void* f8[2];   // +0x08: void*[2] R/RW/W (0x569a684:W, 0x569a780:RW, 0x569a7aa:R, 0x569a8ac:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_569a4e0_rax {
    void* f0;   // +0x00: void* R (0x569a5a9:R, 0x569a5ba:R, 0x569a893:R, 0x569a8a9:R)
    void* f8;   // +0x08: void* R/RW (0x569a5cf:R, 0x569a88c:RW)
    std::uint8_t pad0x10[0x8a0];   // +0x10..+0x8af padding
    void* f8b0;   // +0x8b0: void* R (0x569a6d7:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_569a4e0_rbp {
    std::uint8_t f0;   // +0x00: std::uint8_t W (0x569a6bb:W)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding
    void* f8;   // +0x08: void* R/W (0x569a630:R, 0x569a64c:W, 0x569a6d3:R)
    std::uint64_t f10;   // +0x10: std::uint64_t R/W (0x569a78e:W, 0x569a79b:R, 0x569a7b7:R)
    std::uint64_t f18;   // +0x18: std::uint64_t R/W (0x569a51a:W, 0x569a82c:R, 0x569a8e0:R)
    void* f20;   // +0x20: void* R/W (0x569a607:W, 0x569a830:R, 0x569a8e4:R)
    void* f28;   // +0x28: void* R/W (0x569a561:W, 0x569a5f4:W, 0x569a755:R, 0x569a837:R, 0x569a8eb:R)
    std::uint64_t f30;   // +0x30: std::uint64_t W (0x569a4fb:W)
    std::uint8_t pad0x38[0x68];   // +0x38..+0x9f padding
    void* fa0;   // +0xa0: void* R (0x569a660:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_569a4e0_rsi {
    void* f0;   // +0x00: void* R (0x569a6a8:R, 0x569a6ce:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding
    std::uint16_t f10;   // +0x10: std::uint16_t R (0x569a6e7:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_569a4e0_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding
    std::uint8_t f80;   // +0x80: std::uint8_t R (0x569a4f3:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_569a4e0_rcx, f0) == 0x0, "sub_0x569a4e0 rcx+0x0 field");
static_assert(offsetof(sub_569a4e0_rcx, f8) == 0x8, "sub_0x569a4e0 rcx+0x8 field");
static_assert(offsetof(sub_569a4e0_rcx, f10) == 0x10, "sub_0x569a4e0 rcx+0x10 field");
static_assert(offsetof(sub_569a4e0_rcx, f18) == 0x18, "sub_0x569a4e0 rcx+0x18 field");
static_assert(offsetof(sub_569a4e0_rcx, f28) == 0x28, "sub_0x569a4e0 rcx+0x28 field");
static_assert(sizeof(sub_569a4e0_rcx) >= 0x29, "sub_0x569a4e0 rcx sizeof lower bound");

static_assert(offsetof(sub_569a4e0_rdx, f0) == 0x0, "sub_0x569a4e0 rdx+0x0 field");
static_assert(sizeof(sub_569a4e0_rdx) >= 0x8, "sub_0x569a4e0 rdx sizeof lower bound");

static_assert(offsetof(sub_569a4e0_r8, f0) == 0x0, "sub_0x569a4e0 r8+0x0 field");
static_assert(offsetof(sub_569a4e0_r8, f40) == 0x40, "sub_0x569a4e0 r8+0x40 field");
static_assert(sizeof(sub_569a4e0_r8) >= 0x48, "sub_0x569a4e0 r8 sizeof lower bound");

static_assert(offsetof(sub_569a4e0_r9, f0) == 0x0, "sub_0x569a4e0 r9+0x0 field");
static_assert(offsetof(sub_569a4e0_r9, f8) == 0x8, "sub_0x569a4e0 r9+0x8 field");
static_assert(offsetof(sub_569a4e0_r9, f10) == 0x10, "sub_0x569a4e0 r9+0x10 field");
static_assert(offsetof(sub_569a4e0_r9, f20) == 0x20, "sub_0x569a4e0 r9+0x20 field");
static_assert(sizeof(sub_569a4e0_r9) >= 0x28, "sub_0x569a4e0 r9 sizeof lower bound");

static_assert(offsetof(sub_569a4e0_r13, f0) == 0x0, "sub_0x569a4e0 r13+0x0 field");
static_assert(offsetof(sub_569a4e0_r13, f8) == 0x8, "sub_0x569a4e0 r13+0x8 field");
static_assert(sizeof(sub_569a4e0_r13) >= 0x18, "sub_0x569a4e0 r13 sizeof lower bound");

static_assert(offsetof(sub_569a4e0_rax, f0) == 0x0, "sub_0x569a4e0 rax+0x0 field");
static_assert(offsetof(sub_569a4e0_rax, f8) == 0x8, "sub_0x569a4e0 rax+0x8 field");
static_assert(offsetof(sub_569a4e0_rax, f8b0) == 0x8b0, "sub_0x569a4e0 rax+0x8b0 field");
static_assert(sizeof(sub_569a4e0_rax) >= 0x8b8, "sub_0x569a4e0 rax sizeof lower bound");

static_assert(offsetof(sub_569a4e0_rbp, f0) == 0x0, "sub_0x569a4e0 rbp+0x0 field");
static_assert(offsetof(sub_569a4e0_rbp, f8) == 0x8, "sub_0x569a4e0 rbp+0x8 field");
static_assert(offsetof(sub_569a4e0_rbp, f10) == 0x10, "sub_0x569a4e0 rbp+0x10 field");
static_assert(offsetof(sub_569a4e0_rbp, f18) == 0x18, "sub_0x569a4e0 rbp+0x18 field");
static_assert(offsetof(sub_569a4e0_rbp, f20) == 0x20, "sub_0x569a4e0 rbp+0x20 field");
static_assert(offsetof(sub_569a4e0_rbp, f28) == 0x28, "sub_0x569a4e0 rbp+0x28 field");
static_assert(offsetof(sub_569a4e0_rbp, f30) == 0x30, "sub_0x569a4e0 rbp+0x30 field");
static_assert(offsetof(sub_569a4e0_rbp, fa0) == 0xa0, "sub_0x569a4e0 rbp+0xa0 field");
static_assert(sizeof(sub_569a4e0_rbp) >= 0xa8, "sub_0x569a4e0 rbp sizeof lower bound");

static_assert(offsetof(sub_569a4e0_rsi, f0) == 0x0, "sub_0x569a4e0 rsi+0x0 field");
static_assert(offsetof(sub_569a4e0_rsi, f10) == 0x10, "sub_0x569a4e0 rsi+0x10 field");
static_assert(sizeof(sub_569a4e0_rsi) >= 0x12, "sub_0x569a4e0 rsi sizeof lower bound");

static_assert(offsetof(sub_569a4e0_rsp, f80) == 0x80, "sub_0x569a4e0 rsp+0x80 field");
static_assert(sizeof(sub_569a4e0_rsp) >= 0x81, "sub_0x569a4e0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx=self, rdx=a1, r8=a2, r9=a3, [rsp+0x80]=a4, returns r15.
// 0x569a4e0  push rbp; 0x569a4e1  push r15; 0x569a4e3  push r14; 0x569a4e5  push r13
uintptr_t sub_569a4e0(void* self, void* a1, void* a2, void* a3, void* a4);

} // namespace native::helpers
