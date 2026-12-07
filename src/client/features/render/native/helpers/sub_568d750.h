#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_568d750, reverse-engineered from the disassembly
// of [0x568d750, 0x568da89), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (first argument, "view" or "scene" object) [proven base]
#pragma pack(push, 1)
struct ViewState {
    void* vtable;                    // +0x00: vtable for virtual calls (slots 0,1,17,18,19)
    uint8_t flags_08;                // +0x08: compared to 1 at entry
    uint8_t pad0x09[0x3];
    uint8_t flag_0c;                 // +0x0c: selects data source for field_38
    uint8_t pad0x0d[0x3];
    uint8_t flag_10;                 // +0x10: selects data source for field_3c
    uint8_t flag_11;                 // +0x11: selects data source for field_3c (byte)
    uint8_t pad0x12[0x2];
    uint8_t flag_14;                 // +0x14: selects data source for field_40
    uint8_t pad0x15[0x3];
    uint8_t flag_18;                 // +0x18: selects data source for field_44
    uint8_t pad0x19[0x3];
    uint8_t flag_1c;                 // +0x1c: selects data source for field_48
    uint8_t pad0x1d[0x2];
    uint8_t flag_1f;                 // +0x1f: selects data source for field_48 (word+byte)
    uint8_t flag_20;                 // +0x20: selects data source for field_4c
    uint8_t pad0x21[0x3];
    uint8_t flag_24;                 // +0x24: selects data source for field_50
    uint8_t pad0x25[0x3];
    uint8_t flag_28;                 // +0x28: selects data source for field_54
    uint8_t pad0x29[0x3];
    uint16_t index_2c;               // +0x2c: index into geometry array (multiplied by 0x58)
    uint8_t pad0x2e[0xe];
    uint8_t flag_3c;                 // +0x3c: selects data source for field_58
    uint8_t pad0x3d[0x3];
    uint8_t flag_40;                 // +0x40: selects data source for field_60/field_68
    uint8_t pad0x41[0xb];
    uint8_t flag_4c;                 // +0x4c: selects data source for field_6c
    uint8_t pad0x4d[0x3];
    uint8_t flag_50;                 // +0x50: selects data source for field_70
    uint8_t pad0x51[0xf];
    uint8_t flag_60;                 // +0x60: selects data source for field_7c
    uint8_t pad0x61[0x3];
    uint8_t flag_64;                 // +0x64: selects data source for field_8c
    uint8_t pad0x65[0xf];
    uint8_t flag_74;                 // +0x74: selects data source for field_90
    uint8_t pad0x75[0x3];
    uint8_t flag_78;                 // +0x78: selects data source for field_94
    uint8_t flag_79;                 // +0x79: selects data source for field_95
    uint8_t flag_7a;                 // +0x7a: selects data source for field_96
    uint8_t flag_7b;                 // +0x7b: selects data source for field_97
    uint8_t flag_7c;                 // +0x7c: selects data source for field_98
    uint8_t flag_7d;                 // +0x7d: selects data source for field_99
    uint8_t pad0x7e[0x2];
    uint8_t mode_80;                 // +0x80: mode selector (1 = use geometry array path)
    uint8_t pad0x81[0x7];
    void* render_vtable;             // +0x88: vtable for render calls (slots 17,18,19)
    void* field_90;                  // +0x90: passed to submitGeometry
    void* geometry_vtable;           // +0x98: vtable for geometry (slot 0)
};
#pragma pack(pop)

// Struct for base register rdx (second argument, "context" or "frame" object) [proven base]
#pragma pack(push, 1)
struct FrameContext {
    void* field_00;                  // +0x00: start of geometry array range
    uint64_t field_08;               // +0x08: end of geometry array range
    void* render_vtable;             // +0x10: vtable for render calls (slots 0,1,2,231)
};
#pragma pack(pop)

