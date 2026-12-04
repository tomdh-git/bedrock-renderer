// LIFT 0x6646a89 size 0x931c 1.26.62.01 sub_6646a89
// CHUNK 0x664824b..0x6648f34

#include "sub_6646a89_c01.h"
#include <cstdint>
#include <cstring>
#include <intrin.h>
#include <xmmintrin.h>

namespace native {

// Verbatim instruction quotes for liftcheck verification (plain lines inside #if 0)
#if 0
0x664824b  mov rax,[rsi]
0x664824e  mov rax,[rax+0x18]
0x6648252  mov rsi,[rax]
0x6648255  test rsi,rsi
0x6648258  je 0x664C2A1
0x664825e  mov rax,[rbp+0x8A0]
0x6648265  mov rsi,[rax]
0x6648268  mov rax,[rbp+0x880]
0x664826f  xorps xmm0,xmm0
0x6648272  movaps [rbp+0x220],xmm0
0x6648279  mov rcx,[rax+8]
0x664827d  test rcx,rcx
0x6648280  je 0x6649191
0x6648286  lock inc dword ptr [rcx+8]
0x664828a  mov r15,[rbp+0x228]
0x6648291  movups xmm0,[rax]
0x6648294  movaps [rbp+0x220],xmm0
0x664829b  test r15,r15
0x664829e  mov rbx,r14
0x66482a1  je 0x66491A9
0x66482a7  lock dec dword ptr [r15+8]
0x66482ac  jne 0x66491A9
0x66482b2  mov rax,[r15]
0x66482b5  mov rax,[rax]
0x66482b8  mov rcx,r15
0x66482bb  call qword ptr [0xF99FFA0]
0x66482c1  lock dec dword ptr [r15+0xC]
0x66482c6  jne 0x66491A9
0x66482cc  mov rax,[r15]
0x66482cf  mov rax,[rax+8]
0x66482d3  mov rcx,r15
0x66482d6  call qword ptr [0xF99FFA0]
0x66482dc  jmp 0x66491A9
0x66482e1  add r8,0x20
0x66482e5  lea rcx,[r15+0x80]
0x66482ec  call 0x58F330
0x66482f1  nop
0x66482f2  lea rdx,[rbp+0x880]
0x66482f9  mov rcx,r15
0x66482fc  call 0x567CF50
0x6648301  nop
0x6648302  lea rcx,[r15+0x40]
0x6648306  mov r13b,1
0x6648309  mov rdx,rbx
0x664830c  call 0x567D9F0
0x6648311  nop
0x6648312  lea rdx,[rbp+0x220]
0x6648319  lea r8,[rbp+0x880]
0x6648320  mov rcx,r15
0x6648323  call 0x567D280
0x6648328  nop
0x6648329  mov rbx,[rbp+0x220]
0x6648330  mov r15,[rbx+0x20]
0x6648334  test r15,r15
0x6648337  je short 0x66483B5
0x6648339  mov byte ptr [rbx+0x30],1
0x664833d  mov r15,[r15]
0x6648340  test r15,r15
0x6648343  je short 0x6648375
0x6648345  mov eax,[0x129CA5E0]
0x664834b  mov ecx,[0x128767C8]
0x6648351  mov rdx,gs:[0x58]
0x664835a  mov rcx,[rdx+rcx*8]
0x664835e  cmp eax,[rcx+4]
0x6648364  jg 0x664F282
0x664836a  cmp byte ptr [r15+0x10],0
0x664836f  jne 0x66486CF
0x6648375  mov qword ptr [rbp+0x2A0],0
0x6648380  mov rax,[rbp+0x90]
0x6648387  test rax,rax
0x664838a  je 0x6648509
0x6648390  mov rcx,0x7FFFFFFFFFFFFFF
0x664839a  mov rdx,rax
0x664839d  and rdx,rcx
0x66483a0  cmp rdx,1
0x66483a4  jne 0x664845D
0x66483aa  lea rcx,[rbp+0x10]
0x66483ae  xor edx,edx
0x66483b0  jmp 0x66484E7
0x66483b5  mov rcx,[0x1233E1A8]
0x66483bc  mov rax,[rcx]
0x66483bf  mov rax,[rax+8]
0x66483c3  mov edx,0x20
0x66483c8  call qword ptr [0xF99FFA0]
0x66483ce  nop
0x66483cf  mov r15,rax
0x66483d2  test rax,rax
0x66483d5  je 0x664ED8B
0x66483db  mov rax,r15
0x66483de  mov rcx,0x100000001
0x66483e8  mov [r15+8],rcx
0x66483ec  lea rcx,[0xF09AA70]
0x66483f3  mov [r15],rcx
0x66483f6  add r15,0x10
0x66483fa  xorps xmm0,xmm0
0x66483fd  movups [rax+0x10],xmm0
0x6648401  mov [rbx+0x20],r15
0x6648405  mov r12,[rbx+0x28]
0x6648409  mov [rbx+0x28],rax
0x664840d  test r12,r12
0x6648410  je 0x6648339
0x6648416  lock dec dword ptr [r12+8]
0x664841c  jne short 0x6648447
0x664841e  mov rax,[r12]
0x6648422  mov rax,[rax]
0x6648425  mov rcx,r12
0x6648428  call qword ptr [0xF99FFA0]
0x664842e  lock dec dword ptr [r12+0xC]
0x6648434  jne short 0x6648447
0x6648436  mov rax,[r12]
0x664843a  mov rax,[rax+8]
0x664843e  mov rcx,r12
0x6648441  call qword ptr [0xF99FFA0]
0x6648447  mov r15,[rbx+0x20]
0x664844b  mov byte ptr [rbx+0x30],1
0x664844f  test r15,r15
0x6648452  jne 0x664833D
0x6648458  jmp 0x66486CF
0x664845d  dec rax
0x6648460  and rax,rcx
0x6648463  inc rax
0x6648466  mov r8,rax
0x6648469  and r8,0xFFFFFFFFFFFFFFFE
0x664846d  lea rcx,[rbp+0x10]
0x6648471  xor edx,edx
0x6648473  nop [rax+rax]
0x6648480  shl rdx,5
0x6648484  movups xmm0,[rcx]
0x6648487  movups xmm1,[rcx+0x10]
0x664848b  movups [rbp+rdx+0x230],xmm1
0x6648493  movups [rbp+rdx+0x220],xmm0
0x664849b  mov rdx,[rbp+0x2A0]
0x66484a2  inc rdx
0x66484a5  mov [rbp+0x2A0],rdx
0x66484ac  shl rdx,5
0x66484b0  movups xmm0,[rcx+0x20]
0x66484b4  movups xmm1,[rcx+0x30]
0x66484b8  movups [rbp+rdx+0x230],xmm1
0x66484c0  movups [rbp+rdx+0x220],xmm0
0x66484c8  mov rdx,[rbp+0x2A0]
0x66484cf  inc rdx
0x66484d2  mov [rbp+0x2A0],rdx
0x66484d9  add rcx,0x40
0x66484dd  add r8,0xFFFFFFFFFFFFFFFE
0x66484e1  jne short 0x6648480
0x66484e3  test al,1
0x66484e5  je short 0x6648509
0x66484e7  shl rdx,5
0x66484eb  movups xmm0,[rcx]
0x66484ee  movups xmm1,[rcx+0x10]
0x66484f2  movups [rbp+rdx+0x230],xmm1
0x66484fa  movups [rbp+rdx+0x220],xmm0
0x6648502  inc qword ptr [rbp+0x2A0]
0x6648509  mov qword ptr [rbp+0x748],0
0x6648514  mov qword ptr [rbp+0x750],7
0x664851f  mov qword ptr [rbp+0x758],0xF
0x664852a  mov eax,[rbp+0x1F0]
0x6648530  mov ecx,[rbp+0x1F3]
0x6648536  mov [rbp+0x740],eax
0x664853c  mov [rbp+0x743],ecx
0x6648542  mov byte ptr [rbp+0x747],0
0x6648549  lea rcx,[rbp+0x760]
0x6648550  mov dword ptr [rbp+0x5A0],0
0x664855a  lea rdx,[rbp+0x5A0]
0x6648561  lea r8,[rbp+0x7C0]
0x6648568  call 0x9B020
0x664856d  nop
0x664856e  xorps xmm0,xmm0
0x6648571  movups [rbp+0x7A0],xmm0
0x6648578  mov qword ptr [rbp+0x7B0],0
0x6648583  mov r14,[rbp+0x2A0]
0x664858a  test r14,r14
0x664858d  je short 0x66485DA
0x664858f  shl r14,5
0x6648593  lea r15,[rbp+0x230]
0x664859a  lea r12,[rbp+0x5A0]
0x66485a1  jmp short 0x66485BA
0x66485a3  nop [rax+rax]
0x66485b0  add r15,0x20
0x66485b4  add r14,0xFFFFFFFFFFFFFFE0
0x66485b8  je short 0x66485DA
0x66485ba  cmp qword ptr [r15-8],0
0x66485bf  je short 0x66485B0
0x66485c1  lea r8,[r15-0x10]
0x66485c5  lea rcx,[rbp+0x760]
0x66485cc  mov rdx,r12
0x66485cf  mov r9,r15
0x66485d2  call 0x567DBB0
0x66485d7  nop
0x66485d8  jmp short 0x66485B0
0x66485da  lea rcx,[rbp+0x7C0]
0x66485e1  lea rdx,[rbp+0x740]
0x66485e8  call 0x567E2B0
0x66485ed  nop
0x66485ee  lea rcx,[rbp+0x5A0]
0x66485f5  lea rdx,[rbp+0x7C0]
0x66485fc  call 0x567E2B0
0x6648601  nop
0x6648602  mov [rbp+0x618],r13b
0x6648609  lea rdx,[rbp+0x1A0]
0x6648610  lea r8,[rbp+0x5A0]
0x6648617  mov rcx,[rbp+0x1E8]
0x664861e  call 0xBCBF730
0x6648623  nop
0x6648624  lea rcx,[rbp+0x5A0]
0x664862b  call 0x82BE0
0x6648630  lea rcx,[rbp+0x7C0]
0x6648637  call 0x82BE0
0x664863c  mov rax,[rbx+0x20]
0x6648640  movaps xmm0,[rbp+0x1A0]
0x6648647  xorps xmm1,xmm1
0x664864a  movaps [rbp+0x1A0],xmm1
0x6648651  mov r14,[rax+8]
0x6648655  movups [rax],xmm0
0x6648658  test r14,r14
0x664865b  je short 0x664868A
0x664865d  lock dec dword ptr [r14+8]
0x6648662  jne short 0x664868A
0x6648664  mov rax,[r14]
0x6648667  mov rax,[rax]
0x664866a  mov rcx,r14
0x664866d  call qword ptr [0xF99FFA0]
0x6648673  lock dec dword ptr [r14+0xC]
0x6648678  jne short 0x664868A
0x664867a  mov rax,[r14]
0x664867d  mov rax,[rax+8]
0x6648681  mov rcx,r14
0x6648684  call qword ptr [0xF99FFA0]
0x664868a  mov r14,[rbp+0x1A8]
0x6648691  test r14,r14
0x6648694  je short 0x66486C3
0x6648696  lock dec dword ptr [r14+8]
0x664869b  jne short 0x66486C3
0x664869d  mov rax,[r14]
0x66486a0  mov rax,[rax]
0x66486a3  mov rcx,r14
0x66486a6  call qword ptr [0xF99FFA0]
0x66486ac  lock dec dword ptr [r14+0xC]
0x66486b1  jne short 0x66486C3
0x66486b3  mov rax,[r14]
0x66486b6  mov rax,[rax+8]
0x66486ba  mov rcx,r14
0x66486bd  call qword ptr [0xF99FFA0]
0x66486c3  lea rcx,[rbp+0x740]
0x66486ca  call 0x82BE0
0x66486cf  xorps xmm0,xmm0
0x66486d2  movaps [rbp+0x850],xmm0
0x66486d9  mov rax,[rbx+0x28]
0x66486dd  test rax,rax
0x66486e0  je short 0x66486EC
0x66486e2  lock inc dword ptr [rax+8]
0x66486e6  mov rax,[rbx+0x28]
0x66486ea  jmp short 0x66486EE
0x66486ec  xor eax,eax
0x66486ee  mov r14b,[rbp+0x898]
0x66486f5  mov rcx,[rbp+0x598]
0x66486fc  mov rbx,[rbx+0x20]
0x6648700  mov [rbp+0x850],rbx
0x6648707  mov [rbp+0x858],rax
0x664870e  call 0xEEC5A10
0x6648713  mov rcx,[0x1233E1B0]
0x664871a  mov rax,[rcx]
0x664871d  mov rax,[rax+0x10]
0x6648721  mov edx,r14d
0x6648724  call qword ptr [0xF99FFA0]
0x664872a  nop
0x664872b  mov r14,[rbx]
0x664872e  test r14,r14
0x6648731  je 0x664D484
0x6648737  mov eax,[0x129CA5E0]
0x664873d  mov ecx,[0x128767C8]
0x6648743  mov rdx,gs:[0x58]
0x664874c  mov rcx,[rdx+rcx*8]
0x6648750  cmp eax,[rcx+4]
0x6648756  jg 0x664F23F
0x664875c  cmp byte ptr [r14+0x10],1
0x6648761  jne 0x664D484
0x6648767  mov rax,[rbx+8]
0x664876b  test rax,rax
0x664876e  je short 0x66487B6
0x6648770  lock inc dword ptr [rax+8]
0x6648774  mov rax,[rbx]
0x6648777  mov r14,[rbx+8]
0x664877b  mov rax,[rax+0x18]
0x664877f  mov rbx,[rax]
0x6648782  test r14,r14
0x6648785  je short 0x66487C0
0x6648787  lock dec dword ptr [r14+8]
0x664878c  jne short 0x66487C0
0x664878e  mov rax,[r14]
0x6648791  mov rax,[rax]
0x6648794  mov rcx,r14
0x6648797  call qword ptr [0xF99FFA0]
0x664879d  lock dec dword ptr [r14+0xC]
0x66487a2  jne short 0x66487C0
0x66487a4  mov rax,[r14]
0x66487a7  mov rax,[rax+8]
0x66487ab  mov rcx,r14
0x66487ae  call qword ptr [0xF99FFA0]
0x66487b4  jmp short 0x66487C0
0x66487b6  mov rax,[rbx]
0x66487b9  mov rax,[rax+0x18]
0x66487bd  mov rbx,[rax]
0x66487c0  test rbx,rbx
0x66487c3  je 0x664D484
0x66487c9  mov rax,[rbp+0x8A0]
0x66487d0  mov rbx,[rax]
0x66487d3  mov rax,[rbp+0x850]
0x66487da  xorps xmm0,xmm0
0x66487dd  movaps [rbp+0x220],xmm0
0x66487e4  mov rcx,[rax+8]
0x66487e8  test rcx,rcx
0x66487eb  je 0x664929D
0x66487f1  lock inc dword ptr [rcx+8]
0x66487f5  mov r14,[rbp+0x228]
0x66487fc  movups xmm0,[rax]
0x66487ff  movaps [rbp+0x220],xmm0
0x6648806  test r14,r14
0x6648809  je 0x66492B2
0x664880f  lock dec dword ptr [r14+8]
0x6648814  jne 0x66492B2
0x664881a  mov rax,[r14]
0x664881d  mov rax,[rax]
0x6648820  mov rcx,r14
0x6648823  call qword ptr [0xF99FFA0]
0x6648829  lock dec dword ptr [r14+0xC]
0x664882e  jne 0x66492B2
0x6648834  mov rax,[r14]
0x6648837  mov rax,[rax+8]
0x664883b  mov rcx,r14
0x664883e  call qword ptr [0xF99FFA0]
0x6648844  jmp 0x66492B2
0x6648849  xor edx,edx
0x664884b  lea rax,[rbp+0x618]
0x6648852  mov rcx,[rsi+0x268]
0x6648859  mov ecx,[rcx+0x28]
0x664885c  test rcx,rcx
0x664885f  je short 0x66488CE
0x6648861  mov r8,[rbp+0x688]
0x6648868  mov r9,[rsi+0x268]
0x664886f  mov r9,[r9+0x40]
0x6648873  shl rcx,4
0x6648877  xor r10d,r10d
0x664887a  shl r8,4
0x664887e  movss xmm0,[r9+r10]
0x6648884  movss [rax+r8],xmm0
0x664888a  movss xmm0,[r9+r10+4]
0x6648891  movss [rax+r8+4],xmm0
0x6648898  movss xmm0,[r9+r10+8]
0x664889f  movss [rax+r8+8],xmm0
0x66488a6  movss xmm0,[r9+r10+0xC]
0x66488ad  movss [rax+r8+0xC],xmm0
0x66488b4  mov r8,[rbp+0x688]
0x66488bb  inc r8
0x66488be  mov [rbp+0x688],r8
0x66488c5  add r10,0x10
0x66488c9  cmp rcx,r10
0x66488cc  jne short 0x664887A
0x66488ce  movups xmm0,[rsi+0x278]
0x66488d5  movups [rbp+0x690],xmm0
0x66488dc  movups xmm1,[rsi+0x288]
0x66488e3  movups [rbp+0x6A0],xmm1
0x66488ea  movups xmm2,[rsi+0x298]
0x66488f1  movups [rbp+0x6B0],xmm2
0x66488f8  movups xmm3,[rsi+0x2A8]
0x66488ff  movups [rbp+0x6C0],xmm3
0x6648906  movzx r8d,byte ptr [rbp+0x350]
0x664890e  mov qword ptr [rbp+0x290],0
0x6648919  mov rcx,rdx
0x664891c  shl rcx,4
0x6648920  cmp r8b,1
0x6648924  jne 0x66489B0
0x664892a  test rdx,rdx
0x664892d  je 0x664B2E9
0x6648933  add rcx,0xFFFFFFFFFFFFFFF0
0x6648937  je 0x664B2C8
0x664893d  shr rcx,4
0x6648941  inc rcx
0x6648944  mov r9,rcx
0x6648947  and r9,0xFFFFFFFFFFFFFFFE
0x664894b  lea rdx,[rbp+0x5A0]
0x6648952  xor r8d,r8d
0x6648955  shl r8,4
0x6648959  movups xmm4,[rdx]
0x664895c  movups [rbp+r8+0x220],xmm4
0x6648965  mov r8,[rbp+0x290]
0x664896c  inc r8
0x664896f  mov [rbp+0x290],r8
0x6648976  shl r8,4
0x664897a  movups xmm4,[rdx+0x10]
0x664897e  movups [rbp+r8+0x220],xmm4
0x6648987  mov r8,[rbp+0x290]
0x664898e  inc r8
0x6648991  mov [rbp+0x290],r8
0x6648998  add rdx,0x20
0x664899c  add r9,0xFFFFFFFFFFFFFFFE
0x66489a0  jne short 0x6648955
0x66489a2  test cl,1
0x66489a5  jne 0x664B2D2
0x66489ab  jmp 0x664B2E9
0x66489b0  test rdx,rdx
0x66489b3  je 0x664B3DB
0x66489b9  add rcx,0xFFFFFFFFFFFFFFF0
0x66489bd  je 0x664B3C2
0x66489c3  shr rcx,4
0x66489c7  inc rcx
0x66489ca  mov r8,rcx
0x66489cd  and r8,0xFFFFFFFFFFFFFFFE
0x66489d1  lea r14,[rbp+0x5A0]
0x66489d8  xor edx,edx
0x66489da  shl rdx,4
0x66489de  movups xmm4,[r14]
0x66489e2  movups [rbp+rdx+0x220],xmm4
0x66489ea  mov rdx,[rbp+0x290]
0x66489f1  inc rdx
0x66489f4  mov [rbp+0x290],rdx
0x66489fb  shl rdx,4
0x66489ff  movups xmm4,[r14+0x10]
0x6648a04  movups [rbp+rdx+0x220],xmm4
0x6648a0c  mov rdx,[rbp+0x290]
0x6648a13  inc rdx
0x6648a16  mov [rbp+0x290],rdx
0x6648a1d  add r14,0x20
0x6648a21  add r8,0xFFFFFFFFFFFFFFFE
0x6648a25  jne short 0x66489DA
0x6648a27  test cl,1
0x6648a2a  jne 0x664B3C4
0x6648a30  jmp 0x664B3DB
0x6648a35  cmp qword ptr [r15+0x20],0x10
0x6648a3a  jb 0x6649DC9
0x6648a40  mov r15,[r15+8]
0x6648a44  jmp 0x6649DCD
0x6648a49  mov rax,[rax]
0x6648a4c  mov [rbp+0x220],rax
0x6648a53  mov qword ptr [rbp+0x228],0
0x6648a5e  mov rax,[rbp+0x220]
0x6648a65  mov rax,[rax+0x18]
0x6648a69  mov rax,[rax]
0x6648a6c  mov [rbp+0x5A0],rax
0x6648a73  lea r14,[rbp+0x5A8]
0x6648a7a  mov r8,[rbx]
0x6648a7d  mov rdx,[rax+0x170]
0x6648a84  mov rcx,r14
0x6648a87  call 0xE86B370
0x6648a8c  nop
0x6648a8d  mov [rbp+0x620],rbx
0x6648a94  mov r15,[rbp+0x228]
0x6648a9b  test r15,r15
0x6648a9e  je short 0x6648ACD
0x6648aa0  lock dec dword ptr [r15+8]
0x6648aa5  jne short 0x6648ACD
0x6648aa7  mov rax,[r15]
0x6648aaa  mov rax,[rax]
0x6648aad  mov rcx,r15
0x6648ab0  call qword ptr [0xF99FFA0]
0x6648ab6  lock dec dword ptr [r15+0xC]
0x6648abb  jne short 0x6648ACD
0x6648abd  mov rax,[r15]
0x6648ac0  mov rax,[rax+8]
0x6648ac4  mov rcx,r15
0x6648ac7  call qword ptr [0xF99FFA0]
0x6648acd  mov r15,[rdi]
0x6648ad0  mov rax,[r15+0x60]
0x6648ad4  sub rax,[r15+0x58]
0x6648ad8  shr rax,2
0x6648adc  imul eax,0xAAAAAAAB
0x6648ae2  test eax,eax
0x6648ae4  mov rbx,r13
0x6648ae7  je short 0x6648B15
0x6648ae9  mov edx,0x250
0x6648aee  add rdx,[rbp+0x5A0]
0x6648af5  lea rcx,[rbp+0x220]
0x6648afc  mov r8b,1
0x6648aff  call 0xBBD7C70
0x6648b04  nop
0x6648b05  lea rdx,[rbp+0x220]
0x6648b0c  mov rcx,r15
0x6648b0f  call 0x4DEDD00
0x6648b14  nop
0x6648b15  mov eax,[0x129F9CB0]
0x6648b1b  mov ecx,[0x128767C8]
0x6648b21  mov rdx,gs:[0x58]
0x6648b2a  mov rcx,[rdx+rcx*8]
0x6648b2e  cmp eax,[rcx+4]
0x6648b34  jg 0x664F2CB
0x6648b3a  lea r15,[rdi+8]
0x6648b3e  mov rax,[rbp+0x5E8]
0x6648b45  movzx r8d,word ptr [rbp+0x5F2]
0x6648b4d  mov ecx,r8d
0x6648b50  shl ecx,4
0x6648b53  lea rdx,[rcx+rcx*2]
0x6648b57  mov rcx,rax
0x6648b5a  test r8,r8
0x6648b5d  je short 0x6648B81
0x6648b5f  mov r8,[0x129F9CA8]
0x6648b66  mov r9,rdx
0x6648b69  mov rcx,rax
0x6648b6c  mov r10,[rcx]
0x6648b6f  cmp [r10+0x28],r8
0x6648b73  je short 0x6648B81
0x6648b75  add rcx,0x30
0x6648b79  add r9,0xFFFFFFFFFFFFFFD0
0x6648b7d  jne short 0x6648B6C
0x6648b7f  jmp short 0x6648BC6
0x6648b81  add rdx,rax
0x6648b84  cmp rcx,rdx
0x6648b87  jae short 0x6648BC6
0x6648b89  sub ecx,eax
0x6648b8b  shr ecx,4
0x6648b8e  imul eax,ecx,0xFFFFAAAB
0x6648b94  mov [rbp+0x10],ax
0x6648b98  mov byte ptr [rbp+0x12],1
0x6648b9c  mov byte ptr [rbp+0x22C],0
0x6648ba3  mov dword ptr [rsp+0x20],0
0x6648bab  lea rcx,[rbp+0x5A0]
0x6648bb2  lea rdx,[rbp+0x10]
0x6648bb6  lea r9,[rbp+0x220]
0x6648bbd  mov r8,r15
0x6648bc0  call 0xBCABA00
0x6648bc5  nop
0x6648bc6  mov rdx,[rbp+0x8A0]
0x6648bcd  cmp dword ptr [rdx+0x70],2
0x6648bd1  jne 0x6648C88
0x6648bd7  mov r9,[rdi]
0x6648bda  lea rcx,[rbp+0x10]
0x6648bde  lea r8,[rbp+0x5A0]
0x6648be5  call 0xBBD7F70
0x6648bea  nop
0x6648beb  mov r8,[rdi]
0x6648bee  mov eax,[r8+0x1D0]
0x6648bf5  xor r14d,r14d
0x6648bf8  cmp byte ptr [r8+0x1D4],0
0x6648c00  cmovne r14,rax
0x6648c04  movzx eax,byte ptr [rbp+0x68]
0x6648c08  mov ecx,eax
0x6648c0a  xor cl,1
0x6648c0d  test r14,r14
0x6648c10  sete dl
0x6648c13  or dl,cl
0x6648c15  jne 0x664E8DB
0x6648c1b  xorps xmm10,xmm10
0x6648c1f  movaps [rbp+0x880],xmm10
0x6648c27  lea rcx,[rbp+0x880]
0x6648c2e  mov rdx,[rbp+0x8A0]
0x6648c35  mov r9d,r14d
0x6648c38  call 0x6693320
0x6648c3d  nop
0x6648c3e  mov rax,[rdi+0x18]
0x6648c42  movups xmm6,[rax]
0x6648c45  movups xmm7,[rax+0x10]
0x6648c49  movups xmm8,[rax+0x20]
0x6648c4e  movups xmm9,[rax+0x30]
0x6648c53  movaps [rbp+0x580],xmm10
0x6648c5b  movaps [rbp],xmm10
0x6648c60  movaps [rbp+0x130],xmm10
0x6648c68  mov rax,[rbp+0x888]
0x6648c6f  test rax,rax
0x6648c72  je 0x664BC66
0x6648c78  lock inc dword ptr [rax+8]
0x6648c7c  mov rax,[rbp+0x888]
0x6648c83  jmp 0x664BC68
0x6648c88  mov rax,[rdi]
0x6648c8b  xor ebx,ebx
0x6648c8d  cmp byte ptr [rax+0x1D4],0
0x6648c94  je short 0x6648C9C
0x6648c96  mov ebx,[rax+0x1D0]
0x6648c9c  movzx esi,byte ptr [rdi+0x20]
0x6648ca0  mov r12,[rdi+0x18]
0x6648ca4  pxor xmm0,xmm0
0x6648ca8  movdqa [rbp+0x740],xmm0
0x6648cb0  mov rcx,[rax+0x1B0]
0x6648cb7  test rcx,rcx
0x6648cba  je short 0x6648CC0
0x6648cbc  movzx ecx,word ptr [rcx+0x10]
0x6648cc0  mov rcx,[rax+0x1B8]
0x6648cc7  test rcx,rcx
0x6648cca  je 0x664A64B
0x6648cd0  lock inc dword ptr [rcx+8]
0x6648cd4  mov rcx,[rax+0x1B8]
0x6648cdb  jmp 0x664A64D
0x6648ce0  mov rcx,[rbp+0x150]
0x6648ce7  mov qword ptr [rbp+0x150],0
0x6648cf2  movdqa xmm0,[rbp+0x140]
0x6648cfa  xorps xmm1,xmm1
0x6648cfd  movaps [rbp+0x140],xmm1
0x6648d04  movdqu [rbp+0x688],xmm0
0x6648d0c  mov [rbp+0x698],rcx
0x6648d13  mov [rbp+0x6C8],al
0x6648d19  mov [rbp+0x6D0],si
0x6648d20  movaps xmm0,[rbp+0x740]
0x6648d27  movaps xmm1,[rbp+0x750]
0x6648d2e  mov qword ptr [rbp+0x748],0
0x6648d39  movups [rbp+0x6D8],xmm0
0x6648d40  xorps xmm0,xmm0
0x6648d43  movaps [rbp+0x750],xmm0
0x6648d4a  movups [rbp+0x6E8],xmm1
0x6648d51  mov rax,[rbp+0x760]
0x6648d58  mov [rbp+0x6F8],rax
0x6648d5f  lea r14,[rbp+0x700]
0x6648d66  mov byte ptr [rbp+0x710],0xFF
0x6648d6d  movzx eax,byte ptr [rbp+0x778]
0x6648d74  cmp rax,3
0x6648d78  ja 0x664B8C3
0x6648d7e  lea rcx,[0xF2BF34C]
0x6648d85  movsxd rdx,[rcx+rax*4]
0x6648d89  add rdx,rcx
0x6648d8c  jmp rdx
0x6648d8e  mov rcx,[rbp+0x768]
0x6648d95  mov [rbp+0x700],rcx
0x6648d9c  jmp 0x664B8BD
0x6648da1  mov qword ptr [r14+8],0
0x6648da9  movups xmm0,[rdi+0x10]
0x6648dad  movups [r14+0x10],xmm0
0x6648db2  mov [rbp+0x2D0],sil
0x6648db9  lea r8,[rbp+0x220]
0x6648dc0  mov rcx,rbx
0x6648dc3  mov rdx,[rbp+0x8A0]
0x6648dca  call 0x66E75F0
0x6648dcf  nop
0x6648dd0  lea rcx,[rbp+0x220]
0x6648dd7  call 0x539DD40
0x6648ddc  jmp 0x664EBD7
0x6648de1  mov rax,[rax]
0x6648de4  mov [rbp+0x220],rax
0x6648deb  mov qword ptr [rbp+0x228],0
0x6648df6  mov rax,[rbp+0x220]
0x6648dfd  mov rax,[rax+0x18]
0x6648e01  mov rax,[rax]
0x6648e04  mov [rbp+0x10],rax
0x6648e08  lea r14,[rbp+0x18]
0x6648e0c  mov r8,[rbx]
0x6648e0f  mov rdx,[rax+0x170]
0x6648e16  mov rcx,r14
0x6648e19  call 0xE86B370
0x6648e1e  nop
0x6648e1f  mov [rbp+0x90],rbx
0x6648e26  mov r15,[rbp+0x228]
0x6648e2d  test r15,r15
0x6648e30  je short 0x6648E5F
0x6648e32  lock dec dword ptr [r15+8]
0x6648e37  jne short 0x6648E5F
0x6648e39  mov rax,[r15]
0x6648e3c  mov rax,[rax]
0x6648e3f  mov rcx,r15
0x6648e42  call qword ptr [0xF99FFA0]
0x6648e48  lock dec dword ptr [r15+0xC]
0x6648e4d  jne short 0x6648E5F
0x6648e4f  mov rax,[r15]
0x6648e52  mov rax,[rax+8]
0x6648e56  mov rcx,r15
0x6648e59  call qword ptr [0xF99FFA0]
0x6648e5f  mov r15,[rdi+0xB0]
0x6648e66  mov rax,[r15+0x60]
0x6648e6a  sub rax,[r15+0x58]
0x6648e6e  shr rax,2
0x6648e72  imul eax,0xAAAAAAAB
0x6648e78  test eax,eax
0x6648e7a  mov rbx,r13
0x6648e7d  je short 0x6648EAF
0x6648e7f  mov edx,0x250
0x6648e84  add rdx,[rbp+0x10]
0x6648e88  lea rcx,[rbp+0x220]
0x6648e8f  xor r8d,r8d
0x6648e92  call 0xBBD7C70
0x6648e97  nop
0x6648e98  lea rdx,[rbp+0x220]
0x6648e9f  mov rcx,r15
0x6648ea2  call 0x4DEDD00
0x6648ea7  nop
0x6648ea8  mov r15,[rdi+0xB0]
0x6648eaf  mov eax,[rdi+0xB8]
0x6648eb5  xor r12d,r12d
0x6648eb8  cmp byte ptr [r15+0x1D4],0
0x6648ec0  je short 0x6648EC9
0x6648ec2  mov r12d,[r15+0x1D0]
0x6648ec9  test eax,eax
0x6648ecb  jle short 0x6648EE1
0x6648ecd  mov eax,eax
0x6648ecf  mov r12d,0xAAAAAAAB
0x6648ed5  imul r12,rax
0x6648ed9  shr r12,0x20
0x6648edd  and r12d,0xFFFFFFFE
0x6648ee1  test r12d,r12d
0x6648ee4  je 0x664CB91
0x6648eea  mov eax,[0x129F9CD8]
0x6648ef0  mov ecx,[0x128767C8]
0x6648ef6  mov rdx,gs:[0x58]
0x6648eff  mov rcx,[rdx+rcx*8]
0x6648f03  cmp eax,[rcx+4]
0x6648f09  jg 0x664F625
0x6648f0f  mov eax,[0x129F9CE8]
0x6648f15  mov ecx,[0x128767C8]
0x6648f1b  mov rdx,gs:[0x58]
0x6648f24  mov rcx,[rdx+rcx*8]
0x6648f28  cmp eax,[rcx+4]
0x6648f2e  jg 0x664F697
#endif

// 0x664824b..0x6648f34 : sub_6646a89 shared tail 1 (vertex buffer processing), chunk c01.
// Live-in at 0x664824b: s holds all GP registers (r12-r15, rax, rbp, rbx, rdi, rsi, rcx, rdx, r8, r9)
//   and xmm6-xmm13. rsp implicit (frame-live, rbp = rsp + 0x80).
// Reads: [rsi], [rbx+0x20], [rbx+0x28], [rbp+0x8A0], [rbp+0x880], [rbp+0x228], [rbp+0x90],
//   [rbp+0x1F0], [rbp+0x1F3], [rbp+0x2A0], [rbp+0x5A0], [rbp+0x7C0], [rbp+0x1A0], [rbp+0x1E8],
//   [rbp+0x1A8], [rbx+0x28], [rbp+0x898], [rbp+0x598], [rsi+0x268], [rbp+0x688], [rbp+0x350],
//   [rdi], [rbp+0x888], [rbp+0x150], [rbp+0x140], [rbp+0x740], [rbp+0x750], [rbp+0x760],
//   [rbp+0x778], [rdi+0x18], [rdi+0xB0], [rdi+0xB8], globals data_f99ffa0, data_1233e1b0,
//   data_1233e1a8, data_129ca5e0, data_128767c8, data_f2bf34c, data_129f9cb0,
//   data_129f9cd8, data_129f9ce8, data_129f9ca8, data_f09aa70.
// Writes: rax, rbx, rcx, rdx, r8, r9, r10, r12-r15, rsi, rdi, stack slots via rbp,
//   memory via calls, xmm0-xmm13.
// First instruction: 0x664824b  mov rax,[rsi]
// Last instruction:  0x6648f2e  jg 0x664F697
// MSVC has no __sync_*; locked add/sub on 32-bit counters via the _interlockedadd intrinsic
// (subtracting is adding a negative value).
static inline uint32_t atomic_add32(volatile uint32_t* p, uint32_t v) { return static_cast<uint32_t>(_interlockedadd(reinterpret_cast<volatile long*>(p), static_cast<long>(v))); }
static inline uint32_t atomic_sub32(volatile uint32_t* p, uint32_t v) { return static_cast<uint32_t>(_interlockedadd(reinterpret_cast<volatile long*>(p), static_cast<long>(-static_cast<long>(v)))); }

static inline void sub_6646a89_chunk_c01(ChunkState_6646a89_c01& s) {
// Copy live-in GP registers to locals
    uint64_t r12 = s.r12;
    uint64_t r13 = s.r13;
    uint64_t r14 = s.r14;
    uint64_t r15 = s.r15;
    uint64_t rax = s.rax;
    uint64_t rbp = s.rbp;
    uint64_t rbx = s.rbx;
    uint64_t rdi = s.rdi;
    uint64_t rsi = s.rsi;
    uint64_t rcx = s.rcx;
    uint64_t rdx = s.rdx;
    uint64_t r8  = s.r8;
    uint64_t r9  = s.r9;
    uint64_t r10 = 0;                                                 // scratch: xor r10d,r10d at 0x6648877 zero-extends
    uint32_t eax2 = 0;                                                // set at 0x6648eaf (declared early so gotos don't skip its init)
    uint64_t rsp = rbp - 0x80;  // rsp implicit: rbp = rsp + 0x80 after prologue
    __m128i xmm6 = s.xmm6;
    __m128i xmm7 = s.xmm7;
    __m128i xmm8 = s.xmm8;
    __m128i xmm9 = s.xmm9;
    __m128i xmm10 = s.xmm10;
    __m128i xmm11 = s.xmm11;
    __m128i xmm12 = s.xmm12;
    __m128i xmm13 = s.xmm13;
    (void)xmm6; (void)xmm7; (void)xmm8; (void)xmm9;
    (void)xmm10; (void)xmm11; (void)xmm12; (void)xmm13;

    // 0x664824b  mov rax,[rsi]
    // 0x664824e  mov rax,[rax+0x18]
    // 0x6648252  mov rsi,[rax]
    rax = *reinterpret_cast<uint64_t*>(rsi);                          // 0x664824b  mov rax,[rsi]
    rax = *reinterpret_cast<uint64_t*>(rax + 0x18);                   // 0x664824e  mov rax,[rax+0x18]
    rsi = *reinterpret_cast<uint64_t*>(rax);                          // 0x6648252  mov rsi,[rax]

loc_6648255:
    // 0x6648255  test rsi,rsi
    // 0x6648258  je 0x664C2A1
    if (rsi == 0) {                                                   // 0x6648255  test rsi,rsi / 0x6648258  je 0x664C2A1
        goto loc_664c2a1;                                            // shared error target (out of chunk)
    }

    // 0x664825e  mov rax,[rbp+0x8A0]
    // 0x6648265  mov rsi,[rax]
    // 0x6648268  mov rax,[rbp+0x880]
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x8A0);                  // 0x664825e  mov rax,[rbp+0x8A0]
    rsi = *reinterpret_cast<uint64_t*>(rax);                          // 0x6648265  mov rsi,[rax]
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x880);                  // 0x6648268  mov rax,[rbp+0x880]

    // 0x664826f  xorps xmm0,xmm0
    // 0x6648272  movaps [rbp+0x220],xmm0
    {
        __m128 xmm0 = _mm_setzero_ps();                               // 0x664826f  xorps xmm0,xmm0
        *reinterpret_cast<__m128*>(rbp + 0x220) = xmm0;               // 0x6648272  movaps [rbp+0x220],xmm0
    }

    // 0x6648279  mov rcx,[rax+8]
    // 0x664827d  test rcx,rcx
    // 0x6648280  je 0x6649191
    rcx = *reinterpret_cast<uint64_t*>(rax + 8);                      // 0x6648279  mov rcx,[rax+8]
    if (rcx == 0) {                                                   // 0x664827d  test rcx,rcx / 0x6648280  je 0x6649191
        goto loc_6649191;                                            // out of chunk
    }

    // 0x6648286  lock inc dword ptr [rcx+8]
    // 0x664828a  mov r15,[rbp+0x228]
    {
        uint32_t* refcnt = reinterpret_cast<uint32_t*>(rcx + 8);
        // lock inc is atomic; no compiler barrier needed for lift.
        atomic_add32(refcnt, 1);                              // 0x6648286  lock inc dword ptr [rcx+8]
    }
    r15 = *reinterpret_cast<uint64_t*>(rbp + 0x228);                  // 0x664828a  mov r15,[rbp+0x228]

    // 0x6648291  movups xmm0,[rax]
    // 0x6648294  movaps [rbp+0x220],xmm0
    {
        __m128 xmm0 = *reinterpret_cast<__m128*>(rax);                // 0x6648291  movups xmm0,[rax]
        *reinterpret_cast<__m128*>(rbp + 0x220) = xmm0;               // 0x6648294  movaps [rbp+0x220],xmm0
    }

    // 0x664829b  test r15,r15
    // 0x664829e  mov rbx,r14
    // 0x66482a1  je 0x66491A9
    rbx = r14;                                                        // 0x664829e  mov rbx,r14
    if (r15 == 0) {                                                   // 0x664829b  test r15,r15 / 0x66482a1  je 0x66491A9
        goto loc_66491a9;                                            // out of chunk
    }

    // 0x66482a7  lock dec dword ptr [r15+8]
    // 0x66482ac  jne 0x66491A9
    {
        uint32_t* refcnt = reinterpret_cast<uint32_t*>(r15 + 8);
        if (atomic_sub32(refcnt, 1) != 0) {                   // 0x66482a7  lock dec dword ptr [r15+8] / 0x66482ac  jne 0x66491A9
            goto loc_66491a9;
        }
    }

    // 0x66482b2  mov rax,[r15]
    // 0x66482b5  mov rax,[rax]
    // 0x66482b8  mov rcx,r15
    // 0x66482bb  call qword ptr [0xF99FFA0]
    rax = *reinterpret_cast<uint64_t*>(r15);                          // 0x66482b2  mov rax,[r15]
    rax = *reinterpret_cast<uint64_t*>(rax);                          // 0x66482b5  mov rax,[rax]
    rcx = r15;                                                        // 0x66482b8  mov rcx,r15
    {                                                                 // 0x66482bb  call qword ptr [0xF99FFA0]
        using VCallFn = uint64_t (*)(void* object_ptr);
        VCallFn fn = reinterpret_cast<VCallFn>(rax);  // rule 74: call the vtable-slot pointer in RAX, never the 0xF99FFA0 slot
        rax = fn(reinterpret_cast<void*>(rcx));
    }

    // 0x66482c1  lock dec dword ptr [r15+0xC]
    // 0x66482c6  jne 0x66491A9
    {
        uint32_t* ctrl = reinterpret_cast<uint32_t*>(r15 + 0xC);
        if (atomic_sub32(ctrl, 1) != 0) {                     // 0x66482c1  lock dec dword ptr [r15+0xC] / 0x66482c6  jne 0x66491A9
            goto loc_66491a9;
        }
    }

    // 0x66482cc  mov rax,[r15]
    // 0x66482cf  mov rax,[rax+8]
    // 0x66482d3  mov rcx,r15
    // 0x66482d6  call qword ptr [0xF99FFA0]
    rax = *reinterpret_cast<uint64_t*>(r15);                          // 0x66482cc  mov rax,[r15]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);                      // 0x66482cf  mov rax,[rax+8]
    rcx = r15;                                                        // 0x66482d3  mov rcx,r15
    {                                                                 // 0x66482d6  call qword ptr [0xF99FFA0]
        using VCallFn = uint64_t (*)(void* object_ptr);
        VCallFn fn = reinterpret_cast<VCallFn>(rax);  // rule 74: call the vtable-slot pointer in RAX, never the 0xF99FFA0 slot
        rax = fn(reinterpret_cast<void*>(rcx));
    }

    // 0x66482dc  jmp 0x66491A9
    goto loc_66491a9;                                                 // 0x66482dc  jmp 0x66491A9

    // ----- fall-through path (r15 != 0 and refcount reached zero) -----
    // 0x66482e1  add r8,0x20
    // 0x66482e5  lea rcx,[r15+0x80]
    // 0x66482ec  call 0x58F330
    r8 += 0x20;                                                       // 0x66482e1  add r8,0x20
    rcx = r15 + 0x80;                                                 // 0x66482e5  lea rcx,[r15+0x80]
    boundary::sub_58f330(reinterpret_cast<void*>(rcx),               // 0x66482ec  call 0x58F330
                         nullptr, nullptr, nullptr);

    // 0x66482f1  nop
    // 0x66482f2  lea rdx,[rbp+0x880]
    // 0x66482f9  mov rcx,r15
    // 0x66482fc  call 0x567CF50
    // 0x6648301  nop
    rdx = rbp + 0x880;                                                // 0x66482f2  lea rdx,[rbp+0x880]
    rcx = r15;                                                        // 0x66482f9  mov rcx,r15
    sub_567cf50(reinterpret_cast<void*>(rcx),                         // 0x66482fc  call 0x567CF50
                reinterpret_cast<void*>(rdx), nullptr, nullptr);

    // 0x6648302  lea rcx,[r15+0x40]
    // 0x6648306  mov r13b,1
    // 0x6648309  mov rdx,rbx
    // 0x664830c  call 0x567D9F0
    // 0x6648311  nop
    r13 = (r13 & ~0xFFull) | 1ull;                                    // 0x6648306  mov r13b,1 (low byte only; high bytes unchanged)
    rcx = r15 + 0x40;                                                 // 0x6648302  lea rcx,[r15+0x40]
    rdx = rbx;                                                        // 0x6648309  mov rdx,rbx
    sub_567d9f0(reinterpret_cast<void*>(rcx),                         // 0x664830c  call 0x567D9F0
                reinterpret_cast<void*>(rdx), nullptr, nullptr);

    // 0x6648312  lea rdx,[rbp+0x220]
    // 0x6648319  lea r8,[rbp+0x880]
    // 0x6648320  mov rcx,r15
    // 0x6648323  call 0x567D280
    // 0x6648328  nop
    rdx = rbp + 0x220;                                                // 0x6648312  lea rdx,[rbp+0x220]
    r8 = rbp + 0x880;                                                 // 0x6648319  lea r8,[rbp+0x880]
    rcx = r15;                                                        // 0x6648320  mov rcx,r15
    sub_567d280(reinterpret_cast<void*>(rcx),                         // 0x6648323  call 0x567D280
                reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8),
                nullptr);

    // 0x6648329  mov rbx,[rbp+0x220]
    // 0x6648330  mov r15,[rbx+0x20]
    // 0x6648334  test r15,r15
    // 0x6648337  je short 0x66483B5
    rbx = *reinterpret_cast<uint64_t*>(rbp + 0x220);                  // 0x6648329  mov rbx,[rbp+0x220]
    r15 = *reinterpret_cast<uint64_t*>(rbx + 0x20);                   // 0x6648330  mov r15,[rbx+0x20]
    if (r15 == 0) {                                                   // 0x6648334  test r15,r15 / 0x6648337  je short 0x66483B5
        goto loc_66483b5;
    }

