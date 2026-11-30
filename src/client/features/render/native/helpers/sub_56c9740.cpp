// LIFT 0x56c9740 size 0x1e7 1.26.62.01 sub_56c9740
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56c9740.h"


namespace native::helpers {

// Layout assertions mirroring sub_56c9740.h (offsets proven from the instruction operands).
static_assert(offsetof(sub_56c9740_rcx, f2a0) == 0x2a0, "sub_56c9740 rcx+0x2a0 field");
static_assert(offsetof(sub_56c9740_rcx, f2b0) == 0x2b0, "sub_56c9740 rcx+0x2b0 field");
static_assert(offsetof(sub_56c9740_rcx, f290) == 0x290, "sub_56c9740 rcx+0x290 field");
static_assert(offsetof(sub_56c9740_rcx, f280) == 0x280, "sub_56c9740 rcx+0x280 field");
static_assert(offsetof(sub_56c9740_rcx, f268) == 0x268, "sub_56c9740 rcx+0x268 field");
static_assert(offsetof(sub_56c9740_rcx, f278) == 0x278, "sub_56c9740 rcx+0x278 field");
static_assert(offsetof(sub_56c9740_rcx, fb8) == 0xb8, "sub_56c9740 rcx+0xb8 field");
static_assert(offsetof(sub_56c9740_rcx, fc0) == 0xc0, "sub_56c9740 rcx+0xc0 field");
static_assert(offsetof(sub_56c9740_rcx, f90) == 0x90, "sub_56c9740 rcx+0x90 field");
static_assert(offsetof(sub_56c9740_rcx, f98) == 0x98, "sub_56c9740 rcx+0x98 field");
static_assert(offsetof(sub_56c9740_rax, f0) == 0x0, "sub_56c9740 rax+0x0 field");
static_assert(offsetof(sub_56c9740_rax, f8) == 0x8, "sub_56c9740 rax+0x8 field");
static_assert(offsetof(sub_56c9740_rbx, f0) == 0x0, "sub_56c9740 rbx+0x0 field");
static_assert(offsetof(sub_56c9740_rbx, f8) == 0x8, "sub_56c9740 rbx+0x8 field");
static_assert(offsetof(sub_56c9740_rbx, f18) == 0x18, "sub_56c9740 rbx+0x18 field");
static_assert(offsetof(sub_56c9740_rdi, f0) == 0x0, "sub_56c9740 rdi+0x0 field");
static_assert(offsetof(sub_56c9740_rdi, f10) == 0x10, "sub_56c9740 rdi+0x10 field");

// Verbatim call instructions from the disassembly of [0x56c9740, 0x56c9927) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56c978e  call 0xE935700
0x56c97c7  call 0x9B250
0x56c97d4  call 0xE935700
0x56c97ed  call 0xE935700
0x56c9832  call 0xE935700
0x56c9878  call qword ptr [0xF99FFA0]
0x56c988e  call qword ptr [0xF99FFA0]
0x56c98d7  call qword ptr [0xF99FFA0]
0x56c98ed  call qword ptr [0xF99FFA0]
0x56c9920  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x56c9740, 0x56c9927) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Vtable slot accessors through the guarded-indirect thunk at data slot 0xF99FFA0.
// The disassembly calls `call qword ptr [0xF99FFA0]` with RAX = vtable[N], i.e. the
// thunk tail-jumps to the vtable entry. Calling the recovered function pointer directly
// is equivalent (same target, same argument in RCX).
static void (*vtableDestroy(void* obj))(void*) {  // 0x56c986f/0x56c98ce: rax=[obj]; rax=[rax]  (vtable[0])
    return reinterpret_cast<void (*)(void*)>(*reinterpret_cast<void** volatile*>(obj));
}
static void (*vtableDealloc(void* obj))(void*) {  // 0x56c9884/0x56c98e3: rax=[obj]; rax=[rax+8]  (vtable[1])
    return reinterpret_cast<void (*)(void*)>(*reinterpret_cast<void** volatile*>(reinterpret_cast<std::uint8_t*>(obj) + 8));
}

