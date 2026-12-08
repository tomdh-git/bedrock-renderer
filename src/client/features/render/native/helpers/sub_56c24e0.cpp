// LIFT 0x56c24e0 size 0x429 1.26.62.01 sub_56c24e0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56c24e0.h"

static_assert(offsetof(native::helpers::sub_56c24e0_container, begin) == 0x0, "sub_56c24e0 container+0x0");
static_assert(offsetof(native::helpers::sub_56c24e0_container, end) == 0x8, "sub_56c24e0 container+0x8");
static_assert(offsetof(native::helpers::sub_56c24e0_container, cap_end) == 0x10, "sub_56c24e0 container+0x10");
static_assert(offsetof(native::helpers::sub_56c24e0_src, f0) == 0x0, "sub_56c24e0 src+0x0");
static_assert(offsetof(native::helpers::sub_56c24e0_rsp, f20) == 0x20, "sub_56c24e0 rsp+0x20");

namespace native {

// 0xe935700: thunk to sub_392960, releases the allocation at rcx.
void* sub_e935700(void* a0);

// 0x9bc830: allocation failure handler.
[[noreturn]] void sub_9bc830(std::uint64_t alloc_size);

// 0x75740: length_error handler.
[[noreturn]] void sub_75740();

// 0x75b60: length_error handler (capacity above max_size).
[[noreturn]] void sub_75b60();

} // namespace native

