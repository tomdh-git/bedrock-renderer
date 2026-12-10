// LIFT 0xbb96320 size 0x196ae 1.26.62.01 sub_bb96320_c03
// CHUNK 0xbb9a8ca..0xbb9c0c7

#include "client/features/render/native/helpers/sub_bb96320_c03.h"

#if 0
// All calls in this chunk, verbatim from disassembly:
0xbb9a907  call 0x56C4F80
0xbb9a93f  call 0x76A8A0
0xbb9a9a7  call 0x655CEA0
0xbb9aab1  call 0xA78940
0xbb9aae3  call qword ptr [0xF99FFA0]
0xbb9aaf9  call qword ptr [0xF99FFA0]
0xbb9ab29  call 0xEEC6DE0
0xbb9ad6a  call 0x9D6D0
0xbb9ad94  call 0xEEC6DE0
0xbb9ae4f  call qword ptr [0xF99FFA0]
0xbb9ae84  call qword ptr [0xF99FFA0]
0xbb9aeb5  call 0xEEC6EC0
0xbb9af1c  call 0xE935700
0xbb9b227  call 0x76A8A0
0xbb9b62e  call qword ptr [0xF99FFA0]
0xbb9b65b  call qword ptr [0xF99FFA0]
0xbb9b6f5  call 0x568B0D0
0xbb9b73b  call 0xE935700
0xbb9b77d  call qword ptr [0xF99FFA0]
0xbb9b7ce  call 0xE935700
0xbb9b81d  call 0x655CEA0
0xbb9b862  call 0xE935700
0xbb9b8c4  call 0xE935700
0xbb9b909  call 0xE935700
0xbb9b92e  call qword ptr [0xF99FFA0]
0xbb9b97f  call 0xE935700
0xbb9b9cf  call 0x655CEA0
0xbb9ba14  call 0xE935700
0xbb9ba76  call 0xE935700
0xbb9babb  call 0xE935700
0xbb9bb14  call 0x9BC830
0xbb9bb23  call 0x9BC830
0xbb9bb74  call 0xE935700
0xbb9bbb6  call qword ptr [0xF99FFA0]
0xbb9bc95  call qword ptr [0xF99FFA0]
0xbb9bcc0  call qword ptr [0xF99FFA0]
0xbb9bd03  call 0x56C5470
0xbb9bd3b  call 0x76A8A0
0xbb9bd97  call 0x655CEA0
0xbb9bea1  call 0xA78940
0xbb9bed3  call qword ptr [0xF99FFA0]
0xbb9bee9  call qword ptr [0xF99FFA0]
0xbb9bf19  call 0xEEC6DE0
#endif

namespace native::helpers {

void sub_bb96320_c03_step(Sub_bb96320_c03_State* s) {
    // All local variables declared upfront to avoid C2362 (jump past initialization)
    uint64_t r8, rax, rdx, rcx, r9, r9_val, rbx_val, rdx_val, obj, alloc_fn;
    uint64_t rcx_val, diff, idx;
    uint32_t r9d, eax, r8d;
    uint8_t al, cl, dl, dl_val, dl_val2, dl_val3, dl_val4, pred_result;
    __m128 xmm0_val, xmm1_val, xmm2_val, xmm3_val;
    __m128d xmm0_pd, xmm0_pd2, xmm0_pd3, xmm0_val_pd, xmm6_pd;
    __m128 xmm1_val2, xmm2_val2, xmm3_val2;
    __m128 xmm1_val3, xmm1_val_local, xmm0_val_local;
    uint64_t r10, r9_ptr, r8_ptr;
    uint64_t rdx_ptr;
    uint64_t vtable, destroy_fn, dealloc_fn, predicate_fn, release_fn;
    uint64_t stack20;
    xmm6_pd = _mm_castps_pd(s->xmm6);

    // 0xbb9a8ca..0xbb9a97f
    r8 = *slot_u64(s, 0x150);
    *slot_u64(s, 0x500) = s->rsi;
    rax = *reinterpret_cast<uint64_t*>(r8 + 0xA78);
    r8 += 0x9D0;
    rdx = *reinterpret_cast<uint64_t*>(rax);
    rdx += 0x40;
    stack20 = reinterpret_cast<uint64_t>(slot(s, 0x7E0));
    s->stack_20 = stack20;
    rcx = reinterpret_cast<uint64_t>(slot(s, 0x200));
    r9 = reinterpret_cast<uint64_t>(slot(s, 0x500));
    sub_56c4f80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9), stack20);
    s->r14 = *slot_u64(s, 0x218);
    s->r12 = *slot_u64(s, 0x210);
    rax = *slot_u64(s, 0x208);
    *slot_u64(s, 0xBB0) = rax;
    s->xmm7 = *slot_xmm(s, 0x200);
    rcx = reinterpret_cast<uint64_t>(slot(s, 0xA70));
    rdx = native::imageBase() + 0x12ADF0E0;
    boundary::sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    diff = s->r14 - s->r12;
    *slot_u64(s, 0xBB8) = diff;
    rcx_val = diff;
    rcx_val >>= 3;
    rcx_val *= 0xAAAAAAAAAAAAAAAB;
    *slot_u64(s, 0xBA8) = rcx_val;
    s->r13 = s->r12;
    s->rsi = reinterpret_cast<uint64_t>(slot(s, 0x9F8));
    *slot_u64(s, 0xB78) = s->r15;
    goto loc_bb9a9ac;

loc_bb9a990:
    // 0xbb9a990..0xbb9a9a6
    rax = *slot_u64(s, 0xBC0);
    rax = rax + rax * 2;
    s->r13 = s->r13 + rax * 8;
    rcx = reinterpret_cast<uint64_t>(slot(s, 0x7E0));
    boundary::sub_655cea0(reinterpret_cast<void*>(rcx));

loc_bb9a9ac:
    // 0xbb9a9ac..0xbb9a9ae: loop condition
    if (s->r13 == s->r14) {
        goto loc_bb9bb30;
    }
    // 0xbb9a9b5..0xbb9a9dd: compute iteration count, clamp to 0x200
    rcx_val = s->r14 - s->r13;
    rcx_val >>= 3;
    rcx_val *= 0xAAAAAAAAAAAAAAAB;
    if (rcx_val >= 0x200) rcx_val = 0x200;
    *slot_u64(s, 0xBC0) = rcx_val;
    // 0xbb9a9e4..0xbb9aa36: load element data into [rbp+0x7E0]..[rbp+0x7F0] and zero initialize [rbp+0x810]..[rbp+0x840]
    rax = *reinterpret_cast<uint64_t*>(s->r15 + 0x258);
    *slot_u64(s, 0x7E0) = rax;
    {
        __m128* dst = slot_xmm(s, -0x210);
        *dst = s->xmm6;
    }
    rax = *reinterpret_cast<uint64_t*>(s->r15 + 0x268);
    if (rax) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
    }
    *slot_u64(s, 0x7E8) = *reinterpret_cast<uint64_t*>(s->r15 + 0x260);
    *slot_u64(s, 0x7F0) = rax;
    {
        __m128* dst = slot_xmm(s, -0x200);
        *dst = s->xmm6;
    }
    *slot_u64(s, -0x1F0) = 0;         // [rsi-0x1F0]
    *slot_u8(s, 0x810) = 1;
    *slot_u8(s, 0x840) = 0;
    {
        __m128* dst = slot_xmm(s, 0x818);
        *dst = s->xmm7;
    }
    {
        __m128* dst = slot_xmm(s, -0x1D0);
        *dst = s->xmm6;
    }
    *slot_u64(s, -0x1C0) = 0;         // [rsi-0x1C0]
    // 0xbb9aa76..0xbb9aa8c: check if r14==r12, check bound against max
    if (s->r14 == s->r12) {
        goto loc_bb9ab3c;
    }
    if (*slot_u64(s, 0xBA8) >= 0xAAAAAAAAAAAAAAB) {
        native::Boundary<void>("sub_bbaf699")();
    }
    // 0xbb9aa93..0xbb9aab6: vector grow call
    rax = *slot_u64(s, 0xBB0);
    rcx = *reinterpret_cast<uint64_t*>(rax);
    r9d = 1;
    rdx = reinterpret_cast<uint64_t>(slot(s, 0x200));
    r8 = *slot_u64(s, 0xBB8);
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(static_cast<uint64_t>(r9d)), s->stack_20);
    // 0xbb9aab7..0xbb9aae9: shared_ptr release (first decrement, then second if first reaches zero)
    s->rbx = *slot_u64(s, 0x210);
    rax = *slot_u64(s, 0x200);
    s->rdi = *slot_u64(s, 0x208);
    s->rsi = *reinterpret_cast<uint64_t*>(rax);
    if (s->rdi) {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s->rdi + 8)) == 0) {
            vtable = *reinterpret_cast<uint64_t*>(s->rdi);
            destroy_fn = *reinterpret_cast<uint64_t*>(vtable);
            rcx = s->rdi;
            reinterpret_cast<uint64_t(*)(uint64_t, uint64_t)>(destroy_fn)(rcx, 0);
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s->rdi + 0xC)) == 0) {
                vtable = *reinterpret_cast<uint64_t*>(s->rdi);
                dealloc_fn = *reinterpret_cast<uint64_t*>(vtable + 8);
                rcx = s->rdi;
                reinterpret_cast<uint64_t(*)(uint64_t, uint64_t)>(dealloc_fn)(rcx, 0);
            }
        }
    }

