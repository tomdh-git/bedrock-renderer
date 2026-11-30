// LIFT 0xac130 size 0x196 1.26.62.01 sub_ac130
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_ac130.h"
#include "client/features/render/native/helpers/sub_ac4f0.h"


namespace native::helpers {

// Forward declaration of callee outside the lift set (game function at RVA 0xacc50).
void* sub_acc50(void* arg);

LIFT_FN(sub_ac130, "sub_ac130", 0xac130, sub_ac130, nullptr);

// Verbatim call instructions from the disassembly of [0xac130, 0xac2c6) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xac1e7  call 0xAC4F0
0xac227  call qword ptr [0xF99FFA0]
0xac247  call qword ptr [0xF99FFA0]
0xac26c  call 0xACC50
#endif

// Ranges: every instruction of [0xac130, 0xac2c6) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

static_assert(offsetof(sub_ac130_rcx, allocIndex) == 0x20, "sub_0xac130 rcx+0x20 field");
static_assert(offsetof(sub_ac130_rcx, poolBase) == 0x28, "sub_0xac130 rcx+0x28 field");
static_assert(offsetof(sub_ac130_rcx, bucketArray) == 0x40, "sub_0xac130 rcx+0x40 field");
static_assert(offsetof(sub_ac130_rcx, allocator) == 0x50, "sub_0xac130 rcx+0x50 field");
static_assert(offsetof(sub_ac130_rcx, freeList) == 0x60, "sub_0xac130 rcx+0x60 field");

uintptr_t sub_ac130(void* self, void* a1) {
    auto* rcx_obj = static_cast<sub_ac130_rcx*>(self);
    auto* rdx_obj = static_cast<sub_ac130_rdx*>(a1);

    uintptr_t rbx = 0;
    uintptr_t r14 = 0;
    uintptr_t rdi = 0;
    uintptr_t rax = 0;
    uintptr_t rcx = 0;
    uintptr_t rdx = 0;
    uintptr_t r8 = 0;
    uintptr_t r12 = 0;
    uintptr_t r15 = 0;
    uint8_t al = 0;
    uint8_t dl = 0;

    // 0xac130..0xac14d: basic block 0
    // 0xac130  push r15
    // 0xac132  push r14
    // 0xac134  push r12
    // 0xac136  push rsi
    // 0xac137  push rdi
    // 0xac138  push rbx
    // 0xac139  sub rsp,0x28
    // 0xac13d  mov rsi,rcx
    // 0xac140  mov rbx,[rcx+0x20]
    // 0xac144  mov r14,rbx
    // 0xac147  and r14,0x1F
    // 0xac14b  je short 0xAC183
    // -> if (*(a0+0x20) & 0x1F) == 0 goto L_0xac183
    // -> if (*(a0+0x20) & 0x1F) != 0 goto L_0xac14d
    rbx = static_cast<uintptr_t>(rcx_obj->allocIndex);
    r14 = rbx & 0x1FULL;
    if (r14 == 0ULL) goto L_0xac183;

    // 0xac14d..0xac151: basic block 1
    // 0xac14d  mov rdi,[rsi+0x40]
    // -> if fallthrough goto L_0xac151
    rdi = reinterpret_cast<uintptr_t>(rcx_obj->bucketArray);

    // 0xac151..0xac16e: basic block 2
L_0xac151:
    // 0xac151  inc rbx
    // 0xac154  shl r14d,6
    // 0xac158  mov qword ptr [rdi+r14+0x38],0
    // 0xac161  mov rcx,[rdx+0x38]
    // 0xac165  test rcx,rcx
    // 0xac168  je 0xAC258
    // -> if *(a1+0x38) == 0 goto L_0xac258
    // -> if *(a1+0x38) != 0 goto L_0xac16e
    rbx += 1ULL;
    r14 = r14 << 6;
    *reinterpret_cast<void**>(reinterpret_cast<void*>(rdi + 0x38 + r14)) = nullptr;
    rcx = reinterpret_cast<uintptr_t>(rdx_obj->next);
    if (rcx == 0ULL) goto L_0xac258;

    // 0xac16e..0xac17a: basic block 3
    // 0xac16e  add rdi,r14
    // 0xac171  cmp rcx,rdx
    // 0xac174  je 0xAC21A
    // -> if *(a1+0x38) == a1 goto L_0xac21a
    // -> if *(a1+0x38) != a1 goto L_0xac17a
    rdi += r14;
    if (rcx == reinterpret_cast<uintptr_t>(rdx_obj)) goto L_0xac21a;

    // 0xac17a..0xac183: basic block 4
    // 0xac17a  mov [rdi+0x38],rcx
    // 0xac17e  jmp 0xAC250
    // -> if jmp goto L_0xac250
    reinterpret_cast<sub_ac130_rdi*>(reinterpret_cast<void*>(rdi))->bucketTag = reinterpret_cast<void*>(rcx);
    goto L_0xac250;

    // 0xac183..0xac1a4: basic block 5
L_0xac183:
    // 0xac183  mov rax,[rsi+0x28]
    // 0xac187  sub rax,rbx
    // 0xac18a  mov rcx,0x7FFFFFFFFFFFFFDF
    // 0xac194  add rax,rcx
    // 0xac197  or rcx,0x20
    // 0xac19b  cmp rax,rcx
    // 0xac19e  jae 0xAC2B6
    // -> if (*(a0+0x28) - *(a0+0x20))+0x7FFFFFFFFFFFFFDF >=u 0x7FFFFFFFFFFFFFFF goto L_0xac2b6
    // -> if (*(a0+0x28) - *(a0+0x20))+0x7FFFFFFFFFFFFFDF <u 0x7FFFFFFFFFFFFFFF goto L_0xac1a4
    rax = reinterpret_cast<uintptr_t>(rcx_obj->poolBase);
    rax -= rbx;
    rax += 0x7FFFFFFFFFFFFFDFULL;
    if (rax >= 0x7FFFFFFFFFFFFFFFULL) goto L_0xac2b6;

    // 0xac1a4..0xac1b1: basic block 6
    // 0xac1a4  mov rax,[rsi+0x60]
    // 0xac1a8  test rax,rax
    // 0xac1ab  je 0xAC2B6
    // -> if *(a0+0x60) == 0 goto L_0xac2b6
    // -> if *(a0+0x60) != 0 goto L_0xac1b1
    rax = reinterpret_cast<uintptr_t>(rcx_obj->freeList);
    if (rax == 0ULL) goto L_0xac2b6;

    // 0xac1b1..0xac1da: basic block 7
L_0xac1b1:
    // 0xac1b1  mov r15,rdx
    // 0xac1b4  mov rdx,[rax+8]
    // 0xac1b8  inc rdx
    // 0xac1bb  mov rcx,[rax]
    // 0xac1be  mov r8,[rax+0x18]
    // 0xac1c2  dec rcx
    // 0xac1c5  and rcx,rdx
    // 0xac1c8  mov r12,[r8+rcx*8]
    // 0xac1cc  mov rdx,[r12]
    // 0xac1d0  cmp rdx,1
    // 0xac1d4  je 0xAC260
    // -> if ? == 0x1 goto L_0xac260
    // -> if ? != 0x1 goto L_0xac1da
    r15 = reinterpret_cast<uintptr_t>(rdx_obj);
    {
        auto* fl = reinterpret_cast<sub_ac130_rax*>(reinterpret_cast<void*>(rax));
        rdx = fl->headIndex + 1ULL;
        rcx = reinterpret_cast<uintptr_t>(fl->basePtr);
        r8 = reinterpret_cast<uintptr_t>(fl->nodeArray);
    }
    rcx -= 1ULL;
    rcx &= rdx;
    r12 = *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(r8 + rcx * 8ULL));
    {
        auto* node = reinterpret_cast<sub_ac130_r12*>(reinterpret_cast<void*>(r12));
        rdx = reinterpret_cast<uintptr_t>(node->value);
    }
    if (rdx == 1ULL) goto L_0xac260;

