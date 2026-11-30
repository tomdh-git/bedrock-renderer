// LIFT 0x663a1a0 size 0x1e8 1.26.62.01 sub_663a1a0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_663a1a0.h"
#include "client/features/render/native/helpers/sub_675a9e0.h"
#include "client/features/render/native/helpers/sub_abd50.h"
#include "client/features/render/native/helpers/sub_5f6920.h"
#include "client/features/render/native/helpers/sub_e935700.h"
// Forward declare sub_e935700 since it's in namespace native, not native::helpers
namespace native {
void* sub_e935700(void* a0);
}

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_663a1a0, "sub_663a1a0", 0x663a1a0, sub_663a1a0, nullptr);

// Verbatim call instructions from the disassembly of [0x663a1a0, 0x663a388) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x663a1fe  call 0x675A9E0
0x663a21e  call qword ptr [0xF99FFA0]
0x663a27f  call 0x675A9E0
0x663a294  call 0xABD50
0x663a2a9  call 0x5F6920
0x663a2c9  call qword ptr [0xF99FFA0]
0x663a30f  call qword ptr [0xF99FFA0]
0x663a346  call 0xE935700
0x663a363  call 0x9BC830
0x663a381  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x663a1a0, 0x663a388) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

using ::native::gameData;
using ::native::imageBase;

