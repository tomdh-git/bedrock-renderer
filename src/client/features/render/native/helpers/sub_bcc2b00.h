#pragma once

#include <cstdint>
#include <cstddef>

namespace native::helpers {

// Typed state layout(s) for bindVertexStreams (geometry ref +0x08..+0x20 -> RenderDraw streams, stream mask)
// Reverse-engineered from the disassembly of [0xbcc2b00, 0xbcc2e54).
// One struct per base register that is dereferenced.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.

// Struct for base register rcx (this pointer; vtable object)
// Accessed: +0x0 (vtable, slot 2 and slot 4 via indirect call), +0x10, +0x20.
// +0x10/+0x20 are read through the vtable pointer as member function results.
#pragma pack(push, 1)
struct sub_bcc2b00_rcx {
    void* f0;   // +0x00: vtable pointer (void*) -- read at 0xbcc2b39, 0xbcc2ba9, 0xbcc2c55, 0xbcc2db5, 0xbcc2ddc
};
#pragma pack(pop)

// Struct for base register rdx (first argument a1: geometry/stream reference)
// Accessed: +0x8, +0x10 (loop bounds), +0x20 (stream data pointer), +0xA3 (stream mask byte).
#pragma pack(push, 1)
struct sub_bcc2b00_rdx {
    std::uint16_t f0;   // +0x00: std::uint16_t R (read at 0xbcc2cba)
    std::uint8_t pad0x02[0x6];   // +0x02..+0x07
    void* f8;   // +0x08: void* R  (read at 0xbcc2b23)
    std::uint64_t f10;   // +0x10: std::uint64_t R (read at 0xbcc2b27)
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f
    void* f20;   // +0x20: void* R  (read at 0xbcc2bd2, 0xbcc2d0a)
    std::uint8_t pad0x28[0x7b];  // +0x28..+0xa2
    std::uint8_t fa3;   // +0xa3: std::uint8_t R/W (read at 0xbcc2c2a, 0xbcc2d45; written at 0xbcc2c58)
};
#pragma pack(pop)

// Struct for base register r10 (temporary copy of [rdi+0x20])
#pragma pack(push, 1)
struct sub_bcc2b00_r10 {
    std::uint64_t f0;   // +0x00: std::uint64_t R/RW (read at 0xbcc2cfd, 0xbcc2d33, 0xbcc2db8, 0xbcc2ddf)
};
#pragma pack(pop)

// Struct for base register r12 (loop index / stream slot)
// Accessed: +0x1 (low byte used as stream index), +0x4 (uint16 read).
#pragma pack(push, 1)
struct sub_bcc2b00_r12 {
    std::uint8_t pad0x00[0x1];   // +0x00..+0x00
    std::uint8_t f1;   // +0x01: std::uint8_t R (read at 0xbcc2c5f, 0xbcc2d36)
};
#pragma pack(pop)

// Struct for base register rax (temporary; reads *rcx, *rax+0x10, *rax+0x20, word at +4)
#pragma pack(push, 1)
struct sub_bcc2b00_rax {
    std::uint8_t f0;   // +0x00: std::uint8_t R (read at 0xbcc2bb4 via cmove source)
    std::uint8_t pad0x01[0xf];   // +0x01..+0x0f
    std::uint64_t f10;   // +0x10: std::uint64_t R (read at 0xbcc2b44)
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f
    std::uint64_t f20;   // +0x20: std::uint64_t R (read at 0xbcc2b3c)
};
#pragma pack(pop)

// Struct for base register rbp (stack frame)
// Accessed: +0x20, +0x28, +0x30, +0x38, +0x40, +0x50, +0x58, +0x60, +0x6c, +0x70.
#pragma pack(push, 1)
struct sub_bcc2b00_rbp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f
    void* f20;   // +0x20: void* R  (read at 0xbcc2da0, 0xbcc2dcb)
    std::uint8_t f28;   // +0x28: std::uint8_t R  (read at 0xbcc2daa, 0xbcc2dd5)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f
    std::uint8_t f30;   // +0x30: std::uint8_t R  (read at 0xbcc2b7c)
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37
    std::uint8_t f38;   // +0x38: std::uint8_t R/W (written at 0xbcc2e1b, 0xbcc2e3e; read at 0xbcc2e26, 0xbcc2e49)
    std::uint8_t pad0x39[0x7];   // +0x39..+0x3f
    std::uint64_t f40[2];   // +0x40: std::uint64_t[2] W (written at 0xbcc2e10, 0xbcc2e33)
    void* f50;   // +0x50: void* R/W (written at 0xbcc2b48; read at 0xbcc2c26, 0xbcc2d45)
    std::uint64_t f58;   // +0x58: std::uint64_t R/W (written at 0xbcc2b4f; read at 0xbcc2cf3, 0xbcc2d92)
    std::uint64_t f60;   // +0x60: std::uint64_t R/W (written at 0xbcc2b53; read at 0xbcc2cef, 0xbcc2d8e)
    std::uint8_t pad0x68[0x4];   // +0x68..+0x6b
    std::uint16_t f6c;   // +0x6c: std::uint16_t R/W (written at 0xbcc2c48, 0xbcc2d30; read at 0xbcc2cc3, 0xbcc2d5e)
    std::uint8_t pad0x6e[0x2];   // +0x6e..+0x6f
    std::uint64_t f70;   // +0x70: std::uint64_t W (written at 0xbcc2b1b)
};
#pragma pack(pop)

