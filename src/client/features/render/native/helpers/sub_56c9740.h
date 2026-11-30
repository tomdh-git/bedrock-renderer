#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_56c9740, reverse-engineered from the disassembly
// of [0x56c9740, 0x56c9927), Minecraft Windows 1.26.62.01. Offsets and widths come
// straight from the instruction operands; field names are chosen by the lifter.
//
// One struct per base register that is dereferenced. Each struct is packed
// (#pragma pack(1)) so every declared field sits exactly at its observed offset
// and offsetof() matches it. The real object may have compiler-inserted alignment
// padding, so sizeof is a lower bound, not an exact size.

// Struct for base register rcx (the `this` object, copied to rsi at 0x56c9749).
#pragma pack(push, 1)
struct sub_56c9740_rcx {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2]  (R/W cited: 0x56c98f8:W)
    std::uint64_t f10;     // +0x10: std::uint64_t     (R/W cited: 0x56c98fb:W)
    std::uint8_t pad0x18[0x78];   // +0x18..+0x8f padding (no observed access)
    void* f90;   // +0x90: void*  list head  (R cited: 0x56c9894:R)
    std::uint64_t f98;   // +0x98: std::uint64_t  list end  (R cited: 0x56c98a0:R)
    std::uint8_t pad0xa0[0x18];   // +0xa0..+0xb7 padding (no observed access)
    void* fb8;   // +0xb8: void*  refcounted object  (R cited: 0x56c985d:R)
    std::uint8_t fc0;   // +0xc0: std::uint8_t  (R cited: 0x56c9854:R)
    std::uint8_t pad0xc1[0x1a7];   // +0xc1..+0x267 padding (no observed access)
    void* f268;   // +0x268: void*  buffer base  (R/W cited: 0x56c97ff:R, 0x56c984d:W)
    std::uint8_t pad0x270[0x8];   // +0x270..+0x277 padding (no observed access)
    std::uint64_t f278;   // +0x278: std::uint64_t  (W cited: 0x56c9837:W)
    void* f280;   // +0x280: void*  buffer size/cap  (R/W cited: 0x56c97f2:R, 0x56c9842:W)
    std::uint8_t pad0x288[0x8];   // +0x288..+0x28f padding (no observed access)
    void* f290;   // +0x290: void*  list head object  (R cited: 0x56c97a1:R, 0x56c97e1:R)
    std::uint8_t pad0x298[0x8];   // +0x298..+0x29f padding (no observed access)
    void* f2a0;   // +0x2a0: void*  buffer object  (R cited: 0x56c974c:R, 0x56c9787:R)
    std::uint8_t pad0x2a8[0x8];   // +0x2a8..+0x2af padding (no observed access)
    std::uint64_t f2b0;   // +0x2b0: std::uint64_t  buffer end  (R cited: 0x56c9758:R)
};
#pragma pack(pop)

// Struct for base register rax (a heap/object pointer dereferenced by the function).
#pragma pack(push, 1)
struct sub_56c9740_rax {
    void* f0;   // +0x00: void*  vptr / link  (R/W cited: 0x56c97ac:W, 0x56c97b3:R, 0x56c9872:R, 0x56c98d1:R)
    void* f8;   // +0x08: void*  next/link  (R cited: 0x56c97a8:R, 0x56c9887:R, 0x56c98e6:R)
};
#pragma pack(pop)

// Struct for base register rbx (a refcounted list node).
#pragma pack(push, 1)
struct sub_56c9740_rbx {
    void* f0;   // +0x00: void*  next node  (R cited: 0x56c986f:R, 0x56c9884:R, 0x56c98ce:R, 0x56c98e3:R)
    std::uint64_t f8;   // +0x08: std::uint64_t  strong refcount (low dword at +0x08)  (RW cited: 0x56c9869:RW, 0x56c98bf:R, 0x56c98c8:RW)
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding (no observed access)
    std::uint8_t f18;   // +0x18: std::uint8_t  type flag  (R cited: 0x56c98b9:R)
};
#pragma pack(pop)

// Struct for base register rdi (the +0x2a0 buffer object / a refcounted object / a list node).
#pragma pack(push, 1)
struct sub_56c9740_rdi {
    void* f0[2];   // +0x00: void*[2]  vptr / links  (R/W cited: 0x56c9796:W, 0x56c97c0:R)
    std::uint64_t f10;   // +0x10: std::uint64_t  (R/W cited: 0x56c9799:W, 0x56c97c3:R)
};
#pragma pack(pop)

