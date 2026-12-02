#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_56b57b0, reverse-engineered from the disassembly
// of [0x56b57b0, 0x56b5bbe), Minecraft Windows 1.26.62.01. Offsets/widths/signedness
// come straight from the instruction operands.
// One struct per base register that is dereferenced. Field f<hex> is at offset 0x<hex>.

#pragma pack(push, 1)
struct sub_56b57b0_rdx {
    void* f0;   // +0x00: void* R (0x56b581b:R, 0x56b58b0:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56b57b0_r8 {
    void* f0;   // +0x00: void* R (0x56b5808:R, 0x56b584a:R, 0x56b58aa:R, 0x56b58e4:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding
    std::uint64_t f10;   // +0x10: std::uint64_t R (0x56b5804:R, 0x56b58f1:R)
    void* f18;   // +0x18: void* R (0x56b5800:R, 0x56b58f5:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding
    std::uint8_t f28;   // +0x28: std::uint8_t R (0x56b5902:R)
    std::uint8_t pad0x29[0x17];   // +0x29..+0x3f padding
    void* f40;   // +0x40: void* R (0x56b57dc:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56b57b0_r9 {
    void* f0;   // +0x00: void* R/W (0x56b5961:R, 0x56b5ad2:W, 0x56b5b00:R, 0x56b5b86:W)
    std::uint8_t f8;   // +0x08: std::uint8_t W (0x56b5ad9:W, 0x56b5b8d:W)
    std::uint8_t pad0x09[0x7];   // +0x09..+0x0f padding
    std::uint64_t f10[2];   // +0x10: std::uint64_t[2] W (0x56b5ae0:W, 0x56b5b5a:W, 0x56b5b94:W)
    // +0x18: W (0x56b5b5e:W, 0x56b5b78:W) [subsumed by f10[2]]
    std::uint64_t f20;   // +0x20: std::uint64_t W (0x56b5ae5:W, 0x56b5b66:W, 0x56b5b99:W)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56b57b0_r13 {
    void* f0;   // +0x00: void* R/W (0x56b5928:W, 0x56b59f7:R, 0x56b5a16:R, 0x56b5a25:R, 0x56b5a29:R, 0x56b5a44:R, 0x56b5b22:R, 0x56b5b34:R)
    void* f8[2];   // +0x08: void*[2] R/RW/W (0x56b5930:W, 0x56b5a1e:RW, 0x56b5a48:R, 0x56b5b4a:R)
    // +0x0c: std::uint32_t RW (0x56b5a3d:RW) [subsumed by f8[2]]
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56b57b0_rax {
    void* f0;   // +0x00: void* R (0x56b5869:R, 0x56b587a:R, 0x56b5b31:R, 0x56b5b47:R)
    void* f8;   // +0x08: void* R/RW (0x56b588f:R, 0x56b5b2a:RW)
    // +0x0c: std::uint32_t RW (0x56b5b40:RW) [subsumed by f8]
    std::uint8_t pad0x10[0x8a0];   // +0x10..+0x8af padding
    void* f8b0;   // +0x8b0: void* R (0x56b5979:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56b57b0_rbp {
    std::uint64_t f0;   // +0x00: std::uint64_t R/W (0x56b590a:W, 0x56b593a:R)
    void* f8;   // +0x08: void* R/W (0x56b58e0:R, 0x56b58fc:W, 0x56b5975:R)
    std::uint64_t f10;   // +0x10: std::uint64_t R/W (0x56b5a2c:W, 0x56b5a39:R, 0x56b5a55:R)
    std::uint64_t f18;   // +0x18: std::uint64_t R/W (0x56b57e7:W, 0x56b5aca:R, 0x56b5b7e:R)
    void* f20;   // +0x20: void* R/W (0x56b58bc:W, 0x56b5ace:R, 0x56b5b82:R)
    void* f28;   // +0x28: void* R/W (0x56b5821:W, 0x56b58b3:W, 0x56b59f3:R, 0x56b5ad5:R, 0x56b5b89:R)
    std::uint64_t f30;   // +0x30: std::uint64_t W (0x56b57cb:W)
    std::uint8_t pad0x38[0x68];   // +0x38..+0x9f padding
    std::uint64_t fa0;   // +0xa0: std::uint64_t R (0x56b5910:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56b57b0_rbx {
    std::uint32_t f0;   // +0x00: std::uint32_t R (0x56b594a:R, 0x56b5970:R)
    std::uint8_t pad0x04[0xc];   // +0x04..+0x0f padding
    std::uint16_t f10;   // +0x10: std::uint16_t R (0x56b5985:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56b57b0_rdi {
    void* f0;   // +0x00: void* R (0x56b5877:R, 0x56b588c:R)
    std::uint32_t f8;   // +0x08: std::uint32_t RW (0x56b5871:RW)
    std::uint32_t fc;   // +0x0c: std::uint32_t RW (0x56b5886:RW)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56b57b0_rsi {
    std::uint64_t f0;   // +0x00: std::uint64_t R (0x56b5964:R)
    std::uint64_t f8;   // +0x08: std::uint64_t R (0x56b5967:R, 0x56b5994:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56b57b0_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding
    std::uint8_t f80;   // +0x80: std::uint8_t R (0x56b57c3:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_56b57b0_rdx, f0) == 0x0, "sub_0x56b57b0 rdx+0x0 field");
static_assert(sizeof(sub_56b57b0_rdx) >= 0x8, "sub_0x56b57b0 rdx sizeof lower bound");

static_assert(offsetof(sub_56b57b0_r8, f0) == 0x0, "sub_0x56b57b0 r8+0x0 field");
static_assert(offsetof(sub_56b57b0_r8, f10) == 0x10, "sub_0x56b57b0 r8+0x10 field");
static_assert(offsetof(sub_56b57b0_r8, f18) == 0x18, "sub_0x56b57b0 r8+0x18 field");
static_assert(offsetof(sub_56b57b0_r8, f28) == 0x28, "sub_0x56b57b0 r8+0x28 field");
static_assert(offsetof(sub_56b57b0_r8, f40) == 0x40, "sub_0x56b57b0 r8+0x40 field");
static_assert(sizeof(sub_56b57b0_r8) >= 0x48, "sub_0x56b57b0 r8 sizeof lower bound");

static_assert(offsetof(sub_56b57b0_r9, f0) == 0x0, "sub_0x56b57b0 r9+0x0 field");
static_assert(offsetof(sub_56b57b0_r9, f8) == 0x8, "sub_0x56b57b0 r9+0x8 field");
static_assert(offsetof(sub_56b57b0_r9, f10) == 0x10, "sub_0x56b57b0 r9+0x10 field");
static_assert(offsetof(sub_56b57b0_r9, f20) == 0x20, "sub_0x56b57b0 r9+0x20 field");
static_assert(sizeof(sub_56b57b0_r9) >= 0x28, "sub_0x56b57b0 r9 sizeof lower bound");

static_assert(offsetof(sub_56b57b0_r13, f0) == 0x0, "sub_0x56b57b0 r13+0x0 field");
static_assert(offsetof(sub_56b57b0_r13, f8) == 0x8, "sub_0x56b57b0 r13+0x8 field");
static_assert(sizeof(sub_56b57b0_r13) >= 0x18, "sub_0x56b57b0 r13 sizeof lower bound");

static_assert(offsetof(sub_56b57b0_rax, f0) == 0x0, "sub_0x56b57b0 rax+0x0 field");
static_assert(offsetof(sub_56b57b0_rax, f8) == 0x8, "sub_0x56b57b0 rax+0x8 field");
static_assert(offsetof(sub_56b57b0_rax, f8b0) == 0x8b0, "sub_0x56b57b0 rax+0x8b0 field");
static_assert(sizeof(sub_56b57b0_rax) >= 0x8b8, "sub_0x56b57b0 rax sizeof lower bound");

static_assert(offsetof(sub_56b57b0_rbp, f0) == 0x0, "sub_0x56b57b0 rbp+0x0 field");
static_assert(offsetof(sub_56b57b0_rbp, f8) == 0x8, "sub_0x56b57b0 rbp+0x8 field");
static_assert(offsetof(sub_56b57b0_rbp, f10) == 0x10, "sub_0x56b57b0 rbp+0x10 field");
static_assert(offsetof(sub_56b57b0_rbp, f18) == 0x18, "sub_0x56b57b0 rbp+0x18 field");
static_assert(offsetof(sub_56b57b0_rbp, f20) == 0x20, "sub_0x56b57b0 rbp+0x20 field");
static_assert(offsetof(sub_56b57b0_rbp, f28) == 0x28, "sub_0x56b57b0 rbp+0x28 field");
static_assert(offsetof(sub_56b57b0_rbp, f30) == 0x30, "sub_0x56b57b0 rbp+0x30 field");
static_assert(offsetof(sub_56b57b0_rbp, fa0) == 0xa0, "sub_0x56b57b0 rbp+0xa0 field");
static_assert(sizeof(sub_56b57b0_rbp) >= 0xa8, "sub_0x56b57b0 rbp sizeof lower bound");

static_assert(offsetof(sub_56b57b0_rbx, f0) == 0x0, "sub_0x56b57b0 rbx+0x0 field");
static_assert(offsetof(sub_56b57b0_rbx, f10) == 0x10, "sub_0x56b57b0 rbx+0x10 field");
static_assert(sizeof(sub_56b57b0_rbx) >= 0x12, "sub_0x56b57b0 rbx sizeof lower bound");

static_assert(offsetof(sub_56b57b0_rdi, f0) == 0x0, "sub_0x56b57b0 rdi+0x0 field");
static_assert(offsetof(sub_56b57b0_rdi, f8) == 0x8, "sub_0x56b57b0 rdi+0x8 field");
static_assert(offsetof(sub_56b57b0_rdi, fc) == 0xc, "sub_0x56b57b0 rdi+0xc field");
static_assert(sizeof(sub_56b57b0_rdi) >= 0x10, "sub_0x56b57b0 rdi sizeof lower bound");

static_assert(offsetof(sub_56b57b0_rsi, f0) == 0x0, "sub_0x56b57b0 rsi+0x0 field");
static_assert(offsetof(sub_56b57b0_rsi, f8) == 0x8, "sub_0x56b57b0 rsi+0x8 field");
static_assert(sizeof(sub_56b57b0_rsi) >= 0x10, "sub_0x56b57b0 rsi sizeof lower bound");

static_assert(offsetof(sub_56b57b0_rsp, f80) == 0x80, "sub_0x56b57b0 rsp+0x80 field");
static_assert(sizeof(sub_56b57b0_rsp) >= 0x81, "sub_0x56b57b0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx=self, rdx=a1, r8=a2, r9=a3, [rsp+0x28]=a4, returns self.
// 0x56b57b0  push rbp; 0x56b57b1  push r15; 0x56b57b3  push r14; 0x56b57b5  push r13
void* sub_56b57b0(void* self, void* a1, void* a2, void* a3, void* a4);

} // namespace native::helpers
