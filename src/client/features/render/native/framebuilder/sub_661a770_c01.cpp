// LIFT 0x661a770 size 0x3529 1.26.62.01 BgfxFrameBuilder slot 15
// CHUNK 0x661be6c..0x661d662

#include "sub_661a770_c01.h"

#include <cstdint>
#include <cstring>

#include "client/features/render/native/Lift.h"

// Verbatim instruction quotes for liftcheck --range 0x661a770 0x661be6c 0x661d662
#if 0
0x661be6c  lea r13,[rsi+1]
0x661be70  mov rcx,[0x1233E1A8]
0x661be77  mov rax,[rcx]
0x661be7a  mov rax,[rax+8]
0x661be7e  mov rdx,r13
0x661be81  call qword ptr [0xF99FFA0]
0x661be87  nop
0x661be88  mov r15,rax
0x661be8b  test rax,rax
0x661be8e  je 0x661DB13
loc_661be94:
0x661be94  mov [rbp+0xA0],r15
0x661be9b  cmp r14,0x10
0x661be9f  mov rdx,[rbp+0x210]
0x661bea6  cmovae rdx,rdi
0x661beaa  mov [rbp+0xB0],rbx
0x661beb1  mov [rbp+0xB8],rsi
0x661beb8  mov rcx,r15
0x661bebb  mov r8,r12
0x661bebe  call 0xEEC6EC0
0x661bec3  mov rax,0x657265646E65722F
0x661becd  mov [r15+r12],rax
0x661bed1  mov word ptr [r15+r12+8],0x2F72
0x661bed9  mov byte ptr [r15+r12+0xA],0
0x661bedf  mov qword ptr [rbp+0x1C8],0x1C
0x661beea  mov dword ptr [rbp+0x1D0],1
0x661bef4  mov dword ptr [rbp+0x1D4],1
0x661befe  mov qword ptr [rbp+0x1E0],0
0x661bf09  mov qword ptr [rbp+0x1F0],0xF
0x661bf14  mov dword ptr [rbp+0x1F8],0
0x661bf1e  mov byte ptr [rbp+0x1FD],0
0x661bf25  mov rax,0x10000000100
0x661bf2f  mov [rbp+0x1C0],rax
0x661bf36  mov qword ptr [rbp+0x1E8],8
0x661bf41  mov rax,0x54554C2046445242
0x661bf4b  mov [rbp+0x1D8],rax
0x661bf52  mov qword ptr [rbp+0x178],0
0x661bf5d  mov qword ptr [rbp+0x180],0xC
0x661bf68  mov qword ptr [rbp+0x188],0xF
0x661bf73  mov rax,0x74756C5F66647262
0x661bf7d  mov [rbp+0x170],rax
0x661bf84  mov dword ptr [rbp+0x178],0x676E702E
0x661bf8e  movaps [rbp+0x230],xmm6
0x661bf95  movaps [rbp+0x220],xmm6
0x661bf9c  mov rcx,[0x1233E1A8]
0x661bfa3  mov rax,[rcx]
0x661bfa6  mov rax,[rax+8]
0x661bfaa  mov edx,0x20
0x661bfaf  call qword ptr [0xF99FFA0]
0x661bfb5  nop
0x661bfb6  mov rdi,rax
0x661bfb9  test rax,rax
0x661bfbc  je 0x661DA04
loc_661bfc2:
0x661bfc2  mov [rbp+0x220],rdi
0x661bfc9  mov qword ptr [rbp+0x230],0x10
0x661bfd4  mov qword ptr [rbp+0x238],0x1F
0x661bfdf  movups xmm0,[0xF5C7015]
0x661bfe6  movups [rdi],xmm0
0x661bfe9  mov byte ptr [rdi+0x10],0
0x661bfed  mov qword ptr [rbp+0xF8],0
0x661bff8  mov rcx,[rbp+0x78]
0x661bffc  test rcx,rcx
0x661bfff  mov rsi,[rbp+0x198]
0x661c006  lea rdi,[rbp+0x170]
0x661c00d  je short 0x661C02A
0x661c00f  mov rax,[rcx]
0x661c012  mov rax,[rax]
0x661c015  lea rdx,[rbp+0xC0]
0x661c01c  call qword ptr [0xF99FFA0]
0x661c022  nop
0x661c023  mov [rbp+0xF8],rax
loc_661c02a:
0x661c02a  lea rax,[rbp+0x1C0]
0x661c031  mov [rsp+0x30],rax
0x661c036  mov [rsp+0x28],rdi
0x661c03b  lea rax,[rbp+0x220]
0x661c042  mov [rsp+0x20],rax
0x661c047  mov dword ptr [rsp+0x38],4
0x661c04f  lea rdx,[rbp+0x250]
0x661c056  lea r8,[rbp+0xA0]
0x661c05d  lea r9,[rbp+0xC0]
0x661c064  mov rcx,rsi
0x661c067  call 0x668A140
0x661c06c  nop
0x661c06d  mov rax,[rbp+0x238]
0x661c074  cmp rax,0x10
0x661c078  jb short 0x661C0B2
0x661c07a  mov rcx,[rbp+0x220]
0x661c081  lea rdx,[rax+1]
0x661c085  cmp rdx,0x1000
0x661c08c  jb short 0x661C0AD
0x661c08e  mov r8,[rcx-8]
0x661c092  add rcx,0xFFFFFFFFFFFFFFF8
0x661c096  sub rcx,r8
0x661c099  cmp rcx,0x20
0x661c09d  jae 0x661DB44
0x661c0a3  add rax,0x28
0x661c0a7  mov rdx,rax
0x661c0aa  mov rcx,r8
loc_661c0ad:
0x661c0ad  call 0xE935700
loc_661c0b2:
0x661c0b2  mov rax,[rbp+0x188]
0x661c0b9  cmp rax,0x10
0x661c0bd  jb short 0x661C0F7
0x661c0bf  mov rcx,[rbp+0x170]
0x661c0c6  lea rdx,[rax+1]
0x661c0ca  cmp rdx,0x1000
0x661c0d1  jb short 0x661C0F2
0x661c0d3  mov r8,[rcx-8]
0x661c0d7  add rcx,0xFFFFFFFFFFFFFFF8
0x661c0db  sub rcx,r8
0x661c0de  cmp rcx,0x20
0x661c0e2  jae 0x661DB44
0x661c0e8  add rax,0x28
0x661c0ec  mov rdx,rax
0x661c0ef  mov rcx,r8
loc_661c0f2:
0x661c0f2  call 0xE935700
loc_661c0f7:
0x661c0f7  cmp byte ptr [rbp+0x260],1
0x661c0fe  jne short 0x661C174
0x661c100  mov rax,[rsi+0x298]
0x661c107  mov rcx,[rbp+0x250]
0x661c10e  test rcx,rcx
0x661c111  je short 0x661C117
0x661c113  movzx ecx,word ptr [rcx+0x10]
loc_661c117:
0x661c117  mov rcx,[rbp+0x258]
0x661c11e  test rcx,rcx
0x661c121  je short 0x661C130
0x661c123  lock inc dword ptr [rcx+8]
0x661c127  mov rcx,[rbp+0x258]
0x661c12e  jmp short 0x661C132
loc_661c130:
0x661c130  xor ecx,ecx
loc_661c132:
0x661c132  mov rdx,[rbp+0x250]
0x661c139  mov [rax],rdx
0x661c13c  mov rdi,[rax+8]
0x661c140  mov [rax+8],rcx
0x661c144  test rdi,rdi
0x661c147  je short 0x661C174
0x661c149  lock dec dword ptr [rdi+8]
0x661c14d  jne short 0x661C174
0x661c14f  mov rax,[rdi]
0x661c152  mov rax,[rax]
0x661c155  mov rcx,rdi
0x661c158  call qword ptr [0xF99FFA0]
0x661c15e  lock dec dword ptr [rdi+0xC]
0x661c162  jne short 0x661C174
0x661c164  mov rax,[rdi]
0x661c167  mov rax,[rax+8]
0x661c16b  mov rcx,rdi
0x661c16e  call qword ptr [0xF99FFA0]
loc_661c174:
0x661c174  cmp byte ptr [rbp+0x260],1
0x661c17b  jne short 0x661C1B4
0x661c17d  mov rdi,[rbp+0x258]
0x661c184  test rdi,rdi
0x661c187  je short 0x661C1B4
0x661c189  lock dec dword ptr [rdi+8]
0x661c18d  jne short 0x661C1B4
0x661c18f  mov rax,[rdi]
0x661c192  mov rax,[rax]
0x661c195  mov rcx,rdi
0x661c198  call qword ptr [0xF99FFA0]
0x661c19e  lock dec dword ptr [rdi+0xC]
0x661c1a2  jne short 0x661C1B4
0x661c1a4  mov rax,[rdi]
0x661c1a7  mov rax,[rax+8]
0x661c1ab  mov rcx,rdi
0x661c1ae  call qword ptr [0xF99FFA0]
loc_661c1b4:
0x661c1b4  mov rax,[rbp+0x1F0]
0x661c1bb  cmp rax,0x10
0x661c1bf  jb short 0x661C1F9
0x661c1c1  mov rcx,[rbp+0x1D8]
0x661c1c8  lea rdx,[rax+1]
0x661c1cc  cmp rdx,0x1000
0x661c1d3  jb short 0x661C1F4
0x661c1d5  mov r8,[rcx-8]
0x661c1d9  add rcx,0xFFFFFFFFFFFFFFF8
0x661c1dd  sub rcx,r8
0x661c1e0  cmp rcx,0x20
0x661c1e4  jae 0x661DB44
0x661c1ea  add rax,0x28
0x661c1ee  mov rdx,rax
0x661c1f1  mov rcx,r8
loc_661c1f4:
0x661c1f4  call 0xE935700
loc_661c1f9:
0x661c1f9  mov r12,[rsi+0x298]
0x661c200  mov rsi,[r12+0x10]
0x661c205  test rsi,rsi
0x661c208  je short 0x661C247
0x661c20a  mov eax,[0x129CFEAC]
0x661c210  mov ecx,[0x128767C8]
0x661c216  mov rdx,gs:[0x58]
0x661c21f  mov rcx,[rdx+rcx*8]
0x661c223  cmp eax,[rcx+4]
0x661c229  jg 0x661DC14
loc_661c22f:
0x661c22f  mov rax,[rbp+0x198]
0x661c236  mov r12,[rax+0x298]
0x661c23d  cmp byte ptr [rsi+0x10],0
0x661c241  jne 0x661C394
loc_661c247:
0x661c247  xorps xmm0,xmm0
0x661c24a  movaps [rbp+0x140],xmm0
0x661c251  movaps [rbp+0x130],xmm0
0x661c258  mov rcx,[0x1233E1A8]
0x661c25f  mov rax,[rcx]
0x661c262  mov rax,[rax+8]
0x661c266  mov edx,0x20
0x661c26b  call qword ptr [0xF99FFA0]
0x661c271  nop
0x661c272  mov rdi,rax
0x661c275  test rax,rax
0x661c278  je 0x661DA14
loc_661c27e:
0x661c27e  mov [rbp+0x130],rdi
0x661c285  mov qword ptr [rbp+0x140],0x18
0x661c290  mov qword ptr [rbp+0x148],0x1F
0x661c29b  movups xmm0,[0xF56EB5C]
0x661c2a2  movups [rdi],xmm0
0x661c2a5  mov rax,0x726566667562206C
0x661c2af  mov [rdi+0x10],rax
0x661c2b3  mov byte ptr [rdi+0x18],0
0x661c2b7  lea r14,[0x128C4FD0]
0x661c2be  mov rcx,r14
0x661c2c1  call 0xE943178
0x661c2c6  lock inc qword ptr [0x128C5030]
0x661c2ce  mov rcx,r14
0x661c2d1  call 0xE94319C
0x661c2d6  mov rsi,[0x128C5038]
0x661c2dd  test rsi,rsi
0x661c2e0  je short 0x661C30E
0x661c2e2  cmp byte ptr [rsi],1
0x661c2e5  jne short 0x661C30E
0x661c2e7  mov rax,[0x128C5040]
0x661c2ee  test rax,rax
0x661c2f1  je 0x661C5D4
0x661c2f7  lock inc dword ptr [rax+8]
0x661c2fb  mov rsi,[0x128C5038]
0x661c302  mov rdi,[0x128C5040]
0x661c309  jmp 0x661C5D6
loc_661c30e:
0x661c30e  mov qword ptr [rbp+0x170],0
0x661c319  mov byte ptr [rbp+0x178],0
0x661c320  lea rcx,[0x128C4FD0]
0x661c327  call 0x3B2020
0x661c32c  mov rsi,[rbp+0x198]
loc_661c333:
0x661c333  cmp byte ptr [rbp+0x178],1
0x661c33a  jne short 0x661C348
0x661c33c  mov rcx,[rbp+0x170]
0x661c343  call 0x3B2020
loc_661c348:
0x661c348  mov rax,[rbp+0x148]
0x661c34f  cmp rax,0x10
0x661c353  jb short 0x661C38D
0x661c355  mov rcx,[rbp+0x130]
0x661c35c  lea rdx,[rax+1]
0x661c360  cmp rdx,0x1000
0x661c367  jb short 0x661C388
0x661c369  mov r8,[rcx-8]
0x661c36d  add rcx,0xFFFFFFFFFFFFFFF8
0x661c371  sub rcx,r8
0x661c374  cmp rcx,0x20
0x661c378  jae 0x661DB44
0x661c37e  add rax,0x28
0x661c382  mov rdx,rax
0x661c385  mov rcx,r8
loc_661c388:
0x661c388  call 0xE935700
loc_661c38d:
0x661c38d  mov r12,[rsi+0x298]
loc_661c394:
0x661c394  mov rsi,[r12+0x38]
0x661c399  test rsi,rsi
0x661c39c  je short 0x661C3DB
0x661c39e  mov eax,[0x129CFEAC]
0x661c3a4  mov ecx,[0x128767C8]
0x661c3aa  mov rdx,gs:[0x58]
0x661c3b3  mov rcx,[rdx+rcx*8]
0x661c3b7  cmp eax,[rcx+4]
0x661c3bd  jg 0x661DC4A
loc_661c3c3:
0x661c3c3  cmp byte ptr [rsi+0x10],0
0x661c3c7  mov rsi,[rbp+0x198]
0x661c3ce  jne 0x661C51E
0x661c3d4  mov r12,[rsi+0x298]
loc_661c3db:
0x661c3db  xorps xmm0,xmm0
0x661c3de  movaps [rbp+0x140],xmm0
0x661c3e5  movaps [rbp+0x130],xmm0
0x661c3ec  mov rcx,[0x1233E1A8]
0x661c3f3  mov rax,[rcx]
0x661c3f6  mov rax,[rax+8]
0x661c3fa  mov edx,0x20
0x661c3ff  call qword ptr [0xF99FFA0]
0x661c405  nop
0x661c406  mov rdi,rax
0x661c409  test rax,rax
0x661c40c  je 0x661DA24
loc_661c412:
0x661c412  mov [rbp+0x130],rdi
0x661c419  mov qword ptr [rbp+0x140],0x1D
0x661c424  mov qword ptr [rbp+0x148],0x1F
0x661c42f  movups xmm0,[0xF57DCC3]
0x661c436  movups [rdi+0xD],xmm0
0x661c43a  movups xmm0,[0xF57DCB6]
0x661c441  movups [rdi],xmm0
0x661c444  mov byte ptr [rdi+0x1D],0
0x661c448  lea r14,[0x128C4FD0]
0x661c44f  mov rcx,r14
0x661c452  call 0xE943178
0x661c457  lock inc qword ptr [0x128C5030]
0x661c45f  mov rcx,r14
0x661c462  call 0xE94319C
0x661c467  mov rsi,[0x128C5038]
0x661c46e  test rsi,rsi
0x661c471  je short 0x661C49F
0x661c473  cmp byte ptr [rsi],1
0x661c476  jne short 0x661C49F
0x661c478  mov rax,[0x128C5040]
0x661c47f  test rax,rax
0x661c482  je 0x661C6A2
0x661c488  lock inc dword ptr [rax+8]
0x661c48c  mov rsi,[0x128C5038]
0x661c493  mov rdi,[0x128C5040]
0x661c49a  jmp 0x661C6A4
loc_661c49f:
0x661c49f  mov qword ptr [rbp+0x170],0
0x661c4aa  mov byte ptr [rbp+0x178],0
0x661c4b1  lea rcx,[0x128C4FD0]
0x661c4b8  call 0x3B2020
0x661c4bd  mov rsi,[rbp+0x198]
loc_661c4c4:
0x661c4c4  cmp byte ptr [rbp+0x178],1
0x661c4cb  jne short 0x661C4D9
0x661c4cd  mov rcx,[rbp+0x170]
0x661c4d4  call 0x3B2020
loc_661c4d9:
0x661c4d9  mov rax,[rbp+0x148]
0x661c4e0  cmp rax,0x10
0x661c4e4  jb short 0x661C51E
0x661c4e6  mov rcx,[rbp+0x130]
0x661c4ed  lea rdx,[rax+1]
0x661c4f1  cmp rdx,0x1000
0x661c4f8  jb short 0x661C519
0x661c4fa  mov r8,[rcx-8]
0x661c4fe  add rcx,0xFFFFFFFFFFFFFFF8
0x661c502  sub rcx,r8
0x661c505  cmp rcx,0x20
0x661c509  jae 0x661DB44
0x661c50f  add rax,0x28
0x661c513  mov rdx,rax
0x661c516  mov rcx,r8
loc_661c519:
0x661c519  call 0xE935700
loc_661c51e:
0x661c51e  lea rax,[0xF5573D6]
0x661c525  mov [rbp+0x1C0],rax
0x661c52c  mov qword ptr [rbp+0x1C8],0x1E
0x661c537  add rsi,0x3F0
0x661c53e  lea rdx,[rbp+0x1C0]
0x661c545  mov rcx,rsi
0x661c548  call 0x6622610
0x661c54d  nop
0x661c54e  mov rax,[rbp+0xB8]
0x661c555  cmp rax,0x10
0x661c559  jb short 0x661C593
0x661c55b  mov rcx,[rbp+0xA0]
0x661c562  lea rdx,[rax+1]
0x661c566  cmp rdx,0x1000
0x661c56d  jb short 0x661C58E
0x661c56f  mov r8,[rcx-8]
0x661c573  add rcx,0xFFFFFFFFFFFFFFF8
0x661c577  sub rcx,r8
0x661c57a  cmp rcx,0x20
0x661c57e  jae 0x661DB44
0x661c584  add rax,0x28
0x661c588  mov rdx,rax
0x661c58b  mov rcx,r8
loc_661c58e:
0x661c58e  call 0xE935700
loc_661c593:
0x661c593  mov rax,[rbp+0x78]
0x661c597  test rax,rax
0x661c59a  je short 0x661C5B9
0x661c59c  lea rcx,[rbp+0x40]
0x661c5a0  cmp rax,rcx
0x661c5a3  setne dl
0x661c5a6  mov rcx,[rax]
0x661c5a9  mov r8,[rcx+0x20]
0x661c5ad  mov rcx,rax
0x661c5b0  mov rax,r8
0x661c5b3  call qword ptr [0xF99FFA0]
loc_661c5b9:
0x661c5b9  movaps xmm6,[rbp+0x280]
0x661c5c0  add rsp,0x318
0x661c5c7  pop rbx
0x661c5c8  pop rdi
0x661c5c9  pop rsi
0x661c5ca  pop r12
0x661c5cc  pop r13
0x661c5ce  pop r14
0x661c5d0  pop r15
0x661c5d2  pop rbp
0x661c5d3  ret
loc_661c5d4:
0x661c5d4  xor edi,edi
loc_661c5d6:
0x661c5d6  mov rbx,[0x128C5048]
0x661c5dd  mov [rbp+0x170],r14
0x661c5e4  mov byte ptr [rbp+0x178],1
0x661c5eb  mov [rbp+0x180],rsi
0x661c5f2  mov [rbp+0x188],rdi
0x661c5f9  mov [rbp+0x190],rbx
0x661c600  test rsi,rsi
0x661c603  je 0x661D68D
0x661c609  cmp byte ptr [rsi],1
0x661c60c  jne 0x661D68D
0x661c612  mov rax,[rbx]
0x661c615  mov rax,[rax+8]
0x661c619  mov rcx,rbx
0x661c61c  call qword ptr [0xF99FFA0]
0x661c622  nop
0x661c623  test al,al
0x661c625  je 0x661D68D
0x661c62b  mov dword ptr [r12+0x30],2
0x661c634  cmp byte ptr [rsi],0
0x661c637  jne short 0x661C644
0x661c639  mov dword ptr [0],0xDEADC0DE
loc_661c644:
0x661c644  mov rax,[rbx]
0x661c647  mov rax,[rax+0x1D8]
0x661c64e  mov rcx,rbx
0x661c651  call qword ptr [0xF99FFA0]
0x661c657  nop
0x661c658  mov rdi,rax
0x661c65b  mov eax,[r12+0x30]
0x661c660  mov [rbp+0x220],eax
0x661c666  xorps xmm0,xmm0
0x661c669  movups [rbp+0x224],xmm0
0x661c670  movups [rbp+0x234],xmm0
0x661c677  mov dword ptr [rbp+0x244],0
0x661c681  mov rbx,[rbp+0x140]
0x661c688  cmp qword ptr [rbp+0x148],0x10
0x661c690  jb 0x661C770
0x661c696  mov r14,[rbp+0x130]
0x661c69d  jmp 0x661C777
loc_661C6A2:
0x661C6A2  xor edi,edi
loc_661C6A4:
0x661C6A4  mov rbx,[0x128C5048]
0x661C6AB  mov [rbp+0x170],r14
0x661C6B2  mov byte ptr [rbp+0x178],1
0x661C6B9  mov [rbp+0x180],rsi
0x661C6C0  mov [rbp+0x188],rdi
0x661C6C7  mov [rbp+0x190],rbx
0x661C6CE  test rsi,rsi
0x661C6D1  je 0x661D8E1
0x661C6D7  cmp byte ptr [rsi],1
0x661C6DA  jne 0x661D8E1
0x661C6E0  mov rax,[rbx]
0x661C6E3  mov rax,[rax+8]
0x661C6E7  mov rcx,rbx
0x661C6EA  call qword ptr [0xF99FFA0]
0x661C6F0  nop
0x661C6F1  test al,al
0x661C6F3  je 0x661D8E1
0x661C6F9  mov dword ptr [r12+0x58],2
0x661C702  cmp byte ptr [rsi],0
0x661C705  jne short 0x661C712
0x661C707  mov dword ptr [0],0xDEADC0DE
loc_661C712:
0x661C712  mov rax,[rbx]
0x661C715  mov rax,[rax+0x1D8]
0x661C71C  mov rcx,rbx
0x661C71F  call qword ptr [0xF99FFA0]
0x661C725  nop
0x661C726  mov rdi,rax
0x661C729  mov eax,[r12+0x58]
0x661C72E  mov [rbp+0x220],eax
0x661C734  xorps xmm0,xmm0
0x661C737  movups [rbp+0x224],xmm0
0x661C73E  movups [rbp+0x234],xmm0
0x661C745  mov dword ptr [rbp+0x244],0
0x661C74F  mov rbx,[rbp+0x140]
0x661C756  cmp qword ptr [rbp+0x148],0x10
0x661C75E  jb 0x661C7EA
0x661C764  mov r14,[rbp+0x130]
0x661C76B  jmp 0x661C7F1
loc_661C770:
0x661C770  lea r14,[rbp+0x130]
loc_661C777:
0x661C777  test rbx,rbx
0x661C77A  js 0x661DC80
0x661C780  lea r15,[rbp+0x228]
0x661C787  cmp rbx,0xF
0x661C78B  ja short 0x661C7AC
0x661C78D  mov [rbp+0x238],rbx
0x661C794  mov qword ptr [rbp+0x240],0xF
0x661C79F  movups xmm0,[r14]
0x661C7A3  movups [r15],xmm0
0x661C7A7  jmp 0x661C894
loc_661C7AC:
0x661C7AC  mov rax,rbx
0x661C7AF  or rax,0xF
0x661C7B3  cmp rax,0x17
0x661C7B7  mov esi,0x16
0x661C7BC  cmovae rsi,rax
0x661C7C0  cmp rax,0xFFF
0x661C7C6  jb 0x661C864
0x661C7CC  lea rcx,[rsi+0x28]
0x661C7D0  call 0x392920
0x661C7D5  nop
0x661C7D6  mov rcx,rax
0x661C7D9  add rax,0x27
0x661C7DD  and rax,0xFFFFFFFFFFFFFFE0
0x661C7E1  mov [rax-8],rcx
0x661C7E5  jmp 0x661C86E
loc_661C7EA:
0x661C7EA  lea r14,[rbp+0x130]
loc_661C7F1:
0x661C7F1  test rbx,rbx
0x661C7F4  js 0x661DC86
0x661C7FA  lea r15,[rbp+0x228]
0x661C801  cmp rbx,0xF
0x661C805  ja short 0x661C826
0x661C807  mov [rbp+0x238],rbx
0x661C80E  mov qword ptr [rbp+0x240],0xF
0x661C819  movups xmm0,[r14]
0x661C81D  movups [r15],xmm0
0x661C821  jmp 0x661CBAB
loc_661C826:
0x661C826  mov rax,rbx
0x661C829  or rax,0xF
0x661C82D  cmp rax,0x17
0x661C831  mov esi,0x16
0x661C836  cmovae rsi,rax
0x661C83A  cmp rax,0xFFF
0x661C840  jb 0x661CB7B
0x661C846  lea rcx,[rsi+0x28]
0x661C84A  call 0x392920
0x661C84F  nop
0x661C850  mov rcx,rax
0x661C853  add rax,0x27
0x661C857  and rax,0xFFFFFFFFFFFFFFE0
0x661C85B  mov [rax-8],rcx
0x661C85F  jmp 0x661CB85
loc_661C864:
0x661C864  lea rcx,[rsi+1]
0x661C868  call 0x392920
0x661C86D  nop
loc_661C86E:
0x661C86E  mov [rbp+0x228],rax
0x661C875  mov [rbp+0x238],rbx
0x661C87C  mov [rbp+0x240],rsi
0x661C883  inc rbx
0x661C886  mov rcx,rax
0x661C889  mov rdx,r14
0x661C88C  mov r8,rbx
0x661C88F  call 0xEEC6EC0
loc_661C894:
0x661C894  cmp byte ptr [rdi+0x240],0
0x661C89B  je 0x661C955
0x661C8A1  mov qword ptr [rbp+0x1C8],0
0x661C8AC  mov rcx,[0x1233E1A8]
0x661C8B3  mov rax,[rcx]
0x661C8B6  mov rax,[rax+8]
0x661C8BA  mov edx,0x20
0x661C8BF  call qword ptr [0xF99FFA0]
0x661C8C5  nop
0x661C8C6  mov rdi,rax
0x661C8C9  test rax,rax
0x661C8CC  je 0x661DB24
loc_661C8D2:
0x661C8D2  mov [rbp+0x1C0],rdi
0x661C8D9  mov qword ptr [rbp+0x1D0],0x13
0x661C8E4  mov qword ptr [rbp+0x1D8],0x1F
0x661C8EF  mov eax,[0xF58B3C5]
0x661C8F5  mov [rdi+0xF],eax
0x661C8F8  movups xmm0,[0xF58B3B6]
0x661C8FF  movups [rdi],xmm0
0x661C902  mov byte ptr [rdi+0x13],0
0x661C906  lea rcx,[0x12591968]
0x661C90D  lea rdx,[0x1287EBE0]
0x661C914  call 0xEEC6E70
0x661C919  mov rdi,rax
0x661C91C  xorps xmm0,xmm0
0x661C91F  movaps [rbp+0x150],xmm0
0x661C926  mov rcx,rax
0x661C929  call 0xEEC7570
0x661C92E  test rax,rax
0x661C931  js 0x661DC8C
0x661C937  mov rbx,rax
0x661C93A  cmp rax,0x10
0x661C93E  jae 0x661CB1E
0x661C944  lea r14,[rbp+0x150]
0x661C94B  mov esi,0xF
0x661C950  jmp 0x661CEB3
loc_661C955:
0x661C955  xorps xmm0,xmm0
0x661C958  movaps [rbp+0x250],xmm0
0x661C95F  mov rcx,[0x1233E1A8]
0x661C966  mov rax,[rcx]
0x661C969  mov rax,[rax+8]
0x661C96D  mov edx,0x30
0x661C972  call qword ptr [0xF99FFA0]
0x661C978  nop
0x661C979  mov rsi,rax
0x661C97C  test rax,rax
0x661C97F  je 0x661DB5E
loc_661C985:
0x661C985  mov rax,0x100000001
0x661C98F  mov [rsi+8],rax
0x661C993  lea rax,[0xF276AC0]
0x661C99A  mov [rsi],rax
0x661C99D  mov rax,rsi
0x661C9A0  add rax,0x10
0x661C9A4  mov [rbp+0x218],rax
0x661C9AB  xorps xmm0,xmm0
0x661C9AE  movups [rsi+0x10],xmm0
0x661C9B2  mov [rbp+0x210],rsi
0x661C9B9  mov byte ptr [rsi+0x20],0
0x661C9BD  mov rcx,[0x1233E1A8]
0x661C9C4  mov rax,[rcx]
0x661C9C7  mov rax,[rax+8]
0x661C9CB  mov edx,0xC
0x661C9D0  call qword ptr [0xF99FFA0]
0x661C9D6  nop
0x661C9D7  mov rbx,rax
0x661C9DA  test rax,rax
0x661C9DD  je 0x661DB6E
loc_661C9E3:
0x661C9E3  mov qword ptr [rbx],0xFFFF
0x661C9EA  mov dword ptr [rbx+8],0
0x661C9F1  mov rax,[rbp+0x210]
0x661C9F8  mov [rax+0x28],rbx
0x661C9FC  mov rcx,[rbp+0x218]
0x661CA03  mov [rbp+0x250],rcx
0x661CA0A  mov rbx,[rbp+0x258]
0x661CA11  mov [rbp+0x258],rax
0x661CA18  test rbx,rbx
0x661CA1B  je short 0x661CA48
0x661CA1D  lock dec dword ptr [rbx+8]
0x661CA21  jne short 0x661CA48
0x661CA23  mov rax,[rbx]
0x661CA26  mov rax,[rax]
0x661CA29  mov rcx,rbx
0x661CA2C  call qword ptr [0xF99FFA0]
0x661CA32  lock dec dword ptr [rbx+0xC]
0x661CA36  jne short 0x661CA48
0x661CA38  mov rax,[rbx]
0x661CA3B  mov rax,[rax+8]
0x661CA3F  mov rcx,rbx
0x661CA42  call qword ptr [0xF99FFA0]
loc_661CA48:
0x661CA48  mov rcx,[0x1233E1A8]
0x661CA4F  mov rax,[rcx]
0x661CA52  mov rax,[rax+8]
0x661CA56  mov edx,0xA8
0x661CA5B  call qword ptr [0xF99FFA0]
0x661CA61  nop
0x661CA62  mov rbx,rax
0x661CA65  test rax,rax
0x661CA68  je 0x661DB8E
loc_661CA6E:
0x661CA6E  mov rsi,rdi
0x661CA71  add rsi,0x228
0x661CA78  lea rax,[0xF2BED30]
0x661CA7F  mov [rbp+0x1C0],rax
0x661CA86  mov rcx,[rbp+0x220]
0x661CA8D  mov [rbp+0x1C8],rcx
0x661CA94  movups xmm0,[r15]
0x661CA98  movups xmm1,[r15+0x10]
0x661CA9D  movups [rbp+0x1D0],xmm0
0x661CAA4  movups [rbp+0x1E0],xmm1
0x661CAAB  mov qword ptr [rbp+0x238],0
0x661CAB6  mov qword ptr [rbp+0x240],0xF
0x661CAC1  mov byte ptr [rbp+0x228],0
0x661CAC8  mov r14,[rbp+0x258]
0x661CACF  test r14,r14
0x661CAD2  je 0x661D4B6
0x661CAD8  mov rax,[rbp+0x250]
0x661CADF  lock inc dword ptr [r14+0xC]
0x661CAE4  lea rcx,[0xF276AE0]
0x661CAEB  mov [rbx],rcx
0x661CAEE  mov [rbx+8],rax
0x661CAF2  mov [rbx+0x10],r14
0x661CAF6  lock inc dword ptr [r14+0xC]
0x661CAFB  mov rax,[rbp+0x1C0]
0x661CB02  xorps xmm0,xmm0
0x661CB05  movups [rbx+0x18],xmm0
0x661CB09  test rax,rax
0x661CB0C  je 0x661D51C
0x661CB12  mov rdx,rbx
0x661CB15  add rdx,0x18
0x661CB19  jmp 0x661D4D2
loc_661CB1E:
0x661CB1E  mov rdx,rbx
0x661CB21  or rdx,0xF
0x661CB25  cmp rdx,0x17
0x661CB29  mov esi,0x16
0x661CB2E  cmovae rsi,rdx
0x661CB32  mov rcx,[0x1233E1A8]
0x661CB39  mov rax,[rcx]
0x661CB3C  mov rax,[rax+8]
0x661CB40  cmp rdx,0xFFF
0x661CB47  jb 0x661CE92
0x661CB4D  lea r15,[rsi+0x28]
0x661CB51  mov rdx,r15
0x661CB54  call qword ptr [0xF99FFA0]
0x661CB5A  nop
0x661CB5B  mov r14,rax
0x661CB5E  test rax,rax
0x661CB61  je 0x661DBC4
loc_661CB67:
0x661CB67  mov rax,r14
0x661CB6A  add r14,0x27
0x661CB6E  and r14,0xFFFFFFFFFFFFFFE0
0x661CB72  mov [r14-8],rax
0x661CB76  jmp 0x661CEAC
loc_661CB7B:
0x661CB7B  lea rcx,[rsi+1]
0x661CB7F  call 0x392920
0x661CB84  nop
loc_661CB85:
0x661CB85  mov [rbp+0x228],rax
0x661CB8C  mov [rbp+0x238],rbx
0x661CB93  mov [rbp+0x240],rsi
0x661CB9A  inc rbx
0x661CB9D  mov rcx,rax
0x661CBA0  mov rdx,r14
0x661CBA3  mov r8,rbx
0x661CBA6  call 0xEEC6EC0
loc_661CBAB:
0x661CBAB  cmp byte ptr [rdi+0x240],0
0x661CBB2  je 0x661CC6C
0x661CBB8  mov qword ptr [rbp+0x1C8],0
0x661CBC3  mov rcx,[0x1233E1A8]
0x661CBCA  mov rax,[rcx]
0x661CBCD  mov rax,[rax+8]
0x661CBD1  mov edx,0x20
0x661CBD6  call qword ptr [0xF99FFA0]
0x661CBDC  nop
0x661CBDD  mov rdi,rax
0x661CBE0  test rax,rax
0x661CBE3  je 0x661DB34
loc_661CBE9:
0x661CBE9  mov [rbp+0x1C0],rdi
0x661CBF0  mov qword ptr [rbp+0x1D0],0x13
0x661CBFB  mov qword ptr [rbp+0x1D8],0x1F
0x661CC06  mov eax,[0xF58B3C5]
0x661CC0C  mov [rdi+0xF],eax
0x661CC0F  movups xmm0,[0xF58B3B6]
0x661CC16  movups [rdi],xmm0
0x661CC19  mov byte ptr [rdi+0x13],0
0x661CC1D  lea rcx,[0x12591968]
0x661CC24  lea rdx,[0x1287EBE0]
0x661CC2B  call 0xEEC6E70
0x661CC30  mov rdi,rax
0x661CC33  xorps xmm0,xmm0
0x661CC36  movaps [rbp+0x150],xmm0
0x661CC3D  mov rcx,rax
0x661CC40  call 0xEEC7570
0x661CC45  test rax,rax
0x661CC48  js 0x661DC92
0x661CC4E  mov rbx,rax
0x661CC51  cmp rax,0x10
0x661CC55  jae 0x661CE35
0x661CC5B  lea r14,[rbp+0x150]
0x661CC62  mov esi,0xF
0x661CC67  jmp 0x661D1C5
loc_661CC6C:
0x661CC6C  xorps xmm0,xmm0
0x661CC6F  movaps [rbp+0x250],xmm0
0x661CC76  mov rcx,[0x1233E1A8]
0x661CC7D  mov rax,[rcx]
0x661CC80  mov rax,[rax+8]
0x661CC84  mov edx,0x30
0x661CC89  call qword ptr [0xF99FFA0]
0x661CC8F  nop
0x661CC90  mov rsi,rax
0x661CC93  test rax,rax
0x661CC96  je 0x661DB7E
loc_661CC9C:
0x661CC9C  mov rax,0x100000001
0x661CCA6  mov [rsi+8],rax
0x661CCAA  lea rax,[0xF276AC0]
0x661CCB1  mov [rsi],rax
0x661CCB4  mov rax,rsi
0x661CCB7  add rax,0x10
0x661CCBB  mov [rbp+0x218],rax
0x661CCC2  xorps xmm0,xmm0
0x661CCC5  movups [rsi+0x10],xmm0
0x661CCC9  mov [rbp+0x210],rsi
0x661CCD0  mov byte ptr [rsi+0x20],0
0x661CCD4  mov rcx,[0x1233E1A8]
0x661CCDB  mov rax,[rcx]
0x661CCDE  mov rax,[rax+8]
0x661CCE2  mov edx,0xC
0x661CCE7  call qword ptr [0xF99FFA0]
0x661CCED  nop
0x661CCEE  mov rbx,rax
0x661CCF1  test rax,rax
0x661CCF4  je 0x661DB9E
loc_661CCFA:
0x661CCFA  mov qword ptr [rbx],0xFFFF
0x661CD01  mov dword ptr [rbx+8],0
0x661CD08  mov rax,[rbp+0x210]
0x661CD0F  mov [rax+0x28],rbx
0x661CD13  mov rcx,[rbp+0x218]
0x661CD1A  mov [rbp+0x250],rcx
0x661CD21  mov rbx,[rbp+0x258]
0x661CD28  mov [rbp+0x258],rax
0x661CD2F  test rbx,rbx
0x661CD32  je short 0x661CD5F
0x661CD34  lock dec dword ptr [rbx+8]
0x661CD38  jne short 0x661CD5F
0x661CD3A  mov rax,[rbx]
0x661CD3D  mov rax,[rax]
0x661CD40  mov rcx,rbx
0x661CD43  call qword ptr [0xF99FFA0]
0x661CD49  lock dec dword ptr [rbx+0xC]
0x661CD4D  jne short 0x661CD5F
0x661CD4F  mov rax,[rbx]
0x661CD52  mov rax,[rax+8]
0x661CD56  mov rcx,rbx
0x661CD59  call qword ptr [0xF99FFA0]
loc_661CD5F:
0x661CD5F  mov rcx,[0x1233E1A8]
0x661CD66  mov rax,[rcx]
0x661CD69  mov rax,[rax+8]
0x661CD6D  mov edx,0xA8
0x661CD72  call qword ptr [0xF99FFA0]
0x661CD78  nop
0x661CD79  mov rbx,rax
0x661CD7C  test rax,rax
0x661CD7F  je 0x661DBAE
loc_661CD85:
0x661CD85  mov rsi,rdi
0x661CD88  add rsi,0x228
0x661CD8F  lea rax,[0xF2BED48]
0x661CD96  mov [rbp+0x1C0],rax
0x661CD9D  mov rcx,[rbp+0x220]
0x661CDA4  mov [rbp+0x1C8],rcx
0x661CDAB  movups xmm0,[r15]
0x661CDAF  movups xmm1,[r15+0x10]
0x661CDB4  movups [rbp+0x1D0],xmm0
0x661CDBB  movups [rbp+0x1E0],xmm1
0x661CDC2  mov qword ptr [rbp+0x238],0
0x661CDCD  mov qword ptr [rbp+0x240],0xF
0x661CDD8  mov byte ptr [rbp+0x228],0
0x661CDDF  mov r14,[rbp+0x258]
0x661CDE6  lea rcx,[0xF276AE0]
0x661CDED  test r14,r14
0x661CDF0  je 0x661D4EB
0x661CDF6  mov rax,[rbp+0x250]
0x661CDFD  lock inc dword ptr [r14+0xC]
0x661CE02  mov [rbx],rcx
0x661CE05  mov [rbx+8],rax
0x661CE09  mov [rbx+0x10],r14
0x661CE0D  lock inc dword ptr [r14+0xC]
0x661CE12  mov rax,[rbp+0x1C0]
0x661CE19  xorps xmm0,xmm0
0x661CE1C  movups [rbx+0x18],xmm0
0x661CE20  test rax,rax
0x661CE23  je 0x661D770
0x661CE29  mov rdx,rbx
0x661CE2C  add rdx,0x18
0x661CE30  jmp 0x661D500
loc_661CE35:
0x661CE35  mov rdx,rbx
0x661CE38  or rdx,0xF
0x661CE3C  cmp rdx,0x17
0x661CE40  mov esi,0x16
0x661CE45  cmovae rsi,rdx
0x661CE49  mov rcx,[0x1233E1A8]
0x661CE50  mov rax,[rcx]
0x661CE53  mov rax,[rax+8]
0x661CE57  cmp rdx,0xFFF
0x661CE5E  jb 0x661D1A4
0x661CE64  lea r15,[rsi+0x28]
0x661CE68  mov rdx,r15
0x661CE6B  call qword ptr [0xF99FFA0]
0x661CE71  nop
0x661CE72  mov r14,rax
0x661CE75  test rax,rax
0x661CE78  je 0x661DBE3
loc_661CE7E:
0x661CE7E  mov rax,r14
0x661CE81  add r14,0x27
0x661CE85  and r14,0xFFFFFFFFFFFFFFE0
0x661CE89  mov [r14-8],rax
0x661CE8D  jmp 0x661D1BE
loc_661CE92:
0x661CE92  lea r15,[rsi+1]
0x661CE96  mov rdx,r15
0x661CE99  call qword ptr [0xF99FFA0]
0x661CE9F  nop
0x661CEA0  mov r14,rax
0x661CEA3  test rax,rax
0x661CEA6  je 0x661DBD2
loc_661CEAC:
0x661CEAC  mov [rbp+0x150],r14
loc_661CEB3:
0x661CEB3  mov [rbp+0x160],rbx
0x661CEBA  mov [rbp+0x168],rsi
0x661CEC1  mov rcx,r14
0x661CEC4  mov rdx,rdi
0x661CEC7  mov r8,rbx
0x661CECA  call 0xEEC6EC0
0x661CECF  mov byte ptr [r14+rbx],0
0x661CED4  xorps xmm0,xmm0
0x661CED7  movaps [rbp+0x100],xmm0
0x661CEDE  mov qword ptr [rbp+0x110],1
0x661CEE9  mov qword ptr [rbp+0x118],0xF
0x661CEF4  mov byte ptr [rbp+0x100],0x3C
0x661CEFB  lea rdi,[rbp+0x1A0]
0x661CF02  lea r8,[rbp+0x100]
0x661CF09  lea r9,[rbp+0x150]
0x661CF10  mov rcx,rdi
0x661CF13  call 0x11D1F0
0x661CF18  nop
0x661CF19  mov rax,[rbp+0x1B0]
0x661CF20  mov rcx,[rbp+0x1B8]
0x661CF27  mov rdx,rcx
0x661CF2A  sub rdx,rax
0x661CF2D  cmp rdx,2
0x661CF31  jae short 0x661CF5A
0x661CF33  mov qword ptr [rsp+0x20],2
0x661CF3C  lea r9,[0xF8407B6]
0x661CF43  lea rcx,[rbp+0x1A0]
0x661CF4A  mov edx,2
0x661CF4F  call 0xA0850
0x661CF54  nop
0x661CF55  mov rdi,rax
0x661CF58  jmp short 0x661CF80
loc_661CF5A:
0x661CF5A  lea rdx,[rax+2]
0x661CF5E  mov [rbp+0x1B0],rdx
0x661CF65  mov rdx,rdi
0x661CF68  cmp rcx,0x10
0x661CF6C  jb short 0x661CF75
0x661CF6E  mov rdx,[rbp+0x1A0]
loc_661CF75:
0x661CF75  mov word ptr [rdx+rax],0x203E
0x661CF7B  mov byte ptr [rdx+rax+2],0
loc_661CF80:
0x661CF80  movups xmm0,[rdi]
0x661CF83  movups xmm1,[rdi+0x10]
0x661CF87  movaps [rbp+0x260],xmm1
0x661CF8E  movaps [rbp+0x250],xmm0
0x661CF95  mov qword ptr [rdi+0x10],0
0x661CF9D  mov qword ptr [rdi+0x18],0xF
0x661CFA5  mov byte ptr [rdi],0
0x661CFA8  lea rcx,[rbp+0x80]
0x661CFAF  lea r8,[rbp+0x250]
0x661CFB6  lea r9,[rbp+0x1C0]
0x661CFBD  call 0x11D1F0
0x661CFC2  nop
0x661CFC3  mov rax,[rbp+0x268]
0x661CFCA  cmp rax,0x10
0x661CFCE  jb short 0x661D008
0x661CFD0  mov rcx,[rbp+0x250]
0x661CFD7  lea rdx,[rax+1]
0x661CFDB  cmp rdx,0x1000
0x661CFE2  jb short 0x661D003
0x661CFE4  mov r8,[rcx-8]
0x661CFE8  add rcx,0xFFFFFFFFFFFFFFF8
0x661CFEC  sub rcx,r8
0x661CFEF  cmp rcx,0x20
0x661CFF3  jae 0x661DB44
0x661CFF9  add rax,0x28
0x661CFFD  mov rdx,rax
0x661D000  mov rcx,r8
loc_661D003:
0x661D003  call 0xE935700
loc_661D008:
0x661D008  mov qword ptr [rbp+0x260],0
0x661D013  mov qword ptr [rbp+0x268],0xF
0x661D01E  mov byte ptr [rbp+0x250],0
0x661D025  mov rax,[rbp+0x1B8]
0x661D02C  cmp rax,0x10
0x661D030  jb short 0x661D06A
0x661D032  mov rcx,[rbp+0x1A0]
0x661D039  lea rdx,[rax+1]
0x661D03D  cmp rdx,0x1000
0x661D044  jb short 0x661D065
0x661D046  mov r8,[rcx-8]
0x661D04A  add rcx,0xFFFFFFFFFFFFFFF8
0x661D04E  sub rcx,r8
0x661D051  cmp rcx,0x20
0x661D055  jae 0x661DB44
0x661D05B  add rax,0x28
0x661D05F  mov rdx,rax
0x661D062  mov rcx,r8
loc_661D065:
0x661D065  call 0xE935700
loc_661D06A:
0x661D06A  mov qword ptr [rbp+0x1B0],0
0x661D075  mov qword ptr [rbp+0x1B8],0xF
0x661D080  mov byte ptr [rbp+0x1A0],0
0x661D087  mov rax,[rbp+0x118]
0x661D08E  cmp rax,0x10
0x661D092  jb short 0x661D0CC
0x661D094  mov rcx,[rbp+0x100]
0x661D09B  lea rdx,[rax+1]
0x661D09F  cmp rdx,0x1000
0x661D0A6  jb short 0x661D0C7
0x661D0A8  mov r8,[rcx-8]
0x661D0AC  add rcx,0xFFFFFFFFFFFFFFF8
0x661D0B0  sub rcx,r8
0x661D0B3  cmp rcx,0x20
0x661D0B7  jae 0x661DB44
0x661D0BD  add rax,0x28
0x661D0C1  mov rdx,rax
0x661D0C4  mov rcx,r8
loc_661D0C7:
0x661D0C7  call 0xE935700
loc_661D0CC:
0x661D0CC  mov rax,[rbp+0x168]
0x661D0D3  cmp rax,0x10
0x661D0D7  jb short 0x661D111
0x661D0D9  mov rcx,[rbp+0x150]
0x661D0E0  lea rdx,[rax+1]
0x661D0E4  cmp rdx,0x1000
0x661D0EB  jb short 0x661D10C
0x661D0ED  mov r8,[rcx-8]
0x661D0F1  add rcx,0xFFFFFFFFFFFFFFF8
0x661D0F5  sub rcx,r8
0x661D0F8  cmp rcx,0x20
0x661D0FC  jae 0x661DB44
0x661D102  add rax,0x28
0x661D106  mov rdx,rax
0x661D109  mov rcx,r8
loc_661D10C:
0x661D10C  call 0xE935700
loc_661D111:
0x661D111  mov rax,[rbp+0x1D8]
0x661D118  cmp rax,0x10
0x661D11C  jb short 0x661D156
0x661D11E  mov rcx,[rbp+0x1C0]
0x661D125  lea rdx,[rax+1]
0x661D129  cmp rdx,0x1000
0x661D130  jb short 0x661D151
0x661D132  mov r8,[rcx-8]
0x661D136  add rcx,0xFFFFFFFFFFFFFFF8
0x661D13A  sub rcx,r8
0x661D13D  cmp rcx,0x20
0x661D141  jae 0x661DB44
0x661D147  add rax,0x28
0x661D14B  mov rdx,rax
0x661D14E  mov rcx,r8
loc_661D151:
0x661D151  call 0xE935700
loc_661D156:
0x661D156  mov rax,[rbp+0x98]
0x661D15D  cmp rax,0x10
0x661D161  jb short 0x661D19B
0x661D163  mov rcx,[rbp+0x80]
0x661D16A  lea rdx,[rax+1]
0x661D16E  cmp rdx,0x1000
0x661D175  jb short 0x661D196
0x661D177  mov r8,[rcx-8]
0x661D17B  add rcx,0xFFFFFFFFFFFFFFF8
0x661D17F  sub rcx,r8
0x661D182  cmp rcx,0x20
0x661D186  jae 0x661DB44
0x661D18C  add rax,0x28
0x661D190  mov rdx,rax
0x661D193  mov rcx,r8
loc_661D196:
0x661D196  call 0xE935700
loc_661D19B:
0x661D19B  xor esi,esi
loc_661D19D:
0x661D19D  xor eax,eax
0x661D19F  jmp 0x661D602
loc_661D1A4:
0x661D1A4  lea r15,[rsi+1]
0x661D1A8  mov rdx,r15
0x661D1AB  call qword ptr [0xF99FFA0]
0x661D1B1  nop
0x661D1B2  mov r14,rax
0x661D1B5  test rax,rax
0x661D1B8  je 0x661DBF1
loc_661D1BE:
0x661D1BE  mov [rbp+0x150],r14
loc_661D1C5:
0x661D1C5  mov [rbp+0x160],rbx
0x661D1CC  mov [rbp+0x168],rsi
0x661D1D3  mov rcx,r14
0x661D1D6  mov rdx,rdi
0x661D1D9  mov r8,rbx
0x661D1DC  call 0xEEC6EC0
0x661D1E1  mov byte ptr [r14+rbx],0
0x661D1E6  xorps xmm0,xmm0
0x661D1E9  movaps [rbp+0x100],xmm0
0x661D1F0  mov qword ptr [rbp+0x110],1
0x661D1FB  mov qword ptr [rbp+0x118],0xF
0x661D206  mov byte ptr [rbp+0x100],0x3C
0x661D20D  lea rdi,[rbp+0x1A0]
0x661D214  lea r8,[rbp+0x100]
0x661D21B  lea r9,[rbp+0x150]
0x661D222  mov rcx,rdi
0x661D225  call 0x11D1F0
0x661D22A  nop
0x661D22B  mov rax,[rbp+0x1B0]
0x661D232  mov rcx,[rbp+0x1B8]
0x661D239  mov rdx,rcx
0x661D23C  sub rdx,rax
0x661D23F  cmp rdx,2
0x661D243  jae short 0x661D26C
0x661D245  mov qword ptr [rsp+0x20],2
0x661D24E  lea r9,[0xF8407B6]
0x661D255  lea rcx,[rbp+0x1A0]
0x661D25C  mov edx,2
0x661D261  call 0xA0850
0x661D266  nop
0x661D267  mov rdi,rax
0x661D26A  jmp short 0x661D292
loc_661D26C:
0x661D26C  lea rdx,[rax+2]
0x661D270  mov [rbp+0x1B0],rdx
0x661D277  mov rdx,rdi
0x661D27A  cmp rcx,0x10
0x661D27E  jb short 0x661D287
0x661D280  mov rdx,[rbp+0x1A0]
loc_661D287:
0x661D287  mov word ptr [rdx+rax],0x203E
0x661D28D  mov byte ptr [rdx+rax+2],0
loc_661D292:
0x661D292  movups xmm0,[rdi]
0x661D295  movups xmm1,[rdi+0x10]
0x661D299  movaps [rbp+0x260],xmm1
0x661D2A0  movaps [rbp+0x250],xmm0
0x661D2A7  mov qword ptr [rdi+0x10],0
0x661D2AF  mov qword ptr [rdi+0x18],0xF
0x661D2B7  mov byte ptr [rdi],0
0x661D2BA  lea rcx,[rbp+0x80]
0x661D2C1  lea r8,[rbp+0x250]
0x661D2C8  lea r9,[rbp+0x1C0]
0x661D2CF  call 0x11D1F0
0x661D2D4  nop
0x661D2D5  mov rax,[rbp+0x268]
0x661D2DC  cmp rax,0x10
0x661D2E0  jb short 0x661D31A
0x661D2E2  mov rcx,[rbp+0x250]
0x661D2E9  lea rdx,[rax+1]
0x661D2ED  cmp rdx,0x1000
0x661D2F4  jb short 0x661D315
0x661D2F6  mov r8,[rcx-8]
0x661D2FA  add rcx,0xFFFFFFFFFFFFFFF8
0x661D2FE  sub rcx,r8
0x661D301  cmp rcx,0x20
0x661D305  jae 0x661DB44
0x661D30B  add rax,0x28
0x661D30F  mov rdx,rax
0x661D312  mov rcx,r8
loc_661D315:
0x661D315  call 0xE935700
loc_661D31A:
0x661D31A  mov qword ptr [rbp+0x260],0
0x661D325  mov qword ptr [rbp+0x268],0xF
0x661D330  mov byte ptr [rbp+0x250],0
0x661D337  mov rax,[rbp+0x1B8]
0x661D33E  cmp rax,0x10
0x661D342  jb short 0x661D37C
0x661D344  mov rcx,[rbp+0x1A0]
0x661D34B  lea rdx,[rax+1]
0x661D34F  cmp rdx,0x1000
0x661D356  jb short 0x661D377
0x661D358  mov r8,[rcx-8]
0x661D35C  add rcx,0xFFFFFFFFFFFFFFF8
0x661D360  sub rcx,r8
0x661D363  cmp rcx,0x20
0x661D367  jae 0x661DB44
0x661D36D  add rax,0x28
0x661D371  mov rdx,rax
0x661D374  mov rcx,r8
loc_661D377:
0x661D377  call 0xE935700
loc_661D37C:
0x661D37C  mov qword ptr [rbp+0x1B0],0
0x661D387  mov qword ptr [rbp+0x1B8],0xF
0x661D392  mov byte ptr [rbp+0x1A0],0
0x661D399  mov rax,[rbp+0x118]
0x661D3A0  cmp rax,0x10
0x661D3A4  jb short 0x661D3DE
0x661D3A6  mov rcx,[rbp+0x100]
0x661D3AD  lea rdx,[rax+1]
0x661D3B1  cmp rdx,0x1000
0x661D3B8  jb short 0x661D3D9
0x661D3BA  mov r8,[rcx-8]
0x661D3BE  add rcx,0xFFFFFFFFFFFFFFF8
0x661D3C2  sub rcx,r8
0x661D3C5  cmp rcx,0x20
0x661D3C9  jae 0x661DB44
0x661D3CF  add rax,0x28
0x661D3D3  mov rdx,rax
0x661D3D6  mov rcx,r8
loc_661D3D9:
0x661D3D9  call 0xE935700
loc_661D3DE:
0x661D3DE  mov rax,[rbp+0x168]
0x661D3E5  cmp rax,0x10
0x661D3E9  jb short 0x661D423
0x661D3EB  mov rcx,[rbp+0x150]
0x661D3F2  lea rdx,[rax+1]
0x661D3F6  cmp rdx,0x1000
0x661D3FD  jb short 0x661D41E
0x661D3FF  mov r8,[rcx-8]
0x661D403  add rcx,0xFFFFFFFFFFFFFFF8
0x661D407  sub rcx,r8
0x661D40A  cmp rcx,0x20
0x661D40E  jae 0x661DB44
0x661D414  add rax,0x28
0x661D418  mov rdx,rax
0x661D41B  mov rcx,r8
loc_661D41E:
0x661D41E  call 0xE935700
loc_661D423:
0x661D423  mov rax,[rbp+0x1D8]
0x661D42A  cmp rax,0x10
0x661D42E  jb short 0x661D468
0x661D430  mov rcx,[rbp+0x1C0]
0x661D437  lea rdx,[rax+1]
0x661D43B  cmp rdx,0x1000
0x661D442  jb short 0x661D463
0x661D444  mov r8,[rcx-8]
0x661D448  add rcx,0xFFFFFFFFFFFFFFF8
0x661D44C  sub rcx,r8
0x661D44F  cmp rcx,0x20
0x661D453  jae 0x661DB44
0x661D459  add rax,0x28
0x661D45D  mov rdx,rax
0x661D460  mov rcx,r8
loc_661D463:
0x661D463  call 0xE935700
loc_661D468:
0x661D468  mov rax,[rbp+0x98]
0x661D46F  cmp rax,0x10
0x661D473  jb short 0x661D4AD
0x661D475  mov rcx,[rbp+0x80]
0x661D47C  lea rdx,[rax+1]
0x661D480  cmp rdx,0x1000
0x661D487  jb short 0x661D4A8
0x661D489  mov r8,[rcx-8]
0x661D48D  add rcx,0xFFFFFFFFFFFFFFF8
0x661D491  sub rcx,r8
0x661D494  cmp rcx,0x20
0x661D498  jae 0x661DB44
0x661D49E  add rax,0x28
0x661D4A2  mov rdx,rax
0x661D4A5  mov rcx,r8
loc_661D4A8:
0x661D4A8  call 0xE935700
loc_661D4AD:
0x661D4AD  xor esi,esi
loc_661D4AF:
0x661D4AF  xor eax,eax
0x661D4B1  jmp 0x661D856
loc_661D4B6:
0x661D4B6  lea rcx,[0xF276AE0]
0x661D4BD  mov [rbx],rcx
0x661D4C0  mov rdx,rbx
0x661D4C3  add rdx,0x18
0x661D4C7  xorps xmm0,xmm0
0x661D4CA  movups [rbx+8],xmm0
0x661D4CE  movups [rbx+0x18],xmm0
loc_661D4D2:
0x661D4D2  mov rax,[rax]
0x661D4D5  lea rcx,[rbp+0x1C0]
0x661D4DC  call qword ptr [0xF99FFA0]
0x661D4E2  mov rax,[rbp+0x1C0]
0x661D4E9  jmp short 0x661D51E
loc_661D4EB:
0x661D4EB  mov [rbx],rcx
0x661D4EE  mov rdx,rbx
0x661D4F1  add rdx,0x18
0x661D4F5  xorps xmm0,xmm0
0x661D4F8  movups [rbx+8],xmm0
0x661D4FC  movups [rbx+0x18],xmm0
loc_661D500:
0x661D500  mov rax,[rax]
0x661D503  lea rcx,[rbp+0x1C0]
0x661D50A  call qword ptr [0xF99FFA0]
0x661D510  mov rax,[rbp+0x1C0]
0x661D517  jmp 0x661D772
loc_661D51C:
0x661D51C  xor eax,eax
loc_661D51E:
0x661D51E  mov qword ptr [rbp+0x1C0],0
0x661D529  mov [rbx+0x18],rax
0x661D52D  xorps xmm0,xmm0
0x661D530  movups [rbx+0x58],xmm0
0x661D534  movups [rbx+0x68],xmm0
0x661D538  movups [rbx+0x78],xmm0
0x661D53C  mov qword ptr [rbx+0x88],0xF
0x661D547  mov qword ptr [rbx+0x90],0
0x661D552  mov dword ptr [rbx+0x98],0
0x661D55C  mov [rbx+0xA0],rsi
0x661D563  test r14,r14
0x661D566  je short 0x661D57F
0x661D568  lock dec dword ptr [r14+0xC]
0x661D56D  jne short 0x661D57F
0x661D56F  mov rax,[r14]
0x661D572  mov rax,[rax+8]
0x661D576  mov rcx,r14
0x661D579  call qword ptr [0xF99FFA0]
loc_661D57F:
0x661D57F  mov rax,[rbp+0x1C0]
0x661D586  test rax,rax
0x661D589  je short 0x661D59C
0x661D58B  mov rax,[rax+8]
0x661D58F  lea rcx,[rbp+0x1C0]
0x661D596  call qword ptr [0xF99FFA0]
loc_661D59C:
0x661D59C  mov [rbp+0x1C0],rbx
0x661D5A3  lea rdx,[rbp+0x250]
0x661D5AA  mov rcx,rdi
0x661D5AD  call 0xA77BE0
0x661D5B2  nop
0x661D5B3  lea rdx,[rbp+0x250]
0x661D5BA  lea r8,[rbp+0x1C0]
0x661D5C1  mov rcx,rdi
0x661D5C4  call 0x1771500
0x661D5C9  nop
0x661D5CA  mov rcx,[rbp+0x1C0]
0x661D5D1  test rcx,rcx
0x661D5D4  je short 0x661D5E7
0x661D5D6  mov rax,[rcx]
0x661D5D9  mov rax,[rax]
0x661D5DC  mov edx,1
0x661D5E1  call qword ptr [0xF99FFA0]
loc_661D5E7:
0x661D5E7  mov rsi,[rbp+0x250]
0x661D5EE  test rsi,rsi
0x661D5F1  je 0x661D728
0x661D5F7  mov byte ptr [rsi+0x10],1
0x661D5FB  mov rax,[rbp+0x258]
loc_661D602:
0x661D602  mov [r12+0x10],rsi
0x661D607  mov rdi,[r12+0x18]
0x661D60C  mov [r12+0x18],rax
0x661D611  test rdi,rdi
0x661D614  je short 0x661D641
0x661D616  lock dec dword ptr [rdi+8]
0x661D61A  jne short 0x661D641
0x661D61C  mov rax,[rdi]
0x661D61F  mov rax,[rax]
0x661D622  mov rcx,rdi
0x661D625  call qword ptr [0xF99FFA0]
0x661D62B  lock dec dword ptr [rdi+0xC]
0x661D62F  jne short 0x661D641
0x661D631  mov rax,[rdi]
0x661D634  mov rax,[rax+8]
0x661D638  mov rcx,rdi
0x661D63B  call qword ptr [0xF99FFA0]
loc_661D641:
0x661D641  mov rax,[rbp+0x240]
0x661D648  cmp rax,0x10
0x661D64C  jb short 0x661D686
0x661D64E  mov rcx,[rbp+0x228]
0x661D655  lea rdx,[rax+1]
0x661D659  cmp rdx,0x1000
0x661D660  jb short 0x661D681
#endif

