#pragma once

#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layouts for sub_67e6730, reverse-engineered from the disassembly
// of [0x67e6730, 0x67e6944), Minecraft Windows 1.26.62.01. Offsets/widths/signedness
// come straight from the instruction operands; field names give the observed role.

// Per-thread frame-data block returned by sub_5aba5c0 (held in rsi). It owns the
// DrawItem pools and the 0xC8-byte draw-command record vector. Packed so every
// declared field sits exactly at its observed offset.
#pragma pack(push, 1)
struct sub_67e6730_FrameData {
    std::uint8_t pad0x000[0x8];   // +0x000..+0x007 padding
    void* recordsEnd;             // +0x008: current end of the 0xC8-byte record vector
    void* recordsCap;             // +0x010: capacity of the record vector
    std::uint8_t pad0x018[0x5b8]; // +0x018..+0x5cf padding
    void* vec5d0Begin;            // +0x5d0: begin of a 0x60-byte element vector
    void* vec5d0End;              // +0x5d8: end of that vector
    std::uint8_t pad0x5e0[0x68];  // +0x5e0..+0x647 padding
    void* vec648Begin;            // +0x648: begin of a 0x48-byte element vector (DrawItem transform)
    void* vec648End;              // +0x650: end of that vector
    std::uint8_t pad0x658[0x128]; // +0x658..+0x77f padding
    void* vec780Begin;            // +0x780: begin of a 0x58-byte element vector (material record)
    void* vec780End;              // +0x788: end of that vector
    std::uint8_t pad0x790[0x110]; // +0x790..+0x89f padding
    void* vec8a0Begin;            // +0x8a0: begin of a uint16 element vector
    void* vec8a0End;              // +0x8a8: end of that vector
    void* vec8a0Cap;              // +0x8b0: capacity of that vector
};
#pragma pack(pop)

// 0xC8-byte draw-command record template built on the stack (rbp-0x60) and then
// copied/appended into the frame-data record vector. Only the cited fields are written.
#pragma pack(push, 1)
struct sub_67e6730_DrawCommand {
    std::uint64_t header;         // +0x00: command header 0x42001001
    std::uint8_t pad0x008[0x8];   // +0x008..+0x00f padding
    std::uint16_t last8a0;        // +0x10: last index in the uint16 vector
    std::uint8_t pad0x012[0x16];  // +0x012..+0x027 padding
    std::uint16_t last780;        // +0x28: last index in the 0x58-byte vector
    std::uint8_t pad0x02a[0x18];  // +0x02a..+0x041 padding
    std::uint16_t last648;        // +0x42: last index in the 0x48-byte vector
    std::uint8_t pad0x044[0x8];   // +0x044..+0x04b padding
    std::uint16_t last5d0;        // +0x4c: last index in the 0x60-byte vector
    std::uint8_t pad0x04e[0x7a];  // +0x04e..+0x0c7 padding
};
#pragma pack(pop)

// Global host object read through [0x1233E1B0]; only its vtable pointer (slot 0) is used.
#pragma pack(push, 1)
struct sub_67e6730_LockHost {
    void** vtable;  // +0x00: vtable; the guarded virtual entry at slot 2 is called
};
#pragma pack(pop)

// Element pointed to by a4 (rdi); a 16-bit word is copied out of it.
#pragma pack(push, 1)
struct sub_67e6730_ItemWord {
    std::uint16_t value;  // +0x00
};
#pragma pack(pop)

static_assert(offsetof(sub_67e6730_FrameData, recordsEnd) == 0x008, "sub_0x67e6730 frame recordsEnd");
static_assert(offsetof(sub_67e6730_FrameData, recordsCap) == 0x010, "sub_0x67e6730 frame recordsCap");
static_assert(offsetof(sub_67e6730_FrameData, vec5d0Begin) == 0x5d0, "sub_0x67e6730 frame vec5d0Begin");
static_assert(offsetof(sub_67e6730_FrameData, vec5d0End) == 0x5d8, "sub_0x67e6730 frame vec5d0End");
static_assert(offsetof(sub_67e6730_FrameData, vec648Begin) == 0x648, "sub_0x67e6730 frame vec648Begin");
static_assert(offsetof(sub_67e6730_FrameData, vec648End) == 0x650, "sub_0x67e6730 frame vec648End");
static_assert(offsetof(sub_67e6730_FrameData, vec780Begin) == 0x780, "sub_0x67e6730 frame vec780Begin");
static_assert(offsetof(sub_67e6730_FrameData, vec780End) == 0x788, "sub_0x67e6730 frame vec780End");
static_assert(offsetof(sub_67e6730_FrameData, vec8a0Begin) == 0x8a0, "sub_0x67e6730 frame vec8a0Begin");
static_assert(offsetof(sub_67e6730_FrameData, vec8a0End) == 0x8a8, "sub_0x67e6730 frame vec8a0End");
static_assert(offsetof(sub_67e6730_FrameData, vec8a0Cap) == 0x8b0, "sub_0x67e6730 frame vec8a0Cap");
static_assert(sizeof(sub_67e6730_FrameData) >= 0x8b8, "sub_0x67e6730 frame sizeof lower bound");

static_assert(offsetof(sub_67e6730_DrawCommand, header) == 0x00, "sub_0x67e6730 cmd header");
static_assert(offsetof(sub_67e6730_DrawCommand, last8a0) == 0x10, "sub_0x67e6730 cmd last8a0");
static_assert(offsetof(sub_67e6730_DrawCommand, last780) == 0x28, "sub_0x67e6730 cmd last780");
static_assert(offsetof(sub_67e6730_DrawCommand, last648) == 0x42, "sub_0x67e6730 cmd last648");
static_assert(offsetof(sub_67e6730_DrawCommand, last5d0) == 0x4c, "sub_0x67e6730 cmd last5d0");
static_assert(sizeof(sub_67e6730_DrawCommand) == 0xc8, "sub_0x67e6730 cmd size");

static_assert(offsetof(sub_67e6730_LockHost, vtable) == 0x0, "sub_0x67e6730 lockhost vtable");
static_assert(offsetof(sub_67e6730_ItemWord, value) == 0x0, "sub_0x67e6730 itemword value");

// Signature (x64 Microsoft ABI): rcx=self, rdx=a2, r8=a3, r9=a4,
// and a5 is the first stack argument (read as [rbp+0xD0]).
uintptr_t sub_67e6730(void* self, void* a2, void* a3, void* a4, void* a5);

} // namespace native::helpers
