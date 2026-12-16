#pragma once

#include <cstddef>
#include <cstdint>

namespace native::bgfx {

// sub_bcc1a30 (0xbcc1a30, size 0xa1, 1.26.62.01).
// Layouts taken from the instruction operands of the disassembly of
// [0xbcc1a30, 0xbcc1ad1). Every offset below is read by the function and asserted;
// per-instruction address cites live in sub_bcc1a30.cpp.

// Element of the 0x30-stride array whose bounds a0 carries at +0x50/+0x58.
// sub_bcc1a30 reads the field at +0x08 (its address is passed as the third argument
// of every callee), the field at +0x18 (its address is the fourth argument of
// sub_bc5daf0 on the type-0 path), the bytes at +0x24/+0x25 (stack arguments five
// and six of sub_bc5daf0) and the discriminator byte at +0x28.
struct Bcc1a30Elem {
    std::uint8_t pad00[0x08];
    void* f08;             // +0x08 [R] &f08 passed as 3rd arg to callees
    std::uint8_t pad10[0x18 - 0x10];
    void* f18;             // +0x18 [R] &f18 passed as 4th arg to sub_bc5daf0
    std::uint8_t pad20[0x24 - 0x20];
    std::uint8_t f24;      // +0x24 [R] stack arg 5 of sub_bc5daf0
    std::uint8_t f25;      // +0x25 [R] stack arg 6 of sub_bc5daf0
    std::uint8_t pad26[2]; // +0x26..0x27 gap: type lands at +0x28, not right after f25
    std::uint8_t type;     // +0x28 [R] discriminator: 0, 1, 2, other (>2 -> trap path)
    std::uint8_t pad29[0x30 - 0x29];
};
static_assert(offsetof(Bcc1a30Elem, f08) == 0x08, "sub_bcc1a30: elem f08 +0x08");
static_assert(offsetof(Bcc1a30Elem, f18) == 0x18, "sub_bcc1a30: elem f18 +0x18");
static_assert(offsetof(Bcc1a30Elem, f24) == 0x24, "sub_bcc1a30: elem f24 +0x24");
static_assert(offsetof(Bcc1a30Elem, f25) == 0x25, "sub_bcc1a30: elem f25 +0x25");
static_assert(offsetof(Bcc1a30Elem, type) == 0x28, "sub_bcc1a30: elem type +0x28");
static_assert(sizeof(Bcc1a30Elem) == 0x30, "sub_bcc1a30: elem sizeof 0x30");

// arg1 (rcx): container. +0x50 = begin pointer, +0x58 = end pointer of a
// Bcc1a30Elem array (stride 0x30).
struct Bcc1a30Container {
    std::uint8_t pad00[0x50];
    Bcc1a30Elem* elemBegin; // +0x50 [R]
    Bcc1a30Elem* elemEnd;   // +0x58 [R]
};
static_assert(offsetof(Bcc1a30Container, elemBegin) == 0x50, "sub_bcc1a30: container elemBegin +0x50");
static_assert(offsetof(Bcc1a30Container, elemEnd) == 0x58, "sub_bcc1a30: container elemEnd +0x58");

// x64 Microsoft ABI: rcx=a0 (Bcc1a30Container*), rdx=a1 (void*, forwarded unchanged
// as the first argument of every callee; it is held in rsi for the whole loop).
// Returns void.
void sub_bcc1a30(Bcc1a30Container* a0, void* a1);

// Callee declarations (all in the lift set, called through their native symbols).
// sub_bc5daf0: header sub_bc5daf0.h (6 args; a5/a6 are the last two, stack-passed)
// sub_bc5ddb0: header sub_bc5ddb0.h
// sub_bc5ded0: header sub_bc5ded0.h (return value ignored by the caller)

} // namespace native::bgfx
