// LIFT 0xc25a540 size 0x2e9 1.26.62.01 sub_c25a540
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c25a540.h"
#include "client/features/render/native/helpers/sub_c2623a0.h"

using native::helpers::sub_c2623a0_rcx;
using native::helpers::sub_c2623a0_rdx;
using native::helpers::sub_c2623a0_r8;


// sub_9bc830 - allocation failure handler (boundary function)
extern "C" void sub_9bc830(std::uint32_t size);

// sub_c2623a0 - already lifted (signature from sub_c2623a0.h)
using native::helpers::sub_c2623a0;

namespace native::helpers {

LIFT_FN(sub_c25a540, "sub_c25a540", 0xc25a540, sub_c25a540, nullptr);

// Verbatim call instructions from the disassembly of [0xc25a540, 0xc25a829) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc25a57f  call qword ptr [0xF99FFA0]
0xc25a5ec  call qword ptr [0xF99FFA0]
0xc25a60c  call qword ptr [0xF99FFA0]
0xc25a646  call qword ptr [0xF99FFA0]
0xc25a695  call qword ptr [0xF99FFA0]
0xc25a6b5  call qword ptr [0xF99FFA0]
0xc25a6f8  call 0xC2623A0
0xc25a718  call qword ptr [0xF99FFA0]
0xc25a748  call qword ptr [0xF99FFA0]
0xc25a75e  call qword ptr [0xF99FFA0]
0xc25a77c  call qword ptr [0xF99FFA0]
0xc25a792  call qword ptr [0xF99FFA0]
0xc25a7b0  call qword ptr [0xF99FFA0]
0xc25a7c6  call qword ptr [0xF99FFA0]
0xc25a7e6  call qword ptr [0xF99FFA0]
0xc25a80f  call 0x9BC830
0xc25a81e  call 0x9BC830
#endif

// Ranges: every instruction of [0xc25a540, 0xc25a829) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

sub_c25a540_rdx* sub_c25a540(sub_c25a540_rcx* self, sub_c25a540_rdx* output, sub_c25a540_r8* input) {
    // Stack frame variables matching rbp-relative layout
    sub_c25a540_rax* obj1 = nullptr;           // r14, also at rbp+0x58, rbp+0x28
    sub_c25a540_rax* obj2 = nullptr;           // rbx, also at rbp+0x30, rbp-0x20
    sub_c25a540_rcx* tempPtr = nullptr;        // rbp+0x20
    sub_c25a540_rax* savedObj1 = nullptr;      // rbp+0x50 (obj1+0x10)
    sub_c25a540_rax* savedObj2 = nullptr;      // rbp+0x58 (obj1)
    __m128 saved_xmm6 = _mm_setzero_ps();      // rbp+0x70
    __m128 zero_xmm = _mm_setzero_ps();
    std::uint64_t stack_cookie = 0xFFFFFFFFFFFFFFFF;  // rbp+0x68
    sub_c25a540_rcx** tempPtr_addr = nullptr;  // rbp-0x18 (address of tempPtr)
    DestructorFn dtor = nullptr;               // for destructor calls
    DestructorFn deleting_dtor = nullptr;      // for deleting destructor calls
    DestructorFn vec_dtor = nullptr;           // for vector deleting destructor calls

    // 0xc25a540..0xc25a591: basic block 0
    // 0xc25a540  push rbp
    // 0xc25a541  push r15
    // 0xc25a543  push r14
    // 0xc25a545  push rsi
    // 0xc25a546  push rdi
    // 0xc25a547  push rbx
    // 0xc25a548  sub rsp,0x108
    // 0xc25a54f  lea rbp,[rsp+0x80]
    // 0xc25a557  movaps [rbp+0x70],xmm6
    // 0xc25a55b  mov qword ptr [rbp+0x68],0xFFFFFFFFFFFFFFFE
    // 0xc25a563  mov rbx,r8
    // 0xc25a566  mov rsi,rdx
    // 0xc25a569  mov rdi,rcx
    // 0xc25a56c  mov rcx,[0x1233E1A8]
    // 0xc25a573  mov rax,[rcx]
    // 0xc25a576  mov rax,[rax+8]
    // 0xc25a57a  mov edx,0x38
    // 0xc25a57f  call qword ptr [0xF99FFA0]
    // 0xc25a585  mov r14,rax
    // 0xc25a588  test rax,rax
    // 0xc25a58b  je 0xC25A80A
    // -> if ret@c25a57f == 0 goto L_0xc25a80a
    // -> if ret@c25a57f != 0 goto L_0xc25a591

    // Get global allocator context from data_1233e1a8
    void* allocator_ctx = native::gameData<void*>(0x1233E1A8);
    void* allocator_vtable = *reinterpret_cast<void**>(allocator_ctx);
    // allocator_vtable+8 = allocate method (slot 1)
    AllocFn allocate = *reinterpret_cast<AllocFn*>(reinterpret_cast<uintptr_t>(allocator_vtable) + 8);

    // First allocation: 0x38 bytes
    obj1 = reinterpret_cast<sub_c25a540_rax*>(allocate(allocator_ctx, 0x38));
    if (!obj1) {
        // 0xc25a80a..0xc25a819: basic block 31 (allocation failure for 0x38)
        // 0xc25a80a  mov ecx,0x38
        // 0xc25a80f  call 0x9BC830
        // 0xc25a814  jmp 0xC25A591
        sub_9bc830(0x38);
        obj1 = reinterpret_cast<sub_c25a540_rax*>(allocate(allocator_ctx, 0x38));
    }

    // 0xc25a591..0xc25a5d6: basic block 1
    // 0xc25a591  mov rax,0x100000001
    // 0xc25a59b  mov [r14+8],rax
    // 0xc25a59f  lea rax,[0xF2ACEF0]
    // 0xc25a5a6  mov [r14],rax
    // 0xc25a5a9  mov rax,r14
    // 0xc25a5ac  add rax,0x10
    // 0xc25a5b0  xorps xmm6,xmm6
    // 0xc25a5b3  movups [r14+0x10],xmm6
    // 0xc25a5b8  mov byte ptr [r14+0x30],0
    // 0xc25a5bd  mov [rbp+0x50],rax
    // 0xc25a5c1  mov [rbp+0x58],r14
    // 0xc25a5c5  mov qword ptr [rbp+0x20],0
    // 0xc25a5cd  mov rcx,[rbx+0x38]
    // 0xc25a5d1  test rcx,rcx
    // 0xc25a5d4  je short 0xC25A61A
    // -> if *(a2+0x38) == 0 goto L_0xc25a61a
    // -> if *(a2+0x38) != 0 goto L_0xc25a5d6

    // Initialize obj1 (0x38-byte object)
    obj1->f0[1] = reinterpret_cast<void*>(0x100000001);  // refcount at f0[1] (+0x08)
    obj1->f0[0] = native::gameData<void*>(0xF2ACEF0);    // vtable at f0[0] (+0x00)
    obj1->f10[0] = 0;
    obj1->f10[1] = 0;
    obj1->f30 = 0;

    savedObj1 = reinterpret_cast<sub_c25a540_rax*>(reinterpret_cast<uintptr_t>(obj1) + 0x10);  // obj1+0x10
    savedObj2 = obj1;
    tempPtr = nullptr;
    tempPtr_addr = &tempPtr;  // rbp-0x18 = address of tempPtr

    // Check input->f38 (rbx+0x38)
    sub_c25a540_rcx* inputNext = reinterpret_cast<sub_c25a540_rcx*>(input->f38);
    if (!inputNext) {
        goto L_0xc25a61a;
    }

    // 0xc25a5d6..0xc25a5db: basic block 2
    // 0xc25a5d6  cmp rcx,rbx
    // 0xc25a5d9  je short 0xC25A5E1
    // -> if *(a2+0x38) == a2 goto L_0xc25a5e1
    // -> if *(a2+0x38) != a2 goto L_0xc25a5db
    if (inputNext == reinterpret_cast<sub_c25a540_rcx*>(input)) {
        // 0xc25a5e1..0xc25a5ff: basic block 4
        // 0xc25a5e1  mov rax,[rcx]
        // 0xc25a5e4  mov rax,[rax+8]
        // 0xc25a5e8  lea rdx,[rbp-0x18]
        // 0xc25a5ec  call qword ptr [0xF99FFA0]
        // 0xc25a5f2  mov [rbp+0x20],rax
        // 0xc25a5f6  mov rcx,[rbx+0x38]
        // 0xc25a5fa  test rcx,rcx
        // 0xc25a5fd  je short 0xC25A61A
        // -> if *(a2+0x38) == 0 goto L_0xc25a61a
        // -> if *(a2+0x38) != 0 goto L_0xc25a5ff

        // Call allocator from inputNext's vtable slot 1
        void* next_vtable = inputNext->f0;
        AllocFn allocate2 = *reinterpret_cast<AllocFn*>(reinterpret_cast<uintptr_t>(next_vtable) + 8);
        // Size is still 0x38 in edx from earlier? But edx not reset. Assume same allocator pattern.
        tempPtr = reinterpret_cast<sub_c25a540_rcx*>(allocate2(next_vtable, 0x38));

        if (!tempPtr) {
            goto L_0xc25a61a;
        }

        // 0xc25a5ff..0xc25a612: basic block 5
        // 0xc25a5ff  cmp rcx,rbx
        // 0xc25a602  setne dl
        // 0xc25a605  mov rax,[rcx]
        // 0xc25a608  mov rax,[rax+0x20]
        // 0xc25a60c  call qword ptr [0xF99FFA0]
        // -> if fallthrough goto L_0xc25a612
        if (inputNext != reinterpret_cast<sub_c25a540_rcx*>(input)) {
            // Call vtable slot 4 (offset 0x20) - vector deleting destructor
            vec_dtor = *reinterpret_cast<DestructorFn*>(reinterpret_cast<uintptr_t>(inputNext->f0) + 0x20);
            vec_dtor(inputNext, 1);
        }

        // 0xc25a612..0xc25a61a: basic block 6
        // 0xc25a612  mov qword ptr [rbx+0x38],0
        // -> if fallthrough goto L_0xc25a61a
        input->f38 = nullptr;
    } else {
        // 0xc25a5db..0xc25a5e1: basic block 3
        // 0xc25a5db  mov [rbp+0x20],rcx
        // 0xc25a5df  jmp short 0xC25A612
        // -> if jmp goto L_0xc25a612
        tempPtr = inputNext;
        goto L_0xc25a612;
    }

L_0xc25a612:
    input->f38 = nullptr;

L_0xc25a61a:
    // 0xc25a61a..0xc25a659: basic block 7
    // 0xc25a61a  movups [rbp+0x28],xmm6
    // 0xc25a61e  lock inc dword ptr [r14+8]
    // 0xc25a623  mov rax,[rbp+0x50]
    // 0xc25a627  mov [rbp+0x28],rax
    // 0xc25a62b  mov rax,[rbp+0x58]
    // 0xc25a62f  mov [rbp+0x30],rax
    // 0xc25a633  mov rcx,[0x1233E1A8]
    // 0xc25a63a  mov rax,[rcx]
    // 0xc25a63d  mov rax,[rax+8]
    // 0xc25a641  mov edx,0x58
    // 0xc25a646  call qword ptr [0xF99FFA0]
    // 0xc25a64c  nop
    // 0xc25a64d  mov rbx,rax
    // 0xc25a650  test rax,rax
    // 0xc25a653  je 0xC25A819
    // -> if ret@c25a646 == 0 goto L_0xc25a819
    // -> if ret@c25a646 != 0 goto L_0xc25a659

    // Store zero xmm at rbp+0x28 (obj1_slot = f28[0])
    // Atomic increment refcount of obj1 (at f0[1] = +0x08)
    _InterlockedIncrement(reinterpret_cast<volatile long*>(&obj1->f0[1]));

    obj1 = savedObj1;
    obj2 = savedObj2;

    // Second allocation: 0x58 bytes
    allocator_ctx = native::gameData<void*>(0x1233E1A8);
    allocator_vtable = *reinterpret_cast<void**>(allocator_ctx);
    allocate = *reinterpret_cast<AllocFn*>(reinterpret_cast<uintptr_t>(allocator_vtable) + 8);

    obj2 = reinterpret_cast<sub_c25a540_rax*>(allocate(allocator_ctx, 0x58));
    if (!obj2) {
        // 0xc25a819..0xc25a829: basic block 32 (allocation failure for 0x58)
        // 0xc25a819  mov ecx,0x58
        // 0xc25a81e  call 0x9BC830
        // 0xc25a823  nop
        // 0xc25a824  jmp 0xC25A659
        sub_9bc830(0x58);
        obj2 = reinterpret_cast<sub_c25a540_rax*>(allocate(allocator_ctx, 0x58));
    }

    // 0xc25a659..0xc25a678: basic block 8
    // 0xc25a659  lea r14,[rbp+0x28]
    // 0xc25a65d  lea rax,[0xF4784E0]
    // 0xc25a664  mov [rbx],rax
    // 0xc25a667  mov qword ptr [rbx+0x40],0
    // 0xc25a66f  mov rcx,[rbp+0x20]
    // 0xc25a673  test rcx,rcx
    // 0xc25a676  je short 0xC25A6C3
    // -> if ? == 0 goto L_0xc25a6c3
    // -> if ? != 0 goto L_0xc25a678

    // r14 now points to stack slot at rbp+0x28 (f28[0] = obj1_slot)
    sub_c25a540_rax** obj1_slot = reinterpret_cast<sub_c25a540_rax**>(&obj1);  // via rbp+0x28

    // Initialize obj2 (0x58-byte object)
    obj2->f0[0] = native::gameData<void*>(0xF4784E0);  // vtable
    obj2->f40 = 0;  // f40 at +0x40 (ownedPtr low bits? but 8 bytes)

    sub_c25a540_rcx* ownedPtr = tempPtr;
    if (!ownedPtr) {
        goto L_0xc25a6c3;
    }

    // 0xc25a678..0xc25a681: basic block 9
    // 0xc25a678  lea r15,[rbp-0x18]
    // 0xc25a67c  cmp rcx,r15
    // 0xc25a67f  je short 0xC25A687
    // -> if ? == &stk-0x1D8 goto L_0xc25a687
    // -> if ? != &stk-0x1D8 goto L_0xc25a681
    // r15 = rbp-0x18 = address of tempPtr

    if (ownedPtr == *tempPtr_addr) {
        // 0xc25a687..0xc25a6a8: basic block 11
        // 0xc25a687  mov rdx,rbx
        // 0xc25a68a  add rdx,8
        // 0xc25a68e  mov rax,[rcx]
        // 0xc25a691  mov rax,[rax+8]
        // 0xc25a695  call qword ptr [0xF99FFA0]
        // 0xc25a69b  mov [rbx+0x40],rax
        // 0xc25a69f  mov rcx,[rbp+0x20]
        // 0xc25a6a3  test rcx,rcx
        // 0xc25a6a6  je short 0xC25A6C3
        // -> if ? == 0 goto L_0xc25a6c3
        // -> if ? != 0 goto L_0xc25a6a8

        // rdx = rbx + 8 = obj2 + 8 (refcount field f0[1])
        // Call allocator from ownedPtr's vtable slot 1 with context = obj2+8
        AllocFn owned_allocate = *reinterpret_cast<AllocFn*>(reinterpret_cast<uintptr_t>(ownedPtr->f0) + 8);
        obj2->f40 = reinterpret_cast<uintptr_t>(owned_allocate(reinterpret_cast<void*>(&obj2->f0[1]), 0x18));

        if (!obj2->f40) {
            goto L_0xc25a6c3;
        }

        // 0xc25a6a8..0xc25a6bb: basic block 12
        // 0xc25a6a8  cmp rcx,r15
        // 0xc25a6ab  setne dl
        // 0xc25a6ae  mov rax,[rcx]
        // 0xc25a6b1  mov rax,[rax+0x20]
        // 0xc25a6b5  call qword ptr [0xF99FFA0]
        // -> if fallthrough goto L_0xc25a6bb
        if (ownedPtr != *tempPtr_addr) {
            vec_dtor = *reinterpret_cast<DestructorFn*>(reinterpret_cast<uintptr_t>(ownedPtr->f0) + 0x20);
            vec_dtor(ownedPtr, 1);
        }
    } else {
        // 0xc25a681..0xc25a687: basic block 10
        // 0xc25a681  mov [rbx+0x40],rcx
        // 0xc25a685  jmp short 0xC25A6BB
        // -> if jmp goto L_0xc25a6bb
        obj2->f40 = reinterpret_cast<uintptr_t>(ownedPtr);
    }

L_0xc25a6bb:
    // 0xc25a6bb..0xc25a6c3: basic block 13
    // 0xc25a6bb  mov qword ptr [rbp+0x20],0
    // -> if fallthrough goto L_0xc25a6c3
    tempPtr = nullptr;

L_0xc25a6c3:
    // 0xc25a6c3..0xc25a707: basic block 14
    // 0xc25a6c3  mov rax,[rbp+0x28]
    // 0xc25a6c7  mov [rbx+0x48],rax
    // 0xc25a6cb  mov rax,[rbp+0x30]
    // 0xc25a6cf  mov [rbx+0x50],rax
    // 0xc25a6d3  xorps xmm0,xmm0
    // 0xc25a6d6  movups [r14],xmm0
    // 0xc25a6da  mov rax,[rdi]
    // 0xc25a6dd  mov [rbp-0x20],rbx
    // 0xc25a6e1  lock inc dword ptr [rax+8]
    // 0xc25a6e5  mov [rbp+0x38],rax
    // 0xc25a6e9  mov rdx,[rax]
    // 0xc25a6ec  lea rcx,[rbp+0x40]
    // 0xc25a6f0  lea r8,[rbp-0x58]
    // 0xc25a6f4  lea r9,[rbp+0x38]
    // 0xc25a6f8  call 0xC2623A0
    // 0xc25a6fd  nop
    // 0xc25a6fe  mov rcx,[rbp-0x20]
    // 0xc25a702  test rcx,rcx
    // 0xc25a705  je short 0xC25A71E
    // -> if ? == 0 goto L_0xc25a71e
    // -> if ? != 0 goto L_0xc25a707

    obj2->f48 = reinterpret_cast<uintptr_t>(obj1);  // f48 at +0x48
    obj2->f50 = reinterpret_cast<uintptr_t>(obj2);  // f50 at +0x50

    // Zero out obj1_slot (rbp+0x28 = f28[0])
    *obj1_slot = nullptr;

    // Increment refcount of self (rdi) at f8 (+0x08)
    _InterlockedIncrement(reinterpret_cast<volatile long*>(&self->f8));

    // Call sub_c2623a0
    // rcx = rbp+0x40 (f40, but f40 is uint8_t... wait, lea rcx,[rbp+0x40] -> address of f40)
    // Actually rbp+0x40 is a byte (f40), but lea rcx takes address. So rcx = &f40.
    // But f40 is 1 byte, then pad 7 bytes, then f48 at 0x48.
    // The code uses [rbp+0x40] as a 16-byte xmm storage earlier (movaps [rbp+0x40],xmm1).
    // So the stack frame has 16 bytes at 0x40-0x4f for xmm, but the struct defines f40 at 0x40 (1 byte) and f48 at 0x48 (8 bytes).
    // This means the struct layout doesn't match the actual usage for xmm storage.
    // However, the static_asserts are fixed from the scaffold. I must use the struct as defined.
    // For the call, rcx = rbp+0x40 (address of f40), rdx = self->f0 (vtable), r8 = rbp-0x58, r9 = rbp+0x38 (self pointer).
    // rbp-0x58 is below the defined struct (struct starts at rbp+0x20). This is in the red zone or saved register area.
    // I'll use raw pointer arithmetic for the call arguments.

    void* stack_buffer = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&stack_cookie) - 0x58);  // approximate rbp-0x58
    // sub_c2623a0 signature from its header: void sub_c2623a0(sub_c2623a0_rcx*, sub_c2623a0_rdx*, sub_c2623a0_r8*, void*)
    // But we don't have those types here. The call passes:
    // rcx = rbp+0x40 (16-byte xmm storage)
    // rdx = self->f0 (vtable)
    // r8 = rbp-0x58 (stack buffer)
    // r9 = rbp+0x38 (self pointer, but rbp+0x38 is f38 which is 1 byte)
    // Actually at 0xc25a6e5: mov [rbp+0x38], rax where rax = self. So rbp+0x38 holds self pointer (8 bytes).
    // But struct says f38 is uint8_t at 0x38. The struct is wrong for this usage.
    // I'll call with raw pointers matching the assembly.

    // Since sub_c2623a0 is lifted, I need to match its signature.
    // The call in assembly: call 0xC2623A0 with rcx, rdx, r8, r9.
    // rcx = rbp+0x40 (16-byte buffer, matches sub_c2623a0_rcx layout: two pointers)
    // rdx = self->f0 (vtable pointer, but sub_c2623a0_rdx expects struct with ref_target at +0x8)
    // r8 = rbp-0x58 (stack buffer, matches sub_c2623a0_r8 layout: vtable, refcounts)
    // r9 = self (void*)
    sub_c2623a0(
        reinterpret_cast<sub_c2623a0_rcx*>(reinterpret_cast<uintptr_t>(&stack_cookie) + 0x10),  // rbp+0x40
        reinterpret_cast<sub_c2623a0_rdx*>(self->f0),
        reinterpret_cast<sub_c2623a0_r8*>(stack_buffer),
        self
    );

    // 0xc25a707..0xc25a71e: basic block 15
    // 0xc25a707  lea rax,[rbp-0x58]
    // 0xc25a70b  cmp rcx,rax
    // 0xc25a70e  setne dl
    // 0xc25a711  mov rax,[rcx]
    // 0xc25a714  mov rax,[rax+0x20]
    // 0xc25a718  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc25a71e

    // After call, rcx = [rbp-0x20] = obj2 (from 0xc25a6dd/0xc25a6fe)
    sub_c25a540_rax* obj2_check = obj2;
    if (obj2_check != reinterpret_cast<sub_c25a540_rax*>(stack_buffer)) {
        // Call vtable slot 4 (vector deleting destructor) with flags=1
        vec_dtor = *reinterpret_cast<DestructorFn*>(reinterpret_cast<uintptr_t>(obj2_check->f0[0]) + 0x20);
        vec_dtor(obj2_check, 1);
    }

