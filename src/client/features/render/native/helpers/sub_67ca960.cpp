// LIFT 0x67ca960 size 0x197 1.26.62.01 sub_67ca960
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67ca960.h"
// Forward-declare lifted callees directly (sub_118420.h pulls in sub_e935700.h
// which has a static_assert bug: sizeof on a type inside its own struct).
namespace native { void sub_118420(void* a1, void* a2, void* a3, void* a4); }
namespace native { void* sub_e935700(void* a0); }
#include "client/features/render/native/helpers/sub_67cace0.h"


namespace native::helpers {

LIFT_FN(sub_67ca960, "sub_67ca960", 0x67ca960, sub_67ca960, nullptr);

// Verbatim call instructions from the disassembly of [0x67ca960, 0x67caaf7) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67ca97d  call 0x118420
0x67ca98b  call 0xE935700
0x67ca994  call 0x67CACE0
0x67ca9dc  call qword ptr [0xF99FFA0]
0x67caa16  call 0xE935700
0x67caa71  call qword ptr [0xF99FFA0]
0x67caa87  call qword ptr [0xF99FFA0]
0x67caabd  call 0xE935700
0x67caaf0  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x67ca960, 0x67caaf7) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_67ca960(void* self) {
    auto* const a0 = static_cast<sub_67ca960_rcx*>(self);

    // Register-state locals (track values live across basic blocks):
    void* rdi = nullptr;   // current element pointer
    void* rbx = nullptr;   // vector base address (&a0->f20 or &a0->f8)
    void* r14 = nullptr;   // end pointer (a0->f28 or &a0->f8)
    void* r15 = nullptr;   // second-vector end pointer (a0->f10)
    std::uintptr_t rdx = 0;

    // 0x67ca960..0x67ca9a6: basic block 0
    // 0x67ca960  push r15
    // 0x67ca962  push r14
    // 0x67ca964  push rsi
    // 0x67ca965  push rdi
    // 0x67ca966  push rbx
    // 0x67ca967  sub rsp,0x30
    // 0x67ca96b  mov rsi,rcx
    // 0x67ca96e  add rcx,0x68
    // 0x67ca972  mov rax,[rsi+0x68]
    // 0x67ca976  mov r8,[rax+8]
    // 0x67ca97a  mov rdx,rcx
    // 0x67ca97d  call 0x118420
    // 0x67ca982  mov rcx,[rsi+0x68]
    // 0x67ca986  mov edx,0x30
    // 0x67ca98b  call 0xE935700
    // 0x67ca990  lea rcx,[rsi+0x38]
    // 0x67ca994  call 0x67CACE0
    // 0x67ca999  mov rdi,[rsi+0x20]
    // 0x67ca99d  test rdi,rdi
    // 0x67ca9a0  je 0x67CAA29
    // -> if *(a0+0x20) == 0 goto L_0x67caa29
    // -> if *(a0+0x20) != 0 goto L_0x67ca9a6
    L_0x67ca960:;
    {
        // sub_118420(void* a1, void* a2, void* a3, void* a4)
        // rcx = a0+0x68, rdx = a0+0x68, r8 = *(a0+0x68)+8, r9 = unspecified
        void* arg1 = &a0->f68;
        void* arg2 = &a0->f68;
        void* arg3 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(a0->f68) + 8);
        void* arg4 = nullptr; // r9 not set in prologue
        sub_118420(arg1, arg2, arg3, arg4);
        // sub_e935700(void* a0) - edx=0x30 is ignored by the tail jump
        sub_e935700(a0->f68);
        // sub_67cace0(void* self) -> uintptr_t
        sub_67cace0(&a0->f38);
    }
    rdi = reinterpret_cast<void*>(a0->f20);  // 0x67ca999  mov rdi,[rsi+0x20]
    if (rdi == 0) {
        // 0x67ca9a0  je 0x67CAA29
        goto L_0x67caa29;
    }

    // 0x67ca9a6..0x67ca9b3: basic block 1
    // 0x67ca9a6  lea rbx,[rsi+0x20]
    // 0x67ca9aa  mov r14,[rsi+0x28]
    // 0x67ca9ae  cmp rdi,r14
    // 0x67ca9b1  jne short 0x67CA9C9
    // -> if *(a0+0x20) != *(a0+0x28) goto L_0x67ca9c9
    // -> if *(a0+0x20) == *(a0+0x28) goto L_0x67ca9b3
    L_0x67ca9a6:;
    rbx = &a0->f20;  // 0x67ca9a6  lea rbx,[rsi+0x20]
    r14 = a0->f28;   // 0x67ca9aa  mov r14,[rsi+0x28]
    if (rdi == r14) {
        // 0x67ca9b3  jmp short 0x67CA9E7
        goto L_0x67ca9b3;
    }
    // 0x67ca9b1  jne short 0x67CA9C9
    goto L_0x67ca9c9;

    // 0x67ca9b3..0x67ca9b5: basic block 2
    // 0x67ca9b3  jmp short 0x67CA9E7
    // -> if jmp goto L_0x67ca9e7
    L_0x67ca9b3:;
    goto L_0x67ca9e7;

    // 0x67ca9b5..0x67ca9c0: basic block 3
    // 0x67ca9b5  nop [rax+rax]
    // -> if fallthrough goto L_0x67ca9c0
    L_0x67ca9b5:;
    // unreachable nop block
    goto L_0x67ca9c0;

    // 0x67ca9c0..0x67ca9c9: basic block 4
    // 0x67ca9c0  add rdi,8
    // 0x67ca9c4  cmp rdi,r14
    // 0x67ca9c7  je short 0x67CA9E4
    // -> if ? == *(a0+0x28) goto L_0x67ca9e4
    // -> if ? != *(a0+0x28) goto L_0x67ca9c9
    L_0x67ca9c0:;
    rdi = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) + 8);
    if (rdi == r14) {
        // 0x67ca9c7  je short 0x67CA9E4
        goto L_0x67ca9e4;
    }
    // fallthrough to block 5
    goto L_0x67ca9c9;

    // 0x67ca9c9..0x67ca9d1: basic block 5
    // 0x67ca9c9  mov rcx,[rdi]
    // 0x67ca9cc  test rcx,rcx
    // 0x67ca9cf  je short 0x67CA9C0
    // -> if ? == 0 goto L_0x67ca9c0
    // -> if ? != 0 goto L_0x67ca9d1
    L_0x67ca9c9:;
    {
        void* rcx = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rdi));
        if (rcx == 0) {
            // 0x67ca9cf  je short 0x67CA9C0
            goto L_0x67ca9c0;
        }
        // 0x67ca9d1..0x67ca9e4: basic block 6
        L_0x67ca9d1:;
        // 0x67ca9d1  mov rax,[rcx]
        // 0x67ca9d4  mov rax,[rax]
        // 0x67ca9d7  mov edx,1
        // 0x67ca9dc  call qword ptr [0xF99FFA0]
        // 0x67ca9e2  jmp short 0x67CA9C0
        {
            void* vtable = *reinterpret_cast<void**>(rcx);
            void* slot0 = *reinterpret_cast<void**>(vtable);
            using Slot0Fn = void(*)(void*, std::uint32_t);
            reinterpret_cast<Slot0Fn>(slot0)(rcx, 1);
        }
        // 0x67ca9e2  jmp short 0x67CA9C0
        goto L_0x67ca9c0;
    }

    // 0x67ca9e4..0x67ca9e7: basic block 7
    // 0x67ca9e4  mov rdi,[rbx]
    // -> if fallthrough goto L_0x67ca9e7
    L_0x67ca9e4:;
    rdi = *reinterpret_cast<void**>(rbx);

    // 0x67ca9e7..0x67ca9f7: basic block 8
    // 0x67ca9e7  mov rdx,[rsi+0x30]
    // 0x67ca9eb  sub rdx,rdi
    // 0x67ca9ee  cmp rdx,0x1000
    // 0x67ca9f5  jb short 0x67CAA13
    // -> if (*(a0+0x30) - *(a0+0x20)) <u 0x1000 goto L_0x67caa13
    // -> if (*(a0+0x30) - *(a0+0x20)) >=u 0x1000 goto L_0x67ca9f7
    L_0x67ca9e7:;
    rdx = a0->f30 - reinterpret_cast<std::uintptr_t>(rdi);
    if (rdx < 0x1000) {
        goto L_0x67caa13;
    }

    // 0x67ca9f7..0x67caa0c: basic block 9
    // 0x67ca9f7  mov rax,[rdi-8]
    // 0x67ca9fb  add rdi,0xFFFFFFFFFFFFFFF8
    // 0x67ca9ff  sub rdi,rax
    // 0x67caa02  cmp rdi,0x20
    // 0x67caa06  jae 0x67CAADD
    // -> if (*(a0+0x20)-0x8 - *(*(a0+0x20)-0x8)) >=u 0x20 goto L_0x67caadd
    // -> if (*(a0+0x20)-0x8 - *(*(a0+0x20)-0x8)) <u 0x20 goto L_0x67caa0c
    L_0x67ca9f7:;
    {
        std::uintptr_t rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(rdi) - 8);
        rdi = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) - 8);
        rdi = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) - rax);
        if (reinterpret_cast<std::uintptr_t>(rdi) >= 0x20) {
            goto L_0x67caadd;
        }
    }
    // fallthrough to block 10

    // 0x67caa0c..0x67caa13: basic block 10
    // 0x67caa0c  add rdx,0x27
    // 0x67caa10  mov rdi,rax
    // -> if fallthrough goto L_0x67caa13
    L_0x67caa0c:;
    rdx += 0x27;
    goto L_0x67caa13;

    // 0x67caa13..0x67caa29: basic block 11
    // 0x67caa13  mov rcx,rdi
    // 0x67caa16  call 0xE935700
    // 0x67caa1b  xorps xmm0,xmm0
    // 0x67caa1e  movups [rbx],xmm0
    // 0x67caa21  mov qword ptr [rbx+0x10],0
    // -> if fallthrough goto L_0x67caa29
    L_0x67caa13:;
    sub_e935700(rdi);
    // Zero out [rbx] (a0+0x20), [rbx+0x8] (a0+0x28), [rbx+0x10] (a0+0x30)
    *reinterpret_cast<std::uint64_t*>(rbx) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rbx) + 8) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x10) = 0;

    // 0x67caa29..0x67caa36: basic block 12
    // 0x67caa29  mov rdi,[rsi+8]
    // 0x67caa2d  test rdi,rdi
    // 0x67caa30  je 0x67CAAD1
    // -> if *(a0+0x8) == 0 goto L_0x67caad1
    // -> if *(a0+0x8) != 0 goto L_0x67caa36
    L_0x67caa29:;
    rdi = reinterpret_cast<void*>(a0->f8);
    if (rdi == 0) {
        goto L_0x67caad1;
    }

    // 0x67caa36..0x67caa43: basic block 13
    // 0x67caa36  lea r14,[rsi+8]
    // 0x67caa3a  mov r15,[rsi+0x10]
    // 0x67caa3e  cmp rdi,r15
    // 0x67caa41  jne short 0x67CAA59
    // -> if *(a0+0x8) != *(a0+0x10) goto L_0x67caa59
    // -> if *(a0+0x8) == *(a0+0x10) goto L_0x67caa43
    L_0x67caa36:;
    rbx = &a0->f8;   // 0x67caa36  lea r14,[rsi+8]
    r15 = reinterpret_cast<void*>(a0->f10);  // 0x67caa3a  mov r15,[rsi+0x10]
    if (rdi == r15) {
        goto L_0x67caa43;
    }
    goto L_0x67caa59;

    // 0x67caa43..0x67caa45: basic block 14
    // 0x67caa43  jmp short 0x67CAA92
    // -> if jmp goto L_0x67caa92
    L_0x67caa43:;
    goto L_0x67caa92;

    // 0x67caa45..0x67caa50: basic block 15
    // 0x67caa45  nop [rax+rax]
    // -> if fallthrough goto L_0x67caa50
    L_0x67caa45:;
    // unreachable nop block
    goto L_0x67caa50;

    // 0x67caa50..0x67caa59: basic block 16
    // 0x67caa50  add rdi,0x10
    // 0x67caa54  cmp rdi,r15
    // 0x67caa57  je short 0x67CAA8F
    // -> if ? == *(a0+0x10) goto L_0x67caa8f
    // -> if ? != *(a0+0x10) goto L_0x67caa59
    L_0x67caa50:;
    rdi = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x10);
    if (rdi == r15) {
        goto L_0x67caa8f;
    }
    goto L_0x67caa59;

    // 0x67caa59..0x67caa62: basic block 17
    // 0x67caa59  mov rbx,[rdi+8]
    // 0x67caa5d  test rbx,rbx
    // 0x67caa60  je short 0x67CAA50
    // -> if ? == 0 goto L_0x67caa50
    // -> if ? != 0 goto L_0x67caa62
    L_0x67caa59:;
    {
        void* local_rbx = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rdi) + 8);
        if (local_rbx == 0) {
            goto L_0x67caa50;
        }
        // 0x67caa62..0x67caa68: basic block 18
        L_0x67caa62:;
        // 0x67caa62  lock dec dword ptr [rbx+8]
        // 0x67caa66  jne short 0x67CAA50
        // -> if (Dec ?, ?) != 0 goto L_0x67caa50
        // -> if (Dec ?, ?) == 0 goto L_0x67caa68
        {
            std::uint32_t* refcount = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(local_rbx) + 8);
            if (_InterlockedDecrement(refcount) != 0) {
                goto L_0x67caa50;
            }
        }
        // 0x67caa68..0x67caa7d: basic block 19
        L_0x67caa68:;
        // 0x67caa68  mov rax,[rbx]
        // 0x67caa6b  mov rax,[rax]
        // 0x67caa6e  mov rcx,rbx
        // 0x67caa71  call qword ptr [0xF99FFA0]
        // 0x67caa77  lock dec dword ptr [rbx+0xC]
        // 0x67caa7b  jne short 0x67CAA50
        // -> if (Dec ?, ?) != 0 goto L_0x67caa50
        // -> if (Dec ?, ?) == 0 goto L_0x67caa7d
        {
            void* obj = local_rbx;
            void* vtable = *reinterpret_cast<void**>(obj);
            void* slot0 = *reinterpret_cast<void**>(vtable);
            using Slot0Fn = void(*)(void*, std::uint32_t);
            reinterpret_cast<Slot0Fn>(slot0)(obj, 1);
        }
        {
            std::uint32_t* weak_refcount = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(local_rbx) + 0xC);
            if (_InterlockedDecrement(weak_refcount) != 0) {
                goto L_0x67caa50;
            }
        }
        // 0x67caa7d..0x67caa8f: basic block 20
        L_0x67caa7d:;
        // 0x67caa7d  mov rax,[rbx]
        // 0x67caa80  mov rax,[rax+8]
        // 0x67caa84  mov rcx,rbx
        // 0x67caa87  call qword ptr [0xF99FFA0]
        // 0x67caa8d  jmp short 0x67CAA50
        // -> if jmp goto L_0x67caa50
        {
            void* obj = local_rbx;
            void* vtable = *reinterpret_cast<void**>(obj);
            void* slot1 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable) + 8);
            using Slot1Fn = void(*)(void*, std::uint32_t);
            reinterpret_cast<Slot1Fn>(slot1)(obj, 1);
        }
    }
    // 0x67caa8d  jmp short 0x67CAA50
    goto L_0x67caa50;

    // 0x67caa8f..0x67caa92: basic block 21
    // 0x67caa8f  mov rdi,[r14]
    // -> if fallthrough goto L_0x67caa92
    L_0x67caa8f:;
    rdi = *reinterpret_cast<void**>(rbx);

    // 0x67caa92..0x67caaa2: basic block 22
    // 0x67caa92  mov rdx,[rsi+0x18]
    // 0x67caa96  sub rdx,rdi
    // 0x67caa99  cmp rdx,0x1000
    // 0x67caaa0  jb short 0x67CAABA
    // -> if (*(a0+0x18) - *(a0+0x8)) <u 0x1000 goto L_0x67caaba
    // -> if (*(a0+0x18) - *(a0+0x8)) >=u 0x1000 goto L_0x67caaa2
    L_0x67caa92:;
    rdx = a0->f18 - reinterpret_cast<std::uintptr_t>(rdi);
    if (rdx < 0x1000) {
        goto L_0x67caaba;
    }

    // 0x67caaa2..0x67caab3: basic block 23
    // 0x67caaa2  mov rax,[rdi-8]
    // 0x67caaa6  add rdi,0xFFFFFFFFFFFFFFF8
    // 0x67caaaa  sub rdi,rax
    // 0x67caaad  cmp rdi,0x20
    // 0x67caab1  jae short 0x67CAADD
    // -> if (*(a0+0x8)-0x8 - *(*(a0+0x8)-0x8)) >=u 0x20 goto L_0x67caadd
    // -> if (*(a0+0x8)-0x8 - *(*(a0+0x8)-0x8)) <u 0x20 goto L_0x67caab3
    L_0x67caaa2:;
    {
        std::uintptr_t rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(rdi) - 8);
        rdi = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) - 8);
        rdi = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) - rax);
        if (reinterpret_cast<std::uintptr_t>(rdi) >= 0x20) {
            goto L_0x67caadd;
        }
    }
    goto L_0x67caab3;

    // 0x67caab3..0x67caaba: basic block 24
    // 0x67caab3  add rdx,0x27
    // 0x67caab7  mov rdi,rax
    // -> if fallthrough goto L_0x67caaba
    L_0x67caab3:;
    rdx += 0x27;
    goto L_0x67caaba;

    // 0x67caaba..0x67caad1: basic block 25
    // 0x67caaba  mov rcx,rdi
    // 0x67caabd  call 0xE935700
    // 0x67caac2  xorps xmm0,xmm0
    // 0x67caac5  movups [r14],xmm0
    // 0x67caac9  mov qword ptr [r14+0x10],0
    // -> if fallthrough goto L_0x67caad1
    L_0x67caaba:;
    sub_e935700(rdi);
    *reinterpret_cast<std::uint64_t*>(rbx) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rbx) + 8) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x10) = 0;

    // 0x67caad1..0x67caadd: basic block 26
    // 0x67caad1  add rsp,0x30
    // 0x67caad5  pop rbx
    // 0x67caad6  pop rdi
    // 0x67caad7  pop rsi
    // 0x67caad8  pop r14
    // 0x67caada  pop r15
    // 0x67caadc  ret
    // -> (fall-through / ret / end)
    L_0x67caad1:;
    return;

    // 0x67caadd..0x67caaf7: basic block 27
    // 0x67caadd  mov qword ptr [rsp+0x20],0
    // 0x67caae6  xor ecx,ecx
    // 0x67caae8  xor edx,edx
    // 0x67caaea  xor r8d,r8d
    // 0x67caaed  xor r9d,r9d
    // 0x67caaf0  call qword ptr [0xF9A8C78]
    // 0x67caaf6  int3
    // -> (fall-through / ret / end)
    L_0x67caadd:;
    {
        using ErrorFn = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
        auto fn = native::gameData<ErrorFn>(0xF9A8C78);
        fn(0, 0, 0, 0);
        __debugbreak(); // int3
    }
}

} // namespace native::helpers