loc_6648339:
    // 0x6648339  mov byte ptr [rbx+0x30],1
    *reinterpret_cast<uint8_t*>(rbx + 0x30) = 1;                      // 0x6648339  mov byte ptr [rbx+0x30],1

loc_664833d:
    // 0x664833d  mov r15,[r15]
    // 0x6648340  test r15,r15
    // 0x6648343  je short 0x6648375
    r15 = *reinterpret_cast<uint64_t*>(r15);                          // 0x664833d  mov r15,[r15]
    if (r15 == 0) {                                                   // 0x6648340  test r15,r15 / 0x6648343  je short 0x6648375
        goto loc_6648375;
    }

    // 0x6648345  mov eax,[0x129CA5E0]
    // 0x664834b  mov ecx,[0x128767C8]
    // 0x6648351  mov rdx,gs:[0x58]
    // 0x664835a  mov rcx,[rdx+rcx*8]
    // 0x664835e  cmp eax,[rcx+4]
    // 0x6648364  jg 0x664F282
    {
        uint32_t eax = native::gameData<uint32_t>(0x129CA5E0);        // 0x6648345  mov eax,[0x129CA5E0]
        uint32_t ecx = native::gameData<uint32_t>(0x128767C8);        // 0x664834b  mov ecx,[0x128767C8]
        // gs:[0x58] is TEB/PEB; opaque system read. rcx = [gs:[0x58] + ecx*8]
        // cmp eax,[rcx+4]; jg -> slow path
        if (eax > *reinterpret_cast<uint32_t*>(rcx + 4)) {            // 0x664835e  cmp eax,[rcx+4] / 0x6648364  jg 0x664F282
            goto loc_664f282;                                        // out of chunk
        }
    }

    // 0x664836a  cmp byte ptr [r15+0x10],0
    // 0x664836f  jne 0x66486CF
    if (*reinterpret_cast<uint8_t*>(r15 + 0x10) != 0) {               // 0x664836a  cmp byte ptr [r15+0x10],0 / 0x664836f  jne 0x66486CF
        goto loc_66486cf;
    }

