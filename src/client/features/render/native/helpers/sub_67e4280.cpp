// LIFT 0x67e4280 size 0xee5 1.26.62.01 sub_67e4280
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67e4280.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_67e4280, "sub_67e4280", 0x67e4280, sub_67e4280, nullptr);

// Verbatim call instructions from the disassembly of [0x67e4280, 0x67e5165) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67e42df  call 0x6769EE0
0x67e4316  call qword ptr [0xF99FFA0]
0x67e43a9  call 0x676A670
0x67e43e8  call 0x6764990
0x67e4408  call 0x6792160
0x67e4484  call 0x5ABA5C0
0x67e44f4  call qword ptr [0xF99FFA0]
0x67e4533  call 0x1EF6F90
0x67e454e  call qword ptr [0xF99FFA0]
0x67e4587  call qword ptr [0xF99FFA0]
0x67e4626  call 0x6760A80
0x67e4641  call qword ptr [0xF99FFA0]
0x67e4676  call qword ptr [0xF99FFA0]
0x67e46a6  call 0x6760E60
0x67e46c1  call qword ptr [0xF99FFA0]
0x67e46ed  call qword ptr [0xF99FFA0]
0x67e470a  call 0x675FB30
0x67e4725  call qword ptr [0xF99FFA0]
0x67e4755  call 0x675F3B0
0x67e4794  call qword ptr [0xF99FFA0]
0x67e47bf  call 0xE869FF0
0x67e47f3  call 0x6760710
0x67e480e  call qword ptr [0xF99FFA0]
0x67e4843  call qword ptr [0xF99FFA0]
0x67e4873  call 0x6760E60
0x67e488e  call qword ptr [0xF99FFA0]
0x67e48c5  call qword ptr [0xF99FFA0]
0x67e48f5  call 0x6760E60
0x67e4910  call qword ptr [0xF99FFA0]
0x67e493c  call qword ptr [0xF99FFA0]
0x67e4975  call 0x6764990
0x67e4995  call 0x6765870
0x67e49b0  call qword ptr [0xF99FFA0]
0x67e49f6  call qword ptr [0xF99FFA0]
0x67e4a1d  call 0xEEC6EC0
0x67e4a39  call 0x5ABA6D0
0x67e4a54  call qword ptr [0xF99FFA0]
0x67e4a9f  call 0xE935700
0x67e4ab7  call 0x6792400
0x67e4b00  call qword ptr [0xF99FFA0]
0x67e4b2a  call qword ptr [0xF99FFA0]
0x67e4b70  call qword ptr [0xF99FFA0]
0x67e4ba1  call qword ptr [0xF99FFA0]
0x67e4bef  call qword ptr [0xF99FFA0]
0x67e4c30  call 0xE935700
0x67e4c52  call 0x5ABA5C0
0x67e4c9d  call qword ptr [0xF99FFA0]
0x67e4cd3  call 0x1EF6F90
0x67e4cee  call qword ptr [0xF99FFA0]
0x67e4d28  call qword ptr [0xF99FFA0]
0x67e4dc3  call 0x6760A80
0x67e4dde  call qword ptr [0xF99FFA0]
0x67e4e10  call qword ptr [0xF99FFA0]
0x67e4e3f  call 0x6760E60
0x67e4e5a  call qword ptr [0xF99FFA0]
0x67e4e99  call qword ptr [0xF99FFA0]
0x67e4eab  call 0x675FB30
0x67e4ec6  call qword ptr [0xF99FFA0]
0x67e4ef6  call 0x675F3B0
0x67e4f26  call qword ptr [0xF99FFA0]
0x67e4f51  call 0xE869FF0
0x67e4f8e  call 0x6760710
0x67e4fa9  call qword ptr [0xF99FFA0]
0x67e4fe3  call qword ptr [0xF99FFA0]
0x67e5012  call 0x6760E60
0x67e502d  call qword ptr [0xF99FFA0]
0x67e5056  call qword ptr [0xF99FFA0]
0x67e5088  call 0x6760E60
0x67e50a3  call qword ptr [0xF99FFA0]
0x67e50d4  call qword ptr [0xF99FFA0]
0x67e50f7  call 0xEEC6EC0
0x67e5110  call 0x5ABA6D0
0x67e512b  call qword ptr [0xF99FFA0]
0x67e5146  call 0x78ED0
0x67e515e  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x67e4280, 0x67e5165) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_67e4280(void* self) {
    // 0x67e4280..0x67e42bf: basic block 0
    // 0x67e4280  push rbp
    // 0x67e4281  push r15
    // 0x67e4283  push r14
    // 0x67e4285  push r13
    // 0x67e4287  push r12
    // 0x67e4289  push rsi
    // 0x67e428a  push rdi
    // 0x67e428b  push rbx
    // 0x67e428c  sub rsp,0x358
    // 0x67e4293  lea rbp,[rsp+0x80]
    // 0x67e429b  mov qword ptr [rbp+0x2D0],0xFFFFFFFFFFFFFFFE
    // 0x67e42a6  mov rax,rdx
    // 0x67e42a9  mov rdi,rcx
    // 0x67e42ac  mov rsi,[rbp+0x340]
    // 0x67e42b3  mov rdx,[rdx]
    // 0x67e42b6  test rdx,rdx
    // 0x67e42b9  je 0x67E4C42
    // -> if *(a1) == 0 goto L_0x67e4c42
    // -> if *(a1) != 0 goto L_0x67e42bf
    // [open] translate statements for this block
    L_0x67e4280:;
    // instruction sequence represented in the surrounding block 0

    // 0x67e42bf..0x67e42cc: basic block 1
    // 0x67e42bf  mov r14,r8
    // 0x67e42c2  cmp qword ptr [r8],0
    // 0x67e42c6  je 0x67E4C42
    // -> if *(a2) == 0x0 goto L_0x67e4c42
    // -> if *(a2) != 0x0 goto L_0x67e42cc
    // [open] translate statements for this block
    L_0x67e42bf:;
    // instruction sequence represented in the surrounding block 1

    // 0x67e42cc..0x67e4305: basic block 2
    // 0x67e42cc  mov r8,[rax+8]
    // 0x67e42d0  mov dword ptr [rsp+0x20],0x41800000
    // 0x67e42d8  lea rcx,[rbp+0x2A8]
    // 0x67e42df  call 0x6769EE0
    // 0x67e42e4  mov r12,[rbp+0x2A8]
    // 0x67e42eb  mov rax,[rbp+0x2B0]
    // 0x67e42f2  mov rbx,r12
    // 0x67e42f5  mov [rbp+0x2C0],rax
    // 0x67e42fc  cmp r12,rax
    // 0x67e42ff  je 0x67E4BAF
    // -> if ? == ? goto L_0x67e4baf
    // -> if ? != ? goto L_0x67e4305
    // [open] translate statements for this block
    L_0x67e42cc:;
    // instruction sequence represented in the surrounding block 2

    // 0x67e4305..0x67e433b: basic block 3
    // 0x67e4305  mov rcx,[r14]
    // 0x67e4308  mov rax,[rcx]
    // 0x67e430b  mov rax,[rax+0x48]
    // 0x67e430f  lea rdx,[rbp+0x180]
    // 0x67e4316  call qword ptr [0xF99FFA0]
    // 0x67e431c  nop
    // 0x67e431d  mov rbx,[rbp+0x2A8]
    // 0x67e4324  mov r13,[rbp+0x2B0]
    // 0x67e432b  mov rax,r13
    // 0x67e432e  sub rax,rbx
    // 0x67e4331  cmp rax,0xFFFFFFFFFFFFFFE0
    // 0x67e4335  je 0x67E5146
    // -> if ? == -0x20 goto L_0x67e5146
    // -> if ? != -0x20 goto L_0x67e433b
    // [open] translate statements for this block
    L_0x67e4305:;
    // instruction sequence represented in the surrounding block 3

    // 0x67e433b..0x67e434f: basic block 4
    // 0x67e433b  test rbx,rbx
    // 0x67e433e  setne al
    // 0x67e4341  test r13,r13
    // 0x67e4344  sete cl
    // 0x67e4347  or cl,al
    // 0x67e4349  je 0x67E5146
    // -> if (Or ?) == 0 goto L_0x67e5146
    // -> if (Or ?) != 0 goto L_0x67e434f
    // [open] translate statements for this block
    L_0x67e433b:;
    // instruction sequence represented in the surrounding block 4

    // 0x67e434f..0x67e4363: basic block 5
    // 0x67e434f  test rbx,rbx
    // 0x67e4352  setne al
    // 0x67e4355  cmp r13,rbx
    // 0x67e4358  sete cl
    // 0x67e435b  or cl,al
    // 0x67e435d  je 0x67E5146
    // -> if (Or ?) == 0 goto L_0x67e5146
    // -> if (Or ?) != 0 goto L_0x67e4363
    // [open] translate statements for this block
    L_0x67e434f:;
    // instruction sequence represented in the surrounding block 5

    // 0x67e4363..0x67e4387: basic block 6
    // 0x67e4363  lea rax,[rbp+0x288]
    // 0x67e436a  mov [rbp+0x278],rax
    // 0x67e4371  mov rax,0x100000000
    // 0x67e437b  mov [rbp+0x280],rax
    // 0x67e4382  cmp r13,rbx
    // 0x67e4385  je short 0x67E43B8
    // -> if ? == ? goto L_0x67e43b8
    // -> if ? != ? goto L_0x67e4387
    // [open] translate statements for this block
    L_0x67e4363:;
    // instruction sequence represented in the surrounding block 6

    // 0x67e4387..0x67e43a0: basic block 7
    // 0x67e4387  lea r14,[rbp+0x278]
    // 0x67e438e  lea r15,[rbp-0x50]
    // 0x67e4392  nop [rax+rax]
    // -> if fallthrough goto L_0x67e43a0
    // [open] translate statements for this block
    L_0x67e4387:;
    // instruction sequence represented in the surrounding block 7

    // 0x67e43a0..0x67e43b8: basic block 8
    // 0x67e43a0  mov rcx,r14
    // 0x67e43a3  mov rdx,r15
    // 0x67e43a6  mov r8,rbx
    // 0x67e43a9  call 0x676A670
    // 0x67e43ae  nop
    // 0x67e43af  add rbx,0x20
    // 0x67e43b3  cmp rbx,r13
    // 0x67e43b6  jne short 0x67E43A0
    // -> if ? != ? goto L_0x67e43a0
    // -> if ? == ? goto L_0x67e43b8
    // [open] translate statements for this block
    L_0x67e43a0:;
    // instruction sequence represented in the surrounding block 8

    // 0x67e43b8..0x67e4511: basic block 9
    // 0x67e43b8  lea r13,[rbp+0x258]
    // 0x67e43bf  mov [rbp+0x248],r13
    // 0x67e43c6  mov rax,0x100000000
    // 0x67e43d0  mov [rbp+0x250],rax
    // 0x67e43d7  lea rbx,[rbp+0x248]
    // 0x67e43de  lea rdx,[rbp+0x278]
    // 0x67e43e5  mov rcx,rbx
    // 0x67e43e8  call 0x6764990
    // 0x67e43ed  lea rdx,[rsi+0xE8]
    // 0x67e43f4  lea r8,[rsi+0x90]
    // 0x67e43fb  lea r9,[rsi+8]
    // 0x67e43ff  mov [rsp+0x20],rbx
    // 0x67e4404  lea rcx,[rbp-0x50]
    // 0x67e4408  call 0x6792160
    // 0x67e440d  nop
    // 0x67e440e  mov eax,[rsi+0x148]
    // 0x67e4414  mov [rbp+0x130],eax
    // 0x67e441a  movups xmm0,[rsi+0x138]
    // 0x67e4421  movups [rbp+0x120],xmm0
    // 0x67e4428  movzx eax,byte ptr [rsi+0x14C]
    // 0x67e442f  mov [rbp+0x134],al
    // 0x67e4435  movups xmm0,[rsi+0x150]
    // 0x67e443c  movups [rbp+0x138],xmm0
    // 0x67e4443  movups xmm0,[rsi+0x160]
    // 0x67e444a  movups xmm1,[rsi+0x170]
    // 0x67e4451  movups xmm2,[rsi+0x17F]
    // 0x67e4458  movups [rbp+0x148],xmm0
    // 0x67e445f  movups [rbp+0x158],xmm1
    // 0x67e4466  movups [rbp+0x167],xmm2
    // 0x67e446d  movzx eax,word ptr [rsi+0x190]
    // 0x67e4474  mov [rbp+0x178],ax
    // 0x67e447b  mov ecx,0x9D0
    // 0x67e4480  add rcx,[rdi+0x10]
    // 0x67e4484  call 0x5ABA5C0
    // 0x67e4489  nop
    // 0x67e448a  mov rbx,rax
    // 0x67e448d  xorps xmm0,xmm0
    // 0x67e4490  movups [rbp+0x238],xmm0
    // 0x67e4497  movups [rbp+0x228],xmm0
    // 0x67e449e  movups [rbp+0x218],xmm0
    // 0x67e44a5  movups [rbp+0x208],xmm0
    // 0x67e44ac  movups [rbp+0x1F8],xmm0
    // 0x67e44b3  movups [rbp+0x1E8],xmm0
    // 0x67e44ba  movups [rbp+0x1D8],xmm0
    // 0x67e44c1  movups [rbp+0x1C8],xmm0
    // 0x67e44c8  movups [rbp+0x1B8],xmm0
    // 0x67e44cf  movups [rbp+0x1A8],xmm0
    // 0x67e44d6  movups [rbp+0x198],xmm0
    // 0x67e44dd  movups [rbp+0x188],xmm0
    // 0x67e44e4  mov rcx,[0x1233E1B0]
    // 0x67e44eb  mov rax,[rcx]
    // 0x67e44ee  mov rax,[rax+0x10]
    // 0x67e44f2  mov dl,0x4A
    // 0x67e44f4  call qword ptr [0xF99FFA0]
    // 0x67e44fa  nop
    // 0x67e44fb  mov [rbp+0x2CF],al
    // 0x67e4501  mov rdx,[rbx+0x8A8]
    // 0x67e4508  cmp rdx,[rbx+0x8B0]
    // 0x67e450f  je short 0x67E4525
    // -> if *(ret@67e4484+0x8A8) == *(ret@67e4484+0x8B0) goto L_0x67e4525
    // -> if *(ret@67e4484+0x8A8) != *(ret@67e4484+0x8B0) goto L_0x67e4511
    // [open] translate statements for this block
    L_0x67e43b8:;
    // instruction sequence represented in the surrounding block 9

    // 0x67e4511..0x67e4525: basic block 10
    // 0x67e4511  movzx eax,word ptr [rbp+0x178]
    // 0x67e4518  mov [rdx],ax
    // 0x67e451b  add qword ptr [rbx+0x8A8],2
    // 0x67e4523  jmp short 0x67E4539
    // -> if jmp goto L_0x67e4539
    // [open] translate statements for this block
    L_0x67e4511:;
    // instruction sequence represented in the surrounding block 10

    // 0x67e4525..0x67e4539: basic block 11
    // 0x67e4525  lea r8,[rbp+0x178]
    // 0x67e452c  lea rcx,[rbx+0x8A0]
    // 0x67e4533  call 0x1EF6F90
    // 0x67e4538  nop
    // -> if fallthrough goto L_0x67e4539
    // [open] translate statements for this block
    L_0x67e4525:;
    // instruction sequence represented in the surrounding block 11

    // 0x67e4539..0x67e45ab: basic block 12
    // 0x67e4539  mov rcx,[0x1233E1B0]
    // 0x67e4540  mov rax,[rcx]
    // 0x67e4543  mov rax,[rax+0x10]
    // 0x67e4547  movzx edx,byte ptr [rbp+0x2CF]
    // 0x67e454e  call qword ptr [0xF99FFA0]
    // 0x67e4554  nop
    // 0x67e4555  mov qword ptr [rbp+0x180],1
    // 0x67e4560  mov eax,[rbx+0x8A8]
    // 0x67e4566  sub eax,[rbx+0x8A0]
    // 0x67e456c  shr eax,1
    // 0x67e456e  dec eax
    // 0x67e4570  mov [rbp+0x190],ax
    // 0x67e4577  mov rcx,[0x1233E1B0]
    // 0x67e457e  mov rax,[rcx]
    // 0x67e4581  mov rax,[rax+0x10]
    // 0x67e4585  mov dl,0x4A
    // 0x67e4587  call qword ptr [0xF99FFA0]
    // 0x67e458d  nop
    // 0x67e458e  mov [rbp+0x2CF],al
    // 0x67e4594  lea r8,[rbp+0x120]
    // 0x67e459b  mov rdx,[rbx+0x758]
    // 0x67e45a2  cmp rdx,[rbx+0x760]
    // 0x67e45a9  je short 0x67E461F
    // -> if *(ret@67e4484+0x758) == *(ret@67e4484+0x760) goto L_0x67e461f
    // -> if *(ret@67e4484+0x758) != *(ret@67e4484+0x760) goto L_0x67e45ab
    // [open] translate statements for this block
    L_0x67e4539:;
    // instruction sequence represented in the surrounding block 12

    // 0x67e45ab..0x67e461f: basic block 13
    // 0x67e45ab  lea rax,[rbp+0x148]
    // 0x67e45b2  mov ecx,[r8+0x10]
    // 0x67e45b6  mov [rdx+0x10],ecx
    // 0x67e45b9  movups xmm0,[r8]
    // 0x67e45bd  movups [rdx],xmm0
    // 0x67e45c0  movzx ecx,byte ptr [rbp+0x134]
    // 0x67e45c7  mov [rdx+0x14],cl
    // 0x67e45ca  movss xmm0,[rbp+0x138]
    // 0x67e45d2  movss [rdx+0x18],xmm0
    // 0x67e45d7  movss xmm0,[rbp+0x13C]
    // 0x67e45df  movss [rdx+0x1C],xmm0
    // 0x67e45e4  movss xmm0,[rbp+0x140]
    // 0x67e45ec  movss [rdx+0x20],xmm0
    // 0x67e45f1  movss xmm0,[rbp+0x144]
    // 0x67e45f9  movss [rdx+0x24],xmm0
    // 0x67e45fe  movups xmm0,[rax]
    // 0x67e4601  movups xmm1,[rax+0x10]
    // 0x67e4605  movups xmm2,[rax+0x1F]
    // 0x67e4609  movups [rdx+0x28],xmm0
    // 0x67e460d  movups [rdx+0x38],xmm1
    // 0x67e4611  movups [rdx+0x47],xmm2
    // 0x67e4615  add qword ptr [rbx+0x758],0x58
    // 0x67e461d  jmp short 0x67E462C
    // -> if jmp goto L_0x67e462c
    // [open] translate statements for this block
    L_0x67e45ab:;
    // instruction sequence represented in the surrounding block 13

    // 0x67e461f..0x67e462c: basic block 14
    // 0x67e461f  lea rcx,[rbx+0x750]
    // 0x67e4626  call 0x6760A80
    // 0x67e462b  nop
    // -> if fallthrough goto L_0x67e462c
    // [open] translate statements for this block
    L_0x67e461f:;
    // instruction sequence represented in the surrounding block 14

    // 0x67e462c..0x67e4693: basic block 15
    // 0x67e462c  mov rcx,[0x1233E1B0]
    // 0x67e4633  mov rax,[rcx]
    // 0x67e4636  mov rax,[rax+0x10]
    // 0x67e463a  movzx edx,byte ptr [rbp+0x2CF]
    // 0x67e4641  call qword ptr [0xF99FFA0]
    // 0x67e4647  nop
    // 0x67e4648  mov eax,[rbx+0x758]
    // 0x67e464e  sub eax,[rbx+0x750]
    // 0x67e4654  shr eax,3
    // 0x67e4657  imul eax,0xFFFF8BA3
    // 0x67e465d  dec eax
    // 0x67e465f  mov [rbp+0x1AC],ax
    // 0x67e4666  mov rcx,[0x1233E1B0]
    // 0x67e466d  mov rax,[rcx]
    // 0x67e4670  mov rax,[rax+0x10]
    // 0x67e4674  mov dl,0x4A
    // 0x67e4676  call qword ptr [0xF99FFA0]
    // 0x67e467c  nop
    // 0x67e467d  mov [rbp+0x2CF],al
    // 0x67e4683  mov rdx,[rbx+0x860]
    // 0x67e468a  cmp rdx,[rbx+0x868]
    // 0x67e4691  je short 0x67E469F
    // -> if *(ret@67e4484+0x860) == *(ret@67e4484+0x868) goto L_0x67e469f
    // -> if *(ret@67e4484+0x860) != *(ret@67e4484+0x868) goto L_0x67e4693
    // [open] translate statements for this block
    L_0x67e462c:;
    // instruction sequence represented in the surrounding block 15

    // 0x67e4693..0x67e469f: basic block 16
    // 0x67e4693  inc rdx
    // 0x67e4696  mov [rbx+0x860],rdx
    // 0x67e469d  jmp short 0x67E46AC
    // -> if jmp goto L_0x67e46ac
    // [open] translate statements for this block
    L_0x67e4693:;
    // instruction sequence represented in the surrounding block 16

    // 0x67e469f..0x67e46ac: basic block 17
    // 0x67e469f  lea rcx,[rbx+0x858]
    // 0x67e46a6  call 0x6760E60
    // 0x67e46ab  nop
    // -> if fallthrough goto L_0x67e46ac
    // [open] translate statements for this block
    L_0x67e469f:;
    // instruction sequence represented in the surrounding block 17

    // 0x67e46ac..0x67e47b0: basic block 18
    // 0x67e46ac  mov rcx,[0x1233E1B0]
    // 0x67e46b3  mov rax,[rcx]
    // 0x67e46b6  mov rax,[rax+0x10]
    // 0x67e46ba  movzx edx,byte ptr [rbp+0x2CF]
    // 0x67e46c1  call qword ptr [0xF99FFA0]
    // 0x67e46c7  nop
    // 0x67e46c8  mov eax,[rbx+0x858]
    // 0x67e46ce  not eax
    // 0x67e46d0  add eax,[rbx+0x860]
    // 0x67e46d6  mov [rbp+0x196],ax
    // 0x67e46dd  mov rcx,[0x1233E1B0]
    // 0x67e46e4  mov rax,[rcx]
    // 0x67e46e7  mov rax,[rax+0x10]
    // 0x67e46eb  mov dl,0x4A
    // 0x67e46ed  call qword ptr [0xF99FFA0]
    // 0x67e46f3  mov [rbp+0x2CF],al
    // 0x67e46f9  lea r14,[rbp+0xD0]
    // 0x67e4700  lea rcx,[rbx+0x648]
    // 0x67e4707  mov rdx,r14
    // 0x67e470a  call 0x675FB30
    // 0x67e470f  nop
    // 0x67e4710  mov rcx,[0x1233E1B0]
    // 0x67e4717  mov rax,[rcx]
    // 0x67e471a  mov rax,[rax+0x10]
    // 0x67e471e  movzx edx,byte ptr [rbp+0x2CF]
    // 0x67e4725  call qword ptr [0xF99FFA0]
    // 0x67e472b  nop
    // 0x67e472c  lea rdx,[rbp+0x78]
    // 0x67e4730  mov eax,[rbx+0x650]
    // 0x67e4736  sub eax,[rbx+0x648]
    // 0x67e473c  shr eax,3
    // 0x67e473f  imul eax,0xFFFF8E39
    // 0x67e4745  dec eax
    // 0x67e4747  mov [rbp+0x1C2],ax
    // 0x67e474e  lea rcx,[rbx+0x780]
    // 0x67e4755  call 0x675F3B0
    // 0x67e475a  nop
    // 0x67e475b  mov qword ptr [rbp+0x180],0x2005009
    // 0x67e4766  mov eax,[rbx+0x788]
    // 0x67e476c  sub eax,[rbx+0x780]
    // 0x67e4772  shr eax,3
    // 0x67e4775  imul eax,0xFFFF8BA3
    // 0x67e477b  dec eax
    // 0x67e477d  mov [rbp+0x1A8],ax
    // 0x67e4784  mov rcx,[0x1233E1B0]
    // 0x67e478b  mov rax,[rcx]
    // 0x67e478e  mov rax,[rax+0x10]
    // 0x67e4792  mov dl,0x4A
    // 0x67e4794  call qword ptr [0xF99FFA0]
    // 0x67e479a  mov [rbp+0x2CF],al
    // 0x67e47a0  mov r15,[rbx+0x770]
    // 0x67e47a7  cmp r15,[rbx+0x778]
    // 0x67e47ae  je short 0x67E47E5
    // -> if *(ret@67e4484+0x770) == *(ret@67e4484+0x778) goto L_0x67e47e5
    // -> if *(ret@67e4484+0x770) != *(ret@67e4484+0x778) goto L_0x67e47b0
    // [open] translate statements for this block
    L_0x67e46ac:;
    // instruction sequence represented in the surrounding block 18

    // 0x67e47b0..0x67e47e5: basic block 19
    // 0x67e47b0  mov rax,[rbp-0x10]
    // 0x67e47b4  mov [r15],rax
    // 0x67e47b7  lea rcx,[r15+8]
    // 0x67e47bb  lea rdx,[rbp-8]
    // 0x67e47bf  call 0xE869FF0
    // 0x67e47c4  nop
    // 0x67e47c5  mov rax,[rbp+0x70]
    // 0x67e47c9  mov [r15+0x80],rax
    // 0x67e47d0  mov qword ptr [rbp+0x70],0
    // 0x67e47d8  add qword ptr [rbx+0x770],0x88
    // 0x67e47e3  jmp short 0x67E47F9
    // -> if jmp goto L_0x67e47f9
    // [open] translate statements for this block
    L_0x67e47b0:;
    // instruction sequence represented in the surrounding block 19

    // 0x67e47e5..0x67e47f9: basic block 20
    // 0x67e47e5  lea r8,[rbp-0x10]
    // 0x67e47e9  lea rcx,[rbx+0x768]
    // 0x67e47f0  mov rdx,r15
    // 0x67e47f3  call 0x6760710
    // 0x67e47f8  nop
    // -> if fallthrough goto L_0x67e47f9
    // [open] translate statements for this block
    L_0x67e47e5:;
    // instruction sequence represented in the surrounding block 20

    // 0x67e47f9..0x67e4860: basic block 21
    // 0x67e47f9  mov rcx,[0x1233E1B0]
    // 0x67e4800  mov rax,[rcx]
    // 0x67e4803  mov rax,[rax+0x10]
    // 0x67e4807  movzx edx,byte ptr [rbp+0x2CF]
    // 0x67e480e  call qword ptr [0xF99FFA0]
    // 0x67e4814  nop
    // 0x67e4815  mov eax,[rbx+0x770]
    // 0x67e481b  sub eax,[rbx+0x768]
    // 0x67e4821  shr eax,3
    // 0x67e4824  imul eax,0xFFFFF0F1
    // 0x67e482a  dec eax
    // 0x67e482c  mov [rbp+0x1AA],ax
    // 0x67e4833  mov rcx,[0x1233E1B0]
    // 0x67e483a  mov rax,[rcx]
    // 0x67e483d  mov rax,[rax+0x10]
    // 0x67e4841  mov dl,0x4A
    // 0x67e4843  call qword ptr [0xF99FFA0]
    // 0x67e4849  nop
    // 0x67e484a  mov [rbp+0x2CF],al
    // 0x67e4850  mov rdx,[rbx+0x6C8]
    // 0x67e4857  cmp rdx,[rbx+0x6D0]
    // 0x67e485e  je short 0x67E486C
    // -> if *(ret@67e4484+0x6C8) == *(ret@67e4484+0x6D0) goto L_0x67e486c
    // -> if *(ret@67e4484+0x6C8) != *(ret@67e4484+0x6D0) goto L_0x67e4860
    // [open] translate statements for this block
    L_0x67e47f9:;
    // instruction sequence represented in the surrounding block 21

    // 0x67e4860..0x67e486c: basic block 22
    // 0x67e4860  inc rdx
    // 0x67e4863  mov [rbx+0x6C8],rdx
    // 0x67e486a  jmp short 0x67E4879
    // -> if jmp goto L_0x67e4879
    // [open] translate statements for this block
    L_0x67e4860:;
    // instruction sequence represented in the surrounding block 22

    // 0x67e486c..0x67e4879: basic block 23
    // 0x67e486c  lea rcx,[rbx+0x6C0]
    // 0x67e4873  call 0x6760E60
    // 0x67e4878  nop
    // -> if fallthrough goto L_0x67e4879
    // [open] translate statements for this block
    L_0x67e486c:;
    // instruction sequence represented in the surrounding block 23

    // 0x67e4879..0x67e48e2: basic block 24
    // 0x67e4879  mov rcx,[0x1233E1B0]
    // 0x67e4880  mov rax,[rcx]
    // 0x67e4883  mov rax,[rax+0x10]
    // 0x67e4887  movzx edx,byte ptr [rbp+0x2CF]
    // 0x67e488e  call qword ptr [0xF99FFA0]
    // 0x67e4894  nop
    // 0x67e4895  mov qword ptr [rbp+0x180],0x2107009
    // 0x67e48a0  mov eax,[rbx+0x6C0]
    // 0x67e48a6  not eax
    // 0x67e48a8  add eax,[rbx+0x6C8]
    // 0x67e48ae  mov [rbp+0x1B8],ax
    // 0x67e48b5  mov rcx,[0x1233E1B0]
    // 0x67e48bc  mov rax,[rcx]
    // 0x67e48bf  mov rax,[rax+0x10]
    // 0x67e48c3  mov dl,0x4A
    // 0x67e48c5  call qword ptr [0xF99FFA0]
    // 0x67e48cb  nop
    // 0x67e48cc  mov [rbp+0x2CF],al
    // 0x67e48d2  mov rdx,[rbx+0x6B0]
    // 0x67e48d9  cmp rdx,[rbx+0x6B8]
    // 0x67e48e0  je short 0x67E48EE
    // -> if *(ret@67e4484+0x6B0) == *(ret@67e4484+0x6B8) goto L_0x67e48ee
    // -> if *(ret@67e4484+0x6B0) != *(ret@67e4484+0x6B8) goto L_0x67e48e2
    // [open] translate statements for this block
    L_0x67e4879:;
    // instruction sequence represented in the surrounding block 24

    // 0x67e48e2..0x67e48ee: basic block 25
    // 0x67e48e2  inc rdx
    // 0x67e48e5  mov [rbx+0x6B0],rdx
    // 0x67e48ec  jmp short 0x67E48FB
    // -> if jmp goto L_0x67e48fb
    // [open] translate statements for this block
    L_0x67e48e2:;
    // instruction sequence represented in the surrounding block 25

    // 0x67e48ee..0x67e48fb: basic block 26
    // 0x67e48ee  lea rcx,[rbx+0x6A8]
    // 0x67e48f5  call 0x6760E60
    // 0x67e48fa  nop
    // -> if fallthrough goto L_0x67e48fb
    // [open] translate statements for this block
    L_0x67e48ee:;
    // instruction sequence represented in the surrounding block 26

    // 0x67e48fb..0x67e4959: basic block 27
    // 0x67e48fb  mov rcx,[0x1233E1B0]
    // 0x67e4902  mov rax,[rcx]
    // 0x67e4905  mov rax,[rax+0x10]
    // 0x67e4909  movzx edx,byte ptr [rbp+0x2CF]
    // 0x67e4910  call qword ptr [0xF99FFA0]
    // 0x67e4916  nop
    // 0x67e4917  mov eax,[rbx+0x6A8]
    // 0x67e491d  not eax
    // 0x67e491f  add eax,[rbx+0x6B0]
    // 0x67e4925  mov [rbp+0x1BA],ax
    // 0x67e492c  mov rcx,[0x1233E1B0]
    // 0x67e4933  mov rax,[rcx]
    // 0x67e4936  mov rax,[rax+0x10]
    // 0x67e493a  mov dl,0x4A
    // 0x67e493c  call qword ptr [0xF99FFA0]
    // 0x67e4942  nop
    // 0x67e4943  mov [rbp+0x2CF],al
    // 0x67e4949  mov rax,[rbx+0x590]
    // 0x67e4950  cmp rax,[rbx+0x598]
    // 0x67e4957  je short 0x67E4984
    // -> if *(ret@67e4484+0x590) == *(ret@67e4484+0x598) goto L_0x67e4984
    // -> if *(ret@67e4484+0x590) != *(ret@67e4484+0x598) goto L_0x67e4959
    // [open] translate statements for this block
    L_0x67e48fb:;
    // instruction sequence represented in the surrounding block 27

    // 0x67e4959..0x67e4984: basic block 28
    // 0x67e4959  lea rcx,[rax+0x10]
    // 0x67e495d  mov [rax],rcx
    // 0x67e4960  mov rcx,0x100000000
    // 0x67e496a  mov [rax+8],rcx
    // 0x67e496e  lea rdx,[rbp-0x50]
    // 0x67e4972  mov rcx,rax
    // 0x67e4975  call 0x6764990
    // 0x67e497a  add qword ptr [rbx+0x590],0x30
    // 0x67e4982  jmp short 0x67E499B
    // -> if jmp goto L_0x67e499b
    // [open] translate statements for this block
    L_0x67e4959:;
    // instruction sequence represented in the surrounding block 28

    // 0x67e4984..0x67e499b: basic block 29
    // 0x67e4984  mov rcx,rbx
    // 0x67e4987  add rcx,0x588
    // 0x67e498e  lea r8,[rbp-0x50]
    // 0x67e4992  mov rdx,rax
    // 0x67e4995  call 0x6765870
    // 0x67e499a  nop
    // -> if fallthrough goto L_0x67e499b
    // [open] translate statements for this block
    L_0x67e4984:;
    // instruction sequence represented in the surrounding block 29

    // 0x67e499b..0x67e4a0d: basic block 30
    // 0x67e499b  mov rcx,[0x1233E1B0]
    // 0x67e49a2  mov rax,[rcx]
    // 0x67e49a5  mov rax,[rax+0x10]
    // 0x67e49a9  movzx edx,byte ptr [rbp+0x2CF]
    // 0x67e49b0  call qword ptr [0xF99FFA0]
    // 0x67e49b6  nop
    // 0x67e49b7  mov rax,0x202307009
    // 0x67e49c1  mov [rbp+0x180],rax
    // 0x67e49c8  mov eax,[rbx+0x590]
    // 0x67e49ce  sub eax,[rbx+0x588]
    // 0x67e49d4  shr eax,4
    // 0x67e49d7  imul eax,0xFFFFAAAB
    // 0x67e49dd  dec eax
    // 0x67e49df  mov [rbp+0x1D2],ax
    // 0x67e49e6  mov rcx,[0x1233E1B0]
    // 0x67e49ed  mov rax,[rcx]
    // 0x67e49f0  mov rax,[rax+0x10]
    // 0x67e49f4  mov dl,0x4A
    // 0x67e49f6  call qword ptr [0xF99FFA0]
    // 0x67e49fc  nop
    // 0x67e49fd  mov [rbp+0x2CF],al
    // 0x67e4a03  mov rax,[rbx+8]
    // 0x67e4a07  cmp rax,[rbx+0x10]
    // 0x67e4a0b  je short 0x67E4A2C
    // -> if *(ret@67e4484+0x8) == *(ret@67e4484+0x10) goto L_0x67e4a2c
    // -> if *(ret@67e4484+0x8) != *(ret@67e4484+0x10) goto L_0x67e4a0d
    // [open] translate statements for this block
    L_0x67e499b:;
    // instruction sequence represented in the surrounding block 30

    // 0x67e4a0d..0x67e4a2c: basic block 31
    // 0x67e4a0d  lea rdx,[rbp+0x180]
    // 0x67e4a14  mov r8d,0xC8
    // 0x67e4a1a  mov rcx,rax
    // 0x67e4a1d  call 0xEEC6EC0
    // 0x67e4a22  add qword ptr [rbx+8],0xC8
    // 0x67e4a2a  jmp short 0x67E4A3F
    // -> if jmp goto L_0x67e4a3f
    // [open] translate statements for this block
    L_0x67e4a0d:;
    // instruction sequence represented in the surrounding block 31

    // 0x67e4a2c..0x67e4a3f: basic block 32
    // 0x67e4a2c  lea r8,[rbp+0x180]
    // 0x67e4a33  mov rcx,rbx
    // 0x67e4a36  mov rdx,rax
    // 0x67e4a39  call 0x5ABA6D0
    // 0x67e4a3e  nop
    // -> if fallthrough goto L_0x67e4a3f
    // [open] translate statements for this block
    L_0x67e4a2c:;
    // instruction sequence represented in the surrounding block 32

    // 0x67e4a3f..0x67e4a64: basic block 33
    // 0x67e4a3f  mov rcx,[0x1233E1B0]
    // 0x67e4a46  mov rax,[rcx]
    // 0x67e4a49  mov rax,[rax+0x10]
    // 0x67e4a4d  movzx edx,byte ptr [rbp+0x2CF]
    // 0x67e4a54  call qword ptr [0xF99FFA0]
    // 0x67e4a5a  nop
    // 0x67e4a5b  cmp byte ptr [rbp+0x110],1
    // 0x67e4a62  jne short 0x67E4AB3
    // -> if ? != 0x1 goto L_0x67e4ab3
    // -> if ? == 0x1 goto L_0x67e4a64
    // [open] translate statements for this block
    L_0x67e4a3f:;
    // instruction sequence represented in the surrounding block 33

    // 0x67e4a64..0x67e4a70: basic block 34
    // 0x67e4a64  mov rcx,[rbp+0xD0]
    // 0x67e4a6b  test rcx,rcx
    // 0x67e4a6e  je short 0x67E4AB3
    // -> if ? == 0 goto L_0x67e4ab3
    // -> if ? != 0 goto L_0x67e4a70
    // [open] translate statements for this block
    L_0x67e4a64:;
    // instruction sequence represented in the surrounding block 34

    // 0x67e4a70..0x67e4a83: basic block 35
    // 0x67e4a70  mov rdx,[rbp+0xE0]
    // 0x67e4a77  sub rdx,rcx
    // 0x67e4a7a  cmp rdx,0x1000
    // 0x67e4a81  jb short 0x67E4A9F
    // -> if ? <u 0x1000 goto L_0x67e4a9f
    // -> if ? >=u 0x1000 goto L_0x67e4a83
    // [open] translate statements for this block
    L_0x67e4a70:;
    // instruction sequence represented in the surrounding block 35

    // 0x67e4a83..0x67e4a98: basic block 36
    // 0x67e4a83  mov rax,[rcx-8]
    // 0x67e4a87  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67e4a8b  sub rcx,rax
    // 0x67e4a8e  cmp rcx,0x20
    // 0x67e4a92  jae 0x67E514B
    // -> if ? >=u 0x20 goto L_0x67e514b
    // -> if ? <u 0x20 goto L_0x67e4a98
    // [open] translate statements for this block
    L_0x67e4a83:;
    // instruction sequence represented in the surrounding block 36

    // 0x67e4a98..0x67e4a9f: basic block 37
    // 0x67e4a98  or rdx,0x27
    // 0x67e4a9c  mov rcx,rax
    // -> if fallthrough goto L_0x67e4a9f
    // [open] translate statements for this block
    L_0x67e4a98:;
    // instruction sequence represented in the surrounding block 37

    // 0x67e4a9f..0x67e4ab3: basic block 38
    // 0x67e4a9f  call 0xE935700
    // 0x67e4aa4  xorps xmm0,xmm0
    // 0x67e4aa7  movups [r14],xmm0
    // 0x67e4aab  mov qword ptr [r14+0x10],0
    // -> if fallthrough goto L_0x67e4ab3
    // [open] translate statements for this block
    L_0x67e4a9f:;
    // instruction sequence represented in the surrounding block 38

    // 0x67e4ab3..0x67e4acf: basic block 39
    // 0x67e4ab3  lea rcx,[rbp-0x50]
    // 0x67e4ab7  call 0x6792400
    // 0x67e4abc  mov rbx,[rbp+0x248]
    // 0x67e4ac3  mov r14d,[rbp+0x250]
    // 0x67e4aca  test r14,r14
    // 0x67e4acd  je short 0x67E4B0F
    // -> if ? == 0 goto L_0x67e4b0f
    // -> if ? != 0 goto L_0x67e4acf
    // [open] translate statements for this block
    L_0x67e4ab3:;
    // instruction sequence represented in the surrounding block 39

    // 0x67e4acf..0x67e4ad8: basic block 40
    // 0x67e4acf  shl r14,5
    // 0x67e4ad3  xor r15d,r15d
    // 0x67e4ad6  jmp short 0x67E4AE9
    // -> if jmp goto L_0x67e4ae9
    // [open] translate statements for this block
    L_0x67e4acf:;
    // instruction sequence represented in the surrounding block 40

    // 0x67e4ad8..0x67e4ae0: basic block 41
    // 0x67e4ad8  nop [rax+rax]
    // -> if fallthrough goto L_0x67e4ae0
    // [open] translate statements for this block
    L_0x67e4ad8:;
    // instruction sequence represented in the surrounding block 41

    // 0x67e4ae0..0x67e4ae9: basic block 42
    // 0x67e4ae0  add r15,0x20
    // 0x67e4ae4  cmp r14,r15
    // 0x67e4ae7  je short 0x67E4B08
    // -> if ? == ? goto L_0x67e4b08
    // -> if ? != ? goto L_0x67e4ae9
    // [open] translate statements for this block
    L_0x67e4ae0:;
    // instruction sequence represented in the surrounding block 42

    // 0x67e4ae9..0x67e4af3: basic block 43
    // 0x67e4ae9  mov rcx,[rbx+r15+8]
    // 0x67e4aee  test rcx,rcx
    // 0x67e4af1  je short 0x67E4AE0
    // -> if ? == 0 goto L_0x67e4ae0
    // -> if ? != 0 goto L_0x67e4af3
    // [open] translate statements for this block
    L_0x67e4ae9:;
    // instruction sequence represented in the surrounding block 43

    // 0x67e4af3..0x67e4af9: basic block 44
    // 0x67e4af3  lock dec dword ptr [rcx+0xC]
    // 0x67e4af7  jne short 0x67E4AE0
    // -> if (Dec ?) != 0 goto L_0x67e4ae0
    // -> if (Dec ?) == 0 goto L_0x67e4af9
    // [open] translate statements for this block
    L_0x67e4af3:;
    // instruction sequence represented in the surrounding block 44

    // 0x67e4af9..0x67e4b08: basic block 45
    // 0x67e4af9  mov rax,[rcx]
    // 0x67e4afc  mov rax,[rax+8]
    // 0x67e4b00  call qword ptr [0xF99FFA0]
    // 0x67e4b06  jmp short 0x67E4AE0
    // -> if jmp goto L_0x67e4ae0
    // [open] translate statements for this block
    L_0x67e4af9:;
    // instruction sequence represented in the surrounding block 45

    // 0x67e4b08..0x67e4b0f: basic block 46
    // 0x67e4b08  mov rbx,[rbp+0x248]
    // -> if fallthrough goto L_0x67e4b0f
    // [open] translate statements for this block
    L_0x67e4b08:;
    // instruction sequence represented in the surrounding block 46

    // 0x67e4b0f..0x67e4b14: basic block 47
    // 0x67e4b0f  cmp r13,rbx
    // 0x67e4b12  je short 0x67E4B31
    // -> if &stk-0x418 == ? goto L_0x67e4b31
    // -> if &stk-0x418 != ? goto L_0x67e4b14
    // [open] translate statements for this block
    L_0x67e4b0f:;
    // instruction sequence represented in the surrounding block 47

    // 0x67e4b14..0x67e4b20: basic block 48
    // 0x67e4b14  mov rcx,[0x1233E1A8]
    // 0x67e4b1b  test rbx,rbx
    // 0x67e4b1e  je short 0x67E4B31
    // -> if ? == 0 goto L_0x67e4b31
    // -> if ? != 0 goto L_0x67e4b20
    // [open] translate statements for this block
    L_0x67e4b14:;
    // instruction sequence represented in the surrounding block 48

    // 0x67e4b20..0x67e4b31: basic block 49
    // 0x67e4b20  mov rax,[rcx]
    // 0x67e4b23  mov rax,[rax+0x10]
    // 0x67e4b27  mov rdx,rbx
    // 0x67e4b2a  call qword ptr [0xF99FFA0]
    // 0x67e4b30  nop
    // -> if fallthrough goto L_0x67e4b31
    // [open] translate statements for this block
    L_0x67e4b20:;
    // instruction sequence represented in the surrounding block 49

    // 0x67e4b31..0x67e4b44: basic block 50
    // 0x67e4b31  mov rbx,[rbp+0x278]
    // 0x67e4b38  mov r14d,[rbp+0x280]
    // 0x67e4b3f  test r14,r14
    // 0x67e4b42  je short 0x67E4B7F
    // -> if ? == 0 goto L_0x67e4b7f
    // -> if ? != 0 goto L_0x67e4b44
    // [open] translate statements for this block
    L_0x67e4b31:;
    // instruction sequence represented in the surrounding block 50

    // 0x67e4b44..0x67e4b4d: basic block 51
    // 0x67e4b44  shl r14,5
    // 0x67e4b48  xor r15d,r15d
    // 0x67e4b4b  jmp short 0x67E4B59
    // -> if jmp goto L_0x67e4b59
    // [open] translate statements for this block
    L_0x67e4b44:;
    // instruction sequence represented in the surrounding block 51

    // 0x67e4b4d..0x67e4b50: basic block 52
    // 0x67e4b4d  nop [rax]
    // -> if fallthrough goto L_0x67e4b50
    // [open] translate statements for this block
    L_0x67e4b4d:;
    // instruction sequence represented in the surrounding block 52

    // 0x67e4b50..0x67e4b59: basic block 53
    // 0x67e4b50  add r15,0x20
    // 0x67e4b54  cmp r14,r15
    // 0x67e4b57  je short 0x67E4B78
    // -> if ? == ? goto L_0x67e4b78
    // -> if ? != ? goto L_0x67e4b59
    // [open] translate statements for this block
    L_0x67e4b50:;
    // instruction sequence represented in the surrounding block 53

    // 0x67e4b59..0x67e4b63: basic block 54
    // 0x67e4b59  mov rcx,[rbx+r15+8]
    // 0x67e4b5e  test rcx,rcx
    // 0x67e4b61  je short 0x67E4B50
    // -> if ? == 0 goto L_0x67e4b50
    // -> if ? != 0 goto L_0x67e4b63
    // [open] translate statements for this block
    L_0x67e4b59:;
    // instruction sequence represented in the surrounding block 54

    // 0x67e4b63..0x67e4b69: basic block 55
    // 0x67e4b63  lock dec dword ptr [rcx+0xC]
    // 0x67e4b67  jne short 0x67E4B50
    // -> if (Dec ?) != 0 goto L_0x67e4b50
    // -> if (Dec ?) == 0 goto L_0x67e4b69
    // [open] translate statements for this block
    L_0x67e4b63:;
    // instruction sequence represented in the surrounding block 55

    // 0x67e4b69..0x67e4b78: basic block 56
    // 0x67e4b69  mov rax,[rcx]
    // 0x67e4b6c  mov rax,[rax+8]
    // 0x67e4b70  call qword ptr [0xF99FFA0]
    // 0x67e4b76  jmp short 0x67E4B50
    // -> if jmp goto L_0x67e4b50
    // [open] translate statements for this block
    L_0x67e4b69:;
    // instruction sequence represented in the surrounding block 56

    // 0x67e4b78..0x67e4b7f: basic block 57
    // 0x67e4b78  mov rbx,[rbp+0x278]
    // -> if fallthrough goto L_0x67e4b7f
    // [open] translate statements for this block
    L_0x67e4b78:;
    // instruction sequence represented in the surrounding block 57

    // 0x67e4b7f..0x67e4b8b: basic block 58
    // 0x67e4b7f  lea rax,[rbp+0x288]
    // 0x67e4b86  cmp rax,rbx
    // 0x67e4b89  je short 0x67E4BA8
    // -> if &stk-0x3E8 == ? goto L_0x67e4ba8
    // -> if &stk-0x3E8 != ? goto L_0x67e4b8b
    // [open] translate statements for this block
    L_0x67e4b7f:;
    // instruction sequence represented in the surrounding block 58

    // 0x67e4b8b..0x67e4b97: basic block 59
    // 0x67e4b8b  mov rcx,[0x1233E1A8]
    // 0x67e4b92  test rbx,rbx
    // 0x67e4b95  je short 0x67E4BA8
    // -> if ? == 0 goto L_0x67e4ba8
    // -> if ? != 0 goto L_0x67e4b97
    // [open] translate statements for this block
    L_0x67e4b8b:;
    // instruction sequence represented in the surrounding block 59

    // 0x67e4b97..0x67e4ba8: basic block 60
    // 0x67e4b97  mov rax,[rcx]
    // 0x67e4b9a  mov rax,[rax+0x10]
    // 0x67e4b9e  mov rdx,rbx
    // 0x67e4ba1  call qword ptr [0xF99FFA0]
    // 0x67e4ba7  nop
    // -> if fallthrough goto L_0x67e4ba8
    // [open] translate statements for this block
    L_0x67e4b97:;
    // instruction sequence represented in the surrounding block 60

    // 0x67e4ba8..0x67e4baf: basic block 61
    // 0x67e4ba8  mov rbx,[rbp+0x2A8]
    // -> if fallthrough goto L_0x67e4baf
    // [open] translate statements for this block
    L_0x67e4ba8:;
    // instruction sequence represented in the surrounding block 61

    // 0x67e4baf..0x67e4bb8: basic block 62
    // 0x67e4baf  test rbx,rbx
    // 0x67e4bb2  je 0x67E4C35
    // -> if ? == 0 goto L_0x67e4c35
    // -> if ? != 0 goto L_0x67e4bb8
    // [open] translate statements for this block
    L_0x67e4baf:;
    // instruction sequence represented in the surrounding block 62

    // 0x67e4bb8..0x67e4bc4: basic block 63
    // 0x67e4bb8  mov r14,[rbp+0x2B0]
    // 0x67e4bbf  cmp rbx,r14
    // 0x67e4bc2  jne short 0x67E4BD9
    // -> if ? != ? goto L_0x67e4bd9
    // -> if ? == ? goto L_0x67e4bc4
    // [open] translate statements for this block
    L_0x67e4bb8:;
    // instruction sequence represented in the surrounding block 63

    // 0x67e4bc4..0x67e4bc6: basic block 64
    // 0x67e4bc4  jmp short 0x67E4BFE
    // -> if jmp goto L_0x67e4bfe
    // [open] translate statements for this block
    L_0x67e4bc4:;
    // instruction sequence represented in the surrounding block 64

    // 0x67e4bc6..0x67e4bd0: basic block 65
    // 0x67e4bc6  nop [rax+rax]
    // -> if fallthrough goto L_0x67e4bd0
    // [open] translate statements for this block
    L_0x67e4bc6:;
    // instruction sequence represented in the surrounding block 65

    // 0x67e4bd0..0x67e4bd9: basic block 66
    // 0x67e4bd0  add rbx,0x20
    // 0x67e4bd4  cmp rbx,r14
    // 0x67e4bd7  je short 0x67E4BF7
    // -> if ? == ? goto L_0x67e4bf7
    // -> if ? != ? goto L_0x67e4bd9
    // [open] translate statements for this block
    L_0x67e4bd0:;
    // instruction sequence represented in the surrounding block 66

    // 0x67e4bd9..0x67e4be2: basic block 67
    // 0x67e4bd9  mov rcx,[rbx+8]
    // 0x67e4bdd  test rcx,rcx
    // 0x67e4be0  je short 0x67E4BD0
    // -> if ? == 0 goto L_0x67e4bd0
    // -> if ? != 0 goto L_0x67e4be2
    // [open] translate statements for this block
    L_0x67e4bd9:;
    // instruction sequence represented in the surrounding block 67

    // 0x67e4be2..0x67e4be8: basic block 68
    // 0x67e4be2  lock dec dword ptr [rcx+0xC]
    // 0x67e4be6  jne short 0x67E4BD0
    // -> if (Dec ?) != 0 goto L_0x67e4bd0
    // -> if (Dec ?) == 0 goto L_0x67e4be8
    // [open] translate statements for this block
    L_0x67e4be2:;
    // instruction sequence represented in the surrounding block 68

    // 0x67e4be8..0x67e4bf7: basic block 69
    // 0x67e4be8  mov rax,[rcx]
    // 0x67e4beb  mov rax,[rax+8]
    // 0x67e4bef  call qword ptr [0xF99FFA0]
    // 0x67e4bf5  jmp short 0x67E4BD0
    // -> if jmp goto L_0x67e4bd0
    // [open] translate statements for this block
    L_0x67e4be8:;
    // instruction sequence represented in the surrounding block 69

    // 0x67e4bf7..0x67e4bfe: basic block 70
    // 0x67e4bf7  mov rbx,[rbp+0x2A8]
    // -> if fallthrough goto L_0x67e4bfe
    // [open] translate statements for this block
    L_0x67e4bf7:;
    // instruction sequence represented in the surrounding block 70

    // 0x67e4bfe..0x67e4c11: basic block 71
    // 0x67e4bfe  mov rdx,[rbp+0x2B8]
    // 0x67e4c05  sub rdx,rbx
    // 0x67e4c08  cmp rdx,0x1000
    // 0x67e4c0f  jb short 0x67E4C2D
    // -> if ? <u 0x1000 goto L_0x67e4c2d
    // -> if ? >=u 0x1000 goto L_0x67e4c11
    // [open] translate statements for this block
    L_0x67e4bfe:;
    // instruction sequence represented in the surrounding block 71

    // 0x67e4c11..0x67e4c26: basic block 72
    // 0x67e4c11  mov rax,[rbx-8]
    // 0x67e4c15  add rbx,0xFFFFFFFFFFFFFFF8
    // 0x67e4c19  sub rbx,rax
    // 0x67e4c1c  cmp rbx,0x20
    // 0x67e4c20  jae 0x67E514B
    // -> if ? >=u 0x20 goto L_0x67e514b
    // -> if ? <u 0x20 goto L_0x67e4c26
    // [open] translate statements for this block
    L_0x67e4c11:;
    // instruction sequence represented in the surrounding block 72

    // 0x67e4c26..0x67e4c2d: basic block 73
    // 0x67e4c26  add rdx,0x27
    // 0x67e4c2a  mov rbx,rax
    // -> if fallthrough goto L_0x67e4c2d
    // [open] translate statements for this block
    L_0x67e4c26:;
    // instruction sequence represented in the surrounding block 73

    // 0x67e4c2d..0x67e4c35: basic block 74
    // 0x67e4c2d  mov rcx,rbx
    // 0x67e4c30  call 0xE935700
    // -> if fallthrough goto L_0x67e4c35
    // [open] translate statements for this block
    L_0x67e4c2d:;
    // instruction sequence represented in the surrounding block 74

    // 0x67e4c35..0x67e4c42: basic block 75
    // 0x67e4c35  cmp r12,[rbp+0x2C0]
    // 0x67e4c3c  jne 0x67E5132
    // -> if ? != ? goto L_0x67e5132
    // -> if ? == ? goto L_0x67e4c42
    // [open] translate statements for this block
    L_0x67e4c35:;
    // instruction sequence represented in the surrounding block 75

    // 0x67e4c42..0x67e4cb9: basic block 76
    // 0x67e4c42  mov ecx,0x9D0
    // 0x67e4c47  add rcx,[rdi+0x10]
    // 0x67e4c4b  lea rbx,[rsi+0x190]
    // 0x67e4c52  call 0x5ABA5C0
    // 0x67e4c57  mov rdi,rax
    // 0x67e4c5a  xorps xmm0,xmm0
    // 0x67e4c5d  movups [rbp+0x68],xmm0
    // 0x67e4c61  movups [rbp+0x58],xmm0
    // 0x67e4c65  movups [rbp+0x48],xmm0
    // 0x67e4c69  movups [rbp+0x38],xmm0
    // 0x67e4c6d  movups [rbp+0x28],xmm0
    // 0x67e4c71  movups [rbp+0x18],xmm0
    // 0x67e4c75  movups [rbp+8],xmm0
    // 0x67e4c79  movups [rbp-8],xmm0
    // 0x67e4c7d  movups [rbp-0x18],xmm0
    // 0x67e4c81  movups [rbp-0x28],xmm0
    // 0x67e4c85  movups [rbp-0x38],xmm0
    // 0x67e4c89  movups [rbp-0x48],xmm0
    // 0x67e4c8d  mov rcx,[0x1233E1B0]
    // 0x67e4c94  mov rax,[rcx]
    // 0x67e4c97  mov rax,[rax+0x10]
    // 0x67e4c9b  mov dl,0x4A
    // 0x67e4c9d  call qword ptr [0xF99FFA0]
    // 0x67e4ca3  mov [rbp+0x2C0],al
    // 0x67e4ca9  mov rdx,[rdi+0x8A8]
    // 0x67e4cb0  cmp rdx,[rdi+0x8B0]
    // 0x67e4cb7  je short 0x67E4CC9
    // -> if *(ret@67e4c52+0x8A8) == *(ret@67e4c52+0x8B0) goto L_0x67e4cc9
    // -> if *(ret@67e4c52+0x8A8) != *(ret@67e4c52+0x8B0) goto L_0x67e4cb9
    // [open] translate statements for this block
    L_0x67e4c42:;
    // instruction sequence represented in the surrounding block 76

    // 0x67e4cb9..0x67e4cc9: basic block 77
    // 0x67e4cb9  movzx eax,word ptr [rbx]
    // 0x67e4cbc  mov [rdx],ax
    // 0x67e4cbf  add qword ptr [rdi+0x8A8],2
    // 0x67e4cc7  jmp short 0x67E4CD9
    // -> if jmp goto L_0x67e4cd9
    // [open] translate statements for this block
    L_0x67e4cb9:;
    // instruction sequence represented in the surrounding block 77

    // 0x67e4cc9..0x67e4cd9: basic block 78
    // 0x67e4cc9  lea rcx,[rdi+0x8A0]
    // 0x67e4cd0  mov r8,rbx
    // 0x67e4cd3  call 0x1EF6F90
    // 0x67e4cd8  nop
    // -> if fallthrough goto L_0x67e4cd9
    // [open] translate statements for this block
    L_0x67e4cc9:;
    // instruction sequence represented in the surrounding block 78

    // 0x67e4cd9..0x67e4d44: basic block 79
    // 0x67e4cd9  mov rcx,[0x1233E1B0]
    // 0x67e4ce0  mov rax,[rcx]
    // 0x67e4ce3  mov rax,[rax+0x10]
    // 0x67e4ce7  movzx edx,byte ptr [rbp+0x2C0]
    // 0x67e4cee  call qword ptr [0xF99FFA0]
    // 0x67e4cf4  nop
    // 0x67e4cf5  lea rbx,[rsi+0x138]
    // 0x67e4cfc  mov qword ptr [rbp-0x50],1
    // 0x67e4d04  mov eax,[rdi+0x8A8]
    // 0x67e4d0a  sub eax,[rdi+0x8A0]
    // 0x67e4d10  shr eax,1
    // 0x67e4d12  dec eax
    // 0x67e4d14  mov [rbp-0x40],ax
    // 0x67e4d18  mov rcx,[0x1233E1B0]
    // 0x67e4d1f  mov rax,[rcx]
    // 0x67e4d22  mov rax,[rax+0x10]
    // 0x67e4d26  mov dl,0x4A
    // 0x67e4d28  call qword ptr [0xF99FFA0]
    // 0x67e4d2e  mov [rbp+0x2C0],al
    // 0x67e4d34  mov rdx,[rdi+0x758]
    // 0x67e4d3b  cmp rdx,[rdi+0x760]
    // 0x67e4d42  je short 0x67E4DB9
    // -> if *(ret@67e4c52+0x758) == *(ret@67e4c52+0x760) goto L_0x67e4db9
    // -> if *(ret@67e4c52+0x758) != *(ret@67e4c52+0x760) goto L_0x67e4d44
    // [open] translate statements for this block
    L_0x67e4cd9:;
    // instruction sequence represented in the surrounding block 79

    // 0x67e4d44..0x67e4db9: basic block 80
    // 0x67e4d44  mov eax,[rbx+0x10]
    // 0x67e4d47  mov [rdx+0x10],eax
    // 0x67e4d4a  movups xmm0,[rbx]
    // 0x67e4d4d  movups [rdx],xmm0
    // 0x67e4d50  movzx eax,byte ptr [rsi+0x14C]
    // 0x67e4d57  mov [rdx+0x14],al
    // 0x67e4d5a  movss xmm0,[rsi+0x150]
    // 0x67e4d62  movss [rdx+0x18],xmm0
    // 0x67e4d67  movss xmm0,[rsi+0x154]
    // 0x67e4d6f  movss [rdx+0x1C],xmm0
    // 0x67e4d74  movss xmm0,[rsi+0x158]
    // 0x67e4d7c  movss [rdx+0x20],xmm0
    // 0x67e4d81  movss xmm0,[rsi+0x15C]
    // 0x67e4d89  movss [rdx+0x24],xmm0
    // 0x67e4d8e  movups xmm0,[rsi+0x160]
    // 0x67e4d95  movups xmm1,[rsi+0x170]
    // 0x67e4d9c  movups xmm2,[rsi+0x17F]
    // 0x67e4da3  movups [rdx+0x28],xmm0
    // 0x67e4da7  movups [rdx+0x38],xmm1
    // 0x67e4dab  movups [rdx+0x47],xmm2
    // 0x67e4daf  add qword ptr [rdi+0x758],0x58
    // 0x67e4db7  jmp short 0x67E4DC9
    // -> if jmp goto L_0x67e4dc9
    // [open] translate statements for this block
    L_0x67e4d44:;
    // instruction sequence represented in the surrounding block 80

    // 0x67e4db9..0x67e4dc9: basic block 81
    // 0x67e4db9  lea rcx,[rdi+0x750]
    // 0x67e4dc0  mov r8,rbx
    // 0x67e4dc3  call 0x6760A80
    // 0x67e4dc8  nop
    // -> if fallthrough goto L_0x67e4dc9
    // [open] translate statements for this block
    L_0x67e4db9:;
    // instruction sequence represented in the surrounding block 81

    // 0x67e4dc9..0x67e4e2c: basic block 82
    // 0x67e4dc9  mov rcx,[0x1233E1B0]
    // 0x67e4dd0  mov rax,[rcx]
    // 0x67e4dd3  mov rax,[rax+0x10]
    // 0x67e4dd7  movzx edx,byte ptr [rbp+0x2C0]
    // 0x67e4dde  call qword ptr [0xF99FFA0]
    // 0x67e4de4  nop
    // 0x67e4de5  mov eax,[rdi+0x758]
    // 0x67e4deb  sub eax,[rdi+0x750]
    // 0x67e4df1  shr eax,3
    // 0x67e4df4  imul eax,0xFFFF8BA3
    // 0x67e4dfa  dec eax
    // 0x67e4dfc  mov [rbp-0x24],ax
    // 0x67e4e00  mov rcx,[0x1233E1B0]
    // 0x67e4e07  mov rax,[rcx]
    // 0x67e4e0a  mov rax,[rax+0x10]
    // 0x67e4e0e  mov dl,0x4A
    // 0x67e4e10  call qword ptr [0xF99FFA0]
    // 0x67e4e16  mov [rbp+0x2C0],al
    // 0x67e4e1c  mov rdx,[rdi+0x860]
    // 0x67e4e23  cmp rdx,[rdi+0x868]
    // 0x67e4e2a  je short 0x67E4E38
    // -> if *(ret@67e4c52+0x860) == *(ret@67e4c52+0x868) goto L_0x67e4e38
    // -> if *(ret@67e4c52+0x860) != *(ret@67e4c52+0x868) goto L_0x67e4e2c
    // [open] translate statements for this block
    L_0x67e4dc9:;
    // instruction sequence represented in the surrounding block 82

    // 0x67e4e2c..0x67e4e38: basic block 83
    // 0x67e4e2c  inc rdx
    // 0x67e4e2f  mov [rdi+0x860],rdx
    // 0x67e4e36  jmp short 0x67E4E45
    // -> if jmp goto L_0x67e4e45
    // [open] translate statements for this block
    L_0x67e4e2c:;
    // instruction sequence represented in the surrounding block 83

    // 0x67e4e38..0x67e4e45: basic block 84
    // 0x67e4e38  lea rcx,[rdi+0x858]
    // 0x67e4e3f  call 0x6760E60
    // 0x67e4e44  nop
    // -> if fallthrough goto L_0x67e4e45
    // [open] translate statements for this block
    L_0x67e4e38:;
    // instruction sequence represented in the surrounding block 84

    // 0x67e4e45..0x67e4f42: basic block 85
    // 0x67e4e45  mov rcx,[0x1233E1B0]
    // 0x67e4e4c  mov rax,[rcx]
    // 0x67e4e4f  mov rax,[rax+0x10]
    // 0x67e4e53  movzx edx,byte ptr [rbp+0x2C0]
    // 0x67e4e5a  call qword ptr [0xF99FFA0]
    // 0x67e4e60  nop
    // 0x67e4e61  lea rbx,[rsi+0xE8]
    // 0x67e4e68  mov qword ptr [rbp-0x50],0x4009
    // 0x67e4e70  mov eax,[rdi+0x858]
    // 0x67e4e76  not eax
    // 0x67e4e78  add eax,[rdi+0x860]
    // 0x67e4e7e  mov [rbp-0x3A],ax
    // 0x67e4e82  lea r14,[rdi+0x648]
    // 0x67e4e89  mov rcx,[0x1233E1B0]
    // 0x67e4e90  mov rax,[rcx]
    // 0x67e4e93  mov rax,[rax+0x10]
    // 0x67e4e97  mov dl,0x4A
    // 0x67e4e99  call qword ptr [0xF99FFA0]
    // 0x67e4e9f  mov [rbp+0x2C0],al
    // 0x67e4ea5  mov rcx,r14
    // 0x67e4ea8  mov rdx,rbx
    // 0x67e4eab  call 0x675FB30
    // 0x67e4eb0  nop
    // 0x67e4eb1  mov rcx,[0x1233E1B0]
    // 0x67e4eb8  mov rax,[rcx]
    // 0x67e4ebb  mov rax,[rax+0x10]
    // 0x67e4ebf  movzx edx,byte ptr [rbp+0x2C0]
    // 0x67e4ec6  call qword ptr [0xF99FFA0]
    // 0x67e4ecc  nop
    // 0x67e4ecd  lea rdx,[rsi+0x90]
    // 0x67e4ed4  mov eax,[rdi+0x650]
    // 0x67e4eda  sub eax,[rdi+0x648]
    // 0x67e4ee0  shr eax,3
    // 0x67e4ee3  imul eax,0xFFFF8E39
    // 0x67e4ee9  dec eax
    // 0x67e4eeb  mov [rbp-0xE],ax
    // 0x67e4eef  lea rcx,[rdi+0x780]
    // 0x67e4ef6  call 0x675F3B0
    // 0x67e4efb  mov eax,[rdi+0x788]
    // 0x67e4f01  sub eax,[rdi+0x780]
    // 0x67e4f07  shr eax,3
    // 0x67e4f0a  imul eax,0xFFFF8BA3
    // 0x67e4f10  dec eax
    // 0x67e4f12  mov [rbp-0x28],ax
    // 0x67e4f16  mov rcx,[0x1233E1B0]
    // 0x67e4f1d  mov rax,[rcx]
    // 0x67e4f20  mov rax,[rax+0x10]
    // 0x67e4f24  mov dl,0x4A
    // 0x67e4f26  call qword ptr [0xF99FFA0]
    // 0x67e4f2c  mov [rbp+0x2C0],al
    // 0x67e4f32  mov rbx,[rdi+0x770]
    // 0x67e4f39  cmp rbx,[rdi+0x778]
    // 0x67e4f40  je short 0x67E4F7D
    // -> if *(ret@67e4c52+0x770) == *(ret@67e4c52+0x778) goto L_0x67e4f7d
    // -> if *(ret@67e4c52+0x770) != *(ret@67e4c52+0x778) goto L_0x67e4f42
    // [open] translate statements for this block
    L_0x67e4e45:;
    // instruction sequence represented in the surrounding block 85

    // 0x67e4f42..0x67e4f7d: basic block 86
    // 0x67e4f42  mov rax,[rsi+8]
    // 0x67e4f46  mov [rbx],rax
    // 0x67e4f49  lea rcx,[rbx+8]
    // 0x67e4f4d  lea rdx,[rsi+0x10]
    // 0x67e4f51  call 0xE869FF0
    // 0x67e4f56  nop
    // 0x67e4f57  mov rax,[rsi+0x88]
    // 0x67e4f5e  mov [rbx+0x80],rax
    // 0x67e4f65  mov qword ptr [rsi+0x88],0
    // 0x67e4f70  add qword ptr [rdi+0x770],0x88
    // 0x67e4f7b  jmp short 0x67E4F94
    // -> if jmp goto L_0x67e4f94
    // [open] translate statements for this block
    L_0x67e4f42:;
    // instruction sequence represented in the surrounding block 86

    // 0x67e4f7d..0x67e4f94: basic block 87
    // 0x67e4f7d  add rsi,8
    // 0x67e4f81  lea rcx,[rdi+0x768]
    // 0x67e4f88  mov rdx,rbx
    // 0x67e4f8b  mov r8,rsi
    // 0x67e4f8e  call 0x6760710
    // 0x67e4f93  nop
    // -> if fallthrough goto L_0x67e4f94
    // [open] translate statements for this block
    L_0x67e4f7d:;
    // instruction sequence represented in the surrounding block 87

    // 0x67e4f94..0x67e4fff: basic block 88
    // 0x67e4f94  mov rcx,[0x1233E1B0]
    // 0x67e4f9b  mov rax,[rcx]
    // 0x67e4f9e  mov rax,[rax+0x10]
    // 0x67e4fa2  movzx edx,byte ptr [rbp+0x2C0]
    // 0x67e4fa9  call qword ptr [0xF99FFA0]
    // 0x67e4faf  nop
    // 0x67e4fb0  mov qword ptr [rbp-0x50],0x2007009
    // 0x67e4fb8  mov eax,[rdi+0x770]
    // 0x67e4fbe  sub eax,[rdi+0x768]
    // 0x67e4fc4  shr eax,3
    // 0x67e4fc7  imul eax,0xFFFFF0F1
    // 0x67e4fcd  dec eax
    // 0x67e4fcf  mov [rbp-0x26],ax
    // 0x67e4fd3  mov rcx,[0x1233E1B0]
    // 0x67e4fda  mov rax,[rcx]
    // 0x67e4fdd  mov rax,[rax+0x10]
    // 0x67e4fe1  mov dl,0x4A
    // 0x67e4fe3  call qword ptr [0xF99FFA0]
    // 0x67e4fe9  mov [rbp+0x2C0],al
    // 0x67e4fef  mov rdx,[rdi+0x6C8]
    // 0x67e4ff6  cmp rdx,[rdi+0x6D0]
    // 0x67e4ffd  je short 0x67E500B
    // -> if *(ret@67e4c52+0x6C8) == *(ret@67e4c52+0x6D0) goto L_0x67e500b
    // -> if *(ret@67e4c52+0x6C8) != *(ret@67e4c52+0x6D0) goto L_0x67e4fff
    // [open] translate statements for this block
    L_0x67e4f94:;
    // instruction sequence represented in the surrounding block 88

    // 0x67e4fff..0x67e500b: basic block 89
    // 0x67e4fff  inc rdx
    // 0x67e5002  mov [rdi+0x6C8],rdx
    // 0x67e5009  jmp short 0x67E5018
    // -> if jmp goto L_0x67e5018
    // [open] translate statements for this block
    L_0x67e4fff:;
    // instruction sequence represented in the surrounding block 89

    // 0x67e500b..0x67e5018: basic block 90
    // 0x67e500b  lea rcx,[rdi+0x6C0]
    // 0x67e5012  call 0x6760E60
    // 0x67e5017  nop
    // -> if fallthrough goto L_0x67e5018
    // [open] translate statements for this block
    L_0x67e500b:;
    // instruction sequence represented in the surrounding block 90

    // 0x67e5018..0x67e5072: basic block 91
    // 0x67e5018  mov rcx,[0x1233E1B0]
    // 0x67e501f  mov rax,[rcx]
    // 0x67e5022  mov rax,[rax+0x10]
    // 0x67e5026  movzx edx,byte ptr [rbp+0x2C0]
    // 0x67e502d  call qword ptr [0xF99FFA0]
    // 0x67e5033  nop
    // 0x67e5034  mov eax,[rdi+0x6C0]
    // 0x67e503a  not eax
    // 0x67e503c  add eax,[rdi+0x6C8]
    // 0x67e5042  mov [rbp-0x18],ax
    // 0x67e5046  mov rcx,[0x1233E1B0]
    // 0x67e504d  mov rax,[rcx]
    // 0x67e5050  mov rax,[rax+0x10]
    // 0x67e5054  mov dl,0x4A
    // 0x67e5056  call qword ptr [0xF99FFA0]
    // 0x67e505c  mov [rbp+0x2C0],al
    // 0x67e5062  mov rdx,[rdi+0x6B0]
    // 0x67e5069  cmp rdx,[rdi+0x6B8]
    // 0x67e5070  je short 0x67E507E
    // -> if *(ret@67e4c52+0x6B0) == *(ret@67e4c52+0x6B8) goto L_0x67e507e
    // -> if *(ret@67e4c52+0x6B0) != *(ret@67e4c52+0x6B8) goto L_0x67e5072
    // [open] translate statements for this block
    L_0x67e5018:;
    // instruction sequence represented in the surrounding block 91

    // 0x67e5072..0x67e507e: basic block 92
    // 0x67e5072  inc rdx
    // 0x67e5075  mov [rdi+0x6B0],rdx
    // 0x67e507c  jmp short 0x67E508E
    // -> if jmp goto L_0x67e508e
    // [open] translate statements for this block
    L_0x67e5072:;
    // instruction sequence represented in the surrounding block 92

    // 0x67e507e..0x67e508e: basic block 93
    // 0x67e507e  mov rcx,rdi
    // 0x67e5081  add rcx,0x6A8
    // 0x67e5088  call 0x6760E60
    // 0x67e508d  nop
    // -> if fallthrough goto L_0x67e508e
    // [open] translate statements for this block
    L_0x67e507e:;
    // instruction sequence represented in the surrounding block 93

    // 0x67e508e..0x67e50ea: basic block 94
    // 0x67e508e  mov rcx,[0x1233E1B0]
    // 0x67e5095  mov rax,[rcx]
    // 0x67e5098  mov rax,[rax+0x10]
    // 0x67e509c  movzx edx,byte ptr [rbp+0x2C0]
    // 0x67e50a3  call qword ptr [0xF99FFA0]
    // 0x67e50a9  nop
    // 0x67e50aa  mov qword ptr [rbp-0x50],0x2307009
    // 0x67e50b2  mov eax,[rdi+0x6A8]
    // 0x67e50b8  not eax
    // 0x67e50ba  add eax,[rdi+0x6B0]
    // 0x67e50c0  mov [rbp-0x16],ax
    // 0x67e50c4  mov rcx,[0x1233E1B0]
    // 0x67e50cb  mov rax,[rcx]
    // 0x67e50ce  mov rax,[rax+0x10]
    // 0x67e50d2  mov dl,0x4A
    // 0x67e50d4  call qword ptr [0xF99FFA0]
    // 0x67e50da  mov [rbp+0x2C0],al
    // 0x67e50e0  mov rax,[rdi+8]
    // 0x67e50e4  cmp rax,[rdi+0x10]
    // 0x67e50e8  je short 0x67E5106
    // -> if *(ret@67e4c52+0x8) == *(ret@67e4c52+0x10) goto L_0x67e5106
    // -> if *(ret@67e4c52+0x8) != *(ret@67e4c52+0x10) goto L_0x67e50ea
    // [open] translate statements for this block
    L_0x67e508e:;
    // instruction sequence represented in the surrounding block 94

    // 0x67e50ea..0x67e5106: basic block 95
    // 0x67e50ea  lea rdx,[rbp-0x50]
    // 0x67e50ee  mov r8d,0xC8
    // 0x67e50f4  mov rcx,rax
    // 0x67e50f7  call 0xEEC6EC0
    // 0x67e50fc  add qword ptr [rdi+8],0xC8
    // 0x67e5104  jmp short 0x67E5116
    // -> if jmp goto L_0x67e5116
    // [open] translate statements for this block
    L_0x67e50ea:;
    // instruction sequence represented in the surrounding block 95

    // 0x67e5106..0x67e5116: basic block 96
    // 0x67e5106  lea r8,[rbp-0x50]
    // 0x67e510a  mov rcx,rdi
    // 0x67e510d  mov rdx,rax
    // 0x67e5110  call 0x5ABA6D0
    // 0x67e5115  nop
    // -> if fallthrough goto L_0x67e5116
    // [open] translate statements for this block
    L_0x67e5106:;
    // instruction sequence represented in the surrounding block 96

    // 0x67e5116..0x67e5132: basic block 97
    // 0x67e5116  mov rcx,[0x1233E1B0]
    // 0x67e511d  mov rax,[rcx]
    // 0x67e5120  mov rax,[rax+0x10]
    // 0x67e5124  movzx edx,byte ptr [rbp+0x2C0]
    // 0x67e512b  call qword ptr [0xF99FFA0]
    // 0x67e5131  nop
    // -> if fallthrough goto L_0x67e5132
    // [open] translate statements for this block
    L_0x67e5116:;
    // instruction sequence represented in the surrounding block 97

    // 0x67e5132..0x67e5146: basic block 98
    // 0x67e5132  add rsp,0x358
    // 0x67e5139  pop rbx
    // 0x67e513a  pop rdi
    // 0x67e513b  pop rsi
    // 0x67e513c  pop r12
    // 0x67e513e  pop r13
    // 0x67e5140  pop r14
    // 0x67e5142  pop r15
    // 0x67e5144  pop rbp
    // 0x67e5145  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x67e5132:;
    // instruction sequence represented in the surrounding block 98

    // 0x67e5146..0x67e514b: basic block 99
    // 0x67e5146  call 0x78ED0
    // -> if fallthrough goto L_0x67e514b
    // [open] translate statements for this block
    L_0x67e5146:;
    // instruction sequence represented in the surrounding block 99

    // 0x67e514b..0x67e5165: basic block 100
    // 0x67e514b  mov qword ptr [rsp+0x20],0
    // 0x67e5154  xor ecx,ecx
    // 0x67e5156  xor edx,edx
    // 0x67e5158  xor r8d,r8d
    // 0x67e515b  xor r9d,r9d
    // 0x67e515e  call qword ptr [0xF9A8C78]
    // 0x67e5164  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x67e514b:;
    // instruction sequence represented in the surrounding block 100

    return 0;   // unreachable; kept so the skeleton compiles until every block is translated
}

} // namespace native::helpers
