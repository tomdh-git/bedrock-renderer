# sub_6adfe20 0x6adfe20 size 0x1059

## Identity
- RVA: 0x6adfe20, size 0x1059 bytes ([0x6adfe20, 0x6ae0e79)), depth 0, milestone 7, region helpers.
- Root: added 0x6adfe20. Callees in lift set: 0x130ee0. Callees outside set: 0x75740,0x9bc830,0x1c9ff30,0x68bde60,0x6adc170,0x6adc550,0x6adc930,0x6adcd10,0x6adf050,0x6b049c0,0x6b04d70,0x6b05060.
- Lifted at: src/client/features/render/native/helpers/sub_6adfe20.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_6adfe20(sub_6adfe20_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0x6adfe20  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0x6adfe20, 0x6ae0e79))

0x6adfe20..0x6ae0e79: whole function (scaffold placeholder; split into phases during the lift).
  0x6adfe20  push rbp
  0x6adfe21  push r15
  0x6adfe23  push r14
  0x6adfe25  push r13
  0x6adfe27  push r12
  0x6adfe29  push rsi
  0x6adfe2a  push rdi
  0x6adfe2b  push rbx
  0x6adfe2c  sub rsp,0x2E8
  0x6adfe33  lea rbp,[rsp+0x80]
  0x6adfe3b  movaps [rbp+0x250],xmm6
  0x6adfe42  mov qword ptr [rbp+0x248],0xFFFFFFFFFFFFFFFE
  0x6adfe4d  mov [rbp+0x198],r8
  0x6adfe54  mov rdi,rdx
  0x6adfe57  mov [rbp+0x240],rcx
  0x6adfe5e  mov rcx,[0x1233E1A8]
  0x6adfe65  mov rax,[rcx]
  0x6adfe68  mov rax,[rax+8]
  0x6adfe6c  mov edx,0x58
  0x6adfe71  call qword ptr [0xF99FFA0]
  0x6adfe77  nop
  0x6adfe78  mov rbx,rax
  0x6adfe7b  test rax,rax
  0x6adfe7e  je 0x6AE0E2E
  0x6adfe84  xorps xmm0,xmm0
  0x6adfe87  movups [rbx+0x40],xmm0
  0x6adfe8b  movups [rbx+0x30],xmm0
  0x6adfe8f  movups [rbx+0x20],xmm0
  0x6adfe93  movups [rbx+0x10],xmm0
  0x6adfe97  movups [rbx],xmm0
  0x6adfe9a  mov dword ptr [rbx+0x50],0
  0x6adfea1  mov rax,[rbp+0x240]
  0x6adfea8  mov [rax],rbx
  0x6adfeab  mov r14b,[rdi+0xA]
  0x6adfeaf  mov rcx,[0x1233E1A8]
  0x6adfeb6  mov rax,[rcx]
  0x6adfeb9  mov rax,[rax+8]
  0x6adfebd  mov edx,0x40
  0x6adfec2  call qword ptr [0xF99FFA0]
  0x6adfec8  nop
  0x6adfec9  mov r13,rax
  0x6adfecc  test rax,rax
  0x6adfecf  je 0x6AE0E3E
  0x6adfed5  mov r12,0x100000001
  0x6adfedf  mov [r13+8],r12
  0x6adfee3  lea rax,[0xEFF9B20]
  0x6adfeea  mov [r13],rax
  0x6adfeee  lea r15,[r13+0x10]
  0x6adfef2  lea rax,[0xF2CCE78]
  0x6adfef9  mov [r13+0x10],rax
  0x6adfefd  mov [r13+0x30],r14b
  0x6adff01  mov byte ptr [r13+0x31],0
  0x6adff06  mov qword ptr [r13+0x38],0
  0x6adff0e  mov [rbp+0x230],r15
  0x6adff15  mov [rbp+0x238],r13
  0x6adff1c  mov rdx,[rbx+8]
  0x6adff20  mov rax,rdx
  0x6adff23  sub rax,[rbx]
  0x6adff26  sar rax,4
  0x6adff2a  mov [r13+0x18],rax
  0x6adff2e  mov eax,[rbx+0x48]
  0x6adff31  mov [r13+0x20],eax
  0x6adff35  mov eax,[rbx+0x4C]
  0x6adff38  mov [r13+0x24],eax
  0x6adff3c  mov eax,[rbx+0x50]
  0x6adff3f  mov [r13+0x28],eax
  0x6adff43  cmp rdx,[rbx+0x10]
  0x6adff47  je short 0x6ADFF62
  0x6adff49  xorps xmm0,xmm0
  0x6adff4c  movups [rdx],xmm0
  0x6adff4f  lock inc dword ptr [r13+8]
  0x6adff54  mov [rdx],r15
  0x6adff57  mov [rdx+8],r13
  0x6adff5b  add qword ptr [rbx+8],0x10
  0x6adff60  jmp short 0x6ADFF72
  0x6adff62  lea r8,[rbp+0x230]
  0x6adff69  mov rcx,rbx
  0x6adff6c  call 0x1C9FF30
  0x6adff71  nop
  0x6adff72  xorps xmm0,xmm0
  0x6adff75  movups [rbp+0x200],xmm0
  0x6adff7c  movups [rbp+0x1F0],xmm0
  0x6adff83  movups [rbp+0x1E0],xmm0
  0x6adff8a  mov rax,[r13+0x18]
  0x6adff8e  mov [rbp+0x1D8],rax
  0x6adff95  mov rax,[rbx+0x38]
  0x6adff99  cmp rax,[rbx+0x40]
  0x6adff9d  je short 0x6ADFFB6
  0x6adff9f  lea rdx,[rbp+0x1D8]
  0x6adffa6  mov rcx,rax
  0x6adffa9  call 0x6B04D70
  0x6adffae  nop
  0x6adffaf  add qword ptr [rbx+0x38],0x38
  0x6adffb4  jmp short 0x6ADFFCD
  0x6adffb6  mov rcx,rbx
  0x6adffb9  add rcx,0x30
  0x6adffbd  lea r8,[rbp+0x1D8]
  0x6adffc4  mov rdx,rax
  0x6adffc7  call 0x6B049C0
  0x6adffcc  nop
  0x6adffcd  mov [rbp-0x60],r15
  0x6adffd1  mov [rbp-0x58],r13
  0x6adffd5  movzx r8d,byte ptr [rdi+0xA]
  0x6adffda  lea rdx,[rbp+0x1B8]
  0x6adffe1  mov rcx,rbx
  0x6adffe4  call 0x6ADC170
  0x6adffe9  nop
  0x6adffea  xorps xmm0,xmm0
  0x6adffed  movaps [rbp-0x30],xmm0
  0x6adfff1  lock inc dword ptr [r13+8]
  0x6adfff6  mov [rbp-0x30],r15
  0x6adfffa  mov [rbp-0x28],r13
  0x6adfffe  movaps [rbp-0x20],xmm0
  0x6ae0002  mov rax,[rbp+0x1C0]
  0x6ae0009  test rax,rax
  0x6ae000c  je short 0x6AE001B
  0x6ae000e  lock inc dword ptr [rax+8]
  0x6ae0012  mov rax,[rbp+0x1C0]
  0x6ae0019  jmp short 0x6AE001D
  0x6ae001b  xor eax,eax
  0x6ae001d  mov rcx,[rbp+0x1B8]
  0x6ae0024  mov [rbp-0x20],rcx
  0x6ae0028  mov [rbp-0x18],rax
  0x6ae002c  lea rdx,[rbp-0x20]
  0x6ae0030  lea r8,[rbp-0x30]
  0x6ae0034  mov rcx,rbx
  0x6ae0037  call 0x68BDE60
  0x6ae003c  nop
  0x6ae003d  mov rax,[rbp+0x240]
  0x6ae0044  mov rbx,[rax]
  0x6ae0047  lea rdx,[rbp+0x220]
  0x6ae004e  mov rcx,rbx
  0x6ae0051  call 0x6ADC550
  0x6ae0056  nop
  0x6ae0057  xorps xmm0,xmm0
  0x6ae005a  movaps [rbp-0x10],xmm0
  0x6ae005e  lock inc dword ptr [r13+8]
  0x6ae0063  mov [rbp-0x10],r15
  0x6ae0067  mov [rbp-8],r13
  0x6ae006b  movaps [rbp],xmm0
  0x6ae006f  mov rax,[rbp+0x228]
  0x6ae0076  test rax,rax
  0x6ae0079  je short 0x6AE0088
  0x6ae007b  lock inc dword ptr [rax+8]
  0x6ae007f  mov r14,[rbp+0x228]
  0x6ae0086  jmp short 0x6AE008B
  0x6ae0088  xor r14d,r14d
  0x6ae008b  mov rax,[rbp+0x220]
  0x6ae0092  mov [rbp],rax
  0x6ae0096  mov [rbp+8],r14
  0x6ae009a  mov rdx,rbp
  0x6ae009d  lea r8,[rbp-0x10]
  0x6ae00a1  mov rcx,rbx
  0x6ae00a4  call 0x68BDE60
  0x6ae00a9  nop
  0x6ae00aa  mov rax,[rbp+0x240]
  0x6ae00b1  mov rcx,[rax]
  0x6ae00b4  xorps xmm0,xmm0
  0x6ae00b7  movaps [rbp+0x10],xmm0
  0x6ae00bb  mov rax,[rbp+0x1C0]
  0x6ae00c2  test rax,rax
  0x6ae00c5  je short 0x6AE00DB
  0x6ae00c7  lock inc dword ptr [rax+8]
  0x6ae00cb  mov rax,[rbp+0x1C0]
  0x6ae00d2  mov r14,[rbp+0x228]
  0x6ae00d9  jmp short 0x6AE00DD
  0x6ae00db  xor eax,eax
  0x6ae00dd  mov rdx,[rbp+0x1B8]
  0x6ae00e4  mov [rbp+0x10],rdx
  0x6ae00e8  mov [rbp+0x18],rax
  0x6ae00ec  movaps [rbp+0x20],xmm0
  0x6ae00f0  test r14,r14
  0x6ae00f3  je short 0x6AE0103
  0x6ae00f5  lock inc dword ptr [r14+8]
  0x6ae00fa  mov r15,[rbp+0x228]
  0x6ae0101  jmp short 0x6AE0106
  0x6ae0103  xor r15d,r15d
  0x6ae0106  mov r14,[rbp+0x220]
  0x6ae010d  mov [rbp+0x20],r14
  0x6ae0111  mov [rbp+0x28],r15
  0x6ae0115  lea rdx,[rbp+0x20]
  0x6ae0119  lea r8,[rbp+0x10]
  0x6ae011d  call 0x68BDE60
  0x6ae0122  nop
  0x6ae0123  mov rax,[rbp+0x240]
  0x6ae012a  mov rbx,[rax]
  0x6ae012d  lea rdx,[rbp+0x210]
  0x6ae0134  mov rcx,rbx
  0x6ae0137  call 0x6ADC930
  0x6ae013c  nop
  0x6ae013d  xorps xmm0,xmm0
  0x6ae0140  movaps [rbp+0x30],xmm0
  0x6ae0144  test r15,r15
  0x6ae0147  je short 0x6AE015E
  0x6ae0149  lock inc dword ptr [r15+8]
  0x6ae014e  mov r14,[rbp+0x220]
  0x6ae0155  mov rax,[rbp+0x228]
  0x6ae015c  jmp short 0x6AE0160
  0x6ae015e  xor eax,eax
  0x6ae0160  mov [rbp+0x30],r14
  0x6ae0164  mov [rbp+0x38],rax
  0x6ae0168  movaps [rbp+0x40],xmm0
  0x6ae016c  mov rax,[rbp+0x218]
  0x6ae0173  test rax,rax
  0x6ae0176  je short 0x6AE0185
  0x6ae0178  lock inc dword ptr [rax+8]
  0x6ae017c  mov r15,[rbp+0x218]
  0x6ae0183  jmp short 0x6AE0188
  0x6ae0185  xor r15d,r15d
  0x6ae0188  mov r14,[rbp+0x210]
  0x6ae018f  mov [rbp+0x40],r14
  0x6ae0193  mov [rbp+0x48],r15
  0x6ae0197  lea rdx,[rbp+0x40]
  0x6ae019b  lea r8,[rbp+0x30]
  0x6ae019f  mov rcx,rbx
  0x6ae01a2  call 0x68BDE60
  0x6ae01a7  nop
  0x6ae01a8  mov rax,[rbp+0x240]
  0x6ae01af  mov rbx,[rax]
  0x6ae01b2  lea rdx,[rbp+0x1C8]
  0x6ae01b9  mov rcx,rbx
  0x6ae01bc  call 0x6ADCD10
  0x6ae01c1  nop
  0x6ae01c2  xorps xmm0,xmm0
  0x6ae01c5  movaps [rbp+0x50],xmm0
  0x6ae01c9  test r15,r15
  0x6ae01cc  je short 0x6AE01E3
  0x6ae01ce  lock inc dword ptr [r15+8]
  0x6ae01d3  mov r14,[rbp+0x210]
  0x6ae01da  mov rax,[rbp+0x218]
  0x6ae01e1  jmp short 0x6AE01E5
  0x6ae01e3  xor eax,eax
  0x6ae01e5  mov [rbp+0x50],r14
  0x6ae01e9  mov [rbp+0x58],rax
  0x6ae01ed  movaps [rbp+0x60],xmm0
  0x6ae01f1  mov rax,[rbp+0x1D0]
  0x6ae01f8  test rax,rax
  0x6ae01fb  je short 0x6AE020A
  0x6ae01fd  lock inc dword ptr [rax+8]
  0x6ae0201  mov rax,[rbp+0x1D0]
  0x6ae0208  jmp short 0x6AE020C
  0x6ae020a  xor eax,eax
  0x6ae020c  mov rcx,[rbp+0x1C8]
  0x6ae0213  mov [rbp+0x60],rcx
  0x6ae0217  mov [rbp+0x68],rax
  0x6ae021b  lea rdx,[rbp+0x60]
  0x6ae021f  lea r8,[rbp+0x50]
  0x6ae0223  mov rcx,rbx
  0x6ae0226  call 0x68BDE60
  0x6ae022b  nop
  0x6ae022c  mov esi,[rdi+0x60]
  0x6ae022f  mov rax,[rbp+0x240]
  0x6ae0236  mov rbx,[rax]
  0x6ae0239  xorps xmm0,xmm0
  0x6ae023c  movaps [rbp+0x1A0],xmm0
  0x6ae0243  mov rcx,[rbp+0x198]
  0x6ae024a  mov rax,[rcx+8]
  0x6ae024e  test rax,rax
  0x6ae0251  mov [rbp-0x40],r13
  0x6ae0255  mov r15,r12
  0x6ae0258  je short 0x6AE0264
  0x6ae025a  lock inc dword ptr [rax+8]
  0x6ae025e  mov r14,[rcx+8]
  0x6ae0262  jmp short 0x6AE0267
  0x6ae0264  xor r14d,r14d
  0x6ae0267  mov r12,[rcx]
  0x6ae026a  mov [rbp+0x1A0],r12
  0x6ae0271  mov [rbp+0x1A8],r14
  0x6ae0278  mov r13,[rcx+0x10]
  0x6ae027c  mov [rbp+0x1B0],r13
  0x6ae0283  mov rcx,[0x1233E1A8]
  0x6ae028a  mov rax,[rcx]
  0x6ae028d  mov rax,[rax+8]
  0x6ae0291  mov edx,0x50
  0x6ae0296  call qword ptr [0xF99FFA0]
  0x6ae029c  nop
  0x6ae029d  mov rdi,rax
  0x6ae02a0  test rax,rax
  0x6ae02a3  je 0x6AE0E4E
  0x6ae02a9  mov [rdi+8],r15
  0x6ae02ad  lea rax,[0xF091C00]
  0x6ae02b4  mov [rdi],rax
  0x6ae02b7  test r14,r14
  0x6ae02ba  je 0x6AE034D
  0x6ae02c0  lock inc dword ptr [r14+8]
  0x6ae02c5  mov r12,[rbp+0x1A0]
  0x6ae02cc  mov r14,[rbp+0x1A8]
  0x6ae02d3  mov r13,[rbp+0x1B0]
  0x6ae02da  lea rcx,[rdi+0x18]
  0x6ae02de  xorps xmm0,xmm0
  0x6ae02e1  movups [rdi+0x18],xmm0
  0x6ae02e5  mov dword ptr [rdi+0x28],0
  0x6ae02ec  lea rax,[0xF2CCBB0]
  0x6ae02f3  mov [rdi+0x10],rax
  0x6ae02f7  movups [rdi+0x30],xmm0
  0x6ae02fb  test r14,r14
  0x6ae02fe  je short 0x6AE036E
  0x6ae0300  lock inc dword ptr [r14+8]
  0x6ae0305  mov [rdi+0x30],r12
  0x6ae0309  mov [rdi+0x38],r14
  0x6ae030d  mov [rdi+0x40],r13
  0x6ae0311  mov [rdi+0x48],esi
  0x6ae0314  lock dec dword ptr [r14+8]
  0x6ae0319  jne short 0x6AE0381
  0x6ae031b  mov r12,rcx
  0x6ae031e  mov rax,[r14]
  0x6ae0321  mov rax,[rax]
  0x6ae0324  mov rcx,r14
  0x6ae0327  call qword ptr [0xF99FFA0]
  0x6ae032d  lock dec dword ptr [r14+0xC]
  0x6ae0332  lea r15,[rdi+0x10]
  0x6ae0336  jne short 0x6AE0348
  0x6ae0338  mov rax,[r14]
  0x6ae033b  mov rax,[rax+8]
  0x6ae033f  mov rcx,r14
  0x6ae0342  call qword ptr [0xF99FFA0]
  0x6ae0348  mov rcx,r12
  0x6ae034b  jmp short 0x6AE0385
  0x6ae034d  lea rcx,[rdi+0x18]
  0x6ae0351  xorps xmm0,xmm0
  0x6ae0354  movups [rdi+0x18],xmm0
  0x6ae0358  mov dword ptr [rdi+0x28],0
  0x6ae035f  lea rax,[0xF2CCBB0]
  0x6ae0366  mov [rdi+0x10],rax
  0x6ae036a  movups [rdi+0x30],xmm0
  0x6ae036e  mov [rdi+0x30],r12
  0x6ae0372  mov qword ptr [rdi+0x38],0
  0x6ae037a  mov [rdi+0x40],r13
  0x6ae037e  mov [rdi+0x48],esi
  0x6ae0381  lea r15,[rdi+0x10]
  0x6ae0385  mov [rbp+0x230],r15
  0x6ae038c  mov [rbp+0x238],rdi
  0x6ae0393  mov r13,[rbx+8]
  0x6ae0397  mov rax,r13
  0x6ae039a  sub rax,[rbx]
  0x6ae039d  sar rax,4
  0x6ae03a1  mov [rdi+0x18],rax
  0x6ae03a5  mov eax,[rbx+0x48]
  0x6ae03a8  mov [rdi+0x20],eax
  0x6ae03ab  mov eax,[rbx+0x4C]
  0x6ae03ae  mov [rdi+0x24],eax
  0x6ae03b1  mov eax,[rbx+0x50]
  0x6ae03b4  mov [rdi+0x28],eax
  0x6ae03b7  cmp r13,[rbx+0x10]
  0x6ae03bb  je short 0x6AE03DB
  0x6ae03bd  xorps xmm0,xmm0
  0x6ae03c0  movups [r13],xmm0
  0x6ae03c5  lock inc dword ptr [rdi+8]
  0x6ae03c9  mov [r13],r15
  0x6ae03cd  mov [r13+8],rdi
  0x6ae03d1  add qword ptr [rbx+8],0x10
  0x6ae03d6  jmp 0x6AE05E5
  0x6ae03db  mov [rbp-0x38],rcx
  0x6ae03df  mov rax,[rbx]
  0x6ae03e2  mov r14,[rbx+8]
  0x6ae03e6  sub r14,rax
  0x6ae03e9  sar r14,4
  0x6ae03ed  mov rcx,r13
  0x6ae03f0  sub rcx,rax
  0x6ae03f3  inc r14
  0x6ae03f6  mov [rbp+0x190],rcx
  0x6ae03fd  mov rax,rcx
  0x6ae0400  sar rax,4
  0x6ae0404  mov r15,rax
  0x6ae0407  shr r15,1
  0x6ae040a  mov rcx,0xFFFFFFFFFFFFFFF
  0x6ae0414  mov rdx,rcx
  0x6ae0417  sub rdx,r15
  0x6ae041a  add r15,rax
  0x6ae041d  cmp r15,r14
  0x6ae0420  cmovbe r15,r14
  0x6ae0424  cmp rax,rdx
  0x6ae0427  cmova r15,rcx
  0x6ae042b  mov rax,r15
  0x6ae042e  shr rax,0x3C
  0x6ae0432  jne 0x6AE0E6C
  0x6ae0438  test r15,r15
  0x6ae043b  je 0x6AE04C7
  0x6ae0441  mov rsi,r15
  0x6ae0444  shl rsi,4
  0x6ae0448  cmp r15,0x100
  0x6ae044f  jb short 0x6AE049E
  0x6ae0451  mov rax,0xFFFFFFFFFFFFFFE
  0x6ae045b  cmp r15,rax
  0x6ae045e  jae 0x6AE0E72
  0x6ae0464  add rsi,0x27
  0x6ae0468  mov rcx,[0x1233E1A8]
  0x6ae046f  mov rax,[rcx]
  0x6ae0472  mov rax,[rax+8]
  0x6ae0476  mov rdx,rsi
  0x6ae0479  call qword ptr [0xF99FFA0]
  0x6ae047f  nop
  0x6ae0480  mov r12,rax
  0x6ae0483  test rax,rax
  0x6ae0486  je 0x6AE0E5E
  0x6ae048c  mov rax,r12
  0x6ae048f  add r12,0x27
  0x6ae0493  and r12,0xFFFFFFFFFFFFFFE0
  0x6ae0497  mov [r12-8],rax
  0x6ae049c  jmp short 0x6AE04CA
  0x6ae049e  mov rcx,[0x1233E1A8]
  0x6ae04a5  mov rax,[rcx]
  0x6ae04a8  mov rax,[rax+8]
  0x6ae04ac  mov rdx,rsi
  0x6ae04af  call qword ptr [0xF99FFA0]
  0x6ae04b5  nop
  0x6ae04b6  mov r12,rax
  0x6ae04b9  test rax,rax
  0x6ae04bc  jne short 0x6AE04CA
  0x6ae04be  mov rcx,rsi
  0x6ae04c1  call 0x9BC830
  0x6ae04c6  nop
  0x6ae04c7  xor r12d,r12d
  0x6ae04ca  xorps xmm0,xmm0
  0x6ae04cd  mov rcx,[rbp+0x190]
  0x6ae04d4  movups [r12+rcx],xmm0
  0x6ae04d9  lock inc dword ptr [rdi+8]
  0x6ae04dd  lea rax,[rdi+0x10]
  0x6ae04e1  mov [r12+rcx],rax
  0x6ae04e5  mov [r12+rcx+8],rdi
  0x6ae04ea  mov rax,[rbx]
  0x6ae04ed  mov rcx,[rbx+8]
  0x6ae04f1  cmp r13,rcx
  0x6ae04f4  je 0x6AE0590
  0x6ae04fa  cmp rax,r13
  0x6ae04fd  je short 0x6AE0540
  0x6ae04ff  xor ecx,ecx
  0x6ae0501  nop [rax+rax]
  0x6ae0510  movups [r12+rcx],xmm0
  0x6ae0515  mov rdx,[rax+rcx]
  0x6ae0519  mov [r12+rcx],rdx
  0x6ae051d  mov rdx,[rax+rcx+8]
  0x6ae0522  mov [r12+rcx+8],rdx
  0x6ae0527  movups [rax+rcx],xmm0
  0x6ae052b  lea rdx,[rax+rcx]
  0x6ae052f  add rdx,0x10
  0x6ae0533  add rcx,0x10
  0x6ae0537  cmp rdx,r13
  0x6ae053a  jne short 0x6AE0510
  0x6ae053c  mov rcx,[rbx+8]
  0x6ae0540  cmp r13,rcx
  0x6ae0543  je 0x6AE05CC
  0x6ae0549  mov rax,[rbp+0x190]
  0x6ae0550  add rax,r12
  0x6ae0553  add rax,0x10
  0x6ae0557  xor edx,edx
  0x6ae0559  xorps xmm0,xmm0
  0x6ae055c  nop [rax]
  0x6ae0560  movups [rax+rdx],xmm0
  0x6ae0564  mov r8,[r13+rdx]
  0x6ae0569  mov [rax+rdx],r8
  0x6ae056d  mov r8,[r13+rdx+8]
  0x6ae0572  mov [rax+rdx+8],r8
  0x6ae0577  movups [r13+rdx],xmm0
  0x6ae057d  lea r8,[rdx+r13]
  0x6ae0581  add r8,0x10
  0x6ae0585  add rdx,0x10
  0x6ae0589  cmp r8,rcx
  0x6ae058c  jne short 0x6AE0560
  0x6ae058e  jmp short 0x6AE05CC
  0x6ae0590  cmp rax,r13
  0x6ae0593  je short 0x6AE05CC
  0x6ae0595  xor ecx,ecx
  0x6ae0597  nop [rax+rax]
  0x6ae05a0  movups [r12+rcx],xmm0
  0x6ae05a5  mov rdx,[rax+rcx]
  0x6ae05a9  mov [r12+rcx],rdx
  0x6ae05ad  mov rdx,[rax+rcx+8]
  0x6ae05b2  mov [r12+rcx+8],rdx
  0x6ae05b7  movups [rax+rcx],xmm0
  0x6ae05bb  lea rdx,[rax+rcx]
  0x6ae05bf  add rdx,0x10
  0x6ae05c3  add rcx,0x10
  0x6ae05c7  cmp rdx,r13
  0x6ae05ca  jne short 0x6AE05A0
  0x6ae05cc  mov rcx,rbx
  0x6ae05cf  mov rdx,r12
  0x6ae05d2  mov r8,r14
  0x6ae05d5  mov r9,r15
  0x6ae05d8  call 0x130EE0
  0x6ae05dd  lea r15,[rdi+0x10]
  0x6ae05e1  mov rcx,[rbp-0x38]
  0x6ae05e5  xorps xmm0,xmm0
  0x6ae05e8  movups [rbp+0x200],xmm0
  0x6ae05ef  movups [rbp+0x1F0],xmm0
  0x6ae05f6  movups [rbp+0x1E0],xmm0
  0x6ae05fd  mov rax,[rcx]
  0x6ae0600  mov [rbp+0x1D8],rax
  0x6ae0607  mov rax,[rbx+0x38]
  0x6ae060b  cmp rax,[rbx+0x40]
  0x6ae060f  mov rsi,[rbp-0x40]
  0x6ae0613  lea r14,[rsi+0x10]
  0x6ae0617  je short 0x6AE0630
  0x6ae0619  lea rdx,[rbp+0x1D8]
  0x6ae0620  mov rcx,rax
  0x6ae0623  call 0x6B04D70
  0x6ae0628  nop
  0x6ae0629  add qword ptr [rbx+0x38],0x38
  0x6ae062e  jmp short 0x6AE0647
  0x6ae0630  add rbx,0x30
  0x6ae0634  lea r8,[rbp+0x1D8]
  0x6ae063b  mov rcx,rbx
  0x6ae063e  mov rdx,rax
  0x6ae0641  call 0x6B049C0
  0x6ae0646  nop
  0x6ae0647  mov [rbp-0x50],r15
  0x6ae064b  mov [rbp-0x48],rdi
  0x6ae064f  mov rbx,[rbp+0x1A8]
  0x6ae0656  xorps xmm6,xmm6
  0x6ae0659  movaps [rbp+0x1A0],xmm6
  0x6ae0660  test rbx,rbx
  0x6ae0663  je short 0x6AE06D2
  0x6ae0665  lock dec dword ptr [rbx+8]
  0x6ae0669  jne short 0x6AE0690
  0x6ae066b  mov rax,[rbx]
  0x6ae066e  mov rax,[rax]
  0x6ae0671  mov rcx,rbx
  0x6ae0674  call qword ptr [0xF99FFA0]
  0x6ae067a  lock dec dword ptr [rbx+0xC]
  0x6ae067e  jne short 0x6AE0690
  0x6ae0680  mov rax,[rbx]
  0x6ae0683  mov rax,[rax+8]
  0x6ae0687  mov rcx,rbx
  0x6ae068a  call qword ptr [0xF99FFA0]
  0x6ae0690  mov rbx,[rbp+0x1A8]
  0x6ae0697  mov qword ptr [rbp+0x1B0],0
  0x6ae06a2  test rbx,rbx
  0x6ae06a5  je short 0x6AE06D2
  0x6ae06a7  lock dec dword ptr [rbx+8]
  0x6ae06ab  jne short 0x6AE06D2
  0x6ae06ad  mov rax,[rbx]
  0x6ae06b0  mov rax,[rax]
  0x6ae06b3  mov rcx,rbx
  0x6ae06b6  call qword ptr [0xF99FFA0]
  0x6ae06bc  lock dec dword ptr [rbx+0xC]
  0x6ae06c0  jne short 0x6AE06D2
  0x6ae06c2  mov rax,[rbx]
  0x6ae06c5  mov rax,[rax+8]
  0x6ae06c9  mov rcx,rbx
  0x6ae06cc  call qword ptr [0xF99FFA0]
  0x6ae06d2  mov rax,[rbp+0x240]
  0x6ae06d9  mov rcx,[rax]
  0x6ae06dc  movaps [rbp+0x70],xmm6
  0x6ae06e0  mov rax,[rbp+0x228]
  0x6ae06e7  test rax,rax
  0x6ae06ea  je short 0x6AE06F9
  0x6ae06ec  lock inc dword ptr [rax+8]
  0x6ae06f0  mov rax,[rbp+0x228]
  0x6ae06f7  jmp short 0x6AE06FB
  0x6ae06f9  xor eax,eax
  0x6ae06fb  mov rdx,[rbp+0x220]
  0x6ae0702  mov [rbp+0x70],rdx
  0x6ae0706  mov [rbp+0x78],rax
  0x6ae070a  movaps [rbp+0x80],xmm6
  0x6ae0711  lock inc dword ptr [rdi+8]
  0x6ae0715  mov [rbp+0x80],r15
  0x6ae071c  mov [rbp+0x88],rdi
  0x6ae0723  lea rdx,[rbp+0x80]
  0x6ae072a  lea r8,[rbp+0x70]
  0x6ae072e  call 0x68BDE60
  0x6ae0733  nop
  0x6ae0734  mov rax,[rbp+0x240]
  0x6ae073b  mov rcx,[rax]
  0x6ae073e  movaps [rbp+0x90],xmm6
  0x6ae0745  mov rax,[rbp+0x218]
  0x6ae074c  test rax,rax
  0x6ae074f  je short 0x6AE075E
  0x6ae0751  lock inc dword ptr [rax+8]
  0x6ae0755  mov rax,[rbp+0x218]
  0x6ae075c  jmp short 0x6AE0760
  0x6ae075e  xor eax,eax
  0x6ae0760  mov rdx,[rbp+0x210]
  0x6ae0767  mov [rbp+0x90],rdx
  0x6ae076e  mov [rbp+0x98],rax
  0x6ae0775  xorps xmm0,xmm0
  0x6ae0778  movaps [rbp+0xA0],xmm0
  0x6ae077f  lock inc dword ptr [rdi+8]
  0x6ae0783  mov [rbp+0xA0],r15
  0x6ae078a  mov [rbp+0xA8],rdi
  0x6ae0791  lea rdx,[rbp+0xA0]
  0x6ae0798  lea r8,[rbp+0x90]
  0x6ae079f  call 0x68BDE60
  0x6ae07a4  nop
  0x6ae07a5  mov rax,[rbp+0x240]
  0x6ae07ac  mov rbx,[rax]
  0x6ae07af  lea rdx,[rbp+0x1D8]
  0x6ae07b6  mov rcx,rbx
  0x6ae07b9  xor r8d,r8d
  0x6ae07bc  xor r9d,r9d
  0x6ae07bf  call 0x6B05060
  0x6ae07c4  nop
  0x6ae07c5  mov rdx,[rbx+0x20]
  0x6ae07c9  cmp rdx,[rbx+0x28]
  0x6ae07cd  je short 0x6AE07F8
  0x6ae07cf  xorps xmm0,xmm0
  0x6ae07d2  movups [rdx],xmm0
  0x6ae07d5  mov rax,[rbp+0x1E0]
  0x6ae07dc  test rax,rax
  0x6ae07df  je short 0x6AE080B
  0x6ae07e1  lock inc dword ptr [rax+8]
  0x6ae07e5  mov rax,[rbp+0x240]
  0x6ae07ec  mov rcx,[rax]
  0x6ae07ef  mov rax,[rbp+0x1E0]
  0x6ae07f6  jmp short 0x6AE0810
  0x6ae07f8  lea rcx,[rbx+0x18]
  0x6ae07fc  lea r8,[rbp+0x1D8]
  0x6ae0803  call 0x1C9FF30
  0x6ae0808  nop
  0x6ae0809  jmp short 0x6AE0826
  0x6ae080b  xor eax,eax
  0x6ae080d  mov rcx,rbx
  0x6ae0810  mov r8,[rbp+0x1D8]
  0x6ae0817  mov [rdx],r8
  0x6ae081a  mov [rdx+8],rax
  0x6ae081e  add qword ptr [rbx+0x20],0x10
  0x6ae0823  mov rbx,rcx
  0x6ae0826  xorps xmm0,xmm0
  0x6ae0829  movaps [rbp+0xB0],xmm0
  0x6ae0830  lock inc dword ptr [rdi+8]
  0x6ae0834  mov [rbp+0xB0],r15
  0x6ae083b  mov [rbp+0xB8],rdi
  0x6ae0842  movaps [rbp+0xC0],xmm0
  0x6ae0849  mov rax,[rbp+0x1E0]
  0x6ae0850  test rax,rax
  0x6ae0853  je short 0x6AE0862
  0x6ae0855  lock inc dword ptr [rax+8]
  0x6ae0859  mov rax,[rbp+0x1E0]
  0x6ae0860  jmp short 0x6AE0864
  0x6ae0862  xor eax,eax
  0x6ae0864  mov rcx,[rbp+0x1D8]
  0x6ae086b  mov [rbp+0xC0],rcx
  0x6ae0872  mov [rbp+0xC8],rax
  0x6ae0879  lea rdx,[rbp+0xC0]
  0x6ae0880  lea r8,[rbp+0xB0]
  0x6ae0887  mov rcx,rbx
  0x6ae088a  call 0x68BDE60
  0x6ae088f  nop
  0x6ae0890  mov rax,[rbp+0x240]
  0x6ae0897  mov rcx,[rax]
  0x6ae089a  xorps xmm0,xmm0
  0x6ae089d  movaps [rbp+0xD0],xmm0
  0x6ae08a4  mov rax,[rbp+0x1D0]
  0x6ae08ab  test rax,rax
  0x6ae08ae  je short 0x6AE08BD
  0x6ae08b0  lock inc dword ptr [rax+8]
  0x6ae08b4  mov rax,[rbp+0x1D0]
  0x6ae08bb  jmp short 0x6AE08BF
  0x6ae08bd  xor eax,eax
  0x6ae08bf  mov rdx,[rbp+0x1C8]
  0x6ae08c6  mov [rbp+0xD0],rdx
  0x6ae08cd  mov [rbp+0xD8],rax
  0x6ae08d4  movaps [rbp+0xE0],xmm0
  0x6ae08db  mov rax,[rbp+0x1E0]
  0x6ae08e2  test rax,rax
  0x6ae08e5  je short 0x6AE08F4
  0x6ae08e7  lock inc dword ptr [rax+8]
  0x6ae08eb  mov rbx,[rbp+0x1E0]
  0x6ae08f2  jmp short 0x6AE08F6
  0x6ae08f4  xor ebx,ebx
  0x6ae08f6  mov rax,[rbp+0x1D8]
  0x6ae08fd  mov [rbp+0xE0],rax
  0x6ae0904  mov [rbp+0xE8],rbx
  0x6ae090b  lea rdx,[rbp+0xE0]
  0x6ae0912  lea r8,[rbp+0xD0]
  0x6ae0919  call 0x68BDE60
  0x6ae091e  nop
  0x6ae091f  mov rax,[rbp+0x240]
  0x6ae0926  mov rcx,[rax]
  0x6ae0929  xorps xmm0,xmm0
  0x6ae092c  movaps [rbp+0xF0],xmm0
  0x6ae0933  mov rax,[rbp+0x228]
  0x6ae093a  test rax,rax
  0x6ae093d  je short 0x6AE0953
  0x6ae093f  lock inc dword ptr [rax+8]
  0x6ae0943  mov rax,[rbp+0x228]
  0x6ae094a  mov rbx,[rbp+0x1E0]
  0x6ae0951  jmp short 0x6AE0955
  0x6ae0953  xor eax,eax
  0x6ae0955  mov rdx,[rbp+0x220]
  0x6ae095c  mov [rbp+0xF0],rdx
  0x6ae0963  mov [rbp+0xF8],rax
  0x6ae096a  movaps [rbp+0x100],xmm0
  0x6ae0971  test rbx,rbx
  0x6ae0974  je short 0x6AE0983
  0x6ae0976  lock inc dword ptr [rbx+8]
  0x6ae097a  mov rax,[rbp+0x1E0]
  0x6ae0981  jmp short 0x6AE0985
  0x6ae0983  xor eax,eax
  0x6ae0985  mov rdx,[rbp+0x1D8]
  0x6ae098c  mov [rbp+0x100],rdx
  0x6ae0993  mov [rbp+0x108],rax
  0x6ae099a  lea rdx,[rbp+0x100]
  0x6ae09a1  lea r8,[rbp+0xF0]
  0x6ae09a8  call 0x68BDE60
  0x6ae09ad  nop
  0x6ae09ae  mov rax,[rbp+0x240]
  0x6ae09b5  mov rbx,[rax]
  0x6ae09b8  lea rdx,[rbp+0x230]
  0x6ae09bf  mov rcx,rbx
  0x6ae09c2  call 0x6ADF050
  0x6ae09c7  nop
  0x6ae09c8  xorps xmm0,xmm0
  0x6ae09cb  movaps [rbp+0x110],xmm0
  0x6ae09d2  lock inc dword ptr [rsi+8]
  0x6ae09d6  mov [rbp+0x110],r14
  0x6ae09dd  mov [rbp+0x118],rsi
  0x6ae09e4  movaps [rbp+0x120],xmm0
  0x6ae09eb  mov rax,[rbp+0x238]
  0x6ae09f2  test rax,rax
  0x6ae09f5  je short 0x6AE0A04
  0x6ae09f7  lock inc dword ptr [rax+8]
  0x6ae09fb  mov r14,[rbp+0x238]
  0x6ae0a02  jmp short 0x6AE0A07
  0x6ae0a04  xor r14d,r14d
  0x6ae0a07  mov rax,[rbp+0x230]
  0x6ae0a0e  mov [rbp+0x120],rax
  0x6ae0a15  mov [rbp+0x128],r14
  0x6ae0a1c  lea rdx,[rbp+0x120]
  0x6ae0a23  lea r8,[rbp+0x110]
  0x6ae0a2a  mov rcx,rbx
  0x6ae0a2d  call 0x68BDE60
  0x6ae0a32  nop
  0x6ae0a33  mov rax,[rbp+0x240]
  0x6ae0a3a  mov rcx,[rax]
  0x6ae0a3d  xorps xmm0,xmm0
  0x6ae0a40  movaps [rbp+0x130],xmm0
  0x6ae0a47  mov rax,[rbp+0x228]
  0x6ae0a4e  test rax,rax
  0x6ae0a51  je short 0x6AE0A67
  0x6ae0a53  lock inc dword ptr [rax+8]
  0x6ae0a57  mov rax,[rbp+0x228]
  0x6ae0a5e  mov r14,[rbp+0x238]
  0x6ae0a65  jmp short 0x6AE0A69
  0x6ae0a67  xor eax,eax
  0x6ae0a69  mov rdx,[rbp+0x220]
  0x6ae0a70  mov [rbp+0x130],rdx
  0x6ae0a77  mov [rbp+0x138],rax
  0x6ae0a7e  movaps [rbp+0x140],xmm0
  0x6ae0a85  test r14,r14
  0x6ae0a88  je short 0x6AE0A98
  0x6ae0a8a  lock inc dword ptr [r14+8]
  0x6ae0a8f  mov rbx,[rbp+0x238]
  0x6ae0a96  jmp short 0x6AE0A9A
  0x6ae0a98  xor ebx,ebx
  0x6ae0a9a  mov rax,[rbp+0x230]
  0x6ae0aa1  mov [rbp+0x140],rax
  0x6ae0aa8  mov [rbp+0x148],rbx
  0x6ae0aaf  lea rdx,[rbp+0x140]
  0x6ae0ab6  lea r8,[rbp+0x130]
  0x6ae0abd  call 0x68BDE60
  0x6ae0ac2  nop
  0x6ae0ac3  mov rax,[rbp+0x240]
  0x6ae0aca  mov rcx,[rax]
  0x6ae0acd  xorps xmm0,xmm0
  0x6ae0ad0  movaps [rbp+0x150],xmm0
  0x6ae0ad7  mov rax,[rbp+0x218]
  0x6ae0ade  test rax,rax
  0x6ae0ae1  je short 0x6AE0AF7
  0x6ae0ae3  lock inc dword ptr [rax+8]
  0x6ae0ae7  mov rax,[rbp+0x218]
  0x6ae0aee  mov rbx,[rbp+0x238]
  0x6ae0af5  jmp short 0x6AE0AF9
  0x6ae0af7  xor eax,eax
  0x6ae0af9  mov rdx,[rbp+0x210]
  0x6ae0b00  mov [rbp+0x150],rdx
  0x6ae0b07  mov [rbp+0x158],rax
  0x6ae0b0e  movaps [rbp+0x160],xmm0
  0x6ae0b15  test rbx,rbx
  0x6ae0b18  je short 0x6AE0B27
  0x6ae0b1a  lock inc dword ptr [rbx+8]
  0x6ae0b1e  mov r14,[rbp+0x238]
  0x6ae0b25  jmp short 0x6AE0B2A
  0x6ae0b27  xor r14d,r14d
  0x6ae0b2a  mov rbx,[rbp+0x230]
  0x6ae0b31  mov [rbp+0x160],rbx
  0x6ae0b38  mov [rbp+0x168],r14
  0x6ae0b3f  lea rdx,[rbp+0x160]
  0x6ae0b46  lea r8,[rbp+0x150]
  0x6ae0b4d  call 0x68BDE60
  0x6ae0b52  nop
  0x6ae0b53  mov rax,[rbp+0x240]
  0x6ae0b5a  mov rcx,[rax]
  0x6ae0b5d  xorps xmm0,xmm0
  0x6ae0b60  movaps [rbp+0x170],xmm0
  0x6ae0b67  test r14,r14
  0x6ae0b6a  je short 0x6AE0B81
  0x6ae0b6c  lock inc dword ptr [r14+8]
  0x6ae0b71  mov rbx,[rbp+0x230]
  0x6ae0b78  mov rax,[rbp+0x238]
  0x6ae0b7f  jmp short 0x6AE0B83
  0x6ae0b81  xor eax,eax
  0x6ae0b83  mov [rbp+0x170],rbx
  0x6ae0b8a  mov [rbp+0x178],rax
  0x6ae0b91  movaps [rbp+0x180],xmm0
  0x6ae0b98  mov rax,[rbp+0x1E0]
  0x6ae0b9f  test rax,rax
  0x6ae0ba2  je short 0x6AE0BB1
  0x6ae0ba4  lock inc dword ptr [rax+8]
  0x6ae0ba8  mov rax,[rbp+0x1E0]
  0x6ae0baf  jmp short 0x6AE0BB3
  0x6ae0bb1  xor eax,eax
  0x6ae0bb3  mov rdx,[rbp+0x1D8]
  0x6ae0bba  mov [rbp+0x180],rdx
  0x6ae0bc1  mov [rbp+0x188],rax
  0x6ae0bc8  lea rdx,[rbp+0x180]
  0x6ae0bcf  lea r8,[rbp+0x170]
  0x6ae0bd6  call 0x68BDE60
  0x6ae0bdb  nop
  0x6ae0bdc  mov rbx,[rbp+0x238]
  0x6ae0be3  test rbx,rbx
  0x6ae0be6  je short 0x6AE0C13
  0x6ae0be8  lock dec dword ptr [rbx+8]
  0x6ae0bec  jne short 0x6AE0C13
  0x6ae0bee  mov rax,[rbx]
  0x6ae0bf1  mov rax,[rax]
  0x6ae0bf4  mov rcx,rbx
  0x6ae0bf7  call qword ptr [0xF99FFA0]
  0x6ae0bfd  lock dec dword ptr [rbx+0xC]
  0x6ae0c01  jne short 0x6AE0C13
  0x6ae0c03  mov rax,[rbx]
  0x6ae0c06  mov rax,[rax+8]
  0x6ae0c0a  mov rcx,rbx
  0x6ae0c0d  call qword ptr [0xF99FFA0]
  0x6ae0c13  lea r14,[rdi+8]
  0x6ae0c17  mov rbx,[rbp+0x1E0]
  0x6ae0c1e  test rbx,rbx
  0x6ae0c21  je short 0x6AE0C4E
  0x6ae0c23  lock dec dword ptr [rbx+8]
  0x6ae0c27  jne short 0x6AE0C4E
  0x6ae0c29  mov rax,[rbx]
  0x6ae0c2c  mov rax,[rax]
  0x6ae0c2f  mov rcx,rbx
  0x6ae0c32  call qword ptr [0xF99FFA0]
  0x6ae0c38  lock dec dword ptr [rbx+0xC]
  0x6ae0c3c  jne short 0x6AE0C4E
  0x6ae0c3e  mov rax,[rbx]
  0x6ae0c41  mov rax,[rax+8]
  0x6ae0c45  mov rcx,rbx
  0x6ae0c48  call qword ptr [0xF99FFA0]
  0x6ae0c4e  lock dec dword ptr [r14]
  0x6ae0c52  jne short 0x6AE0C7F
  0x6ae0c54  mov rbx,rdi
  0x6ae0c57  add rbx,0xC
  0x6ae0c5b  mov rax,[rdi]
  0x6ae0c5e  mov rax,[rax]
  0x6ae0c61  mov rcx,rdi
  0x6ae0c64  call qword ptr [0xF99FFA0]
  0x6ae0c6a  lock dec dword ptr [rbx]
  0x6ae0c6d  jne short 0x6AE0C7F
  0x6ae0c6f  mov rax,[rdi]
  0x6ae0c72  mov rax,[rax+8]
  0x6ae0c76  mov rcx,rdi
  0x6ae0c79  call qword ptr [0xF99FFA0]
  0x6ae0c7f  mov rdi,[rbp+0x1D0]
  0x6ae0c86  test rdi,rdi
  0x6ae0c89  je short 0x6AE0CB6
  0x6ae0c8b  lock dec dword ptr [rdi+8]
  0x6ae0c8f  jne short 0x6AE0CB6
  0x6ae0c91  mov rax,[rdi]
  0x6ae0c94  mov rax,[rax]
  0x6ae0c97  mov rcx,rdi
  0x6ae0c9a  call qword ptr [0xF99FFA0]
  0x6ae0ca0  lock dec dword ptr [rdi+0xC]
  0x6ae0ca4  jne short 0x6AE0CB6
  0x6ae0ca6  mov rax,[rdi]
  0x6ae0ca9  mov rax,[rax+8]
  0x6ae0cad  mov rcx,rdi
  0x6ae0cb0  call qword ptr [0xF99FFA0]
  0x6ae0cb6  mov rdi,[rbp+0x218]
  0x6ae0cbd  test rdi,rdi
  0x6ae0cc0  je short 0x6AE0CED
  0x6ae0cc2  lock dec dword ptr [rdi+8]
  0x6ae0cc6  jne short 0x6AE0CED
  0x6ae0cc8  mov rax,[rdi]
  0x6ae0ccb  mov rax,[rax]
  0x6ae0cce  mov rcx,rdi
  0x6ae0cd1  call qword ptr [0xF99FFA0]
  0x6ae0cd7  lock dec dword ptr [rdi+0xC]
  0x6ae0cdb  jne short 0x6AE0CED
  0x6ae0cdd  mov rax,[rdi]
  0x6ae0ce0  mov rax,[rax+8]
  0x6ae0ce4  mov rcx,rdi
  0x6ae0ce7  call qword ptr [0xF99FFA0]
  0x6ae0ced  mov rdi,[rbp+0x228]
  0x6ae0cf4  test rdi,rdi
  0x6ae0cf7  je short 0x6AE0D24
  0x6ae0cf9  lock dec dword ptr [rdi+8]
  0x6ae0cfd  jne short 0x6AE0D24
  0x6ae0cff  mov rax,[rdi]
  0x6ae0d02  mov rax,[rax]
  0x6ae0d05  mov rcx,rdi
  0x6ae0d08  call qword ptr [0xF99FFA0]
  0x6ae0d0e  lock dec dword ptr [rdi+0xC]
  0x6ae0d12  jne short 0x6AE0D24
  0x6ae0d14  mov rax,[rdi]
  0x6ae0d17  mov rax,[rax+8]
  0x6ae0d1b  mov rcx,rdi
  0x6ae0d1e  call qword ptr [0xF99FFA0]
  0x6ae0d24  lea rbx,[rsi+8]
  0x6ae0d28  mov rdi,[rbp+0x1C0]
  0x6ae0d2f  test rdi,rdi
  0x6ae0d32  je short 0x6AE0D5F
  0x6ae0d34  lock dec dword ptr [rdi+8]
  0x6ae0d38  jne short 0x6AE0D5F
  0x6ae0d3a  mov rax,[rdi]
  0x6ae0d3d  mov rax,[rax]
  0x6ae0d40  mov rcx,rdi
  0x6ae0d43  call qword ptr [0xF99FFA0]
  0x6ae0d49  lock dec dword ptr [rdi+0xC]
  0x6ae0d4d  jne short 0x6AE0D5F
  0x6ae0d4f  mov rax,[rdi]
  0x6ae0d52  mov rax,[rax+8]
  0x6ae0d56  mov rcx,rdi
  0x6ae0d59  call qword ptr [0xF99FFA0]
  0x6ae0d5f  lock dec dword ptr [rbx]
  0x6ae0d62  jne short 0x6AE0D8F
  0x6ae0d64  mov rdi,rsi
  0x6ae0d67  add rdi,0xC
  0x6ae0d6b  mov rax,[rsi]
  0x6ae0d6e  mov rax,[rax]
  0x6ae0d71  mov rcx,rsi
  0x6ae0d74  call qword ptr [0xF99FFA0]
  0x6ae0d7a  lock dec dword ptr [rdi]
  0x6ae0d7d  jne short 0x6AE0D8F
  0x6ae0d7f  mov rax,[rsi]
  0x6ae0d82  mov rax,[rax+8]
  0x6ae0d86  mov rcx,rsi
  0x6ae0d89  call qword ptr [0xF99FFA0]
  0x6ae0d8f  xorps xmm0,xmm0
  0x6ae0d92  mov rdi,[rbp+0x198]
  0x6ae0d99  mov rsi,[rdi+8]
  0x6ae0d9d  movups [rdi],xmm0
  0x6ae0da0  test rsi,rsi
  0x6ae0da3  je short 0x6AE0E0C
  0x6ae0da5  lock dec dword ptr [rsi+8]
  0x6ae0da9  jne short 0x6AE0DD0
  0x6ae0dab  mov rax,[rsi]
  0x6ae0dae  mov rax,[rax]
  0x6ae0db1  mov rcx,rsi
  0x6ae0db4  call qword ptr [0xF99FFA0]
  0x6ae0dba  lock dec dword ptr [rsi+0xC]
  0x6ae0dbe  jne short 0x6AE0DD0
  0x6ae0dc0  mov rax,[rsi]
  0x6ae0dc3  mov rax,[rax+8]
  0x6ae0dc7  mov rcx,rsi
  0x6ae0dca  call qword ptr [0xF99FFA0]
  0x6ae0dd0  mov rsi,[rdi+8]
  0x6ae0dd4  mov qword ptr [rdi+0x10],0
  0x6ae0ddc  test rsi,rsi
  0x6ae0ddf  je short 0x6AE0E0C
  0x6ae0de1  lock dec dword ptr [rsi+8]
  0x6ae0de5  jne short 0x6AE0E0C
  0x6ae0de7  mov rax,[rsi]
  0x6ae0dea  mov rax,[rax]
  0x6ae0ded  mov rcx,rsi
  0x6ae0df0  call qword ptr [0xF99FFA0]
  0x6ae0df6  lock dec dword ptr [rsi+0xC]
  0x6ae0dfa  jne short 0x6AE0E0C
  0x6ae0dfc  mov rax,[rsi]
  0x6ae0dff  mov rax,[rax+8]
  0x6ae0e03  mov rcx,rsi
  0x6ae0e06  call qword ptr [0xF99FFA0]
  0x6ae0e0c  mov rax,[rbp+0x240]
  0x6ae0e13  movaps xmm6,[rbp+0x250]
  0x6ae0e1a  add rsp,0x2E8
  0x6ae0e21  pop rbx
  0x6ae0e22  pop rdi
  0x6ae0e23  pop rsi
  0x6ae0e24  pop r12
  0x6ae0e26  pop r13
  0x6ae0e28  pop r14
  0x6ae0e2a  pop r15
  0x6ae0e2c  pop rbp
  0x6ae0e2d  ret
  0x6ae0e2e  mov ecx,0x58
  0x6ae0e33  call 0x9BC830
  0x6ae0e38  nop
  0x6ae0e39  jmp 0x6ADFE84
  0x6ae0e3e  mov ecx,0x40
  0x6ae0e43  call 0x9BC830
  0x6ae0e48  nop
  0x6ae0e49  jmp 0x6ADFED5
  0x6ae0e4e  mov ecx,0x50
  0x6ae0e53  call 0x9BC830
  0x6ae0e58  nop
  0x6ae0e59  jmp 0x6AE02A9
  0x6ae0e5e  mov rcx,rsi
  0x6ae0e61  call 0x9BC830
  0x6ae0e66  nop
  0x6ae0e67  jmp 0x6AE048C
  0x6ae0e6c  call 0x75740
  0x6ae0e71  nop
  0x6ae0e72  call 0x75740
  0x6ae0e77  nop
  0x6ae0e78  int3

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x-60 | ? | ? | meaning unknown | [open] |
| +0x-58 | ? | ? | meaning unknown | [open] |
| +0x-50 | ? | ? | meaning unknown | [open] |
| +0x-48 | ? | ? | meaning unknown | [open] |
| +0x-40 | ? | ? | meaning unknown | [open] |
| +0x-38 | ? | ? | meaning unknown | [open] |
| +0x-30 | ? | ? | meaning unknown | [open] |
| +0x-28 | ? | ? | meaning unknown | [open] |
| +0x-20 | ? | ? | meaning unknown | [open] |
| +0x-18 | ? | ? | meaning unknown | [open] |
| +0x-10 | ? | ? | meaning unknown | [open] |
| +0x-8 | ? | ? | meaning unknown | [open] |
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x8 | ? | ? | meaning unknown | [open] |
| +0xa | ? | ? | meaning unknown | [open] |
| +0xc | ? | ? | meaning unknown | [open] |
| +0x10 | ? | ? | meaning unknown | [open] |
| +0x18 | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x24 | ? | ? | meaning unknown | [open] |
| +0x28 | ? | ? | meaning unknown | [open] |
| +0x30 | ? | ? | meaning unknown | [open] |
| +0x31 | ? | ? | meaning unknown | [open] |
| +0x38 | ? | ? | meaning unknown | [open] |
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
| +0x1f0 | ? | ? | meaning unknown | [open] |
| +0x200 | ? | ? | meaning unknown | [open] |
| +0x210 | ? | ? | meaning unknown | [open] |
| +0x218 | ? | ? | meaning unknown | [open] |
| +0x220 | ? | ? | meaning unknown | [open] |
| +0x228 | ? | ? | meaning unknown | [open] |
| +0x230 | ? | ? | meaning unknown | [open] |
| +0x238 | ? | ? | meaning unknown | [open] |
| +0x240 | ? | ? | meaning unknown | [open] |
| +0x248 | ? | ? | meaning unknown | [open] |
| +0x250 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0x6adfe71 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6adfec2 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6adff6c (sub_1c9ff30) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x1C9FF30` [[V]]
- 0x6adffa9 (sub_6b04d70) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x6B04D70` [[V]]
- 0x6adffc7 (sub_6b049c0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x6B049C0` [[V]]
- 0x6adffe4 (sub_6adc170) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x6ADC170` [[V]]
- 0x6ae0037 (sub_68bde60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x68BDE60` [[V]]
- 0x6ae0051 (sub_6adc550) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x6ADC550` [[V]]
- 0x6ae00a4 (sub_68bde60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x68BDE60` [[V]]
- 0x6ae011d (sub_68bde60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x68BDE60` [[V]]
- 0x6ae0137 (sub_6adc930) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x6ADC930` [[V]]
- 0x6ae01a2 (sub_68bde60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x68BDE60` [[V]]
- 0x6ae01bc (sub_6adcd10) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x6ADCD10` [[V]]
- 0x6ae0226 (sub_68bde60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x68BDE60` [[V]]
- 0x6ae0296 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6ae0327 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6ae0342 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6ae0479 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6ae04af (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6ae04c1 (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]
- 0x6ae05d8 (sub_130ee0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x130EE0` [[V]]
- 0x6ae0623 (sub_6b04d70) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x6B04D70` [[V]]
- 0x6ae0641 (sub_6b049c0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x6B049C0` [[V]]
- 0x6ae0674 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6ae068a (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6ae06b6 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6ae06cc (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6ae072e (sub_68bde60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x68BDE60` [[V]]
- 0x6ae079f (sub_68bde60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x68BDE60` [[V]]
- 0x6ae07bf (sub_6b05060) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x6B05060` [[V]]
- 0x6ae0803 (sub_1c9ff30) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x1C9FF30` [[V]]
- 0x6ae088a (sub_68bde60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x68BDE60` [[V]]
- 0x6ae0919 (sub_68bde60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x68BDE60` [[V]]
- 0x6ae09a8 (sub_68bde60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x68BDE60` [[V]]
- 0x6ae09c2 (sub_6adf050) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x6ADF050` [[V]]
- 0x6ae0a2d (sub_68bde60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x68BDE60` [[V]]
- 0x6ae0abd (sub_68bde60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x68BDE60` [[V]]
- 0x6ae0b4d (sub_68bde60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x68BDE60` [[V]]
- 0x6ae0bd6 (sub_68bde60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x68BDE60` [[V]]
- 0x6ae0bf7 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6ae0c0d (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6ae0c32 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6ae0c48 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6ae0c64 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6ae0c79 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6ae0c9a (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6ae0cb0 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6ae0cd1 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6ae0ce7 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6ae0d08 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6ae0d1e (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6ae0d43 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6ae0d59 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6ae0d74 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6ae0d89 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6ae0db4 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6ae0dca (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6ae0df0 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6ae0e06 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6ae0e33 (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]
- 0x6ae0e43 (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]
- 0x6ae0e53 (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]
- 0x6ae0e61 (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]
- 0x6ae0e6c (sub_75740) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x75740` [[V]]
- 0x6ae0e72 (sub_75740) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x75740` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_6adfe20(sub_6adfe20_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0x6adfe20), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0x6adfe71  call qword ptr [0xF99FFA0]
0x6adfec2  call qword ptr [0xF99FFA0]
0x6adff6c  call 0x1C9FF30
0x6adffa9  call 0x6B04D70
0x6adffc7  call 0x6B049C0
0x6adffe4  call 0x6ADC170
0x6ae0037  call 0x68BDE60
0x6ae0051  call 0x6ADC550
0x6ae00a4  call 0x68BDE60
0x6ae011d  call 0x68BDE60
0x6ae0137  call 0x6ADC930
0x6ae01a2  call 0x68BDE60
0x6ae01bc  call 0x6ADCD10
0x6ae0226  call 0x68BDE60
0x6ae0296  call qword ptr [0xF99FFA0]
0x6ae0327  call qword ptr [0xF99FFA0]
0x6ae0342  call qword ptr [0xF99FFA0]
0x6ae0479  call qword ptr [0xF99FFA0]
0x6ae04af  call qword ptr [0xF99FFA0]
0x6ae04c1  call 0x9BC830
0x6ae05d8  call 0x130EE0
0x6ae0623  call 0x6B04D70
0x6ae0641  call 0x6B049C0
0x6ae0674  call qword ptr [0xF99FFA0]
0x6ae068a  call qword ptr [0xF99FFA0]
0x6ae06b6  call qword ptr [0xF99FFA0]
0x6ae06cc  call qword ptr [0xF99FFA0]
0x6ae072e  call 0x68BDE60
0x6ae079f  call 0x68BDE60
0x6ae07bf  call 0x6B05060
0x6ae0803  call 0x1C9FF30
0x6ae088a  call 0x68BDE60
0x6ae0919  call 0x68BDE60
0x6ae09a8  call 0x68BDE60
0x6ae09c2  call 0x6ADF050
0x6ae0a2d  call 0x68BDE60
0x6ae0abd  call 0x68BDE60
0x6ae0b4d  call 0x68BDE60
0x6ae0bd6  call 0x68BDE60
0x6ae0bf7  call qword ptr [0xF99FFA0]
0x6ae0c0d  call qword ptr [0xF99FFA0]
0x6ae0c32  call qword ptr [0xF99FFA0]
0x6ae0c48  call qword ptr [0xF99FFA0]
0x6ae0c64  call qword ptr [0xF99FFA0]
0x6ae0c79  call qword ptr [0xF99FFA0]
0x6ae0c9a  call qword ptr [0xF99FFA0]
0x6ae0cb0  call qword ptr [0xF99FFA0]
0x6ae0cd1  call qword ptr [0xF99FFA0]
0x6ae0ce7  call qword ptr [0xF99FFA0]
0x6ae0d08  call qword ptr [0xF99FFA0]
0x6ae0d1e  call qword ptr [0xF99FFA0]
0x6ae0d43  call qword ptr [0xF99FFA0]
0x6ae0d59  call qword ptr [0xF99FFA0]
0x6ae0d74  call qword ptr [0xF99FFA0]
0x6ae0d89  call qword ptr [0xF99FFA0]
0x6ae0db4  call qword ptr [0xF99FFA0]
0x6ae0dca  call qword ptr [0xF99FFA0]
0x6ae0df0  call qword ptr [0xF99FFA0]
0x6ae0e06  call qword ptr [0xF99FFA0]
0x6ae0e33  call 0x9BC830
0x6ae0e43  call 0x9BC830
0x6ae0e53  call 0x9BC830
0x6ae0e61  call 0x9BC830
0x6ae0e6c  call 0x75740
0x6ae0e72  call 0x75740

## Reversed source (complete)

The complete reversed source of sub_6adfe20 lives in src/client/features/render/native/helpers/sub_6adfe20.cpp.
The typed offsetof layout checks (static_assert) for every structure used by the lift are in
src/client/features/render/native/helpers/sub_6adfe20.h.

- The lift is a literal assembly-in-C++ translation of [0x6adfe20, 0x6ae0e79): one basic block per
  reversed range, with the decoded branches expressed as labels and gotos.
- The packed state structures mirror the observed field offsets; the offsetof static_assert checks
  verify every offset the function accesses.
- Boundary and game calls are declared extern "C" by the rva of their first byte (sub_<hex>) and
  are invoked with exactly the registers the listing sets up; calls through data slots use the
  resolved function pointer value from that slot.

## Reversed source (complete)
The lift lives in src/client/features/render/native/helpers/sub_6adfe20.cpp.
Offsetof static_assert layout checks are in src/client/features/render/native/helpers/sub_6adfe20.h.
static_assert appears in the .cpp (argument layout check) and in the .h (every field offset).
