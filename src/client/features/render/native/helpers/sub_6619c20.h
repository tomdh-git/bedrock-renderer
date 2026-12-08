#pragma once

#include <cstddef>
#include <cstdint>

namespace native::helpers {

#pragma pack(push, 1)
struct sub_6619c20_frameBuilder {
    std::uint8_t pad0x00[0x48];   // +0x00..+0x47
    void* encoder;   // +0x48
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6619c20_rcx {
    void* vtable;   // +0x00
    std::uint8_t pad0x08[0x20];   // +0x08..+0x27
    void* renderState;   // +0x28
    std::uint8_t pad0x30[0x18];   // +0x30..+0x47
    void* frameBuilder;   // +0x48
    std::uint8_t pad0x50[0x69a];   // +0x50..+0x6e9
    std::uint16_t width;   // +0x6ea
    std::uint16_t height;   // +0x6ec
    std::uint8_t pad0x6ee[0x6];   // +0x6ee..+0x6f3
    std::uint32_t flags;   // +0x6f4
    std::uint8_t pad0x6f8[0x1c8];   // +0x6f8..+0x8bf
    void* resource1;   // +0x8c0
    std::uint8_t pad0x8c8[0x8];   // +0x8c8..+0x8cf
    void* resource2;   // +0x8d0
    std::uint8_t resource2Active;   // +0x8d8
    std::uint8_t pad0x8d9[0xf];   // +0x8d9..+0x8e7
    void* resource3;   // +0x8e8
    std::uint8_t pad0x8f0[0x8];   // +0x8f0..+0x8f7
    void* resource4;   // +0x8f8
    std::uint8_t resource4Active;   // +0x900
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6619c20_renderState {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f
    sub_6619c20_frameBuilder* frameBuilderPtr;   // +0x20
    std::uint32_t width;   // +0x28
    std::uint32_t height;   // +0x2c
    std::uint32_t stateFlags;   // +0x30
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6619c20_refcounted {
    void* vtable;   // +0x00
    std::uint32_t strongRefCount;   // +0x08
    std::uint32_t weakRefCount;   // +0x0c
};
#pragma pack(pop)

static_assert(offsetof(sub_6619c20_frameBuilder, encoder) == 0x48, "fb+0x48");
static_assert(sizeof(sub_6619c20_frameBuilder) >= 0x50, "fb sizeof");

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

static_assert(offsetof(sub_6619c20_renderState, frameBuilderPtr) == 0x20, "rs+0x20");
static_assert(offsetof(sub_6619c20_renderState, width) == 0x28, "rs+0x28");
static_assert(offsetof(sub_6619c20_renderState, height) == 0x2c, "rs+0x2c");
static_assert(offsetof(sub_6619c20_renderState, stateFlags) == 0x30, "rs+0x30");
static_assert(sizeof(sub_6619c20_renderState) >= 0x34, "rs sizeof");

static_assert(offsetof(sub_6619c20_refcounted, vtable) == 0x0, "rc+0x0");
static_assert(offsetof(sub_6619c20_refcounted, strongRefCount) == 0x8, "rc+0x8");
static_assert(offsetof(sub_6619c20_refcounted, weakRefCount) == 0xc, "rc+0xc");
static_assert(sizeof(sub_6619c20_refcounted) >= 0x10, "rc sizeof");

uintptr_t sub_6619c20(void* self, std::uint32_t width, std::uint32_t height);

} // namespace native::helpers