// Struct for base register rsp (stack scratch slot at +0x20).
#pragma pack(push, 1)
struct sub_56c9740_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // +0x20: std::uint64_t  stack scratch  (W cited: 0x56c990d:W)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_56c9740_rcx, f0) == 0x0, "sub_56c9740 rcx+0x0 field");
static_assert(offsetof(sub_56c9740_rcx, f10) == 0x10, "sub_56c9740 rcx+0x10 field");
static_assert(offsetof(sub_56c9740_rcx, f90) == 0x90, "sub_56c9740 rcx+0x90 field");
static_assert(offsetof(sub_56c9740_rcx, f98) == 0x98, "sub_56c9740 rcx+0x98 field");
static_assert(offsetof(sub_56c9740_rcx, fb8) == 0xb8, "sub_56c9740 rcx+0xb8 field");
static_assert(offsetof(sub_56c9740_rcx, fc0) == 0xc0, "sub_56c9740 rcx+0xc0 field");
static_assert(offsetof(sub_56c9740_rcx, f268) == 0x268, "sub_56c9740 rcx+0x268 field");
static_assert(offsetof(sub_56c9740_rcx, f278) == 0x278, "sub_56c9740 rcx+0x278 field");
static_assert(offsetof(sub_56c9740_rcx, f280) == 0x280, "sub_56c9740 rcx+0x280 field");
static_assert(offsetof(sub_56c9740_rcx, f290) == 0x290, "sub_56c9740 rcx+0x290 field");
static_assert(offsetof(sub_56c9740_rcx, f2a0) == 0x2a0, "sub_56c9740 rcx+0x2a0 field");
static_assert(offsetof(sub_56c9740_rcx, f2b0) == 0x2b0, "sub_56c9740 rcx+0x2b0 field");
static_assert(sizeof(sub_56c9740_rcx) >= 0x2b8, "sub_56c9740 rcx sizeof lower bound");

static_assert(offsetof(sub_56c9740_rax, f0) == 0x0, "sub_56c9740 rax+0x0 field");
static_assert(offsetof(sub_56c9740_rax, f8) == 0x8, "sub_56c9740 rax+0x8 field");
static_assert(sizeof(sub_56c9740_rax) >= 0x10, "sub_56c9740 rax sizeof lower bound");

static_assert(offsetof(sub_56c9740_rbx, f0) == 0x0, "sub_56c9740 rbx+0x0 field");
static_assert(offsetof(sub_56c9740_rbx, f8) == 0x8, "sub_56c9740 rbx+0x8 field");
static_assert(offsetof(sub_56c9740_rbx, f18) == 0x18, "sub_56c9740 rbx+0x18 field");
static_assert(sizeof(sub_56c9740_rbx) >= 0x19, "sub_56c9740 rbx sizeof lower bound");

static_assert(offsetof(sub_56c9740_rdi, f0) == 0x0, "sub_56c9740 rdi+0x0 field");
static_assert(offsetof(sub_56c9740_rdi, f10) == 0x10, "sub_56c9740 rdi+0x10 field");
static_assert(sizeof(sub_56c9740_rdi) >= 0x18, "sub_56c9740 rdi sizeof lower bound");

static_assert(offsetof(sub_56c9740_rsp, f20) == 0x20, "sub_56c9740 rsp+0x20 field");
static_assert(sizeof(sub_56c9740_rsp) >= 0x28, "sub_56c9740 rsp sizeof lower bound");

// Forward declarations of callees (native symbols, called directly):
//   sub_9b250 (0x9B250, boundary/stl): single-arg node cleanup.
//   sub_e935700 (0xE935700, lift set): buffer deallocator, tail-jumps to sub_392960.
extern "C" void sub_9b250(void* a1);
namespace native {
void* sub_e935700(void* a0);
}

// Signature (x64 Microsoft ABI). The function is a buffer/list teardown: no instruction
// on the epilogue path (0x56c9903..0x56c990c) writes RAX with a defined return value, so
// the return register is dead at ret; the only noreturn exit is the fail handler at
// 0x56c990d via data slot 0xF9A8C78. Return type is therefore void.
void sub_56c9740(void* self);

} // namespace native::helpers