// Struct for base register rbx (current stream entry pointer = rdx + 0x28 + index*0x28)
// Accessed: +0x20 (uint32 count).
#pragma pack(push, 1)
struct sub_bcc2b00_rbx {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f
    std::uint32_t f20;   // +0x20: std::uint32_t R (read at 0xbcc2c52, 0xbcc2d2d)
};
#pragma pack(pop)

// Struct for base register rsi (RenderDraw stream state)
// Accessed: +0xa3 (mask byte), +0x40 + slot*8, +0x44 + slot*8, +0x46 + slot*8, +0x69C + slot*4.
#pragma pack(push, 1)
struct sub_bcc2b00_rsi {
    std::uint8_t pad0x00[0xa3];   // +0x00..+0xa2
    std::uint8_t fa3;   // +0xa3: std::uint8_t R/RW/W (read at 0xbcc2c2a, 0xbcc2d49; written at 0xbcc2c58)
};
#pragma pack(pop)

// Struct for base register rsp (stack slots below frame base)
// Accessed: +0x80 (frame marker).
#pragma pack(push, 1)
struct sub_bcc2b00_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f
    std::uint8_t f80;   // +0x80: std::uint8_t R (read at 0xbcc2b13)
};
#pragma pack(pop)

static_assert(offsetof(sub_bcc2b00_rcx, f0) == 0x0, "sub_0xbcc2b00 rcx+0x0 field");
static_assert(sizeof(sub_bcc2b00_rcx) >= 0x8, "sub_0xbcc2b00 rcx sizeof lower bound");

static_assert(offsetof(sub_bcc2b00_rdx, f0) == 0x0, "sub_0xbcc2b00 rdx+0x0 field");
static_assert(offsetof(sub_bcc2b00_rdx, f8) == 0x8, "sub_0xbcc2b00 rdx+0x8 field");
static_assert(offsetof(sub_bcc2b00_rdx, f10) == 0x10, "sub_0xbcc2b00 rdx+0x10 field");
static_assert(offsetof(sub_bcc2b00_rdx, f20) == 0x20, "sub_0xbcc2b00 rdx+0x20 field");
static_assert(offsetof(sub_bcc2b00_rdx, fa3) == 0xa3, "sub_0xbcc2b00 rdx+0xa3 field");
static_assert(sizeof(sub_bcc2b00_rdx) >= 0xa4, "sub_0xbcc2b00 rdx sizeof lower bound");

static_assert(offsetof(sub_bcc2b00_r10, f0) == 0x0, "sub_0xbcc2b00 r10+0x0 field");
static_assert(sizeof(sub_bcc2b00_r10) >= 0x8, "sub_0xbcc2b00 r10 sizeof lower bound");

static_assert(offsetof(sub_bcc2b00_r12, f1) == 0x1, "sub_0xbcc2b00 r12+0x1 field");
static_assert(sizeof(sub_bcc2b00_r12) >= 0x2, "sub_0xbcc2b00 r12 sizeof lower bound");