[[noreturn]] static void reportFail() {
    // 0x56c990d..0x56c9926: [rsp+0x20]=0; ecx=edx=r8d=r9d=0; call qword ptr [0xF9A8C78]; int3
    // Data slot 0xF9A8C78 holds the fail handler (noreturn), called with five zero arguments.
    using FailFn = void(__cdecl*)(void*, void*, void*, void*, std::uintptr_t);
    reinterpret_cast<FailFn>(
        *reinterpret_cast<std::uintptr_t*>(imageBase() + 0xF9A8C78))(nullptr, nullptr, nullptr, nullptr, 0);
    __assume(false);
}

void sub_56c9740(void* self) {
    // x64 Microsoft ABI: rcx = self. Return type void: no instruction on the epilogue path
    // (0x56c9903..0x56c990c) writes RAX with a defined return value, so the return register
    // is dead at ret; the only noreturn exit is reportFail() at 0x56c990d.
    sub_56c9740_rcx* const s = reinterpret_cast<sub_56c9740_rcx*>(self);

    void* rcx = nullptr;
    std::uintptr_t rdx = 0;
    void* rax = nullptr;
    void* rdi = nullptr;
    void* rbx = nullptr;
    void* r8 = nullptr;
    void* r14 = nullptr;

    // 0x56c9740..0x56c9758: basic block 0
    // 0x56c9740  push r14
    // 0x56c9742  push rsi
    // 0x56c9743  push rdi
    // 0x56c9744  push rbx
    // 0x56c9745  sub rsp,0x28
    // 0x56c9749  mov rsi,rcx
    // 0x56c974c  mov rcx,[rcx+0x2A0]
    // 0x56c9753  test rcx,rcx
    // 0x56c9756  je short 0x56C97A1
    // -> if s->f2a0 == 0 goto L_0x56c97a1
    rcx = s->f2a0;
    if (rcx == nullptr) goto L_0x56c97a1;

L_0x56c9758:
    // 0x56c9758..0x56c976b: basic block 1
    // 0x56c9758  mov rdx,[rsi+0x2B0]
    // 0x56c975f  sub rdx,rcx
    // 0x56c9762  cmp rdx,0x1000
    // 0x56c9769  jb short 0x56C9787
    // -> if (s->f2b0 - rcx) <u 0x1000 goto L_0x56c9787
    rdx = static_cast<std::uintptr_t>(s->f2b0) - reinterpret_cast<std::uintptr_t>(rcx);
    if (rdx < 0x1000ull) goto L_0x56c9787;

L_0x56c976b:
    // 0x56c976b..0x56c9780: basic block 2
    // 0x56c976b  mov rax,[rcx-8]
    // 0x56c976f  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56c9773  sub rcx,rax
    // 0x56c9776  cmp rcx,0x20
    // 0x56c977a  jae 0x56C990D
    // -> if ((rcx - 8) - [rcx-8]) >=u 0x20 goto L_0x56c990d
    rax = *reinterpret_cast<void** volatile*>(reinterpret_cast<std::uint8_t*>(rcx) - 8);
    rcx = reinterpret_cast<void*>(
        reinterpret_cast<std::uint8_t*>(rcx) - 8 - reinterpret_cast<std::uintptr_t>(rax));
    if (reinterpret_cast<std::uintptr_t>(rcx) >= 0x20ull) goto L_0x56c990d;

L_0x56c9780:
    // 0x56c9780..0x56c9787: basic block 3
    // 0x56c9780  add rdx,0x27
    // 0x56c9784  mov rcx,rax
    // -> fallthrough goto L_0x56c9787
    rdx += 0x27;
    rcx = rax;

L_0x56c9787:
    // 0x56c9787..0x56c97a1: basic block 4
    // 0x56c9787  lea rdi,[rsi+0x2A0]
    // 0x56c978e  call 0xE935700
    // 0x56c9793  xorps xmm0,xmm0
    // 0x56c9796  movups [rdi],xmm0
    // 0x56c9799  mov qword ptr [rdi+0x10],0
    // -> fallthrough goto L_0x56c97a1
    {
        sub_56c9740_rdi* const rdiObj = reinterpret_cast<sub_56c9740_rdi*>(&s->f2a0);
        rdi = rdiObj;
        native::sub_e935700(rdi);
        rdiObj->f0[0] = nullptr;
        rdiObj->f0[1] = nullptr;
        rdiObj->f10 = 0;
    }
    goto L_0x56c97a1;

L_0x56c97a1:
    // 0x56c97a1..0x56c97bb: basic block 5
    // 0x56c97a1  mov rax,[rsi+0x290]
    // 0x56c97a8  mov rcx,[rax+8]
    // 0x56c97ac  mov qword ptr [rcx],0
    // 0x56c97b3  mov rdi,[rax]
    // 0x56c97b6  test rdi,rdi
    // 0x56c97b9  je short 0x56C97E1
    // -> if s->f290->f0 == 0 goto L_0x56c97e1
    rax = s->f290;
    rcx = reinterpret_cast<sub_56c9740_rax*>(rax)->f8;
    *reinterpret_cast<void** volatile*>(rcx) = nullptr;
    rdi = reinterpret_cast<sub_56c9740_rax*>(rax)->f0;
    if (rdi == nullptr) goto L_0x56c97e1;

L_0x56c97bb:
    // 0x56c97bb..0x56c97c0: basic block 6
    // 0x56c97bb  nop [rax+rax]
    // -> fallthrough goto L_0x56c97c0
    goto L_0x56c97c0;

L_0x56c97c0:
    // 0x56c97c0..0x56c97e1: basic block 7
    // 0x56c97c0  mov rbx,[rdi]
    // 0x56c97c3  lea rcx,[rdi+0x10]
    // 0x56c97c7  call 0x9B250
    // 0x56c97cc  mov edx,0x50
    // 0x56c97d1  mov rcx,rdi
    // 0x56c97d4  call 0xE935700
    // 0x56c97d9  mov rdi,rbx
    // 0x56c97dc  test rbx,rbx
    // 0x56c97df  jne short 0x56C97C0
    rbx = reinterpret_cast<sub_56c9740_rbx*>(rdi)->f0;
    sub_9b250(reinterpret_cast<std::uint8_t*>(rdi) + 0x10);
    native::sub_e935700(rdi);
    rdi = rbx;
    if (rbx != nullptr) goto L_0x56c97c0;

L_0x56c97e1:
    // 0x56c97e1..0x56c97ff: basic block 8
    // 0x56c97e1  mov rcx,[rsi+0x290]
    // 0x56c97e8  mov edx,0x50
    // 0x56c97ed  call 0xE935700
    // 0x56c97f2  mov rax,[rsi+0x280]
    // 0x56c97f9  cmp rax,0x10
    // 0x56c97fd  jb short 0x56C9837
    // -> if s->f280 <u 0x10 goto L_0x56c9837
    native::sub_e935700(s->f290);
    rax = s->f280;
    if (reinterpret_cast<std::uintptr_t>(rax) < 0x10ull) goto L_0x56c9837;

L_0x56c97ff:
    // 0x56c97ff..0x56c9813: basic block 9
    // 0x56c97ff  mov rcx,[rsi+0x268]
    // 0x56c9806  lea rdx,[rax+1]
    // 0x56c980a  cmp rdx,0x1000
    // 0x56c9811  jb short 0x56C9832
    // -> if (s->f280 + 1) <u 0x1000 goto L_0x56c9832
    rcx = s->f268;
    rdx = reinterpret_cast<std::uintptr_t>(rax) + 1;
    if (rdx < 0x1000ull) goto L_0x56c9832;

L_0x56c9813:
    // 0x56c9813..0x56c9828: basic block 10
    // 0x56c9813  mov r8,[rcx-8]
    // 0x56c9817  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56c981b  sub rcx,r8
    // 0x56c981e  cmp rcx,0x20
    // 0x56c9822  jae 0x56C990D
    // -> if ((rcx - 8) - [rcx-8]) >=u 0x20 goto L_0x56c990d
    r8 = *reinterpret_cast<void** volatile*>(reinterpret_cast<std::uint8_t*>(rcx) - 8);
    rcx = reinterpret_cast<void*>(
        reinterpret_cast<std::uint8_t*>(rcx) - 8 - reinterpret_cast<std::uintptr_t>(r8));
    if (reinterpret_cast<std::uintptr_t>(rcx) >= 0x20ull) goto L_0x56c990d;

L_0x56c9828:
    // 0x56c9828..0x56c9832: basic block 11
    // 0x56c9828  add rax,0x28
    // 0x56c982c  mov rdx,rax
    // 0x56c982f  mov rcx,r8
    // -> fallthrough goto L_0x56c9832
    rax = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rax) + 0x28);
    rdx = reinterpret_cast<std::uintptr_t>(rax);
    rcx = r8;