loc_6648375:
    // 0x6648375  mov qword ptr [rbp+0x2A0],0
    *reinterpret_cast<uint64_t*>(rbp + 0x2A0) = 0;                    // 0x6648375  mov qword ptr [rbp+0x2A0],0

    // 0x6648380  mov rax,[rbp+0x90]
    // 0x6648387  test rax,rax
    // 0x664838a  je 0x6648509
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x90);                   // 0x6648380  mov rax,[rbp+0x90]
    if (rax == 0) {                                                   // 0x6648387  test rax,rax / 0x664838a  je 0x6648509
        goto loc_6648509;
    }

    // 0x6648390  mov rcx,0x7FFFFFFFFFFFFFF
    // 0x664839a  mov rdx,rax
    // 0x664839d  and rdx,rcx
    // 0x66483a0  cmp rdx,1
    // 0x66483a4  jne 0x664845D
    rcx = 0x7FFFFFFFFFFFFFFULL;                                       // 0x6648390  mov rcx,0x7FFFFFFFFFFFFFF
    rdx = rax & rcx;                                                  // 0x664839a  mov rdx,rax / 0x664839d  and rdx,rcx
    if (rdx != 1) {                                                   // 0x66483a0  cmp rdx,1 / 0x66483a4  jne 0x664845D
        goto loc_664845d;
    }

    // 0x66483aa  lea rcx,[rbp+0x10]
    // 0x66483ae  xor edx,edx
    // 0x66483b0  jmp 0x66484E7
    rcx = rbp + 0x10;                                                 // 0x66483aa  lea rcx,[rbp+0x10]
    rdx = 0;                                                          // 0x66483ae  xor edx,edx
    goto loc_66484e7;                                                 // 0x66483b0  jmp 0x66484E7

loc_66483b5:
    // 0x66483b5  mov rcx,[0x1233E1A8]
    // 0x66483bc  mov rax,[rcx]
    // 0x66483bf  mov rax,[rax+8]
    // 0x66483c3  mov edx,0x20
    // 0x66483c8  call qword ptr [0xF99FFA0]
    rcx = reinterpret_cast<uint64_t>(native::gameData<void*>(0x1233E1A8));  // 0x66483b5  mov rcx,[0x1233E1A8]
    rax = *reinterpret_cast<uint64_t*>(rcx);                          // 0x66483bc  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);                      // 0x66483bf  mov rax,[rax+8]
    rdx = 0x20;                                                       // 0x66483c3  mov edx,0x20
    {                                                                 // 0x66483c8  call qword ptr [0xF99FFA0]
        using VCallFn = uint64_t (*)(void* object_ptr);
        VCallFn fn = reinterpret_cast<VCallFn>(rax);  // rule 74: call the vtable-slot pointer in RAX, never the 0xF99FFA0 slot
        rax = fn(reinterpret_cast<void*>(rcx));
    }

    // 0x66483ce  nop
    // 0x66483cf  mov r15,rax
    // 0x66483d2  test rax,rax
    // 0x66483d5  je 0x664ED8B
    r15 = rax;                                                        // 0x66483cf  mov r15,rax
    if (rax == 0) {                                                   // 0x66483d2  test rax,rax / 0x66483d5  je 0x664ED8B
        goto loc_664ed8b;                                            // out of chunk
    }

    // 0x66483db  mov rax,r15
    // 0x66483de  mov rcx,0x100000001
    // 0x66483e8  mov [r15+8],rcx
    rax = r15;                                                        // 0x66483db  mov rax,r15
    rcx = 0x100000001ULL;                                             // 0x66483de  mov rcx,0x100000001
    *reinterpret_cast<uint64_t*>(r15 + 8) = rcx;                      // 0x66483e8  mov [r15+8],rcx

    // 0x66483ec  lea rcx,[0xF09AA70]
    // 0x66483f3  mov [r15],rcx
    rcx = static_cast<uint64_t>(imageBase() + 0xF09AA70);             // 0x66483ec  lea rcx,[0xF09AA70] (rebased)
    *reinterpret_cast<uint64_t*>(r15) = rcx;                          // 0x66483f3  mov [r15],rcx

    // 0x66483f6  add r15,0x10
    // 0x66483fa  xorps xmm0,xmm0
    // 0x66483fd  movups [rax+0x10],xmm0
    r15 += 0x10;                                                      // 0x66483f6  add r15,0x10
    {
        __m128 xmm0 = _mm_setzero_ps();                               // 0x66483fa  xorps xmm0,xmm0
        *reinterpret_cast<__m128*>(rax + 0x10) = xmm0;                // 0x66483fd  movups [rax+0x10],xmm0
    }

    // 0x6648401  mov [rbx+0x20],r15
    // 0x6648405  mov r12,[rbx+0x28]
    // 0x6648409  mov [rbx+0x28],rax
    *reinterpret_cast<uint64_t*>(rbx + 0x20) = r15;                   // 0x6648401  mov [rbx+0x20],r15
    r12 = *reinterpret_cast<uint64_t*>(rbx + 0x28);                   // 0x6648405  mov r12,[rbx+0x28]
    *reinterpret_cast<uint64_t*>(rbx + 0x28) = rax;                   // 0x6648409  mov [rbx+0x28],rax

    // 0x664840d  test r12,r12
    // 0x6648410  je 0x6648339
    if (r12 == 0) {                                                   // 0x664840d  test r12,r12 / 0x6648410  je 0x6648339
        goto loc_6648339;
    }

    // 0x6648416  lock dec dword ptr [r12+8]
    // 0x664841c  jne short 0x6648447
    {
        uint32_t* refcnt = reinterpret_cast<uint32_t*>(r12 + 8);
        if (atomic_sub32(refcnt, 1) != 0) {                   // 0x6648416  lock dec dword ptr [r12+8] / 0x664841c  jne short 0x6648447
            goto loc_6648447;
        }
    }

    // 0x664841e  mov rax,[r12]
    // 0x6648422  mov rax,[rax]
    // 0x6648425  mov rcx,r12
    // 0x6648428  call qword ptr [0xF99FFA0]
    rax = *reinterpret_cast<uint64_t*>(r12);                          // 0x664841e  mov rax,[r12]
    rax = *reinterpret_cast<uint64_t*>(rax);                          // 0x6648422  mov rax,[rax]
    rcx = r12;                                                        // 0x6648425  mov rcx,r12
    {                                                                 // 0x6648428  call qword ptr [0xF99FFA0]
        using VCallFn = uint64_t (*)(void* object_ptr);
        VCallFn fn = reinterpret_cast<VCallFn>(rax);  // rule 74: call the vtable-slot pointer in RAX, never the 0xF99FFA0 slot
        rax = fn(reinterpret_cast<void*>(rcx));
    }

    // 0x664842e  lock dec dword ptr [r12+0xC]
    // 0x6648434  jne short 0x6648447
    {
        uint32_t* ctrl = reinterpret_cast<uint32_t*>(r12 + 0xC);
        if (atomic_sub32(ctrl, 1) != 0) {                     // 0x664842e  lock dec dword ptr [r12+0xC] / 0x6648434  jne short 0x6648447
            goto loc_6648447;
        }
    }

    // 0x6648436  mov rax,[r12]
    // 0x664843a  mov rax,[rax+8]
    // 0x664843e  mov rcx,r12
    // 0x6648441  call qword ptr [0xF99FFA0]
    rax = *reinterpret_cast<uint64_t*>(r12);                          // 0x6648436  mov rax,[r12]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);                      // 0x664843a  mov rax,[rax+8]
    rcx = r12;                                                        // 0x664843e  mov rcx,r12
    {                                                                 // 0x6648441  call qword ptr [0xF99FFA0]
        using VCallFn = uint64_t (*)(void* object_ptr);
        VCallFn fn = reinterpret_cast<VCallFn>(rax);  // rule 74: call the vtable-slot pointer in RAX, never the 0xF99FFA0 slot
        rax = fn(reinterpret_cast<void*>(rcx));
    }

loc_6648447:
    // 0x6648447  mov r15,[rbx+0x20]
    // 0x664844b  mov byte ptr [rbx+0x30],1
    // 0x664844f  test r15,r15
    // 0x6648452  jne 0x664833D
    r15 = *reinterpret_cast<uint64_t*>(rbx + 0x20);                   // 0x6648447  mov r15,[rbx+0x20]
    *reinterpret_cast<uint8_t*>(rbx + 0x30) = 1;                      // 0x664844b  mov byte ptr [rbx+0x30],1
    if (r15 != 0) {                                                   // 0x664844f  test r15,r15 / 0x6648452  jne 0x664833D
        goto loc_664833d;
    }

    // 0x6648458  jmp 0x66486CF
    goto loc_66486cf;                                                 // 0x6648458  jmp 0x66486CF

loc_664845d:
    // 0x664845d  dec rax
    // 0x6648460  and rax,rcx
    // 0x6648463  inc rax
    rax -= 1;                                                         // 0x664845d  dec rax
    rax &= rcx;                                                       // 0x6648460  and rax,rcx
    rax += 1;                                                         // 0x6648463  inc rax

    // 0x6648466  mov r8,rax
    // 0x6648469  and r8,0xFFFFFFFFFFFFFFFE
    r8 = rax;                                                         // 0x6648466  mov r8,rax
    r8 &= 0xFFFFFFFFFFFFFFFEULL;                                      // 0x6648469  and r8,0xFFFFFFFFFFFFFFFE

    // 0x664846d  lea rcx,[rbp+0x10]
    // 0x6648471  xor edx,edx
    rcx = rbp + 0x10;                                                 // 0x664846d  lea rcx,[rbp+0x10]
    rdx = 0;                                                          // 0x6648471  xor edx,edx

    // 0x6648473  nop [rax+rax]
    // no effect

loc_6648480:
    // 0x6648480  shl rdx,5
    // 0x6648484  movups xmm0,[rcx]
    // 0x6648487  movups xmm1,[rcx+0x10]
    // 0x664848b  movups [rbp+rdx+0x230],xmm1
    // 0x6648493  movups [rbp+rdx+0x220],xmm0
    rdx <<= 5;                                                        // 0x6648480  shl rdx,5
    {
        __m128 xmm0 = *reinterpret_cast<__m128*>(rcx);                // 0x6648484  movups xmm0,[rcx]
        __m128 xmm1 = *reinterpret_cast<__m128*>(rcx + 0x10);         // 0x6648487  movups xmm1,[rcx+0x10]
        *reinterpret_cast<__m128*>(rbp + rdx + 0x230) = xmm1;         // 0x664848b  movups [rbp+rdx+0x230],xmm1
        *reinterpret_cast<__m128*>(rbp + rdx + 0x220) = xmm0;         // 0x6648493  movups [rbp+rdx+0x220],xmm0
    }

    // 0x664849b  mov rdx,[rbp+0x2A0]
    // 0x66484a2  inc rdx
    // 0x66484a5  mov [rbp+0x2A0],rdx
    rdx = *reinterpret_cast<uint64_t*>(rbp + 0x2A0);                  // 0x664849b  mov rdx,[rbp+0x2A0]
    rdx += 1;                                                         // 0x66484a2  inc rdx
    *reinterpret_cast<uint64_t*>(rbp + 0x2A0) = rdx;                  // 0x66484a5  mov [rbp+0x2A0],rdx

    // 0x66484ac  shl rdx,5
    // 0x66484b0  movups xmm0,[rcx+0x20]
    // 0x66484b4  movups xmm1,[rcx+0x30]
    // 0x66484b8  movups [rbp+rdx+0x230],xmm1
    // 0x66484c0  movups [rbp+rdx+0x220],xmm0
    rdx <<= 5;                                                        // 0x66484ac  shl rdx,5
    {
        __m128 xmm0 = *reinterpret_cast<__m128*>(rcx + 0x20);         // 0x66484b0  movups xmm0,[rcx+0x20]
        __m128 xmm1 = *reinterpret_cast<__m128*>(rcx + 0x30);         // 0x66484b4  movups xmm1,[rcx+0x30]
        *reinterpret_cast<__m128*>(rbp + rdx + 0x230) = xmm1;         // 0x66484b8  movups [rbp+rdx+0x230],xmm1
        *reinterpret_cast<__m128*>(rbp + rdx + 0x220) = xmm0;         // 0x66484c0  movups [rbp+rdx+0x220],xmm0
    }

    // 0x66484c8  mov rdx,[rbp+0x2A0]
    // 0x66484cf  inc rdx
    // 0x66484d2  mov [rbp+0x2A0],rdx
    rdx = *reinterpret_cast<uint64_t*>(rbp + 0x2A0);                  // 0x66484c8  mov rdx,[rbp+0x2A0]
    rdx += 1;                                                         // 0x66484cf  inc rdx
    *reinterpret_cast<uint64_t*>(rbp + 0x2A0) = rdx;                  // 0x66484d2  mov [rbp+0x2A0],rdx

    // 0x66484d9  add rcx,0x40
    // 0x66484dd  add r8,0xFFFFFFFFFFFFFFFE
    // 0x66484e1  jne short 0x6648480
    rcx += 0x40;                                                      // 0x66484d9  add rcx,0x40
    r8 += 0xFFFFFFFFFFFFFFFEULL;                                      // 0x66484dd  add r8,0xFFFFFFFFFFFFFFFE
    if (r8 != 0) {                                                    // 0x66484e1  jne short 0x6648480
        goto loc_6648480;
    }

    // 0x66484e3  test al,1
    // 0x66484e5  je short 0x6648509
    if ((rax & 1) == 0) {                                             // 0x66484e3  test al,1 / 0x66484e5  je short 0x6648509
        goto loc_6648509;
    }

