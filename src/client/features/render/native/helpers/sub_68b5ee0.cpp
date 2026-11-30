// LIFT 0x68b5ee0 size 0x4a0 1.26.62.01 sub_68b5ee0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_68b5ee0.h"
#include "client/features/render/native/helpers/sub_eec75a0.h"


namespace native::helpers {

LIFT_FN(sub_68b5ee0, "sub_68b5ee0", 0x68b5ee0, sub_68b5ee0, nullptr);

static_assert(offsetof(sub_68b5ee0_rcx, f0) == 0x0, "sub_68b5ee0 rcx+0x0 field");

// Verbatim call instructions from the disassembly of [0x68b5ee0, 0x68b6380) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x68b5f2f  call qword ptr [0xF99FFA0]
0x68b5f9a  call 0x32CB4A0
0x68b5fac  call 0xEEC75A0
0x68b5fb9  call 0xEEC75A0
0x68b5fc4  call 0xEEC75A0
0x68b5ffa  call qword ptr [0xF99FFA0]
0x68b606a  call 0x32CB4A0
0x68b607c  call 0xEEC75A0
0x68b6089  call 0xEEC75A0
0x68b6094  call 0xEEC75A0
0x68b611c  call r8
0x68b620d  call r8
0x68b6268  call 0x68B4FC0
0x68b628b  call qword ptr [0xF99FFA0]
0x68b62a0  call qword ptr [0xF99FFA0]
0x68b62c0  call qword ptr [0xF99FFA0]
0x68b62d6  call qword ptr [0xF99FFA0]
0x68b62f5  call qword ptr [0xF99FFA0]
0x68b630a  call qword ptr [0xF99FFA0]
0x68b6339  call 0x9BC830
0x68b6348  call 0x9BC830
0x68b635f  call 0x9BC830
0x68b6375  call 0x9BC830
#endif

namespace {

// Allocator via data slot 0xF99FFA0: g = gameData<void*>(0x1233E1A8),
// call g->vtable[1](g, size). Returns allocation result or nullptr.
using AllocFn = void* (*)(void* allocator, std::uint64_t size);

inline void* slotAlloc(std::uint64_t size) {
    void* g = gameData<void*>(0x1233E1A8);
    void* vtable = *reinterpret_cast<void**>(g);
    AllocFn allocate = reinterpret_cast<AllocFn>(
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtable) + 8));
    return allocate(g, size);
}

} // namespace

uintptr_t sub_68b5ee0(sub_68b5ee0_rcx* self,
                      sub_68b5ee0_rdx* a1,
                      sub_68b5ee0_r8* a2,
                      sub_68b5ee0_r9* a3) {
    // All locals declared up front so gotos stay in one scope.
    void* g = nullptr;
    void* r15 = nullptr;
    void* r12 = nullptr;
    void* rax = nullptr;
    void* rdi = nullptr;
    int r12d = 0;
    float xmm7 = 0.0f;
    __m128 xmm6 = _mm_setzero_ps();
    __m128 xmm7_mm = _mm_setzero_ps();
    __m128i packed = _mm_setzero_si128();
    void* vtable_tmp = nullptr;
    AllocFn allocate_tmp = nullptr;
    sub_68b5ee0_r13* r13a = nullptr;
    sub_68b5ee0_r13* r15a = nullptr;
    sub_68b5ee0_r13* r13b = nullptr;
    sub_68b5ee0_r13* rbx = nullptr;
    sub_68b5ee0_rax* rax_obj = nullptr;

    // 0x68b5ee0..0x68b5f41: basic block 0
    g = gameData<void*>(0x1233E1A8);
    vtable_tmp = *reinterpret_cast<void**>(g);
    allocate_tmp = reinterpret_cast<AllocFn>(
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtable_tmp) + 8));
    r15 = allocate_tmp(g, 0x1A0);
    if (r15 == nullptr) {
        goto L_0x68b6334;
    }

