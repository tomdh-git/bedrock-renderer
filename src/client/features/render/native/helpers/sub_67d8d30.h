#pragma once

namespace native::helpers {

// Forward declarations
struct RefCountedResource;
struct RenderItem;

// Typed state layout(s) for sub_67d8d30, reverse-engineered from the disassembly
// of [0x67d8d30, 0x67d8ef8), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// VTable for RefCountedResource (rax = vftable) [proven base]
#pragma pack(push, 1)
struct RefCountedResourceVftable {
    void (*release)(RefCountedResource*);        // +0x00: slot 0 - release
    void (*addRef)(RefCountedResource*);         // +0x08: slot 1 - addRef (not directly called here)
    void (*destroy)(RefCountedResource*);        // +0x10: slot 2 - destroy
};
#pragma pack(pop)

// RefCountedResource object [proven base]
#pragma pack(push, 1)
struct RefCountedResource {
    RefCountedResourceVftable* vftable;  // +0x00: vftable pointer
    std::uint32_t refCount;              // +0x08: strong reference count
    std::uint32_t weakRefCount;          // +0x0c: weak reference count
};
#pragma pack(pop)

// BatchActor object (rcx = this) [proven base]
#pragma pack(push, 1)
struct BatchActor {
    void* vftable;                    // +0x000: vftable pointer
    std::uint32_t refCount;           // +0x008: reference count (also used as array count)
    std::uint8_t pad0x0c[0x164];      // +0x00c..+0x16f padding
    std::uint8_t flags170;            // +0x170: flags byte
    std::uint8_t pad0x171[0xf];       // +0x171..+0x17f padding
    void* bufferPtr;                  // +0x180: buffer pointer (vftable of Buffer)
    std::uint8_t pad0x188[0x28];      // +0x188..+0x1af padding
    std::uint8_t flag1b0;             // +0x1b0: flag byte
    std::uint8_t pad0x1b1[0xf];       // +0x1b1..+0x1bf padding
    RenderItem* renderItemsHead;      // +0x1c0: head of render items list
    RenderItem* renderItemsTail;      // +0x1c8: tail of render items list
    std::uint8_t pad0x1d0[0x18];      // +0x1d0..+0x1e7 padding
    RefCountedResource* resource;     // +0x1e8: reference counted resource
    std::uint8_t state1f0;            // +0x1f0: state byte
};
#pragma pack(pop)

// RenderItem list head/tail pair (r14 = &this->renderItemsHead) [proven base]
#pragma pack(push, 1)
struct RenderItemList {
    RenderItem* head;                 // +0x00: head pointer
    RenderItem* tail;                 // +0x08: tail pointer
    std::uint64_t count;              // +0x10: count (cleared to 0)
};
#pragma pack(pop)

// Stack frame for cleanup block (rbp) [proven base]
#pragma pack(push, 1)
struct CleanupFrame {
    std::uint64_t cookie;             // +0x00: stack cookie
};
#pragma pack(pop)

// RenderItem structure (rbx = current item) [proven base]
#pragma pack(push, 1)
struct RenderItem {
    std::uint8_t pad0x00[0x8];        // +0x00..+0x07 padding
    RefCountedResource* resource;     // +0x08: resource pointer
    std::uint8_t pad0x10[0x8];        // +0x10..+0x17 padding
    std::uint8_t type;                // +0x18: type byte (2 = specific type)
};
#pragma pack(pop)

// Buffer structure (rdi = buffer at 0x170) [proven base]
#pragma pack(push, 1)
struct Buffer {
    RefCountedResourceVftable* vftable;  // +0x00: vftable (same as RefCountedResource)
    std::uint32_t refCount;              // +0x08: reference count
    std::uint32_t weakRefCount;          // +0x0c: weak reference count
    void* dataPtr;                       // +0x10: data pointer (cleared)
};
#pragma pack(pop)

// Array element for third loop (rdi = base array, r14 = index*32) [proven base]
#pragma pack(push, 1)
struct ArrayElement {
    std::uint8_t pad0x00[0x8];        // +0x00..+0x07 padding
    RefCountedResource* resource;     // +0x08: resource pointer
};
#pragma pack(pop)

// Global data slot (rcx = global at 0x1233E1A8) [proven base]
#pragma pack(push, 1)
struct GlobalRenderer {
    void* vftable;                    // +0x00: vftable
    std::uint8_t pad0x08[0x8];        // +0x08..+0x0f padding
    void (*unregisterResource)(GlobalRenderer*, void*); // +0x10: slot 2
};
#pragma pack(pop)

// Stack frame for error path (rsp) [proven base]
#pragma pack(push, 1)
struct ErrorFrame {
    std::uint8_t pad0x00[0x20];       // +0x00..+0x1f padding
    std::uint64_t reserved;           // +0x20: reserved (set to 0)
    std::uint8_t pad0x28[0x8];        // +0x28..+0x2f padding
    std::uint8_t flag;                // +0x30: flag (read from rbp)
};
#pragma pack(pop)

// sizeof lower bounds
static_assert(offsetof(RefCountedResourceVftable, release) == 0x0, "RefCountedResourceVftable release offset");
static_assert(offsetof(RefCountedResourceVftable, addRef) == 0x8, "RefCountedResourceVftable addRef offset");
static_assert(offsetof(RefCountedResourceVftable, destroy) == 0x10, "RefCountedResourceVftable destroy offset");
static_assert(sizeof(RefCountedResourceVftable) >= 0x18, "RefCountedResourceVftable sizeof lower bound");

static_assert(offsetof(RefCountedResource, vftable) == 0x0, "RefCountedResource vftable offset");
static_assert(offsetof(RefCountedResource, refCount) == 0x8, "RefCountedResource refCount offset");
static_assert(offsetof(RefCountedResource, weakRefCount) == 0xc, "RefCountedResource weakRefCount offset");
static_assert(sizeof(RefCountedResource) >= 0x10, "RefCountedResource sizeof lower bound");

static_assert(offsetof(BatchActor, vftable) == 0x0, "BatchActor vftable offset");
static_assert(offsetof(BatchActor, refCount) == 0x8, "BatchActor refCount offset");
static_assert(offsetof(BatchActor, flags170) == 0x170, "BatchActor flags170 offset");
static_assert(offsetof(BatchActor, bufferPtr) == 0x180, "BatchActor bufferPtr offset");
static_assert(offsetof(BatchActor, flag1b0) == 0x1b0, "BatchActor flag1b0 offset");
static_assert(offsetof(BatchActor, renderItemsHead) == 0x1c0, "BatchActor renderItemsHead offset");
static_assert(offsetof(BatchActor, renderItemsTail) == 0x1c8, "BatchActor renderItemsTail offset");
static_assert(offsetof(BatchActor, resource) == 0x1e8, "BatchActor resource offset");
static_assert(offsetof(BatchActor, state1f0) == 0x1f0, "BatchActor state1f0 offset");
static_assert(sizeof(BatchActor) >= 0x1f1, "BatchActor sizeof lower bound");

static_assert(offsetof(RenderItemList, head) == 0x0, "RenderItemList head offset");
static_assert(offsetof(RenderItemList, tail) == 0x8, "RenderItemList tail offset");
static_assert(offsetof(RenderItemList, count) == 0x10, "RenderItemList count offset");
static_assert(sizeof(RenderItemList) >= 0x18, "RenderItemList sizeof lower bound");

static_assert(offsetof(CleanupFrame, cookie) == 0x0, "CleanupFrame cookie offset");
static_assert(sizeof(CleanupFrame) >= 0x8, "CleanupFrame sizeof lower bound");

static_assert(offsetof(RenderItem, resource) == 0x8, "RenderItem resource offset");
static_assert(offsetof(RenderItem, type) == 0x18, "RenderItem type offset");
static_assert(sizeof(RenderItem) >= 0x19, "RenderItem sizeof lower bound");

static_assert(offsetof(Buffer, vftable) == 0x0, "Buffer vftable offset");
static_assert(offsetof(Buffer, refCount) == 0x8, "Buffer refCount offset");
static_assert(offsetof(Buffer, weakRefCount) == 0xc, "Buffer weakRefCount offset");
static_assert(offsetof(Buffer, dataPtr) == 0x10, "Buffer dataPtr offset");
static_assert(sizeof(Buffer) >= 0x18, "Buffer sizeof lower bound");

static_assert(offsetof(ArrayElement, resource) == 0x8, "ArrayElement resource offset");
static_assert(sizeof(ArrayElement) >= 0x10, "ArrayElement sizeof lower bound");

static_assert(offsetof(GlobalRenderer, vftable) == 0x0, "GlobalRenderer vftable offset");
static_assert(offsetof(GlobalRenderer, unregisterResource) == 0x10, "GlobalRenderer unregisterResource offset");
static_assert(sizeof(GlobalRenderer) >= 0x18, "GlobalRenderer sizeof lower bound");

static_assert(offsetof(ErrorFrame, reserved) == 0x20, "ErrorFrame reserved offset");
static_assert(offsetof(ErrorFrame, flag) == 0x30, "ErrorFrame flag offset");
static_assert(sizeof(ErrorFrame) >= 0x31, "ErrorFrame sizeof lower bound");

// Forward declarations for callees in the lift set
extern "C" void sub_e935700(std::uint64_t a1, std::uint64_t a2, void* a3, void* a4);

// Signature: x64 Microsoft ABI, first arg in rcx (this), returns void (cleanup/destructor)
void sub_67d8d30(BatchActor* self);

} // namespace native::helpers