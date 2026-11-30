// LIFT 0x77a2500 size 0x359 1.26.62.01 sub_77a2500
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_77a2500.h"


namespace native::helpers {

LIFT_FN(sub_77a2500, "sub_77a2500", 0x77a2500, sub_77a2500, nullptr);

// Verbatim call instructions from the disassembly of [0x77a2500, 0x77a2859) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x77a253a  call 0xEEC5920
0x77a2542  call 0xEEC5930
0x77a2617  call 0xEEC58F0
0x77a2628  call 0xE943178
0x77a26be  call 0x77A4D10
0x77a26cb  call 0xE94319C
0x77a26df  call 0xE94319C
0x77a26e7  call 0xE943170
0x77a26f1  call 0x77A4680
0x77a270d  call qword ptr [0xF99FFA0]
0x77a27a7  call 0xEEC5870
0x77a2802  call 0xEEC5870
0x77a2812  call 0x77A4310
0x77a2824  call 0x77A4D10
0x77a2831  call 0xE943194
0x77a2848  call 0x9BC830
0x77a2853  call 0x1A2800
#endif

// Ranges: every instruction of [0x77a2500, 0x77a2859) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_77a2500(void* self) {
    // 0x77a2500..0x77a2529: basic block 0
    // 0x77a2500  push rbp
    // 0x77a2501  push rsi
    // 0x77a2502  push rdi
    // 0x77a2503  push rbx
    // 0x77a2504  sub rsp,0x58
    // 0x77a2508  lea rbp,[rsp+0x50]
    // 0x77a250d  movaps [rbp-0x10],xmm6
    // 0x77a2511  mov qword ptr [rbp-0x18],0xFFFFFFFFFFFFFFFE
    // 0x77a2519  mov rax,[0x12A0B1B0]
    // 0x77a2520  test rax,rax
    // 0x77a2523  je 0x77A2836
    // -> if *(&data_12a0b1b0) == 0 goto L_0x77a2836
    // -> if *(&data_12a0b1b0) != 0 goto L_0x77a2529
    // [open] translate statements for this block
    L_0x77a2500:;
    __debugbreak(); // [open] NOT LIFTED block 0

    // 0x77a2529..0x77a2537: basic block 1
    // 0x77a2529  mov rbx,rdx
    // 0x77a252c  cmp qword ptr [rdx+8],0
    // 0x77a2531  je 0x77A2836
    // -> if *(a1+0x8) == 0x0 goto L_0x77a2836
    // -> if *(a1+0x8) != 0x0 goto L_0x77a2537
    // [open] translate statements for this block
    L_0x77a2529:;
    __debugbreak(); // [open] NOT LIFTED block 1

    // 0x77a2537..0x77a2550: basic block 2
    // 0x77a2537  mov rdi,r8
    // 0x77a253a  call 0xEEC5920
    // 0x77a253f  mov rsi,rax
    // 0x77a2542  call 0xEEC5930
    // 0x77a2547  cmp rsi,0x16E3600
    // 0x77a254e  je short 0x77A2562
    // -> if ret@77a253a == 0x16E3600 goto L_0x77a2562
    // -> if ret@77a253a != 0x16E3600 goto L_0x77a2550
    // [open] translate statements for this block
    L_0x77a2537:;
    __debugbreak(); // [open] NOT LIFTED block 2

    // 0x77a2550..0x77a2559: basic block 3
    // 0x77a2550  cmp rsi,0x989680
    // 0x77a2557  jne short 0x77A25BD
    // -> if ret@77a253a != 0x989680 goto L_0x77a25bd
    // -> if ret@77a253a == 0x989680 goto L_0x77a2559
    // [open] translate statements for this block
    L_0x77a2550:;
    __debugbreak(); // [open] NOT LIFTED block 3

    // 0x77a2559..0x77a2562: basic block 4
    // 0x77a2559  imul rsi,rax,0x64
    // 0x77a255d  jmp 0x77A2601
    // -> if jmp goto L_0x77a2601
    // [open] translate statements for this block
    L_0x77a2559:;
    __debugbreak(); // [open] NOT LIFTED block 4

