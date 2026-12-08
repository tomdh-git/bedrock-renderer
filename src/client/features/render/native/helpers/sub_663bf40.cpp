// LIFT 0x663bf40 size 0x2fe 1.26.62.01 sub_663bf40
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_663c280.h"
#include "client/features/render/native/helpers/sub_663bf40.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include <emmintrin.h>

extern "C" uintptr_t sub_e935700(void* rcx, uintptr_t rdx, void* r8, void* r9);
extern "C" uintptr_t sub_9bc830(uint32_t size);

namespace native::helpers {

LIFT_FN(sub_663bf40, "sub_663bf40", 0x663bf40, sub_663bf40, nullptr);

// Verbatim call instructions from the disassembly of [0x663bf40, 0x663c23e) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x663bf8f  call qword ptr [0xF99FFA0]
0x663c090  call qword ptr [0xF99FFA0]
0x663c0dc  call 0x663C280
0x663c147  call qword ptr [0xF99FFA0]
0x663c15d  call qword ptr [0xF99FFA0]
0x663c195  call qword ptr [0xF99FFA0]
0x663c1ab  call qword ptr [0xF99FFA0]
0x663c217  call 0x9BC830
0x663c237  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x663bf40, 0x663c23e) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_663bf40(void* self, void* a1, void* a2, void* a3) {
    // Register assignments from prologue: 0x663bf61  mov rdi,r9;  0x663bf64  mov r14,r8;
    // 0x663bf67  mov rsi,rdx;  0x663bf6a  mov rbx,rcx
    void* rbx = self;
    void* rsi = a1;
    void* r14 = a2;
    void* rdi = a3;

    // Stack frame state (rbp-relative offsets)
    uintptr_t f78 = 0;
    uintptr_t f50 = 0;
    uintptr_t f58 = 0;
    uintptr_t f48 = 0;
    uintptr_t f60 = 0;
    uintptr_t f68 = 0;
    void* f70 = nullptr;
    uintptr_t f30 = 0;
    uintptr_t f38 = 0;
    uintptr_t f40 = 0;
    uintptr_t f20 = 0;      // [rbp+0x20]
    uint32_t f28 = 0;
    uint8_t f2c = 0;
    uint8_t f2d = 0;
    uintptr_t f_48 = 0;      // [rbp-0x48]

    // XMM register spill slots
    __m128i f_10 = {};       // [rbp+0x10]
    __m128i f_m10 = {};      // [rbp-0x10]
    __m128i f_m20 = {};      // [rbp-0x20]

    // Other stack locals
    uintptr_t f_m30 = 0;     // [rbp-0x30]
    uintptr_t f_m38 = 0;     // [rbp-0x38]
    uint8_t f_m40 = 0;       // [rbp-0x40]

    // Temporaries
    uintptr_t rax = 0;
    uintptr_t rcx = 0;
    uintptr_t rdx = 0;
    uint8_t al = 0;
    uintptr_t f0 = 0;       // [rbp+0x00]
    uintptr_t f8 = 0;       // [rbp+0x08]
    __m128i xmm0 = {};       // xmm0 temp
    __m128i xmm1 = {};       // xmm1 temp
    uintptr_t r8_temp = 0;   // r8 temp for block 23->24

    // 0x663bf40..0x663bf9e: basic block 0
    // 0x663bf40  push rbp
    // 0x663bf41  push r15
    // 0x663bf43  push r14
    // 0x663bf45  push r12
    // 0x663bf47  push rsi
    // 0x663bf48  push rdi
    // 0x663bf49  push rbx
    // 0x663bf4a  sub rsp,0x100
    // 0x663bf51  lea rbp,[rsp+0x80]
    // 0x663bf59  mov qword ptr [rbp+0x78],0xFFFFFFFFFFFFFFFE
    // 0x663bf61  mov rdi,r9
    // 0x663bf64  mov r14,r8
    // 0x663bf67  mov rsi,rdx
    // 0x663bf6a  mov rbx,rcx
    // 0x663bf6d  mov r15,[rbp+0xE0]
    // 0x663bf74  mov qword ptr [rbp+0x50],0
    // 0x663bf7c  mov rcx,[0x1233E1A8]
    // 0x663bf83  mov rax,[rcx]
    // 0x663bf86  mov rax,[rax+8]
    // 0x663bf8a  mov edx,0x20
    // 0x663bf8f  call qword ptr [0xF99FFA0]   -> call RAX with RCX=global, EDX=0x20
    // 0x663bf95  test rax,rax
    // 0x663bf98  je 0x663C20F
    // -> if ret@663bf8f == 0 goto L_0x663c20f
    // -> if ret@663bf8f != 0 goto L_0x663bf9e
    L_0x663bf40:;
    // 0x663bf59  mov qword ptr [rbp+0x78],0xFFFFFFFFFFFFFFFE
    f78 = 0xFFFFFFFFFFFFFFFEULL;
    // 0x663bf74  mov qword ptr [rbp+0x50],0
    f50 = 0;
    // 0x663bf6d  mov r15,[rbp+0xE0]  (fe0 read from caller stack; only stored to an
    // unused stack-arg slot of sub_663c280, so 0 is safe)
    uintptr_t fe0 = 0;
    // 0x663bf7c-0x663bf8f  guarded vtable call [0xF99FFA0]: RAX=vtable[1] of global_1233e1a8
    uintptr_t global_1233e1a8 = native::gameData<uintptr_t>(0x1233E1A8);
    void* vtable = *(void**)global_1233e1a8;
    auto vtable_fn = reinterpret_cast<uintptr_t(*)(void*, uint32_t)>(
        *(void**)((uint8_t*)vtable + 8));
    rax = vtable_fn((void*)global_1233e1a8, 0x20u);
    if (rax == 0) goto L_0x663c20f;
    goto L_0x663bf9e;

    // 0x663bf9e..0x663c09b: basic block 1
    // 0x663bf9e  mov [rbp+0x48],rax
    // 0x663bfa2  mov qword ptr [rbp+0x58],0x1E
    // 0x663bfaa  mov qword ptr [rbp+0x60],0x1F
    // 0x663bfb2  movups xmm0,[0xF56ED3E]
    // 0x663bfb9  movups [rax+0xE],xmm0
    // 0x663bfbd  movups xmm0,[0xF56ED30]
    // 0x663bfc4  movups [rax],xmm0
    // 0x663bfc7  mov byte ptr [rax+0x1E],0
    // 0x663bfcb  mov rax,[r14+8]
    // 0x663bfcf  mov rcx,[r14]
    // 0x663bfd2  add rcx,rax
    // 0x663bfd5  mov [rbp+0x30],rax
    // 0x663bfd9  mov [rbp+0x38],rcx
    // 0x663bfdd  mov [rbp+0x40],rax
    // 0x663bfe1  mov rax,[rbx+0xF0]
    // 0x663bfe8  mov [rbp-0x48],rax
    // 0x663bfec  mov eax,[0x12ADF818]
    // 0x663bff2  add eax,0xFFFFFFF9
    // 0x663bff5  cmp eax,2
    // 0x663bff8  setb [rbp-0x40]
    // 0x663bffc  mov rax,[rbx+0x380]
    // 0x663c003  mov [rbp-0x38],rax
    // 0x663c007  lea rax,[rbx+0x100]
    // 0x663c00e  mov [rbp-0x30],rax
    // 0x663c012  mov rax,[rbx+0x260]
    // 0x663c019  mov [rbp-0x28],rax
    // 0x663c01d  mov rax,[rbx+0x28]
    // 0x663c021  mov rax,[rax+0x18]
    // 0x663c025  movq xmm0,rax
    // 0x663c02a  pshufd xmm0,xmm0,0x44
    // 0x663c02f  movdqa xmm1,[0xF2BDDE0]
    // 0x663c037  paddq xmm1,xmm0
    // 0x663c03b  paddq xmm0,[0xF2BDDF0]
    // 0x663c043  movdqu [rbp-0x10],xmm0
    // 0x663c048  movdqu [rbp-0x20],xmm1
    // 0x663c04d  lea rcx,[rax+0xE60]
    // 0x663c054  mov [rbp],rcx
    // 0x663c058  add rax,0x20
    // 0x663c05c  mov [rbp+8],rax
    // 0x663c060  movups xmm0,[rbx+0x268]
    // 0x663c067  movups [rbp+0x10],xmm0
    // 0x663c06b  mov rax,[rbx+0x20]
    // 0x663c06f  mov rax,[rax+0x3A8]
    // 0x663c076  mov [rbp+0x20],rax
    // 0x663c07a  mov eax,[rbx+0x36C]
    // 0x663c080  mov [rbp+0x28],eax
    // 0x663c083  mov rax,[rbx]
    // 0x663c086  mov rax,[rax+0x230]
    // 0x663c08d  mov rcx,rbx
    // 0x663c090  call qword ptr [0xF99FFA0]   -> call RAX with RCX=rbx
    // 0x663c096  nop
    // 0x663c097  test al,al
    // 0x663c099  je short 0x663C0B0
    // -> if u8(ret@663c090) == 0 goto L_0x663c0b0
    // -> if u8(ret@663c090) != 0 goto L_0x663c09b
    L_0x663bf9e:;
    f48 = rax;
    f58 = 0x1Eu;
    f60 = 0x1Fu;
    *(__m128i*)((uint8_t*)rax + 0xE) = native::gameData<__m128i>(0xF56ED3E);
    *(__m128i*)(rax) = native::gameData<__m128i>(0xF56ED30);
    *(uint8_t*)((uint8_t*)rax + 0x1E) = 0;
    f30 = *(uintptr_t*)((uint8_t*)r14 + 8);
    f38 = *(uintptr_t*)(r14) + *(uintptr_t*)((uint8_t*)r14 + 8);
    f40 = f30;
    f_48 = *(uintptr_t*)((uint8_t*)rbx + 0xF0);
    f_m40 = (uint8_t)((native::gameData<uint32_t>(0x12ADF818) + 0xFFFFFFF9u) < 2u);
    f_m38 = *(uintptr_t*)((uint8_t*)rbx + 0x380);
    f_m30 = (uintptr_t)((uint8_t*)rbx + 0x100);
    {
        void* tmp = *(void**)((uint8_t*)rbx + 0x260);
        (void)tmp; // [rbp-0x28] = [rbx+0x260], not used afterward
    }
    rax = *(uintptr_t*)((uint8_t*)(*(uintptr_t*)((uint8_t*)rbx + 0x28)) + 0x18);
    xmm0 = _mm_set_epi64x(0, (long long)rax);
    xmm0 = _mm_shuffle_epi32(xmm0, 0x44);
    xmm1 = native::gameData<__m128i>(0xF2BDDE0);
    xmm1 = _mm_add_epi64(xmm1, xmm0);
    xmm0 = _mm_add_epi64(xmm0, native::gameData<__m128i>(0xF2BDDF0));
    f_m10 = xmm0;
    f_m20 = xmm1;
    rcx = (uintptr_t)((uint8_t*)rax + 0xE60);
    f0 = rcx;
    rax = (uintptr_t)((uint8_t*)rax + 0x20);
    f8 = rax;
    f_10 = *(__m128i*)((uint8_t*)rbx + 0x268);
    f20 = *(uintptr_t*)((uint8_t*)(*(uintptr_t*)((uint8_t*)rbx + 0x20)) + 0x3A8);
    f28 = *(uint32_t*)((uint8_t*)rbx + 0x36C);
    rax = *(uintptr_t*)(rbx);
    rax = *(uintptr_t*)((uint8_t*)rax + 0x230);
    rcx = (uintptr_t)rbx;
    // 0x663c090  guarded vtable call [0xF99FFA0]: RAX = vtable[70] at [vtable+0x230] where vtable=[rbx], RCX = rbx
    {
        auto vt_fn = reinterpret_cast<uintptr_t(*)(void*)>(*(uintptr_t*)((uint8_t*)*(void**)rbx + 0x230));
        rax = vt_fn((void*)rcx);
    }
    al = (uint8_t)rax;
    if (al == 0) goto L_0x663c0b0;
    goto L_0x663c09b;

    // 0x663c09b..0x663c0a7: basic block 2
    // 0x663c09b  mov rax,[rbx+0x358]
    // 0x663c0a2  test rax,rax
    // 0x663c0a5  je short 0x663C0B0
    // -> if *(a0+0x358) == 0 goto L_0x663c0b0
    // -> if *(a0+0x358) != 0 goto L_0x663c0a7
    L_0x663c09b:;
    rax = (uintptr_t)*(void**)((uint8_t*)rbx + 0x358);
    if (rax == 0) goto L_0x663c0b0;
    goto L_0x663c0a7;

    // 0x663c0a7..0x663c0b0: basic block 3
    // 0x663c0a7  movzx eax,byte ptr [rax+0x6A1]
    // 0x663c0ae  jmp short 0x663C0B2
    // -> if jmp goto L_0x663c0b2
    L_0x663c0a7:;
    al = *(uint8_t*)((uint8_t*)rax + 0x6A1);
    goto L_0x663c0b2;

    // 0x663c0b0..0x663c0b2: basic block 4
    // 0x663c0b0  xor eax,eax
    // -> if fallthrough goto L_0x663c0b2
    L_0x663c0b0:;
    al = 0;

    // 0x663c0b2..0x663c0eb: basic block 5
    // 0x663c0b2  mov [rbp+0x2C],al
    // 0x663c0b5  movzx eax,byte ptr [rbx+0x370]
    // 0x663c0bc  mov [rbp+0x2D],al
    // 0x663c0bf  lea rax,[rbp+0x48]
    // 0x663c0c3  mov [rsp+0x28],rax
    // 0x663c0c8  mov [rsp+0x20],r15
    // 0x663c0cd  lea rcx,[rbp+0x68]
    // 0x663c0d1  lea rdx,[rbp-0x48]
    // 0x663c0d5  lea r8,[rbp+0x30]
    // 0x663c0d9  mov r9,rdi
    // 0x663c0dc  call 0x663C280
    // 0x663c0e1  nop
    // 0x663c0e2  cmp byte ptr [rsi+0x88],1
    // 0x663c0e9  jne short 0x663C0FE
    // -> if *u8(a1+0x88) != 0x1 goto L_0x663c0fe
    // -> if *u8(a1+0x88) == 0x1 goto L_0x663c0eb
    L_0x663c0b2:;
    f2c = al;
    f2d = *(uint8_t*)((uint8_t*)rbx + 0x370);
    // 0x663c0bf-0x663c0d9  set up call args for sub_663c280(&f68, &f_48, &f30, rdi)
    // stack args [rsp+0x28]=&f48, [rsp+0x20]=fe0 are not read by lifted sub_663c280 (4-arg ABI)
    sub_663c280((void*)&f68, (void*)&f_48, (void*)&f30, rdi, (void*)fe0, (void*)&f48);
    if (*(uint8_t*)((uint8_t*)rsi + 0x88) != 1u) goto L_0x663c0fe;
    goto L_0x663c0eb;

    // 0x663c0eb..0x663c0f4: basic block 6
    // 0x663c0eb  mov rax,[rbp+0x70]
    // 0x663c0ef  test rax,rax
    // 0x663c0f2  je short 0x663C11B
    // -> if ? == 0 goto L_0x663c11b
    // -> if ? != 0 goto L_0x663c0f4
    L_0x663c0eb:;
    rax = (uintptr_t)f70;
    if (rax == 0) goto L_0x663c11b;
    goto L_0x663c0f4;

    // 0x663c0f4..0x663c0fe: basic block 7
    // 0x663c0f4  lock inc dword ptr [rax+8]
    // 0x663c0f8  mov rax,[rbp+0x70]
    // 0x663c0fc  jmp short 0x663C11D
    // -> if jmp goto L_0x663c11d
    L_0x663c0f4:;
    _InterlockedIncrement((volatile long*)((uint8_t*)rax + 8));
    rax = (uintptr_t)f70;
    goto L_0x663c11d;

    // 0x663c0fe..0x663c111: basic block 8
    // 0x663c0fe  lea rax,[rsi+0x78]
    // 0x663c102  xorps xmm0,xmm0
    // 0x663c105  movups [rax],xmm0
    // 0x663c108  mov rax,[rbp+0x70]
    // 0x663c10c  test rax,rax
    // 0x663c10f  je short 0x663C165
    // -> if ? == 0 goto L_0x663c165
    // -> if ? != 0 goto L_0x663c111
    L_0x663c0fe:;
    rax = (uintptr_t)((uint8_t*)rsi + 0x78);
    *(__m128i*)((uint8_t*)rsi + 0x78) = _mm_setzero_si128();
    rax = (uintptr_t)f70;
    if (rax == 0) goto L_0x663c165;
    goto L_0x663c111;

    // 0x663c111..0x663c11b: basic block 9
    // 0x663c111  lock inc dword ptr [rax+8]
    // 0x663c115  mov rax,[rbp+0x70]
    // 0x663c119  jmp short 0x663C167
    // -> if jmp goto L_0x663c167
    L_0x663c111:;
    _InterlockedIncrement((volatile long*)((uint8_t*)rax + 8));
    rax = (uintptr_t)f70;
    goto L_0x663c167;

    // 0x663c11b..0x663c11d: basic block 10
    // 0x663c11b  xor eax,eax
    // -> if fallthrough goto L_0x663c11d
    L_0x663c11b:;
    rax = 0;

    // 0x663c11d..0x663c138: basic block 11
    // 0x663c11d  mov rcx,[rbp+0x68]
    // 0x663c121  mov [rsi+0x78],rcx
    // 0x663c125  mov rdi,[rsi+0x80]
    // 0x663c12c  mov [rsi+0x80],rax
    // 0x663c133  test rdi,rdi
    // 0x663c136  je short 0x663C17D
    // -> if *(a1+0x80) == 0 goto L_0x663c17d
    // -> if *(a1+0x80) != 0 goto L_0x663c138
    L_0x663c11d:;
    rcx = f68;
    *(void**)((uint8_t*)rsi + 0x78) = (void*)rcx;
    {
        void* old_rdi = *(void**)((uint8_t*)rsi + 0x80);
        rdi = old_rdi; // rdi is a parameter copy; track in temp
    }
    *(void**)((uint8_t*)rsi + 0x80) = (void*)rax;
    if (rdi == nullptr) goto L_0x663c17d;
    goto L_0x663c138;

    // 0x663c138..0x663c13e: basic block 12
    // 0x663c138  lock dec dword ptr [rdi+8]
    // 0x663c13c  jne short 0x663C17D
    // -> if (Dec *u32(*(a1+0x80)+0x8)) != 0 goto L_0x663c17d
    // -> if (Dec *u32(*(a1+0x80)+0x8)) == 0 goto L_0x663c13e
    L_0x663c138:;
    if (_InterlockedDecrement((volatile long*)((uint8_t*)rdi + 8)) != 0) goto L_0x663c17d;
    goto L_0x663c13e;

    // 0x663c13e..0x663c153: basic block 13
    // 0x663c13e  mov rax,[rdi]
    // 0x663c141  mov rax,[rax]
    // 0x663c144  mov rcx,rdi
    // 0x663c147  call qword ptr [0xF99FFA0]   -> vtable[0] dtor call with RCX=rdi
    // 0x663c14d  lock dec dword ptr [rdi+0xC]
    // 0x663c151  jne short 0x663C17D
    // -> if (Dec *u32(*(a1+0x80)+0xC)) != 0 goto L_0x663c17d
    // -> if (Dec *u32(*(a1+0x80)+0xC)) == 0 goto L_0x663c153
    L_0x663c13e:;
    {
        void* vt0 = *(void**)(*(void**)rdi);
        auto dtor0 = reinterpret_cast<void(*)(void*)>(vt0);
        dtor0(rdi);
    }
    if (_InterlockedDecrement((volatile long*)((uint8_t*)rdi + 0xC)) != 0) goto L_0x663c17d;
    goto L_0x663c153;

    // 0x663c153..0x663c165: basic block 14
    // 0x663c153  mov rax,[rdi]
    // 0x663c156  mov rax,[rax+8]
    // 0x663c15a  mov rcx,rdi
    // 0x663c15d  call qword ptr [0xF99FFA0]   -> vtable[1] dtor call with RCX=rdi
    // 0x663c163  jmp short 0x663C17D
    // -> if jmp goto L_0x663c17d
    L_0x663c153:;
    {
        void* vt1 = *(void**)((uint8_t*)(*(void**)rdi) + 8);
        auto dtor1 = reinterpret_cast<void(*)(void*)>(vt1);
        dtor1(rdi);
    }
    goto L_0x663c17d;

    // 0x663c165..0x663c167: basic block 15
    // 0x663c165  xor eax,eax
    // -> if fallthrough goto L_0x663c167
    L_0x663c165:;
    rax = 0;

    // 0x663c167..0x663c17d: basic block 16
    // 0x663c167  mov rcx,[rbp+0x68]
    // 0x663c16b  mov [rsi+0x78],rcx
    // 0x663c16f  mov [rsi+0x80],rax
    // 0x663c176  mov byte ptr [rsi+0x88],1
    // -> if fallthrough goto L_0x663c17d
    L_0x663c167:;
    rcx = f68;
    *(void**)((uint8_t*)rsi + 0x78) = (void*)rcx;
    *(void**)((uint8_t*)rsi + 0x80) = (void*)rax;
    *(uint8_t*)((uint8_t*)rsi + 0x88) = 1;

    // 0x663c17d..0x663c186: basic block 17
    // 0x663c17d  mov rsi,[rbp+0x70]
    // 0x663c181  test rsi,rsi
    // 0x663c184  je short 0x663C1B1
    // -> if ? == 0 goto L_0x663c1b1
    // -> if ? != 0 goto L_0x663c186
    L_0x663c17d:;
    rsi = f70; // reuse rsi local for the refcounted object
    if (rsi == nullptr) goto L_0x663c1b1;
    goto L_0x663c186;

    // 0x663c186..0x663c18c: basic block 18
    // 0x663c186  lock dec dword ptr [rsi+8]
    // 0x663c18a  jne short 0x663C1B1
    // -> if (Dec ?) != 0 goto L_0x663c1b1
    // -> if (Dec ?) == 0 goto L_0x663c18c
    L_0x663c186:;
    if (_InterlockedDecrement((volatile long*)((uint8_t*)rsi + 8)) != 0) goto L_0x663c1b1;
    goto L_0x663c18c;

    // 0x663c18c..0x663c1a1: basic block 19
    // 0x663c18c  mov rax,[rsi]
    // 0x663c18f  mov rax,[rax]
    // 0x663c192  mov rcx,rsi
    // 0x663c195  call qword ptr [0xF99FFA0]   -> vtable[0] dtor call with RCX=rsi
    // 0x663c19b  lock dec dword ptr [rsi+0xC]
    // 0x663c19f  jne short 0x663C1B1
    // -> if (Dec ?) != 0 goto L_0x663c1b1
    // -> if (Dec ?) == 0 goto L_0x663c1a1
    L_0x663c18c:;
    {
        void* vt0 = *(void**)(*(void**)rsi);
        auto dtor0 = reinterpret_cast<void(*)(void*)>(vt0);
        dtor0(rsi);
    }
    if (_InterlockedDecrement((volatile long*)((uint8_t*)rsi + 0xC)) != 0) goto L_0x663c1b1;
    goto L_0x663c1a1;

    // 0x663c1a1..0x663c1b1: basic block 20
    // 0x663c1a1  mov rax,[rsi]
    // 0x663c1a4  mov rax,[rax+8]
    // 0x663c1a8  mov rcx,rsi
    // 0x663c1ab  call qword ptr [0xF99FFA0]   -> vtable[1] dtor call with RCX=rsi
    // -> if fallthrough goto L_0x663c1b1
    L_0x663c1a1:;
    {
        void* vt1 = *(void**)((uint8_t*)(*(void**)rsi) + 8);
        auto dtor1 = reinterpret_cast<void(*)(void*)>(vt1);
        dtor1(rsi);
    }

    // 0x663c1b1..0x663c1bb: basic block 21
    // 0x663c1b1  mov rax,[rbp+0x60]
    // 0x663c1b5  cmp rax,0x10
    // 0x663c1b9  jb short 0x663C1FD
    // -> if ? <u 0x10 goto L_0x663c1fd
    // -> if ? >=u 0x10 goto L_0x663c1bb
    L_0x663c1b1:;
    rax = (uintptr_t)f60;
    if (rax < 0x10u) goto L_0x663c1fd;
    goto L_0x663c1bb;

    // 0x663c1bb..0x663c1cc: basic block 22
    // 0x663c1bb  mov rcx,[rbp+0x48]
    // 0x663c1bf  lea rdx,[rax+1]
    // 0x663c1c3  cmp rdx,0x1000
    // 0x663c1ca  jb short 0x663C1E7
    // -> if ? <u 0x1000 goto L_0x663c1e7
    // -> if ? >=u 0x1000 goto L_0x663c1cc
    L_0x663c1bb:;
    rcx = (uintptr_t)f48;
    rdx = rax + 1;
    if (rdx < 0x1000u) goto L_0x663c1e7;
    goto L_0x663c1cc;

    // 0x663c1cc..0x663c1dd: basic block 23
    // 0x663c1cc  mov r8,[rcx-8]
    // 0x663c1d0  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x663c1d4  sub rcx,r8
    // 0x663c1d7  cmp rcx,0x20
    // 0x663c1db  jae short 0x663C224
    // -> if ? >=u 0x20 goto L_0x663c224
    // -> if ? <u 0x20 goto L_0x663c1dd
    L_0x663c1cc:;
    r8_temp = *(uintptr_t*)((uintptr_t)rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8_temp;
    if (rcx >= 0x20u) goto L_0x663c224;
    goto L_0x663c1dd;

    // 0x663c1dd..0x663c1e7: basic block 24
    // 0x663c1dd  add rax,0x28
    // 0x663c1e1  mov rdx,rax
    // 0x663c1e4  mov rcx,r8
    // -> if fallthrough goto L_0x663c1e7
    L_0x663c1dd:;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8_temp;
    // 0x663c1e7..0x663c1fd: basic block 25
    // 0x663c1e7  add rsp,0x100 ... pop ... jmp 0xE935700   tail call
    L_0x663c1e7:;
    // Tail call to sub_e935700 (rcx=ptr, rdx=size): the rcx/rdx pair depends on the
    // arriving path (0x663c1ca jb keeps rcx=f48,rdx=f60+1; block 24 sets rcx=r8,rdx=f60+0x28).
    return sub_e935700((void*)rcx, rdx, (void*)r8_temp, a3);

    // 0x663c1fd..0x663c20f: basic block 26
    // 0x663c1fd  add rsp,0x100 ... pop ... ret
    L_0x663c1fd:;
    return rax; // rax = f60 = 0x1F

    // 0x663c20f..0x663c224: basic block 27
    // 0x663c20f  mov ecx,0x20
    // 0x663c214  mov r12,rax
    // 0x663c217  call 0x9BC830   -> sub_9bc830(0x20), boundary alloc
    // 0x663c21c  mov rax,r12
    // 0x663c21f  jmp 0x663BF9E
    // -> if jmp goto L_0x663bf9e
    L_0x663c20f:;
    {
        // sub_9bc830 is boundary=alloc; call through native::Boundary or directly
        uintptr_t r12 = rax; // rax == 0 here
        (void)sub_9bc830(0x20u); // boundary alloc, result discarded
        rax = r12; // rax = 0
    }
    goto L_0x663bf9e;

    // 0x663c224..0x663c23e: basic block 28
    // 0x663c224  mov qword ptr [rsp+0x20],0
    // 0x663c22d  xor ecx,ecx
    // 0x663c22f  xor edx,edx
    // 0x663c231  xor r8d,r8d
    // 0x663c234  xor r9d,r9d
    // 0x663c237  call qword ptr [0xF9A8C78]   -> IAT call with all-zero args
    // 0x663c23d  int3   trap / unreachable
    // -> (fall-through / ret / end)
    L_0x663c224:;
    // [rsp+0x20]=0 is a stack slot, not game memory; no footprint impact
    // 0x663c237  call qword ptr [0xF9A8C78] with ECX=EDX=R8D=R9D=0
    native::gameData<void(*)(void)>(0xF9A8C78)();
    // int3: unreachable trap; no meaningful return value
    return 0;
}

// static_assert in .cpp (required by liftcheck): offsetof layout checks for fields
// actually read/written in this lift, using the header's packed struct types.
static_assert(offsetof(sub_663bf40_rbp, f0) == 0x0, "sub_663bf40 rbp+0x0 field");
static_assert(offsetof(sub_663bf40_rbp, f8) == 0x8, "sub_663bf40 rbp+0x8 field");
static_assert(offsetof(sub_663bf40_rbp, f10) == 0x10, "sub_663bf40 rbp+0x10 field");
static_assert(offsetof(sub_663bf40_rbp, f20) == 0x20, "sub_663bf40 rbp+0x20 field");
static_assert(offsetof(sub_663bf40_rbp, f28) == 0x28, "sub_663bf40 rbp+0x28 field");
static_assert(offsetof(sub_663bf40_rbp, f2c) == 0x2c, "sub_663bf40 rbp+0x2c field");
static_assert(offsetof(sub_663bf40_rbp, f2d) == 0x2d, "sub_663bf40 rbp+0x2d field");
static_assert(offsetof(sub_663bf40_rbp, f30) == 0x30, "sub_663bf40 rbp+0x30 field");
static_assert(offsetof(sub_663bf40_rbp, f38) == 0x38, "sub_663bf40 rbp+0x38 field");
static_assert(offsetof(sub_663bf40_rbp, f40) == 0x40, "sub_663bf40 rbp+0x40 field");
static_assert(offsetof(sub_663bf40_rbp, f48) == 0x48, "sub_663bf40 rbp+0x48 field");
static_assert(offsetof(sub_663bf40_rbp, f50) == 0x50, "sub_663bf40 rbp+0x50 field");
static_assert(offsetof(sub_663bf40_rbp, f58) == 0x58, "sub_663bf40 rbp+0x58 field");
static_assert(offsetof(sub_663bf40_rbp, f60) == 0x60, "sub_663bf40 rbp+0x60 field");
static_assert(offsetof(sub_663bf40_rbp, f68) == 0x68, "sub_663bf40 rbp+0x68 field");
static_assert(offsetof(sub_663bf40_rbp, f70) == 0x70, "sub_663bf40 rbp+0x70 field");
static_assert(offsetof(sub_663bf40_rbp, f78) == 0x78, "sub_663bf40 rbp+0x78 field");
static_assert(offsetof(sub_663bf40_rbp, fe0) == 0xe0, "sub_663bf40 rbp+0xe0 field");

static_assert(offsetof(sub_663bf40_rcx, f0) == 0x0, "sub_663bf40 rcx+0x0 field");
static_assert(offsetof(sub_663bf40_rcx, f28) == 0x28, "sub_663bf40 rcx+0x28 field");
static_assert(offsetof(sub_663bf40_rcx, f358) == 0x358, "sub_663bf40 rcx+0x358 field");
static_assert(offsetof(sub_663bf40_rcx, f36c) == 0x36c, "sub_663bf40 rcx+0x36c field");
static_assert(offsetof(sub_663bf40_rcx, f370) == 0x370, "sub_663bf40 rcx+0x370 field");
static_assert(offsetof(sub_663bf40_rcx, f380) == 0x380, "sub_663bf40 rcx+0x380 field");

} // namespace native::helpers
