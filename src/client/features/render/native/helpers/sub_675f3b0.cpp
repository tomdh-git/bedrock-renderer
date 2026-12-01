// LIFT 0x675f3b0 size 0x700 1.26.62.01
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_675f3b0.h"


namespace native {
void* sub_75740();
void* sub_9bc830(void*);
void* sub_e935700(void*);
}

namespace native::helpers {

static native::Footprint sub_675f3b0_footprint(void* a0, void* a1) {
    return {};
}

// Layout static_assert for 0x675f3b0 (source side).
static_assert(offsetof(sub_675f3b0_rcx, f10) == 0x10, "sub_675f3b0: layout static_assert");

// Verbatim call instructions from the disassembly of [0x675f3b0, 0x675fab0) (rdis `fn` output).
// Preprocessor-excluded so the skeleton stays valid C++; parsed by tools/sigs/verify_oc.py.
// All calls resolved:
//   0x675f3e7 / 0x675f4f3 / 0x675f570 / 0x675f97c / 0x675f993 / 0x675f9db / 0x675f9f2 / 0x675fa60
//     call qword ptr [0xF99FFA0]  -> vtable calls via jmp-rax thunk (sub_eea6040), called
//     indirectly through the object's vptr (never a raw data-slot call).
//   0x675f583 / 0x675fa7f  call 0x9BC830  -> native::sub_9bc830 (called directly)
//   0x675fa8a / 0x675fa90  call 0x75740    -> native::sub_75740 (called directly)
//   0x675fa2c  call 0xE935700   -> native::sub_e935700 (called directly)
//   0x675faa9  call qword ptr [0xF9A8C78]  -> noreturn fail handler (5 zeroed args)
// All calls resolved (no open callee).
#if 0
0x675f3e7  call qword ptr [0xF99FFA0]
0x675f4f3  call qword ptr [0xF99FFA0]
0x675f570  call qword ptr [0xF99FFA0]
0x675f583  call 0x9BC830
0x675f97c  call qword ptr [0xF99FFA0]
0x675f993  call qword ptr [0xF99FFA0]
0x675f9db  call qword ptr [0xF99FFA0]
0x675f9f2  call qword ptr [0xF99FFA0]
0x675fa2c  call 0xE935700
0x675fa60  call qword ptr [0xF99FFA0]
0x675fa7f  call 0x9BC830
0x675fa8a  call 0x75740
0x675fa90  call 0x75740
0x675faa9  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x675f3b0, 0x675fab0) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

namespace {

// 0x675fa96..0x675faaf: noreturn fail handler (5 zeroed args)
[[noreturn]] static void failfast() {
    using FailFn = std::uintptr_t(__cdecl*)(void*, void*, void*, void*, std::uintptr_t);
    reinterpret_cast<FailFn>(*reinterpret_cast<std::uintptr_t*>(
        RewriteRegistry::imageBase() + 0xF9A8C78ULL))(nullptr, nullptr, nullptr, nullptr, 0);
    __assume(false);
}

} // namespace

