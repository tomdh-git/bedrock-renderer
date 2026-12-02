#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed layouts for the buffers touched by sub_56c63c0, recovered from the
// disassembly of [0x56c63c0, 0x56c67e1), Minecraft Windows 1.26.62.01.
// Offsets and widths come from the instruction operands.

#pragma pack(push, 1)

// First argument (rdx): holds the allocator handle at +0x00.
struct sub_56c63c0_Allocator {
    void* f0;                                  // +0x00
};

// Third argument (r8): container with a sentinel at +0x40 and a node range.
struct sub_56c63c0_State {
    void* f0;                                  // +0x00
    std::uint8_t pad0x08[0x8];
    void* f10;                                 // +0x10
    void* f18;                                 // +0x18
    std::uint8_t pad0x20[0x8];
    void* f28;                                 // +0x28
    std::uint8_t pad0x30[0x10];
    void* f40;                                 // +0x40
};

// Fourth argument (r9): filter object; +0x00 points at a {begin,end} range.
struct sub_56c63c0_Filter {
    void* f0;                                  // +0x00
};

struct sub_56c63c0_Range {
    void* f0;                                  // +0x00
    void* f8;                                  // +0x08
};

// Tree node reached from State::f40.
struct sub_56c63c0_Node {
    void* f0;                                  // +0x00
    std::uint8_t pad0x08[0x8];
    void* f10;                                 // +0x10
    void* f18;                                 // +0x18
    std::uint8_t pad0x20[0x8];
    void* f28;                                 // +0x28
    std::uint8_t pad0x30[0x880];
    void* f8b0;                                // +0x8b0
};

// One 0xc8-byte element of the source range.
struct sub_56c63c0_Element {
    std::uint32_t f0;                          // +0x00 flags
    std::uint8_t pad0x04[0x4];
    std::uint64_t f8;                          // +0x08 flag bits (0x10000 tested)
    std::uint16_t f10;                         // +0x10 index
};

// Reference-counted allocation header reached from the allocator output.
struct sub_56c63c0_RefCounted {
    void* f0;                                  // +0x00 vtable
    std::uint32_t f8;                          // +0x08 strong count
    std::uint32_t fc;                          // +0x0c weak count
};

// Output block filled by sub_a78940 at [rbp-0x60].
struct sub_56c63c0_AllocResult {
    void* f0;                                  // +0x00
    void* f8;                                  // +0x08
    std::uint64_t f10;                         // +0x10
    std::uint64_t f18;                         // +0x18
    std::uint64_t f20;                         // +0x20
    std::uint64_t f28;                         // +0x28
};

// Result object returned in rax / first argument.
struct sub_56c63c0_Out {
    void* f0;                                  // +0x00
    void* f8;                                  // +0x08
    void* f10;                                 // +0x10
    void* f18;                                 // +0x18
    void* f20;                                 // +0x20
};

#pragma pack(pop)

static_assert(offsetof(sub_56c63c0_Allocator, f0) == 0x0, "sub_56c63c0 allocator+0x0 field");
static_assert(sizeof(sub_56c63c0_Allocator) >= 0x8, "sub_56c63c0 allocator size lower bound");

static_assert(offsetof(sub_56c63c0_State, f0) == 0x0, "sub_56c63c0 state+0x0 field");
static_assert(offsetof(sub_56c63c0_State, f10) == 0x10, "sub_56c63c0 state+0x10 field");
static_assert(offsetof(sub_56c63c0_State, f18) == 0x18, "sub_56c63c0 state+0x18 field");
static_assert(offsetof(sub_56c63c0_State, f28) == 0x28, "sub_56c63c0 state+0x28 field");
static_assert(offsetof(sub_56c63c0_State, f40) == 0x40, "sub_56c63c0 state+0x40 field");
static_assert(sizeof(sub_56c63c0_State) >= 0x48, "sub_56c63c0 state size lower bound");

