#pragma once

#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layouts for sub_e327b30, taken from the instruction operands of
// [0xe327b30, 0xe32813e) (Minecraft Windows 1.26.62.01). Offsets and widths
// follow the operands; the names describe the role seen in the listing.

struct ResourceObject;
struct RefCounted;

// Linked node stored in the bucket array (next at +0x8, key at +0x10,
// resource at +0x18, reference-counted value at +0x20).
#pragma pack(push, 1)
struct HashNode {
    void* unknown0x00;              // +0x00
    HashNode* next;                 // +0x08
    std::uint64_t key;              // +0x10
    ResourceObject* resource;       // +0x18
    RefCounted* value;              // +0x20
};
#pragma pack(pop)

// One 16-byte bucket: begin node pointer then end/sentinel node pointer.
#pragma pack(push, 1)
struct HashBucket {
    HashNode* begin;                // +0x00
    HashNode* end;                  // +0x08
};
#pragma pack(pop)

// First argument (rcx / r12): owns the bucket array and the lock at +0x278.
#pragma pack(push, 1)
struct RenderContext {
    void* object0x00;               // +0x00 R (loaded at 0xe327f10)
    std::uint8_t pad0x08[0x270];    // +0x08..+0x277
    std::uint8_t lock278;           // +0x278 (address passed to sub_e943178/sub_e94319c)
    std::uint8_t pad0x279[0x0f];    // +0x279..+0x287
    HashNode* end288;               // +0x288 R (compared with node pointers)
    std::uint8_t pad0x290[0x08];    // +0x290..+0x297
    HashBucket* buckets298;         // +0x298 R
    std::uint8_t pad0x2a0[0x10];    // +0x2a0..+0x2af
    std::uint64_t mask2b0;          // +0x2b0 R (64-bit mask for the hash)
};
#pragma pack(pop)

// Resource object (rdi).
#pragma pack(push, 1)
struct ResourceObject {
    std::uint8_t pad0x00[0x4c];     // +0x00..+0x4b
    std::uint32_t maxRefCount;      // +0x4c R/W
    std::uint8_t pad0x50[0x18];     // +0x50..+0x67
    std::uint32_t state;            // +0x68 R/W
    std::uint8_t flag6c;            // +0x6c R
    std::uint8_t flag6d;            // +0x6d W
    std::uint32_t resourceFlags;    // +0x6e R
    std::uint8_t pad0x72[0x06];     // +0x72..+0x77
    std::uint16_t dimension;        // +0x78 R
    std::uint8_t pad0x7a[0x06];     // +0x7a..+0x7f
    std::uint64_t bufferPtr;        // +0x80 R
    std::uint64_t srv;              // +0x88 R
    std::uint8_t flag90;            // +0x90 R (first byte of a 6-byte record array)
    std::uint8_t pad0x91[0x77];     // +0x91..+0x107
    std::uint64_t count108;         // +0x108 R
};
#pragma pack(pop)

// Reference-counted value (rsi).
#pragma pack(push, 1)
struct RefCounted {
    void* object0x00;               // +0x00 R (first virtual slot at +0x00, second at +0x08)
    std::uint32_t strongRefCount;   // +0x08 R/W (lock inc/dec)
    std::uint32_t weakRefCount;     // +0x0c R/W (lock dec)
};
#pragma pack(pop)

// Second argument (rdx): output record.
#pragma pack(push, 1)
struct ResourceResult {
    std::uint32_t resultCode;       // +0x00 W
    std::uint32_t resourceId;       // +0x04 W
    std::uint32_t subResourceId;    // +0x08 W
    std::uint32_t flags;            // +0x0c W
    std::uint8_t pad0x10[0x04];     // +0x10..+0x13
    std::uint16_t handleIndex;      // +0x14 W
    std::uint8_t pad0x16[0x52];     // +0x16..+0x67
    std::uint64_t resourcePtr;      // +0x68 W
    std::uint8_t success;           // +0x70 W
};
#pragma pack(pop)

// Stack structure built before each sub_e32b380 call (nine qwords).
#pragma pack(push, 1)
struct DimStruct {
    std::uint64_t q[9];             // +0x00..+0x47
};
#pragma pack(pop)

// Temporary object passed to sub_c25f650 (four qwords).
#pragma pack(push, 1)
struct CallContext {
    void* object0x00;               // +0x00 (imageBase()+0xf4de3a0)
    void* context;                  // +0x08 (first argument)
    ResourceObject* resource;       // +0x10
    RefCounted* value;              // +0x18
};
#pragma pack(pop)

// Exception object used by the final throw call.
#pragma pack(push, 1)
struct ExceptionObject {
    void* object0x00;               // +0x00 (imageBase()+0xf08e738)
    std::uint64_t zero0x08;         // +0x08
};
#pragma pack(pop)

static_assert(offsetof(HashNode, next) == 0x08, "HashNode+0x08");
static_assert(offsetof(HashNode, key) == 0x10, "HashNode+0x10");
static_assert(offsetof(HashNode, resource) == 0x18, "HashNode+0x18");
static_assert(offsetof(HashNode, value) == 0x20, "HashNode+0x20");
static_assert(sizeof(HashNode) >= 0x28, "HashNode sizeof");

