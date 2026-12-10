#pragma once

namespace native::helpers {

#pragma pack(push, 1)
struct CacheKey {
    std::uint64_t lo;   // +0x00: R 0x67cfeff
    std::uint64_t hi;   // +0x08: R 0x67cfe02..0x67cfe6e (bytes), 0x67cfeb3 (qword)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct StaleNode {
    StaleNode* prev;    // +0x00: not read by this function
    StaleNode* next;    // +0x08: R 0x67cfec5
    std::uint64_t key0; // +0x10: R 0x67cfeb7, 0x67cfec9
    std::uint64_t key1; // +0x18: R 0x67cfecf
};
#pragma pack(pop)

#pragma pack(push, 1)
struct CacheStaleSet {
    std::uint8_t pad0x00[0x08];
    StaleNode* endNode;   // +0x08 (this+0x48): R 0x67cfe95
    std::uint64_t size;   // +0x10 (this+0x50): not read
    StaleNode** buckets;  // +0x18 (this+0x58): R 0x67cfe99
    std::uint8_t pad0x20[0x10];
    std::uint64_t mask;   // +0x30 (this+0x70): R 0x67cfe91
    std::uint8_t pad0x38[0x08];
};
#pragma pack(pop)

#pragma pack(push, 1)
struct CacheEntry {
    CacheEntry* prev;          // +0x00: not read
    CacheEntry* next;          // +0x08: R 0x67cfec5 (as StaleNode*)
    std::uint64_t key0;        // +0x10: R 0x67cfeb7, 0x67cfec9
    std::uint64_t key1;        // +0x18: R 0x67cfecf
    void* holder;              // +0x20: R 0x67cff7c, W 0x67d0151, 0x67d0160
    void* holderControl;       // +0x28: R 0x67cff7c? W 0x67d015c, 0x67d0164
    std::uint8_t used;         // +0x30: W 0x67cff89, 0x67d019e
    std::uint8_t pad0x31[0x07];
};
#pragma pack(pop)

#pragma pack(push, 1)
struct ResourceCache {
    std::uint8_t entries[0x40];  // +0x00: used through helpers::sub_567d280 / sub_567cf50
    CacheStaleSet stale;         // +0x40
    void* retiredBegin;          // +0x80: R 0x67cff0a
    void* retiredEnd;            // +0x88: R/W 0x67cff02, 0x67cff26
    void* retiredCap;            // +0x90: R 0x67cff02
    std::uint8_t mutex[0x50];    // +0x98: _Mtx_lock/_Mtx_unlock target; owner count at +0x4c == this+0xe4
};
#pragma pack(pop)

#pragma pack(push, 1)
struct Holder {
    void* resource;         // +0x00: R 0x67d0060, 0x67d0075
    void* resourceControl;  // +0x08: R 0x67d0075
};
#pragma pack(pop)

#pragma pack(push, 1)
struct ResourceLayout {
    std::uint8_t pad0x00[0x10];
    std::uint8_t requested;         // +0x10: R 0x67cffbb
};
#pragma pack(pop)

#pragma pack(push, 1)
struct SharedControl {
    void* vtable;          // +0x00: W imageBase()+0xF09AA70 (0x67d014a)
    std::uint32_t strong;  // +0x08: W 1 (0x67d013f), lock inc/dec
    std::uint32_t weak;    // +0x0c: W 1 (0x67d013f), lock dec
};
#pragma pack(pop)

static_assert(offsetof(CacheKey, lo) == 0x00, "sub_67cfd80 key+0x00");
static_assert(offsetof(CacheKey, hi) == 0x08, "sub_67cfd80 key+0x08");
static_assert(sizeof(CacheKey) == 0x10, "sub_67cfd80 key size");

static_assert(offsetof(StaleNode, next) == 0x08, "sub_67cfd80 stale node+0x08");
static_assert(offsetof(StaleNode, key0) == 0x10, "sub_67cfd80 stale node+0x10");
static_assert(offsetof(StaleNode, key1) == 0x18, "sub_67cfd80 stale node+0x18");
static_assert(sizeof(StaleNode) == 0x20, "sub_67cfd80 stale node size");

static_assert(offsetof(CacheStaleSet, endNode) == 0x08, "sub_67cfd80 set+0x08 sentinel");
static_assert(offsetof(CacheStaleSet, buckets) == 0x18, "sub_67cfd80 set+0x18 buckets");
static_assert(offsetof(CacheStaleSet, mask) == 0x30, "sub_67cfd80 set+0x30 mask");
static_assert(sizeof(CacheStaleSet) == 0x40, "sub_67cfd80 set size");

static_assert(offsetof(CacheEntry, holder) == 0x20, "sub_67cfd80 entry+0x20 holder");
static_assert(offsetof(CacheEntry, holderControl) == 0x28, "sub_67cfd80 entry+0x28 control");
static_assert(offsetof(CacheEntry, used) == 0x30, "sub_67cfd80 entry+0x30 used");
static_assert(sizeof(CacheEntry) == 0x38, "sub_67cfd80 entry size");

static_assert(offsetof(ResourceCache, stale) == 0x40, "sub_67cfd80 cache+0x40 stale set");
static_assert(offsetof(ResourceCache, retiredBegin) == 0x80, "sub_67cfd80 cache+0x80 retired begin");
static_assert(offsetof(ResourceCache, retiredEnd) == 0x88, "sub_67cfd80 cache+0x88 retired end");
static_assert(offsetof(ResourceCache, retiredCap) == 0x90, "sub_67cfd80 cache+0x90 retired cap");
static_assert(offsetof(ResourceCache, mutex) == 0x98, "sub_67cfd80 cache+0x98 mutex");
static_assert(sizeof(ResourceCache) == 0xE8, "sub_67cfd80 cache size lower bound");

static_assert(offsetof(Holder, resource) == 0x00, "sub_67cfd80 holder+0x00");
static_assert(offsetof(Holder, resourceControl) == 0x08, "sub_67cfd80 holder+0x08");
static_assert(sizeof(Holder) == 0x10, "sub_67cfd80 holder size");

static_assert(offsetof(ResourceLayout, requested) == 0x10, "sub_67cfd80 resource+0x10 requested");

static_assert(offsetof(SharedControl, strong) == 0x08, "sub_67cfd80 control+0x08 strong");
static_assert(offsetof(SharedControl, weak) == 0x0c, "sub_67cfd80 control+0x0c weak");
static_assert(sizeof(SharedControl) == 0x10, "sub_67cfd80 control size");

// x64 Microsoft ABI of the original:
//   rcx = this (ResourceCache), rdx = out (shared_ptr<Holder>*, returned in rax),
//   r8  = key (16 bytes: CacheKey*), r9 = loader (ResourceLoader*),
//   [rsp+0x28] = arg5 (name view pointer, 16 bytes: data,size),
//   [rsp+0x30] = arg6 (defines span pointer, 16 bytes: count,data).
// Reads only: 0x67d01d0 mov rcx,[0x1233E1B0] etc.
void* sub_67cfd80(void* self, void* out, void* key, void* loader,
                  const void* arg5, const void* arg6);

} // namespace native::helpers