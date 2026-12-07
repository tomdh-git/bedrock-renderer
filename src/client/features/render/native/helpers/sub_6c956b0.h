#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layouts for insert<Editor variant 0> thin clone (Editor tag 0),
// lifted from [0x6c956b0, 0x6c957e9), Minecraft Windows 1.26.62.01.
// Offsets and widths follow the instruction operands; every field that is read
// or written is pinned by an offsetof static_assert below.

// self object (rcx): the qword read at [rsi] is its vtable pointer.
#pragma pack(push, 1)
struct sub_6c956b0_rcx {
    void* f0;                       // +0x00 R8  at 0x6c95728 (mov rax,[rsi])  vtable pointer
};
#pragma pack(pop)

// vtable object reached from self->f0: the +0x358 slot is the invoked method.
#pragma pack(push, 1)
struct sub_6c956b0_rax {
    std::uint8_t pad0x00[0x358];    // +0x00..+0x357 (no observed access)
    void* f358;                     // +0x358 R8  at 0x6c9572b (mov rax,[rax+0x358])
};
#pragma pack(pop)

// TLS block reached as gs:[0x58][tlsIndex]; +0x04 is the value compared with the guard.
#pragma pack(push, 1)
struct sub_6c956b0_tls {
    std::uint32_t f0;               // +0x00 (no observed access)
    std::uint32_t f4;               // +0x04 R4  at 0x6c956ea (cmp eax,[rcx+4])
};
#pragma pack(pop)

// Frame slots addressed through rbp (rbp = rsp+0x80).
#pragma pack(push, 1)
struct sub_6c956b0_rbp {
    void* f0;                       // +0x00 W8  at 0x6c9578a (mov [rbp],rax)
    std::uint64_t f8;               // +0x08 W8  at 0x6c9578e (mov qword [rbp+8],0x15)
    void* f10;                      // +0x10 W8  at 0x6c95720 (mov [rbp+0x10],rdi)
    std::uint8_t f18;               // +0x18 W1  at 0x6c95724 (mov byte [rbp+0x18],0)
    std::uint8_t pad0x19[0x7];
    void* f20;                      // +0x20 W8  at 0x6c956f9, R8 at 0x6c95746
    std::uint8_t f28;               // +0x28 W1  at 0x6c956fd/0x6c9571d, R1 at 0x6c95740
    std::uint8_t pad0x29[0x7];
    std::uint64_t f30;              // +0x30 address taken by lea at 0x6c95701
    std::uint64_t f38;              // +0x38 W8  at 0x6c95705 (mov qword [rbp+0x38],0)
    std::uint64_t f40;              // +0x40 W8  at 0x6c956c3 (mov qword [rbp+0x40],-2)
};
#pragma pack(pop)

// Outgoing stack argument slots addressed through rsp.
#pragma pack(push, 1)
struct sub_6c956b0_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint32_t f20;              // +0x20 W4  at 0x6c957ad (mov dword [rsp+0x20],0)
    std::uint8_t pad0x24[0x4];
    void* f28;                      // +0x28 W8  at 0x6c957a8 (mov [rsp+0x28],rax)
    std::uint8_t pad0x30[0x50];
    std::uint8_t f80;               // +0x80 address of rbp (lea rbp,[rsp+0x80] at 0x6c956bb)
};
#pragma pack(pop)

static_assert(offsetof(sub_6c956b0_rcx, f0) == 0x0, "sub_0x6c956b0 rcx+0x0 field");
static_assert(sizeof(sub_6c956b0_rcx) >= 0x8, "sub_0x6c956b0 rcx sizeof lower bound");

static_assert(offsetof(sub_6c956b0_rax, f358) == 0x358, "sub_0x6c956b0 rax+0x358 field");
static_assert(sizeof(sub_6c956b0_rax) >= 0x360, "sub_0x6c956b0 rax sizeof lower bound");

static_assert(offsetof(sub_6c956b0_tls, f0) == 0x0, "sub_0x6c956b0 tls+0x0 field");
static_assert(offsetof(sub_6c956b0_tls, f4) == 0x4, "sub_0x6c956b0 tls+0x4 field");
static_assert(sizeof(sub_6c956b0_tls) >= 0x8, "sub_0x6c956b0 tls sizeof lower bound");

static_assert(offsetof(sub_6c956b0_rbp, f0) == 0x0, "sub_0x6c956b0 rbp+0x0 field");
static_assert(offsetof(sub_6c956b0_rbp, f8) == 0x8, "sub_0x6c956b0 rbp+0x8 field");
static_assert(offsetof(sub_6c956b0_rbp, f10) == 0x10, "sub_0x6c956b0 rbp+0x10 field");
static_assert(offsetof(sub_6c956b0_rbp, f18) == 0x18, "sub_0x6c956b0 rbp+0x18 field");
static_assert(offsetof(sub_6c956b0_rbp, f20) == 0x20, "sub_0x6c956b0 rbp+0x20 field");
static_assert(offsetof(sub_6c956b0_rbp, f28) == 0x28, "sub_0x6c956b0 rbp+0x28 field");
static_assert(offsetof(sub_6c956b0_rbp, f30) == 0x30, "sub_0x6c956b0 rbp+0x30 field");
static_assert(offsetof(sub_6c956b0_rbp, f38) == 0x38, "sub_0x6c956b0 rbp+0x38 field");
static_assert(offsetof(sub_6c956b0_rbp, f40) == 0x40, "sub_0x6c956b0 rbp+0x40 field");
static_assert(sizeof(sub_6c956b0_rbp) >= 0x48, "sub_0x6c956b0 rbp sizeof lower bound");

static_assert(offsetof(sub_6c956b0_rsp, f20) == 0x20, "sub_0x6c956b0 rsp+0x20 field");
static_assert(offsetof(sub_6c956b0_rsp, f28) == 0x28, "sub_0x6c956b0 rsp+0x28 field");
static_assert(offsetof(sub_6c956b0_rsp, f80) == 0x80, "sub_0x6c956b0 rsp+0x80 field");
static_assert(sizeof(sub_6c956b0_rsp) >= 0x81, "sub_0x6c956b0 rsp sizeof lower bound");

// 0x6c956b0  push rbp; 0x6c956b1  push rsi; 0x6c956b2  push rdi; 0x6c956b3  push rbx
// rcx = self (object whose vtable pointer sits at +0x0), rdx = a1 (stored at frame +0x10).
void sub_6c956b0(void* self, void* a1);

} // namespace native::helpers
