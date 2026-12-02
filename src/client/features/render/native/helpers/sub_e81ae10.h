#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed layout of the renderer object passed in RCX (a0/self) to sub_e81ae10,
// reverse-engineered from the disassembly of [0xe81ae10, 0xe81aeef),
// Minecraft Windows 1.26.62.01. Offsets and widths are taken directly from the
// instruction operands; the field names reflect the role each field plays in this
// function. The struct is packed so every field sits exactly at its observed offset
// and offsetof() matches it; sizeof is a lower bound (real object padding unknown).
#pragma pack(push, 1)
struct sub_e81ae10_self {
    std::uint8_t pad0x00[0x19f58];                    // +0x00..+0x19f57
    std::uint64_t currentFrame;                       // +0x19f58: R/W (0xe81ae92:R, 0xe81aebe:W)
    std::uint8_t pad0x19f60[0x3da0e0 - 0x19f60];      // +0x19f60..+0x3da0df
    std::uint64_t listBegin;                          // +0x3da0e0: R (0xe81ae2c:R, 0xe81ae51:R)
    std::uint64_t listEnd;                            // +0x3da0e8: R/W (0xe81ae33:R, 0xe81ae58:R, 0xe81ae61:W)
    std::uint8_t pad0x3da0f0[0xcc9268 - 0x3da0f0];    // +0x3da0f0..+0xcc9267
    std::uint8_t queueBase;                           // +0xcc9268: address only (0xe81ae8b lea)
    std::uint8_t pad0xcc9269[0x3c563c0 - 0xcc9269];   // +0xcc9269..+0x3c563bf
    std::uint8_t frameLock;                           // +0x3c563c0: address only (0xe81ae68, 0xe81aea2 lea)
    std::uint8_t pad0x3c563c1[0x3c5640c - 0x3c563c1]; // +0x3c563c1..+0x3c5640b
    std::uint32_t frameState;                         // +0x3c5640c: R/W (0xe81ae7f:R, 0xe81aeda:W)
};
#pragma pack(pop)

static_assert(offsetof(sub_e81ae10_self, currentFrame) == 0x19f58, "sub_e81ae10 self+0x19f58");
static_assert(offsetof(sub_e81ae10_self, listBegin) == 0x3da0e0, "sub_e81ae10 self+0x3da0e0");
static_assert(offsetof(sub_e81ae10_self, listEnd) == 0x3da0e8, "sub_e81ae10 self+0x3da0e8");
static_assert(offsetof(sub_e81ae10_self, queueBase) == 0xcc9268, "sub_e81ae10 self+0xcc9268");
static_assert(offsetof(sub_e81ae10_self, frameLock) == 0x3c563c0, "sub_e81ae10 self+0x3c563c0");
static_assert(offsetof(sub_e81ae10_self, frameState) == 0x3c5640c, "sub_e81ae10 self+0x3c5640c");
static_assert(sizeof(sub_e81ae10_self) >= 0x3c56410, "sub_e81ae10 self sizeof lower bound");

// x64 Microsoft ABI: RCX = self (a0), RDX low byte = flag (read as `bl`).
// Return RAX = the new frame pointer stored at self+0x19f58, or 0.
std::uintptr_t sub_e81ae10(void* self, std::uint8_t flag);

} // namespace native::helpers
