// LIFT 0x4de83f0 size 0x3ab 1.26.62.01 sub_4de83f0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_4de83f0.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"
#include <cstddef>
#include <cstdint>
#include <immintrin.h>

namespace native::helpers {
extern "C" void sub_75b60();
extern "C" void sub_9bc830(void* ptr);
extern "C" void sub_ab0c50(void* dest_ptr, void* src_ptr);

namespace {

using unary_fn = void (*)(void*);
using alloc_fn = void* (*)(void*, std::uint64_t);

// 0x4de84d8..0x4de84fd / 0x4de8554..0x4de8579 / 0x4de872e..0x4de874d:
// strong release calls vtable[0], the weak release that follows calls vtable[1].
void release_ref(void* p) {
    auto* bytes = static_cast<std::uint8_t*>(p);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(bytes + 0x8)) != 0) {
        return;
    }
    void** vt = *reinterpret_cast<void***>(p);
    reinterpret_cast<unary_fn>(vt[0])(p);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(bytes + 0xc)) == 0) {
        vt = *reinterpret_cast<void***>(p);
        reinterpret_cast<unary_fn>(vt[1])(p);
    }
}

// 0x4de8665..0x4de8676 and 0x4de869a..0x4de86ab: object = *0x1233E1A8,
// call vtable[1](object, size).
void* allocate_from_game(std::uint64_t size) {
    void* object = native::gameData<void*>(0x1233E1A8);
    void** table = *reinterpret_cast<void***>(object);
    return reinterpret_cast<alloc_fn>(table[1])(object, size);
}

// Unaligned 16-byte copy, matching the movups pairs in the listing.
inline void copy16(void* dest, const void* src) {
    _mm_storeu_si128(reinterpret_cast<__m128i*>(dest),
                     _mm_loadu_si128(reinterpret_cast<const __m128i*>(src)));
}

[[noreturn]] void bad_length() {
    sub_75b60();
    __assume(0);
}

} // namespace

static_assert(offsetof(sub_4de83f0_r14, buffer_capacity_end) == 0x258);
static_assert(offsetof(sub_4de83f0_rdx, buffer_end) == 0x250);

