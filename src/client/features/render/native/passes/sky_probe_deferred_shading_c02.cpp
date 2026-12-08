// LIFT 0x56a06a0 size 0x4b94 1.26.62.01 SkyProbeDeferredShading_DoDeferredShading
// CHUNK 0x56a3693..0x56a4e87
#include "sky_probe_deferred_shading_c02.h"

namespace native::passes::sky_probe_deferred_shading {

#if 0
0x56a38b5  call 0x9D6D0                                  ; -> sub_9d6d0
0x56a38d4  call 0xEEC6DE0                                ; -> sub_eec6de0
0x56a3985  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x56a39b7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x56a39e8  call 0xEEC6EC0                                ; -> sub_eec6ec0
0x56a3a58  call 0xE935700                                ; -> sub_e935700
0x56a3d42  call 0x76A8A0                                 ; -> sub_76a8a0
0x56a411e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x56a4144  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x56a41d5  call 0x568B0D0                                ; -> sub_568b0d0
0x56a421b  call 0xE935700                                ; -> sub_e935700
0x56a425d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x56a42ae  call 0xE935700                                ; -> sub_e935700
0x56a42fd  call 0x655CEA0                                ; -> sub_655cea0
0x56a4349  call 0xE935700                                ; -> sub_e935700
0x56a43ab  call 0xE935700                                ; -> sub_e935700
0x56a43f0  call 0xE935700                                ; -> sub_e935700
0x56a440e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x56a445f  call 0xE935700                                ; -> sub_e935700
0x56a44ad  call 0x655CEA0                                ; -> sub_655cea0
0x56a44f9  call 0xE935700                                ; -> sub_e935700
0x56a455b  call 0xE935700                                ; -> sub_e935700
0x56a45a0  call 0xE935700                                ; -> sub_e935700
0x56a45f7  call 0x9BC830                                 ; -> sub_9bc830
0x56a4605  call 0x9BC830                                 ; -> sub_9bc830
0x56a4660  call 0xE935700                                ; -> sub_e935700
0x56a46a2  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x56a46ad  call 0x78ED0                                  ; -> sub_78ed0
0x56a46c5  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
0x56a46d1  call 0x9BC830                                 ; -> sub_9bc830
0x56a46e1  call 0x9BC830                                 ; -> sub_9bc830
0x56a46ec  call 0x75720                                  ; -> sub_75720
0x56a46f2  call 0x75B60                                  ; -> sub_75b60
0x56a46fd  call 0x9BC830                                 ; -> sub_9bc830
0x56a470d  call 0x9BC830                                 ; -> sub_9bc830
0x56a471d  call 0x9BC830                                 ; -> sub_9bc830
0x56a472d  call 0x9BC830                                 ; -> sub_9bc830
0x56a473d  call 0x9BC830                                 ; -> sub_9bc830
0x56a474d  call 0x9BC830                                 ; -> sub_9bc830
0x56a475b  call 0x9BC830                                 ; -> sub_9bc830
0x56a4769  call 0x9BC830                                 ; -> sub_9bc830
0x56a477a  call 0x9BC830                                 ; -> sub_9bc830
0x56a4788  call 0x9BC830                                 ; -> sub_9bc830
0x56a4799  call 0x9BC830                                 ; -> sub_9bc830
0x56a47a4  call 0x75B60                                  ; -> sub_75b60
0x56a47aa  call 0x75B60                                  ; -> sub_75b60
0x56a47b7  call 0xE938CB0                                ; -> sub_e938cb0
0x56a47f7  call 0xE938D70                                ; -> sub_e938d70
0x56a4808  call 0xE938CB0                                ; -> sub_e938cb0
0x56a482b  call 0x79580                                  ; -> sub_79580
0x56a4877  call 0xE938CB0                                ; -> sub_e938cb0
0x56a489a  call 0x79580                                  ; -> sub_79580
0x56a48e9  call 0xE938CB0                                ; -> sub_e938cb0
0x56a490c  call 0x79580                                  ; -> sub_79580
0x56a495b  call 0xE938CB0                                ; -> sub_e938cb0
0x56a49a5  call 0x5668AC0                                ; -> sub_5668ac0
0x56a49b2  call 0xE938D70                                ; -> sub_e938d70
0x56a49ca  call 0xE938CB0                                ; -> sub_e938cb0
0x56a49ed  call 0x79580                                  ; -> sub_79580
0x56a4a3c  call 0xE938CB0                                ; -> sub_e938cb0
0x56a4a5f  call 0x79580                                  ; -> sub_79580
0x56a4aae  call 0xE938CB0                                ; -> sub_e938cb0
0x56a4ad1  call 0x79580                                  ; -> sub_79580
0x56a4b20  call 0xE938CB0                                ; -> sub_e938cb0
0x56a4b43  call 0x79580                                  ; -> sub_79580
0x56a4b8b  call 0x75B60                                  ; -> sub_75b60
0x56a4b98  call 0xE938CB0                                ; -> sub_e938cb0
0x56a4bbb  call 0x79580                                  ; -> sub_79580
0x56a4c15  call 0x75720                                  ; -> sub_75720
0x56a4c29  call 0x75740                                  ; -> sub_75740
0x56a4d54  call 0x73150                                  ; -> sub_73150
0x56a4d60  call 0xE938D70                                ; -> sub_e938d70
0x56a4dfc  call 0x73150                                  ; -> sub_73150
0x56a4e08  call 0xE938D70                                ; -> sub_e938d70
#endif

// 0x56a3693..0x56a3693
// mov rax,[rbp+0x1188]
// 0x56a369a..0x56a369a
// sub rax,rdi
// 0x56a369d..0x56a369d
// sar rax,3
// 0x56a36a1..0x56a36a1
// imul rax,rbx
// 0x56a36a5..0x56a36a5
// mov byte ptr [rbp+0xDB0],1
// 0x56a36ac..0x56a36ac
// mov [rbp+0xDB8],rax
// 0x56a36b3..0x56a36b3
// movups xmm0,[r13+0x118]
// 0x56a36bb..0x56a36bb
// movups [rbp+0xDC8],xmm0
// 0x56a36c2..0x56a36c2
// movups xmm0,[r13+0x128]
// 0x56a36ca..0x56a36ca
// movups [rbp+0xDD8],xmm0
// 0x56a36d1..0x56a36d1
// movups xmm0,[r13+0x138]
// 0x56a36d9..0x56a36d9
// movups [rbp+0xDE8],xmm0
// 0x56a36e0..0x56a36e0
// movups xmm0,[r13+0x148]
// 0x56a36e8..0x56a36e8
// movups [rbp+0xDF8],xmm0
// 0x56a36ef..0x56a36ef
// movups xmm0,[r13+0x158]
// 0x56a36f7..0x56a36f7
// movups [rbp+0xE08],xmm0
// 0x56a36fe..0x56a36fe
// movups xmm0,[r13+0x168]
// 0x56a3706..0x56a3706
// movups [rbp+0xE18],xmm0
// 0x56a370d..0x56a370d
// movups xmm0,[r13+0x178]
// 0x56a3715..0x56a3715
// movups [rbp+0xE28],xmm0
// 0x56a371c..0x56a371c
// movups xmm0,[r13+0x188]
// 0x56a3724..0x56a3724
// movups [rbp+0xE38],xmm0
// 0x56a372b..0x56a372b
// mov rcx,[rbp+0x1190]
// 0x56a3732..0x56a3732
// mov eax,[rcx+0x10]
// 0x56a3735..0x56a3735
// mov [rsi-0x110],eax
// 0x56a373b..0x56a373b
// movups xmm0,[rcx]
// 0x56a373e..0x56a373e
// movups [rsi-0x120],xmm0
// 0x56a3745..0x56a3745
// movups xmm0,[r13+0x1AC]
// 0x56a374d..0x56a374d
// movups [rbp+0xE5C],xmm0
// 0x56a3754..0x56a3754
// movups xmm0,[r13+0x1BC]
// 0x56a375c..0x56a375c
// movups [rbp+0xE6C],xmm0
// 0x56a3763..0x56a3763
// movups xmm0,[r13+0x1CC]
// 0x56a376b..0x56a376b
// movups [rbp+0xE7C],xmm0
// 0x56a3772..0x56a3772
// movups xmm0,[r13+0x1DC]
// 0x56a377a..0x56a377a
// movups [rbp+0xE8C],xmm0
// 0x56a3781..0x56a3781
// movups xmm0,[r13+0x1EC]
// 0x56a3789..0x56a3789
// movups [rbp+0xE9C],xmm0
// 0x56a3790..0x56a3790
// movups xmm0,[r13+0x1FC]
// 0x56a3798..0x56a3798
// movups [rbp+0xEAC],xmm0
// 0x56a379f..0x56a379f
// movups xmm0,[r13+0x20C]
// 0x56a37a7..0x56a37a7
// movups [rbp+0xEBC],xmm0
// 0x56a37ae..0x56a37ae
// movups xmm0,[r13+0x21C]
// 0x56a37b6..0x56a37b6
// movups [rbp+0xECC],xmm0
// 0x56a37bd..0x56a37bd
// mov rax,[rbp+0x1180]
// 0x56a37c4..0x56a37c4
// movupd xmm0,[rax]
// 0x56a37c8..0x56a37c8
// movupd [rsi-0x8C],xmm0
// 0x56a37d0..0x56a37d0
// mov byte ptr [rbp+0xF64],0
// 0x56a37d7..0x56a37d7
// cmp byte ptr [rbp+0x4D8],1
// 0x56a37de..0x56a37de
// jne short 0x56A3858                           ; -> loc_56a3858
// 0x56a37e0..0x56a37e0
// lea rax,[rbp+0x460]
// 0x56a37e7..0x56a37e7
// movups xmm0,[rax]
// 0x56a37ea..0x56a37ea
// movups xmm1,[rax+0x10]
// 0x56a37ee..0x56a37ee
// movups [rsi-0x6C],xmm1
// 0x56a37f2..0x56a37f2
// movups [rsi-0x7C],xmm0
// 0x56a37f6..0x56a37f6
// mov byte ptr [rbp+0xF20],0
// 0x56a37fd..0x56a37fd
// cmp byte ptr [rbp+0x494],1
// 0x56a3804..0x56a3804
// jne short 0x56A3828                           ; -> loc_56a3828
// 0x56a3806..0x56a3806
// movzx eax,byte ptr [rbp+0x480]
// 0x56a380d..0x56a380d
// mov [rbp+0xF0C],al
// 0x56a3813..0x56a3813
// movups xmm0,[rbp+0x484]
// 0x56a381a..0x56a381a
// movaps [rbp+0xF10],xmm0
// 0x56a3821..0x56a3821
// mov byte ptr [rbp+0xF20],1
// 0x56a3828..0x56a3828
// lea rax,[rbp+0x460]
// 0x56a382f..0x56a382f
// movupd xmm0,[rax+0x38]
// 0x56a3834..0x56a3834
// movups xmm1,[rax+0x48]
// 0x56a3838..0x56a3838
// movups xmm2,[rax+0x58]
// 0x56a383c..0x56a383c
// movups xmm3,[rax+0x66]
// 0x56a3840..0x56a3840
// movups [rsi-0x16],xmm3
// 0x56a3844..0x56a3844
// movups [rsi-0x24],xmm2
// 0x56a3848..0x56a3848
// movups [rsi-0x34],xmm1
// 0x56a384c..0x56a384c
// movupd [rsi-0x44],xmm0
// 0x56a3851..0x56a3851
// mov byte ptr [rbp+0xF64],1
// 0x56a3858..0x56a3858
// mov rax,[rbp+0xDB8]
// 0x56a385f..0x56a385f
// add rax,r15
// 0x56a3862..0x56a3862
// mov [rbp+0xDC0],rax
// 0x56a3869..0x56a3869
// movups [rsi+0x10],xmm6
// 0x56a386d..0x56a386d
// movups [rsi],xmm6
// 0x56a3870..0x56a3870
// mov qword ptr [rbp+0xF88],0xF
// 0x56a387b..0x56a387b
// mov qword ptr [rbp+0xF90],0
// 0x56a3886..0x56a3886
// mov rdi,[rbp+0x1088]
// 0x56a388d..0x56a388d
// cmp qword ptr [rbp+0x1090],0x10
// 0x56a3895..0x56a3895
// lea r9,[rbp+0x1078]
// 0x56a389c..0x56a389c
// jb short 0x56A38A5                            ; -> loc_56a38a5
// 0x56a389e..0x56a389e
// mov r9,[rbp+0x1078]
// 0x56a38a5..0x56a38a5
// cmp rdi,0xF
// 0x56a38a9..0x56a38a9
// jbe short 0x56A38C0                           ; -> loc_56a38c0
// 0x56a38ab..0x56a38ab
// lea rcx,[rbp+0xF70]
// 0x56a38b2..0x56a38b2
// mov rdx,rdi
// 0x56a38b5..0x56a38b5
// call 0x9D6D0                                  ; -> sub_9d6d0
// 0x56a38ba..0x56a38ba
// nop
// 0x56a38bb..0x56a38bb
// jmp short 0x56A38E1                           ; -> loc_56a38e1
// 0x56a38bd..0x56a38bd
// nop [rax]                                     ; R ret@9d6d0+0x0
// 0x56a38c0..0x56a38c0
// mov [rbp+0xF80],rdi
// 0x56a38c7..0x56a38c7
// lea rcx,[rbp+0xF70]
// 0x56a38ce..0x56a38ce
// mov rdx,r9
// 0x56a38d1..0x56a38d1
// mov r8,rdi
// 0x56a38d4..0x56a38d4
// call 0xEEC6DE0                                ; -> sub_eec6de0
// 0x56a38d9..0x56a38d9
// mov byte ptr [rbp+rdi+0xF70],0
// 0x56a38e1..0x56a38e1
// mov rax,[rbp+0x1070]
// 0x56a38e8..0x56a38e8
// mov [rbp+0xF68],rax
// 0x56a38ef..0x56a38ef
// mov r14,[rbp+0x10F0]
// 0x56a38f6..0x56a38f6
// cmp qword ptr [rbp+0x10F8],0x10
// 0x56a38fe..0x56a38fe
// lea r13,[rbp+0x10E0]
// 0x56a3905..0x56a3905
// jb short 0x56A390E                            ; -> loc_56a390e
// 0x56a3907..0x56a3907
// mov r13,[rbp+0x10E0]
// 0x56a390e..0x56a390e
// movaps [rbp+0x1140],xmm6
// 0x56a3915..0x56a3915
// mov qword ptr [rbp+0x1150],0
// 0x56a3920..0x56a3920
// mov qword ptr [rbp+0x1158],0xF
// 0x56a392b..0x56a392b
// test r14,r14
// 0x56a392e..0x56a392e
// je 0x56A46AD                                  ; -> loc_56a46ad
// 0x56a3934..0x56a3934
// movaps [rbp+0x880],xmm6
// 0x56a393b..0x56a393b
// js 0x56A46EC                                  ; -> loc_56a46ec
// 0x56a3941..0x56a3941
// mov ebx,0xF
// 0x56a3946..0x56a3946
// lea rdi,[rbp+0x880]
// 0x56a394d..0x56a394d
// cmp r14,0x10
// 0x56a3951..0x56a3951
// jb short 0x56A39D1                            ; -> loc_56a39d1
// 0x56a3953..0x56a3953
// mov rdx,r14
// 0x56a3956..0x56a3956
// or rdx,0xF
// 0x56a395a..0x56a395a
// cmp rdx,0x17
// 0x56a395e..0x56a395e
// mov ebx,0x16
// 0x56a3963..0x56a3963
// cmovae rbx,rdx
// 0x56a3967..0x56a3967
// mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
// 0x56a396e..0x56a396e
// mov rax,[rcx]
// 0x56a3971..0x56a3971
// mov rax,[rax+8]
// 0x56a3975..0x56a3975
// cmp rdx,0xFFF
// 0x56a397c..0x56a397c
// jb short 0x56A39B0                            ; -> loc_56a39b0
// 0x56a397e..0x56a397e
// lea r12,[rbx+0x28]
// 0x56a3982..0x56a3982
// mov rdx,r12
// 0x56a3985..0x56a3985
// call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
// 0x56a398b..0x56a398b
// nop
// 0x56a398c..0x56a398c
// mov rdi,rax
// 0x56a398f..0x56a398f
// test rax,rax
// 0x56a3992..0x56a3992
// je 0x56A45F4                                  ; -> loc_56a45f4
// 0x56a3998..0x56a3998
// mov rax,rdi
// 0x56a399b..0x56a399b
// add rdi,0x27
// 0x56a399f..0x56a399f
// and rdi,0xFFFFFFFFFFFFFFE0
// 0x56a39a3..0x56a39a3
// mov [rdi-8],rax
// 0x56a39a7..0x56a39a7
// jmp short 0x56A39CA                           ; -> loc_56a39ca
// 0x56a39a9..0x56a39a9
// nop [rax]
// 0x56a39b0..0x56a39b0
// lea r12,[rbx+1]
// 0x56a39b4..0x56a39b4
// mov rdx,r12
// 0x56a39b7..0x56a39b7
// call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
// 0x56a39bd..0x56a39bd
// nop
// 0x56a39be..0x56a39be
// mov rdi,rax
// 0x56a39c1..0x56a39c1
// test rax,rax
// 0x56a39c4..0x56a39c4
// je 0x56A4602                                  ; -> loc_56a4602
// 0x56a39ca..0x56a39ca
// mov [rbp+0x880],rdi
// 0x56a39d1..0x56a39d1
// mov [rbp+0x890],r14
// 0x56a39d8..0x56a39d8
// mov [rbp+0x898],rbx
// 0x56a39df..0x56a39df
// mov rcx,rdi
// 0x56a39e2..0x56a39e2
// mov rdx,r13
// 0x56a39e5..0x56a39e5
// mov r8,r14
// 0x56a39e8..0x56a39e8
// call 0xEEC6EC0                                ; -> sub_eec6ec0
// 0x56a39ed..0x56a39ed
// mov byte ptr [rdi+r14],0
// 0x56a39f2..0x56a39f2
// mov rax,[rbp+0x1158]
// 0x56a39f9..0x56a39f9
// cmp rax,0x10
// 0x56a39fd..0x56a39fd
// mov rbx,0xAAAAAAAAAAAAAAAB
// 0x56a3a07..0x56a3a07
// lea rsi,[rbp+0xF68]
// 0x56a3a0e..0x56a3a0e
// mov r13,[rbp+0x1170]
// 0x56a3a15..0x56a3a15
// lea rdi,[rbp+0x778]
// 0x56a3a1c..0x56a3a1c
// lea r14,[rbp+0xBE8]
// 0x56a3a23..0x56a3a23
// jb short 0x56A3A5D                            ; -> loc_56a3a5d
// 0x56a3a25..0x56a3a25
// mov rcx,[rbp+0x1140]
// 0x56a3a2c..0x56a3a2c
// lea rdx,[rax+1]
// 0x56a3a30..0x56a3a30
// cmp rdx,0x1000
// 0x56a3a37..0x56a3a37
// jb short 0x56A3A58                            ; -> loc_56a3a58
// 0x56a3a39..0x56a3a39
// mov r8,[rcx-8]
// 0x56a3a3d..0x56a3a3d
// add rcx,0xFFFFFFFFFFFFFFF8
// 0x56a3a41..0x56a3a41
// sub rcx,r8
// 0x56a3a44..0x56a3a44
// cmp rcx,0x20
// 0x56a3a48..0x56a3a48
// jae 0x56A46B2                                 ; -> loc_56a46b2
// 0x56a3a4e..0x56a3a4e
// add rax,0x28
// 0x56a3a52..0x56a3a52
// mov rdx,rax
// 0x56a3a55..0x56a3a55
// mov rcx,r8
// 0x56a3a58..0x56a3a58
// call 0xE935700                                ; -> sub_e935700
// 0x56a3a5d..0x56a3a5d
// movaps xmm0,[rbp+0x880]
// 0x56a3a64..0x56a3a64
// movaps xmm1,[rbp+0x890]
// 0x56a3a6b..0x56a3a6b
// movaps [rbp+0x1040],xmm1
// 0x56a3a72..0x56a3a72
// movaps [rbp+0x1030],xmm0
// 0x56a3a79..0x56a3a79
// movaps [rbp+0x510],xmm0
// 0x56a3a80..0x56a3a80
// movaps [rbp+0x520],xmm1
// 0x56a3a87..0x56a3a87
// mov qword ptr [rbp+0x1040],0
// 0x56a3a92..0x56a3a92
// mov qword ptr [rbp+0x1048],0xF
// 0x56a3a9d..0x56a3a9d
// mov byte ptr [rbp+0x1030],0
// 0x56a3aa4..0x56a3aa4
// movaps xmm0,[rbp+0xD50]
// 0x56a3aab..0x56a3aab
// movaps [rbp+0x530],xmm0
// 0x56a3ab2..0x56a3ab2
// mov rax,[rbp+0xD60]
// 0x56a3ab9..0x56a3ab9
// mov [rbp+0x540],rax
// 0x56a3ac0..0x56a3ac0
// movups [rsi-0x210],xmm6
// 0x56a3ac7..0x56a3ac7
// movups [rdi-0x230],xmm6
// 0x56a3ace..0x56a3ace
// mov qword ptr [rdi-0x220],0
// 0x56a3ad9..0x56a3ad9
// movzx eax,byte ptr [rbp+0xD80]
// 0x56a3ae0..0x56a3ae0
// movzx ecx,byte ptr [rbp+0xDB0]
// 0x56a3ae7..0x56a3ae7
// mov [rbp+0x560],al
// 0x56a3aed..0x56a3aed
// mov byte ptr [rbp+0x590],0
// 0x56a3af4..0x56a3af4
// cmp cl,1
// 0x56a3af7..0x56a3af7
// jne short 0x56A3B3C                           ; -> loc_56a3b3c
// 0x56a3af9..0x56a3af9
// mov rax,[rbp+0xDA8]
// 0x56a3b00..0x56a3b00
// mov qword ptr [rbp+0xDA8],0
// 0x56a3b0b..0x56a3b0b
// movups xmm0,[rbp+0xD88]
// 0x56a3b12..0x56a3b12
// movups xmm1,[rbp+0xD98]
// 0x56a3b19..0x56a3b19
// movups [rbp+0x568],xmm0
// 0x56a3b20..0x56a3b20
// movups [rbp+0xD98],xmm6
// 0x56a3b27..0x56a3b27
// movups [rbp+0x578],xmm1
// 0x56a3b2e..0x56a3b2e
// mov [rbp+0x588],rax
// 0x56a3b35..0x56a3b35
// mov byte ptr [rbp+0x590],1
// 0x56a3b3c..0x56a3b3c
// movups xmm0,[rsi-0x1B0]
// 0x56a3b43..0x56a3b43
// movups [rdi-0x1E0],xmm0
// 0x56a3b4a..0x56a3b4a
// movups xmm0,[rbp+0xDC8]
// 0x56a3b51..0x56a3b51
// movups xmm1,[rbp+0xDD8]
// 0x56a3b58..0x56a3b58
// movups xmm2,[rbp+0xDE8]
// 0x56a3b5f..0x56a3b5f
// movups xmm3,[rbp+0xDF8]
// 0x56a3b66..0x56a3b66
// movups [rbp+0x5A8],xmm0
// 0x56a3b6d..0x56a3b6d
// movups [rbp+0x5B8],xmm1
// 0x56a3b74..0x56a3b74
// movups [rbp+0x5C8],xmm2
// 0x56a3b7b..0x56a3b7b
// movups [rbp+0x5D8],xmm3
// 0x56a3b82..0x56a3b82
// movups xmm0,[rbp+0xE08]
// 0x56a3b89..0x56a3b89
// movups [rbp+0x5E8],xmm0
// 0x56a3b90..0x56a3b90
// movups xmm0,[rbp+0xE18]
// 0x56a3b97..0x56a3b97
// movups [rbp+0x5F8],xmm0
// 0x56a3b9e..0x56a3b9e
// movups xmm0,[rbp+0xE28]
// 0x56a3ba5..0x56a3ba5
// movups [rbp+0x608],xmm0
// 0x56a3bac..0x56a3bac
// movups xmm0,[rbp+0xE38]
// 0x56a3bb3..0x56a3bb3
// movups [rbp+0x618],xmm0
// 0x56a3bba..0x56a3bba
// mov eax,[rsi-0x110]
// 0x56a3bc0..0x56a3bc0
// mov [rdi-0x140],eax
// 0x56a3bc6..0x56a3bc6
// movups xmm0,[rsi-0x120]
// 0x56a3bcd..0x56a3bcd
// movups [rdi-0x150],xmm0
// 0x56a3bd4..0x56a3bd4
// movups xmm0,[rbp+0xE5C]
// 0x56a3bdb..0x56a3bdb
// movups xmm1,[rbp+0xE6C]
// 0x56a3be2..0x56a3be2
// movups [rbp+0x63C],xmm0
// 0x56a3be9..0x56a3be9
// movups [rbp+0x64C],xmm1
// 0x56a3bf0..0x56a3bf0
// movups xmm0,[rbp+0xE7C]
// 0x56a3bf7..0x56a3bf7
// movups [rbp+0x65C],xmm0
// 0x56a3bfe..0x56a3bfe
// movups xmm0,[rbp+0xE8C]
// 0x56a3c05..0x56a3c05
// movups [rbp+0x66C],xmm0
// 0x56a3c0c..0x56a3c0c
// movups xmm0,[rbp+0xE9C]
// 0x56a3c13..0x56a3c13
// movups [rbp+0x67C],xmm0
// 0x56a3c1a..0x56a3c1a
// movups xmm0,[rbp+0xEAC]
// 0x56a3c21..0x56a3c21
// movups [rbp+0x68C],xmm0
// 0x56a3c28..0x56a3c28
// movups xmm0,[rbp+0xEBC]
// 0x56a3c2f..0x56a3c2f
// movups [rbp+0x69C],xmm0
// 0x56a3c36..0x56a3c36
// movups xmm0,[rbp+0xECC]
// 0x56a3c3d..0x56a3c3d
// movups [rbp+0x6AC],xmm0
// 0x56a3c44..0x56a3c44
// movups xmm0,[rsi-0x8C]
// 0x56a3c4b..0x56a3c4b
// movups [rdi-0xBC],xmm0
// 0x56a3c52..0x56a3c52
// mov byte ptr [rbp+0x744],0
// 0x56a3c59..0x56a3c59
// cmp byte ptr [rbp+0xF64],1
// 0x56a3c60..0x56a3c60
// jne short 0x56A3CD1                           ; -> loc_56a3cd1
// 0x56a3c62..0x56a3c62
// movups xmm0,[rsi-0x7C]
// 0x56a3c66..0x56a3c66
// movups xmm1,[rsi-0x6C]
// 0x56a3c6a..0x56a3c6a
// movups [rdi-0x9C],xmm1
// 0x56a3c71..0x56a3c71
// movups [rdi-0xAC],xmm0
// 0x56a3c78..0x56a3c78
// mov byte ptr [rbp+0x700],0
// 0x56a3c7f..0x56a3c7f
// cmp byte ptr [rbp+0xF20],1
// 0x56a3c86..0x56a3c86
// jne short 0x56A3CAA                           ; -> loc_56a3caa
// 0x56a3c88..0x56a3c88
// movzx eax,byte ptr [rbp+0xF0C]
// 0x56a3c8f..0x56a3c8f
// mov [rbp+0x6EC],al
// 0x56a3c95..0x56a3c95
// movaps xmm0,[rbp+0xF10]
// 0x56a3c9c..0x56a3c9c
// movaps [rbp+0x6F0],xmm0
// 0x56a3ca3..0x56a3ca3
// mov byte ptr [rbp+0x700],1
// 0x56a3caa..0x56a3caa
// movups xmm0,[rsi-0x44]
// 0x56a3cae..0x56a3cae
// movups xmm1,[rsi-0x34]
// 0x56a3cb2..0x56a3cb2
// movups xmm2,[rsi-0x24]
// 0x56a3cb6..0x56a3cb6
// movups xmm3,[rsi-0x16]
// 0x56a3cba..0x56a3cba
// movups [rdi-0x46],xmm3
// 0x56a3cbe..0x56a3cbe
// movups [rdi-0x54],xmm2
// 0x56a3cc2..0x56a3cc2
// movups [rdi-0x64],xmm1
// 0x56a3cc6..0x56a3cc6
// movups [rdi-0x74],xmm0
// 0x56a3cca..0x56a3cca
// mov byte ptr [rbp+0x744],1
// 0x56a3cd1..0x56a3cd1
// mov qword ptr [rbp+0x770],0
// 0x56a3cdc..0x56a3cdc
// lea rax,[rbp+0xF70]
// 0x56a3ce3..0x56a3ce3
// movupd xmm0,[rax]
// 0x56a3ce7..0x56a3ce7
// movups xmm1,[rax+0x10]
// 0x56a3ceb..0x56a3ceb
// movups [rdi-0x18],xmm1
// 0x56a3cef..0x56a3cef
// movupd [rdi-0x28],xmm0
// 0x56a3cf4..0x56a3cf4
// mov qword ptr [rbp+0xF80],0
// 0x56a3cff..0x56a3cff
// mov qword ptr [rbp+0xF88],0xF
// 0x56a3d0a..0x56a3d0a
// mov byte ptr [rbp+0xF70],0
// 0x56a3d11..0x56a3d11
// mov rax,[rbp+0xF68]
// 0x56a3d18..0x56a3d18
// mov [rbp+0x748],rax
// 0x56a3d1f..0x56a3d1f
// lea rax,[0xF25C050]                           ; [data_f25c050]
// 0x56a3d26..0x56a3d26
// mov [rbp+0x778],rax
// 0x56a3d2d..0x56a3d2d
// mov [rbp+0x7B0],rdi
// 0x56a3d34..0x56a3d34
// lea rcx,[rbp+0x10A0]
// 0x56a3d3b..0x56a3d3b
// lea rdx,[rbp+0x10E0]
// 0x56a3d42..0x56a3d42
// call 0x76A8A0                                 ; -> sub_76a8a0
// 0x56a3d47..0x56a3d47
// nop
// 0x56a3d48..0x56a3d48
// mov rax,[rbp+0x10A0]
// 0x56a3d4f..0x56a3d4f
// mov rcx,[rbp+0x10A8]
// 0x56a3d56..0x56a3d56
// mov rdx,[rbp+0x10C0]
// 0x56a3d5d..0x56a3d5d
// mov qword ptr [rbp+0x10C0],0xF
// 0x56a3d68..0x56a3d68
// mov byte ptr [rbp+0x10A8],0
// 0x56a3d6f..0x56a3d6f
// mov qword ptr [rbp+0x1168],0
// 0x56a3d7a..0x56a3d7a
// mov [rbp+0x1148],rcx
// 0x56a3d81..0x56a3d81
// mov [rbp+0x1140],rax
// 0x56a3d88..0x56a3d88
// mov qword ptr [rbp+0x1158],0
// 0x56a3d93..0x56a3d93
// mov qword ptr [rbp+0x1160],0xF
// 0x56a3d9e..0x56a3d9e
// mov byte ptr [rbp+0x1148],0
// 0x56a3da5..0x56a3da5
// movups xmm0,[rbp+0x10D0]
// 0x56a3dac..0x56a3dac
// lea r9,[rbp+0x8B0]
// 0x56a3db3..0x56a3db3
// movups [r9],xmm0
// 0x56a3db7..0x56a3db7
// mov r8,[rbp+0x1068]
// 0x56a3dbe..0x56a3dbe
// mov [r9+0x20],r8
// 0x56a3dc2..0x56a3dc2
// movups xmm0,[rbp+0x1058]
// 0x56a3dc9..0x56a3dc9
// movups [r9+0x10],xmm0
// 0x56a3dce..0x56a3dce
// mov qword ptr [rbp+0x8A8],0
// 0x56a3dd9..0x56a3dd9
// mov [rbp+0x888],rcx
// 0x56a3de0..0x56a3de0
// movups xmm0,[rbp+0x10B0]
// 0x56a3de7..0x56a3de7
// mov rcx,[rbp+0x10B0]
// 0x56a3dee..0x56a3dee
// mov qword ptr [rbp+0x10B8],0
// 0x56a3df9..0x56a3df9
// mov [rbp+0x1150],rcx
// 0x56a3e00..0x56a3e00
// movups [rbp+0x890],xmm0
// 0x56a3e07..0x56a3e07
// mov [rbp+0x8A0],rdx
// 0x56a3e0e..0x56a3e0e
// mov [rbp+0x880],rax
// 0x56a3e15..0x56a3e15
// movaps xmm0,[rbp+0x510]
// 0x56a3e1c..0x56a3e1c
// movaps xmm1,[rbp+0x520]
// 0x56a3e23..0x56a3e23
// movaps [rbp+0x920],xmm1
// 0x56a3e2a..0x56a3e2a
// movaps [rbp+0x910],xmm0
// 0x56a3e31..0x56a3e31
// mov qword ptr [rbp+0x520],0
// 0x56a3e3c..0x56a3e3c
// mov qword ptr [rbp+0x528],0xF
// 0x56a3e47..0x56a3e47
// mov byte ptr [rbp+0x510],0
// 0x56a3e4e..0x56a3e4e
// movaps xmm0,[rbp+0x530]
// 0x56a3e55..0x56a3e55
// movaps [rbp+0x930],xmm0
// 0x56a3e5c..0x56a3e5c
// mov rax,[rbp+0x540]
// 0x56a3e63..0x56a3e63
// mov [rbp+0x940],rax
// 0x56a3e6a..0x56a3e6a
// movups [rdi-0x240],xmm6
// 0x56a3e71..0x56a3e71
// movups [r14-0x2A0],xmm6
// 0x56a3e79..0x56a3e79
// mov qword ptr [r14-0x290],0
// 0x56a3e84..0x56a3e84
// movzx eax,byte ptr [rbp+0x560]
// 0x56a3e8b..0x56a3e8b
// movzx ecx,byte ptr [rbp+0x590]
// 0x56a3e92..0x56a3e92
// mov [rbp+0x960],al
// 0x56a3e98..0x56a3e98
// mov byte ptr [rbp+0x990],0
// 0x56a3e9f..0x56a3e9f
// cmp cl,1
// 0x56a3ea2..0x56a3ea2
// jne short 0x56A3EE7                           ; -> loc_56a3ee7
// 0x56a3ea4..0x56a3ea4
// mov rax,[rbp+0x588]
// 0x56a3eab..0x56a3eab
// mov qword ptr [rbp+0x588],0
// 0x56a3eb6..0x56a3eb6
// movups xmm0,[rbp+0x568]
// 0x56a3ebd..0x56a3ebd
// movups xmm1,[rbp+0x578]
// 0x56a3ec4..0x56a3ec4
// movups [rbp+0x968],xmm0
// 0x56a3ecb..0x56a3ecb
// movups [rbp+0x578],xmm6
// 0x56a3ed2..0x56a3ed2
// movups [rbp+0x978],xmm1
// 0x56a3ed9..0x56a3ed9
// mov [rbp+0x988],rax
// 0x56a3ee0..0x56a3ee0
// mov byte ptr [rbp+0x990],1
// 0x56a3ee7..0x56a3ee7
// movups xmm0,[rdi-0x1E0]
// 0x56a3eee..0x56a3eee
// movups [r14-0x250],xmm0
// 0x56a3ef6..0x56a3ef6
// movups xmm0,[rbp+0x5A8]
// 0x56a3efd..0x56a3efd
// movups xmm1,[rbp+0x5B8]
// 0x56a3f04..0x56a3f04
// movups xmm2,[rbp+0x5C8]
// 0x56a3f0b..0x56a3f0b
// movups xmm3,[rbp+0x5D8]
// 0x56a3f12..0x56a3f12
// movups [rbp+0x9A8],xmm0
// 0x56a3f19..0x56a3f19
// movups [rbp+0x9B8],xmm1
// 0x56a3f20..0x56a3f20
// movups [rbp+0x9C8],xmm2
// 0x56a3f27..0x56a3f27
// movups [rbp+0x9D8],xmm3
// 0x56a3f2e..0x56a3f2e
// movups xmm0,[rbp+0x5E8]
// 0x56a3f35..0x56a3f35
// movups [rbp+0x9E8],xmm0
// 0x56a3f3c..0x56a3f3c
// movups xmm0,[rbp+0x5F8]
// 0x56a3f43..0x56a3f43
// movups [rbp+0x9F8],xmm0
// 0x56a3f4a..0x56a3f4a
// movups xmm0,[rbp+0x608]
// 0x56a3f51..0x56a3f51
// movups [rbp+0xA08],xmm0
// 0x56a3f58..0x56a3f58
// movups xmm0,[rbp+0x618]
// 0x56a3f5f..0x56a3f5f
// movups [rbp+0xA18],xmm0
// 0x56a3f66..0x56a3f66
// mov eax,[rdi-0x140]
// 0x56a3f6c..0x56a3f6c
// mov [r14-0x1B0],eax
// 0x56a3f73..0x56a3f73
// movups xmm0,[rdi-0x150]
// 0x56a3f7a..0x56a3f7a
// movups [r14-0x1C0],xmm0
// 0x56a3f82..0x56a3f82
// movups xmm0,[rbp+0x63C]
// 0x56a3f89..0x56a3f89
// movups xmm1,[rbp+0x64C]
// 0x56a3f90..0x56a3f90
// movups [rbp+0xA3C],xmm0
// 0x56a3f97..0x56a3f97
// movups [rbp+0xA4C],xmm1
// 0x56a3f9e..0x56a3f9e
// movups xmm0,[rbp+0x65C]
// 0x56a3fa5..0x56a3fa5
// movups [rbp+0xA5C],xmm0
// 0x56a3fac..0x56a3fac
// movups xmm0,[rbp+0x66C]
// 0x56a3fb3..0x56a3fb3
// movups [rbp+0xA6C],xmm0
// 0x56a3fba..0x56a3fba
// movups xmm0,[rbp+0x67C]
// 0x56a3fc1..0x56a3fc1
// movups [rbp+0xA7C],xmm0
// 0x56a3fc8..0x56a3fc8
// movups xmm0,[rbp+0x68C]
// 0x56a3fcf..0x56a3fcf
// movups [rbp+0xA8C],xmm0
// 0x56a3fd6..0x56a3fd6
// movups xmm0,[rbp+0x69C]
// 0x56a3fdd..0x56a3fdd
// movups [rbp+0xA9C],xmm0
// 0x56a3fe4..0x56a3fe4
// movups xmm0,[rbp+0x6AC]
// 0x56a3feb..0x56a3feb
// movups [rbp+0xAAC],xmm0
// 0x56a3ff2..0x56a3ff2
// movups xmm0,[rdi-0xBC]
// 0x56a3ff9..0x56a3ff9
// movups [r14-0x12C],xmm0
// 0x56a4001..0x56a4001
// mov byte ptr [rbp+0xB44],0
// 0x56a4008..0x56a4008
// cmp byte ptr [rbp+0x744],1
// 0x56a400f..0x56a400f
// jne 0x56A409C                                 ; -> loc_56a409c
// 0x56a4015..0x56a4015
// movups xmm0,[rdi-0xAC]
// 0x56a401c..0x56a401c
// movups xmm1,[rdi-0x9C]
// 0x56a4023..0x56a4023
// movups [r14-0x10C],xmm1
// 0x56a402b..0x56a402b
// movups [r14-0x11C],xmm0
// 0x56a4033..0x56a4033
// mov byte ptr [rbp+0xB00],0
// 0x56a403a..0x56a403a
// cmp byte ptr [rbp+0x700],1
// 0x56a4041..0x56a4041
// jne short 0x56A4065                           ; -> loc_56a4065
// 0x56a4043..0x56a4043
// movzx eax,byte ptr [rbp+0x6EC]
// 0x56a404a..0x56a404a
// mov [rbp+0xAEC],al
// 0x56a4050..0x56a4050
// movaps xmm0,[rbp+0x6F0]
// 0x56a4057..0x56a4057
// movaps [rbp+0xAF0],xmm0
// 0x56a405e..0x56a405e
// mov byte ptr [rbp+0xB00],1
// 0x56a4065..0x56a4065
// movups xmm0,[rdi-0x74]
// 0x56a4069..0x56a4069
// movups xmm1,[rdi-0x64]
// 0x56a406d..0x56a406d
// movups xmm2,[rdi-0x54]
// 0x56a4071..0x56a4071
// movups xmm3,[rdi-0x46]
// 0x56a4075..0x56a4075
// movups [r14-0xB6],xmm3
// 0x56a407d..0x56a407d
// movups [r14-0xC4],xmm2
// 0x56a4085..0x56a4085
// movups [r14-0xD4],xmm1
// 0x56a408d..0x56a408d
// movups [r14-0xE4],xmm0
// 0x56a4095..0x56a4095
// mov byte ptr [rbp+0xB44],1
// 0x56a409c..0x56a409c
// mov qword ptr [rbp+0xB70],0
// 0x56a40a7..0x56a40a7
// movups xmm0,[rdi-0x28]
// 0x56a40ab..0x56a40ab
// movups xmm1,[rdi-0x18]
// 0x56a40af..0x56a40af
// movups [r14-0x88],xmm1
// 0x56a40b7..0x56a40b7
// movups [r14-0x98],xmm0
// 0x56a40bf..0x56a40bf
// mov qword ptr [rbp+0x760],0
// 0x56a40ca..0x56a40ca
// mov qword ptr [rbp+0x768],0xF
// 0x56a40d5..0x56a40d5
// mov byte ptr [rbp+0x750],0
// 0x56a40dc..0x56a40dc
// mov rax,[rbp+0x748]
// 0x56a40e3..0x56a40e3
// mov rcx,[rbp+0x7B0]
// 0x56a40ea..0x56a40ea
// mov [rbp+0xB48],rax
// 0x56a40f1..0x56a40f1
// mov qword ptr [rbp+0xBB0],0
// 0x56a40fc..0x56a40fc
// test rcx,rcx
// 0x56a40ff..0x56a40ff
// je short 0x56A4155                            ; -> loc_56a4155
// 0x56a4101..0x56a4101
// cmp rcx,rdi
// 0x56a4104..0x56a4104
// je short 0x56A4110                            ; -> loc_56a4110
// 0x56a4106..0x56a4106
// mov [rbp+0xBB0],rcx
// 0x56a410d..0x56a410d
// jmp short 0x56A414A                           ; -> loc_56a414a
// 0x56a410f..0x56a410f
// nop
// 0x56a4110..0x56a4110
// mov rax,[rcx]
// 0x56a4113..0x56a4113
// mov rax,[rax+8]
// 0x56a4117..0x56a4117
// lea rdx,[rbp+0xB78]
// 0x56a411e..0x56a411e
// call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
// 0x56a4124..0x56a4124
// mov [rbp+0xBB0],rax
// 0x56a412b..0x56a412b
// mov rcx,[rbp+0x7B0]
// 0x56a4132..0x56a4132
// test rcx,rcx
// 0x56a4135..0x56a4135
// je short 0x56A4155                            ; -> loc_56a4155
// 0x56a4137..0x56a4137
// cmp rcx,rdi
// 0x56a413a..0x56a413a
// setne dl
// 0x56a413d..0x56a413d
// mov rax,[rcx]
// 0x56a4140..0x56a4140
// mov rax,[rax+0x20]
// 0x56a4144..0x56a4144
// call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
// 0x56a414a..0x56a414a
// mov qword ptr [rbp+0x7B0],0
// 0x56a4155..0x56a4155
// mov qword ptr [rbp+0xBE0],0
// 0x56a4160..0x56a4160
// lea rax,[rbp+0x888]
// 0x56a4167..0x56a4167
// movups xmm0,[rax]
// 0x56a416a..0x56a416a
// movups xmm1,[rax+0x10]
// 0x56a416e..0x56a416e
// movups [r14-0x18],xmm1
// 0x56a4173..0x56a4173
// movups [r14-0x28],xmm0
// 0x56a4178..0x56a4178
// mov qword ptr [rbp+0x898],0
// 0x56a4183..0x56a4183
// mov qword ptr [rbp+0x8A0],0xF
// 0x56a418e..0x56a418e
// mov byte ptr [rbp+0x888],0
// 0x56a4195..0x56a4195
// mov rax,[rbp+0x880]
// 0x56a419c..0x56a419c
// mov [rbp+0xBB8],rax
// 0x56a41a3..0x56a41a3
// lea rcx,[rbp+0x8B0]
// 0x56a41aa..0x56a41aa
// movups xmm0,[rcx]
// 0x56a41ad..0x56a41ad
// movups [r14],xmm0
// 0x56a41b1..0x56a41b1
// mov rax,[rcx+0x20]
// 0x56a41b5..0x56a41b5
// mov [r14+0x20],rax
// 0x56a41b9..0x56a41b9
// movupd xmm0,[rcx+0x10]
// 0x56a41be..0x56a41be
// movupd [r14+0x10],xmm0
// 0x56a41c4..0x56a41c4
// mov rcx,[rbp+0x11B0]
// 0x56a41cb..0x56a41cb
// lea rdx,[rbp+0x910]
// 0x56a41d2..0x56a41d2
// xor r8d,r8d
// 0x56a41d5..0x56a41d5
// call 0x568B0D0                                ; -> sub_568b0d0
// 0x56a41da..0x56a41da
// nop
// 0x56a41db..0x56a41db
// mov rax,[rbp+0xBD8]
// 0x56a41e2..0x56a41e2
// cmp rax,0x10
// 0x56a41e6..0x56a41e6
// jb short 0x56A4220                            ; -> loc_56a4220
// 0x56a41e8..0x56a41e8
// mov rcx,[rbp+0xBC0]
// 0x56a41ef..0x56a41ef
// lea rdx,[rax+1]
// 0x56a41f3..0x56a41f3
// cmp rdx,0x1000
// 0x56a41fa..0x56a41fa
// jb short 0x56A421B                            ; -> loc_56a421b
// 0x56a41fc..0x56a41fc
// mov r8,[rcx-8]
// 0x56a4200..0x56a4200
// add rcx,0xFFFFFFFFFFFFFFF8
// 0x56a4204..0x56a4204
// sub rcx,r8
// 0x56a4207..0x56a4207
// cmp rcx,0x20
// 0x56a420b..0x56a420b
// jae 0x56A46B2                                 ; -> loc_56a46b2
// 0x56a4211..0x56a4211
// add rax,0x28
// 0x56a4215..0x56a4215
// mov rdx,rax
// 0x56a4218..0x56a4218
// mov rcx,r8
// 0x56a421b..0x56a421b
// call 0xE935700                                ; -> sub_e935700
// 0x56a4220..0x56a4220
// mov qword ptr [rbp+0xBD0],0
// 0x56a422b..0x56a422b
// mov qword ptr [rbp+0xBD8],0xF
// 0x56a4236..0x56a4236
// mov byte ptr [rbp+0xBC0],0
// 0x56a423d..0x56a423d
// mov rcx,[rbp+0xBB0]
// 0x56a4244..0x56a4244
// test rcx,rcx
// 0x56a4247..0x56a4247
// je short 0x56A426E                            ; -> loc_56a426e
// 0x56a4249..0x56a4249
// lea rax,[rbp+0xB78]
// 0x56a4250..0x56a4250
// cmp rcx,rax
// 0x56a4253..0x56a4253
// setne dl
// 0x56a4256..0x56a4256
// mov rax,[rcx]
// 0x56a4259..0x56a4259
// mov rax,[rax+0x20]
// 0x56a425d..0x56a425d
// call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
// 0x56a4263..0x56a4263
// mov qword ptr [rbp+0xBB0],0
// 0x56a426e..0x56a426e
// mov rax,[rbp+0xB68]
// 0x56a4275..0x56a4275
// cmp rax,0x10
// 0x56a4279..0x56a4279
// jb short 0x56A42B3                            ; -> loc_56a42b3
// 0x56a427b..0x56a427b
// mov rcx,[rbp+0xB50]
// 0x56a4282..0x56a4282
// lea rdx,[rax+1]
// 0x56a4286..0x56a4286
// cmp rdx,0x1000
// 0x56a428d..0x56a428d
// jb short 0x56A42AE                            ; -> loc_56a42ae
// 0x56a428f..0x56a428f
// mov r8,[rcx-8]
// 0x56a4293..0x56a4293
// add rcx,0xFFFFFFFFFFFFFFF8
// 0x56a4297..0x56a4297
// sub rcx,r8
// 0x56a429a..0x56a429a
// cmp rcx,0x20
// 0x56a429e..0x56a429e
// jae 0x56A46B2                                 ; -> loc_56a46b2
// 0x56a42a4..0x56a42a4
// add rax,0x28
// 0x56a42a8..0x56a42a8
// mov rdx,rax
// 0x56a42ab..0x56a42ab
// mov rcx,r8
// 0x56a42ae..0x56a42ae
// call 0xE935700                                ; -> sub_e935700
// 0x56a42b3..0x56a42b3
// mov qword ptr [rbp+0xB60],0
// 0x56a42be..0x56a42be
// mov qword ptr [rbp+0xB68],0xF
// 0x56a42c9..0x56a42c9
// mov byte ptr [rbp+0xB50],0
// 0x56a42d0..0x56a42d0
// cmp byte ptr [rbp+0x990],1
// 0x56a42d7..0x56a42d7
// jne short 0x56A42F6                           ; -> loc_56a42f6
// 0x56a42d9..0x56a42d9
// cmp qword ptr [rbp+0x978],0
// 0x56a42e1..0x56a42e1
// je short 0x56A42F6                            ; -> loc_56a42f6
// 0x56a42e3..0x56a42e3
// movups [r14-0x270],xmm6
// 0x56a42eb..0x56a42eb
// mov qword ptr [r14-0x260],0
// 0x56a42f6..0x56a42f6
// lea rcx,[rbp+0x930]
// 0x56a42fd..0x56a42fd
// call 0x655CEA0                                ; -> sub_655cea0
// 0x56a4302..0x56a4302
// mov rax,[rbp+0x928]
// 0x56a4309..0x56a4309
// cmp rax,0x10
// 0x56a430d..0x56a430d
// mov r14,[rbp+0x1178]
// 0x56a4314..0x56a4314
// jb short 0x56A434E                            ; -> loc_56a434e
// 0x56a4316..0x56a4316
// mov rcx,[rbp+0x910]
// 0x56a431d..0x56a431d
// lea rdx,[rax+1]
// 0x56a4321..0x56a4321
// cmp rdx,0x1000
// 0x56a4328..0x56a4328
// jb short 0x56A4349                            ; -> loc_56a4349
// 0x56a432a..0x56a432a
// mov r8,[rcx-8]
// 0x56a432e..0x56a432e
// add rcx,0xFFFFFFFFFFFFFFF8
// 0x56a4332..0x56a4332
// sub rcx,r8
// 0x56a4335..0x56a4335
// cmp rcx,0x20
// 0x56a4339..0x56a4339
// jae 0x56A46B2                                 ; -> loc_56a46b2
// 0x56a433f..0x56a433f
// add rax,0x28
// 0x56a4343..0x56a4343
// mov rdx,rax
// 0x56a4346..0x56a4346
// mov rcx,r8
// 0x56a4349..0x56a4349
// call 0xE935700                                ; -> sub_e935700
// 0x56a434e..0x56a434e
// mov qword ptr [rbp+0x920],0
// 0x56a4359..0x56a4359
// mov qword ptr [rbp+0x928],0xF
// 0x56a4364..0x56a4364
// mov byte ptr [rbp+0x910],0
// 0x56a436b..0x56a436b
// mov rax,[rbp+0x1160]
// 0x56a4372..0x56a4372
// cmp rax,0x10
// 0x56a4376..0x56a4376
// jb short 0x56A43B0                            ; -> loc_56a43b0
// 0x56a4378..0x56a4378
// mov rcx,[rbp+0x1148]
// 0x56a437f..0x56a437f
// lea rdx,[rax+1]
// 0x56a4383..0x56a4383
// cmp rdx,0x1000
// 0x56a438a..0x56a438a
// jb short 0x56A43AB                            ; -> loc_56a43ab
// 0x56a438c..0x56a438c
// mov r8,[rcx-8]
// 0x56a4390..0x56a4390
// add rcx,0xFFFFFFFFFFFFFFF8
// 0x56a4394..0x56a4394
// sub rcx,r8
// 0x56a4397..0x56a4397
// cmp rcx,0x20
// 0x56a439b..0x56a439b
// jae 0x56A46B2                                 ; -> loc_56a46b2
// 0x56a43a1..0x56a43a1
// add rax,0x28
// 0x56a43a5..0x56a43a5
// mov rdx,rax
// 0x56a43a8..0x56a43a8
// mov rcx,r8
// 0x56a43ab..0x56a43ab
// call 0xE935700                                ; -> sub_e935700
// 0x56a43b0..0x56a43b0
// mov rax,[rbp+0x10C0]
// 0x56a43b7..0x56a43b7
// cmp rax,0x10
// 0x56a43bb..0x56a43bb
// jb short 0x56A43F5                            ; -> loc_56a43f5
// 0x56a43bd..0x56a43bd
// mov rcx,[rbp+0x10A8]
// 0x56a43c4..0x56a43c4
// lea rdx,[rax+1]
// 0x56a43c8..0x56a43c8
// cmp rdx,0x1000
// 0x56a43cf..0x56a43cf
// jb short 0x56A43F0                            ; -> loc_56a43f0
// 0x56a43d1..0x56a43d1
// mov r8,[rcx-8]
// 0x56a43d5..0x56a43d5
// add rcx,0xFFFFFFFFFFFFFFF8
// 0x56a43d9..0x56a43d9
// sub rcx,r8
// 0x56a43dc..0x56a43dc
// cmp rcx,0x20
// 0x56a43e0..0x56a43e0
// jae 0x56A46B2                                 ; -> loc_56a46b2
// 0x56a43e6..0x56a43e6
// add rax,0x28
// 0x56a43ea..0x56a43ea
// mov rdx,rax
// 0x56a43ed..0x56a43ed
// mov rcx,r8
// 0x56a43f0..0x56a43f0
// call 0xE935700                                ; -> sub_e935700
// 0x56a43f5..0x56a43f5
// mov rcx,[rbp+0x7B0]
// 0x56a43fc..0x56a43fc
// test rcx,rcx
// 0x56a43ff..0x56a43ff
// je short 0x56A441F                            ; -> loc_56a441f
// 0x56a4401..0x56a4401
// cmp rcx,rdi
// 0x56a4404..0x56a4404
// setne dl
// 0x56a4407..0x56a4407
// mov rax,[rcx]
// 0x56a440a..0x56a440a
// mov rax,[rax+0x20]
// 0x56a440e..0x56a440e
// call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
// 0x56a4414..0x56a4414
// mov qword ptr [rbp+0x7B0],0
// 0x56a441f..0x56a441f
// mov rax,[rbp+0x768]
// 0x56a4426..0x56a4426
// cmp rax,0x10
// 0x56a442a..0x56a442a
// jb short 0x56A4464                            ; -> loc_56a4464
// 0x56a442c..0x56a442c
// mov rcx,[rbp+0x750]
// 0x56a4433..0x56a4433
// lea rdx,[rax+1]
// 0x56a4437..0x56a4437
// cmp rdx,0x1000
// 0x56a443e..0x56a443e
// jb short 0x56A445F                            ; -> loc_56a445f
// 0x56a4440..0x56a4440
// mov r8,[rcx-8]
// 0x56a4444..0x56a4444
// add rcx,0xFFFFFFFFFFFFFFF8
// 0x56a4448..0x56a4448
// sub rcx,r8
// 0x56a444b..0x56a444b
// cmp rcx,0x20
// 0x56a444f..0x56a444f
// jae 0x56A46B2                                 ; -> loc_56a46b2
// 0x56a4455..0x56a4455
// add rax,0x28
// 0x56a4459..0x56a4459
// mov rdx,rax
// 0x56a445c..0x56a445c
// mov rcx,r8
// 0x56a445f..0x56a445f
// call 0xE935700                                ; -> sub_e935700
// 0x56a4464..0x56a4464
// mov qword ptr [rbp+0x760],0
// 0x56a446f..0x56a446f
// mov qword ptr [rbp+0x768],0xF
// 0x56a447a..0x56a447a
// mov byte ptr [rbp+0x750],0
// 0x56a4481..0x56a4481
// cmp byte ptr [rbp+0x590],1
// 0x56a4488..0x56a4488
// jne short 0x56A44A6                           ; -> loc_56a44a6
// 0x56a448a..0x56a448a
// cmp qword ptr [rbp+0x578],0
// 0x56a4492..0x56a4492
// je short 0x56A44A6                            ; -> loc_56a44a6
// 0x56a4494..0x56a4494
// movups [rdi-0x200],xmm6
// 0x56a449b..0x56a449b
// mov qword ptr [rdi-0x1F0],0
// 0x56a44a6..0x56a44a6
// lea rcx,[rbp+0x530]
// 0x56a44ad..0x56a44ad
// call 0x655CEA0                                ; -> sub_655cea0
// 0x56a44b2..0x56a44b2
// mov rax,[rbp+0x528]
// 0x56a44b9..0x56a44b9
// cmp rax,0x10
// 0x56a44bd..0x56a44bd
// mov rdi,[rbp+0x11A8]
// 0x56a44c4..0x56a44c4
// jb short 0x56A44FE                            ; -> loc_56a44fe
// 0x56a44c6..0x56a44c6
// mov rcx,[rbp+0x510]
// 0x56a44cd..0x56a44cd
// lea rdx,[rax+1]
// 0x56a44d1..0x56a44d1
// cmp rdx,0x1000
// 0x56a44d8..0x56a44d8
// jb short 0x56A44F9                            ; -> loc_56a44f9
// 0x56a44da..0x56a44da
// mov r8,[rcx-8]
// 0x56a44de..0x56a44de
// add rcx,0xFFFFFFFFFFFFFFF8
// 0x56a44e2..0x56a44e2
// sub rcx,r8
// 0x56a44e5..0x56a44e5
// cmp rcx,0x20
// 0x56a44e9..0x56a44e9
// jae 0x56A46B2                                 ; -> loc_56a46b2
// 0x56a44ef..0x56a44ef
// add rax,0x28
// 0x56a44f3..0x56a44f3
// mov rdx,rax
// 0x56a44f6..0x56a44f6
// mov rcx,r8
// 0x56a44f9..0x56a44f9
// call 0xE935700                                ; -> sub_e935700
// 0x56a44fe..0x56a44fe
// mov qword ptr [rbp+0x520],0
// 0x56a4509..0x56a4509
// mov qword ptr [rbp+0x528],0xF
// 0x56a4514..0x56a4514
// mov byte ptr [rbp+0x510],0
// 0x56a451b..0x56a451b
// mov rax,[rbp+0x1048]
// 0x56a4522..0x56a4522
// cmp rax,0x10
// 0x56a4526..0x56a4526
// jb short 0x56A4560                            ; -> loc_56a4560
// 0x56a4528..0x56a4528
// mov rcx,[rbp+0x1030]
// 0x56a452f..0x56a452f
// lea rdx,[rax+1]
// 0x56a4533..0x56a4533
// cmp rdx,0x1000
// 0x56a453a..0x56a453a
// jb short 0x56A455B                            ; -> loc_56a455b
// 0x56a453c..0x56a453c
// mov r8,[rcx-8]
// 0x56a4540..0x56a4540
// add rcx,0xFFFFFFFFFFFFFFF8
// 0x56a4544..0x56a4544
// sub rcx,r8
// 0x56a4547..0x56a4547
// cmp rcx,0x20
// 0x56a454b..0x56a454b
// jae 0x56A46B2                                 ; -> loc_56a46b2
// 0x56a4551..0x56a4551
// add rax,0x28
// 0x56a4555..0x56a4555
// mov rdx,rax
// 0x56a4558..0x56a4558
// mov rcx,r8
// 0x56a455b..0x56a455b
// call 0xE935700                                ; -> sub_e935700
// 0x56a4560..0x56a4560
// mov rax,[rbp+0xF88]
// 0x56a4567..0x56a4567
// cmp rax,0x10
// 0x56a456b..0x56a456b
// jb short 0x56A45A5                            ; -> loc_56a45a5
// 0x56a456d..0x56a456d
// mov rcx,[rbp+0xF70]
// 0x56a4574..0x56a4574
// lea rdx,[rax+1]
// 0x56a4578..0x56a4578
// cmp rdx,0x1000
// 0x56a457f..0x56a457f
// jb short 0x56A45A0                            ; -> loc_56a45a0
// 0x56a4581..0x56a4581
// mov r8,[rcx-8]
// 0x56a4585..0x56a4585
// add rcx,0xFFFFFFFFFFFFFFF8
// 0x56a4589..0x56a4589
// sub rcx,r8
// 0x56a458c..0x56a458c
// cmp rcx,0x20
// 0x56a4590..0x56a4590
// jae 0x56A46B2                                 ; -> loc_56a46b2
// 0x56a4596..0x56a4596
// add rax,0x28
// 0x56a459a..0x56a459a
// mov rdx,rax
// 0x56a459d..0x56a459d
// mov rcx,r8
// 0x56a45a0..0x56a45a0
// call 0xE935700                                ; -> sub_e935700
// 0x56a45a5..0x56a45a5
// mov qword ptr [rbp+0xF80],0
// 0x56a45b0..0x56a45b0
// mov qword ptr [rbp+0xF88],0xF
// 0x56a45bb..0x56a45bb
// mov byte ptr [rbp+0xF70],0
// 0x56a45c2..0x56a45c2
// cmp byte ptr [rbp+0xDB0],1
// 0x56a45c9..0x56a45c9
// jne 0x56A34D0                                 ; -> sub_56a34d0
// 0x56a45cf..0x56a45cf
// cmp qword ptr [rbp+0xD98],0
// 0x56a45d7..0x56a45d7
// je 0x56A34D0                                  ; -> sub_56a34d0
// 0x56a45dd..0x56a45dd
// movups [rsi-0x1D0],xmm6
// 0x56a45e4..0x56a45e4
// mov qword ptr [rsi-0x1C0],0
// 0x56a45ef..0x56a45ef
// jmp 0x56A34D0                                 ; -> sub_56a34d0
// 0x56a45f4..0x56a45f4
// mov rcx,r12
// 0x56a45f7..0x56a45f7
// call 0x9BC830                                 ; -> sub_9bc830
// 0x56a45fc..0x56a45fc
// nop
// 0x56a45fd..0x56a45fd
// jmp 0x56A3998                                 ; -> loc_56a3998
// 0x56a4602..0x56a4602
// mov rcx,r12
// 0x56a4605..0x56a4605
// call 0x9BC830                                 ; -> sub_9bc830
// 0x56a460a..0x56a460a
// nop
// 0x56a460b..0x56a460b
// xor edi,edi
// 0x56a460d..0x56a460d
// jmp 0x56A39CA                                 ; -> loc_56a39ca
// 0x56a4612..0x56a4612
// nop [rax+rax]                                 ; R ret@9bc830+0x0+idx
// 0x56a4620..0x56a4620
// mov rax,[rbp+0x1090]
// 0x56a4627..0x56a4627
// cmp rax,0x10
// 0x56a462b..0x56a462b
// jb 0x56A2E90                                  ; -> sub_56a2e90
// 0x56a4631..0x56a4631
// mov rcx,[rbp+0x1078]
// 0x56a4638..0x56a4638
// lea rdx,[rax+1]
// 0x56a463c..0x56a463c
// cmp rdx,0x1000
// 0x56a4643..0x56a4643
// jb short 0x56A4660                            ; -> loc_56a4660
// 0x56a4645..0x56a4645
// mov r8,[rcx-8]
// 0x56a4649..0x56a4649
// add rcx,0xFFFFFFFFFFFFFFF8
// 0x56a464d..0x56a464d
// sub rcx,r8
// 0x56a4650..0x56a4650
// cmp rcx,0x20
// 0x56a4654..0x56a4654
// jae short 0x56A46B2                           ; -> loc_56a46b2
// 0x56a4656..0x56a4656
// add rax,0x28
// 0x56a465a..0x56a465a
// mov rdx,rax
// 0x56a465d..0x56a465d
// mov rcx,r8
// 0x56a4660..0x56a4660
// call 0xE935700                                ; -> sub_e935700
// 0x56a4665..0x56a4665
// add r13,0x290
// 0x56a466c..0x56a466c
// cmp r13,[rbp+0x878]
// 0x56a4673..0x56a4673
// jne 0x56A2EA4                                 ; -> sub_56a2ea4
// 0x56a4679..0x56a4679
// jmp 0x56A2CF8                                 ; -> sub_56a2cf8
// 0x56a467e..0x56a467e
// mov rcx,[rbp+0x1028]
// 0x56a4685..0x56a4685
// test rcx,rcx
// 0x56a4688..0x56a4688
// je 0x56A2E90                                  ; -> sub_56a2e90
// 0x56a468e..0x56a468e
// mov rax,[rcx]
// 0x56a4691..0x56a4691
// lea rdx,[rbp+0xFF0]
// 0x56a4698..0x56a4698
// cmp rcx,rdx
// 0x56a469b..0x56a469b
// setne dl
// 0x56a469e..0x56a469e
// mov rax,[rax+0x20]
// 0x56a46a2..0x56a46a2
// call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
// 0x56a46a8..0x56a46a8
// jmp 0x56A2E90                                 ; -> sub_56a2e90
// 0x56a46ad..0x56a46ad
// call 0x78ED0                                  ; -> sub_78ed0
// 0x56a46b2..0x56a46b2
// mov qword ptr [rsp+0x20],0
// 0x56a46bb..0x56a46bb
// xor ecx,ecx
// 0x56a46bd..0x56a46bd
// xor edx,edx
// 0x56a46bf..0x56a46bf
// xor r8d,r8d
// 0x56a46c2..0x56a46c2
// xor r9d,r9d
// 0x56a46c5..0x56a46c5
// call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
// 0x56a46cb..0x56a46cb
// nop
// 0x56a46cc..0x56a46cc
// mov ecx,0x30
// 0x56a46d1..0x56a46d1
// call 0x9BC830                                 ; -> sub_9bc830
// 0x56a46d6..0x56a46d6
// nop
// 0x56a46d7..0x56a46d7
// jmp 0x56A0DEA                                 ; -> sub_56a0dea
// 0x56a46dc..0x56a46dc
// mov ecx,0x30
// 0x56a46e1..0x56a46e1
// call 0x9BC830                                 ; -> sub_9bc830
// 0x56a46e6..0x56a46e6
// nop
// 0x56a46e7..0x56a46e7
// jmp 0x56A100E                                 ; -> sub_56a100e
// 0x56a46ec..0x56a46ec
// call 0x75720                                  ; -> sub_75720
// 0x56a46f1..0x56a46f1
// nop
// 0x56a46f2..0x56a46f2
// call 0x75B60                                  ; -> sub_75b60
// 0x56a46f7..0x56a46f7
// nop
// 0x56a46f8..0x56a46f8
// mov ecx,0x20
// 0x56a46fd..0x56a46fd
// call 0x9BC830                                 ; -> sub_9bc830
// 0x56a4702..0x56a4702
// nop
// 0x56a4703..0x56a4703
// jmp 0x56A1A21                                 ; -> sub_56a1a21
// 0x56a4708..0x56a4708
// mov ecx,0x130
// 0x56a470d..0x56a470d
// call 0x9BC830                                 ; -> sub_9bc830
// 0x56a4712..0x56a4712
// nop
// 0x56a4713..0x56a4713
// jmp 0x56A1B6B                                 ; -> sub_56a1b6b
// 0x56a4718..0x56a4718
// mov ecx,0x20
// 0x56a471d..0x56a471d
// call 0x9BC830                                 ; -> sub_9bc830
// 0x56a4722..0x56a4722
// nop
// 0x56a4723..0x56a4723
// jmp 0x56A296B                                 ; -> sub_56a296b
// 0x56a4728..0x56a4728
// mov ecx,0x20
// 0x56a472d..0x56a472d
// call 0x9BC830                                 ; -> sub_9bc830
// 0x56a4732..0x56a4732
// nop
// 0x56a4733..0x56a4733
// jmp 0x56A2AF0                                 ; -> sub_56a2af0
// 0x56a4738..0x56a4738
// mov ecx,0x20
// 0x56a473d..0x56a473d
// call 0x9BC830                                 ; -> sub_9bc830
// 0x56a4742..0x56a4742
// nop
// 0x56a4743..0x56a4743
// jmp 0x56A2C5D                                 ; -> sub_56a2c5d
// 0x56a4748..0x56a4748
// mov ecx,0x340
// 0x56a474d..0x56a474d
// call 0x9BC830                                 ; -> sub_9bc830
// 0x56a4752..0x56a4752
// nop
// 0x56a4753..0x56a4753
// jmp 0x56A2001                                 ; -> sub_56a2001
// 0x56a4758..0x56a4758
// mov rcx,r13
// 0x56a475b..0x56a475b
// call 0x9BC830                                 ; -> sub_9bc830
// 0x56a4760..0x56a4760
// nop
// 0x56a4761..0x56a4761
// jmp 0x56A0C53                                 ; -> sub_56a0c53
// 0x56a4766..0x56a4766
// mov rcx,r14
// 0x56a4769..0x56a4769
// call 0x9BC830                                 ; -> sub_9bc830
// 0x56a476e..0x56a476e
// nop
// 0x56a476f..0x56a476f
// xor r12d,r12d
// 0x56a4772..0x56a4772
// jmp 0x56A0C89                                 ; -> sub_56a0c89
// 0x56a4777..0x56a4777
// mov rcx,r13
// 0x56a477a..0x56a477a
// call 0x9BC830                                 ; -> sub_9bc830
// 0x56a477f..0x56a477f
// nop
// 0x56a4780..0x56a4780
// jmp 0x56A2179                                 ; -> sub_56a2179
// 0x56a4785..0x56a4785
// mov rcx,r13
// 0x56a4788..0x56a4788
// call 0x9BC830                                 ; -> sub_9bc830
// 0x56a478d..0x56a478d
// nop
// 0x56a478e..0x56a478e
// xor r14d,r14d
// 0x56a4791..0x56a4791
// jmp 0x56A21A4                                 ; -> sub_56a21a4
// 0x56a4796..0x56a4796
// mov rcx,r14
// 0x56a4799..0x56a4799
// call 0x9BC830                                 ; -> sub_9bc830
// 0x56a479e..0x56a479e
// nop
// 0x56a479f..0x56a479f
// jmp 0x56A22CD                                 ; -> sub_56a22cd
// 0x56a47a4..0x56a47a4
// call 0x75B60                                  ; -> sub_75b60
// 0x56a47a9..0x56a47a9
// nop
// 0x56a47aa..0x56a47aa
// call 0x75B60                                  ; -> sub_75b60
// 0x56a47af..0x56a47af
// nop
// 0x56a47b0..0x56a47b0
// lea rcx,[0x129CA3EC]                          ; [data_129ca3ec]
// 0x56a47b7..0x56a47b7
// call 0xE938CB0                                ; -> sub_e938cb0
// 0x56a47bc..0x56a47bc
// cmp dword ptr [0x129CA3EC],0xFFFFFFFF         ; [data_129ca3ec]
// 0x56a47c3..0x56a47c3
// jne 0x56A0B0E                                 ; -> sub_56a0b0e
// 0x56a47c9..0x56a47c9
// mov word ptr [0x129CA3DC],3                   ; [data_129ca3dc]
// 0x56a47d2..0x56a47d2
// mov eax,[r15+0xDC]
// 0x56a47d9..0x56a47d9
// mov [0x129CA3E0],eax                          ; [data_129ca3e0]
// 0x56a47df..0x56a47df
// mov dword ptr [0x129CA3E4],0x3F800000         ; [data_129ca3e4]
// 0x56a47e9..0x56a47e9
// mov byte ptr [0x129CA3E8],0                   ; [data_129ca3e8]
// 0x56a47f0..0x56a47f0
// lea rcx,[0x129CA3EC]                          ; [data_129ca3ec]
// 0x56a47f7..0x56a47f7
// call 0xE938D70                                ; -> sub_e938d70
// 0x56a47fc..0x56a47fc
// jmp 0x56A0B0E                                 ; -> sub_56a0b0e
// 0x56a4801..0x56a4801
// lea rcx,[0x129CA3F8]                          ; [data_129ca3f8]
// 0x56a4808..0x56a4808
// call 0xE938CB0                                ; -> sub_e938cb0
// 0x56a480d..0x56a480d
// cmp dword ptr [0x129CA3F8],0xFFFFFFFF         ; [data_129ca3f8]
// 0x56a4814..0x56a4814
// jne 0x56A0D67                                 ; -> sub_56a0d67
// 0x56a481a..0x56a481a
// lea rdx,[0xF7E41CA]                           ; [data_f7e41ca] "Color0"
// 0x56a4821..0x56a4821
// lea r12,[rbp+0x910]
// 0x56a4828..0x56a4828
// mov rcx,r12
// 0x56a482b..0x56a482b
// call 0x79580                                  ; -> sub_79580
// 0x56a4830..0x56a4830
// nop
// 0x56a4831..0x56a4831
// mov rdx,[rbp+0x920]
// 0x56a4838..0x56a4838
// cmp qword ptr [rbp+0x928],0x10
// 0x56a4840..0x56a4840
// jb short 0x56A4849                            ; -> loc_56a4849
// 0x56a4842..0x56a4842
// mov r12,[rbp+0x910]
// 0x56a4849..0x56a4849
// test rdx,rdx
// 0x56a484c..0x56a484c
// je 0x56A4C2F                                  ; -> loc_56a4c2f
// 0x56a4852..0x56a4852
// mov eax,edx
// 0x56a4854..0x56a4854
// and eax,7
// 0x56a4857..0x56a4857
// cmp rdx,8
// 0x56a485b..0x56a485b
// jae 0x56A4C98                                 ; -> loc_56a4c98
// 0x56a4861..0x56a4861
// mov rcx,0xCBF29CE484222325
// 0x56a486b..0x56a486b
// jmp 0x56A4D26                                 ; -> loc_56a4d26
// 0x56a4870..0x56a4870
// lea rcx,[0x129CA408]                          ; [data_129ca408]
// 0x56a4877..0x56a4877
// call 0xE938CB0                                ; -> sub_e938cb0
// 0x56a487c..0x56a487c
// cmp dword ptr [0x129CA408],0xFFFFFFFF         ; [data_129ca408]
// 0x56a4883..0x56a4883
// jne 0x56A1143                                 ; -> sub_56a1143
// 0x56a4889..0x56a4889
// lea rdx,[0xF54B96A]                           ; [data_f54b96a] "SkyProbeUVFadeParameters"
// 0x56a4890..0x56a4890
// lea rdi,[rbp+0x910]
// 0x56a4897..0x56a4897
// mov rcx,rdi
// 0x56a489a..0x56a489a
// call 0x79580                                  ; -> sub_79580
// 0x56a489f..0x56a489f
// nop
// 0x56a48a0..0x56a48a0
// mov rdx,[rbp+0x920]
// 0x56a48a7..0x56a48a7
// cmp qword ptr [rbp+0x928],0x10
// 0x56a48af..0x56a48af
// jb short 0x56A48B8                            ; -> loc_56a48b8
// 0x56a48b1..0x56a48b1
// mov rdi,[rbp+0x910]
// 0x56a48b8..0x56a48b8
// test rdx,rdx
// 0x56a48bb..0x56a48bb
// je 0x56A4C3E                                  ; -> loc_56a4c3e
// 0x56a48c1..0x56a48c1
// mov eax,edx
// 0x56a48c3..0x56a48c3
// and eax,3
// 0x56a48c6..0x56a48c6
// cmp rdx,4
// 0x56a48ca..0x56a48ca
// jae 0x56A4D6A                                 ; -> loc_56a4d6a
// 0x56a48d0..0x56a48d0
// mov rcx,0xCBF29CE484222325
// 0x56a48da..0x56a48da
// xor r8d,r8d
// 0x56a48dd..0x56a48dd
// jmp 0x56A4DC6                                 ; -> loc_56a4dc6
// 0x56a48e2..0x56a48e2
// lea rcx,[0x129CA418]                          ; [data_129ca418]
// 0x56a48e9..0x56a48e9
// call 0xE938CB0                                ; -> sub_e938cb0
// 0x56a48ee..0x56a48ee
// cmp dword ptr [0x129CA418],0xFFFFFFFF         ; [data_129ca418]
// 0x56a48f5..0x56a48f5
// jne 0x56A1168                                 ; -> sub_56a1168
// 0x56a48fb..0x56a48fb
// lea rdx,[0xF549A42]                           ; [data_f549a42] "ClampViewVectors"
// 0x56a4902..0x56a4902
// lea rdi,[rbp+0x910]
// 0x56a4909..0x56a4909
// mov rcx,rdi
// 0x56a490c..0x56a490c
// call 0x79580                                  ; -> sub_79580
// 0x56a4911..0x56a4911
// nop
// 0x56a4912..0x56a4912
// mov rdx,[rbp+0x920]
// 0x56a4919..0x56a4919
// cmp qword ptr [rbp+0x928],0x10
// 0x56a4921..0x56a4921
// jb short 0x56A492A                            ; -> loc_56a492a
// 0x56a4923..0x56a4923
// mov rdi,[rbp+0x910]
// 0x56a492a..0x56a492a
// test rdx,rdx
// 0x56a492d..0x56a492d
// je 0x56A4C4D                                  ; -> loc_56a4c4d
// 0x56a4933..0x56a4933
// mov eax,edx
// 0x56a4935..0x56a4935
// and eax,3
// 0x56a4938..0x56a4938
// cmp rdx,4
// 0x56a493c..0x56a493c
// jae 0x56A4E19                                 ; -> loc_56a4e19
// 0x56a4942..0x56a4942
// mov rcx,0xCBF29CE484222325
// 0x56a494c..0x56a494c
// xor r8d,r8d
// 0x56a494f..0x56a494f
// jmp 0x56A4E75                                 ; -> loc_56a4e75
// 0x56a4954..0x56a4954
// lea rcx,[0x129CA430]                          ; [data_129ca430]
// 0x56a495b..0x56a495b
// call 0xE938CB0                                ; -> sub_e938cb0
// 0x56a4960..0x56a4960
// cmp dword ptr [0x129CA430],0xFFFFFFFF         ; [data_129ca430]
// 0x56a4967..0x56a4967
// jne 0x56A12A2                                 ; -> sub_56a12a2
// 0x56a496d..0x56a496d
// xorps xmm0,xmm0
// 0x56a4970..0x56a4970
// movaps [rbp+0x10E0],xmm0
// 0x56a4977..0x56a4977
// lea rax,[0xF5B7E47]                           ; [data_f5b7e47] "SkyProbeDeferredShading"
// 0x56a497e..0x56a497e
// mov [rbp+0x4E0],rax
// 0x56a4985..0x56a4985
// mov qword ptr [rbp+0x4E8],0x17
// 0x56a4990..0x56a4990
// lea rcx,[0x129CA420]                          ; [data_129ca420]
// 0x56a4997..0x56a4997
// lea rdx,[rbp+0x4E0]
// 0x56a499e..0x56a499e
// lea r8,[rbp+0x10E0]
// 0x56a49a5..0x56a49a5
// call 0x5668AC0                                ; -> sub_5668ac0
// 0x56a49aa..0x56a49aa
// nop
// 0x56a49ab..0x56a49ab
// lea rcx,[0x129CA430]                          ; [data_129ca430]
// 0x56a49b2..0x56a49b2
// call 0xE938D70                                ; -> sub_e938d70
// 0x56a49b7..0x56a49b7
// mov r15,[rbp+0x11B0]
// 0x56a49be..0x56a49be
// jmp 0x56A12A2                                 ; -> sub_56a12a2
// 0x56a49c3..0x56a49c3
// lea rcx,[0x129CA440]                          ; [data_129ca440]
// 0x56a49ca..0x56a49ca
// call 0xE938CB0                                ; -> sub_e938cb0
// 0x56a49cf..0x56a49cf
// cmp dword ptr [0x129CA440],0xFFFFFFFF         ; [data_129ca440]
// 0x56a49d6..0x56a49d6
// jne 0x56A1412                                 ; -> sub_56a1412
// 0x56a49dc..0x56a49dc
// lea rdx,[0xF547A8F]                           ; [data_f547a8f] "ColorMetalness"
// 0x56a49e3..0x56a49e3
// lea rsi,[rbp+0x910]
// 0x56a49ea..0x56a49ea
// mov rcx,rsi
// 0x56a49ed..0x56a49ed
// call 0x79580                                  ; -> sub_79580
// 0x56a49f2..0x56a49f2
// nop
// 0x56a49f3..0x56a49f3
// mov rdx,[rbp+0x920]
// 0x56a49fa..0x56a49fa
// cmp qword ptr [rbp+0x928],0x10
// 0x56a4a02..0x56a4a02
// jb short 0x56A4A0B                            ; -> loc_56a4a0b
// 0x56a4a04..0x56a4a04
// mov rsi,[rbp+0x910]
// 0x56a4a0b..0x56a4a0b
// test rdx,rdx
// 0x56a4a0e..0x56a4a0e
// je 0x56A4C5C                                  ; -> loc_56a4c5c
// 0x56a4a14..0x56a4a14
// mov eax,edx
// 0x56a4a16..0x56a4a16
// and eax,3
// 0x56a4a19..0x56a4a19
// cmp rdx,4
// 0x56a4a1d..0x56a4a1d
// jae 0x56A4EC8                                 ; -> loc_56a4ec8
// 0x56a4a23..0x56a4a23
// mov rcx,0xCBF29CE484222325
// 0x56a4a2d..0x56a4a2d
// xor r8d,r8d
// 0x56a4a30..0x56a4a30
// jmp 0x56A4F24                                 ; -> loc_56a4f24
// 0x56a4a35..0x56a4a35
// lea rcx,[0x129CA450]                          ; [data_129ca450]
// 0x56a4a3c..0x56a4a3c
// call 0xE938CB0                                ; -> sub_e938cb0
// 0x56a4a41..0x56a4a41
// cmp dword ptr [0x129CA450],0xFFFFFFFF         ; [data_129ca450]
// 0x56a4a48..0x56a4a48
// jne 0x56A1437                                 ; -> sub_56a1437
// 0x56a4a4e..0x56a4a4e
// lea rdx,[0xF5A6305]                           ; [data_f5a6305] "Normal"
// 0x56a4a55..0x56a4a55
// lea rsi,[rbp+0x910]
// 0x56a4a5c..0x56a4a5c
// mov rcx,rsi
// 0x56a4a5f..0x56a4a5f
// call 0x79580                                  ; -> sub_79580
// 0x56a4a64..0x56a4a64
// nop
// 0x56a4a65..0x56a4a65
// mov rdx,[rbp+0x920]
// 0x56a4a6c..0x56a4a6c
// cmp qword ptr [rbp+0x928],0x10
// 0x56a4a74..0x56a4a74
// jb short 0x56A4A7D                            ; -> loc_56a4a7d
// 0x56a4a76..0x56a4a76
// mov rsi,[rbp+0x910]
// 0x56a4a7d..0x56a4a7d
// test rdx,rdx
// 0x56a4a80..0x56a4a80
// je 0x56A4C6B                                  ; -> loc_56a4c6b
// 0x56a4a86..0x56a4a86
// mov eax,edx
// 0x56a4a88..0x56a4a88
// and eax,3
// 0x56a4a8b..0x56a4a8b
// cmp rdx,4
// 0x56a4a8f..0x56a4a8f
// jae 0x56A4F77                                 ; -> loc_56a4f77
// 0x56a4a95..0x56a4a95
// mov rcx,0xCBF29CE484222325
// 0x56a4a9f..0x56a4a9f
// xor r8d,r8d
// 0x56a4aa2..0x56a4aa2
// jmp 0x56A4FD3                                 ; -> loc_56a4fd3
// 0x56a4aa7..0x56a4aa7
// lea rcx,[0x129CA460]                          ; [data_129ca460]
// 0x56a4aae..0x56a4aae
// call 0xE938CB0                                ; -> sub_e938cb0
// 0x56a4ab3..0x56a4ab3
// cmp dword ptr [0x129CA460],0xFFFFFFFF         ; [data_129ca460]
// 0x56a4aba..0x56a4aba
// jne 0x56A145C                                 ; -> sub_56a145c
// 0x56a4ac0..0x56a4ac0
// lea rdx,[0xF547D4B]                           ; [data_f547d4b] "EmissiveAmbientLinearRoughness"
// 0x56a4ac7..0x56a4ac7
// lea rsi,[rbp+0x910]
// 0x56a4ace..0x56a4ace
// mov rcx,rsi
// 0x56a4ad1..0x56a4ad1
// call 0x79580                                  ; -> sub_79580
// 0x56a4ad6..0x56a4ad6
// nop
// 0x56a4ad7..0x56a4ad7
// mov rdx,[rbp+0x920]
// 0x56a4ade..0x56a4ade
// cmp qword ptr [rbp+0x928],0x10
// 0x56a4ae6..0x56a4ae6
// jb short 0x56A4AEF                            ; -> loc_56a4aef
// 0x56a4ae8..0x56a4ae8
// mov rsi,[rbp+0x910]
// 0x56a4aef..0x56a4aef
// test rdx,rdx
// 0x56a4af2..0x56a4af2
// je 0x56A4C7A                                  ; -> loc_56a4c7a
// 0x56a4af8..0x56a4af8
// mov eax,edx
// 0x56a4afa..0x56a4afa
// and eax,3
// 0x56a4afd..0x56a4afd
// cmp rdx,4
// 0x56a4b01..0x56a4b01
// jae 0x56A5026                                 ; -> loc_56a5026
// 0x56a4b07..0x56a4b07
// mov rcx,0xCBF29CE484222325
// 0x56a4b11..0x56a4b11
// xor r8d,r8d
// 0x56a4b14..0x56a4b14
// jmp 0x56A5082                                 ; -> loc_56a5082
// 0x56a4b19..0x56a4b19
// lea rcx,[0x129CA470]                          ; [data_129ca470]
// 0x56a4b20..0x56a4b20
// call 0xE938CB0                                ; -> sub_e938cb0
// 0x56a4b25..0x56a4b25
// cmp dword ptr [0x129CA470],0xFFFFFFFF         ; [data_129ca470]
// 0x56a4b2c..0x56a4b2c
// jne 0x56A1481                                 ; -> sub_56a1481
// 0x56a4b32..0x56a4b32
// lea rdx,[0xF5ADE70]                           ; [data_f5ade70] "SceneDepth"
// 0x56a4b39..0x56a4b39
// lea rsi,[rbp+0x910]
// 0x56a4b40..0x56a4b40
// mov rcx,rsi
// 0x56a4b43..0x56a4b43
// call 0x79580                                  ; -> sub_79580
// 0x56a4b48..0x56a4b48
// nop
// 0x56a4b49..0x56a4b49
// mov rdx,[rbp+0x920]
// 0x56a4b50..0x56a4b50
// cmp qword ptr [rbp+0x928],0x10
// 0x56a4b58..0x56a4b58
// jb short 0x56A4B61                            ; -> loc_56a4b61
// 0x56a4b5a..0x56a4b5a
// mov rsi,[rbp+0x910]
// 0x56a4b61..0x56a4b61
// test rdx,rdx
// 0x56a4b64..0x56a4b64
// je 0x56A4C89                                  ; -> loc_56a4c89
// 0x56a4b6a..0x56a4b6a
// mov eax,edx
// 0x56a4b6c..0x56a4b6c
// and eax,3
// 0x56a4b6f..0x56a4b6f
// cmp rdx,4
// 0x56a4b73..0x56a4b73
// jae 0x56A50D5                                 ; -> loc_56a50d5
// 0x56a4b79..0x56a4b79
// mov rcx,0xCBF29CE484222325
// 0x56a4b83..0x56a4b83
// xor r8d,r8d
// 0x56a4b86..0x56a4b86
// jmp 0x56A5131                                 ; -> loc_56a5131
// 0x56a4b8b..0x56a4b8b
// call 0x75B60                                  ; -> sub_75b60
// 0x56a4b90..0x56a4b90
// nop
// 0x56a4b91..0x56a4b91
// lea rcx,[0x129CA480]                          ; [data_129ca480]
// 0x56a4b98..0x56a4b98
// call 0xE938CB0                                ; -> sub_e938cb0
// 0x56a4b9d..0x56a4b9d
// cmp dword ptr [0x129CA480],0xFFFFFFFF         ; [data_129ca480]
// 0x56a4ba4..0x56a4ba4
// jne 0x56A15BD                                 ; -> sub_56a15bd
// 0x56a4baa..0x56a4baa
// lea rdx,[0xF5EA814]                           ; [data_f5ea814] "CurrentFace"
// 0x56a4bb1..0x56a4bb1
// lea rdi,[rbp+0x910]
// 0x56a4bb8..0x56a4bb8
// mov rcx,rdi
// 0x56a4bbb..0x56a4bbb
// call 0x79580                                  ; -> sub_79580
// 0x56a4bc0..0x56a4bc0
// nop
// 0x56a4bc1..0x56a4bc1
// mov r8,[rbp+0x920]
// 0x56a4bc8..0x56a4bc8
// cmp qword ptr [rbp+0x928],0x10
// 0x56a4bd0..0x56a4bd0
// jb short 0x56A4BD9                            ; -> loc_56a4bd9
// 0x56a4bd2..0x56a4bd2
// mov rdi,[rbp+0x910]
// 0x56a4bd9..0x56a4bd9
// test r8,r8
// 0x56a4bdc..0x56a4bdc
// je 0x56A5184                                  ; -> loc_56a5184
// 0x56a4be2..0x56a4be2
// mov eax,r8d
// 0x56a4be5..0x56a4be5
// and eax,3
// 0x56a4be8..0x56a4be8
// mov rcx,0x100000001B3
// 0x56a4bf2..0x56a4bf2
// cmp r8,4
// 0x56a4bf6..0x56a4bf6
// jae 0x56A5190                                 ; -> loc_56a5190
// 0x56a4bfc..0x56a4bfc
// mov rdx,0xCBF29CE484222325
// 0x56a4c06..0x56a4c06
// xor r9d,r9d
// 0x56a4c09..0x56a4c09
// jmp 0x56A51E2                                 ; -> loc_56a51e2
// 0x56a4c0e..0x56a4c0e
// mov [rbp+0x11A0],r13
// 0x56a4c15..0x56a4c15
// call 0x75720                                  ; -> sub_75720
// 0x56a4c1a..0x56a4c1a
// nop
// 0x56a4c1b..0x56a4c1b
// mov [rbp+0x1190],rcx
// 0x56a4c22..0x56a4c22
// mov [rbp+0x11A0],r9
// 0x56a4c29..0x56a4c29
// call 0x75740                                  ; -> sub_75740
// 0x56a4c2e..0x56a4c2e
// nop
// 0x56a4c2f..0x56a4c2f
// mov rcx,0xCBF29CE484222325
// 0x56a4c39..0x56a4c39
// jmp 0x56A4D46                                 ; -> loc_56a4d46
// 0x56a4c3e..0x56a4c3e
// mov rcx,0xCBF29CE484222325
// 0x56a4c48..0x56a4c48
// jmp 0x56A4DEE                                 ; -> loc_56a4dee
// 0x56a4c4d..0x56a4c4d
// mov rcx,0xCBF29CE484222325
// 0x56a4c57..0x56a4c57
// jmp 0x56A4E9D                                 ; -> loc_56a4e9d
// 0x56a4c5c..0x56a4c5c
// mov rcx,0xCBF29CE484222325
// 0x56a4c66..0x56a4c66
// jmp 0x56A4F4C                                 ; -> loc_56a4f4c
// 0x56a4c6b..0x56a4c6b
// mov rcx,0xCBF29CE484222325
// 0x56a4c75..0x56a4c75
// jmp 0x56A4FFB                                 ; -> loc_56a4ffb
// 0x56a4c7a..0x56a4c7a
// mov rcx,0xCBF29CE484222325
// 0x56a4c84..0x56a4c84
// jmp 0x56A50AA                                 ; -> loc_56a50aa
// 0x56a4c89..0x56a4c89
// mov rcx,0xCBF29CE484222325
// 0x56a4c93..0x56a4c93
// jmp 0x56A5159                                 ; -> loc_56a5159
// 0x56a4c98..0x56a4c98
// and rdx,0xFFFFFFFFFFFFFFF8
// 0x56a4c9c..0x56a4c9c
// mov rcx,0xCBF29CE484222325
// 0x56a4ca6..0x56a4ca6
// mov r8,0x100000001B3
// 0x56a4cb0..0x56a4cb0
// movzx r9d,byte ptr [r12]
// 0x56a4cb5..0x56a4cb5
// imul rcx,r8
// 0x56a4cb9..0x56a4cb9
// xor rcx,r9
// 0x56a4cbc..0x56a4cbc
// movzx r9d,byte ptr [r12+1]
// 0x56a4cc2..0x56a4cc2
// imul rcx,r8
// 0x56a4cc6..0x56a4cc6
// xor rcx,r9
// 0x56a4cc9..0x56a4cc9
// movzx r9d,byte ptr [r12+2]
// 0x56a4ccf..0x56a4ccf
// imul rcx,r8
// 0x56a4cd3..0x56a4cd3
// xor rcx,r9
// 0x56a4cd6..0x56a4cd6
// movzx r9d,byte ptr [r12+3]
// 0x56a4cdc..0x56a4cdc
// imul rcx,r8
// 0x56a4ce0..0x56a4ce0
// xor rcx,r9
// 0x56a4ce3..0x56a4ce3
// movzx r9d,byte ptr [r12+4]
// 0x56a4ce9..0x56a4ce9
// imul rcx,r8
// 0x56a4ced..0x56a4ced
// xor rcx,r9
// 0x56a4cf0..0x56a4cf0
// movzx r9d,byte ptr [r12+5]
// 0x56a4cf6..0x56a4cf6
// imul rcx,r8
// 0x56a4cfa..0x56a4cfa
// xor rcx,r9
// 0x56a4cfd..0x56a4cfd
// movzx r9d,byte ptr [r12+6]
// 0x56a4d03..0x56a4d03
// imul rcx,r8
// 0x56a4d07..0x56a4d07
// xor rcx,r9
// 0x56a4d0a..0x56a4d0a
// movzx r9d,byte ptr [r12+7]
// 0x56a4d10..0x56a4d10
// imul rcx,r8
// 0x56a4d14..0x56a4d14
// xor rcx,r9
// 0x56a4d17..0x56a4d17
// add r12,8
// 0x56a4d1b..0x56a4d1b
// add rdx,0xFFFFFFFFFFFFFFF8
// 0x56a4d1f..0x56a4d1f
// jne short 0x56A4CB0                           ; -> loc_56a4cb0
// 0x56a4d21..0x56a4d21
// test rax,rax
// 0x56a4d24..0x56a4d24
// je short 0x56A4D46                            ; -> loc_56a4d46
// 0x56a4d26..0x56a4d26
// xor edx,edx
// 0x56a4d28..0x56a4d28
// mov r8,0x100000001B3
// 0x56a4d32..0x56a4d32
// imul rcx,r8
// 0x56a4d36..0x56a4d36
// movzx r9d,byte ptr [r12+rdx]
// 0x56a4d3b..0x56a4d3b
// xor rcx,r9
// 0x56a4d3e..0x56a4d3e
// inc rdx
// 0x56a4d41..0x56a4d41
// cmp rax,rdx
// 0x56a4d44..0x56a4d44
// jne short 0x56A4D32                           ; -> loc_56a4d32
// 0x56a4d46..0x56a4d46
// mov [0x129CA3F0],rcx                          ; [data_129ca3f0]
// 0x56a4d4d..0x56a4d4d
// lea rcx,[rbp+0x910]
// 0x56a4d54..0x56a4d54
// call 0x73150                                  ; -> sub_73150
// 0x56a4d59..0x56a4d59
// lea rcx,[0x129CA3F8]                          ; [data_129ca3f8]
// 0x56a4d60..0x56a4d60
// call 0xE938D70                                ; -> sub_e938d70
// 0x56a4d65..0x56a4d65
// jmp 0x56A0D67                                 ; -> sub_56a0d67
// 0x56a4d6a..0x56a4d6a
// and rdx,0xFFFFFFFFFFFFFFFC
// 0x56a4d6e..0x56a4d6e
// mov rcx,0xCBF29CE484222325
// 0x56a4d78..0x56a4d78
// xor r8d,r8d
// 0x56a4d7b..0x56a4d7b
// mov r9,0x100000001B3
// 0x56a4d85..0x56a4d85
// movzx r10d,byte ptr [rdi+r8]
// 0x56a4d8a..0x56a4d8a
// xor r10,rcx
// 0x56a4d8d..0x56a4d8d
// imul r10,r9
// 0x56a4d91..0x56a4d91
// movzx ecx,byte ptr [rdi+r8+1]
// 0x56a4d97..0x56a4d97
// xor rcx,r10
// 0x56a4d9a..0x56a4d9a
// imul rcx,r9
// 0x56a4d9e..0x56a4d9e
// movzx r10d,byte ptr [rdi+r8+2]
// 0x56a4da4..0x56a4da4
// xor r10,rcx
// 0x56a4da7..0x56a4da7
// imul r10,r9
// 0x56a4dab..0x56a4dab
// movzx ecx,byte ptr [rdi+r8+3]
// 0x56a4db1..0x56a4db1
// xor rcx,r10
// 0x56a4db4..0x56a4db4
// imul rcx,r9
// 0x56a4db8..0x56a4db8
// add r8,4
// 0x56a4dbc..0x56a4dbc
// cmp rdx,r8
// 0x56a4dbf..0x56a4dbf
// jne short 0x56A4D85                           ; -> loc_56a4d85
// 0x56a4dc1..0x56a4dc1
// test rax,rax
// 0x56a4dc4..0x56a4dc4
// je short 0x56A4DEE                            ; -> loc_56a4dee
// 0x56a4dc6..0x56a4dc6
// add rdi,r8
// 0x56a4dc9..0x56a4dc9
// xor edx,edx
// 0x56a4dcb..0x56a4dcb
// mov r8,0x100000001B3
// 0x56a4dd5..0x56a4dd5
// mov r9,rcx
// 0x56a4dd8..0x56a4dd8
// movzx ecx,byte ptr [rdi+rdx]
// 0x56a4ddc..0x56a4ddc
// xor rcx,r9
// 0x56a4ddf..0x56a4ddf
// imul rcx,r8
// 0x56a4de3..0x56a4de3
// inc rdx
// 0x56a4de6..0x56a4de6
// mov r9,rcx
// 0x56a4de9..0x56a4de9
// cmp rax,rdx
// 0x56a4dec..0x56a4dec
// jne short 0x56A4DD8                           ; -> loc_56a4dd8
// 0x56a4dee..0x56a4dee
// mov [0x129CA400],rcx                          ; [data_129ca400]
// 0x56a4df5..0x56a4df5
// lea rcx,[rbp+0x910]
// 0x56a4dfc..0x56a4dfc
// call 0x73150                                  ; -> sub_73150
// 0x56a4e01..0x56a4e01
// lea rcx,[0x129CA408]                          ; [data_129ca408]
// 0x56a4e08..0x56a4e08
// call 0xE938D70                                ; -> sub_e938d70
// 0x56a4e0d..0x56a4e0d
// mov r15,[rbp+0x11B0]
// 0x56a4e14..0x56a4e14
// jmp 0x56A1143                                 ; -> sub_56a1143
// 0x56a4e19..0x56a4e19
// and rdx,0xFFFFFFFFFFFFFFFC
// 0x56a4e1d..0x56a4e1d
// mov rcx,0xCBF29CE484222325
// 0x56a4e27..0x56a4e27
// xor r8d,r8d
// 0x56a4e2a..0x56a4e2a
// mov r9,0x100000001B3
// 0x56a4e34..0x56a4e34
// movzx r10d,byte ptr [rdi+r8]
// 0x56a4e39..0x56a4e39
// xor r10,rcx
// 0x56a4e3c..0x56a4e3c
// imul r10,r9
// 0x56a4e40..0x56a4e40
// movzx ecx,byte ptr [rdi+r8+1]
// 0x56a4e46..0x56a4e46
// xor rcx,r10
// 0x56a4e49..0x56a4e49
// imul rcx,r9
// 0x56a4e4d..0x56a4e4d
// movzx r10d,byte ptr [rdi+r8+2]
// 0x56a4e53..0x56a4e53
// xor r10,rcx
// 0x56a4e56..0x56a4e56
// imul r10,r9
// 0x56a4e5a..0x56a4e5a
// movzx ecx,byte ptr [rdi+r8+3]
// 0x56a4e60..0x56a4e60
// xor rcx,r10
// 0x56a4e63..0x56a4e63
// imul rcx,r9
// 0x56a4e67..0x56a4e67
// add r8,4
// 0x56a4e6b..0x56a4e6b
// cmp rdx,r8
// 0x56a4e6e..0x56a4e6e
// jne short 0x56A4E34                           ; -> loc_56a4e34
// 0x56a4e70..0x56a4e70
// test rax,rax
// 0x56a4e73..0x56a4e73
// je short 0x56A4E9D                            ; -> loc_56a4e9d
// 0x56a4e75..0x56a4e75
// add rdi,r8
// 0x56a4e78..0x56a4e78
// xor edx,edx
// 0x56a4e7a..0x56a4e7a
// mov r8,0x100000001B3
// 0x56a4e84..0x56a4e84
// mov r9,rcx

} // namespace
