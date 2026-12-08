#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_bcc4150, reverse-engineered from the disassembly
// of [0xbcc4150, 0xbcc47f6), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct ViewState {
    std::uint8_t pad0x00[0x4];   // +0x00..+0x03 padding (no observed access)
    std::uint8_t viewId;         // +0x04: std::uint8_t R  (R/W cited: 0xbcc419b:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct RenderContext {
    std::uint8_t pad0x00[0x9457c0];   // +0x00..+0x9457bf padding (no observed access)
    std::uint8_t encoderState;        // +0x9457c0: std::uint8_t R  (R/W cited: 0xbcc42a1:R)
    std::uint8_t pad0x9457c1[0x3fffff];   // +0x9457c1..+0xd457bf padding (no observed access)
    std::uint32_t drawCallCounter;    // +0xd457c0: std::uint32_t R/RW  (R/W cited: 0xbcc42a8:R, 0xbcc42cc:RW)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct DrawArgs {
    void* vertexBuffer;           // +0x00: void* R  (R/W cited: 0xbcc41ca:R, 0xbcc4283:R, 0xbcc429e:R, 0xbcc435b:R, 0xbcc45c3:R, 0xbcc45de:R)
    void* indexBuffer;            // +0x08: void* R // vtable-call slot(s) slot 3799577  (R/W cited: 0xbcc41fc:R, 0xbcc435e:R)
    std::uint64_t vertexCount;    // +0x10: std::uint64_t R  (R/W cited: 0xbcc4286:R, 0xbcc45c6:R)
    std::uint8_t pad0x18[0x64];   // +0x18..+0x7b padding (no observed access)
    std::uint8_t submitFlags;     // +0x7c: std::uint8_t W  (R/W cited: 0xbcc4235:W, 0xbcc4575:W)
    std::uint8_t pad0x7d[0x21];   // +0x7d..+0x9d padding (no observed access)
    std::uint16_t indexCount;     // +0x9e: std::uint16_t W  (R/W cited: 0xbcc4239:W, 0xbcc4579:W)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct MaterialState {
    std::uint8_t pad0x00[0x1];    // +0x00..+0x00 padding (no observed access)
    std::uint8_t materialFlags;   // +0x01: std::uint8_t R  (R/W cited: 0xbcc42b3:R, 0xbcc4383:R, 0xbcc45f3:R)
    std::uint8_t pad0x02[0xe6];   // +0x02..+0xe7 padding (no observed access)
    std::uint16_t programHandle;  // +0xe8: std::uint16_t R  (R/W cited: 0xbcc41d8:R, 0xbcc4330:R)
    std::uint8_t passFlags;       // +0xea: std::uint8_t R  (R/W cited: 0xbcc41ec:R, 0xbcc4350:R)
    std::uint8_t pad0xeb[0xd];    // +0xeb..+0xf7 padding (no observed access)
    std::uint8_t valid;           // +0xf8: std::uint8_t R  (R/W cited: 0xbcc41bb:R, 0xbcc431d:R)
    std::uint8_t pad0xf9[0xd456c7]; // +0xf9..+0xd457bf padding (no observed access)
    std::uint32_t drawCallCounter; // +0xd457c0: std::uint32_t R/RW  (R/W cited: 0xbcc4370:R, 0xbcc439c:RW)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct VertexData {
    float positionX;              // +0x00: float R  (R/W cited: 0xbcc467c:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct RenderContext2 {
    std::uint8_t pad0x00[0x9457c0];   // +0x00..+0x9457bf padding (no observed access)
    std::uint8_t encoderState;        // +0x9457c0: std::uint8_t R  (R/W cited: 0xbcc45e1:R)
    std::uint8_t pad0x9457c1[0x3fffff];   // +0x9457c1..+0xd457bf padding (no observed access)
    std::uint32_t drawCallCounter;    // +0xd457c0: std::uint32_t R/RW  (R/W cited: 0xbcc45e8:R, 0xbcc460c:RW)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct TempBuffer {
    std::uint8_t data;            // +0x00: std::uint8_t RW  (R/W cited: 0xbcc4209:RW)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct StackFrame {
    std::uint16_t savedProgramHandle; // +0x00: std::uint16_t R  (R/W cited: 0xbcc4312:R, 0xbcc46e0:R, 0xbcc478f:R)
    std::uint8_t savedPassFlags;      // +0x02: std::uint8_t R  (R/W cited: 0xbcc4308:R, 0xbcc46d6:R)
    std::uint8_t pad0x03[0xd];        // +0x03..+0x0f padding (no observed access)
    std::uint8_t resultFlags;         // +0x10: std::uint8_t R  (R/W cited: 0xbcc42fe:R)
    std::uint8_t pad0x11[0x7];        // +0x11..+0x17 padding (no observed access)
    std::uint64_t ctxPtr;             // +0x18: std::uint64_t R/W  (R/W cited: 0xbcc4488:W, 0xbcc451a:R)
    std::uint64_t selfPtr;            // +0x20: std::uint64_t R/W  (R/W cited: 0xbcc417e:W, 0xbcc427f:R, 0xbcc4362:R, 0xbcc45bf:R)
    std::uint8_t pad0x28[0x1];        // +0x28..+0x28 padding (no observed access)
    std::uint8_t branchFlags;         // +0x29: std::uint8_t R/W  (R/W cited: 0xbcc4358:W, 0xbcc4524:R)
    std::uint16_t argR8w;             // +0x2a: std::uint16_t R/W  (R/W cited: 0xbcc4176:W, 0xbcc4255:R, 0xbcc4595:R, 0xbcc46fa:R)
    std::uint16_t argProgramHandle;   // +0x2c: std::uint16_t R/W  (R/W cited: 0xbcc41e1:W, 0xbcc4259:R, 0xbcc4326:W, 0xbcc4339:W, 0xbcc4537:R, 0xbcc4599:R)
    std::uint8_t pad0x2e[0x1];        // +0x2e..+0x2e padding (no observed access)
    std::uint8_t argDL;               // +0x2f: std::uint8_t R/W  (R/W cited: 0xbcc417b:W, 0xbcc4231:R, 0xbcc4571:R, 0xbcc46e5:R)
    std::uint64_t savedRBP;           // +0x30: std::uint64_t W  (R/W cited: 0xbcc416b:W)
    std::uint8_t pad0x38[0x68];       // +0x38..+0x9f padding (no observed access)
    void* a3Ptr;                      // +0xa0: void* R  (R/W cited: 0xbcc41a7:R)
    std::uint32_t a4Value;            // +0xa8: std::uint32_t R  (R/W cited: 0xbcc4248:R, 0xbcc4588:R, 0xbcc46ed:R)
    // Stack scratch space fields (at negative offsets from rbp, accessed via [rsp+offset] where rsp = rbp-0x80)
    std::uint8_t pad0xac[0x54];       // +0xac..+0xff padding to reach scratch space
    std::uint8_t scratchArgA4;        // rsp+0x20 = rbp-0x60: std::uint8_t W  (R/W cited: 0xbcc424e:W, 0xbcc458e:W, 0xbcc46f3:W)
    std::uint8_t pad_scratch1[0x7];   // padding
    std::uint8_t scratchArgFlags;     // rsp+0x28 = rbp-0x58: std::uint8_t W  (R/W cited: 0xbcc4243:W, 0xbcc4583:W, 0xbcc46e9:W)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct DrawState {
    std::uint64_t renderContextPtr; // +0x00: std::uint64_t R  (R/W cited: 0xbcc436d:R)
    // +0x01: std::uint8_t R  (R/W cited: 0xbcc45b4:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x08[0x74];     // +0x08..+0x7b padding (no observed access)
    std::uint8_t submitFlags;       // +0x7c: std::uint8_t W  (R/W cited: 0xbcc43e2:W)
    std::uint8_t pad0x7d[0x13];     // +0x7d..+0x8f padding (no observed access)
    std::uint8_t drawState90;       // +0x90: std::uint8_t W  (R/W cited: 0xbcc46b8:W)
    std::uint8_t pad0x91[0x3];      // +0x91..+0x93 padding (no observed access)
    std::uint8_t drawState94;       // +0x94: std::uint8_t W  (R/W cited: 0xbcc46c8:W)
    std::uint8_t pad0x95[0x3];      // +0x95..+0x97 padding (no observed access)
    std::uint16_t indexCount;       // +0x98: std::uint16_t W  (R/W cited: 0xbcc46bf:W)
    std::uint8_t pad0x9a[0x4];      // +0x9a..+0x9d padding (no observed access)
    std::uint16_t indexCount2;      // +0x9e: std::uint16_t W  (R/W cited: 0xbcc43e6:W)
    std::uint8_t pad0xa0[0x16];     // +0xa0..+0xb5 padding (no observed access)
    std::uint8_t vertexStride;      // +0xb6: std::uint8_t W  (R/W cited: 0xbcc46cf:W)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct ResourceHandle {
    void* resourcePtr;              // +0x00: void* R  (R/W cited: 0xbcc4366:R, 0xbcc4510:R)
    // +0x01: std::uint8_t R  (R/W cited: 0xbcc4274:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x08[0x8];      // +0x08..+0x0f padding (no observed access)
    void* vtable;                   // +0x10: void* R // vtable-call slot(s) slot 0  (R/W cited: 0xbcc4369:R)
    // +0x12: std::uint8_t R  (R/W cited: 0xbcc4516:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x18[0xdc57dc]; // +0x18..+0xdc57f3 padding (no observed access)
    std::uint32_t instanceCounter;  // +0xdc57f4: std::uint32_t R/W  (R/W cited: 0xbcc440c:R, 0xbcc4498:R, 0xbcc44fc:W)
    std::uint8_t pad0xdc57f8[0x8];  // +0xdc57f8..+0xdc57ff padding (no observed access)
    std::uint64_t bufferPtr;        // +0xdc5800: std::uint64_t R  (R/W cited: 0xbcc4509:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct VertexBuffer {
    std::uint64_t vertexData[2];    // +0x00: std::uint64_t[2] W  (R/W cited: 0xbcc46a5:W)
    std::uint64_t vertexData2[2];   // +0x10: std::uint64_t[2] W  (R/W cited: 0xbcc46a1:W)
    std::uint64_t vertexData3[2];   // +0x20: std::uint64_t[2] W  (R/W cited: 0xbcc469d:W)
    std::uint8_t pad0x30[0x190];    // +0x30..+0x1bf padding (no observed access)
    std::uint8_t lockState;         // +0x1c0: std::uint8_t R  (R/W cited: 0xbcc43f6:R, 0xbcc4481:R)
    std::uint8_t pad0x1c1[0x1cfcf07]; // +0x1c1..+0x1cfd0c7 padding (no observed access)
    std::uint64_t bufferHandle;     // +0x1cfd0c8: std::uint64_t R  (R/W cited: 0xbcc4405:R, 0xbcc4491:R, 0xbcc4502:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct ScratchSpace {
    std::uint8_t pad0x00[0x20];     // +0x00..+0x1f padding (no observed access)
    std::uint8_t argA4;             // +0x20: std::uint8_t W  (R/W cited: 0xbcc424e:W, 0xbcc458e:W, 0xbcc46f3:W)
    std::uint8_t pad0x21[0x7];      // +0x21..+0x27 padding (no observed access)
    std::uint8_t argFlags;          // +0x28: std::uint8_t W  (R/W cited: 0xbcc4243:W, 0xbcc4583:W, 0xbcc46e9:W)
    std::uint8_t pad0x29[0x57];     // +0x29..+0x7f padding (no observed access)
    std::uint8_t rbpBase;           // +0x80: std::uint8_t R  (R/W cited: 0xbcc4163:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(ViewState, viewId) == 0x4, "sub_0xbcc4150 rcx+0x4 field");
