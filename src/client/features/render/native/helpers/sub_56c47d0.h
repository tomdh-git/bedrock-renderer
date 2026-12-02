#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layouts for sub_56c47d0, reverse-engineered from the disassembly
// of [0x56c47d0, 0x56c4c10), Minecraft Windows 1.26.62.01. Offsets/widths come
// straight from the instruction operands.
// One struct per base register that is dereferenced. Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (deque map-node walk in this function).
#pragma pack(push, 1)
struct sub_56c47d0_rcx {
    void* f0;   // +0x00: void* R (0x56c4838:R, 0x56c487a:R, 0x56c48a7:R, 0x56c48bc:R, 0x56c4924:R, 0x56c49b2:R)
    std::uint64_t f8;   // +0x08: std::uint64_t R/RW (0x56c48a1:RW, 0x56c49b5:R, 0x56c49e6:R)
    void* f10;   // +0x10: void* R (0x56c4834:R, 0x56c4931:R)
    void* f18;   // +0x18: void* R (0x56c4830:R, 0x56c4935:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding
    std::uint8_t f28;   // +0x28: std::uint8_t R (0x56c4942:R)
};
#pragma pack(pop)

// Struct for base register rdx (the a1 argument, +0x00 read once).
#pragma pack(push, 1)
struct sub_56c47d0_rdx {
    void* f0;   // +0x00: void* R (0x56c484b:R, 0x56c48e1:R)
};
#pragma pack(pop)

// Struct for base register r8 (the a2 argument and its +0x40 map pointer).
#pragma pack(push, 1)
struct sub_56c47d0_r8 {
    void* f0;   // +0x00: void* R (0x56c48db:R)
    std::uint8_t pad0x08[0x38];   // +0x08..+0x3f padding
    void* f40;   // +0x40: void* R (0x56c47ff:R)
};
#pragma pack(pop)

// Struct for base register r9 (the a3 output iterator pair).
#pragma pack(push, 1)
struct sub_56c47d0_r9 {
    std::uint64_t f0;   // +0x00: std::uint64_t R/W (0x56c49af:R, 0x56c4b24:W, 0x56c4b52:R, 0x56c4bd8:W)
    std::uint8_t f8;   // +0x08: std::uint8_t W (0x56c4b2b:W, 0x56c4bdf:W)
    std::uint8_t pad0x09[0x7];   // +0x09..+0x0f padding
    std::uint64_t f10[2];   // +0x10: std::uint64_t[2] W (0x56c4b32:W, 0x56c4bac:W, 0x56c4be6:W)
    std::uint64_t f20;   // +0x20: std::uint64_t W (0x56c4b37:W, 0x56c4bb8:W, 0x56c4beb:W)
};
#pragma pack(pop)

// Struct for base register r13 (refcounted allocation control block).
#pragma pack(push, 1)
struct sub_56c47d0_r13 {
    void* f0;   // +0x00: void* R/W (0x56c496c:W, 0x56c4a49:R, 0x56c4a68:R, 0x56c4a77:R, 0x56c4a7b:R, 0x56c4a96:R, 0x56c4b74:R, 0x56c4b86:R)
    void* f8[2];   // +0x08: void*[2] R/RW/W (0x56c4974:W, 0x56c4a70:RW, 0x56c4a9a:R, 0x56c4b9c:R)
};
#pragma pack(pop)

// Struct for base register rax (allocation base and +0x8b0 table slot).
#pragma pack(push, 1)
struct sub_56c47d0_rax {
    void* f0;   // +0x00: void* R (0x56c4899:R, 0x56c48aa:R, 0x56c4b83:R, 0x56c4b99:R)
    void* f8;   // +0x08: void* R/RW (0x56c48bf:R, 0x56c4b7c:RW)
    std::uint8_t pad0x10[0x8a0];   // +0x10..+0x8af padding
    void* f8b0;   // +0x8b0: void* R (0x56c49c7:R)
};
#pragma pack(pop)

// Struct for base register rbp (frame slots).
#pragma pack(push, 1)
struct sub_56c47d0_rbp {
    std::uint8_t f0;   // +0x00: std::uint8_t W (0x56c49ab:W)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding
    void* f8;   // +0x08: void* R/W (0x56c4920:R, 0x56c493c:W, 0x56c49c3:R)
    std::uint64_t f10;   // +0x10: std::uint64_t R/W (0x56c4a7e:W, 0x56c4a8b:R, 0x56c4aa7:R)
    std::uint64_t f18;   // +0x18: std::uint64_t R/W (0x56c480a:W, 0x56c4b1c:R, 0x56c4bd0:R)
    void* f20;   // +0x20: void* R/W (0x56c48f7:W, 0x56c4b20:R, 0x56c4bd4:R)
    void* f28;   // +0x28: void* R/W (0x56c4851:W, 0x56c48e4:W, 0x56c4a45:R, 0x56c4b27:R, 0x56c4bdb:R)
    std::uint64_t f30;   // +0x30: std::uint64_t W (0x56c47eb:W)
    std::uint8_t pad0x38[0x68];   // +0x38..+0x9f padding
    void* fa0;   // +0xa0: void* R (0x56c4950:R)
};
#pragma pack(pop)

// Struct for base register rsi (element walker: flags word and index).
#pragma pack(push, 1)
struct sub_56c47d0_rsi {
    void* f0;   // +0x00: void* R (0x56c4998:R, 0x56c49be:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding
    std::uint16_t f10;   // +0x10: std::uint16_t R (0x56c49d7:R)
};
#pragma pack(pop)

