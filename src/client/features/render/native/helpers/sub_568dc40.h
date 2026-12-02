#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_568dc40, reverse-engineered from the disassembly
// of [0x568dc40, 0x568e080), Minecraft Windows 1.26.62.01. Offsets/widths/signedness
// come straight from the instruction operands.
// One struct per base register that is dereferenced. Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (deque map-node walk in this function).
#pragma pack(push, 1)
struct sub_568dc40_rcx {
    void* f0;   // +0x00: void* R (0x568dca8:R, 0x568dcea:R, 0x568dd17:R, 0x568dd2c:R, 0x568dd94:R, 0x568de22:R)
    std::uint64_t f8;   // +0x08: std::uint64_t R/RW (0x568dd11:RW, 0x568de25:R, 0x568de56:R)
    void* f10;   // +0x10: void* R (0x568dca4:R, 0x568dda1:R)
    void* f18;   // +0x18: void* R (0x568dca0:R, 0x568dda5:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding
    std::uint8_t f28;   // +0x28: std::uint8_t R (0x568ddb2:R)
};
#pragma pack(pop)

// Struct for base register rdx (the a1 argument, +0x00 read once).
#pragma pack(push, 1)
struct sub_568dc40_rdx {
    void* f0;   // +0x00: void* R (0x568dcbb:R, 0x568dd51:R)
};
#pragma pack(pop)

// Struct for base register r8 (the a2 argument and its +0x40 map pointer).
#pragma pack(push, 1)
struct sub_568dc40_r8 {
    void* f0;   // +0x00: void* R (0x568dd4b:R)
    std::uint8_t pad0x08[0x38];   // +0x08..+0x3f padding
    void* f40;   // +0x40: void* R (0x568dc6f:R)
};
#pragma pack(pop)

// Struct for base register r9 (the a3 output iterator pair).
#pragma pack(push, 1)
struct sub_568dc40_r9 {
    std::uint64_t f0;   // +0x00: std::uint64_t R/W (0x568de1f:R, 0x568df94:W, 0x568dfc2:R, 0x568e048:W)
    std::uint8_t f8;   // +0x08: std::uint8_t W (0x568df9b:W, 0x568e04f:W)
    std::uint8_t pad0x09[0x7];   // +0x09..+0x0f padding
    std::uint64_t f10[2];   // +0x10: std::uint64_t[2] W (0x568dfa2:W, 0x568e01c:W, 0x568e056:W)
    std::uint64_t f20;   // +0x20: std::uint64_t W (0x568dfa7:W, 0x568e028:W, 0x568e05b:W)
};
#pragma pack(pop)

// Struct for base register r13 (refcounted allocation control block).
#pragma pack(push, 1)
struct sub_568dc40_r13 {
    void* f0;   // +0x00: void* R/W (0x568dddc:W, 0x568deb9:R, 0x568ded8:R, 0x568dee7:R, 0x568deeb:R, 0x568df06:R, 0x568dfe4:R, 0x568dff6:R)
    void* f8[2];   // +0x08: void*[2] R/RW/W (0x568dde4:W, 0x568dee0:RW, 0x568df0a:R, 0x568e00c:R)
};
#pragma pack(pop)

// Struct for base register rax (allocation base and +0x8b0 table slot).
#pragma pack(push, 1)
struct sub_568dc40_rax {
    void* f0;   // +0x00: void* R (0x568dd09:R, 0x568dd1a:R, 0x568dff3:R, 0x568e009:R)
    void* f8;   // +0x08: void* R/RW (0x568dd2f:R, 0x568dfec:RW)
    std::uint8_t pad0x10[0x8a0];   // +0x10..+0x8af padding
    void* f8b0;   // +0x8b0: void* R (0x568de37:R)
};
#pragma pack(pop)

// Struct for base register rbp (frame slots).
#pragma pack(push, 1)
struct sub_568dc40_rbp {
    std::uint8_t f0;   // +0x00: std::uint8_t W (0x568de1b:W)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding
    void* f8;   // +0x08: void* R/W (0x568dd90:R, 0x568ddac:W, 0x568de33:R)
    std::uint64_t f10;   // +0x10: std::uint64_t R/W (0x568deee:W, 0x568defb:R, 0x568df17:R)
    std::uint64_t f18;   // +0x18: std::uint64_t R/W (0x568dc7a:W, 0x568df8c:R, 0x568e040:R)
    void* f20;   // +0x20: void* R/W (0x568dd67:W, 0x568df90:R, 0x568e044:R)
    void* f28;   // +0x28: void* R/W (0x568dcc1:W, 0x568dd54:W, 0x568deb5:R, 0x568df97:R, 0x568e04b:R)
    std::uint64_t f30;   // +0x30: std::uint64_t W (0x568dc5b:W)
    std::uint8_t pad0x38[0x68];   // +0x38..+0x9f padding
    void* fa0;   // +0xa0: void* R (0x568ddc0:R)
};
#pragma pack(pop)

// Struct for base register rsi (element walker: flags word and index).
#pragma pack(push, 1)
struct sub_568dc40_rsi {
    std::uint32_t f0;   // +0x00: std::uint32_t R (0x568de08:R, 0x568de2e:R)
    std::uint8_t pad0x04[0xc];   // +0x04..+0x0f padding
    std::uint16_t f10;   // +0x10: std::uint16_t R (0x568de47:R)
};
#pragma pack(pop)

