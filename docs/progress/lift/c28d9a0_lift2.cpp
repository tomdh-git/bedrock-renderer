// LIFT 0xc28d9a0 size 0x825 1.26.62.01 lift2
#include <cstdint>

#if 0
// Verbatim instructions of sub_c28d9a0 ([0xc28d9a0, 0xc28e1c5)):
0xc28d9a0  push rbp
0xc28d9a1  push r15
0xc28d9a3  push r14
0xc28d9a5  push r13
0xc28d9a7  push r12
0xc28d9a9  push rsi
0xc28d9aa  push rdi
0xc28d9ab  push rbx
0xc28d9ac  sub rsp,0x1D8
0xc28d9b3  lea rbp,[rsp+0x80]
0xc28d9bb  movaps [rbp+0x140],xmm13
0xc28d9c3  movaps [rbp+0x130],xmm12
0xc28d9cb  movaps [rbp+0x120],xmm11
0xc28d9d3  movaps [rbp+0x110],xmm10
0xc28d9db  movaps [rbp+0x100],xmm9
0xc28d9e3  movaps [rbp+0xF0],xmm8
0xc28d9eb  movaps [rbp+0xE0],xmm7
0xc28d9f2  movaps [rbp+0xD0],xmm6
0xc28d9f9  mov qword ptr [rbp+0xC8],0xFFFFFFFFFFFFFFFE
0xc28da04  mov rsi,rcx
0xc28da07  mov eax,edx
0xc28da09  xor al,1
0xc28da0b  or al,[rcx]
0xc28da0d  mov [rbp+0xC6],al
0xc28da13  test al,1
0xc28da15  jne 0xC28DFAC
0xc28da1b  mov [rbp+0xC7],dl
0xc28da21  mov [rbp+0xC0],r8d
0xc28da28  movss xmm6,[rbp+0x1C0]
0xc28da30  movzx edi,word ptr [r9]
0xc28da34  movzx ecx,word ptr [r9+2]
0xc28da39  mov dword ptr [rbp+0x83],0
0xc28da43  mov dword ptr [rbp+0x80],0
0xc28da4d  mov rax,0x100000001
0xc28da57  mov [rbp+0x88],rax
0xc28da5e  xorps xmm12,xmm12
0xc28da62  movups [rbp+0x90],xmm12
0xc28da6a  mov qword ptr [rbp+0xA0],0
0xc28da75  mov qword ptr [rbp+0xA8],0xF
0xc28da80  mov byte ptr [rbp+0xB5],0
0xc28da87  mov [rbp+0x7C],ecx
0xc28da8a  mov [rbp+0x78],edi
0xc28da8d  mov dword ptr [rbp+0x80],0x1C
0xc28da97  mov dword ptr [rbp+0xB0],4
0xc28daa1  mov byte ptr [rbp+0x84],2
0xc28daa8  mov [rbp+0xBC],ecx
0xc28daae  cvtsi2ss xmm7,ecx
0xc28dab2  movss xmm8,[0xF0A3FD0]
0xc28dabb  movaps xmm0,xmm7
0xc28dabe  mulss xmm0,xmm8
0xc28dac3  mulss xmm0,xmm6
0xc28dac7  call 0xEEC73F0
0xc28dacc  mov [rbp+0xB8],edi
0xc28dad2  cvtsi2ss xmm13,edi
0xc28dad7  cvttss2si rax,xmm0
0xc28dadc  mov [rbp+8],rax
0xc28dae0  mulss xmm8,xmm13
0xc28dae5  mulss xmm8,xmm6
0xc28daea  movaps xmm0,xmm8
0xc28daee  call 0xEEC73F0
0xc28daf3  cvttss2si rax,xmm0
0xc28daf8  mov [rbp+0x10],rax
0xc28dafc  movss xmm8,[0xEEE7C00]
0xc28db05  movaps xmm9,xmm7
0xc28db09  mulss xmm9,xmm8
0xc28db0e  movaps xmm0,xmm6
0xc28db11  mulss xmm0,xmm9
0xc28db16  call 0xEEC73F0
0xc28db1b  cvttss2si rax,xmm0
0xc28db20  mov [rbp+0x18],rax
0xc28db24  mulss xmm8,xmm13
0xc28db29  movaps xmm0,xmm6
0xc28db2c  mulss xmm0,xmm8
0xc28db31  call 0xEEC73F0
0xc28db36  cvttss2si rax,xmm0
0xc28db3b  mov [rbp+0x20],rax
0xc28db3f  movss xmm10,[0xEF40D30]
0xc28db48  movaps xmm11,xmm7
0xc28db4c  mulss xmm11,xmm10
0xc28db51  movaps xmm0,xmm6
0xc28db54  mulss xmm0,xmm11
0xc28db59  call 0xEEC73F0
0xc28db5e  cvttss2si rax,xmm0
0xc28db63  mov [rbp+0x28],rax
0xc28db67  mulss xmm10,xmm13
0xc28db6c  movaps xmm0,xmm6
0xc28db6f  mulss xmm0,xmm10
0xc28db74  call 0xEEC73F0
0xc28db79  cvttss2si rax,xmm0
0xc28db7e  mov [rbp+0x30],rax
0xc28db82  movaps xmm0,xmm9
0xc28db86  call 0xEEC73F0
0xc28db8b  cvttss2si rax,xmm0
0xc28db90  mov [rbp+0x38],rax
0xc28db94  movaps xmm0,xmm8
0xc28db98  call 0xEEC73F0
0xc28db9d  cvttss2si rax,xmm0
0xc28dba2  mov [rbp+0x40],rax
0xc28dba6  movaps xmm0,xmm11
0xc28dbaa  call 0xEEC73F0
0xc28dbaf  cvttss2si rax,xmm0
0xc28dbb4  mov [rbp+0x48],rax
0xc28dbb8  movaps xmm0,xmm10
0xc28dbbc  call 0xEEC73F0
0xc28dbc1  cvttss2si rax,xmm0
0xc28dbc6  mov [rbp+0x50],rax
0xc28dbca  mulss xmm7,xmm6
0xc28dbce  movaps xmm0,xmm7
0xc28dbd1  call 0xEEC73F0
0xc28dbd6  cvttss2si rax,xmm0
0xc28dbdb  mov [rbp-8],rax
0xc28dbdf  mulss xmm6,xmm13
0xc28dbe4  movaps xmm0,xmm6
0xc28dbe7  call 0xEEC73F0
0xc28dbec  cvttss2si rax,xmm0
0xc28dbf1  mov [rbp],rax
0xc28dbf5  mov [rbp+0x58],rsi
0xc28dbf9  lea rax,[rsi+0xC8]
0xc28dc00  mov [rbp-0x10],rax
0xc28dc04  xor edi,edi
0xc28dc06  jmp short 0xC28DC21
0xc28dc08  nop [rax+rax]
0xc28dc10  add rax,0x28
0xc28dc14  mov rdx,rax
0xc28dc17  mov rcx,r8
0xc28dc1a  call 0xE935700
0xc28dc1f  inc edi
0xc28dc21  cmp edi,0x4A
0xc28dc24  jae 0xC28DF4C
0xc28dc2a  mov esi,edi
0xc28dc2c  lea rax,[0xF4798E0]
0xc28dc33  mov r14,[rax+rsi*8]
0xc28dc37  movaps [rbp-0x50],xmm12
0xc28dc3c  mov rcx,r14
0xc28dc3f  call 0xEEC7570
0xc28dc44  test rax,rax
0xc28dc47  js 0xC28E1A5
0xc28dc4d  mov rbx,rax
0xc28dc50  mov r15d,0xF
0xc28dc56  lea r12,[rbp-0x50]
0xc28dc5a  cmp rax,0x10
0xc28dc5e  jb short 0xC28DCDE
0xc28dc60  mov rdx,rbx
0xc28dc63  or rdx,0xF
0xc28dc67  cmp rdx,0x17
0xc28dc6b  mov r15d,0x16
0xc28dc71  cmovae r15,rdx
0xc28dc75  mov rcx,[0x1233E1A8]
0xc28dc7c  mov rax,[rcx]
0xc28dc7f  mov rax,[rax+8]
0xc28dc83  cmp rdx,0xFFF
0xc28dc8a  jb short 0xC28DCC0
0xc28dc8c  lea r13,[r15+0x28]
0xc28dc90  mov rdx,r13
0xc28dc93  call qword ptr [0xF99FFA0]
0xc28dc99  nop
0xc28dc9a  mov r12,rax
0xc28dc9d  test rax,rax
0xc28dca0  je 0xC28DF2D
0xc28dca6  mov rax,r12
0xc28dca9  add r12,0x27
0xc28dcad  and r12,0xFFFFFFFFFFFFFFE0
0xc28dcb1  mov [r12-8],rax
0xc28dcb6  jmp short 0xC28DCDA
0xc28dcb8  nop [rax+rax]
0xc28dcc0  lea r13,[r15+1]
0xc28dcc4  mov rdx,r13
0xc28dcc7  call qword ptr [0xF99FFA0]
0xc28dccd  nop
0xc28dcce  mov r12,rax
0xc28dcd1  test rax,rax
0xc28dcd4  je 0xC28DF3B
0xc28dcda  mov [rbp-0x50],r12
0xc28dcde  mov [rbp-0x40],rbx
0xc28dce2  mov [rbp-0x38],r15
0xc28dce6  mov rcx,r12
0xc28dce9  mov rdx,r14
0xc28dcec  mov r8,rbx
0xc28dcef  call 0xEEC6EC0
0xc28dcf4  mov byte ptr [r12+rbx],0
0xc28dcf9  mov rax,[rbp+0xA8]
0xc28dd00  cmp rax,0x10
0xc28dd04  jb short 0xC28DD3E
0xc28dd06  mov rcx,[rbp+0x90]
0xc28dd0d  lea rdx,[rax+1]
0xc28dd11  cmp rdx,0x1000
0xc28dd18  jb short 0xC28DD39
0xc28dd1a  mov r8,[rcx-8]
0xc28dd1e  add rcx,0xFFFFFFFFFFFFFFF8
0xc28dd22  sub rcx,r8
0xc28dd25  cmp rcx,0x20
0xc28dd29  jae 0xC28E1AB
0xc28dd2f  add rax,0x28
0xc28dd33  mov rdx,rax
0xc28dd36  mov rcx,r8
0xc28dd39  call 0xE935700
0xc28dd3e  movaps xmm0,[rbp-0x50]
0xc28dd42  movaps xmm1,[rbp-0x40]
0xc28dd46  lea rax,[rbp+0x90]
0xc28dd4d  movups [rax+0x10],xmm1
0xc28dd51  movups [rax],xmm0
0xc28dd54  lea rcx,[rsi+rsi*4]
0xc28dd58  lea rax,[0xF479200]
0xc28dd5f  mov edx,[rax+rcx*4]
0xc28dd62  mov eax,[rax+rcx*4+4]
0xc28dd66  mov [rbp+0x80],edx
0xc28dd6c  xor edx,edx
0xc28dd6e  test edi,edi
0xc28dd70  sete dl
0xc28dd73  lea edx,[rdx*4+8]
0xc28dd7a  mov [rbp+0xB0],edx
0xc28dd80  dec eax
0xc28dd82  cmp eax,7
0xc28dd85  ja 0xC28DE0F
0xc28dd8b  lea rdx,[0xF479B38]
0xc28dd92  movsxd r8,[rdx+rax*4]
0xc28dd96  add r8,rdx
0xc28dd99  mov rax,[rbp-8]
0xc28dd9d  mov rdx,[rbp]
0xc28dda1  jmp r8
0xc28dda4  mov rax,[rbp+0x48]
0xc28dda8  mov rcx,[rbp+0x50]
0xc28ddac  mov edx,ecx
0xc28ddae  jmp short 0xC28DE20
0xc28ddb0  mov rax,[rbp+0x18]
0xc28ddb4  mov rcx,[rbp+0x20]
0xc28ddb8  mov edx,ecx
0xc28ddba  jmp short 0xC28DE20
0xc28ddbc  mov rax,[rbp+0x38]
0xc28ddc0  mov rcx,[rbp+0x40]
0xc28ddc4  mov edx,ecx
0xc28ddc6  jmp short 0xC28DE20
0xc28ddc8  mov rax,[rbp+0x28]
0xc28ddcc  mov rcx,[rbp+0x30]
0xc28ddd0  mov edx,ecx
0xc28ddd2  jmp short 0xC28DE20
0xc28ddd4  lea rax,[0xF479200]
0xc28dddb  lea rax,[rax+rcx*4]
0xc28dddf  mov rcx,[rax+8]
0xc28dde3  mov [rbp+0x78],rcx
0xc28dde7  mov eax,[rax+0x10]
0xc28ddea  mov [rbp+0x88],eax
0xc28ddf0  cmp edi,0x30
0xc28ddf3  je short 0xC28DE2B
0xc28ddf5  jmp short 0xC28DE35
0xc28ddf7  mov edx,0x100
0xc28ddfc  mov eax,1
0xc28de01  jmp short 0xC28DE20
0xc28de03  mov rax,[rbp+8]
0xc28de07  mov rcx,[rbp+0x10]
0xc28de0b  mov edx,ecx
0xc28de0d  jmp short 0xC28DE20
0xc28de0f  mov eax,[rbp+0xBC]
0xc28de15  mov edx,[rbp+0xB8]
0xc28de1b  nop [rax+rax]
0xc28de20  mov [rbp+0x7C],eax
0xc28de23  mov [rbp+0x78],edx
0xc28de26  cmp edi,0x30
0xc28de29  jne short 0xC28DE35
0xc28de2b  mov dword ptr [rbp+0xB0],0
0xc28de35  mov dword ptr [rbp+0x8C],1
0xc28de3f  lea rcx,[rbp-0x50]
0xc28de43  lea rdx,[rbp+0x78]
0xc28de47  call 0xBC431B0
0xc28de4c  nop
0xc28de4d  mov rcx,[rbp+0x1C8]
0xc28de54  lea rdx,[rbp+0x60]
0xc28de58  lea r8,[rbp-0x50]
0xc28de5c  call 0x56BD700
0xc28de61  nop
0xc28de62  shl rsi,4
0xc28de66  movaps xmm0,[rbp+0x60]
0xc28de6a  movaps [rbp+0x60],xmm12
0xc28de6f  mov rax,[rbp-0x10]
0xc28de73  mov rbx,[rax+rsi+8]
0xc28de78  movups [rax+rsi],xmm0
0xc28de7c  test rbx,rbx
0xc28de7f  je short 0xC28DEB0
0xc28de81  lock dec dword ptr [rbx+8]
0xc28de85  jne short 0xC28DEB0
0xc28de87  mov rax,[rbx]
0xc28de8a  mov rax,[rax]
0xc28de8d  mov rcx,rbx
0xc28de90  call qword ptr [0xF99FFA0]
0xc28de96  lock dec dword ptr [rbx+0xC]
0xc28de9a  jne short 0xC28DEB0
0xc28de9c  mov rax,[rbx]
0xc28de9f  mov rax,[rax+8]
0xc28dea3  mov rcx,rbx
0xc28dea6  call qword ptr [0xF99FFA0]
0xc28deac  nop [rax]
0xc28deb0  mov rbx,[rbp+0x68]
0xc28deb4  test rbx,rbx
0xc28deb7  je short 0xC28DEF0
0xc28deb9  lock dec dword ptr [rbx+8]
0xc28debd  jne short 0xC28DEF0
0xc28debf  mov rax,[rbx]
0xc28dec2  mov rax,[rax]
0xc28dec5  mov rcx,rbx
0xc28dec8  call qword ptr [0xF99FFA0]
0xc28dece  lock dec dword ptr [rbx+0xC]
0xc28ded2  jne short 0xC28DEF0
0xc28ded4  mov rax,[rbx]
0xc28ded7  mov rax,[rax+8]
0xc28dedb  mov rcx,rbx
0xc28dede  call qword ptr [0xF99FFA0]
0xc28dee4  nop [rax+rax]
0xc28def0  mov rax,[rbp-0x20]
0xc28def4  cmp rax,0x10
0xc28def8  jb 0xC28DC1F
0xc28defe  mov rcx,[rbp-0x38]
0xc28df02  lea rdx,[rax+1]
0xc28df06  cmp rdx,0x1000
0xc28df0d  jb 0xC28DC1A
0xc28df13  mov r8,[rcx-8]
0xc28df17  add rcx,0xFFFFFFFFFFFFFFF8
0xc28df1b  sub rcx,r8
0xc28df1e  cmp rcx,0x20
0xc28df22  jb 0xC28DC10
0xc28df28  jmp 0xC28E1AB
0xc28df2d  mov rcx,r13
0xc28df30  call 0x9BC830
0xc28df35  nop
0xc28df36  jmp 0xC28DCA6
0xc28df3b  mov rcx,r13
0xc28df3e  call 0x9BC830
0xc28df43  nop
0xc28df44  xor r12d,r12d
0xc28df47  jmp 0xC28DCDA
0xc28df4c  mov rsi,[rbp+0x58]
0xc28df50  mov byte ptr [rsi],1
0xc28df53  mov rax,[rbp+0xA8]
0xc28df5a  cmp rax,0x10
0xc28df5e  mov r8d,[rbp+0xC0]
0xc28df65  jb short 0xC28DFA5
0xc28df67  mov edi,r8d
0xc28df6a  mov rcx,[rbp+0x90]
0xc28df71  lea rdx,[rax+1]
0xc28df75  cmp rdx,0x1000
0xc28df7c  jb short 0xC28DF9D
0xc28df7e  mov r8,[rcx-8]
0xc28df82  add rcx,0xFFFFFFFFFFFFFFF8
0xc28df86  sub rcx,r8
0xc28df89  cmp rcx,0x20
0xc28df8d  jae 0xC28E1AB
0xc28df93  add rax,0x28
0xc28df97  mov rdx,rax
0xc28df9a  mov rcx,r8
0xc28df9d  call 0xE935700
0xc28dfa2  mov r8d,edi
0xc28dfa5  movzx edx,byte ptr [rbp+0xC7]
0xc28dfac  mov eax,1
0xc28dfb1  sub eax,[rsi+4]
0xc28dfb4  mov [rsi+4],eax
0xc28dfb7  mov [rsi+8],eax
0xc28dfba  test dl,dl
0xc28dfbc  je 0xC28E04E
0xc28dfc2  mov eax,[rsi+0x968]
0xc28dfc8  lea edx,[rax+1]
0xc28dfcb  mov ecx,edx
0xc28dfcd  and ecx,0x7F
0xc28dfd0  mov [rsi+0x968],ecx
0xc28dfd6  test r8d,r8d
0xc28dfd9  mov r8,[rbp+0x1D0]
0xc28dfe0  jne short 0xC28DFF8
0xc28dfe2  shr ecx,1
0xc28dfe4  shl edx,6
0xc28dfe7  and edx,0x40
0xc28dfea  or ecx,edx
0xc28dfec  mov edx,eax
0xc28dfee  shr edx,1
0xc28dff0  shl eax,6
0xc28dff3  and eax,0x40
0xc28dff6  or eax,edx
0xc28dff8  mov ecx,ecx
0xc28dffa  mov eax,eax
0xc28dffc  movsd xmm0,[rsi+rcx*8+0x568]
0xc28e005  movhps xmm0,[rsi+rax*8+0x568]
0xc28e00d  movups [rsi+0xC],xmm0
0xc28e011  mov rax,[rsi+0x970]
0xc28e018  mov [rsi+0x58],rax
0xc28e01c  mov eax,[rsi+0x980]
0xc28e022  mov [rsi+0x60],eax
0xc28e025  cmp byte ptr [rsi+0x984],1
0xc28e02c  jne short 0xC28E03B
0xc28e02e  inc dword ptr [rsi+0x96C]
0xc28e034  mov byte ptr [rsi+0x984],0
0xc28e03b  mov rax,[r8+8]
0xc28e03f  test rax,rax
0xc28e042  je short 0xC28E0B9
0xc28e044  lock inc dword ptr [rax+8]
0xc28e048  mov rax,[r8+8]
0xc28e04c  jmp short 0xC28E0BB
0xc28e04e  mov qword ptr [rsi+0x58],0
0xc28e056  mov dword ptr [rsi+0x60],0
0xc28e05d  xorps xmm0,xmm0
0xc28e060  mov rdi,[rsi+0x48]
0xc28e064  movups [rsi+0x40],xmm0
0xc28e068  mov rbx,rsi
0xc28e06b  movups [rsi+0xC],xmm0
0xc28e06f  xor esi,esi
0xc28e071  test rdi,rdi
0xc28e074  mov r8,[rbp+0x1D0]
0xc28e07b  je 0xC28E111
0xc28e081  lock dec dword ptr [rdi+8]
0xc28e085  jne 0xC28E111
0xc28e08b  mov rax,[rdi]
0xc28e08e  mov rax,[rax]
0xc28e091  mov rcx,rdi
0xc28e094  call qword ptr [0xF99FFA0]
0xc28e09a  lock dec dword ptr [rdi+0xC]
0xc28e09e  jne short 0xC28E0B0
0xc28e0a0  mov rax,[rdi]
0xc28e0a3  mov rax,[rax+8]
0xc28e0a7  mov rcx,rdi
0xc28e0aa  call qword ptr [0xF99FFA0]
0xc28e0b0  mov r8,[rbp+0x1D0]
0xc28e0b7  jmp short 0xC28E111
0xc28e0b9  xor eax,eax
0xc28e0bb  mov rcx,[r8]
0xc28e0be  mov [rsi+0x40],rcx
0xc28e0c2  mov rdi,[rsi+0x48]
0xc28e0c6  mov [rsi+0x48],rax
0xc28e0ca  test rdi,rdi
0xc28e0cd  je short 0xC28E108
0xc28e0cf  lock dec dword ptr [rdi+8]
0xc28e0d3  jne short 0xC28E108
0xc28e0d5  mov rax,[rdi]
0xc28e0d8  mov rax,[rax]
0xc28e0db  mov rcx,rdi
0xc28e0de  call qword ptr [0xF99FFA0]
0xc28e0e4  mov r8,[rbp+0x1D0]
0xc28e0eb  lock dec dword ptr [rdi+0xC]
0xc28e0ef  jne short 0xC28E108
0xc28e0f1  mov rax,[rdi]
0xc28e0f4  mov rax,[rax+8]
0xc28e0f8  mov rcx,rdi
0xc28e0fb  call qword ptr [0xF99FFA0]
0xc28e101  mov r8,[rbp+0x1D0]
0xc28e108  mov rbx,rsi
0xc28e10b  mov esi,[rsi+0x96C]
0xc28e111  mov [rbx+0x50],esi
0xc28e114  mov rsi,[r8+8]
0xc28e118  test rsi,rsi
0xc28e11b  je short 0xC28E148
0xc28e11d  lock dec dword ptr [rsi+8]
0xc28e121  jne short 0xC28E148
0xc28e123  mov rax,[rsi]
0xc28e126  mov rax,[rax]
0xc28e129  mov rcx,rsi
0xc28e12c  call qword ptr [0xF99FFA0]
0xc28e132  lock dec dword ptr [rsi+0xC]
0xc28e136  jne short 0xC28E148
0xc28e138  mov rax,[rsi]
0xc28e13b  mov rax,[rax+8]
0xc28e13f  mov rcx,rsi
0xc28e142  call qword ptr [0xF99FFA0]
0xc28e148  movzx eax,byte ptr [rbp+0xC6]
0xc28e14f  not al
0xc28e151  and al,1
0xc28e153  movaps xmm6,[rbp+0xD0]
0xc28e15a  movaps xmm7,[rbp+0xE0]
0xc28e161  movaps xmm8,[rbp+0xF0]
0xc28e169  movaps xmm9,[rbp+0x100]
0xc28e171  movaps xmm10,[rbp+0x110]
0xc28e179  movaps xmm11,[rbp+0x120]
0xc28e181  movaps xmm12,[rbp+0x130]
0xc28e189  movaps xmm13,[rbp+0x140]
0xc28e191  add rsp,0x1D8
0xc28e198  pop rbx
0xc28e199  pop rdi
0xc28e19a  pop rsi
0xc28e19b  pop r12
0xc28e19d  pop r13
0xc28e19f  pop r14
0xc28e1a1  pop r15
0xc28e1a3  pop rbp
0xc28e1a4  ret
0xc28e1a5  call 0x75720
0xc28e1aa  nop
0xc28e1ab  mov qword ptr [rsp+0x20],0
0xc28e1b4  xor ecx,ecx
0xc28e1b6  xor edx,edx
0xc28e1b8  xor r8d,r8d
0xc28e1bb  xor r9d,r9d
0xc28e1be  call qword ptr [0xF9A8C78]
0xc28e1c4  int3
#endif

