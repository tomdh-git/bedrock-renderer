// LIFT 0x674a1d0 size 0x1c1 1.26.62.01 sub_674a1d0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_674a1d0.h"
#include "client/features/render/native/helpers/sub_e935700.h"


namespace native::helpers {

LIFT_FN(sub_674a1d0, "sub_674a1d0", 0x674a1d0, sub_674a1d0, nullptr);

// Verbatim call instructions from the disassembly of [0x674a1d0, 0x674a391) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x674a202  call qword ptr [0xF99FFA0]
0x674a218  call qword ptr [0xF99FFA0]
0x674a267  call qword ptr [0xF99FFA0]
0x674a27d  call qword ptr [0xF99FFA0]
0x674a2db  call 0xE935700
0x674a309  call qword ptr [0xF99FFA0]
0x674a31f  call qword ptr [0xF99FFA0]
0x674a340  call qword ptr [0xF99FFA0]
0x674a38a  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x674a1d0, 0x674a391) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

using vfn = uintptr_t (*)(void*);
using import_fn = uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t);

// Layout assertion: sub_674a1d0 reads/writes self+0x90,0xa0,0xc8,0xd0,0xd8,0x108,0x118,0x120,0x128,0x140,0x148.
static_assert(offsetof(sub_674a1d0_self, f90) == 0x90, "sub_674a1d0 self layout");
static_assert(offsetof(sub_674a1d0_self, f148) == 0x148, "sub_674a1d0 self layout");

uintptr_t sub_674a1d0(void* self) {
    sub_674a1d0_self* a0 = reinterpret_cast<sub_674a1d0_self*>(self);
    sub_674a1d0_obj* rdi = nullptr;
    sub_674a1d0_obj* rsi = nullptr;
    void* rbx = nullptr;
    uint64_t r15 = 0;
    uint64_t rax = 0;
    uint64_t rdx = 0;
    uint64_t rcx = 0;

    // 0x674a1d0..0x674a1e7: basic block 0
    // 0x674a1d0  push r15
    // 0x674a1d2  push r14
    // 0x674a1d4  push rsi
    // 0x674a1d5  push rdi
    // 0x674a1d6  push rbx
    // 0x674a1d7  sub rsp,0x30
    // 0x674a1db  mov rsi,rcx
    // 0x674a1de  cmp byte ptr [rcx+0x148],3
    // 0x674a1e5  jne short 0x674A21E
    // -> if a0->f148 != 0x3 goto L_0x674a21e
    // -> if a0->f148 == 0x3 goto L_0x674a1e7
    if (a0->f148 != 3) goto L_0x674a21e;

    // 0x674a1e7..0x674a1f3: basic block 1
    // 0x674a1e7  mov rdi,[rsi+0x140]
    // 0x674a1ee  test rdi,rdi
    // 0x674a1f1  je short 0x674A21E
    // -> if a0->f140 == 0 goto L_0x674a21e
    // -> if a0->f140 != 0 goto L_0x674a1f3
    rdi = reinterpret_cast<sub_674a1d0_obj*>(a0->f140);
    if (rdi == nullptr) goto L_0x674a21e;

    // 0x674a1f3..0x674a1f9: basic block 2
    // 0x674a1f3  lock dec dword ptr [rdi+8]
    // 0x674a1f7  jne short 0x674A21E
    // -> if (--rdi->f8) != 0 goto L_0x674a21e
    // -> if (--rdi->f8) == 0 goto L_0x674a1f9
    if (--rdi->f8 != 0) goto L_0x674a21e;

    // 0x674a1f9..0x674a20e: basic block 3
    // 0x674a1f9  mov rax,[rdi]
    // 0x674a1fc  mov rax,[rax]
    // 0x674a1ff  mov rcx,rdi
    // 0x674a202  call qword ptr [0xF99FFA0]   ; guarded indirect call -> value in RAX = vtable slot 0
    // 0x674a208  lock dec dword ptr [rdi+0xC]
    // 0x674a20c  jne short 0x674A21E
    // -> reinterpret_cast<vfn>(rdi->f0->f0)(rdi)
    // -> if (--rdi->fc) != 0 goto L_0x674a21e
    // -> if (--rdi->fc) == 0 goto L_0x674a20e
    {
        sub_674a1d0_vtable* vt = reinterpret_cast<sub_674a1d0_vtable*>(rdi->f0);
        reinterpret_cast<vfn>(vt->f0)(rdi);
    }
    if (--rdi->fc != 0) goto L_0x674a21e;

    // 0x674a20e..0x674a21e: basic block 4
    // 0x674a20e  mov rax,[rdi]
    // 0x674a211  mov rax,[rax+8]
    // 0x674a215  mov rcx,rdi
    // 0x674a218  call qword ptr [0xF99FFA0]   ; guarded indirect call -> value in RAX = vtable slot 1
    // -> reinterpret_cast<vfn>(rdi->f0->f8)(rdi)
    // -> fallthrough goto L_0x674a21e
    {
        sub_674a1d0_vtable* vt = reinterpret_cast<sub_674a1d0_vtable*>(rdi->f0);
        reinterpret_cast<vfn>(vt->f8)(rdi);
    }
    goto L_0x674a21e;

L_0x674a21e:
    // 0x674a21e..0x674a22a: basic block 5
    // 0x674a21e  mov rbx,[rsi+0x118]
    // 0x674a225  test rbx,rbx
    // 0x674a228  je short 0x674A294
    // -> if a0->f118 == 0 goto L_0x674a294
    // -> if a0->f118 != 0 goto L_0x674a22a
    rbx = a0->f118;
    if (rbx == nullptr) goto L_0x674a294;

    // 0x674a22a..0x674a23a: basic block 6
    // 0x674a22a  lea r14,[rsi+0x118]
    // 0x674a231  mov r15,[rsi+0x120]
    // 0x674a238  jmp short 0x674A244
    // -> r14 = &a0->f118 ; r15 = a0->f120 ; goto L_0x674a244
    r15 = a0->f120;
    goto L_0x674a244;

    // 0x674a23a..0x674a240: basic block 7
    // 0x674a23a  nop [rax+rax]
    // -> fallthrough goto L_0x674a240

    // 0x674a240..0x674a244: basic block 8
    // 0x674a240  add rbx,0x28
    // -> rbx += 0x28 ; fallthrough goto L_0x674a244
L_0x674a240:
    rbx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx) + 0x28);
    goto L_0x674a244;

