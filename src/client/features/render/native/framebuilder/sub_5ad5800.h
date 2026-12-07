#pragma once

#include <cstddef>
#include <cstdint>

namespace native::framebuilder {

// Layout of the Sky group insert slot (BgfxFrameBuilder vtable, slot 110 = 0x370).
#pragma pack(push, 1)
struct WeatherBuilderVTable {
    std::uint8_t pad0x000[0x370];
    std::uint64_t insert;   // +0x370: slot 110 (Sky group insert)
};
#pragma pack(pop)

// Source object passed to sub_39a7d40 (the profiler zone source) at [rbp-0x50].
// Only +0x38 is initialized by this function; the helper reads it first.
#pragma pack(push, 1)
struct WeatherScopeSource {
    std::uint8_t pad0x00[0x38];
    std::uint8_t enabled;   // +0x38: set to 0 before sub_39a7d40
    std::uint8_t pad0x39[0x7];
};
#pragma pack(pop)

// The 8-byte string pointer and length handed to sub_2fe330 as r9 (label at rbp+0x00/+0x08).
#pragma pack(push, 1)
struct WeatherLabel {
    const char* ptr;        // +0x00: "FrameBuilder - Insert"
    std::uint64_t length;   // +0x08: 0x15
};
#pragma pack(pop)

// InsertVariant { void* mDescription; uint64_t mTag; } (FrameBuilder.h). Only the low byte
// of mTag is written here (tag 9 = SkyGroupTag::Weather).
#pragma pack(push, 1)
struct WeatherVariant {
    void* mDescription;     // +0x00
    std::uint64_t mTag;     // +0x08
};
#pragma pack(pop)

// Timer result written by sub_39a7d40 at [rbp+0x30]: elapsed time at +0x08.
#pragma pack(push, 1)
struct WeatherTimer {
    std::uint64_t pad0x00;
    std::uint64_t elapsed;  // +0x08
};
#pragma pack(pop)

// One stack frame standing for the original rbp-relative frame:
//   base + 0x00 corresponds to rbp-0x60 (outgoing stack-argument shadow),
//   base + 0x10 corresponds to rbp-0x50 (profiler source object),
//   base + 0x60 corresponds to rbp+0x00.
#pragma pack(push, 1)
struct WeatherFrame {
    std::uint8_t pad0x00[0x10];
    WeatherScopeSource src;          // +0x10 = rbp-0x50
    std::uint8_t a1[0x10];           // +0x50 = rbp-0x10 (16-byte copy of data at 0xF0BCBF8)
    WeatherLabel label;              // +0x60 = rbp+0x00
    WeatherVariant variant;          // +0x70 = rbp+0x10
    void* objectPtr;                 // +0x80 = rbp+0x20 (pointer to 0x129CFD70)
    std::uint8_t flag;               // +0x88 = rbp+0x28 (sub_39a7d40 return byte)
    std::uint8_t pad0x89[0x7];
    WeatherTimer timer;              // +0x90 = rbp+0x30 (sub_39a7d40 out object)
    std::uint64_t frameCookie;       // +0xa0 = rbp+0x40 (0xFFFFFFFFFFFFFFFE)
};
#pragma pack(pop)

static_assert(offsetof(WeatherBuilderVTable, insert) == 0x370, "Weather Sky insert slot");
static_assert(sizeof(WeatherBuilderVTable) >= 0x378, "Weather vtable lower bound");

static_assert(offsetof(WeatherScopeSource, enabled) == 0x38, "WeatherScopeSource enabled");
static_assert(sizeof(WeatherScopeSource) == 0x40, "WeatherScopeSource size");

static_assert(offsetof(WeatherLabel, ptr) == 0x00, "WeatherLabel ptr");
static_assert(offsetof(WeatherLabel, length) == 0x08, "WeatherLabel length");

static_assert(offsetof(WeatherVariant, mDescription) == 0x00, "WeatherVariant mDescription");
static_assert(offsetof(WeatherVariant, mTag) == 0x08, "WeatherVariant mTag");
static_assert(sizeof(WeatherVariant) == 0x10, "WeatherVariant size");

static_assert(offsetof(WeatherTimer, elapsed) == 0x08, "WeatherTimer elapsed");

static_assert(offsetof(WeatherFrame, src) == 0x10, "WeatherFrame src (rbp-0x50)");
static_assert(offsetof(WeatherFrame, a1) == 0x50, "WeatherFrame a1 (rbp-0x10)");
static_assert(offsetof(WeatherFrame, label) == 0x60, "WeatherFrame label (rbp+0x00)");
static_assert(offsetof(WeatherFrame, variant) == 0x70, "WeatherFrame variant (rbp+0x10)");
static_assert(offsetof(WeatherFrame, objectPtr) == 0x80, "WeatherFrame objectPtr (rbp+0x20)");
static_assert(offsetof(WeatherFrame, flag) == 0x88, "WeatherFrame flag (rbp+0x28)");
static_assert(offsetof(WeatherFrame, timer) == 0x90, "WeatherFrame timer (rbp+0x30)");
static_assert(offsetof(WeatherFrame, frameCookie) == 0xa0, "WeatherFrame frameCookie (rbp+0x40)");
static_assert(sizeof(WeatherFrame) == 0xa8, "WeatherFrame size");

// insert<Weather> thin clone (Sky tag 9). rcx = builder, rdx = description pointer.
// r8 is never read by the original.
std::uintptr_t sub_5ad5800(void* builder, void* description);

// Callees outside the lift set (docs/data/native_boundary.tsv, class os).
extern "C" void sub_e938cb0(void* rcx);
extern "C" void sub_e935740(void* rcx);
extern "C" void sub_e938d70(void* rcx);

} // namespace native::framebuilder
