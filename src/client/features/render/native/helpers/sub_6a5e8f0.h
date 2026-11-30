#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6a5e8f0, reverse-engineered from the disassembly
// of [0x6a5e8f0, 0x6a5eac0), Minecraft Windows 1.26.62.01. Offsets and widths come
// straight from the instruction operands ([reg+off] accesses); field names are the
// lift author's choice. The structs are packed (#pragma pack(1)) so every declared
// field sits exactly at its observed offset and offsetof() matches it. The real
// object may have compiler-inserted alignment padding, so sizeof is a lower bound.

// Struct for base register rdx (= argument 2, copied to rbx in the prologue).
//   0x6a5ea8b  mov rax,[rdx]              R +0x0 8B   (vtable slot 1)
//   0x6a5ea85  lock dec dword ptr [rdx+0xC] RW +0xc 4B
//   0x6a5ea73  mov rcx,[rdx+0x18]         R +0x18 8B
//   0x6a5ea3d  mov rsi,[rdx+0x28]         R +0x28 8B
//   0x6a5ea23  movzx eax,byte ptr [rdx+0x30] R +0x30 1B
//   0x6a5ea19  cmp byte ptr [rdx+0x38],1  R +0x38 1B
//   0x6a5e91f  mov r13,[rdx+0xA8]         R +0xa8 8B   (vtable slot 4)
#pragma pack(push, 1)
struct sub_6a5e8f0_rdx {
    void* vt0;          // +0x00: void* R  (vtable-call slot 1; cited 0x6a5ea8b:R)
    std::uint8_t pad0x08[0x4];   // +0x08..+0x0b padding (no observed access)
    std::uint32_t refCount;     // +0x0c: std::uint32_t RW  (cited 0x6a5ea85:RW)
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding (no observed access)
    std::uint64_t field18;      // +0x18: std::uint64_t R  (cited 0x6a5ea73:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint64_t field28;      // +0x28: std::uint64_t R  (cited 0x6a5ea3d:R)
    std::uint8_t b30;           // +0x30: std::uint8_t R  (cited 0x6a5ea23:R)
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding (no observed access)
    std::uint8_t b38;           // +0x38: std::uint8_t R  (cited 0x6a5ea19:R)
    std::uint8_t pad0x39[0x6f];   // +0x39..+0xa7 padding (no observed access)
    void* vtA8;         // +0xa8: void* R  (vtable-call slot 4; cited 0x6a5e91f:R)
};
#pragma pack(pop)

// Struct for base register r9 (= argument 4, copied to rsi in the prologue).
//   0x6a5e92a  mov rax,[r9]               R +0x0 8B   (vtable slot 0)
//   0x6a5e957  mov rax,[rsi]              R +0x0 8B
//   0x6a5e972  mov rax,[rsi]              R +0x0 8B
//   0x6a5ea4c  mov rax,[rsi]              R +0x0 8B
//   0x6a5ea61  mov rax,[rsi]              R +0x0 8B
//   0x6a5ea46  lock dec dword ptr [rsi+8] RW +0x8 4B   (vtable slot 0)
//   0x6a5ea7c  mov rdx,[rcx+8]            R +0x8 8B   (vtable slot 0)
#pragma pack(push, 1)
struct sub_6a5e8f0_r9 {
    void* vt0;          // +0x00: void* R  (vtable-call slot 0; cited 0x6a5e92a:R, 0x6a5e957:R, 0x6a5e972:R, 0x6a5ea4c:R, 0x6a5ea61:R)
    void* vt8;          // +0x08: void* R/RW  (vtable-call slot 0; cited 0x6a5ea46:RW, 0x6a5ea7c:R)
};
#pragma pack(pop)

// Struct for base register r13 (= [rdx+0xA8]).
//   0x6a5e926  lea rdx,[r13+0x20]         R +0x20 8B
//   0x6a5e9bf  movsd xmm2,[r13+0x20]      R +0x20 8B
//   0x6a5e9ab  subss xmm0,[r13+0x28]      R +0x28 1B
#pragma pack(push, 1)
struct sub_6a5e8f0_r13 {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    double d20;           // +0x20: double R  (cited 0x6a5e926:R, 0x6a5e9bf:R)
    std::uint8_t b28;     // +0x28: std::uint8_t R  (cited 0x6a5e9ab:R)
};
#pragma pack(pop)

