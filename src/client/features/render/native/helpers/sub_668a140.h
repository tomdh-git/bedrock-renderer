#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_668a140, reverse-engineered from the disassembly
// of [0x668a140, 0x668a536), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_668a140_rcx {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 7  (R/W cited: 0x668a21c:R)
    std::uint8_t pad0x08[0x30];   // +0x08..+0x37 padding (no observed access)
    std::uint64_t f38;   // +0x38: std::uint64_t R  (R/W cited: 0x668a4c0:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_668a140_rdx {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] W  (R/W cited: 0x668a3d2:W)
    std::uint8_t f10;   // +0x10: std::uint8_t W  (R/W cited: 0x668a3df:W, 0x668a408:W, 0x668a415:W)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_668a140_r8 {
    std::uint64_t f0;   // +0x00: std::uint64_t R  (R/W cited: 0x668a183:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    void* f10;   // +0x10: void* R // vtable-call slot(s) slot 0,slot 7  (R/W cited: 0x668a178:R)
    std::uint64_t f18;   // +0x18: std::uint64_t R  (R/W cited: 0x668a17c:R)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_668a140_r12 {
    std::uint8_t pad0x00[0x1];   // +0x00..+0x00 padding (no observed access)
    std::uint8_t f1;   // +0x01: std::uint8_t R  (R/W cited: 0x668a258:R)
    std::uint8_t pad0x02[0x26];   // +0x02..+0x27 padding (no observed access)
    std::uint8_t f28;   // +0x28: std::uint8_t R  (R/W cited: 0x668a22c:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_668a140_rax {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 7  (R/W cited: 0x668a19f:R, 0x668a2b7:R)
    void* f8;   // +0x08: void* R // vtable-call slot(s) slot 0,slot 2,slot 4,slot 7  (R/W cited: 0x668a21f:R)
    void* f10;   // +0x10: void* R // vtable-call slot(s) slot 0,slot 4,slot 7  (R/W cited: 0x668a194:R, 0x668a2ba:R)
    std::uint64_t f18;   // +0x18: std::uint64_t R  (R/W cited: 0x668a198:R)
    std::uint64_t f20;   // +0x20: std::uint64_t R  (R/W cited: 0x668a4d2:R)
    std::uint8_t pad0x28[0x10];   // +0x28..+0x37 padding (no observed access)
    void* f38;   // +0x38: void* R // vtable-call slot(s) slot 7  (R/W cited: 0x668a2a3:R)
};
#pragma pack(pop)

