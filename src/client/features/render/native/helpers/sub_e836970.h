#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_e836970, reverse-engineered from the disassembly
// of [0xe836970, 0xe836ca4), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct RendererContextD3D12 {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint8_t stateFlags;      // +0x20: std::uint8_t RW  (R/W cited: 0xe836bf9:RW)
    std::uint8_t pad0x21[0x7];    // +0x21..+0x27 padding (no observed access)
    std::uint64_t resourcePtr;    // +0x28: std::uint64_t R  (R/W cited: 0xe836b17:R, 0xe836bbc:R)
    std::uint8_t versionCheck;    // +0x30: std::uint8_t R  (R/W cited: 0xe836b8c:R)
    std::uint8_t pad0x31[0xf];    // +0x31..+0x3f padding (no observed access)
    std::uint64_t callbackPtr;    // +0x40: std::uint64_t R  (R/W cited: 0xe836c05:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct OutputResource {
    void* vtable;                 // +0x00: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0xe836ae5:W, 0xe836b02:R, 0xe836bd0:W, 0xe836c02:R, 0xe836c4a:R)
    void* refCountOrNext;         // +0x08: void* R/W // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0xe836aed:W, 0xe836b0a:R, 0xe836b1b:R, 0xe836ba0:R, 0xe836bd3:W, 0xe836c5f:R)
    std::uint8_t typeFlags;       // +0x10: std::uint8_t W  (R/W cited: 0xe836bd7:W)
    std::uint8_t pad0x11[0x7];    // +0x11..+0x17 padding (no observed access)
    std::uint16_t index;          // +0x18: std::uint16_t W  (R/W cited: 0xe836bdb:W)
    // +0x19: std::uint8_t R  (R/W cited: 0xe836b2f:R, 0xe836b6e:R)   [overlaps index high byte]
    std::uint8_t pad0x1a[0x6];    // +0x1a..+0x1f padding (no observed access)
    std::uint8_t state;           // +0x20: std::uint8_t R/W  (R/W cited: 0xe836b78:R, 0xe836bc4:W)
    std::uint8_t pad0x21[0x7];    // +0x21..+0x27 padding (no observed access)
    std::uint8_t value;           // +0x28: std::uint8_t W  (R/W cited: 0xe836bc8:W)
    std::uint8_t pad0x29[0x7];    // +0x29..+0x2f padding (no observed access)
    std::uint8_t flag;            // +0x30: std::uint8_t W  (R/W cited: 0xe836bcc:W)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct InputResource {
    std::uint8_t pad0x00[0x19];   // +0x00..+0x18 padding (no observed access)
    std::uint8_t isActive;        // +0x19: std::uint8_t R  (R/W cited: 0xe836b22:R, 0xe836b5e:R)
    std::uint8_t pad0x1a[0x6];    // +0x1a..+0x1f padding (no observed access)
    void* vtable;                 // +0x20: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xe836b43:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct PoolObject {
    void* vtable;                 // +0x00: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0xe836a6a:W, 0xe836abd:W, 0xe836b9d:R, 0xe836c47:R, 0xe836c5c:R)
    void* refCount;               // +0x08: void* R/RW/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xe836a3a:R, 0xe836a5f:W, 0xe836a96:R, 0xe836ab2:W, 0xe836afe:RW, 0xe836c41:RW, 0xe836c56:RW)
    // +0x0c: std::uint32_t RW  (R/W cited: 0xe836c56:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t bounds0[2];     // +0x10: std::uint64_t[2] W  (R/W cited: 0xe836a7c:W)
    std::uint64_t bounds1[2];     // +0x20: std::uint64_t[2] W  (R/W cited: 0xe836a80:W)
    std::uint8_t pad0x30[0x10];   // +0x30..+0x3f padding (no observed access)
    void* vtable2;                // +0x40: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xe836a1d:R)
    std::uint8_t pad0x48[0x10];   // +0x48..+0x57 padding (no observed access)
    void* vtable3;                // +0x58: void* R // vtable-call slot(s) slot 0,slot 1,slot 8  (R/W cited: 0xe8369f9:R)
    std::uint8_t pad0x60[0x20];   // +0x60..+0x7f padding (no observed access)
    std::uint16_t index;          // +0x80: std::uint16_t R  (R/W cited: 0xe836c09:R)
    std::uint8_t pad0x82[0x6];    // +0x82..+0x87 padding (no observed access)
    std::uint8_t outputLinked;    // +0x88: std::uint8_t W  (R/W cited: 0xe836c19:W)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct StackFrame {
    std::uint64_t temp0[2];       // +0x00: std::uint64_t[2] R/W  (R/W cited: 0xe836a0a:R, 0xe836a0e:W, 0xe836a78:R, 0xe836b13:W)
    // +0x08: std::uint8_t W  (R/W cited: 0xe8369a7:W)   [subsumed by earlier field; overlapping access, no separate field]
    // +0x0c: std::uint32_t W  (R/W cited: 0xe8369ab:W)   [subsumed by earlier field; overlapping access, no separate field]
    void* allocatedObj;           // +0x10: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0xe836adb:W, 0xe836ae9:R, 0xe836b06:W, 0xe836bfe:R, 0xe836c20:R)
    std::uint64_t guardCookie;    // +0x18: std::uint64_t W  (R/W cited: 0xe83698f:W)
    std::uint8_t savedXmm6Low;    // +0x20: std::uint8_t R/W  (R/W cited: 0xe83698b:W, 0xe836c24:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct FirstAlloc {
    void* vtable;                 // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 8,slot 11  (R/W cited: 0xe8369f6:R, 0xe836a1a:R, 0xe836a37:R, 0xe836a93:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct StackArgs {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint8_t param2;          // +0x20: std::uint8_t W  (R/W cited: 0xe8369c6:W)
    std::uint8_t pad0x21[0x7];    // +0x21..+0x27 padding (no observed access)
    std::uint8_t param1;          // +0x28: std::uint8_t W  (R/W cited: 0xe8369c2:W)
    std::uint8_t pad0x29[0x7];    // +0x29..+0x2f padding (no observed access)
    std::uint32_t param3;         // +0x30: std::uint32_t W  (R/W cited: 0xe8369cb:W)
    std::uint8_t pad0x34[0x4c];   // +0x34..+0x7f padding (no observed access)
    std::uint8_t frameMarker;     // +0x80: std::uint8_t R  (R/W cited: 0xe836983:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(RendererContextD3D12, stateFlags) == 0x20, "sub_0xe836970 rcx+0x20 field");