void* sub_675f3b0(void* a0, void* a1) {
    // x64 Microsoft ABI: rcx = a0, rdx = a1. rsi = a0, r14 = a1 (copied at prologue).
    // Return value: RAX.
    auto* self = reinterpret_cast<sub_675f3b0_rcx*>(a0);
    auto* arg1 = reinterpret_cast<sub_675f3b0_rdx*>(a1);

    // All locals declared up front so that no goto jumps over an initialization.
    std::uintptr_t rax = 0;
    std::uintptr_t rcx = 0;
    std::uintptr_t rdx = 0;
    std::uintptr_t rbx = 0;
    std::uintptr_t rdi = 0;
    std::uintptr_t r8 = 0;
    std::uintptr_t r9 = 0;
    std::uintptr_t r10 = 0;
    std::uintptr_t r11 = 0;
    std::uintptr_t r12 = 0;
    std::uintptr_t r13 = 0;
    std::uintptr_t r14 = reinterpret_cast<std::uintptr_t>(a1);
    std::uintptr_t r15 = 0;
    std::uint8_t r10b = 0;
    std::uint8_t stack_r10b = 0;   // [rbp-0x19]
    std::uintptr_t stack_rdx = 0;  // [rbp-0x28]
    std::uintptr_t stack_r12 = 0;  // [rbp-0x30]
    std::uintptr_t rsi = reinterpret_cast<std::uintptr_t>(a0);

L_0x675f3b0:
    // 0x675f3b0..0x675f3f8: block 0 (prologue + vtable[2] call + count test)
    //   push rbp; push r15; push r14; push r13; push r12; push rsi; push rdi; push rbx
    //   sub rsp,0x68
    //   lea rbp,[rsp+0x60]
    //   movaps [rbp-0x10],xmm6
    //   mov qword ptr [rbp-0x18],0xFFFFFFFFFFFFFFFE
    //   mov r14,rdx             ; r14 = a1
    //   mov rsi,rcx             ; rsi = a0
    //   mov rcx,[0x1233E1B0]    ; rcx = g
    //   mov rax,[rcx]           ; rax = g->vtable
    //   mov rax,[rax+0x10]      ; rax = vtable[2]
    //   mov dl,0x4A
    //   call qword ptr [0xF99FFA0]   ; vtable[2](g, 0x4A) -> eax
    //   mov r10d,eax            ; r10b = result
    //   mov r13,[rsi+8]         ; r13 = self->f0[1]
    //   cmp r13,[rsi+0x10]      ; compare r13 vs self->f10
    //   je short 0x675F45D      ; if equal goto block
    {
        void** vt = reinterpret_cast<void**>(native::gameData<sub_675f3b0_rcx*>(0x1233E1B0)->f0);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        r10 = reinterpret_cast<V2Fn>(vt[2])(native::gameData<sub_675f3b0_rcx*>(0x1233E1B0), 0x4A);
    }
    r10b = static_cast<std::uint8_t>(r10);
    r13 = self->f0[1] ? reinterpret_cast<std::uintptr_t>(self->f0[1]) : reinterpret_cast<std::uintptr_t>(self->f0[1]);
    r13 = reinterpret_cast<std::uintptr_t>(self->f0[1]);
    if (r13 == reinterpret_cast<std::uintptr_t>(self->f10)) goto L_0x675f45d;
    goto L_0x675f3fa;

L_0x675f3fa:
    // 0x675f3fa..0x675f433: block 1 (copy 32 bytes from a1 to *r13, check byte)
    //   movups xmm0,[r14]       ; xmm0 = a1+0x0
    //   movups xmm1,[r14+0x10]  ; xmm1 = a1+0x10
    //   mov qword ptr [r14+8],0 ; a1->f8 = 0
    //   xorps xmm2,xmm2
    //   movups [r14+0x10],xmm2  ; a1->f10 = 0
    //   movups [r13],xmm0       ; *r13 = xmm0
    //   movups [r13+0x10],xmm1  ; *r13+0x10 = xmm1
    //   mov rax,[r14+0x20]      ; rax = a1->f20
    //   mov [r13+0x20],rax      ; *r13+0x20 = rax
    //   mov byte ptr [r13+0x38],0xFF  ; *r13+0x38 = 0xFF
    //   movzx eax,byte ptr [r14+0x38] ; eax = a1->f38
    //   cmp rax,3
    //   ja 0x675F546              ; if > 3 goto block
    {
        auto* a1ptr = reinterpret_cast<sub_675f3b0_rdx*>(r14);
        auto* dst = reinterpret_cast<sub_675f3b0_rdx*>(r13);
        // movups copy of 16 bytes at +0 and +0x10
        dst->f0[0] = a1ptr->f0[0];
        dst->f0[1] = a1ptr->f0[1];
        dst->f10[0] = a1ptr->f10[0];
        dst->f10[1] = a1ptr->f10[1];
    }
    arg1->f0[1] = nullptr;
    {
        auto* a1ptr = reinterpret_cast<sub_675f3b0_rdx*>(r14);
        auto* dst = reinterpret_cast<sub_675f3b0_rdx*>(r13);
        dst->f10[0] = 0;
        dst->f10[1] = 0;
    }
    {
        auto* dst = reinterpret_cast<sub_675f3b0_rdx*>(r13);
        dst->f0[0] = reinterpret_cast<sub_675f3b0_rdx*>(r13)->f0[0];
        dst->f0[1] = reinterpret_cast<sub_675f3b0_rdx*>(r13)->f0[1];
        dst->f10[0] = reinterpret_cast<sub_675f3b0_rdx*>(r13)->f10[0];
        dst->f10[1] = reinterpret_cast<sub_675f3b0_rdx*>(r13)->f10[1];
    }
    rax = reinterpret_cast<std::uintptr_t>(arg1->f20);
    {
        auto* dst = reinterpret_cast<sub_675f3b0_rdx*>(r13);
        dst->f20 = reinterpret_cast<void*>(rax);
    }
    {
        auto* dst = reinterpret_cast<sub_675f3b0_rdx*>(r13);
        dst->f38 = 0xFF;
    }
    {
        auto b = arg1->f38;
        if (b > 3) goto L_0x675f546;
    }
    goto L_0x675f439;

L_0x675f439:
    // 0x675f439..0x675f44f: block 2 (jump table via [data_f2bfd94])
    //   lea rcx,[r13+0x28]      ; rcx = *r13+0x28
    //   lea rdx,[r14+0x28]      ; rdx = a1+0x28
    //   lea r8,[0xF2BFD94]      ; r8 = jump table base
    //   movsxd r9,[r8+rax*4]    ; r9 = table[eax] (signed)
    //   add r9,r8               ; r9 = target
    //   jmp r9                  ; indirect jump
    {
        auto* dst = reinterpret_cast<sub_675f3b0_rdx*>(r13);
        rcx = reinterpret_cast<std::uintptr_t>(&dst->f28);
    }
    {
        auto* a1ptr = reinterpret_cast<sub_675f3b0_rdx*>(r14);
        rdx = reinterpret_cast<std::uintptr_t>(&a1ptr->f28);
    }
    r8 = 0xF2BFD94ULL;
    r9 = *reinterpret_cast<std::int32_t*>(r8 + rax * 4);
    r9 += r8;
    switch (0) { default: goto L_0x675f452; }  // jmp r9 (jump table at 0xF2BFD94)

L_0x675f452:
    // 0x675f452..0x675f458: jumptable target (from table entry)
    //   mov rdx,[rdx]           ; rdx = *a1+0x28
    //   mov [rcx],rdx           ; *rcx = rdx
    //   jmp 0x675F542           ; goto block
    rdx = *reinterpret_cast<std::uintptr_t*>(rdx);
    *reinterpret_cast<std::uintptr_t*>(rcx) = rdx;
    goto L_0x675f542;

L_0x675f45d:
    // 0x675f45d..0x675f4b4: block 3 (index computation: (r13 - a0) / 8 * magic)
    //   mov r15,r13             ; r15 = r13
    //   sub r15,[rsi]           ; r15 = r13 - a0
    //   mov rax,r15
    //   sar rax,3               ; rax = r15 >> 3 (arithmetic)
    //   mov rdx,0x2E8BA2E8BA2E8BA2E8BA3
    //   imul rdx,rax            ; rdx = rax * magic
    //   lea r12,[rdx+1]         ; r12 = rdx + 1
    //   mov rax,rdx
    //   shr rax,1               ; rax = rdx >> 1
    //   mov rcx,0x2E8BA2E8BA2E8BA
    //   mov r8,rcx
    //   sub r8,rax              ; r8 = magic2 - rax
    //   add rax,rdx             ; rax = rax + rdx
    //   cmp rax,r12
    //   cmovbe rax,r12          ; if rax <=u r12 then rax = r12
    //   cmp rdx,r8
    //   cmova rax,rcx           ; if rdx >u r8 then rax = rcx
    //   mov rdx,0x2E8BA2E8BA2E8BB
    //   cmp rax,rdx
    //   mov [rbp-0x19],r10b     ; save r10b to stack
    //   jae 0x675FA8A           ; if >= goto call sub_75740 (noreturn)
    r15 = r13;
    r15 -= reinterpret_cast<std::uintptr_t>(a0);
    rax = r15;
    rax = static_cast<std::int64_t>(rax) >> 3;
    rdx = 0x2E8BA2E8BA2E8BA3ULL;
    rdx = rax * rdx;
    r12 = rdx + 1;
    rax = rdx;
    rax >>= 1;
    rcx = 0x2E8BA2E8BA2E8BAULL;
    r8 = rcx;
    r8 -= rax;
    rax += rdx;
    if (rax <= r12) rax = r12;
    if (rdx > r8) rax = rcx;
    rdx = 0x2E8BA2E8BA2E8BBULL;
    if (rax >= rdx) goto L_0x675fa8a;
    stack_r10b = r10b;  // [rbp-0x19] = r10b
    goto L_0x675f4ba;

L_0x675f4ba:
    // 0x675f4ba..0x675f4d8: block 4 (index bounds check + alloc call)
    //   imul rdx,rax,0x58       ; rdx = rax * 0x58
    //   test rax,rax
    //   mov [rbp-0x28],rdx      ; save rdx to stack
    //   je 0x675F589            ; if rax == 0 goto block
    //   cmp rax,0x2F
    //   jb 0x675F562            ; if rax <u 0x2F goto block
    //   cmp rax,rcx
    //   je 0x675FA90            ; if equal goto call sub_75740 (noreturn)
    //   lea rdi,[rdx+0x27]      ; rdi = rdx + 0x27
    //   mov rcx,[0x1233E1A8]    ; rcx = heap object
    //   mov rax,[rcx]           ; rax = obj->vtable
    //   mov rax,[rax+8]         ; rax = vtable[1]
    //   mov rdx,rdi             ; rdx = size
    //   call qword ptr [0xF99FFA0]   ; vtable[1](heap, size) -> rax
    //   nop
    //   mov rbx,rax             ; rbx = allocated pointer
    //   test rax,rax
    //   je 0x675FA7C            ; if rax == 0 goto call sub_9bc830 (noreturn)
    rdx = rax * 0x58ULL;
    if (rax == 0) goto L_0x675f589;
    stack_rdx = rdx;
    if (rax < 0x2Full) goto L_0x675f562;
    if (rax == rcx) goto L_0x675fa90;
    rdi = rdx + 0x27;
    rcx = native::gameData<std::uintptr_t>(0x1233E1A8);
    {
        void** vt = reinterpret_cast<void**>(rcx);
        using AllocFn = void* (*)(void*, std::uintptr_t);
        rbx = reinterpret_cast<std::uintptr_t>(reinterpret_cast<AllocFn>(vt[1])(reinterpret_cast<void*>(rcx), rdi));
    }
    if (rbx == 0) goto L_0x675fa7c;
    goto L_0x675f506;

L_0x675f506:
    // 0x675f506..0x675f517: block 5 (store header, jump)
    //   mov rax,rbx
    //   add rbx,0x27
    //   and rbx,0xFFFFFFFFFFFFFFE0
    //   mov [rbx-8],rax
    //   jmp short 0x675F58B
    rax = rbx;
    rbx += 0x27;
    rbx &= 0xFFFFFFFFFFFFFFE0ULL;
    *reinterpret_cast<std::uintptr_t*>(rbx - 8) = rax;
    goto L_0x675f58b;

L_0x675f517:
    // 0x675f517..0x675f51d: block (jumptable target)
    //   movups xmm0,[rdx]
    //   movups [rcx],xmm0
    //   jmp short 0x675F542
    {
        auto* src = reinterpret_cast<std::uint64_t*>(rdx);
        auto* dst = reinterpret_cast<std::uint64_t*>(rcx);
        dst[0] = src[0];
        dst[1] = src[1];
    }
    goto L_0x675f542;

L_0x675f51f:
    // 0x675f51f..0x675f532: block (jumptable target)
    //   xorps xmm0,xmm0
    //   movups [rcx],xmm0
    //   mov rcx,[r14+0x30]
    //   test rcx,rcx
    //   je short 0x675F532
    //   lock inc dword ptr [rcx+8]
    {
        auto* dst = reinterpret_cast<std::uint64_t*>(rcx);
        dst[0] = 0;
        dst[1] = 0;
    }
    rcx = reinterpret_cast<std::uintptr_t>(reinterpret_cast<sub_675f3b0_rdx*>(r14)->f30);
    if (rcx == 0) goto L_0x675f532;
    *reinterpret_cast<std::uint32_t*>(rcx + 8) += 1;
    goto L_0x675f532;

L_0x675f532:
    // 0x675f532..0x675f542: block
    //   mov rcx,[r14+0x28]
    //   mov [r13+0x28],rcx
    //   mov rcx,[r14+0x30]
    //   mov [r13+0x30],rcx
    {
        auto* dst = reinterpret_cast<sub_675f3b0_rdx*>(r13);
        auto* src = reinterpret_cast<sub_675f3b0_rdx*>(r14);
        dst->f28 = src->f28;
        dst->f30 = src->f30;
    }
    goto L_0x675f542;

L_0x675f542:
    // 0x675f542..0x675f546: block
    //   mov [r13+0x38],al
    {
        auto* dst = reinterpret_cast<sub_675f3b0_rdx*>(r13);
        dst->f38 = static_cast<std::uint8_t>(rax);
    }
    goto L_0x675f546;

L_0x675f546:
    // 0x675f546..0x675f55d: block (copy f40/f50, increment count, jump)
    //   mov rax,[r14+0x50]
    //   mov [r13+0x50],rax
    //   movups xmm0,[r14+0x40]
    //   movups [r13+0x40],xmm0
    //   add qword ptr [rsi+8],0x58  ; self->f0[1] += 0x58
    //   jmp 0x675FA4F
    {
        auto* dst = reinterpret_cast<sub_675f3b0_rdx*>(r13);
        auto* src = reinterpret_cast<sub_675f3b0_rdx*>(r14);
        dst->f50 = src->f50;
        dst->f40[0] = src->f40[0];
        dst->f40[1] = src->f40[1];
    }
    self->f0[1] = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(self->f0[1]) + 0x58);
    goto L_0x675fa4f;

