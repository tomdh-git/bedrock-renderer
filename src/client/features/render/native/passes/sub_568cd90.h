#pragma once

#include <cstddef>
#include <cstdint>

// sub_568cd90 (0x568cd90, size 0x615, 1.26.62.01).
//
// Scene/HUD view-setup pass-task body. RCX = a0 (pass/view object), RDX = a1
// (pass state), return void. The per-view table in game memory starts at
// s_ctx + 0x1EAB090 + viewId * 0x140 (viewId is the u16 at a0->container+8).
//
// Every offset below is read or written by 0x568cd90 and is asserted against
// the instruction operands; per-instruction cites live in sub_568cd90.cpp.

namespace native {

// Per-view record table: base 0x1EAB090, stride 0x140.
static constexpr std::size_t kViewTableBase = 0x1EAB090;
static constexpr std::size_t kViewStride = 0x140;

// Offsets inside one per-view record.
static constexpr std::size_t kViewClear0 = 0x00;   // u32 = two clamped i16
static constexpr std::size_t kViewClear1 = 0x04;   // u32 = two u16, 0 replaced by 1
static constexpr std::size_t kViewCopy0 = 0x10;    // 0x40 bytes from a1+0x78
static constexpr std::size_t kViewCopy1 = 0x50;    // 0x40 bytes from a1+0xB8
static constexpr std::size_t kViewCopy2 = 0x90;    // 0x40 bytes from a1+0x10C
static constexpr std::size_t kViewCopy3 = 0xD0;    // 0x40 bytes from a1+0x14C
static constexpr std::size_t kViewCopy4 = 0x110;   // 0x10 bytes from a1+0x18C
static constexpr std::size_t kViewFlag = 0x122;    // byte from a1+0x108

// The object a0 points at: it carries the container pointer at +0x08.
struct Sub568cd90A0 {
    std::uint8_t pad00[0x08];
    struct Sub568cd90Container* container; // +0x08
};
static_assert(offsetof(Sub568cd90A0, container) == 0x08, "568cd90: a0->container +0x08");

// The container reached through a0+0x08. sub_bcc1a30 consumes it as a
// Bcc1a30Container (bounds at +0x50/+0x58); 0x568cd90 reads +0x08, +0x10,
// +0x20 and +0x50/+0x58.
struct Sub568cd90Container {
    std::uint8_t pad00[0x08];
    std::uint16_t viewId;      // +0x08 [R] view id
    std::uint8_t pad0A[0x06];
    void* f10;                 // +0x10 [R] encoder-ish pointer
    std::uint8_t pad18[0x08];
    void* f20;                 // +0x20 [R] draw-task base
    std::uint8_t pad28[0x28];
    void* elemBegin;           // +0x50 [R] consumed by sub_bcc1a30
    void* elemEnd;             // +0x58 [R] consumed by sub_bcc1a30
};
static_assert(offsetof(Sub568cd90Container, viewId) == 0x08, "568cd90: container viewId +0x08");
static_assert(offsetof(Sub568cd90Container, f10) == 0x10, "568cd90: container f10 +0x10");
static_assert(offsetof(Sub568cd90Container, f20) == 0x20, "568cd90: container f20 +0x20");
static_assert(offsetof(Sub568cd90Container, elemBegin) == 0x50, "568cd90: container elemBegin +0x50");
static_assert(offsetof(Sub568cd90Container, elemEnd) == 0x58, "568cd90: container elemEnd +0x58");

// One bucket entry of the list a1+0x48 (stride 0x18).
struct Sub568cd90Bucket {
    std::uint8_t pad00[0x08];
    void* f08;                 // +0x08 [R] key object
    void* f10;                 // +0x10 [R] map owner
};
static_assert(offsetof(Sub568cd90Bucket, f08) == 0x08, "568cd90: bucket f08 +0x08");
static_assert(offsetof(Sub568cd90Bucket, f10) == 0x10, "568cd90: bucket f10 +0x10");
static_assert(sizeof(Sub568cd90Bucket) == 0x18, "568cd90: bucket size 0x18");

// One element of the a1+0x218 array (stride 0x28).
struct Sub568cd90Elem {
    std::uint8_t pad00[0x08];
    void* f08;                 // +0x08 [R]
    void* f10;                 // +0x10 [R]
    std::uint8_t pad18[0x10];
};
static_assert(offsetof(Sub568cd90Elem, f08) == 0x08, "568cd90: elem f08 +0x08");
static_assert(offsetof(Sub568cd90Elem, f10) == 0x10, "568cd90: elem f10 +0x10");
static_assert(sizeof(Sub568cd90Elem) == 0x28, "568cd90: elem size 0x28");

// The 0x38-byte block built at rbp+0x50, handed to sub_bcc1a30 and destroyed
// by sub_655cea0 at the tail.
struct Sub568cd90Block {
    void* f00;                 // +0x00 from a1+0x00
    void* f08;                 // +0x08 from a1+0x08
    void* f10;                 // +0x10 from a1+0x10 (incremented)
    std::uint64_t f18;         // +0x18 zero
    std::uint64_t f20;         // +0x20 zero
    std::uint64_t f28;         // +0x28 zero
    std::uint8_t f30;          // +0x30 set to 1
    std::uint8_t pad31[0x07];
};
static_assert(offsetof(Sub568cd90Block, f30) == 0x30, "568cd90: block f30 +0x30");
static_assert(sizeof(Sub568cd90Block) == 0x38, "568cd90: block size 0x38");

// Three-word scratch passed as self to sub_568d480 (rbp+0x88).
struct Sub568cd90Self {
    void* f00;                 // +0x00 current bucket entry
    void* f08;                 // +0x08 chain result
    void* f10;                 // +0x10 current bucket entry
};
static_assert(sizeof(Sub568cd90Self) == 0x18, "568cd90: self size 0x18");

// The argument block handed as r8 to sub_568d480 (rbp-0x50, 0xA0 bytes).
struct Sub568cd90DrawArgs {
    void* f00;                 // +0x00
    std::uint8_t f08[0x20];    // +0x08
    std::uint8_t f28;          // +0x28
    std::uint8_t pad29[0x03];
    std::uint8_t f2C[0x10];    // +0x2C
    std::uint8_t f3C;          // +0x3C
    std::uint8_t pad3D[0x03];
    std::uint8_t payload[0x40]; // +0x40..+0x7F (four 16-byte moves)
    std::uint8_t f80;          // +0x80
    std::uint8_t pad81[0x07];
    void* f88;                 // +0x88
    void* f90;                 // +0x90
    void* f98;                 // +0x98
};
static_assert(offsetof(Sub568cd90DrawArgs, f28) == 0x28, "568cd90: draw args f28 +0x28");
static_assert(offsetof(Sub568cd90DrawArgs, f2C) == 0x2C, "568cd90: draw args f2C +0x2C");
static_assert(offsetof(Sub568cd90DrawArgs, f3C) == 0x3C, "568cd90: draw args f3C +0x3C");
static_assert(offsetof(Sub568cd90DrawArgs, payload) == 0x40, "568cd90: draw args payload +0x40");
static_assert(offsetof(Sub568cd90DrawArgs, f80) == 0x80, "568cd90: draw args f80 +0x80");
static_assert(offsetof(Sub568cd90DrawArgs, f88) == 0x88, "568cd90: draw args f88 +0x88");
static_assert(sizeof(Sub568cd90DrawArgs) == 0xA0, "568cd90: draw args size 0xA0");

// The big pass state a1 (offsets used by 0x568cd90).
struct Sub568cd90State {
    void* f00;                 // +0x00 [R]
    void* f08;                 // +0x08 [R]
    void* f10;                 // +0x10 [R] refcounted control block
    std::uint8_t pad18[0x30];
    void* f48;                 // +0x48 [R] bucket array base
    std::uint8_t pad50[0x18];
    std::uint64_t f68;         // +0x68 [R] bucket head index
    std::uint64_t f70;         // +0x70 [R] bucket end index
    std::uint8_t f78[0x40];    // +0x78 [R]
    std::uint8_t fB8[0x40];    // +0xB8 [R]
    std::uint8_t fF8[0x08];    // +0xF8 [R] clear rect pair
    void* f100;                // +0x100 [R]
    std::uint8_t f108;         // +0x108 [R]
    std::uint8_t pad109[0x03];
    std::uint8_t f10C[0x40];   // +0x10C [R]
    std::uint8_t f14C[0x40];   // +0x14C [R]
    std::uint8_t f18C[0x10];   // +0x18C [R]
    std::uint8_t f19C[0x20];   // +0x19C [R]
    std::uint8_t f1BC;         // +0x1BC [R]
    std::uint8_t pad1BD[0x03];
    std::uint8_t f1C0[0x10];   // +0x1C0 [R]
    std::uint8_t f1D0;         // +0x1D0 [R]
    std::uint8_t pad1D1[0x03];
    std::uint8_t f1D4[0x40];   // +0x1D4 [R]
    std::uint8_t f214;         // +0x214 [R]
    std::uint8_t pad215[0x03];
    Sub568cd90Elem f218[1];    // +0x218 [R] element array base
};
static_assert(offsetof(Sub568cd90State, f48) == 0x48, "568cd90: state f48 +0x48");
static_assert(offsetof(Sub568cd90State, f68) == 0x68, "568cd90: state f68 +0x68");
static_assert(offsetof(Sub568cd90State, f70) == 0x70, "568cd90: state f70 +0x70");
static_assert(offsetof(Sub568cd90State, fF8) == 0xF8, "568cd90: state fF8 +0xF8");
static_assert(offsetof(Sub568cd90State, f100) == 0x100, "568cd90: state f100 +0x100");
static_assert(offsetof(Sub568cd90State, f108) == 0x108, "568cd90: state f108 +0x108");
static_assert(offsetof(Sub568cd90State, f10C) == 0x10C, "568cd90: state f10C +0x10C");
static_assert(offsetof(Sub568cd90State, f14C) == 0x14C, "568cd90: state f14C +0x14C");
static_assert(offsetof(Sub568cd90State, f18C) == 0x18C, "568cd90: state f18C +0x18C");
static_assert(offsetof(Sub568cd90State, f19C) == 0x19C, "568cd90: state f19C +0x19C");
static_assert(offsetof(Sub568cd90State, f1BC) == 0x1BC, "568cd90: state f1BC +0x1BC");
static_assert(offsetof(Sub568cd90State, f1C0) == 0x1C0, "568cd90: state f1C0 +0x1C0");
static_assert(offsetof(Sub568cd90State, f1D0) == 0x1D0, "568cd90: state f1D0 +0x1D0");
static_assert(offsetof(Sub568cd90State, f1D4) == 0x1D4, "568cd90: state f1D4 +0x1D4");
static_assert(offsetof(Sub568cd90State, f214) == 0x214, "568cd90: state f214 +0x214");
static_assert(offsetof(Sub568cd90State, f218) == 0x218, "568cd90: state f218 +0x218");

// A three-word vector header (begin/end/cap).
struct Sub568cd90Vec {
    void* begin;
    void* end;
    void* cap;
};
static_assert(sizeof(Sub568cd90Vec) == 0x18, "568cd90: vec size 0x18");

// The 0x50-byte object at rbp+0xD0. sub_568da90 receives &vecB.
struct Sub568cd90TaskState {
    void* f00;                 // +0x00
    Sub568cd90Vec leftover;    // +0x08
    Sub568cd90Vec vecB;        // +0x20
    Sub568cd90Vec vec2;        // +0x38
};
static_assert(offsetof(Sub568cd90TaskState, leftover) == 0x08, "568cd90: task leftover +0x08");
static_assert(offsetof(Sub568cd90TaskState, vecB) == 0x20, "568cd90: task vecB +0x20");
static_assert(offsetof(Sub568cd90TaskState, vec2) == 0x38, "568cd90: task vec2 +0x38");
static_assert(sizeof(Sub568cd90TaskState) == 0x50, "568cd90: task size 0x50");

// void sub_568cd90(Sub568cd90A0* a0 /*rcx*/, Sub568cd90State* a1 /*rdx*/);
// x64 Microsoft ABI, return void.
void sub_568cd90(Sub568cd90A0* a0, Sub568cd90State* a1);

} // namespace native