void* sub_4de83f0(void* dest, void* src) {
    auto* db = static_cast<std::uint8_t*>(dest);
    auto* sb = static_cast<std::uint8_t*>(src);
    auto* d = static_cast<sub_4de83f0_r14*>(dest);
    auto* s = static_cast<sub_4de83f0_rdx*>(src);

    // 0x4de83f0..0x4de8422: zero [0x00,0x1c), mark kind 0xff, read source kind.
    *reinterpret_cast<std::uint64_t*>(db + 0x00) = 0;
    *reinterpret_cast<std::uint64_t*>(db + 0x08) = 0;
    *reinterpret_cast<std::uint64_t*>(db + 0x10) = 0;
    *reinterpret_cast<std::uint32_t*>(db + 0x18) = 0;
    db[0x30] = 0xff;
    const std::uint8_t kind = s->kind;

    // 0x4de8422..0x4de8453: kind 2 copies three dwords, kind 1 one qword, kind 0 none.
    if (kind <= 1) {
        if (kind != 0) {
            *reinterpret_cast<std::uint64_t*>(db + 0x20) =
                *reinterpret_cast<const std::uint64_t*>(sb + 0x20);
        }
        db[0x30] = kind;
    } else if (kind == 2) {
        *reinterpret_cast<std::uint32_t*>(db + 0x20) =
            *reinterpret_cast<const std::uint32_t*>(sb + 0x20);
        *reinterpret_cast<std::uint32_t*>(db + 0x24) =
            *reinterpret_cast<const std::uint32_t*>(sb + 0x24);
        *reinterpret_cast<std::uint32_t*>(db + 0x28) =
            *reinterpret_cast<const std::uint32_t*>(sb + 0x28);
        db[0x30] = kind;
    }

    // 0x4de8453..0x4de8483: option bytes and shared pair with shared-owner increment.
    db[0x38] = sb[0x38];
    db[0x39] = sb[0x39];
    *reinterpret_cast<std::uint64_t*>(db + 0x40) = 0;
    *reinterpret_cast<std::uint64_t*>(db + 0x48) = 0;
    if (s->shared_control != nullptr) {
        *reinterpret_cast<void**>(db + 0x40) = s->shared_data;
        *reinterpret_cast<void**>(db + 0x48) = s->shared_control;
        _InterlockedIncrement(reinterpret_cast<volatile long*>(
            static_cast<std::uint8_t*>(s->shared_control) + 0xc));
    }

    // 0x4de8483..0x4de8498: subobject copy.
    sub_ab0c50(db + 0x50, sb + 0x50);

    // 0x4de8498..0x4de8518: first counted string pair at 0x1b0/0x1b8.
    _mm_storeu_si128(reinterpret_cast<__m128i*>(db + 0x1b0), _mm_setzero_si128());
    {
        void* incoming = *reinterpret_cast<void**>(sb + 0x1b8);
        if (incoming != nullptr) {
            _InterlockedIncrement(reinterpret_cast<volatile long*>(
                static_cast<std::uint8_t*>(incoming) + 0x8));
            void* previous = *reinterpret_cast<void**>(db + 0x1b8);
            copy16(db + 0x1b0, sb + 0x1b0);
            if (previous != nullptr) {
                release_ref(previous);
            }
        } else {
            // 0x4de84ff..0x4de8518
            *reinterpret_cast<void**>(db + 0x1b0) =
                *reinterpret_cast<void**>(sb + 0x1b0);
            *reinterpret_cast<void**>(db + 0x1b8) = nullptr;
        }
    }

    // 0x4de8518..0x4de8594: second counted string pair at 0x1c0/0x1c8.
    _mm_storeu_si128(reinterpret_cast<__m128i*>(db + 0x1c0), _mm_setzero_si128());
    {
        void* incoming = *reinterpret_cast<void**>(sb + 0x1c8);
        if (incoming != nullptr) {
            _InterlockedIncrement(reinterpret_cast<volatile long*>(
                static_cast<std::uint8_t*>(incoming) + 0x8));
            void* previous = *reinterpret_cast<void**>(db + 0x1c8);
            copy16(db + 0x1c0, sb + 0x1c0);
            if (previous != nullptr) {
                release_ref(previous);
            }
        } else {
            // 0x4de857b..0x4de8594
            *reinterpret_cast<void**>(db + 0x1c0) =
                *reinterpret_cast<void**>(sb + 0x1c0);
            *reinterpret_cast<void**>(db + 0x1c8) = nullptr;
        }
    }

    // 0x4de8594..0x4de862f: fixed value region and vector storage reset.
    *reinterpret_cast<std::uint64_t*>(db + 0x1d0) =
        *reinterpret_cast<const std::uint64_t*>(sb + 0x1d0);
    for (std::uint32_t off = 0x1d8; off <= 0x228; off += 0x10) {
        copy16(db + off, sb + off);
    }
    copy16(db + 0x236, sb + 0x236);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(db + 0x248), _mm_setzero_si128());
    *reinterpret_cast<std::uint64_t*>(db + 0x258) = 0;

    // 0x4de8621..0x4de8700: copy the source byte range into a fresh allocation.
    const std::uint64_t length =
        static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(s->buffer_end) -
                                   reinterpret_cast<std::uintptr_t>(s->buffer_begin));
    if (length != 0) {
        // 0x4de864b..0x4de8652
        if (static_cast<std::int64_t>(length) < 0) {
            bad_length(); // 0x4de8794..0x4de8799
        }
        std::uint8_t* buffer;
        // 0x4de8658..0x4de8698
        if (length >= 0x1000) {
            const std::uint64_t alloc_size = length + 0x27;
            auto* raw = static_cast<std::uint8_t*>(allocate_from_game(alloc_size));
            if (raw == nullptr) {
                sub_9bc830(reinterpret_cast<void*>(static_cast<std::uintptr_t>(alloc_size)));
            }
            buffer = reinterpret_cast<std::uint8_t*>(
                (reinterpret_cast<std::uintptr_t>(raw) + 0x27) & ~static_cast<std::uintptr_t>(0x1f));
            *reinterpret_cast<void**>(buffer - 0x8) = raw;
        } else {
            // 0x4de869a..0x4de86be
            buffer = static_cast<std::uint8_t*>(allocate_from_game(length));
            if (buffer == nullptr) {
                sub_9bc830(reinterpret_cast<void*>(static_cast<std::uintptr_t>(length)));
            }
        }
        // 0x4de86be..0x4de8700
        *reinterpret_cast<std::uint8_t**>(db + 0x248) = buffer;
        *reinterpret_cast<std::uint8_t**>(db + 0x250) = buffer;
        *reinterpret_cast<std::uint64_t*>(db + 0x258) =
            reinterpret_cast<std::uintptr_t>(buffer) + length;
        auto* source_begin = *reinterpret_cast<std::uint8_t**>(sb + 0x248);
        const std::uint64_t copy_size =
            reinterpret_cast<std::uintptr_t>(*reinterpret_cast<std::uint8_t**>(sb + 0x250)) -
            reinterpret_cast<std::uintptr_t>(source_begin);
        sub_eec6de0(buffer, source_begin, static_cast<std::size_t>(copy_size));
        *reinterpret_cast<std::uint8_t**>(db + 0x250) = buffer + copy_size;
    }

    // 0x4de8700..0x4de8753: adopt the source reference, release the replaced one.
    void* new_ref = *reinterpret_cast<void**>(sb + 0x08);
    if (new_ref != nullptr) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(
            static_cast<std::uint8_t*>(new_ref) + 0x8));
        new_ref = *reinterpret_cast<void**>(sb + 0x08);
    } else {
        new_ref = nullptr;
    }
    *reinterpret_cast<void**>(db + 0x00) = *reinterpret_cast<void**>(sb + 0x00);
    void* old_ref = *reinterpret_cast<void**>(db + 0x08);
    *reinterpret_cast<void**>(db + 0x08) = new_ref;
    if (old_ref != nullptr) {
        release_ref(old_ref);
    }

    // 0x4de8753..0x4de8776: trailing fields, return the destination.
    d->field_10 = s->field_10;
    d->field_14 = s->field_14;
    d->field_18 = s->field_18;
    return dest;
}

LIFT_FN(sub_4de83f0, "sub_4de83f0", 0x4de83f0, sub_4de83f0, nullptr);
}
