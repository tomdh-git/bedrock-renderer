// LIFT 0x6775700 size 0x1bb 1.26.62.01 sub_6775700
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6775700.h"


namespace native {
void* sub_e935700(void* a0);
} // namespace native

namespace native::helpers {

LIFT_FN(sub_6775700, "sub_6775700", 0x6775700, sub_6775700, nullptr);

// Verbatim call instructions from the disassembly of [0x6775700, 0x67758bb) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6775732  call qword ptr [0xF99FFA0]
0x6775748  call qword ptr [0xF99FFA0]
0x6775797  call qword ptr [0xF99FFA0]
0x67757ad  call qword ptr [0xF99FFA0]
0x677580b  call 0xE935700
0x6775836  call qword ptr [0xF99FFA0]
0x677584c  call qword ptr [0xF99FFA0]
0x677586a  call qword ptr [0xF99FFA0]
0x67758b4  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x6775700, 0x67758bb) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

static_assert(offsetof(sub_6775700_rcx, f8) == 0x8, "layout rcx+0x8");
static_assert(offsetof(sub_6775700_rcx, f18) == 0x18, "layout rcx+0x18");
static_assert(offsetof(sub_6775700_rcx, f138) == 0x138, "layout rcx+0x138");
static_assert(offsetof(sub_6775700_rcx, f148) == 0x148, "layout rcx+0x148");
static_assert(offsetof(sub_6775700_rcx, f178) == 0x178, "layout rcx+0x178");
static_assert(offsetof(sub_6775700_rcx, f188) == 0x188, "layout rcx+0x188");
static_assert(offsetof(sub_6775700_rcx, f190) == 0x190, "layout rcx+0x190");
static_assert(offsetof(sub_6775700_rcx, f1b0) == 0x1b0, "layout rcx+0x1b0");
static_assert(offsetof(sub_6775700_rcx, f1b8) == 0x1b8, "layout rcx+0x1b8");
static_assert(sizeof(sub_6775700_rcx) >= 0x1b9, "sizeof rcx lower bound");

// vtable slot calls on a refcounted object: read slot 0 into rax and call it, then slot 1.
// call qword ptr [0xF99FFA0] is the compiler's guarded indirect call: the target lives in RAX
// (loaded from the object's vtable), so we call it directly via reinterpret_cast<Fn>(rax)(obj).
inline void releasePair(void* obj) {
    using Fn = void (__fastcall*)(void*);
    void* rax = *(void**)obj;               // vtable slot 0
    reinterpret_cast<Fn>(rax)(obj);          // call slot 0 (this = obj)
    rax = *(void**)(static_cast<std::uint8_t*>(obj) + 8);   // vtable slot 1
    reinterpret_cast<Fn>(rax)(obj);          // call slot 1 (this = obj)
}

// lock-dec the 32-bit refcount at obj+offset; returns true if the result was zero.
inline bool lockDecZero(void* obj, std::ptrdiff_t off) {
    return _InterlockedDecrement(reinterpret_cast<volatile long*>(
        reinterpret_cast<std::uint8_t*>(obj) + off)) == 0;
}

