// LIFT 0x6754c70 size 0xf4 1.26.62.01 sub_6754c70
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6754c70.h"

#include "client/features/render/native/helpers/sub_6755820.h"
#include "client/features/render/native/helpers/sub_67559d0.h"
#include "client/features/render/native/helpers/sub_6755c40.h"
#include "client/features/render/native/helpers/sub_e935700.h"


namespace native::helpers {

// Layout assertions (also present in sub_6754c70.h; repeated here so the lifted
// source carries its own layout proof).
static_assert(offsetof(sub_6754c70_rcx, f0) == 0x0, "sub_6754c70 rcx+0x0");
static_assert(offsetof(sub_6754c70_rcx, f18) == 0x18, "sub_6754c70 rcx+0x18");
static_assert(offsetof(sub_6754c70_rcx, f208) == 0x208, "sub_6754c70 rcx+0x208");

LIFT_FN(sub_6754c70, "sub_6754c70", 0x6754c70, sub_6754c70, nullptr);

// Verbatim call instructions from the disassembly of [0x6754c70, 0x6754d64) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6754c94  call qword ptr [0xF99FFA0]
0x6754caa  call qword ptr [0xF99FFA0]
0x6754cd1  call 0x6755820
0x6754cde  call 0x67559D0
0x6754d1e  call 0xE935700
0x6754d3d  call 0x6755C40
0x6754d5d  call qword ptr [0xF9A8C78]
#endif

// Call notes:
//   * 0x6754c94 / 0x6754caa  call qword ptr [0xF99FFA0]: guarded indirect call
//     through data slot 0xF99FFA0. The target is the value already in RAX (vtable
//     slot 0 then slot 1 of the refcounted object at a0+0x208), called with this =
//     rdi. No static target exists by design (not sub_eea6040); it is invoked as
//     reinterpret_cast<void (*)(void*)>(rax)(rdi).
//   * 0x6754cd1 / 0x6754cde / 0x6754d3d: lift-set callees through their native
//     symbols, single argument in RCX = &a0->f30.
//   * 0x6754d1e  call 0xE935700: lift callee sub_e935700 (tail jump to sub_392960);
//     ABI: argument in RCX, result in RAX. Only RCX is set by this function.
//   * 0x6754d5d  call qword ptr [0xF9A8C78]: import/data-slot call (rule 69); the
//     function pointer is read from the slot with native::gameData and all four
//     x64 argument registers are zeroed by the original code.
// Decisions not settled by the listing (factual, no unresolved items):
//   * vtable slot invocation type: void (*)(void*) — returns void, takes the
//     object pointer; the return value is unused by this function.
//   * Return value: RAX at ret. On paths through the void-returning callees
//     sub_6755820 / sub_6755c40 the original leaves the callee's untracked RAX;
//     the lift returns the last tracked RAX value (the type tag loaded at block 4).

uintptr_t sub_6754c70(void* self) {
    // a0   = rcx = self (sub_6754c70_rcx).
    // rax/rcx/rdx/r8/rdi are scratch working values lifted as uintptr_t locals.
    auto* a0 = reinterpret_cast<sub_6754c70_rcx*>(self);
    uintptr_t rax = 0;
    uintptr_t rcx = 0;
    uintptr_t rdx = 0;
    uintptr_t r8 = 0;
    uintptr_t rdi = 0;

    // 0x6754c70..0x6754c85: basic block 0
    // 0x6754c70  push rsi
    // 0x6754c71  push rdi
    // 0x6754c72  sub rsp,0x28
    // 0x6754c76  mov rsi,rcx
    // 0x6754c79  mov rdi,[rcx+0x208]        R a0+0x208
    // 0x6754c80  test rdi,rdi
    // 0x6754c83  je short 0x6754CB0         -> if a0->f208 == 0 goto L_0x6754cb0
    //                                        -> if a0->f208 != 0 goto L_0x6754c85
    L_0x6754c70:;
    rdi = reinterpret_cast<uintptr_t>(a0->f208);
    if (rdi == 0) goto L_0x6754cb0;
    goto L_0x6754c85;

    // 0x6754c85..0x6754c8b: basic block 1
    // 0x6754c85  lock dec dword ptr [rdi+8]   W *(a0+0x208)+0x8
    // 0x6754c89  jne short 0x6754CB0          -> if --obj->f8 != 0 goto L_0x6754cb0
    //                                        -> if --obj->f8 == 0 goto L_0x6754c8b
    L_0x6754c85:;
    if (--reinterpret_cast<sub_6754c70_rdi*>(rdi)->f8 != 0) goto L_0x6754cb0;
    goto L_0x6754c8b;

    // 0x6754c8b..0x6754ca0: basic block 2
    // 0x6754c8b  mov rax,[rdi]                R *(a0+0x208)+0x0  (vtable pointer)
    // 0x6754c8e  mov rax,[rax]                R vtable+0x0       (slot 0 function pointer)
    // 0x6754c91  mov rcx,rdi
    // 0x6754c94  call qword ptr [0xF99FFA0]   guarded indirect call vtable slot 0, this=rdi
    // 0x6754c9a  lock dec dword ptr [rdi+0xC] W *(a0+0x208)+0xC
    // 0x6754c9e  jne short 0x6754CB0          -> if --obj->fc != 0 goto L_0x6754cb0
    //                                        -> if --obj->fc == 0 goto L_0x6754ca0
    L_0x6754c8b:;
    {
        auto* obj = reinterpret_cast<sub_6754c70_rdi*>(rdi);
        auto* vt = reinterpret_cast<sub_6754c70_rax*>(obj->f0);
        using slot_fn = void (*)(void*);
        reinterpret_cast<slot_fn>(vt->f0)(reinterpret_cast<void*>(rdi));
    }
    if (--reinterpret_cast<sub_6754c70_rdi*>(rdi)->fc != 0) goto L_0x6754cb0;
    goto L_0x6754ca0;

    // 0x6754ca0..0x6754cb0: basic block 3
    // 0x6754ca0  mov rax,[rdi]
    // 0x6754ca3  mov rax,[rax+8]            R vtable+0x8 (slot 1 function pointer)
    // 0x6754ca7  mov rcx,rdi
    // 0x6754caa  call qword ptr [0xF99FFA0]   guarded indirect call vtable slot 1, this=rdi
    // -> fallthrough goto L_0x6754cb0
    L_0x6754ca0:;
    {
        auto* obj = reinterpret_cast<sub_6754c70_rdi*>(rdi);
        auto* vt = reinterpret_cast<sub_6754c70_rax*>(obj->f0);
        using slot_fn = void (*)(void*);
        reinterpret_cast<slot_fn>(vt->f8)(reinterpret_cast<void*>(rdi));
    }
    goto L_0x6754cb0;

    // 0x6754cb0..0x6754cbd: basic block 4
    // 0x6754cb0  movzx eax,byte ptr [rsi+0x1F8]   R a0+0x1F8
    // 0x6754cb7  cmp rax,3
    // 0x6754cbb  ja short 0x6754CE3               -> if a0->f1f8 >u 3 goto L_0x6754ce3
    //                                              -> if a0->f1f8 <=u 3 goto L_0x6754cbd
    L_0x6754cb0:;
    rax = a0->f1f8;
    if (rax > 3u) goto L_0x6754ce3;
    goto L_0x6754cbd;

    // 0x6754cbd..0x6754cd1: basic block 5
    // 0x6754cbd  lea rcx,[rsi+0x30]            address of a0->f30 passed to the callee
    // 0x6754cc1  lea rdx,[0xF2BFCA0]           jump-table base (dead on entry to each target)
    // 0x6754cc8  movsxd rax,[rdx+rax*4]
    // 0x6754ccc  add rax,rdx
    // 0x6754ccf  jmp rax                         -> 0: L_0x6754cd1, 1: L_0x6754cde,
    //                                            2: L_0x6754d3d, 3: L_0x6754ce3
    L_0x6754cbd:;
    if (rax == 0) goto L_0x6754cd1;
    if (rax == 1) goto L_0x6754cde;
    if (rax == 2) goto L_0x6754d3d;
    goto L_0x6754ce3;   // table index 3: no callee

    // 0x6754cd1..0x6754cdc: basic block 6
    // 0x6754cd1  call 0x6755820                 sub_6755820(&a0->f30)
    // 0x6754cd6  cmp byte ptr [rsi+0x28],1      R a0+0x28
    // 0x6754cda  je short 0x6754CE9             -> if a0->f28 == 1 goto L_0x6754ce9
    //                                            -> if a0->f28 != 1 goto L_0x6754cdc
    L_0x6754cd1:;
    sub_6755820(&a0->f30);
    if (a0->f28 == 1) goto L_0x6754ce9;
    goto L_0x6754cdc;

    // 0x6754cdc..0x6754cde: basic block 7
    // 0x6754cdc  jmp short 0x6754D36
    // -> goto L_0x6754d36
    L_0x6754cdc:;
    goto L_0x6754d36;

    // 0x6754cde..0x6754ce3: basic block 8
    // 0x6754cde  call 0x67559D0                 rax = sub_67559d0(&a0->f30)
    // -> fallthrough goto L_0x6754ce3
    L_0x6754cde:;
    rax = sub_67559d0(&a0->f30);
    goto L_0x6754ce3;

    // 0x6754ce3..0x6754ce9: basic block 9
    // 0x6754ce3  cmp byte ptr [rsi+0x28],1      R a0+0x28
    // 0x6754ce7  jne short 0x6754D36            -> if a0->f28 != 1 goto L_0x6754d36
    //                                            -> if a0->f28 == 1 goto L_0x6754ce9
    L_0x6754ce3:;
    if (a0->f28 != 1) goto L_0x6754d36;
    goto L_0x6754ce9;

    // 0x6754ce9..0x6754cf3: basic block 10
    // 0x6754ce9  mov rax,[rsi+0x18]             R a0+0x18
    // 0x6754ced  cmp rax,0x10
    // 0x6754cf1  jb short 0x6754D23             -> if a0->f18 <u 0x10 goto L_0x6754d23
    //                                            -> if a0->f18 >=u 0x10 goto L_0x6754cf3
    L_0x6754ce9:;
    rax = reinterpret_cast<uintptr_t>(a0->f18);
    if (rax < 0x10) goto L_0x6754d23;
    goto L_0x6754cf3;

    // 0x6754cf3..0x6754d03: basic block 11
    // 0x6754cf3  mov rcx,[rsi]                  R a0+0x0 (data pointer)
    // 0x6754cf6  lea rdx,[rax+1]
    // 0x6754cfa  cmp rdx,0x1000
    // 0x6754d01  jb short 0x6754D1E             -> if rax+1 <u 0x1000 goto L_0x6754d1e
    //                                            -> if rax+1 >=u 0x1000 goto L_0x6754d03
    L_0x6754cf3:;
    rcx = reinterpret_cast<uintptr_t>(a0->f0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x6754d1e;
    goto L_0x6754d03;

    // 0x6754d03..0x6754d14: basic block 12
    // 0x6754d03  mov r8,[rcx-8]                 R *(ptr-8)
    // 0x6754d07  add rcx,0xFFFFFFFFFFFFFFF8     rcx -= 8
    // 0x6754d0b  sub rcx,r8                     rcx -= r8
    // 0x6754d0e  cmp rcx,0x20
    // 0x6754d12  jae short 0x6754D4A            -> if rcx >=u 0x20 goto L_0x6754d4a
    //                                            -> if rcx <u 0x20 goto L_0x6754d14
    L_0x6754d03:;
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);
    rcx -= 8;
    rcx -= r8;
    if (rcx >= 0x20) goto L_0x6754d4a;
    goto L_0x6754d14;

    // 0x6754d14..0x6754d1e: basic block 13
    // 0x6754d14  add rax,0x28
    // 0x6754d18  mov rdx,rax
    // 0x6754d1b  mov rcx,r8
    // -> fallthrough goto L_0x6754d1e
    L_0x6754d14:;
    rax += 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0x6754d1e;

    // 0x6754d1e..0x6754d23: basic block 14
    // 0x6754d1e  call 0xE935700                 rax = sub_e935700((void*)rcx); result in RAX
    // -> fallthrough goto L_0x6754d23
    L_0x6754d1e:;
    rax = reinterpret_cast<uintptr_t>(native::sub_e935700(reinterpret_cast<void*>(rcx)));
    goto L_0x6754d23;

    // 0x6754d23..0x6754d36: basic block 15
    // 0x6754d23  mov qword ptr [rsi+0x10],0     W a0+0x10
    // 0x6754d2b  mov qword ptr [rsi+0x18],0xF   W a0+0x18
    // 0x6754d33  mov byte ptr [rsi],0           W *a0+0x0
    // -> fallthrough goto L_0x6754d36
    L_0x6754d23:;
    a0->f10 = 0;
    a0->f18 = reinterpret_cast<void*>(0xF);
    *reinterpret_cast<std::uint8_t*>(a0->f0) = 0;
    goto L_0x6754d36;

    // 0x6754d36..0x6754d3d: basic block 16
    // 0x6754d36  add rsp,0x28
    // 0x6754d3a  pop rdi
    // 0x6754d3b  pop rsi
    // 0x6754d3c  ret                           return rax
    L_0x6754d36:;
    return rax;

    // 0x6754d3d..0x6754d48: basic block 17
    // 0x6754d3d  call 0x6755C40                 sub_6755c40(&a0->f30)
    // 0x6754d42  cmp byte ptr [rsi+0x28],1
    // 0x6754d46  je short 0x6754CE9             -> if a0->f28 == 1 goto L_0x6754ce9
    //                                            -> if a0->f28 != 1 goto L_0x6754d48
    L_0x6754d3d:;
    sub_6755c40(&a0->f30);
    if (a0->f28 == 1) goto L_0x6754ce9;
    goto L_0x6754d48;

    // 0x6754d48..0x6754d4a: basic block 18
    // 0x6754d48  jmp short 0x6754D36
    // -> goto L_0x6754d36
    L_0x6754d48:;
    goto L_0x6754d36;

    // 0x6754d4a..0x6754d64: basic block 19
    // 0x6754d4a  mov qword ptr [rsp+0x20],0     dead frame spill slot
    // 0x6754d53  xor ecx,ecx
    // 0x6754d55  xor edx,edx
    // 0x6754d57  xor r8d,r8d
    // 0x6754d5a  xor r9d,r9d
    // 0x6754d5d  call qword ptr [0xF9A8C78]     data-slot call (rule 69), args all zero
    // 0x6754d63  int3                           trap; unreachable
    L_0x6754d4a:;
    {
        std::uintptr_t f20 = 0;   // mirrors mov qword ptr [rsp+0x20],0; the slot is never read again
        (void)f20;
        using f9a8c78_fn = void (*)(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
        native::gameData<f9a8c78_fn>(0xF9A8C78)(0, 0, 0, 0);
    }
    __debugbreak();
    return rax;
}

} // namespace native::helpers