namespace native {
namespace framebuilder {

static inline void sub_661a770_c01_step(ChunkState_661a770_c01& s, C01Entry entry) {
    // ---- locals declared before any label (C2362) ----
    uintptr_t rbx = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    uintptr_t rsi = 0, rdi = 0, rbp = 0;
    uintptr_t rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
    uintptr_t t_130 = 0, t_220 = 0;
    uint8_t b_260 = 0, b_1FD = 0, b_178 = 0, dl = 0;
    uint32_t ecx32 = 0, eax32 = 0, edi32 = 0;
    uint64_t rsi_tmp = 0;
    uint8_t* stk = nullptr;

    // ---- load entry state ----
    rbx = s.rbx; r12 = s.r12; r13 = s.r13; r14 = s.r14; r15 = s.r15;
    rsi = s.rsi; rdi = s.rdi; rbp = s.rbp;
    stk = reinterpret_cast<uint8_t*>(rbp);

    // ===== 0x661be6c: lea r13,[rsi+1] =====
    r13 = rsi + 1;

    // ===== 0x661be70..0x661be81: allocator call =====
    // 0x661be70  mov rcx,[0x1233E1A8]
    // 0x661be77  mov rax,[rcx]
    // 0x661be7a  mov rax,[rax+8]
    // 0x661be7e  mov rdx,r13
    // 0x661be81  call qword ptr [0xF99FFA0]
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        void* alloc_rdx = reinterpret_cast<void*>(r13);
        rax = reinterpret_cast<uintptr_t>(fn(obj, alloc_rdx));
    }
    r15 = rax;
    if (rax == 0) { goto loc_661DB13; }

loc_661be94:
    // 0x661be94  mov [rbp+0xA0],r15
    s.s_A0 = reinterpret_cast<uintptr_t>(reinterpret_cast<void*>(r15));
    // 0x661be9b  cmp r14,0x10
    // 0x661be9f  mov rdx,[rbp+0x210]
    // 0x661bea6  cmovae rdx,rdi
    rdx = s.s_210;
    if (r14 >= 0x10) rdx = rdi;
    // 0x661beaa  mov [rbp+0xB0],rbx
    s.s_B0 = reinterpret_cast<uintptr_t>(reinterpret_cast<void*>(rbx));
    // 0x661beb1  mov [rbp+0xB8],rsi
    s.s_B8 = reinterpret_cast<uintptr_t>(reinterpret_cast<void*>(rsi));
    // 0x661beb8  mov rcx,r15
    // 0x661bebb  mov r8,r12
    // 0x661bebe  call 0xEEC6EC0
    rcx = r15; r8 = r12;
    rax = reinterpret_cast<uintptr_t>(sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8));
    // 0x661bec3  mov rax,0x657265646E65722F
    // 0x661becd  mov [r15+r12],rax
    // 0x661bed1  mov word ptr [r15+r12+8],0x2F72
    // 0x661bed9  mov byte ptr [r15+r12+0xA],0
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r15) + r12) = 0x657265646E65722FULL;
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(r15) + r12 + 8) = 0x2F72;
    reinterpret_cast<uint8_t*>(r15)[r12 + 0xA] = 0;
    // 0x661bedf  mov qword ptr [rbp+0x1C8],0x1C
    s.s_1C8 = reinterpret_cast<uintptr_t>(reinterpret_cast<void*>(0x1C));
    // 0x661beea  mov dword ptr [rbp+0x1D0],1
    *reinterpret_cast<uint32_t*>(stk + 0x1D0) = 1;
    // 0x661bef4  mov dword ptr [rbp+0x1D4],1
    *reinterpret_cast<uint32_t*>(stk + 0x1D4) = 1;
    // 0x661befe  mov qword ptr [rbp+0x1E0],0
    *reinterpret_cast<uint64_t*>(stk + 0x1E0) = 0;
    // 0x661bf09  mov qword ptr [rbp+0x1F0],0xF
    *reinterpret_cast<uint64_t*>(stk + 0x1F0) = 0xF;
    // 0x661bf14  mov dword ptr [rbp+0x1F8],0
    *reinterpret_cast<uint32_t*>(stk + 0x1F8) = 0;
    // 0x661bf1e  mov byte ptr [rbp+0x1FD],0
    reinterpret_cast<uint8_t*>(stk + 0x1FD)[0] = 0;
    // 0x661bf25  mov rax,0x10000000100
    // 0x661bf2f  mov [rbp+0x1C0],rax
    *reinterpret_cast<uint64_t*>(stk + 0x1C0) = 0x10000000100ULL;
    // 0x661bf36  mov qword ptr [rbp+0x1E8],8
    *reinterpret_cast<uint64_t*>(stk + 0x1E8) = 8;
    // 0x661bf41  mov rax,0x54554C2046445242
    // 0x661bf4b  mov [rbp+0x1D8],rax
    *reinterpret_cast<uint64_t*>(stk + 0x1D8) = 0x54554C2046445242ULL;
    // 0x661bf52  mov qword ptr [rbp+0x178],0
    *reinterpret_cast<uint64_t*>(stk + 0x178) = 0;
    // 0x661bf5d  mov qword ptr [rbp+0x180],0xC
    *reinterpret_cast<uint64_t*>(stk + 0x180) = 0xC;
    // 0x661bf68  mov qword ptr [rbp+0x188],0xF
    *reinterpret_cast<uint64_t*>(stk + 0x188) = 0xF;
    // 0x661bf73  mov rax,0x74756C5F66647262
    // 0x661bf7d  mov [rbp+0x170],rax
    *reinterpret_cast<uint64_t*>(stk + 0x170) = 0x74756C5F66647262ULL;
    // 0x661bf84  mov dword ptr [rbp+0x178],0x676E702E
    *reinterpret_cast<uint32_t*>(stk + 0x178) = 0x676E702E;
    // 0x661bf8e  movaps [rbp+0x230],xmm6
    // 0x661bf95  movaps [rbp+0x220],xmm6
    *reinterpret_cast<uint64_t*>(stk + 0x230) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x220) = 0;

    // ===== 0x661bf9c: second allocation =====
    // 0x661bf9c  mov rcx,[0x1233E1A8]
    // 0x661bfa3  mov rax,[rcx]
    // 0x661bfa6  mov rax,[rax+8]
    // 0x661bfaa  mov edx,0x20
    // 0x661bfaf  call qword ptr [0xF99FFA0]
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        void* alloc_rdx = reinterpret_cast<void*>(0x20);
        rax = reinterpret_cast<uintptr_t>(fn(obj, alloc_rdx));
    }
    rdi = rax;
    if (rax == 0) { goto loc_661DA04; }

