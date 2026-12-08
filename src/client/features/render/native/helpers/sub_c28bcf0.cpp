// LIFT 0xc28bcf0 size 0x186 1.26.62.01 loader shutdown unload (tracked resources, drop pending)
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c28bcf0.h"
#include "client/features/render/native/helpers/sub_6ae330.h"

#include <cstring>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_c28bcf0, "sub_c28bcf0", 0xc28bcf0, sub_c28bcf0, nullptr);

// Verbatim call instructions from the disassembly of [0xc28bcf0, 0xc28be76) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
#if 0
0xc28bdcc  call 0xE325430
0xc28bde4  call qword ptr [0xF99FFA0]
0xc28bdf8  call qword ptr [0xF99FFA0]
0xc28be21  call qword ptr [0xF99FFA0]
0xc28be3b  call qword ptr [0xF99FFA0]
0xc28be4a  call 0x6AE330
#endif

static_assert(offsetof(ResourceTracker, begin) == 0x0, "layout assertion for liftcheck");

void sub_c28bcf0(ResourceTracker* tracker) {
    // All variables declared at function scope to avoid C2362 (initialization skipped by goto)
    ResourceEntry* current = nullptr;
    ResourceEntry* end = nullptr;
    CleanupCtx ctx;
    RefCounted* refcounted = nullptr;
    RefCounted* rb = nullptr;
    Resource* resource = nullptr;

    // 0xc28bcf0..0xc28bd2a: basic block 0
    // 0xc28bcf0  push rbp
    // 0xc28bcf1  push r15
    // 0xc28bcf3  push r14
    // 0xc28bcf5  push r13
    // 0xc28bcf7  push r12
    // 0xc28bcfa  push rsi
    // 0xc28bcfb  push rdi
    // 0xc28bcfb  push rbx
    // 0xc28bcfc  sub rsp,0xD8
    // 0xc28bd03  lea rbp,[rsp+0x80]
    // 0xc28bd0b  movaps [rbp+0x40],xmm6
    // 0xc28bd0f  mov qword ptr [rbp+0x38],0xFFFFFFFFFFFFFFFE
    // 0xc28bd17  mov rsi,rcx
    // 0xc28bd1a  mov r14,[rcx]
    // 0xc28bd1d  mov r15,[rcx+8]
    // 0xc28bd21  cmp r14,r15
    // 0xc28bd24  je 0xC28BE46
    // -> if tracker->begin == tracker->end goto L_0xc28be46
    current = tracker->begin;
    end = tracker->end;
    if (current == end) {
        goto L_0xc28be46;
    }

    // 0xc28bd2a..0xc28bd37: basic block 1
    // 0xc28bd2a  lea r12,[rbp-0x38]
    // 0xc28bd2e  xorps xmm6,xmm6
    // 0xc28bd31  lea rdi,[rbp-0x58]
    // 0xc28bd35  jmp short 0xC28BD4D
    // -> if jmp goto L_0xc28bd4d
    goto L_0xc28bd4d;

    // 0xc28bd37..0xc28bd40: basic block 2 (nop, fallthrough)
    // 0xc28bd37  nop [rax+rax]
    // -> if fallthrough goto L_0xc28bd40
    L_0xc28bd37:;

    // 0xc28bd40..0xc28bd4d: basic block 3
    // 0xc28bd40  add r14,0x10
    // 0xc28bd44  cmp r14,r15
    // 0xc28bd47  je 0xC28BE46
    // -> if current == end goto L_0xc28be46
    // -> if current != end goto L_0xc28bd4d
    L_0xc28bd40:;
    current = reinterpret_cast<ResourceEntry*>(reinterpret_cast<std::uint8_t*>(current) + 0x10);
    if (current == end) {
        goto L_0xc28be46;
    }

    // 0xc28bd4d..0xc28bd56: basic block 4
    // 0xc28bd4d  mov rcx,[r14+8]
    // 0xc28bd51  test rcx,rcx
    // 0xc28bd54  je short 0xC28BD40
    // -> if current->refcounted == 0 goto L_0xc28bd40
    // -> if current->refcounted != 0 goto L_0xc28bd56
    L_0xc28bd4d:;
    refcounted = current->refcounted;
    if (refcounted == nullptr) {
        goto L_0xc28bd40;
    }

    // 0xc28bd56..0xc28bd60: basic block 5
    // 0xc28bd56  mov eax,[rcx+8]
    // 0xc28bd59  nop [rax]
    // -> if fallthrough goto L_0xc28bd60
    // 0xc28bd60..0xc28bd64: basic block 6
    // 0xc28bd60  test eax,eax
    // 0xc28bd62  je short 0xC28BD40
    // -> if refs == 0 goto L_0xc28bd40
    // 0xc28bd64..0xc28bd6e: basic block 7
    // 0xc28bd64  lea edx,[rax+1]
    // 0xc28bd67  lock cmpxchg [rcx+8],edx
    // 0xc28bd6c  jne short 0xC28BD60
    // -> if cmpxchg failed goto L_0xc28bd60
    // -> if cmpxchg succeeded goto L_0xc28bd6e
    L_0xc28bd56:;
    {
        std::uint32_t expected = refcounted->strongRefs;
        for (;;) {
            if (expected == 0) {
                goto L_0xc28bd40;
            }
            std::uint32_t desired = expected + 1;
            std::uint32_t observed = static_cast<std::uint32_t>(
                _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&refcounted->strongRefs),
                                            static_cast<long>(desired),
                                            static_cast<long>(expected)));
            if (observed == expected) {
                break;
            }
            expected = observed;
        }
    }

    // 0xc28bd6e..0xc28bd7e: basic block 8
    // 0xc28bd6e  mov r13,[r14]
    // 0xc28bd71  mov rbx,[r14+8]
    // 0xc28bd75  test r13,r13
    // 0xc28bd78  je 0xC28BE05
    // -> if current->resource == 0 goto L_0xc28be05
    // -> if current->resource != 0 goto L_0xc28bd7e
    L_0xc28bd6e:;
    resource = current->resource;
    rb = current->refcounted;
    if (resource == nullptr) {
        goto L_0xc28be05;
    }

    // 0xc28bd7e..0xc28bdd7: basic block 9..10
    // 0xc28bd7e  movups [r12+0x60],xmm6
    // 0xc28bd84  movups [r12+0x50],xmm6
    // 0xc28bd8a  movups [r12+0x40],xmm6
    // 0xc28bd90  movups [r12+0x30],xmm6
    // 0xc28bd96  movups [r12+0x20],xmm6
    // 0xc28bd9c  movups [r12+0x10],xmm6
    // 0xc28bda2  movups [r12],xmm6
    // 0xc28bda7  lea rax,[0x3C7B10]       ; [sub_3c7b10]
    // 0xc28bdae  mov [rbp-0x58],rax
    // 0xc28bdb2  movups [r12-9],xmm6
    // 0xc28bdb8  movups [r12-0x18],xmm6
    // 0xc28bdbe  mov dword ptr [rbp-0x30],1
    // 0xc28bdc5  mov rcx,[r13+0x18]
    // 0xc28bdc9  mov rdx,rdi
    // 0xc28bdcc  call 0xE325430
    // 0xc28bdd1  cmp byte ptr [rbp+0x30],1
    // 0xc28bdd5  jne short 0xC28BDEB
    // -> if flag != 1 goto L_0xc28bdeb
    L_0xc28bd7e:;
    std::memset(reinterpret_cast<std::uint8_t*>(&ctx) + 0x08, 0, sizeof(ctx) - 0x08);
    ctx.fn00 = reinterpret_cast<void (*)(void*)>(native::imageBase() + 0x3C7B10);
    ctx.dword28 = 1;
    // 0xc28bdcc  call 0xE325430: game/STL function outside the lift set, reached at
    // native::imageBase() + 0xe325430 so equiv sees target game+0xe325430.
    reinterpret_cast<void (*)(void*, void*)>(native::imageBase() + 0xe325430)(
        resource->arg18, &ctx);
    if (ctx.flag88 != 1) {
        goto L_0xc28bdeb;
    }

    // 0xc28bdd7..0xc28bde0: basic block 10
    // 0xc28bdd7  mov rcx,[rbp]
    // 0xc28bddb  test rcx,rcx
    // 0xc28bdde  je short 0xC28BDEB
    // -> if ctx.arg58 == 0 goto L_0xc28bdeb
    L_0xc28bdd7:;
    if (ctx.arg58 != 0) {
        // 0xc28bde0..0xc28bdeb: basic block 11
        // 0xc28bde0  mov rax,[rbp-8]
        // 0xc28bde4  call qword ptr [0xF99FFA0]
        // 0xc28bdea  nop
        // -> call the value that is in RAX (ctx.fn50) with rcx = ctx.arg58
        reinterpret_cast<void (*)(void*)>(ctx.fn50)(reinterpret_cast<void*>(ctx.arg58));
    }

    // 0xc28bdeb..0xc28bdf4: basic block 12
    // 0xc28bdeb  mov rcx,[rbp-0x50]
    // 0xc28bdef  test rcx,rcx
    // 0xc28bdf2  je short 0xC28BDFF
    // -> if ctx.arg08 == 0 goto L_0xc28bdff
    L_0xc28bdeb:;
    if (ctx.arg08 != 0) {
        // 0xc28bdf4..0xc28bdff: basic block 13
        // 0xc28bdf4  mov rax,[rbp-0x58]
        // 0xc28bdf8  call qword ptr [0xF99FFA0]
        // 0xc28bdfe  nop
        // -> call the value that is in RAX (ctx.fn00) with rcx = ctx.arg08
        reinterpret_cast<void (*)(void*)>(ctx.fn00)(reinterpret_cast<void*>(ctx.arg08));
    }

    // 0xc28bdff..0xc28be05: basic block 14
    // 0xc28bdff  xor eax,eax
    // 0xc28be01  xchg [r13+0x12],al
    // -> if fallthrough goto L_0xc28be05
    L_0xc28bdff:;
    _InterlockedExchange8(reinterpret_cast<volatile char*>(&resource->flag), 0);

    // 0xc28be05..0xc28be0e: basic block 15
    // 0xc28be05  test rbx,rbx
    // 0xc28be08  je 0xC28BD40
    // -> if rb == 0 goto L_0xc28bd40
    L_0xc28be05:;
    if (rb == nullptr) {
        goto L_0xc28bd40;
    }

    // 0xc28be0e..0xc28be18: basic block 16
    // 0xc28be0e  lock dec dword ptr [rbx+8]
    // 0xc28be12  jne 0xC28BD40
    // -> if dec(rb->strongRefs) != 0 goto L_0xc28bd40
    L_0xc28be0e:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rb->strongRefs)) != 0) {
        goto L_0xc28bd40;
    }

    // 0xc28be18..0xc28be31: basic block 17
    // 0xc28be18  mov rax,[rbx]
    // 0xc28be1b  mov rax,[rax]
    // 0xc28be1e  mov rcx,rbx
    // 0xc28be21  call qword ptr [0xF99FFA0]
    // -> call vtable[0] (dtor) with rcx=rb
    // 0xc28be27  lock dec dword ptr [rbx+0xC]
    // 0xc28be2b  jne 0xC28BD40
    // -> if dec(rb->weakRefs) != 0 goto L_0xc28bd40
    L_0xc28be18:;
    {
        RefCountedVTable* vtbl = *reinterpret_cast<RefCountedVTable**>(&rb->vtable);
        vtbl->dtor(rb);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rb->weakRefs)) != 0) {
        goto L_0xc28bd40;
    }

    // 0xc28be31..0xc28be46: basic block 18
    // 0xc28be31  mov rax,[rbx]
    // 0xc28be34  mov rax,[rax+8]
    // 0xc28be38  mov rcx,rbx
    // 0xc28be3b  call qword ptr [0xF99FFA0]
    // -> call vtable[1] (deleter) with rcx=rb
    // 0xc28be41  jmp 0xC28BD40
    L_0xc28be31:;
    {
        RefCountedVTable* vtbl = *reinterpret_cast<RefCountedVTable**>(&rb->vtable);
        vtbl->deleter(rb);
    }
    goto L_0xc28bd40;

    // 0xc28be46..0xc28be76: basic block 19
    // 0xc28be46  lea rcx,[rsi+0x18]
    // 0xc28be4a  call 0x6AE330
    // 0xc28be4f  xorps xmm0,xmm0
    // 0xc28be52  movups [rsi+0x18],xmm0
    // 0xc28be56  mov qword ptr [rsi+0x28],0
    // 0xc28be5e  movaps xmm6,[rbp+0x40]
    // 0xc28be62  add rsp,0xD8
    // 0xc28be69  pop rbx
    // 0xc28be6a  pop rdi
    // 0xc28be6b  pop rsi
    // 0xc28be6c  pop r12
    // 0xc28be6e  pop r13
    // 0xc28be70  pop r14
    // 0xc28be72  pop r15
    // 0xc28be74  pop rbp
    // 0xc28be75  ret
    L_0xc28be46:;
    sub_6ae330(&tracker->data18[0]);
    tracker->data18[0] = 0;
    tracker->data18[1] = 0;
    tracker->data28 = 0;
    return;
}

} // namespace native::helpers
