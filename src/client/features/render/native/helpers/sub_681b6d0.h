#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_681b6d0, reverse-engineered from the disassembly
// of [0x681b6d0, 0x681c89d), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct RenderContext {
    void* vtable;                    // +0x00: void* R/W // vtable-call slot(s) slot 0,1,2,4,13,33,72,90
    std::uint8_t pad0x08[0x70];      // +0x08..+0x77 padding
    std::uint8_t renderFlags;        // +0x78: std::uint8_t R
    std::uint8_t pad0x79[0x7];       // +0x79..+0x7f padding
    std::uint32_t width;             // +0x80: std::uint32_t R
    std::uint8_t isActive;           // +0x84: std::uint8_t R
    std::uint8_t pad0x85[0x5b];      // +0x85..+0xdf padding
    std::uint64_t resourcePtr;       // +0xe0: std::uint64_t R
    std::uint8_t pad0xe8[0x4];       // +0xe8..+0xeb padding
    std::uint32_t frameCount;        // +0xec: std::uint32_t R
    std::uint8_t pad0xf0[0x1];       // +0xf0..+0xf0 padding
    std::uint8_t layerIndex;         // +0xf1: std::uint8_t W
    std::uint8_t pad0xf2[0x8a];      // +0xf2..+0x17b padding
    std::uint32_t clearColor;        // +0x17c: std::uint32_t W
    std::uint16_t viewportWidth;     // +0x180: std::uint16_t W
    std::uint8_t pad0x182[0x2];      // +0x182..+0x183 padding
    std::uint16_t viewportHeight;    // +0x184: std::uint16_t W
    std::uint64_t scissorRect[2];    // +0x186: std::uint64_t[2] W
    std::uint32_t stencilRef;        // +0x196: std::uint32_t W
    std::uint64_t blendState[2];     // +0x19a: std::uint64_t[2] W
    std::uint32_t depthStencilRef;   // +0x1aa: std::uint32_t W
    std::uint64_t rasterizerState[2]; // +0x1ae: std::uint64_t[2] W
    std::uint32_t sampleMask;        // +0x1be: std::uint32_t W
    std::uint64_t renderTargets[2];  // +0x1c2: std::uint64_t[2] W
    std::uint32_t rtClearColor0;     // +0x1d2: std::uint32_t W
    std::uint64_t rtState0[2];       // +0x1d6: std::uint64_t[2] W
    std::uint32_t rtClearColor1;     // +0x1e6: std::uint32_t W
    std::uint64_t rtState1[2];       // +0x1ea: std::uint64_t[2] W
    std::uint16_t primitiveTopology; // +0x1fa: std::uint16_t W
    std::uint8_t pad0x1fc[0x3fc];    // +0x1fc..+0x5f7 padding
    std::uint64_t constantBufferPtrs[2]; // +0x5f8: std::uint64_t[2] W
    std::uint8_t vertexBufferCount;  // +0x608: std::uint8_t W
    std::uint8_t pad0x609[0x7];      // +0x609..+0x60f padding
    std::uint8_t indexBufferBound;   // +0x610: std::uint8_t W
    std::uint8_t pad0x611[0x7];      // +0x611..+0x617 padding
    std::uint8_t shaderResourceBound; // +0x618: std::uint8_t W
    std::uint8_t pad0x619[0x7];      // +0x619..+0x61f padding
    std::uint8_t samplerStateBound;  // +0x620: std::uint8_t W
    std::uint8_t pad0x621[0x7];      // +0x621..+0x627 padding
    std::uint8_t textureBound;       // +0x628: std::uint8_t W
    std::uint8_t pad0x629[0x87];     // +0x629..+0x6af padding
    std::uint8_t pipelineStateDirty; // +0x6b0: std::uint8_t R
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct DrawParams {
    std::uint8_t isVisible;          // +0x00: std::uint8_t R
    std::uint8_t pad0x01[0x15c];     // +0x01..+0x15c padding
    std::uint8_t needsRebuild;       // +0x15d: std::uint8_t W
    std::uint8_t dirtyFlag;          // +0x15e: std::uint8_t W
    std::uint8_t pad0x15f[0x39];     // +0x15f..+0x197 padding
    float minDepth;                  // +0x198: float W
    float maxDepth;                  // +0x19c: float W
    std::uint8_t depthTestEnabled;   // +0x1a0: std::uint8_t R/W
    std::uint8_t pad0x1a1[0x3];      // +0x1a1..+0x1a3 padding
    std::uint32_t instanceCount;     // +0x1a4: std::uint32_t W
    std::uint32_t vertexCount;       // +0x1a8: std::uint32_t W
    std::uint8_t useIndices;         // +0x1ac: std::uint8_t R/W
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct DeviceContext {
    std::uint8_t pad0x00[0x68];      // +0x00..+0x67 padding
    void* swapChain;                 // +0x68: void* R // vtable-call slot(s) slot 0,1,28
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct CommandBuffer {
    void* gpuResource;               // +0x00: void* R // vtable-call slot(s) slot 0,1,2,4,13,33,72,90
    std::uint32_t fenceValue;        // +0x08: std::uint32_t R
};
#pragma pack(pop)

// Struct for base register r10 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct HashEntry {
    std::uint8_t occupied;           // +0x00: std::uint8_t R
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct HashBucket {
    std::uint8_t pad0x00[0x8];       // +0x00..+0x07 padding
    std::uint64_t nextBucket;        // +0x08: std::uint64_t R
    std::uint8_t key;                // +0x10: std::uint8_t R
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct PipelineState {
    std::uint8_t pad0x00[0x114];     // +0x00..+0x113 padding
    std::uint32_t hash;              // +0x114: std::uint32_t R
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct ResourceHeap {
    std::uint8_t pad0x00[0xe0];      // +0x00..+0xdf padding
    std::uint64_t resourceTable;     // +0xe0: std::uint64_t R
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct SwapChain {
    void* presentFunc;               // +0x00: void* R/RW // vtable-call slot(s) slot 13
    void* getBufferFunc;             // +0x08: void* R // vtable-call slot(s) slot 0,13
    std::uint64_t backBufferPtr;     // +0x10: std::uint64_t R
    std::uint8_t pad0x18[0x8];       // +0x18..+0x1f padding
    void* resizeFunc;                // +0x20: void* R // vtable-call slot(s) slot 0,1,2,13,33,72
    std::uint8_t pad0x28[0x3c];      // +0x28..+0x63 padding
    std::uint8_t bufferCount;        // +0x64: std::uint8_t R
    std::uint8_t pad0x65[0x3];       // +0x65..+0x67 padding
    void* acquireNextImageFunc;      // +0x68: void* R // vtable-call slot(s) slot 0,28
    std::uint8_t pad0x70[0x98];      // +0x70..+0x107 padding
    void* frameContext;              // +0x108: void* R // vtable-call slot(s) slot 0
    std::uint8_t pad0x110[0x52];     // +0x110..+0x161 padding
    std::uint8_t currentFrameIndex;  // +0x162: std::uint8_t R
    std::uint8_t pad0x163[0xdd];     // +0x163..+0x23f padding
    void* renderPassPtr;             // +0x240: void* R // vtable-call slot(s) slot 0,1,2,13,33,72
    std::uint8_t pad0x248[0x88];     // +0x248..+0x2cf padding
    void* devicePtr;                 // +0x2d0: void* R // vtable-call slot(s) slot 0,1,2,4,13,33,72
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct StackFrame {
    std::uint8_t pad0x00[0x20];      // +0x00..+0x1f padding
    std::uint32_t callIndex;         // +0x20: std::uint32_t W
    std::uint8_t pad0x24[0x4];       // +0x24..+0x27 padding
    std::uint64_t tempPtr;           // +0x28: std::uint64_t W
    std::uint32_t switchCase;        // +0x30: std::uint32_t W
    std::uint8_t pad0x34[0x4];       // +0x34..+0x37 padding
    std::uint8_t flag1;              // +0x38: std::uint8_t W
    std::uint8_t pad0x39[0x7];       // +0x39..+0x3f padding
    std::uint8_t flag2;              // +0x40: std::uint8_t W
    std::uint8_t pad0x41[0x7];       // +0x41..+0x47 padding
    void* argBuffer;                 // +0x48: void* R/W // vtable-call slot(s) slot 0,1,2,4,13,33,72,90
    void* argBuffer2;                // +0x50: void* R/W // vtable-call slot(s) slot 0,1
    std::uint8_t pad0x58[0x4];       // +0x58..+0x5b padding
    std::uint8_t returnCode;         // +0x5c: std::uint8_t R/W
    std::uint8_t pad0x5d[0x3];       // +0x5d..+0x5f padding
    std::uint8_t tempByte;           // +0x60: std::uint8_t R/W
    std::uint8_t pad0x61[0x7];       // +0x61..+0x67 padding
    std::uint8_t tempByte2;          // +0x68: std::uint8_t W
    std::uint8_t pad0x69[0x7];       // +0x69..+0x6f padding
    std::uint64_t tempQword;         // +0x70: std::uint64_t R/W
    std::uint32_t tempDword;         // +0x78: std::uint32_t W
    std::uint8_t pad0x7c[0x4];       // +0x7c..+0x7f padding
    std::uint64_t hashTablePtr;      // +0x80: std::uint64_t R/W
    std::uint32_t hashTableSize;     // +0x88: std::uint32_t W
    std::uint8_t pad0x8c[0x4];       // +0x8c..+0x8f padding
    std::uint64_t heapPtr;           // +0x90: std::uint64_t R
    void* heapEntry;                 // +0x98: void* R // vtable-call slot(s) slot 0
    std::uint8_t savedXmm6_lo;       // +0xa0: std::uint8_t R/W
    std::uint8_t pad0xa1[0x7f];      // +0xa1..+0x11f padding
    std::uint8_t stackCookie;        // +0x120: std::uint8_t R
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(RenderContext, vtable) == 0x0, "sub_0x681b6d0 rcx+0x0 field");
static_assert(offsetof(RenderContext, renderFlags) == 0x78, "sub_0x681b6d0 rcx+0x78 field");
static_assert(offsetof(RenderContext, width) == 0x80, "sub_0x681b6d0 rcx+0x80 field");
static_assert(offsetof(RenderContext, isActive) == 0x84, "sub_0x681b6d0 rcx+0x84 field");
static_assert(offsetof(RenderContext, resourcePtr) == 0xe0, "sub_0x681b6d0 rcx+0xe0 field");
static_assert(offsetof(RenderContext, frameCount) == 0xec, "sub_0x681b6d0 rcx+0xec field");
static_assert(offsetof(RenderContext, layerIndex) == 0xf1, "sub_0x681b6d0 rcx+0xf1 field");
static_assert(offsetof(RenderContext, clearColor) == 0x17c, "sub_0x681b6d0 rcx+0x17c field");
static_assert(offsetof(RenderContext, viewportWidth) == 0x180, "sub_0x681b6d0 rcx+0x180 field");
static_assert(offsetof(RenderContext, viewportHeight) == 0x184, "sub_0x681b6d0 rcx+0x184 field");
static_assert(offsetof(RenderContext, scissorRect) == 0x186, "sub_0x681b6d0 rcx+0x186 field");
static_assert(offsetof(RenderContext, stencilRef) == 0x196, "sub_0x681b6d0 rcx+0x196 field");
static_assert(offsetof(RenderContext, blendState) == 0x19a, "sub_0x681b6d0 rcx+0x19a field");
static_assert(offsetof(RenderContext, depthStencilRef) == 0x1aa, "sub_0x681b6d0 rcx+0x1aa field");
static_assert(offsetof(RenderContext, rasterizerState) == 0x1ae, "sub_0x681b6d0 rcx+0x1ae field");
static_assert(offsetof(RenderContext, sampleMask) == 0x1be, "sub_0x681b6d0 rcx+0x1be field");
static_assert(offsetof(RenderContext, renderTargets) == 0x1c2, "sub_0x681b6d0 rcx+0x1c2 field");
static_assert(offsetof(RenderContext, rtClearColor0) == 0x1d2, "sub_0x681b6d0 rcx+0x1d2 field");
static_assert(offsetof(RenderContext, rtState0) == 0x1d6, "sub_0x681b6d0 rcx+0x1d6 field");
static_assert(offsetof(RenderContext, rtClearColor1) == 0x1e6, "sub_0x681b6d0 rcx+0x1e6 field");
static_assert(offsetof(RenderContext, rtState1) == 0x1ea, "sub_0x681b6d0 rcx+0x1ea field");
static_assert(offsetof(RenderContext, primitiveTopology) == 0x1fa, "sub_0x681b6d0 rcx+0x1fa field");
static_assert(offsetof(RenderContext, constantBufferPtrs) == 0x5f8, "sub_0x681b6d0 rcx+0x5f8 field");
static_assert(offsetof(RenderContext, vertexBufferCount) == 0x608, "sub_0x681b6d0 rcx+0x608 field");
static_assert(offsetof(RenderContext, indexBufferBound) == 0x610, "sub_0x681b6d0 rcx+0x610 field");
static_assert(offsetof(RenderContext, shaderResourceBound) == 0x618, "sub_0x681b6d0 rcx+0x618 field");
static_assert(offsetof(RenderContext, samplerStateBound) == 0x620, "sub_0x681b6d0 rcx+0x620 field");
static_assert(offsetof(RenderContext, textureBound) == 0x628, "sub_0x681b6d0 rcx+0x628 field");
static_assert(offsetof(RenderContext, pipelineStateDirty) == 0x6b0, "sub_0x681b6d0 rcx+0x6b0 field");
static_assert(sizeof(RenderContext) >= 0x6b1, "sub_0x681b6d0 rcx sizeof lower bound");

static_assert(offsetof(DrawParams, isVisible) == 0x0, "sub_0x681b6d0 rdx+0x0 field");
static_assert(offsetof(DrawParams, needsRebuild) == 0x15d, "sub_0x681b6d0 rdx+0x15d field");
static_assert(offsetof(DrawParams, dirtyFlag) == 0x15e, "sub_0x681b6d0 rdx+0x15e field");
static_assert(offsetof(DrawParams, minDepth) == 0x198, "sub_0x681b6d0 rdx+0x198 field");
static_assert(offsetof(DrawParams, maxDepth) == 0x19c, "sub_0x681b6d0 rdx+0x19c field");
static_assert(offsetof(DrawParams, depthTestEnabled) == 0x1a0, "sub_0x681b6d0 rdx+0x1a0 field");
static_assert(offsetof(DrawParams, instanceCount) == 0x1a4, "sub_0x681b6d0 rdx+0x1a4 field");
static_assert(offsetof(DrawParams, vertexCount) == 0x1a8, "sub_0x681b6d0 rdx+0x1a8 field");
static_assert(offsetof(DrawParams, useIndices) == 0x1ac, "sub_0x681b6d0 rdx+0x1ac field");
static_assert(sizeof(DrawParams) >= 0x1ad, "sub_0x681b6d0 rdx sizeof lower bound");

static_assert(offsetof(DeviceContext, swapChain) == 0x68, "sub_0x681b6d0 r8+0x68 field");
static_assert(sizeof(DeviceContext) >= 0x70, "sub_0x681b6d0 r8 sizeof lower bound");

static_assert(offsetof(CommandBuffer, gpuResource) == 0x0, "sub_0x681b6d0 r9+0x0 field");
static_assert(offsetof(CommandBuffer, fenceValue) == 0x8, "sub_0x681b6d0 r9+0x8 field");
static_assert(sizeof(CommandBuffer) >= 0xc, "sub_0x681b6d0 r9 sizeof lower bound");

static_assert(offsetof(HashEntry, occupied) == 0x0, "sub_0x681b6d0 r10+0x0 field");
static_assert(sizeof(HashEntry) >= 0x1, "sub_0x681b6d0 r10 sizeof lower bound");

static_assert(offsetof(HashBucket, nextBucket) == 0x8, "sub_0x681b6d0 r12+0x8 field");
static_assert(offsetof(HashBucket, key) == 0x10, "sub_0x681b6d0 r12+0x10 field");
static_assert(sizeof(HashBucket) >= 0x11, "sub_0x681b6d0 r12 sizeof lower bound");

static_assert(offsetof(PipelineState, hash) == 0x114, "sub_0x681b6d0 r13+0x114 field");
static_assert(sizeof(PipelineState) >= 0x118, "sub_0x681b6d0 r13 sizeof lower bound");

static_assert(offsetof(ResourceHeap, resourceTable) == 0xe0, "sub_0x681b6d0 r15+0xe0 field");
static_assert(sizeof(ResourceHeap) >= 0xe8, "sub_0x681b6d0 r15 sizeof lower bound");

static_assert(offsetof(SwapChain, presentFunc) == 0x0, "sub_0x681b6d0 rax+0x0 field");
static_assert(offsetof(SwapChain, getBufferFunc) == 0x8, "sub_0x681b6d0 rax+0x8 field");
static_assert(offsetof(SwapChain, backBufferPtr) == 0x10, "sub_0x681b6d0 rax+0x10 field");
static_assert(offsetof(SwapChain, resizeFunc) == 0x20, "sub_0x681b6d0 rax+0x20 field");
static_assert(offsetof(SwapChain, bufferCount) == 0x64, "sub_0x681b6d0 rax+0x64 field");
static_assert(offsetof(SwapChain, acquireNextImageFunc) == 0x68, "sub_0x681b6d0 rax+0x68 field");
static_assert(offsetof(SwapChain, frameContext) == 0x108, "sub_0x681b6d0 rax+0x108 field");
static_assert(offsetof(SwapChain, currentFrameIndex) == 0x162, "sub_0x681b6d0 rax+0x162 field");
static_assert(offsetof(SwapChain, renderPassPtr) == 0x240, "sub_0x681b6d0 rax+0x240 field");
static_assert(offsetof(SwapChain, devicePtr) == 0x2d0, "sub_0x681b6d0 rax+0x2d0 field");
static_assert(sizeof(SwapChain) >= 0x2d8, "sub_0x681b6d0 rax sizeof lower bound");

static_assert(offsetof(StackFrame, callIndex) == 0x20, "sub_0x681b6d0 rsp+0x20 field");
static_assert(offsetof(StackFrame, tempPtr) == 0x28, "sub_0x681b6d0 rsp+0x28 field");
static_assert(offsetof(StackFrame, switchCase) == 0x30, "sub_0x681b6d0 rsp+0x30 field");
static_assert(offsetof(StackFrame, flag1) == 0x38, "sub_0x681b6d0 rsp+0x38 field");
static_assert(offsetof(StackFrame, flag2) == 0x40, "sub_0x681b6d0 rsp+0x40 field");
static_assert(offsetof(StackFrame, argBuffer) == 0x48, "sub_0x681b6d0 rsp+0x48 field");
static_assert(offsetof(StackFrame, argBuffer2) == 0x50, "sub_0x681b6d0 rsp+0x50 field");
static_assert(offsetof(StackFrame, returnCode) == 0x5c, "sub_0x681b6d0 rsp+0x5c field");
static_assert(offsetof(StackFrame, tempByte) == 0x60, "sub_0x681b6d0 rsp+0x60 field");
static_assert(offsetof(StackFrame, tempByte2) == 0x68, "sub_0x681b6d0 rsp+0x68 field");
static_assert(offsetof(StackFrame, tempQword) == 0x70, "sub_0x681b6d0 rsp+0x70 field");
static_assert(offsetof(StackFrame, tempDword) == 0x78, "sub_0x681b6d0 rsp+0x78 field");
static_assert(offsetof(StackFrame, hashTablePtr) == 0x80, "sub_0x681b6d0 rsp+0x80 field");
static_assert(offsetof(StackFrame, hashTableSize) == 0x88, "sub_0x681b6d0 rsp+0x88 field");
static_assert(offsetof(StackFrame, heapPtr) == 0x90, "sub_0x681b6d0 rsp+0x90 field");
static_assert(offsetof(StackFrame, heapEntry) == 0x98, "sub_0x681b6d0 rsp+0x98 field");
static_assert(offsetof(StackFrame, savedXmm6_lo) == 0xa0, "sub_0x681b6d0 rsp+0xa0 field");
static_assert(offsetof(StackFrame, stackCookie) == 0x120, "sub_0x681b6d0 rsp+0x120 field");
static_assert(sizeof(StackFrame) >= 0x121, "sub_0x681b6d0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI)
uintptr_t sub_681b6d0(RenderContext* ctx, DrawParams* params, DeviceContext* device, CommandBuffer* cmd);

} // namespace native::helpers