loc_661bfc2:
    // 0x661bfc2  mov [rbp+0x220],rdi
    t_220 = rdi;
    // 0x661bfc9  mov qword ptr [rbp+0x230],0x10
    *reinterpret_cast<uint64_t*>(stk + 0x230) = 0x10;
    // 0x661bfd4  mov qword ptr [rbp+0x238],0x1F
    *reinterpret_cast<uint64_t*>(stk + 0x238) = 0x1F;
    // 0x661bfdf  movups xmm0,[0xF5C7015]
    // 0x661bfe6  movups [rdi],xmm0
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(0xF5C7015));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi) + 8) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(0xF5C7015) + 8);
    // 0x661bfe9  mov byte ptr [rdi+0x10],0
    reinterpret_cast<uint8_t*>(rdi)[0x10] = 0;
    // 0x661bfed  mov qword ptr [rbp+0xF8],0
    *reinterpret_cast<uint64_t*>(stk + 0xF8) = 0;
    // 0x661bff8  mov rcx,[rbp+0x78]
    rcx = *reinterpret_cast<uint64_t*>(stk + 0x78);
    // 0x661bffc  test rcx,rcx
    // 0x661bfff  mov rsi,[rbp+0x198]
    // 0x661c006  lea rdi,[rbp+0x170]
    // 0x661c00d  je short 0x661C02A
    if (rcx == 0) { goto loc_661c02a; }
    rsi = *reinterpret_cast<uintptr_t*>(stk + 0x198);
    rdi = reinterpret_cast<uintptr_t>(stk + 0x170);
    // 0x661c00f  mov rax,[rcx]
    // 0x661c012  mov rax,[rax]
    // 0x661c015  lea rdx,[rbp+0xC0]
    // 0x661c01c  call qword ptr [0xF99FFA0]
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rcx));
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rax));
    rdx = reinterpret_cast<uintptr_t>(stk + 0xC0);
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(obj, reinterpret_cast<void*>(rcx)));
    }
    // 0x661c022  nop
    // 0x661c023  mov [rbp+0xF8],rax
    *reinterpret_cast<uint64_t*>(stk + 0xF8) = rax;