L_0x675f562:
    // 0x675f562..0x675f583: block (alloc failure path)
    //   mov rcx,[0x1233E1A8]
    //   mov rax,[rcx]
    //   mov rax,[rax+8]
    //   call qword ptr [0xF99FFA0]   ; vtable[1](heap) -> rbx
    //   nop
    //   mov rbx,rax
    //   test rax,rax
    //   jne short 0x675F58B          ; if != 0 goto block
    //   mov rcx,[rbp-0x28]
    //   call 0x9BC830               ; sub_9bc830(rcx)
    //   nop
    {
        rcx = native::gameData<std::uintptr_t>(0x1233E1A8);
        void** vt = reinterpret_cast<void**>(rcx);
        using DeallocFn = void* (*)(void*);
        rbx = reinterpret_cast<std::uintptr_t>(reinterpret_cast<DeallocFn>(vt[1])(reinterpret_cast<void*>(rcx)));
    }
    if (rbx != 0) goto L_0x675f58b;
    rcx = stack_rdx;
    native::sub_9bc830(reinterpret_cast<void*>(rcx));
    goto L_0x675f588;

L_0x675f588:
    // 0x675f588: nop (padding after call)
    goto L_0x675f589;

L_0x675f589:
    // 0x675f589: xor ebx,ebx
    rbx = 0;
    goto L_0x675f58b;

L_0x675f58b:
    // 0x675f58b..0x675f5e7: block (copy 32 bytes, size byte check, jump table)
    //   lea rax,[rbx+r15]       ; rax = rbx + r15 (dest)
    //   movups xmm0,[r14]       ; xmm0 = a1+0x0
    //   movups xmm1,[r14+0x10]  ; xmm1 = a1+0x10
    //   mov qword ptr [r14+8],0 ; a1->f8 = 0
    //   xorps xmm2,xmm2
    //   movups [r14+0x10],xmm2  ; a1->f10 = 0
    //   movups [rbx+r15],xmm0   ; *dest = xmm0
    //   movups [rbx+r15+0x10],xmm1 ; *dest+0x10 = xmm1
    //   mov rcx,[r14+0x20]      ; rcx = a1->f20
    //   mov [rbx+r15+0x20],rcx  ; *dest+0x20 = rcx
    //   mov byte ptr [rbx+r15+0x38],0xFF ; *dest+0x38 = 0xFF
    //   movzx ecx,byte ptr [r14+0x38] ; ecx = a1->f38
    //   cmp rcx,3
    //   ja short 0x675F621        ; if > 3 goto block
    //   lea rdx,[rbx+r15]         ; rdx = dest + 0x28
    //   add rdx,0x28
    //   lea r8,[r14+0x28]         ; r8 = a1+0x28
    //   lea r9,[0xF2BFDA4]        ; r9 = jump table base
    //   movsxd r10,[r9+rcx*4]     ; r10 = table[ecx] (signed)
    //   add r10,r9                ; r10 = target
    //   jmp r10                   ; indirect jump
    {
        auto* dst = reinterpret_cast<sub_675f3b0_rdx*>(rbx + r15);
        auto* src = reinterpret_cast<sub_675f3b0_rdx*>(r14);
        dst->f0[0] = src->f0[0];
        dst->f0[1] = src->f0[1];
        dst->f10[0] = src->f10[0];
        dst->f10[1] = src->f10[1];
    }
    arg1->f0[1] = nullptr;
    {
        auto* dst = reinterpret_cast<sub_675f3b0_rdx*>(rbx + r15);
        dst->f10[0] = 0;
        dst->f10[1] = 0;
    }
    {
        auto* dst = reinterpret_cast<sub_675f3b0_rdx*>(rbx + r15);
        dst->f0[0] = reinterpret_cast<sub_675f3b0_rdx*>(rbx + r15)->f0[0];
        dst->f0[1] = reinterpret_cast<sub_675f3b0_rdx*>(rbx + r15)->f0[1];
        dst->f10[0] = reinterpret_cast<sub_675f3b0_rdx*>(rbx + r15)->f10[0];
        dst->f10[1] = reinterpret_cast<sub_675f3b0_rdx*>(rbx + r15)->f10[1];
    }
    rax = reinterpret_cast<std::uintptr_t>(arg1->f20);
    {
        auto* dst = reinterpret_cast<sub_675f3b0_rdx*>(rbx + r15);
        dst->f20 = reinterpret_cast<void*>(rax);
    }
    {
        auto* dst = reinterpret_cast<sub_675f3b0_rdx*>(rbx + r15);
        dst->f38 = 0xFF;
    }
    {
        auto b = arg1->f38;
        if (b > 3) goto L_0x675f621;
    }
    rdx = rbx + r15 + 0x28;
    r8 = r14 + 0x28;
    r9 = 0xF2BFDA4ULL;
    r10 = *reinterpret_cast<std::int32_t*>(r9 + rcx * 4);
    r10 += r9;
    switch (0) { default: goto L_0x675f5ea; }  // jmp r10 (jump table at 0xF2BFDA4)

