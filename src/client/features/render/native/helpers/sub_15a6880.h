#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

#pragma pack(push, 1)
struct ChunkGeometryContext {
    void* vtable;   // +0x00
};
#pragma pack(pop)

#pragma pack(push, 1)
struct ChunkGeometryVTable {
    std::uint8_t pad0x00[0x378];
    std::uint64_t insertMethod;   // +0x378
};
#pragma pack(pop)

#pragma pack(push, 1)
struct FrameBuilderState {
    const char* debugLabel;   // +0x00
    std::uint64_t debugLabelLen;   // +0x08
    std::uint64_t callbackResult;   // +0x10
    std::uint8_t itemTag;   // +0x18
    std::uint8_t pad0x19[0x7];
    void* data_128eba30;   // +0x20
    std::uint8_t flag;   // +0x28
    std::uint8_t pad0x29[0x7];
    std::uint8_t rbxTargetLow;   // +0x30
    std::uint8_t pad0x31[0x7];
    std::uint64_t zero38;   // +0x38
    std::int64_t guardValue;   // +0x40
};
#pragma pack(pop)

#pragma pack(push, 1)
struct StackFrame {
    std::uint8_t pad0x00[0x20];
    std::uint32_t zero20;   // +0x20
    std::uint8_t pad0x24[0x4];
    std::uint8_t vtableSlotLow;   // +0x28
    std::uint8_t pad0x29[0x57];
    std::uint8_t savedRbpLow;   // +0x80
};
#pragma pack(pop)

static_assert(offsetof(ChunkGeometryContext, vtable) == 0x0, "sub_0x15a6880 rcx+0x0 field");
static_assert(sizeof(ChunkGeometryContext) >= 0x8, "sub_0x15a6880 rcx sizeof lower bound");

static_assert(offsetof(ChunkGeometryVTable, insertMethod) == 0x378, "sub_0x15a6880 rax+0x378 field");
static_assert(sizeof(ChunkGeometryVTable) >= 0x380, "sub_0x15a6880 rax sizeof lower bound");

static_assert(offsetof(FrameBuilderState, debugLabel) == 0x0, "sub_0x15a6880 rbp+0x0 field");
static_assert(offsetof(FrameBuilderState, debugLabelLen) == 0x8, "sub_0x15a6880 rbp+0x8 field");
static_assert(offsetof(FrameBuilderState, callbackResult) == 0x10, "sub_0x15a6880 rbp+0x10 field");
static_assert(offsetof(FrameBuilderState, itemTag) == 0x18, "sub_0x15a6880 rbp+0x18 field");
static_assert(offsetof(FrameBuilderState, data_128eba30) == 0x20, "sub_0x15a6880 rbp+0x20 field");
static_assert(offsetof(FrameBuilderState, flag) == 0x28, "sub_0x15a6880 rbp+0x28 field");
static_assert(offsetof(FrameBuilderState, rbxTargetLow) == 0x30, "sub_0x15a6880 rbp+0x30 field");
static_assert(offsetof(FrameBuilderState, zero38) == 0x38, "sub_0x15a6880 rbp+0x38 field");
static_assert(offsetof(FrameBuilderState, guardValue) == 0x40, "sub_0x15a6880 rbp+0x40 field");
static_assert(sizeof(FrameBuilderState) >= 0x48, "sub_0x15a6880 rbp sizeof lower bound");

static_assert(offsetof(StackFrame, zero20) == 0x20, "sub_0x15a6880 rsp+0x20 field");
static_assert(offsetof(StackFrame, vtableSlotLow) == 0x28, "sub_0x15a6880 rsp+0x28 field");
static_assert(offsetof(StackFrame, savedRbpLow) == 0x80, "sub_0x15a6880 rsp+0x80 field");
static_assert(sizeof(StackFrame) >= 0x81, "sub_0x15a6880 rsp sizeof lower bound");

void sub_2fe330(void* rcx, void* rdx, std::uint8_t r8b, void* r9, std::uint32_t stack_rsp20, std::uintptr_t stack_rsp28);
bool sub_39a7d40(void* self, void* out, void* src);
void sub_77a2500(void* rcx, void* rdx, void* r8);

extern "C" void sub_e938cb0(void* rcx);
extern "C" void sub_e935740(void* rcx);
extern "C" void sub_e938d70(void* rcx);

uintptr_t sub_15a6880(void* self, void* arg2);

} // namespace native::helpers