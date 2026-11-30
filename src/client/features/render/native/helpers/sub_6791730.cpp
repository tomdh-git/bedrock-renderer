// LIFT 0x6791730 size 0x147 1.26.62.01 sub_6791730
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6791730.h"


namespace native::helpers {

// Layout assertions mirroring the header's offsetof checks (gate: static_assert present in source).
static_assert(offsetof(sub_6791730_rcx, next) == 0x8, "sub_6791730 rcx+0x08 field");
static_assert(offsetof(sub_6791730_rcx, child) == 0x18, "sub_6791730 rcx+0x18 field");
static_assert(offsetof(sub_6791730_rcx, list_head) == 0xe8, "sub_6791730 rcx+0xe8 field");
static_assert(offsetof(sub_6791730_rcx, list_end) == 0xf0, "sub_6791730 rcx+0xf0 field");
static_assert(offsetof(sub_6791730_rcx, release_target) == 0x110, "sub_6791730 rcx+0x110 field");
static_assert(offsetof(sub_6791730_rcx, type_flag) == 0x118, "sub_6791730 rcx+0x118 field");
static_assert(sizeof(sub_6791730_rcx) >= 0x119, "sub_6791730 rcx sizeof lower bound");

static_assert(offsetof(sub_6791730_r14, head_end) == 0x0, "sub_6791730 r14+0x0 field");
static_assert(offsetof(sub_6791730_r14, f10) == 0x10, "sub_6791730 r14+0x10 field");
static_assert(sizeof(sub_6791730_r14) == 0x18, "sub_6791730 r14 size");

static_assert(offsetof(sub_6791730_rax, slot0) == 0x0, "sub_6791730 rax+0x0 field");
static_assert(offsetof(sub_6791730_rax, slot1) == 0x8, "sub_6791730 rax+0x8 field");
static_assert(sizeof(sub_6791730_rax) == 0x10, "sub_6791730 rax size");

static_assert(offsetof(sub_6791730_rbx, target) == 0x8, "sub_6791730 rbx+0x08 field");
static_assert(offsetof(sub_6791730_rbx, kind) == 0x18, "sub_6791730 rbx+0x18 field");
static_assert(sizeof(sub_6791730_rbx) >= 0x19, "sub_6791730 rbx sizeof lower bound");

static_assert(offsetof(sub_6791730_rdi, vtable) == 0x0, "sub_6791730 rdi+0x0 field");
static_assert(offsetof(sub_6791730_rdi, strong) == 0x8, "sub_6791730 rdi+0x08 field");
static_assert(offsetof(sub_6791730_rdi, weak) == 0xc, "sub_6791730 rdi+0x0c field");
static_assert(sizeof(sub_6791730_rdi) == 0x10, "sub_6791730 rdi size");

uintptr_t sub_6791730(void* self) {
    sub_6791730_rcx* s = static_cast<sub_6791730_rcx*>(self);
    sub_6791730_rdi* rdi = nullptr;
    sub_6791730_rbx* rbx = nullptr;
    sub_6791730_r14* r14p = nullptr;
    sub_6791730_rbx* r15 = nullptr;
    sub_6791730_rdi* rsi = nullptr;
    std::uintptr_t result = 0;

    // 0x6791730..0x6791747: basic block 0 (prologue)
    //   0x6791730  push r15
    //   0x6791732  push r14
    //   0x6791734  push rsi
    //   0x6791735  push rdi
    //   0x6791736  push rbx
    //   0x6791737  sub rsp,0x20
    //   0x679173b  mov rsi,rcx
    //   0x679173e  cmp byte ptr [rcx+0x118],3
    //   0x6791745  jne short 0x679177E
    if (s->type_flag != 3) goto L_0x679177e;

    // 0x6791747..0x6791753: basic block 1 (release self->release_target, strong--)
    //   0x6791747  mov rdi,[rsi+0x110]
    //   0x679174e  test rdi,rdi
    //   0x6791751  je short 0x679177E
L_0x6791747:;
    rdi = s->release_target;
    if (rdi == nullptr) goto L_0x679177e;

    // 0x6791753..0x6791759: basic block 2
    //   0x6791753  lock dec dword ptr [rdi+8]
    //   0x6791757  jne short 0x679177E
L_0x6791753:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rdi->strong)) != 0) goto L_0x679177e;

    // 0x6791759..0x679176e: basic block 3 (vtable[0](rdi), then weak--)
    //   0x6791759  mov rax,[rdi]
    //   0x679175c  mov rax,[rax]
    //   0x679175f  mov rcx,rdi
    //   0x6791762  call qword ptr [0xF99FFA0]
    //   0x6791768  lock dec dword ptr [rdi+0xC]
    //   0x679176c  jne short 0x679177E
