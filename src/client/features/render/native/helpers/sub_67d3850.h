#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_67d3850, reverse-engineered from the disassembly
// of [0x67d3850, 0x67d3d20), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Global render data pointer (dereferenced via rcx from [0x1233E1B0]) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct RenderGlobalData {
    void* vtable;   // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 91,slot 193,slot 235,slot 238,slot 274,slot 277
};
#pragma pack(pop)

// Input parameter 2 (rdx/r14): 16-bit value to push [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct InputValue16 {
    std::uint16_t value;   // +0x00: std::uint16_t R/W
};
#pragma pack(pop)

// Input parameter 3 (r8/rbx): DrawItem pool record (0x88 bytes) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct DrawItemPoolRecord {
    void* vtable[2];        // +0x00: void*[2] R/W // vtable-call slots
    std::uint8_t flags10;   // +0x10: std::uint8_t W
    std::uint8_t pad0x11[0x3];
    std::uint8_t flags14;   // +0x14: std::uint8_t W
    std::uint8_t pad0x15[0x3];
    float f18;              // +0x18: float W
    float f1c;              // +0x1c: float W
    float f20;              // +0x20: float W
    float f24;              // +0x24: float W
    std::uint64_t data28[2];  // +0x28: std::uint64_t[2] W
    std::uint64_t data38[2];  // +0x38: std::uint64_t[2] W
    std::uint8_t pad0x48[0x38];
    std::uint8_t flags80;   // +0x80: std::uint8_t W
};
#pragma pack(pop)

// Input parameter 4 (r9/rdi): Source transform record (0x88 bytes) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct TransformRecord {
    void* vtable[2];        // +0x00: void*[2] R // vtable-call slots
    std::uint32_t field10;  // +0x10: std::uint32_t R
    std::uint8_t field14;   // +0x14: std::uint8_t R
    std::uint8_t pad0x15[0x3];
    float f18;              // +0x18: float R
    float f1c;              // +0x1c: float R
    float f20;              // +0x20: float R
    float f24;              // +0x24: float R
    std::uint64_t data28[2];  // +0x28: std::uint64_t[2] R
    std::uint64_t data38[2];  // +0x38: std::uint64_t[2] R
    std::uint8_t pad0x48[0x38];
    void* field80;          // +0x80: void* R/W // vtable-call slots
};
#pragma pack(pop)

// Thread-local frame data from sub_5aba5c0 (rsi/rax) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct FrameData {
    void* vtable0;          // +0x000: void* R
    void* vtable1;          // +0x008: void* R/RW
    void* vtable2;          // +0x010: void* R // vtable-call slots
    std::uint8_t pad0x18[0x2b8];
    std::uint32_t pool2d0_count;   // +0x2d0: std::uint32_t R
    std::uint8_t pad0x2d4[0x4];
    std::uint64_t pool2d8_head;    // +0x2d8: std::uint64_t R/W
    std::uint8_t pool2e0_flag;     // +0x2e0: std::uint8_t R
    std::uint8_t pad0x2e1[0x31f];
    std::uint32_t pool600_count;   // +0x600: std::uint32_t R
    std::uint8_t pad0x604[0x4];
    std::uint64_t pool608_head;    // +0x608: std::uint64_t R/W
    std::uint8_t pool610_flag;     // +0x610: std::uint8_t R
    std::uint8_t pad0x611[0x37];
    std::uint8_t pool648_flag;     // +0x648: std::uint8_t R
    std::uint8_t pad0x649[0x7];
    std::uint32_t pool650_count;   // +0x650: std::uint32_t R
    std::uint8_t pad0x654[0xfc];
    std::uint8_t pool750_flag;     // +0x750: std::uint8_t R
    std::uint8_t pad0x751[0x7];
    std::uint64_t pool758_head;    // +0x758: std::uint64_t R/RW
    std::uint8_t pool760_flag;     // +0x760: std::uint8_t R
    std::uint8_t pad0x761[0x7];
    std::uint8_t pool768_flag;     // +0x768: std::uint8_t R
    std::uint8_t pad0x769[0x7];
    std::uint64_t pool770_head;    // +0x770: std::uint64_t R/RW
    std::uint8_t pool778_flag;     // +0x778: std::uint8_t R
    std::uint8_t pad0x779[0x7];
    std::uint8_t pool780_flag;     // +0x780: std::uint8_t R
    std::uint8_t pad0x781[0x7];
    std::uint32_t pool788_count;   // +0x788: std::uint32_t R
    std::uint8_t pad0x78c[0xfc];
    std::uint32_t pool888_count;   // +0x888: std::uint32_t R
    std::uint8_t pad0x88c[0x4];
    std::uint64_t pool890_head;    // +0x890: std::uint64_t R/W
    std::uint8_t pool898_flag;     // +0x898: std::uint8_t R
    std::uint8_t pad0x899[0x7];
    std::uint8_t pool8a0_flag;     // +0x8a0: std::uint8_t R
    std::uint8_t pad0x8a1[0x7];
    std::uint64_t pool8a8_head;    // +0x8a8: std::uint64_t R/RW
    std::uint8_t pool8b0_flag;     // +0x8b0: std::uint8_t R
};
#pragma pack(pop)

