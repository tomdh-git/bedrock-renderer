#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_66cc400, reverse-engineered from the disassembly
// of [0x66cc400, 0x66cc65b), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (destination batch actor) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct BatchActorDst {
    // +0x00: vtable pointer (2 slots observed via vcall pattern)
    void* vtable[2];
    // +0x04: double - world position X (from r8+0x4) [overlaps vtable]
    // +0x0C: float - world position Y (from r8+0xC) [overlaps vtable]
    std::uint8_t pad0x10[0x4];   // +0x10..+0x13 padding
    // +0x14: uint16 - entity ID low (from rdx+0x2) [scaffold: uint8_t, code writes 16-bit]
    std::uint8_t entityIdLow;
    std::uint8_t pad0x15[0x7];   // +0x15..+0x1b padding
    // +0x1C: uint16 - entity ID high (from rdx+0x6) [scaffold: uint8_t, code writes 16-bit]
    std::uint8_t entityIdHigh;
    std::uint8_t pad0x1d[0x3];   // +0x1d..+0x1f padding
    // +0x20: float4 - transform row 0 (from rdx+0x8)
    std::uint64_t transformRow0[2];
    // +0x30: uint32 - render flags (from rdx+0x18) [scaffold: uint8_t, code writes 32-bit]
    std::uint8_t renderFlags;
    std::uint8_t pad0x31[0x3];   // +0x31..+0x33 padding
    // +0x34: uint8 - visibility (from rdx+0x1C)
    std::uint8_t visibility;
    std::uint8_t pad0x35[0x3];   // +0x35..+0x37 padding
    // +0x38: float4 - transform row 1 (from rdx+0x20)
    std::uint64_t transformRow1[2];
    // +0x48: float4 - transform row 2 (from rdx+0x30)
    std::uint64_t transformRow2[2];
    // +0x58: float4 - transform row 3 (from rdx+0x40)
    std::uint64_t transformRow3[2];
    // +0x67: float4 - extra transform (from rdx+0x4F, unaligned) [subsumed by transformRow3]
    std::uint8_t pad0x68[0x10];   // +0x68..+0x77 padding
    // +0x78: uint64 - mesh pointer (from rdx+0x60) [scaffold: uint8_t, code writes 64-bit]
    std::uint8_t meshPtr;
    std::uint8_t pad0x79[0x7f];   // +0x79..+0xf7 padding
    // +0xF8: uint64 - copied from src+0xE0 then zeroed (from rdi+0xE0) [scaffold: uint8_t, code writes 64-bit]
    std::uint8_t copiedPtr1;
    std::uint8_t pad0xf9[0x7];   // +0xf9..+0xff padding
    // +0x100: float4 - conditional copy from src+0xE8 (when src+0x100 != 0xFF)
    std::uint64_t conditionalData1[2];
    // +0x110: double - conditional copy from src+0xF8
    double conditionalData2;
    // +0x118: uint8 - state flag (set 0xFF, then 0 if conditional taken)
    std::uint8_t stateFlag1;
    std::uint8_t pad0x119[0x3];   // +0x119..+0x11b padding
    // +0x11C: float4 - from src+0x104
    std::uint64_t dataBlock1[2];
    std::uint8_t pad0x12c[0x4];   // +0x12c..+0x12f padding
    // +0x130: float4 or uint64 - switch on src+0x158
    std::uint64_t switchData1[2];
    // +0x140: float4 or uint64 - switch on src+0x158
    std::uint64_t switchData2[2];
    // +0x150: float4 - from src+0x138 (when src+0x158 == 0)
    std::uint64_t extraData1[2];
    // +0x160: float4 - from src+0x148 (when src+0x158 == 0)
    std::uint64_t extraData2[2];
    // +0x170: uint8 - state flag (set 0xFF, then src+0x158 value)
    std::uint8_t stateFlag2;
    std::uint8_t pad0x171[0x7];   // +0x171..+0x177 padding
    // +0x178: float4 - from src+0x160
    std::uint64_t dataBlock2[2];
    // +0x188: float4 - from src+0x170 (then src+0x170 zeroed)
    std::uint64_t dataBlock3[2];
    // +0x198: uint64 - from src+0x180 [scaffold: uint8_t, code writes 64-bit]
    std::uint8_t ptrFromSrc180;
    std::uint8_t pad0x199[0x7];   // +0x199..+0x19f padding
    // +0x1A0: uint64 - from switch on src+0x198 (cases 0-3) [scaffold: uint8_t, code writes 64-bit]
    std::uint8_t switchResultPtr;
    std::uint8_t pad0x1a1[0x7];   // +0x1a1..+0x1a7 padding
    // +0x1A8: uint64 - from src+0x190 with refcount increment [scaffold: uint8_t, code writes 64-bit]
    std::uint8_t refCountedPtr;
    std::uint8_t pad0x1a9[0x7];   // +0x1a9..+0x1af padding
    // +0x1B0: uint8 - state flag (set 0xFF, then src+0x198 value)
    std::uint8_t stateFlag3;
    std::uint8_t pad0x1b1[0x7];   // +0x1b1..+0x1b7 padding
    // +0x1B8: float4 - from src+0x1A0
    std::uint64_t finalData[2];
    // +0x1C8: uint64 - from src+0x1B0 [scaffold: uint8_t, code writes 64-bit]
    std::uint8_t finalPtr;
};
#pragma pack(pop)

