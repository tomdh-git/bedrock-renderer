#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// State layouts for sub_56c4ca0 (0x56c4ca0..0x56c4eba), Minecraft Windows 1.26.62.01.
// Offsets and widths come directly from the instruction operands. Fields are named
// f<hex> for their observed offset; the structs are packed so offsetof() matches the
// exe exactly. The real objects may carry additional compiler padding, so sizeof is a
// lower bound.

#pragma pack(push, 1)
// a0 (RCX): a container. Its element vector is at +0x08 (begin), +0x10 (end) and
// +0x18 (capacity); each element is a 16-byte {payload, control} pair. +0x58 caches the
// most recently pushed payload and +0x60 is a completion flag byte.
struct sub_56c4ca0_rcx {
    std::uint8_t pad0x00[0x10];  // +0x00..+0x0f
    void* f10;                   // +0x10: vector end pointer (R/W)
    void* f18;                   // +0x18: vector capacity pointer (R)
    std::uint8_t pad0x20[0x38];  // +0x20..+0x57
    void* f58;                   // +0x58: last pushed payload (R/W)
    std::uint8_t f60;            // +0x60: completion flag (W)
};
#pragma pack(pop)

#pragma pack(push, 1)
// a1 (RDX): a record. +0x00 is a std::string (buffer at +0x00, size at +0x10, capacity
// at +0x18). +0x20 is a descriptor forwarded to sub_568bdc0, +0x268 a sub-object.
// +0x2A8 is a key qword followed by a second std::string at +0x2B0 (buffer at +0x2B0,
// size at +0x2C0, capacity at +0x2C8). +0x2D8, +0x2F0, +0x308 and +0x320 are
// sub-objects forwarded to sub_568c420 / sub_568cb30.
struct sub_56c4ca0_rdx {
    void* f0;                    // +0x00: first string buffer / small-buffer pointer (R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f
    std::uint64_t f10;           // +0x10: first string size (R)
    std::uint64_t f18;           // +0x18: first string capacity (R)
    std::uint8_t pad0x20[0x248]; // +0x20..+0x267
    std::uint8_t f268;           // +0x268: sub-object base (address only)
    std::uint8_t pad0x269[0x3f]; // +0x269..+0x2a7
    std::uint64_t f2a8;          // +0x2a8: key (R)
    void* f2b0;                  // +0x2b0: second string buffer / small-buffer base (R)
    std::uint8_t pad0x2b8[0x8];  // +0x2b8..+0x2bf (rest of the 16-byte small buffer)
    std::uint64_t f2c0;          // +0x2c0: second string size (R)
    std::uint64_t f2c8;          // +0x2c8: second string capacity (R)
    std::uint8_t pad0x2d0[0x8];  // +0x2d0..+0x2d7
    std::uint8_t f2d8;           // +0x2d8: sub-object base (address only)
    std::uint8_t pad0x2d9[0x17]; // +0x2d9..+0x2ef
    std::uint8_t f2f0;           // +0x2f0: sub-object base (address only)
    std::uint8_t pad0x2f1[0x17]; // +0x2f1..+0x307
    std::uint8_t f308;           // +0x308: sub-object base (address only)
    std::uint8_t pad0x309[0x17]; // +0x309..+0x31f
    std::uint8_t f320;           // +0x320: sub-object base (address only)
};
#pragma pack(pop)

#pragma pack(push, 1)
// Control block header at the allocation base (R14 before it is reloaded with the
// payload): vtable at +0x00, strong count at +0x08, weak count at +0x0c.
struct sub_56c4ca0_ctl {
    void* f0;             // +0x00: vtable pointer (W)
    std::uint32_t f8;     // +0x08: strong count (W, decremented)
    std::uint32_t fc;     // +0x0c: weak count (decremented)
};
#pragma pack(pop)

#pragma pack(push, 1)
// Payload at control+0x10 (R14 after it is reloaded): key at +0x08, a std::string at
// +0x10 (buffer at +0x10, size at +0x20, capacity at +0x28) and a zero qword at +0x30.
struct sub_56c4ca0_payload {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07
    std::uint64_t f8;            // +0x08: key (W)
    void* f10;                   // +0x10: string buffer (R/W)
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f
    std::uint64_t f20;           // +0x20: string size (W)
    std::uint64_t f28;           // +0x28: string capacity (R)
    std::uint64_t f30;           // +0x30: trailing zero (W)
};
#pragma pack(pop)

