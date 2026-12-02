#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {
#pragma pack(push, 1)
struct sub_c28f220_rbp {
    std::uint8_t pad0x00[0x58];
    std::uint64_t output_ptr;
    std::uint64_t context_ptr;
    std::uint64_t flags;
    std::uint8_t pad0x70[0x18];
    std::uint64_t unwind_marker;
};
#pragma pack(pop)
static_assert(offsetof(sub_c28f220_rbp, output_ptr) == 0x58);
static_assert(offsetof(sub_c28f220_rbp, context_ptr) == 0x60);
static_assert(offsetof(sub_c28f220_rbp, flags) == 0x68);
static_assert(offsetof(sub_c28f220_rbp, unwind_marker) == 0x88);
static_assert(sizeof(sub_c28f220_rbp) >= 0x90);
uintptr_t sub_c28f220(void* a1, void* a2, void* a3);
}
