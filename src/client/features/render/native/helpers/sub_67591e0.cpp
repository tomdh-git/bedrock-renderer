// LIFT 0x67591e0 size 0x28d 1.26.62.01 merge per-thread pending jobs into loader+0x18 (drops jobs of dead resources)
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67591e0.h"
#include "client/features/render/native/helpers/sub_1289960.h"


namespace native::helpers {

LIFT_FN(sub_67591e0, "sub_67591e0", 0x67591e0, sub_67591e0, nullptr);

// Verbatim call instructions from the disassembly of [0x67591e0, 0x675946d) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x675933e  call 0x1289960
0x6759358  call qword ptr [0xF99FFA0]
0x6759377  call qword ptr [0xF99FFA0]
0x675938e  call qword ptr [0xF99FFA0]
0x67593c1  call qword ptr [0xF99FFA0]
0x67593dc  call qword ptr [0xF99FFA0]
0x6759431  call qword ptr [0xF99FFA0]
0x675944d  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x67591e0, 0x675946d) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// A control block / resource vtable: slot 0 is release(this,1), slot 1 is destroy(this).
// The indirect `call qword ptr [0xF99FFA0]` is CET guarded; the target is the value in rax.
using ReleaseFn = void (*)(void* thisPtr, std::uint32_t count);
using DestroyFn = void (*)(void* thisPtr);

static_assert(offsetof(sub_67591e0_r13, extra) == 0x10, "sub_0x67591e0 layout assertion");

static void releaseVtableSlot0(void* obj, std::uint32_t count) {
    void* vtable = *(void**)obj;
    ReleaseFn fn = reinterpret_cast<ReleaseFn>(*(void**)vtable);
    fn(obj, count);
}

static void destroyVtableSlot1(void* obj) {
    void* vtable = *(void**)obj;
    DestroyFn fn = reinterpret_cast<DestroyFn>(*(void**)((uintptr_t)vtable + 8));
    fn(obj);
}

