#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_568c420, reverse-engineered from the disassembly
// of [0x568c420, 0x568c4b9), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are inferred from
// the access pattern.

// Struct for base register rcx (this pointer, dereferenced in this function).
#pragma pack(push, 1)
struct sub_568c420_rcx {
    std::uint8_t pad0x00[0x58];   // +0x00..+0x57 padding (no observed access)
    std::uint64_t f58;            // +0x58: std::uint64_t R (0x568c449:R)
};
#pragma pack(pop)

// Struct for base register rdx (a1, dereferenced in this function).
#pragma pack(push, 1)
struct sub_568c420_rdx {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] R (0x568c43e:R)
    std::uint64_t f10;     // +0x10: std::uint64_t R (0x568c436:R)
};
#pragma pack(pop)

// Struct for base register rax (scratch/temp, dereferenced in this function).
#pragma pack(push, 1)
struct sub_568c420_rax {
    std::uint8_t pad0x00[0x1];  // +0x00..+0x00 padding (no observed access)
    std::uint8_t f1;            // +0x01: std::uint8_t R (0x568c46b:R)
};
#pragma pack(pop)

// Struct for base register rsp (stack frame, dereferenced in this function).
#pragma pack(push, 1)
struct sub_568c420_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;            // +0x20: std::uint64_t W (0x568c49f:W)
    std::uint8_t pad0x28[0x48];   // +0x28..+0x6f padding (no observed access)
    std::uint8_t f70;             // +0x70: std::uint8_t R (0x568c425:R)
};
#pragma pack(pop)

static_assert(offsetof(sub_568c420_rcx, f58) == 0x58, "sub_0x568c420 rcx+0x58 field");
static_assert(sizeof(sub_568c420_rcx) >= 0x60, "sub_0x568c420 rcx sizeof lower bound");

static_assert(offsetof(sub_568c420_rdx, f0) == 0x0, "sub_0x568c420 rdx+0x0 field");
static_assert(offsetof(sub_568c420_rdx, f10) == 0x10, "sub_0x568c420 rdx+0x10 field");
static_assert(sizeof(sub_568c420_rdx) >= 0x18, "sub_0x568c420 rdx sizeof lower bound");

static_assert(offsetof(sub_568c420_rax, f1) == 0x1, "sub_0x568c420 rax+0x1 field");
static_assert(sizeof(sub_568c420_rax) >= 0x2, "sub_0x568c420 rax sizeof lower bound");

static_assert(offsetof(sub_568c420_rsp, f20) == 0x20, "sub_0x568c420 rsp+0x20 field");
static_assert(offsetof(sub_568c420_rsp, f70) == 0x70, "sub_0x568c420 rsp+0x70 field");
static_assert(sizeof(sub_568c420_rsp) >= 0x71, "sub_0x568c420 rsp sizeof lower bound");

// x64 Microsoft ABI. rcx = self, rdx = a1. Returns whatever rax holds at ret.
// 0x568c420  push rbp; sub rsp,0x70; lea rbp,[rsp+0x70]; mov [rbp-8],0xFFFFFFFFFFFFFFFE
uintptr_t sub_568c420(void* self, void* a1);   // signature inferred from call setup

} // namespace native::helpers