loc_661c02a:
    // ===== 0x661c02a..0x661c067: sub_668a140 call =====
    // 0x661c02a  lea rax,[rbp+0x1C0]
    // 0x661c031  mov [rsp+0x30],rax
    // 0x661c036  mov [rsp+0x28],rdi
    // 0x661c03b  lea rax,[rbp+0x220]
    // 0x661c042  mov [rsp+0x20],rax
    // 0x661c047  mov dword ptr [rsp+0x38],4
    // 0x661c04f  lea rdx,[rbp+0x250]
    // 0x661c056  lea r8,[rbp+0xA0]
    // 0x661c05d  lea r9,[rbp+0xC0]
    // 0x661c064  mov rcx,rsi
    // 0x661c067  call 0x668A140
    {
        uintptr_t stk_rsp20 = reinterpret_cast<uintptr_t>(stk + 0x220);
        uintptr_t stk_rsp28 = rdi;
        uintptr_t stk_rsp30 = reinterpret_cast<uintptr_t>(stk + 0x1C0);
        uint32_t  stk_rsp38 = 4;
        rdx = reinterpret_cast<uintptr_t>(stk + 0x250);
        r8 = reinterpret_cast<uintptr_t>(stk + 0xA0);
        r9 = reinterpret_cast<uintptr_t>(stk + 0xC0);
        rcx = rsi;
        rax = reinterpret_cast<uintptr_t>(sub_668a140(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9), reinterpret_cast<void*>(stk_rsp20), reinterpret_cast<void*>(stk_rsp28)));
        (void)stk_rsp30; (void)stk_rsp38;
    }

    // ===== 0x661c06d..0x661c0ad: first free (sub_e935700) =====
    // 0x661c06d  mov rax,[rbp+0x238]
    // 0x661c074  cmp rax,0x10
    // 0x661c078  jb short 0x661C0B2
    // 0x661c07a  mov rcx,[rbp+0x220]
    // 0x661c081  lea rdx,[rax+1]
    // 0x661c085  cmp rdx,0x1000
    // 0x661c08c  jb short 0x661C0AD
    // 0x661c08e  mov r8,[rcx-8]
    // 0x661c092  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x661c096  sub rcx,r8
    // 0x661c099  cmp rcx,0x20
    // 0x661c09d  jae 0x661DB44
    // 0x661c0a3  add rax,0x28
    // 0x661c0a7  mov rdx,rax
    // 0x661c0aa  mov rcx,r8
    // loc_661c0ad:
    // 0x661c0ad  call 0xE935700
    rax = *reinterpret_cast<uint64_t*>(stk + 0x238);
    if (rax < 0x10) { goto loc_661c0b2; }
    rcx = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(stk + 0x220));
    rdx = rax + 1;
    if (rdx < 0x1000) { goto loc_661c0ad; }
    r8 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rcx) - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) { goto loc_661DB44; }
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

