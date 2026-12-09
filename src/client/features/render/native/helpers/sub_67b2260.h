#pragma once

#include <cstdint>
#include <cstddef>

namespace native::helpers {

// Typed state layout(s) for sub_67b2260, reverse-engineered from the disassembly
// of [0x67b2260, 0x67b2754), Minecraft Windows 1.26.62.01.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// Same family as sub_67a7830: field copies pushed into per-slot pools, then a
// final buffer copy/emplace to a frame-local vector.

// Global logger/debug object at 0x1233E1B0 (dereferenced via rcx in multiple places)
#pragma pack(push, 1)
struct DebugLogger {
    void* f0;   // +0x00: void* R // vtable pointer
};
#pragma pack(pop)

// Vtable for DebugLogger: slot 2 (offset 0x10) is the debug log function
// Called as: fn(logger_object, level)
using DebugLogFn = uint8_t(*)(DebugLogger* logger, uint8_t level);

// Parameter rdx (a1): input transform data (16-byte aligned, 0x58 bytes written)
#pragma pack(push, 1)
struct TransformInput {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] R/W
    std::uint8_t f10;      // +0x10: std::uint8_t W
    std::uint8_t pad0x11[0x3];
    std::uint8_t f14;      // +0x14: std::uint8_t W
    std::uint8_t pad0x15[0x3];
    float f18;             // +0x18: float W
    float f1c;             // +0x1c: float W
    float f20;             // +0x20: float W
    float f24;             // +0x24: float W
    std::uint64_t f28[2];  // +0x28: std::uint64_t[2] W
    std::uint64_t f38[2];  // +0x38: std::uint64_t[2] W
    std::uint8_t pad0x48[0xf];
};
#pragma pack(pop)

// Parameter r8 (a2): source transform data (0x58 bytes read)
#pragma pack(push, 1)
struct TransformSource {
    void* f0[2];           // +0x00: void*[2] R/W // vtable pointers
    std::uint32_t f10;     // +0x10: std::uint32_t R
    std::uint8_t f14;      // +0x14: std::uint8_t R
    std::uint8_t pad0x15[0x3];
    float f18;             // +0x18: float R
    float f1c;             // +0x1c: float R
    float f20;             // +0x20: float R
    float f24;             // +0x24: float R
    std::uint64_t f28[2];  // +0x28: std::uint64_t[2] R
    std::uint64_t f38[2];  // +0x38: std::uint64_t[2] R
    std::uint8_t pad0x48[0x38];
    std::uint8_t f80;      // +0x80: std::uint8_t W
};
#pragma pack(pop)

// Parameter r9 (a3): DrawItem source (0x48 bytes) for pool648 and pool780
#pragma pack(push, 1)
struct DrawItem {
    float m00;   // +0x00
    float m01;   // +0x04
    float m02;   // +0x08
    float m03;   // +0x0c
    float m10;   // +0x10
    float m11;   // +0x14
    float m12;   // +0x18
    float m13;   // +0x1c
    float m20;   // +0x20
    float m21;   // +0x24
    float m22;   // +0x28
    float m23;   // +0x2c
    float m30;   // +0x30
    float m31;   // +0x34
    float m32;   // +0x38
    float m33;   // +0x3c
    std::uint8_t tag; // +0x40
    std::uint8_t pad0x41[7]; // +0x41..0x47
};
static_assert(sizeof(DrawItem) == 0x48, "DrawItem size 0x48");
#pragma pack(pop)

