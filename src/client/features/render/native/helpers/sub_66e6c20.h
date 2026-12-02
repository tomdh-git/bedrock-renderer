#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed layouts for sub_66e6c20 (0x66e6c20), Minecraft Windows 1.26.62.01.
// Offsets and widths come from the instruction operands; field names describe
// the role each field plays in this function.

// Source record passed in rdx at entry and the element layout of the small
// vector this function builds. Both are 0x20 bytes wide.
#pragma pack(push, 1)
struct sub_66e6c20_rdx {
    void* object;                  // +0x00 R 0x66e6c4c  payload pointer
    void* control;                 // +0x08 R 0x66e6c43  control block; refcount at +0xC
    std::uint64_t payload[2];      // +0x10 R 0x66e6c5b  two words copied verbatim
};
#pragma pack(pop)

// Intrusive refcounted control block addressed through rcx.
#pragma pack(push, 1)
struct sub_66e6c20_rcx {
    void** vtable;                 // +0x00 R 0x66e6cc9,0x66e6ced,0x66e6d0d  vtable base
    std::uint32_t pad0x08;         // +0x08 padding (no observed access)
    std::uint32_t refcount;        // +0x0c RW 0x66e6c57,0x66e6cc3,0x66e6d07  atomic refcount
};
#pragma pack(pop)

// Vtable entries fetched at [rax+off] after loading the control block vtable.
#pragma pack(push, 1)
struct sub_66e6c20_rax {
    void* slot0;                   // +0x00 R 0x66e6cad (NOP operand, no real access)
    void* slot1;                   // +0x08 R 0x66e6ccc,0x66e6d10  destructor
    void* slot2;                   // +0x10 R 0x66e6cf0  deallocate
};
#pragma pack(pop)

// Stack small vector: data/size/capacity followed by one inline element slot.
struct sub_66e6c20_vec {
    void* data;                    // +0x00 begin pointer
    std::uint32_t size;            // +0x08 element count
    std::uint32_t capacity;        // +0x0c element capacity
    alignas(16) std::uint8_t inline_storage[0x20]; // +0x10 one 0x20-byte element
};

// Frame pointer used as the stack base; [rbp] holds the unwind sentinel.
#pragma pack(push, 1)
struct sub_66e6c20_rbp {
    std::uint64_t sentinel;        // +0x00 W 0x66e6c31
};
#pragma pack(pop)

// Stack-pointer-relative base slot from the prologue.
#pragma pack(push, 1)
struct sub_66e6c20_rsp {
    std::uint8_t pad0x00[0x70];
    std::uint8_t frame_base;       // +0x70 R 0x66e6c2c
};
#pragma pack(pop)

// offsetof layout checks for every field read or written by sub_66e6c20.
static_assert(offsetof(sub_66e6c20_rdx, object) == 0x0, "sub_0x66e6c20 rdx+0x0 field");
static_assert(offsetof(sub_66e6c20_rdx, control) == 0x8, "sub_0x66e6c20 rdx+0x8 field");
static_assert(offsetof(sub_66e6c20_rdx, payload) == 0x10, "sub_0x66e6c20 rdx+0x10 field");
static_assert(sizeof(sub_66e6c20_rdx) == 0x20, "sub_0x66e6c20 rdx element size");

static_assert(offsetof(sub_66e6c20_rcx, vtable) == 0x0, "sub_0x66e6c20 rcx+0x0 field");
static_assert(offsetof(sub_66e6c20_rcx, refcount) == 0xc, "sub_0x66e6c20 rcx+0xc field");
static_assert(sizeof(sub_66e6c20_rcx) >= 0x10, "sub_0x66e6c20 rcx size lower bound");

static_assert(offsetof(sub_66e6c20_rax, slot0) == 0x0, "sub_0x66e6c20 rax+0x0 field");
static_assert(offsetof(sub_66e6c20_rax, slot1) == 0x8, "sub_0x66e6c20 rax+0x8 field");
static_assert(offsetof(sub_66e6c20_rax, slot2) == 0x10, "sub_0x66e6c20 rax+0x10 field");

static_assert(offsetof(sub_66e6c20_vec, data) == 0x0, "sub_0x66e6c20 vec+0x0 field");
static_assert(offsetof(sub_66e6c20_vec, size) == 0x8, "sub_0x66e6c20 vec+0x8 field");
static_assert(offsetof(sub_66e6c20_vec, capacity) == 0xc, "sub_0x66e6c20 vec+0xc field");
static_assert(offsetof(sub_66e6c20_vec, inline_storage) == 0x10, "sub_0x66e6c20 vec+0x10 field");

static_assert(offsetof(sub_66e6c20_rbp, sentinel) == 0x0, "sub_0x66e6c20 rbp+0x0 field");
static_assert(offsetof(sub_66e6c20_rsp, frame_base) == 0x70, "sub_0x66e6c20 rsp+0x70 field");

// x64 Microsoft ABI: rcx = self (returned in rax), rdx = source record pointer.
void* sub_66e6c20(void* self, sub_66e6c20_rdx* a1);

} // namespace native::helpers
