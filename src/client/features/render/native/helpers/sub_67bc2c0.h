#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_67bc2c0, reverse-engineered from the disassembly
// of [0x67bc2c0, 0x67bc3f7), Minecraft Windows 1.26.62.01. Offsets, widths and
// signedness come straight from the instruction operands; the field names
// describe the role each slot plays in this function.
// One struct per base register that is dereferenced (rcx/rbx/rdi/r14/rax/rsp).
// Every field is placed at its observed offset with offsetof() static_asserts.

// The object passed in rcx (`this`). It owns a list of 0x28-byte elements at
// +0xC0 and a separate allocation header at +0x08.
#pragma pack(push, 1)
struct sub_67bc2c0_rcx {
    std::uint8_t pad0x00[0x8];      // +0x00..+0x07 (no observed access)
    void* f08_bufferBegin;          // +0x08: buffer begin pointer (read at 0x67bc38e)
    std::uint8_t pad0x10[0x8];      // +0x10..+0x17 (cleared through the rdi view at 0x67bc3c6)
    std::uint64_t f18_bufferEnd;    // +0x18: buffer end address (read at 0x67bc396)
    std::uint8_t pad0x20[0x28];     // +0x20..+0x47 (no observed access)
    std::uint8_t f48_bufferMode;    // +0x48: mode byte compared with 1 (read at 0x67bc384)
    std::uint8_t pad0x49[0x77];     // +0x49..+0xbf (no observed access)
    void* fC0_listBegin;            // +0xC0: element list begin (read at 0x67bc30e)
    std::uint64_t fC8_listEnd;      // +0xC8: element list end (read at 0x67bc321)
    std::uint8_t pad0xD0[0x18];     // +0xD0..+0xe7 (list capacity cleared via the r14 view at 0x67bc37c)
    void* fE8_sharedObject;         // +0xE8: shared object pointer (read at 0x67bc2d7)
    std::uint8_t fF0_sharedKind;    // +0xF0: kind byte compared with 3 (read at 0x67bc2ce)
};
#pragma pack(pop)

// View of the element-list header at &a0->fC0 (r14 = a0 + 0xC0). The clear at
// 0x67bc375 zeroes the first 16 bytes and then the qword at +0x10.
#pragma pack(push, 1)
struct sub_67bc2c0_r14 {
    std::uint64_t f00_listBegin;    // +0x00 (a0+0xC0): list begin, cleared at 0x67bc378
    std::uint64_t f08_listEnd;      // +0x08 (a0+0xC8): list end, cleared at 0x67bc378
    std::uint64_t f10_listCapacity; // +0x10 (a0+0xD0): list capacity, cleared at 0x67bc37c
};
#pragma pack(pop)

// View of the vtable pointer loaded from a shared object (rax = [rdi]).
// Slot 0 is read at 0x67bc2ec/0x67bc351, slot 1 at 0x67bc301/0x67bc366.
#pragma pack(push, 1)
struct sub_67bc2c0_rax {
    void* f00_slot0;                // +0x00: vtable slot 0
    void* f08_slot1;                // +0x08: vtable slot 1
};
#pragma pack(pop)

// One element of the 0x28-byte list at a0+0xC0.
#pragma pack(push, 1)
struct sub_67bc2c0_rbx {
    std::uint8_t pad0x00[0x8];      // +0x00..+0x07 (no observed access)
    void* f08_object;               // +0x08: element's shared object (read at 0x67bc33f)
    std::uint8_t pad0x10[0x8];      // +0x10..+0x17 (no observed access)
    std::uint8_t f18_kind;          // +0x18: element kind compared with 2 (read at 0x67bc339)
};
#pragma pack(pop)

// View of the shared object (rdi = [a0+0xE8] or [rbx+0x08]) and, at a0+8, of the
// allocation header (rdi = a0+8). Both uses hit the same offsets: +0x00 is the
// vtable pointer / buffer begin, +0x08 and +0x0C are the two 32-bit reference
// counts (or part of the cleared header), +0x10 is a trailing qword / buffer end.
#pragma pack(push, 1)
struct sub_67bc2c0_rdi {
    void* f00_pointer;              // +0x00: vtable pointer / buffer begin (read at 0x67bc2e9/0x67bc2fe/0x67bc34e/0x67bc363/0x67bc38e; cleared at 0x67bc3c6)
    std::uint32_t f08_refCount;     // +0x08: strong reference count (lock dec at 0x67bc2e3/0x67bc348)
    std::uint32_t f0C_weakCount;    // +0x0C: weak reference count (lock dec at 0x67bc2f8/0x67bc35d)
    std::uint64_t f10_pointer;      // +0x10: trailing qword / buffer end (cleared at 0x67bc3c9)
};
#pragma pack(pop)

