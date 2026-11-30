// LIFT 0xe805e50 size 0x5b3 1.26.62.01
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e805e50.h"

namespace native::d3d12 {

namespace {

using AllocFn = void* (*)(void*, uint64_t, uint64_t, uint64_t);
using MemFn = void (*)(void*, uint64_t);

static uint64_t compute_hash(uint64_t key_val) {
    uint64_t hash = 0;
    uint64_t v = key_val;
    for (int i = 0; i < 8; ++i) {
        int8_t byte = static_cast<int8_t>(v & 0xFF);
        hash = hash * 0x1003F + byte;
        v >>= 8;
    }
    return hash;
}

static AllocFn allocator_fn(void* allocator_ctx) {
    void** vtable = *reinterpret_cast<void***>(allocator_ctx);
    return reinterpret_cast<AllocFn>(vtable[1]);
}

} // namespace

// void* sub_e805e50(void* a0, void* a1, void* a2)
extern "C" void* sub_e805e50(void* a0, void* a1, void* a2);

void* sub_e805e50(void* a0, void* a1, void* a2) {
    // Declare all variables upfront to avoid C2362 errors with goto
    uint64_t* table = static_cast<uint64_t*>(a0);
    uint64_t* output = static_cast<uint64_t*>(a1);
    uint64_t* key = static_cast<uint64_t*>(a2);

    uint64_t* buckets = nullptr;
    uint64_t* buckets_end = nullptr;
    uint64_t bucket_count = 0;
    uint64_t hash = 0;
    uint64_t index = 0;
    uint64_t* bucket_head = nullptr;
    uint64_t* bucket_tail = nullptr;
    uint64_t* entry = nullptr;

    void* allocator_ctx = nullptr;
    AllocFn alloc_fn = nullptr;
    void* new_entry = nullptr;
    uint64_t* new_entry_ptr = nullptr;
    uint64_t hash2 = 0;
    uint64_t* prev = nullptr;

    uint64_t search_idx = 0;
    uint64_t* found_bucket = nullptr;
    uint64_t* last = nullptr;
    uint64_t* bucket_head_check = nullptr;

    uint64_t count = 0;
    uint64_t threshold = 0;
    uint64_t* first_bucket = nullptr;
    uint64_t old_bucket_bytes = 0;
    uint64_t r12 = 0;
    uint64_t new_limit = 0;
    uint64_t new_bucket_bytes = 0;
    void* new_buckets = nullptr;
    MemFn sub_eec6ed0 = nullptr;
    uint64_t new_buckets_end = 0;
    uint64_t* old_buckets = nullptr;
    uint64_t* old_buckets_end = nullptr;
    uint64_t mask = 0;
    uint64_t* old_bucket_ptr = nullptr;
    uint64_t* old_bucket_end_ptr = nullptr;

    // --- 0xe805e50..0xe805f26: Initial hash lookup ---
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(output) + 8) = 0;

    buckets = reinterpret_cast<uint64_t*>(table[1]);
    buckets_end = reinterpret_cast<uint64_t*>(table[2]);
    bucket_count = (reinterpret_cast<uintptr_t>(buckets_end) - reinterpret_cast<uintptr_t>(buckets)) >> 3;

    hash = compute_hash(key[0]);
    index = (bucket_count - 2) & hash;

    bucket_head = reinterpret_cast<uint64_t*>(buckets[index]);
    bucket_tail = reinterpret_cast<uint64_t*>(buckets[index + 1]);

    if (bucket_head == bucket_tail) {
        goto loc_e805f42;
    }

    // --- 0xe805f30..0xe805f40: Traverse linked list ---
    entry = bucket_head;
    while (true) {
        if (entry[0] == key[0]) {
            output[0] = reinterpret_cast<uintptr_t>(entry);
            goto loc_e8063f0;
        }
        entry = reinterpret_cast<uint64_t*>(entry[2]);
        if (entry == bucket_tail) {
            break;
        }
    }

loc_e805f42:
    // --- 0xe805f42..0xe806065: Allocate and insert new entry ---
    output[0] = 0;

    allocator_ctx = native::gameData<void*>(0x12ADF800);
    alloc_fn = allocator_fn(allocator_ctx);

