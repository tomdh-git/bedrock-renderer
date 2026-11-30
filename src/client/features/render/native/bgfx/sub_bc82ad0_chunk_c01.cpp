// LIFT 0xbc82ad0 size 0x3a0f 1.26.62.01 sub_bc82ad0
// CHUNK 0xbc842c9..0xbc85abd
#include "sub_bc82ad0_chunk_c01.h"

static inline void sub_bc82ad0_chunk_c01(ChunkState_bc82ad0_c01& s) {
    (void)s;
    // 0xbc842c9..0xbc85abd
}

#if 0
0xbc842c9  add rcx,0x10
0xbc842cd  add r9,0xFFFFFFFFFFFFFFF0
0xbc842d1  jne short 0xBC842C0                           ; -> sub_bc842c0
0xbc842d3  jmp short 0xBC84307                           ; -> loc_bc84307
0xbc842d5  add rdx,rax
0xbc842d8  cmp rcx,rdx
0xbc842db  jae short 0xBC84307                           ; -> loc_bc84307
0xbc842dd  sub ecx,eax
0xbc842df  shr ecx,4
0xbc842e2  mov [rbp+0x740],cx
0xbc842e9  mov byte ptr [rbp+0x742],1
0xbc842f0  lea rdx,[rbp+0x740]
0xbc842f7  lea r8,[rbp+0x7E0]
0xbc842fe  mov rcx,rsi
0xbc84301  call 0x5679DB0                                ; -> sub_5679db0
0xbc84306  nop
0xbc84307  mov qword ptr [rbp+0x7B8],0
0xbc84312  mov qword ptr [rbp+0x7C0],0xB
0xbc8431d  mov qword ptr [rbp+0x7C8],0xF
0xbc84328  mov rax,0x467061475F525353
0xbc84332  mov [rbp+0x7B0],rax
0xbc84339  mov dword ptr [rbp+0x7B7],0x6C6C6946
0xbc84343  lea rax,[rbp+0x770]
0xbc8434a  mov [rsp+0x38],rax
0xbc8434f  mov [rsp+0x30],rdi
0xbc84354  lea rax,[rbp+0x6B0]
0xbc8435b  mov [rsp+0x28],rax
0xbc84360  mov [rsp+0x20],r12
0xbc84365  lea r9,[0x12AE1AD0]                           ; [data_12ae1ad0]
0xbc8436c  lea rdx,[rbp+0x4A0]
0xbc84373  mov rcx,[rbp+0x760]
0xbc8437a  mov r8,[rbp+0x940]
0xbc84381  call 0xBC8A240                                ; -> sub_bc8a240
0xbc84386  nop
0xbc84387  mov rax,[rbp+0x7C8]
0xbc8438e  cmp rax,0x10
0xbc84392  jb short 0xBC843CC                            ; -> loc_bc843cc
0xbc84394  mov rcx,[rbp+0x7B0]
0xbc8439b  lea rdx,[rax+1]
0xbc8439f  cmp rdx,0x1000
0xbc843a6  jb short 0xBC843C7                            ; -> loc_bc843c7
0xbc843a8  mov r8,[rcx-8]
0xbc843ac  add rcx,0xFFFFFFFFFFFFFFF8
0xbc843b0  sub rcx,r8
0xbc843b3  cmp rcx,0x20
0xbc843b7  jae 0xBC8558B                                 ; -> loc_bc8558b
0xbc843bd  add rax,0x28
0xbc843c1  mov rdx,rax
0xbc843c4  mov rcx,r8
0xbc843c7  call 0xE935700                                ; -> sub_e935700
0xbc843cc  mov rax,[rbp+0x978]
0xbc843d3  mov rcx,[0x12AE1A20]                          ; [data_12ae1a20]
0xbc843da  mov [rbp+0x770],rcx
0xbc843e1  movzx ecx,word ptr [0x128C1A58]               ; [data_128c1a58]
0xbc843e8  mov [rbp+0x778],cx
0xbc843ef  mov dword ptr [rbp+0x77C],0
0xbc843f9  mov byte ptr [rbp+0x780],0
0xbc84400  mov rdx,[rbp+0x420]
0xbc84407  mov [rbp+0x788],rdx
0xbc8440e  mov byte ptr [rbp+0x792],0
0xbc84415  mov rdx,[0x12AE1A30]                          ; [data_12ae1a30]
0xbc8441c  mov [rbp+0x7B0],rdx
0xbc84423  mov [rbp+0x7B8],cx
0xbc8442a  mov dword ptr [rbp+0x7BC],0
0xbc84434  mov byte ptr [rbp+0x7C0],0
0xbc8443b  mov rax,[rax+8]
0xbc8443f  mov [rbp+0x7C8],rax
0xbc84446  mov byte ptr [rbp+0x7D2],0
0xbc8444d  mov eax,[rbp+0x630]
0xbc84453  mov [rbp+0x640],eax
0xbc84459  mov rax,[rbp+0x628]
0xbc84460  mov [rbp+0x638],rax
0xbc84467  movups xmm0,[rbp+0x67F]
0xbc8446e  movaps [rbp+0x740],xmm0
0xbc84475  movzx eax,byte ptr [rbp+0x68F]
0xbc8447c  mov [rbp+0x750],al
0xbc84482  movups xmm14,[rbx+0x58]
0xbc84487  movups xmm15,[rbx+0x68]
0xbc8448c  movups xmm6,[rbx+0x78]
0xbc84490  movups xmm7,[rbx+0x88]
0xbc84497  movups xmm8,[rbx+0x18]
0xbc8449c  movups xmm9,[rbx+0x28]
0xbc844a1  movups xmm10,[rbx+0x38]
0xbc844a6  movups xmm11,[rbx+0x48]
0xbc844ab  mov rdi,[rbx+8]
0xbc844af  mov rax,[rbp+0x928]
0xbc844b6  movups xmm0,[rax+0x58]
0xbc844ba  movaps [rbp+0x650],xmm0
0xbc844c1  movups xmm0,[rax+0x68]
0xbc844c5  movaps [rbp+0x430],xmm0
0xbc844cc  movups xmm0,[rax+0x78]
0xbc844d0  movaps [rbp+0x440],xmm0
0xbc844d7  movups xmm0,[rax+0x88]
0xbc844de  movaps [rbp+0x450],xmm0
0xbc844e5  movups xmm0,[rax+0x18]
0xbc844e9  movaps [rbp+0x460],xmm0
0xbc844f0  movups xmm0,[rax+0x28]
0xbc844f4  movaps [rbp+0x470],xmm0
0xbc844fb  movups xmm12,[rax+0x38]
0xbc84500  movups xmm13,[rax+0x48]
0xbc84505  xorps xmm0,xmm0
0xbc84508  movaps [rbp+0x2F0],xmm0
0xbc8450f  mov rax,[rbp+0x690]
0xbc84516  mov rax,[rax+0x18]
0xbc8451a  mov rax,[rax]
0xbc8451d  mov [rbp+0x6B0],rax
0xbc84524  lea rsi,[rbp+0x6B8]
0xbc8452b  mov rcx,[rbp+0x768]
0xbc84532  mov r8,[rcx]
0xbc84535  mov rdx,[rax+0x170]
0xbc8453c  mov rcx,rsi
0xbc8453f  call 0xE86B370                                ; -> sub_e86b370
0xbc84544  nop
0xbc84545  mov rax,[rbp+0x768]
0xbc8454c  mov [rbp+0x730],rax
0xbc84553  movaps xmm0,[rbp+0x310]
0xbc8455a  movaps xmm1,[0xEFD3400]                       ; [data_efd3400]
0xbc84561  divps xmm1,xmm0
0xbc84564  movlhps xmm0,xmm1
0xbc84567  movups [rbp+0x7E0],xmm0
0xbc8456e  mov qword ptr [rbp+0x6A0],1
0xbc84579  mov [rbp+0x6A8],r13
0xbc84580  mov rax,[rbp+0x6E8]
0xbc84587  movzx edx,word ptr [rbp+0x6F2]
0xbc8458e  mov ecx,edx
0xbc84590  shl ecx,4
0xbc84593  mov r8,rax
0xbc84596  test edx,edx
0xbc84598  je short 0xBC845C8                            ; -> loc_bc845c8
0xbc8459a  mov r9,[0x12AE19F0]                           ; [data_12ae19f0]
0xbc845a1  xor r8d,r8d
0xbc845a4  nop [rax+rax]
0xbc845b0  mov r10,[rax+r8]
0xbc845b4  cmp [r10+0x28],r9
0xbc845b8  je short 0xBC845C5                            ; -> loc_bc845c5
0xbc845ba  add r8,0x10
0xbc845be  cmp rcx,r8
0xbc845c1  jne short 0xBC845B0                           ; -> loc_bc845b0
0xbc845c3  jmp short 0xBC84611                           ; -> loc_bc84611
0xbc845c5  add r8,rax
0xbc845c8  lea r9,[rax+rcx]
0xbc845cc  cmp r8,r9
0xbc845cf  jae short 0xBC84611                           ; -> loc_bc84611
0xbc845d1  sub r8d,eax
0xbc845d4  shr r8d,4
0xbc845d8  mov [rbp+0x802],r8w
0xbc845e0  mov byte ptr [rbp+0x804],1
0xbc845e7  lea rdx,[rbp+0x802]
0xbc845ee  lea r8,[rbp+0x6A0]
0xbc845f5  mov rcx,rsi
0xbc845f8  call 0x5679DB0                                ; -> sub_5679db0
0xbc845fd  nop
0xbc845fe  mov rax,[rbp+0x6E8]
0xbc84605  movzx edx,word ptr [rbp+0x6F2]
0xbc8460c  mov ecx,edx
0xbc8460e  shl ecx,4
0xbc84611  movd xmm1,[r14+0x30]
0xbc84617  movss xmm0,[r14+0x38]
0xbc8461d  movzx r8d,byte ptr [rbp+0x801]
0xbc84625  test [r14+0x2C],r8b
0xbc84629  jne short 0xBC84637                           ; -> loc_bc84637
0xbc8462b  pxor xmm2,xmm2
0xbc8462f  movd [rbp+0x73C],xmm2
0xbc84637  xorps xmm2,xmm2
0xbc8463a  cvtsi2ss xmm2,dword ptr [r14+0x34]
0xbc84640  movss xmm3,[rbp+0x73C]
0xbc84648  movss [rbp+0x7E0],xmm3
0xbc84650  movd [rbp+0x7E4],xmm1
0xbc84658  movss [rbp+0x7E8],xmm2
0xbc84660  movss [rbp+0x7EC],xmm0
0xbc84668  mov qword ptr [rbp+0x6A0],1
0xbc84673  mov [rbp+0x6A8],r13
0xbc8467a  mov r8,rax
0xbc8467d  test dx,dx
0xbc84680  je short 0xBC846AC                            ; -> loc_bc846ac
0xbc84682  mov r9,[0x12AE19D0]                           ; [data_12ae19d0]
0xbc84689  xor r8d,r8d
0xbc8468c  nop [rax]
0xbc84690  mov r10,[rax+r8]
0xbc84694  cmp [r10+0x28],r9
0xbc84698  je short 0xBC846A9                            ; -> loc_bc846a9
0xbc8469a  add r8,0x10
0xbc8469e  cmp rcx,r8
0xbc846a1  jne short 0xBC84690                           ; -> loc_bc84690
0xbc846a3  mov dx,1
0xbc846a7  jmp short 0xBC846F5                           ; -> loc_bc846f5
0xbc846a9  add r8,rax
0xbc846ac  lea r9,[rax+rcx]
0xbc846b0  cmp r8,r9
0xbc846b3  jae short 0xBC846F5                           ; -> loc_bc846f5
0xbc846b5  sub r8d,eax
0xbc846b8  shr r8d,4
0xbc846bc  mov [rbp+0x802],r8w
0xbc846c4  mov byte ptr [rbp+0x804],1
0xbc846cb  lea rdx,[rbp+0x802]
0xbc846d2  lea r8,[rbp+0x6A0]
0xbc846d9  mov rcx,rsi
0xbc846dc  call 0x5679DB0                                ; -> sub_5679db0
0xbc846e1  nop
0xbc846e2  mov rax,[rbp+0x6E8]
0xbc846e9  movzx edx,word ptr [rbp+0x6F2]
0xbc846f0  mov ecx,edx
0xbc846f2  shl ecx,4
0xbc846f5  mov r8,[rbp+0x938]
0xbc846fc  movsd xmm0,[0xEFD3400]                        ; [data_efd3400]
0xbc84704  movsd [rbp+0x7E0],xmm0
0xbc8470c  movsd xmm0,[r8]
0xbc84711  movsd [rbp+0x7E8],xmm0
0xbc84719  mov qword ptr [rbp+0x6A0],1
0xbc84724  mov [rbp+0x6A8],r13
0xbc8472b  mov r8,rax
0xbc8472e  test dx,dx
0xbc84731  je short 0xBC84755                            ; -> loc_bc84755
0xbc84733  mov rdx,[0x12AE1A10]                          ; [data_12ae1a10]
0xbc8473a  mov r9,rcx
0xbc8473d  mov r8,rax
0xbc84740  mov r10,[r8]
0xbc84743  cmp [r10+0x28],rdx
0xbc84747  je short 0xBC84755                            ; -> loc_bc84755
0xbc84749  add r8,0x10
0xbc8474d  add r9,0xFFFFFFFFFFFFFFF0
0xbc84751  jne short 0xBC84740                           ; -> loc_bc84740
0xbc84753  jmp short 0xBC8478A                           ; -> loc_bc8478a
0xbc84755  add rcx,rax
0xbc84758  cmp r8,rcx
0xbc8475b  jae short 0xBC8478A                           ; -> loc_bc8478a
0xbc8475d  sub r8d,eax
0xbc84760  shr r8d,4
0xbc84764  mov [rbp+0x802],r8w
0xbc8476c  mov byte ptr [rbp+0x804],1
0xbc84773  lea rdx,[rbp+0x802]
0xbc8477a  lea r8,[rbp+0x6A0]
0xbc84781  mov rcx,rsi
0xbc84784  call 0x5679DB0                                ; -> sub_5679db0
0xbc84789  nop
0xbc8478a  xorps xmm0,xmm0
0xbc8478d  movaps [rbp+0x7F0],xmm0
0xbc84794  movaps [rbp+0x7E0],xmm0
0xbc8479b  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
0xbc847a2  mov rax,[rcx]
0xbc847a5  mov rax,[rax+8]
0xbc847a9  mov edx,0x20
0xbc847ae  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc847b4  nop
0xbc847b5  mov rsi,rax
0xbc847b8  test rax,rax
0xbc847bb  je 0xBC84B35                                  ; -> loc_bc84b35
0xbc847c1  mov [rbp+0x7E0],rsi
0xbc847c8  mov qword ptr [rbp+0x7F0],0x14
0xbc847d3  mov qword ptr [rbp+0x7F8],0x1F
0xbc847de  movups xmm0,[0xF563D37]                       ; [data_f563d37] "SSRGetReflectedColor"
0xbc847e5  movups [rsi],xmm0
0xbc847e8  mov dword ptr [rsi+0x10],0x726F6C6F
0xbc847ef  mov byte ptr [rsi+0x14],0
0xbc847f3  mov rax,[rbx+8]
0xbc847f7  movaps [rbp+0x160],xmm14
0xbc847ff  movaps [rbp+0x170],xmm15
0xbc84807  movaps [rbp+0x180],xmm6
0xbc8480e  movaps [rbp+0x190],xmm7
0xbc84815  movaps [rbp+0x1A0],xmm8
0xbc8481d  movaps [rbp+0x1B0],xmm9
0xbc84825  movaps [rbp+0x1C0],xmm10
0xbc8482d  movaps [rbp+0x1D0],xmm11
0xbc84835  mov ecx,edi
0xbc84837  shr ecx,0x10
0xbc8483a  mov rdx,rdi
0xbc8483d  shr rdx,0x20
0xbc84841  mov r8,rdi
0xbc84844  shr r8,0x30
0xbc84848  mov [rbp+0x1E0],rdi
0xbc8484f  mov [rbp+0x1E8],di
0xbc84856  mov [rbp+0x1EA],cx
0xbc8485d  mov [rbp+0x1EC],dx
0xbc84864  mov [rbp+0x1EE],r8w
0xbc8486c  mov dword ptr [rbp+0x1F0],1
0xbc84876  movaps xmm0,[rbp+0x650]
0xbc8487d  movups [rbp+0x1F4],xmm0
0xbc84884  movaps xmm0,[rbp+0x430]
0xbc8488b  movups [rbp+0x204],xmm0
0xbc84892  movaps xmm0,[rbp+0x440]
0xbc84899  movups [rbp+0x214],xmm0
0xbc848a0  movaps xmm0,[rbp+0x450]
0xbc848a7  movups [rbp+0x224],xmm0
0xbc848ae  movaps xmm0,[rbp+0x460]
0xbc848b5  movups [rbp+0x234],xmm0
0xbc848bc  movaps xmm0,[rbp+0x470]
0xbc848c3  movups [rbp+0x244],xmm0
0xbc848ca  movups [rbp+0x254],xmm12
0xbc848d2  movups [rbp+0x264],xmm13
0xbc848da  movaps xmm0,[rbp+0x2F0]
0xbc848e1  movups [rbp+0x274],xmm0
0xbc848e8  mov dword ptr [rbp+0x284],0
0xbc848f2  mov byte ptr [rbp+0x288],0xF
0xbc848f9  mov dword ptr [rbp+0x28C],1
0xbc84903  mov word ptr [rbp+0x290],0x100
0xbc8490c  mov byte ptr [rbp+0x292],8
0xbc84913  mov dword ptr [rbp+0x294],0
0xbc8491d  mov byte ptr [rbp+0x298],0
0xbc84924  xorps xmm0,xmm0
0xbc84927  movups [rbp+0x29C],xmm0
0xbc8492e  mov rcx,[rbp+0x638]
0xbc84935  mov [rbp+0x2AC],rcx
0xbc8493c  mov ecx,[rbp+0x640]
0xbc84942  mov [rbp+0x2B4],ecx
0xbc84948  mov byte ptr [rbp+0x2B8],8
0xbc8494f  mov qword ptr [rbp+0x2BC],0
0xbc8495a  mov dword ptr [rbp+0x2C4],0
0xbc84964  mov byte ptr [rbp+0x2C8],8
0xbc8496b  movaps xmm0,[rbp+0x740]
0xbc84972  movups [rbp+0x2C9],xmm0
0xbc84979  mov [rbp+0x6A0],rax
0xbc84980  movzx eax,byte ptr [rbp+0x750]
0xbc84987  mov [rbp+0x2D9],al
0xbc8498d  mov byte ptr [rbp+0x2DA],0xFF
0xbc84994  mov byte ptr [rbp+0x2DC],1
0xbc8499b  lea rax,[rbp+0x388]
0xbc849a2  mov [rsp+0x58],rax
0xbc849a7  mov [rsp+0x50],r12
0xbc849ac  lea rax,[rbp+0x3D8]
0xbc849b3  mov [rsp+0x48],rax
0xbc849b8  lea rax,[rbp+0x770]
0xbc849bf  mov [rsp+0x40],rax
0xbc849c4  mov rax,[rbp+0x670]
0xbc849cb  mov [rsp+0x38],rax
0xbc849d0  lea rax,[rbp+0x6B0]
0xbc849d7  mov [rsp+0x30],rax
0xbc849dc  mov [rsp+0x28],r13
0xbc849e1  lea rax,[0x12AE1950]                          ; [data_12ae1950]
0xbc849e8  mov [rsp+0x20],rax
0xbc849ed  lea rdx,[rbp+0x160]
0xbc849f4  lea r9,[rbp+0x6A0]
0xbc849fb  mov rcx,[rbp+0x760]
0xbc84a02  mov r8,[rbp+0x940]
0xbc84a09  call 0xBC88560                                ; -> sub_bc88560
0xbc84a0e  nop
0xbc84a0f  mov rax,[rbp+0x7F8]
0xbc84a16  cmp rax,0x10
0xbc84a1a  jb short 0xBC84A54                            ; -> loc_bc84a54
0xbc84a1c  mov rcx,[rbp+0x7E0]
0xbc84a23  lea rdx,[rax+1]
0xbc84a27  cmp rdx,0x1000
0xbc84a2e  jb short 0xBC84A4F                            ; -> loc_bc84a4f
0xbc84a30  mov r8,[rcx-8]
0xbc84a34  add rcx,0xFFFFFFFFFFFFFFF8
0xbc84a38  sub rcx,r8
0xbc84a3b  cmp rcx,0x20
0xbc84a3f  jae 0xBC8558B                                 ; -> loc_bc8558b
0xbc84a45  add rax,0x28
0xbc84a49  mov rdx,rax
0xbc84a4c  mov rcx,r8
0xbc84a4f  call 0xE935700                                ; -> sub_e935700
0xbc84a54  mov rsi,[rbp+0x698]
0xbc84a5b  test rsi,rsi
0xbc84a5e  je short 0xBC84A8B                            ; -> loc_bc84a8b
0xbc84a60  lock dec dword ptr [rsi+8]
0xbc84a64  jne short 0xBC84A8B                           ; -> loc_bc84a8b
0xbc84a66  mov rax,[rsi]
0xbc84a69  mov rax,[rax]
0xbc84a6c  mov rcx,rsi
0xbc84a6f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc84a75  lock dec dword ptr [rsi+0xC]
0xbc84a79  jne short 0xBC84A8B                           ; -> loc_bc84a8b
0xbc84a7b  mov rax,[rsi]
0xbc84a7e  mov rax,[rax+8]
0xbc84a82  mov rcx,rsi
0xbc84a85  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc84a8b  mov rax,[rbp+0x980]
0xbc84a92  cmp byte ptr [rax+0x10],1
0xbc84a96  jne short 0xBC84ACC                           ; -> loc_bc84acc
0xbc84a98  mov rsi,[rax+8]
0xbc84a9c  test rsi,rsi
0xbc84a9f  je short 0xBC84ACC                            ; -> loc_bc84acc
0xbc84aa1  lock dec dword ptr [rsi+8]
0xbc84aa5  jne short 0xBC84ACC                           ; -> loc_bc84acc
0xbc84aa7  mov rax,[rsi]
0xbc84aaa  mov rax,[rax]
0xbc84aad  mov rcx,rsi
0xbc84ab0  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc84ab6  lock dec dword ptr [rsi+0xC]
0xbc84aba  jne short 0xBC84ACC                           ; -> loc_bc84acc
0xbc84abc  mov rax,[rsi]
0xbc84abf  mov rax,[rax+8]
0xbc84ac3  mov rcx,rsi
0xbc84ac6  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc84acc  mov rax,[rbp+0x670]
0xbc84ad3  movaps xmm6,[rbp+0x810]
0xbc84ada  movaps xmm7,[rbp+0x820]
0xbc84ae1  movaps xmm8,[rbp+0x830]
0xbc84ae9  movaps xmm9,[rbp+0x840]
0xbc84af1  movaps xmm10,[rbp+0x850]
0xbc84af9  movaps xmm11,[rbp+0x860]
0xbc84b01  movaps xmm12,[rbp+0x870]
0xbc84b09  movaps xmm13,[rbp+0x880]
0xbc84b11  movaps xmm14,[rbp+0x890]
0xbc84b19  movaps xmm15,[rbp+0x8A0]
0xbc84b21  add rsp,0x938
0xbc84b28  pop rbx
0xbc84b29  pop rdi
0xbc84b2a  pop rsi
0xbc84b2b  pop r12
0xbc84b2d  pop r13
0xbc84b2f  pop r14
0xbc84b31  pop r15
0xbc84b33  pop rbp
0xbc84b34  ret
0xbc84b35  mov ecx,0x20
0xbc84b3a  call 0x9BC830                                 ; -> sub_9bc830
0xbc84b3f  nop
0xbc84b40  jmp 0xBC847C1                                 ; -> loc_bc847c1
0xbc84b45  mov ecx,0x20
0xbc84b4a  call 0x9BC830                                 ; -> sub_9bc830
0xbc84b4f  nop
0xbc84b50  jmp 0xBC8412E                                 ; -> sub_bc8412e
0xbc84b55  lea rcx,[0x12AE18D8]                          ; [data_12ae18d8]
0xbc84b5c  call 0xE938CB0                                ; -> sub_e938cb0
0xbc84b61  cmp dword ptr [0x12AE18D8],0xFFFFFFFF         ; [data_12ae18d8]
0xbc84b68  jne 0xBC82B81                                 ; -> sub_bc82b81
0xbc84b6e  lea rcx,[0x12AE18A8]                          ; [data_12ae18a8]
0xbc84b75  lea r8,[0xF5B111F]                            ; [data_f5b111f] "SSRRayMarch"
0xbc84b7c  mov rdx,0x46B26355E42496DA
0xbc84b86  call 0x76AD00                                 ; -> sub_76ad00
0xbc84b8b  nop
0xbc84b8c  lea rcx,[0xBC88320]                           ; [sub_bc88320]
0xbc84b93  call 0xE935740                                ; -> sub_e935740
0xbc84b98  lea rcx,[0x12AE18D8]                          ; [data_12ae18d8]
0xbc84b9f  call 0xE938D70                                ; -> sub_e938d70
0xbc84ba4  jmp 0xBC82B81                                 ; -> sub_bc82b81
0xbc84ba9  lea rcx,[0x12AE1910]                          ; [data_12ae1910]
0xbc84bb0  call 0xE938CB0                                ; -> sub_e938cb0
0xbc84bb5  cmp dword ptr [0x12AE1910],0xFFFFFFFF         ; [data_12ae1910]
0xbc84bbc  jne 0xBC82BA6                                 ; -> sub_bc82ba6
0xbc84bc2  lea rcx,[0x12AE18E0]                          ; [data_12ae18e0]
0xbc84bc9  lea r8,[0xF7CE38A]                            ; [data_f7ce38a] "SSRRayMarchHZB"
0xbc84bd0  mov rdx,0x2B39461B3803879A
0xbc84bda  call 0x76AD00                                 ; -> sub_76ad00
0xbc84bdf  nop
0xbc84be0  lea rcx,[0xBC883B0]                           ; [sub_bc883b0]
0xbc84be7  call 0xE935740                                ; -> sub_e935740
0xbc84bec  lea rcx,[0x12AE1910]                          ; [data_12ae1910]
0xbc84bf3  call 0xE938D70                                ; -> sub_e938d70
0xbc84bf8  jmp 0xBC82BA6                                 ; -> sub_bc82ba6
0xbc84bfd  lea rcx,[0x12AE1948]                          ; [data_12ae1948]
0xbc84c04  call 0xE938CB0                                ; -> sub_e938cb0
0xbc84c09  cmp dword ptr [0x12AE1948],0xFFFFFFFF         ; [data_12ae1948]
0xbc84c10  jne 0xBC82BCB                                 ; -> sub_bc82bcb
0xbc84c16  lea rcx,[0x12AE1918]                          ; [data_12ae1918]
0xbc84c1d  lea r8,[0xF54C98F]                            ; [data_f54c98f] "SSRFillGaps"
0xbc84c24  mov rdx,0x1DF55AD7E2C2C59F
0xbc84c2e  call 0x76AD00                                 ; -> sub_76ad00
0xbc84c33  nop
0xbc84c34  lea rcx,[0xBC88440]                           ; [sub_bc88440]
0xbc84c3b  call 0xE935740                                ; -> sub_e935740
0xbc84c40  lea rcx,[0x12AE1948]                          ; [data_12ae1948]
0xbc84c47  call 0xE938D70                                ; -> sub_e938d70
0xbc84c4c  jmp 0xBC82BCB                                 ; -> sub_bc82bcb
0xbc84c51  lea rcx,[0x12AE1980]                          ; [data_12ae1980]
0xbc84c58  call 0xE938CB0                                ; -> sub_e938cb0
0xbc84c5d  cmp dword ptr [0x12AE1980],0xFFFFFFFF         ; [data_12ae1980]
0xbc84c64  jne 0xBC82BF0                                 ; -> sub_bc82bf0
0xbc84c6a  lea rcx,[0x12AE1950]                          ; [data_12ae1950]
0xbc84c71  lea r8,[0xF563D37]                            ; [data_f563d37] "SSRGetReflectedColor"
0xbc84c78  mov rdx,0xCF01D3F07DAC7C8
0xbc84c82  call 0x76AD00                                 ; -> sub_76ad00
0xbc84c87  nop
0xbc84c88  lea rcx,[0xBC884D0]                           ; [sub_bc884d0]
0xbc84c8f  call 0xE935740                                ; -> sub_e935740
0xbc84c94  lea rcx,[0x12AE1980]                          ; [data_12ae1980]
0xbc84c9b  call 0xE938D70                                ; -> sub_e938d70
0xbc84ca0  jmp 0xBC82BF0                                 ; -> sub_bc82bf0
0xbc84ca5  lea rcx,[0x12AE1998]                          ; [data_12ae1998]
0xbc84cac  call 0xE938CB0                                ; -> sub_e938cb0
0xbc84cb1  cmp dword ptr [0x12AE1998],0xFFFFFFFF         ; [data_12ae1998]
0xbc84cb8  jne 0xBC82C15                                 ; -> sub_bc82c15
0xbc84cbe  xorps xmm0,xmm0
0xbc84cc1  movaps [rbp+0x2E0],xmm0
0xbc84cc8  lea rax,[0xF54E7B3]                           ; [data_f54e7b3] "ScreenSpaceReflections"
0xbc84ccf  mov [rbp+0x378],rax
0xbc84cd6  mov qword ptr [rbp+0x380],0x16
0xbc84ce1  lea rcx,[0x12AE1988]                          ; [data_12ae1988]
0xbc84ce8  lea rdx,[rbp+0x378]
0xbc84cef  lea r8,[rbp+0x2E0]
0xbc84cf6  call 0x5668AC0                                ; -> sub_5668ac0
0xbc84cfb  nop
0xbc84cfc  lea rcx,[0x12AE1998]                          ; [data_12ae1998]
0xbc84d03  call 0xE938D70                                ; -> sub_e938d70
0xbc84d08  jmp 0xBC82C15                                 ; -> sub_bc82c15
0xbc84d0d  lea rcx,[0x12AE19A8]                          ; [data_12ae19a8]
0xbc84d14  call 0xE938CB0                                ; -> sub_e938cb0
0xbc84d19  cmp dword ptr [0x12AE19A8],0xFFFFFFFF         ; [data_12ae19a8]
0xbc84d20  jne 0xBC82D41                                 ; -> sub_bc82d41
0xbc84d26  lea rdx,[0xF550D9E]                           ; [data_f550d9e] "SSRRayMarchingParams"
0xbc84d2d  lea rsi,[rbp+0x4A0]
0xbc84d34  mov rcx,rsi
0xbc84d37  call 0x79580                                  ; -> sub_79580
0xbc84d3c  nop
0xbc84d3d  mov rdx,[rbp+0x4B0]
0xbc84d44  cmp qword ptr [rbp+0x4B8],0x10
0xbc84d4c  jb short 0xBC84D55                            ; -> loc_bc84d55
0xbc84d4e  mov rsi,[rbp+0x4A0]
0xbc84d55  test rdx,rdx
0xbc84d58  je 0xBC8573A                                  ; -> loc_bc8573a
0xbc84d5e  mov eax,edx
0xbc84d60  and eax,3
0xbc84d63  cmp rdx,4
0xbc84d67  jae 0xBC85857                                 ; -> loc_bc85857
0xbc84d6d  mov rcx,0xCBF29CE484222325
0xbc84d77  xor r8d,r8d
0xbc84d7a  jmp 0xBC858B3                                 ; -> loc_bc858b3
0xbc84d7f  lea rcx,[0x12AE19B8]                          ; [data_12ae19b8]
0xbc84d86  call 0xE938CB0                                ; -> sub_e938cb0
0xbc84d8b  cmp dword ptr [0x12AE19B8],0xFFFFFFFF         ; [data_12ae19b8]
0xbc84d92  jne 0xBC82D66                                 ; -> sub_bc82d66
0xbc84d98  lea rdx,[0xF547C22]                           ; [data_f547c22] "SSRFadingParamsAndThickness"
0xbc84d9f  lea rsi,[rbp+0x4A0]
0xbc84da6  mov rcx,rsi
0xbc84da9  call 0x79580                                  ; -> sub_79580
0xbc84dae  nop
0xbc84daf  mov rdx,[rbp+0x4B0]
0xbc84db6  cmp qword ptr [rbp+0x4B8],0x10
0xbc84dbe  jb short 0xBC84DC7                            ; -> loc_bc84dc7
0xbc84dc0  mov rsi,[rbp+0x4A0]
0xbc84dc7  test rdx,rdx
0xbc84dca  je 0xBC85749                                  ; -> loc_bc85749
0xbc84dd0  mov eax,edx
0xbc84dd2  and eax,3
0xbc84dd5  cmp rdx,4
0xbc84dd9  jae 0xBC858FF                                 ; -> loc_bc858ff
0xbc84ddf  mov rcx,0xCBF29CE484222325
0xbc84de9  xor r8d,r8d
0xbc84dec  jmp 0xBC8595B                                 ; -> loc_bc8595b
0xbc84df1  lea rcx,[0x12AE19C8]                          ; [data_12ae19c8]
0xbc84df8  call 0xE938CB0                                ; -> sub_e938cb0
0xbc84dfd  cmp dword ptr [0x12AE19C8],0xFFFFFFFF         ; [data_12ae19c8]
0xbc84e04  jne 0xBC82D8B                                 ; -> sub_bc82d8b
0xbc84e0a  lea rdx,[0xF550DB3]                           ; [data_f550db3] "SSRRoughnessCutoffParams"
0xbc84e11  lea rsi,[rbp+0x4A0]
0xbc84e18  mov rcx,rsi
0xbc84e1b  call 0x79580                                  ; -> sub_79580
0xbc84e20  nop
0xbc84e21  mov rdx,[rbp+0x4B0]
0xbc84e28  cmp qword ptr [rbp+0x4B8],0x10
0xbc84e30  jb short 0xBC84E39                            ; -> loc_bc84e39
0xbc84e32  mov rsi,[rbp+0x4A0]
0xbc84e39  test rdx,rdx
0xbc84e3c  je 0xBC85758                                  ; -> loc_bc85758
0xbc84e42  mov eax,edx
0xbc84e44  and eax,3
0xbc84e47  cmp rdx,4
0xbc84e4b  jae 0xBC859A7                                 ; -> loc_bc859a7
0xbc84e51  mov rcx,0xCBF29CE484222325
0xbc84e5b  xor r8d,r8d
0xbc84e5e  jmp 0xBC85A03                                 ; -> loc_bc85a03
0xbc84e63  lea rcx,[0x12AE19D8]                          ; [data_12ae19d8]
0xbc84e6a  call 0xE938CB0                                ; -> sub_e938cb0
0xbc84e6f  cmp dword ptr [0x12AE19D8],0xFFFFFFFF         ; [data_12ae19d8]
0xbc84e76  jne 0xBC82DB0                                 ; -> sub_bc82db0
0xbc84e7c  lea rdx,[0xF550D40]                           ; [data_f550d40] "SSRTemporalAccumulationParams"
0xbc84e83  lea rsi,[rbp+0x4A0]
0xbc84e8a  mov rcx,rsi
0xbc84e8d  call 0x79580                                  ; -> sub_79580
0xbc84e92  nop
0xbc84e93  mov rdx,[rbp+0x4B0]
0xbc84e9a  cmp qword ptr [rbp+0x4B8],0x10
0xbc84ea2  jb short 0xBC84EAB                            ; -> loc_bc84eab
0xbc84ea4  mov rsi,[rbp+0x4A0]
0xbc84eab  test rdx,rdx
0xbc84eae  je 0xBC85767                                  ; -> loc_bc85767
0xbc84eb4  mov eax,edx
0xbc84eb6  and eax,3
0xbc84eb9  cmp rdx,4
0xbc84ebd  jae 0xBC85A4F                                 ; -> loc_bc85a4f
0xbc84ec3  mov rcx,0xCBF29CE484222325
0xbc84ecd  xor r8d,r8d
0xbc84ed0  jmp 0xBC85AAB                                 ; -> loc_bc85aab
0xbc84ed5  lea rcx,[0x12AE19E8]                          ; [data_12ae19e8]
0xbc84edc  call 0xE938CB0                                ; -> sub_e938cb0
0xbc84ee1  cmp dword ptr [0x12AE19E8],0xFFFFFFFF         ; [data_12ae19e8]
0xbc84ee8  jne 0xBC82DD5                                 ; -> sub_bc82dd5
0xbc84eee  lea rdx,[0xF544CBC]                           ; [data_f544cbc] "UnitPlaneExtents"
0xbc84ef5  lea rsi,[rbp+0x4A0]
0xbc84efc  mov rcx,rsi
0xbc84eff  call 0x79580                                  ; -> sub_79580
0xbc84f04  nop
0xbc84f05  mov rdx,[rbp+0x4B0]
0xbc84f0c  cmp qword ptr [rbp+0x4B8],0x10
0xbc84f14  jb short 0xBC84F1D                            ; -> loc_bc84f1d
0xbc84f16  mov rsi,[rbp+0x4A0]
0xbc84f1d  test rdx,rdx
0xbc84f20  je 0xBC85776                                  ; -> loc_bc85776
0xbc84f26  mov eax,edx
0xbc84f28  and eax,3
0xbc84f2b  cmp rdx,4
0xbc84f2f  jae 0xBC85AF7                                 ; -> loc_bc85af7
0xbc84f35  mov rcx,0xCBF29CE484222325
0xbc84f3f  xor r8d,r8d
0xbc84f42  jmp 0xBC85B53                                 ; -> loc_bc85b53
0xbc84f47  lea rcx,[0x12AE19F8]                          ; [data_12ae19f8]
0xbc84f4e  call 0xE938CB0                                ; -> sub_e938cb0
0xbc84f53  cmp dword ptr [0x12AE19F8],0xFFFFFFFF         ; [data_12ae19f8]
0xbc84f5a  jne 0xBC82DFA                                 ; -> sub_bc82dfa
0xbc84f60  lea rdx,[0xF5BBFAF]                           ; [data_f5bbfaf] "ScreenSize"
0xbc84f67  lea rsi,[rbp+0x4A0]
0xbc84f6e  mov rcx,rsi
0xbc84f71  call 0x79580                                  ; -> sub_79580
0xbc84f76  nop
0xbc84f77  mov rdx,[rbp+0x4B0]
0xbc84f7e  cmp qword ptr [rbp+0x4B8],0x10
0xbc84f86  jb short 0xBC84F8F                            ; -> loc_bc84f8f
0xbc84f88  mov rsi,[rbp+0x4A0]
0xbc84f8f  test rdx,rdx
0xbc84f92  je 0xBC85785                                  ; -> loc_bc85785
0xbc84f98  mov eax,edx
0xbc84f9a  and eax,3
0xbc84f9d  cmp rdx,4
0xbc84fa1  jae 0xBC85B9F                                 ; -> loc_bc85b9f
0xbc84fa7  mov rcx,0xCBF29CE484222325
0xbc84fb1  xor r8d,r8d
0xbc84fb4  jmp 0xBC85BFB                                 ; -> loc_bc85bfb
0xbc84fb9  lea rcx,[0x12AE1A08]                          ; [data_12ae1a08]
0xbc84fc0  call 0xE938CB0                                ; -> sub_e938cb0
0xbc84fc5  cmp dword ptr [0x12AE1A08],0xFFFFFFFF         ; [data_12ae1a08]
0xbc84fcc  jne 0xBC82E1F                                 ; -> sub_bc82e1f
0xbc84fd2  lea rdx,[0xF60CFD8]                           ; [data_f60cfd8] "CameraData"
0xbc84fd9  lea rsi,[rbp+0x4A0]
0xbc84fe0  mov rcx,rsi
0xbc84fe3  call 0x79580                                  ; -> sub_79580
0xbc84fe8  nop
0xbc84fe9  mov rdx,[rbp+0x4B0]
0xbc84ff0  cmp qword ptr [rbp+0x4B8],0x10
0xbc84ff8  jb short 0xBC85001                            ; -> loc_bc85001
0xbc84ffa  mov rsi,[rbp+0x4A0]
0xbc85001  test rdx,rdx
0xbc85004  je 0xBC85794                                  ; -> loc_bc85794
0xbc8500a  mov eax,edx
0xbc8500c  and eax,3
0xbc8500f  cmp rdx,4
0xbc85013  jae 0xBC85C47                                 ; -> loc_bc85c47
0xbc85019  mov rcx,0xCBF29CE484222325
0xbc85023  xor r8d,r8d
0xbc85026  jmp 0xBC85CA3                                 ; -> loc_bc85ca3
0xbc8502b  lea rcx,[0x12AE1A18]                          ; [data_12ae1a18]
0xbc85032  call 0xE938CB0                                ; -> sub_e938cb0
0xbc85037  cmp dword ptr [0x12AE1A18],0xFFFFFFFF         ; [data_12ae1a18]
0xbc8503e  jne 0xBC82E44                                 ; -> sub_bc82e44
0xbc85044  lea rdx,[0xF5DE7ED]                           ; [data_f5de7ed] "ViewportScale"
0xbc8504b  lea rsi,[rbp+0x4A0]
0xbc85052  mov rcx,rsi
0xbc85055  call 0x79580                                  ; -> sub_79580
0xbc8505a  nop
0xbc8505b  mov rdx,[rbp+0x4B0]
0xbc85062  cmp qword ptr [rbp+0x4B8],0x10
0xbc8506a  jb short 0xBC85073                            ; -> loc_bc85073
0xbc8506c  mov rsi,[rbp+0x4A0]
0xbc85073  test rdx,rdx
0xbc85076  je 0xBC857A3                                  ; -> loc_bc857a3
0xbc8507c  mov eax,edx
0xbc8507e  and eax,3
0xbc85081  cmp rdx,4
0xbc85085  jae 0xBC85CEF                                 ; -> loc_bc85cef
0xbc8508b  mov rcx,0xCBF29CE484222325
0xbc85095  xor r8d,r8d
0xbc85098  jmp 0xBC85D4B                                 ; -> loc_bc85d4b
0xbc8509d  lea rcx,[0x12AE1A28]                          ; [data_12ae1a28]
0xbc850a4  call 0xE938CB0                                ; -> sub_e938cb0
0xbc850a9  cmp dword ptr [0x12AE1A28],0xFFFFFFFF         ; [data_12ae1a28]
0xbc850b0  jne 0xBC831C4                                 ; -> sub_bc831c4
0xbc850b6  lea rdx,[0xF5C6B69]                           ; [data_f5c6b69] "InputTexture"
0xbc850bd  lea rsi,[rbp+0x6B0]
0xbc850c4  mov rcx,rsi
0xbc850c7  call 0x79580                                  ; -> sub_79580
0xbc850cc  nop
0xbc850cd  mov rdx,[rbp+0x6C0]
0xbc850d4  cmp qword ptr [rbp+0x6C8],0x10
0xbc850dc  jb short 0xBC850E5                            ; -> loc_bc850e5
0xbc850de  mov rsi,[rbp+0x6B0]
0xbc850e5  test rdx,rdx
0xbc850e8  je 0xBC857B2                                  ; -> loc_bc857b2
0xbc850ee  mov eax,edx
0xbc850f0  and eax,3
0xbc850f3  cmp rdx,4
0xbc850f7  jae 0xBC85D97                                 ; -> loc_bc85d97
0xbc850fd  mov rcx,0xCBF29CE484222325
0xbc85107  xor r8d,r8d
0xbc8510a  jmp 0xBC85DF3                                 ; -> loc_bc85df3
0xbc8510f  lea rcx,[0x12AE1A38]                          ; [data_12ae1a38]
0xbc85116  call 0xE938CB0                                ; -> sub_e938cb0
0xbc8511b  cmp dword ptr [0x12AE1A38],0xFFFFFFFF         ; [data_12ae1a38]
0xbc85122  jne 0xBC831E9                                 ; -> sub_bc831e9
0xbc85128  lea rdx,[0xF5639F3]                           ; [data_f5639f3] "RasterColor"
0xbc8512f  lea rsi,[rbp+0x6B0]
0xbc85136  mov rcx,rsi
0xbc85139  call 0x79580                                  ; -> sub_79580
0xbc8513e  nop
0xbc8513f  mov rdx,[rbp+0x6C0]
0xbc85146  cmp qword ptr [rbp+0x6C8],0x10
0xbc8514e  jb short 0xBC85157                            ; -> loc_bc85157
0xbc85150  mov rsi,[rbp+0x6B0]
0xbc85157  test rdx,rdx
0xbc8515a  je 0xBC857C1                                  ; -> loc_bc857c1
0xbc85160  mov eax,edx
0xbc85162  and eax,3
0xbc85165  cmp rdx,4
0xbc85169  jae 0xBC85E3F                                 ; -> loc_bc85e3f
0xbc8516f  mov rcx,0xCBF29CE484222325
0xbc85179  xor r8d,r8d
0xbc8517c  jmp 0xBC85E9B                                 ; -> loc_bc85e9b
0xbc85181  lea rcx,[0x12AE1A48]                          ; [data_12ae1a48]
0xbc85188  call 0xE938CB0                                ; -> sub_e938cb0
0xbc8518d  cmp dword ptr [0x12AE1A48],0xFFFFFFFF         ; [data_12ae1a48]
0xbc85194  jne 0xBC8320E                                 ; -> sub_bc8320e
0xbc8519a  lea rdx,[0xF5ADE08]                           ; [data_f5ade08] "GbufferDepth"
0xbc851a1  lea rsi,[rbp+0x6B0]
0xbc851a8  mov rcx,rsi
0xbc851ab  call 0x79580                                  ; -> sub_79580
0xbc851b0  nop
0xbc851b1  mov rdx,[rbp+0x6C0]
0xbc851b8  cmp qword ptr [rbp+0x6C8],0x10
0xbc851c0  jb short 0xBC851C9                            ; -> loc_bc851c9
0xbc851c2  mov rsi,[rbp+0x6B0]
0xbc851c9  test rdx,rdx
0xbc851cc  je 0xBC857D0                                  ; -> loc_bc857d0
0xbc851d2  mov eax,edx
0xbc851d4  and eax,3
0xbc851d7  cmp rdx,4
0xbc851db  jae 0xBC85EE7                                 ; -> loc_bc85ee7
0xbc851e1  mov rcx,0xCBF29CE484222325
0xbc851eb  xor r8d,r8d
0xbc851ee  jmp 0xBC85F43                                 ; -> loc_bc85f43
0xbc851f3  lea rcx,[0x12AE1A58]                          ; [data_12ae1a58]
0xbc851fa  call 0xE938CB0                                ; -> sub_e938cb0
0xbc851ff  cmp dword ptr [0x12AE1A58],0xFFFFFFFF         ; [data_12ae1a58]
0xbc85206  jne 0xBC83233                                 ; -> sub_bc83233
0xbc8520c  lea rdx,[0xF5A62A0]                           ; [data_f5a62a0] "GbufferNormal"
0xbc85213  lea rsi,[rbp+0x6B0]
0xbc8521a  mov rcx,rsi
0xbc8521d  call 0x79580                                  ; -> sub_79580
0xbc85222  nop
0xbc85223  mov rdx,[rbp+0x6C0]
0xbc8522a  cmp qword ptr [rbp+0x6C8],0x10
0xbc85232  jb short 0xBC8523B                            ; -> loc_bc8523b
0xbc85234  mov rsi,[rbp+0x6B0]
0xbc8523b  test rdx,rdx
0xbc8523e  je 0xBC857DF                                  ; -> loc_bc857df
0xbc85244  mov eax,edx
0xbc85246  and eax,3
0xbc85249  cmp rdx,4
0xbc8524d  jae 0xBC85F8F                                 ; -> loc_bc85f8f
0xbc85253  mov rcx,0xCBF29CE484222325
0xbc8525d  xor r8d,r8d
0xbc85260  jmp 0xBC85FEB                                 ; -> loc_bc85feb
0xbc85265  lea rcx,[0x12AE1A68]                          ; [data_12ae1a68]
0xbc8526c  call 0xE938CB0                                ; -> sub_e938cb0
0xbc85271  cmp dword ptr [0x12AE1A68],0xFFFFFFFF         ; [data_12ae1a68]
0xbc85278  jne 0xBC83258                                 ; -> sub_bc83258
0xbc8527e  lea rdx,[0xF547D3A]                           ; [data_f547d3a] "GbufferRoughness"
0xbc85285  lea rsi,[rbp+0x6B0]
0xbc8528c  mov rcx,rsi
0xbc8528f  call 0x79580                                  ; -> sub_79580
0xbc85294  nop
0xbc85295  mov rdx,[rbp+0x6C0]
0xbc8529c  cmp qword ptr [rbp+0x6C8],0x10
0xbc852a4  jb short 0xBC852AD                            ; -> loc_bc852ad
0xbc852a6  mov rsi,[rbp+0x6B0]
0xbc852ad  test rdx,rdx
0xbc852b0  je 0xBC857EE                                  ; -> loc_bc857ee
0xbc852b6  mov eax,edx
0xbc852b8  and eax,3
0xbc852bb  cmp rdx,4
0xbc852bf  jae 0xBC86037                                 ; -> loc_bc86037
0xbc852c5  mov rcx,0xCBF29CE484222325
0xbc852cf  xor r8d,r8d
0xbc852d2  jmp 0xBC86093                                 ; -> loc_bc86093
0xbc852d7  lea rcx,[0x12AE1A78]                          ; [data_12ae1a78]
0xbc852de  call 0xE938CB0                                ; -> sub_e938cb0
0xbc852e3  cmp dword ptr [0x12AE1A78],0xFFFFFFFF         ; [data_12ae1a78]
0xbc852ea  jne 0xBC8327D                                 ; -> sub_bc8327d
0xbc852f0  lea rdx,[0xF56EC49]                           ; [data_f56ec49] "PreviousReflectionBuffer"
0xbc852f7  lea rsi,[rbp+0x6B0]
0xbc852fe  mov rcx,rsi
0xbc85301  call 0x79580                                  ; -> sub_79580
0xbc85306  nop
0xbc85307  mov rdx,[rbp+0x6C0]
0xbc8530e  cmp qword ptr [rbp+0x6C8],0x10
0xbc85316  jb short 0xBC8531F                            ; -> loc_bc8531f
0xbc85318  mov rsi,[rbp+0x6B0]
0xbc8531f  test rdx,rdx
0xbc85322  je 0xBC857FD                                  ; -> loc_bc857fd
0xbc85328  mov eax,edx
0xbc8532a  and eax,3
0xbc8532d  cmp rdx,4
0xbc85331  jae 0xBC860DF                                 ; -> loc_bc860df
0xbc85337  mov rcx,0xCBF29CE484222325
0xbc85341  xor r8d,r8d
0xbc85344  jmp 0xBC8613B                                 ; -> loc_bc8613b
0xbc85349  lea rcx,[0x12AE1A88]                          ; [data_12ae1a88]
0xbc85350  call 0xE938CB0                                ; -> sub_e938cb0
0xbc85355  cmp dword ptr [0x12AE1A88],0xFFFFFFFF         ; [data_12ae1a88]
0xbc8535c  jne 0xBC83422                                 ; -> sub_bc83422
0xbc85362  lea rdx,[0xF7E41CA]                           ; [data_f7e41ca] "Color0"
0xbc85369  lea rsi,[rbp+0x6B0]
0xbc85370  mov rcx,rsi
0xbc85373  call 0x79580                                  ; -> sub_79580
0xbc85378  nop
0xbc85379  mov rdx,[rbp+0x6C0]
0xbc85380  cmp qword ptr [rbp+0x6C8],0x10
0xbc85388  jb short 0xBC85391                            ; -> loc_bc85391
0xbc8538a  mov rsi,[rbp+0x6B0]
0xbc85391  test rdx,rdx
0xbc85394  je 0xBC8580C                                  ; -> loc_bc8580c
0xbc8539a  mov eax,edx
0xbc8539c  and eax,7
0xbc8539f  cmp rdx,8
0xbc853a3  jae 0xBC86187                                 ; -> loc_bc86187
0xbc853a9  mov rcx,0xCBF29CE484222325
0xbc853b3  jmp 0xBC8620D                                 ; -> loc_bc8620d
0xbc853b8  lea rcx,[0x12AE1A98]                          ; [data_12ae1a98]
0xbc853bf  call 0xE938CB0                                ; -> sub_e938cb0
0xbc853c4  cmp dword ptr [0x12AE1A98],0xFFFFFFFF         ; [data_12ae1a98]
0xbc853cb  jne 0xBC83A7F                                 ; -> sub_bc83a7f
0xbc853d1  lea rdx,[0xF56ECF5]                           ; [data_f56ecf5] "HiZBuffer"
0xbc853d8  lea rsi,[rbp+0x770]
0xbc853df  mov rcx,rsi
0xbc853e2  call 0x79580                                  ; -> sub_79580
0xbc853e7  nop
0xbc853e8  mov rdx,[rbp+0x780]
0xbc853ef  cmp qword ptr [rbp+0x788],0x10
0xbc853f7  jb short 0xBC85400                            ; -> loc_bc85400
0xbc853f9  mov rsi,[rbp+0x770]
0xbc85400  test rdx,rdx
0xbc85403  je 0xBC8581B                                  ; -> loc_bc8581b
0xbc85409  mov eax,edx
0xbc8540b  and eax,3
0xbc8540e  cmp rdx,4
0xbc85412  jae 0xBC86251                                 ; -> loc_bc86251
0xbc85418  mov rcx,0xCBF29CE484222325
0xbc85422  xor r8d,r8d
0xbc85425  jmp 0xBC862AD                                 ; -> loc_bc862ad
0xbc8542a  lea rcx,[0x12AE1AA8]                          ; [data_12ae1aa8]
0xbc85431  call 0xE938CB0                                ; -> sub_e938cb0
0xbc85436  cmp dword ptr [0x12AE1AA8],0xFFFFFFFF         ; [data_12ae1aa8]
0xbc8543d  jne 0xBC83AA4                                 ; -> sub_bc83aa4
0xbc85443  lea rdx,[0xF54F41B]                           ; [data_f54f41b] "HiZViewportDimensionsAndBufferDimensions"
0xbc8544a  lea rsi,[rbp+0x770]
0xbc85451  mov rcx,rsi
0xbc85454  call 0x79580                                  ; -> sub_79580
0xbc85459  nop
0xbc8545a  mov rdx,[rbp+0x780]
0xbc85461  cmp qword ptr [rbp+0x788],0x10
0xbc85469  jb short 0xBC85472                            ; -> loc_bc85472
0xbc8546b  mov rsi,[rbp+0x770]
0xbc85472  test rdx,rdx
0xbc85475  je 0xBC8582A                                  ; -> loc_bc8582a
0xbc8547b  mov eax,edx
0xbc8547d  and eax,3
0xbc85480  cmp rdx,4
0xbc85484  jae 0xBC862F9                                 ; -> sub_bc862f9
0xbc8548a  mov rcx,0xCBF29CE484222325
0xbc85494  xor r8d,r8d
0xbc85497  jmp 0xBC86355                                 ; -> sub_bc86355
0xbc8549c  lea rcx,[0x12AE1AB8]                          ; [data_12ae1ab8]
0xbc854a3  call 0xE938CB0                                ; -> sub_e938cb0
0xbc854a8  cmp dword ptr [0x12AE1AB8],0xFFFFFFFF         ; [data_12ae1ab8]
0xbc854af  jne 0xBC83AC9                                 ; -> sub_bc83ac9
0xbc854b5  lea rdx,[0xF530C94]                           ; [data_f530c94] "HiZMipCount"
0xbc854bc  lea rsi,[rbp+0x770]
0xbc854c3  mov rcx,rsi
0xbc854c6  call 0x79580                                  ; -> sub_79580
0xbc854cb  nop
0xbc854cc  mov rdx,[rbp+0x780]
0xbc854d3  cmp qword ptr [rbp+0x788],0x10
0xbc854db  jb short 0xBC854E4                            ; -> loc_bc854e4
0xbc854dd  mov rsi,[rbp+0x770]
0xbc854e4  test rdx,rdx
0xbc854e7  je 0xBC85839                                  ; -> loc_bc85839
0xbc854ed  mov eax,edx
0xbc854ef  and eax,3
0xbc854f2  cmp rdx,4
0xbc854f6  jae 0xBC863A1                                 ; -> sub_bc863a1
0xbc854fc  mov rcx,0xCBF29CE484222325
0xbc85506  xor r8d,r8d
0xbc85509  jmp 0xBC863FD                                 ; -> sub_bc863fd
0xbc8550e  lea rcx,[0x12AE1AC8]                          ; [data_12ae1ac8]
0xbc85515  call 0xE938CB0                                ; -> sub_e938cb0
0xbc8551a  cmp dword ptr [0x12AE1AC8],0xFFFFFFFF         ; [data_12ae1ac8]
0xbc85521  jne 0xBC83AEE                                 ; -> sub_bc83aee
0xbc85527  lea rdx,[0xF53C810]                           ; [data_f53c810] "ScreenSpaceRayOffset"
0xbc8552e  lea rsi,[rbp+0x770]
0xbc85535  mov rcx,rsi
0xbc85538  call 0x79580                                  ; -> sub_79580
0xbc8553d  nop
0xbc8553e  mov r8,[rbp+0x780]
0xbc85545  cmp qword ptr [rbp+0x788],0x10
0xbc8554d  jb short 0xBC85556                            ; -> loc_bc85556
0xbc8554f  mov rsi,[rbp+0x770]
0xbc85556  test r8,r8
0xbc85559  je 0xBC85848                                  ; -> loc_bc85848
0xbc8555f  mov eax,r8d
0xbc85562  and eax,3
0xbc85565  mov rcx,0x100000001B3
0xbc8556f  cmp r8,4
0xbc85573  jae 0xBC86449                                 ; -> sub_bc86449
0xbc85579  mov rdx,0xCBF29CE484222325
0xbc85583  xor r9d,r9d
0xbc85586  jmp 0xBC8649B                                 ; -> sub_bc8649b
0xbc8558b  mov qword ptr [rsp+0x20],0
0xbc85594  xor ecx,ecx
0xbc85596  xor edx,edx
0xbc85598  xor r8d,r8d
0xbc8559b  xor r9d,r9d
0xbc8559e  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
0xbc855a4  lea rcx,[0x12AE1B50]                          ; [data_12ae1b50]
0xbc855ab  call 0xE938CB0                                ; -> sub_e938cb0
0xbc855b0  cmp dword ptr [0x12AE1B50],0xFFFFFFFF         ; [data_12ae1b50]
0xbc855b7  jne 0xBC83FD7                                 ; -> sub_bc83fd7
0xbc855bd  mov qword ptr [rbp+0x6C0],0xF
0xbc855c8  mov qword ptr [rbp+0x6C8],0xF
0xbc855d3  mov rsi,0x6465646E65747845
0xbc855dd  mov [rbp+0x6B0],rsi
0xbc855e4  mov r15,0x6C6C694670614764
0xbc855ee  mov [rbp+0x6B7],r15
0xbc855f5  mov byte ptr [rbp+0x6BF],0
0xbc855fc  mov qword ptr [rbp+0x6E0],3
0xbc85607  mov qword ptr [rbp+0x6E8],0xF
0xbc85612  mov qword ptr [rbp+0x6D3],0
0xbc8561d  mov qword ptr [rbp+0x6D8],0
0xbc85628  movzx eax,word ptr [0xF5BAC48]                ; [data_f5bac48]
0xbc8562f  mov [rbp+0x6D0],ax
0xbc85636  movzx eax,byte ptr [0xF5BAC4A]                ; [data_f5bac4a]
0xbc8563d  mov [rbp+0x6D2],al
0xbc85643  lea rax,[rbp+0x6B0]
0xbc8564a  mov [rbp+0x3B8],rax
0xbc85651  lea rax,[rbp+0x6F0]
0xbc85658  mov [rbp+0x3C0],rax
0xbc8565f  mov byte ptr [rbp+0x807],1
0xbc85666  lea rcx,[0x12AE1AD0]                          ; [data_12ae1ad0]
0xbc8566d  mov [rbp+0x648],rcx
0xbc85674  lea rdx,[rbp+0x3B8]
0xbc8567b  call 0x7D7890                                 ; -> sub_7d7890
0xbc85680  nop
0xbc85681  mov qword ptr [rbp+0x780],0xF
0xbc8568c  mov qword ptr [rbp+0x788],0xF
0xbc85697  mov [rbp+0x770],rsi
0xbc8569e  mov [rbp+0x777],r15
0xbc856a5  mov byte ptr [rbp+0x77F],0
0xbc856ac  xorps xmm0,xmm0
0xbc856af  movups [rbp+0x790],xmm0
0xbc856b6  mov qword ptr [rbp+0x7A0],2
0xbc856c1  mov qword ptr [rbp+0x7A8],0xF
0xbc856cc  mov word ptr [rbp+0x790],0x6E4F
0xbc856d5  lea rax,[rbp+0x770]
0xbc856dc  mov [rbp+0x3C8],rax
0xbc856e3  lea rax,[rbp+0x7B0]
0xbc856ea  mov [rbp+0x3D0],rax
0xbc856f1  lea rcx,[0x12AE1B10]                          ; [data_12ae1b10]
0xbc856f8  lea rdx,[rbp+0x3C8]
0xbc856ff  call 0x7D7890                                 ; -> sub_7d7890
0xbc85704  nop
0xbc85705  lea rcx,[rbp+0x770]
0xbc8570c  call 0x9B250                                  ; -> sub_9b250
0xbc85711  lea rcx,[rbp+0x6B0]
0xbc85718  call 0x9B250                                  ; -> sub_9b250
0xbc8571d  lea rcx,[0xBC89F80]                           ; [sub_bc89f80]
0xbc85724  call 0xE935740                                ; -> sub_e935740
0xbc85729  lea rcx,[0x12AE1B50]                          ; [data_12ae1b50]
0xbc85730  call 0xE938D70                                ; -> sub_e938d70
0xbc85735  jmp 0xBC83FD7                                 ; -> sub_bc83fd7
0xbc8573a  mov rcx,0xCBF29CE484222325
0xbc85744  jmp 0xBC858DB                                 ; -> loc_bc858db
0xbc85749  mov rcx,0xCBF29CE484222325
0xbc85753  jmp 0xBC85983                                 ; -> loc_bc85983
0xbc85758  mov rcx,0xCBF29CE484222325
0xbc85762  jmp 0xBC85A2B                                 ; -> loc_bc85a2b
0xbc85767  mov rcx,0xCBF29CE484222325
0xbc85771  jmp 0xBC85AD3                                 ; -> loc_bc85ad3
0xbc85776  mov rcx,0xCBF29CE484222325
0xbc85780  jmp 0xBC85B7B                                 ; -> loc_bc85b7b
0xbc85785  mov rcx,0xCBF29CE484222325
0xbc8578f  jmp 0xBC85C23                                 ; -> loc_bc85c23
0xbc85794  mov rcx,0xCBF29CE484222325
0xbc8579e  jmp 0xBC85CCB                                 ; -> loc_bc85ccb
0xbc857a3  mov rcx,0xCBF29CE484222325
0xbc857ad  jmp 0xBC85D73                                 ; -> loc_bc85d73
0xbc857b2  mov rcx,0xCBF29CE484222325
0xbc857bc  jmp 0xBC85E1B                                 ; -> loc_bc85e1b
0xbc857c1  mov rcx,0xCBF29CE484222325
0xbc857cb  jmp 0xBC85EC3                                 ; -> loc_bc85ec3
0xbc857d0  mov rcx,0xCBF29CE484222325
0xbc857da  jmp 0xBC85F6B                                 ; -> loc_bc85f6b
0xbc857df  mov rcx,0xCBF29CE484222325
0xbc857e9  jmp 0xBC86013                                 ; -> loc_bc86013
0xbc857ee  mov rcx,0xCBF29CE484222325
0xbc857f8  jmp 0xBC860BB                                 ; -> loc_bc860bb
0xbc857fd  mov rcx,0xCBF29CE484222325
0xbc85807  jmp 0xBC86163                                 ; -> loc_bc86163
0xbc8580c  mov rcx,0xCBF29CE484222325
0xbc85816  jmp 0xBC8622D                                 ; -> loc_bc8622d
0xbc8581b  mov rcx,0xCBF29CE484222325
0xbc85825  jmp 0xBC862D5                                 ; -> sub_bc862d5
0xbc8582a  mov rcx,0xCBF29CE484222325
0xbc85834  jmp 0xBC8637D                                 ; -> sub_bc8637d
0xbc85839  mov rcx,0xCBF29CE484222325
0xbc85843  jmp 0xBC86425                                 ; -> sub_bc86425
0xbc85848  mov rdx,0xCBF29CE484222325
0xbc85852  jmp 0xBC864BB                                 ; -> sub_bc864bb
0xbc85857  and rdx,0xFFFFFFFFFFFFFFFC
0xbc8585b  mov rcx,0xCBF29CE484222325
0xbc85865  xor r8d,r8d
0xbc85868  mov r9,0x100000001B3
0xbc85872  movzx r10d,byte ptr [rsi+r8]
0xbc85877  xor r10,rcx
0xbc8587a  imul r10,r9
0xbc8587e  movzx ecx,byte ptr [rsi+r8+1]
0xbc85884  xor rcx,r10
0xbc85887  imul rcx,r9
0xbc8588b  movzx r10d,byte ptr [rsi+r8+2]
0xbc85891  xor r10,rcx
0xbc85894  imul r10,r9
0xbc85898  movzx ecx,byte ptr [rsi+r8+3]
0xbc8589e  xor rcx,r10
0xbc858a1  imul rcx,r9
0xbc858a5  add r8,4
0xbc858a9  cmp rdx,r8
0xbc858ac  jne short 0xBC85872                           ; -> loc_bc85872
0xbc858ae  test rax,rax
0xbc858b1  je short 0xBC858DB                            ; -> loc_bc858db
0xbc858b3  add rsi,r8
0xbc858b6  xor edx,edx
0xbc858b8  mov r8,0x100000001B3
0xbc858c2  mov r9,rcx
0xbc858c5  movzx ecx,byte ptr [rsi+rdx]
0xbc858c9  xor rcx,r9
0xbc858cc  imul rcx,r8
0xbc858d0  inc rdx
0xbc858d3  mov r9,rcx
0xbc858d6  cmp rax,rdx
0xbc858d9  jne short 0xBC858C5                           ; -> loc_bc858c5
0xbc858db  mov [0x12AE19A0],rcx                          ; [data_12ae19a0]
0xbc858e2  lea rcx,[rbp+0x4A0]
0xbc858e9  call 0x73150                                  ; -> sub_73150
0xbc858ee  lea rcx,[0x12AE19A8]                          ; [data_12ae19a8]
0xbc858f5  call 0xE938D70                                ; -> sub_e938d70
0xbc858fa  jmp 0xBC82D41                                 ; -> sub_bc82d41
0xbc858ff  and rdx,0xFFFFFFFFFFFFFFFC
0xbc85903  mov rcx,0xCBF29CE484222325
0xbc8590d  xor r8d,r8d
0xbc85910  mov r9,0x100000001B3
0xbc8591a  movzx r10d,byte ptr [rsi+r8]
0xbc8591f  xor r10,rcx
0xbc85922  imul r10,r9
0xbc85926  movzx ecx,byte ptr [rsi+r8+1]
0xbc8592c  xor rcx,r10
0xbc8592f  imul rcx,r9
0xbc85933  movzx r10d,byte ptr [rsi+r8+2]
0xbc85939  xor r10,rcx
0xbc8593c  imul r10,r9
0xbc85940  movzx ecx,byte ptr [rsi+r8+3]
0xbc85946  xor rcx,r10
0xbc85949  imul rcx,r9
0xbc8594d  add r8,4
0xbc85951  cmp rdx,r8
0xbc85954  jne short 0xBC8591A                           ; -> loc_bc8591a
0xbc85956  test rax,rax
0xbc85959  je short 0xBC85983                            ; -> loc_bc85983
0xbc8595b  add rsi,r8
0xbc8595e  xor edx,edx
0xbc85960  mov r8,0x100000001B3
0xbc8596a  mov r9,rcx
0xbc8596d  movzx ecx,byte ptr [rsi+rdx]
0xbc85971  xor rcx,r9
0xbc85974  imul rcx,r8
0xbc85978  inc rdx
0xbc8597b  mov r9,rcx
0xbc8597e  cmp rax,rdx
0xbc85981  jne short 0xBC8596D                           ; -> loc_bc8596d
0xbc85983  mov [0x12AE19B0],rcx                          ; [data_12ae19b0]
0xbc8598a  lea rcx,[rbp+0x4A0]
0xbc85991  call 0x73150                                  ; -> sub_73150
0xbc85996  lea rcx,[0x12AE19B8]                          ; [data_12ae19b8]
0xbc8599d  call 0xE938D70                                ; -> sub_e938d70
0xbc859a2  jmp 0xBC82D66                                 ; -> sub_bc82d66
0xbc859a7  and rdx,0xFFFFFFFFFFFFFFFC
0xbc859ab  mov rcx,0xCBF29CE484222325
0xbc859b5  xor r8d,r8d
0xbc859b8  mov r9,0x100000001B3
0xbc859c2  movzx r10d,byte ptr [rsi+r8]
0xbc859c7  xor r10,rcx
0xbc859ca  imul r10,r9
0xbc859ce  movzx ecx,byte ptr [rsi+r8+1]
0xbc859d4  xor rcx,r10
0xbc859d7  imul rcx,r9
0xbc859db  movzx r10d,byte ptr [rsi+r8+2]
0xbc859e1  xor r10,rcx
0xbc859e4  imul r10,r9
0xbc859e8  movzx ecx,byte ptr [rsi+r8+3]
0xbc859ee  xor rcx,r10
0xbc859f1  imul rcx,r9
0xbc859f5  add r8,4
0xbc859f9  cmp rdx,r8
0xbc859fc  jne short 0xBC859C2                           ; -> loc_bc859c2
0xbc859fe  test rax,rax
0xbc85a01  je short 0xBC85A2B                            ; -> loc_bc85a2b
0xbc85a03  add rsi,r8
0xbc85a06  xor edx,edx
0xbc85a08  mov r8,0x100000001B3
0xbc85a12  mov r9,rcx
0xbc85a15  movzx ecx,byte ptr [rsi+rdx]
0xbc85a19  xor rcx,r9
0xbc85a1c  imul rcx,r8
0xbc85a20  inc rdx
0xbc85a23  mov r9,rcx
0xbc85a26  cmp rax,rdx
0xbc85a29  jne short 0xBC85A15                           ; -> loc_bc85a15
0xbc85a2b  mov [0x12AE19C0],rcx                          ; [data_12ae19c0]
0xbc85a32  lea rcx,[rbp+0x4A0]
0xbc85a39  call 0x73150                                  ; -> sub_73150
0xbc85a3e  lea rcx,[0x12AE19C8]                          ; [data_12ae19c8]
0xbc85a45  call 0xE938D70                                ; -> sub_e938d70
0xbc85a4a  jmp 0xBC82D8B                                 ; -> sub_bc82d8b
0xbc85a4f  and rdx,0xFFFFFFFFFFFFFFFC
0xbc85a53  mov rcx,0xCBF29CE484222325
0xbc85a5d  xor r8d,r8d
0xbc85a60  mov r9,0x100000001B3
0xbc85a6a  movzx r10d,byte ptr [rsi+r8]
0xbc85a6f  xor r10,rcx
0xbc85a72  imul r10,r9
0xbc85a76  movzx ecx,byte ptr [rsi+r8+1]
0xbc85a7c  xor rcx,r10
0xbc85a7f  imul rcx,r9
0xbc85a83  movzx r10d,byte ptr [rsi+r8+2]
0xbc85a89  xor r10,rcx
0xbc85a8c  imul r10,r9
0xbc85a90  movzx ecx,byte ptr [rsi+r8+3]
0xbc85a96  xor rcx,r10
0xbc85a99  imul rcx,r9
0xbc85a9d  add r8,4
0xbc85aa1  cmp rdx,r8
0xbc85aa4  jne short 0xBC85A6A                           ; -> loc_bc85a6a
0xbc85aa6  test rax,rax
0xbc85aa9  je short 0xBC85AD3                            ; -> loc_bc85ad3
0xbc85aab  add rsi,r8
0xbc85aae  xor edx,edx
0xbc85ab0  mov r8,0x100000001B3
0xbc85aba  mov r9,rcx
#endif