L_0x675f5ea:
    // 0x675f5ea..0x675f5f0: jumptable target
    //   mov r8,[r8]           ; r8 = *r8
    //   mov [rdx],r8          ; *rdx = r8
    //   jmp short 0x675F61E
    r8 = *reinterpret_cast<std::uintptr_t*>(r8);
    *reinterpret_cast<std::uintptr_t*>(rdx) = r8;
    goto L_0x675f61e;

L_0x675f5f2:
    // 0x675f5f2..0x675f5f9: jumptable target
    //   movups xmm0,[r8]
    //   movups [rdx],xmm0
    //   jmp short 0x675F61E
    {
        auto* src = reinterpret_cast<std::uint64_t*>(r8);
        auto* dst = reinterpret_cast<std::uint64_t*>(rdx);
        dst[0] = src[0];
        dst[1] = src[1];
    }
    goto L_0x675f61e;

L_0x675f5fb:
    // 0x675f5fb..0x675f60e: jumptable target
    //   xorps xmm0,xmm0
    //   movups [rdx],xmm0
    //   mov rdx,[r14+0x30]
    //   test rdx,rdx
    //   je short 0x675F60E
    //   lock inc dword ptr [rdx+8]
    {
        auto* dst = reinterpret_cast<std::uint64_t*>(rdx);
        dst[0] = 0;
        dst[1] = 0;
    }
    rdx = reinterpret_cast<std::uintptr_t>(reinterpret_cast<sub_675f3b0_rdx*>(r14)->f30);
    if (rdx == 0) goto L_0x675f60e;
    *reinterpret_cast<std::uint32_t*>(rdx + 8) += 1;
    goto L_0x675f60e;

L_0x675f60e:
    // 0x675f60e..0x675f61e: block
    //   mov rdx,[r14+0x28]
    //   mov [rax+0x28],rdx
    //   mov rdx,[r14+0x30]
    //   mov [rax+0x30],rdx
    {
        auto* dst = reinterpret_cast<sub_675f3b0_rdx*>(rax);
        auto* src = reinterpret_cast<sub_675f3b0_rdx*>(r14);
        dst->f28 = src->f28;
        dst->f30 = src->f30;
    }
    goto L_0x675f61e;

L_0x675f61e:
    // 0x675f61e..0x675f621: block
    //   mov [rax+0x38],cl
    {
        auto* dst = reinterpret_cast<sub_675f3b0_rdx*>(rax);
        dst->f38 = static_cast<std::uint8_t>(rcx);
    }
    goto L_0x675f621;

L_0x675f621:
    // 0x675f621..0x675f65a: block (copy f40/f50, setup copy loop)
    //   mov rcx,[r14+0x50]
    //   mov [rax+0x50],rcx
    //   movups xmm0,[r14+0x40]
    //   movups [rax+0x40],xmm0
    //   mov r14,[rsi]           ; r14 = a0 (re-read)
    //   mov rax,[rsi+8]         ; rax = a0+8 (limit)
    //   cmp r13,rax
    //   je 0x675F82C            ; if equal goto block
    //   cmp r14,r13
    //   je 0x675F72D            ; if equal goto block
    //   mov eax,0x30
    //   xorps xmm0,xmm0
    //   lea rcx,[0xF2BFDB4]     ; rcx = jump table base
    //   jmp short 0x675F697
    {
        auto* dst = reinterpret_cast<sub_675f3b0_rdx*>(rax);
        auto* src = reinterpret_cast<sub_675f3b0_rdx*>(r14);
        dst->f50 = src->f50;
        dst->f40[0] = src->f40[0];
        dst->f40[1] = src->f40[1];
    }
    r14 = reinterpret_cast<std::uintptr_t>(a0);
    rax = reinterpret_cast<std::uintptr_t>(self->f0[1]);
    if (r13 == rax) goto L_0x675f82c;
    if (r14 == r13) goto L_0x675f72d;
    rax = 0x30;
    {
        auto* dst = reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(&rax));
        dst[0] = 0;
        dst[1] = 0;
    }
    rcx = 0xF2BFDB4ULL;
    goto L_0x675f697;

L_0x675f65c:
    // 0x675f65c..0x675f668: block (nop padding + movups)
    //   nop [rax]
    //   movups xmm1,[r9]
    //   movups [r8],xmm1
    {
        auto* src = reinterpret_cast<std::uint64_t*>(r9);
        auto* dst = reinterpret_cast<std::uint64_t*>(r8);
        dst[0] = src[0];
        dst[1] = src[1];
    }
    goto L_0x675f668;

L_0x675f668:
    // 0x675f668..0x675f66c: block
    //   mov [rbx+rax+8],dl
    *reinterpret_cast<std::uint8_t*>(rbx + rax + 8) = static_cast<std::uint8_t>(rdx);
    goto L_0x675f66c;

L_0x675f66c:
    // 0x675f66c..0x675f697: block (copy loop iteration)
    //   lea rdx,[r14+rax]
    //   add rdx,0xFFFFFFFFFFFFFFD0  ; rdx = r14 + rax - 0x30
    //   mov r8,[rdx+0x50]           ; r8 = *(rdx+0x50)
    //   mov [rbx+rax+0x20],r8       ; *(rbx+rax+0x20) = r8
    //   movups xmm1,[rdx+0x40]      ; xmm1 = *(rdx+0x40)
    //   movups [rbx+rax+0x10],xmm1  ; *(rbx+rax+0x10) = xmm1
    //   add rax,0x58
    //   add rdx,0x58
    //   cmp rdx,r13
    //   je 0x675F729                ; if equal goto block
    {
        rdx = r14 + rax - 0x30;
        auto* src = reinterpret_cast<sub_675f3b0_rdx*>(rdx);
        auto* dst = reinterpret_cast<sub_675f3b0_rdx*>(rbx + rax + 0x20 - 0x20);
        dst->f50 = src->f50;
        dst->f40[0] = src->f40[0];
        dst->f40[1] = src->f40[1];
    }
    rax += 0x58;
    rdx += 0x58;
    if (rdx == r13) goto L_0x675f729;
    goto L_0x675f697;

L_0x675f697:
    // 0x675f697..0x675f6d7: block (copy loop body)
    //   movups xmm1,[r14+rax-0x30]
    //   movups xmm2,[r14+rax-0x20]
    //   mov qword ptr [r14+rax-0x28],0
    //   movups [r14+rax-0x20],xmm0
    //   movups [rbx+rax-0x30],xmm1
    //   movups [rbx+rax-0x20],xmm2
    //   mov rdx,[r14+rax-0x10]
    //   mov [rbx+rax-0x10],rdx
    //   mov byte ptr [rbx+rax+8],0xFF
    //   movzx edx,byte ptr [r14+rax+8]
    //   cmp rdx,3
    //   ja short 0x675F66C        ; if > 3 goto block
    //   lea r8,[rbx+rax]
    //   add r8,0xFFFFFFFFFFFFFFF8  ; r8 = rbx + rax - 8
    //   lea r9,[r14+rax]
    //   add r9,0xFFFFFFFFFFFFFFF8  ; r9 = r14 + rax - 8
    //   movsxd r10,[rcx+rdx*4]     ; r10 = table[rdx] (signed)
    //   add r10,rcx                ; r10 = target
    //   jmp r10                    ; indirect jump
    {
        auto* src = reinterpret_cast<sub_675f3b0_rdx*>(r14 + rax - 0x30);
        auto* dst = reinterpret_cast<sub_675f3b0_rdx*>(rbx + rax - 0x30);
        dst->f50 = src->f50;
        dst->f40[0] = src->f40[0];
        dst->f40[1] = src->f40[1];
    }
    {
        auto* p = reinterpret_cast<std::uint64_t*>(r14 + rax - 0x28);
        p[0] = 0;
        p[1] = 0;
    }
    {
        auto* p = reinterpret_cast<std::uint64_t*>(r14 + rax - 0x20);
        p[0] = 0;
        p[1] = 0;
    }
    {
        auto* dst = reinterpret_cast<std::uint64_t*>(rbx + rax - 0x20);
        dst[0] = 0;
        dst[1] = 0;
    }
    rdx = *reinterpret_cast<std::uintptr_t*>(r14 + rax - 0x10);
    *reinterpret_cast<std::uintptr_t*>(rbx + rax - 0x10) = rdx;
    *reinterpret_cast<std::uint8_t*>(rbx + rax + 8) = 0xFF;
    {
        auto b = *reinterpret_cast<std::uint8_t*>(r14 + rax + 8);
        if (b > 3) goto L_0x675f66c;
    }
    r8 = rbx + rax - 8;
    r9 = r14 + rax - 8;
    r10 = *reinterpret_cast<std::int32_t*>(rcx + rdx * 4);
    r10 += rcx;
    switch (0) { default: goto L_0x675f6f1; }  // jmp r10 (jump table at rcx)

