// LIFT 0x67677c0 size 0x2bd 1.26.62.01 sub_67677c0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67677c0.h"


namespace native::helpers {

LIFT_FN(sub_67677c0, "sub_67677c0", 0x67677c0, sub_67677c0, nullptr);

// Verbatim call instructions from the disassembly of [0x67677c0, 0x6767a7d) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
#if 0
0x6767858  call qword ptr [0xF99FFA0]
0x67678e8  call qword ptr [0xF99FFA0]
0x6767919  call qword ptr [0xF99FFA0]
0x67679ad  call qword ptr [0xF99FFA0]
0x67679fb  call qword ptr [0xF99FFA0]
0x6767a2c  call qword ptr [0xF99FFA0]
0x6767a5f  call qword ptr [0xF99FFA0]
#endif

// Helper: release refcounted object (matches the lock dec + call pattern)
static __forceinline void release_ref(RefCounted* ref) {
    if (!ref) return;
    if (_InterlockedDecrement(&ref->refcount) == 0) {
        void** vtable = reinterpret_cast<void**>(ref->vtable);
        DtorFn dtor = reinterpret_cast<DtorFn>(vtable[1]);
        dtor(ref);
    }
}

void sub_67677c0(VecBase* a0, SrcRange* a1, EndPtr* a2, DestBuf* a3) {
    // Registers mapped to variables (declared upfront to avoid C2362):
    // rdi = a0 (VecBase*)
    // r14 = a1 (SrcRange*)
    // rbx = a2 (EndPtr*)
    // rsi = a3 (DestBuf*) - original, gets advanced in cleanup
    // r15 = current dest position (DestBuf*) - gets advanced in main loop
    // r13 = src element iterator (Element*) / dest buffer (DestBuf*) - dual use
    // r12 = dest element iterator (Element*) / src element (Element*) - dual use
    // rbp = src element iterator (Element*)
    // xmm6 = zero register

    Element* r13_elem = nullptr;
    Element* r12_elem = nullptr;
    DestBuf* r15_dest = nullptr;
    DestBuf* rsi_dest = nullptr;
    DestBuf* r13_dest = nullptr;
    Element* rbp = nullptr;
    Element* rdi = nullptr;
    __m128i xmm6 = _mm_setzero_si128();
    __m128i xmm0 = _mm_setzero_si128();
    __m128i xmm1 = _mm_setzero_si128();
    RefCounted* rcx = nullptr;
    RefCounted* rcx2 = nullptr;
    RefCounted* rcx3 = nullptr;
    RefCounted* rcx4 = nullptr;
    RefCounted* rcx5 = nullptr;
    RefCounted* rcx6 = nullptr;
    RefCounted* rcx7 = nullptr;
    std::uint32_t rbp_val = 0;
    std::uint32_t r13_val = 0;
    DestBuf* r15_minus_28 = nullptr;
    DestBuf* rax_dest = nullptr;
    DestBuf* current_dest_elem = nullptr;
    Element* elem_at_rdi_minus_10 = nullptr;
    void** vtable = nullptr;

    // 0x67677c0..0x67677ec: basic block 0
    // 0x67677e1  mov r12,[rdx]     ; r12 = a1->current
    // 0x67677e4  mov r13,[rcx]     ; r13 = a0->begin
    // 0x67677e7  cmp r13,r12
    // 0x67677ea  je short 0x676782D
    // -> if a0->begin == a1->current goto L_0x676782d
    // -> if a0->begin != a1->current goto L_0x67677ec
    r13_elem = reinterpret_cast<Element*>(a0->begin);
    r12_elem = reinterpret_cast<Element*>(a1->current);
    r15_dest = a3;
    rsi_dest = a3;
    if (r13_elem == r12_elem) {
        goto L_0x676782d;
    }

    // 0x67677ec..0x6767800: basic block 1
    // 0x67677ec  xorps xmm0,xmm0
    // 0x67677ef  mov r15,rsi
    // 0x67677f2  nop [rax+rax]
    // -> if fallthrough goto L_0x6767800
    xmm0 = _mm_setzero_si128();
    r15_dest = a3;

    // 0x6767800..0x6767825: basic block 2 (loop)
    // 0x6767800  movups xmm1,[r13]
    // 0x6767805  movups [r15],xmm1
    // 0x6767809  movups [r13],xmm0
    // 0x676780e  movups xmm1,[r13+0x10]
    // 0x6767813  movups [r15+0x10],xmm1
    // 0x6767818  add r15,0x28
    // 0x676781c  add r13,0x20
    // 0x6767820  cmp r13,r12
    // 0x6767823  jne short 0x6767800
    // -> if r13 != r12 goto L_0x6767800
    // -> if r13 == r12 goto L_0x6767825
    do {
        xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&r13_elem->lo));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(&r15_dest->elem0_lo), xmm1);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(&r13_elem->lo), xmm0);
        xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&r13_elem->hi_lo));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(&r15_dest->elem1_lo), xmm1);
        r15_dest = reinterpret_cast<DestBuf*>(reinterpret_cast<uintptr_t>(r15_dest) + 0x28);
        r13_elem = reinterpret_cast<Element*>(reinterpret_cast<uintptr_t>(r13_elem) + 0x20);
    } while (r13_elem != r12_elem);

    // 0x6767825..0x676782d: basic block 3
    // 0x6767825  mov r12,[r14]
    // 0x6767828  mov r13,[rdi]
    // 0x676782b  jmp short 0x6767830
    // -> if jmp goto L_0x6767830
    r12_elem = reinterpret_cast<Element*>(a1->current);
    r13_elem = reinterpret_cast<Element*>(a0->begin);
    goto L_0x6767830;

    // 0x676782d..0x6767830: basic block 4
    // 0x676782d  mov r15,rsi
    // -> if fallthrough goto L_0x6767830