// Struct for base register r8 (geometry array element, 0x58 bytes each) [proven base]
#pragma pack(push, 1)
struct GeometryElement {
    uint32_t field_00;               // +0x00: -> field_38
    uint8_t field_04;                // +0x04: -> field_3c
    uint32_t field_05;               // +0x05: (overlaps) -> field_40
    uint16_t field_09;               // +0x09: (overlaps) -> field_44 (word)
    uint8_t field_0b;                // +0x0b: (overlaps) -> field_44 (byte)
    uint32_t field_0c;               // +0x0c: -> field_48
    uint64_t field_10[2];            // +0x10: -> field_50 (16 bytes)
    uint32_t field_20;               // +0x20: -> field_60
    uint64_t field_24;               // +0x24: -> field_68
    uint64_t field_2c[2];            // +0x2c: -> field_6c (16 bytes)
    uint64_t field_3c[2];            // +0x3c: -> field_7c (16 bytes)
    uint64_t field_4c[2];            // +0x4c: -> field_90 (16 bytes)
    uint8_t field_5c;                // +0x5c: -> field_94
    uint8_t field_5d;                // +0x5d: -> field_95
    uint8_t field_5e;                // +0x5e: -> field_96
    uint8_t field_5f;                // +0x5f: -> field_97
    uint8_t field_60;                // +0x60: -> field_98
    uint8_t field_61;                // +0x61: -> field_99
    uint8_t pad0x62[0x6];            // padding to 0x68 (but element is 0x58 per imul)
};
#pragma pack(pop)

// Struct for base register r12 (geometry container) [proven base]
#pragma pack(push, 1)
struct GeometryContainer {
    uint8_t pad0x00[0x630];
    uint8_t stream_index_630;        // +0x630: stream index for submitGeometry
    uint8_t pad0x631[0x137];
    void* vertex_streams_768;        // +0x768: vertex streams pointer for bindVertexStreams
};
#pragma pack(pop)

// Struct for base register r13 (draw item) [proven base]
#pragma pack(push, 1)
struct DrawItem {
    uint8_t pad0x00[0x28];
    uint16_t vertex_count_28;        // +0x28: vertex count for bindVertexStreams
    uint8_t pad0x2a[0x18];
    uint16_t index_count_42;         // +0x42: index count for submitGeometry
};
#pragma pack(pop)

// Struct for base register r15 (iterator over draw items) [proven base]
#pragma pack(push, 1)
struct DrawItemIterator {
    uint8_t pad0x00[0x18];
    uint8_t flags_18;                // +0x18: compared against end marker
};
#pragma pack(pop)

// Struct for base register rax (from frameContext->render_vtable) [proven base]
#pragma pack(push, 1)
struct RenderVTable {
    uint64_t field_00;               // +0x00: used for field_98/field_99 load
    void* vtable_slot0_08;           // +0x08: vtable for geometry array base (slots 0,1,2)
    void* vtable_slot0_10;           // +0x10: vtable for geometry array base (slots 0,1,2,231)
    uint8_t pad0x18[0x720];
    void* geometry_array_738;        // +0x738: pointer to GeometryElement array
};
#pragma pack(pop)

// Stack frame layout [proven base] - offsets are absolute from RSP
#pragma pack(push, 1)
struct StackFrame {
    uint8_t pad0x00[0x38];           // +0x00..0x37
    uint32_t field_38;               // +0x38: from geometry[0] or view+0x08
    uint8_t field_3c;                // +0x3c: from geometry[1] or view+0x10
    uint8_t pad0x3d[0x3];
    uint32_t field_40;               // +0x40: from geometry[2] or view+0x14
    uint16_t field_44;               // +0x44: from geometry[3] or view+0x1c (word)
    uint8_t field_46;                // +0x46: from geometry[3]+2 or view+0x1f (byte)
    uint8_t pad0x47[0x1];
    uint32_t field_48;               // +0x48: from geometry[4] or view+0x20
    uint8_t field_4c;                // +0x4c: from geometry[5] or view+0x28 (immediately after field_48)
    uint8_t pad0x4d[0x3];
    uint64_t field_50[2];            // +0x50: from geometry[6] or view+0x40 (16 bytes)
    uint64_t field_60;               // +0x60: from geometry[6]+8 (qword)
    uint32_t field_68;               // +0x68: from geometry[7]+8 (dword)
    uint64_t field_6c[2];            // +0x6c: from geometry[8] or view+0x50 (16 bytes)
    uint64_t field_7c[2];            // +0x7c: from geometry[9] or view+0x64 (16 bytes)
    uint8_t field_8c;                // +0x8c: from geometry[10] or view+0x78
    uint8_t field_8d;                // +0x8d: from geometry[11] or view+0x7a
    uint8_t field_8e;                // +0x8e: from geometry[12] or view+0x7c
    uint8_t pad0x8f[0x1];
    uintptr_t field_90;              // +0x90: pointer (lea rbx,[rsp+0x90])
    uint8_t pad0x98[0x50];           // +0x98..0xe7
    uintptr_t cookie_fe8;            // +0xe8: stack cookie
};
#pragma pack(pop)

