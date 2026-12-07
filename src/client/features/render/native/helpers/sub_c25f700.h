#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_c25f700, reverse-engineered from the disassembly
// of [0xc25f700, 0xc25f898), Minecraft Windows 1.26.62.01. Offsets, widths and
// signedness come straight from the instruction operands; field names describe
// the role each slot plays in this function. Every struct is packed so that
// offsetof() matches the observed displacement; sizeof is a lower bound because
// the real object can carry compiler-inserted alignment padding.

// Struct for base register rcx (dereferenced in this function): the release-list
// head object. rdx (a1) points at the same head object.
//   0xc25f730  mov rcx,[rdx]     R +0x00  head vtable pointer
//   0xc25f750  mov rsi,[rax+8]   R +0x08  head+8: first node pointer
#pragma pack(push, 1)
struct sub_c25f700_rcx {
    void* f0;   // +0x00: void* R  (R/W cited: 0xc25f730:R via rdx, 0xc25f83f:R)
    void* f8;   // +0x08: void* R  (R/W cited: 0xc25f750:R via rax)
};
#pragma pack(pop)

// Struct for the node pointed at by head->f8 (rsi base).
//   0xc25f759  lock dec [rsi+8]   R/W +0x08  node refcount
//   0xc25f75f  mov rax,[rsi]      R +0x00  node vtable
//   0xc25f762  mov rax,[rax]      R +0x00 (of vtable) vtable slot 0
//   0xc25f76e  lock dec [rsi+0xC] R/W +0x0c  node second refcount
//   0xc25f774  mov rax,[rsi]      R +0x00  node vtable
//   0xc25f777  mov rax,[rax+8]    R +0x08 (of vtable) vtable slot 1
#pragma pack(push, 1)
struct sub_c25f700_node {
    void* f0;   // +0x00: void* R  (R/W cited: 0xc25f75f:R, 0xc25f774:R)
    std::uint32_t f8;   // +0x08: std::uint32_t RW  (R/W cited: 0xc25f759:RW)
    std::uint32_t fc;   // +0x0c: std::uint32_t RW  (R/W cited: 0xc25f76e:RW)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function): same head object
// as rcx.
//   0xc25f730  mov rcx,[rdx]     R +0x00  head vtable pointer
#pragma pack(push, 1)
struct sub_c25f700_rdx {
    void* f0;   // +0x00: void* R  (R/W cited: 0xc25f730:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function).
//   0xc25f750  mov rsi,[rax+8]   R +0x08  head+8 first node pointer
//   0xc25f762  mov rax,[rax]     R +0x00 (of vtable) vtable slot 0
//   0xc25f777  mov rax,[rax+8]   R +0x08 (of vtable) vtable slot 1
//   0xc25f838  mov rax,[rbp+0x218]  R +0x218 (of rbp): saved head pointer
//   0xc25f83f  mov rcx,[rax]     R +0x00: head vtable
#pragma pack(push, 1)
struct sub_c25f700_rax {
    void* f0;   // +0x00: void* R  (R/W cited: 0xc25f762:R, 0xc25f83f:R)
    void* f8;   // +0x08: void* R  (R/W cited: 0xc25f750:R via rsi, 0xc25f777:R via rsi)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function).
//   0xc25f713  lea rbp,[rsp+0x80]  R +0x80 (of rsp): stack frame base
//   0xc25f71b  mov [rbp+0x220],0xFFFFFFFFFFFFFFFE  W +0x220: stack frame cookie
//   0xc25f729  mov [rbp+0x218],rdx  W +0x218: saved head pointer
//   0xc25f749  mov rax,[rbp+0x218]  R +0x218: saved head pointer
//   0xc25f7ef  mov byte ptr [rbp+0x208],0  W +0x208: loop-done flag
//   0xc25f7f6  mov [rbp+0x210],rsi  W +0x210: saved rsi (truncated low byte)
//   0xc25f838  mov rax,[rbp+0x218]  R +0x218: saved head pointer
#pragma pack(push, 1)
struct sub_c25f700_rbp {
    std::uint8_t pad0x00[0x208];
    std::uint8_t f208;   // +0x208: std::uint8_t W  (R/W cited: 0xc25f7ef:W)
    std::uint8_t pad0x209[0x7];
    std::uint8_t f210;   // +0x210: std::uint8_t W  (R/W cited: 0xc25f7f6:W)
    std::uint8_t pad0x211[0x7];
    void* f218;   // +0x218: void* R/W  (R/W cited: 0xc25f729:W, 0xc25f749:R, 0xc25f838:R)
    std::uint64_t f220;   // +0x220: std::uint64_t W  (R/W cited: 0xc25f71b:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function).
//   0xc25f713  lea rbp,[rsp+0x80]  R +0x80: stack slot used as frame base
#pragma pack(push, 1)
struct sub_c25f700_rsp {
    std::uint8_t pad0x00[0x80];
    std::uint8_t f80;   // +0x80: std::uint8_t R  (R/W cited: 0xc25f713:R)
};
#pragma pack(pop)

// Layout checks for every field read or written above.
static_assert(offsetof(sub_c25f700_rcx, f0) == 0x0, "sub_0xc25f700 rcx+0x0 field");
static_assert(offsetof(sub_c25f700_rcx, f8) == 0x8, "sub_0xc25f700 rcx+0x8 field");
static_assert(sizeof(sub_c25f700_rcx) >= 0x10, "sub_0xc25f700 rcx sizeof lower bound");

static_assert(offsetof(sub_c25f700_node, f0) == 0x0, "sub_0xc25f700 node+0x0 field");
static_assert(offsetof(sub_c25f700_node, f8) == 0x8, "sub_0xc25f700 node+0x8 field");
static_assert(offsetof(sub_c25f700_node, fc) == 0xc, "sub_0xc25f700 node+0xc field");
static_assert(sizeof(sub_c25f700_node) >= 0x10, "sub_0xc25f700 node sizeof lower bound");

static_assert(offsetof(sub_c25f700_rdx, f0) == 0x0, "sub_0xc25f700 rdx+0x0 field");
static_assert(sizeof(sub_c25f700_rdx) >= 0x8, "sub_0xc25f700 rdx sizeof lower bound");

static_assert(offsetof(sub_c25f700_rax, f0) == 0x0, "sub_0xc25f700 rax+0x0 field");
static_assert(offsetof(sub_c25f700_rax, f8) == 0x8, "sub_0xc25f700 rax+0x8 field");
static_assert(sizeof(sub_c25f700_rax) >= 0x10, "sub_0xc25f700 rax sizeof lower bound");

static_assert(offsetof(sub_c25f700_rbp, f208) == 0x208, "sub_0xc25f700 rbp+0x208 field");
static_assert(offsetof(sub_c25f700_rbp, f210) == 0x210, "sub_0xc25f700 rbp+0x210 field");
static_assert(offsetof(sub_c25f700_rbp, f218) == 0x218, "sub_0xc25f700 rbp+0x218 field");
static_assert(offsetof(sub_c25f700_rbp, f220) == 0x220, "sub_0xc25f700 rbp+0x220 field");
static_assert(sizeof(sub_c25f700_rbp) >= 0x228, "sub_0xc25f700 rbp sizeof lower bound");

static_assert(offsetof(sub_c25f700_rsp, f80) == 0x80, "sub_0xc25f700 rsp+0x80 field");
static_assert(sizeof(sub_c25f700_rsp) >= 0x81, "sub_0xc25f700 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx = this (sub_c25f700_rcx*, the release-list head),
// rdx = a1 (sub_c25f700_rdx*, the same head pointer passed a second time).
// The walk releases every node in the release list, then runs end-of-frame
// boundary notification. Return value is not produced (rax don't-care).
// 0xc25f700  push rbp; 0xc25f701  push r15; 0xc25f703  push r14; 0xc25f705  push r13
uintptr_t sub_c25f700(sub_c25f700_rcx* self, sub_c25f700_rdx* a1);

} // namespace native::helpers
