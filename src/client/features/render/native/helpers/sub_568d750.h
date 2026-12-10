#pragma once

namespace native::helpers {

struct ViewState {
    void* vtable;                    // +0x00
    uint8_t f08;                     // +0x08
    uint8_t pad09[3];
    uint8_t f0c;                     // +0x0c
    uint8_t pad0d[3];
    uint8_t f10;                     // +0x10
    uint8_t f11;                     // +0x11
    uint8_t pad12[2];
    uint8_t f14;                     // +0x14
    uint8_t pad15[3];
    uint8_t f18;                     // +0x18
    uint8_t pad19[3];
    uint8_t f1c;                     // +0x1c
    uint8_t pad1d[1];
    uint8_t f1e;                     // +0x1e
    uint8_t f1f;                     // +0x1f
    uint8_t f20;                     // +0x20
    uint8_t pad21[3];
    uint8_t f24;                     // +0x24
    uint8_t pad25[3];
    uint8_t f28;                     // +0x28
    uint8_t pad29[3];
    uint16_t f2c;                    // +0x2c
    uint8_t pad2e[0xe];
    uint8_t f3c;                     // +0x3c
    uint8_t pad3d[3];
    uint8_t f40;                     // +0x40
    uint8_t pad41[0xb];
    uint8_t f4c;                     // +0x4c
    uint8_t pad4d[3];
    uint8_t f50;                     // +0x50
    uint8_t pad51[0xf];
    uint8_t f60;                     // +0x60
    uint8_t pad61[3];
    uint8_t f64;                     // +0x64
    uint8_t pad65[0xf];
    uint8_t f74;                     // +0x74
    uint8_t pad75[3];
    uint8_t f78;                     // +0x78
    uint8_t f79;                     // +0x79
    uint8_t f7a;                     // +0x7a
    uint8_t f7b;                     // +0x7b
    uint8_t f7c;                     // +0x7c
    uint8_t f7d;                     // +0x7d
    uint8_t pad7e[2];
    uint8_t f80;                     // +0x80
    uint8_t pad81[7];
    void* render_vtable;             // +0x88
    void* field_90;                  // +0x90
    void* geometry_vtable;           // +0x98
};
#pragma pack(pop)

#pragma pack(push,1)
struct FrameContext {
    void* f00;                       // +0x00
    void* f08;                       // +0x08
    void* f10;                       // +0x10
};
#pragma pack(pop)

#pragma pack(push,1)
struct DrawItem {
    uint8_t pad00[0x28];
    uint16_t f28;                    // +0x28
    uint8_t pad2a[0x18];
    uint16_t f42;                    // +0x42
};
#pragma pack(pop)

#pragma pack(push,1)
struct DrawItemRef {
    uint8_t pad00[0x8];
    DrawItem* drawItem;              // +0x08
    void* geomContainer;             // +0x10
};
#pragma pack(pop)

#pragma pack(push,1)
struct GeometryContainer {
    uint8_t pad00[0x630];
    uint8_t f630;                    // +0x630
    uint8_t pad631[0x137];
    void* f768;                      // +0x768
};
#pragma pack(pop)

#pragma pack(push,1)
struct StackFrame {
    uint8_t pad00[0x38];
    uint32_t f38;                    // +0x38
    uint8_t f3c;                     // +0x3c
    uint8_t pad3d[3];
    uint32_t f40;                    // +0x40
    uint16_t f44;                    // +0x44
    uint8_t f46;                     // +0x46
    uint8_t pad47[1];
    uint32_t f48;                    // +0x48
    uint8_t f4c;                     // +0x4c
    uint8_t pad4d[3];
    uint64_t f50[2];                 // +0x50
    uint64_t f60;                    // +0x60
    uint32_t f68;                    // +0x68
    uint64_t f6c[2];                 // +0x6c
    uint64_t f7c[2];                 // +0x7c
    uint8_t f8c;                     // +0x8c
    uint8_t f8d;                     // +0x8d
    uint8_t f8e;                     // +0x8e
    uint8_t pad8f[1];
    uintptr_t f90;                   // +0x90
    uint8_t pad98[0x50];
    uintptr_t cookie;                // +0xe8
};
#pragma pack(pop)

static_assert(offsetof(ViewState, f08) == 0x8);
static_assert(offsetof(ViewState, f0c) == 0xc);
static_assert(offsetof(ViewState, f10) == 0x10);
static_assert(offsetof(ViewState, f11) == 0x11);
static_assert(offsetof(ViewState, f14) == 0x14);
static_assert(offsetof(ViewState, f18) == 0x18);
static_assert(offsetof(ViewState, f1c) == 0x1c);
static_assert(offsetof(ViewState, f1e) == 0x1e);
static_assert(offsetof(ViewState, f1f) == 0x1f);
static_assert(offsetof(ViewState, f20) == 0x20);
static_assert(offsetof(ViewState, f24) == 0x24);
static_assert(offsetof(ViewState, f28) == 0x28);
static_assert(offsetof(ViewState, f3c) == 0x3c);
static_assert(offsetof(ViewState, f40) == 0x40);
static_assert(offsetof(ViewState, f4c) == 0x4c);
static_assert(offsetof(ViewState, f60) == 0x60);
static_assert(offsetof(ViewState, f64) == 0x64);
static_assert(offsetof(ViewState, f74) == 0x74);
static_assert(offsetof(ViewState, f78) == 0x78);
static_assert(offsetof(ViewState, f79) == 0x79);
static_assert(offsetof(ViewState, f7a) == 0x7a);
static_assert(offsetof(ViewState, f7b) == 0x7b);
static_assert(offsetof(ViewState, f7c) == 0x7c);
static_assert(offsetof(ViewState, f7d) == 0x7d);
static_assert(offsetof(ViewState, f80) == 0x80);
static_assert(offsetof(ViewState, render_vtable) == 0x88);
static_assert(offsetof(ViewState, field_90) == 0x90);
static_assert(offsetof(ViewState, geometry_vtable) == 0x98);

static_assert(offsetof(FrameContext, f00) == 0x0);
static_assert(offsetof(FrameContext, f08) == 0x8);
static_assert(offsetof(FrameContext, f10) == 0x10);

static_assert(offsetof(DrawItem, f28) == 0x28);
static_assert(offsetof(DrawItem, f42) == 0x42);

static_assert(offsetof(DrawItemRef, drawItem) == 0x8);
static_assert(offsetof(DrawItemRef, geomContainer) == 0x10);

static_assert(offsetof(GeometryContainer, f630) == 0x630);
static_assert(offsetof(GeometryContainer, f768) == 0x768);

static_assert(offsetof(StackFrame, f38) == 0x38);
static_assert(offsetof(StackFrame, f3c) == 0x3c);
static_assert(offsetof(StackFrame, f40) == 0x40);
static_assert(offsetof(StackFrame, f44) == 0x44);
static_assert(offsetof(StackFrame, f46) == 0x46);
static_assert(offsetof(StackFrame, f48) == 0x48);
static_assert(offsetof(StackFrame, f4c) == 0x4c);
static_assert(offsetof(StackFrame, f50) == 0x50);
static_assert(offsetof(StackFrame, f60) == 0x60);
static_assert(offsetof(StackFrame, f68) == 0x68);
static_assert(offsetof(StackFrame, f6c) == 0x6c);
static_assert(offsetof(StackFrame, f7c) == 0x7c);
static_assert(offsetof(StackFrame, f8c) == 0x8c);
static_assert(offsetof(StackFrame, f8d) == 0x8d);
static_assert(offsetof(StackFrame, f8e) == 0x8e);
static_assert(offsetof(StackFrame, f90) == 0x90);
static_assert(offsetof(StackFrame, cookie) == 0xe8);

extern "C" void __fastcall sub_e951550(uintptr_t cookie, uintptr_t rsp);

uintptr_t sub_568d750(ViewState* view, FrameContext* frameContext);

} // namespace native::helpers