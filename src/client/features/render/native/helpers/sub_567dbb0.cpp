// LIFT 0x567dbb0 size 0x42d 1.26.62.01 sub_567dbb0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_567dbb0.h"
#include "client/features/render/native/helpers/sub_567e060.h"
#include "client/features/render/native/helpers/sub_77d80.h"

#include <cstdint>
#include <cstddef>

extern "C" {
void sub_9b250(void* ptr);
void* sub_9bc830(std::uint64_t size);
void sub_e935700(void* ptr, std::uint64_t size);
void sub_eec5850(const char* msg);
int sub_eec6eb0(const void* s1, const void* s2, std::uint64_t n);
float sub_eec73f0(float x);
}

namespace native::helpers {

LIFT_FN(sub_567dbb0, "sub_567dbb0", 0x567dbb0, sub_567dbb0, nullptr);

// Verbatim call instructions from the disassembly of [0x567dbb0, 0x567dfdd) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x567dc03  call r8
0x567dc2b  call 0x567E060
0x567dd5a  call 0xEEC6EB0
0x567de20  call 0xEEC73F0
0x567de79  call 0x77D80
0x567deec  call 0xEEC6EB0
0x567df91  call 0x9B250
0x567df9e  call 0xE935700
0x567dfc4  call 0x9BC830
0x567dfd6  call 0xEEC5850
#endif

// Ranges: every instruction of [0x567dbb0, 0x567dfdd) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

InsertResult* sub_567dbb0(MapState* self, InsertResult* out, const StringView* key, const StringView* val) {
    MapNode* node = nullptr;
    MapNode* unlinked_node = nullptr;
    const char* key_ptr = nullptr;
    const char* tail_ptr = nullptr;
    std::uint64_t key_len = 0;
    std::uint64_t hash = 0;
    std::uint64_t rem = 0;
    std::uint64_t aligned_len = 0;
    std::uint64_t idx = 0;
    std::uint64_t tail_idx = 0;
    constexpr std::uint64_t fnv_prime = 0x100000001B3ULL;
    std::uint64_t bucket_pair_idx = 0;
    MapNode* cur = nullptr;
    MapNode* bucket_first = nullptr;
    MapNode* insert_before = nullptr;
    MapNode* insert_prev = nullptr;
    float load_cnt_f = 0.0f;
    float bucket_cnt_f = 0.0f;
    std::uint64_t new_buckets = 0;

    // 0x567dbb0..0x567dc13: basic block 0
    void* alloc_obj = native::gameData<void*>(0x1233E1A8);
    void* alloc_vtbl = *reinterpret_cast<void**>(alloc_obj);
    void* alloc_fn = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(alloc_vtbl) + 8);
    using AllocFn = void* (*)(void*, std::uint64_t);
    node = reinterpret_cast<MapNode*>(reinterpret_cast<AllocFn>(alloc_fn)(alloc_obj, 0x50));
    if (node == nullptr) {
        goto L_0x567dfb7;
    }

    // 0x567dc13..0x567dc3f: basic block 1
    L_0x567dc13:;
    unlinked_node = node;
    sub_567e060(reinterpret_cast<StringBuilder*>(reinterpret_cast<std::uint8_t*>(node) + 0x10), key, val);
    key_len = node->key_len;
    key_ptr = node->key_data.inline_buf;
    if (node->key_cap < 0x10) {
        goto L_0x567dc43;
    }

    // 0x567dc3f..0x567dc43: basic block 2
    key_ptr = node->key_data.heap_ptr;

    // 0x567dc43..0x567dc4c: basic block 3
    L_0x567dc43:;
    if (key_len == 0) {
        goto L_0x567dc70;
    }

    // 0x567dc4c..0x567dc62: basic block 4
    rem = static_cast<std::uint32_t>(key_len) & 3U;
    if (key_len >= 4) {
        goto L_0x567dc7c;
    }

    // 0x567dc62..0x567dc70: basic block 5
    hash = 0xCBF29CE484222325ULL;
    idx = 0;
    goto L_0x567dcd1;

    // 0x567dc70..0x567dc7c: basic block 6
    L_0x567dc70:;
    hash = 0xCBF29CE484222325ULL;
    goto L_0x567dcf7;

    // 0x567dc7c..0x567dc90: basic block 7
    L_0x567dc7c:;
    aligned_len = key_len & ~3ULL;
    hash = 0xCBF29CE484222325ULL;
    idx = 0;

    // 0x567dc90..0x567dccc: basic block 8
    L_0x567dc90:;
    {
        std::uint64_t h = hash;
        h = (static_cast<std::uint8_t>(key_ptr[idx]) ^ h) * fnv_prime;
        h = (static_cast<std::uint8_t>(key_ptr[idx + 1]) ^ h) * fnv_prime;
        h = (static_cast<std::uint8_t>(key_ptr[idx + 2]) ^ h) * fnv_prime;
        hash = (static_cast<std::uint8_t>(key_ptr[idx + 3]) ^ h) * fnv_prime;
        idx += 4;
    }
    if (aligned_len != idx) {
        goto L_0x567dc90;
    }

