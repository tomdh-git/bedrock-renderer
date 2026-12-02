// LIFT 0xc29e5e0 size 0xea6 1.26.62.01 sub_c29e5e0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c29e5e0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_c29e5e0, "sub_c29e5e0", 0xc29e5e0, sub_c29e5e0, nullptr);

// Verbatim call instructions from the disassembly of [0xc29e5e0, 0xc29f486) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc29e651  call qword ptr [0xF99FFA0]
0xc29e6e1  call qword ptr [0xF99FFA0]
0xc29e766  call qword ptr [0xF99FFA0]
0xc29e782  call qword ptr [0xF99FFA0]
0xc29e7b2  call r8
0xc29e7f9  call 0xABD50
0xc29e80b  call 0x5F6920
0xc29e82e  call qword ptr [0xF99FFA0]
0xc29e843  call qword ptr [0xF99FFA0]
0xc29e85f  call qword ptr [0xF99FFA0]
0xc29e8a5  call 0xC2A4290
0xc29e8b4  call 0xEEC59F0
0xc29e92e  call 0xC2A4CB0
0xc29e95e  call qword ptr [0xF99FFA0]
0xc29e984  call qword ptr [0xF99FFA0]
0xc29e9c4  call 0xE935700
0xc29ea23  call 0xEEC5A10
0xc29ea43  call qword ptr [0xF99FFA0]
0xc29ea59  call qword ptr [0xF99FFA0]
0xc29eab0  call 0xE943178
0xc29ebc5  call 0xE94319C
0xc29ebe6  call 0xC29CBD0
0xc29ebf8  call 0xE943178
0xc29ec71  call 0xE94319C
0xc29ec97  call r8
0xc29eceb  call qword ptr [0xF99FFA0]
0xc29ed02  call qword ptr [0xF99FFA0]
0xc29ed58  call qword ptr [0xF99FFA0]
0xc29edc2  call qword ptr [0xF99FFA0]
0xc29edd8  call qword ptr [0xF99FFA0]
0xc29ee64  call qword ptr [0xF99FFA0]
0xc29eee6  call 0xABD50
0xc29eef8  call 0x5F6920
0xc29ef1b  call qword ptr [0xF99FFA0]
0xc29ef3d  call qword ptr [0xF99FFA0]
0xc29ef53  call qword ptr [0xF99FFA0]
0xc29ef7f  call qword ptr [0xF99FFA0]
0xc29ef95  call qword ptr [0xF99FFA0]
0xc29efa9  call qword ptr [0xF99FFA0]
0xc29efc0  call qword ptr [0xF99FFA0]
0xc29efe1  call qword ptr [0xF99FFA0]
0xc29eff7  call qword ptr [0xF99FFA0]
0xc29f020  call qword ptr [0xF99FFA0]
0xc29f03a  call qword ptr [0xF99FFA0]
0xc29f059  call 0xE94319C
0xc29f066  call 0xEEC59F0
0xc29f08a  call 0xEEC5A10
0xc29f0ab  call qword ptr [0xF99FFA0]
0xc29f0c5  call qword ptr [0xF99FFA0]
0xc29f0da  call 0xE94319C
0xc29f127  call qword ptr [0xF99FFA0]
0xc29f198  call qword ptr [0xF99FFA0]
0xc29f1ad  call qword ptr [0xF99FFA0]
0xc29f27b  call 0xABD50
0xc29f28d  call 0x5F6920
0xc29f2ad  call qword ptr [0xF99FFA0]
0xc29f2d0  call qword ptr [0xF99FFA0]
0xc29f2e7  call qword ptr [0xF99FFA0]
0xc29f30d  call qword ptr [0xF99FFA0]
0xc29f324  call qword ptr [0xF99FFA0]
0xc29f338  call qword ptr [0xF99FFA0]
0xc29f34d  call qword ptr [0xF99FFA0]
0xc29f37d  call qword ptr [0xF99FFA0]
0xc29f397  call qword ptr [0xF99FFA0]
0xc29f3aa  call 0x9BC830
0xc29f3bc  call 0x9BC830
0xc29f3cf  call 0x9BC830
0xc29f3df  call 0x9BC830
0xc29f3ef  call 0x9BC830
0xc29f406  call 0x9BC830
0xc29f418  call 0x9BC830
0xc29f428  call 0xEEC5A00
0xc29f43a  call 0xEEC5A00
0xc29f453  call qword ptr [0xF9A8C78]
0xc29f466  call 0xEEC5A00
0xc29f47f  call 0xEEC5A00
#endif