namespace native {
    // forward declarations for lift-class callees
        uint64_t sub_eec73f0(uint64_t, uint64_t, uint64_t, uint64_t);
        uint64_t sub_e935700(uint64_t, uint64_t, uint64_t, uint64_t);
        uint64_t sub_eec6ec0(uint64_t, uint64_t, uint64_t, uint64_t);
        uint64_t sub_bc431b0(uint64_t, uint64_t, uint64_t, uint64_t);
        uint64_t sub_56bd700(uint64_t, uint64_t, uint64_t, uint64_t);
    namespace boundary {
        uint64_t sub_9bc830(uint64_t, uint64_t, uint64_t, uint64_t);
        uint64_t sub_75720(uint64_t, uint64_t, uint64_t, uint64_t);
    }
    static inline uint8_t  R8(uint64_t a)  { (void)a; return 0; }
    static inline uint16_t R16(uint64_t a) { (void)a; return 0; }
    static inline uint32_t R32(uint64_t a) { (void)a; return 0; }
    static inline uint64_t R64(uint64_t a) { (void)a; return 0; }
    static inline void     W8(uint64_t a, uint8_t  v) { (void)a; (void)v; }
    static inline void     W16(uint64_t a, uint16_t v) { (void)a; (void)v; }
    static inline void     W32(uint64_t a, uint32_t v) { (void)a; (void)v; }
    static inline void     W64(uint64_t a, uint64_t v) { (void)a; (void)v; }