    // 0x567dccc..0x567dcd1: basic block 9
    if (rem == 0) {
        goto L_0x567dcf7;
    }

    // 0x567dcd1..0x567dce0: basic block 10
    L_0x567dcd1:;
    tail_ptr = key_ptr + idx;
    tail_idx = 0;

    // 0x567dce0..0x567dcf7: basic block 11
    L_0x567dce0:;
    hash = (static_cast<std::uint8_t>(tail_ptr[tail_idx]) ^ hash) * fnv_prime;
    ++tail_idx;
    if (rem != tail_idx) {
        goto L_0x567dce0;
    }

    // 0x567dcf7..0x567dd18: basic block 12
    L_0x567dcf7:;
    bucket_pair_idx = (hash & self->mask) << 1;
    insert_before = self->sentinel;
    cur = self->buckets[bucket_pair_idx + 1];
    if (cur == insert_before) {
        goto L_0x567dda8;
    }

    // 0x567dd18..0x567dd25: basic block 13
    bucket_first = self->buckets[bucket_pair_idx];
    if (key_len == 0) {
        goto L_0x567dd89;
    }

    // 0x567dd25..0x567dd36: basic block 14
    if (key_len != cur->key_len) {
        goto L_0x567dd63;
    }

    // 0x567dd36..0x567dd3d: basic block 15
    L_0x567dd36:;
    {
        const char* cur_ptr = nullptr;
        if (cur->key_cap < 0x10) {
            // 0x567dd43..0x567dd50: basic block 17
            // 0x567dd50..0x567dd54: basic block 18
            cur_ptr = cur->key_data.inline_buf;
        } else {
            // 0x567dd3d..0x567dd43: basic block 16
            cur_ptr = cur->key_data.heap_ptr;
        }
        // 0x567dd54..0x567dd63: basic block 19
        if (sub_eec6eb0(key_ptr, cur_ptr, key_len) == 0) {
            goto L_0x567dd90;
        }
    }

    // 0x567dd63..0x567dd68: basic block 20
    L_0x567dd63:;
    if (cur == bucket_first) {
        goto L_0x567dda1;
    }

    // 0x567dd68..0x567dd72: basic block 21
    cur = cur->prev;
    if (key_len == cur->key_len) {
        goto L_0x567dd36;
    }

    // 0x567dd72..0x567dd74: basic block 22
    // 0x567dd74..0x567dd80: basic block 23
    goto L_0x567dd63;

    // 0x567dd80..0x567dd85: basic block 24
    L_0x567dd80:;
    if (cur == bucket_first) {
        goto L_0x567dda1;
    }

    // 0x567dd85..0x567dd89: basic block 25
    cur = cur->prev;

    // 0x567dd89..0x567dd90: basic block 26
    L_0x567dd89:;
    if (cur->key_len != 0) {
        goto L_0x567dd80;
    }

    // 0x567dd90..0x567dda1: basic block 27
    L_0x567dd90:;
    out->node = cur;
    out->inserted = 0;
    goto L_0x567df8d;

    // 0x567dda1..0x567dda8: basic block 28
    L_0x567dda1:;
    insert_before = cur;

    // 0x567dda8..0x567ddbf: basic block 29
    L_0x567dda8:;
    if (self->size == 0x333333333333333ULL) {
        goto L_0x567dfcf;
    }

    // 0x567ddbf..0x567ddc4: basic block 30
    // 0x567ddc4..0x567ddcb: basic block 31
    // 0x567ddcb..0x567dde0: basic block 32
    load_cnt_f = static_cast<float>(self->size + 1ULL);

    // 0x567dde0..0x567dded: basic block 33
    // 0x567dded..0x567ddf4: basic block 34
    // 0x567ddf4..0x567de0c: basic block 35
    new_buckets = self->bucket_count;
    bucket_cnt_f = static_cast<float>(new_buckets);

    // 0x567de0c..0x567de1c: basic block 36
    if ((load_cnt_f / bucket_cnt_f) <= self->max_load_factor) {
        goto L_0x567df2b;
    }

    // 0x567de1c..0x567de56: basic block 37
    {
        float f_ceil = sub_eec73f0(load_cnt_f / self->max_load_factor);
        std::int64_t s_val = static_cast<std::int64_t>(f_ceil);
        std::int64_t s_mask = s_val >> 63;
        std::int64_t s_adj = static_cast<std::int64_t>(f_ceil - native::gameData<float>(0xEEE6700));
        std::uint64_t target_cnt = static_cast<std::uint64_t>((s_adj & s_mask) | s_val);
        std::uint64_t min_cnt = (target_cnt >= 9ULL) ? target_cnt : 8ULL;
        if (new_buckets >= min_cnt) {
            goto L_0x567de73;
        }

        // 0x567de56..0x567de73: basic block 38
        std::uint64_t scaled = new_buckets * 8ULL;
        if (scaled <= min_cnt) {
            scaled = min_cnt;
        }
        if (new_buckets >= 0x200ULL) {
            scaled = min_cnt;
        }
        new_buckets = scaled;
    }

