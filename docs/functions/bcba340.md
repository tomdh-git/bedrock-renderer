# sub_bcba340 (0xbcba340, size 0x8d5, 1.26.62.01)

## Signature
```cpp
void sub_bcba340(
    void* a1,                 // rcx -> rdi
    void* a2,                 // rdx -> r14
    void* a3,                 // r8  -> rsi
    void* a4,                 // r9  -> rbx
    void* a5,                 // [rbp+0x140] - 6th param
    void* a6,                 // [rbp+0x148] - 7th param
    void* a7,                 // [rbp+0x150] - 8th param
    void* a8,                 // [rbp+0x158] - 9th param
    void* a9,                 // [rbp+0x160] - 10th param
    void* a10,                // [rbp+0x168] - 11th param
    void* a11,                // [rbp+0x170] - 12th param
    std::uint8_t a12          // [rbp+0x178] - 13th param (byte, zero-extended)
);
```

## Reversed source (complete)

// 0xbcba340..0xbcba396
void sub_bcba340(...) {
    // Prologue: save registers, set up stack frame
    // 0xbcba340  push rbp
    // 0xbcba341  push r15
    // 0xbcba343  push r14
    // 0xbcba345  push r12
    // 0xbcba347  push rsi
    // 0xbcba348  push rdi
    // 0xbcba349  push rbx
    // 0xbcba34a  sub rsp,0x160
    // 0xbcba351  lea rbp,[rsp+0x80]
    // 0xbcba359  movaps [rbp+0xD0],xmm6
    // 0xbcba360  mov qword ptr [rbp+0xC8],0xFFFFFFFFFFFFFFFE
    // 0xbcba36b  mov rbx,r9
    // 0xbcba36e  mov rsi,r8
    // 0xbcba371  mov r14,rdx
    // 0xbcba374  mov rdi,rcx
    // 0xbcba377  mov eax,[0x12AE26C0]
    // 0xbcba37d  mov ecx,[0x128767C8]
    // 0xbcba383  mov rdx,gs:[0x58]
    // 0xbcba38c  mov rcx,[rdx+rcx*8]
    // 0xbcba390  cmp eax,[rcx+4]
    // 0xbcba396  jg 0xBCBA831

loc_bcba39c:  // 0xbcba39c..0xbcba3eb
    // 0xbcba39c  mov r9,[rbp+0x140]
    // 0xbcba3a3  xorps xmm6,xmm6
    // 0xbcba3a6  movaps [rbp-0x40],xmm6
    // 0xbcba3aa  lea rax,[0xF7CDF7B]  ; "PostFX.Debug.Texture2D"
    // 0xbcba3b1  mov [rbp+0x90],rax
    // 0xbcba3b8  mov qword ptr [rbp+0x98],0x16
    // 0xbcba3c3  lea r15,[rbp-0x40]
    // 0xbcba3c7  mov [rsp+0x28],r15
    // 0xbcba3cc  lea r12,[rbp+0x90]
    // 0xbcba3d3  mov [rsp+0x20],r12
    // 0xbcba3d8  lea r8,[0x12AE26B0]
    // 0xbcba3df  lea rdx,[rbp+0x70]
    // 0xbcba3e3  mov rcx,rbx
    // 0xbcba3e6  call 0x567C8B0

// 0xbcba3eb..0xbcba45b
    // 0xbcba3eb  mov rax,[rbp+0x70]
    // 0xbcba3ef  movaps [rbp+0x90],xmm6
    // 0xbcba3f6  mov rcx,[rax+8]
    // 0xbcba3fa  test rcx,rcx
    // 0xbcba3fd  je short 0xBCBA446
    // 0xbcba3ff  lock inc dword ptr [rcx+8]
    // 0xbcba403  mov rbx,[rbp+0x98]
    // 0xbcba40a  movups xmm0,[rax]
    // 0xbcba40d  movaps [rbp+0x90],xmm0
    // 0xbcba414  test rbx,rbx
    // 0xbcba417  je short 0xBCBA45B
    // 0xbcba419  lock dec dword ptr [rbx+8]
    // 0xbcba41d  jne short 0xBCBA45B
    // 0xbcba41f  mov rax,[rbx]
    // 0xbcba422  mov rax,[rax]
    // 0xbcba425  mov rcx,rbx
    // 0xbcba428  call qword ptr [0xF99FFA0]
    // 0xbcba42e  lock dec dword ptr [rbx+0xC]
    // 0xbcba432  jne short 0xBCBA45B
    // 0xbcba434  mov rax,[rbx]
    // 0xbcba437  mov rax,[rax+8]
    // 0xbcba43b  mov rcx,rbx
    // 0xbcba43e  call qword ptr [0xF99FFA0]
    // 0xbcba444  jmp short 0xBCBA45B

loc_bcba446:  // 0xbcba446..0xbcba45b
    // 0xbcba446  mov rax,[rax]
    // 0xbcba449  mov [rbp+0x90],rax
    // 0xbcba450  mov qword ptr [rbp+0x98],0

loc_bcba45b:  // 0xbcba45b..0xbcba4c1
    // 0xbcba45b  mov rax,[rbp+0x90]
    // 0xbcba462  mov rax,[rax+0x18]
    // 0xbcba466  mov rax,[rax]
    // 0xbcba469  mov [rbp-0x40],rax
    // 0xbcba46d  lea rbx,[rbp-0x38]
    // 0xbcba471  mov r8,[r14]
    // 0xbcba474  mov rdx,[rax+0x170]
    // 0xbcba47b  mov rcx,rbx
    // 0xbcba47e  call 0xE86B370
    // 0xbcba483  nop
    // 0xbcba484  mov [rbp+0x40],r14
    // 0xbcba488  mov r14,[rbp+0x98]
    // 0xbcba48f  test r14,r14
    // 0xbcba492  je short 0xBCBA4C1
    // 0xbcba494  lock dec dword ptr [r14+8]
    // 0xbcba499  jne short 0xBCBA4C1
    // 0xbcba49b  mov rax,[r14]
    // 0xbcba49e  mov rax,[rax]
    // 0xbcba4a1  mov rcx,r14
    // 0xbcba4a4  call qword ptr [0xF99FFA0]
    // 0xbcba4aa  lock dec dword ptr [r14+0xC]
    // 0xbcba4af  jne short 0xBCBA4C1
    // 0xbcba4b1  mov rax,[r14]
    // 0xbcba4b4  mov rax,[rax+8]
    // 0xbcba4b8  mov rcx,r14
    // 0xbcba4bb  call qword ptr [0xF99FFA0]

loc_bcba4c1:  // 0xbcba4c1..0xbcba4e6
    // 0xbcba4c1  mov eax,[0x12AE26D0]
    // 0xbcba4c7  mov ecx,[0x128767C8]
    // 0xbcba4cd  mov rdx,gs:[0x58]
    // 0xbcba4d6  mov rcx,[rdx+rcx*8]
    // 0xbcba4da  cmp eax,[rcx+4]
    // 0xbcba4e0  jg 0xBCBA88A

loc_bcba4e6:  // 0xbcba4e6..0xbcba587
    // 0xbcba4e6  xorps xmm0,xmm0
    // 0xbcba4e9  cvtsi2ss xmm0,dword ptr [rbp+0x148]
    // 0xbcba4f1  shufps xmm0,xmm0,0
    // 0xbcba4f5  movaps [rbp+0x90],xmm0
    // 0xbcba4fc  mov qword ptr [rbp+0x80],1
    // 0xbcba507  mov [rbp+0x88],r12
    // 0xbcba50e  mov rax,[rbp-8]
    // 0xbcba512  movzx r8d,word ptr [rbp+2]
    // 0xbcba517  mov edx,r8d
    // 0xbcba51a  shl edx,4
    // 0xbcba51d  mov rcx,rax
    // 0xbcba520  test r8d,r8d
    // 0xbcba523  je short 0xBCBA555
    // 0xbcba525  mov r8,[0x12AE26C8]
    // 0xbcba52c  mov r9,rdx
    // 0xbcba52f  mov rcx,rax
    // 0xbcba532  nop [rax+rax]
    // 0xbcba540  mov r10,[rcx]
    // 0xbcba543  cmp [r10+0x28],r8
    // 0xbcba547  je short 0xBCBA555
    // 0xbcba549  add rcx,0x10
    // 0xbcba54d  add r9,0xFFFFFFFFFFFFFFF0
    // 0xbcba551  jne short 0xBCBA540
    // 0xbcba553  jmp short 0xBCBA587
    // 0xbcba555  add rdx,rax
    // 0xbcba558  cmp rcx,rdx
    // 0xbcba55b  jae short 0xBCBA587
    // 0xbcba55d  sub ecx,eax
    // 0xbcba55f  shr ecx,4
    // 0xbcba562  mov [rbp+0xC4],cx
    // 0xbcba569  mov byte ptr [rbp+0xC6],1
    // 0xbcba570  lea rdx,[rbp+0xC4]
    // 0xbcba577  lea r8,[rbp+0x80]
    // 0xbcba57e  mov rcx,rbx
    // 0xbcba581  call 0x5679DB0
    // 0xbcba586  nop

loc_bcba587:  // 0xbcba587..0xbcba5ac
    // 0xbcba587  mov eax,[0x12AE26E0]
    // 0xbcba58d  mov ecx,[0x128767C8]
    // 0xbcba593  mov rdx,gs:[0x58]
    // 0xbcba59c  mov rcx,[rdx+rcx*8]
    // 0xbcba5a0  cmp eax,[rcx+4]
    // 0xbcba5a6  jg 0xBCBA8FC

loc_bcba5ac:  // 0xbcba5ac..0xbcba647
    // 0xbcba5ac  mov rax,[rbp+0x170]
    // 0xbcba5b3  movsd xmm0,[rax]
    // 0xbcba5b7  movups [rbp+0x90],xmm0
    // 0xbcba5be  mov qword ptr [rbp+0x80],1
    // 0xbcba5c9  mov [rbp+0x88],r12
    // 0xbcba5d0  mov rax,[rbp-8]
    // 0xbcba5d4  movzx r8d,word ptr [rbp+2]
    // 0xbcba5d9  mov edx,r8d
    // 0xbcba5dc  shl edx,4
    // 0xbcba5df  mov rcx,rax
    // 0xbcba5e2  test r8d,r8d
    // 0xbcba5e5  je short 0xBCBA615
    // 0xbcba5e7  mov r8,[0x12AE26D8]
    // 0xbcba5ee  mov r9,rdx
    // 0xbcba5f1  mov rcx,rax
    // 0xbcba5f4  nop [rax+rax]
    // 0xbcba600  mov r10,[rcx]
    // 0xbcba603  cmp [r10+0x28],r8
    // 0xbcba607  je short 0xBCBA615
    // 0xbcba609  add rcx,0x10
    // 0xbcba60d  add r9,0xFFFFFFFFFFFFFFF0
    // 0xbcba611  jne short 0xBCBA600
    // 0xbcba613  jmp short 0xBCBA647
    // 0xbcba615  add rdx,rax
    // 0xbcba618  cmp rcx,rdx
    // 0xbcba61b  jae short 0xBCBA647
    // 0xbcba61d  sub ecx,eax
    // 0xbcba61f  shr ecx,4
    // 0xbcba622  mov [rbp+0xC4],cx
    // 0xbcba629  mov byte ptr [rbp+0xC6],1
    // 0xbcba630  lea rdx,[rbp+0xC4]
    // 0xbcba637  lea r8,[rbp+0x80]
    // 0xbcba63e  mov rcx,rbx
    // 0xbcba641  call 0x5679DB0
    // 0xbcba646  nop

loc_bcba647:  // 0xbcba647..0xbcba66c
    // 0xbcba647  mov eax,[0x12AE26F0]
    // 0xbcba64d  mov ecx,[0x128767C8]
    // 0xbcba653  mov rdx,gs:[0x58]
    // 0xbcba65c  mov rcx,[rdx+rcx*8]
    // 0xbcba660  cmp eax,[rcx+4]
    // 0xbcba666  jg 0xBCBA96E

loc_bcba66c:  // 0xbcba66c..0xbcba707
    // 0xbcba66c  movzx eax,byte ptr [rbp+0x178]
    // 0xbcba673  xorps xmm0,xmm0
    // 0xbcba676  cvtsi2ss xmm0,eax
    // 0xbcba67a  shufps xmm0,xmm0,0
    // 0xbcba67e  movaps [rbp+0x90],xmm0
    // 0xbcba685  mov qword ptr [rbp+0x80],1
    // 0xbcba690  mov [rbp+0x88],r12
    // 0xbcba697  mov rax,[rbp-8]
    // 0xbcba69b  movzx r8d,word ptr [rbp+2]
    // 0xbcba6a0  mov edx,r8d
    // 0xbcba6a3  shl edx,4
    // 0xbcba6a6  mov rcx,rax
    // 0xbcba6a9  test r8d,r8d
    // 0xbcba6ac  je short 0xBCBA6D5
    // 0xbcba6ae  mov r8,[0x12AE26E8]
    // 0xbcba6b5  mov r9,rdx
    // 0xbcba6b8  mov rcx,rax
    // 0xbcba6bb  nop [rax+rax]
    // 0xbcba6c0  mov r10,[rcx]
    // 0xbcba6c3  cmp [r10+0x28],r8
    // 0xbcba6c7  je short 0xBCBA6D5
    // 0xbcba6c9  add rcx,0x10
    // 0xbcba6cd  add r9,0xFFFFFFFFFFFFFFF0
    // 0xbcba6d1  jne short 0xBCBA6C0
    // 0xbcba6d3  jmp short 0xBCBA707
    // 0xbcba6d5  add rdx,rax
    // 0xbcba6d8  cmp rcx,rdx
    // 0xbcba6db  jae short 0xBCBA707
    // 0xbcba6dd  sub ecx,eax
    // 0xbcba6df  shr ecx,4
    // 0xbcba6e2  mov [rbp+0xC4],cx
    // 0xbcba6e9  mov byte ptr [rbp+0xC6],1
    // 0xbcba6f0  lea rdx,[rbp+0xC4]
    // 0xbcba6f7  lea r8,[rbp+0x80]
    // 0xbcba6fe  mov rcx,rbx
    // 0xbcba701  call 0x5679DB0
    // 0xbcba706  nop

loc_bcba707:  // 0xbcba707..0xbcba799
    // 0xbcba707  mov rax,[rbp+0x168]
    // 0xbcba70e  mov rcx,[rbp+0x160]
    // 0xbcba715  mov rdx,[rbp+0x158]
    // 0xbcba71c  mov r8,[rbp+0x150]
    // 0xbcba723  mov qword ptr [rbp+0xA0],0
    // 0xbcba72e  mov qword ptr [rbp+0xB0],0xF
    // 0xbcba739  mov qword ptr [rbp+0xB8],0
    // 0xbcba744  mov qword ptr [rbp+0xA8],9
    // 0xbcba74f  mov r9,0x696C426775626544
    // 0xbcba759  mov [rbp+0x98],r9
    // 0xbcba760  mov byte ptr [rbp+0xA0],0x74
    // 0xbcba767  mov r9,0xA82B002CF6873267
    // 0xbcba771  mov [rbp+0x90],r9
    // 0xbcba778  mov [rsp+0x38],rax
    // 0xbcba77d  mov [rsp+0x30],rcx
    // 0xbcba782  mov [rsp+0x28],r15
    // 0xbcba787  mov [rsp+0x20],rdx
    // 0xbcba78c  lea r9,[rbp+0x90]
    // 0xbcba793  mov rcx,rdi
    // 0xbcba796  mov rdx,rsi
    // 0xbcba799  call 0xBCBADE0

loc_bcba79f:  // 0xbcba79f..0xbcba7e4
    // 0xbcba79f  mov rax,[rbp+0xB0]
    // 0xbcba7a6  cmp rax,0x10
    // 0xbcba7aa  jb short 0xBCBA7E4
    // 0xbcba7ac  mov rcx,[rbp+0x98]
    // 0xbcba7b3  lea rdx,[rax+1]
    // 0xbcba7b7  cmp rdx,0x1000
    // 0xbcba7be  jb short 0xBCBA7DF
    // 0xbcba7c0  mov r8,[rcx-8]
    // 0xbcba7c4  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbcba7c8  sub rcx,r8
    // 0xbcba7cb  cmp rcx,0x20
    // 0xbcba7cf  jae 0xBCBA9E7
    // 0xbcba7d5  add rax,0x28
    // 0xbcba7d9  mov rdx,rax
    // 0xbcba7dc  mov rcx,r8
    // 0xbcba7df  call 0xE935700

loc_bcba7e4:  // 0xbcba7e4..0xbcba818
    // 0xbcba7e4  mov rsi,[rbp+0x78]
    // 0xbcba7e8  test rsi,rsi
    // 0xbcba7eb  je short 0xBCBA818
    // 0xbcba7ed  lock dec dword ptr [rsi+8]
    // 0xbcba7f1  jne short 0xBCBA818
    // 0xbcba7f3  mov rax,[rsi]
    // 0xbcba7f6  mov rax,[rax]
    // 0xbcba7f9  mov rcx,rsi
    // 0xbcba7fc  call qword ptr [0xF99FFA0]
    // 0xbcba802  lock dec dword ptr [rsi+0xC]
    // 0xbcba806  jne short 0xBCBA818
    // 0xbcba808  mov rax,[rsi]
    // 0xbcba80b  mov rax,[rax+8]
    // 0xbcba80f  mov rcx,rsi
    // 0xbcba812  call qword ptr [0xF99FFA0]

loc_bcba818:  // 0xbcba818..0xbcba830
    // 0xbcba818  movaps xmm6,[rbp+0xD0]
    // 0xbcba81f  add rsp,0x160
    // 0xbcba826  pop rbx
    // 0xbcba827  pop rdi
    // 0xbcba828  pop rsi
    // 0xbcba829  pop r12
    // 0xbcba82b  pop r14
    // 0xbcba82d  pop r15
    // 0xbcba82f  pop rbp
    // 0xbcba830  ret

loc_bcba831:  // 0xbcba831..0xbcba885
    // 0xbcba831  lea rcx,[0x12AE26C0]
    // 0xbcba838  call 0xE938CB0
    // 0xbcba83d  cmp dword ptr [0x12AE26C0],0xFFFFFFFF
    // 0xbcba844  jne 0xBCBA39C
    // 0xbcba84a  xorps xmm0,xmm0
    // 0xbcba84d  movaps [rbp+0x50],xmm0
    // 0xbcba851  lea rax,[0xF7CDF7B]
    // 0xbcba858  mov [rbp+0x60],rax
    // 0xbcba85c  mov qword ptr [rbp+0x68],0x16
    // 0xbcba864  lea rcx,[0x12AE26B0]
    // 0xbcba86b  lea rdx,[rbp+0x60]
    // 0xbcba86f  lea r8,[rbp+0x50]
    // 0xbcba873  call 0x5668AC0
    // 0xbcba878  nop
    // 0xbcba879  lea rcx,[0x12AE26C0]
    // 0xbcba880  call 0xE938D70
    // 0xbcba885  jmp 0xBCBA39C

loc_bcba88a:  // 0xbcba88a..0xbcba8fc
    // 0xbcba88a  lea rcx,[0x12AE26D0]
    // 0xbcba891  call 0xE938CB0
    // 0xbcba896  cmp dword ptr [0x12AE26D0],0xFFFFFFFF
    // 0xbcba89d  jne 0xBCBA4E6
    // 0xbcba8a3  lea rdx,[0xF5E4CB1]  ; "DebugMode"
    // 0xbcba8aa  lea r14,[rbp+0x90]
    // 0xbcba8b1  mov rcx,r14
    // 0xbcba8b4  call 0x79580
    // 0xbcba8b9  nop
    // 0xbcba8ba  mov rdx,[rbp+0xA0]
    // 0xbcba8c1  cmp qword ptr [rbp+0xA8],0x10
    // 0xbcba8c9  jb short 0xBCBA8D2
    // 0xbcba8cb  mov r14,[rbp+0x90]
    // 0xbcba8d2  test rdx,rdx
    // 0xbcba8d5  je 0xBCBAA00
    // 0xbcba8db  mov eax,edx
    // 0xbcba8dd  and eax,3
    // 0xbcba8e0  cmp rdx,4
    // 0xbcba8e4  jae 0xBCBAA2D
    // 0xbcba8ea  mov rcx,0xCBF29CE484222325
    // 0xbcba8f4  xor r8d,r8d
    // 0xbcba8f7  jmp 0xBCBAA89
    // 0xbcbaa89  add r14,r8
    // 0xbcbaa8c  xor edx,edx
    // 0xbcbaa8e  mov r8,0x100000001B3
    // 0xbcbaa98  mov r9,rcx
    // 0xbcbaa9b  movzx ecx,byte ptr [r14+rdx]
    // 0xbcbaaa0  xor rcx,r9
    // 0xbcbaaa3  imul rcx,r8
    // 0xbcbaaa7  inc rdx
    // 0xbcbaaaa  mov r9,rcx
    // 0xbcbaaad  cmp rax,rdx
    // 0xbcbaab0  jne short 0xBCBAA9B
    // 0xbcbaa48  movzx r10d,byte ptr [r14+r8]
    // 0xbcbaa4d  xor r10,rcx
    // 0xbcbaa50  imul r10,r9
    // 0xbcbaa54  movzx ecx,byte ptr [r14+r8+1]
    // 0xbcbaa5a  xor rcx,r10
    // 0xbcbaa5d  imul rcx,r9
    // 0xbcbaa61  movzx r10d,byte ptr [r14+r8+2]
    // 0xbcbaa67  xor r10,rcx
    // 0xbcbaa6a  imul r10,r9
    // 0xbcbaa6e  movzx ecx,byte ptr [r14+r8+3]
    // 0xbcbaa74  xor rcx,r10
    // 0xbcbaa77  imul rcx,r9
    // 0xbcbaa7b  add r8,4
    // 0xbcbaa7f  cmp rdx,r8
    // 0xbcbaa82  jne short 0xBCBAA48
    // 0xbcbaa84  test rax,rax
    // 0xbcbaa87  je short 0xBCBAAB2
    // 0xbcbaab2  mov [0x12AE26C8],rcx
    // 0xbcbaab9  lea rcx,[rbp+0x90]
    // 0xbcbaac0  call 0x73150
    // 0xbcbaac5  lea rcx,[0x12AE26D0]
    // 0xbcbaacc  call 0xE938D70
    // 0xbcbaad1  jmp 0xBCBA4E6

loc_bcba8fc:  // 0xbcba8fc..0xbcba96e
    // 0xbcba8fc  lea rcx,[0x12AE26E0]
    // 0xbcba903  call 0xE938CB0
    // 0xbcba908  cmp dword ptr [0x12AE26E0],0xFFFFFFFF
    // 0xbcba90f  jne 0xBCBA5AC
    // 0xbcba915  lea rdx,[0xF557E80]  ; "ClipPlanes"
    // 0xbcba91c  lea r14,[rbp+0x90]
    // 0xbcba923  mov rcx,r14
    // 0xbcba926  call 0x79580
    // 0xbcba92b  nop
    // 0xbcba92c  mov rdx,[rbp+0xA0]
    // 0xbcba933  cmp qword ptr [rbp+0xA8],0x10
    // 0xbcba93b  jb short 0xBCBA944
    // 0xbcba93d  mov r14,[rbp+0x90]
    // 0xbcba944  test rdx,rdx
    // 0xbcba947  je 0xBCBAA0F
    // 0xbcba94d  mov eax,edx
    // 0xbcba94f  and eax,3
    // 0xbcba952  cmp rdx,4
    // 0xbcba956  jae 0xBCBAAD6
    // 0xbcba95c  mov rcx,0xCBF29CE484222325
    // 0xbcba966  xor r8d,r8d
    // 0xbcba969  jmp 0xBCBAB32
    // 0xbcbab32  add r14,r8
    // 0xbcbab35  xor edx,edx
    // 0xbcbab37  mov r8,0x100000001B3
    // 0xbcbab41  mov r9,rcx
    // 0xbcbab44  movzx ecx,byte ptr [r14+rdx]
    // 0xbcbab49  xor rcx,r9
    // 0xbcbab4c  imul rcx,r8
    // 0xbcbab50  inc rdx
    // 0xbcbab53  mov r9,rcx
    // 0xbcbab56  cmp rax,rdx
    // 0xbcbab59  jne short 0xBCBAB44
    // 0xbcbaaf1  movzx r10d,byte ptr [r14+r8]
    // 0xbcbaaf6  xor r10,rcx
    // 0xbcbaaf9  imul r10,r9
    // 0xbcbab03  xor rcx,r10
    // 0xbcbab06  imul rcx,r9
    // 0xbcbab0a  movzx r10d,byte ptr [r14+r8+2]
    // 0xbcbab10  xor r10,rcx
    // 0xbcbab13  imul r10,r9
    // 0xbcbab17  movzx ecx,byte ptr [r14+r8+3]
    // 0xbcbab1d  xor rcx,r10
    // 0xbcbab20  imul rcx,r9
    // 0xbcbab24  add r8,4
    // 0xbcbab28  cmp rdx,r8
    // 0xbcbab2b  jne short 0xBCBAAF1
    // 0xbcbab2d  test rax,rax
    // 0xbcbab30  je short 0xBCBAB5B
    // 0xbcbab5b  mov [0x12AE26D8],rcx
    // 0xbcbab62  lea rcx,[rbp+0x90]
    // 0xbcbab69  call 0x73150
    // 0xbcbab6e  lea rcx,[0x12AE26E0]
    // 0xbcbab75  call 0xE938D70
    // 0xbcbab7a  jmp 0xBCBA5AC

loc_bcba96e:  // 0xbcba96e..0xbcba9e7
    // 0xbcba96e  lea rcx,[0x12AE26F0]
    // 0xbcba975  call 0xE938CB0
    // 0xbcba97a  cmp dword ptr [0x12AE26F0],0xFFFFFFFF
    // 0xbcba981  jne 0xBCBA66C
    // 0xbcba987  lea rdx,[0xF5A3336]  ; "MipLevel"
    // 0xbcba98e  lea r14,[rbp+0x90]
    // 0xbcba995  mov rcx,r14
    // 0xbcba998  call 0x79580
    // 0xbcba99d  nop
    // 0xbcba99e  mov r8,[rbp+0xA0]
    // 0xbcba9a5  cmp qword ptr [rbp+0xA8],0x10
    // 0xbcba9ad  jb short 0xBCBA9B6
    // 0xbcba9af  mov r14,[rbp+0x90]
    // 0xbcba9b6  test r8,r8
    // 0xbcba9b9  je short 0xBCBAA1E
    // 0xbcba9bb  mov eax,r8d
    // 0xbcba9be  and eax,3
    // 0xbcba9c1  mov rcx,0x100000001B3
    // 0xbcba9cb  cmp r8,4
    // 0xbcba9cf  jae 0xBCBAB7F
    // 0xbcba9d5  mov rdx,0xCBF29CE484222325
    // 0xbcba9df  xor r9d,r9d
    // 0xbcba9e2  jmp 0xBCBABD1
    // 0xbcbabd1  add r14,r9
    // 0xbcbabd4  xor r8d,r8d
    // 0xbcbabd7  mov r9,rdx
    // 0xbcbabda  movzx edx,byte ptr [r14+r8]
    // 0xbcbabdf  xor rdx,r9
    // 0xbcbabe2  imul rdx,rcx
    // 0xbcbabe6  inc r8
    // 0xbcbabe9  mov r9,rdx
    // 0xbcbabec  cmp rax,r8
    // 0xbcbabef  jne short 0xBCBABDA
    // 0xbcbabf1  mov [0x12AE26E8],rdx
    // 0xbcbabf8  lea rcx,[rbp+0x90]
    // 0xbcbabff  call 0x73150
    // 0xbcbac04  lea rcx,[0x12AE26F0]
    // 0xbcbac0b  call 0xE938D70
    // 0xbcbac10  jmp 0xBCBA66C

loc_bcba9e7:  // 0xbcba9e7..0xbcba9fa
    // 0xbcba9e7  mov qword ptr [rsp+0x20],0
    // 0xbcba9f0  xor ecx,ecx
    // 0xbcba9f2  xor edx,edx
    // 0xbcba9f4  xor r8d,r8d
    // 0xbcba9f7  xor r9d,r9d
    // 0xbcba9fa  call qword ptr [0xF9A8C78]

## Struct fields touched
- Global data_12ae26c0 (0x12AE26C0): init-once flag for "PostFX.Debug.Texture2D" [R]
- Global data_128767c8 (0x128767C8): TLS index [R]
- Global data_12ae26b0 (0x12AE26B0): ResourceCache? [R]
- Global data_12ae26c8 (0x12AE26C8): hash storage [W]
- Global data_12ae26d0 (0x12AE26D0): init-once flag for "DebugMode" [R]
- Global data_12ae26d8 (0x12AE26D8): hash storage [W]
- Global data_12ae26e0 (0x12AE26E0): init-once flag for "ClipPlanes" [R]
- Global data_12ae26e8 (0x12AE26E8): hash storage [W]
- Global data_12ae26f0 (0x12AE26F0): init-once flag for "MipLevel" [R]
- TLS at gs:[0x58] + index*8: thread-local init-once state [R]

## Callees
- 0x567c8b0 (sub_567c8b0) - LIFTED - ResourceCache::get twin
- 0xe86b370 (sub_e86b370) - LIFTED - UniformBlock::setUniform
- 0x5679db0 (sub_5679db0) - LIFTED - UniformBlock::setUniform (vec4 array)
- 0xbcbade0 (sub_bcbade0) - LIFTED - frame graph builder helper
- 0xe935700 (sub_e935700) - LIFTED - free large block
- 0x5668ac0 (sub_5668ac0) - LIFTED - helper
- 0xe938cb0 (sub_e938cb0) - UNRESOLVED - init-once begin
- 0xe938d70 (sub_e938d70) - UNRESOLVED - init-once end
- 0x79580 (sub_79580) - UNRESOLVED - string hash
- 0x73150 (sub_73150) - UNRESOLVED - string copy?
- 0xF99FFA0 (data slot) - indirect call guard, target in RAX (vtable dtor)
- 0xF9A8C78 (data slot) - unknown function pointer

## OPEN questions
- The hash table lookup loops (0xbcba525-0xbcba553, 0xbcba5e7-0xbcba613, 0xbcba6ae-0xbcba6d3) need proper implementation
- The FNV-1a hash computations for "DebugMode", "ClipPlanes", "MipLevel" need exact implementation
- The string copy logic at 0xbcba8ba-0xbcbaa87, 0xbcba92c-0xbcbab30, 0xbcba99e-0xbcbabf1 needs exact implementation
- UNRESOLVED CALLs: 0x73150, 0x79580, 0xe938cb0, 0xe938d70