// Struct for base register rax (= [r9], [r9+0x30], [rsi], [rsi+8], [rdx], [rdx+8]...).
//   0x6a5e92a  mov rax,[r9]               R +0x0 8B   (vtable slot 1)
//   0x6a5e92d  mov rax,[rax+0x30]         R +0x30 8B   (vtable slot 0/1/2)
//   0x6a5e95a  mov rax,[rax+0x10]         R +0x10 8B   (vtable slot 0/1/2)
//   0x6a5e975  mov rax,[rax+0x10]         R +0x10 8B
//   0x6a5e997  cvtsi2ss xmm0,dword ptr [rax+8]  R +0x8 4B   (vtable slot 1)
//   0x6a5e9b8  movsd xmm1,[rax]           R +0x0 8B   (vtable slot 1)
//   0x6a5ea4f  mov rax,[rax]              R +0x0 8B   (vtable slot 1)
//   0x6a5ea64  mov rax,[rax+8]            R +0x8 8B   (vtable slot 1)
//   0x6a5ea8e  mov rax,[rax+8]            R +0x8 8B   (vtable slot 1)
#pragma pack(push, 1)
struct sub_6a5e8f0_rax {
    void* vt0;          // +0x00: void* R  (vtable-call slot 1; cited 0x6a5e92a:R, 0x6a5e9b8:R, 0x6a5ea4f:R)
    void* vt8;          // +0x08: void* R  (vtable-call slot 1; cited 0x6a5e997:R, 0x6a5ea64:R, 0x6a5ea8e:R)
    void* vt10;         // +0x10: void* R  (vtable-call slot 0/1/2; cited 0x6a5e95a:R, 0x6a5e975:R)
    std::uint8_t pad0x18[0x18];   // +0x18..+0x2f padding (no observed access)
    void* vt30;         // +0x30: void* R  (vtable-call slot 0/1/2; cited 0x6a5e92d:R)
};
#pragma pack(pop)

// Struct for base register rbp (the lift's stack frame; rbp = rsp+0x80).
//   0x6a5e9c8  movlps [rbp+0x20],xmm1     W +0x20 8B
//   0x6a5e9cc  movss [rbp+0x28],xmm0      W +0x28 4B
//   0x6a5e9d1  mov byte ptr [rbp+0x2f],0  W +0x2f 1B
//   0x6a5e965/0x6a5e980 mov byte [rbp+0x2f],1 W +0x2f 1B
//   0x6a5e90b  mov qword [rbp+0x30],-2    W +0x30 8B
//   0x6a5e9b1  mov r10,[rbp+0xA0]         R +0xa0 8B
//   0x6a5e9a3  movzx r9d,byte [rbp+0xA8]  R +0xa8 1B
//   0x6a5e99c  mov r8,[rbp+0xB0]          R +0xb0 8B
//   0x6a5e990  mov rdx,[rbp+0xB8]         R +0xb8 8B   (vtable slot 0/3/5)
//   0x6a5e98a  mov ecx,[rbp+0xC0]         R +0xc0 4B
//   0x6a5e94a/0x6a5ea12 mov rdx,[rbp+0xC8] R +0xc8 8B  (vtable slot 0/3/5)
#pragma pack(push, 1)
struct sub_6a5e8f0_rbp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint8_t simd0;         // +0x20: byte block R/W  (cited 0x6a5e9c8:W, 0x6a5e9f2:R)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    float f28;           // +0x28: float W  (cited 0x6a5e9cc:W)
    std::uint8_t pad0x2c[0x3];   // +0x2c..+0x2e padding (no observed access)
    std::uint8_t flag2f;      // +0x2f: std::uint8_t R/W  (cited 0x6a5e965:W, 0x6a5e980:W, 0x6a5e9d1:W)
    std::uint64_t cookie30;   // +0x30: std::uint64_t W  (cited 0x6a5e90b:W)
    std::uint8_t pad0x38[0x68];   // +0x38..+0x9f padding (no observed access)
    std::uint64_t a0;         // +0xa0: std::uint64_t R  (cited 0x6a5e9b1:R)
    std::uint8_t a8;          // +0xa8: std::uint8_t R  (cited 0x6a5e9a3:R)
    std::uint8_t pad0xa9[0x7];   // +0xa9..+0xaf padding (no observed access)
    std::uint64_t b0;         // +0xb0: std::uint64_t R  (cited 0x6a5e99c:R)
    void* b8;          // +0xb8: void* R  (vtable-call slot 0/3/5; cited 0x6a5e990:R)
    std::uint32_t c0;         // +0xc0: std::uint32_t R  (cited 0x6a5e98a:R)
    std::uint8_t pad0xc4[0x4];   // +0xc4..+0xc7 padding (no observed access)
    void* c8;          // +0xc8: void* R  (vtable-call slot 0/3/5; cited 0x6a5e94a:R, 0x6a5ea12:R)
};
#pragma pack(pop)

