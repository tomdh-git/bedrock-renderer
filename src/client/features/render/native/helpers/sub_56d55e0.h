#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_56d55e0, reverse-engineered from the disassembly
// of [0x56d55e0, 0x56d569b), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
// Fields at +0x20 and +0x28 are accessed by callee sub_56d56a0 when the same pointer is passed.
#pragma pack(push, 1)
struct ItemInHandContext {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access in this function)
    std::uint64_t capacity;       // +0x20: std::uint64_t R - capacity/limit (accessed by sub_56d56a0)
    void* dataBase;               // +0x28: void* R - base pointer for item data (accessed by sub_56d56a0)
    void** itemsArray;            // +0x30: void** R - pointer to array of item entry pointers (R/W cited: 0x56d5622:R)
    std::uint8_t pad0x38[0x2];    // +0x38..+0x39 padding (no observed access)
    std::uint16_t itemsCount;     // +0x3a: std::uint16_t R - number of entries in itemsArray (R/W cited: 0x56d5626:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
// Original writes found at [rdx+2] (0x56d5678, 0x56d5691), so no padding at +0x02.
#pragma pack(push, 1)
struct ItemInHandResult {
    std::uint16_t foundIndex;     // +0x00: std::uint16_t R/W - index of found item (R/W cited: 0x56d5674:W)
    std::uint8_t found;           // +0x02: std::uint8_t R/W - 1 if found, 0 if not (R/W cited: 0x56d5678:W, 0x56d5691:W)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct ItemInHandSearchKey {
    std::uint64_t key;            // +0x00: std::uint64_t R - value to search for (R/W cited: 0x56d563a:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct ItemInHandInputData {
    std::uint8_t data[0x40];      // +0x00..+0x3f: 64 bytes of input data (R/W cited: 0x56d55e8:R, 0x56d55f1:R, 0x56d55fb:R, 0x56d5605:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct ItemEntry {
    std::uint8_t pad0x00[0x28];   // +0x00..+0x27 padding (no observed access)
    std::uint8_t typeId;          // +0x28: std::uint8_t R - compared against search key (R/W cited: 0x56d5653:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
// Note: flag at +0x20 and dataBuffer at +0x28 together form the value passed as r8 to sub_56d56a0.
// From sub_56d56a0's perspective (&frame.flag as sub_56d56a0_r8*), +0x0 is dataValue (u64=1)
// and +0x8 is dataBuffer (void* = &frame.data).
#pragma pack(push, 1)
struct StackFrame {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t flag;           // +0x20: std::uint64_t R/W - initialized to 1 (R/W cited: 0x56d560f:W, 0x56d567c:R)
    void* dataBuffer;             // +0x28: void* W - pointer to data buffer at +0x30 (R/W cited: 0x56d561d:W, 0x56d5618:R)
    std::uint8_t data[0x40];      // +0x30..+0x6f: 64 bytes copied from input (R/W cited: 0x56d55ec:W, 0x56d55f6:W, 0x56d5600:W, 0x56d560a:W, 0x56d5618:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(ItemInHandContext, capacity) == 0x20, "sub_0x56d55e0 rcx+0x20 field");
static_assert(offsetof(ItemInHandContext, dataBase) == 0x28, "sub_0x56d55e0 rcx+0x28 field");
static_assert(offsetof(ItemInHandContext, itemsArray) == 0x30, "sub_0x56d55e0 rcx+0x30 field");
static_assert(offsetof(ItemInHandContext, itemsCount) == 0x3a, "sub_0x56d55e0 rcx+0x3a field");
static_assert(sizeof(ItemInHandContext) >= 0x3c, "sub_0x56d55e0 rcx sizeof lower bound");

static_assert(offsetof(ItemInHandResult, foundIndex) == 0x0, "sub_0x56d55e0 rdx+0x0 field");
static_assert(offsetof(ItemInHandResult, found) == 0x2, "sub_0x56d55e0 rdx+0x2 field");
static_assert(sizeof(ItemInHandResult) >= 0x3, "sub_0x56d55e0 rdx sizeof lower bound");

static_assert(offsetof(ItemInHandSearchKey, key) == 0x0, "sub_0x56d55e0 r8+0x0 field");
static_assert(sizeof(ItemInHandSearchKey) >= 0x8, "sub_0x56d55e0 r8 sizeof lower bound");

static_assert(sizeof(ItemInHandInputData) >= 0x40, "sub_0x56d55e0 r9 sizeof lower bound");

static_assert(offsetof(ItemEntry, typeId) == 0x28, "sub_0x56d55e0 rsi+0x28 field");
static_assert(sizeof(ItemEntry) >= 0x29, "sub_0x56d55e0 rsi sizeof lower bound");

static_assert(offsetof(StackFrame, flag) == 0x20, "sub_0x56d55e0 rsp+0x20 field");
static_assert(offsetof(StackFrame, dataBuffer) == 0x28, "sub_0x56d55e0 rsp+0x28 field");
static_assert(offsetof(StackFrame, data) == 0x30, "sub_0x56d55e0 rsp+0x30 field");
static_assert(sizeof(StackFrame) >= 0x70, "sub_0x56d55e0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - exact argument and return types from disassembly:
// rcx = ItemInHandContext* (this), rdx = ItemInHandResult* (output), r8 = ItemInHandSearchKey* (search key ptr), r9 = ItemInHandInputData* (input data)
// Returns ItemInHandResult* (same as rdx)
ItemInHandResult* sub_56d55e0(ItemInHandContext* context, ItemInHandResult* result, ItemInHandSearchKey* searchKeyPtr, ItemInHandInputData* inputData);

} // namespace native::helpers