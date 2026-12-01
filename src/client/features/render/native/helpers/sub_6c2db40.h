#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6c2db40, reverse-engineered from the disassembly
// of [0x6c2db40, 0x6c2e1a1), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6c2db40_rcx {
    std::uint8_t pad0x00[0xb88];   // +0x00..+0xb87 padding (no observed access)
    std::uint64_t fb88;            // +0xb88: std::uint64_t R  (R/W cited: 0x6c2dd07:R)
    std::uint8_t pad0xb90[0x8];    // +0xb90..+0xb97 padding (no observed access)
    std::uint64_t fb98;            // +0xb98: std::uint64_t R  (R/W cited: 0x6c2dd0e:R)
    std::uint8_t pad0xba0[0x10];   // +0xba0..+0xbaf padding (no observed access)
    std::uint64_t fbb0;            // +0xbb0: std::uint64_t R  (R/W cited: 0x6c2dcf8:R)
    std::uint8_t pad0xbb8[0x148];  // +0xbb8..+0xcff padding (no observed access)
    std::uint64_t fd00;            // +0xd00: std::uint64_t R  (R/W cited: 0x6c2db63:R, 0x6c2db6c:R)
    std::uint8_t pad0xd08[0x8];    // +0xd08..+0xd0f padding (no observed access)
    std::uint64_t fd10;            // +0xd10: std::uint64_t R  (R/W cited: 0x6c2db76:R)
    std::uint64_t fd18;            // +0xd18: std::uint64_t R  (R/W cited: 0x6c2db54:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_6c2db40_r8 {
    std::uint64_t f0;   // +0x00: std::uint64_t R  (R/W cited: 0x6c2db73:R)
    void* f8;           // +0x08: void* R  (R/W cited: 0x6c2db50:R)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_6c2db40_r13 {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint64_t f8;            // +0x08: std::uint64_t R  (R/W cited: 0x6c2ddc5:R)
    std::uint64_t f10;           // +0x10: std::uint64_t R  (R/W cited: 0x6c2dd47:R, 0x6c2dd60:R)
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f padding (no observed access)
    std::uint8_t f20;            // +0x20: std::uint8_t R  (R/W cited: 0x6c2dd4b:R, 0x6c2dd64:R)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    std::uint64_t f28;           // +0x28: std::uint64_t R  (R/W cited: 0x6c2dd40:R)
    std::uint8_t f30;            // +0x30: std::uint8_t R  (R/W cited: 0x6c2dd34:R, 0x6c2ddc9:R)
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding (no observed access)
    std::uint64_t f38;           // +0x38: std::uint64_t R  (R/W cited: 0x6c2dd85:R, 0x6c2dd91:R)
    std::uint8_t pad0x40[0x8];   // +0x40..+0x47 padding (no observed access)
    std::uint8_t f48;            // +0x48: std::uint8_t R  (R/W cited: 0x6c2dd89:R, 0x6c2dd95:R)
    std::uint8_t pad0x49[0x7];   // +0x49..+0x4f padding (no observed access)
    std::uint64_t f50;           // +0x50: std::uint64_t R  (R/W cited: 0x6c2dd7e:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// f0 at +0x0 is written as an 8-byte pointer (mov [rax], rsi at 0x6c2e17f), so typed uintptr_t.
