#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_568f4e0, reverse-engineered from the disassembly
// of [0x568f4e0, 0x568f977), Minecraft Windows 1.26.62.01. Offsets/widths/signedness
// come straight from the instruction operands. One struct per logical object that is
// dereferenced. Field f<hex> is at offset 0x<hex>.
//
// The structs are packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real objects may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.

// a1 (rdx / r14): container whose f0 is the pointer handed to the allocator callee.
#pragma pack(push, 1)
struct sub_568f4e0_a1 {
    void* f0;   // +0x00: void* R (0x568f55b:R, 0x568f5fe:R)
};
#pragma pack(pop)

// Object reached through a1->f0: its f0 is the allocator's context pointer.
#pragma pack(push, 1)
struct sub_568f4e0_holder {
    void* f0;   // +0x00: void* R (0x568f58a:R, 0x568f7a2:R, 0x568f8b9:R)
};
#pragma pack(pop)

// Element of the per-node array (stride 0xC8), base register r14 in the inner loop.
#pragma pack(push, 1)
struct sub_568f4e0_elem {
    std::uint64_t f0;            // +0x00: std::uint64_t R (0x568f6f2:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding
    std::uint16_t f10;           // +0x10: std::uint16_t R (0x568f72c:R)
    std::uint8_t pad0x12[0x2c];  // +0x12..+0x3d padding
    std::uint16_t f3e;           // +0x3e: std::uint16_t R (0x568f660:R)
};
#pragma pack(pop)

// Outer list node (base register r15). f0 is the next link; f10/f18 bound the
// element array; f688 is a float table; f8b0 is a uint16 map table.
#pragma pack(push, 1)
struct sub_568f4e0_node {
    void* f0;                      // +0x00: void* R (0x568f540:R, 0x568f630:R)
    std::uint8_t pad0x08[0x8];     // +0x08..+0x0f padding
    void* f10;                     // +0x10: void* R (0x568f544:R, 0x568f63d:R)
    void* f18;                     // +0x18: void* R (0x568f540:R, 0x568f641:R)
    std::uint8_t pad0x20[0x8];     // +0x20..+0x27 padding
    std::uint8_t f28;              // +0x28: std::uint8_t, address taken (0x568f64a:R)
    std::uint8_t pad0x29[0x65f];   // +0x29..+0x687 padding
    void* f688;                    // +0x688: void* R (0x568f665:R)
    std::uint8_t pad0x690[0x220];  // +0x690..+0x8af padding
    void* f8b0;                    // +0x8b0: void* R (0x568f71c:R)
};
#pragma pack(pop)

// a2 (r8 / r12): its +0x40 slot is the sentinel/first link of the outer list.
#pragma pack(push, 1)
struct sub_568f4e0_a2 {
    std::uint8_t pad0x00[0x40];   // +0x00..+0x3f padding
    void* f40;                    // +0x40: void* R (0x568f511:R)
};
#pragma pack(pop)

// a3 (r9 / rbx): object holding a wide-char range at +0x00/+0x08.
#pragma pack(push, 1)
struct sub_568f4e0_a3 {
    void* f0;   // +0x00: void* R (0x568f709:R)
    void* f8;   // +0x08: void* R (0x568f70f:R, 0x568f73f:R)
};
#pragma pack(pop)

// Output object (rcx at entry, stored at [rbp+0x18]). Built as
// {a1, a1->f0, begin, end, capacity}.
#pragma pack(push, 1)
struct sub_568f4e0_out {
    void* f0;    // +0x00: void* W (0x568f889:W, 0x568f939:W)
    void* f8;    // +0x08: void* W (0x568f890:W, 0x568f940:W)
    void* f10;   // +0x10: void* W (0x568f898:W, 0x568f911:W, 0x568f948:W)
    void* f18;   // +0x18: void* W (0x568f915:W, 0x568f929:W, 0x568f92f:W)
    void* f20;   // +0x20: void* W (0x568f89e:W, 0x568f91d:W, 0x568f94e:W)
};
#pragma pack(pop)

// Position source: a4 is a pointer to a pointer; the target has floats at 0x98/0x9c/0xa0.
#pragma pack(push, 1)
struct sub_568f4e0_pos {
    std::uint8_t pad0x00[0x98];   // +0x00..+0x97 padding
    float f98;                    // +0x98: float R (0x568f69b:R)
    float f9c;                    // +0x9c: float R (0x568f693:R)
    float fa0;                    // +0xa0: float R (0x568f680:R)
};
#pragma pack(pop)

