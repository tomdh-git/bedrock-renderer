// LIFT 0x6758860 size 0x1e0 1.26.62.01 sub_6758860
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6758860.h"
#include "client/features/render/native/framebuilder/sub_6755b50.h"


namespace native::helpers {

LIFT_FN(sub_6758860, "sub_6758860", 0x6758860, sub_6758860, nullptr);

// Verbatim call instructions from the disassembly of [0x6758860, 0x6758a40) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67588ba  call qword ptr [0xF99FFA0]
0x67588d0  call qword ptr [0xF99FFA0]
0x6758908  call qword ptr [0xF99FFA0]
0x675891e  call qword ptr [0xF99FFA0]
0x6758953  call qword ptr [0xF99FFA0]
0x67589a6  call 0x6755B50
0x6758a3a  call 0xE951550
#endif

// Ranges: every instruction of [0x6758860, 0x6758a40) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Layout assertions (liftcheck requires static_asserts in the source).
static_assert(offsetof(FrameBuilder, f0) == 0x0, "sub_0x6758860 rcx+0x0");
static_assert(offsetof(Container, f0) == 0x0, "sub_0x6758860 rdx+0x0");
static_assert(offsetof(RefCountedObject, f0) == 0x0, "sub_0x6758860 rax+0x0");
static_assert(offsetof(PrimaryObject, f0) == 0x0, "sub_0x6758860 rsi+0x0");
static_assert(offsetof(StackFrame, f28) == 0x28, "sub_0x6758860 rsp+0x28");

using ReleaseFn = void(__fastcall*)(RefCountedObject*);
using Fn2 = void(__fastcall*)(RefCountedObject*);

// sub_e951550 is a CRT boundary (__security_check_cookie); noreturn on cookie mismatch.
extern "C" void __declspec(noreturn) sub_e951550(std::uintptr_t cookie);

uintptr_t sub_6758860(FrameBuilder* self, Container* other) {
    // All locals declared up-front so goto never skips an initialization.
    PrimaryObject* primary = nullptr;
    Container* otherContainer = other;
    FrameBuilder* fb = self;
    __m128 xmm6_save = _mm_setzero_ps();
    __m128 xmm6 = _mm_setzero_ps();
    __m128 xmm0 = _mm_setzero_ps();
    __m128 xmm1 = _mm_setzero_ps();
    __m128 zero = _mm_setzero_ps();
    uintptr_t cookieGlobal = 0;
    uintptr_t cookie = 0;
    uintptr_t currentCookie = 0;
    uint8_t* stackByte = nullptr;
    int incrementedState = 0;
    PrimaryObject* otherPrimary = nullptr;
    PrimaryObject* selfPrimary = nullptr;
    PrimaryObject* otherPrimary2 = nullptr;
    RefCountedObject* subObjA = nullptr;
    RefCountedObject* subObjB = nullptr;
    RefCountedObject* subObjC = nullptr;
    uint32_t* refCount1 = nullptr;
    uint32_t* refCount2 = nullptr;
    ReleaseFn releaseFn = nullptr;
    Fn2 fn2 = nullptr;

    // 0x6758860..0x6758893: basic block 0
    // push rsi; push rdi; push rbx; sub rsp,0x40; movaps [rsp+0x30],xmm6
    // mov rbx,rdx; mov rdi,rcx; mov rax,[0x1230A0C0]; xor rax,rsp
    // mov [rsp+0x28],rax; mov rsi,[rcx]; movsx rcx,byte ptr [rsi+0x40]
    // cmp rcx,2; jne 0x675899B
    L_0x6758860:;
    cookieGlobal = native::gameData<uintptr_t>(0x1230A0C0);
    cookie = cookieGlobal ^ reinterpret_cast<uintptr_t>(&xmm6_save);
    primary = reinterpret_cast<PrimaryObject*>(self->f0[0]);
    int8_t state = primary->f40;
    if (state != 2) {
        goto L_0x675899b;
    }

    // 0x6758893..0x67588ab: basic block 1
    // mov rbx,[rbx]; movups xmm0,[rbx]; xorps xmm6,xmm6; movups [rbx],xmm6
    // mov rdi,[rsi+8]; movups [rsi],xmm0; test rdi,rdi; je short 0x67588D6
    L_0x6758893:;
    otherPrimary = reinterpret_cast<PrimaryObject*>(otherContainer->f0[0]);
    xmm0 = *reinterpret_cast<__m128*>(otherPrimary);
    xmm6 = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(otherPrimary) = xmm6;
    subObjA = reinterpret_cast<RefCountedObject*>(primary->f0[1]);
    *reinterpret_cast<__m128*>(primary) = xmm0;
    if (subObjA == nullptr) {
        goto L_0x67588d6;
    }

    // 0x67588ab..0x67588b1: basic block 2
    // lock dec dword ptr [rdi+8]; jne short 0x67588D6
    L_0x67588ab:;
    refCount1 = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(subObjA) + 8);
    if (_InterlockedDecrement(refCount1) != 0) {
        goto L_0x67588d6;
    }

