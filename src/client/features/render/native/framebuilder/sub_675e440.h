#pragma once
#include <cstddef>
#include <cstdint>

namespace native::framebuilder {

// ResourceCache::get (0x675e440, size 0x4ec, 1.26.62.01), keyed get-or-load with a
// stale-key reload list. Layout of `this`, the map/set nodes and the shared objects,
// reverse-engineered from the instruction operands of [0x675e440, 0x675e92c).
// Only the fields this function touches are modelled; names are the role the
// instruction gives the field.

// 16-byte lookup key. +0x00 is the 64-bit hash seed (also the unordered hash combine
// input); +0x08..+0x0f are folded byte by byte into the FNV-1a tail.
#pragma pack(push, 1)
struct CacheKey {
    std::uint64_t lo;   // +0x00: R 0x675e4bf
    std::uint64_t hi;   // +0x08: R 0x675e573 (bytes at +0x08..+0x0f, 0x675e4c2..0x675e52e)
};
#pragma pack(pop)

// Node of the stale-key set at this+0x40 (std::unordered_set<Key> node, 0x20 bytes).
#pragma pack(push, 1)
struct StaleNode {
    StaleNode* prev;    // +0x00: not read by this function
    StaleNode* next;    // +0x08: R 0x675e585, 0x675e58d
    std::uint64_t key0; // +0x10: R 0x675e577, 0x675e589
    std::uint64_t key1; // +0x18: R 0x675e58f
};
#pragma pack(pop)

// The stale-key set header embedded at this+0x40.
#pragma pack(push, 1)
struct CacheStaleSet {
    std::uint8_t pad0x00[0x08];
    StaleNode* endNode;   // +0x08 (this+0x48): R 0x675e555
    std::uint64_t size;   // +0x10 (this+0x50): not read by this function
    StaleNode** buckets;  // +0x18 (this+0x58): R 0x675e559
    std::uint8_t pad0x20[0x10];
    std::uint64_t mask;   // +0x30 (this+0x70): R 0x675e551
    std::uint8_t pad0x38[0x08];
};
#pragma pack(pop)

// Node of the entry map (inserted/found through helpers::sub_567d280, 0x38 bytes).
// Key at +0x10/+0x18, shared_ptr<Holder> at +0x20/+0x28, per-frame mark at +0x30.
#pragma pack(push, 1)
struct CacheEntry {
    CacheEntry* prev;          // +0x00: not read by this function
    CacheEntry* next;          // +0x08: not read by this function
    std::uint64_t key0;        // +0x10
    std::uint64_t key1;        // +0x18
    void* holder;              // +0x20: R/W 0x675e63c, 0x675e814, 0x675e875
    void* holderControl;       // +0x28: R/W 0x675e818, 0x675e81c, 0x675e7ae
    std::uint8_t used;         // +0x30: W 0x675e649, 0x675e85a
    std::uint8_t pad0x31[0x07];
};
#pragma pack(pop)

// The cache object (only the qwords this function reads/writes).
// std::unordered_map entries at +0x00..0x38, std::unordered_set stale at +0x40..0x78,
// std::vector<shared_ptr<Holder>> retired at +0x80..0x98, std::recursive_mutex at +0x98.
#pragma pack(push, 1)
struct ResourceCache {
    std::uint8_t entries[0x40];  // +0x00: used through helpers::sub_567d280 / sub_567cf50
    CacheStaleSet stale;         // +0x40
    void* retiredBegin;          // +0x80: R (address) 0x675e5f9
    void* retiredEnd;            // +0x88: R/W 0x675e5b4, 0x675e5e6
    void* retiredCap;            // +0x90: R 0x675e5bb
    std::uint8_t mutex[0x50];    // +0x98: _Mtx_lock/_Mtx_unlock target; owner count at +0x4c == this+0xe4
};
#pragma pack(pop)

// Holder payload inside the make_shared block (block+0x10): a shared_ptr<Resource>.
#pragma pack(push, 1)
struct Holder {
    void* resource;         // +0x00: R 0x675e64e (indirect), W 0x675e735
    void* resourceControl;  // +0x08: R 0x675e731, W 0x675e735 (second qword)
};
#pragma pack(pop)

// Resource header: requested byte set by ResourceLoader::loadAsync (0xbcbf730).
#pragma pack(push, 1)
struct ResourceLayout {
    std::uint8_t pad0x00[0x10];
    std::uint8_t requested;         // +0x10: R 0x675e67b
};
#pragma pack(pop)

// std::_Ref_count_obj2-style control header of the make_shared block.
#pragma pack(push, 1)
struct SharedControl {
    void* vtable;          // +0x00: W imageBase()+0xF09AA70 (0x675e806)
    std::uint32_t strong;  // +0x08: W 1 (0x675e7fb), lock inc/dec
    std::uint32_t weak;    // +0x0c: W 1 (0x675e7fb), lock dec
};
#pragma pack(pop)

static_assert(offsetof(CacheKey, lo) == 0x00, "sub_675e440 key+0x00");
static_assert(offsetof(CacheKey, hi) == 0x08, "sub_675e440 key+0x08");
static_assert(sizeof(CacheKey) == 0x10, "sub_675e440 key size");

static_assert(offsetof(StaleNode, next) == 0x08, "sub_675e440 stale node+0x08");
static_assert(offsetof(StaleNode, key0) == 0x10, "sub_675e440 stale node+0x10");
static_assert(offsetof(StaleNode, key1) == 0x18, "sub_675e440 stale node+0x18");
static_assert(sizeof(StaleNode) == 0x20, "sub_675e440 stale node size");

static_assert(offsetof(CacheStaleSet, endNode) == 0x08, "sub_675e440 set+0x08 sentinel");
static_assert(offsetof(CacheStaleSet, buckets) == 0x18, "sub_675e440 set+0x18 buckets");
static_assert(offsetof(CacheStaleSet, mask) == 0x30, "sub_675e440 set+0x30 mask");
static_assert(sizeof(CacheStaleSet) == 0x40, "sub_675e440 set size");

static_assert(offsetof(CacheEntry, holder) == 0x20, "sub_675e440 entry+0x20 holder");
static_assert(offsetof(CacheEntry, holderControl) == 0x28, "sub_675e440 entry+0x28 control");
static_assert(offsetof(CacheEntry, used) == 0x30, "sub_675e440 entry+0x30 used");
static_assert(sizeof(CacheEntry) == 0x38, "sub_675e440 entry size");

static_assert(offsetof(ResourceCache, stale) == 0x40, "sub_675e440 cache+0x40 stale set");
static_assert(offsetof(ResourceCache, retiredBegin) == 0x80, "sub_675e440 cache+0x80 retired begin");
static_assert(offsetof(ResourceCache, retiredEnd) == 0x88, "sub_675e440 cache+0x88 retired end");
static_assert(offsetof(ResourceCache, retiredCap) == 0x90, "sub_675e440 cache+0x90 retired cap");
static_assert(offsetof(ResourceCache, mutex) == 0x98, "sub_675e440 cache+0x98 mutex");
static_assert(sizeof(ResourceCache) == 0xE8, "sub_675e440 cache size lower bound");

static_assert(offsetof(Holder, resource) == 0x00, "sub_675e440 holder+0x00");
static_assert(offsetof(Holder, resourceControl) == 0x08, "sub_675e440 holder+0x08");
static_assert(sizeof(Holder) == 0x10, "sub_675e440 holder size");

static_assert(offsetof(ResourceLayout, requested) == 0x10, "sub_675e440 resource+0x10 requested");

static_assert(offsetof(SharedControl, strong) == 0x08, "sub_675e440 control+0x08 strong");
static_assert(offsetof(SharedControl, weak) == 0x0c, "sub_675e440 control+0x0c weak");
static_assert(sizeof(SharedControl) == 0x10, "sub_675e440 control size");

// x64 Microsoft ABI of the original:
//   rcx = this (ResourceCache), rdx = out (shared_ptr<Holder>*, returned in rax),
//   r8  = key (16 bytes), r9 = loader (ResourceLoader*),
//   [rsp+0x28] = name view pointer (16 bytes: data,size),
//   [rsp+0x30] = defines span pointer (16 bytes: count,data).
// Reads only: 0x675e685 mov rax,[rbp+0x1D8] / 0x675e68c mov rcx,[rbp+0x1D0].
void* sub_675e440(void* self, void* out, const void* key, void* loader,
                  const void* nameView, const void* definesSpan);

} // namespace native::framebuilder
