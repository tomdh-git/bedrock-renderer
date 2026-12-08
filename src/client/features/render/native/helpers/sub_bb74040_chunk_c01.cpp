// LIFT 0xbb74040 size 0x283d 1.26.62.01 sub_bb74040
// CHUNK 0xbb75512..0xbb7687d
#include "sub_bb74040.h"
namespace native {
static_assert(sizeof(int)==4, "layout");
// 0xbb75512..0xbb7687d
#if 0
0xbb75512  mov rax,0x100000001
0xbb7551c  mov [r14+8],rax
0xbb75520  lea rax,[0xF0E9ED0]                           ; [data_f0e9ed0]
0xbb75527  mov [r14],rax
0xbb7552a  mov [rbp+0x1038],r14
0xbb75531  add r14,0x10
0xbb75535  mov rax,[rbp+0x890]
0xbb7553c  cmp qword ptr [rbp+0x898],0x10
0xbb75544  jb short 0xBB7554D                            ; -> loc_bb7554d
0xbb75546  mov r12,[rbp+0x880]
0xbb7554d  mov [rbp+0xE10],r12
0xbb75554  mov [rbp+0xE18],rax
0xbb7555b  lea r8,[rbp+0xE10]
0xbb75562  mov rcx,r14
0xbb75565  mov rdx,rbx
0xbb75568  mov r9,rdi
0xbb7556b  call 0xBC2C040                                ; -> sub_bc2c040
0xbb75570  nop
0xbb75571  mov [rbp+0xFD0],r14
0xbb75578  mov rax,[rbp+0x1038]
0xbb7557f  mov [rbp+0xFD8],rax
0xbb75586  mov rdx,[r15+0x10]
0xbb7558a  cmp rdx,[r15+0x18]
0xbb7558e  je 0xBB75765                                  ; -> loc_bb75765
0xbb75594  mov [rdx],r14
0xbb75597  mov [rdx+8],rax
0xbb7559b  add qword ptr [r15+0x10],0x10
0xbb755a0  lea rdx,[rbp+0xDF8]
0xbb755a7  mov byte ptr [r15+0x60],1
0xbb755ac  mov rax,[r15+0x10]
0xbb755b0  mov rax,[rax-0x10]
0xbb755b4  mov [r15+0x58],rax
0xbb755b8  mov rcx,r15
0xbb755bb  call 0x568C420                                ; -> sub_568c420
0xbb755c0  nop
0xbb755c1  lea rdx,[rbp+0xDE8]
0xbb755c8  mov rcx,[rbp+0x1040]
0xbb755cf  call 0x568CB30                                ; -> sub_568cb30
0xbb755d4  nop
0xbb755d5  lea rdx,[rbp+0xDC0]
0xbb755dc  mov rcx,[rbp+0x1040]
0xbb755e3  call 0x5693A80                                ; -> sub_5693a80
0xbb755e8  nop
0xbb755e9  lea rdx,[rbp+0xD98]
0xbb755f0  mov rcx,[rbp+0x1040]
0xbb755f7  call 0x5693A80                                ; -> sub_5693a80
0xbb755fc  nop
0xbb755fd  lea rdx,[rbp+0xD70]
0xbb75604  mov rcx,[rbp+0x1040]
0xbb7560b  call 0x5693A80                                ; -> sub_5693a80
0xbb75610  nop
0xbb75611  lea rdx,[rbp+0xD48]
0xbb75618  mov rcx,[rbp+0x1040]
0xbb7561f  call 0x5693A80                                ; -> sub_5693a80
0xbb75624  nop
0xbb75625  lea rdx,[rbp+0xD20]
0xbb7562c  mov rcx,[rbp+0x1040]
0xbb75633  call 0x5693A80                                ; -> sub_5693a80
0xbb75638  nop
0xbb75639  lea rdx,[rbp+0xCF8]
0xbb75640  mov rcx,[rbp+0x1040]
0xbb75647  call 0x5693A80                                ; -> sub_5693a80
0xbb7564c  nop
0xbb7564d  lea rdx,[rbp+0xCD0]
0xbb75654  mov rcx,[rbp+0x1040]
0xbb7565b  call 0x5693A80                                ; -> sub_5693a80
0xbb75660  nop
0xbb75661  cmp byte ptr [rbp+0xCC8],1
0xbb75668  jne short 0xBB7567E                           ; -> loc_bb7567e
0xbb7566a  lea rdx,[rbp+0xCB8]
0xbb75671  mov rcx,[rbp+0x1040]
0xbb75678  call 0x56939C0                                ; -> sub_56939c0
0xbb7567d  nop
0xbb7567e  cmp byte ptr [rbp+0xCB0],1
0xbb75685  jne short 0xBB7569B                           ; -> loc_bb7569b
0xbb75687  lea rdx,[rbp+0xCA0]
0xbb7568e  mov rcx,[rbp+0x1040]
0xbb75695  call 0x56939C0                                ; -> sub_56939c0
0xbb7569a  nop
0xbb7569b  cmp byte ptr [rbp+0xC98],1
0xbb756a2  jne short 0xBB756B8                           ; -> loc_bb756b8
0xbb756a4  lea rdx,[rbp+0xC70]
0xbb756ab  mov rcx,[rbp+0x1040]
0xbb756b2  call 0x5693A80                                ; -> sub_5693a80
0xbb756b7  nop
0xbb756b8  cmp byte ptr [rbp+0xC68],1
0xbb756bf  jne short 0xBB756D5                           ; -> loc_bb756d5
0xbb756c1  lea rdx,[rbp+0xC40]
0xbb756c8  mov rcx,[rbp+0x1040]
0xbb756cf  call 0x5693A80                                ; -> sub_5693a80
0xbb756d4  nop
0xbb756d5  cmp byte ptr [rbp+0xC38],1
0xbb756dc  jne short 0xBB756F2                           ; -> loc_bb756f2
0xbb756de  lea rdx,[rbp+0xC10]
0xbb756e5  mov rcx,[rbp+0x1040]
0xbb756ec  call 0x5693A80                                ; -> sub_5693a80
0xbb756f1  nop
0xbb756f2  cmp byte ptr [rbp+0xC08],1
0xbb756f9  jne short 0xBB7570F                           ; -> loc_bb7570f
0xbb756fb  lea rdx,[rbp+0xBE0]
0xbb75702  mov rcx,[rbp+0x1040]
0xbb75709  call 0x5693A80                                ; -> sub_5693a80
0xbb7570e  nop
0xbb7570f  cmp byte ptr [rbp+0xBD8],1
0xbb75716  jne short 0xBB7572C                           ; -> loc_bb7572c
0xbb75718  lea rdx,[rbp+0xBB0]
0xbb7571f  mov rcx,[rbp+0x1040]
0xbb75726  call 0x5693A80                                ; -> sub_5693a80
0xbb7572b  nop
0xbb7572c  lea rax,[rbp+0xB80]
0xbb75733  mov rcx,[rbp+0x1040]
0xbb7573a  mov rbx,[rcx+0x58]
0xbb7573e  lea rcx,[rbx+8]
0xbb75742  cmp rcx,rax
0xbb75745  je 0xBB75800                                  ; -> loc_bb75800
0xbb7574b  mov rsi,[rbp+0xB98]
0xbb75752  cmp qword ptr [rbp+0xBA0],0x10
0xbb7575a  jb short 0xBB757BE                            ; -> loc_bb757be
0xbb7575c  mov r9,[rbp+0xB88]
0xbb75763  jmp short 0xBB757C5                           ; -> loc_bb757c5
0xbb75765  lea rcx,[r15+8]
0xbb75769  lea r8,[rbp+0xFD0]
0xbb75770  call 0x7A7870                                 ; -> sub_7a7870
0xbb75775  nop
0xbb75776  mov rsi,[rbp+0xFD8]
0xbb7577d  test rsi,rsi
0xbb75780  je 0xBB755A0                                  ; -> loc_bb755a0
0xbb75786  lock dec dword ptr [rsi+8]
0xbb7578a  jne 0xBB755A0                                 ; -> loc_bb755a0
0xbb75790  mov rax,[rsi]
0xbb75793  mov rax,[rax]
0xbb75796  mov rcx,rsi
0xbb75799  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb7579f  lock dec dword ptr [rsi+0xC]
0xbb757a3  jne 0xBB755A0                                 ; -> loc_bb755a0
0xbb757a9  mov rax,[rsi]
0xbb757ac  mov rax,[rax+8]
0xbb757b0  mov rcx,rsi
0xbb757b3  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb757b9  jmp 0xBB755A0                                 ; -> loc_bb755a0
0xbb757be  lea r9,[rbp+0xB88]
0xbb757c5  lea rdi,[rbx+0x10]
0xbb757c9  mov rax,[rbx+0x28]
0xbb757cd  cmp rsi,rax
0xbb757d0  jbe short 0xBB757E0                           ; -> loc_bb757e0
0xbb757d2  mov rcx,rdi
0xbb757d5  mov rdx,rsi
0xbb757d8  call 0x9D6D0                                  ; -> sub_9d6d0
0xbb757dd  nop
0xbb757de  jmp short 0xBB75800                           ; -> loc_bb75800
0xbb757e0  cmp rax,0x10
0xbb757e4  jb short 0xBB757EA                            ; -> loc_bb757ea
0xbb757e6  mov rdi,[rbx+0x10]
0xbb757ea  mov [rbx+0x20],rsi
0xbb757ee  mov rcx,rdi
0xbb757f1  mov rdx,r9
0xbb757f4  mov r8,rsi
0xbb757f7  call 0xEEC6DE0                                ; -> sub_eec6de0
0xbb757fc  mov byte ptr [rdi+rsi],0
0xbb75800  mov rax,[rbp+0xB80]
0xbb75807  mov [rbx+8],rax
0xbb7580b  mov qword ptr [rbx+0x30],0
0xbb75813  mov rax,[rbp+0x1040]
0xbb7581a  mov qword ptr [rax+0x58],0
0xbb75822  mov rax,[rbp+0xBA0]
0xbb75829  cmp rax,0x10
0xbb7582d  jb short 0xBB75867                            ; -> loc_bb75867
0xbb7582f  mov rcx,[rbp+0xB88]
0xbb75836  lea rdx,[rax+1]
0xbb7583a  cmp rdx,0x1000
0xbb75841  jb short 0xBB75862                            ; -> loc_bb75862
0xbb75843  mov r8,[rcx-8]
0xbb75847  add rcx,0xFFFFFFFFFFFFFFF8
0xbb7584b  sub rcx,r8
0xbb7584e  cmp rcx,0x20
0xbb75852  jae 0xBB75BDE                                 ; -> loc_bb75bde
0xbb75858  add rax,0x28
0xbb7585c  mov rdx,rax
0xbb7585f  mov rcx,r8
0xbb75862  call 0xE935700                                ; -> sub_e935700
0xbb75867  mov qword ptr [rbp+0xB98],0
0xbb75872  mov qword ptr [rbp+0xBA0],0xF
0xbb7587d  mov byte ptr [rbp+0xB88],0
0xbb75884  lea rcx,[rbp+0x880]
0xbb7588b  call 0xBC2BCA0                                ; -> sub_bc2bca0
0xbb75890  mov rax,[rbp+0x360]
0xbb75897  cmp rax,0x10
0xbb7589b  jb short 0xBB758D5                            ; -> loc_bb758d5
0xbb7589d  mov rcx,[rbp+0x348]
0xbb758a4  lea rdx,[rax+1]
0xbb758a8  cmp rdx,0x1000
0xbb758af  jb short 0xBB758D0                            ; -> loc_bb758d0
0xbb758b1  mov r8,[rcx-8]
0xbb758b5  add rcx,0xFFFFFFFFFFFFFFF8
0xbb758b9  sub rcx,r8
0xbb758bc  cmp rcx,0x20
0xbb758c0  jae 0xBB75BDE                                 ; -> loc_bb75bde
0xbb758c6  add rax,0x28
0xbb758ca  mov rdx,rax
0xbb758cd  mov rcx,r8
0xbb758d0  call 0xE935700                                ; -> sub_e935700
0xbb758d5  mov qword ptr [rbp+0x358],0
0xbb758e0  mov qword ptr [rbp+0x360],0xF
0xbb758eb  mov byte ptr [rbp+0x348],0
0xbb758f2  mov rax,[rbp+0xEE0]
0xbb758f9  cmp rax,0x10
0xbb758fd  jb short 0xBB75937                            ; -> loc_bb75937
0xbb758ff  mov rcx,[rbp+0xEC8]
0xbb75906  lea rdx,[rax+1]
0xbb7590a  cmp rdx,0x1000
0xbb75911  jb short 0xBB75932                            ; -> loc_bb75932
0xbb75913  mov r8,[rcx-8]
0xbb75917  add rcx,0xFFFFFFFFFFFFFFF8
0xbb7591b  sub rcx,r8
0xbb7591e  cmp rcx,0x20
0xbb75922  jae 0xBB75BDE                                 ; -> loc_bb75bde
0xbb75928  add rax,0x28
0xbb7592c  mov rdx,rax
0xbb7592f  mov rcx,r8
0xbb75932  call 0xE935700                                ; -> sub_e935700
0xbb75937  mov rax,[rbp+0xF40]
0xbb7593e  cmp rax,0x10
0xbb75942  jb short 0xBB7597C                            ; -> loc_bb7597c
0xbb75944  mov rcx,[rbp+0xF28]
0xbb7594b  lea rdx,[rax+1]
0xbb7594f  cmp rdx,0x1000
0xbb75956  jb short 0xBB75977                            ; -> loc_bb75977
0xbb75958  mov r8,[rcx-8]
0xbb7595c  add rcx,0xFFFFFFFFFFFFFFF8
0xbb75960  sub rcx,r8
0xbb75963  cmp rcx,0x20
0xbb75967  jae 0xBB75BDE                                 ; -> loc_bb75bde
0xbb7596d  add rax,0x28
0xbb75971  mov rdx,rax
0xbb75974  mov rcx,r8
0xbb75977  call 0xE935700                                ; -> sub_e935700
0xbb7597c  lea rcx,[rbp-0x50]
0xbb75980  call 0xBC2BCA0                                ; -> sub_bc2bca0
0xbb75985  mov rax,[rbp+0xFC8]
0xbb7598c  cmp rax,0x10
0xbb75990  jb short 0xBB759CA                            ; -> loc_bb759ca
0xbb75992  mov rcx,[rbp+0xFB0]
0xbb75999  lea rdx,[rax+1]
0xbb7599d  cmp rdx,0x1000
0xbb759a4  jb short 0xBB759C5                            ; -> loc_bb759c5
0xbb759a6  mov r8,[rcx-8]
0xbb759aa  add rcx,0xFFFFFFFFFFFFFFF8
0xbb759ae  sub rcx,r8
0xbb759b1  cmp rcx,0x20
0xbb759b5  jae 0xBB75BDE                                 ; -> loc_bb75bde
0xbb759bb  add rax,0x28
0xbb759bf  mov rdx,rax
0xbb759c2  mov rcx,r8
0xbb759c5  call 0xE935700                                ; -> sub_e935700
0xbb759ca  mov rax,[rbp+0xF10]
0xbb759d1  cmp rax,0x10
0xbb759d5  jb short 0xBB75A0F                            ; -> loc_bb75a0f
0xbb759d7  mov rcx,[rbp+0xEF8]
0xbb759de  lea rdx,[rax+1]
0xbb759e2  cmp rdx,0x1000
0xbb759e9  jb short 0xBB75A0A                            ; -> loc_bb75a0a
0xbb759eb  mov r8,[rcx-8]
0xbb759ef  add rcx,0xFFFFFFFFFFFFFFF8
0xbb759f3  sub rcx,r8
0xbb759f6  cmp rcx,0x20
0xbb759fa  jae 0xBB75BDE                                 ; -> loc_bb75bde
0xbb75a00  add rax,0x28
0xbb75a04  mov rdx,rax
0xbb75a07  mov rcx,r8
0xbb75a0a  call 0xE935700                                ; -> sub_e935700
0xbb75a0f  mov rax,[rbp+0x1028]
0xbb75a16  cmp rax,0x10
0xbb75a1a  jb short 0xBB75A54                            ; -> loc_bb75a54
0xbb75a1c  mov rcx,[rbp+0x1010]
0xbb75a23  lea rdx,[rax+1]
0xbb75a27  cmp rdx,0x1000
0xbb75a2e  jb short 0xBB75A4F                            ; -> loc_bb75a4f
0xbb75a30  mov r8,[rcx-8]
0xbb75a34  add rcx,0xFFFFFFFFFFFFFFF8
0xbb75a38  sub rcx,r8
0xbb75a3b  cmp rcx,0x20
0xbb75a3f  jae 0xBB75BDE                                 ; -> loc_bb75bde
0xbb75a45  add rax,0x28
0xbb75a49  mov rdx,rax
0xbb75a4c  mov rcx,r8
0xbb75a4f  call 0xE935700                                ; -> sub_e935700
0xbb75a54  cmp byte ptr [rbp+0x640],3
0xbb75a5b  jne short 0xBB75A94                           ; -> loc_bb75a94
0xbb75a5d  mov rsi,[rbp+0x638]
0xbb75a64  test rsi,rsi
0xbb75a67  je short 0xBB75A94                            ; -> loc_bb75a94
0xbb75a69  lock dec dword ptr [rsi+8]
0xbb75a6d  jne short 0xBB75A94                           ; -> loc_bb75a94
0xbb75a6f  mov rax,[rsi]
0xbb75a72  mov rax,[rax]
0xbb75a75  mov rcx,rsi
0xbb75a78  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb75a7e  lock dec dword ptr [rsi+0xC]
0xbb75a82  jne short 0xBB75A94                           ; -> loc_bb75a94
0xbb75a84  mov rax,[rsi]
0xbb75a87  mov rax,[rax+8]
0xbb75a8b  mov rcx,rsi
0xbb75a8e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb75a94  mov rdi,[rbp+0x610]
0xbb75a9b  test rdi,rdi
0xbb75a9e  je short 0xBB75B03                            ; -> loc_bb75b03
0xbb75aa0  lea rbx,[rbp+0x610]
0xbb75aa7  mov r14,[rbp+0x618]
0xbb75aae  jmp short 0xBB75AB4                           ; -> loc_bb75ab4
0xbb75ab0  add rdi,0x28
0xbb75ab4  cmp rdi,r14
0xbb75ab7  je short 0xBB75AF5                            ; -> loc_bb75af5
0xbb75ab9  cmp byte ptr [rdi+0x18],2
0xbb75abd  jne short 0xBB75AB0                           ; -> loc_bb75ab0
0xbb75abf  mov rsi,[rdi+8]
0xbb75ac3  test rsi,rsi
0xbb75ac6  je short 0xBB75AB0                            ; -> loc_bb75ab0
0xbb75ac8  lock dec dword ptr [rsi+8]
0xbb75acc  jne short 0xBB75AB0                           ; -> loc_bb75ab0
0xbb75ace  mov rax,[rsi]
0xbb75ad1  mov rax,[rax]
0xbb75ad4  mov rcx,rsi
0xbb75ad7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb75add  lock dec dword ptr [rsi+0xC]
0xbb75ae1  jne short 0xBB75AB0                           ; -> loc_bb75ab0
0xbb75ae3  mov rax,[rsi]
0xbb75ae6  mov rax,[rax+8]
0xbb75aea  mov rcx,rsi
0xbb75aed  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb75af3  jmp short 0xBB75AB0                           ; -> loc_bb75ab0
0xbb75af5  xorps xmm0,xmm0
0xbb75af8  movups [rbx],xmm0
0xbb75afb  mov qword ptr [rbx+0x10],0
0xbb75b03  lea rcx,[rbp+0x5D0]
0xbb75b0a  call 0x655CEA0                                ; -> sub_655cea0
0xbb75b0f  mov rsi,[rbp+0xF58]
0xbb75b16  test rsi,rsi
0xbb75b19  je short 0xBB75B46                            ; -> loc_bb75b46
0xbb75b1b  lock dec dword ptr [rsi+8]
0xbb75b1f  jne short 0xBB75B46                           ; -> loc_bb75b46
0xbb75b21  mov rax,[rsi]
0xbb75b24  mov rax,[rax]
0xbb75b27  mov rcx,rsi
0xbb75b2a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb75b30  lock dec dword ptr [rsi+0xC]
0xbb75b34  jne short 0xBB75B46                           ; -> loc_bb75b46
0xbb75b36  mov rax,[rsi]
0xbb75b39  mov rax,[rax+8]
0xbb75b3d  mov rcx,rsi
0xbb75b40  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb75b46  movaps xmm6,[rbp+0x1050]
0xbb75b4d  movaps xmm7,[rbp+0x1060]
0xbb75b54  movaps xmm8,[rbp+0x1070]
0xbb75b5c  movaps xmm9,[rbp+0x1080]
0xbb75b64  movaps xmm10,[rbp+0x1090]
0xbb75b6c  movaps xmm11,[rbp+0x10A0]
0xbb75b74  movaps xmm12,[rbp+0x10B0]
0xbb75b7c  movaps xmm13,[rbp+0x10C0]
0xbb75b84  movaps xmm14,[rbp+0x10D0]
0xbb75b8c  movaps xmm15,[rbp+0x10E0]
0xbb75b94  add rsp,0x1178
0xbb75b9b  pop rbx
0xbb75b9c  pop rdi
0xbb75b9d  pop rsi
0xbb75b9e  pop r12
0xbb75ba0  pop r13
0xbb75ba2  pop r14
0xbb75ba4  pop r15
0xbb75ba6  pop rbp
0xbb75ba7  ret
0xbb75ba8  call 0x78ED0                                  ; -> sub_78ed0
0xbb75bad  nop
0xbb75bae  mov ecx,0x20
0xbb75bb3  call 0x9BC830                                 ; -> sub_9bc830
0xbb75bb8  nop
0xbb75bb9  jmp 0xBB74BF6                                 ; -> sub_bb74bf6
0xbb75bbe  mov ecx,0x130
0xbb75bc3  call 0x9BC830                                 ; -> sub_9bc830
0xbb75bc8  nop
0xbb75bc9  jmp 0xBB74D3D                                 ; -> sub_bb74d3d
0xbb75bce  mov ecx,0x348
0xbb75bd3  call 0x9BC830                                 ; -> sub_9bc830
0xbb75bd8  nop
0xbb75bd9  jmp 0xBB75512                                 ; -> loc_bb75512
0xbb75bde  mov qword ptr [rsp+0x20],0
0xbb75be7  xor ecx,ecx
0xbb75be9  xor edx,edx
0xbb75beb  xor r8d,r8d
0xbb75bee  xor r9d,r9d
0xbb75bf1  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
0xbb75bf7  lea rcx,[0x12ADEB80]                          ; [data_12adeb80]
0xbb75bfe  call 0xE938CB0                                ; -> sub_e938cb0
0xbb75c03  cmp dword ptr [0x12ADEB80],0xFFFFFFFF         ; [data_12adeb80]
0xbb75c0a  jne 0xBB741BB                                 ; -> sub_bb741bb
0xbb75c10  xorps xmm0,xmm0
0xbb75c13  movaps [rbp+0x870],xmm0
0xbb75c1a  lea rax,[0xF5E7E86]                           ; [data_f5e7e86] "DeferredMixedResolutionSurfaceRadiance"
0xbb75c21  mov [rbp+0xE30],rax
0xbb75c28  mov qword ptr [rbp+0xE38],0x26
0xbb75c33  lea rcx,[0x12ADEB70]                          ; [data_12adeb70]
0xbb75c3a  lea rdx,[rbp+0xE30]
0xbb75c41  lea r8,[rbp+0x870]
0xbb75c48  call 0x5668AC0                                ; -> sub_5668ac0
0xbb75c4d  nop
0xbb75c4e  lea rcx,[0x12ADEB80]                          ; [data_12adeb80]
0xbb75c55  call 0xE938D70                                ; -> sub_e938d70
0xbb75c5a  jmp 0xBB741BB                                 ; -> sub_bb741bb
0xbb75c5f  lea rcx,[0x12ADEB90]                          ; [data_12adeb90]
0xbb75c66  call 0xE938CB0                                ; -> sub_e938cb0
0xbb75c6b  cmp dword ptr [0x12ADEB90],0xFFFFFFFF         ; [data_12adeb90]
0xbb75c72  jne 0xBB74436                                 ; -> sub_bb74436
0xbb75c78  mov rsi,r15
0xbb75c7b  lea rdx,[0xF5B3BD6]                           ; [data_f5b3bd6] "DiffuseLighting"
0xbb75c82  lea r15,[rbp+0x880]
0xbb75c89  mov rcx,r15
0xbb75c8c  call 0x79580                                  ; -> sub_79580
0xbb75c91  nop
0xbb75c92  mov rdx,[rbp+0x890]
0xbb75c99  cmp qword ptr [rbp+0x898],0x10
0xbb75ca1  jb short 0xBB75CAA                            ; -> loc_bb75caa
0xbb75ca3  mov r15,[rbp+0x880]
0xbb75caa  test rdx,rdx
0xbb75cad  je 0xBB760FC                                  ; -> loc_bb760fc
0xbb75cb3  mov eax,edx
0xbb75cb5  and eax,3
0xbb75cb8  cmp rdx,4
0xbb75cbc  jae 0xBB76192                                 ; -> loc_bb76192
0xbb75cc2  mov rcx,0xCBF29CE484222325
0xbb75ccc  xor r8d,r8d
0xbb75ccf  jmp 0xBB761EE                                 ; -> loc_bb761ee
0xbb75cd4  lea rcx,[0x12ADEBA0]                          ; [data_12adeba0]
0xbb75cdb  call 0xE938CB0                                ; -> sub_e938cb0
0xbb75ce0  cmp dword ptr [0x12ADEBA0],0xFFFFFFFF         ; [data_12adeba0]
0xbb75ce7  jne 0xBB7445B                                 ; -> sub_bb7445b
0xbb75ced  mov rsi,r15
0xbb75cf0  lea rdx,[0xF5B3B77]                           ; [data_f5b3b77] "SpecularLighting"
0xbb75cf7  lea r15,[rbp+0x880]
0xbb75cfe  mov rcx,r15
0xbb75d01  call 0x79580                                  ; -> sub_79580
0xbb75d06  nop
0xbb75d07  mov rdx,[rbp+0x890]
0xbb75d0e  cmp qword ptr [rbp+0x898],0x10
0xbb75d16  jb short 0xBB75D1F                            ; -> loc_bb75d1f
0xbb75d18  mov r15,[rbp+0x880]
0xbb75d1f  test rdx,rdx
0xbb75d22  je 0xBB7610B                                  ; -> loc_bb7610b
0xbb75d28  mov eax,edx
0xbb75d2a  and eax,3
0xbb75d2d  cmp rdx,4
0xbb75d31  jae 0xBB76245                                 ; -> loc_bb76245
0xbb75d37  mov rcx,0xCBF29CE484222325
0xbb75d41  xor r8d,r8d
0xbb75d44  jmp 0xBB762A1                                 ; -> loc_bb762a1
0xbb75d49  lea rcx,[0x12ADEBB0]                          ; [data_12adebb0]
0xbb75d50  call 0xE938CB0                                ; -> sub_e938cb0
0xbb75d55  cmp dword ptr [0x12ADEBB0],0xFFFFFFFF         ; [data_12adebb0]
0xbb75d5c  jne 0xBB74480                                 ; -> sub_bb74480
0xbb75d62  mov rsi,r15
0xbb75d65  lea rdx,[0xF5B3BBE]                           ; [data_f5b3bbe] "NormalsAndDepthLighting"
0xbb75d6c  lea r15,[rbp+0x880]
0xbb75d73  mov rcx,r15
0xbb75d76  call 0x79580                                  ; -> sub_79580
0xbb75d7b  nop
0xbb75d7c  mov rdx,[rbp+0x890]
0xbb75d83  cmp qword ptr [rbp+0x898],0x10
0xbb75d8b  jb short 0xBB75D94                            ; -> loc_bb75d94
0xbb75d8d  mov r15,[rbp+0x880]
0xbb75d94  test rdx,rdx
0xbb75d97  je 0xBB7611A                                  ; -> loc_bb7611a
0xbb75d9d  mov eax,edx
0xbb75d9f  and eax,3
0xbb75da2  cmp rdx,4
0xbb75da6  jae 0xBB762F8                                 ; -> loc_bb762f8
0xbb75dac  mov rcx,0xCBF29CE484222325
0xbb75db6  xor r8d,r8d
0xbb75db9  jmp 0xBB76354                                 ; -> loc_bb76354
0xbb75dbe  lea rcx,[0x12ADEBC0]                          ; [data_12adebc0]
0xbb75dc5  call 0xE938CB0                                ; -> sub_e938cb0
0xbb75dca  cmp dword ptr [0x12ADEBC0],0xFFFFFFFF         ; [data_12adebc0]
0xbb75dd1  jne 0xBB744A5                                 ; -> sub_bb744a5
0xbb75dd7  mov rsi,r15
0xbb75dda  lea rdx,[0xF5EA304]                           ; [data_f5ea304] "ColorMetalnessSubsurface"
0xbb75de1  lea r15,[rbp+0x880]
0xbb75de8  mov rcx,r15
0xbb75deb  call 0x79580                                  ; -> sub_79580
0xbb75df0  nop
0xbb75df1  mov rdx,[rbp+0x890]
0xbb75df8  cmp qword ptr [rbp+0x898],0x10
0xbb75e00  jb short 0xBB75E09                            ; -> loc_bb75e09
0xbb75e02  mov r15,[rbp+0x880]
0xbb75e09  test rdx,rdx
0xbb75e0c  je 0xBB76129                                  ; -> loc_bb76129
0xbb75e12  mov eax,edx
0xbb75e14  and eax,3
0xbb75e17  cmp rdx,4
0xbb75e1b  jae 0xBB763AB                                 ; -> loc_bb763ab
0xbb75e21  mov rcx,0xCBF29CE484222325
0xbb75e2b  xor r8d,r8d
0xbb75e2e  jmp 0xBB76407                                 ; -> loc_bb76407
0xbb75e33  lea rcx,[0x12ADEBD0]                          ; [data_12adebd0]
0xbb75e3a  call 0xE938CB0                                ; -> sub_e938cb0
0xbb75e3f  cmp dword ptr [0x12ADEBD0],0xFFFFFFFF         ; [data_12adebd0]
0xbb75e46  jne 0xBB744CA                                 ; -> sub_bb744ca
0xbb75e4c  mov rsi,r15
0xbb75e4f  lea rdx,[0xF5A6305]                           ; [data_f5a6305] "Normal"
0xbb75e56  lea r15,[rbp+0x880]
0xbb75e5d  mov rcx,r15
0xbb75e60  call 0x79580                                  ; -> sub_79580
0xbb75e65  nop
0xbb75e66  mov rdx,[rbp+0x890]
0xbb75e6d  cmp qword ptr [rbp+0x898],0x10
0xbb75e75  jb short 0xBB75E7E                            ; -> loc_bb75e7e
0xbb75e77  mov r15,[rbp+0x880]
0xbb75e7e  test rdx,rdx
0xbb75e81  je 0xBB76138                                  ; -> loc_bb76138
0xbb75e87  mov eax,edx
0xbb75e89  and eax,3
0xbb75e8c  cmp rdx,4
0xbb75e90  jae 0xBB7645E                                 ; -> loc_bb7645e
0xbb75e96  mov rcx,0xCBF29CE484222325
0xbb75ea0  xor r8d,r8d
0xbb75ea3  jmp 0xBB764BA                                 ; -> loc_bb764ba
0xbb75ea8  lea rcx,[0x12ADEBE0]                          ; [data_12adebe0]
0xbb75eaf  call 0xE938CB0                                ; -> sub_e938cb0
0xbb75eb4  cmp dword ptr [0x12ADEBE0],0xFFFFFFFF         ; [data_12adebe0]
0xbb75ebb  jne 0xBB744EF                                 ; -> sub_bb744ef
0xbb75ec1  mov rsi,r15
0xbb75ec4  lea rdx,[0xF547D4B]                           ; [data_f547d4b] "EmissiveAmbientLinearRoughness"
0xbb75ecb  lea r15,[rbp+0x880]
0xbb75ed2  mov rcx,r15
0xbb75ed5  call 0x79580                                  ; -> sub_79580
0xbb75eda  nop
0xbb75edb  mov rdx,[rbp+0x890]
0xbb75ee2  cmp qword ptr [rbp+0x898],0x10
0xbb75eea  jb short 0xBB75EF3                            ; -> loc_bb75ef3
0xbb75eec  mov r15,[rbp+0x880]
0xbb75ef3  test rdx,rdx
0xbb75ef6  je 0xBB76147                                  ; -> loc_bb76147
0xbb75efc  mov eax,edx
0xbb75efe  and eax,3
0xbb75f01  cmp rdx,4
0xbb75f05  jae 0xBB76511                                 ; -> loc_bb76511
0xbb75f0b  mov rcx,0xCBF29CE484222325
0xbb75f15  xor r8d,r8d
0xbb75f18  jmp 0xBB7656D                                 ; -> loc_bb7656d
0xbb75f1d  lea rcx,[0x12ADEBF0]                          ; [data_12adebf0]
0xbb75f24  call 0xE938CB0                                ; -> sub_e938cb0
0xbb75f29  cmp dword ptr [0x12ADEBF0],0xFFFFFFFF         ; [data_12adebf0]
0xbb75f30  jne 0xBB74514                                 ; -> sub_bb74514
0xbb75f36  mov rsi,r15
0xbb75f39  lea rdx,[0xF5ADE70]                           ; [data_f5ade70] "SceneDepth"
0xbb75f40  lea r15,[rbp+0x880]
0xbb75f47  mov rcx,r15
0xbb75f4a  call 0x79580                                  ; -> sub_79580
0xbb75f4f  nop
0xbb75f50  mov rdx,[rbp+0x890]
0xbb75f57  cmp qword ptr [rbp+0x898],0x10
0xbb75f5f  jb short 0xBB75F68                            ; -> loc_bb75f68
0xbb75f61  mov r15,[rbp+0x880]
0xbb75f68  test rdx,rdx
0xbb75f6b  je 0xBB76156                                  ; -> loc_bb76156
0xbb75f71  mov eax,edx
0xbb75f73  and eax,3
0xbb75f76  cmp rdx,4
0xbb75f7a  jae 0xBB765C4                                 ; -> loc_bb765c4
0xbb75f80  mov rcx,0xCBF29CE484222325
0xbb75f8a  xor r8d,r8d
0xbb75f8d  jmp 0xBB76620                                 ; -> loc_bb76620
0xbb75f92  lea rcx,[0x12ADEC00]                          ; [data_12adec00]
0xbb75f99  call 0xE938CB0                                ; -> sub_e938cb0
0xbb75f9e  cmp dword ptr [0x12ADEC00],0xFFFFFFFF         ; [data_12adec00]
0xbb75fa5  jne 0xBB74539                                 ; -> sub_bb74539
0xbb75fab  mov rsi,r15
0xbb75fae  lea rdx,[0xF585150]                           ; [data_f585150] "SceneResolutionAndRecipResolution"
0xbb75fb5  lea r15,[rbp+0x880]
0xbb75fbc  mov rcx,r15
0xbb75fbf  call 0x79580                                  ; -> sub_79580
0xbb75fc4  nop
0xbb75fc5  mov rdx,[rbp+0x890]
0xbb75fcc  cmp qword ptr [rbp+0x898],0x10
0xbb75fd4  jb short 0xBB75FDD                            ; -> loc_bb75fdd
0xbb75fd6  mov r15,[rbp+0x880]
0xbb75fdd  test rdx,rdx
0xbb75fe0  je 0xBB76165                                  ; -> loc_bb76165
0xbb75fe6  mov eax,edx
0xbb75fe8  and eax,3
0xbb75feb  cmp rdx,4
0xbb75fef  jae 0xBB76677                                 ; -> loc_bb76677
0xbb75ff5  mov rcx,0xCBF29CE484222325
0xbb75fff  xor r8d,r8d
0xbb76002  jmp 0xBB766D3                                 ; -> loc_bb766d3
0xbb76007  lea rcx,[0x12ADEC10]                          ; [data_12adec10]
0xbb7600e  call 0xE938CB0                                ; -> sub_e938cb0
0xbb76013  cmp dword ptr [0x12ADEC10],0xFFFFFFFF         ; [data_12adec10]
0xbb7601a  jne 0xBB7456F                                 ; -> sub_bb7456f
0xbb76020  mov rsi,r15
0xbb76023  lea rdx,[0xF585172]                           ; [data_f585172] "DownsampleResolutionAndRecipResolution"
0xbb7602a  lea r15,[rbp+0x880]
0xbb76031  mov rcx,r15
0xbb76034  call 0x79580                                  ; -> sub_79580
0xbb76039  nop
0xbb7603a  mov rdx,[rbp+0x890]
0xbb76041  cmp qword ptr [rbp+0x898],0x10
0xbb76049  jb short 0xBB76052                            ; -> loc_bb76052
0xbb7604b  mov r15,[rbp+0x880]
0xbb76052  test rdx,rdx
0xbb76055  je 0xBB76174                                  ; -> loc_bb76174
0xbb7605b  mov eax,edx
0xbb7605d  and eax,3
0xbb76060  cmp rdx,4
0xbb76064  jae 0xBB7672A                                 ; -> loc_bb7672a
0xbb7606a  mov rcx,0xCBF29CE484222325
0xbb76074  xor r8d,r8d
0xbb76077  jmp 0xBB76786                                 ; -> loc_bb76786
0xbb7607c  lea rcx,[0x12ADEC20]                          ; [data_12adec20]
0xbb76083  call 0xE938CB0                                ; -> sub_e938cb0
0xbb76088  cmp dword ptr [0x12ADEC20],0xFFFFFFFF         ; [data_12adec20]
0xbb7608f  jne 0xBB7459D                                 ; -> sub_bb7459d
0xbb76095  mov rsi,r15
0xbb76098  lea rdx,[0xF550DE0]                           ; [data_f550de0] "LightingUpscaleParams"
0xbb7609f  lea r15,[rbp+0x880]
0xbb760a6  mov rcx,r15
0xbb760a9  call 0x79580                                  ; -> sub_79580
0xbb760ae  nop
0xbb760af  mov r8,[rbp+0x890]
0xbb760b6  cmp qword ptr [rbp+0x898],0x10
0xbb760be  jb short 0xBB760C7                            ; -> loc_bb760c7
0xbb760c0  mov r15,[rbp+0x880]
0xbb760c7  test r8,r8
0xbb760ca  je 0xBB76183                                  ; -> loc_bb76183
0xbb760d0  mov eax,r8d
0xbb760d3  and eax,3
0xbb760d6  mov rcx,0x100000001B3
0xbb760e0  cmp r8,4
0xbb760e4  jae 0xBB767DD                                 ; -> loc_bb767dd
0xbb760ea  mov rdx,0xCBF29CE484222325
0xbb760f4  xor r9d,r9d
0xbb760f7  jmp 0xBB7682F                                 ; -> loc_bb7682f
0xbb760fc  mov rcx,0xCBF29CE484222325
0xbb76106  jmp 0xBB76217                                 ; -> loc_bb76217
0xbb7610b  mov rcx,0xCBF29CE484222325
0xbb76115  jmp 0xBB762CA                                 ; -> loc_bb762ca
0xbb7611a  mov rcx,0xCBF29CE484222325
0xbb76124  jmp 0xBB7637D                                 ; -> loc_bb7637d
0xbb76129  mov rcx,0xCBF29CE484222325
0xbb76133  jmp 0xBB76430                                 ; -> loc_bb76430
0xbb76138  mov rcx,0xCBF29CE484222325
0xbb76142  jmp 0xBB764E3                                 ; -> loc_bb764e3
0xbb76147  mov rcx,0xCBF29CE484222325
0xbb76151  jmp 0xBB76596                                 ; -> loc_bb76596
0xbb76156  mov rcx,0xCBF29CE484222325
0xbb76160  jmp 0xBB76649                                 ; -> loc_bb76649
0xbb76165  mov rcx,0xCBF29CE484222325
0xbb7616f  jmp 0xBB766FC                                 ; -> loc_bb766fc
0xbb76174  mov rcx,0xCBF29CE484222325
0xbb7617e  jmp 0xBB767AF                                 ; -> loc_bb767af
0xbb76183  mov rdx,0xCBF29CE484222325
0xbb7618d  jmp 0xBB7684F                                 ; -> loc_bb7684f
0xbb76192  and rdx,0xFFFFFFFFFFFFFFFC
0xbb76196  mov rcx,0xCBF29CE484222325
0xbb761a0  xor r8d,r8d
0xbb761a3  mov r9,0x100000001B3
0xbb761ad  movzx r10d,byte ptr [r15+r8]
0xbb761b2  xor r10,rcx
0xbb761b5  imul r10,r9
0xbb761b9  movzx ecx,byte ptr [r15+r8+1]
0xbb761bf  xor rcx,r10
0xbb761c2  imul rcx,r9
0xbb761c6  movzx r10d,byte ptr [r15+r8+2]
0xbb761cc  xor r10,rcx
0xbb761cf  imul r10,r9
0xbb761d3  movzx ecx,byte ptr [r15+r8+3]
0xbb761d9  xor rcx,r10
0xbb761dc  imul rcx,r9
0xbb761e0  add r8,4
0xbb761e4  cmp rdx,r8
0xbb761e7  jne short 0xBB761AD                           ; -> loc_bb761ad
0xbb761e9  test rax,rax
0xbb761ec  je short 0xBB76217                            ; -> loc_bb76217
0xbb761ee  add r15,r8
0xbb761f1  xor edx,edx
0xbb761f3  mov r8,0x100000001B3
0xbb761fd  mov r9,rcx
0xbb76200  movzx ecx,byte ptr [r15+rdx]
0xbb76205  xor rcx,r9
0xbb76208  imul rcx,r8
0xbb7620c  inc rdx
0xbb7620f  mov r9,rcx
0xbb76212  cmp rax,rdx
0xbb76215  jne short 0xBB76200                           ; -> loc_bb76200
0xbb76217  mov [0x12ADEB88],rcx                          ; [data_12adeb88]
0xbb7621e  lea rcx,[rbp+0x880]
0xbb76225  call 0x73150                                  ; -> sub_73150
0xbb7622a  lea rcx,[0x12ADEB90]                          ; [data_12adeb90]
0xbb76231  call 0xE938D70                                ; -> sub_e938d70
0xbb76236  mov r15,rsi
0xbb76239  lea r12,[rbp+0x880]
0xbb76240  jmp 0xBB74436                                 ; -> sub_bb74436
0xbb76245  and rdx,0xFFFFFFFFFFFFFFFC
0xbb76249  mov rcx,0xCBF29CE484222325
0xbb76253  xor r8d,r8d
0xbb76256  mov r9,0x100000001B3
0xbb76260  movzx r10d,byte ptr [r15+r8]
0xbb76265  xor r10,rcx
0xbb76268  imul r10,r9
0xbb7626c  movzx ecx,byte ptr [r15+r8+1]
0xbb76272  xor rcx,r10
0xbb76275  imul rcx,r9
0xbb76279  movzx r10d,byte ptr [r15+r8+2]
0xbb7627f  xor r10,rcx
0xbb76282  imul r10,r9
0xbb76286  movzx ecx,byte ptr [r15+r8+3]
0xbb7628c  xor rcx,r10
0xbb7628f  imul rcx,r9
0xbb76293  add r8,4
0xbb76297  cmp rdx,r8
0xbb7629a  jne short 0xBB76260                           ; -> loc_bb76260
0xbb7629c  test rax,rax
0xbb7629f  je short 0xBB762CA                            ; -> loc_bb762ca
0xbb762a1  add r15,r8
0xbb762a4  xor edx,edx
0xbb762a6  mov r8,0x100000001B3
0xbb762b0  mov r9,rcx
0xbb762b3  movzx ecx,byte ptr [r15+rdx]
0xbb762b8  xor rcx,r9
0xbb762bb  imul rcx,r8
0xbb762bf  inc rdx
0xbb762c2  mov r9,rcx
0xbb762c5  cmp rax,rdx
0xbb762c8  jne short 0xBB762B3                           ; -> loc_bb762b3
0xbb762ca  mov [0x12ADEB98],rcx                          ; [data_12adeb98]
0xbb762d1  lea rcx,[rbp+0x880]
0xbb762d8  call 0x73150                                  ; -> sub_73150
0xbb762dd  lea rcx,[0x12ADEBA0]                          ; [data_12adeba0]
0xbb762e4  call 0xE938D70                                ; -> sub_e938d70
0xbb762e9  mov r15,rsi
0xbb762ec  lea r12,[rbp+0x880]
0xbb762f3  jmp 0xBB7445B                                 ; -> sub_bb7445b
0xbb762f8  and rdx,0xFFFFFFFFFFFFFFFC
0xbb762fc  mov rcx,0xCBF29CE484222325
0xbb76306  xor r8d,r8d
0xbb76309  mov r9,0x100000001B3
0xbb76313  movzx r10d,byte ptr [r15+r8]
0xbb76318  xor r10,rcx
0xbb7631b  imul r10,r9
0xbb7631f  movzx ecx,byte ptr [r15+r8+1]
0xbb76325  xor rcx,r10
0xbb76328  imul rcx,r9
0xbb7632c  movzx r10d,byte ptr [r15+r8+2]
0xbb76332  xor r10,rcx
0xbb76335  imul r10,r9
0xbb76339  movzx ecx,byte ptr [r15+r8+3]
0xbb7633f  xor rcx,r10
0xbb76342  imul rcx,r9
0xbb76346  add r8,4
0xbb7634a  cmp rdx,r8
0xbb7634d  jne short 0xBB76313                           ; -> loc_bb76313
0xbb7634f  test rax,rax
0xbb76352  je short 0xBB7637D                            ; -> loc_bb7637d
0xbb76354  add r15,r8
0xbb76357  xor edx,edx
0xbb76359  mov r8,0x100000001B3
0xbb76363  mov r9,rcx
0xbb76366  movzx ecx,byte ptr [r15+rdx]
0xbb7636b  xor rcx,r9
0xbb7636e  imul rcx,r8
0xbb76372  inc rdx
0xbb76375  mov r9,rcx
0xbb76378  cmp rax,rdx
0xbb7637b  jne short 0xBB76366                           ; -> loc_bb76366
0xbb7637d  mov [0x12ADEBA8],rcx                          ; [data_12adeba8]
0xbb76384  lea rcx,[rbp+0x880]
0xbb7638b  call 0x73150                                  ; -> sub_73150
0xbb76390  lea rcx,[0x12ADEBB0]                          ; [data_12adebb0]
0xbb76397  call 0xE938D70                                ; -> sub_e938d70
0xbb7639c  mov r15,rsi
0xbb7639f  lea r12,[rbp+0x880]
0xbb763a6  jmp 0xBB74480                                 ; -> sub_bb74480
0xbb763ab  and rdx,0xFFFFFFFFFFFFFFFC
0xbb763af  mov rcx,0xCBF29CE484222325
0xbb763b9  xor r8d,r8d
0xbb763bc  mov r9,0x100000001B3
0xbb763c6  movzx r10d,byte ptr [r15+r8]
0xbb763cb  xor r10,rcx
0xbb763ce  imul r10,r9
0xbb763d2  movzx ecx,byte ptr [r15+r8+1]
0xbb763d8  xor rcx,r10
0xbb763db  imul rcx,r9
0xbb763df  movzx r10d,byte ptr [r15+r8+2]
0xbb763e5  xor r10,rcx
0xbb763e8  imul r10,r9
0xbb763ec  movzx ecx,byte ptr [r15+r8+3]
0xbb763f2  xor rcx,r10
0xbb763f5  imul rcx,r9
0xbb763f9  add r8,4
0xbb763fd  cmp rdx,r8
0xbb76400  jne short 0xBB763C6                           ; -> loc_bb763c6
0xbb76402  test rax,rax
0xbb76405  je short 0xBB76430                            ; -> loc_bb76430
0xbb76407  add r15,r8
0xbb7640a  xor edx,edx
0xbb7640c  mov r8,0x100000001B3
0xbb76416  mov r9,rcx
0xbb76419  movzx ecx,byte ptr [r15+rdx]
0xbb7641e  xor rcx,r9
0xbb76421  imul rcx,r8
0xbb76425  inc rdx
0xbb76428  mov r9,rcx
0xbb7642b  cmp rax,rdx
0xbb7642e  jne short 0xBB76419                           ; -> loc_bb76419
0xbb76430  mov [0x12ADEBB8],rcx                          ; [data_12adebb8]
0xbb76437  lea rcx,[rbp+0x880]
0xbb7643e  call 0x73150                                  ; -> sub_73150
0xbb76443  lea rcx,[0x12ADEBC0]                          ; [data_12adebc0]
0xbb7644a  call 0xE938D70                                ; -> sub_e938d70
0xbb7644f  mov r15,rsi
0xbb76452  lea r12,[rbp+0x880]
0xbb76459  jmp 0xBB744A5                                 ; -> sub_bb744a5
0xbb7645e  and rdx,0xFFFFFFFFFFFFFFFC
0xbb76462  mov rcx,0xCBF29CE484222325
0xbb7646c  xor r8d,r8d
0xbb7646f  mov r9,0x100000001B3
0xbb76479  movzx r10d,byte ptr [r15+r8]
0xbb7647e  xor r10,rcx
0xbb76481  imul r10,r9
0xbb76485  movzx ecx,byte ptr [r15+r8+1]
0xbb7648b  xor rcx,r10
0xbb7648e  imul rcx,r9
0xbb76492  movzx r10d,byte ptr [r15+r8+2]
0xbb76498  xor r10,rcx
0xbb7649b  imul r10,r9
0xbb7649f  movzx ecx,byte ptr [r15+r8+3]
0xbb764a5  xor rcx,r10
0xbb764a8  imul rcx,r9
0xbb764ac  add r8,4
0xbb764b0  cmp rdx,r8
0xbb764b3  jne short 0xBB76479                           ; -> loc_bb76479
0xbb764b5  test rax,rax
0xbb764b8  je short 0xBB764E3                            ; -> loc_bb764e3
0xbb764ba  add r15,r8
0xbb764bd  xor edx,edx
0xbb764bf  mov r8,0x100000001B3
0xbb764c9  mov r9,rcx
0xbb764cc  movzx ecx,byte ptr [r15+rdx]
0xbb764d1  xor rcx,r9
0xbb764d4  imul rcx,r8
0xbb764d8  inc rdx
0xbb764db  mov r9,rcx
0xbb764de  cmp rax,rdx
0xbb764e1  jne short 0xBB764CC                           ; -> loc_bb764cc
0xbb764e3  mov [0x12ADEBC8],rcx                          ; [data_12adebc8]
0xbb764ea  lea rcx,[rbp+0x880]
0xbb764f1  call 0x73150                                  ; -> sub_73150
0xbb764f6  lea rcx,[0x12ADEBD0]                          ; [data_12adebd0]
0xbb764fd  call 0xE938D70                                ; -> sub_e938d70
0xbb76502  mov r15,rsi
0xbb76505  lea r12,[rbp+0x880]
0xbb7650c  jmp 0xBB744CA                                 ; -> sub_bb744ca
0xbb76511  and rdx,0xFFFFFFFFFFFFFFFC
0xbb76515  mov rcx,0xCBF29CE484222325
0xbb7651f  xor r8d,r8d
0xbb76522  mov r9,0x100000001B3
0xbb7652c  movzx r10d,byte ptr [r15+r8]
0xbb76531  xor r10,rcx
0xbb76534  imul r10,r9
0xbb76538  movzx ecx,byte ptr [r15+r8+1]
0xbb7653e  xor rcx,r10
0xbb76541  imul rcx,r9
0xbb76545  movzx r10d,byte ptr [r15+r8+2]
0xbb7654b  xor r10,rcx
0xbb7654e  imul r10,r9
0xbb76552  movzx ecx,byte ptr [r15+r8+3]
0xbb76558  xor rcx,r10
0xbb7655b  imul rcx,r9
0xbb7655f  add r8,4
0xbb76563  cmp rdx,r8
0xbb76566  jne short 0xBB7652C                           ; -> loc_bb7652c
0xbb76568  test rax,rax
0xbb7656b  je short 0xBB76596                            ; -> loc_bb76596
0xbb7656d  add r15,r8
0xbb76570  xor edx,edx
0xbb76572  mov r8,0x100000001B3
0xbb7657c  mov r9,rcx
0xbb7657f  movzx ecx,byte ptr [r15+rdx]
0xbb76584  xor rcx,r9
0xbb76587  imul rcx,r8
0xbb7658b  inc rdx
0xbb7658e  mov r9,rcx
0xbb76591  cmp rax,rdx
0xbb76594  jne short 0xBB7657F                           ; -> loc_bb7657f
0xbb76596  mov [0x12ADEBD8],rcx                          ; [data_12adebd8]
0xbb7659d  lea rcx,[rbp+0x880]
0xbb765a4  call 0x73150                                  ; -> sub_73150
0xbb765a9  lea rcx,[0x12ADEBE0]                          ; [data_12adebe0]
0xbb765b0  call 0xE938D70                                ; -> sub_e938d70
0xbb765b5  mov r15,rsi
0xbb765b8  lea r12,[rbp+0x880]
0xbb765bf  jmp 0xBB744EF                                 ; -> sub_bb744ef
0xbb765c4  and rdx,0xFFFFFFFFFFFFFFFC
0xbb765c8  mov rcx,0xCBF29CE484222325
0xbb765d2  xor r8d,r8d
0xbb765d5  mov r9,0x100000001B3
0xbb765df  movzx r10d,byte ptr [r15+r8]
0xbb765e4  xor r10,rcx
0xbb765e7  imul r10,r9
0xbb765eb  movzx ecx,byte ptr [r15+r8+1]
0xbb765f1  xor rcx,r10
0xbb765f4  imul rcx,r9
0xbb765f8  movzx r10d,byte ptr [r15+r8+2]
0xbb765fe  xor r10,rcx
0xbb76601  imul r10,r9
0xbb76605  movzx ecx,byte ptr [r15+r8+3]
0xbb7660b  xor rcx,r10
0xbb7660e  imul rcx,r9
0xbb76612  add r8,4
0xbb76616  cmp rdx,r8
0xbb76619  jne short 0xBB765DF                           ; -> loc_bb765df
0xbb7661b  test rax,rax
0xbb7661e  je short 0xBB76649                            ; -> loc_bb76649
0xbb76620  add r15,r8
0xbb76623  xor edx,edx
0xbb76625  mov r8,0x100000001B3
0xbb7662f  mov r9,rcx
0xbb76632  movzx ecx,byte ptr [r15+rdx]
0xbb76637  xor rcx,r9
0xbb7663a  imul rcx,r8
0xbb7663e  inc rdx
0xbb76641  mov r9,rcx
0xbb76644  cmp rax,rdx
0xbb76647  jne short 0xBB76632                           ; -> loc_bb76632
0xbb76649  mov [0x12ADEBE8],rcx                          ; [data_12adebe8]
0xbb76650  lea rcx,[rbp+0x880]
0xbb76657  call 0x73150                                  ; -> sub_73150
0xbb7665c  lea rcx,[0x12ADEBF0]                          ; [data_12adebf0]
0xbb76663  call 0xE938D70                                ; -> sub_e938d70
0xbb76668  mov r15,rsi
0xbb7666b  lea r12,[rbp+0x880]
0xbb76672  jmp 0xBB74514                                 ; -> sub_bb74514
0xbb76677  and rdx,0xFFFFFFFFFFFFFFFC
0xbb7667b  mov rcx,0xCBF29CE484222325
0xbb76685  xor r8d,r8d
0xbb76688  mov r9,0x100000001B3
0xbb76692  movzx r10d,byte ptr [r15+r8]
0xbb76697  xor r10,rcx
0xbb7669a  imul r10,r9
0xbb7669e  movzx ecx,byte ptr [r15+r8+1]
0xbb766a4  xor rcx,r10
0xbb766a7  imul rcx,r9
0xbb766ab  movzx r10d,byte ptr [r15+r8+2]
0xbb766b1  xor r10,rcx
0xbb766b4  imul r10,r9
0xbb766b8  movzx ecx,byte ptr [r15+r8+3]
0xbb766be  xor rcx,r10
0xbb766c1  imul rcx,r9
0xbb766c5  add r8,4
0xbb766c9  cmp rdx,r8
0xbb766cc  jne short 0xBB76692                           ; -> loc_bb76692
0xbb766ce  test rax,rax
0xbb766d1  je short 0xBB766FC                            ; -> loc_bb766fc
0xbb766d3  add r15,r8
0xbb766d6  xor edx,edx
0xbb766d8  mov r8,0x100000001B3
0xbb766e2  mov r9,rcx
0xbb766e5  movzx ecx,byte ptr [r15+rdx]
0xbb766ea  xor rcx,r9
0xbb766ed  imul rcx,r8
0xbb766f1  inc rdx
0xbb766f4  mov r9,rcx
0xbb766f7  cmp rax,rdx
0xbb766fa  jne short 0xBB766E5                           ; -> loc_bb766e5
0xbb766fc  mov [0x12ADEBF8],rcx                          ; [data_12adebf8]
0xbb76703  lea rcx,[rbp+0x880]
0xbb7670a  call 0x73150                                  ; -> sub_73150
0xbb7670f  lea rcx,[0x12ADEC00]                          ; [data_12adec00]
0xbb76716  call 0xE938D70                                ; -> sub_e938d70
0xbb7671b  mov r15,rsi
0xbb7671e  lea r12,[rbp+0x880]
0xbb76725  jmp 0xBB74539                                 ; -> sub_bb74539
0xbb7672a  and rdx,0xFFFFFFFFFFFFFFFC
0xbb7672e  mov rcx,0xCBF29CE484222325
0xbb76738  xor r8d,r8d
0xbb7673b  mov r9,0x100000001B3
0xbb76745  movzx r10d,byte ptr [r15+r8]
0xbb7674a  xor r10,rcx
0xbb7674d  imul r10,r9
0xbb76751  movzx ecx,byte ptr [r15+r8+1]
0xbb76757  xor rcx,r10
0xbb7675a  imul rcx,r9
0xbb7675e  movzx r10d,byte ptr [r15+r8+2]
0xbb76764  xor r10,rcx
0xbb76767  imul r10,r9
0xbb7676b  movzx ecx,byte ptr [r15+r8+3]
0xbb76771  xor rcx,r10
0xbb76774  imul rcx,r9
0xbb76778  add r8,4
0xbb7677c  cmp rdx,r8
0xbb7677f  jne short 0xBB76745                           ; -> loc_bb76745
0xbb76781  test rax,rax
0xbb76784  je short 0xBB767AF                            ; -> loc_bb767af
0xbb76786  add r15,r8
0xbb76789  xor edx,edx
0xbb7678b  mov r8,0x100000001B3
0xbb76795  mov r9,rcx
0xbb76798  movzx ecx,byte ptr [r15+rdx]
0xbb7679d  xor rcx,r9
0xbb767a0  imul rcx,r8
0xbb767a4  inc rdx
0xbb767a7  mov r9,rcx
0xbb767aa  cmp rax,rdx
0xbb767ad  jne short 0xBB76798                           ; -> loc_bb76798
0xbb767af  mov [0x12ADEC08],rcx                          ; [data_12adec08]
0xbb767b6  lea rcx,[rbp+0x880]
0xbb767bd  call 0x73150                                  ; -> sub_73150
0xbb767c2  lea rcx,[0x12ADEC10]                          ; [data_12adec10]
0xbb767c9  call 0xE938D70                                ; -> sub_e938d70
0xbb767ce  mov r15,rsi
0xbb767d1  lea r12,[rbp+0x880]
0xbb767d8  jmp 0xBB7456F                                 ; -> sub_bb7456f
0xbb767dd  and r8,0xFFFFFFFFFFFFFFFC
0xbb767e1  mov rdx,0xCBF29CE484222325
0xbb767eb  xor r9d,r9d
0xbb767ee  movzx r10d,byte ptr [r15+r9]
0xbb767f3  xor r10,rdx
0xbb767f6  imul r10,rcx
0xbb767fa  movzx edx,byte ptr [r15+r9+1]
0xbb76800  xor rdx,r10
0xbb76803  imul rdx,rcx
0xbb76807  movzx r10d,byte ptr [r15+r9+2]
0xbb7680d  xor r10,rdx
0xbb76810  imul r10,rcx
0xbb76814  movzx edx,byte ptr [r15+r9+3]
0xbb7681a  xor rdx,r10
0xbb7681d  imul rdx,rcx
0xbb76821  add r9,4
0xbb76825  cmp r8,r9
0xbb76828  jne short 0xBB767EE                           ; -> loc_bb767ee
0xbb7682a  test rax,rax
0xbb7682d  je short 0xBB7684F                            ; -> loc_bb7684f
0xbb7682f  add r15,r9
0xbb76832  xor r8d,r8d
0xbb76835  mov r9,rdx
0xbb76838  movzx edx,byte ptr [r15+r8]
0xbb7683d  xor rdx,r9
0xbb76840  imul rdx,rcx
0xbb76844  inc r8
0xbb76847  mov r9,rdx
0xbb7684a  cmp rax,r8
0xbb7684d  jne short 0xBB76838                           ; -> loc_bb76838
0xbb7684f  mov [0x12ADEC18],rdx                          ; [data_12adec18]
0xbb76856  lea rcx,[rbp+0x880]
0xbb7685d  call 0x73150                                  ; -> sub_73150
0xbb76862  lea rcx,[0x12ADEC20]                          ; [data_12adec20]
0xbb76869  call 0xE938D70                                ; -> sub_e938d70
0xbb7686e  mov r15,rsi
0xbb76871  lea r12,[rbp+0x880]
0xbb76878  jmp 0xBB7459D                                 ; -> sub_bb7459d
#endif
static inline void chunk_c01_step() { (void)0; }
} // namespace native