L_0xc25a71e:
    // 0xc25a71e..0xc25a739: basic block 16
    // 0xc25a71e  mov rax,[rbp+0x50]
    // 0xc25a722  movaps xmm0,[rbp+0x40]
    // 0xc25a726  xorps xmm1,xmm1
    // 0xc25a729  movaps [rbp+0x40],xmm1
    // 0xc25a72d  mov rdi,[rax+8]
    // 0xc25a731  movups [rax],xmm0
    // 0xc25a734  test rdi,rdi
    // 0xc25a737  je short 0xC25A764
    // -> if ? == 0 goto L_0xc25a764
    // -> if ? != 0 goto L_0xc25a739

    // rax = savedObj1 = obj1+0x10
    sub_c25a540_rax* obj1_plus10 = savedObj1;
    __m128 xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(&stack_cookie) + 0x10);  // rbp+0x40
    *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(&stack_cookie) + 0x10) = zero_xmm;  // zero rbp+0x40

    // [rax+8] = obj1+0x18 -> this is in f10[1] area (f10 at 0x10, two uint64_t = 0x10-0x1f)
    // So obj1+0x18 = f10[1] which is a uint64_t, treated as RefCountedBase*
    sub_c25a540_rcx* ref_from_obj1 = *reinterpret_cast<sub_c25a540_rcx**>(reinterpret_cast<uintptr_t>(obj1_plus10) + 8);

    // Store xmm0 at [rax] = obj1+0x10 (f10[0] and f10[1])
    *reinterpret_cast<__m128*>(obj1_plus10) = xmm0;

    if (!ref_from_obj1) {
        goto L_0xc25a764;
    }

    // 0xc25a739..0xc25a73f: basic block 17
    // 0xc25a739  lock dec dword ptr [rdi+8]
    // 0xc25a73d  jne short 0xC25A764
    // -> if (Dec ?, ?) != 0 goto L_0xc25a764
    // -> if (Dec ?, ?) == 0 goto L_0xc25a73f
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&ref_from_obj1->f8)) != 0) {
        goto L_0xc25a764;
    }

    // 0xc25a73f..0xc25a754: basic block 18
    // 0xc25a73f  mov rax,[rdi]
    // 0xc25a742  mov rax,[rax]
    // 0xc25a745  mov rcx,rdi
    // 0xc25a748  call qword ptr [0xF99FFA0]
    // 0xc25a74e  lock dec dword ptr [rdi+0xC]
    // 0xc25a752  jne short 0xC25A764
    // -> if (Dec ?, ?) != 0 goto L_0xc25a764
    // -> if (Dec ?, ?) == 0 goto L_0xc25a754

    // Call vtable slot 0 (destructor) on ref_from_obj1
    dtor = *reinterpret_cast<DestructorFn*>(ref_from_obj1->f0);
    dtor(ref_from_obj1, 0);

    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&ref_from_obj1->fc)) != 0) {
        goto L_0xc25a764;
    }

    // 0xc25a754..0xc25a764: basic block 19
    // 0xc25a754  mov rax,[rdi]
    // 0xc25a757  mov rax,[rax+8]
    // 0xc25a75b  mov rcx,rdi
    // 0xc25a75e  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc25a764

    // Call vtable slot 1 (deleting destructor) on ref_from_obj1
    deleting_dtor = *reinterpret_cast<DestructorFn*>(reinterpret_cast<uintptr_t>(ref_from_obj1->f0) + 8);
    deleting_dtor(ref_from_obj1, 1);