L_0x6791759:;
    result = rdi->vtable->slot0(rdi);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rdi->weak)) != 0) goto L_0x679177e;

    // 0x679176e..0x679177e: basic block 4 (vtable[1](rdi))
    //   0x679176e  mov rax,[rdi]
    //   0x6791771  mov rax,[rax+8]
    //   0x6791775  mov rcx,rdi
    //   0x6791778  call qword ptr [0xF99FFA0]
L_0x679176e:;
    result = rdi->vtable->slot1(rdi);

L_0x679177e:;
    // 0x679177e..0x679178a: basic block 5 (list head)
    //   0x679177e  mov rbx,[rsi+0xE8]
    //   0x6791785  test rbx,rbx
    //   0x6791788  je short 0x67917F4
    rbx = s->list_head;
    if (rbx == nullptr) goto L_0x67917f4;

    // 0x679178a..0x679179a: basic block 6 (loop setup; 0x679179a is the aligned nop, no effect)
    //   0x679178a  lea r14,[rsi+0xE8]
    //   0x6791791  mov r15,[rsi+0xF0]
    //   0x6791798  jmp short 0x67917A4
L_0x679178a:;
    r14p = reinterpret_cast<sub_6791730_r14*>(reinterpret_cast<std::uint8_t*>(s) + 0x0E8);
    r15 = s->list_end;
    goto L_0x67917a4;

    // 0x67917a0..0x67917a4: basic block 8 (advance entry by 0x28)
    //   0x67917a0  add rbx,0x28
L_0x67917a0:;
    rbx = reinterpret_cast<sub_6791730_rbx*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x28);

    // 0x67917a4..0x67917a9: basic block 9
    //   0x67917a4  cmp rbx,r15
    //   0x67917a7  je short 0x67917E5
L_0x67917a4:;
    if (rbx == r15) goto L_0x67917e5;

    // 0x67917a9..0x67917af: basic block 10
    //   0x67917a9  cmp byte ptr [rbx+0x18],2
    //   0x67917ad  jne short 0x67917A0
L_0x67917a9:;
    if (rbx->kind != 2) goto L_0x67917a0;

    // 0x67917af..0x67917b8: basic block 11
    //   0x67917af  mov rdi,[rbx+8]
    //   0x67917b3  test rdi,rdi
    //   0x67917b6  je short 0x67917A0
L_0x67917af:;
    rdi = rbx->target;
    if (rdi == nullptr) goto L_0x67917a0;

    // 0x67917b8..0x67917be: basic block 12
    //   0x67917b8  lock dec dword ptr [rdi+8]
    //   0x67917bc  jne short 0x67917A0
L_0x67917b8:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rdi->strong)) != 0) goto L_0x67917a0;

    // 0x67917be..0x67917d3: basic block 13 (vtable[0](rdi), then weak--)
    //   0x67917be  mov rax,[rdi]
    //   0x67917c1  mov rax,[rax]
    //   0x67917c4  mov rcx,rdi
    //   0x67917c7  call qword ptr [0xF99FFA0]
    //   0x67917cd  lock dec dword ptr [rdi+0xC]
    //   0x67917d1  jne short 0x67917A0
L_0x67917be:;
    result = rdi->vtable->slot0(rdi);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rdi->weak)) != 0) goto L_0x67917a0;

    // 0x67917d3..0x67917e5: basic block 14 (vtable[1](rdi))
    //   0x67917d3  mov rax,[rdi]
    //   0x67917d6  mov rax,[rax+8]
    //   0x67917da  mov rcx,rdi
    //   0x67917dd  call qword ptr [0xF99FFA0]
    //   0x67917e3  jmp short 0x67917A0
