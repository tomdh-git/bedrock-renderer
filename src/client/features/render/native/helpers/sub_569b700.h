#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_569b700, reverse-engineered from the disassembly
// of [0x569b700, 0x569bbb6), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced.

// Struct for base register rdx (point structure: three floats at +0x98/+0x9c/+0xa0).
#pragma pack(push, 1)
struct sub_569b700_rdx {
    void* f0;   // +0x00: void* (R/W cited: 0x569b77b:R, 0x569b819:R, 0x569b896:R, 0x569b915:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint16_t f10;   // +0x10: std::uint16_t R  (R/W cited: 0x569b94f:R)
    std::uint8_t pad0x12[0x2c];   // +0x12..+0x3d padding (no observed access)
    std::uint16_t f3e;   // +0x3e: std::uint16_t R  (R/W cited: 0x569b880:R)
    std::uint8_t pad0x40[0x58];   // +0x40..+0x97 padding (no observed access)
    float f98;   // +0x98: float R  (R/W cited: 0x569b8ba:R)
    float f9c;   // +0x9c: float R  (R/W cited: 0x569b8b2:R)
    float fa0;   // +0xa0: float R  (R/W cited: 0x569b89f:R)
};
#pragma pack(pop)

// Struct for base register r8 (node container; +0x40 holds the first node).
#pragma pack(push, 1)
struct sub_569b700_r8 {
    void* f0;   // +0x00: void* R  (R/W cited: 0x569b80c:R)
    std::uint8_t pad0x08[0x38];   // +0x08..+0x3f padding (no observed access)
    void* f40;   // +0x40: void* R  (R/W cited: 0x569b731:R)
};
#pragma pack(pop)

// Struct for base register r9 (list node: +0x10/+0x18 sub-range, +0x688 float table, +0x8b0 map).
#pragma pack(push, 1)
struct sub_569b700_r9 {
    void* f0;   // +0x00: void* R  (R/W cited: 0x569b768:R, 0x569b7aa:R, 0x569b850:R, 0x569b92b:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint64_t f10;   // +0x10: std::uint64_t R  (R/W cited: 0x569b764:R, 0x569b85d:R)
    void* f18;   // +0x18: void* R  (R/W cited: 0x569b760:R, 0x569b861:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // +0x28: std::uint8_t R  (R/W cited: 0x569b86a:R)
    std::uint8_t pad0x29[0x65f];   // +0x29..+0x687 padding (no observed access)
    float* f688;   // +0x688: float* R  (R/W cited: 0x569b884:R)
    std::uint8_t pad0x690[0x220];   // +0x690..+0x8af padding (no observed access)
    std::uint16_t* f8b0;   // +0x8b0: std::uint16_t* R  (R/W cited: 0x569b93f:R)
};
#pragma pack(pop)

// Struct for base register r12 (output vector storage: 3 qwords per element).
#pragma pack(push, 1)
struct sub_569b700_r12 {
    std::uint64_t f0;   // +0x00: std::uint64_t R/W  (R/W cited: 0x569b8ef:W)
    std::uint64_t f8;   // +0x08: std::uint64_t R/W  (R/W cited: 0x569b8f3:W)
    std::uint64_t f10;   // +0x10: std::uint64_t R/W  (R/W cited: 0x569b8fc:W)
    std::uint64_t f18;   // +0x18: std::uint64_t R/W  (R/W cited: 0x569b8fc:W)
    std::uint64_t f20;   // +0x20: std::uint64_t W  (R/W cited: 0x569bad9:W, 0x569bb58:W, 0x569bb8d:W)
};
#pragma pack(pop)

// Struct for base register r15 (shared-owner control block: refcounts at +0x8/+0xc).
#pragma pack(push, 1)
struct sub_569b700_r15 {
    void* f0;   // +0x00: void* R  (R/W cited: 0x569b7d8:R, 0x569b7ee:R)
    std::uint32_t f8;   // +0x08: std::uint32_t RW  (R/W cited: 0x569b7d1:RW)
    std::uint32_t fc;   // +0x0c: std::uint32_t RW  (R/W cited: 0x569b7e7:RW)
};
#pragma pack(pop)

// Struct for base register rax (control-block vtable plus second slot).
#pragma pack(push, 1)
struct sub_569b700_rax {
    void* f0;   // +0x00: void* R  (R/W cited: 0x569b7c9:R, 0x569b7db:R)
    std::uint64_t f8;   // +0x08: std::uint64_t R  (R/W cited: 0x569b7f1:R)
};
#pragma pack(pop)

