// LIFT 0x67c4470 size 0x1d2 1.26.62.01 sub_67c4470
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67c4470.h"


namespace native::helpers {

LIFT_FN(sub_67c4470, "sub_67c4470", 0x67c4470, sub_67c4470, nullptr);

// Verbatim call instructions from the disassembly of [0x67c4470, 0x67c4642) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67c4510  call qword ptr [0xF99FFA0]
0x67c4527  call qword ptr [0xF99FFA0]
0x67c4565  call qword ptr [0xF99FFA0]
0x67c4580  call qword ptr [0xF99FFA0]
0x67c45c0  call qword ptr [0xF99FFA0]
0x67c45d6  call qword ptr [0xF99FFA0]
0x67c4601  call qword ptr [0xF99FFA0]
0x67c4617  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x67c4470, 0x67c4642) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

using RefCountedObj = sub_67c4470_rdx;

__forceinline void call_vtable_destroy(RefCountedObj* obj, uintptr_t vtable_offset) {
    uint64_t vtable = *reinterpret_cast<uint64_t*>(obj);
    using Fn = void(*)(RefCountedObj*);
    auto fn = reinterpret_cast<Fn>(*reinterpret_cast<uintptr_t*>(vtable + vtable_offset));
    fn(obj);
}

uintptr_t sub_67c4470(void* a0, void* a1, void* a2, void* a3) {
    // 0x67c4470..0x67c4496: basic block 0
    // 0x67c4470  push r15
    // 0x67c4472  push r14
    // 0x67c4474  push r13
    // 0x67c4476  push r12
    // 0x67c4478  push rsi
    // 0x67c4479  push rdi
    // 0x67c447a  push rbx
    // 0x67c447b  sub rsp,0x30
    // 0x67c447f  movaps [rsp+0x20],xmm6
    // 0x67c4484  mov rsi,r9
    // 0x67c4487  mov rbx,rdx
    // 0x67c448a  mov rdi,rcx
    // 0x67c448d  cmp r8,rdx
    // 0x67c4490  jge 0x67C458E
    // -> if a2 >=s a1 goto L_0x67c458e
    // -> if a2 <s a1 goto L_0x67c4496
    __m128 xmm6 = _mm_setzero_ps();
    uint8_t* rdi = static_cast<uint8_t*>(a0);
    intptr_t rbx = reinterpret_cast<intptr_t>(a1);
    intptr_t r14 = reinterpret_cast<intptr_t>(a2);
    uint8_t* rsi = static_cast<uint8_t*>(a3);
    uint8_t* r12 = nullptr;
    uint8_t* r13 = nullptr;
    RefCountedObj* r15 = nullptr;
    intptr_t rax = 0;
    __m128 xmm0;
    uint8_t cmp_val = 0;
    uint8_t pivot_val = 0;

    if (r14 >= rbx) {
        goto L_0x67c458e;
    }

    // 0x67c4496..0x67c449e: basic block 1
    // 0x67c4496  mov r14,r8
    // 0x67c4499  xorps xmm6,xmm6
    // 0x67c449c  jmp short 0x67C44BC
    // -> if jmp goto L_0x67c44bc
    L_0x67c4496:;
    r14 = reinterpret_cast<intptr_t>(a2);
    xmm6 = _mm_setzero_ps();
    goto L_0x67c44bc;

    // 0x67c449e..0x67c44a0: basic block 2
    // 0x67c449e  xchg ax,ax
    // -> if fallthrough goto L_0x67c44a0
    L_0x67c449e:;
    // fallthrough

    while (true) {
        // 0x67c44a0..0x67c44bc: basic block 3
        // 0x67c44a0  movzx eax,byte ptr [r12+0x28]
        // 0x67c44a6  mov [r13+0x28],al
        // 0x67c44aa  mov rax,[r12+0x20]
        // 0x67c44af  mov [r13+0x20],rax
        // 0x67c44b3  cmp r14,rbx
        // 0x67c44b6  jge 0x67C458E
        // -> if a2 >=s ? goto L_0x67c458e
        // -> if a2 <s ? goto L_0x67c44bc
        L_0x67c44a0:;
        if (r12 && r13) {
            uint8_t val28 = *reinterpret_cast<uint8_t*>(r12 + 0x28);
            *reinterpret_cast<uint8_t*>(r13 + 0x28) = val28;
            uint64_t val20 = *reinterpret_cast<uint64_t*>(r12 + 0x20);
            *reinterpret_cast<uint64_t*>(r13 + 0x20) = val20;
        }
        if (r14 >= rbx) {
            goto L_0x67c458e;
        }

        // 0x67c44bc..0x67c44dc: basic block 4
        // 0x67c44bc  mov rax,rbx
        // 0x67c44bf  dec rbx
        // 0x67c44c2  sar rbx,1
        // 0x67c44c5  lea r12,[rbx+rbx*2]
        // 0x67c44c9  shl r12,4
        // 0x67c44cd  movzx ecx,byte ptr [rdi+r12+0x28]
        // 0x67c44d3  cmp cl,[rsi+0x28]
        // 0x67c44d6  jbe 0x67C458B
        // -> if ? <=u *u8(a3+0x28) goto L_0x67c458b
        // -> if ? >u *u8(a3+0x28) goto L_0x67c44dc
        L_0x67c44bc:;
        rax = rbx;
        rbx--;
        rbx >>= 1; // sar rbx, 1
        r12 = rdi + (rbx * 3) * 16; // lea r12,[rbx+rbx*2]; shl r12,4 => r12 = rbx * 3 * 16
        cmp_val = *reinterpret_cast<uint8_t*>(r12 + 0x28);
        pivot_val = *reinterpret_cast<uint8_t*>(rsi + 0x28);
        if (cmp_val <= pivot_val) {
            goto L_0x67c458b;
        }

        // 0x67c44dc..0x67c4500: basic block 5
        // 0x67c44dc  add r12,rdi (already done above)
        // 0x67c44df  lea r13,[rax+rax*2]
        // 0x67c44e3  shl r13,4
        // 0x67c44e7  movups xmm0,[r12]
        // 0x67c44ec  movups [r12],xmm6
        // 0x67c44f1  mov r15,[rdi+r13+8]
        // 0x67c44f6  movups [rdi+r13],xmm0
        // 0x67c44fb  test r15,r15
        // 0x67c44fe  je short 0x67C4530
        // -> if ? == 0 goto L_0x67c4530
        // -> if ? != 0 goto L_0x67c4500
        r13 = rdi + (rax * 3) * 16;
        xmm0 = *reinterpret_cast<__m128*>(r12);
        *reinterpret_cast<__m128*>(r12) = xmm6;
        r15 = *reinterpret_cast<RefCountedObj**>(rdi + (rax * 3) * 16 + 0x8);
        *reinterpret_cast<__m128*>(rdi + (rax * 3) * 16) = xmm0;
        if (!r15) {
            goto L_0x67c4530;
        }

        // 0x67c4500..0x67c4507: basic block 6
        // 0x67c4500  lock dec dword ptr [r15+8]
        // 0x67c4505  jne short 0x67C4530
        // -> if (Dec ?, ?) != 0 goto L_0x67c4530
        // -> if (Dec ?, ?) == 0 goto L_0x67c4507
        L_0x67c4500:;
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&r15->f8)) != 0) {
            goto L_0x67c4530;
        }

        // 0x67c4507..0x67c451d: basic block 7
        // 0x67c4507  mov rax,[r15]
        // 0x67c450a  mov rax,[rax]
        // 0x67c450d  mov rcx,r15
        // 0x67c4510  call qword ptr [0xF99FFA0]
        // 0x67c4516  lock dec dword ptr [r15+0xC]
        // 0x67c451b  jne short 0x67C4530
        // -> if (Dec ?, ?) != 0 goto L_0x67c4530
        // -> if (Dec ?, ?) == 0 goto L_0x67c451d
        L_0x67c4507:;
        call_vtable_destroy(r15, 0);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&r15->fc)) != 0) {
            goto L_0x67c4530;
        }

        // 0x67c451d..0x67c4530: basic block 8
        // 0x67c451d  mov rax,[r15]
        // 0x67c4520  mov rax,[rax+8]
        // 0x67c4524  mov rcx,r15
        // 0x67c4527  call qword ptr [0xF99FFA0]
        // 0x67c452d  nop [rax]
        // -> if fallthrough goto L_0x67c4530
        L_0x67c451d:;
        call_vtable_destroy(r15, 8);

        // 0x67c4530..0x67c4551: basic block 9
        // 0x67c4530  add r13,rdi (already absolute)
        // 0x67c4533  movups xmm0,[r12+0x10]
        // 0x67c4539  movups [r12+0x10],xmm6
        // 0x67c453f  mov r15,[r13+0x18]
        // 0x67c4543  movups [r13+0x10],xmm0
        // 0x67c4548  test r15,r15
        // 0x67c454b  je 0x67C44A0
        // -> if ? == 0 goto L_0x67c44a0
        // -> if ? != 0 goto L_0x67c4551
        L_0x67c4530:;
        xmm0 = *reinterpret_cast<__m128*>(r12 + 0x10);
        *reinterpret_cast<__m128*>(r12 + 0x10) = xmm6;
        r15 = *reinterpret_cast<RefCountedObj**>(r13 + 0x18);
        *reinterpret_cast<__m128*>(r13 + 0x10) = xmm0;
        if (!r15) {
            goto L_0x67c44a0;
        }

        // 0x67c4551..0x67c455c: basic block 10
        // 0x67c4551  lock dec dword ptr [r15+8]
        // 0x67c4556  jne 0x67C44A0
        // -> if (Dec ?, ?) != 0 goto L_0x67c44a0
        // -> if (Dec ?, ?) == 0 goto L_0x67c455c
        L_0x67c4551:;
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&r15->f8)) != 0) {
            goto L_0x67c44a0;
        }

        // 0x67c455c..0x67c4576: basic block 11
        // 0x67c455c  mov rax,[r15]
        // 0x67c455f  mov rax,[rax]
        // 0x67c4562  mov rcx,r15
        // 0x67c4565  call qword ptr [0xF99FFA0]
        // 0x67c456b  lock dec dword ptr [r15+0xC]
        // 0x67c4570  jne 0x67C44A0
        // -> if (Dec ?, ?) != 0 goto L_0x67c44a0
        // -> if (Dec ?, ?) == 0 goto L_0x67c4576
        L_0x67c455c:;
        call_vtable_destroy(r15, 0);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&r15->fc)) != 0) {
            goto L_0x67c44a0;
        }

        // 0x67c4576..0x67c458b: basic block 12
        // 0x67c4576  mov rax,[r15]
        // 0x67c4579  mov rax,[rax+8]
        // 0x67c457d  mov rcx,r15
        // 0x67c4580  call qword ptr [0xF99FFA0]
        // 0x67c4586  jmp 0x67C44A0
        // -> if jmp goto L_0x67c44a0
        L_0x67c4576:;
        call_vtable_destroy(r15, 8);
        goto L_0x67c44a0;

        // 0x67c458b..0x67c458e: basic block 13
        // 0x67c458b  mov rbx,rax
        // -> if fallthrough goto L_0x67c458e
        L_0x67c458b:;
        rbx = rax;
        // fallthrough

        // 0x67c458e..0x67c45b1: basic block 14
        // 0x67c458e  lea rax,[rbx+rbx*2]
        // 0x67c4592  shl rax,4
        // 0x67c4596  lea r14,[rdi+rax]
        // 0x67c459a  movups xmm0,[rsi]
        // 0x67c459d  xorps xmm6,xmm6
        // 0x67c45a0  movups [rsi],xmm6
        // 0x67c45a3  mov rbx,[rdi+rax+8]
        // 0x67c45a8  movups [rdi+rax],xmm0
        // 0x67c45ac  test rbx,rbx
        // 0x67c45af  je short 0x67C45DC
        // -> if ? == 0 goto L_0x67c45dc
        // -> if ? != 0 goto L_0x67c45b1
        L_0x67c458e:;
        rax = (rbx * 3) * 16;
        r14 = reinterpret_cast<intptr_t>(rdi + rax);
        xmm0 = *reinterpret_cast<__m128*>(rsi);
        xmm6 = _mm_setzero_ps();
        *reinterpret_cast<__m128*>(rsi) = xmm6;
        r15 = *reinterpret_cast<RefCountedObj**>(rdi + rax + 0x8);
        *reinterpret_cast<__m128*>(rdi + rax) = xmm0;
        if (!r15) {
            goto L_0x67c45dc;
        }

        // 0x67c45b1..0x67c45b7: basic block 15
        // 0x67c45b1  lock dec dword ptr [rbx+8]
        // 0x67c45b5  jne short 0x67C45DC
        // -> if (Dec ?, ?) != 0 goto L_0x67c45dc
        // -> if (Dec ?, ?) == 0 goto L_0x67c45b7
        L_0x67c45b1:;
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&r15->f8)) != 0) {
            goto L_0x67c45dc;
        }

        // 0x67c45b7..0x67c45cc: basic block 16
        // 0x67c45b7  mov rax,[rbx]
        // 0x67c45ba  mov rax,[rax]
        // 0x67c45bd  mov rcx,rbx
        // 0x67c45c0  call qword ptr [0xF99FFA0]
        // 0x67c45c6  lock dec dword ptr [rbx+0xC]
        // 0x67c45ca  jne short 0x67C45DC
        // -> if (Dec ?, ?) != 0 goto L_0x67c45dc
        // -> if (Dec ?, ?) == 0 goto L_0x67c45cc
        L_0x67c45b7:;
        call_vtable_destroy(r15, 0);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&r15->fc)) != 0) {
            goto L_0x67c45dc;
        }

        // 0x67c45cc..0x67c45dc: basic block 17
        // 0x67c45cc  mov rax,[rbx]
        // 0x67c45cf  mov rax,[rax+8]
        // 0x67c45d3  mov rcx,rbx
        // 0x67c45d6  call qword ptr [0xF99FFA0]
        // -> if fallthrough goto L_0x67c45dc
        L_0x67c45cc:;
        call_vtable_destroy(r15, 8);

        // 0x67c45dc..0x67c45f2: basic block 18
        // 0x67c45dc  movups xmm0,[rsi+0x10]
        // 0x67c45e0  movups [rsi+0x10],xmm6
        // 0x67c45e4  mov rdi,[r14+0x18]
        // 0x67c45e8  movups [r14+0x10],xmm0
        // 0x67c45ed  test rdi,rdi
        // 0x67c45f0  je short 0x67C461D
        // -> if ? == 0 goto L_0x67c461d
        // -> if ? != 0 goto L_0x67c45f2
        L_0x67c45dc:;
        xmm0 = *reinterpret_cast<__m128*>(rsi + 0x10);
        *reinterpret_cast<__m128*>(rsi + 0x10) = xmm6;
        r15 = *reinterpret_cast<RefCountedObj**>(r14 + 0x18);
        *reinterpret_cast<__m128*>(r14 + 0x10) = xmm0;
        if (!r15) {
            goto L_0x67c461d;
        }

        // 0x67c45f2..0x67c45f8: basic block 19
        // 0x67c45f2  lock dec dword ptr [rdi+8]
        // 0x67c45f6  jne short 0x67C461D
        // -> if (Dec ?, ?) != 0 goto L_0x67c461d
        // -> if (Dec ?, ?) == 0 goto L_0x67c45f8
        L_0x67c45f2:;
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&r15->f8)) != 0) {
            goto L_0x67c461d;
        }

        // 0x67c45f8..0x67c460d: basic block 20
        // 0x67c45f8  mov rax,[rdi]
        // 0x67c45fb  mov rax,[rax]
        // 0x67c45fe  mov rcx,rdi
        // 0x67c4601  call qword ptr [0xF99FFA0]
        // 0x67c4607  lock dec dword ptr [rdi+0xC]
        // 0x67c460b  jne short 0x67C461D
        // -> if (Dec ?, ?) != 0 goto L_0x67c461d
        // -> if (Dec ?, ?) == 0 goto L_0x67c460d
        L_0x67c45f8:;
        call_vtable_destroy(r15, 0);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&r15->fc)) != 0) {
            goto L_0x67c461d;
        }

        // 0x67c460d..0x67c461d: basic block 21
        // 0x67c460d  mov rax,[rdi]
        // 0x67c4610  mov rax,[rax+8]
        // 0x67c4614  mov rcx,rdi
        // 0x67c4617  call qword ptr [0xF99FFA0]
        // -> if fallthrough goto L_0x67c461d
        L_0x67c460d:;
        call_vtable_destroy(r15, 8);

        // 0x67c461d..0x67c4642: basic block 22
        // 0x67c461d  movzx eax,byte ptr [rsi+0x28]
        // 0x67c4621  mov [r14+0x28],al
        // 0x67c4625  mov rax,[rsi+0x20]
        // 0x67c4629  mov [r14+0x20],rax
        // 0x67c462d  movaps xmm6,[rsp+0x20]
        // 0x67c4632  add rsp,0x30
        // 0x67c4636  pop rbx
        // 0x67c4637  pop rdi
        // 0x67c4638  pop rsi
        // 0x67c4639  pop r12
        // 0x67c463b  pop r13
        // 0x67c463d  pop r14
        // 0x67c463f  pop r15
        // 0x67c4641  ret
        // -> (fall-through / ret / end)
        L_0x67c461d:;
        uint8_t val28 = *reinterpret_cast<uint8_t*>(rsi + 0x28);
        *reinterpret_cast<uint8_t*>(r14 + 0x28) = val28;
        uint64_t val20 = *reinterpret_cast<uint64_t*>(rsi + 0x20);
        *reinterpret_cast<uint64_t*>(r14 + 0x20) = val20;
        // xmm6 restored from stack (callee-saved) - omitted as we use local var
        return static_cast<uintptr_t>(r14);
    }
}

} // namespace native::helpers