#pragma once
#include <cstddef>
#include <cstdint>

namespace native::bgfx {

struct Bc57460ArgSlots {
    void* rcx_home;
    void* rdx_home;
    void* r8_home;
    void* r9_home;
    void* arg5;
    void* arg6;
    void* arg7;
    void* arg8;
    void* arg9;
    void* arg10;
    std::uint8_t arg11;
};

static_assert(offsetof(Bc57460ArgSlots, arg5) == 0x20, "arg5 offset");
static_assert(offsetof(Bc57460ArgSlots, arg6) == 0x28, "arg6 offset");
static_assert(offsetof(Bc57460ArgSlots, arg7) == 0x30, "arg7 offset");
static_assert(offsetof(Bc57460ArgSlots, arg8) == 0x38, "arg8 offset");
static_assert(offsetof(Bc57460ArgSlots, arg9) == 0x40, "arg9 offset");
static_assert(offsetof(Bc57460ArgSlots, arg10) == 0x48, "arg10 offset");
static_assert(offsetof(Bc57460ArgSlots, arg11) == 0x50, "arg11 offset");
static_assert(sizeof(Bc57460ArgSlots) == 0x58, "Bc57460ArgSlots size");

}  // namespace native::bgfx

extern "C" void* sub_bc57460(void* ctx, void* rdx, void* r8, void* r9,
                             void* a5, void* a6, void* a7, void* a8,
                             void* a9, void* a10, std::uint8_t a11);
