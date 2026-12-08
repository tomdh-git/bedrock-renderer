#pragma once

namespace native::helpers {

// Typed state layouts for sub_67d0750, reverse-engineered from the disassembly of
// [0x67d0750, 0x67d0af2), Minecraft Windows 1.26.62.01. Offsets and widths come
// straight from the instruction operands. The function is a copy/move-assignment of a
// variant-like value: a0 (rcx, dest) and a1 (rdx, src) share the layout below; r14/r15
// are pointers into those objects or into an array of 0x28-byte elements; rbx is a
// reference-counted control block whose vtable slots 0/1 are invoked through RAX.
// Structs are packed so every declared field sits exactly at its observed offset.

// Object layout (base rcx = dest, base rdx = src; identical).
#pragma pack(push, 1)
struct sub_67d0750_rcx {
    std::uint64_t f00;     // +0x00 payload word 0
    std::uint64_t f08;     // +0x08 payload word 1 (array begin when active)
    std::uint64_t f10;     // +0x10 payload word 2 (array end when active)
    std::uint64_t f18;     // +0x18 payload word 3
    std::uint64_t f20;     // +0x20 payload word 4
    std::uint64_t f28;     // +0x28 value word 0
    std::uint64_t f30;     // +0x30 control-block pointer
    std::uint8_t  f38;     // +0x38 active-type tag (0,1,2,3,0xFF)
    std::uint8_t  pad0x39[7]; // +0x39..+0x3f padding
    std::uint64_t f40[2];  // +0x40 trailing 16 bytes
    std::uint64_t f50;     // +0x50 trailing word
    std::uint8_t  f58;     // +0x58 initialized flag (1 once constructed)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67d0750_rdx {
    std::uint64_t f00;     // +0x00 payload word 0
    std::uint64_t f08;     // +0x08 payload word 1
    std::uint64_t f10;     // +0x10 payload word 2
    std::uint64_t f18;     // +0x18 payload word 3
    std::uint64_t f20;     // +0x20 payload word 4
    std::uint64_t f28;     // +0x28 value word 0
    std::uint64_t f30;     // +0x30 control-block pointer
    std::uint8_t  f38;     // +0x38 active-type tag
    std::uint8_t  pad0x39[7]; // +0x39..+0x3f padding
    std::uint64_t f40[2];  // +0x40 trailing 16 bytes
    std::uint64_t f50;     // +0x50 trailing word
    std::uint8_t  f58;     // +0x58 initialized flag
};
#pragma pack(pop)

// Array element layout (base r14 during the clear loop), element stride 0x28.
#pragma pack(push, 1)
struct sub_67d0750_r14 {
    std::uint64_t f00;     // +0x00 element word 0
    std::uint64_t f08;     // +0x08 control-block pointer
    std::uint8_t  pad0x10[8]; // +0x10..+0x17 padding
    std::uint8_t  f18;     // +0x18 element type tag (2 = needs release)
};
#pragma pack(pop)

// Pointer base r15 (points at a0+0x08 or a0+0x28); 16-byte and 8-byte stores.
#pragma pack(push, 1)
struct sub_67d0750_r15 {
    std::uint64_t f00[2];  // +0x00 16-byte block
    std::uint64_t f10;     // +0x10 8-byte block
};
#pragma pack(pop)

// Vtable base rax (loaded from [rbx] then indexed).
#pragma pack(push, 1)
struct sub_67d0750_rax {
    std::uint64_t f0;      // +0x00 vtable slot 0
    std::uint64_t f8;      // +0x08 vtable slot 1
};
#pragma pack(pop)

// Reference-counted control block (base rbx).
#pragma pack(push, 1)
struct sub_67d0750_rbx {
    std::uint64_t f00;     // +0x00 vtable pointer
    std::int32_t  f08;     // +0x08 strong reference count
    std::int32_t  f0c;     // +0x0C weak reference count
};
#pragma pack(pop)

static_assert(offsetof(sub_67d0750_rcx, f00) == 0x00, "rcx+0x00");
static_assert(offsetof(sub_67d0750_rcx, f08) == 0x08, "rcx+0x08");
static_assert(offsetof(sub_67d0750_rcx, f10) == 0x10, "rcx+0x10");
static_assert(offsetof(sub_67d0750_rcx, f18) == 0x18, "rcx+0x18");
static_assert(offsetof(sub_67d0750_rcx, f20) == 0x20, "rcx+0x20");
static_assert(offsetof(sub_67d0750_rcx, f28) == 0x28, "rcx+0x28");
static_assert(offsetof(sub_67d0750_rcx, f30) == 0x30, "rcx+0x30");
static_assert(offsetof(sub_67d0750_rcx, f38) == 0x38, "rcx+0x38");
static_assert(offsetof(sub_67d0750_rcx, f40) == 0x40, "rcx+0x40");
static_assert(offsetof(sub_67d0750_rcx, f50) == 0x50, "rcx+0x50");
static_assert(offsetof(sub_67d0750_rcx, f58) == 0x58, "rcx+0x58");
static_assert(sizeof(sub_67d0750_rcx) >= 0x59, "rcx size");

static_assert(offsetof(sub_67d0750_rdx, f00) == 0x00, "rdx+0x00");
static_assert(offsetof(sub_67d0750_rdx, f08) == 0x08, "rdx+0x08");
static_assert(offsetof(sub_67d0750_rdx, f10) == 0x10, "rdx+0x10");
static_assert(offsetof(sub_67d0750_rdx, f18) == 0x18, "rdx+0x18");
static_assert(offsetof(sub_67d0750_rdx, f20) == 0x20, "rdx+0x20");
static_assert(offsetof(sub_67d0750_rdx, f28) == 0x28, "rdx+0x28");
static_assert(offsetof(sub_67d0750_rdx, f30) == 0x30, "rdx+0x30");
static_assert(offsetof(sub_67d0750_rdx, f38) == 0x38, "rdx+0x38");
static_assert(offsetof(sub_67d0750_rdx, f40) == 0x40, "rdx+0x40");
static_assert(offsetof(sub_67d0750_rdx, f50) == 0x50, "rdx+0x50");
static_assert(offsetof(sub_67d0750_rdx, f58) == 0x58, "rdx+0x58");
static_assert(sizeof(sub_67d0750_rdx) >= 0x59, "rdx size");

static_assert(offsetof(sub_67d0750_r14, f00) == 0x00, "r14+0x00");
static_assert(offsetof(sub_67d0750_r14, f08) == 0x08, "r14+0x08");
static_assert(offsetof(sub_67d0750_r14, f18) == 0x18, "r14+0x18");
static_assert(sizeof(sub_67d0750_r14) >= 0x19, "r14 size");

static_assert(offsetof(sub_67d0750_r15, f00) == 0x00, "r15+0x00");
static_assert(offsetof(sub_67d0750_r15, f10) == 0x10, "r15+0x10");
static_assert(sizeof(sub_67d0750_r15) >= 0x18, "r15 size");

static_assert(offsetof(sub_67d0750_rax, f0) == 0x00, "rax+0x00");
static_assert(offsetof(sub_67d0750_rax, f8) == 0x08, "rax+0x08");
static_assert(sizeof(sub_67d0750_rax) >= 0x10, "rax size");

static_assert(offsetof(sub_67d0750_rbx, f00) == 0x00, "rbx+0x00");
static_assert(offsetof(sub_67d0750_rbx, f08) == 0x08, "rbx+0x08");
static_assert(offsetof(sub_67d0750_rbx, f0c) == 0x0C, "rbx+0x0C");
static_assert(sizeof(sub_67d0750_rbx) >= 0x10, "rbx size");

// x64 Microsoft ABI: void sub_67d0750(void* self /*rcx=dest*/, void* src /*rdx*/).
void sub_67d0750(void* self, void* src);

} // namespace native::helpers
