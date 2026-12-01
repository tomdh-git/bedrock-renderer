#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_67a7830, reverse-engineered from the disassembly
// of [0x67a7830, 0x67a7d24), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are derived from use.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2/a3 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Global debug logger/debug object at 0x1233E1B0 (dereferenced via rcx in multiple places)
#pragma pack(push, 1)
struct DebugLogger {
    void* f0;   // +0x00: void* R // vtable pointer
};
#pragma pack(pop)

// Vtable for DebugLogger: slot 2 (offset 0x10) is the debug log function
// Called as: fn(logger_object, level)
using DebugLogFn = void(*)(DebugLogger* logger, uint8_t level);

// Parameter a1 (rdx/r14): input index (2 bytes read at +0x0)
#pragma pack(push, 1)
struct InputIndex {
    std::uint16_t index;   // +0x00: std::uint16_t R
    std::uint8_t pad0x02[0xe];   // +0x02..+0x0f padding
};
#pragma pack(pop)

// Parameter a2 (r8/rbx): MaterialRecord source (0x58 bytes read)
#pragma pack(push, 1)
struct MaterialRecord {
    std::uint64_t data0[2];   // +0x00: std::uint64_t[2] R
    std::uint32_t field10;    // +0x10: std::uint32_t R
    std::uint8_t field14;     // +0x14: std::uint8_t R
    std::uint8_t pad0x15[0x3];
    float field18;            // +0x18: float R
    float field1c;            // +0x1c: float R
    float field20;            // +0x20: float R
    float field24;            // +0x24: float R
    std::uint64_t data28[2];  // +0x28: std::uint64_t[2] R
    std::uint64_t data38[2];  // +0x38: std::uint64_t[2] R
    std::uint8_t pad0x48[0x38];
    std::uint8_t field80;     // +0x80: std::uint8_t R
};
#pragma pack(pop)

// Parameter a3 (r9/rdi): TransformSource (0x88 bytes, contains vtable + 3 floats + pointer at +0x80)
#pragma pack(push, 1)
struct TransformSource {
    void* f0;               // +0x00: void* R
    float field8;           // +0x08: float R
    std::uint8_t pad0x0c[0x74];
    void* f80;              // +0x80: void* R/W
};
#pragma pack(pop)

// MoveStruct (0x78 bytes) - matches sub_e869ff0.h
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

// DestBuffer (0x88 bytes) - contains vtable, MoveStruct, pointer at +0x80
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
#pragma pack(push, 1)
struct FrameData {
    void* f0;              // +0x00: void* R // vtable
    void* f8;              // +0x08: void* R/RW // vtable (slot 0,1,2,91,208,235,238,274,277)
    void* f10;             // +0x10: void* R // vtable (slot 0,1,2,91,208,235,238,274,277)
    std::uint8_t pad0x18[0x2b8];
    std::uint32_t pool2D0_begin;   // +0x2d0: std::uint32_t R
    std::uint8_t pad0x2d4[0x4];
    std::uint64_t pool2D0_end;     // +0x2d8: std::uint64_t R/W
    std::uint8_t pool2D0_cap;      // +0x2e0: std::uint8_t R
    std::uint8_t pad0x2e1[0x367];
    std::uint8_t pool648_begin;    // +0x648: std::uint8_t R
    std::uint8_t pad0x649[0x7];
    std::uint32_t pool648_end;     // +0x650: std::uint32_t R
    std::uint8_t pad0x654[0x24];
    std::uint8_t pool678_begin;    // +0x678: std::uint8_t R
    std::uint8_t pad0x679[0x7];
    std::uint64_t pool680_end;     // +0x680: std::uint64_t R/RW
    std::uint8_t pool680_cap;      // +0x688: std::uint8_t R
    std::uint8_t pad0x689[0xc7];
    std::uint8_t pool750_begin;    // +0x750: std::uint8_t R
    std::uint8_t pad0x751[0x7];
    std::uint64_t pool758_end;     // +0x758: std::uint64_t R/RW
    std::uint8_t pool760_cap;      // +0x760: std::uint8_t R
    std::uint8_t pad0x761[0x7];
    std::uint8_t pool768_begin;    // +0x768: std::uint8_t R
    std::uint8_t pad0x769[0x7];
    std::uint64_t pool770_end;     // +0x770: std::uint64_t R/RW
    std::uint8_t pool778_cap;      // +0x778: std::uint8_t R
    std::uint8_t pad0x779[0x7];
    std::uint8_t pool780_begin;    // +0x780: std::uint8_t R
    std::uint8_t pad0x781[0x7];
    std::uint32_t pool788_end;     // +0x788: std::uint32_t R
    std::uint8_t pad0x78c[0xfc];
    std::uint32_t pool888_begin;   // +0x888: std::uint32_t R
    std::uint8_t pad0x88c[0x4];
    std::uint64_t pool890_end;     // +0x890: std::uint64_t R/W
    std::uint8_t pool898_cap;      // +0x898: std::uint8_t R
    std::uint8_t pad0x899[0x7];
    std::uint8_t pool8A0_begin;    // +0x8a0: std::uint8_t R
    std::uint8_t pad0x8a1[0x7];
    std::uint64_t pool8A8_end;     // +0x8a8: std::uint64_t R/RW
    std::uint8_t pool8B0_cap;      // +0x8b0: std::uint8_t R
};
#pragma pack(pop)

