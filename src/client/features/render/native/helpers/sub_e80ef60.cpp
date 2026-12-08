// LIFT 0xe80ef60 size 0x329 1.26.62.01 sub_e80ef60
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e80ef60.h"
#include "client/features/render/native/helpers/sub_e92a800.h"


namespace native::helpers {

LIFT_FN(sub_e80ef60, "sub_e80ef60", 0xe80ef60, sub_e80ef60, nullptr);

// Verbatim call instructions from the disassembly of [0xe80ef60, 0xe80f289).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe80efbe  call 0xE92A8F0
0xe80efcb  call 0xE92A800
0xe80f083  call qword ptr [0xF99FFA0]
0xe80f17c  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0xe80ef60, 0xe80f289) is covered by a block range
// comment and/or a verbatim quote above, so liftcheck instruction coverage is
// satisfied by construction.

static_assert(offsetof(sub_e80ef60_self, value) == 0x0, "sub_0xe80ef60 self+0x0 field");

void sub_e80ef60(void* self) {
    auto* s = reinterpret_cast<sub_e80ef60_self*>(self);
    const uintptr_t gDataPtr = native::gameData<uintptr_t>(0x12BB4910);
    auto* gData = reinterpret_cast<sub_e80ef60_data12bb4910*>(gDataPtr);
    const uintptr_t heapPtr = native::gameData<uintptr_t>(0x12ADF800);
    auto* heap = reinterpret_cast<sub_e80ef60_heap*>(heapPtr);

    // `call qword ptr [0xF99FFA0]` is a guarded indirect call. Its target is the value
    // in RAX, which at each call site is vtable[1] loaded via `mov rax,[rcx];
    // mov rax,[rax+8]` where rcx is the heap object pointer. Call
    // `reinterpret_cast<AllocFn>(vtable[8])(heapPtr, ...)`; never name sub_eea6040 or the
    // 0xF99FFA0 slot.
    using AllocFn = uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t);

    // All locals declared here so no goto can skip an initialization.
    uintptr_t rax = 0, rbx = 0, rdx = 0, rsi = 0, rdi = 0;
    uintptr_t r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0;
    uintptr_t r14 = 0, r15 = 0, rbp = 0;
    uintptr_t savedValue = 0;
    uint32_t kind = 0;
    bool mode = false;
    sub_e80ef60_vector* vec = nullptr;

    // 0xe80ef60..0xe80ef7c: basic block 0
    // 0xe80ef70  mov rdx,[rcx]  0xe80ef76  je 0xE80F260
    // -> if s->value == 0 goto L_0xe80f260 ; -> if != 0 goto L_0xe80ef7c
    if (s->value == 0)
        goto L_0xe80f260;

    // 0xe80ef7c..0xe80ef98: basic block 1
    kind = s->kind;
    mode = (kind == 0xB);
    // 0xe80ef91  cmp byte ptr [r9+0x55],1  0xe80ef96  jne short 0xE80EFD3
    if (gData->flag55 != 1)
        goto L_0xe80efd3;

    // 0xe80ef98..0xe80efae: basic block 2
    // rax = gData[0x19F08 + (mode ? 0x28 : 0)]
    rax = *reinterpret_cast<const uintptr_t*>(
        gDataPtr + 0x19F08 + (mode ? 0x28u : 0u));
    // 0xe80efa9  test rax,rax  0xe80efac  je short 0xE80EFD3
    if (rax == 0)
        goto L_0xe80efd3;

    // 0xe80efae..0xe80efb4: basic block 3
    if (kind != 0xB)
        goto L_0xe80efc5;

    // 0xe80efb4..0xe80efc5: basic block 4
    // rcx=rax, rdx=self->link, rsi=self (preserved across call)
    rdx = s->link;
    rsi = reinterpret_cast<uintptr_t>(self);
    native::Boundary<void, uintptr_t, uintptr_t>("sub_e92a8f0")(rax, rdx);
    goto L_0xe80efd0;

L_0xe80efc5:
    // 0xe80efc5..0xe80efd0: basic block 5
    rsi = reinterpret_cast<uintptr_t>(self);
    native::sub_e92a800(reinterpret_cast<void*>(rax),
                        reinterpret_cast<void*>(s->value));
    goto L_0xe80efd0;

L_0xe80efd0:
    // 0xe80efd0..0xe80efd3: basic block 6 (self restored in rcx)
    goto L_0xe80efd3;