#pragma pack(push, 1)
struct sub_6c2db40_rax {
    std::uintptr_t f0;   // +0x00: std::uintptr_t W  (R/W cited: 0x6c2e17f:W)
    std::uint8_t f8;     // +0x08: std::uint8_t W  (R/W cited: 0x6c2e18d:W)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_6c2db40_rsi {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* f8;            // +0x08: void* R // vtable-call slot(s) slot 1,slot 2,slot 5,slot 7,slot 10  (R/W cited: 0x6c2df19:R, 0x6c2e165:R)
    std::uint64_t f10;   // +0x10: std::uint64_t R  (R/W cited: 0x6c2e0f7:R, 0x6c2e110:R)
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f padding (no observed access)
    std::uint8_t f20;    // +0x20: std::uint8_t R  (R/W cited: 0x6c2e0fb:R, 0x6c2e114:R)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    std::uint64_t f28;   // +0x28: std::uint64_t R  (R/W cited: 0x6c2e0f0:R)
    std::uint8_t f30;    // +0x30: std::uint8_t R  (R/W cited: 0x6c2deb1:R, 0x6c2df1d:R, 0x6c2e0e2:R, 0x6c2e169:R)
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding (no observed access)
    std::uint64_t f38;   // +0x38: std::uint64_t R  (R/W cited: 0x6c2dec7:R, 0x6c2dee0:R, 0x6c2e135:R, 0x6c2e141:R)
    std::uint8_t pad0x40[0x8];   // +0x40..+0x47 padding (no observed access)
    std::uint8_t f48;    // +0x48: std::uint8_t R  (R/W cited: 0x6c2decb:R, 0x6c2dee4:R, 0x6c2e139:R, 0x6c2e145:R)
    std::uint8_t pad0x49[0x7];   // +0x49..+0x4f padding (no observed access)
    std::uint64_t f50;   // +0x50: std::uint64_t R  (R/W cited: 0x6c2dec0:R, 0x6c2e12e:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_6c2db40_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    void* f20;            // +0x20: void* R/W  (R/W cited: 0x6c2db5c:W, 0x6c2e17a:R, 0x6c2e188:R)
    void* f28;            // +0x28: void* R/W // vtable-call slot(s) slot 1,slot 2,slot 5,slot 7,slot 10  (R/W cited: 0x6c2dcff:W, 0x6c2ddfb:R, 0x6c2de0c:R, 0x6c2de29:R, 0x6c2df3a:R, 0x6c2df72:R, 0x6c2df8c:R)
    std::uint64_t f30;    // +0x30: std::uint64_t R/W  (R/W cited: 0x6c2dd21:W, 0x6c2ddd9:R, 0x6c2df2f:R, 0x6c2df4a:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_6c2db40_rcx, fb88) == 0xb88, "sub_0x6c2db40 rcx+0xb88 field");
static_assert(offsetof(sub_6c2db40_rcx, fb98) == 0xb98, "sub_0x6c2db40 rcx+0xb98 field");
static_assert(offsetof(sub_6c2db40_rcx, fbb0) == 0xbb0, "sub_0x6c2db40 rcx+0xbb0 field");
static_assert(offsetof(sub_6c2db40_rcx, fd00) == 0xd00, "sub_0x6c2db40 rcx+0xd00 field");
static_assert(offsetof(sub_6c2db40_rcx, fd10) == 0xd10, "sub_0x6c2db40 rcx+0xd10 field");
static_assert(offsetof(sub_6c2db40_rcx, fd18) == 0xd18, "sub_0x6c2db40 rcx+0xd18 field");
static_assert(sizeof(sub_6c2db40_rcx) >= 0xd20, "sub_0x6c2db40 rcx sizeof lower bound");

static_assert(offsetof(sub_6c2db40_r8, f0) == 0x0, "sub_0x6c2db40 r8+0x0 field");
static_assert(offsetof(sub_6c2db40_r8, f8) == 0x8, "sub_0x6c2db40 r8+0x8 field");
static_assert(sizeof(sub_6c2db40_r8) >= 0x10, "sub_0x6c2db40 r8 sizeof lower bound");

static_assert(offsetof(sub_6c2db40_r13, f8) == 0x8, "sub_0x6c2db40 r13+0x8 field");
static_assert(offsetof(sub_6c2db40_r13, f10) == 0x10, "sub_0x6c2db40 r13+0x10 field");
static_assert(offsetof(sub_6c2db40_r13, f20) == 0x20, "sub_0x6c2db40 r13+0x20 field");
static_assert(offsetof(sub_6c2db40_r13, f28) == 0x28, "sub_0x6c2db40 r13+0x28 field");
static_assert(offsetof(sub_6c2db40_r13, f30) == 0x30, "sub_0x6c2db40 r13+0x30 field");
static_assert(offsetof(sub_6c2db40_r13, f38) == 0x38, "sub_0x6c2db40 r13+0x38 field");
static_assert(offsetof(sub_6c2db40_r13, f48) == 0x48, "sub_0x6c2db40 r13+0x48 field");
static_assert(offsetof(sub_6c2db40_r13, f50) == 0x50, "sub_0x6c2db40 r13+0x50 field");
static_assert(sizeof(sub_6c2db40_r13) >= 0x58, "sub_0x6c2db40 r13 sizeof lower bound");

static_assert(offsetof(sub_6c2db40_rax, f0) == 0x0, "sub_0x6c2db40 rax+0x0 field");
static_assert(offsetof(sub_6c2db40_rax, f8) == 0x8, "sub_0x6c2db40 rax+0x8 field");
static_assert(sizeof(sub_6c2db40_rax) >= 0x8, "sub_0x6c2db40 rax sizeof lower bound");

static_assert(offsetof(sub_6c2db40_rsi, f8) == 0x8, "sub_0x6c2db40 rsi+0x8 field");
static_assert(offsetof(sub_6c2db40_rsi, f10) == 0x10, "sub_0x6c2db40 rsi+0x10 field");
static_assert(offsetof(sub_6c2db40_rsi, f20) == 0x20, "sub_0x6c2db40 rsi+0x20 field");
static_assert(offsetof(sub_6c2db40_rsi, f28) == 0x28, "sub_0x6c2db40 rsi+0x28 field");
static_assert(offsetof(sub_6c2db40_rsi, f30) == 0x30, "sub_0x6c2db40 rsi+0x30 field");
static_assert(offsetof(sub_6c2db40_rsi, f38) == 0x38, "sub_0x6c2db40 rsi+0x38 field");
static_assert(offsetof(sub_6c2db40_rsi, f48) == 0x48, "sub_0x6c2db40 rsi+0x48 field");
static_assert(offsetof(sub_6c2db40_rsi, f50) == 0x50, "sub_0x6c2db40 rsi+0x50 field");
static_assert(sizeof(sub_6c2db40_rsi) >= 0x58, "sub_0x6c2db40 rsi sizeof lower bound");

static_assert(offsetof(sub_6c2db40_rsp, f20) == 0x20, "sub_0x6c2db40 rsp+0x20 field");
static_assert(offsetof(sub_6c2db40_rsp, f28) == 0x28, "sub_0x6c2db40 rsp+0x28 field");
static_assert(offsetof(sub_6c2db40_rsp, f30) == 0x30, "sub_0x6c2db40 rsp+0x30 field");
static_assert(sizeof(sub_6c2db40_rsp) >= 0x38, "sub_0x6c2db40 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx=a0, rdx=a1 (output), r8=a2.
// Returns uintptr_t (the a1 output pointer).
uintptr_t sub_6c2db40(sub_6c2db40_rcx* a0, sub_6c2db40_rax* a1, sub_6c2db40_r8* a2);

} // namespace native::helpers
