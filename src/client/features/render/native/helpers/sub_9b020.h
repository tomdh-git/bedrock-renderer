#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_9b020, reverse-engineered from the disassembly
// of [0x9b020, 0x9b1a1), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are derived from use.
#pragma pack(push, 1)
struct RenderResourceContext {
    void* f0;                        // +0x00: config flags, then scale 1.0f (R/W cited: 0x9b03e:W, 0x9b04e:R, 0x9b0a3:W, 0x9b0b0:R)
    void* f8[2];                     // +0x08: listHead + reserved (R/W cited: 0x9b043:W, 0x9b06c:R, 0x9b07b:W)
    void* f18[2];                    // +0x18: bufferPtr, bufferEndMinusPtr (R/W cited: 0x9b07f:R, 0x9b087:W, 0x9b0cf:R, 0x9b106:W, 0x9b111:W)
    uintptr_t f28;                   // +0x28: bufferCapacity (R/W cited: 0x9b08b:W, 0x9b0d3:R, 0x9b115:W)
    uintptr_t f30;                   // +0x30: bufferCount (R/W cited: 0x9b093:W)
    uintptr_t f38;                   // +0x38: bufferElementSize (R/W cited: 0x9b09b:W)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct RenderResourceConfig {
    uint32_t f0;                     // +0x00: config flags (R cited: 0x9b03c:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct ResourceListNode {
    void* f0;                        // +0x00: next (R/W cited: 0x9b074:W, 0x9b119:W)
    void* f8;                        // +0x08: prev (R/W cited: 0x9b077:W, 0x9b11c:W)
    void* f10;                       // +0x10: backRef0 (R/W cited: 0x9b120:W)
    void* f18;                       // +0x18: backRef1 (R/W cited: 0x9b124:W)
    void* f20;                       // +0x20: backRef2 (R/W cited: 0x9b128:W)
    void* f28;                       // +0x28: backRef3 (R/W cited: 0x9b12c:W)
    void* f30;                       // +0x30: backRef4 (R/W cited: 0x9b130:W)
    void* f38;                       // +0x38: backRef5 (R/W cited: 0x9b134:W)
    void* f40;                       // +0x40: backRef6 (R/W cited: 0x9b138:W)
    void* f48;                       // +0x48: backRef7 (R/W cited: 0x9b13c:W)
    void* f50;                       // +0x50: backRef8 (R/W cited: 0x9b140:W)
    void* f58;                       // +0x58: backRef9 (R/W cited: 0x9b144:W)
    void* f60;                       // +0x60: backRef10 (R/W cited: 0x9b148:W)
    void* f68;                       // +0x68: backRef11 (R/W cited: 0x9b14c:W)
    void* f70;                       // +0x70: backRef12 (R/W cited: 0x9b150:W)
    void* f78;                       // +0x78: backRef13 (R/W cited: 0x9b154:W)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct StackFrame_9b020 {
    uint8_t pad0x00[0x20];           // +0x00..+0x1F
    uintptr_t f20;                   // +0x20: errorHandlerArg (W cited: 0x9b187:W)
    uint8_t pad0x28[0x28];           // +0x28..+0x4F
    uint8_t f50;                     // +0x50: savedXmm6Low (R cited: 0x9b028:R) [actual: full xmm6 at rbp-0x10]
};
#pragma pack(pop)

static_assert(offsetof(RenderResourceContext, f0) == 0x0, "rcx+0x0");
static_assert(offsetof(RenderResourceContext, f8) == 0x8, "rcx+0x8");
static_assert(offsetof(RenderResourceContext, f18) == 0x18, "rcx+0x18");
static_assert(offsetof(RenderResourceContext, f28) == 0x28, "rcx+0x28");
static_assert(offsetof(RenderResourceContext, f30) == 0x30, "rcx+0x30");
static_assert(offsetof(RenderResourceContext, f38) == 0x38, "rcx+0x38");
static_assert(sizeof(RenderResourceContext) >= 0x40, "rcx sizeof lower bound");

static_assert(offsetof(RenderResourceConfig, f0) == 0x0, "rdx+0x0");
static_assert(sizeof(RenderResourceConfig) >= 0x4, "rdx sizeof lower bound");

static_assert(offsetof(ResourceListNode, f0) == 0x0, "rax+0x0");
static_assert(offsetof(ResourceListNode, f8) == 0x8, "rax+0x8");
static_assert(offsetof(ResourceListNode, f10) == 0x10, "rax+0x10");
static_assert(offsetof(ResourceListNode, f18) == 0x18, "rax+0x18");
static_assert(offsetof(ResourceListNode, f20) == 0x20, "rax+0x20");
static_assert(offsetof(ResourceListNode, f28) == 0x28, "rax+0x28");
static_assert(offsetof(ResourceListNode, f30) == 0x30, "rax+0x30");
static_assert(offsetof(ResourceListNode, f38) == 0x38, "rax+0x38");
static_assert(offsetof(ResourceListNode, f40) == 0x40, "rax+0x40");
static_assert(offsetof(ResourceListNode, f48) == 0x48, "rax+0x48");
static_assert(offsetof(ResourceListNode, f50) == 0x50, "rax+0x50");
static_assert(offsetof(ResourceListNode, f58) == 0x58, "rax+0x58");
static_assert(offsetof(ResourceListNode, f60) == 0x60, "rax+0x60");
static_assert(offsetof(ResourceListNode, f68) == 0x68, "rax+0x68");
static_assert(offsetof(ResourceListNode, f70) == 0x70, "rax+0x70");
static_assert(offsetof(ResourceListNode, f78) == 0x78, "rax+0x78");
static_assert(sizeof(ResourceListNode) >= 0x80, "rax sizeof lower bound (0x80 bytes)");

static_assert(offsetof(StackFrame_9b020, f20) == 0x20, "rsp+0x20");
static_assert(offsetof(StackFrame_9b020, f50) == 0x50, "rsp+0x50");
static_assert(sizeof(StackFrame_9b020) >= 0x51, "rsp sizeof lower bound");

// Forward declarations for callees
extern "C" void* sub_9bc830(size_t size);                    // boundary: alloc fallback
extern "C" void sub_e935700(void* oldPtr, uintptr_t newSize); // buffer grow (rcx=oldPtr, rdx=newSize per listing)

// Type for the virtual allocator function (vtable slot 1): void*(void* this, size_t size)
using AllocatorFn = void*(*)(void*, size_t);

// Type for the error handler function pointer at 0xF9A8C78
using ErrorHandlerFn = void(*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t);

uintptr_t sub_9b020(RenderResourceContext* self, const RenderResourceConfig* config);

} // namespace native::helpers
