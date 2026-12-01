#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_56bc0e0, reverse-engineered from the disassembly
// of [0x56bc0e0, 0x56bc7b7), Minecraft Windows 1.26.62.01. Offsets and widths come
// straight from the instruction operands; each field sits at its observed offset.
// The structs are packed (#pragma pack(1)) so every declared field sits exactly at
// its observed offset and offsetof() matches it. The real object may have compiler
// inserted alignment padding, so sizeof is a lower bound, not an exact size.

// Struct for base register rcx (dereferenced in this function).
#pragma pack(push, 1)
struct sub_56bc0e0_rcx {
    void* f0;   // +0x00: R (mov rax,[rcx])
    void* f8;   // +0x08: R (mov rax,[rcx+8])
    void* f10;  // +0x10: R (mov rax,[rsi+0x10])
    void* f18;  // +0x18: R (mov rax,[rsi+0x18])
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function).
#pragma pack(push, 1)
struct sub_56bc0e0_rdx {
    void* f0;   // +0x00: R (mov rax,[rdi]; mov rax,[rdx])
    void* f8;   // +0x08: R (mov rcx,[rdi+8]; mov r10,[rdi+8])
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function).
#pragma pack(push, 1)
struct sub_56bc0e0_r9 {
    void* f0;   // +0x00: R (mov r9,[r9]; mov r10,[r9]; mov r9,[rsi])
    std::uint8_t f8;   // +0x08: R (cmp r10,[r9+8])
    std::uint8_t pad0x09[0x15];
    std::uint16_t f1e;   // +0x1e: R (movzx eax,word ptr [r9+0x1E])
    std::uint8_t pad0x20[0x4];
    std::uint16_t f24;   // +0x24: R (movzx edx,word ptr [r9+0x24])
    std::uint8_t pad0x26[0xe];
    std::uint16_t f34;   // +0x34: R (movzx r8d,word ptr [r9+0x34])
    std::uint8_t pad0x36[0xa];
    std::uint8_t f40;    // +0x40: R (movzx r10d,byte ptr [r9+0x40])
    std::uint8_t pad0x41[0x1];
    std::uint16_t f42;   // +0x42: R (movzx r9d,word ptr [r9+0x42])
};
#pragma pack(pop)

// Struct for base register r10 (dereferenced in this function).
#pragma pack(push, 1)
struct sub_56bc0e0_r10 {
    double f0;   // +0x00: R/W
    float f8[2]; // +0x08: R/W
    std::uint8_t pad0x10[0x8];
    float f18;   // +0x18: R/W
    std::uint8_t f1c;   // +0x1c: W
    std::uint8_t pad0x1d[0x3];
    double f20;  // +0x20: R/W
    float f28;   // +0x28: R/W
    std::uint8_t pad0x2c[0x4];
    double f30;  // +0x30: R
    float f38;   // +0x38: R
    std::uint8_t pad0x3c[0x5f4];
    void* f630;  // +0x630: R
    std::uint8_t pad0x638[0xa0];
    std::uint8_t f6d8;   // +0x6d8: R
    std::uint8_t pad0x6d9[0xbf];
    std::uint8_t f798;   // +0x798: R
    std::uint8_t pad0x799[0x17];
    std::uint64_t f7b0;  // +0x7b0: R
    std::uint8_t pad0x7b8[0x10];
    std::uint64_t f7c8;  // +0x7c8: R
    std::uint8_t pad0x7d0[0x10];
    std::uint8_t f7e0;   // +0x7e0: R
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function).
#pragma pack(push, 1)
struct sub_56bc0e0_rax {
    void* f0;   // +0x00: R/W
    void* f8;   // +0x08: R
    std::uint16_t f10;   // +0x10: R
    std::uint8_t pad0x12[0x1a];
    float f2c;   // +0x2c: W
    float f30;   // +0x30: W
    float f34;   // +0x34: W
    float f38;   // +0x38: W
    std::uint8_t pad0x3c[0x6];
    std::uint16_t f42;   // +0x42: R
    std::uint8_t pad0x44[0x844];
    void* f888;  // +0x888: R
};
#pragma pack(pop)

// Struct for base register rbp (stack frame).
#pragma pack(push, 1)
struct sub_56bc0e0_rbp {
    std::uint64_t f0;   // +0x00: R
    std::uint64_t f8[2];   // +0x08: W
    std::uint64_t f18[2];  // +0x18: W
    std::uint64_t f28[2];  // +0x28: W
    std::uint64_t f38[2];  // +0x38: W
    std::uint64_t f48[2];  // +0x48: W
    std::uint64_t f58[2];  // +0x58: W
    std::uint64_t f68[2];  // +0x68: W
    std::uint64_t f78[2];  // +0x78: W
    std::uint64_t f88[2];  // +0x88: W
    std::uint8_t f98;   // +0x98: W
    std::uint8_t pad0x99[0x7];
    std::uint8_t fa0;   // +0xa0: W
    std::uint8_t pad0xa1[0x7];
    std::uint64_t fa8;  // +0xa8: W
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function).
#pragma pack(push, 1)
struct sub_56bc0e0_rbx {
    void* f0;   // +0x00: R
    std::uint8_t f8;   // +0x08: R
    std::uint8_t pad0x09[0x1e];
    std::uint8_t f27;   // +0x27: R
    std::uint8_t pad0x28[0x18];
    std::uint8_t f40;   // +0x40: R
    std::uint8_t pad0x41[0x5ef];
    std::uint64_t f630; // +0x630: R
};
#pragma pack(pop)