// Struct for base register rbp (stack frame) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_668a140_rbp {
    std::uint8_t pad0x00[0x3b8];   // +0x00..+0x3b7 padding (no observed access)
    void* f3b8;   // +0x3b8: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x668a1ca:R)
    std::uint8_t f3c0;   // +0x3c0: std::uint8_t R  (R/W cited: 0x668a384:R, 0x668a3a3:R)
    std::uint8_t pad0x3c1[0x2f];   // +0x3c1..+0x3ef padding (no observed access)
    std::uint8_t f3f0;   // +0x3f0: std::uint8_t R/W  (R/W cited: 0x668a3b7:R, 0x668a3cb:R, 0x668a3d8:W)
    std::uint8_t pad0x3f1[0xf];   // +0x3f1..+0x3ff padding (no observed access)
    std::uint8_t f400;   // +0x400: std::uint8_t R/W  (R/W cited: 0x668a351:W, 0x668a38b:R)
    std::uint8_t pad0x401[0xf];   // +0x401..+0x40f padding (no observed access)
    std::uint16_t f410;   // +0x410: std::uint16_t W  (R/W cited: 0x668a358:W)
    std::uint8_t pad0x412[0x6];   // +0x412..+0x417 padding (no observed access)
    void* f418[2];   // +0x418: void*[2] R/W // vtable-call slot(s) slot 4  (R/W cited: 0x668a376:W, 0x668a3f8:R)
    std::uint8_t f428;   // +0x428: std::uint8_t W  (R/W cited: 0x668a37d:W)
    std::uint8_t pad0x429[0x7];   // +0x429..+0x42f padding (no observed access)
    void* f430;   // +0x430: void* R // vtable-call slot(s) slot 0,slot 7  (R/W cited: 0x668a2be:R, 0x668a31f:R, 0x668a447:R)
    std::uint8_t pad0x438[0x8];   // +0x438..+0x43f padding (no observed access)
    void* f440;   // +0x440: void* R // vtable-call slot(s) slot 4  (R/W cited: 0x668a2d6:R)
    void* f448;   // +0x448: void* R // vtable-call slot(s) slot 4  (R/W cited: 0x668a315:R, 0x668a43a:R)
    void* f450;   // +0x450: void* R/W // vtable-call slot(s) slot 7  (R/W cited: 0x668a1d4:W, 0x668a1f1:R, 0x668a273:W, 0x668a2c5:R, 0x668a48c:R)
    std::uint8_t pad0x458[0x8];   // +0x458..+0x45f padding (no observed access)
    std::uint8_t f460;   // +0x460: std::uint8_t W  (R/W cited: 0x668a1db:W, 0x668a27a:W)
    std::uint8_t pad0x461[0x7];   // +0x461..+0x467 padding (no observed access)
    void* f468;   // +0x468: void* R/W // vtable-call slot(s) slot 4  (R/W cited: 0x668a281:W, 0x668a47f:R)
    std::uint8_t f470;   // +0x470: std::uint8_t R/W  (R/W cited: 0x668a186:W, 0x668a1b4:R, 0x668a2f0:W, 0x668a334:R)
    std::uint8_t pad0x471[0x7];   // +0x471..+0x477 padding (no observed access)
    std::uint8_t f478;   // +0x478: std::uint8_t W  (R/W cited: 0x668a18d:W)
    std::uint8_t pad0x479[0x7];   // +0x479..+0x47f padding (no observed access)
    std::uint16_t f480;   // +0x480: std::uint16_t W  (R/W cited: 0x668a1a2:W, 0x668a2f7:W)
    std::uint8_t pad0x482[0x6];   // +0x482..+0x487 padding (no observed access)
    void* f488[2];   // +0x488: void*[2] R/W // vtable-call slot(s) slot 4  (R/W cited: 0x668a1a9:W, 0x668a307:W, 0x668a361:R, 0x668a42c:R)
    void* f498;   // +0x498: void* R // vtable-call slot(s) slot 4  (R/W cited: 0x668a368:R)
    void* f4a0;   // +0x4a0: void* R/W // vtable-call slot(s) slot 0,slot 2,slot 4,slot 7  (R/W cited: 0x668a164:W, 0x668a29c:R, 0x668a40c:R, 0x668a419:R)
    std::uint64_t f4a8;   // +0x4a8: std::uint64_t W  (R/W cited: 0x668a159:W)
    std::uint8_t pad0x4b0[0x60];   // +0x4b0..+0x50f padding (no observed access)
    std::uint64_t f510;   // +0x510: std::uint64_t R  (R/W cited: 0x668a2b0:R)
    void* f518;   // +0x518: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 7  (R/W cited: 0x668a171:R)
    void* f520;   // +0x520: void* R  (R/W cited: 0x668a398:R)
    std::uint32_t f528;   // +0x528: std::uint32_t R  (R/W cited: 0x668a2e6:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_668a140_rbx {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 4  (R/W cited: 0x668a4cf:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_668a140_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // +0x20: std::uint64_t W  (R/W cited: 0x668a326:W, 0x668a51c:W)
    std::uint8_t f28;   // +0x28: std::uint8_t W  (R/W cited: 0x668a32b:W)
    std::uint8_t pad0x29[0x57];   // +0x29..+0x7f padding (no observed access)
    std::uint8_t f80;   // +0x80: std::uint8_t R  (R/W cited: 0x668a151:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_668a140_rcx, f0) == 0x0, "sub_0x668a140 rcx+0x0 field");
static_assert(offsetof(sub_668a140_rcx, f38) == 0x38, "sub_0x668a140 rcx+0x38 field");
static_assert(sizeof(sub_668a140_rcx) >= 0x40, "sub_0x668a140 rcx sizeof lower bound");

static_assert(offsetof(sub_668a140_rdx, f0) == 0x0, "sub_0x668a140 rdx+0x0 field");
static_assert(offsetof(sub_668a140_rdx, f10) == 0x10, "sub_0x668a140 rdx+0x10 field");
static_assert(sizeof(sub_668a140_rdx) >= 0x11, "sub_0x668a140 rdx sizeof lower bound");

static_assert(offsetof(sub_668a140_r8, f0) == 0x0, "sub_0x668a140 r8+0x0 field");
static_assert(offsetof(sub_668a140_r8, f10) == 0x10, "sub_0x668a140 r8+0x10 field");
static_assert(offsetof(sub_668a140_r8, f18) == 0x18, "sub_0x668a140 r8+0x18 field");
static_assert(sizeof(sub_668a140_r8) >= 0x20, "sub_0x668a140 r8 sizeof lower bound");

static_assert(offsetof(sub_668a140_r12, f1) == 0x1, "sub_0x668a140 r12+0x1 field");
static_assert(offsetof(sub_668a140_r12, f28) == 0x28, "sub_0x668a140 r12+0x28 field");
static_assert(sizeof(sub_668a140_r12) >= 0x29, "sub_0x668a140 r12 sizeof lower bound");

