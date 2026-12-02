#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed views over the memory bases dereferenced by sub_56c9930
// ([0x56c9930, 0x56c9c07)). Every offset below is the offset printed by the
// disassembly; the offsetof static_asserts at the bottom pin the layout.

#pragma pack(push, 1)

// rcx (a0): builder object owned by the caller.
struct sub_56c9930_a0 {
    std::uint8_t pad0x00[0x08];
    void*        f8;    // +0x08 container first member (0x56c9953 lea rdi,[rcx+8])
    void*        f10;   // +0x10 container end    (R 0x56c99ed,0x56c9a90,0x56c9ab3; W 0x56c9aa7)
    void*        f18;   // +0x18 container limit  (R 0x56c99f2,0x56c9a95)
    std::uint8_t pad0x20[0x38];
    void*        f58;   // +0x58 last element payload (W 0x56c9abc; R 0x56c9af1,0x56c9b76; W 0x56c9b7e)
    std::uint8_t f60;   // +0x60 present flag      (W 0x56c9aad; R 0x56c9b70)
};

// rdx (a1): source description.
struct sub_56c9930_a1 {
    void*         f0;    // +0x00 first string storage pointer (R 0x56c99c3,0x56c9a66)
    std::uint8_t  pad0x08[0x08];
    std::uint64_t f10;   // +0x10 first string length  (R 0x56c99b5,0x56c9a58)
    std::uint64_t f18;   // +0x18 first string capacity (R 0x56c99b9,0x56c9a5c)
    std::uint8_t  f20;   // +0x20 address base only (0x56c9957 lea rbx,[rdx+0x20])
    std::uint8_t  pad0x21[0x2c7];
    std::uint8_t  f2e8;  // +0x2e8 address base only (0x56c995b lea r14,[rdx+0x2E8])
    std::uint8_t  pad0x2e9[0x3f];
    std::uint64_t f328;  // +0x328 second string first qword (R 0x56c9b5d via r15)
    void*         f330;  // +0x330 second string storage / heap pointer (R 0x56c9b0f)
    std::uint8_t  pad0x338[0x08];
    std::uint64_t f340;  // +0x340 second string length  (R 0x56c9afe)
    std::uint64_t f348;  // +0x348 second string capacity (R 0x56c9b05)
    std::uint8_t  pad0x350[0x08];
    std::uint8_t  f358;  // +0x358 address base only (0x56c9ad5 lea rdx,[rsi+0x358])
    std::uint8_t  pad0x359[0x27];
    std::uint8_t  f380;  // +0x380 address base only (0x56c9ac1 lea rdx,[rsi+0x380])
};

// rdi / [rbp-0x10]: shared control block of the allocated element.
struct sub_56c9930_ctrl {
    void*         f0;    // +0x00 vtable (R 0x56c9bbb,0x56c9bd4)
    std::uint32_t f8;    // +0x08 strong count (RW 0x56c9bb1 lock dec)
    std::uint32_t fc;    // +0x0c weak count   (RW 0x56c9bca lock dec)
};

// *(a0+0x58): mutable string-like target.
struct sub_56c9930_str {
    std::uint8_t  pad0x00[0x08];
    void*         f8;    // +0x08 first qword copied from a1+0x328 (W 0x56c9b60)
    void*         f10;   // +0x10 storage / SSO base      (R 0x56c9b1f, 0x56c9b43)
    std::uint8_t  pad0x18[0x08];
    std::uint64_t f20;   // +0x20 length   (W 0x56c9b47)
    std::uint64_t f28;   // +0x28 capacity (R 0x56c9b23)
    std::uint64_t f30;   // +0x30          (W 0x56c9b64)
};

// Element of the container at a0+0x08 (16 bytes).
struct sub_56c9930_slot {
    void* f0;   // +0x00 payload       (W 0x56c9aa0)
    void* f8;   // +0x08 control block (W 0x56c9aa3)
};

#pragma pack(pop)

static_assert(offsetof(sub_56c9930_a0, f8)  == 0x08, "a0+0x08");
static_assert(offsetof(sub_56c9930_a0, f10) == 0x10, "a0+0x10");
static_assert(offsetof(sub_56c9930_a0, f18) == 0x18, "a0+0x18");
static_assert(offsetof(sub_56c9930_a0, f58) == 0x58, "a0+0x58");
static_assert(offsetof(sub_56c9930_a0, f60) == 0x60, "a0+0x60");
static_assert(sizeof(sub_56c9930_a0) == 0x61, "a0 lower bound");

static_assert(offsetof(sub_56c9930_a1, f0)   == 0x00, "a1+0x00");
static_assert(offsetof(sub_56c9930_a1, f10)  == 0x10, "a1+0x10");
static_assert(offsetof(sub_56c9930_a1, f18)  == 0x18, "a1+0x18");
static_assert(offsetof(sub_56c9930_a1, f20)  == 0x20, "a1+0x20");
static_assert(offsetof(sub_56c9930_a1, f2e8) == 0x2e8, "a1+0x2e8");
static_assert(offsetof(sub_56c9930_a1, f328) == 0x328, "a1+0x328");
static_assert(offsetof(sub_56c9930_a1, f330) == 0x330, "a1+0x330");
static_assert(offsetof(sub_56c9930_a1, f340) == 0x340, "a1+0x340");
static_assert(offsetof(sub_56c9930_a1, f348) == 0x348, "a1+0x348");
static_assert(offsetof(sub_56c9930_a1, f358) == 0x358, "a1+0x358");
static_assert(offsetof(sub_56c9930_a1, f380) == 0x380, "a1+0x380");
static_assert(sizeof(sub_56c9930_a1) == 0x381, "a1 lower bound");

static_assert(offsetof(sub_56c9930_ctrl, f0) == 0x00, "ctrl+0x00");
static_assert(offsetof(sub_56c9930_ctrl, f8) == 0x08, "ctrl+0x08");
static_assert(offsetof(sub_56c9930_ctrl, fc) == 0x0c, "ctrl+0x0c");
static_assert(sizeof(sub_56c9930_ctrl) == 0x10, "ctrl lower bound");

static_assert(offsetof(sub_56c9930_str, f8)  == 0x08, "str+0x08");
static_assert(offsetof(sub_56c9930_str, f10) == 0x10, "str+0x10");
static_assert(offsetof(sub_56c9930_str, f20) == 0x20, "str+0x20");
static_assert(offsetof(sub_56c9930_str, f28) == 0x28, "str+0x28");
static_assert(offsetof(sub_56c9930_str, f30) == 0x30, "str+0x30");
static_assert(sizeof(sub_56c9930_str) == 0x38, "str lower bound");

static_assert(offsetof(sub_56c9930_slot, f0) == 0x00, "slot+0x00");
static_assert(offsetof(sub_56c9930_slot, f8) == 0x08, "slot+0x08");
static_assert(sizeof(sub_56c9930_slot) == 0x10, "slot size");

// x64 Microsoft ABI: rcx = a0, rdx = a1, r8d = a2, result in rax.
void* sub_56c9930(void* a0, void* a1, std::uint32_t a2);

} // namespace native::helpers
