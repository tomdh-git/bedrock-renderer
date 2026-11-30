#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_67c05e0, reverse-engineered from the disassembly
// of [0x67c05e0, 0x67c07bf), Minecraft Windows 1.26.62.01. Offsets and widths
// come straight from the instruction operands; field names and meanings are
// inferred from how the fields are used.
// The structs are packed (#pragma pack(1)) so every declared field sits exactly
// at its observed offset and offsetof() matches it. The real object may have
// compiler-inserted alignment padding, so sizeof is a lower bound.

#pragma pack(push, 1)
// State reached through the rcx/this pointer (the frame builder).
struct FrameBuilder {
    std::uint8_t pad0x00[0x20];   // 0x00..0x1f
    std::uint64_t f20;            // 0x20  read, used in address arithmetic
    std::uint64_t f28;            // 0x28  lock xadd / lock inc target
    std::uint64_t f30;            // 0x30  lock xadd target
    std::uint64_t f38;            // 0x38  read, lock inc target
    std::uint8_t pad0x40[0x10];   // 0x40..0x4f
    void* f50;                    // 0x50  pointer to another state object
    std::uint8_t pad0x58[0x8];    // 0x58..0x5f
    void* f60;                    // 0x60  pointer to the slot array
};
#pragma pack(pop)

static_assert(offsetof(FrameBuilder, f20) == 0x20, "FrameBuilder f20 offset");
static_assert(offsetof(FrameBuilder, f28) == 0x28, "FrameBuilder f28 offset");
static_assert(offsetof(FrameBuilder, f30) == 0x30, "FrameBuilder f30 offset");
static_assert(offsetof(FrameBuilder, f38) == 0x38, "FrameBuilder f38 offset");
static_assert(offsetof(FrameBuilder, f50) == 0x50, "FrameBuilder f50 offset");
static_assert(offsetof(FrameBuilder, f60) == 0x60, "FrameBuilder f60 offset");
static_assert(sizeof(FrameBuilder) >= 0x68, "FrameBuilder size lower bound");

#pragma pack(push, 1)
// State reached through rcx+0x60 (the slot array).
struct SlotArray {
    std::uint64_t f0;             // 0x00  capacity (mask is f0-1)
    std::uint64_t f8;             // 0x08  current slot index
    std::uint8_t pad0x10[0x8];    // 0x10..0x17
    void** f18;                   // 0x18  array of slot element pointers
};
#pragma pack(pop)

static_assert(offsetof(SlotArray, f0) == 0x0, "SlotArray f0 offset");
static_assert(offsetof(SlotArray, f8) == 0x8, "SlotArray f8 offset");
static_assert(offsetof(SlotArray, f18) == 0x18, "SlotArray f18 offset");
static_assert(sizeof(SlotArray) >= 0x20, "SlotArray size lower bound");

#pragma pack(push, 1)
// State reached through an element's +0x8 field (the slot data buffer).
struct DataBuffer {
    std::uint8_t pad0x00[0x208];  // 0x00..0x207
    std::uint64_t f208;           // 0x208  lock xadd target
    std::uint8_t pad0x210[0x20];  // 0x210..0x22f
    std::uint32_t f230;           // 0x230  lock xadd / store target
    std::uint8_t pad0x234[0x4];   // 0x234..0x237
    std::uint64_t f238;           // 0x238  store target
    std::uint8_t f240;            // 0x240  byte compare target
};
#pragma pack(pop)

static_assert(offsetof(DataBuffer, f208) == 0x208, "DataBuffer f208 offset");
static_assert(offsetof(DataBuffer, f230) == 0x230, "DataBuffer f230 offset");
static_assert(offsetof(DataBuffer, f238) == 0x238, "DataBuffer f238 offset");
static_assert(offsetof(DataBuffer, f240) == 0x240, "DataBuffer f240 offset");
static_assert(sizeof(DataBuffer) >= 0x241, "DataBuffer size lower bound");

// Signature (x64 Microsoft ABI): rcx = frame builder (self), rdx = output slot (a1).
// Return value is 0 on failure, 1 on success (eax).
uintptr_t sub_67c05e0(void* self, void* a1);

} // namespace native::helpers