loc_661c0ad:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

loc_661c0b2:
    // ===== 0x661c0b2..0x661c0f2: second free (sub_e935700) =====
    rax = *reinterpret_cast<uint64_t*>(stk + 0x188);
    if (rax < 0x10) { goto loc_661c0f7; }
    rcx = *reinterpret_cast<uint64_t*>(stk + 0x170);
    rdx = rax + 1;
    if (rdx < 0x1000) { goto loc_661c0f2; }
    r8 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rcx) - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) { goto loc_661DB44; }
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

loc_661c0f2:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

loc_661c0f7:
    // ===== 0x661c0f7..0x661c174: refcount ops + first release =====
    b_260 = *reinterpret_cast<uint8_t*>(stk + 0x260);
    if (b_260 != 1) { goto loc_661c174; }
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rsi) + 0x298);
    rcx = *reinterpret_cast<uint64_t*>(stk + 0x250);
    if (rcx == 0) { goto loc_661c117; }
    ecx32 = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(rcx) + 0x10);
    rcx = static_cast<uintptr_t>(ecx32);

loc_661c117:
    rcx = *reinterpret_cast<uint64_t*>(stk + 0x258);
    if (rcx == 0) { goto loc_661c130; }
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rcx) + 8) += 1;
    rcx = *reinterpret_cast<uint64_t*>(stk + 0x258);
    goto loc_661c132;

loc_661c130:
    rcx = 0;

loc_661c132:
    rdx = *reinterpret_cast<uint64_t*>(stk + 0x250);
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rax)) = rdx;
    rdi = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rax) + 8);
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rax) + 8) = rcx;
    if (rdi == 0) { goto loc_661c174; }
    if ((*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rdi) + 8)) -= 1) { goto loc_661c174; }
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rdi));
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rax));
    rcx = rdi;
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(obj, reinterpret_cast<void*>(rcx)));
    }
    if ((*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rdi) + 0xC)) -= 1) { goto loc_661c174; }
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rdi));
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rax) + 8);
    rcx = rdi;
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(obj, reinterpret_cast<void*>(rcx)));
    }

loc_661c174:
    // ===== 0x661c174..0x661c1b4: second release =====
    b_260 = *reinterpret_cast<uint8_t*>(stk + 0x260);
    if (b_260 != 1) { goto loc_661c1b4; }
    rdi = *reinterpret_cast<uint64_t*>(stk + 0x258);
    if (rdi == 0) { goto loc_661c1b4; }
    if ((*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rdi) + 8)) -= 1) { goto loc_661c1b4; }
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rdi));
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rax));
    rcx = rdi;
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(obj, reinterpret_cast<void*>(rcx)));
    }
    if ((*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rdi) + 0xC)) -= 1) { goto loc_661c1b4; }
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rdi));
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rax) + 8);
    rcx = rdi;
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(obj, reinterpret_cast<void*>(rcx)));
    }

loc_661c1b4:
    // ===== 0x661c1b4..0x661c1f4: third free (sub_e935700) =====
    rax = *reinterpret_cast<uint64_t*>(stk + 0x1F0);
    if (rax < 0x10) { goto loc_661c1f9; }
    rcx = *reinterpret_cast<uint64_t*>(stk + 0x1D8);
    rdx = rax + 1;
    if (rdx < 0x1000) { goto loc_661c1f4; }
    r8 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rcx) - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) { goto loc_661DB44; }
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

loc_661c1f4:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

loc_661c1f9:
    // ===== 0x661c1f9..0x661c247: r12/rsi setup + TLS check =====
    r12 = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rsi) + 0x298);
    rsi = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(r12) + 0x10);
    if (rsi == 0) { goto loc_661c247; }
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(0x129CFEAC));
        uintptr_t ecx_g = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(0x128767C8));
        uintptr_t rdx_tls = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(0x58)); // gs:[0x58] TLS
        rcx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rdx_tls) + ecx_g * 8);
        if (eax > *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rcx) + 4)) { goto loc_661DC14; }
    }
    rax = *reinterpret_cast<uintptr_t*>(stk + 0x198);
    r12 = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rax) + 0x298);
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rsi) + 0x10) != 0) { goto loc_661c394; }

