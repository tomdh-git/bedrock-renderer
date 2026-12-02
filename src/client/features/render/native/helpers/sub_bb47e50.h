#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed layouts for sub_bb47e50, derived from the disassembly of
// [0xbb47e50, 0xbb480a3). Offsets/widths/signedness come from the instruction
// operands; the structs are packed so offsetof() equals the observed offset.
// sizeof is a lower bound because the real objects may add alignment padding.

#pragma pack(push, 1)

// The iteration element produced by sub_bc0e8f0 (stride 0x18).
struct sub_bb47e50_RangeElement {
    std::uint8_t pad0x00[0x8];
    void* objectA;   // +0x08: object with flags/index
    void* objectB;   // +0x10: object with the record array
};

// The range holder written by sub_bc0e8f0; its begin/end are at +0x10/+0x18.
struct sub_bb47e50_RangeHolder {
    std::uint8_t pad0x00[0x10];
    sub_bb47e50_RangeElement* begin;   // +0x10
    sub_bb47e50_RangeElement* end;     // +0x18
    std::uint8_t pad0x20[0x8];
};

// Object referenced by RangeElement::objectA.
struct sub_bb47e50_ObjectA {
    std::uint8_t pad0x00[0x0A];
    std::uint8_t flags;        // +0x0A: tested against 0x8
    std::uint8_t pad0x0B[0xAB];
    std::uint16_t index;       // +0xB6: scaled by 0x40
};

// Object referenced by RangeElement::objectB.
struct sub_bb47e50_ObjectB {
    std::uint8_t pad0x00[0xC0];
    void* array;               // +0xC0: base of the record array
};

// The 0x40-byte record selected by the computed index.
struct sub_bb47e50_Record {
    void* ptr0;                // +0x00: intrusive pointee
    void* ctrl0;               // +0x08: control block for ptr0
    void* ptr1;                // +0x10: functor pointee
    void* ctrl1;               // +0x18: control block for ptr1
    std::uint64_t payload20[2];// +0x20: 16 bytes copied into the functor
    std::uint64_t payload30;   // +0x30: 8 bytes copied into the functor
    std::uint32_t id38;        // +0x38: compared with a0
    std::uint8_t id3c;         // +0x3C: compared with a2
};

// Intrusive header of the object reached through Record::ptr0.
struct sub_bb47e50_Intrusive {
    std::uint8_t pad0x00[0x10];
    std::uint16_t refs;        // +0x10: 16-bit refcount
    std::uint8_t flags12;      // +0x12: bit0 selects the extra dispatch
};

// Shared-pointer control block used by Record::ctrl0/ctrl1 and the functor.
struct sub_bb47e50_ControlBlock {
    void** vtable;             // +0x00: slot0 = destroying dtor, slot1 = deleting dtor
    std::uint32_t strong;      // +0x08: strong refcount
    std::uint32_t weak;        // +0x0C: weak refcount
};

// The argument functor passed to sub_bb48140.
struct sub_bb47e50_MatchFunctor {
    void* ptr;                 // +0x00
    void* ctrl;                // +0x08
    std::uint64_t payload[2];  // +0x10
    std::uint64_t extra;       // +0x20
};

// A shared-pointer pair used when building the sub_bc0ed50 arguments.
struct sub_bb47e50_SharedPair {
    void* ptr;                 // +0x00
    void* ctrl;                // +0x08
};

// The big context object passed as a1.
struct sub_bb47e50_Context {
    std::uint8_t pad0x00[0x9D0];
    std::uint8_t at9d0;        // +0x9D0: address taken as an argument
    std::uint8_t pad0x9D1[0xA7];
    void* ptrA78;              // +0xA78: dereferenced, then +0x40
};

// The object passed as the 9th argument (stack slot [rbp+0xB0]).
struct sub_bb47e50_ScopedArg {
    std::uint8_t pad0x00[0x100];
    void* ptr100;              // +0x100: passed as rcx to sub_bc0ed50
};

