#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_566d350 (BgfxFrameBuilder::endFrame), reverse-engineered
// from the disassembly of [0x566d350, 0x566d687), Minecraft Windows 1.26.62.01.
// [proven] offsets/widths/signedness come straight from the instruction operands.
// One packed struct per base register that is dereferenced. Field f<hex> sits at 0x<hex>.

// 'this' object (rcx/rsi). A frame builder that owns several buffers, arrays and
// ref-counted members which are all torn down here.
#pragma pack(push, 1)
struct sub_566d350_rcx {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] (unused in this body)
    std::uint64_t f10;     // +0x10: begin pointer of the 0x28-stride entry array (R 0x566d5f3)
    std::uint64_t f18;     // +0x18: end pointer of that entry array (R 0x566d5fc)
    std::uint64_t f20;     // +0x20: capacity pointer of that entry array (W 0x566d65b, zeroed)
    std::uint64_t f28;     // +0x28: (unused)
    std::uint64_t f30;     // +0x30: (unused)
    std::uint64_t f38;     // +0x38: ref-counted member, released when f40==3 (R 0x566d5bf)
    std::uint8_t f40;      // +0x40: mode byte compared to 3 (R 0x566d5b9)
    std::uint8_t pad0x41[0x27];   // +0x41..+0x67 padding (no observed access)
    std::uint64_t f68;     // +0x68: begin pointer of the 0x618-stride array (R 0x566d53d)
    std::uint64_t f70;     // +0x70: end pointer of that array (R 0x566d54a)
    std::uint64_t f78;     // +0x78: capacity pointer of that array (R 0x566d577)
    std::uint64_t f80;     // +0x80: begin pointer of the 0x638-stride array (R/W 0x566d4bc)
    std::uint64_t f88;     // +0x88: end pointer of that array (R 0x566d4cf)
    std::uint64_t f90;     // +0x90: capacity pointer of that array (R 0x566d4f8)
    std::uint8_t f98;      // +0x98: sub-object passed to sub_56b8180 (lea 0x566d4b0)
    std::uint8_t pad0x99[0x1f];   // +0x99..+0xb7 padding (no observed access)
    std::uint64_t fb8;     // +0xb8: ref-counted member (R 0x566d479)
    std::uint8_t pad0xc0[0x8];    // +0xc0..+0xc7 padding (no observed access)
    std::uint64_t fc8;     // +0xc8: ref-counted member (R 0x566d442)
    std::uint8_t pad0xd0[0x8];    // +0xd0..+0xd7 padding (no observed access)
    std::uint64_t fd8;     // +0xd8: ref-counted member, released when fe0==1 (R 0x566d40b)
    std::uint8_t fe0;      // +0xe0: flag byte compared to 1 (R 0x566d402)
    std::uint8_t pad0xe1[0x3f];   // +0xe1..+0x11f padding (no observed access)
    std::uint64_t f120;    // +0x120: begin pointer of buffer #1 (R 0x566d3b8)
    std::uint64_t f128;    // +0x128: middle pointer of buffer #1 (zeroed 0x566d3f7)
    std::uint64_t f130;    // +0x130: end pointer of buffer #1 (R 0x566d3c0)
    std::uint64_t f138;    // +0x138: begin pointer of buffer #2 (R 0x566d35c)
    std::uint64_t f140;    // +0x140: middle pointer of buffer #2 (zeroed 0x566d3a6)
    std::uint64_t f148;    // +0x148: end pointer of buffer #2 (R 0x566d368)
};
#pragma pack(pop)

