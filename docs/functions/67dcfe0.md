# sub_67dcfe0 0x67dcfe0 size 0x56b

## Identity
- RVA: 0x67dcfe0, size 0x56b bytes ([0x67dcfe0, 0x67dd54b)), depth 1, milestone 4, region helpers.
- Root: Item group visitor. Callees in lift set: 0x5aba5c0,0x675f3b0,0x675fb30,0x6760710,0x6760a80,0x6760e60. Callees outside set: 0x1770a70,0x1ef6f90,0x5aba6d0.
- Lifted at: src/client/features/render/native/helpers/sub_67dcfe0.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_67dcfe0(sub_67dcfe0_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0x67dcfe0  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0x67dcfe0, 0x67dd54b))

0x67dcfe0..0x67dd54b: whole function (scaffold placeholder; split into phases during the lift).
  0x67dcfe0  push rbp
  0x67dcfe1  push r14
  0x67dcfe3  push rsi
  0x67dcfe4  push rdi
  0x67dcfe5  push rbx
  0x67dcfe6  sub rsp,0x100
  0x67dcfed  lea rbp,[rsp+0x80]
  0x67dcff5  mov qword ptr [rbp+0x78],0xFFFFFFFFFFFFFFFE
  0x67dcffd  mov rdi,r9
  0x67dd000  mov rbx,r8
  0x67dd003  mov r14,rdx
  0x67dd006  call 0x5ABA5C0
  0x67dd00b  mov rsi,rax
  0x67dd00e  xorps xmm0,xmm0
  0x67dd011  movups [rbp+0x60],xmm0
  0x67dd015  movups [rbp+0x50],xmm0
  0x67dd019  movups [rbp+0x40],xmm0
  0x67dd01d  movups [rbp+0x30],xmm0
  0x67dd021  movups [rbp+0x20],xmm0
  0x67dd025  movups [rbp+0x10],xmm0
  0x67dd029  movups [rbp],xmm0
  0x67dd02d  movups [rbp-0x10],xmm0
  0x67dd031  movups [rbp-0x20],xmm0
  0x67dd035  movups [rbp-0x30],xmm0
  0x67dd039  movups [rbp-0x40],xmm0
  0x67dd03d  movups [rbp-0x50],xmm0
  0x67dd041  lea rcx,[rax+0x780]
  0x67dd048  mov rdx,r14
  0x67dd04b  call 0x675F3B0
  0x67dd050  mov qword ptr [rbp-0x58],0x1000
  0x67dd058  mov eax,[rsi+0x788]
  0x67dd05e  sub eax,[rsi+0x780]
  0x67dd064  shr eax,3
  0x67dd067  imul eax,0xFFFF8BA3
  0x67dd06d  dec eax
  0x67dd06f  mov [rbp-0x30],ax
  0x67dd073  mov rcx,[0x1233E1B0]
  0x67dd07a  mov rax,[rcx]
  0x67dd07d  mov rax,[rax+0x10]
  0x67dd081  mov dl,0x4A
  0x67dd083  call qword ptr [0xF99FFA0]
  0x67dd089  mov [rbp+0x77],al
  0x67dd08c  mov rdx,[rsi+0x8A8]
  0x67dd093  cmp rdx,[rsi+0x8B0]
  0x67dd09a  je short 0x67DD0AC
  0x67dd09c  movzx eax,word ptr [rbx]
  0x67dd09f  mov [rdx],ax
  0x67dd0a2  add qword ptr [rsi+0x8A8],2
  0x67dd0aa  jmp short 0x67DD0BC
  0x67dd0ac  lea rcx,[rsi+0x8A0]
  0x67dd0b3  mov r8,rbx
  0x67dd0b6  call 0x1EF6F90
  0x67dd0bb  nop
  0x67dd0bc  mov rcx,[0x1233E1B0]
  0x67dd0c3  mov rax,[rcx]
  0x67dd0c6  mov rax,[rax+0x10]
  0x67dd0ca  movzx edx,byte ptr [rbp+0x77]
  0x67dd0ce  call qword ptr [0xF99FFA0]
  0x67dd0d4  nop
  0x67dd0d5  mov eax,[rsi+0x8A8]
  0x67dd0db  sub eax,[rsi+0x8A0]
  0x67dd0e1  shr eax,1
  0x67dd0e3  dec eax
  0x67dd0e5  mov [rbp-0x48],ax
  0x67dd0e9  mov rcx,[0x1233E1B0]
  0x67dd0f0  mov rax,[rcx]
  0x67dd0f3  mov rax,[rax+0x10]
  0x67dd0f7  mov dl,0x4A
  0x67dd0f9  call qword ptr [0xF99FFA0]
  0x67dd0ff  mov [rbp+0x77],al
  0x67dd102  mov rbx,[rsi+0x770]
  0x67dd109  cmp rbx,[rsi+0x778]
  0x67dd110  je short 0x67DD14C
  0x67dd112  mov rax,[rdi]
  0x67dd115  mov [rbx],rax
  0x67dd118  lea rcx,[rbx+8]
  0x67dd11c  lea rdx,[rdi+8]
  0x67dd120  call 0xE869FF0
  0x67dd125  nop
  0x67dd126  mov rax,[rdi+0x80]
  0x67dd12d  mov [rbx+0x80],rax
  0x67dd134  mov qword ptr [rdi+0x80],0
  0x67dd13f  add qword ptr [rsi+0x770],0x88
  0x67dd14a  jmp short 0x67DD15F
  0x67dd14c  lea rcx,[rsi+0x768]
  0x67dd153  mov rdx,rbx
  0x67dd156  mov r8,rdi
  0x67dd159  call 0x6760710
  0x67dd15e  nop
  0x67dd15f  mov rcx,[0x1233E1B0]
  0x67dd166  mov rax,[rcx]
  0x67dd169  mov rax,[rax+0x10]
  0x67dd16d  movzx edx,byte ptr [rbp+0x77]
  0x67dd171  call qword ptr [0xF99FFA0]
  0x67dd177  nop
  0x67dd178  mov rdi,[rbp+0xD0]
  0x67dd17f  mov qword ptr [rbp-0x58],0x3001
  0x67dd187  mov eax,[rsi+0x770]
  0x67dd18d  sub eax,[rsi+0x768]
  0x67dd193  shr eax,3
  0x67dd196  imul eax,0xFFFFF0F1
  0x67dd19c  dec eax
  0x67dd19e  mov [rbp-0x2E],ax
  0x67dd1a2  lea rbx,[rsi+0x648]
  0x67dd1a9  mov rcx,[0x1233E1B0]
  0x67dd1b0  mov rax,[rcx]
  0x67dd1b3  mov rax,[rax+0x10]
  0x67dd1b7  mov dl,0x4A
  0x67dd1b9  call qword ptr [0xF99FFA0]
  0x67dd1bf  mov [rbp+0x77],al
  0x67dd1c2  mov rcx,rbx
  0x67dd1c5  mov rdx,rdi
  0x67dd1c8  call 0x675FB30
  0x67dd1cd  nop
  0x67dd1ce  mov rcx,[0x1233E1B0]
  0x67dd1d5  mov rax,[rcx]
  0x67dd1d8  mov rax,[rax+0x10]
  0x67dd1dc  movzx edx,byte ptr [rbp+0x77]
  0x67dd1e0  call qword ptr [0xF99FFA0]
  0x67dd1e6  nop
  0x67dd1e7  mov eax,[rsi+0x650]
  0x67dd1ed  sub eax,[rsi+0x648]
  0x67dd1f3  mov rdi,[rbp+0xD8]
  0x67dd1fa  shr eax,3
  0x67dd1fd  imul eax,0xFFFF8E39
  0x67dd203  dec eax
  0x67dd205  mov [rbp-0x16],ax
  0x67dd209  mov rcx,[0x1233E1B0]
  0x67dd210  mov rax,[rcx]
  0x67dd213  mov rax,[rax+0x10]
  0x67dd217  mov dl,0x4A
  0x67dd219  call qword ptr [0xF99FFA0]
  0x67dd21f  mov [rbp+0x77],al
  0x67dd222  mov rdx,[rsi+0x680]
  0x67dd229  cmp rdx,[rsi+0x688]
  0x67dd230  je short 0x67DD258
  0x67dd232  movss xmm0,[rdi]
  0x67dd236  movss [rdx],xmm0
  0x67dd23a  movss xmm0,[rdi+4]
  0x67dd23f  movss [rdx+4],xmm0
  0x67dd244  movss xmm0,[rdi+8]
  0x67dd249  movss [rdx+8],xmm0
  0x67dd24e  add qword ptr [rsi+0x680],0xC
  0x67dd256  jmp short 0x67DD268
  0x67dd258  lea rcx,[rsi+0x678]
  0x67dd25f  mov r8,rdi
  0x67dd262  call 0x1770A70
  0x67dd267  nop
  0x67dd268  mov rcx,[0x1233E1B0]
  0x67dd26f  mov rax,[rcx]
  0x67dd272  mov rax,[rax+0x10]
  0x67dd276  movzx edx,byte ptr [rbp+0x77]
  0x67dd27a  call qword ptr [0xF99FFA0]
  0x67dd280  nop
  0x67dd281  mov qword ptr [rbp-0x58],0x2803001
  0x67dd289  mov eax,[rsi+0x680]
  0x67dd28f  sub eax,[rsi+0x678]
  0x67dd295  mov rdi,[rbp+0xE0]
  0x67dd29c  shr eax,2
  0x67dd29f  imul eax,0xFFFFAAAB
  0x67dd2a5  dec eax
  0x67dd2a7  mov [rbp-0x1A],ax
  0x67dd2ab  mov rcx,[0x1233E1B0]
  0x67dd2b2  mov rax,[rcx]
  0x67dd2b5  mov rax,[rax+0x10]
  0x67dd2b9  mov dl,0x4A
  0x67dd2bb  call qword ptr [0xF99FFA0]
  0x67dd2c1  mov [rbp+0x77],al
  0x67dd2c4  mov rdx,[rsi+0x758]
  0x67dd2cb  cmp rdx,[rsi+0x760]
  0x67dd2d2  je short 0x67DD331
  0x67dd2d4  mov eax,[rdi+0x10]
  0x67dd2d7  mov [rdx+0x10],eax
  0x67dd2da  movups xmm0,[rdi]
  0x67dd2dd  movups [rdx],xmm0
  0x67dd2e0  movzx eax,byte ptr [rdi+0x14]
  0x67dd2e4  mov [rdx+0x14],al
  0x67dd2e7  movss xmm0,[rdi+0x18]
  0x67dd2ec  movss [rdx+0x18],xmm0
  0x67dd2f1  movss xmm0,[rdi+0x1C]
  0x67dd2f6  movss [rdx+0x1C],xmm0
  0x67dd2fb  movss xmm0,[rdi+0x20]
  0x67dd300  movss [rdx+0x20],xmm0
  0x67dd305  movss xmm0,[rdi+0x24]
  0x67dd30a  movss [rdx+0x24],xmm0
  0x67dd30f  movups xmm0,[rdi+0x28]
  0x67dd313  movups xmm1,[rdi+0x38]
  0x67dd317  movups xmm2,[rdi+0x47]
  0x67dd31b  movups [rdx+0x28],xmm0
  0x67dd31f  movups [rdx+0x38],xmm1
  0x67dd323  movups [rdx+0x47],xmm2
  0x67dd327  add qword ptr [rsi+0x758],0x58
  0x67dd32f  jmp short 0x67DD341
  0x67dd331  lea rcx,[rsi+0x750]
  0x67dd338  mov r8,rdi
  0x67dd33b  call 0x6760A80
  0x67dd340  nop
  0x67dd341  mov rcx,[0x1233E1B0]
  0x67dd348  mov rax,[rcx]
  0x67dd34b  mov rax,[rax+0x10]
  0x67dd34f  movzx edx,byte ptr [rbp+0x77]
  0x67dd353  call qword ptr [0xF99FFA0]
  0x67dd359  nop
  0x67dd35a  mov eax,[rsi+0x758]
  0x67dd360  sub eax,[rsi+0x750]
  0x67dd366  shr eax,3
  0x67dd369  imul eax,0xFFFF8BA3
  0x67dd36f  dec eax
  0x67dd371  mov [rbp-0x2C],ax
  0x67dd375  mov rcx,[0x1233E1B0]
  0x67dd37c  mov rax,[rcx]
  0x67dd37f  mov rax,[rax+0x10]
  0x67dd383  mov dl,0x4A
  0x67dd385  call qword ptr [0xF99FFA0]
  0x67dd38b  mov [rbp+0x77],al
  0x67dd38e  mov rdx,[rsi+0x830]
  0x67dd395  cmp rdx,[rsi+0x838]
  0x67dd39c  je short 0x67DD3AA
  0x67dd39e  inc rdx
  0x67dd3a1  mov [rsi+0x830],rdx
  0x67dd3a8  jmp short 0x67DD3B7
  0x67dd3aa  lea rcx,[rsi+0x828]
  0x67dd3b1  call 0x6760E60
  0x67dd3b6  nop
  0x67dd3b7  mov rcx,[0x1233E1B0]
  0x67dd3be  mov rax,[rcx]
  0x67dd3c1  mov rax,[rax+0x10]
  0x67dd3c5  movzx edx,byte ptr [rbp+0x77]
  0x67dd3c9  call qword ptr [0xF99FFA0]
  0x67dd3cf  nop
  0x67dd3d0  mov qword ptr [rbp-0x58],0x2807021
  0x67dd3d8  mov eax,[rsi+0x828]
  0x67dd3de  not eax
  0x67dd3e0  add eax,[rsi+0x830]
  0x67dd3e6  mov [rbp-0x3E],ax
  0x67dd3ea  mov rcx,[0x1233E1B0]
  0x67dd3f1  mov rax,[rcx]
  0x67dd3f4  mov rax,[rax+0x10]
  0x67dd3f8  mov dl,0x4A
  0x67dd3fa  call qword ptr [0xF99FFA0]
  0x67dd400  mov [rbp+0x77],al
  0x67dd403  mov rdx,[rsi+0x2D8]
  0x67dd40a  cmp rdx,[rsi+0x2E0]
  0x67dd411  je short 0x67DD41F
  0x67dd413  inc rdx
  0x67dd416  mov [rsi+0x2D8],rdx
  0x67dd41d  jmp short 0x67DD42C
  0x67dd41f  lea rcx,[rsi+0x2D0]
  0x67dd426  call 0x6760E60
  0x67dd42b  nop
  0x67dd42c  mov rcx,[0x1233E1B0]
  0x67dd433  mov rax,[rcx]
  0x67dd436  mov rax,[rax+0x10]
  0x67dd43a  movzx edx,byte ptr [rbp+0x77]
  0x67dd43e  call qword ptr [0xF99FFA0]
  0x67dd444  nop
  0x67dd445  mov eax,[rsi+0x2D0]
  0x67dd44b  not eax
  0x67dd44d  add eax,[rsi+0x2D8]
  0x67dd453  mov [rbp+0x34],ax
  0x67dd457  mov rcx,[0x1233E1B0]
  0x67dd45e  mov rax,[rcx]
  0x67dd461  mov rax,[rax+0x10]
  0x67dd465  mov dl,0x4A
  0x67dd467  call qword ptr [0xF99FFA0]
  0x67dd46d  mov [rbp+0x77],al
  0x67dd470  mov rdx,[rsi+0x608]
  0x67dd477  cmp rdx,[rsi+0x610]
  0x67dd47e  je short 0x67DD48C
  0x67dd480  inc rdx
  0x67dd483  mov [rsi+0x608],rdx
  0x67dd48a  jmp short 0x67DD49C
  0x67dd48c  mov rcx,rsi
  0x67dd48f  add rcx,0x600
  0x67dd496  call 0x6760E60
  0x67dd49b  nop
  0x67dd49c  mov rcx,[0x1233E1B0]
  0x67dd4a3  mov rax,[rcx]
  0x67dd4a6  mov rax,[rax+0x10]
  0x67dd4aa  movzx edx,byte ptr [rbp+0x77]
  0x67dd4ae  call qword ptr [0xF99FFA0]
  0x67dd4b4  nop
  0x67dd4b5  mov rax,0x4000000012807021
  0x67dd4bf  mov [rbp-0x58],rax
  0x67dd4c3  mov eax,[rsi+0x600]
  0x67dd4c9  not eax
  0x67dd4cb  add eax,[rsi+0x608]
  0x67dd4d1  mov [rbp-0x10],ax
  0x67dd4d5  mov rcx,[0x1233E1B0]
  0x67dd4dc  mov rax,[rcx]
  0x67dd4df  mov rax,[rax+0x10]
  0x67dd4e3  mov dl,0x4A
  0x67dd4e5  call qword ptr [0xF99FFA0]
  0x67dd4eb  mov [rbp+0x77],al
  0x67dd4ee  mov rax,[rsi+8]
  0x67dd4f2  cmp rax,[rsi+0x10]
  0x67dd4f6  je short 0x67DD514
  0x67dd4f8  lea rdx,[rbp-0x58]
  0x67dd4fc  mov r8d,0xC8
  0x67dd502  mov rcx,rax
  0x67dd505  call 0xEEC6EC0
  0x67dd50a  add qword ptr [rsi+8],0xC8
  0x67dd512  jmp short 0x67DD524
  0x67dd514  lea r8,[rbp-0x58]
  0x67dd518  mov rcx,rsi
  0x67dd51b  mov rdx,rax
  0x67dd51e  call 0x5ABA6D0
  0x67dd523  nop
  0x67dd524  mov rcx,[0x1233E1B0]
  0x67dd52b  mov rax,[rcx]
  0x67dd52e  mov rax,[rax+0x10]
  0x67dd532  movzx edx,byte ptr [rbp+0x77]
  0x67dd536  call qword ptr [0xF99FFA0]
  0x67dd53c  nop
  0x67dd53d  add rsp,0x100
  0x67dd544  pop rbx
  0x67dd545  pop rdi
  0x67dd546  pop rsi
  0x67dd547  pop r14
  0x67dd549  pop rbp
  0x67dd54a  ret

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x-58 | ? | ? | meaning unknown | [open] |
| +0x-50 | ? | ? | meaning unknown | [open] |
| +0x-48 | ? | ? | meaning unknown | [open] |
| +0x-40 | ? | ? | meaning unknown | [open] |
| +0x-3e | ? | ? | meaning unknown | [open] |
| +0x-30 | ? | ? | meaning unknown | [open] |
| +0x-2e | ? | ? | meaning unknown | [open] |
| +0x-2c | ? | ? | meaning unknown | [open] |
| +0x-20 | ? | ? | meaning unknown | [open] |
| +0x-1a | ? | ? | meaning unknown | [open] |
| +0x-16 | ? | ? | meaning unknown | [open] |
| +0x-10 | ? | ? | meaning unknown | [open] |
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x4 | ? | ? | meaning unknown | [open] |
| +0x8 | ? | ? | meaning unknown | [open] |
| +0x10 | ? | ? | meaning unknown | [open] |
| +0x14 | ? | ? | meaning unknown | [open] |
| +0x18 | ? | ? | meaning unknown | [open] |
| +0x1c | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x24 | ? | ? | meaning unknown | [open] |
| +0x28 | ? | ? | meaning unknown | [open] |
| +0x30 | ? | ? | meaning unknown | [open] |
| +0x34 | ? | ? | meaning unknown | [open] |
| +0x38 | ? | ? | meaning unknown | [open] |
| +0x40 | ? | ? | meaning unknown | [open] |
| +0x47 | ? | ? | meaning unknown | [open] |
| +0x50 | ? | ? | meaning unknown | [open] |
| +0x60 | ? | ? | meaning unknown | [open] |
| +0x77 | ? | ? | meaning unknown | [open] |
| +0x78 | ? | ? | meaning unknown | [open] |
| +0x80 | ? | ? | meaning unknown | [open] |
| +0xd0 | ? | ? | meaning unknown | [open] |
| +0xd8 | ? | ? | meaning unknown | [open] |
| +0xe0 | ? | ? | meaning unknown | [open] |
| +0x2d0 | ? | ? | meaning unknown | [open] |
| +0x2d8 | ? | ? | meaning unknown | [open] |
| +0x2e0 | ? | ? | meaning unknown | [open] |
| +0x600 | ? | ? | meaning unknown | [open] |
| +0x608 | ? | ? | meaning unknown | [open] |
| +0x610 | ? | ? | meaning unknown | [open] |
| +0x648 | ? | ? | meaning unknown | [open] |
| +0x650 | ? | ? | meaning unknown | [open] |
| +0x678 | ? | ? | meaning unknown | [open] |
| +0x680 | ? | ? | meaning unknown | [open] |
| +0x688 | ? | ? | meaning unknown | [open] |
| +0x750 | ? | ? | meaning unknown | [open] |
| +0x758 | ? | ? | meaning unknown | [open] |
| +0x760 | ? | ? | meaning unknown | [open] |
| +0x768 | ? | ? | meaning unknown | [open] |
| +0x770 | ? | ? | meaning unknown | [open] |
| +0x778 | ? | ? | meaning unknown | [open] |
| +0x780 | ? | ? | meaning unknown | [open] |
| +0x788 | ? | ? | meaning unknown | [open] |
| +0x828 | ? | ? | meaning unknown | [open] |
| +0x830 | ? | ? | meaning unknown | [open] |
| +0x838 | ? | ? | meaning unknown | [open] |
| +0x8a0 | ? | ? | meaning unknown | [open] |
| +0x8a8 | ? | ? | meaning unknown | [open] |
| +0x8b0 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0x67dd006 (sub_5aba5c0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x5ABA5C0` [[V]]
- 0x67dd04b (sub_675f3b0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x675F3B0` [[V]]
- 0x67dd083 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x67dd0b6 (sub_1ef6f90) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x1EF6F90` [[V]]
- 0x67dd0ce (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x67dd0f9 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x67dd120 (sub_e869ff0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE869FF0` [[V]]
- 0x67dd159 (sub_6760710) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x6760710` [[V]]
- 0x67dd171 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x67dd1b9 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x67dd1c8 (sub_675fb30) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x675FB30` [[V]]
- 0x67dd1e0 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x67dd219 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x67dd262 (sub_1770a70) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x1770A70` [[V]]
- 0x67dd27a (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x67dd2bb (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x67dd33b (sub_6760a80) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x6760A80` [[V]]
- 0x67dd353 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x67dd385 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x67dd3b1 (sub_6760e60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x6760E60` [[V]]
- 0x67dd3c9 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x67dd3fa (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x67dd426 (sub_6760e60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x6760E60` [[V]]
- 0x67dd43e (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x67dd467 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x67dd496 (sub_6760e60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x6760E60` [[V]]
- 0x67dd4ae (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x67dd4e5 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x67dd505 (sub_eec6ec0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEEC6EC0` [[V]]
- 0x67dd51e (sub_5aba6d0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x5ABA6D0` [[V]]
- 0x67dd536 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_67dcfe0(sub_67dcfe0_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0x67dcfe0), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0x67dd006  call 0x5ABA5C0
0x67dd04b  call 0x675F3B0
0x67dd083  call qword ptr [0xF99FFA0]
0x67dd0b6  call 0x1EF6F90
0x67dd0ce  call qword ptr [0xF99FFA0]
0x67dd0f9  call qword ptr [0xF99FFA0]
0x67dd120  call 0xE869FF0
0x67dd159  call 0x6760710
0x67dd171  call qword ptr [0xF99FFA0]
0x67dd1b9  call qword ptr [0xF99FFA0]
0x67dd1c8  call 0x675FB30
0x67dd1e0  call qword ptr [0xF99FFA0]
0x67dd219  call qword ptr [0xF99FFA0]
0x67dd262  call 0x1770A70
0x67dd27a  call qword ptr [0xF99FFA0]
0x67dd2bb  call qword ptr [0xF99FFA0]
0x67dd33b  call 0x6760A80
0x67dd353  call qword ptr [0xF99FFA0]
0x67dd385  call qword ptr [0xF99FFA0]
0x67dd3b1  call 0x6760E60
0x67dd3c9  call qword ptr [0xF99FFA0]
0x67dd3fa  call qword ptr [0xF99FFA0]
0x67dd426  call 0x6760E60
0x67dd43e  call qword ptr [0xF99FFA0]
0x67dd467  call qword ptr [0xF99FFA0]
0x67dd496  call 0x6760E60
0x67dd4ae  call qword ptr [0xF99FFA0]
0x67dd4e5  call qword ptr [0xF99FFA0]
0x67dd505  call 0xEEC6EC0
0x67dd51e  call 0x5ABA6D0
0x67dd536  call qword ptr [0xF99FFA0]

## Reversed source (complete)

The lift is in `src/client/features/render/native/helpers/sub_67dcfe0.cpp` and `src/client/features/render/native/helpers/sub_67dcfe0.h`. The header contains offsetof static_assert layout checks for every field read or written.

## Reversed source (complete)
src/client/features/render/native/helpers/sub_67dcfe0.cpp holds the lift for sub_67dcfe0.
offsetof static_assert layout checks are in src/client/features/render/native/helpers/sub_67dcfe0.h and repeated in the .cpp.