    // 0xac1da..0xac1e4: basic block 8
    // 0xac1da  mov rdx,[r12+8]
    // 0xac1df  test rdx,rdx
    // 0xac1e2  je short 0xAC260
    // -> if ? == 0 goto L_0xac260
    // -> if ? != 0 goto L_0xac1e4
    {
        auto* node = reinterpret_cast<sub_ac130_r12*>(reinterpret_cast<void*>(r12));
        rdx = reinterpret_cast<uintptr_t>(node->payload);
    }
    if (rdx == 0ULL) goto L_0xac260;

    // 0xac1e4..0xac1f4: basic block 9
    // 0xac1e4  mov rcx,rsi
    // 0xac1e7  call 0xAC4F0
    // 0xac1ec  test al,al
    // 0xac1ee  je 0xAC2B6
    // -> if u8(ret@ac1e7) == 0 goto L_0xac2b6
    // -> if u8(ret@ac1e7) != 0 goto L_0xac1f4
    rcx = reinterpret_cast<uintptr_t>(self);
    al = static_cast<uint8_t>(sub_ac4f0(reinterpret_cast<void*>(rcx)));
    if (al == 0) goto L_0xac2b6;

    // 0xac1f4..0xac21a: basic block 10
L_0xac1f4:
    // 0xac1f4  mov rax,[rsi+0x60]
    // 0xac1f8  mov rcx,[rax+8]
    // 0xac1fc  inc rcx
    // 0xac1ff  mov rdx,[rax]
    // 0xac202  mov r8,[rax+0x18]
    // 0xac206  dec rdx
    // 0xac209  and rdx,rcx
    // 0xac20c  mov r12,[r8+rdx*8]
    // 0xac210  mov [r12],rbx
    // 0xac214  mov [rax+8],rdx
    // 0xac218  jmp short 0xAC268
    // -> if jmp goto L_0xac268
    rax = reinterpret_cast<uintptr_t>(rcx_obj->freeList);
    {
        auto* fl = reinterpret_cast<sub_ac130_rax*>(reinterpret_cast<void*>(rax));
        rcx = fl->headIndex + 1ULL;
        rdx = reinterpret_cast<uintptr_t>(fl->basePtr);
        r8 = reinterpret_cast<uintptr_t>(fl->nodeArray);
    }
    rdx -= 1ULL;
    rdx &= rcx;
    r12 = *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(r8 + rdx * 8ULL));
    {
        auto* node = reinterpret_cast<sub_ac130_r12*>(reinterpret_cast<void*>(r12));
        node->value = reinterpret_cast<void*>(rbx);
    }
    {
        auto* fl = reinterpret_cast<sub_ac130_rax*>(reinterpret_cast<void*>(rax));
        fl->headIndex = rdx;
    }
    goto L_0xac268;

    // 0xac21a..0xac23a: basic block 11