loc_bb9ab00:
    // 0xbb9ab00..0xbb9ab35: memmove and pointer updates
    s->rsi = s->rsi + s->rbx;
    *slot_u64(s, 0x828) = s->rsi;
    *slot_u64(s, 0x830) = s->rsi;
    r8 = *slot_u64(s, 0xBB8);
    s->rdi = s->rsi + r8;
    *slot_u64(s, 0x838) = s->rdi;
    rcx = s->rsi;
    rdx = s->r12;
    boundary::sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    *slot_u64(s, 0x830) = s->rdi;
    s->rsi = reinterpret_cast<uint64_t>(slot(s, 0x9F8));

loc_bb9ab3c:
    // 0xbb9ab3c..0xbb9ac85: snapshot element data from r15 into [rbp+0x858]..[rbp+0x94C] and [rsi-0x120]..[rsi-0x8C]
    rax = s->r13 - s->r12;
    idx = rax >> 3;
    idx *= 0xAAAAAAAAAAAAAAAB;
    *slot_u8(s, 0x840) = 1;
    *slot_u64(s, 0x848) = idx;
    {
        __m128* dst = slot_xmm(s, 0x858);
        *dst = *reinterpret_cast<__m128*>(s->r15 + 0x118);
    }
    {
        __m128* dst = slot_xmm(s, 0x868);
        *dst = *reinterpret_cast<__m128*>(s->r15 + 0x128);
    }
    {
        __m128* dst = slot_xmm(s, 0x878);
        *dst = *reinterpret_cast<__m128*>(s->r15 + 0x138);
    }
    {
        __m128* dst = slot_xmm(s, 0x888);
        *dst = *reinterpret_cast<__m128*>(s->r15 + 0x148);
    }
    {
        __m128* dst = slot_xmm(s, 0x898);
        *dst = *reinterpret_cast<__m128*>(s->r15 + 0x158);
    }
    {
        __m128* dst = slot_xmm(s, 0x8A8);
        *dst = *reinterpret_cast<__m128*>(s->r15 + 0x168);
    }
    {
        __m128* dst = slot_xmm(s, 0x8B8);
        *dst = *reinterpret_cast<__m128*>(s->r15 + 0x178);
    }
    {
        __m128* dst = slot_xmm(s, 0x8C8);
        *dst = *reinterpret_cast<__m128*>(s->r15 + 0x188);
    }
    rcx = s->r15 + 0x198;
    eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(rcx + 0x10));
    *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(s->rsi - 0x110)) = eax;
    *reinterpret_cast<__m128*>(reinterpret_cast<void*>(s->rsi - 0x120)) = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(rcx));
    {
        __m128* dst = slot_xmm(s, 0x8EC);
        *dst = *reinterpret_cast<__m128*>(s->r15 + 0x1AC);
    }
    {
        __m128* dst = slot_xmm(s, 0x8FC);
        *dst = *reinterpret_cast<__m128*>(s->r15 + 0x1BC);
    }
    {
        __m128* dst = slot_xmm(s, 0x90C);
        *dst = *reinterpret_cast<__m128*>(s->r15 + 0x1CC);
    }
    {
        __m128* dst = slot_xmm(s, 0x91C);
        *dst = *reinterpret_cast<__m128*>(s->r15 + 0x1DC);
    }
    {
        __m128* dst = slot_xmm(s, 0x92C);
        *dst = *reinterpret_cast<__m128*>(s->r15 + 0x1EC);
    }
    {
        __m128* dst = slot_xmm(s, 0x93C);
        *dst = *reinterpret_cast<__m128*>(s->r15 + 0x1FC);
    }
    {
        __m128* dst = slot_xmm(s, 0x94C);
        *dst = *reinterpret_cast<__m128*>(s->r15 + 0x20C);
    }
    {
        __m128* dst = slot_xmm(s, 0x95C);
        *dst = *reinterpret_cast<__m128*>(s->r15 + 0x21C);
    }
    rax = s->r15 + 0x22C;
    xmm0_pd = *reinterpret_cast<__m128d*>(reinterpret_cast<void*>(rax));
    *reinterpret_cast<__m128d*>(reinterpret_cast<void*>(s->rsi - 0x8C)) = xmm0_pd;
    *slot_u8(s, 0x9F4) = 0;
    // 0xbb9ac86..0xbb9ad00: conditional copy from [rbp+0x170] or [rbp+0x1E8] flags
    if (*slot_u8(s, 0x1E8) == 1) {
        rax = reinterpret_cast<uint64_t>(slot(s, 0x170));
        xmm0_val = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(rax));
        xmm1_val = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(rax + 0x10));
        *reinterpret_cast<__m128*>(reinterpret_cast<void*>(s->rsi - 0x6C)) = xmm1_val;
        *reinterpret_cast<__m128*>(reinterpret_cast<void*>(s->rsi - 0x7C)) = xmm0_val;
        *slot_u8(s, 0x9B0) = 0;
        if (*slot_u8(s, 0x1A4) == 1) {
            al = *reinterpret_cast<uint8_t*>(s->frame + 0x190);
            *slot_u8(s, 0x99C) = al;
            {
                __m128* dst = slot_xmm(s, 0x9A0);
                *dst = *reinterpret_cast<__m128*>(s->frame + 0x194);
            }
            *slot_u8(s, 0x9B0) = 1;
        }
    }
    // 0xbb9acd7..0xbb9ad00: always copy from [rbp+0x170+0x38]..[rbp+0x170+0x66]
    rax = reinterpret_cast<uint64_t>(slot(s, 0x170));
    xmm0_val_pd = *reinterpret_cast<__m128d*>(reinterpret_cast<void*>(rax + 0x38));
    xmm1_val2 = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(rax + 0x48));
    xmm2_val2 = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(rax + 0x58));
    xmm3_val2 = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(rax + 0x66));
    *reinterpret_cast<__m128*>(reinterpret_cast<void*>(s->rsi - 0x16)) = xmm3_val2;
    *reinterpret_cast<__m128*>(reinterpret_cast<void*>(s->rsi - 0x24)) = xmm2_val2;
    *reinterpret_cast<__m128*>(reinterpret_cast<void*>(s->rsi - 0x34)) = xmm1_val2;
    *reinterpret_cast<__m128d*>(reinterpret_cast<void*>(s->rsi - 0x44)) = xmm0_val_pd;
    *slot_u8(s, 0x9F4) = 1;

loc_bb9ad07:
    // 0xbb9ad07..0xbb9ad3a: compute end index, zero [rsi]..[rsi+0x10], setup string at [rbp+0xA00]
    rax = *slot_u64(s, 0x848) + *slot_u64(s, 0xBC0);
    *slot_u64(s, 0x850) = rax;
    *reinterpret_cast<__m128d*>(reinterpret_cast<void*>(s->rsi + 0x10)) = xmm6_pd;
    *reinterpret_cast<__m128d*>(reinterpret_cast<void*>(s->rsi)) = xmm6_pd;
    *slot_u64(s, 0xA18) = 0xF;
    *slot_u64(s, 0xA20) = 0;
    s->rsi = *slot_u64(s, 0xA88);
    if (*slot_u64(s, 0xA90) < 0x10) {
        r9_val = reinterpret_cast<uint64_t>(slot(s, 0xA78));
    } else {
        r9_val = *slot_u64(s, 0xA78);
    }
    if (s->rsi <= 0xF) {
        goto loc_bb9ad80;
    }
    rcx = reinterpret_cast<uint64_t>(slot(s, 0xA00));
    rdx = s->rsi;
    boundary::sub_9d6d0(reinterpret_cast<void*>(rcx), rdx);
    goto loc_bb9ada1;

loc_bb9ad80:
    // 0xbb9ad80..0xbb9ad98: small string copy
    *slot_u64(s, 0xA10) = s->rsi;
    rcx = reinterpret_cast<uint64_t>(slot(s, 0xA00));
    rdx = r9_val;
    r8 = s->rsi;
    boundary::sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    *reinterpret_cast<uint8_t*>(s->frame + 0xA00 + s->rsi) = 0;