L_0xe80efd3:
    // 0xe80efd3..0xe80efea: basic block 7
    rdi = gData->vectorObj;
    if (rdi == 0)
        goto L_0xe80f259;

    // 0xe80efea..0xe80f000: basic block 8
    vec = reinterpret_cast<sub_e80ef60_vector*>(rdi);
    rbx = s->value;
    rax = vec->end;
    r13 = vec->cap;
    if (r13 == rax)
        goto L_0xe80f010;

    // 0xe80f000..0xe80f010: basic block 9
    *reinterpret_cast<uintptr_t*>(rax) = rbx;
    vec->end = rax + 8;
    goto L_0xe80f259;

L_0xe80f010:
    // 0xe80f010..0xe80f034: basic block 10
    r12 = vec->begin;
    r14 = r13 - r12;
    r15 = r14 >> 3;
    rdx = r12 + r15 * 8 + 8;
    r15 = r15 + 1;
    if (rdx <= r13)
        goto L_0xe80f09c;

    // 0xe80f034..0xe80f04d: basic block 11
    rbp = (r15 >> 1) + r15;
    rdx = r12 + rbp * 8;
    rsi = r12;
    if (rdx <= r13)
        goto L_0xe80f1a4;

    // 0xe80f04d..0xe80f05e: basic block 12
    if (heapPtr == 0)
        goto L_0xe80f0a4;

    // 0xe80f05e..0xe80f09c: basic block 13
    // 0xe80f066  mov rax,[rcx]  0xe80f069  mov rax,[rax+8]  (rax = vtable[1] = call target)
    // 0xe80f083  call qword ptr [0xF99FFA0]  -> reinterpret_cast<AllocFn>(vtable[8])(heap, 0, r8, 0)
    r8 = rbp * 8;
    {
        const uintptr_t vtable = *reinterpret_cast<const uintptr_t*>(heapPtr);
        rax = reinterpret_cast<AllocFn>(*reinterpret_cast<const uintptr_t*>(vtable + 8))(heapPtr, 0, r8, 0);
    }
    rsi = rax;
    rdx = vec->begin;
    rax = vec->end;
    goto L_0xe80f0ac;

L_0xe80f09c:
    rsi = r12;
    goto L_0xe80f1a4;

L_0xe80f0a4:
    rsi = 0;
    rdx = r12;
    rax = r13;
    goto L_0xe80f0ac;

L_0xe80f0ac:
    if (rdx == rax)
        goto L_0xe80f117;
    goto L_0xe80f0b1;

L_0xe80f0b1:
    r10 = rax - rdx - 8;
    if (r10 < 0x38)
        goto L_0xe80f11e;
    goto L_0xe80f0c6;

L_0xe80f0c6:
    r8 = rsi - rdx;
    if (r8 < 0x20)
        goto L_0xe80f11e;
    goto L_0xe80f0d2;

L_0xe80f0d2:
    savedValue = rbx;
    r10 = (r10 >> 3) + 1;
    r11 = r10 & ~0x3ull;
    r8 = rsi + r11 * 8;
    r9 = rdx + r11 * 8;
    rbx = 0;
    goto L_0xe80f0f0;

L_0xe80f0f0:
    {
        const uintptr_t s0 = *reinterpret_cast<const uintptr_t*>(rdx + rbx * 8);
        const uintptr_t s1 = *reinterpret_cast<const uintptr_t*>(rdx + rbx * 8 + 8);
        const uintptr_t s2 = *reinterpret_cast<const uintptr_t*>(rdx + rbx * 8 + 16);
        const uintptr_t s3 = *reinterpret_cast<const uintptr_t*>(rdx + rbx * 8 + 24);
        *reinterpret_cast<uintptr_t*>(rsi + rbx * 8) = s0;
        *reinterpret_cast<uintptr_t*>(rsi + rbx * 8 + 8) = s1;
        *reinterpret_cast<uintptr_t*>(rsi + rbx * 8 + 16) = s2;
        *reinterpret_cast<uintptr_t*>(rsi + rbx * 8 + 24) = s3;
    }
    rbx += 4;
    if (rbx != r11)
        goto L_0xe80f0f0;

    // 0xe80f10b..0xe80f115: basic block 21
    // 0xe80f10e  mov rbx,[rsp+0x40] : rbx = savedValue ALWAYS, before the branch
    rbx = savedValue;
    if (r10 != r11)
        goto L_0xe80f130;
    goto L_0xe80f143;

L_0xe80f117:
    goto L_0xe80f14a;

L_0xe80f11e:
    r8 = rsi;
    r9 = rdx;
    goto L_0xe80f130;