// Stack frame local storage (rbp) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct StackFrame {
    std::uint64_t xmm_save0[2];   // +0x00: xmm register save area
    std::uint64_t xmm_save1[2];   // +0x10
    std::uint64_t xmm_save2[2];   // +0x20
    std::uint64_t xmm_save3[2];   // +0x30
    std::uint64_t xmm_save4[2];   // +0x40
    std::uint64_t xmm_save5[2];   // +0x50
    std::uint64_t xmm_save6[2];   // +0x60
    std::uint8_t pad0x70[0x7];
    std::uint8_t guard_flag;      // +0x77: std::uint8_t R/W (result of guarded call)
    std::uint64_t saved_guard_cookie; // +0x78: std::uint64_t W (0xFFFFFFFFFFFFFFFE)
    std::uint8_t pad0x80[0x50];
    std::uint64_t saved_rdi_d0;   // +0xd0: std::uint64_t R (saved rdi)
    std::uint64_t saved_rdi_d8;   // +0xd8: std::uint64_t R (saved rdi)
};
#pragma pack(pop)

// Stack pointer reference (rsp) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct StackRef {
    std::uint8_t pad0x00[0x80];
    std::uint8_t frame_base;      // +0x80: std::uint8_t R (rbp reference)
};
#pragma pack(pop)

// sizeof lower bounds
static_assert(offsetof(RenderGlobalData, vtable) == 0x0, "RenderGlobalData+0x0");
static_assert(sizeof(RenderGlobalData) >= 0x8, "RenderGlobalData sizeof");

static_assert(offsetof(InputValue16, value) == 0x0, "InputValue16+0x0");
static_assert(sizeof(InputValue16) >= 0x2, "InputValue16 sizeof");

static_assert(offsetof(DrawItemPoolRecord, vtable) == 0x0, "DrawItemPoolRecord+0x0");
static_assert(offsetof(DrawItemPoolRecord, flags10) == 0x10, "DrawItemPoolRecord+0x10");
static_assert(offsetof(DrawItemPoolRecord, flags14) == 0x14, "DrawItemPoolRecord+0x14");
static_assert(offsetof(DrawItemPoolRecord, f18) == 0x18, "DrawItemPoolRecord+0x18");
static_assert(offsetof(DrawItemPoolRecord, f1c) == 0x1c, "DrawItemPoolRecord+0x1c");
static_assert(offsetof(DrawItemPoolRecord, f20) == 0x20, "DrawItemPoolRecord+0x20");
static_assert(offsetof(DrawItemPoolRecord, f24) == 0x24, "DrawItemPoolRecord+0x24");
static_assert(offsetof(DrawItemPoolRecord, data28) == 0x28, "DrawItemPoolRecord+0x28");
static_assert(offsetof(DrawItemPoolRecord, data38) == 0x38, "DrawItemPoolRecord+0x38");
static_assert(offsetof(DrawItemPoolRecord, flags80) == 0x80, "DrawItemPoolRecord+0x80");
static_assert(sizeof(DrawItemPoolRecord) >= 0x81, "DrawItemPoolRecord sizeof");

static_assert(offsetof(TransformRecord, vtable) == 0x0, "TransformRecord+0x0");
static_assert(offsetof(TransformRecord, field10) == 0x10, "TransformRecord+0x10");
static_assert(offsetof(TransformRecord, field14) == 0x14, "TransformRecord+0x14");
static_assert(offsetof(TransformRecord, f18) == 0x18, "TransformRecord+0x18");
static_assert(offsetof(TransformRecord, f1c) == 0x1c, "TransformRecord+0x1c");
static_assert(offsetof(TransformRecord, f20) == 0x20, "TransformRecord+0x20");
static_assert(offsetof(TransformRecord, f24) == 0x24, "TransformRecord+0x24");
static_assert(offsetof(TransformRecord, data28) == 0x28, "TransformRecord+0x28");
static_assert(offsetof(TransformRecord, data38) == 0x38, "TransformRecord+0x38");
static_assert(offsetof(TransformRecord, field80) == 0x80, "TransformRecord+0x80");
static_assert(sizeof(TransformRecord) >= 0x88, "TransformRecord sizeof");

