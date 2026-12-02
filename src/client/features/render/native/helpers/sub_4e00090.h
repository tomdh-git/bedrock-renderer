#pragma once

#include <cstdint>
#include <cstddef>

namespace native::helpers {

// Typed state layouts for sub_4e00090, taken from the disassembly of
// [0x4e00090, 0x4e0026e), Minecraft Windows 1.26.62.01. Offsets, widths and
// signedness come straight from the instruction operands (see the R/W
// citations in the .cpp block comments). Field names describe the observed use.
//
//   r8 / a3  -> EntityRef: [r8]              -> Entity*          (0x4e000a5)
//   Entity   -> [entity+0x18]                -> Component*       (0x4e000b1)
//   Component-> [comp+0x68] byte, [comp+0x44] byte,
//              [comp+0x00]/[comp+0x04]/[comp+0x14] dwords (0x4e000ba..0x4e000e7)
//   rdx / a2 -> RenderContext: [ctx+0x20]    -> ContextObj*      (0x4e000ec)
//   ContextObj-> [obj+0x40]                  -> Vec3*            (0x4e000f0)
//              [obj+0x31] byte written 1                        (0x4e00129)
//   rsi      -> RefCountedResource [rsi+0x00] vtable,
//              [rsi+0x08]/[rsi+0x0C] atomic refcounts          (0x4e001db..0x4e0023c)

struct Component;
struct ContextObj;

#pragma pack(push, 1)
struct Vec3 {
    float x;   // +0x00: float R/W
    float y;   // +0x04: float R/W
    float z;   // +0x08: float R/W
};
#pragma pack(pop)

struct Entity;

#pragma pack(push, 1)
struct EntityRef {
    Entity* entity;   // +0x00: Entity* R  (0x4e000a5 mov rax,[r8])
};
#pragma pack(pop)

#pragma pack(push, 1)
struct Entity {
    std::uint8_t pad0x00[0x18];
    Component* component;   // +0x18: Component* R (0x4e000b1 mov rax,[rax+0x18])
};
#pragma pack(pop)

#pragma pack(push, 1)
struct Component {
    std::uint32_t field00;      // +0x00: dword R (0x4e000dd mov ecx,[rax])
    std::uint32_t field04;      // +0x04: dword R (0x4e000df mov eax,[rax+4])
    std::uint8_t pad0x08[0x0C]; // +0x08..+0x13
    std::uint32_t flags14;      // +0x14: dword R (0x4e000d5 mov ecx,[rax+0x14])
    std::uint8_t pad0x18[0x2C]; // +0x18..+0x43
    std::uint8_t flag44;        // +0x44: byte R  (0x4e000cb cmp byte [rax+0x44],0xFF)
    std::uint8_t pad0x45[0x23]; // +0x45..+0x67
    std::uint8_t flag68;        // +0x68: byte R  (0x4e000ba cmp byte [rax+0x68],1)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct ContextObj {
    std::uint8_t pad0x00[0x31]; // +0x00..+0x30
    std::uint8_t flag31;        // +0x31: byte W (0x4e00129 mov byte [rax+0x31],1)
    std::uint8_t pad0x32[0x0E]; // +0x32..+0x3F
    Vec3* posPtr;               // +0x40: Vec3* R (0x4e000f0 mov rcx,[rax+0x40])
};
#pragma pack(pop)

#pragma pack(push, 1)
struct RenderContext {
    std::uint8_t pad0x00[0x20]; // +0x00..+0x1F
    ContextObj* obj20;          // +0x20: ContextObj* R (0x4e000ec mov rax,[rdx+0x20])
};
#pragma pack(pop)

#pragma pack(push, 1)
struct RefCountedResource {
    void** vtable;              // +0x00: vtable R  (0x4e001e1/0x4e0021d mov rax,[rsi])
    std::uint32_t refCount1;    // +0x08: atomic dword RW
    std::uint32_t refCount2;    // +0x0C: atomic dword RW
};
#pragma pack(pop)

static_assert(offsetof(Vec3, x) == 0x0, "Vec3 x offset");
static_assert(offsetof(Vec3, y) == 0x4, "Vec3 y offset");
static_assert(offsetof(Vec3, z) == 0x8, "Vec3 z offset");
static_assert(sizeof(Vec3) >= 0xC, "Vec3 sizeof");

static_assert(offsetof(EntityRef, entity) == 0x0, "EntityRef entity offset");
static_assert(sizeof(EntityRef) >= 0x8, "EntityRef sizeof");

static_assert(offsetof(Entity, component) == 0x18, "Entity component offset");
static_assert(sizeof(Entity) >= 0x20, "Entity sizeof");

static_assert(offsetof(Component, field00) == 0x0, "Component field00 offset");
static_assert(offsetof(Component, field04) == 0x4, "Component field04 offset");
static_assert(offsetof(Component, flags14) == 0x14, "Component flags14 offset");
static_assert(offsetof(Component, flag44) == 0x44, "Component flag44 offset");
static_assert(offsetof(Component, flag68) == 0x68, "Component flag68 offset");
static_assert(sizeof(Component) >= 0x69, "Component sizeof");

static_assert(offsetof(ContextObj, flag31) == 0x31, "ContextObj flag31 offset");
static_assert(offsetof(ContextObj, posPtr) == 0x40, "ContextObj posPtr offset");
static_assert(sizeof(ContextObj) >= 0x48, "ContextObj sizeof");

static_assert(offsetof(RenderContext, obj20) == 0x20, "RenderContext obj20 offset");
static_assert(sizeof(RenderContext) >= 0x28, "RenderContext sizeof");

static_assert(offsetof(RefCountedResource, vtable) == 0x0, "RefCountedResource vtable offset");
static_assert(offsetof(RefCountedResource, refCount1) == 0x8, "RefCountedResource refCount1 offset");
static_assert(offsetof(RefCountedResource, refCount2) == 0xC, "RefCountedResource refCount2 offset");
static_assert(sizeof(RefCountedResource) >= 0x10, "RefCountedResource sizeof");

// x64 Microsoft ABI: RCX=a1 (unused), RDX=RenderContext*, R8=EntityRef*, R9D=arg4.
// Return is the value left in EAX (the vtable[1] result on the global path, 1 on
// the entity path).
std::uintptr_t sub_4e00090(void* unused1, RenderContext* ctx, EntityRef* entRef, std::uint32_t arg4);

} // namespace native::helpers
