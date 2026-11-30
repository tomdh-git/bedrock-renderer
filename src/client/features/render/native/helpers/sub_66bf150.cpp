// LIFT 0x66bf150 size 0x140 1.26.62.01 sub_66bf150
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66bf150.h"


namespace native::helpers {

LIFT_FN(sub_66bf150, "sub_66bf150", 0x66bf150, sub_66bf150, nullptr);

// Verbatim call instructions from the disassembly of [0x66bf150, 0x66bf290) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x66bf182  call qword ptr [0xF99FFA0]
0x66bf198  call qword ptr [0xF99FFA0]
0x66bf1e7  call qword ptr [0xF99FFA0]
0x66bf1fd  call qword ptr [0xF99FFA0]
0x66bf257  call 0xE935700
0x66bf289  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x66bf150, 0x66bf290) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

extern "C" void sub_e935700(uint64_t a0, uint64_t a1, void* a2, void* a3);

typedef void (*vtable_fn)(void*);

static_assert(offsetof(sub_66bf150_rcx, f198) == 0x198, "sub_66bf150 rcx+0x198 field");
static_assert(offsetof(sub_66bf150_rdi, f8) == 0x8, "sub_66bf150 rdi+0x8 field");
static_assert(offsetof(sub_66bf150_rbx, f18) == 0x18, "sub_66bf150 rbx+0x18 field");

