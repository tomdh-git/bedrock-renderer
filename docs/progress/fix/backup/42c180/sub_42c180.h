#pragma once

namespace native::helpers {

// Typed state layout for sub_42c180, reverse-engineered from the disassembly
// of [0x42c180, 0x42c378), Minecraft Windows 1.26.62.01.
// One struct per base register that is dereferenced (rcx = this/a0).
// Offsets/widths are proven from instruction operands; field NAMES/MEANINGS are a reverse-engineering decision.
// Struct for base register rcx (dereferenced in this function).
#pragma pack(push, 1)
struct sub_42c180_rcx {
    void* begin;   // +0x00: data pointer  (R/W cited: 0x42c18f:R, 0x42c23d:R, 0x42c273:W)
    void* end;   // +0x08: end pointer  (R/W cited: 0x42c192:R, 0x42c27a:W)
    void* cap_end;   // +0x10: capacity end pointer  (R/W cited: 0x42c240:R, 0x42c27e:W)
};
#pragma pack(pop)

static_assert(offsetof(sub_42c180_rcx, begin) == 0x0, "sub_0x42c180 rcx+0x0 field");
static_assert(offsetof(sub_42c180_rcx, end) == 0x8, "sub_0x42c180 rcx+0x8 field");
static_assert(offsetof(sub_42c180_rcx, cap_end) == 0x10, "sub_0x42c180 rcx+0x10 field");
static_assert(sizeof(sub_42c180_rcx) >= 0x18, "sub_0x42c180 rcx sizeof lower bound");

// Signature (x64 Microsoft ABI).
// rcx = this (vector object at +0x0 begin / +0x8 end / +0x10 cap_end)
// rdx = count (element count)
// r8  = fill value (low u32 broadcast to all 8 bytes via movq+pshufd 0x44)
// Return: rax = end pointer (new end after fill)
uintptr_t sub_42c180(void* self, std::uintptr_t count, std::uintptr_t fill);

} // namespace native::helpers
