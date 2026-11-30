// LIFT 0x668aa80 size 0x231 1.26.62.01 sub_668aa80
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_668aa80.h"
#include "client/features/render/native/helpers/sub_4dea990.h"
#include "client/features/render/native/helpers/sub_e935700.h"
#include "client/features/render/native/helpers/sub_eec59f0.h"
#include "client/features/render/native/helpers/sub_eec5a00.h"
#include "client/features/render/native/helpers/sub_eec5a10.h"

// Forward declare sub_66e58b0 to avoid including sub_66e58b0.h which has a conflicting
// forward declaration of sub_4dea990 (void vs uintptr_t return type).
namespace native::helpers {
struct sub_66e58b0_rcx; // opaque, layout not needed for pointer passing
sub_66e58b0_rcx* sub_66e58b0(sub_66e58b0_rcx* self);
}


// Use CRT mutex types from the headers already pulled in by the callee headers
// struct _Mtx and _Mtx_t are defined in xthreads.h (included via sub_eec59f0.h/sub_eec5a10.h dependencies)

namespace native::helpers {

LIFT_FN(sub_668aa80, "sub_668aa80", 0x668aa80, sub_668aa80, nullptr);

// Verbatim call instructions from the disassembly of [0x668aa80, 0x668acb1) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x668aa9b  call 0xEEC59F0
0x668ab38  call 0xE935700
0x668ab45  call 0xE935700
0x668ab62  call 0x4DEA990
0x668ab80  call qword ptr [0xF99FFA0]
0x668ab97  call qword ptr [0xF99FFA0]
0x668abef  call 0xEEC5A10
0x668abfe  call 0xEEC59F0
0x668ac1a  call 0x66E58B0
0x668ac22  call 0xEEC5A10
0x668ac31  call 0xEEC59F0
0x668ac50  call 0x66E58B0
0x668ac6f  call 0xEEC5A00
0x668ac83  call 0xEEC5A00
0x668ac97  call 0xEEC5A00
0x668acab  call 0xEEC5A00
#endif

// Ranges: every instruction of [0x668aa80, 0x668acb1) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_668aa80(void* self) {
    // Declare all variables at function scope to avoid goto initialization skipping
    auto* rcx_obj = static_cast<sub_668aa80_rcx*>(self);
    auto* rsi_obj = static_cast<sub_668aa80_rsi*>(rcx_obj->f20);
    auto* rdi_obj_1f0 = reinterpret_cast<sub_668aa80_rdi*>(reinterpret_cast<std::uintptr_t>(rsi_obj) + 0x1F0);
    std::uint32_t eax = 0;
    auto* rax_obj_1b8 = static_cast<sub_668aa80_rax*>(nullptr);
    auto* rdi_obj_write = reinterpret_cast<sub_668aa80_rdi*>(nullptr);
    auto* rbx_obj = static_cast<sub_668aa80_r12*>(nullptr);
    void* rdx_val = nullptr;
    void* rax_val = nullptr;
    void* rcx_val = nullptr;
    std::uintptr_t r9_val = 0;
    std::uintptr_t r8_val = 0;
    void* r12_val = nullptr;
    auto* r14_obj = static_cast<sub_668aa80_r14*>(nullptr);
    auto* r15_obj = static_cast<sub_668aa80_r15*>(nullptr);
    std::uint32_t prev_f8 = 0;
    void* vtable_ptr = nullptr;
    void (*fn1)(void*) = nullptr;
    std::uint32_t prev_fc = 0;
    void (*fn2)(void*) = nullptr;
    std::uintptr_t r10_val = 0;
    std::uint64_t r11_val = 0;
    __m128i xmm0 = _mm_setzero_si128();
    auto* rdi_obj_d0 = reinterpret_cast<sub_668aa80_rdi*>(nullptr);
    auto* rdi_obj_160 = reinterpret_cast<sub_668aa80_rdi*>(nullptr);
    void* rsi_obj_120 = nullptr;