// MoveStruct (0x78 bytes) - matches sub_e869ff0.h (natural alignment)
struct MoveStruct {
    std::uint64_t f00;          // +0x00
    std::uint64_t f08[2];       // +0x08  (16 bytes)
    std::uint64_t f18;          // +0x18
    std::uint64_t f20[2];       // +0x20  (16 bytes)
    std::uint64_t f30;          // +0x30
    std::uint16_t f38;          // +0x38
    std::uint16_t f3a;          // +0x3a
    std::uint64_t f40;          // +0x40
    std::uint16_t f48;          // +0x48
    std::uint16_t f4a;          // +0x4a
    std::uint64_t f50;          // +0x50
    std::uint16_t f58;          // +0x58
    std::uint16_t f5a;          // +0x5a
    std::uint64_t f60;          // +0x60
    std::uint16_t f68;          // +0x68
    std::uint16_t f6a;          // +0x6a
    std::uint64_t f70;          // +0x70
};
static_assert(sizeof(MoveStruct) == 0x78, "MoveStruct size 0x78");
static_assert(offsetof(MoveStruct, f00) == 0x00);
static_assert(offsetof(MoveStruct, f08) == 0x08);
static_assert(offsetof(MoveStruct, f18) == 0x18);
static_assert(offsetof(MoveStruct, f20) == 0x20);
static_assert(offsetof(MoveStruct, f30) == 0x30);
static_assert(offsetof(MoveStruct, f38) == 0x38);
static_assert(offsetof(MoveStruct, f3a) == 0x3a);
static_assert(offsetof(MoveStruct, f40) == 0x40);
static_assert(offsetof(MoveStruct, f48) == 0x48);
static_assert(offsetof(MoveStruct, f4a) == 0x4a);
static_assert(offsetof(MoveStruct, f50) == 0x50);
static_assert(offsetof(MoveStruct, f58) == 0x58);
static_assert(offsetof(MoveStruct, f5a) == 0x5a);
static_assert(offsetof(MoveStruct, f60) == 0x60);
static_assert(offsetof(MoveStruct, f68) == 0x68);
static_assert(offsetof(MoveStruct, f6a) == 0x6a);
static_assert(offsetof(MoveStruct, f70) == 0x70);

// Stack argument 10 (rbp+0xD8): DestBuffer with vtable, MoveStruct, pointer (0x88 bytes, natural alignment)
struct DestBuffer {
    void* f0;              // +0x00: void* R // vtable pointer
    MoveStruct move;       // +0x08: MoveStruct (0x78 bytes)
    void* f80;             // +0x80: void* R/W // pointer
};
static_assert(sizeof(DestBuffer) == 0x88, "DestBuffer size 0x88");
static_assert(offsetof(DestBuffer, f0) == 0x00);
static_assert(offsetof(DestBuffer, move) == 0x08);
static_assert(offsetof(DestBuffer, f80) == 0x80);

// Thread-local frame data block (returned by sub_5aba5c0, held in rsi)
// Pool/pool fields map to the offsets observed in this function.
#pragma pack(push, 1)
struct FrameData {
    void* f0;              // +0x00: void* R // vtable
    void* f8;              // +0x08: void* R/RW // vtable
    void* f10;             // +0x10: void* R // vtable
    std::uint8_t pad0x18[0x2b8];
    std::uint32_t pool2D0_begin;   // +0x2d0: std::uint32_t R
    std::uint8_t pad0x2d4[0x4];
    std::uint64_t pool2D0_end;     // +0x2d8: std::uint64_t R/W
    std::uint64_t pool2D0_cap;     // +0x2e0: std::uint64_t R (compared as 8 bytes)
    std::uint8_t pad0x2e8[0x360];
    std::uint8_t pool648_begin;    // +0x648: std::uint8_t R
    std::uint8_t pad0x649[0x7];
    std::uint32_t pool648_end;     // +0x650: std::uint32_t R
    std::uint8_t pad0x654[0x24];
    std::uint8_t pool678_begin;    // +0x678: std::uint8_t R
    std::uint8_t pad0x679[0x7];
    std::uint64_t pool680_end;     // +0x680: std::uint64_t R/RW
    std::uint64_t pool680_cap;     // +0x688: std::uint64_t R (compared as 8 bytes)
    std::uint8_t pad0x690[0xc0];
    std::uint8_t pool750_begin;    // +0x750: std::uint8_t R
    std::uint8_t pad0x751[0x7];
    std::uint64_t pool750_end;     // +0x758: std::uint64_t R/RW
    std::uint64_t pool750_cap;     // +0x760: std::uint64_t R (compared as 8 bytes)
    std::uint8_t pool768_begin;    // +0x768: std::uint8_t R
    std::uint8_t pad0x769[0x7];
    std::uint64_t pool768_end;     // +0x770: std::uint64_t R/RW
    std::uint64_t pool768_cap;     // +0x778: std::uint64_t R (compared as 8 bytes)
    std::uint8_t pool780_begin;    // +0x780: std::uint8_t R
    std::uint8_t pad0x781[0x7];
    std::uint32_t pool780_end;     // +0x788: std::uint32_t R
    std::uint8_t pad0x78c[0x9c];
    std::uint32_t pool828_begin;   // +0x828: std::uint32_t R
    std::uint8_t pad0x82c[0x4];
    std::uint64_t pool828_end;     // +0x830: std::uint64_t R/W
    std::uint64_t pool828_cap;     // +0x838: std::uint64_t R (compared as 8 bytes)
    std::uint8_t pad0x840[0x60];
    std::uint8_t pool8A0_begin;    // +0x8a0: std::uint8_t R
    std::uint8_t pad0x8a1[0x7];
    std::uint64_t pool8A0_end;     // +0x8a8: std::uint64_t R/RW
    std::uint64_t pool8A0_cap;     // +0x8b0: std::uint64_t R (compared as 8 bytes)
};
#pragma pack(pop)

