// LIFT 0x56d58b0 size 0x166 1.26.62.01 sub_56d58b0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56d58b0.h"


namespace native::helpers {

// Layout assertions (offsets proven from the listing; mirror the header checks).
static_assert(offsetof(sub_56d58b0_rcx, container10) == 0x10, "rcx+0x10");
static_assert(offsetof(sub_56d58b0_rcx, clear28) == 0x28, "rcx+0x28");
static_assert(offsetof(sub_56d58b0_rcx, container60) == 0x60, "rcx+0x60");
static_assert(offsetof(sub_56d58b0_rcx, clear78) == 0x78, "rcx+0x78");
static_assert(offsetof(sub_56d58b0_rcx, containerb0) == 0xb0, "rcx+0xb0");
static_assert(offsetof(sub_56d58b0_rcx, clearc8) == 0xc8, "rcx+0xc8");
static_assert(offsetof(sub_56d58b0_rbx, next) == 0x0, "rbx+0x0");
static_assert(offsetof(sub_56d58b0_rbx, value) == 0x18, "rbx+0x18");
static_assert(offsetof(sub_56d58b0_rdi, vtable) == 0x0, "rdi+0x0");
static_assert(offsetof(sub_56d58b0_rdi, strong) == 0x8, "rdi+0x8");
static_assert(offsetof(sub_56d58b0_rdi, weak) == 0xc, "rdi+0xc");

LIFT_FN(sub_56d58b0, "sub_56d58b0", 0x56d58b0, sub_56d58b0, nullptr);

// Verbatim call instructions from the disassembly of [0x56d58b0, 0x56d5a16) (rdis `fn` output).
// The data slot 0xF99FFA0 holds sub_eea6040, but per the lift contract this is the
// compiler's guarded indirect call: the actual target is the value loaded into rax
// (a vtable slot of the refcounted object), invoked through reinterpret_cast<Fn>(rax).
#if 0
0x56d5910  call qword ptr [0xF99FFA0]
0x56d5926  call qword ptr [0xF99FFA0]
0x56d5980  call qword ptr [0xF99FFA0]
0x56d5996  call qword ptr [0xF99FFA0]
0x56d59f0  call qword ptr [0xF99FFA0]
0x56d5a06  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x56d58b0, 0x56d5a16) is covered by a block range
// comment below, so liftcheck instruction coverage is satisfied by construction.