L_0x676782d:;
    r15_dest = a3;

    // 0x6767830..0x676784b: basic block 5
    // 0x6767830  movups xmm0,[r12]
    // 0x6767835  xorps xmm6,xmm6
    // 0x6767838  movups [r12],xmm6
    // 0x676783d  mov rcx,[r13+8]
    // 0x6767841  movups [r13],xmm0
    // 0x6767846  test rcx,rcx
    // 0x6767849  je short 0x676785E
    // -> if r13->ref == 0 goto L_0x676785e
    // -> if r13->ref != 0 goto L_0x676784b
L_0x6767830:;
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&r12_elem->lo));
    xmm6 = _mm_setzero_si128();
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&r12_elem->lo), xmm6);
    rcx = reinterpret_cast<RefCounted*>(r13_elem->ref);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&r13_elem->lo), xmm0);
    if (!rcx) {
        goto L_0x676785e;
    }

    // 0x676784b..0x6767851: basic block 6
    // 0x676784b  lock dec dword ptr [rcx+0xC]
    // 0x676784f  jne short 0x676785E
    // -> if (Dec ref->refcount) != 0 goto L_0x676785e
    // -> if (Dec ref->refcount) == 0 goto L_0x6767851
    if (_InterlockedDecrement(&rcx->refcount) != 0) {
        goto L_0x676785e;
    }

    // 0x6767851..0x676785e: basic block 7
    // 0x6767851  mov rax,[rcx]
    // 0x6767854  mov rax,[rax+8]
    // 0x6767858  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x676785e
    {
        vtable = reinterpret_cast<void**>(rcx->vtable);
        DtorFn dtor = reinterpret_cast<DtorFn>(vtable[1]);
        dtor(rcx);
    }

    // 0x676785e..0x676787c: basic block 8
    // 0x676785e  movups xmm0,[r12+0x10]
    // 0x6767864  movups [r13+0x10],xmm0
    // 0x6767869  add qword ptr [rdi],0x20
    // 0x676786d  mov rbp,[r14]
    // 0x6767870  add rbp,0x20
    // 0x6767874  mov [r14],rbp
    // 0x6767877  mov r13,rsi
    // 0x676787a  jmp short 0x67678A5
    // -> if jmp goto L_0x67678a5