void sub_663a1a0(void* self, const sub_663a1a0_rdx* range) {
    // Stack frame layout matching the assembly:
    // rbp = rsp + 0x80 after sub rsp, 0xA0
    // [rbp-0x18] = allocatedObject (r12)
    // [rbp-0x10] = self
    // [rbp-8] = iterBegin (output of first sub_675a9e0)
    // [rbp+0] = iterEnd (output of first sub_675a9e0)
    // [rbp+8] = iterEnd copy / loop bound
    // [rbp+10] = allocatedObject copy
    // [rbp+18] = unwind cookie (-1)
    // [rbp-0x50] = temporary buffer for sub_5f6920

    const auto* rcx_obj = static_cast<const sub_663a1a0_rcx*>(self);
    const auto* rdx_obj = range;

    // Local variables (declare all at function start to avoid goto initialization issues)
    std::uint64_t iterBegin = 0;
    std::uint64_t iterEnd = 0;
    std::uint64_t allocatedObject = 0;
    std::uint64_t count = 0;
    std::uint64_t count2 = 0;
    uintptr_t abd50_result = 0;
    void* tempBuffer = nullptr;  // [rbp-0x50] area
    void* vtable_663a1a0 = nullptr;
    sub_663a1a0_rax* obj = nullptr;

    // 0x663a1a0..0x663a231: basic block 0
    // 0x663a1a0  push rbp
    // 0x663a1a1  push r15
    // 0x663a1a3  push r14
    // 0x663a1a5  push r12
    // 0x663a1a7  push rsi
    // 0x663a1a8  push rdi
    // 0x663a1a9  push rbx
    // 0x663a1aa  sub rsp,0xA0
    // 0x663a1b1  lea rbp,[rsp+0x80]
    // 0x663a1b9  mov qword ptr [rbp+0x18],0xFFFFFFFFFFFFFFFE
    // 0x663a1c1  mov r8,rdx
    // 0x663a1c4  mov rdi,rcx
    // 0x663a1c7  mov [rbp-0x10],rcx
    // 0x663a1cb  lea rbx,[rbp-8]
    // 0x663a1cf  xorps xmm0,xmm0
    // 0x663a1d2  movups [rbp-8],xmm0
    // 0x663a1d6  mov qword ptr [rbp+8],0
    // 0x663a1de  mov rdx,[rdx+8]
    // 0x663a1e2  sub rdx,[r8]
    // 0x663a1e5  lea r9,[r8+8]
    // 0x663a1e9  sar rdx,4
    // 0x663a1ed  mov r15,0xAAAAAAAAAAAAAAAB
    // 0x663a1f7  imul rdx,r15
    // 0x663a1fb  mov rcx,rbx
    // 0x663a1fe  call 0x675A9E0
    // 0x663a203  mov qword ptr [rbp-0x18],0
    // 0x663a20b  mov rcx,[0x1233E1A8]
    // 0x663a212  mov rax,[rcx]
    // 0x663a215  mov rax,[rax+8]
    // 0x663a219  mov edx,0x28
    // 0x663a21e  call qword ptr [0xF99FFA0]
    // 0x663a224  nop
    // 0x663a225  mov r12,rax
    // 0x663a228  test rax,rax
    // 0x663a22b  je 0x663A35E
    // -> if ret@663a21e == 0 goto L_0x663a35e
    // -> if ret@663a21e != 0 goto L_0x663a231
    L_0x663a1a0:;

    // Compute element count: (rangeEnd - rangeBegin) / 16
    count = (rdx_obj->rangeEnd - rdx_obj->rangeBegin) >> 4;

    // First call to sub_675a9e0: initializes iterator range at [rbp-8], [rbp]
    // rcx = &[rbp-8] (rbx), rdx = count, r8 = &rangeEnd (r9), r9 = rbp
    // Signature: uint64_t sub_675a9e0(void* self, uint64_t count, void* src_ptr, void* dst_ptr)
    native::helpers::sub_675a9e0(&iterBegin, count, const_cast<std::uint64_t*>(&rdx_obj->rangeEnd), &iterEnd);
    // After call: [rbp-8] = iterBegin, [rbp] = iterEnd

    // [rbp-0x18] = 0 (allocatedObject = 0)
    allocatedObject = 0;

    // Allocate 0x28 bytes via global allocator vtable
    // rcx = [0x1233E1A8] -> vtable -> slot 1 (offset 8)
    // call qword ptr [0xF99FFA0] with rcx=vtable, edx=0x28
    // [0xF99FFA0] is sub_eea6040 thunk: jmp [rax] where rax = rcx (vtable), so calls vtable[1](vtable, 0x28)
    void** allocator_vtable = gameData<void**>(0x1233E1A8);
    void* allocator_ctx = allocator_vtable[0];
    using AllocFn = void* (*)(void*, std::uint32_t);
    AllocFn alloc_fn = reinterpret_cast<AllocFn>(allocator_vtable[1]);
    allocatedObject = reinterpret_cast<std::uint64_t>(alloc_fn(allocator_ctx, 0x28));

    if (allocatedObject == 0) {
        goto L_0x663a35e;
    }

    // 0x663a231..0x663a2a2: basic block 1
    // 0x663a231  lea rax,[0xF2BECD0]
    // 0x663a238  mov [r12],rax
    // 0x663a23c  mov rax,[rbp-0x10]
    // 0x663a240  mov [r12+8],rax
    // 0x663a245  mov rcx,r12
    // 0x663a248  add rcx,0x10
    // 0x663a24c  xorps xmm0,xmm0
    // 0x663a24f  movups [r12+0x10],xmm0
    // 0x663a255  mov qword ptr [r12+0x20],0
    // 0x663a25e  lea r9,[rbp]
    // 0x663a262  mov rsi,[rbp-8]
    // 0x663a266  mov r14,[rbp]
    // 0x663a26a  mov rdx,r14
    // 0x663a26d  sub rdx,rsi
    // 0x663a270  sar rdx,4
    // 0x663a274  imul rdx,r15
    // 0x663a278  mov r8,rbx
    // 0x663a27b  mov [rbp+0x10],r12
    // 0x663a27f  call 0x675A9E0
    // 0x663a284  nop
    // 0x663a285  mov rbx,[rbp+0x10]
    // 0x663a289  mov [rbp-0x18],rbx
    // 0x663a28d  mov rcx,[rdi+0x158]
    // 0x663a294  call 0xABD50
    // 0x663a299  nop
    // 0x663a29a  mov rcx,rbx
    // 0x663a29d  test rax,rax
    // 0x663a2a0  je short 0x663A2B8
    // -> if ret@663a294 == 0 goto L_0x663a2b8
    // -> if ret@663a294 != 0 goto L_0x663a2a2
    L_0x663a231:;

    // Initialize allocated object (r12 = allocatedObject)
    obj = reinterpret_cast<sub_663a1a0_rax*>(allocatedObject);
    vtable_663a1a0 = reinterpret_cast<void*>(imageBase() + 0xF2BECD0);
    obj->vtable = vtable_663a1a0;
    obj->allocatorFn = self;  // [r12+8] = self
    obj->padding[0] = 0;
    obj->padding[1] = 0;
    obj->destructorFn = nullptr;

    // Second call to sub_675a9e0: processes the iterator range
    // rcx = allocatedObject + 0x10, rdx = count2, r8 = &iterBegin (rbx), r9 = rbp
    count2 = (iterEnd - iterBegin) >> 4;
    native::helpers::sub_675a9e0(reinterpret_cast<void*>(allocatedObject + 0x10), count2, &iterBegin, reinterpret_cast<void*>(&iterEnd));
    // After call, rbx = allocatedObject (from [rbp+0x10])
    // mov rbx,[rbp+0x10] -> rbx = allocatedObject
    // mov [rbp-0x18],rbx -> [rbp-0x18] = allocatedObject
    // allocatedObject already in variable

    // Call sub_abd50 with self->frameBuilderComponent
    // Returns uintptr_t in rax
    abd50_result = native::helpers::sub_abd50(reinterpret_cast<void*>(rcx_obj->frameBuilderComponent));

    if (abd50_result == 0) {
        goto L_0x663a2b8;
    } else {
        goto L_0x663a2a2;
    }

    // 0x663a2a2..0x663a2b8: basic block 2
    // 0x663a2a2  lea rdx,[rbp-0x50]
    // 0x663a2a6  mov rcx,rax
    // 0x663a2a9  call 0x5F6920
    // 0x663a2ae  nop
    // 0x663a2af  mov rcx,[rbp-0x18]
    // 0x663a2b3  test rcx,rcx
    // 0x663a2b6  je short 0x663A2D7
    // -> if ? == 0 goto L_0x663a2d7
    // -> if ? != 0 goto L_0x663a2b8
    L_0x663a2a2:;
    // sub_5f6920 called with rcx = rax (return from sub_abd50), rdx = &[rbp-0x50]
    // Signature: uintptr_t sub_5f6920(void* self, void* a1)
    tempBuffer = _alloca(0x50);  // [rbp-0x50] - 80 bytes
    native::helpers::sub_5f6920(reinterpret_cast<void*>(abd50_result), tempBuffer);
    // Then rcx = [rbp-0x18] (allocatedObject), test, jz to L_0x663a2d7
    if (allocatedObject == 0) {
        goto L_0x663a2d7;
    } else {
        goto L_0x663a2b8;
    }

    // 0x663a2b8..0x663a2d7: basic block 3
    // 0x663a2b8  lea rax,[rbp-0x50]
    // 0x663a2bc  cmp rcx,rax
    // 0x663a2bf  setne dl
    // 0x663a2c2  mov rax,[rcx]
    // 0x663a2c5  mov rax,[rax+0x20]
    // 0x663a2c9  call qword ptr [0xF99FFA0]
    // 0x663a2cf  mov qword ptr [rbp-0x18],0
    // -> if fallthrough goto L_0x663a2d7
    L_0x663a2b8:;
    // If sub_abd50 returned 0, or after block 2 with allocatedObject != 0:
    // Compare rcx (allocatedObject) with &[rbp-0x50] (tempBuffer)
    // setne dl -> dl = 1 if different (not used further in this block)
    // rax = [rcx] (vtable), rax = [rax+0x20] (vtable slot 4)
    // call [0xF99FFA0] with rcx=allocatedObject, rax=vtable slot 4 -> destructor
    // [rbp-0x18] = 0
    if (allocatedObject != 0) {
        auto* obj2 = reinterpret_cast<sub_663a1a0_rax*>(allocatedObject);
        void* vtable2 = obj2->vtable;
        void* destructorFn = *reinterpret_cast<void**>(static_cast<char*>(vtable2) + 0x20);
        using DestructorFn = void (*)(void*);
        DestructorFn dtor = reinterpret_cast<DestructorFn>(destructorFn);
        // The call is: call qword ptr [0xF99FFA0] with rcx=allocatedObject
        // The thunk calls [rcx+0x20] with rcx=allocatedObject
        dtor(reinterpret_cast<void*>(allocatedObject));
    }
    allocatedObject = 0;

    // 0x663a2d7..0x663a2dc: basic block 4
    // 0x663a2d7  test rsi,rsi
    // 0x663a2da  je short 0x663A34C
    // -> if ? == 0 goto L_0x663a34c
    // -> if ? != 0 goto L_0x663a2dc
    L_0x663a2d7:;
    // test rsi (iterBegin), jz to cleanup/return (L_0x663a34c)
    if (iterBegin == 0) {
        goto L_0x663a34c;
    }

    // Main loop: iterate from iterBegin to iterEnd in steps of 0x30
    // 0x663a2dc..0x663a317: loop blocks
    while (true) {
        // 0x663a2dc..0x663a2e1: basic block 5
        // 0x663a2dc  cmp rsi,r14
        // 0x663a2df  jne short 0x663A2F9
        // -> if ? != ? goto L_0x663a2f9
        // -> if ? == ? goto L_0x663a2e1
        L_0x663a2dc:;
        if (iterBegin != iterEnd) {
            goto L_0x663a2f9;
        } else {
            goto L_0x663a2e1;
        }

        // 0x663a2e1..0x663a2e3: basic block 6
        // 0x663a2e1  jmp short 0x663A31B
        // -> if jmp goto L_0x663a31b
        L_0x663a2e1:;
        goto L_0x663a31b;

        // 0x663a2e3..0x663a2f0: basic block 7
        // 0x663a2e3  nop [rax+rax]
        // -> if fallthrough goto L_0x663a2f0
        L_0x663a2e3:;

        // 0x663a2f0..0x663a2f9: basic block 8
        // 0x663a2f0  add rsi,0x30
        // 0x663a2f4  cmp rsi,r14
        // 0x663a2f7  je short 0x663A317
        // -> if ? == ? goto L_0x663a317
        // -> if ? != ? goto L_0x663a2f9
        L_0x663a2f0:;
        iterBegin += 0x30;
        if (iterBegin == iterEnd) {
            goto L_0x663a317;
        }
        // fallthrough to L_0x663a2f9

        // 0x663a2f9..0x663a302: basic block 9
        // 0x663a2f9  mov rcx,[rsi+8]
        // 0x663a2fd  test rcx,rcx
        // 0x663a300  je short 0x663A2F0
        // -> if ? == 0 goto L_0x663a2f0
        // -> if ? != 0 goto L_0x663a302
        L_0x663a2f9:;
        {
            const auto* elem = reinterpret_cast<const sub_663a1a0_rsi*>(iterBegin);
            std::uint64_t refCountedPtr = elem->refCountedPtr;
            if (refCountedPtr == 0) {
                goto L_0x663a2f0;
            }
            // fallthrough to L_0x663a302 with rcx = refCountedPtr
            // Process refcount
            L_0x663a302:;
            // 0x663a302..0x663a308: basic block 10
            // 0x663a302  lock dec dword ptr [rcx+0xC]
            // 0x663a306  jne short 0x663A2F0
            // -> if (Dec ?, ?) != 0 goto L_0x663a2f0
            // -> if (Dec ?, ?) == 0 goto L_0x663a308
            std::uint32_t* refCount = reinterpret_cast<std::uint32_t*>(refCountedPtr + 0xC);
            std::uint32_t newCount = _InterlockedDecrement(refCount);
            if (newCount != 0) {
                goto L_0x663a2f0;
            }
            // fallthrough to L_0x663a308

            // 0x663a308..0x663a317: basic block 11
            // 0x663a308  mov rax,[rcx]
            // 0x663a30b  mov rax,[rax+8]
            // 0x663a30f  call qword ptr [0xF99FFA0]
            // 0x663a315  jmp short 0x663A2F0
            // -> if jmp goto L_0x663a2f0
            L_0x663a308:;
            {
                void* objPtr = reinterpret_cast<void*>(refCountedPtr);
                void* vtable3 = *reinterpret_cast<void**>(objPtr);
                void* destructorFn2 = *reinterpret_cast<void**>(static_cast<char*>(vtable3) + 8);
                using DestructorFn2 = void (*)(void*);
                DestructorFn2 dtor2 = reinterpret_cast<DestructorFn2>(destructorFn2);
                dtor2(objPtr);
            }
            goto L_0x663a2f0;
        }
        // End of loop iteration - continues at L_0x663a2dc

        // 0x663a317..0x663a31b: basic block 12
        // 0x663a317  mov rsi,[rbp-8]
        // -> if fallthrough goto L_0x663a31b
        L_0x663a317:;
        // rsi = iterBegin (reset to start), fallthrough
        iterBegin = iterBegin;  // [rbp-8] is iterBegin
        // fallthrough to L_0x663a31b
    }

    // 0x663a31b..0x663a32b: basic block 13
    // 0x663a31b  mov rdx,[rbp+8]
    // 0x663a31f  sub rdx,rsi
    // 0x663a322  cmp rdx,0x1000
    // 0x663a329  jb short 0x663A343
    // -> if ? <u 0x1000 goto L_0x663a343
    // -> if ? >=u 0x1000 goto L_0x663a32b
    L_0x663a31b:;
    {
        std::uint64_t iterEndCopy = iterEnd;  // [rbp+8]
        std::uint64_t diff = iterEndCopy - iterBegin;
        if (diff < 0x1000) {
            goto L_0x663a343;
        } else {
            goto L_0x663a32b;
        }
    }

    // 0x663a32b..0x663a33c: basic block 14
    // 0x663a32b  mov rax,[rsi-8]
    // 0x663a32f  sub rsi,rax
    // 0x663a332  add rsi,0xFFFFFFFFFFFFFFF8
    // 0x663a336  cmp rsi,0x20
    // 0x663a33a  jae short 0x663A36E
    // -> if ? >=u 0x20 goto L_0x663a36e
    // -> if ? <u 0x20 goto L_0x663a33c
    L_0x663a32b:;
    {
        std::uint64_t header = *reinterpret_cast<std::uint64_t*>(iterBegin - 8);
        std::uint64_t newRsi = iterBegin - header - 8;
        if (newRsi >= 0x20) {
            goto L_0x663a36e;
        } else {
            iterBegin = newRsi;
            goto L_0x663a33c;
        }
    }

    // 0x663a33c..0x663a343: basic block 15
    // 0x663a33c  add rdx,0x27
    // 0x663a340  mov rsi,rax
    // -> if fallthrough goto L_0x663a343
    L_0x663a33c:;
    // rdx += 0x27, rsi = rax (header), fallthrough
    iterBegin = *reinterpret_cast<std::uint64_t*>(iterBegin - 8);  // rax = header
    goto L_0x663a343;

    // 0x663a343..0x663a34c: basic block 16
    // 0x663a343  mov rcx,rsi
    // 0x663a346  call 0xE935700
    // 0x663a34b  nop
    // -> if fallthrough goto L_0x663a34c
    L_0x663a343:;
    // call sub_e935700 with rcx = rsi (iterBegin)
    native::sub_e935700(reinterpret_cast<void*>(iterBegin));
    goto L_0x663a34c;

    // 0x663a34c..0x663a35e: basic block 17
    // 0x663a34c  add rsp,0xA0
    // 0x663a353  pop rbx
    // 0x663a354  pop rdi
    // 0x663a355  pop rsi
    // 0x663a356  pop r12
    // 0x663a358  pop r14
    // 0x663a35a  pop r15
    // 0x663a35c  pop rbp
    // 0x663a35d  ret
    // -> (fall-through / ret / end)
    L_0x663a34c:;
    return;

    // 0x663a35e..0x663a36e: basic block 18
    // 0x663a35e  mov ecx,0x28
    // 0x663a363  call 0x9BC830
    // 0x663a368  nop
    // 0x663a369  jmp 0x663A231
    // -> if jmp goto L_0x663a231
    L_0x663a35e:;
    // Allocation failed: call sub_9bc830(0x28) -> fallback allocator
    // jmp back to L_0x663a231 to retry
    allocatedObject = reinterpret_cast<std::uint64_t>(sub_9bc830(0x28));
    if (allocatedObject != 0) {
        goto L_0x663a231;
    }
    // If still zero, would loop forever but assembly just jmps back
    goto L_0x663a231;

    // 0x663a36e..0x663a388: basic block 19
    // 0x663a36e  mov qword ptr [rsp+0x20],0
    // 0x663a377  xor ecx,ecx
    // 0x663a379  xor edx,edx
    // 0x663a37b  xor r8d,r8d
    // 0x663a37e  xor r9d,r9d
    // 0x663a381  call qword ptr [0xF9A8C78]
    // 0x663a387  int3
    // -> (fall-through / ret / end)
    L_0x663a36e:;
    // Error handler: call [0xF9A8C78] with all zero args, then int3
    using ErrorHandlerFn = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
    ErrorHandlerFn handler = gameData<ErrorHandlerFn>(0xF9A8C78);
    handler(0, 0, 0, 0);
    __debugbreak();  // int3

    // UNREACHABLE - the function returns at L_0x663a34c or int3 at L_0x663a36e
    __assume(false);
}

} // namespace native::helpers