#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed views over the memory bases dereferenced by sub_568b0d0
// ([0x568b0d0, 0x568b3a7)). Every offset below is the offset printed by the
// disassembly; the offsetof static_asserts at the bottom pin the layout.

#pragma pack(push, 1)

// rcx (a0): builder object owned by the caller.
struct sub_568b0d0_a0 {
    std::uint8_t pad0x00[0x08];
    void*        f8;    // +0x08 container first member (0x568b0f3 lea rdi,[rcx+8])
    void*        f10;   // +0x10 container end    (R 0x568b18d,0x568b230; W 0x568b247)
    void*        f18;   // +0x18 container limit  (R 0x568b192,0x568b235)
    std::uint8_t pad0x20[0x38];
    void*        f58;   // +0x58 last element payload (W 0x568b25c; R 0x568b291; W 0x568b31e)
    std::uint8_t f60;   // +0x60 present flag      (W 0x568b24d; R 0x568b310)
};

// rdx (a1): source description.
struct sub_568b0d0_a1 {
    void*         f0;    // +0x00 first string storage pointer (R 0x568b163,0x568b206)
    std::uint8_t  pad0x08[0x08];
    std::uint64_t f10;   // +0x10 first string length  (R 0x568b155,0x568b1f8)
    std::uint64_t f18;   // +0x18 first string capacity (R 0x568b159,0x568b1fc)
    std::uint8_t  f20;   // +0x20 address base only (0x568b0f7 lea rbx,[rdx+0x20])
    std::uint8_t  pad0x21[0x247];
    std::uint8_t  f268;  // +0x268 address base only (0x568b0fb lea r14,[rdx+0x268])
    std::uint8_t  pad0x269[0x3f];
    void*         f2a8;  // +0x2a8 tag pointer copied into the target (R 0x568b2fd)
    void*         f2b0;  // +0x2b0 second string storage / heap pointer (R 0x568b2af)
    std::uint8_t  pad0x2b8[0x08];
    std::uint64_t f2c0;  // +0x2c0 second string length  (R 0x568b29e)
    std::uint64_t f2c8;  // +0x2c8 second string capacity (R 0x568b2a5)
    std::uint8_t  pad0x2d0[0x08];
    std::uint8_t  f2d8;  // +0x2d8 address base only (0x568b275 lea rdx,[rsi+0x2D8])
    std::uint8_t  pad0x2d9[0x0f];
    std::uint8_t  f2e8;  // +0x2e8 address base only (0x568b261 lea rdx,[rsi+0x2E8])
};

// rdi / [rbp-0x10]: shared control block of the inserted element.
struct sub_568b0d0_ctrl {
    void*         f0;    // +0x00 vtable (R 0x568b35b,0x568b374)
    std::uint32_t f8;    // +0x08 strong count (RW 0x568b351 lock dec)
    std::uint32_t fc;    // +0x0c weak count   (RW 0x568b36a lock dec)
};

// *(a0+0x58): mutable string-like target.
struct sub_568b0d0_str {
    std::uint8_t  pad0x00[0x08];
    void*         f8;    // +0x08 tag copied from a1+0x2a8 (W 0x568b300)
    void*         f10;   // +0x10 storage / SSO base      (R 0x568b2e3, 0x568b2bf)
    std::uint8_t  pad0x18[0x08];
    std::uint64_t f20;   // +0x20 length   (W 0x568b2e7)
    std::uint64_t f28;   // +0x28 capacity (R 0x568b2c3)
    std::uint64_t f30;   // +0x30          (W 0x568b304)
};

// Element of the container at a0+0x08 (16 bytes).
struct sub_568b0d0_slot {
    void* f0;   // +0x00 payload       (W 0x568b240)
    void* f8;   // +0x08 control block (W 0x568b243)
};

// [0x1233E1A8]: allocator singleton.
struct sub_568b0d0_alloc {
    void* f0;   // +0x00 vtable (R 0x568b113,0x568b1b6)
};

#pragma pack(pop)

static_assert(offsetof(sub_568b0d0_a0, f8)  == 0x08, "a0+0x08");
static_assert(offsetof(sub_568b0d0_a0, f10) == 0x10, "a0+0x10");
static_assert(offsetof(sub_568b0d0_a0, f18) == 0x18, "a0+0x18");
static_assert(offsetof(sub_568b0d0_a0, f58) == 0x58, "a0+0x58");
static_assert(offsetof(sub_568b0d0_a0, f60) == 0x60, "a0+0x60");
static_assert(sizeof(sub_568b0d0_a0) == 0x61, "a0 lower bound");

static_assert(offsetof(sub_568b0d0_a1, f0)   == 0x00, "a1+0x00");
static_assert(offsetof(sub_568b0d0_a1, f10)  == 0x10, "a1+0x10");
static_assert(offsetof(sub_568b0d0_a1, f18)  == 0x18, "a1+0x18");
static_assert(offsetof(sub_568b0d0_a1, f20)  == 0x20, "a1+0x20");
static_assert(offsetof(sub_568b0d0_a1, f268) == 0x268, "a1+0x268");
static_assert(offsetof(sub_568b0d0_a1, f2a8) == 0x2a8, "a1+0x2a8");
static_assert(offsetof(sub_568b0d0_a1, f2b0) == 0x2b0, "a1+0x2b0");
static_assert(offsetof(sub_568b0d0_a1, f2c0) == 0x2c0, "a1+0x2c0");
static_assert(offsetof(sub_568b0d0_a1, f2c8) == 0x2c8, "a1+0x2c8");
static_assert(offsetof(sub_568b0d0_a1, f2d8) == 0x2d8, "a1+0x2d8");
static_assert(offsetof(sub_568b0d0_a1, f2e8) == 0x2e8, "a1+0x2e8");
static_assert(sizeof(sub_568b0d0_a1) == 0x2e9, "a1 lower bound");

static_assert(offsetof(sub_568b0d0_ctrl, f0) == 0x00, "ctrl+0x00");
static_assert(offsetof(sub_568b0d0_ctrl, f8) == 0x08, "ctrl+0x08");
static_assert(offsetof(sub_568b0d0_ctrl, fc) == 0x0c, "ctrl+0x0c");
static_assert(sizeof(sub_568b0d0_ctrl) == 0x10, "ctrl lower bound");

static_assert(offsetof(sub_568b0d0_str, f8)  == 0x08, "str+0x08");
static_assert(offsetof(sub_568b0d0_str, f10) == 0x10, "str+0x10");
static_assert(offsetof(sub_568b0d0_str, f20) == 0x20, "str+0x20");
static_assert(offsetof(sub_568b0d0_str, f28) == 0x28, "str+0x28");
static_assert(offsetof(sub_568b0d0_str, f30) == 0x30, "str+0x30");
static_assert(sizeof(sub_568b0d0_str) == 0x38, "str lower bound");

static_assert(offsetof(sub_568b0d0_slot, f0) == 0x00, "slot+0x00");
static_assert(offsetof(sub_568b0d0_slot, f8) == 0x08, "slot+0x08");
static_assert(sizeof(sub_568b0d0_slot) == 0x10, "slot size");

static_assert(offsetof(sub_568b0d0_alloc, f0) == 0x00, "alloc+0x00");
static_assert(sizeof(sub_568b0d0_alloc) == 0x08, "alloc size");

// x64 Microsoft ABI: rcx = a0, rdx = a1, r8d = a2, result in rax.
void* sub_568b0d0(void* a0, void* a1, std::uint32_t a2);

} // namespace native::helpers
