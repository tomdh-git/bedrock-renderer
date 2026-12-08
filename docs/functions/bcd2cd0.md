# sub_bcd2cd0 0xbcd2cd0 size 0x6f7

## Identity
- RVA: 0xbcd2cd0, size 0x6f7 bytes ([0xbcd2cd0, 0xbcd33c7)), depth 0, milestone 7, region helpers.
- Root: added 0xbcd2cd0. Callees in lift set: (none). Callees outside set: 0x75740,0x76a8a0,0x9bc830,0xb14370.
- Lifted at: src/client/features/render/native/helpers/sub_bcd2cd0.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_bcd2cd0(sub_bcd2cd0_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xbcd2cd0  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xbcd2cd0, 0xbcd33c7))

0xbcd2cd0..0xbcd33c7: whole function (scaffold placeholder; split into phases during the lift).
  0xbcd2cd0  push rbp
  0xbcd2cd1  push r15
  0xbcd2cd3  push r14
  0xbcd2cd5  push r13
  0xbcd2cd7  push r12
  0xbcd2cd9  push rsi
  0xbcd2cda  push rdi
  0xbcd2cdb  push rbx
  0xbcd2cdc  sub rsp,0xD8
  0xbcd2ce3  lea rbp,[rsp+0x80]
  0xbcd2ceb  movaps [rbp+0x40],xmm7
  0xbcd2cef  movaps [rbp+0x30],xmm6
  0xbcd2cf3  mov qword ptr [rbp+0x28],0xFFFFFFFFFFFFFFFE
  0xbcd2cfb  mov rbx,r9
  0xbcd2cfe  mov rdi,rdx
  0xbcd2d01  mov rsi,rcx
  0xbcd2d04  lea rcx,[rbp-0x40]
  0xbcd2d08  mov rdx,r8
  0xbcd2d0b  call 0x76A8A0
  0xbcd2d10  xorps xmm0,xmm0
  0xbcd2d13  movups [rbp-0x10],xmm0
  0xbcd2d17  mov rax,[rbx+8]
  0xbcd2d1b  test rax,rax
  0xbcd2d1e  je short 0xBCD2D2A
  0xbcd2d20  lock inc dword ptr [rax+8]
  0xbcd2d24  mov r15,[rbx+8]
  0xbcd2d28  jmp short 0xBCD2D2D
  0xbcd2d2a  xor r15d,r15d
  0xbcd2d2d  mov rax,[rbx]
  0xbcd2d30  mov [rbp-0x10],rax
  0xbcd2d34  mov [rbp-8],r15
  0xbcd2d38  mov r12,[rsi]
  0xbcd2d3b  mov rax,[rsi+8]
  0xbcd2d3f  mov rbx,[rsi+0x18]
  0xbcd2d43  mov r14,rax
  0xbcd2d46  sub r14,r12
  0xbcd2d49  mov r13,r12
  0xbcd2d4c  test r14,r14
  0xbcd2d4f  mov [rbp+0x18],rsi
  0xbcd2d53  mov [rbp+0x20],rbx
  0xbcd2d57  jle 0xBCD2E48
  0xbcd2d5d  shr r14,4
  0xbcd2d61  cmp qword ptr [rbp-0x20],0x10
  0xbcd2d66  mov [rbp-0x50],rdi
  0xbcd2d6a  mov [rbp],r15
  0xbcd2d6e  mov [rbp+8],r12
  0xbcd2d72  mov [rbp-0x48],rax
  0xbcd2d76  jb short 0xBCD2D7E
  0xbcd2d78  mov rax,[rbp-0x38]
  0xbcd2d7c  jmp short 0xBCD2D82
  0xbcd2d7e  lea rax,[rbp-0x38]
  0xbcd2d82  mov [rbp+0x10],rax
  0xbcd2d86  mov rax,0xAAAAAAAAAAAAAAAB
  0xbcd2d90  imul r14,rax
  0xbcd2d94  mov r12,[rbp-0x40]
  0xbcd2d98  mov rdi,[rbp-0x28]
  0xbcd2d9c  mov r13,[rbp+8]
  0xbcd2da0  mov rsi,r14
  0xbcd2da3  jmp short 0xBCD2DBC
  0xbcd2da5  nop [rax+rax]
  0xbcd2db0  mov rbx,[rbp+0x20]
  0xbcd2db4  mov r14,rsi
  0xbcd2db7  test rsi,rsi
  0xbcd2dba  jle short 0xBCD2E34
  0xbcd2dbc  shr rsi,1
  0xbcd2dbf  lea rax,[rsi+rsi*2]
  0xbcd2dc3  shl rax,4
  0xbcd2dc7  lea rbx,[rax+r13]
  0xbcd2dcb  cmp [r13+rax],r12
  0xbcd2dd0  setb cl
  0xbcd2dd3  jne short 0xBCD2E1E
  0xbcd2dd5  cmp qword ptr [rbx+0x20],0x10
  0xbcd2dda  jb short 0xBCD2DF0
  0xbcd2ddc  mov rcx,[rbx+8]
  0xbcd2de0  jmp short 0xBCD2DF4
  0xbcd2de2  nop [rax+rax]
  0xbcd2df0  lea rcx,[rbx+8]
  0xbcd2df4  mov r15,[rbx+0x18]
  0xbcd2df8  mov r8,rdi
  0xbcd2dfb  cmp rdi,r15
  0xbcd2dfe  jb short 0xBCD2E03
  0xbcd2e00  mov r8,r15
  0xbcd2e03  mov rdx,[rbp+0x10]
  0xbcd2e07  call 0xEEC6EB0
  0xbcd2e0c  xor ecx,ecx
  0xbcd2e0e  cmp r15,rdi
  0xbcd2e11  setb cl
  0xbcd2e14  xor edx,edx
  0xbcd2e16  test eax,eax
  0xbcd2e18  sets dl
  0xbcd2e1b  cmovne ecx,edx
  0xbcd2e1e  test cl,cl
  0xbcd2e20  je short 0xBCD2DB0
  0xbcd2e22  add rbx,0x30
  0xbcd2e26  not rsi
  0xbcd2e29  add rsi,r14
  0xbcd2e2c  mov r13,rbx
  0xbcd2e2f  jmp 0xBCD2DB0
  0xbcd2e34  mov rdi,[rbp-0x50]
  0xbcd2e38  mov rsi,[rbp+0x18]
  0xbcd2e3c  mov r15,[rbp]
  0xbcd2e40  mov r12,[rbp+8]
  0xbcd2e44  mov rax,[rbp-0x48]
  0xbcd2e48  cmp rax,r13
  0xbcd2e4b  je short 0xBCD2E74
  0xbcd2e4d  mov rax,[r13]
  0xbcd2e51  cmp [rbp-0x40],rax
  0xbcd2e55  jne short 0xBCD2E6E
  0xbcd2e57  cmp qword ptr [r13+0x20],0x10
  0xbcd2e5c  jb 0xBCD3059
  0xbcd2e62  mov rbx,rdi
  0xbcd2e65  mov rdx,[r13+8]
  0xbcd2e69  jmp 0xBCD3060
  0xbcd2e6e  jae 0xBCD30AD
  0xbcd2e74  lea rdx,[rbp-0x58]
  0xbcd2e78  lea r9,[rbp-0x40]
  0xbcd2e7c  mov rcx,rsi
  0xbcd2e7f  mov r8,r13
  0xbcd2e82  call 0xB14370
  0xbcd2e87  nop
  0xbcd2e88  lea r10,[rbp-0x10]
  0xbcd2e8c  sub r13,r12
  0xbcd2e8f  mov rax,0xAAAAAAAAAAAAAAAB
  0xbcd2e99  imul r13,rax
  0xbcd2e9d  lea r14,[rbx+r13]
  0xbcd2ea1  mov rax,[rsi+0x20]
  0xbcd2ea5  cmp rax,[rsi+0x28]
  0xbcd2ea9  je 0xBCD2F77
  0xbcd2eaf  cmp rax,r14
  0xbcd2eb2  je 0xBCD3036
  0xbcd2eb8  movups xmm6,[rbp-0x10]
  0xbcd2ebc  xorps xmm7,xmm7
  0xbcd2ebf  movups [r10],xmm7
  0xbcd2ec3  mov rcx,rsi
  0xbcd2ec6  lea rsi,[rax-0x10]
  0xbcd2eca  movups xmm0,[rax-0x10]
  0xbcd2ece  movups [rax],xmm0
  0xbcd2ed1  movups [rax-0x10],xmm7
  0xbcd2ed5  add qword ptr [rcx+0x20],0x10
  0xbcd2eda  jmp short 0xBCD2EE4
  0xbcd2edc  nop [rax]
  0xbcd2ee0  add rsi,0xFFFFFFFFFFFFFFF0
  0xbcd2ee4  cmp rsi,r14
  0xbcd2ee7  je short 0xBCD2F2A
  0xbcd2ee9  movups xmm0,[rsi-0x10]
  0xbcd2eed  movups [rsi-0x10],xmm7
  0xbcd2ef1  mov rbx,[rsi+8]
  0xbcd2ef5  movups [rsi],xmm0
  0xbcd2ef8  test rbx,rbx
  0xbcd2efb  je short 0xBCD2EE0
  0xbcd2efd  lock dec dword ptr [rbx+8]
  0xbcd2f01  jne short 0xBCD2EE0
  0xbcd2f03  mov rax,[rbx]
  0xbcd2f06  mov rax,[rax]
  0xbcd2f09  mov rcx,rbx
  0xbcd2f0c  call qword ptr [0xF99FFA0]
  0xbcd2f12  lock dec dword ptr [rbx+0xC]
  0xbcd2f16  jne short 0xBCD2EE0
  0xbcd2f18  mov rax,[rbx]
  0xbcd2f1b  mov rax,[rax+8]
  0xbcd2f1f  mov rcx,rbx
  0xbcd2f22  call qword ptr [0xF99FFA0]
  0xbcd2f28  jmp short 0xBCD2EE0
  0xbcd2f2a  mov rbx,[r14+8]
  0xbcd2f2e  movups [r14],xmm6
  0xbcd2f32  test rbx,rbx
  0xbcd2f35  mov rsi,[rbp+0x18]
  0xbcd2f39  je 0xBCD32CB
  0xbcd2f3f  lock dec dword ptr [rbx+8]
  0xbcd2f43  jne 0xBCD32CB
  0xbcd2f49  mov rax,[rbx]
  0xbcd2f4c  mov rax,[rax]
  0xbcd2f4f  mov rcx,rbx
  0xbcd2f52  call qword ptr [0xF99FFA0]
  0xbcd2f58  lock dec dword ptr [rbx+0xC]
  0xbcd2f5c  jne 0xBCD32CB
  0xbcd2f62  mov rax,[rbx]
  0xbcd2f65  mov rax,[rax+8]
  0xbcd2f69  mov rcx,rbx
  0xbcd2f6c  call qword ptr [0xF99FFA0]
  0xbcd2f72  jmp 0xBCD32CB
  0xbcd2f77  mov rcx,[rsi+0x18]
  0xbcd2f7b  mov [rbp+0x20],rcx
  0xbcd2f7f  sub rax,rcx
  0xbcd2f82  sar rax,4
  0xbcd2f86  lea r9,[rax+1]
  0xbcd2f8a  mov rcx,rax
  0xbcd2f8d  shr rcx,1
  0xbcd2f90  mov rdx,0xFFFFFFFFFFFFFFF
  0xbcd2f9a  mov r8,rdx
  0xbcd2f9d  sub r8,rcx
  0xbcd2fa0  add rcx,rax
  0xbcd2fa3  cmp rcx,r9
  0xbcd2fa6  cmovbe rcx,r9
  0xbcd2faa  cmp rax,r8
  0xbcd2fad  cmova rcx,rdx
  0xbcd2fb1  mov rax,rcx
  0xbcd2fb4  shr rax,0x3C
  0xbcd2fb8  jne 0xBCD33BA
  0xbcd2fbe  mov rdx,rcx
  0xbcd2fc1  shl rdx,4
  0xbcd2fc5  test rcx,rcx
  0xbcd2fc8  mov [rbp+8],r9
  0xbcd2fcc  mov [rbp+0x10],rdx
  0xbcd2fd0  je 0xBCD30DD
  0xbcd2fd6  cmp rcx,0x100
  0xbcd2fdd  jb 0xBCD30E5
  0xbcd2fe3  mov rax,0xFFFFFFFFFFFFFFE
  0xbcd2fed  cmp rcx,rax
  0xbcd2ff0  jae 0xBCD33C0
  0xbcd2ff6  mov r12,r10
  0xbcd2ff9  add rdx,0x27
  0xbcd2ffd  mov rcx,[0x1233E1A8]
  0xbcd3004  mov rax,[rcx]
  0xbcd3007  mov rax,[rax+8]
  0xbcd300b  mov [rbp],rdx
  0xbcd300f  call qword ptr [0xF99FFA0]
  0xbcd3015  nop
  0xbcd3016  mov r15,rax
  0xbcd3019  test rax,rax
  0xbcd301c  je 0xBCD3391
  0xbcd3022  mov rax,r15
  0xbcd3025  add r15,0x27
  0xbcd3029  and r15,0xFFFFFFFFFFFFFFE0
  0xbcd302d  mov [r15-8],rax
  0xbcd3031  jmp 0xBCD3109
  0xbcd3036  xorps xmm0,xmm0
  0xbcd3039  movups [rax],xmm0
  0xbcd303c  mov rcx,[rbp-0x10]
  0xbcd3040  mov [rax],rcx
  0xbcd3043  mov rcx,[rbp-8]
  0xbcd3047  mov [rax+8],rcx
  0xbcd304b  movups [r10],xmm0
  0xbcd304f  add qword ptr [rsi+0x20],0x10
  0xbcd3054  jmp 0xBCD32CB
  0xbcd3059  mov rbx,rdi
  0xbcd305c  lea rdx,[r13+8]
  0xbcd3060  mov rsi,[r13+0x18]
  0xbcd3064  mov rdi,[rbp-0x28]
  0xbcd3068  cmp qword ptr [rbp-0x20],0x10
  0xbcd306d  jb short 0xBCD3075
  0xbcd306f  mov rcx,[rbp-0x38]
  0xbcd3073  jmp short 0xBCD3079
  0xbcd3075  lea rcx,[rbp-0x38]
  0xbcd3079  cmp rsi,rdi
  0xbcd307c  mov r8,rdi
  0xbcd307f  cmovb r8,rsi
  0xbcd3083  call 0xEEC6EB0
  0xbcd3088  xor ecx,ecx
  0xbcd308a  cmp rdi,rsi
  0xbcd308d  setb cl
  0xbcd3090  xor edx,edx
  0xbcd3092  test eax,eax
  0xbcd3094  sets dl
  0xbcd3097  cmovne ecx,edx
  0xbcd309a  test cl,cl
  0xbcd309c  mov rdi,rbx
  0xbcd309f  mov rsi,[rbp+0x18]
  0xbcd30a3  mov rbx,[rbp+0x20]
  0xbcd30a7  jne 0xBCD2E74
  0xbcd30ad  mov rax,r13
  0xbcd30b0  sub rax,r12
  0xbcd30b3  mov rcx,0xAAAAAAAAAAAAAAAB
  0xbcd30bd  imul rax,rcx
  0xbcd30c1  add rbx,rax
  0xbcd30c4  mov [rdi],r13
  0xbcd30c7  mov [rdi+8],rbx
  0xbcd30cb  mov byte ptr [rdi+0x10],0
  0xbcd30cf  test r15,r15
  0xbcd30d2  jne 0xBCD32FB
  0xbcd30d8  jmp 0xBCD3328
  0xbcd30dd  mov r12,r10
  0xbcd30e0  xor r15d,r15d
  0xbcd30e3  jmp short 0xBCD3109
  0xbcd30e5  mov r12,r10
  0xbcd30e8  mov rcx,[0x1233E1A8]
  0xbcd30ef  mov rax,[rcx]
  0xbcd30f2  mov rax,[rax+8]
  0xbcd30f6  call qword ptr [0xF99FFA0]
  0xbcd30fc  nop
  0xbcd30fd  mov r15,rax
  0xbcd3100  test rax,rax
  0xbcd3103  je 0xBCD3382
  0xbcd3109  mov rax,r14
  0xbcd310c  sub rax,[rbp+0x20]
  0xbcd3110  xorps xmm0,xmm0
  0xbcd3113  movups [r15+rax],xmm0
  0xbcd3118  mov rcx,[rbp-0x10]
  0xbcd311c  mov [r15+rax],rcx
  0xbcd3120  mov rcx,[rbp-8]
  0xbcd3124  mov [r15+rax+8],rcx
  0xbcd3129  movups [r12],xmm0
  0xbcd312e  mov r12,[rsi+0x18]
  0xbcd3132  mov rax,[rsi+0x20]
  0xbcd3136  cmp rax,r14
  0xbcd3139  je 0xBCD31CF
  0xbcd313f  cmp r12,r14
  0xbcd3142  je short 0xBCD3181
  0xbcd3144  xor eax,eax
  0xbcd3146  nop [rax+rax]
  0xbcd3150  movups [r15+rax],xmm0
  0xbcd3155  mov rcx,[r12+rax]
  0xbcd3159  mov [r15+rax],rcx
  0xbcd315d  mov rcx,[r12+rax+8]
  0xbcd3162  mov [r15+rax+8],rcx
  0xbcd3167  movups [r12+rax],xmm0
  0xbcd316c  lea rcx,[r12+rax]
  0xbcd3170  add rcx,0x10
  0xbcd3174  add rax,0x10
  0xbcd3178  cmp rcx,r14
  0xbcd317b  jne short 0xBCD3150
  0xbcd317d  mov rax,[rsi+0x20]
  0xbcd3181  cmp rax,r14
  0xbcd3184  je 0xBCD320D
  0xbcd318a  mov rcx,rbx
  0xbcd318d  sub rcx,[rbp+0x20]
  0xbcd3191  add rcx,r15
  0xbcd3194  add rcx,0x10
  0xbcd3198  xorps xmm0,xmm0
  0xbcd319b  nop [rax+rax]
  0xbcd31a0  movups [rcx+r13],xmm0
  0xbcd31a5  mov rdx,[rbx+r13]
  0xbcd31a9  mov [rcx+r13],rdx
  0xbcd31ad  mov rdx,[rbx+r13+8]
  0xbcd31b2  mov [rcx+r13+8],rdx
  0xbcd31b7  movups [rbx+r13],xmm0
  0xbcd31bc  lea rdx,[rbx+r13]
  0xbcd31c0  add rdx,0x10
  0xbcd31c4  add r13,0x10
  0xbcd31c8  cmp rdx,rax
  0xbcd31cb  jne short 0xBCD31A0
  0xbcd31cd  jmp short 0xBCD320D
  0xbcd31cf  cmp r12,r14
  0xbcd31d2  je short 0xBCD3211
  0xbcd31d4  xor eax,eax
  0xbcd31d6  nop [rax+rax]
  0xbcd31e0  movups [r15+rax],xmm0
  0xbcd31e5  mov rcx,[r12+rax]
  0xbcd31e9  mov [r15+rax],rcx
  0xbcd31ed  mov rcx,[r12+rax+8]
  0xbcd31f2  mov [r15+rax+8],rcx
  0xbcd31f7  movups [r12+rax],xmm0
  0xbcd31fc  lea rcx,[r12+rax]
  0xbcd3200  add rcx,0x10
  0xbcd3204  add rax,0x10
  0xbcd3208  cmp rcx,r14
  0xbcd320b  jne short 0xBCD31E0
  0xbcd320d  mov r12,[rsi+0x18]
  0xbcd3211  test r12,r12
  0xbcd3214  je 0xBCD32AD
  0xbcd321a  mov rsi,[rsi+0x20]
  0xbcd321e  cmp r12,rsi
  0xbcd3221  jne short 0xBCD3239
  0xbcd3223  mov rsi,[rbp+0x18]
  0xbcd3227  jmp short 0xBCD3278
  0xbcd3229  nop [rax]
  0xbcd3230  add r12,0x10
  0xbcd3234  cmp r12,rsi
  0xbcd3237  je short 0xBCD3270
  0xbcd3239  mov rbx,[r12+8]
  0xbcd323e  test rbx,rbx
  0xbcd3241  je short 0xBCD3230
  0xbcd3243  lock dec dword ptr [rbx+8]
  0xbcd3247  jne short 0xBCD3230
  0xbcd3249  mov rax,[rbx]
  0xbcd324c  mov rax,[rax]
  0xbcd324f  mov rcx,rbx
  0xbcd3252  call qword ptr [0xF99FFA0]
  0xbcd3258  lock dec dword ptr [rbx+0xC]
  0xbcd325c  jne short 0xBCD3230
  0xbcd325e  mov rax,[rbx]
  0xbcd3261  mov rax,[rax+8]
  0xbcd3265  mov rcx,rbx
  0xbcd3268  call qword ptr [0xF99FFA0]
  0xbcd326e  jmp short 0xBCD3230
  0xbcd3270  mov rsi,[rbp+0x18]
  0xbcd3274  mov r12,[rsi+0x18]
  0xbcd3278  mov rdx,[rsi+0x28]
  0xbcd327c  sub rdx,r12
  0xbcd327f  cmp rdx,0x1000
  0xbcd3286  jb short 0xBCD32A5
  0xbcd3288  mov rax,[r12-8]
  0xbcd328d  add r12,0xFFFFFFFFFFFFFFF8
  0xbcd3291  sub r12,rax
  0xbcd3294  cmp r12,0x20
  0xbcd3298  jae 0xBCD33A0
  0xbcd329e  add rdx,0x27
  0xbcd32a2  mov r12,rax
  0xbcd32a5  mov rcx,r12
  0xbcd32a8  call 0xE935700
  0xbcd32ad  mov [rsi+0x18],r15
  0xbcd32b1  mov rax,[rbp+8]
  0xbcd32b5  shl rax,4
  0xbcd32b9  add rax,r15
  0xbcd32bc  mov [rsi+0x20],rax
  0xbcd32c0  mov rax,[rbp+0x10]
  0xbcd32c4  add rax,r15
  0xbcd32c7  mov [rsi+0x28],rax
  0xbcd32cb  mov rax,[rbp-0x58]
  0xbcd32cf  mov rcx,rax
  0xbcd32d2  sub rcx,[rsi]
  0xbcd32d5  mov rdx,0xAAAAAAAAAAAAAAAB
  0xbcd32df  imul rcx,rdx
  0xbcd32e3  add rcx,[rsi+0x18]
  0xbcd32e7  mov [rdi],rax
  0xbcd32ea  mov [rdi+8],rcx
  0xbcd32ee  mov byte ptr [rdi+0x10],1
  0xbcd32f2  mov r15,[rbp-8]
  0xbcd32f6  test r15,r15
  0xbcd32f9  je short 0xBCD3328
  0xbcd32fb  lock dec dword ptr [r15+8]
  0xbcd3300  jne short 0xBCD3328
  0xbcd3302  mov rax,[r15]
  0xbcd3305  mov rax,[rax]
  0xbcd3308  mov rcx,r15
  0xbcd330b  call qword ptr [0xF99FFA0]
  0xbcd3311  lock dec dword ptr [r15+0xC]
  0xbcd3316  jne short 0xBCD3328
  0xbcd3318  mov rax,[r15]
  0xbcd331b  mov rax,[rax+8]
  0xbcd331f  mov rcx,r15
  0xbcd3322  call qword ptr [0xF99FFA0]
  0xbcd3328  mov rax,[rbp-0x20]
  0xbcd332c  cmp rax,0x10
  0xbcd3330  jb short 0xBCD3363
  0xbcd3332  mov rcx,[rbp-0x38]
  0xbcd3336  lea rdx,[rax+1]
  0xbcd333a  cmp rdx,0x1000
  0xbcd3341  jb short 0xBCD335E
  0xbcd3343  mov r8,[rcx-8]
  0xbcd3347  add rcx,0xFFFFFFFFFFFFFFF8
  0xbcd334b  sub rcx,r8
  0xbcd334e  cmp rcx,0x20
  0xbcd3352  jae short 0xBCD33A0
  0xbcd3354  add rax,0x28
  0xbcd3358  mov rdx,rax
  0xbcd335b  mov rcx,r8
  0xbcd335e  call 0xE935700
  0xbcd3363  mov rax,rdi
  0xbcd3366  movaps xmm6,[rbp+0x30]
  0xbcd336a  movaps xmm7,[rbp+0x40]
  0xbcd336e  add rsp,0xD8
  0xbcd3375  pop rbx
  0xbcd3376  pop rdi
  0xbcd3377  pop rsi
  0xbcd3378  pop r12
  0xbcd337a  pop r13
  0xbcd337c  pop r14
  0xbcd337e  pop r15
  0xbcd3380  pop rbp
  0xbcd3381  ret
  0xbcd3382  mov rcx,[rbp+0x10]
  0xbcd3386  call 0x9BC830
  0xbcd338b  nop
  0xbcd338c  jmp 0xBCD30E0
  0xbcd3391  mov rcx,[rbp]
  0xbcd3395  call 0x9BC830
  0xbcd339a  nop
  0xbcd339b  jmp 0xBCD3022
  0xbcd33a0  mov qword ptr [rsp+0x20],0
  0xbcd33a9  xor ecx,ecx
  0xbcd33ab  xor edx,edx
  0xbcd33ad  xor r8d,r8d
  0xbcd33b0  xor r9d,r9d
  0xbcd33b3  call qword ptr [0xF9A8C78]
  0xbcd33b9  nop
  0xbcd33ba  call 0x75740
  0xbcd33bf  nop
  0xbcd33c0  call 0x75740
  0xbcd33c5  nop
  0xbcd33c6  int3

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x-58 | ? | ? | meaning unknown | [open] |
| +0x-50 | ? | ? | meaning unknown | [open] |
| +0x-48 | ? | ? | meaning unknown | [open] |
| +0x-40 | ? | ? | meaning unknown | [open] |
| +0x-38 | ? | ? | meaning unknown | [open] |
| +0x-28 | ? | ? | meaning unknown | [open] |
| +0x-20 | ? | ? | meaning unknown | [open] |
| +0x-10 | ? | ? | meaning unknown | [open] |
| +0x-8 | ? | ? | meaning unknown | [open] |
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x1 | ? | ? | meaning unknown | [open] |
| +0x8 | ? | ? | meaning unknown | [open] |
| +0xc | ? | ? | meaning unknown | [open] |
| +0x10 | ? | ? | meaning unknown | [open] |
| +0x18 | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x28 | ? | ? | meaning unknown | [open] |
| +0x30 | ? | ? | meaning unknown | [open] |
| +0x40 | ? | ? | meaning unknown | [open] |
| +0x80 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xbcd2d0b (sub_76a8a0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x76A8A0` [[V]]
- 0xbcd2e07 (sub_eec6eb0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEEC6EB0` [[V]]
- 0xbcd2e82 (sub_b14370) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xB14370` [[V]]
- 0xbcd2f0c (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbcd2f22 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbcd2f52 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbcd2f6c (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbcd300f (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbcd3083 (sub_eec6eb0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEEC6EB0` [[V]]
- 0xbcd30f6 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbcd3252 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbcd3268 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbcd32a8 (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xbcd330b (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbcd3322 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbcd335e (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xbcd3386 (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]
- 0xbcd3395 (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]
- 0xbcd33b3 (indirect via 0xF9A8C78) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF9A8C78]` [[V]]
- 0xbcd33ba (sub_75740) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x75740` [[V]]
- 0xbcd33c0 (sub_75740) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x75740` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_bcd2cd0(sub_bcd2cd0_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xbcd2cd0), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xbcd2d0b  call 0x76A8A0
0xbcd2e07  call 0xEEC6EB0
0xbcd2e82  call 0xB14370
0xbcd2f0c  call qword ptr [0xF99FFA0]
0xbcd2f22  call qword ptr [0xF99FFA0]
0xbcd2f52  call qword ptr [0xF99FFA0]
0xbcd2f6c  call qword ptr [0xF99FFA0]
0xbcd300f  call qword ptr [0xF99FFA0]
0xbcd3083  call 0xEEC6EB0
0xbcd30f6  call qword ptr [0xF99FFA0]
0xbcd3252  call qword ptr [0xF99FFA0]
0xbcd3268  call qword ptr [0xF99FFA0]
0xbcd32a8  call 0xE935700
0xbcd330b  call qword ptr [0xF99FFA0]
0xbcd3322  call qword ptr [0xF99FFA0]
0xbcd335e  call 0xE935700
0xbcd3386  call 0x9BC830
0xbcd3395  call 0x9BC830
0xbcd33b3  call qword ptr [0xF9A8C78]
0xbcd33ba  call 0x75740
0xbcd33c0  call 0x75740

## Reversed source (complete)

Lift completed; see sub_bcd2cd0.cpp.

## Reversed source (complete)
src/client/features/render/native/helpers/sub_bcd2cd0.cpp holds the lift; its offsetof static_assert layout checks are in sub_bcd2cd0.h.

## Reversed source (complete)
- src/client/features/render/native/helpers/sub_bcd2cd0.cpp holds the lift for 0xbcd2cd0.
- offsetof static_assert layout checks are in src/client/features/render/native/helpers/sub_bcd2cd0.h.