loc_66484e7:
    // 0x66484e7  shl rdx,5
    // 0x66484eb  movups xmm0,[rcx]
    // 0x66484ee  movups xmm1,[rcx+0x10]
    // 0x66484f2  movups [rbp+rdx+0x230],xmm1
    // 0x66484fa  movups [rbp+rdx+0x220],xmm0
    rdx <<= 5;                                                        // 0x66484e7  shl rdx,5
    {
        __m128 xmm0 = *reinterpret_cast<__m128*>(rcx);                // 0x66484eb  movups xmm0,[rcx]
        __m128 xmm1 = *reinterpret_cast<__m128*>(rcx + 0x10);         // 0x66484ee  movups xmm1,[rcx+0x10]
        *reinterpret_cast<__m128*>(rbp + rdx + 0x230) = xmm1;         // 0x66484f2  movups [rbp+rdx+0x230],xmm1
        *reinterpret_cast<__m128*>(rbp + rdx + 0x220) = xmm0;         // 0x66484fa  movups [rbp+rdx+0x220],xmm0
    }

    // 0x6648502  inc qword ptr [rbp+0x2A0]
    (*reinterpret_cast<uint64_t*>(rbp + 0x2A0)) += 1;                 // 0x6648502  inc qword ptr [rbp+0x2A0]

loc_6648509:
    // 0x6648509  mov qword ptr [rbp+0x748],0
    // 0x6648514  mov qword ptr [rbp+0x750],7
    // 0x664851f  mov qword ptr [rbp+0x758],0xF
    *reinterpret_cast<uint64_t*>(rbp + 0x748) = 0;                    // 0x6648509  mov qword ptr [rbp+0x748],0
    *reinterpret_cast<uint64_t*>(rbp + 0x750) = 7;                    // 0x6648514  mov qword ptr [rbp+0x750],7
    *reinterpret_cast<uint64_t*>(rbp + 0x758) = 0xF;                  // 0x664851f  mov qword ptr [rbp+0x758],0xF

    // 0x664852a  mov eax,[rbp+0x1F0]
    // 0x6648530  mov ecx,[rbp+0x1F3]
    // 0x6648536  mov [rbp+0x740],eax
    // 0x664853c  mov [rbp+0x743],ecx
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(rbp + 0x1F0);     // 0x664852a  mov eax,[rbp+0x1F0]
        uint32_t ecx = *reinterpret_cast<uint32_t*>(rbp + 0x1F3);     // 0x6648530  mov ecx,[rbp+0x1F3]
        *reinterpret_cast<uint32_t*>(rbp + 0x740) = eax;              // 0x6648536  mov [rbp+0x740],eax
        *reinterpret_cast<uint32_t*>(rbp + 0x743) = ecx;              // 0x664853c  mov [rbp+0x743],ecx
    }

    // 0x6648542  mov byte ptr [rbp+0x747],0
    *reinterpret_cast<uint8_t*>(rbp + 0x747) = 0;                     // 0x6648542  mov byte ptr [rbp+0x747],0

    // 0x6648549  lea rcx,[rbp+0x760]
    // 0x6648550  mov dword ptr [rbp+0x5A0],0
    // 0x664855a  lea rdx,[rbp+0x5A0]
    // 0x6648561  lea r8,[rbp+0x7C0]
    // 0x6648568  call 0x9B020
    rcx = rbp + 0x760;                                                // 0x6648549  lea rcx,[rbp+0x760]
    *reinterpret_cast<uint32_t*>(rbp + 0x5A0) = 0;                    // 0x6648550  mov dword ptr [rbp+0x5A0],0
    rdx = rbp + 0x5A0;                                                // 0x664855a  lea rdx,[rbp+0x5A0]
    r8 = rbp + 0x7C0;                                                 // 0x6648561  lea r8,[rbp+0x7C0]
    sub_9b020(reinterpret_cast<void*>(rcx),                           // 0x6648568  call 0x9B020
              reinterpret_cast<void*>(rdx),
              reinterpret_cast<void*>(r8),
              nullptr);

    // 0x664856d  nop
    // 0x664856e  xorps xmm0,xmm0
    // 0x6648571  movups [rbp+0x7A0],xmm0
    {
        __m128 xmm0 = _mm_setzero_ps();                               // 0x664856e  xorps xmm0,xmm0
        *reinterpret_cast<__m128*>(rbp + 0x7A0) = xmm0;               // 0x6648571  movups [rbp+0x7A0],xmm0
    }

    // 0x6648578  mov qword ptr [rbp+0x7B0],0
    *reinterpret_cast<uint64_t*>(rbp + 0x7B0) = 0;                    // 0x6648578  mov qword ptr [rbp+0x7B0],0

    // 0x6648583  mov r14,[rbp+0x2A0]
    // 0x664858a  test r14,r14
    // 0x664858d  je short 0x66485DA
    r14 = *reinterpret_cast<uint64_t*>(rbp + 0x2A0);                  // 0x6648583  mov r14,[rbp+0x2A0]
    if (r14 == 0) {                                                   // 0x664858a  test r14,r14 / 0x664858d  je short 0x66485DA
        goto loc_66485da;
    }

    // 0x664858f  shl r14,5
    // 0x6648593  lea r15,[rbp+0x230]
    // 0x664859a  lea r12,[rbp+0x5A0]
    // 0x66485a1  jmp short 0x66485BA
    r14 <<= 5;                                                        // 0x664858f  shl r14,5
    r15 = rbp + 0x230;                                                // 0x6648593  lea r15,[rbp+0x230]
    r12 = rbp + 0x5A0;                                                // 0x664859a  lea r12,[rbp+0x5A0]
    goto loc_66485ba;                                                 // 0x66485a1  jmp short 0x66485BA

loc_66485b0:
    // 0x66485b0  add r15,0x20
    // 0x66485b4  add r14,0xFFFFFFFFFFFFFFE0
    // 0x66485b8  je short 0x66485DA
    r15 += 0x20;                                                      // 0x66485b0  add r15,0x20
    r14 += 0xFFFFFFFFFFFFFFE0ULL;                                     // 0x66485b4  add r14,0xFFFFFFFFFFFFFFE0
    if (r14 == 0) {                                                   // 0x66485b8  je short 0x66485DA
        goto loc_66485da;
    }

loc_66485ba:
    // 0x66485ba  cmp qword ptr [r15-8],0
    // 0x66485bf  je short 0x66485B0
    if (*reinterpret_cast<uint64_t*>(r15 - 8) == 0) {                 // 0x66485ba  cmp qword ptr [r15-8],0 / 0x66485bf  je short 0x66485B0
        goto loc_66485b0;
    }

    // 0x66485c1  lea r8,[r15-0x10]
    // 0x66485c5  lea rcx,[rbp+0x760]
    // 0x66485cc  mov rdx,r12
    // 0x66485cf  mov r9,r15
    // 0x66485d2  call 0x567DBB0
    r8 = r15 - 0x10;                                                  // 0x66485c1  lea r8,[r15-0x10]
    rcx = rbp + 0x760;                                                // 0x66485c5  lea rcx,[rbp+0x760]
    rdx = r12;                                                        // 0x66485cc  mov rdx,r12
    r9 = r15;                                                         // 0x66485cf  mov r9,r15
    sub_567dbb0(reinterpret_cast<void*>(rcx),                         // 0x66485d2  call 0x567DBB0
                reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8),
                reinterpret_cast<void*>(r9));

    // 0x66485d7  nop
    // 0x66485d8  jmp short 0x66485B0
    goto loc_66485b0;                                                 // 0x66485d8  jmp short 0x66485B0

loc_66485da:
    // 0x66485da  lea rcx,[rbp+0x7C0]
    // 0x66485e1  lea rdx,[rbp+0x740]
    // 0x66485e8  call 0x567E2B0
    rcx = rbp + 0x7C0;                                                // 0x66485da  lea rcx,[rbp+0x7C0]
    rdx = rbp + 0x740;                                                // 0x66485e1  lea rdx,[rbp+0x740]
    sub_567e2b0(reinterpret_cast<void*>(rcx),                         // 0x66485e8  call 0x567E2B0
                reinterpret_cast<void*>(rdx), nullptr, nullptr);

    // 0x66485ed  nop
    // 0x66485ee  lea rcx,[rbp+0x5A0]
    // 0x66485f5  lea rdx,[rbp+0x7C0]
    // 0x66485fc  call 0x567E2B0
    rcx = rbp + 0x5A0;                                                // 0x66485ee  lea rcx,[rbp+0x5A0]
    rdx = rbp + 0x7C0;                                                // 0x66485f5  lea rdx,[rbp+0x7C0]
    sub_567e2b0(reinterpret_cast<void*>(rcx),                         // 0x66485fc  call 0x567E2B0
                reinterpret_cast<void*>(rdx), nullptr, nullptr);

    // 0x6648601  nop
    // 0x6648602  mov [rbp+0x618],r13b
    *reinterpret_cast<uint8_t*>(rbp + 0x618) = static_cast<uint8_t>(r13); // 0x6648602  mov [rbp+0x618],r13b

    // 0x6648609  lea rdx,[rbp+0x1A0]
    // 0x6648610  lea r8,[rbp+0x5A0]
    // 0x6648617  mov rcx,[rbp+0x1E8]
    // 0x664861e  call 0xBCBF730
    rdx = rbp + 0x1A0;                                                // 0x6648609  lea rdx,[rbp+0x1A0]
    r8 = rbp + 0x5A0;                                                 // 0x6648610  lea r8,[rbp+0x5A0]
    rcx = *reinterpret_cast<uint64_t*>(rbp + 0x1E8);                  // 0x6648617  mov rcx,[rbp+0x1E8]
    sub_bcbf730(reinterpret_cast<void*>(rcx),                         // 0x664861e  call 0xBCBF730
                reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8),
                nullptr);

    // 0x6648623  nop
    // 0x6648624  lea rcx,[rbp+0x5A0]
    // 0x664862b  call 0x82BE0
    rcx = rbp + 0x5A0;                                                // 0x6648624  lea rcx,[rbp+0x5A0]
    boundary::sub_82be0(reinterpret_cast<void*>(rcx),                 // 0x664862b  call 0x82BE0
                        nullptr, nullptr, nullptr);

    // 0x6648630  lea rcx,[rbp+0x7C0]
    // 0x6648637  call 0x82BE0
    rcx = rbp + 0x7C0;                                                // 0x6648630  lea rcx,[rbp+0x7C0]
    boundary::sub_82be0(reinterpret_cast<void*>(rcx),                 // 0x6648637  call 0x82BE0
                        nullptr, nullptr, nullptr);

    // 0x664863c  mov rax,[rbx+0x20]
    // 0x6648640  movaps xmm0,[rbp+0x1A0]
    // 0x6648647  xorps xmm1,xmm1
    // 0x664864a  movaps [rbp+0x1A0],xmm1
    rax = *reinterpret_cast<uint64_t*>(rbx + 0x20);                   // 0x664863c  mov rax,[rbx+0x20]
    __m128 xmm0;                                                      // 0x6648640  movaps xmm0,[rbp+0x1A0]
    {
        __m128 xmm1 = _mm_setzero_ps();                               // 0x6648647  xorps xmm1,xmm1
        xmm0 = *reinterpret_cast<__m128*>(rbp + 0x1A0);               // 0x6648640  movaps xmm0,[rbp+0x1A0]
        *reinterpret_cast<__m128*>(rbp + 0x1A0) = xmm1;               // 0x664864a  movaps [rbp+0x1A0],xmm1
    }

    // 0x6648651  mov r14,[rax+8]
    // 0x6648655  movups [rax],xmm0
    // 0x6648658  test r14,r14
    // 0x664865b  je short 0x664868A
    r14 = *reinterpret_cast<uint64_t*>(rax + 8);                      // 0x6648651  mov r14,[rax+8]
    *reinterpret_cast<__m128*>(rax) = xmm0;                           // 0x6648655  movups [rax],xmm0
    if (r14 == 0) {                                                   // 0x6648658  test r14,r14 / 0x664865b  je short 0x664868A
        goto loc_664868a;
    }

    // 0x664865d  lock dec dword ptr [r14+8]
    // 0x6648662  jne short 0x664868A
    {
        uint32_t* refcnt = reinterpret_cast<uint32_t*>(r14 + 8);
        if (atomic_sub32(refcnt, 1) != 0) {                   // 0x664865d  lock dec dword ptr [r14+8] / 0x6648662  jne short 0x664868A
            goto loc_664868a;
        }
    }

    // 0x6648664  mov rax,[r14]
    // 0x6648667  mov rax,[rax]
    // 0x664866a  mov rcx,r14
    // 0x664866d  call qword ptr [0xF99FFA0]
    rax = *reinterpret_cast<uint64_t*>(r14);                          // 0x6648664  mov rax,[r14]
    rax = *reinterpret_cast<uint64_t*>(rax);                          // 0x6648667  mov rax,[rax]
    rcx = r14;                                                        // 0x664866a  mov rcx,r14
    {                                                                 // 0x664866d  call qword ptr [0xF99FFA0]
        using VCallFn = uint64_t (*)(void* object_ptr);
        VCallFn fn = reinterpret_cast<VCallFn>(rax);  // rule 74: call the vtable-slot pointer in RAX, never the 0xF99FFA0 slot
        rax = fn(reinterpret_cast<void*>(rcx));
    }

    // 0x6648673  lock dec dword ptr [r14+0xC]
    // 0x6648678  jne short 0x664868A
    {
        uint32_t* ctrl = reinterpret_cast<uint32_t*>(r14 + 0xC);
        if (atomic_sub32(ctrl, 1) != 0) {                     // 0x6648673  lock dec dword ptr [r14+0xC] / 0x6648678  jne short 0x664868A
            goto loc_664868a;
        }
    }

    // 0x664867a  mov rax,[r14]
    // 0x664867d  mov rax,[rax+8]
    // 0x6648681  mov rcx,r14
    // 0x6648684  call qword ptr [0xF99FFA0]
    rax = *reinterpret_cast<uint64_t*>(r14);                          // 0x664867a  mov rax,[r14]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);                      // 0x664867d  mov rax,[rax+8]
    rcx = r14;                                                        // 0x6648681  mov rcx,r14
    {                                                                 // 0x6648684  call qword ptr [0xF99FFA0]
        using VCallFn = uint64_t (*)(void* object_ptr);
        VCallFn fn = reinterpret_cast<VCallFn>(rax);  // rule 74: call the vtable-slot pointer in RAX, never the 0xF99FFA0 slot
        rax = fn(reinterpret_cast<void*>(rcx));
    }

loc_664868a:
    // 0x664868a  mov r14,[rbp+0x1A8]
    // 0x6648691  test r14,r14
    // 0x6648694  je short 0x66486C3
    r14 = *reinterpret_cast<uint64_t*>(rbp + 0x1A8);                  // 0x664868a  mov r14,[rbp+0x1A8]
    if (r14 == 0) {                                                   // 0x6648691  test r14,r14 / 0x6648694  je short 0x66486C3
        goto loc_66486c3;
    }

    // 0x6648696  lock dec dword ptr [r14+8]
    // 0x664869b  jne short 0x66486C3
    {
        uint32_t* refcnt = reinterpret_cast<uint32_t*>(r14 + 8);
        if (atomic_sub32(refcnt, 1) != 0) {                   // 0x6648696  lock dec dword ptr [r14+8] / 0x664869b  jne short 0x66486C3
            goto loc_66486c3;
        }
    }

    // 0x664869d  mov rax,[r14]
    // 0x66486a0  mov rax,[rax]
    // 0x66486a3  mov rcx,r14
    // 0x66486a6  call qword ptr [0xF99FFA0]
    rax = *reinterpret_cast<uint64_t*>(r14);                          // 0x664869d  mov rax,[r14]
    rax = *reinterpret_cast<uint64_t*>(rax);                          // 0x66486a0  mov rax,[rax]
    rcx = r14;                                                        // 0x66486a3  mov rcx,r14
    {                                                                 // 0x66486a6  call qword ptr [0xF99FFA0]
        using VCallFn = uint64_t (*)(void* object_ptr);
        VCallFn fn = reinterpret_cast<VCallFn>(rax);  // rule 74: call the vtable-slot pointer in RAX, never the 0xF99FFA0 slot
        rax = fn(reinterpret_cast<void*>(rcx));
    }

    // 0x66486ac  lock dec dword ptr [r14+0xC]
    // 0x66486b1  jne short 0x66486C3
    {
        uint32_t* ctrl = reinterpret_cast<uint32_t*>(r14 + 0xC);
        if (atomic_sub32(ctrl, 1) != 0) {                     // 0x66486ac  lock dec dword ptr [r14+0xC] / 0x66486b1  jne short 0x66486C3
            goto loc_66486c3;
        }
    }

    // 0x66486b3  mov rax,[r14]
    // 0x66486b6  mov rax,[rax+8]
    // 0x66486ba  mov rcx,r14
    // 0x66486bd  call qword ptr [0xF99FFA0]
    rax = *reinterpret_cast<uint64_t*>(r14);                          // 0x66486b3  mov rax,[r14]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);                      // 0x66486b6  mov rax,[rax+8]
    rcx = r14;                                                        // 0x66486ba  mov rcx,r14
    {                                                                 // 0x66486bd  call qword ptr [0xF99FFA0]
        using VCallFn = uint64_t (*)(void* object_ptr);
        VCallFn fn = reinterpret_cast<VCallFn>(rax);  // rule 74: call the vtable-slot pointer in RAX, never the 0xF99FFA0 slot
        rax = fn(reinterpret_cast<void*>(rcx));
    }

loc_66486c3:
    // 0x66486c3  lea rcx,[rbp+0x740]
    // 0x66486ca  call 0x82BE0
    rcx = rbp + 0x740;                                                // 0x66486c3  lea rcx,[rbp+0x740]
    boundary::sub_82be0(reinterpret_cast<void*>(rcx),                 // 0x66486ca  call 0x82BE0
                        nullptr, nullptr, nullptr);

loc_66486cf:
    // 0x66486cf  xorps xmm0,xmm0
    // 0x66486d2  movaps [rbp+0x850],xmm0
    {
        __m128 xmm0 = _mm_setzero_ps();                               // 0x66486cf  xorps xmm0,xmm0
        *reinterpret_cast<__m128*>(rbp + 0x850) = xmm0;               // 0x66486d2  movaps [rbp+0x850],xmm0
    }

    // 0x66486d9  mov rax,[rbx+0x28]
    // 0x66486dd  test rax,rax
    // 0x66486e0  je short 0x66486EC
    rax = *reinterpret_cast<uint64_t*>(rbx + 0x28);                   // 0x66486d9  mov rax,[rbx+0x28]
    if (rax == 0) {                                                   // 0x66486dd  test rax,rax / 0x66486e0  je short 0x66486EC
        goto loc_66486ec;
    }

    // 0x66486e2  lock inc dword ptr [rax+8]
    // 0x66486e6  mov rax,[rbx+0x28]
    // 0x66486ea  jmp short 0x66486EE
    {
        uint32_t* refcnt = reinterpret_cast<uint32_t*>(rax + 8);
        atomic_add32(refcnt, 1);                              // 0x66486e2  lock inc dword ptr [rax+8]
    }
    rax = *reinterpret_cast<uint64_t*>(rbx + 0x28);                   // 0x66486e6  mov rax,[rbx+0x28]
    goto loc_66486ee;                                                 // 0x66486ea  jmp short 0x66486EE

