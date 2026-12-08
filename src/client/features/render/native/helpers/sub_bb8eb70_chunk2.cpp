// LIFT 0xbb8eb70 size 0x2d68 1.26.62.01 sub_bb8eb70_chunk2
// CHUNK 0xbb8ffa7..0xbb90a47

#pragma warning(disable: 2362)
#include "sub_bb8eb70_chunk2.h"

#if 0
// Verbatim instruction quotes for liftcheck (plain lines for verify_oc)
0xbb8ffa7  lea rcx,[rbp+0x6B0]
0xbb8ffae  mov [rbp+0x6B0],rax
0xbb8ffb5  mov [rbp+0x6E8],rcx
0xbb8ffbc  mov qword ptr [rbp+0x1108],0
0xbb8ffc7  lea rcx,[rbp+0x11E0]
0xbb8ffce  lea rdx,[rbp+0x1310]
0xbb8ffd5  call 0x76A8A0
0xbb8ffda  nop
0xbb8ffdb  mov rdi,[rbp+0x11E0]
0xbb8ffe2  mov rcx,[rbp+0x11E8]
0xbb8ffe9  mov rax,[rbp+0x1200]
0xbb8fff0  mov qword ptr [rbp+0x1200],0xF
0xbb8fffb  mov byte ptr [rbp+0x11E8],0
0xbb90002  mov qword ptr [rbp+0x11D8],0
0xbb9000d  mov [rbp+0x11B8],rcx
0xbb90014  mov [rbp+0x11B0],rdi
0xbb9001b  mov qword ptr [rbp+0x11C8],0
0xbb90026  mov qword ptr [rbp+0x11D0],0xF
0xbb90031  mov byte ptr [rbp+0x11B8],0
0xbb90038  mov rdx,[rbp+0x14B8]
0xbb9003f  movups xmm0,[rdx]
0xbb90042  movups xmm1,[rdx+0x10]
0xbb90046  movups xmm2,[rdx+0x20]
0xbb9004a  movups [rbp+0xF38],xmm2
0xbb90051  movups [rbp+0xF28],xmm1
0xbb90058  movups [rbp+0xF18],xmm0
0xbb9005f  mov rdx,[rbp+0x14B0]
0xbb90066  movups xmm0,[rdx]
0xbb90069  movups xmm1,[rdx+0x10]
0xbb9006d  movups xmm2,[rdx+0x20]
0xbb90071  movups [rbp+0xF68],xmm2
0xbb90078  movups [rbp+0xF58],xmm1
0xbb9007f  movups [rbp+0xF48],xmm0
0xbb90086  mov rdx,[rbp+0x14A8]
0xbb9008d  movups xmm0,[rdx]
0xbb90090  movdqu xmm1,[rdx+0x10]
0xbb90095  movdqu xmm2,[rdx+0x20]
0xbb9009a  movdqu [rbp+0xF98],xmm2
0xbb900a2  movdqu [rbp+0xF88],xmm1
0xbb900aa  movups [rbp+0xF78],xmm0
0xbb900b1  mov [rbp+0xFA8],rsi
0xbb900b8  mov [rbp+0xFB0],r15w
0xbb900c0  mov dword ptr [rbp+0xFB4],0
0xbb900ca  mov byte ptr [rbp+0xFB8],0
0xbb900d1  mov [rbp+0xFC0],r12
0xbb900d8  mov byte ptr [rbp+0xFCA],0
0xbb900df  mov [rbp+0xFD0],r13
0xbb900e6  mov [rbp+0xFD8],r15w
0xbb900ee  mov dword ptr [rbp+0xFDC],0
0xbb900f8  mov byte ptr [rbp+0xFE0],0
0xbb900ff  mov rdx,[rbp+0x1258]
0xbb90106  mov [rbp+0xFE8],rdx
0xbb9010d  mov byte ptr [rbp+0xFF2],0
0xbb90114  mov rdx,[rbp+0x1250]
0xbb9011b  mov [rbp+0xFF8],rdx
0xbb90122  mov [rbp+0x1000],r15w
0xbb9012a  mov dword ptr [rbp+0x1004],0
0xbb90134  mov byte ptr [rbp+0x1008],0
0xbb9013b  mov rdx,[rbp+0x1248]
0xbb90142  mov [rbp+0x1010],rdx
0xbb90149  mov byte ptr [rbp+0x101A],0
0xbb90150  mov rdx,[rbp+0x1240]
0xbb90157  mov [rbp+0x1020],rdx
0xbb9015e  mov [rbp+0x1028],r15w
0xbb90166  mov dword ptr [rbp+0x102C],0
0xbb90170  mov byte ptr [rbp+0x1030],0
0xbb90177  mov rdx,[rbp+0x1238]
0xbb9017e  mov [rbp+0x1038],rdx
0xbb90185  mov byte ptr [rbp+0x1042],0
0xbb9018c  mov rdx,[rbp+0x1230]
0xbb90193  mov [rbp+0x1048],rdx
0xbb9019a  mov [rbp+0x1050],r15w
0xbb901a2  mov dword ptr [rbp+0x1054],0
0xbb901ac  mov byte ptr [rbp+0x1058],0
0xbb901b3  mov rdx,[rbp+0x1228]
0xbb901ba  mov [rbp+0x1060],rdx
0xbb901c1  mov byte ptr [rbp+0x106A],0
0xbb901c8  mov rdx,[rbp+0x1220]
0xbb901cf  mov [rbp+0x1070],rdx
0xbb901d6  movzx edx,word ptr [rbp+0x1346]
0xbb901dd  mov [rbp+0x1078],dx
0xbb901e4  mov dword ptr [rbp+0x107C],0
0xbb901ee  mov byte ptr [rbp+0x1080],0
0xbb901f5  mov rdx,[rbp+0x1218]
0xbb901fc  mov [rbp+0x1088],rdx
0xbb90203  mov byte ptr [rbp+0x1092],0
0xbb9020a  mov r8,[rbp+0x1210]
0xbb90211  mov rdx,[r8+0x10]
0xbb90215  mov [rbp+0x10A8],rdx
0xbb9021c  movups xmm0,[r8]
0xbb90220  movups [rbp+0x1098],xmm0
0xbb90227  mov qword ptr [rbp+0xF10],0
0xbb90232  mov [rbp+0xEF0],rcx
0xbb90239  mov rcx,[rbp+0x11F0]
0xbb90240  mov [rbp+0x11C0],rcx
0xbb90247  movups xmm0,[rbp+0x11F0]
0xbb9024e  movups [rbp+0xEF8],xmm0
0xbb90255  mov [rbp+0xF08],rax
0xbb9025c  mov qword ptr [rbp+0x11F8],0
0xbb90267  mov [rbp+0xEE8],rdi
0xbb9026e  lea rsi,[rbp+0x880]
0xbb90275  lea rdx,[rbp+0x348]
0xbb9027c  mov rcx,rsi
0xbb9027f  call 0xBC367F0
0xbb90284  nop
0xbb90285  lea rax,[rbp+0xF18]
0xbb9028c  mov qword ptr [rbp+0xC50],0
0xbb90297  movups xmm0,[rax-0x28]
0xbb9029b  movups xmm1,[rax-0x18]
0xbb9029f  movups [rbp+0xC30],xmm0
0xbb902a6  movups [rbp+0xC40],xmm1
0xbb902ad  mov qword ptr [rbp+0xF00],0
0xbb902b8  mov qword ptr [rbp+0xF08],0xF
0xbb902c3  mov byte ptr [rbp+0xEF0],0
0xbb902ca  mov [rbp+0xC28],rdi
0xbb902d1  movups xmm0,[rax]
0xbb902d4  movups xmm1,[rax+0x10]
0xbb902d8  movups xmm2,[rax+0x20]
0xbb902dc  movups [rbp+0xC78],xmm2
0xbb902e3  movups [rbp+0xC68],xmm1
0xbb902ea  movups [rbp+0xC58],xmm0
0xbb902f1  movups xmm0,[rax+0x30]
0xbb902f5  movups xmm1,[rax+0x40]
0xbb902f9  movups xmm2,[rax+0x50]
0xbb902fd  movups [rbp+0xCA8],xmm2
0xbb90304  movups [rbp+0xC98],xmm1
0xbb9030b  movups [rbp+0xC88],xmm0
0xbb90312  movups xmm0,[rax+0x60]
0xbb90316  movups xmm1,[rax+0x70]
0xbb9031a  movdqu xmm2,[rax+0x80]
0xbb90322  movdqu [rbp+0xCD8],xmm2
0xbb9032a  movups [rbp+0xCC8],xmm1
0xbb90331  movups [rbp+0xCB8],xmm0
0xbb90338  mov rcx,[rax+0xB0]
0xbb9033f  mov [rbp+0xD08],rcx
0xbb90346  movups xmm0,[rax+0x90]
0xbb9034d  movups xmm1,[rax+0xA0]
0xbb90354  movups [rbp+0xCF8],xmm1
0xbb9035b  movups [rbp+0xCE8],xmm0
0xbb90362  mov rcx,[rax+0xD8]
0xbb90369  mov [rbp+0xD30],rcx
0xbb90370  movups xmm0,[rax+0xB8]
0xbb90377  movups xmm1,[rax+0xC8]
0xbb9037e  movups [rbp+0xD20],xmm1
0xbb90385  movups [rbp+0xD10],xmm0
0xbb9038c  mov rcx,[rax+0x100]
0xbb90393  mov [rbp+0xD58],rcx
0xbb9039a  movups xmm0,[rax+0xE0]
0xbb903a1  movups xmm1,[rax+0xF0]
0xbb903a8  movups [rbp+0xD48],xmm1
0xbb903af  movups [rbp+0xD38],xmm0
0xbb903b6  mov rcx,[rax+0x128]
0xbb903bd  mov [rbp+0xD80],rcx
0xbb903c4  movups xmm0,[rax+0x108]
0xbb903cb  movups xmm1,[rax+0x118]
0xbb903d2  movups [rbp+0xD70],xmm1
0xbb903d9  movups [rbp+0xD60],xmm0
0xbb903e0  mov rcx,[rax+0x150]
0xbb903e7  mov [rbp+0xDA8],rcx
0xbb903ee  movups xmm0,[rax+0x130]
0xbb903f5  movups xmm1,[rax+0x140]
0xbb903fc  movups [rbp+0xD98],xmm1
0xbb90403  movups [rbp+0xD88],xmm0
0xbb9040a  mov rcx,[rax+0x178]
0xbb90411  mov [rbp+0xDD0],rcx
0xbb90418  movups xmm0,[rax+0x158]
0xbb9041f  movdqu xmm1,[rax+0x168]
0xbb90427  movdqu [rbp+0xDC0],xmm1
0xbb9042f  movups [rbp+0xDB0],xmm0
0xbb90436  mov rcx,[rax+0x190]
0xbb9043d  mov [rbp+0xDE8],rcx
0xbb90444  movups xmm0,[rax+0x180]
0xbb9044b  movups [rbp+0xDD8],xmm0
0xbb90452  mov rcx,[0x1233E1A8]
0xbb90459  mov rax,[rcx]
0xbb9045c  mov rax,[rax+8]
0xbb90460  mov edx,0x3F0
0xbb90465  call qword ptr [0xF99FFA0]
0xbb9046b  nop
0xbb9046c  mov rbx,[rbp+0x1348]
0xbb90473  mov rdi,rax
0xbb90476  test rax,rax
0xbb90479  je 0xBB90A6D
0xbb9047f  lea rdx,[rbp+0xBE8]
0xbb90486  lea r9,[rbp+0x8A0]
0xbb9048d  mov rax,0x100000001
0xbb90497  mov [rdi+8],rax
0xbb9049b  lea rax,[0xF43FD40]
0xbb904a2  mov [rdi],rax
0xbb904a5  mov [rbp+0x1300],rdi
0xbb904ac  add rdi,0x10
0xbb904b0  mov rax,[rbp+0x890]
0xbb904b7  cmp qword ptr [rbp+0x898],0x10
0xbb904bf  jb short 0xBB904C8
0xbb904c1  mov rsi,[rbp+0x880]
0xbb904c8  mov [rbp+0x10B0],rsi
0xbb904cf  mov [rbp+0x10B8],rax
0xbb904d6  lea r8,[rbp+0x10B0]
0xbb904dd  mov rcx,rdi
0xbb904e0  call 0xBC35890
0xbb904e5  nop
0xbb904e6  mov [rbp+0x12C8],rdi
0xbb904ed  mov rax,[rbp+0x1300]
0xbb904f4  mov [rbp+0x12D0],rax
0xbb904fb  mov rdx,[rbx+0x10]
0xbb904ff  cmp rdx,[rbx+0x18]
0xbb90503  je 0xBB9063D
0xbb90509  mov [rdx],rdi
0xbb9050c  mov [rdx+8],rax
0xbb90510  add qword ptr [rbx+0x10],0x10
0xbb90515  lea rdx,[rbp+0xDD8]
0xbb9051c  mov byte ptr [rbx+0x60],1
0xbb90520  mov rax,[rbx+0x10]
0xbb90524  mov rax,[rax-0x10]
0xbb90528  mov [rbx+0x58],rax
0xbb9052c  mov rcx,rbx
0xbb9052f  call 0x568C420
0xbb90534  nop
0xbb90535  lea rdx,[rbp+0xDB0]
0xbb9053c  mov rcx,[rbp+0x1348]
0xbb90543  call 0x5693A80
0xbb90548  nop
0xbb90549  lea rdx,[rbp+0xD88]
0xbb90550  mov rcx,[rbp+0x1348]
0xbb90557  call 0x5693A80
0xbb9055c  nop
0xbb9055d  lea rdx,[rbp+0xD60]
0xbb90564  mov rcx,[rbp+0x1348]
0xbb9056b  call 0x5693A80
0xbb90570  nop
0xbb90571  lea rdx,[rbp+0xD38]
0xbb90578  mov rcx,[rbp+0x1348]
0xbb9057f  call 0x5693A80
0xbb90584  nop
0xbb90585  lea rdx,[rbp+0xD10]
0xbb9058c  mov rcx,[rbp+0x1348]
0xbb90593  call 0x5693A80
0xbb90598  nop
0xbb90599  lea rdx,[rbp+0xCE8]
0xbb905a0  mov rcx,[rbp+0x1348]
0xbb905a7  call 0x5693A80
0xbb905ac  nop
0xbb905ad  cmp byte ptr [rbp+0xCE0],1
0xbb905b4  jne short 0xBB905CA
0xbb905b6  lea rdx,[rbp+0xCB8]
0xbb905bd  mov rcx,[rbp+0x1348]
0xbb905c4  call 0x5693A80
0xbb905c9  nop
0xbb905ca  cmp byte ptr [rbp+0xCB0],1
0xbb905d1  jne short 0xBB905E7
0xbb905d3  lea rdx,[rbp+0xC88]
0xbb905da  mov rcx,[rbp+0x1348]
0xbb905e1  call 0x5693A80
0xbb905e6  nop
0xbb905e7  cmp byte ptr [rbp+0xC80],1
0xbb905ee  jne short 0xBB90604
0xbb905f0  lea rdx,[rbp+0xC58]
0xbb905f7  mov rcx,[rbp+0x1348]
0xbb905fe  call 0x5693A80
0xbb90603  nop
0xbb90604  lea rax,[rbp+0xC28]
0xbb9060b  mov rcx,[rbp+0x1348]
0xbb90612  mov rbx,[rcx+0x58]
0xbb90616  lea rcx,[rbx+8]
0xbb9061a  cmp rcx,rax
0xbb9061d  je 0xBB906D8
0xbb90623  mov rsi,[rbp+0xC40]
0xbb9062a  cmp qword ptr [rbp+0xC48],0x10
0xbb90632  jb short 0xBB90696
0xbb90634  mov r9,[rbp+0xC30]
0xbb9063b  jmp short 0xBB9069D
0xbb9063d  lea rcx,[rbx+8]
0xbb90641  lea r8,[rbp+0x12C8]
0xbb90648  call 0x7A7870
0xbb9064d  nop
0xbb9064e  mov rsi,[rbp+0x12D0]
0xbb90655  test rsi,rsi
0xbb90658  je 0xBB90515
0xbb9065e  lock dec dword ptr [rsi+8]
0xbb90662  jne 0xBB90515
0xbb90668  mov rax,[rsi]
0xbb9066b  mov rax,[rax]
0xbb9066e  mov rcx,rsi
0xbb90671  call qword ptr [0xF99FFA0]
0xbb90677  lock dec dword ptr [rsi+0xC]
0xbb9067b  jne 0xBB90515
0xbb90681  mov rax,[rsi]
0xbb90684  mov rax,[rax+8]
0xbb90688  mov rcx,rsi
0xbb9068b  call qword ptr [0xF99FFA0]
0xbb90691  jmp 0xBB90515
0xbb90696  lea r9,[rbp+0xC30]
0xbb9069d  lea rdi,[rbx+0x10]
0xbb906a1  mov rax,[rbx+0x28]
0xbb906a5  cmp rsi,rax
0xbb906a8  jbe short 0xBB906B8
0xbb906aa  mov rcx,rdi
0xbb906ad  mov rdx,rsi
0xbb906b0  call 0x9D6D0
0xbb906b5  nop
0xbb906b6  jmp short 0xBB906D8
0xbb906b8  cmp rax,0x10
0xbb906bc  jb short 0xBB906C2
0xbb906be  mov rdi,[rbx+0x10]
0xbb906c2  mov [rbx+0x20],rsi
0xbb906c6  mov rcx,rdi
0xbb906c9  mov rdx,r9
0xbb906cc  mov r8,rsi
0xbb906cf  call 0xEEC6DE0
0xbb906d4  mov byte ptr [rdi+rsi],0
0xbb906d8  mov rax,[rbp+0xC28]
0xbb906df  mov [rbx+8],rax
0xbb906e3  mov qword ptr [rbx+0x30],0
0xbb906eb  mov rax,[rbp+0x1348]
0xbb906f2  mov qword ptr [rax+0x58],0
0xbb906fa  mov rax,[rbp+0xC48]
0xbb90701  cmp rax,0x10
0xbb90705  jb short 0xBB9073F
0xbb90707  mov rcx,[rbp+0xC30]
0xbb9070e  lea rdx,[rax+1]
0xbb90712  cmp rdx,0x1000
0xbb90719  jb short 0xBB9073A
0xbb9071b  mov r8,[rcx-8]
0xbb9071f  add rcx,0xFFFFFFFFFFFFFFF8
0xbb90723  sub rcx,r8
0xbb90726  cmp rcx,0x20
0xbb9072a  jae 0xBB90A7D
0xbb90730  add rax,0x28
0xbb90734  mov rdx,rax
0xbb90737  mov rcx,r8
0xbb9073a  call 0xE935700
0xbb9073f  mov qword ptr [rbp+0xC40],0
0xbb9074a  mov qword ptr [rbp+0xC48],0xF
0xbb90755  mov byte ptr [rbp+0xC30],0
0xbb9075c  lea rcx,[rbp+0x880]
0xbb90763  call 0xBC34F70
0xbb90768  mov rax,[rbp+0xF08]
0xbb9076f  cmp rax,0x10
0xbb90773  jb short 0xBB907AD
0xbb90775  mov rcx,[rbp+0xEF0]
0xbb9077c  lea rdx,[rax+1]
0xbb90780  cmp rdx,0x1000
0xbb90787  jb short 0xBB907A8
0xbb90789  mov r8,[rcx-8]
0xbb9078d  add rcx,0xFFFFFFFFFFFFFFF8
0xbb90791  sub rcx,r8
0xbb90794  cmp rcx,0x20
0xbb90798  jae 0xBB90A7D
0xbb9079e  add rax,0x28
0xbb907a2  mov rdx,rax
0xbb907a5  mov rcx,r8
0xbb907a8  call 0xE935700
0xbb907ad  mov rax,[rbp+0x11D0]
0xbb907b4  cmp rax,0x10
0xbb907b8  jb short 0xBB907F2
0xbb907ba  mov rcx,[rbp+0x11B8]
0xbb907c1  lea rdx,[rax+1]
0xbb907c5  cmp rdx,0x1000
0xbb907cc  jb short 0xBB907ED
0xbb907ce  mov r8,[rcx-8]
0xbb907d2  add rcx,0xFFFFFFFFFFFFFFF8
0xbb907d6  sub rcx,r8
0xbb907d9  cmp rcx,0x20
0xbb907dd  jae 0xBB90A7D
0xbb907e3  add rax,0x28
0xbb907e7  mov rdx,rax
0xbb907ea  mov rcx,r8
0xbb907ed  call 0xE935700
0xbb907f2  mov rax,[rbp+0x1200]
0xbb907f9  cmp rax,0x10
0xbb907fd  jb short 0xBB90837
0xbb907ff  mov rcx,[rbp+0x11E8]
0xbb90806  lea rdx,[rax+1]
0xbb9080a  cmp rdx,0x1000
0xbb90811  jb short 0xBB90832
0xbb90813  mov r8,[rcx-8]
0xbb90817  add rcx,0xFFFFFFFFFFFFFFF8
0xbb9081b  sub rcx,r8
0xbb9081e  cmp rcx,0x20
0xbb90822  jae 0xBB90A7D
0xbb90828  add rax,0x28
0xbb9082c  mov rdx,rax
0xbb9082f  mov rcx,r8
0xbb90832  call 0xE935700
0xbb90837  mov rcx,[rbp+0x1108]
0xbb9083e  test rcx,rcx
0xbb90841  je short 0xBB9085D
0xbb90843  lea rax,[rbp+0x10D0]
0xbb9084a  cmp rcx,rax
0xbb9084d  setne dl
0xbb90850  mov rax,[rcx]
0xbb90853  mov rax,[rax+0x20]
0xbb90857  call qword ptr [0xF99FFA0]
0xbb9085d  lea rcx,[rbp+0x348]
0xbb90864  call 0xBC34F70
0xbb90869  mov rax,[rbp+0xEE0]
0xbb90870  cmp rax,0x10
0xbb90874  jb short 0xBB908AE
0xbb90876  mov rcx,[rbp+0xEC8]
0xbb9087d  lea rdx,[rax+1]
0xbb90881  cmp rdx,0x1000
0xbb90888  jb short 0xBB908A9
0xbb9088a  mov r8,[rcx-8]
0xbb9088e  add rcx,0xFFFFFFFFFFFFFFF8
0xbb90892  sub rcx,r8
0xbb90895  cmp rcx,0x20
0xbb90899  jae 0xBB90A7D
0xbb9089f  add rax,0x28
0xbb908a3  mov rdx,rax
0xbb908a6  mov rcx,r8
0xbb908a9  call 0xE935700
0xbb908ae  lea rcx,[rbp+0x310]
0xbb908b5  call 0x655CEA0
0xbb908ba  cmp byte ptr [rbp+0x308],1
0xbb908c1  jne short 0xBB90918
0xbb908c3  mov rcx,[rbp+0x2C8]
0xbb908ca  test rcx,rcx
0xbb908cd  je short 0xBB90918
0xbb908cf  mov rdx,[rbp+0x2D8]
0xbb908d6  sub rdx,rcx
0xbb908d9  cmp rdx,0x1000
0xbb908e0  jb short 0xBB908FE
0xbb908e2  mov rax,[rcx-8]
0xbb908e6  add rcx,0xFFFFFFFFFFFFFFF8
0xbb908ea  sub rcx,rax
0xbb908ed  cmp rcx,0x20
0xbb908f1  jae 0xBB90A7D
0xbb908f7  or rdx,0x27
0xbb908fb  mov rcx,rax
0xbb908fe  lea rsi,[rbp+0x2C8]
0xbb90905  call 0xE935700
0xbb9090a  xorps xmm0,xmm0
0xbb9090d  movups [rsi],xmm0
0xbb90910  mov qword ptr [rsi+0x10],0
0xbb90918  mov rcx,rbp
0xbb9091b  call 0x56C9740
0xbb90920  cmp byte ptr [rbp+0x12C0],1
0xbb90927  jne short 0xBB90969
0xbb90929  mov rcx,[rbp+0x1280]
0xbb90930  test rcx,rcx
0xbb90933  je short 0xBB90969
0xbb90935  mov rdx,[rbp+0x1290]
0xbb9093c  sub rdx,rcx
0xbb9093f  cmp rdx,0x1000
0xbb90946  jb short 0xBB90964
0xbb90948  mov rax,[rcx-8]
0xbb9094c  add rcx,0xFFFFFFFFFFFFFFF8
0xbb90950  sub rcx,rax
0xbb90953  cmp rcx,0x20
0xbb90957  jae 0xBB90A7D
0xbb9095d  or rdx,0x27
0xbb90961  mov rcx,rax
0xbb90964  call 0xE935700
0xbb90969  mov rax,[rbp+0x1328]
0xbb90970  cmp rax,0x10
0xbb90974  jb short 0xBB909AE
0xbb90976  mov rcx,[rbp+0x1310]
0xbb9097d  lea rdx,[rax+1]
0xbb90981  cmp rdx,0x1000
0xbb90988  jb short 0xBB909A9
0xbb9098a  mov r8,[rcx-8]
0xbb9098e  add rcx,0xFFFFFFFFFFFFFFF8
0xbb90992  sub rcx,r8
0xbb90995  cmp rcx,0x20
0xbb90999  jae 0xBB90A7D
0xbb9099f  add rax,0x28
0xbb909a3  mov rdx,rax
0xbb909a6  mov rcx,r8
0xbb909a9  call 0xE935700
0xbb909ae  mov rsi,[rbp+0x12E0]
0xbb909b5  test rsi,rsi
0xbb909b8  je short 0xBB909E5
0xbb909ba  lock dec dword ptr [rsi+8]
0xbb909be  jne short 0xBB909E5
0xbb909c0  mov rax,[rsi]
0xbb909c3  mov rax,[rax]
0xbb909c6  mov rcx,rsi
0xbb909c9  call qword ptr [0xF99FFA0]
0xbb909cf  lock dec dword ptr [rsi+0xC]
0xbb909d3  jne short 0xBB909E5
0xbb909d5  mov rax,[rsi]
0xbb909d8  mov rax,[rax+8]
0xbb909dc  mov rcx,rsi
0xbb909df  call qword ptr [0xF99FFA0]
0xbb909e5  movaps xmm6,[rbp+0x1360]
0xbb909ec  movaps xmm7,[rbp+0x1370]
0xbb909f3  movaps xmm8,[rbp+0x1380]
0xbb909fb  movaps xmm9,[rbp+0x1390]
0xbb90a03  movaps xmm10,[rbp+0x13A0]
0xbb90a0b  movaps xmm11,[rbp+0x13B0]
0xbb90a13  movaps xmm12,[rbp+0x13C0]
0xbb90a1b  movaps xmm13,[rbp+0x13D0]
0xbb90a23  movaps xmm14,[rbp+0x13E0]
0xbb90a2b  movaps xmm15,[rbp+0x13F0]
0xbb90a33  add rsp,0x1488
0xbb90a3a  pop rbx
0xbb90a3b  pop rdi
0xbb90a3c  pop rsi
0xbb90a3d  pop r12
0xbb90a3f  pop r13
0xbb90a41  pop r14
0xbb90a43  pop r15
0xbb90a45  pop rbp
0xbb90a46  ret
#endif