// Struct for base register rsp (frame cookie slot at +0x80).
#pragma pack(push, 1)
struct sub_56c47d0_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding
    std::uint8_t f80;   // +0x80: std::uint8_t R (0x56c47e3:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_56c47d0_rcx, f0) == 0x0, "sub_0x56c47d0 rcx+0x0 field");
static_assert(offsetof(sub_56c47d0_rcx, f8) == 0x8, "sub_0x56c47d0 rcx+0x8 field");
static_assert(offsetof(sub_56c47d0_rcx, f10) == 0x10, "sub_0x56c47d0 rcx+0x10 field");
static_assert(offsetof(sub_56c47d0_rcx, f18) == 0x18, "sub_0x56c47d0 rcx+0x18 field");
static_assert(offsetof(sub_56c47d0_rcx, f28) == 0x28, "sub_0x56c47d0 rcx+0x28 field");
static_assert(sizeof(sub_56c47d0_rcx) >= 0x29, "sub_0x56c47d0 rcx sizeof lower bound");

static_assert(offsetof(sub_56c47d0_rdx, f0) == 0x0, "sub_0x56c47d0 rdx+0x0 field");
static_assert(sizeof(sub_56c47d0_rdx) >= 0x8, "sub_0x56c47d0 rdx sizeof lower bound");

static_assert(offsetof(sub_56c47d0_r8, f0) == 0x0, "sub_0x56c47d0 r8+0x0 field");
static_assert(offsetof(sub_56c47d0_r8, f40) == 0x40, "sub_0x56c47d0 r8+0x40 field");
static_assert(sizeof(sub_56c47d0_r8) >= 0x48, "sub_0x56c47d0 r8 sizeof lower bound");

static_assert(offsetof(sub_56c47d0_r9, f0) == 0x0, "sub_0x56c47d0 r9+0x0 field");
static_assert(offsetof(sub_56c47d0_r9, f8) == 0x8, "sub_0x56c47d0 r9+0x8 field");
static_assert(offsetof(sub_56c47d0_r9, f10) == 0x10, "sub_0x56c47d0 r9+0x10 field");
static_assert(offsetof(sub_56c47d0_r9, f20) == 0x20, "sub_0x56c47d0 r9+0x20 field");
static_assert(sizeof(sub_56c47d0_r9) >= 0x28, "sub_0x56c47d0 r9 sizeof lower bound");

static_assert(offsetof(sub_56c47d0_r13, f0) == 0x0, "sub_0x56c47d0 r13+0x0 field");
static_assert(offsetof(sub_56c47d0_r13, f8) == 0x8, "sub_0x56c47d0 r13+0x8 field");
static_assert(sizeof(sub_56c47d0_r13) >= 0x18, "sub_0x56c47d0 r13 sizeof lower bound");

static_assert(offsetof(sub_56c47d0_rax, f0) == 0x0, "sub_0x56c47d0 rax+0x0 field");
static_assert(offsetof(sub_56c47d0_rax, f8) == 0x8, "sub_0x56c47d0 rax+0x8 field");
static_assert(offsetof(sub_56c47d0_rax, f8b0) == 0x8b0, "sub_0x56c47d0 rax+0x8b0 field");
static_assert(sizeof(sub_56c47d0_rax) >= 0x8b8, "sub_0x56c47d0 rax sizeof lower bound");

static_assert(offsetof(sub_56c47d0_rbp, f0) == 0x0, "sub_0x56c47d0 rbp+0x0 field");
static_assert(offsetof(sub_56c47d0_rbp, f8) == 0x8, "sub_0x56c47d0 rbp+0x8 field");
static_assert(offsetof(sub_56c47d0_rbp, f10) == 0x10, "sub_0x56c47d0 rbp+0x10 field");
static_assert(offsetof(sub_56c47d0_rbp, f18) == 0x18, "sub_0x56c47d0 rbp+0x18 field");
static_assert(offsetof(sub_56c47d0_rbp, f20) == 0x20, "sub_0x56c47d0 rbp+0x20 field");
static_assert(offsetof(sub_56c47d0_rbp, f28) == 0x28, "sub_0x56c47d0 rbp+0x28 field");
static_assert(offsetof(sub_56c47d0_rbp, f30) == 0x30, "sub_0x56c47d0 rbp+0x30 field");
static_assert(offsetof(sub_56c47d0_rbp, fa0) == 0xa0, "sub_0x56c47d0 rbp+0xa0 field");
static_assert(sizeof(sub_56c47d0_rbp) >= 0xa8, "sub_0x56c47d0 rbp sizeof lower bound");

static_assert(offsetof(sub_56c47d0_rsi, f0) == 0x0, "sub_0x56c47d0 rsi+0x0 field");
static_assert(offsetof(sub_56c47d0_rsi, f10) == 0x10, "sub_0x56c47d0 rsi+0x10 field");
static_assert(sizeof(sub_56c47d0_rsi) >= 0x12, "sub_0x56c47d0 rsi sizeof lower bound");

static_assert(offsetof(sub_56c47d0_rsp, f80) == 0x80, "sub_0x56c47d0 rsp+0x80 field");
static_assert(sizeof(sub_56c47d0_rsp) >= 0x81, "sub_0x56c47d0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx=self, rdx=a1, r8=a2, r9=a3, [rsp+0x28]=a4, returns self.
// 0x56c47d0  push rbp; 0x56c47d1  push r15; 0x56c47d3  push r14; 0x56c47d5  push r13
void* sub_56c47d0(void* self, void* a1, void* a2, void* a3, void* a4);

} // namespace native::helpers
