// LIFT 0x2791b0 size 0x143 1.26.62.01 sub_2791b0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_2791b0.h"

#include <cstdint>
#include <immintrin.h>


namespace native::helpers {

LIFT_FN(sub_2791b0, "sub_2791b0", 0x2791b0, sub_2791b0, nullptr);

static_assert(offsetof(sub_2791b0_rcx, begin) == 0x0, "sub_2791b0 rcx+0x0 field");
static_assert(offsetof(sub_2791b0_rcx, end) == 0x8, "sub_2791b0 rcx+0x8 field");
static_assert(offsetof(sub_2791b0_rdx, count) == 0x0, "sub_2791b0 rdx+0x0 field");
static_assert(offsetof(sub_2791b0_rax, vtable) == 0x0, "sub_2791b0 rax+0x0 field");
static_assert(offsetof(sub_2791b0_rax, alloc) == 0x8, "sub_2791b0 rax+0x8 field");

// 0x279218 guarded indirect call: allocator object slot 0x1233E1A8, vtable[1] (large alloc)
// 0x279252 guarded indirect call: allocator object slot 0x1233E1A8, vtable[1] (small alloc)
// 0x279266 call 0x9BC830                -> sub_9bc830(size)              (alloc failure)
// 0x2792e0 call 0x9BC830                -> sub_9bc830(size)              (alloc failure)
// 0x2792ed call 0x75740                 -> sub_75740()                   (noreturn)
// 0x2792d5 jmp 0x130EE0                 -> return sub_130ee0(...)        (tail call)

[[noreturn]] void sub_75740();
void sub_9bc830(std::uint64_t size);
extern "C" std::uintptr_t sub_130ee0(void* self, void* new_buf,
                                     std::uint64_t existing_count,
                                     std::uint64_t new_capacity);

uintptr_t sub_2791b0(sub_2791b0_rcx* a0, sub_2791b0_rdx* a1) {
    // 0x2791b0..0x2791ce: basic block 0
    std::uint64_t count = a1->count;
    if ((count >> 0x3C) != 0) {
        sub_75740();
    }

    // 0x2791ce..0x2791de: basic block 1
    void* const begin = a0->begin;
    void* const end = a0->end;
    void* new_buf = nullptr;
    std::uint64_t size = count << 4;

    if (count == 0) {
        goto L_0x279270;
    }

    // 0x2791de..0x2791ed: basic block 2
    if (count < 0x100) {
        goto L_0x27923b;
    }

    // 0x2791ed..0x279203: basic block 3
    if (count >= 0xFFFFFFFFFFFFFFEULL) {
        sub_75740();
    }

    // 0x279203..0x279227: basic block 4 (large alloc)
    size += 0x27;
    {
        void* const obj = native::gameData<void*>(0x1233E1A8);
        void** const vtable = *reinterpret_cast<void***>(obj);
        using AllocFn = void* (*)(void*, std::uint64_t);
        AllocFn const fn = reinterpret_cast<AllocFn>(vtable[1]);
        new_buf = fn(obj, size);
    }
    if (new_buf == nullptr) {
        goto L_0x2792da;
    }
    goto L_0x279227;

    // 0x2792da..0x279227: basic block 13 (large-alloc failure)
L_0x2792da:
    sub_9bc830(size);
    new_buf = nullptr;
    goto L_0x279227;

    // 0x279227..0x27923b: basic block 5 (store header, align user pointer)
L_0x279227:
    {
        std::uintptr_t aligned = reinterpret_cast<std::uintptr_t>(new_buf) + 0x27ULL;
        aligned &= ~0x1FULL;
        *reinterpret_cast<std::uint64_t*>(aligned - 8) =
            reinterpret_cast<std::uint64_t>(new_buf);
        new_buf = reinterpret_cast<void*>(aligned);
    }
    goto L_0x279270;

    // 0x27923b..0x27926b: basic block 6 (small alloc)
L_0x27923b:
    {
        void* const obj = native::gameData<void*>(0x1233E1A8);
        void** const vtable = *reinterpret_cast<void***>(obj);
        using AllocFn = void* (*)(void*, std::uint64_t);
        AllocFn const fn = reinterpret_cast<AllocFn>(vtable[1]);
        new_buf = fn(obj, size);
    }
    if (new_buf != nullptr) {
        goto L_0x279270;
    }
    sub_9bc830(size);
    // new_buf stays 0; fall into block 9

    // 0x27926e: basic block 8
L_0x27926e:
    ;

    // 0x279270..0x27927c: basic block 9
L_0x279270:
    if (begin != end) {
        // 0x27927c..0x279290: basic block 10 (loop init)
        std::uint64_t r9 = 0;
        __m128i xmm0 = _mm_setzero_si128();
        std::uint8_t* const rax = reinterpret_cast<std::uint8_t*>(begin);
        std::uint8_t* const r8 = reinterpret_cast<std::uint8_t*>(end);
        std::uint8_t* rdx = reinterpret_cast<std::uint8_t*>(new_buf);
        std::uint8_t* r10p = nullptr;

        // 0x279290..0x2792bd: basic block 11 (copy loop)
        do {
            _mm_storeu_si128(reinterpret_cast<__m128i*>(rdx + r9), xmm0);
            std::uint64_t r10 = *reinterpret_cast<std::uint64_t*>(rax + r9);
            *reinterpret_cast<std::uint64_t*>(rdx + r9) = r10;
            r10 = *reinterpret_cast<std::uint64_t*>(rax + r9 + 8);
            *reinterpret_cast<std::uint64_t*>(rdx + r9 + 8) = r10;
            _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + r9), xmm0);
            r10p = rax + r9 + 16;
            r9 += 16;
        } while (r10p != r8);
    }

    // 0x2792bd..0x2792d5: basic block 12 (tail call)
    std::uint64_t const existing_count =
        (reinterpret_cast<std::uint8_t*>(end) -
         reinterpret_cast<std::uint8_t*>(begin)) >>
        4;
    return sub_130ee0(a0, new_buf, existing_count, count);
}

} // namespace native::helpers