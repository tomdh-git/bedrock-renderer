// LIFT 0x6686030 size 0x1a7 1.26.62.01 sub_6686030
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6686030.h"


namespace native {
// Lift-set callees (tail forwarders to MSVCP140 _Mtx_lock / _Mtx_unlock and
// std::_Throw_Cpp_error). Signatures from their headers.
struct _Mtx;
int sub_eec59f0(struct _Mtx* mtx);
void sub_eec5a10(struct _Mtx* mtx);
[[noreturn]] void sub_eec5a00(int errorCode);
} // namespace native

namespace native::helpers {

static_assert(offsetof(sub_6686030_rcx, f18) == 0x18, "sub_0x6686030 rcx+0x18 field");
static_assert(offsetof(sub_6686030_rcx, f28) == 0x28, "sub_0x6686030 rcx+0x28 field");
static_assert(offsetof(sub_6686030_rbx, f154) == 0x154, "sub_0x6686030 rbx+0x154 field");
static_assert(offsetof(sub_6686030_rbx, f158) == 0x158, "sub_0x6686030 rbx+0x158 field");
static_assert(offsetof(sub_6686030_rbx, f1a4) == 0x1a4, "sub_0x6686030 rbx+0x1a4 field");
static_assert(offsetof(sub_6686030_rbx, f260) == 0x260, "sub_0x6686030 rbx+0x260 field");
static_assert(offsetof(sub_6686030_rbx, f268) == 0x268, "sub_0x6686030 rbx+0x268 field");
static_assert(offsetof(sub_6686030_rax, f4a0) == 0x4a0, "sub_0x6686030 rax+0x4a0 field");
static_assert(sizeof(sub_6686030_rbx) >= 0x270, "sub_0x6686030 rbx sizeof lower bound");

// Boundary allocator-failure handler (not in the lift set; provided by the harness
// boundary layer). Does not return in practice.
void sub_9bc830(uintptr_t size);

LIFT_FN(sub_6686030, "sub_6686030", 0x6686030, sub_6686030, nullptr);

// Verbatim call instructions from the disassembly of [0x6686030, 0x66861d7) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6686081  call 0xEEC59F0
0x66860c9  call qword ptr [0xF99FFA0]
0x66860df  call qword ptr [0xF99FFA0]
0x66860e8  call 0xEEC5A10
0x6686110  call qword ptr [0xF99FFA0]
0x668617e  call qword ptr [0xF99FFA0]
0x6686198  call qword ptr [0xF99FFA0]
0x66861ab  call 0x9BC830
0x66861bd  call 0xEEC5A00
0x66861d1  call 0xEEC5A00
#endif

// The two indirect calls through data slot 0xF99FFA0 dispatch to a virtual slot of
// the object in RCX: slot 0 (destroy) and slot 1 (release). The target is the value
// loaded into RAX (vtable[slot]); the slot holds the jmp-rax thunk, so we call RAX.
static void vtableSlot0(void* object) {
    void** vt = *reinterpret_cast<void***>(object);
    reinterpret_cast<void (*)(void*)>(vt[0])(object);
}
static void vtableSlot1(void* object) {
    void** vt = *reinterpret_cast<void***>(object);
    reinterpret_cast<void (*)(void*)>(vt[1])(object);
}

uintptr_t sub_6686030(void* self, uintptr_t arg2) {
    auto* a0 = static_cast<sub_6686030_rcx*>(self);
    sub_6686030_rbx* rbx = nullptr;
    void* rdi = nullptr;
    void* cb = nullptr;
    uintptr_t rax = 0;

    // 0x6686030..0x6686041: block 0
    // 0x6686030  push rsi
    // 0x6686031  push rdi
    // 0x6686032  push rbx
    // 0x6686033  sub rsp,0x20
    // 0x6686037  cmp byte ptr [rcx+0x18],1
    // 0x668603b  jne 0x66860F2
    if (a0->f18 != 1)
        goto L_0x66860f2;

    // 0x6686041..0x6686059: block 1
    // 0x6686041  mov rax,[rcx+0x28]
    // 0x6686045  mov rax,[rax+0x18]
    // 0x6686049  mov rbx,[rax+0x4A0]
    // 0x6686050  test rbx,rbx
    // 0x6686053  je 0x66860F2
    {
        auto* p = *reinterpret_cast<sub_6686030_rax**>(
            reinterpret_cast<char*>(a0) + offsetof(sub_6686030_rcx, f28));
        rbx = reinterpret_cast<sub_6686030_rbx*>(
            *reinterpret_cast<void**>(reinterpret_cast<char*>(p) + offsetof(sub_6686030_rax, f4a0)));
    }
    if (rbx == nullptr)
        goto L_0x66860f2;

    // 0x6686059..0x6686066: block 2
    // 0x6686059  cmp byte ptr [rbx+0x154],1
    // 0x6686060  jne 0x66860F2
    if (rbx->f154 != 1)
        goto L_0x66860f2;

    // 0x6686066..0x6686077: block 3
    // 0x6686066  mov rsi,rdx
    // 0x6686069  cmp qword ptr [rbx+0x260],0
    // 0x6686071  je 0x66860FD
    if (rbx->f260 == 0)
        goto L_0x66860fd;

    // 0x6686077..0x668608e: block 4
    L_0x6686077:
    // 0x6686077  lea rdi,[rbx+0x158]
    // 0x668607e  mov rcx,rdi
    // 0x6686081  call 0xEEC59F0
    // 0x6686086  test eax,eax
    // 0x6686088  jne 0x66861B8
    rdi = reinterpret_cast<void*>(reinterpret_cast<char*>(rbx) + offsetof(sub_6686030_rbx, f158));
    if (native::sub_eec59f0(reinterpret_cast<struct _Mtx*>(rdi)) != 0)
        goto L_0x66861b8;

    // 0x668608e..0x668609e: block 5
    // 0x668608e  cmp dword ptr [rbx+0x1A4],0x7FFFFFFF
    // 0x6686098  je 0x66861C2
    if (rbx->f1a4 == 0x7FFFFFFF)
        goto L_0x66861c2;

    // 0x668609e..0x66860aa: block 6
    // 0x668609e  mov rax,[rbx+0x268]
    // 0x66860a5  test rax,rax
    // 0x66860a8  je short 0x66860E5
    cb = rbx->f268;
    if (cb == nullptr)
        goto L_0x66860e5;

    // 0x66860aa..0x66860ba: block 7
    // 0x66860aa  lock inc dword ptr [rax+8]
    // 0x66860ae  mov rbx,[rbx+0x268]
    // 0x66860b5  test rbx,rbx
    // 0x66860b8  je short 0x66860E5
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(cb) + 0x8));
    if (cb == nullptr)
        goto L_0x66860e5;

    // 0x66860ba..0x66860c0: block 8
    // 0x66860ba  lock dec dword ptr [rbx+8]
    // 0x66860be  jne short 0x66860E5
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(cb) + 0x8)) != 0)
        goto L_0x66860e5;

    // 0x66860c0..0x66860d5: block 9
    // 0x66860c0  mov rax,[rbx]
    // 0x66860c3  mov rax,[rax]
    // 0x66860c6  mov rcx,rbx
    // 0x66860c9  call qword ptr [0xF99FFA0]
    // 0x66860cf  lock dec dword ptr [rbx+0xC]
    // 0x66860d3  jne short 0x66860E5
    vtableSlot0(cb);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(cb) + 0xC)) != 0)
        goto L_0x66860e5;

    // 0x66860d5..0x66860e5: block 10
    // 0x66860d5  mov rax,[rbx]
    // 0x66860d8  mov rax,[rax+8]
    // 0x66860dc  mov rcx,rbx
    // 0x66860df  call qword ptr [0xF99FFA0]
    vtableSlot1(cb);

    // 0x66860e5..0x66860f2: block 11
    L_0x66860e5:
    // 0x66860e5  mov rcx,rdi
    // 0x66860e8  call 0xEEC5A10
    // 0x66860ed  mov rax,rsi
    // 0x66860f0  jmp short 0x66860F5
    native::sub_eec5a10(reinterpret_cast<struct _Mtx*>(rdi));
    return arg2;

    // 0x66860f2..0x66860f5: block 12
    L_0x66860f2:
    // 0x66860f2  mov rax,rdx
    return arg2;

    // 0x66860fd..0x668611f: block 14
    L_0x66860fd:
    // 0x66860fd  mov rcx,[0x1233E1A8]
    // 0x6686104  mov rax,[rcx]
    // 0x6686107  mov rax,[rax+8]
    // 0x668610b  mov edx,0x20
    // 0x6686110  call qword ptr [0xF99FFA0]
    // 0x6686116  test rax,rax
    // 0x6686119  je 0x66861A3
    {
        uintptr_t context = native::gameData<uintptr_t>(0x1233E1A8);
        uintptr_t vt = *reinterpret_cast<uintptr_t*>(context);
        uintptr_t fn = *reinterpret_cast<uintptr_t*>(vt + 8);
        using AllocFn = uintptr_t (*)(uintptr_t, uintptr_t);
        rax = reinterpret_cast<AllocFn>(fn)(context, 0x20);
    }
    if (rax == 0)
        goto L_0x66861a3;

    // 0x668611f..0x668616b: block 15
    L_0x668611f:
    // 0x668611f  mov rcx,0x100000001
    // 0x6686129  mov [rax+8],rcx
    // 0x668612d  lea rcx,[0xEFF9D80]
    // 0x6686134  mov [rax],rcx
    // 0x6686137  mov rcx,rax
    // 0x668613a  add rcx,0x10
    // 0x668613e  lea rdx,[0xF2BED10]
    // 0x6686145  mov [rax+0x10],rdx
    // 0x6686149  mov [rax+0x18],rbx
    // 0x668614d  mov [rbx+0x260],rcx
    // 0x6686154  mov rdi,[rbx+0x268]
    // 0x668615b  mov [rbx+0x268],rax
    // 0x6686162  test rdi,rdi
    // 0x6686165  je 0x6686077
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<char*>(rax) + 0x8) = 0x100000001;
    *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x0) =
        reinterpret_cast<void*>(native::imageBase() + 0xEFF9D80);
    *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x10) =
        reinterpret_cast<void*>(native::imageBase() + 0xF2BED10);
    *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x18) = rbx;
    rbx->f260 = reinterpret_cast<uintptr_t>(reinterpret_cast<char*>(rax) + 0x10);
    rdi = rbx->f268;
    rbx->f268 = reinterpret_cast<void*>(rax);
    if (rdi == nullptr)
        goto L_0x6686077;

    // 0x668616b..0x6686175: block 16
    // 0x668616b  lock dec dword ptr [rdi+8]
    // 0x668616f  jne 0x6686077
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rdi) + 0x8)) != 0)
        goto L_0x6686077;

    // 0x6686175..0x668618e: block 17
    // 0x6686175  mov rax,[rdi]
    // 0x6686178  mov rax,[rax]
    // 0x668617b  mov rcx,rdi
    // 0x668617e  call qword ptr [0xF99FFA0]
    // 0x6686184  lock dec dword ptr [rdi+0xC]
    // 0x6686188  jne 0x6686077
    vtableSlot0(rdi);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rdi) + 0xC)) != 0)
        goto L_0x6686077;

    // 0x668618e..0x66861a3: block 18
    // 0x668618e  mov rax,[rdi]
    // 0x6686191  mov rax,[rax+8]
    // 0x6686195  mov rcx,rdi
    // 0x6686198  call qword ptr [0xF99FFA0]
    // 0x668619e  jmp 0x6686077
    vtableSlot1(rdi);
    goto L_0x6686077;

    // 0x66861a3..0x66861b8: block 19
    L_0x66861a3:
    // 0x66861a3  mov ecx,0x20
    // 0x66861a8  mov rdi,rax
    // 0x66861ab  call 0x9BC830
    // 0x66861b0  mov rax,rdi
    // 0x66861b3  jmp 0x668611F
    rdi = reinterpret_cast<void*>(rax);
    sub_9bc830(0x20);
    rax = reinterpret_cast<uintptr_t>(rdi);
    goto L_0x668611f;

    // 0x66861b8..0x66861c2: block 20
    L_0x66861b8:
    // 0x66861b8  mov ecx,5
    // 0x66861bd  call 0xEEC5A00
    native::sub_eec5a00(5);

    // 0x66861c2..0x66861d7: block 21
    L_0x66861c2:
    // 0x66861c2  mov dword ptr [rbx+0x1A4],0x7FFFFFFE
    // 0x66861cc  mov ecx,6
    // 0x66861d1  call 0xEEC5A00
    rbx->f1a4 = 0x7FFFFFFE;
    native::sub_eec5a00(6);
}

} // namespace native::helpers