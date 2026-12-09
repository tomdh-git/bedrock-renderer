#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_67e1990, reverse-engineered from the disassembly
// of [0x67e1990, 0x67e1e84), Minecraft Windows 1.26.62.01.
// [proven] offsets/widths/signedness come straight from the instruction operands.
// Field NAMES are derived from use.

// Debug logger object at 0x1233E1B0 (vtable slot 2 = debug log, returns uint8_t)
#pragma pack(push, 1)
struct DebugLogger {
    void* f0;   // +0x00 vtable pointer
};
#pragma pack(pop)

// Pool8A0 append source (r14): input data, first word is u16 appended inline
#pragma pack(push, 1)
struct TransformInput {
    std::uint64_t data0[2];   // +0x00 R/W
    std::uint8_t pad0x10[0x4];
    std::uint8_t f14;         // +0x14 W
    std::uint8_t pad0x15[0x3];
    float field18;            // +0x18 W
    float field1c;            // +0x1c W
    float field20;            // +0x20 W
    float field24;            // +0x24 W
    std::uint64_t data28[2];  // +0x28 W
    std::uint64_t data38[2];  // +0x38 W
    std::uint8_t pad0x48[0xf];
};
#pragma pack(pop)

// Transform source (rbx): source data read for pool750 inline copy (0x58 bytes)
#pragma pack(push, 1)
struct TransformSource {
    void* f0[2];           // +0x00 void*[2] R/W
    std::uint32_t f10;     // +0x10 R
    std::uint8_t f14;      // +0x14 R
    std::uint8_t pad0x15[0x3];
    float f18;             // +0x18 R
    float f1c;             // +0x1c R
    float f20;             // +0x20 R
    float f24;             // +0x24 R
    std::uint64_t f28[2];  // +0x28 R
    std::uint64_t f38[2];  // +0x38 R
    std::uint8_t pad0x48[0x38];
    std::uint8_t f80;      // +0x80 W
};
#pragma pack(pop)

// Dest buffer (stack arg at rbp+0xD8): vtable + MoveStruct(0x78) + pointer at +0x80
struct MoveStruct {
    std::uint64_t f00;
    std::uint64_t f08[2];
    std::uint64_t f18;
    std::uint64_t f20[2];
    std::uint64_t f30;
    std::uint16_t f38;
    std::uint16_t f3a;
    std::uint64_t f40;
    std::uint16_t f48;
    std::uint16_t f4a;
    std::uint64_t f50;
    std::uint16_t f58;
    std::uint16_t f5a;
    std::uint64_t f60;
    std::uint16_t f68;
    std::uint16_t f6a;
    std::uint64_t f70;
};
static_assert(sizeof(MoveStruct) == 0x78, "MoveStruct size 0x78");
struct DestBuffer {
    void* f0;
    MoveStruct move;
    void* f80;
};
static_assert(sizeof(DestBuffer) == 0x88, "DestBuffer size 0x88");

// Frame data block (rsi, returned by sub_5aba5c0) - offsets used by this function
#pragma pack(push, 1)
struct FrameDataBlock {
    void* f0;              // +0x00
    void* f8;              // +0x08 (R/W)
    void* f10;             // +0x10 (R)
    std::uint8_t pad0x18[0x2B8];
    std::uint8_t pool2D0_begin;   // +0x2D0
    std::uint8_t pad0x2D1[0x7];
    std::uint64_t pool2D0_end;    // +0x2D8
    std::uint8_t pool2D0_cap;     // +0x2E0
    std::uint8_t pad0x2E1[0x367];
    std::uint8_t pool648_begin;   // +0x648
    std::uint8_t pad0x649[0x7];
    std::uint32_t pool648_end;    // +0x650
    std::uint8_t pad0x654[0x24];
    std::uint8_t pool678_begin;   // +0x678
    std::uint8_t pad0x679[0x7];
    std::uint64_t pool680_end;    // +0x680
    std::uint8_t pool688_cap;     // +0x688
    std::uint8_t pad0x689[0xC7];
    std::uint8_t pool750_begin;   // +0x750
    std::uint8_t pad0x751[0x7];
    std::uint64_t pool758_end;    // +0x758
    std::uint8_t pool760_cap;     // +0x760
    std::uint8_t pad0x761[0x7];
    std::uint8_t pool768_begin;   // +0x768
    std::uint8_t pad0x769[0x7];
    std::uint64_t pool770_end;    // +0x770
    std::uint8_t pool778_cap;     // +0x778
    std::uint8_t pad0x779[0x7];
    std::uint8_t pool780_begin;   // +0x780
    std::uint8_t pad0x781[0x7];
    std::uint32_t pool788_end;    // +0x788
    std::uint8_t pad0x78c[0xFC];
    std::uint8_t pool888_begin;   // +0x888 (u32 read)
    std::uint8_t pad0x88c[0x4];
    std::uint64_t pool890_end;    // +0x890
    std::uint8_t pool898_cap;     // +0x898
    std::uint8_t pad0x899[0x7];
    std::uint8_t pool8A0_begin;   // +0x8A0
    std::uint8_t pad0x8A1[0x7];
    std::uint64_t pool8A8_end;    // +0x8A8
    std::uint8_t pool8B0_cap;     // +0x8B0
};
#pragma pack(pop)

// Stack frame (rbp-relative) - offsets accessed
#pragma pack(push, 1)
struct StackFrame {
    std::uint64_t xmm[7][2];   // +0x00..+0x6F
    std::uint8_t pad0x70[0x7];
    std::uint8_t debugFlag;     // +0x77
    std::uint64_t saved_rsp;    // +0x78
};
#pragma pack(pop)

// Extern callees
extern "C" FrameDataBlock* sub_5aba5c0(DebugLogger* ctx);
extern "C" void sub_1ef6f90(void* poolBegin, void* endPtr, void* src);
extern "C" void sub_5aba6d0(FrameDataBlock* frame, void* ptr, void* data);
extern "C" void sub_675f3b0(void* pool780, const void* src);
extern "C" void sub_675fb30(void* pool648, const TransformSource* src);
extern "C" void sub_6760710(void* pool768, void* dst, const DestBuffer* src);
extern "C" void sub_6760a80(void* pool750, void* endPtr, const TransformSource* src);
extern "C" void sub_6760e60(void* pool, void* endPtr);
extern "C" void sub_e869ff0(void* dst, const void* src);
extern "C" void* sub_eec6ec0(void* dst, const void* src, size_t count);
extern "C" void sub_1770a70(void* pool678, void* endPtr, const void* src);

// Function signature (x64 Microsoft ABI): 7 args
// RCX = self, RDX = a1, R8 = a2, R9 = a3, stack = arg5 ([rbp+0xD0] = src), dstPtr ([rbp+0xD8]), srcVec3 ([rbp+0xE0])
std::uintptr_t sub_67e1990(
    DebugLogger* self,
    TransformInput* a1,
    TransformSource* a2,
    TransformSource* a3,
    void* arg5,
    DestBuffer* dstPtr,
    float* srcVec3
);

} // namespace native::helpers
