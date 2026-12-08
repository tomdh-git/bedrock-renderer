#pragma once

namespace native::helpers {

// RefCountedObject - reference counted object with vtable and two refcounts
// Base register: rsi (dereferenced in this function)
#pragma pack(push, 1)
struct RefCountedObject {
    void* vtable;           // +0x00: vtable pointer (read for virtual calls at slots 0 and 1)
    uint32_t strongRefCount; // +0x08: strong reference count (atomic dec/inc)
    uint32_t weakRefCount;   // +0x0C: weak reference count (atomic dec)
};
#pragma pack(pop)

// SourceData - input data structure at r8 (two qwords)
#pragma pack(push, 1)
struct SourceData {
    void* data0;                 // +0x00: first qword
    RefCountedObject* data1;     // +0x08: second qword, pointer to RefCountedObject
};
#pragma pack(pop)

// TempObject - temporary object accessed via rax (e.g., *rdx)
#pragma pack(push, 1)
struct TempObject {
    void* vtable[2];      // +0x00: vtable slots 0 and 1
    uint8_t tag;          // +0x10: state tag
};
#pragma pack(pop)

// SmartPointer - smart pointer / handle at rdi
#pragma pack(push, 1)
struct SmartPointer {
    void* ptr;                    // +0x00: stored pointer (or first data qword)
    RefCountedObject* obj;        // +0x08: pointer to RefCountedObject
    uint8_t tag;                  // +0x10: state tag
};
#pragma pack(pop)

// SmartPointerContainer - container at rdx holding a SmartPointer*
#pragma pack(push, 1)
struct SmartPointerContainer {
    SmartPointer* smartPtr;       // +0x00: pointer to SmartPointer
};
#pragma pack(pop)

// sizeof lower bounds
static_assert(offsetof(RefCountedObject, vtable) == 0x0, "RefCountedObject vtable offset");
static_assert(offsetof(RefCountedObject, strongRefCount) == 0x8, "RefCountedObject strongRefCount offset");
static_assert(offsetof(RefCountedObject, weakRefCount) == 0xC, "RefCountedObject weakRefCount offset");
static_assert(sizeof(RefCountedObject) >= 0x10, "RefCountedObject sizeof lower bound");

static_assert(offsetof(SourceData, data0) == 0x0, "SourceData data0 offset");
static_assert(offsetof(SourceData, data1) == 0x8, "SourceData data1 offset");
static_assert(sizeof(SourceData) >= 0x10, "SourceData sizeof lower bound");

static_assert(offsetof(TempObject, vtable) == 0x0, "TempObject vtable offset");
static_assert(offsetof(TempObject, tag) == 0x10, "TempObject tag offset");
static_assert(sizeof(TempObject) >= 0x11, "TempObject sizeof lower bound");

static_assert(offsetof(SmartPointer, ptr) == 0x0, "SmartPointer ptr offset");
static_assert(offsetof(SmartPointer, obj) == 0x8, "SmartPointer obj offset");
static_assert(offsetof(SmartPointer, tag) == 0x10, "SmartPointer tag offset");
static_assert(sizeof(SmartPointer) >= 0x11, "SmartPointer sizeof lower bound");

static_assert(offsetof(SmartPointerContainer, smartPtr) == 0x0, "SmartPointerContainer smartPtr offset");
static_assert(sizeof(SmartPointerContainer) >= 0x8, "SmartPointerContainer sizeof lower bound");

// Function signature: takes 4 args in rcx, rdx, r8, r9 per Microsoft x64 ABI
// rcx: jump-table switch index for the tag-based dispatch
// rdx: SmartPointerContainer*
// r8: SourceData*
// r9: clobbered to hold the jump-table base (0xF47A5A0)
// Returns uintptr_t in rax
uintptr_t sub_c2adfd0(uintptr_t switchIndex, SmartPointerContainer* container, SourceData* src, void* /*r9_clobbered*/);

} // namespace native::helpers