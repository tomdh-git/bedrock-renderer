// LIFT 0xc293850 size 0x20d 1.26.62.01 sub_c293850
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c293850.h"
#include "client/features/render/native/helpers/sub_eec59f0.h"
#include "client/features/render/native/helpers/sub_eec5a00.h"
#include "client/features/render/native/helpers/sub_eec5a10.h"
#include "client/features/render/native/helpers/sub_1a459d0.h"
namespace native {
extern "C" void sub_e87bb00(void* self);
}

namespace native::helpers {

LIFT_FN(sub_c293850, "sub_c293850", 0xc293850, sub_c293850, nullptr);

#if 0
0xc293875  call 0xEEC59F0
0xc2938f5  call 0xE87BB00
0xc293a1d  call 0x1A459D0
0xc293a43  call 0xEEC5A00
0xc293a57  call 0xEEC5A00
#endif

uintptr_t sub_c293850(void* self) {
    auto* a0 = static_cast<sub_c293850_rcx*>(self);
    _Mtx* mtx = reinterpret_cast<_Mtx*>(reinterpret_cast<std::uintptr_t>(a0) + 0x40);

    constexpr std::uint64_t fnv_offset_basis = 0xCBF29CE484222325ULL;
    constexpr std::uint64_t fnv_prime = 0x100000001B3ULL;

    // Variable declarations at function scope to avoid goto initialization skipping
    void* list_head = nullptr;
    void* current = nullptr;
    std::uint64_t hash = 0;
    void* sublist_head = nullptr;
    void* sublist_first = nullptr;
    void* sub_current = nullptr;
    std::uint64_t len = 0;
    std::uint8_t* data_ptr = nullptr;
    std::uint64_t hash_val = 0;
    std::uint64_t data_len = 0;
    std::uint32_t remainder = 0;
    std::uint64_t index = 0;
    std::uint64_t len_aligned = 0;
    std::uint64_t hash_accum = 0;
    std::uint64_t bucket_index = 0;
    void** buckets = nullptr;
    void* bucket_head = nullptr;
    void* bucket_next = nullptr;
    void* next_node = nullptr;
    void* prev_node = nullptr;

    // 0xc293850..0xc29387c: prologue, mutex lock, check result
    if (sub_eec59f0(mtx) != 0) {
        goto L_0xc293a3e;
    }

    // 0xc293882..0xc293890: check f8c == 0x7FFFFFFF
    if (a0->f8c == 0x7FFFFFFF) {
        goto L_0xc293a48;
    }

    // 0xc293896..0xc2938a0: get list head, check if empty
    list_head = a0->f8;
    current = *static_cast<void**>(list_head);
    if (current == list_head) {
        goto L_0xc293a27;
    }

    // 0xc2938a6..0xc2938ba: init hash constants
    hash = fnv_offset_basis;

    // 0xc2938bc..0xc2938d4: outer loop entry
    while (true) {
        // 0xc2938d4..0xc2938da: check visited flag at current+0x40
        auto* current_rdi = static_cast<sub_c293850_rdi*>(current);
        if (current_rdi->f40 != 0) {
            // 0xc2938c0..0xc2938c7: mark visited, advance to next
            current_rdi->f40 = 0;
            current = *static_cast<void**>(current);
            if (current == list_head) {
                goto L_0xc293a27;
            }
            continue;
        }

        // 0xc2938da..0xc2938e1: get sublist head at current+0x30
        sublist_head = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(current) + 0x30);
        if (sublist_head == nullptr) {
            goto L_0xc293904;
        }

        // 0xc2938e3..0xc2938ed: get sublist first node at sublist_head+0x8
        sublist_first = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(sublist_head) + 0x8);
        sub_current = *static_cast<void**>(sublist_first);
        if (sub_current == sublist_first) {
            goto L_0xc293904;
        }

