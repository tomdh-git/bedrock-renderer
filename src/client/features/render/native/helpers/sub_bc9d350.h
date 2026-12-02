#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed views over the memory bases dereferenced by sub_bc9d350
// ([0xbc9d350, 0xbc9d638)). Every offset below is the offset printed by the
// disassembly; the offsetof static_asserts at the bottom pin the layout.

#pragma pack(push, 1)

// rcx (a0): destination builder: a vector-like container at +0x08 whose
// begin/end/cap live at +0x08/+0x10/+0x18, plus the cached last element state.
struct sub_bc9d350_a0 {
    std::uint8_t pad0x00[0x08];
    void*        f8;    // +0x08 container begin (0xbc9d373 lea rdi,[rcx+8]; R 0xbc9d424 via rdi)
    void*        f10;   // +0x10 container end   (R 0xbc9d40d,0xbc9d4b0,0xbc9d4d3; RW 0xbc9d4c7)
    void*        f18;   // +0x18 container limit (R 0xbc9d412,0xbc9d4b5)
    std::uint8_t pad0x20[0x38];
    void*        f58;   // +0x58 last element payload (W 0xbc9d4dc; R 0xbc9d522,0xbc9d5a7; W 0xbc9d5af)
    std::uint8_t f60;   // +0x60 present flag (W 0xbc9d4cd; R 0xbc9d5a1)
};

// rdx (a1): source description.
struct sub_bc9d350_a1 {
    void*         f0;    // +0x00 first string storage pointer (R 0xbc9d3e3,0xbc9d486)
    std::uint8_t  pad0x08[0x08];
    std::uint64_t f10;   // +0x10 first string length  (R 0xbc9d3d5,0xbc9d478)
    std::uint64_t f18;   // +0x18 first string capacity (R 0xbc9d3d9,0xbc9d47c)
    std::uint8_t  f20;   // +0x20 address base only (0xbc9d377 lea rbx,[rdx+0x20])
    std::uint8_t  pad0x21[0x30f];
    std::uint8_t  f330;  // +0x330 address base only (0xbc9d37b lea r14,[rdx+0x330])
    std::uint8_t  pad0x331[0x3f];
    std::uint64_t f370;  // +0x370 value copied into the target (R 0xbc9d58e via r15)
    std::uint64_t f378;  // +0x378 second string storage / heap pointer (R 0xbc9d540)
    std::uint8_t  pad0x380[0x08];
    std::uint64_t f388;  // +0x388 second string length  (R 0xbc9d52f)
    std::uint64_t f390;  // +0x390 second string capacity (R 0xbc9d536)
    std::uint8_t  pad0x398[0x08];
    std::uint8_t  f3a0;  // +0x3a0 address base only (0xbc9d506 lea rdx,[rsi+0x3A0])
    std::uint8_t  pad0x3a1[0x27];
    std::uint8_t  f3c8;  // +0x3c8 address base only (0xbc9d4f5 lea rdx,[rsi+0x3C8])
    std::uint8_t  pad0x3c9[0x27];
    std::uint8_t  f3f0;  // +0x3f0 address base only (0xbc9d4e1 lea rdx,[rsi+0x3F0])
};

// rdi / [rbp-0x10]: shared control block of the inserted element.
struct sub_bc9d350_ctrl {
    void*         f0;    // +0x00 vtable (R 0xbc9d5ec,0xbc9d605)
    std::uint32_t f8;    // +0x08 strong count (RW 0xbc9d5e2 lock dec)
    std::uint32_t fc;    // +0x0c weak count   (RW 0xbc9d5fb lock dec)
};

// *(a0+0x58): mutable string-like target.
struct sub_bc9d350_str {
    std::uint8_t  pad0x00[0x08];
    void*         f8;    // +0x08 tag copied from a1+0x370 (W 0xbc9d591)
    std::uint8_t* f10;   // +0x10 storage / SSO base (R 0xbc9d574)
    std::uint8_t  pad0x18[0x08];
    std::uint64_t f20;   // +0x20 length   (W 0xbc9d578)
    std::uint64_t f28;   // +0x28 capacity (R 0xbc9d554)
    std::uint64_t f30;   // +0x30          (W 0xbc9d595)
};

