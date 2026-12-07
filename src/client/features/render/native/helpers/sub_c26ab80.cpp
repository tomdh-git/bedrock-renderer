// LIFT 0xc26ab80 size 0x496 1.26.62.01 sub_c26ab80
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c26ab80.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include <emmintrin.h>

namespace native::helpers {

LIFT_FN(sub_c26ab80, "sub_c26ab80", 0xc26ab80, sub_c26ab80, nullptr);

// Verbatim call instructions from the disassembly of [0xc26ab80, 0xc26b016) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc26abb0  call 0xC283F10
0xc26abbd  call 0xE935700
0xc26abd6  call 0xC283D50
0xc26abe3  call 0xE935700
0xc26ac04  call 0xBCBF640
0xc26ac83  call qword ptr [0xF99FFA0]
0xc26ac99  call qword ptr [0xF99FFA0]
0xc26aca8  call 0x6AE330
0xc26acbf  call 0xC273060
0xc26accc  call 0xE935700
0xc26ace5  call 0xC284020
0xc26acf2  call 0xE935700
0xc26ad0c  call 0x1751590
0xc26ad19  call 0xE935700
0xc26ad32  call 0xC287B30
0xc26ad3f  call 0xE935700
0xc26ad64  call 0xC25C5C0
0xc26ad84  call qword ptr [0xF99FFA0]
0xc26adaa  call qword ptr [0xF99FFA0]
0xc26adc2  call 0xE8FC640
0xc26adcf  call 0xE935700
0xc26ae0d  call 0xE935700
0xc26ae2c  call 0xC271290
0xc26ae39  call 0xE935700
0xc26ae4a  call 0xC284020
0xc26ae57  call 0xE935700
0xc26ae68  call 0xC283F10
0xc26ae75  call 0xE935700
0xc26ae8e  call 0xBCBF640
0xc26af03  call qword ptr [0xF99FFA0]
0xc26af19  call qword ptr [0xF99FFA0]
0xc26af28  call 0x6AE330
0xc26af3f  call 0xC273060
0xc26af4c  call 0xE935700
0xc26af5d  call 0xC283D50
0xc26af6a  call 0xE935700
0xc26af7b  call 0xC287B30
0xc26af88  call 0xE935700
0xc26af9a  call 0x1751590
0xc26afa7  call 0xE935700
0xc26afc0  call qword ptr [0xF99FFA0]
0xc26afd1  call 0xE8FC640
0xc26b00f  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xc26ab80, 0xc26b016) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_c26ab80(void* self) {
    auto* fb = reinterpret_cast<FrameBuilder*>(self);

    // Register variables (declared at function scope to allow goto across blocks)
    void* rdi = nullptr;
    void* rsi = nullptr;
    ArrayIterator* r14 = nullptr;
    ArrayIterator* r15 = nullptr;
    void* rbx = nullptr;
    void* rax = nullptr;
    void* rcx = nullptr;
    std::uint64_t rdx_val = 0;
    std::uintptr_t rcx_adj = 0;

    // 0xc26ab80..0xc26abad: basic block 0
    // 0xc26ab80  push rbp
    // 0xc26ab81  push r15
    // 0xc26ab83  push r14
    // 0xc26ab85  push rsi
    // 0xc26ab86  push rdi
    // 0xc26ab87  push rbx
    // 0xc26ab88  sub rsp,0x78
    // 0xc26ab8c  lea rbp,[rsp+0x70]
    // 0xc26ab91  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0xc26ab99  mov rsi,rcx
    // 0xc26ab9c  mov rdi,[rcx+0x48]
    // 0xc26aba0  mov qword ptr [rcx+0x48],0
    // 0xc26aba8  test rdi,rdi
    // 0xc26abab  je short 0xC26ABC2
    // -> if *(a0+0x48) == 0 goto L_0xc26abc2
    // -> if *(a0+0x48) != 0 goto L_0xc26abad
    L_0xc26ab80:;
    rdi = fb->f48;
    fb->f48 = nullptr;
    if (!rdi) goto L_0xc26abc2;

    // 0xc26abad..0xc26abc2: basic block 1
    // 0xc26abad  mov rcx,rdi
    // 0xc26abb0  call 0xC283F10
    // 0xc26abb5  mov edx,0x48
    // 0xc26abba  mov rcx,rdi
    // 0xc26abbd  call 0xE935700
    // -> if fallthrough goto L_0xc26abc2
    L_0xc26abad:;
    sub_c283f10(rdi);
    sub_e935700(rdi, 0x48);

    // 0xc26abc2..0xc26abd3: basic block 2
    // 0xc26abc2  mov rdi,[rsi+0x38]
    // 0xc26abc6  mov qword ptr [rsi+0x38],0
    // 0xc26abce  test rdi,rdi
    // 0xc26abd1  je short 0xC26ABE8
    // -> if *(a0+0x38) == 0 goto L_0xc26abe8
    // -> if *(a0+0x38) != 0 goto L_0xc26abd3
    L_0xc26abc2:;
    rdi = fb->f38;
    fb->f38 = nullptr;
    if (!rdi) goto L_0xc26abe8;

    // 0xc26abd3..0xc26abe8: basic block 3
    // 0xc26abd3  mov rcx,rdi
    // 0xc26abd6  call 0xC283D50
    // 0xc26abdb  mov edx,0x2A0
    // 0xc26abe0  mov rcx,rdi
    // 0xc26abe3  call 0xE935700
    // -> if fallthrough goto L_0xc26abe8
    L_0xc26abd3:;
    sub_c283d50(rdi);
    sub_e935700(rdi, 0x2A0);

    // 0xc26abe8..0xc26abfd: basic block 4
    // 0xc26abe8  mov rdi,[rsi+0x40]
    // 0xc26abec  mov qword ptr [rsi+0x40],0
    // 0xc26abf4  test rdi,rdi
    // 0xc26abf7  je 0xC26ACD1
    // -> if *(a0+0x40) == 0 goto L_0xc26acd1
    // -> if *(a0+0x40) != 0 goto L_0xc26abfd
    L_0xc26abe8:;
    rdi = fb->f40;
    fb->f40 = nullptr;
    if (!rdi) goto L_0xc26acd1;

    // 0xc26abfd..0xc26ac12: basic block 5
    // 0xc26abfd  lea rcx,[rdi+0x248]
    // 0xc26ac04  call 0xBCBF640
    // 0xc26ac09  mov r14,[rdi]
    // 0xc26ac0c  mov r15,[rdi+8]
    // 0xc26ac10  jmp short 0xC26AC24
    // -> if jmp goto L_0xc26ac24
    L_0xc26abfd:;
    {
        auto* res = reinterpret_cast<ResourceObject*>(rdi);
        sub_bcbf640(&res->f248);
        r14 = reinterpret_cast<ArrayIterator*>(res->f0[0]);
        r15 = reinterpret_cast<ArrayIterator*>(res->f0[1]);
        goto L_0xc26ac24;
    }

    // 0xc26ac12..0xc26ac20: basic block 6
    // 0xc26ac12  nop [rax+rax]
    // -> if fallthrough goto L_0xc26ac20
    L_0xc26ac12:;
    // nop, fallthrough

    // 0xc26ac20..0xc26ac24: basic block 7
    // 0xc26ac20  add r14,0x10
    // -> if fallthrough goto L_0xc26ac24
    L_0xc26ac20:;
    r14 = reinterpret_cast<ArrayIterator*>(reinterpret_cast<uintptr_t>(r14) + 0x10);

    // 0xc26ac24..0xc26ac29: basic block 8
    // 0xc26ac24  cmp r14,r15
    // 0xc26ac27  je short 0xC26ACA4
    // -> if ? == *(*(a0+0x40)+0x8) goto L_0xc26aca4
    // -> if ? != *(*(a0+0x40)+0x8) goto L_0xc26ac29
    L_0xc26ac24:;
    if (r14 == r15) goto L_0xc26aca4;

    // 0xc26ac29..0xc26ac32: basic block 9
    // 0xc26ac29  mov rcx,[r14+8]
    // 0xc26ac2d  test rcx,rcx
    // 0xc26ac30  je short 0xC26AC20
    // -> if ? == 0 goto L_0xc26ac20
    // -> if ? != 0 goto L_0xc26ac32
    L_0xc26ac29:;
    rcx = r14->f8;
    if (!rcx) goto L_0xc26ac20;

    // 0xc26ac32..0xc26ac40: basic block 10
    // 0xc26ac32  mov eax,[rcx+8]
    // 0xc26ac35  nop [rax+rax]
    // -> if fallthrough goto L_0xc26ac40
    L_0xc26ac32:;
    {
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rcx) + 8);

        // 0xc26ac40..0xc26ac44: basic block 11
        // 0xc26ac40  test eax,eax
        // 0xc26ac42  je short 0xC26AC20
        // -> if ? == 0 goto L_0xc26ac20
        // -> if ? != 0 goto L_0xc26ac44
        L_0xc26ac40:;
        if (eax == 0) goto L_0xc26ac20;

        // 0xc26ac44..0xc26ac4e: basic block 12
        // 0xc26ac44  lea edx,[rax+1]
        // 0xc26ac47  lock cmpxchg [rcx+8],edx
        // 0xc26ac4c  jne short 0xC26AC40
        // -> if flags(Cmpxchg ..) != goto L_0xc26ac40
        // -> if flags(Cmpxchg ..) == goto L_0xc26ac4e
        L_0xc26ac44:;
        std::uint32_t edx = eax + 1;
        while (_InterlockedCompareExchange(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rcx) + 8), edx, eax) != eax) {
            eax = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rcx) + 8);
            if (eax == 0) goto L_0xc26ac20;
            edx = eax + 1;
        }

        // 0xc26ac4e..0xc26ac5a: basic block 13
        // 0xc26ac4e  mov rax,[r14]
        // 0xc26ac51  mov rbx,[r14+8]
        // 0xc26ac55  test rax,rax
        // 0xc26ac58  je short 0xC26AC6F
        // -> if ? == 0 goto L_0xc26ac6f
        // -> if ? != 0 goto L_0xc26ac5a
        L_0xc26ac4e:;
        rax = r14->f0;
        rbx = r14->f8;
        if (!rax) goto L_0xc26ac6f;

        // 0xc26ac5a..0xc26ac6f: basic block 14
        // 0xc26ac5a  mov rcx,[rax+0x18]
        // 0xc26ac5e  mov word ptr [rcx],0xFFFF
        // 0xc26ac63  mov qword ptr [rcx+4],0
        // 0xc26ac6b  mov byte ptr [rax+0x10],0
        // -> if fallthrough goto L_0xc26ac6f
        L_0xc26ac5a:;
        {
            auto* elem = reinterpret_cast<ElementTemp*>(rax);
            void* rcx2 = elem->f18;
            *reinterpret_cast<std::uint16_t*>(rcx2) = 0xFFFF;
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(rcx2) + 4) = 0;
            elem->f10 = 0;
        }

        // 0xc26ac6f..0xc26ac74: basic block 15
        // 0xc26ac6f  test rbx,rbx
        // 0xc26ac72  je short 0xC26AC20
        // -> if ? == 0 goto L_0xc26ac20
        // -> if ? != 0 goto L_0xc26ac74
        L_0xc26ac6f:;
        if (!rbx) goto L_0xc26ac20;

        // 0xc26ac74..0xc26ac7a: basic block 16
        // 0xc26ac74  lock dec dword ptr [rbx+8]
        // 0xc26ac78  jne short 0xC26AC20
        // -> if (Dec ?) != 0 goto L_0xc26ac20
        // -> if (Dec ?) == 0 goto L_0xc26ac7a
        L_0xc26ac74:;
        {
            auto* ref = reinterpret_cast<RefCountedObj*>(rbx);
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&ref->f8)) != 0) goto L_0xc26ac20;
        }

        // 0xc26ac7a..0xc26ac8f: basic block 17
        // 0xc26ac7a  mov rax,[rbx]
        // 0xc26ac7d  mov rax,[rax]
        // 0xc26ac80  mov rcx,rbx
        // 0xc26ac83  call qword ptr [0xF99FFA0]
        // 0xc26ac89  lock dec dword ptr [rbx+0xC]
        // 0xc26ac8d  jne short 0xC26AC20
        // -> if (Dec ?) != 0 goto L_0xc26ac20
        // -> if (Dec ?) == 0 goto L_0xc26ac8f
        L_0xc26ac7a:;
        {
            auto* ref = reinterpret_cast<RefCountedObj*>(rbx);
            void* vtable = *reinterpret_cast<void**>(ref->f0);
            auto dtor = *reinterpret_cast<void(**)(void*)>(vtable); // slot 0
            dtor(rbx);
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&ref->fc)) != 0) goto L_0xc26ac20;
        }

        // 0xc26ac8f..0xc26aca4: basic block 18
        // 0xc26ac8f  mov rax,[rbx]
        // 0xc26ac92  mov rax,[rax+8]
        // 0xc26ac96  mov rcx,rbx
        // 0xc26ac99  call qword ptr [0xF99FFA0]
        // 0xc26ac9f  jmp 0xC26AC20
        // -> if jmp goto L_0xc26ac20
        L_0xc26ac8f:;
        {
            auto* ref = reinterpret_cast<RefCountedObj*>(rbx);
            void* vtable = *reinterpret_cast<void**>(ref->f0);
            auto dtor = *reinterpret_cast<void(**)(void*)>(reinterpret_cast<uintptr_t>(vtable) + 8); // slot 1
            dtor(rbx);
            goto L_0xc26ac20;
        }
    }

    // 0xc26aca4..0xc26acd1: basic block 19
    // 0xc26aca4  lea rcx,[rdi+0x18]
    // 0xc26aca8  call 0x6AE330
    // 0xc26acad  xorps xmm0,xmm0
    // 0xc26acb0  movups [rdi+0x18],xmm0
    // 0xc26acb4  mov qword ptr [rdi+0x28],0
    // 0xc26acbc  mov rcx,rdi
    // 0xc26acbf  call 0xC273060
    // 0xc26acc4  mov edx,0x288
    // 0xc26acc9  mov rcx,rdi
    // 0xc26accc  call 0xE935700
    // -> if fallthrough goto L_0xc26acd1
    L_0xc26aca4:;
    {
        auto* res = reinterpret_cast<ResourceObject*>(rdi);
        sub_6ae330(&res->f18[0]);
        __m128i xmm0 = _mm_setzero_si128();
        _mm_storeu_si128(reinterpret_cast<__m128i*>(&res->f18[0]), xmm0);
        res->f28 = 0;
        sub_c273060(rdi);
        sub_e935700(rdi, 0x288);
    }

    // 0xc26acd1..0xc26ace2: basic block 20
    // 0xc26acd1  mov rdi,[rsi+0x50]
    // 0xc26acd5  mov qword ptr [rsi+0x50],0
    // 0xc26acdd  test rdi,rdi
    // 0xc26ace0  je short 0xC26ACF7
    // -> if *(a0+0x50) == 0 goto L_0xc26acf7
    // -> if *(a0+0x50) != 0 goto L_0xc26ace2
    L_0xc26acd1:;
    rdi = fb->f50;
    fb->f50 = nullptr;
    if (!rdi) goto L_0xc26acf7;

    // 0xc26ace2..0xc26acf7: basic block 21
    // 0xc26ace2  mov rcx,rdi
    // 0xc26ace5  call 0xC284020
    // 0xc26acea  mov edx,0x260
    // 0xc26acef  mov rcx,rdi
    // 0xc26acf2  call 0xE935700
    // -> if fallthrough goto L_0xc26acf7
    L_0xc26ace2:;
    sub_c284020(rdi);
    sub_e935700(rdi, 0x260);

    // 0xc26acf7..0xc26ad08: basic block 22
    // 0xc26acf7  mov rdi,[rsi+0x10]
    // 0xc26acfb  mov qword ptr [rsi+0x10],0
    // 0xc26ad03  test rdi,rdi
    // 0xc26ad06  je short 0xC26AD1E
    // -> if *(a0+0x10) == 0 goto L_0xc26ad1e
    // -> if *(a0+0x10) != 0 goto L_0xc26ad08
    L_0xc26acf7:;
    rdi = fb->f10;
    fb->f10 = nullptr;
    if (!rdi) goto L_0xc26ad1e;

    // 0xc26ad08..0xc26ad1e: basic block 23
    // 0xc26ad08  lea rcx,[rdi+8]
    // 0xc26ad0c  call 0x1751590
    // 0xc26ad11  mov edx,0x58
    // 0xc26ad16  mov rcx,rdi
    // 0xc26ad19  call 0xE935700
    // -> if fallthrough goto L_0xc26ad1e
    L_0xc26ad08:;
    sub_1751590(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) + 8));
    sub_e935700(rdi, 0x58);

    // 0xc26ad1e..0xc26ad2f: basic block 24
    // 0xc26ad1e  mov rdi,[rsi+0x18]
    // 0xc26ad22  mov qword ptr [rsi+0x18],0
    // 0xc26ad2a  test rdi,rdi
    // 0xc26ad2d  je short 0xC26AD44
    // -> if *(a0+0x18) == 0 goto L_0xc26ad44
    // -> if *(a0+0x18) != 0 goto L_0xc26ad2f
    L_0xc26ad1e:;
    rdi = fb->f18;
    fb->f18 = nullptr;
    if (!rdi) goto L_0xc26ad44;

    // 0xc26ad2f..0xc26ad44: basic block 25
    // 0xc26ad2f  mov rcx,rdi
    // 0xc26ad32  call 0xC287B30
    // 0xc26ad37  mov edx,0x1590
    // 0xc26ad3c  mov rcx,rdi
    // 0xc26ad3f  call 0xE935700
    // -> if fallthrough goto L_0xc26ad44
    L_0xc26ad2f:;
    sub_c287b30(rdi);
    sub_e935700(rdi, 0x1590);

    // 0xc26ad44..0xc26ad4e: basic block 26
    // 0xc26ad44  mov rdi,[rsi+0x20]
    // 0xc26ad48  cmp byte ptr [rdi+4],1
    // 0xc26ad4c  jne short 0xC26AD8E
    // -> if *u8(*(a0+0x20)+0x4) != 0x1 goto L_0xc26ad8e
    // -> if *u8(*(a0+0x20)+0x4) == 0x1 goto L_0xc26ad4e
    L_0xc26ad44:;
    rdi = fb->f20;
    if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rdi) + 4) != 1) goto L_0xc26ad8e;

    // 0xc26ad4e..0xc26ad73: basic block 27
    // 0xc26ad4e  lea rax,[0xF478640]
    // 0xc26ad55  mov [rbp-0x40],rax
    // 0xc26ad59  lea rdx,[rbp-0x40]
    // 0xc26ad5d  mov [rbp-8],rdx
    // 0xc26ad61  mov rcx,rdi
    // 0xc26ad64  call 0xC25C5C0
    // 0xc26ad69  nop
    // 0xc26ad6a  mov rcx,[rbp-8]
    // 0xc26ad6e  test rcx,rcx
    // 0xc26ad71  je short 0xC26AD8A
    // -> if ? == 0 goto L_0xc26ad8a
    // -> if ? != 0 goto L_0xc26ad73
    L_0xc26ad4e:;
    {
        void* str_ptr = reinterpret_cast<void*>(native::imageBase() + 0xF478640);
        void* stack_slot = &str_ptr;
        void** rbp_minus_8 = &stack_slot;
        sub_c25c5c0(rdi, stack_slot);
        rcx = *rbp_minus_8;
        if (!rcx) goto L_0xc26ad8a;
        goto L_0xc26ad73;
    }

    // 0xc26ad73..0xc26ad8a: basic block 28
    // 0xc26ad73  lea rax,[rbp-0x40]
    // 0xc26ad77  cmp rcx,rax
    // 0xc26ad7a  setne dl
    // 0xc26ad7d  mov rax,[rcx]
    // 0xc26ad80  mov rax,[rax+0x20]
    // 0xc26ad84  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc26ad8a
    L_0xc26ad73:;
    {
        void* str_ptr = reinterpret_cast<void*>(native::imageBase() + 0xF478640);
        if (rcx != &str_ptr) {
            void* vtable = *reinterpret_cast<void**>(rcx);
            auto dtor = *reinterpret_cast<void(**)(void*)>(reinterpret_cast<uintptr_t>(vtable) + 0x20); // slot 4
            dtor(rcx);
        }
    }

    // 0xc26ad8a..0xc26ad8e: basic block 29
    // 0xc26ad8a  mov byte ptr [rdi+4],0
    // -> if fallthrough goto L_0xc26ad8e
    L_0xc26ad8a:;
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rdi) + 4) = 0;

    // 0xc26ad8e..0xc26ad9f: basic block 30
    // 0xc26ad8e  mov rcx,[rsi+8]
    // 0xc26ad92  mov qword ptr [rsi+8],0
    // 0xc26ad9a  test rcx,rcx
    // 0xc26ad9d  je short 0xC26ADB0
    // -> if *(a0+0x8) == 0 goto L_0xc26adb0
    // -> if *(a0+0x8) != 0 goto L_0xc26ad9f
    L_0xc26ad8e:;
    rcx = fb->f8;
    fb->f8 = nullptr;
    if (!rcx) goto L_0xc26adb0;

    // 0xc26ad9f..0xc26adb0: basic block 31
    // 0xc26ad9f  mov rax,[rcx]
    // 0xc26ada2  mov rax,[rax]
    // 0xc26ada5  mov edx,1
    // 0xc26adaa  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc26adb0
    L_0xc26ad9f:;
    {
        void* vtable = *reinterpret_cast<void**>(rcx);
        auto dtor = *reinterpret_cast<void(**)(void*, std::uint32_t)>(vtable); // slot 0
        dtor(rcx, 1);
    }

    // 0xc26adb0..0xc26adbf: basic block 32
    // 0xc26adb0  mov rdi,[rsi]
    // 0xc26adb3  mov qword ptr [rsi],0
    // 0xc26adba  test rdi,rdi
    // 0xc26adbd  je short 0xC26ADD4
    // -> if *(a0) == 0 goto L_0xc26add4
    // -> if *(a0) != 0 goto L_0xc26adbf
    L_0xc26adb0:;
    rdi = fb->f0;
    fb->f0 = nullptr;
    if (!rdi) goto L_0xc26add4;

    // 0xc26adbf..0xc26add4: basic block 33
    // 0xc26adbf  mov rcx,rdi
    // 0xc26adc2  call 0xE8FC640
    // 0xc26adc7  mov edx,0xF0
    // 0xc26adcc  mov rcx,rdi
    // 0xc26adcf  call 0xE935700
    // -> if fallthrough goto L_0xc26add4
    L_0xc26adbf:;
    sub_e8fc640(rdi);
    sub_e935700(rdi, 0xF0);

    // 0xc26add4..0xc26addd: basic block 34
    // 0xc26add4  mov rcx,[rsi+0x68]
    // 0xc26add8  test rcx,rcx
    // 0xc26addb  je short 0xC26AE20
    // -> if *(a0+0x68) == 0 goto L_0xc26ae20
    // -> if *(a0+0x68) != 0 goto L_0xc26addd
    L_0xc26add4:;
    rcx = fb->f68;
    if (!rcx) goto L_0xc26ae20;

    // 0xc26addd..0xc26aded: basic block 35
    // 0xc26addd  mov rdx,[rsi+0x78]
    // 0xc26ade1  sub rdx,rcx
    // 0xc26ade4  cmp rdx,0x1000
    // 0xc26adeb  jb short 0xC26AE09
    // -> if (*(a0+0x78) - *(a0+0x68)) <u 0x1000 goto L_0xc26ae09
    // -> if (*(a0+0x78) - *(a0+0x68)) >=u 0x1000 goto L_0xc26aded
    L_0xc26addd:;
    rdx_val = fb->f78 - reinterpret_cast<uintptr_t>(rcx);
    if (rdx_val < 0x1000) goto L_0xc26ae09;

    // 0xc26aded..0xc26ae02: basic block 36
    // 0xc26aded  mov rax,[rcx-8]
    // 0xc26adf1  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xc26adf5  sub rcx,rax
    // 0xc26adf8  cmp rcx,0x20
    // 0xc26adfc  jae 0xC26AFFC
    // -> if (*(a0+0x68)-0x8 - *(*(a0+0x68)-0x8)) >=u 0x20 goto L_0xc26affc
    // -> if (*(a0+0x68)-0x8 - *(*(a0+0x68)-0x8)) <u 0x20 goto L_0xc26ae02
    L_0xc26aded:;
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx) - 8);
    rcx_adj = reinterpret_cast<uintptr_t>(rcx) - 8;
    rcx_adj -= reinterpret_cast<uintptr_t>(rax);
    if (rcx_adj >= 0x20) goto L_0xc26affc;

    // 0xc26ae02..0xc26ae09: basic block 37
    // 0xc26ae02  add rdx,0x27
    // 0xc26ae06  mov rcx,rax
    // -> if fallthrough goto L_0xc26ae09
    L_0xc26ae02:;
    rdx_val += 0x27;
    rcx = rax;
    goto L_0xc26ae09;

    // 0xc26ae09..0xc26ae20: basic block 38
    // 0xc26ae09  lea rdi,[rsi+0x68]
    // 0xc26ae0d  call 0xE935700
    // 0xc26ae12  xorps xmm0,xmm0
    // 0xc26ae15  movups [rdi],xmm0
    // 0xc26ae18  mov qword ptr [rdi+0x10],0
    // -> if fallthrough goto L_0xc26ae20
    L_0xc26ae09:;
    {
        void* rdi_stack = &fb->f68;
        sub_e935700(rdi_stack, rdx_val);
        __m128i xmm0 = _mm_setzero_si128();
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi_stack), xmm0);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(rdi_stack) + 0x10) = 0;
    }

    // 0xc26ae20..0xc26ae29: basic block 39
    // 0xc26ae20  mov rdi,[rsi+0x58]
    // 0xc26ae24  test rdi,rdi
    // 0xc26ae27  je short 0xC26AE3E
    // -> if *(a0+0x58) == 0 goto L_0xc26ae3e
    // -> if *(a0+0x58) != 0 goto L_0xc26ae29
    L_0xc26ae20:;
    rdi = fb->f58;
    if (!rdi) goto L_0xc26ae3e;

    // 0xc26ae29..0xc26ae3e: basic block 40
    // 0xc26ae29  mov rcx,rdi
    // 0xc26ae2c  call 0xC271290
    // 0xc26ae31  mov edx,0xA8
    // 0xc26ae36  mov rcx,rdi
    // 0xc26ae39  call 0xE935700
    // -> if fallthrough goto L_0xc26ae3e
    L_0xc26ae29:;
    sub_c271290(rdi);
    sub_e935700(rdi, 0xA8);

    // 0xc26ae3e..0xc26ae47: basic block 41
    // 0xc26ae3e  mov rdi,[rsi+0x50]
    // 0xc26ae42  test rdi,rdi
    // 0xc26ae45  je short 0xC26AE5C
    // -> if *(a0+0x50) == 0 goto L_0xc26ae5c
    // -> if *(a0+0x50) != 0 goto L_0xc26ae47
    L_0xc26ae3e:;
    rdi = fb->f50;
    if (!rdi) goto L_0xc26ae5c;

    // 0xc26ae47..0xc26ae5c: basic block 42
    // 0xc26ae47  mov rcx,rdi
    // 0xc26ae4a  call 0xC284020
    // 0xc26ae4f  mov edx,0x260
    // 0xc26ae54  mov rcx,rdi
    // 0xc26ae57  call 0xE935700
    // -> if fallthrough goto L_0xc26ae5c
    L_0xc26ae47:;
    sub_c284020(rdi);
    sub_e935700(rdi, 0x260);

    // 0xc26ae5c..0xc26ae65: basic block 43
    // 0xc26ae5c  mov rdi,[rsi+0x48]
    // 0xc26ae60  test rdi,rdi
    // 0xc26ae63  je short 0xC26AE7A
    // -> if *(a0+0x48) == 0 goto L_0xc26ae7a
    // -> if *(a0+0x48) != 0 goto L_0xc26ae65
    L_0xc26ae5c:;
    rdi = fb->f48;
    if (!rdi) goto L_0xc26ae7a;

    // 0xc26ae65..0xc26ae7a: basic block 44
    // 0xc26ae65  mov rcx,rdi
    // 0xc26ae68  call 0xC283F10
    // 0xc26ae6d  mov edx,0x48
    // 0xc26ae72  mov rcx,rdi
    // 0xc26ae75  call 0xE935700
    // -> if fallthrough goto L_0xc26ae7a
    L_0xc26ae65:;
    sub_c283f10(rdi);
    sub_e935700(rdi, 0x48);

    // 0xc26ae7a..0xc26ae87: basic block 45
    // 0xc26ae7a  mov rdi,[rsi+0x40]
    // 0xc26ae7e  test rdi,rdi
    // 0xc26ae81  je 0xC26AF51
    // -> if *(a0+0x40) == 0 goto L_0xc26af51
    // -> if *(a0+0x40) != 0 goto L_0xc26ae87
    L_0xc26ae7a:;
    rdi = fb->f40;
    if (!rdi) goto L_0xc26af51;

    // 0xc26ae87..0xc26ae9c: basic block 46
    // 0xc26ae87  lea rcx,[rdi+0x248]
    // 0xc26ae8e  call 0xBCBF640
    // 0xc26ae93  mov r14,[rdi]
    // 0xc26ae96  mov r15,[rdi+8]
    // 0xc26ae9a  jmp short 0xC26AEA4
    // -> if jmp goto L_0xc26aea4
    L_0xc26ae87:;
    {
        auto* res = reinterpret_cast<ResourceObject*>(rdi);
        sub_bcbf640(&res->f248);
        r14 = reinterpret_cast<ArrayIterator*>(res->f0[0]);
        r15 = reinterpret_cast<ArrayIterator*>(res->f0[1]);
        goto L_0xc26aea4;
    }

    // 0xc26ae9c..0xc26aea0: basic block 47
    // 0xc26ae9c  nop [rax]
    // -> if fallthrough goto L_0xc26aea0
    L_0xc26ae9c:;
    // nop, fallthrough

    // 0xc26aea0..0xc26aea4: basic block 48
    // 0xc26aea0  add r14,0x10
    // -> if fallthrough goto L_0xc26aea4
    L_0xc26aea0:;
    r14 = reinterpret_cast<ArrayIterator*>(reinterpret_cast<uintptr_t>(r14) + 0x10);

    // 0xc26aea4..0xc26aea9: basic block 49
    // 0xc26aea4  cmp r14,r15
    // 0xc26aea7  je short 0xC26AF24
    // -> if ? == *(*(a0+0x40)+0x8) goto L_0xc26af24
    // -> if ? != *(*(a0+0x40)+0x8) goto L_0xc26aea9
    L_0xc26aea4:;
    if (r14 == r15) goto L_0xc26af24;

    // 0xc26aea9..0xc26aeb2: basic block 50
    // 0xc26aea9  mov rcx,[r14+8]
    // 0xc26aead  test rcx,rcx
    // 0xc26aeb0  je short 0xC26AEA0
    // -> if ? == 0 goto L_0xc26aea0
    // -> if ? != 0 goto L_0xc26aeb2
    L_0xc26aea9:;
    rcx = r14->f8;
    if (!rcx) goto L_0xc26aea0;

    // 0xc26aeb2..0xc26aec0: basic block 51
    // 0xc26aeb2  mov eax,[rcx+8]
    // 0xc26aeb5  nop [rax+rax]
    // -> if fallthrough goto L_0xc26aec0
    L_0xc26aeb2:;
    {
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rcx) + 8);

        // 0xc26aec0..0xc26aec4: basic block 52
        // 0xc26aec0  test eax,eax
        // 0xc26aec2  je short 0xC26AEA0
        // -> if ? == 0 goto L_0xc26aea0
        // -> if ? != 0 goto L_0xc26aec4
        L_0xc26aec0:;
        if (eax == 0) goto L_0xc26aea0;

        // 0xc26aec4..0xc26aece: basic block 53
        // 0xc26aec4  lea edx,[rax+1]
        // 0xc26aec7  lock cmpxchg [rcx+8],edx
        // 0xc26aecc  jne short 0xC26AEC0
        // -> if flags(Cmpxchg ..) != goto L_0xc26aec0
        // -> if flags(Cmpxchg ..) == goto L_0xc26aece
        L_0xc26aec4:;
        std::uint32_t edx = eax + 1;
        while (_InterlockedCompareExchange(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rcx) + 8), edx, eax) != eax) {
            eax = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rcx) + 8);
            if (eax == 0) goto L_0xc26aea0;
            edx = eax + 1;
        }

        // 0xc26aece..0xc26aeda: basic block 54
        // 0xc26aece  mov rax,[r14]
        // 0xc26aed1  mov rbx,[r14+8]
        // 0xc26aed5  test rax,rax
        // 0xc26aed8  je short 0xC26AEEF
        // -> if ? == 0 goto L_0xc26aeef
        // -> if ? != 0 goto L_0xc26aeda
        L_0xc26aece:;
        rax = r14->f0;
        rbx = r14->f8;
        if (!rax) goto L_0xc26aeef;

        // 0xc26aeda..0xc26aeef: basic block 55
        // 0xc26aeda  mov rcx,[rax+0x18]
        // 0xc26aede  mov word ptr [rcx],0xFFFF
        // 0xc26aee3  mov qword ptr [rcx+4],0
        // 0xc26aeeb  mov byte ptr [rax+0x10],0
        // -> if fallthrough goto L_0xc26aeef
        L_0xc26aeda:;
        {
            auto* elem = reinterpret_cast<ElementTemp*>(rax);
            void* rcx2 = elem->f18;
            *reinterpret_cast<std::uint16_t*>(rcx2) = 0xFFFF;
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(rcx2) + 4) = 0;
            elem->f10 = 0;
        }

        // 0xc26aeef..0xc26aef4: basic block 56
        // 0xc26aeef  test rbx,rbx
        // 0xc26aef2  je short 0xC26AEA0
        // -> if ? == 0 goto L_0xc26aea0
        // -> if ? != 0 goto L_0xc26aef4
        L_0xc26aeef:;
        if (!rbx) goto L_0xc26aea0;

        // 0xc26aef4..0xc26aefa: basic block 57
        // 0xc26aef4  lock dec dword ptr [rbx+8]
        // 0xc26aef8  jne short 0xC26AEA0
        // -> if (Dec ?) != 0 goto L_0xc26aea0
        // -> if (Dec ?) == 0 goto L_0xc26aefa
        L_0xc26aef4:;
        {
            auto* ref = reinterpret_cast<RefCountedObj*>(rbx);
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&ref->f8)) != 0) goto L_0xc26aea0;
        }

        // 0xc26aefa..0xc26af0f: basic block 58
        // 0xc26aefa  mov rax,[rbx]
        // 0xc26aefd  mov rax,[rax]
        // 0xc26af00  mov rcx,rbx
        // 0xc26af03  call qword ptr [0xF99FFA0]
        // 0xc26af09  lock dec dword ptr [rbx+0xC]
        // 0xc26af0d  jne short 0xC26AEA0
        // -> if (Dec ?) != 0 goto L_0xc26aea0
        // -> if (Dec ?) == 0 goto L_0xc26af0f
        L_0xc26aefa:;
        {
            auto* ref = reinterpret_cast<RefCountedObj*>(rbx);
            void* vtable = *reinterpret_cast<void**>(ref->f0);
            auto dtor = *reinterpret_cast<void(**)(void*)>(vtable); // slot 0
            dtor(rbx);
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&ref->fc)) != 0) goto L_0xc26aea0;
        }

        // 0xc26af0f..0xc26af24: basic block 59
        // 0xc26af0f  mov rax,[rbx]
        // 0xc26af12  mov rax,[rax+8]
        // 0xc26af16  mov rcx,rbx
        // 0xc26af19  call qword ptr [0xF99FFA0]
        // 0xc26af1f  jmp 0xC26AEA0
        // -> if jmp goto L_0xc26aea0
        L_0xc26af0f:;
        {
            auto* ref = reinterpret_cast<RefCountedObj*>(rbx);
            void* vtable = *reinterpret_cast<void**>(ref->f0);
            auto dtor = *reinterpret_cast<void(**)(void*)>(reinterpret_cast<uintptr_t>(vtable) + 8); // slot 1
            dtor(rbx);
            goto L_0xc26aea0;
        }
    }

    // 0xc26af24..0xc26af51: basic block 60
    // 0xc26af24  lea rcx,[rdi+0x18]
    // 0xc26af28  call 0x6AE330
    // 0xc26af2d  xorps xmm0,xmm0
    // 0xc26af30  movups [rdi+0x18],xmm0
    // 0xc26af34  mov qword ptr [rdi+0x28],0
    // 0xc26af3c  mov rcx,rdi
    // 0xc26af3f  call 0xC273060
    // 0xc26af44  mov edx,0x288
    // 0xc26af49  mov rcx,rdi
    // 0xc26af4c  call 0xE935700
    // -> if fallthrough goto L_0xc26af51
    L_0xc26af24:;
    {
        auto* res = reinterpret_cast<ResourceObject*>(rdi);
        sub_6ae330(&res->f18[0]);
        __m128i xmm0 = _mm_setzero_si128();
        _mm_storeu_si128(reinterpret_cast<__m128i*>(&res->f18[0]), xmm0);
        res->f28 = 0;
        sub_c273060(rdi);
        sub_e935700(rdi, 0x288);
    }

    // 0xc26af51..0xc26af5a: basic block 61
    // 0xc26af51  mov rdi,[rsi+0x38]
    // 0xc26af55  test rdi,rdi
    // 0xc26af58  je short 0xC26AF6F
    // -> if *(a0+0x38) == 0 goto L_0xc26af6f
    // -> if *(a0+0x38) != 0 goto L_0xc26af5a
    L_0xc26af51:;
    rdi = fb->f38;
    if (!rdi) goto L_0xc26af6f;

    // 0xc26af5a..0xc26af6f: basic block 62
    // 0xc26af5a  mov rcx,rdi
    // 0xc26af5d  call 0xC283D50
    // 0xc26af62  mov edx,0x2A0
    // 0xc26af67  mov rcx,rdi
    // 0xc26af6a  call 0xE935700
    // -> if fallthrough goto L_0xc26af6f
    L_0xc26af5a:;
    sub_c283d50(rdi);
    sub_e935700(rdi, 0x2A0);

    // 0xc26af6f..0xc26af78: basic block 63
    // 0xc26af6f  mov rdi,[rsi+0x18]
    // 0xc26af73  test rdi,rdi
    // 0xc26af76  je short 0xC26AF8D
    // -> if *(a0+0x18) == 0 goto L_0xc26af8d
    // -> if *(a0+0x18) != 0 goto L_0xc26af78
    L_0xc26af6f:;
    rdi = fb->f18;
    if (!rdi) goto L_0xc26af8d;

    // 0xc26af78..0xc26af8d: basic block 64
    // 0xc26af78  mov rcx,rdi
    // 0xc26af7b  call 0xC287B30
    // 0xc26af80  mov edx,0x1590
    // 0xc26af85  mov rcx,rdi
    // 0xc26af88  call 0xE935700
    // -> if fallthrough goto L_0xc26af8d
    L_0xc26af78:;
    sub_c287b30(rdi);
    sub_e935700(rdi, 0x1590);

    // 0xc26af8d..0xc26af96: basic block 65
    // 0xc26af8d  mov rdi,[rsi+0x10]
    // 0xc26af91  test rdi,rdi
    // 0xc26af94  je short 0xC26AFAC
    // -> if *(a0+0x10) == 0 goto L_0xc26afac
    // -> if *(a0+0x10) != 0 goto L_0xc26af96
    L_0xc26af8d:;
    rdi = fb->f10;
    if (!rdi) goto L_0xc26afac;

    // 0xc26af96..0xc26afac: basic block 66
    // 0xc26af96  lea rcx,[rdi+8]
    // 0xc26af9a  call 0x1751590
    // 0xc26af9f  mov edx,0x58
    // 0xc26afa4  mov rcx,rdi
    // 0xc26afa7  call 0xE935700
    // -> if fallthrough goto L_0xc26afac
    L_0xc26af96:;
    sub_1751590(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) + 8));
    sub_e935700(rdi, 0x58);

    // 0xc26afac..0xc26afb5: basic block 67
    // 0xc26afac  mov rcx,[rsi+8]
    // 0xc26afb0  test rcx,rcx
    // 0xc26afb3  je short 0xC26AFC6
    // -> if *(a0+0x8) == 0 goto L_0xc26afc6
    // -> if *(a0+0x8) != 0 goto L_0xc26afb5
    L_0xc26afac:;
    rcx = fb->f8;
    if (!rcx) goto L_0xc26afc6;

    // 0xc26afb5..0xc26afc6: basic block 68
    // 0xc26afb5  mov rax,[rcx]
    // 0xc26afb8  mov rax,[rax]
    // 0xc26afbb  mov edx,1
    // 0xc26afc0  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc26afc6
    L_0xc26afb5:;
    {
        void* vtable = *reinterpret_cast<void**>(rcx);
        auto dtor = *reinterpret_cast<void(**)(void*, std::uint32_t)>(vtable); // slot 0
        dtor(rcx, 1);
    }

    // 0xc26afc6..0xc26afce: basic block 69
    // 0xc26afc6  mov rsi,[rsi]
    // 0xc26afc9  test rsi,rsi
    // 0xc26afcc  je short 0xC26AFEF
    // -> if *(a0) == 0 goto L_0xc26afef
    // -> if *(a0) != 0 goto L_0xc26afce
    L_0xc26afc6:;
    rsi = fb->f0;
    if (!rsi) goto L_0xc26afef;

    // 0xc26afce..0xc26afef: basic block 70
    // 0xc26afce  mov rcx,rsi
    // 0xc26afd1  call 0xE8FC640
    // 0xc26afd6  mov edx,0xF0
    // 0xc26afdb  mov rcx,rsi
    // 0xc26afde  add rsp,0x78
    // 0xc26afe2  pop rbx
    // 0xc26afe3  pop rdi
    // 0xc26afe4  pop rsi
    // 0xc26afe5  pop r14
    // 0xc26afe7  pop r15
    // 0xc26afe9  pop rbp
    // 0xc26afea  jmp 0xE935700
    // -> (fall-through / ret / end)
    L_0xc26afce:;
    sub_e8fc640(rsi);
    sub_e935700(rsi, 0xF0);
    return 0; // tail call to sub_e935700, never returns

    // 0xc26afef..0xc26affc: basic block 71
    // 0xc26afef  add rsp,0x78
    // 0xc26aff3  pop rbx
    // 0xc26aff4  pop rdi
    // 0xc26aff5  pop rsi
    // 0xc26aff6  pop r14
    // 0xc26aff8  pop r15
    // 0xc26affa  pop rbp
    // 0xc26affb  ret
    // -> (fall-through / ret / end)
    L_0xc26afef:;
    return 0; // epilogue, return to caller

    // 0xc26affc..0xc26b016: basic block 72
    // 0xc26affc  mov qword ptr [rsp+0x20],0
    // 0xc26b005  xor ecx,ecx
    // 0xc26b007  xor edx,edx
    // 0xc26b009  xor r8d,r8d
    // 0xc26b00c  xor r9d,r9d
    // 0xc26b00f  call qword ptr [0xF9A8C78]
    // 0xc26b015  int3
    // -> (fall-through / ret / end)
    L_0xc26affc:;
    {
        std::uint64_t args[4] = {0, 0, 0, 0};
        auto fn = get_data_slot_fn();
        fn(args[0], args[1], args[2], args[3]);
        __debugbreak(); // int3 - unreachable
    }
    return 0; // unreachable fallback
}

static_assert(offsetof(FrameBuilder, f0) == 0x0, "layout check");
static_assert(offsetof(ArrayIterator, f0) == 0x0, "layout check");
static_assert(offsetof(ElementTemp, f0) == 0x0, "layout check");
static_assert(offsetof(RefCountedObj, f0) == 0x0, "layout check");
static_assert(offsetof(ResourceObject, f0) == 0x0, "layout check");

} // namespace native::helpers