# sub_bbb4ab0 0xbbb4ab0 size 0x142e

## Identity
- RVA: 0xbbb4ab0, size 0x142e bytes ([0xbbb4ab0, 0xbbb5ede)), depth 0, milestone 7, region helpers.
- Root: added 0xbbb4ab0. Callees in lift set: 0xa78940,0x568b0d0,0x5697650. Callees outside set: 0x75720,0x75b60,0x78ed0,0x9d6d0,0x76a8a0,0x9bc830,0x655cea0.
- Lifted at: src/client/features/render/native/helpers/sub_bbb4ab0.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_bbb4ab0(sub_bbb4ab0_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xbbb4ab0  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xbbb4ab0, 0xbbb5ede))

0xbbb4ab0..0xbbb5ede: whole function (scaffold placeholder; split into phases during the lift).
  0xbbb4ab0  push rbp
  0xbbb4ab1  push r15
  0xbbb4ab3  push r14
  0xbbb4ab5  push r13
  0xbbb4ab7  push r12
  0xbbb4ab9  push rsi
  0xbbb4aba  push rdi
  0xbbb4abb  push rbx
  0xbbb4abc  sub rsp,0xA18
  0xbbb4ac3  lea rbp,[rsp+0x80]
  0xbbb4acb  movaps [rbp+0x980],xmm7
  0xbbb4ad2  movaps [rbp+0x970],xmm6
  0xbbb4ad9  mov qword ptr [rbp+0x968],0xFFFFFFFFFFFFFFFE
  0xbbb4ae4  mov [rbp+0x958],r9
  0xbbb4aeb  mov [rbp+0x8B8],rcx
  0xbbb4af2  mov rbx,[rdx+0x10]
  0xbbb4af6  mov rax,[rdx+0x18]
  0xbbb4afa  mov [rbp+0x8E0],rax
  0xbbb4b01  lea rax,[rdx+0x28]
  0xbbb4b05  mov [rbp+0x8D0],rax
  0xbbb4b0c  add r8,8
  0xbbb4b10  mov [rbp+0x8E8],r8
  0xbbb4b17  xorps xmm6,xmm6
  0xbbb4b1a  mov [rbp+0x960],rdx
  0xbbb4b21  lea rax,[rdx+0x60]
  0xbbb4b25  mov [rbp+0x8D8],rax
  0xbbb4b2c  jmp short 0xBBB4B37
  0xbbb4b2e  xchg ax,ax
  0xbbb4b30  add rbx,0x290
  0xbbb4b37  cmp rbx,[rbp+0x8E0]
  0xbbb4b3e  je 0xBBB5E90
  0xbbb4b44  lea rsi,[rbx+0x240]
  0xbbb4b4b  mov rax,[rbp+0x960]
  0xbbb4b52  mov rdi,[rax+8]
  0xbbb4b56  lea rax,[0xF440470]
  0xbbb4b5d  mov [rbp+0x7E0],rax
  0xbbb4b64  mov [rbp+0x7E8],rsi
  0xbbb4b6b  lea rax,[rbp+0x7E0]
  0xbbb4b72  mov [rbp+0x818],rax
  0xbbb4b79  mov r14,[rdi+0xA10]
  0xbbb4b80  add rdi,0xA10
  0xbbb4b87  cmp r14,rdi
  0xbbb4b8a  jne short 0xBBB4BBC
  0xbbb4b8c  lea rcx,[rbp+0x7E0]
  0xbbb4b93  xor edx,edx
  0xbbb4b95  call 0x79560
  0xbbb4b9a  add rbx,0x290
  0xbbb4ba1  jmp short 0xBBB4B37
  0xbbb4ba3  nop [rax+rax]
  0xbbb4bb0  mov r14,[r14]
  0xbbb4bb3  cmp r14,rdi
  0xbbb4bb6  je 0xBBB5E61
  0xbbb4bbc  mov r15,[r14+0x10]
  0xbbb4bc0  mov r12,[r14+0x18]
  0xbbb4bc4  cmp r15,r12
  0xbbb4bc7  je short 0xBBB4BB0
  0xbbb4bc9  lea r13,[r14+0x28]
  0xbbb4bcd  jmp short 0xBBB4BDC
  0xbbb4bcf  nop
  0xbbb4bd0  add r15,0xC8
  0xbbb4bd7  cmp r15,r12
  0xbbb4bda  je short 0xBBB4BB0
  0xbbb4bdc  mov rax,[r15]
  0xbbb4bdf  not rax
  0xbbb4be2  mov rcx,0x8000000000000020
  0xbbb4bec  test rax,rcx
  0xbbb4bef  jne short 0xBBB4BD0
  0xbbb4bf1  mov rcx,[rbp+0x818]
  0xbbb4bf8  test rcx,rcx
  0xbbb4bfb  je short 0xBBB4C41
  0xbbb4bfd  mov [rbp-0x50],r15
  0xbbb4c01  mov [rbp-0x48],r13
  0xbbb4c05  mov rax,[rcx]
  0xbbb4c08  mov rax,[rax+0x10]
  0xbbb4c0c  lea rdx,[rbp-0x50]
  0xbbb4c10  call qword ptr [0xF99FFA0]
  0xbbb4c16  nop
  0xbbb4c17  test al,al
  0xbbb4c19  je short 0xBBB4BD0
  0xbbb4c1b  mov rcx,[rbp+0x818]
  0xbbb4c22  test rcx,rcx
  0xbbb4c25  je short 0xBBB4C41
  0xbbb4c27  mov rax,[rcx]
  0xbbb4c2a  lea rdx,[rbp+0x7E0]
  0xbbb4c31  cmp rcx,rdx
  0xbbb4c34  setne dl
  0xbbb4c37  mov rax,[rax+0x20]
  0xbbb4c3b  call qword ptr [0xF99FFA0]
  0xbbb4c41  mov rax,[rbp+0x960]
  0xbbb4c48  mov r8,[rax+8]
  0xbbb4c4c  mov [rbp+0x560],rsi
  0xbbb4c53  mov [rbp+0x2B0],rbx
  0xbbb4c5a  mov rax,[r8+0xA78]
  0xbbb4c61  add r8,0x9D0
  0xbbb4c68  mov rdx,[rax]
  0xbbb4c6b  add rdx,0x40
  0xbbb4c6f  lea rax,[rbp+0x2B0]
  0xbbb4c76  mov [rsp+0x20],rax
  0xbbb4c7b  lea rcx,[rbp-0x50]
  0xbbb4c7f  lea r9,[rbp+0x560]
  0xbbb4c86  call 0x5697650
  0xbbb4c8b  mov r14,[rbp-0x38]
  0xbbb4c8f  mov rsi,[rbp-0x40]
  0xbbb4c93  mov rax,[rbp-0x48]
  0xbbb4c97  mov [rbp+0x8C8],rax
  0xbbb4c9e  movaps xmm7,[rbp-0x50]
  0xbbb4ca2  mov rax,r14
  0xbbb4ca5  sub rax,rsi
  0xbbb4ca8  mov [rbp+0x950],rax
  0xbbb4caf  mov rcx,rax
  0xbbb4cb2  sar rcx,3
  0xbbb4cb6  mov rax,0xAAAAAAAAAAAAAAAB
  0xbbb4cc0  imul rcx,rax
  0xbbb4cc4  mov [rbp+0x8C0],rcx
  0xbbb4ccb  lea rcx,[rbp+0x7B0]
  0xbbb4cd2  mov rdx,[rbp+0x8E8]
  0xbbb4cd9  call 0x76A8A0
  0xbbb4cde  mov rdi,rsi
  0xbbb4ce1  lea r15,[rbp+0x778]
  0xbbb4ce8  mov [rbp+0x8B0],r14
  0xbbb4cef  mov [rbp+0x948],rsi
  0xbbb4cf6  jmp short 0xBBB4D14
  0xbbb4cf8  nop [rax+rax]
  0xbbb4d00  lea rax,[r12+r12*2]
  0xbbb4d04  lea rdi,[rdi+rax*8]
  0xbbb4d08  lea rcx,[rbp+0x560]
  0xbbb4d0f  call 0x655CEA0
  0xbbb4d14  cmp rdi,r14
  0xbbb4d17  je 0xBBB5E10
  0xbbb4d1d  mov r12,r14
  0xbbb4d20  sub r12,rdi
  0xbbb4d23  sar r12,3
  0xbbb4d27  mov rax,0xAAAAAAAAAAAAAAAB
  0xbbb4d31  imul r12,rax
  0xbbb4d35  cmp r12,0x200
  0xbbb4d3c  mov eax,0x200
  0xbbb4d41  cmovae r12,rax
  0xbbb4d45  mov rax,[rbx+0x258]
  0xbbb4d4c  mov [rbp+0x560],rax
  0xbbb4d53  movups [r15-0x210],xmm6
  0xbbb4d5b  mov rax,[rbx+0x268]
  0xbbb4d62  test rax,rax
  0xbbb4d65  je short 0xBBB4D80
  0xbbb4d67  lock inc dword ptr [rax+8]
  0xbbb4d6b  mov rax,[rbx+0x268]
  0xbbb4d72  jmp short 0xBBB4D82
  0xbbb4d74  nop [rax+rax]
  0xbbb4d80  xor eax,eax
  0xbbb4d82  mov rcx,[rbx+0x260]
  0xbbb4d89  mov [rbp+0x568],rcx
  0xbbb4d90  mov [rbp+0x570],rax
  0xbbb4d97  movups [r15-0x200],xmm6
  0xbbb4d9f  mov qword ptr [r15-0x1F0],0
  0xbbb4daa  mov byte ptr [rbp+0x590],1
  0xbbb4db1  mov byte ptr [rbp+0x5C0],0
  0xbbb4db8  movups [rbp+0x598],xmm7
  0xbbb4dbf  movups [r15-0x1D0],xmm6
  0xbbb4dc7  mov qword ptr [r15-0x1C0],0
  0xbbb4dd2  cmp r14,rsi
  0xbbb4dd5  je 0xBBB4E9F
  0xbbb4ddb  mov rax,0xAAAAAAAAAAAAAAB
  0xbbb4de5  cmp [rbp+0x8C0],rax
  0xbbb4dec  jae 0xBBB5ED7
  0xbbb4df2  mov rax,[rbp+0x8C8]
  0xbbb4df9  mov rcx,[rax]
  0xbbb4dfc  mov r9d,1
  0xbbb4e02  lea rdx,[rbp-0x50]
  0xbbb4e06  mov r8,[rbp+0x950]
  0xbbb4e0d  call 0xA78940
  0xbbb4e12  nop
  0xbbb4e13  mov r13,rdi
  0xbbb4e16  mov r14,[rbp-0x40]
  0xbbb4e1a  mov rax,[rbp-0x50]
  0xbbb4e1e  mov rdi,[rbp-0x48]
  0xbbb4e22  mov rsi,[rax]
  0xbbb4e25  test rdi,rdi
  0xbbb4e28  je short 0xBBB4E60
  0xbbb4e2a  lock dec dword ptr [rdi+8]
  0xbbb4e2e  jne short 0xBBB4E60
  0xbbb4e30  mov rax,[rdi]
  0xbbb4e33  mov rax,[rax]
  0xbbb4e36  mov rcx,rdi
  0xbbb4e39  call qword ptr [0xF99FFA0]
  0xbbb4e3f  lock dec dword ptr [rdi+0xC]
  0xbbb4e43  jne short 0xBBB4E60
  0xbbb4e45  mov rax,[rdi]
  0xbbb4e48  mov rax,[rax+8]
  0xbbb4e4c  mov rcx,rdi
  0xbbb4e4f  call qword ptr [0xF99FFA0]
  0xbbb4e55  nop [rax+rax]
  0xbbb4e60  add rsi,r14
  0xbbb4e63  mov [rbp+0x5A8],rsi
  0xbbb4e6a  mov [rbp+0x5B0],rsi
  0xbbb4e71  mov r8,[rbp+0x950]
  0xbbb4e78  lea rdi,[rsi+r8]
  0xbbb4e7c  mov [rbp+0x5B8],rdi
  0xbbb4e83  mov rcx,rsi
  0xbbb4e86  mov rsi,[rbp+0x948]
  0xbbb4e8d  mov rdx,rsi
  0xbbb4e90  call 0xEEC6DE0
  0xbbb4e95  mov [rbp+0x5B0],rdi
  0xbbb4e9c  mov rdi,r13
  0xbbb4e9f  mov rax,rdi
  0xbbb4ea2  sub rax,rsi
  0xbbb4ea5  sar rax,3
  0xbbb4ea9  mov rcx,0xAAAAAAAAAAAAAAAB
  0xbbb4eb3  imul rax,rcx
  0xbbb4eb7  mov byte ptr [rbp+0x5C0],1
  0xbbb4ebe  mov [rbp+0x5C8],rax
  0xbbb4ec5  movups xmm0,[rbx+0x118]
  0xbbb4ecc  movups [rbp+0x5D8],xmm0
  0xbbb4ed3  movups xmm0,[rbx+0x128]
  0xbbb4eda  movups [rbp+0x5E8],xmm0
  0xbbb4ee1  movups xmm0,[rbx+0x138]
  0xbbb4ee8  movups [rbp+0x5F8],xmm0
  0xbbb4eef  movups xmm0,[rbx+0x148]
  0xbbb4ef6  movups [rbp+0x608],xmm0
  0xbbb4efd  movups xmm0,[rbx+0x158]
  0xbbb4f04  movups [rbp+0x618],xmm0
  0xbbb4f0b  movups xmm0,[rbx+0x168]
  0xbbb4f12  movups [rbp+0x628],xmm0
  0xbbb4f19  movups xmm0,[rbx+0x178]
  0xbbb4f20  movups [rbp+0x638],xmm0
  0xbbb4f27  movups xmm0,[rbx+0x188]
  0xbbb4f2e  movups [rbp+0x648],xmm0
  0xbbb4f35  lea rcx,[rbx+0x198]
  0xbbb4f3c  mov eax,[rcx+0x10]
  0xbbb4f3f  mov [r15-0x110],eax
  0xbbb4f46  movups xmm0,[rcx]
  0xbbb4f49  movups [r15-0x120],xmm0
  0xbbb4f51  movups xmm0,[rbx+0x1AC]
  0xbbb4f58  movups [rbp+0x66C],xmm0
  0xbbb4f5f  movups xmm0,[rbx+0x1BC]
  0xbbb4f66  movups [rbp+0x67C],xmm0
  0xbbb4f6d  movups xmm0,[rbx+0x1CC]
  0xbbb4f74  movups [rbp+0x68C],xmm0
  0xbbb4f7b  movups xmm0,[rbx+0x1DC]
  0xbbb4f82  movups [rbp+0x69C],xmm0
  0xbbb4f89  movups xmm0,[rbx+0x1EC]
  0xbbb4f90  movups [rbp+0x6AC],xmm0
  0xbbb4f97  movups xmm0,[rbx+0x1FC]
  0xbbb4f9e  movups [rbp+0x6BC],xmm0
  0xbbb4fa5  movups xmm0,[rbx+0x20C]
  0xbbb4fac  movups [rbp+0x6CC],xmm0
  0xbbb4fb3  movups xmm0,[rbx+0x21C]
  0xbbb4fba  movups [rbp+0x6DC],xmm0
  0xbbb4fc1  lea rax,[rbx+0x22C]
  0xbbb4fc8  movups xmm0,[rax]
  0xbbb4fcb  movups [r15-0x8C],xmm0
  0xbbb4fd3  mov byte ptr [rbp+0x774],0
  0xbbb4fda  mov rax,[rbp+0x960]
  0xbbb4fe1  cmp byte ptr [rax+0xA0],1
  0xbbb4fe8  jne 0xBBB506E
  0xbbb4fee  mov rax,[rbp+0x8D0]
  0xbbb4ff5  movups xmm0,[rax]
  0xbbb4ff8  movups xmm1,[rax+0x10]
  0xbbb4ffc  movups [r15-0x6C],xmm1
  0xbbb5001  movups [r15-0x7C],xmm0
  0xbbb5006  mov byte ptr [rbp+0x730],0
  0xbbb500d  mov rax,[rbp+0x960]
  0xbbb5014  cmp byte ptr [rax+0x5C],1
  0xbbb5018  jne short 0xBBB503D
  0xbbb501a  mov rcx,[rbp+0x960]
  0xbbb5021  movzx eax,byte ptr [rcx+0x48]
  0xbbb5025  mov [rbp+0x71C],al
  0xbbb502b  movups xmm0,[rcx+0x4C]
  0xbbb502f  movaps [rbp+0x720],xmm0
  0xbbb5036  mov byte ptr [rbp+0x730],1
  0xbbb503d  mov rax,[rbp+0x8D8]
  0xbbb5044  movups xmm0,[rax]
  0xbbb5047  movups xmm1,[rax+0x10]
  0xbbb504b  movups xmm2,[rax+0x20]
  0xbbb504f  movups xmm3,[rax+0x2E]
  0xbbb5053  movups [r15-0x16],xmm3
  0xbbb5058  movups [r15-0x24],xmm2
  0xbbb505d  movups [r15-0x34],xmm1
  0xbbb5062  movups [r15-0x44],xmm0
  0xbbb5067  mov byte ptr [rbp+0x774],1
  0xbbb506e  mov rax,[rbp+0x5C8]
  0xbbb5075  add rax,r12
  0xbbb5078  mov [rbp+0x5D0],rax
  0xbbb507f  movups [r15+0x10],xmm6
  0xbbb5084  movups [r15],xmm6
  0xbbb5088  mov qword ptr [rbp+0x798],0xF
  0xbbb5093  mov qword ptr [rbp+0x7A0],0
  0xbbb509e  mov rsi,[rbp+0x7C8]
  0xbbb50a5  cmp qword ptr [rbp+0x7D0],0x10
  0xbbb50ad  lea r9,[rbp+0x7B8]
  0xbbb50b4  jb short 0xBBB50BD
  0xbbb50b6  mov r9,[rbp+0x7B8]
  0xbbb50bd  cmp rsi,0xF
  0xbbb50c1  jbe short 0xBBB50E0
  0xbbb50c3  lea rcx,[rbp+0x780]
  0xbbb50ca  mov rdx,rsi
  0xbbb50cd  call 0x9D6D0
  0xbbb50d2  nop
  0xbbb50d3  jmp short 0xBBB5101
  0xbbb50d5  nop [rax+rax]
  0xbbb50e0  mov [rbp+0x790],rsi
  0xbbb50e7  lea rcx,[rbp+0x780]
  0xbbb50ee  mov rdx,r9
  0xbbb50f1  mov r8,rsi
  0xbbb50f4  call 0xEEC6DE0
  0xbbb50f9  mov byte ptr [rbp+rsi+0x780],0
  0xbbb5101  mov [rbp+0x8A8],rdi
  0xbbb5108  mov rax,[rbp+0x7B0]
  0xbbb510f  mov [rbp+0x778],rax
  0xbbb5116  mov rsi,[rbp+0x958]
  0xbbb511d  mov rdi,[rsi+0x10]
  0xbbb5121  cmp qword ptr [rsi+0x18],0x10
  0xbbb5126  jb short 0xBBB5132
  0xbbb5128  mov rax,[rbp+0x958]
  0xbbb512f  mov rsi,[rax]
  0xbbb5132  movaps [rbp+0x910],xmm6
  0xbbb5139  mov qword ptr [rbp+0x920],0
  0xbbb5144  mov qword ptr [rbp+0x928],0xF
  0xbbb514f  test rdi,rdi
  0xbbb5152  je 0xBBB5EB2
  0xbbb5158  movaps [rbp+0x820],xmm6
  0xbbb515f  js 0xBBB5ED1
  0xbbb5165  mov r15d,0xF
  0xbbb516b  lea r14,[rbp+0x820]
  0xbbb5172  cmp rdi,0x10
  0xbbb5176  jb short 0xBBB51F1
  0xbbb5178  mov rdx,rdi
  0xbbb517b  or rdx,0xF
  0xbbb517f  cmp rdx,0x17
  0xbbb5183  mov r15d,0x16
  0xbbb5189  cmovae r15,rdx
  0xbbb518d  mov rcx,[0x1233E1A8]
  0xbbb5194  mov rax,[rcx]
  0xbbb5197  mov rax,[rax+8]
  0xbbb519b  cmp rdx,0xFFF
  0xbbb51a2  jb short 0xBBB51D0
  0xbbb51a4  lea r13,[r15+0x28]
  0xbbb51a8  mov rdx,r13
  0xbbb51ab  call qword ptr [0xF99FFA0]
  0xbbb51b1  nop
  0xbbb51b2  mov r14,rax
  0xbbb51b5  test rax,rax
  0xbbb51b8  je 0xBBB5DEA
  0xbbb51be  mov rax,r14
  0xbbb51c1  add r14,0x27
  0xbbb51c5  and r14,0xFFFFFFFFFFFFFFE0
  0xbbb51c9  mov [r14-8],rax
  0xbbb51cd  jmp short 0xBBB51EA
  0xbbb51cf  nop
  0xbbb51d0  lea r13,[r15+1]
  0xbbb51d4  mov rdx,r13
  0xbbb51d7  call qword ptr [0xF99FFA0]
  0xbbb51dd  nop
  0xbbb51de  mov r14,rax
  0xbbb51e1  test rax,rax
  0xbbb51e4  je 0xBBB5DF8
  0xbbb51ea  mov [rbp+0x820],r14
  0xbbb51f1  mov [rbp+0x830],rdi
  0xbbb51f8  mov [rbp+0x838],r15
  0xbbb51ff  mov rcx,r14
  0xbbb5202  mov rdx,rsi
  0xbbb5205  mov r8,rdi
  0xbbb5208  call 0xEEC6EC0
  0xbbb520d  mov byte ptr [r14+rdi],0
  0xbbb5212  mov rax,[rbp+0x928]
  0xbbb5219  cmp rax,0x10
  0xbbb521d  lea r15,[rbp+0x778]
  0xbbb5224  lea rsi,[rbp+0x2D0]
  0xbbb522b  lea rdi,[rbp-0x30]
  0xbbb522f  mov r14,[rbp+0x8B0]
  0xbbb5236  jb short 0xBBB5270
  0xbbb5238  mov rcx,[rbp+0x910]
  0xbbb523f  lea rdx,[rax+1]
  0xbbb5243  cmp rdx,0x1000
  0xbbb524a  jb short 0xBBB526B
  0xbbb524c  mov r8,[rcx-8]
  0xbbb5250  add rcx,0xFFFFFFFFFFFFFFF8
  0xbbb5254  sub rcx,r8
  0xbbb5257  cmp rcx,0x20
  0xbbb525b  jae 0xBBB5EB7
  0xbbb5261  add rax,0x28
  0xbbb5265  mov rdx,rax
  0xbbb5268  mov rcx,r8
  0xbbb526b  call 0xE935700
  0xbbb5270  movaps xmm0,[rbp+0x820]
  0xbbb5277  movaps xmm1,[rbp+0x830]
  0xbbb527e  movaps [rbp+0x900],xmm1
  0xbbb5285  movaps [rbp+0x8F0],xmm0
  0xbbb528c  movaps [rbp+0x2B0],xmm0
  0xbbb5293  movaps [rbp+0x2C0],xmm1
  0xbbb529a  mov qword ptr [rbp+0x900],0
  0xbbb52a5  mov qword ptr [rbp+0x908],0xF
  0xbbb52b0  mov byte ptr [rbp+0x8F0],0
  0xbbb52b7  movaps xmm0,[rbp+0x560]
  0xbbb52be  movaps [rbp+0x2D0],xmm0
  0xbbb52c5  mov rax,[rbp+0x570]
  0xbbb52cc  mov [rbp+0x2E0],rax
  0xbbb52d3  movups [r15-0x210],xmm6
  0xbbb52db  movups [rsi+0x18],xmm6
  0xbbb52df  mov qword ptr [rsi+0x28],0
  0xbbb52e7  movzx eax,byte ptr [rbp+0x590]
  0xbbb52ee  movzx ecx,byte ptr [rbp+0x5C0]
  0xbbb52f5  mov [rbp+0x300],al
  0xbbb52fb  mov byte ptr [rbp+0x330],0
  0xbbb5302  cmp cl,1
  0xbbb5305  jne short 0xBBB534A
  0xbbb5307  mov rax,[rbp+0x5B8]
  0xbbb530e  mov qword ptr [rbp+0x5B8],0
  0xbbb5319  movups xmm0,[rbp+0x598]
  0xbbb5320  movups xmm1,[rbp+0x5A8]
  0xbbb5327  movups [rbp+0x308],xmm0
  0xbbb532e  movups [rbp+0x5A8],xmm6
  0xbbb5335  movups [rbp+0x318],xmm1
  0xbbb533c  mov [rbp+0x328],rax
  0xbbb5343  mov byte ptr [rbp+0x330],1
  0xbbb534a  movups xmm0,[r15-0x1B0]
  0xbbb5352  movups [rsi+0x68],xmm0
  0xbbb5356  movups xmm0,[rbp+0x5D8]
  0xbbb535d  movups xmm1,[rbp+0x5E8]
  0xbbb5364  movups xmm2,[rbp+0x5F8]
  0xbbb536b  movups xmm3,[rbp+0x608]
  0xbbb5372  movups [rbp+0x348],xmm0
  0xbbb5379  movups [rbp+0x358],xmm1
  0xbbb5380  movups [rbp+0x368],xmm2
  0xbbb5387  movups [rbp+0x378],xmm3
  0xbbb538e  movups xmm0,[rbp+0x618]
  0xbbb5395  movups [rbp+0x388],xmm0
  0xbbb539c  movups xmm0,[rbp+0x628]
  0xbbb53a3  movups [rbp+0x398],xmm0
  0xbbb53aa  movups xmm0,[rbp+0x638]
  0xbbb53b1  movups [rbp+0x3A8],xmm0
  0xbbb53b8  movups xmm0,[rbp+0x648]
  0xbbb53bf  movups [rbp+0x3B8],xmm0
  0xbbb53c6  mov eax,[r15-0x110]
  0xbbb53cd  mov [rsi+0x108],eax
  0xbbb53d3  movups xmm0,[r15-0x120]
  0xbbb53db  movups [rsi+0xF8],xmm0
  0xbbb53e2  movups xmm0,[rbp+0x66C]
  0xbbb53e9  movups xmm1,[rbp+0x67C]
  0xbbb53f0  movups [rbp+0x3DC],xmm0
  0xbbb53f7  movups [rbp+0x3EC],xmm1
  0xbbb53fe  movups xmm0,[rbp+0x68C]
  0xbbb5405  movups [rbp+0x3FC],xmm0
  0xbbb540c  movups xmm0,[rbp+0x69C]
  0xbbb5413  movups [rbp+0x40C],xmm0
  0xbbb541a  movups xmm0,[rbp+0x6AC]
  0xbbb5421  movups [rbp+0x41C],xmm0
  0xbbb5428  movups xmm0,[rbp+0x6BC]
  0xbbb542f  movups [rbp+0x42C],xmm0
  0xbbb5436  movups xmm0,[rbp+0x6CC]
  0xbbb543d  movups [rbp+0x43C],xmm0
  0xbbb5444  movups xmm0,[rbp+0x6DC]
  0xbbb544b  movups [rbp+0x44C],xmm0
  0xbbb5452  movups xmm0,[r15-0x8C]
  0xbbb545a  movups [rsi+0x18C],xmm0
  0xbbb5461  mov byte ptr [rbp+0x4E4],0
  0xbbb5468  cmp byte ptr [rbp+0x774],1
  0xbbb546f  jne 0xBBB54F6
  0xbbb5475  movups xmm0,[r15-0x7C]
  0xbbb547a  movups xmm1,[r15-0x6C]
  0xbbb547f  movups [rsi+0x1AC],xmm1
  0xbbb5486  movups [rsi+0x19C],xmm0
  0xbbb548d  mov byte ptr [rbp+0x4A0],0
  0xbbb5494  cmp byte ptr [rbp+0x730],1
  0xbbb549b  jne short 0xBBB54BF
  0xbbb549d  movzx eax,byte ptr [rbp+0x71C]
  0xbbb54a4  mov [rbp+0x48C],al
  0xbbb54aa  movaps xmm0,[rbp+0x720]
  0xbbb54b1  movaps [rbp+0x490],xmm0
  0xbbb54b8  mov byte ptr [rbp+0x4A0],1
  0xbbb54bf  movups xmm0,[r15-0x44]
  0xbbb54c4  movups xmm1,[r15-0x34]
  0xbbb54c9  movups xmm2,[r15-0x24]
  0xbbb54ce  movups xmm3,[r15-0x16]
  0xbbb54d3  movups [rsi+0x202],xmm3
  0xbbb54da  movups [rsi+0x1F4],xmm2
  0xbbb54e1  movups [rsi+0x1E4],xmm1
  0xbbb54e8  movups [rsi+0x1D4],xmm0
  0xbbb54ef  mov byte ptr [rbp+0x4E4],1
  0xbbb54f6  mov qword ptr [rbp+0x510],0
  0xbbb5501  lea rax,[rbp+0x780]
  0xbbb5508  movups xmm0,[rax]
  0xbbb550b  movups xmm1,[rax+0x10]
  0xbbb550f  movups [rsi+0x230],xmm1
  0xbbb5516  movups [rsi+0x220],xmm0
  0xbbb551d  mov qword ptr [rbp+0x790],0
  0xbbb5528  mov qword ptr [rbp+0x798],0xF
  0xbbb5533  mov byte ptr [rbp+0x780],0
  0xbbb553a  mov rax,[rbp+0x778]
  0xbbb5541  mov [rbp+0x4E8],rax
  0xbbb5548  lea rax,[0xF4404A0]
  0xbbb554f  mov [rbp+0x518],rax
  0xbbb5556  lea rax,[rbp+0x518]
  0xbbb555d  mov [rbp+0x550],rax
  0xbbb5564  lea rcx,[rbp+0x878]
  0xbbb556b  mov rdx,[rbp+0x958]
  0xbbb5572  call 0x76A8A0
  0xbbb5577  nop
  0xbbb5578  mov rax,[rbp+0x878]
  0xbbb557f  mov rcx,[rbp+0x880]
  0xbbb5586  mov rdx,[rbp+0x898]
  0xbbb558d  mov qword ptr [rbp+0x898],0xF
  0xbbb5598  mov byte ptr [rbp+0x880],0
  0xbbb559f  mov qword ptr [rbp+0x938],0
  0xbbb55aa  mov [rbp+0x918],rcx
  0xbbb55b1  mov [rbp+0x910],rax
  0xbbb55b8  mov qword ptr [rbp+0x928],0
  0xbbb55c3  mov qword ptr [rbp+0x930],0xF
  0xbbb55ce  mov byte ptr [rbp+0x918],0
  0xbbb55d5  mov r8,[rbp+0xA08]
  0xbbb55dc  movups xmm0,[r8]
  0xbbb55e0  lea r10,[rbp+0x850]
  0xbbb55e7  movups [r10],xmm0
  0xbbb55eb  mov r9,[rbp+0xA00]
  0xbbb55f2  mov r8,[r9+0x10]
  0xbbb55f6  mov [r10+0x20],r8
  0xbbb55fa  movups xmm0,[r9]
  0xbbb55fe  movups [r10+0x10],xmm0
  0xbbb5603  mov qword ptr [rbp+0x848],0
  0xbbb560e  mov [rbp+0x828],rcx
  0xbbb5615  movups xmm0,[rbp+0x888]
  0xbbb561c  mov rcx,[rbp+0x888]
  0xbbb5623  mov qword ptr [rbp+0x890],0
  0xbbb562e  mov [rbp+0x920],rcx
  0xbbb5635  movups [rbp+0x830],xmm0
  0xbbb563c  mov [rbp+0x840],rdx
  0xbbb5643  mov [rbp+0x820],rax
  0xbbb564a  movaps xmm0,[rbp+0x2B0]
  0xbbb5651  movaps xmm1,[rbp+0x2C0]
  0xbbb5658  movaps [rbp-0x50],xmm0
  0xbbb565c  movaps [rbp-0x40],xmm1
  0xbbb5660  mov qword ptr [rbp+0x2C0],0
  0xbbb566b  mov qword ptr [rbp+0x2C8],0xF
  0xbbb5676  mov byte ptr [rbp+0x2B0],0
  0xbbb567d  movaps xmm0,[rbp+0x2D0]
  0xbbb5684  movaps [rbp-0x30],xmm0
  0xbbb5688  mov rax,[rbp+0x2E0]
  0xbbb568f  mov [rbp-0x20],rax
  0xbbb5693  movups [rsi+8],xmm6
  0xbbb5697  movups [rdi+0x18],xmm6
  0xbbb569b  mov qword ptr [rdi+0x28],0
  0xbbb56a3  movzx eax,byte ptr [rbp+0x300]
  0xbbb56aa  movzx ecx,byte ptr [rbp+0x330]
  0xbbb56b1  mov [rbp],al
  0xbbb56b4  mov byte ptr [rbp+0x30],0
  0xbbb56b8  cmp cl,1
  0xbbb56bb  jne short 0xBBB56F4
  0xbbb56bd  mov rax,[rbp+0x328]
  0xbbb56c4  mov qword ptr [rbp+0x328],0
  0xbbb56cf  movups xmm0,[rbp+0x308]
  0xbbb56d6  movups xmm1,[rbp+0x318]
  0xbbb56dd  movups [rbp+8],xmm0
  0xbbb56e1  movups [rbp+0x318],xmm6
  0xbbb56e8  movups [rbp+0x18],xmm1
  0xbbb56ec  mov [rbp+0x28],rax
  0xbbb56f0  mov byte ptr [rbp+0x30],1
  0xbbb56f4  movups xmm0,[rsi+0x68]
  0xbbb56f8  movups [rdi+0x68],xmm0
  0xbbb56fc  movups xmm0,[rbp+0x348]
  0xbbb5703  movups xmm1,[rbp+0x358]
  0xbbb570a  movups xmm2,[rbp+0x368]
  0xbbb5711  movups xmm3,[rbp+0x378]
  0xbbb5718  movups [rbp+0x48],xmm0
  0xbbb571c  movups [rbp+0x58],xmm1
  0xbbb5720  movups [rbp+0x68],xmm2
  0xbbb5724  movups [rbp+0x78],xmm3
  0xbbb5728  movups xmm0,[rbp+0x388]
  0xbbb572f  movups [rbp+0x88],xmm0
  0xbbb5736  movups xmm0,[rbp+0x398]
  0xbbb573d  movups [rbp+0x98],xmm0
  0xbbb5744  movups xmm0,[rbp+0x3A8]
  0xbbb574b  movups [rbp+0xA8],xmm0
  0xbbb5752  movups xmm0,[rbp+0x3B8]
  0xbbb5759  movups [rbp+0xB8],xmm0
  0xbbb5760  mov eax,[rsi+0x108]
  0xbbb5766  mov [rdi+0x108],eax
  0xbbb576c  movups xmm0,[rsi+0xF8]
  0xbbb5773  movups [rdi+0xF8],xmm0
  0xbbb577a  movups xmm0,[rbp+0x3DC]
  0xbbb5781  movups xmm1,[rbp+0x3EC]
  0xbbb5788  movups [rbp+0xDC],xmm0
  0xbbb578f  movups [rbp+0xEC],xmm1
  0xbbb5796  movups xmm0,[rbp+0x3FC]
  0xbbb579d  movups [rbp+0xFC],xmm0
  0xbbb57a4  movups xmm0,[rbp+0x40C]
  0xbbb57ab  movups [rbp+0x10C],xmm0
  0xbbb57b2  movups xmm0,[rbp+0x41C]
  0xbbb57b9  movups [rbp+0x11C],xmm0
  0xbbb57c0  movups xmm0,[rbp+0x42C]
  0xbbb57c7  movups [rbp+0x12C],xmm0
  0xbbb57ce  movups xmm0,[rbp+0x43C]
  0xbbb57d5  movups [rbp+0x13C],xmm0
  0xbbb57dc  movups xmm0,[rbp+0x44C]
  0xbbb57e3  movups [rbp+0x14C],xmm0
  0xbbb57ea  movups xmm0,[rsi+0x18C]
  0xbbb57f1  movups [rdi+0x18C],xmm0
  0xbbb57f8  mov byte ptr [rbp+0x1E4],0
  0xbbb57ff  cmp byte ptr [rbp+0x4E4],1
  0xbbb5806  jne 0xBBB5899
  0xbbb580c  movups xmm0,[rsi+0x19C]
  0xbbb5813  movups xmm1,[rsi+0x1AC]
  0xbbb581a  movups [rdi+0x1AC],xmm1
  0xbbb5821  movups [rdi+0x19C],xmm0
  0xbbb5828  mov byte ptr [rbp+0x1A0],0
  0xbbb582f  cmp byte ptr [rbp+0x4A0],1
  0xbbb5836  jne short 0xBBB585A
  0xbbb5838  movzx eax,byte ptr [rbp+0x48C]
  0xbbb583f  mov [rbp+0x18C],al
  0xbbb5845  movaps xmm0,[rbp+0x490]
  0xbbb584c  movaps [rbp+0x190],xmm0
  0xbbb5853  mov byte ptr [rbp+0x1A0],1
  0xbbb585a  movups xmm0,[rsi+0x1D4]
  0xbbb5861  movups xmm1,[rsi+0x1E4]
  0xbbb5868  movups xmm2,[rsi+0x1F4]
  0xbbb586f  movups xmm3,[rsi+0x202]
  0xbbb5876  movups [rdi+0x202],xmm3
  0xbbb587d  movups [rdi+0x1F4],xmm2
  0xbbb5884  movups [rdi+0x1E4],xmm1
  0xbbb588b  movups [rdi+0x1D4],xmm0
  0xbbb5892  mov byte ptr [rbp+0x1E4],1
  0xbbb5899  mov qword ptr [rbp+0x210],0
  0xbbb58a4  movups xmm0,[rsi+0x220]
  0xbbb58ab  movups xmm1,[rsi+0x230]
  0xbbb58b2  movups [rdi+0x230],xmm1
  0xbbb58b9  movups [rdi+0x220],xmm0
  0xbbb58c0  mov qword ptr [rbp+0x500],0
  0xbbb58cb  mov qword ptr [rbp+0x508],0xF
  0xbbb58d6  mov byte ptr [rbp+0x4F0],0
  0xbbb58dd  mov rax,[rbp+0x4E8]
  0xbbb58e4  mov rcx,[rbp+0x550]
  0xbbb58eb  mov [rbp+0x1E8],rax
  0xbbb58f2  mov qword ptr [rbp+0x250],0
  0xbbb58fd  test rcx,rcx
  0xbbb5900  je short 0xBBB596C
  0xbbb5902  lea rax,[rbp+0x518]
  0xbbb5909  cmp rcx,rax
  0xbbb590c  je short 0xBBB5920
  0xbbb590e  mov [rbp+0x250],rcx
  0xbbb5915  jmp short 0xBBB5961
  0xbbb5917  nop [rax+rax]
  0xbbb5920  mov rax,[rcx]
  0xbbb5923  mov rax,[rax+8]
  0xbbb5927  lea rdx,[rbp+0x218]
  0xbbb592e  call qword ptr [0xF99FFA0]
  0xbbb5934  mov [rbp+0x250],rax
  0xbbb593b  mov rcx,[rbp+0x550]
  0xbbb5942  test rcx,rcx
  0xbbb5945  je short 0xBBB596C
  0xbbb5947  lea rax,[rbp+0x518]
  0xbbb594e  cmp rcx,rax
  0xbbb5951  setne dl
  0xbbb5954  mov rax,[rcx]
  0xbbb5957  mov rax,[rax+0x20]
  0xbbb595b  call qword ptr [0xF99FFA0]
  0xbbb5961  mov qword ptr [rbp+0x550],0
  0xbbb596c  mov qword ptr [rbp+0x280],0
  0xbbb5977  lea rcx,[rbp+0x850]
  0xbbb597e  movups xmm0,[rcx-0x28]
  0xbbb5982  movups xmm1,[rcx-0x18]
  0xbbb5986  movups [rdi+0x2A0],xmm1
  0xbbb598d  movups [rdi+0x290],xmm0
  0xbbb5994  mov qword ptr [rbp+0x838],0
  0xbbb599f  mov qword ptr [rbp+0x840],0xF
  0xbbb59aa  mov byte ptr [rbp+0x828],0
  0xbbb59b1  mov rax,[rbp+0x820]
  0xbbb59b8  mov [rbp+0x258],rax
  0xbbb59bf  movups xmm0,[rcx]
  0xbbb59c2  movups [rdi+0x2B8],xmm0
  0xbbb59c9  mov rax,[rcx+0x20]
  0xbbb59cd  mov [rdi+0x2D8],rax
  0xbbb59d4  movups xmm0,[rcx+0x10]
  0xbbb59d8  movups [rdi+0x2C8],xmm0
  0xbbb59df  mov rcx,[rbp+0x8B8]
  0xbbb59e6  lea rdx,[rbp-0x50]
  0xbbb59ea  xor r8d,r8d
  0xbbb59ed  call 0x568B0D0
  0xbbb59f2  nop
  0xbbb59f3  mov rax,[rbp+0x278]
  0xbbb59fa  cmp rax,0x10
  0xbbb59fe  jb short 0xBBB5A38
  0xbbb5a00  mov rcx,[rbp+0x260]
  0xbbb5a07  lea rdx,[rax+1]
  0xbbb5a0b  cmp rdx,0x1000
  0xbbb5a12  jb short 0xBBB5A33
  0xbbb5a14  mov r8,[rcx-8]
  0xbbb5a18  add rcx,0xFFFFFFFFFFFFFFF8
  0xbbb5a1c  sub rcx,r8
  0xbbb5a1f  cmp rcx,0x20
  0xbbb5a23  jae 0xBBB5EB7
  0xbbb5a29  add rax,0x28
  0xbbb5a2d  mov rdx,rax
  0xbbb5a30  mov rcx,r8
  0xbbb5a33  call 0xE935700
  0xbbb5a38  mov qword ptr [rbp+0x270],0
  0xbbb5a43  mov qword ptr [rbp+0x278],0xF
  0xbbb5a4e  mov byte ptr [rbp+0x260],0
  0xbbb5a55  mov rcx,[rbp+0x250]
  0xbbb5a5c  test rcx,rcx
  0xbbb5a5f  je short 0xBBB5A86
  0xbbb5a61  lea rax,[rbp+0x218]
  0xbbb5a68  cmp rcx,rax
  0xbbb5a6b  setne dl
  0xbbb5a6e  mov rax,[rcx]
  0xbbb5a71  mov rax,[rax+0x20]
  0xbbb5a75  call qword ptr [0xF99FFA0]
  0xbbb5a7b  mov qword ptr [rbp+0x250],0
  0xbbb5a86  mov rax,[rbp+0x208]
  0xbbb5a8d  cmp rax,0x10
  0xbbb5a91  jb short 0xBBB5ACB
  0xbbb5a93  mov rcx,[rbp+0x1F0]
  0xbbb5a9a  lea rdx,[rax+1]
  0xbbb5a9e  cmp rdx,0x1000
  0xbbb5aa5  jb short 0xBBB5AC6
  0xbbb5aa7  mov r8,[rcx-8]
  0xbbb5aab  add rcx,0xFFFFFFFFFFFFFFF8
  0xbbb5aaf  sub rcx,r8
  0xbbb5ab2  cmp rcx,0x20
  0xbbb5ab6  jae 0xBBB5EB7
  0xbbb5abc  add rax,0x28
  0xbbb5ac0  mov rdx,rax
  0xbbb5ac3  mov rcx,r8
  0xbbb5ac6  call 0xE935700
  0xbbb5acb  mov qword ptr [rbp+0x200],0
  0xbbb5ad6  mov qword ptr [rbp+0x208],0xF
  0xbbb5ae1  mov byte ptr [rbp+0x1F0],0
  0xbbb5ae8  cmp byte ptr [rbp+0x30],1
  0xbbb5aec  jne short 0xBBB5B01
  0xbbb5aee  cmp qword ptr [rbp+0x18],0
  0xbbb5af3  je short 0xBBB5B01
  0xbbb5af5  movups [rdi+0x48],xmm6
  0xbbb5af9  mov qword ptr [rdi+0x58],0
  0xbbb5b01  mov rcx,rdi
  0xbbb5b04  call 0x655CEA0
  0xbbb5b09  mov rax,[rbp-0x38]
  0xbbb5b0d  cmp rax,0x10
  0xbbb5b11  mov rdi,[rbp+0x8A8]
  0xbbb5b18  jb short 0xBBB5B4F
  0xbbb5b1a  mov rcx,[rbp-0x50]
  0xbbb5b1e  lea rdx,[rax+1]
  0xbbb5b22  cmp rdx,0x1000
  0xbbb5b29  jb short 0xBBB5B4A
  0xbbb5b2b  mov r8,[rcx-8]
  0xbbb5b2f  add rcx,0xFFFFFFFFFFFFFFF8
  0xbbb5b33  sub rcx,r8
  0xbbb5b36  cmp rcx,0x20
  0xbbb5b3a  jae 0xBBB5EB7
  0xbbb5b40  add rax,0x28
  0xbbb5b44  mov rdx,rax
  0xbbb5b47  mov rcx,r8
  0xbbb5b4a  call 0xE935700
  0xbbb5b4f  mov qword ptr [rbp-0x40],0
  0xbbb5b57  mov qword ptr [rbp-0x38],0xF
  0xbbb5b5f  mov byte ptr [rbp-0x50],0
  0xbbb5b63  mov rax,[rbp+0x930]
  0xbbb5b6a  cmp rax,0x10
  0xbbb5b6e  jb short 0xBBB5BA8
  0xbbb5b70  mov rcx,[rbp+0x918]
  0xbbb5b77  lea rdx,[rax+1]
  0xbbb5b7b  cmp rdx,0x1000
  0xbbb5b82  jb short 0xBBB5BA3
  0xbbb5b84  mov r8,[rcx-8]
  0xbbb5b88  add rcx,0xFFFFFFFFFFFFFFF8
  0xbbb5b8c  sub rcx,r8
  0xbbb5b8f  cmp rcx,0x20
  0xbbb5b93  jae 0xBBB5EB7
  0xbbb5b99  add rax,0x28
  0xbbb5b9d  mov rdx,rax
  0xbbb5ba0  mov rcx,r8
  0xbbb5ba3  call 0xE935700
  0xbbb5ba8  mov rax,[rbp+0x898]
  0xbbb5baf  cmp rax,0x10
  0xbbb5bb3  jb short 0xBBB5BED
  0xbbb5bb5  mov rcx,[rbp+0x880]
  0xbbb5bbc  lea rdx,[rax+1]
  0xbbb5bc0  cmp rdx,0x1000
  0xbbb5bc7  jb short 0xBBB5BE8
  0xbbb5bc9  mov r8,[rcx-8]
  0xbbb5bcd  add rcx,0xFFFFFFFFFFFFFFF8
  0xbbb5bd1  sub rcx,r8
  0xbbb5bd4  cmp rcx,0x20
  0xbbb5bd8  jae 0xBBB5EB7
  0xbbb5bde  add rax,0x28
  0xbbb5be2  mov rdx,rax
  0xbbb5be5  mov rcx,r8
  0xbbb5be8  call 0xE935700
  0xbbb5bed  mov rcx,[rbp+0x550]
  0xbbb5bf4  test rcx,rcx
  0xbbb5bf7  je short 0xBBB5C1E
  0xbbb5bf9  lea rax,[rbp+0x518]
  0xbbb5c00  cmp rcx,rax
  0xbbb5c03  setne dl
  0xbbb5c06  mov rax,[rcx]
  0xbbb5c09  mov rax,[rax+0x20]
  0xbbb5c0d  call qword ptr [0xF99FFA0]
  0xbbb5c13  mov qword ptr [rbp+0x550],0
  0xbbb5c1e  mov rax,[rbp+0x508]
  0xbbb5c25  cmp rax,0x10
  0xbbb5c29  jb short 0xBBB5C63
  0xbbb5c2b  mov rcx,[rbp+0x4F0]
  0xbbb5c32  lea rdx,[rax+1]
  0xbbb5c36  cmp rdx,0x1000
  0xbbb5c3d  jb short 0xBBB5C5E
  0xbbb5c3f  mov r8,[rcx-8]
  0xbbb5c43  add rcx,0xFFFFFFFFFFFFFFF8
  0xbbb5c47  sub rcx,r8
  0xbbb5c4a  cmp rcx,0x20
  0xbbb5c4e  jae 0xBBB5EB7
  0xbbb5c54  add rax,0x28
  0xbbb5c58  mov rdx,rax
  0xbbb5c5b  mov rcx,r8
  0xbbb5c5e  call 0xE935700
  0xbbb5c63  mov qword ptr [rbp+0x500],0
  0xbbb5c6e  mov qword ptr [rbp+0x508],0xF
  0xbbb5c79  mov byte ptr [rbp+0x4F0],0
  0xbbb5c80  cmp byte ptr [rbp+0x330],1
  0xbbb5c87  jne short 0xBBB5C9F
  0xbbb5c89  cmp qword ptr [rbp+0x318],0
  0xbbb5c91  je short 0xBBB5C9F
  0xbbb5c93  movups [rsi+0x48],xmm6
  0xbbb5c97  mov qword ptr [rsi+0x58],0
  0xbbb5c9f  mov rcx,rsi
  0xbbb5ca2  call 0x655CEA0
  0xbbb5ca7  mov rax,[rbp+0x2C8]
  0xbbb5cae  cmp rax,0x10
  0xbbb5cb2  mov rsi,[rbp+0x948]
  0xbbb5cb9  jb short 0xBBB5CF3
  0xbbb5cbb  mov rcx,[rbp+0x2B0]
  0xbbb5cc2  lea rdx,[rax+1]
  0xbbb5cc6  cmp rdx,0x1000
  0xbbb5ccd  jb short 0xBBB5CEE
  0xbbb5ccf  mov r8,[rcx-8]
  0xbbb5cd3  add rcx,0xFFFFFFFFFFFFFFF8
  0xbbb5cd7  sub rcx,r8
  0xbbb5cda  cmp rcx,0x20
  0xbbb5cde  jae 0xBBB5EB7
  0xbbb5ce4  add rax,0x28
  0xbbb5ce8  mov rdx,rax
  0xbbb5ceb  mov rcx,r8
  0xbbb5cee  call 0xE935700
  0xbbb5cf3  mov qword ptr [rbp+0x2C0],0
  0xbbb5cfe  mov qword ptr [rbp+0x2C8],0xF
  0xbbb5d09  mov byte ptr [rbp+0x2B0],0
  0xbbb5d10  mov rax,[rbp+0x908]
  0xbbb5d17  cmp rax,0x10
  0xbbb5d1b  jb short 0xBBB5D55
  0xbbb5d1d  mov rcx,[rbp+0x8F0]
  0xbbb5d24  lea rdx,[rax+1]
  0xbbb5d28  cmp rdx,0x1000
  0xbbb5d2f  jb short 0xBBB5D50
  0xbbb5d31  mov r8,[rcx-8]
  0xbbb5d35  add rcx,0xFFFFFFFFFFFFFFF8
  0xbbb5d39  sub rcx,r8
  0xbbb5d3c  cmp rcx,0x20
  0xbbb5d40  jae 0xBBB5EB7
  0xbbb5d46  add rax,0x28
  0xbbb5d4a  mov rdx,rax
  0xbbb5d4d  mov rcx,r8
  0xbbb5d50  call 0xE935700
  0xbbb5d55  mov rax,[rbp+0x798]
  0xbbb5d5c  cmp rax,0x10
  0xbbb5d60  jb short 0xBBB5D9A
  0xbbb5d62  mov rcx,[rbp+0x780]
  0xbbb5d69  lea rdx,[rax+1]
  0xbbb5d6d  cmp rdx,0x1000
  0xbbb5d74  jb short 0xBBB5D95
  0xbbb5d76  mov r8,[rcx-8]
  0xbbb5d7a  add rcx,0xFFFFFFFFFFFFFFF8
  0xbbb5d7e  sub rcx,r8
  0xbbb5d81  cmp rcx,0x20
  0xbbb5d85  jae 0xBBB5EB7
  0xbbb5d8b  add rax,0x28
  0xbbb5d8f  mov rdx,rax
  0xbbb5d92  mov rcx,r8
  0xbbb5d95  call 0xE935700
  0xbbb5d9a  mov qword ptr [rbp+0x790],0
  0xbbb5da5  mov qword ptr [rbp+0x798],0xF
  0xbbb5db0  mov byte ptr [rbp+0x780],0
  0xbbb5db7  cmp byte ptr [rbp+0x5C0],1
  0xbbb5dbe  jne 0xBBB4D00
  0xbbb5dc4  cmp qword ptr [rbp+0x5A8],0
  0xbbb5dcc  je 0xBBB4D00
  0xbbb5dd2  movups [r15-0x1D0],xmm6
  0xbbb5dda  mov qword ptr [r15-0x1C0],0
  0xbbb5de5  jmp 0xBBB4D00
  0xbbb5dea  mov rcx,r13
  0xbbb5ded  call 0x9BC830
  0xbbb5df2  nop
  0xbbb5df3  jmp 0xBBB51BE
  0xbbb5df8  mov rcx,r13
  0xbbb5dfb  call 0x9BC830
  0xbbb5e00  nop
  0xbbb5e01  xor r14d,r14d
  0xbbb5e04  jmp 0xBBB51EA
  0xbbb5e09  nop [rax]
  0xbbb5e10  mov rax,[rbp+0x7D0]
  0xbbb5e17  cmp rax,0x10
  0xbbb5e1b  jb 0xBBB4B30
  0xbbb5e21  mov rcx,[rbp+0x7B8]
  0xbbb5e28  lea rdx,[rax+1]
  0xbbb5e2c  cmp rdx,0x1000
  0xbbb5e33  jb short 0xBBB5E50
  0xbbb5e35  mov r8,[rcx-8]
  0xbbb5e39  add rcx,0xFFFFFFFFFFFFFFF8
  0xbbb5e3d  sub rcx,r8
  0xbbb5e40  cmp rcx,0x20
  0xbbb5e44  jae short 0xBBB5EB7
  0xbbb5e46  add rax,0x28
  0xbbb5e4a  mov rdx,rax
  0xbbb5e4d  mov rcx,r8
  0xbbb5e50  call 0xE935700
  0xbbb5e55  add rbx,0x290
  0xbbb5e5c  jmp 0xBBB4B37
  0xbbb5e61  mov rcx,[rbp+0x818]
  0xbbb5e68  test rcx,rcx
  0xbbb5e6b  je 0xBBB4B30
  0xbbb5e71  mov rax,[rcx]
  0xbbb5e74  lea rdx,[rbp+0x7E0]
  0xbbb5e7b  cmp rcx,rdx
  0xbbb5e7e  setne dl
  0xbbb5e81  mov rax,[rax+0x20]
  0xbbb5e85  call qword ptr [0xF99FFA0]
  0xbbb5e8b  jmp 0xBBB4B30
  0xbbb5e90  movaps xmm6,[rbp+0x970]
  0xbbb5e97  movaps xmm7,[rbp+0x980]
  0xbbb5e9e  add rsp,0xA18
  0xbbb5ea5  pop rbx
  0xbbb5ea6  pop rdi
  0xbbb5ea7  pop rsi
  0xbbb5ea8  pop r12
  0xbbb5eaa  pop r13
  0xbbb5eac  pop r14
  0xbbb5eae  pop r15
  0xbbb5eb0  pop rbp
  0xbbb5eb1  ret
  0xbbb5eb2  call 0x78ED0
  0xbbb5eb7  mov qword ptr [rsp+0x20],0
  0xbbb5ec0  xor ecx,ecx
  0xbbb5ec2  xor edx,edx
  0xbbb5ec4  xor r8d,r8d
  0xbbb5ec7  xor r9d,r9d
  0xbbb5eca  call qword ptr [0xF9A8C78]
  0xbbb5ed0  nop
  0xbbb5ed1  call 0x75720
  0xbbb5ed6  nop
  0xbbb5ed7  call 0x75B60
  0xbbb5edc  nop
  0xbbb5edd  int3

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x-210 | ? | ? | meaning unknown | [open] |
| +0x-200 | ? | ? | meaning unknown | [open] |
| +0x-1f0 | ? | ? | meaning unknown | [open] |
| +0x-1d0 | ? | ? | meaning unknown | [open] |
| +0x-1c0 | ? | ? | meaning unknown | [open] |
| +0x-1b0 | ? | ? | meaning unknown | [open] |
| +0x-120 | ? | ? | meaning unknown | [open] |
| +0x-110 | ? | ? | meaning unknown | [open] |
| +0x-8c | ? | ? | meaning unknown | [open] |
| +0x-7c | ? | ? | meaning unknown | [open] |
| +0x-6c | ? | ? | meaning unknown | [open] |
| +0x-50 | ? | ? | meaning unknown | [open] |
| +0x-48 | ? | ? | meaning unknown | [open] |
| +0x-44 | ? | ? | meaning unknown | [open] |
| +0x-40 | ? | ? | meaning unknown | [open] |
| +0x-38 | ? | ? | meaning unknown | [open] |
| +0x-34 | ? | ? | meaning unknown | [open] |
| +0x-30 | ? | ? | meaning unknown | [open] |
| +0x-28 | ? | ? | meaning unknown | [open] |
| +0x-24 | ? | ? | meaning unknown | [open] |
| +0x-20 | ? | ? | meaning unknown | [open] |
| +0x-18 | ? | ? | meaning unknown | [open] |
| +0x-16 | ? | ? | meaning unknown | [open] |
| +0x-8 | ? | ? | meaning unknown | [open] |
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x1 | ? | ? | meaning unknown | [open] |
| +0x8 | ? | ? | meaning unknown | [open] |
| +0xc | ? | ? | meaning unknown | [open] |
| +0x10 | ? | ? | meaning unknown | [open] |
| +0x18 | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x28 | ? | ? | meaning unknown | [open] |
| +0x2e | ? | ? | meaning unknown | [open] |
| +0x30 | ? | ? | meaning unknown | [open] |
| +0x48 | ? | ? | meaning unknown | [open] |
| +0x4c | ? | ? | meaning unknown | [open] |
| +0x58 | ? | ? | meaning unknown | [open] |
| +0x5c | ? | ? | meaning unknown | [open] |
| +0x60 | ? | ? | meaning unknown | [open] |
| +0x68 | ? | ? | meaning unknown | [open] |
| +0x78 | ? | ? | meaning unknown | [open] |
| +0x80 | ? | ? | meaning unknown | [open] |
| +0x88 | ? | ? | meaning unknown | [open] |
| +0x98 | ? | ? | meaning unknown | [open] |
| +0xa0 | ? | ? | meaning unknown | [open] |
| +0xa8 | ? | ? | meaning unknown | [open] |
| +0xb8 | ? | ? | meaning unknown | [open] |
| +0xdc | ? | ? | meaning unknown | [open] |
| +0xec | ? | ? | meaning unknown | [open] |
| +0xf8 | ? | ? | meaning unknown | [open] |
| +0xfc | ? | ? | meaning unknown | [open] |
| +0x108 | ? | ? | meaning unknown | [open] |
| +0x10c | ? | ? | meaning unknown | [open] |
| +0x118 | ? | ? | meaning unknown | [open] |
| +0x11c | ? | ? | meaning unknown | [open] |
| +0x128 | ? | ? | meaning unknown | [open] |
| +0x12c | ? | ? | meaning unknown | [open] |
| +0x138 | ? | ? | meaning unknown | [open] |
| +0x13c | ? | ? | meaning unknown | [open] |
| +0x148 | ? | ? | meaning unknown | [open] |
| +0x14c | ? | ? | meaning unknown | [open] |
| +0x158 | ? | ? | meaning unknown | [open] |
| +0x168 | ? | ? | meaning unknown | [open] |
| +0x178 | ? | ? | meaning unknown | [open] |
| +0x188 | ? | ? | meaning unknown | [open] |
| +0x18c | ? | ? | meaning unknown | [open] |
| +0x190 | ? | ? | meaning unknown | [open] |
| +0x198 | ? | ? | meaning unknown | [open] |
| +0x19c | ? | ? | meaning unknown | [open] |
| +0x1a0 | ? | ? | meaning unknown | [open] |
| +0x1ac | ? | ? | meaning unknown | [open] |
| +0x1bc | ? | ? | meaning unknown | [open] |
| +0x1cc | ? | ? | meaning unknown | [open] |
| +0x1d4 | ? | ? | meaning unknown | [open] |
| +0x1dc | ? | ? | meaning unknown | [open] |
| +0x1e4 | ? | ? | meaning unknown | [open] |
| +0x1e8 | ? | ? | meaning unknown | [open] |
| +0x1ec | ? | ? | meaning unknown | [open] |
| +0x1f0 | ? | ? | meaning unknown | [open] |
| +0x1f4 | ? | ? | meaning unknown | [open] |
| +0x1fc | ? | ? | meaning unknown | [open] |
| +0x200 | ? | ? | meaning unknown | [open] |
| +0x202 | ? | ? | meaning unknown | [open] |
| +0x208 | ? | ? | meaning unknown | [open] |
| +0x20c | ? | ? | meaning unknown | [open] |
| +0x210 | ? | ? | meaning unknown | [open] |
| +0x218 | ? | ? | meaning unknown | [open] |
| +0x21c | ? | ? | meaning unknown | [open] |
| +0x220 | ? | ? | meaning unknown | [open] |
| +0x22c | ? | ? | meaning unknown | [open] |
| +0x230 | ? | ? | meaning unknown | [open] |
| +0x240 | ? | ? | meaning unknown | [open] |
| +0x250 | ? | ? | meaning unknown | [open] |
| +0x258 | ? | ? | meaning unknown | [open] |
| +0x260 | ? | ? | meaning unknown | [open] |
| +0x268 | ? | ? | meaning unknown | [open] |
| +0x270 | ? | ? | meaning unknown | [open] |
| +0x278 | ? | ? | meaning unknown | [open] |
| +0x280 | ? | ? | meaning unknown | [open] |
| +0x290 | ? | ? | meaning unknown | [open] |
| +0x2a0 | ? | ? | meaning unknown | [open] |
| +0x2b0 | ? | ? | meaning unknown | [open] |
| +0x2b8 | ? | ? | meaning unknown | [open] |
| +0x2c0 | ? | ? | meaning unknown | [open] |
| +0x2c8 | ? | ? | meaning unknown | [open] |
| +0x2d0 | ? | ? | meaning unknown | [open] |
| +0x2d8 | ? | ? | meaning unknown | [open] |
| +0x2e0 | ? | ? | meaning unknown | [open] |
| +0x300 | ? | ? | meaning unknown | [open] |
| +0x308 | ? | ? | meaning unknown | [open] |
| +0x318 | ? | ? | meaning unknown | [open] |
| +0x328 | ? | ? | meaning unknown | [open] |
| +0x330 | ? | ? | meaning unknown | [open] |
| +0x348 | ? | ? | meaning unknown | [open] |
| +0x358 | ? | ? | meaning unknown | [open] |
| +0x368 | ? | ? | meaning unknown | [open] |
| +0x378 | ? | ? | meaning unknown | [open] |
| +0x388 | ? | ? | meaning unknown | [open] |
| +0x398 | ? | ? | meaning unknown | [open] |
| +0x3a8 | ? | ? | meaning unknown | [open] |
| +0x3b8 | ? | ? | meaning unknown | [open] |
| +0x3dc | ? | ? | meaning unknown | [open] |
| +0x3ec | ? | ? | meaning unknown | [open] |
| +0x3fc | ? | ? | meaning unknown | [open] |
| +0x40c | ? | ? | meaning unknown | [open] |
| +0x41c | ? | ? | meaning unknown | [open] |
| +0x42c | ? | ? | meaning unknown | [open] |
| +0x43c | ? | ? | meaning unknown | [open] |
| +0x44c | ? | ? | meaning unknown | [open] |
| +0x48c | ? | ? | meaning unknown | [open] |
| +0x490 | ? | ? | meaning unknown | [open] |
| +0x4a0 | ? | ? | meaning unknown | [open] |
| +0x4e4 | ? | ? | meaning unknown | [open] |
| +0x4e8 | ? | ? | meaning unknown | [open] |
| +0x4f0 | ? | ? | meaning unknown | [open] |
| +0x500 | ? | ? | meaning unknown | [open] |
| +0x508 | ? | ? | meaning unknown | [open] |
| +0x510 | ? | ? | meaning unknown | [open] |
| +0x518 | ? | ? | meaning unknown | [open] |
| +0x550 | ? | ? | meaning unknown | [open] |
| +0x560 | ? | ? | meaning unknown | [open] |
| +0x568 | ? | ? | meaning unknown | [open] |
| +0x570 | ? | ? | meaning unknown | [open] |
| +0x590 | ? | ? | meaning unknown | [open] |
| +0x598 | ? | ? | meaning unknown | [open] |
| +0x5a8 | ? | ? | meaning unknown | [open] |
| +0x5b0 | ? | ? | meaning unknown | [open] |
| +0x5b8 | ? | ? | meaning unknown | [open] |
| +0x5c0 | ? | ? | meaning unknown | [open] |
| +0x5c8 | ? | ? | meaning unknown | [open] |
| +0x5d0 | ? | ? | meaning unknown | [open] |
| +0x5d8 | ? | ? | meaning unknown | [open] |
| +0x5e8 | ? | ? | meaning unknown | [open] |
| +0x5f8 | ? | ? | meaning unknown | [open] |
| +0x608 | ? | ? | meaning unknown | [open] |
| +0x618 | ? | ? | meaning unknown | [open] |
| +0x628 | ? | ? | meaning unknown | [open] |
| +0x638 | ? | ? | meaning unknown | [open] |
| +0x648 | ? | ? | meaning unknown | [open] |
| +0x66c | ? | ? | meaning unknown | [open] |
| +0x67c | ? | ? | meaning unknown | [open] |
| +0x68c | ? | ? | meaning unknown | [open] |
| +0x69c | ? | ? | meaning unknown | [open] |
| +0x6ac | ? | ? | meaning unknown | [open] |
| +0x6bc | ? | ? | meaning unknown | [open] |
| +0x6cc | ? | ? | meaning unknown | [open] |
| +0x6dc | ? | ? | meaning unknown | [open] |
| +0x71c | ? | ? | meaning unknown | [open] |
| +0x720 | ? | ? | meaning unknown | [open] |
| +0x730 | ? | ? | meaning unknown | [open] |
| +0x774 | ? | ? | meaning unknown | [open] |
| +0x778 | ? | ? | meaning unknown | [open] |
| +0x780 | ? | ? | meaning unknown | [open] |
| +0x790 | ? | ? | meaning unknown | [open] |
| +0x798 | ? | ? | meaning unknown | [open] |
| +0x7a0 | ? | ? | meaning unknown | [open] |
| +0x7b0 | ? | ? | meaning unknown | [open] |
| +0x7b8 | ? | ? | meaning unknown | [open] |
| +0x7c8 | ? | ? | meaning unknown | [open] |
| +0x7d0 | ? | ? | meaning unknown | [open] |
| +0x7e0 | ? | ? | meaning unknown | [open] |
| +0x7e8 | ? | ? | meaning unknown | [open] |
| +0x818 | ? | ? | meaning unknown | [open] |
| +0x820 | ? | ? | meaning unknown | [open] |
| +0x828 | ? | ? | meaning unknown | [open] |
| +0x830 | ? | ? | meaning unknown | [open] |
| +0x838 | ? | ? | meaning unknown | [open] |
| +0x840 | ? | ? | meaning unknown | [open] |
| +0x848 | ? | ? | meaning unknown | [open] |
| +0x850 | ? | ? | meaning unknown | [open] |
| +0x878 | ? | ? | meaning unknown | [open] |
| +0x880 | ? | ? | meaning unknown | [open] |
| +0x888 | ? | ? | meaning unknown | [open] |
| +0x890 | ? | ? | meaning unknown | [open] |
| +0x898 | ? | ? | meaning unknown | [open] |
| +0x8a8 | ? | ? | meaning unknown | [open] |
| +0x8b0 | ? | ? | meaning unknown | [open] |
| +0x8b8 | ? | ? | meaning unknown | [open] |
| +0x8c0 | ? | ? | meaning unknown | [open] |
| +0x8c8 | ? | ? | meaning unknown | [open] |
| +0x8d0 | ? | ? | meaning unknown | [open] |
| +0x8d8 | ? | ? | meaning unknown | [open] |
| +0x8e0 | ? | ? | meaning unknown | [open] |
| +0x8e8 | ? | ? | meaning unknown | [open] |
| +0x8f0 | ? | ? | meaning unknown | [open] |
| +0x900 | ? | ? | meaning unknown | [open] |
| +0x908 | ? | ? | meaning unknown | [open] |
| +0x910 | ? | ? | meaning unknown | [open] |
| +0x918 | ? | ? | meaning unknown | [open] |
| +0x920 | ? | ? | meaning unknown | [open] |
| +0x928 | ? | ? | meaning unknown | [open] |
| +0x930 | ? | ? | meaning unknown | [open] |
| +0x938 | ? | ? | meaning unknown | [open] |
| +0x948 | ? | ? | meaning unknown | [open] |
| +0x950 | ? | ? | meaning unknown | [open] |
| +0x958 | ? | ? | meaning unknown | [open] |
| +0x960 | ? | ? | meaning unknown | [open] |
| +0x968 | ? | ? | meaning unknown | [open] |
| +0x970 | ? | ? | meaning unknown | [open] |
| +0x980 | ? | ? | meaning unknown | [open] |
| +0xa00 | ? | ? | meaning unknown | [open] |
| +0xa08 | ? | ? | meaning unknown | [open] |
| +0xa10 | ? | ? | meaning unknown | [open] |
| +0xa78 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xbbb4b95 (sub_79560) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x79560` [[V]]
- 0xbbb4c10 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbbb4c3b (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbbb4c86 (sub_5697650) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x5697650` [[V]]
- 0xbbb4cd9 (sub_76a8a0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x76A8A0` [[V]]
- 0xbbb4d0f (sub_655cea0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x655CEA0` [[V]]
- 0xbbb4e0d (sub_a78940) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xA78940` [[V]]
- 0xbbb4e39 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbbb4e4f (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbbb4e90 (sub_eec6de0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEEC6DE0` [[V]]
- 0xbbb50cd (sub_9d6d0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9D6D0` [[V]]
- 0xbbb50f4 (sub_eec6de0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEEC6DE0` [[V]]
- 0xbbb51ab (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbbb51d7 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbbb5208 (sub_eec6ec0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEEC6EC0` [[V]]
- 0xbbb526b (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xbbb5572 (sub_76a8a0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x76A8A0` [[V]]
- 0xbbb592e (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbbb595b (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbbb59ed (sub_568b0d0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x568B0D0` [[V]]
- 0xbbb5a33 (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xbbb5a75 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbbb5ac6 (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xbbb5b04 (sub_655cea0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x655CEA0` [[V]]
- 0xbbb5b4a (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xbbb5ba3 (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xbbb5be8 (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xbbb5c0d (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbbb5c5e (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xbbb5ca2 (sub_655cea0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x655CEA0` [[V]]
- 0xbbb5cee (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xbbb5d50 (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xbbb5d95 (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xbbb5ded (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]
- 0xbbb5dfb (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]
- 0xbbb5e50 (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xbbb5e85 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbbb5eb2 (sub_78ed0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x78ED0` [[V]]
- 0xbbb5eca (indirect via 0xF9A8C78) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF9A8C78]` [[V]]
- 0xbbb5ed1 (sub_75720) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x75720` [[V]]
- 0xbbb5ed7 (sub_75b60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x75B60` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_bbb4ab0(sub_bbb4ab0_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xbbb4ab0), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xbbb4b95  call 0x79560
0xbbb4c10  call qword ptr [0xF99FFA0]
0xbbb4c3b  call qword ptr [0xF99FFA0]
0xbbb4c86  call 0x5697650
0xbbb4cd9  call 0x76A8A0
0xbbb4d0f  call 0x655CEA0
0xbbb4e0d  call 0xA78940
0xbbb4e39  call qword ptr [0xF99FFA0]
0xbbb4e4f  call qword ptr [0xF99FFA0]
0xbbb4e90  call 0xEEC6DE0
0xbbb50cd  call 0x9D6D0
0xbbb50f4  call 0xEEC6DE0
0xbbb51ab  call qword ptr [0xF99FFA0]
0xbbb51d7  call qword ptr [0xF99FFA0]
0xbbb5208  call 0xEEC6EC0
0xbbb526b  call 0xE935700
0xbbb5572  call 0x76A8A0
0xbbb592e  call qword ptr [0xF99FFA0]
0xbbb595b  call qword ptr [0xF99FFA0]
0xbbb59ed  call 0x568B0D0
0xbbb5a33  call 0xE935700
0xbbb5a75  call qword ptr [0xF99FFA0]
0xbbb5ac6  call 0xE935700
0xbbb5b04  call 0x655CEA0
0xbbb5b4a  call 0xE935700
0xbbb5ba3  call 0xE935700
0xbbb5be8  call 0xE935700
0xbbb5c0d  call qword ptr [0xF99FFA0]
0xbbb5c5e  call 0xE935700
0xbbb5ca2  call 0x655CEA0
0xbbb5cee  call 0xE935700
0xbbb5d50  call 0xE935700
0xbbb5d95  call 0xE935700
0xbbb5ded  call 0x9BC830
0xbbb5dfb  call 0x9BC830
0xbbb5e50  call 0xE935700
0xbbb5e85  call qword ptr [0xF99FFA0]
0xbbb5eb2  call 0x78ED0
0xbbb5eca  call qword ptr [0xF9A8C78]
0xbbb5ed1  call 0x75720
0xbbb5ed7  call 0x75B60

## Reversed source (complete)
- Lifted source: `src/client/features/render/native/helpers/sub_bbb4ab0.cpp`
- Header & `static_assert` layout checks (`offsetof` / `sizeof`): `src/client/features/render/native/helpers/sub_bbb4ab0.h`
- D-rank: D0 (root function; 14 direct callees, 3 in lift set: `sub_568b0d0`, `sub_5697650`, `sub_a78940`).
- Signature (x64 Microsoft ABI): `uintptr_t sub_bbb4ab0(void* self, void* arg2, std::uintptr_t arg3, void* arg4, void* arg5, void* arg6)`
