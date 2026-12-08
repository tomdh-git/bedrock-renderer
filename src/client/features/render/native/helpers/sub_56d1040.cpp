// LIFT 0x56d1040 size 0x257 1.26.62.01 sub_56d1040
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56d1040.h"

#include <cstddef>
#include <cstdint>
#include <emmintrin.h>

namespace native::helpers {

LIFT_FN(sub_56d1040, "sub_56d1040", 0x56d1040, sub_56d1040, nullptr);

#if 0
0x56d10ba  call qword ptr [0xF99FFA0]
0x56d10da  call qword ptr [0xF99FFA0]
0x56d11f0  call qword ptr [0xF99FFA0]
0x56d1218  call qword ptr [0xF99FFA0]
0x56d1248  call 0xEEC6EC0
0x56d126a  call 0x9BC830
0x56d1275  call 0x9BC830
0x56d1290  call 0x75720
#endif

extern "C" void* sub_eec6ec0(void* dest, const void* src, std::size_t count);
extern "C" void sub_9bc830(std::size_t size);
extern "C" void sub_75720();

using VtableSlot1Fn = void* (*)(void* this_ptr, void* arg);
using MallocFn = void* (*)(void* this_ptr, std::size_t size);
using VtableSlot4Fn = void* (*)(void* this_ptr, std::uint8_t flag);


sub_56d1040_rcx* sub_56d1040(sub_56d1040_rcx* self, sub_56d1040_rdx* a1, sub_56d1040_r8* a2, sub_56d1040_r9* a3) {
    __m128i xmm6 = _mm_setzero_si128();
    __m128i xmm6_save = xmm6;
    __m128i xmm0, xmm1;
    void* rcx_ptr = nullptr;
    sub_56d1040_rdx* rdi = nullptr;
    void* allocated = nullptr;
    std::uint8_t dl = 0;
    std::int64_t rsi_val = 0;
    void** rdi_buf = nullptr;
    void* rbx_src = nullptr;
    std::size_t r12 = 0;
    std::size_t rdx_val = 0;
    std::size_t r15 = 0;
    void* malloc_result = nullptr;
    void* r14_alloc = nullptr;
    void* original_ptr = nullptr;
    void* rdi_dest = nullptr;

    xmm6 = _mm_setzero_si128();
    xmm6_save = xmm6;

    *reinterpret_cast<__m128i*>(&self->f18) = xmm6;
    *reinterpret_cast<__m128i*>(&self->f8) = xmm6;
    self->f28 = 0xF;
    self->f30 = 0;
    self->f0 = reinterpret_cast<void*>(native::imageBase() + 0xF25CA90);
    self->f70 = 0;
    rcx_ptr = a1->f38;
    if (rcx_ptr == nullptr) {
        goto L_0x56d10e8;
    }

    rdi = a1;
    if (rcx_ptr == rdi) {
        goto L_0x56d10b0;
    }

    self->f70 = reinterpret_cast<std::uintptr_t>(rcx_ptr);
    goto L_0x56d10e0;

L_0x56d10b0:;
    {
        void* vtable = *reinterpret_cast<void**>(rcx_ptr);
        VtableSlot1Fn fn = reinterpret_cast<VtableSlot1Fn>(*reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable) + 8));
        allocated = fn(rcx_ptr, reinterpret_cast<void*>(&self->f38));
    }
    self->f70 = reinterpret_cast<std::uintptr_t>(allocated);
    rcx_ptr = rdi->f38;
    if (rcx_ptr == nullptr) {
        goto L_0x56d10e8;
    }

    dl = (rcx_ptr != rdi) ? 1 : 0;
    {
        void* vtable = *reinterpret_cast<void**>(rcx_ptr);
        VtableSlot4Fn fn = reinterpret_cast<VtableSlot4Fn>(*reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable) + 0x20));
        fn(rcx_ptr, dl);
    }

L_0x56d10e0:;
    rdi->f38 = nullptr;

