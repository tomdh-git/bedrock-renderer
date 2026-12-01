#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6698610, reverse-engineered from the disassembly
// of [0x6698610, 0x6698b8b), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct FrameBuilder {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x6698668:R)
    void* f8;   // +0x08: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x6698af0:R, 0x6698b25:R)
    // +0x0c: std::uint32_t RW  (R/W cited: 0x6698662:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding (no observed access)
    void* f18;   // +0x18: void* R // vtable-call slot(s) slot 1,slot 5  (R/W cited: 0x6698aa4:R, 0x6698ad9:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint64_t f28;   // +0x28: std::uint64_t R  (R/W cited: 0x6698aad:R)
    std::uint8_t pad0x30[0x68];   // +0x30..+0x97 padding (no observed access)
    std::uint8_t f98;   // +0x98: std::uint8_t R  (R/W cited: 0x6698a98:R)
    std::uint8_t pad0x99[0xf];   // +0x99..+0xa7 padding (no observed access)
    void* fa8;   // +0x0a8: void* R // vtable-call slot(s) slot 1,slot 3,slot 5,slot 23  (R/W cited: 0x6698a43:R, 0x6698a7e:R)
    std::uint8_t pad0xb0[0x8];   // +0xb0..+0xb7 padding (no observed access)
    std::uint64_t fb8;   // +0x0b8: std::uint64_t R  (R/W cited: 0x6698a4f:R)
    std::uint8_t pad0xc0[0x68];   // +0xc0..+0x127 padding (no observed access)
    std::uint8_t f128;   // +0x128: std::uint8_t R  (R/W cited: 0x6698a37:R)
    std::uint8_t pad0x129[0xf];   // +0x129..+0x137 padding (no observed access)
    void* f138;   // +0x138: void* R // vtable-call slot(s) slot 1,slot 3,slot 5,slot 21,slot 23,slot 41  (R/W cited: 0x66989e2:R, 0x6698a1d:R)
    std::uint8_t pad0x140[0x8];   // +0x140..+0x147 padding (no observed access)
    std::uint64_t f148;   // +0x148: std::uint64_t R  (R/W cited: 0x66989ee:R)
    std::uint8_t pad0x150[0x68];   // +0x150..+0x1b7 padding (no observed access)
    std::uint8_t f1b8;   // +0x1b8: std::uint8_t R  (R/W cited: 0x66989d6:R)
    std::uint8_t pad0x1b9[0xf];   // +0x1b9..+0x1c7 padding (no observed access)
    void* f1c8;   // +0x1c8: void* R // vtable-call slot(s) slot 1,slot 3,slot 5,slot 21,slot 23,slot 39,slot 41,slot 59  (R/W cited: 0x6698981:R, 0x66989bc:R)
    std::uint8_t pad0x1d0[0x8];   // +0x1d0..+0x1d7 padding (no observed access)
    std::uint64_t f1d8;   // +0x1d8: std::uint64_t R  (R/W cited: 0x669898d:R)
    std::uint8_t pad0x1e0[0x60];   // +0x1e0..+0x23f padding (no observed access)
    void* f240;   // +0x240: void* R // vtable-call slot(s) slot 1,slot 3,slot 5,slot 21,slot 23,slot 39,slot 41,slot 57,slot 59  (R/W cited: 0x669896b:R)
    std::uint8_t pad0x248[0x8];   // +0x248..+0x24f padding (no observed access)
    void* f250;   // +0x250: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 5,slot 21,slot 23,slot 39,slot 41,slot 57,slot 59,slot 72  (R/W cited: 0x669893c:R, 0x669895a:R)
    std::uint8_t pad0x258[0x8];   // +0x258..+0x25f padding (no observed access)
    void* f260;   // +0x260: void* R // vtable-call slot(s) slot 1,slot 3,slot 5,slot 21,slot 23,slot 39,slot 41,slot 57,slot 59,slot 72,slot 74,slot 78  (R/W cited: 0x66988e7:R, 0x6698922:R)
    std::uint8_t pad0x268[0x8];   // +0x268..+0x26f padding (no observed access)
    std::uint64_t f270;   // +0x270: std::uint64_t R  (R/W cited: 0x66988f3:R)
    std::uint8_t pad0x278[0x60];   // +0x278..+0x2d7 padding (no observed access)
    void* f2d8;   // +0x2d8: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 5,slot 21,slot 23,slot 39,slot 41,slot 57,slot 59,slot 72,slot 74,slot 76,slot 78  (R/W cited: 0x66988c6:R, 0x66988d6:R)
    std::uint8_t pad0x2e0[0x78];   // +0x2e0..+0x357 padding (no observed access)
    std::uint8_t f358;   // +0x358: std::uint8_t R  (R/W cited: 0x66988ba:R)
    std::uint8_t pad0x359[0x4f];   // +0x359..+0x3a7 padding (no observed access)
    std::uint64_t f3a8;   // +0x3a8: std::uint64_t R  (R/W cited: 0x6698899:R)
    std::uint8_t pad0x3b0[0x18];   // +0x3b0..+0x3c7 padding (no observed access)
    std::uint64_t f3c8;   // +0x3c8: std::uint64_t R  (R/W cited: 0x6698862:R)
    std::uint8_t pad0x3d0[0x8];   // +0x3d0..+0x3d7 padding (no observed access)
    std::uint64_t f3d8;   // +0x3d8: std::uint64_t R  (R/W cited: 0x669882b:R)
    std::uint8_t pad0x3e0[0x30];   // +0x3e0..+0x40f padding (no observed access)
    std::uint64_t f410;   // +0x410: std::uint64_t R  (R/W cited: 0x66987f4:R)
    std::uint8_t pad0x418[0x18];   // +0x418..+0x42f padding (no observed access)
    std::uint64_t f430[2];   // +0x430: std::uint64_t[2] W  (R/W cited: 0x669876e:W)
    // +0x438: std::uint64_t R  (R/W cited: 0x6698767:R, 0x66987a5:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f440;   // +0x440: std::uint64_t W  (R/W cited: 0x66987ac:W, 0x66987e9:W)
    std::uint8_t pad0x448[0x8];   // +0x448..+0x44f padding (no observed access)
    std::uint64_t f450;   // +0x450: std::uint64_t R  (R/W cited: 0x669872d:R)
    std::uint8_t pad0x458[0x8];   // +0x458..+0x45f padding (no observed access)
    std::uint64_t f460;   // +0x460: std::uint64_t R  (R/W cited: 0x66986f6:R)
    std::uint8_t pad0x468[0x10];   // +0x468..+0x477 padding (no observed access)
    std::uint64_t f478;   // +0x478: std::uint64_t R  (R/W cited: 0x66986bf:R)
    void* f480;   // +0x480: void* R // vtable-call slot(s) slot 1  (R/W cited: 0x669861c:R, 0x669862c:R)
    std::uint64_t f488;   // +0x488: std::uint64_t R  (R/W cited: 0x6698633:R)
    std::uint64_t f490;   // +0x490: std::uint64_t R  (R/W cited: 0x669867a:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct RefCountedBase {
    void* vtable[2];   // +0x00: void*[2] R/RW/W // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: many)
    // +0x08: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 5,slot 21,slot 23,slot 39,slot 41,slot 57,slot 59,slot 72,slot 74,slot 76,slot 78,slot 91  (R/W cited: many)   [subsumed by earlier field; overlapping access, no separate field]
    // +0x0c: std::uint32_t RW  (R/W cited: many)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10;   // +0x10: std::uint64_t W  (R/W cited: 0x6698934:W, 0x66989ce:W, 0x6698a2f:W, 0x6698a90:W, 0x6698ae8:W)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct VectorBase {
    void* f0[2];   // +0x00: void*[2] R/W // vtable-call slot(s) slot 5  (R/W cited: 0x6698677:R, 0x66986b4:W, 0x6698b59:R)
    std::uint64_t f10;   // +0x10: std::uint64_t W  (R/W cited: 0x66986b7:W)
    std::uint8_t pad0x18[0x10];   // +0x18..+0x27 padding (no observed access)
    std::uint64_t f28;   // +0x28: std::uint64_t R  (R/W cited: 0x6698b5c:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct RefCountedObject {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* f8;   // +0x08: void* R // vtable-call slot(s) slot 0,slot 1,slot 3,slot 5,slot 21,slot 23,slot 39,slot 41,slot 57,slot 59,slot 72,slot 74,slot 76,slot 78,slot 91,slot 117,slot 121,slot 123,slot 130,slot 135,slot 136,slot 138,slot 140,slot 143,slot 146  (R/W cited: 0x6698659:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct StackFrame {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // +0x20: std::uint64_t W  (R/W cited: 0x6698b71:W)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(FrameBuilder, f0) == 0x0, "sub_0x6698610 rcx+0x0 field");
