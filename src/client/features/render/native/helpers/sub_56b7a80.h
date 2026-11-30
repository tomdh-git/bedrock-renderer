#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_56b7a80, reverse-engineered from the disassembly
// of [0x56b7a80, 0x56b7cce), Minecraft Windows 1.26.62.01.
// Every field below is read or written by an instruction in the function.
// The struct is packed so every declared field sits exactly at its observed
// offset and offsetof() matches it. sizeof is a lower bound (the real object
// may have compiler-inserted alignment padding).

#pragma pack(push, 1)
struct sub_56b7a80_state {
    std::uint8_t pad0x00[0x5b8];   // +0x00..0x5b7: no observed access (padding)
    std::uint8_t mEnable5b8;       // +0x5b8: std::uint8_t R (0x56b7a92:R via lea)
    std::uint8_t pad0x5b9[0xf];    // +0x5b9..0x5c7: no observed access (padding)
    std::uint64_t mLimit5c8;       // +0x5c8: std::uint64_t R (0x56b7aa1:R)
    std::uint8_t mEnable5d0;       // +0x5d0: std::uint8_t R (0x56b7a89:R)
};
#pragma pack(pop)

static_assert(offsetof(sub_56b7a80_state, mEnable5b8) == 0x5b8, "state+0x5b8");
static_assert(offsetof(sub_56b7a80_state, mLimit5c8) == 0x5c8, "state+0x5c8");
static_assert(offsetof(sub_56b7a80_state, mEnable5d0) == 0x5d0, "state+0x5d0");
static_assert(sizeof(sub_56b7a80_state) >= 0x5d1, "state sizeof lower bound");

// The repeated pattern in this function is: an object whose +0x00 is a buffer
// pointer, +0x10 is a pointer one-past-end (written 0 on dealloc), with an
// enable byte at some earlier offset.  One packed struct per distinct base
// register keeps each field exactly at its observed offset.
#pragma pack(push, 1)
struct sub_56b7a80_buf {
    void* mPtr;      // +0x00: R/W (read via [rdi], written 0 via movups [rdi])
    std::uint8_t pad0x8[8];
    void* mLimit;    // +0x10: W (written 0)
};
#pragma pack(pop)

static_assert(offsetof(sub_56b7a80_buf, mPtr) == 0x00, "buf+0x00");
static_assert(offsetof(sub_56b7a80_buf, mLimit) == 0x10, "buf+0x10");
static_assert(sizeof(sub_56b7a80_buf) >= 0x18, "buf sizeof lower bound");

// sub_56b7980's state object, passed rcx = &self->mSomething at offset 0x378.
struct sub_56b7a80_endframe_arg {
    char pad0x378[0x378];
};
static_assert(sizeof(sub_56b7a80_endframe_arg) == 0x378, "endframe arg pad size");

// x64 Microsoft ABI: rcx = self. Return value: uintptr_t in rax.
// The original leaves rax undefined on every early-return path; the lift
// returns 0 there to keep defined behaviour (documented per path below).
uintptr_t sub_56b7a80(sub_56b7a80_state* self);

// dealloc function pointer stored in data slot 0xF9A8C78: (void*, size_t, void*, void*) -> void*
using DeallocFn = void* (__cdecl*)(void*, std::size_t, void*, void*);
DeallocFn deallocSlotFn();

} // namespace native::helpers