L_0x68b5f41:
    // 0x68b5f41..0x68b600d: basic block 1
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uint8_t*>(r15) + 8) = 0x100000001ULL;
    *reinterpret_cast<void**>(r15) = reinterpret_cast<void*>(gameData<uintptr_t>(0xEFD1090));
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r15) + 0x10) =
        reinterpret_cast<void*>(gameData<uintptr_t>(0xF2CCEE0));

    sub_32cb4a0(
        reinterpret_cast<uint8_t*>(r15) + 0x18,
        reinterpret_cast<uint8_t*>(a3) + 0x20,
        reinterpret_cast<uint8_t*>(a3) + 0x28,
        a3);

    r12d = static_cast<int>(sub_eec75a0(a1->f8));
    xmm7 = sub_eec75a0(a1->f4);
    xmm7 = sub_eec75a0(a1->f0);

    r13a = reinterpret_cast<sub_68b5ee0_r13*>(r15);
    r15a = reinterpret_cast<sub_68b5ee0_r13*>(reinterpret_cast<uint8_t*>(r15) + 0x10);
    r15a->f10 = static_cast<std::uint8_t>(r12d);
    r15a->f8 = static_cast<std::uint32_t>(xmm7);

    xmm6 = _mm_set_ss(a1->f0);
    xmm7_mm = _mm_set_ss(xmm7);
    packed = _mm_cvttps_epi32(_mm_unpacklo_ps(xmm6, xmm7_mm));
    *reinterpret_cast<std::uint64_t*>(&r15a->f190) =
        *reinterpret_cast<std::uint64_t*>(&packed);

    r15a->f198 = static_cast<std::uint8_t>(r12d);

    // Alloc obj2
    vtable_tmp = *reinterpret_cast<void**>(g);
    allocate_tmp = reinterpret_cast<AllocFn>(
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtable_tmp) + 8));
    r12 = allocate_tmp(g, 0x1A0);
    if (r12 == nullptr) {
        goto L_0x68b6343;
    }

L_0x68b600d:
    // 0x68b600d..0x68b6129: basic block 2
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uint8_t*>(r12) + 8) = 0x100000001ULL;
    *reinterpret_cast<void**>(r12) = reinterpret_cast<void*>(gameData<uintptr_t>(0xEFD1090));
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 0x10) =
        reinterpret_cast<void*>(gameData<uintptr_t>(0xF2CC830));

    sub_32cb4a0(
        reinterpret_cast<uint8_t*>(r12) + 0x18,
        reinterpret_cast<uint8_t*>(a3) + 0x20,
        reinterpret_cast<uint8_t*>(a3) + 0x28,
        a3);

    r12d = static_cast<int>(sub_eec75a0(a1->f8));
    xmm7 = sub_eec75a0(a1->f4);
    xmm7 = sub_eec75a0(a1->f0);

    r13b = reinterpret_cast<sub_68b5ee0_r13*>(r12);
    rbx = reinterpret_cast<sub_68b5ee0_r13*>(reinterpret_cast<uint8_t*>(r12) + 0x10);

    xmm6 = _mm_set_ss(a1->f0);
    xmm7_mm = _mm_set_ps(0.0f, 0.0f, xmm7, a1->f0);
    packed = _mm_cvttps_epi32(_mm_unpacklo_ps(xmm6, xmm7_mm));
    *reinterpret_cast<std::uint64_t*>(&rbx->f190) =
        *reinterpret_cast<std::uint64_t*>(&packed);

    r12d &= 0xFFFFFFF0;
    rbx->f198 = static_cast<std::uint8_t>(r12d);

    // Zero self+0x0 (16 bytes via movups)
    *reinterpret_cast<std::uint64_t*>(self) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uint8_t*>(self) + 8) = 0;
    self->f10 = 0;

    std::atomic_fetch_add(
        reinterpret_cast<std::atomic<std::uint32_t>*>(&r13b->f8), 1);
    std::atomic_fetch_add(
        reinterpret_cast<std::atomic<std::uint32_t>*>(&r13a->f8), 1);

    // Alloc obj3 size 0x50
    vtable_tmp = *reinterpret_cast<void**>(g);
    allocate_tmp = reinterpret_cast<AllocFn>(
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtable_tmp) + 8));
    rax = allocate_tmp(g, 0x50);
    if (rax == nullptr) {
        goto L_0x68b6353;
    }