        // 0xc2938f0..0xc293902: inner loop - call sub_e87bb00 on each sublist node's +0x58
        do {
            native::sub_e87bb00(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(sub_current) + 0x58));
            sub_current = *static_cast<void**>(sub_current);
        } while (sub_current != sublist_first);

        // 0xc293904..0xc293924: get data pointer and length from current node
    L_0xc293904:
        len = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(current) + 0x28);
        if (len < 0x10) {
            // 0xc293920: small string optimization - data inline at current+0x10
            data_ptr = reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(current) + 0x10);
        } else {
            // 0xc29390b: large string - data at pointer in current+0x10
            data_ptr = *reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uintptr_t>(current) + 0x10);
        }

        // 0xc293924..0xc2939c7: FNV-1a hash computation
        hash_val = hash;
        data_len = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(current) + 0x20);
        if (data_len == 0) {
            hash = hash_val;
            goto L_0xc2939c7;
        }

        remainder = static_cast<std::uint32_t>(data_len & 3);
        index = 0;

        if (data_len >= 4) {
            // 0xc293948..0xc29399a: process 4 bytes at a time
            len_aligned = data_len & ~3ULL;
            for (; index < len_aligned; index += 4) {
                std::uint64_t byte0 = data_ptr[index + 0];
                hash_val ^= byte0;
                hash_val *= fnv_prime;

                std::uint64_t byte1 = data_ptr[index + 1];
                hash_val ^= byte1;
                hash_val *= fnv_prime;

                std::uint64_t byte2 = data_ptr[index + 2];
                hash_val ^= byte2;
                hash_val *= fnv_prime;

                std::uint64_t byte3 = data_ptr[index + 3];
                hash_val ^= byte3;
                hash_val *= fnv_prime;
            }
            if (remainder == 0) {
                hash = hash_val;
                goto L_0xc2939c7;
            }
        }

        // 0xc2939a1..0xc2939c5: process remaining 1-3 bytes
        data_ptr += index;
        hash_accum = hash_val;
        for (index = 0; index < remainder; ++index) {
            std::uint64_t byte = data_ptr[index];
            hash_accum ^= byte;
            hash_accum *= fnv_prime;
        }
        hash = hash_accum;

        // 0xc2939c7..0xc293a04: hash table removal
    L_0xc2939c7:
        bucket_index = hash & a0->f18;
        buckets = reinterpret_cast<void**>(a0->f18);
        bucket_head = buckets[bucket_index];
        bucket_next = buckets[bucket_index + 1];

        if (bucket_next == current) {
            // 0xc2939ec..0xc2939ff: current is bucket_next (second in bucket)
            if (bucket_head == current) {
                // 0xc2939f7: bucket_head == current == bucket_next (only one element)
                buckets[bucket_index] = list_head;
            } else {
                // 0xc2939f1..0xc2939ff: bucket_head != current
                bucket_head = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(current) + 0x8);
                buckets[bucket_index + 1] = bucket_head;
            }
        } else if (bucket_head != current) {
            // 0xc2939de..0xc293a04: current not at bucket head or next
            goto L_0xc293a04;
        } else {
            // 0xc2939e3..0xc293a04: current is bucket_head
            buckets[bucket_index] = *static_cast<void**>(current);
        }

        // 0xc293a04..0xc293a22: unlink node and free
    L_0xc293a04:
        next_node = *static_cast<void**>(current);
        --a0->f10;
        prev_node = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(current) + 0x8);
        *static_cast<void**>(prev_node) = next_node;
        *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(next_node) + 0x8) = prev_node;
        sub_1a459d0(current);
        current = next_node;

        // 0xc293a22: loop back to 0xc2938c7 (check if back to list_head)
        if (current == list_head) {
            goto L_0xc293a27;
        }
        // Otherwise continue outer loop (implicit fallthrough to while(true))
    }

    // 0xc293a27..0xc293a39: normal exit - unlock mutex and return
L_0xc293a27:
    native::sub_eec5a10(reinterpret_cast<_Mtx_t>(mtx));
    return 0;

    // 0xc293a3e..0xc293a47: mutex lock failed
L_0xc293a3e:
    sub_eec5a00(5);
    // fallthrough to L_0xc293a48

    // 0xc293a48..0xc293a5c: f8c == 0x7FFFFFFF error path
L_0xc293a48:
    a0->f8c = 0x7FFFFFFE;
    sub_eec5a00(6);
    return 0;
}

} // namespace native::helpers