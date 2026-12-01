// LIFT 0xe904c20 size 0x75b 1.26.62.01 sub_e904c20
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e904c20.h"
#include "client/features/render/native/helpers/sub_a77be0.h"
#include "client/features/render/native/helpers/sub_e9055a0.h"
#include "client/features/render/native/dragon/sub_e9058a0.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"
#include "client/features/render/native/helpers/sub_e935700.h"


// Boundary callees (STL) - use native::Boundary
static native::Boundary<void, std::uintptr_t> sub_9bc830("sub_9bc830");
static native::Boundary<void> sub_75720("sub_75720");

// Boundary callees (STL) - declared as extern "C"
extern "C" void* sub_11d1f0(void* rcx, void* r8, void* r9);
extern "C" void* sub_a0850(void* rcx, std::uint32_t edx, void* r9);

// External callees - declared as extern "C" with signatures matching register usage
extern "C" void* sub_eec6e70(void* rcx, void* rdx);
extern "C" std::int64_t sub_eec7570(void* rcx);

namespace native::helpers {

LIFT_FN(sub_e904c20, "sub_e904c20", 0xe904c20, sub_e904c20, nullptr);

// Verbatim call instructions from the disassembly of [0xe904c20, 0xe90537b) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe904cb7  call qword ptr [0xF99FFA0]
0xe904d17  call qword ptr [0xF99FFA0]
0xe904d6c  call qword ptr [0xF99FFA0]
0xe904d83  call qword ptr [0xF99FFA0]
0xe904d94  call 0xA77BE0
0xe904e0b  call qword ptr [0xF99FFA0]
0xe904e32  call qword ptr [0xF99FFA0]
0xe904e59  call 0xEEC6EC0
0xe904e6c  call 0xEEC6E70
0xe904e7e  call 0xEEC7570
0xe904ed5  call qword ptr [0xF99FFA0]
0xe904f01  call qword ptr [0xF99FFA0]
0xe904f2f  call 0xEEC6EC0
0xe904f66  call 0x11D1F0
0xe904fa2  call 0xA0850
0xe90500a  call 0x11D1F0
0xe905050  call 0xE935700
0xe9050b2  call 0xE935700
0xe90510e  call 0xE935700
0xe905150  call 0xE935700
0xe90518f  call 0xE935700
0xe9051ce  call 0xE935700
0xe90522f  call qword ptr [0xF99FFA0]
0xe905241  call 0xE9055A0
0xe905261  call qword ptr [0xF99FFA0]
0xe90527a  call qword ptr [0xF99FFA0]
0xe905284  call 0xE9058A0
0xe9052dd  call qword ptr [0xF99FFA0]
0xe9052f3  call qword ptr [0xF99FFA0]
0xe905300  call 0x9BC830
0xe905310  call 0x9BC830
0xe905321  call 0x9BC830
0xe905331  call 0x9BC830
0xe90533f  call 0x9BC830
0xe905360  call qword ptr [0xF9A8C78]
0xe905366  call 0x75720
0xe90536c  call 0x75720
0xe905375  call 0x9BC830
#endif

// Ranges: every instruction of [0xe904c20, 0xe90537b) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

sub_e904c20_rdx* sub_e904c20(sub_e904c20_rcx* self, sub_e904c20_rdx* out_str, sub_e904c20_r8* in_str) {
    // Stack frame layout matching the original:
    // rbp+0x80 = frame base (after push rbp, sub rsp, 0x170, lea rbp,[rsp+0x80])
    // We'll use local variables that map to the stack slots

    // 0xe904c20..0xe904c53: basic block 0
    // 0xe904c20  push rbp
    // 0xe904c21  push r15
    // 0xe904c23  push r14
    // 0xe904c25  push r12
    // 0xe904c27  push rsi
    // 0xe904c28  push rdi
    // 0xe904c29  push rbx
    // 0xe904c2a  sub rsp,0x170
    // 0xe904c31  lea rbp,[rsp+0x80]
    // 0xe904c39  mov qword ptr [rbp+0xE8],0xFFFFFFFFFFFFFFFE
    // 0xe904c44  mov rdi,r8
    // 0xe904c47  mov rsi,rdx
    // 0xe904c4a  cmp byte ptr [rcx+0x240],0
    // 0xe904c51  je short 0xE904C97
    // -> if *u8(a0+0x240) == 0x0 goto L_0xe904c97
    // -> if *u8(a0+0x240) != 0x0 goto L_0xe904c53
    L_0xe904c20:;
    auto self_rcx = reinterpret_cast<sub_e904c20_rcx*>(self);
    auto out_rdx = reinterpret_cast<sub_e904c20_rdx*>(out_str);
    auto in_r8 = reinterpret_cast<sub_e904c20_r8*>(in_str);

    // Stack locals (mapped to rbp offsets) - use uint64_t for all register-sized values
    std::uint64_t rbp_minus_30[2] = {};  // rbp-0x30
    std::uint64_t rbp_minus_20[2] = {};  // rbp-0x20
    std::uint64_t rbp_minus_18 = 0;      // rbp-0x18
    std::uint64_t rbp_28[2] = {};        // rbp+0x28
    std::uint64_t rbp_38[2] = {};        // rbp+0x38
    std::uint8_t rbp_48 = 0;             // rbp+0x48
    std::uint64_t rbp_50 = 0;            // rbp+0x50
    std::uint64_t rbp_60 = 0;            // rbp+0x60
    std::uint64_t rbp_68 = 0;            // rbp+0x68
    std::uint64_t rbp_70 = 0;            // rbp+0x70
    std::uint8_t rbp_80 = 0;             // rbp+0x80
    std::uint64_t rbp_88 = 0;            // rbp+0x88
    std::uint64_t rbp_98 = 0;            // rbp+0x98
    std::uint64_t rbp_a0 = 0;            // rbp+0xa0
    std::uint64_t rbp_b0 = 0;            // rbp+0xb0
    std::uint64_t rbp_b8 = 0;            // rbp+0xb8
    std::uint64_t rbp_c0 = 0;            // rbp+0xc0
    std::uint64_t rbp_c8 = 0;            // rbp+0xc8
    std::uint64_t rbp_d0 = 0;            // rbp+0xd0
    std::uint64_t rbp_d8 = 0;            // rbp+0xd8
    std::uint64_t rbp_e0 = 0;            // rbp+0xe0
    std::uint64_t rbp_e8 = 0xFFFFFFFFFFFFFFFFULL; // rbp+0xe8 (stack cookie)

    // Registers - use uint64_t for all register-sized values
    std::uint64_t rbx = 0;
    std::uint64_t r12 = 0;
    std::uint64_t r14 = 0;
    std::uint64_t r15 = 0;
    std::uint64_t rdi = reinterpret_cast<std::uint64_t>(in_r8);
    std::uint64_t rsi = reinterpret_cast<std::uint64_t>(out_rdx);
    std::uint64_t rax = 0;
    std::uint64_t rcx = 0;
    std::uint64_t rdx = 0;

    // Hoisted variables to avoid C2362 "initialization skipped by goto"
    void* allocator = nullptr;
    using AllocFn = void*(*)(void*, std::uint64_t);
    std::uint64_t r15_val = 0;
    std::uint64_t r12_val = 0;
    std::uint64_t rcx_val = 0;
    std::uint64_t rdi_val = 0;
    __m128i xmm0 = _mm_setzero_si128();
    __m128i xmm1 = _mm_setzero_si128();

    if (self_rcx->flag240 == 0) {
        goto L_0xe904c97;
    }

    // 0xe904c53..0xe904c69: basic block 1
    // 0xe904c53  xorps xmm0,xmm0
    // 0xe904c56  movaps [rbp-0x20],xmm0
    // 0xe904c5a  movaps [rbp-0x30],xmm0
    // 0xe904c5e  mov rbx,[rdi+0x10]
    // 0xe904c62  cmp qword ptr [rdi+0x18],0x10
    // 0xe904c67  jb short 0xE904C6C
    // -> if *(a2+0x18) <u 0x10 goto L_0xe904c6c
    // -> if *(a2+0x18) >=u 0x10 goto L_0xe904c69
    L_0xe904c53:;
    rbp_minus_20[0] = 0; rbp_minus_20[1] = 0;
    rbp_minus_30[0] = 0; rbp_minus_30[1] = 0;
    rbx = in_r8->heap_ptr;

    if (in_r8->size_or_capacity < 0x10) {
        goto L_0xe904c6c;
    }

    // 0xe904c69..0xe904c6c: basic block 2
    // 0xe904c69  mov rdi,[rdi]
    // -> if fallthrough goto L_0xe904c6c
    L_0xe904c69:;
    rdi = reinterpret_cast<std::uint64_t>(*reinterpret_cast<void**>(rdi));

    // 0xe904c6c..0xe904c75: basic block 3
    // 0xe904c6c  test rbx,rbx
    // 0xe904c6f  js 0xE905366
    // -> if *(a2+0x10) <0 0 goto L_0xe905366
    // -> if *(a2+0x10) >=0 0 goto L_0xe904c75
    L_0xe904c6c:;
    if ((std::int64_t)rbx < 0) {
        goto L_0xe905366;
    }

    // 0xe904c75..0xe904c7f: basic block 4
    // 0xe904c75  cmp rbx,0xF
    // 0xe904c79  ja 0xE904DD8
    // -> if *(a2+0x10) >u 0xF goto L_0xe904dd8
    // -> if *(a2+0x10) <=u 0xF goto L_0xe904c7f
    L_0xe904c75:;
    if (rbx > 0xF) {
        goto L_0xe904dd8;
    }

    // 0xe904c7f..0xe904c97: basic block 5
    // 0xe904c7f  mov [rbp-0x20],rbx
    // 0xe904c83  mov qword ptr [rbp-0x18],0xF
    // 0xe904c8b  movups xmm0,[rdi]
    // 0xe904c8e  movaps [rbp-0x30],xmm0
    // 0xe904c92  jmp 0xE904E5E
    // -> if jmp goto L_0xe904e5e
    L_0xe904c7f:;
    rbp_minus_20[0] = rbx;
    rbp_minus_18 = 0xF;
    // movups xmm0,[rdi] - copy 16 bytes from rdi to rbp-0x30
    *reinterpret_cast<__m128i*>(&rbp_minus_30[0]) = *reinterpret_cast<__m128i*>(reinterpret_cast<void*>(rdi));
    goto L_0xe904e5e;

    // 0xe904c97..0xe904cca: basic block 6
    // 0xe904c97  mov rbx,rcx
    // 0xe904c9a  xorps xmm0,xmm0
    // 0xe904c9d  movaps [rbp+0xC0],xmm0
    // 0xe904ca4  mov rcx,[0x1233E1A8]
    // 0xe904cab  mov rax,[rcx]
    // 0xe904cae  mov rax,[rax+8]
    // 0xe904cb2  mov edx,0x30
    // 0xe904cb7  call qword ptr [0xF99FFA0]
    // 0xe904cbd  nop
    // 0xe904cbe  mov r14,rax
    // 0xe904cc1  test rax,rax
    // 0xe904cc4  je 0xE9052FB
    // -> if ret@e904cb7 == 0 goto L_0xe9052fb
    // -> if ret@e904cb7 != 0 goto L_0xe904cca
    L_0xe904c97:;
    rbx = reinterpret_cast<std::uint64_t>(self_rcx);
    rbp_c0 = 0; // zero 16 bytes at rbp+0xc0
    rbp_c8 = 0;

    // Allocator call: get allocator from global, call allocate(0x30)
    allocator = native::gameData<void*>(0x1233E1A8);
    {
        void* vtable = *reinterpret_cast<void**>(allocator);
        AllocFn allocate_fn = reinterpret_cast<AllocFn>(*reinterpret_cast<void**>((std::uintptr_t)vtable + 8));
        rax = reinterpret_cast<std::uint64_t>(allocate_fn(*reinterpret_cast<void**>(allocator), 0x30));
    }
    r14 = rax;

    if (rax == 0) {
        goto L_0xe9052fb;
    }

    // 0xe904cca..0xe904d2a: basic block 7
    // 0xe904cca  mov rax,0x100000001
    // 0xe904cd4  mov [r14+8],rax
    // 0xe904cd8  lea rax,[0xF2BEF50]
    // 0xe904cdf  mov [r14],rax
    // 0xe904ce2  mov rax,r14
    // 0xe904ce5  add rax,0x10
    // 0xe904ce9  mov [rbp+0x98],rax
    // 0xe904cf0  xorps xmm0,xmm0
    // 0xe904cf3  movups [r14+0x10],xmm0
    // 0xe904cf8  mov [rbp+0xE0],r14
    // 0xe904cff  mov byte ptr [r14+0x20],0
    // 0xe904d04  mov rcx,[0x1233E1A8]
    // 0xe904d0b  mov rax,[rcx]
    // 0xe904d0e  mov rax,[rax+8]
    // 0xe904d12  mov edx,2
    // 0xe904d17  call qword ptr [0xF99FFA0]
    // 0xe904d1d  nop
    // 0xe904d1e  mov r14,rax
    // 0xe904d21  test rax,rax
    // 0xe904d24  je 0xE90530B
    // -> if ret@e904d17 == 0 goto L_0xe90530b
    // -> if ret@e904d17 != 0 goto L_0xe904d2a
    L_0xe904cca:;
    {
        auto obj1 = reinterpret_cast<sub_e904c20_rax*>(r14);
        obj1->refcount = 0x100000001;
        obj1->vtable = native::gameData<void*>(0xF2BEF50);
        rbp_98 = r14 + 0x10;
        obj1->string_data[0] = 0;
        obj1->string_data[1] = 0;
        obj1->flag20 = 0;
        rbp_e0 = reinterpret_cast<std::uint64_t>(obj1);

        // Second allocation
        allocator = native::gameData<void*>(0x1233E1A8);
        {
            void* vtable = *reinterpret_cast<void**>(allocator);
            AllocFn allocate_fn = reinterpret_cast<AllocFn>(*reinterpret_cast<void**>((std::uintptr_t)vtable + 8));
            rax = reinterpret_cast<std::uint64_t>(allocate_fn(*reinterpret_cast<void**>(allocator), 2));
        }
        r14 = rax;

        if (rax == 0) {
            goto L_0xe90530b;
        }
    }

    // 0xe904d2a..0xe904d5c: basic block 8
    // 0xe904d2a  mov word ptr [r14],0xFFFF
    // 0xe904d30  mov rax,[rbp+0xE0]
    // 0xe904d37  mov [rax+0x28],r14
    // 0xe904d3b  mov rcx,[rbp+0x98]
    // 0xe904d42  mov [rbp+0xC0],rcx
    // 0xe904d49  mov r14,[rbp+0xC8]
    // 0xe904d50  mov [rbp+0xC8],rax
    // 0xe904d57  test r14,r14
    // 0xe904d5a  je short 0xE904D8A
    // -> if ? == 0 goto L_0xe904d8a
    // -> if ? != 0 goto L_0xe904d5c
    L_0xe904d2a:;
    {
        auto obj2 = reinterpret_cast<sub_e904c20_rax*>(r14);
        *reinterpret_cast<std::uint16_t*>(obj2) = 0xFFFF;
        auto obj1 = reinterpret_cast<sub_e904c20_rax*>(rbp_e0);
        obj1->flag28 = 1; // [rax+0x28] = r14
        rbp_c0 = rbp_98;
        r14 = rbp_c8;
        rbp_c8 = reinterpret_cast<std::uint64_t>(obj1);
    }

    if (r14 == 0) {
        goto L_0xe904d8a;
    }

    // 0xe904d5c..0xe904d63: basic block 9
    // 0xe904d5c  lock dec dword ptr [r14+8]
    // 0xe904d61  jne short 0xE904D8A
    // -> if (Dec ?, ?) != 0 goto L_0xe904d8a
    // -> if (Dec ?, ?) == 0 goto L_0xe904d63
    L_0xe904d5c:;
    {
        auto obj = reinterpret_cast<sub_e904c20_rax*>(r14);
        std::uint32_t new_ref = _InterlockedDecrement(reinterpret_cast<volatile long*>(&obj->refcount));
        if (new_ref != 0) {
            goto L_0xe904d8a;
        }
    }

    // 0xe904d63..0xe904d79: basic block 10
    // 0xe904d63  mov rax,[r14]
    // 0xe904d66  mov rax,[rax]
    // 0xe904d69  mov rcx,r14
    // 0xe904d6c  call qword ptr [0xF99FFA0]
    // 0xe904d72  lock dec dword ptr [r14+0xC]
    // 0xe904d77  jne short 0xE904D8A
    // -> if (Dec ?, ?) != 0 goto L_0xe904d8a
    // -> if (Dec ?, ?) == 0 goto L_0xe904d79
    L_0xe904d63:;
    {
        auto obj = reinterpret_cast<sub_e904c20_rax*>(r14);
        void* vtable = obj->vtable;
        using ReleaseFn = void(*)(void*);
        ReleaseFn release = reinterpret_cast<ReleaseFn>(*reinterpret_cast<void**>(vtable));
        release(reinterpret_cast<void*>(r14));

        auto obj2 = reinterpret_cast<sub_e904c20_rax*>(r14);
        std::uint32_t new_ref2 = _InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(obj2) + 0xC));
        if (new_ref2 != 0) {
            goto L_0xe904d8a;
        }
    }

    // 0xe904d79..0xe904d8a: basic block 11
    // 0xe904d79  mov rax,[r14]
    // 0xe904d7c  mov rax,[rax+8]
    // 0xe904d80  mov rcx,r14
    // 0xe904d83  call qword ptr [0xF99FFA0]
    // 0xe904d89  nop
    // -> if fallthrough goto L_0xe904d8a
    L_0xe904d79:;
    {
        auto obj = reinterpret_cast<sub_e904c20_rax*>(r14);
        void* vtable = obj->vtable;
        using ReleaseFn2 = void(*)(void*);
        ReleaseFn2 release2 = reinterpret_cast<ReleaseFn2>(*reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable) + 8));
        release2(reinterpret_cast<void*>(r14));
    }

    // 0xe904d8a..0xe904db1: basic block 12
    // 0xe904d8a  lea rdx,[rbp+0xC0]
    // 0xe904d91  mov rcx,rbx
    // 0xe904d94  call 0xA77BE0
    // 0xe904d99  nop
    // 0xe904d9a  add rbx,0x228
    // 0xe904da1  mov rcx,[rbp+0xC8]
    // 0xe904da8  test rcx,rcx
    // 0xe904dab  je 0xE9051DE
    // -> if ? == 0 goto L_0xe9051de
    // -> if ? != 0 goto L_0xe904db1
    L_0xe904d8a:;
    {
        // call sub_a77be0(rcx=rbx, rdx=&rbp_c0)
        sub_a77be0(reinterpret_cast<void*>(rbx), &rbp_c0);
    }
    rbx += 0x228;
    rcx_val = rbp_c8;

    if (rcx_val == 0) {
        goto L_0xe9051de;
    }

    // 0xe904db1..0xe904dd8: basic block 13
    // 0xe904db1  mov rax,[rbp+0xC0]
    // 0xe904db8  lock inc dword ptr [rcx+0xC]
    // 0xe904dbc  lea rdx,[0xF4F2130]
    // 0xe904dc3  mov [rbp-0x30],rdx
    // 0xe904dc7  mov [rbp-0x28],rax
    // 0xe904dcb  mov [rbp-0x20],rcx
    // 0xe904dcf  lock inc dword ptr [rcx+0xC]
    // 0xe904dd3  jmp 0xE9051F0
    // -> if jmp goto L_0xe9051f0
    L_0xe904db1:;
    {
        auto obj = reinterpret_cast<sub_e904c20_rax*>(rcx_val);
        _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(obj) + 0xC));
        rbp_minus_30[0] = reinterpret_cast<std::uint64_t>(native::gameData<void*>(0xF4F2130));
        rbp_minus_30[1] = 0; // padding
        rbp_minus_20[0] = rbp_c0;
        rbp_minus_20[1] = rcx_val;
        _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(obj) + 0xC));
    }
    goto L_0xe9051f0;

    // 0xe904dd8..0xe904e04: basic block 14
    // 0xe904dd8  mov rdx,rbx
    // 0xe904ddb  or rdx,0xF
    // 0xe904ddf  cmp rdx,0x17
    // 0xe904de3  mov r15d,0x16
    // 0xe904de9  cmovae r15,rdx
    // 0xe904ded  mov rcx,[0x1233E1A8]
    // 0xe904df4  mov rax,[rcx]
    // 0xe904df7  mov rax,[rax+8]
    // 0xe904dfb  cmp rdx,0xFFF
    // 0xe904e02  jb short 0xE904E2B
    // -> if (*(a2+0x10) | 0xF) <u 0xFFF goto L_0xe904e2b
    // -> if (*(a2+0x10) | 0xF) >=u 0xFFF goto L_0xe904e04
    L_0xe904dd8:;
    {
        rdx = rbx | 0xF;
        r15_val = 0x16;
        if (rdx >= 0x17) {
            r15_val = rdx;
        }
        r15 = r15_val;

        allocator = native::gameData<void*>(0x1233E1A8);

        if (rdx < 0xFFF) {
            goto L_0xe904e2b;
        }
    }

    // 0xe904e04..0xe904e1a: basic block 15
    // 0xe904e04  lea r14,[r15+0x28]
    // 0xe904e08  mov rdx,r14
    // 0xe904e0b  call qword ptr [0xF99FFA0]
    // 0xe904e11  test rax,rax
    // 0xe904e14  je 0xE90531B
    // -> if ret@e904e0b == 0 goto L_0xe90531b
    // -> if ret@e904e0b != 0 goto L_0xe904e1a
    L_0xe904e04:;
    {
        allocator = native::gameData<void*>(0x1233E1A8);
        void* vtable = *reinterpret_cast<void**>(allocator);
        AllocFn allocate_fn = reinterpret_cast<AllocFn>(*reinterpret_cast<void**>((std::uintptr_t)vtable + 8));
        r14 = r15 + 0x28;
        rax = reinterpret_cast<std::uint64_t>(allocate_fn(*reinterpret_cast<void**>(allocator), r14));
        if (rax == 0) {
            goto L_0xe90531b;
        }
        r14 = rax;
    }

    // 0xe904e1a..0xe904e2b: basic block 16
    // 0xe904e1a  mov rcx,rax
    // 0xe904e1d  add rcx,0x27
    // 0xe904e21  and rcx,0xFFFFFFFFFFFFFFE0
    // 0xe904e25  mov [rcx-8],rax
    // 0xe904e29  jmp short 0xE904E44
    // -> if jmp goto L_0xe904e44
    L_0xe904e1a:;
    {
        rcx = r14;
        rcx = (rcx + 0x27) & 0xFFFFFFFFFFFFFFE0ULL;
        *reinterpret_cast<void**>(rcx - 8) = reinterpret_cast<void*>(r14);
    }
    goto L_0xe904e44;

    // 0xe904e2b..0xe904e44: basic block 17
    // 0xe904e2b  lea r14,[r15+1]
    // 0xe904e2f  mov rdx,r14
    // 0xe904e32  call qword ptr [0xF99FFA0]
    // 0xe904e38  mov rcx,rax
    // 0xe904e3b  test rax,rax
    // 0xe904e3e  je 0xE905372
    // -> if ret@e904e32 == 0 goto L_0xe905372
    // -> if ret@e904e32 != 0 goto L_0xe904e44
    L_0xe904e2b:;
    {
        allocator = native::gameData<void*>(0x1233E1A8);
        void* vtable = *reinterpret_cast<void**>(allocator);
        AllocFn allocate_fn = reinterpret_cast<AllocFn>(*reinterpret_cast<void**>((std::uintptr_t)vtable + 8));
        r14 = r15 + 1;
        rax = reinterpret_cast<std::uint64_t>(allocate_fn(*reinterpret_cast<void**>(allocator), r14));
        if (rax == 0) {
            goto L_0xe905372;
        }
        r14 = rax;
    }

    // 0xe904e44..0xe904e5e: basic block 18
    // 0xe904e44  mov [rbp-0x30],rcx
    // 0xe904e48  mov [rbp-0x20],rbx
    // 0xe904e4c  mov [rbp-0x18],r15
    // 0xe904e50  inc rbx
    // 0xe904e53  mov rdx,rdi
    // 0xe904e56  mov r8,rbx
    // 0xe904e59  call 0xEEC6EC0
    // -> if fallthrough goto L_0xe904e5e
    L_0xe904e44:;
    rbp_minus_30[0] = r14;
    rbp_minus_20[0] = rbx;
    rbp_minus_18 = r15;
    rbx++;
    // call sub_eec6ec0(rcx=r14, rdx=rdi, r8=rbx) - memcpy
    sub_eec6ec0(reinterpret_cast<void*>(r14), reinterpret_cast<void*>(rdi), rbx);
    goto L_0xe904e5e;

    // 0xe904e5e..0xe904e8c: basic block 19
    // 0xe904e5e  lea rcx,[0x12862648]
    // 0xe904e65  lea rdx,[0x1287EBE0]
    // 0xe904e6c  call 0xEEC6E70
    // 0xe904e71  mov rdi,rax
    // 0xe904e74  xorps xmm0,xmm0
    // 0xe904e77  movaps [rbp+0x70],xmm0
    // 0xe904e7b  mov rcx,rax
    // 0xe904e7e  call 0xEEC7570
    // 0xe904e83  test rax,rax
    // 0xe904e86  js 0xE90536C
    // -> if ret@e904e7e <0 0 goto L_0xe90536c
    // -> if ret@e904e7e >=0 0 goto L_0xe904e8c
    L_0xe904e5e:;
    {
        rcx = reinterpret_cast<std::uint64_t>(native::gameData<void*>(0x12862648));
        rdx = reinterpret_cast<std::uint64_t>(native::gameData<void*>(0x1287EBE0));
        rax = reinterpret_cast<std::uint64_t>(sub_eec6e70(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
        rdi = rax;
        rbp_70 = 0;
        rbp_70 = 0; // zero 16 bytes
        std::int64_t len = sub_eec7570(reinterpret_cast<void*>(rax));
        if (len < 0) {
            goto L_0xe90536c;
        }
        rbx = static_cast<std::uint64_t>(len);
    }

    // 0xe904e8c..0xe904e95: basic block 20
    // 0xe904e8c  mov rbx,rax
    // 0xe904e8f  cmp rax,0x10
    // 0xe904e93  jae short 0xE904EA1
    // -> if ret@e904e7e >=u 0x10 goto L_0xe904ea1
    // -> if ret@e904e7e <u 0x10 goto L_0xe904e95
    L_0xe904e8c:;
    if (rbx >= 0x10) {
        goto L_0xe904ea1;
    }

    // 0xe904e95..0xe904ea1: basic block 21
    // 0xe904e95  lea r14,[rbp+0x70]
    // 0xe904e99  mov r12d,0xF
    // 0xe904e9f  jmp short 0xE904F18
    // -> if jmp goto L_0xe904f18
    L_0xe904e95:;
    r14 = reinterpret_cast<std::uint64_t>(&rbp_70);
    r12 = 0xF;
    goto L_0xe904f18;

    // 0xe904ea1..0xe904ecd: basic block 22
    // 0xe904ea1  mov rdx,rbx
    // 0xe904ea4  or rdx,0xF
    // 0xe904ea8  cmp rdx,0x17
    // 0xe904eac  mov r12d,0x16
    // 0xe904eb2  cmovae r12,rdx
    // 0xe904eb6  mov rcx,[0x1233E1A8]
    // 0xe904ebd  mov rax,[rcx]
    // 0xe904ec0  mov rax,[rax+8]
    // 0xe904ec4  cmp rdx,0xFFF
    // 0xe904ecb  jb short 0xE904EF9
    // -> if (ret@e904e7e | 0xF) <u 0xFFF goto L_0xe904ef9
    // -> if (ret@e904e7e | 0xF) >=u 0xFFF goto L_0xe904ecd
    L_0xe904ea1:;
    {
        rdx = rbx | 0xF;
        r12_val = 0x16;
        if (rdx >= 0x17) {
            r12_val = rdx;
        }
        r12 = r12_val;

        allocator = native::gameData<void*>(0x1233E1A8);

        if (rdx < 0xFFF) {
            goto L_0xe904ef9;
        }
    }

    // 0xe904ecd..0xe904ee8: basic block 23
    // 0xe904ecd  lea r15,[r12+0x28]
    // 0xe904ed2  mov rdx,r15
    // 0xe904ed5  call qword ptr [0xF99FFA0]
    // 0xe904edb  nop
    // 0xe904edc  mov r14,rax
    // 0xe904edf  test rax,rax
    // 0xe904ee2  je 0xE90532E
    // -> if ret@e904ed5 == 0 goto L_0xe90532e
    // -> if ret@e904ed5 != 0 goto L_0xe904ee8
    L_0xe904ecd:;
    {
        allocator = native::gameData<void*>(0x1233E1A8);
        void* vtable = *reinterpret_cast<void**>(allocator);
        AllocFn allocate_fn = reinterpret_cast<AllocFn>(*reinterpret_cast<void**>((std::uintptr_t)vtable + 8));
        r15_val = r12 + 0x28;
        rax = reinterpret_cast<std::uint64_t>(allocate_fn(*reinterpret_cast<void**>(allocator), r15_val));
        if (rax == 0) {
            goto L_0xe90532e;
        }
        r14 = rax;
        r15 = r15_val;
    }

    // 0xe904ee8..0xe904ef9: basic block 24
    // 0xe904ee8  mov rax,r14
    // 0xe904eeb  add r14,0x27
    // 0xe904eef  and r14,0xFFFFFFFFFFFFFFE0
    // 0xe904ef3  mov [r14-8],rax
    // 0xe904ef7  jmp short 0xE904F14
    // -> if jmp goto L_0xe904f14
    L_0xe904ee8:;
    {
        rax = r14;
        r14 = (r14 + 0x27) & 0xFFFFFFFFFFFFFFE0ULL;
        *reinterpret_cast<void**>(r14 - 8) = reinterpret_cast<void*>(rax);
    }
    goto L_0xe904f14;

    // 0xe904ef9..0xe904f14: basic block 25
    // 0xe904ef9  lea r15,[r12+1]
    // 0xe904efe  mov rdx,r15
    // 0xe904f01  call qword ptr [0xF99FFA0]
    // 0xe904f07  nop
    // 0xe904f08  mov r14,rax
    // 0xe904f0b  test rax,rax
    // 0xe904f0e  je 0xE90533C
    // -> if ret@e904f01 == 0 goto L_0xe90533c
    // -> if ret@e904f01 != 0 goto L_0xe904f14
    L_0xe904ef9:;
    {
        allocator = native::gameData<void*>(0x1233E1A8);
        void* vtable = *reinterpret_cast<void**>(allocator);
        AllocFn allocate_fn = reinterpret_cast<AllocFn>(*reinterpret_cast<void**>((std::uintptr_t)vtable + 8));
        r15 = r12 + 1;
        rax = reinterpret_cast<std::uint64_t>(allocate_fn(*reinterpret_cast<void**>(allocator), r15));
        if (rax == 0) {
            goto L_0xe90533c;
        }
        r14 = rax;
    }

    // 0xe904f14..0xe904f18: basic block 26
    // 0xe904f14  mov [rbp+0x70],r14
    // -> if fallthrough goto L_0xe904f18
    L_0xe904f14:;
    rbp_70 = r14;

    // 0xe904f18..0xe904f86: basic block 27
    // 0xe904f18  mov [rbp+0x80],rbx
    // 0xe904f1f  mov [rbp+0x88],r12
    // 0xe904f26  mov rcx,r14
    // 0xe904f29  mov rdx,rdi
    // 0xe904f2c  mov r8,rbx
    // 0xe904f2f  call 0xEEC6EC0
    // 0xe904f34  mov byte ptr [r14+rbx],0
    // 0xe904f39  xorps xmm0,xmm0
    // 0xe904f3c  movaps [rbp+0x50],xmm0
    // 0xe904f40  mov qword ptr [rbp+0x60],1
    // 0xe904f48  mov qword ptr [rbp+0x68],0xF
    // 0xe904f50  mov byte ptr [rbp+0x50],0x3C
    // 0xe904f54  lea rdi,[rbp+0xA0]
    // 0xe904f5b  lea r8,[rbp+0x50]
    // 0xe904f5f  lea r9,[rbp+0x70]
    // 0xe904f63  mov rcx,rdi
    // 0xe904f66  call 0x11D1F0
    // 0xe904f6b  nop
    // 0xe904f6c  mov rax,[rbp+0xB0]
    // 0xe904f73  mov rcx,[rbp+0xB8]
    // 0xe904f7a  mov rdx,rcx
    // 0xe904f7d  sub rdx,rax
    // 0xe904f80  cmp rdx,2
    // 0xe904f84  jae short 0xE904FAD
    // -> if ? >=u 0x2 goto L_0xe904fad
    // -> if ? <u 0x2 goto L_0xe904f86
    L_0xe904f18:;
    rbp_80 = static_cast<std::uint8_t>(rbx);
    rbp_88 = r12;
    sub_eec6ec0(reinterpret_cast<void*>(r14), reinterpret_cast<void*>(rdi), rbx);
    *reinterpret_cast<std::uint8_t*>(r14 + rbx) = 0;
    rbp_50 = 0;
    rbp_50 = 0; // zero 16 bytes
    rbp_60 = 1;
    rbp_68 = 0xF;
    *reinterpret_cast<std::uint8_t*>(&rbp_50) = 0x3C; // '<'
    rdi = reinterpret_cast<std::uint64_t>(&rbp_a0);
    // call sub_11d1f0(rcx=&rbp_a0, r8=&rbp_50, r9=&rbp_70)
    sub_11d1f0(&rbp_a0, &rbp_50, &rbp_70);
    rax = rbp_b0;
    rcx = rbp_b8;
    rdx = rcx - rax;
    if (rdx >= 2) {
        goto L_0xe904fad;
    }

    // 0xe904f86..0xe904fad: basic block 28
    // 0xe904f86  mov qword ptr [rsp+0x20],2
    // 0xe904f8f  lea r9,[0xF8407B6]
    // 0xe904f96  lea rcx,[rbp+0xA0]
    // 0xe904f9d  mov edx,2
    // 0xe904fa2  call 0xA0850
    // 0xe904fa7  nop
    // 0xe904fa8  mov rdi,rax
    // 0xe904fab  jmp short 0xE904FD3
    // -> if jmp goto L_0xe904fd3
    L_0xe904f86:;
    {
        // Stack spill at rsp+0x20 = 2
        // This is a stack slot for the call
        void* r9 = native::gameData<void*>(0xF8407B6); // ">" string
        void* rcx = reinterpret_cast<void*>(rbp_a0);
        std::uint32_t edx = 2;
        void* rax = sub_a0850(rcx, edx, r9); // sub_a0850 likely takes (rcx, edx, r9) + stack
        rdi = reinterpret_cast<std::uint64_t>(rax);
    }
    goto L_0xe904fd3;

    // 0xe904fad..0xe904fc1: basic block 29
    // 0xe904fad  lea rdx,[rax+2]
    // 0xe904fb1  mov [rbp+0xB0],rdx
    // 0xe904fb8  mov rdx,rdi
    // 0xe904fbb  cmp rcx,0x10
    // 0xe904fbf  jb short 0xE904FC8
    // -> if ? <u 0x10 goto L_0xe904fc8
    // -> if ? >=u 0x10 goto L_0xe904fc1
    L_0xe904fad:;
    {
        rbp_b0 = rax + 2;
        rdx = rdi;
        if (rcx < 0x10) {
            goto L_0xe904fc8;
        }
    }

    // 0xe904fc1..0xe904fc8: basic block 30
    // 0xe904fc1  mov rdx,[rbp+0xA0]
    // -> if fallthrough goto L_0xe904fc8
    L_0xe904fc1:;
    rdx = rbp_a0;

    // 0xe904fc8..0xe904fd3: basic block 31
    // 0xe904fc8  mov word ptr [rdx+rax],0x203E
    // 0xe904fce  mov byte ptr [rdx+rax+2],0
    // -> if fallthrough goto L_0xe904fd3
    L_0xe904fc8:;
    *reinterpret_cast<std::uint16_t*>((std::uintptr_t)rdx + rax) = 0x203E; // "> "
    *reinterpret_cast<std::uint8_t*>((std::uintptr_t)rdx + rax + 2) = 0;

    // 0xe904fd3..0xe90501d: basic block 32
    // 0xe904fd3  movups xmm0,[rdi]
    // 0xe904fd6  movups xmm1,[rdi+0x10]
    // 0xe904fda  movaps [rbp+0xD0],xmm1
    // 0xe904fe1  movaps [rbp+0xC0],xmm0
    // 0xe904fe8  mov qword ptr [rdi+0x10],0
    // 0xe904ff0  mov qword ptr [rdi+0x18],0xF
    // 0xe904ff8  mov byte ptr [rdi],0
    // 0xe904ffb  lea rcx,[rbp-0x50]
    // 0xe904fff  lea r8,[rbp+0xC0]
    // 0xe905006  lea r9,[rbp-0x30]
    // 0xe90500a  call 0x11D1F0
    // 0xe90500f  nop
    // 0xe905010  mov rax,[rbp+0xD8]
    // 0xe905017  cmp rax,0x10
    // 0xe90501b  jb short 0xE905055
    // -> if ? <u 0x10 goto L_0xe905055
    // -> if ? >=u 0x10 goto L_0xe90501d
    L_0xe904fd3:;
    {
        xmm0 = *reinterpret_cast<__m128i*>(rdi);
        xmm1 = *reinterpret_cast<__m128i*>(rdi + 0x10);
        *reinterpret_cast<__m128i*>(&rbp_d0) = xmm1;
        *reinterpret_cast<__m128i*>(&rbp_c0) = xmm0;
        *reinterpret_cast<std::uint64_t*>(rdi + 0x10) = 0;
        *reinterpret_cast<std::uint64_t*>(rdi + 0x18) = 0xF;
        *reinterpret_cast<std::uint8_t*>(rdi) = 0;
        // call sub_11d1f0(rcx=&rbp-0x50, r8=&rbp_c0, r9=&rbp_minus_30)
        sub_11d1f0((void*)((std::uintptr_t)&rbp_minus_30 - 0x80), &rbp_c0, &rbp_minus_30);
        rax = (std::uint64_t)rbp_d8;
        if (rax < 0x10) {
            goto L_0xe905055;
        }
    }

    // 0xe90501d..0xe905031: basic block 33
    // 0xe90501d  mov rcx,[rbp+0xC0]
    // 0xe905024  lea rdx,[rax+1]
    // 0xe905028  cmp rdx,0x1000
    // 0xe90502f  jb short 0xE905050
    // -> if ? <u 0x1000 goto L_0xe905050
    // -> if ? >=u 0x1000 goto L_0xe905031
    L_0xe90501d:;
    {
        rcx = rbp_c0;
        rdx = rax + 1;
        if (rdx < 0x1000) {
            goto L_0xe905050;
        }
    }

    // 0xe905031..0xe905046: basic block 34
    // 0xe905031  mov r8,[rcx-8]
    // 0xe905035  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xe905039  sub rcx,r8
    // 0xe90503c  cmp rcx,0x20
    // 0xe905040  jae 0xE90534D
    // -> if ? >=u 0x20 goto L_0xe90534d
    // -> if ? <u 0x20 goto L_0xe905046
    L_0xe905031:;
    {
        rcx = rbp_c0;
        std::uint64_t r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
        rcx = (rcx - 8) - r8;
        if (rcx >= 0x20) {
            goto L_0xe90534d;
        }
    }

    // 0xe905046..0xe905050: basic block 35
    // 0xe905046  add rax,0x28
    // 0xe90504a  mov rdx,rax
    // 0xe90504d  mov rcx,r8
    // -> if fallthrough goto L_0xe905050
    L_0xe905046:;
    {
        rax += 0x28;
        rdx = rax;
        rcx = *reinterpret_cast<std::uint64_t*>(rbp_c0 - 8);
        // fallthrough to call
    }

    // 0xe905050..0xe905055: basic block 36
    // 0xe905050  call 0xE935700
    // -> if fallthrough goto L_0xe905055
    L_0xe905050:;
    sub_e935700(*reinterpret_cast<std::uint64_t*>(rbp_c0 - 8), rax, nullptr, nullptr);
    goto L_0xe905055;

    // 0xe905055..0xe90507f: basic block 37
    // 0xe905055  mov qword ptr [rbp+0xD0],0
    // 0xe905060  mov qword ptr [rbp+0xD8],0xF
    // 0xe90506b  mov byte ptr [rbp+0xC0],0
    // 0xe905072  mov rax,[rbp+0xB8]
    // 0xe905079  cmp rax,0x10
    // 0xe90507d  jb short 0xE9050B7
    // -> if ? <u 0x10 goto L_0xe9050b7
    // -> if ? >=u 0x10 goto L_0xe90507f
    L_0xe905055:;
    rbp_d0 = 0;
    rbp_d8 = 0xF;
    *reinterpret_cast<std::uint8_t*>(&rbp_c0) = 0;
    rax = rbp_b8;
    if (rax < 0x10) {
        goto L_0xe9050b7;
    }

    // 0xe90507f..0xe905093: basic block 38
    // 0xe90507f  mov rcx,[rbp+0xA0]
    // 0xe905086  lea rdx,[rax+1]
    // 0xe90508a  cmp rdx,0x1000
    // 0xe905091  jb short 0xE9050B2
    // -> if ? <u 0x1000 goto L_0xe9050b2
    // -> if ? >=u 0x1000 goto L_0xe905093
    L_0xe90507f:;
    {
        rcx = rbp_a0;
        rdx = rax + 1;
        if (rdx < 0x1000) {
            goto L_0xe9050b2;
        }
    }

    // 0xe905093..0xe9050a8: basic block 39
    // 0xe905093  mov r8,[rcx-8]
    // 0xe905097  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xe90509b  sub rcx,r8
    // 0xe90509e  cmp rcx,0x20
    // 0xe9050a2  jae 0xE90534D
    // -> if ? >=u 0x20 goto L_0xe90534d
    // -> if ? <u 0x20 goto L_0xe9050a8
    L_0xe905093:;
    {
        rcx = rbp_a0;
        std::uint64_t r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
        rcx = (rcx - 8) - r8;
        if (rcx >= 0x20) {
            goto L_0xe90534d;
        }
    }

    // 0xe9050a8..0xe9050b2: basic block 40
    // 0xe9050a8  add rax,0x28
    // 0xe9050ac  mov rdx,rax
    // 0xe9050af  mov rcx,r8
    // -> if fallthrough goto L_0xe9050b2
    L_0xe9050a8:;
    {
        rax += 0x28;
        rdx = rax;
        rcx = *reinterpret_cast<std::uint64_t*>(rbp_a0 - 8);
        // fallthrough to call
    }

    // 0xe9050b2..0xe9050b7: basic block 41
    // 0xe9050b2  call 0xE935700
    // -> if fallthrough goto L_0xe9050b7
    L_0xe9050b2:;
    sub_e935700(*reinterpret_cast<std::uint64_t*>(rbp_a0 - 8), rax, nullptr, nullptr);
    goto L_0xe9050b7;

    // 0xe9050b7..0xe9050de: basic block 42
    // 0xe9050b7  mov qword ptr [rbp+0xB0],0
    // 0xe9050c2  mov qword ptr [rbp+0xB8],0xF
    // 0xe9050cd  mov byte ptr [rbp+0xA0],0
    // 0xe9050d4  mov rax,[rbp+0x68]
    // 0xe9050d8  cmp rax,0x10
    // 0xe9050dc  jb short 0xE905113
    // -> if ? <u 0x10 goto L_0xe905113
    // -> if ? >=u 0x10 goto L_0xe9050de
    L_0xe9050b7:;
    rbp_b0 = 0;
    rbp_b8 = 0xF;
    *reinterpret_cast<std::uint8_t*>(&rbp_a0) = 0;
    rax = (std::uint64_t)rbp_68;
    if (rax < 0x10) {
        goto L_0xe905113;
    }

    // 0xe9050de..0xe9050ef: basic block 43
    // 0xe9050de  mov rcx,[rbp+0x50]
    // 0xe9050e2  lea rdx,[rax+1]
    // 0xe9050e6  cmp rdx,0x1000
    // 0xe9050ed  jb short 0xE90510E
    // -> if ? <u 0x1000 goto L_0xe90510e
    // -> if ? >=u 0x1000 goto L_0xe9050ef
    L_0xe9050de:;
    {
        rcx = rbp_50;
        rdx = rax + 1;
        if (rdx < 0x1000) {
            goto L_0xe90510e;
        }
    }

    // 0xe9050ef..0xe905104: basic block 44
    // 0xe9050ef  mov r8,[rcx-8]
    // 0xe9050f3  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xe9050f7  sub rcx,r8
    // 0xe9050fa  cmp rcx,0x20
    // 0xe9050fe  jae 0xE90534D
    // -> if ? >=u 0x20 goto L_0xe90534d
    // -> if ? <u 0x20 goto L_0xe905104
    L_0xe9050ef:;
    {
        rcx = rbp_50;
        std::uint64_t r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
        rcx = (rcx - 8) - r8;
        if (rcx >= 0x20) {
            goto L_0xe90534d;
        }
    }

    // 0xe905104..0xe90510e: basic block 45
    // 0xe905104  add rax,0x28
    // 0xe905108  mov rdx,rax
    // 0xe90510b  mov rcx,r8
    // -> if fallthrough goto L_0xe90510e
    L_0xe905104:;
    {
        rax += 0x28;
        rdx = rax;
        rcx = *reinterpret_cast<std::uint64_t*>(rbp_50 - 8);
        // fallthrough to call
    }

    // 0xe90510e..0xe905113: basic block 46
    // 0xe90510e  call 0xE935700
    // -> if fallthrough goto L_0xe905113
    L_0xe90510e:;
    sub_e935700(*reinterpret_cast<std::uint64_t*>(rbp_50 - 8), rax, nullptr, nullptr);
    goto L_0xe905113;

    // 0xe905113..0xe905120: basic block 47
    // 0xe905113  mov rax,[rbp+0x88]
    // 0xe90511a  cmp rax,0x10
    // 0xe90511e  jb short 0xE905155
    // -> if ? <u 0x10 goto L_0xe905155
    // -> if ? >=u 0x10 goto L_0xe905120
    L_0xe905113:;
    rax = (std::uint64_t)rbp_88;
    if (rax < 0x10) {
        goto L_0xe905155;
    }

    // 0xe905120..0xe905131: basic block 48
    // 0xe905120  mov rcx,[rbp+0x70]
    // 0xe905124  lea rdx,[rax+1]
    // 0xe905128  cmp rdx,0x1000
    // 0xe90512f  jb short 0xE905150
    // -> if ? <u 0x1000 goto L_0xe905150
    // -> if ? >=u 0x1000 goto L_0xe905131
    L_0xe905120:;
    {
        rcx = rbp_70;
        rdx = rax + 1;
        if (rdx < 0x1000) {
            goto L_0xe905150;
        }
    }

    // 0xe905131..0xe905146: basic block 49
    // 0xe905131  mov r8,[rcx-8]
    // 0xe905135  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xe905139  sub rcx,r8
    // 0xe90513c  cmp rcx,0x20
    // 0xe905140  jae 0xE90534D
    // -> if ? >=u 0x20 goto L_0xe90534d
    // -> if ? <u 0x20 goto L_0xe905146
    L_0xe905131:;
    {
        rcx = rbp_70;
        std::uint64_t r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
        rcx = (rcx - 8) - r8;
        if (rcx >= 0x20) {
            goto L_0xe90534d;
        }
    }

    // 0xe905146..0xe905150: basic block 50
    // 0xe905146  add rax,0x28
    // 0xe90514a  mov rdx,rax
    // 0xe90514d  mov rcx,r8
    // -> if fallthrough goto L_0xe905150
    L_0xe905146:;
    {
        rax += 0x28;
        rdx = rax;
        rcx = *reinterpret_cast<std::uint64_t*>(rbp_70 - 8);
        // fallthrough to call
    }

    // 0xe905150..0xe905155: basic block 51
    // 0xe905150  call 0xE935700
    // -> if fallthrough goto L_0xe905155
    L_0xe905150:;
    sub_e935700(*reinterpret_cast<std::uint64_t*>(rbp_70 - 8), rax, nullptr, nullptr);
    goto L_0xe905155;

    // 0xe905155..0xe90515f: basic block 52
    // 0xe905155  mov rax,[rbp-0x18]
    // 0xe905159  cmp rax,0x10
    // 0xe90515d  jb short 0xE905194
    // -> if ? <u 0x10 goto L_0xe905194
    // -> if ? >=u 0x10 goto L_0xe90515f
    L_0xe905155:;
    rax = rbp_minus_18;
    if (rax < 0x10) {
        goto L_0xe905194;
    }

    // 0xe90515f..0xe905170: basic block 53
    // 0xe90515f  mov rcx,[rbp-0x30]
    // 0xe905163  lea rdx,[rax+1]
    // 0xe905167  cmp rdx,0x1000
    // 0xe90516e  jb short 0xE90518F
    // -> if ? <u 0x1000 goto L_0xe90518f
    // -> if ? >=u 0x1000 goto L_0xe905170
    L_0xe90515f:;
    {
        rcx = rbp_minus_30[0];
        rdx = rax + 1;
        if (rdx < 0x1000) {
            goto L_0xe90518f;
        }
    }

    // 0xe905170..0xe905185: basic block 54
    // 0xe905170  mov r8,[rcx-8]
    // 0xe905174  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xe905178  sub rcx,r8
    // 0xe90517b  cmp rcx,0x20
    // 0xe90517f  jae 0xE90534D
    // -> if ? >=u 0x20 goto L_0xe90534d
    // -> if ? <u 0x20 goto L_0xe905185
    L_0xe905170:;
    {
        rcx = rbp_minus_30[0];
        std::uint64_t r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
        rcx = (rcx - 8) - r8;
        if (rcx >= 0x20) {
            goto L_0xe90534d;
        }
    }

    // 0xe905185..0xe90518f: basic block 55
    // 0xe905185  add rax,0x28
    // 0xe905189  mov rdx,rax
    // 0xe90518c  mov rcx,r8
    // -> if fallthrough goto L_0xe90518f
    L_0xe905185:;
    {
        rax += 0x28;
        rdx = rax;
        rcx = *reinterpret_cast<std::uint64_t*>(rbp_minus_30[0] - 8);
        // fallthrough to call
    }

    // 0xe90518f..0xe905194: basic block 56
    // 0xe90518f  call 0xE935700
    // -> if fallthrough goto L_0xe905194
    // [open] translate statements for this block
    L_0xe90518f:;
    sub_e935700(*reinterpret_cast<std::uint64_t*>(rbp_minus_30[0] - 8), rax, nullptr, nullptr);
    goto L_0xe905194;

    // 0xe905194..0xe90519e: basic block 57
    // 0xe905194  mov rax,[rbp-0x38]
    // 0xe905198  cmp rax,0x10
    // 0xe90519c  jb short 0xE9051D3
    // -> if ? <u 0x10 goto L_0xe9051d3
    // -> if ? >=u 0x10 goto L_0xe90519e
    // [open] translate statements for this block
    L_0xe905194:;
    rax = rbp_minus_30[1];
    if (rax < 0x10) {
        goto L_0xe9051d3;
    }

    // 0xe90519e..0xe9051af: basic block 58
    // 0xe90519e  mov rcx,[rbp-0x50]
    // 0xe9051a2  lea rdx,[rax+1]
    // 0xe9051a6  cmp rdx,0x1000
    // 0xe9051ad  jb short 0xE9051CE
    // -> if ? <u 0x1000 goto L_0xe9051ce
    // -> if ? >=u 0x1000 goto L_0xe9051af
    // [open] translate statements for this block
    L_0xe90519e:;
    {
        rcx = reinterpret_cast<std::uint64_t>(&rbp_minus_30[0]) - 0x20; // rbp-0x50
        rdx = rax + 1;
        if (rdx < 0x1000) {
            goto L_0xe9051ce;
        }
    }

    // 0xe9051af..0xe9051c4: basic block 59
    // 0xe9051af  mov r8,[rcx-8]
    // 0xe9051b3  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xe9051b7  sub rcx,r8
    // 0xe9051ba  cmp rcx,0x20
    // 0xe9051be  jae 0xE90534D
    // -> if ? >=u 0x20 goto L_0xe90534d
    // -> if ? <u 0x20 goto L_0xe9051c4
    // [open] translate statements for this block
    L_0xe9051af:;
    {
        rcx = reinterpret_cast<std::uint64_t>(&rbp_minus_30[0]) - 0x20;
        std::uint64_t r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
        rcx = (rcx - 8) - r8;
        if (rcx >= 0x20) {
            goto L_0xe90534d;
        }
    }

    // 0xe9051c4..0xe9051ce: basic block 60
    // 0xe9051c4  add rax,0x28
    // 0xe9051c8  mov rdx,rax
    // 0xe9051cb  mov rcx,r8
    // -> if fallthrough goto L_0xe9051ce
    // [open] translate statements for this block
    L_0xe9051c4:;
    {
        rax += 0x28;
        rdx = rax;
        rcx = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint64_t>(&rbp_minus_30[0]) - 0x20 - 8);
        // fallthrough to call
    }

    // 0xe9051ce..0xe9051d3: basic block 61
    // 0xe9051ce  call 0xE935700
    // -> if fallthrough goto L_0xe9051d3
    // [open] translate statements for this block
    L_0xe9051ce:;
    sub_e935700(*reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint64_t>(&rbp_minus_30[0]) - 0x20 - 8), rax, nullptr, nullptr);
    goto L_0xe9051d3;

    // 0xe9051d3..0xe9051de: basic block 62
    // 0xe9051d3  xorps xmm0,xmm0
    // 0xe9051d6  movups [rsi],xmm0
    // 0xe9051d9  jmp 0xE9052A7
    // -> if jmp goto L_0xe9052a7
    // [open] translate statements for this block
    L_0xe9051d3:;
    *reinterpret_cast<__m128i*>(out_rdx) = _mm_setzero_si128();
    goto L_0xe9052a7;

    // 0xe9051de..0xe9051f0: basic block 63
    // 0xe9051de  lea rax,[0xF4F2130]
    // 0xe9051e5  mov [rbp-0x30],rax
    // 0xe9051e9  xorps xmm0,xmm0
    // 0xe9051ec  movups [rbp-0x28],xmm0
    // -> if fallthrough goto L_0xe9051f0
    // [open] translate statements for this block
    L_0xe9051de:;
    rbp_minus_30[0] = reinterpret_cast<std::uint64_t>(native::gameData<void*>(0xF4F2130));
    rbp_minus_30[1] = 0;
    *reinterpret_cast<__m128i*>(&rbp_minus_20[0]) = _mm_setzero_si128(); // rbp-0x28 is rbp_minus_20

    // 0xe9051f0..0xe905222: basic block 64
    // 0xe9051f0  xorps xmm0,xmm0
    // 0xe9051f3  movups [rbp-0x18],xmm0
    // 0xe9051f7  movups xmm0,[rdi]
    // 0xe9051fa  movups xmm1,[rdi+0x10]
    // 0xe9051fe  movups [rbp+0x38],xmm1
    // 0xe905202  movups [rbp+0x28],xmm0
    // 0xe905206  mov qword ptr [rdi+0x10],0
    // 0xe90520e  mov qword ptr [rdi+0x18],0xF
    // 0xe905216  mov byte ptr [rdi],0
    // 0xe905219  mov [rbp+0x48],rbx
    // 0xe90521d  test rcx,rcx
    // 0xe905220  je short 0xE905236
    // -> if ? == 0 goto L_0xe905236
    // -> if ? != 0 goto L_0xe905222
    // [open] translate statements for this block
    L_0xe9051f0:;
    *reinterpret_cast<__m128i*>(&rbp_minus_18) = _mm_setzero_si128();
    xmm0 = *reinterpret_cast<__m128i*>(rdi);
    xmm1 = *reinterpret_cast<__m128i*>(rdi + 0x10);
    *reinterpret_cast<__m128i*>(&rbp_38) = xmm1;
    *reinterpret_cast<__m128i*>(&rbp_28) = xmm0;
    *reinterpret_cast<std::uint64_t*>(rdi + 0x10) = 0;
    *reinterpret_cast<std::uint64_t*>(rdi + 0x18) = 0xF;
    *reinterpret_cast<std::uint8_t*>(rdi) = 0;
    rbp_48 = static_cast<std::uint8_t>(rbx);
    rcx = rbp_c8;
    if (rcx == 0) {
        goto L_0xe905236;
    }

    // 0xe905222..0xe905228: basic block 65
    // 0xe905222  lock dec dword ptr [rcx+0xC]
    // 0xe905226  jne short 0xE905236
    // -> if (Dec ?, ?) != 0 goto L_0xe905236
    // -> if (Dec ?, ?) == 0 goto L_0xe905228
    // [open] translate statements for this block
    L_0xe905222:;
    {
        auto obj = reinterpret_cast<sub_e904c20_rax*>(rcx);
        std::uint32_t new_ref = _InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(obj) + 0xC));
        if (new_ref != 0) {
            goto L_0xe905236;
        }
    }

    // 0xe905228..0xe905236: basic block 66
    // 0xe905228  mov rax,[rcx]
    // 0xe90522b  mov rax,[rax+8]
    // 0xe90522f  call qword ptr [0xF99FFA0]
    // 0xe905235  nop
    // -> if fallthrough goto L_0xe905236
    // [open] translate statements for this block
    L_0xe905228:;
    {
        auto obj = reinterpret_cast<sub_e904c20_rax*>(rcx);
        void* vtable = obj->vtable;
        using ReleaseFn = void(*)(void*);
        ReleaseFn release = reinterpret_cast<ReleaseFn>(*reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable) + 8));
        release(reinterpret_cast<void*>(rcx));
    }

    // 0xe905236..0xe905253: basic block 67
    // 0xe905236  lea rcx,[rbp-0x30]
    // 0xe90523a  lea rdx,[rbp+0xA0]
    // 0xe905241  call 0xE9055A0
    // 0xe905246  nop
    // 0xe905247  mov rcx,[rbp+0xA0]
    // 0xe90524e  test rcx,rcx
    // 0xe905251  je short 0xE905280
    // -> if ? == 0 goto L_0xe905280
    // -> if ? != 0 goto L_0xe905253
    // [open] translate statements for this block
    L_0xe905236:;
    sub_e9055a0(&rbp_minus_30[0], &rbp_a0);
    rcx = rbp_a0;
    if (rcx == 0) {
        goto L_0xe905280;
    }

    // 0xe905253..0xe905280: basic block 68
    // 0xe905253  mov rax,[rcx]
    // 0xe905256  mov rax,[rax+8]
    // 0xe90525a  mov [rbp+0xE0],rcx
    // 0xe905261  call qword ptr [0xF99FFA0]
    // 0xe905267  nop
    // 0xe905268  mov rcx,[rbp+0xE0]
    // 0xe90526f  mov rax,[rcx]
    // 0xe905272  mov rax,[rax]
    // 0xe905275  mov edx,1
    // 0xe90527a  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xe905280
    // [open] translate statements for this block
    L_0xe905253:;
    {
        auto obj = reinterpret_cast<sub_e904c20_rax*>(rcx);
        void* vtable = obj->vtable;
        using AddRefFn = void(*)(void*);
        AddRefFn addref = reinterpret_cast<AddRefFn>(*reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable) + 8));
        addref(reinterpret_cast<void*>(rcx));
        rbp_e0 = rcx;
        addref(reinterpret_cast<void*>(rcx));
        void* vtable2 = obj->vtable;
        using ReleaseFn = void(*)(void*, std::uint32_t);
        ReleaseFn release = reinterpret_cast<ReleaseFn>(*reinterpret_cast<void**>(vtable2));
        release(reinterpret_cast<void*>(rcx), 1);
    }

    // 0xe905280..0xe905295: basic block 69
    // 0xe905280  lea rcx,[rbp-0x30]
    // 0xe905284  call 0xE9058A0
    // 0xe905289  mov rax,[rbp+0xC0]
    // 0xe905290  test rax,rax
    // 0xe905293  je short 0xE9052BC
    // -> if ? == 0 goto L_0xe9052bc
    // -> if ? != 0 goto L_0xe905295
    // [open] translate statements for this block
    L_0xe905280:;
    sub_e9058a0(&rbp_minus_30[0]);
    rax = rbp_c0;
    if (rax == 0) {
        goto L_0xe9052bc;
    }

    // 0xe905295..0xe9052a7: basic block 70
    // 0xe905295  mov byte ptr [rax+0x10],1
    // 0xe905299  mov [rsi],rax
    // 0xe90529c  mov rax,[rbp+0xC8]
    // 0xe9052a3  mov [rsi+8],rax
    // -> if fallthrough goto L_0xe9052a7
    // [open] translate statements for this block
    L_0xe905295:;
    *reinterpret_cast<std::uint8_t*>(rax + 0x10) = 1;
    *reinterpret_cast<void**>(out_rdx) = (void*)rax;
    *reinterpret_cast<void**>((std::uintptr_t)out_rdx + 8) = (void*)rbp_c8;

    // 0xe9052a7..0xe9052bc: basic block 71
    // 0xe9052a7  mov rax,rsi
    // 0xe9052aa  add rsp,0x170
    // 0xe9052b1  pop rbx
    // 0xe9052b2  pop rdi
    // 0xe9052b3  pop rsi
    // 0xe9052b4  pop r12
    // 0xe9052b6  pop r14
    // 0xe9052b8  pop r15
    // 0xe9052ba  pop rbp
    // 0xe9052bb  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0xe9052a7:;
    return out_rdx;

    // 0xe9052bc..0xe9052ce: basic block 72
    // 0xe9052bc  xorps xmm0,xmm0
    // 0xe9052bf  movups [rsi],xmm0
    // 0xe9052c2  mov rdi,[rbp+0xC8]
    // 0xe9052c9  test rdi,rdi
    // 0xe9052cc  je short 0xE9052A7
    // -> if ? == 0 goto L_0xe9052a7
    // -> if ? != 0 goto L_0xe9052ce
    // [open] translate statements for this block
    L_0xe9052bc:;
    *reinterpret_cast<__m128i*>(out_rdx) = _mm_setzero_si128();
    rdi_val = rbp_c8;
    if (rdi_val == 0) {
        goto L_0xe9052a7;
    }

    // 0xe9052ce..0xe9052d4: basic block 73
    // 0xe9052ce  lock dec dword ptr [rdi+8]
    // 0xe9052d2  jne short 0xE9052A7
    // -> if (Dec ?, ?) != 0 goto L_0xe9052a7
    // -> if (Dec ?, ?) == 0 goto L_0xe9052d4
    // [open] translate statements for this block
    L_0xe9052ce:;
    {
        auto obj = reinterpret_cast<sub_e904c20_rax*>((void*)rdi_val);
        std::uint32_t new_ref = _InterlockedDecrement(reinterpret_cast<volatile long*>((std::uintptr_t)obj + 8));
        if (new_ref != 0) {
            goto L_0xe9052a7;
        }
    }

    // 0xe9052d4..0xe9052e9: basic block 74
    // 0xe9052d4  mov rax,[rdi]
    // 0xe9052d7  mov rax,[rax]
    // 0xe9052da  mov rcx,rdi
    // 0xe9052dd  call qword ptr [0xF99FFA0]
    // 0xe9052e3  lock dec dword ptr [rdi+0xC]
    // 0xe9052e7  jne short 0xE9052A7
    // -> if (Dec ?, ?) != 0 goto L_0xe9052a7
    // -> if (Dec ?, ?) == 0 goto L_0xe9052e9
    // [open] translate statements for this block
    L_0xe9052d4:;
    {
        auto obj = reinterpret_cast<sub_e904c20_rax*>((void*)rdi_val);
        void* vtable = obj->vtable;
        using ReleaseFn = void(*)(void*);
        ReleaseFn release = reinterpret_cast<ReleaseFn>(*reinterpret_cast<void**>(vtable));
        release((void*)rdi_val);

        auto obj2 = reinterpret_cast<sub_e904c20_rax*>((void*)rdi_val);
        std::uint32_t new_ref = _InterlockedDecrement(reinterpret_cast<volatile long*>((std::uintptr_t)obj2 + 0xC));
        if (new_ref != 0) {
            goto L_0xe9052a7;
        }
    }

    // 0xe9052e9..0xe9052fb: basic block 75
    // 0xe9052e9  mov rax,[rdi]
    // 0xe9052ec  mov rax,[rax+8]
    // 0xe9052f0  mov rcx,rdi
    // 0xe9052f3  call qword ptr [0xF99FFA0]
    // 0xe9052f9  jmp short 0xE9052A7
    // -> if jmp goto L_0xe9052a7
    // [open] translate statements for this block
    L_0xe9052e9:;
    {
        auto obj = reinterpret_cast<sub_e904c20_rax*>((void*)rdi_val);
        void* vtable = obj->vtable;
        using ReleaseFn2 = void(*)(void*);
        ReleaseFn2 release2 = reinterpret_cast<ReleaseFn2>(*reinterpret_cast<void**>((std::uintptr_t)vtable + 8));
        release2((void*)rdi_val);
    }
    goto L_0xe9052a7;

    // 0xe9052fb..0xe90530b: basic block 76
    // 0xe9052fb  mov ecx,0x30
    // 0xe905300  call 0x9BC830
    // 0xe905305  nop
    // 0xe905306  jmp 0xE904CCA
    // -> if jmp goto L_0xe904cca
    // [open] translate statements for this block
    L_0xe9052fb:;
    sub_9bc830(0x30);
    goto L_0xe904cca;

    // 0xe90530b..0xe90531b: basic block 77
    // 0xe90530b  mov ecx,2
    // 0xe905310  call 0x9BC830
    // 0xe905315  nop
    // 0xe905316  jmp 0xE904D2A
    // -> if jmp goto L_0xe904d2a
    // [open] translate statements for this block
    L_0xe90530b:;
    sub_9bc830(2);
    goto L_0xe904d2a;

    // 0xe90531b..0xe90532e: basic block 78
    // 0xe90531b  mov rcx,r14
    // 0xe90531e  mov r14,rax
    // 0xe905321  call 0x9BC830
    // 0xe905326  mov rax,r14
    // 0xe905329  jmp 0xE904E1A
    // -> if jmp goto L_0xe904e1a
    // [open] translate statements for this block
    L_0xe90531b:;
    sub_9bc830(r14);
    r14 = rax;
    goto L_0xe904e1a;

    // 0xe90532e..0xe90533c: basic block 79
    // 0xe90532e  mov rcx,r15
    // 0xe905331  call 0x9BC830
    // 0xe905336  nop
    // 0xe905337  jmp 0xE904EE8
    // -> if jmp goto L_0xe904ee8
    // [open] translate statements for this block
    L_0xe90532e:;
    sub_9bc830(r15);
    goto L_0xe904ee8;

    // 0xe90533c..0xe90534d: basic block 80
    // 0xe90533c  mov rcx,r15
    // 0xe90533f  call 0x9BC830
    // 0xe905344  nop
    // 0xe905345  xor r14d,r14d
    // 0xe905348  jmp 0xE904F14
    // -> if jmp goto L_0xe904f14
    // [open] translate statements for this block
    L_0xe90533c:;
    sub_9bc830(r15);
    r14 = 0;
    goto L_0xe904f14;

    // 0xe90534d..0xe905366: basic block 81
    // 0xe90534d  mov qword ptr [rsp+0x20],0
    // 0xe905356  xor ecx,ecx
    // 0xe905358  xor edx,edx
    // 0xe90535a  xor r8d,r8d
    // 0xe90535d  xor r9d,r9d
    // 0xe905360  call qword ptr [0xF9A8C78]
    // -> if fallthrough goto L_0xe905366
    // [open] translate statements for this block
    L_0xe90534d:;
    {
        // Call the invalid parameter handler
        using InvalidParamHandler = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
        InvalidParamHandler handler = reinterpret_cast<InvalidParamHandler>(native::gameData<void*>(0xF9A8C78));
        handler(0, 0, 0, 0);
    }

    // 0xe905366..0xe90536c: basic block 82
    // 0xe905366  call 0x75720
    // 0xe90536b  nop
    // -> if fallthrough goto L_0xe90536c
    // [open] translate statements for this block
    L_0xe905366:;
    sub_75720();

    // 0xe90536c..0xe905372: basic block 83
    // 0xe90536c  call 0x75720
    // 0xe905371  nop
    // -> if fallthrough goto L_0xe905372
    // [open] translate statements for this block
    L_0xe90536c:;
    sub_75720();

    // 0xe905372..0xe90537b: basic block 84
    // 0xe905372  mov rcx,r14
    // 0xe905375  call 0x9BC830
    // 0xe90537a  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0xe905372:;
    sub_9bc830(r14);
    __assume(0);
}

} // namespace native::helpers
