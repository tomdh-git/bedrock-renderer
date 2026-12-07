#pragma once
#include <cstddef>
#include <cstdint>

namespace native {

// Layout of the three object shapes the function dereferences, reverse-engineered from
// [0x4e39cb0, 0x4e39de9), Minecraft Windows 1.26.62.01. Field f<hex> sits at offset 0x<hex>;
// names are the role the instruction gives the field. Offsets/widths are proven by the
// instruction operands quoted in sub_4e39cb0.cpp.

// rcx (self): object whose first qword is the vtable pointer (0x4e39d28 mov rax,[rsi],
// 0x4e39d2b mov rax,[rax+0x378]).
#pragma pack(push, 1)
struct BatchActorGroupContext {
    void* vtable;   // +0x00: vtable pointer (R, 0x4e39d28)
};
#pragma pack(pop)

// The vtable's slot 0x378 (= element 111) is the BatchActor group insert function.
#pragma pack(push, 1)
struct BatchActorGroupVTable {
    std::uint8_t pad0x00[0x378];   // +0x00..+0x377: slots the function does not read
    void* insert;                  // +0x378: BatchActor group insert function pointer (R, 0x4e39d2b)
};
#pragma pack(pop)

// rbp+0x00 .. rbp+0x47 (rbp = rsp+0x80 after sub rsp,0xC8).
#pragma pack(push, 1)
struct FrameInsertState4e39cb0 {
    const char* debugLabel;          // +0x00: W 0x4e39d8a, imageBase+0xF52E07A "FrameBuilder - Insert"
    std::uint64_t debugLabelLen;     // +0x08: W 0x4e39d8e, 0x15
    void* description;               // +0x10: W 0x4e39d20, the rdx argument (built descriptor)
    std::uint8_t descriptionTag;     // +0x18: W 0x4e39d24, 0xA = BatchActor
    std::uint8_t pad0x19[0x7];       // +0x19..+0x1f: not written by this function
    void* group_129c1d40;            // +0x20: W 0x4e39cf9, imageBase+0x129C1D40
    std::uint8_t profilerFlag;       // +0x28: W 0x4e39cfd / 0x4e39d1d, R 0x4e39d40
    std::uint8_t pad0x29[0x7];       // +0x29..+0x2f: not written by this function
    std::uint8_t outTarget[0x10];    // +0x30: W (out of sub_39a7d40, 0x4e39d15) / R (0x4e39d55)
    std::int64_t guardValue;         // +0x40: W 0x4e39cc3, 0xFFFFFFFFFFFFFFFE
};
#pragma pack(pop)

// rbp-0x50 .. rbp-0x01.
#pragma pack(push, 1)
struct StackFrame4e39cb0 {
    std::uint8_t src[0x38];          // rbp-0x50: source buffer passed to sub_39a7d40 (0x4e39d11)
    std::uint8_t srcFlag;            // rbp-0x18: W 0x4e39d0d, 0 (src+0x38)
    std::uint8_t pad0x39[0x7];       // rbp-0x17..rbp-0x11
    std::uint8_t zoneParams[0x10];   // rbp-0x10: W 0x4e39d9d, 16-byte copy of imageBase+0xF0BCBF8
};
#pragma pack(pop)

static_assert(offsetof(BatchActorGroupContext, vtable) == 0x0, "sub_0x4e39cb0 self+0x0 vtable field");
static_assert(sizeof(BatchActorGroupContext) >= 0x8, "sub_0x4e39cb0 self sizeof lower bound");

static_assert(offsetof(BatchActorGroupVTable, insert) == 0x378, "sub_0x4e39cb0 vtable+0x378 insert slot");
static_assert(sizeof(BatchActorGroupVTable) >= 0x380, "sub_0x4e39cb0 vtable sizeof lower bound");

static_assert(offsetof(FrameInsertState4e39cb0, debugLabel) == 0x0, "sub_0x4e39cb0 rbp+0x0 field");
static_assert(offsetof(FrameInsertState4e39cb0, debugLabelLen) == 0x8, "sub_0x4e39cb0 rbp+0x8 field");
static_assert(offsetof(FrameInsertState4e39cb0, description) == 0x10, "sub_0x4e39cb0 rbp+0x10 field");
static_assert(offsetof(FrameInsertState4e39cb0, descriptionTag) == 0x18, "sub_0x4e39cb0 rbp+0x18 field");
static_assert(offsetof(FrameInsertState4e39cb0, group_129c1d40) == 0x20, "sub_0x4e39cb0 rbp+0x20 field");
static_assert(offsetof(FrameInsertState4e39cb0, profilerFlag) == 0x28, "sub_0x4e39cb0 rbp+0x28 field");
static_assert(offsetof(FrameInsertState4e39cb0, outTarget) == 0x30, "sub_0x4e39cb0 rbp+0x30 field");
static_assert(offsetof(FrameInsertState4e39cb0, guardValue) == 0x40, "sub_0x4e39cb0 rbp+0x40 field");
static_assert(sizeof(FrameInsertState4e39cb0) >= 0x48, "sub_0x4e39cb0 rbp sizeof lower bound");

static_assert(offsetof(StackFrame4e39cb0, srcFlag) == 0x38, "sub_0x4e39cb0 rbp-0x18 field");
static_assert(offsetof(StackFrame4e39cb0, zoneParams) == 0x40, "sub_0x4e39cb0 rbp-0x10 field");
static_assert(sizeof(StackFrame4e39cb0) >= 0x50, "sub_0x4e39cb0 rbp-negative sizeof lower bound");

// Boundary functions (docs/data/native_boundary.tsv: 0xe935740, 0xe938cb0, 0xe938d70 are
// class `os`), reached through native::boundary wrappers.
namespace boundary {
void sub_e938cb0(void* rcx);   // 0xE938CB0 os
void sub_e935740(void* rcx);   // 0xE935740 os
void sub_e938d70(void* rcx);   // 0xE938D70 os
} // namespace boundary

// Exact x64 Microsoft ABI mirror of the original.
// rcx = self (BatchActor group object, vtable at +0x00), rdx = description (built RenderItem).
// No meaningful return value (the callers at 0x6ebb510 / 0x4e355a0 do not read rax).
void sub_4e39cb0(void* self, void* description);

} // namespace native