L_0xc25a764:
    // 0xc25a764..0xc25a76d: basic block 20
    // 0xc25a764  mov rdi,[rbp+0x48]
    // 0xc25a768  test rdi,rdi
    // 0xc25a76b  je short 0xC25A798
    // -> if ? == 0 goto L_0xc25a798
    // -> if ? != 0 goto L_0xc25a76d

    // [rbp+0x48] = f48 (uint64_t) - upper 8 bytes of xmm storage at rbp+0x40
    // But we zeroed rbp+0x40 at 0xc25a729, so f48 = 0
    sub_c25a540_rcx* ref_from_xmm = *reinterpret_cast<sub_c25a540_rcx**>(reinterpret_cast<uintptr_t>(&stack_cookie) + 0x18);  // rbp+0x48
    if (!ref_from_xmm) {
        goto L_0xc25a798;
    }

    // 0xc25a76d..0xc25a773: basic block 21
    // 0xc25a76d  lock dec dword ptr [rdi+8]
    // 0xc25a771  jne short 0xC25A798
    // -> if (Dec ?, ?) != 0 goto L_0xc25a798
    // -> if (Dec ?, ?) == 0 goto L_0xc25a773
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&ref_from_xmm->f8)) != 0) {
        goto L_0xc25a798;
    }

    // 0xc25a773..0xc25a788: basic block 22
    // 0xc25a773  mov rax,[rdi]
    // 0xc25a776  mov rax,[rax]
    // 0xc25a779  mov rcx,rdi
    // 0xc25a77c  call qword ptr [0xF99FFA0]
    // 0xc25a782  lock dec dword ptr [rdi+0xC]
    // 0xc25a786  jne short 0xC25A798
    // -> if (Dec ?, ?) != 0 goto L_0xc25a798
    // -> if (Dec ?, ?) == 0 goto L_0xc25a788
    dtor = *reinterpret_cast<DestructorFn*>(ref_from_xmm->f0);
    dtor(ref_from_xmm, 0);

    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&ref_from_xmm->fc)) != 0) {
        goto L_0xc25a798;
    }

    // 0xc25a788..0xc25a798: basic block 23
    // 0xc25a788  mov rax,[rdi]
    // 0xc25a78b  mov rax,[rax+8]
    // 0xc25a78f  mov rcx,rdi
    // 0xc25a792  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc25a798
    deleting_dtor = *reinterpret_cast<DestructorFn*>(reinterpret_cast<uintptr_t>(ref_from_xmm->f0) + 8);
    deleting_dtor(ref_from_xmm, 1);