static_assert(sizeof(ViewState) >= 0x5, "sub_0xbcc4150 rcx sizeof lower bound");

static_assert(offsetof(RenderContext, encoderState) == 0x9457c0, "sub_0xbcc4150 r8+0x9457c0 field");
static_assert(offsetof(RenderContext, drawCallCounter) == 0xd457c0, "sub_0xbcc4150 r8+0xd457c0 field");
static_assert(sizeof(RenderContext) >= 0xd457c4, "sub_0xbcc4150 r8 sizeof lower bound");

static_assert(offsetof(DrawArgs, vertexBuffer) == 0x0, "sub_0xbcc4150 r9+0x0 field");
static_assert(offsetof(DrawArgs, indexBuffer) == 0x8, "sub_0xbcc4150 r9+0x8 field");
static_assert(offsetof(DrawArgs, vertexCount) == 0x10, "sub_0xbcc4150 r9+0x10 field");
static_assert(offsetof(DrawArgs, submitFlags) == 0x7c, "sub_0xbcc4150 r9+0x7c field");
static_assert(offsetof(DrawArgs, indexCount) == 0x9e, "sub_0xbcc4150 r9+0x9e field");
static_assert(sizeof(DrawArgs) >= 0xa0, "sub_0xbcc4150 r9 sizeof lower bound");