// Struct for base register rbp (saved frame slots).
#pragma pack(push, 1)
struct sub_569b700_rbp {
    std::uint64_t f0;   // +0x00: std::uint64_t R/W  (R/W cited: 0x569b876:W, 0x569b95e:R, 0x569ba7e:R)
    std::uint64_t f8;   // +0x08: std::uint64_t R/W  (R/W cited: 0x569ba06:W, 0x569ba13:R, 0x569ba2d:R)
    std::uint64_t f10;   // +0x10: std::uint64_t R/W  (R/W cited: 0x569b73c:W, 0x569babc:R, 0x569bb70:R)
    std::uint64_t f18;   // +0x18: std::uint64_t R/W  (R/W cited: 0x569b740:W, 0x569bac0:R, 0x569bb74:R)
    std::uint64_t f20;   // +0x20: std::uint64_t R/W  (R/W cited: 0x569b781:W, 0x569b81c:W, 0x569b9cf:R)
    std::uint64_t f28;   // +0x28: std::uint64_t W  (R/W cited: 0x569b720:W)
    std::uint8_t f30;   // +0x30: std::uint8_t R/W  (R/W cited: 0x569b71b:W, 0x569bb98:R)
    std::uint8_t pad0x31[0x7f];   // +0x31..+0xaf padding (no observed access)
    void* fb0;   // +0xb0: void* R  (R/W cited: 0x569b88f:R)
};
#pragma pack(pop)

// Struct for base register rdi (vector begin/end).
#pragma pack(push, 1)
struct sub_569b700_rdi {
    std::uint64_t f0;   // +0x00: std::uint64_t R  (R/W cited: 0x569b92f:R)
    std::uint64_t f8;   // +0x08: std::uint64_t R  (R/W cited: 0x569b932:R, 0x569b970:R)
};
#pragma pack(pop)

// Struct for base register rsi (shared-owner control block: refcounts at +0x8/+0xc).
#pragma pack(push, 1)
struct sub_569b700_rsi {
    std::uint64_t f0;   // +0x00: std::uint64_t R  (R/W cited: 0x569ba00:R, 0x569ba1d:R)
    std::uint32_t f8;   // +0x08: std::uint32_t RW  (R/W cited: 0x569b9fa:RW)
    std::uint32_t fc;   // +0x0c: std::uint32_t RW  (R/W cited: 0x569ba17:RW)
};
#pragma pack(pop)

// Struct for base register rsp (frame base).
#pragma pack(push, 1)
struct sub_569b700_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // +0x80: std::uint8_t R  (R/W cited: 0x569b713:R)
};
#pragma pack(pop)

static_assert(offsetof(sub_569b700_rdx, f0) == 0x0, "sub_0x569b700 rdx+0x0 field");
static_assert(offsetof(sub_569b700_rdx, f10) == 0x10, "sub_0x569b700 rdx+0x10 field");
static_assert(offsetof(sub_569b700_rdx, f3e) == 0x3e, "sub_0x569b700 rdx+0x3e field");
static_assert(offsetof(sub_569b700_rdx, f98) == 0x98, "sub_0x569b700 rdx+0x98 field");
static_assert(offsetof(sub_569b700_rdx, f9c) == 0x9c, "sub_0x569b700 rdx+0x9c field");
static_assert(offsetof(sub_569b700_rdx, fa0) == 0xa0, "sub_0x569b700 rdx+0xa0 field");
static_assert(sizeof(sub_569b700_rdx) >= 0xa4, "sub_0x569b700 rdx sizeof lower bound");

static_assert(offsetof(sub_569b700_r8, f0) == 0x0, "sub_0x569b700 r8+0x0 field");
static_assert(offsetof(sub_569b700_r8, f40) == 0x40, "sub_0x569b700 r8+0x40 field");
static_assert(sizeof(sub_569b700_r8) >= 0x48, "sub_0x569b700 r8 sizeof lower bound");

static_assert(offsetof(sub_569b700_r9, f0) == 0x0, "sub_0x569b700 r9+0x0 field");
static_assert(offsetof(sub_569b700_r9, f10) == 0x10, "sub_0x569b700 r9+0x10 field");
static_assert(offsetof(sub_569b700_r9, f18) == 0x18, "sub_0x569b700 r9+0x18 field");
static_assert(offsetof(sub_569b700_r9, f28) == 0x28, "sub_0x569b700 r9+0x28 field");
static_assert(offsetof(sub_569b700_r9, f688) == 0x688, "sub_0x569b700 r9+0x688 field");
static_assert(offsetof(sub_569b700_r9, f8b0) == 0x8b0, "sub_0x569b700 r9+0x8b0 field");
static_assert(sizeof(sub_569b700_r9) >= 0x8b8, "sub_0x569b700 r9 sizeof lower bound");