// Struct for base register rsp (stack slot).
#pragma pack(push, 1)
struct sub_56bc0e0_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint64_t f20;   // +0x20: W
    std::uint8_t pad0x28[0x58];
    std::uint8_t f80;    // +0x80: R
};
#pragma pack(pop)

static_assert(offsetof(sub_56bc0e0_rcx, f0) == 0x0, "sub_0x56bc0e0 rcx+0x0 field");
static_assert(offsetof(sub_56bc0e0_rcx, f8) == 0x8, "sub_0x56bc0e0 rcx+0x8 field");
static_assert(offsetof(sub_56bc0e0_rcx, f10) == 0x10, "sub_0x56bc0e0 rcx+0x10 field");
static_assert(offsetof(sub_56bc0e0_rcx, f18) == 0x18, "sub_0x56bc0e0 rcx+0x18 field");
static_assert(sizeof(sub_56bc0e0_rcx) >= 0x20, "sub_0x56bc0e0 rcx sizeof lower bound");

static_assert(offsetof(sub_56bc0e0_rdx, f0) == 0x0, "sub_0x56bc0e0 rdx+0x0 field");
static_assert(offsetof(sub_56bc0e0_rdx, f8) == 0x8, "sub_0x56bc0e0 rdx+0x8 field");
static_assert(sizeof(sub_56bc0e0_rdx) >= 0x10, "sub_0x56bc0e0 rdx sizeof lower bound");

static_assert(offsetof(sub_56bc0e0_r9, f0) == 0x0, "sub_0x56bc0e0 r9+0x0 field");
static_assert(offsetof(sub_56bc0e0_r9, f8) == 0x8, "sub_0x56bc0e0 r9+0x8 field");
static_assert(offsetof(sub_56bc0e0_r9, f1e) == 0x1e, "sub_0x56bc0e0 r9+0x1e field");
static_assert(offsetof(sub_56bc0e0_r9, f24) == 0x24, "sub_0x56bc0e0 r9+0x24 field");
static_assert(offsetof(sub_56bc0e0_r9, f34) == 0x34, "sub_0x56bc0e0 r9+0x34 field");
static_assert(offsetof(sub_56bc0e0_r9, f40) == 0x40, "sub_0x56bc0e0 r9+0x40 field");
static_assert(offsetof(sub_56bc0e0_r9, f42) == 0x42, "sub_0x56bc0e0 r9+0x42 field");
static_assert(sizeof(sub_56bc0e0_r9) >= 0x44, "sub_0x56bc0e0 r9 sizeof lower bound");

static_assert(offsetof(sub_56bc0e0_r10, f0) == 0x0, "sub_0x56bc0e0 r10+0x0 field");
static_assert(offsetof(sub_56bc0e0_r10, f8) == 0x8, "sub_0x56bc0e0 r10+0x8 field");
static_assert(offsetof(sub_56bc0e0_r10, f18) == 0x18, "sub_0x56bc0e0 r10+0x18 field");
static_assert(offsetof(sub_56bc0e0_r10, f1c) == 0x1c, "sub_0x56bc0e0 r10+0x1c field");
static_assert(offsetof(sub_56bc0e0_r10, f20) == 0x20, "sub_0x56bc0e0 r10+0x20 field");
static_assert(offsetof(sub_56bc0e0_r10, f28) == 0x28, "sub_0x56bc0e0 r10+0x28 field");
static_assert(offsetof(sub_56bc0e0_r10, f30) == 0x30, "sub_0x56bc0e0 r10+0x30 field");
static_assert(offsetof(sub_56bc0e0_r10, f38) == 0x38, "sub_0x56bc0e0 r10+0x38 field");
static_assert(offsetof(sub_56bc0e0_r10, f630) == 0x630, "sub_0x56bc0e0 r10+0x630 field");
static_assert(offsetof(sub_56bc0e0_r10, f6d8) == 0x6d8, "sub_0x56bc0e0 r10+0x6d8 field");
static_assert(offsetof(sub_56bc0e0_r10, f798) == 0x798, "sub_0x56bc0e0 r10+0x798 field");
static_assert(offsetof(sub_56bc0e0_r10, f7b0) == 0x7b0, "sub_0x56bc0e0 r10+0x7b0 field");
static_assert(offsetof(sub_56bc0e0_r10, f7c8) == 0x7c8, "sub_0x56bc0e0 r10+0x7c8 field");
static_assert(offsetof(sub_56bc0e0_r10, f7e0) == 0x7e0, "sub_0x56bc0e0 r10+0x7e0 field");
static_assert(sizeof(sub_56bc0e0_r10) >= 0x7e1, "sub_0x56bc0e0 r10 sizeof lower bound");