static_assert(offsetof(MaterialState, materialFlags) == 0x1, "sub_0xbcc4150 r12+0x1 field");
static_assert(offsetof(MaterialState, programHandle) == 0xe8, "sub_0xbcc4150 r12+0xe8 field");
static_assert(offsetof(MaterialState, passFlags) == 0xea, "sub_0xbcc4150 r12+0xea field");
static_assert(offsetof(MaterialState, valid) == 0xf8, "sub_0xbcc4150 r12+0xf8 field");
static_assert(offsetof(MaterialState, drawCallCounter) == 0xd457c0, "sub_0xbcc4150 r12+0xd457c0 field");
static_assert(sizeof(MaterialState) >= 0xd457c4, "sub_0xbcc4150 r12 sizeof lower bound");

static_assert(offsetof(VertexData, positionX) == 0x0, "sub_0xbcc4150 r13+0x0 field");
static_assert(sizeof(VertexData) >= 0x4, "sub_0xbcc4150 r13 sizeof lower bound");

static_assert(offsetof(RenderContext2, encoderState) == 0x9457c0, "sub_0xbcc4150 r14+0x9457c0 field");
static_assert(offsetof(RenderContext2, drawCallCounter) == 0xd457c0, "sub_0xbcc4150 r14+0xd457c0 field");
static_assert(sizeof(RenderContext2) >= 0xd457c4, "sub_0xbcc4150 r14 sizeof lower bound");