loc_bb9ada1:
    // 0xbb9ada1..0xbb9ae0c: setup string at [rbp+0xB80], allocator for AA0
    rax = *slot_u64(s, 0xA70);
    *slot_u64(s, 0x9F8) = rax;
    s->rsi = *slot_u64(s, 0xB90);
    if (*slot_u64(s, 0xB98) < 0x10) {
        rbx_val = reinterpret_cast<uint64_t>(slot(s, 0xB80));
    } else {
        rbx_val = *slot_u64(s, 0xB80);
    }
    {
        __m128* dst = slot_xmm(s, 0xB40);
        *dst = s->xmm6;
    }
    *slot_u64(s, 0xB50) = 0;
    *slot_u64(s, 0xB58) = 0xF;
    if (!s->rsi) {
        native::Boundary<void>("sub_bbaf53c")();
    }
    {
        __m128* dst = slot_xmm(s, 0xAA0);
        *dst = s->xmm6;
    }
    if (static_cast<int64_t>(s->rsi) < 0) {
        native::Boundary<void>("sub_bbaf687")();
    }
    s->r15 = s->r13;
    s->r13 = s->r12;
    s->r12 = s->r14;
    s->r14 = 0xF;
    s->rdi = reinterpret_cast<uint64_t>(slot(s, 0xAA0));
    // 0xbb9ae19..0xbb9ae9d: allocator size calculation and allocation via vtable thunk
    if (s->rsi < 0x10) {
        goto loc_bb9ae9e;
    }
    rdx_val = s->rsi | 0xF;
    s->r14 = 0x16;
    if (rdx_val >= 0x17) {
        s->r14 = rdx_val;
    }
    obj = native::gameData<uint64_t>(0x1233E1A8);
    // 0xbb9ae34..0xbb9ae3e: load vtable from object, then allocator from vtable+8
    vtable = *reinterpret_cast<uint64_t*>(obj);
    alloc_fn = *reinterpret_cast<uint64_t*>(vtable + 8);  // vtable slot +8 = allocate
    if (rdx_val >= 0xFFF) {
        rdx_val = s->r14 + 0x28;
        rax = reinterpret_cast<uint64_t(*)(uint64_t, uint64_t)>(alloc_fn)(obj, rdx_val);
        if (!rax) {
            goto loc_bb9bb10;
        }
        s->rdi = rax;
        rax = s->rdi;
        s->rdi = (s->rdi + 0x27) & 0xFFFFFFFFFFFFFFE0;
        *reinterpret_cast<uint64_t*>(s->rdi - 8) = rax;
        goto loc_bb9ae97;
    } else {
        rdx_val = s->r14 + 1;
        rax = reinterpret_cast<uint64_t(*)(uint64_t, uint64_t)>(alloc_fn)(obj, rdx_val);
        if (!rax) {
            goto loc_bb9bb1f;
        }
        s->rdi = rax;
    }
loc_bb9ae97:
    *slot_u64(s, 0xAA0) = s->rdi;
loc_bb9ae9e:
    // 0xbb9ae9e..0xbb9aeb5: copy string content
    *slot_u64(s, 0xAB0) = s->rsi;
    *slot_u64(s, 0xAB8) = s->r14;
    rcx = s->rdi;
    rdx = rbx_val;
    r8 = s->rsi;
    boundary::sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    *reinterpret_cast<uint8_t*>(s->rdi + s->rsi) = 0;
    // 0xbb9aebe..0xbb9af20: free old string at [rbp+0xB40] if large
    rax = *slot_u64(s, 0xB58);
    s->rsi = *slot_u64(s, 0x9F8);
    s->rdi = *slot_u64(s, 0xB30);
    s->r14 = s->r12;
    s->r12 = s->r13;
    s->r13 = s->r15;
    s->r15 = *slot_u64(s, 0xB78);
    if (rax < 0x10) {
        goto loc_bb9af21;
    }
    rcx = *slot_u64(s, 0xB40);
    rdx = rax + 1;
    if (rdx < 0x1000) {
        goto loc_bb9af1c;
    }
    r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) {
        native::Boundary<void>("sub_bbaf65b")();
    }
    rdx = rax + 0x28;
    rcx = r8;
loc_bb9af1c:
    boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), 0);

loc_bb9af21:
    // 0xbb9af21..0xbb9b003: build structure at [rbp+0x520]..[rbp+0x580] from [rbp+0xAA0].. and snapshot
    xmm0_val = *slot_xmm(s, 0xAA0);
    xmm1_val = *slot_xmm(s, 0xAB0);
    {
        __m128* dst = slot_xmm(s, 0x7C0);
        *dst = xmm1_val;
    }
    {
        __m128* dst = slot_xmm(s, 0x7B0);
        *dst = xmm0_val;
    }
    {
        __m128* dst = slot_xmm(s, 0x500);
        *dst = xmm0_val;
    }
    {
        __m128* dst = slot_xmm(s, 0x510);
        *dst = xmm1_val;
    }
    *slot_u64(s, 0x7C0) = 0;
    *slot_u64(s, 0x7C8) = 0xF;
    *slot_u8(s, 0x7B0) = 0;
    xmm0_val = *slot_xmm(s, 0x7E0);
    {
        __m128* dst = slot_xmm(s, 0x520);
        *dst = xmm0_val;
    }
    rax = *slot_u64(s, 0x7F0);
    *slot_u64(s, 0x530) = rax;
    *reinterpret_cast<__m128d*>(reinterpret_cast<void*>(s->rsi - 0x210)) = xmm6_pd;
    rax = reinterpret_cast<uint64_t>(slot(s, 0x520));
    *reinterpret_cast<__m128d*>(reinterpret_cast<void*>(rax + 0x18)) = xmm6_pd;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rax + 0x28)) = 0;
    al = *slot_u8(s, 0x810);
    cl = *slot_u8(s, 0x840);
    *slot_u8(s, 0x550) = al;
    *slot_u8(s, 0x580) = 0;
    if (cl != 1) {
        goto loc_bb9b004;
    }
    rax = *slot_u64(s, 0x838);
    *slot_u64(s, 0x838) = 0;
    xmm0_val = *slot_xmm(s, 0x818);
    xmm1_val = *slot_xmm(s, 0x828);
    {
        __m128* dst = slot_xmm(s, 0x558);
        *dst = xmm0_val;
    }
    *reinterpret_cast<__m128d*>(s->frame + 0x828) = xmm6_pd;
    {
        __m128* dst = slot_xmm(s, 0x568);
        *dst = xmm1_val;
    }
    *slot_u64(s, 0x578) = rax;
    *slot_u8(s, 0x580) = 1;

loc_bb9b004:
    // 0xbb9b004..0xbb9b1a8: copy snapshot data into [rbp+0x520+0x68]..[rbp+0x520+0x202] and [rbp+0x598]..[rbp+0x734]
    xmm0_val = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(s->rsi - 0x1B0));
    rcx = reinterpret_cast<uint64_t>(slot(s, 0x520));
    *reinterpret_cast<__m128*>(reinterpret_cast<void*>(rcx + 0x68)) = xmm0_val;
    xmm0_val = *slot_xmm(s, 0x858);
    xmm1_val = *slot_xmm(s, 0x868);
    xmm2_val = *slot_xmm(s, 0x878);
    xmm3_val = *slot_xmm(s, 0x888);
    {
        __m128* dst = slot_xmm(s, 0x598);
        *dst = xmm0_val;
    }
    {
        __m128* dst = slot_xmm(s, 0x5A8);
        *dst = xmm1_val;
    }
    {
        __m128* dst = slot_xmm(s, 0x5B8);
        *dst = xmm2_val;
    }
    {
        __m128* dst = slot_xmm(s, 0x5C8);
        *dst = xmm3_val;
    }
    xmm0_val = *slot_xmm(s, 0x898);
    {
        __m128* dst = slot_xmm(s, 0x5D8);
        *dst = xmm0_val;
    }
    xmm0_val = *slot_xmm(s, 0x8A8);
    {
        __m128* dst = slot_xmm(s, 0x5E8);
        *dst = xmm0_val;
    }
    xmm0_val = *slot_xmm(s, 0x8B8);
    {
        __m128* dst = slot_xmm(s, 0x5F8);
        *dst = xmm0_val;
    }
    xmm0_val = *slot_xmm(s, 0x8C8);
    {
        __m128* dst = slot_xmm(s, 0x608);
        *dst = xmm0_val;
    }
    eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(s->rsi - 0x110));
    *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(rcx + 0x108)) = eax;
    xmm0_val = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(s->rsi - 0x120));
    *reinterpret_cast<__m128*>(reinterpret_cast<void*>(rcx + 0xF8)) = xmm0_val;
    xmm0_val = *slot_xmm(s, 0x8EC);
    xmm1_val = *slot_xmm(s, 0x8FC);
    {
        __m128* dst = slot_xmm(s, 0x62C);
        *dst = xmm0_val;
    }
    {
        __m128* dst = slot_xmm(s, 0x63C);
        *dst = xmm1_val;
    }
    xmm0_val = *slot_xmm(s, 0x90C);
    {
        __m128* dst = slot_xmm(s, 0x64C);
        *dst = xmm0_val;
    }
    xmm0_val = *slot_xmm(s, 0x91C);
    {
        __m128* dst = slot_xmm(s, 0x65C);
        *dst = xmm0_val;
    }
    xmm0_val = *slot_xmm(s, 0x92C);
    {
        __m128* dst = slot_xmm(s, 0x66C);
        *dst = xmm0_val;
    }
    xmm0_val = *slot_xmm(s, 0x93C);
    {
        __m128* dst = slot_xmm(s, 0x67C);
        *dst = xmm0_val;
    }
    xmm0_val = *slot_xmm(s, 0x94C);
    {
        __m128* dst = slot_xmm(s, 0x68C);
        *dst = xmm0_val;
    }
    xmm0_val = *slot_xmm(s, 0x95C);
    {
        __m128* dst = slot_xmm(s, 0x69C);
        *dst = xmm0_val;
    }
    xmm0_val = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(s->rsi - 0x8C));
    *reinterpret_cast<__m128*>(reinterpret_cast<void*>(rcx + 0x18C)) = xmm0_val;
    *slot_u8(s, 0x734) = 0;
    if (*slot_u8(s, 0x9F4) != 1) {
        goto loc_bb9b1a9;
    }
    xmm0_val = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(s->rsi - 0x7C));
    xmm1_val = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(s->rsi - 0x6C));
    *reinterpret_cast<__m128*>(reinterpret_cast<void*>(rcx + 0x1AC)) = xmm1_val;
    *reinterpret_cast<__m128*>(reinterpret_cast<void*>(rcx + 0x19C)) = xmm0_val;
    *slot_u8(s, 0x6F0) = 0;
    if (*slot_u8(s, 0x9B0) != 1) {
        goto loc_bb9b176;
    }
    al = *slot_u8(s, 0x99C);
    *slot_u8(s, 0x6DC) = al;
    xmm0_val = *slot_xmm(s, 0x9A0);
    {
        __m128* dst = slot_xmm(s, 0x6E0);
        *dst = xmm0_val;
    }
    *slot_u8(s, 0x6F0) = 1;

