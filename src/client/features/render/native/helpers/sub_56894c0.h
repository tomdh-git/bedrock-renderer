#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {
#pragma pack(push, 1)
struct sub_56894c0_Context { std::uint8_t pad[0x738]; std::uint64_t elementBase; };
struct sub_56894c0_Data { std::uint8_t pad[0x2a]; std::uint16_t indexA; std::uint16_t indexB; };
struct sub_56894c0_Self { sub_56894c0_Data* data; sub_56894c0_Context* context; };
struct sub_56894c0_Element { std::uint8_t pad[0x18]; std::uint32_t flags; std::uint8_t pad1[0x5c]; std::uint64_t mask; };
struct sub_56894c0_StackFrame { std::uint8_t pad0[0x20]; std::uint64_t state[4]; std::uint8_t pad40[0x18]; std::uint8_t useFloat; std::uint8_t pad59[3]; float values[4]; std::uint8_t pad6c[0xc]; std::uint64_t cookie; };
#pragma pack(pop)
static_assert(offsetof(sub_56894c0_Context, elementBase)==0x738);
static_assert(offsetof(sub_56894c0_Data,indexA)==0x2a);
static_assert(offsetof(sub_56894c0_Data,indexB)==0x2c);
static_assert(offsetof(sub_56894c0_Self,data)==0);
static_assert(offsetof(sub_56894c0_Self,context)==8);
static_assert(offsetof(sub_56894c0_Element,flags)==0x18);
static_assert(offsetof(sub_56894c0_Element,mask)==0x78);
static_assert(offsetof(sub_56894c0_StackFrame,state)==0x20);
static_assert(offsetof(sub_56894c0_StackFrame,useFloat)==0x58);
static_assert(offsetof(sub_56894c0_StackFrame,values)==0x5c);
static_assert(offsetof(sub_56894c0_StackFrame,cookie)==0x78);
std::uintptr_t sub_56894c0(sub_56894c0_Self* self);
}
