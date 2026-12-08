// LIFT 0x56b8280 size 0x21b 1.26.62.01 sub_56b8280
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56b8280.h"


namespace native::helpers {

LIFT_FN(sub_56b8280, "sub_56b8280", 0x56b8280, sub_56b8280, nullptr);

#if 0
0x56b82f3  call qword ptr [0xF99FFA0]
0x56b8324  call qword ptr [0xF99FFA0]
0x56b8354  call 0xEEC6DE0
0x56b83cb  call qword ptr [0xF99FFA0]
0x56b8400  call qword ptr [0xF99FFA0]
0x56b8433  call 0xEEC6DE0
0x56b8457  call 0x9BC830
0x56b8467  call 0x9BC830
0x56b8476  call 0x9BC830
0x56b8484  call 0x9BC830
0x56b848e  call 0x75B60
0x56b8494  call 0x75B60
#endif

extern "C" void sub_eec6de0(void* dst, const void* src, std::uint64_t count);
extern "C" void sub_9bc830(void* allocator, void* ptr);
extern "C" void sub_75b60();

// (allocation inlined at call sites; no helper function)

std::uintptr_t sub_56b8280(sub_56b8280_rcx* dest, const sub_56b8280_rdx* src) {
    __m128i xmm6 = _mm_setzero_si128();

    // Declare all variables at function scope to avoid goto initialization issues
    void* allocated1 = nullptr;
    void* aligned1 = nullptr;
    std::uint64_t src_size1 = 0;
    std::uint64_t element_count1 = 0;
    void* allocated2 = nullptr;
    void* aligned2 = nullptr;
    std::uint64_t src_size2 = 0;
    std::uint64_t element_count2 = 0;
    std::uint64_t rcx_val = 0;
    void* src_begin1 = nullptr;
    void* src_end1 = nullptr;
    void* src_begin3 = nullptr;
    void* src_end3 = nullptr;

    // 0x56b8280..0x56b82c5: basic block 0
    dest->f0[0] = 0;
    dest->f0[1] = 0;
    dest->f10 = 0;
    src_begin1 = src->f0;
    src_end1 = src->f8;
    src_size1 = reinterpret_cast<std::uintptr_t>(src_end1) - reinterpret_cast<std::uintptr_t>(src_begin1);
    if (src_size1 == 0) {
        goto L_0x56b8360;
    }

    // 0x56b82c5..0x56b82d6: basic block 1
    element_count1 = (std::uint64_t)((std::int64_t)src_size1 >> 2);
    if ((element_count1 >> 0x3E) != 0) {
        goto L_0x56b848e;
    }

    // 0x56b82d6..0x56b82de: basic block 2
    if (element_count1 < 0x400) {
        goto L_0x56b8313;
    }

    // 0x56b82de..0x56b8302: basic block 3
    {
        auto alloc_size = src_size1 + 0x27;
        { auto* ao = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8); auto* vt = *reinterpret_cast<void***>(ao); auto fn = reinterpret_cast<void* (*)(void*, std::uint64_t)>(vt[1]); allocated1 = fn(ao, alloc_size); }
        if (allocated1 == nullptr) {
            goto L_0x56b8451;
        }
        auto rbx = reinterpret_cast<std::uintptr_t>(allocated1);
        rbx += 0x27;
        rbx &= 0xFFFFFFFFFFFFFFE0;
        aligned1 = reinterpret_cast<void*>(rbx);
        *reinterpret_cast<void**>(rbx - 8) = allocated1;
        goto L_0x56b8336;
    }

L_0x56b8313:; // 0x56b8313..0x56b8336: basic block 5
    {
        { auto* ao = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8); auto* vt = *reinterpret_cast<void***>(ao); auto fn = reinterpret_cast<void* (*)(void*, std::uint64_t)>(vt[1]); allocated1 = fn(ao, src_size1); }
        if (allocated1 == nullptr) {
            goto L_0x56b8464;
        }
        aligned1 = allocated1;
        goto L_0x56b8336;
    }

L_0x56b8336:; // 0x56b8336..0x56b8360: basic block 6
    {
        dest->f0[0] = reinterpret_cast<std::uintptr_t>(aligned1);
        dest->f0[1] = reinterpret_cast<std::uintptr_t>(aligned1);
        auto rdi_val = reinterpret_cast<std::uintptr_t>(aligned1) + src_size1;
        dest->f10 = rdi_val;
        auto copy_size1 = src_size1;
        sub_eec6de0(aligned1, src_begin1, copy_size1);
        dest->f0[1] = rdi_val;
    }

