#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_67cc3e0, reverse-engineered from the disassembly
// of [0x67cc3e0, 0x67cc72e), Minecraft Windows 1.26.62.01. Offsets/widths/signedness
// come straight from the instruction operands. One struct per base register that is
// dereferenced. Field f<hex> is at offset 0x<hex>. The structs are packed so every
// declared field sits exactly at its observed offset and offsetof() matches it.

// Struct for base register rcx (self; dereferenced in this function)
// +0x228: byte read via rdi=self at 0x67cc5c7
// +0x230: flag byte read at 0x67cc3fa
#pragma pack(push, 1)
struct sub_67cc3e0_rcx {
    std::uint8_t pad0x00[0x228];
    std::uint8_t f228;   // +0x228: std::uint8_t R (R/W cited: 0x67cc5c7:R)
    std::uint8_t pad0x229[0x7];
    std::uint8_t f230;   // +0x230: std::uint8_t R (R/W cited: 0x67cc3fa:R)
};
#pragma pack(pop)

// Struct for base register rdx (output pointer, saved to rsi; dereferenced in this function)
// +0x00: 16-byte output buffer written via movups [rsi],xmm0
#pragma pack(push, 1)
struct sub_67cc3e0_rdx {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] W (R/W cited: 0x67cc697:W, 0x67cc6ab:W)
};
#pragma pack(pop)

// Struct for base register r8 (3rd argument; dereferenced in this function)
// +0x00: vtable pointer(s) (R cited: 0x67cc5d5:R)
// +0x10: pointer (R cited: 0x67cc5dd:R)
// +0x18: pointer (R cited: 0x67cc612:R)
// +0x20: pointer (R cited: 0x67cc5fd:R, 0x67cc60a:R)
// +0x28: flag byte compared to 1 (R cited: 0x67cc5ec:R)
#pragma pack(push, 1)
struct sub_67cc3e0_r8 {
    void* f0[2];     // +0x00: void*[2] R // vtable-call slot(s) slot 0,slot 1
    void* f10;       // +0x10: void* R
    void* f18;       // +0x18: void* R
    void* f20;       // +0x20: void* R
    std::uint8_t f28; // +0x28: std::uint8_t R
};
#pragma pack(pop)

// Struct for base register rax (allocated objects; dereferenced in this function)
// Non-subsumed fields only; subsumed offsets accessed via byte-level arithmetic.
#pragma pack(push, 1)
struct sub_67cc3e0_rax {
    void* f0[2];      // +0x00: void*[2] R/W // vtable and other pointer fields
    std::uint64_t f10[2];   // +0x10: std::uint64_t[2] RW/W
    std::uint64_t f20[2];   // +0x20: std::uint64_t[2] W
    std::uint64_t f30[2];   // +0x30: std::uint64_t[2] W
    std::uint64_t f40[2];   // +0x40: std::uint64_t[2] W
    std::uint64_t f50[2];   // +0x50: std::uint64_t[2] W
    std::uint64_t f60[2];   // +0x60: std::uint64_t[2] W
    std::uint64_t f70[2];   // +0x70: std::uint64_t[2] W
    std::uint64_t f80[2];   // +0x80: std::uint64_t[2] W
};
#pragma pack(pop)

// Struct for base register rsp (stack frame; dereferenced in this function)
#pragma pack(push, 1)
struct sub_67cc3e0_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint64_t f20;   // +0x20: std::uint64_t W (R/W cited: 0x67cc714:W)
    std::uint8_t pad0x28[0x48];
    std::uint8_t f70;   // +0x70: std::uint8_t R (R/W cited: 0x67cc3ea:R)
};
#pragma pack(pop)

static_assert(offsetof(sub_67cc3e0_rcx, f228) == 0x228, "sub_0x67cc3e0 rcx+0x228 field");
static_assert(offsetof(sub_67cc3e0_rcx, f230) == 0x230, "sub_0x67cc3e0 rcx+0x230 field");
static_assert(sizeof(sub_67cc3e0_rcx) >= 0x231, "sub_0x67cc3e0 rcx sizeof lower bound");

static_assert(offsetof(sub_67cc3e0_rdx, f0) == 0x0, "sub_0x67cc3e0 rdx+0x0 field");
static_assert(sizeof(sub_67cc3e0_rdx) >= 0x10, "sub_0x67cc3e0 rdx sizeof lower bound");

static_assert(offsetof(sub_67cc3e0_r8, f0) == 0x0, "sub_0x67cc3e0 r8+0x0 field");
static_assert(offsetof(sub_67cc3e0_r8, f10) == 0x10, "sub_0x67cc3e0 r8+0x10 field");
static_assert(offsetof(sub_67cc3e0_r8, f18) == 0x18, "sub_0x67cc3e0 r8+0x18 field");
static_assert(offsetof(sub_67cc3e0_r8, f20) == 0x20, "sub_0x67cc3e0 r8+0x20 field");
static_assert(offsetof(sub_67cc3e0_r8, f28) == 0x28, "sub_0x67cc3e0 r8+0x28 field");
static_assert(sizeof(sub_67cc3e0_r8) >= 0x29, "sub_0x67cc3e0 r8 sizeof lower bound");

static_assert(offsetof(sub_67cc3e0_rax, f0) == 0x0, "sub_0x67cc3e0 rax+0x0 field");
static_assert(offsetof(sub_67cc3e0_rax, f10) == 0x10, "sub_0x67cc3e0 rax+0x10 field");
static_assert(offsetof(sub_67cc3e0_rax, f20) == 0x20, "sub_0x67cc3e0 rax+0x20 field");
static_assert(offsetof(sub_67cc3e0_rax, f30) == 0x30, "sub_0x67cc3e0 rax+0x30 field");
static_assert(offsetof(sub_67cc3e0_rax, f40) == 0x40, "sub_0x67cc3e0 rax+0x40 field");
static_assert(offsetof(sub_67cc3e0_rax, f50) == 0x50, "sub_0x67cc3e0 rax+0x50 field");
static_assert(offsetof(sub_67cc3e0_rax, f60) == 0x60, "sub_0x67cc3e0 rax+0x60 field");
static_assert(offsetof(sub_67cc3e0_rax, f70) == 0x70, "sub_0x67cc3e0 rax+0x70 field");
static_assert(offsetof(sub_67cc3e0_rax, f80) == 0x80, "sub_0x67cc3e0 rax+0x80 field");
static_assert(sizeof(sub_67cc3e0_rax) >= 0x90, "sub_0x67cc3e0 rax sizeof lower bound");

static_assert(offsetof(sub_67cc3e0_rsp, f20) == 0x20, "sub_0x67cc3e0 rsp+0x20 field");
static_assert(offsetof(sub_67cc3e0_rsp, f70) == 0x70, "sub_0x67cc3e0 rsp+0x70 field");
static_assert(sizeof(sub_67cc3e0_rsp) >= 0x71, "sub_0x67cc3e0 rsp sizeof lower bound");

// Forward declarations of callees outside the lift set.
namespace native {
void* sub_e935700(void* a0);
}
void sub_9bc830(uintptr_t size);

// Signature (x64 Microsoft ABI): rcx=self, rdx=output pointer, r8=3rd argument.
// Returns the output pointer in rax.
// Prologue cited: 0x67cc3e0 push rbp; 0x67cc3e1 push r14; 0x67cc3e3 push rsi;
// 0x67cc3e4 push rdi; 0x67cc3e5 push rbx
uintptr_t sub_67cc3e0(void* self, void* output, void* arg3);

} // namespace native::helpers