L_0xac21a:
    // 0xac21a  mov rax,[rcx]
    // 0xac21d  mov rax,[rax+8]
    // 0xac221  mov r14,rdx
    // 0xac224  mov rdx,rdi
    // 0xac227  call qword ptr [0xF99FFA0]
    // 0xac22d  mov [rdi+0x38],rax
    // 0xac231  mov rcx,[r14+0x38]
    // 0xac235  test rcx,rcx
    // 0xac238  je short 0xAC258
    // -> if *(a1+0x38) == 0 goto L_0xac258
    // -> if *(a1+0x38) != 0 goto L_0xac23a
    {
        void* vtable_ptr = *reinterpret_cast<void**>(reinterpret_cast<void*>(rcx));
        void* fn = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtable_ptr) + 8);
        using Fn = void* (*)(void*, void*);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<Fn>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdi)));
    }
    {
        auto* rdi_obj = reinterpret_cast<sub_ac130_rdi*>(reinterpret_cast<void*>(rdi));
        rdi_obj->bucketTag = reinterpret_cast<void*>(rax);
    }
    r14 = rdx;
    rcx = reinterpret_cast<uintptr_t>(reinterpret_cast<sub_ac130_rdx*>(reinterpret_cast<void*>(r14))->next);
    if (rcx == 0ULL) goto L_0xac258;

    // 0xac23a..0xac250: basic block 12
    // 0xac23a  cmp rcx,r14
    // 0xac23d  setne dl
    // 0xac240  mov rax,[rcx]
    // 0xac243  mov rax,[rax+0x20]
    // 0xac247  call qword ptr [0xF99FFA0]
    // 0xac24d  mov rdx,r14
    // -> if fallthrough goto L_0xac250
    dl = (rcx != r14) ? 1 : 0;
    {
        void* vtable_ptr = *reinterpret_cast<void**>(reinterpret_cast<void*>(rcx));
        void* fn = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtable_ptr) + 0x20);
        using Fn = void* (*)(void*, void*);
        uintptr_t rdx_call = (rdi & ~0xFFULL) | static_cast<uintptr_t>(dl);
        reinterpret_cast<Fn>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx_call));
    }
    rdx = r14;
    goto L_0xac250;

    // 0xac250..0xac258: basic block 13
L_0xac250:
    // 0xac250  mov qword ptr [rdx+0x38],0
    // -> if fallthrough goto L_0xac258
    reinterpret_cast<sub_ac130_rdx*>(reinterpret_cast<void*>(rdx))->next = nullptr;
    goto L_0xac258;

    // 0xac258..0xac260: basic block 14
