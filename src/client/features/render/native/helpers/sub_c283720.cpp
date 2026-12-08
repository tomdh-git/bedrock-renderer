// LIFT 0xc283720 size 0xe6 1.26.62.01 sub_c283720
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c283720.h"


namespace native::helpers {

LIFT_FN(sub_c283720, "sub_c283720", 0xc283720, sub_c283720, nullptr);

// Verbatim call instructions from the disassembly of [0xc283720, 0xc283806) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc283766  call 0xC27ED70
0xc283783  call qword ptr [0xF99FFA0]
0xc283799  call qword ptr [0xF99FFA0]
0xc2837cf  call 0xE935700
0xc2837ff  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xc283720, 0xc283806) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

using Rbx = sub_c283720_rbx;
using Rcx = sub_c283720_rcx;
using Rdi = sub_c283720_rdi;
using Rsp = sub_c283720_rsp;

static_assert(offsetof(sub_c283720_rcx, f0) == 0x0, "layout");
static_assert(offsetof(sub_c283720_rbx, f8) == 0x8, "layout");
static_assert(offsetof(sub_c283720_rbx, fc) == 0xc, "layout");

uintptr_t sub_c283720(sub_c283720_env* self) {
    // All locals declared up-front so goto never skips an initialization.
    Rcx* a0 = nullptr;
    Rdi* rdi_obj = nullptr;
    void* rsi = nullptr;
    std::uint64_t r14 = 0;
    uintptr_t rdi = 0;
    uintptr_t rax = 0;
    void* rbx = nullptr;
    uintptr_t rax2 = 0;
    uintptr_t rdi_tmp = 0;
    uintptr_t rdx = 0;

    // 0xc283720..0xc283735: basic block 0
    // 0xc283720  push r14
    // 0xc283722  push rsi
    // 0xc283723  push rdi
    // 0xc283724  push rbx
    // 0xc283725  sub rsp,0x28
    // 0xc283729  mov rdi,[rcx]
    // 0xc28372c  test rdi,rdi
    // 0xc28372f  je 0xC2837E2
    // -> if *(a0) == 0 goto L_0xc2837e2
    // -> if *(a0) != 0 goto L_0xc283735
    L_0xc283720:;
    a0 = reinterpret_cast<Rcx*>(self);
    rdi_obj = reinterpret_cast<Rdi*>(a0->f0[0]);
    if (rdi_obj == nullptr) goto L_0xc2837e2;
    goto L_0xc283735;

    // 0xc283735..0xc283741: basic block 1
    // 0xc283735  mov rsi,rcx
    // 0xc283738  mov r14,[rcx+8]
    // 0xc28373c  cmp rdi,r14
    // 0xc28373f  je short 0xC2837A4
    // -> if *(a0) == *(a0+0x8) goto L_0xc2837a4
    // -> if *(a0) != *(a0+0x8) goto L_0xc283741
    L_0xc283735:;
    rsi = self;
    r14 = a0->f0[1];
    if (rdi_obj == reinterpret_cast<Rdi*>(r14)) goto L_0xc2837a4;
    goto L_0xc283741;

    // 0xc283741..0xc283747: basic block 2
    // 0xc283741  add rdi,0x10
    // 0xc283745  jmp short 0xC283763
    // -> if jmp goto L_0xc283763
    L_0xc283741:;
    rdi = reinterpret_cast<uintptr_t>(rdi_obj) + 0x10;
    goto L_0xc283763;

    // 0xc283747..0xc283750: basic block 3
    // 0xc283747  nop [rax+rax]
    // -> if fallthrough goto L_0xc283750
    L_0xc283747:;
    goto L_0xc283750;

    // 0xc283750..0xc283763: basic block 4
    // 0xc283750  lea rax,[rdi+0x80]
    // 0xc283757  add rdi,0x70
    // 0xc28375b  cmp rdi,r14
    // 0xc28375e  mov rdi,rax
    // 0xc283761  je short 0xC2837A1
    // -> if (rdi + 0x70) == r14 goto L_0xc2837a1
    // -> else rdi = rdi + 0x80, goto L_0xc283763
    L_0xc283750:;
    rax = rdi + 0x80;
    rdi_tmp = rdi + 0x70;
    if (reinterpret_cast<Rdi*>(rdi_tmp) == reinterpret_cast<Rdi*>(r14)) goto L_0xc2837a1;
    rdi = rax;
    goto L_0xc283763;

    // 0xc283763..0xc283774: basic block 5
    // 0xc283763  mov rcx,rdi
    // 0xc283766  call 0xC27ED70
    // 0xc28376b  mov rbx,[rdi-8]
    // 0xc28376f  test rbx,rbx
    // 0xc283772  je short 0xC283750
    // -> if ? == 0 goto L_0xc283750
    // -> if ? != 0 goto L_0xc283774
    L_0xc283763:;
    sub_c27ed70((void*)rdi, nullptr);
    rbx = *reinterpret_cast<void**>((uintptr_t)rdi - 8);
    if (rbx == nullptr) goto L_0xc283750;
    goto L_0xc283774;

    // 0xc283774..0xc28377a: basic block 6
    // 0xc283774  lock dec dword ptr [rbx+8]
    // 0xc283778  jne short 0xC283750
    // -> if (Dec ?, ?) != 0 goto L_0xc283750
    // -> if (Dec ?, ?) == 0 goto L_0xc28377a
    L_0xc283774:;
    if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(&reinterpret_cast<Rbx*>(rbx)->f8)) != 0) goto L_0xc283750;
    goto L_0xc28377a;

    // 0xc28377a..0xc28378f: basic block 7
    // 0xc28377a  mov rax,[rbx]
    // 0xc28377d  mov rax,[rax]
    // 0xc283780  mov rcx,rbx
    // 0xc283783  call qword ptr [0xF99FFA0]
    // 0xc283789  lock dec dword ptr [rbx+0xC]
    // 0xc28378d  jne short 0xC283750
    // -> if (Dec ?, ?) != 0 goto L_0xc283750
    // -> if (Dec ?, ?) == 0 goto L_0xc28378f
    L_0xc28377a:;;
    {
        using Fn = void(__cdecl*)(void*);
        Fn fn = reinterpret_cast<Fn>(*reinterpret_cast<void**>(rbx));
        fn(rbx);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(&reinterpret_cast<Rbx*>(rbx)->fc)) != 0) goto L_0xc283750;
    goto L_0xc28378f;

    // 0xc28378f..0xc2837a1: basic block 8
    // 0xc28378f  mov rax,[rbx]
    // 0xc283792  mov rax,[rax+8]
    // 0xc283796  mov rcx,rbx
    // 0xc283799  call qword ptr [0xF99FFA0]
    // 0xc28379f  jmp short 0xC283750
    // -> if jmp goto L_0xc283750
    L_0xc28378f:;;
    {
        using Fn = void(__cdecl*)(void*);
        Fn fn = reinterpret_cast<Fn>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rbx) + 8));
        fn(rbx);
    }
    goto L_0xc283750;

    // 0xc2837a1..0xc2837a4: basic block 9
    // 0xc2837a1  mov rdi,[rsi]
    // -> if fallthrough goto L_0xc2837a4
    L_0xc2837a1:;
    rdi_obj = reinterpret_cast<Rdi*>(reinterpret_cast<Rcx*>(rsi)->f0[0]);
    goto L_0xc2837a4;

    // 0xc2837a4..0xc2837b4: basic block 10
    // 0xc2837a4  mov rdx,[rsi+0x10]
    // 0xc2837a8  sub rdx,rdi
    // 0xc2837ab  cmp rdx,0x1000
    // 0xc2837b2  jb short 0xC2837CC
    // -> if (*(a0+0x10) - *(a0)) <u 0x1000 goto L_0xc2837cc
    // -> if (*(a0+0x10) - *(a0)) >=u 0x1000 goto L_0xc2837b4
    L_0xc2837a4:;
    rdx = reinterpret_cast<Rcx*>(rsi)->f10 - reinterpret_cast<uintptr_t>(rdi_obj);
    if (rdx < 0x1000) goto L_0xc2837cc;
    goto L_0xc2837b4;

    // 0xc2837b4..0xc2837c5: basic block 11
    // 0xc2837b4  mov rax,[rdi-8]
    // 0xc2837b8  add rdi,0xFFFFFFFFFFFFFFF8
    // 0xc2837bc  sub rdi,rax
    // 0xc2837bf  cmp rdi,0x20
    // 0xc2837c3  jae short 0xC2837EC
    // -> if (*(a0)-0x8 - *(*(a0)-0x8)) >=u 0x20 goto L_0xc2837ec
    // -> if (*(a0)-0x8 - *(*(a0)-0x8)) <u 0x20 goto L_0xc2837c5
    L_0xc2837b4:;
    rax2 = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rdi_obj) - 8);
    rdi_tmp = reinterpret_cast<uintptr_t>(rdi_obj) - 8 - rax2;
    if (rdi_tmp >= 0x20) goto L_0xc2837ec;
    goto L_0xc2837c5;

    // 0xc2837c5..0xc2837cc: basic block 12
    // 0xc2837c5  or rdx,0x27
    // 0xc2837c9  mov rdi,rax
    // -> if fallthrough goto L_0xc2837cc
    L_0xc2837c5:;
    rdx |= 0x27;
    rdi_obj = reinterpret_cast<Rdi*>(rax2);
    goto L_0xc2837cc;

    // 0xc2837cc..0xc2837e2: basic block 13
    // 0xc2837cc  mov rcx,rdi
    // 0xc2837cf  call 0xE935700
    // 0xc2837d4  xorps xmm0,xmm0
    // 0xc2837d7  movups [rsi],xmm0
    // 0xc2837da  mov qword ptr [rsi+0x10],0
    // -> if fallthrough goto L_0xc2837e2
    L_0xc2837cc:;
    sub_e935700(reinterpret_cast<void*>(rdi_obj));
    reinterpret_cast<Rcx*>(rsi)->f0[0] = 0;
    reinterpret_cast<Rcx*>(rsi)->f0[1] = 0;
    reinterpret_cast<Rcx*>(rsi)->f10 = 0;
    goto L_0xc2837e2;

    // 0xc2837e2..0xc2837ec: basic block 14
    // 0xc2837e2  add rsp,0x28
    // 0xc2837e6  pop rbx
    // 0xc2837e7  pop rdi
    // 0xc2837e8  pop rsi
    // 0xc2837e9  pop r14
    // 0xc2837eb  ret
    // -> (fall-through / ret / end)
    L_0xc2837e2:;
    return 0;

    // 0xc2837ec..0xc283806: basic block 15
    // 0xc2837ec  mov qword ptr [rsp+0x20],0
    // 0xc2837f5  xor ecx,ecx
    // 0xc2837f7  xor edx,edx
    // 0xc2837f9  xor r8d,r8d
    // 0xc2837fc  xor r9d,r9d
    // 0xc2837ff  call qword ptr [0xF9A8C78]
    // 0xc283805  int3
    // -> (fall-through / ret / end)
    L_0xc2837ec:;
    {
        using Fn = void(__cdecl*)();
        Fn fn = reinterpret_cast<Fn>(native::gameData<void*>(0xF9A8C78));
        fn();
    }
    __debugbreak();
}

} // namespace native::helpers
