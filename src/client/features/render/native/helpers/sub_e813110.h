#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_e813110, reverse-engineered from the disassembly
// of [0xe813110, 0xe813307), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e813110_rcx {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0xe8132c3:R)
    std::uint8_t pad0x08[0x230];   // +0x08..+0x237 padding (no observed access)
    void* f238;   // // +0x238: void* R // vtable-call slot(s) slot 0  (R/W cited: 0xe813231:R)
    std::uint8_t pad0x240[0x19d18];   // +0x240..+0x19f57 padding (no observed access)
    void* f19f58;   // // +0x19f58: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 6,slot 7,slot 15,slot 26  (R/W cited: 0xe813152:R, 0xe813225:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e813110_rdx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 15,slot 26  (R/W cited: 0xe8131c3:R)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e813110_r12 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 15  (R/W cited: 0xe8132db:R)
    std::uint8_t pad0x08[0x28];   // +0x08..+0x2f padding (no observed access)
    std::uint64_t f30;   // // +0x30: std::uint64_t R  (R/W cited: 0xe8132d4:R)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e813110_r13 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 15  (R/W cited: 0xe81327e:R, 0xe813295:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0xe813277:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0xe81328e:RW)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e813110_rax {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 1,slot 15  (R/W cited: 0xe81326b:R, 0xe813282:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 15  (R/W cited: 0xe813299:R)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0  (R/W cited: 0xe81325d:R)
    std::uint8_t pad0x18[0x4];   // +0x18..+0x1b padding (no observed access)
    std::uint32_t f1c;   // // +0x1c: std::uint32_t R  (R/W cited: 0xe813267:R)
    std::uint8_t pad0x20[0x10];   // +0x20..+0x2f padding (no observed access)
    void* f30;   // // +0x30: void* R // vtable-call slot(s) slot 0  (R/W cited: 0xe813189:R)
    void* f38;   // // +0x38: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 15,slot 26  (R/W cited: 0xe813198:R)
    std::uint16_t f40;   // // +0x40: std::uint16_t R/W  (R/W cited: 0xe8131f0:R, 0xe813201:W)
    std::uint8_t pad0x42[0x36];   // +0x42..+0x77 padding (no observed access)
    std::uint64_t f78;   // // +0x78: std::uint64_t R  (R/W cited: 0xe8132de:R)
    std::uint8_t pad0x80[0x50];   // +0x80..+0xcf padding (no observed access)
    void* fd0;   // // +0xd0: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 15  (R/W cited: 0xe8131c6:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e813110_rsi {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0xe813222:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t R  (R/W cited: 0xe813218:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e813110_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint8_t f20;   // // +0x20: std::uint8_t W  (R/W cited: 0xe8132e7:W)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t W  (R/W cited: 0xe8132e2:W)
    std::uint8_t pad0x29[0x13];   // +0x29..+0x3b padding (no observed access)
    std::uint32_t f3c;   // // +0x3c: std::uint32_t R/W  (R/W cited: 0xe813139:W, 0xe8132c9:R)
    std::uint64_t f40;   // // +0x40: std::uint64_t R/W  (R/W cited: 0xe81322c:W, 0xe8132cf:R)
    void* f48;   // // +0x48: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 15  (R/W cited: 0xe8131a0:W, 0xe8131cd:R, 0xe81323c:R, 0xe813253:R)
    void* f50;   // // +0x50: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0xe8131a9:W, 0xe813258:R)
    std::uint32_t f58;   // // +0x58: std::uint32_t R/W  (R/W cited: 0xe8131ae:W, 0xe81324f:R)
    std::uint8_t f5c;   // // +0x5c: std::uint8_t W  (R/W cited: 0xe8131b6:W)
    std::uint8_t pad0x5d[0x3];   // +0x5d..+0x5f padding (no observed access)
    std::uint32_t f60;   // // +0x60: std::uint32_t W  (R/W cited: 0xe8131bb:W)
    std::uint8_t pad0x64[0x7c];   // +0x64..+0xdf padding (no observed access)
    void* fe0;   // // +0xe0: void* R // vtable-call slot(s) slot 0  (R/W cited: 0xe81313e:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e813110_rcx, f0) == 0x0, "sub_0xe813110 rcx+0x0 field");
static_assert(offsetof(sub_e813110_rcx, f238) == 0x238, "sub_0xe813110 rcx+0x238 field");
static_assert(offsetof(sub_e813110_rcx, f19f58) == 0x19f58, "sub_0xe813110 rcx+0x19f58 field");
static_assert(sizeof(sub_e813110_rcx) >= 0x19f60, "sub_0xe813110 rcx sizeof lower bound");

