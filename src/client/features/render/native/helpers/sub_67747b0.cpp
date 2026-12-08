// LIFT 0x67747b0 size 0x576 1.26.62.01 sub_67747b0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67747b0.h"

namespace native::helpers {

// Verbatim call instructions from the disassembly of [0x67747b0, 0x6774d26).
#if 0
0x67747f5  call qword ptr [0xF99FFA0]
0x677484a  call 0x42C180
0x677496e  call qword ptr [0xF99FFA0]
0x6774a2b  call 0xEEC73F0
0x6774ab3  call 0x42C180
0x6774cd3  call 0x9BC830
0x6774cfe  call 0x9BC830
0x6774d12  call 0xEEC5850
0x6774d1f  call 0xEEC5850
#endif

namespace {

using AllocFn = void* (*)(void*, uint32_t);

void* call_allocator(void* allocator, uint32_t size) {
    void** vtable = *static_cast<void***>(allocator);
    AllocFn fn = reinterpret_cast<AllocFn>(vtable[1]);
    return fn(allocator, size);
}

uint64_t hash_key(const HashNode* node) {
    const uint8_t* bytes = reinterpret_cast<const uint8_t*>(&node->key);
    uint64_t h = 0xCBF29CE484222325ULL;
    for (int idx = 0; idx < 8; ++idx) {
        h ^= bytes[idx];
        h *= 0x100000001B3ULL;
    }
    return h;
}

} // namespace

void* sub_67747b0(void* dest, void* src) {
    auto* map = static_cast<HashMap*>(dest);
    auto* src_map = static_cast<HashMap*>(src);

    HashNode* pred = nullptr;
    HashNode* node = nullptr;
    HashNode* scan = nullptr;
    HashNode* head = nullptr;
    HashNode* tail = nullptr;
    uint64_t hash = 0;
    uint64_t off = 0;
    float new_count_f = 0.0f;
    float bucket_count_f = 0.0f;

    // 0x67747b0..0x6774804: copy traits and allocate the list sentinel.
    map->max_load_factor = src_map->max_load_factor;
    map->sentinel = nullptr;
    map->size = 0;

    void* allocator = native::gameData<void*>(0x1233E1A8);
    HashNode* sentinel = static_cast<HashNode*>(call_allocator(allocator, 0x28));
    if (!sentinel) {
        (void)sub_9bc830(0x28);
    }

    // 0x6774804..0x6774864: initialise sentinel, copy bucket counts, size buckets.
    sentinel->next = sentinel;
    sentinel->prev = sentinel;
    map->sentinel = sentinel;
    map->buckets = nullptr;
    map->buckets_end = nullptr;
    map->buckets_cap = nullptr;
    map->mask = src_map->mask;
    map->bucket_count = src_map->bucket_count;

    int64_t delta = static_cast<int64_t>(reinterpret_cast<uintptr_t>(src_map->buckets_end)) -
                    static_cast<int64_t>(reinterpret_cast<uintptr_t>(src_map->buckets));
    uint64_t slot_count = static_cast<uint64_t>(delta >> 3);
    sub_42c180(&map->buckets, slot_count, sentinel);

    HashNode* src_sentinel = src_map->sentinel;
    HashNode* cur = src_sentinel->next;
    if (cur == src_sentinel) {
        return map;
    }

    const float two63 = native::gameData<float>(0xEEE6700);

    // 0x677489d..0x6774947: for each source node, find its bucket and an insertion point.
    while (cur != src_sentinel) {
        hash = hash_key(cur);
        bool duplicate = false;
        pred = map->sentinel;
        off = (hash & map->mask) * 2;
        tail = map->buckets[off + 1];
        if (tail != map->sentinel) {
            if (cur->key == tail->key) {
                duplicate = true;
            } else {
                head = map->buckets[off];
                scan = tail;
                for (;;) {
                    if (scan == head) {
                        pred = scan;
                        break;
                    }
                    scan = scan->prev;
                    if (cur->key == scan->key) {
                        duplicate = true;
                        break;
                    }
                }
            }
        }
        if (duplicate) {
            cur = cur->next;
            continue;
        }

        // 0x6774947..0x677495b
        if (map->size == 0x666666666666666ULL) {
            sub_eec5850(reinterpret_cast<const char*>(static_cast<uintptr_t>(native::imageBase()) + 0xF5B2BCD));
            sub_eec5850(reinterpret_cast<const char*>(static_cast<uintptr_t>(native::imageBase()) + 0xF53078E));
            __assume(0);
        }

        // 0x677495b..0x6774981: allocate the new node.
        node = static_cast<HashNode*>(call_allocator(allocator, 0x28));
        if (!node) {
            (void)sub_9bc830(0x28);
        }

        // 0x6774981..0x67749e8: copy key and payload, prepare float element count.
        node->key = cur->key;
        node->v0 = cur->v0;
        node->v1 = cur->v1;
        node->v2 = cur->v2;
        node->v3 = cur->v3;
        uint64_t new_count = map->size + 1;
        if (static_cast<int64_t>(new_count) >= 0) {
            new_count_f = static_cast<float>(new_count);
        } else {
            uint64_t t = (new_count >> 1) | (new_count & 1);
            new_count_f = static_cast<float>(t) * 2.0f;
        }
        int64_t bc = static_cast<int64_t>(map->bucket_count);
        if (bc >= 0) {
            bucket_count_f = static_cast<float>(bc);
        } else {
            uint64_t t = (static_cast<uint64_t>(bc) >> 1) | (static_cast<uint64_t>(bc) & 1);
            bucket_count_f = static_cast<float>(t) * 2.0f;
        }

        // 0x6774a17..0x6774a27: load factor test.
        float load = new_count_f / bucket_count_f;
        if (load > map->max_load_factor) {
            // 0x6774a27..0x6774a7a: compute the new bucket count.
            float desired = new_count_f / map->max_load_factor;
            float ceiled = sub_eec73f0(desired);
            int64_t rcx = static_cast<int64_t>(ceiled);
            int64_t sign = rcx >> 63;
            float floored = ceiled - two63;
            uint64_t target = static_cast<uint64_t>(static_cast<int64_t>(floored));
            target &= static_cast<uint64_t>(sign);
            target |= static_cast<uint64_t>(rcx);
            if (target < 9) {
                target = 8;
            }
            if (map->bucket_count < target) {
                uint64_t grown = map->bucket_count * 8;
                if (grown <= target) {
                    grown = target;
                }
                if (map->bucket_count >= 0x200) {
                    grown = target;
                }
                target = grown;
            }
            // 0x6774a7a..0x6774a8d
            if (target >= 0x800000000000001ULL) {
                sub_eec5850(reinterpret_cast<const char*>(static_cast<uintptr_t>(native::imageBase()) + 0xF53078E));
                __assume(0);
            }
            // 0x6774a8d..0x6774ab3: power-of-two bucket count and resize.
            uint64_t m = (target - 1) | 1;
            uint64_t log2v = 0;
            {
                uint64_t t = m;
                while (t > 1) {
                    t >>= 1;
                    ++log2v;
                }
                ++log2v;
            }
            sub_42c180(&map->buckets, 2ULL << log2v, map->sentinel);
            map->mask = (1ULL << log2v) - 1;
            map->bucket_count = 1ULL << log2v;

            // 0x6774acf..0x6774c1a: re-insert every existing node into the new buckets.
            HashNode* rehash_next = map->sentinel->next;
            while (rehash_next != map->sentinel) {
                HashNode* rc = rehash_next;
                rehash_next = rehash_next->next;
                uint64_t rh = hash_key(rc);
                uint64_t roff = (rh & map->mask) * 2;
                HashNode** B = map->buckets;
                HashNode* rhead = B[roff];
                if (rhead == map->sentinel) {
                    B[roff] = rc;
                    B[roff + 1] = rc;
                    continue;
                }
                HashNode* r9 = B[roff + 1];
                if (rc->key == r9->key) {
                    r9 = r9->next;
                    if (r9 == rc) {
                        B[roff + 1] = rc;
                        continue;
                    }
                    // 0x6774b88..0x6774bae
                    HashNode* p_cur = rc->prev;
                    p_cur->next = rehash_next;
                    HashNode* p_next = rehash_next->prev;
                    p_next->next = r9;
                    HashNode* p_x = r9->prev;
                    p_x->next = rc;
                    r9->prev = p_next;
                    rehash_next->prev = p_cur;
                    rc->prev = p_x;
                    B[roff + 1] = rc;
                    continue;
                }
                for (;;) {
                    if (rhead == r9) {
                        // 0x6774be8..0x6774c12
                        HashNode* p_cur = rc->prev;
                        p_cur->next = rehash_next;
                        HashNode* p_next = rehash_next->prev;
                        p_next->next = r9;
                        HashNode* p_x = r9->prev;
                        p_x->next = rc;
                        r9->prev = p_next;
                        rehash_next->prev = p_cur;
                        rc->prev = p_x;
                        B[roff] = rc;
                        break;
                    }
                    r9 = r9->prev;
                    if (rc->key == r9->key) {
                        // 0x6774bbf..0x6774be8
                        HashNode* p_x_next = r9->next;
                        HashNode* p_cur = rc->prev;
                        p_cur->next = rehash_next;
                        HashNode* p_next = rehash_next->prev;
                        p_next->next = p_x_next;
                        HashNode* p_xprev = p_x_next->prev;
                        p_xprev->next = rc;
                        p_x_next->prev = p_next;
                        rehash_next->prev = p_cur;
                        rc->prev = p_xprev;
                        break;
                    }
                }
            }

            // 0x6774c1a..0x6774c70: locate the insertion point for the new node.
            pred = map->sentinel;
            off = (hash & map->mask) * 2;
            tail = map->buckets[off + 1];
            if (tail != map->sentinel) {
                if (node->key == tail->key) {
                    pred = tail->next;
                } else {
                    head = map->buckets[off];
                    scan = tail;
                    for (;;) {
                        if (scan == head) {
                            pred = scan;
                            break;
                        }
                        scan = scan->prev;
                        if (node->key == scan->key) {
                            pred = scan->next;
                            break;
                        }
                    }
                }
            }
        }

        // 0x6774c70..0x6774ca0: splice the new node into the global list.
        {
            HashNode* before = pred->prev;
            map->size++;
            node->next = pred;
            node->prev = before;
            before->next = node;
            pred->prev = node;

            // 0x6774ca0..0x6774cc9: update the bucket head/tail pointers.
            off = (hash & map->mask) * 2;
            HashNode** B = map->buckets;
            head = B[off];
            if (head == map->sentinel) {
                B[off] = node;
                B[off + 1] = node;
            } else if (head == pred) {
                B[off] = node;
            } else if (B[off + 1] == before) {
                B[off + 1] = node;
            }
        }

        cur = cur->next;
    }

    return map;
}

static_assert(offsetof(HashNode, next) == 0x00, "sub_67747b0 node next");
static_assert(offsetof(HashNode, key) == 0x10, "sub_67747b0 node key");
static_assert(offsetof(HashMap, sentinel) == 0x08, "sub_67747b0 map sentinel");
static_assert(offsetof(HashMap, buckets) == 0x18, "sub_67747b0 map buckets");
static_assert(offsetof(HashMap, mask) == 0x30, "sub_67747b0 map mask");

LIFT_FN(sub_67747b0, "sub_67747b0", 0x67747b0, sub_67747b0, nullptr);

} // namespace native::helpers