// Stack frame (rbp-relative)
#pragma pack(push, 1)
struct StackFrame {
    std::uint64_t xmm_save0[2];   // +0x00: std::uint64_t[2] W
    std::uint64_t xmm_save1[2];   // +0x10: std::uint64_t[2] W
    std::uint64_t xmm_save2[2];   // +0x20: std::uint64_t[2] W
    std::uint64_t xmm_save3[2];   // +0x30: std::uint64_t[2] W
    std::uint64_t xmm_save4[2];   // +0x40: std::uint64_t[2] W
    std::uint64_t xmm_save5[2];   // +0x50: std::uint64_t[2] W
    std::uint64_t xmm_save6[2];   // +0x60: std::uint64_t[2] W
    std::uint8_t pad0x70[0x7];
    std::uint8_t debugFlag;   // +0x77: std::uint8_t R/W
    std::uint64_t saved_rsp;  // +0x78: std::uint64_t W
    std::uint8_t pad0x80[0x50];
    std::uint64_t srcPtr;     // +0xd0: std::uint64_t R (rbp+0xD0)
    std::uint64_t dstPtr;     // +0xd8: std::uint64_t R (rbp+0xD8)
    std::uint64_t pool2E0_end; // +0xe0: std::uint64_t R (rbp+0xE0)
};
#pragma pack(pop)

// sizeof lower bound static asserts
static_assert(offsetof(DebugLogger, f0) == 0x0, "DebugLogger+0x0");
static_assert(sizeof(DebugLogger) >= 0x8, "DebugLogger sizeof");

static_assert(offsetof(InputIndex, index) == 0x0, "InputIndex+0x0");
static_assert(sizeof(InputIndex) >= 0x10, "InputIndex sizeof");

static_assert(offsetof(MaterialRecord, data0) == 0x0, "MaterialRecord+0x0");
static_assert(offsetof(MaterialRecord, field10) == 0x10, "MaterialRecord+0x10");
static_assert(offsetof(MaterialRecord, field14) == 0x14, "MaterialRecord+0x14");
static_assert(offsetof(MaterialRecord, field18) == 0x18, "MaterialRecord+0x18");
static_assert(offsetof(MaterialRecord, field1c) == 0x1c, "MaterialRecord+0x1c");
static_assert(offsetof(MaterialRecord, field20) == 0x20, "MaterialRecord+0x20");
static_assert(offsetof(MaterialRecord, field24) == 0x24, "MaterialRecord+0x24");
static_assert(offsetof(MaterialRecord, data28) == 0x28, "MaterialRecord+0x28");
static_assert(offsetof(MaterialRecord, data38) == 0x38, "MaterialRecord+0x38");
static_assert(offsetof(MaterialRecord, field80) == 0x80, "MaterialRecord+0x80");
static_assert(sizeof(MaterialRecord) >= 0x81, "MaterialRecord sizeof");

