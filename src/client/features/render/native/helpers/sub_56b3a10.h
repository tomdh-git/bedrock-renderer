#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_56b3a10, reverse-engineered from the disassembly
// of [0x56b3a10, 0x56b3e1e), Minecraft Windows 1.26.62.01. Offsets/widths/signedness
// come straight from the instruction operands.
// One struct per base register that is dereferenced. Field f<hex> is at offset 0x<hex>.

#pragma pack(push, 1)
struct sub_56b3a10_rdx {
    void* f0;   // +0x00: void* R (0x56b3a7b:R, 0x56b3b10:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56b3a10_r8 {
    void* f0;   // +0x00: void* R (0x56b3a68:R, 0x56b3aaa:R, 0x56b3b0a:R, 0x56b3b44:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding
    std::uint64_t f10;   // +0x10: std::uint64_t R (0x56b3a64:R, 0x56b3b51:R)
    void* f18;   // +0x18: void* R (0x56b3a60:R, 0x56b3b55:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding
    std::uint8_t f28;   // +0x28: std::uint8_t R (0x56b3b62:R)
    std::uint8_t pad0x29[0x17];   // +0x29..+0x3f padding
    void* f40;   // +0x40: void* R (0x56b3a3c:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56b3a10_r9 {
    void* f0;   // +0x00: void* R/W (0x56b3bc1:R, 0x56b3d32:W, 0x56b3d60:R, 0x56b3de6:W)
    std::uint8_t f8;   // +0x08: std::uint8_t W (0x56b3d39:W, 0x56b3ded:W)
    std::uint8_t pad0x09[0x7];   // +0x09..+0x0f padding
    std::uint64_t f10[2];   // +0x10: std::uint64_t[2] W (0x56b3d40:W, 0x56b3dba:W, 0x56b3df4:W)
    // +0x18: W (0x56b3dbe:W, 0x56b3dd8:W) [subsumed by f10[2]]
    std::uint64_t f20;   // +0x20: std::uint64_t W (0x56b3d45:W, 0x56b3dc6:W, 0x56b3df9:W)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56b3a10_r13 {
    void* f0;   // +0x00: void* R/W (0x56b3b88:W, 0x56b3c57:R, 0x56b3c76:R, 0x56b3c85:R, 0x56b3c89:R, 0x56b3ca4:R, 0x56b3d82:R, 0x56b3d94:R)
    void* f8[2];   // +0x08: void*[2] R/RW/W (0x56b3b90:W, 0x56b3c7e:RW, 0x56b3ca8:R, 0x56b3daa:R)
    // +0x0c: std::uint32_t RW (0x56b3c9d:RW) [subsumed by f8[2]]
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56b3a10_rax {
    void* f0;   // +0x00: void* R (0x56b3ac9:R, 0x56b3ada:R, 0x56b3d91:R, 0x56b3da7:R)
    void* f8;   // +0x08: void* R/RW (0x56b3aef:R, 0x56b3d8a:RW)
    // +0x0c: std::uint32_t RW (0x56b3da0:RW) [subsumed by f8]
    std::uint8_t pad0x10[0x8a0];   // +0x10..+0x8af padding
    void* f8b0;   // +0x8b0: void* R (0x56b3bd9:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56b3a10_rbp {
    std::uint64_t f0;   // +0x00: std::uint64_t R/W (0x56b3b6a:W, 0x56b3b9a:R)
    void* f8;   // +0x08: void* R/W (0x56b3b40:R, 0x56b3b5c:W, 0x56b3bd5:R)
    std::uint64_t f10;   // +0x10: std::uint64_t R/W (0x56b3c8c:W, 0x56b3c99:R, 0x56b3cb5:R)
    std::uint64_t f18;   // +0x18: std::uint64_t R/W (0x56b3a47:W, 0x56b3d2a:R, 0x56b3dde:R)
    void* f20;   // +0x20: void* R/W (0x56b3b1c:W, 0x56b3d2e:R, 0x56b3de2:R)
    void* f28;   // +0x28: void* R/W (0x56b3a81:W, 0x56b3b13:W, 0x56b3c53:R, 0x56b3d35:R, 0x56b3de9:R)
    std::uint64_t f30;   // +0x30: std::uint64_t W (0x56b3a2b:W)
    std::uint8_t pad0x38[0x68];   // +0x38..+0x9f padding
    std::uint64_t fa0;   // +0xa0: std::uint64_t R (0x56b3b70:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56b3a10_rbx {
    std::uint32_t f0;   // +0x00: std::uint32_t R (0x56b3baa:R, 0x56b3bd0:R)
    std::uint8_t pad0x04[0xc];   // +0x04..+0x0f padding
    std::uint16_t f10;   // +0x10: std::uint16_t R (0x56b3be5:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56b3a10_rdi {
    void* f0;   // +0x00: void* R (0x56b3ad7:R, 0x56b3aec:R)
    std::uint32_t f8;   // +0x08: std::uint32_t RW (0x56b3ad1:RW)
    std::uint32_t fc;   // +0x0c: std::uint32_t RW (0x56b3ae6:RW)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56b3a10_rsi {
    std::uint64_t f0;   // +0x00: std::uint64_t R (0x56b3bc4:R)
    std::uint64_t f8;   // +0x08: std::uint64_t R (0x56b3bc7:R, 0x56b3bf4:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56b3a10_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding
    std::uint8_t f80;   // +0x80: std::uint8_t R (0x56b3a23:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_56b3a10_rdx, f0) == 0x0, "sub_0x56b3a10 rdx+0x0 field");
static_assert(sizeof(sub_56b3a10_rdx) >= 0x8, "sub_0x56b3a10 rdx sizeof lower bound");

static_assert(offsetof(sub_56b3a10_r8, f0) == 0x0, "sub_0x56b3a10 r8+0x0 field");
static_assert(offsetof(sub_56b3a10_r8, f10) == 0x10, "sub_0x56b3a10 r8+0x10 field");
static_assert(offsetof(sub_56b3a10_r8, f18) == 0x18, "sub_0x56b3a10 r8+0x18 field");
static_assert(offsetof(sub_56b3a10_r8, f28) == 0x28, "sub_0x56b3a10 r8+0x28 field");
static_assert(offsetof(sub_56b3a10_r8, f40) == 0x40, "sub_0x56b3a10 r8+0x40 field");
static_assert(sizeof(sub_56b3a10_r8) >= 0x48, "sub_0x56b3a10 r8 sizeof lower bound");

static_assert(offsetof(sub_56b3a10_r9, f0) == 0x0, "sub_0x56b3a10 r9+0x0 field");
static_assert(offsetof(sub_56b3a10_r9, f8) == 0x8, "sub_0x56b3a10 r9+0x8 field");
static_assert(offsetof(sub_56b3a10_r9, f10) == 0x10, "sub_0x56b3a10 r9+0x10 field");
static_assert(offsetof(sub_56b3a10_r9, f20) == 0x20, "sub_0x56b3a10 r9+0x20 field");
static_assert(sizeof(sub_56b3a10_r9) >= 0x28, "sub_0x56b3a10 r9 sizeof lower bound");

static_assert(offsetof(sub_56b3a10_r13, f0) == 0x0, "sub_0x56b3a10 r13+0x0 field");
static_assert(offsetof(sub_56b3a10_r13, f8) == 0x8, "sub_0x56b3a10 r13+0x8 field");
static_assert(sizeof(sub_56b3a10_r13) >= 0x18, "sub_0x56b3a10 r13 sizeof lower bound");

static_assert(offsetof(sub_56b3a10_rax, f0) == 0x0, "sub_0x56b3a10 rax+0x0 field");
static_assert(offsetof(sub_56b3a10_rax, f8) == 0x8, "sub_0x56b3a10 rax+0x8 field");
static_assert(offsetof(sub_56b3a10_rax, f8b0) == 0x8b0, "sub_0x56b3a10 rax+0x8b0 field");
static_assert(sizeof(sub_56b3a10_rax) >= 0x8b8, "sub_0x56b3a10 rax sizeof lower bound");

static_assert(offsetof(sub_56b3a10_rbp, f0) == 0x0, "sub_0x56b3a10 rbp+0x0 field");
static_assert(offsetof(sub_56b3a10_rbp, f8) == 0x8, "sub_0x56b3a10 rbp+0x8 field");
static_assert(offsetof(sub_56b3a10_rbp, f10) == 0x10, "sub_0x56b3a10 rbp+0x10 field");
static_assert(offsetof(sub_56b3a10_rbp, f18) == 0x18, "sub_0x56b3a10 rbp+0x18 field");
static_assert(offsetof(sub_56b3a10_rbp, f20) == 0x20, "sub_0x56b3a10 rbp+0x20 field");
static_assert(offsetof(sub_56b3a10_rbp, f28) == 0x28, "sub_0x56b3a10 rbp+0x28 field");
static_assert(offsetof(sub_56b3a10_rbp, f30) == 0x30, "sub_0x56b3a10 rbp+0x30 field");
static_assert(offsetof(sub_56b3a10_rbp, fa0) == 0xa0, "sub_0x56b3a10 rbp+0xa0 field");
static_assert(sizeof(sub_56b3a10_rbp) >= 0xa8, "sub_0x56b3a10 rbp sizeof lower bound");

static_assert(offsetof(sub_56b3a10_rbx, f0) == 0x0, "sub_0x56b3a10 rbx+0x0 field");
static_assert(offsetof(sub_56b3a10_rbx, f10) == 0x10, "sub_0x56b3a10 rbx+0x10 field");
static_assert(sizeof(sub_56b3a10_rbx) >= 0x12, "sub_0x56b3a10 rbx sizeof lower bound");

static_assert(offsetof(sub_56b3a10_rdi, f0) == 0x0, "sub_0x56b3a10 rdi+0x0 field");
static_assert(offsetof(sub_56b3a10_rdi, f8) == 0x8, "sub_0x56b3a10 rdi+0x8 field");
static_assert(offsetof(sub_56b3a10_rdi, fc) == 0xc, "sub_0x56b3a10 rdi+0xc field");
static_assert(sizeof(sub_56b3a10_rdi) >= 0x10, "sub_0x56b3a10 rdi sizeof lower bound");

static_assert(offsetof(sub_56b3a10_rsi, f0) == 0x0, "sub_0x56b3a10 rsi+0x0 field");
static_assert(offsetof(sub_56b3a10_rsi, f8) == 0x8, "sub_0x56b3a10 rsi+0x8 field");
static_assert(sizeof(sub_56b3a10_rsi) >= 0x10, "sub_0x56b3a10 rsi sizeof lower bound");

static_assert(offsetof(sub_56b3a10_rsp, f80) == 0x80, "sub_0x56b3a10 rsp+0x80 field");
static_assert(sizeof(sub_56b3a10_rsp) >= 0x81, "sub_0x56b3a10 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx=self, rdx=a1, r8=a2, r9=a3, [rsp+0x28]=a4, returns self.
// 0x56b3a10  push rbp; 0x56b3a11  push r15; 0x56b3a13  push r14; 0x56b3a15  push r13
void* sub_56b3a10(void* self, void* a1, void* a2, void* a3, void* a4);

} // namespace native::helpers