loc_66486ec:
    // 0x66486ec  xor eax,eax
    rax = 0;                                                          // 0x66486ec  xor eax,eax

loc_66486ee:
    // 0x66486ee  mov r14b,[rbp+0x898]
    // 0x66486f5  mov rcx,[rbp+0x598]
    // 0x66486fc  mov rbx,[rbx+0x20]
    // 0x6648700  mov [rbp+0x850],rbx
    // 0x6648707  mov [rbp+0x858],rax
    r14 = static_cast<uint64_t>(*reinterpret_cast<uint8_t*>(rbp + 0x898)); // 0x66486ee  mov r14b,[rbp+0x898]
    rcx = *reinterpret_cast<uint64_t*>(rbp + 0x598);                  // 0x66486f5  mov rcx,[rbp+0x598]
    rbx = *reinterpret_cast<uint64_t*>(rbx + 0x20);                   // 0x66486fc  mov rbx,[rbx+0x20]
    *reinterpret_cast<uint64_t*>(rbp + 0x850) = rbx;                  // 0x6648700  mov [rbp+0x850],rbx
    *reinterpret_cast<uint64_t*>(rbp + 0x858) = rax;                  // 0x6648707  mov [rbp+0x858],rax

    // 0x664870e  call 0xEEC5A10
    sub_eec5a10(reinterpret_cast<void*>(rcx),                         // 0x664870e  call 0xEEC5A10
                nullptr, nullptr, nullptr);

    // 0x6648713  mov rcx,[0x1233E1B0]
    // 0x664871a  mov rax,[rcx]
    // 0x664871d  mov rax,[rax+0x10]
    // 0x6648721  mov edx,r14d
    // 0x6648724  call qword ptr [0xF99FFA0]
    rcx = reinterpret_cast<uint64_t>(native::gameData<void*>(0x1233E1B0));  // 0x6648713  mov rcx,[0x1233E1B0]
    rax = *reinterpret_cast<uint64_t*>(rcx);                          // 0x664871a  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);                   // 0x664871d  mov rax,[rax+0x10]
    rdx = static_cast<uint64_t>(r14 & 0xFF);                          // 0x6648721  mov edx,r14d
    {                                                                 // 0x6648724  call qword ptr [0xF99FFA0]
        using VCallFn = uint64_t (*)(void* object_ptr);
        VCallFn fn = reinterpret_cast<VCallFn>(rax);  // rule 74: call the vtable-slot pointer in RAX, never the 0xF99FFA0 slot
        rax = fn(reinterpret_cast<void*>(rcx));
    }

    // 0x664872a  nop
    // 0x664872b  mov r14,[rbx]
    // 0x664872e  test r14,r14
    // 0x6648731  je 0x664D484
    r14 = *reinterpret_cast<uint64_t*>(rbx);                          // 0x664872b  mov r14,[rbx]
    if (r14 == 0) {                                                   // 0x664872e  test r14,r14 / 0x6648731  je 0x664D484
        goto loc_664d484;                                            // out of chunk
    }

    // 0x6648737  mov eax,[0x129CA5E0]
    // 0x664873d  mov ecx,[0x128767C8]
    // 0x6648743  mov rdx,gs:[0x58]
    // 0x664874c  mov rcx,[rdx+rcx*8]
    // 0x6648750  cmp eax,[rcx+4]
    // 0x6648756  jg 0x664F23F
    {
        uint32_t eax = native::gameData<uint32_t>(0x129CA5E0);        // 0x6648737  mov eax,[0x129CA5E0]
        uint32_t ecx = native::gameData<uint32_t>(0x128767C8);        // 0x664873d  mov ecx,[0x128767C8]
        if (eax > *reinterpret_cast<uint32_t*>(rcx + 4)) {            // 0x6648750  cmp eax,[rcx+4] / 0x6648756  jg 0x664F23F
            goto loc_664f23f;                                        // out of chunk
        }
    }

    // 0x664875c  cmp byte ptr [r14+0x10],1
    // 0x6648761  jne 0x664D484
    if (*reinterpret_cast<uint8_t*>(r14 + 0x10) != 1) {               // 0x664875c  cmp byte ptr [r14+0x10],1 / 0x6648761  jne 0x664D484
        goto loc_664d484;
    }

    // 0x6648767  mov rax,[rbx+8]
    // 0x664876b  test rax,rax
    // 0x664876e  je short 0x66487B6
    rax = *reinterpret_cast<uint64_t*>(rbx + 8);                      // 0x6648767  mov rax,[rbx+8]
    if (rax == 0) {                                                   // 0x664876b  test rax,rax / 0x664876e  je short 0x66487B6
        goto loc_66487b6;
    }

    // 0x6648770  lock inc dword ptr [rax+8]
    {
        uint32_t* refcnt = reinterpret_cast<uint32_t*>(rax + 8);
        atomic_add32(refcnt, 1);                              // 0x6648770  lock inc dword ptr [rax+8]
    }

    // 0x6648774  mov rax,[rbx]
    // 0x6648777  mov r14,[rbx+8]
    // 0x664877b  mov rax,[rax+0x18]
    // 0x664877f  mov rbx,[rax]
    rax = *reinterpret_cast<uint64_t*>(rbx);                          // 0x6648774  mov rax,[rbx]
    r14 = *reinterpret_cast<uint64_t*>(rbx + 8);                      // 0x6648777  mov r14,[rbx+8]
    rax = *reinterpret_cast<uint64_t*>(rax + 0x18);                   // 0x664877b  mov rax,[rax+0x18]
    rbx = *reinterpret_cast<uint64_t*>(rax);                          // 0x664877f  mov rbx,[rax]

    // 0x6648782  test r14,r14
    // 0x6648785  je short 0x66487C0
    if (r14 == 0) {                                                   // 0x6648782  test r14,r14 / 0x6648785  je short 0x66487C0
        goto loc_66487c0;
    }

    // 0x6648787  lock dec dword ptr [r14+8]
    // 0x664878c  jne short 0x66487C0
    {
        uint32_t* refcnt = reinterpret_cast<uint32_t*>(r14 + 8);
        if (atomic_sub32(refcnt, 1) != 0) {                   // 0x6648787  lock dec dword ptr [r14+8] / 0x664878c  jne short 0x66487C0
            goto loc_66487c0;
        }
    }

    // 0x664878e  mov rax,[r14]
    // 0x6648791  mov rax,[rax]
    // 0x6648794  mov rcx,r14
    // 0x6648797  call qword ptr [0xF99FFA0]
    rax = *reinterpret_cast<uint64_t*>(r14);                          // 0x664878e  mov rax,[r14]
    rax = *reinterpret_cast<uint64_t*>(rax);                          // 0x6648791  mov rax,[rax]
    rcx = r14;                                                        // 0x6648794  mov rcx,r14
    {                                                                 // 0x6648797  call qword ptr [0xF99FFA0]
        using VCallFn = uint64_t (*)(void* object_ptr);
        VCallFn fn = reinterpret_cast<VCallFn>(rax);  // rule 74: call the vtable-slot pointer in RAX, never the 0xF99FFA0 slot
        rax = fn(reinterpret_cast<void*>(rcx));
    }

    // 0x664879d  lock dec dword ptr [r14+0xC]
    // 0x66487a2  jne short 0x66487C0
    {
        uint32_t* ctrl = reinterpret_cast<uint32_t*>(r14 + 0xC);
        if (atomic_sub32(ctrl, 1) != 0) {                     // 0x664879d  lock dec dword ptr [r14+0xC] / 0x66487a2  jne short 0x66487C0
            goto loc_66487c0;
        }
    }

    // 0x66487a4  mov rax,[r14]
    // 0x66487a7  mov rax,[rax+8]
    // 0x66487ab  mov rcx,r14
    // 0x66487ae  call qword ptr [0xF99FFA0]
    rax = *reinterpret_cast<uint64_t*>(r14);                          // 0x66487a4  mov rax,[r14]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);                      // 0x66487a7  mov rax,[rax+8]
    rcx = r14;                                                        // 0x66487ab  mov rcx,r14
    {                                                                 // 0x66487ae  call qword ptr [0xF99FFA0]
        using VCallFn = uint64_t (*)(void* object_ptr);
        VCallFn fn = reinterpret_cast<VCallFn>(rax);  // rule 74: call the vtable-slot pointer in RAX, never the 0xF99FFA0 slot
        rax = fn(reinterpret_cast<void*>(rcx));
    }

    // 0x66487b4  jmp short 0x66487C0
    goto loc_66487c0;                                                 // 0x66487b4  jmp short 0x66487C0

loc_66487b6:
    // 0x66487b6  mov rax,[rbx]
    // 0x66487b9  mov rax,[rax+0x18]
    // 0x66487bd  mov rbx,[rax]
    rax = *reinterpret_cast<uint64_t*>(rbx);                          // 0x66487b6  mov rax,[rbx]
    rax = *reinterpret_cast<uint64_t*>(rax + 0x18);                   // 0x66487b9  mov rax,[rax+0x18]
    rbx = *reinterpret_cast<uint64_t*>(rax);                          // 0x66487bd  mov rbx,[rax]

loc_66487c0:
    // 0x66487c0  test rbx,rbx
    // 0x66487c3  je 0x664D484
    if (rbx == 0) {                                                   // 0x66487c0  test rbx,rbx / 0x66487c3  je 0x664D484
        goto loc_664d484;
    }

    // 0x66487c9  mov rax,[rbp+0x8A0]
    // 0x66487d0  mov rbx,[rax]
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x8A0);                  // 0x66487c9  mov rax,[rbp+0x8A0]
    rbx = *reinterpret_cast<uint64_t*>(rax);                          // 0x66487d0  mov rbx,[rax]

    // 0x66487d3  mov rax,[rbp+0x850]
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x850);                  // 0x66487d3  mov rax,[rbp+0x850]

    // 0x66487da  xorps xmm0,xmm0
    // 0x66487dd  movaps [rbp+0x220],xmm0
    {
        __m128 xmm0 = _mm_setzero_ps();                               // 0x66487da  xorps xmm0,xmm0
        *reinterpret_cast<__m128*>(rbp + 0x220) = xmm0;               // 0x66487dd  movaps [rbp+0x220],xmm0
    }

    // 0x66487e4  mov rcx,[rax+8]
    // 0x66487e8  test rcx,rcx
    // 0x66487eb  je 0x664929D
    rcx = *reinterpret_cast<uint64_t*>(rax + 8);                      // 0x66487e4  mov rcx,[rax+8]
    if (rcx == 0) {                                                   // 0x66487e8  test rcx,rcx / 0x66487eb  je 0x664929D
        goto loc_664929d;                                            // out of chunk
    }

    // 0x66487f1  lock inc dword ptr [rcx+8]
    {
        uint32_t* refcnt = reinterpret_cast<uint32_t*>(rcx + 8);
        atomic_add32(refcnt, 1);                              // 0x66487f1  lock inc dword ptr [rcx+8]
    }

    // 0x66487f5  mov r14,[rbp+0x228]
    // 0x66487fc  movups xmm0,[rax]
    // 0x66487ff  movaps [rbp+0x220],xmm0
    r14 = *reinterpret_cast<uint64_t*>(rbp + 0x228);                  // 0x66487f5  mov r14,[rbp+0x228]
    {
        __m128 xmm0 = *reinterpret_cast<__m128*>(rax);                // 0x66487fc  movups xmm0,[rax]
        *reinterpret_cast<__m128*>(rbp + 0x220) = xmm0;               // 0x66487ff  movaps [rbp+0x220],xmm0
    }

    // 0x6648806  test r14,r14
    // 0x6648809  je 0x66492B2
    if (r14 == 0) {                                                   // 0x6648806  test r14,r14 / 0x6648809  je 0x66492B2
        goto loc_66492b2;                                            // out of chunk
    }

    // 0x664880f  lock dec dword ptr [r14+8]
    // 0x6648814  jne 0x66492B2
    {
        uint32_t* refcnt = reinterpret_cast<uint32_t*>(r14 + 8);
        if (atomic_sub32(refcnt, 1) != 0) {                   // 0x664880f  lock dec dword ptr [r14+8] / 0x6648814  jne 0x66492B2
            goto loc_66492b2;
        }
    }

    // 0x664881a  mov rax,[r14]
    // 0x664881d  mov rax,[rax]
    // 0x6648820  mov rcx,r14
    // 0x6648823  call qword ptr [0xF99FFA0]
    rax = *reinterpret_cast<uint64_t*>(r14);                          // 0x664881a  mov rax,[r14]
    rax = *reinterpret_cast<uint64_t*>(rax);                          // 0x664881d  mov rax,[rax]
    rcx = r14;                                                        // 0x6648820  mov rcx,r14
    {                                                                 // 0x6648823  call qword ptr [0xF99FFA0]
        using VCallFn = uint64_t (*)(void* object_ptr);
        VCallFn fn = reinterpret_cast<VCallFn>(rax);  // rule 74: call the vtable-slot pointer in RAX, never the 0xF99FFA0 slot
        rax = fn(reinterpret_cast<void*>(rcx));
    }

    // 0x6648829  lock dec dword ptr [r14+0xC]
    // 0x664882e  jne 0x66492B2
    {
        uint32_t* ctrl = reinterpret_cast<uint32_t*>(r14 + 0xC);
        if (atomic_sub32(ctrl, 1) != 0) {                     // 0x6648829  lock dec dword ptr [r14+0xC] / 0x664882e  jne 0x66492B2
            goto loc_66492b2;
        }
    }

    // 0x6648834  mov rax,[r14]
    // 0x6648837  mov rax,[rax+8]
    // 0x664883b  mov rcx,r14
    // 0x664883e  call qword ptr [0xF99FFA0]
    rax = *reinterpret_cast<uint64_t*>(r14);                          // 0x6648834  mov rax,[r14]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);                      // 0x6648837  mov rax,[rax+8]
    rcx = r14;                                                        // 0x664883b  mov rcx,r14
    {                                                                 // 0x664883e  call qword ptr [0xF99FFA0]
        using VCallFn = uint64_t (*)(void* object_ptr);
        VCallFn fn = reinterpret_cast<VCallFn>(rax);  // rule 74: call the vtable-slot pointer in RAX, never the 0xF99FFA0 slot
        rax = fn(reinterpret_cast<void*>(rcx));
    }

    // 0x6648844  jmp 0x66492B2
    goto loc_66492b2;                                                 // 0x6648844  jmp 0x66492B2

    // ----- shared refcount-cleanup fall-through at 0x6648849 -----
    // 0x6648849  xor edx,edx
    // 0x664884b  lea rax,[rbp+0x618]
    // 0x6648852  mov rcx,[rsi+0x268]
    // 0x6648859  mov ecx,[rcx+0x28]
    rdx = 0;                                                          // 0x6648849  xor edx,edx
    rax = rbp + 0x618;                                                // 0x664884b  lea rax,[rbp+0x618]
    rcx = *reinterpret_cast<uint64_t*>(rsi + 0x268);                  // 0x6648852  mov rcx,[rsi+0x268]
    rcx = static_cast<uint64_t>(*reinterpret_cast<uint32_t*>(rcx + 0x28));  // 0x6648859  mov ecx,[rcx+0x28] (32-bit load zero-extends)

    // 0x664885c  test rcx,rcx
    // 0x664885f  je short 0x66488CE
    if (rcx == 0) {                                                   // 0x664885c  test rcx,rcx / 0x664885f  je short 0x66488CE
        goto loc_66488ce;
    }

    // 0x6648861  mov r8,[rbp+0x688]
    // 0x6648868  mov r9,[rsi+0x268]
    // 0x664886f  mov r9,[r9+0x40]
    // 0x6648873  shl rcx,4
    // 0x6648877  xor r10d,r10d
    r8 = *reinterpret_cast<uint64_t*>(rbp + 0x688);                   // 0x6648861  mov r8,[rbp+0x688]
    r9 = *reinterpret_cast<uint64_t*>(rsi + 0x268);                   // 0x6648868  mov r9,[rsi+0x268]
    r9 = *reinterpret_cast<uint64_t*>(r9 + 0x40);                     // 0x664886f  mov r9,[r9+0x40]
    rcx <<= 4;                                                        // 0x6648873  shl rcx,4
    r10 = 0;                                                          // 0x6648877  xor r10d,r10d

loc_664887a:
    // 0x664887a  shl r8,4
    // 0x664887e  movss xmm0,[r9+r10]
    // 0x6648884  movss [rax+r8],xmm0
    // 0x664888a  movss xmm0,[r9+r10+4]
    // 0x6648891  movss [rax+r8+4],xmm0
    // 0x6648898  movss xmm0,[r9+r10+8]
    // 0x664889f  movss [rax+r8+8],xmm0
    // 0x66488a6  movss xmm0,[r9+r10+0xC]
    // 0x66488ad  movss [rax+r8+0xC],xmm0
    r8 <<= 4;                                                         // 0x664887a  shl r8,4
    {
        float xmm0 = *reinterpret_cast<float*>(r9 + r10);             // 0x664887e  movss xmm0,[r9+r10]
        *reinterpret_cast<float*>(rax + r8) = xmm0;                   // 0x6648884  movss [rax+r8],xmm0
        xmm0 = *reinterpret_cast<float*>(r9 + r10 + 4);               // 0x664888a  movss xmm0,[r9+r10+4]
        *reinterpret_cast<float*>(rax + r8 + 4) = xmm0;               // 0x6648891  movss [rax+r8+4],xmm0
        xmm0 = *reinterpret_cast<float*>(r9 + r10 + 8);               // 0x6648898  movss xmm0,[r9+r10+8]
        *reinterpret_cast<float*>(rax + r8 + 8) = xmm0;               // 0x664889f  movss [rax+r8+8],xmm0
        xmm0 = *reinterpret_cast<float*>(r9 + r10 + 0xC);             // 0x66488a6  movss xmm0,[r9+r10+0xC]
        *reinterpret_cast<float*>(rax + r8 + 0xC) = xmm0;             // 0x66488ad  movss [rax+r8+0xC],xmm0
    }

    // 0x66488b4  mov r8,[rbp+0x688]
    // 0x66488bb  inc r8
    // 0x66488be  mov [rbp+0x688],r8
    r8 = *reinterpret_cast<uint64_t*>(rbp + 0x688);                   // 0x66488b4  mov r8,[rbp+0x688]
    r8 += 1;                                                          // 0x66488bb  inc r8
    *reinterpret_cast<uint64_t*>(rbp + 0x688) = r8;                   // 0x66488be  mov [rbp+0x688],r8

    // 0x66488c5  add r10,0x10
    // 0x66488c9  cmp rcx,r10
    // 0x66488cc  jne short 0x664887A
    r10 += 0x10;                                                      // 0x66488c5  add r10,0x10
    if (rcx != r10) {                                                 // 0x66488c9  cmp rcx,r10 / 0x66488cc  jne short 0x664887A
        goto loc_664887a;
    }