    // 0x77a2562..0x77a25bd: basic block 5
    // 0x77a2562  mov r9,0xB2F4FC0794908CF3
    // 0x77a256c  mov rcx,rax
    // 0x77a256f  imul r9
    // 0x77a2572  mov r8,rdx
    // 0x77a2575  add r8,rcx
    // 0x77a2578  mov rax,r8
    // 0x77a257b  shr rax,0x3F
    // 0x77a257f  sar r8,0x18
    // 0x77a2583  add r8,rax
    // 0x77a2586  imul rax,r8,0x16E3600
    // 0x77a258d  sub rcx,rax
    // 0x77a2590  imul rcx,0x3B9ACA00
    // 0x77a2597  mov rax,rcx
    // 0x77a259a  imul r9
    // 0x77a259d  mov rsi,rdx
    // 0x77a25a0  imul rax,r8,0x3B9ACA00
    // 0x77a25a7  add rsi,rcx
    // 0x77a25aa  mov rcx,rsi
    // 0x77a25ad  shr rcx,0x3F
    // 0x77a25b1  sar rsi,0x18
    // 0x77a25b5  add rsi,rcx
    // 0x77a25b8  add rsi,rax
    // 0x77a25bb  jmp short 0x77A2601
    // -> if jmp goto L_0x77a2601
    // [open] translate statements for this block
    L_0x77a2562:;
    __debugbreak(); // [open] NOT LIFTED block 5

    // 0x77a25bd..0x77a25c9: basic block 6
    // 0x77a25bd  mov rcx,rax
    // 0x77a25c0  or rcx,rsi
    // 0x77a25c3  shr rcx,0x20
    // 0x77a25c7  je short 0x77A25D0
    // -> if flags(Shr ..) == goto L_0x77a25d0
    // -> if flags(Shr ..) != goto L_0x77a25c9
    // [open] translate statements for this block
    L_0x77a25bd:;
    __debugbreak(); // [open] NOT LIFTED block 6

    // 0x77a25c9..0x77a25d0: basic block 7
    // 0x77a25c9  cqo
    // 0x77a25cb  idiv rsi
    // 0x77a25ce  jmp short 0x77A25D4
    // -> if jmp goto L_0x77a25d4
    // [open] translate statements for this block
    L_0x77a25c9:;
    __debugbreak(); // [open] NOT LIFTED block 7

    // 0x77a25d0..0x77a25d4: basic block 8
    // 0x77a25d0  xor edx,edx
    // 0x77a25d2  div esi
    // -> if fallthrough goto L_0x77a25d4
    // [open] translate statements for this block
    L_0x77a25d0:;
    __debugbreak(); // [open] NOT LIFTED block 8

    // 0x77a25d4..0x77a25ee: basic block 9
    // 0x77a25d4  imul rcx,rax,0x3B9ACA00
    // 0x77a25db  imul rax,rdx,0x3B9ACA00
    // 0x77a25e2  mov rdx,rax
    // 0x77a25e5  or rdx,rsi
    // 0x77a25e8  shr rdx,0x20
    // 0x77a25ec  je short 0x77A25F8
    // -> if flags(Shr ..) == goto L_0x77a25f8
    // -> if flags(Shr ..) != goto L_0x77a25ee
    // [open] translate statements for this block
    L_0x77a25d4:;
    __debugbreak(); // [open] NOT LIFTED block 9

    // 0x77a25ee..0x77a25f8: basic block 10
    // 0x77a25ee  cqo
    // 0x77a25f0  idiv rsi
    // 0x77a25f3  mov rsi,rax
    // 0x77a25f6  jmp short 0x77A25FE
    // -> if jmp goto L_0x77a25fe
    // [open] translate statements for this block
    L_0x77a25ee:;
    __debugbreak(); // [open] NOT LIFTED block 10

    // 0x77a25f8..0x77a25fe: basic block 11
    // 0x77a25f8  xor edx,edx
    // 0x77a25fa  div esi
    // 0x77a25fc  mov esi,eax
    // -> if fallthrough goto L_0x77a25fe
    // [open] translate statements for this block
    L_0x77a25f8:;
    __debugbreak(); // [open] NOT LIFTED block 11