#pragma pack(pop)

static_assert(offsetof(sub_bb47e50_RangeElement, objectA) == 0x08, "RangeElement.objectA");
static_assert(offsetof(sub_bb47e50_RangeElement, objectB) == 0x10, "RangeElement.objectB");

static_assert(offsetof(sub_bb47e50_RangeHolder, begin) == 0x10, "RangeHolder.begin");
static_assert(offsetof(sub_bb47e50_RangeHolder, end) == 0x18, "RangeHolder.end");

static_assert(offsetof(sub_bb47e50_ObjectA, flags) == 0x0A, "ObjectA.flags");
static_assert(offsetof(sub_bb47e50_ObjectA, index) == 0xB6, "ObjectA.index");

static_assert(offsetof(sub_bb47e50_ObjectB, array) == 0xC0, "ObjectB.array");

static_assert(offsetof(sub_bb47e50_Record, ptr0) == 0x00, "Record.ptr0");
static_assert(offsetof(sub_bb47e50_Record, ctrl0) == 0x08, "Record.ctrl0");
static_assert(offsetof(sub_bb47e50_Record, ptr1) == 0x10, "Record.ptr1");
static_assert(offsetof(sub_bb47e50_Record, ctrl1) == 0x18, "Record.ctrl1");
static_assert(offsetof(sub_bb47e50_Record, payload20) == 0x20, "Record.payload20");
static_assert(offsetof(sub_bb47e50_Record, payload30) == 0x30, "Record.payload30");
static_assert(offsetof(sub_bb47e50_Record, id38) == 0x38, "Record.id38");
static_assert(offsetof(sub_bb47e50_Record, id3c) == 0x3C, "Record.id3c");

static_assert(offsetof(sub_bb47e50_Intrusive, refs) == 0x10, "Intrusive.refs");
static_assert(offsetof(sub_bb47e50_Intrusive, flags12) == 0x12, "Intrusive.flags12");

static_assert(offsetof(sub_bb47e50_ControlBlock, vtable) == 0x00, "ControlBlock.vtable");
static_assert(offsetof(sub_bb47e50_ControlBlock, strong) == 0x08, "ControlBlock.strong");
static_assert(offsetof(sub_bb47e50_ControlBlock, weak) == 0x0C, "ControlBlock.weak");

static_assert(offsetof(sub_bb47e50_MatchFunctor, ptr) == 0x00, "MatchFunctor.ptr");
static_assert(offsetof(sub_bb47e50_MatchFunctor, ctrl) == 0x08, "MatchFunctor.ctrl");
static_assert(offsetof(sub_bb47e50_MatchFunctor, payload) == 0x10, "MatchFunctor.payload");
static_assert(offsetof(sub_bb47e50_MatchFunctor, extra) == 0x20, "MatchFunctor.extra");

static_assert(offsetof(sub_bb47e50_SharedPair, ptr) == 0x00, "SharedPair.ptr");
static_assert(offsetof(sub_bb47e50_SharedPair, ctrl) == 0x08, "SharedPair.ctrl");

static_assert(offsetof(sub_bb47e50_Context, at9d0) == 0x9D0, "Context.at9d0");
static_assert(offsetof(sub_bb47e50_Context, ptrA78) == 0xA78, "Context.ptrA78");

static_assert(offsetof(sub_bb47e50_ScopedArg, ptr100) == 0x100, "ScopedArg.ptr100");

// x64 Microsoft ABI: a0=r8d, a1=rdx, a2=r8d... (a0=ecx, a1=rdx, a2=r8d, a3=r9,
// then stack slots [rbp+0x90]..[rbp+0xB8] for a4..a9). The function returns void.
void sub_bb47e50(std::uint32_t a0, void* a1, std::uint32_t a2, void* a3,
                 void* a4, void* a5, void* a6, void* a7,
                 void* a8, void* a9);

} // namespace native::helpers
