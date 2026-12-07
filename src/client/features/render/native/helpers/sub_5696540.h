#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_5696540, reverse-engineered from the disassembly
// of [0x5696540, 0x56969e7), Minecraft Windows 1.26.62.01.

#pragma pack(push, 1)
struct sub_5696540_rdx {
    void* f0;   // +0x00: void* R
    std::uint64_t f8;   // +0x08: std::uint64_t R
    std::uint16_t f10;   // +0x10: std::uint16_t R
    std::uint8_t pad0x12[0x2c];   // +0x12..+0x3d padding
    std::uint16_t f3e;   // +0x3e: std::uint16_t R
    std::uint8_t pad0x40[0x58];   // +0x40..+0x97 padding
    float f98;   // +0x98: float R (subss)
    float f9c;   // +0x9c: float R (subss)
    float fa0;   // +0xa0: float R (subss)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_5696540_r8 {
    void* f0;   // +0x00: void* R
    std::uint8_t pad0x08[0x38];   // +0x08..+0x3f padding
    void* f40;   // +0x40: void* R
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_5696540_r9 {
    void* f0;   // +0x00: void* R
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_5696540_r13 {
    void* f0;   // +0x00: void* R/W
    std::uint64_t f8;   // +0x08: std::uint64_t R/W
    std::uint64_t f10;   // +0x10: std::uint64_t W
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_5696540_r15 {
    void* f0;   // +0x00: void* R/W
    std::uint32_t f8;   // +0x08: std::uint32_t RW/W
    std::uint32_t fc;   // +0x0c: std::uint32_t RW
    std::uint64_t f10;   // +0x10: std::uint64_t R/W
    std::uint64_t f18;   // +0x18: std::uint64_t R/W
    std::uint64_t f20;   // +0x20: std::uint64_t W
    std::uint8_t f28;   // +0x28: std::uint8_t R
    std::uint8_t pad0x29[0x65f];   // +0x29..+0x687 padding
    void* f688;   // +0x688: void* R
    std::uint8_t pad0x690[0x220];   // +0x690..+0x8af padding
    void* f8b0;   // +0x8b0: void* R
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_5696540_rax {
    void* f0;   // +0x00: void* R/RW
    void* f8;   // +0x08: void* R
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_5696540_rbp {
    std::uint64_t f0;   // +0x00: std::uint64_t R/W
    std::uint64_t f8;   // +0x08: std::uint64_t R/W
    std::uint64_t f10;   // +0x10: std::uint64_t R/W
    void* f18;   // +0x18: void* R/W
    void* f20;   // +0x20: void* R/W
    std::uint64_t f28;   // +0x28: std::uint64_t W
    std::uint64_t f30;   // +0x30: std::uint64_t R/W
    std::uint8_t pad0x38[0x78];   // +0x38..+0xaf padding
    void* fb0;   // +0xb0: void* R
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_5696540_rdi {
    std::uint64_t f0;   // +0x00: std::uint64_t R
    std::uint64_t f8;   // +0x08: std::uint64_t R
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_5696540_rsi {
    void* f0;   // +0x00: void* R
    std::uint32_t f8;   // +0x08: std::uint32_t RW
    std::uint32_t fc;   // +0x0c: std::uint32_t RW
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_5696540_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding
    std::uint8_t f80;   // +0x80: std::uint8_t R
};
#pragma pack(pop)

static_assert(offsetof(sub_5696540_rdx, f0) == 0x0, "sub_0x5696540 rdx+0x0 field");
static_assert(offsetof(sub_5696540_rdx, f8) == 0x8, "sub_0x5696540 rdx+0x8 field");
static_assert(offsetof(sub_5696540_rdx, f10) == 0x10, "sub_0x5696540 rdx+0x10 field");
static_assert(offsetof(sub_5696540_rdx, f3e) == 0x3e, "sub_0x5696540 rdx+0x3e field");
static_assert(offsetof(sub_5696540_rdx, f98) == 0x98, "sub_0x5696540 rdx+0x98 field");
static_assert(offsetof(sub_5696540_rdx, f9c) == 0x9c, "sub_0x5696540 rdx+0x9c field");
static_assert(offsetof(sub_5696540_rdx, fa0) == 0xa0, "sub_0x5696540 rdx+0xa0 field");
static_assert(sizeof(sub_5696540_rdx) >= 0xa4, "sub_0x5696540 rdx sizeof lower bound");

static_assert(offsetof(sub_5696540_r8, f0) == 0x0, "sub_0x5696540 r8+0x0 field");
static_assert(offsetof(sub_5696540_r8, f40) == 0x40, "sub_0x5696540 r8+0x40 field");
static_assert(sizeof(sub_5696540_r8) >= 0x48, "sub_0x5696540 r8 sizeof lower bound");

static_assert(offsetof(sub_5696540_r9, f0) == 0x0, "sub_0x5696540 r9+0x0 field");
static_assert(sizeof(sub_5696540_r9) >= 0x8, "sub_0x5696540 r9 sizeof lower bound");

static_assert(offsetof(sub_5696540_r13, f0) == 0x0, "sub_0x5696540 r13+0x0 field");
static_assert(offsetof(sub_5696540_r13, f8) == 0x8, "sub_0x5696540 r13+0x8 field");
static_assert(offsetof(sub_5696540_r13, f10) == 0x10, "sub_0x5696540 r13+0x10 field");
static_assert(sizeof(sub_5696540_r13) >= 0x18, "sub_0x5696540 r13 sizeof lower bound");

static_assert(offsetof(sub_5696540_r15, f0) == 0x0, "sub_0x5696540 r15+0x0 field");
static_assert(offsetof(sub_5696540_r15, f8) == 0x8, "sub_0x5696540 r15+0x8 field");
static_assert(offsetof(sub_5696540_r15, fc) == 0xc, "sub_0x5696540 r15+0xc field");
static_assert(offsetof(sub_5696540_r15, f10) == 0x10, "sub_0x5696540 r15+0x10 field");
static_assert(offsetof(sub_5696540_r15, f18) == 0x18, "sub_0x5696540 r15+0x18 field");
static_assert(offsetof(sub_5696540_r15, f20) == 0x20, "sub_0x5696540 r15+0x20 field");
static_assert(offsetof(sub_5696540_r15, f28) == 0x28, "sub_0x5696540 r15+0x28 field");
static_assert(offsetof(sub_5696540_r15, f688) == 0x688, "sub_0x5696540 r15+0x688 field");
static_assert(offsetof(sub_5696540_r15, f8b0) == 0x8b0, "sub_0x5696540 r15+0x8b0 field");
static_assert(sizeof(sub_5696540_r15) >= 0x8b8, "sub_0x5696540 r15 sizeof lower bound");

static_assert(offsetof(sub_5696540_rax, f0) == 0x0, "sub_0x5696540 rax+0x0 field");
static_assert(offsetof(sub_5696540_rax, f8) == 0x8, "sub_0x5696540 rax+0x8 field");
static_assert(sizeof(sub_5696540_rax) >= 0x10, "sub_0x5696540 rax sizeof lower bound");

static_assert(offsetof(sub_5696540_rbp, f0) == 0x0, "sub_0x5696540 rbp+0x0 field");
static_assert(offsetof(sub_5696540_rbp, f8) == 0x8, "sub_0x5696540 rbp+0x8 field");
static_assert(offsetof(sub_5696540_rbp, f10) == 0x10, "sub_0x5696540 rbp+0x10 field");
static_assert(offsetof(sub_5696540_rbp, f18) == 0x18, "sub_0x5696540 rbp+0x18 field");
static_assert(offsetof(sub_5696540_rbp, f20) == 0x20, "sub_0x5696540 rbp+0x20 field");
static_assert(offsetof(sub_5696540_rbp, f28) == 0x28, "sub_0x5696540 rbp+0x28 field");
static_assert(offsetof(sub_5696540_rbp, f30) == 0x30, "sub_0x5696540 rbp+0x30 field");
static_assert(offsetof(sub_5696540_rbp, fb0) == 0xb0, "sub_0x5696540 rbp+0xb0 field");
static_assert(sizeof(sub_5696540_rbp) >= 0xb8, "sub_0x5696540 rbp sizeof lower bound");

static_assert(offsetof(sub_5696540_rdi, f0) == 0x0, "sub_0x5696540 rdi+0x0 field");
static_assert(offsetof(sub_5696540_rdi, f8) == 0x8, "sub_0x5696540 rdi+0x8 field");
static_assert(sizeof(sub_5696540_rdi) >= 0x10, "sub_0x5696540 rdi sizeof lower bound");

static_assert(offsetof(sub_5696540_rsi, f0) == 0x0, "sub_0x5696540 rsi+0x0 field");
static_assert(offsetof(sub_5696540_rsi, f8) == 0x8, "sub_0x5696540 rsi+0x8 field");
static_assert(offsetof(sub_5696540_rsi, fc) == 0xc, "sub_0x5696540 rsi+0xc field");
static_assert(sizeof(sub_5696540_rsi) >= 0x10, "sub_0x5696540 rsi sizeof lower bound");

static_assert(offsetof(sub_5696540_rsp, f80) == 0x80, "sub_0x5696540 rsp+0x80 field");
static_assert(sizeof(sub_5696540_rsp) >= 0x81, "sub_0x5696540 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx=self (out), rdx=a1, r8=a2, r9=a3, [rsp+0x28]=a4.
// Returns self (out) in rax.
void* sub_5696540(void* self, void* a1, void* a2, void* a3, void* a4);

extern "C" [[noreturn]] void sub_75b60();

} // namespace native::helpers