    // 0x668aa80..0x668aaa8: basic block 0
    // 0x668aa80  push r15
    // 0x668aa82  push r14
    // 0x668aa84  push r12
    // 0x668aa86  push rsi
    // 0x668aa87  push rdi
    // 0x668aa88  push rbx
    // 0x668aa89  sub rsp,0x28
    // 0x668aa8d  mov rsi,[rcx+0x20]
    // 0x668aa91  lea rdi,[rsi+0x1F0]
    // 0x668aa98  mov rcx,rdi
    // 0x668aa9b  call 0xEEC59F0
    // 0x668aaa0  test eax,eax
    // 0x668aaa2  jne 0x668AC6A
    // -> if u32(ret@668aa9b) != 0 goto L_0x668ac6a
    // -> if u32(ret@668aa9b) == 0 goto L_0x668aaa8
    L_0x668aa80:;
    rdi_obj_1f0 = reinterpret_cast<sub_668aa80_rdi*>(reinterpret_cast<std::uintptr_t>(rsi_obj) + 0x1F0);
    eax = native::sub_eec59f0(reinterpret_cast<_Mtx*>(rdi_obj_1f0));
    if (eax != 0) goto L_0x668ac6a;

    // 0x668aaa8..0x668aab8: basic block 1
    // 0x668aaa8  cmp dword ptr [rsi+0x23C],0x7FFFFFFF
    // 0x668aab2  je 0x668AC74
    // -> if *u32(*(a0+0x20)+0x23C) == 0x7FFFFFFF goto L_0x668ac74
    // -> if *u32(*(a0+0x20)+0x23C) != 0x7FFFFFFF goto L_0x668aab8
    L_0x668aaa8:;
    if (rsi_obj->f23c == 0x7FFFFFFF) goto L_0x668ac74;

    // 0x668aab8..0x668aac6: basic block 2
    // 0x668aab8  cmp qword ptr [rsi+0x1C0],0
    // 0x668aac0  je 0x668ABEC
    // -> if *(*(a0+0x20)+0x1C0) == 0x0 goto L_0x668abec
    // -> if *(*(a0+0x20)+0x1C0) != 0x0 goto L_0x668aac6
    L_0x668aab8:;
    if (rsi_obj->f1c0 == 0) goto L_0x668abec;

    // 0x668aac6..0x668aae0: basic block 3
    // 0x668aac6  mov rax,[rsi+0x1B8]
    // 0x668aacd  mov rcx,[rax+8]
    // 0x668aad1  mov qword ptr [rcx],0
    // 0x668aad8  mov rbx,[rax]
    // 0x668aadb  test rbx,rbx
    // 0x668aade  jne short 0x668AB52
    // -> if *(*(*(a0+0x20)+0x1B8)) != 0 goto L_0x668ab52
    // -> if *(*(*(a0+0x20)+0x1B8)) == 0 goto L_0x668aae0
    L_0x668aac6:;
    rax_obj_1b8 = static_cast<sub_668aa80_rax*>(rsi_obj->f1b8);
    rdi_obj_write = reinterpret_cast<sub_668aa80_rdi*>(rax_obj_1b8->f8);
    rdi_obj_write->f0 = 0;
    rbx_obj = static_cast<sub_668aa80_r12*>(rax_obj_1b8->f0);
    if (rbx_obj != nullptr) goto L_0x668ab52;

    // 0x668aae0..0x668ab10: basic block 4
    // 0x668aae0  mov rax,[rsi+0x1B8]
    // 0x668aae7  mov [rax],rax
    // 0x668aaea  mov [rax+8],rax
    // 0x668aaee  mov qword ptr [rsi+0x1C0],0
    // 0x668aaf9  mov rdx,[rsi+0x1C8]
    // 0x668ab00  mov rax,[rsi+0x1D0]
    // 0x668ab07  cmp rdx,rax
    // 0x668ab0a  je 0x668ABEC
    // -> if *(*(a0+0x20)+0x1C8) == *(*(a0+0x20)+0x1D0) goto L_0x668abec
    // -> if *(*(a0+0x20)+0x1C8) != *(*(a0+0x20)+0x1D0) goto L_0x668ab10
    L_0x668aae0:;
    rax_obj_1b8 = static_cast<sub_668aa80_rax*>(rsi_obj->f1b8);
    rax_obj_1b8->f0 = rax_obj_1b8;
    rax_obj_1b8->f8 = reinterpret_cast<std::uint64_t>(rax_obj_1b8);
    rsi_obj->f1c0 = 0;
    rdx_val = rsi_obj->f1c8;
    rax_val = rsi_obj->f1d0;
    if (rdx_val == rax_val) goto L_0x668abec;

