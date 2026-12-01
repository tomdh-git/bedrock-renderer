#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_67bf2c0, reverse-engineered from the disassembly
// of [0x67bf2c0, 0x67bf520), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Element structure: 16 bytes, contains a pointer and a refcounted pointer
#pragma pack(push, 1)
struct FrameElement {
    std::uint64_t ptr;        // +0x00: pointer to data
    std::uint64_t refCounted; // +0x08: pointer to refcounted object (has vtable, strong/weak counts)
};
#pragma pack(pop)

// Refcounted object layout (referenced by FrameElement::refCounted)
#pragma pack(push, 1)
struct RefCountedObject {
    void* vtable;             // +0x00: vtable pointer
    volatile long strongRefCount;  // +0x08: strong reference count (atomic)
    volatile long weakRefCount;    // +0x0c: weak reference count (atomic)
};
#pragma pack(pop)

// Allocator vtable structure (at 0x1233E1A8)
#pragma pack(push, 1)
struct AllocatorVTable {
    void* destroy;            // +0x00: destructor
    void* deallocate;         // +0x08: deallocate
    void* allocate;           // +0x10: allocate (slot 2)
};
#pragma pack(pop)

// Stack frame layout for sub_67bf2c0
// After prologue: rsp points to frame base, rbp = rsp + 0x80
// Frame size = 0x1068
#pragma pack(push, 1)
struct StackFrame_67bf2c0 {
    std::uint8_t pad0x00[0x20];
    std::uint64_t f20;   // +0x20: rsp+0x20 = arg1 (count+1) for sub_67bf5b0
    std::uint64_t f28;   // +0x28: rsp+0x28 = arg2 (buffer) for sub_67bf5b0
    std::uint64_t f30;   // +0x30: rsp+0x30 = arg3 (count) for sub_67bf5b0
    std::uint8_t pad0x38[0x1018];  // padding to rbp+0xFD0 = rsp+0x1050
    std::uint64_t f1050; // +0x1050: rbp+0xFD0 = output from sub_67bf5b0
    std::uint8_t pad1058[0x8];     // padding to rbp+0xFE0 = rsp+0x1060
    std::uint64_t f1060; // +0x1060: rbp+0xFE0 = sentinel value (-1)
};
#pragma pack(pop)

static_assert(offsetof(StackFrame_67bf2c0, f20) == 0x20, "frame+0x20 field");
static_assert(offsetof(StackFrame_67bf2c0, f28) == 0x28, "frame+0x28 field");
static_assert(offsetof(StackFrame_67bf2c0, f30) == 0x30, "frame+0x30 field");
static_assert(offsetof(StackFrame_67bf2c0, f1050) == 0x1050, "frame+0x1050 field (rbp+0xFD0)");
static_assert(offsetof(StackFrame_67bf2c0, f1060) == 0x1060, "frame+0x1060 field (rbp+0xFE0)");
static_assert(sizeof(StackFrame_67bf2c0) >= 0x1068, "frame sizeof lower bound");

// Global allocator instance at 0x1233E1A8
inline AllocatorVTable*& g_allocator() {
    return *reinterpret_cast<AllocatorVTable**>(native::imageBase() + 0x1233E1A8);
}

// Boundary atomic helpers, matching the generated code sequence exactly.
static void atomicInc32(volatile long* p) {
    _InterlockedExchangeAdd(p, 1);
}
static bool atomicCmpXchg32(volatile long* p, long expected, long desired) {
    return _InterlockedCompareExchange(p, desired, expected) == expected;
}
static long atomicDec32(volatile long* p) {
    return _InterlockedDecrement(p);
}

// Callee declarations (already lifted)
extern "C" uintptr_t sub_67bf5b0(void* self, void* srcObj, void* destCursor, std::uint16_t r9w,
                                 void* outBuf, std::int64_t index, std::uint64_t count);
extern "C" void* sub_e9425f0(std::uint64_t size);

// CRT boundary: __chkstk
extern "C" void __chkstk(size_t size);

// Signature: sub_67bf2c0(void* firstElement, void* lastElement) -> void* (updated firstElement)
// Processes a range of FrameElement objects, releasing references and calling sub_67bf5b0
// for batch processing. Returns the updated firstElement cursor.
uintptr_t sub_67bf2c0(void* firstElement, void* lastElement);

} // namespace native::helpers