// Struct for base register rsp (frame cookie slot at +0x80).
#pragma pack(push, 1)
struct sub_568dc40_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding
    std::uint8_t f80;   // +0x80: std::uint8_t R (0x568dc53:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_568dc40_rcx, f0) == 0x0, "sub_0x568dc40 rcx+0x0 field");
static_assert(offsetof(sub_568dc40_rcx, f8) == 0x8, "sub_0x568dc40 rcx+0x8 field");
static_assert(offsetof(sub_568dc40_rcx, f10) == 0x10, "sub_0x568dc40 rcx+0x10 field");
static_assert(offsetof(sub_568dc40_rcx, f18) == 0x18, "sub_0x568dc40 rcx+0x18 field");
static_assert(offsetof(sub_568dc40_rcx, f28) == 0x28, "sub_0x568dc40 rcx+0x28 field");
static_assert(sizeof(sub_568dc40_rcx) >= 0x29, "sub_0x568dc40 rcx sizeof lower bound");

static_assert(offsetof(sub_568dc40_rdx, f0) == 0x0, "sub_0x568dc40 rdx+0x0 field");
static_assert(sizeof(sub_568dc40_rdx) >= 0x8, "sub_0x568dc40 rdx sizeof lower bound");

static_assert(offsetof(sub_568dc40_r8, f0) == 0x0, "sub_0x568dc40 r8+0x0 field");
static_assert(offsetof(sub_568dc40_r8, f40) == 0x40, "sub_0x568dc40 r8+0x40 field");
static_assert(sizeof(sub_568dc40_r8) >= 0x48, "sub_0x568dc40 r8 sizeof lower bound");

static_assert(offsetof(sub_568dc40_r9, f0) == 0x0, "sub_0x568dc40 r9+0x0 field");
static_assert(offsetof(sub_568dc40_r9, f8) == 0x8, "sub_0x568dc40 r9+0x8 field");
static_assert(offsetof(sub_568dc40_r9, f10) == 0x10, "sub_0x568dc40 r9+0x10 field");
static_assert(offsetof(sub_568dc40_r9, f20) == 0x20, "sub_0x568dc40 r9+0x20 field");
static_assert(sizeof(sub_568dc40_r9) >= 0x28, "sub_0x568dc40 r9 sizeof lower bound");

static_assert(offsetof(sub_568dc40_r13, f0) == 0x0, "sub_0x568dc40 r13+0x0 field");
static_assert(offsetof(sub_568dc40_r13, f8) == 0x8, "sub_0x568dc40 r13+0x8 field");
static_assert(sizeof(sub_568dc40_r13) >= 0x18, "sub_0x568dc40 r13 sizeof lower bound");

static_assert(offsetof(sub_568dc40_rax, f0) == 0x0, "sub_0x568dc40 rax+0x0 field");
static_assert(offsetof(sub_568dc40_rax, f8) == 0x8, "sub_0x568dc40 rax+0x8 field");
static_assert(offsetof(sub_568dc40_rax, f8b0) == 0x8b0, "sub_0x568dc40 rax+0x8b0 field");
static_assert(sizeof(sub_568dc40_rax) >= 0x8b8, "sub_0x568dc40 rax sizeof lower bound");

static_assert(offsetof(sub_568dc40_rbp, f0) == 0x0, "sub_0x568dc40 rbp+0x0 field");
static_assert(offsetof(sub_568dc40_rbp, f8) == 0x8, "sub_0x568dc40 rbp+0x8 field");
static_assert(offsetof(sub_568dc40_rbp, f10) == 0x10, "sub_0x568dc40 rbp+0x10 field");
static_assert(offsetof(sub_568dc40_rbp, f18) == 0x18, "sub_0x568dc40 rbp+0x18 field");
static_assert(offsetof(sub_568dc40_rbp, f20) == 0x20, "sub_0x568dc40 rbp+0x20 field");
static_assert(offsetof(sub_568dc40_rbp, f28) == 0x28, "sub_0x568dc40 rbp+0x28 field");
static_assert(offsetof(sub_568dc40_rbp, f30) == 0x30, "sub_0x568dc40 rbp+0x30 field");
static_assert(offsetof(sub_568dc40_rbp, fa0) == 0xa0, "sub_0x568dc40 rbp+0xa0 field");
static_assert(sizeof(sub_568dc40_rbp) >= 0xa8, "sub_0x568dc40 rbp sizeof lower bound");

static_assert(offsetof(sub_568dc40_rsi, f0) == 0x0, "sub_0x568dc40 rsi+0x0 field");
static_assert(offsetof(sub_568dc40_rsi, f10) == 0x10, "sub_0x568dc40 rsi+0x10 field");
static_assert(sizeof(sub_568dc40_rsi) >= 0x12, "sub_0x568dc40 rsi sizeof lower bound");

static_assert(offsetof(sub_568dc40_rsp, f80) == 0x80, "sub_0x568dc40 rsp+0x80 field");
static_assert(sizeof(sub_568dc40_rsp) >= 0x81, "sub_0x568dc40 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx=self, rdx=a1, r8=a2, r9=a3, [rsp+0x28]=a4, returns self.
// 0x568dc40  push rbp; 0x568dc41  push r15; 0x568dc43  push r14; 0x568dc45  push r13
void* sub_568dc40(void* self, void* a1, void* a2, void* a3, void* a4);

} // namespace native::helpers