loc_661c247:
    // ===== 0x661c247..0x661c27e: zero xmm0 + third allocation =====
    *reinterpret_cast<uint64_t*>(stk + 0x140) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x148) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x130) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x138) = 0;
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        void* alloc_rdx = reinterpret_cast<void*>(0x20);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(obj, alloc_rdx));
    }
    rdi = rax;
    if (rax == 0) { goto loc_661DA14; }

    // ===== 0x661c27e..0x661c348: store rdi, copy "Empty scene voxel buffer" =====
    t_130 = rdi;
    *reinterpret_cast<uint64_t*>(stk + 0x140) = 0x18;
    *reinterpret_cast<uint64_t*>(stk + 0x148) = 0x1F;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(0xF56EB5C));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi) + 8) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(0xF56EB5C) + 8);
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi) + 0x10) = 0x726566667562206CULL;
    reinterpret_cast<uint8_t*>(rdi)[0x18] = 0;
    r14 = 0x128C4FD0;
    rcx = r14;
    rax = reinterpret_cast<uintptr_t>(sub_e943178(reinterpret_cast<void*>(rcx)));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(0x128C5030)) += 1;
    rcx = r14;
    rax = reinterpret_cast<uintptr_t>(sub_e94319c(reinterpret_cast<void*>(rcx)));
    rsi = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(0x128C5038));
    if (rsi == 0) { goto loc_661c30e; }
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rsi)) != 1) { goto loc_661c30e; }
    rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(0x128C5040));
    if (rax == 0) { goto loc_661C5D4; }
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rax) + 8) += 1;
    rsi = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(0x128C5038));
    rdi = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(0x128C5040));
    goto loc_661C5D6;

loc_661c30e:
    // ===== 0x661c30e..0x661c388: sub_3b2020 calls + fourth free =====
    *reinterpret_cast<uint64_t*>(stk + 0x170) = 0;
    reinterpret_cast<uint8_t*>(stk + 0x178)[0] = 0;
    rcx = 0x128C4FD0;
    rax = reinterpret_cast<uintptr_t>(sub_3b2020(reinterpret_cast<void*>(rcx)));
    rsi = s.rsi;
    if (*reinterpret_cast<uint8_t*>(stk + 0x178) == 1) {
        rcx = *reinterpret_cast<uint64_t*>(stk + 0x170);
        rax = reinterpret_cast<uintptr_t>(sub_3b2020(reinterpret_cast<void*>(rcx)));
    }
    rax = *reinterpret_cast<uint64_t*>(stk + 0x148);
    if (rax < 0x10) { goto loc_661c38d; }
    rcx = *reinterpret_cast<uint64_t*>(stk + 0x130);
    rdx = rax + 1;
    if (rdx < 0x1000) { goto loc_661c388; }
    r8 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rcx) - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) { goto loc_661DB44; }
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

loc_661c388:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

loc_661c38d:
    r12 = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rsi) + 0x298);

loc_661c394:
    // ===== 0x661c394..0x661c462: fourth allocation =====
    rsi = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(r12) + 0x38);
    if (rsi == 0) { goto loc_661c3db; }
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(0x129CFEAC));
        uintptr_t ecx_g = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(0x128767C8));
        uintptr_t rdx_tls = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(0x58));
        rcx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rdx_tls) + ecx_g * 8);
        if (eax > *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rcx) + 4)) { goto loc_661DC4A; }
    }
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rsi) + 0x10) != 0) { goto loc_661c51e; }
    rsi = *reinterpret_cast<uintptr_t*>(stk + 0x198);
    r12 = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rsi) + 0x298);

loc_661c3db:
    // ===== 0x661c3db..0x661c462: zero xmm0 + fourth allocation =====
    *reinterpret_cast<uint64_t*>(stk + 0x140) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x148) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x130) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x138) = 0;
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        void* alloc_rdx = reinterpret_cast<void*>(0x20);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(obj, alloc_rdx));
    }
    rdi = rax;
    if (rax == 0) { goto loc_661DA24; }
    t_130 = rdi;
    *reinterpret_cast<uint64_t*>(stk + 0x140) = 0x1D;
    *reinterpret_cast<uint64_t*>(stk + 0x148) = 0x1F;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi) + 0xD) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(0xF57DCC3));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(0xF57DCB6));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi) + 8) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(0xF57DCB6) + 8);
    reinterpret_cast<uint8_t*>(rdi)[0x1D] = 0;
    r14 = 0x128C4FD0;
    rcx = r14;
    rax = reinterpret_cast<uintptr_t>(sub_e943178(reinterpret_cast<void*>(rcx)));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(0x128C5030)) += 1;
    rcx = r14;
    rax = reinterpret_cast<uintptr_t>(sub_e94319c(reinterpret_cast<void*>(rcx)));
    rsi = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(0x128C5038));
    if (rsi == 0) { goto loc_661c49f; }
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rsi)) != 1) { goto loc_661c49f; }
    rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(0x128C5040));
    if (rax == 0) { goto loc_661C6A2; }
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rax) + 8) += 1;
    rsi = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(0x128C5038));
    rdi = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(0x128C5040));
    goto loc_661C6A4;

loc_661c49f:
    *reinterpret_cast<uint64_t*>(stk + 0x170) = 0;
    reinterpret_cast<uint8_t*>(stk + 0x178)[0] = 0;
    rcx = 0x128C4FD0;
    rax = reinterpret_cast<uintptr_t>(sub_3b2020(reinterpret_cast<void*>(rcx)));
    rsi = s.rsi;
    if (*reinterpret_cast<uint8_t*>(stk + 0x178) == 1) {
        rcx = *reinterpret_cast<uint64_t*>(stk + 0x170);
        rax = reinterpret_cast<uintptr_t>(sub_3b2020(reinterpret_cast<void*>(rcx)));
    }
    rax = *reinterpret_cast<uint64_t*>(stk + 0x148);
    if (rax < 0x10) { goto loc_661c51e; }
    rcx = *reinterpret_cast<uint64_t*>(stk + 0x130);
    rdx = rax + 1;
    if (rdx < 0x1000) { goto loc_661c519; }
    r8 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rcx) - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) { goto loc_661DB44; }
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

loc_661c519:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

loc_661c51e:
    // ===== 0x661c51e..0x661c593: sub_6622610 call + sixth free =====
    rax = 0xF5573D6ULL;
    *reinterpret_cast<uintptr_t*>(stk + 0x1C0) = rax;
    *reinterpret_cast<uint64_t*>(stk + 0x1C8) = 0x1E;
    rsi = rsi + 0x3F0;
    rdx = reinterpret_cast<uintptr_t>(stk + 0x1C0);
    rcx = rsi;
    rax = reinterpret_cast<uintptr_t>(sub_6622610(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    // 0x661c54e: mov rax,[rbp+0xB8] ... free
    rax = s.s_B8;
    if (rax < 0x10) { goto loc_661c593; }
    rcx = s.s_A0;
    rdx = rax + 1;
    if (rdx < 0x1000) { goto loc_661c58e; }
    r8 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rcx) - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) { goto loc_661DB44; }
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

loc_661c58e:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

loc_661c593:
    // ===== 0x661c593..0x661c5b3: seventh free + epilogue entry =====
    rax = *reinterpret_cast<uint64_t*>(stk + 0x78);
    if (rax == 0) { goto loc_661c5b9; }
    rcx = reinterpret_cast<uintptr_t>(stk + 0x40);
    dl = (rax != rcx) ? 1 : 0;
    rcx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rax));
    r8 = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rcx) + 0x20);
    rcx = rax;
    rax = r8;
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(obj, reinterpret_cast<void*>(rcx)));
    }
    // fall through to epilogue at 0x661c5b9
    (void)dl;

loc_661c5b9:
    // ===== epilogue =====
    // movaps xmm6,[rbp+0x280]; add rsp,0x318; pop registers; ret
    s.rbx = rbx; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
    return;

loc_661C5D4:
    // ===== 0x661c5d4..0x661c68d: fifth setup block =====
    // 0x661c5d4: xor edi,edi
    rdi = 0;
loc_661C5D6:
    // 0x661c5d6: mov rbx,[0x128C5048]
    rbx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(0x128C5048));
    // 0x661c5dd: mov [rbp+0x170],r14
    *reinterpret_cast<uint64_t*>(stk + 0x170) = r14;
    // 0x661c5e4: mov byte ptr [rbp+0x178],1
    reinterpret_cast<uint8_t*>(stk + 0x178)[0] = 1;
    // 0x661c5eb: mov [rbp+0x180],rsi
    *reinterpret_cast<uint64_t*>(stk + 0x180) = rsi;
    // 0x661c5f2: mov [rbp+0x188],rdi
    *reinterpret_cast<uint64_t*>(stk + 0x188) = rdi;
    // 0x661c5f9: mov [rbp+0x190],rbx
    *reinterpret_cast<uint64_t*>(stk + 0x190) = rbx;
    // 0x661c600: test rsi,rsi ; 0x661c603: je 0x661D68D (outside chunk)
    if (rsi == 0) { goto loc_661D68D; }
    // 0x661c609: cmp byte ptr [rsi],1 ; 0x661c60c: jne 0x661D68D (outside chunk)
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rsi)) != 1) { goto loc_661D68D; }
    // 0x661c612: mov rax,[rbx] ; 0x661c615: mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rbx));
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rax) + 8);
    // 0x661c619: mov rcx,rbx ; 0x661c61c: call qword ptr [0xF99FFA0]
    rcx = rbx;
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(obj, reinterpret_cast<void*>(rcx)));
    }
    // 0x661c623: test al,al ; 0x661c625: je 0x661D68D (outside chunk)
    if ((rax & 0xFF) == 0) { goto loc_661D68D; }
    // 0x661c62b: mov dword ptr [r12+0x30],2
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r12) + 0x30) = 2;
    // 0x661c634: cmp byte ptr [rsi],0 ; 0x661c637: jne short 0x661C644
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rsi)) != 0) { goto loc_661C644; }
    // 0x661c639: mov dword ptr [0],0xDEADC0DE
    *reinterpret_cast<uint32_t*>(0) = 0xDEADC0DE;
loc_661C644:
    // 0x661c644: mov rax,[rbx] ; 0x661c647: mov rax,[rax+0x1D8]
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rbx));
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rax) + 0x1D8);
    // 0x661c64e: mov rcx,rbx ; 0x661c651: call qword ptr [0xF99FFA0]
    rcx = rbx;
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(obj, reinterpret_cast<void*>(rcx)));
    }
    // 0x661c658: mov rdi,rax
    rdi = rax;
    // 0x661c65b: mov eax,[r12+0x30] ; 0x661c660: mov [rbp+0x220],eax
    eax32 = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r12) + 0x30);
    *reinterpret_cast<uint32_t*>(stk + 0x220) = eax32;
    // 0x661c666: xorps xmm0,xmm0 ; 0x661c669: movups [rbp+0x224],xmm0 ; 0x661c670: movups [rbp+0x234],xmm0
    *reinterpret_cast<uint64_t*>(stk + 0x224) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x22c) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x234) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x23c) = 0;
    // 0x661c677: mov dword ptr [rbp+0x244],0
    *reinterpret_cast<uint32_t*>(stk + 0x244) = 0;
    // 0x661c681: mov rbx,[rbp+0x140]
    rbx = *reinterpret_cast<uintptr_t*>(stk + 0x140);
    // 0x661c688: cmp qword ptr [rbp+0x148],0x10 ; 0x661c690: jb 0x661C770
    if (*reinterpret_cast<uint64_t*>(stk + 0x148) < 0x10) { goto loc_661C770; }
    // 0x661c696: mov r14,[rbp+0x130]
    r14 = *reinterpret_cast<uintptr_t*>(stk + 0x130);
    // 0x661c69d: jmp 0x661C777
    goto loc_661C777;

loc_661C6A2:
    // ===== 0x661c6a2..0x661c728: sixth setup block =====
    // 0x661c6a2: xor edi,edi
    rdi = 0;
loc_661C6A4:
    // 0x661c6a4: mov rbx,[0x128C5048]
    rbx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(0x128C5048));
    // 0x661c6ab: mov [rbp+0x170],r14
    *reinterpret_cast<uint64_t*>(stk + 0x170) = r14;
    // 0x661c6b2: mov byte ptr [rbp+0x178],1
    reinterpret_cast<uint8_t*>(stk + 0x178)[0] = 1;
    // 0x661c6b9: mov [rbp+0x180],rsi
    *reinterpret_cast<uint64_t*>(stk + 0x180) = rsi;
    // 0x661c6c0: mov [rbp+0x188],rdi
    *reinterpret_cast<uint64_t*>(stk + 0x188) = rdi;
    // 0x661c6c7: mov [rbp+0x190],rbx
    *reinterpret_cast<uint64_t*>(stk + 0x190) = rbx;
    // 0x661c6ce: test rsi,rsi ; 0x661c6d1: je 0x661D8E1 (outside chunk)
    if (rsi == 0) { goto loc_661D8E1; }
    // 0x661c6d7: cmp byte ptr [rsi],1 ; 0x661c6da: jne 0x661D8E1 (outside chunk)
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rsi)) != 1) { goto loc_661D8E1; }
    // 0x661c6e0: mov rax,[rbx] ; 0x661c6e3: mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rbx));
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rax) + 8);
    // 0x661c6e7: mov rcx,rbx ; 0x661c6ea: call qword ptr [0xF99FFA0]
    rcx = rbx;
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(obj, reinterpret_cast<void*>(rcx)));
    }
    // 0x661c6f1: test al,al ; 0x661c6f3: je 0x661D8E1 (outside chunk)
    if ((rax & 0xFF) == 0) { goto loc_661D8E1; }
    // 0x661c6f9: mov dword ptr [r12+0x58],2
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r12) + 0x58) = 2;
    // 0x661c702: cmp byte ptr [rsi],0 ; 0x661c705: jne short 0x661C712
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rsi)) != 0) { goto loc_661C712; }
    // 0x661c707: mov dword ptr [0],0xDEADC0DE
    *reinterpret_cast<uint32_t*>(0) = 0xDEADC0DE;
loc_661C712:
    // 0x661c712: mov rax,[rbx] ; 0x661c715: mov rax,[rax+0x1D8]
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rbx));
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rax) + 0x1D8);
    // 0x661c71c: mov rcx,rbx ; 0x661c71f: call qword ptr [0xF99FFA0]
    rcx = rbx;
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(obj, reinterpret_cast<void*>(rcx)));
    }
    // 0x661c726: mov rdi,rax
    rdi = rax;
    // 0x661c729: mov eax,[r12+0x58] ; 0x661c72e: mov [rbp+0x220],eax
    eax32 = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r12) + 0x58);
    *reinterpret_cast<uint32_t*>(stk + 0x220) = eax32;
    // 0x661c734: xorps xmm0,xmm0 ; 0x661c737: movups [rbp+0x224],xmm0 ; 0x661c73e: movups [rbp+0x234],xmm0
    *reinterpret_cast<uint64_t*>(stk + 0x224) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x22c) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x234) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x23c) = 0;
    // 0x661c745: mov dword ptr [rbp+0x244],0
    *reinterpret_cast<uint32_t*>(stk + 0x244) = 0;
    // 0x661c74f: mov rbx,[rbp+0x140]
    rbx = *reinterpret_cast<uintptr_t*>(stk + 0x140);
    // 0x661c756: cmp qword ptr [rbp+0x148],0x10 ; 0x661c75e: jb 0x661C7EA
    if (*reinterpret_cast<uint64_t*>(stk + 0x148) < 0x10) { goto loc_661C7EA; }
    // 0x661c764: mov r14,[rbp+0x130]
    r14 = *reinterpret_cast<uintptr_t*>(stk + 0x130);
    // 0x661c76b: jmp 0x661C7F1
    goto loc_661C7F1;