L_0x68b6129:
    // 0x68b6129..0x68b621d: basic block 3
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uint8_t*>(rax) + 8) = 0x100000001ULL;
    *reinterpret_cast<void**>(rax) = reinterpret_cast<void*>(gameData<uintptr_t>(0xF2BE7A0));

    rax_obj = reinterpret_cast<sub_68b5ee0_rax*>(rax);
    rax_obj->f10 = a2->f0;
    rax_obj->f14 = a2->f4;
    rax_obj->f20 = a2->f8;
    rax_obj->f24 = a2->fc;
    rax_obj->f28 = a2->f10;
    rax_obj->f2c = a2->f14;
    rax_obj->f30 = a2->f18;
    rax_obj->f34 = a2->f1c;
    rax_obj->f38 = a2->f20;
    rax_obj->f3c = a2->f24;
    rax_obj->f40 = a2->f28;
    rax_obj->f44 = a2->f2c;
    rax_obj->f48 = a2->f30;
    rax_obj->f4c = a2->f34;

    // Alloc obj4 size 0x28
    vtable_tmp = *reinterpret_cast<void**>(g);
    allocate_tmp = reinterpret_cast<AllocFn>(
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtable_tmp) + 8));
    rdi = allocate_tmp(g, 0x28);
    if (rdi == nullptr) {
        goto L_0x68b636c;
    }

L_0x68b621d:
    // 0x68b621d..0x68b627b: basic block 4
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uint8_t*>(rdi) + 8) = 0x100000001ULL;
    *reinterpret_cast<void**>(rdi) = reinterpret_cast<void*>(gameData<uintptr_t>(0xF11E8A0));
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uint8_t*>(rdi) + 0x10) =
        *reinterpret_cast<std::uint64_t*>(a1);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uint8_t*>(rdi) + 0x18) =
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uint8_t*>(a1) + 8);
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdi) + 0x20) =
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(a1) + 0x10);

    sub_68b4fc0(
        self,
        reinterpret_cast<uint8_t*>(rdi) + 0x10,
        reinterpret_cast<uint8_t*>(rax) + 0x10,
        reinterpret_cast<uint8_t*>(r15a));

    // refcount dec [rdi+8] (obj4+8)
    if (std::atomic_fetch_add(
            reinterpret_cast<std::atomic<std::uint32_t>*>(
                reinterpret_cast<uint8_t*>(rdi) + 8), -1) != 1) {
        goto L_0x68b62a6;
    }

L_0x68b627b:
    // 0x68b627b..0x68b6296: basic block 5
    {
        void* vtable_rdi = *reinterpret_cast<void**>(rdi);
        void* dtor0 = reinterpret_cast<void**>(vtable_rdi)[0];
        reinterpret_cast<void (*)(void*)>(dtor0)(rdi);
    }
    if (std::atomic_fetch_add(
            reinterpret_cast<std::atomic<std::uint32_t>*>(
                reinterpret_cast<uint8_t*>(rdi) + 0xC), -1) != 1) {
        goto L_0x68b62a6;
    }

L_0x68b6296:
    // 0x68b6296..0x68b62a6: basic block 6
    {
        void* vtable_rdi = *reinterpret_cast<void**>(rdi);
        void* dtor1 = reinterpret_cast<void**>(vtable_rdi)[1];
        reinterpret_cast<void (*)(void*)>(dtor1)(rdi);
    }

L_0x68b62a6:
    // 0x68b62a6..0x68b62af: basic block 7
    rdi = reinterpret_cast<uint8_t*>(r15a) + 8;
    if (std::atomic_fetch_add(
            reinterpret_cast<std::atomic<std::uint32_t>*>(&r13a->f8), -1) != 1) {
        goto L_0x68b62dc;
    }

