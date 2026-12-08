// LIFT 0x668aa80 size 0x231 1.26.62.01 sub_668aa80
#include <cstddef>
#include <cstdint>
#include <emmintrin.h>
#include <intrin.h>

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_668aa80.h"
#include "client/features/render/native/helpers/sub_4dea990.h"
#include "client/features/render/native/helpers/sub_eec59f0.h"
#include "client/features/render/native/helpers/sub_eec5a00.h"
#include "client/features/render/native/helpers/sub_eec5a10.h"

// sub_66e58b0.h is not included here because it redeclares sub_4dea990 with a
// conflicting return type in the same namespace. Forward declaration only.
namespace native::helpers {

struct sub_66e58b0_rcx;
sub_66e58b0_rcx* sub_66e58b0(sub_66e58b0_rcx* self);

} // namespace native::helpers

namespace native {

void sub_e935700(std::uint64_t rcx, std::uint64_t rdx);

} // namespace native

// Verbatim call instructions from the disassembly of [0x668aa80, 0x668acb1).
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

namespace native::helpers {

void sub_668aa80(void* self) {
    // Layout: offsetof static_assert checks for every field read or written above
    // live in sub_668aa80.h (one packed state struct per dereferenced base register).
    auto* rcx_obj = static_cast<sub_668aa80_rcx*>(self);
    auto* rsi_obj = static_cast<sub_668aa80_rsi*>(rcx_obj->f20);
    auto* rax_obj_1b8 = static_cast<sub_668aa80_rax*>(nullptr);
    auto* rbx_obj = static_cast<sub_668aa80_r12*>(nullptr);
    auto* rdi_obj_160 = reinterpret_cast<sub_668aa80_rdi*>(nullptr);
    auto* r14_obj = static_cast<sub_668aa80_r14*>(nullptr);
    auto* r15_obj = static_cast<sub_668aa80_r15*>(nullptr);
    void* rdx_val = nullptr;
    void* rax_val = nullptr;
    void* rcx_val = nullptr;
    std::uintptr_t r9_val = 0;
    std::uintptr_t r8_val = 0;
    std::uintptr_t r10_val = 0;
    std::uint64_t r11_val = 0;
    void* r12_val = nullptr;
    void* rsi_obj_120 = nullptr;
    int eax = 0;
    __m128i xmm0 = _mm_setzero_si128();

    // 0x668aa80..0x668aaa8: basic block 0
    // 0x668aa80  push r15  ...  0x668aa9b  call 0xEEC59F0  0x668aaa2  jne 0x668AC6A
    L_0x668aa80:;
    eax = native::sub_eec59f0(reinterpret_cast<struct _Mtx*>(&rsi_obj->f1f0));
    if (eax != 0) goto L_0x668ac6a;

    // 0x668aaa8..0x668aab8: basic block 1
    // 0x668aaa8  cmp dword ptr [rsi+0x23C],0x7FFFFFFF  0x668aab2  je 0x668AC74
    L_0x668aaa8:;
    if (rsi_obj->f23c == 0x7FFFFFFFu) goto L_0x668ac74;

    // 0x668aab8..0x668aac6: basic block 2
    // 0x668aab8  cmp qword ptr [rsi+0x1C0],0  0x668aac0  je 0x668ABEC
    L_0x668aab8:;
    if (rsi_obj->f1c0 == 0) goto L_0x668abec;

    // 0x668aac6..0x668aae0: basic block 3
    // 0x668aac6  mov rax,[rsi+0x1B8]  0x668aacd  mov rcx,[rax+8]  0x668aad1  mov qword ptr [rcx],0
    // 0x668aad8  mov rbx,[rax]  0x668aadb  test rbx,rbx  0x668aade  jne short 0x668AB52
    L_0x668aac6:;
    rax_obj_1b8 = static_cast<sub_668aa80_rax*>(rsi_obj->f1b8);
    reinterpret_cast<sub_668aa80_rdi*>(rax_obj_1b8->f8)->f0 = 0;
    rbx_obj = static_cast<sub_668aa80_r12*>(rax_obj_1b8->f0);
    if (rbx_obj != nullptr) goto L_0x668ab52;

    // 0x668aae0..0x668ab10: basic block 4
    // 0x668aae0  mov rax,[rsi+0x1B8]  0x668aae7  mov [rax],rax  0x668aaea  mov [rax+8],rax
    // 0x668aaee  mov qword ptr [rsi+0x1C0],0  0x668aaf9  mov rdx,[rsi+0x1C8]  0x668ab00  mov rax,[rsi+0x1D0]
    // 0x668ab07  cmp rdx,rax  0x668ab0a  je 0x668ABEC
    L_0x668aae0:;
    rax_obj_1b8 = static_cast<sub_668aa80_rax*>(rsi_obj->f1b8);
    rax_obj_1b8->f0 = rax_obj_1b8;
    rax_obj_1b8->f8 = rax_obj_1b8;
    rsi_obj->f1c0 = 0;
    rdx_val = rsi_obj->f1c8;
    rax_val = rsi_obj->f1d0;
    if (rdx_val == rax_val) goto L_0x668abec;

    // 0x668ab10..0x668ab27: basic block 5
    // 0x668ab10  mov rcx,[rsi+0x1B8]  0x668ab17  mov r9,rax  0x668ab1a  sub r9,rdx  0x668ab1d  add r9,-8
    // 0x668ab21  cmp r9,0x18  0x668ab25  jae short 0x668AB9F
    L_0x668ab10:;
    rcx_val = rsi_obj->f1b8;
    r9_val = reinterpret_cast<std::uintptr_t>(rax_val) - reinterpret_cast<std::uintptr_t>(rdx_val);
    r9_val -= 8;
    if (r9_val >= 0x18ULL) goto L_0x668ab9f;

    // 0x668ab27..0x668ab2f: basic block 6
    // 0x668ab27  mov r8,rdx  0x668ab2a  jmp 0x668ABE0
    L_0x668ab27:;
    r8_val = reinterpret_cast<std::uintptr_t>(rdx_val);
    goto L_0x668abe0;

    // 0x668ab2f..0x668ab30: basic block 7
    // 0x668ab2f  nop  (fallthrough to 0x668AB30)
    L_0x668ab2f:;
    goto L_0x668ab30;

    // 0x668ab30..0x668ab3d: basic block 8
    // 0x668ab30  mov edx,0x278  0x668ab35  mov rcx,r14  0x668ab38  call 0xE935700
    L_0x668ab30:;
    native::sub_e935700(reinterpret_cast<std::uint64_t>(r14_obj), 0x278ULL);
    goto L_0x668ab3d;

    // 0x668ab3d..0x668ab52: basic block 9
    // 0x668ab3d  mov edx,0x30  0x668ab42  mov rcx,rbx  0x668ab45  call 0xE935700
    // 0x668ab4a  mov rbx,r12  0x668ab4d  test r12,r12  0x668ab50  je short 0x668AAE0
    L_0x668ab3d:;
    native::sub_e935700(reinterpret_cast<std::uint64_t>(rbx_obj), 0x30ULL);
    rbx_obj = static_cast<sub_668aa80_r12*>(r12_val);
    if (r12_val == nullptr) goto L_0x668aae0;

    // 0x668ab52..0x668ab5e: basic block 10
    // 0x668ab52  mov r12,[rbx]  0x668ab55  mov r14,[rbx+0x28]  0x668ab59  test r14,r14  0x668ab5c  je short 0x668AB3D
    L_0x668ab52:;
    r12_val = rbx_obj->f0;
    r14_obj = static_cast<sub_668aa80_r14*>(rbx_obj->f28);
    if (r14_obj == nullptr) goto L_0x668ab3d;

    // 0x668ab5e..0x668ab70: basic block 11
    // 0x668ab5e  lea rcx,[r14+0x10]  0x668ab62  call 0x4DEA990  0x668ab67  mov r15,[r14+8]
    // 0x668ab6b  test r15,r15  0x668ab6e  je short 0x668AB30
    L_0x668ab5e:;
    native::helpers::sub_4dea990(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r14_obj) + 0x10));
    r15_obj = static_cast<sub_668aa80_r15*>(r14_obj->f8);
    if (r15_obj == nullptr) goto L_0x668ab30;

    // 0x668ab70..0x668ab77: basic block 12
    // 0x668ab70  lock dec dword ptr [r15+8]  0x668ab75  jne short 0x668AB30
    L_0x668ab70:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&r15_obj->f8)) != 0) goto L_0x668ab30;

    // 0x668ab77..0x668ab8d: basic block 13
    // 0x668ab77  mov rax,[r15]  0x668ab7a  mov rax,[rax]  0x668ab7d  mov rcx,r15
    // 0x668ab80  call qword ptr [0xF99FFA0]  0x668ab86  lock dec dword ptr [r15+0xC]  0x668ab8b  jne short 0x668AB30
    L_0x668ab77:;
    {
        void** vtable = r15_obj->f0;
        auto fn1 = reinterpret_cast<void (*)(void*)>(vtable[0]);
        fn1(r15_obj);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&r15_obj->fc)) != 0) goto L_0x668ab30;

    // 0x668ab8d..0x668ab9f: basic block 14
    // 0x668ab8d  mov rax,[r15]  0x668ab90  mov rax,[rax+8]  0x668ab94  mov rcx,r15  0x668ab97  call qword ptr [0xF99FFA0]
    // 0x668ab9d  jmp short 0x668AB30
    L_0x668ab8d:;
    {
        void** vtable = r15_obj->f0;
        auto fn2 = reinterpret_cast<void (*)(void*)>(vtable[1]);
        fn2(r15_obj);
    }
    goto L_0x668ab30;

    // 0x668ab9f..0x668abc0: basic block 15
    // 0x668ab9f  shr r9,3  0x668aba3  inc r9  0x668aba6  mov r10,r9  0x668aba9  and r10,-4
    // 0x668abad  lea r8,[rdx+r10*8]  0x668abb1  movq xmm0,rcx  0x668abb6  pshufd xmm0,xmm0,0x44
    // 0x668abbb  xor r11d,r11d  0x668abbe  xchg ax,ax
    L_0x668ab9f:;
    r9_val >>= 3;
    r9_val += 1;
    r10_val = r9_val & ~3ULL;
    r8_val = reinterpret_cast<std::uintptr_t>(rdx_val) + r10_val * 8;
    xmm0 = _mm_cvtsi64_si128(static_cast<std::int64_t>(reinterpret_cast<std::intptr_t>(rcx_val)));
    xmm0 = _mm_shuffle_epi32(xmm0, 0x44);
    r11_val = 0;
    goto L_0x668abc0;

    // 0x668abc0..0x668abd6: basic block 16
    // 0x668abc0  movdqu [rdx+r11*8],xmm0  0x668abc6  movdqu [rdx+r11*8+0x10],xmm0
    // 0x668abcd  add r11,4  0x668abd1  cmp r10,r11  0x668abd4  jne short 0x668ABC0
    L_0x668abc0:;
    do {
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rdx_val) + r11_val * 8), xmm0);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rdx_val) + r11_val * 8 + 0x10), xmm0);
        r11_val += 4;
    } while (r10_val != r11_val);

    // 0x668abd6..0x668abdb: basic block 17
    // 0x668abd6  cmp r9,r10  0x668abd9  je short 0x668ABEC
    L_0x668abd6:;
    if (r9_val == r10_val) goto L_0x668abec;

    // 0x668abdb..0x668abe0: basic block 18
    // 0x668abdb  nop [rax+rax]  (fallthrough to 0x668ABE0)
    L_0x668abdb:;

    // 0x668abe0..0x668abec: basic block 19
    // 0x668abe0  mov [r8],rcx  0x668abe3  add r8,8  0x668abe7  cmp r8,rax  0x668abea  jne short 0x668ABE0
    L_0x668abe0:;
    do {
        *reinterpret_cast<void**>(r8_val) = rcx_val;
        r8_val += 8;
    } while (r8_val != reinterpret_cast<std::uintptr_t>(rax_val));

    // 0x668abec..0x668ac07: basic block 20
    // 0x668abec  mov rcx,rdi  0x668abef  call 0xEEC5A10  0x668abf4  lea rdi,[rsi+0xD0]
    // 0x668abfb  mov rcx,rdi  0x668abfe  call 0xEEC59F0  0x668ac03  test eax,eax  0x668ac05  jne short 0x668AC6A
    L_0x668abec:;
    native::sub_eec5a10(reinterpret_cast<_Mtx_t>(reinterpret_cast<std::uintptr_t>(rsi_obj) + 0x1F0));
    eax = native::sub_eec59f0(reinterpret_cast<struct _Mtx*>(&rsi_obj->fd0));
    if (eax != 0) goto L_0x668ac6a;

    // 0x668ac07..0x668ac13: basic block 21 (part a)
    // 0x668ac07  cmp dword ptr [rsi+0x11C],0x7FFFFFFF  0x668ac11  je short 0x668AC88
    L_0x668ac07:;
    if (rsi_obj->f11c == 0x7FFFFFFFu) goto L_0x668ac88;

    // 0x668ac13..0x668ac3a: basic block 22
    // 0x668ac13  lea rcx,[rsi+0x90]  0x668ac1a  call 0x66E58B0  0x668ac1f  mov rcx,rdi
    // 0x668ac22  call 0xEEC5A10  0x668ac27  lea rdi,[rsi+0x160]  0x668ac2e  mov rcx,rdi
    // 0x668ac31  call 0xEEC59F0  0x668ac36  test eax,eax  0x668ac38  jne short 0x668AC6A
    L_0x668ac13:;
    native::helpers::sub_66e58b0(reinterpret_cast<sub_66e58b0_rcx*>(&rsi_obj->f90));
    native::sub_eec5a10(reinterpret_cast<_Mtx_t>(reinterpret_cast<std::uintptr_t>(rsi_obj) + 0xD0));
    rdi_obj_160 = reinterpret_cast<sub_668aa80_rdi*>(reinterpret_cast<std::uintptr_t>(rsi_obj) + 0x160);
    eax = native::sub_eec59f0(reinterpret_cast<struct _Mtx*>(&rsi_obj->f1f0));
    if (eax != 0) goto L_0x668ac6a;

    // 0x668ac3a..0x668ac46: basic block 23
    // 0x668ac3a  cmp dword ptr [rsi+0x1AC],0x7FFFFFFF  0x668ac44  je short 0x668AC9C
    L_0x668ac3a:;
    if (rsi_obj->f1ac == 0x7FFFFFFFu) goto L_0x668ac9c;

    // 0x668ac46..0x668ac6a: basic block 24
    // 0x668ac46  add rsi,0x120  0x668ac4d  mov rcx,rsi  0x668ac50  call 0x66E58B0
    // 0x668ac55  mov rcx,rdi  0x668ac58  add rsp,0x28  0x668ac5c  pop rbx  ...
    // 0x668ac65  jmp 0xEEC5A10
    L_0x668ac46:;
    rsi_obj_120 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi_obj) + 0x120);
    native::helpers::sub_66e58b0(reinterpret_cast<sub_66e58b0_rcx*>(rsi_obj_120));
    // Tail call to sub_eec5a10 with rcx = rsi + 0x160
    native::sub_eec5a10(reinterpret_cast<_Mtx_t>(reinterpret_cast<std::uintptr_t>(rdi_obj_160)));
    return;

    // 0x668ac6a..0x668ac74: basic block 25
    // 0x668ac6a  mov ecx,5  0x668ac6f  call 0xEEC5A00
    L_0x668ac6a:;
    native::sub_eec5a00(5);
    goto L_0x668ac74;

    // 0x668ac74..0x668ac88: basic block 26
    // 0x668ac74  mov dword ptr [rsi+0x23C],0x7FFFFFFE  0x668ac7e  mov ecx,6  0x668ac83  call 0xEEC5A00
    L_0x668ac74:;
    rsi_obj->f23c = 0x7FFFFFFEu;
    native::sub_eec5a00(6);
    goto L_0x668ac88;

    // 0x668ac88..0x668ac9c: basic block 27
    // 0x668ac88  mov dword ptr [rsi+0x11C],0x7FFFFFFE  0x668ac92  mov ecx,6  0x668ac97  call 0xEEC5A00
    L_0x668ac88:;
    rsi_obj->f11c = 0x7FFFFFFEu;
    native::sub_eec5a00(6);
    goto L_0x668ac9c;

    // 0x668ac9c..0x668acb1: basic block 28
    // 0x668ac9c  mov dword ptr [rsi+0x1AC],0x7FFFFFFE  0x668aca6  mov ecx,6  0x668acab  call 0xEEC5A00
    // 0x668acb0  int3
    L_0x668ac9c:;
    rsi_obj->f1ac = 0x7FFFFFFEu;
    native::sub_eec5a00(6);
    // 0x668acb0  int3  (trap; the listing is padded with int3s and control never returns)
    __debugbreak();
}

} // namespace native::helpers

namespace native::helpers {

LIFT_FN(sub_668aa80, "sub_668aa80", 0x668aa80, sub_668aa80, nullptr);

} // namespace native::helpers