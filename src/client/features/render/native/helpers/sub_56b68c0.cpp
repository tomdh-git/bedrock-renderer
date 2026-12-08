// LIFT 0x56b68c0 size 0x2e2 1.26.62.01 sub_56b68c0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56b68c0.h"
#include "client/features/render/native/helpers/sub_5667c80.h"
#include "client/features/render/native/passes/sub_5667e70.h"
#include "client/features/render/native/helpers/sub_e935700.h"
#include <cstddef>

namespace native::helpers {

LIFT_FN(sub_56b68c0, "sub_56b68c0", 0x56b68c0, sub_56b68c0, nullptr);

static_assert(offsetof(sub_56b68c0_rcx, begin) == 0x0, "rcx begin at +0x0");
static_assert(offsetof(sub_56b68c0_rcx, end) == 0x8, "rcx end at +0x8");
static_assert(offsetof(sub_56b68c0_rcx, capacity_end) == 0x10, "rcx capacity_end at +0x10");
static_assert(offsetof(sub_56b68c0_rdx, alloc_hint) == 0x27, "rdx alloc_hint at +0x27");
static_assert(offsetof(sub_56b68c0_rax, vtable) == 0x0, "rax vtable at +0x0");
static_assert(offsetof(sub_56b68c0_rax, allocator_fn) == 0x8, "rax allocator_fn at +0x8");

#if 0
0x56b697f  call qword ptr [0xF99FFA0]
0x56b69b0  call qword ptr [0xF99FFA0]
0x56b69bf  call 0x9BC830
0x56b69f7  call 0x5667C80
0x56b6a2c  call 0x5667C80
0x56b6a7f  call 0x5667C80
0x56b6abc  call 0x5667C80
0x56b6b03  call 0x5667E70
0x56b6b42  call 0xE935700
0x56b6b76  call 0x9BC830
0x56b6b83  call 0x75740
0x56b6b9b  call qword ptr [0xF9A8C78]
#endif

void* sub_56b68c0(sub_56b68c0_rcx* self, sub_56b68c0_rdx* alloc_param, void* element_src) {
    // 0x56b68c0..0x56b6942
    void* begin = self->begin;
    void* end_pointer = self->end;
    void* capacity_end_pointer = self->capacity_end;

    std::int64_t diff_size = static_cast<std::int64_t>(reinterpret_cast<std::uintptr_t>(end_pointer) - reinterpret_cast<std::uintptr_t>(begin));
    std::uint64_t size = static_cast<std::uint64_t>(diff_size >> 4);
    std::int64_t diff_cap = static_cast<std::int64_t>(reinterpret_cast<std::uintptr_t>(capacity_end_pointer) - reinterpret_cast<std::uintptr_t>(begin));
    std::uint64_t capacity = static_cast<std::uint64_t>(diff_cap >> 4);

    constexpr std::uint64_t kMagic = 0xD37A6F4DE9BD37A7ULL;
    std::uint64_t r12 = size * kMagic + 1;          // element count + 1
    std::uint64_t r9 = capacity * kMagic;            // capacity count
    std::uint64_t half = r9 >> 1;
    std::uint64_t r13 = half + r9;                   // 1.5 * capacity count
    constexpr std::uint64_t kMaxHalf = 0xB21642C8590B21ULL;
    constexpr std::uint64_t kMaxCapacity = 0xB21642C8590B22ULL;
    std::uint64_t r10 = kMaxHalf - half;
    if (r13 <= r12) r13 = r12;
    if (r9 > r10) r13 = kMaxHalf;
    if (r13 >= kMaxCapacity) {
        // 0x56b6b83
        reinterpret_cast<void(*)()>(native::imageBase() + 0x75740)();
        // 0x56b6b88
        using FailHandler = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
        FailHandler fail = native::gameData<FailHandler>(0xF9A8C78);
        fail(0, 0, 0, 0);
        __assume(0);
    }
    std::uint64_t new_capacity = r13;

    // 0x56b6948..0x56b6962
    void* element_src_reg = element_src;
    sub_56b68c0_rdx* alloc_param_reg = alloc_param;
    std::uintptr_t alloc_param_minus_begin = reinterpret_cast<std::uintptr_t>(alloc_param_reg) - reinterpret_cast<std::uintptr_t>(begin);
    std::uint64_t alloc_size = new_capacity * 0x170;

    // 0x56b6962..0x56b69c6
    void* new_begin = nullptr;
    if (new_capacity == 0) {
        new_begin = nullptr;
    } else if (new_capacity >= 0xC) {
        void* allocator_ctx = native::gameData<void*>(0x1233E1A8);
        void** vtable = *reinterpret_cast<void***>(allocator_ctx);
        using AllocatorFn = void* (*)(void*, std::uint64_t);
        AllocatorFn alloc_fn = reinterpret_cast<AllocatorFn>(vtable[1]);
        void* ptr = alloc_fn(allocator_ctx, alloc_size + 0x27);
        if (ptr == nullptr) {
            // 0x56b6b70
            reinterpret_cast<void(*)(std::uint64_t)>(native::imageBase() + 0x9BC830)(alloc_size + 0x27);
            new_begin = nullptr;
            std::uintptr_t aligned = (reinterpret_cast<std::uintptr_t>(new_begin) + 0x27) & ~0x1FULL;
            *reinterpret_cast<void**>(aligned - 8) = new_begin;
            new_begin = reinterpret_cast<void*>(aligned);
        } else {
            std::uintptr_t aligned = (reinterpret_cast<std::uintptr_t>(ptr) + 0x27) & ~0x1FULL;
            *reinterpret_cast<void**>(aligned - 8) = ptr;
            new_begin = reinterpret_cast<void*>(aligned);
        }
    } else {
        void* allocator_ctx = native::gameData<void*>(0x1233E1A8);
        void** vtable = *reinterpret_cast<void***>(allocator_ctx);
        using AllocatorFn = void* (*)(void*, std::uint64_t);
        AllocatorFn alloc_fn = reinterpret_cast<AllocatorFn>(vtable[1]);
        void* ptr = alloc_fn(allocator_ctx, alloc_size);
        if (ptr != nullptr) {
            new_begin = ptr;
        } else {
            reinterpret_cast<void(*)(std::uint64_t)>(native::imageBase() + 0x9BC830)(alloc_size);
            new_begin = nullptr;
        }
    }

    // 0x56b69c6..0x56b69fd
    std::uintptr_t element_dest = reinterpret_cast<std::uintptr_t>(new_begin) + alloc_param_minus_begin;
    std::uintptr_t dest_block14_base = element_dest + 0x170;

    void* self_saved = self;
    void* new_begin_saved = new_begin;
    std::uint64_t alloc_size_saved = alloc_size;

    void* old_begin = self->begin;
    void* old_end = self->end;

    sub_5667c80(reinterpret_cast<void*>(element_dest), element_src_reg);

    // 0x56b6a01..0x56b6a9f
    if (alloc_param_reg != old_end) {
        if (old_begin != alloc_param_reg) {
            std::uintptr_t index = 0;
            do {
                void* src = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(old_begin) + index);
                void* dest = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(new_begin_saved) + index);
                sub_5667c80(dest, src);
                index += 0x170;
            } while (reinterpret_cast<std::uintptr_t>(old_begin) + index != reinterpret_cast<std::uintptr_t>(alloc_param_reg));
        }
        if (alloc_param_reg != old_end) {
            std::uintptr_t index = 0;
            do {
                void* src = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(alloc_param_reg) + index);
                void* dest = reinterpret_cast<void*>(dest_block14_base + index);
                sub_5667c80(dest, src);
                index += 0x170;
            } while (reinterpret_cast<std::uintptr_t>(alloc_param_reg) + index != reinterpret_cast<std::uintptr_t>(old_end));
        }
    } else {
        if (old_begin != alloc_param_reg) {
            std::uintptr_t index = 0;
            do {
                void* src = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(old_begin) + index);
                void* dest = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(new_begin_saved) + index);
                sub_5667c80(dest, src);
                index += 0x170;
            } while (reinterpret_cast<std::uintptr_t>(old_begin) + index != reinterpret_cast<std::uintptr_t>(alloc_param_reg));
        }
    }

    // 0x56b6ae6..0x56b6b47 destroy old + dealloc
    if (old_begin != nullptr) {
        void* cur = old_begin;
        void* oe = old_end;
        if (cur != oe) {
            do {
                sub_5667e70(cur);
                cur = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(cur) + 0x170);
            } while (cur != oe);
        }
        old_begin = reinterpret_cast<sub_56b68c0_rcx*>(self_saved)->begin;

        std::uintptr_t old_cap_bytes = reinterpret_cast<std::uintptr_t>(reinterpret_cast<sub_56b68c0_rcx*>(self_saved)->capacity_end) - reinterpret_cast<std::uintptr_t>(old_begin);
        if (old_cap_bytes >= 0x1000) {
            std::uint64_t block_header = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(old_begin) - 8);
            std::uintptr_t diff = (reinterpret_cast<std::uintptr_t>(old_begin) - 8) - block_header;
            if (diff >= 0x20) {
                using FailHandler = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
                FailHandler fail = native::gameData<FailHandler>(0xF9A8C78);
                fail(0, 0, 0, 0);
                __assume(0);
            }
            old_cap_bytes += 0x27;
            native::sub_e935700(block_header, old_cap_bytes);
        } else {
            native::sub_e935700(reinterpret_cast<std::uint64_t>(old_begin), old_cap_bytes);
        }
    }

    // 0x56b6b47..0x56b6b5f
    self->begin = new_begin_saved;
    self->end = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(new_begin_saved) + r12 * 0x170);
    self->capacity_end = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(new_begin_saved) + alloc_size_saved);

    return self->end;
}

} // namespace native::helpers