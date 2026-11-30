#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layouts for sub_e816f40, reverse-engineered from the disassembly of
// [0xe816f40, 0xe817070), Minecraft Windows 1.26.62.01. Offsets/widths/signedness are
// taken straight from the instruction operands; field names are the lifter's choice.
// The structs are packed so every declared field sits exactly at its observed offset
// and offsetof() matches it. sizeof is a lower bound, not an exact object size.

// One element of the array bracketed by self+0x1A000 (begin) and self+0x1A008 (end).
// Stride 0x48 (add rbx,0x48 / add rax,0x48). The u16 at +0x38 is the key compared
// against the index argument; +0x40 is an 8-byte pointer; +0x00..+0x3f is payload
// copied verbatim (movups xmm0..xmm3).
#pragma pack(push, 1)
struct E816F40Entry {
    std::uint8_t data0[0x38];    // +0x00..+0x37: payload copied verbatim
    std::uint16_t id;            // +0x38: R  - compared against the u16 index (cmp [reg+0x38],di)
    std::uint8_t pad0x3a[0x6];   // +0x3a..+0x3f: padding (copied with the payload)
    void* ptr40;                 // +0x40: R/W - pointer moved with the entry (mov rcx,[rax+0x40])
};
#pragma pack(pop)

// One element of the array bracketed by self+0x1A018 (begin) and self+0x1A020 (end).
// Stride 0x18 (add rax,0x18). The u16 at +0x04 is the key; +0x00 is a u32 state that
// is set to 4 when the key matches.
#pragma pack(push, 1)
struct E816F40Slot {
    std::uint32_t state;         // +0x00: W - set to 4 on a key match (mov dword [rax],4)
    std::uint16_t id;            // +0x04: R - compared against the u16 index (cmp [rax+4],di)
    std::uint8_t pad0x06[0x12];  // +0x06..+0x17: padding
};
#pragma pack(pop)

// The `self` / a0 argument (base register rcx, moved into rsi). Only the two array
// pairs at the end of the object are touched by this function.
#pragma pack(push, 1)
struct E816F40Self {
    std::uint8_t pad0[0x1a000];  // +0x00..+0x19fff: untouched prefix
    void* entriesBegin;          // +0x1a000: R - begin of the 0x48-stride entry array
    void* entriesEnd;            // +0x1a008: R/W - end of the entry array (re-stored after compaction)
    std::uint8_t pad1[0x8];      // +0x1a010..+0x1a017: padding
    void* slotsBegin;            // +0x1a018: R - begin of the 0x18-stride slot array
    void* slotsEnd;              // +0x1a020: R - end of the slot array
};
#pragma pack(pop)

static_assert(offsetof(E816F40Entry, data0) == 0x0, "E816F40Entry data0");
static_assert(offsetof(E816F40Entry, id) == 0x38, "E816F40Entry id");
static_assert(offsetof(E816F40Entry, ptr40) == 0x40, "E816F40Entry ptr40");
static_assert(sizeof(E816F40Entry) >= 0x48, "E816F40Entry size");

static_assert(offsetof(E816F40Slot, state) == 0x0, "E816F40Slot state");
static_assert(offsetof(E816F40Slot, id) == 0x4, "E816F40Slot id");
static_assert(sizeof(E816F40Slot) >= 0x18, "E816F40Slot size");

static_assert(offsetof(E816F40Self, entriesBegin) == 0x1a000, "E816F40Self entriesBegin");
static_assert(offsetof(E816F40Self, entriesEnd) == 0x1a008, "E816F40Self entriesEnd");
static_assert(offsetof(E816F40Self, slotsBegin) == 0x1a018, "E816F40Self slotsBegin");
static_assert(offsetof(E816F40Self, slotsEnd) == 0x1a020, "E816F40Self slotsEnd");
static_assert(sizeof(E816F40Self) >= 0x1a028, "E816F40Self size");

// Signature (x64 Microsoft ABI): a0 = self in RCX, a1 = index in EDX; return in RAX.
// The index is consumed as a u16 (movzx eax,dx) for stride/key math and as the full
// 32-bit value only for the zero test the original never reaches here.
std::uintptr_t sub_e816f40(void* self, unsigned int a1);

} // namespace native::helpers