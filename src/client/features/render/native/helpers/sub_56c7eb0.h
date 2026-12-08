#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed views over the memory bases dereferenced by sub_56c7eb0
// ([0x56c7eb0, 0x56c8187)). Every offset below is the offset printed by the
// disassembly; the offsetof static_asserts at the bottom pin the layout.

#pragma pack(push, 1)

// rcx (a0): frame-graph builder owned by the caller.
struct sub_56c7eb0_a0 {
    void*         f0;    // +0x00 vtable (not read here)
    std::uint8_t  f8;    // +0x08 container object base (0x56c7ed3 lea rdi,[rcx+8], passed as vec to sub_2679a0)
    std::uint8_t  pad0x09[0x7];
    void*         f10;   // +0x10 container cursor (R 0x56c7f6d,0x56c8010,0x56c8033; W 0x56c8027)
    void*         f18;   // +0x18 container end   (R 0x56c7f72,0x56c8015)
    std::uint8_t  pad0x20[0x38];
    void*         f58;   // +0x58 last element payload (W 0x56c803c; R 0x56c8071,0x56c80f6; W 0x56c80fe)
    std::uint8_t  f60;   // +0x60 present flag      (W 0x56c802d; R 0x56c80f0)
};

// rdx (a1): source description.
struct sub_56c7eb0_a1 {
    void*         f0;    // +0x00 first string storage pointer (R 0x56c7f43,0x56c7fe6)
    std::uint8_t  pad0x08[0x8];
    std::uint64_t f10;   // +0x10 first string length   (R 0x56c7f35,0x56c7fd8)
    std::uint64_t f18;   // +0x18 first string capacity (R 0x56c7f39,0x56c7fdc)
    std::uint8_t  f20;   // +0x20 address base only (0x56c7ed7 lea rbx,[rdx+0x20])
    std::uint8_t  pad0x21[0x67];
    std::uint8_t  f88;   // +0x88 address base only (0x56c7edb lea r14,[rdx+0x88])
    std::uint8_t  pad0x89[0x3f];
    void*         fC8;   // +0xC8 value copied into the target (R 0x56c80dd via r15)
    void*         fD0;   // +0xD0 second string storage / heap pointer (R 0x56c808f)
    std::uint8_t  pad0xD8[0x8];
    std::uint64_t fE0;   // +0xE0 second string length   (R 0x56c807e)
    std::uint64_t fE8;   // +0xE8 second string capacity (R 0x56c8085)
    std::uint8_t  pad0xF0[0x8];
    std::uint8_t  fF8;   // +0xF8 address base only (0x56c8055 lea rdx,[rsi+0xF8])
    std::uint8_t  pad0xF9[0x27];
    std::uint8_t  f120;  // +0x120 address base only (0x56c8041 lea rdx,[rsi+0x120])
};

// r13 / [rbp-0x10]: shared control block of the inserted element.
struct sub_56c7eb0_ctrl {
    void*         f0;    // +0x00 vtable (R 0x56c813b,0x56c8154)
    std::uint32_t f8;    // +0x08 strong count (RW 0x56c8131 lock dec)
    std::uint32_t fc;    // +0x0c weak count   (RW 0x56c814a lock dec)
};

// *(a0+0x58): mutable string-like target.
struct sub_56c7eb0_str {
    std::uint8_t  pad0x00[0x8];
    void*         f8;    // +0x08 tag copied from a1+0xC8 (W 0x56c80e0)
    void*         f10;   // +0x10 storage / SSO base      (R 0x56c809f,0x56c80c3)
    std::uint8_t  pad0x18[0x8];
    std::uint64_t f20;   // +0x20 length   (W 0x56c80c7)
    std::uint64_t f28;   // +0x28 capacity (R 0x56c80a3)
    std::uint64_t f30;   // +0x30          (W 0x56c80e4)
};

// Element of the container at a0+0x10 (16 bytes).
struct sub_56c7eb0_slot {
    void* f0;   // +0x00 payload       (W 0x56c8020)
    void* f8;   // +0x08 control block (W 0x56c8023)
};

