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
    void*        f8;    // +0x08 container first member (lea 0x568b0f3; this for sub_2679a0)
    void*        f10;   // +0x10 container end   (R 0x568b18d,0x568b230; RW 0x568b247)
    void*        f18;   // +0x18 container limit (R 0x568b192,0x568b235)
    std::uint8_t pad0x20[0x38];
    void*        f58;   // +0x58 slot payload  (W 0x568b25c; R 0x568b291; W 0x568b31e)
    std::uint8_t f60;   // +0x60 present flag  (W 0x568b24d; R 0x568b310)
};

// rdx (a1): source description.
struct sub_568b0d0_a1 {
    void*         f0;    // +0x00 first string data      (R 0x568b163,0x568b206)
    std::uint8_t  pad0x08[0x08];
    std::uint64_t f10;   // +0x10 first string length    (R 0x568b155,0x568b1f8)
    std::uint64_t f18;   // +0x18 first string capacity  (R 0x568b159,0x568b1fc)
    std::uint8_t  f20;   // +0x20 address base only      (lea 0x568b0f7)
    std::uint8_t  pad0x21[0x247];
    std::uint8_t  f268;  // +0x268 address base only     (lea 0x568b0fb)
    std::uint8_t  pad0x269[0x3f];
    void*         f2a8;  // +0x2a8 tag pointer           (R 0x568b2fd)
    void*         f2b0;  // +0x2b0 second string storage (R 0x568b2af)
    std::uint8_t  pad0x2b8[0x08];
    std::uint64_t f2c0;  // +0x2c0 second string length  (R 0x568b29e)
    std::uint64_t f2c8;  // +0x2c8 second string capacity (R 0x568b2a5)
    std::uint8_t  pad0x2d0[0x08];
    std::uint8_t  f2d8;  // +0x2d8 address base only     (lea 0x568b275)
    std::uint8_t  pad0x2d9[0x0f];
    std::uint8_t  f2e8;  // +0x2e8 address base only     (lea 0x568b261)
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

// Control block of an inserted element ([rbp-0x10], rdi).
struct sub_568b0d0_ctrl {
    void*             f0;   // +0x00 vtable (R 0x568b35b,0x568b374)
    std::uint32_t     f8;   // +0x08 strong count (lock dec 0x568b351)
    std::uint32_t     fc;   // +0x0c weak count   (lock dec 0x568b36a)
};

// [0x1233E1A8]: allocator singleton.
struct sub_568b0d0_alloc {
    void* f0;   // +0x00 vtable (R 0x568b113,0x568b1b6)
};

#pragma pack(pop)

static_assert(offsetof(sub_568b0d0_a0, f8)  == 0x08, "sub_568b0d0 a0+0x08 field");
static_assert(offsetof(sub_568b0d0_a0, f10) == 0x10, "sub_568b0d0 a0+0x10 field");
static_assert(offsetof(sub_568b0d0_a0, f18) == 0x18, "sub_568b0d0 a0+0x18 field");
static_assert(offsetof(sub_568b0d0_a0, f58) == 0x58, "sub_568b0d0 a0+0x58 field");
static_assert(offsetof(sub_568b0d0_a0, f60) == 0x60, "sub_568b0d0 a0+0x60 field");
static_assert(sizeof(sub_568b0d0_a0) >= 0x61, "sub_568b0d0 a0 sizeof lower bound");

static_assert(offsetof(sub_568b0d0_a1, f0)   == 0x00, "sub_568b0d0 a1+0x00 field");
static_assert(offsetof(sub_568b0d0_a1, f10)  == 0x10, "sub_568b0d0 a1+0x10 field");
static_assert(offsetof(sub_568b0d0_a1, f18)  == 0x18, "sub_568b0d0 a1+0x18 field");
static_assert(offsetof(sub_568b0d0_a1, f20)  == 0x20, "sub_568b0d0 a1+0x20 field");
static_assert(offsetof(sub_568b0d0_a1, f268) == 0x268, "sub_568b0d0 a1+0x268 field");
static_assert(offsetof(sub_568b0d0_a1, f2a8) == 0x2a8, "sub_568b0d0 a1+0x2a8 field");
static_assert(offsetof(sub_568b0d0_a1, f2b0) == 0x2b0, "sub_568b0d0 a1+0x2b0 field");
static_assert(offsetof(sub_568b0d0_a1, f2c0) == 0x2c0, "sub_568b0d0 a1+0x2c0 field");
static_assert(offsetof(sub_568b0d0_a1, f2c8) == 0x2c8, "sub_568b0d0 a1+0x2c8 field");
static_assert(offsetof(sub_568b0d0_a1, f2d8) == 0x2d8, "sub_568b0d0 a1+0x2d8 field");
static_assert(offsetof(sub_568b0d0_a1, f2e8) == 0x2e8, "sub_568b0d0 a1+0x2e8 field");
static_assert(sizeof(sub_568b0d0_a1) >= 0x2e9, "sub_568b0d0 a1 sizeof lower bound");

static_assert(offsetof(sub_568b0d0_str, f8)  == 0x08, "sub_568b0d0 str+0x08 field");
static_assert(offsetof(sub_568b0d0_str, f10) == 0x10, "sub_568b0d0 str+0x10 field");
static_assert(offsetof(sub_568b0d0_str, f20) == 0x20, "sub_568b0d0 str+0x20 field");
static_assert(offsetof(sub_568b0d0_str, f28) == 0x28, "sub_568b0d0 str+0x28 field");
static_assert(offsetof(sub_568b0d0_str, f30) == 0x30, "sub_568b0d0 str+0x30 field");
static_assert(sizeof(sub_568b0d0_str) >= 0x38, "sub_568b0d0 str sizeof lower bound");

static_assert(offsetof(sub_568b0d0_slot, f0) == 0x00, "sub_568b0d0 slot+0x00 field");
static_assert(offsetof(sub_568b0d0_slot, f8) == 0x08, "sub_568b0d0 slot+0x08 field");
static_assert(sizeof(sub_568b0d0_slot) == 0x10, "sub_568b0d0 slot size");

static_assert(offsetof(sub_568b0d0_ctrl, f0) == 0x00, "sub_568b0d0 ctrl+0x00 field");
static_assert(offsetof(sub_568b0d0_ctrl, f8) == 0x08, "sub_568b0d0 ctrl+0x08 field");
static_assert(offsetof(sub_568b0d0_ctrl, fc) == 0x0c, "sub_568b0d0 ctrl+0x0c field");
static_assert(sizeof(sub_568b0d0_ctrl) >= 0x10, "sub_568b0d0 ctrl sizeof lower bound");

static_assert(offsetof(sub_568b0d0_alloc, f0) == 0x00, "sub_568b0d0 alloc+0x00 field");
static_assert(sizeof(sub_568b0d0_alloc) == 0x08, "sub_568b0d0 alloc size");

// x64 Microsoft ABI: rcx = a0, rdx = a1, r8d = a2, result in rax.
void* sub_568b0d0(void* a0, void* a1, std::uint32_t a2);

} // namespace native::helpers