L_0x68b62af:
    // 0x68b62af..0x68b62cb: basic block 8
    {
        void* rsi = reinterpret_cast<uint8_t*>(r13a) + 0xC;
        void* vtable_r13 = *reinterpret_cast<void**>(r13a);
        void* dtor0 = reinterpret_cast<void**>(vtable_r13)[0];
        reinterpret_cast<void (*)(void*)>(dtor0)(r13a);
    }
    if (std::atomic_fetch_add(
            reinterpret_cast<std::atomic<std::uint32_t>*>(
                reinterpret_cast<uint8_t*>(r13a) + 0xC), -1) != 1) {
        goto L_0x68b62dc;
    }

L_0x68b62cb:
    // 0x68b62cb..0x68b62dc: basic block 9
    {
        void* vtable_r13 = *reinterpret_cast<void**>(r13a);
        void* dtor1 = reinterpret_cast<void**>(vtable_r13)[1];
        reinterpret_cast<void (*)(void*)>(dtor1)(r13a);
    }

L_0x68b62dc:
    // 0x68b62dc..0x68b62e5: basic block 10
    if (std::atomic_fetch_add(
            reinterpret_cast<std::atomic<std::uint32_t>*>(
                reinterpret_cast<uint8_t*>(r15a) + 8), -1) != 1) {
        goto L_0x68b6310;
    }

L_0x68b62e5:
    // 0x68b62e5..0x68b6300: basic block 11
    {
        void* rsi = reinterpret_cast<uint8_t*>(r15a) + 0xC;
        void* vtable_r15a = *reinterpret_cast<void**>(r15a);
        void* dtor0 = reinterpret_cast<void**>(vtable_r15a)[0];
        reinterpret_cast<void (*)(void*)>(dtor0)(r15a);
    }
    if (std::atomic_fetch_add(
            reinterpret_cast<std::atomic<std::uint32_t>*>(
                reinterpret_cast<uint8_t*>(r15a) + 0xC), -1) != 1) {
        goto L_0x68b6310;
    }

L_0x68b6300:
    // 0x68b6300..0x68b6310: basic block 12
    {
        void* vtable_r15a = *reinterpret_cast<void**>(r15a);
        void* dtor1 = reinterpret_cast<void**>(vtable_r15a)[1];
        reinterpret_cast<void (*)(void*)>(dtor1)(r15a);
    }

L_0x68b6310:
    // 0x68b6310..0x68b6334: basic block 13 (epilog)
    return reinterpret_cast<uintptr_t>(self);

    // Fallback alloc blocks (14-17)
L_0x68b6334:
    // mov ecx,0x1A0; call sub_9bc830; jmp L_0x68b5f41
    {
        using Fn = void* (*)(std::uint64_t);
        static Fn fn = reinterpret_cast<Fn>(native::imageBase() + 0x9BC830);
        r15 = fn(0x1A0);
    }
    goto L_0x68b5f41;

L_0x68b6343:
    // mov ecx,0x1A0; call sub_9bc830; jmp L_0x68b600d
    {
        using Fn = void* (*)(std::uint64_t);
        static Fn fn = reinterpret_cast<Fn>(native::imageBase() + 0x9BC830);
        r12 = fn(0x1A0);
    }
    goto L_0x68b600d;

L_0x68b6353:
    // mov byte [rbp+0x46],1; mov ecx,0x50; mov rbx,rax; call sub_9bc830; mov rax,rbx; jmp L_0x68b6129
    {
        using Fn = void* (*)(std::uint64_t);
        static Fn fn = reinterpret_cast<Fn>(native::imageBase() + 0x9BC830);
        rax = fn(0x50);
    }
    goto L_0x68b6129;

L_0x68b636c:
    // mov byte [rbp+0x47],1; mov ecx,0x28; call sub_9bc830; jmp L_0x68b621d
    {
        using Fn = void* (*)(std::uint64_t);
        static Fn fn = reinterpret_cast<Fn>(native::imageBase() + 0x9BC830);
        rdi = fn(0x28);
    }
    goto L_0x68b621d;
}

} // namespace native::helpers
