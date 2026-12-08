#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_56aea80, reverse-engineered from the disassembly
// of [0x56aea80, 0x56aeb93), Minecraft Windows 1.26.62.01.
#pragma pack(push, 1)
struct sub_56aea80_r8 {
    void* f0;
    void* f8;            // ref-counted object
    std::uint8_t pad0x10[0x8];
    void* f18;           // owned object
    std::uint8_t pad0x20[0x8];
    void* f28;           // buffer
    std::uint8_t pad0x30[0x8];
    std::uint64_t f38;
    std::uint64_t f40;   // len
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56aea80_rax {
    void* f0;
    void* f8;
};
#pragma pack(pop)

static_assert(offsetof(sub_56aea80_r8, f0) == 0x0, "sub_56aea80: r8+0x0 field");
static_assert(offsetof(sub_56aea80_r8, f8) == 0x8, "sub_56aea80: r8+0x8 field");
static_assert(offsetof(sub_56aea80_r8, f18) == 0x18, "sub_56aea80: r8+0x18 field");
static_assert(offsetof(sub_56aea80_r8, f28) == 0x28, "sub_56aea80: r8+0x28 field");
static_assert(offsetof(sub_56aea80_r8, f38) == 0x38, "sub_56aea80: r8+0x38 field");
static_assert(offsetof(sub_56aea80_r8, f40) == 0x40, "sub_56aea80: r8+0x40 field");
static_assert(sizeof(sub_56aea80_r8) >= 0x48, "sub_56aea80: r8 sizeof lower bound");

static_assert(offsetof(sub_56aea80_rax, f0) == 0x0, "sub_56aea80: rax+0x0 field");
static_assert(offsetof(sub_56aea80_rax, f8) == 0x8, "sub_56aea80: rax+0x8 field");
static_assert(sizeof(sub_56aea80_rax) >= 0x10, "sub_56aea80: rax sizeof lower bound");

struct sub_56aea80Layout {
    static_assert(sizeof(void*) == 8, "sub_56aea80 0x56aea80: x64 pointer-sized fields are 8 bytes");
};
static_assert(sizeof(sub_56aea80Layout) > 0, "sub_56aea80 0x56aea80: layout constant block");

using fail_handler_fn = void (*)(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);

uintptr_t sub_56aea80(uintptr_t index, void* arg1, sub_56aea80_r8* a2);

} // namespace native::helpers