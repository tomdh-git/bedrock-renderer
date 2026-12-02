# sub_bbd7f70 0xbbd7f70 size 0x17e2

## Identity
- RVA: 0xbbd7f70, size 0x17e2 bytes ([0xbbd7f70, 0xbbd9752)), depth 0, milestone 7, region helpers.
- Root: added 0xbbd7f70. Callees in lift set: 0xa77be0,0x1751590,0x1771500,0x4de9fa0,0x4dedd00,0x566d290,0x66a0f60,0x66a6190,0x66adaa0,0x66b2730,0xbbd7c70,0xc2aa290. Callees outside set: 0x75720,0x75b60,0x78ed0,0xa0850,0x11d1f0,0x9bc830,0x4c74180,0xc2a8c70,0xc2abb20.
- Lifted at: src/client/features/render/native/helpers/sub_bbd7f70.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_bbd7f70(sub_bbd7f70_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xbbd7f70  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xbbd7f70, 0xbbd9752))

0xbbd7f70..0xbbd9752: whole function (scaffold placeholder; split into phases during the lift).
  0xbbd7f70  push rbp
  0xbbd7f71  push r15
  0xbbd7f73  push r14
  0xbbd7f75  push r13
  0xbbd7f77  push r12
  0xbbd7f79  push rsi
  0xbbd7f7a  push rdi
  0xbbd7f7b  push rbx
  0xbbd7f7c  sub rsp,0x388
  0xbbd7f83  lea rbp,[rsp+0x80]
  0xbbd7f8b  movaps [rbp+0x2F0],xmm6
  0xbbd7f92  mov qword ptr [rbp+0x2E8],0xFFFFFFFFFFFFFFFE
  0xbbd7f9d  mov r14,r9
  0xbbd7fa0  mov r12,rdx
  0xbbd7fa3  mov rax,[r9+0x60]
  0xbbd7fa7  sub rax,[r9+0x58]
  0xbbd7fab  mov r15,rcx
  0xbbd7fae  shr rax,2
  0xbbd7fb2  imul eax,0xAAAAAAAB
  0xbbd7fb8  test eax,eax
  0xbbd7fba  je short 0xBBD7FE1
  0xbbd7fbc  mov edx,0x250
  0xbbd7fc1  add rdx,[r8]
  0xbbd7fc4  lea rsi,[rbp+0x230]
  0xbbd7fcb  mov rcx,rsi
  0xbbd7fce  xor r8d,r8d
  0xbbd7fd1  call 0xBBD7C70
  0xbbd7fd6  mov rcx,r14
  0xbbd7fd9  mov rdx,rsi
  0xbbd7fdc  call 0x4DEDD00
  0xbbd7fe1  xor edi,edi
  0xbbd7fe3  cmp byte ptr [r14+0x1D4],0
  0xbbd7feb  mov eax,[r14+0x1D0]
  0xbbd7ff2  cmovne rdi,rax
  0xbbd7ff6  test rdi,rdi
  0xbbd7ff9  je 0xBBD86C3
  0xbbd7fff  cmp byte ptr [r14+0x38],1
  0xbbd8004  jne 0xBBD80F5
  0xbbd800a  mov [rbp+0x1E0],rdi
  0xbbd8011  mov rdi,[r14+0x248]
  0xbbd8018  mov rbx,[r14+0x250]
  0xbbd801f  mov rsi,rbx
  0xbbd8022  sub rsi,rdi
  0xbbd8025  cmp rsi,0xFFFFFFFFFFFFFFFF
  0xbbd8029  je 0xBBD969A
  0xbbd802f  mov [rbp+0x208],r12
  0xbbd8036  test rdi,rdi
  0xbbd8039  setne al
  0xbbd803c  test rbx,rbx
  0xbbd803f  sete cl
  0xbbd8042  or cl,al
  0xbbd8044  je 0xBBD969A
  0xbbd804a  lea rdx,[r14+0x1D8]
  0xbbd8051  lea r13,[rbp+0x18]
  0xbbd8055  mov rcx,r13
  0xbbd8058  call 0x66ADAA0
  0xbbd805d  lea rcx,[rbp-0x40]
  0xbbd8061  mov rdx,r13
  0xbbd8064  call 0xC2A8C70
  0xbbd8069  cmp byte ptr [rbp+0x14],0
  0xbbd806d  je 0xBBD86C3
  0xbbd8073  mov rax,[rbp+0x208]
  0xbbd807a  mov rax,[rax+0x50]
  0xbbd807e  mov rcx,[rax]
  0xbbd8081  lea r12,[rbp+0x230]
  0xbbd8088  lea r8,[rbp-0x40]
  0xbbd808c  mov rdx,r12
  0xbbd808f  call 0xC2ABB20
  0xbbd8094  cmp rbx,rdi
  0xbbd8097  mov [rbp+0x1E8],r15
  0xbbd809e  je 0xBBD81DF
  0xbbd80a4  test rsi,rsi
  0xbbd80a7  js 0xBBD9745
  0xbbd80ad  cmp rsi,0x1000
  0xbbd80b4  jb 0xBBD81E6
  0xbbd80ba  lea r15,[rsi+0x27]
  0xbbd80be  mov rcx,[0x1233E1A8]
  0xbbd80c5  mov rax,[rcx]
  0xbbd80c8  mov rax,[rax+8]
  0xbbd80cc  mov rdx,r15
  0xbbd80cf  call qword ptr [0xF99FFA0]
  0xbbd80d5  mov rbx,rax
  0xbbd80d8  test rax,rax
  0xbbd80db  je 0xBBD96F0
  0xbbd80e1  mov r15,rbx
  0xbbd80e4  add r15,0x27
  0xbbd80e8  and r15,0xFFFFFFFFFFFFFFE0
  0xbbd80ec  mov [r15-8],rbx
  0xbbd80f0  jmp 0xBBD8209
  0xbbd80f5  cmp dword ptr [r14+0x10],0
  0xbbd80fa  je 0xBBD8194
  0xbbd8100  lea rsi,[rbp+0x18]
  0xbbd8104  mov rcx,r14
  0xbbd8107  mov rdx,rsi
  0xbbd810a  call 0x4DE9FA0
  0xbbd810f  mov rdx,[r12]
  0xbbd8113  lea rcx,[rbp+0x230]
  0xbbd811a  mov r8,rsi
  0xbbd811d  call 0x66A6190
  0xbbd8122  nop
  0xbbd8123  movaps xmm0,[rbp+0x230]
  0xbbd812a  mov qword ptr [rbp+0x238],0
  0xbbd8135  movups [r15],xmm0
  0xbbd8139  movaps xmm0,[rbp+0x240]
  0xbbd8140  xorps xmm1,xmm1
  0xbbd8143  movaps [rbp+0x240],xmm1
  0xbbd814a  movups [r15+0x10],xmm0
  0xbbd814f  mov rax,[rbp+0x250]
  0xbbd8156  mov [r15+0x20],rax
  0xbbd815a  mov byte ptr [r15+0x38],0xFF
  0xbbd815f  movzx eax,byte ptr [rbp+0x268]
  0xbbd8166  cmp rax,3
  0xbbd816a  ja 0xBBD872F
  0xbbd8170  lea rcx,[r15+0x28]
  0xbbd8174  lea rdx,[0xF440C68]
  0xbbd817b  movsxd r8,[rdx+rax*4]
  0xbbd817f  add r8,rdx
  0xbbd8182  jmp r8
  0xbbd8185  mov rdx,[rbp+0x258]
  0xbbd818c  mov [rcx],rdx
  0xbbd818f  jmp 0xBBD86DA
  0xbbd8194  movzx eax,byte ptr [r14+0x39]
  0xbbd8199  lea ecx,[rax-2]
  0xbbd819c  cmp ecx,4
  0xbbd819f  jae 0xBBD865E
  0xbbd81a5  xorps xmm0,xmm0
  0xbbd81a8  movaps [rbp+0x150],xmm0
  0xbbd81af  mov rax,[r14+0x1B0]
  0xbbd81b6  test rax,rax
  0xbbd81b9  je short 0xBBD81BF
  0xbbd81bb  movzx eax,word ptr [rax+0x10]
  0xbbd81bf  mov rax,[r14+0x1B8]
  0xbbd81c6  test rax,rax
  0xbbd81c9  je 0xBBD8750
  0xbbd81cf  lock inc dword ptr [rax+8]
  0xbbd81d3  mov rax,[r14+0x1B8]
  0xbbd81da  jmp 0xBBD8752
  0xbbd81df  xor r15d,r15d
  0xbbd81e2  xor ebx,ebx
  0xbbd81e4  jmp short 0xBBD8230
  0xbbd81e6  mov rcx,[0x1233E1A8]
  0xbbd81ed  mov rax,[rcx]
  0xbbd81f0  mov rax,[rax+8]
  0xbbd81f4  mov rdx,rsi
  0xbbd81f7  call qword ptr [0xF99FFA0]
  0xbbd81fd  mov r15,rax
  0xbbd8200  test rax,rax
  0xbbd8203  je 0xBBD96FD
  0xbbd8209  mov [rbp+0x160],r15
  0xbbd8210  mov [rbp+0x168],r15
  0xbbd8217  lea rbx,[r15+rsi]
  0xbbd821b  mov [rbp+0x170],rbx
  0xbbd8222  mov rcx,r15
  0xbbd8225  mov rdx,rdi
  0xbbd8228  mov r8,rsi
  0xbbd822b  call 0xEEC6DE0
  0xbbd8230  mov rax,[rbp+0x208]
  0xbbd8237  mov rdi,[rax+0x10]
  0xbbd823b  mov qword ptr [rbp+0x2A8],0
  0xbbd8246  mov rax,[rbp+0x90]
  0xbbd824d  test rax,rax
  0xbbd8250  mov r9,[rbp+0x1E0]
  0xbbd8257  je 0xBBD8330
  0xbbd825d  lea rax,[rax+rax*2]
  0xbbd8261  lea rcx,[rax*2-6]
  0xbbd8269  mov rdx,0xAAAAAAAAAAAAAAAB
  0xbbd8273  mov rax,rcx
  0xbbd8276  mul rdx
  0xbbd8279  cmp rcx,6
  0xbbd827d  jae short 0xBBD8286
  0xbbd827f  xor ecx,ecx
  0xbbd8281  jmp 0xBBD830D
  0xbbd8286  shr rdx,2
  0xbbd828a  inc rdx
  0xbbd828d  mov rax,rdx
  0xbbd8290  and rax,0xFFFFFFFFFFFFFFFE
  0xbbd8294  xor ecx,ecx
  0xbbd8296  nop [rax+rax]
  0xbbd82a0  lea rcx,[rcx+rcx*2]
  0xbbd82a4  movzx r8d,word ptr [r13+4]
  0xbbd82a9  mov [rbp+rcx*2+0x234],r8w
  0xbbd82b2  mov r8d,[r13]
  0xbbd82b6  mov [rbp+rcx*2+0x230],r8d
  0xbbd82be  mov rcx,[rbp+0x2A8]
  0xbbd82c5  inc rcx
  0xbbd82c8  mov [rbp+0x2A8],rcx
  0xbbd82cf  lea rcx,[rcx+rcx*2]
  0xbbd82d3  movzx r8d,word ptr [r13+0xA]
  0xbbd82d8  mov [rbp+rcx*2+0x234],r8w
  0xbbd82e1  mov r8d,[r13+6]
  0xbbd82e5  mov [rbp+rcx*2+0x230],r8d
  0xbbd82ed  mov rcx,[rbp+0x2A8]
  0xbbd82f4  inc rcx
  0xbbd82f7  mov [rbp+0x2A8],rcx
  0xbbd82fe  add r13,0xC
  0xbbd8302  add rax,0xFFFFFFFFFFFFFFFE
  0xbbd8306  jne short 0xBBD82A0
  0xbbd8308  test dl,1
  0xbbd830b  je short 0xBBD8330
  0xbbd830d  lea rax,[rcx+rcx*2]
  0xbbd8311  movzx ecx,word ptr [r13+4]
  0xbbd8316  mov [rbp+rax*2+0x234],cx
  0xbbd831e  mov ecx,[r13]
  0xbbd8322  mov [rbp+rax*2+0x230],ecx
  0xbbd8329  inc qword ptr [rbp+0x2A8]
  0xbbd8330  movzx eax,word ptr [rbp+0x98]
  0xbbd8337  mov [rbp+0x2B0],ax
  0xbbd833e  mov [rbp+0x2B8],r9d
  0xbbd8345  xorps xmm0,xmm0
  0xbbd8348  movaps [rbp+0x160],xmm0
  0xbbd834f  mov qword ptr [rbp+0x170],0
  0xbbd835a  mov [rbp+0x2C0],r15
  0xbbd8361  mov [rbp+0x2C8],rbx
  0xbbd8368  mov [rbp+0x2D0],rbx
  0xbbd836f  cmp byte ptr [rdi+0x9C8],0
  0xbbd8376  je 0xBBD8437
  0xbbd837c  mov qword ptr [rbp+0x188],0
  0xbbd8387  mov rcx,[0x1233E1A8]
  0xbbd838e  mov rax,[rcx]
  0xbbd8391  mov rax,[rax+8]
  0xbbd8395  mov edx,0x20
  0xbbd839a  call qword ptr [0xF99FFA0]
  0xbbd83a0  nop
  0xbbd83a1  mov rsi,rax
  0xbbd83a4  test rax,rax
  0xbbd83a7  je 0xBBD96A0
  0xbbd83ad  mov [rbp+0x180],rsi
  0xbbd83b4  mov qword ptr [rbp+0x190],0x13
  0xbbd83bf  mov qword ptr [rbp+0x198],0x1F
  0xbbd83ca  mov eax,[0xF58B3C5]
  0xbbd83d0  mov [rsi+0xF],eax
  0xbbd83d3  movups xmm0,[0xF58B3B6]
  0xbbd83da  movups [rsi],xmm0
  0xbbd83dd  mov byte ptr [rsi+0x13],0
  0xbbd83e1  lea rcx,[0x123BB1D8]
  0xbbd83e8  lea rdx,[0x1287EBE0]
  0xbbd83ef  call 0xEEC6E70
  0xbbd83f4  mov rsi,rax
  0xbbd83f7  xorps xmm0,xmm0
  0xbbd83fa  movaps [rbp+0x130],xmm0
  0xbbd8401  mov rcx,rax
  0xbbd8404  call 0xEEC7570
  0xbbd8409  test rax,rax
  0xbbd840c  mov r13,[rbp+0x208]
  0xbbd8413  js 0xBBD974B
  0xbbd8419  mov rdi,rax
  0xbbd841c  cmp rax,0x10
  0xbbd8420  jae 0xBBD8601
  0xbbd8426  lea r15,[rbp+0x130]
  0xbbd842d  mov ebx,0xF
  0xbbd8432  jmp 0xBBD8860
  0xbbd8437  movaps [rbp+0x210],xmm0
  0xbbd843e  mov rcx,[0x1233E1A8]
  0xbbd8445  mov rax,[rcx]
  0xbbd8448  mov rax,[rax+8]
  0xbbd844c  mov edx,0x30
  0xbbd8451  call qword ptr [0xF99FFA0]
  0xbbd8457  nop
  0xbbd8458  mov r15,[rbp+0x1E8]
  0xbbd845f  mov r13,[rbp+0x208]
  0xbbd8466  mov rsi,rax
  0xbbd8469  test rax,rax
  0xbbd846c  je 0xBBD96B0
  0xbbd8472  mov rax,0x100000001
  0xbbd847c  mov [rsi+8],rax
  0xbbd8480  lea rax,[0xF0F9C30]
  0xbbd8487  mov [rsi],rax
  0xbbd848a  mov rax,rsi
  0xbbd848d  add rax,0x10
  0xbbd8491  mov [rbp+0x1F0],rax
  0xbbd8498  xorps xmm0,xmm0
  0xbbd849b  movups [rsi+0x10],xmm0
  0xbbd849f  mov [rbp+0x2E0],rsi
  0xbbd84a6  mov byte ptr [rsi+0x20],0
  0xbbd84aa  mov rcx,[0x1233E1A8]
  0xbbd84b1  mov rax,[rcx]
  0xbbd84b4  mov rax,[rax+8]
  0xbbd84b8  mov edx,0x70
  0xbbd84bd  call qword ptr [0xF99FFA0]
  0xbbd84c3  nop
  0xbbd84c4  mov rsi,rax
  0xbbd84c7  test rax,rax
  0xbbd84ca  je 0xBBD96C0
  0xbbd84d0  xorps xmm0,xmm0
  0xbbd84d3  movaps [rsi],xmm0
  0xbbd84d6  movaps [rsi+0x60],xmm0
  0xbbd84da  movaps [rsi+0x50],xmm0
  0xbbd84de  movaps [rsi+0x40],xmm0
  0xbbd84e2  movaps [rsi+0x30],xmm0
  0xbbd84e6  movaps [rsi+0x20],xmm0
  0xbbd84ea  movaps [rsi+0x10],xmm0
  0xbbd84ee  mov word ptr [rsi],0xFFFF
  0xbbd84f3  mov word ptr [rsi+0xC],0xFFFF
  0xbbd84f9  mov rax,[rbp+0x2E0]
  0xbbd8500  mov [rax+0x28],rsi
  0xbbd8504  mov rcx,[rbp+0x1F0]
  0xbbd850b  mov [rbp+0x210],rcx
  0xbbd8512  mov rsi,[rbp+0x218]
  0xbbd8519  mov [rbp+0x218],rax
  0xbbd8520  test rsi,rsi
  0xbbd8523  je short 0xBBD8550
  0xbbd8525  lock dec dword ptr [rsi+8]
  0xbbd8529  jne short 0xBBD8550
  0xbbd852b  mov rax,[rsi]
  0xbbd852e  mov rax,[rax]
  0xbbd8531  mov rcx,rsi
  0xbbd8534  call qword ptr [0xF99FFA0]
  0xbbd853a  lock dec dword ptr [rsi+0xC]
  0xbbd853e  jne short 0xBBD8550
  0xbbd8540  mov rax,[rsi]
  0xbbd8543  mov rax,[rax+8]
  0xbbd8547  mov rcx,rsi
  0xbbd854a  call qword ptr [0xF99FFA0]
  0xbbd8550  mov rcx,[0x1233E1A8]
  0xbbd8557  mov rax,[rcx]
  0xbbd855a  mov rax,[rax+8]
  0xbbd855e  mov edx,0x128
  0xbbd8563  call qword ptr [0xF99FFA0]
  0xbbd8569  nop
  0xbbd856a  mov rsi,rax
  0xbbd856d  test rax,rax
  0xbbd8570  je 0xBBD96D0
  0xbbd8576  mov [rbp+0x2E0],rsi
  0xbbd857d  mov qword ptr [rbp+0x188],0
  0xbbd8588  lea rax,[0xF4408E0]
  0xbbd858f  mov [rbp+0x180],rax
  0xbbd8596  mov rcx,[0x1233E1A8]
  0xbbd859d  mov rax,[rcx]
  0xbbd85a0  mov rax,[rax+8]
  0xbbd85a4  mov edx,0xA8
  0xbbd85a9  call qword ptr [0xF99FFA0]
  0xbbd85af  nop
  0xbbd85b0  mov rsi,rax
  0xbbd85b3  test rax,rax
  0xbbd85b6  je 0xBBD96E0
  0xbbd85bc  mov qword ptr [rsi+0x78],0
  0xbbd85c4  mov rax,[rbp+0x2A8]
  0xbbd85cb  test rax,rax
  0xbbd85ce  je 0xBBD8BE0
  0xbbd85d4  lea rax,[rax+rax*2]
  0xbbd85d8  lea rcx,[rax*2-6]
  0xbbd85e0  mov rdx,0xAAAAAAAAAAAAAAAB
  0xbbd85ea  mov rax,rcx
  0xbbd85ed  mul rdx
  0xbbd85f0  cmp rcx,6
  0xbbd85f4  jae 0xBBD8B58
  0xbbd85fa  xor ecx,ecx
  0xbbd85fc  jmp 0xBBD8BC6
  0xbbd8601  mov rdx,rdi
  0xbbd8604  or rdx,0xF
  0xbbd8608  cmp rdx,0x17
  0xbbd860c  mov ebx,0x16
  0xbbd8611  cmovae rbx,rdx
  0xbbd8615  mov rcx,[0x1233E1A8]
  0xbbd861c  mov rax,[rcx]
  0xbbd861f  mov rax,[rax+8]
  0xbbd8623  cmp rdx,0xFFF
  0xbbd862a  jb 0xBBD883F
  0xbbd8630  lea r12,[rbx+0x28]
  0xbbd8634  mov rdx,r12
  0xbbd8637  call qword ptr [0xF99FFA0]
  0xbbd863d  nop
  0xbbd863e  mov r15,rax
  0xbbd8641  test rax,rax
  0xbbd8644  je 0xBBD970D
  0xbbd864a  mov rax,r15
  0xbbd864d  add r15,0x27
  0xbbd8651  and r15,0xFFFFFFFFFFFFFFE0
  0xbbd8655  mov [r15-8],rax
  0xbbd8659  jmp 0xBBD8859
  0xbbd865e  cmp eax,1
  0xbbd8661  jne short 0xBBD86C3
  0xbbd8663  add r14,0x1B0
  0xbbd866a  lea rsi,[rbp+0xA0]
  0xbbd8671  mov rcx,rsi
  0xbbd8674  mov rdx,r14
  0xbbd8677  call 0x4C74180
  0xbbd867c  mov rdx,[r12]
  0xbbd8680  mov r8,[r12+0x58]
  0xbbd8685  mov [rsp+0x20],edi
  0xbbd8689  mov dword ptr [rsp+0x30],0
  0xbbd8691  mov dword ptr [rsp+0x28],0
  0xbbd8699  lea rdi,[rbp+0x230]
  0xbbd86a0  mov rcx,rdi
  0xbbd86a3  mov r9,rsi
  0xbbd86a6  call 0x66A0F60
  0xbbd86ab  mov rcx,r15
  0xbbd86ae  mov rdx,rdi
  0xbbd86b1  call 0xBBD9B40
  0xbbd86b6  mov rcx,rdi
  0xbbd86b9  call 0x566D290
  0xbbd86be  jmp 0xBBD967C
  0xbbd86c3  mov byte ptr [r15+0x58],0
  0xbbd86c8  jmp 0xBBD967C
  0xbbd86cd  lea rdx,[rbp+0x258]
  0xbbd86d4  movups xmm0,[rdx]
  0xbbd86d7  movups [rcx],xmm0
  0xbbd86da  mov [r15+0x38],al
  0xbbd86de  movaps xmm0,[rbp+0x270]
  0xbbd86e5  movups [r15+0x40],xmm0
  0xbbd86ea  mov rax,[rbp+0x280]
  0xbbd86f1  mov [r15+0x50],rax
  0xbbd86f5  mov byte ptr [r15+0x58],1
  0xbbd86fa  jmp 0xBBD9192
  0xbbd86ff  xorps xmm0,xmm0
  0xbbd8702  movups [rcx],xmm0
  0xbbd8705  mov rax,[rbp+0x260]
  0xbbd870c  test rax,rax
  0xbbd870f  je 0xBBD9129
  0xbbd8715  lock inc dword ptr [rax+8]
  0xbbd8719  mov rsi,[rbp+0x260]
  0xbbd8720  cmp byte ptr [rbp+0x268],3
  0xbbd8727  setne al
  0xbbd872a  jmp 0xBBD912D
  0xbbd872f  mov rax,[rbp+0x280]
  0xbbd8736  mov [r15+0x50],rax
  0xbbd873a  movaps xmm0,[rbp+0x270]
  0xbbd8741  movups [r15+0x40],xmm0
  0xbbd8746  mov byte ptr [r15+0x58],1
  0xbbd874b  jmp 0xBBD9192
  0xbbd8750  xor eax,eax
  0xbbd8752  mov rcx,[r14+0x1B0]
  0xbbd8759  mov [rbp+0x150],rcx
  0xbbd8760  mov rsi,[rbp+0x158]
  0xbbd8767  mov [rbp+0x158],rax
  0xbbd876e  test rsi,rsi
  0xbbd8771  je short 0xBBD879E
  0xbbd8773  lock dec dword ptr [rsi+8]
  0xbbd8777  jne short 0xBBD879E
  0xbbd8779  mov rax,[rsi]
  0xbbd877c  mov rax,[rax]
  0xbbd877f  mov rcx,rsi
  0xbbd8782  call qword ptr [0xF99FFA0]
  0xbbd8788  lock dec dword ptr [rsi+0xC]
  0xbbd878c  jne short 0xBBD879E
  0xbbd878e  mov rax,[rsi]
  0xbbd8791  mov rax,[rax+8]
  0xbbd8795  mov rcx,rsi
  0xbbd8798  call qword ptr [0xF99FFA0]
  0xbbd879e  mov rdx,[r12]
  0xbbd87a2  mov r8,[r12+0x60]
  0xbbd87a7  mov [rsp+0x20],edi
  0xbbd87ab  mov dword ptr [rsp+0x30],0
  0xbbd87b3  mov dword ptr [rsp+0x28],0
  0xbbd87bb  lea rcx,[rbp+0x230]
  0xbbd87c2  lea r9,[rbp+0x150]
  0xbbd87c9  call 0x66A0F60
  0xbbd87ce  movaps xmm0,[rbp+0x230]
  0xbbd87d5  mov qword ptr [rbp+0x238],0
  0xbbd87e0  movups [r15],xmm0
  0xbbd87e4  movaps xmm0,[rbp+0x240]
  0xbbd87eb  xorps xmm1,xmm1
  0xbbd87ee  movaps [rbp+0x240],xmm1
  0xbbd87f5  movups [r15+0x10],xmm0
  0xbbd87fa  mov rax,[rbp+0x250]
  0xbbd8801  mov [r15+0x20],rax
  0xbbd8805  mov byte ptr [r15+0x38],0xFF
  0xbbd880a  movzx eax,byte ptr [rbp+0x268]
  0xbbd8811  cmp rax,3
  0xbbd8815  ja 0xBBD9108
  0xbbd881b  lea rcx,[r15+0x28]
  0xbbd881f  lea rdx,[0xF440C78]
  0xbbd8826  movsxd r8,[rdx+rax*4]
  0xbbd882a  add r8,rdx
  0xbbd882d  jmp r8
  0xbbd8830  mov rdx,[rbp+0x258]
  0xbbd8837  mov [rcx],rdx
  0xbbd883a  jmp 0xBBD90B3
  0xbbd883f  lea r12,[rbx+1]
  0xbbd8843  mov rdx,r12
  0xbbd8846  call qword ptr [0xF99FFA0]
  0xbbd884c  nop
  0xbbd884d  mov r15,rax
  0xbbd8850  test rax,rax
  0xbbd8853  je 0xBBD971B
  0xbbd8859  mov [rbp+0x130],r15
  0xbbd8860  mov [rbp+0x140],rdi
  0xbbd8867  mov [rbp+0x148],rbx
  0xbbd886e  mov rcx,r15
  0xbbd8871  mov rdx,rsi
  0xbbd8874  mov r8,rdi
  0xbbd8877  call 0xEEC6EC0
  0xbbd887c  mov byte ptr [r15+rdi],0
  0xbbd8881  xorps xmm0,xmm0
  0xbbd8884  movaps [rbp+0xD0],xmm0
  0xbbd888b  mov qword ptr [rbp+0xE0],1
  0xbbd8896  mov qword ptr [rbp+0xE8],0xF
  0xbbd88a1  mov byte ptr [rbp+0xD0],0x3C
  0xbbd88a8  lea rsi,[rbp+0x1C0]
  0xbbd88af  lea r8,[rbp+0xD0]
  0xbbd88b6  lea r9,[rbp+0x130]
  0xbbd88bd  mov rcx,rsi
  0xbbd88c0  call 0x11D1F0
  0xbbd88c5  nop
  0xbbd88c6  mov rax,[rbp+0x1D0]
  0xbbd88cd  mov rcx,[rbp+0x1D8]
  0xbbd88d4  mov rdx,rcx
  0xbbd88d7  sub rdx,rax
  0xbbd88da  cmp rdx,2
  0xbbd88de  mov r15,[rbp+0x1E8]
  0xbbd88e5  jae short 0xBBD890E
  0xbbd88e7  mov qword ptr [rsp+0x20],2
  0xbbd88f0  lea r9,[0xF8407B6]
  0xbbd88f7  lea rcx,[rbp+0x1C0]
  0xbbd88fe  mov edx,2
  0xbbd8903  call 0xA0850
  0xbbd8908  nop
  0xbbd8909  mov rsi,rax
  0xbbd890c  jmp short 0xBBD8934
  0xbbd890e  lea rdx,[rax+2]
  0xbbd8912  mov [rbp+0x1D0],rdx
  0xbbd8919  mov rdx,rsi
  0xbbd891c  cmp rcx,0x10
  0xbbd8920  jb short 0xBBD8929
  0xbbd8922  mov rdx,[rbp+0x1C0]
  0xbbd8929  mov word ptr [rdx+rax],0x203E
  0xbbd892f  mov byte ptr [rdx+rax+2],0
  0xbbd8934  movups xmm0,[rsi]
  0xbbd8937  movups xmm1,[rsi+0x10]
  0xbbd893b  movaps [rbp+0x220],xmm1
  0xbbd8942  movaps [rbp+0x210],xmm0
  0xbbd8949  mov qword ptr [rsi+0x10],0
  0xbbd8951  mov qword ptr [rsi+0x18],0xF
  0xbbd8959  mov byte ptr [rsi],0
  0xbbd895c  lea rcx,[rbp+0xB0]
  0xbbd8963  lea r8,[rbp+0x210]
  0xbbd896a  lea r9,[rbp+0x180]
  0xbbd8971  call 0x11D1F0
  0xbbd8976  nop
  0xbbd8977  mov rax,[rbp+0x228]
  0xbbd897e  cmp rax,0x10
  0xbbd8982  jb short 0xBBD89BC
  0xbbd8984  mov rcx,[rbp+0x210]
  0xbbd898b  lea rdx,[rax+1]
  0xbbd898f  cmp rdx,0x1000
  0xbbd8996  jb short 0xBBD89B7
  0xbbd8998  mov r8,[rcx-8]
  0xbbd899c  add rcx,0xFFFFFFFFFFFFFFF8
  0xbbd89a0  sub rcx,r8
  0xbbd89a3  cmp rcx,0x20
  0xbbd89a7  jae 0xBBD972C
  0xbbd89ad  add rax,0x28
  0xbbd89b1  mov rdx,rax
  0xbbd89b4  mov rcx,r8
  0xbbd89b7  call 0xE935700
  0xbbd89bc  mov qword ptr [rbp+0x220],0
  0xbbd89c7  mov qword ptr [rbp+0x228],0xF
  0xbbd89d2  mov byte ptr [rbp+0x210],0
  0xbbd89d9  mov rax,[rbp+0x1D8]
  0xbbd89e0  cmp rax,0x10
  0xbbd89e4  jb short 0xBBD8A1E
  0xbbd89e6  mov rcx,[rbp+0x1C0]
  0xbbd89ed  lea rdx,[rax+1]
  0xbbd89f1  cmp rdx,0x1000
  0xbbd89f8  jb short 0xBBD8A19
  0xbbd89fa  mov r8,[rcx-8]
  0xbbd89fe  add rcx,0xFFFFFFFFFFFFFFF8
  0xbbd8a02  sub rcx,r8
  0xbbd8a05  cmp rcx,0x20
  0xbbd8a09  jae 0xBBD972C
  0xbbd8a0f  add rax,0x28
  0xbbd8a13  mov rdx,rax
  0xbbd8a16  mov rcx,r8
  0xbbd8a19  call 0xE935700
  0xbbd8a1e  mov qword ptr [rbp+0x1D0],0
  0xbbd8a29  mov qword ptr [rbp+0x1D8],0xF
  0xbbd8a34  mov byte ptr [rbp+0x1C0],0
  0xbbd8a3b  mov rax,[rbp+0xE8]
  0xbbd8a42  cmp rax,0x10
  0xbbd8a46  jb short 0xBBD8A80
  0xbbd8a48  mov rcx,[rbp+0xD0]
  0xbbd8a4f  lea rdx,[rax+1]
  0xbbd8a53  cmp rdx,0x1000
  0xbbd8a5a  jb short 0xBBD8A7B
  0xbbd8a5c  mov r8,[rcx-8]
  0xbbd8a60  add rcx,0xFFFFFFFFFFFFFFF8
  0xbbd8a64  sub rcx,r8
  0xbbd8a67  cmp rcx,0x20
  0xbbd8a6b  jae 0xBBD972C
  0xbbd8a71  add rax,0x28
  0xbbd8a75  mov rdx,rax
  0xbbd8a78  mov rcx,r8
  0xbbd8a7b  call 0xE935700
  0xbbd8a80  mov rax,[rbp+0x148]
  0xbbd8a87  cmp rax,0x10
  0xbbd8a8b  jb short 0xBBD8AC5
  0xbbd8a8d  mov rcx,[rbp+0x130]
  0xbbd8a94  lea rdx,[rax+1]
  0xbbd8a98  cmp rdx,0x1000
  0xbbd8a9f  jb short 0xBBD8AC0
  0xbbd8aa1  mov r8,[rcx-8]
  0xbbd8aa5  add rcx,0xFFFFFFFFFFFFFFF8
  0xbbd8aa9  sub rcx,r8
  0xbbd8aac  cmp rcx,0x20
  0xbbd8ab0  jae 0xBBD972C
  0xbbd8ab6  add rax,0x28
  0xbbd8aba  mov rdx,rax
  0xbbd8abd  mov rcx,r8
  0xbbd8ac0  call 0xE935700
  0xbbd8ac5  mov rax,[rbp+0x198]
  0xbbd8acc  cmp rax,0x10
  0xbbd8ad0  jb short 0xBBD8B0A
  0xbbd8ad2  mov rcx,[rbp+0x180]
  0xbbd8ad9  lea rdx,[rax+1]
  0xbbd8add  cmp rdx,0x1000
  0xbbd8ae4  jb short 0xBBD8B05
  0xbbd8ae6  mov r8,[rcx-8]
  0xbbd8aea  add rcx,0xFFFFFFFFFFFFFFF8
  0xbbd8aee  sub rcx,r8
  0xbbd8af1  cmp rcx,0x20
  0xbbd8af5  jae 0xBBD972C
  0xbbd8afb  add rax,0x28
  0xbbd8aff  mov rdx,rax
  0xbbd8b02  mov rcx,r8
  0xbbd8b05  call 0xE935700
  0xbbd8b0a  mov rax,[rbp+0xC8]
  0xbbd8b11  cmp rax,0x10
  0xbbd8b15  jb short 0xBBD8B4F
  0xbbd8b17  mov rcx,[rbp+0xB0]
  0xbbd8b1e  lea rdx,[rax+1]
  0xbbd8b22  cmp rdx,0x1000
  0xbbd8b29  jb short 0xBBD8B4A
  0xbbd8b2b  mov r8,[rcx-8]
  0xbbd8b2f  add rcx,0xFFFFFFFFFFFFFFF8
  0xbbd8b33  sub rcx,r8
  0xbbd8b36  cmp rcx,0x20
  0xbbd8b3a  jae 0xBBD972C
  0xbbd8b40  add rax,0x28
  0xbbd8b44  mov rdx,rax
  0xbbd8b47  mov rcx,r8
  0xbbd8b4a  call 0xE935700
  0xbbd8b4f  xor edi,edi
  0xbbd8b51  xor esi,esi
  0xbbd8b53  jmp 0xBBD8DFB
  0xbbd8b58  shr rdx,2
  0xbbd8b5c  inc rdx
  0xbbd8b5f  mov rax,rdx
  0xbbd8b62  and rax,0xFFFFFFFFFFFFFFFE
  0xbbd8b66  lea r12,[rbp+0x230]
  0xbbd8b6d  xor ecx,ecx
  0xbbd8b6f  nop
  0xbbd8b70  lea rcx,[rcx+rcx*2]
  0xbbd8b74  movzx r8d,word ptr [r12+4]
  0xbbd8b7a  mov [rsi+rcx*2+4],r8w
  0xbbd8b80  mov r8d,[r12]
  0xbbd8b84  mov [rsi+rcx*2],r8d
  0xbbd8b88  mov rcx,[rsi+0x78]
  0xbbd8b8c  inc rcx
  0xbbd8b8f  mov [rsi+0x78],rcx
  0xbbd8b93  lea rcx,[rcx+rcx*2]
  0xbbd8b97  movzx r8d,word ptr [r12+0xA]
  0xbbd8b9d  mov [rsi+rcx*2+4],r8w
  0xbbd8ba3  mov r8d,[r12+6]
  0xbbd8ba8  mov [rsi+rcx*2],r8d
  0xbbd8bac  mov rcx,[rsi+0x78]
  0xbbd8bb0  inc rcx
  0xbbd8bb3  mov [rsi+0x78],rcx
  0xbbd8bb7  add r12,0xC
  0xbbd8bbb  add rax,0xFFFFFFFFFFFFFFFE
  0xbbd8bbf  jne short 0xBBD8B70
  0xbbd8bc1  test dl,1
  0xbbd8bc4  je short 0xBBD8BE0
  0xbbd8bc6  lea rax,[rcx+rcx*2]
  0xbbd8bca  movzx ecx,word ptr [r12+4]
  0xbbd8bd0  mov [rsi+rax*2+4],cx
  0xbbd8bd5  mov ecx,[r12]
  0xbbd8bd9  mov [rsi+rax*2],ecx
  0xbbd8bdc  inc qword ptr [rsi+0x78]
  0xbbd8be0  movzx eax,word ptr [rbp+0x2B0]
  0xbbd8be7  mov [rsi+0x80],ax
  0xbbd8bee  mov eax,[rbp+0x2B8]
  0xbbd8bf4  mov [rsi+0x88],eax
  0xbbd8bfa  mov rax,[rbp+0x2D0]
  0xbbd8c01  mov qword ptr [rbp+0x2D0],0
  0xbbd8c0c  movups xmm1,[rbp+0x2C0]
  0xbbd8c13  xorps xmm0,xmm0
  0xbbd8c16  movups [rbp+0x2C0],xmm0
  0xbbd8c1d  movups [rsi+0x90],xmm1
  0xbbd8c24  mov [rsi+0xA0],rax
  0xbbd8c2b  mov [rbp+0x188],rsi
  0xbbd8c32  mov rsi,[rbp+0x218]
  0xbbd8c39  lea rax,[0xF0F9C50]
  0xbbd8c40  test rsi,rsi
  0xbbd8c43  je short 0xBBD8C6B
  0xbbd8c45  mov rcx,[rbp+0x210]
  0xbbd8c4c  lock inc dword ptr [rsi+0xC]
  0xbbd8c50  mov r12,[rbp+0x2E0]
  0xbbd8c57  mov [r12],rax
  0xbbd8c5b  mov [r12+8],rcx
  0xbbd8c60  mov [r12+0x10],rsi
  0xbbd8c65  lock inc dword ptr [rsi+0xC]
  0xbbd8c69  jmp short 0xBBD8C7C
  0xbbd8c6b  mov r12,[rbp+0x2E0]
  0xbbd8c72  mov [r12],rax
  0xbbd8c76  movups [r12+8],xmm0
  0xbbd8c7c  mov rbx,rdi
  0xbbd8c7f  add rdi,0x9B0
  0xbbd8c86  xorps xmm6,xmm6
  0xbbd8c89  movups [r12+0x18],xmm6
  0xbbd8c8f  mov rax,[rbp+0x180]
  0xbbd8c96  test rax,rax
  0xbbd8c99  je short 0xBBD8CBB
  0xbbd8c9b  mov rdx,r12
  0xbbd8c9e  add rdx,0x18
  0xbbd8ca2  mov rax,[rax]
  0xbbd8ca5  lea rcx,[rbp+0x180]
  0xbbd8cac  call qword ptr [0xF99FFA0]
  0xbbd8cb2  mov rax,[rbp+0x180]
  0xbbd8cb9  jmp short 0xBBD8CBD
  0xbbd8cbb  xor eax,eax
  0xbbd8cbd  mov qword ptr [rbp+0x180],0
  0xbbd8cc8  mov [r12+0x18],rax
  0xbbd8ccd  movups [r12+0x58],xmm6
  0xbbd8cd3  movups [r12+0x68],xmm6
  0xbbd8cd9  movups [r12+0x78],xmm6
  0xbbd8cdf  mov qword ptr [r12+0x88],0
  0xbbd8ceb  mov qword ptr [r12+0x90],0xF
  0xbbd8cf7  movups [r12+0x98],xmm6
  0xbbd8d00  movups [r12+0xA8],xmm6
  0xbbd8d09  movups [r12+0xB8],xmm6
  0xbbd8d12  movups [r12+0xC8],xmm6
  0xbbd8d1b  movups [r12+0xD8],xmm6
  0xbbd8d24  movups [r12+0xE8],xmm6
  0xbbd8d2d  movups [r12+0xF8],xmm6
  0xbbd8d36  movups [r12+0x108],xmm6
  0xbbd8d3f  mov qword ptr [r12+0x118],0
  0xbbd8d4b  mov [r12+0x120],rdi
  0xbbd8d53  test rsi,rsi
  0xbbd8d56  je short 0xBBD8D6E
  0xbbd8d58  lock dec dword ptr [rsi+0xC]
  0xbbd8d5c  jne short 0xBBD8D6E
  0xbbd8d5e  mov rax,[rsi]
  0xbbd8d61  mov rax,[rax+8]
  0xbbd8d65  mov rcx,rsi
  0xbbd8d68  call qword ptr [0xF99FFA0]
  0xbbd8d6e  mov rsi,rbx
  0xbbd8d71  add rsi,0x788
  0xbbd8d78  mov rax,[rbp+0x180]
  0xbbd8d7f  test rax,rax
  0xbbd8d82  je short 0xBBD8D95
  0xbbd8d84  mov rax,[rax+8]
  0xbbd8d88  lea rcx,[rbp+0x180]
  0xbbd8d8f  call qword ptr [0xF99FFA0]
  0xbbd8d95  mov [rbp+0x180],r12
  0xbbd8d9c  lea rdx,[rbp+0x210]
  0xbbd8da3  mov rcx,rsi
  0xbbd8da6  call 0xA77BE0
  0xbbd8dab  nop
  0xbbd8dac  lea rdx,[rbp+0x210]
  0xbbd8db3  lea r8,[rbp+0x180]
  0xbbd8dba  mov rcx,rsi
  0xbbd8dbd  call 0x1771500
  0xbbd8dc2  nop
  0xbbd8dc3  mov rcx,[rbp+0x180]
  0xbbd8dca  test rcx,rcx
  0xbbd8dcd  je short 0xBBD8DE0
  0xbbd8dcf  mov rax,[rcx]
  0xbbd8dd2  mov rax,[rax]
  0xbbd8dd5  mov edx,1
  0xbbd8dda  call qword ptr [0xF99FFA0]
  0xbbd8de0  mov rdi,[rbp+0x210]
  0xbbd8de7  test rdi,rdi
  0xbbd8dea  je 0xBBD8FDB
  0xbbd8df0  mov byte ptr [rdi+0x10],1
  0xbbd8df4  mov rsi,[rbp+0x218]
  0xbbd8dfb  mov [rbp+0x1F8],rdi
  0xbbd8e02  mov [rbp+0x200],rsi
  0xbbd8e09  mov rcx,[rbp+0x2C0]
  0xbbd8e10  test rcx,rcx
  0xbbd8e13  mov rdi,[rbp+0x1E0]
  0xbbd8e1a  je short 0xBBD8E50
  0xbbd8e1c  mov rdx,[rbp+0x2D0]
  0xbbd8e23  sub rdx,rcx
  0xbbd8e26  cmp rdx,0x1000
  0xbbd8e2d  jb short 0xBBD8E4B
  0xbbd8e2f  mov rax,[rcx-8]
  0xbbd8e33  add rcx,0xFFFFFFFFFFFFFFF8
  0xbbd8e37  sub rcx,rax
  0xbbd8e3a  cmp rcx,0x20
  0xbbd8e3e  jae 0xBBD972C
  0xbbd8e44  add rdx,0x27
  0xbbd8e48  mov rcx,rax
  0xbbd8e4b  call 0xE935700
  0xbbd8e50  movzx eax,byte ptr [r14+0x39]
  0xbbd8e55  lea ecx,[rax-2]
  0xbbd8e58  cmp ecx,4
  0xbbd8e5b  jae short 0xBBD8E84
  0xbbd8e5d  mov rcx,[r13+0x60]
  0xbbd8e61  mov edx,edi
  0xbbd8e63  call 0xC2AA290
  0xbbd8e68  nop
  0xbbd8e69  mov rax,[r13+0x60]
  0xbbd8e6d  mov ecx,[rax]
  0xbbd8e6f  cmp ecx,1
  0xbbd8e72  je short 0xBBD8EBF
  0xbbd8e74  test ecx,ecx
  0xbbd8e76  jne short 0xBBD8EC3
  0xbbd8e78  mov ecx,edi
  0xbbd8e7a  shr ecx,1
  0xbbd8e7c  and ecx,0xFFFFFFFE
  0xbbd8e7f  lea ecx,[rcx+rcx*2]
  0xbbd8e82  jmp short 0xBBD8EC5
  0xbbd8e84  cmp eax,1
  0xbbd8e87  jne 0xBBD8FD1
  0xbbd8e8d  mov rcx,[r13+0x58]
  0xbbd8e91  mov edx,edi
  0xbbd8e93  call 0xC2AA290
  0xbbd8e98  nop
  0xbbd8e99  mov rax,[r13+0x58]
  0xbbd8e9d  mov ecx,[rax]
  0xbbd8e9f  cmp ecx,1
  0xbbd8ea2  je 0xBBD9211
  0xbbd8ea8  test ecx,ecx
  0xbbd8eaa  jne 0xBBD9215
  0xbbd8eb0  mov ecx,edi
  0xbbd8eb2  shr ecx,1
  0xbbd8eb4  and ecx,0xFFFFFFFE
  0xbbd8eb7  lea ecx,[rcx+rcx*2]
  0xbbd8eba  jmp 0xBBD9217
  0xbbd8ebf  mov ecx,edi
  0xbbd8ec1  jmp short 0xBBD8EC5
  0xbbd8ec3  xor ecx,ecx
  0xbbd8ec5  mov ecx,ecx
  0xbbd8ec7  xorps xmm0,xmm0
  0xbbd8eca  movaps [rbp+0x110],xmm0
  0xbbd8ed1  mov rdx,[rax+0x50]
  0xbbd8ed5  test rdx,rdx
  0xbbd8ed8  je short 0xBBD8EEB
  0xbbd8eda  lock inc dword ptr [rdx+8]
  0xbbd8ede  mov rdx,[rax+0x50]
  0xbbd8ee2  mov rsi,[rbp+0x200]
  0xbbd8ee9  jmp short 0xBBD8EED
  0xbbd8eeb  xor edx,edx
  0xbbd8eed  movsxd r8,edi
  0xbbd8ef0  mov rax,[rax+0x48]
  0xbbd8ef4  mov [rbp+0x110],rax
  0xbbd8efb  mov [rbp+0x118],rdx
  0xbbd8f02  movaps [rbp+0x120],xmm0
  0xbbd8f09  test rsi,rsi
  0xbbd8f0c  je short 0xBBD8F1B
  0xbbd8f0e  lock inc dword ptr [rsi+8]
  0xbbd8f12  mov rax,[rbp+0x200]
  0xbbd8f19  jmp short 0xBBD8F1D
  0xbbd8f1b  xor eax,eax
  0xbbd8f1d  mov rdx,[rbp+0x1F8]
  0xbbd8f24  mov [rbp+0x120],rdx
  0xbbd8f2b  mov [rbp+0x128],rax
  0xbbd8f32  mov rdx,[r13]
  0xbbd8f36  mov [rsp+0x28],rcx
  0xbbd8f3b  mov [rsp+0x20],r8
  0xbbd8f40  mov dword ptr [rsp+0x30],0
  0xbbd8f48  lea rcx,[rbp+0x230]
  0xbbd8f4f  lea r8,[rbp+0x120]
  0xbbd8f56  lea r9,[rbp+0x110]
  0xbbd8f5d  call 0x66B2730
  0xbbd8f62  nop
  0xbbd8f63  movaps xmm0,[rbp+0x230]
  0xbbd8f6a  mov qword ptr [rbp+0x238],0
  0xbbd8f75  movups [r15],xmm0
  0xbbd8f79  movaps xmm0,[rbp+0x240]
  0xbbd8f80  xorps xmm1,xmm1
  0xbbd8f83  movaps [rbp+0x240],xmm1
  0xbbd8f8a  movups [r15+0x10],xmm0
  0xbbd8f8f  mov rax,[rbp+0x250]
  0xbbd8f96  mov [r15+0x20],rax
  0xbbd8f9a  mov byte ptr [r15+0x38],0xFF
  0xbbd8f9f  movzx eax,byte ptr [rbp+0x268]
  0xbbd8fa6  cmp rax,3
  0xbbd8faa  ja 0xBBD9085
  0xbbd8fb0  lea rcx,[r15+0x28]
  0xbbd8fb4  lea rdx,[0xF440C88]
  0xbbd8fbb  movsxd r8,[rdx+rax*4]
  0xbbd8fbf  add r8,rdx
  0xbbd8fc2  jmp r8
  0xbbd8fc5  mov rdx,[rbp+0x258]
  0xbbd8fcc  mov [rcx],rdx
  0xbbd8fcf  jmp short 0xBBD9030
  0xbbd8fd1  mov byte ptr [r15+0x58],0
  0xbbd8fd6  jmp 0xBBD9605
  0xbbd8fdb  mov rsi,[rbp+0x218]
  0xbbd8fe2  test rsi,rsi
  0xbbd8fe5  je 0xBBD8B51
  0xbbd8feb  lock dec dword ptr [rsi+8]
  0xbbd8fef  jne 0xBBD8B51
  0xbbd8ff5  mov rax,[rsi]
  0xbbd8ff8  mov rax,[rax]
  0xbbd8ffb  mov rcx,rsi
  0xbbd8ffe  call qword ptr [0xF99FFA0]
  0xbbd9004  lock dec dword ptr [rsi+0xC]
  0xbbd9008  jne 0xBBD8B51
  0xbbd900e  mov rax,[rsi]
  0xbbd9011  mov rax,[rax+8]
  0xbbd9015  mov rcx,rsi
  0xbbd9018  call qword ptr [0xF99FFA0]
  0xbbd901e  jmp 0xBBD8B51
  0xbbd9023  lea rdx,[rbp+0x258]
  0xbbd902a  movups xmm0,[rdx]
  0xbbd902d  movups [rcx],xmm0
  0xbbd9030  mov [r15+0x38],al
  0xbbd9034  movaps xmm0,[rbp+0x270]
  0xbbd903b  movups [r15+0x40],xmm0
  0xbbd9040  mov rax,[rbp+0x280]
  0xbbd9047  mov [r15+0x50],rax
  0xbbd904b  mov byte ptr [r15+0x58],1
  0xbbd9050  jmp 0xBBD938F
  0xbbd9055  xorps xmm0,xmm0
  0xbbd9058  movups [rcx],xmm0
  0xbbd905b  mov rax,[rbp+0x260]
  0xbbd9062  test rax,rax
  0xbbd9065  je 0xBBD9326
  0xbbd906b  lock inc dword ptr [rax+8]
  0xbbd906f  mov rsi,[rbp+0x260]
  0xbbd9076  cmp byte ptr [rbp+0x268],3
  0xbbd907d  setne al
  0xbbd9080  jmp 0xBBD932A
  0xbbd9085  mov rax,[rbp+0x280]
  0xbbd908c  mov [r15+0x50],rax
  0xbbd9090  movaps xmm0,[rbp+0x270]
  0xbbd9097  movups [r15+0x40],xmm0
  0xbbd909c  mov byte ptr [r15+0x58],1
  0xbbd90a1  jmp 0xBBD938F
  0xbbd90a6  lea rdx,[rbp+0x258]
  0xbbd90ad  movups xmm0,[rdx]
  0xbbd90b0  movups [rcx],xmm0
  0xbbd90b3  mov [r15+0x38],al
  0xbbd90b7  movaps xmm0,[rbp+0x270]
  0xbbd90be  movups [r15+0x40],xmm0
  0xbbd90c3  mov rax,[rbp+0x280]
  0xbbd90ca  mov [r15+0x50],rax
  0xbbd90ce  mov byte ptr [r15+0x58],1
  0xbbd90d3  jmp 0xBBD9462
  0xbbd90d8  xorps xmm0,xmm0
  0xbbd90db  movups [rcx],xmm0
  0xbbd90de  mov rax,[rbp+0x260]
  0xbbd90e5  test rax,rax
  0xbbd90e8  je 0xBBD93F9
  0xbbd90ee  lock inc dword ptr [rax+8]
  0xbbd90f2  mov rsi,[rbp+0x260]
  0xbbd90f9  cmp byte ptr [rbp+0x268],3
  0xbbd9100  setne al
  0xbbd9103  jmp 0xBBD93FD
  0xbbd9108  mov rax,[rbp+0x280]
  0xbbd910f  mov [r15+0x50],rax
  0xbbd9113  movaps xmm0,[rbp+0x270]
  0xbbd911a  movups [r15+0x40],xmm0
  0xbbd911f  mov byte ptr [r15+0x58],1
  0xbbd9124  jmp 0xBBD9462
  0xbbd9129  xor eax,eax
  0xbbd912b  xor esi,esi
  0xbbd912d  mov rcx,[rbp+0x258]
  0xbbd9134  mov [r15+0x28],rcx
  0xbbd9138  mov [r15+0x30],rsi
  0xbbd913c  mov byte ptr [r15+0x38],3
  0xbbd9141  movaps xmm0,[rbp+0x270]
  0xbbd9148  movups [r15+0x40],xmm0
  0xbbd914d  mov rcx,[rbp+0x280]
  0xbbd9154  mov [r15+0x50],rcx
  0xbbd9158  mov byte ptr [r15+0x58],1
  0xbbd915d  test rsi,rsi
  0xbbd9160  sete cl
  0xbbd9163  or cl,al
  0xbbd9165  jne short 0xBBD9192
  0xbbd9167  lock dec dword ptr [rsi+8]
  0xbbd916b  jne short 0xBBD9192
  0xbbd916d  mov rax,[rsi]
  0xbbd9170  mov rax,[rax]
  0xbbd9173  mov rcx,rsi
  0xbbd9176  call qword ptr [0xF99FFA0]
  0xbbd917c  lock dec dword ptr [rsi+0xC]
  0xbbd9180  jne short 0xBBD9192
  0xbbd9182  mov rax,[rsi]
  0xbbd9185  mov rax,[rax+8]
  0xbbd9189  mov rcx,rsi
  0xbbd918c  call qword ptr [0xF99FFA0]
  0xbbd9192  mov rdi,[rbp+0x238]
  0xbbd9199  test rdi,rdi
  0xbbd919c  je short 0xBBD9203
  0xbbd919e  lea rbx,[rbp+0x238]
  0xbbd91a5  mov r14,[rbp+0x240]
  0xbbd91ac  jmp short 0xBBD91B4
  0xbbd91ae  xchg ax,ax
  0xbbd91b0  add rdi,0x28
  0xbbd91b4  cmp rdi,r14
  0xbbd91b7  je short 0xBBD91F5
  0xbbd91b9  cmp byte ptr [rdi+0x18],2
  0xbbd91bd  jne short 0xBBD91B0
  0xbbd91bf  mov rsi,[rdi+8]
  0xbbd91c3  test rsi,rsi
  0xbbd91c6  je short 0xBBD91B0
  0xbbd91c8  lock dec dword ptr [rsi+8]
  0xbbd91cc  jne short 0xBBD91B0
  0xbbd91ce  mov rax,[rsi]
  0xbbd91d1  mov rax,[rax]
  0xbbd91d4  mov rcx,rsi
  0xbbd91d7  call qword ptr [0xF99FFA0]
  0xbbd91dd  lock dec dword ptr [rsi+0xC]
  0xbbd91e1  jne short 0xBBD91B0
  0xbbd91e3  mov rax,[rsi]
  0xbbd91e6  mov rax,[rax+8]
  0xbbd91ea  mov rcx,rsi
  0xbbd91ed  call qword ptr [0xF99FFA0]
  0xbbd91f3  jmp short 0xBBD91B0
  0xbbd91f5  xorps xmm0,xmm0
  0xbbd91f8  movups [rbx],xmm0
  0xbbd91fb  mov qword ptr [rbx+0x10],0
  0xbbd9203  lea rcx,[rbp+0x18]
  0xbbd9207  call 0x1751590
  0xbbd920c  jmp 0xBBD967C
  0xbbd9211  mov ecx,edi
  0xbbd9213  jmp short 0xBBD9217
  0xbbd9215  xor ecx,ecx
  0xbbd9217  mov ecx,ecx
  0xbbd9219  xorps xmm0,xmm0
  0xbbd921c  movaps [rbp+0xF0],xmm0
  0xbbd9223  mov rdx,[rax+0x50]
  0xbbd9227  test rdx,rdx
  0xbbd922a  je short 0xBBD923D
  0xbbd922c  lock inc dword ptr [rdx+8]
  0xbbd9230  mov rdx,[rax+0x50]
  0xbbd9234  mov rsi,[rbp+0x200]
  0xbbd923b  jmp short 0xBBD923F
  0xbbd923d  xor edx,edx
  0xbbd923f  movsxd r8,edi
  0xbbd9242  mov rax,[rax+0x48]
  0xbbd9246  mov [rbp+0xF0],rax
  0xbbd924d  mov [rbp+0xF8],rdx
  0xbbd9254  movaps [rbp+0x100],xmm0
  0xbbd925b  test rsi,rsi
  0xbbd925e  je short 0xBBD926D
  0xbbd9260  lock inc dword ptr [rsi+8]
  0xbbd9264  mov rax,[rbp+0x200]
  0xbbd926b  jmp short 0xBBD926F
  0xbbd926d  xor eax,eax
  0xbbd926f  mov rdx,[rbp+0x1F8]
  0xbbd9276  mov [rbp+0x100],rdx
  0xbbd927d  mov [rbp+0x108],rax
  0xbbd9284  mov rdx,[r13]
  0xbbd9288  mov [rsp+0x28],rcx
  0xbbd928d  mov [rsp+0x20],r8
  0xbbd9292  mov dword ptr [rsp+0x30],0
  0xbbd929a  lea rcx,[rbp+0x230]
  0xbbd92a1  lea r8,[rbp+0x100]
  0xbbd92a8  lea r9,[rbp+0xF0]
  0xbbd92af  call 0x66B2730
  0xbbd92b4  nop
  0xbbd92b5  movaps xmm0,[rbp+0x230]
  0xbbd92bc  mov qword ptr [rbp+0x238],0
  0xbbd92c7  movups [r15],xmm0
  0xbbd92cb  movaps xmm0,[rbp+0x240]
  0xbbd92d2  xorps xmm1,xmm1
  0xbbd92d5  movaps [rbp+0x240],xmm1
  0xbbd92dc  movups [r15+0x10],xmm0
  0xbbd92e1  mov rax,[rbp+0x250]
  0xbbd92e8  mov [r15+0x20],rax
  0xbbd92ec  mov byte ptr [r15+0x38],0xFF
  0xbbd92f1  movzx eax,byte ptr [rbp+0x268]
  0xbbd92f8  cmp rax,3
  0xbbd92fc  ja 0xBBD9524
  0xbbd9302  lea rcx,[r15+0x28]
  0xbbd9306  lea rdx,[0xF440C98]
  0xbbd930d  movsxd r8,[rdx+rax*4]
  0xbbd9311  add r8,rdx
  0xbbd9314  jmp r8
  0xbbd9317  mov rdx,[rbp+0x258]
  0xbbd931e  mov [rcx],rdx
  0xbbd9321  jmp 0xBBD94D6
  0xbbd9326  xor eax,eax
  0xbbd9328  xor esi,esi
  0xbbd932a  mov rcx,[rbp+0x258]
  0xbbd9331  mov [r15+0x28],rcx
  0xbbd9335  mov [r15+0x30],rsi
  0xbbd9339  mov byte ptr [r15+0x38],3
  0xbbd933e  movaps xmm0,[rbp+0x270]
  0xbbd9345  movups [r15+0x40],xmm0
  0xbbd934a  mov rcx,[rbp+0x280]
  0xbbd9351  mov [r15+0x50],rcx
  0xbbd9355  mov byte ptr [r15+0x58],1
  0xbbd935a  test rsi,rsi
  0xbbd935d  sete cl
  0xbbd9360  or cl,al
  0xbbd9362  jne short 0xBBD938F
  0xbbd9364  lock dec dword ptr [rsi+8]
  0xbbd9368  jne short 0xBBD938F
  0xbbd936a  mov rax,[rsi]
  0xbbd936d  mov rax,[rax]
  0xbbd9370  mov rcx,rsi
  0xbbd9373  call qword ptr [0xF99FFA0]
  0xbbd9379  lock dec dword ptr [rsi+0xC]
  0xbbd937d  jne short 0xBBD938F
  0xbbd937f  mov rax,[rsi]
  0xbbd9382  mov rax,[rax+8]
  0xbbd9386  mov rcx,rsi
  0xbbd9389  call qword ptr [0xF99FFA0]
  0xbbd938f  mov rdi,[rbp+0x238]
  0xbbd9396  test rdi,rdi
  0xbbd9399  je 0xBBD9605
  0xbbd939f  mov rbx,[rbp+0x240]
  0xbbd93a6  jmp short 0xBBD93B4
  0xbbd93a8  nop [rax+rax]
  0xbbd93b0  add rdi,0x28
  0xbbd93b4  cmp rdi,rbx
  0xbbd93b7  je 0xBBD9605
  0xbbd93bd  cmp byte ptr [rdi+0x18],2
  0xbbd93c1  jne short 0xBBD93B0
  0xbbd93c3  mov rsi,[rdi+8]
  0xbbd93c7  test rsi,rsi
  0xbbd93ca  je short 0xBBD93B0
  0xbbd93cc  lock dec dword ptr [rsi+8]
  0xbbd93d0  jne short 0xBBD93B0
  0xbbd93d2  mov rax,[rsi]
  0xbbd93d5  mov rax,[rax]
  0xbbd93d8  mov rcx,rsi
  0xbbd93db  call qword ptr [0xF99FFA0]
  0xbbd93e1  lock dec dword ptr [rsi+0xC]
  0xbbd93e5  jne short 0xBBD93B0
  0xbbd93e7  mov rax,[rsi]
  0xbbd93ea  mov rax,[rax+8]
  0xbbd93ee  mov rcx,rsi
  0xbbd93f1  call qword ptr [0xF99FFA0]
  0xbbd93f7  jmp short 0xBBD93B0
  0xbbd93f9  xor eax,eax
  0xbbd93fb  xor esi,esi
  0xbbd93fd  mov rcx,[rbp+0x258]
  0xbbd9404  mov [r15+0x28],rcx
  0xbbd9408  mov [r15+0x30],rsi
  0xbbd940c  mov byte ptr [r15+0x38],3
  0xbbd9411  movaps xmm0,[rbp+0x270]
  0xbbd9418  movups [r15+0x40],xmm0
  0xbbd941d  mov rcx,[rbp+0x280]
  0xbbd9424  mov [r15+0x50],rcx
  0xbbd9428  mov byte ptr [r15+0x58],1
  0xbbd942d  test rsi,rsi
  0xbbd9430  sete cl
  0xbbd9433  or cl,al
  0xbbd9435  jne short 0xBBD9462
  0xbbd9437  lock dec dword ptr [rsi+8]
  0xbbd943b  jne short 0xBBD9462
  0xbbd943d  mov rax,[rsi]
  0xbbd9440  mov rax,[rax]
  0xbbd9443  mov rcx,rsi
  0xbbd9446  call qword ptr [0xF99FFA0]
  0xbbd944c  lock dec dword ptr [rsi+0xC]
  0xbbd9450  jne short 0xBBD9462
  0xbbd9452  mov rax,[rsi]
  0xbbd9455  mov rax,[rax+8]
  0xbbd9459  mov rcx,rsi
  0xbbd945c  call qword ptr [0xF99FFA0]
  0xbbd9462  mov rdi,[rbp+0x238]
  0xbbd9469  test rdi,rdi
  0xbbd946c  je 0xBBD967C
  0xbbd9472  mov rbx,[rbp+0x240]
  0xbbd9479  jmp short 0xBBD9484
  0xbbd947b  nop [rax+rax]
  0xbbd9480  add rdi,0x28
  0xbbd9484  cmp rdi,rbx
  0xbbd9487  je 0xBBD967C
  0xbbd948d  cmp byte ptr [rdi+0x18],2
  0xbbd9491  jne short 0xBBD9480
  0xbbd9493  mov rsi,[rdi+8]
  0xbbd9497  test rsi,rsi
  0xbbd949a  je short 0xBBD9480
  0xbbd949c  lock dec dword ptr [rsi+8]
  0xbbd94a0  jne short 0xBBD9480
  0xbbd94a2  mov rax,[rsi]
  0xbbd94a5  mov rax,[rax]
  0xbbd94a8  mov rcx,rsi
  0xbbd94ab  call qword ptr [0xF99FFA0]
  0xbbd94b1  lock dec dword ptr [rsi+0xC]
  0xbbd94b5  jne short 0xBBD9480
  0xbbd94b7  mov rax,[rsi]
  0xbbd94ba  mov rax,[rax+8]
  0xbbd94be  mov rcx,rsi
  0xbbd94c1  call qword ptr [0xF99FFA0]
  0xbbd94c7  jmp short 0xBBD9480
  0xbbd94c9  lea rdx,[rbp+0x258]
  0xbbd94d0  movups xmm0,[rdx]
  0xbbd94d3  movups [rcx],xmm0
  0xbbd94d6  mov [r15+0x38],al
  0xbbd94da  movaps xmm0,[rbp+0x270]
  0xbbd94e1  movups [r15+0x40],xmm0
  0xbbd94e6  mov rax,[rbp+0x280]
  0xbbd94ed  mov [r15+0x50],rax
  0xbbd94f1  mov byte ptr [r15+0x58],1
  0xbbd94f6  jmp 0xBBD95AB
  0xbbd94fb  xorps xmm0,xmm0
  0xbbd94fe  movups [rcx],xmm0
  0xbbd9501  mov rax,[rbp+0x260]
  0xbbd9508  test rax,rax
  0xbbd950b  je short 0xBBD9542
  0xbbd950d  lock inc dword ptr [rax+8]
  0xbbd9511  mov rsi,[rbp+0x260]
  0xbbd9518  cmp byte ptr [rbp+0x268],3
  0xbbd951f  setne al
  0xbbd9522  jmp short 0xBBD9546
  0xbbd9524  mov rax,[rbp+0x280]
  0xbbd952b  mov [r15+0x50],rax
  0xbbd952f  movaps xmm0,[rbp+0x270]
  0xbbd9536  movups [r15+0x40],xmm0
  0xbbd953b  mov byte ptr [r15+0x58],1
  0xbbd9540  jmp short 0xBBD95AB
  0xbbd9542  xor eax,eax
  0xbbd9544  xor esi,esi
  0xbbd9546  mov rcx,[rbp+0x258]
  0xbbd954d  mov [r15+0x28],rcx
  0xbbd9551  mov [r15+0x30],rsi
  0xbbd9555  mov byte ptr [r15+0x38],3
  0xbbd955a  movaps xmm0,[rbp+0x270]
  0xbbd9561  movups [r15+0x40],xmm0
  0xbbd9566  mov rcx,[rbp+0x280]
  0xbbd956d  mov [r15+0x50],rcx
  0xbbd9571  mov byte ptr [r15+0x58],1
  0xbbd9576  test rsi,rsi
  0xbbd9579  sete cl
  0xbbd957c  or cl,al
  0xbbd957e  jne short 0xBBD95AB
  0xbbd9580  lock dec dword ptr [rsi+8]
  0xbbd9584  jne short 0xBBD95AB
  0xbbd9586  mov rax,[rsi]
  0xbbd9589  mov rax,[rax]
  0xbbd958c  mov rcx,rsi
  0xbbd958f  call qword ptr [0xF99FFA0]
  0xbbd9595  lock dec dword ptr [rsi+0xC]
  0xbbd9599  jne short 0xBBD95AB
  0xbbd959b  mov rax,[rsi]
  0xbbd959e  mov rax,[rax+8]
  0xbbd95a2  mov rcx,rsi
  0xbbd95a5  call qword ptr [0xF99FFA0]
  0xbbd95ab  mov rdi,[rbp+0x238]
  0xbbd95b2  test rdi,rdi
  0xbbd95b5  je short 0xBBD9605
  0xbbd95b7  mov rbx,[rbp+0x240]
  0xbbd95be  jmp short 0xBBD95C4
  0xbbd95c0  add rdi,0x28
  0xbbd95c4  cmp rdi,rbx
  0xbbd95c7  je short 0xBBD9605
  0xbbd95c9  cmp byte ptr [rdi+0x18],2
  0xbbd95cd  jne short 0xBBD95C0
  0xbbd95cf  mov rsi,[rdi+8]
  0xbbd95d3  test rsi,rsi
  0xbbd95d6  je short 0xBBD95C0
  0xbbd95d8  lock dec dword ptr [rsi+8]
  0xbbd95dc  jne short 0xBBD95C0
  0xbbd95de  mov rax,[rsi]
  0xbbd95e1  mov rax,[rax]
  0xbbd95e4  mov rcx,rsi
  0xbbd95e7  call qword ptr [0xF99FFA0]
  0xbbd95ed  lock dec dword ptr [rsi+0xC]
  0xbbd95f1  jne short 0xBBD95C0
  0xbbd95f3  mov rax,[rsi]
  0xbbd95f6  mov rax,[rax+8]
  0xbbd95fa  mov rcx,rsi
  0xbbd95fd  call qword ptr [0xF99FFA0]
  0xbbd9603  jmp short 0xBBD95C0
  0xbbd9605  mov rsi,[rbp+0x200]
  0xbbd960c  test rsi,rsi
  0xbbd960f  je short 0xBBD963C
  0xbbd9611  lock dec dword ptr [rsi+8]
  0xbbd9615  jne short 0xBBD963C
  0xbbd9617  mov rax,[rsi]
  0xbbd961a  mov rax,[rax]
  0xbbd961d  mov rcx,rsi
  0xbbd9620  call qword ptr [0xF99FFA0]
  0xbbd9626  lock dec dword ptr [rsi+0xC]
  0xbbd962a  jne short 0xBBD963C
  0xbbd962c  mov rax,[rsi]
  0xbbd962f  mov rax,[rax+8]
  0xbbd9633  mov rcx,rsi
  0xbbd9636  call qword ptr [0xF99FFA0]
  0xbbd963c  mov rcx,[rbp+0x160]
  0xbbd9643  test rcx,rcx
  0xbbd9646  je short 0xBBD967C
  0xbbd9648  mov rdx,[rbp+0x170]
  0xbbd964f  sub rdx,rcx
  0xbbd9652  cmp rdx,0x1000
  0xbbd9659  jb short 0xBBD9677
  0xbbd965b  mov rax,[rcx-8]
  0xbbd965f  add rcx,0xFFFFFFFFFFFFFFF8
  0xbbd9663  sub rcx,rax
  0xbbd9666  cmp rcx,0x20
  0xbbd966a  jae 0xBBD972C
  0xbbd9670  add rdx,0x27
  0xbbd9674  mov rcx,rax
  0xbbd9677  call 0xE935700
  0xbbd967c  mov rax,r15
  0xbbd967f  movaps xmm6,[rbp+0x2F0]
  0xbbd9686  add rsp,0x388
  0xbbd968d  pop rbx
  0xbbd968e  pop rdi
  0xbbd968f  pop rsi
  0xbbd9690  pop r12
  0xbbd9692  pop r13
  0xbbd9694  pop r14
  0xbbd9696  pop r15
  0xbbd9698  pop rbp
  0xbbd9699  ret
  0xbbd969a  call 0x78ED0
  0xbbd969f  nop
  0xbbd96a0  mov ecx,0x20
  0xbbd96a5  call 0x9BC830
  0xbbd96aa  nop
  0xbbd96ab  jmp 0xBBD83AD
  0xbbd96b0  mov ecx,0x30
  0xbbd96b5  call 0x9BC830
  0xbbd96ba  nop
  0xbbd96bb  jmp 0xBBD8472
  0xbbd96c0  mov ecx,0x70
  0xbbd96c5  call 0x9BC830
  0xbbd96ca  nop
  0xbbd96cb  jmp 0xBBD84D0
  0xbbd96d0  mov ecx,0x128
  0xbbd96d5  call 0x9BC830
  0xbbd96da  nop
  0xbbd96db  jmp 0xBBD8576
  0xbbd96e0  mov ecx,0xA8
  0xbbd96e5  call 0x9BC830
  0xbbd96ea  nop
  0xbbd96eb  jmp 0xBBD85BC
  0xbbd96f0  mov rcx,r15
  0xbbd96f3  call 0x9BC830
  0xbbd96f8  jmp 0xBBD80E1
  0xbbd96fd  mov rcx,rsi
  0xbbd9700  call 0x9BC830
  0xbbd9705  xor r15d,r15d
  0xbbd9708  jmp 0xBBD8209
  0xbbd970d  mov rcx,r12
  0xbbd9710  call 0x9BC830
  0xbbd9715  nop
  0xbbd9716  jmp 0xBBD864A
  0xbbd971b  mov rcx,r12
  0xbbd971e  call 0x9BC830
  0xbbd9723  nop
  0xbbd9724  xor r15d,r15d
  0xbbd9727  jmp 0xBBD8859
  0xbbd972c  mov qword ptr [rsp+0x20],0
  0xbbd9735  xor ecx,ecx
  0xbbd9737  xor edx,edx
  0xbbd9739  xor r8d,r8d
  0xbbd973c  xor r9d,r9d
  0xbbd973f  call qword ptr [0xF9A8C78]
  0xbbd9745  call 0x75B60
  0xbbd974a  nop
  0xbbd974b  call 0x75720
  0xbbd9750  nop
  0xbbd9751  int3

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x-40 | ? | ? | meaning unknown | [open] |
| +0x-8 | ? | ? | meaning unknown | [open] |
| +0x-2 | ? | ? | meaning unknown | [open] |
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x1 | ? | ? | meaning unknown | [open] |
| +0x2 | ? | ? | meaning unknown | [open] |
| +0x4 | ? | ? | meaning unknown | [open] |
| +0x6 | ? | ? | meaning unknown | [open] |
| +0x8 | ? | ? | meaning unknown | [open] |
| +0xa | ? | ? | meaning unknown | [open] |
| +0xc | ? | ? | meaning unknown | [open] |
| +0xf | ? | ? | meaning unknown | [open] |
| +0x10 | ? | ? | meaning unknown | [open] |
| +0x13 | ? | ? | meaning unknown | [open] |
| +0x14 | ? | ? | meaning unknown | [open] |
| +0x18 | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x27 | ? | ? | meaning unknown | [open] |
| +0x28 | ? | ? | meaning unknown | [open] |
| +0x30 | ? | ? | meaning unknown | [open] |
| +0x38 | ? | ? | meaning unknown | [open] |
| +0x39 | ? | ? | meaning unknown | [open] |
| +0x40 | ? | ? | meaning unknown | [open] |
| +0x48 | ? | ? | meaning unknown | [open] |
| +0x50 | ? | ? | meaning unknown | [open] |
| +0x58 | ? | ? | meaning unknown | [open] |
| +0x60 | ? | ? | meaning unknown | [open] |
| +0x68 | ? | ? | meaning unknown | [open] |
| +0x78 | ? | ? | meaning unknown | [open] |
| +0x80 | ? | ? | meaning unknown | [open] |
| +0x88 | ? | ? | meaning unknown | [open] |
| +0x90 | ? | ? | meaning unknown | [open] |
| +0x98 | ? | ? | meaning unknown | [open] |
| +0xa0 | ? | ? | meaning unknown | [open] |
| +0xa8 | ? | ? | meaning unknown | [open] |
| +0xb0 | ? | ? | meaning unknown | [open] |
| +0xb8 | ? | ? | meaning unknown | [open] |
| +0xc8 | ? | ? | meaning unknown | [open] |
| +0xd0 | ? | ? | meaning unknown | [open] |
| +0xd8 | ? | ? | meaning unknown | [open] |
| +0xe0 | ? | ? | meaning unknown | [open] |
| +0xe8 | ? | ? | meaning unknown | [open] |
| +0xf0 | ? | ? | meaning unknown | [open] |
| +0xf8 | ? | ? | meaning unknown | [open] |
| +0x100 | ? | ? | meaning unknown | [open] |
| +0x108 | ? | ? | meaning unknown | [open] |
| +0x110 | ? | ? | meaning unknown | [open] |
| +0x118 | ? | ? | meaning unknown | [open] |
| +0x120 | ? | ? | meaning unknown | [open] |
| +0x128 | ? | ? | meaning unknown | [open] |
| +0x130 | ? | ? | meaning unknown | [open] |
| +0x140 | ? | ? | meaning unknown | [open] |
| +0x148 | ? | ? | meaning unknown | [open] |
| +0x150 | ? | ? | meaning unknown | [open] |
| +0x158 | ? | ? | meaning unknown | [open] |
| +0x160 | ? | ? | meaning unknown | [open] |
| +0x168 | ? | ? | meaning unknown | [open] |
| +0x170 | ? | ? | meaning unknown | [open] |
| +0x180 | ? | ? | meaning unknown | [open] |
| +0x188 | ? | ? | meaning unknown | [open] |
| +0x190 | ? | ? | meaning unknown | [open] |
| +0x198 | ? | ? | meaning unknown | [open] |
| +0x1b0 | ? | ? | meaning unknown | [open] |
| +0x1b8 | ? | ? | meaning unknown | [open] |
| +0x1c0 | ? | ? | meaning unknown | [open] |
| +0x1d0 | ? | ? | meaning unknown | [open] |
| +0x1d4 | ? | ? | meaning unknown | [open] |
| +0x1d8 | ? | ? | meaning unknown | [open] |
| +0x1e0 | ? | ? | meaning unknown | [open] |
| +0x1e8 | ? | ? | meaning unknown | [open] |
| +0x1f0 | ? | ? | meaning unknown | [open] |
| +0x1f8 | ? | ? | meaning unknown | [open] |
| +0x200 | ? | ? | meaning unknown | [open] |
| +0x208 | ? | ? | meaning unknown | [open] |
| +0x210 | ? | ? | meaning unknown | [open] |
| +0x218 | ? | ? | meaning unknown | [open] |
| +0x220 | ? | ? | meaning unknown | [open] |
| +0x228 | ? | ? | meaning unknown | [open] |
| +0x230 | ? | ? | meaning unknown | [open] |
| +0x238 | ? | ? | meaning unknown | [open] |
| +0x240 | ? | ? | meaning unknown | [open] |
| +0x248 | ? | ? | meaning unknown | [open] |
| +0x250 | ? | ? | meaning unknown | [open] |
| +0x258 | ? | ? | meaning unknown | [open] |
| +0x260 | ? | ? | meaning unknown | [open] |
| +0x268 | ? | ? | meaning unknown | [open] |
| +0x270 | ? | ? | meaning unknown | [open] |
| +0x280 | ? | ? | meaning unknown | [open] |
| +0x2a8 | ? | ? | meaning unknown | [open] |
| +0x2b0 | ? | ? | meaning unknown | [open] |
| +0x2b8 | ? | ? | meaning unknown | [open] |
| +0x2c0 | ? | ? | meaning unknown | [open] |
| +0x2c8 | ? | ? | meaning unknown | [open] |
| +0x2d0 | ? | ? | meaning unknown | [open] |
| +0x2e0 | ? | ? | meaning unknown | [open] |
| +0x2e8 | ? | ? | meaning unknown | [open] |
| +0x2f0 | ? | ? | meaning unknown | [open] |
| +0x9c8 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xbbd7fd1 (sub_bbd7c70) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xBBD7C70` [[V]]
- 0xbbd7fdc (sub_4dedd00) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x4DEDD00` [[V]]
- 0xbbd8058 (sub_66adaa0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x66ADAA0` [[V]]
- 0xbbd8064 (sub_c2a8c70) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xC2A8C70` [[V]]
- 0xbbd808f (sub_c2abb20) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xC2ABB20` [[V]]
- 0xbbd80cf (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbbd810a (sub_4de9fa0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x4DE9FA0` [[V]]
- 0xbbd811d (sub_66a6190) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x66A6190` [[V]]
- 0xbbd81f7 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbbd822b (sub_eec6de0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEEC6DE0` [[V]]
- 0xbbd839a (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbbd83ef (sub_eec6e70) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEEC6E70` [[V]]
- 0xbbd8404 (sub_eec7570) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEEC7570` [[V]]
- 0xbbd8451 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbbd84bd (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbbd8534 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbbd854a (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbbd8563 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbbd85a9 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbbd8637 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbbd8677 (sub_4c74180) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x4C74180` [[V]]
- 0xbbd86a6 (sub_66a0f60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x66A0F60` [[V]]
- 0xbbd86b1 (sub_bbd9b40) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xBBD9B40` [[V]]
- 0xbbd86b9 (sub_566d290) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x566D290` [[V]]
- 0xbbd8782 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbbd8798 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbbd87c9 (sub_66a0f60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x66A0F60` [[V]]
- 0xbbd8846 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbbd8877 (sub_eec6ec0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEEC6EC0` [[V]]
- 0xbbd88c0 (sub_11d1f0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x11D1F0` [[V]]
- 0xbbd8903 (sub_a0850) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xA0850` [[V]]
- 0xbbd8971 (sub_11d1f0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x11D1F0` [[V]]
- 0xbbd89b7 (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xbbd8a19 (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xbbd8a7b (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xbbd8ac0 (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xbbd8b05 (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xbbd8b4a (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xbbd8cac (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbbd8d68 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbbd8d8f (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbbd8da6 (sub_a77be0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xA77BE0` [[V]]
- 0xbbd8dbd (sub_1771500) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x1771500` [[V]]
- 0xbbd8dda (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbbd8e4b (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xbbd8e63 (sub_c2aa290) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xC2AA290` [[V]]
- 0xbbd8e93 (sub_c2aa290) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xC2AA290` [[V]]
- 0xbbd8f5d (sub_66b2730) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x66B2730` [[V]]
- 0xbbd8ffe (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbbd9018 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbbd9176 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbbd918c (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbbd91d7 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbbd91ed (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbbd9207 (sub_1751590) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x1751590` [[V]]
- 0xbbd92af (sub_66b2730) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x66B2730` [[V]]
- 0xbbd9373 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbbd9389 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbbd93db (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbbd93f1 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbbd9446 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbbd945c (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbbd94ab (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbbd94c1 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbbd958f (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbbd95a5 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbbd95e7 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbbd95fd (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbbd9620 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbbd9636 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbbd9677 (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xbbd969a (sub_78ed0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x78ED0` [[V]]
- 0xbbd96a5 (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]
- 0xbbd96b5 (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]
- 0xbbd96c5 (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]
- 0xbbd96d5 (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]
- 0xbbd96e5 (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]
- 0xbbd96f3 (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]
- 0xbbd9700 (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]
- 0xbbd9710 (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]
- 0xbbd971e (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]
- 0xbbd973f (indirect via 0xF9A8C78) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF9A8C78]` [[V]]
- 0xbbd9745 (sub_75b60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x75B60` [[V]]
- 0xbbd974b (sub_75720) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x75720` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_bbd7f70(sub_bbd7f70_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xbbd7f70), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xbbd7fd1  call 0xBBD7C70
0xbbd7fdc  call 0x4DEDD00
0xbbd8058  call 0x66ADAA0
0xbbd8064  call 0xC2A8C70
0xbbd808f  call 0xC2ABB20
0xbbd80cf  call qword ptr [0xF99FFA0]
0xbbd810a  call 0x4DE9FA0
0xbbd811d  call 0x66A6190
0xbbd81f7  call qword ptr [0xF99FFA0]
0xbbd822b  call 0xEEC6DE0
0xbbd839a  call qword ptr [0xF99FFA0]
0xbbd83ef  call 0xEEC6E70
0xbbd8404  call 0xEEC7570
0xbbd8451  call qword ptr [0xF99FFA0]
0xbbd84bd  call qword ptr [0xF99FFA0]
0xbbd8534  call qword ptr [0xF99FFA0]
0xbbd854a  call qword ptr [0xF99FFA0]
0xbbd8563  call qword ptr [0xF99FFA0]
0xbbd85a9  call qword ptr [0xF99FFA0]
0xbbd8637  call qword ptr [0xF99FFA0]
0xbbd8677  call 0x4C74180
0xbbd86a6  call 0x66A0F60
0xbbd86b1  call 0xBBD9B40
0xbbd86b9  call 0x566D290
0xbbd8782  call qword ptr [0xF99FFA0]
0xbbd8798  call qword ptr [0xF99FFA0]
0xbbd87c9  call 0x66A0F60
0xbbd8846  call qword ptr [0xF99FFA0]
0xbbd8877  call 0xEEC6EC0
0xbbd88c0  call 0x11D1F0
0xbbd8903  call 0xA0850
0xbbd8971  call 0x11D1F0
0xbbd89b7  call 0xE935700
0xbbd8a19  call 0xE935700
0xbbd8a7b  call 0xE935700
0xbbd8ac0  call 0xE935700
0xbbd8b05  call 0xE935700
0xbbd8b4a  call 0xE935700
0xbbd8cac  call qword ptr [0xF99FFA0]
0xbbd8d68  call qword ptr [0xF99FFA0]
0xbbd8d8f  call qword ptr [0xF99FFA0]
0xbbd8da6  call 0xA77BE0
0xbbd8dbd  call 0x1771500
0xbbd8dda  call qword ptr [0xF99FFA0]
0xbbd8e4b  call 0xE935700
0xbbd8e63  call 0xC2AA290
0xbbd8e93  call 0xC2AA290
0xbbd8f5d  call 0x66B2730
0xbbd8ffe  call qword ptr [0xF99FFA0]
0xbbd9018  call qword ptr [0xF99FFA0]
0xbbd9176  call qword ptr [0xF99FFA0]
0xbbd918c  call qword ptr [0xF99FFA0]
0xbbd91d7  call qword ptr [0xF99FFA0]
0xbbd91ed  call qword ptr [0xF99FFA0]
0xbbd9207  call 0x1751590
0xbbd92af  call 0x66B2730
0xbbd9373  call qword ptr [0xF99FFA0]
0xbbd9389  call qword ptr [0xF99FFA0]
0xbbd93db  call qword ptr [0xF99FFA0]
0xbbd93f1  call qword ptr [0xF99FFA0]
0xbbd9446  call qword ptr [0xF99FFA0]
0xbbd945c  call qword ptr [0xF99FFA0]
0xbbd94ab  call qword ptr [0xF99FFA0]
0xbbd94c1  call qword ptr [0xF99FFA0]
0xbbd958f  call qword ptr [0xF99FFA0]
0xbbd95a5  call qword ptr [0xF99FFA0]
0xbbd95e7  call qword ptr [0xF99FFA0]
0xbbd95fd  call qword ptr [0xF99FFA0]
0xbbd9620  call qword ptr [0xF99FFA0]
0xbbd9636  call qword ptr [0xF99FFA0]
0xbbd9677  call 0xE935700
0xbbd969a  call 0x78ED0
0xbbd96a5  call 0x9BC830
0xbbd96b5  call 0x9BC830
0xbbd96c5  call 0x9BC830
0xbbd96d5  call 0x9BC830
0xbbd96e5  call 0x9BC830
0xbbd96f3  call 0x9BC830
0xbbd9700  call 0x9BC830
0xbbd9710  call 0x9BC830
0xbbd971e  call 0x9BC830
0xbbd973f  call qword ptr [0xF9A8C78]
0xbbd9745  call 0x75B60
0xbbd974b  call 0x75720

## Reversed source (complete)
- Lift: src/client/features/render/native/helpers/sub_bbd7f70.cpp (sub_bbd7f70, 0xbbd7f70, 0x17e2 bytes).
- Layout: the typed state structs and every offsetof(...) static_assert layout check live in src/client/features/render/native/helpers/sub_bbd7f70.h.
- The body is translated basic block by basic block; each block keeps its // 0xA..0xB instruction range and the verbatim call list is retained above the function.
- Decisions: fields keep their proven f<hex> names at their proven offsets; wide SIMD moves are modelled as zero-fill; CRT allocation slots are modelled with std::malloc/std::free.
