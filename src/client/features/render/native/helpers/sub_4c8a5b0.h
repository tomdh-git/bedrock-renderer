#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for insert<EditorHighlight> thin clone (Effect tag 8), fully reversed, reverse-engineered from the disassembly
// of [0x4c8a5b0, 0x4c8a6e9), Minecraft Windows 1.26.62.01. Offsets/widths/signedness
// come straight from the instruction operands.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for the self object (rcx at entry, held in rsi) [proven base]
#pragma pack(push, 1)
struct sub_4c8a5b0_rcx {
    void* f0;   // +0x00: vtable pointer R (R/W cited: 0x4c8a628:R)
};
#pragma pack(pop)

// Struct for the vtable reached from self->f0 (rax = [self]) [proven base]
#pragma pack(push, 1)
struct sub_4c8a5b0_rax {
    std::uint8_t pad0x00[0x360];   // +0x00..+0x35f padding (no observed access)
    std::uint64_t f360;   // +0x360: function pointer R (R/W cited: 0x4c8a62b:R) vtable slot 0x6c
};
#pragma pack(pop)

// Struct for the per-thread guard block reached through gs:[0x58] and the TLS index at 0x128767c8.
#pragma pack(push, 1)
struct sub_4c8a5b0_tls {
    std::uint8_t pad0x00[0x4];   // +0x00..+0x03 padding (no observed access)
    std::int32_t f4;   // +0x04: std::int32_t R (R/W cited: 0x4c8a5ea:R)
};
#pragma pack(pop)

// Struct for base register rbp (frame pointer at rsp+0x80) [proven base]
// Packed so every declared field sits exactly at its observed offset.
#pragma pack(push, 1)
struct sub_4c8a5b0_rbp {
    void* f0;   // +0x00: void* W (R/W cited: 0x4c8a68a:W) source string pointer
    std::uint64_t f8;   // +0x08: std::uint64_t W (R/W cited: 0x4c8a68e:W) string length 0x15
    void* f10;   // +0x10: void* W (R/W cited: 0x4c8a620:W) effect value
    std::uint8_t f18;   // +0x18: std::uint8_t W (R/W cited: 0x4c8a624:W) effect tag 8
    std::uint8_t pad0x19[0x7];   // +0x19..+0x1f padding (no observed access)
    void* f20;   // +0x20: void* W (R/W cited: 0x4c8a5f9:W, 0x4c8a646:R) container address
    std::uint8_t f28;   // +0x28: std::uint8_t R/W (R/W cited: 0x4c8a5fd:W, 0x4c8a61d:W, 0x4c8a640:R)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    std::uint8_t f30;   // +0x30: buffer start, address taken at 0x4c8a601
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding (no observed access)
    std::uint64_t f38;   // +0x38: std::uint64_t W (R/W cited: 0x4c8a605:W) zeroed
    std::uint64_t f40;   // +0x40: std::uint64_t W (R/W cited: 0x4c8a5c3:W) frame cookie -2
};
#pragma pack(pop)

// Frame area below rbp (rbp-0x80 .. rbp-0x01). Fields are at offsets relative to rbp-0x80.
#pragma pack(push, 1)
struct sub_4c8a5b0_below {
    std::uint8_t pad0x00[0x30];   // +0x00..+0x2f padding (no observed access)
    std::uint8_t f30[0x38];   // +0x30..+0x67: source buffer at rbp-0x50 passed to sub_39a7d40 as r8
    std::uint8_t f68;   // +0x68: std::uint8_t W (R/W cited: 0x4c8a60d:W) at rbp-0x18
    std::uint8_t pad0x69[0x7];   // +0x69..+0x6f padding (no observed access)
    std::uint64_t f70[2];   // +0x70: std::uint64_t[2] W (R/W cited: 0x4c8a69d:W) 16-byte constant at rbp-0x10
};
#pragma pack(pop)

// Struct for the outgoing stack argument area (rsp relative) [proven base]
#pragma pack(push, 1)
struct sub_4c8a5b0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint32_t f20;   // +0x20: std::uint32_t W (R/W cited: 0x4c8a6ad:W) 5th argument
    std::uint8_t pad0x24[0x4];   // +0x24..+0x27 padding (no observed access)
    void* f28;   // +0x28: void* W (R/W cited: 0x4c8a6a8:W) 6th argument
    std::uint8_t pad0x30[0x50];   // +0x30..+0x7f padding (no observed access)
    std::uint8_t f80;   // +0x80: std::uint8_t R (R/W cited: 0x4c8a5bb:R) frame pointer marker
};
#pragma pack(pop)