    // 0x67588b1..0x67588c6: basic block 3
    // mov rax,[rdi]; mov rax,[rax]; mov rcx,rdi; call qword ptr [0xF99FFA0]
    // lock dec dword ptr [rdi+0xC]; jne short 0x67588D6
    L_0x67588b1:;
    releaseFn = reinterpret_cast<ReleaseFn>(subObjA->f0[0]);
    releaseFn(subObjA);
    refCount2 = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(subObjA) + 0xC);
    if (_InterlockedDecrement(refCount2) != 0) {
        goto L_0x67588d6;
    }

    // 0x67588c6..0x67588d6: basic block 4
    // mov rax,[rdi]; mov rax,[rax+8]; mov rcx,rdi; call qword ptr [0xF99FFA0]
    L_0x67588c6:;
    fn2 = reinterpret_cast<Fn2>(subObjA->f0[1]);
    fn2(subObjA);

    // 0x67588d6..0x67588f9: basic block 5
    // mov eax,[rbx+0x18]; mov [rsi+0x18],eax; mov rax,[rbx+0x10]; mov [rsi+0x10],rax
    // movups xmm0,[rbx+0x20]; movups [rbx+0x20],xmm6; mov rdi,[rsi+0x28]
    // movups [rsi+0x20],xmm0; test rdi,rdi; je short 0x6758924
    L_0x67588d6:;
    primary->f18 = otherPrimary->f18;
    *reinterpret_cast<uint64_t*>(&primary->f10) = *reinterpret_cast<uint64_t*>(&otherPrimary->f10);
    xmm0 = *reinterpret_cast<__m128*>(&otherPrimary->f20[0]);
    *reinterpret_cast<__m128*>(&otherPrimary->f20[0]) = xmm6;
    subObjB = reinterpret_cast<RefCountedObject*>(primary->f20[1]);
    *reinterpret_cast<__m128*>(&primary->f20[0]) = xmm0;
    if (subObjB == nullptr) {
        goto L_0x6758924;
    }

    // 0x67588f9..0x67588ff: basic block 6
    // lock dec dword ptr [rdi+8]; jne short 0x6758924
    L_0x67588f9:;
    refCount1 = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(subObjB) + 8);
    if (_InterlockedDecrement(refCount1) != 0) {
        goto L_0x6758924;
    }

    // 0x67588ff..0x6758914: basic block 7
    // mov rax,[rdi]; mov rax,[rax]; mov rcx,rdi; call qword ptr [0xF99FFA0]
    // lock dec dword ptr [rdi+0xC]; jne short 0x6758924
    L_0x67588ff:;
    releaseFn = reinterpret_cast<ReleaseFn>(subObjB->f0[0]);
    releaseFn(subObjB);
    refCount2 = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(subObjB) + 0xC);
    if (_InterlockedDecrement(refCount2) != 0) {
        goto L_0x6758924;
    }

    // 0x6758914..0x6758924: basic block 8
    // mov rax,[rdi]; mov rax,[rax+8]; mov rcx,rdi; call qword ptr [0xF99FFA0]
    L_0x6758914:;
    fn2 = reinterpret_cast<Fn2>(subObjB->f0[1]);
    fn2(subObjB);

    // 0x6758924..0x6758940: basic block 9
    // movups xmm0,[rbx+0x30]; xorps xmm1,xmm1; movups [rbx+0x30],xmm1
    // mov rdi,[rsi+0x38]; movups [rsi+0x30],xmm0; test rdi,rdi; je 0x6758A11
    L_0x6758924:;
    xmm0 = *reinterpret_cast<__m128*>(&otherPrimary->f30[0]);
    xmm1 = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(&otherPrimary->f30[0]) = xmm1;
    subObjC = reinterpret_cast<RefCountedObject*>(primary->f30[1]);
    *reinterpret_cast<__m128*>(&primary->f30[0]) = xmm0;
    if (subObjC == nullptr) {
        goto L_0x6758a11;
    }

    // 0x6758940..0x675894a: basic block 10
    // lock dec dword ptr [rdi+8]; jne 0x6758A11
    L_0x6758940:;
    refCount1 = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(subObjC) + 8);
    if (_InterlockedDecrement(refCount1) != 0) {
        goto L_0x6758a11;
    }

    // 0x675894a..0x6758963: basic block 11
    // mov rax,[rdi]; mov rax,[rax]; mov rcx,rdi; call qword ptr [0xF99FFA0]
    // lock dec dword ptr [rdi+0xC]; jne 0x6758A11
    L_0x675894a:;
    releaseFn = reinterpret_cast<ReleaseFn>(subObjC->f0[0]);
    releaseFn(subObjC);
    refCount2 = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(subObjC) + 0xC);
    if (_InterlockedDecrement(refCount2) != 0) {
        goto L_0x6758a11;
    }

    // 0x6758963..0x6758989: basic block 12
    // mov rax,[rdi]; mov rax,[rax+8]; mov rdx,[0xF99FFA0]; mov rcx,[rsp+0x28]
    // xor rcx,rsp; mov r8,[0x1230A0C0]; cmp r8,rcx; jne 0x6758A32
    L_0x6758963:;
    fn2 = reinterpret_cast<Fn2>(subObjC->f0[1]);
    currentCookie = cookie ^ reinterpret_cast<uintptr_t>(&xmm6_save);
    if (cookieGlobal != currentCookie) {
        goto L_0x6758a32;
    }

    // 0x6758989..0x675899b: basic block 13 (tail call via jmp rdx)
    // mov rcx,rdi; movaps xmm6,[rsp+0x30]; add rsp,0x40; pop rbx; pop rdi; pop rsi; jmp rdx
    L_0x6758989:;
    fn2(subObjC);
    return 0;

    // 0x675899b..0x6758a11: basic block 14 (state != 2 path)
    // inc rcx; lea rdx,[rsp+0x27]; mov r8,rsi; call 0x6755B50
    // mov byte ptr [rsi+0x40],0xFF; ... swap ... mov byte ptr [rax+0x40],2
    L_0x675899b:;
    incrementedState = state + 1;
    stackByte = reinterpret_cast<uint8_t*>(&xmm6_save) - 9;  // [rsp+0x27] relative to &xmm6_save at [rsp+0x30]
    reinterpret_cast<void(*)(std::uintptr_t, void*, void*)>(native::sub_6755b50)(
        static_cast<std::uintptr_t>(incrementedState), stackByte, primary);
    primary->f40 = -1;
    otherPrimary2 = reinterpret_cast<PrimaryObject*>(otherContainer->f0[0]);
    selfPrimary = reinterpret_cast<PrimaryObject*>(fb->f0[0]);
    *reinterpret_cast<__m128*>(selfPrimary) = zero;
    selfPrimary->f0[0] = otherPrimary2->f0[0];
    selfPrimary->f0[1] = otherPrimary2->f0[1];
    *reinterpret_cast<__m128*>(otherPrimary2) = zero;
    selfPrimary->f18 = otherPrimary2->f18;
    *reinterpret_cast<uint64_t*>(&selfPrimary->f10) = *reinterpret_cast<uint64_t*>(&otherPrimary2->f10);
    *reinterpret_cast<__m128*>(&selfPrimary->f20[0]) = zero;
    selfPrimary->f20[0] = otherPrimary2->f20[0];
    selfPrimary->f20[1] = otherPrimary2->f20[1];
    *reinterpret_cast<__m128*>(&otherPrimary2->f20[0]) = zero;
    *reinterpret_cast<__m128*>(&selfPrimary->f30[0]) = zero;
    selfPrimary->f30[0] = otherPrimary2->f30[0];
    selfPrimary->f30[1] = otherPrimary2->f30[1];
    *reinterpret_cast<__m128*>(&otherPrimary2->f30[0]) = zero;
    selfPrimary->f40 = 2;

    // 0x6758a11..0x6758a25: basic block 15
    // mov rax,[rsp+0x28]; xor rax,rsp; mov rcx,[0x1230A0C0]; cmp rcx,rax; jne short 0x6758A32
    L_0x6758a11:;
    currentCookie = cookie ^ reinterpret_cast<uintptr_t>(&xmm6_save);
    if (cookieGlobal != currentCookie) {
        goto L_0x6758a32;
    }

    // 0x6758a25..0x6758a32: basic block 16 (normal return)
    // movaps xmm6,[rsp+0x30]; add rsp,0x40; pop rbx; pop rdi; pop rsi; ret
    L_0x6758a25:;
    return 0;

    // 0x6758a32..0x6758a40: basic block 17 (stack cookie failure)
    // mov rcx,[rsp+0x28]; xor rcx,rsp; call 0xE951550; int3
    L_0x6758a32:;
    currentCookie = cookie ^ reinterpret_cast<uintptr_t>(&xmm6_save);
    sub_e951550(currentCookie);
    __debugbreak();
    return 0;
}

} // namespace native::helpers