// Struct for base register rsp (outgoing argument store area for sub_6a5df90).
//   0x6a5e9fb  mov [rsp+0x20],r10         W +0x20 8B
//   0x6a5e9f6  mov [rsp+0x28],rax         W +0x28 8B
//   0x6a5e9ed  mov [rsp+0x30],r12         W +0x30 8B
//   0x6a5e9e8  mov [rsp+0x38],r9b         W +0x38 1B
//   0x6a5e9e3  mov [rsp+0x40],r8          W +0x40 8B
//   0x6a5e9de  mov [rsp+0x48],rdx         W +0x48 8B
//   0x6a5e9da  mov [rsp+0x50],ecx         W +0x50 4B
//   0x6a5e9d5  mov [rsp+0x58],r15         W +0x58 8B
//   0x6a5e903  lea rbp,[rsp+0x80]         R +0x80 8B
#pragma pack(push, 1)
struct sub_6a5e8f0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint8_t s20;         // +0x20: std::uint8_t W  (cited 0x6a5e9fb:W)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    std::uint8_t s28;         // +0x28: std::uint8_t W  (cited 0x6a5e9f6:W)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    std::uint8_t s30;         // +0x30: std::uint8_t W  (cited 0x6a5e9ed:W)
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding (no observed access)
    std::uint8_t s38;         // +0x38: std::uint8_t W  (cited 0x6a5e9e8:W)
    std::uint8_t pad0x39[0x7];   // +0x39..+0x3f padding (no observed access)
    std::uint8_t s40;         // +0x40: std::uint8_t W  (cited 0x6a5e9e3:W)
    std::uint8_t pad0x41[0x7];   // +0x41..+0x47 padding (no observed access)
    std::uint8_t s48;         // +0x48: std::uint8_t W  (cited 0x6a5e9de:W)
    std::uint8_t pad0x49[0x7];   // +0x49..+0x4f padding (no observed access)
    std::uint8_t s50;         // +0x50: std::uint8_t W  (cited 0x6a5e9da:W)
    std::uint8_t pad0x51[0x7];   // +0x51..+0x57 padding (no observed access)
    std::uint8_t s58;         // +0x58: std::uint8_t W  (cited 0x6a5e9d5:W)
    std::uint8_t pad0x59[0x27];   // +0x59..+0x7f padding (no observed access)
    std::uint8_t s80;         // +0x80: std::uint8_t R  (cited 0x6a5e903:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_6a5e8f0_rdx, vt0) == 0x0, "sub_0x6a5e8f0 rdx+0x0 field");
static_assert(offsetof(sub_6a5e8f0_rdx, refCount) == 0xc, "sub_0x6a5e8f0 rdx+0xc field");
static_assert(offsetof(sub_6a5e8f0_rdx, field18) == 0x18, "sub_0x6a5e8f0 rdx+0x18 field");
static_assert(offsetof(sub_6a5e8f0_rdx, field28) == 0x28, "sub_0x6a5e8f0 rdx+0x28 field");
static_assert(offsetof(sub_6a5e8f0_rdx, b30) == 0x30, "sub_0x6a5e8f0 rdx+0x30 field");
static_assert(offsetof(sub_6a5e8f0_rdx, b38) == 0x38, "sub_0x6a5e8f0 rdx+0x38 field");
static_assert(offsetof(sub_6a5e8f0_rdx, vtA8) == 0xa8, "sub_0x6a5e8f0 rdx+0xa8 field");
static_assert(sizeof(sub_6a5e8f0_rdx) >= 0xb0, "sub_0x6a5e8f0 rdx sizeof lower bound");

static_assert(offsetof(sub_6a5e8f0_r9, vt0) == 0x0, "sub_0x6a5e8f0 r9+0x0 field");
static_assert(offsetof(sub_6a5e8f0_r9, vt8) == 0x8, "sub_0x6a5e8f0 r9+0x8 field");
static_assert(sizeof(sub_6a5e8f0_r9) >= 0x10, "sub_0x6a5e8f0 r9 sizeof lower bound");

static_assert(offsetof(sub_6a5e8f0_r13, d20) == 0x20, "sub_0x6a5e8f0 r13+0x20 field");
static_assert(offsetof(sub_6a5e8f0_r13, b28) == 0x28, "sub_0x6a5e8f0 r13+0x28 field");
static_assert(sizeof(sub_6a5e8f0_r13) >= 0x29, "sub_0x6a5e8f0 r13 sizeof lower bound");

