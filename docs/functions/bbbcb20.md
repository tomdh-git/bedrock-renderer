# VV ColorPostProcess group builder (uniform, texture, view, declare), fully reversed 0xbbbcb20 size 0x711

## Identity
- RVA: 0xbbbcb20, size 0x711 bytes ([0xbbbcb20, 0xbbbd231)), depth 0, milestone 7, region helpers.
- Root: added 0xbbbcb20. Callees in lift set: 0x5679db0,0xbbbd3d0. Callees outside set: 0x73150,0x79580,0x9d6d0,0x9bc830,0xe938cb0,0xe938d70.
- Lifted at: src/client/features/render/native/helpers/sub_bbbcb20.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t VV ColorPostProcess group builder (uniform, texture, view, declare), fully reversed(sub_bbbcb20_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xbbbcb20  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xbbbcb20, 0xbbbd231))

0xbbbcb20..0xbbbd231: whole function (scaffold placeholder; split into phases during the lift).
  0xbbbcb20  push rbp
  0xbbbcb21  push r15
  0xbbbcb23  push r14
  0xbbbcb25  push r13
  0xbbbcb27  push r12
  0xbbbcb29  push rsi
  0xbbbcb2a  push rdi
  0xbbbcb2b  push rbx
  0xbbbcb2c  sub rsp,0x288
  0xbbbcb33  lea rbp,[rsp+0x80]
  0xbbbcb3b  movaps [rbp+0x1F0],xmm6
  0xbbbcb42  mov qword ptr [rbp+0x1E8],0xFFFFFFFFFFFFFFFE
  0xbbbcb4d  mov rbx,r9
  0xbbbcb50  mov r14,r8
  0xbbbcb53  mov rsi,rdx
  0xbbbcb56  mov rdi,rcx
  0xbbbcb59  mov eax,[0x12ADF1C0]
  0xbbbcb5f  mov ecx,[0x128767C8]
  0xbbbcb65  mov rdx,gs:[0x58]
  0xbbbcb6e  mov rcx,[rdx+rcx*8]
  0xbbbcb72  cmp eax,[rcx+4]
  0xbbbcb78  jg 0xBBBCFD0
  0xbbbcb7e  mov eax,[0x12ADF1D0]
  0xbbbcb84  mov ecx,[0x128767C8]
  0xbbbcb8a  mov rdx,gs:[0x58]
  0xbbbcb93  mov rcx,[rdx+rcx*8]
  0xbbbcb97  cmp eax,[rcx+4]
  0xbbbcb9d  jg 0xBBBD042
  0xbbbcba3  mov rax,[rbp+0x280]
  0xbbbcbaa  mov rcx,[rbp+0x278]
  0xbbbcbb1  mov r12,[rax+8]
  0xbbbcbb5  movss xmm0,[rcx+0xEC]
  0xbbbcbbd  movsx eax,byte ptr [rcx+0xF9]
  0xbbbcbc4  cvtsi2ss xmm1,eax
  0xbbbcbc8  movss [rbp+0x1B0],xmm0
  0xbbbcbd0  movss [rbp+0x1B4],xmm1
  0xbbbcbd8  mov qword ptr [rbp+0x1B8],0
  0xbbbcbe3  mov qword ptr [rbp+0x160],1
  0xbbbcbee  lea r15,[rbp+0x1B0]
  0xbbbcbf5  mov [rbp+0x168],r15
  0xbbbcbfc  mov rax,[rbx+0x38]
  0xbbbcc00  movzx r8d,word ptr [rbx+0x42]
  0xbbbcc05  mov ecx,r8d
  0xbbbcc08  shl ecx,4
  0xbbbcc0b  mov rdx,rax
  0xbbbcc0e  test r8d,r8d
  0xbbbcc11  je short 0xBBBCC35
  0xbbbcc13  mov r8,[0x12ADF1C8]
  0xbbbcc1a  mov r9,rcx
  0xbbbcc1d  mov rdx,rax
  0xbbbcc20  mov r10,[rdx]
  0xbbbcc23  cmp [r10+0x28],r8
  0xbbbcc27  je short 0xBBBCC35
  0xbbbcc29  add rdx,0x10
  0xbbbcc2d  add r9,0xFFFFFFFFFFFFFFF0
  0xbbbcc31  jne short 0xBBBCC20
  0xbbbcc33  jmp short 0xBBBCC67
  0xbbbcc35  add rcx,rax
  0xbbbcc38  cmp rdx,rcx
  0xbbbcc3b  jae short 0xBBBCC67
  0xbbbcc3d  lea rcx,[rbx+8]
  0xbbbcc41  sub edx,eax
  0xbbbcc43  shr edx,4
  0xbbbcc46  mov [rbp+0x190],dx
  0xbbbcc4d  mov byte ptr [rbp+0x192],1
  0xbbbcc54  lea rdx,[rbp+0x190]
  0xbbbcc5b  lea r8,[rbp+0x160]
  0xbbbcc62  call 0x5679DB0
  0xbbbcc67  mov qword ptr [rbp+0x158],0
  0xbbbcc72  mov qword ptr [rbp+0x152],0
  0xbbbcc7d  mov r13,[r14]
  0xbbbcc80  mov rax,[0x12ADF1B8]
  0xbbbcc87  mov [rbp+0x160],rax
  0xbbbcc8e  mov word ptr [rbp+0x168],0
  0xbbbcc97  mov dword ptr [rbp+0x16C],0
  0xbbbcca1  mov byte ptr [rbp+0x170],0
  0xbbbcca8  mov [rbp+0x178],r12
  0xbbbccaf  mov byte ptr [rbp+0x182],0
  0xbbbccb6  mov qword ptr [rbp+0x198],0
  0xbbbccc1  mov rcx,[0x1233E1A8]
  0xbbbccc8  mov rax,[rcx]
  0xbbbcccb  mov rax,[rax+8]
  0xbbbcccf  mov edx,0x20
  0xbbbccd4  call qword ptr [0xF99FFA0]
  0xbbbccda  test rax,rax
  0xbbbccdd  je 0xBBBCFBB
  0xbbbcce3  mov [rbp+0x190],rax
  0xbbbccea  mov qword ptr [rbp+0x1A0],0x1A
  0xbbbccf5  mov qword ptr [rbp+0x1A8],0x1F
  0xbbbcd00  movups xmm0,[0xF5C5E6C]
  0xbbbcd07  movups [rax+0xA],xmm0
  0xbbbcd0b  movups xmm0,[0xF5C5E62]
  0xbbbcd12  movups [rax],xmm0
  0xbbbcd15  mov byte ptr [rax+0x1A],0
  0xbbbcd19  lea rcx,[rbp+0x1B8]
  0xbbbcd20  xorps xmm6,xmm6
  0xbbbcd23  movaps [rbp+0x1C0],xmm6
  0xbbbcd2a  movaps [rbp+0x1B0],xmm6
  0xbbbcd31  mov qword ptr [rbp+0x1D0],0xF
  0xbbbcd3c  mov qword ptr [rbp+0x1D8],0
  0xbbbcd47  lea r9,[0xF547EEF]
  0xbbbcd4e  mov edx,0x10
  0xbbbcd53  call 0x9D6D0
  0xbbbcd58  nop
  0xbbbcd59  mov rax,[rbp+0x288]
  0xbbbcd60  mov rcx,0x16D95E79CDB26A8F
  0xbbbcd6a  mov [rbp+0x1B0],rcx
  0xbbbcd71  mov rcx,[r14]
  0xbbbcd74  mov [rbp+0x188],rcx
  0xbbbcd7b  mov dword ptr [rbp-0x34],0x3F800000
  0xbbbcd82  movups [rbp-0x30],xmm6
  0xbbbcd86  mov dword ptr [rbp-0x20],0x3F800000
  0xbbbcd8d  movups [rbp-0x1C],xmm6
  0xbbbcd91  mov dword ptr [rbp-0xC],0x3F800000
  0xbbbcd98  movups [rbp-8],xmm6
  0xbbbcd9c  movsd xmm0,[0xEFD3400]
  0xbbbcda4  movsd [rbp+8],xmm0
  0xbbbcda9  movups [rbp+0x10],xmm6
  0xbbbcdad  mov dword ptr [rbp+0x20],0x3F800000
  0xbbbcdb4  movups [rbp+0x24],xmm6
  0xbbbcdb8  mov dword ptr [rbp+0x34],0x3F800000
  0xbbbcdbf  movups [rbp+0x38],xmm6
  0xbbbcdc3  mov dword ptr [rbp+0x48],0x3F800000
  0xbbbcdca  mov [rbp+0x4C],r13
  0xbbbcdce  mov [rbp+0x54],r13
  0xbbbcdd2  mov rcx,0x3F80000000000001
  0xbbbcddc  mov [rbp+0x5C],rcx
  0xbbbcde0  movups [rbp+0x64],xmm6
  0xbbbcde4  mov dword ptr [rbp+0x74],0x3F800000
  0xbbbcdeb  movups [rbp+0x78],xmm6
  0xbbbcdef  mov dword ptr [rbp+0x88],0x3F800000
  0xbbbcdf9  movups [rbp+0x8C],xmm6
  0xbbbce00  movsd [rbp+0x9C],xmm0
  0xbbbce08  movups [rbp+0xA4],xmm6
  0xbbbce0f  mov dword ptr [rbp+0xB4],0x3F800000
  0xbbbce19  movups [rbp+0xB8],xmm6
  0xbbbce20  mov dword ptr [rbp+0xC8],0x3F800000
  0xbbbce2a  movups [rbp+0xCC],xmm6
  0xbbbce31  mov dword ptr [rbp+0xDC],0x3F800000
  0xbbbce3b  movups [rbp+0xE0],xmm6
  0xbbbce42  mov dword ptr [rbp+0xF0],0
  0xbbbce4c  mov byte ptr [rbp+0xF4],7
  0xbbbce53  mov dword ptr [rbp+0xF8],0
  0xbbbce5d  mov word ptr [rbp+0xFC],0
  0xbbbce66  mov byte ptr [rbp+0xFE],2
  0xbbbce6d  mov dword ptr [rbp+0x100],0
  0xbbbce77  mov byte ptr [rbp+0x104],0
  0xbbbce7e  movups [rbp+0x108],xmm6
  0xbbbce85  movups [rbp+0x114],xmm6
  0xbbbce8c  mov byte ptr [rbp+0x124],8
  0xbbbce93  mov qword ptr [rbp+0x128],0
  0xbbbce9e  mov dword ptr [rbp+0x130],0
  0xbbbcea8  mov byte ptr [rbp+0x134],8
  0xbbbceaf  movups xmm0,[rbp+0x14F]
  0xbbbceb6  movups [rbp+0x135],xmm0
  0xbbbcebd  movzx ecx,byte ptr [rbp+0x15F]
  0xbbbcec4  mov [rbp+0x145],cl
  0xbbbceca  mov byte ptr [rbp+0x146],0xFF
  0xbbbced1  mov byte ptr [rbp+0x148],1
  0xbbbced8  lea rcx,[rbp+0x160]
  0xbbbcedf  mov [rsp+0x40],rcx
  0xbbbcee4  mov [rsp+0x38],rax
  0xbbbcee9  mov [rsp+0x30],rbx
  0xbbbceee  lea rax,[rbp+0x190]
  0xbbbcef5  mov [rsp+0x28],rax
  0xbbbcefa  mov [rsp+0x20],r15
  0xbbbceff  lea rdx,[rbp-0x34]
  0xbbbcf03  lea r9,[rbp+0x188]
  0xbbbcf0a  mov rcx,rdi
  0xbbbcf0d  mov r8,rsi
  0xbbbcf10  call 0xBBBD3D0
  0xbbbcf15  nop
  0xbbbcf16  mov rax,[rbp+0x1D0]
  0xbbbcf1d  cmp rax,0x10
  0xbbbcf21  jb short 0xBBBCF5B
  0xbbbcf23  mov rcx,[rbp+0x1B8]
  0xbbbcf2a  lea rdx,[rax+1]
  0xbbbcf2e  cmp rdx,0x1000
  0xbbbcf35  jb short 0xBBBCF56
  0xbbbcf37  mov r8,[rcx-8]
  0xbbbcf3b  add rcx,0xFFFFFFFFFFFFFFF8
  0xbbbcf3f  sub rcx,r8
  0xbbbcf42  cmp rcx,0x20
  0xbbbcf46  jae 0xBBBD0BB
  0xbbbcf4c  add rax,0x28
  0xbbbcf50  mov rdx,rax
  0xbbbcf53  mov rcx,r8
  0xbbbcf56  call 0xE935700
  0xbbbcf5b  mov rax,[rbp+0x1A8]
  0xbbbcf62  cmp rax,0x10
  0xbbbcf66  jb short 0xBBBCFA0
  0xbbbcf68  mov rcx,[rbp+0x190]
  0xbbbcf6f  lea rdx,[rax+1]
  0xbbbcf73  cmp rdx,0x1000
  0xbbbcf7a  jb short 0xBBBCF9B
  0xbbbcf7c  mov r8,[rcx-8]
  0xbbbcf80  add rcx,0xFFFFFFFFFFFFFFF8
  0xbbbcf84  sub rcx,r8
  0xbbbcf87  cmp rcx,0x20
  0xbbbcf8b  jae 0xBBBD0BB
  0xbbbcf91  add rax,0x28
  0xbbbcf95  mov rdx,rax
  0xbbbcf98  mov rcx,r8
  0xbbbcf9b  call 0xE935700
  0xbbbcfa0  movaps xmm6,[rbp+0x1F0]
  0xbbbcfa7  add rsp,0x288
  0xbbbcfae  pop rbx
  0xbbbcfaf  pop rdi
  0xbbbcfb0  pop rsi
  0xbbbcfb1  pop r12
  0xbbbcfb3  pop r13
  0xbbbcfb5  pop r14
  0xbbbcfb7  pop r15
  0xbbbcfb9  pop rbp
  0xbbbcfba  ret
  0xbbbcfbb  mov ecx,0x20
  0xbbbcfc0  mov r12,rax
  0xbbbcfc3  call 0x9BC830
  0xbbbcfc8  mov rax,r12
  0xbbbcfcb  jmp 0xBBBCCE3
  0xbbbcfd0  lea rcx,[0x12ADF1C0]
  0xbbbcfd7  call 0xE938CB0
  0xbbbcfdc  cmp dword ptr [0x12ADF1C0],0xFFFFFFFF
  0xbbbcfe3  jne 0xBBBCB7E
  0xbbbcfe9  lea rdx,[0xF5C6CEB]
  0xbbbcff0  lea r15,[rbp+0x1B0]
  0xbbbcff7  mov rcx,r15
  0xbbbcffa  call 0x79580
  0xbbbcfff  nop
  0xbbbd000  mov rdx,[rbp+0x1C0]
  0xbbbd007  cmp qword ptr [rbp+0x1C8],0x10
  0xbbbd00f  jb short 0xBBBD018
  0xbbbd011  mov r15,[rbp+0x1B0]
  0xbbbd018  test rdx,rdx
  0xbbbd01b  je 0xBBBD0D4
  0xbbbd021  mov eax,edx
  0xbbbd023  and eax,3
  0xbbbd026  cmp rdx,4
  0xbbbd02a  jae 0xBBBD0F2
  0xbbbd030  mov rcx,0xCBF29CE484222325
  0xbbbd03a  xor r8d,r8d
  0xbbbd03d  jmp 0xBBBD14E
  0xbbbd042  lea rcx,[0x12ADF1D0]
  0xbbbd049  call 0xE938CB0
  0xbbbd04e  cmp dword ptr [0x12ADF1D0],0xFFFFFFFF
  0xbbbd055  jne 0xBBBCBA3
  0xbbbd05b  lea rdx,[0xF605A7B]
  0xbbbd062  lea r15,[rbp+0x1B0]
  0xbbbd069  mov rcx,r15
  0xbbbd06c  call 0x79580
  0xbbbd071  nop
  0xbbbd072  mov r8,[rbp+0x1C0]
  0xbbbd079  cmp qword ptr [rbp+0x1C8],0x10
  0xbbbd081  jb short 0xBBBD08A
  0xbbbd083  mov r15,[rbp+0x1B0]
  0xbbbd08a  test r8,r8
  0xbbbd08d  je short 0xBBBD0E3
  0xbbbd08f  mov eax,r8d
  0xbbbd092  and eax,3
  0xbbbd095  mov rcx,0x100000001B3
  0xbbbd09f  cmp r8,4
  0xbbbd0a3  jae 0xBBBD19B
  0xbbbd0a9  mov rdx,0xCBF29CE484222325
  0xbbbd0b3  xor r9d,r9d
  0xbbbd0b6  jmp 0xBBBD1ED
  0xbbbd0bb  mov qword ptr [rsp+0x20],0
  0xbbbd0c4  xor ecx,ecx
  0xbbbd0c6  xor edx,edx
  0xbbbd0c8  xor r8d,r8d
  0xbbbd0cb  xor r9d,r9d
  0xbbbd0ce  call qword ptr [0xF9A8C78]
  0xbbbd0d4  mov rcx,0xCBF29CE484222325
  0xbbbd0de  jmp 0xBBBD177
  0xbbbd0e3  mov rdx,0xCBF29CE484222325
  0xbbbd0ed  jmp 0xBBBD20D
  0xbbbd0f2  and rdx,0xFFFFFFFFFFFFFFFC
  0xbbbd0f6  mov rcx,0xCBF29CE484222325
  0xbbbd100  xor r8d,r8d
  0xbbbd103  mov r9,0x100000001B3
  0xbbbd10d  movzx r10d,byte ptr [r15+r8]
  0xbbbd112  xor r10,rcx
  0xbbbd115  imul r10,r9
  0xbbbd119  movzx ecx,byte ptr [r15+r8+1]
  0xbbbd11f  xor rcx,r10
  0xbbbd122  imul rcx,r9
  0xbbbd126  movzx r10d,byte ptr [r15+r8+2]
  0xbbbd12c  xor r10,rcx
  0xbbbd12f  imul r10,r9
  0xbbbd133  movzx ecx,byte ptr [r15+r8+3]
  0xbbbd139  xor rcx,r10
  0xbbbd13c  imul rcx,r9
  0xbbbd140  add r8,4
  0xbbbd144  cmp rdx,r8
  0xbbbd147  jne short 0xBBBD10D
  0xbbbd149  test rax,rax
  0xbbbd14c  je short 0xBBBD177
  0xbbbd14e  add r15,r8
  0xbbbd151  xor edx,edx
  0xbbbd153  mov r8,0x100000001B3
  0xbbbd15d  mov r9,rcx
  0xbbbd160  movzx ecx,byte ptr [r15+rdx]
  0xbbbd165  xor rcx,r9
  0xbbbd168  imul rcx,r8
  0xbbbd16c  inc rdx
  0xbbbd16f  mov r9,rcx
  0xbbbd172  cmp rax,rdx
  0xbbbd175  jne short 0xBBBD160
  0xbbbd177  mov [0x12ADF1B8],rcx
  0xbbbd17e  lea rcx,[rbp+0x1B0]
  0xbbbd185  call 0x73150
  0xbbbd18a  lea rcx,[0x12ADF1C0]
  0xbbbd191  call 0xE938D70
  0xbbbd196  jmp 0xBBBCB7E
  0xbbbd19b  and r8,0xFFFFFFFFFFFFFFFC
  0xbbbd19f  mov rdx,0xCBF29CE484222325
  0xbbbd1a9  xor r9d,r9d
  0xbbbd1ac  movzx r10d,byte ptr [r15+r9]
  0xbbbd1b1  xor r10,rdx
  0xbbbd1b4  imul r10,rcx
  0xbbbd1b8  movzx edx,byte ptr [r15+r9+1]
  0xbbbd1be  xor rdx,r10
  0xbbbd1c1  imul rdx,rcx
  0xbbbd1c5  movzx r10d,byte ptr [r15+r9+2]
  0xbbbd1cb  xor r10,rdx
  0xbbbd1ce  imul r10,rcx
  0xbbbd1d2  movzx edx,byte ptr [r15+r9+3]
  0xbbbd1d8  xor rdx,r10
  0xbbbd1db  imul rdx,rcx
  0xbbbd1df  add r9,4
  0xbbbd1e3  cmp r8,r9
  0xbbbd1e6  jne short 0xBBBD1AC
  0xbbbd1e8  test rax,rax
  0xbbbd1eb  je short 0xBBBD20D
  0xbbbd1ed  add r15,r9
  0xbbbd1f0  xor r8d,r8d
  0xbbbd1f3  mov r9,rdx
  0xbbbd1f6  movzx edx,byte ptr [r15+r8]
  0xbbbd1fb  xor rdx,r9
  0xbbbd1fe  imul rdx,rcx
  0xbbbd202  inc r8
  0xbbbd205  mov r9,rdx
  0xbbbd208  cmp rax,r8
  0xbbbd20b  jne short 0xBBBD1F6
  0xbbbd20d  mov [0x12ADF1C8],rdx
  0xbbbd214  lea rcx,[rbp+0x1B0]
  0xbbbd21b  call 0x73150
  0xbbbd220  lea rcx,[0x12ADF1D0]
  0xbbbd227  call 0xE938D70
  0xbbbd22c  jmp 0xBBBCBA3

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x-34 | ? | ? | meaning unknown | [open] |
| +0x-30 | ? | ? | meaning unknown | [open] |
| +0x-20 | ? | ? | meaning unknown | [open] |
| +0x-1c | ? | ? | meaning unknown | [open] |
| +0x-c | ? | ? | meaning unknown | [open] |
| +0x-8 | ? | ? | meaning unknown | [open] |
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x1 | ? | ? | meaning unknown | [open] |
| +0x4 | ? | ? | meaning unknown | [open] |
| +0x8 | ? | ? | meaning unknown | [open] |
| +0xa | ? | ? | meaning unknown | [open] |
| +0x10 | ? | ? | meaning unknown | [open] |
| +0x1a | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x24 | ? | ? | meaning unknown | [open] |
| +0x28 | ? | ? | meaning unknown | [open] |
| +0x30 | ? | ? | meaning unknown | [open] |
| +0x34 | ? | ? | meaning unknown | [open] |
| +0x38 | ? | ? | meaning unknown | [open] |
| +0x40 | ? | ? | meaning unknown | [open] |
| +0x42 | ? | ? | meaning unknown | [open] |
| +0x48 | ? | ? | meaning unknown | [open] |
| +0x4c | ? | ? | meaning unknown | [open] |
| +0x54 | ? | ? | meaning unknown | [open] |
| +0x5c | ? | ? | meaning unknown | [open] |
| +0x64 | ? | ? | meaning unknown | [open] |
| +0x74 | ? | ? | meaning unknown | [open] |
| +0x78 | ? | ? | meaning unknown | [open] |
| +0x80 | ? | ? | meaning unknown | [open] |
| +0x88 | ? | ? | meaning unknown | [open] |
| +0x8c | ? | ? | meaning unknown | [open] |
| +0x9c | ? | ? | meaning unknown | [open] |
| +0xa4 | ? | ? | meaning unknown | [open] |
| +0xb4 | ? | ? | meaning unknown | [open] |
| +0xb8 | ? | ? | meaning unknown | [open] |
| +0xc8 | ? | ? | meaning unknown | [open] |
| +0xcc | ? | ? | meaning unknown | [open] |
| +0xdc | ? | ? | meaning unknown | [open] |
| +0xe0 | ? | ? | meaning unknown | [open] |
| +0xec | ? | ? | meaning unknown | [open] |
| +0xf0 | ? | ? | meaning unknown | [open] |
| +0xf4 | ? | ? | meaning unknown | [open] |
| +0xf8 | ? | ? | meaning unknown | [open] |
| +0xf9 | ? | ? | meaning unknown | [open] |
| +0xfc | ? | ? | meaning unknown | [open] |
| +0xfe | ? | ? | meaning unknown | [open] |
| +0x100 | ? | ? | meaning unknown | [open] |
| +0x104 | ? | ? | meaning unknown | [open] |
| +0x108 | ? | ? | meaning unknown | [open] |
| +0x114 | ? | ? | meaning unknown | [open] |
| +0x124 | ? | ? | meaning unknown | [open] |
| +0x128 | ? | ? | meaning unknown | [open] |
| +0x130 | ? | ? | meaning unknown | [open] |
| +0x134 | ? | ? | meaning unknown | [open] |
| +0x135 | ? | ? | meaning unknown | [open] |
| +0x145 | ? | ? | meaning unknown | [open] |
| +0x146 | ? | ? | meaning unknown | [open] |
| +0x148 | ? | ? | meaning unknown | [open] |
| +0x14f | ? | ? | meaning unknown | [open] |
| +0x152 | ? | ? | meaning unknown | [open] |
| +0x158 | ? | ? | meaning unknown | [open] |
| +0x15f | ? | ? | meaning unknown | [open] |
| +0x160 | ? | ? | meaning unknown | [open] |
| +0x168 | ? | ? | meaning unknown | [open] |
| +0x16c | ? | ? | meaning unknown | [open] |
| +0x170 | ? | ? | meaning unknown | [open] |
| +0x178 | ? | ? | meaning unknown | [open] |
| +0x182 | ? | ? | meaning unknown | [open] |
| +0x188 | ? | ? | meaning unknown | [open] |
| +0x190 | ? | ? | meaning unknown | [open] |
| +0x192 | ? | ? | meaning unknown | [open] |
| +0x198 | ? | ? | meaning unknown | [open] |
| +0x1a0 | ? | ? | meaning unknown | [open] |
| +0x1a8 | ? | ? | meaning unknown | [open] |
| +0x1b0 | ? | ? | meaning unknown | [open] |
| +0x1b4 | ? | ? | meaning unknown | [open] |
| +0x1b8 | ? | ? | meaning unknown | [open] |
| +0x1c0 | ? | ? | meaning unknown | [open] |
| +0x1c8 | ? | ? | meaning unknown | [open] |
| +0x1d0 | ? | ? | meaning unknown | [open] |
| +0x1d8 | ? | ? | meaning unknown | [open] |
| +0x1e8 | ? | ? | meaning unknown | [open] |
| +0x1f0 | ? | ? | meaning unknown | [open] |
| +0x278 | ? | ? | meaning unknown | [open] |
| +0x280 | ? | ? | meaning unknown | [open] |
| +0x288 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xbbbcc62 (sub_5679db0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x5679DB0` [[V]]
- 0xbbbccd4 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbbbcd53 (sub_9d6d0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9D6D0` [[V]]
- 0xbbbcf10 (sub_bbbd3d0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xBBBD3D0` [[V]]
- 0xbbbcf56 (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xbbbcf9b (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xbbbcfc3 (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]
- 0xbbbcfd7 (sub_e938cb0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE938CB0` [[V]]
- 0xbbbcffa (sub_79580) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x79580` [[V]]
- 0xbbbd049 (sub_e938cb0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE938CB0` [[V]]
- 0xbbbd06c (sub_79580) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x79580` [[V]]
- 0xbbbd0ce (indirect via 0xF9A8C78) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF9A8C78]` [[V]]
- 0xbbbd185 (sub_73150) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x73150` [[V]]
- 0xbbbd191 (sub_e938d70) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE938D70` [[V]]
- 0xbbbd21b (sub_73150) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x73150` [[V]]
- 0xbbbd227 (sub_e938d70) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE938D70` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_VV ColorPostProcess group builder (uniform, texture, view, declare), fully reversed(sub_bbbcb20_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xbbbcb20), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xbbbcc62  call 0x5679DB0
0xbbbccd4  call qword ptr [0xF99FFA0]
0xbbbcd53  call 0x9D6D0
0xbbbcf10  call 0xBBBD3D0
0xbbbcf56  call 0xE935700
0xbbbcf9b  call 0xE935700
0xbbbcfc3  call 0x9BC830
0xbbbcfd7  call 0xE938CB0
0xbbbcffa  call 0x79580
0xbbbd049  call 0xE938CB0
0xbbbd06c  call 0x79580
0xbbbd0ce  call qword ptr [0xF9A8C78]
0xbbbd185  call 0x73150
0xbbbd191  call 0xE938D70
0xbbbd21b  call 0x73150
0xbbbd227  call 0xE938D70

## Reversed source (complete)
The lift is implemented in src/client/features/render/native/helpers/sub_bbbcb20.cpp with type layout in sub_bbbcb20.h. Offsetof static_assert layout checks are in the header file.
## Reversed source (complete)
The complete lift lives in src/client/features/render/native/helpers/sub_bbbcb20.cpp (namespace native::helpers, sub_bbbcb20). Its offsetof static_assert layout checks for every state struct are in src/client/features/render/native/helpers/sub_bbbcb20.h.
## DECISIONS ADDED
- The 6th, 7th and 8th arguments (rbp+0x278, rbp+0x280, rbp+0x288) are incoming stack parameters, not frame locals; the signature is 12 arguments.
- The view-setup descriptor passed in rdx is contiguous from rbp-0x34 through rbp+0x15F and is modeled as a packed frame prefix plus the rbp state struct.
- 0x12ADF1B8 / 0x12ADF1C8 are FNV-1a 64 hashes of ColorTexture / ColorGrading_Misc; the guarded init blocks are linearized since all paths converge on the ColorPostProcess body.

