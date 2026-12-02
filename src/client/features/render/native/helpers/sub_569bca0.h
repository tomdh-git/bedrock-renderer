#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_569bca0, reverse-engineered from the disassembly
// of [0x569bca0, 0x569c0e0), Minecraft Windows 1.26.62.01. Offsets/widths/signedness
// come straight from the instruction operands. One struct per base register that is
// dereferenced. Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (the outer list node / return-object view).
#pragma pack(push, 1)
struct sub_569bca0_rcx {
    void* f0;   // +0x00: void* R (0x569bd08:R, 0x569bd4a:R, 0x569bd77:R, 0x569bd8c:R, 0x569bdf4:R, 0x569be82:R)
    std::uint64_t f8;   // +0x08: std::uint64_t R/RW (0x569bd71:RW, 0x569be85:R, 0x569beb6:R)
    void* f10;   // +0x10: void* R (0x569bd04:R, 0x569be01:R)
    void* f18;   // +0x18: void* R (0x569bd00:R, 0x569be05:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding
    std::uint8_t f28;   // +0x28: std::uint8_t R (0x569be12:R)
};
#pragma pack(pop)

// Struct for base register rdx (the a1 list head).
#pragma pack(push, 1)
struct sub_569bca0_rdx {
    void* f0;   // +0x00: void* R (0x569bd1b:R, 0x569bdb1:R)
};
#pragma pack(pop)

// Struct for base register r8 (a2 list header at a2+0x40).
#pragma pack(push, 1)
struct sub_569bca0_r8 {
    void* f0;   // +0x00: void* R (0x569bdab:R)
    std::uint8_t pad0x08[0x38];   // +0x08..+0x3f padding
    void* f40;   // +0x40: void* R (0x569bccf:R)
};
#pragma pack(pop)

// Struct for base register r9 (a3: pointer to the lookup container).
#pragma pack(push, 1)
struct sub_569bca0_r9 {
    std::uint64_t f0;   // +0x00: std::uint64_t R/W (0x569be7f:R, 0x569bff4:W, 0x569c022:R, 0x569c0a8:W)
    std::uint8_t f8;   // +0x08: std::uint8_t W (0x569bffb:W, 0x569c0af:W)
    std::uint8_t pad0x09[0x7];   // +0x09..+0x0f padding
    std::uint64_t f10[2];   // +0x10: std::uint64_t[2] W (0x569c002:W, 0x569c07c:W, 0x569c0b6:W)
    std::uint64_t f20;   // +0x20: std::uint64_t W (0x569c007:W, 0x569c088:W, 0x569c0bb:W)
};
#pragma pack(pop)

// Struct for base register r13 (shared refcount control block).
#pragma pack(push, 1)
struct sub_569bca0_r13 {
    void* f0;   // +0x00: void* R/W (0x569be3c:W, 0x569bf19:R, 0x569bf38:R, 0x569bf47:R, 0x569bf4b:R, 0x569bf66:R, 0x569c044:R, 0x569c056:R)
    void* f8[2];   // +0x08: void*[2] R/RW/W (0x569be44:W, 0x569bf40:RW, 0x569bf6a:R, 0x569c06c:R)
};
#pragma pack(pop)

// Struct for base register rax (allocation block view).
#pragma pack(push, 1)
struct sub_569bca0_rax {
    void* f0;   // +0x00: void* R (0x569bd69:R, 0x569bd7a:R, 0x569c053:R, 0x569c069:R)
    void* f8;   // +0x08: void* R/RW (0x569bd8f:R, 0x569c04c:RW)
    std::uint8_t pad0x10[0x8a0];   // +0x10..+0x8af padding
    void* f8b0;   // +0x8b0: void* R (0x569be97:R)
};
#pragma pack(pop)

// Struct for base register rbp (the lifted stack frame).
#pragma pack(push, 1)
struct sub_569bca0_rbp {
    std::uint8_t f0;   // +0x00: std::uint8_t W (0x569be7b:W)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding
    void* f8;   // +0x08: void* R/W (0x569bdf0:R, 0x569be0c:W, 0x569be93:R)
    std::uint64_t f10;   // +0x10: std::uint64_t R/W (0x569bf4e:W, 0x569bf5b:R, 0x569bf77:R)
    std::uint64_t f18;   // +0x18: std::uint64_t R/W (0x569bcda:W, 0x569bfec:R, 0x569c0a0:R)
    void* f20;   // +0x20: void* R/W (0x569bdc7:W, 0x569bff0:R, 0x569c0a4:R)
    void* f28;   // +0x28: void* R/W (0x569bd21:W, 0x569bdb4:W, 0x569bf15:R, 0x569bff7:R, 0x569c0ab:R)
    std::uint64_t f30;   // +0x30: std::uint64_t W (0x569bcbb:W)
    std::uint8_t pad0x38[0x68];   // +0x38..+0x9f padding
    void* fa0;   // +0xa0: void* R (0x569be20:R)
};
#pragma pack(pop)

// Struct for base register rsi (the 0xc8-stride element iterator).
#pragma pack(push, 1)
struct sub_569bca0_rsi {
    void* f0;   // +0x00: void* R (0x569be68:R, 0x569be8e:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding
    std::uint16_t f10;   // +0x10: std::uint16_t R (0x569bea7:R)
};
#pragma pack(pop)

