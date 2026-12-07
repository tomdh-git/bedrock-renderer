#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for insert<Editor variant 5> thin clone (Editor tag 5), fully reversed,
// reverse-engineered from the disassembly of [0x5371160, 0x5371299), Minecraft Windows 1.26.62.01.
// Offsets, widths and signedness come straight from the instruction operands; field names record
// what each slot holds in the lifted source. One struct per base register that is dereferenced
// (rcx/rdx/r8/r9 this/a1/a2 and any other register used as a memory base). Field f<hex> is at
// offset 0x<hex>. Every struct is packed (#pragma pack(1)) so each declared field sits exactly at
// its observed offset; the real object may carry compiler-inserted alignment padding, so sizeof is
// a lower bound, not an exact size.

// Base register rcx = argument 1 (self). The first qword is the object's vtable pointer; the
// virtual call at 0x53711e9 dispatches through slot 107 of that vtable.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it.
#pragma pack(push, 1)
struct sub_5371160_rcx {
    void* vtbl;   // +0x00: void* R — vtable pointer (cited 0x53711d8:R); slot 107 called at 0x53711e9
};
#pragma pack(pop)

// Base register rax = the vtable pointer loaded from [rcx+0x00] at 0x53711d8.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it.
#pragma pack(push, 1)
struct sub_5371160_rax {
    std::uint8_t pad0x00[0x358];   // +0x00..+0x357 (no observed access)
    void* slot107;   // +0x358: void* R — virtual slot 107, invoked with (rcx=self, rdx=&variant) at 0x53711e9 (cited 0x53711db:R)
};
#pragma pack(pop)

// TLS control block reached as *(void**)(TEB->ThreadLocalStoragePointer + tlsIndex*8).
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it.
#pragma pack(push, 1)
struct sub_5371160_tls {
    std::uint8_t pad0x00[0x4];   // +0x00..+0x03 (no observed access)
    std::int32_t epoch;   // +0x04: std::int32_t R — per-thread static-init epoch, compared signed at 0x537119a:R
};
#pragma pack(pop)

// Base register rbp = frame pointer (rbp = rsp+0x80, cited 0x537116b:R) of the lifted stack frame.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it.
#pragma pack(push, 1)
struct sub_5371160_rbp {
    const char* reportName;   // +0x00: const char* W — "FrameBuilder - Insert" pointer for the slow-path report (cited 0x537123a:W)
    std::uint64_t reportLen;   // +0x08: std::uint64_t W — 0x15, the length that goes with reportName (cited 0x537123e:W)
    void* variantPayload;   // +0x10: void* W — payload pointer handed to the virtual insert call (cited 0x53711d0:W)
    std::uint8_t variantTag;   // +0x18: std::uint8_t W — Editor variant tag, 5 (cited 0x53711d4:W)
    std::uint8_t pad0x19[0x7];   // +0x19..+0x1f padding (no observed access)
    void* frameModule;   // +0x20: void* W — &data_129c6ea0, pointer kept for the +0x60 call argument (cited 0x53711a9:W, 0x53711f6:R)
    std::uint8_t cloneReady;   // +0x28: std::uint8_t W — low byte of the sub_39a7d40 result (cited 0x53711ad:W, 0x53711cd:W, 0x53711f0:R)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    void* cloneOut;   // +0x30: void* — out buffer of sub_39a7d40, forwarded to sub_77a2500 as rdx (cited 0x53711b1:R)
    std::uint64_t cloneTail;   // +0x38: std::uint64_t W — zero qword at the tail of the clone out buffer (cited 0x53711b5:W)
    std::uint64_t initScope;   // +0x40: std::uint64_t W — 0xFFFFFFFFFFFFFFFE static-init scope marker (cited 0x5371173:W)
};
#pragma pack(pop)

// Base register rsp = stack pointer of the lifted frame (0xC8 bytes, sub rsp,0xC8 at 0x5371164).
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it.
#pragma pack(push, 1)
struct sub_5371160_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f shadow/home space of the sub_2fe330 call (no observed access)
    std::uint32_t reportArg4;   // +0x20: std::uint32_t W — 5th argument slot of sub_2fe330, 0 (cited 0x537125d:W)
    std::uint8_t pad0x24[0x4];   // +0x24..+0x27 padding (no observed access)
    void* reportArg5;   // +0x28: void* W — 6th argument slot of sub_2fe330, &data_f249010 (cited 0x5371258:W)
    std::uint8_t pad0x30[0x50];   // +0x30..+0x7f padding (no observed access)
    std::uint8_t frameBase;   // +0x80: rbp = rsp+0x80 (cited 0x537116b:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_5371160_rcx, vtbl) == 0x0, "sub_0x5371160 rcx+0x0 field");
static_assert(sizeof(sub_5371160_rcx) >= 0x8, "sub_0x5371160 rcx sizeof lower bound");

static_assert(offsetof(sub_5371160_rax, slot107) == 0x358, "sub_0x5371160 rax+0x358 field");
static_assert(sizeof(sub_5371160_rax) >= 0x360, "sub_0x5371160 rax sizeof lower bound");

static_assert(offsetof(sub_5371160_tls, epoch) == 0x4, "sub_0x5371160 tls+0x4 field");
static_assert(sizeof(sub_5371160_tls) >= 0x8, "sub_0x5371160 tls sizeof lower bound");

static_assert(offsetof(sub_5371160_rbp, reportName) == 0x0, "sub_0x5371160 rbp+0x0 field");
static_assert(offsetof(sub_5371160_rbp, reportLen) == 0x8, "sub_0x5371160 rbp+0x8 field");
static_assert(offsetof(sub_5371160_rbp, variantPayload) == 0x10, "sub_0x5371160 rbp+0x10 field");
static_assert(offsetof(sub_5371160_rbp, variantTag) == 0x18, "sub_0x5371160 rbp+0x18 field");
static_assert(offsetof(sub_5371160_rbp, frameModule) == 0x20, "sub_0x5371160 rbp+0x20 field");
static_assert(offsetof(sub_5371160_rbp, cloneReady) == 0x28, "sub_0x5371160 rbp+0x28 field");
static_assert(offsetof(sub_5371160_rbp, cloneOut) == 0x30, "sub_0x5371160 rbp+0x30 field");
static_assert(offsetof(sub_5371160_rbp, cloneTail) == 0x38, "sub_0x5371160 rbp+0x38 field");
static_assert(offsetof(sub_5371160_rbp, initScope) == 0x40, "sub_0x5371160 rbp+0x40 field");
static_assert(sizeof(sub_5371160_rbp) >= 0x48, "sub_0x5371160 rbp sizeof lower bound");

static_assert(offsetof(sub_5371160_rsp, reportArg4) == 0x20, "sub_0x5371160 rsp+0x20 field");
static_assert(offsetof(sub_5371160_rsp, reportArg5) == 0x28, "sub_0x5371160 rsp+0x28 field");
static_assert(offsetof(sub_5371160_rsp, frameBase) == 0x80, "sub_0x5371160 rsp+0x80 field");
static_assert(sizeof(sub_5371160_rsp) >= 0x81, "sub_0x5371160 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx = self (host object whose vtable slot 107 performs the
// Editor variant 5 insert), rdx = variant payload pointer stored into the frame and pointed at by
// the virtual call's second argument. eax on the return path is the result of the virtual call at
// 0x53711e9.
std::uint32_t sub_5371160(void* self, void* variant);

} // namespace native::helpers