    // 0x77a25fe..0x77a2601: basic block 12
    // 0x77a25fe  add rsi,rcx
    // -> if fallthrough goto L_0x77a2601
    // [open] translate statements for this block
    L_0x77a25fe:;
    __debugbreak(); // [open] NOT LIFTED block 12

    // 0x77a2601..0x77a260b: basic block 13
    // 0x77a2601  cmp byte ptr [rdi+0x28],0
    // 0x77a2605  je 0x77A2853
    // -> if *u8(a2+0x28) == 0x0 goto L_0x77a2853
    // -> if *u8(a2+0x28) != 0x0 goto L_0x77a260b
    // [open] translate statements for this block
    L_0x77a2601:;
    __debugbreak(); // [open] NOT LIFTED block 13

    // 0x77a260b..0x77a2693: basic block 14
    // 0x77a260b  sub rsi,[rbx+8]
    // 0x77a260f  movups xmm0,[rdi+0x18]
    // 0x77a2613  movaps [rbp-0x30],xmm0
    // 0x77a2617  call 0xEEC58F0
    // 0x77a261c  mov ebx,eax
    // 0x77a261e  mov [rbp-0x1C],eax
    // 0x77a2621  lea rcx,[0x12A0B288]
    // 0x77a2628  call 0xE943178
    // 0x77a262d  mov eax,ebx
    // 0x77a262f  shr eax,0x10
    // 0x77a2632  mov ecx,ebx
    // 0x77a2634  shr ecx,0x18
    // 0x77a2637  movzx edx,bl
    // 0x77a263a  mov r8,0xCBF29CE484222325
    // 0x77a2644  xor r8,rdx
    // 0x77a2647  mov r9,0x100000001B3
    // 0x77a2651  imul r8,r9
    // 0x77a2655  movzx edi,bh
    // 0x77a2658  xor rdi,r8
    // 0x77a265b  imul rdi,r9
    // 0x77a265f  movzx edx,al
    // 0x77a2662  xor rdx,rdi
    // 0x77a2665  imul rdx,r9
    // 0x77a2669  xor rdx,rcx
    // 0x77a266c  imul rdx,r9
    // 0x77a2670  and rdx,[0x12A0B278]
    // 0x77a2677  mov r8,[0x12A0B260]
    // 0x77a267e  shl rdx,4
    // 0x77a2682  mov rax,[r8+rdx+8]
    // 0x77a2687  mov rcx,[0x12A0B250]
    // 0x77a268e  cmp rax,rcx
    // 0x77a2691  je short 0x77A26D5
    // -> if ? == *(&data_12a0b250) goto L_0x77a26d5
    // -> if ? != *(&data_12a0b250) goto L_0x77a2693
    // [open] translate statements for this block
    L_0x77a260b:;
    __debugbreak(); // [open] NOT LIFTED block 14

    // 0x77a2693..0x77a2698: basic block 15
    // 0x77a2693  cmp ebx,[rax+0x10]
    // 0x77a2696  je short 0x77A26AE
    // -> if u32(u32(u32(ret@77a2617))) == ? goto L_0x77a26ae
    // -> if u32(u32(u32(ret@77a2617))) != ? goto L_0x77a2698
    // [open] translate statements for this block
    L_0x77a2693:;
    __debugbreak(); // [open] NOT LIFTED block 15

    // 0x77a2698..0x77a26a0: basic block 16
    // 0x77a2698  mov rdx,[r8+rdx]
    // 0x77a269c  nop [rax]
    // -> if fallthrough goto L_0x77a26a0
    // [open] translate statements for this block
    L_0x77a2698:;
    __debugbreak(); // [open] NOT LIFTED block 16

    // 0x77a26a0..0x77a26a5: basic block 17
    // 0x77a26a0  cmp rax,rdx
    // 0x77a26a3  je short 0x77A26D5
    // -> if ? == ? goto L_0x77a26d5
    // -> if ? != ? goto L_0x77a26a5
    // [open] translate statements for this block
    L_0x77a26a0:;
    __debugbreak(); // [open] NOT LIFTED block 17