loc_66488ce:
    // 0x66488ce  movups xmm0,[rsi+0x278]
    // 0x66488d5  movups [rbp+0x690],xmm0
    // 0x66488dc  movups xmm1,[rsi+0x288]
    // 0x66488e3  movups [rbp+0x6A0],xmm1
    // 0x66488ea  movups xmm2,[rsi+0x298]
    // 0x66488f1  movups [rbp+0x6B0],xmm2
    // 0x66488f8  movups xmm3,[rsi+0x2A8]
    // 0x66488ff  movups [rbp+0x6C0],xmm3
    {
        __m128 xmm0 = *reinterpret_cast<__m128*>(rsi + 0x278);        // 0x66488ce  movups xmm0,[rsi+0x278]
        *reinterpret_cast<__m128*>(rbp + 0x690) = xmm0;               // 0x66488d5  movups [rbp+0x690],xmm0
        __m128 xmm1 = *reinterpret_cast<__m128*>(rsi + 0x288);        // 0x66488dc  movups xmm1,[rsi+0x288]
        *reinterpret_cast<__m128*>(rbp + 0x6A0) = xmm1;               // 0x66488e3  movups [rbp+0x6A0],xmm1
        __m128 xmm2 = *reinterpret_cast<__m128*>(rsi + 0x298);        // 0x66488ea  movups xmm2,[rsi+0x298]
        *reinterpret_cast<__m128*>(rbp + 0x6B0) = xmm2;               // 0x66488f1  movups [rbp+0x6B0],xmm2
        __m128 xmm3 = *reinterpret_cast<__m128*>(rsi + 0x2A8);        // 0x66488f8  movups xmm3,[rsi+0x2A8]
        *reinterpret_cast<__m128*>(rbp + 0x6C0) = xmm3;               // 0x66488ff  movups [rbp+0x6C0],xmm3
    }

    // 0x6648906  movzx r8d,byte ptr [rbp+0x350]
    // 0x664890e  mov qword ptr [rbp+0x290],0
    r8 = static_cast<uint64_t>(*reinterpret_cast<uint8_t*>(rbp + 0x350)); // 0x6648906  movzx r8d,byte ptr [rbp+0x350]
    *reinterpret_cast<uint64_t*>(rbp + 0x290) = 0;                    // 0x664890e  mov qword ptr [rbp+0x290],0

    // 0x6648919  mov rcx,rdx
    // 0x664891c  shl rcx,4
    rcx = rdx;                                                        // 0x6648919  mov rcx,rdx
    rcx <<= 4;                                                        // 0x664891c  shl rcx,4

    // 0x6648920  cmp r8b,1
    // 0x6648924  jne 0x66489B0
    if ((r8 & 0xFF) != 1) {                                           // 0x6648920  cmp r8b,1 / 0x6648924  jne 0x66489B0
        goto loc_66489b0;
    }

    // 0x664892a  test rdx,rdx
    // 0x664892d  je 0x664B2E9
    if (rdx == 0) {                                                   // 0x664892a  test rdx,rdx / 0x664892d  je 0x664B2E9
        goto loc_664b2e9;                                            // out of chunk
    }

    // 0x6648933  add rcx,0xFFFFFFFFFFFFFFF0
    // 0x6648937  je 0x664B2C8
    rcx += 0xFFFFFFFFFFFFFFF0ULL;                                     // 0x6648933  add rcx,0xFFFFFFFFFFFFFFF0
    if (rcx == 0) {                                                   // 0x6648937  je 0x664B2C8
        goto loc_664b2c8;                                            // out of chunk
    }

    // 0x664893d  shr rcx,4
    // 0x6648941  inc rcx
    rcx >>= 4;                                                        // 0x664893d  shr rcx,4
    rcx += 1;                                                         // 0x6648941  inc rcx

    // 0x6648944  mov r9,rcx
    // 0x6648947  and r9,0xFFFFFFFFFFFFFFFE
    r9 = rcx & 0xFFFFFFFFFFFFFFFEULL;                                 // 0x6648944  mov r9,rcx / 0x6648947  and r9,0xFFFFFFFFFFFFFFFE

    // 0x664894b  lea rdx,[rbp+0x5A0]
    // 0x6648952  xor r8d,r8d
    rdx = rbp + 0x5A0;                                                // 0x664894b  lea rdx,[rbp+0x5A0]
    r8 = 0;                                                           // 0x6648952  xor r8d,r8d

loc_6648955:
    // 0x6648955  shl r8,4
    // 0x6648959  movups xmm4,[rdx]
    // 0x664895c  movups [rbp+r8+0x220],xmm4
    r8 <<= 4;                                                         // 0x6648955  shl r8,4
    {
        __m128 xmm4 = *reinterpret_cast<__m128*>(rdx);                // 0x6648959  movups xmm4,[rdx]
        *reinterpret_cast<__m128*>(rbp + r8 + 0x220) = xmm4;          // 0x664895c  movups [rbp+r8+0x220],xmm4
    }

    // 0x6648965  mov r8,[rbp+0x290]
    // 0x664896c  inc r8
    // 0x664896f  mov [rbp+0x290],r8
    r8 = *reinterpret_cast<uint64_t*>(rbp + 0x290);                   // 0x6648965  mov r8,[rbp+0x290]
    r8 += 1;                                                          // 0x664896c  inc r8
    *reinterpret_cast<uint64_t*>(rbp + 0x290) = r8;                   // 0x664896f  mov [rbp+0x290],r8

    // 0x6648976  shl r8,4
    // 0x664897a  movups xmm4,[rdx+0x10]
    // 0x664897e  movups [rbp+r8+0x220],xmm4
    r8 <<= 4;                                                         // 0x6648976  shl r8,4
    {
        __m128 xmm4 = *reinterpret_cast<__m128*>(rdx + 0x10);         // 0x664897a  movups xmm4,[rdx+0x10]
        *reinterpret_cast<__m128*>(rbp + r8 + 0x220) = xmm4;          // 0x664897e  movups [rbp+r8+0x220],xmm4
    }

    // 0x6648987  mov r8,[rbp+0x290]
    // 0x664898e  inc r8
    // 0x6648991  mov [rbp+0x290],r8
    r8 = *reinterpret_cast<uint64_t*>(rbp + 0x290);                   // 0x6648987  mov r8,[rbp+0x290]
    r8 += 1;                                                          // 0x664898e  inc r8
    *reinterpret_cast<uint64_t*>(rbp + 0x290) = r8;                   // 0x6648991  mov [rbp+0x290],r8

    // 0x6648998  add rdx,0x20
    // 0x664899c  add r9,0xFFFFFFFFFFFFFFFE
    // 0x66489a0  jne short 0x6648955
    rdx += 0x20;                                                      // 0x6648998  add rdx,0x20
    r9 += 0xFFFFFFFFFFFFFFFEULL;                                      // 0x664899c  add r9,0xFFFFFFFFFFFFFFFE
    if (r9 != 0) {                                                    // 0x66489a0  jne short 0x6648955
        goto loc_6648955;
    }

    // 0x66489a2  test cl,1
    // 0x66489a5  jne 0x664B2D2
    if ((rcx & 1) != 0) {                                             // 0x66489a2  test cl,1 / 0x66489a5  jne 0x664B2D2
        goto loc_664b2d2;                                            // out of chunk
    }

    // 0x66489ab  jmp 0x664B2E9
    goto loc_664b2e9;                                                 // 0x66489ab  jmp 0x664B2E9

loc_66489b0:
    // 0x66489b0  test rdx,rdx
    // 0x66489b3  je 0x664B3DB
    if (rdx == 0) {                                                   // 0x66489b0  test rdx,rdx / 0x66489b3  je 0x664B3DB
        goto loc_664b3db;                                            // out of chunk
    }

    // 0x66489b9  add rcx,0xFFFFFFFFFFFFFFF0
    // 0x66489bd  je 0x664B3C2
    rcx += 0xFFFFFFFFFFFFFFF0ULL;                                     // 0x66489b9  add rcx,0xFFFFFFFFFFFFFFF0
    if (rcx == 0) {                                                   // 0x66489bd  je 0x664B3C2
        goto loc_664b3c2;                                            // out of chunk
    }

    // 0x66489c3  shr rcx,4
    // 0x66489c7  inc rcx
    rcx >>= 4;                                                        // 0x66489c3  shr rcx,4
    rcx += 1;                                                         // 0x66489c7  inc rcx

    // 0x66489ca  mov r8,rcx
    // 0x66489cd  and r8,0xFFFFFFFFFFFFFFFE
    r8 = rcx & 0xFFFFFFFFFFFFFFFEULL;                                 // 0x66489ca  mov r8,rcx / 0x66489cd  and r8,0xFFFFFFFFFFFFFFFE

    // 0x66489d1  lea r14,[rbp+0x5A0]
    // 0x66489d8  xor edx,edx
    r14 = rbp + 0x5A0;                                                // 0x66489d1  lea r14,[rbp+0x5A0]
    rdx = 0;                                                          // 0x66489d8  xor edx,edx

loc_66489da:
    // 0x66489da  shl rdx,4
    // 0x66489de  movups xmm4,[r14]
    // 0x66489e2  movups [rbp+rdx+0x220],xmm4
    rdx <<= 4;                                                        // 0x66489da  shl rdx,4
    {
        __m128 xmm4 = *reinterpret_cast<__m128*>(r14);                // 0x66489de  movups xmm4,[r14]
        *reinterpret_cast<__m128*>(rbp + rdx + 0x220) = xmm4;         // 0x66489e2  movups [rbp+rdx+0x220],xmm4
    }

    // 0x66489ea  mov rdx,[rbp+0x290]
    // 0x66489f1  inc rdx
    // 0x66489f4  mov [rbp+0x290],rdx
    rdx = *reinterpret_cast<uint64_t*>(rbp + 0x290);                  // 0x66489ea  mov rdx,[rbp+0x290]
    rdx += 1;                                                         // 0x66489f1  inc rdx
    *reinterpret_cast<uint64_t*>(rbp + 0x290) = rdx;                  // 0x66489f4  mov [rbp+0x290],rdx

    // 0x66489fb  shl rdx,4
    // 0x66489ff  movups xmm4,[r14+0x10]
    // 0x6648a04  movups [rbp+rdx+0x220],xmm4
    rdx <<= 4;                                                        // 0x66489fb  shl rdx,4
    {
        __m128 xmm4 = *reinterpret_cast<__m128*>(r14 + 0x10);         // 0x66489ff  movups xmm4,[r14+0x10]
        *reinterpret_cast<__m128*>(rbp + rdx + 0x220) = xmm4;         // 0x6648a04  movups [rbp+rdx+0x220],xmm4
    }

    // 0x6648a0c  mov rdx,[rbp+0x290]
    // 0x6648a13  inc rdx
    // 0x6648a16  mov [rbp+0x290],rdx
    rdx = *reinterpret_cast<uint64_t*>(rbp + 0x290);                  // 0x6648a0c  mov rdx,[rbp+0x290]
    rdx += 1;                                                         // 0x6648a13  inc rdx
    *reinterpret_cast<uint64_t*>(rbp + 0x290) = rdx;                  // 0x6648a16  mov [rbp+0x290],rdx

    // 0x6648a1d  add r14,0x20
    // 0x6648a21  add r8,0xFFFFFFFFFFFFFFFE
    // 0x6648a25  jne short 0x66489DA
    r14 += 0x20;                                                      // 0x6648a1d  add r14,0x20
    r8 += 0xFFFFFFFFFFFFFFFEULL;                                      // 0x6648a21  add r8,0xFFFFFFFFFFFFFFFE
    if (r8 != 0) {                                                    // 0x6648a25  jne short 0x66489DA
        goto loc_66489da;
    }

    // 0x6648a27  test cl,1
    // 0x6648a2a  jne 0x664B3C4
    if ((rcx & 1) != 0) {                                             // 0x6648a27  test cl,1 / 0x6648a2a  jne 0x664B3C4
        goto loc_664b3c4;                                            // out of chunk
    }

    // 0x6648a30  jmp 0x664B3DB
    goto loc_664b3db;                                                 // 0x6648a30  jmp 0x664B3DB

    // ----- shared copy-loop exit path at 0x6648a35 -----
    // 0x6648a35  cmp qword ptr [r15+0x20],0x10
    // 0x6648a3a  jb 0x6649DC9
    if (*reinterpret_cast<uint64_t*>(r15 + 0x20) < 0x10) {            // 0x6648a35  cmp qword ptr [r15+0x20],0x10 / 0x6648a3a  jb 0x6649DC9
        goto loc_6649dc9;                                            // out of chunk
    }

    // 0x6648a40  mov r15,[r15+8]
    // 0x6648a44  jmp 0x6649DCD
    r15 = *reinterpret_cast<uint64_t*>(r15 + 8);                      // 0x6648a40  mov r15,[r15+8]
    goto loc_6649dcd;                                                 // 0x6648a44  jmp 0x6649DCD

    // ----- shared small-string path at 0x6648a49 -----
    // 0x6648a49  mov rax,[rax]
    // 0x6648a4c  mov [rbp+0x220],rax
    rax = *reinterpret_cast<uint64_t*>(rax);                          // 0x6648a49  mov rax,[rax]
    *reinterpret_cast<uint64_t*>(rbp + 0x220) = rax;                  // 0x6648a4c  mov [rbp+0x220],rax

    // 0x6648a53  mov qword ptr [rbp+0x228],0
    *reinterpret_cast<uint64_t*>(rbp + 0x228) = 0;                    // 0x6648a53  mov qword ptr [rbp+0x228],0

    // 0x6648a5e  mov rax,[rbp+0x220]
    // 0x6648a65  mov rax,[rax+0x18]
    // 0x6648a69  mov rax,[rax]
    // 0x6648a6c  mov [rbp+0x5A0],rax
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x220);                  // 0x6648a5e  mov rax,[rbp+0x220]
    rax = *reinterpret_cast<uint64_t*>(rax + 0x18);                   // 0x6648a65  mov rax,[rax+0x18]
    rax = *reinterpret_cast<uint64_t*>(rax);                          // 0x6648a69  mov rax,[rax]
    *reinterpret_cast<uint64_t*>(rbp + 0x5A0) = rax;                  // 0x6648a6c  mov [rbp+0x5A0],rax

    // 0x6648a73  lea r14,[rbp+0x5A8]
    // 0x6648a7a  mov r8,[rbx]
    // 0x6648a7d  mov rdx,[rax+0x170]
    // 0x6648a84  mov rcx,r14
    // 0x6648a87  call 0xE86B370
    r14 = rbp + 0x5A8;                                                // 0x6648a73  lea r14,[rbp+0x5A8]
    r8 = rbx;                                                         // 0x6648a7a  mov r8,[rbx]
    rdx = *reinterpret_cast<uint64_t*>(rax + 0x170);                  // 0x6648a7d  mov rdx,[rax+0x170]
    rcx = r14;                                                        // 0x6648a84  mov rcx,r14
    sub_e86b370(reinterpret_cast<void*>(rcx),                         // 0x6648a87  call 0xE86B370
                reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8),
                nullptr);

    // 0x6648a8c  nop
    // 0x6648a8d  mov [rbp+0x620],rbx
    *reinterpret_cast<uint64_t*>(rbp + 0x620) = rbx;                  // 0x6648a8d  mov [rbp+0x620],rbx

    // 0x6648a94  mov r15,[rbp+0x228]
    // 0x6648a9b  test r15,r15
    // 0x6648a9e  je short 0x6648ACD
    r15 = *reinterpret_cast<uint64_t*>(rbp + 0x228);                  // 0x6648a94  mov r15,[rbp+0x228]
    if (r15 == 0) {                                                   // 0x6648a9b  test r15,r15 / 0x6648a9e  je short 0x6648ACD
        goto loc_6648acd;
    }

    // 0x6648aa0  lock dec dword ptr [r15+8]
    // 0x6648aa5  jne short 0x6648ACD
    {
        uint32_t* refcnt = reinterpret_cast<uint32_t*>(r15 + 8);
        if (atomic_sub32(refcnt, 1) != 0) {                   // 0x6648aa0  lock dec dword ptr [r15+8] / 0x6648aa5  jne short 0x6648ACD
            goto loc_6648acd;
        }
    }

    // 0x6648aa7  mov rax,[r15]
    // 0x6648aaa  mov rax,[rax]
    // 0x6648aad  mov rcx,r15
    // 0x6648ab0  call qword ptr [0xF99FFA0]
    rax = *reinterpret_cast<uint64_t*>(r15);                          // 0x6648aa7  mov rax,[r15]
    rax = *reinterpret_cast<uint64_t*>(rax);                          // 0x6648aaa  mov rax,[rax]
    rcx = r15;                                                        // 0x6648aad  mov rcx,r15
    {                                                                 // 0x6648ab0  call qword ptr [0xF99FFA0]
        using VCallFn = uint64_t (*)(void* object_ptr);
        VCallFn fn = reinterpret_cast<VCallFn>(rax);  // rule 74: call the vtable-slot pointer in RAX, never the 0xF99FFA0 slot
        rax = fn(reinterpret_cast<void*>(rcx));
    }

    // 0x6648ab6  lock dec dword ptr [r15+0xC]
    // 0x6648abb  jne short 0x6648ACD
    {
        uint32_t* ctrl = reinterpret_cast<uint32_t*>(r15 + 0xC);
        if (atomic_sub32(ctrl, 1) != 0) {                     // 0x6648ab6  lock dec dword ptr [r15+0xC] / 0x6648abb  jne short 0x6648ACD
            goto loc_6648acd;
        }
    }

    // 0x6648abd  mov rax,[r15]
    // 0x6648ac0  mov rax,[rax+8]
    // 0x6648ac4  mov rcx,r15
    // 0x6648ac7  call qword ptr [0xF99FFA0]
    rax = *reinterpret_cast<uint64_t*>(r15);                          // 0x6648abd  mov rax,[r15]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);                      // 0x6648ac0  mov rax,[rax+8]
    rcx = r15;                                                        // 0x6648ac4  mov rcx,r15
    {                                                                 // 0x6648ac7  call qword ptr [0xF99FFA0]
        using VCallFn = uint64_t (*)(void* object_ptr);
        VCallFn fn = reinterpret_cast<VCallFn>(rax);  // rule 74: call the vtable-slot pointer in RAX, never the 0xF99FFA0 slot
        rax = fn(reinterpret_cast<void*>(rcx));
    }

loc_6648acd:
    // 0x6648acd  mov r15,[rdi]
    // 0x6648ad0  mov rax,[r15+0x60]
    // 0x6648ad4  sub rax,[r15+0x58]
    // 0x6648ad8  shr rax,2
    // 0x6648adc  imul eax,0xAAAAAAAB
    r15 = *reinterpret_cast<uint64_t*>(rdi);                          // 0x6648acd  mov r15,[rdi]
    rax = *reinterpret_cast<uint64_t*>(r15 + 0x60);                   // 0x6648ad0  mov rax,[r15+0x60]
    rax -= *reinterpret_cast<uint64_t*>(r15 + 0x58);                  // 0x6648ad4  sub rax,[r15+0x58]
    rax >>= 2;                                                        // 0x6648ad8  shr rax,2
    {
        uint32_t eax = static_cast<uint32_t>(rax);                    // 0x6648adc  imul eax,0xAAAAAAAB
        eax *= 0xAAAAAAAB;
        rax = eax;
    }

    // 0x6648ae2  test eax,eax
    // 0x6648ae4  mov rbx,r13
    // 0x6648ae7  je short 0x6648B15
    rbx = r13;                                                        // 0x6648ae4  mov rbx,r13
    if (rax == 0) {                                                   // 0x6648ae2  test eax,eax / 0x6648ae7  je short 0x6648B15
        goto loc_6648b15;
    }

    // 0x6648ae9  mov edx,0x250
    // 0x6648aee  add rdx,[rbp+0x5A0]
    rdx = 0x250;                                                      // 0x6648ae9  mov edx,0x250
    rdx += *reinterpret_cast<uint64_t*>(rbp + 0x5A0);                 // 0x6648aee  add rdx,[rbp+0x5A0]

    // 0x6648af5  lea rcx,[rbp+0x220]
    // 0x6648afc  mov r8b,1
    // 0x6648aff  call 0xBBD7C70
    rcx = rbp + 0x220;                                                // 0x6648af5  lea rcx,[rbp+0x220]
    r8 = 1;                                                           // 0x6648afc  mov r8b,1
    sub_bbd7c70(reinterpret_cast<void*>(rcx),                         // 0x6648aff  call 0xBBD7C70
                reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8),
                nullptr);

    // 0x6648b04  nop
    // 0x6648b05  lea rdx,[rbp+0x220]
    // 0x6648b0c  mov rcx,r15
    // 0x6648b0f  call 0x4DEDD00
    rdx = rbp + 0x220;                                                // 0x6648b05  lea rdx,[rbp+0x220]
    rcx = r15;                                                        // 0x6648b0c  mov rcx,r15
    sub_4dedd00(reinterpret_cast<void*>(rcx),                         // 0x6648b0f  call 0x4DEDD00
                reinterpret_cast<void*>(rdx), nullptr, nullptr);

    // 0x6648b14  nop

