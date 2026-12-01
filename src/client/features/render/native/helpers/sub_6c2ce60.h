#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6c2ce60, reverse-engineered from the disassembly
// of [0x6c2ce60, 0x6c2d4c1), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.

#pragma pack(push, 1)
struct sub_6c2ce60_rcx {
    std::uint8_t pad0x00[0xb08];   // +0x00..+0xb07 padding (no observed access)
    std::uint64_t fb08;            // +0xb08: std::uint64_t R  (R/W cited: 0x6c2d027:R)
    std::uint8_t pad0xb10[0x8];    // +0xb10..+0xb17 padding (no observed access)
    std::uint64_t fb18;            // +0xb18: std::uint64_t R  (R/W cited: 0x6c2d02e:R)
    std::uint8_t pad0xb20[0x10];   // +0xb20..+0xb2f padding (no observed access)
    std::uint64_t fb30;            // +0xb30: std::uint64_t R  (R/W cited: 0x6c2d018:R)
    std::uint8_t pad0xb38[0x1c8];  // +0xb38..+0xcff padding (no observed access)
    std::uint64_t fd00;            // +0xd00: std::uint64_t R  (R/W cited: 0x6c2ce83:R, 0x6c2ce8c:R)
    std::uint8_t pad0xd08[0x8];    // +0xd08..+0xd0f padding (no observed access)
    std::uint64_t fd10;            // +0xd10: std::uint64_t R  (R/W cited: 0x6c2ce96:R)
    std::uint64_t fd18;            // +0xd18: std::uint64_t R  (R/W cited: 0x6c2ce74:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6c2ce60_r8 {
    std::uint64_t f0;              // +0x00: std::uint64_t R  (R/W cited: 0x6c2ce93:R)
    void* f8;                      // +0x08: void* R  (R/W cited: 0x6c2ce70:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6c2ce60_r13 {
    std::uint8_t pad0x00[0x8];     // +0x00..+0x07 padding (no observed access)
    std::uint64_t f8;              // +0x08: std::uint64_t R  (R/W cited: 0x6c2d0e5:R)
    std::uint64_t f10;             // +0x10: std::uint64_t R  (R/W cited: 0x6c2d067:R, 0x6c2d080:R)
    std::uint8_t pad0x18[0x8];     // +0x18..+0x1f padding (no observed access)
    std::uint8_t f20;              // +0x20: std::uint8_t R  (R/W cited: 0x6c2d06b:R, 0x6c2d084:R)
    std::uint8_t pad0x21[0x7];     // +0x21..+0x27 padding (no observed access)
    std::uint64_t f28;             // +0x28: std::uint64_t R  (R/W cited: 0x6c2d060:R)
    std::uint8_t f30;              // +0x30: std::uint8_t R  (R/W cited: 0x6c2d054:R, 0x6c2d0e9:R)
    std::uint8_t pad0x31[0x7];     // +0x31..+0x37 padding (no observed access)
    std::uint64_t f38;             // +0x38: std::uint64_t R  (R/W cited: 0x6c2d0a5:R, 0x6c2d0b1:R)
    std::uint8_t pad0x40[0x8];     // +0x40..+0x47 padding (no observed access)
    std::uint8_t f48;              // +0x48: std::uint8_t R  (R/W cited: 0x6c2d0a9:R, 0x6c2d0b5:R)
    std::uint8_t pad0x49[0x7];     // +0x49..+0x4f padding (no observed access)
    std::uint64_t f50;             // +0x50: std::uint64_t R  (R/W cited: 0x6c2d09e:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6c2ce60_rax {
    std::uint8_t f0;               // +0x00: std::uint8_t RW/W  (R/W cited: 0x6c2cee9:RW, 0x6c2d49f:W)
    std::uint8_t pad0x01[0x7];     // +0x01..+0x07 padding (no observed access)
    std::uint8_t f8;               // +0x08: std::uint8_t W  (R/W cited: 0x6c2d4ad:W)
};
#pragma pack(pop)

// (no non-negative-offset fields; base only used for stack/scratch accesses)