// Stack frame (rbp-relative)
#pragma pack(push, 1)
struct StackFrame {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] W
    std::uint64_t f10[2];  // +0x10: std::uint64_t[2] W
    std::uint64_t f20[2];  // +0x20: std::uint64_t[2] W
    std::uint64_t f30[2];  // +0x30: std::uint64_t[2] W
    std::uint64_t f40[2];  // +0x40: std::uint64_t[2] W
    std::uint64_t f50[2];  // +0x50: std::uint64_t[2] W
    std::uint64_t f60[2];  // +0x60: std::uint64_t[2] W
    std::uint8_t pad0x70[0x7];
    std::uint8_t debugFlag;   // +0x77: std::uint8_t R/W
    std::uint64_t f78;        // +0x78: std::uint64_t W
    std::uint8_t pad0x80[0x50];
    std::uint64_t srcPtr;     // +0xd0: std::uint64_t R (rbp+0xD0, stack arg9)
    std::uint64_t dstPtr;     // +0xd8: std::uint64_t R (rbp+0xD8, stack arg10)
    std::uint64_t pool2E0_end; // +0xe0: std::uint64_t R (rbp+0xE0, stack arg11)
};
#pragma pack(pop)

static_assert(offsetof(DebugLogger, f0) == 0x0, "DebugLogger+0x0");
static_assert(sizeof(DebugLogger) >= 0x8, "DebugLogger sizeof");

static_assert(offsetof(TransformInput, f0) == 0x0, "TransformInput+0x0");
static_assert(offsetof(TransformInput, f10) == 0x10, "TransformInput+0x10");
static_assert(offsetof(TransformInput, f14) == 0x14, "TransformInput+0x14");
static_assert(offsetof(TransformInput, f18) == 0x18, "TransformInput+0x18");
static_assert(offsetof(TransformInput, f1c) == 0x1c, "TransformInput+0x1c");
static_assert(offsetof(TransformInput, f20) == 0x20, "TransformInput+0x20");
static_assert(offsetof(TransformInput, f24) == 0x24, "TransformInput+0x24");
static_assert(offsetof(TransformInput, f28) == 0x28, "TransformInput+0x28");
static_assert(offsetof(TransformInput, f38) == 0x38, "TransformInput+0x38");
static_assert(sizeof(TransformInput) >= 0x57, "TransformInput sizeof");

static_assert(offsetof(TransformSource, f0) == 0x0, "TransformSource+0x0");
static_assert(offsetof(TransformSource, f10) == 0x10, "TransformSource+0x10");
static_assert(offsetof(TransformSource, f14) == 0x14, "TransformSource+0x14");
static_assert(offsetof(TransformSource, f18) == 0x18, "TransformSource+0x18");
static_assert(offsetof(TransformSource, f1c) == 0x1c, "TransformSource+0x1c");
static_assert(offsetof(TransformSource, f20) == 0x20, "TransformSource+0x20");
static_assert(offsetof(TransformSource, f24) == 0x24, "TransformSource+0x24");
static_assert(offsetof(TransformSource, f28) == 0x28, "TransformSource+0x28");
static_assert(offsetof(TransformSource, f38) == 0x38, "TransformSource+0x38");
static_assert(offsetof(TransformSource, f80) == 0x80, "TransformSource+0x80");
static_assert(sizeof(TransformSource) >= 0x81, "TransformSource sizeof");