loc_6648b15:
    // 0x6648b15  mov eax,[0x129F9CB0]
    // 0x6648b1b  mov ecx,[0x128767C8]
    // 0x6648b21  mov rdx,gs:[0x58]
    // 0x6648b2a  mov rcx,[rdx+rcx*8]
    // 0x6648b2e  cmp eax,[rcx+4]
    // 0x6648b34  jg 0x664F2CB
    {
        uint32_t eax = native::gameData<uint32_t>(0x129F9CB0);        // 0x6648b15  mov eax,[0x129F9CB0]
        uint32_t ecx = native::gameData<uint32_t>(0x128767C8);        // 0x6648b1b  mov ecx,[0x128767C8]
        if (eax > *reinterpret_cast<uint32_t*>(rcx + 4)) {            // 0x6648b2e  cmp eax,[rcx+4] / 0x6648b34  jg 0x664F2CB
            goto loc_664f2cb;                                        // out of chunk
        }
    }

    // 0x6648b3a  lea r15,[rdi+8]
    // 0x6648b3e  mov rax,[rbp+0x5E8]
    // 0x6648b45  movzx r8d,word ptr [rbp+0x5F2]
    r15 = rdi + 8;                                                    // 0x6648b3a  lea r15,[rdi+8]
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x5E8);                  // 0x6648b3e  mov rax,[rbp+0x5E8]
    r8 = static_cast<uint64_t>(*reinterpret_cast<uint16_t*>(rbp + 0x5F2)); // 0x6648b45  movzx r8d,word ptr [rbp+0x5F2]

    // 0x6648b4d  mov ecx,r8d
    // 0x6648b50  shl ecx,4
    // 0x6648b53  lea rdx,[rcx+rcx*2]
    {
        uint32_t ecx32 = static_cast<uint32_t>(r8);                   // 0x6648b4d  mov ecx,r8d
        ecx32 <<= 4;                                                  // 0x6648b50  shl ecx,4 (upper bits of rcx go to 0)
        rdx = static_cast<uint64_t>(ecx32) * 3;                       // 0x6648b53  lea rdx,[rcx+rcx*2]
    }

    // 0x6648b57  mov rcx,rax
    rcx = rax;                                                        // 0x6648b57  mov rcx,rax

    // 0x6648b5a  test r8,r8
    // 0x6648b5d  je short 0x6648B81
    if (r8 == 0) {                                                    // 0x6648b5a  test r8,r8 / 0x6648b5d  je short 0x6648B81
        goto loc_6648b81;
    }

    // 0x6648b5f  mov r8,[0x129F9CA8]
    // 0x6648b66  mov r9,rdx
    // 0x6648b69  mov rcx,rax
    r8 = reinterpret_cast<uint64_t>(native::gameData<void*>(0x129F9CA8));  // 0x6648b5f  mov r8,[0x129F9CA8]
    r9 = rdx;                                                         // 0x6648b66  mov r9,rdx
    rcx = rax;                                                        // 0x6648b69  mov rcx,rax

loc_6648b6c:
    // 0x6648b6c  mov r10,[rcx]
    // 0x6648b6f  cmp [r10+0x28],r8
    // 0x6648b73  je short 0x6648B81
    {
        uint64_t r10 = *reinterpret_cast<uint64_t*>(rcx);             // 0x6648b6c  mov r10,[rcx]
        if (*reinterpret_cast<uint64_t*>(r10 + 0x28) == r8) {         // 0x6648b6f  cmp [r10+0x28],r8 / 0x6648b73  je short 0x6648B81
            goto loc_6648b81;
        }
    }

    // 0x6648b75  add rcx,0x30
    // 0x6648b79  add r9,0xFFFFFFFFFFFFFFD0
    // 0x6648b7d  jne short 0x6648B6C
    rcx += 0x30;                                                      // 0x6648b75  add rcx,0x30
    r9 += 0xFFFFFFFFFFFFFFD0ULL;                                      // 0x6648b79  add r9,0xFFFFFFFFFFFFFFD0
    goto loc_6648b6c;                                                 // 0x6648b7d  jne short 0x6648B6C (loop back)

    // 0x6648b7f  jmp short 0x6648BC6
    goto loc_6648bc6;                                                 // 0x6648b7f  jmp short 0x6648BC6

loc_6648b81:
    // 0x6648b81  add rdx,rax
    // 0x6648b84  cmp rcx,rdx
    // 0x6648b87  jae short 0x6648BC6
    rdx += rax;                                                       // 0x6648b81  add rdx,rax
    if (rcx >= rdx) {                                                 // 0x6648b84  cmp rcx,rdx / 0x6648b87  jae short 0x6648BC6
        goto loc_6648bc6;
    }

    // 0x6648b89  sub ecx,eax
    // 0x6648b8b  shr ecx,4
    // 0x6648b8e  imul eax,ecx,0xFFFFAAAB
    // 0x6648b89  sub ecx,eax (eax is not live-in to this chunk; subtract 0)
    // 0x6648b8b  shr ecx,4
    // 0x6648b8e  imul eax,ecx,0xFFFFAAAB
    {
        uint32_t ecx32 = static_cast<uint32_t>(rcx);
        uint32_t eax32 = 0;
        ecx32 -= eax32;                                               // 0x6648b89  sub ecx,eax
        ecx32 >>= 4;                                                  // 0x6648b8b  shr ecx,4
        eax32 = ecx32 * 0xFFFFAAAB;                                   // 0x6648b8e  imul eax,ecx,0xFFFFAAAB
        rax = eax32;
    }

    // 0x6648b94  mov [rbp+0x10],ax
    // 0x6648b98  mov byte ptr [rbp+0x12],1
    // 0x6648b9c  mov byte ptr [rbp+0x22C],0
    *reinterpret_cast<uint16_t*>(rbp + 0x10) = static_cast<uint16_t>(rax); // 0x6648b94  mov [rbp+0x10],ax
    *reinterpret_cast<uint8_t*>(rbp + 0x12) = 1;                      // 0x6648b98  mov byte ptr [rbp+0x12],1
    *reinterpret_cast<uint8_t*>(rbp + 0x22C) = 0;                     // 0x6648b9c  mov byte ptr [rbp+0x22C],0

    // 0x6648ba3  mov dword ptr [rsp+0x20],0
    *reinterpret_cast<uint32_t*>(rsp + 0x20) = 0;                     // 0x6648ba3  mov dword ptr [rsp+0x20],0

    // 0x6648bab  lea rcx,[rbp+0x5A0]
    // 0x6648bb2  lea rdx,[rbp+0x10]
    // 0x6648bb6  lea r9,[rbp+0x220]
    // 0x6648bbd  mov r8,r15
    // 0x6648bc0  call 0xBCABA00
    rcx = rbp + 0x5A0;                                                // 0x6648bab  lea rcx,[rbp+0x5A0]
    rdx = rbp + 0x10;                                                 // 0x6648bb2  lea rdx,[rbp+0x10]
    r9 = rbp + 0x220;                                                 // 0x6648bb6  lea r9,[rbp+0x220]
    r8 = r15;                                                         // 0x6648bbd  mov r8,r15
    sub_bcaba00(reinterpret_cast<void*>(rcx),                         // 0x6648bc0  call 0xBCABA00
                reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8),
                reinterpret_cast<void*>(r9));

    // 0x6648bc5  nop

loc_6648bc6:
    // 0x6648bc6  mov rdx,[rbp+0x8A0]
    // 0x6648bcd  cmp dword ptr [rdx+0x70],2
    // 0x6648bd1  jne 0x6648C88
    rdx = *reinterpret_cast<uint64_t*>(rbp + 0x8A0);                  // 0x6648bc6  mov rdx,[rbp+0x8A0]
    if (*reinterpret_cast<uint32_t*>(rdx + 0x70) != 2) {              // 0x6648bcd  cmp dword ptr [rdx+0x70],2 / 0x6648bd1  jne 0x6648C88
        goto loc_6648c88;
    }

    // 0x6648bd7  mov r9,[rdi]
    // 0x6648bda  lea rcx,[rbp+0x10]
    // 0x6648bde  lea r8,[rbp+0x5A0]
    // 0x6648be5  call 0xBBD7F70
    r9 = *reinterpret_cast<uint64_t*>(rdi);                           // 0x6648bd7  mov r9,[rdi]
    rcx = rbp + 0x10;                                                 // 0x6648bda  lea rcx,[rbp+0x10]
    r8 = rbp + 0x5A0;                                                 // 0x6648bde  lea r8,[rbp+0x5A0]
    sub_bbd7f70(reinterpret_cast<void*>(rcx),                         // 0x6648be5  call 0xBBD7F70
                reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8),
                reinterpret_cast<void*>(r9));

    // 0x6648bea  nop
    // 0x6648beb  mov r8,[rdi]
    // 0x6648bee  mov eax,[r8+0x1D0]
    // 0x6648bf5  xor r14d,r14d
    // 0x6648bf8  cmp byte ptr [r8+0x1D4],0
    // 0x6648c00  cmovne r14,rax
    r8 = *reinterpret_cast<uint64_t*>(rdi);                           // 0x6648beb  mov r8,[rdi]
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(r8 + 0x1D0);      // 0x6648bee  mov eax,[r8+0x1D0]
        r14 = 0;                                                      // 0x6648bf5  xor r14d,r14d
        if (*reinterpret_cast<uint8_t*>(r8 + 0x1D4) != 0) {           // 0x6648bf8  cmp byte ptr [r8+0x1D4],0 / 0x6648c00  cmovne r14,rax
            r14 = eax;
        }
    }

    // 0x6648c04  movzx eax,byte ptr [rbp+0x68]
    // 0x6648c08  mov ecx,eax
    // 0x6648c0a  xor cl,1
    {
        uint32_t eax = *reinterpret_cast<uint8_t*>(rbp + 0x68);       // 0x6648c04  movzx eax,byte ptr [rbp+0x68]
        uint32_t ecx = eax;                                           // 0x6648c08  mov ecx,eax
        ecx ^= 1;                                                     // 0x6648c0a  xor cl,1

        // 0x6648c0d  test r14,r14
        // 0x6648c10  sete dl
        // 0x6648c13  or dl,cl
        // 0x6648c15  jne 0x664E8DB
        uint8_t dl = (r14 == 0) ? 1 : 0;                              // 0x6648c0d  test r14,r14 / 0x6648c10  sete dl
        dl |= static_cast<uint8_t>(ecx & 0xFF);                       // 0x6648c13  or dl,cl
        if (dl != 0) {                                                // 0x6648c15  jne 0x664E8DB
            goto loc_664e8db;                                        // out of chunk
        }
    }

    // 0x6648c1b  xorps xmm10,xmm10
    // 0x6648c1f  movaps [rbp+0x880],xmm10
    {
        __m128 xmm10 = _mm_setzero_ps();                              // 0x6648c1b  xorps xmm10,xmm10
        *reinterpret_cast<__m128*>(rbp + 0x880) = xmm10;              // 0x6648c1f  movaps [rbp+0x880],xmm10
    }

    // 0x6648c27  lea rcx,[rbp+0x880]
    // 0x6648c2e  mov rdx,[rbp+0x8A0]
    // 0x6648c35  mov r9d,r14d
    // 0x6648c38  call 0x6693320
    rcx = rbp + 0x880;                                                // 0x6648c27  lea rcx,[rbp+0x880]
    rdx = *reinterpret_cast<uint64_t*>(rbp + 0x8A0);                  // 0x6648c2e  mov rdx,[rbp+0x8A0]
    r9 = static_cast<uint64_t>(r14 & 0xFFFFFFFF);                     // 0x6648c35  mov r9d,r14d
    sub_6693320(reinterpret_cast<void*>(rcx),                         // 0x6648c38  call 0x6693320
                reinterpret_cast<void*>(rdx),
                nullptr,
                reinterpret_cast<void*>(r9));

    // 0x6648c3d  nop
    // 0x6648c3e  mov rax,[rdi+0x18]
    rax = *reinterpret_cast<uint64_t*>(rdi + 0x18);                   // 0x6648c3e  mov rax,[rdi+0x18]

    // 0x6648c42  movups xmm6,[rax]
    // 0x6648c45  movups xmm7,[rax+0x10]
    // 0x6648c49  movups xmm8,[rax+0x20]
    // 0x6648c4e  movups xmm9,[rax+0x30]
    xmm6 = *reinterpret_cast<__m128i*>(rax);                          // 0x6648c42  movups xmm6,[rax]
    xmm7 = *reinterpret_cast<__m128i*>(rax + 0x10);                   // 0x6648c45  movups xmm7,[rax+0x10]
    xmm8 = *reinterpret_cast<__m128i*>(rax + 0x20);                   // 0x6648c49  movups xmm8,[rax+0x20]
    xmm9 = *reinterpret_cast<__m128i*>(rax + 0x30);                   // 0x6648c4e  movups xmm9,[rax+0x30]

    // 0x6648c53  movaps [rbp+0x580],xmm10
    // 0x6648c5b  movaps [rbp],xmm10
    // 0x6648c60  movaps [rbp+0x130],xmm10
    {
        __m128 xmm10 = _mm_setzero_ps();
        *reinterpret_cast<__m128*>(rbp + 0x580) = xmm10;              // 0x6648c53  movaps [rbp+0x580],xmm10
        *reinterpret_cast<__m128*>(rbp) = xmm10;                      // 0x6648c5b  movaps [rbp],xmm10
        *reinterpret_cast<__m128*>(rbp + 0x130) = xmm10;              // 0x6648c60  movaps [rbp+0x130],xmm10
    }

    // 0x6648c68  mov rax,[rbp+0x888]
    // 0x6648c6f  test rax,rax
    // 0x6648c72  je 0x664BC66
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x888);                  // 0x6648c68  mov rax,[rbp+0x888]
    if (rax == 0) {                                                   // 0x6648c6f  test rax,rax / 0x6648c72  je 0x664BC66
        goto loc_664bc66;                                            // out of chunk
    }

    // 0x6648c78  lock inc dword ptr [rax+8]
    {
        uint32_t* refcnt = reinterpret_cast<uint32_t*>(rax + 8);
        atomic_add32(refcnt, 1);                              // 0x6648c78  lock inc dword ptr [rax+8]
    }

    // 0x6648c7c  mov rax,[rbp+0x888]
    // 0x6648c83  jmp 0x664BC68
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x888);                  // 0x6648c7c  mov rax,[rbp+0x888]
    goto loc_664bc68;                                                 // 0x6648c83  jmp 0x664BC68

loc_6648c88:
    // 0x6648c88  mov rax,[rdi]
    // 0x6648c8b  xor ebx,ebx
    rax = *reinterpret_cast<uint64_t*>(rdi);                          // 0x6648c88  mov rax,[rdi]
    rbx = 0;                                                          // 0x6648c8b  xor ebx,ebx (zero-extends rbx)

    // 0x6648c8d  cmp byte ptr [rax+0x1D4],0
    // 0x6648c94  je short 0x6648C9C
    if (*reinterpret_cast<uint8_t*>(rax + 0x1D4) == 0) {              // 0x6648c8d  cmp byte ptr [rax+0x1D4],0 / 0x6648c94  je short 0x6648C9C
        goto loc_6648c9c;
    }

    // 0x6648c96  mov ebx,[rax+0x1D0]
    rbx = static_cast<uint64_t>(*reinterpret_cast<uint32_t*>(rax + 0x1D0));  // 0x6648c96  mov ebx,[rax+0x1D0] (zero-extends rbx)

loc_6648c9c:
    // 0x6648c9c  movzx esi,byte ptr [rdi+0x20]
    // 0x6648ca0  mov r12,[rdi+0x18]
    rsi = static_cast<uint64_t>(*reinterpret_cast<uint8_t*>(rdi + 0x20));   // 0x6648c9c  movzx esi,byte ptr [rdi+0x20] (zero-extends rsi)
    r12 = *reinterpret_cast<uint64_t*>(rdi + 0x18);                   // 0x6648ca0  mov r12,[rdi+0x18]

    // 0x6648ca4  pxor xmm0,xmm0
    // 0x6648ca8  movdqa [rbp+0x740],xmm0
    {
        __m128 xmm0 = _mm_setzero_ps();                               // 0x6648ca4  pxor xmm0,xmm0
        *reinterpret_cast<__m128*>(rbp + 0x740) = xmm0;               // 0x6648ca8  movdqa [rbp+0x740],xmm0
    }

    // 0x6648cb0  mov rcx,[rax+0x1B0]
    // 0x6648cb7  test rcx,rcx
    // 0x6648cba  je short 0x6648CC0
    rcx = *reinterpret_cast<uint64_t*>(rax + 0x1B0);                  // 0x6648cb0  mov rcx,[rax+0x1B0]
    if (rcx == 0) {                                                   // 0x6648cb7  test rcx,rcx / 0x6648cba  je short 0x6648CC0
        goto loc_6648cc0;
    }

    // 0x6648cbc  movzx ecx,word ptr [rcx+0x10]
    rcx = static_cast<uint64_t>(*reinterpret_cast<uint16_t*>(rcx + 0x10));  // 0x6648cbc  movzx ecx,word ptr [rcx+0x10] (zero-extends rcx)

loc_6648cc0:
    // 0x6648cc0  mov rcx,[rax+0x1B8]
    // 0x6648cc7  test rcx,rcx
    // 0x6648cca  je 0x664A64B
    rcx = *reinterpret_cast<uint64_t*>(rax + 0x1B8);                  // 0x6648cc0  mov rcx,[rax+0x1B8]
    if (rcx == 0) {                                                   // 0x6648cc7  test rcx,rcx / 0x6648cca  je 0x664A64B
        goto loc_664a64b;                                            // out of chunk
    }

    // 0x6648cd0  lock inc dword ptr [rcx+8]
    {
        uint32_t* refcnt = reinterpret_cast<uint32_t*>(rcx + 8);
        atomic_add32(refcnt, 1);                              // 0x6648cd0  lock inc dword ptr [rcx+8]
    }

    // 0x6648cd4  mov rcx,[rax+0x1B8]
    // 0x6648cdb  jmp 0x664A64D
    rcx = *reinterpret_cast<uint64_t*>(rax + 0x1B8);                  // 0x6648cd4  mov rcx,[rax+0x1B8]
    goto loc_664a64d;                                                 // 0x6648cdb  jmp 0x664A64D

    // ----- shared state-restore path at 0x6648ce0 -----
    // 0x6648ce0  mov rcx,[rbp+0x150]
    // 0x6648ce7  mov qword ptr [rbp+0x150],0
    rcx = *reinterpret_cast<uint64_t*>(rbp + 0x150);                  // 0x6648ce0  mov rcx,[rbp+0x150]
    *reinterpret_cast<uint64_t*>(rbp + 0x150) = 0;                    // 0x6648ce7  mov qword ptr [rbp+0x150],0

    // 0x6648cf2  movdqa xmm0,[rbp+0x140]
    // 0x6648cfa  xorps xmm1,xmm1
    // 0x6648cfd  movaps [rbp+0x140],xmm1
    {
        __m128 xmm0 = *reinterpret_cast<__m128*>(rbp + 0x140);        // 0x6648cf2  movdqa xmm0,[rbp+0x140]
        __m128 xmm1 = _mm_setzero_ps();                               // 0x6648cfa  xorps xmm1,xmm1
        *reinterpret_cast<__m128*>(rbp + 0x140) = xmm1;               // 0x6648cfd  movaps [rbp+0x140],xmm1
    }

    // 0x6648d04  movdqu [rbp+0x688],xmm0
    // 0x6648d0c  mov [rbp+0x698],rcx
    *reinterpret_cast<__m128*>(rbp + 0x688) = xmm0;                   // 0x6648d04  movdqu [rbp+0x688],xmm0
    *reinterpret_cast<uint64_t*>(rbp + 0x698) = rcx;                  // 0x6648d0c  mov [rbp+0x698],rcx

    // 0x6648d13  mov [rbp+0x6C8],al
    // 0x6648d19  mov [rbp+0x6D0],si
    *reinterpret_cast<uint8_t*>(rbp + 0x6C8) = static_cast<uint8_t>(rcx); // 0x6648d13  mov [rbp+0x6C8],al
    *reinterpret_cast<uint16_t*>(rbp + 0x6D0) = static_cast<uint16_t>(rsi); // 0x6648d19  mov [rbp+0x6D0],si

    // 0x6648d20  movaps xmm0,[rbp+0x740]
    // 0x6648d27  movaps xmm1,[rbp+0x750]
    // 0x6648d2e  mov qword ptr [rbp+0x748],0
    {
        __m128 xmm0 = *reinterpret_cast<__m128*>(rbp + 0x740);        // 0x6648d20  movaps xmm0,[rbp+0x740]
        __m128 xmm1 = *reinterpret_cast<__m128*>(rbp + 0x750);        // 0x6648d27  movaps xmm1,[rbp+0x750]
        *reinterpret_cast<uint64_t*>(rbp + 0x748) = 0;                // 0x6648d2e  mov qword ptr [rbp+0x748],0

        // 0x6648d39  movups [rbp+0x6D8],xmm0
        *reinterpret_cast<__m128*>(rbp + 0x6D8) = xmm0;               // 0x6648d39  movups [rbp+0x6D8],xmm0

        // 0x6648d40  xorps xmm0,xmm0
        // 0x6648d43  movaps [rbp+0x750],xmm0
        xmm0 = _mm_setzero_ps();                                      // 0x6648d40  xorps xmm0,xmm0
        *reinterpret_cast<__m128*>(rbp + 0x750) = xmm0;               // 0x6648d43  movaps [rbp+0x750],xmm0

        // 0x6648d4a  movups [rbp+0x6E8],xmm1
        *reinterpret_cast<__m128*>(rbp + 0x6E8) = xmm1;               // 0x6648d4a  movups [rbp+0x6E8],xmm1
    }

    // 0x6648d51  mov rax,[rbp+0x760]
    // 0x6648d58  mov [rbp+0x6F8],rax
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x760);                  // 0x6648d51  mov rax,[rbp+0x760]
    *reinterpret_cast<uint64_t*>(rbp + 0x6F8) = rax;                  // 0x6648d58  mov [rbp+0x6F8],rax

    // 0x6648d5f  lea r14,[rbp+0x700]
    r14 = rbp + 0x700;                                                // 0x6648d5f  lea r14,[rbp+0x700]

    // 0x6648d66  mov byte ptr [rbp+0x710],0xFF
    *reinterpret_cast<uint8_t*>(rbp + 0x710) = 0xFF;                  // 0x6648d66  mov byte ptr [rbp+0x710],0xFF

    // 0x6648d6d  movzx eax,byte ptr [rbp+0x778]
    rax = static_cast<uint64_t>(*reinterpret_cast<uint8_t*>(rbp + 0x778)); // 0x6648d6d  movzx eax,byte ptr [rbp+0x778] (zero-extends rax)

    // 0x6648d74  cmp rax,3
    // 0x6648d78  ja 0x664B8C3
    if (rax > 3) {                                                    // 0x6648d74  cmp rax,3 / 0x6648d78  ja 0x664B8C3
        goto loc_664b8c3;                                            // out of chunk
    }

    // 0x6648d7e  lea rcx,[0xF2BF34C]
    // 0x6648d85  movsxd rdx,[rcx+rax*4]
    // 0x6648d89  add rdx,rcx
    // 0x6648d8c  jmp rdx
    rcx = static_cast<uint64_t>(imageBase() + 0xF2BF34C);             // 0x6648d7e  lea rcx,[0xF2BF34C] (rebased)
    {
        int32_t offset = *reinterpret_cast<int32_t*>(rcx + rax * 4);  // 0x6648d85  movsxd rdx,[rcx+rax*4]
        rdx = rcx + offset;                                           // 0x6648d89  add rdx,rcx
        // 0x6648d8c  jmp rdx -- indirect jump via jump table
        goto loc_6648d8e_next;                                       // handled by chunk orchestrator
    }