#pragma pack(push, 1)
struct sub_6c2ce60_rsi {
    std::uint8_t pad0x00[0x8];     // +0x00..+0x07 padding (no observed access)
    void* f8;                      // +0x08: void* R // vtable-call slot(s) slot 1,slot 2,slot 5,slot 7,slot 10  (R/W cited: 0x6c2d239:R, 0x6c2d485:R)
    std::uint64_t f10;             // +0x10: std::uint64_t R  (R/W cited: 0x6c2d417:R, 0x6c2d430:R)
    std::uint8_t pad0x18[0x8];     // +0x18..+0x1f padding (no observed access)
    std::uint8_t f20;              // +0x20: std::uint8_t R  (R/W cited: 0x6c2d41b:R, 0x6c2d434:R)
    std::uint8_t pad0x21[0x7];     // +0x21..+0x27 padding (no observed access)
    std::uint64_t f28;             // +0x28: std::uint64_t R  (R/W cited: 0x6c2d410:R)
    std::uint8_t f30;              // +0x30: std::uint8_t R  (R/W cited: 0x6c2d1d1:R, 0x6c2d23d:R, 0x6c2d402:R, 0x6c2d489:R)
    std::uint8_t pad0x31[0x7];     // +0x31..+0x37 padding (no observed access)
    std::uint64_t f38;             // +0x38: std::uint64_t R  (R/W cited: 0x6c2d1e7:R, 0x6c2d200:R, 0x6c2d455:R, 0x6c2d461:R)
    std::uint8_t pad0x40[0x8];     // +0x40..+0x47 padding (no observed access)
    std::uint8_t f48;              // +0x48: std::uint8_t R  (R/W cited: 0x6c2d1eb:R, 0x6c2d204:R, 0x6c2d459:R, 0x6c2d465:R)
    std::uint8_t pad0x49[0x7];     // +0x49..+0x4f padding (no observed access)
    std::uint64_t f50;             // +0x50: std::uint64_t R  (R/W cited: 0x6c2d1e0:R, 0x6c2d44e:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6c2ce60_rsp {
    std::uint8_t pad0x00[0x20];    // +0x00..+0x1f padding (no observed access)
    void* f20;                     // +0x20: void* R/W  (R/W cited: 0x6c2ce7c:W, 0x6c2d49a:R, 0x6c2d4a8:R)
    void* f28;                     // +0x28: void* R/W // vtable-call slot(s) slot 1,slot 2,slot 5,slot 7,slot 10  (R/W cited: 0x6c2d01f:W, 0x6c2d11b:R, 0x6c2d12c:R, 0x6c2d149:R, 0x6c2d25a:R, 0x6c2d292:R, 0x6c2d2ac:R)
    std::uint64_t f30;             // +0x30: std::uint64_t R/W  (R/W cited: 0x6c2d041:W, 0x6c2d0f9:R, 0x6c2d24f:R, 0x6c2d26a:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_6c2ce60_rcx, fb08) == 0xb08, "sub_0x6c2ce60 rcx+0xb08 field");
static_assert(offsetof(sub_6c2ce60_rcx, fb18) == 0xb18, "sub_0x6c2ce60 rcx+0xb18 field");
static_assert(offsetof(sub_6c2ce60_rcx, fb30) == 0xb30, "sub_0x6c2ce60 rcx+0xb30 field");
static_assert(offsetof(sub_6c2ce60_rcx, fd00) == 0xd00, "sub_0x6c2ce60 rcx+0xd00 field");
static_assert(offsetof(sub_6c2ce60_rcx, fd10) == 0xd10, "sub_0x6c2ce60 rcx+0xd10 field");
static_assert(offsetof(sub_6c2ce60_rcx, fd18) == 0xd18, "sub_0x6c2ce60 rcx+0xd18 field");
static_assert(sizeof(sub_6c2ce60_rcx) >= 0xd20, "sub_0x6c2ce60 rcx sizeof lower bound");

static_assert(offsetof(sub_6c2ce60_r8, f0) == 0x0, "sub_0x6c2ce60 r8+0x0 field");
static_assert(offsetof(sub_6c2ce60_r8, f8) == 0x8, "sub_0x6c2ce60 r8+0x8 field");
static_assert(sizeof(sub_6c2ce60_r8) >= 0x10, "sub_0x6c2ce60 r8 sizeof lower bound");

static_assert(offsetof(sub_6c2ce60_r13, f8) == 0x8, "sub_0x6c2ce60 r13+0x8 field");
static_assert(offsetof(sub_6c2ce60_r13, f10) == 0x10, "sub_0x6c2ce60 r13+0x10 field");
static_assert(offsetof(sub_6c2ce60_r13, f20) == 0x20, "sub_0x6c2ce60 r13+0x20 field");
static_assert(offsetof(sub_6c2ce60_r13, f28) == 0x28, "sub_0x6c2ce60 r13+0x28 field");
static_assert(offsetof(sub_6c2ce60_r13, f30) == 0x30, "sub_0x6c2ce60 r13+0x30 field");
static_assert(offsetof(sub_6c2ce60_r13, f38) == 0x38, "sub_0x6c2ce60 r13+0x38 field");
static_assert(offsetof(sub_6c2ce60_r13, f48) == 0x48, "sub_0x6c2ce60 r13+0x48 field");
static_assert(offsetof(sub_6c2ce60_r13, f50) == 0x50, "sub_0x6c2ce60 r13+0x50 field");
static_assert(sizeof(sub_6c2ce60_r13) >= 0x58, "sub_0x6c2ce60 r13 sizeof lower bound");

static_assert(offsetof(sub_6c2ce60_rax, f0) == 0x0, "sub_0x6c2ce60 rax+0x0 field");
static_assert(offsetof(sub_6c2ce60_rax, f8) == 0x8, "sub_0x6c2ce60 rax+0x8 field");
static_assert(sizeof(sub_6c2ce60_rax) >= 0x9, "sub_0x6c2ce60 rax sizeof lower bound");

static_assert(offsetof(sub_6c2ce60_rsi, f8) == 0x8, "sub_0x6c2ce60 rsi+0x8 field");
static_assert(offsetof(sub_6c2ce60_rsi, f10) == 0x10, "sub_0x6c2ce60 rsi+0x10 field");
static_assert(offsetof(sub_6c2ce60_rsi, f20) == 0x20, "sub_0x6c2ce60 rsi+0x20 field");
static_assert(offsetof(sub_6c2ce60_rsi, f28) == 0x28, "sub_0x6c2ce60 rsi+0x28 field");
static_assert(offsetof(sub_6c2ce60_rsi, f30) == 0x30, "sub_0x6c2ce60 rsi+0x30 field");
static_assert(offsetof(sub_6c2ce60_rsi, f38) == 0x38, "sub_0x6c2ce60 rsi+0x38 field");
static_assert(offsetof(sub_6c2ce60_rsi, f48) == 0x48, "sub_0x6c2ce60 rsi+0x48 field");
static_assert(offsetof(sub_6c2ce60_rsi, f50) == 0x50, "sub_0x6c2ce60 rsi+0x50 field");
static_assert(sizeof(sub_6c2ce60_rsi) >= 0x58, "sub_0x6c2ce60 rsi sizeof lower bound");

static_assert(offsetof(sub_6c2ce60_rsp, f20) == 0x20, "sub_0x6c2ce60 rsp+0x20 field");
static_assert(offsetof(sub_6c2ce60_rsp, f28) == 0x28, "sub_0x6c2ce60 rsp+0x28 field");
static_assert(offsetof(sub_6c2ce60_rsp, f30) == 0x30, "sub_0x6c2ce60 rsp+0x30 field");
static_assert(sizeof(sub_6c2ce60_rsp) >= 0x38, "sub_0x6c2ce60 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI). rcx = self object, rdx = output {void* ptr; uint8_t flag;},
// r8 = input {const void* ptr; uint64_t len;}. Return value is rax at epilogue.
uintptr_t sub_6c2ce60(void* self, void* out, const void* in);

} // namespace native::helpers
