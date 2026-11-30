#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Forward declarations
struct RefCountedObjectVTable;
struct RefCountedObject;
struct RangeElement;
struct FrameBuilder;

// RefCountedObject vtable (accessed via [rax] and [rax+8])
#pragma pack(push, 1)
struct RefCountedObjectVTable {
    void (*dtor0)(RefCountedObject*);  // +0x00: first destructor slot
    void (*dtor1)(RefCountedObject*);  // +0x08: second destructor slot
};
#pragma pack(pop)

// RefCountedObject (rbx/rax) - shared layout for both pointers in RangeElement
#pragma pack(push, 1)
struct RefCountedObject {
    RefCountedObjectVTable* vtable;    // +0x00: vtable pointer
    std::uint32_t refCount1;           // +0x08: primary refcount (atomic)
    std::uint32_t refCount2;           // +0x0C: secondary refcount (atomic)
    std::uint8_t pad0x10[0x2];         // +0x10..0x11: padding
    std::uint8_t flag12;               // +0x12: byte flag (atomic xchg)
    std::uint8_t pad0x13[0x5];         // +0x13..0x17: padding
    void* data18;                      // +0x18: pointer passed to sub_c2968c0
};
#pragma pack(pop)

// Range element (r14) - pair of RefCountedObject pointers
#pragma pack(push, 1)
struct RangeElement {
    RefCountedObject* primaryObject;   // +0x00: object with data18/flag12
    RefCountedObject* refcountedData;  // +0x08: object with vtable/refcounts
};
#pragma pack(pop)

// FrameBuilder object (rcx) - manages a range of RangeElement
#pragma pack(push, 1)
struct FrameBuilder {
    RangeElement* begin;           // +0x00: begin of range
    RangeElement* end;             // +0x08: end of range
    std::uint8_t pad0x10[0x8];     // +0x10..0x17: padding
    std::uint64_t data18[2];       // +0x18: 16-byte data buffer (cleared on exit)
    std::uint64_t data28;          // +0x28: 8-byte data field (cleared on exit)
};
#pragma pack(pop)

// Local struct on stack at rbp-0x50 (r12) - written in block 12, never read
#pragma pack(push, 1)
struct FrameBuilderLocal {
    std::uint64_t field0;              // +0x00
    std::uint8_t pad0x08[0x10];        // +0x08..0x17
    std::uint64_t data18[2];           // +0x18: zeroed (16 bytes)
    std::uint64_t field28;             // +0x28: zeroed
    std::uint8_t pad0x30[0x38];        // +0x30..0x67
    std::uint64_t data68[2];           // +0x68: zeroed (16 bytes)
    std::uint8_t pad0x78[0x10];        // +0x78..0x87
    std::uint64_t data88[2];           // +0x88: zeroed (16 bytes)
};
#pragma pack(pop)

// Stack frame locals (rbp-relative positive offsets)
#pragma pack(push, 1)
struct FrameBuilderStackFrame {
    std::uint8_t pad0x00[0x10];        // +0x00..0x0F
    std::uint8_t byte10;               // +0x10: zeroed in block 12
    std::uint8_t pad0x11[0x17];        // +0x11..0x27
    std::uint64_t xaddResult;          // +0x28: result of atomic xadd on global counter
    std::uint8_t pad0x30[0x18];        // +0x30..0x47
    std::uint32_t dword48;             // +0x48: set to 0xFFFFFFFF
    std::uint8_t pad0x4C[0x4];         // +0x4C..0x4F
    void* savedXmmOrPtr50;             // +0x50: low 8 bytes of saved element (primaryObject)
    void* savedPtr58;                  // +0x58: high 8 bytes of saved element (refcountedData)
    std::uint8_t pad0x60[0x8];         // +0x60..0x67
    std::int64_t int64_68;             // +0x68: initialized to -1
    std::uint8_t xmm6Save70;           // +0x70: xmm6 save (low byte)
};
#pragma pack(pop)

// Static assertions for FrameBuilder
static_assert(offsetof(FrameBuilder, begin) == 0x0);
static_assert(offsetof(FrameBuilder, end) == 0x8);
static_assert(offsetof(FrameBuilder, data18) == 0x18);
static_assert(offsetof(FrameBuilder, data28) == 0x28);
static_assert(sizeof(FrameBuilder) >= 0x30);

// Static assertions for RangeElement
static_assert(offsetof(RangeElement, primaryObject) == 0x0);
static_assert(offsetof(RangeElement, refcountedData) == 0x8);
static_assert(sizeof(RangeElement) >= 0x10);

// Static assertions for RefCountedObjectVTable
static_assert(offsetof(RefCountedObjectVTable, dtor0) == 0x0);
static_assert(offsetof(RefCountedObjectVTable, dtor1) == 0x8);
static_assert(sizeof(RefCountedObjectVTable) >= 0x10);

// Static assertions for RefCountedObject
static_assert(offsetof(RefCountedObject, vtable) == 0x0);
static_assert(offsetof(RefCountedObject, refCount1) == 0x8);
static_assert(offsetof(RefCountedObject, refCount2) == 0xC);
static_assert(offsetof(RefCountedObject, flag12) == 0x12);
static_assert(offsetof(RefCountedObject, data18) == 0x18);
static_assert(sizeof(RefCountedObject) >= 0x20);

// Static assertions for FrameBuilderLocal
static_assert(offsetof(FrameBuilderLocal, field0) == 0x0);
static_assert(offsetof(FrameBuilderLocal, data18) == 0x18);
static_assert(offsetof(FrameBuilderLocal, field28) == 0x28);
static_assert(offsetof(FrameBuilderLocal, data68) == 0x68);
static_assert(offsetof(FrameBuilderLocal, data88) == 0x88);
static_assert(sizeof(FrameBuilderLocal) >= 0x98);

// Static assertions for FrameBuilderStackFrame
static_assert(offsetof(FrameBuilderStackFrame, byte10) == 0x10);
static_assert(offsetof(FrameBuilderStackFrame, xaddResult) == 0x28);
static_assert(offsetof(FrameBuilderStackFrame, dword48) == 0x48);
static_assert(offsetof(FrameBuilderStackFrame, savedXmmOrPtr50) == 0x50);
static_assert(offsetof(FrameBuilderStackFrame, savedPtr58) == 0x58);
static_assert(offsetof(FrameBuilderStackFrame, int64_68) == 0x68);
static_assert(offsetof(FrameBuilderStackFrame, xmm6Save70) == 0x70);
static_assert(sizeof(FrameBuilderStackFrame) >= 0x71);

// Callee forward declarations (signatures from call sites)
extern "C" void sub_c2968c0(void* rcx, std::uint16_t* rdx);
extern "C" void sub_c2965e0(std::uint16_t* rcx);
extern "C" uintptr_t sub_6ae330(void* rcx);

// Function signature: exact x64 Microsoft ABI, returns sub_6ae330's result
uintptr_t sub_67bfe80(FrameBuilder* self);

} // namespace native::helpers