static_assert(offsetof(TempBuffer, data) == 0x0, "sub_0xbcc4150 rax+0x0 field");
static_assert(sizeof(TempBuffer) >= 0x1, "sub_0xbcc4150 rax sizeof lower bound");

static_assert(offsetof(StackFrame, savedProgramHandle) == 0x0, "sub_0xbcc4150 rbp+0x0 field");
static_assert(offsetof(StackFrame, savedPassFlags) == 0x2, "sub_0xbcc4150 rbp+0x2 field");
static_assert(offsetof(StackFrame, resultFlags) == 0x10, "sub_0xbcc4150 rbp+0x10 field");
static_assert(offsetof(StackFrame, ctxPtr) == 0x18, "sub_0xbcc4150 rbp+0x18 field");
static_assert(offsetof(StackFrame, selfPtr) == 0x20, "sub_0xbcc4150 rbp+0x20 field");
static_assert(offsetof(StackFrame, branchFlags) == 0x29, "sub_0xbcc4150 rbp+0x29 field");
static_assert(offsetof(StackFrame, argR8w) == 0x2a, "sub_0xbcc4150 rbp+0x2a field");
static_assert(offsetof(StackFrame, argProgramHandle) == 0x2c, "sub_0xbcc4150 rbp+0x2c field");
static_assert(offsetof(StackFrame, argDL) == 0x2f, "sub_0xbcc4150 rbp+0x2f field");
static_assert(offsetof(StackFrame, savedRBP) == 0x30, "sub_0xbcc4150 rbp+0x30 field");
static_assert(offsetof(StackFrame, a3Ptr) == 0xa0, "sub_0xbcc4150 rbp+0xa0 field");
static_assert(offsetof(StackFrame, a4Value) == 0xa8, "sub_0xbcc4150 rbp+0xa8 field");
static_assert(offsetof(StackFrame, scratchArgA4) == 0x100, "sub_0xbcc4150 rbp scratchArgA4 field"); // rbp-0x60 = 0x100 from struct start with pad
static_assert(offsetof(StackFrame, scratchArgFlags) == 0x108, "sub_0xbcc4150 rbp scratchArgFlags field"); // rbp-0x58 = 0x108
static_assert(sizeof(StackFrame) >= 0x109, "sub_0xbcc4150 rbp sizeof lower bound");

