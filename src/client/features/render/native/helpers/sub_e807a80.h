#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_e807a80, reverse-engineered from the disassembly
// of [0xe807a80, 0xe807ada), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e807a80_rcx {
    void* pContext;   // +0x00: void* R // vtable-call slot(s) slot 6  (R/W cited: 0xe807a93:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e807a80_rax {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* pVTableOrData;   // +0x08: void* R  (R/W cited: 0xe807aa9:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e807a80_rbp {
    std::uint64_t stackCookie;   // +0x00: std::uint64_t W  (R/W cited: 0xe807a8b:W)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e807a80_rsi {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* pDeviceOrResource;   // +0x08: void* R  (R/W cited: 0xe807a9b:R)
    std::uint8_t pad0x10[0x20];   // +0x10..+0x2f padding (no observed access)
    void* pSwapChainOrQueue;   // +0x30: void* R // vtable-call slot(s) slot 1  (R/W cited: 0xe807aa5:R, 0xe807ab2:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e807a80_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint8_t f20;   // +0x20: std::uint8_t R  (R/W cited: 0xe807a86:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e807a80_rcx, pContext) == 0x0, "sub_0xe807a80 rcx+0x0 field");
static_assert(sizeof(sub_e807a80_rcx) >= 0x8, "sub_0xe807a80 rcx sizeof lower bound");

static_assert(offsetof(sub_e807a80_rax, pVTableOrData) == 0x8, "sub_0xe807a80 rax+0x8 field");
static_assert(sizeof(sub_e807a80_rax) >= 0x10, "sub_0xe807a80 rax sizeof lower bound");

static_assert(offsetof(sub_e807a80_rbp, stackCookie) == 0x0, "sub_0xe807a80 rbp+0x0 field");
static_assert(sizeof(sub_e807a80_rbp) >= 0x8, "sub_0xe807a80 rbp sizeof lower bound");

static_assert(offsetof(sub_e807a80_rsi, pDeviceOrResource) == 0x8, "sub_0xe807a80 rsi+0x8 field");
static_assert(offsetof(sub_e807a80_rsi, pSwapChainOrQueue) == 0x30, "sub_0xe807a80 rsi+0x30 field");
static_assert(sizeof(sub_e807a80_rsi) >= 0x38, "sub_0xe807a80 rsi sizeof lower bound");

static_assert(offsetof(sub_e807a80_rsp, f20) == 0x20, "sub_0xe807a80 rsp+0x20 field");
static_assert(sizeof(sub_e807a80_rsp) >= 0x21, "sub_0xe807a80 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - the function tail-calls sub_e935700 which returns void*,
// and the null-check path returns with unspecified RAX (garbage). Match the tail-call ABI.
void* sub_e807a80(void* self);

} // namespace native::helpers