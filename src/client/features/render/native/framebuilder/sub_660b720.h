#pragma once
#include <cstddef>
#include <cstdint>

namespace native {

// Layout of the three object shapes the function dereferences, reverse-engineered from
// [0x660b720, 0x660b859), Minecraft Windows 1.26.62.01. Field f<hex> sits at offset 0x<hex>;
// names are the role the instruction gives the field. [proven] offsets/widths.

// rcx (self): object whose first qword is the vtable pointer (0x660b798 mov rax,[rsi],
// 0x660b79b mov rax,[rax+0x370]).
#pragma pack(push, 1)
struct SkyGroupContext {
    void* vtable;   // +0x00: vtable pointer (R, 0x660b798)
};
#pragma pack(pop)

// The vtable's slot 0x370 (= element 110) is the Sky group insert function.
#pragma pack(push, 1)
struct SkyGroupVTable {
    std::uint8_t pad0x00[0x370];   // +0x00..+0x36f: slots the function does not read
    void* insert;                  // +0x370: Sky group insert function pointer (R, 0x660b79b)
};
#pragma pack(pop)

// rbp+0x00 .. rbp+0x47 (rbp = rsp+0x80 after sub rsp,0xC8).
#pragma pack(push, 1)
struct FrameBuilderState {
    const char* debugLabel;          // +0x00: W 0x660b7fa, imageBase+0xF52E07A "FrameBuilder - Insert"
    std::uint64_t debugLabelLen;     // +0x08: W 0x660b7fe, 0x15
    void* description;               // +0x10: W 0x660b790, the rdx argument (built descriptor)
    std::uint8_t descriptionTag;     // +0x18: W 0x660b794, 2 = Cubemap
    std::uint8_t pad0x19[0x7];       // +0x19..+0x1f: not written by this function
    void* group_129f81d0;            // +0x20: W 0x660b769, imageBase+0x129F81D0
    std::uint8_t profilerFlag;       // +0x28: W 0x660b76d / 0x660b78d, R 0x660b7b0
    std::uint8_t pad0x29[0x7];       // +0x29..+0x2f: not written by this function
    std::uint8_t outTarget[0x10];    // +0x30: W (out of sub_39a7d40, 0x660b785) / R (0x660b7c5)
    std::int64_t guardValue;         // +0x40: W 0x660b733, 0xFFFFFFFFFFFFFFFE
};
#pragma pack(pop)

// rbp-0x50 .. rbp-0x01.
#pragma pack(push, 1)
struct StackFrame660b720 {
    std::uint8_t src[0x38];          // rbp-0x50: source buffer passed to sub_39a7d40 (0x660b781)
    std::uint8_t srcFlag;            // rbp-0x18: W 0x660b77d, 0 (src+0x38)
    std::uint8_t pad0x39[0x7];       // rbp-0x17..rbp-0x11
    std::uint8_t zoneParams[0x10];   // rbp-0x10: W 0x660b80d, 16-byte copy of imageBase+0xF0BCBF8
};
#pragma pack(pop)

static_assert(offsetof(SkyGroupContext, vtable) == 0x0, "sub_0x660b720 self+0x0 vtable field");
static_assert(sizeof(SkyGroupContext) >= 0x8, "sub_0x660b720 self sizeof lower bound");

static_assert(offsetof(SkyGroupVTable, insert) == 0x370, "sub_0x660b720 vtable+0x370 insert slot");
static_assert(sizeof(SkyGroupVTable) >= 0x378, "sub_0x660b720 vtable sizeof lower bound");

static_assert(offsetof(FrameBuilderState, debugLabel) == 0x0, "sub_0x660b720 rbp+0x0 field");
static_assert(offsetof(FrameBuilderState, debugLabelLen) == 0x8, "sub_0x660b720 rbp+0x8 field");
static_assert(offsetof(FrameBuilderState, description) == 0x10, "sub_0x660b720 rbp+0x10 field");
static_assert(offsetof(FrameBuilderState, descriptionTag) == 0x18, "sub_0x660b720 rbp+0x18 field");
static_assert(offsetof(FrameBuilderState, group_129f81d0) == 0x20, "sub_0x660b720 rbp+0x20 field");
static_assert(offsetof(FrameBuilderState, profilerFlag) == 0x28, "sub_0x660b720 rbp+0x28 field");
static_assert(offsetof(FrameBuilderState, outTarget) == 0x30, "sub_0x660b720 rbp+0x30 field");
static_assert(offsetof(FrameBuilderState, guardValue) == 0x40, "sub_0x660b720 rbp+0x40 field");
static_assert(sizeof(FrameBuilderState) >= 0x48, "sub_0x660b720 rbp sizeof lower bound");

static_assert(offsetof(StackFrame660b720, srcFlag) == 0x38, "sub_0x660b720 rbp-0x18 field");
static_assert(offsetof(StackFrame660b720, zoneParams) == 0x40, "sub_0x660b720 rbp-0x10 field");
static_assert(sizeof(StackFrame660b720) >= 0x50, "sub_0x660b720 rbp-negative sizeof lower bound");

// Boundary functions (docs/data/native_boundary.tsv: 0xe935740, 0xe938cb0, 0xe938d70 are
// class `os`), reached through native::boundary wrappers.
namespace boundary {
void sub_e938cb0(void* rcx);   // 0xE938CB0 os
void sub_e935740(void* rcx);   // 0xE935740 os
void sub_e938d70(void* rcx);   // 0xE938D70 os
} // namespace boundary

// Exact x64 Microsoft ABI mirror of the original.
// rcx = self (Sky group object, vtable at +0x00), rdx = description (built RenderCubemapDescription).
// No meaningful return value (the caller at 0x6606d2b does not read rax).
void sub_660b720(void* self, void* description);

} // namespace native