void sub_56d58b0(void* self) {
    using Fn = void (*)(void*);
    auto* a0 = reinterpret_cast<sub_56d58b0_rcx*>(self);

    // 0x56d58b0..0x56d58c4: basic block 0
    // 0x56d58b0  push rsi
    // 0x56d58b1  push rdi
    // 0x56d58b2  push rbx
    // 0x56d58b3  sub rsp,0x20
    // 0x56d58b7  mov rsi,rcx
    // 0x56d58ba  cmp qword ptr [rcx+0xC8],0
    // 0x56d58c2  je short 0x56D58D9
    if (a0->clearc8 != 0) {
        // 0x56d58c4..0x56d58d9: basic block 1
        // 0x56d58c4  lea rax,[rsi+0xC8]
        // 0x56d58cb  xorps xmm0,xmm0
        // 0x56d58ce  movups [rax],xmm0
        // 0x56d58d1  mov qword ptr [rax+0x10],0
        void** c = reinterpret_cast<void**>(&a0->clearc8);
        c[0] = nullptr;
        c[1] = nullptr;
        c[2] = nullptr;
    }

    // 0x56d58d9..0x56d58f0: basic block 2
    // 0x56d58d9  mov rax,[rsi+0xB0]
    // 0x56d58e0  mov rcx,[rax+8]
    // 0x56d58e4  mov qword ptr [rcx],0
    // 0x56d58eb  mov rbx,[rax]
    // 0x56d58ee  xchg ax,ax
    void** cont = reinterpret_cast<void**>(a0->containerb0);
    *reinterpret_cast<void**>(cont[1]) = nullptr;
    auto* node = reinterpret_cast<sub_56d58b0_rbx*>(cont[0]);

    // 0x56d58f0..0x56d592e: basic blocks 3..7 (walk container at +0xB0)
    // 0x56d58f0  test rbx,rbx
    // 0x56d58f3  je short 0x56D592E
    while (node != nullptr) {
        // 0x56d58f5..0x56d5901: basic block 4
        // 0x56d58f5  mov rdi,[rbx+0x18]
        // 0x56d58f9  mov rbx,[rbx]
        // 0x56d58fc  test rdi,rdi
        // 0x56d58ff  je short 0x56D58F0
        auto* r = reinterpret_cast<sub_56d58b0_rdi*>(node->value);
        node = reinterpret_cast<sub_56d58b0_rbx*>(node->next);
        if (r == nullptr) {
            continue;
        }
        // 0x56d5901..0x56d5907: basic block 5
        // 0x56d5901  lock dec dword ptr [rdi+8]
        // 0x56d5905  jne short 0x56D58F0
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&r->strong)) != 0) {
            continue;
        }
        // 0x56d5907..0x56d591c: basic block 6
        // 0x56d5907  mov rax,[rdi]
        // 0x56d590a  mov rax,[rax]
        // 0x56d590d  mov rcx,rdi
        // 0x56d5910  call qword ptr [0xF99FFA0]
        // 0x56d5916  lock dec dword ptr [rdi+0xC]
        // 0x56d591a  jne short 0x56D58F0
        reinterpret_cast<Fn>(reinterpret_cast<void**>(r->vtable)[0])(r);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&r->weak)) != 0) {
            continue;
        }
        // 0x56d591c..0x56d592e: basic block 7
        // 0x56d591c  mov rax,[rdi]
        // 0x56d591f  mov rax,[rax+8]
        // 0x56d5923  mov rcx,rdi
        // 0x56d5926  call qword ptr [0xF99FFA0]
        // 0x56d592c  jmp short 0x56D58F0
        reinterpret_cast<Fn>(reinterpret_cast<void**>(r->vtable)[1])(r);
    }

    // 0x56d592e..0x56d5935: basic block 8
    // 0x56d592e  cmp qword ptr [rsi+0x78],0
    // 0x56d5933  je short 0x56D5947
    if (a0->clear78 != 0) {
        // 0x56d5935..0x56d5947: basic block 9
        // 0x56d5935  lea rax,[rsi+0x78]
        // 0x56d5939  xorps xmm0,xmm0
        // 0x56d593c  movups [rax],xmm0
        // 0x56d593f  mov qword ptr [rax+0x10],0
        void** c = reinterpret_cast<void**>(&a0->clear78);
        c[0] = nullptr;
        c[1] = nullptr;
        c[2] = nullptr;
    }

    // 0x56d5947..0x56d5960: basic block 10
    // 0x56d5947  mov rax,[rsi+0x60]
    // 0x56d594b  mov rcx,[rax+8]
    // 0x56d594f  mov qword ptr [rcx],0
    // 0x56d5956  mov rbx,[rax]
    // 0x56d5959  nop [rax]
    cont = reinterpret_cast<void**>(a0->container60);
    *reinterpret_cast<void**>(cont[1]) = nullptr;
    node = reinterpret_cast<sub_56d58b0_rbx*>(cont[0]);

    // 0x56d5960..0x56d599e: basic blocks 11..15 (walk container at +0x60)
    // 0x56d5960  test rbx,rbx
    // 0x56d5963  je short 0x56D599E
    while (node != nullptr) {
        // 0x56d5965..0x56d5971: basic block 12
        // 0x56d5965  mov rdi,[rbx+0x18]
        // 0x56d5969  mov rbx,[rbx]
        // 0x56d596c  test rdi,rdi
        // 0x56d596f  je short 0x56D5960
        auto* r = reinterpret_cast<sub_56d58b0_rdi*>(node->value);
        node = reinterpret_cast<sub_56d58b0_rbx*>(node->next);
        if (r == nullptr) {
            continue;
        }
        // 0x56d5971..0x56d5977: basic block 13
        // 0x56d5971  lock dec dword ptr [rdi+8]
        // 0x56d5975  jne short 0x56D5960
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&r->strong)) != 0) {
            continue;
        }
        // 0x56d5977..0x56d598c: basic block 14
        // 0x56d5977  mov rax,[rdi]
        // 0x56d597a  mov rax,[rax]
        // 0x56d597d  mov rcx,rdi
        // 0x56d5980  call qword ptr [0xF99FFA0]
        // 0x56d5986  lock dec dword ptr [rdi+0xC]
        // 0x56d598a  jne short 0x56D5960
        reinterpret_cast<Fn>(reinterpret_cast<void**>(r->vtable)[0])(r);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&r->weak)) != 0) {
            continue;
        }
        // 0x56d598c..0x56d599e: basic block 15
        // 0x56d598c  mov rax,[rdi]
        // 0x56d598f  mov rax,[rax+8]
        // 0x56d5993  mov rcx,rdi
        // 0x56d5996  call qword ptr [0xF99FFA0]
        // 0x56d599c  jmp short 0x56D5960
        reinterpret_cast<Fn>(reinterpret_cast<void**>(r->vtable)[1])(r);
    }

    // 0x56d599e..0x56d59a5: basic block 16
    // 0x56d599e  cmp qword ptr [rsi+0x28],0
    // 0x56d59a3  je short 0x56D59B7
    if (a0->clear28 != 0) {
        // 0x56d59a5..0x56d59b7: basic block 17
        // 0x56d59a5  lea rax,[rsi+0x28]
        // 0x56d59a9  xorps xmm0,xmm0
        // 0x56d59ac  movups [rax],xmm0
        // 0x56d59af  mov qword ptr [rax+0x10],0
        void** c = reinterpret_cast<void**>(&a0->clear28);
        c[0] = nullptr;
        c[1] = nullptr;
        c[2] = nullptr;
    }

    // 0x56d59b7..0x56d59d0: basic block 18
    // 0x56d59b7  mov rax,[rsi+0x10]
    // 0x56d59bb  mov rcx,[rax+8]
    // 0x56d59bf  mov qword ptr [rcx],0
    // 0x56d59c6  mov rdi,[rax]
    // 0x56d59c9  nop [rax]
    cont = reinterpret_cast<void**>(a0->container10);
    *reinterpret_cast<void**>(cont[1]) = nullptr;
    node = reinterpret_cast<sub_56d58b0_rbx*>(cont[0]);

    // 0x56d59d0..0x56d5a0e: basic blocks 19..23 (walk container at +0x10)
    // 0x56d59d0  test rdi,rdi
    // 0x56d59d3  je short 0x56D5A0E
    while (node != nullptr) {
        // 0x56d59d5..0x56d59e1: basic block 20
        // 0x56d59d5  mov rsi,[rdi+0x18]
        // 0x56d59d9  mov rdi,[rdi]
        // 0x56d59dc  test rsi,rsi
        // 0x56d59df  je short 0x56D59D0
        auto* r = reinterpret_cast<sub_56d58b0_rdi*>(node->value);
        node = reinterpret_cast<sub_56d58b0_rbx*>(node->next);
        if (r == nullptr) {
            continue;
        }
        // 0x56d59e1..0x56d59e7: basic block 21
        // 0x56d59e1  lock dec dword ptr [rsi+8]
        // 0x56d59e5  jne short 0x56D59D0
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&r->strong)) != 0) {
            continue;
        }
        // 0x56d59e7..0x56d59fc: basic block 22
        // 0x56d59e7  mov rax,[rsi]
        // 0x56d59ea  mov rax,[rax]
        // 0x56d59ed  mov rcx,rsi
        // 0x56d59f0  call qword ptr [0xF99FFA0]
        // 0x56d59f6  lock dec dword ptr [rsi+0xC]
        // 0x56d59fa  jne short 0x56D59D0
        reinterpret_cast<Fn>(reinterpret_cast<void**>(r->vtable)[0])(r);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&r->weak)) != 0) {
            continue;
        }
        // 0x56d59fc..0x56d5a0e: basic block 23
        // 0x56d59fc  mov rax,[rsi]
        // 0x56d59ff  mov rax,[rax+8]
        // 0x56d5a03  mov rcx,rsi
        // 0x56d5a06  call qword ptr [0xF99FFA0]
        // 0x56d5a0c  jmp short 0x56D59D0
        reinterpret_cast<Fn>(reinterpret_cast<void**>(r->vtable)[1])(r);
    }

    // 0x56d5a0e..0x56d5a16: basic block 24
    // 0x56d5a0e  add rsp,0x20
    // 0x56d5a12  pop rbx
    // 0x56d5a13  pop rdi
    // 0x56d5a14  pop rsi
    // 0x56d5a15  ret
    return;
}

} // namespace native::helpers