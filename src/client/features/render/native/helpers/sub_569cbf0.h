#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_569cbf0, reverse-engineered from the disassembly
// of [0x569cbf0, 0x569d0a6), Minecraft Windows 1.26.62.01.

#pragma pack(push, 1)
struct sub_569cbf0_rdx {
    void* f0;                       // +0x00 (0x569cc6b:R, 0x569cd09:R, 0x569cd86:R, 0x569ce05:R)
    std::uint8_t pad0x08[0x8];
    std::uint16_t f10;              // +0x10 (0x569ce3f:R)
    std::uint8_t pad0x12[0x2c];
    std::uint16_t f3e;              // +0x3e (0x569cd70:R)
    std::uint8_t pad0x40[0x58];
    float f98;                      // +0x98 (0x569cdaa:R)
    float f9c;                      // +0x9c (0x569cda2:R)
    float fa0;                      // +0xa0 (0x569cd8f:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_569cbf0_r8 {
    void* f0;                       // +0x00 (0x569ccfc:R)
    std::uint8_t pad0x08[0x38];
    void* f40;                      // +0x40 (0x569cc21:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_569cbf0_r9 {
    void* f0;                       // +0x00 (0x569cc58:R, 0x569cc9a:R, 0x569cd40:R, 0x569ce1b:R)
    std::uint8_t pad0x08[0x8];
    std::uint64_t f10;              // +0x10 (0x569cc54:R, 0x569cd4d:R)
    void* f18;                      // +0x18 (0x569cc50:R, 0x569cd51:R)
    std::uint8_t pad0x20[0x8];
    std::uint8_t f28;               // +0x28 (0x569cd5a:R)
    std::uint8_t pad0x29[0x65f];
    std::uint64_t f688;             // +0x688 (0x569cd74:R)
    std::uint8_t pad0x690[0x220];
    std::uint64_t f8b0;             // +0x8b0 (0x569ce2f:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_569cbf0_r12 {
    std::uint64_t f0;               // +0x00
    std::uint64_t f8;               // +0x08
    std::uint64_t f10[2];           // +0x10
    std::uint64_t f20;              // +0x20
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_569cbf0_r15 {
    void* f0;                       // +0x00
    std::uint32_t f8;               // +0x08
    std::uint32_t fc;               // +0x0c
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_569cbf0_rax {
    void* f0;                       // +0x00
    std::uint64_t f8;               // +0x08
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_569cbf0_rbp {
    std::uint64_t f0;
    std::uint64_t f8;
    std::uint64_t f10;
    std::uint64_t f18;
    std::uint64_t f20;
    std::uint64_t f28;
    double f30;
    std::uint8_t pad0x38[0x78];
    void* fb0;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_569cbf0_rdi {
    std::uint64_t f0;
    std::uint64_t f8;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_569cbf0_rsi {
    std::uint64_t f0;
    std::uint32_t f8;
    std::uint32_t fc;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_569cbf0_rsp {
    std::uint8_t pad0x00[0x80];
    std::uint8_t f80;
};
#pragma pack(pop)

static_assert(offsetof(sub_569cbf0_rdx, f0) == 0x0, "sub_0x569cbf0 rdx+0x0 field");
static_assert(offsetof(sub_569cbf0_rdx, f10) == 0x10, "sub_0x569cbf0 rdx+0x10 field");
static_assert(offsetof(sub_569cbf0_rdx, f3e) == 0x3e, "sub_0x569cbf0 rdx+0x3e field");
static_assert(offsetof(sub_569cbf0_rdx, f98) == 0x98, "sub_0x569cbf0 rdx+0x98 field");
static_assert(offsetof(sub_569cbf0_rdx, f9c) == 0x9c, "sub_0x569cbf0 rdx+0x9c field");
static_assert(offsetof(sub_569cbf0_rdx, fa0) == 0xa0, "sub_0x569cbf0 rdx+0xa0 field");
static_assert(sizeof(sub_569cbf0_rdx) >= 0xa4, "sub_0x569cbf0 rdx sizeof lower bound");

static_assert(offsetof(sub_569cbf0_r8, f0) == 0x0, "sub_0x569cbf0 r8+0x0 field");
static_assert(offsetof(sub_569cbf0_r8, f40) == 0x40, "sub_0x569cbf0 r8+0x40 field");
static_assert(sizeof(sub_569cbf0_r8) >= 0x48, "sub_0x569cbf0 r8 sizeof lower bound");

static_assert(offsetof(sub_569cbf0_r9, f0) == 0x0, "sub_0x569cbf0 r9+0x0 field");
static_assert(offsetof(sub_569cbf0_r9, f10) == 0x10, "sub_0x569cbf0 r9+0x10 field");
static_assert(offsetof(sub_569cbf0_r9, f18) == 0x18, "sub_0x569cbf0 r9+0x18 field");
static_assert(offsetof(sub_569cbf0_r9, f28) == 0x28, "sub_0x569cbf0 r9+0x28 field");
static_assert(offsetof(sub_569cbf0_r9, f688) == 0x688, "sub_0x569cbf0 r9+0x688 field");
static_assert(offsetof(sub_569cbf0_r9, f8b0) == 0x8b0, "sub_0x569cbf0 r9+0x8b0 field");
static_assert(sizeof(sub_569cbf0_r9) >= 0x8b8, "sub_0x569cbf0 r9 sizeof lower bound");

static_assert(offsetof(sub_569cbf0_r12, f0) == 0x0, "sub_0x569cbf0 r12+0x0 field");
static_assert(offsetof(sub_569cbf0_r12, f8) == 0x8, "sub_0x569cbf0 r12+0x8 field");
static_assert(offsetof(sub_569cbf0_r12, f10) == 0x10, "sub_0x569cbf0 r12+0x10 field");
static_assert(offsetof(sub_569cbf0_r12, f20) == 0x20, "sub_0x569cbf0 r12+0x20 field");
static_assert(sizeof(sub_569cbf0_r12) >= 0x28, "sub_0x569cbf0 r12 sizeof lower bound");

static_assert(offsetof(sub_569cbf0_r15, f0) == 0x0, "sub_0x569cbf0 r15+0x0 field");
static_assert(offsetof(sub_569cbf0_r15, f8) == 0x8, "sub_0x569cbf0 r15+0x8 field");
static_assert(offsetof(sub_569cbf0_r15, fc) == 0xc, "sub_0x569cbf0 r15+0xc field");
static_assert(sizeof(sub_569cbf0_r15) >= 0x10, "sub_0x569cbf0 r15 sizeof lower bound");

static_assert(offsetof(sub_569cbf0_rax, f0) == 0x0, "sub_0x569cbf0 rax+0x0 field");
static_assert(offsetof(sub_569cbf0_rax, f8) == 0x8, "sub_0x569cbf0 rax+0x8 field");
static_assert(sizeof(sub_569cbf0_rax) >= 0x10, "sub_0x569cbf0 rax sizeof lower bound");

static_assert(offsetof(sub_569cbf0_rbp, f0) == 0x0, "sub_0x569cbf0 rbp+0x0 field");
static_assert(offsetof(sub_569cbf0_rbp, f8) == 0x8, "sub_0x569cbf0 rbp+0x8 field");
static_assert(offsetof(sub_569cbf0_rbp, f10) == 0x10, "sub_0x569cbf0 rbp+0x10 field");
static_assert(offsetof(sub_569cbf0_rbp, f18) == 0x18, "sub_0x569cbf0 rbp+0x18 field");
static_assert(offsetof(sub_569cbf0_rbp, f20) == 0x20, "sub_0x569cbf0 rbp+0x20 field");
static_assert(offsetof(sub_569cbf0_rbp, f28) == 0x28, "sub_0x569cbf0 rbp+0x28 field");
static_assert(offsetof(sub_569cbf0_rbp, f30) == 0x30, "sub_0x569cbf0 rbp+0x30 field");
static_assert(offsetof(sub_569cbf0_rbp, fb0) == 0xb0, "sub_0x569cbf0 rbp+0xb0 field");
static_assert(sizeof(sub_569cbf0_rbp) >= 0xb8, "sub_0x569cbf0 rbp sizeof lower bound");

static_assert(offsetof(sub_569cbf0_rdi, f0) == 0x0, "sub_0x569cbf0 rdi+0x0 field");
static_assert(offsetof(sub_569cbf0_rdi, f8) == 0x8, "sub_0x569cbf0 rdi+0x8 field");
static_assert(sizeof(sub_569cbf0_rdi) >= 0x10, "sub_0x569cbf0 rdi sizeof lower bound");

static_assert(offsetof(sub_569cbf0_rsi, f0) == 0x0, "sub_0x569cbf0 rsi+0x0 field");
static_assert(offsetof(sub_569cbf0_rsi, f8) == 0x8, "sub_0x569cbf0 rsi+0x8 field");
static_assert(offsetof(sub_569cbf0_rsi, fc) == 0xc, "sub_0x569cbf0 rsi+0xc field");
static_assert(sizeof(sub_569cbf0_rsi) >= 0x10, "sub_0x569cbf0 rsi sizeof lower bound");

static_assert(offsetof(sub_569cbf0_rsp, f80) == 0x80, "sub_0x569cbf0 rsp+0x80 field");
static_assert(sizeof(sub_569cbf0_rsp) >= 0x81, "sub_0x569cbf0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI):
//   rcx = output, rdx = source, r8 = frame_nodes, r9 = description, [rsp+0x28] = camera
void* sub_569cbf0(void* output, void* source, void* frame_nodes, void* description, void* camera);

} // namespace native::helpers