L_0x676785e:;
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&r12_elem->hi_lo));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&r13_elem->hi_lo), xmm0);
    a0->begin = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(a0->begin) + 0x20);
    rbp = reinterpret_cast<Element*>(a1->current);
    rbp = reinterpret_cast<Element*>(reinterpret_cast<uintptr_t>(rbp) + 0x20);
    a1->current = rbp;
    // r13 now becomes dest buffer pointer (rsi = a3)
    r13_dest = a3;
    goto L_0x67678a5;

    // 0x676787c..0x6767880: basic block 9 (nop)
    // 0x676787c  nop [rax]
    // -> if fallthrough goto L_0x6767880
    // fallthrough

    // 0x6767880..0x67678a5: basic block 10
    // 0x6767880  add rbp,0x10
    // 0x6767884  movups xmm0,[rbp]
    // 0x6767888  movups [r12+0x10],xmm0
    // 0x676788e  add qword ptr [rdi],0x20
    // 0x6767892  mov rbp,[r14]
    // 0x6767895  add rbp,0x20
    // 0x6767899  mov [r14],rbp
    // 0x676789c  cmp rbp,[rbx]
    // 0x676789f  je 0x676795B
    // -> if rbp == a2->end goto L_0x676795b
    // -> if rbp != a2->end goto L_0x67678a5
L_0x6767880:;
    rbp = reinterpret_cast<Element*>(reinterpret_cast<uintptr_t>(rbp) + 0x10);
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&rbp->lo));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&r12_elem->hi_lo), xmm0);
    a0->begin = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(a0->begin) + 0x20);
    rbp = reinterpret_cast<Element*>(a1->current);
    rbp = reinterpret_cast<Element*>(reinterpret_cast<uintptr_t>(rbp) + 0x20);
    a1->current = rbp;
    if (rbp == reinterpret_cast<Element*>(a2->end)) {
        goto L_0x676795b;
    }
    // fallthrough to L_0x67678a5

    // 0x67678a5..0x67678af: basic block 11
    // 0x67678a5  mov rax,[r13+0x10]
    // 0x67678a9  cmp [rbp+0x10],rax
    // 0x67678ad  jne short 0x67678BF
    // -> if rbp->hi_lo != r13->elem1_lo goto L_0x67678bf
    // -> if rbp->hi_lo == r13->elem1_lo goto L_0x67678af
L_0x67678a5:;
    if (rbp->hi_lo != r13_dest->elem1_lo) {
        goto L_0x67678bf;
    }

    // 0x67678af..0x67678b8: basic block 12
    // 0x67678af  mov eax,[r13+0x18]
    // 0x67678b3  cmp [rbp+0x18],eax
    // 0x67678b6  jne short 0x67678BF
    // -> if rbp->hi_hi != r13->elem1_hi goto L_0x67678bf
    // -> if rbp->hi_hi == r13->elem1_hi goto L_0x67678b8
    if (rbp->hi_hi != r13_dest->elem1_hi) {
        goto L_0x67678bf;
    }

    // 0x67678b8..0x67678bf: basic block 13
    // 0x67678b8  mov eax,[rbp+0x1C]
    // 0x67678bb  cmp eax,[r13+0x1C]
    // -> if fallthrough goto L_0x67678bf
    rbp_val = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rbp) + 0x1C);
    r13_val = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(r13_dest) + 0x1C);
    // Comparison sets flags for jae/jb below

    // 0x67678bf..0x67678c1: basic block 14
    // 0x67678bf  jae short 0x67678F0
    // -> if rbp_val >= r13_val (unsigned) goto L_0x67678f0
    // -> if rbp_val < r13_val (unsigned) goto L_0x67678c1
L_0x67678bf:;
    if (rbp_val >= r13_val) {
        goto L_0x67678f0;
    }

    // 0x67678c1..0x67678db: basic block 15
    // 0x67678c1  mov r12,[rdi]
    // 0x67678c4  movups xmm0,[rbp]
    // 0x67678c8  movups [rbp],xmm6
    // 0x67678cc  mov rcx,[r12+8]
    // 0x67678d1  movups [r12],xmm0
    // 0x67678d6  test rcx,rcx
    // 0x67678d9  je short 0x6767880
    // -> if r12->ref == 0 goto L_0x6767880
    // -> if r12->ref != 0 goto L_0x67678db
