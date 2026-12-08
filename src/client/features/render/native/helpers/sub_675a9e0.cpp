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

static_assert(offsetof(sub_675a9e0_self, f0) == 0x0, "layout self+0x0");
static_assert(offsetof(sub_675a9e0_element, f0) == 0x0, "layout element+0x0");

void sub_675a9e0(void* self, std::uint64_t count, void* src_ptr, void* dst_ptr) {
    sub_675a9e0_self* rsi = static_cast<sub_675a9e0_self*>(self);
    sub_675a9e0_ptr_header* rbx = static_cast<sub_675a9e0_ptr_header*>(dst_ptr);
    sub_675a9e0_ptr_header* rdi = static_cast<sub_675a9e0_ptr_header*>(src_ptr);
    std::uint64_t r14 = count;
    std::uint64_t r15 = 0;
    std::uintptr_t rax = 0;
    void* rax_ptr = nullptr;
    void* allocator_obj = nullptr;
    void** allocator_vtable = nullptr;
    sub_eea6040_t alloc_fn = nullptr;
    std::uintptr_t rcx = 0;
    sub_675a9e0_element* src_data = nullptr;
    sub_675a9e0_element* dst_data = nullptr;
    __m128i xmm0 = _mm_setzero_si128();
    void* ptr0 = nullptr;
    void* ptr8 = nullptr;

    // 0x675a9e0..0x675a9f6
    if (r14 == 0) {
        return;
    }

    // 0x675a9f6..0x675aa0c
    if (r14 >= 0x555555555555556ui64) {
        sub_75b60();
        __debugbreak();
        return;
    }

    // 0x675aa0c..0x675aa26
    r15 = r14 * 48ui64;
    if (r14 < 0x56ui64) {
        // small alloc path
        allocator_obj = native::gameData<void*>(0x1233E1A8);
        allocator_vtable = *reinterpret_cast<void***>(allocator_obj);
        alloc_fn = reinterpret_cast<sub_eea6040_t>(allocator_vtable[1]);
        rax_ptr = alloc_fn(allocator_obj, r15);
        if (rax_ptr != nullptr) {
            rax = reinterpret_cast<std::uintptr_t>(rax_ptr);
            goto alloc_done;
        }
        // fallback: sub_9bc830 called, result discarded, rax = 0
        sub_9bc830(r15);
        rax = 0;
        goto alloc_done;
    }

    // large alloc path
    r15 += 0x27ui64;
    allocator_obj = native::gameData<void*>(0x1233E1A8);
    allocator_vtable = *reinterpret_cast<void***>(allocator_obj);
    alloc_fn = reinterpret_cast<sub_eea6040_t>(allocator_vtable[1]);
    rax_ptr = alloc_fn(allocator_obj, r15);
    if (rax_ptr == nullptr) {
        // fallback: r12 is the allocator result (0), not what sub_9bc830 returns
        sub_9bc830(r15);
        rax = 0;
        rax += 0x27ui64;
        rax &= 0xFFFFFFFFFFFFFFE0ui64;
        *reinterpret_cast<void**>(rax - 8) = rax_ptr;  // rax_ptr == r12 == 0
        goto alloc_done;
    }
    rax = reinterpret_cast<std::uintptr_t>(rax_ptr);
    rax += 0x27ui64;
    rax &= 0xFFFFFFFFFFFFFFE0ui64;
    *reinterpret_cast<void**>(rax - 8) = rax_ptr;

alloc_done:
    // 0x675aa7e..0x675aa9f
    rsi->f0 = rax;
    rsi->f8 = rax;
    rcx = r14 * 3ui64;
    rcx <<= 4;
    rsi->f10 = rax + rcx;
    src_data = reinterpret_cast<sub_675a9e0_element*>(rdi->f0);
    dst_data = reinterpret_cast<sub_675a9e0_element*>(rbx->f0);
    rcx = reinterpret_cast<std::uintptr_t>(dst_data);
    if (src_data == dst_data) {
        return;
    }
    xmm0 = _mm_setzero_si128();

    // copy loop
    for (;;) {
        // 0x675aaed
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rax), xmm0);
        if (src_data->f8 != nullptr) {
            // 0x675aaf7
            ptr0 = src_data->f0;
            *reinterpret_cast<void**>(rax) = ptr0;
            ptr8 = src_data->f8;
            *reinterpret_cast<void**>(rax + 8) = ptr8;
            _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(ptr8) + 0xC));
        }
        // 0x675aab0
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + 0x10),
                         _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<std::uintptr_t>(src_data) + 0x10)));
        *reinterpret_cast<float*>(rax + 0x20) = *reinterpret_cast<const float*>(reinterpret_cast<std::uintptr_t>(src_data) + 0x20);
        *reinterpret_cast<float*>(rax + 0x24) = *reinterpret_cast<const float*>(reinterpret_cast<std::uintptr_t>(src_data) + 0x24);
        *reinterpret_cast<float*>(rax + 0x28) = *reinterpret_cast<const float*>(reinterpret_cast<std::uintptr_t>(src_data) + 0x28);
        *reinterpret_cast<std::uint16_t*>(rax + 0x2C) = *reinterpret_cast<const std::uint16_t*>(reinterpret_cast<std::uintptr_t>(src_data) + 0x2C);
        rax += 0x30ui64;
        src_data = reinterpret_cast<sub_675a9e0_element*>(reinterpret_cast<std::uintptr_t>(src_data) + 0x30ui64);
        if (reinterpret_cast<std::uintptr_t>(src_data) == rcx) {
            break;
        }
    }
}

} // namespace native::helpers