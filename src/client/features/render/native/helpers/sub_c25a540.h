#pragma once

#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_c25a540, reverse-engineered from the disassembly
// of [0xc25a540, 0xc25a829), Minecraft Windows 1.26.62.01. Offsets and widths
// come straight from the instruction operands; field names match the observed
// accesses. Packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. sizeof is a lower bound only.

// Base register rcx (self): slot holding the retained object pointer. [self] is
// the object (vtable at +0, 32-bit atomic refcount at +8, weak at +0xc).
#pragma pack(push, 1)
struct sub_c25a540_rcx {
    void* object;             // +0x00: void* R  object pointer (vtable read at 0xc25a6e9)
    std::uint32_t ref_count;  // +0x08: std::uint32_t RW atomic refcount (0xc25a6e1)
    std::uint32_t weak_count; // +0x0c: std::uint32_t RW atomic weak refcount
};
#pragma pack(pop)

// Base register rdx: output buffer (16-byte pair)
#pragma pack(push, 1)
struct sub_c25a540_rdx {
    std::uint64_t out_value[2]; // +0x00: std::uint64_t[2] W 16-byte output pair
};
#pragma pack(pop)

// Base register r8: input object
#pragma pack(push, 1)
struct sub_c25a540_r8 {
    std::uint8_t pad0x00[0x38]; // +0x00..+0x37 padding (no observed access)
    void* next;                 // +0x38: void* R/W input->f38 chain pointer
};
#pragma pack(pop)

// Heap objects obj1 (0x38 bytes) and obj2 (0x58 bytes)
#pragma pack(push, 1)
struct sub_c25a540_rax {
    void* vtable;             // +0x00: void* R  vtable pointer
    std::uint32_t ref_count;  // +0x08: std::uint32_t RW atomic refcount
    std::uint32_t weak_count; // +0x0c: std::uint32_t RW atomic weak refcount
    std::uint64_t data[2];    // +0x10: std::uint64_t[2] W 16-byte payload
    std::uint8_t pad0x20[0x10]; // +0x20..+0x2f padding (no observed access)
    std::uint8_t flag;        // +0x30: std::uint8_t W flag byte
    std::uint8_t pad0x31[0xf]; // +0x31..+0x3f padding
    std::uint64_t f40;        // +0x40: std::uint64_t W obj2: stored pointer
    std::uint64_t f48;        // +0x48: std::uint64_t W obj2: obj1 + 0x10
    std::uint64_t f50;        // +0x50: std::uint64_t W obj2: obj1 back pointer
};
#pragma pack(pop)

// Base register rbp: stack frame slots
#pragma pack(push, 1)
struct sub_c25a540_rbp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding
    void* tempPtr;                // +0x20: void* R/W temp pointer
    void* objSlot[2];             // +0x28: void*[2] R/W obj1+0x10 then obj1
    void* selfVtableSlot;         // +0x38: void* W self->vtable
    std::uint64_t outPair[2];     // +0x40: std::uint64_t[2] R/W 16-byte xmm slot
    void* savedObj1;              // +0x50: void* R/W obj1 + 0x10
    void* savedObj2;              // +0x58: void* R/W obj1
    std::uint8_t pad0x60[0x8];    // +0x60..+0x67 padding
    std::uint64_t stackCookie;    // +0x68: std::uint64_t W stack cookie
    std::uint8_t savedXmm6[16];   // +0x70: std::uint8_t[16] R/W saved xmm6
};
#pragma pack(pop)

static_assert(offsetof(sub_c25a540_rcx, object) == 0x0, "sub_0xc25a540 rcx+0x0 field");
static_assert(offsetof(sub_c25a540_rcx, ref_count) == 0x8, "sub_0xc25a540 rcx+0x8 field");
static_assert(offsetof(sub_c25a540_rcx, weak_count) == 0xc, "sub_0xc25a540 rcx+0xc field");
static_assert(sizeof(sub_c25a540_rcx) >= 0x10, "sub_0xc25a540 rcx sizeof lower bound");

static_assert(offsetof(sub_c25a540_rdx, out_value) == 0x0, "sub_0xc25a540 rdx+0x0 field");
static_assert(sizeof(sub_c25a540_rdx) >= 0x10, "sub_0xc25a540 rdx sizeof lower bound");

static_assert(offsetof(sub_c25a540_r8, next) == 0x38, "sub_0xc25a540 r8+0x38 field");
static_assert(sizeof(sub_c25a540_r8) >= 0x40, "sub_0xc25a540 r8 sizeof lower bound");

static_assert(offsetof(sub_c25a540_rax, vtable) == 0x0, "sub_0xc25a540 rax+0x0 field");
static_assert(offsetof(sub_c25a540_rax, ref_count) == 0x8, "sub_0xc25a540 rax+0x8 field");
static_assert(offsetof(sub_c25a540_rax, weak_count) == 0xc, "sub_0xc25a540 rax+0xc field");
static_assert(offsetof(sub_c25a540_rax, data) == 0x10, "sub_0xc25a540 rax+0x10 field");
static_assert(offsetof(sub_c25a540_rax, flag) == 0x30, "sub_0xc25a540 rax+0x30 field");
static_assert(offsetof(sub_c25a540_rax, f40) == 0x40, "sub_0xc25a540 rax+0x40 field");
static_assert(offsetof(sub_c25a540_rax, f48) == 0x48, "sub_0xc25a540 rax+0x48 field");
static_assert(offsetof(sub_c25a540_rax, f50) == 0x50, "sub_0xc25a540 rax+0x50 field");
static_assert(sizeof(sub_c25a540_rax) >= 0x58, "sub_0xc25a540 rax sizeof lower bound");

static_assert(offsetof(sub_c25a540_rbp, tempPtr) == 0x20, "sub_0xc25a540 rbp+0x20 field");
static_assert(offsetof(sub_c25a540_rbp, objSlot) == 0x28, "sub_0xc25a540 rbp+0x28 field");
static_assert(offsetof(sub_c25a540_rbp, selfVtableSlot) == 0x38, "sub_0xc25a540 rbp+0x38 field");
static_assert(offsetof(sub_c25a540_rbp, outPair) == 0x40, "sub_0xc25a540 rbp+0x40 field");
static_assert(offsetof(sub_c25a540_rbp, savedObj1) == 0x50, "sub_0xc25a540 rbp+0x50 field");
static_assert(offsetof(sub_c25a540_rbp, savedObj2) == 0x58, "sub_0xc25a540 rbp+0x58 field");
static_assert(offsetof(sub_c25a540_rbp, stackCookie) == 0x68, "sub_0xc25a540 rbp+0x68 field");
static_assert(offsetof(sub_c25a540_rbp, savedXmm6) == 0x70, "sub_0xc25a540 rbp+0x70 field");
static_assert(sizeof(sub_c25a540_rbp) >= 0x80, "sub_0xc25a540 rbp sizeof lower bound");

// Signature (x64 Microsoft ABI)
// rcx = self (sub_c25a540_rcx*), rdx = output buffer (sub_c25a540_rdx*), r8 = input object (sub_c25a540_r8*)
// Returns pointer to output buffer (rdx)
sub_c25a540_rdx* sub_c25a540(sub_c25a540_rcx* self, sub_c25a540_rdx* output, sub_c25a540_r8* input);

} // namespace native::helpers