L_0x67678c1:;
    r12_elem = reinterpret_cast<Element*>(a0->begin);
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&rbp->lo));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&rbp->lo), xmm6);
    rcx2 = reinterpret_cast<RefCounted*>(r12_elem->ref);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&r12_elem->lo), xmm0);
    if (!rcx2) {
        goto L_0x6767880;
    }

    // 0x67678db..0x67678e1: basic block 16
    // 0x67678db  lock dec dword ptr [rcx+0xC]
    // 0x67678df  jne short 0x6767880
    // -> if (Dec rcx2->refcount) != 0 goto L_0x6767880
    // -> if (Dec rcx2->refcount) == 0 goto L_0x67678e1
    if (_InterlockedDecrement(&rcx2->refcount) != 0) {
        goto L_0x6767880;
    }

    // 0x67678e1..0x67678f0: basic block 17
    // 0x67678e1  mov rax,[rcx]
    // 0x67678e4  mov rax,[rax+8]
    // 0x67678e8  call qword ptr [0xF99FFA0]
    // 0x67678ee  jmp short 0x6767880
    // -> if jmp goto L_0x6767880
    {
        vtable = reinterpret_cast<void**>(rcx2->vtable);
        DtorFn dtor = reinterpret_cast<DtorFn>(vtable[1]);
        dtor(rcx2);
    }
    goto L_0x6767880;

    // 0x67678f0..0x676790c: basic block 18
    // 0x67678f0  mov r12,[rdi]
    // 0x67678f3  movups xmm0,[r13]
    // 0x67678f8  movups [r13],xmm6
    // 0x67678fd  mov rcx,[r12+8]
    // 0x6767902  movups [r12],xmm0
    // 0x6767907  test rcx,rcx
    // 0x676790a  je short 0x676791F
    // -> if r12->ref == 0 goto L_0x676791f
    // -> if r12->ref != 0 goto L_0x676790c
L_0x67678f0:;
    r12_elem = reinterpret_cast<Element*>(a0->begin);
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&r13_dest->elem0_lo));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&r13_dest->elem0_lo), xmm6);
    rcx3 = reinterpret_cast<RefCounted*>(r12_elem->ref);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&r12_elem->lo), xmm0);
    if (!rcx3) {
        goto L_0x676791f;
    }

    // 0x676790c..0x6767912: basic block 19
    // 0x676790c  lock dec dword ptr [rcx+0xC]
    // 0x6767910  jne short 0x676791F
    // -> if (Dec rcx3->refcount) != 0 goto L_0x676791f
    // -> if (Dec rcx3->refcount) == 0 goto L_0x6767912
    if (_InterlockedDecrement(&rcx3->refcount) != 0) {
        goto L_0x676791f;
    }

    // 0x6767912..0x676791f: basic block 20
    // 0x6767912  mov rax,[rcx]
    // 0x6767915  mov rax,[rax+8]
    // 0x6767919  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x676791f
    {
        vtable = reinterpret_cast<void**>(rcx3->vtable);
        DtorFn dtor = reinterpret_cast<DtorFn>(vtable[1]);
        dtor(rcx3);
    }

    // 0x676791f..0x676794a: basic block 21
    // 0x676791f  lea rax,[r13+0x10]
    // 0x6767923  movups xmm0,[rax]
    // 0x6767926  movups [r12+0x10],xmm0
    // 0x676792c  mov r12,[rdi]
    // 0x676792f  add r12,0x20
    // 0x6767933  mov [rdi],r12
    // 0x6767936  add r13,0x28
    // 0x676793a  mov rbp,[r14]
    // 0x676793d  lea rax,[r15-0x28]
    // 0x6767941  cmp r13,rax
    // 0x6767944  jne 0x67678A5
    // -> if r13 != r15-0x28 goto L_0x67678a5
    // -> if r13 == r15-0x28 goto L_0x676794a
L_0x676791f:;
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&r13_dest->elem1_lo));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&r12_elem->hi_lo), xmm0);
    r12_elem = reinterpret_cast<Element*>(a0->begin);
    r12_elem = reinterpret_cast<Element*>(reinterpret_cast<uintptr_t>(r12_elem) + 0x20);
    a0->begin = r12_elem;
    r13_dest = reinterpret_cast<DestBuf*>(reinterpret_cast<uintptr_t>(r13_dest) + 0x28);
    rbp = reinterpret_cast<Element*>(a1->current);
    r15_minus_28 = reinterpret_cast<DestBuf*>(reinterpret_cast<uintptr_t>(r15_dest) - 0x28);
    if (r13_dest != r15_minus_28) {
        goto L_0x67678a5;
    }

    // 0x676794a..0x6767956: basic block 22
    // 0x676794a  mov rdi,[rbx]
    // 0x676794d  cmp rbp,rdi
    // 0x6767950  je 0x6767A03
    // -> if rbp == a2->end (rbx) goto L_0x6767a03
    // -> if rbp != a2->end goto L_0x6767956
