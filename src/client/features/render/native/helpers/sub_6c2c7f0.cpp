// LIFT 0x6c2c7f0 size 0x661 1.26.62.01 sub_6c2c7f0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6c2c7f0.h"


namespace native::helpers {

LIFT_FN(sub_6c2c7f0, "sub_6c2c7f0", 0x6c2c7f0, sub_6c2c7f0, nullptr);

static_assert(offsetof(sub_6c2c7f0_rcx, str_base) == 0xd00, "rcx str_base layout");
static_assert(offsetof(sub_6c2c7f0_rcx, str_len) == 0xd10, "rcx str_len layout");
static_assert(offsetof(sub_6c2c7f0_rcx, key_len) == 0xd18, "rcx key_len layout");
static_assert(offsetof(sub_6c2c7f0_r13, buf1) == 0x10, "r13 buf1 layout");
static_assert(offsetof(sub_6c2c7f0_r13, cnt1) == 0x20, "r13 cnt1 layout");
static_assert(offsetof(sub_6c2c7f0_r13, in_use) == 0x30, "r13 in_use layout");
static_assert(offsetof(sub_6c2c7f0_r13, buf2) == 0x38, "r13 buf2 layout");
static_assert(offsetof(sub_6c2c7f0_r13, cnt2) == 0x48, "r13 cnt2 layout");
static_assert(offsetof(sub_6c2c7f0_r13, size2) == 0x50, "r13 size2 layout");

// FNV-1a 64-bit over `count` bytes at `buf`, starting hash `h`. Mirrors the
// 4-byte-unrolled then 1-byte-tail loops in the listing exactly (same read order).
static uint64_t fnv1a(const char* buf, std::size_t count, uint64_t h) {
    std::size_t aligned = count & ~std::size_t(3);
    std::size_t i = 0;
    for (; i < aligned; i += 4) {
        h ^= static_cast<unsigned char>(*(buf + i));
        h *= 0x100000001B3ull;
        h ^= static_cast<unsigned char>(*(buf + i + 1));
        h *= 0x100000001B3ull;
        h ^= static_cast<unsigned char>(*(buf + i + 2));
        h *= 0x100000001B3ull;
        h ^= static_cast<unsigned char>(*(buf + i + 3));
        h *= 0x100000001B3ull;
    }
    for (; i < count; ++i) {
        h ^= static_cast<unsigned char>(*(buf + i));
        h *= 0x100000001B3ull;
    }
    return h;
}

static bool buffers_equal(const void* a, const void* b, std::size_t n) {
    return sub_eec6eb0(a, b, n) == 0;
}

// Scan one bucket chain starting at `first` for an entry matching key (str_base/str_len)
// and value (val_base/val_count). Returns the matching entry pointer or nullptr.
static sub_6c2c7f0_r13* scan_chain(
    sub_6c2c7f0_r13* first,
    const char* str_base, uint64_t str_len,
    const char* val_base, uint64_t val_count)
{
    for (sub_6c2c7f0_r13* e = first; ; e = reinterpret_cast<sub_6c2c7f0_r13*>(e->next)) {
        if (e->in_use != 0) {
            bool is_heap1 = e->size1 >= 0x10ull;
            const char* b1 = is_heap1 ? reinterpret_cast<const char*>(static_cast<uintptr_t>(e->buf1))
                                      : reinterpret_cast<const char*>(&e->buf1);
            if (str_len == e->cnt1 &&
                (str_len == 0 || buffers_equal(str_base, b1, str_len))) {
                bool is_heap2 = e->size2 >= 0x10ull;
                const char* b2 = is_heap2 ? reinterpret_cast<const char*>(static_cast<uintptr_t>(e->buf2))
                                          : reinterpret_cast<const char*>(&e->buf2);
                if (val_count == e->cnt2 &&
                    (val_count == 0 || buffers_equal(val_base, b2, val_count))) {
                    return e;
                }
            }
        }
        if (e->next == 0) break;
    }
    return nullptr;
}

uintptr_t sub_6c2c7f0(sub_6c2c7f0_rcx* self, sub_6c2c7f0_r8* a2, void* out_ptr_arg) {
    const char* str_base = reinterpret_cast<const char*>(static_cast<uintptr_t>(self->str_base));   // rcx+0xd00
    uint64_t key_len = self->key_len;        // rcx+0xd18
    void** out = reinterpret_cast<void**>(out_ptr_arg);  // rsp+0x20

    const char* val_base = reinterpret_cast<const char*>(a2->val_base);  // r8+0x00
    uint64_t val_count = reinterpret_cast<uintptr_t>(a2->val_count);     // r8+0x08

    uint64_t h;
    if (key_len >= 0x10ull) {
        h = fnv1a(str_base, key_len, 0xCBF29CE484222325ull);
        if (val_count != 0) {
            h = fnv1a(val_base, val_count, h);
        }
    } else {
        h = 0xCBF29CE484222325ull;
        if (val_count != 0) {
            h = fnv1a(val_base, val_count, h);
        }
    }

    // 0x6c2c8e7: second FNV over str_len bytes (only when str_len != 0)
    if (self->str_len != 0) {
        h = fnv1a(str_base, self->str_len, 0xCBF29CE484222325ull);
        if (val_count != 0) {
            h ^= 0x20000000366ull * h;
        } else {
            h ^= 0x97E539C90844464Aull;
        }
    } else {
        h ^= 0x97E539C90844464Aull;
    }

    void* bucket_table = reinterpret_cast<void*>(self->bucket_table);  // rcx+0xad8
    uint64_t bucket_count = self->bucket_count;                        // rcx+0xac8
    uint64_t hash_mask = self->hash_mask;                              // rcx+0xaf0
    uint64_t* table = reinterpret_cast<uint64_t*>(bucket_table);

    uint64_t slot = (h & hash_mask) << 4;
    uint64_t bucket_slot = table[slot / 8 + 1];
    sub_6c2c7f0_r13* first = reinterpret_cast<sub_6c2c7f0_r13*>(table[slot / 8]);

    sub_6c2c7f0_r13* match = nullptr;
    if (bucket_slot != bucket_count) {
        match = scan_chain(first, str_base, self->str_len, val_base, val_count);
    }
    if (match != nullptr) {
        *out = reinterpret_cast<char*>(match) + 0x58;
        reinterpret_cast<uint8_t*>(out)[8] = 1;
        return reinterpret_cast<uintptr_t>(out_ptr_arg);
    }

loc_6c2ca86:
    out[0] = reinterpret_cast<void*>(bucket_slot);
    reinterpret_cast<uint8_t*>(out)[8] = 0;
    return reinterpret_cast<uintptr_t>(out_ptr_arg);
}

} // namespace native::helpers