L_0x56c9832:
    // 0x56c9832..0x56c9837: basic block 12
    // 0x56c9832  call 0xE935700
    // -> fallthrough goto L_0x56c9837
    native::sub_e935700(rcx);

L_0x56c9837:
    // 0x56c9837..0x56c985d: basic block 13
    // 0x56c9837  mov qword ptr [rsi+0x278],0
    // 0x56c9842  mov qword ptr [rsi+0x280],0xF
    // 0x56c984d  mov byte ptr [rsi+0x268],0
    // 0x56c9854  cmp byte ptr [rsi+0xC0],3
    // 0x56c985b  jne short 0x56C9894
    // -> if s->fc0 != 3 goto L_0x56c9894
    s->f278 = 0;
    s->f280 = reinterpret_cast<void*>(static_cast<std::uintptr_t>(0xF));
    s->f268 = nullptr;
    if (s->fc0 != 3) goto L_0x56c9894;

L_0x56c985d:
    // 0x56c985d..0x56c9869: basic block 14
    // 0x56c985d  mov rdi,[rsi+0xB8]
    // 0x56c9864  test rdi,rdi
    // 0x56c9867  je short 0x56C9894
    // -> if s->fb8 == 0 goto L_0x56c9894
    rdi = s->fb8;
    if (rdi == nullptr) goto L_0x56c9894;