static_assert(offsetof(DrawItem, m00) == 0x00, "DrawItem m00 at +0x00");
static_assert(offsetof(DrawItem, m01) == 0x04, "DrawItem m01 at +0x04");
static_assert(offsetof(DrawItem, m02) == 0x08, "DrawItem m02 at +0x08");
static_assert(offsetof(DrawItem, m03) == 0x0c, "DrawItem m03 at +0x0c");
static_assert(offsetof(DrawItem, m10) == 0x10, "DrawItem m10 at +0x10");
static_assert(offsetof(DrawItem, m11) == 0x14, "DrawItem m11 at +0x14");
static_assert(offsetof(DrawItem, m12) == 0x18, "DrawItem m12 at +0x18");
static_assert(offsetof(DrawItem, m13) == 0x1c, "DrawItem m13 at +0x1c");
static_assert(offsetof(DrawItem, m20) == 0x20, "DrawItem m20 at +0x20");
static_assert(offsetof(DrawItem, m21) == 0x24, "DrawItem m21 at +0x24");
static_assert(offsetof(DrawItem, m22) == 0x28, "DrawItem m22 at +0x28");
static_assert(offsetof(DrawItem, m23) == 0x2c, "DrawItem m23 at +0x2c");
static_assert(offsetof(DrawItem, m30) == 0x30, "DrawItem m30 at +0x30");
static_assert(offsetof(DrawItem, m31) == 0x34, "DrawItem m31 at +0x34");
static_assert(offsetof(DrawItem, m32) == 0x38, "DrawItem m32 at +0x38");
static_assert(offsetof(DrawItem, m33) == 0x3c, "DrawItem m33 at +0x3c");
static_assert(offsetof(DrawItem, tag) == 0x40, "DrawItem tag at +0x40");
static_assert(sizeof(DrawItem) == 0x48, "DrawItem size 0x48");

static_assert(offsetof(FrameData, f0) == 0x0, "FrameData+0x0");
static_assert(offsetof(FrameData, f8) == 0x8, "FrameData+0x8");
static_assert(offsetof(FrameData, f10) == 0x10, "FrameData+0x10");
static_assert(offsetof(FrameData, pool2D0_begin) == 0x2d0, "FrameData+0x2d0");
static_assert(offsetof(FrameData, pool2D0_end) == 0x2d8, "FrameData+0x2d8");
static_assert(offsetof(FrameData, pool2D0_cap) == 0x2e0, "FrameData+0x2e0");
static_assert(offsetof(FrameData, pool648_begin) == 0x648, "FrameData+0x648");
static_assert(offsetof(FrameData, pool648_end) == 0x650, "FrameData+0x650");
static_assert(offsetof(FrameData, pool678_begin) == 0x678, "FrameData+0x678");
static_assert(offsetof(FrameData, pool680_end) == 0x680, "FrameData+0x680");
static_assert(offsetof(FrameData, pool680_cap) == 0x688, "FrameData+0x688");
static_assert(offsetof(FrameData, pool750_begin) == 0x750, "FrameData+0x750");
static_assert(offsetof(FrameData, pool750_end) == 0x758, "FrameData+0x758");
static_assert(offsetof(FrameData, pool750_cap) == 0x760, "FrameData+0x760");
static_assert(offsetof(FrameData, pool768_begin) == 0x768, "FrameData+0x768");
static_assert(offsetof(FrameData, pool768_end) == 0x770, "FrameData+0x770");
static_assert(offsetof(FrameData, pool768_cap) == 0x778, "FrameData+0x778");
static_assert(offsetof(FrameData, pool780_begin) == 0x780, "FrameData+0x780");
static_assert(offsetof(FrameData, pool780_end) == 0x788, "FrameData+0x788");
static_assert(offsetof(FrameData, pool828_begin) == 0x828, "FrameData+0x828");
static_assert(offsetof(FrameData, pool828_end) == 0x830, "FrameData+0x830");
static_assert(offsetof(FrameData, pool828_cap) == 0x838, "FrameData+0x838");
static_assert(offsetof(FrameData, pool8A0_begin) == 0x8a0, "FrameData+0x8a0");
static_assert(offsetof(FrameData, pool8A0_end) == 0x8a8, "FrameData+0x8a8");
static_assert(offsetof(FrameData, pool8A0_cap) == 0x8b0, "FrameData+0x8b0");
static_assert(sizeof(FrameData) >= 0x8b1, "FrameData sizeof");