static_assert(offsetof(sub_56c4ca0_rcx, f10) == 0x10, "sub_56c4ca0 rcx+0x10 field");
static_assert(offsetof(sub_56c4ca0_rcx, f18) == 0x18, "sub_56c4ca0 rcx+0x18 field");
static_assert(offsetof(sub_56c4ca0_rcx, f58) == 0x58, "sub_56c4ca0 rcx+0x58 field");
static_assert(offsetof(sub_56c4ca0_rcx, f60) == 0x60, "sub_56c4ca0 rcx+0x60 field");
static_assert(sizeof(sub_56c4ca0_rcx) >= 0x61, "sub_56c4ca0 rcx sizeof lower bound");

static_assert(offsetof(sub_56c4ca0_rdx, f0) == 0x00, "sub_56c4ca0 rdx+0x00 field");
static_assert(offsetof(sub_56c4ca0_rdx, f10) == 0x10, "sub_56c4ca0 rdx+0x10 field");
static_assert(offsetof(sub_56c4ca0_rdx, f18) == 0x18, "sub_56c4ca0 rdx+0x18 field");
static_assert(offsetof(sub_56c4ca0_rdx, f268) == 0x268, "sub_56c4ca0 rdx+0x268 field");
static_assert(offsetof(sub_56c4ca0_rdx, f2a8) == 0x2a8, "sub_56c4ca0 rdx+0x2a8 field");
static_assert(offsetof(sub_56c4ca0_rdx, f2b0) == 0x2b0, "sub_56c4ca0 rdx+0x2b0 field");
static_assert(offsetof(sub_56c4ca0_rdx, f2c0) == 0x2c0, "sub_56c4ca0 rdx+0x2c0 field");
static_assert(offsetof(sub_56c4ca0_rdx, f2c8) == 0x2c8, "sub_56c4ca0 rdx+0x2c8 field");
static_assert(offsetof(sub_56c4ca0_rdx, f2d8) == 0x2d8, "sub_56c4ca0 rdx+0x2d8 field");
static_assert(offsetof(sub_56c4ca0_rdx, f2f0) == 0x2f0, "sub_56c4ca0 rdx+0x2f0 field");
static_assert(offsetof(sub_56c4ca0_rdx, f308) == 0x308, "sub_56c4ca0 rdx+0x308 field");
static_assert(offsetof(sub_56c4ca0_rdx, f320) == 0x320, "sub_56c4ca0 rdx+0x320 field");
static_assert(sizeof(sub_56c4ca0_rdx) >= 0x321, "sub_56c4ca0 rdx sizeof lower bound");

static_assert(offsetof(sub_56c4ca0_ctl, f0) == 0x00, "sub_56c4ca0 ctl+0x00 field");
static_assert(offsetof(sub_56c4ca0_ctl, f8) == 0x08, "sub_56c4ca0 ctl+0x08 field");
static_assert(offsetof(sub_56c4ca0_ctl, fc) == 0x0c, "sub_56c4ca0 ctl+0x0c field");
static_assert(sizeof(sub_56c4ca0_ctl) >= 0x10, "sub_56c4ca0 ctl sizeof lower bound");

static_assert(offsetof(sub_56c4ca0_payload, f8) == 0x08, "sub_56c4ca0 payload+0x08 field");
static_assert(offsetof(sub_56c4ca0_payload, f10) == 0x10, "sub_56c4ca0 payload+0x10 field");
static_assert(offsetof(sub_56c4ca0_payload, f20) == 0x20, "sub_56c4ca0 payload+0x20 field");
static_assert(offsetof(sub_56c4ca0_payload, f28) == 0x28, "sub_56c4ca0 payload+0x28 field");
static_assert(offsetof(sub_56c4ca0_payload, f30) == 0x30, "sub_56c4ca0 payload+0x30 field");
static_assert(sizeof(sub_56c4ca0_payload) >= 0x38, "sub_56c4ca0 payload sizeof lower bound");

// x64 Microsoft ABI: RCX = a0 (container), RDX = a1 (source record). The function
// returns no value (the epilogue restores the saved registers and returns).
void sub_56c4ca0(sub_56c4ca0_rcx* a0, sub_56c4ca0_rdx* a1);

} // namespace native::helpers