static_assert(offsetof(sub_668a140_rax, f0) == 0x0, "sub_0x668a140 rax+0x0 field");
static_assert(offsetof(sub_668a140_rax, f8) == 0x8, "sub_0x668a140 rax+0x8 field");
static_assert(offsetof(sub_668a140_rax, f10) == 0x10, "sub_0x668a140 rax+0x10 field");
static_assert(offsetof(sub_668a140_rax, f18) == 0x18, "sub_0x668a140 rax+0x18 field");
static_assert(offsetof(sub_668a140_rax, f20) == 0x20, "sub_0x668a140 rax+0x20 field");
static_assert(offsetof(sub_668a140_rax, f38) == 0x38, "sub_0x668a140 rax+0x38 field");
static_assert(sizeof(sub_668a140_rax) >= 0x40, "sub_0x668a140 rax sizeof lower bound");

static_assert(offsetof(sub_668a140_rbp, f3b8) == 0x3b8, "sub_0x668a140 rbp+0x3b8 field");
static_assert(offsetof(sub_668a140_rbp, f3c0) == 0x3c0, "sub_0x668a140 rbp+0x3c0 field");
static_assert(offsetof(sub_668a140_rbp, f3f0) == 0x3f0, "sub_0x668a140 rbp+0x3f0 field");
static_assert(offsetof(sub_668a140_rbp, f400) == 0x400, "sub_0x668a140 rbp+0x400 field");
static_assert(offsetof(sub_668a140_rbp, f410) == 0x410, "sub_0x668a140 rbp+0x410 field");
static_assert(offsetof(sub_668a140_rbp, f418) == 0x418, "sub_0x668a140 rbp+0x418 field");
static_assert(offsetof(sub_668a140_rbp, f428) == 0x428, "sub_0x668a140 rbp+0x428 field");
static_assert(offsetof(sub_668a140_rbp, f430) == 0x430, "sub_0x668a140 rbp+0x430 field");
static_assert(offsetof(sub_668a140_rbp, f440) == 0x440, "sub_0x668a140 rbp+0x440 field");
static_assert(offsetof(sub_668a140_rbp, f448) == 0x448, "sub_0x668a140 rbp+0x448 field");
static_assert(offsetof(sub_668a140_rbp, f450) == 0x450, "sub_0x668a140 rbp+0x450 field");
static_assert(offsetof(sub_668a140_rbp, f460) == 0x460, "sub_0x668a140 rbp+0x460 field");
static_assert(offsetof(sub_668a140_rbp, f468) == 0x468, "sub_0x668a140 rbp+0x468 field");
static_assert(offsetof(sub_668a140_rbp, f470) == 0x470, "sub_0x668a140 rbp+0x470 field");
static_assert(offsetof(sub_668a140_rbp, f478) == 0x478, "sub_0x668a140 rbp+0x478 field");
static_assert(offsetof(sub_668a140_rbp, f480) == 0x480, "sub_0x668a140 rbp+0x480 field");
static_assert(offsetof(sub_668a140_rbp, f488) == 0x488, "sub_0x668a140 rbp+0x488 field");
static_assert(offsetof(sub_668a140_rbp, f498) == 0x498, "sub_0x668a140 rbp+0x498 field");
static_assert(offsetof(sub_668a140_rbp, f4a0) == 0x4a0, "sub_0x668a140 rbp+0x4a0 field");
static_assert(offsetof(sub_668a140_rbp, f4a8) == 0x4a8, "sub_0x668a140 rbp+0x4a8 field");
static_assert(offsetof(sub_668a140_rbp, f510) == 0x510, "sub_0x668a140 rbp+0x510 field");
static_assert(offsetof(sub_668a140_rbp, f518) == 0x518, "sub_0x668a140 rbp+0x518 field");
static_assert(offsetof(sub_668a140_rbp, f520) == 0x520, "sub_0x668a140 rbp+0x520 field");
static_assert(offsetof(sub_668a140_rbp, f528) == 0x528, "sub_0x668a140 rbp+0x528 field");
static_assert(sizeof(sub_668a140_rbp) >= 0x52c, "sub_0x668a140 rbp sizeof lower bound");

static_assert(offsetof(sub_668a140_rbx, f0) == 0x0, "sub_0x668a140 rbx+0x0 field");
static_assert(sizeof(sub_668a140_rbx) >= 0x8, "sub_0x668a140 rbx sizeof lower bound");

static_assert(offsetof(sub_668a140_rsp, f20) == 0x20, "sub_0x668a140 rsp+0x20 field");
static_assert(offsetof(sub_668a140_rsp, f28) == 0x28, "sub_0x668a140 rsp+0x28 field");
static_assert(offsetof(sub_668a140_rsp, f80) == 0x80, "sub_0x668a140 rsp+0x80 field");
static_assert(sizeof(sub_668a140_rsp) >= 0x81, "sub_0x668a140 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - 8 arguments: rcx, rdx, r8, r9 plus the four stack
// arguments a5 at [entry_rsp+0x28], a6 at +0x30, a7 at +0x38 and a8 at +0x40.
uintptr_t sub_668a140(void* a1, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7, std::uint32_t a8);

} // namespace native::helpers