    // 0x668ab10..0x668ab27: basic block 5
    // 0x668ab10  mov rcx,[rsi+0x1B8]
    // 0x668ab17  mov r9,rax
    // 0x668ab1a  sub r9,rdx
    // 0x668ab1d  add r9,0xFFFFFFFFFFFFFFF8
    // 0x668ab21  cmp r9,0x18
    // 0x668ab25  jae short 0x668AB9F
    // -> if (*(*(a0+0x20)+0x1D0) - *(*(a0+0x20)+0x1C8))-0x8 >=u 0x18 goto L_0x668ab9f
    // -> if (*(*(a0+0x20)+0x1D0) - *(*(a0+0x20)+0x1C8))-0x8 <u 0x18 goto L_0x668ab27
    L_0x668ab10:;
    rcx_val = rsi_obj->f1b8;
    r9_val = reinterpret_cast<std::uintptr_t>(rax_val) - reinterpret_cast<std::uintptr_t>(rdx_val);
    r9_val -= 8;
    if (r9_val >= 0x18) goto L_0x668ab9f;

    // 0x668ab27..0x668ab2f: basic block 6
    // 0x668ab27  mov r8,rdx
    // 0x668ab2a  jmp 0x668ABE0
    // -> if jmp goto L_0x668abe0
    L_0x668ab27:;
    r8_val = reinterpret_cast<std::uintptr_t>(rdx_val);
    goto L_0x668abe0;

    // 0x668ab2f..0x668ab30: basic block 7
    // 0x668ab2f  nop
    // -> if fallthrough goto L_0x668ab30
    L_0x668ab2f:;
    // fallthrough

    // 0x668ab30..0x668ab3d: basic block 8
    // 0x668ab30  mov edx,0x278
    // 0x668ab35  mov rcx,r14
    // 0x668ab38  call 0xE935700
    // -> if fallthrough goto L_0x668ab3d
    L_0x668ab30:;
    // sub_e935700 takes one argument (in RCX), the edx=0x278 is ignored by the tail jump
    native::sub_e935700(r14_obj);
    goto L_0x668ab3d;

    // 0x668ab3d..0x668ab52: basic block 9
    // 0x668ab3d  mov edx,0x30
    // 0x668ab42  mov rcx,rbx
    // 0x668ab45  call 0xE935700
    // 0x668ab4a  mov rbx,r12
    // 0x668ab4d  test r12,r12
    // 0x668ab50  je short 0x668AAE0
    // -> if ? == 0 goto L_0x668aae0
    // -> if ? != 0 goto L_0x668ab52
    L_0x668ab3d:;
    native::sub_e935700(rbx_obj);
    rbx_obj = static_cast<sub_668aa80_r12*>(r12_val);
    if (r12_val == nullptr) goto L_0x668aae0;

    // 0x668ab52..0x668ab5e: basic block 10
    // 0x668ab52  mov r12,[rbx]
    // 0x668ab55  mov r14,[rbx+0x28]
    // 0x668ab59  test r14,r14
    // 0x668ab5c  je short 0x668AB3D
    // -> if ? == 0 goto L_0x668ab3d
    // -> if ? != 0 goto L_0x668ab5e
    L_0x668ab52:;
    r12_val = rbx_obj->f0;
    r14_obj = static_cast<sub_668aa80_r14*>(rbx_obj->f28);
    if (r14_obj == nullptr) goto L_0x668ab3d;