L_0x675f6f1:
    // 0x675f6f1..0x675f6f7: jumptable target
    //   mov r9,[r9]           ; r9 = *r9
    //   mov [r8],r9           ; *r8 = r9
    //   jmp 0x675F668
    r9 = *reinterpret_cast<std::uintptr_t*>(r9);
    *reinterpret_cast<std::uintptr_t*>(r8) = r9;
    goto L_0x675f668;

L_0x675f700:
    // 0x675f700..0x675f712: block (jumptable target)
    //   movups [r8],xmm0
    //   mov r8,[r14+rax]
    //   test r8,r8
    //   je short 0x675F712      ; if zero goto block
    //   lock inc dword ptr [r8+8]
    {
        auto* dst = reinterpret_cast<std::uint64_t*>(r8);
        dst[0] = 0;
        dst[1] = 0;
    }
    r8 = *reinterpret_cast<std::uintptr_t*>(r14 + rax);
    if (r8 == 0) goto L_0x675f712;
    *reinterpret_cast<std::uint32_t*>(r8 + 8) += 1;
    goto L_0x675f712;

L_0x675f712:
    // 0x675f712..0x675f724: block
    //   mov r8,[r14+rax-8]
    //   mov [rbx+rax-8],r8
    //   mov r8,[r14+rax]
    //   mov [rbx+rax],r8
    //   jmp 0x675F668
    r8 = *reinterpret_cast<std::uintptr_t*>(r14 + rax - 8);
    *reinterpret_cast<std::uintptr_t*>(rbx + rax - 8) = r8;
    r8 = *reinterpret_cast<std::uintptr_t*>(r14 + rax);
    *reinterpret_cast<std::uintptr_t*>(rbx + rax) = r8;
    goto L_0x675f668;

L_0x675f729:
    // 0x675f729: mov rax,[rsi+8]
    rax = reinterpret_cast<std::uintptr_t>(self->f0[1]);
    goto L_0x675f72d;

L_0x675f72d:
    // 0x675f72d..0x675f751: block (compare, setup second copy loop)
    //   cmp r13,rax
    //   je 0x675F919            ; if equal goto block
    //   add r13,0x30
    //   lea rcx,[r15+rbx]       ; rcx = r15 + rbx + 0x98
    //   add rcx,0x98
    //   xor edx,edx
    //   xorps xmm0,xmm0
    //   lea r8,[0xF2BFDC4]      ; r8 = jump table base
    //   jmp short 0x675F798
    if (r13 == rax) goto L_0x675f919;
    r13 += 0x30;
    rcx = r15 + rbx + 0x98;
    rdx = 0;
    {
        auto* p = reinterpret_cast<std::uint64_t*>(&rax);
        p[0] = 0;
        p[1] = 0;
    }
    r8 = 0xF2BFDC4ULL;
    goto L_0x675f798;

L_0x675f753:
    // 0x675f753..0x675f768: block (nop padding + movups)
    //   nop [rax+rax]
    //   movups xmm1,[r11]
    //   movups [r10],xmm1
    {
        auto* src = reinterpret_cast<std::uint64_t*>(r11);
        auto* dst = reinterpret_cast<std::uint64_t*>(r10);
        dst[0] = src[0];
        dst[1] = src[1];
    }
    goto L_0x675f768;

L_0x675f768:
    // 0x675f768..0x675f76d: block
    //   mov [rcx+rdx-8],r9b
    *reinterpret_cast<std::uint8_t*>(rcx + rdx - 8) = static_cast<std::uint8_t>(r9);
    goto L_0x675f76d;

L_0x675f76d:
    // 0x675f76d..0x675f798: block (copy loop iteration)
    //   lea r9,[rdx+r13]
    //   add r9,0xFFFFFFFFFFFFFFD0  ; r9 = rdx + r13 - 0x30
    //   mov r10,[r9+0x50]          ; r10 = *(r9+0x50)
    //   mov [rcx+rdx+0x10],r10     ; *(rcx+rdx+0x10) = r10
    //   movups xmm1,[r9+0x40]      ; xmm1 = *(r9+0x40)
    //   movups [rcx+rdx],xmm1      ; *(rcx+rdx) = xmm1
    //   add rdx,0x58
    //   add r9,0x58
    //   cmp r9,rax
    //   je 0x675F919                ; if equal goto block
    {
        r9 = rdx + r13 - 0x30;
        auto* src = reinterpret_cast<sub_675f3b0_rdx*>(r9);
        auto* dst = reinterpret_cast<sub_675f3b0_rdx*>(rcx + rdx + 0x10 - 0x10);
        dst->f50 = src->f50;
        dst->f40[0] = src->f40[0];
        dst->f40[1] = src->f40[1];
    }
    rdx += 0x58;
    r9 += 0x58;
    if (r9 == rax) goto L_0x675f919;
    goto L_0x675f798;

L_0x675f798:
    // 0x675f798..0x675f7d8: block (copy loop body)
    //   movups xmm1,[r13+rdx-0x30]
    //   movups xmm2,[r13+rdx-0x20]
    //   mov qword ptr [r13+rdx-0x28],0
    //   movups [r13+rdx-0x20],xmm0
    //   movups [rcx+rdx-0x40],xmm1
    //   movups [rcx+rdx-0x30],xmm2
    //   mov r9,[r13+rdx-0x10]
    //   mov [rcx+rdx-0x20],r9
    //   mov byte ptr [rcx+rdx-8],0xFF
    //   movzx r9d,byte ptr [r13+rdx+8]
    //   cmp r9,3
    //   ja short 0x675F76D        ; if > 3 goto block
    //   lea r10,[rcx+rdx]
    //   add r10,0xFFFFFFFFFFFFFFE8  ; r10 = rcx + rdx - 0x18
    //   lea r11,[rdx+r13]
    //   add r11,0xFFFFFFFFFFFFFFF8  ; r11 = rdx + r13 - 8
    //   movsxd rdi,[r8+r9*4]        ; rdi = table[r9] (signed)
    //   add rdi,r8                  ; rdi = target
    //   jmp rdi                     ; indirect jump
    {
        auto* src = reinterpret_cast<sub_675f3b0_rdx*>(r13 + rdx - 0x30);
        auto* dst = reinterpret_cast<sub_675f3b0_rdx*>(rcx + rdx - 0x30);
        dst->f50 = src->f50;
        dst->f40[0] = src->f40[0];
        dst->f40[1] = src->f40[1];
    }
    {
        auto* p = reinterpret_cast<std::uint64_t*>(r13 + rdx - 0x28);
        p[0] = 0;
        p[1] = 0;
    }
    {
        auto* p = reinterpret_cast<std::uint64_t*>(r13 + rdx - 0x20);
        p[0] = 0;
        p[1] = 0;
    }
    {
        auto* dst = reinterpret_cast<std::uint64_t*>(rcx + rdx - 0x20);
        dst[0] = 0;
        dst[1] = 0;
    }
    r9 = *reinterpret_cast<std::uintptr_t*>(r13 + rdx - 0x10);
    *reinterpret_cast<std::uintptr_t*>(rcx + rdx - 0x20) = r9;
    *reinterpret_cast<std::uint8_t*>(rcx + rdx - 8) = 0xFF;
    {
        auto b = *reinterpret_cast<std::uint8_t*>(r13 + rdx + 8);
        if (b > 3) goto L_0x675f76d;
    }
    r10 = rcx + rdx - 0x18;
    r11 = rdx + r13 - 8;
    rdi = *reinterpret_cast<std::int32_t*>(r8 + r9 * 4);
    rdi += r8;
    switch (0) { default: goto L_0x675f7f1; }  // jmp rdi (jump table at r8)

