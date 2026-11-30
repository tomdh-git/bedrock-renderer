#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_56c0280, reverse-engineered from the disassembly
// of [0x56c0280, 0x56c03cd), Minecraft Windows 1.26.62.01. Offsets and widths
// come straight from the instruction operands; field names and meanings are
// reverse-engineered decisions, not proven facts.
// The structs are packed (#pragma pack(1)) so every declared field sits exactly
// at its observed offset and offsetof() matches it. The real object may have
// compiler-inserted alignment padding, so sizeof is a lower bound, not an exact size.

// State object whose base register is rsi (copied from rcx at 0x56c02bb): the
// output buffer object. Fields: [0x00] = begin, [0x08] = end, [0x10] = capacity end.
#pragma pack(push, 1)
struct sub_56c0280_self {
    std::uint8_t* begin;    // +0x00: std::uint8_t* W  (0x56c0332: W)
    std::uint8_t* end;      // +0x08: std::uint8_t* W  (0x56c0335: W, 0x56c0392: W)
    std::uint8_t* capacity; // +0x10: std::uint8_t* W  (0x56c033c: W)
};
#pragma pack(pop)

// Context object at gameData<uintptr_t>(0x1233E1A8): [0x00] = vtable pointer.
#pragma pack(push, 1)
struct sub_56c0280_context {
    void* vtable;   // +0x00: void* R  (0x56c02e9: R, 0x56c031d: R)
};
#pragma pack(pop)

// Vtable of the context object: slot 1 at +0x08 is the allocator entry, called
// as alloc(context, size) through the guarded indirect calls at 0x56c02f3/0x56c0327.
#pragma pack(push, 1)
struct sub_56c0280_vtable {
    std::uint8_t pad0x00[8];
    void* alloc_fn; // +0x08: void* R  (0x56c02ec: R, 0x56c0320: R)
};
#pragma pack(pop)

static_assert(offsetof(sub_56c0280_self, begin) == 0x0, "sub_0x56c0280 self+0x0 field");
static_assert(offsetof(sub_56c0280_self, end) == 0x8, "sub_0x56c0280 self+0x8 field");
static_assert(offsetof(sub_56c0280_self, capacity) == 0x10, "sub_0x56c0280 self+0x10 field");
static_assert(sizeof(sub_56c0280_self) >= 0x18, "sub_0x56c0280 self sizeof lower bound");

static_assert(offsetof(sub_56c0280_context, vtable) == 0x0, "sub_0x56c0280 context+0x0 field");
static_assert(sizeof(sub_56c0280_context) >= 0x8, "sub_0x56c0280 context sizeof lower bound");

static_assert(offsetof(sub_56c0280_vtable, alloc_fn) == 0x8, "sub_0x56c0280 vtable+0x8 field");
static_assert(sizeof(sub_56c0280_vtable) >= 0x10, "sub_0x56c0280 vtable sizeof lower bound");

// Signature (x64 Microsoft ABI): self (RCX), count (RDX), begin iterator
// pointer (R8), end iterator pointer (R9); end pointer returned in RAX.
// 0x56c0280  push rbp; 0x56c0281  push r15; 0x56c0283  push r14; 0x56c0285  push rsi
uintptr_t sub_56c0280(void* self, uint64_t count, uint8_t** beginIter, uint8_t** endIter);

} // namespace native::helpers