static_assert(offsetof(sub_569b700_r12, f0) == 0x0, "sub_0x569b700 r12+0x0 field");
static_assert(offsetof(sub_569b700_r12, f8) == 0x8, "sub_0x569b700 r12+0x8 field");
static_assert(offsetof(sub_569b700_r12, f10) == 0x10, "sub_0x569b700 r12+0x10 field");
static_assert(offsetof(sub_569b700_r12, f18) == 0x18, "sub_0x569b700 r12+0x18 field");
static_assert(offsetof(sub_569b700_r12, f20) == 0x20, "sub_0x569b700 r12+0x20 field");
static_assert(sizeof(sub_569b700_r12) >= 0x28, "sub_0x569b700 r12 sizeof lower bound");

static_assert(offsetof(sub_569b700_r15, f0) == 0x0, "sub_0x569b700 r15+0x0 field");
static_assert(offsetof(sub_569b700_r15, f8) == 0x8, "sub_0x569b700 r15+0x8 field");
static_assert(offsetof(sub_569b700_r15, fc) == 0xc, "sub_0x569b700 r15+0xc field");
static_assert(sizeof(sub_569b700_r15) >= 0x10, "sub_0x569b700 r15 sizeof lower bound");

static_assert(offsetof(sub_569b700_rax, f0) == 0x0, "sub_0x569b700 rax+0x0 field");
static_assert(offsetof(sub_569b700_rax, f8) == 0x8, "sub_0x569b700 rax+0x8 field");
static_assert(sizeof(sub_569b700_rax) >= 0x10, "sub_0x569b700 rax sizeof lower bound");

static_assert(offsetof(sub_569b700_rbp, f0) == 0x0, "sub_0x569b700 rbp+0x0 field");
static_assert(offsetof(sub_569b700_rbp, f8) == 0x8, "sub_0x569b700 rbp+0x8 field");
static_assert(offsetof(sub_569b700_rbp, f10) == 0x10, "sub_0x569b700 rbp+0x10 field");
static_assert(offsetof(sub_569b700_rbp, f18) == 0x18, "sub_0x569b700 rbp+0x18 field");
static_assert(offsetof(sub_569b700_rbp, f20) == 0x20, "sub_0x569b700 rbp+0x20 field");
static_assert(offsetof(sub_569b700_rbp, f28) == 0x28, "sub_0x569b700 rbp+0x28 field");
static_assert(offsetof(sub_569b700_rbp, f30) == 0x30, "sub_0x569b700 rbp+0x30 field");
static_assert(offsetof(sub_569b700_rbp, fb0) == 0xb0, "sub_0x569b700 rbp+0xb0 field");
static_assert(sizeof(sub_569b700_rbp) >= 0xb8, "sub_0x569b700 rbp sizeof lower bound");

static_assert(offsetof(sub_569b700_rdi, f0) == 0x0, "sub_0x569b700 rdi+0x0 field");
static_assert(offsetof(sub_569b700_rdi, f8) == 0x8, "sub_0x569b700 rdi+0x8 field");
static_assert(sizeof(sub_569b700_rdi) >= 0x10, "sub_0x569b700 rdi sizeof lower bound");

static_assert(offsetof(sub_569b700_rsi, f0) == 0x0, "sub_0x569b700 rsi+0x0 field");
static_assert(offsetof(sub_569b700_rsi, f8) == 0x8, "sub_0x569b700 rsi+0x8 field");
static_assert(offsetof(sub_569b700_rsi, fc) == 0xc, "sub_0x569b700 rsi+0xc field");
static_assert(sizeof(sub_569b700_rsi) >= 0x10, "sub_0x569b700 rsi sizeof lower bound");

static_assert(offsetof(sub_569b700_rsp, f80) == 0x80, "sub_0x569b700 rsp+0x80 field");
static_assert(sizeof(sub_569b700_rsp) >= 0x81, "sub_0x569b700 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI). 0x569b700 push rbp; 0x569b701 push r15; args:
// rcx = output object, rdx = a1, r8 = node container, r9 = lookup container,
// [rsp0+0x28] = a4 (pointer to a pointer to a position with floats at +0x98/+0x9c/+0xa0).
void* sub_569b700(void* self, void* a1, void* a2, void* a3, void* a4);

} // namespace native::helpers