// Struct for base register rdx (source actor) [proven base, [open] name/meaning]
// Matches scaffold layout exactly with renamed fields
#pragma pack(push, 1)
struct BatchActorSrc {
    // +0x00: written by switch cases (vcall targets) - 16 bytes
    std::uint64_t switchWrite1[2];
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding
    // +0x18: uint32 - render flags or layer (read to dst+0x30)
    std::uint32_t renderFlags;
    // +0x1C: uint8 - visibility or alpha (read to dst+0x34)
    std::uint8_t visibility;
    std::uint8_t pad0x1d[0x3];   // +0x1d..+0x1f padding
    // +0x20: float4 - transform row 0/1 (read to dst+0x38)
    std::uint64_t transformRow1[2];
    // +0x30: float4 - transform row 2 (read to dst+0x48)
    std::uint64_t transformRow2[2];
    // +0x40: float4 - transform row 3 (read to dst+0x58)
    std::uint64_t transformRow3[2];
    // +0x4F: float4 - extra transform (read to dst+0x67, unaligned) [subsumed by transformRow3]
    std::uint8_t pad0x50[0x10];   // +0x50..+0x5f padding
    // +0x60: uint64 - mesh/material pointer (read to dst+0x78)
    std::uint64_t meshPtr;
    std::uint8_t pad0x68[0x78];   // +0x68..+0xdf padding
    // +0xE0: uint64 - pointer copied to dst+0xF8 then zeroed
    std::uint64_t ptrAtE0;
    // +0xE8: float4 - conditional copy to dst+0x100 (when +0x100 != 0xFF)
    std::uint64_t conditionalSrc1[2];
    // +0xF8: double - conditional copy to dst+0x110
    double conditionalSrc2;
    // +0x100: uint8 - flag checked against 0xFF
    std::uint8_t flagAt100;
    std::uint8_t pad0x101[0x3];   // +0x101..+0x103 padding
    // +0x104: float4 - copied to dst+0x11C
    std::uint64_t dataAt104[2];
    std::uint8_t pad0x114[0x4];   // +0x114..+0x117 padding
    // +0x118: float4 or uint64 - switch on +0x158
    std::uint64_t switchSrc1[2];
    // +0x128: float4 or uint64 - switch on +0x158 (case 1: zeroed after read)
    std::uint64_t switchSrc2[2];
    // +0x138: float4 - copied to dst+0x150 (when +0x158 == 0)
    std::uint64_t extraSrc1[2];
    // +0x148: float4 - copied to dst+0x160 (when +0x158 == 0)
    std::uint64_t extraSrc2[2];
    // +0x158: uint8 - switch value (0, 1, 2)
    std::uint8_t switchVal1;
    std::uint8_t pad0x159[0x7];   // +0x159..+0x15f padding
    // +0x160: float4 - copied to dst+0x178
    std::uint64_t dataAt160[2];
    // +0x168: uint64 - zeroed after read [subsumed by dataAt160]
    // +0x170: float4 - copied to dst+0x188 then zeroed
    std::uint64_t dataAt170[2];
    // +0x180: uint64 - copied to dst+0x198
    std::uint64_t ptrAt180;
    // +0x188: uint8 - switch value for jump table at 0xF2BFAB0 (0-3)
    std::uint8_t switchVal2;
    std::uint8_t pad0x189[0x7];   // +0x189..+0x18f padding
    // +0x190: void* - refcounted pointer (vtable at +0, refcount at +8, destructor at +0xC)
    void* refCountedObj;
    // +0x198: uint8 - switch value (0-3)
    std::uint8_t switchVal3;
    std::uint8_t pad0x199[0x7];   // +0x199..+0x19f padding
    // +0x1A0: float4 - copied to dst+0x1B8
    std::uint64_t dataAt1A0[2];
    // +0x1B0: uint64 - copied to dst+0x1C8
    std::uint64_t ptrAt1B0;
};
#pragma pack(pop)

