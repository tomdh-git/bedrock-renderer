#pragma once
#include <cstddef>
#include <cstdint>

namespace native {
namespace framebuilder {

// Layout constants for sub_661a770 (0x661a770..0x661dc99).
constexpr uint64_t kFrame_661a770_slot280 = 0x280;
constexpr uint64_t kFrame_661a770_slot278 = 0x278;
constexpr uint64_t kFrame_661a770_slot198 = 0x198;

static_assert(sizeof(void*) == 8, "x64");
static_assert(kFrame_661a770_slot280 == 0x280, "slot");

// Signature (Windows x64): void sub_661a770(BgfxFrameBuilder* this)
using sub_661a770_fn = void (*)(void*);

} // namespace framebuilder
} // namespace native
