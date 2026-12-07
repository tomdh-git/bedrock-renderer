#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Layouts reverse-engineered from [0x6693160, 0x66932ef), Minecraft Windows 1.26.62.01.
// Offsets, widths and signedness are taken directly from the instruction operands.

// Object at rcx (self): a vector-like container of int32 elements.
// +0x00 begin pointer, +0x08 end pointer, +0x10 and +0x20 are zeroed 16-byte blocks.
#pragma pack(push, 1)
struct sub_6693160_rcx {
    void* f0[2];          // +0x00 begin/end (W 0x6693184, R 0x66931c4 / 0x6693250)
    std::uint64_t f10[2]; // +0x10 zeroed (W 0x6693180)
    std::uint64_t f20[2]; // +0x20 zeroed (W 0x669317c)
};
#pragma pack(pop)

// Argument block at rbp-0x28 handed to sub_675c530 in r9; the double is also
// passed by pointer on the stack ([rsp+0x20] = &f4).
#pragma pack(push, 1)
struct sub_6693160_params {
    std::int32_t f0;  // +0x0 mode (W 0x6693187 / 0x66931cb / 0x6693261)
    double       f4;  // +0x4 double (W 0x669319a / 0x66931d2 / 0x6693270)
    std::int32_t fC;  // +0xC flag (W 0x669319f / 0x66931d7 / 0x6693275)
};
#pragma pack(pop)

static_assert(offsetof(sub_6693160_rcx, f0) == 0x0, "rcx+0x0");
static_assert(offsetof(sub_6693160_rcx, f10) == 0x10, "rcx+0x10");
static_assert(offsetof(sub_6693160_rcx, f20) == 0x20, "rcx+0x20");
static_assert(sizeof(sub_6693160_rcx) >= 0x30, "rcx size lower bound");

static_assert(offsetof(sub_6693160_params, f0) == 0x0, "params+0x0");
static_assert(offsetof(sub_6693160_params, f4) == 0x4, "params+0x4");
static_assert(offsetof(sub_6693160_params, fC) == 0xC, "params+0xC");
static_assert(sizeof(sub_6693160_params) >= 0x10, "params size lower bound");

// x64 Microsoft ABI: returns the object pointer (self) in rax.
uintptr_t sub_6693160(void* self);

} // namespace native::helpers