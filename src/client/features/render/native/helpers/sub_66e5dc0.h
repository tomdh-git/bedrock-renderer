#pragma once

#include <cstddef>
#include <cstdint>
#include <emmintrin.h>

namespace native::helpers {

// Typed state layout(s) for sub_66e5dc0, reverse-engineered from the disassembly
// of [0x66e5dc0, 0x66e5ead), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [derived].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [derived] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.
#pragma pack(push, 1)
struct sub_66e5dc0_rcx {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t effectType;      // +0x80: std::uint8_t R  (R/W cited: 0x66e5e37:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [derived] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.
#pragma pack(push, 1)
struct EffectData {
    // 4 SIMD vectors (16 bytes each) + type byte
    __m128i vector0;              // +0x00: 16 bytes R/W  (R/W cited: 0x66e5de0:R, 0x66e5e20:R, 0x66e5e26:W)
    __m128i vector1;              // +0x10: 16 bytes R/W  (R/W cited: 0x66e5de8:R, 0x66e5e14:R, 0x66e5e18:W)
    __m128i vector2;              // +0x20: 16 bytes R    (R/W cited: 0x66e5df1:R)
    __m128i vector3;              // +0x30: 16 bytes R    (R/W cited: 0x66e5dfa:R)
    std::uint8_t mode;            // +0x40: std::uint8_t R  (R/W cited: 0x66e5dd0:R)
};
#pragma pack(pop)

// Stack frame layout for local variables [derived] - exact offsets from disassembly
#pragma pack(push, 1)
struct sub_66e5dc0_StackFrame {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding
    std::uint64_t savedPtr;       // +0x20: std::uint64_t W  (R/W cited: 0x66e5e93:W)
    std::uint8_t pad0x28[0x8];    // +0x28..+0x2f padding
    __m128i savedVector0;         // +0x30: 16 bytes R/W  (R/W cited: 0x66e5de3:W, 0x66e5e0d:W, 0x66e5e29:W, 0x66e5e3e:R, 0x66e5e4f:R)
    std::uint64_t savedVector1Ptr; // +0x40: std::uint64_t R/W  (R/W cited: 0x66e5dec:W, 0x66e5e2e:W, 0x66e5e59:R)
    std::uint8_t pad0x48[0x8];    // +0x48..+0x4f padding
    __m128i savedVector2;         // +0x50: 16 bytes W  (R/W cited: 0x66e5df5:W)
    __m128i savedVector3;         // +0x60: 16 bytes W  (R/W cited: 0x66e5dfe:W)
    std::uint8_t savedMode;       // +0x70: std::uint8_t R/W  (R/W cited: 0x66e5dcb:W, 0x66e5e33:W, 0x66e5e48:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.
static_assert(offsetof(sub_66e5dc0_rcx, effectType) == 0x80, "sub_0x66e5dc0 rcx+0x80 field");
static_assert(sizeof(sub_66e5dc0_rcx) >= 0x81, "sub_0x66e5dc0 rcx sizeof lower bound");

static_assert(offsetof(EffectData, vector0) == 0x0, "sub_0x66e5dc0 rdx+0x0 field");
static_assert(offsetof(EffectData, vector1) == 0x10, "sub_0x66e5dc0 rdx+0x10 field");
static_assert(offsetof(EffectData, vector2) == 0x20, "sub_0x66e5dc0 rdx+0x20 field");
static_assert(offsetof(EffectData, vector3) == 0x30, "sub_0x66e5dc0 rdx+0x30 field");
static_assert(offsetof(EffectData, mode) == 0x40, "sub_0x66e5dc0 rdx+0x40 field");
static_assert(sizeof(EffectData) >= 0x41, "sub_0x66e5dc0 rdx sizeof lower bound");

static_assert(offsetof(sub_66e5dc0_StackFrame, savedPtr) == 0x20, "sub_0x66e5dc0 rsp+0x20 field");
static_assert(offsetof(sub_66e5dc0_StackFrame, savedVector0) == 0x30, "sub_0x66e5dc0 rsp+0x30 field");
static_assert(offsetof(sub_66e5dc0_StackFrame, savedVector1Ptr) == 0x40, "sub_0x66e5dc0 rsp+0x40 field");
static_assert(offsetof(sub_66e5dc0_StackFrame, savedVector2) == 0x50, "sub_0x66e5dc0 rsp+0x50 field");
static_assert(offsetof(sub_66e5dc0_StackFrame, savedVector3) == 0x60, "sub_0x66e5dc0 rsp+0x60 field");
static_assert(offsetof(sub_66e5dc0_StackFrame, savedMode) == 0x70, "sub_0x66e5dc0 rsp+0x70 field");
static_assert(sizeof(sub_66e5dc0_StackFrame) >= 0x71, "sub_0x66e5dc0 rsp sizeof lower bound");

// Forward declarations for callees in the lift set
std::uintptr_t sub_67d0b00(void* rcx, const void* rdx);  // 0x67d0b00
void sub_e935700(std::uint64_t rcx, std::uint64_t rdx, void* r8, void* r9);  // 0xE935700

// Signature (x64 Microsoft ABI) - derived from prologue and usage
// rcx = self (sub_66e5dc0_rcx*), rdx = effectData (EffectData*)
// Returns self (rax = rcx) on success path
std::uintptr_t sub_66e5dc0(sub_66e5dc0_rcx* self, EffectData* effectData);

} // namespace native::helpers
