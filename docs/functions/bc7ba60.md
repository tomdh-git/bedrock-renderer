# sub_bc7ba60 0xbc7ba60 size 0x8fa

## Identity
- RVA: 0xbc7ba60, size 0x8fa bytes ([0xbc7ba60, 0xbc7c35a)), depth 1, milestone 1, region helpers.
- Root: VV frame-graph builder. Callees in lift set: 0x56bd700,0xbc431b0,0xbc7c4e0. Callees outside set: 0x75720,0x9d6d0,0x9bc830.
- Lifted at: src/client/features/render/native/helpers/sub_bc7ba60.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_bc7ba60(sub_bc7ba60_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xbc7ba60  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xbc7ba60, 0xbc7c35a))

0xbc7ba60..0xbc7c35a: whole function (scaffold placeholder; split into phases during the lift).
  0xbc7ba60  push rbp
  0xbc7ba61  push r15
  0xbc7ba63  push r14
  0xbc7ba65  push r13
  0xbc7ba67  push r12
  0xbc7ba69  push rsi
  0xbc7ba6a  push rdi
  0xbc7ba6b  push rbx
  0xbc7ba6c  sub rsp,0x158
  0xbc7ba73  lea rbp,[rsp+0x80]
  0xbc7ba7b  mov qword ptr [rbp+0xD0],0xFFFFFFFFFFFFFFFE
  0xbc7ba86  mov [rbp+0x88],r9
  0xbc7ba8d  mov r9,rdx
  0xbc7ba90  mov rsi,rcx
  0xbc7ba93  movzx eax,word ptr [r8+4]
  0xbc7ba98  mov ecx,[rdx]
  0xbc7ba9a  mov r10d,[rdx+4]
  0xbc7ba9e  add eax,ecx
  0xbc7baa0  dec eax
  0xbc7baa2  cdq
  0xbc7baa3  idiv ecx
  0xbc7baa5  mov ecx,eax
  0xbc7baa7  movzx eax,word ptr [r8+6]
  0xbc7baac  add eax,r10d
  0xbc7baaf  dec eax
  0xbc7bab1  cdq
  0xbc7bab2  idiv r10d
  0xbc7bab5  mov edx,[r9+8]
  0xbc7bab9  cmp byte ptr [rsi+0x20],1
  0xbc7babd  jne short 0xBC7BAEF
  0xbc7babf  cmp byte ptr [rsi+0x38],1
  0xbc7bac3  jne short 0xBC7BAEF
  0xbc7bac5  cmp byte ptr [rsi+0x50],1
  0xbc7bac9  jne short 0xBC7BAEF
  0xbc7bacb  cmp [rsi],ecx
  0xbc7bacd  jne short 0xBC7BAEF
  0xbc7bacf  cmp [rsi+4],eax
  0xbc7bad2  jne short 0xBC7BAEF
  0xbc7bad4  cmp [rsi+8],edx
  0xbc7bad7  jne short 0xBC7BAEF
  0xbc7bad9  lea rcx,[rsi+0x28]
  0xbc7badd  lea rdx,[rsi+0x40]
  0xbc7bae1  call 0xBC7C4E0
  0xbc7bae6  mov byte ptr [rsi+0x58],1
  0xbc7baea  jmp 0xBC7C2DD
  0xbc7baef  mov [rsi],ecx
  0xbc7baf1  mov [rsi+4],eax
  0xbc7baf4  mov [rsi+8],edx
  0xbc7baf7  mov dword ptr [rbp+0xB],0
  0xbc7bafe  mov dword ptr [rbp+8],0
  0xbc7bb05  mov dword ptr [rbp+0x14],1
  0xbc7bb0c  lea r14,[rbp+0x18]
  0xbc7bb10  xorps xmm0,xmm0
  0xbc7bb13  movups [rbp+0x18],xmm0
  0xbc7bb17  mov qword ptr [rbp+0x28],0
  0xbc7bb1f  mov qword ptr [rbp+0x30],0xF
  0xbc7bb27  mov dword ptr [rbp+0x38],0
  0xbc7bb2e  mov byte ptr [rbp+0x3D],0
  0xbc7bb32  mov [rbp],ecx
  0xbc7bb35  mov [rbp+4],eax
  0xbc7bb38  mov [rbp+0x10],edx
  0xbc7bb3b  mov dword ptr [rbp+8],0xA
  0xbc7bb42  lea r9,[0xF56EDF0]
  0xbc7bb49  mov edx,0x11
  0xbc7bb4e  mov rcx,r14
  0xbc7bb51  call 0x9D6D0
  0xbc7bb56  nop
  0xbc7bb57  mov dword ptr [rbp+0x38],8
  0xbc7bb5e  lea rcx,[rbp+0x90]
  0xbc7bb65  mov rdx,rbp
  0xbc7bb68  call 0xBC431B0
  0xbc7bb6d  nop
  0xbc7bb6e  lea rdx,[rbp+0x40]
  0xbc7bb72  lea r8,[rbp+0x90]
  0xbc7bb79  mov rcx,[rbp+0x88]
  0xbc7bb80  call 0x56BD700
  0xbc7bb85  nop
  0xbc7bb86  mov rax,[rbp+0x40]
  0xbc7bb8a  mov rbx,[rbp+0x48]
  0xbc7bb8e  xorps xmm0,xmm0
  0xbc7bb91  movaps [rbp+0x40],xmm0
  0xbc7bb95  cmp byte ptr [rsi+0x20],1
  0xbc7bb99  jne short 0xBC7BBE4
  0xbc7bb9b  test rbx,rbx
  0xbc7bb9e  je short 0xBC7BBA4
  0xbc7bba0  lock inc dword ptr [rbx+8]
  0xbc7bba4  mov [rsi+0x10],rax
  0xbc7bba8  mov r15,[rsi+0x18]
  0xbc7bbac  mov [rsi+0x18],rbx
  0xbc7bbb0  test r15,r15
  0xbc7bbb3  je short 0xBC7BC00
  0xbc7bbb5  lock dec dword ptr [r15+8]
  0xbc7bbba  jne short 0xBC7BC00
  0xbc7bbbc  mov rax,[r15]
  0xbc7bbbf  mov rax,[rax]
  0xbc7bbc2  mov rcx,r15
  0xbc7bbc5  call qword ptr [0xF99FFA0]
  0xbc7bbcb  lock dec dword ptr [r15+0xC]
  0xbc7bbd0  jne short 0xBC7BC00
  0xbc7bbd2  mov rax,[r15]
  0xbc7bbd5  mov rax,[rax+8]
  0xbc7bbd9  mov rcx,r15
  0xbc7bbdc  call qword ptr [0xF99FFA0]
  0xbc7bbe2  jmp short 0xBC7BC00
  0xbc7bbe4  lea rcx,[rsi+0x10]
  0xbc7bbe8  movups [rcx],xmm0
  0xbc7bbeb  test rbx,rbx
  0xbc7bbee  je short 0xBC7BBF4
  0xbc7bbf0  lock inc dword ptr [rbx+8]
  0xbc7bbf4  mov [rsi+0x10],rax
  0xbc7bbf8  mov [rsi+0x18],rbx
  0xbc7bbfc  mov byte ptr [rsi+0x20],1
  0xbc7bc00  test rbx,rbx
  0xbc7bc03  je short 0xBC7BC30
  0xbc7bc05  lock dec dword ptr [rbx+8]
  0xbc7bc09  jne short 0xBC7BC30
  0xbc7bc0b  mov rax,[rbx]
  0xbc7bc0e  mov rax,[rax]
  0xbc7bc11  mov rcx,rbx
  0xbc7bc14  call qword ptr [0xF99FFA0]
  0xbc7bc1a  lock dec dword ptr [rbx+0xC]
  0xbc7bc1e  jne short 0xBC7BC30
  0xbc7bc20  mov rax,[rbx]
  0xbc7bc23  mov rax,[rax+8]
  0xbc7bc27  mov rcx,rbx
  0xbc7bc2a  call qword ptr [0xF99FFA0]
  0xbc7bc30  mov rbx,[rbp+0x48]
  0xbc7bc34  test rbx,rbx
  0xbc7bc37  je short 0xBC7BC64
  0xbc7bc39  lock dec dword ptr [rbx+8]
  0xbc7bc3d  jne short 0xBC7BC64
  0xbc7bc3f  mov rax,[rbx]
  0xbc7bc42  mov rax,[rax]
  0xbc7bc45  mov rcx,rbx
  0xbc7bc48  call qword ptr [0xF99FFA0]
  0xbc7bc4e  lock dec dword ptr [rbx+0xC]
  0xbc7bc52  jne short 0xBC7BC64
  0xbc7bc54  mov rax,[rbx]
  0xbc7bc57  mov rax,[rax+8]
  0xbc7bc5b  mov rcx,rbx
  0xbc7bc5e  call qword ptr [0xF99FFA0]
  0xbc7bc64  mov rax,[rbp+0xC0]
  0xbc7bc6b  cmp rax,0x10
  0xbc7bc6f  jb short 0xBC7BCA9
  0xbc7bc71  mov rcx,[rbp+0xA8]
  0xbc7bc78  lea rdx,[rax+1]
  0xbc7bc7c  cmp rdx,0x1000
  0xbc7bc83  jb short 0xBC7BCA4
  0xbc7bc85  mov r8,[rcx-8]
  0xbc7bc89  add rcx,0xFFFFFFFFFFFFFFF8
  0xbc7bc8d  sub rcx,r8
  0xbc7bc90  cmp rcx,0x20
  0xbc7bc94  jae 0xBC7C333
  0xbc7bc9a  add rax,0x28
  0xbc7bc9e  mov rdx,rax
  0xbc7bca1  mov rcx,r8
  0xbc7bca4  call 0xE935700
  0xbc7bca9  mov rax,[rbp+0x10]
  0xbc7bcad  mov [rbp+0xA0],rax
  0xbc7bcb4  movups xmm0,[rbp]
  0xbc7bcb8  movaps [rbp+0x90],xmm0
  0xbc7bcbf  xorps xmm0,xmm0
  0xbc7bcc2  movups [rbp+0xA8],xmm0
  0xbc7bcc9  movups [rbp+0xB8],xmm0
  0xbc7bcd0  mov r15,[rbp+0x28]
  0xbc7bcd4  cmp qword ptr [rbp+0x30],0x10
  0xbc7bcd9  jb short 0xBC7BCDF
  0xbc7bcdb  mov r14,[rbp+0x18]
  0xbc7bcdf  test r15,r15
  0xbc7bce2  js 0xBC7C34D
  0xbc7bce8  lea r13,[rbp+0x38]
  0xbc7bcec  lea rbx,[rbp+0xA8]
  0xbc7bcf3  cmp r15,0xF
  0xbc7bcf7  ja short 0xBC7BD3E
  0xbc7bcf9  mov [rbp+0xB8],r15
  0xbc7bd00  mov qword ptr [rbp+0xC0],0xF
  0xbc7bd0b  movups xmm0,[r14]
  0xbc7bd0f  movups [rbx],xmm0
  0xbc7bd12  lea rdi,[rbp+0xC8]
  0xbc7bd19  movzx eax,word ptr [r13+4]
  0xbc7bd1e  mov [rbp+0xCC],ax
  0xbc7bd25  mov eax,[r13]
  0xbc7bd29  mov [rbp+0xC8],eax
  0xbc7bd2f  mov dword ptr [rbp+0x98],0x29
  0xbc7bd39  jmp 0xBC7BE00
  0xbc7bd3e  mov rdx,r15
  0xbc7bd41  or rdx,0xF
  0xbc7bd45  cmp rdx,0x17
  0xbc7bd49  mov edi,0x16
  0xbc7bd4e  cmovae rdi,rdx
  0xbc7bd52  mov rcx,[0x1233E1A8]
  0xbc7bd59  mov rax,[rcx]
  0xbc7bd5c  mov rax,[rax+8]
  0xbc7bd60  cmp rdx,0xFFF
  0xbc7bd67  jb short 0xBC7BD92
  0xbc7bd69  lea rdx,[rdi+0x28]
  0xbc7bd6d  call qword ptr [0xF99FFA0]
  0xbc7bd73  nop
  0xbc7bd74  mov r12,rax
  0xbc7bd77  test rax,rax
  0xbc7bd7a  je 0xBC7C2F1
  0xbc7bd80  mov rax,r12
  0xbc7bd83  add r12,0x27
  0xbc7bd87  and r12,0xFFFFFFFFFFFFFFE0
  0xbc7bd8b  mov [r12-8],rax
  0xbc7bd90  jmp short 0xBC7BDA9
  0xbc7bd92  lea rdx,[rdi+1]
  0xbc7bd96  call qword ptr [0xF99FFA0]
  0xbc7bd9c  nop
  0xbc7bd9d  mov r12,rax
  0xbc7bda0  test rax,rax
  0xbc7bda3  je 0xBC7C300
  0xbc7bda9  mov [rbp+0xA8],r12
  0xbc7bdb0  mov [rbp+0xB8],r15
  0xbc7bdb7  mov [rbp+0xC0],rdi
  0xbc7bdbe  inc r15
  0xbc7bdc1  mov rcx,r12
  0xbc7bdc4  mov rdx,r14
  0xbc7bdc7  mov r8,r15
  0xbc7bdca  call 0xEEC6EC0
  0xbc7bdcf  cmp qword ptr [rbp+0xC0],0x18
  0xbc7bdd7  lea rdi,[rbp+0xC8]
  0xbc7bdde  mov eax,[r13]
  0xbc7bde2  mov [rbp+0xC8],eax
  0xbc7bde8  movzx eax,word ptr [r13+4]
  0xbc7bded  mov [rbp+0xCC],ax
  0xbc7bdf4  mov dword ptr [rbp+0x98],0x29
  0xbc7bdfe  jae short 0xBC7BE17
  0xbc7be00  lea r9,[0xF7E3FFE]
  0xbc7be07  mov edx,0x18
  0xbc7be0c  mov rcx,rbx
  0xbc7be0f  call 0x9D6D0
  0xbc7be14  nop
  0xbc7be15  jmp short 0xBC7BE45
  0xbc7be17  mov rax,[rbp+0xA8]
  0xbc7be1e  mov qword ptr [rbp+0xB8],0x18
  0xbc7be29  movups xmm0,[0xF7E3FFE]
  0xbc7be30  movups [rax],xmm0
  0xbc7be33  mov rcx,0x3120726566667542
  0xbc7be3d  mov [rax+0x10],rcx
  0xbc7be41  mov byte ptr [rax+0x18],0
  0xbc7be45  lea rcx,[rbp+0x40]
  0xbc7be49  lea rdx,[rbp+0x90]
  0xbc7be50  call 0xBC431B0
  0xbc7be55  nop
  0xbc7be56  lea rdx,[rbp-0x50]
  0xbc7be5a  lea r8,[rbp+0x40]
  0xbc7be5e  mov rcx,[rbp+0x88]
  0xbc7be65  call 0x56BD700
  0xbc7be6a  nop
  0xbc7be6b  mov rax,[rbp-0x50]
  0xbc7be6f  mov r14,[rbp-0x48]
  0xbc7be73  xorps xmm0,xmm0
  0xbc7be76  movaps [rbp-0x50],xmm0
  0xbc7be7a  cmp byte ptr [rsi+0x38],1
  0xbc7be7e  jne short 0xBC7BECA
  0xbc7be80  test r14,r14
  0xbc7be83  je short 0xBC7BE8A
  0xbc7be85  lock inc dword ptr [r14+8]
  0xbc7be8a  mov [rsi+0x28],rax
  0xbc7be8e  mov r15,[rsi+0x30]
  0xbc7be92  mov [rsi+0x30],r14
  0xbc7be96  test r15,r15
  0xbc7be99  je short 0xBC7BEE7
  0xbc7be9b  lock dec dword ptr [r15+8]
  0xbc7bea0  jne short 0xBC7BEE7
  0xbc7bea2  mov rax,[r15]
  0xbc7bea5  mov rax,[rax]
  0xbc7bea8  mov rcx,r15
  0xbc7beab  call qword ptr [0xF99FFA0]
  0xbc7beb1  lock dec dword ptr [r15+0xC]
  0xbc7beb6  jne short 0xBC7BEE7
  0xbc7beb8  mov rax,[r15]
  0xbc7bebb  mov rax,[rax+8]
  0xbc7bebf  mov rcx,r15
  0xbc7bec2  call qword ptr [0xF99FFA0]
  0xbc7bec8  jmp short 0xBC7BEE7
  0xbc7beca  lea rcx,[rsi+0x28]
  0xbc7bece  movups [rcx],xmm0
  0xbc7bed1  test r14,r14
  0xbc7bed4  je short 0xBC7BEDB
  0xbc7bed6  lock inc dword ptr [r14+8]
  0xbc7bedb  mov [rsi+0x28],rax
  0xbc7bedf  mov [rsi+0x30],r14
  0xbc7bee3  mov byte ptr [rsi+0x38],1
  0xbc7bee7  test r14,r14
  0xbc7beea  je short 0xBC7BF19
  0xbc7beec  lock dec dword ptr [r14+8]
  0xbc7bef1  jne short 0xBC7BF19
  0xbc7bef3  mov rax,[r14]
  0xbc7bef6  mov rax,[rax]
  0xbc7bef9  mov rcx,r14
  0xbc7befc  call qword ptr [0xF99FFA0]
  0xbc7bf02  lock dec dword ptr [r14+0xC]
  0xbc7bf07  jne short 0xBC7BF19
  0xbc7bf09  mov rax,[r14]
  0xbc7bf0c  mov rax,[rax+8]
  0xbc7bf10  mov rcx,r14
  0xbc7bf13  call qword ptr [0xF99FFA0]
  0xbc7bf19  mov r14,[rbp-0x48]
  0xbc7bf1d  test r14,r14
  0xbc7bf20  je short 0xBC7BF4F
  0xbc7bf22  lock dec dword ptr [r14+8]
  0xbc7bf27  jne short 0xBC7BF4F
  0xbc7bf29  mov rax,[r14]
  0xbc7bf2c  mov rax,[rax]
  0xbc7bf2f  mov rcx,r14
  0xbc7bf32  call qword ptr [0xF99FFA0]
  0xbc7bf38  lock dec dword ptr [r14+0xC]
  0xbc7bf3d  jne short 0xBC7BF4F
  0xbc7bf3f  mov rax,[r14]
  0xbc7bf42  mov rax,[rax+8]
  0xbc7bf46  mov rcx,r14
  0xbc7bf49  call qword ptr [0xF99FFA0]
  0xbc7bf4f  mov rax,[rbp+0x70]
  0xbc7bf53  cmp rax,0x10
  0xbc7bf57  jb short 0xBC7BF8E
  0xbc7bf59  mov rcx,[rbp+0x58]
  0xbc7bf5d  lea rdx,[rax+1]
  0xbc7bf61  cmp rdx,0x1000
  0xbc7bf68  jb short 0xBC7BF89
  0xbc7bf6a  mov r8,[rcx-8]
  0xbc7bf6e  add rcx,0xFFFFFFFFFFFFFFF8
  0xbc7bf72  sub rcx,r8
  0xbc7bf75  cmp rcx,0x20
  0xbc7bf79  jae 0xBC7C333
  0xbc7bf7f  add rax,0x28
  0xbc7bf83  mov rdx,rax
  0xbc7bf86  mov rcx,r8
  0xbc7bf89  call 0xE935700
  0xbc7bf8e  mov rax,[rbp+0xA0]
  0xbc7bf95  mov [rbp+0x50],rax
  0xbc7bf99  movaps xmm0,[rbp+0x90]
  0xbc7bfa0  movaps [rbp+0x40],xmm0
  0xbc7bfa4  xorps xmm0,xmm0
  0xbc7bfa7  movups [rbp+0x58],xmm0
  0xbc7bfab  movups [rbp+0x68],xmm0
  0xbc7bfaf  mov r15,[rbp+0xB8]
  0xbc7bfb6  cmp qword ptr [rbp+0xC0],0x10
  0xbc7bfbe  jb short 0xBC7BFC7
  0xbc7bfc0  mov rbx,[rbp+0xA8]
  0xbc7bfc7  test r15,r15
  0xbc7bfca  js 0xBC7C353
  0xbc7bfd0  lea r14,[rbp+0x58]
  0xbc7bfd4  cmp r15,0xF
  0xbc7bfd8  ja short 0xBC7BFFF
  0xbc7bfda  mov [rbp+0x68],r15
  0xbc7bfde  mov qword ptr [rbp+0x70],0xF
  0xbc7bfe6  movups xmm0,[rbx]
  0xbc7bfe9  movups [r14],xmm0
  0xbc7bfed  movzx eax,word ptr [rdi+4]
  0xbc7bff1  mov [rbp+0x7C],ax
  0xbc7bff5  mov eax,[rdi]
  0xbc7bff7  mov [rbp+0x78],eax
  0xbc7bffa  jmp 0xBC7C09C
  0xbc7bfff  mov rdx,r15
  0xbc7c002  or rdx,0xF
  0xbc7c006  cmp rdx,0x17
  0xbc7c00a  mov r13d,0x16
  0xbc7c010  cmovae r13,rdx
  0xbc7c014  mov rcx,[0x1233E1A8]
  0xbc7c01b  mov rax,[rcx]
  0xbc7c01e  mov rax,[rax+8]
  0xbc7c022  cmp rdx,0xFFF
  0xbc7c029  jb short 0xBC7C054
  0xbc7c02b  lea rdx,[r13+0x28]
  0xbc7c02f  call qword ptr [0xF99FFA0]
  0xbc7c035  nop
  0xbc7c036  mov r12,rax
  0xbc7c039  test rax,rax
  0xbc7c03c  je 0xBC7C312
  0xbc7c042  mov rax,r12
  0xbc7c045  add r12,0x27
  0xbc7c049  and r12,0xFFFFFFFFFFFFFFE0
  0xbc7c04d  mov [r12-8],rax
  0xbc7c052  jmp short 0xBC7C06B
  0xbc7c054  lea rdx,[r13+1]
  0xbc7c058  call qword ptr [0xF99FFA0]
  0xbc7c05e  nop
  0xbc7c05f  mov r12,rax
  0xbc7c062  test rax,rax
  0xbc7c065  je 0xBC7C321
  0xbc7c06b  mov [rbp+0x58],r12
  0xbc7c06f  mov [rbp+0x68],r15
  0xbc7c073  mov [rbp+0x70],r13
  0xbc7c077  inc r15
  0xbc7c07a  mov rcx,r12
  0xbc7c07d  mov rdx,rbx
  0xbc7c080  mov r8,r15
  0xbc7c083  call 0xEEC6EC0
  0xbc7c088  cmp qword ptr [rbp+0x70],0x18
  0xbc7c08d  mov eax,[rdi]
  0xbc7c08f  mov [rbp+0x78],eax
  0xbc7c092  movzx eax,word ptr [rdi+4]
  0xbc7c096  mov [rbp+0x7C],ax
  0xbc7c09a  jae short 0xBC7C0B3
  0xbc7c09c  lea r9,[0xF7DDB2A]
  0xbc7c0a3  mov edx,0x18
  0xbc7c0a8  mov rcx,r14
  0xbc7c0ab  call 0x9D6D0
  0xbc7c0b0  nop
  0xbc7c0b1  jmp short 0xBC7C0DB
  0xbc7c0b3  mov rax,[rbp+0x58]
  0xbc7c0b7  mov qword ptr [rbp+0x68],0x18
  0xbc7c0bf  movups xmm0,[0xF7DDB2A]
  0xbc7c0c6  movups [rax],xmm0
  0xbc7c0c9  mov rcx,0x3220726566667542
  0xbc7c0d3  mov [rax+0x10],rcx
  0xbc7c0d7  mov byte ptr [rax+0x18],0
  0xbc7c0db  lea rcx,[rbp-0x50]
  0xbc7c0df  lea rdx,[rbp+0x40]
  0xbc7c0e3  call 0xBC431B0
  0xbc7c0e8  nop
  0xbc7c0e9  lea rdx,[rbp-0x10]
  0xbc7c0ed  lea r8,[rbp-0x50]
  0xbc7c0f1  mov rcx,[rbp+0x88]
  0xbc7c0f8  call 0x56BD700
  0xbc7c0fd  nop
  0xbc7c0fe  mov rax,[rbp-0x10]
  0xbc7c102  mov rdi,[rbp-8]
  0xbc7c106  xorps xmm0,xmm0
  0xbc7c109  movaps [rbp-0x10],xmm0
  0xbc7c10d  cmp byte ptr [rsi+0x50],1
  0xbc7c111  jne short 0xBC7C15A
  0xbc7c113  test rdi,rdi
  0xbc7c116  je short 0xBC7C11C
  0xbc7c118  lock inc dword ptr [rdi+8]
  0xbc7c11c  mov [rsi+0x40],rax
  0xbc7c120  mov rbx,[rsi+0x48]
  0xbc7c124  mov [rsi+0x48],rdi
  0xbc7c128  test rbx,rbx
  0xbc7c12b  je short 0xBC7C176
  0xbc7c12d  lock dec dword ptr [rbx+8]
  0xbc7c131  jne short 0xBC7C176
  0xbc7c133  mov rax,[rbx]
  0xbc7c136  mov rax,[rax]
  0xbc7c139  mov rcx,rbx
  0xbc7c13c  call qword ptr [0xF99FFA0]
  0xbc7c142  lock dec dword ptr [rbx+0xC]
  0xbc7c146  jne short 0xBC7C176
  0xbc7c148  mov rax,[rbx]
  0xbc7c14b  mov rax,[rax+8]
  0xbc7c14f  mov rcx,rbx
  0xbc7c152  call qword ptr [0xF99FFA0]
  0xbc7c158  jmp short 0xBC7C176
  0xbc7c15a  lea rcx,[rsi+0x40]
  0xbc7c15e  movups [rcx],xmm0
  0xbc7c161  test rdi,rdi
  0xbc7c164  je short 0xBC7C16A
  0xbc7c166  lock inc dword ptr [rdi+8]
  0xbc7c16a  mov [rsi+0x40],rax
  0xbc7c16e  mov [rsi+0x48],rdi
  0xbc7c172  mov byte ptr [rsi+0x50],1
  0xbc7c176  test rdi,rdi
  0xbc7c179  je short 0xBC7C1A6
  0xbc7c17b  lock dec dword ptr [rdi+8]
  0xbc7c17f  jne short 0xBC7C1A6
  0xbc7c181  mov rax,[rdi]
  0xbc7c184  mov rax,[rax]
  0xbc7c187  mov rcx,rdi
  0xbc7c18a  call qword ptr [0xF99FFA0]
  0xbc7c190  lock dec dword ptr [rdi+0xC]
  0xbc7c194  jne short 0xBC7C1A6
  0xbc7c196  mov rax,[rdi]
  0xbc7c199  mov rax,[rax+8]
  0xbc7c19d  mov rcx,rdi
  0xbc7c1a0  call qword ptr [0xF99FFA0]
  0xbc7c1a6  mov rdi,[rbp-8]
  0xbc7c1aa  test rdi,rdi
  0xbc7c1ad  je short 0xBC7C1DA
  0xbc7c1af  lock dec dword ptr [rdi+8]
  0xbc7c1b3  jne short 0xBC7C1DA
  0xbc7c1b5  mov rax,[rdi]
  0xbc7c1b8  mov rax,[rax]
  0xbc7c1bb  mov rcx,rdi
  0xbc7c1be  call qword ptr [0xF99FFA0]
  0xbc7c1c4  lock dec dword ptr [rdi+0xC]
  0xbc7c1c8  jne short 0xBC7C1DA
  0xbc7c1ca  mov rax,[rdi]
  0xbc7c1cd  mov rax,[rax+8]
  0xbc7c1d1  mov rcx,rdi
  0xbc7c1d4  call qword ptr [0xF99FFA0]
  0xbc7c1da  mov rax,[rbp-0x20]
  0xbc7c1de  cmp rax,0x10
  0xbc7c1e2  jb short 0xBC7C219
  0xbc7c1e4  mov rcx,[rbp-0x38]
  0xbc7c1e8  lea rdx,[rax+1]
  0xbc7c1ec  cmp rdx,0x1000
  0xbc7c1f3  jb short 0xBC7C214
  0xbc7c1f5  mov r8,[rcx-8]
  0xbc7c1f9  add rcx,0xFFFFFFFFFFFFFFF8
  0xbc7c1fd  sub rcx,r8
  0xbc7c200  cmp rcx,0x20
  0xbc7c204  jae 0xBC7C333
  0xbc7c20a  add rax,0x28
  0xbc7c20e  mov rdx,rax
  0xbc7c211  mov rcx,r8
  0xbc7c214  call 0xE935700
  0xbc7c219  mov byte ptr [rsi+0x58],0
  0xbc7c21d  mov rax,[rbp+0x70]
  0xbc7c221  cmp rax,0x10
  0xbc7c225  jb short 0xBC7C25C
  0xbc7c227  mov rcx,[rbp+0x58]
  0xbc7c22b  lea rdx,[rax+1]
  0xbc7c22f  cmp rdx,0x1000
  0xbc7c236  jb short 0xBC7C257
  0xbc7c238  mov r8,[rcx-8]
  0xbc7c23c  add rcx,0xFFFFFFFFFFFFFFF8
  0xbc7c240  sub rcx,r8
  0xbc7c243  cmp rcx,0x20
  0xbc7c247  jae 0xBC7C333
  0xbc7c24d  add rax,0x28
  0xbc7c251  mov rdx,rax
  0xbc7c254  mov rcx,r8
  0xbc7c257  call 0xE935700
  0xbc7c25c  mov rax,[rbp+0xC0]
  0xbc7c263  cmp rax,0x10
  0xbc7c267  jb short 0xBC7C2A1
  0xbc7c269  mov rcx,[rbp+0xA8]
  0xbc7c270  lea rdx,[rax+1]
  0xbc7c274  cmp rdx,0x1000
  0xbc7c27b  jb short 0xBC7C29C
  0xbc7c27d  mov r8,[rcx-8]
  0xbc7c281  add rcx,0xFFFFFFFFFFFFFFF8
  0xbc7c285  sub rcx,r8
  0xbc7c288  cmp rcx,0x20
  0xbc7c28c  jae 0xBC7C333
  0xbc7c292  add rax,0x28
  0xbc7c296  mov rdx,rax
  0xbc7c299  mov rcx,r8
  0xbc7c29c  call 0xE935700
  0xbc7c2a1  mov rax,[rbp+0x30]
  0xbc7c2a5  cmp rax,0x10
  0xbc7c2a9  jb short 0xBC7C2DD
  0xbc7c2ab  mov rcx,[rbp+0x18]
  0xbc7c2af  lea rdx,[rax+1]
  0xbc7c2b3  cmp rdx,0x1000
  0xbc7c2ba  jb short 0xBC7C2D7
  0xbc7c2bc  mov r8,[rcx-8]
  0xbc7c2c0  add rcx,0xFFFFFFFFFFFFFFF8
  0xbc7c2c4  sub rcx,r8
  0xbc7c2c7  cmp rcx,0x20
  0xbc7c2cb  jae short 0xBC7C333
  0xbc7c2cd  add rax,0x28
  0xbc7c2d1  mov rdx,rax
  0xbc7c2d4  mov rcx,r8
  0xbc7c2d7  call 0xE935700
  0xbc7c2dc  nop
  0xbc7c2dd  add rsp,0x158
  0xbc7c2e4  pop rbx
  0xbc7c2e5  pop rdi
  0xbc7c2e6  pop rsi
  0xbc7c2e7  pop r12
  0xbc7c2e9  pop r13
  0xbc7c2eb  pop r14
  0xbc7c2ed  pop r15
  0xbc7c2ef  pop rbp
  0xbc7c2f0  ret
  0xbc7c2f1  lea rcx,[rdi+0x28]
  0xbc7c2f5  call 0x9BC830
  0xbc7c2fa  nop
  0xbc7c2fb  jmp 0xBC7BD80
  0xbc7c300  lea rcx,[rdi+1]
  0xbc7c304  call 0x9BC830
  0xbc7c309  nop
  0xbc7c30a  xor r12d,r12d
  0xbc7c30d  jmp 0xBC7BDA9
  0xbc7c312  lea rcx,[r13+0x28]
  0xbc7c316  call 0x9BC830
  0xbc7c31b  nop
  0xbc7c31c  jmp 0xBC7C042
  0xbc7c321  lea rcx,[r13+1]
  0xbc7c325  call 0x9BC830
  0xbc7c32a  nop
  0xbc7c32b  xor r12d,r12d
  0xbc7c32e  jmp 0xBC7C06B
  0xbc7c333  mov qword ptr [rsp+0x20],0
  0xbc7c33c  xor ecx,ecx
  0xbc7c33e  xor edx,edx
  0xbc7c340  xor r8d,r8d
  0xbc7c343  xor r9d,r9d
  0xbc7c346  call qword ptr [0xF9A8C78]
  0xbc7c34c  nop
  0xbc7c34d  call 0x75720
  0xbc7c352  nop
  0xbc7c353  call 0x75720
  0xbc7c358  nop
  0xbc7c359  int3

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x-50 | ? | ? | meaning unknown | [open] |
| +0x-48 | ? | ? | meaning unknown | [open] |
| +0x-38 | ? | ? | meaning unknown | [open] |
| +0x-20 | ? | ? | meaning unknown | [open] |
| +0x-10 | ? | ? | meaning unknown | [open] |
| +0x-8 | ? | ? | meaning unknown | [open] |
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x1 | ? | ? | meaning unknown | [open] |
| +0x4 | ? | ? | meaning unknown | [open] |
| +0x6 | ? | ? | meaning unknown | [open] |
| +0x8 | ? | ? | meaning unknown | [open] |
| +0xb | ? | ? | meaning unknown | [open] |
| +0xc | ? | ? | meaning unknown | [open] |
| +0x10 | ? | ? | meaning unknown | [open] |
| +0x14 | ? | ? | meaning unknown | [open] |
| +0x18 | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x28 | ? | ? | meaning unknown | [open] |
| +0x30 | ? | ? | meaning unknown | [open] |
| +0x38 | ? | ? | meaning unknown | [open] |
| +0x3d | ? | ? | meaning unknown | [open] |
| +0x40 | ? | ? | meaning unknown | [open] |
| +0x48 | ? | ? | meaning unknown | [open] |
| +0x50 | ? | ? | meaning unknown | [open] |
| +0x58 | ? | ? | meaning unknown | [open] |
| +0x68 | ? | ? | meaning unknown | [open] |
| +0x70 | ? | ? | meaning unknown | [open] |
| +0x78 | ? | ? | meaning unknown | [open] |
| +0x7c | ? | ? | meaning unknown | [open] |
| +0x80 | ? | ? | meaning unknown | [open] |
| +0x88 | ? | ? | meaning unknown | [open] |
| +0x90 | ? | ? | meaning unknown | [open] |
| +0x98 | ? | ? | meaning unknown | [open] |
| +0xa0 | ? | ? | meaning unknown | [open] |
| +0xa8 | ? | ? | meaning unknown | [open] |
| +0xb8 | ? | ? | meaning unknown | [open] |
| +0xc0 | ? | ? | meaning unknown | [open] |
| +0xc8 | ? | ? | meaning unknown | [open] |
| +0xcc | ? | ? | meaning unknown | [open] |
| +0xd0 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xbc7bae1 (sub_bc7c4e0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xBC7C4E0` [[V]]
- 0xbc7bb51 (sub_9d6d0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9D6D0` [[V]]
- 0xbc7bb68 (sub_bc431b0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xBC431B0` [[V]]
- 0xbc7bb80 (sub_56bd700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x56BD700` [[V]]
- 0xbc7bbc5 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbc7bbdc (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbc7bc14 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbc7bc2a (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbc7bc48 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbc7bc5e (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbc7bca4 (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xbc7bd6d (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbc7bd96 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbc7bdca (sub_eec6ec0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEEC6EC0` [[V]]
- 0xbc7be0f (sub_9d6d0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9D6D0` [[V]]
- 0xbc7be50 (sub_bc431b0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xBC431B0` [[V]]
- 0xbc7be65 (sub_56bd700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x56BD700` [[V]]
- 0xbc7beab (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbc7bec2 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbc7befc (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbc7bf13 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbc7bf32 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbc7bf49 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbc7bf89 (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xbc7c02f (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbc7c058 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbc7c083 (sub_eec6ec0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEEC6EC0` [[V]]
- 0xbc7c0ab (sub_9d6d0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9D6D0` [[V]]
- 0xbc7c0e3 (sub_bc431b0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xBC431B0` [[V]]
- 0xbc7c0f8 (sub_56bd700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x56BD700` [[V]]
- 0xbc7c13c (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbc7c152 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbc7c18a (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbc7c1a0 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbc7c1be (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbc7c1d4 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbc7c214 (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xbc7c257 (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xbc7c29c (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xbc7c2d7 (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xbc7c2f5 (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]
- 0xbc7c304 (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]
- 0xbc7c316 (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]
- 0xbc7c325 (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]
- 0xbc7c346 (indirect via 0xF9A8C78) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF9A8C78]` [[V]]
- 0xbc7c34d (sub_75720) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x75720` [[V]]
- 0xbc7c353 (sub_75720) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x75720` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_bc7ba60(sub_bc7ba60_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xbc7ba60), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xbc7bae1  call 0xBC7C4E0
0xbc7bb51  call 0x9D6D0
0xbc7bb68  call 0xBC431B0
0xbc7bb80  call 0x56BD700
0xbc7bbc5  call qword ptr [0xF99FFA0]
0xbc7bbdc  call qword ptr [0xF99FFA0]
0xbc7bc14  call qword ptr [0xF99FFA0]
0xbc7bc2a  call qword ptr [0xF99FFA0]
0xbc7bc48  call qword ptr [0xF99FFA0]
0xbc7bc5e  call qword ptr [0xF99FFA0]
0xbc7bca4  call 0xE935700
0xbc7bd6d  call qword ptr [0xF99FFA0]
0xbc7bd96  call qword ptr [0xF99FFA0]
0xbc7bdca  call 0xEEC6EC0
0xbc7be0f  call 0x9D6D0
0xbc7be50  call 0xBC431B0
0xbc7be65  call 0x56BD700
0xbc7beab  call qword ptr [0xF99FFA0]
0xbc7bec2  call qword ptr [0xF99FFA0]
0xbc7befc  call qword ptr [0xF99FFA0]
0xbc7bf13  call qword ptr [0xF99FFA0]
0xbc7bf32  call qword ptr [0xF99FFA0]
0xbc7bf49  call qword ptr [0xF99FFA0]
0xbc7bf89  call 0xE935700
0xbc7c02f  call qword ptr [0xF99FFA0]
0xbc7c058  call qword ptr [0xF99FFA0]
0xbc7c083  call 0xEEC6EC0
0xbc7c0ab  call 0x9D6D0
0xbc7c0e3  call 0xBC431B0
0xbc7c0f8  call 0x56BD700
0xbc7c13c  call qword ptr [0xF99FFA0]
0xbc7c152  call qword ptr [0xF99FFA0]
0xbc7c18a  call qword ptr [0xF99FFA0]
0xbc7c1a0  call qword ptr [0xF99FFA0]
0xbc7c1be  call qword ptr [0xF99FFA0]
0xbc7c1d4  call qword ptr [0xF99FFA0]
0xbc7c214  call 0xE935700
0xbc7c257  call 0xE935700
0xbc7c29c  call 0xE935700
0xbc7c2d7  call 0xE935700
0xbc7c2f5  call 0x9BC830
0xbc7c304  call 0x9BC830
0xbc7c316  call 0x9BC830
0xbc7c325  call 0x9BC830
0xbc7c346  call qword ptr [0xF9A8C78]
0xbc7c34d  call 0x75720
0xbc7c353  call 0x75720

## Reversed source (complete)

The lift is in src/client/features/render/native/helpers/sub_bc7ba60.cpp; its offsetof static_assert layout checks are in the header.