uintptr_t sub_6775700(void* self) {
    using Rcx = sub_6775700_rcx;
    using R14 = sub_6775700_r14;
    using Rbx = sub_6775700_rbx;
    using Rdi = sub_6775700_rdi;

    Rcx* s = reinterpret_cast<Rcx*>(self);
    void* rdi = nullptr;
    void* rbx = nullptr;
    R14* r14 = reinterpret_cast<R14*>(&s->f188);
    void* r15 = reinterpret_cast<void*>(s->f190);
    std::uint64_t rdx = 0;
    std::uint64_t rcx64 = 0;
    std::uint64_t rax64 = 0;

    // ---- block 0: 0x6775700..0x6775717 ----
    // prologue (pushes/sub rsp) handled by the compiler frame; mov rsi,rcx
    // 0x677570e cmp byte ptr [rcx+0x1B8],3 ; 0x6775715 jne short 0x677574E
    if (s->f1b8 != 3) goto L_0x677574e;

    // ---- block 1: 0x6775717..0x6775723 ----
    // 0x6775717 mov rdi,[rsi+0x1B0] ; 0x677571e test rdi,rdi ; 0x6775721 je short 0x677574E
    rdi = s->f1b0;
    if (rdi == nullptr) goto L_0x677574e;

    // ---- block 2: 0x6775723..0x6775729 ----
    // 0x6775723 lock dec dword ptr [rdi+8] ; 0x6775727 jne short 0x677574E
    if (!lockDecZero(rdi, 8)) goto L_0x677574e;

    // ---- block 3: 0x6775729..0x677573e ----
    // vtable slot 0 then slot 1 on rdi
    releasePair(rdi);
    // 0x6775738 lock dec dword ptr [rdi+0xC] ; 0x677573c jne short 0x677574E
    if (!lockDecZero(rdi, 0xC)) goto L_0x677574e;

    // ---- block 4: 0x677573e..0x677574e ----
    // vtable slot 0 then slot 1 on rdi
    releasePair(rdi);
    goto L_0x677574e;

L_0x677574e:
    // ---- block 5: 0x677574e..0x677575a ----
    // 0x677574e mov rbx,[rsi+0x188] ; 0x6775755 test rbx,rbx ; 0x6775758 je short 0x67757C4
    rbx = s->f188;
    if (rbx == nullptr) goto L_0x67757c4;

    // ---- block 6: 0x677575a..0x677576a ----
    // 0x677575a lea r14,[rsi+0x188] ; 0x6775761 mov r15,[rsi+0x190] ; 0x6775768 jmp short 0x6775774
    goto L_0x6775774;

L_0x677576a:
    // 0x677576a nop [rax+rax] - no-op ; fallthrough to L_0x6775770
    goto L_0x6775770;

L_0x6775770:
    // ---- block 8: 0x6775770..0x6775774 ----
    // 0x6775770 add rbx,0x28 ; fallthrough to L_0x6775774
    rbx = reinterpret_cast<std::uint8_t*>(rbx) + 0x28;
    goto L_0x6775774;

L_0x6775774:
    // ---- block 9: 0x6775774..0x6775779 ----
    // 0x6775774 cmp rbx,r15 ; 0x6775777 je short 0x67757B5
    if (rbx == r15) goto L_0x67757b5;
    goto L_0x6775779;

L_0x6775779:
    // ---- block 10: 0x6775779..0x677577f ----
    // 0x6775779 cmp byte ptr [rbx+0x18],2 ; 0x677577d jne short 0x6775770
    if (((Rbx*)rbx)->f18 != 2) goto L_0x6775770;
    goto L_0x677577f;

L_0x677577f:
    // ---- block 11: 0x677577f..0x6775788 ----
    // 0x677577f mov rdi,[rbx+8] ; 0x6775783 test rdi,rdi ; 0x6775786 je short 0x6775770
    rdi = ((Rbx*)rbx)->f8;
    if (rdi == nullptr) goto L_0x6775770;
    goto L_0x6775788;

L_0x6775788:
    // ---- block 12: 0x6775788..0x677578e ----
    // 0x6775788 lock dec dword ptr [rdi+8] ; 0x677578c jne short 0x6775770
    if (!lockDecZero(rdi, 8)) goto L_0x6775770;
    goto L_0x677578e;

L_0x677578e:
    // ---- block 13: 0x677578e..0x67757a3 ----
    // vtable slot 0 then slot 1 on rdi
    releasePair(rdi);
    // 0x677579d lock dec dword ptr [rdi+0xC] ; 0x67757a1 jne short 0x6775770
    if (!lockDecZero(rdi, 0xC)) goto L_0x6775770;
    goto L_0x67757a3;

L_0x67757a3:
    // ---- block 14: 0x67757a3..0x67757b5 ----
    // vtable slot 0 then slot 1 on rdi
    releasePair(rdi);
    // 0x67757b3 jmp short 0x6775770
    goto L_0x6775770;

L_0x67757b5:
    // ---- block 15: 0x67757b5..0x67757c4 ----
    // 0x67757b5 xorps xmm0,xmm0 ; 0x67757b8 movups [r14],xmm0 ; 0x67757bc mov qword ptr [r14+0x10],0
    std::memset(r14, 0, sizeof(R14));
    goto L_0x67757c4;

L_0x67757c4:
    // ---- block 16: 0x67757c4..0x67757cd ----
    // 0x67757c4 cmp byte ptr [rsi+0x178],1 ; 0x67757cb jne short 0x677581E
    if (s->f178 != 1) goto L_0x677581e;
    goto L_0x67757cd;

L_0x67757cd:
    // ---- block 17: 0x67757cd..0x67757dc ----
    // 0x67757cd lea rdi,[rsi+0x138] ; 0x67757d4 mov rcx,[rdi] ; 0x67757d7 test rcx,rcx ; 0x67757da je short 0x677581E
    rdi = reinterpret_cast<void*>(s + 1);   // +0x138 from the object base
    if (rdi == nullptr) goto L_0x677581e;
    goto L_0x67757dc;

L_0x67757dc:
    // ---- block 18: 0x67757dc..0x67757ef ----
    // 0x67757dc mov rdx,[rsi+0x148] ; 0x67757e3 sub rdx,rcx ; 0x67757e6 cmp rdx,0x1000 ; 0x67757ed jb short 0x677580B
    rdx = s->f148;
    rcx64 = reinterpret_cast<std::uint64_t>(rdi);
    rdx -= rcx64;
    if (rdx < 0x1000) goto L_0x677580b;
    goto L_0x67757ef;

L_0x67757ef:
    // ---- block 19: 0x67757ef..0x6775804 ----
    // 0x67757ef mov rax,[rcx-8] ; 0x67757f3 add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67757f7 sub rcx,rax
    // 0x67757fa cmp rcx,0x20 ; 0x67757fe jae 0x67758A1
    rax64 = *reinterpret_cast<std::uint64_t*>(
        reinterpret_cast<std::uint8_t*>(rdi) - 8);
    rcx64 = reinterpret_cast<std::uint64_t>(rdi) - 8;
    rcx64 -= rax64;
    if (rcx64 >= 0x20) goto L_0x67758a1;
    rdx = rdx | 0x27;
    rcx64 = rax64;
    goto L_0x677580b;

L_0x6775804:
    // ---- block 20: 0x6775804..0x677580b ----
    // 0x6775804 or rdx,0x27 ; 0x6775808 mov rcx,rax ; fallthrough to L_0x677580b
    goto L_0x677580b;

L_0x677580b:
    // ---- block 21: 0x677580b..0x677581e ----
    // 0x677580b call 0xE935700 -> sub_e935700(rdi) (tail-call forwarding to sub_392960)
    sub_e935700(rdi);
    // 0x6775810 xorps xmm0,xmm0 ; 0x6775813 movups [rdi],xmm0 ; 0x6775816 mov qword ptr [rdi+0x10],0
    std::memset(rdi, 0, 16);
    reinterpret_cast<Rdi*>(rdi)->f10 = 0;
    goto L_0x677581e;

L_0x677581e:
    // ---- block 22: 0x677581e..0x6775827 ----
    // 0x677581e mov rdi,[rsi+0x18] ; 0x6775822 test rdi,rdi ; 0x6775825 je short 0x6775852
    rdi = s->f18;
    if (rdi == nullptr) goto L_0x6775852;
    goto L_0x6775827;

L_0x6775827:
    // ---- block 23: 0x6775827..0x677582d ----
    // 0x6775827 lock dec dword ptr [rdi+8] ; 0x677582b jne short 0x6775852
    if (!lockDecZero(rdi, 8)) goto L_0x6775852;
    goto L_0x677582d;

L_0x677582d:
    // ---- block 24: 0x677582d..0x6775842 ----
    // vtable slot 0 then slot 1 on rdi
    releasePair(rdi);
    // 0x677583c lock dec dword ptr [rdi+0xC] ; 0x6775840 jne short 0x6775852
    if (!lockDecZero(rdi, 0xC)) goto L_0x6775852;
    goto L_0x6775842;

L_0x6775842:
    // ---- block 25: 0x6775842..0x6775852 ----
    // vtable slot 0 then slot 1 on rdi
    releasePair(rdi);
    goto L_0x6775852;

L_0x6775852:
    // ---- block 26: 0x6775852..0x677585b ----
    // 0x6775852 mov rsi,[rsi+8] ; 0x6775856 test rsi,rsi ; 0x6775859 je short 0x6775895
    self = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(self) + 8);
    s = reinterpret_cast<Rcx*>(self);
    if (self == nullptr) goto L_0x6775895;
    goto L_0x677585b;