static_assert(offsetof(sub_568f4e0_a1, f0) == 0x0, "sub_0x568f4e0 a1+0x0 field");
static_assert(sizeof(sub_568f4e0_a1) >= 0x8, "sub_0x568f4e0 a1 sizeof lower bound");

static_assert(offsetof(sub_568f4e0_holder, f0) == 0x0, "sub_0x568f4e0 holder+0x0 field");
static_assert(sizeof(sub_568f4e0_holder) >= 0x8, "sub_0x568f4e0 holder sizeof lower bound");

static_assert(offsetof(sub_568f4e0_elem, f0) == 0x0, "sub_0x568f4e0 elem+0x0 field");
static_assert(offsetof(sub_568f4e0_elem, f10) == 0x10, "sub_0x568f4e0 elem+0x10 field");
static_assert(offsetof(sub_568f4e0_elem, f3e) == 0x3e, "sub_0x568f4e0 elem+0x3e field");
static_assert(sizeof(sub_568f4e0_elem) >= 0x40, "sub_0x568f4e0 elem sizeof lower bound");

static_assert(offsetof(sub_568f4e0_node, f0) == 0x0, "sub_0x568f4e0 node+0x0 field");
static_assert(offsetof(sub_568f4e0_node, f10) == 0x10, "sub_0x568f4e0 node+0x10 field");
static_assert(offsetof(sub_568f4e0_node, f18) == 0x18, "sub_0x568f4e0 node+0x18 field");
static_assert(offsetof(sub_568f4e0_node, f28) == 0x28, "sub_0x568f4e0 node+0x28 field");
static_assert(offsetof(sub_568f4e0_node, f688) == 0x688, "sub_0x568f4e0 node+0x688 field");
static_assert(offsetof(sub_568f4e0_node, f8b0) == 0x8b0, "sub_0x568f4e0 node+0x8b0 field");
static_assert(sizeof(sub_568f4e0_node) >= 0x8b8, "sub_0x568f4e0 node sizeof lower bound");

static_assert(offsetof(sub_568f4e0_a2, f40) == 0x40, "sub_0x568f4e0 a2+0x40 field");
static_assert(sizeof(sub_568f4e0_a2) >= 0x48, "sub_0x568f4e0 a2 sizeof lower bound");

static_assert(offsetof(sub_568f4e0_a3, f0) == 0x0, "sub_0x568f4e0 a3+0x0 field");
static_assert(offsetof(sub_568f4e0_a3, f8) == 0x8, "sub_0x568f4e0 a3+0x8 field");
static_assert(sizeof(sub_568f4e0_a3) >= 0x10, "sub_0x568f4e0 a3 sizeof lower bound");

static_assert(offsetof(sub_568f4e0_out, f0) == 0x0, "sub_0x568f4e0 out+0x0 field");
static_assert(offsetof(sub_568f4e0_out, f8) == 0x8, "sub_0x568f4e0 out+0x8 field");
static_assert(offsetof(sub_568f4e0_out, f10) == 0x10, "sub_0x568f4e0 out+0x10 field");
static_assert(offsetof(sub_568f4e0_out, f18) == 0x18, "sub_0x568f4e0 out+0x18 field");
static_assert(offsetof(sub_568f4e0_out, f20) == 0x20, "sub_0x568f4e0 out+0x20 field");
static_assert(sizeof(sub_568f4e0_out) >= 0x28, "sub_0x568f4e0 out sizeof lower bound");

static_assert(offsetof(sub_568f4e0_pos, f98) == 0x98, "sub_0x568f4e0 pos+0x98 field");
static_assert(offsetof(sub_568f4e0_pos, f9c) == 0x9c, "sub_0x568f4e0 pos+0x9c field");
static_assert(offsetof(sub_568f4e0_pos, fa0) == 0xa0, "sub_0x568f4e0 pos+0xa0 field");
static_assert(sizeof(sub_568f4e0_pos) >= 0xa4, "sub_0x568f4e0 pos sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx=self, rdx=a1, r8=a2, r9=a3, [rsp+0x28]=a4;
// returns self. 0x568f4e0  push rbp; 0x568f4e1  push r15; 0x568f4e3  push r14.
void* sub_568f4e0(void* self, void* a1, void* a2, void* a3, void** a4);

} // namespace native::helpers