static_assert(offsetof(RendererContextD3D12, resourcePtr) == 0x28, "sub_0xe836970 rcx+0x28 field");
static_assert(offsetof(RendererContextD3D12, versionCheck) == 0x30, "sub_0xe836970 rcx+0x30 field");
static_assert(offsetof(RendererContextD3D12, callbackPtr) == 0x40, "sub_0xe836970 rcx+0x40 field");
static_assert(sizeof(RendererContextD3D12) >= 0x48, "sub_0xe836970 rcx sizeof lower bound");

static_assert(offsetof(OutputResource, vtable) == 0x0, "sub_0xe836970 rdx+0x0 field");
static_assert(offsetof(OutputResource, refCountOrNext) == 0x8, "sub_0xe836970 rdx+0x8 field");
static_assert(offsetof(OutputResource, typeFlags) == 0x10, "sub_0xe836970 rdx+0x10 field");
static_assert(offsetof(OutputResource, index) == 0x18, "sub_0xe836970 rdx+0x18 field");
static_assert(offsetof(OutputResource, state) == 0x20, "sub_0xe836970 rdx+0x20 field");
static_assert(offsetof(OutputResource, value) == 0x28, "sub_0xe836970 rdx+0x28 field");
static_assert(offsetof(OutputResource, flag) == 0x30, "sub_0xe836970 rdx+0x30 field");
static_assert(sizeof(OutputResource) >= 0x31, "sub_0xe836970 rdx sizeof lower bound");

static_assert(offsetof(InputResource, isActive) == 0x19, "sub_0xe836970 r8+0x19 field");
static_assert(offsetof(InputResource, vtable) == 0x20, "sub_0xe836970 r8+0x20 field");
static_assert(sizeof(InputResource) >= 0x28, "sub_0xe836970 r8 sizeof lower bound");

static_assert(offsetof(PoolObject, vtable) == 0x0, "sub_0xe836970 rax+0x0 field");
static_assert(offsetof(PoolObject, refCount) == 0x8, "sub_0xe836970 rax+0x8 field");
static_assert(offsetof(PoolObject, bounds0) == 0x10, "sub_0xe836970 rax+0x10 field");
static_assert(offsetof(PoolObject, bounds1) == 0x20, "sub_0xe836970 rax+0x20 field");
static_assert(offsetof(PoolObject, vtable2) == 0x40, "sub_0xe836970 rax+0x40 field");
static_assert(offsetof(PoolObject, vtable3) == 0x58, "sub_0xe836970 rax+0x58 field");
static_assert(offsetof(PoolObject, index) == 0x80, "sub_0xe836970 rax+0x80 field");
static_assert(offsetof(PoolObject, outputLinked) == 0x88, "sub_0xe836970 rax+0x88 field");
static_assert(sizeof(PoolObject) >= 0x89, "sub_0xe836970 rax sizeof lower bound");

static_assert(offsetof(StackFrame, temp0) == 0x0, "sub_0xe836970 rbp+0x0 field");
static_assert(offsetof(StackFrame, allocatedObj) == 0x10, "sub_0xe836970 rbp+0x10 field");
static_assert(offsetof(StackFrame, guardCookie) == 0x18, "sub_0xe836970 rbp+0x18 field");
static_assert(offsetof(StackFrame, savedXmm6Low) == 0x20, "sub_0xe836970 rbp+0x20 field");
static_assert(sizeof(StackFrame) >= 0x21, "sub_0xe836970 rbp sizeof lower bound");

static_assert(offsetof(FirstAlloc, vtable) == 0x0, "sub_0xe836970 rbx+0x0 field");
static_assert(sizeof(FirstAlloc) >= 0x8, "sub_0xe836970 rbx sizeof lower bound");

static_assert(offsetof(StackArgs, param2) == 0x20, "sub_0xe836970 rsp+0x20 field");
static_assert(offsetof(StackArgs, param1) == 0x28, "sub_0xe836970 rsp+0x28 field");
static_assert(offsetof(StackArgs, param3) == 0x30, "sub_0xe836970 rsp+0x30 field");
static_assert(offsetof(StackArgs, frameMarker) == 0x80, "sub_0xe836970 rsp+0x80 field");
static_assert(sizeof(StackArgs) >= 0x81, "sub_0xe836970 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - exact argument and return types from disassembly:
// rcx = RendererContextD3D12* (self), rdx = OutputResource* (a1), r8 = uint32_t (a2, passed as edx)
// Returns PoolObject* (allocated object pointer in rax)
PoolObject* sub_e836970(RendererContextD3D12* self, OutputResource* a1, std::uint32_t a2);

} // namespace native::helpers