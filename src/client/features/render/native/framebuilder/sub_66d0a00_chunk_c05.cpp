// LIFT 0x66d0a00 size 0x738b 1.26.62.01 bodyActor pass
// CHUNK 0x66d6a0a..0x66d7d8b

#include "sub_66d0a00_chunk_c05.h"

namespace native {
namespace framebuilder {

#if 0
0x66d6a0a  mov [rbp+0x7D8],rcx
0x66d6a11  call 0x79580                                  ; -> sub_79580
0x66d6a16  nop
0x66d6a17  mov rdx,[rbp+0xA60]
0x66d6a1e  cmp qword ptr [rbp+0xA68],0x10
0x66d6a26  jb short 0x66D6A36                            ; -> loc_66d6a36
0x66d6a28  mov rax,[rbp+0xA50]
0x66d6a2f  mov [rbp+0x7D8],rax
0x66d6a36  test rdx,rdx
0x66d6a39  je 0x66D790D                                  ; -> loc_66d790d
0x66d6a3f  mov eax,edx
0x66d6a41  and eax,3
0x66d6a44  cmp rdx,4
0x66d6a48  jae 0x66D793A                                 ; -> loc_66d793a
0x66d6a4e  mov rcx,0xCBF29CE484222325
0x66d6a58  xor r8d,r8d
0x66d6a5b  jmp 0x66D799D                                 ; -> loc_66d799d
0x66d6a60  lea rcx,[0x129F90A0]                          ; [data_129f90a0]
0x66d6a67  call 0xE938CB0                                ; -> sub_e938cb0
0x66d6a6c  cmp dword ptr [0x129F90A0],0xFFFFFFFF         ; [data_129f90a0]
0x66d6a73  jne 0x66D27E1                                 ; -> sub_66d27e1
0x66d6a79  lea rdx,[0xF5C6DAA]                           ; [data_f5c6daa] "NormalTexture"
0x66d6a80  lea rcx,[rbp+0xA50]
0x66d6a87  mov [rbp+0xD80],rcx
0x66d6a8e  call 0x79580                                  ; -> sub_79580
0x66d6a93  nop
0x66d6a94  mov rdx,[rbp+0xA60]
0x66d6a9b  cmp qword ptr [rbp+0xA68],0x10
0x66d6aa3  jb short 0x66D6AB3                            ; -> loc_66d6ab3
0x66d6aa5  mov rax,[rbp+0xA50]
0x66d6aac  mov [rbp+0xD80],rax
0x66d6ab3  test rdx,rdx
0x66d6ab6  je 0x66D791C                                  ; -> loc_66d791c
0x66d6abc  mov eax,edx
0x66d6abe  and eax,3
0x66d6ac1  cmp rdx,4
0x66d6ac5  jae 0x66D79F4                                 ; -> loc_66d79f4
0x66d6acb  mov rcx,0xCBF29CE484222325
0x66d6ad5  xor r8d,r8d
0x66d6ad8  jmp 0x66D7A57                                 ; -> loc_66d7a57
0x66d6add  lea rcx,[0x129F8F70]                          ; [data_129f8f70]
0x66d6ae4  call 0xE938CB0                                ; -> sub_e938cb0
0x66d6ae9  cmp dword ptr [0x129F8F70],0xFFFFFFFF         ; [data_129f8f70]
0x66d6af0  jne 0x66D38C0                                 ; -> sub_66d38c0
0x66d6af6  lea rdx,[0xF5C0654]                           ; [data_f5c0654] "UseAlphaRewrite"
0x66d6afd  lea rsi,[rbp+0xA50]
0x66d6b04  mov rcx,rsi
0x66d6b07  call 0x79580                                  ; -> sub_79580
0x66d6b0c  nop
0x66d6b0d  mov rdx,[rbp+0xA60]
0x66d6b14  cmp qword ptr [rbp+0xA68],0x10
0x66d6b1c  jb short 0x66D6B25                            ; -> loc_66d6b25
0x66d6b1e  mov rsi,[rbp+0xA50]
0x66d6b25  test rdx,rdx
0x66d6b28  je 0x66D792B                                  ; -> loc_66d792b
0x66d6b2e  mov eax,edx
0x66d6b30  and eax,3
0x66d6b33  cmp rdx,4
0x66d6b37  jae 0x66D7AAE                                 ; -> loc_66d7aae
0x66d6b3d  mov rcx,0xCBF29CE484222325
0x66d6b47  xor r8d,r8d
0x66d6b4a  jmp 0x66D7B0A                                 ; -> loc_66d7b0a
0x66d6b4f  lea rcx,[0x129F9010]                          ; [data_129f9010]
0x66d6b56  call 0xE938CB0                                ; -> sub_e938cb0
0x66d6b5b  cmp dword ptr [0x129F9010],0xFFFFFFFF         ; [data_129f9010]
0x66d6b62  jne 0x66D18CF                                 ; -> sub_66d18cf
0x66d6b68  lea rdx,[0xF549EDD]                           ; [data_f549edd] "PatternColors"
0x66d6b6f  lea r13,[rbp+0xA50]
0x66d6b76  mov rcx,r13
0x66d6b79  call 0x79580                                  ; -> sub_79580
0x66d6b7e  nop
0x66d6b7f  mov rdx,[rbp+0xA60]
0x66d6b86  cmp qword ptr [rbp+0xA68],0x10
0x66d6b8e  jb short 0x66D6B97                            ; -> loc_66d6b97
0x66d6b90  mov r13,[rbp+0xA50]
0x66d6b97  test rdx,rdx
0x66d6b9a  je 0x66D7B56                                  ; -> loc_66d7b56
0x66d6ba0  mov eax,edx
0x66d6ba2  and eax,3
0x66d6ba5  cmp rdx,4
0x66d6ba9  jae 0x66D7B83                                 ; -> loc_66d7b83
0x66d6baf  mov rcx,0xCBF29CE484222325
0x66d6bb9  xor r8d,r8d
0x66d6bbc  jmp 0x66D7BE0                                 ; -> loc_66d7be0
0x66d6bc1  lea rcx,[0x129F9020]                          ; [data_129f9020]
0x66d6bc8  call 0xE938CB0                                ; -> sub_e938cb0
0x66d6bcd  cmp dword ptr [0x129F9020],0xFFFFFFFF         ; [data_129f9020]
0x66d6bd4  jne 0x66D1B62                                 ; -> sub_66d1b62
0x66d6bda  lea rdx,[0xF558FCA]                           ; [data_f558fca] "PatternUVOffsetsAndScales"
0x66d6be1  lea r13,[rbp+0xA50]
0x66d6be8  mov rcx,r13
0x66d6beb  call 0x79580                                  ; -> sub_79580
0x66d6bf0  nop
0x66d6bf1  mov rdx,[rbp+0xA60]
0x66d6bf8  cmp qword ptr [rbp+0xA68],0x10
0x66d6c00  jb short 0x66D6C09                            ; -> loc_66d6c09
0x66d6c02  mov r13,[rbp+0xA50]
0x66d6c09  test rdx,rdx
0x66d6c0c  je 0x66D7B65                                  ; -> loc_66d7b65
0x66d6c12  mov eax,edx
0x66d6c14  and eax,3
0x66d6c17  cmp rdx,4
0x66d6c1b  jae 0x66D7C35                                 ; -> loc_66d7c35
0x66d6c21  mov rcx,0xCBF29CE484222325
0x66d6c2b  xor r8d,r8d
0x66d6c2e  jmp 0x66D7C92                                 ; -> loc_66d7c92
0x66d6c33  call 0x1166E0                                 ; -> sub_1166e0
0x66d6c38  nop
0x66d6c39  lea rcx,[0x129F9030]                          ; [data_129f9030]
0x66d6c40  call 0xE938CB0                                ; -> sub_e938cb0
0x66d6c45  cmp dword ptr [0x129F9030],0xFFFFFFFF         ; [data_129f9030]
0x66d6c4c  jne 0x66D1C30                                 ; -> sub_66d1c30
0x66d6c52  lea rdx,[0xF530CF6]                           ; [data_f530cf6] "PatternCount"
0x66d6c59  lea r13,[rbp+0xA50]
0x66d6c60  mov rcx,r13
0x66d6c63  call 0x79580                                  ; -> sub_79580
0x66d6c68  nop
0x66d6c69  mov rdx,[rbp+0xA60]
0x66d6c70  cmp qword ptr [rbp+0xA68],0x10
0x66d6c78  jb short 0x66D6C81                            ; -> loc_66d6c81
0x66d6c7a  mov r13,[rbp+0xA50]
0x66d6c81  test rdx,rdx
0x66d6c84  je 0x66D7B74                                  ; -> loc_66d7b74
0x66d6c8a  mov eax,edx
0x66d6c8c  and eax,3
0x66d6c8f  cmp rdx,4
0x66d6c93  jae 0x66D7CE0                                 ; -> loc_66d7ce0
0x66d6c99  mov rcx,0xCBF29CE484222325
0x66d6ca3  xor r8d,r8d
0x66d6ca6  jmp 0x66D7D3D                                 ; -> loc_66d7d3d
0x66d6cab  mov rcx,0xCBF29CE484222325
0x66d6cb5  jmp 0x66D6DAA                                 ; -> loc_66d6daa
0x66d6cba  mov rcx,0xCBF29CE484222325
0x66d6cc4  jmp 0x66D6E5C                                 ; -> loc_66d6e5c
0x66d6cc9  mov rcx,0xCBF29CE484222325
0x66d6cd3  jmp 0x66D6F07                                 ; -> loc_66d6f07
0x66d6cd8  mov rcx,0xCBF29CE484222325
0x66d6ce2  jmp 0x66D6FB2                                 ; -> loc_66d6fb2
0x66d6ce7  mov rcx,0xCBF29CE484222325
0x66d6cf1  jmp 0x66D705D                                 ; -> loc_66d705d
0x66d6cf6  mov rcx,0xCBF29CE484222325
0x66d6d00  jmp 0x66D7108                                 ; -> loc_66d7108
0x66d6d05  mov rcx,0xCBF29CE484222325
0x66d6d0f  jmp 0x66D71B3                                 ; -> loc_66d71b3
0x66d6d14  mov rcx,0xCBF29CE484222325
0x66d6d1e  jmp 0x66D725E                                 ; -> loc_66d725e
0x66d6d23  and rdx,0xFFFFFFFFFFFFFFFC
0x66d6d27  mov rcx,0xCBF29CE484222325
0x66d6d31  xor r8d,r8d
0x66d6d34  mov r9,0x100000001B3
0x66d6d3e  movzx r10d,byte ptr [r13+r8]
0x66d6d44  xor r10,rcx
0x66d6d47  imul r10,r9
0x66d6d4b  movzx ecx,byte ptr [r13+r8+1]
0x66d6d51  xor rcx,r10
0x66d6d54  imul rcx,r9
0x66d6d58  movzx r10d,byte ptr [r13+r8+2]
0x66d6d5e  xor r10,rcx
0x66d6d61  imul r10,r9
0x66d6d65  movzx ecx,byte ptr [r13+r8+3]
0x66d6d6b  xor rcx,r10
0x66d6d6e  imul rcx,r9
0x66d6d72  add r8,4
0x66d6d76  cmp rdx,r8
0x66d6d79  jne short 0x66D6D3E                           ; -> loc_66d6d3e
0x66d6d7b  test rax,rax
0x66d6d7e  je short 0x66D6DAA                            ; -> loc_66d6daa
0x66d6d80  add r13,r8
0x66d6d83  xor edx,edx
0x66d6d85  mov r8,0x100000001B3
0x66d6d8f  mov r9,rcx
0x66d6d92  movzx ecx,byte ptr [r13+rdx]
0x66d6d98  xor rcx,r9
0x66d6d9b  imul rcx,r8
0x66d6d9f  inc rdx
0x66d6da2  mov r9,rcx
0x66d6da5  cmp rax,rdx
0x66d6da8  jne short 0x66D6D92                           ; -> loc_66d6d92
0x66d6daa  mov [0x129F9038],rcx                          ; [data_129f9038]
0x66d6db1  lea rcx,[rbp+0xA50]
0x66d6db8  call 0x73150                                  ; -> sub_73150
0x66d6dbd  lea rcx,[0x129F9040]                          ; [data_129f9040]
0x66d6dc4  call 0xE938D70                                ; -> sub_e938d70
0x66d6dc9  mov rbx,[rbp+0xD90]
0x66d6dd0  jmp 0x66D1D07                                 ; -> sub_66d1d07
0x66d6dd5  and rdx,0xFFFFFFFFFFFFFFFC
0x66d6dd9  mov rcx,0xCBF29CE484222325
0x66d6de3  xor r8d,r8d
0x66d6de6  mov r9,0x100000001B3
0x66d6df0  movzx r10d,byte ptr [r13+r8]
0x66d6df6  xor r10,rcx
0x66d6df9  imul r10,r9
0x66d6dfd  movzx ecx,byte ptr [r13+r8+1]
0x66d6e03  xor rcx,r10
0x66d6e06  imul rcx,r9
0x66d6e0a  movzx r10d,byte ptr [r13+r8+2]
0x66d6e10  xor r10,rcx
0x66d6e13  imul r10,r9
0x66d6e17  movzx ecx,byte ptr [r13+r8+3]
0x66d6e1d  xor rcx,r10
0x66d6e20  imul rcx,r9
0x66d6e24  add r8,4
0x66d6e28  cmp rdx,r8
0x66d6e2b  jne short 0x66D6DF0                           ; -> loc_66d6df0
0x66d6e2d  test rax,rax
0x66d6e30  je short 0x66D6E5C                            ; -> loc_66d6e5c
0x66d6e32  add r13,r8
0x66d6e35  xor edx,edx
0x66d6e37  mov r8,0x100000001B3
0x66d6e41  mov r9,rcx
0x66d6e44  movzx ecx,byte ptr [r13+rdx]
0x66d6e4a  xor rcx,r9
0x66d6e4d  imul rcx,r8
0x66d6e51  inc rdx
0x66d6e54  mov r9,rcx
0x66d6e57  cmp rax,rdx
0x66d6e5a  jne short 0x66D6E44                           ; -> loc_66d6e44
0x66d6e5c  mov [0x129F9048],rcx                          ; [data_129f9048]
0x66d6e63  lea rcx,[rbp+0xA50]
0x66d6e6a  call 0x73150                                  ; -> sub_73150
0x66d6e6f  lea rcx,[0x129F9050]                          ; [data_129f9050]
0x66d6e76  call 0xE938D70                                ; -> sub_e938d70
0x66d6e7b  jmp 0x66D1E78                                 ; -> sub_66d1e78
0x66d6e80  and rdx,0xFFFFFFFFFFFFFFFC
0x66d6e84  mov rcx,0xCBF29CE484222325
0x66d6e8e  xor r8d,r8d
0x66d6e91  mov r9,0x100000001B3
0x66d6e9b  movzx r10d,byte ptr [r13+r8]
0x66d6ea1  xor r10,rcx
0x66d6ea4  imul r10,r9
0x66d6ea8  movzx ecx,byte ptr [r13+r8+1]
0x66d6eae  xor rcx,r10
0x66d6eb1  imul rcx,r9
0x66d6eb5  movzx r10d,byte ptr [r13+r8+2]
0x66d6ebb  xor r10,rcx
0x66d6ebe  imul r10,r9
0x66d6ec2  movzx ecx,byte ptr [r13+r8+3]
0x66d6ec8  xor rcx,r10
0x66d6ecb  imul rcx,r9
0x66d6ecf  add r8,4
0x66d6ed3  cmp rdx,r8
0x66d6ed6  jne short 0x66D6E9B                           ; -> loc_66d6e9b
0x66d6ed8  test rax,rax
0x66d6edb  je short 0x66D6F07                            ; -> loc_66d6f07
0x66d6edd  add r13,r8
0x66d6ee0  xor edx,edx
0x66d6ee2  mov r8,0x100000001B3
0x66d6eec  mov r9,rcx
0x66d6eef  movzx ecx,byte ptr [r13+rdx]
0x66d6ef5  xor rcx,r9
0x66d6ef8  imul rcx,r8
0x66d6efc  inc rdx
0x66d6eff  mov r9,rcx
0x66d6f02  cmp rax,rdx
0x66d6f05  jne short 0x66D6EEF                           ; -> loc_66d6eef
0x66d6f07  mov [0x129F9058],rcx                          ; [data_129f9058]
0x66d6f0e  lea rcx,[rbp+0xA50]
0x66d6f15  call 0x73150                                  ; -> sub_73150
0x66d6f1a  lea rcx,[0x129F9060]                          ; [data_129f9060]
0x66d6f21  call 0xE938D70                                ; -> sub_e938d70
0x66d6f26  jmp 0x66D1E9D                                 ; -> sub_66d1e9d
0x66d6f2b  and rdx,0xFFFFFFFFFFFFFFFC
0x66d6f2f  mov rcx,0xCBF29CE484222325
0x66d6f39  xor r8d,r8d
0x66d6f3c  mov r9,0x100000001B3
0x66d6f46  movzx r10d,byte ptr [r13+r8]
0x66d6f4c  xor r10,rcx
0x66d6f4f  imul r10,r9
0x66d6f53  movzx ecx,byte ptr [r13+r8+1]
0x66d6f59  xor rcx,r10
0x66d6f5c  imul rcx,r9
0x66d6f60  movzx r10d,byte ptr [r13+r8+2]
0x66d6f66  xor r10,rcx
0x66d6f69  imul r10,r9
0x66d6f6d  movzx ecx,byte ptr [r13+r8+3]
0x66d6f73  xor rcx,r10
0x66d6f76  imul rcx,r9
0x66d6f7a  add r8,4
0x66d6f7e  cmp rdx,r8
0x66d6f81  jne short 0x66D6F46                           ; -> loc_66d6f46
0x66d6f83  test rax,rax
0x66d6f86  je short 0x66D6FB2                            ; -> loc_66d6fb2
0x66d6f88  add r13,r8
0x66d6f8b  xor edx,edx
0x66d6f8d  mov r8,0x100000001B3
0x66d6f97  mov r9,rcx
0x66d6f9a  movzx ecx,byte ptr [r13+rdx]
0x66d6fa0  xor rcx,r9
0x66d6fa3  imul rcx,r8
0x66d6fa7  inc rdx
0x66d6faa  mov r9,rcx
0x66d6fad  cmp rax,rdx
0x66d6fb0  jne short 0x66D6F9A                           ; -> loc_66d6f9a
0x66d6fb2  mov [0x129F9068],rcx                          ; [data_129f9068]
0x66d6fb9  lea rcx,[rbp+0xA50]
0x66d6fc0  call 0x73150                                  ; -> sub_73150
0x66d6fc5  lea rcx,[0x129F9070]                          ; [data_129f9070]
0x66d6fcc  call 0xE938D70                                ; -> sub_e938d70
0x66d6fd1  jmp 0x66D1EC2                                 ; -> sub_66d1ec2
0x66d6fd6  and rdx,0xFFFFFFFFFFFFFFFC
0x66d6fda  mov rcx,0xCBF29CE484222325
0x66d6fe4  xor r8d,r8d
0x66d6fe7  mov r9,0x100000001B3
0x66d6ff1  movzx r10d,byte ptr [r13+r8]
0x66d6ff7  xor r10,rcx
0x66d6ffa  imul r10,r9
0x66d6ffe  movzx ecx,byte ptr [r13+r8+1]
0x66d7004  xor rcx,r10
0x66d7007  imul rcx,r9
0x66d700b  movzx r10d,byte ptr [r13+r8+2]
0x66d7011  xor r10,rcx
0x66d7014  imul r10,r9
0x66d7018  movzx ecx,byte ptr [r13+r8+3]
0x66d701e  xor rcx,r10
0x66d7021  imul rcx,r9
0x66d7025  add r8,4
0x66d7029  cmp rdx,r8
0x66d702c  jne short 0x66D6FF1                           ; -> loc_66d6ff1
0x66d702e  test rax,rax
0x66d7031  je short 0x66D705D                            ; -> loc_66d705d
0x66d7033  add r13,r8
0x66d7036  xor edx,edx
0x66d7038  mov r8,0x100000001B3
0x66d7042  mov r9,rcx
0x66d7045  movzx ecx,byte ptr [r13+rdx]
0x66d704b  xor rcx,r9
0x66d704e  imul rcx,r8
0x66d7052  inc rdx
0x66d7055  mov r9,rcx
0x66d7058  cmp rax,rdx
0x66d705b  jne short 0x66D7045                           ; -> loc_66d7045
0x66d705d  mov [0x129F9078],rcx                          ; [data_129f9078]
0x66d7064  lea rcx,[rbp+0xA50]
0x66d706b  call 0x73150                                  ; -> sub_73150
0x66d7070  lea rcx,[0x129F9080]                          ; [data_129f9080]
0x66d7077  call 0xE938D70                                ; -> sub_e938d70
0x66d707c  jmp 0x66D1EE7                                 ; -> sub_66d1ee7
0x66d7081  and rdx,0xFFFFFFFFFFFFFFFC
0x66d7085  mov rcx,0xCBF29CE484222325
0x66d708f  xor r8d,r8d
0x66d7092  mov r9,0x100000001B3
0x66d709c  movzx r10d,byte ptr [r13+r8]
0x66d70a2  xor r10,rcx
0x66d70a5  imul r10,r9
0x66d70a9  movzx ecx,byte ptr [r13+r8+1]
0x66d70af  xor rcx,r10
0x66d70b2  imul rcx,r9
0x66d70b6  movzx r10d,byte ptr [r13+r8+2]
0x66d70bc  xor r10,rcx
0x66d70bf  imul r10,r9
0x66d70c3  movzx ecx,byte ptr [r13+r8+3]
0x66d70c9  xor rcx,r10
0x66d70cc  imul rcx,r9
0x66d70d0  add r8,4
0x66d70d4  cmp rdx,r8
0x66d70d7  jne short 0x66D709C                           ; -> loc_66d709c
0x66d70d9  test rax,rax
0x66d70dc  je short 0x66D7108                            ; -> loc_66d7108
0x66d70de  add r13,r8
0x66d70e1  xor edx,edx
0x66d70e3  mov r8,0x100000001B3
0x66d70ed  mov r9,rcx
0x66d70f0  movzx ecx,byte ptr [r13+rdx]
0x66d70f6  xor rcx,r9
0x66d70f9  imul rcx,r8
0x66d70fd  inc rdx
0x66d7100  mov r9,rcx
0x66d7103  cmp rax,rdx
0x66d7106  jne short 0x66D70F0                           ; -> loc_66d70f0
0x66d7108  mov [0x129F90A8],rcx                          ; [data_129f90a8]
0x66d710f  lea rcx,[rbp+0xA50]
0x66d7116  call 0x73150                                  ; -> sub_73150
0x66d711b  lea rcx,[0x129F90B0]                          ; [data_129f90b0]
0x66d7122  call 0xE938D70                                ; -> sub_e938d70
0x66d7127  jmp 0x66D28CA                                 ; -> sub_66d28ca
0x66d712c  and rdx,0xFFFFFFFFFFFFFFFC
0x66d7130  mov rcx,0xCBF29CE484222325
0x66d713a  xor r8d,r8d
0x66d713d  mov r9,0x100000001B3
0x66d7147  movzx r10d,byte ptr [r13+r8]
0x66d714d  xor r10,rcx
0x66d7150  imul r10,r9
0x66d7154  movzx ecx,byte ptr [r13+r8+1]
0x66d715a  xor rcx,r10
0x66d715d  imul rcx,r9
0x66d7161  movzx r10d,byte ptr [r13+r8+2]
0x66d7167  xor r10,rcx
0x66d716a  imul r10,r9
0x66d716e  movzx ecx,byte ptr [r13+r8+3]
0x66d7174  xor rcx,r10
0x66d7177  imul rcx,r9
0x66d717b  add r8,4
0x66d717f  cmp rdx,r8
0x66d7182  jne short 0x66D7147                           ; -> loc_66d7147
0x66d7184  test rax,rax
0x66d7187  je short 0x66D71B3                            ; -> loc_66d71b3
0x66d7189  add r13,r8
0x66d718c  xor edx,edx
0x66d718e  mov r8,0x100000001B3
0x66d7198  mov r9,rcx
0x66d719b  movzx ecx,byte ptr [r13+rdx]
0x66d71a1  xor rcx,r9
0x66d71a4  imul rcx,r8
0x66d71a8  inc rdx
0x66d71ab  mov r9,rcx
0x66d71ae  cmp rax,rdx
0x66d71b1  jne short 0x66D719B                           ; -> loc_66d719b
0x66d71b3  mov [0x129F90D8],rcx                          ; [data_129f90d8]
0x66d71ba  lea rcx,[rbp+0xA50]
0x66d71c1  call 0x73150                                  ; -> sub_73150
0x66d71c6  lea rcx,[0x129F90E0]                          ; [data_129f90e0]
0x66d71cd  call 0xE938D70                                ; -> sub_e938d70
0x66d71d2  jmp 0x66D2B9E                                 ; -> sub_66d2b9e
0x66d71d7  and rdx,0xFFFFFFFFFFFFFFFC
0x66d71db  mov rcx,0xCBF29CE484222325
0x66d71e5  xor r8d,r8d
0x66d71e8  mov r9,0x100000001B3
0x66d71f2  movzx r10d,byte ptr [r13+r8]
0x66d71f8  xor r10,rcx
0x66d71fb  imul r10,r9
0x66d71ff  movzx ecx,byte ptr [r13+r8+1]
0x66d7205  xor rcx,r10
0x66d7208  imul rcx,r9
0x66d720c  movzx r10d,byte ptr [r13+r8+2]
0x66d7212  xor r10,rcx
0x66d7215  imul r10,r9
0x66d7219  movzx ecx,byte ptr [r13+r8+3]
0x66d721f  xor rcx,r10
0x66d7222  imul rcx,r9
0x66d7226  add r8,4
0x66d722a  cmp rdx,r8
0x66d722d  jne short 0x66D71F2                           ; -> loc_66d71f2
0x66d722f  test rax,rax
0x66d7232  je short 0x66D725E                            ; -> loc_66d725e
0x66d7234  add r13,r8
0x66d7237  xor edx,edx
0x66d7239  mov r8,0x100000001B3
0x66d7243  mov r9,rcx
0x66d7246  movzx ecx,byte ptr [r13+rdx]
0x66d724c  xor rcx,r9
0x66d724f  imul rcx,r8
0x66d7253  inc rdx
0x66d7256  mov r9,rcx
0x66d7259  cmp rax,rdx
0x66d725c  jne short 0x66D7246                           ; -> loc_66d7246
0x66d725e  mov [0x129F90E8],rcx                          ; [data_129f90e8]
0x66d7265  lea rcx,[rbp+0xA50]
0x66d726c  call 0x73150                                  ; -> sub_73150
0x66d7271  lea rcx,[0x129F90F0]                          ; [data_129f90f0]
0x66d7278  call 0xE938D70                                ; -> sub_e938d70
0x66d727d  jmp 0x66D2DF7                                 ; -> sub_66d2df7
0x66d7282  mov rcx,0xCBF29CE484222325
0x66d728c  jmp 0x66D732D                                 ; -> loc_66d732d
0x66d7291  mov rcx,0xCBF29CE484222325
0x66d729b  jmp 0x66D73D8                                 ; -> loc_66d73d8
0x66d72a0  call 0x1166E0                                 ; -> sub_1166e0
0x66d72a5  nop
0x66d72a6  and rdx,0xFFFFFFFFFFFFFFFC
0x66d72aa  mov rcx,0xCBF29CE484222325
0x66d72b4  xor r8d,r8d
0x66d72b7  mov r9,0x100000001B3
0x66d72c1  movzx r10d,byte ptr [r13+r8]
0x66d72c7  xor r10,rcx
0x66d72ca  imul r10,r9
0x66d72ce  movzx ecx,byte ptr [r13+r8+1]
0x66d72d4  xor rcx,r10
0x66d72d7  imul rcx,r9
0x66d72db  movzx r10d,byte ptr [r13+r8+2]
0x66d72e1  xor r10,rcx
0x66d72e4  imul r10,r9
0x66d72e8  movzx ecx,byte ptr [r13+r8+3]
0x66d72ee  xor rcx,r10
0x66d72f1  imul rcx,r9
0x66d72f5  add r8,4
0x66d72f9  cmp rdx,r8
0x66d72fc  jne short 0x66D72C1                           ; -> loc_66d72c1
0x66d72fe  test rax,rax
0x66d7301  je short 0x66D732D                            ; -> loc_66d732d
0x66d7303  add r13,r8
0x66d7306  xor edx,edx
0x66d7308  mov r8,0x100000001B3
0x66d7312  mov r9,rcx
0x66d7315  movzx ecx,byte ptr [r13+rdx]
0x66d731b  xor rcx,r9
0x66d731e  imul rcx,r8
0x66d7322  inc rdx
0x66d7325  mov r9,rcx
0x66d7328  cmp rax,rdx
0x66d732b  jne short 0x66D7315                           ; -> loc_66d7315
0x66d732d  mov [0x129F8FB8],rcx                          ; [data_129f8fb8]
0x66d7334  lea rcx,[rbp+0xA50]
0x66d733b  call 0x73150                                  ; -> sub_73150
0x66d7340  lea rcx,[0x129F8FC0]                          ; [data_129f8fc0]
0x66d7347  call 0xE938D70                                ; -> sub_e938d70
0x66d734c  jmp 0x66D1666                                 ; -> sub_66d1666
0x66d7351  and rdx,0xFFFFFFFFFFFFFFFC
0x66d7355  mov rcx,0xCBF29CE484222325
0x66d735f  xor r8d,r8d
0x66d7362  mov r9,0x100000001B3
0x66d736c  movzx r10d,byte ptr [r13+r8]
0x66d7372  xor r10,rcx
0x66d7375  imul r10,r9
0x66d7379  movzx ecx,byte ptr [r13+r8+1]
0x66d737f  xor rcx,r10
0x66d7382  imul rcx,r9
0x66d7386  movzx r10d,byte ptr [r13+r8+2]
0x66d738c  xor r10,rcx
0x66d738f  imul r10,r9
0x66d7393  movzx ecx,byte ptr [r13+r8+3]
0x66d7399  xor rcx,r10
0x66d739c  imul rcx,r9
0x66d73a0  add r8,4
0x66d73a4  cmp rdx,r8
0x66d73a7  jne short 0x66D736C                           ; -> loc_66d736c
0x66d73a9  test rax,rax
0x66d73ac  je short 0x66D73D8                            ; -> loc_66d73d8
0x66d73ae  add r13,r8
0x66d73b1  xor edx,edx
0x66d73b3  mov r8,0x100000001B3
0x66d73bd  mov r9,rcx
0x66d73c0  movzx ecx,byte ptr [r13+rdx]
0x66d73c6  xor rcx,r9
0x66d73c9  imul rcx,r8
0x66d73cd  inc rdx
0x66d73d0  mov r9,rcx
0x66d73d3  cmp rax,rdx
0x66d73d6  jne short 0x66D73C0                           ; -> loc_66d73c0
0x66d73d8  mov [0x129F90B8],rcx                          ; [data_129f90b8]
0x66d73df  lea rcx,[rbp+0xA50]
0x66d73e6  call 0x73150                                  ; -> sub_73150
0x66d73eb  lea rcx,[0x129F90C0]                          ; [data_129f90c0]
0x66d73f2  call 0xE938D70                                ; -> sub_e938d70
0x66d73f7  mov rbx,[rbp+0xD90]
0x66d73fe  jmp 0x66D29A3                                 ; -> sub_66d29a3
0x66d7403  mov rcx,0xCBF29CE484222325
0x66d740d  jmp 0x66D74F3                                 ; -> loc_66d74f3
0x66d7412  mov rdx,0xCBF29CE484222325
0x66d741c  jmp 0x66D758B                                 ; -> loc_66d758b
0x66d7421  mov rcx,0xCBF29CE484222325
0x66d742b  jmp 0x66D7636                                 ; -> loc_66d7636
0x66d7430  mov rcx,0xCBF29CE484222325
0x66d743a  jmp 0x66D76E1                                 ; -> loc_66d76e1
0x66d743f  mov rcx,0xCBF29CE484222325
0x66d7449  jmp 0x66D7793                                 ; -> loc_66d7793
0x66d744e  mov rcx,0xCBF29CE484222325
0x66d7458  jmp 0x66D783E                                 ; -> loc_66d783e
0x66d745d  mov rcx,0xCBF29CE484222325
0x66d7467  jmp 0x66D78E9                                 ; -> loc_66d78e9
0x66d746c  and rdx,0xFFFFFFFFFFFFFFFC
0x66d7470  mov rcx,0xCBF29CE484222325
0x66d747a  xor r8d,r8d
0x66d747d  mov r9,0x100000001B3
0x66d7487  movzx r10d,byte ptr [r13+r8]
0x66d748d  xor r10,rcx
0x66d7490  imul r10,r9
0x66d7494  movzx ecx,byte ptr [r13+r8+1]
0x66d749a  xor rcx,r10
0x66d749d  imul rcx,r9
0x66d74a1  movzx r10d,byte ptr [r13+r8+2]
0x66d74a7  xor r10,rcx
0x66d74aa  imul r10,r9
0x66d74ae  movzx ecx,byte ptr [r13+r8+3]
0x66d74b4  xor rcx,r10
0x66d74b7  imul rcx,r9
0x66d74bb  add r8,4
0x66d74bf  cmp rdx,r8
0x66d74c2  jne short 0x66D7487                           ; -> loc_66d7487
0x66d74c4  test rax,rax
0x66d74c7  je short 0x66D74F3                            ; -> loc_66d74f3
0x66d74c9  add r13,r8
0x66d74cc  xor edx,edx
0x66d74ce  mov r8,0x100000001B3
0x66d74d8  mov r9,rcx
0x66d74db  movzx ecx,byte ptr [r13+rdx]
0x66d74e1  xor rcx,r9
0x66d74e4  imul rcx,r8
0x66d74e8  inc rdx
0x66d74eb  mov r9,rcx
0x66d74ee  cmp rax,rdx
0x66d74f1  jne short 0x66D74DB                           ; -> loc_66d74db
0x66d74f3  mov [0x129F8F98],rcx                          ; [data_129f8f98]
0x66d74fa  lea rcx,[rbp+0xA50]
0x66d7501  call 0x73150                                  ; -> sub_73150
0x66d7506  lea rcx,[0x129F8FA0]                          ; [data_129f8fa0]
0x66d750d  call 0xE938D70                                ; -> sub_e938d70
0x66d7512  jmp 0x66D14B0                                 ; -> sub_66d14b0
0x66d7517  and r8,0xFFFFFFFFFFFFFFFC
0x66d751b  mov rdx,0xCBF29CE484222325
0x66d7525  xor r9d,r9d
0x66d7528  movzx r10d,byte ptr [r13+r9]
0x66d752e  xor r10,rdx
0x66d7531  imul r10,rcx
0x66d7535  movzx edx,byte ptr [r13+r9+1]
0x66d753b  xor rdx,r10
0x66d753e  imul rdx,rcx
0x66d7542  movzx r10d,byte ptr [r13+r9+2]
0x66d7548  xor r10,rdx
0x66d754b  imul r10,rcx
0x66d754f  movzx edx,byte ptr [r13+r9+3]
0x66d7555  xor rdx,r10
0x66d7558  imul rdx,rcx
0x66d755c  add r9,4
0x66d7560  cmp r8,r9
0x66d7563  jne short 0x66D7528                           ; -> loc_66d7528
0x66d7565  test rax,rax
0x66d7568  je short 0x66D758B                            ; -> loc_66d758b
0x66d756a  add r13,r9
0x66d756d  xor r8d,r8d
0x66d7570  mov r9,rdx
0x66d7573  movzx edx,byte ptr [r13+r8]
0x66d7579  xor rdx,r9
0x66d757c  imul rdx,rcx
0x66d7580  inc r8
0x66d7583  mov r9,rdx
0x66d7586  cmp rax,r8
0x66d7589  jne short 0x66D7573                           ; -> loc_66d7573
0x66d758b  mov [0x129F8FA8],rdx                          ; [data_129f8fa8]
0x66d7592  lea rcx,[rbp+0xA50]
0x66d7599  call 0x73150                                  ; -> sub_73150
0x66d759e  lea rcx,[0x129F8FB0]                          ; [data_129f8fb0]
0x66d75a5  call 0xE938D70                                ; -> sub_e938d70
0x66d75aa  jmp 0x66D14D5                                 ; -> sub_66d14d5
0x66d75af  and rdx,0xFFFFFFFFFFFFFFFC
0x66d75b3  mov rcx,0xCBF29CE484222325
0x66d75bd  xor r8d,r8d
0x66d75c0  mov r9,0x100000001B3
0x66d75ca  movzx r10d,byte ptr [r13+r8]
0x66d75d0  xor r10,rcx
0x66d75d3  imul r10,r9
0x66d75d7  movzx ecx,byte ptr [r13+r8+1]
0x66d75dd  xor rcx,r10
0x66d75e0  imul rcx,r9
0x66d75e4  movzx r10d,byte ptr [r13+r8+2]
0x66d75ea  xor r10,rcx
0x66d75ed  imul r10,r9
0x66d75f1  movzx ecx,byte ptr [r13+r8+3]
0x66d75f7  xor rcx,r10
0x66d75fa  imul rcx,r9
0x66d75fe  add r8,4
0x66d7602  cmp rdx,r8
0x66d7605  jne short 0x66D75CA                           ; -> loc_66d75ca
0x66d7607  test rax,rax
0x66d760a  je short 0x66D7636                            ; -> loc_66d7636
0x66d760c  add r13,r8
0x66d760f  xor edx,edx
0x66d7611  mov r8,0x100000001B3
0x66d761b  mov r9,rcx
0x66d761e  movzx ecx,byte ptr [r13+rdx]
0x66d7624  xor rcx,r9
0x66d7627  imul rcx,r8
0x66d762b  inc rdx
0x66d762e  mov r9,rcx
0x66d7631  cmp rax,rdx
0x66d7634  jne short 0x66D761E                           ; -> loc_66d761e
0x66d7636  mov [0x129F8FC8],rcx                          ; [data_129f8fc8]
0x66d763d  lea rcx,[rbp+0xA50]
0x66d7644  call 0x73150                                  ; -> sub_73150
0x66d7649  lea rcx,[0x129F8FD0]                          ; [data_129f8fd0]
0x66d7650  call 0xE938D70                                ; -> sub_e938d70
0x66d7655  jmp 0x66D174A                                 ; -> sub_66d174a
0x66d765a  and rdx,0xFFFFFFFFFFFFFFFC
0x66d765e  mov rcx,0xCBF29CE484222325
0x66d7668  xor r8d,r8d
0x66d766b  mov r9,0x100000001B3
0x66d7675  movzx r10d,byte ptr [r13+r8]
0x66d767b  xor r10,rcx
0x66d767e  imul r10,r9
0x66d7682  movzx ecx,byte ptr [r13+r8+1]
0x66d7688  xor rcx,r10
0x66d768b  imul rcx,r9
0x66d768f  movzx r10d,byte ptr [r13+r8+2]
0x66d7695  xor r10,rcx
0x66d7698  imul r10,r9
0x66d769c  movzx ecx,byte ptr [r13+r8+3]
0x66d76a2  xor rcx,r10
0x66d76a5  imul rcx,r9
0x66d76a9  add r8,4
0x66d76ad  cmp rdx,r8
0x66d76b0  jne short 0x66D7675                           ; -> loc_66d7675
0x66d76b2  test rax,rax
0x66d76b5  je short 0x66D76E1                            ; -> loc_66d76e1
0x66d76b7  add r13,r8
0x66d76ba  xor edx,edx
0x66d76bc  mov r8,0x100000001B3
0x66d76c6  mov r9,rcx
0x66d76c9  movzx ecx,byte ptr [r13+rdx]
0x66d76cf  xor rcx,r9
0x66d76d2  imul rcx,r8
0x66d76d6  inc rdx
0x66d76d9  mov r9,rcx
0x66d76dc  cmp rax,rdx
0x66d76df  jne short 0x66D76C9                           ; -> loc_66d76c9
0x66d76e1  mov [0x129F8FD8],rcx                          ; [data_129f8fd8]
0x66d76e8  lea rcx,[rbp+0xA50]
0x66d76ef  call 0x73150                                  ; -> sub_73150
0x66d76f4  lea rcx,[0x129F8FE0]                          ; [data_129f8fe0]
0x66d76fb  call 0xE938D70                                ; -> sub_e938d70
0x66d7700  mov r14,[rbp+0xD78]
0x66d7707  jmp 0x66D1833                                 ; -> sub_66d1833
0x66d770c  and rdx,0xFFFFFFFFFFFFFFFC
0x66d7710  mov rcx,0xCBF29CE484222325
0x66d771a  xor r8d,r8d
0x66d771d  mov r9,0x100000001B3
0x66d7727  movzx r10d,byte ptr [r13+r8]
0x66d772d  xor r10,rcx
0x66d7730  imul r10,r9
0x66d7734  movzx ecx,byte ptr [r13+r8+1]
0x66d773a  xor rcx,r10
0x66d773d  imul rcx,r9
0x66d7741  movzx r10d,byte ptr [r13+r8+2]
0x66d7747  xor r10,rcx
0x66d774a  imul r10,r9
0x66d774e  movzx ecx,byte ptr [r13+r8+3]
0x66d7754  xor rcx,r10
0x66d7757  imul rcx,r9
0x66d775b  add r8,4
0x66d775f  cmp rdx,r8
0x66d7762  jne short 0x66D7727                           ; -> loc_66d7727
0x66d7764  test rax,rax
0x66d7767  je short 0x66D7793                            ; -> loc_66d7793
0x66d7769  add r13,r8
0x66d776c  xor edx,edx
0x66d776e  mov r8,0x100000001B3
0x66d7778  mov r9,rcx
0x66d777b  movzx ecx,byte ptr [r13+rdx]
0x66d7781  xor rcx,r9
0x66d7784  imul rcx,r8
0x66d7788  inc rdx
0x66d778b  mov r9,rcx
0x66d778e  cmp rax,rdx
0x66d7791  jne short 0x66D777B                           ; -> loc_66d777b
0x66d7793  mov [0x129F8FE8],rcx                          ; [data_129f8fe8]
0x66d779a  lea rcx,[rbp+0xA50]
0x66d77a1  call 0x73150                                  ; -> sub_73150
0x66d77a6  lea rcx,[0x129F8FF0]                          ; [data_129f8ff0]
0x66d77ad  call 0xE938D70                                ; -> sub_e938d70
0x66d77b2  jmp 0x66D1997                                 ; -> sub_66d1997
0x66d77b7  and rdx,0xFFFFFFFFFFFFFFFC
0x66d77bb  mov rcx,0xCBF29CE484222325
0x66d77c5  xor r8d,r8d
0x66d77c8  mov r9,0x100000001B3
0x66d77d2  movzx r10d,byte ptr [r13+r8]
0x66d77d8  xor r10,rcx
0x66d77db  imul r10,r9
0x66d77df  movzx ecx,byte ptr [r13+r8+1]
0x66d77e5  xor rcx,r10
0x66d77e8  imul rcx,r9
0x66d77ec  movzx r10d,byte ptr [r13+r8+2]
0x66d77f2  xor r10,rcx
0x66d77f5  imul r10,r9
0x66d77f9  movzx ecx,byte ptr [r13+r8+3]
0x66d77ff  xor rcx,r10
0x66d7802  imul rcx,r9
0x66d7806  add r8,4
0x66d780a  cmp rdx,r8
0x66d780d  jne short 0x66D77D2                           ; -> loc_66d77d2
0x66d780f  test rax,rax
0x66d7812  je short 0x66D783E                            ; -> loc_66d783e
0x66d7814  add r13,r8
0x66d7817  xor edx,edx
0x66d7819  mov r8,0x100000001B3
0x66d7823  mov r9,rcx
0x66d7826  movzx ecx,byte ptr [r13+rdx]
0x66d782c  xor rcx,r9
0x66d782f  imul rcx,r8
0x66d7833  inc rdx
0x66d7836  mov r9,rcx
0x66d7839  cmp rax,rdx
0x66d783c  jne short 0x66D7826                           ; -> loc_66d7826
0x66d783e  mov [0x129F90C8],rcx                          ; [data_129f90c8]
0x66d7845  lea rcx,[rbp+0xA50]
0x66d784c  call 0x73150                                  ; -> sub_73150
0x66d7851  lea rcx,[0x129F90D0]                          ; [data_129f90d0]
0x66d7858  call 0xE938D70                                ; -> sub_e938d70
0x66d785d  jmp 0x66D2AC3                                 ; -> sub_66d2ac3
0x66d7862  and rdx,0xFFFFFFFFFFFFFFFC
0x66d7866  mov rcx,0xCBF29CE484222325
0x66d7870  xor r8d,r8d
0x66d7873  mov r9,0x100000001B3
0x66d787d  movzx r10d,byte ptr [r13+r8]
0x66d7883  xor r10,rcx
0x66d7886  imul r10,r9
0x66d788a  movzx ecx,byte ptr [r13+r8+1]
0x66d7890  xor rcx,r10
0x66d7893  imul rcx,r9
0x66d7897  movzx r10d,byte ptr [r13+r8+2]
0x66d789d  xor r10,rcx
0x66d78a0  imul r10,r9
0x66d78a4  movzx ecx,byte ptr [r13+r8+3]
0x66d78aa  xor rcx,r10
0x66d78ad  imul rcx,r9
0x66d78b1  add r8,4
0x66d78b5  cmp rdx,r8
0x66d78b8  jne short 0x66D787D                           ; -> loc_66d787d
0x66d78ba  test rax,rax
0x66d78bd  je short 0x66D78E9                            ; -> loc_66d78e9
0x66d78bf  add r13,r8
0x66d78c2  xor edx,edx
0x66d78c4  mov r8,0x100000001B3
0x66d78ce  mov r9,rcx
0x66d78d1  movzx ecx,byte ptr [r13+rdx]
0x66d78d7  xor rcx,r9
0x66d78da  imul rcx,r8
0x66d78de  inc rdx
0x66d78e1  mov r9,rcx
0x66d78e4  cmp rax,rdx
0x66d78e7  jne short 0x66D78D1                           ; -> loc_66d78d1
0x66d78e9  mov [0x129F8FF8],rcx                          ; [data_129f8ff8]
0x66d78f0  lea rcx,[rbp+0xA50]
0x66d78f7  call 0x73150                                  ; -> sub_73150
0x66d78fc  lea rcx,[0x129F9000]                          ; [data_129f9000]
0x66d7903  call 0xE938D70                                ; -> sub_e938d70
0x66d7908  jmp 0x66D1A60                                 ; -> sub_66d1a60
0x66d790d  mov rcx,0xCBF29CE484222325
0x66d7917  jmp 0x66D79D0                                 ; -> loc_66d79d0
0x66d791c  mov rcx,0xCBF29CE484222325
0x66d7926  jmp 0x66D7A8A                                 ; -> loc_66d7a8a
0x66d792b  mov rcx,0xCBF29CE484222325
0x66d7935  jmp 0x66D7B32                                 ; -> loc_66d7b32
0x66d793a  and rdx,0xFFFFFFFFFFFFFFFC
0x66d793e  mov rcx,0xCBF29CE484222325
0x66d7948  xor r8d,r8d
0x66d794b  mov r9,0x100000001B3
0x66d7955  mov r11,[rbp+0x7D8]
0x66d795c  movzx r10d,byte ptr [r11+r8]
0x66d7961  xor r10,rcx
0x66d7964  imul r10,r9
0x66d7968  movzx ecx,byte ptr [r11+r8+1]
0x66d796e  xor rcx,r10
0x66d7971  imul rcx,r9
0x66d7975  movzx r10d,byte ptr [r11+r8+2]
0x66d797b  xor r10,rcx
0x66d797e  imul r10,r9
0x66d7982  movzx ecx,byte ptr [r11+r8+3]
0x66d7988  xor rcx,r10
0x66d798b  imul rcx,r9
0x66d798f  add r8,4
0x66d7993  cmp rdx,r8
0x66d7996  jne short 0x66D795C                           ; -> loc_66d795c
0x66d7998  test rax,rax
0x66d799b  je short 0x66D79D0                            ; -> loc_66d79d0
0x66d799d  add [rbp+0x7D8],r8
0x66d79a4  xor edx,edx
0x66d79a6  mov r8,0x100000001B3
0x66d79b0  mov r9,rcx
0x66d79b3  mov rcx,[rbp+0x7D8]
0x66d79ba  movzx ecx,byte ptr [rcx+rdx]
0x66d79be  xor rcx,r9
0x66d79c1  imul rcx,r8
0x66d79c5  inc rdx
0x66d79c8  mov r9,rcx
0x66d79cb  cmp rax,rdx
0x66d79ce  jne short 0x66D79B3                           ; -> loc_66d79b3
0x66d79d0  mov [0x129F9088],rcx                          ; [data_129f9088]
0x66d79d7  lea rcx,[rbp+0xA50]
0x66d79de  call 0x73150                                  ; -> sub_73150
0x66d79e3  lea rcx,[0x129F9090]                          ; [data_129f9090]
0x66d79ea  call 0xE938D70                                ; -> sub_e938d70
0x66d79ef  jmp 0x66D267B                                 ; -> sub_66d267b
0x66d79f4  and rdx,0xFFFFFFFFFFFFFFFC
0x66d79f8  mov rcx,0xCBF29CE484222325
0x66d7a02  xor r8d,r8d
0x66d7a05  mov r9,0x100000001B3
0x66d7a0f  mov r11,[rbp+0xD80]
0x66d7a16  movzx r10d,byte ptr [r11+r8]
0x66d7a1b  xor r10,rcx
0x66d7a1e  imul r10,r9
0x66d7a22  movzx ecx,byte ptr [r11+r8+1]
0x66d7a28  xor rcx,r10
0x66d7a2b  imul rcx,r9
0x66d7a2f  movzx r10d,byte ptr [r11+r8+2]
0x66d7a35  xor r10,rcx
0x66d7a38  imul r10,r9
0x66d7a3c  movzx ecx,byte ptr [r11+r8+3]
0x66d7a42  xor rcx,r10
0x66d7a45  imul rcx,r9
0x66d7a49  add r8,4
0x66d7a4d  cmp rdx,r8
0x66d7a50  jne short 0x66D7A16                           ; -> loc_66d7a16
0x66d7a52  test rax,rax
0x66d7a55  je short 0x66D7A8A                            ; -> loc_66d7a8a
0x66d7a57  add [rbp+0xD80],r8
0x66d7a5e  xor edx,edx
0x66d7a60  mov r8,0x100000001B3
0x66d7a6a  mov r9,rcx
0x66d7a6d  mov rcx,[rbp+0xD80]
0x66d7a74  movzx ecx,byte ptr [rcx+rdx]
0x66d7a78  xor rcx,r9
0x66d7a7b  imul rcx,r8
0x66d7a7f  inc rdx
0x66d7a82  mov r9,rcx
0x66d7a85  cmp rax,rdx
0x66d7a88  jne short 0x66D7A6D                           ; -> loc_66d7a6d
0x66d7a8a  mov [0x129F9098],rcx                          ; [data_129f9098]
0x66d7a91  lea rcx,[rbp+0xA50]
0x66d7a98  call 0x73150                                  ; -> sub_73150
0x66d7a9d  lea rcx,[0x129F90A0]                          ; [data_129f90a0]
0x66d7aa4  call 0xE938D70                                ; -> sub_e938d70
0x66d7aa9  jmp 0x66D27E1                                 ; -> sub_66d27e1
0x66d7aae  and rdx,0xFFFFFFFFFFFFFFFC
0x66d7ab2  mov rcx,0xCBF29CE484222325
0x66d7abc  xor r8d,r8d
0x66d7abf  mov r9,0x100000001B3
0x66d7ac9  movzx r10d,byte ptr [rsi+r8]
0x66d7ace  xor r10,rcx
0x66d7ad1  imul r10,r9
0x66d7ad5  movzx ecx,byte ptr [rsi+r8+1]
0x66d7adb  xor rcx,r10
0x66d7ade  imul rcx,r9
0x66d7ae2  movzx r10d,byte ptr [rsi+r8+2]
0x66d7ae8  xor r10,rcx
0x66d7aeb  imul r10,r9
0x66d7aef  movzx ecx,byte ptr [rsi+r8+3]
0x66d7af5  xor rcx,r10
0x66d7af8  imul rcx,r9
0x66d7afc  add r8,4
0x66d7b00  cmp rdx,r8
0x66d7b03  jne short 0x66D7AC9                           ; -> loc_66d7ac9
0x66d7b05  test rax,rax
0x66d7b08  je short 0x66D7B32                            ; -> loc_66d7b32
0x66d7b0a  add rsi,r8
0x66d7b0d  xor edx,edx
0x66d7b0f  mov r8,0x100000001B3
0x66d7b19  mov r9,rcx
0x66d7b1c  movzx ecx,byte ptr [rsi+rdx]
0x66d7b20  xor rcx,r9
0x66d7b23  imul rcx,r8
0x66d7b27  inc rdx
0x66d7b2a  mov r9,rcx
0x66d7b2d  cmp rax,rdx
0x66d7b30  jne short 0x66D7B1C                           ; -> loc_66d7b1c
0x66d7b32  mov [0x129F8F68],rcx                          ; [data_129f8f68]
0x66d7b39  lea rcx,[rbp+0xA50]
0x66d7b40  call 0x73150                                  ; -> sub_73150
0x66d7b45  lea rcx,[0x129F8F70]                          ; [data_129f8f70]
0x66d7b4c  call 0xE938D70                                ; -> sub_e938d70
0x66d7b51  jmp 0x66D38C0                                 ; -> sub_66d38c0
0x66d7b56  mov rcx,0xCBF29CE484222325
0x66d7b60  jmp 0x66D7C0A                                 ; -> loc_66d7c0a
0x66d7b65  mov rcx,0xCBF29CE484222325
0x66d7b6f  jmp 0x66D7CBC                                 ; -> loc_66d7cbc
0x66d7b74  mov rcx,0xCBF29CE484222325
0x66d7b7e  jmp 0x66D7D67                                 ; -> loc_66d7d67
0x66d7b83  and rdx,0xFFFFFFFFFFFFFFFC
0x66d7b87  mov rcx,0xCBF29CE484222325
0x66d7b91  xor r8d,r8d
0x66d7b94  mov r9,0x100000001B3
0x66d7b9e  movzx r10d,byte ptr [r13+r8]
0x66d7ba4  xor r10,rcx
0x66d7ba7  imul r10,r9
0x66d7bab  movzx ecx,byte ptr [r13+r8+1]
0x66d7bb1  xor rcx,r10
0x66d7bb4  imul rcx,r9
0x66d7bb8  movzx r10d,byte ptr [r13+r8+2]
0x66d7bbe  xor r10,rcx
0x66d7bc1  imul r10,r9
0x66d7bc5  movzx ecx,byte ptr [r13+r8+3]
0x66d7bcb  xor rcx,r10
0x66d7bce  imul rcx,r9
0x66d7bd2  add r8,4
0x66d7bd6  cmp rdx,r8
0x66d7bd9  jne short 0x66D7B9E                           ; -> loc_66d7b9e
0x66d7bdb  test rax,rax
0x66d7bde  je short 0x66D7C0A                            ; -> loc_66d7c0a
0x66d7be0  add r13,r8
0x66d7be3  xor edx,edx
0x66d7be5  mov r8,0x100000001B3
0x66d7bef  mov r9,rcx
0x66d7bf2  movzx ecx,byte ptr [r13+rdx]
0x66d7bf8  xor rcx,r9
0x66d7bfb  imul rcx,r8
0x66d7bff  inc rdx
0x66d7c02  mov r9,rcx
0x66d7c05  cmp rax,rdx
0x66d7c08  jne short 0x66D7BF2                           ; -> loc_66d7bf2
0x66d7c0a  mov [0x129F9008],rcx                          ; [data_129f9008]
0x66d7c11  lea rcx,[rbp+0xA50]
0x66d7c18  call 0x73150                                  ; -> sub_73150
0x66d7c1d  lea rcx,[0x129F9010]                          ; [data_129f9010]
0x66d7c24  call 0xE938D70                                ; -> sub_e938d70
0x66d7c29  mov r15,[rbp+0xE20]
0x66d7c30  jmp 0x66D18CF                                 ; -> sub_66d18cf
0x66d7c35  and rdx,0xFFFFFFFFFFFFFFFC
0x66d7c39  mov rcx,0xCBF29CE484222325
0x66d7c43  xor r8d,r8d
0x66d7c46  mov r9,0x100000001B3
0x66d7c50  movzx r10d,byte ptr [r13+r8]
0x66d7c56  xor r10,rcx
0x66d7c59  imul r10,r9
0x66d7c5d  movzx ecx,byte ptr [r13+r8+1]
0x66d7c63  xor rcx,r10
0x66d7c66  imul rcx,r9
0x66d7c6a  movzx r10d,byte ptr [r13+r8+2]
0x66d7c70  xor r10,rcx
0x66d7c73  imul r10,r9
0x66d7c77  movzx ecx,byte ptr [r13+r8+3]
0x66d7c7d  xor rcx,r10
0x66d7c80  imul rcx,r9
0x66d7c84  add r8,4
0x66d7c88  cmp rdx,r8
0x66d7c8b  jne short 0x66D7C50                           ; -> loc_66d7c50
0x66d7c8d  test rax,rax
0x66d7c90  je short 0x66D7CBC                            ; -> loc_66d7cbc
0x66d7c92  add r13,r8
0x66d7c95  xor edx,edx
0x66d7c97  mov r8,0x100000001B3
0x66d7ca1  mov r9,rcx
0x66d7ca4  movzx ecx,byte ptr [r13+rdx]
0x66d7caa  xor rcx,r9
0x66d7cad  imul rcx,r8
0x66d7cb1  inc rdx
0x66d7cb4  mov r9,rcx
0x66d7cb7  cmp rax,rdx
0x66d7cba  jne short 0x66D7CA4                           ; -> loc_66d7ca4
0x66d7cbc  mov [0x129F9018],rcx                          ; [data_129f9018]
0x66d7cc3  lea rcx,[rbp+0xA50]
0x66d7cca  call 0x73150                                  ; -> sub_73150
0x66d7ccf  lea rcx,[0x129F9020]                          ; [data_129f9020]
0x66d7cd6  call 0xE938D70                                ; -> sub_e938d70
0x66d7cdb  jmp 0x66D1B62                                 ; -> sub_66d1b62
0x66d7ce0  and rdx,0xFFFFFFFFFFFFFFFC
0x66d7ce4  mov rcx,0xCBF29CE484222325
0x66d7cee  xor r8d,r8d
0x66d7cf1  mov r9,0x100000001B3
0x66d7cfb  movzx r10d,byte ptr [r13+r8]
0x66d7d01  xor r10,rcx
0x66d7d04  imul r10,r9
0x66d7d08  movzx ecx,byte ptr [r13+r8+1]
0x66d7d0e  xor rcx,r10
0x66d7d11  imul rcx,r9
0x66d7d15  movzx r10d,byte ptr [r13+r8+2]
0x66d7d1b  xor r10,rcx
0x66d7d1e  imul r10,r9
0x66d7d22  movzx ecx,byte ptr [r13+r8+3]
0x66d7d28  xor rcx,r10
0x66d7d2b  imul rcx,r9
0x66d7d2f  add r8,4
0x66d7d33  cmp rdx,r8
0x66d7d36  jne short 0x66D7CFB                           ; -> loc_66d7cfb
0x66d7d38  test rax,rax
0x66d7d3b  je short 0x66D7D67                            ; -> loc_66d7d67
0x66d7d3d  add r13,r8
0x66d7d40  xor edx,edx
0x66d7d42  mov r8,0x100000001B3
0x66d7d4c  mov r9,rcx
0x66d7d4f  movzx ecx,byte ptr [r13+rdx]
0x66d7d55  xor rcx,r9
0x66d7d58  imul rcx,r8
0x66d7d5c  inc rdx
0x66d7d5f  mov r9,rcx
0x66d7d62  cmp rax,rdx
0x66d7d65  jne short 0x66D7D4F                           ; -> loc_66d7d4f
0x66d7d67  mov [0x129F9028],rcx                          ; [data_129f9028]
0x66d7d6e  lea rcx,[rbp+0xA50]
0x66d7d75  call 0x73150                                  ; -> sub_73150
0x66d7d7a  lea rcx,[0x129F9030]                          ; [data_129f9030]
0x66d7d81  call 0xE938D70                                ; -> sub_e938d70
0x66d7d86  jmp 0x66D1C30                                 ; -> sub_66d1c30
#endif

static void step(ChunkC05State& s) {
    (void)s;
}

}  // namespace framebuilder
}  // namespace native