namespace native::helpers {

// Allocator from vtable slot 1 of the global at 0x1233E1A8.
inline void* native_alloc(std::uint64_t size) {
    void* iface = native::gameData<void*>(0x1233E1A8);
    void* vtable = *reinterpret_cast<void* volatile*>(iface);
    void* fn = *reinterpret_cast<void* volatile*>(static_cast<std::uint8_t*>(vtable) + 8);
    using AllocFn = void* (*)(void*, std::uint64_t);
    return reinterpret_cast<AllocFn>(fn)(iface, size);
}

static inline void copy8(void* dst, const void* src) {
    auto* d = static_cast<std::uint8_t*>(dst);
    auto* s = static_cast<const std::uint8_t*>(src);
    *reinterpret_cast<std::uint16_t*>(d + 0) = *reinterpret_cast<const std::uint16_t*>(s + 0);
    *reinterpret_cast<std::uint16_t*>(d + 2) = *reinterpret_cast<const std::uint16_t*>(s + 2);
    *reinterpret_cast<std::uint16_t*>(d + 4) = *reinterpret_cast<const std::uint16_t*>(s + 4);
    *reinterpret_cast<std::uint16_t*>(d + 6) = *reinterpret_cast<const std::uint16_t*>(s + 6);
}

// Forward element-wise copy of count 8-byte elements (2 per loop iteration).
static inline void copy_elements(void* dst, const void* src, std::uint64_t count) {
    auto* d = static_cast<std::uint8_t*>(dst);
    auto* s = static_cast<const std::uint8_t*>(src);
    while (count >= 2) {
        copy8(d, s);
        copy8(d + 8, s + 8);
        d += 16;
        s += 16;
        count -= 2;
    }
    if (count != 0) {
        copy8(d, s);
    }
}

// 0x56c28ef: indirect call through the data slot with four zeroed arguments.
[[noreturn]] static inline void fail_handler() {
    using FailFn = void (*)(void*, void*, void*, void*);
    native::gameData<FailFn>(0xF9A8C78)(nullptr, nullptr, nullptr, nullptr);
    __assume(false);
}

std::uintptr_t sub_56c24e0(void* container, void* src, std::uint64_t new_count) {
    auto* c = static_cast<sub_56c24e0_container*>(container);
    void* begin = c->begin;
    std::uintptr_t cap_bytes =
        reinterpret_cast<std::uintptr_t>(c->cap_end) - reinterpret_cast<std::uintptr_t>(begin);
    std::uintptr_t cap = cap_bytes >> 3;

    // 0x56c2507..0x56c250a
    if (new_count <= cap) {
        // 0x56c25f1..0x56c2703 / 0x56c2708..0x56c28b7
        copy_elements(begin, src, new_count);
        std::uintptr_t new_end = reinterpret_cast<std::uintptr_t>(begin) + new_count * 8;
        c->end = reinterpret_cast<void*>(new_end);
        return new_end;
    }

    // 0x56c2510..0x56c2517
    if ((new_count >> 61) != 0) {
        native::sub_75b60();
        __assume(false);
    }

    // 0x56c251d..0x56c2540
    std::uintptr_t new_cap = cap >> 1;
    constexpr std::uintptr_t kMax = 0x1FFFFFFFFFFFFFFF;
    std::uintptr_t headroom = kMax - new_cap;
    new_cap += cap;
    if (new_cap <= new_count) {
        new_cap = new_count;
    }
    if (cap > headroom) {
        new_cap = kMax;
    }

    // 0x56c2544..0x56c2579
    if (begin != nullptr) {
        if (cap_bytes >= 0x1000) {
            void* stored = *reinterpret_cast<void* volatile*>(
                static_cast<std::uint8_t*>(begin) - 8);
            std::uintptr_t delta =
                reinterpret_cast<std::uintptr_t>(static_cast<std::uint8_t*>(begin) - 8) -
                reinterpret_cast<std::uintptr_t>(stored);
            if (delta >= 0x20) {
                fail_handler();
            }
            begin = stored;
        }
        native::sub_e935700(begin);
        c->begin = nullptr;
        c->end = nullptr;
        c->cap_end = nullptr;
    }

    // 0x56c2581..0x56c25b0
    if ((new_cap >> 61) != 0) {
        native::sub_75740();
        __assume(false);
    }
    std::uintptr_t alloc_bytes = new_cap * 8;
    const bool is_small = new_cap < 0x200;
    if (!is_small) {
        if (new_cap >= 0x1FFFFFFFFFFFFFFC) {
            native::sub_75740();
            __assume(false);
        }
        alloc_bytes += 0x27;
    }

    // 0x56c25ba..0x56c25d7 / 0x56c2730..0x56c2747
    void* raw = native_alloc(alloc_bytes);
    if (raw == nullptr) {
        native::sub_9bc830(alloc_bytes);
        __assume(false);
    }

    // 0x56c25dd..0x56c25ec / 0x56c2750
    std::uint8_t* buffer;
    if (!is_small) {
        std::uintptr_t aligned =
            (reinterpret_cast<std::uintptr_t>(raw) + 0x27) & ~static_cast<std::uintptr_t>(0x1F);
        *reinterpret_cast<void* volatile*>(aligned - 8) = raw;
        buffer = reinterpret_cast<std::uint8_t*>(aligned);
    } else {
        buffer = static_cast<std::uint8_t*>(raw);
    }

    c->begin = buffer;
    c->end = buffer;
    c->cap_end = buffer + new_cap * 8;

    // 0x56c275f..0x56c2813
    copy_elements(buffer, src, new_count);

    std::uintptr_t new_end = reinterpret_cast<std::uintptr_t>(buffer) + new_count * 8;
    c->end = reinterpret_cast<void*>(new_end);
    return new_end;
}

// Verbatim call instructions from [0x56c24e0, 0x56c2909):
#if 0
0x56c256e  call 0xE935700
0x56c25cb  call qword ptr [0xF99FFA0]
0x56c2741  call qword ptr [0xF99FFA0]
0x56c28cc  call 0x9BC830
0x56c28db  call 0x9BC830
0x56c28e5  call 0x75740
0x56c28ea  call 0x75B60
0x56c2902  call qword ptr [0xF9A8C78]
#endif

LIFT_FN(sub_56c24e0, "sub_56c24e0", 0x56c24e0, sub_56c24e0, nullptr);

} // namespace native::helpers