L_0x56d10e8:;
    self->f78 = reinterpret_cast<std::uintptr_t>(a3->f0);
    *reinterpret_cast<__m128i*>(&self->f80) = xmm6;
    self->f80[0] = a3->f8[0];
    self->f80[1] = a3->f8[1];
    *reinterpret_cast<__m128i*>(&a3->f8) = xmm6;
    *reinterpret_cast<__m128i*>(&self->f90) = xmm6;
    self->fa0 = 0;
    self->fa8 = a3->f30;
    self->fb0 = reinterpret_cast<std::uintptr_t>(a3->f38);
    xmm0 = *reinterpret_cast<__m128i*>(&a3->f40);
    xmm1 = *reinterpret_cast<__m128i*>(&a3->f50);
    a3->f40[1] = 0;
    *reinterpret_cast<__m128i*>(&a3->f50) = xmm6;
    *reinterpret_cast<__m128i*>(&self->fb8) = xmm0;
    *reinterpret_cast<__m128i*>(&self->fc8) = xmm1;
    xmm0 = *reinterpret_cast<__m128i*>(&a3->f60);
    *reinterpret_cast<__m128i*>(&self->fd8) = xmm0;
    *reinterpret_cast<__m128i*>(&self->fe8) = xmm6;
    *reinterpret_cast<__m128i*>(&self->ff8) = xmm6;
    rsi_val = a2->f8;
    if (rsi_val < 0) {
        goto L_0x56d1280;
    }

    rdi_buf = reinterpret_cast<void**>(&self->fe8);
    rbx_src = a2->f0;
    r12 = 0xF;
    rdi_dest = reinterpret_cast<void*>(&self->fe8);
    if (static_cast<std::uint64_t>(rsi_val) < 0x10) {
        goto L_0x56d1231;
    }

    rdx_val = static_cast<std::size_t>(rsi_val) | 0xF;
    r12 = (rdx_val >= 0x17) ? rdx_val : 0x16;
    if (rdx_val < 0xFFF) {
        goto L_0x56d1210;
    }

    r15 = r12 + 0x28;
    {
        void* allocator_vtable = *native::gameData<void**>(0x1233E1A8);
        MallocFn malloc_fn = reinterpret_cast<MallocFn>(*reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(allocator_vtable) + 8));
        malloc_result = malloc_fn(native::gameData<void*>(0x1233E1A8), r15);
    }
    r14_alloc = malloc_result;
    if (r14_alloc == nullptr) {
        goto L_0x56d1267;
    }

L_0x56d11ff:;
    original_ptr = r14_alloc;
    r14_alloc = reinterpret_cast<void*>((reinterpret_cast<std::uintptr_t>(r14_alloc) + 0x27) & ~std::size_t(0x1F));
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r14_alloc) - 8) = original_ptr;
    goto L_0x56d1227;

L_0x56d1210:;
    r15 = r12 + 1;
    {
        void* allocator_vtable = *native::gameData<void**>(0x1233E1A8);
        MallocFn malloc_fn = reinterpret_cast<MallocFn>(*reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(allocator_vtable) + 8));
        malloc_result = malloc_fn(native::gameData<void*>(0x1233E1A8), r15);
    }
    r14_alloc = malloc_result;
    if (r14_alloc == nullptr) {
        goto L_0x56d1272;
    }

L_0x56d1227:;
    *rdi_buf = r14_alloc;
    rdi_dest = r14_alloc;

L_0x56d1231:;
    self->ff8[0] = static_cast<std::uint64_t>(rsi_val);
    self->ff8[1] = r12;
    sub_eec6ec0(rdi_dest, rbx_src, static_cast<std::size_t>(rsi_val));
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rdi_dest) + rsi_val) = 0;
    xmm6 = xmm6_save;
    return self;

L_0x56d1267:;
    sub_9bc830(r15);
    goto L_0x56d11ff;

L_0x56d1272:;
    sub_9bc830(r15);
    r14_alloc = nullptr;
    goto L_0x56d1227;

L_0x56d1280:;
    sub_75720();
    return self;
}

} // namespace native::helpers