L_0x674a244:
    // 0x674a244..0x674a249: basic block 9
    // 0x674a244  cmp rbx,r15
    // 0x674a247  je short 0x674A285
    // -> if rbx == r15 goto L_0x674a285
    // -> if rbx != r15 goto L_0x674a249
    if (rbx == reinterpret_cast<void*>(r15)) goto L_0x674a285;

    // 0x674a249..0x674a24f: basic block 10
    // 0x674a249  cmp byte ptr [rbx+0x18],2
    // 0x674a24d  jne short 0x674A240
    // -> if elem->f18 != 0x2 goto L_0x674a240
    // -> if elem->f18 == 0x2 goto L_0x674a24f
    if (reinterpret_cast<sub_674a1d0_elem*>(rbx)->f18 != 2) goto L_0x674a240;

    // 0x674a24f..0x674a258: basic block 11
    // 0x674a24f  mov rdi,[rbx+8]
    // 0x674a253  test rdi,rdi
    // 0x674a256  je short 0x674A240
    // -> if elem->f8 == 0 goto L_0x674a240
    // -> if elem->f8 != 0 goto L_0x674a258
    rdi = reinterpret_cast<sub_674a1d0_obj*>(reinterpret_cast<sub_674a1d0_elem*>(rbx)->f8);
    if (rdi == nullptr) goto L_0x674a240;

    // 0x674a258..0x674a25e: basic block 12
    // 0x674a258  lock dec dword ptr [rdi+8]
    // 0x674a25c  jne short 0x674A240
    // -> if (--rdi->f8) != 0 goto L_0x674a240
    // -> if (--rdi->f8) == 0 goto L_0x674a25e
    if (--rdi->f8 != 0) goto L_0x674a240;

    // 0x674a25e..0x674a273: basic block 13
    // 0x674a25e  mov rax,[rdi]
    // 0x674a261  mov rax,[rax]
    // 0x674a264  mov rcx,rdi
    // 0x674a267  call qword ptr [0xF99FFA0]   ; guarded indirect call -> vtable slot 0
    // 0x674a26d  lock dec dword ptr [rdi+0xC]
    // 0x674a271  jne short 0x674A240
    // -> reinterpret_cast<vfn>(rdi->f0->f0)(rdi)
    // -> if (--rdi->fc) != 0 goto L_0x674a240
    // -> if (--rdi->fc) == 0 goto L_0x674a273
    {
        sub_674a1d0_vtable* vt = reinterpret_cast<sub_674a1d0_vtable*>(rdi->f0);
        reinterpret_cast<vfn>(vt->f0)(rdi);
    }
    if (--rdi->fc != 0) goto L_0x674a240;

    // 0x674a273..0x674a285: basic block 14
    // 0x674a273  mov rax,[rdi]
    // 0x674a276  mov rax,[rax+8]
    // 0x674a27a  mov rcx,rdi
    // 0x674a27d  call qword ptr [0xF99FFA0]   ; guarded indirect call -> vtable slot 1
    // 0x674a283  jmp short 0x674A240
    // -> reinterpret_cast<vfn>(rdi->f0->f8)(rdi)
    // -> goto L_0x674a240
    {
        sub_674a1d0_vtable* vt = reinterpret_cast<sub_674a1d0_vtable*>(rdi->f0);
        reinterpret_cast<vfn>(vt->f8)(rdi);
    }
    goto L_0x674a240;