// Outgoing argument area at the error path (rsp+0x20 holds the 5th argument).
#pragma pack(push, 1)
struct sub_67bc2c0_rsp {
    std::uint8_t pad0x00[0x20];     // +0x00..+0x1f: shadow space
    std::uint64_t f20_arg5;         // +0x20: 5th outgoing argument slot, zeroed at 0x67bc3dd
};
#pragma pack(pop)

// Layout assertions: every field read or written has an offsetof static_assert.
static_assert(offsetof(sub_67bc2c0_rcx, f08_bufferBegin) == 0x8, "sub_0x67bc2c0 rcx+0x8 field");
static_assert(offsetof(sub_67bc2c0_rcx, f18_bufferEnd) == 0x18, "sub_0x67bc2c0 rcx+0x18 field");
static_assert(offsetof(sub_67bc2c0_rcx, f48_bufferMode) == 0x48, "sub_0x67bc2c0 rcx+0x48 field");
static_assert(offsetof(sub_67bc2c0_rcx, fC0_listBegin) == 0xc0, "sub_0x67bc2c0 rcx+0xc0 field");
static_assert(offsetof(sub_67bc2c0_rcx, fC8_listEnd) == 0xc8, "sub_0x67bc2c0 rcx+0xc8 field");
static_assert(offsetof(sub_67bc2c0_rcx, fE8_sharedObject) == 0xe8, "sub_0x67bc2c0 rcx+0xe8 field");
static_assert(offsetof(sub_67bc2c0_rcx, fF0_sharedKind) == 0xf0, "sub_0x67bc2c0 rcx+0xf0 field");
static_assert(sizeof(sub_67bc2c0_rcx) >= 0xf1, "sub_0x67bc2c0 rcx sizeof lower bound");

static_assert(offsetof(sub_67bc2c0_r14, f00_listBegin) == 0x0, "sub_0x67bc2c0 r14+0x0 field");
static_assert(offsetof(sub_67bc2c0_r14, f08_listEnd) == 0x8, "sub_0x67bc2c0 r14+0x8 field");
static_assert(offsetof(sub_67bc2c0_r14, f10_listCapacity) == 0x10, "sub_0x67bc2c0 r14+0x10 field");
static_assert(sizeof(sub_67bc2c0_r14) >= 0x18, "sub_0x67bc2c0 r14 sizeof lower bound");

static_assert(offsetof(sub_67bc2c0_rax, f00_slot0) == 0x0, "sub_0x67bc2c0 rax+0x0 field");
static_assert(offsetof(sub_67bc2c0_rax, f08_slot1) == 0x8, "sub_0x67bc2c0 rax+0x8 field");
static_assert(sizeof(sub_67bc2c0_rax) >= 0x10, "sub_0x67bc2c0 rax sizeof lower bound");

static_assert(offsetof(sub_67bc2c0_rbx, f08_object) == 0x8, "sub_0x67bc2c0 rbx+0x8 field");
static_assert(offsetof(sub_67bc2c0_rbx, f18_kind) == 0x18, "sub_0x67bc2c0 rbx+0x18 field");
static_assert(sizeof(sub_67bc2c0_rbx) >= 0x19, "sub_0x67bc2c0 rbx sizeof lower bound");

static_assert(offsetof(sub_67bc2c0_rdi, f00_pointer) == 0x0, "sub_0x67bc2c0 rdi+0x0 field");
static_assert(offsetof(sub_67bc2c0_rdi, f08_refCount) == 0x8, "sub_0x67bc2c0 rdi+0x8 field");
static_assert(offsetof(sub_67bc2c0_rdi, f0C_weakCount) == 0xc, "sub_0x67bc2c0 rdi+0xc field");
static_assert(offsetof(sub_67bc2c0_rdi, f10_pointer) == 0x10, "sub_0x67bc2c0 rdi+0x10 field");
static_assert(sizeof(sub_67bc2c0_rdi) >= 0x18, "sub_0x67bc2c0 rdi sizeof lower bound");

static_assert(offsetof(sub_67bc2c0_rsp, f20_arg5) == 0x20, "sub_0x67bc2c0 rsp+0x20 field");
static_assert(sizeof(sub_67bc2c0_rsp) >= 0x28, "sub_0x67bc2c0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx carries the object pointer (0x67bc2c0
// mov rsi,rcx). Every caller discards the result (e.g. 0x67baa43 call 0x67BC2C0
// followed by the epilogue at 0x67baa49), and the epilogue at 0x67bc3d1 never
// writes rax, so the function returns void.
void sub_67bc2c0(void* self);

} // namespace native::helpers
