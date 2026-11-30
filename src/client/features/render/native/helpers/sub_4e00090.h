#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_4e00090, reverse-engineered from the disassembly
// of [0x4e00090, 0x4e0026e), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// Offset 0x44 on Component is a byte overlapping the high bytes of transformPtr;
// it is accessed via pointer arithmetic, not a separate field.

// Forward declarations
struct Entity;
struct Component;
struct ContextObj;
struct EntityRef;

// Vec3 (three floats) accessed through multiple base registers
#pragma pack(push, 1)
struct Vec3 {
    float x;   // +0x00: float R/W
    float y;   // +0x04: float R/W
    float z;   // +0x08: float R/W
};
#pragma pack(pop)

// Component (base register rax after entity+0x18 load)
#pragma pack(push, 1)
struct Component {
    void* vtable[2];           // +0x00: void*[2] R vtable slots 0,1
    std::uint8_t pad0x10[0x4];
    std::uint32_t flags14;     // +0x14: uint32_t R
    std::uint8_t pad0x18[0x19]; // +0x18..+0x30
    std::uint8_t flag31;       // +0x31: uint8_t W
    std::uint8_t pad0x32[0xe]; // +0x32..+0x3f
    Vec3* transformPtr;        // +0x40: Vec3* R (8 bytes, covers 0x40-0x47)
    // +0x44: uint8_t flag44 overlaps transformPtr bytes 4-7; accessed via pointer arithmetic
    std::uint8_t pad0x48[0x20]; // +0x48..+0x67 padding (no observed access)
    std::uint8_t flag68;       // +0x68: uint8_t R
};
#pragma pack(pop)

// Entity (base register rax initially, from [r8])
#pragma pack(push, 1)
struct Entity {
    std::uint8_t pad0x00[0x18];
    Component* component;   // +0x18: Component* R (observed at rax+0x18 where rax=entity)
};
#pragma pack(pop)

// EntityRef (base register r8)
#pragma pack(push, 1)
struct EntityRef {
    Entity* entity;   // +0x00: Entity* R
};
#pragma pack(pop)

// ContextObj (pointed to by RenderContext+0x20, dereferenced at +0x40)
#pragma pack(push, 1)
struct ContextObj {
    std::uint8_t pad0x00[0x40];
    Vec3* posPtr;   // +0x40: Vec3* R
};
#pragma pack(pop)

// RenderContext (base register rdx, dereferenced at +0x20)
#pragma pack(push, 1)
struct RenderContext {
    std::uint8_t pad0x00[0x20];
    ContextObj* obj20;   // +0x20: ContextObj* R
};
#pragma pack(pop)

// StackFrame (base register rbp)
#pragma pack(push, 1)
struct StackFrame {
    std::uint64_t cookie;   // +0x00: uint64_t W
};
#pragma pack(pop)

// GlobalManager (base register rdi, global at 0x128C4FD0)
#pragma pack(push, 1)
struct GlobalManager {
    void* vtable;            // +0x00: void* R vtable
    std::uint32_t refCount;  // +0x08: uint32_t RW (lock inc/dec)
};
#pragma pack(pop)

// RefCountedResource (base register rsi, from 0x128C5040)
#pragma pack(push, 1)
struct RefCountedResource {
    void* vtable;            // +0x00: void* R vtable
    std::uint32_t refCount1; // +0x08: uint32_t RW (lock inc/dec)
    std::uint32_t refCount2; // +0x0C: uint32_t RW (lock dec)
};
#pragma pack(pop)

// StackAccess (base register rsp)
#pragma pack(push, 1)
struct StackAccess {
    std::uint8_t pad0x00[0x50];
    std::uint8_t byte50;   // +0x50: uint8_t R
};
#pragma pack(pop)

// Service (base register rcx, from 0x128C5048)
#pragma pack(push, 1)
struct Service {
    void* vtable;   // +0x00: void* R vtable
};
#pragma pack(pop)

// sizeof lower bounds
static_assert(offsetof(Vec3, x) == 0x0, "Vec3 x offset");
static_assert(offsetof(Vec3, y) == 0x4, "Vec3 y offset");
static_assert(offsetof(Vec3, z) == 0x8, "Vec3 z offset");
static_assert(sizeof(Vec3) >= 0xc, "Vec3 sizeof");

static_assert(offsetof(Component, vtable) == 0x0, "Component vtable offset");
static_assert(offsetof(Component, flags14) == 0x14, "Component flags14 offset");
static_assert(offsetof(Component, flag31) == 0x31, "Component flag31 offset");
static_assert(offsetof(Component, transformPtr) == 0x40, "Component transformPtr offset");
static_assert(offsetof(Component, flag68) == 0x68, "Component flag68 offset");
static_assert(sizeof(Component) >= 0x69, "Component sizeof");

static_assert(offsetof(Entity, component) == 0x18, "Entity component offset");
static_assert(sizeof(Entity) >= 0x20, "Entity sizeof");

static_assert(offsetof(EntityRef, entity) == 0x0, "EntityRef entity offset");
static_assert(sizeof(EntityRef) >= 0x8, "EntityRef sizeof");

static_assert(offsetof(RenderContext, obj20) == 0x20, "RenderContext obj20 offset");
static_assert(sizeof(RenderContext) >= 0x28, "RenderContext sizeof");

static_assert(offsetof(ContextObj, posPtr) == 0x40, "ContextObj posPtr offset");
static_assert(sizeof(ContextObj) >= 0x48, "ContextObj sizeof");

static_assert(offsetof(StackFrame, cookie) == 0x0, "StackFrame cookie offset");
static_assert(sizeof(StackFrame) >= 0x8, "StackFrame sizeof");

static_assert(offsetof(GlobalManager, vtable) == 0x0, "GlobalManager vtable offset");
static_assert(offsetof(GlobalManager, refCount) == 0x8, "GlobalManager refCount offset");
static_assert(sizeof(GlobalManager) >= 0xc, "GlobalManager sizeof");

static_assert(offsetof(RefCountedResource, vtable) == 0x0, "RefCountedResource vtable offset");
static_assert(offsetof(RefCountedResource, refCount1) == 0x8, "RefCountedResource refCount1 offset");
static_assert(offsetof(RefCountedResource, refCount2) == 0xc, "RefCountedResource refCount2 offset");
static_assert(sizeof(RefCountedResource) >= 0x10, "RefCountedResource sizeof");

static_assert(offsetof(StackAccess, byte50) == 0x50, "StackAccess byte50 offset");
static_assert(sizeof(StackAccess) >= 0x51, "StackAccess sizeof");

static_assert(offsetof(Service, vtable) == 0x0, "Service vtable offset");
static_assert(sizeof(Service) >= 0x8, "Service sizeof");

// Forward declarations for callees in the lift set
uintptr_t sub_3b2020(GlobalManager* manager);

// Boundary function (CRT)
void sub_b432e0();

// Call targets not in lift set or boundary (not translated as direct calls):
// 0xe943178 sub_e943178 - called at 0x4e0013c with rcx=global manager
// 0xe94319c sub_e94319c - called at 0x4e0014c with rcx=global manager
void sub_e943178(GlobalManager* manager);
void sub_e94319c(GlobalManager* manager);

// Function signature (x64 Microsoft ABI): RCX=a1(unused), RDX=a2, R8=a3, R9=a4
uintptr_t sub_4e00090(void* unused1, RenderContext* ctx, EntityRef* entRef, std::uint32_t arg4);

} // namespace native::helpers