static_assert(offsetof(ViewState, vtable) == 0x0, "ViewState vtable offset");
static_assert(offsetof(ViewState, flags_08) == 0x8, "ViewState flags_08 offset");
static_assert(offsetof(ViewState, flag_0c) == 0xc, "ViewState flag_0c offset");
static_assert(offsetof(ViewState, flag_10) == 0x10, "ViewState flag_10 offset");
static_assert(offsetof(ViewState, flag_11) == 0x11, "ViewState flag_11 offset");
static_assert(offsetof(ViewState, flag_14) == 0x14, "ViewState flag_14 offset");
static_assert(offsetof(ViewState, flag_18) == 0x18, "ViewState flag_18 offset");
static_assert(offsetof(ViewState, flag_1c) == 0x1c, "ViewState flag_1c offset");
static_assert(offsetof(ViewState, flag_1f) == 0x1f, "ViewState flag_1f offset");
static_assert(offsetof(ViewState, flag_20) == 0x20, "ViewState flag_20 offset");
static_assert(offsetof(ViewState, flag_24) == 0x24, "ViewState flag_24 offset");
static_assert(offsetof(ViewState, flag_28) == 0x28, "ViewState flag_28 offset");
static_assert(offsetof(ViewState, index_2c) == 0x2c, "ViewState index_2c offset");
static_assert(offsetof(ViewState, flag_3c) == 0x3c, "ViewState flag_3c offset");
static_assert(offsetof(ViewState, flag_40) == 0x40, "ViewState flag_40 offset");
static_assert(offsetof(ViewState, flag_4c) == 0x4c, "ViewState flag_4c offset");
static_assert(offsetof(ViewState, flag_50) == 0x50, "ViewState flag_50 offset");
static_assert(offsetof(ViewState, flag_60) == 0x60, "ViewState flag_60 offset");
static_assert(offsetof(ViewState, flag_64) == 0x64, "ViewState flag_64 offset");
static_assert(offsetof(ViewState, flag_74) == 0x74, "ViewState flag_74 offset");
static_assert(offsetof(ViewState, flag_78) == 0x78, "ViewState flag_78 offset");
static_assert(offsetof(ViewState, flag_79) == 0x79, "ViewState flag_79 offset");
static_assert(offsetof(ViewState, flag_7a) == 0x7a, "ViewState flag_7a offset");
static_assert(offsetof(ViewState, flag_7b) == 0x7b, "ViewState flag_7b offset");
static_assert(offsetof(ViewState, flag_7c) == 0x7c, "ViewState flag_7c offset");
static_assert(offsetof(ViewState, flag_7d) == 0x7d, "ViewState flag_7d offset");
static_assert(offsetof(ViewState, mode_80) == 0x80, "ViewState mode_80 offset");
static_assert(offsetof(ViewState, render_vtable) == 0x88, "ViewState render_vtable offset");
static_assert(offsetof(ViewState, field_90) == 0x90, "ViewState field_90 offset");
static_assert(offsetof(ViewState, geometry_vtable) == 0x98, "ViewState geometry_vtable offset");
static_assert(sizeof(ViewState) >= 0xa0, "ViewState sizeof lower bound");

static_assert(offsetof(FrameContext, field_00) == 0x0, "FrameContext field_00 offset");
static_assert(offsetof(FrameContext, field_08) == 0x8, "FrameContext field_08 offset");
static_assert(offsetof(FrameContext, render_vtable) == 0x10, "FrameContext render_vtable offset");
static_assert(sizeof(FrameContext) >= 0x18, "FrameContext sizeof lower bound");

static_assert(offsetof(GeometryElement, field_00) == 0x0, "GeometryElement field_00 offset");
static_assert(sizeof(GeometryElement) >= 0x58, "GeometryElement sizeof lower bound (0x58 per imul)");