loc_bb9b176:
    xmm0_val = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(s->rsi - 0x44));
    xmm1_val = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(s->rsi - 0x34));
    xmm2_val = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(s->rsi - 0x24));
    xmm3_val = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(s->rsi - 0x16));
    *reinterpret_cast<__m128*>(reinterpret_cast<void*>(rcx + 0x202)) = xmm3_val;
    *reinterpret_cast<__m128*>(reinterpret_cast<void*>(rcx + 0x1F4)) = xmm2_val;
    *reinterpret_cast<__m128*>(reinterpret_cast<void*>(rcx + 0x1E4)) = xmm1_val;
    *reinterpret_cast<__m128*>(reinterpret_cast<void*>(rcx + 0x1D4)) = xmm0_val;
    *slot_u8(s, 0x734) = 1;

loc_bb9b1a9:
    // 0xbb9b1a9..0xbb9b22c: build string at [rbp+0xA00] into [rbp+0x740]..[rbp+0x7A0], call sub_76a8a0
    *slot_u64(s, 0x760) = 0;
    rax = reinterpret_cast<uint64_t>(slot(s, 0xA00));
    xmm0_pd2 = *reinterpret_cast<__m128d*>(reinterpret_cast<void*>(rax));
    xmm1_val3 = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(rax + 0x10));
    *reinterpret_cast<__m128*>(reinterpret_cast<void*>(rcx + 0x230)) = xmm1_val3;
    *reinterpret_cast<__m128d*>(reinterpret_cast<void*>(rcx + 0x220)) = xmm0_pd2;
    *slot_u64(s, 0xA10) = 0;
    *slot_u64(s, 0xA18) = 0xF;
    *slot_u8(s, 0xA00) = 0;
    rax = *slot_u64(s, 0x9F8);
    *slot_u64(s, 0x738) = rax;
    rax = native::imageBase() + 0xF43FF60;
    *slot_u64(s, 0x768) = rax;
    rax = reinterpret_cast<uint64_t>(slot(s, 0x768));
    *slot_u64(s, 0x7A0) = rax;
    rcx = reinterpret_cast<uint64_t>(slot(s, 0xB00));
    rdx = reinterpret_cast<uint64_t>(slot(s, 0xB80));
    boundary::sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb9b22d..0xbb9b2f8: process result of sub_76a8a0, setup [rbp+0xB00]..[rbp+0xB60]
    rax = *slot_u64(s, 0xB00);
    rcx = *slot_u64(s, 0xB08);
    rdx = *slot_u64(s, 0xB20);
    *slot_u64(s, 0xB20) = 0xF;
    *slot_u8(s, 0xB08) = 0;
    *slot_u64(s, 0xB68) = 0;
    *slot_u64(s, 0xB48) = rcx;
    *slot_u64(s, 0xB40) = rax;
    *slot_u64(s, 0xB58) = 0;
    *slot_u64(s, 0xB60) = 0xF;
    *slot_u8(s, 0xB48) = 0;
    r8 = *slot_u64(s, 0xC68);
    xmm0_val = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(r8));
    r10 = reinterpret_cast<uint64_t>(slot(s, 0xAD0));
    *reinterpret_cast<__m128*>(reinterpret_cast<void*>(r10)) = xmm0_val;
    r9_ptr = *slot_u64(s, 0xC60);
    r8_ptr = *reinterpret_cast<uint64_t*>(r9_ptr + 0x10);
    *reinterpret_cast<uint64_t*>(r10 + 0x20) = r8_ptr;
    xmm0_val = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(r9_ptr));
    *reinterpret_cast<__m128*>(reinterpret_cast<void*>(r10 + 0x10)) = xmm0_val;
    *slot_u64(s, 0xAC8) = 0;
    *slot_u64(s, 0xAA8) = rcx;
    xmm0_val = *slot_xmm(s, 0xB10);
    rcx = *slot_u64(s, 0xB10);
    *slot_u64(s, 0xB18) = 0;
    *slot_u64(s, 0xB50) = rcx;
    *reinterpret_cast<__m128*>(s->frame + 0xAB0) = xmm0_val;
    *slot_u64(s, 0xAC0) = rdx;
    *slot_u64(s, 0xAA0) = rax;
    // 0xbb9b2ff..0xbb9b3d6: copy [rbp+0x500]..[rbp+0x580] to [rbp+0x200]..[rbp+0x280]
    xmm0_val = *slot_xmm(s, 0x500);
    xmm1_val = *slot_xmm(s, 0x510);
    {
        __m128* dst = slot_xmm(s, 0x200);
        *dst = xmm0_val;
    }
    {
        __m128* dst = slot_xmm(s, 0x210);
        *dst = xmm1_val;
    }
    *slot_u64(s, 0x510) = 0;
    *slot_u64(s, 0x518) = 0xF;
    *slot_u8(s, 0x500) = 0;
    xmm0_val = *slot_xmm(s, 0x520);
    {
        __m128* dst = slot_xmm(s, 0x220);
        *dst = xmm0_val;
    }
    rax = *slot_u64(s, 0x530);
    *slot_u64(s, 0x230) = rax;
    rax = reinterpret_cast<uint64_t>(slot(s, 0x528));
    *reinterpret_cast<__m128d*>(reinterpret_cast<void*>(rax)) = xmm6_pd;
    rax = reinterpret_cast<uint64_t>(slot(s, 0x220));
    *reinterpret_cast<__m128d*>(reinterpret_cast<void*>(rax + 0x18)) = xmm6_pd;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rax + 0x28)) = 0;
    al = *slot_u8(s, 0x550);
    cl = *slot_u8(s, 0x580);
    *slot_u8(s, 0x250) = al;
    *slot_u8(s, 0x280) = 0;
    if (cl != 1) {
        goto loc_bb9b3d7;
    }
    rax = *slot_u64(s, 0x578);
    *slot_u64(s, 0x578) = 0;
    xmm0_val = *slot_xmm(s, 0x558);
    xmm1_val = *slot_xmm(s, 0x568);
    {
        __m128* dst = slot_xmm(s, 0x258);
        *dst = xmm0_val;
    }
    *reinterpret_cast<__m128d*>(s->frame + 0x568) = xmm6_pd;
    {
        __m128* dst = slot_xmm(s, 0x268);
        *dst = xmm1_val;
    }
    *slot_u64(s, 0x278) = rax;
    *slot_u8(s, 0x280) = 1;