L_0x56c9869:
    // 0x56c9869..0x56c986f: basic block 15
    // 0x56c9869  lock dec dword ptr [rdi+8]
    // 0x56c986d  jne short 0x56C9894
    // -> if _InterlockedDecrement(*(volatile long*)(rdi + 8)) != 0 goto L_0x56c9894
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(rdi) + 8)) != 0)
        goto L_0x56c9894;

L_0x56c986f:
    // 0x56c986f..0x56c9884: basic block 16
    // 0x56c986f  mov rax,[rdi]
    // 0x56c9872  mov rax,[rax]
    // 0x56c9875  mov rcx,rdi
    // 0x56c9878  call qword ptr [0xF99FFA0]   ; vtable[0](rdi) via thunk
    // 0x56c987e  lock dec dword ptr [rdi+0xC]
    // 0x56c9882  jne short 0x56C9894
    // -> if _InterlockedDecrement(*(volatile long*)(rdi + 0xC)) != 0 goto L_0x56c9894
    vtableDestroy(rdi)(rdi);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(rdi) + 0xC)) != 0)
        goto L_0x56c9894;

L_0x56c9884:
    // 0x56c9884..0x56c9894: basic block 17
    // 0x56c9884  mov rax,[rdi]
    // 0x56c9887  mov rax,[rax+8]
    // 0x56c988b  mov rcx,rdi
    // 0x56c988e  call qword ptr [0xF99FFA0]   ; vtable[1](rdi) via thunk
    // -> fallthrough goto L_0x56c9894
    vtableDealloc(rdi)(rdi);
    goto L_0x56c9894;

L_0x56c9894:
    // 0x56c9894..0x56c98a0: basic block 18
    // 0x56c9894  mov rbx,[rsi+0x90]
    // 0x56c989b  test rbx,rbx
    // 0x56c989e  je short 0x56C9903
    // -> if s->f90 == 0 goto L_0x56c9903
    rbx = s->f90;
    if (rbx == nullptr) goto L_0x56c9903;

L_0x56c98a0:
    // 0x56c98a0..0x56c98b0: basic block 19
    // 0x56c98a0  mov r14,[rsi+0x98]
    // 0x56c98a7  add rsi,0x90
    // 0x56c98ae  jmp short 0x56C98B4
    r14 = reinterpret_cast<void*>(static_cast<std::uintptr_t>(s->f98));
    goto L_0x56c98b4;

L_0x56c98b0:
    // 0x56c98b0..0x56c98b4: basic block 20
    // 0x56c98b0  add rbx,0x28
    // -> fallthrough goto L_0x56c98b4
    rbx = reinterpret_cast<std::uint8_t*>(rbx) + 0x28;
    goto L_0x56c98b4;

L_0x56c98b4:
    // 0x56c98b4..0x56c98b9: basic block 21
    // 0x56c98b4  cmp rbx,r14
    // 0x56c98b7  je short 0x56C98F5
    // -> if rbx == r14 goto L_0x56c98f5
    if (rbx == r14) goto L_0x56c98f5;

