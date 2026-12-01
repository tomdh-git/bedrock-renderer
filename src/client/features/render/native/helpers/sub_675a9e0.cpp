// LIFT 0x675a9e0 size 0x160 1.26.62.01 sub_675a9e0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_675a9e0.h"

#include <emmintrin.h>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_675a9e0, "sub_675a9e0", 0x675a9e0, sub_675a9e0, nullptr);

extern "C" void* sub_9bc830(std::uint64_t size);
extern "C" void sub_75b60();

#if 0
0x675aa3b  call qword ptr [0xF99FFA0]
0x675aa6f  call qword ptr [0xF99FFA0]
0x675ab21  call 0x9BC830
0x675ab2e  call 0x9BC830
0x675ab3a  call 0x75B60
#endif

static_assert(offsetof(sub_675a9e0_rcx, f0) == 0x0, "layout rcx+0x0");

std::uint64_t sub_675a9e0(void* self, std::uint64_t count, void* src_ptr, void* dst_ptr) {
    std::uint64_t r14 = 0;
    std::uint64_t r15 = 0;
    sub_675a9e0_r9* rbx = nullptr;
    sub_675a9e0_r8* rdi = nullptr;
    sub_675a9e0_rcx* rsi = nullptr;
    std::uint64_t rcx = 0;
    std::uintptr_t rax = 0;
    void* rax_ptr = nullptr;
    void* dst_data = nullptr;
    void* src_data = nullptr;
    __m128i xmm0 = _mm_setzero_si128();
    void* ptr0 = nullptr;
    void* ptr8 = nullptr;
    void* allocator_obj = nullptr;
    void** allocator_vtable = nullptr;
    sub_eea6040_t alloc_fn = nullptr;

    // 0x675a9e0..0x675a9f6
    if (count == 0) {
        goto L_0x675ab10;
    }

    // 0x675a9f6..0x675aa0c
    r14 = count;
    if (r14 >= 0x555555555555556ui64) {
        goto L_0x675ab3a;
    }

    // 0x675aa0c..0x675aa26
    rbx = static_cast<sub_675a9e0_r9*>(dst_ptr);
    rdi = static_cast<sub_675a9e0_r8*>(src_ptr);
    rsi = static_cast<sub_675a9e0_rcx*>(self);
    r15 = r14 * 48ui64;
    if (r14 < 0x56ui64) {
        goto L_0x675aa5e;
    }

    // 0x675aa26..0x675aa4d (large alloc path)
L_0x675aa26:
    r15 += 0x27ui64;
    allocator_obj = native::gameData<void*>(0x1233E1A8);
    allocator_vtable = *reinterpret_cast<void***>(allocator_obj);
    alloc_fn = reinterpret_cast<sub_eea6040_t>(allocator_vtable[1]);
    rax_ptr = alloc_fn(allocator_obj, r15);
    if (rax_ptr == nullptr) {
        goto L_0x675ab1e;
    }
    rax = reinterpret_cast<std::uintptr_t>(rax_ptr);
    rax += 0x27ui64;
    rax &= 0xFFFFFFFFFFFFFFE0ui64;
    *reinterpret_cast<void**>(rax - 8) = rax_ptr;
    goto L_0x675aa7e;

    // 0x675aa5e..0x675aa7e (small alloc path)
L_0x675aa5e:
    allocator_obj = native::gameData<void*>(0x1233E1A8);
    allocator_vtable = *reinterpret_cast<void***>(allocator_obj);
    alloc_fn = reinterpret_cast<sub_eea6040_t>(allocator_vtable[1]);
    rax_ptr = alloc_fn(allocator_obj, r15);
    if (rax_ptr == nullptr) {
        goto L_0x675ab2b;
    }
    rax = reinterpret_cast<std::uintptr_t>(rax_ptr);
    // fallthrough L_0x675aa7e

    // 0x675aa7e..0x675aa9f
L_0x675aa7e:
    rsi->f0 = rax;
    rsi->f8 = rax;
    rcx = r14 * 3ui64;
    rcx <<= 4;
    rsi->f10 = rax + rcx;
    dst_data = rbx->f0;
    src_data = rdi->f0;
    rcx = reinterpret_cast<std::uintptr_t>(dst_data);
    if (dst_data == src_data) {
        goto L_0x675ab0c;
    }
    xmm0 = _mm_setzero_si128();
    goto L_0x675aaed;

    // 0x675aa9f..0x675aaa4 (xorps xmm0; jmp)
    // (already done above)

    // 0x675aab0..0x675aaed (copy body)
L_0x675aab0:
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + 0x10),
                     _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<std::uintptr_t>(src_data) + 0x10)));
    *reinterpret_cast<float*>(rax + 0x20) = *reinterpret_cast<const float*>(reinterpret_cast<std::uintptr_t>(src_data) + 0x20);
    *reinterpret_cast<float*>(rax + 0x24) = *reinterpret_cast<const float*>(reinterpret_cast<std::uintptr_t>(src_data) + 0x24);
    *reinterpret_cast<float*>(rax + 0x28) = *reinterpret_cast<const float*>(reinterpret_cast<std::uintptr_t>(src_data) + 0x28);
    *reinterpret_cast<std::uint16_t*>(rax + 0x2C) = *reinterpret_cast<const std::uint16_t*>(reinterpret_cast<std::uintptr_t>(src_data) + 0x2C);
    rax += 0x30ui64;
    src_data = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(src_data) + 0x30ui64);
    if (reinterpret_cast<std::uintptr_t>(src_data) == rcx) {
        goto L_0x675ab0c;
    }
    goto L_0x675aaed;

    // 0x675aaed..0x675aaf7 (zero + check src+8)
L_0x675aaed:
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax), xmm0);
    if (*reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(src_data) + 8) == 0) {
        goto L_0x675aab0;
    }
    // fallthrough L_0x675aaf7

    // 0x675aaf7..0x675ab0c (copy pointers + refcount)
L_0x675aaf7:
    ptr0 = *reinterpret_cast<void**>(src_data);
    *reinterpret_cast<void**>(rax) = ptr0;
    ptr8 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(src_data) + 8);
    *reinterpret_cast<void**>(rax + 8) = ptr8;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(ptr8) + 0xC));
    goto L_0x675aab0;

    // 0x675ab0c..0x675ab10
L_0x675ab0c:
    rsi->f8 = rax;
    goto L_0x675ab10;

    // 0x675ab10..0x675ab1e (epilogue/return)
L_0x675ab10:
    return rsi->f8;

    // 0x675ab1e..0x675ab2b (fallback alloc, large path)
L_0x675ab1e:
    rax_ptr = sub_9bc830(r15);
    rax = reinterpret_cast<std::uintptr_t>(rax_ptr);
    rax += 0x27ui64;
    rax &= 0xFFFFFFFFFFFFFFE0ui64;
    *reinterpret_cast<void**>(rax - 8) = rax_ptr;
    goto L_0x675aa7e;

    // 0x675ab2b..0x675ab3a (fallback alloc, small path)
L_0x675ab2b:
    sub_9bc830(r15);
    rax = 0;
    goto L_0x675aa7e;

    // 0x675ab3a..0x675ab40 (invalid param + int3)
L_0x675ab3a:
    sub_75b60();
    __debugbreak();
    return 0;
}

} // namespace native::helpers