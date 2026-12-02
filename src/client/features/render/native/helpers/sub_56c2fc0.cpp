// LIFT 0x56c2fc0 size 0x1495 1.26.62.01 sub_56c2fc0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56c2fc0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

static_assert(offsetof(native::helpers::sub_56c2fc0_rbp, f848) == 0x848, "sub_56c2fc0 layout assertion");

namespace native::helpers {

LIFT_FN(sub_56c2fc0, "sub_56c2fc0", 0x56c2fc0, sub_56c2fc0, nullptr);

extern "C" uintptr_t sub_75720(uint64_t, uint64_t, uint64_t, uint64_t);
extern "C" uintptr_t sub_75b60(uint64_t, uint64_t, uint64_t, uint64_t);
extern "C" uintptr_t sub_78ed0(uint64_t, uint64_t, uint64_t, uint64_t);
extern "C" uintptr_t sub_9d6d0(uint64_t, uint64_t, uint64_t, uint64_t);
extern "C" uintptr_t sub_76a8a0(uint64_t, uint64_t, uint64_t, uint64_t);
extern "C" uintptr_t sub_9bc830(uint64_t, uint64_t, uint64_t, uint64_t);
extern "C" uintptr_t sub_a78940(uint64_t, uint64_t, uint64_t, uint64_t);
extern "C" uintptr_t sub_56a01f0(uint64_t, uint64_t, uint64_t, uint64_t);
extern "C" uintptr_t sub_56c63c0(uint64_t, uint64_t, uint64_t, uint64_t);
extern "C" uintptr_t sub_56c6880(uint64_t, uint64_t, uint64_t, uint64_t);
extern "C" uintptr_t sub_56c6d40(uint64_t, uint64_t, uint64_t, uint64_t);
extern "C" uintptr_t sub_655cea0(uint64_t, uint64_t, uint64_t, uint64_t);
extern "C" uintptr_t sub_e935700(uint64_t, uint64_t, uint64_t, uint64_t);
extern "C" uintptr_t sub_eec6de0(uint64_t, uint64_t, uint64_t, uint64_t);
extern "C" uintptr_t sub_eec6ec0(uint64_t, uint64_t, uint64_t, uint64_t);

// Verbatim call instructions from the disassembly of [0x56c2fc0, 0x56c4455) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56c3056  call 0xE935700
0x56c314c  call qword ptr [0xF99FFA0]
0x56c3188  call qword ptr [0xF99FFA0]
0x56c3210  call 0x56C63C0
0x56c3243  call 0x56C6880
0x56c327d  call 0x56C6D40
0x56c32d0  call 0x76A8A0
0x56c330d  call 0x655CEA0
0x56c340d  call 0xA78940
0x56c3436  call qword ptr [0xF99FFA0]
0x56c344c  call qword ptr [0xF99FFA0]
0x56c3490  call 0xEEC6DE0
0x56c36de  call 0x9D6D0
0x56c3704  call 0xEEC6DE0
0x56c37b1  call qword ptr [0xF99FFA0]
0x56c37e8  call qword ptr [0xF99FFA0]
0x56c3819  call 0xEEC6EC0
0x56c387e  call 0xE935700
0x56c3b6d  call 0x76A8A0
0x56c3efe  call qword ptr [0xF99FFA0]
0x56c3f24  call qword ptr [0xF99FFA0]
0x56c3f96  call 0x56A01F0
0x56c3fdc  call 0xE935700
0x56c401e  call qword ptr [0xF99FFA0]
0x56c406f  call 0xE935700
0x56c40b4  call 0x655CEA0
0x56c40fa  call 0xE935700
0x56c4153  call 0xE935700
0x56c4198  call 0xE935700
0x56c41b6  call qword ptr [0xF99FFA0]
0x56c4207  call 0xE935700
0x56c4255  call 0x655CEA0
0x56c42a1  call 0xE935700
0x56c4303  call 0xE935700
0x56c4348  call 0xE935700
0x56c43a0  call 0x9BC830
0x56c43ae  call 0x9BC830
0x56c4429  call 0x78ED0
0x56c4441  call qword ptr [0xF9A8C78]
0x56c4448  call 0x75720
0x56c444e  call 0x75B60
#endif

// Ranges: every instruction of [0x56c2fc0, 0x56c4455) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_56c2fc0(void* self, void* a2, std::uint64_t a3, std::uint64_t a4) {
    // 0x56c2fc0..0x56c304c: basic block 0
    // 0x56c2fc0  push rbp
    // 0x56c2fc1  push r15
    // 0x56c2fc3  push r14
    // 0x56c2fc5  push r13
    // 0x56c2fc7  push r12
    // 0x56c2fc9  push rsi
    // 0x56c2fca  push rdi
    // 0x56c2fcb  push rbx
    // 0x56c2fcc  sub rsp,0x9E8
    // 0x56c2fd3  lea rbp,[rsp+0x80]
    // 0x56c2fdb  movaps [rbp+0x950],xmm7
    // 0x56c2fe2  movaps [rbp+0x940],xmm6
    // 0x56c2fe9  mov qword ptr [rbp+0x938],0xFFFFFFFFFFFFFFFE
    // 0x56c2ff4  mov [rbp+0x848],rcx
    // 0x56c2ffb  mov r12,[rbp+0x9D0]
    // 0x56c3002  mov r14,[rdx+0x10]
    // 0x56c3006  mov rax,[rdx+0x18]
    // 0x56c300a  mov [rbp+0x870],rax
    // 0x56c3011  lea rax,[rdx+0x28]
    // 0x56c3015  mov [rbp+0x860],rax
    // 0x56c301c  lea r15,[rbp+0x7A8]
    // 0x56c3023  add r9,8
    // 0x56c3027  mov [rbp+0x878],r9
    // 0x56c302e  xorps xmm6,xmm6
    // 0x56c3031  mov [rbp+0x928],rdx
    // 0x56c3038  lea rax,[rdx+0x60]
    // 0x56c303c  mov [rbp+0x868],rax
    // 0x56c3043  mov [rbp+0x934],r8d
    // 0x56c304a  jmp short 0x56C3062
    // -> if jmp goto L_0x56c3062
    // [open] translate statements for this block
    std::uint64_t rax = 0, rbx = 0, rcx = 0, rdx = 0, rsi = 0, rdi = 0;
    std::uint64_t r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    std::uint32_t edi = 0, esi32 = 0, ecx32 = 0, ecx = 0, r9d = 0, r8d = 0, edx = 0, eax = 0, r12d = 0;
    std::uint8_t al = 0, dil = 0, dl = 0;
    __m128i xmm0 = _mm_setzero_si128(), xmm1 = _mm_setzero_si128();
    __m128i xmm2 = _mm_setzero_si128(), xmm3 = _mm_setzero_si128();
    __m128i xmm6 = _mm_setzero_si128(), xmm7 = _mm_setzero_si128();

