#pragma once

namespace native::helpers {

// Typed state layout for sub_bc71140 [0xbc71140, 0xbc71375), Minecraft Windows
// 1.26.62.01. Every struct is packed so each declared field sits exactly at its
// observed offset; the offsets and widths come straight from the instruction
// operands. Field names are descriptive. Only fields that are actually read or
// written are declared, each with an offsetof static_assert below.

// a0 / self (base register rdi): context object.
#pragma pack(push, 1)
struct Ctx {
    std::uint8_t pad0[0x1cfd0c8];   // +0x00..+0x1cfd0c7 padding (no observed access)
    void* bufferObject;             // +0x1cfd0c8  R (0xbc71273 mov r14,[rdi+0x1CFD0C8])
};
#pragma pack(pop)

// Array element (base register r13 = self + 0x1E7DAD8 + index*0x28).
#pragma pack(push, 1)
struct Elem {
    void* resource;                 // +0x00  R/W (0xbc7119d R, 0xbc711d1 W, 0xbc71210 R, 0xbc71266 W)
    std::uint32_t count;            // +0x08  R/W (0xbc711d5 W, 0xbc71204 R, 0xbc7124d W)
};
#pragma pack(pop)

// Buffer object (base register r14 = *(Ctx::bufferObject)).
#pragma pack(push, 1)
struct BufferObj {
    std::uint8_t pad0[0xdc5818];    // +0x00..+0xdc5817 padding (no observed access)
    std::uint32_t cursor;           // +0xdc5818  R/W (0xbc7127e R, 0xbc712b1 W, ... 0xbc71353 RW)
    std::uint8_t pad1[0x4];         // +0xdc581c..+0xdc581f padding (no observed access)
    std::uint8_t buffer;            // +0xdc5820  buffer base (0xbc7129d lea rdi,[r14+0xDC5820])
};
#pragma pack(pop)

// Renderer interface global (base register rcx = gameData(0x12ADF800)).
#pragma pack(push, 1)
struct GlobalObj {
    void* vtable;                   // +0x00  R (0xbc711a1, 0xbc7121b mov rax,[rcx])
};
#pragma pack(pop)

// Virtual table of GlobalObj (base register rax = *GlobalObj).
#pragma pack(push, 1)
struct Vtable {
    std::uint8_t pad0[0x8];         // +0x00..+0x07 padding (slot 0 not accessed)
    void* slot1;                    // +0x08  R (0xbc711a4, 0xbc7121e mov rax,[rax+8])
};
#pragma pack(pop)

static_assert(offsetof(Ctx, bufferObject) == 0x1cfd0c8, "Ctx::bufferObject at +0x1cfd0c8");
static_assert(sizeof(Ctx) >= 0x1cfd0d0, "Ctx sizeof lower bound");

static_assert(offsetof(Elem, resource) == 0x0, "Elem::resource at +0x00");
static_assert(offsetof(Elem, count) == 0x8, "Elem::count at +0x08");
static_assert(sizeof(Elem) >= 0xc, "Elem sizeof lower bound");

static_assert(offsetof(BufferObj, cursor) == 0xdc5818, "BufferObj::cursor at +0xdc5818");
static_assert(offsetof(BufferObj, buffer) == 0xdc5820, "BufferObj::buffer at +0xdc5820");
static_assert(sizeof(BufferObj) >= 0xdc5821, "BufferObj sizeof lower bound");

static_assert(offsetof(GlobalObj, vtable) == 0x0, "GlobalObj::vtable at +0x00");
static_assert(sizeof(GlobalObj) >= 0x8, "GlobalObj sizeof lower bound");

static_assert(offsetof(Vtable, slot1) == 0x8, "Vtable::slot1 at +0x08");
static_assert(sizeof(Vtable) >= 0x10, "Vtable sizeof lower bound");

// Source descriptor is native::SrcDesc, declared in sub_ebce650.h (included by the .cpp).
// Its fields: ptr @ +0x00 (char*), maxlen @ +0x08 (int32).

// x64 Microsoft ABI signature, recovered from the prologue and the final tail call:
//   rcx = self (a0), edx = index (a1), r8 = a2 (native::SrcDesc*).
// The function returns rax = sub_ebdbf20(self + 0x1C0) (0xbc7135e call; 0xbc71374 ret).
std::uintptr_t sub_bc71140(void* self, std::uint32_t index, void* a2);

} // namespace native::helpers