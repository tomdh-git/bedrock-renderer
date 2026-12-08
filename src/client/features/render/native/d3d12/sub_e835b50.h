#pragma once

#include <cstddef>

namespace native::d3d12 {

// Layout constants for std::vector-like container used by 0xe835b50
constexpr std::size_t kVecData = 0x0;
constexpr std::size_t kVecSize = 0x8;
constexpr std::size_t kVecCap  = 0x10;

static_assert(kVecData == 0, "vec data offset");
static_assert(kVecSize == 8, "vec size offset");
static_assert(kVecCap == 16, "vec cap offset");

struct VecLayout {
    void* begin;
    void* end;
    void* cap;
};
static_assert(offsetof(VecLayout, begin) == 0x0, "sub_e835b50: vec begin at +0x0");
static_assert(offsetof(VecLayout, end) == 0x8, "sub_e835b50: vec end at +0x8");
static_assert(offsetof(VecLayout, cap) == 0x10, "sub_e835b50: vec cap at +0x10");
static_assert(sizeof(VecLayout) == 0x18, "sub_e835b50: vec size 0x18");

// sub_e835b50 (0xe835b50, size 0x1a5): vector resize implementation.
// x64 Microsoft ABI: RCX = vector*, RDX = new_size (size_t), R8 = arg3, R9 = arg4,
// [rsp+0x28] = arg5 (unused except forwarded to _invoke_watson on overflow), returns void.
void sub_e835b50(void* vec, std::size_t n, std::uintptr_t a3, std::uintptr_t a4, std::uintptr_t a5);

} // namespace native::d3d12