L_0xac258:
    // 0xac258  mov [rsi+0x20],rbx
    // 0xac25c  mov al,1
    // 0xac25e  jmp short 0xAC2B8
    // -> if jmp goto L_0xac2b8
    rcx_obj->allocIndex = rbx;
    al = 1;
    goto L_0xac2b8;

L_0xac260:
    // 0xac260  mov [r12],rbx
    // 0xac264  mov [rax+8],rcx
    // -> if fallthrough goto L_0xac268
    {
        auto* node = reinterpret_cast<sub_ac130_r12*>(reinterpret_cast<void*>(r12));
        node->value = reinterpret_cast<void*>(rbx);
    }
    {
        auto* fl = reinterpret_cast<sub_ac130_rax*>(reinterpret_cast<void*>(rax));
        fl->headIndex = rcx;
    }
    goto L_0xac268;

    // 0xac268..0xac276: basic block 16
L_0xac268:
    // 0xac268  mov rcx,[rsi+0x50]
    // 0xac26c  call 0xACC50
    // 0xac271  test rax,rax
    // 0xac274  je short 0xAC295
    // -> if ret@ac26c == 0 goto L_0xac295
    // -> if ret@ac26c != 0 goto L_0xac276
    rcx = reinterpret_cast<uintptr_t>(rcx_obj->allocator);
    rax = reinterpret_cast<uintptr_t>(sub_acc50(reinterpret_cast<void*>(rcx)));
    if (rax == 0ULL) goto L_0xac295;

    // 0xac276..0xac295: basic block 17
    // 0xac276  mov rdi,rax
    // 0xac279  mov qword ptr [rax+0x808],0
    // 0xac284  mov [r12+8],rax
    // 0xac289  mov [rsi+0x40],rax
    // 0xac28d  mov rdx,r15
    // 0xac290  jmp 0xAC151
    // -> if jmp goto L_0xac151
    rdi = rax;
    {
        auto* rax_obj = reinterpret_cast<sub_ac130_rax*>(reinterpret_cast<void*>(rax));
        rax_obj->zeroMarker = 0;
    }
    {
        auto* node = reinterpret_cast<sub_ac130_r12*>(reinterpret_cast<void*>(r12));
        node->payload = reinterpret_cast<void*>(rax);
    }
    rcx_obj->bucketArray = reinterpret_cast<void*>(rax);
    rdx = r15;
    goto L_0xac151;

    // 0xac295..0xac2b6: basic block 18
L_0xac295:
    // 0xac295  mov rax,[rsi+0x60]
    // 0xac299  mov rcx,[rax+8]
    // 0xac29d  dec rcx
    // 0xac2a0  mov rdx,[rax]
    // 0xac2a3  dec rdx
    // 0xac2a6  and rdx,rcx
    // 0xac2a9  mov [rax+8],rdx
    // 0xac2ad  mov qword ptr [r12+8],0
    // -> if fallthrough goto L_0xac2b6
    rax = reinterpret_cast<uintptr_t>(rcx_obj->freeList);
    {
        auto* fl = reinterpret_cast<sub_ac130_rax*>(reinterpret_cast<void*>(rax));
        rcx = fl->headIndex - 1ULL;
        rdx = reinterpret_cast<uintptr_t>(fl->basePtr);
    }
    rdx -= 1ULL;
    rdx &= rcx;
    {
        auto* fl = reinterpret_cast<sub_ac130_rax*>(reinterpret_cast<void*>(rax));
        fl->headIndex = rdx;
    }
    {
        auto* node = reinterpret_cast<sub_ac130_r12*>(reinterpret_cast<void*>(r12));
        node->payload = nullptr;
    }
    goto L_0xac2b6;

    // 0xac2b6..0xac2b8: basic block 19
L_0xac2b6:
    // 0xac2b6  xor eax,eax
    // -> if fallthrough goto L_0xac2b8
    return 0;

    // 0xac2b8..0xac2c6: basic block 20
L_0xac2b8:
    // 0xac2b8  add rsp,0x28
    // 0xac2bc  pop rbx
    // 0xac2bd  pop rdi
    // 0xac2be  pop rsi
    // 0xac2bf  pop r12
    // 0xac2c1  pop r14
    // 0xac2c3  pop r15
    // 0xac2c5  ret
    // -> (fall-through / ret / end)
    return 1;
}

} // namespace native::helpers