// LIFT 0xbc82ad0 size 0x3a0f 1.26.62.01 sub_bc82ad0
// CHUNK 0xbc85abd..0xbc864bb
#include "sub_bc82ad0_chunk_c02.h"

static inline void sub_bc82ad0_chunk_c02(ChunkState_bc82ad0_c02& s) {
    (void)s;
    // 0xbc85abd..0xbc864bb
}

#if 0
0xbc85abd  movzx ecx,byte ptr [rsi+rdx]
0xbc85ac1  xor rcx,r9
0xbc85ac4  imul rcx,r8
0xbc85ac8  inc rdx
0xbc85acb  mov r9,rcx
0xbc85ace  cmp rax,rdx
0xbc85ad1  jne short 0xBC85ABD                           ; -> loc_bc85abd
0xbc85ad3  mov [0x12AE19D0],rcx                          ; [data_12ae19d0]
0xbc85ada  lea rcx,[rbp+0x4A0]
0xbc85ae1  call 0x73150                                  ; -> sub_73150
0xbc85ae6  lea rcx,[0x12AE19D8]                          ; [data_12ae19d8]
0xbc85aed  call 0xE938D70                                ; -> sub_e938d70
0xbc85af2  jmp 0xBC82DB0                                 ; -> sub_bc82db0
0xbc85af7  and rdx,0xFFFFFFFFFFFFFFFC
0xbc85afb  mov rcx,0xCBF29CE484222325
0xbc85b05  xor r8d,r8d
0xbc85b08  mov r9,0x100000001B3
0xbc85b12  movzx r10d,byte ptr [rsi+r8]
0xbc85b17  xor r10,rcx
0xbc85b1a  imul r10,r9
0xbc85b1e  movzx ecx,byte ptr [rsi+r8+1]
0xbc85b24  xor rcx,r10
0xbc85b27  imul rcx,r9
0xbc85b2b  movzx r10d,byte ptr [rsi+r8+2]
0xbc85b31  xor r10,rcx
0xbc85b34  imul r10,r9
0xbc85b38  movzx ecx,byte ptr [rsi+r8+3]
0xbc85b3e  xor rcx,r10
0xbc85b41  imul rcx,r9
0xbc85b45  add r8,4
0xbc85b49  cmp rdx,r8
0xbc85b4c  jne short 0xBC85B12                           ; -> loc_bc85b12
0xbc85b4e  test rax,rax
0xbc85b51  je short 0xBC85B7B                            ; -> loc_bc85b7b
0xbc85b53  add rsi,r8
0xbc85b56  xor edx,edx
0xbc85b58  mov r8,0x100000001B3
0xbc85b62  mov r9,rcx
0xbc85b65  movzx ecx,byte ptr [rsi+rdx]
0xbc85b69  xor rcx,r9
0xbc85b6c  imul rcx,r8
0xbc85b70  inc rdx
0xbc85b73  mov r9,rcx
0xbc85b76  cmp rax,rdx
0xbc85b79  jne short 0xBC85B65                           ; -> loc_bc85b65
0xbc85b7b  mov [0x12AE19E0],rcx                          ; [data_12ae19e0]
0xbc85b82  lea rcx,[rbp+0x4A0]
0xbc85b89  call 0x73150                                  ; -> sub_73150
0xbc85b8e  lea rcx,[0x12AE19E8]                          ; [data_12ae19e8]
0xbc85b95  call 0xE938D70                                ; -> sub_e938d70
0xbc85b9a  jmp 0xBC82DD5                                 ; -> sub_bc82dd5
0xbc85b9f  and rdx,0xFFFFFFFFFFFFFFFC
0xbc85ba3  mov rcx,0xCBF29CE484222325
0xbc85bad  xor r8d,r8d
0xbc85bb0  mov r9,0x100000001B3
0xbc85bba  movzx r10d,byte ptr [rsi+r8]
0xbc85bbf  xor r10,rcx
0xbc85bc2  imul r10,r9
0xbc85bc6  movzx ecx,byte ptr [rsi+r8+1]
0xbc85bcc  xor rcx,r10
0xbc85bcf  imul rcx,r9
0xbc85bd3  movzx r10d,byte ptr [rsi+r8+2]
0xbc85bd9  xor r10,rcx
0xbc85bdc  imul r10,r9
0xbc85be0  movzx ecx,byte ptr [rsi+r8+3]
0xbc85be6  xor rcx,r10
0xbc85be9  imul rcx,r9
0xbc85bed  add r8,4
0xbc85bf1  cmp rdx,r8
0xbc85bf4  jne short 0xBC85BBA                           ; -> loc_bc85bba
0xbc85bf6  test rax,rax
0xbc85bf9  je short 0xBC85C23                            ; -> loc_bc85c23
0xbc85bfb  add rsi,r8
0xbc85bfe  xor edx,edx
0xbc85c00  mov r8,0x100000001B3
0xbc85c0a  mov r9,rcx
0xbc85c0d  movzx ecx,byte ptr [rsi+rdx]
0xbc85c11  xor rcx,r9
0xbc85c14  imul rcx,r8
0xbc85c18  inc rdx
0xbc85c1b  mov r9,rcx
0xbc85c1e  cmp rax,rdx
0xbc85c21  jne short 0xBC85C0D                           ; -> loc_bc85c0d
0xbc85c23  mov [0x12AE19F0],rcx                          ; [data_12ae19f0]
0xbc85c2a  lea rcx,[rbp+0x4A0]
0xbc85c31  call 0x73150                                  ; -> sub_73150
0xbc85c36  lea rcx,[0x12AE19F8]                          ; [data_12ae19f8]
0xbc85c3d  call 0xE938D70                                ; -> sub_e938d70
0xbc85c42  jmp 0xBC82DFA                                 ; -> sub_bc82dfa
0xbc85c47  and rdx,0xFFFFFFFFFFFFFFFC
0xbc85c4b  mov rcx,0xCBF29CE484222325
0xbc85c55  xor r8d,r8d
0xbc85c58  mov r9,0x100000001B3
0xbc85c62  movzx r10d,byte ptr [rsi+r8]
0xbc85c67  xor r10,rcx
0xbc85c6a  imul r10,r9
0xbc85c6e  movzx ecx,byte ptr [rsi+r8+1]
0xbc85c74  xor rcx,r10
0xbc85c77  imul rcx,r9
0xbc85c7b  movzx r10d,byte ptr [rsi+r8+2]
0xbc85c81  xor r10,rcx
0xbc85c84  imul r10,r9
0xbc85c88  movzx ecx,byte ptr [rsi+r8+3]
0xbc85c8e  xor rcx,r10
0xbc85c91  imul rcx,r9
0xbc85c95  add r8,4
0xbc85c99  cmp rdx,r8
0xbc85c9c  jne short 0xBC85C62                           ; -> loc_bc85c62
0xbc85c9e  test rax,rax
0xbc85ca1  je short 0xBC85CCB                            ; -> loc_bc85ccb
0xbc85ca3  add rsi,r8
0xbc85ca6  xor edx,edx
0xbc85ca8  mov r8,0x100000001B3
0xbc85cb2  mov r9,rcx
0xbc85cb5  movzx ecx,byte ptr [rsi+rdx]
0xbc85cb9  xor rcx,r9
0xbc85cbc  imul rcx,r8
0xbc85cc0  inc rdx
0xbc85cc3  mov r9,rcx
0xbc85cc6  cmp rax,rdx
0xbc85cc9  jne short 0xBC85CB5                           ; -> loc_bc85cb5
0xbc85ccb  mov [0x12AE1A00],rcx                          ; [data_12ae1a00]
0xbc85cd2  lea rcx,[rbp+0x4A0]
0xbc85cd9  call 0x73150                                  ; -> sub_73150
0xbc85cde  lea rcx,[0x12AE1A08]                          ; [data_12ae1a08]
0xbc85ce5  call 0xE938D70                                ; -> sub_e938d70
0xbc85cea  jmp 0xBC82E1F                                 ; -> sub_bc82e1f
0xbc85cef  and rdx,0xFFFFFFFFFFFFFFFC
0xbc85cf3  mov rcx,0xCBF29CE484222325
0xbc85cfd  xor r8d,r8d
0xbc85d00  mov r9,0x100000001B3
0xbc85d0a  movzx r10d,byte ptr [rsi+r8]
0xbc85d0f  xor r10,rcx
0xbc85d12  imul r10,r9
0xbc85d16  movzx ecx,byte ptr [rsi+r8+1]
0xbc85d1c  xor rcx,r10
0xbc85d1f  imul rcx,r9
0xbc85d23  movzx r10d,byte ptr [rsi+r8+2]
0xbc85d29  xor r10,rcx
0xbc85d2c  imul r10,r9
0xbc85d30  movzx ecx,byte ptr [rsi+r8+3]
0xbc85d36  xor rcx,r10
0xbc85d39  imul rcx,r9
0xbc85d3d  add r8,4
0xbc85d41  cmp rdx,r8
0xbc85d44  jne short 0xBC85D0A                           ; -> loc_bc85d0a
0xbc85d46  test rax,rax
0xbc85d49  je short 0xBC85D73                            ; -> loc_bc85d73
0xbc85d4b  add rsi,r8
0xbc85d4e  xor edx,edx
0xbc85d50  mov r8,0x100000001B3
0xbc85d5a  mov r9,rcx
0xbc85d5d  movzx ecx,byte ptr [rsi+rdx]
0xbc85d61  xor rcx,r9
0xbc85d64  imul rcx,r8
0xbc85d68  inc rdx
0xbc85d6b  mov r9,rcx
0xbc85d6e  cmp rax,rdx
0xbc85d71  jne short 0xBC85D5D                           ; -> loc_bc85d5d
0xbc85d73  mov [0x12AE1A10],rcx                          ; [data_12ae1a10]
0xbc85d7a  lea rcx,[rbp+0x4A0]
0xbc85d81  call 0x73150                                  ; -> sub_73150
0xbc85d86  lea rcx,[0x12AE1A18]                          ; [data_12ae1a18]
0xbc85d8d  call 0xE938D70                                ; -> sub_e938d70
0xbc85d92  jmp 0xBC82E44                                 ; -> sub_bc82e44
0xbc85d97  and rdx,0xFFFFFFFFFFFFFFFC
0xbc85d9b  mov rcx,0xCBF29CE484222325
0xbc85da5  xor r8d,r8d
0xbc85da8  mov r9,0x100000001B3
0xbc85db2  movzx r10d,byte ptr [rsi+r8]
0xbc85db7  xor r10,rcx
0xbc85dba  imul r10,r9
0xbc85dbe  movzx ecx,byte ptr [rsi+r8+1]
0xbc85dc4  xor rcx,r10
0xbc85dc7  imul rcx,r9
0xbc85dcb  movzx r10d,byte ptr [rsi+r8+2]
0xbc85dd1  xor r10,rcx
0xbc85dd4  imul r10,r9
0xbc85dd8  movzx ecx,byte ptr [rsi+r8+3]
0xbc85dde  xor rcx,r10
0xbc85de1  imul rcx,r9
0xbc85de5  add r8,4
0xbc85de9  cmp rdx,r8
0xbc85dec  jne short 0xBC85DB2                           ; -> loc_bc85db2
0xbc85dee  test rax,rax
0xbc85df1  je short 0xBC85E1B                            ; -> loc_bc85e1b
0xbc85df3  add rsi,r8
0xbc85df6  xor edx,edx
0xbc85df8  mov r8,0x100000001B3
0xbc85e02  mov r9,rcx
0xbc85e05  movzx ecx,byte ptr [rsi+rdx]
0xbc85e09  xor rcx,r9
0xbc85e0c  imul rcx,r8
0xbc85e10  inc rdx
0xbc85e13  mov r9,rcx
0xbc85e16  cmp rax,rdx
0xbc85e19  jne short 0xBC85E05                           ; -> loc_bc85e05
0xbc85e1b  mov [0x12AE1A20],rcx                          ; [data_12ae1a20]
0xbc85e22  lea rcx,[rbp+0x6B0]
0xbc85e29  call 0x73150                                  ; -> sub_73150
0xbc85e2e  lea rcx,[0x12AE1A28]                          ; [data_12ae1a28]
0xbc85e35  call 0xE938D70                                ; -> sub_e938d70
0xbc85e3a  jmp 0xBC831C4                                 ; -> sub_bc831c4
0xbc85e3f  and rdx,0xFFFFFFFFFFFFFFFC
0xbc85e43  mov rcx,0xCBF29CE484222325
0xbc85e4d  xor r8d,r8d
0xbc85e50  mov r9,0x100000001B3
0xbc85e5a  movzx r10d,byte ptr [rsi+r8]
0xbc85e5f  xor r10,rcx
0xbc85e62  imul r10,r9
0xbc85e66  movzx ecx,byte ptr [rsi+r8+1]
0xbc85e6c  xor rcx,r10
0xbc85e6f  imul rcx,r9
0xbc85e73  movzx r10d,byte ptr [rsi+r8+2]
0xbc85e79  xor r10,rcx
0xbc85e7c  imul r10,r9
0xbc85e80  movzx ecx,byte ptr [rsi+r8+3]
0xbc85e86  xor rcx,r10
0xbc85e89  imul rcx,r9
0xbc85e8d  add r8,4
0xbc85e91  cmp rdx,r8
0xbc85e94  jne short 0xBC85E5A                           ; -> loc_bc85e5a
0xbc85e96  test rax,rax
0xbc85e99  je short 0xBC85EC3                            ; -> loc_bc85ec3
0xbc85e9b  add rsi,r8
0xbc85e9e  xor edx,edx
0xbc85ea0  mov r8,0x100000001B3
0xbc85eaa  mov r9,rcx
0xbc85ead  movzx ecx,byte ptr [rsi+rdx]
0xbc85eb1  xor rcx,r9
0xbc85eb4  imul rcx,r8
0xbc85eb8  inc rdx
0xbc85ebb  mov r9,rcx
0xbc85ebe  cmp rax,rdx
0xbc85ec1  jne short 0xBC85EAD                           ; -> loc_bc85ead
0xbc85ec3  mov [0x12AE1A30],rcx                          ; [data_12ae1a30]
0xbc85eca  lea rcx,[rbp+0x6B0]
0xbc85ed1  call 0x73150                                  ; -> sub_73150
0xbc85ed6  lea rcx,[0x12AE1A38]                          ; [data_12ae1a38]
0xbc85edd  call 0xE938D70                                ; -> sub_e938d70
0xbc85ee2  jmp 0xBC831E9                                 ; -> sub_bc831e9
0xbc85ee7  and rdx,0xFFFFFFFFFFFFFFFC
0xbc85eeb  mov rcx,0xCBF29CE484222325
0xbc85ef5  xor r8d,r8d
0xbc85ef8  mov r9,0x100000001B3
0xbc85f02  movzx r10d,byte ptr [rsi+r8]
0xbc85f07  xor r10,rcx
0xbc85f0a  imul r10,r9
0xbc85f0e  movzx ecx,byte ptr [rsi+r8+1]
0xbc85f14  xor rcx,r10
0xbc85f17  imul rcx,r9
0xbc85f1b  movzx r10d,byte ptr [rsi+r8+2]
0xbc85f21  xor r10,rcx
0xbc85f24  imul r10,r9
0xbc85f28  movzx ecx,byte ptr [rsi+r8+3]
0xbc85f2e  xor rcx,r10
0xbc85f31  imul rcx,r9
0xbc85f35  add r8,4
0xbc85f39  cmp rdx,r8
0xbc85f3c  jne short 0xBC85F02                           ; -> loc_bc85f02
0xbc85f3e  test rax,rax
0xbc85f41  je short 0xBC85F6B                            ; -> loc_bc85f6b
0xbc85f43  add rsi,r8
0xbc85f46  xor edx,edx
0xbc85f48  mov r8,0x100000001B3
0xbc85f52  mov r9,rcx
0xbc85f55  movzx ecx,byte ptr [rsi+rdx]
0xbc85f59  xor rcx,r9
0xbc85f5c  imul rcx,r8
0xbc85f60  inc rdx
0xbc85f63  mov r9,rcx
0xbc85f66  cmp rax,rdx
0xbc85f69  jne short 0xBC85F55                           ; -> loc_bc85f55
0xbc85f6b  mov [0x12AE1A40],rcx                          ; [data_12ae1a40]
0xbc85f72  lea rcx,[rbp+0x6B0]
0xbc85f79  call 0x73150                                  ; -> sub_73150
0xbc85f7e  lea rcx,[0x12AE1A48]                          ; [data_12ae1a48]
0xbc85f85  call 0xE938D70                                ; -> sub_e938d70
0xbc85f8a  jmp 0xBC8320E                                 ; -> sub_bc8320e
0xbc85f8f  and rdx,0xFFFFFFFFFFFFFFFC
0xbc85f93  mov rcx,0xCBF29CE484222325
0xbc85f9d  xor r8d,r8d
0xbc85fa0  mov r9,0x100000001B3
0xbc85faa  movzx r10d,byte ptr [rsi+r8]
0xbc85faf  xor r10,rcx
0xbc85fb2  imul r10,r9
0xbc85fb6  movzx ecx,byte ptr [rsi+r8+1]
0xbc85fbc  xor rcx,r10
0xbc85fbf  imul rcx,r9
0xbc85fc3  movzx r10d,byte ptr [rsi+r8+2]
0xbc85fc9  xor r10,rcx
0xbc85fcc  imul r10,r9
0xbc85fd0  movzx ecx,byte ptr [rsi+r8+3]
0xbc85fd6  xor rcx,r10
0xbc85fd9  imul rcx,r9
0xbc85fdd  add r8,4
0xbc85fe1  cmp rdx,r8
0xbc85fe4  jne short 0xBC85FAA                           ; -> loc_bc85faa
0xbc85fe6  test rax,rax
0xbc85fe9  je short 0xBC86013                            ; -> loc_bc86013
0xbc85feb  add rsi,r8
0xbc85fee  xor edx,edx
0xbc85ff0  mov r8,0x100000001B3
0xbc85ffa  mov r9,rcx
0xbc85ffd  movzx ecx,byte ptr [rsi+rdx]
0xbc86001  xor rcx,r9
0xbc86004  imul rcx,r8
0xbc86008  inc rdx
0xbc8600b  mov r9,rcx
0xbc8600e  cmp rax,rdx
0xbc86011  jne short 0xBC85FFD                           ; -> loc_bc85ffd
0xbc86013  mov [0x12AE1A50],rcx                          ; [data_12ae1a50]
0xbc8601a  lea rcx,[rbp+0x6B0]
0xbc86021  call 0x73150                                  ; -> sub_73150
0xbc86026  lea rcx,[0x12AE1A58]                          ; [data_12ae1a58]
0xbc8602d  call 0xE938D70                                ; -> sub_e938d70
0xbc86032  jmp 0xBC83233                                 ; -> sub_bc83233
0xbc86037  and rdx,0xFFFFFFFFFFFFFFFC
0xbc8603b  mov rcx,0xCBF29CE484222325
0xbc86045  xor r8d,r8d
0xbc86048  mov r9,0x100000001B3
0xbc86052  movzx r10d,byte ptr [rsi+r8]
0xbc86057  xor r10,rcx
0xbc8605a  imul r10,r9
0xbc8605e  movzx ecx,byte ptr [rsi+r8+1]
0xbc86064  xor rcx,r10
0xbc86067  imul rcx,r9
0xbc8606b  movzx r10d,byte ptr [rsi+r8+2]
0xbc86071  xor r10,rcx
0xbc86074  imul r10,r9
0xbc86078  movzx ecx,byte ptr [rsi+r8+3]
0xbc8607e  xor rcx,r10
0xbc86081  imul rcx,r9
0xbc86085  add r8,4
0xbc86089  cmp rdx,r8
0xbc8608c  jne short 0xBC86052                           ; -> loc_bc86052
0xbc8608e  test rax,rax
0xbc86091  je short 0xBC860BB                            ; -> loc_bc860bb
0xbc86093  add rsi,r8
0xbc86096  xor edx,edx
0xbc86098  mov r8,0x100000001B3
0xbc860a2  mov r9,rcx
0xbc860a5  movzx ecx,byte ptr [rsi+rdx]
0xbc860a9  xor rcx,r9
0xbc860ac  imul rcx,r8
0xbc860b0  inc rdx
0xbc860b3  mov r9,rcx
0xbc860b6  cmp rax,rdx
0xbc860b9  jne short 0xBC860A5                           ; -> loc_bc860a5
0xbc860bb  mov [0x12AE1A60],rcx                          ; [data_12ae1a60]
0xbc860c2  lea rcx,[rbp+0x6B0]
0xbc860c9  call 0x73150                                  ; -> sub_73150
0xbc860ce  lea rcx,[0x12AE1A68]                          ; [data_12ae1a68]
0xbc860d5  call 0xE938D70                                ; -> sub_e938d70
0xbc860da  jmp 0xBC83258                                 ; -> sub_bc83258
0xbc860df  and rdx,0xFFFFFFFFFFFFFFFC
0xbc860e3  mov rcx,0xCBF29CE484222325
0xbc860ed  xor r8d,r8d
0xbc860f0  mov r9,0x100000001B3
0xbc860fa  movzx r10d,byte ptr [rsi+r8]
0xbc860ff  xor r10,rcx
0xbc86102  imul r10,r9
0xbc86106  movzx ecx,byte ptr [rsi+r8+1]
0xbc8610c  xor rcx,r10
0xbc8610f  imul rcx,r9
0xbc86113  movzx r10d,byte ptr [rsi+r8+2]
0xbc86119  xor r10,rcx
0xbc8611c  imul r10,r9
0xbc86120  movzx ecx,byte ptr [rsi+r8+3]
0xbc86126  xor rcx,r10
0xbc86129  imul rcx,r9
0xbc8612d  add r8,4
0xbc86131  cmp rdx,r8
0xbc86134  jne short 0xBC860FA                           ; -> loc_bc860fa
0xbc86136  test rax,rax
0xbc86139  je short 0xBC86163                            ; -> loc_bc86163
0xbc8613b  add rsi,r8
0xbc8613e  xor edx,edx
0xbc86140  mov r8,0x100000001B3
0xbc8614a  mov r9,rcx
0xbc8614d  movzx ecx,byte ptr [rsi+rdx]
0xbc86151  xor rcx,r9
0xbc86154  imul rcx,r8
0xbc86158  inc rdx
0xbc8615b  mov r9,rcx
0xbc8615e  cmp rax,rdx
0xbc86161  jne short 0xBC8614D                           ; -> loc_bc8614d
0xbc86163  mov [0x12AE1A70],rcx                          ; [data_12ae1a70]
0xbc8616a  lea rcx,[rbp+0x6B0]
0xbc86171  call 0x73150                                  ; -> sub_73150
0xbc86176  lea rcx,[0x12AE1A78]                          ; [data_12ae1a78]
0xbc8617d  call 0xE938D70                                ; -> sub_e938d70
0xbc86182  jmp 0xBC8327D                                 ; -> sub_bc8327d
0xbc86187  and rdx,0xFFFFFFFFFFFFFFF8
0xbc8618b  mov rcx,0xCBF29CE484222325
0xbc86195  mov r8,0x100000001B3
0xbc8619f  movzx r9d,byte ptr [rsi]
0xbc861a3  imul rcx,r8
0xbc861a7  xor rcx,r9
0xbc861aa  movzx r9d,byte ptr [rsi+1]
0xbc861af  imul rcx,r8
0xbc861b3  xor rcx,r9
0xbc861b6  movzx r9d,byte ptr [rsi+2]
0xbc861bb  imul rcx,r8
0xbc861bf  xor rcx,r9
0xbc861c2  movzx r9d,byte ptr [rsi+3]
0xbc861c7  imul rcx,r8
0xbc861cb  xor rcx,r9
0xbc861ce  movzx r9d,byte ptr [rsi+4]
0xbc861d3  imul rcx,r8
0xbc861d7  xor rcx,r9
0xbc861da  movzx r9d,byte ptr [rsi+5]
0xbc861df  imul rcx,r8
0xbc861e3  xor rcx,r9
0xbc861e6  movzx r9d,byte ptr [rsi+6]
0xbc861eb  imul rcx,r8
0xbc861ef  xor rcx,r9
0xbc861f2  movzx r9d,byte ptr [rsi+7]
0xbc861f7  imul rcx,r8
0xbc861fb  xor rcx,r9
0xbc861fe  add rsi,8
0xbc86202  add rdx,0xFFFFFFFFFFFFFFF8
0xbc86206  jne short 0xBC8619F                           ; -> loc_bc8619f
0xbc86208  test rax,rax
0xbc8620b  je short 0xBC8622D                            ; -> loc_bc8622d
0xbc8620d  xor edx,edx
0xbc8620f  mov r8,0x100000001B3
0xbc86219  imul rcx,r8
0xbc8621d  movzx r9d,byte ptr [rsi+rdx]
0xbc86222  xor rcx,r9
0xbc86225  inc rdx
0xbc86228  cmp rax,rdx
0xbc8622b  jne short 0xBC86219                           ; -> loc_bc86219
0xbc8622d  mov [0x12AE1A80],rcx                          ; [data_12ae1a80]
0xbc86234  lea rcx,[rbp+0x6B0]
0xbc8623b  call 0x73150                                  ; -> sub_73150
0xbc86240  lea rcx,[0x12AE1A88]                          ; [data_12ae1a88]
0xbc86247  call 0xE938D70                                ; -> sub_e938d70
0xbc8624c  jmp 0xBC83422                                 ; -> sub_bc83422
0xbc86251  and rdx,0xFFFFFFFFFFFFFFFC
0xbc86255  mov rcx,0xCBF29CE484222325
0xbc8625f  xor r8d,r8d
0xbc86262  mov r9,0x100000001B3
0xbc8626c  movzx r10d,byte ptr [rsi+r8]
0xbc86271  xor r10,rcx
0xbc86274  imul r10,r9
0xbc86278  movzx ecx,byte ptr [rsi+r8+1]
0xbc8627e  xor rcx,r10
0xbc86281  imul rcx,r9
0xbc86285  movzx r10d,byte ptr [rsi+r8+2]
0xbc8628b  xor r10,rcx
0xbc8628e  imul r10,r9
0xbc86292  movzx ecx,byte ptr [rsi+r8+3]
0xbc86298  xor rcx,r10
0xbc8629b  imul rcx,r9
0xbc8629f  add r8,4
0xbc862a3  cmp rdx,r8
0xbc862a6  jne short 0xBC8626C                           ; -> loc_bc8626c
0xbc862a8  test rax,rax
0xbc862ab  je short 0xBC862D5                            ; -> loc_bc862d5
0xbc862ad  add rsi,r8
0xbc862b0  xor edx,edx
0xbc862b2  mov r8,0x100000001B3
0xbc862bc  mov r9,rcx
0xbc862bf  movzx ecx,byte ptr [rsi+rdx]
0xbc862c3  xor rcx,r9
0xbc862c6  imul rcx,r8
0xbc862ca  inc rdx
0xbc862cd  mov r9,rcx
0xbc862d0  cmp rax,rdx
0xbc862d3  jne short 0xBC862BF                           ; -> loc_bc862bf
0xbc862d5  mov [0x12AE1A90],rcx                          ; [data_12ae1a90]
0xbc862dc  lea rcx,[rbp+0x770]
0xbc862e3  call 0x73150                                  ; -> sub_73150
0xbc862e8  lea rcx,[0x12AE1A98]                          ; [data_12ae1a98]
0xbc862ef  call 0xE938D70                                ; -> sub_e938d70
0xbc862f4  jmp 0xBC83A7F                                 ; -> sub_bc83a7f
0xbc862f9  and rdx,0xFFFFFFFFFFFFFFFC
0xbc862fd  mov rcx,0xCBF29CE484222325
0xbc86307  xor r8d,r8d
0xbc8630a  mov r9,0x100000001B3
0xbc86314  movzx r10d,byte ptr [rsi+r8]
0xbc86319  xor r10,rcx
0xbc8631c  imul r10,r9
0xbc86320  movzx ecx,byte ptr [rsi+r8+1]
0xbc86326  xor rcx,r10
0xbc86329  imul rcx,r9
0xbc8632d  movzx r10d,byte ptr [rsi+r8+2]
0xbc86333  xor r10,rcx
0xbc86336  imul r10,r9
0xbc8633a  movzx ecx,byte ptr [rsi+r8+3]
0xbc86340  xor rcx,r10
0xbc86343  imul rcx,r9
0xbc86347  add r8,4
0xbc8634b  cmp rdx,r8
0xbc8634e  jne short 0xBC86314                           ; -> loc_bc86314
0xbc86350  test rax,rax
0xbc86353  je short 0xBC8637D                            ; -> loc_bc8637d
0xbc86355  add rsi,r8
0xbc86358  xor edx,edx
0xbc8635a  mov r8,0x100000001B3
0xbc86364  mov r9,rcx
0xbc86367  movzx ecx,byte ptr [rsi+rdx]
0xbc8636b  xor rcx,r9
0xbc8636e  imul rcx,r8
0xbc86372  inc rdx
0xbc86375  mov r9,rcx
0xbc86378  cmp rax,rdx
0xbc8637b  jne short 0xBC86367                           ; -> loc_bc86367
0xbc8637d  mov [0x12AE1AA0],rcx                          ; [data_12ae1aa0]
0xbc86384  lea rcx,[rbp+0x770]
0xbc8638b  call 0x73150                                  ; -> sub_73150
0xbc86390  lea rcx,[0x12AE1AA8]                          ; [data_12ae1aa8]
0xbc86397  call 0xE938D70                                ; -> sub_e938d70
0xbc8639c  jmp 0xBC83AA4                                 ; -> sub_bc83aa4
0xbc863a1  and rdx,0xFFFFFFFFFFFFFFFC
0xbc863a5  mov rcx,0xCBF29CE484222325
0xbc863af  xor r8d,r8d
0xbc863b2  mov r9,0x100000001B3
0xbc863bc  movzx r10d,byte ptr [rsi+r8]
0xbc863c1  xor r10,rcx
0xbc863c4  imul r10,r9
0xbc863c8  movzx ecx,byte ptr [rsi+r8+1]
0xbc863ce  xor rcx,r10
0xbc863d1  imul rcx,r9
0xbc863d5  movzx r10d,byte ptr [rsi+r8+2]
0xbc863db  xor r10,rcx
0xbc863de  imul r10,r9
0xbc863e2  movzx ecx,byte ptr [rsi+r8+3]
0xbc863e8  xor rcx,r10
0xbc863eb  imul rcx,r9
0xbc863ef  add r8,4
0xbc863f3  cmp rdx,r8
0xbc863f6  jne short 0xBC863BC                           ; -> loc_bc863bc
0xbc863f8  test rax,rax
0xbc863fb  je short 0xBC86425                            ; -> loc_bc86425
0xbc863fd  add rsi,r8
0xbc86400  xor edx,edx
0xbc86402  mov r8,0x100000001B3
0xbc8640c  mov r9,rcx
0xbc8640f  movzx ecx,byte ptr [rsi+rdx]
0xbc86413  xor rcx,r9
0xbc86416  imul rcx,r8
0xbc8641a  inc rdx
0xbc8641d  mov r9,rcx
0xbc86420  cmp rax,rdx
0xbc86423  jne short 0xBC8640F                           ; -> loc_bc8640f
0xbc86425  mov [0x12AE1AB0],rcx                          ; [data_12ae1ab0]
0xbc8642c  lea rcx,[rbp+0x770]
0xbc86433  call 0x73150                                  ; -> sub_73150
0xbc86438  lea rcx,[0x12AE1AB8]                          ; [data_12ae1ab8]
0xbc8643f  call 0xE938D70                                ; -> sub_e938d70
0xbc86444  jmp 0xBC83AC9                                 ; -> sub_bc83ac9
0xbc86449  and r8,0xFFFFFFFFFFFFFFFC
0xbc8644d  mov rdx,0xCBF29CE484222325
0xbc86457  xor r9d,r9d
0xbc8645a  movzx r10d,byte ptr [rsi+r9]
0xbc8645f  xor r10,rdx
0xbc86462  imul r10,rcx
0xbc86466  movzx edx,byte ptr [rsi+r9+1]
0xbc8646c  xor rdx,r10
0xbc8646f  imul rdx,rcx
0xbc86473  movzx r10d,byte ptr [rsi+r9+2]
0xbc86479  xor r10,rdx
0xbc8647c  imul r10,rcx
0xbc86480  movzx edx,byte ptr [rsi+r9+3]
0xbc86486  xor rdx,r10
0xbc86489  imul rdx,rcx
0xbc8648d  add r9,4
0xbc86491  cmp r8,r9
0xbc86494  jne short 0xBC8645A                           ; -> loc_bc8645a
0xbc86496  test rax,rax
0xbc86499  je short 0xBC864BB                            ; -> loc_bc864bb
0xbc8649b  add rsi,r9
0xbc8649e  xor r8d,r8d
0xbc864a1  mov r9,rdx
0xbc864a4  movzx edx,byte ptr [rsi+r8]
0xbc864a9  xor rdx,r9
0xbc864ac  imul rdx,rcx
0xbc864b0  inc r8
0xbc864b3  mov r9,rdx
0xbc864b6  cmp rax,r8
0xbc864b9  jne short 0xBC864A4                           ; -> loc_bc864a4
#endif