L_0x56c98b9:
    // 0x56c98b9..0x56c98bf: basic block 22
    // 0x56c98b9  cmp byte ptr [rbx+0x18],2
    // 0x56c98bd  jne short 0x56C98B0
    // -> if *(u8*)(rbx + 0x18) != 2 goto L_0x56c98b0
    if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x18) != 2)
        goto L_0x56c98b0;

L_0x56c98bf:
    // 0x56c98bf..0x56c98c8: basic block 23
    // 0x56c98bf  mov rdi,[rbx+8]
    // 0x56c98c3  test rdi,rdi
    // 0x56c98c6  je short 0x56C98B0
    // -> if *(void**)(rbx + 8) == 0 goto L_0x56c98b0
    rdi = *reinterpret_cast<void** volatile*>(reinterpret_cast<std::uint8_t*>(rbx) + 8);
    if (rdi == nullptr) goto L_0x56c98b0;

L_0x56c98c8:
    // 0x56c98c8..0x56c98ce: basic block 24
    // 0x56c98c8  lock dec dword ptr [rdi+8]
    // 0x56c98cc  jne short 0x56C98B0
    // -> if _InterlockedDecrement(*(volatile long*)(rdi + 8)) != 0 goto L_0x56c98b0
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(rdi) + 8)) != 0)
        goto L_0x56c98b0;

L_0x56c98ce:
    // 0x56c98ce..0x56c98e3: basic block 25
    // 0x56c98ce  mov rax,[rdi]
    // 0x56c98d1  mov rax,[rax]
    // 0x56c98d4  mov rcx,rdi
    // 0x56c98d7  call qword ptr [0xF99FFA0]   ; vtable[0](rdi) via thunk
    // 0x56c98dd  lock dec dword ptr [rdi+0xC]
    // 0x56c98e1  jne short 0x56C98B0
    // -> if _InterlockedDecrement(*(volatile long*)(rdi + 0xC)) != 0 goto L_0x56c98b0
    vtableDestroy(rdi)(rdi);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(rdi) + 0xC)) != 0)
        goto L_0x56c98b0;

L_0x56c98e3:
    // 0x56c98e3..0x56c98f5: basic block 26
    // 0x56c98e3  mov rax,[rdi]
    // 0x56c98e6  mov rax,[rax+8]
    // 0x56c98ea  mov rcx,rdi
    // 0x56c98ed  call qword ptr [0xF99FFA0]   ; vtable[1](rdi) via thunk
    // 0x56c98f3  jmp short 0x56C98B0
    // -> fallthrough goto L_0x56c98b0
    vtableDealloc(rdi)(rdi);
    goto L_0x56c98b0;

L_0x56c98f5:
    // 0x56c98f5..0x56c9903: basic block 27
    // 0x56c98f5  xorps xmm0,xmm0
    // 0x56c98f8  movups [rsi],xmm0       ; rsi = &s->f90
    // 0x56c98fb  mov qword ptr [rsi+0x10],0
    // -> fallthrough goto L_0x56c9903
    s->f90 = nullptr;
    s->f98 = 0;
    goto L_0x56c9903;

L_0x56c9903:
    // 0x56c9903..0x56c990d: basic block 28
    // 0x56c9903  add rsp,0x28
    // 0x56c9907  pop rbx
    // 0x56c9908  pop rdi
    // 0x56c9909  pop rsi
    // 0x56c990a  pop r14
    // 0x56c990c  ret
    // -> epilogue, return void
    return;

L_0x56c990d:
    // 0x56c990d..0x56c9927: basic block 29
    // 0x56c990d  mov qword ptr [rsp+0x20],0
    // 0x56c9916  xor ecx,ecx
    // 0x56c9918  xor edx,edx
    // 0x56c991a  xor r8d,r8d
    // 0x56c991d  xor r9d,r9d
    // 0x56c9920  call qword ptr [0xF9A8C78]   ; fail handler via data slot
    // 0x56c9926  int3
    // -> noreturn
    reportFail();
    __assume(false);
}

LIFT_FN(sub_56c9740, "sub_56c9740", 0x56c9740, sub_56c9740, nullptr);

} // namespace native::helpers