loc_bb9b3d7:
    // 0xbb9b3d7..0xbb9b59f: copy [rbp+0x520+0x68].. to [rbp+0x220+0x68]..
    rcx = reinterpret_cast<uint64_t>(slot(s, 0x520));
    rdx_ptr = reinterpret_cast<uint64_t>(slot(s, 0x220));
    xmm0_val = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(rcx + 0x68));
    *reinterpret_cast<__m128*>(reinterpret_cast<void*>(rdx_ptr + 0x68)) = xmm0_val;
    xmm0_val = *slot_xmm(s, 0x598);
    xmm1_val = *slot_xmm(s, 0x5A8);
    xmm2_val = *slot_xmm(s, 0x5B8);
    xmm3_val = *slot_xmm(s, 0x5C8);
    {
        __m128* dst = slot_xmm(s, 0x298);
        *dst = xmm0_val;
    }
    {
        __m128* dst = slot_xmm(s, 0x2A8);
        *dst = xmm1_val;
    }
    {
        __m128* dst = slot_xmm(s, 0x2B8);
        *dst = xmm2_val;
    }
    {
        __m128* dst = slot_xmm(s, 0x2C8);
        *dst = xmm3_val;
    }
    xmm0_val = *slot_xmm(s, 0x5D8);
    {
        __m128* dst = slot_xmm(s, 0x2D8);
        *dst = xmm0_val;
    }
    xmm0_val = *slot_xmm(s, 0x5E8);
    {
        __m128* dst = slot_xmm(s, 0x2E8);
        *dst = xmm0_val;
    }
    xmm0_val = *slot_xmm(s, 0x5F8);
    {
        __m128* dst = slot_xmm(s, 0x2F8);
        *dst = xmm0_val;
    }
    xmm0_val = *slot_xmm(s, 0x608);
    {
        __m128* dst = slot_xmm(s, 0x308);
        *dst = xmm0_val;
    }
    eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(rcx + 0x108));
    *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(rdx_ptr + 0x108)) = eax;
    rax = rdx_ptr;
    xmm0_val = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(rcx + 0xF8));
    *reinterpret_cast<__m128*>(reinterpret_cast<void*>(rdx_ptr + 0xF8)) = xmm0_val;
    xmm0_val = *slot_xmm(s, 0x62C);
    xmm1_val = *slot_xmm(s, 0x63C);
    {
        __m128* dst = slot_xmm(s, 0x32C);
        *dst = xmm0_val;
    }
    {
        __m128* dst = slot_xmm(s, 0x33C);
        *dst = xmm1_val;
    }
    xmm0_val = *slot_xmm(s, 0x64C);
    {
        __m128* dst = slot_xmm(s, 0x34C);
        *dst = xmm0_val;
    }
    xmm0_val = *slot_xmm(s, 0x65C);
    {
        __m128* dst = slot_xmm(s, 0x35C);
        *dst = xmm0_val;
    }
    xmm0_val = *slot_xmm(s, 0x66C);
    {
        __m128* dst = slot_xmm(s, 0x36C);
        *dst = xmm0_val;
    }
    xmm0_val = *slot_xmm(s, 0x67C);
    {
        __m128* dst = slot_xmm(s, 0x37C);
        *dst = xmm0_val;
    }
    xmm0_val = *slot_xmm(s, 0x68C);
    {
        __m128* dst = slot_xmm(s, 0x38C);
        *dst = xmm0_val;
    }
    xmm0_val = *slot_xmm(s, 0x69C);
    {
        __m128* dst = slot_xmm(s, 0x39C);
        *dst = xmm0_val;
    }
    xmm0_val = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(rcx + 0x18C));
    *reinterpret_cast<__m128*>(reinterpret_cast<void*>(rdx_ptr + 0x18C)) = xmm0_val;
    *slot_u8(s, 0x434) = 0;
    if (*slot_u8(s, 0x734) != 1) {
        goto loc_bb9b5a0;
    }
    xmm0_val = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(rcx + 0x19C));
    xmm1_val = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(rcx + 0x1AC));
    *reinterpret_cast<__m128*>(reinterpret_cast<void*>(rax + 0x1AC)) = xmm1_val;
    *reinterpret_cast<__m128*>(reinterpret_cast<void*>(rax + 0x19C)) = xmm0_val;
    *slot_u8(s, 0x3F0) = 0;
    if (*slot_u8(s, 0x6F0) != 1) {
        goto loc_bb9b561;
    }
    al = *slot_u8(s, 0x6DC);
    *slot_u8(s, 0x3DC) = al;
    rax = reinterpret_cast<uint64_t>(slot(s, 0x220));
    xmm0_val = *slot_xmm(s, 0x6E0);
    {
        __m128* dst = slot_xmm(s, 0x3E0);
        *dst = xmm0_val;
    }
    *slot_u8(s, 0x3F0) = 1;

loc_bb9b561:
    xmm0_val = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(rcx + 0x1D4));
    xmm1_val = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(rcx + 0x1E4));
    xmm2_val = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(rcx + 0x1F4));
    xmm3_val = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(rcx + 0x202));
    *reinterpret_cast<__m128*>(reinterpret_cast<void*>(rax + 0x202)) = xmm3_val;
    *reinterpret_cast<__m128*>(reinterpret_cast<void*>(rax + 0x1F4)) = xmm2_val;
    *reinterpret_cast<__m128*>(reinterpret_cast<void*>(rax + 0x1E4)) = xmm1_val;
    *reinterpret_cast<__m128*>(reinterpret_cast<void*>(rax + 0x1D4)) = xmm0_val;
    *slot_u8(s, 0x434) = 1;

loc_bb9b5a0:
    // 0xbb9b5a0..0xbb9b6fa: setup [rbp+0x460]..[rbp+0x4D0], call sub_568b0d0
    *slot_u64(s, 0x460) = 0;
    xmm0_val = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(rcx + 0x220));
    xmm1_val = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(rcx + 0x230));
    *reinterpret_cast<__m128*>(reinterpret_cast<void*>(rax + 0x230)) = xmm1_val;
    *reinterpret_cast<__m128*>(reinterpret_cast<void*>(rax + 0x220)) = xmm0_val;
    *slot_u64(s, 0x750) = 0;
    *slot_u64(s, 0x758) = 0xF;
    *slot_u8(s, 0x740) = 0;
    rax = *slot_u64(s, 0x738);
    rcx = *slot_u64(s, 0x7A0);
    *slot_u64(s, 0x438) = rax;
    *slot_u64(s, 0x4A0) = 0;
    if (!rcx) {
        goto loc_bb9b66c;
    }
    rax = reinterpret_cast<uint64_t>(slot(s, 0x768));
    if (rcx == rax) {
        goto loc_bb9b620;
    }
    *slot_u64(s, 0x4A0) = rcx;
    goto loc_bb9b661;

loc_bb9b620:
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 8);  // vtable slot +8
    rdx = reinterpret_cast<uint64_t>(slot(s, 0x468));
    rax = reinterpret_cast<uint64_t(*)(uint64_t, uint64_t)>(rax)(rcx, rdx);
    *slot_u64(s, 0x4A0) = rax;
    rcx = *slot_u64(s, 0x7A0);
    if (!rcx) {
        goto loc_bb9b66c;
    }
    rax = reinterpret_cast<uint64_t>(slot(s, 0x768));
    dl = (rcx != rax) ? 1 : 0;
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x20);  // vtable slot +0x20
    reinterpret_cast<uint64_t(*)(uint64_t, uint64_t)>(rax)(rcx, rax);

loc_bb9b661:
    *slot_u64(s, 0x7A0) = 0;

loc_bb9b66c:
    *slot_u64(s, 0x4D0) = 0;
    rdx_ptr = reinterpret_cast<uint64_t>(slot(s, 0xAD0));
    xmm0_val = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(rdx_ptr - 0x28));
    xmm1_val = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(rdx_ptr - 0x18));
    rcx = reinterpret_cast<uint64_t>(slot(s, 0x220));
    *reinterpret_cast<__m128*>(reinterpret_cast<void*>(rcx + 0x2A0)) = xmm1_val;
    *reinterpret_cast<__m128*>(reinterpret_cast<void*>(rcx + 0x290)) = xmm0_val;
    *slot_u64(s, 0xAB8) = 0;
    *slot_u64(s, 0xAC0) = 0xF;
    *slot_u8(s, 0xAA8) = 0;
    rax = *slot_u64(s, 0xAA0);
    *slot_u64(s, 0x4A8) = rax;
    xmm0_val = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(rdx_ptr));
    *reinterpret_cast<__m128*>(reinterpret_cast<void*>(rcx + 0x2B8)) = xmm0_val;
    rax = *reinterpret_cast<uint64_t*>(rdx_ptr + 0x20);
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx + 0x2D8)) = rax;
    xmm0_pd3 = *reinterpret_cast<__m128d*>(reinterpret_cast<void*>(rdx_ptr + 0x10));
    *reinterpret_cast<__m128d*>(reinterpret_cast<void*>(rcx + 0x2C8)) = xmm0_pd3;
    rcx = s->rdi;
    rdx = reinterpret_cast<uint64_t>(slot(s, 0x200));
    r8d = 0;
    sub_568b0d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8d);
    // 0xbb9b6fb..0xbb9b73a: free string at [rbp+0x4B0] if large
    rax = *slot_u64(s, 0x4C8);
    if (rax < 0x10) {
        goto loc_bb9b740;
    }
    rcx = *slot_u64(s, 0x4B0);
    rdx = rax + 1;
    if (rdx < 0x1000) {
        goto loc_bb9b73b;
    }
    r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) {
        native::Boundary<void>("sub_bbaf65b")();
    }
    rdx = rax + 0x28;
    rcx = r8;