    // 0x77a26a5..0x77a26ae: basic block 18
    // 0x77a26a5  mov rax,[rax+8]
    // 0x77a26a9  cmp ebx,[rax+0x10]
    // 0x77a26ac  jne short 0x77A26A0
    // -> if u32(u32(u32(ret@77a2617))) != ? goto L_0x77a26a0
    // -> if u32(u32(u32(ret@77a2617))) == ? goto L_0x77a26ae
    // [open] translate statements for this block
    L_0x77a26a5:;
    __debugbreak(); // [open] NOT LIFTED block 18

    // 0x77a26ae..0x77a26b3: basic block 19
    // 0x77a26ae  cmp rax,rcx
    // 0x77a26b1  je short 0x77A26D5
    // -> if ? == *(&data_12a0b250) goto L_0x77a26d5
    // -> if ? != *(&data_12a0b250) goto L_0x77a26b3
    // [open] translate statements for this block
    L_0x77a26ae:;
    __debugbreak(); // [open] NOT LIFTED block 19

    // 0x77a26b3..0x77a26d5: basic block 20
    // 0x77a26b3  mov r8,[rax+0x18]
    // 0x77a26b7  lea rcx,[rbp-0x30]
    // 0x77a26bb  mov rdx,rsi
    // 0x77a26be  call 0x77A4D10
    // 0x77a26c3  nop
    // 0x77a26c4  lea rcx,[0x12A0B288]
    // 0x77a26cb  call 0xE94319C
    // 0x77a26d0  jmp 0x77A2836
    // -> if jmp goto L_0x77a2836
    // [open] translate statements for this block
    L_0x77a26b3:;
    __debugbreak(); // [open] NOT LIFTED block 20

    // 0x77a26d5..0x77a2720: basic block 21
    // 0x77a26d5  lea rdi,[0x12A0B288]
    // 0x77a26dc  mov rcx,rdi
    // 0x77a26df  call 0xE94319C
    // 0x77a26e4  mov rcx,rdi
    // 0x77a26e7  call 0xE943170
    // 0x77a26ec  nop
    // 0x77a26ed  lea rcx,[rbp-0x1C]
    // 0x77a26f1  call 0x77A4680
    // 0x77a26f6  nop
    // 0x77a26f7  mov rdi,rax
    // 0x77a26fa  mov rcx,[0x1233E1A8]
    // 0x77a2701  mov rax,[rcx]
    // 0x77a2704  mov rax,[rax+8]
    // 0x77a2708  mov edx,0xF8
    // 0x77a270d  call qword ptr [0xF99FFA0]
    // 0x77a2713  nop
    // 0x77a2714  mov rbx,rax
    // 0x77a2717  test rax,rax
    // 0x77a271a  je 0x77A2843
    // -> if ret@77a270d == 0 goto L_0x77a2843
    // -> if ret@77a270d != 0 goto L_0x77a2720
    // [open] translate statements for this block
    L_0x77a26d5:;
    __debugbreak(); // [open] NOT LIFTED block 21