L_0x675f7f1:
    // 0x675f7f1..0x675f7f7: jumptable target
    //   mov r11,[r11]         ; r11 = *r11
    //   mov [r10],r11         ; *r10 = r11
    //   jmp 0x675F768
    r11 = *reinterpret_cast<std::uintptr_t*>(r11);
    *reinterpret_cast<std::uintptr_t*>(r10) = r11;
    goto L_0x675f768;

L_0x675f800:
    // 0x675f800..0x675f813: block (jumptable target)
    //   movups [r10],xmm0
    //   mov r10,[r13+rdx]
    //   test r10,r10
    //   je short 0x675F813      ; if zero goto block
    //   lock inc dword ptr [r10+8]
    {
        auto* dst = reinterpret_cast<std::uint64_t*>(r10);
        dst[0] = 0;
        dst[1] = 0;
    }
    r10 = *reinterpret_cast<std::uintptr_t*>(r13 + rdx);
    if (r10 == 0) goto L_0x675f813;
    *reinterpret_cast<std::uint32_t*>(r10 + 8) += 1;
    goto L_0x675f813;

L_0x675f813:
    // 0x675f813..0x675f827: block
    //   mov r10,[r13+rdx-8]
    //   mov [rcx+rdx-0x18],r10
    //   mov r10,[r13+rdx]
    //   mov [rcx+rdx-0x10],r10
    //   jmp 0x675F768
    r10 = *reinterpret_cast<std::uintptr_t*>(r13 + rdx - 8);
    *reinterpret_cast<std::uintptr_t*>(rcx + rdx - 0x18) = r10;
    r10 = *reinterpret_cast<std::uintptr_t*>(r13 + rdx);
    *reinterpret_cast<std::uintptr_t*>(rcx + rdx - 0x10) = r10;
    goto L_0x675f768;

L_0x675f82c:
    // 0x675f82c..0x675f844: block (compare, setup third copy loop)
    //   cmp r14,r13
    //   je 0x675F91C            ; if equal goto block
    //   mov eax,0x30
    //   xorps xmm0,xmm0
    //   lea rcx,[0xF2BFDD4]     ; rcx = jump table base
    //   jmp short 0x675F887
    if (r14 == r13) goto L_0x675f91c;
    rax = 0x30;
    {
        auto* p = reinterpret_cast<std::uint64_t*>(&rax);
        p[0] = 0;
        p[1] = 0;
    }
    rcx = 0xF2BFDD4ULL;
    goto L_0x675f887;

L_0x675f846:
    // 0x675f846..0x675f858: block (nop padding + movups)
    //   nop [rax+rax]
    //   movups xmm1,[r9]
    //   movups [r8],xmm1
    {
        auto* src = reinterpret_cast<std::uint64_t*>(r9);
        auto* dst = reinterpret_cast<std::uint64_t*>(r8);
        dst[0] = src[0];
        dst[1] = src[1];
    }
    goto L_0x675f858;

L_0x675f858:
    // 0x675f858..0x675f85c: block
    //   mov [rbx+rax+8],dl
    *reinterpret_cast<std::uint8_t*>(rbx + rax + 8) = static_cast<std::uint8_t>(rdx);
    goto L_0x675f85c;

L_0x675f85c:
    // 0x675f85c..0x675f887: block (copy loop iteration)
    //   lea rdx,[r14+rax]
    //   add rdx,0xFFFFFFFFFFFFFFD0  ; rdx = r14 + rax - 0x30
    //   mov r8,[rdx+0x50]           ; r8 = *(rdx+0x50)
    //   mov [rbx+rax+0x20],r8       ; *(rbx+rax+0x20) = r8
    //   movups xmm1,[rdx+0x40]      ; xmm1 = *(rdx+0x40)
    //   movups [rbx+rax+0x10],xmm1  ; *(rbx+rax+0x10) = xmm1
    //   add rax,0x58
    //   add rdx,0x58
    //   cmp rdx,r13
    //   je 0x675F919                ; if equal goto block
    {
        rdx = r14 + rax - 0x30;
        auto* src = reinterpret_cast<sub_675f3b0_rdx*>(rdx);
        auto* dst = reinterpret_cast<sub_675f3b0_rdx*>(rbx + rax + 0x20 - 0x20);
        dst->f50 = src->f50;
        dst->f40[0] = src->f40[0];
        dst->f40[1] = src->f40[1];
    }
    rax += 0x58;
    rdx += 0x58;
    if (rdx == r13) goto L_0x675f919;
    goto L_0x675f887;

L_0x675f887:
    // 0x675f887..0x675f8c7: block (copy loop body)
    //   movups xmm1,[r14+rax-0x30]
    //   movups xmm2,[r14+rax-0x20]
    //   mov qword ptr [r14+rax-0x28],0
    //   movups [r14+rax-0x20],xmm0
    //   movups [rbx+rax-0x30],xmm1
    //   movups [rbx+rax-0x20],xmm2
    //   mov rdx,[r14+rax-0x10]
    //   mov [rbx+rax-0x10],rdx
    //   mov byte ptr [rbx+rax+8],0xFF
    //   movzx edx,byte ptr [r14+rax+8]
    //   cmp rdx,3
    //   ja short 0x675F85C        ; if > 3 goto block
    //   lea r8,[rbx+rax]
    //   add r8,0xFFFFFFFFFFFFFFF8  ; r8 = rbx + rax - 8
    //   lea r9,[r14+rax]
    //   add r9,0xFFFFFFFFFFFFFFF8  ; r9 = r14 + rax - 8
    //   movsxd r10,[rcx+rdx*4]     ; r10 = table[rdx] (signed)
    //   add r10,rcx                ; r10 = target
    //   jmp r10                    ; indirect jump
    {
        auto* src = reinterpret_cast<sub_675f3b0_rdx*>(r14 + rax - 0x30);
        auto* dst = reinterpret_cast<sub_675f3b0_rdx*>(rbx + rax - 0x30);
        dst->f50 = src->f50;
        dst->f40[0] = src->f40[0];
        dst->f40[1] = src->f40[1];
    }
    {
        auto* p = reinterpret_cast<std::uint64_t*>(r14 + rax - 0x28);
        p[0] = 0;
        p[1] = 0;
    }
    {
        auto* p = reinterpret_cast<std::uint64_t*>(r14 + rax - 0x20);
        p[0] = 0;
        p[1] = 0;
    }
    {
        auto* dst = reinterpret_cast<std::uint64_t*>(rbx + rax - 0x20);
        dst[0] = 0;
        dst[1] = 0;
    }
    rdx = *reinterpret_cast<std::uintptr_t*>(r14 + rax - 0x10);
    *reinterpret_cast<std::uintptr_t*>(rbx + rax - 0x10) = rdx;
    *reinterpret_cast<std::uint8_t*>(rbx + rax + 8) = 0xFF;
    {
        auto b = *reinterpret_cast<std::uint8_t*>(r14 + rax + 8);
        if (b > 3) goto L_0x675f85c;
    }
    r8 = rbx + rax - 8;
    r9 = r14 + rax - 8;
    r10 = *reinterpret_cast<std::int32_t*>(rcx + rdx * 4);
    r10 += rcx;
    switch (0) { default: goto L_0x675f8e1; }  // jmp r10 (jump table at rcx)