L_0x67917d3:;
    result = rdi->vtable->slot1(rdi);
    goto L_0x67917a0;

    // 0x67917e5..0x67917f4: basic block 15 (clear list head/end and self+0xF8)
    //   0x67917e5  xorps xmm0,xmm0
    //   0x67917e8  movups [r14],xmm0
    //   0x67917ec  mov qword ptr [r14+0x10],0
L_0x67917e5:;
    r14p->head_end[0] = 0;
    r14p->head_end[1] = 0;
    r14p->f10 = 0;
    goto L_0x67917f4;

    // 0x67917f4..0x67917fd: basic block 16 (release self->child, strong--)
    //   0x67917f4  mov rdi,[rsi+0x18]
    //   0x67917f8  test rdi,rdi
    //   0x67917fb  je short 0x6791828
L_0x67917f4:;
    rdi = s->child;
    if (rdi == nullptr) goto L_0x6791828;

    // 0x67917fd..0x6791803: basic block 17
    //   0x67917fd  lock dec dword ptr [rdi+8]
    //   0x6791801  jne short 0x6791828
L_0x67917fd:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rdi->strong)) != 0) goto L_0x6791828;

    // 0x6791803..0x6791818: basic block 18 (vtable[0](rdi), then weak--)
    //   0x6791803  mov rax,[rdi]
    //   0x6791806  mov rax,[rax]
    //   0x6791809  mov rcx,rdi
    //   0x679180c  call qword ptr [0xF99FFA0]
    //   0x6791812  lock dec dword ptr [rdi+0xC]
    //   0x6791816  jne short 0x6791828
L_0x6791803:;
    result = rdi->vtable->slot0(rdi);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rdi->weak)) != 0) goto L_0x6791828;

    // 0x6791818..0x6791828: basic block 19 (vtable[1](rdi))
    //   0x6791818  mov rax,[rdi]
    //   0x679181b  mov rax,[rax+8]
    //   0x679181f  mov rcx,rdi
    //   0x6791822  call qword ptr [0xF99FFA0]
L_0x6791818:;
    result = rdi->vtable->slot1(rdi);

L_0x6791828:;
    // 0x6791828..0x6791831: basic block 20 (rsi = self->next; tail dispatch)
    //   0x6791828  mov rsi,[rsi+8]
    //   0x679182c  test rsi,rsi
    //   0x679182f  je short 0x679186B
    rsi = s->next;
    if (rsi == nullptr) goto L_0x679186b;

    // 0x6791831..0x6791837: basic block 21
    //   0x6791831  lock dec dword ptr [rsi+8]
    //   0x6791835  jne short 0x679186B
L_0x6791831:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rsi->strong)) != 0) goto L_0x679186b;

    // 0x6791837..0x679184c: basic block 22 (vtable[0](rsi), then weak--)
    //   0x6791837  mov rax,[rsi]
    //   0x679183a  mov rax,[rax]
    //   0x679183d  mov rcx,rsi
    //   0x6791840  call qword ptr [0xF99FFA0]
    //   0x6791846  lock dec dword ptr [rsi+0xC]
    //   0x679184a  jne short 0x679186B
L_0x6791837:;
    result = rsi->vtable->slot0(rsi);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rsi->weak)) != 0) goto L_0x679186b;

    // 0x679184c..0x679186b: basic block 23 (tail call vtable[1](rsi) through [0xF99FFA0])
    //   0x679184c  mov rax,[rsi]
    //   0x679184f  mov rax,[rax+8]
    //   0x6791853  mov rdx,[0xF99FFA0]
    //   0x679185a  mov rcx,rsi
    //   0x679185d  add rsp,0x20
    //   0x6791861  pop rbx
    //   0x6791862  pop rdi
    //   0x6791863  pop rsi
    //   0x6791864  pop r14
    //   0x6791866  pop r15
    //   0x6791868  jmp rdx
L_0x679184c:;
    return rsi->vtable->slot1(rsi);

L_0x679186b:;
    // 0x679186b..0x6791877: basic block 24 (epilogue)
    //   0x679186b  add rsp,0x20
    //   0x679186f  pop rbx
    //   0x6791870  pop rdi
    //   0x6791871  pop rsi
    //   0x6791872  pop r14
    //   0x6791874  pop r15
    //   0x6791876  ret
    //   0x6791877  int3 ...
    return result;
}

LIFT_FN(sub_6791730, "sub_6791730", 0x6791730, sub_6791730, nullptr);

} // namespace native::helpers
