#pragma once

namespace native::helpers {

// RefCounted object: vtable + refcount at +0xC
#pragma pack(push, 1)
struct RefCounted {
    void* vtable;                    // +0x00
    std::uint8_t pad0x08[0x4];      // +0x08..+0x0b
    std::uint32_t refcount;          // +0x0c
};
#pragma pack(pop)

// Element: 0x20 bytes, used in a1/a2 vectors
#pragma pack(push, 1)
struct Element {
    std::uint64_t data0;             // +0x00
    RefCounted* ref;                 // +0x08
    std::uint64_t data1;             // +0x10
    std::uint32_t field18;           // +0x18
    std::uint32_t field1c;           // +0x1c
};
#pragma pack(pop)

static_assert(offsetof(RefCounted, vtable) == 0x0, "RefCounted::vtable");
static_assert(offsetof(RefCounted, refcount) == 0xc, "RefCounted::refcount");
static_assert(sizeof(RefCounted) >= 0x10, "RefCounted size");

static_assert(sizeof(Element) == 0x20, "Element size");
static_assert(offsetof(Element, data0) == 0x0, "Element::data0");
static_assert(offsetof(Element, ref) == 0x8, "Element::ref");
static_assert(offsetof(Element, data1) == 0x10, "Element::data1");
static_assert(offsetof(Element, field18) == 0x18, "Element::field18");
static_assert(offsetof(Element, field1c) == 0x1c, "Element::field1c");

// a3 stride is 0x28 (8 bytes padding after each 0x20 element)
constexpr std::size_t kA3Stride = 0x28;

using ReleaseFn = void(*)(void*);

uintptr_t sub_6767a80(void* self, void* a1, void* a2, void* a3);

} // namespace native::helpers