static_assert(offsetof(FrameData, vtable0) == 0x0, "FrameData+0x0");
static_assert(offsetof(FrameData, vtable1) == 0x8, "FrameData+0x8");
static_assert(offsetof(FrameData, vtable2) == 0x10, "FrameData+0x10");
static_assert(offsetof(FrameData, pool2d0_count) == 0x2d0, "FrameData+0x2d0");
static_assert(offsetof(FrameData, pool2d8_head) == 0x2d8, "FrameData+0x2d8");
static_assert(offsetof(FrameData, pool2e0_flag) == 0x2e0, "FrameData+0x2e0");
static_assert(offsetof(FrameData, pool600_count) == 0x600, "FrameData+0x600");
static_assert(offsetof(FrameData, pool608_head) == 0x608, "FrameData+0x608");
static_assert(offsetof(FrameData, pool610_flag) == 0x610, "FrameData+0x610");
static_assert(offsetof(FrameData, pool648_flag) == 0x648, "FrameData+0x648");
static_assert(offsetof(FrameData, pool650_count) == 0x650, "FrameData+0x650");
static_assert(offsetof(FrameData, pool750_flag) == 0x750, "FrameData+0x750");
static_assert(offsetof(FrameData, pool758_head) == 0x758, "FrameData+0x758");
static_assert(offsetof(FrameData, pool760_flag) == 0x760, "FrameData+0x760");
static_assert(offsetof(FrameData, pool768_flag) == 0x768, "FrameData+0x768");
static_assert(offsetof(FrameData, pool770_head) == 0x770, "FrameData+0x770");
static_assert(offsetof(FrameData, pool778_flag) == 0x778, "FrameData+0x778");
static_assert(offsetof(FrameData, pool780_flag) == 0x780, "FrameData+0x780");
static_assert(offsetof(FrameData, pool788_count) == 0x788, "FrameData+0x788");
static_assert(offsetof(FrameData, pool888_count) == 0x888, "FrameData+0x888");
static_assert(offsetof(FrameData, pool890_head) == 0x890, "FrameData+0x890");
static_assert(offsetof(FrameData, pool898_flag) == 0x898, "FrameData+0x898");
static_assert(offsetof(FrameData, pool8a0_flag) == 0x8a0, "FrameData+0x8a0");
static_assert(offsetof(FrameData, pool8a8_head) == 0x8a8, "FrameData+0x8a8");
static_assert(offsetof(FrameData, pool8b0_flag) == 0x8b0, "FrameData+0x8b0");
static_assert(sizeof(FrameData) >= 0x8b1, "FrameData sizeof");

static_assert(offsetof(StackFrame, xmm_save0) == 0x0, "StackFrame+0x0");
static_assert(offsetof(StackFrame, xmm_save1) == 0x10, "StackFrame+0x10");
static_assert(offsetof(StackFrame, xmm_save2) == 0x20, "StackFrame+0x20");
static_assert(offsetof(StackFrame, xmm_save3) == 0x30, "StackFrame+0x30");
static_assert(offsetof(StackFrame, xmm_save4) == 0x40, "StackFrame+0x40");
static_assert(offsetof(StackFrame, xmm_save5) == 0x50, "StackFrame+0x50");
static_assert(offsetof(StackFrame, xmm_save6) == 0x60, "StackFrame+0x60");
static_assert(offsetof(StackFrame, guard_flag) == 0x77, "StackFrame+0x77");
static_assert(offsetof(StackFrame, saved_guard_cookie) == 0x78, "StackFrame+0x78");
static_assert(offsetof(StackFrame, saved_rdi_d0) == 0xd0, "StackFrame+0xd0");
static_assert(offsetof(StackFrame, saved_rdi_d8) == 0xd8, "StackFrame+0xd8");
static_assert(sizeof(StackFrame) >= 0xe0, "StackFrame sizeof");

static_assert(offsetof(StackRef, frame_base) == 0x80, "StackRef+0x80");
static_assert(sizeof(StackRef) >= 0x81, "StackRef sizeof");

// Function signature (x64 Microsoft ABI)
// rcx = RenderGlobalData* (ignored, reads from global), rdx = InputValue16*, r8 = DrawItemPoolRecord*, r9 = TransformRecord*
// Returns uintptr_t (result of last guarded call or 0)
uintptr_t sub_67d3850(void* renderGlobal, InputValue16* inputVal, DrawItemPoolRecord* drawItemPool, TransformRecord* transform);

} // namespace native::helpers