static_assert(offsetof(HashBucket, begin) == 0x00, "HashBucket+0x00");
static_assert(offsetof(HashBucket, end) == 0x08, "HashBucket+0x08");
static_assert(sizeof(HashBucket) == 0x10, "HashBucket sizeof");

static_assert(offsetof(RenderContext, object0x00) == 0x00, "RenderContext+0x00");
static_assert(offsetof(RenderContext, lock278) == 0x278, "RenderContext+0x278");
static_assert(offsetof(RenderContext, end288) == 0x288, "RenderContext+0x288");
static_assert(offsetof(RenderContext, buckets298) == 0x298, "RenderContext+0x298");
static_assert(offsetof(RenderContext, mask2b0) == 0x2b0, "RenderContext+0x2b0");
static_assert(sizeof(RenderContext) >= 0x2b8, "RenderContext sizeof");

static_assert(offsetof(ResourceObject, maxRefCount) == 0x4c, "ResourceObject+0x4c");
static_assert(offsetof(ResourceObject, state) == 0x68, "ResourceObject+0x68");
static_assert(offsetof(ResourceObject, flag6c) == 0x6c, "ResourceObject+0x6c");
static_assert(offsetof(ResourceObject, flag6d) == 0x6d, "ResourceObject+0x6d");
static_assert(offsetof(ResourceObject, resourceFlags) == 0x6e, "ResourceObject+0x6e");
static_assert(offsetof(ResourceObject, dimension) == 0x78, "ResourceObject+0x78");
static_assert(offsetof(ResourceObject, bufferPtr) == 0x80, "ResourceObject+0x80");
static_assert(offsetof(ResourceObject, srv) == 0x88, "ResourceObject+0x88");
static_assert(offsetof(ResourceObject, flag90) == 0x90, "ResourceObject+0x90");
static_assert(offsetof(ResourceObject, count108) == 0x108, "ResourceObject+0x108");
static_assert(sizeof(ResourceObject) >= 0x110, "ResourceObject sizeof");

static_assert(offsetof(RefCounted, object0x00) == 0x00, "RefCounted+0x00");
static_assert(offsetof(RefCounted, strongRefCount) == 0x08, "RefCounted+0x08");
static_assert(offsetof(RefCounted, weakRefCount) == 0x0c, "RefCounted+0x0c");
static_assert(sizeof(RefCounted) >= 0x10, "RefCounted sizeof");

static_assert(offsetof(ResourceResult, resultCode) == 0x00, "ResourceResult+0x00");
static_assert(offsetof(ResourceResult, resourceId) == 0x04, "ResourceResult+0x04");
static_assert(offsetof(ResourceResult, subResourceId) == 0x08, "ResourceResult+0x08");
static_assert(offsetof(ResourceResult, flags) == 0x0c, "ResourceResult+0x0c");
static_assert(offsetof(ResourceResult, handleIndex) == 0x14, "ResourceResult+0x14");
static_assert(offsetof(ResourceResult, resourcePtr) == 0x68, "ResourceResult+0x68");
static_assert(offsetof(ResourceResult, success) == 0x70, "ResourceResult+0x70");
static_assert(sizeof(ResourceResult) >= 0x71, "ResourceResult sizeof");

static_assert(offsetof(DimStruct, q) == 0x00, "DimStruct+0x00");
static_assert(sizeof(DimStruct) == 0x48, "DimStruct sizeof");

static_assert(offsetof(CallContext, object0x00) == 0x00, "CallContext+0x00");
static_assert(offsetof(CallContext, context) == 0x08, "CallContext+0x08");
static_assert(offsetof(CallContext, resource) == 0x10, "CallContext+0x10");
static_assert(offsetof(CallContext, value) == 0x18, "CallContext+0x18");
static_assert(sizeof(CallContext) == 0x20, "CallContext sizeof");

static_assert(offsetof(ExceptionObject, object0x00) == 0x00, "ExceptionObject+0x00");
static_assert(offsetof(ExceptionObject, zero0x08) == 0x08, "ExceptionObject+0x08");
static_assert(sizeof(ExceptionObject) == 0x10, "ExceptionObject sizeof");

extern "C" void sub_e943178(void* rcx);
extern "C" void sub_e94319c(void* rcx);
extern "C" void sub_e32b380(void* rcx);
extern "C" void sub_e32b210(ResourceResult* rcx, std::uint32_t rdx, void* r8, void* r9);
extern "C" int sub_eec59f0(void* rcx);
extern "C" void sub_eec5a10(void* rcx);
extern "C" void sub_eec5a00(int ecx);
extern "C" void sub_eec6d80(void* rcx, void* rdx);
extern "C" void* sub_c25f650(void* rcx, void* rdx);
extern "C" std::uintptr_t sub_b432e0(void* rcx, void* rdx, void* r8, void* r9);

// rcx=this, rdx=outResult, r8=handle, r9b=flag, [rsp+0x28]=second flag
std::uintptr_t sub_e327b30(RenderContext* thisPtr, ResourceResult* outResult,
                           std::uint64_t handle, std::uint8_t flag,
                           std::uint8_t flag5);

} // namespace native::helpers