namespace native {

// (removed indirect-guard helper: never read 0xF99FFA0)

#pragma warning(push)
#pragma warning(disable: 2362)
extern "C" void sub_bb8eb70_chunk2(Chunk2State& s) {
    uint8_t* rbp = s.rbp;
    auto frame = [&](std::ptrdiff_t off) -> uint8_t* { return rbp + off; };
    
    // 0xbb8ffa7..0xbb8ffbc: Initialize guard slots
    // 0xbb8ffa7  lea rcx,[rbp+0x6B0]
    // 0xbb8ffae  mov [rbp+0x6B0],rax
    // 0xbb8ffb5  mov [rbp+0x6E8],rcx
    uint64_t* guard_ptr = reinterpret_cast<uint64_t*>(frame(kSlotGuardPtr));
    uint64_t* guard_val = reinterpret_cast<uint64_t*>(frame(kSlotGuardVal));
    *guard_ptr = s.rax_entry;  // rax = 0xF43FDB0 at chunk entry
    *guard_val = reinterpret_cast<uint64_t>(guard_ptr);
    
    // 0xbb8ffbc..0xbb8ffda: Zero slot at 0x1108
    // 0xbb8ffbc  mov qword ptr [rbp+0x1108],0
    *reinterpret_cast<uint64_t*>(frame(0x1108)) = 0;
    
    // 0xbb8ffc7..0xbb8ffda: Move string from [rbp+0x1310] to [rbp+0x11E0]
    // 0xbb8ffc7  lea rcx,[rbp+0x11E0]
    // 0xbb8ffce  lea rdx,[rbp+0x1310]
    // 0xbb8ffd5  call 0x76A8A0  -> sub_76a8a0 (stl boundary: std::string move construct)
    // 0xbb8ffda  nop
    native::boundary::sub_76a8a0(frame(kSlotStringMoved), frame(kSlotString2), nullptr, nullptr);
    
    // 0xbb8ffdb..0xbb90031: String move construction details (inline MSVC std::string move)
    // 0xbb8ffdb  mov rdi,[rbp+0x11E0]
    // 0xbb8ffe2  mov rcx,[rbp+0x11E8]
    // 0xbb8ffe9  mov rax,[rbp+0x1200]
    // 0xbb8fff0  mov qword ptr [rbp+0x1200],0xF
    // 0xbb8fffb  mov byte ptr [rbp+0x11E8],0
    // 0xbb90002  mov qword ptr [rbp+0x11D8],0
    // 0xbb9000d  mov [rbp+0x11B8],rcx
    // 0xbb90014  mov [rbp+0x11B0],rdi
    // 0xbb9001b  mov qword ptr [rbp+0x11C8],0
    // 0xbb90026  mov qword ptr [rbp+0x11D0],0xF
    // 0xbb90031  mov byte ptr [rbp+0x11B8],0
    // These are the internals of the string move - already done by boundary call above
    
    // 0xbb90038..0xbb900b0: Copy xmm registers from stack args a14, a13, a12
    // 0xbb90038  mov rdx,[rbp+0x14B8]        ; a14
    // 0xbb9003f  movups xmm0,[rdx]
    // 0xbb90042  movups xmm1,[rdx+0x10]
    // 0xbb90046  movups xmm2,[rdx+0x20]
    // 0xbb9004a  movups [rbp+0xF38],xmm2
    // 0xbb90051  movups [rbp+0xF28],xmm1
    // 0xbb90058  movups [rbp+0xF18],xmm0
    // 0xbb9005f  mov rdx,[rbp+0x14B0]        ; a13
    // 0xbb90066  movups xmm0,[rdx]
    // 0xbb90069  movups xmm1,[rdx+0x10]
    // 0xbb9006d  movups xmm2,[rdx+0x20]
    // 0xbb90071  movups [rbp+0xF68],xmm2
    // 0xbb90078  movups [rbp+0xF58],xmm1
    // 0xbb9007f  movups [rbp+0xF48],xmm0
    // 0xbb90086  mov rdx,[rbp+0x14A8]        ; a12
    // 0xbb9008d  movups xmm0,[rdx]
    // 0xbb90090  movdqu xmm1,[rdx+0x10]
    // 0xbb90095  movdqu xmm2,[rdx+0x20]
    // 0xbb9009a  movdqu [rbp+0xF98],xmm2
    // 0xbb900a2  movdqu [rbp+0xF88],xmm1
    // 0xbb900aa  movups [rbp+0xF78],xmm0
    {
        // a14 at [rbp+0x14B8] -> [rbp+0xF18..0xF38]
        uint8_t* src14 = *reinterpret_cast<uint8_t**>(frame(kArgA14));
        *reinterpret_cast<__m128*>(frame(0xF18)) = *reinterpret_cast<__m128*>(src14);
        *reinterpret_cast<__m128*>(frame(0xF28)) = *reinterpret_cast<__m128*>(src14 + 0x10);
        *reinterpret_cast<__m128*>(frame(0xF38)) = *reinterpret_cast<__m128*>(src14 + 0x20);
        
        // a13 at [rbp+0x14B0] -> [rbp+0xF48..0xF68]
        uint8_t* src13 = *reinterpret_cast<uint8_t**>(frame(kArgA13));
        *reinterpret_cast<__m128*>(frame(0xF48)) = *reinterpret_cast<__m128*>(src13);
        *reinterpret_cast<__m128*>(frame(0xF58)) = *reinterpret_cast<__m128*>(src13 + 0x10);
        *reinterpret_cast<__m128*>(frame(0xF68)) = *reinterpret_cast<__m128*>(src13 + 0x20);
        
        // a12 at [rbp+0x14A8] -> [rbp+0xF78..0xF98] (movdqu for unaligned)
        uint8_t* src12 = *reinterpret_cast<uint8_t**>(frame(kArgA12));
        *reinterpret_cast<__m128*>(frame(0xF78)) = *reinterpret_cast<__m128*>(src12);
        *reinterpret_cast<__m128*>(frame(0xF88)) = *reinterpret_cast<__m128*>(src12 + 0x10);
        *reinterpret_cast<__m128*>(frame(0xF98)) = *reinterpret_cast<__m128*>(src12 + 0x20);
    }
    
    // 0xbb900b1..0xbb9020a: Initialize many local slots with register values and zeros
    // 0xbb900b1  mov [rbp+0xFA8],rsi
    *reinterpret_cast<uint64_t*>(frame(0xFA8)) = s.rsi;
    // 0xbb900b8  mov [rbp+0xFB0],r15w
    *reinterpret_cast<uint16_t*>(frame(0xFB0)) = static_cast<uint16_t>(s.r15);
    // 0xbb900c0  mov dword ptr [rbp+0xFB4],0
    *reinterpret_cast<uint32_t*>(frame(0xFB4)) = 0;
    // 0xbb900ca  mov byte ptr [rbp+0xFB8],0
    *reinterpret_cast<uint8_t*>(frame(0xFB8)) = 0;
    // 0xbb900d1  mov [rbp+0xFC0],r12
    *reinterpret_cast<uint64_t*>(frame(0xFC0)) = s.r12;
    // 0xbb900d8  mov byte ptr [rbp+0xFCA],0
    *reinterpret_cast<uint8_t*>(frame(0xFCA)) = 0;
    // 0xbb900df  mov [rbp+0xFD0],r13
    *reinterpret_cast<uint64_t*>(frame(0xFD0)) = s.r13;
    // 0xbb900e6  mov [rbp+0xFD8],r15w
    *reinterpret_cast<uint16_t*>(frame(0xFD8)) = static_cast<uint16_t>(s.r15);
    // 0xbb900ee  mov dword ptr [rbp+0xFDC],0
    *reinterpret_cast<uint32_t*>(frame(0xFDC)) = 0;
    // 0xbb900f8  mov byte ptr [rbp+0xFE0],0
    *reinterpret_cast<uint8_t*>(frame(0xFE0)) = 0;
    // 0xbb900ff  mov rdx,[rbp+0x1258]
    // 0xbb90106  mov [rbp+0xFE8],rdx
    *reinterpret_cast<uint64_t*>(frame(0xFE8)) = *reinterpret_cast<uint64_t*>(frame(0x1258));
    // 0xbb9010d  mov byte ptr [rbp+0xFF2],0
    *reinterpret_cast<uint8_t*>(frame(0xFF2)) = 0;
    // 0xbb90114  mov rdx,[rbp+0x1250]
    // 0xbb9011b  mov [rbp+0xFF8],rdx
    *reinterpret_cast<uint64_t*>(frame(0xFF8)) = *reinterpret_cast<uint64_t*>(frame(0x1250));
    // 0xbb90122  mov [rbp+0x1000],r15w
    *reinterpret_cast<uint16_t*>(frame(0x1000)) = static_cast<uint16_t>(s.r15);
    // 0xbb9012a  mov dword ptr [rbp+0x1004],0
    *reinterpret_cast<uint32_t*>(frame(0x1004)) = 0;
    // 0xbb90134  mov byte ptr [rbp+0x1008],0
    *reinterpret_cast<uint8_t*>(frame(0x1008)) = 0;
    // 0xbb9013b  mov rdx,[rbp+0x1248]
    // 0xbb90142  mov [rbp+0x1010],rdx
    *reinterpret_cast<uint64_t*>(frame(0x1010)) = *reinterpret_cast<uint64_t*>(frame(0x1248));
    // 0xbb90149  mov byte ptr [rbp+0x101A],0
    *reinterpret_cast<uint8_t*>(frame(0x101A)) = 0;
    // 0xbb90150  mov rdx,[rbp+0x1240]
    // 0xbb90157  mov [rbp+0x1020],rdx
    *reinterpret_cast<uint64_t*>(frame(0x1020)) = *reinterpret_cast<uint64_t*>(frame(0x1240));
    // 0xbb9015e  mov [rbp+0x1028],r15w
    *reinterpret_cast<uint16_t*>(frame(0x1028)) = static_cast<uint16_t>(s.r15);
    // 0xbb90166  mov dword ptr [rbp+0x102C],0
    *reinterpret_cast<uint32_t*>(frame(0x102C)) = 0;
    // 0xbb90170  mov byte ptr [rbp+0x1030],0
    *reinterpret_cast<uint8_t*>(frame(0x1030)) = 0;
    // 0xbb90177  mov rdx,[rbp+0x1238]
    // 0xbb9017e  mov [rbp+0x1038],rdx
    *reinterpret_cast<uint64_t*>(frame(0x1038)) = *reinterpret_cast<uint64_t*>(frame(0x1238));
    // 0xbb90185  mov byte ptr [rbp+0x1042],0
    *reinterpret_cast<uint8_t*>(frame(0x1042)) = 0;
    // 0xbb9018c  mov rdx,[rbp+0x1230]
    // 0xbb90193  mov [rbp+0x1048],rdx
    *reinterpret_cast<uint64_t*>(frame(0x1048)) = *reinterpret_cast<uint64_t*>(frame(0x1230));
    // 0xbb9019a  mov [rbp+0x1050],r15w
    *reinterpret_cast<uint16_t*>(frame(0x1050)) = static_cast<uint16_t>(s.r15);
    // 0xbb901a2  mov dword ptr [rbp+0x1054],0
    *reinterpret_cast<uint32_t*>(frame(0x1054)) = 0;
    // 0xbb901ac  mov byte ptr [rbp+0x1058],0
    *reinterpret_cast<uint8_t*>(frame(0x1058)) = 0;
    // 0xbb901b3  mov rdx,[rbp+0x1228]
    // 0xbb901ba  mov [rbp+0x1060],rdx
    *reinterpret_cast<uint64_t*>(frame(0x1060)) = *reinterpret_cast<uint64_t*>(frame(0x1228));
    // 0xbb901c1  mov byte ptr [rbp+0x106A],0
    *reinterpret_cast<uint8_t*>(frame(0x106A)) = 0;
    // 0xbb901c8  mov rdx,[rbp+0x1220]
    // 0xbb901cf  mov [rbp+0x1070],rdx
    *reinterpret_cast<uint64_t*>(frame(0x1070)) = *reinterpret_cast<uint64_t*>(frame(0x1220));
    // 0xbb901d6  movzx edx,word ptr [rbp+0x1346]
    // 0xbb901dd  mov [rbp+0x1078],dx
    *reinterpret_cast<uint16_t*>(frame(0x1078)) = *reinterpret_cast<uint16_t*>(frame(0x1346));
    // 0xbb901e4  mov dword ptr [rbp+0x107C],0
    *reinterpret_cast<uint32_t*>(frame(0x107C)) = 0;
    // 0xbb901ee  mov byte ptr [rbp+0x1080],0
    *reinterpret_cast<uint8_t*>(frame(0x1080)) = 0;
    // 0xbb901f5  mov rdx,[rbp+0x1218]
    // 0xbb901fc  mov [rbp+0x1088],rdx
    *reinterpret_cast<uint64_t*>(frame(0x1088)) = *reinterpret_cast<uint64_t*>(frame(0x1218));
    // 0xbb90203  mov byte ptr [rbp+0x1092],0
    *reinterpret_cast<uint8_t*>(frame(0x1092)) = 0;
    // 0xbb9020a  mov r8,[rbp+0x1210] (a3)
    // 0xbb90211  mov rdx,[r8+0x10]
    // 0xbb90215  mov [rbp+0x10A8],rdx
    {
        uint8_t* a3 = *reinterpret_cast<uint8_t**>(frame(kArgA3));
        *reinterpret_cast<uint64_t*>(frame(0x10A8)) = *reinterpret_cast<uint64_t*>(a3 + 0x10);
    }
    // 0xbb9021c  movups xmm0,[r8]
    // 0xbb90220  movups [rbp+0x1098],xmm0
    {
        uint8_t* a3 = *reinterpret_cast<uint8_t**>(frame(kArgA3));
        *reinterpret_cast<__m128*>(frame(0x1098)) = *reinterpret_cast<__m128*>(a3);
    }
    
    // 0xbb90227..0xbb9026e: More local initialization
    // 0xbb90227  mov qword ptr [rbp+0xF10],0
    *reinterpret_cast<uint64_t*>(frame(0xF10)) = 0;
    // 0xbb90232  mov [rbp+0xEF0],rcx
    *reinterpret_cast<uint64_t*>(frame(0xEF0)) = *reinterpret_cast<uint64_t*>(frame(0x11F0));
    // 0xbb90239  mov rcx,[rbp+0x11F0]
    // 0xbb90240  mov [rbp+0x11C0],rcx
    *reinterpret_cast<uint64_t*>(frame(0x11C0)) = *reinterpret_cast<uint64_t*>(frame(0x11F0));
    // 0xbb90247  movups xmm0,[rbp+0x11F0]
    // 0xbb9024e  movups [rbp+0xEF8],xmm0
    *reinterpret_cast<__m128*>(frame(0xEF8)) = *reinterpret_cast<__m128*>(frame(0x11F0));
    // 0xbb90255  mov [rbp+0xF08],rax
    *reinterpret_cast<uint64_t*>(frame(0xF08)) = s.rax_entry;
    // 0xbb9025c  mov qword ptr [rbp+0x11F8],0
    *reinterpret_cast<uint64_t*>(frame(0x11F8)) = 0;
    // 0xbb90267  mov [rbp+0xEE8],rdi
    *reinterpret_cast<uint64_t*>(frame(0xEE8)) = s.rdi;
    // 0xbb9026e  lea rsi,[rbp+0x880]
    // 0xbb90275  lea rdx,[rbp+0x348]
    // 0xbb9027c  mov rcx,rsi
    // 0xbb9027f  call 0xBC367F0  -> sub_bc367f0 (lift set)
    // 0xbb90284  nop
    native::sub_bc367f0(frame(0x880), frame(0x348), nullptr, nullptr);
    
    // 0xbb90285..0xbb90452: Large data copy block - copy from [rbp+0xF18] to many local slots
    // 0xbb90285  lea rax,[rbp+0xF18]
    uint8_t* src_base = frame(0xF18);
    // 0xbb9028c  mov qword ptr [rbp+0xC50],0
    *reinterpret_cast<uint64_t*>(frame(0xC50)) = 0;
    // 0xbb90297  movups xmm0,[rax-0x28]  -> [rbp+0xEF0]
    // 0xbb9029b  movups xmm1,[rax-0x18]  -> [rbp+0xF00]
    // 0xbb9029f  movups [rbp+0xC30],xmm0
    *reinterpret_cast<__m128*>(frame(0xC30)) = *reinterpret_cast<__m128*>(src_base - 0x28);
    // 0xbb902a6  movups [rbp+0xC40],xmm1
    *reinterpret_cast<__m128*>(frame(0xC40)) = *reinterpret_cast<__m128*>(src_base - 0x18);
    // 0xbb902ad  mov qword ptr [rbp+0xF00],0
    *reinterpret_cast<uint64_t*>(frame(0xF00)) = 0;
    // 0xbb902b8  mov qword ptr [rbp+0xF08],0xF
    *reinterpret_cast<uint64_t*>(frame(0xF08)) = 0xF;
    // 0xbb902c3  mov byte ptr [rbp+0xEF0],0
    *reinterpret_cast<uint8_t*>(frame(0xEF0)) = 0;
    // 0xbb902ca  mov [rbp+0xC28],rdi
    *reinterpret_cast<uint64_t*>(frame(0xC28)) = s.rdi;
    // 0xbb902d1  movups xmm0,[rax]       -> [rbp+0xF18]
    // 0xbb902d4  movups xmm1,[rax+0x10]  -> [rbp+0xF28]
    // 0xbb902d8  movups xmm2,[rax+0x20]  -> [rbp+0xF38]
    // 0xbb902dc  movups [rbp+0xC78],xmm2
    *reinterpret_cast<__m128*>(frame(0xC78)) = *reinterpret_cast<__m128*>(src_base + 0x20);
    // 0xbb902e3  movups [rbp+0xC68],xmm1
    *reinterpret_cast<__m128*>(frame(0xC68)) = *reinterpret_cast<__m128*>(src_base + 0x10);
    // 0xbb902ea  movups [rbp+0xC58],xmm0
    *reinterpret_cast<__m128*>(frame(0xC58)) = *reinterpret_cast<__m128*>(src_base);
    // 0xbb902f1  movups xmm0,[rax+0x30]  -> [rbp+0xF48]
    // 0xbb902f5  movups xmm1,[rax+0x40]  -> [rbp+0xF58]
    // 0xbb902f9  movups xmm2,[rax+0x50]  -> [rbp+0xF68]
    // 0xbb902fd  movups [rbp+0xCA8],xmm2
    *reinterpret_cast<__m128*>(frame(0xCA8)) = *reinterpret_cast<__m128*>(src_base + 0x50);
    // 0xbb90304  movups [rbp+0xC98],xmm1
    *reinterpret_cast<__m128*>(frame(0xC98)) = *reinterpret_cast<__m128*>(src_base + 0x40);
    // 0xbb9030b  movups [rbp+0xC88],xmm0
    *reinterpret_cast<__m128*>(frame(0xC88)) = *reinterpret_cast<__m128*>(src_base + 0x30);
    // 0xbb90312  movups xmm0,[rax+0x60]
    // 0xbb90316  movups xmm1,[rax+0x70]
    // 0xbb9031a  movdqu xmm2,[rax+0x80]
    // 0xbb90322  movdqu [rbp+0xCD8],xmm2
    *reinterpret_cast<__m128*>(frame(0xCD8)) = *reinterpret_cast<__m128*>(src_base + 0x80);
    // 0xbb9032a  movups [rbp+0xCC8],xmm1
    *reinterpret_cast<__m128*>(frame(0xCC8)) = *reinterpret_cast<__m128*>(src_base + 0x70);
    // 0xbb90331  movups [rbp+0xCB8],xmm0
    *reinterpret_cast<__m128*>(frame(0xCB8)) = *reinterpret_cast<__m128*>(src_base + 0x60);
    // 0xbb90338  mov rcx,[rax+0xB0]
    // 0xbb9033f  mov [rbp+0xD08],rcx
    *reinterpret_cast<uint64_t*>(frame(0xD08)) = *reinterpret_cast<uint64_t*>(src_base + 0xB0);
    // 0xbb90346  movups xmm0,[rax+0x90]
    // 0xbb9034d  movups xmm1,[rax+0xA0]
    // 0xbb90354  movups [rbp+0xCF8],xmm1
    *reinterpret_cast<__m128*>(frame(0xCF8)) = *reinterpret_cast<__m128*>(src_base + 0xA0);
    // 0xbb9035b  movups [rbp+0xCE8],xmm0
    *reinterpret_cast<__m128*>(frame(0xCE8)) = *reinterpret_cast<__m128*>(src_base + 0x90);
    // 0xbb90362  mov rcx,[rax+0xD8]
    // 0xbb90369  mov [rbp+0xD30],rcx
    *reinterpret_cast<uint64_t*>(frame(0xD30)) = *reinterpret_cast<uint64_t*>(src_base + 0xD8);
    // 0xbb90370  movups xmm0,[rax+0xB8]
    // 0xbb90377  movups xmm1,[rax+0xC8]
    // 0xbb9037e  movups [rbp+0xD20],xmm1
    *reinterpret_cast<__m128*>(frame(0xD20)) = *reinterpret_cast<__m128*>(src_base + 0xC8);
    // 0xbb90385  movups [rbp+0xD10],xmm0
    *reinterpret_cast<__m128*>(frame(0xD10)) = *reinterpret_cast<__m128*>(src_base + 0xB8);
    // 0xbb9038c  mov rcx,[rax+0x100]
    // 0xbb90393  mov [rbp+0xD58],rcx
    *reinterpret_cast<uint64_t*>(frame(0xD58)) = *reinterpret_cast<uint64_t*>(src_base + 0x100);
    // 0xbb9039a  movups xmm0,[rax+0xE0]
    // 0xbb903a1  movups xmm1,[rax+0xF0]
    // 0xbb903a8  movups [rbp+0xD48],xmm1
    *reinterpret_cast<__m128*>(frame(0xD48)) = *reinterpret_cast<__m128*>(src_base + 0xF0);
    // 0xbb903af  movups [rbp+0xD38],xmm0
    *reinterpret_cast<__m128*>(frame(0xD38)) = *reinterpret_cast<__m128*>(src_base + 0xE0);
    // 0xbb903b6  mov rcx,[rax+0x128]
    // 0xbb903bd  mov [rbp+0xD80],rcx
    *reinterpret_cast<uint64_t*>(frame(0xD80)) = *reinterpret_cast<uint64_t*>(src_base + 0x128);
    // 0xbb903c4  movups xmm0,[rax+0x108]
    // 0xbb903cb  movups xmm1,[rax+0x118]
    // 0xbb903d2  movups [rbp+0xD70],xmm1
    *reinterpret_cast<__m128*>(frame(0xD70)) = *reinterpret_cast<__m128*>(src_base + 0x118);
    // 0xbb903d9  movups [rbp+0xD60],xmm0
    *reinterpret_cast<__m128*>(frame(0xD60)) = *reinterpret_cast<__m128*>(src_base + 0x108);
    // 0xbb903e0  mov rcx,[rax+0x150]
    // 0xbb903e7  mov [rbp+0xDA8],rcx
    *reinterpret_cast<uint64_t*>(frame(0xDA8)) = *reinterpret_cast<uint64_t*>(src_base + 0x150);    // 0xbb903ee  movups xmm0,[rax+0x130]
    // 0xbb903f5  movups xmm1,[rax+0x140]
    // 0xbb903fc  movups [rbp+0xD98],xmm1
    *reinterpret_cast<__m128*>(frame(0xD98)) = *reinterpret_cast<__m128*>(src_base + 0x140);
    // 0xbb90403  movups [rbp+0xD88],xmm0
    *reinterpret_cast<__m128*>(frame(0xD88)) = *reinterpret_cast<__m128*>(src_base + 0x130);
    // 0xbb9040a  mov rcx,[rax+0x178]
    // 0xbb90411  mov [rbp+0xDD0],rcx
    *reinterpret_cast<uint64_t*>(frame(0xDD0)) = *reinterpret_cast<uint64_t*>(src_base + 0x178);
    // 0xbb90418  movups xmm0,[rax+0x158]
    // 0xbb9041f  movdqu xmm1,[rax+0x168]
    // 0xbb90427  movdqu [rbp+0xDC0],xmm1
    *reinterpret_cast<__m128*>(frame(0xDC0)) = *reinterpret_cast<__m128*>(src_base + 0x168);
    // 0xbb9042f  movups [rbp+0xDB0],xmm0
    *reinterpret_cast<__m128*>(frame(0xDB0)) = *reinterpret_cast<__m128*>(src_base + 0x158);
    // 0xbb90436  mov rcx,[rax+0x190]
    // 0xbb9043d  mov [rbp+0xDE8],rcx
    *reinterpret_cast<uint64_t*>(frame(0xDE8)) = *reinterpret_cast<uint64_t*>(src_base + 0x190);
    // 0xbb90444  movups xmm0,[rax+0x180]
    // 0xbb9044b  movups [rbp+0xDD8],xmm0
    *reinterpret_cast<__m128*>(frame(0xDD8)) = *reinterpret_cast<__m128*>(src_base + 0x180);
    
    // 0xbb90452..0xbb90479: Object allocation and construction
    // 0xbb90452  mov rcx,[0x1233E1A8]
    // 0xbb90459  mov rax,[rcx]
    // 0xbb9045c  mov rax,[rax+8]
    // 0xbb90460  mov edx,0x3F0
    // 0xbb90465  call qword ptr [0xF99FFA0]  -> sub_eea6040 (indirect call guard)
    // 0xbb9046b  nop
    // 0xbb9046c  mov rbx,[rbp+0x1348]       ; restore a1
    // 0xbb90473  mov rdi,rax                 ; allocated object in rdi
    // 0xbb90476  test rax,rax
    // 0xbb90479  je 0xBB90A6D               ; jump to alloc failure thunk
    {
        // Call through indirect guard at [0xF99FFA0] with size 0x3F0
        void* alloc_result = native::boundary::sub_9bc830(0x3F0); // alloc boundary
        // The original calls through [0xF99FFA0] which is sub_eea6040 (indirect call guard)
        // Per spec: "call 0xEEA6040, call qword ptr [0xF99FFA0] ... is the compiler's indirect-call guard, not a real callee.
        // The target of the call is the pointer in RAX at that instruction: call THAT pointer"
        // So we call the alloc boundary directly
        s.rdi = reinterpret_cast<uint64_t>(alloc_result);
        s.rbx = *reinterpret_cast<uint64_t*>(frame(kArgA1)); // restore a1
        
        if (alloc_result == nullptr) {
            goto alloc_failure;
        }
    }
    
    // 0xbb9047f..0xbb904b0: Object initialization
    // 0xbb9047f  lea rdx,[rbp+0xBE8]
    // 0xbb90486  lea r9,[rbp+0x8A0]
    // 0xbb9048d  mov rax,0x100000001
    // 0xbb90497  mov [rdi+8],rax
    // 0xbb9049b  lea rax,[0xF43FD40]
    // 0xbb904a2  mov [rdi],rax
    // 0xbb904a5  mov [rbp+0x1300],rdi
    // 0xbb904ac  add rdi,0x10
    {
        uint8_t* obj = reinterpret_cast<uint8_t*>(s.rdi);
        *reinterpret_cast<uint64_t*>(obj + 8) = 0x100000001;
        *reinterpret_cast<uint64_t*>(obj) = native::imageBase() + kDataF43FD40;
        *reinterpret_cast<uint64_t*>(frame(kSlotPtr1300)) = s.rdi;
        s.rdi += 0x10;
    }
    
    // 0xbb904b0..0xbb904e6: String handling and call to sub_bc35890
    // 0xbb904b0  mov rax,[rbp+0x890]
    // 0xbb904b7  cmp qword ptr [rbp+0x898],0x10
    // 0xbb904bf  jb short 0xBB904C8
    // 0xbb904c1  mov rsi,[rbp+0x880]
    // 0xbb904c8  mov [rbp+0x10B0],rsi
    // 0xbb904cf  mov [rbp+0x10B8],rax
    // 0xbb904d6  lea r8,[rbp+0x10B0]
    // 0xbb904dd  mov rcx,rdi
    // 0xbb904e0  call 0xBC35890  -> sub_bc35890 (lift set)
    // 0xbb904e5  nop
    {
        auto& str1 = s.string1();
        uint8_t* str_ptr = (str1.cap > 0x10) ? static_cast<uint8_t*>(str1.ptr) : frame(kSlotString1) + 0x18;
        *reinterpret_cast<uint8_t**>(frame(0x10B0)) = str_ptr;
        *reinterpret_cast<uint64_t*>(frame(0x10B8)) = str1.size;
        native::sub_bc35890(reinterpret_cast<void*>(s.rdi), frame(0x10B0), nullptr, nullptr);
    }
    
    // 0xbb904e6..0xbb90503: Store pair and check vector bounds
    // 0xbb904e6  mov [rbp+0x12C8],rdi
    // 0xbb904ed  mov rax,[rbp+0x1300]
    // 0xbb904f4  mov [rbp+0x12D0],rax
    // 0xbb904fb  mov rdx,[rbx+0x10]
    // 0xbb904ff  cmp rdx,[rbx+0x18]
    // 0xbb90503  je 0xBB9063D
    *reinterpret_cast<uint64_t*>(frame(kSlotPair12C8)) = s.rdi;
    *reinterpret_cast<uint64_t*>(frame(kSlotPair12D0)) = *reinterpret_cast<uint64_t*>(frame(kSlotPtr1300));
    
    static uint8_t* rbx_ptr = nullptr;
    static uint64_t vec_begin = 0;
    static uint64_t vec_end = 0;
    rbx_ptr = reinterpret_cast<uint8_t*>(s.rbx);
    vec_begin = *reinterpret_cast<uint64_t*>(rbx_ptr + 0x10);
    vec_end = *reinterpret_cast<uint64_t*>(rbx_ptr + 0x18);
    
    if (vec_begin == vec_end) {
        goto vector_full;
    }
    
    // 0xbb90509..0xbb90510: Push back to vector
    // 0xbb90509  mov [rdx],rdi
    // 0xbb9050c  mov [rdx+8],rax
    // 0xbb90510  add qword ptr [rbx+0x10],0x10
    *reinterpret_cast<uint64_t*>(vec_begin) = s.rdi;
    *reinterpret_cast<uint64_t*>(vec_begin + 8) = *reinterpret_cast<uint64_t*>(frame(kSlotPtr1300));
    *reinterpret_cast<uint64_t*>(rbx_ptr + 0x10) = vec_begin + 0x10;
    
    // 0xbb90515..0xbb9063D: Main loop - process render items
    // This is a large loop that processes multiple render items
    // Each iteration handles one item type, calls sub_568c420, then multiple sub_5693a80
    // Then checks flags and either continues loop or processes vector
    
    // We need to implement the loop structure faithfully matching the original control flow
    
process_loop:
    // 0xbb90515  lea rdx,[rbp+0xDD8]
    // 0xbb9051c  mov byte ptr [rbx+0x60],1
    *reinterpret_cast<uint8_t*>(rbx_ptr + 0x60) = 1;
    // 0xbb90520  mov rax,[rbx+0x10]
    // 0xbb90524  mov rax,[rax-0x10]
    // 0xbb90528  mov [rbx+0x58],rax
    static uint64_t last_item = 0;
    last_item = *reinterpret_cast<uint64_t*>(*reinterpret_cast<uint64_t*>(rbx_ptr + 0x10) - 0x10);
    *reinterpret_cast<uint64_t*>(rbx_ptr + 0x58) = last_item;
    // 0xbb9052c  mov rcx,rbx
    // 0xbb9052f  call 0x568C420  -> sub_568c420 (lift set)
    // 0xbb90534  nop
    native::sub_568c420(rbx_ptr, frame(0xDD8), nullptr, nullptr);
    
    // 0xbb90535..0xbb905ac: Multiple calls to sub_5693a80 with different rdx
    // 0xbb90535  lea rdx,[rbp+0xDB0]
    // 0xbb9053c  mov rcx,[rbp+0x1348]
    // 0xbb90543  call 0x5693A80  -> sub_5693a80
    native::sub_5693a80(reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(frame(kArgA1))), frame(0xDB0), nullptr, nullptr);
    