L_0x676794a:;
    rdi = reinterpret_cast<Element*>(a2->end);
    if (rbp == rdi) {
        goto L_0x6767a03;
    }

    // 0x6767956..0x676795b: basic block 23
    // 0x6767956  xorps xmm6,xmm6
    // 0x6767959  jmp short 0x67679D7
    // -> if jmp goto L_0x67679d7
    xmm6 = _mm_setzero_si128();
    goto L_0x67679d7;

    // 0x676795b..0x6767964: basic block 24
    // 0x676795b  cmp r13,r15
    // 0x676795e  je 0x6767A44
    // -> if r13 == r15 goto L_0x6767a44
    // -> if r13 != r15 goto L_0x6767964
L_0x676795b:;
    if (r13_dest == r15_dest) {
        goto L_0x6767a44;
    }

    // 0x6767964..0x6767970: basic block 25
    // 0x6767964  mov rdi,[rdi]
    // 0x6767967  add rdi,0x10
    // 0x676796b  xorps xmm6,xmm6
    // 0x676796e  jmp short 0x6767989
    // -> if jmp goto L_0x6767989
    rdi = reinterpret_cast<Element*>(reinterpret_cast<uintptr_t>(rdi) + 0x10);
    xmm6 = _mm_setzero_si128();
    goto L_0x6767989;

    // 0x6767970..0x6767989: basic block 26
    // 0x6767970  movups xmm0,[r13+0x10]
    // 0x6767975  movups [rdi],xmm0
    // 0x6767978  add r13,0x28
    // 0x676797c  add rdi,0x20
    // 0x6767980  cmp r13,r15
    // 0x6767983  je 0x6767A44
    // -> if r13 == r15 goto L_0x6767a44
    // -> if r13 != r15 goto L_0x6767989
L_0x6767970:;
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&r13_dest->elem1_lo));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&rdi->lo), xmm0);
    r13_dest = reinterpret_cast<DestBuf*>(reinterpret_cast<uintptr_t>(r13_dest) + 0x28);
    rdi = reinterpret_cast<Element*>(reinterpret_cast<uintptr_t>(rdi) + 0x20);
    if (r13_dest == r15_dest) {
        goto L_0x6767a44;
    }

    // 0x6767989..0x67679a0: basic block 27
    // 0x6767989  movups xmm0,[r13]
    // 0x676798e  movups [r13],xmm6
    // 0x6767993  mov rcx,[rdi-8]
    // 0x6767997  movups [rdi-0x10],xmm0
    // 0x676799b  test rcx,rcx
    // 0x676799e  je short 0x6767970
    // -> if rcx == 0 goto L_0x6767970
    // -> if rcx != 0 goto L_0x67679a0
L_0x6767989:;
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&r13_dest->elem0_lo));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&r13_dest->elem0_lo), xmm6);
    // [rdi-8] is ref at offset 8 of Element at rdi-0x10
    elem_at_rdi_minus_10 = reinterpret_cast<Element*>(reinterpret_cast<uintptr_t>(rdi) - 0x10);
    rcx4 = reinterpret_cast<RefCounted*>(elem_at_rdi_minus_10->ref);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rdi) - 0x10), xmm0);
    if (!rcx4) {
        goto L_0x6767970;
    }

    // 0x67679a0..0x67679a6: basic block 28
    // 0x67679a0  lock dec dword ptr [rcx+0xC]
    // 0x67679a4  jne short 0x6767970
    // -> if (Dec rcx4->refcount) != 0 goto L_0x6767970
    // -> if (Dec rcx4->refcount) == 0 goto L_0x67679a6
    if (_InterlockedDecrement(&rcx4->refcount) != 0) {
        goto L_0x6767970;
    }

    // 0x67679a6..0x67679b5: basic block 29
    // 0x67679a6  mov rax,[rcx]
    // 0x67679a9  mov rax,[rax+8]
    // 0x67679ad  call qword ptr [0xF99FFA0]
    // 0x67679b3  jmp short 0x6767970
    // -> if jmp goto L_0x6767970
    {
        vtable = reinterpret_cast<void**>(rcx4->vtable);
        DtorFn dtor = reinterpret_cast<DtorFn>(vtable[1]);
        dtor(rcx4);
    }
    goto L_0x6767970;

    // 0x67679b5..0x67679c0: basic block 30 (nop)
    // 0x67679b5  nop [rax+rax]
    // -> if fallthrough goto L_0x67679c0
    // fallthrough

    // 0x67679c0..0x67679d7: basic block 31
    // 0x67679c0  movups xmm0,[rbp+0x10]
    // 0x67679c4  movups [r12+0x10],xmm0
    // 0x67679ca  add r12,0x20
    // 0x67679ce  add rbp,0x20
    // 0x67679d2  cmp rbp,rdi
    // 0x67679d5  je short 0x6767A03
    // -> if rbp == rdi goto L_0x6767a03
    // -> if rbp != rdi goto L_0x67679d7