static_assert(offsetof(DrawState, renderContextPtr) == 0x0, "sub_0xbcc4150 rbx+0x0 field");
static_assert(offsetof(DrawState, submitFlags) == 0x7c, "sub_0xbcc4150 rbx+0x7c field");
static_assert(offsetof(DrawState, drawState90) == 0x90, "sub_0xbcc4150 rbx+0x90 field");
static_assert(offsetof(DrawState, drawState94) == 0x94, "sub_0xbcc4150 rbx+0x94 field");
static_assert(offsetof(DrawState, indexCount) == 0x98, "sub_0xbcc4150 rbx+0x98 field");
static_assert(offsetof(DrawState, indexCount2) == 0x9e, "sub_0xbcc4150 rbx+0x9e field");
static_assert(offsetof(DrawState, vertexStride) == 0xb6, "sub_0xbcc4150 rbx+0xb6 field");
static_assert(sizeof(DrawState) >= 0xb7, "sub_0xbcc4150 rbx sizeof lower bound");

static_assert(offsetof(ResourceHandle, resourcePtr) == 0x0, "sub_0xbcc4150 rdi+0x0 field");
static_assert(offsetof(ResourceHandle, vtable) == 0x10, "sub_0xbcc4150 rdi+0x10 field");
static_assert(offsetof(ResourceHandle, instanceCounter) == 0xdc57f4, "sub_0xbcc4150 rdi+0xdc57f4 field");
static_assert(offsetof(ResourceHandle, bufferPtr) == 0xdc5800, "sub_0xbcc4150 rdi+0xdc5800 field");
static_assert(sizeof(ResourceHandle) >= 0xdc5808, "sub_0xbcc4150 rdi sizeof lower bound");

static_assert(offsetof(VertexBuffer, vertexData) == 0x0, "sub_0xbcc4150 rsi+0x0 field");
static_assert(offsetof(VertexBuffer, vertexData2) == 0x10, "sub_0xbcc4150 rsi+0x10 field");
static_assert(offsetof(VertexBuffer, vertexData3) == 0x20, "sub_0xbcc4150 rsi+0x20 field");
static_assert(offsetof(VertexBuffer, lockState) == 0x1c0, "sub_0xbcc4150 rsi+0x1c0 field");
static_assert(offsetof(VertexBuffer, bufferHandle) == 0x1cfd0c8, "sub_0xbcc4150 rsi+0x1cfd0c8 field");
static_assert(sizeof(VertexBuffer) >= 0x1cfd0d0, "sub_0xbcc4150 rsi sizeof lower bound");

static_assert(offsetof(ScratchSpace, argA4) == 0x20, "sub_0xbcc4150 rsp+0x20 field");
static_assert(offsetof(ScratchSpace, argFlags) == 0x28, "sub_0xbcc4150 rsp+0x28 field");
static_assert(offsetof(ScratchSpace, rbpBase) == 0x80, "sub_0xbcc4150 rsp+0x80 field");
static_assert(sizeof(ScratchSpace) >= 0x81, "sub_0xbcc4150 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xbcc4150  push rbp; 0xbcc4151  push r15; 0xbcc4153  push r14; 0xbcc4155  push r13
uintptr_t sub_bcc4150(void* self, std::uint16_t argR8w, std::uint8_t argDL, void* a3, std::uint32_t a4);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