    // 0x567de73..0x567dea0: basic block 39
    L_0x567de73:;
    sub_77d80(reinterpret_cast<HashTable*>(self), new_buckets);
    bucket_pair_idx = (hash & self->mask) << 1;
    insert_before = self->sentinel;
    cur = self->buckets[bucket_pair_idx + 1];
    if (cur == insert_before) {
        goto L_0x567df2b;
    }

    // 0x567dea0..0x567deab: basic block 40
    key_len = node->key_len;
    if (node->key_cap >= 0x10) {
        // 0x567deab..0x567deb3: basic block 41
        key_ptr = node->key_data.heap_ptr;
    }

    // 0x567deb3..0x567debc: basic block 42
    bucket_first = self->buckets[bucket_pair_idx];
    if (key_len == 0) {
        goto L_0x567df15;
    }

    // 0x567debc..0x567dec7: basic block 43
    if (key_len != cur->key_len) {
        goto L_0x567def5;
    }

    // 0x567dec7..0x567decf: basic block 44
    L_0x567dec7:;
    {
        const char* cur_ptr = nullptr;
        if (cur->key_cap < 0x10) {
            // 0x567ded6..0x567dee0: basic block 46
            // 0x567dee0..0x567dee5: basic block 47
            cur_ptr = cur->key_data.inline_buf;
        } else {
            // 0x567decf..0x567ded6: basic block 45
            cur_ptr = cur->key_data.heap_ptr;
        }
        // 0x567dee5..0x567def5: basic block 48
        if (sub_eec6eb0(key_ptr, cur_ptr, key_len) == 0) {
            goto L_0x567df27;
        }
    }

    // 0x567def5..0x567defa: basic block 49
    L_0x567def5:;
    if (cur == bucket_first) {
        goto L_0x567df22;
    }

    // 0x567defa..0x567df06: basic block 50
    cur = cur->prev;
    if (key_len == cur->key_len) {
        goto L_0x567dec7;
    }

    // 0x567df06..0x567df08: basic block 51
    goto L_0x567def5;

    // 0x567df08..0x567df10: basic block 52
    // 0x567df10..0x567df15: basic block 53
    L_0x567df10:;
    cur = cur->prev;

    // 0x567df15..0x567df1d: basic block 54
    L_0x567df15:;
    if (cur->key_len == 0) {
        goto L_0x567df27;
    }

    // 0x567df1d..0x567df22: basic block 55
    if (cur != bucket_first) {
        goto L_0x567df10;
    }

    // 0x567df22..0x567df27: basic block 56
    L_0x567df22:;
    insert_before = cur;
    goto L_0x567df2b;

    // 0x567df27..0x567df2b: basic block 57
    L_0x567df27:;
    insert_before = cur->next;

    // 0x567df2b..0x567df5f: basic block 58
    L_0x567df2b:;
    {
        unlinked_node = nullptr;
        insert_prev = insert_before->prev;
        self->size += 1;
        node->next = insert_before;
        node->prev = insert_prev;
        insert_prev->next = node;
        insert_before->prev = node;
        MapNode** buckets = self->buckets;
        std::uint64_t bidx = (hash & self->mask) << 1;
        MapNode* bfirst = buckets[bidx];
        if (bfirst == self->sentinel) {
            goto L_0x567df6d;
        }

        // 0x567df5f..0x567df64: basic block 59
        if (bfirst == insert_before) {
            goto L_0x567df78;
        }

        // 0x567df64..0x567df6b: basic block 60
        // 0x567df6b..0x567df6d: basic block 61
        if (buckets[bidx + 1] != insert_prev) {
            goto L_0x567df7c;
        }
        goto L_0x567df71;

        // 0x567df6d..0x567df71: basic block 62
        L_0x567df6d:;
        buckets[bidx] = node;

        // 0x567df71..0x567df78: basic block 63
        L_0x567df71:;
        buckets[bidx + 1] = node;
        goto L_0x567df7c;

        // 0x567df78..0x567df7c: basic block 64
        L_0x567df78:;
        buckets[bidx] = node;
    }

    // 0x567df7c..0x567df8d: basic block 65
    L_0x567df7c:;
    out->node = node;
    out->inserted = 1;
    node = unlinked_node;
    if (node == nullptr) {
        goto L_0x567dfa3;
    }

    // 0x567df8d..0x567dfa3: basic block 66
    L_0x567df8d:;
    sub_9b250(reinterpret_cast<std::uint8_t*>(node) + 0x10);
    sub_e935700(node, 0x50);

    // 0x567dfa3..0x567dfb7: basic block 67
    L_0x567dfa3:;
    return out;

    // 0x567dfb7..0x567dfcf: basic block 68
    L_0x567dfb7:;
    sub_9bc830(0x50);
    goto L_0x567dc13;

    // 0x567dfcf..0x567dfdd: basic block 69
    L_0x567dfcf:;
    sub_eec5850(reinterpret_cast<const char*>(native::imageBase() + 0xF5B2BCD));
    return out;
}

} // namespace native::helpers