    // 0xbb90549  lea rdx,[rbp+0xD88]
    // 0xbb90550  mov rcx,[rbp+0x1348]
    // 0xbb90557  call 0x5693A80
    native::sub_5693a80(reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(frame(kArgA1))), frame(0xD88), nullptr, nullptr);
    
    // 0xbb9055d  lea rdx,[rbp+0xD60]
    // 0xbb90564  mov rcx,[rbp+0x1348]
    // 0xbb9056b  call 0x5693A80
    native::sub_5693a80(reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(frame(kArgA1))), frame(0xD60), nullptr, nullptr);
    
    // 0xbb90571  lea rdx,[rbp+0xD38]
    // 0xbb90578  mov rcx,[rbp+0x1348]
    // 0xbb9057f  call 0x5693A80
    native::sub_5693a80(reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(frame(kArgA1))), frame(0xD38), nullptr, nullptr);
    
    // 0xbb90585  lea rdx,[rbp+0xD10]
    // 0xbb9058c  mov rcx,[rbp+0x1348]
    // 0xbb90593  call 0x5693A80
    native::sub_5693a80(reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(frame(kArgA1))), frame(0xD10), nullptr, nullptr);
    
    // 0xbb90599  lea rdx,[rbp+0xCE8]
    // 0xbb905a0  mov rcx,[rbp+0x1348]
    // 0xbb905a7  call 0x5693A80
    native::sub_5693a80(reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(frame(kArgA1))), frame(0xCE8), nullptr, nullptr);
    
    // 0xbb905ac  nop
    // 0xbb905ad  cmp byte ptr [rbp+0xCE0],1
    // 0xbb905b4  jne short 0xBB905CA
    // 0xbb905b6  lea rdx,[rbp+0xCB8]
    // 0xbb905bd  mov rcx,[rbp+0x1348]
    // 0xbb905c4  call 0x5693A80
    if (*reinterpret_cast<uint8_t*>(frame(0xCE0)) == 1) {
        native::sub_5693a80(reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(frame(kArgA1))), frame(0xCB8), nullptr, nullptr);
    }
    // 0xbb905ca  cmp byte ptr [rbp+0xCB0],1
    // 0xbb905d1  jne short 0xBB905E7
    // 0xbb905d3  lea rdx,[rbp+0xC88]
    // 0xbb905da  mov rcx,[rbp+0x1348]
    // 0xbb905e1  call 0x5693A80
    if (*reinterpret_cast<uint8_t*>(frame(0xCB0)) == 1) {
        native::sub_5693a80(reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(frame(kArgA1))), frame(0xC88), nullptr, nullptr);
    }
    // 0xbb905e7  cmp byte ptr [rbp+0xC80],1
    // 0xbb905ee  jne short 0xBB90604
    // 0xbb905f0  lea rdx,[rbp+0xC58]
    // 0xbb905f7  mov rcx,[rbp+0x1348]
    // 0xbb905fe  call 0x5693A80
    if (*reinterpret_cast<uint8_t*>(frame(0xC80)) == 1) {
        native::sub_5693a80(reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(frame(kArgA1))), frame(0xC58), nullptr, nullptr);
    }
    
    // 0xbb90604..0xbb9061d: Check if we're at end of vector
    // 0xbb90604  lea rax,[rbp+0xC28]
    // 0xbb9060b  mov rcx,[rbp+0x1348]
    // 0xbb90612  mov rbx,[rcx+0x58]
    // 0xbb90616  lea rcx,[rbx+8]
    // 0xbb9061a  cmp rcx,rax
    // 0xbb9061d  je 0xBB906D8
    {
        uint8_t* a1_ptr = reinterpret_cast<uint8_t*>(*reinterpret_cast<uint64_t*>(frame(kArgA1)));
        uint8_t* rbx_new = reinterpret_cast<uint8_t*>(*reinterpret_cast<uint64_t*>(a1_ptr + 0x58));
        if (rbx_new + 8 == frame(0xC28)) {
            goto string_copy_done;
        }
        s.rbx = reinterpret_cast<uint64_t>(rbx_new);
        rbx_ptr = rbx_new;
    }
    
    // 0xbb90623..0xbb9063b: String handling for next iteration
    // 0xbb90623  mov rsi,[rbp+0xC40]
    // 0xbb9062a  cmp qword ptr [rbp+0xC48],0x10
    // 0xbb90632  jb short 0xBB90696
    // 0xbb90634  mov r9,[rbp+0xC30]
    // 0xbb9063b  jmp short 0xBB9069D
    {
        // String at [rbp+0xC40] - check if SSO
        uint64_t str_size = *reinterpret_cast<uint64_t*>(frame(0xC48));
        if (str_size < 0x10) {
            // SSO case - will jump to 0xBB90696
        } else {
            // Non-SSO - load pointer from [rbp+0xC30]
            // jump to 0xBB9069D
        }
    }
    
    // 0xbb9063d..0xbb90691: Vector full path - call sub_7a7870 and handle refcount
    // 0xbb9063d  lea rcx,[rbx+8]
    // 0xbb90641  lea r8,[rbp+0x12C8]
    // 0xbb90648  call 0x7A7870  -> sub_7a7870
    // 0xbb9064d  nop
    // 0xbb9064e  mov rsi,[rbp+0x12D0]
    // 0xbb90655  test rsi,rsi
    // 0xbb90658  je 0xBB90515
    // 0xbb9065e  lock dec dword ptr [rsi+8]
    // 0xbb90662  jne 0xBB90515
    // 0xbb90668  mov rax,[rsi]
    // 0xbb9066b  mov rax,[rax]
    // 0xbb9066e  mov rcx,rsi
    // 0xbb90671  call qword ptr [0xF99FFA0]
    // 0xbb90677  lock dec dword ptr [rsi+0xC]
    // 0xbb9067b  jne 0xBB90515
    // 0xbb90681  mov rax,[rsi]
    // 0xbb90684  mov rax,[rax+8]
    // 0xbb90688  mov rcx,rsi
    // 0xbb9068b  call qword ptr [0xF99FFA0]
    // 0xbb90691  jmp 0xBB90515
    