static_assert(offsetof(FrameBuilder, f8) == 0x8, "sub_0x6698610 rcx+0x8 field");
static_assert(offsetof(FrameBuilder, f18) == 0x18, "sub_0x6698610 rcx+0x18 field");
static_assert(offsetof(FrameBuilder, f28) == 0x28, "sub_0x6698610 rcx+0x28 field");
static_assert(offsetof(FrameBuilder, f98) == 0x98, "sub_0x6698610 rcx+0x98 field");
static_assert(offsetof(FrameBuilder, fa8) == 0xa8, "sub_0x6698610 rcx+0xa8 field");
static_assert(offsetof(FrameBuilder, fb8) == 0xb8, "sub_0x6698610 rcx+0xb8 field");
static_assert(offsetof(FrameBuilder, f128) == 0x128, "sub_0x6698610 rcx+0x128 field");
static_assert(offsetof(FrameBuilder, f138) == 0x138, "sub_0x6698610 rcx+0x138 field");
static_assert(offsetof(FrameBuilder, f148) == 0x148, "sub_0x6698610 rcx+0x148 field");
static_assert(offsetof(FrameBuilder, f1b8) == 0x1b8, "sub_0x6698610 rcx+0x1b8 field");
static_assert(offsetof(FrameBuilder, f1c8) == 0x1c8, "sub_0x6698610 rcx+0x1c8 field");
static_assert(offsetof(FrameBuilder, f1d8) == 0x1d8, "sub_0x6698610 rcx+0x1d8 field");
static_assert(offsetof(FrameBuilder, f240) == 0x240, "sub_0x6698610 rcx+0x240 field");
static_assert(offsetof(FrameBuilder, f250) == 0x250, "sub_0x6698610 rcx+0x250 field");
static_assert(offsetof(FrameBuilder, f260) == 0x260, "sub_0x6698610 rcx+0x260 field");
static_assert(offsetof(FrameBuilder, f270) == 0x270, "sub_0x6698610 rcx+0x270 field");
static_assert(offsetof(FrameBuilder, f2d8) == 0x2d8, "sub_0x6698610 rcx+0x2d8 field");
static_assert(offsetof(FrameBuilder, f358) == 0x358, "sub_0x6698610 rcx+0x358 field");
static_assert(offsetof(FrameBuilder, f3a8) == 0x3a8, "sub_0x6698610 rcx+0x3a8 field");
static_assert(offsetof(FrameBuilder, f3c8) == 0x3c8, "sub_0x6698610 rcx+0x3c8 field");
static_assert(offsetof(FrameBuilder, f3d8) == 0x3d8, "sub_0x6698610 rcx+0x3d8 field");
static_assert(offsetof(FrameBuilder, f410) == 0x410, "sub_0x6698610 rcx+0x410 field");
static_assert(offsetof(FrameBuilder, f430) == 0x430, "sub_0x6698610 rcx+0x430 field");
static_assert(offsetof(FrameBuilder, f440) == 0x440, "sub_0x6698610 rcx+0x440 field");
static_assert(offsetof(FrameBuilder, f450) == 0x450, "sub_0x6698610 rcx+0x450 field");
static_assert(offsetof(FrameBuilder, f460) == 0x460, "sub_0x6698610 rcx+0x460 field");
static_assert(offsetof(FrameBuilder, f478) == 0x478, "sub_0x6698610 rcx+0x478 field");
static_assert(offsetof(FrameBuilder, f480) == 0x480, "sub_0x6698610 rcx+0x480 field");
static_assert(offsetof(FrameBuilder, f488) == 0x488, "sub_0x6698610 rcx+0x488 field");
static_assert(offsetof(FrameBuilder, f490) == 0x490, "sub_0x6698610 rcx+0x490 field");
static_assert(sizeof(FrameBuilder) >= 0x498, "sub_0x6698610 rcx sizeof lower bound");