loc_bb9b73b:
    boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), 0);

loc_bb9b740:
    // 0xbb9b740..0xbb9b78d: free string at [rbp+0x440] if large
    *slot_u64(s, 0x4C0) = 0;
    *slot_u64(s, 0x4C8) = 0xF;
    *slot_u8(s, 0x4B0) = 0;
    rcx = *slot_u64(s, 0x4A0);
    if (!rcx) {
        goto loc_bb9b78e;
    }
    rax = reinterpret_cast<uint64_t>(slot(s, 0x468));
    dl_val = (rcx != rax) ? 1 : 0;
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x20);
    reinterpret_cast<uint64_t(*)(uint64_t, uint64_t)>(rax)(rcx, rax);
    *slot_u64(s, 0x4A0) = 0;

loc_bb9b78e:
    // 0xbb9b78e..0xbb9b7ce: free string at [rbp+0x458] if large
    rax = *slot_u64(s, 0x458);
    if (rax < 0x10) {
        goto loc_bb9b7d3;
    }
    rcx = *slot_u64(s, 0x440);
    rdx = rax + 1;
    if (rdx < 0x1000) {
        goto loc_bb9b7ce;
    }
    r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) {
        native::Boundary<void>("sub_bbaf65b")();
    }
    rdx = rax + 0x28;
    rcx = r8;
loc_bb9b7ce:
    boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), 0);

loc_bb9b7d3:
    // 0xbb9b7d3..0xbb9b815: conditional zeroing at [rbp+0x268]
    *slot_u64(s, 0x450) = 0;
    *slot_u64(s, 0x458) = 0xF;
    *slot_u8(s, 0x440) = 0;
    if (*slot_u8(s, 0x280) != 1) {
        goto loc_bb9b816;
    }
    if (*slot_u64(s, 0x268) == 0) {
        goto loc_bb9b816;
    }
    rax = reinterpret_cast<uint64_t>(slot(s, 0x268));
    *reinterpret_cast<__m128d*>(reinterpret_cast<void*>(rax)) = xmm6_pd;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rax + 0x10)) = 0;

loc_bb9b816:
    // 0xbb9b816..0xbb9b866: call sub_655cea0, free string at [rbp+0x200] if large
    rcx = reinterpret_cast<uint64_t>(slot(s, 0x220));
    boundary::sub_655cea0(reinterpret_cast<void*>(rcx));
    rax = *slot_u64(s, 0x218);
    if (rax < 0x10) {
        goto loc_bb9b867;
    }
    rcx = *slot_u64(s, 0x200);
    rdx = rax + 1;
    if (rdx < 0x1000) {
        goto loc_bb9b862;
    }
    r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) {
        native::Boundary<void>("sub_bbaf65b")();
    }
    rdx = rax + 0x28;
    rcx = r8;
loc_bb9b862:
    boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), 0);

loc_bb9b867:
    // 0xbb9b867..0xbb9b8c3: zero [rbp+0x210]..[rbp+0x200], free string at [rbp+0xB48] if large
    *slot_u64(s, 0x210) = 0;
    *slot_u64(s, 0x218) = 0xF;
    *slot_u8(s, 0x200) = 0;
    rax = *slot_u64(s, 0xB60);
    if (rax < 0x10) {
        goto loc_bb9b8c9;
    }
    rcx = *slot_u64(s, 0xB48);
    rdx = rax + 1;
    if (rdx < 0x1000) {
        goto loc_bb9b8c4;
    }
    r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) {
        native::Boundary<void>("sub_bbaf65b")();
    }
    rdx = rax + 0x28;
    rcx = r8;
loc_bb9b8c4:
    boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), 0);

loc_bb9b8c9:
    // 0xbb9b8c9..0xbb9b90d: free string at [rbp+0xB08] if large
    rax = *slot_u64(s, 0xB20);
    if (rax < 0x10) {
        goto loc_bb9b90e;
    }
    rcx = *slot_u64(s, 0xB08);
    rdx = rax + 1;
    if (rdx < 0x1000) {
        goto loc_bb9b909;
    }
    r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) {
        native::Boundary<void>("sub_bbaf65b")();
    }
    rdx = rax + 0x28;
    rcx = r8;
loc_bb9b909:
    boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), 0);

loc_bb9b90e:
    // 0xbb9b90e..0xbb9b983: release [rbp+0x7A0] if not equal to [rbp+0x768], free string at [rbp+0x740] if large
    rcx = *slot_u64(s, 0x7A0);
    if (!rcx) {
        goto loc_bb9b93f;
    }
    rax = reinterpret_cast<uint64_t>(slot(s, 0x768));
    dl_val2 = (rcx != rax) ? 1 : 0;
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x20);
    reinterpret_cast<uint64_t(*)(uint64_t, uint64_t)>(rax)(rcx, rax);
    *slot_u64(s, 0x7A0) = 0;

loc_bb9b93f:
    rax = *slot_u64(s, 0x758);
    if (rax < 0x10) {
        goto loc_bb9b984;
    }
    rcx = *slot_u64(s, 0x740);
    rdx = rax + 1;
    if (rdx < 0x1000) {
        goto loc_bb9b97f;
    }
    r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) {
        native::Boundary<void>("sub_bbaf65b")();
    }
    rdx = rax + 0x28;
    rcx = r8;
loc_bb9b97f:
    boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), 0);

loc_bb9b984:
    // 0xbb9b984..0xbb9b9c7: conditional zeroing at [rbp+0x520+0x48]
    *slot_u64(s, 0x750) = 0;
    *slot_u64(s, 0x758) = 0xF;
    *slot_u8(s, 0x740) = 0;
    if (*slot_u8(s, 0x580) != 1) {
        goto loc_bb9b9c8;
    }
    if (*slot_u64(s, 0x568) == 0) {
        goto loc_bb9b9c8;
    }
    rax = reinterpret_cast<uint64_t>(slot(s, 0x520));
    *reinterpret_cast<__m128d*>(reinterpret_cast<void*>(rax + 0x48)) = xmm6_pd;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rax + 0x58)) = 0;

loc_bb9b9c8:
    // 0xbb9b9c8..0xbb9ba18: call sub_655cea0, free string at [rbp+0x500] if large
    rcx = reinterpret_cast<uint64_t>(slot(s, 0x520));
    boundary::sub_655cea0(reinterpret_cast<void*>(rcx));
    rax = *slot_u64(s, 0x518);
    if (rax < 0x10) {
        goto loc_bb9ba19;
    }
    rcx = *slot_u64(s, 0x500);
    rdx = rax + 1;
    if (rdx < 0x1000) {
        goto loc_bb9ba14;
    }
    r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) {
        native::Boundary<void>("sub_bbaf65b")();
    }
    rdx = rax + 0x28;
    rcx = r8;
loc_bb9ba14:
    boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), 0);

loc_bb9ba19:
    // 0xbb9ba19..0xbb9ba75: zero [rbp+0x510]..[rbp+0x500], free string at [rbp+0x7B0] if large
    *slot_u64(s, 0x510) = 0;
    *slot_u64(s, 0x518) = 0xF;
    *slot_u8(s, 0x500) = 0;
    rax = *slot_u64(s, 0x7C8);
    if (rax < 0x10) {
        goto loc_bb9ba7b;
    }
    rcx = *slot_u64(s, 0x7B0);
    rdx = rax + 1;
    if (rdx < 0x1000) {
        goto loc_bb9ba76;
    }
    r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) {
        native::Boundary<void>("sub_bbaf65b")();
    }
    rdx = rax + 0x28;
    rcx = r8;
loc_bb9ba76:
    boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), 0);

loc_bb9ba7b:
    // 0xbb9ba7b..0xbb9babb: free string at [rbp+0xA00] if large
    rax = *slot_u64(s, 0xA18);
    if (rax < 0x10) {
        goto loc_bb9bac0;
    }
    rcx = *slot_u64(s, 0xA00);
    rdx = rax + 1;
    if (rdx < 0x1000) {
        goto loc_bb9babb;
    }
    r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) {
        native::Boundary<void>("sub_bbaf65b")();
    }
    rdx = rax + 0x28;
    rcx = r8;
loc_bb9babb:
    boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), 0);

