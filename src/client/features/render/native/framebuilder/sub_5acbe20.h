#pragma once

#include <cstddef>
#include <cstdint>

namespace native::framebuilder {

// Layout of the Effect group insert slot (BgfxFrameBuilder vtable, slot 108 = 0x360).
#pragma pack(push, 1)
struct BlitFlipbookBuilderVTable {
    std::uint8_t pad0x000[0x360];
    std::uint64_t insert;   // +0x360: slot 108 (Effect group insert)
};
#pragma pack(pop)

// Source object passed to sub_39a7d40 (the profiler zone source) at [rbp-0x50].
// Only +0x38 is initialized by this function; the helper reads it first.
#pragma pack(push, 1)
struct BlitFlipbookScopeSource {
    std::uint8_t pad0x00[0x38];
    std::uint8_t enabled;   // +0x38: set to 0 before sub_39a7d40
    std::uint8_t pad0x39[0x7];
};
#pragma pack(pop)

// The 8-byte string pointer and length handed to sub_2fe330 as r9 (label at rbp+0x00/+0x08).
#pragma pack(push, 1)
struct BlitFlipbookLabel {
    const char* ptr;        // +0x00: "FrameBuilder - Insert"
    std::uint64_t length;   // +0x08: 0x15
};
#pragma pack(pop)

// InsertVariant { void* mDescription; uint64_t mTag; } (FrameBuilder.h). Only the low byte
// of mTag is written here (tag 1 = EffectGroupTag::BlitFlipbook).
#pragma pack(push, 1)
struct BlitFlipbookVariant {
    void* mDescription;     // +0x00
    std::uint64_t mTag;     // +0x08
};
#pragma pack(pop)

// Timer result written by sub_39a7d40 at [rbp+0x30]: elapsed time at +0x08.
#pragma pack(push, 1)
struct BlitFlipbookTimer {
    std::uint64_t pad0x00;
    std::uint64_t elapsed;  // +0x08
};
#pragma pack(pop)

// One stack frame standing for the original rbp-relative frame:
//   base + 0x00 corresponds to rbp-0x60 (outgoing stack-argument shadow),
//   base + 0x10 corresponds to rbp-0x50 (profiler source object),
//   base + 0x60 corresponds to rbp+0x00.
#pragma pack(push, 1)
struct BlitFlipbookFrame {
    std::uint8_t pad0x00[0x10];
    BlitFlipbookScopeSource src;          // +0x10 = rbp-0x50
    std::uint8_t a1[0x10];                // +0x50 = rbp-0x10 (16-byte copy of data at 0xF0BCBF8)
    BlitFlipbookLabel label;              // +0x60 = rbp+0x00
    BlitFlipbookVariant variant;          // +0x70 = rbp+0x10
    void* objectPtr;                      // +0x80 = rbp+0x20 (pointer to 0x129CFC30)
    std::uint8_t flag;                    // +0x88 = rbp+0x28 (sub_39a7d40 return byte)
    std::uint8_t pad0x89[0x7];
    BlitFlipbookTimer timer;              // +0x90 = rbp+0x30 (sub_39a7d40 out object)
    std::uint64_t frameCookie;            // +0xa0 = rbp+0x40 (0xFFFFFFFFFFFFFFFE)
};
#pragma pack(pop)

static_assert(offsetof(BlitFlipbookBuilderVTable, insert) == 0x360, "BlitFlipbook Effect insert slot");
static_assert(sizeof(BlitFlipbookBuilderVTable) >= 0x368, "BlitFlipbook vtable lower bound");

static_assert(offsetof(BlitFlipbookScopeSource, enabled) == 0x38, "BlitFlipbookScopeSource enabled");
static_assert(sizeof(BlitFlipbookScopeSource) == 0x40, "BlitFlipbookScopeSource size");

static_assert(offsetof(BlitFlipbookLabel, ptr) == 0x00, "BlitFlipbookLabel ptr");
static_assert(offsetof(BlitFlipbookLabel, length) == 0x08, "BlitFlipbookLabel length");

static_assert(offsetof(BlitFlipbookVariant, mDescription) == 0x00, "BlitFlipbookVariant mDescription");
static_assert(offsetof(BlitFlipbookVariant, mTag) == 0x08, "BlitFlipbookVariant mTag");
static_assert(sizeof(BlitFlipbookVariant) == 0x10, "BlitFlipbookVariant size");

static_assert(offsetof(BlitFlipbookTimer, elapsed) == 0x08, "BlitFlipbookTimer elapsed");

static_assert(offsetof(BlitFlipbookFrame, src) == 0x10, "BlitFlipbookFrame src (rbp-0x50)");
static_assert(offsetof(BlitFlipbookFrame, a1) == 0x50, "BlitFlipbookFrame a1 (rbp-0x10)");
static_assert(offsetof(BlitFlipbookFrame, label) == 0x60, "BlitFlipbookFrame label (rbp+0x00)");
static_assert(offsetof(BlitFlipbookFrame, variant) == 0x70, "BlitFlipbookFrame variant (rbp+0x10)");
static_assert(offsetof(BlitFlipbookFrame, objectPtr) == 0x80, "BlitFlipbookFrame objectPtr (rbp+0x20)");
static_assert(offsetof(BlitFlipbookFrame, flag) == 0x88, "BlitFlipbookFrame flag (rbp+0x28)");
static_assert(offsetof(BlitFlipbookFrame, timer) == 0x90, "BlitFlipbookFrame timer (rbp+0x30)");
static_assert(offsetof(BlitFlipbookFrame, frameCookie) == 0xa0, "BlitFlipbookFrame frameCookie (rbp+0x40)");
static_assert(sizeof(BlitFlipbookFrame) == 0xa8, "BlitFlipbookFrame size");

// insert<BlitFlipbook> thin clone (Effect tag 1). rcx = builder, rdx = description pointer.
// r8 is never read by the original.
std::uintptr_t sub_5acbe20(void* builder, void* description);

// Callees outside the lift set (docs/data/native_boundary.tsv, class os).
extern "C" void sub_e938cb0(void* rcx);
extern "C" void sub_e935740(void* rcx);
extern "C" void sub_e938d70(void* rcx);

} // namespace native::framebuilder