    // 0x668ab5e..0x668ab70: basic block 11
    // 0x668ab5e  lea rcx,[r14+0x10]
    // 0x668ab62  call 0x4DEA990
    // 0x668ab67  mov r15,[r14+8]
    // 0x668ab6b  test r15,r15
    // 0x668ab6e  je short 0x668AB30
    // -> if ? == 0 goto L_0x668ab30
    // -> if ? != 0 goto L_0x668ab70
    L_0x668ab5e:;
    native::helpers::sub_4dea990(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r14_obj) + 0x10));
    r15_obj = static_cast<sub_668aa80_r15*>(r14_obj->f8);
    if (r15_obj == nullptr) goto L_0x668ab30;

    // 0x668ab70..0x668ab77: basic block 12
    // 0x668ab70  lock dec dword ptr [r15+8]
    // 0x668ab75  jne short 0x668AB30
    // -> if (Dec ?, ?) != 0 goto L_0x668ab30
    // -> if (Dec ?, ?) == 0 goto L_0x668ab77
    L_0x668ab70:;
    prev_f8 = _InterlockedDecrement(reinterpret_cast<volatile long*>(&r15_obj->f8));
    if (prev_f8 != 0) goto L_0x668ab30;

    // 0x668ab77..0x668ab8d: basic block 13
    // 0x668ab77  mov rax,[r15]
    // 0x668ab7a  mov rax,[rax]
    // 0x668ab7d  mov rcx,r15
    // 0x668ab80  call qword ptr [0xF99FFA0]
    // 0x668ab86  lock dec dword ptr [r15+0xC]
    // 0x668ab8b  jne short 0x668AB30
    // -> if (Dec ?, ?) != 0 goto L_0x668ab30
    // -> if (Dec ?, ?) == 0 goto L_0x668ab8d
    L_0x668ab77:;
    vtable_ptr = *static_cast<void**>(r15_obj->f0);
    fn1 = *reinterpret_cast<void (**)(void*)>(vtable_ptr);
    fn1(r15_obj);
    prev_fc = _InterlockedDecrement(reinterpret_cast<volatile long*>(&r15_obj->fc));
    if (prev_fc != 0) goto L_0x668ab30;

    // 0x668ab8d..0x668ab9f: basic block 14
    // 0x668ab8d  mov rax,[r15]
    // 0x668ab90  mov rax,[rax+8]
    // 0x668ab94  mov rcx,r15
    // 0x668ab97  call qword ptr [0xF99FFA0]
    // 0x668ab9d  jmp short 0x668AB30
    // -> if jmp goto L_0x668ab30
    L_0x668ab8d:;
    vtable_ptr = *static_cast<void**>(r15_obj->f0);
    fn2 = *reinterpret_cast<void (**)(void*)>(reinterpret_cast<std::uintptr_t>(vtable_ptr) + 8);
    fn2(r15_obj);
    goto L_0x668ab30;

    // 0x668ab9f..0x668abc0: basic block 15
    // 0x668ab9f  shr r9,3
    // 0x668aba3  inc r9
    // 0x668aba6  mov r10,r9
    // 0x668aba9  and r10,0xFFFFFFFFFFFFFFFC
    // 0x668abad  lea r8,[rdx+r10*8]
    // 0x668abb1  movq xmm0,rcx
    // 0x668abb6  pshufd xmm0,xmm0,0x44
    // 0x668abbb  xor r11d,r11d
    // 0x668abbe  xchg ax,ax
    // -> if fallthrough goto L_0x668abc0
    L_0x668ab9f:;
    r9_val >>= 3;
    r9_val += 1;
    r10_val = r9_val & ~3ULL;
    r8_val = reinterpret_cast<std::uintptr_t>(rdx_val) + r10_val * 8;
    xmm0 = _mm_cvtsi64_si128(static_cast<std::int64_t>(reinterpret_cast<std::uintptr_t>(rcx_val)));
    xmm0 = _mm_shuffle_epi32(xmm0, 0x44);
    r11_val = 0;
    goto L_0x668abc0;

    // 0x668abc0..0x668abd6: basic block 16
    // 0x668abc0  movdqu [rdx+r11*8],xmm0
    // 0x668abc6  movdqu [rdx+r11*8+0x10],xmm0
    // 0x668abcd  add r11,4
    // 0x668abd1  cmp r10,r11
    // 0x668abd4  jne short 0x668ABC0
    // -> if ? != ? goto L_0x668abc0
    // -> if ? == ? goto L_0x668abd6
    L_0x668abc0:;
    do {
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rdx_val) + r11_val * 8), xmm0);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rdx_val) + r11_val * 8 + 0x10), xmm0);
        r11_val += 4;
    } while (r10_val != r11_val);

    // 0x668abd6..0x668abdb: basic block 17
    // 0x668abd6  cmp r9,r10
    // 0x668abd9  je short 0x668ABEC
    // -> if ((*(*(a0+0x20)+0x1D0) - *(*(a0+0x20)+0x1C8))-0x8 >>u 0x3)+0x1 == ? goto L_0x668abec
    // -> if ((*(*(a0+0x20)+0x1D0) - *(*(a0+0x20)+0x1C8))-0x8 >>u 0x3)+0x1 != ? goto L_0x668abdb
    L_0x668abd6:;
    if (r9_val == r10_val) goto L_0x668abec;

    // 0x668abdb..0x668abe0: basic block 18
    // 0x668abdb  nop [rax+rax]
    // -> if fallthrough goto L_0x668abe0
    L_0x668abdb:;
    // fallthrough

    // 0x668abe0..0x668abec: basic block 19
    // 0x668abe0  mov [r8],rcx
    // 0x668abe3  add r8,8
    // 0x668abe7  cmp r8,rax
    // 0x668abea  jne short 0x668ABE0
    // -> if ? != *(*(a0+0x20)+0x1D0) goto L_0x668abe0
    // -> if ? == *(*(a0+0x20)+0x1D0) goto L_0x668abec
    L_0x668abe0:;
    do {
        *reinterpret_cast<void**>(r8_val) = rcx_val;
        r8_val += 8;
    } while (r8_val != reinterpret_cast<std::uintptr_t>(rax_val));

    // 0x668abec..0x668ac07: basic block 20
    // 0x668abec  mov rcx,rdi
    // 0x668abef  call 0xEEC5A10
    // 0x668abf4  lea rdi,[rsi+0xD0]
    // 0x668abfb  mov rcx,rdi
    // 0x668abfe  call 0xEEC59F0
    // 0x668ac03  test eax,eax
    // 0x668ac05  jne short 0x668AC6A
    // -> if u32(ret@668abfe) != 0 goto L_0x668ac6a
    // -> if u32(ret@668abfe) == 0 goto L_0x668ac07
    L_0x668abec:;
    native::sub_eec5a10(reinterpret_cast<_Mtx_t>(rdi_obj_1f0));
    rdi_obj_d0 = reinterpret_cast<sub_668aa80_rdi*>(reinterpret_cast<std::uintptr_t>(rsi_obj) + 0xD0);
    eax = native::sub_eec59f0(reinterpret_cast<_Mtx*>(rdi_obj_d0));
    if (eax != 0) goto L_0x668ac6a;

    // 0x668ac07..0x668ac13: basic block 21
    // 0x668ac07  cmp dword ptr [rsi+0x11C],0x7FFFFFFF
    // 0x668ac11  je short 0x668AC88
    // -> if *u32(*(a0+0x20)+0x11C) == 0x7FFFFFFF goto L_0x668ac88
    // -> if *u32(*(a0+0x20)+0x11C) != 0x7FFFFFFF goto L_0x668ac13
    L_0x668ac07:;
    if (rsi_obj->f11c == 0x7FFFFFFF) goto L_0x668ac88;

    // 0x668ac13..0x668ac3a: basic block 22
    // 0x668ac13  lea rcx,[rsi+0x90]
    // 0x668ac1a  call 0x66E58B0
    // 0x668ac1f  mov rcx,rdi
    // 0x668ac22  call 0xEEC5A10
    // 0x668ac27  lea rdi,[rsi+0x160]
    // 0x668ac2e  mov rcx,rdi
    // 0x668ac31  call 0xEEC59F0
    // 0x668ac36  test eax,eax
    // 0x668ac38  jne short 0x668AC6A
    // -> if u32(ret@668ac31) != 0 goto L_0x668ac6a
    // -> if u32(ret@668ac31) == 0 goto L_0x668ac3a
    L_0x668ac13:;
    native::helpers::sub_66e58b0(reinterpret_cast<sub_66e58b0_rcx*>(reinterpret_cast<std::uintptr_t>(rsi_obj) + 0x90));
    native::sub_eec5a10(reinterpret_cast<_Mtx_t>(rdi_obj_d0));
    rdi_obj_160 = reinterpret_cast<sub_668aa80_rdi*>(reinterpret_cast<std::uintptr_t>(rsi_obj) + 0x160);
    eax = native::sub_eec59f0(reinterpret_cast<_Mtx*>(rdi_obj_160));
    if (eax != 0) goto L_0x668ac6a;

    // 0x668ac3a..0x668ac46: basic block 23
    // 0x668ac3a  cmp dword ptr [rsi+0x1AC],0x7FFFFFFF
    // 0x668ac44  je short 0x668AC9C
    // -> if *u32(*(a0+0x20)+0x1AC) == 0x7FFFFFFF goto L_0x668ac9c
    // -> if *u32(*(a0+0x20)+0x1AC) != 0x7FFFFFFF goto L_0x668ac46
    L_0x668ac3a:;
    if (rsi_obj->f1ac == 0x7FFFFFFF) goto L_0x668ac9c;

    // 0x668ac46..0x668ac6a: basic block 24
    // 0x668ac46  add rsi,0x120
    // 0x668ac4d  mov rcx,rsi
    // 0x668ac50  call 0x66E58B0
    // 0x668ac55  mov rcx,rdi
    // 0x668ac58  add rsp,0x28
    // 0x668ac5c  pop rbx
    // 0x668ac5d  pop rdi
    // 0x668ac5e  pop rsi
    // 0x668ac5f  pop r12
    // 0x668ac61  pop r14
    // 0x668ac63  pop r15
    // 0x668ac65  jmp 0xEEC5A10
    // -> (fall-through / ret / end)
    L_0x668ac46:;
    rsi_obj_120 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi_obj) + 0x120);
    native::helpers::sub_66e58b0(reinterpret_cast<sub_66e58b0_rcx*>(rsi_obj_120));
    // Tail call to sub_eec5a10 with rcx = rdi_obj_160
    native::sub_eec5a10(reinterpret_cast<_Mtx_t>(rdi_obj_160));
    // sub_eec5a10 is a tail jump to _Mtx_unlock, control never returns
    __assume(false); // Tell compiler this is unreachable
    return 0;

    // 0x668ac6a..0x668ac74: basic block 25
    // 0x668ac6a  mov ecx,5
    // 0x668ac6f  call 0xEEC5A00
    // -> if fallthrough goto L_0x668ac74
    L_0x668ac6a:;
    native::sub_eec5a00(5);
    goto L_0x668ac74;

    // 0x668ac74..0x668ac88: basic block 26
    // 0x668ac74  mov dword ptr [rsi+0x23C],0x7FFFFFFE
    // 0x668ac7e  mov ecx,6
    // 0x668ac83  call 0xEEC5A00
    // -> if fallthrough goto L_0x668ac88
    L_0x668ac74:;
    rsi_obj->f23c = 0x7FFFFFFE;
    native::sub_eec5a00(6);
    goto L_0x668ac88;

    // 0x668ac88..0x668ac9c: basic block 27
    // 0x668ac88  mov dword ptr [rsi+0x11C],0x7FFFFFFE
    // 0x668ac92  mov ecx,6
    // 0x668ac97  call 0xEEC5A00
    // -> if fallthrough goto L_0x668ac9c
    L_0x668ac88:;
    rsi_obj->f11c = 0x7FFFFFFE;
    native::sub_eec5a00(6);
    goto L_0x668ac9c;

    // 0x668ac9c..0x668acb1: basic block 28
    // 0x668ac9c  mov dword ptr [rsi+0x1AC],0x7FFFFFFE
    // 0x668aca6  mov ecx,6
    // 0x668acab  call 0xEEC5A00
    // 0x668acb0  int3
    // -> (fall-through / ret / end)
    L_0x668ac9c:;
    rsi_obj->f1ac = 0x7FFFFFFE;
    native::sub_eec5a00(6);
    __debugbreak(); // int3 - breakpoint/trap
    return 0; // unreachable
}

} // namespace native::helpers