// Struct for base register rsp (the lifted stack frame).
#pragma pack(push, 1)
struct sub_569bca0_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding
    std::uint8_t f80;   // +0x80: std::uint8_t R (0x569bcb3:R)
};
#pragma pack(pop)

static_assert(offsetof(sub_569bca0_rcx, f0) == 0x0, "sub_0x569bca0 rcx+0x0 field");
static_assert(offsetof(sub_569bca0_rcx, f8) == 0x8, "sub_0x569bca0 rcx+0x8 field");
static_assert(offsetof(sub_569bca0_rcx, f10) == 0x10, "sub_0x569bca0 rcx+0x10 field");
static_assert(offsetof(sub_569bca0_rcx, f18) == 0x18, "sub_0x569bca0 rcx+0x18 field");
static_assert(offsetof(sub_569bca0_rcx, f28) == 0x28, "sub_0x569bca0 rcx+0x28 field");
static_assert(sizeof(sub_569bca0_rcx) >= 0x29, "sub_0x569bca0 rcx sizeof lower bound");

static_assert(offsetof(sub_569bca0_rdx, f0) == 0x0, "sub_0x569bca0 rdx+0x0 field");
static_assert(sizeof(sub_569bca0_rdx) >= 0x8, "sub_0x569bca0 rdx sizeof lower bound");

static_assert(offsetof(sub_569bca0_r8, f0) == 0x0, "sub_0x569bca0 r8+0x0 field");
static_assert(offsetof(sub_569bca0_r8, f40) == 0x40, "sub_0x569bca0 r8+0x40 field");
static_assert(sizeof(sub_569bca0_r8) >= 0x48, "sub_0x569bca0 r8 sizeof lower bound");

static_assert(offsetof(sub_569bca0_r9, f0) == 0x0, "sub_0x569bca0 r9+0x0 field");
static_assert(offsetof(sub_569bca0_r9, f8) == 0x8, "sub_0x569bca0 r9+0x8 field");
static_assert(offsetof(sub_569bca0_r9, f10) == 0x10, "sub_0x569bca0 r9+0x10 field");
static_assert(offsetof(sub_569bca0_r9, f20) == 0x20, "sub_0x569bca0 r9+0x20 field");
static_assert(sizeof(sub_569bca0_r9) >= 0x28, "sub_0x569bca0 r9 sizeof lower bound");

static_assert(offsetof(sub_569bca0_r13, f0) == 0x0, "sub_0x569bca0 r13+0x0 field");
static_assert(offsetof(sub_569bca0_r13, f8) == 0x8, "sub_0x569bca0 r13+0x8 field");
static_assert(sizeof(sub_569bca0_r13) >= 0x18, "sub_0x569bca0 r13 sizeof lower bound");

static_assert(offsetof(sub_569bca0_rax, f0) == 0x0, "sub_0x569bca0 rax+0x0 field");
static_assert(offsetof(sub_569bca0_rax, f8) == 0x8, "sub_0x569bca0 rax+0x8 field");
static_assert(offsetof(sub_569bca0_rax, f8b0) == 0x8b0, "sub_0x569bca0 rax+0x8b0 field");
static_assert(sizeof(sub_569bca0_rax) >= 0x8b8, "sub_0x569bca0 rax sizeof lower bound");

static_assert(offsetof(sub_569bca0_rbp, f0) == 0x0, "sub_0x569bca0 rbp+0x0 field");
static_assert(offsetof(sub_569bca0_rbp, f8) == 0x8, "sub_0x569bca0 rbp+0x8 field");
static_assert(offsetof(sub_569bca0_rbp, f10) == 0x10, "sub_0x569bca0 rbp+0x10 field");
static_assert(offsetof(sub_569bca0_rbp, f18) == 0x18, "sub_0x569bca0 rbp+0x18 field");
static_assert(offsetof(sub_569bca0_rbp, f20) == 0x20, "sub_0x569bca0 rbp+0x20 field");
static_assert(offsetof(sub_569bca0_rbp, f28) == 0x28, "sub_0x569bca0 rbp+0x28 field");
static_assert(offsetof(sub_569bca0_rbp, f30) == 0x30, "sub_0x569bca0 rbp+0x30 field");
static_assert(offsetof(sub_569bca0_rbp, fa0) == 0xa0, "sub_0x569bca0 rbp+0xa0 field");
static_assert(sizeof(sub_569bca0_rbp) >= 0xa8, "sub_0x569bca0 rbp sizeof lower bound");

static_assert(offsetof(sub_569bca0_rsi, f0) == 0x0, "sub_0x569bca0 rsi+0x0 field");
static_assert(offsetof(sub_569bca0_rsi, f10) == 0x10, "sub_0x569bca0 rsi+0x10 field");
static_assert(sizeof(sub_569bca0_rsi) >= 0x12, "sub_0x569bca0 rsi sizeof lower bound");

static_assert(offsetof(sub_569bca0_rsp, f80) == 0x80, "sub_0x569bca0 rsp+0x80 field");
static_assert(sizeof(sub_569bca0_rsp) >= 0x81, "sub_0x569bca0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx=self, rdx=a1, r8=a2, r9=a3, [rsp+0x28]=a4,
// returns self. 0x569bca0 push rbp; 0x569bca1 push r15; 0x569bca3 push r14;
// 0x569bca5 push r13; 0x569bca7 push r12.
void* sub_569bca0(void* self, void* a1, void* a2, void* a3, void* a4);

} // namespace native::helpers
