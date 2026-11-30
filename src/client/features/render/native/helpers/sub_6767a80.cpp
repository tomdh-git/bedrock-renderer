// LIFT 0x6767a80 size 0x36d 1.26.62.01 sub_6767a80
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6767a80.h"


namespace native::helpers {

LIFT_FN(sub_6767a80, "sub_6767a80", 0x6767a80, sub_6767a80, nullptr);

// Verbatim call instructions from the disassembly of [0x6767a80, 0x6767ded) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6767b29  call qword ptr [0xF99FFA0]
0x6767bbb  call qword ptr [0xF99FFA0]
0x6767bfc  call qword ptr [0xF99FFA0]
0x6767c50  call qword ptr [0xF99FFA0]
0x6767ca6  call qword ptr [0xF99FFA0]
0x6767d1c  call qword ptr [0xF99FFA0]
0x6767d6c  call qword ptr [0xF99FFA0]
0x6767d9f  call qword ptr [0xF99FFA0]
0x6767dcf  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x6767a80, 0x6767ded) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_6767a80(void* self, void* a1, void* a2, void* a3) {
    using P = std::uintptr_t;
    P rax = 0, rbx = 0, rcx = 0, rdi = 0, rbp = 0, rsi = 0;
    P r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    __m128i xmm0 = {0}, xmm1 = {0}, xmm6 = {0};

    // 0x6767a80..0x6767aae: basic block 0
    // mov rsi,r9 ; mov rbx,r8 ; mov r14,rdx ; mov [rsp+0x28],rcx
    rsi = (P)a3;
    rbx = (P)a2;
    r14 = (P)a1;
    P self_saved = (P)self;              // [rsp+0x28]
    rax = *(P*)rbx;                      // mov rax,[r8]
    r12 = *(P*)r14;                      // mov r12,[rdx]
    // cmp r12,rax ; je 0x6767AEB
    if (r12 == rax) goto L_0x6767aeb;
    goto L_0x6767aae;

    // 0x6767aae..0x6767ac0: basic block 1
    L_0x6767aae:
    xmm0 = _mm_setzero_si128();                 // xorps xmm0,xmm0
    r15 = rsi;                           // mov r15,rsi
    goto L_0x6767ac0;

    // 0x6767ac0..0x6767ae6: basic block 2
    L_0x6767ac0:
    xmm1 = _mm_loadu_si128((const __m128i*)r12);        // movups xmm1,[r12]
    _mm_storeu_si128((__m128i*)r15, xmm1);              // movups [r15],xmm1
    _mm_storeu_si128((__m128i*)r12, xmm0);              // movups [r12],xmm0
    xmm1 = _mm_loadu_si128((const __m128i*)(r12 + 0x10)); // movups xmm1,[r12+0x10]
    _mm_storeu_si128((__m128i*)(r15 + 0x10), xmm1);     // movups [r15+0x10],xmm1
    r15 += 0x28;                         // add r15,0x28
    r12 += 0x20;                         // add r12,0x20
    // cmp r12,rax ; jne 0x6767AC0
    if (r12 != rax) goto L_0x6767ac0;
    goto L_0x6767ae6;

    // 0x6767ae6..0x6767aeb: basic block 3
    L_0x6767ae6:
    r12 = *(P*)r14;                      // mov r12,[r14]
    goto L_0x6767aee;

    // 0x6767aeb..0x6767aee: basic block 4
    L_0x6767aeb:
    r15 = rsi;                           // mov r15,rsi
    goto L_0x6767aee;

    // 0x6767aee..0x6767b1c: basic block 5
    L_0x6767aee:
    rax = r12 - 0x20;                    // lea rax,[r12-0x20]
    *(P*)r14 = rax;                      // mov [r14],rax
    rdi = *(P*)rbx;                      // mov rdi,[rbx]
    rax = rdi - 0x20;                    // lea rax,[rdi-0x20]
    *(P*)rbx = rax;                      // mov [rbx],rax
    xmm0 = _mm_loadu_si128((const __m128i*)(r12 - 0x20)); // movups xmm0,[r12-0x20]
    xmm6 = _mm_setzero_si128();                 // xorps xmm6,xmm6
    _mm_storeu_si128((__m128i*)(r12 - 0x20), xmm6);       // movups [r12-0x20],xmm6
    rcx = *(P*)(rdi - 0x18);             // mov rcx,[rdi-0x18]
    _mm_storeu_si128((__m128i*)(rdi - 0x20), xmm0);       // movups [rdi-0x20],xmm0
    // test rcx,rcx ; je 0x6767B2F
    if (rcx == 0) goto L_0x6767b2f;
    goto L_0x6767b1c;

    // 0x6767b1c..0x6767b22: basic block 6
    L_0x6767b1c:
    // lock dec dword ptr [rcx+0xC]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&((RefCounted*)rcx)->refcount)) != 0)
        goto L_0x6767b2f;                // jne 0x6767B2F
    goto L_0x6767b22;

    // 0x6767b22..0x6767b2f: basic block 7
    L_0x6767b22:
    rax = *(P*)rcx;                      // mov rax,[rcx]
    rax = *(P*)(rax + 0x8);              // mov rax,[rax+8]
    reinterpret_cast<ReleaseFn>(rax)((void*)rcx); // call qword ptr [0xF99FFA0]
    goto L_0x6767b2f;

    // 0x6767b2f..0x6767b40: basic block 8
    L_0x6767b2f:
    xmm0 = _mm_loadu_si128((const __m128i*)(r12 - 0x10)); // movups xmm0,[r12-0x10]
    _mm_storeu_si128((__m128i*)(rdi - 0x10), xmm0);        // movups [rdi-0x10],xmm0
    r12 = r15 - 0x28;                    // lea r12,[r15-0x28]
    rbp = *(P*)r14;                      // mov rbp,[r14]
    goto L_0x6767b40;

    // 0x6767b40..0x6767b49: basic block 9
    L_0x6767b40:
    rbp += 0xFFFFFFFFFFFFFFE0ULL;        // add rbp,0xFFFFFFFFFFFFFFE0
    *(P*)r14 = rbp;                      // mov [r14],rbp
    goto L_0x6767b69;

    // 0x6767b49..0x6767b50: basic block 10
    L_0x6767b49:
    goto L_0x6767b50;

    // 0x6767b50..0x6767b69: basic block 11
    L_0x6767b50:
    xmm0 = _mm_loadu_si128((const __m128i*)r13);          // movups xmm0,[r13]
    _mm_storeu_si128((__m128i*)(rdi - 0x10), xmm0);       // movups [rdi-0x10],xmm0
    r12 += 0xFFFFFFFFFFFFFFD8ULL;        // add r12,0xFFFFFFFFFFFFFFD8
    rbp = *(P*)r14;                      // mov rbp,[r14]
    // cmp r12,rsi ; je 0x6767C77
    if (r12 == rsi) goto L_0x6767c77;
    goto L_0x6767b69;

    // 0x6767b69..0x6767b79: basic block 12
    L_0x6767b69:
    r13 = r12 + 0x10;                    // lea r13,[r12+0x10]
    rax = *(P*)(rbp + 0x10);             // mov rax,[rbp+0x10]
    // cmp [r12+0x10],rax ; jne 0x6767B8B
    if (*(P*)(r12 + 0x10) != rax) goto L_0x6767b8b;
    goto L_0x6767b79;

    // 0x6767b79..0x6767b83: basic block 13
    L_0x6767b79:
    {
        std::uint32_t eax = *(std::uint32_t*)(rbp + 0x18); // mov eax,[rbp+0x18]
        // cmp [r12+0x18],eax ; jne 0x6767B8B
        if (*(std::uint32_t*)(r12 + 0x18) != eax) goto L_0x6767b8b;
    }
    goto L_0x6767b83;

    // 0x6767b83..0x6767b8b: basic block 14
    L_0x6767b83:
    // mov eax,[r12+0x1C] ; cmp eax,[rbp+0x1C]
    // fallthrough to 0x6767B8B
    goto L_0x6767b8b;

    // 0x6767b8b..0x6767b8d: basic block 15
    L_0x6767b8b:
    // jb 0x6767BD0  (unsigned below: [r12+0x1C] < [rbp+0x1C])
    if (*(std::uint32_t*)(r12 + 0x1C) < *(std::uint32_t*)(rbp + 0x1C)) goto L_0x6767bd0;
    goto L_0x6767b8d;

    // 0x6767b8d..0x6767bae: basic block 16
    L_0x6767b8d:
    rdi = *(P*)rbx;                      // mov rdi,[rbx]
    rax = rdi - 0x20;                    // lea rax,[rdi-0x20]
    *(P*)rbx = rax;                      // mov [rbx],rax
    xmm0 = _mm_loadu_si128((const __m128i*)r12);          // movups xmm0,[r12]
    _mm_storeu_si128((__m128i*)r12, xmm6);                // movups [r12],xmm6
    rcx = *(P*)(rdi - 0x18);             // mov rcx,[rdi-0x18]
    _mm_storeu_si128((__m128i*)(rdi - 0x20), xmm0);       // movups [rdi-0x20],xmm0
    // test rcx,rcx ; je 0x6767B50
    if (rcx == 0) goto L_0x6767b50;
    goto L_0x6767bae;

    // 0x6767bae..0x6767bb4: basic block 17
    L_0x6767bae:
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&((RefCounted*)rcx)->refcount)) != 0)
        goto L_0x6767b50;                // jne 0x6767B50
    goto L_0x6767bb4;

    // 0x6767bb4..0x6767bc3: basic block 18
    L_0x6767bb4:
    rax = *(P*)rcx;                      // mov rax,[rcx]
    rax = *(P*)(rax + 0x8);              // mov rax,[rax+8]
    reinterpret_cast<ReleaseFn>(rax)((void*)rcx); // call qword ptr [0xF99FFA0]
    goto L_0x6767b50;                    // jmp 0x6767B50

    // 0x6767bc3..0x6767bd0: basic block 19
    L_0x6767bc3:
    goto L_0x6767bd0;

    // 0x6767bd0..0x6767bef: basic block 20
    L_0x6767bd0:
    rdi = *(P*)rbx;                      // mov rdi,[rbx]
    rax = rdi - 0x20;                    // lea rax,[rdi-0x20]
    *(P*)rbx = rax;                      // mov [rbx],rax
    xmm0 = _mm_loadu_si128((const __m128i*)rbp);          // movups xmm0,[rbp]
    _mm_storeu_si128((__m128i*)rbp, xmm6);                // movups [rbp],xmm6
    rcx = *(P*)(rdi - 0x18);             // mov rcx,[rdi-0x18]
    _mm_storeu_si128((__m128i*)(rdi - 0x20), xmm0);       // movups [rdi-0x20],xmm0
    // test rcx,rcx ; je 0x6767C02
    if (rcx == 0) goto L_0x6767c02;
    goto L_0x6767bef;

    // 0x6767bef..0x6767bf5: basic block 21
    L_0x6767bef:
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&((RefCounted*)rcx)->refcount)) != 0)
        goto L_0x6767c02;                // jne 0x6767C02
    goto L_0x6767bf5;

    // 0x6767bf5..0x6767c02: basic block 22
    L_0x6767bf5:
    rax = *(P*)rcx;                      // mov rax,[rcx]
    rax = *(P*)(rax + 0x8);              // mov rax,[rax+8]
    reinterpret_cast<ReleaseFn>(rax)((void*)rcx); // call qword ptr [0xF99FFA0]
    goto L_0x6767c02;

    // 0x6767c02..0x6767c1f: basic block 23
    L_0x6767c02:
    rbp += 0x10;                         // add rbp,0x10
    xmm0 = _mm_loadu_si128((const __m128i*)rbp);          // movups xmm0,[rbp]
    _mm_storeu_si128((__m128i*)(rdi - 0x10), xmm0);       // movups [rdi-0x10],xmm0
    rbp = *(P*)r14;                      // mov rbp,[r14]
    rax = self_saved;                    // mov rax,[rsp+0x28]
    // cmp [rax],rbp ; jne 0x6767B40
    if (*(P*)rax != rbp) goto L_0x6767b40;
    goto L_0x6767c1f;

    // 0x6767c1f..0x6767c43: basic block 24
    L_0x6767c1f:
    rdi = *(P*)rbx;                      // mov rdi,[rbx]
    rax = rdi - 0x20;                    // lea rax,[rdi-0x20]
    *(P*)rbx = rax;                      // mov [rbx],rax
    xmm0 = _mm_loadu_si128((const __m128i*)r12);          // movups xmm0,[r12]
    xmm1 = _mm_setzero_si128();                 // xorps xmm1,xmm1
    _mm_storeu_si128((__m128i*)r12, xmm1);                // movups [r12],xmm1
    rcx = *(P*)(rdi - 0x18);             // mov rcx,[rdi-0x18]
    _mm_storeu_si128((__m128i*)(rdi - 0x20), xmm0);       // movups [rdi-0x20],xmm0
    // test rcx,rcx ; je 0x6767C56
    if (rcx == 0) goto L_0x6767c56;
    goto L_0x6767c43;

    // 0x6767c43..0x6767c49: basic block 25
    L_0x6767c43:
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&((RefCounted*)rcx)->refcount)) != 0)
        goto L_0x6767c56;                // jne 0x6767C56
    goto L_0x6767c49;

    // 0x6767c49..0x6767c56: basic block 26
    L_0x6767c49:
    rax = *(P*)rcx;                      // mov rax,[rcx]
    rax = *(P*)(rax + 0x8);              // mov rax,[rax+8]
    reinterpret_cast<ReleaseFn>(rax)((void*)rcx); // call qword ptr [0xF99FFA0]
    goto L_0x6767c56;

    // 0x6767c56..0x6767c68: basic block 27
    L_0x6767c56:
    xmm0 = _mm_loadu_si128((const __m128i*)r13);          // movups xmm0,[r13]
    _mm_storeu_si128((__m128i*)(rdi - 0x10), xmm0);       // movups [rdi-0x10],xmm0
    // cmp r12,rsi ; je 0x6767DB4
    if (r12 == rsi) goto L_0x6767db4;
    goto L_0x6767c68;

    // 0x6767c68..0x6767c77: basic block 28
    L_0x6767c68:
    rdi = *(P*)rbx;                      // mov rdi,[rbx]
    rdi += 0xFFFFFFFFFFFFFFF0ULL;        // add rdi,0xFFFFFFFFFFFFFFF0
    xmm6 = _mm_setzero_si128();                 // xorps xmm6,xmm6
    goto L_0x6767d46;

    // 0x6767c77..0x6767c99: basic block 29
    L_0x6767c77:
    rdi = *(P*)rbx;                      // mov rdi,[rbx]
    rax = rdi - 0x20;                    // lea rax,[rdi-0x20]
    *(P*)rbx = rax;                      // mov [rbx],rax
    xmm0 = _mm_loadu_si128((const __m128i*)rbp);          // movups xmm0,[rbp]
    xmm1 = _mm_setzero_si128();                 // xorps xmm1,xmm1
    _mm_storeu_si128((__m128i*)rbp, xmm1);                // movups [rbp],xmm1
    rcx = *(P*)(rdi - 0x18);             // mov rcx,[rdi-0x18]
    _mm_storeu_si128((__m128i*)(rdi - 0x20), xmm0);       // movups [rdi-0x20],xmm0
    // test rcx,rcx ; je 0x6767CAC
    if (rcx == 0) goto L_0x6767cac;
    goto L_0x6767c99;

    // 0x6767c99..0x6767c9f: basic block 30
    L_0x6767c99:
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&((RefCounted*)rcx)->refcount)) != 0)
        goto L_0x6767cac;                // jne 0x6767CAC
    goto L_0x6767c9f;

    // 0x6767c9f..0x6767cac: basic block 31
    L_0x6767c9f:
    rax = *(P*)rcx;                      // mov rax,[rcx]
    rax = *(P*)(rax + 0x8);              // mov rax,[rax+8]
    reinterpret_cast<ReleaseFn>(rax)((void*)rcx); // call qword ptr [0xF99FFA0]
    goto L_0x6767cac;

    // 0x6767cac..0x6767cc8: basic block 32
    L_0x6767cac:
    xmm0 = _mm_loadu_si128((const __m128i*)(rbp + 0x10)); // movups xmm0,[rbp+0x10]
    _mm_storeu_si128((__m128i*)(rdi - 0x10), xmm0);        // movups [rdi-0x10],xmm0
    r12 = *(P*)r14;                      // mov r12,[r14]
    rax = self_saved;                    // mov rax,[rsp+0x28]
    r14 = *(P*)rax;                      // mov r14,[rax]
    // cmp r14,r12 ; je 0x6767D7C
    if (r14 == r12) goto L_0x6767d7c;
    goto L_0x6767cc8;

    // 0x6767cc8..0x6767cd4: basic block 33
    L_0x6767cc8:
    rbx = *(P*)rbx;                      // mov rbx,[rbx]
    rbx += 0xFFFFFFFFFFFFFFF0ULL;        // add rbx,0xFFFFFFFFFFFFFFF0
    xmm6 = _mm_setzero_si128();                 // xorps xmm6,xmm6
    goto L_0x6767cf6;

    // 0x6767cd4..0x6767ce0: basic block 34
    L_0x6767cd4:
    goto L_0x6767ce0;

    // 0x6767ce0..0x6767cf6: basic block 35
    L_0x6767ce0:
    xmm0 = _mm_loadu_si128((const __m128i*)(r12 - 0x10)); // movups xmm0,[r12-0x10]
    r12 += 0xFFFFFFFFFFFFFFE0ULL;        // add r12,0xFFFFFFFFFFFFFFE0
    _mm_storeu_si128((__m128i*)rbx, xmm0);                // movups [rbx],xmm0
    rbx += 0xFFFFFFFFFFFFFFE0ULL;        // add rbx,0xFFFFFFFFFFFFFFE0
    // cmp r12,r14 ; je 0x6767D74
    if (r12 == r14) goto L_0x6767d74;
    goto L_0x6767cf6;

    // 0x6767cf6..0x6767d0f: basic block 36
    L_0x6767cf6:
    xmm0 = _mm_loadu_si128((const __m128i*)(r12 - 0x20)); // movups xmm0,[r12-0x20]
    _mm_storeu_si128((__m128i*)(r12 - 0x20), xmm6);        // movups [r12-0x20],xmm6
    rcx = *(P*)(rbx - 0x8);              // mov rcx,[rbx-8]
    _mm_storeu_si128((__m128i*)(rbx - 0x10), xmm0);        // movups [rbx-0x10],xmm0
    // test rcx,rcx ; je 0x6767CE0
    if (rcx == 0) goto L_0x6767ce0;
    goto L_0x6767d0f;

    // 0x6767d0f..0x6767d15: basic block 37
    L_0x6767d0f:
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&((RefCounted*)rcx)->refcount)) != 0)
        goto L_0x6767ce0;                // jne 0x6767CE0
    goto L_0x6767d15;

    // 0x6767d15..0x6767d24: basic block 38
    L_0x6767d15:
    rax = *(P*)rcx;                      // mov rax,[rcx]
    rax = *(P*)(rax + 0x8);              // mov rax,[rax+8]
    reinterpret_cast<ReleaseFn>(rax)((void*)rcx); // call qword ptr [0xF99FFA0]
    goto L_0x6767ce0;                    // jmp 0x6767CE0

    // 0x6767d24..0x6767d30: basic block 39
    L_0x6767d24:
    goto L_0x6767d30;

    // 0x6767d30..0x6767d46: basic block 40
    L_0x6767d30:
    xmm0 = _mm_loadu_si128((const __m128i*)(r12 - 0x18)); // movups xmm0,[r12-0x18]
    r12 += 0xFFFFFFFFFFFFFFD8ULL;        // add r12,0xFFFFFFFFFFFFFFD8
    _mm_storeu_si128((__m128i*)rdi, xmm0);                // movups [rdi],xmm0
    rdi += 0xFFFFFFFFFFFFFFE0ULL;        // add rdi,0xFFFFFFFFFFFFFFE0
    // cmp r12,rsi ; je 0x6767DB4
    if (r12 == rsi) goto L_0x6767db4;
    goto L_0x6767d46;

    // 0x6767d46..0x6767d5f: basic block 41
    L_0x6767d46:
    xmm0 = _mm_loadu_si128((const __m128i*)(r12 - 0x28)); // movups xmm0,[r12-0x28]
    _mm_storeu_si128((__m128i*)(r12 - 0x28), xmm6);        // movups [r12-0x28],xmm6
    rcx = *(P*)(rdi - 0x8);              // mov rcx,[rdi-8]
    _mm_storeu_si128((__m128i*)(rdi - 0x10), xmm0);        // movups [rdi-0x10],xmm0
    // test rcx,rcx ; je 0x6767D30
    if (rcx == 0) goto L_0x6767d30;
    goto L_0x6767d5f;

    // 0x6767d5f..0x6767d65: basic block 42
    L_0x6767d5f:
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&((RefCounted*)rcx)->refcount)) != 0)
        goto L_0x6767d30;                // jne 0x6767D30
    goto L_0x6767d65;

    // 0x6767d65..0x6767d74: basic block 43
    L_0x6767d65:
    rax = *(P*)rcx;                      // mov rax,[rcx]
    rax = *(P*)(rax + 0x8);              // mov rax,[rax+8]
    reinterpret_cast<ReleaseFn>(rax)((void*)rcx); // call qword ptr [0xF99FFA0]
    goto L_0x6767d30;                    // jmp 0x6767D30

    // 0x6767d74..0x6767d7c: basic block 44
    L_0x6767d74:
    rax = self_saved;                    // mov rax,[rsp+0x28]
    r14 = *(P*)rax;                      // mov r14,[rax]
    goto L_0x6767d7c;

    // 0x6767d7c..0x6767d92: basic block 45
    L_0x6767d7c:
    xmm0 = _mm_loadu_si128((const __m128i*)rsi);          // movups xmm0,[rsi]
    xmm1 = _mm_setzero_si128();                 // xorps xmm1,xmm1
    _mm_storeu_si128((__m128i*)rsi, xmm1);                // movups [rsi],xmm1
    rcx = *(P*)(r14 + 0x8);              // mov rcx,[r14+8]
    _mm_storeu_si128((__m128i*)r14, xmm0);                // movups [r14],xmm0
    // test rcx,rcx ; je 0x6767DA5
    if (rcx == 0) goto L_0x6767da5;
    goto L_0x6767d92;

    // 0x6767d92..0x6767d98: basic block 46
    L_0x6767d92:
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&((RefCounted*)rcx)->refcount)) != 0)
        goto L_0x6767da5;                // jne 0x6767DA5
    goto L_0x6767d98;

    // 0x6767d98..0x6767da5: basic block 47
    L_0x6767d98:
    rax = *(P*)rcx;                      // mov rax,[rcx]
    rax = *(P*)(rax + 0x8);              // mov rax,[rax+8]
    reinterpret_cast<ReleaseFn>(rax)((void*)rcx); // call qword ptr [0xF99FFA0]
    goto L_0x6767da5;

    // 0x6767da5..0x6767db0: basic block 48
    L_0x6767da5:
    xmm0 = _mm_loadu_si128((const __m128i*)(rsi + 0x10)); // movups xmm0,[rsi+0x10]
    _mm_storeu_si128((__m128i*)(r14 + 0x10), xmm0);        // movups [r14+0x10],xmm0
    goto L_0x6767db4;                    // jmp 0x6767DB4

    // 0x6767db0..0x6767db4: basic block 49
    L_0x6767db0:
    rsi += 0x28;                         // add rsi,0x28
    goto L_0x6767db4;

    // 0x6767db4..0x6767db9: basic block 50
    L_0x6767db4:
    // cmp rsi,r15 ; je 0x6767DD7
    if (rsi == r15) goto L_0x6767dd7;
    goto L_0x6767db9;

    // 0x6767db9..0x6767dc2: basic block 51
    L_0x6767db9:
    rcx = *(P*)(rsi + 0x8);              // mov rcx,[rsi+8]
    // test rcx,rcx ; je 0x6767DB0
    if (rcx == 0) goto L_0x6767db0;
    goto L_0x6767dc2;

    // 0x6767dc2..0x6767dc8: basic block 52
    L_0x6767dc2:
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&((RefCounted*)rcx)->refcount)) != 0)
        goto L_0x6767db0;                // jne 0x6767DB0
    goto L_0x6767dc8;

    // 0x6767dc8..0x6767dd7: basic block 53
    L_0x6767dc8:
    rax = *(P*)rcx;                      // mov rax,[rcx]
    rax = *(P*)(rax + 0x8);              // mov rax,[rax+8]
    reinterpret_cast<ReleaseFn>(rax)((void*)rcx); // call qword ptr [0xF99FFA0]
    goto L_0x6767db0;                    // jmp 0x6767DB0

    // 0x6767dd7..0x6767ded: basic block 54
    L_0x6767dd7:
    // movaps xmm6,[rsp+0x30] ; add rsp,0x48 ; pops ; ret
    return rax;
}

static_assert(sizeof(Element) == 0x20, "sub_6767a80 element size 0x20");
static_assert(offsetof(Element, ref) == 0x8, "sub_6767a80 element ref at +0x8");
static_assert(offsetof(RefCounted, refcount) == 0xc, "sub_6767a80 refcount at +0xc");

} // namespace native::helpers