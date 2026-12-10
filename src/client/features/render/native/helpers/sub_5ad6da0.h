#pragma once

namespace native::helpers {

// Forward declarations for callees outside the lift set
extern "C" uintptr_t sub_5ad68f0(void* a0, void* a1, void* a2, void* a3, void* a4);
extern "C" uintptr_t sub_4df0440(void* a0);

} // namespace native::helpers

namespace native {

// Layout constants for sub_5ad6da0 (0x5ad6da0..0x5ad6ee6, size 0x147)
struct Sub5ad6da0Args {};
constexpr std::size_t kSub5ad6da0Size = 0x147;
static_assert(kSub5ad6da0Size == 0x147, "size");

void sub_5ad6da0(void* a0, void* a1, void* a2, void* a3, void* a4);

} // namespace native