static_assert(offsetof(GeometryContainer, stream_index_630) == 0x630, "GeometryContainer stream_index_630 offset");
static_assert(offsetof(GeometryContainer, vertex_streams_768) == 0x768, "GeometryContainer vertex_streams_768 offset");
static_assert(sizeof(GeometryContainer) >= 0x769, "GeometryContainer sizeof lower bound");

static_assert(offsetof(DrawItem, vertex_count_28) == 0x28, "DrawItem vertex_count_28 offset");
static_assert(offsetof(DrawItem, index_count_42) == 0x42, "DrawItem index_count_42 offset");
static_assert(sizeof(DrawItem) >= 0x44, "DrawItem sizeof lower bound");

static_assert(offsetof(DrawItemIterator, flags_18) == 0x18, "DrawItemIterator flags_18 offset");
static_assert(sizeof(DrawItemIterator) >= 0x19, "DrawItemIterator sizeof lower bound");

static_assert(offsetof(RenderVTable, field_00) == 0x0, "RenderVTable field_00 offset");
static_assert(offsetof(RenderVTable, vtable_slot0_08) == 0x8, "RenderVTable vtable_slot0_08 offset");
static_assert(offsetof(RenderVTable, vtable_slot0_10) == 0x10, "RenderVTable vtable_slot0_10 offset");
static_assert(offsetof(RenderVTable, geometry_array_738) == 0x738, "RenderVTable geometry_array_738 offset");
static_assert(sizeof(RenderVTable) >= 0x740, "RenderVTable sizeof lower bound");

static_assert(offsetof(StackFrame, field_38) == 0x38, "StackFrame field_38 offset");
static_assert(offsetof(StackFrame, field_3c) == 0x3c, "StackFrame field_3c offset");
static_assert(offsetof(StackFrame, field_40) == 0x40, "StackFrame field_40 offset");
static_assert(offsetof(StackFrame, field_44) == 0x44, "StackFrame field_44 offset");
static_assert(offsetof(StackFrame, field_46) == 0x46, "StackFrame field_46 offset");
static_assert(offsetof(StackFrame, field_48) == 0x48, "StackFrame field_48 offset");
static_assert(offsetof(StackFrame, field_4c) == 0x4c, "StackFrame field_4c offset");
static_assert(offsetof(StackFrame, field_50) == 0x50, "StackFrame field_50 offset");
static_assert(offsetof(StackFrame, field_60) == 0x60, "StackFrame field_60 offset");
static_assert(offsetof(StackFrame, field_68) == 0x68, "StackFrame field_68 offset");
static_assert(offsetof(StackFrame, field_6c) == 0x6c, "StackFrame field_6c offset");
static_assert(offsetof(StackFrame, field_7c) == 0x7c, "StackFrame field_7c offset");
static_assert(offsetof(StackFrame, field_8c) == 0x8c, "StackFrame field_8c offset");
static_assert(offsetof(StackFrame, field_8d) == 0x8d, "StackFrame field_8d offset");
static_assert(offsetof(StackFrame, field_8e) == 0x8e, "StackFrame field_8e offset");
static_assert(offsetof(StackFrame, field_90) == 0x90, "StackFrame field_90 offset");
static_assert(offsetof(StackFrame, cookie_fe8) == 0xe8, "StackFrame cookie_fe8 offset");
static_assert(sizeof(StackFrame) >= 0xf0, "StackFrame sizeof lower bound");

// Forward declarations for callees in the lift set
namespace native::bgfx {
    void sub_bcc1910(void* state);                    // RenderStateDesc setup
    void sub_bcc24f0(void* render_ctx, void* view, void* state);
    void sub_bcc3190(void* render_ctx);
}
namespace native::helpers {
    bool sub_bcc2b00(void* render_ctx, void* geometry);   // bindVertexStreams
    bool sub_bcc2eb0(void* render_ctx, void* geometry);   // bindIndexBuffer
    void sub_bcc38e0(void* render_ctx, void* view_ptr, void* field_90, uint16_t index_count, bool is_last, void* geometry_vtable, uint32_t zero);
}

// Boundary function (CRT stack check failure)
extern "C" void __fastcall sub_e951550(uintptr_t cookie, uintptr_t rsp);

// Signature: first arg in rcx (view), second in rdx (frameContext)
uintptr_t sub_568d750(ViewState* view, FrameContext* frameContext);

} // namespace native::helpers