L_0x674a285:
    // 0x674a285..0x674a294: basic block 15
    // 0x674a285  xorps xmm0,xmm0
    // 0x674a288  movups [r14],xmm0        ; zero a0->f118 and a0->f120 (16 bytes)
    // 0x674a28c  mov qword ptr [r14+0x10],0  ; zero a0->f128
    // -> fallthrough goto L_0x674a294
    a0->f118 = nullptr;
    a0->f120 = 0;
    a0->f128 = 0;
    goto L_0x674a294;

L_0x674a294:
    // 0x674a294..0x674a29d: basic block 16
    // 0x674a294  cmp byte ptr [rsi+0x108],1
    // 0x674a29b  jne short 0x674A2EE
    // -> if a0->f108 != 0x1 goto L_0x674a2ee
    // -> if a0->f108 == 0x1 goto L_0x674a29d
    if (a0->f108 != 1) goto L_0x674a2ee;

    // 0x674a29d..0x674a2ac: basic block 17
    // 0x674a29d  lea rdi,[rsi+0xC8]
    // 0x674a2a4  mov rcx,[rdi]
    // 0x674a2a7  test rcx,rcx
    // 0x674a2aa  je short 0x674A2EE
    // -> if a0->fC8 == 0 goto L_0x674a2ee
    // -> if a0->fC8 != 0 goto L_0x674a2ac
    rdi = reinterpret_cast<sub_674a1d0_obj*>(a0->fC8);
    if (rdi == nullptr) goto L_0x674a2ee;

    // 0x674a2ac..0x674a2bf: basic block 18
    // 0x674a2ac  mov rdx,[rsi+0xD8]
    // 0x674a2b3  sub rdx,rcx
    // 0x674a2b6  cmp rdx,0x1000
    // 0x674a2bd  jb short 0x674A2DB
    // -> if (a0->fD8 - rdi) <u 0x1000 goto L_0x674a2db
    // -> if (a0->fD8 - rdi) >=u 0x1000 goto L_0x674a2bf
    rdx = a0->fD8 - reinterpret_cast<uintptr_t>(rdi);
    if (rdx < 0x1000ULL) goto L_0x674a2db;

    // 0x674a2bf..0x674a2d4: basic block 19
    // 0x674a2bf  mov rax,[rcx-8]
    // 0x674a2c3  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x674a2c7  sub rcx,rax
    // 0x674a2ca  cmp rcx,0x20
    // 0x674a2ce  jae 0x674A377
    // -> if ((rdi-8) - *(uint64_t*)(rdi-8)) >=u 0x20 goto L_0x674a377
    // -> if ((rdi-8) - *(uint64_t*)(rdi-8)) <u 0x20 goto L_0x674a2d4
    rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi) - 8);
    rcx = reinterpret_cast<uintptr_t>(rdi) - 8 - rax;
    if (rcx >= 0x20ULL) goto L_0x674a377;

    // 0x674a2d4..0x674a2db: basic block 20
    // 0x674a2d4  or rdx,0x27
    // 0x674a2d8  mov rcx,rax
    // -> rdx |= 0x27 ; rcx = rax ; fallthrough goto L_0x674a2db
    rdx |= 0x27ULL;
    rcx = rax;
    goto L_0x674a2db;