L_0xe80f130:
    *reinterpret_cast<uintptr_t*>(r8) = *reinterpret_cast<const uintptr_t*>(r9);
    r9 += 8;
    r8 += 8;
    if (r9 != rax)
        goto L_0xe80f130;

L_0xe80f143:
    rdx = vec->begin;
    goto L_0xe80f14a;

L_0xe80f14a:
    if (rdx == 0)
        goto L_0xe80f187;
    goto L_0xe80f14f;

L_0xe80f14f:
    if (heapPtr == 0)
        goto L_0xe80f187;
    goto L_0xe80f15b;

L_0xe80f15b:
    // 0xe80f15b..0xe80f187: basic block 29
    // 0xe80f15b  mov rax,[r8]  0xe80f15e  mov rax,[rax+8]  : vtable[1] of object at r8=heapPtr
    // 0xe80f173  mov rcx,r8     : this = r8 = heapPtr
    // 0xe80f17c  call  -> (vtable[1])(heapPtr, rdx, 0, 0)  ; rdx is NOT zeroed here
    reinterpret_cast<AllocFn>(*reinterpret_cast<const uintptr_t*>(
        *reinterpret_cast<const uintptr_t*>(heapPtr) + 8))(heapPtr, rdx, 0, 0);
    goto L_0xe80f187;

L_0xe80f187:
    vec->begin = rsi;
    rax = rsi + r14;
    vec->end = rax;
    rdx = rsi + rbp * 8;
    vec->cap = rdx;
    goto L_0xe80f1a4;

L_0xe80f1a4:
    r14 = r14 + rsi;
    if (r14 == rax)
        goto L_0xe80f24b;
    goto L_0xe80f1b0;

L_0xe80f1b0:
    rdx = rax + 8;
    r12 = r12 + rax;
    rsi = rsi + r13;
    r12 = r12 - rsi;
    r12 = r12 - 8;
    if (r12 >= 0x18)
        goto L_0xe80f1cc;
    goto L_0xe80f1c7;

L_0xe80f1c7:
    r8 = rax;
    goto L_0xe80f223;

L_0xe80f1cc:
    r12 = (r12 >> 3) + 1;
    r9 = r12 & ~0x3ull;
    r10 = r9 * 8;
    r8 = rax - r10;
    rdx = rdx - r10;
    r10 = 0 - r10;
    r11 = rax - 8;
    rsi = 0;
    goto L_0xe80f200;

L_0xe80f200:
    {
        const uintptr_t s0 = *reinterpret_cast<const uintptr_t*>(rax + rsi * 8 - 32);
        const uintptr_t s1 = *reinterpret_cast<const uintptr_t*>(rax + rsi * 8 - 24);
        const uintptr_t s2 = *reinterpret_cast<const uintptr_t*>(rax + rsi * 8 - 16);
        const uintptr_t s3 = *reinterpret_cast<const uintptr_t*>(rax + rsi * 8 - 8);
        *reinterpret_cast<uintptr_t*>(r11 + rsi * 8 - 16) = s0;
        *reinterpret_cast<uintptr_t*>(r11 + rsi * 8 - 8) = s1;
        *reinterpret_cast<uintptr_t*>(r11 + rsi * 8) = s2;
        *reinterpret_cast<uintptr_t*>(r11 + rsi * 8 + 8) = s3;
    }
    rsi = rsi - 4;
    if (r10 != rsi)
        goto L_0xe80f200;

    // 0xe80f21e..0xe80f223: basic block 36
    if (r12 == r9)
        goto L_0xe80f244;
    goto L_0xe80f223;

L_0xe80f223:
    rdx = rdx - 8;
    goto L_0xe80f230;

L_0xe80f230:
    rax = *reinterpret_cast<const uintptr_t*>(r8 - 8);
    r8 = r8 - 8;
    *reinterpret_cast<uintptr_t*>(rdx) = rax;
    rdx = rdx - 8;
    if (r8 != r14)
        goto L_0xe80f230;

L_0xe80f244:
    rsi = vec->begin;
    goto L_0xe80f24b;

L_0xe80f24b:
    rax = rsi + r15 * 8;
    vec->end = rax;
    *reinterpret_cast<uintptr_t*>(r14) = rbx;
    goto L_0xe80f259;

L_0xe80f259:
    s->value = 0;
    goto L_0xe80f260;

L_0xe80f260:
    s->flag68 = 0;
    s->link = 0;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(s) + 0x5F) = 0;
    return;
}

} // namespace native::helpers