// A ref-counted object released through its vtable: +0x00 vtable, +0x08 strong count
// (int32, lock-dec), +0x0C weak count (int32, lock-dec). The strong count reaching 0
// calls vtable[0]; the weak count reaching 0 then calls vtable[1].
#pragma pack(push, 1)
struct sub_566d350_rax {
    void* f0;              // +0x00: vtable pointer (R before each virtual call)
    void* f8;              // +0x08: strong count dword / weak count dword overlap
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_566d350_rdi {
    void* f0[2];           // +0x00: vtable pointer (slot 0 / slot 1 reads)
    std::uint64_t f10;     // +0x10: cleared by the 16-byte zero stores
    std::uint8_t pad0x18[0x8];    // +0x18..+0x1f padding (no observed access)
    std::uint8_t f20;      // +0x20: first byte of an array element (lea base)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_566d350_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;     // +0x20: 5th argument slot zeroed on the fail path (W 0x566d66d)
};
#pragma pack(pop)

static_assert(offsetof(sub_566d350_rcx, f10) == 0x10, "sub_0x566d350 rcx+0x10 field");
static_assert(offsetof(sub_566d350_rcx, f18) == 0x18, "sub_0x566d350 rcx+0x18 field");
static_assert(offsetof(sub_566d350_rcx, f20) == 0x20, "sub_0x566d350 rcx+0x20 field");
static_assert(offsetof(sub_566d350_rcx, f38) == 0x38, "sub_0x566d350 rcx+0x38 field");
static_assert(offsetof(sub_566d350_rcx, f40) == 0x40, "sub_0x566d350 rcx+0x40 field");
static_assert(offsetof(sub_566d350_rcx, f68) == 0x68, "sub_0x566d350 rcx+0x68 field");
static_assert(offsetof(sub_566d350_rcx, f70) == 0x70, "sub_0x566d350 rcx+0x70 field");
static_assert(offsetof(sub_566d350_rcx, f78) == 0x78, "sub_0x566d350 rcx+0x78 field");
static_assert(offsetof(sub_566d350_rcx, f80) == 0x80, "sub_0x566d350 rcx+0x80 field");
static_assert(offsetof(sub_566d350_rcx, f88) == 0x88, "sub_0x566d350 rcx+0x88 field");
static_assert(offsetof(sub_566d350_rcx, f90) == 0x90, "sub_0x566d350 rcx+0x90 field");
static_assert(offsetof(sub_566d350_rcx, f98) == 0x98, "sub_0x566d350 rcx+0x98 field");
static_assert(offsetof(sub_566d350_rcx, fb8) == 0xb8, "sub_0x566d350 rcx+0xb8 field");
static_assert(offsetof(sub_566d350_rcx, fc8) == 0xc8, "sub_0x566d350 rcx+0xc8 field");
static_assert(offsetof(sub_566d350_rcx, fd8) == 0xd8, "sub_0x566d350 rcx+0xd8 field");
static_assert(offsetof(sub_566d350_rcx, fe0) == 0xe0, "sub_0x566d350 rcx+0xe0 field");
static_assert(offsetof(sub_566d350_rcx, f120) == 0x120, "sub_0x566d350 rcx+0x120 field");
static_assert(offsetof(sub_566d350_rcx, f130) == 0x130, "sub_0x566d350 rcx+0x130 field");
static_assert(offsetof(sub_566d350_rcx, f138) == 0x138, "sub_0x566d350 rcx+0x138 field");
static_assert(offsetof(sub_566d350_rcx, f148) == 0x148, "sub_0x566d350 rcx+0x148 field");
static_assert(sizeof(sub_566d350_rcx) >= 0x150, "sub_0x566d350 rcx sizeof lower bound");

static_assert(offsetof(sub_566d350_rax, f0) == 0x0, "sub_0x566d350 rax+0x0 field");
static_assert(offsetof(sub_566d350_rax, f8) == 0x8, "sub_0x566d350 rax+0x8 field");
static_assert(sizeof(sub_566d350_rax) >= 0x10, "sub_0x566d350 rax sizeof lower bound");

static_assert(offsetof(sub_566d350_rdi, f0) == 0x0, "sub_0x566d350 rdi+0x0 field");
static_assert(offsetof(sub_566d350_rdi, f10) == 0x10, "sub_0x566d350 rdi+0x10 field");
static_assert(offsetof(sub_566d350_rdi, f20) == 0x20, "sub_0x566d350 rdi+0x20 field");
static_assert(sizeof(sub_566d350_rdi) >= 0x21, "sub_0x566d350 rdi sizeof lower bound");

static_assert(offsetof(sub_566d350_rsp, f20) == 0x20, "sub_0x566d350 rsp+0x20 field");
static_assert(sizeof(sub_566d350_rsp) >= 0x28, "sub_0x566d350 rsp sizeof lower bound");

// x64 Microsoft ABI: rcx = this (the frame builder). The normal exit path leaves rax
// undefined in the original; the lift returns 0 there for defined behaviour.
// 0x566d350  push r14; 0x566d352  push rsi; 0x566d353  push rdi; 0x566d354  push rbx
uintptr_t sub_566d350(void* self);

} // namespace native::helpers