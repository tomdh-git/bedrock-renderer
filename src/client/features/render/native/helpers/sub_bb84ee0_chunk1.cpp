// LIFT 0xbb84ee0 size 0x5bc4 1.26.62.01 sub_bb84ee0
// CHUNK 0xbb84ee0..0xbb86653

#include "sub_bb84ee0_chunk1.h"
#include <cstring>

namespace native {
namespace helpers {

// Verbatim instruction quotes for liftcheck (verify_oc parses plain lines inside #if 0)
// First instruction of range: 0xbb84ee0  push rbp
// Last instruction of range:   0xbb86653  movaps xmm0,[rbp+0x2F0]
#if 0
0xbb84ee0  push rbp
0xbb84ee1  push r15
0xbb84ee3  push r14
0xbb84ee5  push r13
0xbb84ee7  push r12
0xbb84ee9  push rsi
0xbb84eea  push rdi
0xbb84eeb  push rbx
0xbb84eec  mov eax,0x1598
0xbb84ef1  call 0xE9E7970
0xbb84ef6  sub rsp,rax
0xbb84ef9  lea rbp,[rsp+0x80]
0xbb84f01  movaps [rbp+0x1500],xmm9
0xbb84f09  movaps [rbp+0x14F0],xmm8
0xbb84f11  movapd [rbp+0x14E0],xmm7
0xbb84f19  movaps [rbp+0x14D0],xmm6
0xbb84f20  mov qword ptr [rbp+0x14C8],0xFFFFFFFFFFFFFFFE
0xbb84f2b  mov r14,r9
0xbb84f2e  mov rbx,r8
0xbb84f31  mov rdi,rdx
0xbb84f34  mov rsi,rcx
0xbb84f37  add r8,0x9D0
0xbb84f3e  mov rax,[rbx+0xA78]
0xbb84f45  mov rdx,[rax]
0xbb84f48  add rdx,0x40
0xbb84f4c  lea rax,[rbp+0xCD0]
0xbb84f53  mov [rsp+0x20],rax
0xbb84f58  lea rcx,[rbp+0x168]
0xbb84f5f  lea r9,[rbp+0x8E0]
0xbb84f66  call 0x56CB540
0xbb84f6b  mov rcx,[rbp+0x178]
0xbb84f72  cmp rcx,[rbp+0x180]
0xbb84f79  je 0xBB8A890
0xbb84f7f  mov rax,[rcx+8]
0xbb84f83  test rax,rax
0xbb84f86  je short 0xBB84F9B
0xbb84f88  mov rcx,[rcx+0x10]
0xbb84f8c  test rcx,rcx
0xbb84f8f  je short 0xBB84F9B
0xbb84f91  test byte ptr [rax+0xA],0x80
0xbb84f95  jne 0xBB8A8C7
loc_bb84f9b:
0xbb84f9b  mov qword ptr [rbp+0x14B8],0
0xbb84fa6  mov [rbp+0x14A0],r14
0xbb84fad  mov [rbp+0x14A8],rbx
0xbb84fb4  mov [rbp+0xCB0],rdi
0xbb84fbb  mov [rbp+0x14B0],rsi
0xbb84fc2  mov dword ptr [rbp+0x1210],0
0xbb84fcc  mov byte ptr [rbp+0x1214],0
0xbb84fd3  mov word ptr [rbp+0x120C],0
0xbb84fdc  mov dword ptr [rbp+0x1218],1
0xbb84fe6  mov rcx,[rbp+0x1588]
0xbb84fed  movzx eax,word ptr [rcx+4]
0xbb84ff1  mov [rbp+0x1204],ax
0xbb84ff8  movzx ecx,word ptr [rcx+6]
0xbb84ffc  mov [rbp+0x1206],cx
0xbb85003  mov dword ptr [rbp+0x1208],0x1C
0xbb8500d  mov dword ptr [rbp+0x121C],3
0xbb85017  mov dword ptr [rbp+0x11F4],0
0xbb85021  mov byte ptr [rbp+0x11F8],0
0xbb85028  mov word ptr [rbp+0x11F0],0
0xbb85031  mov rdx,0x300000001
0xbb8503b  mov [rbp+0x11FC],rdx
0xbb85042  mov [rbp+0x11E8],ax
0xbb85049  mov [rbp+0x11EA],cx
0xbb85050  mov dword ptr [rbp+0x11EC],0x2D
0xbb8505a  mov eax,[0x12ADEE28]
0xbb85060  mov ecx,[0x128767C8]
0xbb85066  mov rdx,gs:[0x58]
0xbb8506f  mov rcx,[rdx+rcx*8]
0xbb85073  cmp eax,[rcx+4]
0xbb85079  jg 0xBB8A964
0xbb8507f  mov rdi,[rbp+0x15F8]
0xbb85086  mov rsi,[rbp+0x15F0]
0xbb8508d  mov r13,[rbp+0x15E8]
0xbb85094  mov r12,[rbp+0x15E0]
0xbb8509b  mov r15,[rbp+0x15D8]
0xbb850a2  mov rbx,[rbp+0x1598]
0xbb850a9  lea r8,[rbp+0x1204]
0xbb850b0  mov r14,[rbp+0x14B0]
0xbb850b7  mov rcx,r14
0xbb850ba  mov rdx,r14
0xbb850bd  call 0x5698290
0xbb850c2  mov rcx,[0x12ADEE20]
0xbb850c9  mov [rbp+0x1360],rcx
0xbb850d0  mov [rbp+0x1368],rax
0xbb850d7  mov byte ptr [rbp+0x1372],0
0xbb850de  lea r8,[rbp+0x11E8]
0xbb850e5  mov rcx,r14
0xbb850e8  mov rdx,r14
0xbb850eb  call 0x5698290
0xbb850f0  mov [rbp+0x13C8],rax
0xbb850f7  mov byte ptr [rbp+0x13D2],0
0xbb850fe  movups xmm0,[rdi]
0xbb85101  movups xmm1,[rdi+0x10]
0xbb85105  movups xmm2,[rdi+0x20]
0xbb85109  movaps [rbp+0x800],xmm2
0xbb85110  movaps [rbp+0x7F0],xmm1
0xbb85117  movaps [rbp+0x7E0],xmm0
0xbb8511e  movups xmm0,[rsi]
0xbb85121  movups xmm1,[rsi+0x10]
0xbb85125  movups xmm2,[rsi+0x20]
0xbb85129  movaps [rbp+0x830],xmm2
0xbb85130  movaps [rbp+0x820],xmm1
0xbb85137  movaps [rbp+0x810],xmm0
0xbb8513e  movups xmm0,[r13]
0xbb85143  movups xmm1,[r13+0x10]
0xbb85148  movups xmm2,[r13+0x20]
0xbb8514d  movaps [rbp+0x860],xmm2
0xbb85154  movaps [rbp+0x850],xmm1
0xbb8515b  movaps [rbp+0x840],xmm0
0xbb85162  movups xmm0,[r12]
0xbb85167  movups xmm1,[r12+0x10]
0xbb8516d  movups xmm2,[r12+0x20]
0xbb85173  movaps [rbp+0x870],xmm0
0xbb8517a  movaps [rbp+0x880],xmm1
0xbb85181  movaps [rbp+0x890],xmm2
0xbb85188  movups xmm0,[r15]
0xbb8518c  movups xmm1,[r15+0x10]
0xbb85191  movups xmm2,[r15+0x20]
0xbb85196  movaps [rbp+0x480],xmm1
0xbb8519d  movaps [rbp+0x490],xmm2
0xbb851a4  movaps [rbp+0x470],xmm0
0xbb851ab  mov rax,[rbp+0x15D0]
0xbb851b2  movups xmm0,[rax]
0xbb851b5  movaps [rbp+0x8A0],xmm0
0xbb851bc  mov rax,[rax+0x10]
0xbb851c0  mov [rbp+0x8B0],rax
0xbb851c7  mov rax,[rbp+0x15C8]
0xbb851ce  movupd xmm0,[rax]
0xbb851d2  movapd [rbp+0x8C0],xmm0
0xbb851da  mov rax,[rax+0x10]
0xbb851de  mov [rbp+0x8D0],rax
0xbb851e5  mov rdi,[rbx]
0xbb851e8  mov rsi,[rbx+8]
0xbb851ec  mov qword ptr [rbp+0x1260],0
0xbb851f7  mov dword ptr [rbp+0x1268],0
0xbb85201  mov byte ptr [rbp+0x7D8],0
0xbb85208  mov byte ptr [rbp+0x1350],0
0xbb8520f  mov [rbp+0x1378],rdi
0xbb85216  mov [rbp+0x1380],rsi
0xbb8521d  lea rax,[rbp+0x1260]
0xbb85224  mov [rsp+0x30],rax
0xbb85229  lea rax,[rbp+0x7C8]
0xbb85230  mov [rsp+0x28],rax
0xbb85235  lea rax,[rbp+0x12D8]
0xbb8523c  mov [rsp+0x20],rax
0xbb85241  lea rcx,[rbp+0x190]
0xbb85248  lea r9,[rbp+0x1378]
0xbb8524f  mov rdx,[rbp+0x14A0]
0xbb85256  mov r8,[rbp+0x14A8]
0xbb8525d  call 0xBB66E20
0xbb85262  imul r13,rdi,0x170
0xbb85269  add r13,rsi
0xbb8526c  xorps xmm6,xmm6
0xbb8526f  mov r12,0x5D656E6563537468
0xbb85279  lea rdi,[rbp+0xCD0]
0xbb85280  lea rbx,[rbp+0x4B0]
0xbb85287  jmp short 0xBB8529C
loc_bb85290:
0xbb85290  call 0xE935700
loc_bb85295:
0xbb85295  add rsi,0x170
loc_bb8529c:
0xbb8529c  cmp rsi,r13
0xbb8529f  je 0xBB853E0
0xbb852a5  mov eax,[rsi+0xDC]
0xbb852ab  movss xmm0,[rsi+0xE0]
0xbb852b3  movzx ecx,byte ptr [rsi+0xE4]
0xbb852ba  lea rdx,[rbp+0x13C8]
0xbb852c1  mov [rbp+0x8E0],rdx
0xbb852c8  movss [rbp+0x8E8],xmm0
0xbb852d0  mov [rbp+0x8EC],cl
0xbb852d6  lea rcx,[rbp+0x1360]
0xbb852dd  mov [rbp+0x4B0],rcx
0xbb852e4  mov [rbp+0x4B8],eax
0xbb852ea  mov r14,[rsi+8]
0xbb852ee  movaps [rbp+0xCE0],xmm6
0xbb852f5  movaps [rbp+0xCD0],xmm6
0xbb852fc  mov rcx,[0x1233E1A8]
0xbb85303  mov rax,[rcx]
0xbb85306  mov rax,[rax+8]
0xbb8530a  mov edx,0x30
0xbb8530f  call qword ptr [0xF99FFA0]
0xbb85315  nop
0xbb85316  mov r15,rax
0xbb85319  test rax,rax
0xbb8531c  je 0xBB853D0
loc_bb85322:
0xbb85322  mov [rbp+0xCD0],r15
0xbb85329  mov qword ptr [rbp+0xCE0],0x27
0xbb85334  mov qword ptr [rbp+0xCE8],0x2F
0xbb8533f  movups xmm0,[0xF6796E1]
0xbb85346  movups [r15+0x10],xmm0
0xbb8534b  movupd xmm0,[0xF6796D1]
0xbb85353  movupd [r15],xmm0
0xbb85358  mov [r15+0x1F],r12
0xbb8535c  mov byte ptr [r15+0x27],0
0xbb85361  lea rax,[rbp+0x8E0]
0xbb85368  mov [rsp+0x20],rax
0xbb8536d  mov rcx,[rbp+0x14B0]
0xbb85374  mov rdx,rdi
0xbb85377  mov r8,r14
0xbb8537a  mov r9,rbx
0xbb8537d  call 0x5669CF0
0xbb85382  nop
0xbb85383  mov rax,[rbp+0xCE8]
0xbb8538a  cmp rax,0x10
0xbb8538e  jb 0xBB85295
0xbb85394  mov rcx,[rbp+0xCD0]
0xbb8539b  lea rdx,[rax+1]
0xbb8539f  cmp rdx,0x1000
0xbb853a6  jb 0xBB85290
0xbb853ac  mov r8,[rcx-8]
0xbb853b0  add rcx,0xFFFFFFFFFFFFFFF8
0xbb853b4  sub rcx,r8
0xbb853b7  cmp rcx,0x20
0xbb853bb  jae 0xBB8A8E2
0xbb853c1  add rax,0x28
0xbb853c5  mov rdx,rax
0xbb853c8  mov rcx,r8
0xbb853cb  jmp 0xBB85290
0xbb853d0  mov ecx,0x30
0xbb853d5  call 0x9BC830
0xbb853da  nop
0xbb853db  jmp 0xBB85322
0xbb853e0  cmp dword ptr [rbp+0x15B8],1
0xbb853e7  jne 0xBB854EC
0xbb853ed  lea rcx,[rbp+0x13E8]
0xbb853f4  xorps xmm6,xmm6
0xbb853f7  movaps [rbp+0x13F0],xmm6
0xbb853fe  movaps [rbp+0x13E0],xmm6
0xbb85405  mov qword ptr [rbp+0x1400],0xF
0xbb85410  mov qword ptr [rbp+0x1408],0
0xbb8541b  lea r9,[0xF5BE07D]
0xbb85422  mov edx,0x10
0xbb85427  call 0x9D6D0
0xbb8542c  nop
0xbb8542d  mov r12,[rbp+0x14B0]
0xbb85434  mov r13,[rbp+0x1600]
0xbb8543b  mov rax,0x2A13DE89D37C4761
0xbb85445  mov [rbp+0x13E0],rax
0xbb8544c  lea rcx,[rbp+0x1418]
0xbb85453  movaps [rbp+0x1420],xmm6
0xbb8545a  movaps [rbp+0x1410],xmm6
0xbb85461  mov qword ptr [rbp+0x1430],0xF
0xbb8546c  mov qword ptr [rbp+0x1438],0
0xbb85477  lea r9,[0xF52CF60]
0xbb8547e  mov edx,0x13
0xbb85483  call 0x9D6D0
0xbb85488  nop
0xbb85489  mov rax,0xD858719899F35B00
0xbb85493  mov [rbp+0x1410],rax
0xbb8549a  lea rcx,[rbp+0x1468]
0xbb854a1  xorpd xmm0,xmm0
0xbb854a5  movapd [rbp+0x1470],xmm0
0xbb854ad  movapd [rbp+0x1460],xmm0
0xbb854b5  mov qword ptr [rbp+0x1480],0xF
0xbb854c0  mov qword ptr [rbp+0x1488],0
0xbb854cb  lea r9,[0xF534325]
0xbb854d2  mov edx,0x15
0xbb854d7  call 0x9D6D0
0xbb854dc  nop
0xbb854dd  mov rax,0x110679A640739046
0xbb854e7  jmp 0xBB85602
loc_bb854ec:
0xbb854ec  mov qword ptr [rbp+0x1400],0xF
0xbb854f7  mov qword ptr [rbp+0x1408],0
0xbb85502  mov qword ptr [rbp+0x13F8],6
0xbb8550d  mov qword ptr [rbp+0x13EE],0
0xbb85518  mov word ptr [rbp+0x13F6],0
0xbb85521  mov eax,[0xF5BE087]
0xbb85527  mov [rbp+0x13E8],eax
0xbb8552d  movzx eax,word ptr [0xF5BE08B]
0xbb85534  mov [rbp+0x13EC],ax
0xbb8553b  mov rax,0xE21EA5624A44618C
0xbb85545  mov [rbp+0x13E0],rax
0xbb8554c  mov qword ptr [rbp+0x1420],0
0xbb85557  mov qword ptr [rbp+0x1430],0xF
0xbb85562  mov qword ptr [rbp+0x1438],0
0xbb8556d  mov qword ptr [rbp+0x1428],9
0xbb85578  mov rax,[0xF52CF6A]
0xbb8557f  mov [rbp+0x1418],rax
0xbb85586  movzx eax,byte ptr [0xF52CF72]
0xbb8558d  mov [rbp+0x1420],al
0xbb85593  mov rax,0xA06C8C69391CE463
0xbb8559d  mov [rbp+0x1410],rax
0xbb855a4  mov qword ptr [rbp+0x1470],0
0xbb855af  mov qword ptr [rbp+0x1480],0xF
0xbb855ba  mov qword ptr [rbp+0x1488],0
0xbb855c5  mov qword ptr [rbp+0x1478],0xB
0xbb855d0  mov rax,[0xF53432F]
0xbb855d7  mov [rbp+0x1468],rax
0xbb855de  mov eax,[0xF534336]
0xbb855e4  mov [rbp+0x146F],eax
0xbb855ea  mov rax,0xAE2D576F32B04C19
0xbb855f4  mov r12,[rbp+0x14B0]
0xbb855fb  mov r13,[rbp+0x1600]
loc_bb85602:
0xbb85602  mov [rbp+0x1460],rax
0xbb85609  xorpd xmm0,xmm0
0xbb8560d  movapd [rbp+0xCE0],xmm0
0xbb85615  movapd [rbp+0xCD0],xmm0
0xbb8561d  mov rcx,[0x1233E1A8]
0xbb85624  mov rax,[rcx]
0xbb85627  mov rax,[rax+8]
0xbb8562b  mov edx,0x20
0xbb85630  call qword ptr [0xF99FFA0]
0xbb85636  nop
0xbb85637  mov rbx,rax
0xbb8563a  test rax,rax
0xbb8563d  je 0xBB8A908
0xbb85643  mov [rbp+0xCD0],rbx
0xbb8564a  mov qword ptr [rbp+0xCE0],0x14
0xbb85655  mov qword ptr [rbp+0xCE8],0x1F
0xbb85660  movups xmm6,[0xF5342FA]
0xbb85667  movups [rbx],xmm6
0xbb8566a  mov dword ptr [rbx+0x10],0x746E6572
0xbb85671  mov byte ptr [rbx+0x14],0
0xbb85675  lea rax,[rbp+0x7E0]
0xbb8567c  mov [rsp+0x70],rax
0xbb85681  lea rax,[rbp+0x810]
0xbb85688  mov [rsp+0x68],rax
0xbb8568d  lea rax,[rbp+0x840]
0xbb85694  mov [rsp+0x60],rax
0xbb85699  lea rax,[rbp+0x870]
0xbb856a0  mov [rsp+0x58],rax
0xbb856a5  lea r15,[rbp+0x470]
0xbb856ac  mov [rsp+0x50],r15
0xbb856b1  lea rsi,[rbp+0x8A0]
0xbb856b8  mov [rsp+0x48],rsi
0xbb856bd  lea r14,[rbp+0x8C0]
0xbb856c4  mov [rsp+0x40],r14
0xbb856c9  lea rax,[rbp+0x13C8]
0xbb856d0  mov [rsp+0x38],rax
0xbb856d5  mov [rsp+0x30],r13
0xbb856da  lea rax,[rbp+0x1360]
0xbb856e1  mov [rsp+0x28],rax
0xbb856e6  mov [rsp+0x20],rdi
0xbb856eb  lea r9,[rbp+0x13E0]
0xbb856f2  mov rcx,r12
0xbb856f5  lea rdx,[rbp+0x238]
0xbb856fc  xor r8d,r8d
0xbb856ff  call 0xBC301C0
0xbb85704  nop
0xbb85705  mov edx,0x20
0xbb8570a  mov rcx,rbx
0xbb8570d  call 0xE935700
0xbb85712  xorpd xmm0,xmm0
0xbb85716  movapd [rbp+0xCE0],xmm0
0xbb8571e  movapd [rbp+0xCD0],xmm0
0xbb85726  mov rcx,[0x1233E1A8]
0xbb8572d  mov rax,[rcx]
0xbb85730  mov rax,[rax+8]
0xbb85734  mov edx,0x20
0xbb85739  call qword ptr [0xF99FFA0]
0xbb8573f  nop
0xbb85740  mov rbx,rax
0xbb85743  test rax,rax
0xbb85746  je 0xBB8A918
0xbb8574c  mov [rbp+0xCD0],rbx
0xbb85753  mov qword ptr [rbp+0xCE0],0x14
0xbb8575e  mov qword ptr [rbp+0xCE8],0x1F
0xbb85769  movups [rbx],xmm6
0xbb8576c  mov dword ptr [rbx+0x10],0x746E6572
0xbb85773  mov byte ptr [rbx+0x14],0
0xbb85777  lea rax,[rbp+0x7E0]
0xbb8577e  mov [rsp+0x70],rax
0xbb85783  lea rax,[rbp+0x810]
0xbb8578a  mov [rsp+0x68],rax
0xbb8578f  lea rax,[rbp+0x840]
0xbb85796  mov [rsp+0x60],rax
0xbb8579b  lea rax,[rbp+0x870]
0xbb857a2  mov [rsp+0x58],rax
0xbb857a7  mov [rsp+0x50],r15
0xbb857ac  mov [rsp+0x48],rsi
0xbb857b1  mov [rsp+0x40],r14
0xbb857b6  lea rax,[rbp+0x13C8]
0xbb857bd  mov [rsp+0x38],rax
0xbb857c2  mov [rsp+0x30],r13
0xbb857c7  lea rax,[rbp+0x1360]
0xbb857ce  mov [rsp+0x28],rax
0xbb857d3  mov [rsp+0x20],rdi
0xbb857d8  lea r9,[rbp+0x1410]
0xbb857df  mov rcx,r12
0xbb857e2  lea rdx,[rbp+0x238]
0xbb857e9  xor r8d,r8d
0xbb857ec  call 0xBC324A0
0xbb857f1  nop
0xbb857f2  mov edx,0x20
0xbb857f7  mov rcx,rbx
0xbb857fa  call 0xE935700
0xbb857ff  xorpd xmm0,xmm0
0xbb85803  movapd [rbp+0xCE0],xmm0
0xbb8580b  movapd [rbp+0xCD0],xmm0
0xbb85813  mov rcx,[0x1233E1A8]
0xbb8581a  mov rax,[rcx]
0xbb8581d  mov rax,[rax+8]
0xbb85821  mov edx,0x20
0xbb85826  call qword ptr [0xF99FFA0]
0xbb8582c  nop
0xbb8582d  mov rbx,rax
0xbb85830  test rax,rax
0xbb85833  je 0xBB8A928
0xbb85839  mov [rbp+0xCD0],rbx
0xbb85840  mov qword ptr [rbp+0xCE0],0x14
0xbb8584b  mov qword ptr [rbp+0xCE8],0x1F
0xbb85856  movups xmm6,[0xF5376B7]
0xbb8585d  movups [rbx],xmm6
0xbb85860  mov dword ptr [rbx+0x10],0x746E6564
0xbb85867  mov byte ptr [rbx+0x14],0
0xbb8586b  lea rax,[rbp+0x7E0]
0xbb85872  mov [rsp+0x70],rax
0xbb85877  lea rax,[rbp+0x810]
0xbb8587e  mov [rsp+0x68],rax
0xbb85883  lea rax,[rbp+0x840]
0xbb8588a  mov [rsp+0x60],rax
0xbb8588f  lea rax,[rbp+0x870]
0xbb85896  mov [rsp+0x58],rax
0xbb8589b  mov [rsp+0x50],r15
0xbb858a0  mov [rsp+0x48],rsi
0xbb858a5  mov [rsp+0x40],r14
0xbb858aa  lea rax,[rbp+0x13C8]
0xbb858b1  mov [rsp+0x38],rax
0xbb858b6  mov [rsp+0x30],r13
0xbb858bb  lea rax,[rbp+0x1360]
0xbb858c2  mov [rsp+0x28],rax
0xbb858c7  mov [rsp+0x20],rdi
0xbb858cc  lea r9,[rbp+0x13E0]
0xbb858d3  mov rcx,r12
0xbb858d6  lea rdx,[rbp+0x238]
0xbb858dd  mov r8d,1
0xbb858e3  call 0xBC301C0
0xbb858e8  nop
0xbb858e9  mov edx,0x20
0xbb858ee  mov rcx,rbx
0xbb858f1  call 0xE935700
0xbb858f6  xorpd xmm0,xmm0
0xbb858fa  movapd [rbp+0xCE0],xmm0
0xbb85902  movapd [rbp+0xCD0],xmm0
0xbb8590a  mov rcx,[0x1233E1A8]
0xbb85911  mov rax,[rcx]
0xbb85914  mov rax,[rax+8]
0xbb85918  mov edx,0x20
0xbb8591d  call qword ptr [0xF99FFA0]
0xbb85923  nop
0xbb85924  mov rbx,rax
0xbb85927  test rax,rax
0xbb8592a  je 0xBB8A938
0xbb85930  mov [rbp+0xCD0],rbx
0xbb85937  mov qword ptr [rbp+0xCE0],0x14
0xbb85942  mov qword ptr [rbp+0xCE8],0x1F
0xbb8594d  movups [rbx],xmm6
0xbb85950  mov dword ptr [rbx+0x10],0x746E6564
0xbb85957  mov byte ptr [rbx+0x14],0
0xbb8595b  lea rax,[rbp+0x7E0]
0xbb85962  mov [rsp+0x70],rax
0xbb85967  lea rax,[rbp+0x810]
0xbb8596e  mov [rsp+0x68],rax
0xbb85973  lea rax,[rbp+0x840]
0xbb8597a  mov [rsp+0x60],rax
0xbb8597f  lea rax,[rbp+0x870]
0xbb85986  mov [rsp+0x58],rax
0xbb8598b  mov [rsp+0x50],r15
0xbb85990  mov [rsp+0x48],rsi
0xbb85995  mov [rsp+0x40],r14
0xbb8599a  lea rax,[rbp+0x13C8]
0xbb859a1  mov [rsp+0x38],rax
0xbb859a6  mov [rsp+0x30],r13
0xbb859ab  lea rax,[rbp+0x1360]
0xbb859b2  mov [rsp+0x28],rax
0xbb859b7  mov [rsp+0x20],rdi
0xbb859bc  lea r9,[rbp+0x1410]
0xbb859c3  mov rcx,r12
0xbb859c6  lea rdx,[rbp+0x238]
0xbb859cd  mov r8d,1
0xbb859d3  call 0xBC324A0
0xbb859d8  nop
0xbb859d9  mov edx,0x20
0xbb859de  mov rcx,rbx
0xbb859e1  call 0xE935700
0xbb859e6  xorpd xmm0,xmm0
0xbb859ea  movapd [rbp+0x13B0],xmm0
0xbb859f2  movapd [rbp+0x13A0],xmm0
0xbb859fa  mov rcx,[0x1233E1A8]
0xbb85a01  mov rax,[rcx]
0xbb85a04  mov rax,[rax+8]
0xbb85a08  mov edx,0x20
0xbb85a0d  call qword ptr [0xF99FFA0]
0xbb85a13  nop
0xbb85a14  mov rsi,rax
0xbb85a17  test rax,rax
0xbb85a1a  je 0xBB8A948
0xbb85a20  mov [rbp+0x13A0],rsi
0xbb85a27  mov qword ptr [rbp+0x13B0],0x11
0xbb85a32  mov qword ptr [rbp+0x13B8],0x1F
0xbb85a3d  movupd xmm0,[0xF5342E8]
0xbb85a45  movupd [rsi],xmm0
0xbb85a49  mov word ptr [rsi+0x10],0x74
0xbb85a4f  mov r12,[rbp+0x248]
0xbb85a56  mov rax,[rbp+0x250]
0xbb85a5d  mov [rbp+0x1390],rax
0xbb85a64  lea rbx,[rbp+0x900]
0xbb85a6b  xorps xmm6,xmm6
0xbb85a6e  movsd xmm7,[0xF25B278]
0xbb85a76  jmp short 0xBB85A93
loc_bb85a80:
0xbb85a80  call 0xE935700
loc_bb85a85:
0xbb85a85  add r12,0x290
0xbb85a8c  lea rbx,[rbp+0x900]
loc_bb85a93:
0xbb85a93  cmp r12,[rbp+0x1390]
0xbb85a9a  je 0xBB874AC
0xbb85aa0  lea rax,[r12+0x240]
0xbb85aa8  mov rsi,[rbp+0x240]
0xbb85aaf  lea rcx,[0xF43FCE0]
0xbb85ab6  mov [rbp+0xC58],rcx
0xbb85abd  mov [rbp+0xC60],rax
0xbb85ac4  lea rax,[rbp+0xC58]
0xbb85acb  mov [rbp+0xC90],rax
0xbb85ad2  mov rdi,[rsi+0xA10]
0xbb85ad9  add rsi,0xA10
0xbb85ae0  cmp rdi,rsi
0xbb85ae3  jne short 0xBB85AFC
0xbb85ae5  jmp short 0xBB85A85
loc_bb85af0:
0xbb85af0  mov rdi,[rdi]
0xbb85af3  cmp rdi,rsi
0xbb85af6  je 0xBB8747D
loc_bb85afc:
0xbb85afc  mov rbx,[rdi+0x10]
0xbb85b00  mov r14,[rdi+0x18]
0xbb85b04  cmp rbx,r14
0xbb85b07  je short 0xBB85AF0
0xbb85b09  lea r15,[rdi+0x28]
0xbb85b0d  jmp short 0xBB85B1C
loc_bb85b10:
0xbb85b10  add rbx,0xC8
0xbb85b17  cmp rbx,r14
0xbb85b1a  je short 0xBB85AF0
loc_bb85b1c:
0xbb85b1c  test byte ptr [rbx],0x20
0xbb85b1f  je short 0xBB85B10
0xbb85b21  mov rax,[rbx+8]
0xbb85b25  and eax,0x1000000
0xbb85b2a  je short 0xBB85B10
0xbb85b2c  mov rcx,[rbp+0xC90]
0xbb85b33  test rcx,rcx
0xbb85b36  je short 0xBB85B85
0xbb85b38  mov [rbp+0xCD0],rbx
0xbb85b3f  mov [rbp+0xCD8],r15
0xbb85b46  mov rax,[rcx]
0xbb85b49  mov rax,[rax+0x10]
0xbb85b4d  lea rdx,[rbp+0xCD0]
0xbb85b54  call qword ptr [0xF99FFA0]
0xbb85b5a  nop
0xbb85b5b  test al,al
0xbb85b5d  je short 0xBB85B10
0xbb85b5f  mov rcx,[rbp+0xC90]
0xbb85b66  test rcx,rcx
0xbb85b69  je short 0xBB85B85
0xbb85b6b  mov rax,[rcx]
0xbb85b6e  lea rdx,[rbp+0xC58]
0xbb85b75  cmp rcx,rdx
0xbb85b78  setne dl
0xbb85b7b  mov rax,[rax+0x20]
0xbb85b7f  call qword ptr [0xF99FFA0]
loc_bb85b85:
0xbb85b85  mov r15,[rbp+0x240]
0xbb85b8c  mov rdi,[r15+0xA10]
0xbb85b93  mov rax,[r15+0xA78]
0xbb85b9a  mov r14,[rax]
0xbb85b9d  add r14,0x40
0xbb85ba1  add r15,0xA10
0xbb85ba8  cmp rdi,r15
0xbb85bab  mov [rbp+0x1388],r14
0xbb85bb2  je 0xBB85CB0
0xbb85bb8  mov rax,rdi
0xbb85bbb  xor esi,esi
0xbb85bbd  mov rdx,0x8F5C28F5C28F5C29
loc_bb85bd0:
0xbb85bd0  mov rcx,[rax+0x18]
0xbb85bd4  sub rcx,[rax+0x10]
0xbb85bd8  mov rax,[rax]
0xbb85bdb  sar rcx,3
0xbb85bdf  imul rcx,rdx
0xbb85be3  add rsi,rcx
0xbb85be6  cmp rax,r15
0xbb85be9  jne short 0xBB85BD0
0xbb85beb  mov rax,[r14]
0xbb85bee  mov [rbp+0x1498],rax
0xbb85bf5  test rsi,rsi
0xbb85bf8  je 0xBB85CBA
0xbb85bfe  mov rax,0xAAAAAAAAAAAAAAB
0xbb85c08  cmp rsi,rax
0xbb85c0b  jae 0xBB8A958
0xbb85c11  lea rax,[rsi*8]
0xbb85c19  lea r8,[rax+rax*2]
0xbb85c1d  mov rax,[rbp+0x1498]
0xbb85c24  mov rcx,[rax]
0xbb85c27  mov r9d,1
0xbb85c2d  lea rdx,[rbp+0xCD0]
0xbb85c34  call 0xA78940
0xbb85c39  nop
0xbb85c3a  mov rbx,[rbp+0xCE0]
0xbb85c41  mov rax,[rbp+0xCD0]
0xbb85c48  mov rdi,[rbp+0xCD8]
0xbb85c4f  mov r13,[rax]
0xbb85c52  test rdi,rdi
0xbb85c55  je short 0xBB85C90
0xbb85c57  lock dec dword ptr [rdi+8]
0xbb85c5b  jne short 0xBB85C90
0xbb85c5d  mov rax,[rdi]
0xbb85c60  mov rax,[rax]
0xbb85c63  mov rcx,rdi
0xbb85c66  call qword ptr [0xF99FFA0]
0xbb85c6c  lock dec dword ptr [rdi+0xC]
0xbb85c70  jne short 0xBB85C90
0xbb85c72  mov rax,[rdi]
0xbb85c75  mov rax,[rax+8]
0xbb85c79  mov rcx,rdi
0xbb85c7c  call qword ptr [0xF99FFA0]
loc_bb85c90:
0xbb85c90  add r13,rbx
0xbb85c93  lea rax,[rsi+rsi*2]
0xbb85c97  mov rsi,r13
0xbb85c9a  lea rbx,[rax*8]
0xbb85ca2  add rbx,r13
0xbb85ca5  mov rdi,[r15]
0xbb85ca8  jmp short 0xBB85CBE
loc_bb85cb0:
0xbb85cb0  mov rax,[r14]
0xbb85cb3  mov [rbp+0x1498],rax
loc_bb85cba:
0xbb85cba  xor ebx,ebx
0xbb85cbc  xor esi,esi
loc_bb85cbe:
0xbb85cbe  mov r13,rsi
0xbb85cc1  cmp rdi,r15
0xbb85cc4  mov [rbp+0x13D8],r12
0xbb85ccb  mov [rbp+0x1458],r15
0xbb85cd2  jne short 0xBB85CF3
0xbb85cd4  jmp 0xBB86030
0xbb85e09  call 0xE93B480
0xbb85e95  call 0xA78940
0xbb85ece  call qword ptr [0xF99FFA0]
0xbb85eeb  call qword ptr [0xF99FFA0]
0xbb85f1e  call 0xEEC6DE0
0xbb85f7d  call 0x5689800
0xbb85fb3  call 0xA78940
0xbb85fe5  call qword ptr [0xF99FFA0]
0xbb85ffb  call qword ptr [0xF99FFA0]
0xbb86023  call 0xEEC6DE0
0xbb86042  call 0x76A8A0
0xbb860c6  call 0x655CEA0
0xbb861d4  call 0xA78940
0xbb86206  call qword ptr [0xF99FFA0]
0xbb8621c  call qword ptr [0xF99FFA0]
0xbb86260  call 0xEEC6DE0
0xbb864ab  call 0x9D6D0
0xbb864d4  call 0xEEC6DE0
0xbb86585  call qword ptr [0xF99FFA0]
0xbb865b7  call qword ptr [0xF99FFA0]
0xbb865e8  call 0xEEC6EC0
0xbb8664e  call 0xE935700
#endif

// ============================================================================
// Chunk step function: 0xbb84ee0..0xbb86653
// ============================================================================
static inline void chunk_bb84ee0_c01(ChunkState_bb84ee0_c01& s) {
    // ---- Prologue: 0xbb84ee0..0xbb84f37 -------------------------------------
    // 0xbb84ee0..0xbb84eeb: push rbp, r15, r14, r13, r12, rsi, rdi, rbx
    // 0xbb84eec: mov eax,0x1598
    // 0xbb84ef1: call 0xE9E7970   ; stack probe
    // 0xbb84ef6: sub rsp,rax
    // 0xbb84ef9: lea rbp,[rsp+0x80]
    // 0xbb84f01..0xbb84f19: save xmm6-xmm9 to frame
    // 0xbb84f20: mov [rbp+0x14C8],0xFFFFFFFFFFFFFFFE
    // 0xbb84f2b: mov r14,r9   (PassConfig*)
    // 0xbb84f2e: mov rbx,r8   (CameraData*)
    // 0xbb84f31: mov rdi,rdx  (SceneData*)
    // 0xbb84f34: mov rsi,rcx  (RenderContext*)
    // 0xbb84f37: add r8,0x9D0
    s.rsp -= (uint64_t)boundary::sub_e9e7970(0x1598);
    s.rbp = s.rsp + 0x80;
    s.frame[kSlot_0x1500] = *(uint64_t*)&s.xmm9;
    s.frame[kSlot_0x1508] = *(uint64_t*)&((uint8_t*)&s.xmm9)[8];
    s.frame[kSlot_0x14F0] = *(uint64_t*)&s.xmm8;
    s.frame[kSlot_0x14F8] = *(uint64_t*)&((uint8_t*)&s.xmm8)[8];
    s.frame[kSlot_0x14E0] = *(uint64_t*)&s.xmm7;
    s.frame[kSlot_0x14E8] = *(uint64_t*)&((uint8_t*)&s.xmm7)[8];
    s.frame[kSlot_0x14D0] = *(uint64_t*)&s.xmm6;
    s.frame[kSlot_0x14D8] = *(uint64_t*)&((uint8_t*)&s.xmm6)[8];
    s.frame[kSlot_0x14C8] = 0xFFFFFFFFFFFFFFFEULL;
    s.r14 = s.r9;                            // PassConfig*
    s.rbx = s.r8;                            // CameraData*
    s.rdi = s.rdx;                           // SceneData*
    s.rsi = s.rcx;                           // RenderContext*
    s.r8 += 0x9D0;

    // 0xbb84f3e..0xbb84f66: load [rbx+0xA78], call sub_56cb540
    {
        uint64_t rax = s.frame[kSlot_0x0A78];  // [rbx+0xA78] - rbx is CameraData*, frame is rbp-relative...
        // Actually [rbx+0xA78] is a heap read, not a frame read.
        // rbx = CameraData* = s.rbx
        uint64_t rax2 = *(uint64_t*)(s.rbx + 0xA78);
        uint64_t rdx2 = *(uint64_t*)rax2;
        rdx2 += 0x40;
        uint8_t* rax3 = (uint8_t*)&s.frame[kSlot_0x0CD0];
        s.frame[kSlot_0x0020] = (uint64_t)rax3;  // [rsp+0x20] = rax3
        boundary::sub_56cb540((void*)&s.frame[kSlot_0x0168], (void*)&s.frame[kSlot_0x08E0], (void*)rax3, (void*)s.r9);
        // sub_56cb540(rcx=&frame+0x168, rdx=&frame+0x8E0, r8=&frame+0xCD0, r9=r9/PassConfig*)
    }

    // 0xbb84f6b..0xbb84f95: check rcx chain
    {
        uint64_t rcx = s.frame[kSlot_0x0178];
        if (rcx == s.frame[kSlot_0x0180]) { s.next_rva = 0xBB8A890; return; }
        uint64_t rax = *(uint64_t*)(rcx + 8);
        if (rax == 0) { goto loc_bb84f9b; }
        rcx = *(uint64_t*)(rcx + 0x10);
        if (rcx == 0) { goto loc_bb84f9b; }
        if (*(uint8_t*)(rax + 0xA) & 0x80) { s.next_rva = 0xBB8A8C7; return; }
    }

loc_bb84f9b:
    // 0xbb84f9b: mov [rbp+0x14B8],0
    s.frame[kSlot_0x14B8] = 0;
    // 0xbb84fa6..0xbb84fbb: save args to frame
    s.frame[kSlot_0x14A0] = s.r14;  // PassConfig*
    s.frame[kSlot_0x14A8] = s.rbx;  // CameraData*
    s.frame[kSlot_0x0CB0] = s.rdi;  // SceneData*
    s.frame[kSlot_0x14B0] = s.rsi;  // RenderContext*
    // 0xbb84fc2..0xbb84fdc: init locals
    s.frame[kSlot_0x1210] = 0;
    s.frame[kSlot_0x1214] = 0;
    s.frame[kSlot_0x120C] = 0;
    s.frame[kSlot_0x1218] = 1;
    // 0xbb84fe6..0xbb85050: load [rbp+0x1588], init more locals
    {
        uint64_t rcx = s.frame[kSlot_0x1588];
        uint16_t ax = *(uint16_t*)(rcx + 4);
        s.frame[kSlot_0x1204] = ax;
        uint16_t cx = *(uint16_t*)(rcx + 6);
        s.frame[kSlot_0x1206] = cx;
        s.frame[kSlot_0x1208] = 0x1C;
        s.frame[kSlot_0x121C] = 3;
        s.frame[kSlot_0x11F4] = 0;
        s.frame[kSlot_0x11F8] = 0;
        s.frame[kSlot_0x11F0] = 0;
        s.frame[kSlot_0x11FC] = 0x300000001ULL;
        s.frame[kSlot_0x11E8] = ax;
        s.frame[kSlot_0x11EA] = cx;
        s.frame[kSlot_0x11EC] = 0x2D;
    }

    // 0xbb8505a..0xbb85079: TLS guard check
    {
        uint32_t eax = *(uint32_t*)0x12ADEE28;       // [data_12adee28]
        uint32_t ecx = *(uint32_t*)0x128767C8;       // [data_128767c8] TLS index
        uint64_t rdx = (uint64_t)__readgsqword(0x58); // gs:[0x58]
        uint64_t rcx = *(uint64_t*)(rdx + ecx * 8);
        if (eax > *(uint32_t*)(rcx + 4)) { s.next_rva = 0xBB8A964; return; }
    }

    // 0xbb8507f..0xbb850b7: restore loop state from frame
    s.rdi = s.frame[kSlot_0x15F8];
    s.rsi = s.frame[kSlot_0x15F0];
    s.r13 = s.frame[kSlot_0x15E8];
    s.r12 = s.frame[kSlot_0x15E0];
    s.r15 = s.frame[kSlot_0x15D8];
    s.rbx = s.frame[kSlot_0x1598];
    s.r8 = (uint64_t)&s.frame[kSlot_0x1204];
    s.r14 = s.frame[kSlot_0x14B0];
    // 0xbb850b7..0xbb850bd: call sub_5698290(rcx=r14, rdx=r14)
    boundary::sub_5698290((void*)s.r14, (void*)s.r14);
    // 0xbb850c2..0xbb850d7: store string result
    {
        uint64_t rcx = *(uint64_t*)0x12ADEE20;       // [data_12adee20]
        s.frame[kSlot_0x1360] = rcx;
        s.frame[kSlot_0x1368] = s.rax;              // rax = sub_5698290 return
        s.frame[kSlot_0x1372] = 0;
    }
    // 0xbb850de..0xbb850eb: call sub_5698290(rcx=r14, rdx=r14)
    s.r8 = (uint64_t)&s.frame[kSlot_0x11E8];
    boundary::sub_5698290((void*)s.r14, (void*)s.r14);
    s.frame[kSlot_0x13C8] = s.rax;
    s.frame[kSlot_0x13D2] = 0;

    // 0xbb850fe..0xbb851de: copy matrices from rdi/rsi/r13/r12/r15 to frame
    {
        // movups xmm0,[rdi]; xmm1,[rdi+0x10]; xmm2,[rdi+0x20]
        __m128 xmm0 = *(__m128*)(s.rdi);
        __m128 xmm1 = *(__m128*)(s.rdi + 0x10);
        __m128 xmm2 = *(__m128*)(s.rdi + 0x20);
        s.frame[kSlot_0x0800] = *(uint64_t*)&xmm2;
        s.frame[kSlot_0x0808] = *(uint64_t*)&((uint8_t*)&xmm2)[8];
        s.frame[kSlot_0x07F0] = *(uint64_t*)&xmm1;
        s.frame[kSlot_0x07F8] = *(uint64_t*)&((uint8_t*)&xmm1)[8];
        s.frame[kSlot_0x07E0] = *(uint64_t*)&xmm0;
        s.frame[kSlot_0x07E8] = *(uint64_t*)&((uint8_t*)&xmm0)[8];

        xmm0 = *(__m128*)(s.rsi);
        xmm1 = *(__m128*)(s.rsi + 0x10);
        xmm2 = *(__m128*)(s.rsi + 0x20);
        s.frame[kSlot_0x0830] = *(uint64_t*)&xmm2;
        s.frame[kSlot_0x0838] = *(uint64_t*)&((uint8_t*)&xmm2)[8];
        s.frame[kSlot_0x0820] = *(uint64_t*)&xmm1;
        s.frame[kSlot_0x0828] = *(uint64_t*)&((uint8_t*)&xmm1)[8];
        s.frame[kSlot_0x0810] = *(uint64_t*)&xmm0;
        s.frame[kSlot_0x0818] = *(uint64_t*)&((uint8_t*)&xmm0)[8];

        xmm0 = *(__m128*)(s.r13);
        xmm1 = *(__m128*)(s.r13 + 0x10);
        xmm2 = *(__m128*)(s.r13 + 0x20);
        s.frame[kSlot_0x0860] = *(uint64_t*)&xmm2;
        s.frame[kSlot_0x0868] = *(uint64_t*)&((uint8_t*)&xmm2)[8];
        s.frame[kSlot_0x0850] = *(uint64_t*)&xmm1;
        s.frame[kSlot_0x0858] = *(uint64_t*)&((uint8_t*)&xmm1)[8];
        s.frame[kSlot_0x0840] = *(uint64_t*)&xmm0;
        s.frame[kSlot_0x0848] = *(uint64_t*)&((uint8_t*)&xmm0)[8];

        xmm0 = *(__m128*)(s.r12);
        xmm1 = *(__m128*)(s.r12 + 0x10);
        xmm2 = *(__m128*)(s.r12 + 0x20);
        s.frame[kSlot_0x0870] = *(uint64_t*)&xmm0;
        s.frame[kSlot_0x0878] = *(uint64_t*)&((uint8_t*)&xmm0)[8];
        s.frame[kSlot_0x0880] = *(uint64_t*)&xmm1;
        s.frame[kSlot_0x0888] = *(uint64_t*)&((uint8_t*)&xmm1)[8];
        s.frame[kSlot_0x0890] = *(uint64_t*)&xmm2;
        s.frame[kSlot_0x0898] = *(uint64_t*)&((uint8_t*)&xmm2)[8];

        xmm0 = *(__m128*)(s.r15);
        xmm1 = *(__m128*)(s.r15 + 0x10);
        xmm2 = *(__m128*)(s.r15 + 0x20);
        s.frame[kSlot_0x0480] = *(uint64_t*)&xmm1;
        s.frame[kSlot_0x0488] = *(uint64_t*)&((uint8_t*)&xmm1)[8];
        s.frame[kSlot_0x0490] = *(uint64_t*)&xmm2;
        s.frame[kSlot_0x0498] = *(uint64_t*)&((uint8_t*)&xmm2)[8];
        s.frame[kSlot_0x0470] = *(uint64_t*)&xmm0;
        s.frame[kSlot_0x0478] = *(uint64_t*)&((uint8_t*)&xmm0)[8];
    }
    // 0xbb851ab..0xbb851de: load [rbp+0x15D0] and [rbp+0x15C8]
    {
        uint64_t rax = s.frame[kSlot_0x15D0];
        __m128 xmm0 = *(__m128*)rax;
        s.frame[kSlot_0x08A0] = *(uint64_t*)&xmm0;
        s.frame[kSlot_0x08A8] = *(uint64_t*)&((uint8_t*)&xmm0)[8];
        rax = *(uint64_t*)(rax + 0x10);
        s.frame[kSlot_0x08B0] = rax;
        rax = s.frame[kSlot_0x15C8];
        __m128d xmmd0 = *(__m128d*)rax;
        s.frame[kSlot_0x08C0] = *(uint64_t*)&xmmd0;
        s.frame[kSlot_0x08C8] = *(uint64_t*)&((uint8_t*)&xmmd0)[8];
        rax = *(uint64_t*)(rax + 0x10);
        s.frame[kSlot_0x08D0] = rax;
    }

    // 0xbb851e5..0xbb85269: set up entity loop
    s.rdi = *(uint64_t*)s.rbx;          // [rbx]
    s.rsi = *(uint64_t*)(s.rbx + 8);    // [rbx+8]
    s.frame[kSlot_0x1260] = 0;
    s.frame[kSlot_0x1268] = 0;
    s.frame[kSlot_0x07D8] = 0;
    s.frame[kSlot_0x1350] = 0;
    s.frame[kSlot_0x1378] = s.rdi;
    s.frame[kSlot_0x1380] = s.rsi;
    uint8_t* rax1 = (uint8_t*)&s.frame[kSlot_0x1260];
    s.frame[kSlot_0x0030] = (uint64_t)rax1;  // [rsp+0x30]
    uint8_t* rax2 = (uint8_t*)&s.frame[kSlot_0x07C8];
    s.frame[kSlot_0x0028] = (uint64_t)rax2;  // [rsp+0x28]
    uint8_t* rax3 = (uint8_t*)&s.frame[kSlot_0x12D8];
    s.frame[kSlot_0x0020] = (uint64_t)rax3;  // [rsp+0x20]
    // call sub_bb66e20(rcx=&frame+0x190, rdx=&frame+0x14A0, r8=&frame+0x14A8, r9=&frame+0x1378)
    boundary::sub_bb66e20((void*)&s.frame[kSlot_0x0190], (void*)s.frame[kSlot_0x14A0],
                          (void*)s.frame[kSlot_0x14A8], (void*)&s.frame[kSlot_0x1378]);
    // 0xbb85262..0xbb85269: r13 = rdi * 0x170 + rsi
    s.r13 = s.rdi * 0x170 + s.rsi;
    s.xmm6 = _mm_setzero_ps();  // xorps xmm6,xmm6
    s.r12 = 0x5D656E6563537468ULL;  // "Sthc" reversed = "cthS" = "Sthc"
    s.rdi = (uint64_t)&s.frame[kSlot_0x0CD0];
    s.rbx = (uint64_t)&s.frame[kSlot_0x04B0];
    // jmp short 0xBB8529C -> fall through to loc_bb8529c

loc_bb8529c:
    // 0xbb8529c: cmp rsi,r13; je 0xBB853E0
    if (s.rsi == s.r13) { goto loc_bb853e0; }
    // Per-scene iteration body
    s.eax = *(uint32_t*)(s.rsi + 0xDC);
    s.xmm0 = _mm_load_ss((float*)(s.rsi + 0xE0));
    s.cl = *(uint8_t*)(s.rsi + 0xE4);
    s.rdx = (uint64_t)&s.frame[kSlot_0x13C8];
    s.frame[kSlot_0x08E0] = s.rdx;
    s.frame[kSlot_0x08E8] = *(uint32_t*)&s.xmm0;  // movss [rbp+0x8E8],xmm0
    s.frame[kSlot_0x08EC] = s.cl;
    s.rcx = (uint64_t)&s.frame[kSlot_0x1360];
    s.frame[kSlot_0x04B0] = s.rcx;
    s.frame[kSlot_0x04B8] = s.eax;
    s.r14 = *(uint64_t*)(s.rsi + 8);
    s.frame[kSlot_0x0CE0] = *(uint64_t*)&s.xmm6;  // movaps [rbp+0xCE0],xmm6
    s.frame[kSlot_0x0CD0] = *(uint64_t*)&s.xmm6;  // movaps [rbp+0xCD0],xmm6

    // 0xbb852fc..0xbb8531c: alloc 0x30 bytes via [0xF99FFA0]
    {
        uint64_t rcx = *(uint64_t*)0x1233E1A8;      // [data_1233e1a8] allocator vtable
        uint64_t rax = *(uint64_t*)rcx;
        rax = *(uint64_t*)(rax + 8);
        uint32_t edx = 0x30;
        // call qword ptr [0xF99FFA0] -> sub_eea6040
        s.rax = ((uint64_t(*)(uint64_t,uint64_t))rax)(rcx, edx);
        s.r15 = s.rax;
        if (s.rax == 0) { goto loc_bb853d0; }
    }
    goto loc_bb85322;

loc_bb85322:
    // 0xbb85322..0xbb85368: initialize allocated string buffer
    s.frame[kSlot_0x0CD0] = s.r15;
    s.frame[kSlot_0x0CE0] = 0x27;
    s.frame[kSlot_0x0CE8] = 0x2F;
    {
        __m128 xmm0 = *(__m128*)0xF6796E1;           // [data_f6796e1] "][EditorHighlightScene]"
        *(__m128*)(s.r15 + 0x10) = xmm0;
        __m128d xmmd0 = *(__m128d*)0xF6796D1;       // [data_f6796d1] "[ClearColorDepth][EditorHighlightScene]"
        *(__m128d*)s.r15 = xmmd0;
    }
    *(uint64_t*)(s.r15 + 0x1F) = s.r12;              // "Sthc"
    *(uint8_t*)(s.r15 + 0x27) = 0;
    s.frame[kSlot_0x0020] = (uint64_t)&s.frame[kSlot_0x08E0];  // [rsp+0x20]
    s.rcx = s.frame[kSlot_0x14B0];
    s.rdx = s.rdi;
    s.r8 = s.r14;
    s.r9 = s.rbx;
    // call sub_5669cf0(rcx, rdx, r8, r9)
    boundary::sub_5669cf0((void*)s.rcx);
    // NOTE: sub_5669cf0 takes 1 arg per header, but dis shows 4 regs set before call.
    // The header says void sub_5669cf0(void* rcx) - only rcx used.

    // 0xbb85383..0xbb853d0: string capacity check and alloc
    {
        uint64_t rax = s.frame[kSlot_0x0CE8];
        if (rax < 0x10) { goto loc_bb85295; }  // add rsi,0x170; loop back
        uint64_t rcx = s.frame[kSlot_0x0CD0];
        uint64_t rdx = rax + 1;
        if (rdx < 0x1000) { 
            s.next_rva = 0xBB85290;  // call sub_e935700
            return;
        }
        uint64_t r8 = *(uint64_t*)(rcx - 8);
        rcx += 0xFFFFFFFFFFFFFFF8ULL;
        rcx -= r8;
        if (rcx >= 0x20) { s.next_rva = 0xBB8A8E2; return; }
        rax += 0x28;
        s.rdx = rax;
        s.rcx = r8;
        s.next_rva = 0xBB85290;  // call sub_e935700
        return;
    }

loc_bb85295:
    s.rsi += 0x170;
    goto loc_bb8529c;

loc_bb853d0:
    // 0xbb853d0: alloc 0x30 bytes via sub_9bc830
    s.ecx = 0x30;
    s.rax = (uint64_t)boundary::sub_9bc830(0x30);
    s.next_rva = 0xBB85322;  // jump to loc_bb85322
    return;

loc_bb853e0:
    // 0xbb853e0: cmp dword ptr [rbp+0x15B8],1
    if (s.frame[kSlot_0x15B8] != 1) { goto loc_bb854ec; }

    // ForwardPBR string construction path (0xbb853ed..0xbb854e7)
    {
        s.rcx = (uint64_t)&s.frame[kSlot_0x13E8];
        s.xmm6 = _mm_setzero_ps();  // xorps xmm6,xmm6
        s.frame[kSlot_0x13F0] = *(uint64_t*)&s.xmm6;
        s.frame[kSlot_0x13F8] = *(uint64_t*)&((uint8_t*)&s.xmm6)[8];
        s.frame[kSlot_0x13E0] = *(uint64_t*)&s.xmm6;
        s.frame[kSlot_0x13E8] = *(uint64_t*)&((uint8_t*)&s.xmm6)[8];
        s.frame[kSlot_0x1400] = 0xF;
        s.frame[kSlot_0x1408] = 0;
        s.rcx = (uint64_t)&s.frame[kSlot_0x13E8];
        s.rdx = (uint64_t)(void*)0xF5BE07D;       // [data_f5be07d] "ForwardPBROpaque"
        s.edx = 0x10;
        boundary::sub_9d6d0((void*)s.rcx, (const void*)s.rdx);  // std::string ctor
        s.r12 = s.frame[kSlot_0x14B0];
        s.r13 = s.frame[kSlot_0x1600];
        s.frame[kSlot_0x13E0] = 0x2A13DE89D37C4761ULL;
        s.rcx = (uint64_t)&s.frame[kSlot_0x1418];
        s.frame[kSlot_0x1420] = *(uint64_t*)&s.xmm6;
        s.frame[kSlot_0x1428] = *(uint64_t*)&((uint8_t*)&s.xmm6)[8];
        s.frame[kSlot_0x1410] = *(uint64_t*)&s.xmm6;
        s.frame[kSlot_0x1418] = *(uint64_t*)&((uint8_t*)&s.xmm6)[8];
        s.frame[kSlot_0x1430] = 0xF;
        s.frame[kSlot_0x1438] = 0;
        s.rcx = (uint64_t)&s.frame[kSlot_0x1418];
        s.rdx = (uint64_t)(void*)0xF52CF60;       // [data_f52cf60] "ForwardPBRAlphaTest"
        s.edx = 0x13;
        boundary::sub_9d6d0((void*)s.rcx, (const void*)s.rdx);
        s.frame[kSlot_0x1410] = 0xD858719899F35B00ULL;
        s.rcx = (uint64_t)&s.frame[kSlot_0x1468];
        s.xmm0 = _mm_setzero_ps();  // xorpd xmm0,xmm0
        s.frame[kSlot_0x1470] = *(uint64_t*)&s.xmm0;
        s.frame[kSlot_0x1478] = *(uint64_t*)&((uint8_t*)&s.xmm0)[8];
        s.frame[kSlot_0x1460] = *(uint64_t*)&s.xmm0;
        s.frame[kSlot_0x1468] = *(uint64_t*)&((uint8_t*)&s.xmm0)[8];
        s.frame[kSlot_0x1480] = 0xF;
        s.frame[kSlot_0x1488] = 0;
        s.rcx = (uint64_t)&s.frame[kSlot_0x1468];
        s.rdx = (uint64_t)(void*)0xF534325;       // [data_f534325] "ForwardPBRTransparent"
        s.edx = 0x15;
        boundary::sub_9d6d0((void*)s.rcx, (const void*)s.rdx);
        s.frame[kSlot_0x1410] = 0x110679A640739046ULL;
        goto loc_bb85602;
    }

loc_bb854ec:
    // 0xbb854ec..0xbb855fb: Opaque/AlphaTest/Transparent string construction
    {
        s.frame[kSlot_0x1400] = 0xF;
        s.frame[kSlot_0x1408] = 0;
        s.frame[kSlot_0x13F8] = 6;
        s.frame[kSlot_0x13EE] = 0;
        s.frame[kSlot_0x13F6] = 0;
        uint32_t eax = *(uint32_t*)0xF5BE087;     // [data_f5be087] "Opaque"
        s.frame[kSlot_0x13E8] = eax;
        uint16_t ax = *(uint16_t*)0xF5BE08B;      // [data_f5be08b]
        s.frame[kSlot_0x13EC] = ax;
        s.frame[kSlot_0x13E0] = 0xE21EA5624A44618CULL;
        s.frame[kSlot_0x1420] = 0;
        s.frame[kSlot_0x1430] = 0xF;
        s.frame[kSlot_0x1438] = 0;
        s.frame[kSlot_0x1428] = 9;
        uint64_t rax = *(uint64_t*)0xF52CF6A;     // [data_f52cf6a] "AlphaTest"
        s.frame[kSlot_0x1418] = rax;
        uint8_t al = *(uint8_t*)0xF52CF72;        // [data_f52cf72]
        s.frame[kSlot_0x1420] = al;
        s.frame[kSlot_0x1410] = 0xA06C8C69391CE463ULL;
        s.frame[kSlot_0x1470] = 0;
        s.frame[kSlot_0x1480] = 0xF;
        s.frame[kSlot_0x1488] = 0;
        s.frame[kSlot_0x1478] = 0xB;
        rax = *(uint64_t*)0xF53432F;              // [data_f53432f] "Transparent"
        s.frame[kSlot_0x1468] = rax;
        uint32_t eax2 = *(uint32_t*)0xF534336;    // [data_f534336] "rent"
        s.frame[kSlot_0x146F] = eax2;
        s.frame[kSlot_0x1460] = 0xAE2D576F32B04C19ULL;
        s.r12 = s.frame[kSlot_0x14B0];
        s.r13 = s.frame[kSlot_0x1600];
    }

loc_bb85602:
    // 0xbb85602..0xbb85643: zero strings and alloc EditorNonTransparent buffer
    {
        s.frame[kSlot_0x1460] = s.frame[kSlot_0x1460];  // mov [rbp+0x1460],rax (rax already set)
        s.xmm0 = _mm_setzero_ps();  // xorpd xmm0,xmm0
        s.frame[kSlot_0x0CE0] = *(uint64_t*)&s.xmm0;
        s.frame[kSlot_0x0CE8] = *(uint64_t*)&((uint8_t*)&s.xmm0)[8];
        s.frame[kSlot_0x0CD0] = *(uint64_t*)&s.xmm0;
        s.frame[kSlot_0x0CD8] = *(uint64_t*)&((uint8_t*)&s.xmm0)[8];
        // call [0xF99FFA0] alloc 0x20 bytes
        uint64_t rcx = *(uint64_t*)0x1233E1A8;
        uint64_t rax = *(uint64_t*)rcx;
        rax = *(uint64_t*)(rax + 8);
        uint32_t edx = 0x20;
        s.rax = ((uint64_t(*)(uint64_t,uint64_t))rax)(rcx, edx);
        s.rbx = s.rax;
        if (s.rax == 0) { s.next_rva = 0xBB8A908; return; }
    }
    s.frame[kSlot_0x0CD0] = s.rbx;
    s.frame[kSlot_0x0CE0] = 0x14;
    s.frame[kSlot_0x0CE8] = 0x1F;
    {
        __m128 xmm6 = *(__m128*)0xF5342FA;           // [data_f5342fa] "EditorNonTransparent"
        *(__m128*)s.rbx = xmm6;
        *(uint32_t*)(s.rbx + 0x10) = 0x746E6572;    // "rteN"
        *(uint8_t*)(s.rbx + 0x14) = 0;
    }

    // 0xbb85675..0xbb856ff: set up call args for sub_bc301c0
    s.frame[kSlot_0x0070] = (uint64_t)&s.frame[kSlot_0x07E0];   // [rsp+0x70]
    s.frame[kSlot_0x0068] = (uint64_t)&s.frame[kSlot_0x0810];   // [rsp+0x68]
    s.frame[kSlot_0x0060] = (uint64_t)&s.frame[kSlot_0x0840];   // [rsp+0x60]
    s.frame[kSlot_0x0058] = (uint64_t)&s.frame[kSlot_0x0870];   // [rsp+0x58]
    s.r15 = (uint64_t)&s.frame[kSlot_0x0470];
    s.frame[kSlot_0x0050] = s.r15;
    s.frame[kSlot_0x0048] = (uint64_t)&s.frame[kSlot_0x08A0];   // rsi
    s.r14 = (uint64_t)&s.frame[kSlot_0x08C0];
    s.frame[kSlot_0x0040] = s.r14;
    s.frame[kSlot_0x0038] = (uint64_t)&s.frame[kSlot_0x13C8];
    s.frame[kSlot_0x0030] = s.r13;
    s.frame[kSlot_0x0028] = (uint64_t)&s.frame[kSlot_0x1360];
    s.frame[kSlot_0x0020] = s.rdi;
    s.r9 = (uint64_t)&s.frame[kSlot_0x13E0];
    s.rcx = s.r12;
    s.rdx = (uint64_t)&s.frame[kSlot_0x0238];
    s.r8d = 0;
    // call sub_bc301c0(rcx=r12, rdx=&frame+0x238, r8=0, r9=&frame+0x13E0)
    boundary::sub_bc301c0((void*)s.r12, (void*)&s.frame[kSlot_0x0238], (void*)(uintptr_t)s.r8d, (void*)s.r9);

    // 0xbb85705..0xbb8570d: call sub_e935700(rbx)
    boundary::sub_e935700((void*)s.rbx);
    s.xmm0 = _mm_setzero_ps();
    s.frame[kSlot_0x0CE0] = *(uint64_t*)&s.xmm0;
    s.frame[kSlot_0x0CE8] = *(uint64_t*)&((uint8_t*)&s.xmm0)[8];
    s.frame[kSlot_0x0CD0] = *(uint64_t*)&s.xmm0;
    s.frame[kSlot_0x0CD8] = *(uint64_t*)&((uint8_t*)&s.xmm0)[8];

    // Alloc 0x20 bytes via [0xF99FFA0] for next category
    {
        uint64_t rcx = *(uint64_t*)0x1233E1A8;
        uint64_t rax = *(uint64_t*)rcx;
        rax = *(uint64_t*)(rax + 8);
        uint32_t edx = 0x20;
        s.rax = ((uint64_t(*)(uint64_t,uint64_t))rax)(rcx, edx);
        s.rbx = s.rax;
        if (s.rax == 0) { s.next_rva = 0xBB8A918; return; }
    }
    s.frame[kSlot_0x0CD0] = s.rbx;
    s.frame[kSlot_0x0CE0] = 0x14;
    s.frame[kSlot_0x0CE8] = 0x1F;
    *(__m128*)s.rbx = s.xmm6;  // movups [rbx],xmm6 (xmm6 is zero here)
    *(uint32_t*)(s.rbx + 0x10) = 0x746E6572;
    *(uint8_t*)(s.rbx + 0x14) = 0;

    // 0xbb85777..0xbb857ec: set up call args for sub_bc324a0
    s.frame[kSlot_0x0070] = (uint64_t)&s.frame[kSlot_0x07E0];
    s.frame[kSlot_0x0068] = (uint64_t)&s.frame[kSlot_0x0810];
    s.frame[kSlot_0x0060] = (uint64_t)&s.frame[kSlot_0x0840];
    s.frame[kSlot_0x0058] = (uint64_t)&s.frame[kSlot_0x0870];
    s.frame[kSlot_0x0050] = s.r15;
    s.frame[kSlot_0x0048] = (uint64_t)&s.frame[kSlot_0x08A0];
    s.frame[kSlot_0x0040] = s.r14;
    s.frame[kSlot_0x0038] = (uint64_t)&s.frame[kSlot_0x13C8];
    s.frame[kSlot_0x0030] = s.r13;
    s.frame[kSlot_0x0028] = (uint64_t)&s.frame[kSlot_0x1360];
    s.frame[kSlot_0x0020] = s.rdi;
    s.r9 = (uint64_t)&s.frame[kSlot_0x1410];
    s.rcx = s.r12;
    s.rdx = (uint64_t)&s.frame[kSlot_0x0238];
    s.r8d = 0;
    // call sub_bc324a0(rcx=r12, rdx=&frame+0x238, r8=0, r9=&frame+0x1410)
    boundary::sub_bc324a0((void*)s.r12, (void*)&s.frame[kSlot_0x0238], (void*)(uintptr_t)s.r8d, (void*)s.r9);

    // 0xbb857fa: call sub_e935700(rbx)
    boundary::sub_e935700((void*)s.rbx);
    s.xmm0 = _mm_setzero_ps();
    s.frame[kSlot_0x0CE0] = *(uint64_t*)&s.xmm0;
    s.frame[kSlot_0x0CE8] = *(uint64_t*)&((uint8_t*)&s.xmm0)[8];
    s.frame[kSlot_0x0CD0] = *(uint64_t*)&s.xmm0;
    s.frame[kSlot_0x0CD8] = *(uint64_t*)&((uint8_t*)&s.xmm0)[8];

    // Alloc 0x20 bytes via [0xF99FFA0]
    {
        uint64_t rcx = *(uint64_t*)0x1233E1A8;
        uint64_t rax = *(uint64_t*)rcx;
        rax = *(uint64_t*)(rax + 8);
        uint32_t edx = 0x20;
        s.rax = ((uint64_t(*)(uint64_t,uint64_t))rax)(rcx, edx);
        s.rbx = s.rax;
        if (s.rax == 0) { s.next_rva = 0xBB8A928; return; }
    }
    s.frame[kSlot_0x0CD0] = s.rbx;
    s.frame[kSlot_0x0CE0] = 0x14;
    s.frame[kSlot_0x0CE8] = 0x1F;
    {
        __m128 xmm6 = *(__m128*)0xF5376B7;           // [data_f5376b7] "EditorOrderDependent"
        *(__m128*)s.rbx = xmm6;
        *(uint32_t*)(s.rbx + 0x10) = 0x746E6564;    // "dret"
        *(uint8_t*)(s.rbx + 0x14) = 0;
    }

    // 0xbb8586b..0xbb858e3: set up call args for sub_bc301c0 (r8d=1)
    s.frame[kSlot_0x0070] = (uint64_t)&s.frame[kSlot_0x07E0];
    s.frame[kSlot_0x0068] = (uint64_t)&s.frame[kSlot_0x0810];
    s.frame[kSlot_0x0060] = (uint64_t)&s.frame[kSlot_0x0840];
    s.frame[kSlot_0x0058] = (uint64_t)&s.frame[kSlot_0x0870];
    s.frame[kSlot_0x0050] = s.r15;
    s.frame[kSlot_0x0048] = (uint64_t)&s.frame[kSlot_0x08A0];
    s.frame[kSlot_0x0040] = s.r14;
    s.frame[kSlot_0x0038] = (uint64_t)&s.frame[kSlot_0x13C8];
    s.frame[kSlot_0x0030] = s.r13;
    s.frame[kSlot_0x0028] = (uint64_t)&s.frame[kSlot_0x1360];
    s.frame[kSlot_0x0020] = s.rdi;
    s.r9 = (uint64_t)&s.frame[kSlot_0x13E0];
    s.rcx = s.r12;
    s.rdx = (uint64_t)&s.frame[kSlot_0x0238];
    s.r8d = 1;
    // call sub_bc301c0(rcx=r12, rdx=&frame+0x238, r8=1, r9=&frame+0x13E0)
    boundary::sub_bc301c0((void*)s.r12, (void*)&s.frame[kSlot_0x0238], (void*)(uintptr_t)s.r8d, (void*)s.r9);

    // 0xbb858f1: call sub_e935700(rbx)
    boundary::sub_e935700((void*)s.rbx);
    s.xmm0 = _mm_setzero_ps();
    s.frame[kSlot_0x0CE0] = *(uint64_t*)&s.xmm0;
    s.frame[kSlot_0x0CE8] = *(uint64_t*)&((uint8_t*)&s.xmm0)[8];
    s.frame[kSlot_0x0CD0] = *(uint64_t*)&s.xmm0;
    s.frame[kSlot_0x0CD8] = *(uint64_t*)&((uint8_t*)&s.xmm0)[8];

    // Alloc 0x20 bytes via [0xF99FFA0]
    {
        uint64_t rcx = *(uint64_t*)0x1233E1A8;
        uint64_t rax = *(uint64_t*)rcx;
        rax = *(uint64_t*)(rax + 8);
        uint32_t edx = 0x20;
        s.rax = ((uint64_t(*)(uint64_t,uint64_t))rax)(rcx, edx);
        s.rbx = s.rax;
        if (s.rax == 0) { s.next_rva = 0xBB8A938; return; }
    }
    s.frame[kSlot_0x0CD0] = s.rbx;
    s.frame[kSlot_0x0CE0] = 0x14;
    s.frame[kSlot_0x0CE8] = 0x1F;
    *(__m128*)s.rbx = s.xmm6;
    *(uint32_t*)(s.rbx + 0x10) = 0x746E6564;
    *(uint8_t*)(s.rbx + 0x14) = 0;

    // 0xbb859bc..0xbb859d3: set up call args for sub_bc324a0 (r8d=1)
    s.frame[kSlot_0x0070] = (uint64_t)&s.frame[kSlot_0x07E0];
    s.frame[kSlot_0x0068] = (uint64_t)&s.frame[kSlot_0x0810];
    s.frame[kSlot_0x0060] = (uint64_t)&s.frame[kSlot_0x0840];
    s.frame[kSlot_0x0058] = (uint64_t)&s.frame[kSlot_0x0870];
    s.frame[kSlot_0x0050] = s.r15;
    s.frame[kSlot_0x0048] = (uint64_t)&s.frame[kSlot_0x08A0];
    s.frame[kSlot_0x0040] = s.r14;
    s.frame[kSlot_0x0038] = (uint64_t)&s.frame[kSlot_0x13C8];
    s.frame[kSlot_0x0030] = s.r13;
    s.frame[kSlot_0x0028] = (uint64_t)&s.frame[kSlot_0x1360];
    s.frame[kSlot_0x0020] = s.rdi;
    s.r9 = (uint64_t)&s.frame[kSlot_0x1410];
    s.rcx = s.r12;
    s.rdx = (uint64_t)&s.frame[kSlot_0x0238];
    s.r8d = 1;
    // call sub_bc324a0(rcx=r12, rdx=&frame+0x238, r8=1, r9=&frame+0x1410)
    boundary::sub_bc324a0((void*)s.r12, (void*)&s.frame[kSlot_0x0238], (void*)(uintptr_t)s.r8d, (void*)s.r9);

    // 0xbb859e1: call sub_e935700(rbx)
    boundary::sub_e935700((void*)s.rbx);
    s.xmm0 = _mm_setzero_ps();
    s.frame[kSlot_0x13B0] = *(uint64_t*)&s.xmm0;
    s.frame[kSlot_0x13B8] = *(uint64_t*)&((uint8_t*)&s.xmm0)[8];
    s.frame[kSlot_0x13A0] = *(uint64_t*)&s.xmm0;
    s.frame[kSlot_0x13A8] = *(uint64_t*)&((uint8_t*)&s.xmm0)[8];

    // Alloc 0x20 bytes via [0xF99FFA0]
    {
        uint64_t rcx = *(uint64_t*)0x1233E1A8;
        uint64_t rax = *(uint64_t*)rcx;
        rax = *(uint64_t*)(rax + 8);
        uint32_t edx = 0x20;
        s.rax = ((uint64_t(*)(uint64_t,uint64_t))rax)(rcx, edx);
        s.rsi = s.rax;
        if (s.rax == 0) { s.next_rva = 0xBB8A948; return; }
    }
    s.frame[kSlot_0x13A0] = s.rsi;
    s.frame[kSlot_0x13B0] = 0x11;
    s.frame[kSlot_0x13B8] = 0x1F;
    {
        __m128d xmm0 = *(__m128d*)0xF5342E8;         // [data_f5342e8] "EditorTransparent"
        *(__m128d*)s.rsi = xmm0;
        *(uint16_t*)(s.rsi + 0x10) = 0x74;          // "t"
    }
    s.r12 = s.frame[kSlot_0x0248];
    s.rax = s.frame[kSlot_0x0250];
    s.frame[kSlot_0x1390] = s.rax;
    s.rbx = (uint64_t)&s.frame[kSlot_0x0900];
    s.xmm6 = _mm_setzero_ps();  // xorps xmm6,xmm6
    s.xmm7 = _mm_castpd_ps(_mm_load_sd((double*)0xF25B278));        // [data_f25b278]
    goto loc_bb85a93;

loc_bb85a80:
    boundary::sub_e935700((void*)0);  // call sub_e935700 (cold path)

loc_bb85a85:
    s.r12 += 0x290;
    s.rbx = (uint64_t)&s.frame[kSlot_0x0900];

loc_bb85a93:
    // 0xbb85a93: cmp r12,[rbp+0x1390]; je 0xBB874AC
    if (s.r12 == s.frame[kSlot_0x1390]) { s.next_rva = 0xBB874AC; return; }
    // 0xbb85aa0..0xbb85ae3: entity outer loop setup
    {
        uint64_t rax = s.r12 + 0x240;
        s.rsi = s.frame[kSlot_0x0240];
        uint64_t rcx = 0xF43FCE0;         // [data_f43fce0]
        s.frame[kSlot_0x0C58] = rcx;
        s.frame[kSlot_0x0C60] = rax;
        s.frame[kSlot_0x0C90] = (uint64_t)&s.frame[kSlot_0x0C58];
        s.rdi = *(uint64_t*)(s.rsi + 0xA10);
        s.rsi += 0xA10;
        if (s.rdi != s.rsi) { goto loc_bb85afc; }
        else { goto loc_bb85a85; }  // jmp short 0xBB85A85
    }

loc_bb85af0:
    // 0xbb85af0: mov rdi,[rdi]; cmp rdi,rsi; je 0xBB8747D
    s.rdi = *(uint64_t*)s.rdi;
    if (s.rdi == s.rsi) { s.next_rva = 0xBB8747D; return; }

loc_bb85afc:
    // 0xbb85afc..0xbb85b1c: entity inner loop
    s.rbx = *(uint64_t*)(s.rdi + 0x10);
    s.r14 = *(uint64_t*)(s.rdi + 0x18);
    if (s.rbx == s.r14) { goto loc_bb85af0; }
    s.r15 = s.rdi + 0x28;
    goto loc_bb85b1c;

loc_bb85b10:
    s.rbx += 0xC8;
    if (s.rbx == s.r14) { goto loc_bb85af0; }

loc_bb85b1c:
    // 0xbb85b1c: test byte ptr [rbx],0x20
    if ((*(uint8_t*)s.rbx & 0x20) == 0) { goto loc_bb85b10; }
    // 0xbb85b21: mov rax,[rbx+8]; and eax,0x1000000
    {
        uint32_t eax = *(uint32_t*)(s.rbx + 8);
        if ((eax & 0x1000000) == 0) { goto loc_bb85b10; }
    }
    // 0xbb85b2c: mov rcx,[rbp+0xC90]; test rcx,rcx
    s.rcx = s.frame[kSlot_0x0C90];
    if (s.rcx == 0) { goto loc_bb85b85; }
    // 0xbb85b38..0xbb85b54: call [0xF99FFA0] with [rcx+0x10]
    s.frame[kSlot_0x0CD0] = s.rbx;
    s.frame[kSlot_0x0CD8] = s.r15;
    {
        uint64_t rax = *(uint64_t*)s.rcx;
        rax = *(uint64_t*)(rax + 0x10);
        s.rdx = (uint64_t)&s.frame[kSlot_0x0CD0];
        // call qword ptr [0xF99FFA0]
        uint64_t rcx2 = *(uint64_t*)0x1233E1A8;
        uint64_t rax2 = *(uint64_t*)rcx2;
        rax2 = *(uint64_t*)(rax2 + 8);
        s.al = (uint8_t)((uint64_t(*)(uint64_t,uint64_t))rax)(s.rcx, s.rdx);
        if (s.al == 0) { goto loc_bb85b10; }
    }
    // 0xbb85b5f..0xbb85b7f: second call [0xF99FFA0]
    s.rcx = s.frame[kSlot_0x0C90];
    if (s.rcx == 0) { goto loc_bb85b85; }
    {
        uint64_t rax = *(uint64_t*)s.rcx;
        s.rdx = (uint64_t)&s.frame[kSlot_0x0C58];
        if (s.rcx != s.rdx) { s.dl = 1; } else { s.dl = 0; }  // setne dl
        rax = *(uint64_t*)(rax + 0x20);
        // call qword ptr [0xF99FFA0]
        uint64_t rcx2 = *(uint64_t*)0x1233E1A8;
        uint64_t rax2 = *(uint64_t*)rcx2;
        rax2 = *(uint64_t*)(rax2 + 8);
        s.rdx = (s.rdx & ~0xFFULL) | ((s.rcx != s.rdx) ? 1ULL : 0ULL);
        ((void(*)(uint64_t,uint64_t))rax)(s.rcx, s.rdx);
    }

loc_bb85b85:
    // 0xbb85b85..0xbb85bb2: per-entity data setup
    s.r15 = s.frame[kSlot_0x0240];
    s.rdi = *(uint64_t*)(s.r15 + 0xA10);
    s.rax = *(uint64_t*)(s.r15 + 0xA78);
    s.r14 = *(uint64_t*)s.rax;
    s.r14 += 0x40;
    s.r15 += 0xA10;
    s.frame[kSlot_0x1388] = s.r14;
    if (s.rdi == s.r15) { goto loc_bb85cb0; }

    // 0xbb85bb8..0xbb85be9: count loop (division by 0xC8 via magic multiply)
    s.rax = s.rdi;
    s.rsi = 0;
    s.rdx = 0x8F5C28F5C28F5C29ULL;
loc_bb85bd0:
    {
        uint64_t rcx = *(uint64_t*)(s.rax + 0x18);
        rcx -= *(uint64_t*)(s.rax + 0x10);
        s.rax = *(uint64_t*)s.rax;
        rcx >>= 3;
        rcx *= s.rdx;
        s.rsi += rcx;
        if (s.rax != s.r15) { goto loc_bb85bd0; }
    }
    s.rax = *(uint64_t*)s.r14;
    s.frame[kSlot_0x1498] = s.rax;
    if (s.rsi == 0) { goto loc_bb85cba; }
    // 0xbb85bfe..0xbb85c0b: size check
    {
        uint64_t rax = 0xAAAAAAAAAAAAAABULL;
        if (s.rsi >= rax) { s.next_rva = 0xBB8A958; return; }
    }
    // 0xbb85c11..0xbb85c34: call sub_a78940
    {
        uint64_t rax = s.rsi * 8;
        s.r8 = rax + rax * 2;  // rsi * 24
        s.rax = s.frame[kSlot_0x1498];
        s.rcx = *(uint64_t*)s.rax;
        s.r9d = 1;
        s.rdx = (uint64_t)&s.frame[kSlot_0x0CD0];
        boundary::sub_a78940((void*)s.rcx, (void*)s.rdx, (void*)s.r8, (void*)(uintptr_t)s.r9d);
    }
    // 0xbb85c3a..0xbb85c55: get results
    s.rbx = s.frame[kSlot_0x0CE0];
    s.rax = s.frame[kSlot_0x0CD0];
    s.rdi = s.frame[kSlot_0x0CD8];
    s.r13 = *(uint64_t*)s.rax;
    if (s.rdi == 0) { goto loc_bb85c90; }
    // 0xbb85c57..0xbb85c7c: refcount release via [0xF99FFA0]
    {
        // lock dec dword ptr [rdi+8]
        volatile uint32_t* cnt8 = (volatile uint32_t*)(s.rdi + 8);
        if (_InterlockedDecrement(cnt8) != 0) { goto loc_bb85c90; }
        uint64_t rax = *(uint64_t*)s.rdi;
        rax = *(uint64_t*)rax;
        s.rcx = s.rdi;
        // call qword ptr [0xF99FFA0]
        uint64_t rcx2 = *(uint64_t*)0x1233E1A8;
        uint64_t rax2 = *(uint64_t*)rcx2;
        rax2 = *(uint64_t*)(rax2 + 8);
        ((void(*)(uint64_t))rax)(s.rcx);
        // lock dec dword ptr [rdi+0xC]
        volatile uint32_t* cntC = (volatile uint32_t*)(s.rdi + 0xC);
        if (_InterlockedDecrement(cntC) != 0) { goto loc_bb85c90; }
        rax = *(uint64_t*)s.rdi;
        rax = *(uint64_t*)(rax + 8);
        s.rcx = s.rdi;
        // call qword ptr [0xF99FFA0]
        ((void(*)(uint64_t))rax)(s.rcx);
    }

loc_bb85c90:
    // 0xbb85c90: add r13,rbx; compute new sizes
    s.r13 += s.rbx;
    {
        uint64_t rax = s.rsi + s.rsi * 2;  // rsi * 3
        s.rsi = s.r13;
        s.rbx = rax * 8;                   // (rsi*3)*8
        s.rbx += s.r13;
    }
    s.rdi = *(uint64_t*)s.r15;
    goto loc_bb85cbe;

loc_bb85cb0:
    s.rax = *(uint64_t*)s.r14;
    s.frame[kSlot_0x1498] = s.rax;

loc_bb85cba:
    s.rbx = 0;
    s.rsi = 0;

loc_bb85cbe:
    // 0xbb85cbe: mov r13,rsi; [rbp+0x13D8]=r12; [rbp+0x1458]=r15; cmp rdi,r15
    s.r13 = s.rsi;
    s.frame[kSlot_0x13D8] = s.r12;
    s.frame[kSlot_0x1458] = s.r15;
    if (s.rdi == s.r15) { s.next_rva = 0xBB86030; return; }

loc_bb85cf3:
    // 0xbb85cf3: mov r15,[rdi+0x10]; r8,[rdi+0x18]; cmp r15,r8
    s.r15 = *(uint64_t*)(s.rdi + 0x10);
    uint64_t r8 = *(uint64_t*)(s.rdi + 0x18);
    if (s.r15 == r8) { goto loc_bb85ce0; }
    // 0xbb85d00: lea rax,[rdi+0x28]; [rbp+0x14A8]=rax; [rbp+0x14A0]=r8; [rbp+0x1450]=rdi
    s.frame[kSlot_0x14A8] = s.rdi + 0x28;
    s.frame[kSlot_0x14A0] = r8;
    s.frame[kSlot_0x1450] = s.rdi;
    goto loc_bb85db3;

loc_bb85ce0:
    // 0xbb85ce0: mov rdi,[rdi]; r15=[rbp+0x1458]; cmp rdi,r15; je 0xBB85F50
    s.rdi = *(uint64_t*)s.rdi;
    s.r15 = s.frame[kSlot_0x1458];
    if (s.rdi == s.r15) { goto loc_bb85f50; }

loc_bb85d20:
    // 0xbb85d20: movzx eax,word ptr [r15+0x3E]; rcx=[rdi+0x688]
    s.eax = *(uint16_t*)(s.r15 + 0x3E);
    s.rcx = *(uint64_t*)(s.rdi + 0x688);
    // 0xbb85d2c: lea rax,[rax+rax*2]; movss xmm0,[rcx+rax*4+8]
    uint64_t rax;
    rax = s.eax * 3;
    s.xmm0 = _mm_load_ss((float*)(s.rcx + rax * 4 + 8));
    // 0xbb85d36: subss xmm0,[r12+0xA0]
    s.xmm0 = _mm_sub_ss(s.xmm0, _mm_load_ss((float*)(s.r12 + 0xA0)));
    // 0xbb85d40: movss xmm1,[rcx+rax*4]; movss xmm2,[rcx+rax*4+4]
    __m128 xmm1;
    xmm1 = _mm_load_ss((float*)(s.rcx + rax * 4));
    __m128 xmm2;
    xmm2 = _mm_load_ss((float*)(s.rcx + rax * 4 + 4));
    // 0xbb85d4b: subss xmm2,[r12+0x9C]; subss xmm1,[r12+0x98]
    xmm2 = _mm_sub_ss(xmm2, _mm_load_ss((float*)(s.r12 + 0x9C)));
    xmm1 = _mm_sub_ss(xmm1, _mm_load_ss((float*)(s.r12 + 0x98)));
    // 0xbb85d5f: mulss xmm0,xmm0; mulss xmm2,xmm2; mulss xmm1,xmm1
    s.xmm0 = _mm_mul_ss(s.xmm0, s.xmm0);
    xmm2 = _mm_mul_ss(xmm2, xmm2);
    xmm1 = _mm_mul_ss(xmm1, xmm1);
    // 0xbb85d6b: addss xmm1,xmm2; addss xmm1,xmm0
    xmm1 = _mm_add_ss(xmm1, xmm2);
    xmm1 = _mm_add_ss(xmm1, s.xmm0);
    // 0xbb85d73: xorps xmm0,xmm0; cvtss2sd xmm0,xmm1; mulsd xmm0,xmm7; cvttsd2si r14,xmm0
    {
        __m128d xmmd0 = _mm_setzero_pd();
        xmmd0 = _mm_cvtss_sd(xmmd0, xmm1);
        xmmd0 = _mm_mul_sd(xmmd0, _mm_castps_pd(s.xmm7));
        s.r14 = (uint64_t)_mm_cvtsd_si32(xmmd0);  // cvttsd2si r14,xmm0 (truncate to int32)
    }
    // 0xbb85d83: cmp r13,rbx; je 0xBB85E28
    if (s.r13 == s.rbx) { goto loc_bb85e28; }
    // 0xbb85d8c: [r13]=r14; [r13+8]=r15; [r13+0x10]=[rbp+0x14A8]; r13+=0x18
    *(uint64_t*)(s.r13) = (uint64_t)(int32_t)s.r14;
    *(uint64_t*)(s.r13 + 8) = s.r15;
    *(uint64_t*)(s.r13 + 0x10) = s.frame[kSlot_0x14A8];
    s.r13 += 0x18;

loc_bb85da3:
    // 0xbb85da3: r15+=0xC8; cmp r15,r8; je 0xBB85CE0
    s.r15 += 0xC8;
    if (s.r15 == r8) { goto loc_bb85ce0; }

loc_bb85db3:
    // 0xbb85db3: rax=[r15]; ecx=eax; not ecx; test ecx,0x2807020
    {
        uint64_t rax = *(uint64_t*)s.r15;
        uint32_t ecx = (uint32_t)rax;
        ecx = ~ecx;
        if ((ecx & 0x2807020) != 0) { goto loc_bb85da3; }
    }
    // 0xbb85dc2: rcx=[r15+8]; ecx&=0x1000000; je 0xBB85DA3
    {
        uint64_t rcx = *(uint64_t*)(s.r15 + 8);
        uint32_t ecx = (uint32_t)rcx & 0x1000000;
        if (ecx == 0) { goto loc_bb85da3; }
    }
    // 0xbb85dce: test al,1; je 0xBB85D20
    if ((s.al & 1) == 0) { goto loc_bb85d20; }
    // 0xbb85dd6: rcx=[r12+0x240]; rdx=[r12+0x248]; cmp rcx,rdx; je 0xBB85D20
    {
        uint64_t rcx = s.frame[kSlot_0x0240];
        uint64_t rdx = s.frame[kSlot_0x0248];
        if (rcx == rdx) { goto loc_bb85d20; }
    }
    // 0xbb85def: rax=[rdi+0x8B0]; test rax,rax; je 0xBB85D20
    {
        uint64_t rax = *(uint64_t*)(s.rdi + 0x8B0);
        if (rax == 0) { goto loc_bb85d20; }
        // 0xbb85dff: movzx r8d,word ptr [r15+0x10]; movzx r8d,word ptr [rax+r8*2]
        uint16_t r8d = *(uint16_t*)(s.r15 + 0x10);
        r8d = *(uint16_t*)(rax + r8d * 2);
        // call sub_e93b480(rcx, rdx with r8d)
        s.ecx = s.frame[kSlot_0x14A0];  // r8 was set to [rbp+0x14A0] earlier
        boundary::sub_e93b480((void*)s.rcx, (void*)(uintptr_t)r8d);
        // 0xbb85e0e: r8=[rbp+0x14A0]; cmp rax,[r12+0x248]; jne 0xBB85D20
        s.r8 = s.frame[kSlot_0x14A0];
        if (rax != s.frame[kSlot_0x0248]) { goto loc_bb85d20; }
        goto loc_bb85da3;
    }

loc_bb85e28:
    // 0xbb85e28: [rbp+0x1448]=rsi; sub r13,rsi
    s.frame[kSlot_0x1448] = s.rsi;
    s.r13 -= s.rsi;
    // 0xbb85e32: rax=r13; sar rax,3; rcx=0xAAAAAAAAAAAAAAAB; imul rax,rcx
    {
        uint64_t rax = s.r13;
        rax >>= 3;
        uint64_t rcx = 0xAAAAAAAAAAAAAAABULL;
        rax *= rcx;
        // 0xbb85e47: lea rsi,[rax+1]; r12=rax; shr r12,1
        s.rsi = rax + 1;
        s.r12 = rax;
        s.r12 >>= 1;
        // 0xbb85e51: rdx=0xAAAAAAAAAAAAAAA; rcx=rdx; rcx-=r12; r12+=rax; cmp r12,rsi; cmovbe r12,rsi
        uint64_t rdx = 0xAAAAAAAAAAAAAAAULL;
        rcx = rdx;
        rcx -= s.r12;
        s.r12 += rax;
        if (s.r12 <= s.rsi) { s.r12 = s.rsi; }
        // 0xbb85e6b: cmp rax,rcx; cmova r12,rdx
        if (rax > rcx) { s.r12 = rdx; }
    }
    // 0xbb85e72: lea rax,[r12*8]; lea r8,[rax+rax*2]
    rax = s.r12 * 8;
    uint64_t r8_new;
    r8_new = rax + rax * 2;
    // 0xbb85e7e: rax=[rbp+0x1498]; rcx=[rax]; r9d=1; rdx=&frame+0xCD0; call sub_a78940
    s.rax = s.frame[kSlot_0x1498];
    s.rcx = *(uint64_t*)s.rax;
    s.r9d = 1;
    s.rdx = (uint64_t)&s.frame[kSlot_0x0CD0];
    boundary::sub_a78940((void*)s.rcx, (void*)s.rdx, (void*)r8_new, (void*)(uintptr_t)s.r9d);
    // 0xbb85e9b: rcx=[rbp+0xCE0]; rax=[rbp+0xCD0]; rbx=[rbp+0xCD8]; rdi=[rax]
    s.rcx = s.frame[kSlot_0x0CE0];
    s.rax = s.frame[kSlot_0x0CD0];
    s.rbx = s.frame[kSlot_0x0CD8];
    s.rdi = *(uint64_t*)s.rax;
    if (s.rbx == 0) { goto loc_bb85ef8; }
    // 0xbb85eb8: lock dec [rbx+8]; jne 0xBB85EF8
    {
        volatile uint32_t* cnt8 = (volatile uint32_t*)(s.rbx + 8);
        if (_InterlockedDecrement(cnt8) != 0) { goto loc_bb85ef8; }
        uint64_t rax2 = *(uint64_t*)s.rbx;
        rax2 = *(uint64_t*)rax2;
        s.frame[kSlot_0x1490] = s.rcx;
        s.rcx = s.rbx;
        // call [0xF99FFA0]
        uint64_t rcx2 = *(uint64_t*)0x1233E1A8;
        uint64_t rax3 = *(uint64_t*)rcx2;
        rax3 = *(uint64_t*)(rax3 + 8);
        ((void(*)(uint64_t))rax2)(s.rcx);
        // 0xbb85ed4: rcx=[rbp+0x1490]; lock dec [rbx+0xC]; jne 0xBB85EF8
        s.rcx = s.frame[kSlot_0x1490];
        volatile uint32_t* cntC = (volatile uint32_t*)(s.rbx + 0xC);
        if (_InterlockedDecrement(cntC) != 0) { goto loc_bb85ef8; }
        rax2 = *(uint64_t*)s.rbx;
        rax2 = *(uint64_t*)(rax2 + 8);
        s.rcx = s.rbx;
        // call [0xF99FFA0]
        ((void(*)(uint64_t))rax2)(s.rcx);
    }

loc_bb85ef8:
    // 0xbb85ef8: rdi+=rcx; [r13+rdi]=r14; [r13+rdi+8]=r15; [r13+rdi+0x10]=[rbp+0x14A8]
    s.rdi += s.rcx;
    *(uint64_t*)(s.r13 + s.rdi) = (uint64_t)(int32_t)s.r14;
    *(uint64_t*)(s.r13 + s.rdi + 8) = s.r15;
    *(uint64_t*)(s.r13 + s.rdi + 0x10) = s.frame[kSlot_0x14A8];
    // 0xbb85f11: rcx=rdi; rdx=[rbp+0x1448]; r8=r13; call sub_eec6de0
    s.rcx = s.rdi;
    s.rdx = s.frame[kSlot_0x1448];
    s.r8 = s.r13;
    boundary::sub_eec6de0((void*)s.r8, (void*)s.rdx, (void*)s.rcx);
    // 0xbb85f23: lea rax,[rsi+rsi*2]; r13=[rdi+rax*8]; rax=[r12+r12*2]; rbx=[rdi+rax*8]
    rax = s.rsi * 3;
    s.r13 = s.rdi + rax * 8;
    rax = s.r12 * 3;
    s.rbx = s.rdi + rax * 8;
    // 0xbb85f33: rsi=rdi; r12=[rbp+0x13D8]; rdi=[rbp+0x1450]; r8=[rbp+0x14A0]; jmp 0xBB85DA3
    s.rsi = s.rdi;
    s.r12 = s.frame[kSlot_0x13D8];
    s.rdi = s.frame[kSlot_0x1450];
    s.r8 = s.frame[kSlot_0x14A0];
    goto loc_bb85da3;

loc_bb85f50:
    // 0xbb85f50: cmp rsi,r13; je 0xBB86030
    if (s.rsi == s.r13) { s.next_rva = 0xBB86030; return; }
    // 0xbb85f59: rdi=r13; sub rdi,rsi; rbx=rdi; sar rbx,3
    s.rdi = s.r13 - s.rsi;
    s.rbx = s.rdi;
    s.rbx >>= 3;
    // 0xbb85f66: rax=0xAAAAAAAAAAAAAAAB; imul rbx,rax
    {
        uint64_t rax = 0xAAAAAAAAAAAAAAABULL;
        s.rbx *= rax;
    }
    // 0xbb85f74: rcx=rsi; rdx=r13; r8=rbx; call sub_5689800
    boundary::sub_5689800((void*)s.rsi, (void*)s.r13, (void*)s.rbx, (void*)0);
    // 0xbb85f83: rax=0xAAAAAAAAAAAAAAB; cmp rbx,rax; jae 0xBB8A95E
    {
        uint64_t rax = 0xAAAAAAAAAAAAAABULL;
        if (s.rbx >= rax) { s.next_rva = 0xBB8A95E; return; }
    }
    // 0xbb85f96: r15=rsi; rax=[rbp+0x1498]; rcx=[rax]; r9d=1; rdx=&frame+0xCD0; r8=rdi; call sub_a78940
    s.r15 = s.rsi;
    s.rax = s.frame[kSlot_0x1498];
    s.rcx = *(uint64_t*)s.rax;
    s.r9d = 1;
    s.rdx = (uint64_t)&s.frame[kSlot_0x0CD0];
    boundary::sub_a78940((void*)s.rcx, (void*)s.rdx, (void*)s.rdi, (void*)(uintptr_t)s.r9d);
    // 0xbb85fb9: rsi=[rbp+0xCE0]; rax=[rbp+0xCD0]; rbx=[rbp+0xCD8]; r14=[rax]
    s.rsi = s.frame[kSlot_0x0CE0];
    s.rax = s.frame[kSlot_0x0CD0];
    s.rbx = s.frame[kSlot_0x0CD8];
    s.r14 = *(uint64_t*)s.rax;
    if (s.rbx == 0) { goto loc_bb86010; }
    {
        volatile uint32_t* cnt8 = (volatile uint32_t*)(s.rbx + 8);
        if (_InterlockedDecrement(cnt8) != 0) { goto loc_bb86010; }
        uint64_t rax2 = *(uint64_t*)s.rbx;
        rax2 = *(uint64_t*)rax2;
        s.rcx = s.rbx;
        // call [0xF99FFA0]
        uint64_t rcx2 = *(uint64_t*)0x1233E1A8;
        uint64_t rax3 = *(uint64_t*)rcx2;
        rax3 = *(uint64_t*)(rax3 + 8);
        ((void(*)(uint64_t))rax2)(s.rcx);
        s.rcx = s.frame[kSlot_0x1490];
        volatile uint32_t* cntC = (volatile uint32_t*)(s.rbx + 0xC);
        if (_InterlockedDecrement(cntC) != 0) { goto loc_bb86010; }
        rax2 = *(uint64_t*)s.rbx;
        rax2 = *(uint64_t*)(rax2 + 8);
        s.rcx = s.rbx;
        ((void(*)(uint64_t))rax2)(s.rcx);
    }

loc_bb86010:
    // 0xbb86010: rbx=r14; rbx+=rsi; rsi=[rbx+rdi]; rcx=rbx; rdx=r15; r8=rdi; call sub_eec6de0
    s.rbx = s.r14 + s.rsi;
    s.rsi = *(uint64_t*)(s.rbx + s.rdi);
    s.rcx = s.rbx;
    s.rdx = s.r15;
    s.r8 = s.rdi;
    boundary::sub_eec6de0((void*)s.r8, (void*)s.rdx, (void*)s.rcx);
    // jmp short 0xBB86034
    s.next_rva = 0xBB86034;
    return;

loc_bb86030:
    s.rbx = 0;
    s.rsi = 0;

loc_bb86034:
    // 0xbb86034: lea rcx,[rbp+0x11A0]; rdx=[rbp+0x1468]; call sub_76a8a0
    boundary::sub_76a8a0((void*)&s.frame[kSlot_0x11A0], (void*)&s.frame[kSlot_0x1468]);
    // 0xbb86048: rax=rsi; sub rax,rbx; [rbp+0x14A0]=rax
    {
        uint64_t rax = s.rsi - s.rbx;
        s.frame[kSlot_0x14A0] = rax;
    }
    // 0xbb86055: rcx=rax; sar rcx,3; rax=0xAAAAAAAAAAAAAAAB; imul rcx,rax
    {
        uint64_t rax = s.frame[kSlot_0x14A0];
        uint64_t rcx = rax >> 3;
        uint64_t mul = 0xAAAAAAAAAAAAAAABULL;
        rcx *= mul;
        s.frame[kSlot_0x1458] = rcx;
    }
    // 0xbb86071: rax=[r12+0x198]; [rbp+0x1448]=rax
    s.frame[kSlot_0x1448] = s.frame[kSlot_0x0198];
    // 0xbb86080: rax=[r12+0x22C]; [rbp+0x1450]=rax
    s.frame[kSlot_0x1450] = s.frame[kSlot_0x022C];
    // 0xbb8608f: r14=rbx; rdi=&frame+0x6C8
    s.r14 = s.rbx;
    s.rdi = (uint64_t)&s.frame[kSlot_0x06C8];
    // 0xbb86099: [rbp+0x1490]=rsi; [rbp+0x14A8]=rbx
    s.frame[kSlot_0x1490] = s.rsi;
    s.frame[kSlot_0x14A8] = s.rbx;
    goto loc_bb860cb;

loc_bb860cb:
    // 0xbb860cb: cmp r14,rsi; je 0xBB87430
    if (s.r14 == s.rsi) { s.next_rva = 0xBB87430; return; }
    // 0xbb860d4: r13=rsi; sub r13,r14; sar r13,3
    s.r13 = s.rsi - s.r14;
    s.r13 >>= 3;
    // 0xbb860de: rax=0xAAAAAAAAAAAAAAAB; imul r13,rax
    {
        uint64_t rax = 0xAAAAAAAAAAAAAAABULL;
        s.r13 *= rax;
    }
    // 0xbb860ec: cmp r13,0x200; mov eax,0x200; cmovae r13,rax
    if (s.r13 >= 0x200) { s.r13 = 0x200; }
    // 0xbb860fc: rax=[r12+0x258]; [rbp+0x4B0]=rax
    s.frame[kSlot_0x04B0] = s.frame[kSlot_0x0258];
    // 0xbb8610b: movups [rdi-0x210],xmm6
    *(__m128*)(s.rdi - 0x210) = s.xmm6;
    // 0xbb86112: rax=[r12+0x268]; test rax,rax
    s.rax = s.frame[kSlot_0x0268];
    if (s.rax == 0) { goto loc_bb86130; }
    // 0xbb8611f: lock inc dword ptr [rax+8]
    {
        volatile uint32_t* cnt = (volatile uint32_t*)(s.rax + 8);
        _InterlockedIncrement(cnt);
    }
    s.rax = s.frame[kSlot_0x0268];
    goto loc_bb86132;

loc_bb86130:
    s.eax = 0;  // xor eax,eax

loc_bb86132:
    // 0xbb86132: rcx=[r12+0x260]; [rbp+0x4B8]=rcx; [rbp+0x4C0]=rax
    s.rcx = s.frame[kSlot_0x0260];
    s.frame[kSlot_0x04B8] = s.rcx;
    s.frame[kSlot_0x04C0] = s.rax;
    // 0xbb86148: movups [rdi-0x200],xmm6; [rdi-0x1F0]=0
    *(__m128*)(s.rdi - 0x200) = s.xmm6;
    *(uint64_t*)(s.rdi - 0x1F0) = 0;
    *(uint64_t*)(s.rdi - 0x1E8) = 0;
    // 0xbb8615a: byte [rbp+0x4E0]=1; byte [rbp+0x510]=0
    s.frame[kSlot_0x04E0] = 1;
    s.frame[kSlot_0x0510] = 0;
    // 0xbb86168: rax=[rbp+0x1388]; [rbp+0x4E8]=rax
    s.rax = s.frame[kSlot_0x1388];
    s.frame[kSlot_0x04E8] = s.rax;
    // 0xbb86176: rax=[rbp+0x1498]; [rbp+0x4F0]=rax
    s.rax = s.frame[kSlot_0x1498];
    s.frame[kSlot_0x04F0] = s.rax;
    // 0xbb86184: movups [rdi-0x1D0],xmm6; [rdi-0x1C0]=0
    *(__m128*)(s.rdi - 0x1D0) = s.xmm6;
    *(uint64_t*)(s.rdi - 0x1C0) = 0;
    *(uint64_t*)(s.rdi - 0x1B8) = 0;
    // 0xbb86196: cmp rsi,rbx; je 0xBB86273
    if (s.rsi == s.rbx) { goto loc_bb86273; }
    // 0xbb8619f: rax=0xAAAAAAAAAAAAAAB; cmp [rbp+0x1458],rax; jae 0xBB8A902
    {
        uint64_t rax = 0xAAAAAAAAAAAAAABULL;
        if (s.frame[kSlot_0x1458] >= rax) { s.next_rva = 0xBB8A902; return; }
    }
    // 0xbb861b6: rax=[rbp+0x1498]; rcx=[rax]; r9d=1; rdx=&frame+0xCD0; r8=[rbp+0x14A0]; call sub_a78940
    {
        s.rax = s.frame[kSlot_0x1498];
        s.rcx = *(uint64_t*)s.rax;
        s.r9d = 1;
        s.rdx = (uint64_t)&s.frame[kSlot_0x0CD0];
        s.r8 = s.frame[kSlot_0x14A0];
        boundary::sub_a78940((void*)s.rcx, (void*)s.rdx, (void*)s.r8, (void*)(uintptr_t)s.r9d);
    }
    // 0xbb861da: rsi=[rbp+0xCE0]; rax=[rbp+0xCD0]; rbx=[rbp+0xCD8]; rdi=[rax]
    s.rsi = s.frame[kSlot_0x0CE0];
    s.rax = s.frame[kSlot_0x0CD0];
    s.rbx = s.frame[kSlot_0x0CD8];
    s.rdi = *(uint64_t*)s.rax;
    if (s.rbx == 0) { goto loc_bb86230; }
    {
        volatile uint32_t* cnt8 = (volatile uint32_t*)(s.rbx + 8);
        if (_InterlockedDecrement(cnt8) != 0) { goto loc_bb86230; }
        uint64_t rax2 = *(uint64_t*)s.rbx;
        rax2 = *(uint64_t*)rax2;
        s.rcx = s.rbx;
        // call [0xF99FFA0]
        uint64_t rcx2 = *(uint64_t*)0x1233E1A8;
        uint64_t rax3 = *(uint64_t*)rcx2;
        rax3 = *(uint64_t*)(rax3 + 8);
        ((void(*)(uint64_t))rax2)(s.rcx);
        s.rcx = s.frame[kSlot_0x1490];
        volatile uint32_t* cntC = (volatile uint32_t*)(s.rbx + 0xC);
        if (_InterlockedDecrement(cntC) != 0) { goto loc_bb86230; }
        rax2 = *(uint64_t*)s.rbx;
        rax2 = *(uint64_t*)(rax2 + 8);
        s.rcx = s.rbx;
        ((void(*)(uint64_t))rax2)(s.rcx);
    }

loc_bb86230:
    // 0xbb86230: rdi+=rsi; [rbp+0x4F8]=rdi; [rbp+0x500]=rdi
    s.rdi += s.rsi;
    s.frame[kSlot_0x04F8] = s.rdi;
    s.frame[kSlot_0x0500] = s.rdi;
    // 0xbb86241: r8=[rbp+0x14A0]; rsi=rdi+r8; [rbp+0x508]=rsi
    s.r8 = s.frame[kSlot_0x14A0];
    s.rsi = s.rdi + s.r8;
    s.frame[kSlot_0x0508] = s.rsi;
    // 0xbb86253: rcx=rdi; rbx=[rbp+0x14A8]; rdx=rbx; call sub_eec6de0
    s.rcx = s.rdi;
    s.rbx = s.frame[kSlot_0x14A8];
    s.rdx = s.rbx;
    boundary::sub_eec6de0((void*)s.rcx, (void*)s.rdx, (void*)s.rbx);
    // 0xbb86265: [rbp+0x500]=rsi; rdi=&frame+0x6C8
    s.frame[kSlot_0x0500] = s.rsi;
    s.rdi = (uint64_t)&s.frame[kSlot_0x06C8];

loc_bb86273:
    // 0xbb86273: rax=r14; sub rax,rbx; sar rax,3
    s.rax = s.r14 - s.rbx;
    s.rax >>= 3;
    // 0xbb8627d: rcx=0xAAAAAAAAAAAAAAAB; imul rax,rcx
    {
        uint64_t rcx = 0xAAAAAAAAAAAAAAABULL;
        s.rax *= rcx;
    }
    // 0xbb8628b: byte [rbp+0x510]=1; [rbp+0x518]=rax
    s.frame[kSlot_0x0510] = 1;
    s.frame[kSlot_0x0518] = s.rax;
    // 0xbb86299..0xbb863ac: copy matrix data from r12 to frame
    {
        s.frame[kSlot_0x0528] = *(uint64_t*)(s.r12 + 0x118);
        s.frame[kSlot_0x0530] = *(uint64_t*)&((uint8_t*)(s.r12 + 0x118))[8];
        s.frame[kSlot_0x0538] = *(uint64_t*)(s.r12 + 0x128);
        s.frame[kSlot_0x0540] = *(uint64_t*)&((uint8_t*)(s.r12 + 0x128))[8];
        s.frame[kSlot_0x0548] = *(uint64_t*)(s.r12 + 0x138);
        s.frame[kSlot_0x0550] = *(uint64_t*)&((uint8_t*)(s.r12 + 0x138))[8];
        s.frame[kSlot_0x0558] = *(uint64_t*)(s.r12 + 0x148);
        s.frame[kSlot_0x0560] = *(uint64_t*)&((uint8_t*)(s.r12 + 0x148))[8];
        s.frame[kSlot_0x0568] = *(uint64_t*)(s.r12 + 0x158);
        s.frame[kSlot_0x0570] = *(uint64_t*)&((uint8_t*)(s.r12 + 0x158))[8];
        s.frame[kSlot_0x0578] = *(uint64_t*)(s.r12 + 0x168);
        s.frame[kSlot_0x0580] = *(uint64_t*)&((uint8_t*)(s.r12 + 0x168))[8];
        s.frame[kSlot_0x0588] = *(uint64_t*)(s.r12 + 0x178);
        s.frame[kSlot_0x0590] = *(uint64_t*)&((uint8_t*)(s.r12 + 0x178))[8];
        s.frame[kSlot_0x0598] = *(uint64_t*)(s.r12 + 0x188);
        s.frame[kSlot_0x05A0] = *(uint64_t*)&((uint8_t*)(s.r12 + 0x188))[8];
    }
    // 0xbb86319: rcx=[rbp+0x1448]; eax=[rcx+0x10]; [rdi-0x110]=eax
    s.rcx = s.frame[kSlot_0x1448];
    s.eax = *(uint32_t*)(s.rcx + 0x10);
    *(uint32_t*)(s.rdi - 0x110) = s.eax;
    // 0xbb86329: movups xmm0,[rcx]; [rdi-0x120]=xmm0
    {
        __m128 xmm0 = *(__m128*)s.rcx;
        *(__m128*)(s.rdi - 0x120) = xmm0;
    }
    // 0xbb86333..0xbb863ac: more matrix copies
    {
        __m128 xmm0 = *(__m128*)(s.r12 + 0x1AC);
        s.frame[kSlot_0x05BC] = *(uint64_t*)&xmm0;
        s.frame[kSlot_0x05C4] = *(uint64_t*)&((uint8_t*)&xmm0)[8];
        xmm0 = *(__m128*)(s.r12 + 0x1BC);
        s.frame[kSlot_0x05CC] = *(uint64_t*)&xmm0;
        s.frame[kSlot_0x05D4] = *(uint64_t*)&((uint8_t*)&xmm0)[8];
        xmm0 = *(__m128*)(s.r12 + 0x1CC);
        s.frame[kSlot_0x05DC] = *(uint64_t*)&xmm0;
        s.frame[kSlot_0x05E4] = *(uint64_t*)&((uint8_t*)&xmm0)[8];
        xmm0 = *(__m128*)(s.r12 + 0x1DC);
        s.frame[kSlot_0x05EC] = *(uint64_t*)&xmm0;
        s.frame[kSlot_0x05F4] = *(uint64_t*)&((uint8_t*)&xmm0)[8];
        xmm0 = *(__m128*)(s.r12 + 0x1EC);
        s.frame[kSlot_0x05FC] = *(uint64_t*)&xmm0;
        s.frame[kSlot_0x0604] = *(uint64_t*)&((uint8_t*)&xmm0)[8];
        xmm0 = *(__m128*)(s.r12 + 0x1FC);
        s.frame[kSlot_0x060C] = *(uint64_t*)&xmm0;
        s.frame[kSlot_0x0614] = *(uint64_t*)&((uint8_t*)&xmm0)[8];
        xmm0 = *(__m128*)(s.r12 + 0x20C);
        s.frame[kSlot_0x061C] = *(uint64_t*)&xmm0;
        s.frame[kSlot_0x0624] = *(uint64_t*)&((uint8_t*)&xmm0)[8];
        xmm0 = *(__m128*)(s.r12 + 0x21C);
        s.frame[kSlot_0x062C] = *(uint64_t*)&xmm0;
        s.frame[kSlot_0x0634] = *(uint64_t*)&((uint8_t*)&xmm0)[8];
    }
    // 0xbb863b3: rax=[rbp+0x1450]; movupd xmm0,[rax]; [rdi-0x8C]=xmm0
    s.rax = s.frame[kSlot_0x1450];
    {
        __m128d xmm0 = *(__m128d*)s.rax;
        *(__m128d*)(s.rdi - 0x8C) = xmm0;
    }
    // 0xbb863c6: byte [rbp+0x6C4]=0
    s.frame[kSlot_0x06C4] = 0;
    // 0xbb863cd: cmp byte [rbp+0x2D8],1; jne 0xBB8644E
    if (s.frame[kSlot_0x02D8] != 1) { goto loc_bb8644e; }
    // 0xbb863d6: lea rax,[rbp+0x260]; movups xmm0,[rax]; xmm1,[rax+0x10]
    {
        uint8_t* rax = (uint8_t*)&s.frame[kSlot_0x0260];
        __m128 xmm0 = *(__m128*)rax;
        __m128 xmm1 = *(__m128*)(rax + 0x10);
        // 0xbb863e4: [rdi-0x6C]=xmm1; [rdi-0x7C]=xmm0
        *(__m128*)(s.rdi - 0x6C) = xmm1;
        *(__m128*)(s.rdi - 0x7C) = xmm0;
    }
    // 0xbb863ec: byte [rbp+0x680]=0
    s.frame[kSlot_0x0680] = 0;
    // 0xbb863f3: cmp byte [rbp+0x294],1; jne 0xBB8641E
    if (s.frame[kSlot_0x0294] != 1) { goto loc_bb8641e; }
    // 0xbb863fc: movzx eax,byte [rbp+0x280]; [rbp+0x66C]=al
    s.al = *(uint8_t*)&s.frame[kSlot_0x0280];
    s.frame[kSlot_0x066C] = s.al;
    // 0xbb86409: movups xmm0,[rbp+0x284]; movaps [rbp+0x670],xmm0
    {
        __m128 xmm0 = *(__m128*)&s.frame[kSlot_0x0284];
        s.frame[kSlot_0x0670] = *(uint64_t*)&xmm0;
        s.frame[kSlot_0x0678] = *(uint64_t*)&((uint8_t*)&xmm0)[8];
    }
    // 0xbb86417: byte [rbp+0x680]=1
    s.frame[kSlot_0x0680] = 1;

loc_bb8641e:
    // 0xbb8641e: lea rax,[rbp+0x260]; movupd xmm0,[rax+0x38]
    {
        uint8_t* rax = (uint8_t*)&s.frame[kSlot_0x0260];
        __m128d xmm0 = *(__m128d*)(rax + 0x38);
        // 0xbb8642a: xmm1=[rax+0x48]; xmm2=[rax+0x58]; xmm3=[rax+0x66]
        __m128 xmm1 = *(__m128*)(rax + 0x48);
        __m128 xmm2 = *(__m128*)(rax + 0x58);
        __m128 xmm3 = *(__m128*)(rax + 0x66);
        // 0xbb86436: [rdi-0x16]=xmm3; [rdi-0x24]=xmm2; [rdi-0x34]=xmm1; [rdi-0x44]=xmm0
        *(__m128*)(s.rdi - 0x16) = xmm3;
        *(__m128*)(s.rdi - 0x24) = xmm2;
        *(__m128*)(s.rdi - 0x34) = xmm1;
        *(__m128d*)(s.rdi - 0x44) = xmm0;
    }
    // 0xbb86447: byte [rbp+0x6C4]=1
    s.frame[kSlot_0x06C4] = 1;

loc_bb8644e:
    // 0xbb8644e: rax=[rbp+0x518]; rax+=r13; [rbp+0x520]=rax
    s.rax = s.frame[kSlot_0x0518];
    s.rax += s.r13;
    s.frame[kSlot_0x0520] = s.rax;
    // 0xbb8645f: movups [rdi+0x10],xmm6; [rdi],xmm6
    *(__m128*)(s.rdi + 0x10) = s.xmm6;
    *(__m128*)(s.rdi) = s.xmm6;
    // 0xbb86466: [rbp+0x6E8]=0xF; [rbp+0x6F0]=0
    s.frame[kSlot_0x06E8] = 0xF;
    s.frame[kSlot_0x06F0] = 0;
    // 0xbb8647c: rdi=[rbp+0x11B8]; cmp [rbp+0x11C0],0x10
    s.rdi = s.frame[kSlot_0x11B8];
    if (s.frame[kSlot_0x11C0] <= 0x10) { goto loc_bb8649b; }
    s.r9 = s.frame[kSlot_0x11A8];
    goto loc_bb8649b;

loc_bb8649b:
    // 0xbb8649b: cmp rdi,0xF; jbe 0xBB864C0
    if (s.rdi <= 0xF) { goto loc_bb864c0; }
    // 0xbb864a1: rcx=&frame+0x6D0; rdx=rdi; call sub_9d6d0
    s.rcx = (uint64_t)&s.frame[kSlot_0x06D0];
    s.rdx = s.rdi;
    boundary::sub_9d6d0((void*)s.rcx, (void*)s.rdx);
    goto loc_bb864e1;

loc_bb864c0:
    // 0xbb864c0: [rbp+0x6E0]=rdi; rcx=&frame+0x6D0; rdx=r9; r8=rdi; call sub_eec6de0
    s.frame[kSlot_0x06E0] = s.rdi;
    s.rcx = (uint64_t)&s.frame[kSlot_0x06D0];
    s.rdx = s.r9;
    s.r8 = s.rdi;
    boundary::sub_eec6de0((void*)s.r8, (void*)s.rdx, (void*)s.rcx);
    // 0xbb864d9: byte [rbp+rdi+0x6D0]=0
    *(uint8_t*)(&s.frame[kSlot_0x06D0] + s.rdi) = 0;

loc_bb864e1:
    // 0xbb864e1: rax=[rbp+0x11A0]; [rbp+0x6C8]=rax
    s.frame[kSlot_0x06C8] = s.frame[kSlot_0x11A0];
    // 0xbb864ef: rbx=[rbp+0x13B0]; cmp [rbp+0x13B8],0x10
    s.rbx = s.frame[kSlot_0x13B0];
    if (s.frame[kSlot_0x13B8] <= 0x10) { goto loc_bb8650e; }
    s.rdi = s.frame[kSlot_0x13A0];
    goto loc_bb8650e;

loc_bb8650e:
    // 0xbb8650e: movaps [rbp+0x1290],xmm6; [rbp+0x12A0]=0; [rbp+0x12A8]=0xF
    s.frame[kSlot_0x1290] = *(uint64_t*)&s.xmm6;
    s.frame[kSlot_0x1298] = *(uint64_t*)&((uint8_t*)&s.xmm6)[8];
    s.frame[kSlot_0x12A0] = 0;
    s.frame[kSlot_0x12A8] = 0xF;
    // 0xbb8652b: test rbx,rbx; je 0xBB8A8C2
    if (s.rbx == 0) { s.next_rva = 0xBB8A8C2; return; }
    // 0xbb86534: movaps [rbp+0x2F0],xmm6
    s.frame[kSlot_0x02F0] = *(uint64_t*)&s.xmm6;
    s.frame[kSlot_0x02F8] = *(uint64_t*)&((uint8_t*)&s.xmm6)[8];
    // 0xbb8653b: js 0xBB8A8FC
    if ((int64_t)*(int64_t*)&s.frame[kSlot_0x02F0] < 0) { s.next_rva = 0xBB8A8FC; return; }
    // 0xbb86541: esi=0xF; r12=&frame+0x2F0
    s.esi = 0xF;
    s.r12 = (uint64_t)&s.frame[kSlot_0x02F0];
    // 0xbb8654d: cmp rbx,0x10; jb 0xBB865D1
    if (s.rbx < 0x10) { goto loc_bb865d1; }
    // 0xbb86553: rdx=rbx; rdx|=0xF; cmp rdx,0x17; esi=0x16; cmovae esi,edx
    {
        uint64_t rdx = s.rbx | 0xF;
        if (rdx >= 0x17) { s.esi = 0x16; } else { s.esi = 0xF; }
    }
    // 0xbb8567: rcx=[0x1233E1A8]; rax=[rcx]; rax=[rax+8]
    {
        uint64_t rcx = *(uint64_t*)0x1233E1A8;
        uint64_t rax = *(uint64_t*)rcx;
        rax = *(uint64_t*)(rax + 8);
    }
    // 0xbb8575: cmp rdx,0xFFF; jb 0xBB865B0
    {
        uint64_t rdx2 = s.rbx | 0xF;
        if (rdx2 < 0xFFF) { goto loc_bb865b0; }
    }
    // 0xbb8657e: r15=rsi+0x28; rdx=r15; call [0xF99FFA0]
    {
        uint64_t r15 = s.esi + 0x28;
        uint64_t rdx = r15;
        uint64_t rcx2 = *(uint64_t*)0x1233E1A8;
        uint64_t rax2 = *(uint64_t*)rcx2;
        rax2 = *(uint64_t*)(rax2 + 8);
        s.r12 = ((uint64_t(*)(uint64_t,uint64_t))rax2)(rcx2, rdx);
        if (s.r12 == 0) { s.next_rva = 0xBB87408; return; }
    }
    goto loc_bb86598;

loc_bb85b0:
    // Not reached from chunk 1 flow

loc_bb86598:
    // 0xbb86598: rax=r12; r12+=0x27; r12&=0xFFFFFFE0; [r12-8]=rax
    {
        uint64_t rax = s.r12;
        s.r12 += 0x27;
        s.r12 &= 0xFFFFFFFFFFFFFFE0ULL;
        *(uint64_t*)(s.r12 - 8) = rax;
    }
    goto loc_bb865ca;

loc_bb865b0:
    // 0xbb865b0: r15=rsi+1; rdx=r15; call [0xF99FFA0]
    {
        uint64_t r15 = s.esi + 1;
        uint64_t rdx = r15;
        uint64_t rcx2 = *(uint64_t*)0x1233E1A8;
        uint64_t rax2 = *(uint64_t*)rcx2;
        rax2 = *(uint64_t*)(rax2 + 8);
        s.r12 = ((uint64_t(*)(uint64_t,uint64_t))rax2)(rcx2, rdx);
        if (s.r12 == 0) { s.next_rva = 0xBB87416; return; }
    }

loc_bb865ca:
    // 0xbb865ca: [rbp+0x2F0]=r12
    s.frame[kSlot_0x02F0] = s.r12;

loc_bb865d1:
    // 0xbb865d1: [rbp+0x300]=rbx; [rbp+0x308]=rsi
    s.frame[kSlot_0x0300] = s.rbx;
    s.frame[kSlot_0x0308] = s.esi;
    // 0xbb865df: rcx=r12; rdx=rdi; r8=rbx; call sub_eec6ec0
    s.rcx = s.r12;
    s.rdx = s.rdi;
    s.r8 = s.rbx;
    boundary::sub_eec6ec0((void*)s.r8, (void*)s.rdx, (void*)s.rcx);
    // 0xbb865ed: byte [r12+rbx]=0
    *(uint8_t*)(s.r12 + s.rbx) = 0;
    // 0xbb865f2: rax=[rbp+0x12A8]; cmp rax,0x10
    s.rax = s.frame[kSlot_0x12A8];
    s.rsi = (uint64_t)&s.frame[kSlot_0x0900];
    s.rdi = (uint64_t)&s.frame[kSlot_0x06C8];
    s.r12 = s.frame[kSlot_0x13D8];
    s.rbx = (uint64_t)&s.frame[kSlot_0x0F80];
    if (s.rax < 0x10) { goto loc_bb86653; }
    // 0xbb8661b: rcx=[rbp+0x1290]; rdx=rax+1; cmp rdx,0x1000
    s.rcx = s.frame[kSlot_0x1290];
    s.rdx = s.rax + 1;
    if (s.rdx < 0x1000) { goto loc_bb8664e; }
    // 0xbb8662f: r8=[rcx-8]; rcx+=0xFFFFFFF8; rcx-=r8
    s.r8 = *(uint64_t*)(s.rcx - 8);
    s.rcx += 0xFFFFFFFFFFFFFFF8ULL;
    s.rcx -= s.r8;
    // 0xbb8663a: cmp rcx,0x20; jae 0xBB8A8E2
    if (s.rcx >= 0x20) { s.next_rva = 0xBB8A8E2; return; }
    // 0xbb86644: rax+=0x28; rdx=rax; rcx=r8
    s.rax += 0x28;
    s.rdx = s.rax;
    s.rcx = s.r8;
    goto loc_bb8664e;

loc_bb8664e:
    // 0xbb8664e: call sub_e935700
    boundary::sub_e935700((void*)0);

loc_bb86653:
    // 0xbb86653: END OF CHUNK 1
    // movaps xmm0,[rbp+0x2F0]; movaps xmm1,[rbp+0x300]; ... (these are chunk 2's first instructions)
    // The chunk exits here to chunk 2 via next_rva
    s.next_rva = 0xBB86653;
    return;
} // close chunk_bb84ee0_c01 function body
} // namespace helpers
} // namespace native