loc_bb9bac0:
    // 0xbb9bac0..0xbb9bb0b: zero [rbp+0xA10]..[rbp+0xA00], loop back if [rbp+0x840]==1 and [rbp+0x828]!=0
    *slot_u64(s, 0xA10) = 0;
    *slot_u64(s, 0xA18) = 0xF;
    *slot_u8(s, 0xA00) = 0;
    if (*slot_u8(s, 0x840) != 1) {
        goto loc_bb9a990;
    }
    if (*slot_u64(s, 0x828) == 0) {
        goto loc_bb9a990;
    }
    *reinterpret_cast<__m128d*>(reinterpret_cast<void*>(s->rsi - 0x1D0)) = xmm6_pd;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s->rsi - 0x1C0)) = 0;
    goto loc_bb9a990;

loc_bb9bb10:
    // 0xbb9bb10..0xbb9bb1a: alloc failure path for large alloc (r14+0x28)
    rcx = s->r14 + 0x28;
    boundary::sub_9bc830(rcx);
    goto loc_bb9ae62;

loc_bb9bb1f:
    // 0xbb9bb1f..0xbb9bb2b: alloc failure path for small alloc (r14+1)
    rcx = s->r14 + 1;
    boundary::sub_9bc830(rcx);
    s->rdi = 0;
    goto loc_bb9ae97;

loc_bb9bb30:
    // 0xbb9bb30..0xbb9bb8c: outer loop continuation - free [rbp+0xA78] if large, check r15 against [rbp+0xB70]
    rax = *slot_u64(s, 0xA90);
    if (rax < 0x10) {
        native::Boundary<void>("sub_bb9a7d0")();
    }
    rcx = *slot_u64(s, 0xA78);
    rdx = rax + 1;
    if (rdx < 0x1000) {
        goto loc_bb9bb74;
    }
    r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) {
        native::Boundary<void>("sub_bbaf65b")();
    }
    rdx = rax + 0x28;
    rcx = r8;
loc_bb9bb74:
    boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), 0);
    s->r15 = s->r15 + 0x290;
    if (s->r15 != *slot_u64(s, 0xB70)) {
        native::Boundary<void>("sub_bb9a7e4")();
    }
    native::Boundary<void>("sub_bb98db3")();

loc_bb9bb92:
    // 0xbb9bb92..0xbb9bbbc: release [rbp+0xA60] if not [rbp+0xA28]
    rcx = *slot_u64(s, 0xA60);
    if (!rcx) {
        native::Boundary<void>("sub_bb9a7d0")();
    }
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rdx = reinterpret_cast<uint64_t>(slot(s, 0xA28));
    dl_val3 = (rcx != rdx) ? 1 : 0;
    rax = *reinterpret_cast<uint64_t*>(rax + 0x20);
    reinterpret_cast<uint64_t(*)(uint64_t, uint64_t)>(rax)(rcx, rax);
    native::Boundary<void>("sub_bb9a7d0")();

loc_bb9bbc1:
    // 0xbb9bbc1..0xbb9bc29: outer loop continue - advance r15, check against [rbp+0xB70], setup for next iteration
    s->r15 = s->r15 + 0x290;
    if (s->r15 == *slot_u64(s, 0xB70)) {
        native::Boundary<void>("sub_bb98e5a")();
    }
    s->rsi = s->r15 + 0x240;
    s->rdi = *slot_u64(s, 0x150);
    rax = native::imageBase() + 0xF43FF90;
    *slot_u64(s, 0xA28) = rax;
    *slot_u64(s, 0xA30) = s->rsi;
    rax = reinterpret_cast<uint64_t>(slot(s, 0xA28));
    *slot_u64(s, 0xA60) = rax;
    s->rbx = *reinterpret_cast<uint64_t*>(s->rdi + 0xA10);
    s->rdi = s->rdi + 0xA10;
    if (s->rbx != s->rdi) {
        goto loc_bb9bc3c;
    }
    goto loc_bb9bbd0;

loc_bb9bc30:
    // 0xbb9bc30..0xbb9bc4d: iterate linked list at rbx
    s->rbx = *reinterpret_cast<uint64_t*>(s->rbx);
    if (s->rbx == s->rdi) {
        native::Boundary<void>("sub_bb9cf82")();
    }

loc_bb9bc3c:
    s->r14 = *reinterpret_cast<uint64_t*>(s->rbx + 0x10);
    s->r12 = *reinterpret_cast<uint64_t*>(s->rbx + 0x18);
    if (s->r14 == s->r12) {
        goto loc_bb9bc30;
    }
    s->r13 = s->rbx + 0x28;
    goto loc_bb9bc5c;

loc_bb9bc50:
    s->r14 = s->r14 + 0xC8;
    if (s->r14 == s->r12) {
        goto loc_bb9bc30;
    }

loc_bb9bc5c:
    // 0xbb9bc5c..0xbb9bcc5: filter elements, call predicate via vtable
    if ((*reinterpret_cast<uint8_t*>(s->r14) & 8) == 0) {
        goto loc_bb9bc50;
    }
    rax = *reinterpret_cast<uint64_t*>(s->r14 + 8);
    if ((static_cast<uint32_t>(rax) & 0x800) == 0) {
        goto loc_bb9bc50;
    }
    rcx = *slot_u64(s, 0xA60);
    if (!rcx) {
        goto loc_bb9bcc6;
    }
    *slot_u64(s, 0x200) = s->r14;
    *slot_u64(s, 0x208) = s->r13;
    predicate_fn = *reinterpret_cast<uint64_t*>(rcx);
    predicate_fn = *reinterpret_cast<uint64_t*>(predicate_fn + 0x10);  // vtable slot +0x10
    rdx = reinterpret_cast<uint64_t>(slot(s, 0x200));
    pred_result = reinterpret_cast<uint8_t(*)(uint64_t, uint64_t)>(predicate_fn)(rcx, rdx);
    if (!pred_result) {
        goto loc_bb9bc50;
    }
    rcx = *slot_u64(s, 0xA60);
    if (!rcx) {
        goto loc_bb9bcc6;
    }
    release_fn = *reinterpret_cast<uint64_t*>(rcx);
    release_fn = *reinterpret_cast<uint64_t*>(release_fn + 0x20);  // vtable slot +0x20
    rdx = reinterpret_cast<uint64_t>(slot(s, 0xA28));
    dl_val4 = (rcx != rdx) ? 1 : 0;
    reinterpret_cast<uint64_t(*)(uint64_t, uint64_t)>(release_fn)(rcx, rdx);

loc_bb9bcc6:
    // 0xbb9bcc6..0xbb9bd08: setup for next inner loop (call sub_56c5470)
    r8 = *slot_u64(s, 0x150);
    *slot_u64(s, 0x500) = s->rsi;
    rax = *reinterpret_cast<uint64_t*>(r8 + 0xA78);
    r8 = r8 + 0x9D0;
    rdx = *reinterpret_cast<uint64_t*>(rax);
    rdx = rdx + 0x40;
    rax = reinterpret_cast<uint64_t>(slot(s, 0x7E0));
    s->stack_20 = rax;
    rcx = reinterpret_cast<uint64_t>(slot(s, 0x200));
    r9 = reinterpret_cast<uint64_t>(slot(s, 0x500));
    sub_56c5470(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9), s->stack_20);
    s->r14 = *slot_u64(s, 0x218);
    s->r12 = *slot_u64(s, 0x210);
    rax = *slot_u64(s, 0x208);
    *slot_u64(s, 0xBB0) = rax;
    s->xmm7 = *slot_xmm(s, 0x200);
    rcx = reinterpret_cast<uint64_t>(slot(s, 0xA70));
    rdx = native::imageBase() + 0x12ADF070;
    boundary::sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    diff = s->r14 - s->r12;
    *slot_u64(s, 0xBB8) = diff;
    rcx_val = diff;
    rcx_val >>= 3;
    rcx_val *= 0xAAAAAAAAAAAAAAAB;
    *slot_u64(s, 0xBA8) = rcx_val;
    s->r13 = s->r12;
    s->rsi = reinterpret_cast<uint64_t>(slot(s, 0x9F8));
    *slot_u64(s, 0xB78) = s->r15;
    goto loc_bb9bd9c;

loc_bb9bd80:
    // 0xbb9bd80..0xbb9bd9b: back-edge for inner loop
    rax = *slot_u64(s, 0xBC0);
    rax = rax + rax * 2;
    s->r13 = s->r13 + rax * 8;
    rcx = reinterpret_cast<uint64_t>(slot(s, 0x7E0));
    boundary::sub_655cea0(reinterpret_cast<void*>(rcx));