static_assert(offsetof(sub_56c63c0_Filter, f0) == 0x0, "sub_56c63c0 filter+0x0 field");
static_assert(sizeof(sub_56c63c0_Filter) >= 0x8, "sub_56c63c0 filter size lower bound");

static_assert(offsetof(sub_56c63c0_Range, f0) == 0x0, "sub_56c63c0 range+0x0 field");
static_assert(offsetof(sub_56c63c0_Range, f8) == 0x8, "sub_56c63c0 range+0x8 field");
static_assert(sizeof(sub_56c63c0_Range) >= 0x10, "sub_56c63c0 range size lower bound");

static_assert(offsetof(sub_56c63c0_Node, f0) == 0x0, "sub_56c63c0 node+0x0 field");
static_assert(offsetof(sub_56c63c0_Node, f10) == 0x10, "sub_56c63c0 node+0x10 field");
static_assert(offsetof(sub_56c63c0_Node, f18) == 0x18, "sub_56c63c0 node+0x18 field");
static_assert(offsetof(sub_56c63c0_Node, f28) == 0x28, "sub_56c63c0 node+0x28 field");
static_assert(offsetof(sub_56c63c0_Node, f8b0) == 0x8b0, "sub_56c63c0 node+0x8b0 field");
static_assert(sizeof(sub_56c63c0_Node) >= 0x8b8, "sub_56c63c0 node size lower bound");

static_assert(offsetof(sub_56c63c0_Element, f0) == 0x0, "sub_56c63c0 element+0x0 field");
static_assert(offsetof(sub_56c63c0_Element, f8) == 0x8, "sub_56c63c0 element+0x8 field");
static_assert(offsetof(sub_56c63c0_Element, f10) == 0x10, "sub_56c63c0 element+0x10 field");
static_assert(sizeof(sub_56c63c0_Element) >= 0x12, "sub_56c63c0 element size lower bound");

static_assert(offsetof(sub_56c63c0_RefCounted, f0) == 0x0, "sub_56c63c0 refcounted+0x0 field");
static_assert(offsetof(sub_56c63c0_RefCounted, f8) == 0x8, "sub_56c63c0 refcounted+0x8 field");
static_assert(offsetof(sub_56c63c0_RefCounted, fc) == 0xc, "sub_56c63c0 refcounted+0xc field");
static_assert(sizeof(sub_56c63c0_RefCounted) >= 0x10, "sub_56c63c0 refcounted size lower bound");

static_assert(offsetof(sub_56c63c0_AllocResult, f0) == 0x0, "sub_56c63c0 alloc result+0x0 field");
static_assert(offsetof(sub_56c63c0_AllocResult, f8) == 0x8, "sub_56c63c0 alloc result+0x8 field");
static_assert(offsetof(sub_56c63c0_AllocResult, f10) == 0x10, "sub_56c63c0 alloc result+0x10 field");
static_assert(sizeof(sub_56c63c0_AllocResult) >= 0x30, "sub_56c63c0 alloc result size lower bound");

static_assert(offsetof(sub_56c63c0_Out, f0) == 0x0, "sub_56c63c0 out+0x0 field");
static_assert(offsetof(sub_56c63c0_Out, f8) == 0x8, "sub_56c63c0 out+0x8 field");
static_assert(offsetof(sub_56c63c0_Out, f10) == 0x10, "sub_56c63c0 out+0x10 field");
static_assert(offsetof(sub_56c63c0_Out, f18) == 0x18, "sub_56c63c0 out+0x18 field");
static_assert(offsetof(sub_56c63c0_Out, f20) == 0x20, "sub_56c63c0 out+0x20 field");
static_assert(sizeof(sub_56c63c0_Out) >= 0x28, "sub_56c63c0 out size lower bound");

// x64 Microsoft ABI: rcx=out, rdx=input, r8=state, r9=filter, fifth argument
// on the stack at [entry rsp+0x28] (read at 0x56c6520); returns out in rax.
void* sub_56c63c0(void* out, void* input, sub_56c63c0_State* state,
                  sub_56c63c0_Filter* filter, void* context);

} // namespace native::helpers