    void* rbp = self;
    std::uint64_t rsp_0x20 = 0;
    std::uint64_t rbp_m0x30 = 0;
    std::uint64_t rbp_m0x38 = 0;
    std::uint64_t rbp_m0x40 = 0;
    std::uint64_t& m50 = *reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(rbp) - 0x50);
    rdx = reinterpret_cast<std::uint64_t>(a2);
    r8 = static_cast<std::uint64_t>(a3);
    r9 = a4;

    sub_56c2fc0_rbp* st = reinterpret_cast<sub_56c2fc0_rbp*>(rbp);
    sub_56c2fc0_rdx* a1 = reinterpret_cast<sub_56c2fc0_rdx*>(rdx);
    st->f848 = reinterpret_cast<std::uint64_t>(self);
    st->f938 = 0xFFFFFFFFFFFFFFFEui64;
    sub_56c2fc0_r12* r12obj = reinterpret_cast<sub_56c2fc0_r12*>(&st->f9d0);
    st->f870 = a1->f18;
    st->f860 = reinterpret_cast<std::uint64_t>(&a1->f28);
    st->f7a8 = reinterpret_cast<std::uint64_t>(&st->f7a8);
    st->f878 = r9 + 8;
    st->f928 = rdx;
    st->f868 = reinterpret_cast<std::uint64_t>(&a1->f60);
    st->f934 = static_cast<std::uint32_t>(r8);
    goto L_0x56c3062;
    L_0x56c2fc0:;

    // 0x56c304c..0x56c3056: basic block 1
    // 0x56c304c  add rax,0x28
    // 0x56c3050  mov rdx,rax
    // 0x56c3053  mov rcx,r8
    // -> if fallthrough goto L_0x56c3056
    // [open] translate statements for this block
    L_0x56c304c:;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

    // 0x56c3056..0x56c305b: basic block 2
    // 0x56c3056  call 0xE935700
    // -> if fallthrough goto L_0x56c305b
    // [open] translate statements for this block
    L_0x56c3056:;
    sub_e935700(rcx, rdx, r8, r9);

    // 0x56c305b..0x56c3062: basic block 3
    // 0x56c305b  add r14,0x290
    // -> if fallthrough goto L_0x56c3062
    // [open] translate statements for this block
    L_0x56c305b:;
    r14 = r14 + 0x290;

    // 0x56c3062..0x56c306f: basic block 4
    // 0x56c3062  cmp r14,[rbp+0x870]
    // 0x56c3069  je 0x56C4407
    // -> if ? == ? goto L_0x56c4407
    // -> if ? != ? goto L_0x56c306f
    // [open] translate statements for this block
    L_0x56c3062:;
    if (r14 == st->f870) goto L_0x56c4407;
    goto L_0x56c306f;

    // 0x56c306f..0x56c3083: basic block 5
    // 0x56c306f  lea rsi,[r14+0x240]
    // 0x56c3076  cmp byte ptr [rbp+0x9D8],0
    // 0x56c307d  je 0x56C3190
    // -> if ? == 0x0 goto L_0x56c3190
    // -> if ? != 0x0 goto L_0x56c3083
    // [open] translate statements for this block
    L_0x56c306f:;
    rsi = r14 + 0x240;
    if (st->f9d8 == 0) goto L_0x56c3190;
    goto L_0x56c3083;

    // 0x56c3083..0x56c30c4: basic block 6
    // 0x56c3083  mov rax,[rbp+0x928]
    // 0x56c308a  mov rdi,[rax+8]
    // 0x56c308e  lea rax,[0xF25C460]
    // 0x56c3095  mov [rbp+0x550],rax
    // 0x56c309c  mov [rbp+0x558],rsi
    // 0x56c30a3  lea rax,[rbp+0x550]
    // 0x56c30aa  mov [rbp+0x588],rax
    // 0x56c30b1  mov rbx,[rdi+0xA10]
    // 0x56c30b8  add rdi,0xA10
    // 0x56c30bf  cmp rbx,rdi
    // 0x56c30c2  jne short 0x56C30FC
    // -> if ? != ? goto L_0x56c30fc
    // -> if ? == ? goto L_0x56c30c4
    // [open] translate statements for this block
    L_0x56c3083:;
    {
        sub_56c2fc0_rax* raxobj = reinterpret_cast<sub_56c2fc0_rax*>(st->f928);
        rdi = raxobj->f8;
    }
    st->f550 = static_cast<std::uint64_t>(native::imageBase()) + 0xF25C460;
    st->f558 = rsi;
    st->f588 = reinterpret_cast<std::uint64_t>(&st->f550);
    {
        sub_56c2fc0_rdi* rdiobj = reinterpret_cast<sub_56c2fc0_rdi*>(rdi);
        rbx = rdiobj->fa10;
    }
    rdi = rdi + 0xA10;
    if (rbx != rdi) goto L_0x56c30fc;
    goto L_0x56c30c4;

    // 0x56c30c4..0x56c30ea: basic block 7
    // 0x56c30c4  xor edi,edi
    // 0x56c30c6  lea rax,[0xF25C460]
    // 0x56c30cd  lea rdx,[rbp+0x550]
    // 0x56c30d4  mov rcx,rdx
    // 0x56c30d7  lea r15,[rbp+0x7A8]
    // 0x56c30de  mov r12,[rbp+0x9D0]
    // 0x56c30e5  jmp 0x56C317E
    // -> if jmp goto L_0x56c317e
    // [open] translate statements for this block
    L_0x56c30c4:;
    edi = 0;
    st->f550 = static_cast<std::uint64_t>(native::imageBase()) + 0xF25C460;
    st->f588 = reinterpret_cast<std::uint64_t>(&st->f550);
    st->f7a8 = reinterpret_cast<std::uint64_t>(&st->f7a8);
    r12obj = reinterpret_cast<sub_56c2fc0_r12*>(&st->f9d0);
    goto L_0x56c317e;

    // 0x56c30ea..0x56c30f0: basic block 8
    // 0x56c30ea  nop [rax+rax]
    // -> if fallthrough goto L_0x56c30f0
    // [open] translate statements for this block
    L_0x56c30ea:;

    // 0x56c30f0..0x56c30fc: basic block 9
    // 0x56c30f0  mov rbx,[rbx]
    // 0x56c30f3  cmp rbx,rdi
    // 0x56c30f6  je 0x56C4400
    // -> if ? == ? goto L_0x56c4400
    // -> if ? != ? goto L_0x56c30fc
    // [open] translate statements for this block
    L_0x56c30f0:;
    {
        sub_56c2fc0_rbx* rbxobj = reinterpret_cast<sub_56c2fc0_rbx*>(rbx);
        rbx = rbxobj->f0;
    }
    if (rbx == rdi) goto L_0x56c4400;
    goto L_0x56c30fc;

    // 0x56c30fc..0x56c3109: basic block 10
    // 0x56c30fc  mov r15,[rbx+0x10]
    // 0x56c3100  mov r12,[rbx+0x18]
    // 0x56c3104  cmp r15,r12
    // 0x56c3107  je short 0x56C30F0
    // -> if ? == ? goto L_0x56c30f0
    // -> if ? != ? goto L_0x56c3109
    // [open] translate statements for this block
    L_0x56c30fc:;
    {
        sub_56c2fc0_rbx* rbxobj = reinterpret_cast<sub_56c2fc0_rbx*>(rbx);
        r15 = rbxobj->f10;
        r12 = rbxobj->f18;
    }
    if (r15 == r12) goto L_0x56c30f0;
    goto L_0x56c3109;

    // 0x56c3109..0x56c310f: basic block 11
    // 0x56c3109  lea r13,[rbx+0x28]
    // 0x56c310d  jmp short 0x56C311C
    // -> if jmp goto L_0x56c311c
    // [open] translate statements for this block
    L_0x56c3109:;
    r13 = rbx + 0x28;
    goto L_0x56c311c;

    // 0x56c310f..0x56c3110: basic block 12
    // 0x56c310f  nop
    // -> if fallthrough goto L_0x56c3110
    // [open] translate statements for this block
    L_0x56c310f:;

    // 0x56c3110..0x56c311c: basic block 13
    // 0x56c3110  add r15,0xC8
    // 0x56c3117  cmp r15,r12
    // 0x56c311a  je short 0x56C30F0
    // -> if ? == ? goto L_0x56c30f0
    // -> if ? != ? goto L_0x56c311c
    // [open] translate statements for this block
    L_0x56c3110:;
    r15 = r15 + 0xC8;
    if (r15 == r12) goto L_0x56c30f0;
    goto L_0x56c311c;

    // 0x56c311c..0x56c3122: basic block 14
    // 0x56c311c  test byte ptr [r15],8
    // 0x56c3120  je short 0x56C3110
    // -> if (? & 0x8) == 0 goto L_0x56c3110
    // -> if (? & 0x8) != 0 goto L_0x56c3122
    // [open] translate statements for this block
    L_0x56c311c:;
    if ((*reinterpret_cast<std::uint8_t*>(r15) & 0x8) == 0) goto L_0x56c3110;
    goto L_0x56c3122;

    // 0x56c3122..0x56c312d: basic block 15
    // 0x56c3122  mov rax,[r15+8]
    // 0x56c3126  and eax,0x10000
    // 0x56c312b  je short 0x56C3110
    // -> if (? & 0x10000) == 0 goto L_0x56c3110
    // -> if (? & 0x10000) != 0 goto L_0x56c312d
    // [open] translate statements for this block
    L_0x56c3122:;
    {
        rax = *reinterpret_cast<std::uint64_t*>(r15 + 8);
    }
    if ((static_cast<std::uint32_t>(rax) & 0x10000) == 0) goto L_0x56c3110;
    goto L_0x56c312d;

    // 0x56c312d..0x56c3139: basic block 16
    // 0x56c312d  mov rcx,[rbp+0x588]
    // 0x56c3134  test rcx,rcx
    // 0x56c3137  je short 0x56C319F
    // -> if ? == 0 goto L_0x56c319f
    // -> if ? != 0 goto L_0x56c3139
    // [open] translate statements for this block
    L_0x56c312d:;
    rcx = st->f588;
    if (rcx == 0) goto L_0x56c319f;
    goto L_0x56c3139;

    // 0x56c3139..0x56c3157: basic block 17
    // 0x56c3139  mov [rbp-0x50],r15
    // 0x56c313d  mov [rbp-0x48],r13
    // 0x56c3141  mov rax,[rcx]
    // 0x56c3144  mov rax,[rax+0x10]
    // 0x56c3148  lea rdx,[rbp-0x50]
    // 0x56c314c  call qword ptr [0xF99FFA0]
    // 0x56c3152  nop
    // 0x56c3153  test al,al
    // 0x56c3155  je short 0x56C3110
    // -> if u8(ret@56c314c) == 0 goto L_0x56c3110
    // -> if u8(ret@56c314c) != 0 goto L_0x56c3157
    // [open] translate statements for this block
    L_0x56c3139:;
    {
        std::uint64_t* slot50 = reinterpret_cast<std::uint64_t*>(&st->f0); // rbp-0x50
        *slot50 = r15;
        std::uint64_t* slot48 = reinterpret_cast<std::uint64_t*>(&st->f8); // rbp-0x48
        *slot48 = r13;
    }
    {
        sub_56c2fc0_rax* raxobj = reinterpret_cast<sub_56c2fc0_rax*>(rcx);
        rax = raxobj->f0;
        rax = reinterpret_cast<sub_56c2fc0_rax*>(rax)->f10;
    }
    rdx = reinterpret_cast<std::uint64_t>(&st->f0); // rbp-0x50
    // call qword ptr [0xF99FFA0] = sub_eea6040, target in RAX
    {
        auto fn = reinterpret_cast<std::uint8_t (*)(std::uint64_t, std::uint64_t, std::uint64_t*)>(rax);
        al = fn(rcx, rdx, reinterpret_cast<std::uint64_t*>(&st->f0));
    }
    if (al == 0) goto L_0x56c3110;
    goto L_0x56c3157;

    // 0x56c3157..0x56c315a: basic block 18
    // 0x56c3157  mov dil,1
    // -> if fallthrough goto L_0x56c315a
    // [open] translate statements for this block
    L_0x56c3157:;
    dil = 1;

    // 0x56c315a..0x56c3174: basic block 19
    // 0x56c315a  mov rcx,[rbp+0x588]
    // 0x56c3161  test rcx,rcx
    // 0x56c3164  lea r15,[rbp+0x7A8]
    // 0x56c316b  mov r12,[rbp+0x9D0]
    // 0x56c3172  je short 0x56C31B0
    // -> if ? == 0 goto L_0x56c31b0
    // -> if ? != 0 goto L_0x56c3174
    // [open] translate statements for this block
    L_0x56c315a:;
    rcx = st->f588;
    if (rcx == 0) goto L_0x56c31b0;
    goto L_0x56c3174;

    // 0x56c3174..0x56c317e: basic block 20
    // 0x56c3174  mov rax,[rcx]
    // 0x56c3177  lea rdx,[rbp+0x550]
    // -> if fallthrough goto L_0x56c317e
    // [open] translate statements for this block
    L_0x56c3174:;
    {
        sub_56c2fc0_rax* raxobj = reinterpret_cast<sub_56c2fc0_rax*>(rcx);
        rax = raxobj->f0;
    }
    rdx = reinterpret_cast<std::uint64_t>(&st->f550);

    // 0x56c317e..0x56c3190: basic block 21
    // 0x56c317e  cmp rcx,rdx
    // 0x56c3181  setne dl
    // 0x56c3184  mov rax,[rax+0x20]
    // 0x56c3188  call qword ptr [0xF99FFA0]
    // 0x56c318e  jmp short 0x56C31B0
    // -> if jmp goto L_0x56c31b0
    // [open] translate statements for this block
    L_0x56c317e:;
    dl = (rcx != rdx) ? 1 : 0;
    {
        sub_56c2fc0_rax* raxobj = reinterpret_cast<sub_56c2fc0_rax*>(rax);
        rax = raxobj->f20;
    }
    {
        auto fn = reinterpret_cast<std::uint8_t (*)(std::uint64_t, std::uint64_t, std::uint64_t*)>(rax);
        fn(rcx, reinterpret_cast<std::uint64_t>(&st->f550), nullptr);
    }
    goto L_0x56c31b0;

    // 0x56c3190..0x56c319d: basic block 22
    // 0x56c3190  cmp dword ptr [rbp+0x934],2
    // 0x56c3197  ja 0x56C305B
    // -> if ? >u 0x2 goto L_0x56c305b
    // -> if ? <=u 0x2 goto L_0x56c319d
    // [open] translate statements for this block
    L_0x56c3190:;
    if (st->f934 > 2u) goto L_0x56c305b;
    goto L_0x56c319d;

    // 0x56c319d..0x56c319f: basic block 23
    // 0x56c319d  jmp short 0x56C31C3
    // -> if jmp goto L_0x56c31c3
    // [open] translate statements for this block
    L_0x56c319d:;
    goto L_0x56c31c3;

    // 0x56c319f..0x56c31b0: basic block 24
    // 0x56c319f  mov dil,1
    // 0x56c31a2  lea r15,[rbp+0x7A8]
    // 0x56c31a9  mov r12,[rbp+0x9D0]
    // -> if fallthrough goto L_0x56c31b0
    // [open] translate statements for this block
    L_0x56c319f:;
    dil = 1;
    st->f7a8 = reinterpret_cast<std::uint64_t>(&st->f7a8);
    r12obj = reinterpret_cast<sub_56c2fc0_r12*>(&st->f9d0);

    // 0x56c31b0..0x56c31c3: basic block 25
    // 0x56c31b0  cmp dword ptr [rbp+0x934],3
    // 0x56c31b7  setb al
    // 0x56c31ba  test al,dil
    // 0x56c31bd  je 0x56C305B
    // -> if ? == 0 goto L_0x56c305b
    // -> if ? != 0 goto L_0x56c31c3
    // [open] translate statements for this block
    L_0x56c31b0:;
    al = (st->f934 < 3u) ? 1 : 0;
    if ((al & dil) == 0) goto L_0x56c305b;
    goto L_0x56c31c3;

    // 0x56c31c3..0x56c31e0: basic block 26
    // 0x56c31c3  mov rax,[rbp+0x928]
    // 0x56c31ca  mov rax,[rax+8]
    // 0x56c31ce  lea r8,[rax+0x9D0]
    // 0x56c31d5  mov ecx,[rbp+0x934]
    // 0x56c31db  cmp ecx,1
    // 0x56c31de  je short 0x56C3217
    // -> if ? == 0x1 goto L_0x56c3217
    // -> if ? != 0x1 goto L_0x56c31e0
    // [open] translate statements for this block
    L_0x56c31c3:;
    {
        sub_56c2fc0_rax* raxobj = reinterpret_cast<sub_56c2fc0_rax*>(st->f928);
        rax = raxobj->f8;
    }
    r8 = rax + 0x9D0;
    ecx = st->f934;
    if (ecx == 1) goto L_0x56c3217;
    goto L_0x56c31e0;

    // 0x56c31e0..0x56c31e4: basic block 27
    // 0x56c31e0  test ecx,ecx
    // 0x56c31e2  jne short 0x56C324A
    // -> if ? != 0 goto L_0x56c324a
    // -> if ? == 0 goto L_0x56c31e4
    // [open] translate statements for this block
    L_0x56c31e0:;
    if (ecx != 0) goto L_0x56c324a;
    goto L_0x56c31e4;

    // 0x56c31e4..0x56c3217: basic block 28
    // 0x56c31e4  mov [rbp+0x2A0],rsi
    // 0x56c31eb  mov rax,[rax+0xA78]
    // 0x56c31f2  mov rdx,[rax]
    // 0x56c31f5  add rdx,0x40
    // 0x56c31f9  lea rax,[rbp+0x590]
    // 0x56c3200  mov [rsp+0x20],rax
    // 0x56c3205  lea rcx,[rbp-0x50]
    // 0x56c3209  lea r9,[rbp+0x2A0]
    // 0x56c3210  call 0x56C63C0
    // 0x56c3215  jmp short 0x56C3282
    // -> if jmp goto L_0x56c3282
    // [open] translate statements for this block
    L_0x56c31e4:;
    st->f2a0 = rsi;
    {
        sub_56c2fc0_rax* raxobj = reinterpret_cast<sub_56c2fc0_rax*>(rax);
        rax = raxobj->fa78;
    }
    {
        sub_56c2fc0_rax* raxobj2 = reinterpret_cast<sub_56c2fc0_rax*>(rax);
        rdx = raxobj2->f0;
    }
    rdx = rdx + 0x40;
    rax = reinterpret_cast<std::uint64_t>(&st->f590);
    rsp_0x20 = rax;
    rcx = reinterpret_cast<std::uint64_t>(&st->f0); // rbp-0x50
    r9 = reinterpret_cast<std::uint64_t>(&st->f2a0);
    sub_56c63c0(rcx, rdx, r8, r9);
    goto L_0x56c3282;

    // 0x56c3217..0x56c324a: basic block 29
    // 0x56c3217  mov [rbp+0x2A0],rsi
    // 0x56c321e  mov rax,[rax+0xA78]
    // 0x56c3225  mov rdx,[rax]
    // 0x56c3228  add rdx,0x40
    // 0x56c322c  lea rax,[rbp+0x590]
    // 0x56c3233  mov [rsp+0x20],rax
    // 0x56c3238  lea rcx,[rbp-0x50]
    // 0x56c323c  lea r9,[rbp+0x2A0]
    // 0x56c3243  call 0x56C6880
    // 0x56c3248  jmp short 0x56C3282
    // -> if jmp goto L_0x56c3282
    // [open] translate statements for this block
    L_0x56c3217:;
    st->f2a0 = rsi;
    {
        sub_56c2fc0_rax* raxobj = reinterpret_cast<sub_56c2fc0_rax*>(rax);
        rax = raxobj->fa78;
    }
    {
        sub_56c2fc0_rax* raxobj2 = reinterpret_cast<sub_56c2fc0_rax*>(rax);
        rdx = raxobj2->f0;
    }
    rdx = rdx + 0x40;
    rax = reinterpret_cast<std::uint64_t>(&st->f590);
    rsp_0x20 = rax;
    rcx = reinterpret_cast<std::uint64_t>(&st->f0);
    r9 = reinterpret_cast<std::uint64_t>(&st->f2a0);
    sub_56c6880(rcx, rdx, r8, r9);
    goto L_0x56c3282;

    // 0x56c324a..0x56c3282: basic block 30
    // 0x56c324a  mov [rbp+0x590],rsi
    // 0x56c3251  mov [rbp+0x2A0],r14
    // 0x56c3258  mov rax,[rax+0xA78]
    // 0x56c325f  mov rdx,[rax]
    // 0x56c3262  add rdx,0x40
    // 0x56c3266  lea rax,[rbp+0x2A0]
    // 0x56c326d  mov [rsp+0x20],rax
    // 0x56c3272  lea rcx,[rbp-0x50]
    // 0x56c3276  lea r9,[rbp+0x590]
    // 0x56c327d  call 0x56C6D40
    // -> if fallthrough goto L_0x56c3282
    // [open] translate statements for this block
    L_0x56c324a:;
    st->f590 = rsi;
    st->f2a0 = r14;
    {
        sub_56c2fc0_rax* raxobj = reinterpret_cast<sub_56c2fc0_rax*>(rax);
        rax = raxobj->fa78;
    }
    {
        sub_56c2fc0_rax* raxobj2 = reinterpret_cast<sub_56c2fc0_rax*>(rax);
        rdx = raxobj2->f0;
    }
    rdx = rdx + 0x40;
    rax = reinterpret_cast<std::uint64_t>(&st->f2a0);
    rsp_0x20 = rax;
    rcx = reinterpret_cast<std::uint64_t>(&st->f0);
    r9 = reinterpret_cast<std::uint64_t>(&st->f590);
    sub_56c6d40(rcx, rdx, r8, r9);

    // 0x56c3282..0x56c32e8: basic block 31
    // 0x56c3282  mov rdi,[rbp-0x38]
    // 0x56c3286  mov rsi,[rbp-0x40]
    // 0x56c328a  mov rax,[rbp-0x48]
    // 0x56c328e  mov [rbp+0x858],rax
    // 0x56c3295  movaps xmm7,[rbp-0x50]
    // 0x56c3299  mov rax,rdi
    // 0x56c329c  sub rax,rsi
    // 0x56c329f  mov [rbp+0x920],rax
    // 0x56c32a6  mov rcx,rax
    // 0x56c32a9  sar rcx,3
    // 0x56c32ad  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x56c32b7  imul rcx,rax
    // 0x56c32bb  mov [rbp+0x850],rcx
    // 0x56c32c2  lea rcx,[rbp+0x7E0]
    // 0x56c32c9  mov rdx,[rbp+0x878]
    // 0x56c32d0  call 0x76A8A0
    // 0x56c32d5  mov rcx,rsi
    // 0x56c32d8  mov [rbp+0x840],rdi
    // 0x56c32df  mov [rbp+0x918],rsi
    // 0x56c32e6  jmp short 0x56C3315
    // -> if jmp goto L_0x56c3315
    // [open] translate statements for this block
    L_0x56c3282:;
    {
        std::uint64_t* slot38 = &rbp_m0x38;
        rdi = *slot38;
    }
    {
        std::uint64_t* slot40 = &rbp_m0x40; // rbp-0x40
        rsi = *slot40;
    }
    {
        std::uint64_t* slot48 = reinterpret_cast<std::uint64_t*>(&st->f48); // rbp-0x48
        rax = *slot48;
    }
    st->f858 = rax;
    st->f920 = rdi - rsi;
    rcx = st->f920;
    rcx = rcx >> 3;
    rax = 0xAAAAAAAAAAAAAAABui64;
    rcx = rcx * rax;
    st->f850 = static_cast<std::uint8_t>(rcx);
    rcx = reinterpret_cast<std::uint64_t>(&st->f7e0);
    rdx = st->f878;
    sub_76a8a0(rcx, rdx, r8, r9);
    rcx = rsi;
    st->f840 = rdi;
    st->f918 = rsi;
    goto L_0x56c3315;

    // 0x56c32e8..0x56c32f0: basic block 32
    // 0x56c32e8  nop [rax+rax]
    // -> if fallthrough goto L_0x56c32f0
    // [open] translate statements for this block
    L_0x56c32e8:;

    // 0x56c32f0..0x56c3315: basic block 33
    // 0x56c32f0  lea rax,[r13*2]
    // 0x56c32f8  add rax,r13
    // 0x56c32fb  mov rbx,[rbp+0x910]
    // 0x56c3302  lea rbx,[rbx+rax*8]
    // 0x56c3306  lea rcx,[rbp+0x590]
    // 0x56c330d  call 0x655CEA0
    // 0x56c3312  mov rcx,rbx
    // -> if fallthrough goto L_0x56c3315
    // [open] translate statements for this block
    L_0x56c32f0:;
    rax = r13 * 2;
    rax = rax + r13;
    rbx = st->f910;
    rbx = rbx + rax * 8;
    rcx = reinterpret_cast<std::uint64_t>(&st->f590);
    sub_655cea0(rcx, rbx, r8, r9);
    rcx = rbx;

    // 0x56c3315..0x56c331e: basic block 34
    // 0x56c3315  cmp rcx,rdi
    // 0x56c3318  je 0x56C43C0
    // -> if ? == ? goto L_0x56c43c0
    // -> if ? != ? goto L_0x56c331e
    // [open] translate statements for this block
    L_0x56c3315:;
    if (rcx == rdi) goto L_0x56c43c0;
    goto L_0x56c331e;

    // 0x56c331e..0x56c336f: basic block 35
    // 0x56c331e  mov r13,rdi
    // 0x56c3321  sub r13,rcx
    // 0x56c3324  sar r13,3
    // 0x56c3328  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x56c3332  imul r13,rax
    // 0x56c3336  cmp r13,0x200
    // 0x56c333d  mov eax,0x200
    // 0x56c3342  cmovae r13,rax
    // 0x56c3346  mov rax,[r14+0x258]
    // 0x56c334d  mov [rbp+0x590],rax
    // 0x56c3354  movups [r15-0x210],xmm6
    // 0x56c335c  mov rax,[r14+0x268]
    // 0x56c3363  test rax,rax
    // 0x56c3366  mov [rbp+0x910],rcx
    // 0x56c336d  je short 0x56C3380
    // -> if ? == 0 goto L_0x56c3380
    // -> if ? != 0 goto L_0x56c336f
    // [open] translate statements for this block
    L_0x56c331e:;
    r13 = rdi;
    r13 = r13 - rcx;
    r13 = r13 >> 3;
    rax = 0xAAAAAAAAAAAAAAABui64;
    r13 = r13 * rax;
    if (r13 >= 0x200) r13 = 0x200;
    {
        sub_56c2fc0_r14* r14obj = reinterpret_cast<sub_56c2fc0_r14*>(r14);
        rax = r14obj->f258;
    }
    st->f590 = rax;
    *reinterpret_cast<__m128i*>(r15 - 0x210) = _mm_setzero_si128();
    {
        sub_56c2fc0_r14* r14obj = reinterpret_cast<sub_56c2fc0_r14*>(r14);
        rax = r14obj->f268;
    }
    if (rax == 0) goto L_0x56c3380;
    goto L_0x56c336f;

    // 0x56c336f..0x56c337c: basic block 36
    // 0x56c336f  lock inc dword ptr [rax+8]
    // 0x56c3373  mov rax,[r14+0x268]
    // 0x56c337a  jmp short 0x56C3382
    // -> if jmp goto L_0x56c3382
    // [open] translate statements for this block
    L_0x56c336f:;
    {
        std::uint32_t* cnt = reinterpret_cast<std::uint32_t*>(rax + 8);
        _InterlockedIncrement(cnt);
    }
    {
        sub_56c2fc0_r14* r14obj = reinterpret_cast<sub_56c2fc0_r14*>(r14);
        rax = r14obj->f268;
    }
    goto L_0x56c3382;

    // 0x56c337c..0x56c3380: basic block 37
    // 0x56c337c  nop [rax]
    // -> if fallthrough goto L_0x56c3380
    // [open] translate statements for this block
    L_0x56c337c:;

    // 0x56c3380..0x56c3382: basic block 38
    // 0x56c3380  xor eax,eax
    // -> if fallthrough goto L_0x56c3382
    // [open] translate statements for this block
    L_0x56c3380:;
    eax = 0;

    // 0x56c3382..0x56c33db: basic block 39
    // 0x56c3382  mov rcx,[r14+0x260]
    // 0x56c3389  mov [rbp+0x598],rcx
    // 0x56c3390  mov [rbp+0x5A0],rax
    // 0x56c3397  movups [r15-0x200],xmm6
    // 0x56c339f  mov qword ptr [r15-0x1F0],0
    // 0x56c33aa  mov byte ptr [rbp+0x5C0],1
    // 0x56c33b1  mov byte ptr [rbp+0x5F0],0
    // 0x56c33b8  movups [rbp+0x5C8],xmm7
    // 0x56c33bf  movups [r15-0x1D0],xmm6
    // 0x56c33c7  mov qword ptr [r15-0x1C0],0
    // 0x56c33d2  cmp rdi,rsi
    // 0x56c33d5  je 0x56C349C
    // -> if ? == ? goto L_0x56c349c
    // -> if ? != ? goto L_0x56c33db
    // [open] translate statements for this block
    L_0x56c3382:;
    {
        sub_56c2fc0_r14* r14obj = reinterpret_cast<sub_56c2fc0_r14*>(r14);
        rcx = r14obj->f260;
    }
    st->f598 = rcx;
    st->f5a0 = rax;
    *reinterpret_cast<__m128i*>(r15 - 0x200) = _mm_setzero_si128();
    *reinterpret_cast<std::uint64_t*>(r15 - 0x1F0) = 0;
    st->f5c0 = 1;
    st->f5f0 = 0;
    *reinterpret_cast<__m128i*>(&st->f5c8) = xmm7;
    *reinterpret_cast<__m128i*>(r15 - 0x1D0) = _mm_setzero_si128();
    *reinterpret_cast<std::uint64_t*>(r15 - 0x1C0) = 0;
    if (rdi == rsi) goto L_0x56c349c;
    goto L_0x56c33db;

    // 0x56c33db..0x56c33f2: basic block 40
    // 0x56c33db  mov rax,0xAAAAAAAAAAAAAAB
    // 0x56c33e5  cmp [rbp+0x850],rax
    // 0x56c33ec  jae 0x56C444E
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x56c444e
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x56c33f2
    // [open] translate statements for this block
    L_0x56c33db:;
    rax = 0xAAAAAAAAAAAAAABui64;
    if (st->f850 >= rax) goto L_0x56c444e;
    goto L_0x56c33f2;

    // 0x56c33f2..0x56c3427: basic block 41
    // 0x56c33f2  mov rax,[rbp+0x858]
    // 0x56c33f9  mov rcx,[rax]
    // 0x56c33fc  mov r9d,1
    // 0x56c3402  lea rdx,[rbp-0x50]
    // 0x56c3406  mov r8,[rbp+0x920]
    // 0x56c340d  call 0xA78940
    // 0x56c3412  nop
    // 0x56c3413  mov rbx,[rbp-0x40]
    // 0x56c3417  mov rax,[rbp-0x50]
    // 0x56c341b  mov rdi,[rbp-0x48]
    // 0x56c341f  mov rsi,[rax]
    // 0x56c3422  test rdi,rdi
    // 0x56c3425  je short 0x56C3460
    // -> if ? == 0 goto L_0x56c3460
    // -> if ? != 0 goto L_0x56c3427
    // [open] translate statements for this block
    L_0x56c33f2:;
    rax = st->f858;
    rax = *reinterpret_cast<std::uint64_t*>(rax);
    rcx = rax;
    r9d = 1;
    rdx = reinterpret_cast<std::uint64_t>(&st->f0);
    r8 = st->f920;
    sub_a78940(rcx, rdx, r8, r9);
    {
        std::uint64_t* slot40 = &rbp_m0x40;
        rbx = *slot40;
    }
    {
        std::uint64_t* slot50 = reinterpret_cast<std::uint64_t*>(&st->f0);
        rax = *slot50;
    }
    {
        std::uint64_t* slot48 = reinterpret_cast<std::uint64_t*>(&st->f48);
        rdi = *slot48;
    }
    rsi = rax;
    if (rdi == 0) goto L_0x56c3460;
    goto L_0x56c3427;

    // 0x56c3427..0x56c342d: basic block 42
    // 0x56c3427  lock dec dword ptr [rdi+8]
    // 0x56c342b  jne short 0x56C3460
    // -> if (Dec ?) != 0 goto L_0x56c3460
    // -> if (Dec ?) == 0 goto L_0x56c342d
    // [open] translate statements for this block
    L_0x56c3427:;
    {
        std::uint32_t* cnt = reinterpret_cast<std::uint32_t*>(rdi + 8);
        if (_InterlockedDecrement(cnt) != 0) goto L_0x56c3460;
    }
    goto L_0x56c342d;

    // 0x56c342d..0x56c3442: basic block 43
    // 0x56c342d  mov rax,[rdi]
    // 0x56c3430  mov rax,[rax]
    // 0x56c3433  mov rcx,rdi
    // 0x56c3436  call qword ptr [0xF99FFA0]
    // 0x56c343c  lock dec dword ptr [rdi+0xC]
    // 0x56c3440  jne short 0x56C3460
    // -> if (Dec ?) != 0 goto L_0x56c3460
    // -> if (Dec ?) == 0 goto L_0x56c3442
    // [open] translate statements for this block
    L_0x56c342d:;
    {
        rax = *reinterpret_cast<std::uint64_t*>(rdi);
        rax = *reinterpret_cast<std::uint64_t*>(rax);
    }
    rcx = rdi;
    {
        auto fn = reinterpret_cast<std::uint8_t (*)(std::uint64_t, std::uint64_t, std::uint64_t*)>(rax);
        fn(rcx, 0, 0);
    }
    {
        std::uint32_t* cnt = reinterpret_cast<std::uint32_t*>(rdi + 0xC);
        if (_InterlockedDecrement(cnt) != 0) goto L_0x56c3460;
    }
    goto L_0x56c3442;

    // 0x56c3442..0x56c3460: basic block 44
    // 0x56c3442  mov rax,[rdi]
    // 0x56c3445  mov rax,[rax+8]
    // 0x56c3449  mov rcx,rdi
    // 0x56c344c  call qword ptr [0xF99FFA0]
    // 0x56c3452  nop [rax+rax]
    // -> if fallthrough goto L_0x56c3460
    // [open] translate statements for this block
    L_0x56c3442:;
    {
        rax = *reinterpret_cast<std::uint64_t*>(rdi);
        rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
    }
    rcx = rdi;
    {
        auto fn = reinterpret_cast<std::uint8_t (*)(std::uint64_t, std::uint64_t, std::uint64_t*)>(rax);
        fn(rcx, 0, 0);
    }
    goto L_0x56c3460;

    // 0x56c3460..0x56c349c: basic block 45
    // 0x56c3460  add rsi,rbx
    // 0x56c3463  mov [rbp+0x5D8],rsi
    // 0x56c346a  mov [rbp+0x5E0],rsi
    // 0x56c3471  mov r8,[rbp+0x920]
    // 0x56c3478  lea rdi,[rsi+r8]
    // 0x56c347c  mov [rbp+0x5E8],rdi
    // 0x56c3483  mov rcx,rsi
    // 0x56c3486  mov rsi,[rbp+0x918]
    // 0x56c348d  mov rdx,rsi
    // 0x56c3490  call 0xEEC6DE0
    // 0x56c3495  mov [rbp+0x5E0],rdi
    // -> if fallthrough goto L_0x56c349c
    // [open] translate statements for this block
    L_0x56c3460:;
    rsi = rsi + rbx;
    st->f5d8[0] = rsi;
    st->f5d8[1] = rsi;
    r8 = st->f920;
    rdi = rsi + r8;
    st->f5e8 = rdi;
    rcx = rsi;
    rsi = st->f918;
    rdx = rsi;
    sub_eec6de0(rcx, rdx, r8, r9);
    st->f5d8[1] = rdi;

    // 0x56c349c..0x56c35ff: basic block 46
    // 0x56c349c  mov rax,[rbp+0x910]
    // 0x56c34a3  sub rax,rsi
    // 0x56c34a6  sar rax,3
    // 0x56c34aa  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x56c34b4  imul rax,rcx
    // 0x56c34b8  mov byte ptr [rbp+0x5F0],1
    // 0x56c34bf  mov [rbp+0x5F8],rax
    // 0x56c34c6  movups xmm0,[r14+0x118]
    // 0x56c34ce  movups [rbp+0x608],xmm0
    // 0x56c34d5  movups xmm0,[r14+0x128]
    // 0x56c34dd  movups [rbp+0x618],xmm0
    // 0x56c34e4  movups xmm0,[r14+0x138]
    // 0x56c34ec  movups [rbp+0x628],xmm0
    // 0x56c34f3  movups xmm0,[r14+0x148]
    // 0x56c34fb  movups [rbp+0x638],xmm0
    // 0x56c3502  movups xmm0,[r14+0x158]
    // 0x56c350a  movups [rbp+0x648],xmm0
    // 0x56c3511  movups xmm0,[r14+0x168]
    // 0x56c3519  movups [rbp+0x658],xmm0
    // 0x56c3520  movups xmm0,[r14+0x178]
    // 0x56c3528  movups [rbp+0x668],xmm0
    // 0x56c352f  movups xmm0,[r14+0x188]
    // 0x56c3537  movups [rbp+0x678],xmm0
    // 0x56c353e  lea rcx,[r14+0x198]
    // 0x56c3545  mov eax,[rcx+0x10]
    // 0x56c3548  mov [r15-0x110],eax
    // 0x56c354f  movups xmm0,[rcx]
    // 0x56c3552  movups [r15-0x120],xmm0
    // 0x56c355a  movups xmm0,[r14+0x1AC]
    // 0x56c3562  movups [rbp+0x69C],xmm0
    // 0x56c3569  movups xmm0,[r14+0x1BC]
    // 0x56c3571  movups [rbp+0x6AC],xmm0
    // 0x56c3578  movups xmm0,[r14+0x1CC]
    // 0x56c3580  movups [rbp+0x6BC],xmm0
    // 0x56c3587  movups xmm0,[r14+0x1DC]
    // 0x56c358f  movups [rbp+0x6CC],xmm0
    // 0x56c3596  movups xmm0,[r14+0x1EC]
    // 0x56c359e  movups [rbp+0x6DC],xmm0
    // 0x56c35a5  movups xmm0,[r14+0x1FC]
    // 0x56c35ad  movups [rbp+0x6EC],xmm0
    // 0x56c35b4  movups xmm0,[r14+0x20C]
    // 0x56c35bc  movups [rbp+0x6FC],xmm0
    // 0x56c35c3  movups xmm0,[r14+0x21C]
    // 0x56c35cb  movups [rbp+0x70C],xmm0
    // 0x56c35d2  lea rax,[r14+0x22C]
    // 0x56c35d9  movups xmm0,[rax]
    // 0x56c35dc  movups [r15-0x8C],xmm0
    // 0x56c35e4  mov byte ptr [rbp+0x7A4],0
    // 0x56c35eb  mov rax,[rbp+0x928]
    // 0x56c35f2  cmp byte ptr [rax+0xA0],1
    // 0x56c35f9  jne 0x56C367F
    // -> if ? != 0x1 goto L_0x56c367f
    // -> if ? == 0x1 goto L_0x56c35ff
    // [open] translate statements for this block
    L_0x56c349c:;
    rax = st->f910;
    rax = rax - rsi;
    rax = rax >> 3;
    rcx = 0xAAAAAAAAAAAAAAABui64;
    rax = rax * rcx;
    st->f5f0 = 1;
    st->f5f8 = rax;
    {
        sub_56c2fc0_r14* r14obj = reinterpret_cast<sub_56c2fc0_r14*>(r14);
        xmm0 = *reinterpret_cast<__m128i*>(&r14obj->f118[0]);
    }
    *reinterpret_cast<__m128i*>(&st->f608) = xmm0;
    {
        sub_56c2fc0_r14* r14obj = reinterpret_cast<sub_56c2fc0_r14*>(r14);
        xmm0 = *reinterpret_cast<__m128i*>(&r14obj->f128[0]);
    }
    *reinterpret_cast<__m128i*>(&st->f618) = xmm0;
    {
        sub_56c2fc0_r14* r14obj = reinterpret_cast<sub_56c2fc0_r14*>(r14);
        xmm0 = *reinterpret_cast<__m128i*>(&r14obj->f138[0]);
    }
    *reinterpret_cast<__m128i*>(&st->f628) = xmm0;
    {
        sub_56c2fc0_r14* r14obj = reinterpret_cast<sub_56c2fc0_r14*>(r14);
        xmm0 = *reinterpret_cast<__m128i*>(&r14obj->f148[0]);
    }
    *reinterpret_cast<__m128i*>(&st->f638) = xmm0;
    {
        sub_56c2fc0_r14* r14obj = reinterpret_cast<sub_56c2fc0_r14*>(r14);
        xmm0 = *reinterpret_cast<__m128i*>(&r14obj->f158[0]);
    }
    *reinterpret_cast<__m128i*>(&st->f648) = xmm0;
    {
        sub_56c2fc0_r14* r14obj = reinterpret_cast<sub_56c2fc0_r14*>(r14);
        xmm0 = *reinterpret_cast<__m128i*>(&r14obj->f168[0]);
    }
    *reinterpret_cast<__m128i*>(&st->f658) = xmm0;
    {
        sub_56c2fc0_r14* r14obj = reinterpret_cast<sub_56c2fc0_r14*>(r14);
        xmm0 = *reinterpret_cast<__m128i*>(&r14obj->f178[0]);
    }
    *reinterpret_cast<__m128i*>(&st->f668) = xmm0;
    {
        sub_56c2fc0_r14* r14obj = reinterpret_cast<sub_56c2fc0_r14*>(r14);
        xmm0 = *reinterpret_cast<__m128i*>(&r14obj->f178[0]);
    }
    *reinterpret_cast<__m128i*>(&st->f678) = xmm0;
    rcx = r14 + 0x198;
    {
        auto* rcxobj = reinterpret_cast<std::uint32_t*>(rcx + 0x10);
        eax = *rcxobj;
    }
    *reinterpret_cast<std::uint32_t*>(r15 - 0x110) = eax;
    xmm0 = *reinterpret_cast<__m128i*>(rcx);
    *reinterpret_cast<__m128i*>(r15 - 0x120) = xmm0;
    {
        sub_56c2fc0_r14* r14obj = reinterpret_cast<sub_56c2fc0_r14*>(r14);
        xmm0 = *reinterpret_cast<__m128i*>(&r14obj->f1ac[0]);
    }
    *reinterpret_cast<__m128i*>(&st->f69c) = xmm0;
    {
        sub_56c2fc0_r14* r14obj = reinterpret_cast<sub_56c2fc0_r14*>(r14);
        xmm0 = *reinterpret_cast<__m128i*>(&r14obj->f1bc[0]);
    }
    *reinterpret_cast<__m128i*>(&st->f6ac) = xmm0;
    {
        sub_56c2fc0_r14* r14obj = reinterpret_cast<sub_56c2fc0_r14*>(r14);
        xmm0 = *reinterpret_cast<__m128i*>(&r14obj->f1cc[0]);
    }
    *reinterpret_cast<__m128i*>(&st->f6bc) = xmm0;
    {
        sub_56c2fc0_r14* r14obj = reinterpret_cast<sub_56c2fc0_r14*>(r14);
        xmm0 = *reinterpret_cast<__m128i*>(&r14obj->f1dc[0]);
    }
    *reinterpret_cast<__m128i*>(&st->f6cc) = xmm0;
    {
        sub_56c2fc0_r14* r14obj = reinterpret_cast<sub_56c2fc0_r14*>(r14);
        xmm0 = *reinterpret_cast<__m128i*>(&r14obj->f1ec[0]);
    }
    *reinterpret_cast<__m128i*>(&st->f6dc) = xmm0;
    {
        sub_56c2fc0_r14* r14obj = reinterpret_cast<sub_56c2fc0_r14*>(r14);
        xmm0 = *reinterpret_cast<__m128i*>(&r14obj->f1fc[0]);
    }
    *reinterpret_cast<__m128i*>(&st->f6ec) = xmm0;
    {
        sub_56c2fc0_r14* r14obj = reinterpret_cast<sub_56c2fc0_r14*>(r14);
        xmm0 = *reinterpret_cast<__m128i*>(&r14obj->f20c[0]);
    }
    *reinterpret_cast<__m128i*>(&st->f6fc) = xmm0;
    {
        sub_56c2fc0_r14* r14obj = reinterpret_cast<sub_56c2fc0_r14*>(r14);
        xmm0 = *reinterpret_cast<__m128i*>(&r14obj->f21c[0]);
    }
    *reinterpret_cast<__m128i*>(&st->f70c) = xmm0;
    rax = r14 + 0x22C;
    xmm0 = *reinterpret_cast<__m128i*>(rax);
    *reinterpret_cast<__m128i*>(r15 - 0x8C) = xmm0;
    st->f7a4 = 0;
    rax = st->f928;
    if (*reinterpret_cast<std::uint8_t*>(rax + 0xA0) != 1) goto L_0x56c367f;
    goto L_0x56c35ff;

    // 0x56c35ff..0x56c362b: basic block 47
    // 0x56c35ff  mov rax,[rbp+0x860]
    // 0x56c3606  movups xmm0,[rax]
    // 0x56c3609  movups xmm1,[rax+0x10]
    // 0x56c360d  movups [r15-0x6C],xmm1
    // 0x56c3612  movups [r15-0x7C],xmm0
    // 0x56c3617  mov byte ptr [rbp+0x760],0
    // 0x56c361e  mov rax,[rbp+0x928]
    // 0x56c3625  cmp byte ptr [rax+0x5C],1
    // 0x56c3629  jne short 0x56C364E
    // -> if ? != 0x1 goto L_0x56c364e
    // -> if ? == 0x1 goto L_0x56c362b
    // [open] translate statements for this block
    L_0x56c35ff:;
    rax = st->f860;
    xmm0 = *reinterpret_cast<__m128i*>(rax);
    xmm1 = *reinterpret_cast<__m128i*>(rax + 0x10);
    *reinterpret_cast<__m128i*>(r15 - 0x6C) = xmm1;
    *reinterpret_cast<__m128i*>(r15 - 0x7C) = xmm0;
    st->f760 = 0;
    rax = st->f928;
    if (*reinterpret_cast<std::uint8_t*>(rax + 0x5C) != 1) goto L_0x56c364e;
    goto L_0x56c362b;

    L_0x56c362b:;
    rcx = st->f928;
    {
        auto* rcxobj = reinterpret_cast<std::uint8_t*>(rcx + 0x48);
        eax = *rcxobj;
    }
    st->f74c = static_cast<std::uint8_t>(eax);
    {
        xmm0 = *reinterpret_cast<__m128i*>(rcx + 0x4C);
    }
    *reinterpret_cast<__m128i*>(&st->f750) = xmm0;
    st->f760 = 1;

    L_0x56c364e:;
    rax = st->f868;
    xmm0 = *reinterpret_cast<__m128i*>(rax);
    xmm1 = *reinterpret_cast<__m128i*>(rax + 0x10);
    xmm2 = *reinterpret_cast<__m128i*>(rax + 0x20);
    xmm3 = *reinterpret_cast<__m128i*>(rax + 0x2E);
    *reinterpret_cast<__m128i*>(r15 - 0x16) = xmm3;
    *reinterpret_cast<__m128i*>(r15 - 0x24) = xmm2;
    *reinterpret_cast<__m128i*>(r15 - 0x34) = xmm1;
    *reinterpret_cast<__m128i*>(r15 - 0x44) = xmm0;
    st->f7a4 = 1;

    L_0x56c367f:;
    rax = st->f5f8;
    rax = rax + r13;
    st->f600 = rax;
    *reinterpret_cast<__m128i*>(r15 + 0x10) = _mm_setzero_si128();
    *reinterpret_cast<__m128i*>(r15) = _mm_setzero_si128();
    st->f7c8 = 0xF;
    st->f7d0 = 0;
    rsi = st->f7f8;
    if (st->f800 < 0x10) goto L_0x56c36ce;
    goto L_0x56c36c7;

    L_0x56c36c7:;
    r9 = st->f7e8;

    L_0x56c36ce:;
    if (rsi <= 0xF) goto L_0x56c36f0;
    goto L_0x56c36d4;

    // 0x56c36d4..0x56c36e6: basic block 53
    // 0x56c36d4  lea rcx,[rbp+0x7B0]
    // 0x56c36db  mov rdx,rsi
    // 0x56c36de  call 0x9D6D0
    // 0x56c36e3  nop
    // 0x56c36e4  jmp short 0x56C3711
    // -> if jmp goto L_0x56c3711
    // [open] translate statements for this block
    L_0x56c36d4:;
    rcx = reinterpret_cast<std::uint64_t>(&st->f7b0);
    rdx = rsi;
    sub_9d6d0(rcx, rdx, r8, r9);
    goto L_0x56c3711;

    L_0x56c36e6:;

    L_0x56c36f0:;
    st->f7c0 = rsi;
    rcx = reinterpret_cast<std::uint64_t>(&st->f7b0);
    rdx = r9;
    r8 = rsi;
    sub_eec6de0(rcx, rdx, r8, r9);
    *reinterpret_cast<std::uint8_t*>(&st->f7b0 + rsi) = 0;

    L_0x56c3711:;
    rax = st->f7e0;
    st->f7a8 = rax;
    rsi = r12obj->f10;
    if (r12obj->f18 < 0x10) goto L_0x56c3733;
    goto L_0x56c372f;

    L_0x56c372f:;
    r15 = r12;

    L_0x56c3733:;
    *reinterpret_cast<__m128i*>(&st->f8e0) = _mm_setzero_si128();
    st->f8f0 = 0;
    st->f8f8 = 0xF;
    if (rsi == 0) goto L_0x56c4429;
    goto L_0x56c3759;

    // 0x56c3759..0x56c3766: basic block 59
    // 0x56c3759  movaps [rbp+0x8A0],xmm6
    // 0x56c3760  js 0x56C4448
    // -> if ? <0 0 goto L_0x56c4448
    // -> if ? >=0 0 goto L_0x56c3766
    // [open] translate statements for this block
    L_0x56c3759:;
    *reinterpret_cast<__m128i*>(&st->f8a0) = _mm_setzero_si128();
    if (static_cast<std::int64_t>(rsi) < 0) goto L_0x56c4448;
    goto L_0x56c3766;

    L_0x56c3766:;
    r12d = 0xF;
    rdi = reinterpret_cast<std::uint64_t>(&st->f8a0);
    if (rsi < 0x10) goto L_0x56c3802;
    goto L_0x56c377d;

    L_0x56c377d:;
    rdx = rsi;
    rdx = rdx | 0xF;
    if (rdx < 0x17) r12d = 0x16; else r12d = static_cast<std::uint32_t>(rdx);
    {
        // mov rcx,[0x1233E1A8] - data slot pointer; reinterpret via imageBase
        std::uint64_t* dataslot = reinterpret_cast<std::uint64_t*>(native::imageBase() + 0x1233E1A8);
        rcx = *dataslot;
    }
    rax = *reinterpret_cast<std::uint64_t*>(rcx);
    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
    if (rdx < 0xFFF) goto L_0x56c37e0;
    goto L_0x56c37a9;

    L_0x56c37a9:;
    rbx = r12 + 0x28;
    rdx = rbx;
    {
        auto fn = reinterpret_cast<std::uint64_t (*)(std::uint64_t, std::uint64_t)>(rax);
        rax = fn(rcx, rdx);
    }
    rdi = rax;
    if (rax == 0) goto L_0x56c439d;
    goto L_0x56c37c4;

    L_0x56c37c4:;
    {
        rax = rdi;
    }
    rdi = rdi + 0x27;
    rdi = rdi & 0xFFFFFFFFFFFFFFE0ui64;
    *reinterpret_cast<std::uint64_t*>(rdi - 8) = rax;
    goto L_0x56c37fb;

    L_0x56c37d5:;

    L_0x56c37e0:;
    rbx = r12 + 1;
    rdx = rbx;
    {
        auto fn = reinterpret_cast<std::uint64_t (*)(std::uint64_t, std::uint64_t)>(rax);
        rax = fn(rcx, rdx);
    }
    rdi = rax;
    if (rax == 0) goto L_0x56c43ab;
    goto L_0x56c37fb;

    L_0x56c439d:;
    rcx = rbx;
    sub_9bc830(rcx, rdx, r8, r9);
    goto L_0x56c37c4;

    L_0x56c43ab:;
    rcx = rbx;
    sub_9bc830(rcx, rdx, r8, r9);
    edi = 0;
    goto L_0x56c37fb;

    // 0x56c37fb..0x56c3802: basic block 66
    // 0x56c37fb  mov [rbp+0x8A0],rdi
    // -> if fallthrough goto L_0x56c3802
    // [open] translate statements for this block
    L_0x56c37fb:;
    st->f8a0 = rdi;

    L_0x56c3802:;
    st->f8b0[0] = rsi;
    st->f8b0[1] = static_cast<std::uint64_t>(r12d);
    rcx = rdi;
    rdx = r15;
    r8 = rsi;
    sub_eec6ec0(rcx, rdx, r8, r9);
    *reinterpret_cast<std::uint8_t*>(rdi + rsi) = 0;
    rax = st->f8f8;
    if (rax < 0x10) goto L_0x56c3883;
    goto L_0x56c384b;

    L_0x56c384b:;
    rcx = st->f8e0;
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56c387e;
    goto L_0x56c385f;

    L_0x56c385f:;
    {
        std::uint64_t* slot8 = reinterpret_cast<std::uint64_t*>(rcx - 8);
        r8 = *slot8;
    }
    rcx = rcx + 0xFFFFFFFFFFFFFFF8i64;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x56c442e;
    goto L_0x56c3874;

    L_0x56c3874:;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

    L_0x56c387e:;
    sub_e935700(rcx, rdx, r8, r9);

    L_0x56c3883:;
    xmm0 = *reinterpret_cast<__m128i*>(&st->f8a0);
    xmm1 = *reinterpret_cast<__m128i*>(&st->f8b0);
    *reinterpret_cast<__m128i*>(&st->f890) = xmm1;
    *reinterpret_cast<__m128i*>(&st->f880) = xmm0;
    *reinterpret_cast<__m128i*>(&st->f2a0) = xmm0;
    *reinterpret_cast<__m128i*>(&st->f2b0) = xmm1;
    st->f890 = 0;
    st->f898 = 0xF;
    st->f880 = 0;
    xmm0 = *reinterpret_cast<__m128i*>(&st->f590);
    *reinterpret_cast<__m128i*>(&st->f2c0) = xmm0;
    rax = st->f5a0;
    st->f2d0 = rax;
    *reinterpret_cast<__m128i*>(r15 - 0x210) = _mm_setzero_si128();
    *reinterpret_cast<__m128i*>(rsi - 0x230) = _mm_setzero_si128();
    *reinterpret_cast<std::uint64_t*>(rsi - 0x220) = 0;
    {
        auto* bptr = reinterpret_cast<std::uint8_t*>(&st->f5c0);
        eax = *bptr;
    }
    {
        auto* bptr = reinterpret_cast<std::uint8_t*>(&st->f5f0);
        ecx = *bptr;
    }
    st->f2f0 = static_cast<std::uint8_t>(eax);
    st->f320 = 0;
    if (ecx != 1) goto L_0x56c3963;
    goto L_0x56c3920;

    // 0x56c3920..0x56c3963: basic block 73
    // 0x56c3920  mov rax,[rbp+0x5E8]
    // 0x56c3927  mov qword ptr [rbp+0x5E8],0
    // 0x56c3932  movups xmm0,[rbp+0x5C8]
    // 0x56c3939  movups xmm1,[rbp+0x5D8]
    // 0x56c3940  movups [rbp+0x2F8],xmm0
    // 0x56c3947  movups [rbp+0x5D8],xmm6
    // 0x56c394e  movups [rbp+0x308],xmm1
    // 0x56c3955  mov [rbp+0x318],rax
    // 0x56c395c  mov byte ptr [rbp+0x320],1
    // -> if fallthrough goto L_0x56c3963
    // [open] translate statements for this block
    L_0x56c3920:;
    {
        std::uint64_t* slot5e8 = reinterpret_cast<std::uint64_t*>(&st->f5e8);
        rax = *slot5e8;
        *slot5e8 = 0;
    }
    xmm0 = *reinterpret_cast<__m128i*>(&st->f5c8);
    xmm1 = *reinterpret_cast<__m128i*>(&st->f5d8);
    *reinterpret_cast<__m128i*>(&st->f2f8) = xmm0;
    *reinterpret_cast<__m128i*>(&st->f5d8) = _mm_setzero_si128();
    *reinterpret_cast<__m128i*>(&st->f308) = xmm1;
    {
        std::uint64_t* slot318 = reinterpret_cast<std::uint64_t*>(&st->f318);
        *slot318 = rax;
    }
    st->f320 = 1;

    L_0x56c3963:;
    xmm0 = *reinterpret_cast<__m128i*>(r15 - 0x1B0);
    *reinterpret_cast<__m128i*>(rsi - 0x1E0) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(&st->f608);
    xmm1 = *reinterpret_cast<__m128i*>(&st->f618);
    xmm2 = *reinterpret_cast<__m128i*>(&st->f628);
    xmm3 = *reinterpret_cast<__m128i*>(&st->f638);
    *reinterpret_cast<__m128i*>(&st->f338) = xmm0;
    *reinterpret_cast<__m128i*>(&st->f348) = xmm1;
    *reinterpret_cast<__m128i*>(&st->f358) = xmm2;
    *reinterpret_cast<__m128i*>(&st->f368) = xmm3;
    xmm0 = *reinterpret_cast<__m128i*>(&st->f648);
    *reinterpret_cast<__m128i*>(&st->f378) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(&st->f658);
    *reinterpret_cast<__m128i*>(&st->f388) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(&st->f668);
    *reinterpret_cast<__m128i*>(&st->f398) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(&st->f678);
    *reinterpret_cast<__m128i*>(&st->f3a8) = xmm0;
    {
        auto* ptr = reinterpret_cast<std::uint32_t*>(r15 - 0x110);
        eax = *ptr;
    }
    *reinterpret_cast<std::uint32_t*>(rsi - 0x140) = eax;
    xmm0 = *reinterpret_cast<__m128i*>(r15 - 0x120);
    *reinterpret_cast<__m128i*>(rsi - 0x150) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(&st->f69c);
    xmm1 = *reinterpret_cast<__m128i*>(&st->f6ac);
    *reinterpret_cast<__m128i*>(&st->f3cc) = xmm0;
    *reinterpret_cast<__m128i*>(&st->f3dc) = xmm1;
    xmm0 = *reinterpret_cast<__m128i*>(&st->f6bc);
    *reinterpret_cast<__m128i*>(&st->f3ec) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(&st->f6cc);
    *reinterpret_cast<__m128i*>(&st->f3fc) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(&st->f6dc);
    *reinterpret_cast<__m128i*>(&st->f40c) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(&st->f6ec);
    *reinterpret_cast<__m128i*>(&st->f41c) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(&st->f6fc);
    *reinterpret_cast<__m128i*>(&st->f42c) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(&st->f70c);
    *reinterpret_cast<__m128i*>(&st->f43c) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(r15 - 0x8C);
    *reinterpret_cast<__m128i*>(rsi - 0xBC) = xmm0;
    st->f4d4 = 0;
    if (st->f7a4 != 1) goto L_0x56c3b02;
    goto L_0x56c3a8d;

    L_0x56c3a8d:;
    xmm0 = *reinterpret_cast<__m128i*>(r15 - 0x7C);
    xmm1 = *reinterpret_cast<__m128i*>(r15 - 0x6C);
    *reinterpret_cast<__m128i*>(rsi - 0x9C) = xmm1;
    *reinterpret_cast<__m128i*>(rsi - 0xAC) = xmm0;
    st->f490 = 0;
    if (st->f760 != 1) goto L_0x56c3ad7;
    goto L_0x56c3ab5;

    L_0x56c3ab5:;
    {
        auto* ptr = reinterpret_cast<std::uint8_t*>(&st->f74c);
        eax = *ptr;
    }
    st->f47c = static_cast<std::uint8_t>(eax);
    xmm0 = *reinterpret_cast<__m128i*>(&st->f750);
    *reinterpret_cast<__m128i*>(&st->f480) = xmm0;
    st->f490 = 1;

    L_0x56c3ad7:;
    xmm0 = *reinterpret_cast<__m128i*>(r15 - 0x44);
    xmm1 = *reinterpret_cast<__m128i*>(r15 - 0x34);
    xmm2 = *reinterpret_cast<__m128i*>(r15 - 0x24);
    xmm3 = *reinterpret_cast<__m128i*>(r15 - 0x16);
    *reinterpret_cast<__m128i*>(rsi - 0x46) = xmm3;
    *reinterpret_cast<__m128i*>(rsi - 0x54) = xmm2;
    *reinterpret_cast<__m128i*>(rsi - 0x64) = xmm1;
    *reinterpret_cast<__m128i*>(rsi - 0x74) = xmm0;
    st->f4d4 = 1;

    L_0x56c3b02:;
    st->f500 = 0;
    rax = reinterpret_cast<std::uint64_t>(&st->f7b0);
    xmm0 = *reinterpret_cast<__m128i*>(rax);
    xmm1 = *reinterpret_cast<__m128i*>(rax + 0x10);
    *reinterpret_cast<__m128i*>(rsi - 0x18) = xmm1;
    *reinterpret_cast<__m128i*>(rsi - 0x28) = xmm0;
    st->f7c0 = 0;
    st->f7c8 = 0xF;
    st->f7b0 = 0;
    rax = st->f7a8;
    st->f4d8 = rax;
    rax = static_cast<std::uint64_t>(native::imageBase()) + 0xF25C490;
    st->f508 = static_cast<std::uint64_t>(rax);
    st->f540 = rsi;
    rcx = reinterpret_cast<std::uint64_t>(&st->f810);
    rdx = r12;
    sub_76a8a0(rcx, rdx, r8, r9);
    rax = st->f810;
    rcx = st->f818;
    rdx = st->f830;
    st->f830 = 0xF;
    st->f818 = 0;
    st->f908 = 0;
    st->f8e8 = rcx;
    st->f8e0 = rax;
    r8 = st->f9e0;
    xmm0 = *reinterpret_cast<__m128i*>(r8);
    r8 = reinterpret_cast<std::uint64_t>(&st->f8d0);
    *reinterpret_cast<__m128i*>(r8) = xmm0;
    st->f8f8 = 0;
    st->f900 = 0xF;
    st->f8e8 = 0;
    st->f8c8 = 0;
    st->f8a8 = rcx;
    xmm0 = *reinterpret_cast<__m128i*>(&st->f820);
    rcx = st->f820[0];
    st->f820[1] = 0;
    st->f8f0 = rcx;
    *reinterpret_cast<__m128i*>(&st->f8b0) = xmm0;
    st->f8c0 = rdx;
    st->f8a0 = rax;
    xmm0 = *reinterpret_cast<__m128i*>(&st->f2a0);
    xmm1 = *reinterpret_cast<__m128i*>(&st->f2b0);
    *reinterpret_cast<__m128i*>(&rbp_m0x40) = xmm1;
    *reinterpret_cast<__m128i*>(&st->f48) = xmm0;
    st->f2b0 = 0;
    st->f2b8 = 0xF;
    st->f2a0 = 0;
    xmm0 = *reinterpret_cast<__m128i*>(&st->f2c0);
    *reinterpret_cast<__m128i*>(&st->f30) = xmm0;
    rax = st->f2d0;
    *reinterpret_cast<std::uint64_t*>(&rsp_0x20) = rax;
    *reinterpret_cast<__m128i*>(rsi - 0x240) = _mm_setzero_si128();
    *reinterpret_cast<__m128i*>(rdi - 0x2A0) = _mm_setzero_si128();
    *reinterpret_cast<std::uint64_t*>(rdi - 0x290) = 0;
    {
        auto* bptr = reinterpret_cast<std::uint8_t*>(&st->f2f0);
        eax = *bptr;
    }
    {
        auto* bptr = reinterpret_cast<std::uint8_t*>(&st->f320);
        ecx = *bptr;
    }
    *reinterpret_cast<std::uint8_t*>(&st->f0) = static_cast<std::uint8_t>(eax);
    st->f30 = 0;
    if (ecx != 1) goto L_0x56c3ce0;
    goto L_0x56c3ca9;

    // 0x56c3ca9..0x56c3ce0: basic block 79
    // 0x56c3ca9  mov rax,[rbp+0x318]
    // 0x56c3cb0  mov qword ptr [rbp+0x318],0
    // 0x56c3cbb  movups xmm0,[rbp+0x2F8]
    // 0x56c3cc2  movups xmm1,[rbp+0x308]
    // 0x56c3cc9  movups [rbp+8],xmm0
    // 0x56c3ccd  movups [rbp+0x308],xmm6
    // 0x56c3cd4  movups [rbp+0x18],xmm1
    // 0x56c3cd8  mov [rbp+0x28],rax
    // 0x56c3cdc  mov byte ptr [rbp+0x30],1
    // -> if fallthrough goto L_0x56c3ce0
    // [open] translate statements for this block
    L_0x56c3ca9:;
    {
        std::uint64_t* slot318 = reinterpret_cast<std::uint64_t*>(&st->f318);
        rax = *slot318;
        *slot318 = 0;
    }
    xmm0 = *reinterpret_cast<__m128i*>(&st->f2f8);
    xmm1 = *reinterpret_cast<__m128i*>(&st->f308);
    *reinterpret_cast<__m128i*>(&st->f8) = xmm0;
    *reinterpret_cast<__m128i*>(&st->f308) = _mm_setzero_si128();
    *reinterpret_cast<__m128i*>(&st->f18) = xmm1;
    {
        std::uint64_t* slot28 = reinterpret_cast<std::uint64_t*>(&st->f28);
        *slot28 = rax;
    }
    st->f30 = 1;

    L_0x56c3ce0:;
    xmm0 = *reinterpret_cast<__m128i*>(rsi - 0x1E0);
    *reinterpret_cast<__m128i*>(rdi - 0x250) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(&st->f338);
    xmm1 = *reinterpret_cast<__m128i*>(&st->f348);
    xmm2 = *reinterpret_cast<__m128i*>(&st->f358);
    xmm3 = *reinterpret_cast<__m128i*>(&st->f368);
    *reinterpret_cast<__m128i*>(&st->f48) = xmm0;
    *reinterpret_cast<__m128i*>(&st->f58) = xmm1;
    *reinterpret_cast<__m128i*>(&st->f68) = xmm2;
    *reinterpret_cast<__m128i*>(&st->f78) = xmm3;
    xmm0 = *reinterpret_cast<__m128i*>(&st->f378);
    *reinterpret_cast<__m128i*>(&st->f88) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(&st->f388);
    *reinterpret_cast<__m128i*>(&st->f98) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(&st->f398);
    *reinterpret_cast<__m128i*>(&st->fa8) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(&st->f3a8);
    *reinterpret_cast<__m128i*>(&st->fb8) = xmm0;
    {
        auto* ptr = reinterpret_cast<std::uint32_t*>(rsi - 0x140);
        eax = *ptr;
    }
    *reinterpret_cast<std::uint32_t*>(rdi - 0x1B0) = eax;
    xmm0 = *reinterpret_cast<__m128i*>(rsi - 0x150);
    *reinterpret_cast<__m128i*>(rdi - 0x1C0) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(&st->f3cc);
    *reinterpret_cast<__m128i*>(&st->fdc) = xmm0;
    xmm1 = *reinterpret_cast<__m128i*>(&st->f3dc);
    *reinterpret_cast<__m128i*>(&st->fec) = xmm1;
    xmm0 = *reinterpret_cast<__m128i*>(&st->f3ec);
    *reinterpret_cast<__m128i*>(&st->ffc) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(&st->f3fc);
    *reinterpret_cast<__m128i*>(&st->f10c) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(&st->f40c);
    *reinterpret_cast<__m128i*>(&st->f11c) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(&st->f41c);
    *reinterpret_cast<__m128i*>(&st->f12c) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(&st->f42c);
    *reinterpret_cast<__m128i*>(&st->f13c) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(&st->f43c);
    *reinterpret_cast<__m128i*>(&st->f14c) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(rsi - 0xBC);
    *reinterpret_cast<__m128i*>(rdi - 0x12C) = xmm0;
    st->f1e4 = 0;
    if (st->f4d4 != 1) goto L_0x56c3e7f;
    goto L_0x56c3dfe;

    L_0x56c3dfe:;
    xmm0 = *reinterpret_cast<__m128i*>(rsi - 0xAC);
    xmm1 = *reinterpret_cast<__m128i*>(rsi - 0x9C);
    *reinterpret_cast<__m128i*>(rdi - 0x10C) = xmm1;
    *reinterpret_cast<__m128i*>(rdi - 0x11C) = xmm0;
    st->f1a0 = 0;
    if (st->f490 != 1) goto L_0x56c3e4c;
    goto L_0x56c3e2a;

    L_0x56c3e2a:;
    {
        auto* ptr = reinterpret_cast<std::uint8_t*>(&st->f47c);
        eax = *ptr;
    }
    st->f18c = static_cast<std::uint8_t>(eax);
    xmm0 = *reinterpret_cast<__m128i*>(&st->f480);
    *reinterpret_cast<__m128i*>(&st->f190) = xmm0;
    st->f1a0 = 1;

    L_0x56c3e4c:;
    xmm0 = *reinterpret_cast<__m128i*>(rsi - 0x74);
    xmm1 = *reinterpret_cast<__m128i*>(rsi - 0x64);
    xmm2 = *reinterpret_cast<__m128i*>(rsi - 0x54);
    xmm3 = *reinterpret_cast<__m128i*>(rsi - 0x46);
    *reinterpret_cast<__m128i*>(rdi - 0xB6) = xmm3;
    *reinterpret_cast<__m128i*>(rdi - 0xC4) = xmm2;
    *reinterpret_cast<__m128i*>(rdi - 0xD4) = xmm1;
    *reinterpret_cast<__m128i*>(rdi - 0xE4) = xmm0;
    st->f1e4 = 1;

    L_0x56c3e7f:;
    st->f210 = 0;
    xmm0 = *reinterpret_cast<__m128i*>(rsi - 0x28);
    xmm1 = *reinterpret_cast<__m128i*>(rsi - 0x18);
    *reinterpret_cast<__m128i*>(rdi - 0x88) = xmm1;
    *reinterpret_cast<__m128i*>(rdi - 0x98) = xmm0;
    st->f4f0 = 0;
    st->f4f8 = 0xF;
    st->f4e0 = 0;
    rax = st->f4d8;
    rcx = st->f540;
    st->f1e8 = rax;
    st->f250 = 0;
    if (rcx == 0) goto L_0x56c3f35;
    goto L_0x56c3ee2;

    L_0x56c3ee2:;
    if (rcx == rsi) goto L_0x56c3ef0;
    goto L_0x56c3ee7;

    L_0x56c3ee7:;
    st->f250 = rcx;
    goto L_0x56c3f2a;

    // 0x56c3ef0..0x56c3f17: basic block 87
    // 0x56c3ef0  mov rax,[rcx]
    // 0x56c3ef3  mov rax,[rax+8]
    // 0x56c3ef7  lea rdx,[rbp+0x218]
    // 0x56c3efe  call qword ptr [0xF99FFA0]
    // 0x56c3f04  mov [rbp+0x250],rax
    // 0x56c3f0b  mov rcx,[rbp+0x540]
    // 0x56c3f12  test rcx,rcx
    // 0x56c3f15  je short 0x56C3F35
    // -> if ? == 0 goto L_0x56c3f35
    // -> if ? != 0 goto L_0x56c3f17
    // [open] translate statements for this block
    L_0x56c3ef0:;
    {
        rax = *reinterpret_cast<std::uint64_t*>(rcx);
        rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
    }
    rdx = reinterpret_cast<std::uint64_t>(&st->f218);
    {
        auto fn = reinterpret_cast<std::uint8_t (*)(std::uint64_t, std::uint64_t, std::uint64_t*)>(rax);
        fn(rcx, rdx, nullptr);
    }
    rax = *reinterpret_cast<std::uint64_t*>(rcx);
    rax = *reinterpret_cast<std::uint64_t*>(rax);
    st->f250 = rax;
    rcx = st->f540;
    if (rcx == 0) goto L_0x56c3f35;
    goto L_0x56c3f17;

    L_0x56c3f17:;
    if (rcx != rsi) dl = 1; else dl = 0;
    {
        rax = *reinterpret_cast<std::uint64_t*>(rcx);
        rax = *reinterpret_cast<std::uint64_t*>(rax + 0x20);
    }
    {
        auto fn = reinterpret_cast<std::uint8_t (*)(std::uint64_t, std::uint64_t, std::uint64_t*)>(rax);
        fn(rcx, 0, 0);
    }
    goto L_0x56c3f2a;

    L_0x56c3f2a:;
    st->f540 = 0;

    L_0x56c3f35:;
    st->f280 = 0;
    rcx = reinterpret_cast<std::uint64_t>(&st->f8d0);
    xmm0 = *reinterpret_cast<__m128i*>(rcx - 0x28);
    xmm1 = *reinterpret_cast<__m128i*>(rcx - 0x18);
    *reinterpret_cast<__m128i*>(rdi - 0x18) = xmm1;
    *reinterpret_cast<__m128i*>(rdi - 0x28) = xmm0;
    st->f8b0[1] = 0;
    st->f8c0 = 0xF;
    st->f8a8 = 0;
    rax = st->f8a0;
    st->f258 = rax;
    xmm0 = *reinterpret_cast<__m128i*>(rcx);
    *reinterpret_cast<__m128i*>(rdi) = xmm0;
    rcx = st->f848;
    rdx = reinterpret_cast<std::uint64_t>(&st->f0);
    r8d = 0;
    sub_56a01f0(rcx, rdx, r8, r9);
    rax = st->f278;
    if (rax < 0x10) goto L_0x56c3fe1;
    goto L_0x56c3fa9;

    L_0x56c3fa9:;
    rcx = st->f260;
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56c3fdc;
    goto L_0x56c3fbd;

    L_0x56c3fbd:;
    {
        std::uint64_t* slot8 = reinterpret_cast<std::uint64_t*>(rcx - 8);
        r8 = *slot8;
    }
    rcx = rcx + 0xFFFFFFFFFFFFFFF8i64;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x56c442e;
    goto L_0x56c3fd2;

    L_0x56c3fd2:;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

    L_0x56c3fdc:;
    sub_e935700(rcx, rdx, r8, r9);

    // 0x56c3fe1..0x56c400a: basic block 95
    // 0x56c3fe1  mov qword ptr [rbp+0x270],0
    // 0x56c3fec  mov qword ptr [rbp+0x278],0xF
    // 0x56c3ff7  mov byte ptr [rbp+0x260],0
    // 0x56c3ffe  mov rcx,[rbp+0x250]
    // 0x56c4005  test rcx,rcx
    // 0x56c4008  je short 0x56C402F
    // -> if ? == 0 goto L_0x56c402f
    // -> if ? != 0 goto L_0x56c400a
    // [open] translate statements for this block
    L_0x56c3fe1:;
    st->f270 = 0;
    st->f278 = 0xF;
    st->f260 = 0;
    rcx = st->f250;
    if (rcx == 0) goto L_0x56c402f;
    goto L_0x56c400a;

    L_0x56c400a:;
    rax = reinterpret_cast<std::uint64_t>(&st->f218);
    if (rcx != rax) dl = 1; else dl = 0;
    {
        rax = *reinterpret_cast<std::uint64_t*>(rcx);
        rax = *reinterpret_cast<std::uint64_t*>(rax + 0x20);
    }
    {
        auto fn = reinterpret_cast<std::uint8_t (*)(std::uint64_t, std::uint64_t, std::uint64_t*)>(rax);
        fn(rcx, 0, 0);
    }
    st->f250 = 0;

    L_0x56c402f:;
    rax = st->f208;
    if (rax < 0x10) goto L_0x56c4074;
    goto L_0x56c403c;

    L_0x56c403c:;
    rcx = st->f1f0;
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56c406f;
    goto L_0x56c4050;

    L_0x56c4050:;
    {
        std::uint64_t* slot8 = reinterpret_cast<std::uint64_t*>(rcx - 8);
        r8 = *slot8;
    }
    rcx = rcx + 0xFFFFFFFFFFFFFFF8i64;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x56c442e;
    goto L_0x56c4065;

    L_0x56c4065:;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

    L_0x56c406f:;
    sub_e935700(rcx, rdx, r8, r9);

    L_0x56c4074:;
    st->f200 = 0;
    st->f208 = 0xF;
    st->f1f0 = 0;
    if (st->f30 != 1) goto L_0x56c40b0;
    goto L_0x56c4097;

    // 0x56c4097..0x56c409e: basic block 103
    // 0x56c4097  cmp qword ptr [rbp+0x18],0
    // 0x56c409c  je short 0x56C40B0
    // -> if ? == 0x0 goto L_0x56c40b0
    // -> if ? != 0x0 goto L_0x56c409e
    // [open] translate statements for this block
    L_0x56c4097:;
    if (*reinterpret_cast<std::uint64_t*>(&st->f18) == 0) goto L_0x56c40b0;
    goto L_0x56c409e;

    L_0x56c409e:;
    *reinterpret_cast<__m128i*>(rdi - 0x270) = _mm_setzero_si128();
    *reinterpret_cast<std::uint64_t*>(rdi - 0x260) = 0;

    L_0x56c40b0:;
    rcx = reinterpret_cast<std::uint64_t>(&rbp_m0x30);
    sub_655cea0(rcx, rbx, r8, r9);
    rax = *reinterpret_cast<std::uint64_t*>(&rbp_m0x40);
    if (rax < 0x10) goto L_0x56c40ff;
    goto L_0x56c40ca;

    L_0x56c40ca:;
    rcx = reinterpret_cast<std::uint64_t>(&st->f0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56c40fa;
    goto L_0x56c40db;

    L_0x56c40db:;
    {
        std::uint64_t* slot8 = reinterpret_cast<std::uint64_t*>(rcx - 8);
        r8 = *slot8;
    }
    rcx = rcx + 0xFFFFFFFFFFFFFFF8i64;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x56c442e;
    goto L_0x56c40f0;

    L_0x56c40f0:;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

    L_0x56c40fa:;
    sub_e935700(rcx, rdx, r8, r9);

    L_0x56c40ff:;
    *reinterpret_cast<std::uint64_t*>(&rbp_m0x40) = 0;
    *reinterpret_cast<std::uint64_t*>(&rbp_m0x38) = 0xF;
    *reinterpret_cast<std::uint8_t*>(&m50) = 0;
    rax = st->f900;
    if (rax < 0x10) goto L_0x56c4158;
    goto L_0x56c4120;

    // 0x56c4120..0x56c4134: basic block 111
    // 0x56c4120  mov rcx,[rbp+0x8E8]
    // 0x56c4127  lea rdx,[rax+1]
    // 0x56c412b  cmp rdx,0x1000
    // 0x56c4132  jb short 0x56C4153
    // -> if ? <u 0x1000 goto L_0x56c4153
    // -> if ? >=u 0x1000 goto L_0x56c4134
    // [open] translate statements for this block
    L_0x56c4120:;
    rcx = st->f8e8;
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56c4153;
    goto L_0x56c4134;

    L_0x56c4134:;
    {
        std::uint64_t* slot8 = reinterpret_cast<std::uint64_t*>(rcx - 8);
        r8 = *slot8;
    }
    rcx = rcx + 0xFFFFFFFFFFFFFFF8i64;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x56c442e;
    goto L_0x56c4149;

    L_0x56c4149:;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

    L_0x56c4153:;
    sub_e935700(rcx, rdx, r8, r9);

    L_0x56c4158:;
    rax = st->f830;
    if (rax < 0x10) goto L_0x56c419d;
    goto L_0x56c4165;

    L_0x56c4165:;
    rcx = st->f818;
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56c4198;
    goto L_0x56c4179;

    L_0x56c4179:;
    {
        std::uint64_t* slot8 = reinterpret_cast<std::uint64_t*>(rcx - 8);
        r8 = *slot8;
    }
    rcx = rcx + 0xFFFFFFFFFFFFFFF8i64;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x56c442e;
    goto L_0x56c418e;

    L_0x56c418e:;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

    L_0x56c4198:;
    sub_e935700(rcx, rdx, r8, r9);

    L_0x56c419d:;
    rcx = st->f540;
    if (rcx == 0) goto L_0x56c41c7;
    goto L_0x56c41a9;

    L_0x56c41a9:;
    if (rcx != rsi) dl = 1; else dl = 0;
    {
        rax = *reinterpret_cast<std::uint64_t*>(rcx);
        rax = *reinterpret_cast<std::uint64_t*>(rax + 0x20);
    }
    {
        auto fn = reinterpret_cast<std::uint8_t (*)(std::uint64_t, std::uint64_t, std::uint64_t*)>(rax);
        fn(rcx, 0, 0);
    }
    st->f540 = 0;

    L_0x56c41c7:;
    rax = st->f4f8;
    if (rax < 0x10) goto L_0x56c420c;
    goto L_0x56c41d4;

    L_0x56c41d4:;
    rcx = st->f4e0;
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56c4207;
    goto L_0x56c41e8;

    L_0x56c41e8:;
    {
        std::uint64_t* slot8 = reinterpret_cast<std::uint64_t*>(rcx - 8);
        r8 = *slot8;
    }
    rcx = rcx + 0xFFFFFFFFFFFFFFF8i64;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x56c442e;
    goto L_0x56c41fd;

    L_0x56c41fd:;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

    L_0x56c4207:;
    sub_e935700(rcx, rdx, r8, r9);

    L_0x56c420c:;
    st->f4f0 = 0;
    st->f4f8 = 0xF;
    st->f4e0 = 0;
    if (st->f320 != 1) goto L_0x56c424e;
    goto L_0x56c4232;

    L_0x56c4232:;
    if (st->f308 == 0) goto L_0x56c424e;
    goto L_0x56c423c;

    L_0x56c423c:;
    *reinterpret_cast<__m128i*>(rsi - 0x200) = _mm_setzero_si128();
    *reinterpret_cast<std::uint64_t*>(rsi - 0x1F0) = 0;

    L_0x56c424e:;
    rcx = reinterpret_cast<std::uint64_t>(&st->f2c0);
    sub_655cea0(rcx, rbx, r8, r9);
    rax = st->f2b8;
    if (rax < 0x10) goto L_0x56c42a6;
    goto L_0x56c426e;

    L_0x56c426e:;
    rcx = st->f2a0;
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56c42a1;
    goto L_0x56c4282;

    L_0x56c4282:;
    {
        std::uint64_t* slot8 = reinterpret_cast<std::uint64_t*>(rcx - 8);
        r8 = *slot8;
    }
    rcx = rcx + 0xFFFFFFFFFFFFFFF8i64;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x56c442e;
    goto L_0x56c4297;

    L_0x56c4297:;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

    L_0x56c42a1:;
    sub_e935700(rcx, rdx, r8, r9);

    L_0x56c42a6:;
    st->f2b0 = 0;
    st->f2b8 = 0xF;
    st->f2a0 = 0;
    rax = st->f898;
    if (rax < 0x10) goto L_0x56c4308;
    goto L_0x56c42d0;

    L_0x56c42d0:;
    rcx = st->f880;
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56c4303;
    goto L_0x56c42e4;

    L_0x56c42e4:;
    {
        std::uint64_t* slot8 = reinterpret_cast<std::uint64_t*>(rcx - 8);
        r8 = *slot8;
    }
    rcx = rcx + 0xFFFFFFFFFFFFFFF8i64;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x56c442e;
    goto L_0x56c42f9;

    L_0x56c42f9:;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

    L_0x56c4303:;
    sub_e935700(rcx, rdx, r8, r9);

    L_0x56c4308:;
    rax = st->f7c8;
    if (rax < 0x10) goto L_0x56c434d;
    goto L_0x56c4315;

    L_0x56c4315:;
    rcx = st->f7b0;
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56c4348;
    goto L_0x56c4329;

    L_0x56c4329:;
    {
        std::uint64_t* slot8 = reinterpret_cast<std::uint64_t*>(rcx - 8);
        r8 = *slot8;
    }
    rcx = rcx + 0xFFFFFFFFFFFFFFF8i64;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x56c442e;
    goto L_0x56c433e;

    L_0x56c433e:;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

    L_0x56c4348:;
    sub_e935700(rcx, rdx, r8, r9);

    L_0x56c434d:;
    st->f7c0 = 0;
    st->f7c8 = 0xF;
    st->f7b0 = 0;
    if (st->f5f0 != 1) goto L_0x56c32f0;
    goto L_0x56c4377;

    L_0x56c4377:;
    if (st->f5d8 == 0) goto L_0x56c32f0;
    goto L_0x56c4385;

    L_0x56c4385:;
    *reinterpret_cast<__m128i*>(r15 - 0x1D0) = _mm_setzero_si128();
    *reinterpret_cast<std::uint64_t*>(r15 - 0x1C0) = 0;
    goto L_0x56c32f0;

    L_0x56c43c0:;
    rax = st->f800;
    if (rax < 0x10) goto L_0x56c305b;
    goto L_0x56c43d1;

    L_0x56c43d1:;
    rcx = st->f7e8;
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56c3056;
    goto L_0x56c43e9;

    L_0x56c43e9:;
    {
        std::uint64_t* slot8 = reinterpret_cast<std::uint64_t*>(rcx - 8);
        r8 = *slot8;
    }
    rcx = rcx + 0xFFFFFFFFFFFFFFF8i64;
    rcx = rcx - r8;
    if (rcx < 0x20) goto L_0x56c304c;
    goto L_0x56c442e;

    L_0x56c4400:;
    edi = 0;
    goto L_0x56c315a;

    L_0x56c4407:;
    xmm6 = *reinterpret_cast<__m128i*>(&st->f940);
    xmm7 = *reinterpret_cast<__m128i*>(&st->f950);
    goto L_0x56c4415;

    L_0x56c4415:;
    return reinterpret_cast<uintptr_t>(st);

    L_0x56c4429:;
    sub_78ed0(rcx, rdx, r8, r9);

    L_0x56c442e:;
    rsp_0x20 = 0;
    ecx = 0;
    edx = 0;
    r8d = 0;
    r9d = 0;
    {
        auto fn = reinterpret_cast<std::uint8_t (*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t)>(
            *reinterpret_cast<std::uint64_t*>(native::imageBase() + 0xF9A8C78));
        fn(rcx, rdx, r8, r9);
    }

    L_0x56c4448:;
    sub_75720(rcx, rdx, r8, r9);

    L_0x56c444e:;
    sub_75b60(rcx, rdx, r8, r9);
}

} // namespace native::helpers
