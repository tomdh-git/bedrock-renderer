#pragma once

namespace native::helpers {

// Item entry: 0x20 bytes. Offsets/widths are taken straight from the instruction
// operands of sub_67675d0 (Minecraft Windows 1.26.62.01); field names are descriptive.
struct Entry {
    void*         f0;   // +0x00  item/object pointer (moved with the 16-byte head)
    void*         f8;   // +0x08  refcounted control-block pointer
    std::uint64_t f10;  // +0x10  key word 0
    std::uint32_t f18;  // +0x18  key word 1
    std::uint32_t f1c;  // +0x1c  key word 2
};

static_assert(sizeof(Entry) == 0x20, "Entry size");
static_assert(offsetof(Entry, f0)  == 0x00, "Entry f0 offset");
static_assert(offsetof(Entry, f8)  == 0x08, "Entry f8 offset");
static_assert(offsetof(Entry, f10) == 0x10, "Entry f10 offset");
static_assert(offsetof(Entry, f18) == 0x18, "Entry f18 offset");
static_assert(offsetof(Entry, f1c) == 0x1c, "Entry f1c offset");

// Refcounted control block: vtable pointer at +0x00, 32-bit refcount at +0x0C
// (decremented with `lock dec`).
struct CtrlBlock {
    void*         vtbl;      // +0x00
    std::uint32_t pad4;      // +0x04
    std::uint32_t refcount;  // +0x0C
};

static_assert(sizeof(CtrlBlock) == 0x10, "CtrlBlock size");
static_assert(offsetof(CtrlBlock, vtbl)     == 0x00, "CtrlBlock vtbl offset");
static_assert(offsetof(CtrlBlock, refcount) == 0x0C, "CtrlBlock refcount offset");

// Orders the three item slots a0, a1, a2 (each an Entry*) with a 3-element
// compare-exchange network keyed on the 16-byte value at Entry+0x10.
void sub_67675d0(Entry** a0, Entry** a1, Entry** a2);

} // namespace native::helpers