// Element of the container at a0+0x08 (16 bytes).
struct sub_bc9d350_slot {
    void* f0;   // +0x00 payload       (W 0xbc9d4c0)
    void* f8;   // +0x08 control block (W 0xbc9d4c3)
};

// [0x1233E1A8]: allocator singleton.
struct sub_bc9d350_alloc {
    void* f0;   // +0x00 vtable (R 0xbc9d393,0xbc9d436)
};

#pragma pack(pop)

static_assert(offsetof(sub_bc9d350_a0, f8)  == 0x08, "a0+0x08");
static_assert(offsetof(sub_bc9d350_a0, f10) == 0x10, "a0+0x10");
static_assert(offsetof(sub_bc9d350_a0, f18) == 0x18, "a0+0x18");
static_assert(offsetof(sub_bc9d350_a0, f58) == 0x58, "a0+0x58");
static_assert(offsetof(sub_bc9d350_a0, f60) == 0x60, "a0+0x60");
static_assert(sizeof(sub_bc9d350_a0) >= 0x61, "a0 lower bound");

static_assert(offsetof(sub_bc9d350_a1, f0)   == 0x00, "a1+0x00");
static_assert(offsetof(sub_bc9d350_a1, f10)  == 0x10, "a1+0x10");
static_assert(offsetof(sub_bc9d350_a1, f18)  == 0x18, "a1+0x18");
static_assert(offsetof(sub_bc9d350_a1, f20)  == 0x20, "a1+0x20");
static_assert(offsetof(sub_bc9d350_a1, f330) == 0x330, "a1+0x330");
static_assert(offsetof(sub_bc9d350_a1, f370) == 0x370, "a1+0x370");
static_assert(offsetof(sub_bc9d350_a1, f378) == 0x378, "a1+0x378");
static_assert(offsetof(sub_bc9d350_a1, f388) == 0x388, "a1+0x388");
static_assert(offsetof(sub_bc9d350_a1, f390) == 0x390, "a1+0x390");
static_assert(offsetof(sub_bc9d350_a1, f3a0) == 0x3a0, "a1+0x3a0");
static_assert(offsetof(sub_bc9d350_a1, f3c8) == 0x3c8, "a1+0x3c8");
static_assert(offsetof(sub_bc9d350_a1, f3f0) == 0x3f0, "a1+0x3f0");
static_assert(sizeof(sub_bc9d350_a1) >= 0x3f1, "a1 lower bound");

static_assert(offsetof(sub_bc9d350_ctrl, f0) == 0x00, "ctrl+0x00");
static_assert(offsetof(sub_bc9d350_ctrl, f8) == 0x08, "ctrl+0x08");
static_assert(offsetof(sub_bc9d350_ctrl, fc) == 0x0c, "ctrl+0x0c");
static_assert(sizeof(sub_bc9d350_ctrl) >= 0x10, "ctrl lower bound");

static_assert(offsetof(sub_bc9d350_str, f8)  == 0x08, "str+0x08");
static_assert(offsetof(sub_bc9d350_str, f10) == 0x10, "str+0x10");
static_assert(offsetof(sub_bc9d350_str, f20) == 0x20, "str+0x20");
static_assert(offsetof(sub_bc9d350_str, f28) == 0x28, "str+0x28");
static_assert(offsetof(sub_bc9d350_str, f30) == 0x30, "str+0x30");
static_assert(sizeof(sub_bc9d350_str) >= 0x38, "str lower bound");

static_assert(offsetof(sub_bc9d350_slot, f0) == 0x00, "slot+0x00");
static_assert(offsetof(sub_bc9d350_slot, f8) == 0x08, "slot+0x08");
static_assert(sizeof(sub_bc9d350_slot) >= 0x10, "slot size");

static_assert(offsetof(sub_bc9d350_alloc, f0) == 0x00, "alloc+0x00");
static_assert(sizeof(sub_bc9d350_alloc) >= 0x08, "alloc size");

// x64 Microsoft ABI: rcx = a0, rdx = a1, r8d = a2, result in rax.
void* sub_bc9d350(void* a0, void* a1, std::uint32_t a2);

} // namespace native::helpers
