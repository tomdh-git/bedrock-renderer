#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layouts for insert<Editor variant 2> thin clone (Editor tag 2),
// reverse-engineered from the disassembly of [0x4c85f30, 0x4c86069),
// Minecraft Windows 1.26.62.01. Offsets and widths come straight from the
// instruction operands; the structs are packed so offsetof() matches the
// observed frame layout exactly.

#pragma pack(push, 1)
struct sub_4c85f30_rcx {
    void* f0;   // +0x00: vtable pointer read at 0x4c85fa8
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_4c85f30_rax {
    std::uint8_t pad0x000[0x358];
    void* f358;   // +0x358: virtual slot read at 0x4c85fab
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_4c85f30_tls {
    std::uint32_t f0;   // +0x00
    std::int32_t f4;    // +0x04: epoch read at 0x4c85f6a
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_4c85f30_rbp {
    const char* f0;     // +0x00: written at 0x4c8600a
    std::uint64_t f8;   // +0x08: written at 0x4c8600e
    void* f10;          // +0x10: written at 0x4c85fa0
    std::uint8_t f18;   // +0x18: written at 0x4c85fa4
    std::uint8_t pad0x19[0x7];
    void* f20;          // +0x20: written at 0x4c85f79, read at 0x4c85fc6
    std::uint8_t f28;   // +0x28: written at 0x4c85f7d/0x4c85f9d, read at 0x4c85fc0
    std::uint8_t pad0x29[0x7];
    std::uint8_t f30;   // +0x30: address taken at 0x4c85f81
    std::uint8_t pad0x31[0x7];
    std::uint64_t f38;  // +0x38: written at 0x4c85f85
    std::uint64_t f40;  // +0x40: written at 0x4c85f43
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_4c85f30_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint32_t f20;      // +0x20: outgoing arg 5 slot
    std::uint8_t pad0x24[0x4];
    void* f28;              // +0x28: outgoing arg 6 slot
    std::uint8_t f30[0x38]; // +0x30 (rbp-0x50): scratch passed at 0x4c85f91
    std::uint8_t f68;       // +0x68 (rbp-0x18): written at 0x4c85f8d
    std::uint8_t pad0x69[0x7];
    std::uint8_t f70[0x10]; // +0x70 (rbp-0x10): written at 0x4c8601d
    std::uint8_t f80;       // +0x80 (rbp): frame anchor
};
#pragma pack(pop)

static_assert(offsetof(sub_4c85f30_rcx, f0) == 0x0, "sub_4c85f30 rcx+0x0 field");
static_assert(sizeof(sub_4c85f30_rcx) >= 0x8, "sub_4c85f30 rcx sizeof lower bound");

static_assert(offsetof(sub_4c85f30_rax, f358) == 0x358, "sub_4c85f30 rax+0x358 field");
static_assert(sizeof(sub_4c85f30_rax) >= 0x360, "sub_4c85f30 rax sizeof lower bound");

static_assert(offsetof(sub_4c85f30_tls, f0) == 0x0, "sub_4c85f30 tls+0x0 field");
static_assert(offsetof(sub_4c85f30_tls, f4) == 0x4, "sub_4c85f30 tls+0x4 field");
static_assert(sizeof(sub_4c85f30_tls) >= 0x8, "sub_4c85f30 tls sizeof lower bound");

static_assert(offsetof(sub_4c85f30_rbp, f0) == 0x0, "sub_4c85f30 rbp+0x0 field");
static_assert(offsetof(sub_4c85f30_rbp, f8) == 0x8, "sub_4c85f30 rbp+0x8 field");
static_assert(offsetof(sub_4c85f30_rbp, f10) == 0x10, "sub_4c85f30 rbp+0x10 field");
static_assert(offsetof(sub_4c85f30_rbp, f18) == 0x18, "sub_4c85f30 rbp+0x18 field");
static_assert(offsetof(sub_4c85f30_rbp, f20) == 0x20, "sub_4c85f30 rbp+0x20 field");
static_assert(offsetof(sub_4c85f30_rbp, f28) == 0x28, "sub_4c85f30 rbp+0x28 field");
static_assert(offsetof(sub_4c85f30_rbp, f30) == 0x30, "sub_4c85f30 rbp+0x30 field");
static_assert(offsetof(sub_4c85f30_rbp, f38) == 0x38, "sub_4c85f30 rbp+0x38 field");
static_assert(offsetof(sub_4c85f30_rbp, f40) == 0x40, "sub_4c85f30 rbp+0x40 field");
static_assert(sizeof(sub_4c85f30_rbp) >= 0x48, "sub_4c85f30 rbp sizeof lower bound");

static_assert(offsetof(sub_4c85f30_rsp, f20) == 0x20, "sub_4c85f30 rsp+0x20 field");
static_assert(offsetof(sub_4c85f30_rsp, f28) == 0x28, "sub_4c85f30 rsp+0x28 field");
static_assert(offsetof(sub_4c85f30_rsp, f30) == 0x30, "sub_4c85f30 rsp+0x30 field");
static_assert(offsetof(sub_4c85f30_rsp, f68) == 0x68, "sub_4c85f30 rsp+0x68 field");
static_assert(offsetof(sub_4c85f30_rsp, f70) == 0x70, "sub_4c85f30 rsp+0x70 field");
static_assert(offsetof(sub_4c85f30_rsp, f80) == 0x80, "sub_4c85f30 rsp+0x80 field");
static_assert(sizeof(sub_4c85f30_rsp) >= 0x81, "sub_4c85f30 rsp sizeof lower bound");

// x64 Microsoft ABI: rcx = self, rdx = a1. The epilogue discards rax, so the
// function returns void. Prologue cited: 0x4c85f30 push rbp; 0x4c85f31 push rsi;
// 0x4c85f32 push rdi; 0x4c85f33 push rbx.
void sub_4c85f30(void* self, void* a1);

} // namespace native::helpers
