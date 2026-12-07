#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for insert<LightDirectional> thin clone (Light tag 1), reverse-engineered
// from the disassembly of [0x5370960, 0x5370a99), Minecraft Windows 1.26.62.01.
// Offsets/widths come straight from the instruction operands. One struct per base register that is
// dereferenced. The structs are packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it; sizeof is a lower bound, not an exact object size.

// Struct for base register rcx (self/vtable object): vtable pointer read via rax chain.
#pragma pack(push, 1)
struct sub_5370960_rcx {
    void* f0;   // +0x00: void* R  (R/W cited: 0x53709d8:R)  vtable pointer; f380 is the called slot
};
#pragma pack(pop)

// Struct for base register rax (vtable): slot at +0x380.
#pragma pack(push, 1)
struct sub_5370960_rax {
    std::uint8_t pad0x00[0x380];   // +0x00..+0x37f padding (no observed access)
    std::uint64_t f380;   // +0x380: std::uint64_t R  (R/W cited: 0x53709db:R)  virtual function pointer
};
#pragma pack(pop)

// Struct for base register rbp (compiler stack frame).
#pragma pack(push, 1)
struct sub_5370960_rbp {
    void* f0;   // +0x00: void* W  (R/W cited: 0x5370a3a:W)  stored message string pointer
    std::uint64_t f8;   // +0x08: std::uint64_t W  (R/W cited: 0x5370a3e:W)
    void* f10;   // +0x10: void* R/W  (R/W cited: 0x53709d0:W, 0x53709e2:R)  second argument copy
    std::uint8_t f18;   // +0x18: std::uint8_t W  (R/W cited: 0x53709d4:W)
    std::uint8_t pad0x19[0x7];
    void* f20;   // +0x20: void* R/W  (R/W cited: 0x53709a9:W, 0x53709f6:R)  &data_129c6860
    std::uint8_t f28;   // +0x28: std::uint8_t R/W  (R/W cited: 0x53709ad:W, 0x53709cd:W, 0x53709f0:R)
    std::uint8_t pad0x29[0x7];
    std::uint8_t f30;   // +0x30: std::uint8_t R  (R/W cited: 0x53709b1:R)  rbx base byte (address taken)
    std::uint8_t pad0x31[0x7];
    std::uint64_t f38;   // +0x38: std::uint64_t W  (R/W cited: 0x53709b5:W)
    std::uint64_t f40;   // +0x40: std::uint64_t W  (R/W cited: 0x5370973:W)  frame cookie (-2)
};
#pragma pack(pop)

// Struct for base register rsp (spill slots below the frame).
#pragma pack(push, 1)
struct sub_5370960_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint32_t f20;   // +0x20: std::uint32_t W  (R/W cited: 0x5370a5d:W)
    std::uint8_t pad0x24[0x4];
    std::uint64_t f28;   // +0x28: std::uint64_t W  (R/W cited: 0x5370a58:W)  pointer slot
    std::uint8_t pad0x30[0x50];
    std::uint8_t f80;   // +0x80: std::uint8_t R  (R/W cited: 0x537096b:R)  frame base reference
};
#pragma pack(pop)

static_assert(offsetof(sub_5370960_rcx, f0) == 0x0, "sub_0x5370960 rcx+0x0 field");
static_assert(sizeof(sub_5370960_rcx) >= 0x8, "sub_0x5370960 rcx sizeof lower bound");

static_assert(offsetof(sub_5370960_rax, f380) == 0x380, "sub_0x5370960 rax+0x380 field");
static_assert(sizeof(sub_5370960_rax) >= 0x388, "sub_0x5370960 rax sizeof lower bound");

static_assert(offsetof(sub_5370960_rbp, f0) == 0x0, "sub_0x5370960 rbp+0x0 field");
static_assert(offsetof(sub_5370960_rbp, f8) == 0x8, "sub_0x5370960 rbp+0x8 field");
static_assert(offsetof(sub_5370960_rbp, f10) == 0x10, "sub_0x5370960 rbp+0x10 field");
static_assert(offsetof(sub_5370960_rbp, f18) == 0x18, "sub_0x5370960 rbp+0x18 field");
static_assert(offsetof(sub_5370960_rbp, f20) == 0x20, "sub_0x5370960 rbp+0x20 field");
static_assert(offsetof(sub_5370960_rbp, f28) == 0x28, "sub_0x5370960 rbp+0x28 field");
static_assert(offsetof(sub_5370960_rbp, f30) == 0x30, "sub_0x5370960 rbp+0x30 field");
static_assert(offsetof(sub_5370960_rbp, f38) == 0x38, "sub_0x5370960 rbp+0x38 field");
static_assert(offsetof(sub_5370960_rbp, f40) == 0x40, "sub_0x5370960 rbp+0x40 field");
static_assert(sizeof(sub_5370960_rbp) >= 0x48, "sub_0x5370960 rbp sizeof lower bound");

static_assert(offsetof(sub_5370960_rsp, f20) == 0x20, "sub_0x5370960 rsp+0x20 field");
static_assert(offsetof(sub_5370960_rsp, f28) == 0x28, "sub_0x5370960 rsp+0x28 field");
static_assert(offsetof(sub_5370960_rsp, f80) == 0x80, "sub_0x5370960 rsp+0x80 field");
static_assert(sizeof(sub_5370960_rsp) >= 0x81, "sub_0x5370960 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx = self object, rdx = second argument. Return value is not
// written by the original on the normal exit path, so the C++ return mirrors a void-like result.
// 0x5370960  push rbp; 0x5370961  push rsi; 0x5370962  push rdi; 0x5370963  push rbx
uintptr_t sub_5370960(void* self, void* arg);

} // namespace native::helpers