static_assert(offsetof(sub_56bc0e0_rax, f0) == 0x0, "sub_0x56bc0e0 rax+0x0 field");
static_assert(offsetof(sub_56bc0e0_rax, f8) == 0x8, "sub_0x56bc0e0 rax+0x8 field");
static_assert(offsetof(sub_56bc0e0_rax, f10) == 0x10, "sub_0x56bc0e0 rax+0x10 field");
static_assert(offsetof(sub_56bc0e0_rax, f2c) == 0x2c, "sub_0x56bc0e0 rax+0x2c field");
static_assert(offsetof(sub_56bc0e0_rax, f30) == 0x30, "sub_0x56bc0e0 rax+0x30 field");
static_assert(offsetof(sub_56bc0e0_rax, f34) == 0x34, "sub_0x56bc0e0 rax+0x34 field");
static_assert(offsetof(sub_56bc0e0_rax, f38) == 0x38, "sub_0x56bc0e0 rax+0x38 field");
static_assert(offsetof(sub_56bc0e0_rax, f42) == 0x42, "sub_0x56bc0e0 rax+0x42 field");
static_assert(offsetof(sub_56bc0e0_rax, f888) == 0x888, "sub_0x56bc0e0 rax+0x888 field");
static_assert(sizeof(sub_56bc0e0_rax) >= 0x890, "sub_0x56bc0e0 rax sizeof lower bound");

static_assert(offsetof(sub_56bc0e0_rbp, f0) == 0x0, "sub_0x56bc0e0 rbp+0x0 field");
static_assert(offsetof(sub_56bc0e0_rbp, f8) == 0x8, "sub_0x56bc0e0 rbp+0x8 field");
static_assert(offsetof(sub_56bc0e0_rbp, f18) == 0x18, "sub_0x56bc0e0 rbp+0x18 field");
static_assert(offsetof(sub_56bc0e0_rbp, f28) == 0x28, "sub_0x56bc0e0 rbp+0x28 field");
static_assert(offsetof(sub_56bc0e0_rbp, f38) == 0x38, "sub_0x56bc0e0 rbp+0x38 field");
static_assert(offsetof(sub_56bc0e0_rbp, f48) == 0x48, "sub_0x56bc0e0 rbp+0x48 field");
static_assert(offsetof(sub_56bc0e0_rbp, f58) == 0x58, "sub_0x56bc0e0 rbp+0x58 field");
static_assert(offsetof(sub_56bc0e0_rbp, f68) == 0x68, "sub_0x56bc0e0 rbp+0x68 field");
static_assert(offsetof(sub_56bc0e0_rbp, f78) == 0x78, "sub_0x56bc0e0 rbp+0x78 field");
static_assert(offsetof(sub_56bc0e0_rbp, f88) == 0x88, "sub_0x56bc0e0 rbp+0x88 field");
static_assert(offsetof(sub_56bc0e0_rbp, f98) == 0x98, "sub_0x56bc0e0 rbp+0x98 field");
static_assert(offsetof(sub_56bc0e0_rbp, fa0) == 0xa0, "sub_0x56bc0e0 rbp+0xa0 field");
static_assert(offsetof(sub_56bc0e0_rbp, fa8) == 0xa8, "sub_0x56bc0e0 rbp+0xa8 field");
static_assert(sizeof(sub_56bc0e0_rbp) >= 0xb0, "sub_0x56bc0e0 rbp sizeof lower bound");

static_assert(offsetof(sub_56bc0e0_rbx, f0) == 0x0, "sub_0x56bc0e0 rbx+0x0 field");
static_assert(offsetof(sub_56bc0e0_rbx, f8) == 0x8, "sub_0x56bc0e0 rbx+0x8 field");
static_assert(offsetof(sub_56bc0e0_rbx, f27) == 0x27, "sub_0x56bc0e0 rbx+0x27 field");
static_assert(offsetof(sub_56bc0e0_rbx, f40) == 0x40, "sub_0x56bc0e0 rbx+0x40 field");
static_assert(offsetof(sub_56bc0e0_rbx, f630) == 0x630, "sub_0x56bc0e0 rbx+0x630 field");
static_assert(sizeof(sub_56bc0e0_rbx) >= 0x638, "sub_0x56bc0e0 rbx sizeof lower bound");

static_assert(offsetof(sub_56bc0e0_rsp, f20) == 0x20, "sub_0x56bc0e0 rsp+0x20 field");
static_assert(offsetof(sub_56bc0e0_rsp, f80) == 0x80, "sub_0x56bc0e0 rsp+0x80 field");
static_assert(sizeof(sub_56bc0e0_rsp) >= 0x81, "sub_0x56bc0e0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI). RCX = a1, RDX = a2; return in RAX.
uintptr_t sub_56bc0e0(void* a1, void* a2);

} // namespace native::helpers
