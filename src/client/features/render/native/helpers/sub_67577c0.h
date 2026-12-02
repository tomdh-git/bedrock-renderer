#pragma once

#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layouts for sub_67577c0, reverse-engineered from the disassembly
// of [0x67577c0, 0x67578cf), Minecraft Windows 1.26.62.01. Offsets, widths and
// signedness come straight from the instruction operands; field names describe
// the role each slot plays in this function. Every struct is packed so that
// offsetof() matches the observed displacement; sizeof is a lower bound because
// the real object can carry compiler-inserted alignment padding.

// rcx / rsi: the BgfxFrameBuilder passed in RCX (copied to RSI at 0x67577d5).
//   0x67577d8  mov rdi,[rcx]         R +0x00  release-list head
//   0x675786c  mov rdx,[rsi+0x18]    R +0x18  single callback target
//   0x6757863  mov rdx,[rsi+0x28]    R +0x28  chain-list head
//   0x6757832  mov rdx,[rsi+0x30]    R +0x30  simple-chain head
#pragma pack(push, 1)
struct sub_67577c0_rcx {
    void* releaseHead;   // +0x00 release-list head      (R/W cited: 0x67577d8:R)
    std::uint8_t pad0x08[0x10];
    void* singleTarget;  // +0x18 single callback target (R/W cited: 0x675786c:R)
    std::uint8_t pad0x20[0x08];
    void* chainHead;     // +0x28 chain-list head        (R/W cited: 0x6757863:R)
    void* simpleHead;    // +0x30 simple-chain head      (R/W cited: 0x6757832:R)
};
#pragma pack(pop)

// rdi: a release-list node; also receives the simple-chain next pointer.
//   0x67577e0  mov rax,[rdi]         R +0x00  node vtable
//   0x6757811  mov rcx,[rdi+0x08]    R +0x08  raw next-link field
//   0x6757815  mov rax,[rdi+0x18]    R +0x18  pointer cleared to null
#pragma pack(push, 1)
struct sub_67577c0_rdi {
    void* vtable;        // +0x00 node vtable               (R/W cited: 0x67577e0:R)
    void* nextRaw;       // +0x08 raw next-link field       (R/W cited: 0x6757811:R)
    std::uint8_t pad0x10[0x08];
    void* nullTarget;    // +0x18 pointer cleared to null   (R/W cited: 0x6757815:R)
};
#pragma pack(pop)

// rdx: a chain node (simple chain and chain list).
//   0x6757840  mov rdi,[rdx+0x10]    R +0x10   simple-chain next
//   0x67578a8  mov rdi,[rdx+0x238]   R +0x238  chain-list next
//   0x67578af  cmp byte ptr [rdx+0x240],1 R +0x240 release flag
#pragma pack(push, 1)
struct sub_67577c0_rdx {
    std::uint8_t pad0x00[0x10];
    void* next;          // +0x10 simple-chain next         (R/W cited: 0x6757840:R)
    std::uint8_t pad0x18[0x220];
    void* chainNext;     // +0x238 chain-list next          (R/W cited: 0x67578a8:R)
    std::uint8_t flag;   // +0x240 release flag             (R/W cited: 0x67578af:R)
};
#pragma pack(pop)

// rax: a vtable pointer loaded from a node or from the global interface object.
//   0x67577e3  mov rax,[rax]         R +0x00  vtable slot 0
//   0x67577fb  mov rax,[rax+0x10]    R +0x10  vtable slot 2
//   0x6757829  mov qword ptr [rax],0 W +0x00
#pragma pack(push, 1)
struct sub_67577c0_rax {
    void* slot0;         // +0x00 vtable slot 0             (R/W cited: 0x67577e3:R, 0x6757829:W)
    std::uint8_t pad0x08[0x08];
    void* slot2;         // +0x10 vtable slot 2             (R/W cited: 0x67577fb:R)
};
#pragma pack(pop)

// rbp: frame pointer established in the prologue.
//   0x67577cd  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE  W +0x00
#pragma pack(push, 1)
struct sub_67577c0_rbp {
    std::uint64_t frameCookie;   // +0x00 stack frame cookie   (R/W cited: 0x67577cd:W)
};
#pragma pack(pop)

// Layout checks for every field read or written above.
static_assert(offsetof(sub_67577c0_rcx, releaseHead) == 0x00, "sub_0x67577c0 rcx+0x00 field");
static_assert(offsetof(sub_67577c0_rcx, singleTarget) == 0x18, "sub_0x67577c0 rcx+0x18 field");
static_assert(offsetof(sub_67577c0_rcx, chainHead) == 0x28, "sub_0x67577c0 rcx+0x28 field");
static_assert(offsetof(sub_67577c0_rcx, simpleHead) == 0x30, "sub_0x67577c0 rcx+0x30 field");
static_assert(sizeof(sub_67577c0_rcx) >= 0x38, "sub_0x67577c0 rcx sizeof lower bound");

static_assert(offsetof(sub_67577c0_rdi, vtable) == 0x00, "sub_0x67577c0 rdi+0x00 field");
static_assert(offsetof(sub_67577c0_rdi, nextRaw) == 0x08, "sub_0x67577c0 rdi+0x08 field");
static_assert(offsetof(sub_67577c0_rdi, nullTarget) == 0x18, "sub_0x67577c0 rdi+0x18 field");
static_assert(sizeof(sub_67577c0_rdi) >= 0x20, "sub_0x67577c0 rdi sizeof lower bound");

static_assert(offsetof(sub_67577c0_rdx, next) == 0x10, "sub_0x67577c0 rdx+0x10 field");
static_assert(offsetof(sub_67577c0_rdx, chainNext) == 0x238, "sub_0x67577c0 rdx+0x238 field");
static_assert(offsetof(sub_67577c0_rdx, flag) == 0x240, "sub_0x67577c0 rdx+0x240 field");
static_assert(sizeof(sub_67577c0_rdx) >= 0x241, "sub_0x67577c0 rdx sizeof lower bound");

static_assert(offsetof(sub_67577c0_rax, slot0) == 0x00, "sub_0x67577c0 rax+0x00 field");
static_assert(offsetof(sub_67577c0_rax, slot2) == 0x10, "sub_0x67577c0 rax+0x10 field");
static_assert(sizeof(sub_67577c0_rax) >= 0x18, "sub_0x67577c0 rax sizeof lower bound");

static_assert(offsetof(sub_67577c0_rbp, frameCookie) == 0x00, "sub_0x67577c0 rbp+0x00 field");
static_assert(sizeof(sub_67577c0_rbp) >= 0x08, "sub_0x67577c0 rbp sizeof lower bound");

// Game-image data slot [0x1233E1A8] holds the interface object pointer. Its
// vtable slot 2 (offset 0x10) is the release notification invoked for every
// node this function walks; the object itself is passed as the first argument.
// VA = imageBase + 0x1233E1A8.

// Signature (x64 Microsoft ABI) from the prologue: rcx is the BgfxFrameBuilder
// 'this' pointer (copied to rsi at 0x67577d5). Return value is not set on the
// exit path, so it is treated as don't-care.
// 0x67577c0  push rbp; 0x67577c1  push rsi; 0x67577c2  push rdi; 0x67577c3  push rbx
uintptr_t sub_67577c0(void* self);   // 'this' = self (rcx), return value don't-care

} // namespace native::helpers
