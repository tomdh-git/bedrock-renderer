#pragma once
// Layout constants for sub_5acbe20 "insertBlitFlipbook" (framebuilder thin insert clone,
// Effect tag 1), range [0x5acbe20, 0x5acbf59), size 0x139.
// All frame facts from the disassembly of the function (docs/functions/5acbe20.md).
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace framebuilder {

// The {desc pointer, u8 tag} variant the group insert virtual receives.
// Built on the stack at [rbp+0x10] (desc) and [rbp+0x18] (tag = 1 for BlitFlipbook).
struct alignas(8) InsertVariant {
    const void* desc;  // +0x00: pointer to the RenderBlitFlipbookDescription
    std::uint8_t tag;  // +0x08: group variant tag (1 = BlitFlipbook)
};

static_assert(offsetof(InsertVariant, desc) == 0x00, "InsertVariant desc offset mismatch");
static_assert(offsetof(InsertVariant, tag) == 0x08, "InsertVariant tag offset mismatch");
static_assert(sizeof(InsertVariant) >= 0x09, "InsertVariant sizeof lower bound");

// Group vtable insert slot used by all thin clones: vtbl[+0x360] = slot 108 (Effect).
static constexpr std::uintptr_t kGroupVtableInsertSlotOff = 0x360;

// Signature of the lifted function (exact x64 Microsoft ABI of 0x5acbe20).
static inline void sub_5acbe20(void* builder, const void* desc);

} // namespace framebuilder
} // namespace native