L_0x67679c0:;
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&rbp->hi_lo));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&r12_elem->hi_lo), xmm0);
    r12_elem = reinterpret_cast<Element*>(reinterpret_cast<uintptr_t>(r12_elem) + 0x20);
    rbp = reinterpret_cast<Element*>(reinterpret_cast<uintptr_t>(rbp) + 0x20);
    if (rbp == rdi) {
        goto L_0x6767a03;
    }

    // 0x67679d7..0x67679ee: basic block 32
    // 0x67679d7  movups xmm0,[rbp]
    // 0x67679db  movups [rbp],xmm6
    // 0x67679df  mov rcx,[r12+8]
    // 0x67679e4  movups [r12],xmm0
    // 0x67679e9  test rcx,rcx
    // 0x67679ec  je short 0x67679C0
    // -> if r12->ref == 0 goto L_0x67679c0
    // -> if r12->ref != 0 goto L_0x67679ee
L_0x67679d7:;
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&rbp->lo));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&rbp->lo), xmm6);
    rcx5 = reinterpret_cast<RefCounted*>(r12_elem->ref);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&r12_elem->lo), xmm0);
    if (!rcx5) {
        goto L_0x67679c0;
    }

    // 0x67679ee..0x67679f4: basic block 33
    // 0x67679ee  lock dec dword ptr [rcx+0xC]
    // 0x67679f2  jne short 0x67679C0
    // -> if (Dec rcx5->refcount) != 0 goto L_0x67679c0
    // -> if (Dec rcx5->refcount) == 0 goto L_0x67679f4
    if (_InterlockedDecrement(&rcx5->refcount) != 0) {
        goto L_0x67679c0;
    }

    // 0x67679f4..0x6767a03: basic block 34
    // 0x67679f4  mov rax,[rcx]
    // 0x67679f7  mov rax,[rax+8]
    // 0x67679fb  call qword ptr [0xF99FFA0]
    // 0x6767a01  jmp short 0x67679C0
    // -> if jmp goto L_0x67679c0
    {
        vtable = reinterpret_cast<void**>(rcx5->vtable);
        DtorFn dtor = reinterpret_cast<DtorFn>(vtable[1]);
        dtor(rcx5);
    }
    goto L_0x67679c0;

    // 0x6767a03..0x6767a1f: basic block 35
    // 0x6767a03  lea rax,[r15-0x28]
    // 0x6767a07  movups xmm0,[rax]
    // 0x6767a0a  xorps xmm1,xmm1
    // 0x6767a0d  movups [rax],xmm1
    // 0x6767a10  mov rcx,[r12+8]
    // 0x6767a15  movups [r12],xmm0
    // 0x6767a1a  test rcx,rcx
    // 0x6767a1d  je short 0x6767A32
    // -> if r12->ref == 0 goto L_0x6767a32
    // -> if r12->ref != 0 goto L_0x6767a1f