loc_661C770:
    // ===== 0x661c770 : small string copy path =====
    // 0x661c770: lea r14,[rbp+0x130]
    r14 = reinterpret_cast<uintptr_t>(stk + 0x130);

loc_661C777:
    // ===== 0x661c777 : string store =====
    // 0x661c777: test rbx,rbx ; 0x661c77a: js 0x661DC80 (outside chunk - cold tail)
    if ((int64_t)rbx < 0) { goto loc_661DC80; }
    // 0x661c780: lea r15,[rbp+0x228]
    r15 = reinterpret_cast<uintptr_t>(stk + 0x228);
    // 0x661c787: cmp rbx,0xF ; 0x661c78b: ja short 0x661C7AC
    if (rbx > 0xF) { goto loc_661C7AC; }
    // 0x661c78d: mov [rbp+0x238],rbx
    *reinterpret_cast<uint64_t*>(stk + 0x238) = rbx;
    // 0x661c794: mov qword ptr [rbp+0x240],0xF
    *reinterpret_cast<uint64_t*>(stk + 0x240) = 0xF;
    // 0x661c79f: movups xmm0,[r14] ; 0x661c7a3: movups [r15],xmm0
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r15)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r14));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r15) + 8) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r14) + 8);
    // 0x661c7a7: jmp 0x661C894
    goto loc_661C894;

loc_661C7AC:
    // ===== 0x661c7ac : large string allocation =====
    // 0x661c7ac: mov rax,rbx ; 0x661c7af: or rax,0xF
    rax = rbx | 0xF;
    // 0x661c7b3: cmp rax,0x17 ; 0x661c7b7: mov esi,0x16 ; 0x661c7bc: cmovae rsi,rax
    if (rax >= 0x17) rsi_tmp = rax;
    // 0x661c7c0: cmp rax,0xFFF ; 0x661c7c6: jb 0x661C864
    if (rax < 0xFFF) { goto loc_661C864; }
    // 0x661c7cc: lea rcx,[rsi+0x28]
    rcx = rsi_tmp + 0x28;
    // 0x661c7d0: call 0x392920
    rax = reinterpret_cast<uintptr_t>(sub_392920(rcx));
    // 0x661c7d5: nop
    // 0x661c7d6: mov rcx,rax ; 0x661c7d9: add rax,0x27 ; 0x661c7dd: and rax,0xFFFFFFFFFFFFFFE0
    rcx = rax;
    rax = (rax + 0x27) & 0xFFFFFFFFFFFFFFE0ULL;
    // 0x661c7e1: mov [rax-8],rcx
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rax) - 8) = rcx;
    // 0x661c7e5: jmp 0x661C86E
    goto loc_661C86E;

loc_661C864:
    // ===== 0x661c864 : small allocation =====
    // 0x661c864: lea rcx,[rsi+1]
    rcx = rsi_tmp + 1;
    // 0x661c868: call 0x392920
    rax = reinterpret_cast<uintptr_t>(sub_392920(rcx));

loc_661C86E:
    // ===== 0x661c86e : store string result =====
    // 0x661c86e: mov [rbp+0x228],rax
    *reinterpret_cast<uint64_t*>(stk + 0x228) = rax;
    // 0x661c875: mov [rbp+0x238],rbx
    *reinterpret_cast<uint64_t*>(stk + 0x238) = rbx;
    // 0x661c87c: mov [rbp+0x240],rsi
    *reinterpret_cast<uint64_t*>(stk + 0x240) = rsi_tmp;
    // 0x661c883: inc rbx
    rbx += 1;
    // 0x661c886: mov rcx,rax ; 0x661c889: mov rdx,r14 ; 0x661c88c: mov r8,rbx
    rcx = rax;
    rdx = r14;
    r8 = rbx;
    // 0x661c88f: call 0xEEC6EC0
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);

loc_661C894:
    // ===== 0x661c894 : null-terminated string check =====
    // 0x661c894: cmp byte ptr [rdi+0x240],0
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rdi) + 0x240) == 0) { goto loc_661C955; }

loc_661DB13:
loc_661DA04:
loc_661DA14:
loc_661DA24:
loc_661DB44:
loc_661DC14:
loc_661DC4A:
loc_661D68D:
loc_661D8E1:
loc_661DC80:
loc_661C7EA:
    r14 = reinterpret_cast<uintptr_t>(stk + 0x130);
    goto loc_661C7F1;
loc_661C7F1:
loc_661C955:
    // ===== 0x661c955 : zero [rbp+0x250] + allocation 0x30 =====
    *reinterpret_cast<uint64_t*>(stk + 0x250) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x258) = 0;
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        void* alloc_rdx = reinterpret_cast<void*>(0x30);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(obj, alloc_rdx));
    }
    rsi = rax;
    if (rax == 0) { goto loc_661DB5E; }
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rsi) + 8) = 0x100000001ULL;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rsi)) = 0xF276AC0ULL;
    *reinterpret_cast<uintptr_t*>(stk + 0x218) = rsi + 0x10;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rsi) + 0x10) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rsi) + 0x18) = 0;
    *reinterpret_cast<uintptr_t*>(stk + 0x210) = rsi;
    reinterpret_cast<uint8_t*>(rsi)[0x20] = 0;
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        void* alloc_rdx = reinterpret_cast<void*>(0xC);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(obj, alloc_rdx));
    }
    rbx = rax;
    if (rax == 0) { goto loc_661DB6E; }
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(rbx)) = 0xFFFF;
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rbx) + 8) = 0;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(*reinterpret_cast<uintptr_t*>(stk + 0x210)) + 0x28) = rbx;
    *reinterpret_cast<uintptr_t*>(stk + 0x250) = *reinterpret_cast<uintptr_t*>(stk + 0x218);
    rbx = *reinterpret_cast<uintptr_t*>(stk + 0x258);
    *reinterpret_cast<uintptr_t*>(stk + 0x258) = rax;
    if (rbx == 0) { goto loc_661ca48; }
    if ((*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rbx) + 8)) -= 1) { goto loc_661ca48; }
    rcx = rbx;
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(obj, reinterpret_cast<void*>(rcx)));
    }
    if ((*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rbx) + 0xC)) -= 1) { goto loc_661ca48; }
    rcx = rbx;
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(obj, reinterpret_cast<void*>(rcx)));
    }
loc_661ca48:
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        void* alloc_rdx = reinterpret_cast<void*>(0xA8);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(obj, alloc_rdx));
    }
    rbx = rax;
    if (rax == 0) { goto loc_661DB8E; }
loc_661ca6e:
    rsi = rdi + 0x228;
    *reinterpret_cast<uintptr_t*>(stk + 0x1C0) = 0xF2BED30ULL;
    *reinterpret_cast<uintptr_t*>(stk + 0x1C8) = *reinterpret_cast<uintptr_t*>(stk + 0x220);
    *reinterpret_cast<uint64_t*>(stk + 0x1D0) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r15));
    *reinterpret_cast<uint64_t*>(stk + 0x1D8) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r15) + 8);
    *reinterpret_cast<uint64_t*>(stk + 0x1E0) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r15) + 0x10);
    *reinterpret_cast<uint64_t*>(stk + 0x1E8) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r15) + 0x18);
    *reinterpret_cast<uint64_t*>(stk + 0x238) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x240) = 0xF;
    reinterpret_cast<uint8_t*>(stk + 0x228)[0] = 0;
    r14 = *reinterpret_cast<uintptr_t*>(stk + 0x258);
    if (r14 == 0) { goto loc_661D4B6; }
    rax = *reinterpret_cast<uintptr_t*>(stk + 0x250);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r14) + 0xC) += 1;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rbx)) = 0xF276AE0ULL;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rbx) + 8) = rax;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rbx) + 0x10) = r14;
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r14) + 0xC) += 1;
    rax = *reinterpret_cast<uintptr_t*>(stk + 0x1C0);
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rbx) + 0x18) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rbx) + 0x20) = 0;
    if (rax == 0) { goto loc_661D51C; }
    rdx = rbx + 0x18;
    goto loc_661D4D2;
loc_661cb1e:
    rdx = rbx | 0xF;
    rsi_tmp = 0x16;
    if (rdx >= 0x17) { rsi_tmp = rdx; }
    if (rdx < 0xFFF) { goto loc_661CE92; }
    r15 = rsi_tmp + 0x28;
    rdx = r15;
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(obj, reinterpret_cast<void*>(rdx)));
    }
    r14 = rax;
    if (rax == 0) { goto loc_661DBC4; }
    {
        uintptr_t alloc = r14;
        r14 = (r14 + 0x27) & 0xFFFFFFFFFFFFFFE0ULL;
        *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(r14) - 8) = alloc;
    }
    goto loc_661CEAC;
loc_661cb7b:
    rcx = rsi_tmp + 1;
    rax = reinterpret_cast<uintptr_t>(sub_392920(rcx));
loc_661cb85:
    *reinterpret_cast<uintptr_t*>(stk + 0x228) = rax;
    *reinterpret_cast<uintptr_t*>(stk + 0x238) = rbx;
    *reinterpret_cast<uintptr_t*>(stk + 0x240) = rsi_tmp;
    rbx += 1;
    rcx = rax;
    rdx = r14;
    r8 = rbx;
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
loc_661cbab:
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rdi) + 0x240) == 0) { goto loc_661CC6C; }
    *reinterpret_cast<uintptr_t*>(stk + 0x1C8) = 0;
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        void* alloc_rdx = reinterpret_cast<void*>(0x20);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(obj, alloc_rdx));
    }
    rdi = rax;
    if (rax == 0) { goto loc_661DB34; }
loc_661cbe9:
    *reinterpret_cast<uintptr_t*>(stk + 0x1C0) = rdi;
    *reinterpret_cast<uint64_t*>(stk + 0x1D0) = 0x13;
    *reinterpret_cast<uint64_t*>(stk + 0x1D8) = 0x1F;
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rdi) + 0xF) = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(0xF58B3C5));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(0xF58B3B6));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi) + 8) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(0xF58B3B6) + 8);
    reinterpret_cast<uint8_t*>(rdi)[0x13] = 0;
    rcx = 0x12591968ULL;
    rdx = 0x1287EBE0ULL;
    rdi = reinterpret_cast<uintptr_t>(sub_eec6e70(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    *reinterpret_cast<uint64_t*>(stk + 0x150) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x158) = 0;
    rcx = rdi;
    rax = reinterpret_cast<uintptr_t>(sub_eec7570(reinterpret_cast<void*>(rcx)));
    if ((int64_t)rax < 0) { goto loc_661DC92; }
    rbx = rax;
    if (rax >= 0x10) { goto loc_661CE35; }
    r14 = reinterpret_cast<uintptr_t>(stk + 0x150);
    rsi = 0xF;
    goto loc_661D1C5;
loc_661CC6C:
    *reinterpret_cast<uint64_t*>(stk + 0x250) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x258) = 0;
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        void* alloc_rdx = reinterpret_cast<void*>(0x30);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(obj, alloc_rdx));
    }
    rsi = rax;
    if (rax == 0) { goto loc_661DB7E; }
loc_661CC9C:
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rsi) + 8) = 0x100000001ULL;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rsi)) = 0xF276AC0ULL;
    *reinterpret_cast<uintptr_t*>(stk + 0x218) = rsi + 0x10;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rsi) + 0x10) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rsi) + 0x18) = 0;
    *reinterpret_cast<uintptr_t*>(stk + 0x210) = rsi;
    reinterpret_cast<uint8_t*>(rsi)[0x20] = 0;
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        void* alloc_rdx = reinterpret_cast<void*>(0xC);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(obj, alloc_rdx));
    }
    rbx = rax;
    if (rax == 0) { goto loc_661DB9E; }
loc_661CCFA:
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(rbx)) = 0xFFFF;
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rbx) + 8) = 0;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(*reinterpret_cast<uintptr_t*>(stk + 0x210)) + 0x28) = rbx;
    *reinterpret_cast<uintptr_t*>(stk + 0x250) = *reinterpret_cast<uintptr_t*>(stk + 0x218);
    rbx = *reinterpret_cast<uintptr_t*>(stk + 0x258);
    *reinterpret_cast<uintptr_t*>(stk + 0x258) = rax;
    if (rbx == 0) { goto loc_661cd5f; }
    if ((*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rbx) + 8)) -= 1) { goto loc_661cd5f; }
    rcx = rbx;
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(obj, reinterpret_cast<void*>(rcx)));
    }
    if ((*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rbx) + 0xC)) -= 1) { goto loc_661cd5f; }
    rcx = rbx;
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(obj, reinterpret_cast<void*>(rcx)));
    }
loc_661cd5f:
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        void* alloc_rdx = reinterpret_cast<void*>(0xA8);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(obj, alloc_rdx));
    }
    rbx = rax;
    if (rax == 0) { goto loc_661DBAE; }
loc_661cd85:
    rsi = rdi + 0x228;
    *reinterpret_cast<uintptr_t*>(stk + 0x1C0) = 0xF2BED48ULL;
    *reinterpret_cast<uintptr_t*>(stk + 0x1C8) = *reinterpret_cast<uintptr_t*>(stk + 0x220);
    *reinterpret_cast<uint64_t*>(stk + 0x1D0) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r15));
    *reinterpret_cast<uint64_t*>(stk + 0x1D8) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r15) + 8);
    *reinterpret_cast<uint64_t*>(stk + 0x1E0) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r15) + 0x10);
    *reinterpret_cast<uint64_t*>(stk + 0x1E8) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r15) + 0x18);
    *reinterpret_cast<uint64_t*>(stk + 0x238) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x240) = 0xF;
    reinterpret_cast<uint8_t*>(stk + 0x228)[0] = 0;
    r14 = *reinterpret_cast<uintptr_t*>(stk + 0x258);
    rcx = 0xF276AE0ULL;
    if (r14 == 0) { goto loc_661D4EB; }
    rax = *reinterpret_cast<uintptr_t*>(stk + 0x250);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r14) + 0xC) += 1;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rbx)) = rcx;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rbx) + 8) = rax;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rbx) + 0x10) = r14;
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r14) + 0xC) += 1;
    rax = *reinterpret_cast<uintptr_t*>(stk + 0x1C0);
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rbx) + 0x18) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rbx) + 0x20) = 0;
    if (rax == 0) { goto loc_661D770; }
    rdx = rbx + 0x18;
    goto loc_661D500;
loc_661CE35:
    rdx = rbx | 0xF;
    rsi_tmp = 0x16;
    if (rdx >= 0x17) { rsi_tmp = rdx; }
    if (rdx < 0xFFF) { goto loc_661D1A4; }
    r15 = rsi_tmp + 0x28;
    rdx = r15;
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(obj, reinterpret_cast<void*>(rdx)));
    }
    r14 = rax;
    if (rax == 0) { goto loc_661DBE3; }
    {
        uintptr_t alloc = r14;
        r14 = (r14 + 0x27) & 0xFFFFFFFFFFFFFFE0ULL;
        *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(r14) - 8) = alloc;
    }
    goto loc_661D1BE;

loc_661CE92:
    r15 = rsi_tmp + 1;
    rdx = r15;
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(obj, reinterpret_cast<void*>(rdx)));
    }
    r14 = rax;
loc_661CEAC:
    *reinterpret_cast<uintptr_t*>(stk + 0x150) = r14;