    new_entry = alloc_fn(allocator_ctx, 0, 0x20, 0);
    new_entry_ptr = static_cast<uint64_t*>(new_entry);

    new_entry_ptr[0] = key[0];
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uintptr_t>(new_entry_ptr) + 8) = *reinterpret_cast<uint16_t*>(reinterpret_cast<uintptr_t>(key) + 8);
    new_entry_ptr[2] = 0;
    new_entry_ptr[3] = 0;

    // Recompute hash for insertion
    hash2 = compute_hash(key[0]);

    buckets = reinterpret_cast<uint64_t*>(table[1]);
    buckets_end = reinterpret_cast<uint64_t*>(table[2]);
    bucket_count = (reinterpret_cast<uintptr_t>(buckets_end) - reinterpret_cast<uintptr_t>(buckets)) >> 3;

    index = (bucket_count - 2) & hash2;
    bucket_tail = reinterpret_cast<uint64_t*>(buckets[index + 1]);

    new_entry_ptr[2] = reinterpret_cast<uintptr_t>(bucket_tail);

    if (bucket_tail == nullptr) {
        goto loc_e80606f;
    }

    prev = reinterpret_cast<uint64_t*>(bucket_tail[3]);
    new_entry_ptr[3] = reinterpret_cast<uintptr_t>(prev);
    bucket_tail[3] = reinterpret_cast<uintptr_t>(new_entry_ptr);

    if (prev != nullptr) {
        prev[2] = reinterpret_cast<uintptr_t>(new_entry_ptr);
    }
    goto loc_e8060d0;

loc_e80606f:
    if (index == 0) {
        goto loc_e80608c;
    }

    search_idx = index;
    while (search_idx != 0) {
        if (buckets[search_idx] != 0) {
            goto loc_e80608f;
        }
        --search_idx;
    }

loc_e80608c:
    search_idx = 0;

loc_e80608f:
    found_bucket = reinterpret_cast<uint64_t*>(buckets[search_idx]);

    if (found_bucket == nullptr) {
        goto loc_e8060bb;
    }

    last = found_bucket;
    while (true) {
        uint64_t* next = reinterpret_cast<uint64_t*>(last[2]);
        if (next == nullptr) {
            break;
        }
        last = next;
    }

    new_entry_ptr[3] = reinterpret_cast<uintptr_t>(last);
    last[2] = reinterpret_cast<uintptr_t>(new_entry_ptr);
    goto loc_e8060d0;

loc_e8060bb:
    new_entry_ptr[3] = 0;

loc_e8060d0:
    // Update bucket head pointers backwards
    bucket_head_check = reinterpret_cast<uint64_t*>(buckets[index]);
    if (bucket_head_check == bucket_tail) {
        buckets[index] = reinterpret_cast<uintptr_t>(new_entry_ptr);
        if (index != 0) {
            for (uint64_t idx = index - 1; ; --idx) {
                if (buckets[idx] == 0) {
                    buckets[idx] = reinterpret_cast<uintptr_t>(new_entry_ptr);
                } else {
                    break;
                }
                if (idx == 0) break;
            }
        }
    }

loc_e8060e0:
    // --- 0xe8060e0..0xe8063e8: Resize/rehash if needed ---
    count = table[0];
    table[0] = count + 1;

    threshold = bucket_count * 4;
    if (count + 2 <= threshold) {
        goto loc_e8063e9;
    }

    // Resize needed
    buckets = reinterpret_cast<uint64_t*>(table[1]);
    buckets_end = reinterpret_cast<uint64_t*>(table[2]);
    first_bucket = reinterpret_cast<uint64_t*>(buckets[0]);

    old_bucket_bytes = reinterpret_cast<uintptr_t>(buckets_end) - reinterpret_cast<uintptr_t>(buckets);
    table[2] = reinterpret_cast<uintptr_t>(buckets);

    r12 = (old_bucket_bytes - 7) >> 3;
    new_limit = reinterpret_cast<uintptr_t>(buckets) + old_bucket_bytes * 8 - 0x38;
    if (new_limit <= table[3]) {
        goto loc_e806241;
    }

    // Allocate new bucket array
    allocator_ctx = native::gameData<void*>(0x12ADF800);
    if (allocator_ctx == nullptr) {
        goto loc_e8061d6;
    }