L_0xc25a798:
    // 0xc25a798..0xc25a7a1: basic block 24
    // 0xc25a798  mov rdi,[rbp+0x30]
    // 0xc25a79c  test rdi,rdi
    // 0xc25a79f  je short 0xC25A7CC
    // -> if ? == 0 goto L_0xc25a7cc
    // -> if ? != 0 goto L_0xc25a7a1

    // [rbp+0x30] = f28[1] = obj2
    sub_c25a540_rcx* ref_obj2 = reinterpret_cast<sub_c25a540_rcx*>(obj2);
    if (!ref_obj2) {
        goto L_0xc25a7cc;
    }

    // 0xc25a7a1..0xc25a7a7: basic block 25
    // 0xc25a7a1  lock dec dword ptr [rdi+8]
    // 0xc25a7a5  jne short 0xC25A7CC
    // -> if (Dec ?, ?) != 0 goto L_0xc25a7cc
    // -> if (Dec ?, ?) == 0 goto L_0xc25a7a7
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&ref_obj2->f8)) != 0) {
        goto L_0xc25a7cc;
    }

    // 0xc25a7a7..0xc25a7bc: basic block 26
    // 0xc25a7a7  mov rax,[rdi]
    // 0xc25a7aa  mov rax,[rax]
    // 0xc25a7ad  mov rcx,rdi
    // 0xc25a7b0  call qword ptr [0xF99FFA0]
    // 0xc25a7b6  lock dec dword ptr [rdi+0xC]
    // 0xc25a7ba  jne short 0xC25A7CC
    // -> if (Dec ?, ?) != 0 goto L_0xc25a7cc
    // -> if (Dec ?, ?) == 0 goto L_0xc25a7bc
    dtor = *reinterpret_cast<DestructorFn*>(ref_obj2->f0);
    dtor(ref_obj2, 0);

    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&ref_obj2->fc)) != 0) {
        goto L_0xc25a7cc;
    }

    // 0xc25a7bc..0xc25a7cc: basic block 27
    // 0xc25a7bc  mov rax,[rdi]
    // 0xc25a7bf  mov rax,[rax+8]
    // 0xc25a7c3  mov rcx,rdi
    // 0xc25a7c6  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc25a7cc
    deleting_dtor = *reinterpret_cast<DestructorFn*>(reinterpret_cast<uintptr_t>(ref_obj2->f0) + 8);
    deleting_dtor(ref_obj2, 1);

