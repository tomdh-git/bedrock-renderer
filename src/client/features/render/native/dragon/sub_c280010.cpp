// LIFT 0xc280010 size 0x98d 1.26.62.01 sub_c280010
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/dragon/sub_c280010.h"
#include "client/features/render/native/helpers/sub_c27ed70.h"
#include "client/features/render/native/helpers/sub_c280a80.h"
#include "client/features/render/native/helpers/sub_c280b90.h"
#include "client/features/render/native/helpers/sub_e935700.h"

namespace native::dragon {

LIFT_FN(sub_c280010, "sub_c280010", 0xc280010, sub_c280010, nullptr);

#if 0
0xc280010  push r15
0xc280012  push r14
0xc280014  push r13
0xc280016  push r12
0xc280018  push rsi
0xc280019  push rdi
0xc28001a  push rbp
0xc28001b  push rbx
0xc28001c  sub rsp,0xC8
0xc280023  movaps [rsp+0xB0],xmm6
0xc28002b  mov [rsp+0x28],rdx
0xc280030  cmp rcx,rdx
0xc280033  je 0xC280962                                  ; -> loc_c280962
0xc280039  mov rdi,rcx
0xc28003c  lea rax,[rcx+0x80]                            ; R a0+0x80
0xc280043  cmp rax,[rsp+0x28]
0xc280048  je 0xC280962                                  ; -> loc_c280962
0xc28004e  lea rsi,[rsp+0x40]
0xc280053  xorps xmm6,xmm6
0xc280056  mov r12,rdi
0xc280059  jmp short 0xC280073                           ; -> loc_c280073
0xc28005b  nop [rax+rax]                                 ; R a0+0x80+0x0+idx
0xc280060  lea rax,[r12+0x80]                            ; R a0+0x80
0xc280068  cmp rax,[rsp+0x28]
0xc28006d  je 0xC280962                                  ; -> loc_c280962
0xc280073  mov r14,r12
0xc280076  mov r12,rax
0xc280079  mov rax,[r14+0x80]                            ; R a0+0x80
0xc280080  mov [rsp+0x30],rax
0xc280085  mov rcx,[r14+0x88]                            ; R a0+0x88
0xc28008c  mov [rsp+0x38],rcx
0xc280091  movups [r12],xmm6                             ; W a0+0x80+0x0
0xc280096  movups xmm0,[r14+0x90]                        ; R a0+0x90
0xc28009e  movups xmm1,[r14+0x9C]                        ; R a0+0x9C
0xc2800a6  movups [rsi+0xC],xmm1
0xc2800aa  movups [rsi],xmm0
0xc2800ad  movups xmm0,[r14+0xB0]                        ; R a0+0xB0
0xc2800b5  movaps [rsp+0x60],xmm0
0xc2800ba  movups xmm0,[r14+0xC0]                        ; R a0+0xC0
0xc2800c2  movups [r14+0xB0],xmm6                        ; W a0+0xB0
0xc2800ca  movups [r14+0xC0],xmm6                        ; W a0+0xC0
0xc2800d2  movaps [rsp+0x70],xmm0
0xc2800d7  movups xmm0,[r14+0xD0]                        ; R a0+0xD0
0xc2800df  movaps [rsp+0x80],xmm0
0xc2800e7  mov rdx,[r14+0xF0]                            ; R a0+0xF0
0xc2800ee  mov qword ptr [r14+0xF0],0                    ; W a0+0xF0
0xc2800f9  movups xmm0,[r14+0xE0]                        ; R a0+0xE0
0xc280101  movups [r14+0xD0],xmm6                        ; W a0+0xD0
0xc280109  movups [r14+0xE0],xmm6                        ; W a0+0xE0
0xc280111  movaps [rsp+0x90],xmm0
0xc280119  mov [rsp+0xA0],rdx
0xc280121  mov rdx,[r14+0xF8]                            ; R a0+0xF8
0xc280128  mov [rsp+0xA8],rdx
0xc280130  cmp rdx,[rdi+0x78]                            ; R a0+0x78
0xc280134  jge 0xC280480                                 ; -> loc_c280480
0xc28013a  add r14,0x100
0xc280141  mov r15,r12
0xc280144  jmp short 0xC2801AA                           ; -> loc_c2801aa
0xc280146  nop [rax+rax]                                 ; R *(a0+0x80)+0x0+idx
0xc280150  add rdx,0x27
0xc280154  mov rbp,rax
0xc280157  mov rcx,rbp
0xc28015a  call 0xE935700                                ; -> sub_e935700
0xc28015f  movups [rsi],xmm6
0xc280162  mov qword ptr [rsi+0x10],0
0xc28016a  lea rax,[r15-0x20]                            ; R a0+0x80-0x20
0xc28016e  mov rcx,[r15-0x20]                            ; R a0+0x80-0x20
0xc280172  mov [r14-0x20],rcx
0xc280176  mov rcx,[r15-0x18]                            ; R a0+0x80-0x18
0xc28017a  mov [r14-0x18],rcx
0xc28017e  mov rcx,[r15-0x10]                            ; R a0+0x80-0x10
0xc280182  mov [r14-0x10],rcx
0xc280186  movups [rax],xmm6                             ; W a0+0x80-0x20+0x0
0xc280189  mov qword ptr [rax+0x10],0                    ; W a0+0x80-0x20+0x10
0xc280191  mov rax,[r15-8]                               ; R a0+0x80-0x8
0xc280195  add r15,0xFFFFFFFFFFFFFF80
0xc280199  mov [r14-8],rax
0xc28019d  add r14,0xFFFFFFFFFFFFFF80
0xc2801a1  cmp rdi,r15
0xc2801a4  je 0xC2807B0                                  ; -> loc_c2807b0
0xc2801aa  movups xmm0,[r15-0x80]
0xc2801af  movups [r15-0x80],xmm6
0xc2801b4  mov rbp,[r14-0x78]
0xc2801b8  movups [r14-0x80],xmm0
0xc2801bd  test rbp,rbp
0xc2801c0  je short 0xC2801F0                            ; -> loc_c2801f0
0xc2801c2  lock dec dword ptr [rbp+8]
0xc2801c6  jne short 0xC2801F0                           ; -> loc_c2801f0
0xc2801c8  mov rax,[rbp]
0xc2801cc  mov rax,[rax]
0xc2801cf  mov rcx,rbp
0xc2801d2  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc2801d8  lock dec dword ptr [rbp+0xC]
0xc2801dc  jne short 0xC2801F0                           ; -> loc_c2801f0
0xc2801de  mov rax,[rbp]
0xc2801e2  mov rax,[rax+8]
0xc2801e6  mov rcx,rbp
0xc2801e9  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc2801ef  nop
0xc2801f0  movups xmm0,[r15-0x70]
0xc2801f5  movups [r14-0x70],xmm0
0xc2801fa  mov rax,[r15-0x60]
0xc2801fe  mov [r14-0x60],rax
0xc280202  mov eax,[r15-0x58]
0xc280206  mov [r14-0x58],eax
0xc28020a  mov rbp,[r14-0x50]
0xc28020e  test rbp,rbp
0xc280211  je 0xC2802C2                                  ; -> loc_c2802c2
0xc280217  lea rsi,[r14-0x50]
0xc28021b  mov rbx,[r14-0x48]
0xc28021f  cmp rbp,rbx
0xc280222  jne short 0xC280239                           ; -> loc_c280239
0xc280224  jmp short 0xC280283                           ; -> loc_c280283
0xc280226  nop [rax+rax]
0xc280230  add rbp,0x28
0xc280234  cmp rbp,rbx
0xc280237  je short 0xC280280                            ; -> loc_c280280
0xc280239  mov r13,[rbp+0x10]
0xc28023d  test r13,r13
0xc280240  je short 0xC280230                            ; -> loc_c280230
0xc280242  lock dec dword ptr [r13+8]
0xc280247  jne short 0xC280230                           ; -> loc_c280230
0xc280249  mov rax,[r13]
0xc28024d  mov rax,[rax]
0xc280250  mov rcx,r13
0xc280253  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc280259  lock dec dword ptr [r13+0xC]
0xc28025e  jne short 0xC280230                           ; -> loc_c280230
0xc280260  mov rax,[r13]
0xc280264  mov rax,[rax+8]
0xc280268  mov rcx,r13
0xc28026b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc280271  jmp short 0xC280230                           ; -> loc_c280230
0xc280273  nop [rax+rax]
0xc280280  mov rbp,[rsi]
0xc280283  mov rdx,[r14-0x40]
0xc280287  sub rdx,rbp
0xc28028a  cmp rdx,0x1000
0xc280291  jb short 0xC2802AF                            ; -> loc_c2802af
0xc280293  mov rax,[rbp-8]
0xc280297  add rbp,0xFFFFFFFFFFFFFFF8
0xc28029b  sub rbp,rax
0xc28029e  cmp rbp,0x20
0xc2802a2  jae 0xC280983                                 ; -> loc_c280983
0xc2802a8  add rdx,0x27
0xc2802ac  mov rbp,rax
0xc2802af  mov rcx,rbp
0xc2802b2  call 0xE935700                                ; -> sub_e935700
0xc2802b7  movups [rsi],xmm6
0xc2802ba  mov qword ptr [rsi+0x10],0
0xc2802c2  lea rax,[r15-0x50]
0xc2802c6  mov rcx,[r15-0x50]
0xc2802ca  mov [r14-0x50],rcx
0xc2802ce  mov rcx,[r15-0x48]
0xc2802d2  mov [r14-0x48],rcx
0xc2802d6  mov rcx,[r15-0x40]
0xc2802da  mov [r14-0x40],rcx
0xc2802de  movups [rax],xmm6
0xc2802e1  mov qword ptr [rax+0x10],0
0xc2802e9  mov rbp,[r14-0x38]
0xc2802ed  test rbp,rbp
0xc2802f0  je 0xC2803A2                                  ; -> loc_c2803a2
0xc2802f6  lea rsi,[r14-0x38]
0xc2802fa  mov rbx,[r14-0x30]
0xc2802fe  cmp rbp,rbx
0xc280301  jne short 0xC280319                           ; -> loc_c280319
0xc280303  jmp short 0xC280363                           ; -> loc_c280363
0xc280305  nop [rax+rax]
0xc280310  add rbp,0x20
0xc280314  cmp rbp,rbx
0xc280317  je short 0xC280360                            ; -> loc_c280360
0xc280319  mov r13,[rbp+0x10]
0xc28031d  test r13,r13
0xc280320  je short 0xC280310                            ; -> loc_c280310
0xc280322  lock dec dword ptr [r13+8]
0xc280327  jne short 0xC280310                           ; -> loc_c280310
0xc280329  mov rax,[r13]
0xc28032d  mov rax,[rax]
0xc280330  mov rcx,r13
0xc280333  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc280339  lock dec dword ptr [r13+0xC]
0xc28033e  jne short 0xC280310                           ; -> loc_c280310
0xc280340  mov rax,[r13]
0xc280344  mov rax,[rax+8]
0xc280348  mov rcx,r13
0xc28034b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc280351  jmp short 0xC280310                           ; -> loc_c280310
0xc280353  nop [rax+rax]
0xc280360  mov rbp,[rsi]
0xc280363  mov rdx,[r14-0x28]
0xc280367  sub rdx,rbp
0xc28036a  cmp rdx,0x1000
0xc280371  jb short 0xC28038F                            ; -> loc_c28038f
0xc280373  mov rax,[rbp-8]
0xc280377  add rbp,0xFFFFFFFFFFFFFFF8
0xc28037b  sub rbp,rax
0xc28037e  cmp rbp,0x20
0xc280382  jae 0xC280983                                 ; -> loc_c280983
0xc280388  add rdx,0x27
0xc28038c  mov rbp,rax
0xc28038f  mov rcx,rbp
0xc280392  call 0xE935700                                ; -> sub_e935700
0xc280397  movups [rsi],xmm6
0xc28039a  mov qword ptr [rsi+0x10],0
0xc2803a2  lea rax,[r15-0x38]
0xc2803a6  mov rcx,[r15-0x38]
0xc2803aa  mov [r14-0x38],rcx
0xc2803ae  mov rcx,[r15-0x30]
0xc2803b2  mov [r14-0x30],rcx
0xc2803b6  mov rcx,[r15-0x28]
0xc2803ba  mov [r14-0x28],rcx
0xc2803be  movups [rax],xmm6
0xc2803c1  mov qword ptr [rax+0x10],0
0xc2803c9  mov rbp,[r14-0x20]
0xc2803cd  test rbp,rbp
0xc2803d0  je 0xC28016A                                  ; -> loc_c28016a
0xc2803d6  lea rsi,[r14-0x20]
0xc2803da  mov rbx,[r14-0x18]
0xc2803de  cmp rbp,rbx
0xc2803e1  jne short 0xC2803F9                           ; -> loc_c2803f9
0xc2803e3  jmp short 0xC280443                           ; -> loc_c280443
0xc2803e5  nop [rax+rax]
0xc2803f0  add rbp,0x20
0xc2803f4  cmp rbp,rbx
0xc2803f7  je short 0xC280440                            ; -> loc_c280440
0xc2803f9  mov r13,[rbp+0x10]
0xc2803fd  test r13,r13
0xc280400  je short 0xC2803F0                            ; -> loc_c2803f0
0xc280402  lock dec dword ptr [r13+8]
0xc280407  jne short 0xC2803F0                           ; -> loc_c2803f0
0xc280409  mov rax,[r13]
0xc28040d  mov rax,[rax]
0xc280410  mov rcx,r13
0xc280413  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc280419  lock dec dword ptr [r13+0xC]
0xc28041e  jne short 0xC2803F0                           ; -> loc_c2803f0
0xc280420  mov rax,[r13]
0xc280424  mov rax,[rax+8]
0xc280428  mov rcx,r13
0xc28042b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc280431  jmp short 0xC2803F0                           ; -> loc_c2803f0
0xc280433  nop [rax+rax]
0xc280440  mov rbp,[rsi]
0xc280443  mov rdx,[r14-0x10]
0xc280447  sub rdx,rbp
0xc28044a  cmp rdx,0x1000
0xc280451  jb 0xC280157                                  ; -> loc_c280157
0xc280457  mov rax,[rbp-8]
0xc28045b  add rbp,0xFFFFFFFFFFFFFFF8
0xc28045f  sub rbp,rax
0xc280462  cmp rbp,0x20
0xc280466  jb 0xC280150                                  ; -> loc_c280150
0xc28046c  jmp 0xC280983                                 ; -> loc_c280983
0xc280471  nop [rax+rax]
0xc280480  mov r13,r12
0xc280483  cmp rdx,[r12-8]                               ; R a0+0x80-0x8
0xc280488  jge 0xC28086F                                 ; -> loc_c28086f
0xc28048e  lea r14,[r12-8]                               ; R a0+0x80-0x8
0xc280493  mov r15,r12
0xc280496  jmp short 0xC2804F3                           ; -> loc_c2804f3
0xc280498  nop [rax+rax]
0xc2804a0  mov rcx,rbp
0xc2804a3  call 0xE935700                                ; -> sub_e935700
0xc2804a8  lea r13,[r15-0x80]                            ; R a0+0x80-0x80
0xc2804ac  lea rax,[r15-0x20]                            ; R a0+0x80-0x20
0xc2804b0  movups xmm0,[r15-0x20]                        ; R a0+0x80-0x20
0xc2804b5  movups [r15+0x60],xmm0                        ; W a0+0x80+0x60
0xc2804ba  mov rcx,[r15-0x10]                            ; R a0+0x80-0x10
0xc2804be  mov [r15+0x70],rcx                            ; W a0+0x80+0x70
0xc2804c2  movups [rax],xmm6                             ; W a0+0x80-0x20+0x0
0xc2804c5  mov qword ptr [rax+0x10],0                    ; W a0+0x80-0x20+0x10
0xc2804cd  mov rax,[r14]                                 ; R a0+0x80-0x8+0x0
0xc2804d0  mov [r15+0x78],rax                            ; W a0+0x80+0x78
0xc2804d4  mov rax,[rsp+0xA8]
0xc2804dc  lea r14,[r15-0x88]                            ; R a0+0x80-0x88
0xc2804e3  cmp rax,[r15-0x88]                            ; R a0+0x80-0x88
0xc2804ea  mov r15,r13
0xc2804ed  jge 0xC280860                                 ; -> loc_c280860
0xc2804f3  movups xmm0,[r15-0x80]                        ; R a0+0x80-0x80-0x80
0xc2804f8  movups [r15-0x80],xmm6                        ; W a0+0x80-0x80-0x80
0xc2804fd  mov rbp,[r15+8]                               ; R a0+0x80-0x80+0x8
0xc280501  movups [r15],xmm0                             ; W a0+0x80-0x80+0x0
0xc280505  test rbp,rbp
0xc280508  je short 0xC280540                            ; -> loc_c280540
0xc28050a  lock dec dword ptr [rbp+8]                    ; W *(a0+0x80-0x80+0x8)+0x8
0xc28050e  jne short 0xC280540                           ; -> loc_c280540
0xc280510  mov rax,[rbp]                                 ; R *(a0+0x80-0x80+0x8)+0x0
0xc280514  mov rax,[rax]                                 ; R *(*(a0+0x80-0x80+0x8)+0x0)+0x0
0xc280517  mov rcx,rbp
0xc28051a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc280520  lock dec dword ptr [rbp+0xC]                  ; W *(a0+0x80-0x80+0x8)+0xC
0xc280524  jne short 0xC280540                           ; -> loc_c280540
0xc280526  mov rax,[rbp]                                 ; R *(a0+0x80-0x80+0x8)+0x0
0xc28052a  mov rax,[rax+8]                               ; R *(*(a0+0x80-0x80+0x8)+0x0)+0x8
0xc28052e  mov rcx,rbp
0xc280531  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc280537  nop [rax+rax]
0xc280540  movups xmm0,[r15-0x70]                        ; R a0+0x80-0x80-0x70
0xc280545  movups [r15+0x10],xmm0                        ; W a0+0x80-0x80+0x10
0xc28054a  mov rax,[r15-0x60]                            ; R a0+0x80-0x80-0x60
0xc28054e  mov [r15+0x20],rax                            ; W a0+0x80-0x80+0x20
0xc280552  mov eax,[r15-0x58]                            ; R a0+0x80-0x80-0x58
0xc280556  mov [r15+0x28],eax                            ; W a0+0x80-0x80+0x28
0xc28055a  mov rbp,[r15+0x30]                            ; R a0+0x80-0x80+0x30
0xc28055e  test rbp,rbp
0xc280561  je 0xC280608                                  ; -> loc_c280608
0xc280567  mov rsi,[r15+0x38]                            ; R a0+0x80-0x80+0x38
0xc28056b  cmp rbp,rsi
0xc28056e  jne short 0xC280589                           ; -> loc_c280589
0xc280570  jmp short 0xC2805D4                           ; -> loc_c2805d4
0xc280572  nop [rax+rax]                                 ; R *(a0+0x80-0x80-0x58)+0x0+idx
0xc280580  add rbp,0x28
0xc280584  cmp rbp,rsi
0xc280587  je short 0xC2805D0                            ; -> loc_c2805d0
0xc280589  mov r13,[rbp+0x10]
0xc28058d  test r13,r13
0xc280590  je short 0xC280580                            ; -> loc_c280580
0xc280592  lock dec dword ptr [r13+8]
0xc280597  jne short 0xC280580                           ; -> loc_c280580
0xc280599  mov rax,[r13]
0xc28059d  mov rax,[rax]
0xc2805a0  mov rcx,r13
0xc2805a3  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc2805a9  lock dec dword ptr [r13+0xC]
0xc2805ae  jne short 0xC280580                           ; -> loc_c280580
0xc2805b0  mov rax,[r13]
0xc2805b4  mov rax,[rax+8]
0xc2805b8  mov rcx,r13
0xc2805bb  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc2805c1  jmp short 0xC280580                           ; -> loc_c280580
0xc2805c3  nop [rax+rax]
0xc2805d0  mov rbp,[r15+0x30]                            ; R a0+0x80-0x80+0x30
0xc2805d4  mov rdx,[r15+0x40]                            ; R a0+0x80-0x80+0x40
0xc2805d8  sub rdx,rbp
0xc2805db  cmp rdx,0x1000
0xc2805e2  jb short 0xC280600                            ; -> loc_c280600
0xc2805e4  mov rax,[rbp-8]                               ; R *(a0+0x80-0x80+0x30)-0x8
0xc2805e8  add rbp,0xFFFFFFFFFFFFFFF8
0xc2805ec  sub rbp,rax
0xc2805ef  cmp rbp,0x20
0xc2805f3  jae 0xC280983                                 ; -> loc_c280983
0xc2805f9  add rdx,0x27
0xc2805fd  mov rbp,rax
0xc280600  mov rcx,rbp
0xc280603  call 0xE935700                                ; -> sub_e935700
0xc280608  lea rax,[r15-0x50]                            ; R a0+0x80-0x80-0x50
0xc28060c  movups xmm0,[r15-0x50]                        ; R a0+0x80-0x80-0x50
0xc280611  movups [r15+0x30],xmm0                        ; W a0+0x80-0x80+0x30
0xc280616  mov rcx,[r15-0x40]                            ; R a0+0x80-0x80-0x40
0xc28061a  mov [r15+0x40],rcx                            ; W a0+0x80-0x80+0x40
0xc28061e  movups [rax],xmm6                             ; W a0+0x80-0x80-0x50+0x0
0xc280621  mov qword ptr [rax+0x10],0                    ; W a0+0x80-0x80-0x50+0x10
0xc280629  mov rbp,[r15+0x48]                            ; R a0+0x80-0x80+0x48
0xc28062d  test rbp,rbp
0xc280630  je 0xC2806D8                                  ; -> loc_c2806d8
0xc280636  mov rsi,[r15+0x50]                            ; R a0+0x80-0x80+0x50
0xc28063a  cmp rbp,rsi
0xc28063d  jne short 0xC280659                           ; -> loc_c280659
0xc28063f  jmp short 0xC2806A4                           ; -> loc_c2806a4
0xc280641  nop [rax+rax]                                 ; R a0+0x80-0x80-0x50+0x0+idx
0xc280650  add rbp,0x20
0xc280654  cmp rbp,rsi
0xc280657  je short 0xC2806A0                            ; -> loc_c2806a0
0xc280659  mov r13,[rbp+0x10]
0xc28065d  test r13,r13
0xc280660  je short 0xC280650                            ; -> loc_c280650
0xc280662  lock dec dword ptr [r13+8]
0xc280667  jne short 0xC280650                           ; -> loc_c280650
0xc280669  mov rax,[r13]
0xc28066d  mov rax,[rax]
0xc280670  mov rcx,r13
0xc280673  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc280679  lock dec dword ptr [r13+0xC]
0xc28067e  jne short 0xC280650                           ; -> loc_c280650
0xc280680  mov rax,[r13]
0xc280684  mov rax,[rax+8]
0xc280688  mov rcx,r13
0xc28068b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc280691  jmp short 0xC280650                           ; -> loc_c280650
0xc280693  nop [rax+rax]
0xc2806a0  mov rbp,[r15+0x48]                            ; R a0+0x80-0x80+0x48
0xc2806a4  mov rdx,[r15+0x58]                            ; R a0+0x80-0x80+0x58
0xc2806a8  sub rdx,rbp
0xc2806ab  cmp rdx,0x1000
0xc2806b2  jb short 0xC2806D0                            ; -> loc_c2806d0
0xc2806b4  mov rax,[rbp-8]                               ; R *(a0+0x80-0x80+0x48)-0x8
0xc2806b8  add rbp,0xFFFFFFFFFFFFFFF8
0xc2806bc  sub rbp,rax
0xc2806bf  cmp rbp,0x20
0xc2806c3  jae 0xC280983                                 ; -> loc_c280983
0xc2806c9  add rdx,0x27
0xc2806cd  mov rbp,rax
0xc2806d0  mov rcx,rbp
0xc2806d3  call 0xE935700                                ; -> sub_e935700
0xc2806d8  lea rax,[r15-0x38]                            ; R a0+0x80-0x80-0x38
0xc2806dc  movups xmm0,[r15-0x38]                        ; R a0+0x80-0x80-0x38
0xc2806e1  movups [r15+0x48],xmm0                        ; W a0+0x80-0x80+0x48
0xc2806e6  mov rcx,[r15-0x28]                            ; R a0+0x80-0x80-0x28
0xc2806ea  mov [r15+0x58],rcx                            ; W a0+0x80-0x80+0x58
0xc2806ee  movups [rax],xmm6                             ; W a0+0x80-0x80-0x38+0x0
0xc2806f1  mov qword ptr [rax+0x10],0                    ; W a0+0x80-0x80-0x38+0x10
0xc2806f9  mov rbp,[r15+0x60]                            ; R a0+0x80-0x80+0x60
0xc2806fd  test rbp,rbp
0xc280700  je 0xC2804A8                                  ; -> loc_c2804a8
0xc280706  mov rsi,[r15+0x68]                            ; R a0+0x80-0x80+0x68
0xc28070a  cmp rbp,rsi
0xc28070d  jne short 0xC280729                           ; -> loc_c280729
0xc28070f  jmp short 0xC280774                           ; -> loc_c280774
0xc280711  nop [rax+rax]                                 ; R a0+0x80-0x80-0x38+0x0+idx
0xc280720  add rbp,0x20
0xc280724  cmp rbp,rsi
0xc280727  je short 0xC280770                            ; -> loc_c280770
0xc280729  mov r13,[rbp+0x10]
0xc28072d  test r13,r13
0xc280730  je short 0xC280720                            ; -> loc_c280720
0xc280732  lock dec dword ptr [r13+8]
0xc280737  jne short 0xC280720                           ; -> loc_c280720
0xc280739  mov rax,[r13]
0xc28073d  mov rax,[rax]
0xc280740  mov rcx,r13
0xc280743  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc280749  lock dec dword ptr [r13+0xC]
0xc28074e  jne short 0xC280720                           ; -> loc_c280720
0xc280750  mov rax,[r13]
0xc280754  mov rax,[rax+8]
0xc280758  mov rcx,r13
0xc28075b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc280761  jmp short 0xC280720                           ; -> loc_c280720
0xc280763  nop [rax+rax]
0xc280770  mov rbp,[r15+0x60]                            ; R a0+0x80-0x80+0x60
0xc280774  mov rdx,[r15+0x70]                            ; R a0+0x80-0x80+0x70
0xc280778  sub rdx,rbp
0xc28077b  cmp rdx,0x1000
0xc280782  jb 0xC2804A0                                  ; -> loc_c2804a0
0xc280788  mov rax,[rbp-8]                               ; R *(a0+0x80-0x80+0x60)-0x8
0xc28078c  add rbp,0xFFFFFFFFFFFFFFF8
0xc280790  sub rbp,rax
0xc280793  cmp rbp,0x20
0xc280797  jae 0xC280983                                 ; -> loc_c280983
0xc28079d  add rdx,0x27
0xc2807a1  mov rbp,rax
0xc2807a4  jmp 0xC2804A0                                 ; -> loc_c2804a0
0xc2807a9  nop [rax]                                     ; R *(*(a0+0x80-0x80+0x60)-0x8)+0x0
0xc2807b0  movaps xmm0,[rsp+0x30]
0xc2807b5  movaps [rsp+0x30],xmm6
0xc2807ba  mov rbp,[rdi+8]                               ; R a0+0x8
0xc2807be  movups [rdi],xmm0                             ; W a0+0x0
0xc2807c1  test rbp,rbp
0xc2807c4  je short 0xC280800                            ; -> loc_c280800
0xc2807c6  lock dec dword ptr [rbp+8]                    ; W *(a0+0x8)+0x8
0xc2807ca  jne short 0xC280800                           ; -> loc_c280800
0xc2807cc  mov rax,[rbp]                                 ; R *(a0+0x8)+0x0
0xc2807d0  mov rax,[rax]                                 ; R *(*(a0+0x8)+0x0)+0x0
0xc2807d3  mov rcx,rbp
0xc2807d6  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc2807dc  lock dec dword ptr [rbp+0xC]                  ; W *(a0+0x8)+0xC
0xc2807e0  jne short 0xC280800                           ; -> loc_c280800
0xc2807e2  mov rax,[rbp]                                 ; R *(a0+0x8)+0x0
0xc2807e6  mov rax,[rax+8]                               ; R *(*(a0+0x8)+0x0)+0x8
0xc2807ea  mov rcx,rbp
0xc2807ed  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc2807f3  nop [rax+rax]
0xc280800  lea rsi,[rsp+0x40]
0xc280805  movups xmm0,[rsi]
0xc280808  lea rax,[rdi+0x10]                            ; R a0+0x10
0xc28080c  movups [rax],xmm0                             ; W a0+0x10+0x0
0xc28080f  mov eax,[rsi+0x18]
0xc280812  lea rcx,[rdi+0x20]                            ; R a0+0x20
0xc280816  mov [rcx+8],eax                               ; W a0+0x20+0x8
0xc280819  mov rax,[rsi+0x10]
0xc28081d  mov [rcx],rax                                 ; W a0+0x20+0x0
0xc280820  lea rcx,[rdi+0x30]                            ; R a0+0x30
0xc280824  lea rdx,[rsp+0x60]
0xc280829  call 0xC280A80                                ; -> sub_c280a80
0xc28082e  lea rcx,[rdi+0x48]                            ; R a0+0x48
0xc280832  lea rdx,[rsp+0x78]
0xc280837  call 0xC280B90                                ; -> sub_c280b90
0xc28083c  lea rcx,[rdi+0x60]                            ; R a0+0x60
0xc280840  lea rdx,[rsp+0x90]
0xc280848  call 0xC280B90                                ; -> sub_c280b90
0xc28084d  mov rax,[rsp+0xA8]
0xc280855  mov [rdi+0x78],rax                            ; W a0+0x78
0xc280859  jmp 0xC280910                                 ; -> loc_c280910
0xc28085e  xchg ax,ax
0xc280860  mov rax,[rsp+0x30]
0xc280865  mov rcx,[rsp+0x38]
0xc28086a  lea rsi,[rsp+0x40]
0xc28086f  movaps [rsp+0x30],xmm6
0xc280874  mov [r13],rax
0xc280878  mov rbp,[r13+8]
0xc28087c  mov [r13+8],rcx
0xc280880  test rbp,rbp
0xc280883  je short 0xC2808C0                            ; -> loc_c2808c0
0xc280885  lock dec dword ptr [rbp+8]
0xc280889  jne short 0xC2808C0                           ; -> loc_c2808c0
0xc28088b  mov rax,[rbp]
0xc28088f  mov rax,[rax]
0xc280892  mov rcx,rbp
0xc280895  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc28089b  lock dec dword ptr [rbp+0xC]
0xc28089f  jne short 0xC2808C0                           ; -> loc_c2808c0
0xc2808a1  mov rax,[rbp]
0xc2808a5  mov rax,[rax+8]
0xc2808a9  mov rcx,rbp
0xc2808ac  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc2808b2  nop [rax+rax]
0xc2808c0  movups xmm0,[rsi]
0xc2808c3  movups [r13+0x10],xmm0
0xc2808c8  mov rax,[rsi+0x10]
0xc2808cc  mov [r13+0x20],rax
0xc2808d0  mov eax,[rsi+0x18]
0xc2808d3  mov [r13+0x28],eax
0xc2808d7  lea rcx,[r13+0x30]
0xc2808db  lea rdx,[rsp+0x60]
0xc2808e0  call 0xC280A80                                ; -> sub_c280a80
0xc2808e5  lea rcx,[r13+0x48]
0xc2808e9  lea rdx,[rsp+0x78]
0xc2808ee  call 0xC280B90                                ; -> sub_c280b90
0xc2808f3  lea rcx,[r13+0x60]
0xc2808f7  lea rdx,[rsp+0x90]
0xc2808ff  call 0xC280B90                                ; -> sub_c280b90
0xc280904  mov rax,[rsp+0xA8]
0xc28090c  mov [r13+0x78],rax
0xc280910  mov rcx,rsi
0xc280913  call 0xC27ED70                                ; -> sub_c27ed70
0xc280918  mov r13,[rsp+0x38]
0xc28091d  test r13,r13
0xc280920  je 0xC280060                                  ; -> loc_c280060
0xc280926  lock dec dword ptr [r13+8]
0xc28092b  jne 0xC280060                                 ; -> loc_c280060
0xc280931  mov rax,[r13]
0xc280935  mov rax,[rax]
0xc280938  mov rcx,r13
0xc28093b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc280941  lock dec dword ptr [r13+0xC]
0xc280946  jne 0xC280060                                 ; -> loc_c280060
0xc28094c  mov rax,[r13]
0xc280950  mov rax,[rax+8]
0xc280954  mov rcx,r13
0xc280957  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc28095d  jmp 0xC280060                                 ; -> loc_c280060
0xc280962  mov rax,[rsp+0x28]
0xc280967  movaps xmm6,[rsp+0xB0]
0xc28096f  add rsp,0xC8
0xc280976  pop rbx
0xc280977  pop rbp
0xc280978  pop rdi
0xc280979  pop rsi
0xc28097a  pop r12
0xc28097c  pop r13
0xc28097e  pop r14
0xc280980  pop r15
0xc280982  ret
0xc280983  mov qword ptr [rsp+0x20],0
0xc28098c  xor ecx,ecx
0xc28098e  xor edx,edx
0xc280990  xor r8d,r8d
0xc280993  xor r9d,r9d
0xc280996  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
0xc28099c  int3

#endif

static_assert(sizeof(void*) == 8, "x64");

void sub_c280010(void* first, void* last) {
    // 0xc280010..0xc28099c
}

} // namespace native::dragon