L_0x56b8360:; // 0x56b8360..0x56b8384: basic block 7
    dest->f18[0] = 0;
    dest->f18[1] = 0;
    dest->f28 = 0;
    src_begin3 = src->f18;
    src_end3 = src->f20;
    src_size2 = reinterpret_cast<std::uintptr_t>(src_end3) - reinterpret_cast<std::uintptr_t>(src_begin3);
    if (src_size2 == 0) {
        goto L_0x56b843f;
    }

    // 0x56b8384..0x56b83ad: basic block 8
    element_count2 = (std::uint64_t)((std::int64_t)src_size2 >> 2);
    // Multiply by 0xAAAAAAAAAAAAAAAB (magic constant for division by 6)
    // Use _umul128 for 128-bit multiplication
    std::uint64_t high;
    rcx_val = _umul128(element_count2, 0xAAAAAAAAAAAAAAAB, &high);
    rcx_val = high; // The high 64 bits of the product
    if (rcx_val >= 0x1555555555555556) {
        goto L_0x56b8494;
    }

    // 0x56b83ad..0x56b83b6: basic block 9
    if (rcx_val < 0x156) {
        goto L_0x56b83ef;
    }

    // 0x56b83b6..0x56b83de: basic block 10
    {
        auto alloc_size = src_size2 + 0x27;
        { auto* ao = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8); auto* vt = *reinterpret_cast<void***>(ao); auto fn = reinterpret_cast<void* (*)(void*, std::uint64_t)>(vt[1]); allocated2 = fn(ao, alloc_size); }
        if (allocated2 == nullptr) {
            goto L_0x56b8473;
        }
        auto rbx = reinterpret_cast<std::uintptr_t>(allocated2);
        rbx += 0x27;
        rbx &= 0xFFFFFFFFFFFFFFE0;
        aligned2 = reinterpret_cast<void*>(rbx);
        *reinterpret_cast<void**>(rbx - 8) = allocated2;
        goto L_0x56b840f;
    }

L_0x56b83ef:; // 0x56b83ef..0x56b840f: basic block 12
    {
        { auto* ao = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8); auto* vt = *reinterpret_cast<void***>(ao); auto fn = reinterpret_cast<void* (*)(void*, std::uint64_t)>(vt[1]); allocated2 = fn(ao, src_size2); }
        if (allocated2 == nullptr) {
            goto L_0x56b8481;
        }
        aligned2 = allocated2;
        goto L_0x56b840f;
    }

L_0x56b840f:; // 0x56b840f..0x56b843f: basic block 13
    {
        dest->f18[0] = reinterpret_cast<std::uintptr_t>(aligned2);
        dest->f18[1] = reinterpret_cast<std::uintptr_t>(aligned2);
        auto rdi_val = reinterpret_cast<std::uintptr_t>(aligned2) + src_size2;
        dest->f28 = rdi_val;
        auto copy_size2 = src_size2;
        sub_eec6de0(aligned2, src_begin3, copy_size2);
        dest->f18[1] = rdi_val;
    }

L_0x56b843f:; // 0x56b843f..0x56b8451: basic block 14
    return reinterpret_cast<std::uintptr_t>(dest);

L_0x56b8451:; // 0x56b8451..0x56b8464: basic block 15
    {
        sub_9bc830(*reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8), allocated1);
        auto rbx = reinterpret_cast<std::uintptr_t>(allocated1);
        rbx += 0x27;
        rbx &= 0xFFFFFFFFFFFFFFE0;
        aligned1 = reinterpret_cast<void*>(rbx);
        *reinterpret_cast<void**>(rbx - 8) = allocated1;
        goto L_0x56b8302;
    }

L_0x56b8464:; // 0x56b8464..0x56b8473: basic block 16
    {
        sub_9bc830(*reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8), allocated1);
        allocated1 = nullptr;
        aligned1 = nullptr;
        goto L_0x56b8336;
    }

L_0x56b8473:; // 0x56b8473..0x56b8481: basic block 17
    {
        sub_9bc830(*reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8), allocated2);
        goto L_0x56b83de;
    }

L_0x56b8481:; // 0x56b8481..0x56b848e: basic block 18
    {
        sub_9bc830(*reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8), allocated2);
        allocated2 = nullptr;
        aligned2 = nullptr;
        goto L_0x56b840f;
    }

L_0x56b848e:; // 0x56b848e..0x56b8494: basic block 19
    sub_75b60();
    __assume(0);

L_0x56b8494:; // 0x56b8494..0x56b849b: basic block 20
    sub_75b60();
    __assume(0);

L_0x56b83de:; // 0x56b83de..0x56b83ef: basic block 11
    {
        auto rbx = reinterpret_cast<std::uintptr_t>(allocated2);
        rbx += 0x27;
        rbx &= 0xFFFFFFFFFFFFFFE0;
        aligned2 = reinterpret_cast<void*>(rbx);
        *reinterpret_cast<void**>(rbx - 8) = allocated2;
        goto L_0x56b840f;
    }

L_0x56b8302:; // 0x56b8302..0x56b8313: basic block 4
    {
        auto rbx = reinterpret_cast<std::uintptr_t>(allocated1);
        rbx += 0x27;
        rbx &= 0xFFFFFFFFFFFFFFE0;
        aligned1 = reinterpret_cast<void*>(rbx);
        *reinterpret_cast<void**>(rbx - 8) = allocated1;
        goto L_0x56b8336;
    }
}

static_assert(offsetof(sub_56b8280_rcx, f0) == 0x0, "rcx+0x0");
static_assert(offsetof(sub_56b8280_rcx, f10) == 0x10, "rcx+0x10");
static_assert(offsetof(sub_56b8280_rcx, f18) == 0x18, "rcx+0x18");
static_assert(offsetof(sub_56b8280_rcx, f28) == 0x28, "rcx+0x28");
static_assert(sizeof(sub_56b8280_rcx) >= 0x30, "rcx sizeof");

static_assert(offsetof(sub_56b8280_rdx, f0) == 0x0, "rdx+0x0");
static_assert(offsetof(sub_56b8280_rdx, f8) == 0x8, "rdx+0x8");
static_assert(offsetof(sub_56b8280_rdx, f18) == 0x18, "rdx+0x18");
static_assert(offsetof(sub_56b8280_rdx, f20) == 0x20, "rdx+0x20");
static_assert(sizeof(sub_56b8280_rdx) >= 0x28, "rdx sizeof");

} // namespace native::helpers