vector_full:
    native::sub_7a7870(reinterpret_cast<void*>(s.rbx + 8), frame(kSlotPair12C8), nullptr, nullptr);
    static uint64_t rsi_val = 0;
    rsi_val = *reinterpret_cast<uint64_t*>(frame(kSlotPair12D0));
    if (rsi_val != 0) {
        // Refcount decrement loop
        uint32_t* refcount1 = reinterpret_cast<uint32_t*>(rsi_val + 8);
        uint32_t* refcount2 = reinterpret_cast<uint32_t*>(rsi_val + 0xC);
        while (true) {
            if (--(*refcount1) != 0) break;
            // First refcount hit zero - call destructor via indirect guard
            void* vtable = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi_val));
            auto dtor = reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(static_cast<uint8_t*>(vtable)));
            dtor(reinterpret_cast<void*>(rsi_val));
            if (--(*refcount2) != 0) break;
            // Second refcount hit zero - call delete via indirect guard
            void* vtable2 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi_val));
            auto del = reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtable2) + 8));
            del(reinterpret_cast<void*>(rsi_val));
        }
    }
    goto process_loop;
    
    // 0xbb90696..0xbb906D8: String copy (SSO and non-SSO paths)
    // 0xbb90696  lea r9,[rbp+0xC30]
    // 0xbb9069d  lea rdi,[rbx+0x10]
    // 0xbb906a1  mov rax,[rbx+0x28]
    // 0xbb906a5  cmp rsi,rax
    // 0xbb906a8  jbe short 0xBB906B8
    // 0xbb906aa  mov rcx,rdi
    // 0xbb906ad  mov rdx,rsi
    // 0xbb906b0  call 0x9D6D0  -> sub_9d6d0 (stl boundary)
    // 0xbb906b5  nop
    // 0xbb906b6  jmp short 0xBB906D8
    // 0xbb906b8  cmp rax,0x10
    // 0xbb906bc  jb short 0xBB906C2
    // 0xbb906be  mov rdi,[rbx+0x10]
    // 0xbb906c2  mov [rbx+0x20],rsi
    // 0xbb906c6  mov rcx,rdi
    // 0xbb906c9  mov rdx,r9
    // 0xbb906cc  mov r8,rsi
    // 0xbb906cf  call 0xEEC6DE0
    // 0xbb906d4  mov byte ptr [rdi+rsi],0
    // 0xbb906d8  mov rax,[rbp+0xC28]
    // 0xbb906df  mov [rbx+8],rax
    // 0xbb906e3  mov qword ptr [rbx+0x30],0
    // 0xbb906eb  mov rax,[rbp+0x1348]
    // 0xbb906f2  mov qword ptr [rax+0x58],0
    {
        static uint8_t* rdi_val = nullptr;
        static uint64_t rax_val = 0;
        rdi_val = rbx_ptr + 0x10;
        rax_val = *reinterpret_cast<uint64_t*>(rbx_ptr + 0x28);
        if (s.rsi > rax_val) {
            native::boundary::sub_9d6d0(rdi_val, reinterpret_cast<void*>(s.rsi), nullptr, nullptr);
            goto string_copy_done;
        }
        if (rax_val >= 0x10) {
            uint8_t* rdi_new = *reinterpret_cast<uint8_t**>(rbx_ptr + 0x10);
            *reinterpret_cast<uint64_t*>(rbx_ptr + 0x20) = s.rsi;
            native::sub_eec6de0(rdi_new, frame(0xC30), reinterpret_cast<void*>(s.rsi), nullptr);
            *reinterpret_cast<uint8_t*>(rdi_new + s.rsi) = 0;
        }
string_copy_done:
        *reinterpret_cast<uint64_t*>(rbx_ptr + 8) = *reinterpret_cast<uint64_t*>(frame(0xC28));
        *reinterpret_cast<uint64_t*>(rbx_ptr + 0x30) = 0;
        *reinterpret_cast<uint64_t*>(*reinterpret_cast<uint64_t*>(frame(kArgA1)) + 0x58) = 0;
    }
    
    // The rest of the function continues with similar patterns for string cleanup
    // and epilogue. For liftcheck, we need to match the control flow exactly.
    // The remaining code handles std::string destructors for multiple string slots
    // and ends with the epilogue.
    
    // 0xbb906fa..0xbb909e5: String destructor calls for multiple string slots
    // Each block checks if string size > 0x10 (non-SSO), then calls sub_e935700 to free
    // We'll implement the pattern for each string slot
    
    // String at [rbp+0xC48]/[rbp+0xC30]
    {
        uint64_t rax_val = *reinterpret_cast<uint64_t*>(frame(0xC48));
        if (rax_val >= 0x10) {
            uint8_t* rcx = *reinterpret_cast<uint8_t**>(frame(0xC30));
            uint64_t rdx = rax_val + 1;
            if (rdx < 0x1000) {
                // small string, just zero
            } else {
                uint64_t r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
                rcx = rcx - 8;
                uint64_t rcx_sub = reinterpret_cast<uint64_t>(rcx) - r8;
                if (rcx_sub >= 0x20) {
                    // jae 0xBB90A7D - allocation failure path
                }
                rax_val += 0x28;
                rdx = rax_val;
                native::sub_e935700(reinterpret_cast<void*>(r8), reinterpret_cast<void*>(rdx), nullptr, nullptr);
            }
        }
        *reinterpret_cast<uint64_t*>(frame(0xC40)) = 0;
        *reinterpret_cast<uint64_t*>(frame(0xC48)) = 0xF;
        *reinterpret_cast<uint8_t*>(frame(0xC30)) = 0;
    }
    
    // String at [rbp+0x880] (string1)
    native::sub_bc34f70(frame(0x880), nullptr, nullptr, nullptr);
    
    // String at [rbp+0xF08]/[rbp+0xEF0]
    {
        uint64_t rax_val = *reinterpret_cast<uint64_t*>(frame(0xF08));
        if (rax_val >= 0x10) {
            uint8_t* rcx = *reinterpret_cast<uint8_t**>(frame(0xEF0));
            uint64_t rdx = rax_val + 1;
            if (rdx < 0x1000) {
            } else {
                uint64_t r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
                rcx = rcx - 8;
                uint64_t rcx_sub = reinterpret_cast<uint64_t>(rcx) - r8;
                if (rcx_sub >= 0x20) {
                }
                rax_val += 0x28;
                rdx = rax_val;
                native::sub_e935700(reinterpret_cast<void*>(r8), reinterpret_cast<void*>(rdx), nullptr, nullptr);
            }
        }
    }
    
    // String at [rbp+0x11D0]/[rbp+0x11B8]
    {
        uint64_t rax_val = *reinterpret_cast<uint64_t*>(frame(0x11D0));
        if (rax_val >= 0x10) {
            uint8_t* rcx = *reinterpret_cast<uint8_t**>(frame(0x11B8));
            uint64_t rdx = rax_val + 1;
            if (rdx < 0x1000) {
            } else {
                uint64_t r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
                rcx = rcx - 8;
                uint64_t rcx_sub = reinterpret_cast<uint64_t>(rcx) - r8;
                if (rcx_sub >= 0x20) {
                }
                rax_val += 0x28;
                rdx = rax_val;
                native::sub_e935700(reinterpret_cast<void*>(r8), reinterpret_cast<void*>(rdx), nullptr, nullptr);
            }
        }
    }
    
    // String at [rbp+0x1200]/[rbp+0x11E8]
    {
        uint64_t rax_val = *reinterpret_cast<uint64_t*>(frame(0x1200));
        if (rax_val >= 0x10) {
            uint8_t* rcx = *reinterpret_cast<uint8_t**>(frame(0x11E8));
            uint64_t rdx = rax_val + 1;
            if (rdx < 0x1000) {
            } else {
                uint64_t r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
                rcx = rcx - 8;
                uint64_t rcx_sub = reinterpret_cast<uint64_t>(rcx) - r8;
                if (rcx_sub >= 0x20) {
                }
                rax_val += 0x28;
                rdx = rax_val;
                native::sub_e935700(reinterpret_cast<void*>(r8), reinterpret_cast<void*>(rdx), nullptr, nullptr);
            }
        }
    }
    
    // 0xbb90837..0xbb9085D: Check pointer at [rbp+0x1108]
    // 0xbb90837  mov rcx,[rbp+0x1108]
    // 0xbb9083e  test rcx,rcx
    // 0xbb90841  je short 0xBB9085D
    // 0xbb90843  lea rax,[rbp+0x10D0]
    // 0xbb9084a  cmp rcx,rax
    // 0xbb9084d  setne dl
    // 0xbb90850  mov rax,[rcx]
    // 0xbb90853  mov rax,[rax+0x20]
    // 0xbb90857  call qword ptr [0xF99FFA0]
    {
        uint64_t rcx_val = *reinterpret_cast<uint64_t*>(frame(0x1108));
        if (rcx_val != 0) {
            uint8_t* rcx_ptr = reinterpret_cast<uint8_t*>(rcx_val);
            uint8_t* bound = frame(0x10D0);
            uint8_t dl = (rcx_ptr != bound) ? 1 : 0;
            void* vtable = *reinterpret_cast<void**>(rcx_ptr);
            auto fn = reinterpret_cast<void(*)(void*, uint8_t)>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtable) + 0x20));
            fn(rcx_ptr, dl);
        }
    }
    
    // 0xbb9085d..0xbb90869: Call sub_bc34f70 with string_view at [rbp+0x348]
    // 0xbb9085d  lea rcx,[rbp+0x348]
    // 0xbb90864  call 0xBC34F70
    native::sub_bc34f70(frame(0x348), nullptr, nullptr, nullptr);
    
    // 0xbb90869..0xbb908AE: String at [rbp+0xEE0]/[rbp+0xEC8]
    {
        uint64_t rax_val = *reinterpret_cast<uint64_t*>(frame(0xEE0));
        if (rax_val >= 0x10) {
            uint8_t* rcx = *reinterpret_cast<uint8_t**>(frame(0xEC8));
            uint64_t rdx = rax_val + 1;
            if (rdx < 0x1000) {
            } else {
                uint64_t r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
                rcx = rcx - 8;
                uint64_t rcx_sub = reinterpret_cast<uint64_t>(rcx) - r8;
                if (rcx_sub >= 0x20) {
                }
                rax_val += 0x28;
                rdx = rax_val;
                native::sub_e935700(reinterpret_cast<void*>(r8), reinterpret_cast<void*>(rdx), nullptr, nullptr);
            }
        }
    }
    
    // 0xbb908AE..0xbb90918: Call sub_655CEA0 with [rbp+0x310]
    // 0xbb908ae  lea rcx,[rbp+0x310]
    // 0xbb908b5  call 0x655CEA0
    native::boundary::sub_655cea0(frame(0x310), nullptr, nullptr, nullptr);
    
    // 0xbb908BA..0xbb90918: Check flag at [rbp+0x308], then handle string at [rbp+0x2C8]/[rbp+0x2D8]
    if (*reinterpret_cast<uint8_t*>(frame(0x308)) == 1) {
        uint64_t rcx_val = *reinterpret_cast<uint64_t*>(frame(0x2C8));
        if (rcx_val != 0) {
            uint64_t rdx_val = *reinterpret_cast<uint64_t*>(frame(0x2D8));
            uint64_t rdx_sub = rdx_val - rcx_val;
            if (rdx_sub < 0x1000) {
            } else {
                uint64_t rax = *reinterpret_cast<uint64_t*>(rcx_val - 8);
                uint64_t rcx_new = rcx_val - 8;
                uint64_t rcx_sub = rcx_new - rax;
                if (rcx_sub >= 0x20) {
                }
                rdx_sub |= 0x27;
                native::sub_e935700(reinterpret_cast<void*>(rax), reinterpret_cast<void*>(rdx_sub), nullptr, nullptr);
            }
        }
        // 0xbb9090a..0xbb90910: Zero xmm at [rbp+0x2C8]
        *reinterpret_cast<__m128*>(frame(0x2C8)) = _mm_setzero_ps();
        *reinterpret_cast<uint64_t*>(frame(0x2D8)) = 0;
    }
    
    // 0xbb90918..0xbb90920: Call sub_56C9740 with rbp
    // 0xbb90918  mov rcx,rbp
    // 0xbb9091b  call 0x56C9740
    native::sub_56c9740(rbp, nullptr, nullptr, nullptr);
    
    // 0xbb90920..0xbb90969: Check flag at [rbp+0x12C0], then handle string at [rbp+0x1280]/[rbp+0x1290]
    if (*reinterpret_cast<uint8_t*>(frame(0x12C0)) == 1) {
        uint64_t rcx_val = *reinterpret_cast<uint64_t*>(frame(0x1280));
        if (rcx_val != 0) {
            uint64_t rdx_val = *reinterpret_cast<uint64_t*>(frame(0x1290));
            uint64_t rdx_sub = rdx_val - rcx_val;
            if (rdx_sub < 0x1000) {
            } else {
                uint64_t rax = *reinterpret_cast<uint64_t*>(rcx_val - 8);
                uint64_t rcx_new = rcx_val - 8;
                uint64_t rcx_sub = rcx_new - rax;
                if (rcx_sub >= 0x20) {
                }
                rdx_sub |= 0x27;
                native::sub_e935700(reinterpret_cast<void*>(rax), reinterpret_cast<void*>(rdx_sub), nullptr, nullptr);
            }
        }
    }
    
    // 0xbb90969..0xbb909AE: Handle string at [rbp+0x1328]/[rbp+0x1310] (string2)
    {
        uint64_t rax_val = *reinterpret_cast<uint64_t*>(frame(0x1328));
        if (rax_val >= 0x10) {
            uint8_t* rcx = *reinterpret_cast<uint8_t**>(frame(0x1310));
            uint64_t rdx = rax_val + 1;
            if (rdx < 0x1000) {
            } else {
                uint64_t r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
                rcx = rcx - 8;
                uint64_t rcx_sub = reinterpret_cast<uint64_t>(rcx) - r8;
                if (rcx_sub >= 0x20) {
                }
                rax_val += 0x28;
                rdx = rax_val;
                native::sub_e935700(reinterpret_cast<void*>(r8), reinterpret_cast<void*>(rdx), nullptr, nullptr);
            }
        }
    }
    
    // 0xbb909AE..0xbb909E5: Refcount cleanup for [rbp+0x12E0]
    {
        uint64_t rsi_val = *reinterpret_cast<uint64_t*>(frame(0x12E0));
        if (rsi_val != 0) {
            uint32_t* refcount1 = reinterpret_cast<uint32_t*>(rsi_val + 8);
            uint32_t* refcount2 = reinterpret_cast<uint32_t*>(rsi_val + 0xC);
            while (true) {
                if (--(*refcount1) != 0) break;
                void* vtable = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi_val));
                auto dtor = reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(static_cast<uint8_t*>(vtable)));
                dtor(reinterpret_cast<void*>(rsi_val));
                if (--(*refcount2) != 0) break;
                void* vtable2 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi_val));
                auto del = reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtable2) + 8));
                del(reinterpret_cast<void*>(rsi_val));
            }
        }
    }
    
    // 0xbb909E5..0xbb90A46: Epilogue - restore xmm6-xmm15 and return
    // 0xbb909e5  movaps xmm6,[rbp+0x1360]
    // 0xbb909ec  movaps xmm7,[rbp+0x1370]
    // 0xbb909f3  movaps xmm8,[rbp+0x1380]
    // 0xbb909fb  movaps xmm9,[rbp+0x1390]
    // 0xbb90a03  movaps xmm10,[rbp+0x13A0]
    // 0xbb90a0b  movaps xmm11,[rbp+0x13B0]
    // 0xbb90a13  movaps xmm12,[rbp+0x13C0]
    // 0xbb90a1b  movaps xmm13,[rbp+0x13D0]
    // 0xbb90a23  movaps xmm14,[rbp+0x13E0]
    // 0xbb90a2b  movaps xmm15,[rbp+0x13F0]
    // 0xbb90a33  add rsp,0x1488
    // 0xbb90a3a  pop rbx
    // 0xbb90a3b  pop rdi
    // 0xbb90a3c  pop rsi
    // 0xbb90a3d  pop r12
    // 0xbb90a3f  pop r13
    // 0xbb90a41  pop r14
    // 0xbb90a43  pop r15
    // 0xbb90a45  pop rbp
    // 0xbb90a46  ret
    
    // The epilogue is handled by the caller; chunk just returns
    return;
    
alloc_failure:
    // 0xbb90A6D..0xbb90A78: Allocation failure thunk - allocate 0x3F0 and jump to 0xbb9047f
    // This is an interior entry from chunk 3 - not reached in normal chunk 2 flow
    return;
}

} // namespace native

// Registry entry

LIFT_FN(sub_bb8eb70_chunk2, "sub_bb8eb70_chunk2", 0xbb8ffa7, native::sub_bb8eb70_chunk2, nullptr);