    // 0x77a2720..0x77a2812: basic block 22
    // 0x77a2720  xorps xmm6,xmm6
    // 0x77a2723  movups [rbx+0x10],xmm6
    // 0x77a2727  movups [rbx+0x30],xmm6
    // 0x77a272b  movups [rbx+0x20],xmm6
    // 0x77a272f  movups [rbx+0x40],xmm6
    // 0x77a2733  movups [rbx+0x50],xmm6
    // 0x77a2737  movups [rbx+0x60],xmm6
    // 0x77a273b  movups [rbx+0xE0],xmm6
    // 0x77a2742  movups [rbx+0xD0],xmm6
    // 0x77a2749  movups [rbx+0xC0],xmm6
    // 0x77a2750  movups [rbx+0xB0],xmm6
    // 0x77a2757  movups [rbx+0xA0],xmm6
    // 0x77a275e  movups [rbx+0x90],xmm6
    // 0x77a2765  movups [rbx+0x80],xmm6
    // 0x77a276c  movups [rbx+0x70],xmm6
    // 0x77a2770  movups [rbx],xmm6
    // 0x77a2773  mov qword ptr [rbx+0xF0],0
    // 0x77a277e  lea rcx,[rbx+0x20]
    // 0x77a2782  mov qword ptr [rbx+0x18],0xF
    // 0x77a278a  movups [rbx+0x28],xmm6
    // 0x77a278e  movups [rbx+0x38],xmm6
    // 0x77a2792  movups [rbx+0x48],xmm6
    // 0x77a2796  movups [rbx+0x58],xmm6
    // 0x77a279a  mov qword ptr [rbx+0x68],0
    // 0x77a27a2  mov edx,2
    // 0x77a27a7  call 0xEEC5870
    // 0x77a27ac  mov byte ptr [rbx+0x70],0
    // 0x77a27b0  mov rcx,rbx
    // 0x77a27b3  add rcx,0xA8
    // 0x77a27ba  movups [rbx+0xB0],xmm6
    // 0x77a27c1  movups [rbx+0xC0],xmm6
    // 0x77a27c8  movups [rbx+0xD0],xmm6
    // 0x77a27cf  movups [rbx+0xE0],xmm6
    // 0x77a27d6  mov qword ptr [rbx+0xF0],0
    // 0x77a27e1  movups [rbx+0x78],xmm6
    // 0x77a27e5  movups [rbx+0x88],xmm6
    // 0x77a27ec  movups [rbx+0x98],xmm6
    // 0x77a27f3  mov dword ptr [rbx+0xA8],0
    // 0x77a27fd  mov edx,2
    // 0x77a2802  call 0xEEC5870
    // 0x77a2807  mov rcx,[rdi]
    // 0x77a280a  mov [rdi],rbx
    // 0x77a280d  test rcx,rcx
    // 0x77a2810  je short 0x77A281A
    // -> if *(ret@77a26f1) == 0 goto L_0x77a281a
    // -> if *(ret@77a26f1) != 0 goto L_0x77a2812
    // [open] translate statements for this block
    L_0x77a2720:;
    __debugbreak(); // [open] NOT LIFTED block 22

    // 0x77a2812..0x77a281a: basic block 23
    // 0x77a2812  call 0x77A4310
    // 0x77a2817  mov rbx,[rdi]
    // -> if fallthrough goto L_0x77a281a
    // [open] translate statements for this block
    L_0x77a2812:;
    __debugbreak(); // [open] NOT LIFTED block 23

    // 0x77a281a..0x77a2836: basic block 24
    // 0x77a281a  lea rcx,[rbp-0x30]
    // 0x77a281e  mov rdx,rsi
    // 0x77a2821  mov r8,rbx
    // 0x77a2824  call 0x77A4D10
    // 0x77a2829  nop
    // 0x77a282a  lea rcx,[0x12A0B288]
    // 0x77a2831  call 0xE943194
    // -> if fallthrough goto L_0x77a2836
    // [open] translate statements for this block
    L_0x77a281a:;
    __debugbreak(); // [open] NOT LIFTED block 24

    // 0x77a2836..0x77a2843: basic block 25
    // 0x77a2836  movaps xmm6,[rbp-0x10]
    // 0x77a283a  add rsp,0x58
    // 0x77a283e  pop rbx
    // 0x77a283f  pop rdi
    // 0x77a2840  pop rsi
    // 0x77a2841  pop rbp
    // 0x77a2842  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x77a2836:;
    __debugbreak(); // [open] NOT LIFTED block 25

    // 0x77a2843..0x77a2853: basic block 26
    // 0x77a2843  mov ecx,0xF8
    // 0x77a2848  call 0x9BC830
    // 0x77a284d  nop
    // 0x77a284e  jmp 0x77A2720
    // -> if jmp goto L_0x77a2720
    // [open] translate statements for this block
    L_0x77a2843:;
    __debugbreak(); // [open] NOT LIFTED block 26

    // 0x77a2853..0x77a2859: basic block 27
    // 0x77a2853  call 0x1A2800
    // 0x77a2858  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x77a2853:;
    __debugbreak(); // [open] NOT LIFTED block 27

    return 0;   // unreachable; kept so the skeleton compiles until every block is translated
}

} // namespace native::helpers
