// LIFT 0x67c4470 size 0x1d2 1.26.62.01 sub_67c4470
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67c4470.h"

#include <cstdint>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_67c4470, "sub_67c4470", 0x67c4470, sub_67c4470, nullptr);

#if 0
0x67c4510  call qword ptr [0xF99FFA0]
0x67c4527  call qword ptr [0xF99FFA0]
0x67c4565  call qword ptr [0xF99FFA0]
0x67c4580  call qword ptr [0xF99FFA0]
0x67c45c0  call qword ptr [0xF99FFA0]
0x67c45d6  call qword ptr [0xF99FFA0]
0x67c4601  call qword ptr [0xF99FFA0]
0x67c4617  call qword ptr [0xF99FFA0]
#endif

using RefCountedObj = sub_67c4470_rdx;

static_assert(offsetof(RefCountedObj, f8) == 0x8, "layout");

__forceinline void call_vtable_destroy(RefCountedObj* obj, uintptr_t vtable_offset) {
    uint64_t vtable = *reinterpret_cast<uint64_t*>(obj);
    using Fn = void(*)(RefCountedObj*);
    auto fn = reinterpret_cast<Fn>(*reinterpret_cast<uintptr_t*>(vtable + vtable_offset));
    fn(obj);
}

uintptr_t sub_67c4470(void* a0, void* a1, void* a2, void* a3) {
    __m128 xmm6 = _mm_setzero_ps();
    uint8_t* rdi = static_cast<uint8_t*>(a0);
    intptr_t rbx = reinterpret_cast<intptr_t>(a1);
    intptr_t r14 = reinterpret_cast<intptr_t>(a2);
    uint8_t* rsi = static_cast<uint8_t*>(a3);
    uint8_t* r12 = nullptr;
    uint8_t* r13 = nullptr;
    RefCountedObj* r15 = nullptr;
    intptr_t rax = 0;
    __m128 xmm0;
    uint8_t cmp_val = 0;
    uint8_t pivot_val = 0;
    uint8_t val28 = 0;
    uint8_t val28b = 0;
    uint64_t val20 = 0;
    uint64_t val20b = 0;

    // 0x67c4470..0x67c4496: basic block 0
    if (r14 >= rbx) {
        goto L_0x67c458e;
    }

    // 0x67c4496..0x67c449e: basic block 1
    L_0x67c4496:;
    r14 = reinterpret_cast<intptr_t>(a2);
    xmm6 = _mm_setzero_ps();
    goto L_0x67c44bc;

    // 0x67c449e..0x67c44a0: basic block 2
    L_0x67c449e:;
    // fallthrough

    while (true) {
        // 0x67c44a0..0x67c44bc: basic block 3
        L_0x67c44a0:;
        val28 = *reinterpret_cast<uint8_t*>(r12 + 0x28);
        *reinterpret_cast<uint8_t*>(r13 + 0x28) = val28;
        val20 = *reinterpret_cast<uint64_t*>(r12 + 0x20);
        *reinterpret_cast<uint64_t*>(r13 + 0x20) = val20;
        if (r14 >= rbx) {
            goto L_0x67c458e;
        }

        // 0x67c44bc..0x67c44dc: basic block 4
        L_0x67c44bc:;
        rax = rbx;
        rbx--;
        rbx >>= 1;
        r12 = rdi + (rbx * 3) * 16;
        cmp_val = *reinterpret_cast<uint8_t*>(r12 + 0x28);
        pivot_val = *reinterpret_cast<uint8_t*>(rsi + 0x28);
        if (cmp_val <= pivot_val) {
            goto L_0x67c458b;
        }

        // 0x67c44dc..0x67c4500: basic block 5
        r13 = rdi + (rax * 3) * 16;
        xmm0 = *reinterpret_cast<__m128*>(r12);
        *reinterpret_cast<__m128*>(r12) = xmm6;
        r15 = *reinterpret_cast<RefCountedObj**>(rdi + (rax * 3) * 16 + 0x8);
        *reinterpret_cast<__m128*>(rdi + (rax * 3) * 16) = xmm0;
        if (!r15) {
            goto L_0x67c4530;
        }

        // 0x67c4500..0x67c4507: basic block 6
        L_0x67c4500:;
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&r15->f8)) != 0) {
            goto L_0x67c4530;
        }

        // 0x67c4507..0x67c451d: basic block 7
        L_0x67c4507:;
        call_vtable_destroy(r15, 0);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&r15->fc)) != 0) {
            goto L_0x67c4530;
        }

        // 0x67c451d..0x67c4530: basic block 8
        L_0x67c451d:;
        call_vtable_destroy(r15, 8);

        // 0x67c4530..0x67c4551: basic block 9
        L_0x67c4530:;
        xmm0 = *reinterpret_cast<__m128*>(r12 + 0x10);
        *reinterpret_cast<__m128*>(r12 + 0x10) = xmm6;
        r15 = *reinterpret_cast<RefCountedObj**>(r13 + 0x18);
        *reinterpret_cast<__m128*>(r13 + 0x10) = xmm0;
        if (!r15) {
            goto L_0x67c44a0;
        }

        // 0x67c4551..0x67c455c: basic block 10
        L_0x67c4551:;
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&r15->f8)) != 0) {
            goto L_0x67c44a0;
        }

        // 0x67c455c..0x67c4576: basic block 11
        L_0x67c455c:;
        call_vtable_destroy(r15, 0);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&r15->fc)) != 0) {
            goto L_0x67c44a0;
        }

        // 0x67c4576..0x67c458b: basic block 12
        L_0x67c4576:;
        call_vtable_destroy(r15, 8);
        goto L_0x67c44a0;

        // 0x67c458b..0x67c458e: basic block 13
        L_0x67c458b:;
        rbx = rax;

        // 0x67c458e..0x67c45b1: basic block 14
        L_0x67c458e:;
        rax = (rbx * 3) * 16;
        r14 = reinterpret_cast<intptr_t>(rdi + rax);
        xmm0 = *reinterpret_cast<__m128*>(rsi);
        xmm6 = _mm_setzero_ps();
        *reinterpret_cast<__m128*>(rsi) = xmm6;
        r15 = *reinterpret_cast<RefCountedObj**>(rdi + rax + 0x8);
        *reinterpret_cast<__m128*>(rdi + rax) = xmm0;
        if (!r15) {
            goto L_0x67c45dc;
        }

        // 0x67c45b1..0x67c45b7: basic block 15
        L_0x67c45b1:;
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&r15->f8)) != 0) {
            goto L_0x67c45dc;
        }

        // 0x67c45b7..0x67c45cc: basic block 16
        L_0x67c45b7:;
        call_vtable_destroy(r15, 0);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&r15->fc)) != 0) {
            goto L_0x67c45dc;
        }

        // 0x67c45cc..0x67c45dc: basic block 17
        L_0x67c45cc:;
        call_vtable_destroy(r15, 8);

        // 0x67c45dc..0x67c45f2: basic block 18
        L_0x67c45dc:;
        xmm0 = *reinterpret_cast<__m128*>(rsi + 0x10);
        *reinterpret_cast<__m128*>(rsi + 0x10) = xmm6;
        r15 = *reinterpret_cast<RefCountedObj**>(r14 + 0x18);
        *reinterpret_cast<__m128*>(r14 + 0x10) = xmm0;
        if (!r15) {
            goto L_0x67c461d;
        }

        // 0x67c45f2..0x67c45f8: basic block 19
        L_0x67c45f2:;
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&r15->f8)) != 0) {
            goto L_0x67c461d;
        }

        // 0x67c45f8..0x67c460d: basic block 20
        L_0x67c45f8:;
        call_vtable_destroy(r15, 0);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&r15->fc)) != 0) {
            goto L_0x67c461d;
        }

        // 0x67c460d..0x67c461d: basic block 21
        L_0x67c460d:;
        call_vtable_destroy(r15, 8);

        // 0x67c461d..0x67c4642: basic block 22
        L_0x67c461d:;
        val28b = *reinterpret_cast<uint8_t*>(rsi + 0x28);
        *reinterpret_cast<uint8_t*>(r14 + 0x28) = val28b;
        val20b = *reinterpret_cast<uint64_t*>(rsi + 0x20);
        *reinterpret_cast<uint64_t*>(r14 + 0x20) = val20b;
        // return value is [rsi+0x20] (pivot f20), per 0x67c4625 mov rax,[rsi+0x20] ... ret
        return static_cast<uintptr_t>(val20b);
    }
}

} // namespace native::helpers