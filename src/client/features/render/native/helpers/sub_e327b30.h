#pragma once

namespace native::helpers {

// Forward declarations
struct HashEntry;

// Typed state layout(s) for sub_e327b30, reverse-engineered from the disassembly
// of [0xe327b30, 0xe32813e), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (this pointer - RenderContext) [proven base]
#pragma pack(push, 1)
struct RenderContext {
    void* vtable;                  // +0x00: void* R // vtable (accessed at 0xe327f10)
    std::uint8_t pad0x08[0x270];   // +0x08..+0x277 padding
    std::uint8_t flags278;         // +0x278: std::uint8_t R
};
#pragma pack(pop)

// Hash table entry structure (inferred from access at [r15+rdx+8])
#pragma pack(push, 1)
struct HashEntry {
    std::uint64_t key;             // +0x00: key for comparison
    HashEntry* next;               // +0x08: next entry in chain
    void* value;                   // +0x10: value pointer (resource)
    std::uint8_t pad0x18[0x8];     // +0x18..+0x1f padding
};
#pragma pack(pop)

// Struct for base register r8 (resource handle / lookup key) [proven base]
#pragma pack(push, 1)
struct ResourceHandle {
    void* vtable;                  // +0x00: void* R // vtable pointer
    // +0x04: std::uint16_t R (subsumed by vtable overlap)
    // +0x06: std::uint32_t R (subsumed by vtable overlap)
    std::uint64_t refCountPtr;     // +0x08: std::uint64_t R/RW // points to refcount
    // +0x0a: std::uint16_t R (subsumed)
    // +0x0c: std::uint32_t RW (subsumed)
    std::uint8_t handleType;       // +0x10: std::uint8_t R
    std::uint8_t pad0x11[0x7];     // +0x11..+0x17 padding
    void* resourcePtr;             // +0x18: void* R // actual resource object
    void* resourcePtr2;            // +0x20: void* R // secondary resource pointer (refcounted)
    std::uint8_t pad0x28[0x260];   // +0x28..+0x287 padding
    std::uint64_t hashTableMask;   // +0x288: std::uint64_t R // mask for hash table (size-1)
    std::uint8_t pad0x290[0x8];    // +0x290..+0x297 padding
    HashEntry* hashTable;          // +0x298: HashEntry* R // pointer to hash table array
    std::uint8_t pad0x2a0[0x10];   // +0x2a0..+0x2af padding
    std::uint8_t flags2b0;         // +0x2b0: std::uint8_t R
};
#pragma pack(pop)

// Struct for base register r9 (output result structure) [proven base]
#pragma pack(push, 1)
struct ResourceResult {
    std::uint32_t resultCode;      // +0x00: std::uint32_t W (written as dword)
    std::uint32_t resourceId;      // +0x04: std::uint32_t W
    std::uint32_t subResourceId;   // +0x08: std::uint32_t W
    std::uint32_t flags;           // +0x0c: std::uint32_t W
    std::uint16_t pad0x10[0x2];    // +0x10..+0x13 padding
    std::uint16_t handleIndex;     // +0x14: std::uint16_t W
    std::uint8_t pad0x16[0x52];    // +0x16..+0x67 padding
    std::uint64_t resourcePtr;     // +0x68: std::uint64_t W
    std::uint8_t success;          // +0x70: std::uint8_t W (0=fail, 1=success)
};
#pragma pack(pop)

// Struct for base register rax (refcounted resource object) [proven base]
#pragma pack(push, 1)
struct RefCountedResource {
    void* vtable;                  // +0x00: void* R/RW // vtable
    std::uint32_t strongRefCount;  // +0x08: std::uint32_t R/RW (lock inc/dec)
    std::uint32_t weakRefCount;    // +0x0c: std::uint32_t R/RW (lock dec)
    std::uint8_t pad0x10[0x58];    // +0x10..+0x67 padding
    std::uint32_t state;           // +0x68: std::uint32_t W
    std::uint16_t pad0x6c;         // +0x6c..+0x6d padding
    std::uint32_t resourceFlags;   // +0x6e: std::uint32_t R
    // +0x70: std::uint8_t W (subsumed)
};
#pragma pack(pop)

// Struct for base register rbp (stack frame locals) [proven base]
#pragma pack(push, 1)
struct StackFrame {
    std::uint8_t pad0x00[0x8];     // +0x00..+0x07
    std::uint64_t local8;          // +0x08: R/W
    std::uint64_t local10;         // +0x10: W
    std::uint64_t local18;         // +0x18: W
    std::uint64_t local20;         // +0x20: W
    std::uint8_t pad0x28[0x18];    // +0x28..+0x3f
    std::uint64_t local40;         // +0x40: R/W
    std::uint8_t pad0x48[0x38];    // +0x48..+0x7f
    std::uint64_t local80;         // +0x80: R/RW/W (loop counter)
    std::uint8_t pad0x88[0x30];    // +0x88..+0xb7
    RenderContext* thisPtr;        // +0xb8: R/W
    void* localC0;                 // +0xc0: R/W
    ResourceResult* outResult;     // +0xc8: R/W
    std::uint64_t localD0;         // +0xd0: R/W (saved rsi)
    std::uint64_t localD8;         // +0xd8: R/W (saved rdi)
    std::uint64_t localE0;         // +0xe0: W
    std::uint8_t pad0xe8[0x68];    // +0xe8..+0x14f
    std::uint8_t inputFlag;        // +0x150: R (from r9b)
};
#pragma pack(pop)

// Struct for base register rdi (resource object) [proven base]
#pragma pack(push, 1)
struct ResourceObject {
    void* vtable;                  // +0x00: R
    std::uint8_t pad0x08[0x18];    // +0x08..+0x1f
    void* resourceData;            // +0x20: R
    std::uint8_t pad0x28[0x24];    // +0x28..+0x4b
    std::uint32_t maxRefCount;     // +0x4c: R/W
    std::uint8_t pad0x50[0x18];    // +0x50..+0x67
    std::uint32_t state;           // +0x68: R/W
    std::uint8_t flag6c;           // +0x6c: R
    std::uint8_t flag6d;           // +0x6d: W
    std::uint32_t resourceFlags;   // +0x6e: R
    std::uint8_t pad0x72[0x6];     // +0x72..+0x77
    std::uint16_t dimension;       // +0x78: R
    std::uint8_t pad0x7a[0x6];     // +0x7a..+0x7f
    std::uint64_t bufferPtr;       // +0x80: R
    void* shaderResourceView;      // +0x88: R // vtable-call slot 13
    std::uint8_t flag90;           // +0x90: R
    std::uint8_t pad0x91[0x77];    // +0x91..+0x107
    std::uint64_t resourceHeapPtr; // +0x108: R
};
#pragma pack(pop)

// Struct for base register rsp (stack base) [proven base]
#pragma pack(push, 1)
struct StackBase {
    std::uint8_t pad0x00[0x80];    // +0x00..+0x7f
    std::uint8_t frameMarker;      // +0x80: R
};
#pragma pack(pop)

// sizeof lower bounds
static_assert(offsetof(RenderContext, vtable) == 0x0, "RenderContext+0x0");
static_assert(offsetof(RenderContext, flags278) == 0x278, "RenderContext+0x278");
static_assert(sizeof(RenderContext) >= 0x279, "RenderContext sizeof");

static_assert(offsetof(ResourceHandle, vtable) == 0x0, "ResourceHandle+0x0");
static_assert(offsetof(ResourceHandle, refCountPtr) == 0x8, "ResourceHandle+0x8");
static_assert(offsetof(ResourceHandle, handleType) == 0x10, "ResourceHandle+0x10");
static_assert(offsetof(ResourceHandle, resourcePtr) == 0x18, "ResourceHandle+0x18");
static_assert(offsetof(ResourceHandle, resourcePtr2) == 0x20, "ResourceHandle+0x20");
static_assert(offsetof(ResourceHandle, hashTableMask) == 0x288, "ResourceHandle+0x288");
static_assert(offsetof(ResourceHandle, hashTable) == 0x298, "ResourceHandle+0x298");
static_assert(offsetof(ResourceHandle, flags2b0) == 0x2b0, "ResourceHandle+0x2b0");
static_assert(sizeof(ResourceHandle) >= 0x2b1, "ResourceHandle sizeof");

static_assert(offsetof(HashEntry, key) == 0x0, "HashEntry+0x0");
static_assert(offsetof(HashEntry, next) == 0x8, "HashEntry+0x8");
static_assert(offsetof(HashEntry, value) == 0x10, "HashEntry+0x10");
static_assert(sizeof(HashEntry) >= 0x18, "HashEntry sizeof");

static_assert(offsetof(ResourceResult, resultCode) == 0x0, "ResourceResult+0x0");
static_assert(offsetof(ResourceResult, resourceId) == 0x4, "ResourceResult+0x4");
static_assert(offsetof(ResourceResult, subResourceId) == 0x8, "ResourceResult+0x8");
static_assert(offsetof(ResourceResult, flags) == 0xc, "ResourceResult+0xc");
static_assert(offsetof(ResourceResult, handleIndex) == 0x14, "ResourceResult+0x14");
static_assert(offsetof(ResourceResult, resourcePtr) == 0x68, "ResourceResult+0x68");
static_assert(offsetof(ResourceResult, success) == 0x70, "ResourceResult+0x70");
static_assert(sizeof(ResourceResult) >= 0x71, "ResourceResult sizeof");

static_assert(offsetof(RefCountedResource, vtable) == 0x0, "RefCountedResource+0x0");
static_assert(offsetof(RefCountedResource, strongRefCount) == 0x8, "RefCountedResource+0x8");
static_assert(offsetof(RefCountedResource, weakRefCount) == 0xc, "RefCountedResource+0xc");
static_assert(offsetof(RefCountedResource, state) == 0x68, "RefCountedResource+0x68");
static_assert(offsetof(RefCountedResource, resourceFlags) == 0x6e, "RefCountedResource+0x6e");
static_assert(sizeof(RefCountedResource) >= 0x72, "RefCountedResource sizeof");

static_assert(offsetof(StackFrame, local8) == 0x8, "StackFrame+0x8");
static_assert(offsetof(StackFrame, local10) == 0x10, "StackFrame+0x10");
static_assert(offsetof(StackFrame, local18) == 0x18, "StackFrame+0x18");
static_assert(offsetof(StackFrame, local20) == 0x20, "StackFrame+0x20");
static_assert(offsetof(StackFrame, local40) == 0x40, "StackFrame+0x40");
static_assert(offsetof(StackFrame, local80) == 0x80, "StackFrame+0x80");
static_assert(offsetof(StackFrame, thisPtr) == 0xb8, "StackFrame+0xb8");
static_assert(offsetof(StackFrame, localC0) == 0xc0, "StackFrame+0xc0");
static_assert(offsetof(StackFrame, outResult) == 0xc8, "StackFrame+0xc8");
static_assert(offsetof(StackFrame, localD0) == 0xd0, "StackFrame+0xd0");
static_assert(offsetof(StackFrame, localD8) == 0xd8, "StackFrame+0xd8");
static_assert(offsetof(StackFrame, localE0) == 0xe0, "StackFrame+0xe0");
static_assert(offsetof(StackFrame, inputFlag) == 0x150, "StackFrame+0x150");
static_assert(sizeof(StackFrame) >= 0x151, "StackFrame sizeof");

static_assert(offsetof(ResourceObject, vtable) == 0x0, "ResourceObject+0x0");
static_assert(offsetof(ResourceObject, resourceData) == 0x20, "ResourceObject+0x20");
static_assert(offsetof(ResourceObject, maxRefCount) == 0x4c, "ResourceObject+0x4c");
static_assert(offsetof(ResourceObject, state) == 0x68, "ResourceObject+0x68");
static_assert(offsetof(ResourceObject, flag6c) == 0x6c, "ResourceObject+0x6c");
static_assert(offsetof(ResourceObject, flag6d) == 0x6d, "ResourceObject+0x6d");
static_assert(offsetof(ResourceObject, resourceFlags) == 0x6e, "ResourceObject+0x6e");
static_assert(offsetof(ResourceObject, dimension) == 0x78, "ResourceObject+0x78");
static_assert(offsetof(ResourceObject, bufferPtr) == 0x80, "ResourceObject+0x80");
static_assert(offsetof(ResourceObject, shaderResourceView) == 0x88, "ResourceObject+0x88");
static_assert(offsetof(ResourceObject, flag90) == 0x90, "ResourceObject+0x90");
static_assert(offsetof(ResourceObject, resourceHeapPtr) == 0x108, "ResourceObject+0x108");
static_assert(sizeof(ResourceObject) >= 0x110, "ResourceObject sizeof");

static_assert(offsetof(StackBase, frameMarker) == 0x80, "StackBase+0x80");
static_assert(sizeof(StackBase) >= 0x81, "StackBase sizeof");

// External function declarations (boundary functions and other game functions)
extern "C" void sub_e943178(void* rcx);
extern "C" void sub_e94319c(void* rcx);
extern "C" int sub_eec59f0(void* rcx);
extern "C" void sub_eec5a10(void* rcx);
extern "C" void sub_eec5a00(int ecx);
extern "C" void sub_eec6d80(void* rcx, void* rdx);
extern "C" void* sub_c25f650(void* rcx, void* rdx); // from lifted set
extern "C" void sub_b432e0(void* rcx, void* rdx, void* r8, void* r9); // boundary CRT
extern "C" void sub_e32b380(void* rcx);
extern "C" void sub_e32b210(void* rcx, void* rdx, void* r8, void* r9);

// Signature (x64 Microsoft ABI): rcx=this, rdx=outResult, r8=handle, r9=inputFlag
std::uintptr_t sub_e327b30(RenderContext* thisPtr, ResourceResult* outResult, std::uint64_t handle, std::uint8_t inputFlag);

} // namespace native::helpers