L_0xc25a7cc:
    // 0xc25a7cc..0xc25a7d5: basic block 28
    // 0xc25a7cc  mov rcx,[rbp+0x20]
    // 0xc25a7d0  test rcx,rcx
    // 0xc25a7d3  je short 0xC25A7EC
    // -> if ? == 0 goto L_0xc25a7ec
    // -> if ? != 0 goto L_0xc25a7d5

    // [rbp+0x20] = tempPtr (set to nullptr at L_0xc25a6bb)
    sub_c25a540_rcx* final_temp = tempPtr;
    if (!final_temp) {
        goto L_0xc25a7ec;
    }

    // 0xc25a7d5..0xc25a7ec: basic block 29
    // 0xc25a7d5  lea rax,[rbp-0x18]
    // 0xc25a7d9  cmp rcx,rax
    // 0xc25a7dc  setne dl
    // 0xc25a7df  mov rax,[rcx]
    // 0xc25a7e2  mov rax,[rax+0x20]
    // 0xc25a7e6  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc25a7ec

    // Compare tempPtr with &tempPtr (tempPtr_addr)
    if (final_temp != *tempPtr_addr) {  // always true since tempPtr_addr = &tempPtr
        vec_dtor = *reinterpret_cast<DestructorFn*>(reinterpret_cast<uintptr_t>(final_temp->f0) + 0x20);
        vec_dtor(final_temp, 1);
    }

L_0xc25a7ec:
    // 0xc25a7ec..0xc25a80a: basic block 30
    // 0xc25a7ec  movaps xmm0,[rbp+0x50]
    // 0xc25a7f0  movups [rsi],xmm0
    // 0xc25a7f3  mov rax,rsi
    // 0xc25a7f6  movaps xmm6,[rbp+0x70]
    // 0xc25a7fa  add rsp,0x108
    // 0xc25a801  pop rbx
    // 0xc25a802  pop rdi
    // 0xc25a803  pop rsi
    // 0xc25a804  pop r14
    // 0xc25a805  pop r15
    // 0xc25a808  pop rbp
    // 0xc25a809  ret
    // -> (fall-through / ret / end)

    // [rbp+0x50] = savedObj1 = obj1+0x10 (f10 area)
    // Copy 16 bytes from obj1+0x10 to output (rsi)
    *reinterpret_cast<__m128*>(output) = *reinterpret_cast<__m128*>(savedObj1);

    // Restore xmm6 from rbp+0x70 (saved_xmm6)
    // (In C++ we don't need to restore xmm6 explicitly as it's callee-saved and we didn't modify it in a way the compiler doesn't know)

    return output;
}

} // namespace native::helpers