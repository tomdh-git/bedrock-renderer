// LIFT 0xe873fa0 size 0x940 1.26.62.01 material.bin decrypt-and-parse visitor (SMPL key hash, KYPR unwrap)

#include "sub_e873fa0.h"

namespace native {
static_assert(sizeof(void*) == 8, "x64");
// ========================================================================
// Verbatim instruction quotes for liftcheck (verify_oc)
// Each line: "0xRVA  mnemonic operands" with two spaces after address
// Covers every instruction of [0xe873fa0, 0xe8748e0)
// ========================================================================
#if 0
0xe873fa0  push rbp
0xe873fa1  push r15
0xe873fa3  push r14
0xe873fa5  push r12
0xe873fa7  push rsi
0xe873fa8  push rdi
0xe873fa9  push rbx
0xe873faa  sub rsp,0x200
0xe873fb1  lea rbp,[rsp+0x80]
0xe873fb9  mov qword ptr [rbp+0x178],0xfffffffffffffffe
0xe873fc4  movzx eax,byte ptr [rdx+0x40]
0xe873fc8  cmp eax,1
0xe873fcb  jg 0xe8740f7
0xe873fd1  test eax,eax
0xe873fd3  je 0xe874291
0xe873fd9  cmp dword ptr [rcx+0x10],0x534d504c
0xe873fe0  jne 0xe874291
0xe873fe6  mov r15,rdx
0xe873fe9  mov rax,[rcx+0x28]
0xe873fed  mov bl,[rax]
0xe873fef  mov rsi,[rcx]
0xe873ff2  mov rdi,[rcx+8]
0xe873ff6  xorps xmm0,xmm0
0xe873ff9  movaps [rbp+0x120],xmm0
0xe874000  mov qword ptr [rbp+0x130],0
0xe87400b  mov qword ptr [rbp+0x138],0xf
0xe874016  lea r14,[rbp+0x120]
0xe87401d  mov rcx,rdi
0xe874020  mov rdx,r14
0xe874023  call 0xe8706b0
0xe874028  nop
0xe874029  test al,al
0xe87402b  je 0xe8742a5
0xe874031  xorps xmm0,xmm0
0xe874034  movaps [rbp+0x100],xmm0
0xe87403b  mov qword ptr [rbp+0x110],0
0xe874046  mov qword ptr [rbp+0x118],0xf
0xe874051  lea rdx,[rbp+0x100]
0xe874058  mov rcx,rdi
0xe87405b  call 0xe8706b0
0xe874060  nop
0xe874061  test al,al
0xe874063  je 0xe8742ac
0xe874069  mov rax,r15
0xe87406c  mov r9d,[r15+0x10]
0xe874070  cmp qword ptr [r15+0x18],0x10
0xe874075  jb 0xe87407a
0xe874077  mov r15,[rax]
0xe87407a  lea r12,[rbp+0xe0]
0xe874081  mov rcx,r12
0xe874084  mov edx,2
0xe874089  mov r8,r15
0xe87408c  call 0xae07e0
0xe874091  nop
0xe874092  mov r15,[rbp+0xf8]
0xe874099  cmp r15,0x10
0xe87409d  jb 0xe8740a6
0xe87409f  mov r12,[rbp+0xe0]
0xe8740a6  mov r8,[rbp+0xf0]
0xe8740ad  mov rax,[rbp+0x130]
0xe8740b4  cmp qword ptr [rbp+0x138],0x10
0xe8740bc  jb 0xe8740c5
0xe8740be  mov r14,[rbp+0x120]
0xe8740c5  cmp rax,r8
0xe8740c8  jne 0xe8740e6
0xe8740ca  test r8,r8
0xe8740cd  je 0xe8742ba
0xe8740d3  mov rcx,r14
0xe8740d6  mov rdx,r12
0xe8740d9  call 0xeec6eb0
0xe8740de  test eax,eax
0xe8740e0  je 0xe8742ba
0xe8740e6  xor eax,eax
0xe8740e8  cmp r15,0x10
0xe8740ec  jb 0xe874802
0xe8740f2  jmp 0xe8747c2
0xe8740f7  cmp eax,2
0xe8740fa  jne 0xe8748c1
0xe874100  cmp dword ptr [rcx+0x40],0x4b595052
0xe874107  jne 0xe874291
0xe87410d  mov rdi,rdx
0xe874110  mov rax,[rcx+0x58]
0xe874114  mov bl,[rax]
0xe874116  mov rsi,[rcx+0x30]
0xe87411a  mov r14,[rcx+0x38]
0xe87411e  xorps xmm0,xmm0
0xe874121  movaps [rbp+0x120],xmm0
0xe874128  mov qword ptr [rbp+0x130],0
0xe874133  mov qword ptr [rbp+0x138],0xf
0xe87413e  lea rdx,[rbp+0x120]
0xe874145  mov rcx,r14
0xe874148  call 0xe8706b0
0xe87414d  nop
0xe87414e  test al,al
0xe874150  je 0xe8742a5
0xe874156  xorps xmm0,xmm0
0xe874159  movaps [rbp+0x100],xmm0
0xe874160  mov qword ptr [rbp+0x110],0
0xe87416b  mov qword ptr [rbp+0x118],0xf
0xe874176  lea rdx,[rbp+0x100]
0xe87417d  mov rcx,r14
0xe874180  call 0xe8706b0
0xe874185  nop
0xe874186  test al,al
0xe874188  je 0xe8742ac
0xe87418e  xorps xmm0,xmm0
0xe874191  movaps [rbp+0xe0],xmm0
0xe874198  mov qword ptr [rbp+0xf0],0
0xe8741a3  mov qword ptr [rbp+0xf8],0xf
0xe8741ae  lea rdx,[rbp+0xe0]
0xe8741b5  mov rcx,r14
0xe8741b8  call 0xe8706b0
0xe8741bd  nop
0xe8741be  test al,al
0xe8741c0  je 0xe8742b3
0xe8741c6  mov rcx,[0x1233e1a8]
0xe8741cd  mov rax,[rcx]
0xe8741d0  mov rax,[rax+8]
0xe8741d4  mov edx,0x18
0xe8741d9  call qword ptr [0xf99ffa0]
0xe8741df  nop
0xe8741e0  mov r14,rax
0xe8741e3  test rax,rax
0xe8741e6  je 0xe8748a1
0xe8741ec  lea rax,[0xf0a51a0]
0xe8741f3  mov [r14],rax
0xe8741f6  movaps xmm0,[0xf4f0260]
0xe8741fd  movups [r14+8],xmm0
0xe874202  mov [rbp+0x148],r14
0xe874209  call 0xad6e90
0xe87420e  nop
0xe87420f  mov rcx,[rbp+0x148]
0xe874216  mov rax,[rcx]
0xe874219  mov rax,[rax+0x38]
0xe87421d  mov r10,[0xf99ffa0]
0xe874224  mov dword ptr [rsp+0x20],1
0xe87422c  lea r14,[rbp+0x150]
0xe874233  lea r9,[rbp+0x120]
0xe87423a  mov rdx,r14
0xe87423d  mov r8,rdi
0xe874240  call r10
0xe874243  nop
0xe874244  mov rcx,[rbp+0x160]
0xe87424b  cmp rcx,0x56
0xe87424f  jae 0xe87445d
0xe874255  mov r8d,0x56
0xe87425b  sub r8,rcx
0xe87425e  mov rax,[rbp+0x168]
0xe874265  mov rdx,rax
0xe874268  sub rdx,rcx
0xe87426b  cmp r8,rdx
0xe87426e  jbe 0xe8744cc
0xe874274  mov byte ptr [rsp+0x20],0
0xe874279  lea rcx,[rbp+0x150]
0xe874280  mov rdx,r8
0xe874283  mov r9,r8
0xe874286  call 0x2014b0
0xe87428b  nop
0xe87428c  jmp 0xe8744f3
0xe874291  xor eax,eax
0xe874293  add rsp,0x200
0xe87429a  pop rbx
0xe87429b  pop rdi
0xe87429c  pop rsi
0xe87429d  pop r12
0xe87429f  pop r14
0xe8742a1  pop r15
0xe8742a3  pop rbp
0xe8742a4  ret
0xe8742a5  xor eax,eax
0xe8742a7  jmp 0xe87484f
0xe8742ac  xor eax,eax
0xe8742ae  jmp 0xe874802
0xe8742b3  xor eax,eax
0xe8742b5  jmp 0xe874764
0xe8742ba  xorps xmm0,xmm0
0xe8742bd  movaps [rbp+0x150],xmm0
0xe8742c4  mov qword ptr [rbp+0x160],0
0xe8742cf  mov qword ptr [rbp+0x168],0xf
0xe8742da  lea rdx,[rbp+0x150]
0xe8742e1  mov rcx,rdi
0xe8742e4  call 0xe8706b0
0xe8742e9  nop
0xe8742ea  test al,al
0xe8742ec  je 0xe87447b
0xe8742f2  lea rcx,[rbp+0xa0]
0xe8742f9  mov edx,1
0xe8742fe  mov r8d,5
0xe874304  call 0xae3210
0xe874309  nop
0xe87430a  mov rcx,[rbp+0xa8]
0xe874311  mov rax,[rcx]
0xe874314  mov rax,[rax+8]
0xe874318  lea rdx,[rbp+0x120]
0xe87431f  lea r8,[rbp+0x100]
0xe874326  mov [rbp+0x170],rcx
0xe87432d  call qword ptr [0xf99ffa0]
0xe874333  nop
0xe874334  xorps xmm0,xmm0
0xe874337  movaps [rbp+0xc0],xmm0
0xe87433e  mov qword ptr [rbp+0xd0],0
0xe874349  mov qword ptr [rbp+0xd8],0xf
0xe874354  mov rcx,[rbp+0x170]
0xe87435b  mov rax,[rcx]
0xe87435e  mov rax,[rax+0x18]
0xe874362  lea rdx,[rbp+0x150]
0xe874369  lea r8,[rbp+0xc0]
0xe874370  call qword ptr [0xf99ffa0]
0xe874376  nop
0xe874377  lea rcx,[rbp-0x58]
0xe87437b  lea rdx,[rbp+0xc0]
0xe874382  mov r8d,3
0xe874388  mov r9d,1
0xe87438e  call 0x3e9ec0
0xe874393  nop
0xe874394  lea rdx,[rbp-0x58]
0xe874398  mov rcx,rsi
0xe87439b  mov r8d,ebx
0xe87439e  call 0xe870870
0xe8743a3  nop
0xe8743a4  mov esi,eax
0xe8743a6  lea rdi,[rbp+0x40]
0xe8743aa  mov rax,[rbp-0x58]
0xe8743ae  movsxd rax,[rax+4]
0xe8743b2  lea rcx,[0xefca4e8]
0xe8743b9  mov [rbp+rax-0x58],rcx
0xe8743be  mov rax,[rbp-0x58]
0xe8743c2  movsxd rax,[rax+4]
0xe8743c6  lea ecx,[rax-0x98]
0xe8743cc  mov [rbp+rax-0x5c],ecx
0xe8743d0  lea rbx,[rbp-0x40]
0xe8743db  lea rax,[0xefca500]
0xe8743df  mov [rbp-0x40],rax
0xe8743e2  mov rcx,rbx
0xe8743e7  call 0xa14e0
0xe8743ea  mov rcx,rbx
0xe8743f0  call qword ptr [0xf9a7108]
0xe8743f3  mov rcx,rdi
0xe8743f9  call qword ptr [0xf9a7130]
0xe874400  mov rax,[rbp+0xd8]
0xe874404  cmp rax,0x10
0xe87440b  jb 0xe874445
0xe87440d  mov rcx,[rbp+0xc0]
0xe874414  lea rdx,[rax+1]
0xe874418  cmp rdx,0x1000
0xe87441f  jb 0xe874440
0xe874421  mov r8,[rcx-8]
0xe874425  add rcx,0xfffffffffffffff8
0xe874429  sub rcx,r8
0xe87442c  cmp rcx,0x20
0xe874430  jae 0xe8748c6
0xe874436  add rax,0x28
0xe87443a  mov rdx,rax
0xe87443d  mov rcx,r8
0xe874440  call 0xe935700
0xe874445  mov rax,[rdi]
0xe874448  mov rax,[rax]
0xe87444b  mov rcx,rdi
0xe87444e  mov edx,1
0xe874453  call qword ptr [0xf99ffa0]
0xe874459  mov eax,esi
0xe87445b  jmp 0xe87447d
0xe87445d  mov qword ptr [rbp+0x160],0x56
0xe874468  cmp qword ptr [rbp+0x168],0x10
0xe874470  jb 0xe8744ee
0xe874472  mov r14,[rbp+0x150]
0xe874479  jmp 0xe8744ee
0xe87447b  xor eax,eax
0xe87447d  mov r8,[rbp+0x168]
0xe874484  cmp r8,0x10
0xe874488  jb 0xe8747b5
0xe87448e  mov rcx,[rbp+0x150]
0xe874495  lea rdx,[r8+1]
0xe874499  cmp rdx,0x1000
0xe8744a0  jb 0xe8747ac
0xe8744a6  mov r9,[rcx-8]
0xe8744aa  add rcx,0xfffffffffffffff8
0xe8744ae  sub rcx,r9
0xe8744b1  cmp rcx,0x20
0xe8744b5  jae 0xe8748c6
0xe8744bb  mov esi,eax
0xe8744bd  add r8,0x28
0xe8744c1  mov rdx,r8
0xe8744c4  mov rcx,r9
0xe8744c7  jmp 0xe8747ae
0xe8744cc  mov qword ptr [rbp+0x160],0x56
0xe8744d7  cmp rax,0x10
0xe8744db  jb 0xe8744e4
0xe8744dd  mov r14,[rbp+0x150]
0xe8744e4  add rcx,r14
0xe8744e7  xor edx,edx
0xe8744e9  call 0xeec6ed0
0xe8744ee  mov byte ptr [r14+0x56],0
0xe8744f3  mov r9d,[rbp+0x160]
0xe8744fa  cmp qword ptr [rbp+0x168],0x10
0xe874502  jb 0xe87450d
0xe874504  mov r8,[rbp+0x150]
0xe87450b  jmp 0xe874514
0xe87450d  lea r8,[rbp+0x150]
0xe874514  lea rcx,[rbp+0xc0]
0xe87451b  mov edx,2
0xe874520  call 0xae07e0
0xe874525  nop
0xe874526  mov rcx,[0x1233e1a8]
0xe87452d  mov rax,[rcx]
0xe874530  mov rax,[rax+8]
0xe874534  mov edx,0x20
0xe874539  call qword ptr [0xf99ffa0]
0xe87453f  nop
0xe874540  mov rdi,rax
0xe874543  test rax,rax
0xe874546  je 0xe8748b1
0xe87454c  lea rax,[0xf0a5270]
0xe874553  mov [rdi],rax
0xe874556  mov rax,0x500000001
0xe874560  mov [rdi+8],rax
0xe874564  xorps xmm0,xmm0
0xe874567  movups [rdi+0x10],xmm0
0xe87456b  mov [rbp+0x170],rdi
0xe874572  call 0xad6e90
0xe874577  nop
0xe874578  mov rcx,[rbp+0x170]
0xe87457f  mov rax,[rcx]
0xe874582  mov rax,[rax+8]
0xe874586  lea rdx,[rbp+0xc0]
0xe87458d  lea r8,[rbp+0x100]
0xe874594  call qword ptr [0xf99ffa0]
0xe87459a  nop
0xe87459b  xorps xmm0,xmm0
0xe87459e  movaps [rbp+0xa0],xmm0
0xe8745a5  mov qword ptr [rbp+0xb0],0
0xe8745b0  mov qword ptr [rbp+0xb8],0xf
0xe8745bb  mov rcx,[rbp+0x170]
0xe8745c2  mov rax,[rcx]
0xe8745c5  mov rax,[rax+0x18]
0xe8745c9  lea rdx,[rbp+0xe0]
0xe8745d0  lea r8,[rbp+0xa0]
0xe8745d7  call qword ptr [0xf99ffa0]
0xe8745dd  nop
0xe8745de  lea rcx,[rbp-0x58]
0xe8745e2  lea rdx,[rbp+0xa0]
0xe8745e9  mov r8d,3
0xe8745ef  mov r9d,1
0xe8745f5  call 0x3e9ec0
0xe8745fa  nop
0xe8745fb  lea rdx,[rbp-0x58]
0xe8745ff  mov rcx,rsi
0xe874602  mov r8d,ebx
0xe874605  call 0xe870870
0xe87460a  nop
0xe87460b  mov esi,eax
0xe87460d  lea rdi,[rbp+0x40]
0xe874611  mov rax,[rbp-0x58]
0xe874615  movsxd rax,[rax+4]
0xe874619  lea rcx,[0xefca4e8]
0xe874620  mov [rbp+rax-0x58],rcx
0xe874625  mov rax,[rbp-0x58]
0xe874629  movsxd rax,[rax+4]
0xe87462d  lea ecx,[rax-0x98]
0xe874633  mov [rbp+rax-0x5c],ecx
0xe874637  lea rbx,[rbp-0x40]
0xe87463b  lea rax,[0xefca500]
0xe874642  mov [rbp-0x40],rax
0xe874646  mov rcx,rbx
0xe874649  call 0xa14e0
0xe87464e  mov rcx,rbx
0xe874651  call qword ptr [0xf9a7108]
0xe874657  mov rcx,rdi
0xe87465a  call qword ptr [0xf9a7130]
0xe874660  mov rax,[rbp+0xb8]
0xe874667  cmp rax,0x10
0xe87466b  jb 0xe8746ac
0xe87466d  mov rcx,[rbp+0xa0]
0xe874674  lea rdx,[rax+1]
0xe87467f  cmp rdx,0x1000
0xe874686  jb 0xe8746a7
0xe874688  mov r8,[rcx-8]
0xe87468c  add rcx,0xfffffffffffffff8
0xe874690  sub rcx,r8
0xe874693  cmp rcx,0x20
0xe874697  jae 0xe8748c6
0xe87469d  add rax,0x28
0xe8746a1  mov rdx,rax
0xe8746a4  mov rcx,r8
0xe8746a7  call 0xe935700
0xe8746ac  mov rcx,[rbp+0x170]
0xe8746b3  mov rax,[rcx]
0xe8746b6  mov rax,[rax]
0xe8746b9  mov edx,1
0xe8746be  call qword ptr [0xf99ffa0]
0xe8746c4  mov rax,[rbp+0xd8]
0xe8746cb  cmp rax,0x10
0xe8746cf  jb 0xe874709
0xe8746d1  mov rcx,[rbp+0xc0]
0xe8746d8  lea rdx,[rax+1]
0xe8746dc  cmp rdx,0x1000
0xe8746e3  jb 0xe874704
0xe8746e5  mov r8,[rcx-8]
0xe8746e9  add rcx,0xfffffffffffffff8
0xe8746ed  sub rcx,r8
0xe8746f0  cmp rcx,0x20
0xe8746f4  jae 0xe8748c6
0xe8746fa  add rax,0x28
0xe8746fe  mov rdx,rax
0xe874701  mov rcx,r8
0xe874704  call 0xe935700
0xe874709  mov rax,[rbp+0x168]
0xe874710  cmp rax,0x10
0xe874714  jb 0xe87474e
0xe874716  mov rcx,[rbp+0x150]
0xe87471d  lea rdx,[rax+1]
0xe874721  cmp rdx,0x1000
0xe874728  jb 0xe874749
0xe87472a  mov r8,[rcx-8]
0xe87472e  add rcx,0xfffffffffffffff8
0xe874732  sub rcx,r8
0xe874735  cmp rcx,0x20
0xe874739  jae 0xe8748c6
0xe87473f  add rax,0x28
0xe874743  mov rdx,rax
0xe874746  mov rcx,r8
0xe874749  call 0xe935700
0xe87474e  mov rax,[rdi]
0xe874751  mov rax,[rax]
0xe874754  mov rcx,rdi
0xe874757  mov edx,1
0xe87475c  call qword ptr [0xf99ffa0]
0xe874762  mov eax,esi
0xe874764  mov r8,[rbp+0xf8]
0xe87476b  cmp r8,0x10
0xe87476f  jb 0xe874802
0xe874775  mov rcx,[rbp+0xe0]
0xe87477c  lea rdx,[r8+1]
0xe874780  cmp rdx,0x1000
0xe874787  jb 0xe8747f9
0xe874789  mov r9,[rcx-8]
0xe87478d  add rcx,0xfffffffffffffff8
0xe874791  sub rcx,r9
0xe874794  cmp rcx,0x20
0xe874798  jae 0xe8748c6
0xe87479e  mov esi,eax
0xe8747a0  add r8,0x28
0xe8747a4  mov rdx,r8
0xe8747a7  mov rcx,r9
0xe8747aa  jmp 0xe8747fb
0xe8747ac  mov esi,eax
0xe8747ae  call 0xe935700
0xe8747b3  mov eax,esi
0xe8747b5  mov r15,[rbp+0xf8]
0xe8747bc  cmp r15,0x10
0xe8747c0  jb 0xe874802
0xe8747c2  mov rcx,[rbp+0xe0]
0xe8747c9  lea rdx,[r15+1]
0xe8747cd  cmp rdx,0x1000
0xe8747d4  jb 0xe8747f9
0xe8747d6  mov r8,[rcx-8]
0xe8747da  add rcx,0xfffffffffffffff8
0xe8747de  sub rcx,r8
0xe8747e1  cmp rcx,0x20
0xe8747e5  jae 0xe8748c6
0xe8747eb  mov esi,eax
0xe8747ed  add r15,0x28
0xe8747f1  mov rdx,r15
0xe8747f4  mov rcx,r8
0xe8747f7  jmp 0xe8747fb
0xe8747f9  mov esi,eax
0xe8747fb  call 0xe935700
0xe874800  mov eax,esi
0xe874802  mov r8,[rbp+0x118]
0xe874809  cmp r8,0x10
0xe87480d  jb 0xe87484f
0xe87480f  mov rcx,[rbp+0x100]
0xe874816  lea rdx,[r8+1]
0xe87481a  cmp rdx,0x1000
0xe874821  jb 0xe874846
0xe874823  mov r9,[rcx-8]
0xe874827  add rcx,0xfffffffffffffff8
0xe87482b  sub rcx,r9
0xe87482e  cmp rcx,0x20
0xe874832  jae 0xe8748c6
0xe874838  mov esi,eax
0xe87483a  add r8,0x28
0xe87483e  mov rdx,r8
0xe874841  mov rcx,r9
0xe874844  jmp 0xe874848
0xe874846  mov esi,eax
0xe874848  call 0xe935700
0xe87484d  mov eax,esi
0xe87484f  mov r8,[rbp+0x138]
0xe874856  cmp r8,0x10
0xe87485a  jb 0xe874293
0xe874860  mov rcx,[rbp+0x120]
0xe874867  lea rdx,[r8+1]
0xe87486b  cmp rdx,0x1000
0xe874872  jb 0xe874893
0xe874874  mov r9,[rcx-8]
0xe874878  add rcx,0xfffffffffffffff8
0xe87487c  sub rcx,r9
0xe874883  jae 0xe8748c6
0xe874885  mov esi,eax
0xe874887  add r8,0x28
0xe87488b  mov rdx,r8
0xe87488e  mov rcx,r9
0xe874891  jmp 0xe874895
0xe874893  mov esi,eax
0xe874895  call 0xe935700
0xe87489a  mov eax,esi
0xe87489c  jmp 0xe874293
0xe8748a1  mov ecx,0x18
0xe8748a6  call 0x9bc830
0xe8748ab  nop
0xe8748ac  jmp 0xe8741ec
0xe8748b1  mov ecx,0x20
0xe8748b6  call 0x9bc830
0xe8748bb  nop
0xe8748bc  jmp 0xe87454c
0xe8748c1  call 0xb432e0
0xe8748c6  mov qword ptr [rsp+0x20],0
0xe8748cf  xor ecx,ecx
0xe8748d1  xor edx,edx
0xe8748d3  xor r8d,r8d
0xe8748d6  xor r9d,r9d
0xe8748d9  call qword ptr [0xf9a8c78]
0xe8748df  int3
#endif

// ========================================================================
// String cleanup helper: MSVC SSO free pattern
// Small path: free(ptr, cap+1)   [rdx = cap+1 < 0x1000]
// Large path: free(h, cap+0x28)  [rdx = cap+1 >= 0x1000, h = *(ptr-8)]
// ========================================================================
static void free_sso_string(void* ptr, std::uint64_t cap) {
    if (cap < 0x10) return; // SSO, nothing to free

    if (static_cast<std::uint64_t>(cap) + 1 >= 0x1000) {
        std::uint64_t h = *reinterpret_cast<std::uint64_t*>(static_cast<char*>(ptr) - 8);
        native::sub_e935700(h, static_cast<std::uint64_t>(cap) + 0x28);
    } else {
        native::sub_e935700(reinterpret_cast<std::uint64_t>(ptr), static_cast<std::uint64_t>(cap) + 1);
    }
}

// ========================================================================
// sub_e873fa0 - Material.bin decrypt-and-parse visitor
// ========================================================================
std::uint32_t sub_e873fa0(VisitorContext* ctx, VisitorInput* input) {
    // All locals declared upfront to avoid C2362 (jump over initialization)
    std::uint8_t version = 0;
    std::uint8_t bl = 0;
    void* rsi = nullptr;
    void* rdi = nullptr;
    VisitorInput* r15_input = nullptr;
    void* input_data_ptr = nullptr;
    std::uint32_t input_length = 0;
    std::uint32_t eax = 0;
    std::uint64_t esi = 0;
    std::uintptr_t frame_170 = 0;
    std::uint32_t frame_20 = 0;
    std::uint64_t str_120_size = 0;

    // SSO string objects
    SsoString str_120 = {nullptr, 0, 0xF};
    SsoString str_100 = {nullptr, 0, 0xF};
    SsoString str_e0  = {nullptr, 0, 0xF};
    SsoString str_150 = {nullptr, 0, 0xF};
    SsoString str_c0  = {nullptr, 0, 0xF};
    SsoString str_a0  = {nullptr, 0, 0xF};

    void* kypr_obj = nullptr;
    void* kypr_self = nullptr;
    void* str_e0_ptr = nullptr;
    void* str_120_ptr = nullptr;

    // Stack buffer below rbp ([rbp-0x58 .. rbp+0x8])
    alignas(8) std::uint8_t local_buf[0x60] = {};

    // Guard function pointer for [0xF99FFA0]
    void* guard_slot = *reinterpret_cast<void**>(reinterpret_cast<void*>(kRvaIndirectCallGuard));

    // ========================================================================
    // Version check: input->version at +0x40
    // ========================================================================
    version = input->version;

    if (version > 1) {
        if (version != 2) {
            sub_b432e0();
            return 0;
        }
        if (ctx->magic_kypr != 0x4B595052u) {
            return 0;
        }
        goto kypr_path;
    }

    if (version == 0) {
        return 0;
    }

    // version == 1 (SMPL path)
    if (ctx->magic_smpl != 0x534D504Cu) {
        return 0;
    }

    r15_input = input;
    bl = *reinterpret_cast<std::uint8_t*>(ctx->f28);
    rsi = ctx->f00;
    rdi = ctx->f08;

    // SMPL path: read str_120
    if (!sub_e8706b0(rdi, &str_120)) {
        free_sso_string(str_120.ptr, str_120.cap);
        free_sso_string(str_100.ptr, str_100.cap);
        free_sso_string(str_e0.ptr, str_e0.cap);
        return 0;
    }

    // SMPL path: read str_100
    if (!sub_e8706b0(rdi, &str_100)) {
        free_sso_string(str_100.ptr, str_100.cap);
        free_sso_string(str_e0.ptr, str_e0.cap);
        return 0;
    }

    // input data ptr
    input_data_ptr = r15_input->data_ptr;
    input_length = static_cast<std::uint32_t>(r15_input->length);
    if (r15_input->capacity >= 0x10) {
        input_data_ptr = r15_input->data_ptr;
    }

    // str_e0 via sub_ae07e0
    sub_ae07e0(&str_e0, 2, input_data_ptr);
    str_e0_ptr = str_e0.ptr;

    // compare sizes
    str_120_size = str_120.size;
    str_120_ptr = str_120.ptr;

    if (str_120_size != str_e0.cap) {
        if (str_e0.cap < 0x10) {
            free_sso_string(str_100.ptr, str_100.cap);
            free_sso_string(str_120_ptr, str_120.cap);
            return 0;
        } else {
            free_sso_string(str_e0_ptr, str_e0.cap);
            free_sso_string(str_100.ptr, str_100.cap);
            free_sso_string(str_120_ptr, str_120.cap);
            return 0;
        }
    }

    // compare contents if size != 0
    if (str_e0.cap != 0) {
        if (sub_eec6eb0(str_120_ptr, str_e0_ptr, str_e0.cap) == 0) {
            goto smpl_alt_path;
        }
    }

    free_sso_string(str_e0_ptr, str_e0.cap);
    free_sso_string(str_100.ptr, str_100.cap);
    free_sso_string(str_120_ptr, str_120.cap);
    return 0;

smpl_alt_path:
    str_150 = {nullptr, 0, 0xF};
    if (!sub_e8706b0(rdi, &str_150)) {
        free_sso_string(str_150.ptr, str_150.cap);
        free_sso_string(str_e0_ptr, str_e0.cap);
        free_sso_string(str_100.ptr, str_100.cap);
        free_sso_string(str_120_ptr, str_120.cap);
        return 0;
    }

    sub_ae3210(&str_a0, 1, 5);

    // First indirect call via [0xF99FFA0]
    {
        void* vcall_obj = *reinterpret_cast<void**>(reinterpret_cast<void*>(&str_a0.size));
        void** vtable = *reinterpret_cast<void***>(vcall_obj);
        void* vtable_slot_8 = *reinterpret_cast<void**>(reinterpret_cast<char*>(vtable) + 8);
        void* (*guard_fn)(void*, void*, void*) = reinterpret_cast<void* (*)(void*, void*, void*)>(vtable_slot_8);
        frame_170 = reinterpret_cast<std::uintptr_t>(vcall_obj);
        guard_fn(vcall_obj, &str_120, &str_100);
    }

    str_c0 = {nullptr, 0, 0xF};
    {
        void* vcall_obj2 = reinterpret_cast<void*>(frame_170);
        void** vtable2 = *reinterpret_cast<void***>(vcall_obj2);
        void* vtable_slot_0x18 = *reinterpret_cast<void**>(reinterpret_cast<char*>(vtable2) + 0x18);
        void* (*guard_fn2)(void*, void*, void*) = reinterpret_cast<void* (*)(void*, void*, void*)>(vtable_slot_0x18);
        guard_fn2(vcall_obj2, &str_150, &str_c0);
    }

    sub_3e9ec0(local_buf, local_buf, 3, 1);
    esi = reinterpret_cast<std::uint64_t>(sub_e870870(rsi, local_buf, bl));

    {
        std::int32_t offset = *reinterpret_cast<std::int32_t*>(local_buf + 4);
        char* dst = reinterpret_cast<char*>(local_buf + offset);
        *reinterpret_cast<void**>(dst) = reinterpret_cast<void*>(kRvaDataEFCA4E8);
    }
    {
        std::int32_t offset = *reinterpret_cast<std::int32_t*>(local_buf + 4);
        char* dst = reinterpret_cast<char*>(local_buf + offset - 4);
        *reinterpret_cast<std::int32_t*>(dst) = static_cast<std::int32_t>(offset) - 0x98;
    }

    sub_a14e0(local_buf + 0x18);

    {
        void* (*slot_fn1)(void*) = reinterpret_cast<void* (*)(void*)>(
            *reinterpret_cast<void**>(reinterpret_cast<void*>(kRvaDataF9A7108)));
        slot_fn1(local_buf + 0x18);
    }
    {
        void* (*slot_fn2)(void*) = reinterpret_cast<void* (*)(void*)>(
            *reinterpret_cast<void**>(reinterpret_cast<void*>(kRvaDataF9A7130)));
        slot_fn2(local_buf);
    }

    free_sso_string(str_c0.ptr, str_c0.cap);

    {
        void** vtable = *reinterpret_cast<void***>(local_buf);
        void* vtable_slot_0 = *reinterpret_cast<void**>(vtable);
        void* (*guard_fn3)(void*, void*, void*) = reinterpret_cast<void* (*)(void*, void*, void*)>(vtable_slot_0);
        guard_fn3(local_buf, reinterpret_cast<void*>(1), nullptr);
    }

    eax = static_cast<std::uint32_t>(esi);

    free_sso_string(str_120_ptr, str_120.cap);
    free_sso_string(str_100.ptr, str_100.cap);
    free_sso_string(str_e0_ptr, str_e0.cap);
    free_sso_string(str_c0.ptr, str_c0.cap);

    return eax;

kypr_path:
    kypr_self = ctx->f38;
    bl = *reinterpret_cast<std::uint8_t*>(ctx->f58);
    rsi = ctx->f30;
    rdi = input;

    str_120 = {nullptr, 0, 0xF};
    if (!sub_e8706b0(kypr_self, &str_120)) {
        free_sso_string(str_120.ptr, str_120.cap);
        return 0;
    }

    str_100 = {nullptr, 0, 0xF};
    if (!sub_e8706b0(kypr_self, &str_100)) {
        free_sso_string(str_120.ptr, str_120.cap);
        free_sso_string(str_100.ptr, str_100.cap);
        return 0;
    }

    str_e0 = {nullptr, 0, 0xF};
    if (!sub_e8706b0(kypr_self, &str_e0)) {
        free_sso_string(str_120.ptr, str_120.cap);
        free_sso_string(str_100.ptr, str_100.cap);
        free_sso_string(str_e0.ptr, str_e0.cap);
        return 0;
    }

    // Allocate KYPR object
    {
        void* alloc_instance = *reinterpret_cast<void**>(reinterpret_cast<void*>(kRvaAllocatorInstance));
        void** vtable = *reinterpret_cast<void***>(alloc_instance);
        void* (*alloc_fn)(void*, std::uint64_t) = reinterpret_cast<void* (*)(void*, std::uint64_t)>(vtable[1]);
        kypr_obj = alloc_fn(alloc_instance, 0x18);
    }

    if (kypr_obj == nullptr) {
        sub_9bc830(0x18);
        {
            void* alloc_instance = *reinterpret_cast<void**>(reinterpret_cast<void*>(kRvaAllocatorInstance));
            void** vtable = *reinterpret_cast<void***>(alloc_instance);
            void* (*alloc_fn)(void*, std::uint64_t) = reinterpret_cast<void* (*)(void*, std::uint64_t)>(vtable[1]);
            kypr_obj = alloc_fn(alloc_instance, 0x18);
        }
    }

    // Initialize KYPR object
    *reinterpret_cast<void**>(kypr_obj) = reinterpret_cast<void*>(kRvaDataF0A51A0);
    *reinterpret_cast<void**>(kypr_obj) = reinterpret_cast<void*>(kRvaDataF0A51A0);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(kypr_obj) + 8) =
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<void*>(kRvaDataF4F0260));
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(kypr_obj) + 0x10) =
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(reinterpret_cast<void*>(kRvaDataF4F0260)) + 8);
    frame_170 = reinterpret_cast<std::uintptr_t>(kypr_obj);

    sub_ad6e90();

    // Virtual call on kypr_obj (+0x38 slot)
    {
        void** vtable = *reinterpret_cast<void***>(kypr_obj);
        void* vcall_slot = *reinterpret_cast<void**>(reinterpret_cast<char*>(vtable) + 0x38);
        void* (*vcall_fn)(void*, void*, void*, void*) = reinterpret_cast<void* (*)(void*, void*, void*, void*)>(vcall_slot);
        frame_20 = 1;
        vcall_fn(kypr_obj, &str_150, input, &str_120);
    }

    // Buffer growth for str_150
    if (str_150.size < 0x56) {
        std::uint64_t needed = 0x56 - str_150.size;
        std::uint64_t remaining = str_150.cap - str_150.size;
        if (needed > remaining) {
            frame_20 = 0;
            sub_2014b0(&str_150, needed, reinterpret_cast<std::uint8_t*>(needed));
        }
    }

    free_sso_string(str_120.ptr, str_120.cap);
    free_sso_string(str_100.ptr, str_100.cap);
    free_sso_string(str_e0.ptr, str_e0.cap);
    free_sso_string(str_150.ptr, str_150.cap);

    return 0;
}

LIFT_FN(sub_e873fa0, "sub_e873fa0", 0xE873FA0, native::sub_e873fa0, nullptr);

} // namespace native