// [0x1233E1A8]: allocator singleton.
struct sub_56c7eb0_alloc {
    void* f0;   // +0x00 vtable (R 0x56c7ef3,0x56c7f96)
};

#pragma pack(pop)

static_assert(offsetof(sub_56c7eb0_a0, f0)  == 0x00, "a0+0x00");
static_assert(offsetof(sub_56c7eb0_a0, f8)  == 0x08, "a0+0x08");
static_assert(offsetof(sub_56c7eb0_a0, f10) == 0x10, "a0+0x10");
static_assert(offsetof(sub_56c7eb0_a0, f18) == 0x18, "a0+0x18");
static_assert(offsetof(sub_56c7eb0_a0, f58) == 0x58, "a0+0x58");
static_assert(offsetof(sub_56c7eb0_a0, f60) == 0x60, "a0+0x60");
static_assert(sizeof(sub_56c7eb0_a0) >= 0x61, "a0 lower bound");

static_assert(offsetof(sub_56c7eb0_a1, f0)   == 0x00, "a1+0x00");
static_assert(offsetof(sub_56c7eb0_a1, f10)  == 0x10, "a1+0x10");
static_assert(offsetof(sub_56c7eb0_a1, f18)  == 0x18, "a1+0x18");
static_assert(offsetof(sub_56c7eb0_a1, f20)  == 0x20, "a1+0x20");
static_assert(offsetof(sub_56c7eb0_a1, f88)  == 0x88, "a1+0x88");
static_assert(offsetof(sub_56c7eb0_a1, fC8)  == 0xC8, "a1+0xC8");
static_assert(offsetof(sub_56c7eb0_a1, fD0)  == 0xD0, "a1+0xD0");
static_assert(offsetof(sub_56c7eb0_a1, fE0)  == 0xE0, "a1+0xE0");
static_assert(offsetof(sub_56c7eb0_a1, fE8)  == 0xE8, "a1+0xE8");
static_assert(offsetof(sub_56c7eb0_a1, fF8)  == 0xF8, "a1+0xF8");
static_assert(offsetof(sub_56c7eb0_a1, f120) == 0x120, "a1+0x120");
static_assert(sizeof(sub_56c7eb0_a1) >= 0x121, "a1 lower bound");

static_assert(offsetof(sub_56c7eb0_ctrl, f0) == 0x00, "ctrl+0x00");
static_assert(offsetof(sub_56c7eb0_ctrl, f8) == 0x08, "ctrl+0x08");
static_assert(offsetof(sub_56c7eb0_ctrl, fc) == 0x0C, "ctrl+0x0C");
static_assert(sizeof(sub_56c7eb0_ctrl) >= 0x10, "ctrl lower bound");

static_assert(offsetof(sub_56c7eb0_str, f8)  == 0x08, "str+0x08");
static_assert(offsetof(sub_56c7eb0_str, f10) == 0x10, "str+0x10");
static_assert(offsetof(sub_56c7eb0_str, f20) == 0x20, "str+0x20");
static_assert(offsetof(sub_56c7eb0_str, f28) == 0x28, "str+0x28");
static_assert(offsetof(sub_56c7eb0_str, f30) == 0x30, "str+0x30");
static_assert(sizeof(sub_56c7eb0_str) >= 0x38, "str lower bound");

static_assert(offsetof(sub_56c7eb0_slot, f0) == 0x00, "slot+0x00");
static_assert(offsetof(sub_56c7eb0_slot, f8) == 0x08, "slot+0x08");
static_assert(sizeof(sub_56c7eb0_slot) >= 0x10, "slot lower bound");

static_assert(offsetof(sub_56c7eb0_alloc, f0) == 0x00, "alloc+0x00");
static_assert(sizeof(sub_56c7eb0_alloc) >= 0x08, "alloc lower bound");

// x64 Microsoft ABI: rcx = a0, rdx = a1, r8d = a2, result in rax.
void* sub_56c7eb0(void* a0, void* a1, std::uint32_t a2);

} // namespace native::helpers
