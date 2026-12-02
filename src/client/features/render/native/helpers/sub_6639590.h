#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

#pragma pack(push, 1)
struct sub_6639590_rcx { std::uint8_t pad0[0x28]; void* frameSlot; };
struct sub_6639590_rbx { void* frameHandle; std::uint8_t pad8[0x18]; void* frameObject; };
struct sub_6639590_rsp {
    std::uint8_t pad0[0x20]; void* optionsPointer; std::uint8_t pad28[8];
    std::uint32_t setting; std::uint8_t metadata[8]; std::uint32_t hash;
    std::uint64_t flags; std::uint64_t duration; std::uint64_t frameCopy[2];
};
#pragma pack(pop)

static_assert(offsetof(sub_6639590_rcx, frameSlot) == 0x28);
static_assert(offsetof(sub_6639590_rbx, frameHandle) == 0x0);
static_assert(offsetof(sub_6639590_rbx, frameObject) == 0x20);
static_assert(offsetof(sub_6639590_rsp, optionsPointer) == 0x20);
static_assert(offsetof(sub_6639590_rsp, setting) == 0x30);
static_assert(offsetof(sub_6639590_rsp, hash) == 0x3c);
static_assert(offsetof(sub_6639590_rsp, flags) == 0x40);
static_assert(offsetof(sub_6639590_rsp, frameCopy) == 0x50);

void sub_6639590(void* self, const void* frame);

} // namespace native::helpers