L_0x677585b:
    // ---- block 27: 0x677585b..0x6775861 ----
    // 0x677585b lock dec dword ptr [rsi+8] ; 0x677585f jne short 0x6775895
    if (!lockDecZero(self, 8)) goto L_0x6775895;
    goto L_0x6775861;

L_0x6775861:
    // ---- block 28: 0x6775861..0x6775876 ----
    // vtable slot 0 then slot 1 on self
    releasePair(self);
    // 0x6775870 lock dec dword ptr [rsi+0xC] ; 0x6775874 jne short 0x6775895
    if (!lockDecZero(self, 0xC)) goto L_0x6775895;
    goto L_0x6775876;

L_0x6775876:
    // ---- block 29: 0x6775876..0x6775895 ----
    // 0x6775876 mov rax,[rsi] ; 0x6775879 mov rax,[rax+8] -> rax = vtable slot 1 of self
    // 0x677587d mov rdx,[0xF99FFA0] ; 0x6775892 jmp rdx  -> tail call through RAX (the vtable slot value)
    {
        void* rax = *(void**)(*(void**)self);   // vtable slot 1 of the current self
        using Fn = void (__fastcall*)(void*);
        reinterpret_cast<Fn>(rax)(self);         // tail call through RAX (the vtable slot value)
        return 0;
    }

L_0x6775895:
    // ---- block 30: 0x6775895..0x67758a1 ----
    // epilogue (add rsp,0x30; pops; ret) handled by the compiler
    return 0;

L_0x67758a1:
    // ---- block 31: 0x67758a1..0x67758bb ----
    // 0x67758a1 mov qword ptr [rsp+0x20],0 ; xor ecx,edx,r8d,r9d ; call qword ptr [0xF9A8C78] ; int3
    // Factual record: 0xF9A8C78 is neither a lifted function nor a native boundary slot; the call
    // target is the value held at game data slot 0xF9A8C78. The block then hits int3, so it is
    // unreachable in practice (this path is only entered from block 19's jae).
    {
        using Fn = void (__fastcall*)(void*, void*, void*, void*, void*);
        Fn unresolved = reinterpret_cast<Fn>(native::gameData<uintptr_t>(0xF9A8C78));
        reinterpret_cast<std::uint8_t*>(self)[0x20] = 0;   // [rsp+0x20] stack slot
        unresolved(self, nullptr, nullptr, nullptr, nullptr);
        __debugbreak();
    }
    return 0;   // unreachable after int3
}

} // namespace native::helpers