static_assert(offsetof(sub_e813110_rdx, f0) == 0x0, "sub_0xe813110 rdx+0x0 field");
static_assert(sizeof(sub_e813110_rdx) >= 0x8, "sub_0xe813110 rdx sizeof lower bound");

static_assert(offsetof(sub_e813110_r12, f0) == 0x0, "sub_0xe813110 r12+0x0 field");
static_assert(offsetof(sub_e813110_r12, f30) == 0x30, "sub_0xe813110 r12+0x30 field");
static_assert(sizeof(sub_e813110_r12) >= 0x38, "sub_0xe813110 r12 sizeof lower bound");

static_assert(offsetof(sub_e813110_r13, f0) == 0x0, "sub_0xe813110 r13+0x0 field");
static_assert(offsetof(sub_e813110_r13, f8) == 0x8, "sub_0xe813110 r13+0x8 field");
static_assert(offsetof(sub_e813110_r13, fc) == 0xc, "sub_0xe813110 r13+0xc field");
static_assert(sizeof(sub_e813110_r13) >= 0x10, "sub_0xe813110 r13 sizeof lower bound");

static_assert(offsetof(sub_e813110_rax, f0) == 0x0, "sub_0xe813110 rax+0x0 field");
static_assert(offsetof(sub_e813110_rax, f8) == 0x8, "sub_0xe813110 rax+0x8 field");
static_assert(offsetof(sub_e813110_rax, f10) == 0x10, "sub_0xe813110 rax+0x10 field");
static_assert(offsetof(sub_e813110_rax, f1c) == 0x1c, "sub_0xe813110 rax+0x1c field");
static_assert(offsetof(sub_e813110_rax, f30) == 0x30, "sub_0xe813110 rax+0x30 field");
static_assert(offsetof(sub_e813110_rax, f38) == 0x38, "sub_0xe813110 rax+0x38 field");
static_assert(offsetof(sub_e813110_rax, f40) == 0x40, "sub_0xe813110 rax+0x40 field");
static_assert(offsetof(sub_e813110_rax, f78) == 0x78, "sub_0xe813110 rax+0x78 field");
static_assert(offsetof(sub_e813110_rax, fd0) == 0xd0, "sub_0xe813110 rax+0xd0 field");
static_assert(sizeof(sub_e813110_rax) >= 0xd8, "sub_0xe813110 rax sizeof lower bound");

static_assert(offsetof(sub_e813110_rsi, f0) == 0x0, "sub_0xe813110 rsi+0x0 field");
static_assert(offsetof(sub_e813110_rsi, f8) == 0x8, "sub_0xe813110 rsi+0x8 field");
static_assert(sizeof(sub_e813110_rsi) >= 0xc, "sub_0xe813110 rsi sizeof lower bound");

static_assert(offsetof(sub_e813110_rsp, f20) == 0x20, "sub_0xe813110 rsp+0x20 field");
static_assert(offsetof(sub_e813110_rsp, f28) == 0x28, "sub_0xe813110 rsp+0x28 field");
static_assert(offsetof(sub_e813110_rsp, f3c) == 0x3c, "sub_0xe813110 rsp+0x3c field");
static_assert(offsetof(sub_e813110_rsp, f40) == 0x40, "sub_0xe813110 rsp+0x40 field");
static_assert(offsetof(sub_e813110_rsp, f48) == 0x48, "sub_0xe813110 rsp+0x48 field");
static_assert(offsetof(sub_e813110_rsp, f50) == 0x50, "sub_0xe813110 rsp+0x50 field");
static_assert(offsetof(sub_e813110_rsp, f58) == 0x58, "sub_0xe813110 rsp+0x58 field");
static_assert(offsetof(sub_e813110_rsp, f5c) == 0x5c, "sub_0xe813110 rsp+0x5c field");
static_assert(offsetof(sub_e813110_rsp, f60) == 0x60, "sub_0xe813110 rsp+0x60 field");
static_assert(offsetof(sub_e813110_rsp, fe0) == 0xe0, "sub_0xe813110 rsp+0xe0 field");
static_assert(sizeof(sub_e813110_rsp) >= 0xe8, "sub_0xe813110 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [proven] from the listing:
//   rcx = self (sub_e813110_rcx*), dx = index (u16), r8 = arg3 (u32),
//   r9 = arg4/cap (u32), [rsp+0x28] at entry = buffer* (sub_e813110_rsi*, 5th stack arg).
// Return: rax = result of the final f30 vtable[15] call on the normal path; on the block-0
// early-exit path the original returns the caller's rax, which is indeterminate, so 0 is
// returned here as the best available faithful value.
uintptr_t sub_e813110(void* self, std::uint16_t idx, std::uint32_t arg3, std::uint32_t arg4,
                      sub_e813110_rsi* buf);

} // namespace native::helpers