loc_661CEB3:
    *reinterpret_cast<uintptr_t*>(stk + 0x160) = rbx;
    *reinterpret_cast<uintptr_t*>(stk + 0x168) = rsi_tmp;
    rcx = r14;
    rdx = rdi;
    r8 = rbx;
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    reinterpret_cast<uint8_t*>(r14)[rbx] = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x100) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x108) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x110) = 1;
    *reinterpret_cast<uint64_t*>(stk + 0x118) = 0xF;
    reinterpret_cast<uint8_t*>(stk + 0x100)[0] = 0x3C;
    rdi = reinterpret_cast<uintptr_t>(stk + 0x1A0);
    r8 = reinterpret_cast<uintptr_t>(stk + 0x100);
    r9 = reinterpret_cast<uintptr_t>(stk + 0x150);
    rcx = rdi;
    sub_11d1f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    rax = *reinterpret_cast<uintptr_t*>(stk + 0x1B0);
    rcx = *reinterpret_cast<uintptr_t*>(stk + 0x1B8);
    rdx = rcx - rax;
    if (rdx >= 2) { goto loc_661cf5a; }
    rcx = reinterpret_cast<uintptr_t>(stk + 0x1A0);
    rdx = 2;
    r9 = 0xF8407B6ULL;
    rax = reinterpret_cast<uintptr_t>(sub_a0850(reinterpret_cast<void*>(rcx), 2, reinterpret_cast<void*>(r9), nullptr, nullptr));
    rdi = rax;
    goto loc_661cf80;
loc_661cf5a:
    rdx = rax + 2;
    *reinterpret_cast<uintptr_t*>(stk + 0x1B0) = rdx;
    rdx = rdi;
    if (rcx < 0x10) { goto loc_661cf75; }
    rdx = *reinterpret_cast<uintptr_t*>(stk + 0x1A0);
loc_661cf75:
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(rdx) + rax) = 0x203E;
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rdx) + rax + 2) = 0;
loc_661cf80:
    *reinterpret_cast<uint64_t*>(stk + 0x250) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi));
    *reinterpret_cast<uint64_t*>(stk + 0x258) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi) + 8);
    *reinterpret_cast<uint64_t*>(stk + 0x260) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi) + 0x10);
    *reinterpret_cast<uint64_t*>(stk + 0x268) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi) + 0x18);
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi) + 0x10) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi) + 0x18) = 0xF;
    reinterpret_cast<uint8_t*>(rdi)[0] = 0;
    rcx = reinterpret_cast<uintptr_t>(stk + 0x80);
    r8 = reinterpret_cast<uintptr_t>(stk + 0x250);
    r9 = reinterpret_cast<uintptr_t>(stk + 0x1C0);
    sub_11d1f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    rax = *reinterpret_cast<uintptr_t*>(stk + 0x268);
    if (rax < 0x10) { goto loc_661d008; }
    rcx = *reinterpret_cast<uintptr_t*>(stk + 0x250);
    rdx = rax + 1;
    if (rdx < 0x1000) { goto loc_661d003; }
    r8 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rcx) - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) { goto loc_661DB44; }
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

loc_661d003:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

loc_661d008:
    *reinterpret_cast<uint64_t*>(stk + 0x260) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x268) = 0xF;
    reinterpret_cast<uint8_t*>(stk + 0x250)[0] = 0;
    rax = *reinterpret_cast<uintptr_t*>(stk + 0x1B8);
    if (rax < 0x10) { goto loc_661d06a; }
    rcx = *reinterpret_cast<uintptr_t*>(stk + 0x1A0);
    rdx = rax + 1;
    if (rdx < 0x1000) { goto loc_661d065; }
    r8 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rcx) - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) { goto loc_661DB44; }
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

loc_661d065:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

loc_661d06a:
    *reinterpret_cast<uintptr_t*>(stk + 0x1B0) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x1B8) = 0xF;
    reinterpret_cast<uint8_t*>(stk + 0x1A0)[0] = 0;
    rax = *reinterpret_cast<uint64_t*>(stk + 0x118);
    if (rax < 0x10) { goto loc_661d0cc; }
    rcx = *reinterpret_cast<uintptr_t*>(stk + 0x100);
    rdx = rax + 1;
    if (rdx < 0x1000) { goto loc_661d0c7; }
    r8 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rcx) - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) { goto loc_661DB44; }
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

loc_661d0c7:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

loc_661d0cc:
    rax = *reinterpret_cast<uintptr_t*>(stk + 0x168);
    if (rax < 0x10) { goto loc_661d111; }
    rcx = *reinterpret_cast<uintptr_t*>(stk + 0x150);
    rdx = rax + 1;
    if (rdx < 0x1000) { goto loc_661d10c; }
    r8 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rcx) - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) { goto loc_661DB44; }
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

loc_661d10c:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

loc_661d111:
    rax = *reinterpret_cast<uint64_t*>(stk + 0x1D8);
    if (rax < 0x10) { goto loc_661d156; }
    rcx = *reinterpret_cast<uintptr_t*>(stk + 0x1C0);
    rdx = rax + 1;
    if (rdx < 0x1000) { goto loc_661d151; }
    r8 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rcx) - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) { goto loc_661DB44; }
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

loc_661d151:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

loc_661d156:
    rax = *reinterpret_cast<uint64_t*>(stk + 0x98);
    if (rax < 0x10) { goto loc_661d19b; }
    rcx = *reinterpret_cast<uintptr_t*>(stk + 0x80);
    rdx = rax + 1;
    if (rdx < 0x1000) { goto loc_661d196; }
    r8 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rcx) - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) { goto loc_661DB44; }
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

loc_661d196:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

loc_661d19b:
    rsi = 0;
loc_661d19d:
    rax = 0;
    goto loc_661d602;

loc_661d1a4:
    r15 = rsi + 1;
    rdx = r15;
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(obj, reinterpret_cast<void*>(rdx)));
    }
    r14 = rax;
    if (rax == 0) { goto loc_661DBF1; }
loc_661d1be:
    *reinterpret_cast<uintptr_t*>(stk + 0x150) = r14;
loc_661d1c5:
    *reinterpret_cast<uintptr_t*>(stk + 0x160) = rbx;
    *reinterpret_cast<uintptr_t*>(stk + 0x168) = rsi;
    rcx = r14;
    rdx = rdi;
    r8 = rbx;
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    reinterpret_cast<uint8_t*>(r14)[rbx] = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x100) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x108) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x110) = 1;
    *reinterpret_cast<uint64_t*>(stk + 0x118) = 0xF;
    reinterpret_cast<uint8_t*>(stk + 0x100)[0] = 0x3C;
    rdi = reinterpret_cast<uintptr_t>(stk + 0x1A0);
    r8 = reinterpret_cast<uintptr_t>(stk + 0x100);
    r9 = reinterpret_cast<uintptr_t>(stk + 0x150);
    rcx = rdi;
    sub_11d1f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    rax = *reinterpret_cast<uintptr_t*>(stk + 0x1B0);
    rcx = *reinterpret_cast<uintptr_t*>(stk + 0x1B8);
    rdx = rcx - rax;
    if (rdx >= 2) { goto loc_661d26c; }
    *reinterpret_cast<uint64_t*>(stk + 0x20) = 2;
    r9 = 0xF8407B6ULL;
    rcx = reinterpret_cast<uintptr_t>(stk + 0x1A0);
    rdx = 2;
    rax = reinterpret_cast<uintptr_t>(sub_a0850(reinterpret_cast<void*>(rcx), 2, reinterpret_cast<void*>(r9), nullptr, nullptr));
    rdi = rax;
    goto loc_661d292;
loc_661d26c:
    rdx = rax + 2;
    *reinterpret_cast<uintptr_t*>(stk + 0x1B0) = rdx;
    rdx = rdi;
    if (rcx < 0x10) { goto loc_661d287; }
    rdx = *reinterpret_cast<uintptr_t*>(stk + 0x1A0);
loc_661d287:
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(rdx) + rax) = 0x203E;
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rdx) + rax + 2) = 0;
loc_661d292:
    *reinterpret_cast<uint64_t*>(stk + 0x250) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi));
    *reinterpret_cast<uint64_t*>(stk + 0x258) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi) + 8);
    *reinterpret_cast<uint64_t*>(stk + 0x260) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi) + 0x10);
    *reinterpret_cast<uint64_t*>(stk + 0x268) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi) + 0x18);
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi) + 0x10) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi) + 0x18) = 0xF;
    reinterpret_cast<uint8_t*>(rdi)[0] = 0;
    rcx = reinterpret_cast<uintptr_t>(stk + 0x80);
    r8 = reinterpret_cast<uintptr_t>(stk + 0x250);
    r9 = reinterpret_cast<uintptr_t>(stk + 0x1C0);
    sub_11d1f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    rax = *reinterpret_cast<uintptr_t*>(stk + 0x268);
    if (rax < 0x10) { goto loc_661d31a; }
    rcx = *reinterpret_cast<uintptr_t*>(stk + 0x250);
    rdx = rax + 1;
    if (rdx < 0x1000) { goto loc_661d315; }
    r8 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rcx) - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) { goto loc_661DB44; }
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

loc_661d315:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

loc_661d31a:
    *reinterpret_cast<uint64_t*>(stk + 0x260) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x268) = 0xF;
    reinterpret_cast<uint8_t*>(stk + 0x250)[0] = 0;
    rax = *reinterpret_cast<uintptr_t*>(stk + 0x1B8);
    if (rax < 0x10) { goto loc_661d37c; }
    rcx = *reinterpret_cast<uintptr_t*>(stk + 0x1A0);
    rdx = rax + 1;
    if (rdx < 0x1000) { goto loc_661d377; }
    r8 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rcx) - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) { goto loc_661DB44; }
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

loc_661d377:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

loc_661d37c:
    *reinterpret_cast<uintptr_t*>(stk + 0x1B0) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x1B8) = 0xF;
    reinterpret_cast<uint8_t*>(stk + 0x1A0)[0] = 0;
    rax = *reinterpret_cast<uint64_t*>(stk + 0x118);
    if (rax < 0x10) { goto loc_661d3de; }
    rcx = *reinterpret_cast<uintptr_t*>(stk + 0x100);
    rdx = rax + 1;
    if (rdx < 0x1000) { goto loc_661d3d9; }
    r8 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rcx) - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) { goto loc_661DB44; }
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

loc_661d3d9:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

loc_661d3de:
    rax = *reinterpret_cast<uintptr_t*>(stk + 0x168);
    if (rax < 0x10) { goto loc_661d423; }
    rcx = *reinterpret_cast<uintptr_t*>(stk + 0x150);
    rdx = rax + 1;
    if (rdx < 0x1000) { goto loc_661d41e; }
    r8 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rcx) - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) { goto loc_661DB44; }
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

loc_661d41e:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

loc_661d423:
    rax = *reinterpret_cast<uint64_t*>(stk + 0x1D8);
    if (rax < 0x10) { goto loc_661d468; }
    rcx = *reinterpret_cast<uintptr_t*>(stk + 0x1C0);
    rdx = rax + 1;
    if (rdx < 0x1000) { goto loc_661d463; }
    r8 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rcx) - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) { goto loc_661DB44; }
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

loc_661d463:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

loc_661d468:
    rax = *reinterpret_cast<uint64_t*>(stk + 0x98);
    if (rax < 0x10) { goto loc_661d4ad; }
    rcx = *reinterpret_cast<uintptr_t*>(stk + 0x80);
    rdx = rax + 1;
    if (rdx < 0x1000) { goto loc_661d4a8; }
    r8 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rcx) - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) { goto loc_661DB44; }
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

loc_661d4a8:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

loc_661d4ad:
    rsi = 0;
loc_661d4af:
    rax = 0;
    goto loc_661d856;

// ---- Chunk-exit labels (targets outside 0x661be6c..0x661d662, handled by other chunks) ----
loc_661DB5E:
loc_661DB6E:
loc_661DB8E:
loc_661DBC4:
loc_661DB34:
loc_661DC92:
loc_661DB7E:
loc_661DB9E:
loc_661DBAE:
loc_661D770:
loc_661DBE3:
loc_661DBF1:
loc_661d856:
    return;

// ---- Within-chunk labels (targets inside 0x661be6c..0x661d662) ----
loc_661D4B6:
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rbx)) = 0xF276AE0ULL;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rbx) + 8) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rbx) + 0x10) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rbx) + 0x18) = 0;
    goto loc_661D4D2;
loc_661D51C:
    eax32 = 0;
    goto loc_661d51e;
loc_661D4D2:
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rax));
    rcx = reinterpret_cast<uintptr_t>(stk + 0x1C0);
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        rax = reinterpret_cast<uintptr_t>(fn(obj, reinterpret_cast<void*>(rcx)));
    }
    rax = *reinterpret_cast<uintptr_t*>(stk + 0x1C0);
    goto loc_661d51e;
loc_661D1C5:
    *reinterpret_cast<uintptr_t*>(stk + 0x160) = rbx;
    *reinterpret_cast<uintptr_t*>(stk + 0x168) = rsi;
    rcx = r14;
    rdx = rdi;
    r8 = rbx;
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    reinterpret_cast<uint8_t*>(r14)[rbx] = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x100) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x108) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x110) = 1;
    *reinterpret_cast<uint64_t*>(stk + 0x118) = 0xF;
    reinterpret_cast<uint8_t*>(stk + 0x100)[0] = 0x3C;
    rdi = reinterpret_cast<uintptr_t>(stk + 0x1A0);
    r8 = reinterpret_cast<uintptr_t>(stk + 0x100);
    r9 = reinterpret_cast<uintptr_t>(stk + 0x150);
    rcx = rdi;
    sub_11d1f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    rax = *reinterpret_cast<uintptr_t*>(stk + 0x1B0);
    rcx = *reinterpret_cast<uintptr_t*>(stk + 0x1B8);
    rdx = rcx - rax;
    if (rdx >= 2) { goto loc_661d26c; }
    *reinterpret_cast<uint64_t*>(stk + 0x20) = 2;
    r9 = 0xF8407B6ULL;
    rcx = reinterpret_cast<uintptr_t>(stk + 0x1A0);
    rdx = 2;
    rax = reinterpret_cast<uintptr_t>(sub_a0850(reinterpret_cast<void*>(rcx), 2, reinterpret_cast<void*>(r9), nullptr, nullptr));
    rdi = rax;
    goto loc_661d292;
loc_661D4EB:
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rbx)) = rcx;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rbx) + 8) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rbx) + 0x10) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rbx) + 0x18) = 0;
    goto loc_661D500;
loc_661D500:
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rax));
    rcx = reinterpret_cast<uintptr_t>(stk + 0x1C0);
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        rax = reinterpret_cast<uintptr_t>(fn(obj, reinterpret_cast<void*>(rcx)));
    }
    rax = *reinterpret_cast<uintptr_t*>(stk + 0x1C0);
    goto loc_661D772;
loc_661D1A4:
    r15 = rsi + 1;
    rdx = r15;
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        rax = reinterpret_cast<uintptr_t>(fn(obj, reinterpret_cast<void*>(rdx)));
    }
    r14 = rax;
    if (rax == 0) { goto loc_661DBF1; }
    goto loc_661D1BE;
loc_661D1BE:
    *reinterpret_cast<uintptr_t*>(stk + 0x150) = r14;
    goto loc_661D1C5;
loc_661d602:
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(r12) + 0x10) = rsi;
    rdi = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(r12) + 0x18);
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(r12) + 0x18) = rax;
    if (rdi == 0) { goto loc_661D641; }
    if ((*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rdi) + 8)) -= 1) { goto loc_661D641; }
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rdi));
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rax));
    rcx = rdi;
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        rax = reinterpret_cast<uintptr_t>(fn(obj, reinterpret_cast<void*>(rcx)));
    }
    if ((*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rdi) + 0xC)) -= 1) { goto loc_661D641; }
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rdi));
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rax) + 8);
    rcx = rdi;
    {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, void*)>((*reinterpret_cast<void***>(obj))[1]);
        rax = reinterpret_cast<uintptr_t>(fn(obj, reinterpret_cast<void*>(rcx)));
    }
    goto loc_661D641;

// ---- Remaining referenced labels (targets outside this chunk's defined flow) ----
loc_661d51e:
loc_661D772:
loc_661D641:
    return;

} // sub_661a770_c01_step

} // namespace framebuilder
} // namespace native
