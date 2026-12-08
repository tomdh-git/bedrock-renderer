#pragma once

#include <cstdint>

namespace native {

// sub_ebce5e0 (0xebce5e0): bounded C-string length (strnlen-like). Declared here so the
// caller can invoke it as plain C++ (lift-class callee, docs/data/native_boundary.tsv line 504).
// Full definition/lift is in helpers/sub_ebce5e0.{h,cpp}.
extern "C" std::int32_t sub_ebce5e0(const char* str, std::int32_t maxlen);

} // namespace native

namespace native::bgfx {

struct Bc76330State;
struct Bc76330Arg;

// sub_bc76330 (0xbc76330): bgfx frame-graph builder init-guard helper. Declared here so the
// caller can invoke it as plain C++ (lift-class callee, lifted by its own unit).
// Full definition/lift is in bgfx/sub_bc76330.{h,cpp}.
int sub_bc76330(Bc76330State* state, std::uint32_t seed, const Bc76330Arg* arg);

// Layout constants for the state/slot object pointed to by rsi (the [rsp+0x78] stack parameter).
struct bc735b0_state {
    static constexpr std::size_t kMsgPtr = 0x0;   // [rsi]   char*   message pointer
    static constexpr std::size_t kLen = 0x8;      // [rsi+8] uint32_t message length
    static constexpr std::size_t kCode = 0x10;    // [rsi+0x10] uint32_t init code / guard
};
static_assert(bc735b0_state::kMsgPtr == 0x0, "bc735b0: state msg ptr at +0x0");
static_assert(bc735b0_state::kLen == 0x8, "bc735b0: state len at +0x8");
static_assert(bc735b0_state::kCode == 0x10, "bc735b0: state code at +0x10");

// sub_bc735b0 (0xbc735b0, size 0x1b2): bgfx "VV frame-graph builder" texture-validation helper.
// x64 Microsoft ABI:
//   rcx = cx (format/type), rdx = dl (bool flag), r8 = r8d (layers), r9 = r9d (format index),
//   stack +0x28 = stackFlags (std::uint32_t), stack +0x30 = state/slot pointer (void* per bc735b0_state)
//   Returns void (eax is not defined on every exit).
// Minecraft Windows 1.26.62.01, [0xbc735b0, 0xbc73762), size 0x1b2, depth 6, D0, 1 callee in set (0xbc76330)
// plus 3 calls to lift-class callee 0xebce5e0.
void sub_bc735b0(std::int32_t cx, std::uint8_t dl, std::uint32_t r8d, std::int32_t r9d,
                 std::uint32_t stackFlags, void* stateSlot);

} // namespace native::bgfx