// Struct for base register r8 (extra input) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct BatchActorExtra {
    std::uint8_t pad0x00[0x4];   // +0x00..+0x03 padding
    // +0x04: double - world position X (copied to dst+0x04)
    double worldPosX;
    // +0x0C: float - world position Y (copied to dst+0x0C)
    float worldPosY;
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.
static_assert(offsetof(BatchActorDst, vtable) == 0x0, "BatchActorDst vtable offset");
static_assert(offsetof(BatchActorDst, entityIdLow) == 0x14, "BatchActorDst entityIdLow offset");
static_assert(offsetof(BatchActorDst, entityIdHigh) == 0x1c, "BatchActorDst entityIdHigh offset");
static_assert(offsetof(BatchActorDst, transformRow0) == 0x20, "BatchActorDst transformRow0 offset");
static_assert(offsetof(BatchActorDst, renderFlags) == 0x30, "BatchActorDst renderFlags offset");
static_assert(offsetof(BatchActorDst, visibility) == 0x34, "BatchActorDst visibility offset");
static_assert(offsetof(BatchActorDst, transformRow1) == 0x38, "BatchActorDst transformRow1 offset");
static_assert(offsetof(BatchActorDst, transformRow2) == 0x48, "BatchActorDst transformRow2 offset");
static_assert(offsetof(BatchActorDst, transformRow3) == 0x58, "BatchActorDst transformRow3 offset");
static_assert(offsetof(BatchActorDst, meshPtr) == 0x78, "BatchActorDst meshPtr offset");
static_assert(offsetof(BatchActorDst, copiedPtr1) == 0xf8, "BatchActorDst copiedPtr1 offset");
static_assert(offsetof(BatchActorDst, conditionalData1) == 0x100, "BatchActorDst conditionalData1 offset");
static_assert(offsetof(BatchActorDst, conditionalData2) == 0x110, "BatchActorDst conditionalData2 offset");
static_assert(offsetof(BatchActorDst, stateFlag1) == 0x118, "BatchActorDst stateFlag1 offset");
static_assert(offsetof(BatchActorDst, dataBlock1) == 0x11c, "BatchActorDst dataBlock1 offset");
static_assert(offsetof(BatchActorDst, switchData1) == 0x130, "BatchActorDst switchData1 offset");
static_assert(offsetof(BatchActorDst, switchData2) == 0x140, "BatchActorDst switchData2 offset");
static_assert(offsetof(BatchActorDst, extraData1) == 0x150, "BatchActorDst extraData1 offset");
static_assert(offsetof(BatchActorDst, extraData2) == 0x160, "BatchActorDst extraData2 offset");
static_assert(offsetof(BatchActorDst, stateFlag2) == 0x170, "BatchActorDst stateFlag2 offset");
static_assert(offsetof(BatchActorDst, dataBlock2) == 0x178, "BatchActorDst dataBlock2 offset");
static_assert(offsetof(BatchActorDst, dataBlock3) == 0x188, "BatchActorDst dataBlock3 offset");
static_assert(offsetof(BatchActorDst, ptrFromSrc180) == 0x198, "BatchActorDst ptrFromSrc180 offset");
static_assert(offsetof(BatchActorDst, switchResultPtr) == 0x1a0, "BatchActorDst switchResultPtr offset");
static_assert(offsetof(BatchActorDst, refCountedPtr) == 0x1a8, "BatchActorDst refCountedPtr offset");
static_assert(offsetof(BatchActorDst, stateFlag3) == 0x1b0, "BatchActorDst stateFlag3 offset");
static_assert(offsetof(BatchActorDst, finalData) == 0x1b8, "BatchActorDst finalData offset");
static_assert(offsetof(BatchActorDst, finalPtr) == 0x1c8, "BatchActorDst finalPtr offset");
static_assert(sizeof(BatchActorDst) >= 0x1c9, "BatchActorDst sizeof lower bound");