loc_bb9bd9c:
    // 0xbb9bd9c..0xbb9beef: second inner loop (same structure as first)
    if (s->r13 == s->r14) {
        native::Boundary<void>("sub_bb9cf20")();
        return;
    }
    rcx_val = s->r14 - s->r13;
    rcx_val >>= 3;
    rcx_val *= 0xAAAAAAAAAAAAAAAB;
    if (rcx_val >= 0x200) rcx_val = 0x200;
    *slot_u64(s, 0xBC0) = rcx_val;
    rax = *reinterpret_cast<uint64_t*>(s->r15 + 0x258);
    *slot_u64(s, 0x7E0) = rax;
    *reinterpret_cast<__m128d*>(reinterpret_cast<void*>(s->rsi - 0x210)) = xmm6_pd;
    rax = *reinterpret_cast<uint64_t*>(s->r15 + 0x268);
    if (rax) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
    }
    *slot_u64(s, 0x7E8) = *reinterpret_cast<uint64_t*>(s->r15 + 0x260);
    *slot_u64(s, 0x7F0) = rax;
    *reinterpret_cast<__m128d*>(reinterpret_cast<void*>(s->rsi - 0x200)) = xmm6_pd;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s->rsi - 0x1F0)) = 0;
    *slot_u8(s, 0x810) = 1;
    *slot_u8(s, 0x840) = 0;
    {
        __m128* dst = slot_xmm(s, 0x818);
        *dst = s->xmm7;
    }
    *reinterpret_cast<__m128d*>(reinterpret_cast<void*>(s->rsi - 0x1D0)) = xmm6_pd;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s->rsi - 0x1C0)) = 0;
    if (s->r14 == s->r12) {
        goto loc_bb9bf2c;
    }
    if (*slot_u64(s, 0xBA8) >= 0xAAAAAAAAAAAAAAB) {
        native::Boundary<void>("sub_bbaf6a5")();
    }
    rax = *slot_u64(s, 0xBB0);
    rcx = *reinterpret_cast<uint64_t*>(rax);
    r9d = 1;
    rdx = reinterpret_cast<uint64_t>(slot(s, 0x200));
    r8 = *slot_u64(s, 0xBB8);
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(static_cast<uint64_t>(r9d)), s->stack_20);
    s->rbx = *slot_u64(s, 0x210);
    rax = *slot_u64(s, 0x200);
    s->rdi = *slot_u64(s, 0x208);
    s->rsi = *reinterpret_cast<uint64_t*>(rax);
    if (s->rdi) {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s->rdi + 8)) == 0) {
            vtable = *reinterpret_cast<uint64_t*>(s->rdi);
            destroy_fn = *reinterpret_cast<uint64_t*>(vtable);  // vtable slot 0
            rcx = s->rdi;
            reinterpret_cast<uint64_t(*)(uint64_t, uint64_t)>(destroy_fn)(rcx, 0);
        }
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s->rdi + 0xC)) == 0) {
            vtable = *reinterpret_cast<uint64_t*>(s->rdi);
            dealloc_fn = *reinterpret_cast<uint64_t*>(vtable + 8);  // vtable slot +8
            rcx = s->rdi;
            reinterpret_cast<uint64_t(*)(uint64_t, uint64_t)>(dealloc_fn)(rcx, 0);
        }
    }
    s->rsi = s->rsi + s->rbx;
    *slot_u64(s, 0x828) = s->rsi;
    *slot_u64(s, 0x830) = s->rsi;
    r8 = *slot_u64(s, 0xBB8);
    s->rdi = s->rsi + r8;
    *slot_u64(s, 0x838) = s->rdi;
    rcx = s->rsi;
    rdx = s->r12;
    boundary::sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    *slot_u64(s, 0x830) = s->rdi;
    s->rsi = reinterpret_cast<uint64_t>(slot(s, 0x9F8));

loc_bb9bf2c:
    // 0xbb9bf2c..0xbb9c0c0: snapshot and copy (same as 0xbb9ab3c..0xbb9ad07)
    rax = s->r13 - s->r12;
    idx = rax >> 3;
    idx *= 0xAAAAAAAAAAAAAAAB;
    *slot_u8(s, 0x840) = 1;
    *slot_u64(s, 0x848) = idx;
    {
        __m128* dst = slot_xmm(s, 0x858);
        *dst = *reinterpret_cast<__m128*>(s->r15 + 0x118);
    }
    {
        __m128* dst = slot_xmm(s, 0x868);
        *dst = *reinterpret_cast<__m128*>(s->r15 + 0x128);
    }
    {
        __m128* dst = slot_xmm(s, 0x878);
        *dst = *reinterpret_cast<__m128*>(s->r15 + 0x138);
    }
    {
        __m128* dst = slot_xmm(s, 0x888);
        *dst = *reinterpret_cast<__m128*>(s->r15 + 0x148);
    }
    {
        __m128* dst = slot_xmm(s, 0x898);
        *dst = *reinterpret_cast<__m128*>(s->r15 + 0x158);
    }
    {
        __m128* dst = slot_xmm(s, 0x8A8);
        *dst = *reinterpret_cast<__m128*>(s->r15 + 0x168);
    }
    {
        __m128* dst = slot_xmm(s, 0x8B8);
        *dst = *reinterpret_cast<__m128*>(s->r15 + 0x178);
    }
    {
        __m128* dst = slot_xmm(s, 0x8C8);
        *dst = *reinterpret_cast<__m128*>(s->r15 + 0x188);
    }
    rcx = s->r15 + 0x198;
    eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(rcx + 0x10));
    *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(s->rsi - 0x110)) = eax;
    *reinterpret_cast<__m128*>(reinterpret_cast<void*>(s->rsi - 0x120)) = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(rcx));
    {
        __m128* dst = slot_xmm(s, 0x8EC);
        *dst = *reinterpret_cast<__m128*>(s->r15 + 0x1AC);
    }
    {
        __m128* dst = slot_xmm(s, 0x8FC);
        *dst = *reinterpret_cast<__m128*>(s->r15 + 0x1BC);
    }
    {
        __m128* dst = slot_xmm(s, 0x90C);
        *dst = *reinterpret_cast<__m128*>(s->r15 + 0x1CC);
    }
    {
        __m128* dst = slot_xmm(s, 0x91C);
        *dst = *reinterpret_cast<__m128*>(s->r15 + 0x1DC);
    }
    {
        __m128* dst = slot_xmm(s, 0x92C);
        *dst = *reinterpret_cast<__m128*>(s->r15 + 0x1EC);
    }
    {
        __m128* dst = slot_xmm(s, 0x93C);
        *dst = *reinterpret_cast<__m128*>(s->r15 + 0x1FC);
    }
    {
        __m128* dst = slot_xmm(s, 0x94C);
        *dst = *reinterpret_cast<__m128*>(s->r15 + 0x20C);
    }
    {
        __m128* dst = slot_xmm(s, 0x95C);
        *dst = *reinterpret_cast<__m128*>(s->r15 + 0x21C);
    }
    rax = s->r15 + 0x22C;
    xmm0_pd = *reinterpret_cast<__m128d*>(reinterpret_cast<void*>(rax));
    *reinterpret_cast<__m128d*>(reinterpret_cast<void*>(s->rsi - 0x8C)) = xmm0_pd;
    *slot_u8(s, 0x9F4) = 0;
    if (*slot_u8(s, 0x1E8) == 1) {
        rax = reinterpret_cast<uint64_t>(slot(s, 0x170));
        xmm0_val_local = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(rax));
        xmm1_val_local = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(rax + 0x10));
        *reinterpret_cast<__m128*>(reinterpret_cast<void*>(s->rsi - 0x6C)) = xmm1_val_local;
        *reinterpret_cast<__m128*>(reinterpret_cast<void*>(s->rsi - 0x7C)) = xmm0_val_local;
        *slot_u8(s, 0x9B0) = 0;
        if (*slot_u8(s, 0x1A4) == 1) {
            al = *reinterpret_cast<uint8_t*>(s->frame + 0x190);
            *slot_u8(s, 0x99C) = al;
            {
                __m128* dst = slot_xmm(s, 0x9A0);
                *dst = *reinterpret_cast<__m128*>(s->frame + 0x194);
            }
            *slot_u8(s, 0x9B0) = 1;
        }
    }
    rax = reinterpret_cast<uint64_t>(slot(s, 0x170));
    xmm0_val_pd = *reinterpret_cast<__m128d*>(reinterpret_cast<void*>(rax + 0x38));
    xmm1_val2 = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(rax + 0x48));
    xmm2_val2 = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(rax + 0x58));
    xmm3_val2 = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(rax + 0x66));
    *reinterpret_cast<__m128*>(reinterpret_cast<void*>(s->rsi - 0x16)) = xmm3_val2;
    *reinterpret_cast<__m128*>(reinterpret_cast<void*>(s->rsi - 0x24)) = xmm2_val2;
    *reinterpret_cast<__m128*>(reinterpret_cast<void*>(s->rsi - 0x34)) = xmm1_val2;
    *reinterpret_cast<__m128d*>(reinterpret_cast<void*>(s->rsi - 0x44)) = xmm0_val_pd;
    *slot_u8(s, 0x9B0) = 1;

loc_bb9ae62:
// Continuation after allocator failure path (sub_9bc830 likely noreturn)
;

loc_bb9bbd0:
// Outer loop continuation when linked list is empty
;

}

} // namespace native::helpers