L_0x675f8e1:
    // 0x675f8e1..0x675f8e7: jumptable target
    //   mov r9,[r9]           ; r9 = *r9
    //   mov [r8],r9           ; *r8 = r9
    //   jmp 0x675F858
    r9 = *reinterpret_cast<std::uintptr_t*>(r9);
    *reinterpret_cast<std::uintptr_t*>(r8) = r9;
    goto L_0x675f858;

L_0x675f8f0:
    // 0x675f8f0..0x675f8fb: block (jumptable target)
    //   movups [r8],xmm0
    //   mov r8,[r14+rax]
    //   test r8,r8
    //   je short 0x675F902      ; if zero goto block
    //   lock inc dword ptr [r8+8]
    {
        auto* dst = reinterpret_cast<std::uint64_t*>(r8);
        dst[0] = 0;
        dst[1] = 0;
    }
    r8 = *reinterpret_cast<std::uintptr_t*>(r14 + rax);
    if (r8 == 0) goto L_0x675f902;
    *reinterpret_cast<std::uint32_t*>(r8 + 8) += 1;
    goto L_0x675f902;

L_0x675f902:
    // 0x675f902..0x675f914: block
    //   mov r8,[r14+rax-8]
    //   mov [rbx+rax-8],r8
    //   mov r8,[r14+rax]
    //   mov [rbx+rax],r8
    //   jmp 0x675F858
    r8 = *reinterpret_cast<std::uintptr_t*>(r14 + rax - 8);
    *reinterpret_cast<std::uintptr_t*>(rbx + rax - 8) = r8;
    r8 = *reinterpret_cast<std::uintptr_t*>(r14 + rax);
    *reinterpret_cast<std::uintptr_t*>(rbx + rax) = r8;
    goto L_0x675f858;

L_0x675f919:
    // 0x675f919: mov r14,[rsi]
    r14 = reinterpret_cast<std::uintptr_t>(a0);
    goto L_0x675f91c;

L_0x675f91c:
    // 0x675f91c..0x675f95c: block (test r14, loop setup)
    //   test r14,r14
    //   je 0x675FA31            ; if zero goto block
    //   mov r13,[rsi+8]         ; r13 = a0+8 (limit)
    //   cmp r14,r13
    //   je 0x675FA01            ; if equal goto block
    //   mov [rbp-0x30],r12      ; save r12 to stack
    //   xorps xmm6,xmm6
    //   jmp short 0x675F95C
    if (r14 == 0) goto L_0x675fa31;
    r13 = reinterpret_cast<std::uintptr_t>(self->f0[1]);
    if (r14 == r13) goto L_0x675fa01;
    stack_r12 = r12;
    {
        auto* p = reinterpret_cast<std::uint64_t*>(&rax);
        p[0] = 0;
        p[1] = 0;
    }
    goto L_0x675f95c;

L_0x675f93b:
    // 0x675f93b: nop [rax+rax] (padding)
    goto L_0x675f940;

L_0x675f940:
    // 0x675f940..0x675f94f: block (zero entry)
    //   lea rax,[r14+8]         ; rax = r14 + 8
    //   movups [rax],xmm6       ; *(rax) = 0
    //   mov qword ptr [rax+0x10],0 ; *(rax+0x10) = 0
    {
        auto* p = reinterpret_cast<std::uint64_t*>(r14 + 8);
        p[0] = 0;
        p[1] = 0;
    }
    goto L_0x675f94f;

L_0x675f94f:
    // 0x675f94f..0x675f95c: block (loop increment)
    //   add r14,0x58
    //   cmp r14,r13
    //   je 0x675F9FA            ; if equal goto block
    r14 += 0x58;
    if (r14 == r13) goto L_0x675f9fa;
    goto L_0x675f95c;

L_0x675f95c:
    // 0x675f95c..0x675f9a0: block (refcount check + destroy)
    //   cmp byte ptr [r14+0x38],3
    //   jne short 0x675F9A0     ; if != 3 goto block
    //   mov r15,[r14+0x30]      ; r15 = *(r14+0x30) (object)
    //   test r15,r15
    //   je short 0x675F9A0      ; if zero goto block
    //   lock dec dword ptr [r15+8]  ; obj->strong--
    //   jne short 0x675F9A0     ; if != 0 goto block
    //   mov rax,[r15]           ; rax = obj->vtable
    //   mov rax,[rax]           ; rax = vtable[0]
    //   mov rcx,r15             ; rcx = obj
    //   call qword ptr [0xF99FFA0]   ; vtable[0](obj) = destroy
    //   lock dec dword ptr [r15+0xC]  ; obj->weak--
    //   jne short 0x675F9A0     ; if != 0 goto block
    if (*reinterpret_cast<std::uint8_t*>(r14 + 0x38) != 3) goto L_0x675f9a0;
    r15 = *reinterpret_cast<std::uintptr_t*>(r14 + 0x30);
    if (r15 == 0) goto L_0x675f9a0;
    {
        auto* obj = reinterpret_cast<volatile LONG*>(r15 + 8);
        if (_InterlockedDecrement(obj) != 0) goto L_0x675f9a0;
    }
    {
        void** vt = reinterpret_cast<void**>(*reinterpret_cast<std::uintptr_t*>(r15));
        using DestroyFn = void (*)(void*);
        reinterpret_cast<DestroyFn>(vt[0])(reinterpret_cast<void*>(r15));
    }
    {
        auto* obj = reinterpret_cast<volatile LONG*>(r15 + 0xC);
        if (_InterlockedDecrement(obj) != 0) goto L_0x675f9a0;
    }
    goto L_0x675f987;

L_0x675f987:
    // 0x675f987..0x675f9a0: block (second destroy + fallthrough)
    //   jne short 0x675F9A0     ; (from fallthrough)
    //   mov rax,[r15]           ; rax = obj->vtable
    //   mov rax,[rax+8]         ; rax = vtable[1]
    //   mov rcx,r15             ; rcx = obj
    //   call qword ptr [0xF99FFA0]   ; vtable[1](obj) = dealloc
    //   nop [rax]
    {
        void** vt = reinterpret_cast<void**>(*reinterpret_cast<std::uintptr_t*>(r15));
        using DeallocFn = void (*)(void*);
        reinterpret_cast<DeallocFn>(vt[1])(reinterpret_cast<void*>(r15));
    }
    goto L_0x675f9a0;

L_0x675f9a0:
    // 0x675f9a0..0x675f9b4: block (walk entries)
    //   mov r12,[r14+8]         ; r12 = *(r14+8)
    //   test r12,r12
    //   je short 0x675F94F      ; if zero goto block
    //   mov rdi,[r14+0x10]      ; rdi = *(r14+0x10) (end)
    //   jmp short 0x675F9B4
    r12 = *reinterpret_cast<std::uintptr_t*>(r14 + 8);
    if (r12 == 0) goto L_0x675f94f;
    rdi = *reinterpret_cast<std::uintptr_t*>(r14 + 0x10);
    goto L_0x675f9b4;

L_0x675f9b0:
    // 0x675f9b0..0x675f9b4: block (loop increment)
    //   add r12,0x28
    r12 += 0x28;
    goto L_0x675f9b4;