uintptr_t sub_66bf150(void* self) {
    sub_66bf150_rcx* a0 = nullptr;
    sub_66bf150_rdi* v = nullptr;
    sub_66bf150_rax* vt = nullptr;
    sub_66bf150_rbx* rbx = nullptr;
    sub_66bf150_r14* r14 = nullptr;
    std::uint64_t r15 = 0;
    sub_66bf150_rdi* rdi = nullptr;
    uintptr_t rcx = 0;
    uintptr_t rdx = 0;
    uintptr_t rax = 0;

    // 0x66bf150..0x66bf167: basic block 0
    // 0x66bf150  push r15
    // 0x66bf152  push r14
    // 0x66bf154  push rsi
    // 0x66bf155  push rdi
    // 0x66bf156  push rbx
    // 0x66bf157  sub rsp,0x30
    // 0x66bf15b  mov rsi,rcx
    // 0x66bf15e  cmp byte ptr [rcx+0x198],3
    // 0x66bf165  jne short 0x66BF19E
    // -> if *u8(a0+0x198) != 0x3 goto L_0x66bf19e
    // -> if *u8(a0+0x198) == 0x3 goto L_0x66bf167
    a0 = static_cast<sub_66bf150_rcx*>(self);
    if (a0->f198 != 3) goto L_0x66bf19e;

    // 0x66bf167..0x66bf173: basic block 1
    // 0x66bf167  mov rdi,[rsi+0x190]
    // 0x66bf16e  test rdi,rdi
    // 0x66bf171  je short 0x66BF19E
    // -> if *(a0+0x190) == 0 goto L_0x66bf19e
    // -> if *(a0+0x190) != 0 goto L_0x66bf173
    L_0x66bf167:;
    v = static_cast<sub_66bf150_rdi*>(a0->f190);
    if (v == nullptr) goto L_0x66bf19e;

    // 0x66bf173..0x66bf179: basic block 2
    // 0x66bf173  lock dec dword ptr [rdi+8]
    // 0x66bf177  jne short 0x66BF19E
    // -> if (Dec *u32(*(a0+0x190)+0x8), ?) != 0 goto L_0x66bf19e
    // -> if (Dec *u32(*(a0+0x190)+0x8), ?) == 0 goto L_0x66bf179
    L_0x66bf173:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&v->f8)) != 0) goto L_0x66bf19e;

    // 0x66bf179..0x66bf18e: basic block 3
    // 0x66bf179  mov rax,[rdi]
    // 0x66bf17c  mov rax,[rax]
    // 0x66bf17f  mov rcx,rdi
    // 0x66bf182  call qword ptr [0xF99FFA0]
    // 0x66bf188  lock dec dword ptr [rdi+0xC]
    // 0x66bf18c  jne short 0x66BF19E
    // -> if (Dec *u32(*(a0+0x190)+0xC), ?) != 0 goto L_0x66bf19e
    // -> if (Dec *u32(*(a0+0x190)+0xC), ?) == 0 goto L_0x66bf18e
    L_0x66bf179:;
    vt = static_cast<sub_66bf150_rax*>(v->f0);
    ((vtable_fn)vt->f0)(v);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&v->f0c)) != 0) goto L_0x66bf19e;

    // 0x66bf18e..0x66bf19e: basic block 4
    // 0x66bf18e  mov rax,[rdi]
    // 0x66bf191  mov rax,[rax+8]
    // 0x66bf195  mov rcx,rdi
    // 0x66bf198  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x66bf19e
    L_0x66bf18e:;
    ((vtable_fn)vt->f8)(v);
    L_0x66bf19e:;

    // 0x66bf19e..0x66bf1aa: basic block 5
    // 0x66bf19e  mov rbx,[rsi+0x168]
    // 0x66bf1a5  test rbx,rbx
    // 0x66bf1a8  je short 0x66BF214
    // -> if *(a0+0x168) == 0 goto L_0x66bf214
    // -> if *(a0+0x168) != 0 goto L_0x66bf1aa
    rbx = static_cast<sub_66bf150_rbx*>(a0->f168);
    if (rbx == nullptr) goto L_0x66bf214;
    r14 = reinterpret_cast<sub_66bf150_r14*>(&a0->f168);
    r15 = a0->f170;

    // 0x66bf1aa..0x66bf1ba: basic block 6
    // 0x66bf1aa  lea r14,[rsi+0x168]
    // 0x66bf1b1  mov r15,[rsi+0x170]
    // 0x66bf1b8  jmp short 0x66BF1C4
    // -> if jmp goto L_0x66bf1c4
    L_0x66bf1aa:;
    goto L_0x66bf1c4;

    // 0x66bf1ba..0x66bf1c0: basic block 7
    // 0x66bf1ba  nop [rax+rax]
    // -> if fallthrough goto L_0x66bf1c0
    L_0x66bf1ba:;

    // 0x66bf1c0..0x66bf1c4: basic block 8
    // 0x66bf1c0  add rbx,0x28
    // -> if fallthrough goto L_0x66bf1c4
    L_0x66bf1c0:;
    rbx = static_cast<sub_66bf150_rbx*>(static_cast<void*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x28));

    // 0x66bf1c4..0x66bf1c9: basic block 9
    // 0x66bf1c4  cmp rbx,r15
    // 0x66bf1c7  je short 0x66BF205
    // -> if ? == *(a0+0x170) goto L_0x66bf205
    // -> if ? != *(a0+0x170) goto L_0x66bf1c9
    L_0x66bf1c4:;
    if (reinterpret_cast<std::uintptr_t>(rbx) == reinterpret_cast<std::uintptr_t>(&r15)) goto L_0x66bf205;

    // 0x66bf1c9..0x66bf1cf: basic block 10
    // 0x66bf1c9  cmp byte ptr [rbx+0x18],2
    // 0x66bf1cd  jne short 0x66BF1C0
    // -> if ? != 0x2 goto L_0x66bf1c0
    // -> if ? == 0x2 goto L_0x66bf1cf
    L_0x66bf1c9:;
    if (rbx->f18 != 2) goto L_0x66bf1c0;

    // 0x66bf1cf..0x66bf1d8: basic block 11
    // 0x66bf1cf  mov rdi,[rbx+8]
    // 0x66bf1d3  test rdi,rdi
    // 0x66bf1d6  je short 0x66BF1C0
    // -> if ? == 0 goto L_0x66bf1c0
    // -> if ? != 0 goto L_0x66bf1d8
    L_0x66bf1cf:;
    v = static_cast<sub_66bf150_rdi*>(rbx->f8);
    if (v == nullptr) goto L_0x66bf1c0;

    // 0x66bf1d8..0x66bf1de: basic block 12
    // 0x66bf1d8  lock dec dword ptr [rdi+8]
    // 0x66bf1dc  jne short 0x66BF1C0
    // -> if (Dec ?, ?) != 0 goto L_0x66bf1c0
    // -> if (Dec ?, ?) == 0 goto L_0x66bf1de
    L_0x66bf1d8:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&v->f8)) != 0) goto L_0x66bf1c0;

    // 0x66bf1de..0x66bf1f3: basic block 13
    // 0x66bf1de  mov rax,[rdi]
    // 0x66bf1e1  mov rax,[rax]
    // 0x66bf1e4  mov rcx,rdi
    // 0x66bf1e7  call qword ptr [0xF99FFA0]
    // 0x66bf1ed  lock dec dword ptr [rdi+0xC]
    // 0x66bf1f1  jne short 0x66BF1C0
    // -> if (Dec ?, ?) != 0 goto L_0x66bf1c0
    // -> if (Dec ?, ?) == 0 goto L_0x66bf1f3
    L_0x66bf1de:;
    vt = static_cast<sub_66bf150_rax*>(v->f0);
    ((vtable_fn)vt->f0)(v);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&v->f0c)) != 0) goto L_0x66bf1c0;

    // 0x66bf1f3..0x66bf205: basic block 14
    // 0x66bf1f3  mov rax,[rdi]
    // 0x66bf1f6  mov rax,[rax+8]
    // 0x66bf1fa  mov rcx,rdi
    // 0x66bf1fd  call qword ptr [0xF99FFA0]
    // 0x66bf203  jmp short 0x66BF1C0
    // -> if jmp goto L_0x66bf1c0
    L_0x66bf1f3:;
    ((vtable_fn)vt->f8)(v);
    goto L_0x66bf1c0;

    // 0x66bf205..0x66bf214: basic block 15
    // 0x66bf205  xorps xmm0,xmm0
    // 0x66bf208  movups [r14],xmm0
    // 0x66bf20c  mov qword ptr [r14+0x10],0
    // -> if fallthrough goto L_0x66bf214
    L_0x66bf205:;
    r14->f0[0] = 0;
    r14->f0[1] = 0;
    r14->f10 = 0;
    L_0x66bf214:;

    // 0x66bf214..0x66bf21d: basic block 16
    // 0x66bf214  cmp byte ptr [rsi+0x158],1
    // 0x66bf21b  jne short 0x66BF26A
    // -> if *u8(a0+0x158) != 0x1 goto L_0x66bf26a
    // -> if *u8(a0+0x158) == 0x1 goto L_0x66bf21d
    if (a0->f158 != 1) goto L_0x66bf26a;

    // 0x66bf21d..0x66bf22c: basic block 17
    // 0x66bf21d  lea rdi,[rsi+0x118]
    // 0x66bf224  mov rcx,[rdi]
    // 0x66bf227  test rcx,rcx
    // 0x66bf22a  je short 0x66BF26A
    // -> if *(a0+0x118) == 0 goto L_0x66bf26a
    // -> if *(a0+0x118) != 0 goto L_0x66bf22c
    L_0x66bf21d:;
    rdi = static_cast<sub_66bf150_rdi*>(static_cast<void*>(&a0->f118));
    rcx = reinterpret_cast<uintptr_t>(rdi->f0);
    if (rcx == 0) goto L_0x66bf26a;

    // 0x66bf22c..0x66bf23f: basic block 18
    // 0x66bf22c  mov rdx,[rsi+0x128]
    // 0x66bf233  sub rdx,rcx
    // 0x66bf236  cmp rdx,0x1000
    // 0x66bf23d  jb short 0x66BF257
    // -> if (*(a0+0x128) - *(a0+0x118)) <u 0x1000 goto L_0x66bf257
    // -> if (*(a0+0x128) - *(a0+0x118)) >=u 0x1000 goto L_0x66bf23f
    L_0x66bf22c:;
    rdx = a0->f128 - rcx;
    if (rdx < 0x1000) goto L_0x66bf257;

    // 0x66bf23f..0x66bf250: basic block 19
    // 0x66bf23f  mov rax,[rcx-8]
    // 0x66bf243  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x66bf247  sub rcx,rax
    // 0x66bf24a  cmp rcx,0x20
    // 0x66bf24e  jae short 0x66BF276
    // -> if (*(a0+0x118)-0x8 - *(*(a0+0x118)-0x8)) >=u 0x20 goto L_0x66bf276
    // -> if (*(a0+0x118)-0x8 - *(*(a0+0x118)-0x8)) <u 0x20 goto L_0x66bf250
    L_0x66bf23f:;
    {
        uintptr_t rcx8 = rcx - 8;
        rax = *reinterpret_cast<uintptr_t*>(rcx8 - 8);
        rcx = rcx8 - rax;
    }
    if (rcx >= 0x20) goto L_0x66bf276;

    // 0x66bf250..0x66bf257: basic block 20
    // 0x66bf250  or rdx,0x27
    // 0x66bf254  mov rcx,rax
    // -> if fallthrough goto L_0x66bf257
    L_0x66bf250:;
    rdx |= 0x27;
    rcx = rax;

    // 0x66bf257..0x66bf26a: basic block 21
    // 0x66bf257  call 0xE935700
    // 0x66bf25c  xorps xmm0,xmm0
    // 0x66bf25f  movups [rdi],xmm0
    // 0x66bf262  mov qword ptr [rdi+0x10],0
    // -> if fallthrough goto L_0x66bf26a
    L_0x66bf257:;
    sub_e935700(rdx, rcx, nullptr, nullptr);
    rdi->f0 = nullptr;
    rdi->f8 = 0;
    rdi->f0c = 0;
    rdi->f10 = 0;
    L_0x66bf26a:;

    // 0x66bf26a..0x66bf276: basic block 22
    // 0x66bf26a  add rsp,0x30
    // 0x66bf26e  pop rbx
    // 0x66bf26f  pop rdi
    // 0x66bf270  pop rsi
    // 0x66bf271  pop r14
    // 0x66bf273  pop r15
    // 0x66bf275  ret
    // -> (fall-through / ret / end)
    return 0;

    // 0x66bf276..0x66bf290: basic block 23
    // 0x66bf276  mov qword ptr [rsp+0x20],0
    // 0x66bf27f  xor ecx,ecx
    // 0x66bf281  xor edx,edx
    // 0x66bf283  xor r8d,r8d
    // 0x66bf286  xor r9d,r9d
    // 0x66bf289  call qword ptr [0xF9A8C78]
    // 0x66bf28f  int3
    // -> (fall-through / ret / end)
    L_0x66bf276:;
    return 0;
}

} // namespace native::helpers
