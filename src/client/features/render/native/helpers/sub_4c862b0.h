#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for insert<Editor variant 4> thin clone (Editor tag 4), reverse-engineered
// from the disassembly of [0x4c862b0, 0x4c863e9), Minecraft Windows 1.26.62.01. Offsets/widths/signedness
// come straight from the instruction operands.
// One struct per base register that is dereferenced, packed so every field sits at its observed offset.

#pragma pack(push, 1)
struct sub_4c862b0_rcx {
    void* f0;                                   // +0x00: vtable / object base, read at 0x4c86328
    // +0x04: the dword read at 0x4c862ea overlaps the low half of f0.
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_4c862b0_rax {
    std::uint8_t pad0x00[0x358];                // +0x00..+0x357 padding
    std::uint64_t f358;                         // +0x358: qword read at 0x4c8632b
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_4c862b0_rbp {
    std::uint64_t f0;                           // +0x00: string pointer written at 0x4c8638a
    std::uint64_t f8;                           // +0x08: length written at 0x4c8638e
    std::uint64_t f10;                          // +0x10: argument pointer written at 0x4c86320
    std::uint8_t  f18;                          // +0x18: tag byte written at 0x4c86324
    std::uint8_t  pad0x19[0x7];                 // +0x19..+0x1f padding
    std::uint64_t f20;                          // +0x20: pointer written/read at 0x4c862f9 / 0x4c86346
    std::uint8_t  f28;                          // +0x28: flag written/read at 0x4c862fd / 0x4c86340
    std::uint8_t  pad0x29[0x7];                 // +0x29..+0x2f padding
    std::uint64_t f30;                          // +0x30: object base used at 0x4c86301
    std::uint64_t f38;                          // +0x38: qword zeroed at 0x4c86305
    std::uint64_t f40;                          // +0x40: cookie written at 0x4c862c3
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_4c862b0_rsp {
    std::uint8_t  pad0x00[0x20];                // +0x00..+0x1f padding
    std::uint32_t f20;                          // +0x20: dword written at 0x4c863ad
    std::uint8_t  pad0x24[0x4];                 // +0x24..+0x27 padding
    std::uint64_t f28;                          // +0x28: qword written at 0x4c863a8
    std::uint8_t  pad0x30[0x50];                // +0x30..+0x7f padding
    std::uint8_t  f80;                          // +0x80: frame base used at 0x4c862bb
};
#pragma pack(pop)

static_assert(offsetof(sub_4c862b0_rcx, f0) == 0x0, "sub_4c862b0 rcx+0x0 field");
static_assert(sizeof(sub_4c862b0_rcx) >= 0x8, "sub_4c862b0 rcx sizeof lower bound");

static_assert(offsetof(sub_4c862b0_rax, f358) == 0x358, "sub_4c862b0 rax+0x358 field");
static_assert(sizeof(sub_4c862b0_rax) >= 0x360, "sub_4c862b0 rax sizeof lower bound");

static_assert(offsetof(sub_4c862b0_rbp, f0) == 0x0, "sub_4c862b0 rbp+0x0 field");
static_assert(offsetof(sub_4c862b0_rbp, f8) == 0x8, "sub_4c862b0 rbp+0x8 field");
static_assert(offsetof(sub_4c862b0_rbp, f10) == 0x10, "sub_4c862b0 rbp+0x10 field");
static_assert(offsetof(sub_4c862b0_rbp, f18) == 0x18, "sub_4c862b0 rbp+0x18 field");
static_assert(offsetof(sub_4c862b0_rbp, f20) == 0x20, "sub_4c862b0 rbp+0x20 field");
static_assert(offsetof(sub_4c862b0_rbp, f28) == 0x28, "sub_4c862b0 rbp+0x28 field");
static_assert(offsetof(sub_4c862b0_rbp, f30) == 0x30, "sub_4c862b0 rbp+0x30 field");
static_assert(offsetof(sub_4c862b0_rbp, f38) == 0x38, "sub_4c862b0 rbp+0x38 field");
static_assert(offsetof(sub_4c862b0_rbp, f40) == 0x40, "sub_4c862b0 rbp+0x40 field");
static_assert(sizeof(sub_4c862b0_rbp) >= 0x48, "sub_4c862b0 rbp sizeof lower bound");

static_assert(offsetof(sub_4c862b0_rsp, f20) == 0x20, "sub_4c862b0 rsp+0x20 field");
static_assert(offsetof(sub_4c862b0_rsp, f28) == 0x28, "sub_4c862b0 rsp+0x28 field");
static_assert(offsetof(sub_4c862b0_rsp, f80) == 0x80, "sub_4c862b0 rsp+0x80 field");
static_assert(sizeof(sub_4c862b0_rsp) >= 0x81, "sub_4c862b0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx = container/self, rdx = inserted Editor value.
// Prologue: 0x4c862b0 push rbp; 0x4c862b1 push rsi; 0x4c862b2 push rdi; 0x4c862b3 push rbx
void sub_4c862b0(void* self, void* value);

} // namespace native::helpers