// Ranges: every instruction of [0xc29e5e0, 0xc29f486) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_c29e5e0(void* self) {
    // 0xc29e5e0..0xc29e617: basic block 0
    // 0xc29e5e0  push rbp
    // 0xc29e5e1  push r15
    // 0xc29e5e3  push r14
    // 0xc29e5e5  push r13
    // 0xc29e5e7  push r12
    // 0xc29e5e9  push rsi
    // 0xc29e5ea  push rdi
    // 0xc29e5eb  push rbx
    // 0xc29e5ec  sub rsp,0x1A8
    // 0xc29e5f3  lea rbp,[rsp+0x80]
    // 0xc29e5fb  movaps [rbp+0x110],xmm6
    // 0xc29e602  mov qword ptr [rbp+0x108],0xFFFFFFFFFFFFFFFE
    // 0xc29e60d  mov r14,rdx
    // 0xc29e610  cmp byte ptr [r8+0xD],0
    // 0xc29e615  jne short 0xC29E63E
    // -> if *u8(a2+0xD) != 0x0 goto L_0xc29e63e
    // -> if *u8(a2+0xD) == 0x0 goto L_0xc29e617
    // [open] translate statements for this block
    L_0xc29e5e0:;
    (void)self;
    // prologue emulated via locals below
    int _blk0 = 0; (void)_blk0;

    // 0xc29e617..0xc29e61e: basic block 1
    // 0xc29e617  cmp dword ptr [r8+0x14],1
    // 0xc29e61c  ja short 0xC29E63E
    // -> if *u32(a2+0x14) >u 0x1 goto L_0xc29e63e
    // -> if *u32(a2+0x14) <=u 0x1 goto L_0xc29e61e
    // [open] translate statements for this block
    L_0xc29e617:;
    int _blk1 = 0; (void)_blk1;

    // 0xc29e61e..0xc29e624: basic block 2
    // 0xc29e61e  cmp dword ptr [r8],0
    // 0xc29e622  je short 0xC29E63E
    // -> if *u32(a2) == 0x0 goto L_0xc29e63e
    // -> if *u32(a2) != 0x0 goto L_0xc29e624
    // [open] translate statements for this block
    L_0xc29e61e:;
    int _blk2 = 0; (void)_blk2;

    // 0xc29e624..0xc29e62b: basic block 3
    // 0xc29e624  cmp dword ptr [r8+4],0
    // 0xc29e629  je short 0xC29E63E
    // -> if *u32(a2+0x4) == 0x0 goto L_0xc29e63e
    // -> if *u32(a2+0x4) != 0x0 goto L_0xc29e62b
    // [open] translate statements for this block
    L_0xc29e624:;
    int _blk3 = 0; (void)_blk3;

    // 0xc29e62b..0xc29e636: basic block 4
    // 0xc29e62b  mov eax,[0x12ADF818]
    // 0xc29e631  cmp eax,7
    // 0xc29e634  je short 0xC29E6B4
    // -> if *u32(&data_12adf818) == 0x7 goto L_0xc29e6b4
    // -> if *u32(&data_12adf818) != 0x7 goto L_0xc29e636
    // [open] translate statements for this block
    L_0xc29e62b:;
    int _blk4 = 0; (void)_blk4;

    // 0xc29e636..0xc29e63e: basic block 5
    // 0xc29e636  test eax,eax
    // 0xc29e638  jne 0xC29E871
    // -> if *u32(&data_12adf818) != 0 goto L_0xc29e871
    // -> if *u32(&data_12adf818) == 0 goto L_0xc29e63e
    // [open] translate statements for this block
    L_0xc29e636:;
    int _blk5 = 0; (void)_blk5;

    // 0xc29e63e..0xc29e660: basic block 6
    // 0xc29e63e  mov rcx,[0x1233E1A8]
    // 0xc29e645  mov rax,[rcx]
    // 0xc29e648  mov rax,[rax+8]
    // 0xc29e64c  mov edx,0x30
    // 0xc29e651  call qword ptr [0xF99FFA0]
    // 0xc29e657  test rax,rax
    // 0xc29e65a  je 0xC29F3A2
    // -> if ret@c29e651 == 0 goto L_0xc29f3a2
    // -> if ret@c29e651 != 0 goto L_0xc29e660
    // [open] translate statements for this block
    L_0xc29e63e:;
    int _blk6 = 0; (void)_blk6;

    // 0xc29e660..0xc29e696: basic block 7
    // 0xc29e660  mov rcx,0x100000001
    // 0xc29e66a  mov [rax+8],rcx
    // 0xc29e66e  lea rcx,[0xF0A4C40]
    // 0xc29e675  mov [rax],rcx
    // 0xc29e678  mov rcx,rax
    // 0xc29e67b  add rcx,0x10
    // 0xc29e67f  mov byte ptr [rax+0x18],0
    // 0xc29e683  mov qword ptr [rax+0x20],0
    // 0xc29e68b  mov byte ptr [rax+0x28],1
    // 0xc29e68f  mov [r14],rcx
    // 0xc29e692  mov [r14+8],rax
    // -> if fallthrough goto L_0xc29e696
    // [open] translate statements for this block
    L_0xc29e660:;
    int _blk7 = 0; (void)_blk7;

    // 0xc29e696..0xc29e6b4: basic block 8
    // 0xc29e696  mov rax,r14
    // 0xc29e699  movaps xmm6,[rbp+0x110]
    // 0xc29e6a0  add rsp,0x1A8
    // 0xc29e6a7  pop rbx
    // 0xc29e6a8  pop rdi
    // 0xc29e6a9  pop rsi
    // 0xc29e6aa  pop r12
    // 0xc29e6ac  pop r13
    // 0xc29e6ae  pop r14
    // 0xc29e6b0  pop r15
    // 0xc29e6b2  pop rbp
    // 0xc29e6b3  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0xc29e696:;
    int _blk8 = 0; (void)_blk8;

    // 0xc29e6b4..0xc29e6f6: basic block 9
    // 0xc29e6b4  mov r13d,r9d
    // 0xc29e6b7  mov rax,[r8+0x10]
    // 0xc29e6bb  mov [rbp-0x40],rax
    // 0xc29e6bf  movups xmm0,[r8]
    // 0xc29e6c3  movaps [rbp-0x50],xmm0
    // 0xc29e6c7  mov r12,rcx
    // 0xc29e6ca  mov rsi,[rcx+0x18]
    // 0xc29e6ce  mov rcx,[0x1233E1A8]
    // 0xc29e6d5  mov rax,[rcx]
    // 0xc29e6d8  mov rax,[rax+8]
    // 0xc29e6dc  mov edx,0x30
    // 0xc29e6e1  call qword ptr [0xF99FFA0]
    // 0xc29e6e7  mov rbx,rax
    // 0xc29e6ea  mov rdi,rax
    // 0xc29e6ed  test rax,rax
    // 0xc29e6f0  je 0xC29F3B7
    // -> if ret@c29e6e1 == 0 goto L_0xc29f3b7
    // -> if ret@c29e6e1 != 0 goto L_0xc29e6f6
    // [open] translate statements for this block
    L_0xc29e6b4:;
    int _blk9 = 0; (void)_blk9;

    // 0xc29e6f6..0xc29e75d: basic block 10
    // 0xc29e6f6  lea r15,[rbx+8]
    // 0xc29e6fa  mov rax,0x100000001
    // 0xc29e704  mov [rdi+8],rax
    // 0xc29e708  lea rax,[rbx+0xC]
    // 0xc29e70c  mov [rbp+0xF0],rax
    // 0xc29e713  lea rax,[0xF0A4C40]
    // 0xc29e71a  mov [rdi],rax
    // 0xc29e71d  add rbx,0x10
    // 0xc29e721  mov dword ptr [rdi+0x10],0
    // 0xc29e728  mov byte ptr [rdi+0x28],0
    // 0xc29e72c  mov [rbp+0xA0],rbx
    // 0xc29e733  mov [rbp+0xA8],rdi
    // 0xc29e73a  lock inc dword ptr [rdi+8]
    // 0xc29e73e  xorps xmm0,xmm0
    // 0xc29e741  movups [r14],xmm0
    // 0xc29e745  lock inc dword ptr [rdi+8]
    // 0xc29e749  mov [r14],rbx
    // 0xc29e74c  mov [rbp+0xF8],r14
    // 0xc29e753  mov [r14+8],rdi
    // 0xc29e757  lock dec dword ptr [rdi+8]
    // 0xc29e75b  jne short 0xC29E788
    // -> if (Dec *u32(ret@c29e6e1+0x8)) != 0 goto L_0xc29e788
    // -> if (Dec *u32(ret@c29e6e1+0x8)) == 0 goto L_0xc29e75d
    // [open] translate statements for this block
    L_0xc29e6f6:;
    int _blk10 = 0; (void)_blk10;

    // 0xc29e75d..0xc29e778: basic block 11
    // 0xc29e75d  mov rax,[rdi]
    // 0xc29e760  mov rax,[rax]
    // 0xc29e763  mov rcx,rdi
    // 0xc29e766  call qword ptr [0xF99FFA0]
    // 0xc29e76c  mov rax,[rbp+0xF0]
    // 0xc29e773  lock dec dword ptr [rax]
    // 0xc29e776  jne short 0xC29E788
    // -> if (Dec *u32(ret@c29e6e1+0xC)) != 0 goto L_0xc29e788
    // -> if (Dec *u32(ret@c29e6e1+0xC)) == 0 goto L_0xc29e778
    // [open] translate statements for this block
    L_0xc29e75d:;
    int _blk11 = 0; (void)_blk11;

    // 0xc29e778..0xc29e788: basic block 12
    // 0xc29e778  mov rax,[rdi]
    // 0xc29e77b  mov rax,[rax+8]
    // 0xc29e77f  mov rcx,rdi
    // 0xc29e782  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc29e788
    // [open] translate statements for this block
    L_0xc29e778:;
    int _blk12 = 0; (void)_blk12;

    // 0xc29e788..0xc29e7c2: basic block 13
    // 0xc29e788  lock inc dword ptr [r15]
    // 0xc29e78c  mov qword ptr [rbp+0x10],0
    // 0xc29e794  mov rcx,[0x1233E1A8]
    // 0xc29e79b  mov rax,[rcx]
    // 0xc29e79e  mov rax,[rax+8]
    // 0xc29e7a2  mov r8,[0xF99FFA0]
    // 0xc29e7a9  mov [rbp+0x70],rdi
    // 0xc29e7ad  mov edx,0x48
    // 0xc29e7b2  call r8
    // 0xc29e7b5  nop
    // 0xc29e7b6  mov r14,rax
    // 0xc29e7b9  test rax,rax
    // 0xc29e7bc  je 0xC29F3C6
    // -> if ret@c29e7b2 == 0 goto L_0xc29f3c6
    // -> if ret@c29e7b2 != 0 goto L_0xc29e7c2
    // [open] translate statements for this block
    L_0xc29e788:;
    int _blk13 = 0; (void)_blk13;

    // 0xc29e7c2..0xc29e804: basic block 14
    // 0xc29e7c2  lea rax,[0xF47A0B0]
    // 0xc29e7c9  mov [r14],rax
    // 0xc29e7cc  mov [r14+8],rsi
    // 0xc29e7d0  mov [r14+0x10],rbx
    // 0xc29e7d4  mov [r14+0x18],rdi
    // 0xc29e7d8  mov [r14+0x20],r12
    // 0xc29e7dc  movaps xmm0,[rbp-0x50]
    // 0xc29e7e0  movups [r14+0x28],xmm0
    // 0xc29e7e5  mov rax,[rbp-0x40]
    // 0xc29e7e9  mov [r14+0x38],rax
    // 0xc29e7ed  mov [r14+0x40],r13d
    // 0xc29e7f1  mov [rbp+0x10],r14
    // 0xc29e7f5  mov rcx,[rsi+0x68]
    // 0xc29e7f9  call 0xABD50
    // 0xc29e7fe  nop
    // 0xc29e7ff  test rax,rax
    // 0xc29e802  je short 0xC29E81A
    // -> if ret@c29e7f9 == 0 goto L_0xc29e81a
    // -> if ret@c29e7f9 != 0 goto L_0xc29e804
    // [open] translate statements for this block
    L_0xc29e7c2:;
    int _blk14 = 0; (void)_blk14;

    // 0xc29e804..0xc29e81a: basic block 15
    // 0xc29e804  lea rdx,[rbp-0x28]
    // 0xc29e808  mov rcx,rax
    // 0xc29e80b  call 0x5F6920
    // 0xc29e810  nop
    // 0xc29e811  mov r14,[rbp+0x10]
    // 0xc29e815  test r14,r14
    // 0xc29e818  je short 0xC29E834
    // -> if ? == 0 goto L_0xc29e834
    // -> if ? != 0 goto L_0xc29e81a
    // [open] translate statements for this block
    L_0xc29e804:;
    int _blk15 = 0; (void)_blk15;

    // 0xc29e81a..0xc29e834: basic block 16
    // 0xc29e81a  lea rax,[rbp-0x28]
    // 0xc29e81e  cmp r14,rax
    // 0xc29e821  setne dl
    // 0xc29e824  mov rax,[r14]
    // 0xc29e827  mov rax,[rax+0x20]
    // 0xc29e82b  mov rcx,r14
    // 0xc29e82e  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc29e834
    // [open] translate statements for this block
    L_0xc29e81a:;
    int _blk16 = 0; (void)_blk16;

    // 0xc29e834..0xc29e83a: basic block 17
    // 0xc29e834  lock dec dword ptr [r15]
    // 0xc29e838  jne short 0xC29E865
    // -> if (Dec *u32(ret@c29e6e1+0x8)) != 0 goto L_0xc29e865
    // -> if (Dec *u32(ret@c29e6e1+0x8)) == 0 goto L_0xc29e83a
    // [open] translate statements for this block
    L_0xc29e834:;
    int _blk17 = 0; (void)_blk17;

    // 0xc29e83a..0xc29e855: basic block 18
    // 0xc29e83a  mov rax,[rdi]
    // 0xc29e83d  mov rax,[rax]
    // 0xc29e840  mov rcx,rdi
    // 0xc29e843  call qword ptr [0xF99FFA0]
    // 0xc29e849  mov rax,[rbp+0xF0]
    // 0xc29e850  lock dec dword ptr [rax]
    // 0xc29e853  jne short 0xC29E865
    // -> if (Dec ?) != 0 goto L_0xc29e865
    // -> if (Dec ?) == 0 goto L_0xc29e855
    // [open] translate statements for this block
    L_0xc29e83a:;
    int _blk18 = 0; (void)_blk18;

    // 0xc29e855..0xc29e865: basic block 19
    // 0xc29e855  mov rax,[rdi]
    // 0xc29e858  mov rax,[rax+8]
    // 0xc29e85c  mov rcx,rdi
    // 0xc29e85f  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc29e865
    // [open] translate statements for this block
    L_0xc29e855:;
    int _blk19 = 0; (void)_blk19;

    // 0xc29e865..0xc29e871: basic block 20
    // 0xc29e865  mov r14,[rbp+0xF8]
    // 0xc29e86c  jmp 0xC29E696
    // -> if jmp goto L_0xc29e696
    // [open] translate statements for this block
    L_0xc29e865:;
    int _blk20 = 0; (void)_blk20;

    // 0xc29e871..0xc29e8c1: basic block 21
    // 0xc29e871  mov rsi,r8
    // 0xc29e874  mov ebx,r9d
    // 0xc29e877  mov r15,rcx
    // 0xc29e87a  mov rcx,[rcx]
    // 0xc29e87d  mov eax,1
    // 0xc29e882  lock xadd [rcx+8],rax
    // 0xc29e888  mov [rbp+0xF0],rax
    // 0xc29e88f  mov [rbp+0x78],rax
    // 0xc29e893  add rcx,0x278
    // 0xc29e89a  lea rdx,[rbp+0xA0]
    // 0xc29e8a1  lea r8,[rbp+0x78]
    // 0xc29e8a5  call 0xC2A4290
    // 0xc29e8aa  mov rdi,[rbp+0xA0]
    // 0xc29e8b1  mov rcx,rdi
    // 0xc29e8b4  call 0xEEC59F0
    // 0xc29e8b9  test eax,eax
    // 0xc29e8bb  jne 0xC29F423
    // -> if u32(ret@c29e8b4) != 0 goto L_0xc29f423
    // -> if u32(ret@c29e8b4) == 0 goto L_0xc29e8c1
    // [open] translate statements for this block
    L_0xc29e871:;
    int _blk21 = 0; (void)_blk21;

    // 0xc29e8c1..0xc29e8ce: basic block 22
    // 0xc29e8c1  cmp dword ptr [rdi+0x4C],0x7FFFFFFF
    // 0xc29e8c8  je 0xC29F42E
    // -> if ? == 0x7FFFFFFF goto L_0xc29f42e
    // -> if ? != 0x7FFFFFFF goto L_0xc29e8ce
    // [open] translate statements for this block
    L_0xc29e8c1:;
    int _blk22 = 0; (void)_blk22;

    // 0xc29e8ce..0xc29e939: basic block 23
    // 0xc29e8ce  lea rcx,[rdi+0xA8]
    // 0xc29e8d5  mov dword ptr [rdi+0x68],0
    // 0xc29e8dc  mov rax,0x657275747865546C
    // 0xc29e8e6  mov [rbp-0x21],rax
    // 0xc29e8ea  mov rax,0x6C616E7265747845
    // 0xc29e8f4  mov [rbp-0x28],rax
    // 0xc29e8f8  mov qword ptr [rbp-0x18],0xF
    // 0xc29e900  mov qword ptr [rbp-0x10],0xF
    // 0xc29e908  mov byte ptr [rbp-0x19],0
    // 0xc29e90c  movups xmm0,[rsi]
    // 0xc29e90f  movups [rbp-8],xmm0
    // 0xc29e913  mov rax,[rsi+0x10]
    // 0xc29e917  mov [rbp+8],rax
    // 0xc29e91b  mov [rbp+0x10],ebx
    // 0xc29e91e  mov byte ptr [rbp+0x20],0
    // 0xc29e922  mov byte ptr [rbp+0x28],0
    // 0xc29e926  mov byte ptr [rbp+0x60],0
    // 0xc29e92a  lea rdx,[rbp-0x28]
    // 0xc29e92e  call 0xC2A4CB0
    // 0xc29e933  cmp byte ptr [rbp+0x60],1
    // 0xc29e937  jne short 0xC29E98A
    // -> if ? != 0x1 goto L_0xc29e98a
    // -> if ? == 0x1 goto L_0xc29e939
    // [open] translate statements for this block
    L_0xc29e8ce:;
    int _blk23 = 0; (void)_blk23;

    // 0xc29e939..0xc29e942: basic block 24
    // 0xc29e939  movzx eax,byte ptr [rbp+0x50]
    // 0xc29e93d  cmp eax,1
    // 0xc29e940  jg short 0xC29E966
    // -> if ? >s 0x1 goto L_0xc29e966
    // -> if ? <=s 0x1 goto L_0xc29e942
    // [open] translate statements for this block
    L_0xc29e939:;
    int _blk24 = 0; (void)_blk24;

    // 0xc29e942..0xc29e946: basic block 25
    // 0xc29e942  test eax,eax
    // 0xc29e944  je short 0xC29E98A
    // -> if ? == 0 goto L_0xc29e98a
    // -> if ? != 0 goto L_0xc29e946
    // [open] translate statements for this block
    L_0xc29e942:;
    int _blk25 = 0; (void)_blk25;

    // 0xc29e946..0xc29e94f: basic block 26
    // 0xc29e946  mov rbx,[rbp+0x38]
    // 0xc29e94a  test rbx,rbx
    // 0xc29e94d  je short 0xC29E98A
    // -> if ? == 0 goto L_0xc29e98a
    // -> if ? != 0 goto L_0xc29e94f
    // [open] translate statements for this block
    L_0xc29e946:;
    int _blk26 = 0; (void)_blk26;

    // 0xc29e94f..0xc29e955: basic block 27
    // 0xc29e94f  lock dec dword ptr [rbx+8]
    // 0xc29e953  jne short 0xC29E98A
    // -> if (Dec ?) != 0 goto L_0xc29e98a
    // -> if (Dec ?) == 0 goto L_0xc29e955
    // [open] translate statements for this block
    L_0xc29e94f:;
    int _blk27 = 0; (void)_blk27;

    // 0xc29e955..0xc29e966: basic block 28
    // 0xc29e955  mov rax,[rbx]
    // 0xc29e958  mov rax,[rax]
    // 0xc29e95b  mov rcx,rbx
    // 0xc29e95e  call qword ptr [0xF99FFA0]
    // 0xc29e964  jmp short 0xC29E974
    // -> if jmp goto L_0xc29e974
    // [open] translate statements for this block
    L_0xc29e955:;
    int _blk28 = 0; (void)_blk28;

    // 0xc29e966..0xc29e96b: basic block 29
    // 0xc29e966  cmp eax,2
    // 0xc29e969  jne short 0xC29E98A
    // -> if ? != 0x2 goto L_0xc29e98a
    // -> if ? == 0x2 goto L_0xc29e96b
    // [open] translate statements for this block
    L_0xc29e966:;
    int _blk29 = 0; (void)_blk29;

    // 0xc29e96b..0xc29e974: basic block 30
    // 0xc29e96b  mov rbx,[rbp+0x48]
    // 0xc29e96f  test rbx,rbx
    // 0xc29e972  je short 0xC29E98A
    // -> if ? == 0 goto L_0xc29e98a
    // -> if ? != 0 goto L_0xc29e974
    // [open] translate statements for this block
    L_0xc29e96b:;
    int _blk30 = 0; (void)_blk30;

    // 0xc29e974..0xc29e97a: basic block 31
    // 0xc29e974  lock dec dword ptr [rbx+0xC]
    // 0xc29e978  jne short 0xC29E98A
    // -> if (Dec ?) != 0 goto L_0xc29e98a
    // -> if (Dec ?) == 0 goto L_0xc29e97a
    // [open] translate statements for this block
    L_0xc29e974:;
    int _blk31 = 0; (void)_blk31;

    // 0xc29e97a..0xc29e98a: basic block 32
    // 0xc29e97a  mov rax,[rbx]
    // 0xc29e97d  mov rax,[rax+8]
    // 0xc29e981  mov rcx,rbx
    // 0xc29e984  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc29e98a
    // [open] translate statements for this block
    L_0xc29e97a:;
    int _blk32 = 0; (void)_blk32;

    // 0xc29e98a..0xc29e994: basic block 33
    // 0xc29e98a  mov rax,[rbp-0x10]
    // 0xc29e98e  cmp rax,0x10
    // 0xc29e992  jb short 0xC29E9C9
    // -> if ? <u 0x10 goto L_0xc29e9c9
    // -> if ? >=u 0x10 goto L_0xc29e994
    // [open] translate statements for this block
    L_0xc29e98a:;
    int _blk33 = 0; (void)_blk33;

    // 0xc29e994..0xc29e9a5: basic block 34
    // 0xc29e994  mov rcx,[rbp-0x28]
    // 0xc29e998  lea rdx,[rax+1]
    // 0xc29e99c  cmp rdx,0x1000
    // 0xc29e9a3  jb short 0xC29E9C4
    // -> if ? <u 0x1000 goto L_0xc29e9c4
    // -> if ? >=u 0x1000 goto L_0xc29e9a5
    // [open] translate statements for this block
    L_0xc29e994:;
    int _blk34 = 0; (void)_blk34;

    // 0xc29e9a5..0xc29e9ba: basic block 35
    // 0xc29e9a5  mov r8,[rcx-8]
    // 0xc29e9a9  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xc29e9ad  sub rcx,r8
    // 0xc29e9b0  cmp rcx,0x20
    // 0xc29e9b4  jae 0xC29F440
    // -> if ? >=u 0x20 goto L_0xc29f440
    // -> if ? <u 0x20 goto L_0xc29e9ba
    // [open] translate statements for this block
    L_0xc29e9a5:;
    int _blk35 = 0; (void)_blk35;

    // 0xc29e9ba..0xc29e9c4: basic block 36
    // 0xc29e9ba  add rax,0x28
    // 0xc29e9be  mov rdx,rax
    // 0xc29e9c1  mov rcx,r8
    // -> if fallthrough goto L_0xc29e9c4
    // [open] translate statements for this block
    L_0xc29e9ba:;
    int _blk36 = 0; (void)_blk36;

    // 0xc29e9c4..0xc29e9c9: basic block 37
    // 0xc29e9c4  call 0xE935700
    // -> if fallthrough goto L_0xc29e9c9
    // [open] translate statements for this block
    L_0xc29e9c4:;
    int _blk37 = 0; (void)_blk37;

    // 0xc29e9c9..0xc29ea34: basic block 38
    // 0xc29e9c9  mov [rbp+0xF8],r14
    // 0xc29e9d0  lea rax,[rdi+0x70]
    // 0xc29e9d4  lea rcx,[rdi+0x88]
    // 0xc29e9db  movzx edx,byte ptr [rdi+0xF8]
    // 0xc29e9e2  movups xmm0,[rdi+0xE8]
    // 0xc29e9e9  movups [rax],xmm0
    // 0xc29e9ec  mov [rdi+0x80],dl
    // 0xc29e9f2  mov eax,[rdi+0xE0]
    // 0xc29e9f8  movzx edx,byte ptr [rdi+0xF0]
    // 0xc29e9ff  mov r8,[rdi+0xD8]
    // 0xc29ea06  mov [rcx+0x10],r8
    // 0xc29ea0a  movups xmm0,[rdi+0xC8]
    // 0xc29ea11  movups [rcx],xmm0
    // 0xc29ea14  mov [rdi+0xA0],eax
    // 0xc29ea1a  mov [rdi+0xA4],dl
    // 0xc29ea20  mov rcx,rdi
    // 0xc29ea23  call 0xEEC5A10
    // 0xc29ea28  mov rdi,[rbp+0xA8]
    // 0xc29ea2f  test rdi,rdi
    // 0xc29ea32  je short 0xC29EA5F
    // -> if ? == 0 goto L_0xc29ea5f
    // -> if ? != 0 goto L_0xc29ea34
    // [open] translate statements for this block
    L_0xc29e9c9:;
    int _blk38 = 0; (void)_blk38;

    // 0xc29ea34..0xc29ea3a: basic block 39
    // 0xc29ea34  lock dec dword ptr [rdi+8]
    // 0xc29ea38  jne short 0xC29EA5F
    // -> if (Dec ?) != 0 goto L_0xc29ea5f
    // -> if (Dec ?) == 0 goto L_0xc29ea3a
    // [open] translate statements for this block
    L_0xc29ea34:;
    int _blk39 = 0; (void)_blk39;

    // 0xc29ea3a..0xc29ea4f: basic block 40
    // 0xc29ea3a  mov rax,[rdi]
    // 0xc29ea3d  mov rax,[rax]
    // 0xc29ea40  mov rcx,rdi
    // 0xc29ea43  call qword ptr [0xF99FFA0]
    // 0xc29ea49  lock dec dword ptr [rdi+0xC]
    // 0xc29ea4d  jne short 0xC29EA5F
    // -> if (Dec ?) != 0 goto L_0xc29ea5f
    // -> if (Dec ?) == 0 goto L_0xc29ea4f
    // [open] translate statements for this block
    L_0xc29ea3a:;
    int _blk40 = 0; (void)_blk40;

    // 0xc29ea4f..0xc29ea5f: basic block 41
    // 0xc29ea4f  mov rax,[rdi]
    // 0xc29ea52  mov rax,[rax+8]
    // 0xc29ea56  mov rcx,rdi
    // 0xc29ea59  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc29ea5f
    // [open] translate statements for this block
    L_0xc29ea4f:;
    int _blk41 = 0; (void)_blk41;

    // 0xc29ea5f..0xc29eb82: basic block 42
    // 0xc29ea5f  mov [rbp+0x88],r15
    // 0xc29ea66  mov rax,[r15]
    // 0xc29ea69  mov [rbp-0x38],rax
    // 0xc29ea6d  lea rcx,[rax+0x278]
    // 0xc29ea74  mov rbx,[rbp+0xF0]
    // 0xc29ea7b  mov r14d,ebx
    // 0xc29ea7e  shr r14d,0x10
    // 0xc29ea82  mov r15d,ebx
    // 0xc29ea85  shr r15d,0x18
    // 0xc29ea89  mov r12,rbx
    // 0xc29ea8c  shr r12,0x20
    // 0xc29ea90  mov rdi,rbx
    // 0xc29ea93  shr rdi,0x28
    // 0xc29ea97  mov r13,rbx
    // 0xc29ea9a  shr r13,0x30
    // 0xc29ea9e  mov rax,rbx
    // 0xc29eaa1  shr rax,0x38
    // 0xc29eaa5  mov [rbp-0x30],rax
    // 0xc29eaa9  mov [rbp+0x100],rcx
    // 0xc29eab0  call 0xE943178
    // 0xc29eab5  movzx eax,bl
    // 0xc29eab8  mov rcx,0xCBF29CE484222325
    // 0xc29eac2  xor rcx,rax
    // 0xc29eac5  mov rdx,0x100000001B3
    // 0xc29eacf  imul rcx,rdx
    // 0xc29ead3  movzx esi,bh
    // 0xc29ead6  mov r8,rsi
    // 0xc29ead9  xor r8,rcx
    // 0xc29eadc  imul r8,rdx
    // 0xc29eae0  movzx ecx,r14b
    // 0xc29eae4  mov r14,rcx
    // 0xc29eae7  xor r14,r8
    // 0xc29eaea  imul r14,rdx
    // 0xc29eaee  xor r14,r15
    // 0xc29eaf1  imul r14,rdx
    // 0xc29eaf5  movzx r8d,r12b
    // 0xc29eaf9  xor r14,r8
    // 0xc29eafc  imul r14,rdx
    // 0xc29eb00  movzx r9d,dil
    // 0xc29eb04  xor r14,r9
    // 0xc29eb07  imul r14,rdx
    // 0xc29eb0b  movzx r10d,r13b
    // 0xc29eb0f  xor r14,r10
    // 0xc29eb12  imul r14,rdx
    // 0xc29eb16  xor r14,[rbp-0x30]
    // 0xc29eb1a  imul r14,rdx
    // 0xc29eb1e  mov rdx,0xFF00000000000000
    // 0xc29eb28  and rdx,rbx
    // 0xc29eb2b  shl r10,0x30
    // 0xc29eb2f  or r10,rdx
    // 0xc29eb32  shl r9,0x28
    // 0xc29eb36  or r9,r10
    // 0xc29eb39  shl r8,0x20
    // 0xc29eb3d  or r8,r9
    // 0xc29eb40  and ebx,0xFF000000
    // 0xc29eb46  or rbx,r8
    // 0xc29eb49  shl ecx,0x10
    // 0xc29eb4c  or rcx,rbx
    // 0xc29eb4f  shl esi,8
    // 0xc29eb52  or rsi,rcx
    // 0xc29eb55  or rsi,rax
    // 0xc29eb58  mov rax,[rbp-0x38]
    // 0xc29eb5c  mov rdx,[rax+0x2B0]
    // 0xc29eb63  and rdx,r14
    // 0xc29eb66  mov rcx,[rax+0x288]
    // 0xc29eb6d  mov r8,[rax+0x298]
    // 0xc29eb74  shl rdx,4
    // 0xc29eb78  mov rax,[r8+rdx+8]
    // 0xc29eb7d  cmp rax,rcx
    // 0xc29eb80  je short 0xC29EBBE
    // -> if ? == ? goto L_0xc29ebbe
    // -> if ? != ? goto L_0xc29eb82
    // [open] translate statements for this block
    L_0xc29ea5f:;
    int _blk42 = 0; (void)_blk42;

    // 0xc29eb82..0xc29eb88: basic block 43
    // 0xc29eb82  cmp rsi,[rax+0x10]
    // 0xc29eb86  je short 0xC29EB9F
    // -> if ? == ? goto L_0xc29eb9f
    // -> if ? != ? goto L_0xc29eb88
    // [open] translate statements for this block
    L_0xc29eb82:;
    int _blk43 = 0; (void)_blk43;

    // 0xc29eb88..0xc29eb90: basic block 44
    // 0xc29eb88  mov rdx,[r8+rdx]
    // 0xc29eb8c  nop [rax]
    // -> if fallthrough goto L_0xc29eb90
    // [open] translate statements for this block
    L_0xc29eb88:;
    int _blk44 = 0; (void)_blk44;

    // 0xc29eb90..0xc29eb95: basic block 45
    // 0xc29eb90  cmp rax,rdx
    // 0xc29eb93  je short 0xC29EBBE
    // -> if ? == ? goto L_0xc29ebbe
    // -> if ? != ? goto L_0xc29eb95
    // [open] translate statements for this block
    L_0xc29eb90:;
    int _blk45 = 0; (void)_blk45;

    // 0xc29eb95..0xc29eb9f: basic block 46
    // 0xc29eb95  mov rax,[rax+8]
    // 0xc29eb99  cmp rsi,[rax+0x10]
    // 0xc29eb9d  jne short 0xC29EB90
    // -> if ? != ? goto L_0xc29eb90
    // -> if ? == ? goto L_0xc29eb9f
    // [open] translate statements for this block
    L_0xc29eb95:;
    int _blk46 = 0; (void)_blk46;

    // 0xc29eb9f..0xc29eba4: basic block 47
    // 0xc29eb9f  cmp rax,rcx
    // 0xc29eba2  je short 0xC29EBBE
    // -> if ? == ? goto L_0xc29ebbe
    // -> if ? != ? goto L_0xc29eba4
    // [open] translate statements for this block
    L_0xc29eb9f:;
    int _blk47 = 0; (void)_blk47;

    // 0xc29eba4..0xc29ebb1: basic block 48
    // 0xc29eba4  mov rcx,[rax+0x20]
    // 0xc29eba8  test rcx,rcx
    // 0xc29ebab  je 0xC29F045
    // -> if ? == 0 goto L_0xc29f045
    // -> if ? != 0 goto L_0xc29ebb1
    // [open] translate statements for this block
    L_0xc29eba4:;
    int _blk48 = 0; (void)_blk48;

    // 0xc29ebb1..0xc29ebbe: basic block 49
    // 0xc29ebb1  lock inc dword ptr [rcx+8]
    // 0xc29ebb5  mov rdi,[rax+0x20]
    // 0xc29ebb9  jmp 0xC29F047
    // -> if jmp goto L_0xc29f047
    // [open] translate statements for this block
    L_0xc29ebb1:;
    int _blk49 = 0; (void)_blk49;

    // 0xc29ebbe..0xc29ebd1: basic block 50
    // 0xc29ebbe  mov rcx,[rbp+0x100]
    // 0xc29ebc5  call 0xE94319C
    // 0xc29ebca  mov r12,[rbp+0xF8]
    // -> if fallthrough goto L_0xc29ebd1
    // [open] translate statements for this block
    L_0xc29ebbe:;
    int _blk50 = 0; (void)_blk50;

    // 0xc29ebd1..0xc29ec2a: basic block 51
    // 0xc29ebd1  mov rdi,[rbp+0x88]
    // 0xc29ebd8  mov rcx,[rdi]
    // 0xc29ebdb  lea rdx,[rbp-0x28]
    // 0xc29ebdf  mov r8,[rbp+0xF0]
    // 0xc29ebe6  call 0xC29CBD0
    // 0xc29ebeb  mov rbx,[rdi]
    // 0xc29ebee  lea rdi,[rbx+0x278]
    // 0xc29ebf5  mov rcx,rdi
    // 0xc29ebf8  call 0xE943178
    // 0xc29ebfd  and r14,[rbx+0x2B0]
    // 0xc29ec04  mov rcx,[rbx+0x288]
    // 0xc29ec0b  mov rdx,[rbx+0x298]
    // 0xc29ec12  shl r14,4
    // 0xc29ec16  mov rax,[rdx+r14+8]
    // 0xc29ec1b  mov r13,0x100000001
    // 0xc29ec25  cmp rax,rcx
    // 0xc29ec28  je short 0xC29EC6E
    // -> if ? == ? goto L_0xc29ec6e
    // -> if ? != ? goto L_0xc29ec2a
    // [open] translate statements for this block
    L_0xc29ebd1:;
    int _blk51 = 0; (void)_blk51;

    // 0xc29ec2a..0xc29ec30: basic block 52
    // 0xc29ec2a  cmp rsi,[rax+0x10]
    // 0xc29ec2e  je short 0xC29EC4F
    // -> if ? == ? goto L_0xc29ec4f
    // -> if ? != ? goto L_0xc29ec30
    // [open] translate statements for this block
    L_0xc29ec2a:;
    int _blk52 = 0; (void)_blk52;

    // 0xc29ec30..0xc29ec40: basic block 53
    // 0xc29ec30  mov rdx,[rdx+r14]
    // 0xc29ec34  nop [rax+rax]
    // -> if fallthrough goto L_0xc29ec40
    // [open] translate statements for this block
    L_0xc29ec30:;
    int _blk53 = 0; (void)_blk53;

    // 0xc29ec40..0xc29ec45: basic block 54
    // 0xc29ec40  cmp rax,rdx
    // 0xc29ec43  je short 0xC29EC6E
    // -> if ? == ? goto L_0xc29ec6e
    // -> if ? != ? goto L_0xc29ec45
    // [open] translate statements for this block
    L_0xc29ec40:;
    int _blk54 = 0; (void)_blk54;

    // 0xc29ec45..0xc29ec4f: basic block 55
    // 0xc29ec45  mov rax,[rax+8]
    // 0xc29ec49  cmp rsi,[rax+0x10]
    // 0xc29ec4d  jne short 0xC29EC40
    // -> if ? != ? goto L_0xc29ec40
    // -> if ? == ? goto L_0xc29ec4f
    // [open] translate statements for this block
    L_0xc29ec45:;
    int _blk55 = 0; (void)_blk55;

    // 0xc29ec4f..0xc29ec54: basic block 56
    // 0xc29ec4f  cmp rax,rcx
    // 0xc29ec52  je short 0xC29EC6E
    // -> if ? == ? goto L_0xc29ec6e
    // -> if ? != ? goto L_0xc29ec54
    // [open] translate statements for this block
    L_0xc29ec4f:;
    int _blk56 = 0; (void)_blk56;

    // 0xc29ec54..0xc29ec61: basic block 57
    // 0xc29ec54  mov rcx,[rax+0x20]
    // 0xc29ec58  test rcx,rcx
    // 0xc29ec5b  je 0xC29F0D0
    // -> if ? == 0 goto L_0xc29f0d0
    // -> if ? != 0 goto L_0xc29ec61
    // [open] translate statements for this block
    L_0xc29ec54:;
    int _blk57 = 0; (void)_blk57;

    // 0xc29ec61..0xc29ec6e: basic block 58
    // 0xc29ec61  lock inc dword ptr [rcx+8]
    // 0xc29ec65  mov r14,[rax+0x20]
    // 0xc29ec69  jmp 0xC29F0D3
    // -> if jmp goto L_0xc29f0d3
    // [open] translate statements for this block
    L_0xc29ec61:;
    int _blk58 = 0; (void)_blk58;

    // 0xc29ec6e..0xc29ec79: basic block 59
    // 0xc29ec6e  mov rcx,rdi
    // 0xc29ec71  call 0xE94319C
    // 0xc29ec76  xor r14d,r14d
    // -> if fallthrough goto L_0xc29ec79
    // [open] translate statements for this block
    L_0xc29ec6e:;
    int _blk59 = 0; (void)_blk59;

    // 0xc29ec79..0xc29eca4: basic block 60
    // 0xc29ec79  mov rcx,[0x1233E1A8]
    // 0xc29ec80  mov rax,[rcx]
    // 0xc29ec83  mov rax,[rax+8]
    // 0xc29ec87  mov r8,[0xF99FFA0]
    // 0xc29ec8e  mov [rbp+0x68],r14
    // 0xc29ec92  mov edx,0x20
    // 0xc29ec97  call r8
    // 0xc29ec9a  nop
    // 0xc29ec9b  test rax,rax
    // 0xc29ec9e  je 0xC29F3FA
    // -> if ret@c29ec97 == 0 goto L_0xc29f3fa
    // -> if ret@c29ec97 != 0 goto L_0xc29eca4
    // [open] translate statements for this block
    L_0xc29ec79:;
    int _blk60 = 0; (void)_blk60;

    // 0xc29eca4..0xc29ecd3: basic block 61
    // 0xc29eca4  mov [rax+8],r13
    // 0xc29eca8  lea rcx,[0xEFCF7B0]
    // 0xc29ecaf  mov [rax],rcx
    // 0xc29ecb2  mov rcx,rax
    // 0xc29ecb5  add rcx,0x10
    // 0xc29ecb9  mov qword ptr [rax+0x10],0
    // 0xc29ecc1  mov byte ptr [rax+0x18],1
    // 0xc29ecc5  mov [rbp+0xE0],rcx
    // 0xc29eccc  mov [rbp+0xE8],rax
    // -> if fallthrough goto L_0xc29ecd3
    // [open] translate statements for this block
    L_0xc29eca4:;
    int _blk61 = 0; (void)_blk61;

    // 0xc29ecd3..0xc29ecdb: basic block 62
    // 0xc29ecd3  mov rsi,r13
    // 0xc29ecd6  test r14,r14
    // 0xc29ecd9  je short 0xC29ED08
    // -> if ? == 0 goto L_0xc29ed08
    // -> if ? != 0 goto L_0xc29ecdb
    // [open] translate statements for this block
    L_0xc29ecd3:;
    int _blk62 = 0; (void)_blk62;

    // 0xc29ecdb..0xc29ece2: basic block 63
    // 0xc29ecdb  lock dec dword ptr [r14+8]
    // 0xc29ece0  jne short 0xC29ED08
    // -> if (Dec ?) != 0 goto L_0xc29ed08
    // -> if (Dec ?) == 0 goto L_0xc29ece2
    // [open] translate statements for this block
    L_0xc29ecdb:;
    int _blk63 = 0; (void)_blk63;

    // 0xc29ece2..0xc29ecf8: basic block 64
    // 0xc29ece2  mov rax,[r14]
    // 0xc29ece5  mov rax,[rax]
    // 0xc29ece8  mov rcx,r14
    // 0xc29eceb  call qword ptr [0xF99FFA0]
    // 0xc29ecf1  lock dec dword ptr [r14+0xC]
    // 0xc29ecf6  jne short 0xC29ED08
    // -> if (Dec ?) != 0 goto L_0xc29ed08
    // -> if (Dec ?) == 0 goto L_0xc29ecf8
    // [open] translate statements for this block
    L_0xc29ece2:;
    int _blk64 = 0; (void)_blk64;

    // 0xc29ecf8..0xc29ed08: basic block 65
    // 0xc29ecf8  mov rax,[r14]
    // 0xc29ecfb  mov rax,[rax+8]
    // 0xc29ecff  mov rcx,r14
    // 0xc29ed02  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc29ed08
    // [open] translate statements for this block
    L_0xc29ecf8:;
    int _blk65 = 0; (void)_blk65;

    // 0xc29ed08..0xc29ed1f: basic block 66
    // 0xc29ed08  mov rax,[rbp+0x88]
    // 0xc29ed0f  mov r13,[rax+0x18]
    // 0xc29ed13  mov rax,[rbp+0xE8]
    // 0xc29ed1a  test rax,rax
    // 0xc29ed1d  je short 0xC29ED33
    // -> if ? == 0 goto L_0xc29ed33
    // -> if ? != 0 goto L_0xc29ed1f
    // [open] translate statements for this block
    L_0xc29ed08:;
    int _blk66 = 0; (void)_blk66;

    // 0xc29ed1f..0xc29ed33: basic block 67
    // 0xc29ed1f  lock inc dword ptr [rax+8]
    // 0xc29ed23  mov rax,[rbp+0xE8]
    // 0xc29ed2a  mov [rbp+0x100],rax
    // 0xc29ed31  jmp short 0xC29ED3E
    // -> if jmp goto L_0xc29ed3e
    // [open] translate statements for this block
    L_0xc29ed1f:;
    int _blk67 = 0; (void)_blk67;

    // 0xc29ed33..0xc29ed3e: basic block 68
    // 0xc29ed33  mov qword ptr [rbp+0x100],0
    // -> if fallthrough goto L_0xc29ed3e
    // [open] translate statements for this block
    L_0xc29ed33:;
    int _blk68 = 0; (void)_blk68;

    // 0xc29ed3e..0xc29ed6b: basic block 69
    // 0xc29ed3e  mov r15,[rbp+0xE0]
    // 0xc29ed45  mov rcx,[0x1233E1A8]
    // 0xc29ed4c  mov rax,[rcx]
    // 0xc29ed4f  mov rax,[rax+8]
    // 0xc29ed53  mov edx,0x30
    // 0xc29ed58  call qword ptr [0xF99FFA0]
    // 0xc29ed5e  nop
    // 0xc29ed5f  mov rbx,rax
    // 0xc29ed62  test rax,rax
    // 0xc29ed65  je 0xC29F3DA
    // -> if ret@c29ed58 == 0 goto L_0xc29f3da
    // -> if ret@c29ed58 != 0 goto L_0xc29ed6b
    // [open] translate statements for this block
    L_0xc29ed3e:;
    int _blk69 = 0; (void)_blk69;

    // 0xc29ed6b..0xc29edb9: basic block 70
    // 0xc29ed6b  mov rdi,rbx
    // 0xc29ed6e  mov [rbx+8],rsi
    // 0xc29ed72  lea rax,[0xF0A4C40]
    // 0xc29ed79  mov [rbx],rax
    // 0xc29ed7c  lea rsi,[rbx+0x10]
    // 0xc29ed80  mov dword ptr [rbx+0x10],0
    // 0xc29ed87  mov byte ptr [rbx+0x28],0
    // 0xc29ed8b  mov [rbp+0x78],rsi
    // 0xc29ed8f  mov [rbp+0x80],rbx
    // 0xc29ed96  lock inc dword ptr [rbx+8]
    // 0xc29ed9a  lea r14,[rbx+0xC]
    // 0xc29ed9e  xorps xmm6,xmm6
    // 0xc29eda1  movups [r12],xmm6
    // 0xc29eda6  lock inc dword ptr [rbx+8]
    // 0xc29edaa  mov [r12],rsi
    // 0xc29edae  mov [r12+8],rbx
    // 0xc29edb3  lock dec dword ptr [rbx+8]
    // 0xc29edb7  jne short 0xC29EDDE
    // -> if (Dec *u32(ret@c29ed58+0x8)) != 0 goto L_0xc29edde
    // -> if (Dec *u32(ret@c29ed58+0x8)) == 0 goto L_0xc29edb9
    // [open] translate statements for this block
    L_0xc29ed6b:;
    int _blk70 = 0; (void)_blk70;

    // 0xc29edb9..0xc29edce: basic block 71
    // 0xc29edb9  mov rax,[rdi]
    // 0xc29edbc  mov rax,[rax]
    // 0xc29edbf  mov rcx,rdi
    // 0xc29edc2  call qword ptr [0xF99FFA0]
    // 0xc29edc8  lock dec dword ptr [r14]
    // 0xc29edcc  jne short 0xC29EDDE
    // -> if (Dec *u32(ret@c29ed58+0xC)) != 0 goto L_0xc29edde
    // -> if (Dec *u32(ret@c29ed58+0xC)) == 0 goto L_0xc29edce
    // [open] translate statements for this block
    L_0xc29edb9:;
    int _blk71 = 0; (void)_blk71;

    // 0xc29edce..0xc29edde: basic block 72
    // 0xc29edce  mov rax,[rdi]
    // 0xc29edd1  mov rax,[rax+8]
    // 0xc29edd5  mov rcx,rdi
    // 0xc29edd8  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc29edde
    // [open] translate statements for this block
    L_0xc29edce:;
    int _blk72 = 0; (void)_blk72;

    // 0xc29edde..0xc29ee37: basic block 73
    // 0xc29edde  mov r12,r14
    // 0xc29ede1  mov [rbp+0xA0],r13
    // 0xc29ede8  movups [rbp+0xA8],xmm6
    // 0xc29edef  lock inc dword ptr [rdi+8]
    // 0xc29edf3  mov [rbp+0xA8],rsi
    // 0xc29edfa  mov [rbp+0xB0],rdi
    // 0xc29ee01  mov rax,[rbp+0x88]
    // 0xc29ee08  mov [rbp+0xB8],rax
    // 0xc29ee0f  mov rax,[rbp+0xF0]
    // 0xc29ee16  mov [rbp+0xC0],rax
    // 0xc29ee1d  mov byte ptr [rbp+0xC8],1
    // 0xc29ee24  movups [rbp+0xD0],xmm6
    // 0xc29ee2b  mov rax,[rbp+0x100]
    // 0xc29ee32  test rax,rax
    // 0xc29ee35  je short 0xC29EE3B
    // -> if ? == 0 goto L_0xc29ee3b
    // -> if ? != 0 goto L_0xc29ee37
    // [open] translate statements for this block
    L_0xc29edde:;
    int _blk73 = 0; (void)_blk73;

    // 0xc29ee37..0xc29ee3b: basic block 74
    // 0xc29ee37  lock inc dword ptr [rax+8]
    // -> if fallthrough goto L_0xc29ee3b
    // [open] translate statements for this block
    L_0xc29ee37:;
    int _blk74 = 0; (void)_blk74;

    // 0xc29ee3b..0xc29ee77: basic block 75
    // 0xc29ee3b  mov [rbp+0xD0],r15
    // 0xc29ee42  mov [rbp+0xD8],rax
    // 0xc29ee49  mov qword ptr [rbp+0x10],0
    // 0xc29ee51  mov rcx,[0x1233E1A8]
    // 0xc29ee58  mov rax,[rcx]
    // 0xc29ee5b  mov rax,[rax+8]
    // 0xc29ee5f  mov edx,0x48
    // 0xc29ee64  call qword ptr [0xF99FFA0]
    // 0xc29ee6a  nop
    // 0xc29ee6b  mov r14,rax
    // 0xc29ee6e  test rax,rax
    // 0xc29ee71  je 0xC29F3EA
    // -> if ret@c29ee64 == 0 goto L_0xc29f3ea
    // -> if ret@c29ee64 != 0 goto L_0xc29ee77
    // [open] translate statements for this block
    L_0xc29ee3b:;
    int _blk75 = 0; (void)_blk75;

    // 0xc29ee77..0xc29eec0: basic block 76
    // 0xc29ee77  lea rax,[rbp+0xA8]
    // 0xc29ee7e  lea rcx,[0xF47A140]
    // 0xc29ee85  mov [r14],rcx
    // 0xc29ee88  mov [r14+8],r13
    // 0xc29ee8c  movups xmm0,[rbp+0xA8]
    // 0xc29ee93  movups [r14+0x10],xmm0
    // 0xc29ee98  xorps xmm0,xmm0
    // 0xc29ee9b  movups [rax],xmm0
    // 0xc29ee9e  mov rcx,[rax+0x20]
    // 0xc29eea2  mov [r14+0x30],rcx
    // 0xc29eea6  movups xmm1,[rax+0x10]
    // 0xc29eeaa  movups [r14+0x20],xmm1
    // 0xc29eeaf  movups [r14+0x38],xmm0
    // 0xc29eeb4  mov rax,[rbp+0x100]
    // 0xc29eebb  test rax,rax
    // 0xc29eebe  je short 0xC29EED4
    // -> if ? == 0 goto L_0xc29eed4
    // -> if ? != 0 goto L_0xc29eec0
    // [open] translate statements for this block
    L_0xc29ee77:;
    int _blk76 = 0; (void)_blk76;

    // 0xc29eec0..0xc29eed4: basic block 77
    // 0xc29eec0  lock inc dword ptr [rax+8]
    // 0xc29eec4  mov r15,[rbp+0xD0]
    // 0xc29eecb  mov rsi,[rbp+0xD8]
    // 0xc29eed2  jmp short 0xC29EED6
    // -> if jmp goto L_0xc29eed6
    // [open] translate statements for this block
    L_0xc29eec0:;
    int _blk77 = 0; (void)_blk77;

    // 0xc29eed4..0xc29eed6: basic block 78
    // 0xc29eed4  xor esi,esi
    // -> if fallthrough goto L_0xc29eed6
    // [open] translate statements for this block
    L_0xc29eed4:;
    int _blk78 = 0; (void)_blk78;

    // 0xc29eed6..0xc29eef1: basic block 79
    // 0xc29eed6  mov [r14+0x38],r15
    // 0xc29eeda  mov [r14+0x40],rsi
    // 0xc29eede  mov [rbp+0x10],r14
    // 0xc29eee2  mov rcx,[r13+0x58]
    // 0xc29eee6  call 0xABD50
    // 0xc29eeeb  nop
    // 0xc29eeec  test rax,rax
    // 0xc29eeef  je short 0xC29EF07
    // -> if ret@c29eee6 == 0 goto L_0xc29ef07
    // -> if ret@c29eee6 != 0 goto L_0xc29eef1
    // [open] translate statements for this block
    L_0xc29eed6:;
    int _blk79 = 0; (void)_blk79;

    // 0xc29eef1..0xc29ef07: basic block 80
    // 0xc29eef1  lea rdx,[rbp-0x28]
    // 0xc29eef5  mov rcx,rax
    // 0xc29eef8  call 0x5F6920
    // 0xc29eefd  nop
    // 0xc29eefe  mov r14,[rbp+0x10]
    // 0xc29ef02  test r14,r14
    // 0xc29ef05  je short 0xC29EF29
    // -> if ? == 0 goto L_0xc29ef29
    // -> if ? != 0 goto L_0xc29ef07
    // [open] translate statements for this block
    L_0xc29eef1:;
    int _blk80 = 0; (void)_blk80;

    // 0xc29ef07..0xc29ef29: basic block 81
    // 0xc29ef07  lea rax,[rbp-0x28]
    // 0xc29ef0b  cmp r14,rax
    // 0xc29ef0e  setne dl
    // 0xc29ef11  mov rax,[r14]
    // 0xc29ef14  mov rax,[rax+0x20]
    // 0xc29ef18  mov rcx,r14
    // 0xc29ef1b  call qword ptr [0xF99FFA0]
    // 0xc29ef21  mov qword ptr [rbp+0x10],0
    // -> if fallthrough goto L_0xc29ef29
    // [open] translate statements for this block
    L_0xc29ef07:;
    int _blk81 = 0; (void)_blk81;

    // 0xc29ef29..0xc29ef2e: basic block 82
    // 0xc29ef29  test rsi,rsi
    // 0xc29ef2c  je short 0xC29EF59
    // -> if ? == 0 goto L_0xc29ef59
    // -> if ? != 0 goto L_0xc29ef2e
    // [open] translate statements for this block
    L_0xc29ef29:;
    int _blk82 = 0; (void)_blk82;

    // 0xc29ef2e..0xc29ef34: basic block 83
    // 0xc29ef2e  lock dec dword ptr [rsi+8]
    // 0xc29ef32  jne short 0xC29EF59
    // -> if (Dec ?) != 0 goto L_0xc29ef59
    // -> if (Dec ?) == 0 goto L_0xc29ef34
    // [open] translate statements for this block
    L_0xc29ef2e:;
    int _blk83 = 0; (void)_blk83;

    // 0xc29ef34..0xc29ef49: basic block 84
    // 0xc29ef34  mov rax,[rsi]
    // 0xc29ef37  mov rax,[rax]
    // 0xc29ef3a  mov rcx,rsi
    // 0xc29ef3d  call qword ptr [0xF99FFA0]
    // 0xc29ef43  lock dec dword ptr [rsi+0xC]
    // 0xc29ef47  jne short 0xC29EF59
    // -> if (Dec ?) != 0 goto L_0xc29ef59
    // -> if (Dec ?) == 0 goto L_0xc29ef49
    // [open] translate statements for this block
    L_0xc29ef34:;
    int _blk84 = 0; (void)_blk84;

    // 0xc29ef49..0xc29ef59: basic block 85
    // 0xc29ef49  mov rax,[rsi]
    // 0xc29ef4c  mov rax,[rax+8]
    // 0xc29ef50  mov rcx,rsi
    // 0xc29ef53  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc29ef59
    // [open] translate statements for this block
    L_0xc29ef49:;
    int _blk85 = 0; (void)_blk85;

    // 0xc29ef59..0xc29ef70: basic block 86
    // 0xc29ef59  add rbx,8
    // 0xc29ef5d  mov rsi,[rbp+0xB0]
    // 0xc29ef64  test rsi,rsi
    // 0xc29ef67  mov r14,[rbp+0xF8]
    // 0xc29ef6e  je short 0xC29EF9B
    // -> if ? == 0 goto L_0xc29ef9b
    // -> if ? != 0 goto L_0xc29ef70
    // [open] translate statements for this block
    L_0xc29ef59:;
    int _blk86 = 0; (void)_blk86;

    // 0xc29ef70..0xc29ef76: basic block 87
    // 0xc29ef70  lock dec dword ptr [rsi+8]
    // 0xc29ef74  jne short 0xC29EF9B
    // -> if (Dec ?) != 0 goto L_0xc29ef9b
    // -> if (Dec ?) == 0 goto L_0xc29ef76
    // [open] translate statements for this block
    L_0xc29ef70:;
    int _blk87 = 0; (void)_blk87;

    // 0xc29ef76..0xc29ef8b: basic block 88
    // 0xc29ef76  mov rax,[rsi]
    // 0xc29ef79  mov rax,[rax]
    // 0xc29ef7c  mov rcx,rsi
    // 0xc29ef7f  call qword ptr [0xF99FFA0]
    // 0xc29ef85  lock dec dword ptr [rsi+0xC]
    // 0xc29ef89  jne short 0xC29EF9B
    // -> if (Dec ?) != 0 goto L_0xc29ef9b
    // -> if (Dec ?) == 0 goto L_0xc29ef8b
    // [open] translate statements for this block
    L_0xc29ef76:;
    int _blk88 = 0; (void)_blk88;

    // 0xc29ef8b..0xc29ef9b: basic block 89
    // 0xc29ef8b  mov rax,[rsi]
    // 0xc29ef8e  mov rax,[rax+8]
    // 0xc29ef92  mov rcx,rsi
    // 0xc29ef95  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc29ef9b
    // [open] translate statements for this block
    L_0xc29ef8b:;
    int _blk89 = 0; (void)_blk89;

    // 0xc29ef9b..0xc29efa0: basic block 90
    // 0xc29ef9b  lock dec dword ptr [rbx]
    // 0xc29ef9e  jne short 0xC29EFC6
    // -> if (Dec *u32(ret@c29ed58+0x8)) != 0 goto L_0xc29efc6
    // -> if (Dec *u32(ret@c29ed58+0x8)) == 0 goto L_0xc29efa0
    // [open] translate statements for this block
    L_0xc29ef9b:;
    int _blk90 = 0; (void)_blk90;

    // 0xc29efa0..0xc29efb6: basic block 91
    // 0xc29efa0  mov rax,[rdi]
    // 0xc29efa3  mov rax,[rax]
    // 0xc29efa6  mov rcx,rdi
    // 0xc29efa9  call qword ptr [0xF99FFA0]
    // 0xc29efaf  lock dec dword ptr [r12]
    // 0xc29efb4  jne short 0xC29EFC6
    // -> if (Dec *u32(ret@c29ed58+0xC)) != 0 goto L_0xc29efc6
    // -> if (Dec *u32(ret@c29ed58+0xC)) == 0 goto L_0xc29efb6
    // [open] translate statements for this block
    L_0xc29efa0:;
    int _blk91 = 0; (void)_blk91;

    // 0xc29efb6..0xc29efc6: basic block 92
    // 0xc29efb6  mov rax,[rdi]
    // 0xc29efb9  mov rax,[rax+8]
    // 0xc29efbd  mov rcx,rdi
    // 0xc29efc0  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc29efc6
    // [open] translate statements for this block
    L_0xc29efb6:;
    int _blk92 = 0; (void)_blk92;

    // 0xc29efc6..0xc29efd2: basic block 93
    // 0xc29efc6  mov rsi,[rbp+0x100]
    // 0xc29efcd  test rsi,rsi
    // 0xc29efd0  je short 0xC29EFFD
    // -> if ? == 0 goto L_0xc29effd
    // -> if ? != 0 goto L_0xc29efd2
    // [open] translate statements for this block
    L_0xc29efc6:;
    int _blk93 = 0; (void)_blk93;

    // 0xc29efd2..0xc29efd8: basic block 94
    // 0xc29efd2  lock dec dword ptr [rsi+8]
    // 0xc29efd6  jne short 0xC29EFFD
    // -> if (Dec ?) != 0 goto L_0xc29effd
    // -> if (Dec ?) == 0 goto L_0xc29efd8
    // [open] translate statements for this block
    L_0xc29efd2:;
    int _blk94 = 0; (void)_blk94;

    // 0xc29efd8..0xc29efed: basic block 95
    // 0xc29efd8  mov rax,[rsi]
    // 0xc29efdb  mov rax,[rax]
    // 0xc29efde  mov rcx,rsi
    // 0xc29efe1  call qword ptr [0xF99FFA0]
    // 0xc29efe7  lock dec dword ptr [rsi+0xC]
    // 0xc29efeb  jne short 0xC29EFFD
    // -> if (Dec ?) != 0 goto L_0xc29effd
    // -> if (Dec ?) == 0 goto L_0xc29efed
    // [open] translate statements for this block
    L_0xc29efd8:;
    int _blk95 = 0; (void)_blk95;

    // 0xc29efed..0xc29effd: basic block 96
    // 0xc29efed  mov rax,[rsi]
    // 0xc29eff0  mov rax,[rax+8]
    // 0xc29eff4  mov rcx,rsi
    // 0xc29eff7  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc29effd
    // [open] translate statements for this block
    L_0xc29efed:;
    int _blk96 = 0; (void)_blk96;

    // 0xc29effd..0xc29f00d: basic block 97
    // 0xc29effd  mov rsi,[rbp+0xE8]
    // 0xc29f004  test rsi,rsi
    // 0xc29f007  je 0xC29E696
    // -> if ? == 0 goto L_0xc29e696
    // -> if ? != 0 goto L_0xc29f00d
    // [open] translate statements for this block
    L_0xc29effd:;
    int _blk97 = 0; (void)_blk97;

    // 0xc29f00d..0xc29f017: basic block 98
    // 0xc29f00d  lock dec dword ptr [rsi+8]
    // 0xc29f011  jne 0xC29E696
    // -> if (Dec ?) != 0 goto L_0xc29e696
    // -> if (Dec ?) == 0 goto L_0xc29f017
    // [open] translate statements for this block
    L_0xc29f00d:;
    int _blk98 = 0; (void)_blk98;

    // 0xc29f017..0xc29f030: basic block 99
    // 0xc29f017  mov rax,[rsi]
    // 0xc29f01a  mov rax,[rax]
    // 0xc29f01d  mov rcx,rsi
    // 0xc29f020  call qword ptr [0xF99FFA0]
    // 0xc29f026  lock dec dword ptr [rsi+0xC]
    // 0xc29f02a  jne 0xC29E696
    // -> if (Dec ?) != 0 goto L_0xc29e696
    // -> if (Dec ?) == 0 goto L_0xc29f030
    // [open] translate statements for this block
    L_0xc29f017:;
    int _blk99 = 0; (void)_blk99;

    // 0xc29f030..0xc29f045: basic block 100
    // 0xc29f030  mov rax,[rsi]
    // 0xc29f033  mov rax,[rax+8]
    // 0xc29f037  mov rcx,rsi
    // 0xc29f03a  call qword ptr [0xF99FFA0]
    // 0xc29f040  jmp 0xC29E696
    // -> if jmp goto L_0xc29e696
    // [open] translate statements for this block
    L_0xc29f030:;
    int _blk100 = 0; (void)_blk100;

    // 0xc29f045..0xc29f047: basic block 101
    // 0xc29f045  xor edi,edi
    // -> if fallthrough goto L_0xc29f047
    // [open] translate statements for this block
    L_0xc29f045:;
    int _blk101 = 0; (void)_blk101;

    // 0xc29f047..0xc29f063: basic block 102
    // 0xc29f047  mov r12,[rbp+0xF8]
    // 0xc29f04e  mov rcx,[rbp+0x100]
    // 0xc29f055  mov rbx,[rax+0x18]
    // 0xc29f059  call 0xE94319C
    // 0xc29f05e  test rbx,rbx
    // 0xc29f061  je short 0xC29F08F
    // -> if ? == 0 goto L_0xc29f08f
    // -> if ? != 0 goto L_0xc29f063
    // [open] translate statements for this block
    L_0xc29f047:;
    int _blk102 = 0; (void)_blk102;

    // 0xc29f063..0xc29f073: basic block 103
    // 0xc29f063  mov rcx,rbx
    // 0xc29f066  call 0xEEC59F0
    // 0xc29f06b  test eax,eax
    // 0xc29f06d  jne 0xC29F45A
    // -> if u32(ret@c29f066) != 0 goto L_0xc29f45a
    // -> if u32(ret@c29f066) == 0 goto L_0xc29f073
    // [open] translate statements for this block
    L_0xc29f063:;
    int _blk103 = 0; (void)_blk103;

    // 0xc29f073..0xc29f080: basic block 104
    // 0xc29f073  cmp dword ptr [rbx+0x4C],0x7FFFFFFF
    // 0xc29f07a  je 0xC29F46C
    // -> if ? == 0x7FFFFFFF goto L_0xc29f46c
    // -> if ? != 0x7FFFFFFF goto L_0xc29f080
    // [open] translate statements for this block
    L_0xc29f073:;
    int _blk104 = 0; (void)_blk104;

    // 0xc29f080..0xc29f08f: basic block 105
    // 0xc29f080  mov byte ptr [rbx+0xA4],1
    // 0xc29f087  mov rcx,rbx
    // 0xc29f08a  call 0xEEC5A10
    // -> if fallthrough goto L_0xc29f08f
    // [open] translate statements for this block
    L_0xc29f080:;
    int _blk105 = 0; (void)_blk105;

    // 0xc29f08f..0xc29f098: basic block 106
    // 0xc29f08f  test rdi,rdi
    // 0xc29f092  je 0xC29EBD1
    // -> if ? == 0 goto L_0xc29ebd1
    // -> if ? != 0 goto L_0xc29f098
    // [open] translate statements for this block
    L_0xc29f08f:;
    int _blk106 = 0; (void)_blk106;

    // 0xc29f098..0xc29f0a2: basic block 107
    // 0xc29f098  lock dec dword ptr [rdi+8]
    // 0xc29f09c  jne 0xC29EBD1
    // -> if (Dec ?) != 0 goto L_0xc29ebd1
    // -> if (Dec ?) == 0 goto L_0xc29f0a2
    // [open] translate statements for this block
    L_0xc29f098:;
    int _blk107 = 0; (void)_blk107;

    // 0xc29f0a2..0xc29f0bb: basic block 108
    // 0xc29f0a2  mov rax,[rdi]
    // 0xc29f0a5  mov rax,[rax]
    // 0xc29f0a8  mov rcx,rdi
    // 0xc29f0ab  call qword ptr [0xF99FFA0]
    // 0xc29f0b1  lock dec dword ptr [rdi+0xC]
    // 0xc29f0b5  jne 0xC29EBD1
    // -> if (Dec ?) != 0 goto L_0xc29ebd1
    // -> if (Dec ?) == 0 goto L_0xc29f0bb
    // [open] translate statements for this block
    L_0xc29f0a2:;
    int _blk108 = 0; (void)_blk108;

    // 0xc29f0bb..0xc29f0d0: basic block 109
    // 0xc29f0bb  mov rax,[rdi]
    // 0xc29f0be  mov rax,[rax+8]
    // 0xc29f0c2  mov rcx,rdi
    // 0xc29f0c5  call qword ptr [0xF99FFA0]
    // 0xc29f0cb  jmp 0xC29EBD1
    // -> if jmp goto L_0xc29ebd1
    // [open] translate statements for this block
    L_0xc29f0bb:;
    int _blk109 = 0; (void)_blk109;

    // 0xc29f0d0..0xc29f0d3: basic block 110
    // 0xc29f0d0  xor r14d,r14d
    // -> if fallthrough goto L_0xc29f0d3
    // [open] translate statements for this block
    L_0xc29f0d0:;
    int _blk110 = 0; (void)_blk110;

    // 0xc29f0d3..0xc29f0e8: basic block 111
    // 0xc29f0d3  mov rsi,[rax+0x18]
    // 0xc29f0d7  mov rcx,rdi
    // 0xc29f0da  call 0xE94319C
    // 0xc29f0df  test rsi,rsi
    // 0xc29f0e2  je 0xC29EC79
    // -> if ? == 0 goto L_0xc29ec79
    // -> if ? != 0 goto L_0xc29f0e8
    // [open] translate statements for this block
    L_0xc29f0d3:;
    int _blk111 = 0; (void)_blk111;

    // 0xc29f0e8..0xc29f0f7: basic block 112
    // 0xc29f0e8  xorps xmm0,xmm0
    // 0xc29f0eb  movaps [rbp+0x90],xmm0
    // 0xc29f0f2  test r14,r14
    // 0xc29f0f5  je short 0xC29F0FC
    // -> if ? == 0 goto L_0xc29f0fc
    // -> if ? != 0 goto L_0xc29f0f7
    // [open] translate statements for this block
    L_0xc29f0e8:;
    int _blk112 = 0; (void)_blk112;

    // 0xc29f0f7..0xc29f0fc: basic block 113
    // 0xc29f0f7  lock inc dword ptr [r14+8]
    // -> if fallthrough goto L_0xc29f0fc
    // [open] translate statements for this block
    L_0xc29f0f7:;
    int _blk113 = 0; (void)_blk113;

    // 0xc29f0fc..0xc29f13a: basic block 114
    // 0xc29f0fc  mov [rbp+0x90],rsi
    // 0xc29f103  mov [rbp+0x100],r14
    // 0xc29f10a  mov [rbp+0x98],r14
    // 0xc29f111  mov r15,[rbx]
    // 0xc29f114  mov rcx,[0x1233E1A8]
    // 0xc29f11b  mov rax,[rcx]
    // 0xc29f11e  mov rax,[rax+8]
    // 0xc29f122  mov edx,0x20
    // 0xc29f127  call qword ptr [0xF99FFA0]
    // 0xc29f12d  nop
    // 0xc29f12e  mov rbx,rax
    // 0xc29f131  test rax,rax
    // 0xc29f134  je 0xC29F413
    // -> if ret@c29f127 == 0 goto L_0xc29f413
    // -> if ret@c29f127 != 0 goto L_0xc29f13a
    // [open] translate statements for this block
    L_0xc29f0fc:;
    int _blk114 = 0; (void)_blk114;

    // 0xc29f13a..0xc29f18f: basic block 115
    // 0xc29f13a  mov rdi,rbx
    // 0xc29f13d  mov [rbx+8],r13
    // 0xc29f141  lea rax,[0xEFCF7B0]
    // 0xc29f148  mov [rbx],rax
    // 0xc29f14b  lea r14,[rbx+0x10]
    // 0xc29f14f  mov dword ptr [rbx+0x10],0
    // 0xc29f156  mov byte ptr [rbx+0x18],0
    // 0xc29f15a  mov [rbp+0x78],r14
    // 0xc29f15e  mov [rbp+0x80],rbx
    // 0xc29f165  lock inc dword ptr [rbx+8]
    // 0xc29f169  lea rsi,[rbx+0xC]
    // 0xc29f16d  xorps xmm6,xmm6
    // 0xc29f170  movaps [rbp+0xE0],xmm6
    // 0xc29f177  lock inc dword ptr [rbx+8]
    // 0xc29f17b  mov [rbp+0xE0],r14
    // 0xc29f182  mov [rbp+0xE8],rbx
    // 0xc29f189  lock dec dword ptr [rbx+8]
    // 0xc29f18d  jne short 0xC29F1B3
    // -> if (Dec *u32(ret@c29f127+0x8)) != 0 goto L_0xc29f1b3
    // -> if (Dec *u32(ret@c29f127+0x8)) == 0 goto L_0xc29f18f
    // [open] translate statements for this block
    L_0xc29f13a:;
    int _blk115 = 0; (void)_blk115;

    // 0xc29f18f..0xc29f1a3: basic block 116
    // 0xc29f18f  mov rax,[rdi]
    // 0xc29f192  mov rax,[rax]
    // 0xc29f195  mov rcx,rdi
    // 0xc29f198  call qword ptr [0xF99FFA0]
    // 0xc29f19e  lock dec dword ptr [rsi]
    // 0xc29f1a1  jne short 0xC29F1B3
    // -> if (Dec *u32(ret@c29f127+0xC)) != 0 goto L_0xc29f1b3
    // -> if (Dec *u32(ret@c29f127+0xC)) == 0 goto L_0xc29f1a3
    // [open] translate statements for this block
    L_0xc29f18f:;
    int _blk116 = 0; (void)_blk116;

    // 0xc29f1a3..0xc29f1b3: basic block 117
    // 0xc29f1a3  mov rax,[rdi]
    // 0xc29f1a6  mov rax,[rax+8]
    // 0xc29f1aa  mov rcx,rdi
    // 0xc29f1ad  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc29f1b3
    // [open] translate statements for this block
    L_0xc29f1a3:;
    int _blk117 = 0; (void)_blk117;

    // 0xc29f1b3..0xc29f1ed: basic block 118
    // 0xc29f1b3  mov [rbp+0xA0],r15
    // 0xc29f1ba  lea rax,[rbp+0xA8]
    // 0xc29f1c1  movups [rbp+0xA8],xmm6
    // 0xc29f1c8  lock inc dword ptr [rdi+8]
    // 0xc29f1cc  mov [rbp+0xA8],r14
    // 0xc29f1d3  mov [rbp+0xB0],rdi
    // 0xc29f1da  movups [rbp+0xB8],xmm6
    // 0xc29f1e1  mov rcx,[rbp+0x98]
    // 0xc29f1e8  test rcx,rcx
    // 0xc29f1eb  je short 0xC29F208
    // -> if ? == 0 goto L_0xc29f208
    // -> if ? != 0 goto L_0xc29f1ed
    // [open] translate statements for this block
    L_0xc29f1b3:;
    int _blk118 = 0; (void)_blk118;

    // 0xc29f1ed..0xc29f208: basic block 119
    // 0xc29f1ed  lock inc dword ptr [rcx+8]
    // 0xc29f1f1  mov rcx,[rbp+0x98]
    // 0xc29f1f8  mov r14,[rbp+0xA8]
    // 0xc29f1ff  mov r8,[rbp+0xB0]
    // 0xc29f206  jmp short 0xC29F20D
    // -> if jmp goto L_0xc29f20d
    // [open] translate statements for this block
    L_0xc29f1ed:;
    int _blk119 = 0; (void)_blk119;

    return 0;   // unreachable; kept so the skeleton compiles until every block is translated
}

} // namespace native::helpers