static_assert(offsetof(TransformSource, f0) == 0x0, "TransformSource+0x0");
static_assert(offsetof(TransformSource, field8) == 0x8, "TransformSource+0x8");
static_assert(offsetof(TransformSource, f80) == 0x80, "TransformSource+0x80");
static_assert(sizeof(TransformSource) >= 0x88, "TransformSource sizeof");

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
static_assert(offsetof(FrameData, pool758_end) == 0x758, "FrameData+0x758");
static_assert(offsetof(FrameData, pool760_cap) == 0x760, "FrameData+0x760");
static_assert(offsetof(FrameData, pool768_begin) == 0x768, "FrameData+0x768");
static_assert(offsetof(FrameData, pool770_end) == 0x770, "FrameData+0x770");
static_assert(offsetof(FrameData, pool778_cap) == 0x778, "FrameData+0x778");
static_assert(offsetof(FrameData, pool780_begin) == 0x780, "FrameData+0x780");
static_assert(offsetof(FrameData, pool788_end) == 0x788, "FrameData+0x788");
static_assert(offsetof(FrameData, pool888_begin) == 0x888, "FrameData+0x888");
static_assert(offsetof(FrameData, pool890_end) == 0x890, "FrameData+0x890");
static_assert(offsetof(FrameData, pool898_cap) == 0x898, "FrameData+0x898");
static_assert(offsetof(FrameData, pool8A0_begin) == 0x8a0, "FrameData+0x8a0");
static_assert(offsetof(FrameData, pool8A8_end) == 0x8a8, "FrameData+0x8a8");
static_assert(offsetof(FrameData, pool8B0_cap) == 0x8b0, "FrameData+0x8b0");
static_assert(sizeof(FrameData) >= 0x8b1, "FrameData sizeof");

static_assert(offsetof(StackFrame, xmm_save0) == 0x0, "StackFrame+0x0");
static_assert(offsetof(StackFrame, xmm_save1) == 0x10, "StackFrame+0x10");
static_assert(offsetof(StackFrame, xmm_save2) == 0x20, "StackFrame+0x20");
static_assert(offsetof(StackFrame, xmm_save3) == 0x30, "StackFrame+0x30");
static_assert(offsetof(StackFrame, xmm_save4) == 0x40, "StackFrame+0x40");
static_assert(offsetof(StackFrame, xmm_save5) == 0x50, "StackFrame+0x50");
static_assert(offsetof(StackFrame, xmm_save6) == 0x60, "StackFrame+0x60");
static_assert(offsetof(StackFrame, debugFlag) == 0x77, "StackFrame+0x77");
static_assert(offsetof(StackFrame, saved_rsp) == 0x78, "StackFrame+0x78");
static_assert(offsetof(StackFrame, srcPtr) == 0xd0, "StackFrame+0xd0");
static_assert(offsetof(StackFrame, dstPtr) == 0xd8, "StackFrame+0xd8");
static_assert(offsetof(StackFrame, pool2E0_end) == 0xe0, "StackFrame+0xe0");
static_assert(sizeof(StackFrame) >= 0xe8, "StackFrame sizeof");

// External callees (lifted elsewhere or boundary)
extern "C" FrameData* sub_5aba5c0(DebugLogger* ctx);                    // ThreadLocalObject<FrameData>::get
extern "C" void sub_1ef6f90(void* poolBegin, const InputIndex* src);    // STL boundary: vector push_back
extern "C" void sub_5aba6d0(DebugLogger* frame, void* ptr, void* data); // STL boundary: vector emplace_back
extern "C" void sub_675f3b0(void* pool780, const TransformSource* src); // DrawItem pool +0x780 push
extern "C" void sub_675fb30(void* pool648, const TransformSource* src); // DrawItem pool +0x648 push
extern "C" void sub_6760710(void* pool768, void* dst, const DestBuffer* src);
extern "C" void sub_6760a80(void* pool750, const MaterialRecord* src);
extern "C" void sub_6760e60(void* pool); // Multiple pools: +0x8A0, +0x888, +0x678, +0x2D0
extern "C" void sub_e869ff0(void* dst, const void* src); // MoveStruct copy (0x78 bytes)
extern "C" void sub_eec6ec0(void* dst, const void* src, size_t count); // memcpy thunk
extern "C" void sub_1770a70(void* pool678, const TransformSource* src); // STL boundary

// Global debug logger object at 0x1233E1B0
inline DebugLogger* getDebugLogger() {
    return *reinterpret_cast<DebugLogger**>(native::imageBase() + 0x1233E1B0);
}

// Get debug log function from logger vtable slot 2 (offset 0x10)
inline DebugLogFn getDebugLogFn(DebugLogger* logger) {
    void** vtable = reinterpret_cast<void**>(logger->f0);
    return reinterpret_cast<DebugLogFn>(vtable[2]);
}

// Signature (x64 Microsoft ABI): 4 arguments (all in registers)
// RCX = self (DebugLogger*), RDX = a1 (InputIndex*), R8 = a2 (MaterialRecord*), R9 = a3 (TransformSource*)
void sub_67a7830(
    DebugLogger* self,
    InputIndex* a1,
    MaterialRecord* a2,
    TransformSource* a3
);

} // namespace native::helpers