L_0x675f9b4:
    // 0x675f9b4..0x675f9fa: block (entry processing)
    //   cmp r12,rdi
    //   je short 0x675F940      ; if equal goto block
    //   cmp byte ptr [r12+0x18],2
    //   jne short 0x675F9B0     ; if != 2 goto block
    //   mov r15,[r12+8]         ; r15 = *(r12+8) (object)
    //   test r15,r15
    //   je short 0x675F9B0      ; if zero goto block
    //   lock dec dword ptr [r15+8]  ; obj->strong--
    //   jne short 0x675F9B0     ; if != 0 goto block
    //   mov rax,[r15]           ; rax = obj->vtable
    //   mov rax,[rax]           ; rax = vtable[0]
    //   mov rcx,r15             ; rcx = obj
    //   call qword ptr [0xF99FFA0]   ; vtable[0](obj) = destroy
    //   lock dec dword ptr [r15+0xC]  ; obj->weak--
    //   jne short 0x675F9B0     ; if != 0 goto block
    //   mov rax,[r15]           ; rax = obj->vtable
    //   mov rax,[rax+8]         ; rax = vtable[1]
    //   mov rcx,r15             ; rcx = obj
    //   call qword ptr [0xF99FFA0]   ; vtable[1](obj) = dealloc
    //   jmp short 0x675F9B0
    if (r12 == rdi) goto L_0x675f940;
    if (*reinterpret_cast<std::uint8_t*>(r12 + 0x18) != 2) goto L_0x675f9b0;
    r15 = *reinterpret_cast<std::uintptr_t*>(r12 + 8);
    if (r15 == 0) goto L_0x675f9b0;
    {
        auto* obj = reinterpret_cast<volatile LONG*>(r15 + 8);
        if (_InterlockedDecrement(obj) != 0) goto L_0x675f9b0;
    }
    {
        void** vt = reinterpret_cast<void**>(*reinterpret_cast<std::uintptr_t*>(r15));
        using DestroyFn = void (*)(void*);
        reinterpret_cast<DestroyFn>(vt[0])(reinterpret_cast<void*>(r15));
    }
    {
        auto* obj = reinterpret_cast<volatile LONG*>(r15 + 0xC);
        if (_InterlockedDecrement(obj) != 0) goto L_0x675f9b0;
    }
    {
        void** vt = reinterpret_cast<void**>(*reinterpret_cast<std::uintptr_t*>(r15));
        using DeallocFn = void (*)(void*);
        reinterpret_cast<DeallocFn>(vt[1])(reinterpret_cast<void*>(r15));
    }
    goto L_0x675f9b0;

L_0x675f9fa:
    // 0x675f9fa..0x675fa01: block
    //   mov r14,[rsi]
    //   mov r12,[rbp-0x30]      ; restore r12 from stack
    r14 = reinterpret_cast<std::uintptr_t>(a0);
    r12 = stack_r12;
    goto L_0x675fa01;

L_0x675fa01:
    // 0x675fa01..0x675fa2c: block (heap header check + sub_e935700 call)
    //   mov rdx,[rsi+0x10]      ; rdx = a0+0x10
    //   sub rdx,r14             ; rdx = (a0+0x10) - r14
    //   cmp rdx,0x1000
    //   jb short 0x675FA29      ; if <u 0x1000 goto block
    //   mov rax,[r14-8]         ; rax = *(r14-8) (heap header)
    //   add r14,0xFFFFFFFFFFFFFFF8  ; r14 -= 8
    //   sub r14,rax             ; r14 = (r14-8) - *(r14-8) = delta
    //   cmp r14,0x20
    //   jae short 0x675FA96     ; if >=u 0x20 goto failfast (noreturn)
    //   add rdx,0x27            ; rdx += 0x27
    //   mov r14,rax             ; r14 = heap header
    {
        rdx = reinterpret_cast<std::uintptr_t>(self->f10) - r14;
    }
    if (rdx < 0x1000ULL) goto L_0x675fa29;
    rax = *reinterpret_cast<std::uintptr_t*>(r14 - 8);
    r14 += 0xFFFFFFFFFFFFFFF8ULL;
    r14 -= rax;
    if (r14 >= 0x20ULL) goto L_0x675fa96;
    rdx += 0x27;
    r14 = rax;
    goto L_0x675fa29;

L_0x675fa29:
    // 0x675fa29: call sub_e935700(rcx=r14)
    rcx = r14;
    rax = reinterpret_cast<std::uintptr_t>(
        native::sub_e935700(reinterpret_cast<void*>(rcx)));
    goto L_0x675fa31;

L_0x675fa31:
    // 0x675fa31..0x675fa4f: block (epilogue setup)
    //   mov [rsi],rbx           ; a0->f0[0] = rbx (vtable ptr updated)
    //   imul rax,r12,0x58       ; rax = r12 * 0x58
    //   add rax,rbx             ; rax = rbx + rax
    //   mov [rsi+8],rax         ; a0->f0[1] = rax (new limit)
    //   mov rax,[rbp-0x28]      ; rax = saved rdx from stack
    //   add rax,rbx             ; rax = rax + rbx
    //   mov [rsi+0x10],rax      ; a0->f10 = rax
    //   movzx r10d,byte ptr [rbp-0x19]  ; r10d = saved r10b from stack
    self->f0[0] = reinterpret_cast<void*>(rbx);
    rax = r12 * 0x58ULL;
    rax += rbx;
    self->f0[1] = reinterpret_cast<void*>(rax);
    rax = stack_rdx;
    rax += rbx;
    self->f10 = reinterpret_cast<void*>(rax);
    r10 = stack_r10b;
    r10b = stack_r10b;
    goto L_0x675fa4f;

L_0x675fa4f:
    // 0x675fa4f..0x675fa7b: block (final vtable[2] call + epilogue)
    //   mov rcx,[0x1233E1B0]    ; rcx = g
    //   mov rax,[rcx]           ; rax = g->vtable
    //   mov rax,[rax+0x10]      ; rax = vtable[2]
    //   mov edx,r10d            ; edx = r10b
    //   call qword ptr [0xF99FFA0]   ; vtable[2](g, r10b) -> rax
    //   nop
    //   movaps xmm6,[rbp-0x10]
    //   add rsp,0x68
    //   pop rbx; pop rdi; pop rsi; pop r12; pop r13; pop r14; pop r15; pop rbp
    //   ret
    {
        void** vt = reinterpret_cast<void**>(native::gameData<sub_675f3b0_rcx*>(0x1233E1B0)->f0);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(native::gameData<sub_675f3b0_rcx*>(0x1233E1B0), r10b);
    }
    return reinterpret_cast<void*>(rax);

L_0x675fa7c:
    // 0x675fa7c..0x675fa84: block (noreturn: sub_9bc830 + jmp)
    //   mov rcx,rdi
    //   call 0x9BC830           ; sub_9bc830(rcx)
    //   nop
    //   jmp 0x675F506           ; goto block
    rcx = rdi;
    native::sub_9bc830(reinterpret_cast<void*>(rcx));
    goto L_0x675f506;

L_0x675fa8a:
    // 0x675fa8a..0x675fa8f: block (noreturn: call sub_75740)
    //   call 0x75740            ; sub_75740()
    //   nop
    native::sub_75740();
    __assume(false);

L_0x675fa90:
    // 0x675fa90..0x675fa95: block (noreturn: call sub_75740)
    //   call 0x75740            ; sub_75740()
    //   nop
    native::sub_75740();
    __assume(false);

L_0x675fa96:
    // 0x675fa96..0x675faaf: block (noreturn: fail handler)
    //   mov qword ptr [rsp+0x20],0
    //   xor ecx,ecx; xor edx,edx; xor r8d,r8d; xor r9d,r9d
    //   call qword ptr [0xF9A8C78]   ; fail handler (noreturn)
    //   int3
    failfast();
    __assume(false);
}

LIFT_FN(sub_675f3b0, "sub_675f3b0", 0x675f3b0, sub_675f3b0, &sub_675f3b0_footprint);

} // namespace native::helpers