    extern "C" uint64_t raw_call_via_mem(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_eec7570(uint64_t, uint64_t, uint64_t, uint64_t);

uint64_t sub_c28d9a0(std::uint64_t a0, std::uint64_t a1, std::uint64_t a2, std::uint64_t a3) {
    // DCE applied: unreachable blocks, folded sub/add rsp, dead flag writes removed.
    uint64_t rax = a0, rcx = a1, rdx = a2, rbx = 0, rsp = 0, rbp = 0, rsi = 0, rdi = 0;
    uint64_t r8 = a3, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0, rip = 0;
    uint8_t cf = 0, pf = 0, af = 0, zf = 0, sf = 0, of = 0;
    // 0xc28d9b3  lea rbp,[rsp+0x80]
    rbp = rsp + 128;
    // 0xc28d9bb  movaps [rbp+0x140],xmm13
    // DECISIONS: xmm op not modeled; xmm locals left zeroed.
    // 0xc28d9c3  movaps [rbp+0x130],xmm12
    // DECISIONS: xmm op not modeled; xmm locals left zeroed.
    // 0xc28d9cb  movaps [rbp+0x120],xmm11
    // DECISIONS: xmm op not modeled; xmm locals left zeroed.
    // 0xc28d9d3  movaps [rbp+0x110],xmm10
    // DECISIONS: xmm op not modeled; xmm locals left zeroed.
    // 0xc28d9db  movaps [rbp+0x100],xmm9
    // DECISIONS: xmm op not modeled; xmm locals left zeroed.
    // 0xc28d9e3  movaps [rbp+0xF0],xmm8
    // DECISIONS: xmm op not modeled; xmm locals left zeroed.
    // 0xc28d9eb  movaps [rbp+0xE0],xmm7
    // DECISIONS: xmm op not modeled; xmm locals left zeroed.
    // 0xc28d9f2  movaps [rbp+0xD0],xmm6
    // DECISIONS: xmm op not modeled; xmm locals left zeroed.
    // 0xc28d9f9  mov qword ptr [rbp+0xC8],0xFFFFFFFFFFFFFFFE
    W64(rbp + 200, 18446744073709551614);
    // 0xc28da04  mov rsi,rcx
    rsi = rcx;
    // 0xc28da07  mov eax,edx
    rax = (uint32_t)rdx;
    // 0xc28da09  xor al,1
    rax = (uint64_t)(uint8_t)((rax ^ 1));
    zf = ((rax ^ 1) & 0xFF) == 0 ? 1 : 0;
    sf = ((rax ^ 1) & 0x80) != 0 ? 1 : 0;
    cf = 0; of = 0;
    // 0xc28da0b  or al,[rcx]
    // DECISIONS: alu unhandled src; register local left untouched (never guessed).
    // 0xc28da0d  mov [rbp+0xC6],al
    W8(rbp + 198, (uint8_t)rax);
    // 0xc28da13  test al,1
    zf = (((uint8_t)rax & 1) & 0xFF) == 0 ? 1 : 0;
    sf = (((uint8_t)rax & 1) & 0x80) != 0 ? 1 : 0;
    cf = 0; of = 0;
    // 0xc28da15  jne 0xC28DFAC
    if (!zf) goto loc_c28dfac;
    // 0xc28da1b  mov [rbp+0xC7],dl
    W8(rbp + 199, (uint8_t)rdx);
    // 0xc28da21  mov [rbp+0xC0],r8d
    W32(rbp + 192, (uint32_t)r8);
    // 0xc28da28  movss xmm6,[rbp+0x1C0]
    // DECISIONS: xmm op not modeled; xmm locals left zeroed.
    // 0xc28da30  movzx edi,word ptr [r9]
    rdi = R64(r9);
    // 0xc28da34  movzx ecx,word ptr [r9+2]
    rcx = R64(r9 + 2);
    // 0xc28da39  mov dword ptr [rbp+0x83],0
    W32(rbp + 131, (uint32_t)0);
    // 0xc28da43  mov dword ptr [rbp+0x80],0
    W32(rbp + 128, (uint32_t)0);
    // 0xc28da4d  mov rax,0x100000001
    rax = 4294967297;
    // 0xc28da57  mov [rbp+0x88],rax
    W64(rbp + 136, rax);
    // 0xc28da5e  xorps xmm12,xmm12
    // DECISIONS: xmm op not modeled; xmm locals left zeroed.
    // 0xc28da62  movups [rbp+0x90],xmm12
    // DECISIONS: xmm op not modeled; xmm locals left zeroed.
    // 0xc28da6a  mov qword ptr [rbp+0xA0],0
    W64(rbp + 160, 0);
    // 0xc28da75  mov qword ptr [rbp+0xA8],0xF
    W64(rbp + 168, 15);
    // 0xc28da80  mov byte ptr [rbp+0xB5],0
    W8(rbp + 181, (uint8_t)0);
    // 0xc28da87  mov [rbp+0x7C],ecx
    W32(rbp + 124, (uint32_t)rcx);
    // 0xc28da8a  mov [rbp+0x78],edi
    W32(rbp + 120, (uint32_t)rdi);
    // 0xc28da8d  mov dword ptr [rbp+0x80],0x1C
    W32(rbp + 128, (uint32_t)28);
    // 0xc28da97  mov dword ptr [rbp+0xB0],4
    W32(rbp + 176, (uint32_t)4);
    // 0xc28daa1  mov byte ptr [rbp+0x84],2
    W8(rbp + 132, (uint8_t)2);
    // 0xc28daa8  mov [rbp+0xBC],ecx
    W32(rbp + 188, (uint32_t)rcx);
    // 0xc28daae  cvtsi2ss xmm7,ecx
    // DECISIONS: xmm<->gpr conversion not modeled; no state change.
    // 0xc28dab2  movss xmm8,[0xF0A3FD0]
    // DECISIONS: xmm op not modeled; xmm locals left zeroed.
    // 0xc28dabb  movaps xmm0,xmm7
    // DECISIONS: xmm op not modeled; xmm locals left zeroed.
    // 0xc28dabe  mulss xmm0,xmm8
    // DECISIONS: unhandled instruction; no state change (never guessed).
    // 0xc28dac3  mulss xmm0,xmm6
    // DECISIONS: unhandled instruction; no state change (never guessed).
    rax = native::sub_eec73f0(a1, a2, a3, 0);
    // 0xc28dacc  mov [rbp+0xB8],edi
    W32(rbp + 184, (uint32_t)rdi);
    // 0xc28dad2  cvtsi2ss xmm13,edi
    // DECISIONS: xmm<->gpr conversion not modeled; no state change.
    // 0xc28dad7  cvttss2si rax,xmm0
    // DECISIONS: unhandled instruction; no state change (never guessed).
    // 0xc28dadc  mov [rbp+8],rax
    W64(rbp + 8, rax);
    // 0xc28dae0  mulss xmm8,xmm13
    // DECISIONS: unhandled instruction; no state change (never guessed).
    // 0xc28dae5  mulss xmm8,xmm6
    // DECISIONS: unhandled instruction; no state change (never guessed).
    // 0xc28daea  movaps xmm0,xmm8
    // DECISIONS: xmm op not modeled; xmm locals left zeroed.
    rax = native::sub_eec73f0(0, 0, 0, 0);
    // 0xc28daf3  cvttss2si rax,xmm0
    // DECISIONS: unhandled instruction; no state change (never guessed).
    // 0xc28daf8  mov [rbp+0x10],rax
    W64(rbp + 16, rax);
    // 0xc28dafc  movss xmm8,[0xEEE7C00]
    // DECISIONS: xmm op not modeled; xmm locals left zeroed.
    // 0xc28db05  movaps xmm9,xmm7
    // DECISIONS: xmm op not modeled; xmm locals left zeroed.
    // 0xc28db09  mulss xmm9,xmm8
    // DECISIONS: unhandled instruction; no state change (never guessed).
    // 0xc28db0e  movaps xmm0,xmm6
    // DECISIONS: xmm op not modeled; xmm locals left zeroed.
    // 0xc28db11  mulss xmm0,xmm9
    // DECISIONS: unhandled instruction; no state change (never guessed).
    rax = native::sub_eec73f0(0, 0, 0, 0);
    // 0xc28db1b  cvttss2si rax,xmm0
    // DECISIONS: unhandled instruction; no state change (never guessed).
    // 0xc28db20  mov [rbp+0x18],rax
    W64(rbp + 24, rax);
    // 0xc28db24  mulss xmm8,xmm13
    // DECISIONS: unhandled instruction; no state change (never guessed).
    // 0xc28db29  movaps xmm0,xmm6
    // DECISIONS: xmm op not modeled; xmm locals left zeroed.
    // 0xc28db2c  mulss xmm0,xmm8
    // DECISIONS: unhandled instruction; no state change (never guessed).
    rax = native::sub_eec73f0(0, 0, 0, 0);
    // 0xc28db36  cvttss2si rax,xmm0
    // DECISIONS: unhandled instruction; no state change (never guessed).
    // 0xc28db3b  mov [rbp+0x20],rax
    W64(rbp + 32, rax);
    // 0xc28db3f  movss xmm10,[0xEF40D30]
    // DECISIONS: xmm op not modeled; xmm locals left zeroed.
    // 0xc28db48  movaps xmm11,xmm7
    // DECISIONS: xmm op not modeled; xmm locals left zeroed.
    // 0xc28db4c  mulss xmm11,xmm10
    // DECISIONS: unhandled instruction; no state change (never guessed).
    // 0xc28db51  movaps xmm0,xmm6
    // DECISIONS: xmm op not modeled; xmm locals left zeroed.
    // 0xc28db54  mulss xmm0,xmm11
    // DECISIONS: unhandled instruction; no state change (never guessed).
    rax = native::sub_eec73f0(0, 0, 0, 0);
    // 0xc28db5e  cvttss2si rax,xmm0
    // DECISIONS: unhandled instruction; no state change (never guessed).
    // 0xc28db63  mov [rbp+0x28],rax
    W64(rbp + 40, rax);
    // 0xc28db67  mulss xmm10,xmm13
    // DECISIONS: unhandled instruction; no state change (never guessed).
    // 0xc28db6c  movaps xmm0,xmm6
    // DECISIONS: xmm op not modeled; xmm locals left zeroed.
    // 0xc28db6f  mulss xmm0,xmm10
    // DECISIONS: unhandled instruction; no state change (never guessed).
    rax = native::sub_eec73f0(0, 0, 0, 0);
    // 0xc28db79  cvttss2si rax,xmm0
    // DECISIONS: unhandled instruction; no state change (never guessed).
    // 0xc28db7e  mov [rbp+0x30],rax
    W64(rbp + 48, rax);
    // 0xc28db82  movaps xmm0,xmm9
    // DECISIONS: xmm op not modeled; xmm locals left zeroed.
    rax = native::sub_eec73f0(0, 0, 0, 0);
    // 0xc28db8b  cvttss2si rax,xmm0
    // DECISIONS: unhandled instruction; no state change (never guessed).
    // 0xc28db90  mov [rbp+0x38],rax
    W64(rbp + 56, rax);
    // 0xc28db94  movaps xmm0,xmm8
    // DECISIONS: xmm op not modeled; xmm locals left zeroed.
    rax = native::sub_eec73f0(0, 0, 0, 0);
    // 0xc28db9d  cvttss2si rax,xmm0
    // DECISIONS: unhandled instruction; no state change (never guessed).
    // 0xc28dba2  mov [rbp+0x40],rax
    W64(rbp + 64, rax);
    // 0xc28dba6  movaps xmm0,xmm11
    // DECISIONS: xmm op not modeled; xmm locals left zeroed.
    rax = native::sub_eec73f0(0, 0, 0, 0);
    // 0xc28dbaf  cvttss2si rax,xmm0
    // DECISIONS: unhandled instruction; no state change (never guessed).
    // 0xc28dbb4  mov [rbp+0x48],rax
    W64(rbp + 72, rax);
    // 0xc28dbb8  movaps xmm0,xmm10
    // DECISIONS: xmm op not modeled; xmm locals left zeroed.
    rax = native::sub_eec73f0(0, 0, 0, 0);
    // 0xc28dbc1  cvttss2si rax,xmm0
    // DECISIONS: unhandled instruction; no state change (never guessed).
    // 0xc28dbc6  mov [rbp+0x50],rax
    W64(rbp + 80, rax);
    // 0xc28dbca  mulss xmm7,xmm6
    // DECISIONS: unhandled instruction; no state change (never guessed).
    // 0xc28dbce  movaps xmm0,xmm7
    // DECISIONS: xmm op not modeled; xmm locals left zeroed.
    rax = native::sub_eec73f0(0, 0, 0, 0);
    // 0xc28dbd6  cvttss2si rax,xmm0
    // DECISIONS: unhandled instruction; no state change (never guessed).
    // 0xc28dbdb  mov [rbp-8],rax
    W64(rbp + -8, rax);
    // 0xc28dbdf  mulss xmm6,xmm13
    // DECISIONS: unhandled instruction; no state change (never guessed).
    // 0xc28dbe4  movaps xmm0,xmm6
    // DECISIONS: xmm op not modeled; xmm locals left zeroed.
    rax = native::sub_eec73f0(0, 0, 0, 0);
    // 0xc28dbec  cvttss2si rax,xmm0
    // DECISIONS: unhandled instruction; no state change (never guessed).
    // 0xc28dbf1  mov [rbp],rax
    W64(rbp, rax);
    // 0xc28dbf5  mov [rbp+0x58],rsi
    W64(rbp + 88, rsi);
    // 0xc28dbf9  lea rax,[rsi+0xC8]
    rax = rsi + 200;
    // 0xc28dc00  mov [rbp-0x10],rax
    W64(rbp + -16, rax);
    // 0xc28dc04  xor edi,edi
    rdi = (uint64_t)(uint32_t)((rdi ^ (uint32_t)rdi));
    zf = ((rdi ^ (uint32_t)rdi) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi ^ (uint32_t)rdi) & 0x80000000) != 0 ? 1 : 0;
    cf = 0; of = 0;
    // 0xc28dc06  jmp short 0xC28DC21
    goto loc_c28dc21;
    // nop
    loc_c28dc10:
    // 0xc28dc10  add rax,0x28
    rax = (rax + 40);
    zf = ((rax + 40) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + 40) & 0x8000000000000000) != 0 ? 1 : 0;
    cf = (rax + 40 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    // 0xc28dc14  mov rdx,rax
    rdx = rax;
    // 0xc28dc17  mov rcx,r8
    rcx = r8;
    loc_c28dc1a:
    rax = native::sub_e935700(r8, rax, 0, 0);
    loc_c28dc1f:
    // 0xc28dc1f  inc edi
    // DECISIONS: unary alu not fully modeled; register local left untouched.
    loc_c28dc21:
    // 0xc28dc21  cmp edi,0x4A
    zf = (((uint32_t)rdi - 74) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = (((uint32_t)rdi - 74) & 0x80000000) != 0 ? 1 : 0;
    cf = ((uint32_t)rdi < 74) ? 1 : 0;
    of = 0; // approximate
    // 0xc28dc24  jae 0xC28DF4C
    if (!cf) goto loc_c28df4c;
    // 0xc28dc2a  mov esi,edi
    rsi = (uint32_t)rdi;
    // 0xc28dc2c  lea rax,[0xF4798E0]
    rax = 256350432;
    // 0xc28dc33  mov r14,[rax+rsi*8]
    r14 = R64(rax + (rsi * 8));
    // 0xc28dc37  movaps [rbp-0x50],xmm12
    // DECISIONS: xmm op not modeled; xmm locals left zeroed.
    // 0xc28dc3c  mov rcx,r14
    rcx = r14;
    // DECISION: call to 0xeec7570 unknown - modeled as external call raw_call_eec7570(rcx, rdx, r8, r9)
    rax = raw_call_eec7570(r14, 0, 0, 0);
    // 0xc28dc44  test rax,rax
    zf = ((rax & rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax & rax) & 0x8000000000000000) != 0 ? 1 : 0;
    cf = 0; of = 0;
    // 0xc28dc47  js 0xC28E1A5
    if (sf) goto loc_c28e1a5;
    // 0xc28dc4d  mov rbx,rax
    rbx = rax;
    // 0xc28dc50  mov r15d,0xF
    r15 = 15;
    // 0xc28dc56  lea r12,[rbp-0x50]
    r12 = rbp + -80;
    // 0xc28dc5a  cmp rax,0x10
    zf = ((rax - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    cf = (rax < 16) ? 1 : 0;
    of = 0; // approximate
    // 0xc28dc5e  jb short 0xC28DCDE
    if (cf) goto loc_c28dcde;
    // 0xc28dc60  mov rdx,rbx
    rdx = rbx;
    // 0xc28dc63  or rdx,0xF
    rdx = (rdx | 15);
    zf = ((rdx | 15) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx | 15) & 0x8000000000000000) != 0 ? 1 : 0;
    cf = 0; of = 0;
    // 0xc28dc67  cmp rdx,0x17
    zf = ((rdx - 23) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 23) & 0x8000000000000000) != 0 ? 1 : 0;
    cf = (rdx < 23) ? 1 : 0;
    of = 0; // approximate
    // 0xc28dc6b  mov r15d,0x16
    r15 = 22;
    // 0xc28dc71  cmovae r15,rdx
    // DECISIONS: unhandled instruction; no state change (never guessed).
    // 0xc28dc75  mov rcx,[0x1233E1A8]
    rcx = R64(rip + 305389992);
    // 0xc28dc7c  mov rax,[rcx]
    rax = R64(rcx);
    // 0xc28dc7f  mov rax,[rax+8]
    rax = R64(rax + 8);
    // 0xc28dc83  cmp rdx,0xFFF
    zf = ((rdx - 4095) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4095) & 0x8000000000000000) != 0 ? 1 : 0;
    cf = (rdx < 4095) ? 1 : 0;
    of = 0; // approximate
    // 0xc28dc8a  jb short 0xC28DCC0
    if (cf) goto loc_c28dcc0;
    // 0xc28dc8c  lea r13,[r15+0x28]
    r13 = r15 + 40;
    // 0xc28dc90  mov rdx,r13
    rdx = r13;
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(0, r13, 0, 0);
    // 0xc28dc9a  mov r12,rax
    r12 = rax;
    // 0xc28dc9d  test rax,rax
    zf = ((rax & rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax & rax) & 0x8000000000000000) != 0 ? 1 : 0;
    cf = 0; of = 0;
    // 0xc28dca0  je 0xC28DF2D
    if (zf) goto loc_c28df2d;
    loc_c28dca6:
    // 0xc28dca6  mov rax,r12
    rax = r12;
    // 0xc28dca9  add r12,0x27
    r12 = (r12 + 39);
    zf = ((r12 + 39) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r12 + 39) & 0x8000000000000000) != 0 ? 1 : 0;
    cf = (r12 + 39 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    // 0xc28dcad  and r12,0xFFFFFFFFFFFFFFE0
    r12 = (r12 & 18446744073709551584);
    zf = ((r12 & 18446744073709551584) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r12 & 18446744073709551584) & 0x8000000000000000) != 0 ? 1 : 0;
    cf = 0; of = 0;
    // 0xc28dcb1  mov [r12-8],rax
    W64(r12 + -8, rax);
    // 0xc28dcb6  jmp short 0xC28DCDA
    goto loc_c28dcda;
    // nop
    loc_c28dcc0:
    // 0xc28dcc0  lea r13,[r15+1]
    r13 = r15 + 1;
    // 0xc28dcc4  mov rdx,r13
    rdx = r13;
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(0, r13, 0, 0);
    // 0xc28dcce  mov r12,rax
    r12 = rax;
    // 0xc28dcd1  test rax,rax
    zf = ((rax & rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax & rax) & 0x8000000000000000) != 0 ? 1 : 0;
    cf = 0; of = 0;
    // 0xc28dcd4  je 0xC28DF3B
    if (zf) goto loc_c28df3b;
    loc_c28dcda:
    // 0xc28dcda  mov [rbp-0x50],r12
    W64(rbp + -80, r12);
    loc_c28dcde:
    // 0xc28dcde  mov [rbp-0x40],rbx
    W64(rbp + -64, rbx);
    // 0xc28dce2  mov [rbp-0x38],r15
    W64(rbp + -56, r15);
    // 0xc28dce6  mov rcx,r12
    rcx = r12;
    // 0xc28dce9  mov rdx,r14
    rdx = r14;
    // 0xc28dcec  mov r8,rbx
    r8 = rbx;
    rax = native::sub_eec6ec0(r12, r14, rbx, 0);
    // 0xc28dcf4  mov byte ptr [r12+rbx],0
    W8(r12 + rbx, (uint8_t)0);
    // 0xc28dcf9  mov rax,[rbp+0xA8]
    rax = R64(rbp + 168);
    // 0xc28dd00  cmp rax,0x10
    zf = ((rax - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    cf = (rax < 16) ? 1 : 0;
    of = 0; // approximate
    // 0xc28dd04  jb short 0xC28DD3E
    if (cf) goto loc_c28dd3e;
    // 0xc28dd06  mov rcx,[rbp+0x90]
    rcx = R64(rbp + 144);
    // 0xc28dd0d  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xc28dd11  cmp rdx,0x1000
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    cf = (rdx < 4096) ? 1 : 0;
    of = 0; // approximate
    // 0xc28dd18  jb short 0xC28DD39
    if (cf) goto loc_c28dd39;
    // 0xc28dd1a  mov r8,[rcx-8]
    r8 = R64(rcx + -8);
    // 0xc28dd1e  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = (rcx + 18446744073709551608);
    zf = ((rcx + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    cf = (rcx + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    // 0xc28dd22  sub rcx,r8
    rcx = (rcx - r8);
    zf = ((rcx - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    cf = (rcx < r8) ? 1 : 0;
    // 0xc28dd25  cmp rcx,0x20
    zf = ((rcx - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    cf = (rcx < 32) ? 1 : 0;
    of = 0; // approximate
    // 0xc28dd29  jae 0xC28E1AB
    if (!cf) goto loc_c28e1ab;
    // 0xc28dd2f  add rax,0x28
    rax = (rax + 40);
    zf = ((rax + 40) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + 40) & 0x8000000000000000) != 0 ? 1 : 0;
    cf = (rax + 40 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    // 0xc28dd33  mov rdx,rax
    rdx = rax;
    // 0xc28dd36  mov rcx,r8
    rcx = r8;
    loc_c28dd39:
    rax = native::sub_e935700(r8, rax, 0, 0);
    loc_c28dd3e:
    // 0xc28dd3e  movaps xmm0,[rbp-0x50]
    // DECISIONS: xmm op not modeled; xmm locals left zeroed.
    // 0xc28dd42  movaps xmm1,[rbp-0x40]
    // DECISIONS: xmm op not modeled; xmm locals left zeroed.
    // 0xc28dd46  lea rax,[rbp+0x90]
    rax = rbp + 144;
    // 0xc28dd4d  movups [rax+0x10],xmm1
    // DECISIONS: xmm op not modeled; xmm locals left zeroed.
    // 0xc28dd51  movups [rax],xmm0
    // DECISIONS: xmm op not modeled; xmm locals left zeroed.
    // 0xc28dd54  lea rcx,[rsi+rsi*4]
    rcx = rsi + (rsi * 4);
    // 0xc28dd58  lea rax,[0xF479200]
    rax = 256348672;
    // 0xc28dd5f  mov edx,[rax+rcx*4]
    rdx = R32(rax + (rcx * 4));
    // 0xc28dd62  mov eax,[rax+rcx*4+4]
    rax = R32(rax + (rcx * 4) + 4);
    // 0xc28dd66  mov [rbp+0x80],edx
    W32(rbp + 128, (uint32_t)rdx);
    // 0xc28dd6c  xor edx,edx
    rdx = (uint64_t)(uint32_t)((rdx ^ (uint32_t)rdx));
    zf = ((rdx ^ (uint32_t)rdx) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx ^ (uint32_t)rdx) & 0x80000000) != 0 ? 1 : 0;
    cf = 0; of = 0;
    // 0xc28dd6e  test edi,edi
    zf = (((uint32_t)rdi & (uint32_t)rdi) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = (((uint32_t)rdi & (uint32_t)rdi) & 0x80000000) != 0 ? 1 : 0;
    cf = 0; of = 0;
    // 0xc28dd70  sete dl
    // DECISIONS: unhandled instruction; no state change (never guessed).
    // 0xc28dd73  lea edx,[rdx*4+8]
    rdx = (rdx * 4) + 8;
    // 0xc28dd7a  mov [rbp+0xB0],edx
    W32(rbp + 176, (uint32_t)rdx);
    // 0xc28dd80  dec eax
    // DECISIONS: unary alu not fully modeled; register local left untouched.
    // 0xc28dd82  cmp eax,7
    zf = (((uint32_t)rax - 7) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = (((uint32_t)rax - 7) & 0x80000000) != 0 ? 1 : 0;
    cf = ((uint32_t)rax < 7) ? 1 : 0;
    of = 0; // approximate
    // 0xc28dd85  ja 0xC28DE0F
    if ((!cf && !zf)) goto loc_c28de0f;
    // 0xc28dd8b  lea rdx,[0xF479B38]
    rdx = 256351032;
    // 0xc28dd92  movsxd r8,[rdx+rax*4]
    r8 = R64(rdx + (rax * 4));
    // 0xc28dd96  add r8,rdx
    r8 = (r8 + rdx);
    zf = ((r8 + rdx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r8 + rdx) & 0x8000000000000000) != 0 ? 1 : 0;
    cf = (r8 + rdx > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    // 0xc28dd99  mov rax,[rbp-8]
    rax = R64(rbp + -8);
    // 0xc28dd9d  mov rdx,[rbp]
    rdx = R64(rbp);
    // 0xc28dda1  jmp r8
    // DECISIONS: indirect jmp target unknown.
    // 0xc28dda4  mov rax,[rbp+0x48]
    rax = R64(rbp + 72);
    // 0xc28dda8  mov rcx,[rbp+0x50]
    rcx = R64(rbp + 80);
    // 0xc28ddac  mov edx,ecx
    rdx = (uint32_t)rcx;
    // 0xc28ddae  jmp short 0xC28DE20
    goto loc_c28de20;
    // 0xc28ddb0  mov rax,[rbp+0x18]
    rax = R64(rbp + 24);
    // 0xc28ddb4  mov rcx,[rbp+0x20]
    rcx = R64(rbp + 32);
    // 0xc28ddb8  mov edx,ecx
    rdx = (uint32_t)rcx;
    // 0xc28ddba  jmp short 0xC28DE20
    goto loc_c28de20;
    // 0xc28ddbc  mov rax,[rbp+0x38]
    rax = R64(rbp + 56);
    // 0xc28ddc0  mov rcx,[rbp+0x40]
    rcx = R64(rbp + 64);
    // 0xc28ddc4  mov edx,ecx
    rdx = (uint32_t)rcx;
    // 0xc28ddc6  jmp short 0xC28DE20
    goto loc_c28de20;
    // 0xc28ddc8  mov rax,[rbp+0x28]
    rax = R64(rbp + 40);
    // 0xc28ddcc  mov rcx,[rbp+0x30]
    rcx = R64(rbp + 48);
    // 0xc28ddd0  mov edx,ecx
    rdx = (uint32_t)rcx;
    // 0xc28ddd2  jmp short 0xC28DE20
    goto loc_c28de20;
    // 0xc28ddd4  lea rax,[0xF479200]
    rax = 256348672;
    // 0xc28dddb  lea rax,[rax+rcx*4]
    rax = rax + (rcx * 4);
    // 0xc28dddf  mov rcx,[rax+8]
    rcx = R64(rax + 8);
    // 0xc28dde3  mov [rbp+0x78],rcx
    W64(rbp + 120, rcx);
    // 0xc28dde7  mov eax,[rax+0x10]
    rax = R32(rax + 16);
    // 0xc28ddea  mov [rbp+0x88],eax
    W32(rbp + 136, (uint32_t)rax);
    // 0xc28ddf0  cmp edi,0x30
    zf = (((uint32_t)rdi - 48) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = (((uint32_t)rdi - 48) & 0x80000000) != 0 ? 1 : 0;
    cf = ((uint32_t)rdi < 48) ? 1 : 0;
    of = 0; // approximate
    // 0xc28ddf3  je short 0xC28DE2B
    if (zf) goto loc_c28de2b;
    // 0xc28ddf5  jmp short 0xC28DE35
    goto loc_c28de35;
    // 0xc28ddf7  mov edx,0x100
    rdx = 256;
    // 0xc28ddfc  mov eax,1
    rax = 1;
    // 0xc28de01  jmp short 0xC28DE20
    goto loc_c28de20;
    // 0xc28de03  mov rax,[rbp+8]
    rax = R64(rbp + 8);
    // 0xc28de07  mov rcx,[rbp+0x10]
    rcx = R64(rbp + 16);
    // 0xc28de0b  mov edx,ecx
    rdx = (uint32_t)rcx;
    // 0xc28de0d  jmp short 0xC28DE20
    goto loc_c28de20;
    loc_c28de0f:
    // 0xc28de0f  mov eax,[rbp+0xBC]
    rax = R32(rbp + 188);
    // 0xc28de15  mov edx,[rbp+0xB8]
    rdx = R32(rbp + 184);
    // nop
    loc_c28de20:
    // 0xc28de20  mov [rbp+0x7C],eax
    W32(rbp + 124, (uint32_t)rax);
    // 0xc28de23  mov [rbp+0x78],edx
    W32(rbp + 120, (uint32_t)rdx);
    // 0xc28de26  cmp edi,0x30
    zf = (((uint32_t)rdi - 48) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = (((uint32_t)rdi - 48) & 0x80000000) != 0 ? 1 : 0;
    cf = ((uint32_t)rdi < 48) ? 1 : 0;
    of = 0; // approximate
    // 0xc28de29  jne short 0xC28DE35
    if (!zf) goto loc_c28de35;
    loc_c28de2b:
    // 0xc28de2b  mov dword ptr [rbp+0xB0],0
    W32(rbp + 176, (uint32_t)0);
    loc_c28de35:
    // 0xc28de35  mov dword ptr [rbp+0x8C],1
    W32(rbp + 140, (uint32_t)1);
    // 0xc28de3f  lea rcx,[rbp-0x50]
    rcx = rbp + -80;
    // 0xc28de43  lea rdx,[rbp+0x78]
    rdx = rbp + 120;
    rax = native::sub_bc431b0(18446744073709551615, 18446744073709551615, 0, 0);
    // 0xc28de4d  mov rcx,[rbp+0x1C8]
    rcx = R64(rbp + 456);
    // 0xc28de54  lea rdx,[rbp+0x60]
    rdx = rbp + 96;
    // 0xc28de58  lea r8,[rbp-0x50]
    r8 = rbp + -80;
    rax = native::sub_56bd700(0, 18446744073709551615, 18446744073709551615, 0);
    // 0xc28de62  shl rsi,4
    // DECISIONS: shift not fully modeled; register local left untouched.
    // 0xc28de66  movaps xmm0,[rbp+0x60]
    // DECISIONS: xmm op not modeled; xmm locals left zeroed.
    // 0xc28de6a  movaps [rbp+0x60],xmm12
    // DECISIONS: xmm op not modeled; xmm locals left zeroed.
    // 0xc28de6f  mov rax,[rbp-0x10]
    rax = R64(rbp + -16);
    // 0xc28de73  mov rbx,[rax+rsi+8]
    rbx = R64(rax + rsi + 8);
    // 0xc28de78  movups [rax+rsi],xmm0
    // DECISIONS: xmm op not modeled; xmm locals left zeroed.
    // 0xc28de7c  test rbx,rbx
    zf = ((rbx & rbx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rbx & rbx) & 0x8000000000000000) != 0 ? 1 : 0;
    cf = 0; of = 0;
    // 0xc28de7f  je short 0xC28DEB0
    if (zf) goto loc_c28deb0;
    // 0xc28de81  lock dec dword ptr [rbx+8]
    // DECISIONS: unary alu not fully modeled; register local left untouched.
    // 0xc28de85  jne short 0xC28DEB0
    if (!zf) goto loc_c28deb0;
    // 0xc28de87  mov rax,[rbx]
    rax = R64(rbx);
    // 0xc28de8a  mov rax,[rax]
    rax = R64(rax);
    // 0xc28de8d  mov rcx,rbx
    rcx = rbx;
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rbx, 0, 0, 0);
    // 0xc28de96  lock dec dword ptr [rbx+0xC]
    // DECISIONS: unary alu not fully modeled; register local left untouched.
    // 0xc28de9a  jne short 0xC28DEB0
    if (!zf) goto loc_c28deb0;
    // 0xc28de9c  mov rax,[rbx]
    rax = R64(rbx);
    // 0xc28de9f  mov rax,[rax+8]
    rax = R64(rax + 8);
    // 0xc28dea3  mov rcx,rbx
    rcx = rbx;
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rbx, 0, 0, 0);
    // nop
    loc_c28deb0:
    // 0xc28deb0  mov rbx,[rbp+0x68]
    rbx = R64(rbp + 104);
    // 0xc28deb4  test rbx,rbx
    zf = ((rbx & rbx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rbx & rbx) & 0x8000000000000000) != 0 ? 1 : 0;
    cf = 0; of = 0;
    // 0xc28deb7  je short 0xC28DEF0
    if (zf) goto loc_c28def0;
    // 0xc28deb9  lock dec dword ptr [rbx+8]
    // DECISIONS: unary alu not fully modeled; register local left untouched.
    // 0xc28debd  jne short 0xC28DEF0
    if (!zf) goto loc_c28def0;
    // 0xc28debf  mov rax,[rbx]
    rax = R64(rbx);
    // 0xc28dec2  mov rax,[rax]
    rax = R64(rax);
    // 0xc28dec5  mov rcx,rbx
    rcx = rbx;
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rbx, 0, 0, 0);
    // 0xc28dece  lock dec dword ptr [rbx+0xC]
    // DECISIONS: unary alu not fully modeled; register local left untouched.
    // 0xc28ded2  jne short 0xC28DEF0
    if (!zf) goto loc_c28def0;
    // 0xc28ded4  mov rax,[rbx]
    rax = R64(rbx);
    // 0xc28ded7  mov rax,[rax+8]
    rax = R64(rax + 8);
    // 0xc28dedb  mov rcx,rbx
    rcx = rbx;
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rbx, 0, 0, 0);
    // nop
    loc_c28def0:
    // 0xc28def0  mov rax,[rbp-0x20]
    rax = R64(rbp + -32);
    // 0xc28def4  cmp rax,0x10
    zf = ((rax - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    cf = (rax < 16) ? 1 : 0;
    of = 0; // approximate
    // 0xc28def8  jb 0xC28DC1F
    if (cf) goto loc_c28dc1f;
    // 0xc28defe  mov rcx,[rbp-0x38]
    rcx = R64(rbp + -56);
    // 0xc28df02  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xc28df06  cmp rdx,0x1000
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    cf = (rdx < 4096) ? 1 : 0;
    of = 0; // approximate
    // 0xc28df0d  jb 0xC28DC1A
    if (cf) goto loc_c28dc1a;
    // 0xc28df13  mov r8,[rcx-8]
    r8 = R64(rcx + -8);
    // 0xc28df17  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = (rcx + 18446744073709551608);
    zf = ((rcx + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    cf = (rcx + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    // 0xc28df1b  sub rcx,r8
    rcx = (rcx - r8);
    zf = ((rcx - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    cf = (rcx < r8) ? 1 : 0;
    // 0xc28df1e  cmp rcx,0x20
    zf = ((rcx - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    cf = (rcx < 32) ? 1 : 0;
    of = 0; // approximate
    // 0xc28df22  jb 0xC28DC10
    if (cf) goto loc_c28dc10;
    // 0xc28df28  jmp 0xC28E1AB
    goto loc_c28e1ab;
    loc_c28df2d:
    // 0xc28df2d  mov rcx,r13
    rcx = r13;
    rax = native::boundary::sub_9bc830(r13, 18446744073709551615, 0, 0);
    // 0xc28df36  jmp 0xC28DCA6
    goto loc_c28dca6;
    loc_c28df3b:
    // 0xc28df3b  mov rcx,r13
    rcx = r13;
    rax = native::boundary::sub_9bc830(r13, 0, 0, 0);
    // 0xc28df44  xor r12d,r12d
    r12 = (uint64_t)(uint32_t)((r12 ^ (uint32_t)r12));
    zf = ((r12 ^ (uint32_t)r12) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r12 ^ (uint32_t)r12) & 0x80000000) != 0 ? 1 : 0;
    cf = 0; of = 0;
    // 0xc28df47  jmp 0xC28DCDA
    goto loc_c28dcda;
    loc_c28df4c:
    // 0xc28df4c  mov rsi,[rbp+0x58]
    rsi = R64(rbp + 88);
    // 0xc28df50  mov byte ptr [rsi],1
    W8(rsi, (uint8_t)1);
    // 0xc28df53  mov rax,[rbp+0xA8]
    rax = R64(rbp + 168);
    // 0xc28df5a  cmp rax,0x10
    zf = ((rax - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    cf = (rax < 16) ? 1 : 0;
    of = 0; // approximate
    // 0xc28df5e  mov r8d,[rbp+0xC0]
    r8 = R32(rbp + 192);
    // 0xc28df65  jb short 0xC28DFA5
    if (cf) goto loc_c28dfa5;
    // 0xc28df67  mov edi,r8d
    rdi = (uint32_t)r8;
    // 0xc28df6a  mov rcx,[rbp+0x90]
    rcx = R64(rbp + 144);
    // 0xc28df71  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xc28df75  cmp rdx,0x1000
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    cf = (rdx < 4096) ? 1 : 0;
    of = 0; // approximate
    // 0xc28df7c  jb short 0xC28DF9D
    if (cf) goto loc_c28df9d;
    // 0xc28df7e  mov r8,[rcx-8]
    r8 = R64(rcx + -8);
    // 0xc28df82  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = (rcx + 18446744073709551608);
    zf = ((rcx + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    cf = (rcx + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    // 0xc28df86  sub rcx,r8
    rcx = (rcx - r8);
    zf = ((rcx - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    cf = (rcx < r8) ? 1 : 0;
    // 0xc28df89  cmp rcx,0x20
    zf = ((rcx - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    cf = (rcx < 32) ? 1 : 0;
    of = 0; // approximate
    // 0xc28df8d  jae 0xC28E1AB
    if (!cf) goto loc_c28e1ab;
    // 0xc28df93  add rax,0x28
    rax = (rax + 40);
    zf = ((rax + 40) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + 40) & 0x8000000000000000) != 0 ? 1 : 0;
    cf = (rax + 40 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    // 0xc28df97  mov rdx,rax
    rdx = rax;
    // 0xc28df9a  mov rcx,r8
    rcx = r8;
    loc_c28df9d:
    rax = native::sub_e935700(r8, rax, 0, 0);
    // 0xc28dfa2  mov r8d,edi
    r8 = (uint32_t)rdi;
    loc_c28dfa5:
    // 0xc28dfa5  movzx edx,byte ptr [rbp+0xC7]
    rdx = R64(rbp + 199);
    loc_c28dfac:
    // 0xc28dfac  mov eax,1
    rax = 1;
    // 0xc28dfb1  sub eax,[rsi+4]
    // DECISIONS: alu unhandled src; register local left untouched (never guessed).
    // 0xc28dfb4  mov [rsi+4],eax
    W32(rsi + 4, (uint32_t)rax);
    // 0xc28dfb7  mov [rsi+8],eax
    W32(rsi + 8, (uint32_t)rax);
    // 0xc28dfba  test dl,dl
    zf = (((uint8_t)rdx & (uint8_t)rdx) & 0xFF) == 0 ? 1 : 0;
    sf = (((uint8_t)rdx & (uint8_t)rdx) & 0x80) != 0 ? 1 : 0;
    cf = 0; of = 0;
    // 0xc28dfbc  je 0xC28E04E
    if (zf) goto loc_c28e04e;
    // 0xc28dfc2  mov eax,[rsi+0x968]
    rax = R32(rsi + 2408);
    // 0xc28dfc8  lea edx,[rax+1]
    rdx = rax + 1;
    // 0xc28dfcb  mov ecx,edx
    rcx = (uint32_t)rdx;
    // 0xc28dfcd  and ecx,0x7F
    rcx = (uint64_t)(uint32_t)((rcx & 127));
    zf = ((rcx & 127) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx & 127) & 0x80000000) != 0 ? 1 : 0;
    cf = 0; of = 0;
    // 0xc28dfd0  mov [rsi+0x968],ecx
    W32(rsi + 2408, (uint32_t)rcx);
    // 0xc28dfd6  test r8d,r8d
    zf = (((uint32_t)r8 & (uint32_t)r8) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = (((uint32_t)r8 & (uint32_t)r8) & 0x80000000) != 0 ? 1 : 0;
    cf = 0; of = 0;
    // 0xc28dfd9  mov r8,[rbp+0x1D0]
    r8 = R64(rbp + 464);
    // 0xc28dfe0  jne short 0xC28DFF8
    if (!zf) goto loc_c28dff8;
    // 0xc28dfe2  shr ecx,1
    // DECISIONS: shift not fully modeled; register local left untouched.
    // 0xc28dfe4  shl edx,6
    // DECISIONS: shift not fully modeled; register local left untouched.
    // 0xc28dfe7  and edx,0x40
    rdx = (uint64_t)(uint32_t)((rdx & 64));
    zf = ((rdx & 64) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx & 64) & 0x80000000) != 0 ? 1 : 0;
    cf = 0; of = 0;
    // 0xc28dfea  or ecx,edx
    rcx = (uint64_t)(uint32_t)((rcx | (uint32_t)rdx));
    zf = ((rcx | (uint32_t)rdx) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx | (uint32_t)rdx) & 0x80000000) != 0 ? 1 : 0;
    cf = 0; of = 0;
    // 0xc28dfec  mov edx,eax
    rdx = (uint32_t)rax;
    // 0xc28dfee  shr edx,1
    // DECISIONS: shift not fully modeled; register local left untouched.
    // 0xc28dff0  shl eax,6
    // DECISIONS: shift not fully modeled; register local left untouched.
    // 0xc28dff3  and eax,0x40
    rax = (uint64_t)(uint32_t)((rax & 64));
    zf = ((rax & 64) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax & 64) & 0x80000000) != 0 ? 1 : 0;
    cf = 0; of = 0;
    // 0xc28dff6  or eax,edx
    rax = (uint64_t)(uint32_t)((rax | (uint32_t)rdx));
    zf = ((rax | (uint32_t)rdx) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax | (uint32_t)rdx) & 0x80000000) != 0 ? 1 : 0;
    cf = 0; of = 0;
    loc_c28dff8:
    // 0xc28dff8  mov ecx,ecx
    rcx = (uint32_t)rcx;
    // 0xc28dffa  mov eax,eax
    rax = (uint32_t)rax;
    // 0xc28dffc  movsd xmm0,[rsi+rcx*8+0x568]
    // DECISIONS: xmm op not modeled; xmm locals left zeroed.
    // 0xc28e005  movhps xmm0,[rsi+rax*8+0x568]
    // DECISIONS: unhandled instruction; no state change (never guessed).
    // 0xc28e00d  movups [rsi+0xC],xmm0
    // DECISIONS: xmm op not modeled; xmm locals left zeroed.
    // 0xc28e011  mov rax,[rsi+0x970]
    rax = R64(rsi + 2416);
    // 0xc28e018  mov [rsi+0x58],rax
    W64(rsi + 88, rax);
    // 0xc28e01c  mov eax,[rsi+0x980]
    rax = R32(rsi + 2432);
    // 0xc28e022  mov [rsi+0x60],eax
    W32(rsi + 96, (uint32_t)rax);
    // 0xc28e025  cmp byte ptr [rsi+0x984],1
    // DECISIONS: cmp/test unhandled operands.
    // 0xc28e02c  jne short 0xC28E03B
    if (!zf) goto loc_c28e03b;
    // 0xc28e02e  inc dword ptr [rsi+0x96C]
    // DECISIONS: unary alu not fully modeled; register local left untouched.
    // 0xc28e034  mov byte ptr [rsi+0x984],0
    W8(rsi + 2436, (uint8_t)0);
    loc_c28e03b:
    // 0xc28e03b  mov rax,[r8+8]
    rax = R64(r8 + 8);
    // 0xc28e03f  test rax,rax
    zf = ((rax & rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax & rax) & 0x8000000000000000) != 0 ? 1 : 0;
    cf = 0; of = 0;
    // 0xc28e042  je short 0xC28E0B9
    if (zf) goto loc_c28e0b9;
    // 0xc28e044  lock inc dword ptr [rax+8]
    // DECISIONS: unary alu not fully modeled; register local left untouched.
    // 0xc28e048  mov rax,[r8+8]
    rax = R64(r8 + 8);
    // 0xc28e04c  jmp short 0xC28E0BB
    goto loc_c28e0bb;
    loc_c28e04e:
    // 0xc28e04e  mov qword ptr [rsi+0x58],0
    W64(rsi + 88, 0);
    // 0xc28e056  mov dword ptr [rsi+0x60],0
    W32(rsi + 96, (uint32_t)0);
    // 0xc28e05d  xorps xmm0,xmm0
    // DECISIONS: xmm op not modeled; xmm locals left zeroed.
    // 0xc28e060  mov rdi,[rsi+0x48]
    rdi = R64(rsi + 72);
    // 0xc28e064  movups [rsi+0x40],xmm0
    // DECISIONS: xmm op not modeled; xmm locals left zeroed.
    // 0xc28e068  mov rbx,rsi
    rbx = rsi;
    // 0xc28e06b  movups [rsi+0xC],xmm0
    // DECISIONS: xmm op not modeled; xmm locals left zeroed.
    // 0xc28e06f  xor esi,esi
    rsi = (uint64_t)(uint32_t)((rsi ^ (uint32_t)rsi));
    zf = ((rsi ^ (uint32_t)rsi) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rsi ^ (uint32_t)rsi) & 0x80000000) != 0 ? 1 : 0;
    cf = 0; of = 0;
    // 0xc28e071  test rdi,rdi
    zf = ((rdi & rdi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi & rdi) & 0x8000000000000000) != 0 ? 1 : 0;
    cf = 0; of = 0;
    // 0xc28e074  mov r8,[rbp+0x1D0]
    r8 = R64(rbp + 464);
    // 0xc28e07b  je 0xC28E111
    if (zf) goto loc_c28e111;
    // 0xc28e081  lock dec dword ptr [rdi+8]
    // DECISIONS: unary alu not fully modeled; register local left untouched.
    // 0xc28e085  jne 0xC28E111
    if (!zf) goto loc_c28e111;
    // 0xc28e08b  mov rax,[rdi]
    rax = R64(rdi);
    // 0xc28e08e  mov rax,[rax]
    rax = R64(rax);
    // 0xc28e091  mov rcx,rdi
    rcx = rdi;
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rdi, 0, 0, 0);
    // 0xc28e09a  lock dec dword ptr [rdi+0xC]
    // DECISIONS: unary alu not fully modeled; register local left untouched.
    // 0xc28e09e  jne short 0xC28E0B0
    if (!zf) goto loc_c28e0b0;
    // 0xc28e0a0  mov rax,[rdi]
    rax = R64(rdi);
    // 0xc28e0a3  mov rax,[rax+8]
    rax = R64(rax + 8);
    // 0xc28e0a7  mov rcx,rdi
    rcx = rdi;
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rdi, 0, 0, 0);
    loc_c28e0b0:
    // 0xc28e0b0  mov r8,[rbp+0x1D0]
    r8 = R64(rbp + 464);
    // 0xc28e0b7  jmp short 0xC28E111
    goto loc_c28e111;
    loc_c28e0b9:
    // 0xc28e0b9  xor eax,eax
    rax = (uint64_t)(uint32_t)((rax ^ (uint32_t)rax));
    zf = ((rax ^ (uint32_t)rax) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax ^ (uint32_t)rax) & 0x80000000) != 0 ? 1 : 0;
    cf = 0; of = 0;
    loc_c28e0bb:
    // 0xc28e0bb  mov rcx,[r8]
    rcx = R64(r8);
    // 0xc28e0be  mov [rsi+0x40],rcx
    W64(rsi + 64, rcx);
    // 0xc28e0c2  mov rdi,[rsi+0x48]
    rdi = R64(rsi + 72);
    // 0xc28e0c6  mov [rsi+0x48],rax
    W64(rsi + 72, rax);
    // 0xc28e0ca  test rdi,rdi
    zf = ((rdi & rdi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi & rdi) & 0x8000000000000000) != 0 ? 1 : 0;
    cf = 0; of = 0;
    // 0xc28e0cd  je short 0xC28E108
    if (zf) goto loc_c28e108;
    // 0xc28e0cf  lock dec dword ptr [rdi+8]
    // DECISIONS: unary alu not fully modeled; register local left untouched.
    // 0xc28e0d3  jne short 0xC28E108
    if (!zf) goto loc_c28e108;
    // 0xc28e0d5  mov rax,[rdi]
    rax = R64(rdi);
    // 0xc28e0d8  mov rax,[rax]
    rax = R64(rax);
    // 0xc28e0db  mov rcx,rdi
    rcx = rdi;
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rdi, 0, 0, 0);
    // 0xc28e0e4  mov r8,[rbp+0x1D0]
    r8 = R64(rbp + 464);
    // 0xc28e0eb  lock dec dword ptr [rdi+0xC]
    // DECISIONS: unary alu not fully modeled; register local left untouched.
    // 0xc28e0ef  jne short 0xC28E108
    if (!zf) goto loc_c28e108;
    // 0xc28e0f1  mov rax,[rdi]
    rax = R64(rdi);
    // 0xc28e0f4  mov rax,[rax+8]
    rax = R64(rax + 8);
    // 0xc28e0f8  mov rcx,rdi
    rcx = rdi;
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rdi, 0, 0, 0);
    // 0xc28e101  mov r8,[rbp+0x1D0]
    r8 = R64(rbp + 464);
    loc_c28e108:
    // 0xc28e108  mov rbx,rsi
    rbx = rsi;
    // 0xc28e10b  mov esi,[rsi+0x96C]
    rsi = R32(rsi + 2412);
    loc_c28e111:
    // 0xc28e111  mov [rbx+0x50],esi
    W32(rbx + 80, (uint32_t)rsi);
    // 0xc28e114  mov rsi,[r8+8]
    rsi = R64(r8 + 8);
    // 0xc28e118  test rsi,rsi
    zf = ((rsi & rsi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rsi & rsi) & 0x8000000000000000) != 0 ? 1 : 0;
    cf = 0; of = 0;
    // 0xc28e11b  je short 0xC28E148
    if (zf) goto loc_c28e148;
    // 0xc28e11d  lock dec dword ptr [rsi+8]
    // DECISIONS: unary alu not fully modeled; register local left untouched.
    // 0xc28e121  jne short 0xC28E148
    if (!zf) goto loc_c28e148;
    // 0xc28e123  mov rax,[rsi]
    rax = R64(rsi);
    // 0xc28e126  mov rax,[rax]
    rax = R64(rax);
    // 0xc28e129  mov rcx,rsi
    rcx = rsi;
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rsi, 0, 0, 0);
    // 0xc28e132  lock dec dword ptr [rsi+0xC]
    // DECISIONS: unary alu not fully modeled; register local left untouched.
    // 0xc28e136  jne short 0xC28E148
    if (!zf) goto loc_c28e148;
    // 0xc28e138  mov rax,[rsi]
    rax = R64(rsi);
    // 0xc28e13b  mov rax,[rax+8]
    rax = R64(rax + 8);
    // 0xc28e13f  mov rcx,rsi
    rcx = rsi;
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rsi, 0, 0, 0);
    loc_c28e148:
    // 0xc28e148  movzx eax,byte ptr [rbp+0xC6]
    rax = R64(rbp + 198);
    // 0xc28e14f  not al
    // DECISIONS: unary alu not fully modeled; register local left untouched.
    // 0xc28e151  and al,1
    rax = (uint64_t)(uint8_t)((rax & 1));
    zf = ((rax & 1) & 0xFF) == 0 ? 1 : 0;
    sf = ((rax & 1) & 0x80) != 0 ? 1 : 0;
    cf = 0; of = 0;
    // 0xc28e153  movaps xmm6,[rbp+0xD0]
    // DECISIONS: xmm op not modeled; xmm locals left zeroed.
    // 0xc28e15a  movaps xmm7,[rbp+0xE0]
    // DECISIONS: xmm op not modeled; xmm locals left zeroed.
    // 0xc28e161  movaps xmm8,[rbp+0xF0]
    // DECISIONS: xmm op not modeled; xmm locals left zeroed.
    // 0xc28e169  movaps xmm9,[rbp+0x100]
    // DECISIONS: xmm op not modeled; xmm locals left zeroed.
    // 0xc28e171  movaps xmm10,[rbp+0x110]
    // DECISIONS: xmm op not modeled; xmm locals left zeroed.
    // 0xc28e179  movaps xmm11,[rbp+0x120]
    // DECISIONS: xmm op not modeled; xmm locals left zeroed.
    // 0xc28e181  movaps xmm12,[rbp+0x130]
    // DECISIONS: xmm op not modeled; xmm locals left zeroed.
    // 0xc28e189  movaps xmm13,[rbp+0x140]
    // DECISIONS: xmm op not modeled; xmm locals left zeroed.
    // 0xc28e191  add rsp,0x1D8
    rsp = (rsp + 472);
    zf = ((rsp + 472) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rsp + 472) & 0x8000000000000000) != 0 ? 1 : 0;
    cf = (rsp + 472 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    // 0xc28e1a4  ret
    // DECISIONS: return value not statically known; returning rax local (not a guessed constant).
    return rax;
    loc_c28e1a5:
    rax = native::boundary::sub_75720(0, 0, 0, 0);
    loc_c28e1ab:
    // 0xc28e1ab  mov qword ptr [rsp+0x20],0
    W64(rsp + 32, 0);
    // DECISION: indirect call through [rip + 261786744]
    rax = raw_call_via_mem(0, 0, 0, 0);
    // 0xc28e1c4  int3
    // DECISIONS: int3/ud2 traps; modeled as returning rax (does not return normally).
    return rax;
}
} // namespace native

// DECISIONS
// - Types/names taken only from existing facts (ticked headers, native_functions.tsv, native_boundary.tsv).
// - Calls resolved to native::boundary::sub_X / native::sub_X where the callee is in the TSVs.
// - Unknown callees stay raw with a DECISIONS question; nothing is guessed.
// - Dead instructions (unreachable blocks, folded sub/add rsp, dead flag writes) removed.