L_0x6767a03:;
    rax_dest = reinterpret_cast<DestBuf*>(reinterpret_cast<uintptr_t>(r15_dest) - 0x28);
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&rax_dest->elem0_lo));
    xmm1 = _mm_setzero_si128();
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&rax_dest->elem0_lo), xmm1);
    rcx6 = reinterpret_cast<RefCounted*>(r12_elem->ref);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&r12_elem->lo), xmm0);
    if (!rcx6) {
        goto L_0x6767a32;
    }

    // 0x6767a1f..0x6767a25: basic block 36
    // 0x6767a1f  lock dec dword ptr [rcx+0xC]
    // 0x6767a23  jne short 0x6767A32
    // -> if (Dec rcx6->refcount) != 0 goto L_0x6767a32
    // -> if (Dec rcx6->refcount) == 0 goto L_0x6767a25
    if (_InterlockedDecrement(&rcx6->refcount) != 0) {
        goto L_0x6767a32;
    }

    // 0x6767a25..0x6767a32: basic block 37
    // 0x6767a25  mov rax,[rcx]
    // 0x6767a28  mov rax,[rax+8]
    // 0x6767a2c  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x6767a32
    {
        vtable = reinterpret_cast<void**>(rcx6->vtable);
        DtorFn dtor = reinterpret_cast<DtorFn>(vtable[1]);
        dtor(rcx6);
    }

    // 0x6767a32..0x6767a3f: basic block 38
    // 0x6767a32  movups xmm0,[r15-0x18]
    // 0x6767a37  movups [r12+0x10],xmm0
    // 0x6767a3d  jmp short 0x6767A44
    // -> if jmp goto L_0x6767a44
L_0x6767a32:;
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<uintptr_t>(r15_dest) - 0x18));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&r12_elem->hi_lo), xmm0);
    goto L_0x6767a44;

    // 0x6767a3f..0x6767a40: basic block 39 (nop)
    // 0x6767a3f  nop
    // -> if fallthrough goto L_0x6767a40
    // fallthrough

    // 0x6767a40..0x6767a44: basic block 40
    // 0x6767a40  add rsi,0x28
    // -> if fallthrough goto L_0x6767a44
L_0x6767a40:;
    rsi_dest = reinterpret_cast<DestBuf*>(reinterpret_cast<uintptr_t>(rsi_dest) + 0x28);

    // 0x6767a44..0x6767a49: basic block 41
    // 0x6767a44  cmp rsi,r15
    // 0x6767a47  je short 0x6767A67
    // -> if rsi == r15 goto L_0x6767a67
    // -> if rsi != r15 goto L_0x6767a49
L_0x6767a44:;
    if (rsi_dest == r15_dest) {
        goto L_0x6767a67;
    }

    // 0x6767a49..0x6767a52: basic block 42
    // 0x6767a49  mov rcx,[rsi+8]
    // 0x6767a4d  test rcx,rcx
    // 0x6767a50  je short 0x6767A40
    // -> if rcx == 0 goto L_0x6767a40
    // -> if rcx != 0 goto L_0x6767a52
    // [rsi+8] loads ref from element at rsi (which is a DestBuf* but elements are 0x28 apart)
    // The element starts at rsi, ref at offset 8
    current_dest_elem = rsi_dest;
    rcx7 = reinterpret_cast<RefCounted*>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(current_dest_elem) + 0x8));
    if (!rcx7) {
        goto L_0x6767a40;
    }

    // 0x6767a52..0x6767a58: basic block 43
    // 0x6767a52  lock dec dword ptr [rcx+0xC]
    // 0x6767a56  jne short 0x6767A40
    // -> if (Dec rcx7->refcount) != 0 goto L_0x6767a40
    // -> if (Dec rcx7->refcount) == 0 goto L_0x6767a58
    if (_InterlockedDecrement(&rcx7->refcount) != 0) {
        goto L_0x6767a40;
    }

    // 0x6767a58..0x6767a67: basic block 44
    // 0x6767a58  mov rax,[rcx]
    // 0x6767a5b  mov rax,[rax+8]
    // 0x6767a5f  call qword ptr [0xF99FFA0]
    // 0x6767a65  jmp short 0x6767A40
    // -> if jmp goto L_0x6767a40
    {
        vtable = reinterpret_cast<void**>(rcx7->vtable);
        DtorFn dtor = reinterpret_cast<DtorFn>(vtable[1]);
        dtor(rcx7);
    }
    goto L_0x6767a40;

    // 0x6767a67..0x6767a7d: basic block 45 (epilogue)
    // 0x6767a67  movaps xmm6,[rsp+0x20]
    // 0x6767a6c  add rsp,0x38
    // 0x6767a70  pop rbx
    // 0x6767a71  pop rbp
    // 0x6767a72  pop rdi
    // 0x6767a73  pop rsi
    // 0x6767a74  pop r12
    // 0x6767a76  pop r13
    // 0x6767a78  pop r14
    // 0x6767a7a  pop r15
    // 0x6767a7c  ret
    // -> (fall-through / ret / end)
L_0x6767a67:;
    return;
}

} // namespace native::helpers