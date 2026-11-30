#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_6619c20, reverse-engineered from the disassembly
// of [0x6619c20, 0x6619e14), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// Renamed to meaningful names based on usage patterns.

// Struct for base register rcx (the 'this' pointer) [proven base]
#pragma pack(push, 1)
struct sub_6619c20_rcx {
    void* vtable;   // +0x00: vtable pointer (R: 0x6619c6e)
    std::uint8_t pad0x08[0x20];   // +0x08..+0x27 padding
    void* renderState;   // +0x28: pointer to render state object (R: 0x6619c81)
    std::uint8_t pad0x30[0x18];   // +0x30..+0x47 padding
    void* frameBuilder;   // +0x48: pointer to frame builder (R: 0x6619cb0)
    std::uint8_t pad0x50[0x69a];   // +0x50..+0x6e9 padding
    std::uint16_t width;   // +0x6ea: width (W: 0x6619c49)
    std::uint16_t height;   // +0x6ec: height (W: 0x6619c5d)
    std::uint8_t pad0x6ee[0x6];   // +0x6ee..+0x6f3 padding
    std::uint32_t flags;   // +0x6f4: flags (R: 0x6619c64)
    std::uint8_t pad0x6f8[0x1c8];   // +0x6f8..+0x8bf padding
    void* resource1;   // +0x8c0: refcounted resource (R: 0x6619d2c)
    std::uint8_t pad0x8c8[0x8];   // +0x8c8..+0x8cf padding
    void* resource2;   // +0x8d0: refcounted resource (R: 0x6619cf5)
    std::uint8_t resource2Active;   // +0x8d8: flag (R: 0x6619cec, W: 0x6619d63)
    std::uint8_t pad0x8d9[0xf];   // +0x8d9..+0x8e7 padding
    void* resource3;   // +0x8e8: refcounted resource (R: 0x6619daa)
    std::uint8_t pad0x8f0[0x8];   // +0x8f0..+0x8f7 padding
    void* resource4;   // +0x8f8: refcounted resource (R: 0x6619d73)
    std::uint8_t resource4Active;   // +0x900: flag (R: 0x6619d6a, W: 0x6619de1)
};
#pragma pack(pop)

// Struct for base register rax (the renderState object at rcx+0x28) [proven base]
#pragma pack(push, 1)
struct sub_6619c20_renderState {
    void* vtable;   // +0x00: vtable (R: 0x6619cdf, 0x6619d0a, 0x6619d41, 0x6619d88, 0x6619dbf)
    void* vtable_slot1;   // +0x08: vtable slot 1 (R: 0x6619d1f, 0x6619d56, 0x6619d9d, 0x6619dd4)
    std::uint8_t pad0x10[0x10];   // +0x10..+0x1f padding
    void* frameBuilderPtr;   // +0x20: pointer to frame builder (R: 0x6619c8b, 0x6619ce2)
    std::uint32_t width;   // +0x28: width (W: 0x6619c85, R: 0x6619c95)
    std::uint32_t height;   // +0x2c: height (W: 0x6619c88) - overlaps width+4
    std::uint32_t stateFlags;   // +0x30: flags (R: 0x6619c8f)
    std::uint8_t pad0x34[0x26c];   // +0x34..+0x29f padding
    void* vtable_slot168;   // +0x2a0: vtable slot 168 (R: 0x6619c71)
};
#pragma pack(pop)

// Struct for base register rbp (stack frame) [proven base]
#pragma pack(push, 1)
struct sub_6619c20_rbp {
    std::uint64_t frameCookie;   // +0x00: stack cookie (W: 0x6619c2d)
};
#pragma pack(pop)

// Struct for base register rdi (refcounted resource object) [proven base]
#pragma pack(push, 1)
struct sub_6619c20_refcounted {
    void* vtable;   // +0x00: vtable (R: multiple)
    std::uint32_t strongRefCount;   // +0x08: strong refcount (RW: lock dec at multiple sites)
    std::uint32_t weakRefCount;   // +0x0c: weak refcount (RW: lock dec at multiple sites)
};
#pragma pack(pop)

