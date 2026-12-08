#pragma once

namespace native {
extern "C" void sub_bcb64f0(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5);
} // namespace native

static_assert(sizeof(void*) == 8, "x64");