#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_bcd2790, reverse-engineered from the disassembly
// of [0xbcd2790, 0xbcd2882), Minecraft Windows 1.26.62.01.
// Offsets/widths come straight from the instruction operands; field NAMES/MEANINGS
// are reverse-engineered. The real object may carry additional trailing fields.

// Self object passed in RCX (copied to RSI). Accessed at +0x00..+0x150.
#pragma pack(push, 1)
struct RenderResourceState {
    std::uint8_t pad0x00[0x40];   // +0x00..+0x3F
    void* bufferPtr;              // +0x40: written 0 by the 16-byte store at 0xbcd27c5 (covers +0x40..+0x4F), never read
    std::uint64_t pad0x48;        // +0x48: zeroed by the same 16-byte store at 0xbcd27c5
    std::uint64_t bufferSize;     // +0x50: written 0 at 0xbcd27c9
    std::uint64_t bufferEnd;      // +0x58: written 0xF at 0xbcd27d1
    std::uint8_t pad0x60[0x20];   // +0x60..+0x7F
    std::uint8_t emptyFlag;       // +0x80: written 0 at 0xbcd27d9
    std::uint8_t pad0x81[7];      // +0x81..+0x87
    void* headPtr;                // +0x88: written 0 at 0xbcd27e0
    std::uint8_t pad0x90[0x40];   // +0x90..+0xCF (byte at +0x90 read but not stored)
    std::uint8_t pad0xD0[0x40];   // +0xD0..+0x10F (byte at +0xD0 read but not stored)
    std::uint8_t pad0x110[0x40];  // +0x110..+0x14F (byte at +0x110 read but not stored)
    std::uint8_t pad0x150[0x40];  // +0x150..+0x18F (byte at +0x150 read but not stored)
};                                // sizeof lower bound 0x190
#pragma pack(pop)

static_assert(offsetof(RenderResourceState, bufferPtr) == 0x40, "state+0x40 field");
static_assert(offsetof(RenderResourceState, pad0x48) == 0x48, "state+0x48 field");
static_assert(offsetof(RenderResourceState, bufferSize) == 0x50, "state+0x50 field");
static_assert(offsetof(RenderResourceState, bufferEnd) == 0x58, "state+0x58 field");
static_assert(offsetof(RenderResourceState, emptyFlag) == 0x80, "state+0x80 field");
static_assert(offsetof(RenderResourceState, headPtr) == 0x88, "state+0x88 field");
static_assert(sizeof(RenderResourceState) >= 0x190, "RenderResourceState sizeof lower bound");

inline void sub_bcd4330(void* self, const std::uint32_t* init_params);
inline void* sub_bcd55a0(void* a0, void* a1);
inline uintptr_t sub_9b020(void* self, const void* config);
inline void* sub_bcd5770(void* self, void* arg2);
inline void* sub_bcd4930(void* self, const void* params);

// Signature (x64 Microsoft ABI): RCX = self (RenderResourceState*), returns RAX = self.
uintptr_t sub_bcd2790(void* self);

} // namespace native::helpers
