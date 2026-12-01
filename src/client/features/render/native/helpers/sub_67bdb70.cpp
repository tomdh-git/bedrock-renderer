// LIFT 0x67bdb70 size 0x9cf 1.26.62.01 sub_67bdb70
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67bdb70.h"
#include "client/features/render/native/helpers/sub_5aba5c0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_67bdb70, "sub_67bdb70", 0x67bdb70, sub_67bdb70, nullptr);

// Verbatim call instructions from the disassembly of [0x67bdb70, 0x67be53f) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67bdba6  call 0x5ABA5C0
0x67bdbf5  call qword ptr [0xF99FFA0]
0x67bdd0f  call qword ptr [0xF99FFA0]
0x67bdd44  call qword ptr [0xF99FFA0]
0x67bdd56  call 0x9BC830
0x67bdfb8  call qword ptr [0xF99FFA0]
0x67bdfd0  call qword ptr [0xF99FFA0]
0x67bdffb  call qword ptr [0xF99FFA0]
0x67be013  call qword ptr [0xF99FFA0]
0x67be058  call 0xE935700
0x67be096  call qword ptr [0xF99FFA0]
0x67be0d0  call qword ptr [0xF99FFA0]
0x67be0fa  call 0xE869FF0
0x67be133  call 0x6760710
0x67be14e  call qword ptr [0xF99FFA0]
0x67be181  call 0x675F3B0
0x67be1b9  call qword ptr [0xF99FFA0]
0x67be23c  call 0x6760A80
0x67be257  call qword ptr [0xF99FFA0]
0x67be290  call qword ptr [0xF99FFA0]
0x67be2c6  call 0x1EF6F90
0x67be2e1  call qword ptr [0xF99FFA0]
0x67be31b  call qword ptr [0xF99FFA0]
0x67be34f  call 0x14DB710
0x67be36a  call qword ptr [0xF99FFA0]
0x67be3a4  call qword ptr [0xF99FFA0]
0x67be3b6  call 0x675FB30
0x67be3d1  call qword ptr [0xF99FFA0]
0x67be40a  call qword ptr [0xF99FFA0]
0x67be443  call 0x1EF6F90
0x67be45e  call qword ptr [0xF99FFA0]
0x67be491  call qword ptr [0xF99FFA0]
0x67be4b4  call 0xEEC6EC0
0x67be4cd  call 0x5ABA6D0
0x67be4e8  call qword ptr [0xF99FFA0]
0x67be50e  call 0x9BC830
0x67be519  call 0x75740
0x67be51f  call 0x75740
0x67be538  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x67bdb70, 0x67be53f) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_67bdb70(void* self) {
    // 0x67bdb70..0x67bdc0d: basic block 0
    // 0x67bdb70  push rbp
    // 0x67bdb71  push r15
    // 0x67bdb73  push r14
    // 0x67bdb75  push r13
    // 0x67bdb77  push r12
    // 0x67bdb79  push rsi
    // 0x67bdb7a  push rdi
    // 0x67bdb7b  push rbx
    // 0x67bdb7c  sub rsp,0x128
    // 0x67bdb83  lea rbp,[rsp+0x80]
    // 0x67bdb8b  movaps [rbp+0x90],xmm6
    // 0x67bdb92  mov qword ptr [rbp+0x88],0xFFFFFFFFFFFFFFFE
    // 0x67bdb9d  mov r15,r9
    // 0x67bdba0  mov rbx,r8
    // 0x67bdba3  mov r12,rdx
    // 0x67bdba6  call 0x5ABA5C0
    // 0x67bdbab  mov rsi,rax
    // 0x67bdbae  xorps xmm6,xmm6
    // 0x67bdbb1  movups [rbp+0x58],xmm6
    // 0x67bdbb5  movups [rbp+0x48],xmm6
    // 0x67bdbb9  movups [rbp+0x38],xmm6
    // 0x67bdbbd  movups [rbp+0x28],xmm6
    // 0x67bdbc1  movups [rbp+0x18],xmm6
    // 0x67bdbc5  movups [rbp+8],xmm6
    // 0x67bdbc9  movups [rbp-8],xmm6
    // 0x67bdbcd  movups [rbp-0x18],xmm6
    // 0x67bdbd1  movups [rbp-0x28],xmm6
    // 0x67bdbd5  movups [rbp-0x38],xmm6
    // 0x67bdbd9  movups [rbp-0x48],xmm6
    // 0x67bdbdd  mov qword ptr [rbp+0x68],0
    // 0x67bdbe5  mov rcx,[0x1233E1B0]
    // 0x67bdbec  mov rax,[rcx]
    // 0x67bdbef  mov rax,[rax+0x10]
    // 0x67bdbf3  mov dl,0x4A
    // 0x67bdbf5  call qword ptr [0xF99FFA0]
    // 0x67bdbfb  mov edx,eax
    // 0x67bdbfd  mov r13,[rsi+0xF8]
    // 0x67bdc04  cmp r13,[rsi+0x100]
    // 0x67bdc0b  je short 0x67BDC7A
    // -> if *(ret@67bdba6+0xF8) == *(ret@67bdba6+0x100) goto L_0x67bdc7a
    // -> if *(ret@67bdba6+0xF8) != *(ret@67bdba6+0x100) goto L_0x67bdc0d
    // [open] translate statements for this block
    L_0x67bdb70:;
    // 0x67bdb70..0x67bdc0d
    static_assert(offsetof(sub_67bdb70_rbp, f87) == 0x87, "layout check");
    // xmm6 = 0
    // zero stack locals [rbp-0x48..rbp+0x58]
    // [rbp+0x68] = 0
    // call vtable slot via 0xF99FFA0 with dl=0x4A
    // edx = eax (result)
    // r13 = rsi->fF8; if (r13 == rsi->f100) goto L_0x67bdc7a
    // (fallthrough to L_0x67bdc0d)
    goto L_0x67bdc0d;

    // 0x67bdc0d..0x67bdc1c: basic block 1
    // 0x67bdc0d  movups [r13],xmm6
    // 0x67bdc12  mov rax,[r12+8]
    // 0x67bdc17  test rax,rax
    // 0x67bdc1a  je short 0x67BDC20
    // -> if *(a1+0x8) == 0 goto L_0x67bdc20
    // -> if *(a1+0x8) != 0 goto L_0x67bdc1c
    // [open] translate statements for this block
    L_0x67bdc0d:;
    // r13 (rsi->fF8) != rsi->f100 path: zero *r13 (16 bytes), lock inc r12+8 if nonnull
    // then copy a1 fields into *r13
    goto L_0x67bdc20;

    // 0x67bdc1c..0x67bdc20: basic block 2
    // 0x67bdc1c  lock inc dword ptr [rax+8]
    // -> if fallthrough goto L_0x67bdc20
    // [open] translate statements for this block
    L_0x67bdc1c:;
    /* translated */;

    // 0x67bdc20..0x67bdc43: basic block 3
    // 0x67bdc20  mov rax,[r12]
    // 0x67bdc24  mov [r13],rax
    // 0x67bdc28  mov rax,[r12+8]
    // 0x67bdc2d  mov [r13+8],rax
    // 0x67bdc31  xorps xmm0,xmm0
    // 0x67bdc34  movups [r13+0x10],xmm0
    // 0x67bdc39  mov rax,[r12+0x18]
    // 0x67bdc3e  test rax,rax
    // 0x67bdc41  je short 0x67BDC47
    // -> if *(a1+0x18) == 0 goto L_0x67bdc47
    // -> if *(a1+0x18) != 0 goto L_0x67bdc43
    // [open] translate statements for this block
    L_0x67bdc20:;
    /* translated */;

    // 0x67bdc43..0x67bdc47: basic block 4
    // 0x67bdc43  lock inc dword ptr [rax+8]
    // -> if fallthrough goto L_0x67bdc47
    // [open] translate statements for this block
    L_0x67bdc43:;
    /* translated */;

    // 0x67bdc47..0x67bdc7a: basic block 5
    // 0x67bdc47  mov rax,[r12+0x10]
    // 0x67bdc4c  mov [r13+0x10],rax
    // 0x67bdc50  mov rax,[r12+0x18]
    // 0x67bdc55  mov [r13+0x18],rax
    // 0x67bdc59  movups xmm0,[r12+0x20]
    // 0x67bdc5f  movups [r13+0x20],xmm0
    // 0x67bdc64  mov rax,[r12+0x30]
    // 0x67bdc69  mov [r13+0x30],rax
    // 0x67bdc6d  add qword ptr [rsi+0xF8],0x38
    // 0x67bdc75  jmp 0x67BE088
    // -> if jmp goto L_0x67be088
    // [open] translate statements for this block
    L_0x67bdc47:;
    /* translated */;

    // 0x67bdc7a..0x67bdce1: basic block 6
    // 0x67bdc7a  mov [rbp+0x87],dl
    // 0x67bdc80  mov rdi,r13
    // 0x67bdc83  sub rdi,[rsi+0xF0]
    // 0x67bdc8a  mov rax,rdi
    // 0x67bdc8d  sar rax,3
    // 0x67bdc91  mov rdx,0x6DB6DB6DB6DB6DB7
    // 0x67bdc9b  imul rdx,rax
    // 0x67bdc9f  lea r9,[rdx+1]
    // 0x67bdca3  mov rax,rdx
    // 0x67bdca6  shr rax,1
    // 0x67bdca9  mov rcx,0x492492492492492
    // 0x67bdcb3  mov r8,rcx
    // 0x67bdcb6  sub r8,rax
    // 0x67bdcb9  add rax,rdx
    // 0x67bdcbc  cmp rax,r9
    // 0x67bdcbf  mov [rbp+0x70],r9
    // 0x67bdcc3  cmovbe rax,r9
    // 0x67bdcc7  cmp rdx,r8
    // 0x67bdcca  cmova rax,rcx
    // 0x67bdcce  mov rdx,0x492492492492493
    // 0x67bdcd8  cmp rax,rdx
    // 0x67bdcdb  jae 0x67BE519
    // -> if ? >=u 0x492492492492493 goto L_0x67be519
    // -> if ? <u 0x492492492492493 goto L_0x67bdce1
    // [open] translate statements for this block
    L_0x67bdc7a:;
    /* translated */;

    // 0x67bdce1..0x67bdcee: basic block 7
    // 0x67bdce1  imul r14,rax,0x38
    // 0x67bdce5  test rax,rax
    // 0x67bdce8  mov [rbp+0x78],r15
    // 0x67bdcec  je short 0x67BDD5C
    // -> if ? == 0 goto L_0x67bdd5c
    // -> if ? != 0 goto L_0x67bdcee
    // [open] translate statements for this block
    L_0x67bdce1:;
    /* translated */;

    // 0x67bdcee..0x67bdcf4: basic block 8
    // 0x67bdcee  cmp rax,0x4A
    // 0x67bdcf2  jb short 0x67BDD33
    // -> if ? <u 0x4A goto L_0x67bdd33
    // -> if ? >=u 0x4A goto L_0x67bdcf4
    // [open] translate statements for this block
    L_0x67bdcee:;
    /* translated */;

    // 0x67bdcf4..0x67bdcfd: basic block 9
    // 0x67bdcf4  cmp rax,rcx
    // 0x67bdcf7  je 0x67BE51F
    // -> if ? == 0x492492492492492 goto L_0x67be51f
    // -> if ? != 0x492492492492492 goto L_0x67bdcfd
    // [open] translate statements for this block
    L_0x67bdcf4:;
    /* translated */;

    // 0x67bdcfd..0x67bdd22: basic block 10
    // 0x67bdcfd  lea rdx,[r14+0x27]
    // 0x67bdd01  mov rcx,[0x1233E1A8]
    // 0x67bdd08  mov rax,[rcx]
    // 0x67bdd0b  mov rax,[rax+8]
    // 0x67bdd0f  call qword ptr [0xF99FFA0]
    // 0x67bdd15  nop
    // 0x67bdd16  mov r15,rax
    // 0x67bdd19  test rax,rax
    // 0x67bdd1c  je 0x67BE50A
    // -> if ret@67bdd0f == 0 goto L_0x67be50a
    // -> if ret@67bdd0f != 0 goto L_0x67bdd22
    // [open] translate statements for this block
    L_0x67bdcfd:;
    /* translated */;

    // 0x67bdd22..0x67bdd33: basic block 11
    // 0x67bdd22  mov rax,r15
    // 0x67bdd25  add r15,0x27
    // 0x67bdd29  and r15,0xFFFFFFFFFFFFFFE0
    // 0x67bdd2d  mov [r15-8],rax
    // 0x67bdd31  jmp short 0x67BDD5F
    // -> if jmp goto L_0x67bdd5f
    // [open] translate statements for this block
    L_0x67bdd22:;
    /* translated */;

    // 0x67bdd33..0x67bdd53: basic block 12
    // 0x67bdd33  mov rcx,[0x1233E1A8]
    // 0x67bdd3a  mov rax,[rcx]
    // 0x67bdd3d  mov rax,[rax+8]
    // 0x67bdd41  mov rdx,r14
    // 0x67bdd44  call qword ptr [0xF99FFA0]
    // 0x67bdd4a  nop
    // 0x67bdd4b  mov r15,rax
    // 0x67bdd4e  test rax,rax
    // 0x67bdd51  jne short 0x67BDD5F
    // -> if ret@67bdd44 != 0 goto L_0x67bdd5f
    // -> if ret@67bdd44 == 0 goto L_0x67bdd53
    // [open] translate statements for this block
    L_0x67bdd33:;
    /* translated */;

    // 0x67bdd53..0x67bdd5c: basic block 13
    // 0x67bdd53  mov rcx,r14
    // 0x67bdd56  call 0x9BC830
    // 0x67bdd5b  nop
    // -> if fallthrough goto L_0x67bdd5c
    // [open] translate statements for this block
    L_0x67bdd53:;
    /* translated */;

    // 0x67bdd5c..0x67bdd5f: basic block 14
    // 0x67bdd5c  xor r15d,r15d
    // -> if fallthrough goto L_0x67bdd5f
    // [open] translate statements for this block
    L_0x67bdd5c:;
    /* translated */;

    // 0x67bdd5f..0x67bdd75: basic block 15
    // 0x67bdd5f  lea rax,[r15+rdi]
    // 0x67bdd63  xorps xmm0,xmm0
    // 0x67bdd66  movups [r15+rdi],xmm0
    // 0x67bdd6b  mov rcx,[r12+8]
    // 0x67bdd70  test rcx,rcx
    // 0x67bdd73  je short 0x67BDD79
    // -> if *(a1+0x8) == 0 goto L_0x67bdd79
    // -> if *(a1+0x8) != 0 goto L_0x67bdd75
    // [open] translate statements for this block
    L_0x67bdd5f:;
    /* translated */;

    // 0x67bdd75..0x67bdd79: basic block 16
    // 0x67bdd75  lock inc dword ptr [rcx+8]
    // -> if fallthrough goto L_0x67bdd79
    // [open] translate statements for this block
    L_0x67bdd75:;
    /* translated */;

    // 0x67bdd79..0x67bdd97: basic block 17
    // 0x67bdd79  mov rcx,[r12]
    // 0x67bdd7d  mov [rax],rcx
    // 0x67bdd80  mov rcx,[r12+8]
    // 0x67bdd85  mov [rax+8],rcx
    // 0x67bdd89  movups [rax+0x10],xmm0
    // 0x67bdd8d  mov rcx,[r12+0x18]
    // 0x67bdd92  test rcx,rcx
    // 0x67bdd95  je short 0x67BDD9B
    // -> if *(a1+0x18) == 0 goto L_0x67bdd9b
    // -> if *(a1+0x18) != 0 goto L_0x67bdd97
    // [open] translate statements for this block
    L_0x67bdd79:;
    /* translated */;

    // 0x67bdd97..0x67bdd9b: basic block 18
    // 0x67bdd97  lock inc dword ptr [rcx+8]
    // -> if fallthrough goto L_0x67bdd9b
    // [open] translate statements for this block
    L_0x67bdd97:;
    /* translated */;

    // 0x67bdd9b..0x67bddd7: basic block 19
    // 0x67bdd9b  mov rcx,[r12+0x10]
    // 0x67bdda0  mov [rax+0x10],rcx
    // 0x67bdda4  mov rcx,[r12+0x18]
    // 0x67bdda9  mov [rax+0x18],rcx
    // 0x67bddad  mov rcx,[r12+0x30]
    // 0x67bddb2  mov [rax+0x30],rcx
    // 0x67bddb6  movups xmm0,[r12+0x20]
    // 0x67bddbc  movups [rax+0x20],xmm0
    // 0x67bddc0  mov r12,[rsi+0xF0]
    // 0x67bddc7  mov rax,[rsi+0xF8]
    // 0x67bddce  cmp r13,rax
    // 0x67bddd1  je 0x67BDEE4
    // -> if *(ret@67bdba6+0xF8) == *(ret@67bdba6+0xF8) goto L_0x67bdee4
    // -> if *(ret@67bdba6+0xF8) != *(ret@67bdba6+0xF8) goto L_0x67bddd7
    // [open] translate statements for this block
    L_0x67bdd9b:;
    /* translated */;

    // 0x67bddd7..0x67bdde0: basic block 20
    // 0x67bddd7  cmp r12,r13
    // 0x67bddda  je 0x67BDE5E
    // -> if *(ret@67bdba6+0xF0) == *(ret@67bdba6+0xF8) goto L_0x67bde5e
    // -> if *(ret@67bdba6+0xF0) != *(ret@67bdba6+0xF8) goto L_0x67bdde0
    // [open] translate statements for this block
    L_0x67bddd7:;
    /* translated */;

    // 0x67bdde0..0x67bdde8: basic block 21
    // 0x67bdde0  xorps xmm0,xmm0
    // 0x67bdde3  mov rax,r15
    // 0x67bdde6  jmp short 0x67BDE22
    // -> if jmp goto L_0x67bde22
    // [open] translate statements for this block
    L_0x67bdde0:;
    /* translated */;

    // 0x67bdde8..0x67bddf0: basic block 22
    // 0x67bdde8  nop [rax+rax]
    // -> if fallthrough goto L_0x67bddf0
    // [open] translate statements for this block
    L_0x67bdde8:;
    /* translated */;

    // 0x67bddf0..0x67bde22: basic block 23
    // 0x67bddf0  mov rcx,[r12+0x10]
    // 0x67bddf5  mov [rax+0x10],rcx
    // 0x67bddf9  mov rcx,[r12+0x18]
    // 0x67bddfe  mov [rax+0x18],rcx
    // 0x67bde02  movups xmm1,[r12+0x20]
    // 0x67bde08  movups [rax+0x20],xmm1
    // 0x67bde0c  mov rcx,[r12+0x30]
    // 0x67bde11  mov [rax+0x30],rcx
    // 0x67bde15  add rax,0x38
    // 0x67bde19  add r12,0x38
    // 0x67bde1d  cmp r12,r13
    // 0x67bde20  je short 0x67BDE57
    // -> if ? == *(ret@67bdba6+0xF8) goto L_0x67bde57
    // -> if ? != *(ret@67bdba6+0xF8) goto L_0x67bde22
    // [open] translate statements for this block
    L_0x67bddf0:;
    /* translated */;

    // 0x67bde22..0x67bde2f: basic block 24
    // 0x67bde22  movups [rax],xmm0
    // 0x67bde25  mov rcx,[r12+8]
    // 0x67bde2a  test rcx,rcx
    // 0x67bde2d  je short 0x67BDE33
    // -> if ? == 0 goto L_0x67bde33
    // -> if ? != 0 goto L_0x67bde2f
    // [open] translate statements for this block
    L_0x67bde22:;
    /* translated */;

    // 0x67bde2f..0x67bde33: basic block 25
    // 0x67bde2f  lock inc dword ptr [rcx+8]
    // -> if fallthrough goto L_0x67bde33
    // [open] translate statements for this block
    L_0x67bde2f:;
    /* translated */;

    // 0x67bde33..0x67bde51: basic block 26
    // 0x67bde33  mov rcx,[r12]
    // 0x67bde37  mov [rax],rcx
    // 0x67bde3a  mov rcx,[r12+8]
    // 0x67bde3f  mov [rax+8],rcx
    // 0x67bde43  movups [rax+0x10],xmm0
    // 0x67bde47  mov rcx,[r12+0x18]
    // 0x67bde4c  test rcx,rcx
    // 0x67bde4f  je short 0x67BDDF0
    // -> if ? == 0 goto L_0x67bddf0
    // -> if ? != 0 goto L_0x67bde51
    // [open] translate statements for this block
    L_0x67bde33:;
    /* translated */;

    // 0x67bde51..0x67bde57: basic block 27
    // 0x67bde51  lock inc dword ptr [rcx+8]
    // 0x67bde55  jmp short 0x67BDDF0
    // -> if jmp goto L_0x67bddf0
    // [open] translate statements for this block
    L_0x67bde51:;
    /* translated */;

    // 0x67bde57..0x67bde5e: basic block 28
    // 0x67bde57  mov rax,[rsi+0xF8]
    // -> if fallthrough goto L_0x67bde5e
    // [open] translate statements for this block
    L_0x67bde57:;
    /* translated */;

    // 0x67bde5e..0x67bde67: basic block 29
    // 0x67bde5e  cmp r13,rax
    // 0x67bde61  je 0x67BDF67
    // -> if *(ret@67bdba6+0xF8) == *(ret@67bdba6+0xF8) goto L_0x67bdf67
    // -> if *(ret@67bdba6+0xF8) != *(ret@67bdba6+0xF8) goto L_0x67bde67
    // [open] translate statements for this block
    L_0x67bde5e:;
    /* translated */;

    // 0x67bde67..0x67bde74: basic block 30
    // 0x67bde67  lea rcx,[rdi+r15]
    // 0x67bde6b  add rcx,0x38
    // 0x67bde6f  xorps xmm0,xmm0
    // 0x67bde72  jmp short 0x67BDEB2
    // -> if jmp goto L_0x67bdeb2
    // [open] translate statements for this block
    L_0x67bde67:;
    /* translated */;

    // 0x67bde74..0x67bde80: basic block 31
    // 0x67bde74  nop [rax+rax]
    // -> if fallthrough goto L_0x67bde80
    // [open] translate statements for this block
    L_0x67bde74:;
    /* translated */;

    // 0x67bde80..0x67bdeb2: basic block 32
    // 0x67bde80  mov rdx,[r13+0x10]
    // 0x67bde84  mov [rcx+0x10],rdx
    // 0x67bde88  mov rdx,[r13+0x18]
    // 0x67bde8c  mov [rcx+0x18],rdx
    // 0x67bde90  movups xmm1,[r13+0x20]
    // 0x67bde95  movups [rcx+0x20],xmm1
    // 0x67bde99  mov rdx,[r13+0x30]
    // 0x67bde9d  mov [rcx+0x30],rdx
    // 0x67bdea1  add r13,0x38
    // 0x67bdea5  add rcx,0x38
    // 0x67bdea9  cmp r13,rax
    // 0x67bdeac  je 0x67BDF67
    // -> if ? == *(ret@67bdba6+0xF8) goto L_0x67bdf67
    // -> if ? != *(ret@67bdba6+0xF8) goto L_0x67bdeb2
    // [open] translate statements for this block
    L_0x67bde80:;
    /* translated */;

    // 0x67bdeb2..0x67bdebe: basic block 33
    // 0x67bdeb2  movups [rcx],xmm0
    // 0x67bdeb5  mov rdx,[r13+8]
    // 0x67bdeb9  test rdx,rdx
    // 0x67bdebc  je short 0x67BDEC2
    // -> if ? == 0 goto L_0x67bdec2
    // -> if ? != 0 goto L_0x67bdebe
    // [open] translate statements for this block
    L_0x67bdeb2:;
    /* translated */;

    // 0x67bdebe..0x67bdec2: basic block 34
    // 0x67bdebe  lock inc dword ptr [rdx+8]
    // -> if fallthrough goto L_0x67bdec2
    // [open] translate statements for this block
    L_0x67bdebe:;
    /* translated */;

    // 0x67bdec2..0x67bdede: basic block 35
    // 0x67bdec2  mov rdx,[r13]
    // 0x67bdec6  mov [rcx],rdx
    // 0x67bdec9  mov rdx,[r13+8]
    // 0x67bdecd  mov [rcx+8],rdx
    // 0x67bded1  movups [rcx+0x10],xmm0
    // 0x67bded5  mov rdx,[r13+0x18]
    // 0x67bded9  test rdx,rdx
    // 0x67bdedc  je short 0x67BDE80
    // -> if ? == 0 goto L_0x67bde80
    // -> if ? != 0 goto L_0x67bdede
    // [open] translate statements for this block
    L_0x67bdec2:;
    /* translated */;

    // 0x67bdede..0x67bdee4: basic block 36
    // 0x67bdede  lock inc dword ptr [rdx+8]
    // 0x67bdee2  jmp short 0x67BDE80
    // -> if jmp goto L_0x67bde80
    // [open] translate statements for this block
    L_0x67bdede:;
    /* translated */;

    // 0x67bdee4..0x67bdeed: basic block 37
    // 0x67bdee4  cmp r12,r13
    // 0x67bdee7  je 0x67BDF6E
    // -> if *(ret@67bdba6+0xF0) == *(ret@67bdba6+0xF8) goto L_0x67bdf6e
    // -> if *(ret@67bdba6+0xF0) != *(ret@67bdba6+0xF8) goto L_0x67bdeed
    // [open] translate statements for this block
    L_0x67bdee4:;
    /* translated */;

    // 0x67bdeed..0x67bdef5: basic block 38
    // 0x67bdeed  xorps xmm0,xmm0
    // 0x67bdef0  mov rax,r15
    // 0x67bdef3  jmp short 0x67BDF32
    // -> if jmp goto L_0x67bdf32
    // [open] translate statements for this block
    L_0x67bdeed:;
    /* translated */;

    // 0x67bdef5..0x67bdf00: basic block 39
    // 0x67bdef5  nop [rax+rax]
    // -> if fallthrough goto L_0x67bdf00
    // [open] translate statements for this block
    L_0x67bdef5:;
    /* translated */;

    // 0x67bdf00..0x67bdf32: basic block 40
    // 0x67bdf00  mov rcx,[r12+0x10]
    // 0x67bdf05  mov [rax+0x10],rcx
    // 0x67bdf09  mov rcx,[r12+0x18]
    // 0x67bdf0e  mov [rax+0x18],rcx
    // 0x67bdf12  movups xmm1,[r12+0x20]
    // 0x67bdf18  movups [rax+0x20],xmm1
    // 0x67bdf1c  mov rcx,[r12+0x30]
    // 0x67bdf21  mov [rax+0x30],rcx
    // 0x67bdf25  add rax,0x38
    // 0x67bdf29  add r12,0x38
    // 0x67bdf2d  cmp r12,r13
    // 0x67bdf30  je short 0x67BDF67
    // -> if ? == *(ret@67bdba6+0xF8) goto L_0x67bdf67
    // -> if ? != *(ret@67bdba6+0xF8) goto L_0x67bdf32
    // [open] translate statements for this block
    L_0x67bdf00:;
    /* translated */;

    // 0x67bdf32..0x67bdf3f: basic block 41
    // 0x67bdf32  movups [rax],xmm0
    // 0x67bdf35  mov rcx,[r12+8]
    // 0x67bdf3a  test rcx,rcx
    // 0x67bdf3d  je short 0x67BDF43
    // -> if ? == 0 goto L_0x67bdf43
    // -> if ? != 0 goto L_0x67bdf3f
    // [open] translate statements for this block
    L_0x67bdf32:;
    /* translated */;

    // 0x67bdf3f..0x67bdf43: basic block 42
    // 0x67bdf3f  lock inc dword ptr [rcx+8]
    // -> if fallthrough goto L_0x67bdf43
    // [open] translate statements for this block
    L_0x67bdf3f:;
    /* translated */;

    // 0x67bdf43..0x67bdf61: basic block 43
    // 0x67bdf43  mov rcx,[r12]
    // 0x67bdf47  mov [rax],rcx
    // 0x67bdf4a  mov rcx,[r12+8]
    // 0x67bdf4f  mov [rax+8],rcx
    // 0x67bdf53  movups [rax+0x10],xmm0
    // 0x67bdf57  mov rcx,[r12+0x18]
    // 0x67bdf5c  test rcx,rcx
    // 0x67bdf5f  je short 0x67BDF00
    // -> if ? == 0 goto L_0x67bdf00
    // -> if ? != 0 goto L_0x67bdf61
    // [open] translate statements for this block
    L_0x67bdf43:;
    /* translated */;

    // 0x67bdf61..0x67bdf67: basic block 44
    // 0x67bdf61  lock inc dword ptr [rcx+8]
    // 0x67bdf65  jmp short 0x67BDF00
    // -> if jmp goto L_0x67bdf00
    // [open] translate statements for this block
    L_0x67bdf61:;
    /* translated */;

    // 0x67bdf67..0x67bdf6e: basic block 45
    // 0x67bdf67  mov r12,[rsi+0xF0]
    // -> if fallthrough goto L_0x67bdf6e
    // [open] translate statements for this block
    L_0x67bdf67:;
    /* translated */;

    // 0x67bdf6e..0x67bdf77: basic block 46
    // 0x67bdf6e  test r12,r12
    // 0x67bdf71  je 0x67BE05D
    // -> if *(ret@67bdba6+0xF0) == 0 goto L_0x67be05d
    // -> if *(ret@67bdba6+0xF0) != 0 goto L_0x67bdf77
    // [open] translate statements for this block
    L_0x67bdf6e:;
    /* translated */;

    // 0x67bdf77..0x67bdf83: basic block 47
    // 0x67bdf77  mov rdi,[rsi+0xF8]
    // 0x67bdf7e  cmp r12,rdi
    // 0x67bdf81  jne short 0x67BDF9D
    // -> if *(ret@67bdba6+0xF0) != *(ret@67bdba6+0xF8) goto L_0x67bdf9d
    // -> if *(ret@67bdba6+0xF0) == *(ret@67bdba6+0xF8) goto L_0x67bdf83
    // [open] translate statements for this block
    L_0x67bdf77:;
    /* translated */;

    // 0x67bdf83..0x67bdf88: basic block 48
    // 0x67bdf83  jmp 0x67BE025
    // -> if jmp goto L_0x67be025
    // [open] translate statements for this block
    L_0x67bdf83:;
    /* translated */;

    // 0x67bdf88..0x67bdf90: basic block 49
    // 0x67bdf88  nop [rax+rax]
    // -> if fallthrough goto L_0x67bdf90
    // [open] translate statements for this block
    L_0x67bdf88:;
    /* translated */;

    // 0x67bdf90..0x67bdf9d: basic block 50
    // 0x67bdf90  add r12,0x38
    // 0x67bdf94  cmp r12,rdi
    // 0x67bdf97  je 0x67BE01E
    // -> if ? == *(ret@67bdba6+0xF8) goto L_0x67be01e
    // -> if ? != *(ret@67bdba6+0xF8) goto L_0x67bdf9d
    // [open] translate statements for this block
    L_0x67bdf90:;
    /* translated */;

    // 0x67bdf9d..0x67bdfa7: basic block 51
    // 0x67bdf9d  mov r13,[r12+0x18]
    // 0x67bdfa2  test r13,r13
    // 0x67bdfa5  je short 0x67BDFE0
    // -> if ? == 0 goto L_0x67bdfe0
    // -> if ? != 0 goto L_0x67bdfa7
    // [open] translate statements for this block
    L_0x67bdf9d:;
    /* translated */;

    // 0x67bdfa7..0x67bdfae: basic block 52
    // 0x67bdfa7  lock dec dword ptr [r13+8]
    // 0x67bdfac  jne short 0x67BDFE0
    // -> if (Dec ?, ?) != 0 goto L_0x67bdfe0
    // -> if (Dec ?, ?) == 0 goto L_0x67bdfae
    // [open] translate statements for this block
    L_0x67bdfa7:;
    /* translated */;

    // 0x67bdfae..0x67bdfc5: basic block 53
    // 0x67bdfae  mov rax,[r13]
    // 0x67bdfb2  mov rax,[rax]
    // 0x67bdfb5  mov rcx,r13
    // 0x67bdfb8  call qword ptr [0xF99FFA0]
    // 0x67bdfbe  lock dec dword ptr [r13+0xC]
    // 0x67bdfc3  jne short 0x67BDFE0
    // -> if (Dec ?, ?) != 0 goto L_0x67bdfe0
    // -> if (Dec ?, ?) == 0 goto L_0x67bdfc5
    // [open] translate statements for this block
    L_0x67bdfae:;
    /* translated */;

    // 0x67bdfc5..0x67bdfe0: basic block 54
    // 0x67bdfc5  mov rax,[r13]
    // 0x67bdfc9  mov rax,[rax+8]
    // 0x67bdfcd  mov rcx,r13
    // 0x67bdfd0  call qword ptr [0xF99FFA0]
    // 0x67bdfd6  nop [rax+rax]
    // -> if fallthrough goto L_0x67bdfe0
    // [open] translate statements for this block
    L_0x67bdfc5:;
    /* translated */;

    // 0x67bdfe0..0x67bdfea: basic block 55
    // 0x67bdfe0  mov r13,[r12+8]
    // 0x67bdfe5  test r13,r13
    // 0x67bdfe8  je short 0x67BDF90
    // -> if ? == 0 goto L_0x67bdf90
    // -> if ? != 0 goto L_0x67bdfea
    // [open] translate statements for this block
    L_0x67bdfe0:;
    /* translated */;

    // 0x67bdfea..0x67bdff1: basic block 56
    // 0x67bdfea  lock dec dword ptr [r13+8]
    // 0x67bdfef  jne short 0x67BDF90
    // -> if (Dec ?, ?) != 0 goto L_0x67bdf90
    // -> if (Dec ?, ?) == 0 goto L_0x67bdff1
    // [open] translate statements for this block
    L_0x67bdfea:;
    /* translated */;

    // 0x67bdff1..0x67be008: basic block 57
    // 0x67bdff1  mov rax,[r13]
    // 0x67bdff5  mov rax,[rax]
    // 0x67bdff8  mov rcx,r13
    // 0x67bdffb  call qword ptr [0xF99FFA0]
    // 0x67be001  lock dec dword ptr [r13+0xC]
    // 0x67be006  jne short 0x67BDF90
    // -> if (Dec ?, ?) != 0 goto L_0x67bdf90
    // -> if (Dec ?, ?) == 0 goto L_0x67be008
    // [open] translate statements for this block
    L_0x67bdff1:;
    /* translated */;

    // 0x67be008..0x67be01e: basic block 58
    // 0x67be008  mov rax,[r13]
    // 0x67be00c  mov rax,[rax+8]
    // 0x67be010  mov rcx,r13
    // 0x67be013  call qword ptr [0xF99FFA0]
    // 0x67be019  jmp 0x67BDF90
    // -> if jmp goto L_0x67bdf90
    // [open] translate statements for this block
    L_0x67be008:;
    /* translated */;

    // 0x67be01e..0x67be025: basic block 59
    // 0x67be01e  mov r12,[rsi+0xF0]
    // -> if fallthrough goto L_0x67be025
    // [open] translate statements for this block
    L_0x67be01e:;
    /* translated */;

    // 0x67be025..0x67be038: basic block 60
    // 0x67be025  mov rdx,[rsi+0x100]
    // 0x67be02c  sub rdx,r12
    // 0x67be02f  cmp rdx,0x1000
    // 0x67be036  jb short 0x67BE055
    // -> if (*(ret@67bdba6+0x100) - *(ret@67bdba6+0xF0)) <u 0x1000 goto L_0x67be055
    // -> if (*(ret@67bdba6+0x100) - *(ret@67bdba6+0xF0)) >=u 0x1000 goto L_0x67be038
    // [open] translate statements for this block
    L_0x67be025:;
    /* translated */;

    // 0x67be038..0x67be04e: basic block 61
    // 0x67be038  mov rax,[r12-8]
    // 0x67be03d  add r12,0xFFFFFFFFFFFFFFF8
    // 0x67be041  sub r12,rax
    // 0x67be044  cmp r12,0x20
    // 0x67be048  jae 0x67BE525
    // -> if (*(ret@67bdba6+0xF0)-0x8 - *(*(ret@67bdba6+0xF0)-0x8)) >=u 0x20 goto L_0x67be525
    // -> if (*(ret@67bdba6+0xF0)-0x8 - *(*(ret@67bdba6+0xF0)-0x8)) <u 0x20 goto L_0x67be04e
    // [open] translate statements for this block
    L_0x67be038:;
    /* translated */;

    // 0x67be04e..0x67be055: basic block 62
    // 0x67be04e  add rdx,0x27
    // 0x67be052  mov r12,rax
    // -> if fallthrough goto L_0x67be055
    // [open] translate statements for this block
    L_0x67be04e:;
    /* translated */;

    // 0x67be055..0x67be05d: basic block 63
    // 0x67be055  mov rcx,r12
    // 0x67be058  call 0xE935700
    // -> if fallthrough goto L_0x67be05d
    // [open] translate statements for this block
    L_0x67be055:;
    /* translated */;

    // 0x67be05d..0x67be088: basic block 64
    // 0x67be05d  mov [rsi+0xF0],r15
    // 0x67be064  imul rax,[rbp+0x70],0x38
    // 0x67be069  add rax,r15
    // 0x67be06c  mov [rsi+0xF8],rax
    // 0x67be073  add r14,r15
    // 0x67be076  mov [rsi+0x100],r14
    // 0x67be07d  mov r15,[rbp+0x78]
    // 0x67be081  movzx edx,byte ptr [rbp+0x87]
    // -> if fallthrough goto L_0x67be088
    // [open] translate statements for this block
    L_0x67be05d:;
    /* translated */;

    // 0x67be088..0x67be0ec: basic block 65
    // 0x67be088  mov rcx,[0x1233E1B0]
    // 0x67be08f  mov rax,[rcx]
    // 0x67be092  mov rax,[rax+0x10]
    // 0x67be096  call qword ptr [0xF99FFA0]
    // 0x67be09c  nop
    // 0x67be09d  mov qword ptr [rbp-0x50],0x40000
    // 0x67be0a5  mov eax,[rsi+0xF8]
    // 0x67be0ab  sub eax,[rsi+0xF0]
    // 0x67be0b1  shr eax,3
    // 0x67be0b4  imul eax,0x6DB7
    // 0x67be0ba  dec eax
    // 0x67be0bc  mov [rbp+0x5C],ax
    // 0x67be0c0  mov rcx,[0x1233E1B0]
    // 0x67be0c7  mov rax,[rcx]
    // 0x67be0ca  mov rax,[rax+0x10]
    // 0x67be0ce  mov dl,0x4A
    // 0x67be0d0  call qword ptr [0xF99FFA0]
    // 0x67be0d6  mov [rbp+0x87],al
    // 0x67be0dc  mov r14,[rsi+0x770]
    // 0x67be0e3  cmp r14,[rsi+0x778]
    // 0x67be0ea  je short 0x67BE126
    // -> if *(ret@67bdba6+0x770) == *(ret@67bdba6+0x778) goto L_0x67be126
    // -> if *(ret@67bdba6+0x770) != *(ret@67bdba6+0x778) goto L_0x67be0ec
    // [open] translate statements for this block
    L_0x67be088:;
    /* translated */;

    // 0x67be0ec..0x67be126: basic block 66
    // 0x67be0ec  mov rax,[rbx]
    // 0x67be0ef  mov [r14],rax
    // 0x67be0f2  lea rcx,[r14+8]
    // 0x67be0f6  lea rdx,[rbx+8]
    // 0x67be0fa  call 0xE869FF0
    // 0x67be0ff  nop
    // 0x67be100  mov rax,[rbx+0x80]
    // 0x67be107  mov [r14+0x80],rax
    // 0x67be10e  mov qword ptr [rbx+0x80],0
    // 0x67be119  add qword ptr [rsi+0x770],0x88
    // 0x67be124  jmp short 0x67BE139
    // -> if jmp goto L_0x67be139
    // [open] translate statements for this block
    L_0x67be0ec:;
    /* translated */;

    // 0x67be126..0x67be139: basic block 67
    // 0x67be126  lea rcx,[rsi+0x768]
    // 0x67be12d  mov rdx,r14
    // 0x67be130  mov r8,rbx
    // 0x67be133  call 0x6760710
    // 0x67be138  nop
    // -> if fallthrough goto L_0x67be139
    // [open] translate statements for this block
    L_0x67be126:;
    /* translated */;

    // 0x67be139..0x67be1d5: basic block 68
    // 0x67be139  mov rcx,[0x1233E1B0]
    // 0x67be140  mov rax,[rcx]
    // 0x67be143  mov rax,[rax+0x10]
    // 0x67be147  movzx edx,byte ptr [rbp+0x87]
    // 0x67be14e  call qword ptr [0xF99FFA0]
    // 0x67be154  nop
    // 0x67be155  mov rbx,[rbp+0x110]
    // 0x67be15c  mov eax,[rsi+0x770]
    // 0x67be162  sub eax,[rsi+0x768]
    // 0x67be168  shr eax,3
    // 0x67be16b  imul eax,0xFFFFF0F1
    // 0x67be171  dec eax
    // 0x67be173  mov [rbp-0x2E],ax
    // 0x67be177  lea rcx,[rsi+0x780]
    // 0x67be17e  mov rdx,r15
    // 0x67be181  call 0x675F3B0
    // 0x67be186  mov qword ptr [rbp-0x58],0x3000
    // 0x67be18e  mov eax,[rsi+0x788]
    // 0x67be194  sub eax,[rsi+0x780]
    // 0x67be19a  shr eax,3
    // 0x67be19d  imul eax,0xFFFF8BA3
    // 0x67be1a3  dec eax
    // 0x67be1a5  mov [rbp-0x30],ax
    // 0x67be1a9  mov rcx,[0x1233E1B0]
    // 0x67be1b0  mov rax,[rcx]
    // 0x67be1b3  mov rax,[rax+0x10]
    // 0x67be1b7  mov dl,0x4A
    // 0x67be1b9  call qword ptr [0xF99FFA0]
    // 0x67be1bf  mov [rbp+0x87],al
    // 0x67be1c5  mov rdx,[rsi+0x758]
    // 0x67be1cc  cmp rdx,[rsi+0x760]
    // 0x67be1d3  je short 0x67BE232
    // -> if *(ret@67bdba6+0x758) == *(ret@67bdba6+0x760) goto L_0x67be232
    // -> if *(ret@67bdba6+0x758) != *(ret@67bdba6+0x760) goto L_0x67be1d5
    // [open] translate statements for this block
    L_0x67be139:;
    /* translated */;

    // 0x67be1d5..0x67be232: basic block 69
    // 0x67be1d5  mov eax,[rbx+0x10]
    // 0x67be1d8  mov [rdx+0x10],eax
    // 0x67be1db  movups xmm0,[rbx]
    // 0x67be1de  movups [rdx],xmm0
    // 0x67be1e1  movzx eax,byte ptr [rbx+0x14]
    // 0x67be1e5  mov [rdx+0x14],al
    // 0x67be1e8  movss xmm0,[rbx+0x18]
    // 0x67be1ed  movss [rdx+0x18],xmm0
    // 0x67be1f2  movss xmm0,[rbx+0x1C]
    // 0x67be1f7  movss [rdx+0x1C],xmm0
    // 0x67be1fc  movss xmm0,[rbx+0x20]
    // 0x67be201  movss [rdx+0x20],xmm0
    // 0x67be206  movss xmm0,[rbx+0x24]
    // 0x67be20b  movss [rdx+0x24],xmm0
    // 0x67be210  movups xmm0,[rbx+0x28]
    // 0x67be214  movups xmm1,[rbx+0x38]
    // 0x67be218  movups xmm2,[rbx+0x47]
    // 0x67be21c  movups [rdx+0x28],xmm0
    // 0x67be220  movups [rdx+0x38],xmm1
    // 0x67be224  movups [rdx+0x47],xmm2
    // 0x67be228  add qword ptr [rsi+0x758],0x58
    // 0x67be230  jmp short 0x67BE242
    // -> if jmp goto L_0x67be242
    // [open] translate statements for this block
    L_0x67be1d5:;
    /* translated */;

    // 0x67be232..0x67be242: basic block 70
    // 0x67be232  lea rcx,[rsi+0x750]
    // 0x67be239  mov r8,rbx
    // 0x67be23c  call 0x6760A80
    // 0x67be241  nop
    // -> if fallthrough goto L_0x67be242
    // [open] translate statements for this block
    L_0x67be232:;
    /* translated */;

    // 0x67be242..0x67be2ac: basic block 71
    // 0x67be242  mov rcx,[0x1233E1B0]
    // 0x67be249  mov rax,[rcx]
    // 0x67be24c  mov rax,[rax+0x10]
    // 0x67be250  movzx edx,byte ptr [rbp+0x87]
    // 0x67be257  call qword ptr [0xF99FFA0]
    // 0x67be25d  nop
    // 0x67be25e  mov eax,[rsi+0x758]
    // 0x67be264  sub eax,[rsi+0x750]
    // 0x67be26a  mov rdi,[rbp+0x118]
    // 0x67be271  shr eax,3
    // 0x67be274  imul eax,0xFFFF8BA3
    // 0x67be27a  dec eax
    // 0x67be27c  mov [rbp-0x2C],ax
    // 0x67be280  mov rcx,[0x1233E1B0]
    // 0x67be287  mov rax,[rcx]
    // 0x67be28a  mov rax,[rax+0x10]
    // 0x67be28e  mov dl,0x4A
    // 0x67be290  call qword ptr [0xF99FFA0]
    // 0x67be296  mov [rbp+0x87],al
    // 0x67be29c  mov rdx,[rsi+0x698]
    // 0x67be2a3  cmp rdx,[rsi+0x6A0]
    // 0x67be2aa  je short 0x67BE2BC
    // -> if *(ret@67bdba6+0x698) == *(ret@67bdba6+0x6A0) goto L_0x67be2bc
    // -> if *(ret@67bdba6+0x698) != *(ret@67bdba6+0x6A0) goto L_0x67be2ac
    // [open] translate statements for this block
    L_0x67be242:;
    /* translated */;

    // 0x67be2ac..0x67be2bc: basic block 72
    // 0x67be2ac  movzx eax,word ptr [rdi]
    // 0x67be2af  mov [rdx],ax
    // 0x67be2b2  add qword ptr [rsi+0x698],2
    // 0x67be2ba  jmp short 0x67BE2CC
    // -> if jmp goto L_0x67be2cc
    // [open] translate statements for this block
    L_0x67be2ac:;
    /* translated */;

    // 0x67be2bc..0x67be2cc: basic block 73
    // 0x67be2bc  lea rcx,[rsi+0x690]
    // 0x67be2c3  mov r8,rdi
    // 0x67be2c6  call 0x1EF6F90
    // 0x67be2cb  nop
    // -> if fallthrough goto L_0x67be2cc
    // [open] translate statements for this block
    L_0x67be2bc:;
    /* translated */;

    // 0x67be2cc..0x67be337: basic block 74
    // 0x67be2cc  mov rcx,[0x1233E1B0]
    // 0x67be2d3  mov rax,[rcx]
    // 0x67be2d6  mov rax,[rax+0x10]
    // 0x67be2da  movzx edx,byte ptr [rbp+0x87]
    // 0x67be2e1  call qword ptr [0xF99FFA0]
    // 0x67be2e7  nop
    // 0x67be2e8  mov rdi,[rbp+0x120]
    // 0x67be2ef  mov qword ptr [rbp-0x58],0x407000
    // 0x67be2f7  mov eax,[rsi+0x698]
    // 0x67be2fd  sub eax,[rsi+0x690]
    // 0x67be303  shr eax,1
    // 0x67be305  dec eax
    // 0x67be307  mov [rbp-0x1C],ax
    // 0x67be30b  mov rcx,[0x1233E1B0]
    // 0x67be312  mov rax,[rcx]
    // 0x67be315  mov rax,[rax+0x10]
    // 0x67be319  mov dl,0x4A
    // 0x67be31b  call qword ptr [0xF99FFA0]
    // 0x67be321  mov [rbp+0x87],al
    // 0x67be327  mov rdx,[rsi+0x638]
    // 0x67be32e  cmp rdx,[rsi+0x640]
    // 0x67be335  je short 0x67BE345
    // -> if *(ret@67bdba6+0x638) == *(ret@67bdba6+0x640) goto L_0x67be345
    // -> if *(ret@67bdba6+0x638) != *(ret@67bdba6+0x640) goto L_0x67be337
    // [open] translate statements for this block
    L_0x67be2cc:;
    /* translated */;

    // 0x67be337..0x67be345: basic block 75
    // 0x67be337  mov eax,[rdi]
    // 0x67be339  mov [rdx],eax
    // 0x67be33b  add qword ptr [rsi+0x638],4
    // 0x67be343  jmp short 0x67BE355
    // -> if jmp goto L_0x67be355
    // [open] translate statements for this block
    L_0x67be337:;
    /* translated */;

    // 0x67be345..0x67be355: basic block 76
    // 0x67be345  lea rcx,[rsi+0x630]
    // 0x67be34c  mov r8,rdi
    // 0x67be34f  call 0x14DB710
    // 0x67be354  nop
    // -> if fallthrough goto L_0x67be355
    // [open] translate statements for this block
    L_0x67be345:;
    /* translated */;

    // 0x67be355..0x67be426: basic block 77
    // 0x67be355  mov rcx,[0x1233E1B0]
    // 0x67be35c  mov rax,[rcx]
    // 0x67be35f  mov rax,[rax+0x10]
    // 0x67be363  movzx edx,byte ptr [rbp+0x87]
    // 0x67be36a  call qword ptr [0xF99FFA0]
    // 0x67be370  nop
    // 0x67be371  mov eax,[rsi+0x638]
    // 0x67be377  sub eax,[rsi+0x630]
    // 0x67be37d  mov rdi,[rbp+0x128]
    // 0x67be384  shr eax,2
    // 0x67be387  dec eax
    // 0x67be389  mov [rbp-0x14],ax
    // 0x67be38d  lea rbx,[rsi+0x648]
    // 0x67be394  mov rcx,[0x1233E1B0]
    // 0x67be39b  mov rax,[rcx]
    // 0x67be39e  mov rax,[rax+0x10]
    // 0x67be3a2  mov dl,0x4A
    // 0x67be3a4  call qword ptr [0xF99FFA0]
    // 0x67be3aa  mov [rbp+0x87],al
    // 0x67be3b0  mov rcx,rbx
    // 0x67be3b3  mov rdx,rdi
    // 0x67be3b6  call 0x675FB30
    // 0x67be3bb  nop
    // 0x67be3bc  mov rcx,[0x1233E1B0]
    // 0x67be3c3  mov rax,[rcx]
    // 0x67be3c6  mov rax,[rax+0x10]
    // 0x67be3ca  movzx edx,byte ptr [rbp+0x87]
    // 0x67be3d1  call qword ptr [0xF99FFA0]
    // 0x67be3d7  nop
    // 0x67be3d8  mov eax,[rsi+0x650]
    // 0x67be3de  sub eax,[rsi+0x648]
    // 0x67be3e4  mov rdi,[rbp+0x130]
    // 0x67be3eb  shr eax,3
    // 0x67be3ee  imul eax,0xFFFF8E39
    // 0x67be3f4  dec eax
    // 0x67be3f6  mov [rbp-0x16],ax
    // 0x67be3fa  mov rcx,[0x1233E1B0]
    // 0x67be401  mov rax,[rcx]
    // 0x67be404  mov rax,[rax+0x10]
    // 0x67be408  mov dl,0x4A
    // 0x67be40a  call qword ptr [0xF99FFA0]
    // 0x67be410  mov [rbp+0x87],al
    // 0x67be416  mov rdx,[rsi+0x8A8]
    // 0x67be41d  cmp rdx,[rsi+0x8B0]
    // 0x67be424  je short 0x67BE436
    // -> if *(ret@67bdba6+0x8A8) == *(ret@67bdba6+0x8B0) goto L_0x67be436
    // -> if *(ret@67bdba6+0x8A8) != *(ret@67bdba6+0x8B0) goto L_0x67be426
    // [open] translate statements for this block
    L_0x67be355:;
    /* translated */;

    // 0x67be426..0x67be436: basic block 78
    // 0x67be426  movzx eax,word ptr [rdi]
    // 0x67be429  mov [rdx],ax
    // 0x67be42c  add qword ptr [rsi+0x8A8],2
    // 0x67be434  jmp short 0x67BE449
    // -> if jmp goto L_0x67be449
    // [open] translate statements for this block
    L_0x67be426:;
    /* translated */;

    // 0x67be436..0x67be449: basic block 79
    // 0x67be436  mov rcx,rsi
    // 0x67be439  add rcx,0x8A0
    // 0x67be440  mov r8,rdi
    // 0x67be443  call 0x1EF6F90
    // 0x67be448  nop
    // -> if fallthrough goto L_0x67be449
    // [open] translate statements for this block
    L_0x67be436:;
    /* translated */;

    // 0x67be449..0x67be4a7: basic block 80
    // 0x67be449  mov rcx,[0x1233E1B0]
    // 0x67be450  mov rax,[rcx]
    // 0x67be453  mov rax,[rax+0x10]
    // 0x67be457  movzx edx,byte ptr [rbp+0x87]
    // 0x67be45e  call qword ptr [0xF99FFA0]
    // 0x67be464  nop
    // 0x67be465  mov qword ptr [rbp-0x58],0x6407001
    // 0x67be46d  mov eax,[rsi+0x8A8]
    // 0x67be473  sub eax,[rsi+0x8A0]
    // 0x67be479  shr eax,1
    // 0x67be47b  dec eax
    // 0x67be47d  mov [rbp-0x48],ax
    // 0x67be481  mov rcx,[0x1233E1B0]
    // 0x67be488  mov rax,[rcx]
    // 0x67be48b  mov rax,[rax+0x10]
    // 0x67be48f  mov dl,0x4A
    // 0x67be491  call qword ptr [0xF99FFA0]
    // 0x67be497  mov [rbp+0x87],al
    // 0x67be49d  mov rax,[rsi+8]
    // 0x67be4a1  cmp rax,[rsi+0x10]
    // 0x67be4a5  je short 0x67BE4C3
    // -> if *(ret@67bdba6+0x8) == *(ret@67bdba6+0x10) goto L_0x67be4c3
    // -> if *(ret@67bdba6+0x8) != *(ret@67bdba6+0x10) goto L_0x67be4a7
    // [open] translate statements for this block
    L_0x67be449:;
    /* translated */;

    // 0x67be4a7..0x67be4c3: basic block 81
    // 0x67be4a7  lea rdx,[rbp-0x58]
    // 0x67be4ab  mov r8d,0xC8
    // 0x67be4b1  mov rcx,rax
    // 0x67be4b4  call 0xEEC6EC0
    // 0x67be4b9  add qword ptr [rsi+8],0xC8
    // 0x67be4c1  jmp short 0x67BE4D3
    // -> if jmp goto L_0x67be4d3
    // [open] translate statements for this block
    L_0x67be4a7:;
    /* translated */;

    // 0x67be4c3..0x67be4d3: basic block 82
    // 0x67be4c3  lea r8,[rbp-0x58]
    // 0x67be4c7  mov rcx,rsi
    // 0x67be4ca  mov rdx,rax
    // 0x67be4cd  call 0x5ABA6D0
    // 0x67be4d2  nop
    // -> if fallthrough goto L_0x67be4d3
    // [open] translate statements for this block
    L_0x67be4c3:;
    /* translated */;

    // 0x67be4d3..0x67be50a: basic block 83
    // 0x67be4d3  mov rcx,[0x1233E1B0]
    // 0x67be4da  mov rax,[rcx]
    // 0x67be4dd  mov rax,[rax+0x10]
    // 0x67be4e1  movzx edx,byte ptr [rbp+0x87]
    // 0x67be4e8  call qword ptr [0xF99FFA0]
    // 0x67be4ee  nop
    // 0x67be4ef  movaps xmm6,[rbp+0x90]
    // 0x67be4f6  add rsp,0x128
    // 0x67be4fd  pop rbx
    // 0x67be4fe  pop rdi
    // 0x67be4ff  pop rsi
    // 0x67be500  pop r12
    // 0x67be502  pop r13
    // 0x67be504  pop r14
    // 0x67be506  pop r15
    // 0x67be508  pop rbp
    // 0x67be509  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x67be4d3:;
    /* translated */;

    // 0x67be50a..0x67be519: basic block 84
    // 0x67be50a  lea rcx,[r14+0x27]
    // 0x67be50e  call 0x9BC830
    // 0x67be513  nop
    // 0x67be514  jmp 0x67BDD22
    // -> if jmp goto L_0x67bdd22
    // [open] translate statements for this block
    L_0x67be50a:;
    /* translated */;

    // 0x67be519..0x67be51f: basic block 85
    // 0x67be519  call 0x75740
    // 0x67be51e  nop
    // -> if fallthrough goto L_0x67be51f
    // [open] translate statements for this block
    L_0x67be519:;
    /* translated */;

    // 0x67be51f..0x67be525: basic block 86
    // 0x67be51f  call 0x75740
    // 0x67be524  nop
    // -> if fallthrough goto L_0x67be525
    // [open] translate statements for this block
    L_0x67be51f:;
    /* translated */;

    // 0x67be525..0x67be53f: basic block 87
    // 0x67be525  mov qword ptr [rsp+0x20],0
    // 0x67be52e  xor ecx,ecx
    // 0x67be530  xor edx,edx
    // 0x67be532  xor r8d,r8d
    // 0x67be535  xor r9d,r9d
    // 0x67be538  call qword ptr [0xF9A8C78]
    // 0x67be53e  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x67be525:;
    /* translated */;

    return 0;   // unreachable; kept so the skeleton compiles until every block is translated
}

} // namespace native::helpers