// Struct for base register rsp (stack) [proven base]
#pragma pack(push, 1)
struct sub_6619c20_rsp {
    std::uint8_t pad0x00[0x60];   // +0x00..+0x5f padding
    std::uint8_t framePtr;   // +0x60: frame pointer (R: 0x6619c28)
};
#pragma pack(pop)

// sizeof lower bounds
static_assert(offsetof(sub_6619c20_rcx, vtable) == 0x0, "rcx+0x0");
static_assert(offsetof(sub_6619c20_rcx, renderState) == 0x28, "rcx+0x28");
static_assert(offsetof(sub_6619c20_rcx, frameBuilder) == 0x48, "rcx+0x48");
static_assert(offsetof(sub_6619c20_rcx, width) == 0x6ea, "rcx+0x6ea");
static_assert(offsetof(sub_6619c20_rcx, height) == 0x6ec, "rcx+0x6ec");
static_assert(offsetof(sub_6619c20_rcx, flags) == 0x6f4, "rcx+0x6f4");
static_assert(offsetof(sub_6619c20_rcx, resource1) == 0x8c0, "rcx+0x8c0");
static_assert(offsetof(sub_6619c20_rcx, resource2) == 0x8d0, "rcx+0x8d0");
static_assert(offsetof(sub_6619c20_rcx, resource2Active) == 0x8d8, "rcx+0x8d8");
static_assert(offsetof(sub_6619c20_rcx, resource3) == 0x8e8, "rcx+0x8e8");
static_assert(offsetof(sub_6619c20_rcx, resource4) == 0x8f8, "rcx+0x8f8");
static_assert(offsetof(sub_6619c20_rcx, resource4Active) == 0x900, "rcx+0x900");
static_assert(sizeof(sub_6619c20_rcx) >= 0x901, "rcx sizeof");

static_assert(offsetof(sub_6619c20_renderState, vtable) == 0x0, "renderState+0x0");
static_assert(offsetof(sub_6619c20_renderState, vtable_slot1) == 0x8, "renderState+0x8");
static_assert(offsetof(sub_6619c20_renderState, frameBuilderPtr) == 0x20, "renderState+0x20");
static_assert(offsetof(sub_6619c20_renderState, width) == 0x28, "renderState+0x28");
static_assert(offsetof(sub_6619c20_renderState, height) == 0x2c, "renderState+0x2c");
static_assert(offsetof(sub_6619c20_renderState, stateFlags) == 0x30, "renderState+0x30");
static_assert(offsetof(sub_6619c20_renderState, vtable_slot168) == 0x2a0, "renderState+0x2a0");
static_assert(sizeof(sub_6619c20_renderState) >= 0x2a8, "renderState sizeof");

static_assert(offsetof(sub_6619c20_rbp, frameCookie) == 0x0, "rbp+0x0");
static_assert(sizeof(sub_6619c20_rbp) >= 0x8, "rbp sizeof");

static_assert(offsetof(sub_6619c20_refcounted, vtable) == 0x0, "refcounted+0x0");
static_assert(offsetof(sub_6619c20_refcounted, strongRefCount) == 0x8, "refcounted+0x8");
static_assert(offsetof(sub_6619c20_refcounted, weakRefCount) == 0xc, "refcounted+0xc");
static_assert(sizeof(sub_6619c20_refcounted) >= 0x10, "refcounted sizeof");

static_assert(offsetof(sub_6619c20_rsp, framePtr) == 0x60, "rsp+0x60");
static_assert(sizeof(sub_6619c20_rsp) >= 0x61, "rsp sizeof");

// Function signature: rcx=this, edx=width, r8d=height
uintptr_t sub_6619c20(void* self, std::uint32_t width, std::uint32_t height);

} // namespace native::helpers