static_assert(offsetof(BatchActorSrc, switchWrite1) == 0x0, "BatchActorSrc switchWrite1 offset");
static_assert(offsetof(BatchActorSrc, renderFlags) == 0x18, "BatchActorSrc renderFlags offset");
static_assert(offsetof(BatchActorSrc, visibility) == 0x1c, "BatchActorSrc visibility offset");
static_assert(offsetof(BatchActorSrc, transformRow1) == 0x20, "BatchActorSrc transformRow1 offset");
static_assert(offsetof(BatchActorSrc, transformRow2) == 0x30, "BatchActorSrc transformRow2 offset");
static_assert(offsetof(BatchActorSrc, transformRow3) == 0x40, "BatchActorSrc transformRow3 offset");
static_assert(offsetof(BatchActorSrc, meshPtr) == 0x60, "BatchActorSrc meshPtr offset");
static_assert(offsetof(BatchActorSrc, ptrAtE0) == 0xe0, "BatchActorSrc ptrAtE0 offset");
static_assert(offsetof(BatchActorSrc, conditionalSrc1) == 0xe8, "BatchActorSrc conditionalSrc1 offset");
static_assert(offsetof(BatchActorSrc, conditionalSrc2) == 0xf8, "BatchActorSrc conditionalSrc2 offset");
static_assert(offsetof(BatchActorSrc, flagAt100) == 0x100, "BatchActorSrc flagAt100 offset");
static_assert(offsetof(BatchActorSrc, dataAt104) == 0x104, "BatchActorSrc dataAt104 offset");
static_assert(offsetof(BatchActorSrc, switchSrc1) == 0x118, "BatchActorSrc switchSrc1 offset");
static_assert(offsetof(BatchActorSrc, switchSrc2) == 0x128, "BatchActorSrc switchSrc2 offset");
static_assert(offsetof(BatchActorSrc, extraSrc1) == 0x138, "BatchActorSrc extraSrc1 offset");
static_assert(offsetof(BatchActorSrc, extraSrc2) == 0x148, "BatchActorSrc extraSrc2 offset");
static_assert(offsetof(BatchActorSrc, switchVal1) == 0x158, "BatchActorSrc switchVal1 offset");
static_assert(offsetof(BatchActorSrc, dataAt160) == 0x160, "BatchActorSrc dataAt160 offset");
static_assert(offsetof(BatchActorSrc, dataAt170) == 0x170, "BatchActorSrc dataAt170 offset");
static_assert(offsetof(BatchActorSrc, ptrAt180) == 0x180, "BatchActorSrc ptrAt180 offset");
static_assert(offsetof(BatchActorSrc, switchVal2) == 0x188, "BatchActorSrc switchVal2 offset");
static_assert(offsetof(BatchActorSrc, refCountedObj) == 0x190, "BatchActorSrc refCountedObj offset");
static_assert(offsetof(BatchActorSrc, switchVal3) == 0x198, "BatchActorSrc switchVal3 offset");
static_assert(offsetof(BatchActorSrc, dataAt1A0) == 0x1a0, "BatchActorSrc dataAt1A0 offset");
static_assert(offsetof(BatchActorSrc, ptrAt1B0) == 0x1b0, "BatchActorSrc ptrAt1B0 offset");
static_assert(sizeof(BatchActorSrc) >= 0x1b8, "BatchActorSrc sizeof lower bound");

static_assert(offsetof(BatchActorExtra, worldPosX) == 0x4, "BatchActorExtra worldPosX offset");
static_assert(offsetof(BatchActorExtra, worldPosY) == 0xc, "BatchActorExtra worldPosY offset");
static_assert(sizeof(BatchActorExtra) >= 0x10, "BatchActorExtra sizeof lower bound");

// Forward declaration of callee
using sub_e869ff0_t = void(*)(void* dst, void* src);
extern "C" void sub_e869ff0(void* dst, void* src);

// Signature (x64 Microsoft ABI): rcx = dst (BatchActorDst*), rdx = src (BatchActorSrc*), r8 = extra (BatchActorExtra*)
// Returns: dst pointer (rcx original value)
BatchActorDst* sub_66cc400(BatchActorDst* dst, BatchActorSrc* src, BatchActorExtra* extra);

} // namespace native::helpers