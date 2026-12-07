#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for insert<Editor variant 1> thin clone (Editor tag 1), reverse-engineered
// from the disassembly of [0x4c85d70, 0x4c85ea9), Minecraft Windows 1.26.62.01.
// Offsets/widths come straight from the instruction operands. One struct per base register that is
// dereferenced. The structs are packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it; sizeof is a lower bound, not an exact object size.

// Struct for base register rcx (dereferenced in this function): vtable object read via rax chain.
#pragma pack(push, 1)
struct sub_4c85d70_rcx {
    void* f0;   // +0x00: void* R  (R/W cited: 0x4c85de8:R)  vtable pointer; f358 is the called slot
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function): the vtable, slot at +0x358.
#pragma pack(push, 1)
struct sub_4c85d70_rax {
    std::uint8_t pad0x00[0x358];   // +0x00..+0x357 padding (no observed access)
    std::uint64_t f358;   // +0x358: std::uint64_t R  (R/W cited: 0x4c85deb:R)  virtual function pointer
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function): the compiler stack frame.
#pragma pack(push, 1)
struct sub_4c85d70_rbp {
    void* f0;   // +0x00: void* W  (R/W cited: 0x4c85e4a:W)  stored message string pointer
    std::uint64_t f8;   // +0x08: std::uint64_t W  (R/W cited: 0x4c85e4e:W)
    void* f10;   // +0x10: void* R/W  (R/W cited: 0x4c85de0:W, 0x4c85df2:R)  second argument
    std::uint8_t f18;   // +0x18: std::uint8_t W  (R/W cited: 0x4c85de4:W)
    std::uint8_t pad0x19[0x7];
    void* f20;   // +0x20: void* R/W  (R/W cited: 0x4c85db9:W, 0x4c85e06:R)  &data_129c0568
    std::uint8_t f28;   // +0x28: std::uint8_t R/W  (R/W cited: 0x4c85dbd:W, 0x4c85ddd:W, 0x4c85e00:R)
    std::uint8_t pad0x29[0x7];
    std::uint8_t f30;   // +0x30: std::uint8_t R  (R/W cited: 0x4c85dc1:R)  rbx base byte
    std::uint8_t pad0x31[0x7];
    std::uint64_t f38;   // +0x38: std::uint64_t W  (R/W cited: 0x4c85dc5:W)
    std::uint64_t f40;   // +0x40: std::uint64_t W  (R/W cited: 0x4c85d83:W)  frame cookie (-2)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function): spill slots below the frame.
#pragma pack(push, 1)
struct sub_4c85d70_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint32_t f20;   // +0x20: std::uint32_t W  (R/W cited: 0x4c85e6d:W)
    std::uint8_t pad0x24[0x4];
    std::uint64_t f28;   // +0x28: std::uint64_t W  (R/W cited: 0x4c85e68:W)  pointer slot
    std::uint8_t pad0x30[0x50];
    std::uint8_t f80;   // +0x80: std::uint8_t R  (R/W cited: 0x4c85d7b:R)  frame cookie low byte
};
#pragma pack(pop)

static_assert(offsetof(sub_4c85d70_rcx, f0) == 0x0, "sub_0x4c85d70 rcx+0x0 field");
static_assert(sizeof(sub_4c85d70_rcx) >= 0x8, "sub_0x4c85d70 rcx sizeof lower bound");

static_assert(offsetof(sub_4c85d70_rax, f358) == 0x358, "sub_0x4c85d70 rax+0x358 field");
static_assert(sizeof(sub_4c85d70_rax) >= 0x360, "sub_0x4c85d70 rax sizeof lower bound");

static_assert(offsetof(sub_4c85d70_rbp, f0) == 0x0, "sub_0x4c85d70 rbp+0x0 field");
static_assert(offsetof(sub_4c85d70_rbp, f8) == 0x8, "sub_0x4c85d70 rbp+0x8 field");
static_assert(offsetof(sub_4c85d70_rbp, f10) == 0x10, "sub_0x4c85d70 rbp+0x10 field");
static_assert(offsetof(sub_4c85d70_rbp, f18) == 0x18, "sub_0x4c85d70 rbp+0x18 field");
static_assert(offsetof(sub_4c85d70_rbp, f20) == 0x20, "sub_0x4c85d70 rbp+0x20 field");
static_assert(offsetof(sub_4c85d70_rbp, f28) == 0x28, "sub_0x4c85d70 rbp+0x28 field");
static_assert(offsetof(sub_4c85d70_rbp, f30) == 0x30, "sub_0x4c85d70 rbp+0x30 field");
static_assert(offsetof(sub_4c85d70_rbp, f38) == 0x38, "sub_0x4c85d70 rbp+0x38 field");
static_assert(offsetof(sub_4c85d70_rbp, f40) == 0x40, "sub_0x4c85d70 rbp+0x40 field");
static_assert(sizeof(sub_4c85d70_rbp) >= 0x48, "sub_0x4c85d70 rbp sizeof lower bound");

static_assert(offsetof(sub_4c85d70_rsp, f20) == 0x20, "sub_0x4c85d70 rsp+0x20 field");
static_assert(offsetof(sub_4c85d70_rsp, f28) == 0x28, "sub_0x4c85d70 rsp+0x28 field");
static_assert(offsetof(sub_4c85d70_rsp, f80) == 0x80, "sub_0x4c85d70 rsp+0x80 field");
static_assert(sizeof(sub_4c85d70_rsp) >= 0x81, "sub_0x4c85d70 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx = this/self object, rdx = second argument. Return value is not
// written by the original on the normal exit path, so the C++ return mirrors a void-like result.
// 0x4c85d70  push rbp; 0x4c85d71  push rsi; 0x4c85d72  push rdi; 0x4c85d73  push rbx
uintptr_t sub_4c85d70(void* self, void* arg);

} // namespace native::helpers