static_assert(offsetof(sub_6a5e8f0_rax, vt0) == 0x0, "sub_0x6a5e8f0 rax+0x0 field");
static_assert(offsetof(sub_6a5e8f0_rax, vt8) == 0x8, "sub_0x6a5e8f0 rax+0x8 field");
static_assert(offsetof(sub_6a5e8f0_rax, vt10) == 0x10, "sub_0x6a5e8f0 rax+0x10 field");
static_assert(offsetof(sub_6a5e8f0_rax, vt30) == 0x30, "sub_0x6a5e8f0 rax+0x30 field");
static_assert(sizeof(sub_6a5e8f0_rax) >= 0x38, "sub_0x6a5e8f0 rax sizeof lower bound");

static_assert(offsetof(sub_6a5e8f0_rbp, simd0) == 0x20, "sub_0x6a5e8f0 rbp+0x20 field");
static_assert(offsetof(sub_6a5e8f0_rbp, f28) == 0x28, "sub_0x6a5e8f0 rbp+0x28 field");
static_assert(offsetof(sub_6a5e8f0_rbp, flag2f) == 0x2f, "sub_0x6a5e8f0 rbp+0x2f field");
static_assert(offsetof(sub_6a5e8f0_rbp, cookie30) == 0x30, "sub_0x6a5e8f0 rbp+0x30 field");
static_assert(offsetof(sub_6a5e8f0_rbp, a0) == 0xa0, "sub_0x6a5e8f0 rbp+0xa0 field");
static_assert(offsetof(sub_6a5e8f0_rbp, a8) == 0xa8, "sub_0x6a5e8f0 rbp+0xa8 field");
static_assert(offsetof(sub_6a5e8f0_rbp, b0) == 0xb0, "sub_0x6a5e8f0 rbp+0xb0 field");
static_assert(offsetof(sub_6a5e8f0_rbp, b8) == 0xb8, "sub_0x6a5e8f0 rbp+0xb8 field");
static_assert(offsetof(sub_6a5e8f0_rbp, c0) == 0xc0, "sub_0x6a5e8f0 rbp+0xc0 field");
static_assert(offsetof(sub_6a5e8f0_rbp, c8) == 0xc8, "sub_0x6a5e8f0 rbp+0xc8 field");
static_assert(sizeof(sub_6a5e8f0_rbp) >= 0xd0, "sub_0x6a5e8f0 rbp sizeof lower bound");

static_assert(offsetof(sub_6a5e8f0_rsp, s20) == 0x20, "sub_0x6a5e8f0 rsp+0x20 field");
static_assert(offsetof(sub_6a5e8f0_rsp, s28) == 0x28, "sub_0x6a5e8f0 rsp+0x28 field");
static_assert(offsetof(sub_6a5e8f0_rsp, s30) == 0x30, "sub_0x6a5e8f0 rsp+0x30 field");
static_assert(offsetof(sub_6a5e8f0_rsp, s38) == 0x38, "sub_0x6a5e8f0 rsp+0x38 field");
static_assert(offsetof(sub_6a5e8f0_rsp, s40) == 0x40, "sub_0x6a5e8f0 rsp+0x40 field");
static_assert(offsetof(sub_6a5e8f0_rsp, s48) == 0x48, "sub_0x6a5e8f0 rsp+0x48 field");
static_assert(offsetof(sub_6a5e8f0_rsp, s50) == 0x50, "sub_0x6a5e8f0 rsp+0x50 field");
static_assert(offsetof(sub_6a5e8f0_rsp, s58) == 0x58, "sub_0x6a5e8f0 rsp+0x58 field");
static_assert(offsetof(sub_6a5e8f0_rsp, s80) == 0x80, "sub_0x6a5e8f0 rsp+0x80 field");
static_assert(sizeof(sub_6a5e8f0_rsp) >= 0x81, "sub_0x6a5e8f0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI):
//   RCX = a1, RDX = a2, R8 = a3, R9 = a4  (all object/pointer arguments)
//   Return: RAX (uintptr_t)
// The prologue copies RCX->r14, RDX->rbx, R8->rdi, R9->rsi; those copies are the
// values used throughout the body. Reads of [rbp+0xA0..0xC8] are inputs from the
// caller's stack area (never written by this function).
uintptr_t sub_6a5e8f0(uintptr_t a1, uintptr_t a2, uintptr_t a3, uintptr_t a4);

} // namespace native::helpers