L_0x674a2db:
    // 0x674a2db..0x674a2ee: basic block 21
    // 0x674a2db  call 0xE935700            ; native::sub_e935700, arg in RCX = rax
    // 0x674a2e0  xorps xmm0,xmm0
    // 0x674a2e3  movups [rdi],xmm0        ; zero a0->fC8 and a0->fD0 (16 bytes)
    // 0x674a2e6  mov qword ptr [rdi+0x10],0  ; zero a0->fD8
    // -> fallthrough goto L_0x674a2ee
    native::sub_e935700(reinterpret_cast<void*>(rcx));
    a0->fC8 = nullptr;
    a0->fD0 = 0;
    a0->fD8 = 0;
    goto L_0x674a2ee;

L_0x674a2ee:
    // 0x674a2ee..0x674a2fa: basic block 22
    // 0x674a2ee  mov rdi,[rsi+0xA0]
    // 0x674a2f5  test rdi,rdi
    // 0x674a2f8  je short 0x674A325
    // -> if a0->fA0 == 0 goto L_0x674a325
    // -> if a0->fA0 != 0 goto L_0x674a2fa
    rdi = reinterpret_cast<sub_674a1d0_obj*>(a0->fA0);
    if (rdi == nullptr) goto L_0x674a325;

    // 0x674a2fa..0x674a300: basic block 23
    // 0x674a2fa  lock dec dword ptr [rdi+8]
    // 0x674a2fe  jne short 0x674A325
    // -> if (--rdi->f8) != 0 goto L_0x674a325
    // -> if (--rdi->f8) == 0 goto L_0x674a300
    if (--rdi->f8 != 0) goto L_0x674a325;

    // 0x674a300..0x674a315: basic block 24
    // 0x674a300  mov rax,[rdi]
    // 0x674a303  mov rax,[rax]
    // 0x674a306  mov rcx,rdi
    // 0x674a309  call qword ptr [0xF99FFA0]   ; guarded indirect call -> vtable slot 0
    // 0x674a30f  lock dec dword ptr [rdi+0xC]
    // 0x674a313  jne short 0x674A325
    // -> reinterpret_cast<vfn>(rdi->f0->f0)(rdi)
    // -> if (--rdi->fc) != 0 goto L_0x674a325
    // -> if (--rdi->fc) == 0 goto L_0x674a315
    {
        sub_674a1d0_vtable* vt = reinterpret_cast<sub_674a1d0_vtable*>(rdi->f0);
        reinterpret_cast<vfn>(vt->f0)(rdi);
    }
    if (--rdi->fc != 0) goto L_0x674a325;

    // 0x674a315..0x674a325: basic block 25
    // 0x674a315  mov rax,[rdi]
    // 0x674a318  mov rax,[rax+8]
    // 0x674a31c  mov rcx,rdi
    // 0x674a31f  call qword ptr [0xF99FFA0]   ; guarded indirect call -> vtable slot 1
    // -> reinterpret_cast<vfn>(rdi->f0->f8)(rdi)
    // -> fallthrough goto L_0x674a325
    {
        sub_674a1d0_vtable* vt = reinterpret_cast<sub_674a1d0_vtable*>(rdi->f0);
        reinterpret_cast<vfn>(vt->f8)(rdi);
    }
    goto L_0x674a325;