uintptr_t sub_67591e0(void* self, void* a2) {
    void* r12 = nullptr;   // job-list node cursor
    void* rdi = nullptr;   // end sentinel = self + 0x40
    void* r13 = nullptr;   // element cursor within a node's list
    void* rsi = nullptr;   // list end
    void* rbx = nullptr;   // destination object = *a2
    void* r14 = nullptr;   // destination vector header = rbx + 0x18
    void* rax = nullptr;
    void* rcx = nullptr;
    void* rdx = nullptr;
    void* r8 = nullptr;
    void* r15 = nullptr;
    std::uint32_t eax = 0;

    // Stack slots (frame at rbp-0x88..rbp-0x10):
    void* sp0x30 = nullptr;   // [rbp-0x30] saved element ptr
    void* sp0x28 = nullptr;   // [rbp-0x28] saved element ctrl
    void* sp0x50 = nullptr;   // [rbp-0x50] stack element.ptr
    void* sp0x48 = nullptr;   // [rbp-0x48] stack element.ctrl
    void* sp0x40 = nullptr;   // [rbp-0x40] stack element.extra
    void* savedR8 = a2;       // [rbp-0x58] saved a2 parameter
    void* sentinel = (void*)((uintptr_t)self + 0x40);
    // xmm6 is zero for the whole function (xorps at 0x675921f, refreshed at 0x675927d/0x67592d1).

    // 0x67591e0..0x675921f: basic block 0
    // 0x67591e0  push rbp
    // 0x67591e1  push r15
    // 0x67591e3  push r14
    // 0x67591e5  push r13
    // 0x67591e7  push r12
    // 0x67591e9  push rsi
    // 0x67591ea  push rdi
    // 0x67591eb  push rbx
    // 0x67591ec  sub rsp,0x88
    // 0x67591f3  lea rbp,[rsp+0x80]
    // 0x67591fb  movaps [rbp-0x10],xmm6
    // 0x67591ff  mov qword ptr [rbp-0x18],0xFFFFFFFFFFFFFFFE
    // 0x6759207  mov [rbp-0x58],r8
    // 0x675920b  mov rdi,rdx
    // 0x675920e  mov r12,[rdx+0x40]
    // 0x6759212  add rdi,0x40
    // 0x6759216  cmp r12,rdi
    // 0x6759219  je 0x6759455
    // -> if *(a1+0x40) == a1+0x40 goto L_0x6759455
    // -> if *(a1+0x40) != a1+0x40 goto L_0x675921f
    L_0x67591e0:;
    r12 = *(void**)((uintptr_t)self + 0x40);
    rdi = sentinel;
    if (r12 == rdi) goto L_0x6759455;
    goto L_0x675921f;

    // 0x675921f..0x6759224: basic block 1
    // 0x675921f  xorps xmm6,xmm6
    // 0x6759222  jmp short 0x675923D
    // -> if jmp goto L_0x675923d
    L_0x675921f:;
    goto L_0x675923d;

    // 0x6759224..0x6759230: basic block 2
    // 0x6759224  mov rax,[r12+0x18]
    // 0x6759229  mov [r12+0x20],rax
    // 0x675922e  xchg ax,ax
    // -> if fallthrough goto L_0x6759230
    L_0x6759224:;
    rax = *(void**)((uintptr_t)r12 + 0x18);
    *(void**)((uintptr_t)r12 + 0x20) = rax;
    goto L_0x6759230;

    // 0x6759230..0x675923d: basic block 3
    // 0x6759230  mov r12,[r12]
    // 0x6759234  cmp r12,rdi
    // 0x6759237  je 0x6759455
    // -> if ? == a1+0x40 goto L_0x6759455
    // -> if ? != a1+0x40 goto L_0x675923d
    L_0x6759230:;
    r12 = *(void**)r12;
    if (r12 == rdi) goto L_0x6759455;
    goto L_0x675923d;

    // 0x675923d..0x6759245: basic block 4
    // 0x675923d  cmp byte ptr [r12+0x30],1
    // 0x6759243  jne short 0x6759230
    // -> if ? != 0x1 goto L_0x6759230
    // -> if ? == 0x1 goto L_0x6759245
    L_0x675923d:;
    if (*(std::uint8_t*)((uintptr_t)r12 + 0x30) != 1) goto L_0x6759230;
    goto L_0x6759245;

    // 0x6759245..0x6759254: basic block 5
    // 0x6759245  mov r13,[r12+0x18]
    // 0x675924a  mov rsi,[r12+0x20]
    // 0x675924f  cmp r13,rsi
    // 0x6759252  je short 0x6759230
    // -> if ? == ? goto L_0x6759230
    // -> if ? != ? goto L_0x6759254
    L_0x6759245:;
    r13 = *(void**)((uintptr_t)r12 + 0x18);
    rsi = *(void**)((uintptr_t)r12 + 0x20);
    if (r13 == rsi) goto L_0x6759230;
    goto L_0x6759254;

    // 0x6759254..0x6759261: basic block 6
    // 0x6759254  mov rax,[rbp-0x58]
    // 0x6759258  mov rbx,[rax]
    // 0x675925b  lea r14,[rbx+0x18]
    // 0x675925f  jmp short 0x675927D
    // -> if jmp goto L_0x675927d
    L_0x6759254:;
    rax = savedR8;
    rbx = *(void**)rax;
    r14 = (void*)((uintptr_t)rbx + 0x18);
    goto L_0x675927d;

    // 0x6759261..0x6759270: basic block 7
    // 0x6759261  nop [rax+rax]
    // -> if fallthrough goto L_0x6759270
    L_0x6759261:;
    goto L_0x6759270;

    // 0x6759270..0x675927d: basic block 8
    // 0x6759270  add r13,0x18
    // 0x6759274  cmp r13,rsi
    // 0x6759277  je 0x67593F0
    // -> if ? == ? goto L_0x67593f0
    // -> if ? != ? goto L_0x675927d
    L_0x6759270:;
    r13 = (void*)((uintptr_t)r13 + 0x18);
    if (r13 == rsi) goto L_0x67593f0;
    goto L_0x675927d;

    // 0x675927d..0x675928a: basic block 9
    // 0x675927d  movaps [rbp-0x30],xmm6
    // 0x6759281  mov rcx,[r13+8]
    // 0x6759285  test rcx,rcx
    // 0x6759288  je short 0x6759270
    // -> if ? == 0 goto L_0x6759270
    // -> if ? != 0 goto L_0x675928a
    L_0x675927d:;
    sp0x30 = nullptr;
    rcx = *(void**)((uintptr_t)r13 + 8);
    if (rcx == nullptr) goto L_0x6759270;
    goto L_0x675928a;

    // 0x675928a..0x6759290: basic block 10
    // 0x675928a  mov eax,[rcx+8]
    // 0x675928d  nop [rax]
    // -> if fallthrough goto L_0x6759290
    L_0x675928a:;
    eax = *(std::uint32_t*)((uintptr_t)rcx + 8);
    goto L_0x6759290;

    // 0x6759290..0x6759294: basic block 11
    // 0x6759290  test eax,eax
    // 0x6759292  je short 0x67592C0
    // -> if ? == 0 goto L_0x67592c0
    // -> if ? != 0 goto L_0x6759294
    L_0x6759290:;
    if (eax == 0) goto L_0x67592c0;
    goto L_0x6759294;

    // 0x6759294..0x675929e: basic block 12
    // 0x6759294  lea edx,[rax+1]
    // 0x6759297  lock cmpxchg [rcx+8],edx
    // 0x675929c  jne short 0x6759290
    // -> if flags(Cmpxchg ..) != goto L_0x6759290
    // -> if flags(Cmpxchg ..) == goto L_0x675929e
    L_0x6759294:;
    {
        std::uint32_t exchange = eax + 1;
        if (_InterlockedCompareExchange((volatile long*)((uintptr_t)rcx + 8), exchange, eax) != eax)
            goto L_0x6759290;
    }
    goto L_0x675929e;

    // 0x675929e..0x67592b3: basic block 13
    // 0x675929e  mov rax,[r13]
    // 0x67592a2  mov [rbp-0x30],rax
    // 0x67592a6  mov r15,[r13+8]
    // 0x67592aa  mov [rbp-0x28],r15
    // 0x67592ae  test rax,rax
    // 0x67592b1  jne short 0x67592D1
    // -> if ? != 0 goto L_0x67592d1
    // -> if ? == 0 goto L_0x67592b3
    L_0x675929e:;
    rax = *(void**)r13;
    sp0x30 = rax;
    r15 = *(void**)((uintptr_t)r13 + 8);
    sp0x28 = r15;
    if (rax != nullptr) goto L_0x67592d1;
    goto L_0x67592b3;

    // 0x67592b3..0x67592b8: basic block 14
    // 0x67592b3  jmp 0x67593A4
    // -> if jmp goto L_0x67593a4
    L_0x67592b3:;
    goto L_0x67593a4;

    // 0x67592b8..0x67592c0: basic block 15
    // 0x67592b8  nop [rax+rax]
    // -> if fallthrough goto L_0x67592c0
    L_0x67592b8:;
    goto L_0x67592c0;

    // 0x67592c0..0x67592d1: basic block 16
    // 0x67592c0  mov rax,[rbp-0x30]
    // 0x67592c4  mov r15,[rbp-0x28]
    // 0x67592c8  test rax,rax
    // 0x67592cb  je 0x67593A4
    // -> if ? == 0 goto L_0x67593a4
    // -> if ? != 0 goto L_0x67592d1
    L_0x67592c0:;
    rax = sp0x30;
    r15 = sp0x28;
    if (rax == nullptr) goto L_0x67593a4;
    goto L_0x67592d1;

    // 0x67592d1..0x67592da: basic block 17
    // 0x67592d1  movaps [rbp-0x50],xmm6
    // 0x67592d5  test r15,r15
    // 0x67592d8  je short 0x67592E9
    // -> if ? == 0 goto L_0x67592e9
    // -> if ? != 0 goto L_0x67592da
    L_0x67592d1:;
    sp0x50 = nullptr;
    if (r15 == nullptr) goto L_0x67592e9;
    goto L_0x67592da;

    // 0x67592da..0x67592e9: basic block 18
    // 0x67592da  lock inc dword ptr [r15+8]
    // 0x67592df  mov rax,[rbp-0x30]
    // 0x67592e3  mov rcx,[rbp-0x28]
    // 0x67592e7  jmp short 0x67592EB
    // -> if jmp goto L_0x67592eb
    L_0x67592da:;
    _InterlockedIncrement((volatile long*)((uintptr_t)r15 + 8));
    rax = sp0x30;
    rcx = sp0x28;
    goto L_0x67592eb;

    // 0x67592e9..0x67592eb: basic block 19
    // 0x67592e9  xor ecx,ecx
    // -> if fallthrough goto L_0x67592eb
    L_0x67592e9:;
    rcx = nullptr;
    goto L_0x67592eb;

    // 0x67592eb..0x675930d: basic block 20
    // 0x67592eb  mov [rbp-0x50],rax
    // 0x67592ef  mov [rbp-0x48],rcx
    // 0x67592f3  mov r8,[r13+0x10]
    // 0x67592f7  mov qword ptr [r13+0x10],0
    // 0x67592ff  mov [rbp-0x40],r8
    // 0x6759303  mov rdx,[rbx+0x20]
    // 0x6759307  cmp rdx,[rbx+0x28]
    // 0x675930b  je short 0x6759337
    // -> if ? == ? goto L_0x6759337
    // -> if ? != ? goto L_0x675930d
    L_0x67592eb:;
    sp0x50 = rax;
    sp0x48 = rcx;
    r8 = *(void**)((uintptr_t)r13 + 0x10);
    *(void**)((uintptr_t)r13 + 0x10) = nullptr;
    sp0x40 = r8;
    rdx = *(void**)((uintptr_t)rbx + 0x20);
    if (rdx == *(void**)((uintptr_t)rbx + 0x28)) goto L_0x6759337;
    goto L_0x675930d;

    // 0x675930d..0x6759315: basic block 21
    // 0x675930d  movups [rdx],xmm6
    // 0x6759310  test rcx,rcx
    // 0x6759313  je short 0x6759324
    // -> if ? == 0 goto L_0x6759324
    // -> if ? != 0 goto L_0x6759315
    L_0x675930d:;
    *(std::uint64_t*)rdx = 0;
    *(std::uint64_t*)((uintptr_t)rdx + 8) = 0;
    if (rcx == nullptr) goto L_0x6759324;
    goto L_0x6759315;

    // 0x6759315..0x6759324: basic block 22
    // 0x6759315  mov [rdx],rax
    // 0x6759318  mov [rdx+8],rcx
    // 0x675931c  lock inc dword ptr [rcx+0xC]
    // 0x6759320  mov r8,[rbp-0x40]
    // -> if fallthrough goto L_0x6759324
    L_0x6759315:;
    *(void**)rdx = rax;
    *(void**)((uintptr_t)rdx + 8) = rcx;
    _InterlockedIncrement((volatile long*)((uintptr_t)rcx + 0xC));
    r8 = sp0x40;
    goto L_0x6759324;

    // 0x6759324..0x6759337: basic block 23
    // 0x6759324  mov qword ptr [rbp-0x40],0
    // 0x675932c  mov [rdx+0x10],r8
    // 0x6759330  add qword ptr [rbx+0x20],0x18
    // 0x6759335  jmp short 0x675935E
    // -> if jmp goto L_0x675935e
    L_0x6759324:;
    sp0x40 = nullptr;
    *(void**)((uintptr_t)rdx + 0x10) = r8;
    *(void**)((uintptr_t)rbx + 0x20) = (void*)((uintptr_t)*(void**)((uintptr_t)rbx + 0x20) + 0x18);
    goto L_0x675935e;

    // 0x6759337..0x675934d: basic block 24
    // 0x6759337  mov rcx,r14
    // 0x675933a  lea r8,[rbp-0x50]
    // 0x675933e  call 0x1289960
    // 0x6759343  nop
    // 0x6759344  mov rcx,[rbp-0x40]
    // 0x6759348  test rcx,rcx
    // 0x675934b  je short 0x675935E
    // -> if ? == 0 goto L_0x675935e
    // -> if ? != 0 goto L_0x675934d
    L_0x6759337:;
    rcx = r14;
    {
        sub_1289960_r8 stackElem{ sp0x50, sp0x48, sp0x40 };
        sub_1289960((sub_1289960_rcx*)r14, rdx, &stackElem);
    }
    rcx = sp0x40;
    if (rcx == nullptr) goto L_0x675935e;
    goto L_0x675934d;

    // 0x675934d..0x675935e: basic block 25
    // 0x675934d  mov rax,[rcx]
    // 0x6759350  mov rax,[rax]
    // 0x6759353  mov edx,1
    // 0x6759358  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x675935e
    L_0x675934d:;
    releaseVtableSlot0(rcx, 1);
    goto L_0x675935e;

    // 0x675935e..0x6759367: basic block 26
    // 0x675935e  mov r15,[rbp-0x48]
    // 0x6759362  test r15,r15
    // 0x6759365  je short 0x67593A0
    // -> if ? == 0 goto L_0x67593a0
    // -> if ? != 0 goto L_0x6759367
    L_0x675935e:;
    r15 = sp0x48;
    if (r15 == nullptr) goto L_0x67593a0;
    goto L_0x6759367;

    // 0x6759367..0x675936e: basic block 27
    // 0x6759367  lock dec dword ptr [r15+8]
    // 0x675936c  jne short 0x67593A0
    // -> if (Dec ?, ?) != 0 goto L_0x67593a0
    // -> if (Dec ?, ?) == 0 goto L_0x675936e
    L_0x6759367:;
    if (_InterlockedDecrement((volatile long*)((uintptr_t)r15 + 8)) != 0) goto L_0x67593a0;
    goto L_0x675936e;

    // 0x675936e..0x6759384: basic block 28
    // 0x675936e  mov rax,[r15]
    // 0x6759371  mov rax,[rax]
    // 0x6759374  mov rcx,r15
    // 0x6759377  call qword ptr [0xF99FFA0]
    // 0x675937d  lock dec dword ptr [r15+0xC]
    // 0x6759382  jne short 0x67593A0
    // -> if (Dec ?, ?) != 0 goto L_0x67593a0
    // -> if (Dec ?, ?) == 0 goto L_0x6759384
    L_0x675936e:;
    releaseVtableSlot0(r15, 1);
    if (_InterlockedDecrement((volatile long*)((uintptr_t)r15 + 0xC)) != 0) goto L_0x67593a0;
    goto L_0x6759384;

    // 0x6759384..0x67593a0: basic block 29
    // 0x6759384  mov rax,[r15]
    // 0x6759387  mov rax,[rax+8]
    // 0x675938b  mov rcx,r15
    // 0x675938e  call qword ptr [0xF99FFA0]
    // 0x6759394  nop [rax+rax]
    // -> if fallthrough goto L_0x67593a0
    L_0x6759384:;
    destroyVtableSlot1(r15);
    goto L_0x67593a0;

    // 0x67593a0..0x67593a4: basic block 30
    // 0x67593a0  mov r15,[rbp-0x28]
    // -> if fallthrough goto L_0x67593a4
    L_0x67593a0:;
    r15 = sp0x28;
    goto L_0x67593a4;

    // 0x67593a4..0x67593ad: basic block 31
    // 0x67593a4  test r15,r15
    // 0x67593a7  je 0x6759270
    // -> if ? == 0 goto L_0x6759270
    // -> if ? != 0 goto L_0x67593ad
    L_0x67593a4:;
    if (r15 == nullptr) goto L_0x6759270;
    goto L_0x67593ad;

    // 0x67593ad..0x67593b8: basic block 32
    // 0x67593ad  lock dec dword ptr [r15+8]
    // 0x67593b2  jne 0x6759270
    // -> if (Dec ?, ?) != 0 goto L_0x6759270
    // -> if (Dec ?, ?) == 0 goto L_0x67593b8
    L_0x67593ad:;
    if (_InterlockedDecrement((volatile long*)((uintptr_t)r15 + 8)) != 0) goto L_0x6759270;
    goto L_0x67593b8;

    // 0x67593b8..0x67593d2: basic block 33
    // 0x67593b8  mov rax,[r15]
    // 0x67593bb  mov rax,[rax]
    // 0x67593be  mov rcx,r15
    // 0x67593c1  call qword ptr [0xF99FFA0]
    // 0x67593c7  lock dec dword ptr [r15+0xC]
    // 0x67593cc  jne 0x6759270
    // -> if (Dec ?, ?) != 0 goto L_0x6759270
    // -> if (Dec ?, ?) == 0 goto L_0x67593d2
    L_0x67593b8:;
    releaseVtableSlot0(r15, 1);
    if (_InterlockedDecrement((volatile long*)((uintptr_t)r15 + 0xC)) != 0) goto L_0x6759270;
    goto L_0x67593d2;

    // 0x67593d2..0x67593e7: basic block 34
    // 0x67593d2  mov rax,[r15]
    // 0x67593d5  mov rax,[rax+8]
    // 0x67593d9  mov rcx,r15
    // 0x67593dc  call qword ptr [0xF99FFA0]
    // 0x67593e2  jmp 0x6759270
    // -> if jmp goto L_0x6759270
    L_0x67593d2:;
    destroyVtableSlot1(r15);
    goto L_0x6759270;

    // 0x67593e7..0x67593f0: basic block 35
    // 0x67593e7  nop [rax+rax]
    // -> if fallthrough goto L_0x67593f0
    L_0x67593e7:;
    goto L_0x67593f0;

    // 0x67593f0..0x67593ff: basic block 36
    // 0x67593f0  mov rsi,[r12+0x18]
    // 0x67593f5  mov rbx,[r12+0x20]
    // 0x67593fa  cmp rsi,rbx
    // 0x67593fd  jne short 0x675941D
    // -> if ? != ? goto L_0x675941d
    // -> if ? == ? goto L_0x67593ff
    L_0x67593f0:;
    rsi = *(void**)((uintptr_t)r12 + 0x18);
    rbx = *(void**)((uintptr_t)r12 + 0x20);
    if (rsi != rbx) goto L_0x675941d;
    goto L_0x67593ff;

    // 0x67593ff..0x6759404: basic block 37
    // 0x67593ff  jmp 0x6759230
    // -> if jmp goto L_0x6759230
    L_0x67593ff:;
    goto L_0x6759230;

    // 0x6759404..0x6759410: basic block 38
    // 0x6759404  nop [rax+rax]
    // -> if fallthrough goto L_0x6759410
    L_0x6759404:;
    goto L_0x6759410;

    // 0x6759410..0x675941d: basic block 39
    // 0x6759410  add rsi,0x18
    // 0x6759414  cmp rsi,rbx
    // 0x6759417  je 0x6759224
    // -> if ? == ? goto L_0x6759224
    // -> if ? != ? goto L_0x675941d
    L_0x6759410:;
    rsi = (void*)((uintptr_t)rsi + 0x18);
    if (rsi == rbx) goto L_0x6759224;
    goto L_0x675941d;

    // 0x675941d..0x6759426: basic block 40
    // 0x675941d  mov rcx,[rsi+0x10]
    // 0x6759421  test rcx,rcx
    // 0x6759424  je short 0x6759437
    // -> if ? == 0 goto L_0x6759437
    // -> if ? != 0 goto L_0x6759426
    L_0x675941d:;
    rcx = *(void**)((uintptr_t)rsi + 0x10);
    if (rcx == nullptr) goto L_0x6759437;
    goto L_0x6759426;

    // 0x6759426..0x6759437: basic block 41
    // 0x6759426  mov rax,[rcx]
    // 0x6759429  mov rax,[rax]
    // 0x675942c  mov edx,1
    // 0x6759431  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x6759437
    L_0x6759426:;
    releaseVtableSlot0(rcx, 1);
    goto L_0x6759437;

    // 0x6759437..0x6759440: basic block 42
    // 0x6759437  mov rcx,[rsi+8]
    // 0x675943b  test rcx,rcx
    // 0x675943e  je short 0x6759410
    // -> if ? == 0 goto L_0x6759410
    // -> if ? != 0 goto L_0x6759440
    L_0x6759437:;
    rcx = *(void**)((uintptr_t)rsi + 8);
    if (rcx == nullptr) goto L_0x6759410;
    goto L_0x6759440;

    // 0x6759440..0x6759446: basic block 43
    // 0x6759440  lock dec dword ptr [rcx+0xC]
    // 0x6759444  jne short 0x6759410
    // -> if (Dec ?, ?) != 0 goto L_0x6759410
    // -> if (Dec ?, ?) == 0 goto L_0x6759446
    L_0x6759440:;
    if (_InterlockedDecrement((volatile long*)((uintptr_t)rcx + 0xC)) != 0) goto L_0x6759410;
    goto L_0x6759446;

    // 0x6759446..0x6759455: basic block 44
    // 0x6759446  mov rax,[rcx]
    // 0x6759449  mov rax,[rax+8]
    // 0x675944d  call qword ptr [0xF99FFA0]
    // 0x6759453  jmp short 0x6759410
    // -> if jmp goto L_0x6759410
    L_0x6759446:;
    destroyVtableSlot1(rcx);
    goto L_0x6759410;

    // 0x6759455..0x675946d: basic block 45
    // 0x6759455  movaps xmm6,[rbp-0x10]
    // 0x6759459  add rsp,0x88
    // 0x6759460  pop rbx
    // 0x6759461  pop rdi
    // 0x6759462  pop rsi
    // 0x6759463  pop r12
    // 0x6759465  pop r13
    // 0x6759467  pop r14
    // 0x6759469  pop r15
    // 0x675946b  pop rbp
    // 0x675946c  ret
    // -> (fall-through / ret / end)
    L_0x6759455:;
    return 0;
}

} // namespace native::helpers
