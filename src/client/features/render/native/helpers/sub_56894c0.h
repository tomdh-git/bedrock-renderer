#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {
#pragma pack(push, 1)
struct sub_56894c0_Context {
    std::uint8_t pad[0x738];
    std::uint64_t elementBase;      // +0x738
    std::uint8_t pad740[0x10];      // +0x740
    std::uint64_t elementArrayBase; // +0x750
};
struct sub_56894c0_Data {
    std::uint8_t pad[0x2a];
    std::uint16_t indexA; // +0x2a
    std::uint16_t indexB; // +0x2c
};
struct sub_56894c0_Self {
    sub_56894c0_Data* data;      // +0x0
    sub_56894c0_Context* context; // +0x8
};
struct sub_56894c0_Element {
    std::uint8_t pad[0x18];
    std::uint32_t flags;         // +0x18
    std::uint8_t pad1[0x5c];
    std::uint64_t mask;          // +0x78
    std::uint8_t pad2[0x8];
};
struct sub_56894c0_StackFrame {
    std::uint8_t pad0[0x20];            // +0x00
    std::uint64_t state[4];             // +0x20 (32 bytes)
    std::uint8_t pad40[0x18];           // +0x40
    std::uint8_t useFloat;              // +0x58
    std::uint8_t pad59[3];              // +0x59
    float values[4];                    // +0x5c (0x5c, 0x60, 0x64, 0x68)
    std::uint8_t pad6c[0xc];            // +0x6c
    std::uint64_t cookie;               // +0x78
};
#pragma pack(pop)
static_assert(offsetof(sub_56894c0_Context, elementBase) == 0x738);
static_assert(offsetof(sub_56894c0_Context, elementArrayBase) == 0x750);
static_assert(offsetof(sub_56894c0_Data, indexA) == 0x2a);
static_assert(offsetof(sub_56894c0_Data, indexB) == 0x2c);
static_assert(offsetof(sub_56894c0_Self, data) == 0);
static_assert(offsetof(sub_56894c0_Self, context) == 8);
static_assert(offsetof(sub_56894c0_Element, flags) == 0x18);
static_assert(offsetof(sub_56894c0_Element, mask) == 0x78);
static_assert(sizeof(sub_56894c0_Element) == 0x88);
static_assert(offsetof(sub_56894c0_StackFrame, state) == 0x20);
static_assert(offsetof(sub_56894c0_StackFrame, useFloat) == 0x58);
static_assert(offsetof(sub_56894c0_StackFrame, values) == 0x5c);
static_assert(offsetof(sub_56894c0_StackFrame, cookie) == 0x78);
std::uintptr_t sub_56894c0(sub_56894c0_Self* self);
}