L_0x674a325:
    // 0x674a325..0x674a331: basic block 26
    // 0x674a325  mov rsi,[rsi+0x90]
    // 0x674a32c  test rsi,rsi
    // 0x674a32f  je short 0x674A36B
    // -> if a0->f90 == 0 goto L_0x674a36b
    // -> if a0->f90 != 0 goto L_0x674a331
    rsi = reinterpret_cast<sub_674a1d0_obj*>(a0->f90);
    if (rsi == nullptr) goto L_0x674a36b;

    // 0x674a331..0x674a337: basic block 27
    // 0x674a331  lock dec dword ptr [rsi+8]
    // 0x674a335  jne short 0x674A36B
    // -> if (--rsi->f8) != 0 goto L_0x674a36b
    // -> if (--rsi->f8) == 0 goto L_0x674a337
    if (--rsi->f8 != 0) goto L_0x674a36b;

    // 0x674a337..0x674a34c: basic block 28
    // 0x674a337  mov rax,[rsi]
    // 0x674a33a  mov rax,[rax]
    // 0x674a33d  mov rcx,rsi
    // 0x674a340  call qword ptr [0xF99FFA0]   ; guarded indirect call -> vtable slot 0
    // 0x674a346  lock dec dword ptr [rsi+0xC]
    // 0x674a34a  jne short 0x674A36B
    // -> reinterpret_cast<vfn>(rsi->f0->f0)(rsi)
    // -> if (--rsi->fc) != 0 goto L_0x674a36b
    // -> if (--rsi->fc) == 0 goto L_0x674a34c
    {
        sub_674a1d0_vtable* vt = reinterpret_cast<sub_674a1d0_vtable*>(rsi->f0);
        reinterpret_cast<vfn>(vt->f0)(rsi);
    }
    if (--rsi->fc != 0) goto L_0x674a36b;

    // 0x674a34c..0x674a36b: basic block 29
    // 0x674a34c  mov rax,[rsi]
    // 0x674a34f  mov rax,[rax+8]           ; rax = vtable slot 1 of rsi
    // 0x674a353  mov rdx,[0xF99FFA0]       ; CFG thunk sub_eea6040 (= jmp rax)
    // 0x674a35a  mov rcx,rsi
    // 0x674a35d  add rsp,0x30
    // 0x674a361  pop rbx
    // 0x674a362  pop rdi
    // 0x674a363  pop rsi
    // 0x674a364  pop r14
    // 0x674a366  pop r15
    // 0x674a368  jmp rdx                   ; tail call via thunk -> jumps to rax = vtable slot 1 of rsi, rcx=rsi
    // -> return reinterpret_cast<vfn>(rsi->f0->f8)(rsi)  (guarded-indirect-call rule: call value in RAX)
    {
        sub_674a1d0_vtable* vt = reinterpret_cast<sub_674a1d0_vtable*>(rsi->f0);
        return reinterpret_cast<vfn>(vt->f8)(rsi);
    }

L_0x674a36b:
    // 0x674a36b..0x674a377: basic block 30
    // 0x674a36b  add rsp,0x30
    // 0x674a36f  pop rbx
    // 0x674a370  pop rdi
    // 0x674a371  pop rsi
    // 0x674a372  pop r14
    // 0x674a374  pop r15
    // 0x674a376  ret
    // -> plain ret (return value is register state, not modeled)
    return 0;

L_0x674a377:
    // 0x674a377..0x674a391: basic block 31
    // 0x674a377  mov qword ptr [rsp+0x20],0
    // 0x674a380  xor ecx,ecx
    // 0x674a382  xor edx,edx
    // 0x674a384  xor r8d,r8d
    // 0x674a387  xor r9d,r9d
    // 0x674a38a  call qword ptr [0xF9A8C78]   ; data-slot function-pointer call
    // 0x674a390  int3
    // -> return native::gameData<import_fn>(0xF9A8C78)(0,0,0,0)
    return native::gameData<import_fn>(0xF9A8C78)(0, 0, 0, 0);

    return 0;
}

} // namespace native::helpers
