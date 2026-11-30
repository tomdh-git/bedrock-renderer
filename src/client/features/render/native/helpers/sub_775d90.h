#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_775d90, reverse-engineered from the disassembly
// of [0x775d90, 0x775e45), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// Layout derived from observed accesses:
//   rcx/+0x20 begin (R), +0x28 end (R)
//   rdx/+0x0 data ptr (W via movups 16B), +0x8 size (RW), +0x10 capacity (R/W)
//   rbx/+0x58 uint32_t (R)
//   rdi/+0x0 pointer-to-object (R)
//   rbp/+0x0 cookie (W)
//   rsp/+0x40 frame cookie (R)
#pragma pack(push, 1)
struct sub_775d90_rcx {
    std::uint8_t pad0x00[0x20];
    void* f20;   // +0x20: begin pointer (R cited: 0x775db9, 0x775de8)
    void* f28;   // +0x28: end pointer   (R cited: 0x775dbd, 0x775dec)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_775d90_rdx {
    std::uint8_t* f0;   // +0x00: begin pointer (W cited: 0x775dae movups 16B covers f0 and f8)
    std::uint8_t* f8;   // +0x08: end cursor    (RW cited: 0x775e02 RW, 0x775e1d R)
    std::uint8_t* f10;  // +0x10: capacity      (R/W cited: 0x775db1 W, 0x775e21 R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_775d90_rbp {
    std::uint64_t f0;   // +0x00: cookie W (cited: 0x775d9d)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_775d90_rbx {
    std::uint8_t pad0x00[0x58];
    std::uint32_t f58;   // +0x58: uint32_t R (cited: 0x775e17)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_775d90_rdi {
    std::uint64_t f0;   // +0x00: pointer R (cited: 0x775e14)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_775d90_rsp {
    std::uint8_t pad0x00[0x40];
    std::uint8_t f40;   // +0x40: uint8_t R (cited: 0x775d98)
};
#pragma pack(pop)

static_assert(offsetof(sub_775d90_rcx, f20) == 0x20, "sub_0x775d90 rcx+0x20 field");
static_assert(offsetof(sub_775d90_rcx, f28) == 0x28, "sub_0x775d90 rcx+0x28 field");
static_assert(sizeof(sub_775d90_rcx) >= 0x30, "sub_0x775d90 rcx sizeof lower bound");

static_assert(offsetof(sub_775d90_rdx, f0) == 0x0, "sub_0x775d90 rdx+0x0 field");
static_assert(offsetof(sub_775d90_rdx, f8) == 0x8, "sub_0x775d90 rdx+0x8 field");
static_assert(offsetof(sub_775d90_rdx, f10) == 0x10, "sub_0x775d90 rdx+0x10 field");
static_assert(sizeof(sub_775d90_rdx) >= 0x18, "sub_0x775d90 rdx sizeof lower bound");

static_assert(offsetof(sub_775d90_rbp, f0) == 0x0, "sub_0x775d90 rbp+0x0 field");
static_assert(sizeof(sub_775d90_rbp) >= 0x8, "sub_0x775d90 rbp sizeof lower bound");

static_assert(offsetof(sub_775d90_rbx, f58) == 0x58, "sub_0x775d90 rbx+0x58 field");
static_assert(sizeof(sub_775d90_rbx) >= 0x5c, "sub_0x775d90 rbx sizeof lower bound");

static_assert(offsetof(sub_775d90_rdi, f0) == 0x0, "sub_0x775d90 rdi+0x0 field");
static_assert(sizeof(sub_775d90_rdi) >= 0x8, "sub_0x775d90 rdi sizeof lower bound");

static_assert(offsetof(sub_775d90_rsp, f40) == 0x40, "sub_0x775d90 rsp+0x40 field");
static_assert(sizeof(sub_775d90_rsp) >= 0x41, "sub_0x775d90 rsp sizeof lower bound");

#include "client/features/render/native/helpers/sub_12b5f0.h"

// Signature (x64 Microsoft ABI) derived from usage:
// rcx = self (object with begin f20 / end f28)
// rdx = output vector-like (f0 data, f8 size, f10 capacity)
// Returns the output pointer in rax.
sub_775d90_rdx* sub_775d90(sub_775d90_rcx* self, sub_775d90_rdx* out);

} // namespace native::helpers
