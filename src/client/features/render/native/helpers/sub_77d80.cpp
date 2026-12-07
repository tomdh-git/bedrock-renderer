// LIFT 0x77d80 size 0x2dd 1.26.62.01 sub_77d80
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_77d80.h"
#include "client/features/render/native/helpers/sub_76b30.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" {
int sub_eec6eb0(const void* a, const void* b, std::size_t len);
void sub_eec5850(const char* msg);
}

namespace native::helpers {

// Layout assertions for lifted structs (offsetof checks are in sub_77d80.h)
static_assert(sizeof(HashTable) >= 0x40, "HashTable layout");
static_assert(sizeof(HashEntry) >= 0x30, "HashEntry layout");

LIFT_FN(sub_77d80, "sub_77d80", 0x77d80, sub_77d80, nullptr);

#if 0
0x77dd4  call 0x76B30
0x77f49  call 0xEEC6EB0
0x77f95  call 0xEEC6EB0
0x78057  call 0xEEC5850
#endif

std::uintptr_t sub_77d80(HashTable* self, std::uint64_t requested_bucket_count) {
    constexpr std::uint64_t FNV_PRIME = 0x100000001B3ULL;
    constexpr std::uint64_t FNV_OFFSET_BASIS = 0xCBF29CE484222325ULL;

    HashTable* saved_self = nullptr;
    HashEntry* sentinel = nullptr;
    HashEntry* current_node = nullptr;
    HashEntry* next_global = nullptr;
    HashEntry* bkt_head = nullptr;
    HashEntry* bkt_tail = nullptr;
    HashEntry* existing = nullptr;
    HashEntry** bucket = nullptr;
    const char* key_ptr = nullptr;
    const char* existing_ptr = nullptr;
    std::uint64_t key_len = 0;
    std::uint64_t hash = 0;
    std::uint64_t bucket_idx = 0;
    std::uint64_t actual_bucket_count = 0;
    std::uint64_t len_aligned = 0;
    std::uint64_t idx = 0;
    std::uint64_t rem_len = 0;
    std::uint64_t rem_idx = 0;
    const char* remaining_ptr = nullptr;

    // 0x77d80..0x77da3
    if (requested_bucket_count >= 0x800000000000001ULL) {
        goto L_0x78050;
    }

    // 0x77da3..0x77dfa
    {
        std::uint64_t adjusted = requested_bucket_count - 1;
        adjusted |= 1ULL;
        unsigned long highest_bit = 0;
        _BitScanReverse64(&highest_bit, adjusted);
        std::uint8_t cl = static_cast<std::uint8_t>((highest_bit + 1) & 0x3F);
        actual_bucket_count = 1ULL << cl;

        sub_76b30(&self->buckets, 2ULL << cl, reinterpret_cast<std::uintptr_t>(self->sentinel));

        self->mask = actual_bucket_count - 1;
        self->bucket_count2 = actual_bucket_count;

        sentinel = self->sentinel;
        current_node = sentinel->next;
        if (current_node == sentinel) {
            goto L_0x7803f;
        }
    }

    // 0x77dfa..0x77e0b
    saved_self = self;

    while (true) {
        // 0x77e29..0x77e5b
        if (current_node->string_capacity >= 16) {
            key_ptr = current_node->key_data.ptr;
        } else {
            key_ptr = current_node->key_data.inline_data;
        }
        key_len = current_node->string_size;
        hash = FNV_OFFSET_BASIS;

        if (key_len == 0) {
            goto L_0x77ee6;
        }

        // 0x77e5b..0x77e70
        rem_len = key_len & 3ULL;
        if (key_len < 4) {
            idx = 0;
            goto L_0x77ec0;
        }

        // 0x77e70..0x77e80
        len_aligned = key_len & ~3ULL;
        idx = 0;

        // 0x77e80..0x77ec0
        do {
            hash ^= static_cast<std::uint8_t>(key_ptr[idx + 0]);
            hash *= FNV_PRIME;
            hash ^= static_cast<std::uint8_t>(key_ptr[idx + 1]);
            hash *= FNV_PRIME;
            hash ^= static_cast<std::uint8_t>(key_ptr[idx + 2]);
            hash *= FNV_PRIME;
            hash ^= static_cast<std::uint8_t>(key_ptr[idx + 3]);
            hash *= FNV_PRIME;
            idx += 4;
        } while (idx != len_aligned);

        if (rem_len == 0) {
            goto L_0x77ee6;
        }

        // 0x77ec0..0x77ee6
    L_0x77ec0:
        remaining_ptr = key_ptr + idx;
        rem_idx = 0;
        do {
            hash ^= static_cast<std::uint8_t>(remaining_ptr[rem_idx]);
            hash *= FNV_PRIME;
            ++rem_idx;
        } while (rem_idx != rem_len);

        // 0x77ee6..0x77f0a
    L_0x77ee6:
        next_global = current_node->next;
        bucket_idx = hash & self->mask;
        bucket = self->buckets + bucket_idx * 2;
        bkt_head = bucket[0];
        if (bkt_head == sentinel) {
            goto L_0x77e10;
        }

        // 0x77f0a..0x77f56
        bkt_tail = bucket[1];
        existing = bkt_tail;
        if (existing->string_capacity >= 16) {
            existing_ptr = existing->key_data.ptr;
        } else {
            existing_ptr = existing->key_data.inline_data;
        }
        if (key_len == existing->string_size) {
            if (key_len == 0 || sub_eec6eb0(key_ptr, existing_ptr, key_len) == 0) {
                goto L_0x77ffc;
            }
        }

        // 0x77f60..0x77f9e
        while (true) {
            if (bkt_head == existing) {
                goto L_0x77fd0;
            }
            existing = existing->prev;
            if (existing->string_capacity >= 16) {
                existing_ptr = existing->key_data.ptr;
            } else {
                existing_ptr = existing->key_data.inline_data;
            }
            if (key_len != existing->string_size) {
                continue;
            }
            if (key_len == 0 || sub_eec6eb0(key_ptr, existing_ptr, key_len) == 0) {
                break;
            }
        }

        // 0x77f9e..0x77fcf
        {
            HashEntry* target = existing->next;
            HashEntry* cur_prev = current_node->prev;
            cur_prev->next = next_global;
            HashEntry* ng_prev = next_global->prev;
            ng_prev->next = target;
            HashEntry* target_prev = target->prev;
            target_prev->next = current_node;
            target->prev = ng_prev;
            next_global->prev = cur_prev;
            current_node->prev = target_prev;
            goto L_0x7802f;
        }

        // 0x77e10..0x77e29
    L_0x77e10:
        bucket[0] = current_node;
        bucket[1] = current_node;
        if (next_global == sentinel) {
            goto L_0x7803f;
        }
        current_node = next_global;
        continue;

        // 0x77fd0..0x77ffc
    L_0x77fd0:
        {
            HashEntry* cur_prev = current_node->prev;
            cur_prev->next = next_global;
            HashEntry* ng_prev = next_global->prev;
            ng_prev->next = existing;
            HashEntry* existing_prev = existing->prev;
            existing_prev->next = current_node;
            existing->prev = ng_prev;
            next_global->prev = cur_prev;
            current_node->prev = existing_prev;
            bucket[0] = current_node;
            goto L_0x7802f;
        }

        // 0x77ffc..0x7802f
    L_0x77ffc:
        {
            HashEntry* target = existing->next;
            if (target != current_node) {
                HashEntry* cur_prev = current_node->prev;
                cur_prev->next = next_global;
                HashEntry* ng_prev = next_global->prev;
                ng_prev->next = target;
                HashEntry* target_prev = target->prev;
                target_prev->next = current_node;
                target->prev = ng_prev;
                next_global->prev = cur_prev;
                current_node->prev = target_prev;
            }
            bucket[1] = current_node;
        }

        // 0x7802f..0x7803f
    L_0x7802f:
        self = saved_self;
        if (next_global == sentinel) {
            break;
        }
        current_node = next_global;
    }

    // 0x7803f..0x78050
L_0x7803f:
    return 0;

    // 0x78050..0x7805d
L_0x78050:
    sub_eec5850(reinterpret_cast<const char*>(native::imageBase() + 0xF53078E));
    return 0;
}

} // namespace native::helpers
