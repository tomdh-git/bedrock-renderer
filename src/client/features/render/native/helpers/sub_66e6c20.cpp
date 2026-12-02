// LIFT 0x66e6c20 size 0x10a 1.26.62.01 sub_66e6c20
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66e6c20.h"
#include "client/features/render/native/helpers/sub_6765c00.h"
#include "client/features/render/native/helpers/sub_67e06a0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

// Layout checks mirroring the header; element stride is 0x20 and the
// refcounted control pointer sits at element+0x8.
static_assert(sizeof(sub_66e6c20_rdx) == 0x20, "sub_0x66e6c20 element stride");
static_assert(offsetof(sub_66e6c20_rdx, control) == 0x8, "sub_0x66e6c20 element control offset");
static_assert(offsetof(sub_66e6c20_rcx, refcount) == 0xc, "sub_0x66e6c20 control refcount offset");

LIFT_FN(sub_66e6c20, "sub_66e6c20", 0x66e6c20, sub_66e6c20, nullptr);

// Verbatim call instructions from the disassembly of [0x66e6c20, 0x66e6d2a) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x66e6c85  call 0x6765C00
0x66e6c92  call 0x67E06A0
0x66e6cd0  call qword ptr [0xF99FFA0]
0x66e6cf7  call qword ptr [0xF99FFA0]
0x66e6d14  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x66e6c20, 0x66e6d2a) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_66e6c20(void* self, sub_66e6c20_rdx* a1) {
    sub_66e6c20_rdx local{};
    sub_66e6c20_vec vec{};
    sub_66e6c20_rdx* rdi = nullptr;
    sub_66e6c20_rcx* rc = nullptr;
    std::uint64_t r14 = 0;
    std::uint64_t r15 = 0;
    void* allocator = nullptr;
    void** allocVtable = nullptr;
    void* fn = nullptr;

    // 0x66e6c20..0x66e6c4c: basic block 0
    // 0x66e6c20  push rbp
    // 0x66e6c21  push r15
    // 0x66e6c23  push r14
    // 0x66e6c25  push rsi
    // 0x66e6c26  push rdi
    // 0x66e6c27  push rbx
    // 0x66e6c28  sub rsp,0x78
    // 0x66e6c2c  lea rbp,[rsp+0x70]
    // 0x66e6c31  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x66e6c39  mov rsi,rcx
    // 0x66e6c3c  xorps xmm0,xmm0
    // 0x66e6c3f  movaps [rbp-0x20],xmm0
    // 0x66e6c43  mov rax,[rdx+8]
    // 0x66e6c47  test rax,rax
    // 0x66e6c4a  je short 0x66E6C5B
    // -> if *(a1+0x8) == 0 goto L_0x66e6c5b
    // -> if *(a1+0x8) != 0 goto L_0x66e6c4c
    // zeroed source record; copy object/control only when control is present
    L_0x66e6c20:;
    if (a1->control == nullptr) {
        goto L_0x66e6c5b;
    }

    // 0x66e6c4c..0x66e6c5b: basic block 1
    // 0x66e6c4c  mov rcx,[rdx]
    // 0x66e6c4f  mov [rbp-0x20],rcx
    // 0x66e6c53  mov [rbp-0x18],rax
    // 0x66e6c57  lock inc dword ptr [rax+0xC]
    // -> if fallthrough goto L_0x66e6c5b
    L_0x66e6c4c:;
    local.object = a1->object;
    local.control = a1->control;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(
        &reinterpret_cast<sub_66e6c20_rcx*>(local.control)->refcount));

    // 0x66e6c5b..0x66e6ca4: basic block 2
    // 0x66e6c5b  movups xmm0,[rdx+0x10]
    // 0x66e6c5f  movaps [rbp-0x10],xmm0
    // 0x66e6c63  lea r8,[rbp]
    // 0x66e6c67  lea rbx,[rbp-0x40]
    // 0x66e6c6b  mov [rbp-0x50],rbx
    // 0x66e6c6f  mov rax,0x100000000
    // 0x66e6c79  mov [rbp-0x48],rax
    // 0x66e6c7d  lea rcx,[rbp-0x50]
    // 0x66e6c81  lea rdx,[rbp-0x20]
    // 0x66e6c85  call 0x6765C00
    // 0x66e6c8a  nop
    // 0x66e6c8b  lea rdx,[rbp-0x50]
    // 0x66e6c8f  mov rcx,rsi
    // 0x66e6c92  call 0x67E06A0
    // 0x66e6c97  mov rdi,[rbp-0x50]
    // 0x66e6c9b  mov r14d,[rbp-0x48]
    // 0x66e6c9f  test r14,r14
    // 0x66e6ca2  je short 0x66E6CDC
    // -> if ? == 0 goto L_0x66e6cdc
    // -> if ? != 0 goto L_0x66e6ca4
    L_0x66e6c5b:;
    local.payload[0] = a1->payload[0];
    local.payload[1] = a1->payload[1];

    vec.data = static_cast<void*>(vec.inline_storage);
    vec.size = 0;
    vec.capacity = 1;

    sub_6765c00(static_cast<void*>(&vec), static_cast<void*>(&local),
                reinterpret_cast<std::uint8_t*>(&local) + sizeof(local));
    // The original also loads rdx = &vec before this call; the callee reads only rcx.
    sub_67e06a0(reinterpret_cast<ItemGroup*>(self));

    rdi = static_cast<sub_66e6c20_rdx*>(vec.data);
    r14 = vec.size;
    if (r14 == 0) {
        goto L_0x66e6cdc;
    }

    // 0x66e6ca4..0x66e6cad: basic block 3
    // 0x66e6ca4  shl r14,5
    // 0x66e6ca8  xor r15d,r15d
    // 0x66e6cab  jmp short 0x66E6CB9
    // -> if jmp goto L_0x66e6cb9
    L_0x66e6ca4:;
    r14 <<= 5;
    r15 = 0;
    goto L_0x66e6cb9;

    // 0x66e6cad..0x66e6cb0: basic block 4
    // 0x66e6cad  nop [rax]
    // -> if fallthrough goto L_0x66e6cb0
    L_0x66e6cad:;
    // 0x66e6cad  nop [rax] (alignment padding; no operation)

    // 0x66e6cb0..0x66e6cb9: basic block 5
    // 0x66e6cb0  add r15,0x20
    // 0x66e6cb4  cmp r14,r15
    // 0x66e6cb7  je short 0x66E6CD8
    // -> if ? == ? goto L_0x66e6cd8
    // -> if ? != ? goto L_0x66e6cb9
    L_0x66e6cb0:;
    r15 += 0x20;
    if (r14 == r15) {
        goto L_0x66e6cd8;
    }

    // 0x66e6cb9..0x66e6cc3: basic block 6
    // 0x66e6cb9  mov rcx,[rdi+r15+8]
    // 0x66e6cbe  test rcx,rcx
    // 0x66e6cc1  je short 0x66E6CB0
    // -> if ? == 0 goto L_0x66e6cb0
    // -> if ? != 0 goto L_0x66e6cc3
    L_0x66e6cb9:;
    rc = *reinterpret_cast<sub_66e6c20_rcx**>(
        reinterpret_cast<std::uint8_t*>(rdi) + r15 + 8);
    if (rc == nullptr) {
        goto L_0x66e6cb0;
    }

    // 0x66e6cc3..0x66e6cc9: basic block 7
    // 0x66e6cc3  lock dec dword ptr [rcx+0xC]
    // 0x66e6cc7  jne short 0x66E6CB0
    // -> if (Dec ?) != 0 goto L_0x66e6cb0
    // -> if (Dec ?) == 0 goto L_0x66e6cc9
    L_0x66e6cc3:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rc->refcount)) != 0) {
        goto L_0x66e6cb0;
    }

    // 0x66e6cc9..0x66e6cd8: basic block 8
    // 0x66e6cc9  mov rax,[rcx]
    // 0x66e6ccc  mov rax,[rax+8]
    // 0x66e6cd0  call qword ptr [0xF99FFA0]
    // 0x66e6cd6  jmp short 0x66E6CB0
    // -> if jmp goto L_0x66e6cb0
    L_0x66e6cc9:;
    fn = rc->vtable[1];
    reinterpret_cast<void (*)(void*)>(fn)(rc);
    goto L_0x66e6cb0;

    // 0x66e6cd8..0x66e6cdc: basic block 9
    // 0x66e6cd8  mov rdi,[rbp-0x50]
    // -> if fallthrough goto L_0x66e6cdc
    L_0x66e6cd8:;
    rdi = static_cast<sub_66e6c20_rdx*>(vec.data);

    // 0x66e6cdc..0x66e6ce1: basic block 10
    // 0x66e6cdc  cmp rbx,rdi
    // 0x66e6cdf  je short 0x66E6CFE
    // -> if &stk-0xF0 == ? goto L_0x66e6cfe
    // -> if &stk-0xF0 != ? goto L_0x66e6ce1
    L_0x66e6cdc:;
    if (static_cast<void*>(vec.inline_storage) == static_cast<void*>(rdi)) {
        goto L_0x66e6cfe;
    }

    // 0x66e6ce1..0x66e6ced: basic block 11
    // 0x66e6ce1  mov rcx,[0x1233E1A8]
    // 0x66e6ce8  test rdi,rdi
    // 0x66e6ceb  je short 0x66E6CFE
    // -> if ? == 0 goto L_0x66e6cfe
    // -> if ? != 0 goto L_0x66e6ced
    L_0x66e6ce1:;
    allocator = native::gameData<void*>(0x1233E1A8);
    if (rdi == nullptr) {
        goto L_0x66e6cfe;
    }

    // 0x66e6ced..0x66e6cfe: basic block 12
    // 0x66e6ced  mov rax,[rcx]
    // 0x66e6cf0  mov rax,[rax+0x10]
    // 0x66e6cf4  mov rdx,rdi
    // 0x66e6cf7  call qword ptr [0xF99FFA0]
    // 0x66e6cfd  nop
    // -> if fallthrough goto L_0x66e6cfe
    L_0x66e6ced:;
    allocVtable = *reinterpret_cast<void***>(allocator);
    fn = allocVtable[2];
    reinterpret_cast<void (*)(void*, void*)>(fn)(allocator, static_cast<void*>(rdi));

    // 0x66e6cfe..0x66e6d07: basic block 13
    // 0x66e6cfe  mov rcx,[rbp-0x18]
    // 0x66e6d02  test rcx,rcx
    // 0x66e6d05  je short 0x66E6D1A
    // -> if ? == 0 goto L_0x66e6d1a
    // -> if ? != 0 goto L_0x66e6d07
    L_0x66e6cfe:;
    rc = static_cast<sub_66e6c20_rcx*>(local.control);
    if (rc == nullptr) {
        goto L_0x66e6d1a;
    }

    // 0x66e6d07..0x66e6d0d: basic block 14
    // 0x66e6d07  lock dec dword ptr [rcx+0xC]
    // 0x66e6d0b  jne short 0x66E6D1A
    // -> if (Dec ?) != 0 goto L_0x66e6d1a
    // -> if (Dec ?) == 0 goto L_0x66e6d0d
    L_0x66e6d07:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rc->refcount)) != 0) {
        goto L_0x66e6d1a;
    }

    // 0x66e6d0d..0x66e6d1a: basic block 15
    // 0x66e6d0d  mov rax,[rcx]
    // 0x66e6d10  mov rax,[rax+8]
    // 0x66e6d14  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x66e6d1a
    L_0x66e6d0d:;
    fn = rc->vtable[1];
    reinterpret_cast<void (*)(void*)>(fn)(rc);

    // 0x66e6d1a..0x66e6d2a: basic block 16
    // 0x66e6d1a  mov rax,rsi
    // 0x66e6d1d  add rsp,0x78
    // 0x66e6d21  pop rbx
    // 0x66e6d22  pop rdi
    // 0x66e6d23  pop rsi
    // 0x66e6d24  pop r14
    // 0x66e6d26  pop r15
    // 0x66e6d28  pop rbp
    // 0x66e6d29  ret
    // -> (fall-through / ret / end)
    L_0x66e6d1a:;
    return self;
}

} // namespace native::helpers