loc_e8061d6:
    new_bucket_bytes = r12 * 8;
    alloc_fn = allocator_fn(allocator_ctx);

    new_buckets = alloc_fn(allocator_ctx, 0, new_bucket_bytes, 0);

    // Initialize new bucket array (memset via sub_eec6ed0)
    sub_eec6ed0 = reinterpret_cast<MemFn>(native::imageBase() + 0xEEC6ED0);
    new_buckets_end = reinterpret_cast<uintptr_t>(new_buckets) + new_bucket_bytes;
    sub_eec6ed0(new_buckets, new_bucket_bytes);

    buckets = static_cast<uint64_t*>(new_buckets);

loc_e806241:
    if (r12 == 0) {
        goto loc_e806275;
    }

    // Rehash all entries from old buckets
    old_buckets = reinterpret_cast<uint64_t*>(table[2]);
    old_buckets_end = reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(old_buckets) + old_bucket_bytes);
    mask = r12 - 1;
    old_bucket_ptr = old_buckets;
    old_bucket_end_ptr = old_buckets_end;

    while (old_bucket_ptr < old_bucket_end_ptr) {
        uint64_t* old_entry = reinterpret_cast<uint64_t*>(*old_bucket_ptr);
        while (old_entry != nullptr) {
            uint64_t* next_entry = reinterpret_cast<uint64_t*>(old_entry[2]);
            // Clear pointers for reinsertion
            old_entry[2] = 0;
            old_entry[3] = 0;
            // Rehash
            uint64_t entry_hash = compute_hash(old_entry[0]);
            uint64_t new_index = entry_hash & mask;
            uint64_t* new_bucket_tail = reinterpret_cast<uint64_t*>(buckets[new_index + 1]);
            old_entry[2] = reinterpret_cast<uintptr_t>(new_bucket_tail);
            if (new_bucket_tail != nullptr) {
                uint64_t* new_prev = reinterpret_cast<uint64_t*>(new_bucket_tail[3]);
                old_entry[3] = reinterpret_cast<uintptr_t>(new_prev);
                new_bucket_tail[3] = reinterpret_cast<uintptr_t>(old_entry);
                if (new_prev != nullptr) {
                    new_prev[2] = reinterpret_cast<uintptr_t>(old_entry);
                }
            } else {
                old_entry[3] = 0;
                // Find previous non-empty bucket
                uint64_t search_idx2 = new_index;
                while (search_idx2 != 0 && buckets[search_idx2] == 0) {
                    --search_idx2;
                }
                buckets[new_index] = reinterpret_cast<uintptr_t>(old_entry);
                for (uint64_t idx = new_index; idx > search_idx2; --idx) {
                    if (buckets[idx] == 0) {
                        buckets[idx] = reinterpret_cast<uintptr_t>(old_entry);
                    }
                }
            }
            old_entry = next_entry;
        }
        ++old_bucket_ptr;
    }

loc_e806275:
    table[1] = reinterpret_cast<uintptr_t>(buckets);
    table[2] = reinterpret_cast<uintptr_t>(buckets) + r12 * 8;

    if (first_bucket == nullptr) {
        goto loc_e8063e9;
    }

loc_e8063e9:
    output[0] = reinterpret_cast<uintptr_t>(new_entry_ptr);
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(output) + 8) = 1;

loc_e8063f0:
    return output;
}

// Layout assertions
static_assert(sizeof(void*) == 8, "64-bit pointers required");

// Verbatim log of every call instruction in [0xe805e50, 0xe806403)
#if 0
0xe805f73  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe806157  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe80622c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe80626c  call 0xEEC6ED0                                ; -> sub_eec6ed0
#endif

// Calls out of lifted code:
//   call qword ptr [0xF99FFA0] x3 (indirect via [vtable+8], CFG-checked)
//   sub_eec6ed0 (0xeec6ed0, boundary) - call 0xEEC6ED0

LIFT_FN(sub_e805e50, "sub_e805e50", 0xe805e50, sub_e805e50, nullptr);

} // namespace native::d3d12