static_assert(offsetof(StackFrame, f0) == 0x0, "StackFrame+0x0");
static_assert(offsetof(StackFrame, f10) == 0x10, "StackFrame+0x10");
static_assert(offsetof(StackFrame, f20) == 0x20, "StackFrame+0x20");
static_assert(offsetof(StackFrame, f30) == 0x30, "StackFrame+0x30");
static_assert(offsetof(StackFrame, f40) == 0x40, "StackFrame+0x40");
static_assert(offsetof(StackFrame, f50) == 0x50, "StackFrame+0x50");
static_assert(offsetof(StackFrame, f60) == 0x60, "StackFrame+0x60");
static_assert(offsetof(StackFrame, debugFlag) == 0x77, "StackFrame+0x77");
static_assert(offsetof(StackFrame, f78) == 0x78, "StackFrame+0x78");
static_assert(offsetof(StackFrame, srcPtr) == 0xd0, "StackFrame+0xd0");
static_assert(offsetof(StackFrame, dstPtr) == 0xd8, "StackFrame+0xd8");
static_assert(offsetof(StackFrame, pool2E0_end) == 0xe0, "StackFrame+0xe0");
static_assert(sizeof(StackFrame) >= 0xe8, "StackFrame sizeof");

// External callees (lifted elsewhere or boundary)
// sub_1ef6f90(poolBegin, endPtr, src): arg2 is rcx=rsi+0x8A0 pointer itself, not the pointee
extern "C" void sub_1ef6f90(void* poolBegin, void* endPtr, const void* src);
extern "C" FrameData* sub_5aba5c0(DebugLogger* self);                    // ThreadLocalObject<FrameData>::get
extern "C" void sub_5aba6d0(FrameData* frame, void* ptr, void* data); // STL boundary: vector emplace_back
extern "C" void sub_675f3b0(void* pool780, void* rdx, const DrawItem* src, void* r9leftover);
extern "C" void sub_675fb30(void* pool648, const DrawItem* src); // DrawItem pool +0x648 push (0x48 transform variant)
extern "C" void sub_6760710(void* pool768, void* dst, const DestBuffer* src);
extern "C" void sub_6760a80(void* pool750, void* rdx, const TransformSource* src);
extern "C" void sub_6760e60(void* pool, void* rdx);
extern "C" void sub_1770a70(void* pool678, void* rdx_leftover, void* r8, void* r9leftover);
extern "C" void sub_e869ff0(void* dst, const void* src); // MoveStruct copy (0x78 bytes)
extern "C" void* sub_eec6ec0(void* dst, const void* src, size_t count); // memcpy thunk

// Global debug logger object at 0x1233E1B0
inline DebugLogger* getDebugLogger() {
    return *reinterpret_cast<DebugLogger**>(native::imageBase() + 0x1233E1B0);
}

// Get debug log function from logger vtable slot 2 (offset 0x10)
inline DebugLogFn getDebugLogFn(DebugLogger* logger) {
    void** vtable = reinterpret_cast<void**>(logger->f0);
    return reinterpret_cast<DebugLogFn>(vtable[2]);
}

// Signature (x64 Microsoft ABI): 7 arguments (4 in registers, 3 on stack)
// RCX = self, RDX = a1, R8 = a2, R9 = a3
// Stack args at rbp+0xD0 (arg5), rbp+0xD8 (arg6), rbp+0xE0 (arg7)
uintptr_t sub_67b2260(
    DebugLogger* self,
    TransformInput* a1,
    TransformSource* a2,
    DrawItem* a3,
    void* arg5,   // rbp+0xD0: passed as rdx to sub_675f3b0 (call 14)
    void* arg6,   // rbp+0xD8: DestBuffer* for MoveStruct copy / sub_6760710
    void* arg7    // rbp+0xE0: passed as r8 to sub_1770a70 (call 20)
);

} // namespace native::helpers