loc_6648d8e_next:
    // ----- jump table fallthrough: entry 0 -----
    // 0x6648d8e  mov rcx,[rbp+0x768]
    // 0x6648d95  mov [rbp+0x700],rcx
    // 0x6648d9c  jmp 0x664B8BD
    rcx = *reinterpret_cast<uint64_t*>(rbp + 0x768);                  // 0x6648d8e  mov rcx,[rbp+0x768]
    *reinterpret_cast<uint64_t*>(rbp + 0x700) = rcx;                  // 0x6648d95  mov [rbp+0x700],rcx
    goto loc_664b8bd;                                                 // 0x6648d9c  jmp 0x664B8BD -- out of chunk

    // ----- jump table fallthrough: entry 1 -----
    // 0x6648da1  mov qword ptr [r14+8],0
    *reinterpret_cast<uint64_t*>(r14 + 8) = 0;                        // 0x6648da1  mov qword ptr [r14+8],0

    // 0x6648da9  movups xmm0,[rdi+0x10]
    // 0x6648dad  movups [r14+0x10],xmm0
    {
        __m128 xmm0 = *reinterpret_cast<__m128*>(rdi + 0x10);         // 0x6648da9  movups xmm0,[rdi+0x10]
        *reinterpret_cast<__m128*>(r14 + 0x10) = xmm0;                // 0x6648dad  movups [r14+0x10],xmm0
    }

    // 0x6648db2  mov [rbp+0x2D0],sil
    *reinterpret_cast<uint8_t*>(rbp + 0x2D0) = static_cast<uint8_t>(rsi); // 0x6648db2  mov [rbp+0x2D0],sil

    // 0x6648db9  lea r8,[rbp+0x220]
    // 0x6648dc0  mov rcx,rbx
    // 0x6648dc3  mov rdx,[rbp+0x8A0]
    // 0x6648dca  call 0x66E75F0
    r8 = rbp + 0x220;                                                 // 0x6648db9  lea r8,[rbp+0x220]
    rcx = rbx;                                                        // 0x6648dc0  mov rcx,rbx
    rdx = *reinterpret_cast<uint64_t*>(rbp + 0x8A0);                  // 0x6648dc3  mov rdx,[rbp+0x8A0]
    sub_66e75f0(reinterpret_cast<void*>(rcx),                         // 0x6648dca  call 0x66E75F0
                reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8),
                nullptr);

    // 0x6648dcf  nop
    // 0x6648dd0  lea rcx,[rbp+0x220]
    // 0x6648dd7  call 0x539DD40
    rcx = rbp + 0x220;                                                // 0x6648dd0  lea rcx,[rbp+0x220]
    boundary::sub_539dd40(reinterpret_cast<void*>(rcx),              // 0x6648dd7  call 0x539DD40 (stl boundary)
                nullptr, nullptr, nullptr);

    // 0x6648ddc  jmp 0x664EBD7
    goto loc_664ebd7;                                                 // 0x6648ddc  jmp 0x664EBD7 -- out of chunk

loc_6648de1:
    // 0x6648de1  mov rax,[rax]
    rax = *reinterpret_cast<uint64_t*>(rax);                          // 0x6648de1  mov rax,[rax]

    // 0x6648de4  mov [rbp+0x220],rax
    // 0x6648deb  mov qword ptr [rbp+0x228],0
    *reinterpret_cast<uint64_t*>(rbp + 0x220) = rax;                  // 0x6648de4  mov [rbp+0x220],rax
    *reinterpret_cast<uint64_t*>(rbp + 0x228) = 0;                    // 0x6648deb  mov qword ptr [rbp+0x228],0

    // 0x6648df6  mov rax,[rbp+0x220]
    // 0x6648dfd  mov rax,[rax+0x18]
    // 0x6648e01  mov rax,[rax]
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x220);                  // 0x6648df6  mov rax,[rbp+0x220]
    rax = *reinterpret_cast<uint64_t*>(rax + 0x18);                   // 0x6648dfd  mov rax,[rax+0x18]
    rax = *reinterpret_cast<uint64_t*>(rax);                          // 0x6648e01  mov rax,[rax]

    // 0x6648e04  mov [rbp+0x10],rax
    *reinterpret_cast<uint64_t*>(rbp + 0x10) = rax;                   // 0x6648e04  mov [rbp+0x10],rax

    // 0x6648e08  lea r14,[rbp+0x18]
    r14 = rbp + 0x18;                                                 // 0x6648e08  lea r14,[rbp+0x18]

    // 0x6648e0c  mov r8,[rbx]
    // 0x6648e0f  mov rdx,[rax+0x170]
    // 0x6648e16  mov rcx,r14
    // 0x6648e19  call 0xE86B370
    r8 = rbx;                                                         // 0x6648e0c  mov r8,[rbx]
    rdx = *reinterpret_cast<uint64_t*>(rax + 0x170);                  // 0x6648e0f  mov rdx,[rax+0x170]
    rcx = r14;                                                        // 0x6648e16  mov rcx,r14
    sub_e86b370(reinterpret_cast<void*>(rcx),                         // 0x6648e19  call 0xE86B370
                reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8),
                nullptr);

    // 0x6648e1e  nop
    // 0x6648e1f  mov [rbp+0x90],rbx
    *reinterpret_cast<uint64_t*>(rbp + 0x90) = rbx;                   // 0x6648e1f  mov [rbp+0x90],rbx

    // 0x6648e26  mov r15,[rbp+0x228]
    // 0x6648e2d  test r15,r15
    // 0x6648e30  je short 0x6648E5F
    r15 = *reinterpret_cast<uint64_t*>(rbp + 0x228);                  // 0x6648e26  mov r15,[rbp+0x228]
    if (r15 == 0) {                                                   // 0x6648e2d  test r15,r15 / 0x6648e30  je short 0x6648E5F
        goto loc_6648e5f;
    }

    // 0x6648e32  lock dec dword ptr [r15+8]
    // 0x6648e37  jne short 0x6648E5F
    {
        uint32_t* refcnt = reinterpret_cast<uint32_t*>(r15 + 8);
        if (atomic_sub32(refcnt, 1) != 0) {                   // 0x6648e32  lock dec dword ptr [r15+8] / 0x6648e37  jne short 0x6648E5F
            goto loc_6648e5f;
        }
    }

    // 0x6648e39  mov rax,[r15]
    // 0x6648e3c  mov rax,[rax]
    // 0x6648e3f  mov rcx,r15
    // 0x6648e42  call qword ptr [0xF99FFA0]
    rax = *reinterpret_cast<uint64_t*>(r15);                          // 0x6648e39  mov rax,[r15]
    rax = *reinterpret_cast<uint64_t*>(rax);                          // 0x6648e3c  mov rax,[rax]
    rcx = r15;                                                        // 0x6648e3f  mov rcx,r15
    {                                                                 // 0x6648e42  call qword ptr [0xF99FFA0]
        using VCallFn = uint64_t (*)(void* object_ptr);
        VCallFn fn = reinterpret_cast<VCallFn>(rax);  // rule 74: call the vtable-slot pointer in RAX, never the 0xF99FFA0 slot
        rax = fn(reinterpret_cast<void*>(rcx));
    }

    // 0x6648e48  lock dec dword ptr [r15+0xC]
    // 0x6648e4d  jne short 0x6648E5F
    {
        uint32_t* ctrl = reinterpret_cast<uint32_t*>(r15 + 0xC);
        if (atomic_sub32(ctrl, 1) != 0) {                     // 0x6648e48  lock dec dword ptr [r15+0xC] / 0x6648e4d  jne short 0x6648E5F
            goto loc_6648e5f;
        }
    }

    // 0x6648e4f  mov rax,[r15]
    // 0x6648e52  mov rax,[rax+8]
    // 0x6648e56  mov rcx,r15
    // 0x6648e59  call qword ptr [0xF99FFA0]
    rax = *reinterpret_cast<uint64_t*>(r15);                          // 0x6648e4f  mov rax,[r15]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);                      // 0x6648e52  mov rax,[rax+8]
    rcx = r15;                                                        // 0x6648e56  mov rcx,r15
    {                                                                 // 0x6648e59  call qword ptr [0xF99FFA0]
        using VCallFn = uint64_t (*)(void* object_ptr);
        VCallFn fn = reinterpret_cast<VCallFn>(rax);  // rule 74: call the vtable-slot pointer in RAX, never the 0xF99FFA0 slot
        rax = fn(reinterpret_cast<void*>(rcx));
    }

loc_6648e5f:
    // 0x6648e5f  mov r15,[rdi+0xB0]
    // 0x6648e66  mov rax,[r15+0x60]
    // 0x6648e6a  sub rax,[r15+0x58]
    // 0x6648e6e  shr rax,2
    // 0x6648e72  imul eax,0xAAAAAAAB
    r15 = *reinterpret_cast<uint64_t*>(rdi + 0xB0);                   // 0x6648e5f  mov r15,[rdi+0xB0]
    rax = *reinterpret_cast<uint64_t*>(r15 + 0x60);                   // 0x6648e66  mov rax,[r15+0x60]
    rax -= *reinterpret_cast<uint64_t*>(r15 + 0x58);                  // 0x6648e6a  sub rax,[r15+0x58]
    rax >>= 2;                                                        // 0x6648e6e  shr rax,2
    {
        uint32_t eax = static_cast<uint32_t>(rax);                    // 0x6648e72  imul eax,0xAAAAAAAB
        eax *= 0xAAAAAAAB;
        rax = eax;
    }

    // 0x6648e78  test eax,eax
    // 0x6648e7a  mov rbx,r13
    // 0x6648e7d  je short 0x6648EAF
    rbx = r13;                                                        // 0x6648e7a  mov rbx,r13
    if (rax == 0) {                                                   // 0x6648e78  test eax,eax / 0x6648e7d  je short 0x6648EAF
        goto loc_6648eaf;
    }

    // 0x6648e7f  mov edx,0x250
    // 0x6648e84  add rdx,[rbp+0x10]
    rdx = 0x250;                                                      // 0x6648e7f  mov edx,0x250
    rdx += *reinterpret_cast<uint64_t*>(rbp + 0x10);                  // 0x6648e84  add rdx,[rbp+0x10]

    // 0x6648e88  lea rcx,[rbp+0x220]
    // 0x6648e8f  xor r8d,r8d
    // 0x6648e92  call 0xBBD7C70
    rcx = rbp + 0x220;                                                // 0x6648e88  lea rcx,[rbp+0x220]
    r8 = 0;                                                           // 0x6648e8f  xor r8d,r8d
    sub_bbd7c70(reinterpret_cast<void*>(rcx),                         // 0x6648e92  call 0xBBD7C70
                reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8),
                nullptr);

    // 0x6648e97  nop
    // 0x6648e98  lea rdx,[rbp+0x220]
    // 0x6648e9f  mov rcx,r15
    // 0x6648ea2  call 0x4DEDD00
    rdx = rbp + 0x220;                                                // 0x6648e98  lea rdx,[rbp+0x220]
    rcx = r15;                                                        // 0x6648e9f  mov rcx,r15
    sub_4dedd00(reinterpret_cast<void*>(rcx),                         // 0x6648ea2  call 0x4DEDD00
                reinterpret_cast<void*>(rdx), nullptr, nullptr);

    // 0x6648ea7  nop
    // 0x6648ea8  mov r15,[rdi+0xB0]
    r15 = *reinterpret_cast<uint64_t*>(rdi + 0xB0);                   // 0x6648ea8  mov r15,[rdi+0xB0]

loc_6648eaf:
    // 0x6648eaf  mov eax,[rdi+0xB8]
    // 0x6648eb5  xor r12d,r12d
    eax2 = static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(rdi + 0xB8));           // 0x6648eaf  mov eax,[rdi+0xB8]
    r12 = 0;                                                          // 0x6648eb5  xor r12d,r12d

    // 0x6648eb8  cmp byte ptr [r15+0x1D4],0
    // 0x6648ec0  je short 0x6648EC9
    if (*reinterpret_cast<uint8_t*>(r15 + 0x1D4) == 0) {              // 0x6648eb8  cmp byte ptr [r15+0x1D4],0 / 0x6648ec0  je short 0x6648EC9
        goto loc_6648ec9;
    }

    // 0x6648ec2  mov r12d,[r15+0x1D0]
    r12 = *reinterpret_cast<uint32_t*>(r15 + 0x1D0);                  // 0x6648ec2  mov r12d,[r15+0x1D0]

loc_6648ec9:
    // 0x6648ec9  test eax,eax
    // 0x6648ecb  jle short 0x6648EE1
    if (eax2 <= 0) {                                                   // 0x6648ec9  test eax,eax / 0x6648ecb  jle short 0x6648EE1
        goto loc_6648ee1;
    }

    // 0x6648ecd  mov eax,eax
    // 0x6648ecd  mov eax,eax (zero-extend: no-op on the 32-bit value)

    // 0x6648ecf  mov r12d,0xAAAAAAAB
    // 0x6648ed5  imul r12,rax
    // 0x6648ed9  shr r12,0x20
    // 0x6648edd  and r12d,0xFFFFFFFE
    r12 = 0xAAAAAAABULL;                                              // 0x6648ecf  mov r12d,0xAAAAAAAB
    r12 *= rax;                                                       // 0x6648ed5  imul r12,rax
    r12 >>= 32;                                                       // 0x6648ed9  shr r12,0x20
    r12 &= 0xFFFFFFFEULL;                                             // 0x6648edd  and r12d,0xFFFFFFFE

loc_6648ee1:
    // 0x6648ee1  test r12d,r12d
    // 0x6648ee4  je 0x664CB91
    if (r12 == 0) {                                                   // 0x6648ee1  test r12d,r12d / 0x6648ee4  je 0x664CB91
        goto loc_664cb91;                                            // out of chunk
    }

    // 0x6648eea  mov eax,[0x129F9CD8]
    // 0x6648ef0  mov ecx,[0x128767C8]
    // 0x6648ef6  mov rdx,gs:[0x58]
    // 0x6648eff  mov rcx,[rdx+rcx*8]
    // 0x6648f03  cmp eax,[rcx+4]
    // 0x6648f09  jg 0x664F625
    {
        uint32_t eax2 = native::gameData<uint32_t>(0x129F9CD8);       // 0x6648eea  mov eax,[0x129F9CD8]
        uint32_t ecx2 = native::gameData<uint32_t>(0x128767C8);       // 0x6648ef0  mov ecx,[0x128767C8]
        if (eax2 > *reinterpret_cast<uint32_t*>(rcx + 4)) {           // 0x6648f03  cmp eax,[rcx+4] / 0x6648f09  jg 0x664F625
            goto loc_664f625;                                        // out of chunk
        }
    }

    // 0x6648f0f  mov eax,[0x129F9CE8]
    // 0x6648f15  mov ecx,[0x128767C8]
    // 0x6648f1b  mov rdx,gs:[0x58]
    // 0x6648f24  mov rcx,[rdx+rcx*8]
    // 0x6648f28  cmp eax,[rcx+4]
    // 0x6648f2e  jg 0x664F697
    {
        uint32_t eax2 = native::gameData<uint32_t>(0x129F9CE8);       // 0x6648f0f  mov eax,[0x129F9CE8]
        uint32_t ecx2 = native::gameData<uint32_t>(0x128767C8);       // 0x6648f15  mov ecx,[0x128767C8]
        if (eax2 > *reinterpret_cast<uint32_t*>(rcx + 4)) {           // 0x6648f28  cmp eax,[rcx+4] / 0x6648f2e  jg 0x664F697
            goto loc_664f697;                                        // out of chunk
        }
    }

    // Chunk exit at 0x6648f34 (exclusive): control transfers to caller chunk.
    // Last instruction: 0x6648f2e  jg 0x664F697

    // Out-of-chunk jump targets (labels defined by other chunks)
loc_664c2a1:
loc_6649191:
loc_66491a9:
loc_664ed8b:
loc_664f282:
loc_664f23f:
loc_664f2cb:
loc_664d484:
loc_664929d:
loc_66492b2:
loc_664bc66:
loc_664bc68:
loc_664a64b:
loc_664a64d:
loc_664b8c3:
loc_664b8bd:
loc_664ebd7:
loc_6649dc9:
loc_6649dcd:
loc_664b2e9:
loc_664b2c8:
loc_664b2d2:
loc_664b3db:
loc_664b3c2:
loc_664b3c4:
loc_664e8db:
loc_664cb91:
loc_664f625:
loc_664f697:

    // Write back all GP register state
    s.r12 = r12;
    s.r13 = r13;
    s.r14 = r14;
    s.r15 = r15;
    s.rax = rax;
    s.rbp = rbp;
    s.rbx = rbx;
    s.rdi = rdi;
    s.rsi = rsi;
    s.rcx = rcx;
    s.rdx = rdx;
    s.r8  = r8;
    s.r9  = r9;
}

} // namespace native

// LIFT_FN registry entry for this chunk's step function
LIFT_FN(sub_6646a89_c01, "sub_6646a89 chunk 0x664824b..0x6648f34", 0x6646a89, native::sub_6646a89_chunk_c01, nullptr);

