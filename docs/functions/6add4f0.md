# sub_6add4f0 0x6add4f0 size 0x15cd

## Identity
- RVA: 0x6add4f0, size 0x15cd bytes ([0x6add4f0, 0x6adeabd)), depth 0, milestone 7, region helpers.
- Root: added 0x6add4f0. Callees in lift set: 0x130ee0. Callees outside set: 0x75740,0x9bc830,0x1c9ff30,0x68bde60,0x6adc170,0x6adc550,0x6adc930,0x6adcd10,0x6add0f0,0x6adf050,0x6b049c0,0x6b04d70,0x6b05060.
- Lifted at: src/client/features/render/native/helpers/sub_6add4f0.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_6add4f0(sub_6add4f0_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0x6add4f0  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0x6add4f0, 0x6adeabd))

0x6add4f0..0x6adeabd: whole function (scaffold placeholder; split into phases during the lift).
  0x6add4f0  push rbp
  0x6add4f1  push r15
  0x6add4f3  push r14
  0x6add4f5  push r13
  0x6add4f7  push r12
  0x6add4f9  push rsi
  0x6add4fa  push rdi
  0x6add4fb  push rbx
  0x6add4fc  sub rsp,0x3D8
  0x6add503  lea rbp,[rsp+0x80]
  0x6add50b  movaps [rbp+0x340],xmm6
  0x6add512  mov qword ptr [rbp+0x338],0xFFFFFFFFFFFFFFFE
  0x6add51d  mov rdi,rdx
  0x6add520  mov rsi,rcx
  0x6add523  mov rcx,[0x1233E1A8]
  0x6add52a  mov rax,[rcx]
  0x6add52d  mov rax,[rax+8]
  0x6add531  mov edx,0x58
  0x6add536  call qword ptr [0xF99FFA0]
  0x6add53c  mov rbx,rax
  0x6add53f  test rax,rax
  0x6add542  je 0x6ADEA41
  0x6add548  xorps xmm0,xmm0
  0x6add54b  movups [rbx+0x30],xmm0
  0x6add54f  movups [rbx+0x20],xmm0
  0x6add553  movups [rbx+0x10],xmm0
  0x6add557  movups [rbx],xmm0
  0x6add55a  mov qword ptr [rbx+0x40],0
  0x6add562  mov eax,[rdi+0x38]
  0x6add565  mov [rbx+0x48],eax
  0x6add568  mov eax,[rdi+0x3C]
  0x6add56b  mov [rbx+0x4C],eax
  0x6add56e  mov eax,[rdi+0x40]
  0x6add571  mov [rbx+0x50],eax
  0x6add574  mov [rbp+0x330],rsi
  0x6add57b  mov [rsi],rbx
  0x6add57e  mov r12b,[rdi+0xA]
  0x6add582  mov r14b,[rdi+0xB]
  0x6add586  mov r15,[rdi+0x68]
  0x6add58a  mov rcx,[0x1233E1A8]
  0x6add591  mov rax,[rcx]
  0x6add594  mov rax,[rax+8]
  0x6add598  mov edx,0x40
  0x6add59d  call qword ptr [0xF99FFA0]
  0x6add5a3  nop
  0x6add5a4  mov rsi,rax
  0x6add5a7  test rax,rax
  0x6add5aa  je 0x6ADEA50
  0x6add5b0  mov rax,0x100000001
  0x6add5ba  mov [rsi+8],rax
  0x6add5be  lea rax,[0xEFF9B20]
  0x6add5c5  mov [rsi],rax
  0x6add5c8  lea r13,[rsi+0x10]
  0x6add5cc  lea rax,[0xF2CCE78]
  0x6add5d3  mov [rsi+0x10],rax
  0x6add5d7  mov [rsi+0x30],r12b
  0x6add5db  mov [rsi+0x31],r14b
  0x6add5df  mov [rsi+0x38],r15
  0x6add5e3  mov [rbp+0x2A8],r13
  0x6add5ea  mov [rbp+0x2B0],rsi
  0x6add5f1  mov rdx,[rbx+8]
  0x6add5f5  mov rax,rdx
  0x6add5f8  sub rax,[rbx]
  0x6add5fb  sar rax,4
  0x6add5ff  mov [rsi+0x18],rax
  0x6add603  mov eax,[rbx+0x48]
  0x6add606  mov [rsi+0x20],eax
  0x6add609  mov eax,[rbx+0x4C]
  0x6add60c  mov [rsi+0x24],eax
  0x6add60f  mov eax,[rbx+0x50]
  0x6add612  mov [rsi+0x28],eax
  0x6add615  cmp rdx,[rbx+0x10]
  0x6add619  je short 0x6ADD633
  0x6add61b  xorps xmm0,xmm0
  0x6add61e  movups [rdx],xmm0
  0x6add621  lock inc dword ptr [rsi+8]
  0x6add625  mov [rdx],r13
  0x6add628  mov [rdx+8],rsi
  0x6add62c  add qword ptr [rbx+8],0x10
  0x6add631  jmp short 0x6ADD643
  0x6add633  lea r8,[rbp+0x2A8]
  0x6add63a  mov rcx,rbx
  0x6add63d  call 0x1C9FF30
  0x6add642  nop
  0x6add643  xorps xmm0,xmm0
  0x6add646  movups [rbp+0x2F0],xmm0
  0x6add64d  movups [rbp+0x2E0],xmm0
  0x6add654  movups [rbp+0x2D0],xmm0
  0x6add65b  mov rax,[rsi+0x18]
  0x6add65f  mov [rbp+0x2C8],rax
  0x6add666  mov rax,[rbx+0x38]
  0x6add66a  cmp rax,[rbx+0x40]
  0x6add66e  je short 0x6ADD687
  0x6add670  lea rdx,[rbp+0x2C8]
  0x6add677  mov rcx,rax
  0x6add67a  call 0x6B04D70
  0x6add67f  nop
  0x6add680  add qword ptr [rbx+0x38],0x38
  0x6add685  jmp short 0x6ADD69E
  0x6add687  mov rcx,rbx
  0x6add68a  add rcx,0x30
  0x6add68e  lea r8,[rbp+0x2C8]
  0x6add695  mov rdx,rax
  0x6add698  call 0x6B049C0
  0x6add69d  nop
  0x6add69e  mov [rbp-0x40],r13
  0x6add6a2  mov [rbp-0x38],rsi
  0x6add6a6  movzx r8d,byte ptr [rdi+0xA]
  0x6add6ab  lea rdx,[rbp+0x288]
  0x6add6b2  mov rcx,rbx
  0x6add6b5  call 0x6ADC170
  0x6add6ba  nop
  0x6add6bb  xorps xmm0,xmm0
  0x6add6be  movaps [rbp-0x30],xmm0
  0x6add6c2  lock inc dword ptr [rsi+8]
  0x6add6c6  mov [rbp-0x30],r13
  0x6add6ca  mov [rbp-0x28],rsi
  0x6add6ce  movaps [rbp-0x20],xmm0
  0x6add6d2  mov rax,[rbp+0x290]
  0x6add6d9  test rax,rax
  0x6add6dc  je short 0x6ADD6EB
  0x6add6de  lock inc dword ptr [rax+8]
  0x6add6e2  mov rax,[rbp+0x290]
  0x6add6e9  jmp short 0x6ADD6ED
  0x6add6eb  xor eax,eax
  0x6add6ed  mov rcx,[rbp+0x288]
  0x6add6f4  mov [rbp-0x20],rcx
  0x6add6f8  mov [rbp-0x18],rax
  0x6add6fc  lea rdx,[rbp-0x20]
  0x6add700  lea r8,[rbp-0x30]
  0x6add704  mov rcx,rbx
  0x6add707  call 0x68BDE60
  0x6add70c  nop
  0x6add70d  mov rax,[rbp+0x330]
  0x6add714  mov rbx,[rax]
  0x6add717  lea rdx,[rbp+0x310]
  0x6add71e  mov rcx,rbx
  0x6add721  call 0x6ADC550
  0x6add726  nop
  0x6add727  xorps xmm0,xmm0
  0x6add72a  movaps [rbp-0x10],xmm0
  0x6add72e  lock inc dword ptr [rsi+8]
  0x6add732  mov [rbp-0x10],r13
  0x6add736  mov [rbp-8],rsi
  0x6add73a  movaps [rbp],xmm0
  0x6add73e  mov rax,[rbp+0x318]
  0x6add745  test rax,rax
  0x6add748  je short 0x6ADD757
  0x6add74a  lock inc dword ptr [rax+8]
  0x6add74e  mov r14,[rbp+0x318]
  0x6add755  jmp short 0x6ADD75A
  0x6add757  xor r14d,r14d
  0x6add75a  mov rax,[rbp+0x310]
  0x6add761  mov [rbp],rax
  0x6add765  mov [rbp+8],r14
  0x6add769  mov rdx,rbp
  0x6add76c  lea r8,[rbp-0x10]
  0x6add770  mov rcx,rbx
  0x6add773  call 0x68BDE60
  0x6add778  nop
  0x6add779  mov rax,[rbp+0x330]
  0x6add780  mov rcx,[rax]
  0x6add783  xorps xmm0,xmm0
  0x6add786  movaps [rbp+0x10],xmm0
  0x6add78a  mov rax,[rbp+0x290]
  0x6add791  test rax,rax
  0x6add794  je short 0x6ADD7AA
  0x6add796  lock inc dword ptr [rax+8]
  0x6add79a  mov rax,[rbp+0x290]
  0x6add7a1  mov r14,[rbp+0x318]
  0x6add7a8  jmp short 0x6ADD7AC
  0x6add7aa  xor eax,eax
  0x6add7ac  mov rdx,[rbp+0x288]
  0x6add7b3  mov [rbp+0x10],rdx
  0x6add7b7  mov [rbp+0x18],rax
  0x6add7bb  movaps [rbp+0x20],xmm0
  0x6add7bf  test r14,r14
  0x6add7c2  je short 0x6ADD7D2
  0x6add7c4  lock inc dword ptr [r14+8]
  0x6add7c9  mov r15,[rbp+0x318]
  0x6add7d0  jmp short 0x6ADD7D5
  0x6add7d2  xor r15d,r15d
  0x6add7d5  mov r14,[rbp+0x310]
  0x6add7dc  mov [rbp+0x20],r14
  0x6add7e0  mov [rbp+0x28],r15
  0x6add7e4  lea rdx,[rbp+0x20]
  0x6add7e8  lea r8,[rbp+0x10]
  0x6add7ec  call 0x68BDE60
  0x6add7f1  nop
  0x6add7f2  mov rax,[rbp+0x330]
  0x6add7f9  mov rbx,[rax]
  0x6add7fc  lea rdx,[rbp+0x300]
  0x6add803  mov rcx,rbx
  0x6add806  call 0x6ADC930
  0x6add80b  nop
  0x6add80c  xorps xmm0,xmm0
  0x6add80f  movaps [rbp+0x30],xmm0
  0x6add813  test r15,r15
  0x6add816  je short 0x6ADD82D
  0x6add818  lock inc dword ptr [r15+8]
  0x6add81d  mov r14,[rbp+0x310]
  0x6add824  mov rax,[rbp+0x318]
  0x6add82b  jmp short 0x6ADD82F
  0x6add82d  xor eax,eax
  0x6add82f  mov [rbp+0x30],r14
  0x6add833  mov [rbp+0x38],rax
  0x6add837  movaps [rbp+0x40],xmm0
  0x6add83b  mov rax,[rbp+0x308]
  0x6add842  test rax,rax
  0x6add845  je short 0x6ADD854
  0x6add847  lock inc dword ptr [rax+8]
  0x6add84b  mov r15,[rbp+0x308]
  0x6add852  jmp short 0x6ADD857
  0x6add854  xor r15d,r15d
  0x6add857  mov r14,[rbp+0x300]
  0x6add85e  mov [rbp+0x40],r14
  0x6add862  mov [rbp+0x48],r15
  0x6add866  lea rdx,[rbp+0x40]
  0x6add86a  lea r8,[rbp+0x30]
  0x6add86e  mov rcx,rbx
  0x6add871  call 0x68BDE60
  0x6add876  nop
  0x6add877  mov rax,[rbp+0x330]
  0x6add87e  mov rbx,[rax]
  0x6add881  lea rdx,[rbp+0x298]
  0x6add888  mov rcx,rbx
  0x6add88b  call 0x6ADCD10
  0x6add890  nop
  0x6add891  xorps xmm0,xmm0
  0x6add894  movaps [rbp+0x50],xmm0
  0x6add898  test r15,r15
  0x6add89b  je short 0x6ADD8B2
  0x6add89d  lock inc dword ptr [r15+8]
  0x6add8a2  mov r14,[rbp+0x300]
  0x6add8a9  mov rax,[rbp+0x308]
  0x6add8b0  jmp short 0x6ADD8B4
  0x6add8b2  xor eax,eax
  0x6add8b4  mov [rbp+0x50],r14
  0x6add8b8  mov [rbp+0x58],rax
  0x6add8bc  movaps [rbp+0x60],xmm0
  0x6add8c0  mov rax,[rbp+0x2A0]
  0x6add8c7  test rax,rax
  0x6add8ca  je short 0x6ADD8D9
  0x6add8cc  lock inc dword ptr [rax+8]
  0x6add8d0  mov r14,[rbp+0x2A0]
  0x6add8d7  jmp short 0x6ADD8DC
  0x6add8d9  xor r14d,r14d
  0x6add8dc  mov rax,[rbp+0x298]
  0x6add8e3  mov [rbp+0x60],rax
  0x6add8e7  mov [rbp+0x68],r14
  0x6add8eb  lea rdx,[rbp+0x60]
  0x6add8ef  lea r8,[rbp+0x50]
  0x6add8f3  mov rcx,rbx
  0x6add8f6  call 0x68BDE60
  0x6add8fb  nop
  0x6add8fc  mov rax,[rbp+0x330]
  0x6add903  mov rbx,[rax]
  0x6add906  movzx r8d,byte ptr [rdi+8]
  0x6add90b  movzx r9d,byte ptr [rdi+9]
  0x6add910  lea rdx,[rbp+0x320]
  0x6add917  mov rcx,rbx
  0x6add91a  call 0x6B05060
  0x6add91f  nop
  0x6add920  mov rdx,[rbx+0x20]
  0x6add924  cmp rdx,[rbx+0x28]
  0x6add928  je short 0x6ADD95A
  0x6add92a  xorps xmm0,xmm0
  0x6add92d  movups [rdx],xmm0
  0x6add930  mov rax,[rbp+0x328]
  0x6add937  test rax,rax
  0x6add93a  je short 0x6ADD96D
  0x6add93c  lock inc dword ptr [rax+8]
  0x6add940  mov rax,[rbp+0x330]
  0x6add947  mov rcx,[rax]
  0x6add94a  mov rax,[rbp+0x328]
  0x6add951  mov r14,[rbp+0x2A0]
  0x6add958  jmp short 0x6ADD972
  0x6add95a  lea rcx,[rbx+0x18]
  0x6add95e  lea r8,[rbp+0x320]
  0x6add965  call 0x1C9FF30
  0x6add96a  nop
  0x6add96b  jmp short 0x6ADD988
  0x6add96d  xor eax,eax
  0x6add96f  mov rcx,rbx
  0x6add972  mov r8,[rbp+0x320]
  0x6add979  mov [rdx],r8
  0x6add97c  mov [rdx+8],rax
  0x6add980  add qword ptr [rbx+0x20],0x10
  0x6add985  mov rbx,rcx
  0x6add988  xorps xmm0,xmm0
  0x6add98b  movaps [rbp+0x70],xmm0
  0x6add98f  test r14,r14
  0x6add992  je short 0x6ADD9A2
  0x6add994  lock inc dword ptr [r14+8]
  0x6add999  mov rax,[rbp+0x2A0]
  0x6add9a0  jmp short 0x6ADD9A4
  0x6add9a2  xor eax,eax
  0x6add9a4  mov rcx,[rbp+0x298]
  0x6add9ab  mov [rbp+0x70],rcx
  0x6add9af  mov [rbp+0x78],rax
  0x6add9b3  movaps [rbp+0x80],xmm0
  0x6add9ba  mov rax,[rbp+0x328]
  0x6add9c1  test rax,rax
  0x6add9c4  je short 0x6ADD9D3
  0x6add9c6  lock inc dword ptr [rax+8]
  0x6add9ca  mov rax,[rbp+0x328]
  0x6add9d1  jmp short 0x6ADD9D5
  0x6add9d3  xor eax,eax
  0x6add9d5  mov rcx,[rbp+0x320]
  0x6add9dc  mov [rbp+0x80],rcx
  0x6add9e3  mov [rbp+0x88],rax
  0x6add9ea  lea rdx,[rbp+0x80]
  0x6add9f1  lea r8,[rbp+0x70]
  0x6add9f5  mov rcx,rbx
  0x6add9f8  call 0x68BDE60
  0x6add9fd  nop
  0x6add9fe  mov rax,[rbp+0x330]
  0x6adda05  mov rcx,[rax]
  0x6adda08  xorps xmm0,xmm0
  0x6adda0b  movaps [rbp+0x90],xmm0
  0x6adda12  mov rax,[rbp+0x318]
  0x6adda19  test rax,rax
  0x6adda1c  je short 0x6ADDA2B
  0x6adda1e  lock inc dword ptr [rax+8]
  0x6adda22  mov rax,[rbp+0x318]
  0x6adda29  jmp short 0x6ADDA2D
  0x6adda2b  xor eax,eax
  0x6adda2d  mov rdx,[rbp+0x310]
  0x6adda34  mov [rbp+0x90],rdx
  0x6adda3b  mov [rbp+0x98],rax
  0x6adda42  movaps [rbp+0xA0],xmm0
  0x6adda49  mov rax,[rbp+0x328]
  0x6adda50  test rax,rax
  0x6adda53  je short 0x6ADDA62
  0x6adda55  lock inc dword ptr [rax+8]
  0x6adda59  mov rax,[rbp+0x328]
  0x6adda60  jmp short 0x6ADDA64
  0x6adda62  xor eax,eax
  0x6adda64  mov rdx,[rbp+0x320]
  0x6adda6b  mov [rbp+0xA0],rdx
  0x6adda72  mov [rbp+0xA8],rax
  0x6adda79  lea rdx,[rbp+0xA0]
  0x6adda80  lea r8,[rbp+0x90]
  0x6adda87  call 0x68BDE60
  0x6adda8c  nop
  0x6adda8d  cmp byte ptr [rdi+0xA],1
  0x6adda91  jne 0x6ADDEC0
  0x6adda97  mov rax,[rbp+0x330]
  0x6adda9e  mov r14,[rax]
  0x6addaa1  mov rcx,[0x1233E1A8]
  0x6addaa8  mov rax,[rcx]
  0x6addaab  mov rax,[rax+8]
  0x6addaaf  mov edx,0x30
  0x6addab4  call qword ptr [0xF99FFA0]
  0x6addaba  nop
  0x6addabb  mov rbx,rax
  0x6addabe  test rax,rax
  0x6addac1  je 0x6ADEA60
  0x6addac7  mov rax,0x100000001
  0x6addad1  mov [rbx+8],rax
  0x6addad5  lea rax,[0xEFFDBE0]
  0x6addadc  mov [rbx],rax
  0x6addadf  lea r12,[rbx+0x10]
  0x6addae3  mov qword ptr [rbx+0x28],0
  0x6addaeb  lea rax,[0xF2CD5E8]
  0x6addaf2  mov [rbx+0x10],rax
  0x6addaf6  mov [rbp+0x2A8],r12
  0x6addafd  mov [rbp+0x2B0],rbx
  0x6addb04  mov r15,[r14+8]
  0x6addb08  mov rax,r15
  0x6addb0b  sub rax,[r14]
  0x6addb0e  sar rax,4
  0x6addb12  mov [rbx+0x18],rax
  0x6addb16  mov eax,[r14+0x48]
  0x6addb1a  mov [rbx+0x20],eax
  0x6addb1d  mov eax,[r14+0x4C]
  0x6addb21  mov [rbx+0x24],eax
  0x6addb24  mov eax,[r14+0x50]
  0x6addb28  mov [rbx+0x28],eax
  0x6addb2b  cmp r15,[r14+0x10]
  0x6addb2f  je short 0x6ADDB4D
  0x6addb31  xorps xmm0,xmm0
  0x6addb34  movups [r15],xmm0
  0x6addb38  lock inc dword ptr [rbx+8]
  0x6addb3c  mov [r15],r12
  0x6addb3f  mov [r15+8],rbx
  0x6addb43  add qword ptr [r14+8],0x10
  0x6addb48  jmp 0x6ADDD6B
  0x6addb4d  mov rax,[r14]
  0x6addb50  mov r8,[r14+8]
  0x6addb54  sub r8,rax
  0x6addb57  sar r8,4
  0x6addb5b  mov rcx,r15
  0x6addb5e  sub rcx,rax
  0x6addb61  inc r8
  0x6addb64  mov [rbp+0x2B8],rcx
  0x6addb6b  mov rax,rcx
  0x6addb6e  sar rax,4
  0x6addb72  mov r12,rax
  0x6addb75  shr r12,1
  0x6addb78  mov rcx,0xFFFFFFFFFFFFFFF
  0x6addb82  mov rdx,rcx
  0x6addb85  sub rdx,r12
  0x6addb88  add r12,rax
  0x6addb8b  cmp r12,r8
  0x6addb8e  cmovbe r12,r8
  0x6addb92  cmp rax,rdx
  0x6addb95  cmova r12,rcx
  0x6addb99  mov rax,r12
  0x6addb9c  shr rax,0x3C
  0x6addba0  jne 0x6ADEAA4
  0x6addba6  test r12,r12
  0x6addba9  mov [rbp+0x2C0],r8
  0x6addbb0  je 0x6ADDC47
  0x6addbb6  mov rdx,r12
  0x6addbb9  shl rdx,4
  0x6addbbd  cmp r12,0x100
  0x6addbc4  jb short 0x6ADDC16
  0x6addbc6  mov rax,0xFFFFFFFFFFFFFFE
  0x6addbd0  cmp r12,rax
  0x6addbd3  jae 0x6ADEAB0
  0x6addbd9  add rdx,0x27
  0x6addbdd  mov rcx,[0x1233E1A8]
  0x6addbe4  mov rax,[rcx]
  0x6addbe7  mov rax,[rax+8]
  0x6addbeb  mov [rbp+0x280],rdx
  0x6addbf2  call qword ptr [0xF99FFA0]
  0x6addbf8  nop
  0x6addbf9  mov r13,rax
  0x6addbfc  test rax,rax
  0x6addbff  je 0x6ADEA80
  0x6addc05  mov rax,r13
  0x6addc08  add r13,0x27
  0x6addc0c  and r13,0xFFFFFFFFFFFFFFE0
  0x6addc10  mov [r13-8],rax
  0x6addc14  jmp short 0x6ADDC4A
  0x6addc16  mov rcx,[0x1233E1A8]
  0x6addc1d  mov rax,[rcx]
  0x6addc20  mov rax,[rax+8]
  0x6addc24  mov [rbp+0x280],rdx
  0x6addc2b  call qword ptr [0xF99FFA0]
  0x6addc31  nop
  0x6addc32  mov r13,rax
  0x6addc35  test rax,rax
  0x6addc38  jne short 0x6ADDC4A
  0x6addc3a  mov rcx,[rbp+0x280]
  0x6addc41  call 0x9BC830
  0x6addc46  nop
  0x6addc47  xor r13d,r13d
  0x6addc4a  xorps xmm0,xmm0
  0x6addc4d  mov rcx,[rbp+0x2B8]
  0x6addc54  movups [r13+rcx],xmm0
  0x6addc5a  lock inc dword ptr [rbx+8]
  0x6addc5e  lea rax,[rbx+0x10]
  0x6addc62  mov [r13+rcx],rax
  0x6addc67  mov [r13+rcx+8],rbx
  0x6addc6c  mov rax,[r14]
  0x6addc6f  mov rcx,[r14+8]
  0x6addc73  cmp r15,rcx
  0x6addc76  je 0x6ADDD0E
  0x6addc7c  cmp rax,r15
  0x6addc7f  je short 0x6ADDCC2
  0x6addc81  xor ecx,ecx
  0x6addc83  nop [rax+rax]
  0x6addc90  movups [r13+rcx],xmm0
  0x6addc96  mov rdx,[rax+rcx]
  0x6addc9a  mov [r13+rcx],rdx
  0x6addc9f  mov rdx,[rax+rcx+8]
  0x6addca4  mov [r13+rcx+8],rdx
  0x6addca9  movups [rax+rcx],xmm0
  0x6addcad  lea rdx,[rax+rcx]
  0x6addcb1  add rdx,0x10
  0x6addcb5  add rcx,0x10
  0x6addcb9  cmp rdx,r15
  0x6addcbc  jne short 0x6ADDC90
  0x6addcbe  mov rcx,[r14+8]
  0x6addcc2  cmp r15,rcx
  0x6addcc5  je 0x6ADDD4E
  0x6addccb  mov rax,[rbp+0x2B8]
  0x6addcd2  add rax,r13
  0x6addcd5  add rax,0x10
  0x6addcd9  xor edx,edx
  0x6addcdb  xorps xmm0,xmm0
  0x6addcde  xchg ax,ax
  0x6addce0  movups [rax+rdx],xmm0
  0x6addce4  mov r8,[r15+rdx]
  0x6addce8  mov [rax+rdx],r8
  0x6addcec  mov r8,[r15+rdx+8]
  0x6addcf1  mov [rax+rdx+8],r8
  0x6addcf6  movups [r15+rdx],xmm0
  0x6addcfb  lea r8,[r15+rdx]
  0x6addcff  add r8,0x10
  0x6addd03  add rdx,0x10
  0x6addd07  cmp r8,rcx
  0x6addd0a  jne short 0x6ADDCE0
  0x6addd0c  jmp short 0x6ADDD4E
  0x6addd0e  cmp rax,r15
  0x6addd11  je short 0x6ADDD4E
  0x6addd13  xor ecx,ecx
  0x6addd15  nop [rax+rax]
  0x6addd20  movups [r13+rcx],xmm0
  0x6addd26  mov rdx,[rax+rcx]
  0x6addd2a  mov [r13+rcx],rdx
  0x6addd2f  mov rdx,[rax+rcx+8]
  0x6addd34  mov [r13+rcx+8],rdx
  0x6addd39  movups [rax+rcx],xmm0
  0x6addd3d  lea rdx,[rax+rcx]
  0x6addd41  add rdx,0x10
  0x6addd45  add rcx,0x10
  0x6addd49  cmp rdx,r15
  0x6addd4c  jne short 0x6ADDD20
  0x6addd4e  mov rcx,r14
  0x6addd51  mov rdx,r13
  0x6addd54  mov r8,[rbp+0x2C0]
  0x6addd5b  mov r9,r12
  0x6addd5e  call 0x130EE0
  0x6addd63  lea r13,[rsi+0x10]
  0x6addd67  lea r12,[rbx+0x10]
  0x6addd6b  xorps xmm0,xmm0
  0x6addd6e  movups [rbp+0x2F0],xmm0
  0x6addd75  movups [rbp+0x2E0],xmm0
  0x6addd7c  movups [rbp+0x2D0],xmm0
  0x6addd83  mov rax,[rbx+0x18]
  0x6addd87  mov [rbp+0x2C8],rax
  0x6addd8e  mov rax,[r14+0x38]
  0x6addd92  cmp rax,[r14+0x40]
  0x6addd96  je short 0x6ADDDAF
  0x6addd98  lea rdx,[rbp+0x2C8]
  0x6addd9f  mov rcx,rax
  0x6addda2  call 0x6B04D70
  0x6addda7  nop
  0x6addda8  add qword ptr [r14+0x38],0x38
  0x6adddad  jmp short 0x6ADDDC3
  0x6adddaf  lea rcx,[r14+0x30]
  0x6adddb3  lea r8,[rbp+0x2C8]
  0x6adddba  mov rdx,rax
  0x6adddbd  call 0x6B049C0
  0x6adddc2  nop
  0x6adddc3  mov [rbp+0x270],r12
  0x6adddca  mov [rbp+0x278],rbx
  0x6adddd1  xorps xmm6,xmm6
  0x6adddd4  movaps [rbp+0xB0],xmm6
  0x6addddb  lock inc dword ptr [rsi+8]
  0x6addddf  mov [rbp+0xB0],r13
  0x6addde6  mov [rbp+0xB8],rsi
  0x6addded  movaps [rbp+0xC0],xmm6
  0x6adddf4  lock inc dword ptr [rbx+8]
  0x6adddf8  mov [rbp+0xC0],r12
  0x6adddff  mov [rbp+0xC8],rbx
  0x6adde06  lea rdx,[rbp+0xC0]
  0x6adde0d  lea r8,[rbp+0xB0]
  0x6adde14  mov rcx,r14
  0x6adde17  call 0x68BDE60
  0x6adde1c  nop
  0x6adde1d  mov rax,[rbp+0x330]
  0x6adde24  mov rcx,[rax]
  0x6adde27  movaps [rbp+0xD0],xmm6
  0x6adde2e  lock inc dword ptr [rbx+8]
  0x6adde32  mov [rbp+0xD0],r12
  0x6adde39  mov [rbp+0xD8],rbx
  0x6adde40  movaps [rbp+0xE0],xmm6
  0x6adde47  mov rax,[rbp+0x318]
  0x6adde4e  test rax,rax
  0x6adde51  je short 0x6ADDE60
  0x6adde53  lock inc dword ptr [rax+8]
  0x6adde57  mov rax,[rbp+0x318]
  0x6adde5e  jmp short 0x6ADDE62
  0x6adde60  xor eax,eax
  0x6adde62  mov rdx,[rbp+0x310]
  0x6adde69  mov [rbp+0xE0],rdx
  0x6adde70  mov [rbp+0xE8],rax
  0x6adde77  lea rdx,[rbp+0xE0]
  0x6adde7e  lea r8,[rbp+0xD0]
  0x6adde85  call 0x68BDE60
  0x6adde8a  nop
  0x6adde8b  lea rax,[rbx+8]
  0x6adde8f  lock dec dword ptr [rax]
  0x6adde92  jne short 0x6ADDEC0
  0x6adde94  mov r14,rbx
  0x6adde97  add r14,0xC
  0x6adde9b  mov rax,[rbx]
  0x6adde9e  mov rax,[rax]
  0x6addea1  mov rcx,rbx
  0x6addea4  call qword ptr [0xF99FFA0]
  0x6addeaa  lock dec dword ptr [r14]
  0x6addeae  jne short 0x6ADDEC0
  0x6addeb0  mov rax,[rbx]
  0x6addeb3  mov rax,[rax+8]
  0x6addeb7  mov rcx,rbx
  0x6addeba  call qword ptr [0xF99FFA0]
  0x6addec0  cmp byte ptr [rdi+4],1
  0x6addec4  jne 0x6ADDF59
  0x6addeca  mov rax,[rbp+0x330]
  0x6added1  mov rcx,[rax]
  0x6added4  xorps xmm0,xmm0
  0x6added7  movaps [rbp+0xF0],xmm0
  0x6addede  mov rax,[rbp+0x308]
  0x6addee5  test rax,rax
  0x6addee8  je short 0x6ADDEF7
  0x6addeea  lock inc dword ptr [rax+8]
  0x6addeee  mov rax,[rbp+0x308]
  0x6addef5  jmp short 0x6ADDEF9
  0x6addef7  xor eax,eax
  0x6addef9  mov rdx,[rbp+0x300]
  0x6addf00  mov [rbp+0xF0],rdx
  0x6addf07  mov [rbp+0xF8],rax
  0x6addf0e  movaps [rbp+0x100],xmm0
  0x6addf15  mov rax,[rbp+0x328]
  0x6addf1c  test rax,rax
  0x6addf1f  je short 0x6ADDF2E
  0x6addf21  lock inc dword ptr [rax+8]
  0x6addf25  mov rax,[rbp+0x328]
  0x6addf2c  jmp short 0x6ADDF30
  0x6addf2e  xor eax,eax
  0x6addf30  mov rdx,[rbp+0x320]
  0x6addf37  mov [rbp+0x100],rdx
  0x6addf3e  mov [rbp+0x108],rax
  0x6addf45  lea rdx,[rbp+0x100]
  0x6addf4c  lea r8,[rbp+0xF0]
  0x6addf53  call 0x68BDE60
  0x6addf58  nop
  0x6addf59  cmp byte ptr [rdi+5],1
  0x6addf5d  mov r14,[rbp+0x330]
  0x6addf64  jne 0x6ADE172
  0x6addf6a  mov rbx,[r14]
  0x6addf6d  mov rax,[rdi+0x1C]
  0x6addf71  mov [rbp-0x50],rax
  0x6addf75  movups xmm0,[rdi+0xC]
  0x6addf79  movaps [rbp-0x60],xmm0
  0x6addf7d  lea rdx,[rbp+0x2C8]
  0x6addf84  lea r8,[rbp-0x60]
  0x6addf88  mov rcx,rbx
  0x6addf8b  call 0x6ADD0F0
  0x6addf90  nop
  0x6addf91  xorps xmm0,xmm0
  0x6addf94  movaps [rbp+0x110],xmm0
  0x6addf9b  mov rax,[rbp+0x308]
  0x6addfa2  test rax,rax
  0x6addfa5  je short 0x6ADDFB4
  0x6addfa7  lock inc dword ptr [rax+8]
  0x6addfab  mov rax,[rbp+0x308]
  0x6addfb2  jmp short 0x6ADDFB6
  0x6addfb4  xor eax,eax
  0x6addfb6  mov rcx,[rbp+0x300]
  0x6addfbd  mov [rbp+0x110],rcx
  0x6addfc4  mov [rbp+0x118],rax
  0x6addfcb  movaps [rbp+0x120],xmm0
  0x6addfd2  mov rax,[rbp+0x2D0]
  0x6addfd9  test rax,rax
  0x6addfdc  je short 0x6ADDFEB
  0x6addfde  lock inc dword ptr [rax+8]
  0x6addfe2  mov r14,[rbp+0x2D0]
  0x6addfe9  jmp short 0x6ADDFEE
  0x6addfeb  xor r14d,r14d
  0x6addfee  mov rax,[rbp+0x2C8]
  0x6addff5  mov [rbp+0x120],rax
  0x6addffc  mov [rbp+0x128],r14
  0x6ade003  lea rdx,[rbp+0x120]
  0x6ade00a  lea r8,[rbp+0x110]
  0x6ade011  mov rcx,rbx
  0x6ade014  call 0x68BDE60
  0x6ade019  nop
  0x6ade01a  mov rax,[rbp+0x330]
  0x6ade021  mov rcx,[rax]
  0x6ade024  xorps xmm0,xmm0
  0x6ade027  movaps [rbp+0x130],xmm0
  0x6ade02e  mov rax,[rbp+0x318]
  0x6ade035  test rax,rax
  0x6ade038  je short 0x6ADE04E
  0x6ade03a  lock inc dword ptr [rax+8]
  0x6ade03e  mov rax,[rbp+0x318]
  0x6ade045  mov r14,[rbp+0x2D0]
  0x6ade04c  jmp short 0x6ADE050
  0x6ade04e  xor eax,eax
  0x6ade050  mov rdx,[rbp+0x310]
  0x6ade057  mov [rbp+0x130],rdx
  0x6ade05e  mov [rbp+0x138],rax
  0x6ade065  movaps [rbp+0x140],xmm0
  0x6ade06c  test r14,r14
  0x6ade06f  je short 0x6ADE07F
  0x6ade071  lock inc dword ptr [r14+8]
  0x6ade076  mov r14,[rbp+0x2D0]
  0x6ade07d  jmp short 0x6ADE082
  0x6ade07f  xor r14d,r14d
  0x6ade082  mov rbx,[rbp+0x2C8]
  0x6ade089  mov [rbp+0x140],rbx
  0x6ade090  mov [rbp+0x148],r14
  0x6ade097  lea rdx,[rbp+0x140]
  0x6ade09e  lea r8,[rbp+0x130]
  0x6ade0a5  call 0x68BDE60
  0x6ade0aa  nop
  0x6ade0ab  mov rax,[rbp+0x330]
  0x6ade0b2  mov rcx,[rax]
  0x6ade0b5  xorps xmm0,xmm0
  0x6ade0b8  movaps [rbp+0x150],xmm0
  0x6ade0bf  test r14,r14
  0x6ade0c2  je short 0x6ADE0D9
  0x6ade0c4  lock inc dword ptr [r14+8]
  0x6ade0c9  mov rbx,[rbp+0x2C8]
  0x6ade0d0  mov rax,[rbp+0x2D0]
  0x6ade0d7  jmp short 0x6ADE0DB
  0x6ade0d9  xor eax,eax
  0x6ade0db  mov [rbp+0x150],rbx
  0x6ade0e2  mov [rbp+0x158],rax
  0x6ade0e9  movaps [rbp+0x160],xmm0
  0x6ade0f0  mov rax,[rbp+0x328]
  0x6ade0f7  test rax,rax
  0x6ade0fa  je short 0x6ADE109
  0x6ade0fc  lock inc dword ptr [rax+8]
  0x6ade100  mov rax,[rbp+0x328]
  0x6ade107  jmp short 0x6ADE10B
  0x6ade109  xor eax,eax
  0x6ade10b  mov rdx,[rbp+0x320]
  0x6ade112  mov [rbp+0x160],rdx
  0x6ade119  mov [rbp+0x168],rax
  0x6ade120  lea rdx,[rbp+0x160]
  0x6ade127  lea r8,[rbp+0x150]
  0x6ade12e  call 0x68BDE60
  0x6ade133  nop
  0x6ade134  mov rbx,[rbp+0x2D0]
  0x6ade13b  test rbx,rbx
  0x6ade13e  je short 0x6ADE16B
  0x6ade140  lock dec dword ptr [rbx+8]
  0x6ade144  jne short 0x6ADE16B
  0x6ade146  mov rax,[rbx]
  0x6ade149  mov rax,[rax]
  0x6ade14c  mov rcx,rbx
  0x6ade14f  call qword ptr [0xF99FFA0]
  0x6ade155  lock dec dword ptr [rbx+0xC]
  0x6ade159  jne short 0x6ADE16B
  0x6ade15b  mov rax,[rbx]
  0x6ade15e  mov rax,[rax+8]
  0x6ade162  mov rcx,rbx
  0x6ade165  call qword ptr [0xF99FFA0]
  0x6ade16b  mov r14,[rbp+0x330]
  0x6ade172  cmp byte ptr [rdi+7],1
  0x6ade176  jne 0x6ADE3E1
  0x6ade17c  mov rbx,[r14]
  0x6ade17f  lea rdx,[rbp+0x2C8]
  0x6ade186  mov rcx,rbx
  0x6ade189  call 0x6ADF050
  0x6ade18e  nop
  0x6ade18f  xorps xmm0,xmm0
  0x6ade192  movaps [rbp+0x170],xmm0
  0x6ade199  lock inc dword ptr [rsi+8]
  0x6ade19d  mov [rbp+0x170],r13
  0x6ade1a4  mov [rbp+0x178],rsi
  0x6ade1ab  movaps [rbp+0x180],xmm0
  0x6ade1b2  mov rax,[rbp+0x2D0]
  0x6ade1b9  test rax,rax
  0x6ade1bc  je short 0x6ADE1CB
  0x6ade1be  lock inc dword ptr [rax+8]
  0x6ade1c2  mov r14,[rbp+0x2D0]
  0x6ade1c9  jmp short 0x6ADE1CE
  0x6ade1cb  xor r14d,r14d
  0x6ade1ce  mov rax,[rbp+0x2C8]
  0x6ade1d5  mov [rbp+0x180],rax
  0x6ade1dc  mov [rbp+0x188],r14
  0x6ade1e3  lea rdx,[rbp+0x180]
  0x6ade1ea  lea r8,[rbp+0x170]
  0x6ade1f1  mov rcx,rbx
  0x6ade1f4  call 0x68BDE60
  0x6ade1f9  nop
  0x6ade1fa  mov rax,[rbp+0x330]
  0x6ade201  mov rcx,[rax]
  0x6ade204  xorps xmm0,xmm0
  0x6ade207  movaps [rbp+0x190],xmm0
  0x6ade20e  mov rax,[rbp+0x318]
  0x6ade215  test rax,rax
  0x6ade218  je short 0x6ADE22E
  0x6ade21a  lock inc dword ptr [rax+8]
  0x6ade21e  mov rax,[rbp+0x318]
  0x6ade225  mov r14,[rbp+0x2D0]
  0x6ade22c  jmp short 0x6ADE230
  0x6ade22e  xor eax,eax
  0x6ade230  mov rdx,[rbp+0x310]
  0x6ade237  mov [rbp+0x190],rdx
  0x6ade23e  mov [rbp+0x198],rax
  0x6ade245  movaps [rbp+0x1A0],xmm0
  0x6ade24c  test r14,r14
  0x6ade24f  je short 0x6ADE25F
  0x6ade251  lock inc dword ptr [r14+8]
  0x6ade256  mov rbx,[rbp+0x2D0]
  0x6ade25d  jmp short 0x6ADE261
  0x6ade25f  xor ebx,ebx
  0x6ade261  mov rax,[rbp+0x2C8]
  0x6ade268  mov [rbp+0x1A0],rax
  0x6ade26f  mov [rbp+0x1A8],rbx
  0x6ade276  lea rdx,[rbp+0x1A0]
  0x6ade27d  lea r8,[rbp+0x190]
  0x6ade284  call 0x68BDE60
  0x6ade289  nop
  0x6ade28a  mov rax,[rbp+0x330]
  0x6ade291  mov rcx,[rax]
  0x6ade294  xorps xmm0,xmm0
  0x6ade297  movaps [rbp+0x1B0],xmm0
  0x6ade29e  mov rax,[rbp+0x308]
  0x6ade2a5  test rax,rax
  0x6ade2a8  je short 0x6ADE2BE
  0x6ade2aa  lock inc dword ptr [rax+8]
  0x6ade2ae  mov rax,[rbp+0x308]
  0x6ade2b5  mov rbx,[rbp+0x2D0]
  0x6ade2bc  jmp short 0x6ADE2C0
  0x6ade2be  xor eax,eax
  0x6ade2c0  mov rdx,[rbp+0x300]
  0x6ade2c7  mov [rbp+0x1B0],rdx
  0x6ade2ce  mov [rbp+0x1B8],rax
  0x6ade2d5  movaps [rbp+0x1C0],xmm0
  0x6ade2dc  test rbx,rbx
  0x6ade2df  je short 0x6ADE2EE
  0x6ade2e1  lock inc dword ptr [rbx+8]
  0x6ade2e5  mov r14,[rbp+0x2D0]
  0x6ade2ec  jmp short 0x6ADE2F1
  0x6ade2ee  xor r14d,r14d
  0x6ade2f1  mov rbx,[rbp+0x2C8]
  0x6ade2f8  mov [rbp+0x1C0],rbx
  0x6ade2ff  mov [rbp+0x1C8],r14
  0x6ade306  lea rdx,[rbp+0x1C0]
  0x6ade30d  lea r8,[rbp+0x1B0]
  0x6ade314  call 0x68BDE60
  0x6ade319  nop
  0x6ade31a  mov rax,[rbp+0x330]
  0x6ade321  mov rcx,[rax]
  0x6ade324  xorps xmm0,xmm0
  0x6ade327  movaps [rbp+0x1D0],xmm0
  0x6ade32e  test r14,r14
  0x6ade331  je short 0x6ADE348
  0x6ade333  lock inc dword ptr [r14+8]
  0x6ade338  mov rbx,[rbp+0x2C8]
  0x6ade33f  mov rax,[rbp+0x2D0]
  0x6ade346  jmp short 0x6ADE34A
  0x6ade348  xor eax,eax
  0x6ade34a  mov [rbp+0x1D0],rbx
  0x6ade351  mov [rbp+0x1D8],rax
  0x6ade358  movaps [rbp+0x1E0],xmm0
  0x6ade35f  mov rax,[rbp+0x328]
  0x6ade366  test rax,rax
  0x6ade369  je short 0x6ADE378
  0x6ade36b  lock inc dword ptr [rax+8]
  0x6ade36f  mov rax,[rbp+0x328]
  0x6ade376  jmp short 0x6ADE37A
  0x6ade378  xor eax,eax
  0x6ade37a  mov rdx,[rbp+0x320]
  0x6ade381  mov [rbp+0x1E0],rdx
  0x6ade388  mov [rbp+0x1E8],rax
  0x6ade38f  lea rdx,[rbp+0x1E0]
  0x6ade396  lea r8,[rbp+0x1D0]
  0x6ade39d  call 0x68BDE60
  0x6ade3a2  nop
  0x6ade3a3  mov rbx,[rbp+0x2D0]
  0x6ade3aa  test rbx,rbx
  0x6ade3ad  je short 0x6ADE3DA
  0x6ade3af  lock dec dword ptr [rbx+8]
  0x6ade3b3  jne short 0x6ADE3DA
  0x6ade3b5  mov rax,[rbx]
  0x6ade3b8  mov rax,[rax]
  0x6ade3bb  mov rcx,rbx
  0x6ade3be  call qword ptr [0xF99FFA0]
  0x6ade3c4  lock dec dword ptr [rbx+0xC]
  0x6ade3c8  jne short 0x6ADE3DA
  0x6ade3ca  mov rax,[rbx]
  0x6ade3cd  mov rax,[rax+8]
  0x6ade3d1  mov rcx,rbx
  0x6ade3d4  call qword ptr [0xF99FFA0]
  0x6ade3da  mov r14,[rbp+0x330]
  0x6ade3e1  cmp byte ptr [rdi+6],1
  0x6ade3e5  jne 0x6ADE8DC
  0x6ade3eb  mov rbx,[r14]
  0x6ade3ee  mov rcx,[0x1233E1A8]
  0x6ade3f5  mov rax,[rcx]
  0x6ade3f8  mov rax,[rax+8]
  0x6ade3fc  mov edx,0x30
  0x6ade401  call qword ptr [0xF99FFA0]
  0x6ade407  nop
  0x6ade408  mov rdi,rax
  0x6ade40b  test rax,rax
  0x6ade40e  je 0x6ADEA70
  0x6ade414  mov rax,0x100000001
  0x6ade41e  mov [rdi+8],rax
  0x6ade422  lea rax,[0xEFFDBE0]
  0x6ade429  mov [rdi],rax
  0x6ade42c  lea r15,[rdi+0x10]
  0x6ade430  mov qword ptr [rdi+0x28],0
  0x6ade438  lea rax,[0xF2CD608]
  0x6ade43f  mov [rdi+0x10],rax
  0x6ade443  mov [rbp+0x2A8],r15
  0x6ade44a  mov [rbp+0x2B0],rdi
  0x6ade451  mov r13,[rbx+8]
  0x6ade455  mov rax,r13
  0x6ade458  sub rax,[rbx]
  0x6ade45b  sar rax,4
  0x6ade45f  mov [rdi+0x18],rax
  0x6ade463  mov eax,[rbx+0x48]
  0x6ade466  mov [rdi+0x20],eax
  0x6ade469  mov eax,[rbx+0x4C]
  0x6ade46c  mov [rdi+0x24],eax
  0x6ade46f  mov eax,[rbx+0x50]
  0x6ade472  mov [rdi+0x28],eax
  0x6ade475  cmp r13,[rbx+0x10]
  0x6ade479  je short 0x6ADE499
  0x6ade47b  xorps xmm0,xmm0
  0x6ade47e  movups [r13],xmm0
  0x6ade483  lock inc dword ptr [rdi+8]
  0x6ade487  mov [r13],r15
  0x6ade48b  mov [r13+8],rdi
  0x6ade48f  add qword ptr [rbx+8],0x10
  0x6ade494  jmp 0x6ADE6A1
  0x6ade499  mov rax,[rbx]
  0x6ade49c  mov r14,[rbx+8]
  0x6ade4a0  sub r14,rax
  0x6ade4a3  sar r14,4
  0x6ade4a7  mov rcx,r13
  0x6ade4aa  sub rcx,rax
  0x6ade4ad  inc r14
  0x6ade4b0  mov [rbp+0x2B8],rcx
  0x6ade4b7  mov rax,rcx
  0x6ade4ba  sar rax,4
  0x6ade4be  mov r15,rax
  0x6ade4c1  shr r15,1
  0x6ade4c4  mov rcx,0xFFFFFFFFFFFFFFF
  0x6ade4ce  mov rdx,rcx
  0x6ade4d1  sub rdx,r15
  0x6ade4d4  add r15,rax
  0x6ade4d7  cmp r15,r14
  0x6ade4da  cmovbe r15,r14
  0x6ade4de  cmp rax,rdx
  0x6ade4e1  cmova r15,rcx
  0x6ade4e5  mov rax,r15
  0x6ade4e8  shr rax,0x3C
  0x6ade4ec  jne 0x6ADEAAA
  0x6ade4f2  test r15,r15
  0x6ade4f5  je 0x6ADE58D
  0x6ade4fb  mov rdx,r15
  0x6ade4fe  shl rdx,4
  0x6ade502  cmp r15,0x100
  0x6ade509  jb short 0x6ADE55C
  0x6ade50b  mov rax,0xFFFFFFFFFFFFFFE
  0x6ade515  cmp r15,rax
  0x6ade518  jae 0x6ADEAB6
  0x6ade51e  add rdx,0x27
  0x6ade522  mov rcx,[0x1233E1A8]
  0x6ade529  mov rax,[rcx]
  0x6ade52c  mov rax,[rax+8]
  0x6ade530  mov [rbp+0x2C0],rdx
  0x6ade537  call qword ptr [0xF99FFA0]
  0x6ade53d  nop
  0x6ade53e  mov r12,rax
  0x6ade541  test rax,rax
  0x6ade544  je 0x6ADEA92
  0x6ade54a  mov rax,r12
  0x6ade54d  add r12,0x27
  0x6ade551  and r12,0xFFFFFFFFFFFFFFE0
  0x6ade555  mov [r12-8],rax
  0x6ade55a  jmp short 0x6ADE590
  0x6ade55c  mov rcx,[0x1233E1A8]
  0x6ade563  mov rax,[rcx]
  0x6ade566  mov rax,[rax+8]
  0x6ade56a  mov [rbp+0x2C0],rdx
  0x6ade571  call qword ptr [0xF99FFA0]
  0x6ade577  nop
  0x6ade578  mov r12,rax
  0x6ade57b  test rax,rax
  0x6ade57e  jne short 0x6ADE590
  0x6ade580  mov rcx,[rbp+0x2C0]
  0x6ade587  call 0x9BC830
  0x6ade58c  nop
  0x6ade58d  xor r12d,r12d
  0x6ade590  xorps xmm0,xmm0
  0x6ade593  mov rcx,[rbp+0x2B8]
  0x6ade59a  movups [r12+rcx],xmm0
  0x6ade59f  lock inc dword ptr [rdi+8]
  0x6ade5a3  lea rax,[rdi+0x10]
  0x6ade5a7  mov [r12+rcx],rax
  0x6ade5ab  mov [r12+rcx+8],rdi
  0x6ade5b0  mov rax,[rbx]
  0x6ade5b3  mov rcx,[rbx+8]
  0x6ade5b7  cmp r13,rcx
  0x6ade5ba  je 0x6ADE650
  0x6ade5c0  cmp rax,r13
  0x6ade5c3  je short 0x6ADE600
  0x6ade5c5  xor ecx,ecx
  0x6ade5c7  nop [rax+rax]
  0x6ade5d0  movups [r12+rcx],xmm0
  0x6ade5d5  mov rdx,[rax+rcx]
  0x6ade5d9  mov [r12+rcx],rdx
  0x6ade5dd  mov rdx,[rax+rcx+8]
  0x6ade5e2  mov [r12+rcx+8],rdx
  0x6ade5e7  movups [rax+rcx],xmm0
  0x6ade5eb  lea rdx,[rax+rcx]
  0x6ade5ef  add rdx,0x10
  0x6ade5f3  add rcx,0x10
  0x6ade5f7  cmp rdx,r13
  0x6ade5fa  jne short 0x6ADE5D0
  0x6ade5fc  mov rcx,[rbx+8]
  0x6ade600  cmp r13,rcx
  0x6ade603  je 0x6ADE68C
  0x6ade609  mov rax,[rbp+0x2B8]
  0x6ade610  add rax,r12
  0x6ade613  add rax,0x10
  0x6ade617  xor edx,edx
  0x6ade619  xorps xmm0,xmm0
  0x6ade61c  nop [rax]
  0x6ade620  movups [rax+rdx],xmm0
  0x6ade624  mov r8,[r13+rdx]
  0x6ade629  mov [rax+rdx],r8
  0x6ade62d  mov r8,[r13+rdx+8]
  0x6ade632  mov [rax+rdx+8],r8
  0x6ade637  movups [r13+rdx],xmm0
  0x6ade63d  lea r8,[rdx+r13]
  0x6ade641  add r8,0x10
  0x6ade645  add rdx,0x10
  0x6ade649  cmp r8,rcx
  0x6ade64c  jne short 0x6ADE620
  0x6ade64e  jmp short 0x6ADE68C
  0x6ade650  cmp rax,r13
  0x6ade653  je short 0x6ADE68C
  0x6ade655  xor ecx,ecx
  0x6ade657  nop [rax+rax]
  0x6ade660  movups [r12+rcx],xmm0
  0x6ade665  mov rdx,[rax+rcx]
  0x6ade669  mov [r12+rcx],rdx
  0x6ade66d  mov rdx,[rax+rcx+8]
  0x6ade672  mov [r12+rcx+8],rdx
  0x6ade677  movups [rax+rcx],xmm0
  0x6ade67b  lea rdx,[rax+rcx]
  0x6ade67f  add rdx,0x10
  0x6ade683  add rcx,0x10
  0x6ade687  cmp rdx,r13
  0x6ade68a  jne short 0x6ADE660
  0x6ade68c  mov rcx,rbx
  0x6ade68f  mov rdx,r12
  0x6ade692  mov r8,r14
  0x6ade695  mov r9,r15
  0x6ade698  call 0x130EE0
  0x6ade69d  lea r15,[rdi+0x10]
  0x6ade6a1  xorps xmm0,xmm0
  0x6ade6a4  movups [rbp+0x2F0],xmm0
  0x6ade6ab  movups [rbp+0x2E0],xmm0
  0x6ade6b2  movups [rbp+0x2D0],xmm0
  0x6ade6b9  mov rax,[rdi+0x18]
  0x6ade6bd  mov [rbp+0x2C8],rax
  0x6ade6c4  mov rax,[rbx+0x38]
  0x6ade6c8  cmp rax,[rbx+0x40]
  0x6ade6cc  lea r14,[rsi+0x10]
  0x6ade6d0  je short 0x6ADE6E9
  0x6ade6d2  lea rdx,[rbp+0x2C8]
  0x6ade6d9  mov rcx,rax
  0x6ade6dc  call 0x6B04D70
  0x6ade6e1  nop
  0x6ade6e2  add qword ptr [rbx+0x38],0x38
  0x6ade6e7  jmp short 0x6ADE6FD
  0x6ade6e9  lea rcx,[rbx+0x30]
  0x6ade6ed  lea r8,[rbp+0x2C8]
  0x6ade6f4  mov rdx,rax
  0x6ade6f7  call 0x6B049C0
  0x6ade6fc  nop
  0x6ade6fd  mov [rbp+0x270],r15
  0x6ade704  mov [rbp+0x278],rdi
  0x6ade70b  xorps xmm6,xmm6
  0x6ade70e  movaps [rbp+0x1F0],xmm6
  0x6ade715  lock inc dword ptr [rsi+8]
  0x6ade719  mov [rbp+0x1F0],r14
  0x6ade720  mov [rbp+0x1F8],rsi
  0x6ade727  movaps [rbp+0x200],xmm6
  0x6ade72e  lock inc dword ptr [rdi+8]
  0x6ade732  mov [rbp+0x200],r15
  0x6ade739  mov [rbp+0x208],rdi
  0x6ade740  lea rdx,[rbp+0x200]
  0x6ade747  lea r8,[rbp+0x1F0]
  0x6ade74e  mov rcx,rbx
  0x6ade751  call 0x68BDE60
  0x6ade756  nop
  0x6ade757  mov rax,[rbp+0x330]
  0x6ade75e  mov rcx,[rax]
  0x6ade761  movaps [rbp+0x210],xmm6
  0x6ade768  mov rax,[rbp+0x318]
  0x6ade76f  test rax,rax
  0x6ade772  je short 0x6ADE781
  0x6ade774  lock inc dword ptr [rax+8]
  0x6ade778  mov rax,[rbp+0x318]
  0x6ade77f  jmp short 0x6ADE783
  0x6ade781  xor eax,eax
  0x6ade783  mov rdx,[rbp+0x310]
  0x6ade78a  mov [rbp+0x210],rdx
  0x6ade791  mov [rbp+0x218],rax
  0x6ade798  movaps [rbp+0x220],xmm6
  0x6ade79f  lock inc dword ptr [rdi+8]
  0x6ade7a3  mov [rbp+0x220],r15
  0x6ade7aa  mov [rbp+0x228],rdi
  0x6ade7b1  lea rdx,[rbp+0x220]
  0x6ade7b8  lea r8,[rbp+0x210]
  0x6ade7bf  call 0x68BDE60
  0x6ade7c4  nop
  0x6ade7c5  mov rax,[rbp+0x330]
  0x6ade7cc  mov rcx,[rax]
  0x6ade7cf  movaps [rbp+0x230],xmm6
  0x6ade7d6  mov rax,[rbp+0x308]
  0x6ade7dd  test rax,rax
  0x6ade7e0  je short 0x6ADE7EF
  0x6ade7e2  lock inc dword ptr [rax+8]
  0x6ade7e6  mov rax,[rbp+0x308]
  0x6ade7ed  jmp short 0x6ADE7F1
  0x6ade7ef  xor eax,eax
  0x6ade7f1  mov rdx,[rbp+0x300]
  0x6ade7f8  mov [rbp+0x230],rdx
  0x6ade7ff  mov [rbp+0x238],rax
  0x6ade806  movaps [rbp+0x240],xmm6
  0x6ade80d  lock inc dword ptr [rdi+8]
  0x6ade811  mov [rbp+0x240],r15
  0x6ade818  mov [rbp+0x248],rdi
  0x6ade81f  lea rdx,[rbp+0x240]
  0x6ade826  lea r8,[rbp+0x230]
  0x6ade82d  call 0x68BDE60
  0x6ade832  nop
  0x6ade833  mov rax,[rbp+0x330]
  0x6ade83a  mov rcx,[rax]
  0x6ade83d  movaps [rbp+0x250],xmm6
  0x6ade844  lock inc dword ptr [rdi+8]
  0x6ade848  mov [rbp+0x250],r15
  0x6ade84f  mov [rbp+0x258],rdi
  0x6ade856  movaps [rbp+0x260],xmm6
  0x6ade85d  mov rax,[rbp+0x328]
  0x6ade864  test rax,rax
  0x6ade867  je short 0x6ADE876
  0x6ade869  lock inc dword ptr [rax+8]
  0x6ade86d  mov rax,[rbp+0x328]
  0x6ade874  jmp short 0x6ADE878
  0x6ade876  xor eax,eax
  0x6ade878  mov rdx,[rbp+0x320]
  0x6ade87f  mov [rbp+0x260],rdx
  0x6ade886  mov [rbp+0x268],rax
  0x6ade88d  lea rdx,[rbp+0x260]
  0x6ade894  lea r8,[rbp+0x250]
  0x6ade89b  call 0x68BDE60
  0x6ade8a0  nop
  0x6ade8a1  lea rax,[rdi+8]
  0x6ade8a5  lock dec dword ptr [rax]
  0x6ade8a8  jne short 0x6ADE8D5
  0x6ade8aa  mov rbx,rdi
  0x6ade8ad  add rbx,0xC
  0x6ade8b1  mov rax,[rdi]
  0x6ade8b4  mov rax,[rax]
  0x6ade8b7  mov rcx,rdi
  0x6ade8ba  call qword ptr [0xF99FFA0]
  0x6ade8c0  lock dec dword ptr [rbx]
  0x6ade8c3  jne short 0x6ADE8D5
  0x6ade8c5  mov rax,[rdi]
  0x6ade8c8  mov rax,[rax+8]
  0x6ade8cc  mov rcx,rdi
  0x6ade8cf  call qword ptr [0xF99FFA0]
  0x6ade8d5  mov r14,[rbp+0x330]
  0x6ade8dc  mov rdi,[rbp+0x328]
  0x6ade8e3  test rdi,rdi
  0x6ade8e6  je short 0x6ADE913
  0x6ade8e8  lock dec dword ptr [rdi+8]
  0x6ade8ec  jne short 0x6ADE913
  0x6ade8ee  mov rax,[rdi]
  0x6ade8f1  mov rax,[rax]
  0x6ade8f4  mov rcx,rdi
  0x6ade8f7  call qword ptr [0xF99FFA0]
  0x6ade8fd  lock dec dword ptr [rdi+0xC]
  0x6ade901  jne short 0x6ADE913
  0x6ade903  mov rax,[rdi]
  0x6ade906  mov rax,[rax+8]
  0x6ade90a  mov rcx,rdi
  0x6ade90d  call qword ptr [0xF99FFA0]
  0x6ade913  mov rdi,[rbp+0x2A0]
  0x6ade91a  test rdi,rdi
  0x6ade91d  je short 0x6ADE94A
  0x6ade91f  lock dec dword ptr [rdi+8]
  0x6ade923  jne short 0x6ADE94A
  0x6ade925  mov rax,[rdi]
  0x6ade928  mov rax,[rax]
  0x6ade92b  mov rcx,rdi
  0x6ade92e  call qword ptr [0xF99FFA0]
  0x6ade934  lock dec dword ptr [rdi+0xC]
  0x6ade938  jne short 0x6ADE94A
  0x6ade93a  mov rax,[rdi]
  0x6ade93d  mov rax,[rax+8]
  0x6ade941  mov rcx,rdi
  0x6ade944  call qword ptr [0xF99FFA0]
  0x6ade94a  mov rdi,[rbp+0x308]
  0x6ade951  test rdi,rdi
  0x6ade954  je short 0x6ADE981
  0x6ade956  lock dec dword ptr [rdi+8]
  0x6ade95a  jne short 0x6ADE981
  0x6ade95c  mov rax,[rdi]
  0x6ade95f  mov rax,[rax]
  0x6ade962  mov rcx,rdi
  0x6ade965  call qword ptr [0xF99FFA0]
  0x6ade96b  lock dec dword ptr [rdi+0xC]
  0x6ade96f  jne short 0x6ADE981
  0x6ade971  mov rax,[rdi]
  0x6ade974  mov rax,[rax+8]
  0x6ade978  mov rcx,rdi
  0x6ade97b  call qword ptr [0xF99FFA0]
  0x6ade981  mov rdi,[rbp+0x318]
  0x6ade988  test rdi,rdi
  0x6ade98b  je short 0x6ADE9B8
  0x6ade98d  lock dec dword ptr [rdi+8]
  0x6ade991  jne short 0x6ADE9B8
  0x6ade993  mov rax,[rdi]
  0x6ade996  mov rax,[rax]
  0x6ade999  mov rcx,rdi
  0x6ade99c  call qword ptr [0xF99FFA0]
  0x6ade9a2  lock dec dword ptr [rdi+0xC]
  0x6ade9a6  jne short 0x6ADE9B8
  0x6ade9a8  mov rax,[rdi]
  0x6ade9ab  mov rax,[rax+8]
  0x6ade9af  mov rcx,rdi
  0x6ade9b2  call qword ptr [0xF99FFA0]
  0x6ade9b8  lea rbx,[rsi+8]
  0x6ade9bc  mov rdi,[rbp+0x290]
  0x6ade9c3  test rdi,rdi
  0x6ade9c6  je short 0x6ADE9F3
  0x6ade9c8  lock dec dword ptr [rdi+8]
  0x6ade9cc  jne short 0x6ADE9F3
  0x6ade9ce  mov rax,[rdi]
  0x6ade9d1  mov rax,[rax]
  0x6ade9d4  mov rcx,rdi
  0x6ade9d7  call qword ptr [0xF99FFA0]
  0x6ade9dd  lock dec dword ptr [rdi+0xC]
  0x6ade9e1  jne short 0x6ADE9F3
  0x6ade9e3  mov rax,[rdi]
  0x6ade9e6  mov rax,[rax+8]
  0x6ade9ea  mov rcx,rdi
  0x6ade9ed  call qword ptr [0xF99FFA0]
  0x6ade9f3  lock dec dword ptr [rbx]
  0x6ade9f6  jne short 0x6ADEA23
  0x6ade9f8  mov rdi,rsi
  0x6ade9fb  add rdi,0xC
  0x6ade9ff  mov rax,[rsi]
  0x6adea02  mov rax,[rax]
  0x6adea05  mov rcx,rsi
  0x6adea08  call qword ptr [0xF99FFA0]
  0x6adea0e  lock dec dword ptr [rdi]
  0x6adea11  jne short 0x6ADEA23
  0x6adea13  mov rax,[rsi]
  0x6adea16  mov rax,[rax+8]
  0x6adea1a  mov rcx,rsi
  0x6adea1d  call qword ptr [0xF99FFA0]
  0x6adea23  mov rax,r14
  0x6adea26  movaps xmm6,[rbp+0x340]
  0x6adea2d  add rsp,0x3D8
  0x6adea34  pop rbx
  0x6adea35  pop rdi
  0x6adea36  pop rsi
  0x6adea37  pop r12
  0x6adea39  pop r13
  0x6adea3b  pop r14
  0x6adea3d  pop r15
  0x6adea3f  pop rbp
  0x6adea40  ret
  0x6adea41  mov ecx,0x58
  0x6adea46  call 0x9BC830
  0x6adea4b  jmp 0x6ADD548
  0x6adea50  mov ecx,0x40
  0x6adea55  call 0x9BC830
  0x6adea5a  nop
  0x6adea5b  jmp 0x6ADD5B0
  0x6adea60  mov ecx,0x30
  0x6adea65  call 0x9BC830
  0x6adea6a  nop
  0x6adea6b  jmp 0x6ADDAC7
  0x6adea70  mov ecx,0x30
  0x6adea75  call 0x9BC830
  0x6adea7a  nop
  0x6adea7b  jmp 0x6ADE414
  0x6adea80  mov rcx,[rbp+0x280]
  0x6adea87  call 0x9BC830
  0x6adea8c  nop
  0x6adea8d  jmp 0x6ADDC05
  0x6adea92  mov rcx,[rbp+0x2C0]
  0x6adea99  call 0x9BC830
  0x6adea9e  nop
  0x6adea9f  jmp 0x6ADE54A
  0x6adeaa4  call 0x75740
  0x6adeaa9  nop
  0x6adeaaa  call 0x75740
  0x6adeaaf  nop
  0x6adeab0  call 0x75740
  0x6adeab5  nop
  0x6adeab6  call 0x75740
  0x6adeabb  nop
  0x6adeabc  int3

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x-60 | ? | ? | meaning unknown | [open] |
| +0x-50 | ? | ? | meaning unknown | [open] |
| +0x-40 | ? | ? | meaning unknown | [open] |
| +0x-38 | ? | ? | meaning unknown | [open] |
| +0x-30 | ? | ? | meaning unknown | [open] |
| +0x-28 | ? | ? | meaning unknown | [open] |
| +0x-20 | ? | ? | meaning unknown | [open] |
| +0x-18 | ? | ? | meaning unknown | [open] |
| +0x-10 | ? | ? | meaning unknown | [open] |
| +0x-8 | ? | ? | meaning unknown | [open] |
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x4 | ? | ? | meaning unknown | [open] |
| +0x5 | ? | ? | meaning unknown | [open] |
| +0x6 | ? | ? | meaning unknown | [open] |
| +0x7 | ? | ? | meaning unknown | [open] |
| +0x8 | ? | ? | meaning unknown | [open] |
| +0x9 | ? | ? | meaning unknown | [open] |
| +0xa | ? | ? | meaning unknown | [open] |
| +0xb | ? | ? | meaning unknown | [open] |
| +0xc | ? | ? | meaning unknown | [open] |
| +0x10 | ? | ? | meaning unknown | [open] |
| +0x18 | ? | ? | meaning unknown | [open] |
| +0x1c | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x24 | ? | ? | meaning unknown | [open] |
| +0x28 | ? | ? | meaning unknown | [open] |
| +0x30 | ? | ? | meaning unknown | [open] |
| +0x31 | ? | ? | meaning unknown | [open] |
| +0x38 | ? | ? | meaning unknown | [open] |
| +0x3c | ? | ? | meaning unknown | [open] |
| +0x40 | ? | ? | meaning unknown | [open] |
| +0x48 | ? | ? | meaning unknown | [open] |
| +0x4c | ? | ? | meaning unknown | [open] |
| +0x50 | ? | ? | meaning unknown | [open] |
| +0x58 | ? | ? | meaning unknown | [open] |
| +0x60 | ? | ? | meaning unknown | [open] |
| +0x68 | ? | ? | meaning unknown | [open] |
| +0x70 | ? | ? | meaning unknown | [open] |
| +0x78 | ? | ? | meaning unknown | [open] |
| +0x80 | ? | ? | meaning unknown | [open] |
| +0x88 | ? | ? | meaning unknown | [open] |
| +0x90 | ? | ? | meaning unknown | [open] |
| +0x98 | ? | ? | meaning unknown | [open] |
| +0xa0 | ? | ? | meaning unknown | [open] |
| +0xa8 | ? | ? | meaning unknown | [open] |
| +0xb0 | ? | ? | meaning unknown | [open] |
| +0xb8 | ? | ? | meaning unknown | [open] |
| +0xc0 | ? | ? | meaning unknown | [open] |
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
| +0x138 | ? | ? | meaning unknown | [open] |
| +0x140 | ? | ? | meaning unknown | [open] |
| +0x148 | ? | ? | meaning unknown | [open] |
| +0x150 | ? | ? | meaning unknown | [open] |
| +0x158 | ? | ? | meaning unknown | [open] |
| +0x160 | ? | ? | meaning unknown | [open] |
| +0x168 | ? | ? | meaning unknown | [open] |
| +0x170 | ? | ? | meaning unknown | [open] |
| +0x178 | ? | ? | meaning unknown | [open] |
| +0x180 | ? | ? | meaning unknown | [open] |
| +0x188 | ? | ? | meaning unknown | [open] |
| +0x190 | ? | ? | meaning unknown | [open] |
| +0x198 | ? | ? | meaning unknown | [open] |
| +0x1a0 | ? | ? | meaning unknown | [open] |
| +0x1a8 | ? | ? | meaning unknown | [open] |
| +0x1b0 | ? | ? | meaning unknown | [open] |
| +0x1b8 | ? | ? | meaning unknown | [open] |
| +0x1c0 | ? | ? | meaning unknown | [open] |
| +0x1c8 | ? | ? | meaning unknown | [open] |
| +0x1d0 | ? | ? | meaning unknown | [open] |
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
| +0x278 | ? | ? | meaning unknown | [open] |
| +0x280 | ? | ? | meaning unknown | [open] |
| +0x288 | ? | ? | meaning unknown | [open] |
| +0x290 | ? | ? | meaning unknown | [open] |
| +0x298 | ? | ? | meaning unknown | [open] |
| +0x2a0 | ? | ? | meaning unknown | [open] |
| +0x2a8 | ? | ? | meaning unknown | [open] |
| +0x2b0 | ? | ? | meaning unknown | [open] |
| +0x2b8 | ? | ? | meaning unknown | [open] |
| +0x2c0 | ? | ? | meaning unknown | [open] |
| +0x2c8 | ? | ? | meaning unknown | [open] |
| +0x2d0 | ? | ? | meaning unknown | [open] |
| +0x2e0 | ? | ? | meaning unknown | [open] |
| +0x2f0 | ? | ? | meaning unknown | [open] |
| +0x300 | ? | ? | meaning unknown | [open] |
| +0x308 | ? | ? | meaning unknown | [open] |
| +0x310 | ? | ? | meaning unknown | [open] |
| +0x318 | ? | ? | meaning unknown | [open] |
| +0x320 | ? | ? | meaning unknown | [open] |
| +0x328 | ? | ? | meaning unknown | [open] |
| +0x330 | ? | ? | meaning unknown | [open] |
| +0x338 | ? | ? | meaning unknown | [open] |
| +0x340 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0x6add536 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6add59d (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6add63d (sub_1c9ff30) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x1C9FF30` [[V]]
- 0x6add67a (sub_6b04d70) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x6B04D70` [[V]]
- 0x6add698 (sub_6b049c0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x6B049C0` [[V]]
- 0x6add6b5 (sub_6adc170) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x6ADC170` [[V]]
- 0x6add707 (sub_68bde60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x68BDE60` [[V]]
- 0x6add721 (sub_6adc550) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x6ADC550` [[V]]
- 0x6add773 (sub_68bde60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x68BDE60` [[V]]
- 0x6add7ec (sub_68bde60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x68BDE60` [[V]]
- 0x6add806 (sub_6adc930) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x6ADC930` [[V]]
- 0x6add871 (sub_68bde60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x68BDE60` [[V]]
- 0x6add88b (sub_6adcd10) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x6ADCD10` [[V]]
- 0x6add8f6 (sub_68bde60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x68BDE60` [[V]]
- 0x6add91a (sub_6b05060) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x6B05060` [[V]]
- 0x6add965 (sub_1c9ff30) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x1C9FF30` [[V]]
- 0x6add9f8 (sub_68bde60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x68BDE60` [[V]]
- 0x6adda87 (sub_68bde60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x68BDE60` [[V]]
- 0x6addab4 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6addbf2 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6addc2b (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6addc41 (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]
- 0x6addd5e (sub_130ee0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x130EE0` [[V]]
- 0x6addda2 (sub_6b04d70) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x6B04D70` [[V]]
- 0x6adddbd (sub_6b049c0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x6B049C0` [[V]]
- 0x6adde17 (sub_68bde60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x68BDE60` [[V]]
- 0x6adde85 (sub_68bde60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x68BDE60` [[V]]
- 0x6addea4 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6addeba (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6addf53 (sub_68bde60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x68BDE60` [[V]]
- 0x6addf8b (sub_6add0f0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x6ADD0F0` [[V]]
- 0x6ade014 (sub_68bde60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x68BDE60` [[V]]
- 0x6ade0a5 (sub_68bde60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x68BDE60` [[V]]
- 0x6ade12e (sub_68bde60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x68BDE60` [[V]]
- 0x6ade14f (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6ade165 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6ade189 (sub_6adf050) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x6ADF050` [[V]]
- 0x6ade1f4 (sub_68bde60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x68BDE60` [[V]]
- 0x6ade284 (sub_68bde60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x68BDE60` [[V]]
- 0x6ade314 (sub_68bde60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x68BDE60` [[V]]
- 0x6ade39d (sub_68bde60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x68BDE60` [[V]]
- 0x6ade3be (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6ade3d4 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6ade401 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6ade537 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6ade571 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6ade587 (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]
- 0x6ade698 (sub_130ee0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x130EE0` [[V]]
- 0x6ade6dc (sub_6b04d70) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x6B04D70` [[V]]
- 0x6ade6f7 (sub_6b049c0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x6B049C0` [[V]]
- 0x6ade751 (sub_68bde60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x68BDE60` [[V]]
- 0x6ade7bf (sub_68bde60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x68BDE60` [[V]]
- 0x6ade82d (sub_68bde60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x68BDE60` [[V]]
- 0x6ade89b (sub_68bde60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x68BDE60` [[V]]
- 0x6ade8ba (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6ade8cf (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6ade8f7 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6ade90d (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6ade92e (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6ade944 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6ade965 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6ade97b (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6ade99c (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6ade9b2 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6ade9d7 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6ade9ed (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6adea08 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6adea1d (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6adea46 (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]
- 0x6adea55 (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]
- 0x6adea65 (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]
- 0x6adea75 (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]
- 0x6adea87 (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]
- 0x6adea99 (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]
- 0x6adeaa4 (sub_75740) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x75740` [[V]]
- 0x6adeaaa (sub_75740) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x75740` [[V]]
- 0x6adeab0 (sub_75740) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x75740` [[V]]
- 0x6adeab6 (sub_75740) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x75740` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_6add4f0(sub_6add4f0_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0x6add4f0), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0x6add536  call qword ptr [0xF99FFA0]
0x6add59d  call qword ptr [0xF99FFA0]
0x6add63d  call 0x1C9FF30
0x6add67a  call 0x6B04D70
0x6add698  call 0x6B049C0
0x6add6b5  call 0x6ADC170
0x6add707  call 0x68BDE60
0x6add721  call 0x6ADC550
0x6add773  call 0x68BDE60
0x6add7ec  call 0x68BDE60
0x6add806  call 0x6ADC930
0x6add871  call 0x68BDE60
0x6add88b  call 0x6ADCD10
0x6add8f6  call 0x68BDE60
0x6add91a  call 0x6B05060
0x6add965  call 0x1C9FF30
0x6add9f8  call 0x68BDE60
0x6adda87  call 0x68BDE60
0x6addab4  call qword ptr [0xF99FFA0]
0x6addbf2  call qword ptr [0xF99FFA0]
0x6addc2b  call qword ptr [0xF99FFA0]
0x6addc41  call 0x9BC830
0x6addd5e  call 0x130EE0
0x6addda2  call 0x6B04D70
0x6adddbd  call 0x6B049C0
0x6adde17  call 0x68BDE60
0x6adde85  call 0x68BDE60
0x6addea4  call qword ptr [0xF99FFA0]
0x6addeba  call qword ptr [0xF99FFA0]
0x6addf53  call 0x68BDE60
0x6addf8b  call 0x6ADD0F0
0x6ade014  call 0x68BDE60
0x6ade0a5  call 0x68BDE60
0x6ade12e  call 0x68BDE60
0x6ade14f  call qword ptr [0xF99FFA0]
0x6ade165  call qword ptr [0xF99FFA0]
0x6ade189  call 0x6ADF050
0x6ade1f4  call 0x68BDE60
0x6ade284  call 0x68BDE60
0x6ade314  call 0x68BDE60
0x6ade39d  call 0x68BDE60
0x6ade3be  call qword ptr [0xF99FFA0]
0x6ade3d4  call qword ptr [0xF99FFA0]
0x6ade401  call qword ptr [0xF99FFA0]
0x6ade537  call qword ptr [0xF99FFA0]
0x6ade571  call qword ptr [0xF99FFA0]
0x6ade587  call 0x9BC830
0x6ade698  call 0x130EE0
0x6ade6dc  call 0x6B04D70
0x6ade6f7  call 0x6B049C0
0x6ade751  call 0x68BDE60
0x6ade7bf  call 0x68BDE60
0x6ade82d  call 0x68BDE60
0x6ade89b  call 0x68BDE60
0x6ade8ba  call qword ptr [0xF99FFA0]
0x6ade8cf  call qword ptr [0xF99FFA0]
0x6ade8f7  call qword ptr [0xF99FFA0]
0x6ade90d  call qword ptr [0xF99FFA0]
0x6ade92e  call qword ptr [0xF99FFA0]
0x6ade944  call qword ptr [0xF99FFA0]
0x6ade965  call qword ptr [0xF99FFA0]
0x6ade97b  call qword ptr [0xF99FFA0]
0x6ade99c  call qword ptr [0xF99FFA0]
0x6ade9b2  call qword ptr [0xF99FFA0]
0x6ade9d7  call qword ptr [0xF99FFA0]
0x6ade9ed  call qword ptr [0xF99FFA0]
0x6adea08  call qword ptr [0xF99FFA0]
0x6adea1d  call qword ptr [0xF99FFA0]
0x6adea46  call 0x9BC830
0x6adea55  call 0x9BC830
0x6adea65  call 0x9BC830
0x6adea75  call 0x9BC830
0x6adea87  call 0x9BC830
0x6adea99  call 0x9BC830
0x6adeaa4  call 0x75740
0x6adeaaa  call 0x75740
0x6adeab0  call 0x75740
0x6adeab6  call 0x75740

## Reversed source (complete)

- Source: `src/client/features/render/native/helpers/sub_6add4f0.cpp`
- Header & layout checks (`static_assert` on `offsetof` and `sizeof`): `src/client/features/render/native/helpers/sub_6add4f0.h`
- Decisions:
  - Signature: `sub_6add4f0_rcx* sub_6add4f0(sub_6add4f0_rcx* self, sub_6add4f0_rdx* desc)` returning `self` (`rax` = `r14` = `[rbp+0x330]` = `rcx`).
  - Callees outside lift set declared `extern "C"` with exact x64 ABI arguments from call sites (`sub_75740`, `sub_9bc830`, `sub_1c9ff30`, `sub_68bde60`, `sub_6adc170`, `sub_6adc550`, `sub_6adc930`, `sub_6adcd10`, `sub_6add0f0`, `sub_6adf050`, `sub_6b049c0`, `sub_6b04d70`, `sub_6b05060`).
  - `sub_130ee0` called via its lifted header `sub_130ee0.h`.

## Reversed source (complete)
The lift is in src/client/features/render/native/helpers/sub_6add4f0.cpp; its offsetof static_assert layout checks are in src/client/features/render/native/helpers/sub_6add4f0.h.