static_assert(offsetof(sub_bcc2b00_rax, f0) == 0x0, "sub_0xbcc2b00 rax+0x0 field");
static_assert(offsetof(sub_bcc2b00_rax, f10) == 0x10, "sub_0xbcc2b00 rax+0x10 field");
static_assert(offsetof(sub_bcc2b00_rax, f20) == 0x20, "sub_0xbcc2b00 rax+0x20 field");
static_assert(sizeof(sub_bcc2b00_rax) >= 0x28, "sub_0xbcc2b00 rax sizeof lower bound");

static_assert(offsetof(sub_bcc2b00_rbp, f20) == 0x20, "sub_0xbcc2b00 rbp+0x20 field");
static_assert(offsetof(sub_bcc2b00_rbp, f28) == 0x28, "sub_0xbcc2b00 rbp+0x28 field");
static_assert(offsetof(sub_bcc2b00_rbp, f30) == 0x30, "sub_0xbcc2b00 rbp+0x30 field");
static_assert(offsetof(sub_bcc2b00_rbp, f38) == 0x38, "sub_0xbcc2b00 rbp+0x38 field");
static_assert(offsetof(sub_bcc2b00_rbp, f40) == 0x40, "sub_0xbcc2b00 rbp+0x40 field");
static_assert(offsetof(sub_bcc2b00_rbp, f50) == 0x50, "sub_0xbcc2b00 rbp+0x50 field");
static_assert(offsetof(sub_bcc2b00_rbp, f58) == 0x58, "sub_0xbcc2b00 rbp+0x58 field");
static_assert(offsetof(sub_bcc2b00_rbp, f60) == 0x60, "sub_0xbcc2b00 rbp+0x60 field");
static_assert(offsetof(sub_bcc2b00_rbp, f6c) == 0x6c, "sub_0xbcc2b00 rbp+0x6c field");
static_assert(offsetof(sub_bcc2b00_rbp, f70) == 0x70, "sub_0xbcc2b00 rbp+0x70 field");
static_assert(sizeof(sub_bcc2b00_rbp) >= 0x78, "sub_0xbcc2b00 rbp sizeof lower bound");

static_assert(offsetof(sub_bcc2b00_rbx, f20) == 0x20, "sub_0xbcc2b00 rbx+0x20 field");
static_assert(sizeof(sub_bcc2b00_rbx) >= 0x24, "sub_0xbcc2b00 rbx sizeof lower bound");

static_assert(offsetof(sub_bcc2b00_rsi, fa3) == 0xa3, "sub_0xbcc2b00 rsi+0xa3 field");
static_assert(sizeof(sub_bcc2b00_rsi) >= 0xa4, "sub_0xbcc2b00 rsi sizeof lower bound");

static_assert(offsetof(sub_bcc2b00_rsp, f80) == 0x80, "sub_0xbcc2b00 rsp+0x80 field");
static_assert(sizeof(sub_bcc2b00_rsp) >= 0x81, "sub_0xbcc2b00 rsp sizeof lower bound");

// Forward declaration for the lifted callee sub_bcc2820 (lift set, signature TBD by its own header).
#include "sub_bcc2820.h"

// sub_eec6d80 is a tail-jump through data slot 0xF9A8A18 to VCRUNTIME140!_CxxThrowException;
// it never returns. Signature matches the forwarded x64 arguments.
namespace native {
void sub_eec6d80(void* a0, std::uintptr_t a1, std::uintptr_t a2, std::uintptr_t a3);
}

// sub_1166e0 is a CRT boundary function that does not return (calls _CxxThrowException
// through [0xF99FFA0]); declared extern "C" as a callee outside the lift set.
extern "C" void sub_1166e0();

// Signature (x64 Microsoft ABI): rcx=self (this pointer), rdx=a1 (geometry/stream ref).
// Returns std::uintptr_t (eax is zeroed on the not-taken path, set to 1 at the taken exit).
std::uintptr_t sub_bcc2b00(sub_bcc2b00_rcx* self, sub_bcc2b00_rdx* a1);

} // namespace native::helpers
