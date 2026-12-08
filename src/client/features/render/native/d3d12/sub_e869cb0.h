#pragma once

#include <cstdint>
#include <cstddef>

namespace native::d3d12 {

// Layout constants for the string SSO buffer used in this function
// SSO buffer layout at rbp-0x20 (16 bytes data + 8 size + 8 capacity = 0x18 bytes)
struct StringSSOBufferLayout {
    static constexpr std::size_t kDataOffset = 0x0;
    static constexpr std::size_t kSizeOffset = 0x8;
    static constexpr std::size_t kCapacityOffset = 0x10;
    static constexpr std::size_t kTotalSize = 0x18;
    static_assert(kTotalSize == 0x18, "String SSO buffer size");
};

// Allocator context vtable layout (from 0x1233E1A8)
struct AllocatorContextVTableLayout {
    static constexpr std::size_t kAllocateSlotOffset = 0x8; // [rax+8] where rax = vtable pointer
    static_assert(sizeof(void*) == 8, "Allocator vtable slot size");
};

// x64 Microsoft ABI: 4 register arguments (RCX, RDX, R8, R9) + stack
// sub_e869cb0(void* a1, void* a2, void* a3, void* a4)
//   a1 (RCX): object with string data at +0x0, length at +0x10, capacity at +0x18
//   a2 (RDX): object with selector byte at +0x4C
//   a3 (R8): output pointer for computed size (written at +0x0)
//   a4 (R9): output pointer for computed index (written at +0x0)
extern "C" void sub_e869cb0(void* a1, void* a2, void* a3, void* a4);

// Forward declarations for lift-set callees
namespace helpers {
    void* sub_eec6ec0(void* dst, const void* src, std::size_t n);
    void sub_e935700(std::uint64_t rcx, std::uint64_t rdx);
}

// Boundary callees (resolved via native::bounday at link time)
// sub_a0850 (0xa0850, class stl): string operation with 5 args
// sub_9bc830 (0x9bc830, class alloc): allocator free/error handler
// sub_75720 (0x75720, class stl): invalid parameter handler
// sub_e935700 is lift-set (see above)
// Indirect calls through data slots: [0xF99FFA0] (allocator allocate), [0xF9A8C78] (abort)

} // namespace native::d3d12