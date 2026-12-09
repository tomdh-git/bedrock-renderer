#pragma once

#include <cstdint>
#include <cstddef>
#include <cstring>

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e8706b0.h"
#include "client/features/render/native/d3d12/sub_e873fa0.h"

namespace native::d3d12 {

// Layout constants for the SSO string object used for the material name (rbp+0x30).
static constexpr std::size_t kNameData = 0x00;
static constexpr std::size_t kNameSize = 0x10;
static constexpr std::size_t kNameCap  = 0x18;
static constexpr std::size_t kNameBytes = 0x20;

#pragma pack(push, 1)
struct NameString {
    std::uint8_t data[16];
    std::uint64_t size;
    std::uint64_t cap;
};
#pragma pack(pop)

static_assert(offsetof(NameString, data) == kNameData, "e870350: NameString data offset");
static_assert(offsetof(NameString, size) == kNameSize, "e870350: NameString size offset");
static_assert(offsetof(NameString, cap) == kNameCap, "e870350: NameString cap offset");
static_assert(sizeof(NameString) == kNameBytes, "e870350: NameString size");

// Forward declarations for lift-set callees.
namespace native {
void sub_eec6d80(void* a0, std::uintptr_t a1, std::uintptr_t a2, std::uintptr_t a3); // 0xEEC6D80 (noreturn)
int sub_eec6eb0(const void* ptr1, const void* ptr2, std::size_t num);                  // 0xEEC6EB0
void sub_e935700(std::uint64_t rcx, std::uint64_t rdx);                                // 0xE935700
}
namespace native::helpers {
bool sub_e8706b0(void* self, void* str);                                               // 0xE8706B0
}
// native::sub_e870870 / native::sub_e873fa0 already declared in their headers.

// Exact x64 ABI signature of 0xe870350.
// rcx = Material* this, rdx = std::istream& stream, r8 = const KeyVariant& key,
// r9 = bool r9 (true from loadFile), 5th stack arg (entry rsp+0x28) = uint8_t maxPlatform.
bool sub_e870350(void* this_ptr, void* stream, const void* key, bool r9, std::uint8_t maxPlatform);

} // namespace native::d3d12