static_assert(offsetof(RefCountedBase, vtable) == 0x0, "sub_0x6698610 rax+0x0 field");
static_assert(offsetof(RefCountedBase, f10) == 0x10, "sub_0x6698610 rax+0x10 field");
static_assert(sizeof(RefCountedBase) >= 0x18, "sub_0x6698610 rax sizeof lower bound");

static_assert(offsetof(VectorBase, f0) == 0x0, "sub_0x6698610 rbx+0x0 field");
static_assert(offsetof(VectorBase, f10) == 0x10, "sub_0x6698610 rbx+0x10 field");
static_assert(offsetof(VectorBase, f28) == 0x28, "sub_0x6698610 rbx+0x28 field");
static_assert(sizeof(VectorBase) >= 0x30, "sub_0x6698610 rbx sizeof lower bound");

static_assert(offsetof(RefCountedObject, f8) == 0x8, "sub_0x6698610 rdi+0x8 field");
static_assert(sizeof(RefCountedObject) >= 0x10, "sub_0x6698610 rdi sizeof lower bound");

static_assert(offsetof(StackFrame, f20) == 0x20, "sub_0x6698610 rsp+0x20 field");
static_assert(sizeof(StackFrame) >= 0x28, "sub_0x6698610 rsp sizeof lower bound");

// Forward declarations for external functions
extern "C" void sub_bcbf110(void* rcx);
extern "C" void sub_1751590(void* rcx);
extern "C" void sub_675da10(void* rcx);
extern "C" void sub_675dac0(void* rcx);
extern "C" void sub_675dbe0(void* rcx);
extern "C" void sub_e935700(void* rcx, uint64_t rdx);

// Signature (x64 Microsoft ABI)
uintptr_t sub_6698610(void* self);

} // namespace native::helpers