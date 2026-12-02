#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_56930e0, reverse-engineered from the disassembly
// of [0x56930e0, 0x5693596), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands.
// One struct per base register that is dereferenced. Field f<hex> is at offset 0x<hex>.

#pragma pack(push, 1)
struct sub_56930e0_rdx {
    void* f0;   // +0x00: void* R (R/W cited: 0x569315b:R, 0x56931f9:R, 0x5693276:R, 0x56932f5:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding
    std::uint16_t f10;   // +0x10: std::uint16_t R (R/W cited: 0x569332f:R)
    std::uint8_t pad0x12[0x2c];   // +0x12..+0x3d padding
    std::uint16_t f3e;   // +0x3e: std::uint16_t R (R/W cited: 0x5693260:R)
    std::uint8_t pad0x40[0x58];   // +0x40..+0x97 padding
    float f98;   // +0x98: float R (R/W cited: 0x569329a:R)
    float f9c;   // +0x9c: float R (R/W cited: 0x5693292:R)
    float fa0;   // +0xa0: float R (R/W cited: 0x569327f:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56930e0_r8 {
    void* f0;   // +0x00: void* R (R/W cited: 0x56931ec:R)
    std::uint8_t pad0x08[0x38];   // +0x08..+0x3f padding
    void* f40;   // +0x40: void* R (R/W cited: 0x5693111:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56930e0_r9 {
    void* f0;   // +0x00: void* R (R/W cited: 0x5693148:R, 0x569318a:R, 0x5693230:R, 0x569330b:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding
    std::uint64_t f10;   // +0x10: std::uint64_t R (R/W cited: 0x5693144:R, 0x569323d:R)
    void* f18;   // +0x18: void* R (R/W cited: 0x5693140:R, 0x5693241:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding
    std::uint8_t f28;   // +0x28: std::uint8_t R (R/W cited: 0x569324a:R)
    std::uint8_t pad0x29[0x65f];   // +0x29..+0x687 padding
    std::uint64_t f688;   // +0x688: std::uint64_t R (R/W cited: 0x5693264:R)
    std::uint8_t pad0x690[0x220];   // +0x690..+0x8af padding
    std::uint64_t f8b0;   // +0x8b0: std::uint64_t R (R/W cited: 0x569331f:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56930e0_r12 {
    std::uint64_t f0;   // +0x00: std::uint64_t R/W
    std::uint64_t f8;   // +0x08: std::uint64_t R/RW/W
    std::uint64_t f10[2];   // +0x10: std::uint64_t[2] W
    std::uint64_t f20;   // +0x20: std::uint64_t W
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56930e0_r15 {
    void* f0;   // +0x00: void* R (R/W cited: 0x56931b8:R, 0x56931ce:R)
    std::uint32_t f8;   // +0x08: std::uint32_t RW (R/W cited: 0x56931b1:RW)
    std::uint32_t fc;   // +0x0c: std::uint32_t RW (R/W cited: 0x56931c7:RW)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56930e0_rax {
    void* f0;   // +0x00: void* R/RW
    std::uint64_t f8;   // +0x08: std::uint64_t R
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56930e0_rbp {
    std::uint64_t f0;   // +0x00: std::uint64_t R/W
    std::uint64_t f8;   // +0x08: std::uint64_t R/W
    std::uint64_t f10;   // +0x10: std::uint64_t R/W
    std::uint64_t f18;   // +0x18: std::uint64_t R/W
    std::uint64_t f20;   // +0x20: std::uint64_t R/W
    std::uint64_t f28;   // +0x28: std::uint64_t W
    std::uint8_t f30;   // +0x30: std::uint8_t R/W
    std::uint8_t pad0x31[0x7f];   // +0x31..+0xaf padding
    void* fb0;   // +0xb0: void* R (5th argument on stack)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56930e0_rdi {
    std::uint64_t f0;   // +0x00: std::uint64_t R
    std::uint64_t f8;   // +0x08: std::uint64_t R
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56930e0_rsi {
    std::uint64_t f0;   // +0x00: std::uint64_t R
    std::uint32_t f8;   // +0x08: std::uint32_t RW
    std::uint32_t fc;   // +0x0c: std::uint32_t RW
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56930e0_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding
    std::uint8_t f80;   // +0x80: std::uint8_t R
};
#pragma pack(pop)

static_assert(offsetof(sub_56930e0_rdx, f0) == 0x0, "sub_0x56930e0 rdx+0x0 field");
static_assert(offsetof(sub_56930e0_rdx, f10) == 0x10, "sub_0x56930e0 rdx+0x10 field");
static_assert(offsetof(sub_56930e0_rdx, f3e) == 0x3e, "sub_0x56930e0 rdx+0x3e field");
static_assert(offsetof(sub_56930e0_rdx, f98) == 0x98, "sub_0x56930e0 rdx+0x98 field");
static_assert(offsetof(sub_56930e0_rdx, f9c) == 0x9c, "sub_0x56930e0 rdx+0x9c field");
static_assert(offsetof(sub_56930e0_rdx, fa0) == 0xa0, "sub_0x56930e0 rdx+0xa0 field");
static_assert(sizeof(sub_56930e0_rdx) >= 0xa1, "sub_0x56930e0 rdx sizeof lower bound");

static_assert(offsetof(sub_56930e0_r8, f0) == 0x0, "sub_0x56930e0 r8+0x0 field");
static_assert(offsetof(sub_56930e0_r8, f40) == 0x40, "sub_0x56930e0 r8+0x40 field");
static_assert(sizeof(sub_56930e0_r8) >= 0x48, "sub_0x56930e0 r8 sizeof lower bound");

static_assert(offsetof(sub_56930e0_r9, f0) == 0x0, "sub_0x56930e0 r9+0x0 field");
static_assert(offsetof(sub_56930e0_r9, f10) == 0x10, "sub_0x56930e0 r9+0x10 field");
static_assert(offsetof(sub_56930e0_r9, f18) == 0x18, "sub_0x56930e0 r9+0x18 field");
static_assert(offsetof(sub_56930e0_r9, f28) == 0x28, "sub_0x56930e0 r9+0x28 field");
static_assert(offsetof(sub_56930e0_r9, f688) == 0x688, "sub_0x56930e0 r9+0x688 field");
static_assert(offsetof(sub_56930e0_r9, f8b0) == 0x8b0, "sub_0x56930e0 r9+0x8b0 field");
static_assert(sizeof(sub_56930e0_r9) >= 0x8b8, "sub_0x56930e0 r9 sizeof lower bound");

static_assert(offsetof(sub_56930e0_r12, f0) == 0x0, "sub_0x56930e0 r12+0x0 field");
static_assert(offsetof(sub_56930e0_r12, f8) == 0x8, "sub_0x56930e0 r12+0x8 field");
static_assert(offsetof(sub_56930e0_r12, f10) == 0x10, "sub_0x56930e0 r12+0x10 field");
static_assert(offsetof(sub_56930e0_r12, f20) == 0x20, "sub_0x56930e0 r12+0x20 field");
static_assert(sizeof(sub_56930e0_r12) >= 0x28, "sub_0x56930e0 r12 sizeof lower bound");

static_assert(offsetof(sub_56930e0_r15, f0) == 0x0, "sub_0x56930e0 r15+0x0 field");
static_assert(offsetof(sub_56930e0_r15, f8) == 0x8, "sub_0x56930e0 r15+0x8 field");
static_assert(offsetof(sub_56930e0_r15, fc) == 0xc, "sub_0x56930e0 r15+0xc field");
static_assert(sizeof(sub_56930e0_r15) >= 0x10, "sub_0x56930e0 r15 sizeof lower bound");

static_assert(offsetof(sub_56930e0_rax, f0) == 0x0, "sub_0x56930e0 rax+0x0 field");
static_assert(offsetof(sub_56930e0_rax, f8) == 0x8, "sub_0x56930e0 rax+0x8 field");
static_assert(sizeof(sub_56930e0_rax) >= 0x10, "sub_0x56930e0 rax sizeof lower bound");

static_assert(offsetof(sub_56930e0_rbp, f0) == 0x0, "sub_0x56930e0 rbp+0x0 field");
static_assert(offsetof(sub_56930e0_rbp, f8) == 0x8, "sub_0x56930e0 rbp+0x8 field");
static_assert(offsetof(sub_56930e0_rbp, f10) == 0x10, "sub_0x56930e0 rbp+0x10 field");
static_assert(offsetof(sub_56930e0_rbp, f18) == 0x18, "sub_0x56930e0 rbp+0x18 field");
static_assert(offsetof(sub_56930e0_rbp, f20) == 0x20, "sub_0x56930e0 rbp+0x20 field");
static_assert(offsetof(sub_56930e0_rbp, f28) == 0x28, "sub_0x56930e0 rbp+0x28 field");
static_assert(offsetof(sub_56930e0_rbp, f30) == 0x30, "sub_0x56930e0 rbp+0x30 field");
static_assert(offsetof(sub_56930e0_rbp, fb0) == 0xb0, "sub_0x56930e0 rbp+0xb0 field");
static_assert(sizeof(sub_56930e0_rbp) >= 0xb8, "sub_0x56930e0 rbp sizeof lower bound");

static_assert(offsetof(sub_56930e0_rdi, f0) == 0x0, "sub_0x56930e0 rdi+0x0 field");
static_assert(offsetof(sub_56930e0_rdi, f8) == 0x8, "sub_0x56930e0 rdi+0x8 field");
static_assert(sizeof(sub_56930e0_rdi) >= 0x10, "sub_0x56930e0 rdi sizeof lower bound");

static_assert(offsetof(sub_56930e0_rsi, f0) == 0x0, "sub_0x56930e0 rsi+0x0 field");
static_assert(offsetof(sub_56930e0_rsi, f8) == 0x8, "sub_0x56930e0 rsi+0x8 field");
static_assert(offsetof(sub_56930e0_rsi, fc) == 0xc, "sub_0x56930e0 rsi+0xc field");
static_assert(sizeof(sub_56930e0_rsi) >= 0x10, "sub_0x56930e0 rsi sizeof lower bound");

static_assert(offsetof(sub_56930e0_rsp, f80) == 0x80, "sub_0x56930e0 rsp+0x80 field");
static_assert(sizeof(sub_56930e0_rsp) >= 0x81, "sub_0x56930e0 rsp sizeof lower bound");

// 0x56930e0  push rbp; 0x56930e1  push r15; 0x56930e3  push r14; 0x56930e5  push r13
void* sub_56930e0(void* self, void* a1, void* a2, void* a3, void* a4);

} // namespace native::helpers