// Whole emulated frame: 0x80 bytes below rbp followed by the rbp-relative slots.
#pragma pack(push, 1)
struct sub_4c8a5b0_frame {
    sub_4c8a5b0_below below;   // +0x00..+0x7f
    sub_4c8a5b0_rbp at;   // +0x80
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_4c8a5b0_rcx, f0) == 0x0, "sub_0x4c8a5b0 rcx+0x0 field");
static_assert(sizeof(sub_4c8a5b0_rcx) >= 0x8, "sub_0x4c8a5b0 rcx sizeof lower bound");

static_assert(offsetof(sub_4c8a5b0_rax, f360) == 0x360, "sub_0x4c8a5b0 rax+0x360 field");
static_assert(sizeof(sub_4c8a5b0_rax) >= 0x368, "sub_0x4c8a5b0 rax sizeof lower bound");

static_assert(offsetof(sub_4c8a5b0_tls, f4) == 0x4, "sub_0x4c8a5b0 tls+0x4 field");
static_assert(sizeof(sub_4c8a5b0_tls) >= 0x8, "sub_0x4c8a5b0 tls sizeof lower bound");

static_assert(offsetof(sub_4c8a5b0_rbp, f0) == 0x0, "sub_0x4c8a5b0 rbp+0x0 field");
static_assert(offsetof(sub_4c8a5b0_rbp, f8) == 0x8, "sub_0x4c8a5b0 rbp+0x8 field");
static_assert(offsetof(sub_4c8a5b0_rbp, f10) == 0x10, "sub_0x4c8a5b0 rbp+0x10 field");
static_assert(offsetof(sub_4c8a5b0_rbp, f18) == 0x18, "sub_0x4c8a5b0 rbp+0x18 field");
static_assert(offsetof(sub_4c8a5b0_rbp, f20) == 0x20, "sub_0x4c8a5b0 rbp+0x20 field");
static_assert(offsetof(sub_4c8a5b0_rbp, f28) == 0x28, "sub_0x4c8a5b0 rbp+0x28 field");
static_assert(offsetof(sub_4c8a5b0_rbp, f30) == 0x30, "sub_0x4c8a5b0 rbp+0x30 field");
static_assert(offsetof(sub_4c8a5b0_rbp, f38) == 0x38, "sub_0x4c8a5b0 rbp+0x38 field");
static_assert(offsetof(sub_4c8a5b0_rbp, f40) == 0x40, "sub_0x4c8a5b0 rbp+0x40 field");
static_assert(sizeof(sub_4c8a5b0_rbp) >= 0x48, "sub_0x4c8a5b0 rbp sizeof lower bound");

static_assert(offsetof(sub_4c8a5b0_below, f30) == 0x30, "sub_0x4c8a5b0 below+0x30 field");
static_assert(offsetof(sub_4c8a5b0_below, f68) == 0x68, "sub_0x4c8a5b0 below+0x68 field");
static_assert(offsetof(sub_4c8a5b0_below, f70) == 0x70, "sub_0x4c8a5b0 below+0x70 field");
static_assert(sizeof(sub_4c8a5b0_below) >= 0x80, "sub_0x4c8a5b0 below sizeof lower bound");

static_assert(offsetof(sub_4c8a5b0_rsp, f20) == 0x20, "sub_0x4c8a5b0 rsp+0x20 field");
static_assert(offsetof(sub_4c8a5b0_rsp, f28) == 0x28, "sub_0x4c8a5b0 rsp+0x28 field");
static_assert(offsetof(sub_4c8a5b0_rsp, f80) == 0x80, "sub_0x4c8a5b0 rsp+0x80 field");
static_assert(sizeof(sub_4c8a5b0_rsp) >= 0x81, "sub_0x4c8a5b0 rsp sizeof lower bound");

static_assert(offsetof(sub_4c8a5b0_frame, at) == 0x80, "sub_0x4c8a5b0 frame rbp offset");

// Signature (x64 Microsoft ABI): rcx = self object (vtable pointer at +0x0), rdx = effect value.
// The function writes through the frame and returns with no explicit value.
void sub_4c8a5b0(void* self, void* arg2);

} // namespace native::helpers
