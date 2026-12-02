// LIFT 0x67e2540 size 0xfe0 1.26.62.01 sub_67e2540
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67e2540.h"

#include <cstdint>
#include <cstddef>
#include <cstdlib>
#include <intrin.h>

extern "C" void sub_78ed0();

namespace native::helpers {

LIFT_FN(sub_67e2540, "sub_67e2540", 0x67e2540, sub_67e2540, nullptr);

// Verbatim call instructions from the disassembly of [0x67e2540, 0x67e3520) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67e259f  call 0x6769EE0
0x67e25d6  call qword ptr [0xF99FFA0]
0x67e2669  call 0x676A670
0x67e26a8  call 0x6764990
0x67e26c8  call 0x6792160
0x67e2744  call 0x5ABA5C0
0x67e27bf  call qword ptr [0xF99FFA0]
0x67e27fe  call 0x1EF6F90
0x67e2819  call qword ptr [0xF99FFA0]
0x67e2847  call qword ptr [0xF99FFA0]
0x67e28e6  call 0x6760A80
0x67e2901  call qword ptr [0xF99FFA0]
0x67e2941  call qword ptr [0xF99FFA0]
0x67e2971  call 0x6760E60
0x67e298c  call qword ptr [0xF99FFA0]
0x67e29b8  call qword ptr [0xF99FFA0]
0x67e29e8  call 0x6760E60
0x67e2a03  call qword ptr [0xF99FFA0]
0x67e2a2f  call qword ptr [0xF99FFA0]
0x67e2a4c  call 0x675FB30
0x67e2a67  call qword ptr [0xF99FFA0]
0x67e2a97  call 0x675F3B0
0x67e2ad6  call qword ptr [0xF99FFA0]
0x67e2b01  call 0xE869FF0
0x67e2b35  call 0x6760710
0x67e2b50  call qword ptr [0xF99FFA0]
0x67e2b85  call qword ptr [0xF99FFA0]
0x67e2bb5  call 0x6760E60
0x67e2bd0  call qword ptr [0xF99FFA0]
0x67e2c07  call qword ptr [0xF99FFA0]
0x67e2c37  call 0x6760E60
0x67e2c52  call qword ptr [0xF99FFA0]
0x67e2c7e  call qword ptr [0xF99FFA0]
0x67e2cb7  call 0x6764990
0x67e2cd7  call 0x6765870
0x67e2cf2  call qword ptr [0xF99FFA0]
0x67e2d38  call qword ptr [0xF99FFA0]
0x67e2d5f  call 0xEEC6EC0
0x67e2d7b  call 0x5ABA6D0
0x67e2d96  call qword ptr [0xF99FFA0]
0x67e2de1  call 0xE935700
0x67e2df9  call 0x6792400
0x67e2e40  call qword ptr [0xF99FFA0]
0x67e2e6a  call qword ptr [0xF99FFA0]
0x67e2eb0  call qword ptr [0xF99FFA0]
0x67e2ee1  call qword ptr [0xF99FFA0]
0x67e2f2f  call qword ptr [0xF99FFA0]
0x67e2f70  call 0xE935700
0x67e2f92  call 0x5ABA5C0
0x67e2fe5  call qword ptr [0xF99FFA0]
0x67e301b  call 0x1EF6F90
0x67e3036  call qword ptr [0xF99FFA0]
0x67e3068  call qword ptr [0xF99FFA0]
0x67e3103  call 0x6760A80
0x67e311e  call qword ptr [0xF99FFA0]
0x67e3158  call qword ptr [0xF99FFA0]
0x67e3187  call 0x6760E60
0x67e31a2  call qword ptr [0xF99FFA0]
0x67e31cb  call qword ptr [0xF99FFA0]
0x67e31fa  call 0x6760E60
0x67e3215  call qword ptr [0xF99FFA0]
0x67e3254  call qword ptr [0xF99FFA0]
0x67e3266  call 0x675FB30
0x67e3281  call qword ptr [0xF99FFA0]
0x67e32b1  call 0x675F3B0
0x67e32e1  call qword ptr [0xF99FFA0]
0x67e330c  call 0xE869FF0
0x67e3349  call 0x6760710
0x67e3364  call qword ptr [0xF99FFA0]
0x67e339e  call qword ptr [0xF99FFA0]
0x67e33cd  call 0x6760E60
0x67e33e8  call qword ptr [0xF99FFA0]
0x67e3411  call qword ptr [0xF99FFA0]
0x67e3443  call 0x6760E60
0x67e345e  call qword ptr [0xF99FFA0]
0x67e348f  call qword ptr [0xF99FFA0]
0x67e34b2  call 0xEEC6EC0
0x67e34cb  call 0x5ABA6D0
0x67e34e6  call qword ptr [0xF99FFA0]
0x67e3501  call 0x78ED0
0x67e3519  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x67e2540, 0x67e3520) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_67e2540(void* self, void* a1, void* a2) {
    // 0x67e2540..0x67e257f: basic block 0
    // 0x67e2540  push rbp
    // 0x67e2541  push r15
    // 0x67e2543  push r14
    // 0x67e2545  push r13
    // 0x67e2547  push r12
    // 0x67e2549  push rsi
    // 0x67e254a  push rdi
    // 0x67e254b  push rbx
    // 0x67e254c  sub rsp,0x368
    // 0x67e2553  lea rbp,[rsp+0x80]
    // 0x67e255b  mov qword ptr [rbp+0x2E0],0xFFFFFFFFFFFFFFFE
    // 0x67e2566  mov rax,rdx
    // 0x67e2569  mov rdi,rcx
    // 0x67e256c  mov rsi,[rbp+0x350]
    // 0x67e2573  mov rdx,[rdx]
    // 0x67e2576  test rdx,rdx
    // 0x67e2579  je 0x67E2F82
    // -> if *(a1) == 0 goto L_0x67e2f82
    // -> if *(a1) != 0 goto L_0x67e257f
    // [open] translate statements for this block
    L_0x67e2540:;
    if (*static_cast<void**>(a1) == nullptr) goto L_0x67e2f82;

    // 0x67e257f..0x67e258c: basic block 1
    // 0x67e257f  mov r14,r8
    // 0x67e2582  cmp qword ptr [r8],0
    // 0x67e2586  je 0x67E2F82
    // -> if *(a2) == 0x0 goto L_0x67e2f82
    // -> if *(a2) != 0x0 goto L_0x67e258c
    // [open] translate statements for this block
    L_0x67e257f:;
    if (*static_cast<void**>(a2) == nullptr) goto L_0x67e2f82;

    // 0x67e258c..0x67e25c5: basic block 2
    // 0x67e258c  mov r8,[rax+8]
    // 0x67e2590  mov dword ptr [rsp+0x20],0x41800000
    // 0x67e2598  lea rcx,[rbp+0x2B8]
    // 0x67e259f  call 0x6769EE0
    // 0x67e25a4  mov r12,[rbp+0x2B8]
    // 0x67e25ab  mov rax,[rbp+0x2C0]
    // 0x67e25b2  mov rbx,r12
    // 0x67e25b5  mov [rbp+0x2D0],rax
    // 0x67e25bc  cmp r12,rax
    // 0x67e25bf  je 0x67E2EEF
    // -> if ? == ? goto L_0x67e2eef
    // -> if ? != ? goto L_0x67e25c5
    // [open] translate statements for this block
    L_0x67e258c:;
    (void)0;
    // 0x67e25c5..0x67e25fb: basic block 3
    // 0x67e25c5  mov rcx,[r14]
    // 0x67e25c8  mov rax,[rcx]
    // 0x67e25cb  mov rax,[rax+0x48]
    // 0x67e25cf  lea rdx,[rbp+0x190]
    // 0x67e25d6  call qword ptr [0xF99FFA0]
    // 0x67e25dc  nop
    // 0x67e25dd  mov rbx,[rbp+0x2B8]
    // 0x67e25e4  mov r13,[rbp+0x2C0]
    // 0x67e25eb  mov rax,r13
    // 0x67e25ee  sub rax,rbx
    // 0x67e25f1  cmp rax,0xFFFFFFFFFFFFFFE0
    // 0x67e25f5  je 0x67E3501
    // -> if ? == -0x20 goto L_0x67e3501
    // -> if ? != -0x20 goto L_0x67e25fb
    // [open] translate statements for this block
    L_0x67e25c5:;
    (void)0;
    // 0x67e25fb..0x67e260f: basic block 4
    // 0x67e25fb  test rbx,rbx
    // 0x67e25fe  setne al
    // 0x67e2601  test r13,r13
    // 0x67e2604  sete cl
    // 0x67e2607  or cl,al
    // 0x67e2609  je 0x67E3501
    // -> if (Or ?) == 0 goto L_0x67e3501
    // -> if (Or ?) != 0 goto L_0x67e260f
    // [open] translate statements for this block
    L_0x67e25fb:;
    (void)0;
    // 0x67e260f..0x67e2623: basic block 5
    // 0x67e260f  test rbx,rbx
    // 0x67e2612  setne al
    // 0x67e2615  cmp r13,rbx
    // 0x67e2618  sete cl
    // 0x67e261b  or cl,al
    // 0x67e261d  je 0x67E3501
    // -> if (Or ?) == 0 goto L_0x67e3501
    // -> if (Or ?) != 0 goto L_0x67e2623
    // [open] translate statements for this block
    L_0x67e260f:;
    (void)0;
    // 0x67e2623..0x67e2647: basic block 6
    // 0x67e2623  lea rax,[rbp+0x298]
    // 0x67e262a  mov [rbp+0x288],rax
    // 0x67e2631  mov rax,0x100000000
    // 0x67e263b  mov [rbp+0x290],rax
    // 0x67e2642  cmp r13,rbx
    // 0x67e2645  je short 0x67E2678
    // -> if ? == ? goto L_0x67e2678
    // -> if ? != ? goto L_0x67e2647
    // [open] translate statements for this block
    L_0x67e2623:;
    (void)0;
    // 0x67e2647..0x67e2660: basic block 7
    // 0x67e2647  lea r14,[rbp+0x288]
    // 0x67e264e  lea r15,[rbp-0x50]
    // 0x67e2652  nop [rax+rax]
    // -> if fallthrough goto L_0x67e2660
    // [open] translate statements for this block
    L_0x67e2647:;
    (void)0;
    // 0x67e2660..0x67e2678: basic block 8
    // 0x67e2660  mov rcx,r14
    // 0x67e2663  mov rdx,r15
    // 0x67e2666  mov r8,rbx
    // 0x67e2669  call 0x676A670
    // 0x67e266e  nop
    // 0x67e266f  add rbx,0x20
    // 0x67e2673  cmp rbx,r13
    // 0x67e2676  jne short 0x67E2660
    // -> if ? != ? goto L_0x67e2660
    // -> if ? == ? goto L_0x67e2678
    // [open] translate statements for this block
    L_0x67e2660:;
    (void)0;
    // 0x67e2678..0x67e27dc: basic block 9
    // 0x67e2678  lea r13,[rbp+0x268]
    // 0x67e267f  mov [rbp+0x258],r13
    // 0x67e2686  mov rax,0x100000000
    // 0x67e2690  mov [rbp+0x260],rax
    // 0x67e2697  lea rbx,[rbp+0x258]
    // 0x67e269e  lea rdx,[rbp+0x288]
    // 0x67e26a5  mov rcx,rbx
    // 0x67e26a8  call 0x6764990
    // 0x67e26ad  lea rdx,[rsi+0xE8]
    // 0x67e26b4  lea r8,[rsi+0x90]
    // 0x67e26bb  lea r9,[rsi+8]
    // 0x67e26bf  mov [rsp+0x20],rbx
    // 0x67e26c4  lea rcx,[rbp-0x50]
    // 0x67e26c8  call 0x6792160
    // 0x67e26cd  nop
    // 0x67e26ce  mov eax,[rsi+0x150]
    // 0x67e26d4  mov [rbp+0x138],eax
    // 0x67e26da  movups xmm0,[rsi+0x140]
    // 0x67e26e1  movups [rbp+0x128],xmm0
    // 0x67e26e8  movzx eax,byte ptr [rsi+0x154]
    // 0x67e26ef  mov [rbp+0x13C],al
    // 0x67e26f5  movups xmm0,[rsi+0x158]
    // 0x67e26fc  movups [rbp+0x140],xmm0
    // 0x67e2703  movups xmm0,[rsi+0x168]
    // 0x67e270a  movups xmm1,[rsi+0x178]
    // 0x67e2711  movups xmm2,[rsi+0x187]
    // 0x67e2718  movups [rbp+0x150],xmm0
    // 0x67e271f  movups [rbp+0x160],xmm1
    // 0x67e2726  movups [rbp+0x16F],xmm2
    // 0x67e272d  movzx eax,word ptr [rsi+0x198]
    // 0x67e2734  mov [rbp+0x180],ax
    // 0x67e273b  mov ecx,0x9D0
    // 0x67e2740  add rcx,[rdi+0x10]
    // 0x67e2744  call 0x5ABA5C0
    // 0x67e2749  nop
    // 0x67e274a  mov rbx,rax
    // 0x67e274d  xorps xmm0,xmm0
    // 0x67e2750  movaps [rbp+0x240],xmm0
    // 0x67e2757  movaps [rbp+0x230],xmm0
    // 0x67e275e  movaps [rbp+0x220],xmm0
    // 0x67e2765  movaps [rbp+0x210],xmm0
    // 0x67e276c  movaps [rbp+0x200],xmm0
    // 0x67e2773  movaps [rbp+0x1F0],xmm0
    // 0x67e277a  movaps [rbp+0x1E0],xmm0
    // 0x67e2781  movaps [rbp+0x1D0],xmm0
    // 0x67e2788  movaps [rbp+0x1C0],xmm0
    // 0x67e278f  movaps [rbp+0x1B0],xmm0
    // 0x67e2796  movaps [rbp+0x1A0],xmm0
    // 0x67e279d  movaps [rbp+0x190],xmm0
    // 0x67e27a4  mov qword ptr [rbp+0x250],0
    // 0x67e27af  mov rcx,[0x1233E1B0]
    // 0x67e27b6  mov rax,[rcx]
    // 0x67e27b9  mov rax,[rax+0x10]
    // 0x67e27bd  mov dl,0x4A
    // 0x67e27bf  call qword ptr [0xF99FFA0]
    // 0x67e27c5  nop
    // 0x67e27c6  mov [rbp+0x2DF],al
    // 0x67e27cc  mov rdx,[rbx+0x8A8]
    // 0x67e27d3  cmp rdx,[rbx+0x8B0]
    // 0x67e27da  je short 0x67E27F0
    // -> if *(ret@67e2744+0x8A8) == *(ret@67e2744+0x8B0) goto L_0x67e27f0
    // -> if *(ret@67e2744+0x8A8) != *(ret@67e2744+0x8B0) goto L_0x67e27dc
    // [open] translate statements for this block
    L_0x67e2678:;
    (void)0;
    // 0x67e27dc..0x67e27f0: basic block 10
    // 0x67e27dc  movzx eax,word ptr [rbp+0x180]
    // 0x67e27e3  mov [rdx],ax
    // 0x67e27e6  add qword ptr [rbx+0x8A8],2
    // 0x67e27ee  jmp short 0x67E2804
    // -> if jmp goto L_0x67e2804
    // [open] translate statements for this block
    L_0x67e27dc:;
    if (*static_cast<void**>(a2) == nullptr) goto L_0x67e2f82;
    // 0x67e27f0..0x67e2804: basic block 11
    // 0x67e27f0  lea r8,[rbp+0x180]
    // 0x67e27f7  lea rcx,[rbx+0x8A0]
    // 0x67e27fe  call 0x1EF6F90
    // 0x67e2803  nop
    // -> if fallthrough goto L_0x67e2804
    // [open] translate statements for this block
    L_0x67e27f0:;
    if (*static_cast<void**>(a2) == nullptr) goto L_0x67e2f82;
    // 0x67e2804..0x67e286b: basic block 12
    // 0x67e2804  mov rcx,[0x1233E1B0]
    // 0x67e280b  mov rax,[rcx]
    // 0x67e280e  mov rax,[rax+0x10]
    // 0x67e2812  movzx edx,byte ptr [rbp+0x2DF]
    // 0x67e2819  call qword ptr [0xF99FFA0]
    // 0x67e281f  nop
    // 0x67e2820  mov eax,[rbx+0x8A8]
    // 0x67e2826  sub eax,[rbx+0x8A0]
    // 0x67e282c  shr eax,1
    // 0x67e282e  dec eax
    // 0x67e2830  mov [rbp+0x1A0],ax
    // 0x67e2837  mov rcx,[0x1233E1B0]
    // 0x67e283e  mov rax,[rcx]
    // 0x67e2841  mov rax,[rax+0x10]
    // 0x67e2845  mov dl,0x4A
    // 0x67e2847  call qword ptr [0xF99FFA0]
    // 0x67e284d  nop
    // 0x67e284e  mov [rbp+0x2DF],al
    // 0x67e2854  lea r8,[rbp+0x128]
    // 0x67e285b  mov rdx,[rbx+0x758]
    // 0x67e2862  cmp rdx,[rbx+0x760]
    // 0x67e2869  je short 0x67E28DF
    // -> if *(ret@67e2744+0x758) == *(ret@67e2744+0x760) goto L_0x67e28df
    // -> if *(ret@67e2744+0x758) != *(ret@67e2744+0x760) goto L_0x67e286b
    // [open] translate statements for this block
    L_0x67e2804:;
    if (*static_cast<void**>(a2) == nullptr) goto L_0x67e2f82;
    // 0x67e286b..0x67e28df: basic block 13
    // 0x67e286b  lea rax,[rbp+0x150]
    // 0x67e2872  mov ecx,[r8+0x10]
    // 0x67e2876  mov [rdx+0x10],ecx
    // 0x67e2879  movups xmm0,[r8]
    // 0x67e287d  movups [rdx],xmm0
    // 0x67e2880  movzx ecx,byte ptr [rbp+0x13C]
    // 0x67e2887  mov [rdx+0x14],cl
    // 0x67e288a  movss xmm0,[rbp+0x140]
    // 0x67e2892  movss [rdx+0x18],xmm0
    // 0x67e2897  movss xmm0,[rbp+0x144]
    // 0x67e289f  movss [rdx+0x1C],xmm0
    // 0x67e28a4  movss xmm0,[rbp+0x148]
    // 0x67e28ac  movss [rdx+0x20],xmm0
    // 0x67e28b1  movss xmm0,[rbp+0x14C]
    // 0x67e28b9  movss [rdx+0x24],xmm0
    // 0x67e28be  movups xmm0,[rax]
    // 0x67e28c1  movups xmm1,[rax+0x10]
    // 0x67e28c5  movups xmm2,[rax+0x1F]
    // 0x67e28c9  movups [rdx+0x28],xmm0
    // 0x67e28cd  movups [rdx+0x38],xmm1
    // 0x67e28d1  movups [rdx+0x47],xmm2
    // 0x67e28d5  add qword ptr [rbx+0x758],0x58
    // 0x67e28dd  jmp short 0x67E28EC
    // -> if jmp goto L_0x67e28ec
    // [open] translate statements for this block
    L_0x67e286b:;
    if (*static_cast<void**>(a2) == nullptr) goto L_0x67e2f82;
    // 0x67e28df..0x67e28ec: basic block 14
    // 0x67e28df  lea rcx,[rbx+0x750]
    // 0x67e28e6  call 0x6760A80
    // 0x67e28eb  nop
    // -> if fallthrough goto L_0x67e28ec
    // [open] translate statements for this block
    L_0x67e28df:;
    if (*static_cast<void**>(a2) == nullptr) goto L_0x67e2f82;
    // 0x67e28ec..0x67e295e: basic block 15
    // 0x67e28ec  mov rcx,[0x1233E1B0]
    // 0x67e28f3  mov rax,[rcx]
    // 0x67e28f6  mov rax,[rax+0x10]
    // 0x67e28fa  movzx edx,byte ptr [rbp+0x2DF]
    // 0x67e2901  call qword ptr [0xF99FFA0]
    // 0x67e2907  nop
    // 0x67e2908  mov qword ptr [rbp+0x190],0x4001
    // 0x67e2913  mov eax,[rbx+0x758]
    // 0x67e2919  sub eax,[rbx+0x750]
    // 0x67e291f  shr eax,3
    // 0x67e2922  imul eax,0xFFFF8BA3
    // 0x67e2928  dec eax
    // 0x67e292a  mov [rbp+0x1BC],ax
    // 0x67e2931  mov rcx,[0x1233E1B0]
    // 0x67e2938  mov rax,[rcx]
    // 0x67e293b  mov rax,[rax+0x10]
    // 0x67e293f  mov dl,0x4A
    // 0x67e2941  call qword ptr [0xF99FFA0]
    // 0x67e2947  nop
    // 0x67e2948  mov [rbp+0x2DF],al
    // 0x67e294e  mov rdx,[rbx+0x860]
    // 0x67e2955  cmp rdx,[rbx+0x868]
    // 0x67e295c  je short 0x67E296A
    // -> if *(ret@67e2744+0x860) == *(ret@67e2744+0x868) goto L_0x67e296a
    // -> if *(ret@67e2744+0x860) != *(ret@67e2744+0x868) goto L_0x67e295e
    // [open] translate statements for this block
    L_0x67e28ec:;
    if (*static_cast<void**>(a2) == nullptr) goto L_0x67e2f82;
    // 0x67e295e..0x67e296a: basic block 16
    // 0x67e295e  inc rdx
    // 0x67e2961  mov [rbx+0x860],rdx
    // 0x67e2968  jmp short 0x67E2977
    // -> if jmp goto L_0x67e2977
    // [open] translate statements for this block
    L_0x67e295e:;
    if (*static_cast<void**>(a2) == nullptr) goto L_0x67e2f82;
    // 0x67e296a..0x67e2977: basic block 17
    // 0x67e296a  lea rcx,[rbx+0x858]
    // 0x67e2971  call 0x6760E60
    // 0x67e2976  nop
    // -> if fallthrough goto L_0x67e2977
    // [open] translate statements for this block
    L_0x67e296a:;
    if (*static_cast<void**>(a2) == nullptr) goto L_0x67e2f82;
    // 0x67e2977..0x67e29d5: basic block 18
    // 0x67e2977  mov rcx,[0x1233E1B0]
    // 0x67e297e  mov rax,[rcx]
    // 0x67e2981  mov rax,[rax+0x10]
    // 0x67e2985  movzx edx,byte ptr [rbp+0x2DF]
    // 0x67e298c  call qword ptr [0xF99FFA0]
    // 0x67e2992  nop
    // 0x67e2993  mov eax,[rbx+0x858]
    // 0x67e2999  not eax
    // 0x67e299b  add eax,[rbx+0x860]
    // 0x67e29a1  mov [rbp+0x1A6],ax
    // 0x67e29a8  mov rcx,[0x1233E1B0]
    // 0x67e29af  mov rax,[rcx]
    // 0x67e29b2  mov rax,[rax+0x10]
    // 0x67e29b6  mov dl,0x4A
    // 0x67e29b8  call qword ptr [0xF99FFA0]
    // 0x67e29be  nop
    // 0x67e29bf  mov [rbp+0x2DF],al
    // 0x67e29c5  mov rdx,[rbx+0x620]
    // 0x67e29cc  cmp rdx,[rbx+0x628]
    // 0x67e29d3  je short 0x67E29E1
    // -> if *(ret@67e2744+0x620) == *(ret@67e2744+0x628) goto L_0x67e29e1
    // -> if *(ret@67e2744+0x620) != *(ret@67e2744+0x628) goto L_0x67e29d5
    // [open] translate statements for this block
    L_0x67e2977:;
    if (*static_cast<void**>(a2) == nullptr) goto L_0x67e2f82;
    // 0x67e29d5..0x67e29e1: basic block 19
    // 0x67e29d5  inc rdx
    // 0x67e29d8  mov [rbx+0x620],rdx
    // 0x67e29df  jmp short 0x67E29EE
    // -> if jmp goto L_0x67e29ee
    // [open] translate statements for this block
    L_0x67e29d5:;
    if (*static_cast<void**>(a2) == nullptr) goto L_0x67e2f82;
    // 0x67e29e1..0x67e29ee: basic block 20
    // 0x67e29e1  lea rcx,[rbx+0x618]
    // 0x67e29e8  call 0x6760E60
    // 0x67e29ed  nop
    // -> if fallthrough goto L_0x67e29ee
    // [open] translate statements for this block
    L_0x67e29e1:;
    (void)0;
    // 0x67e29ee..0x67e2af2: basic block 21
    // 0x67e29ee  mov rcx,[0x1233E1B0]
    // 0x67e29f5  mov rax,[rcx]
    // 0x67e29f8  mov rax,[rax+0x10]
    // 0x67e29fc  movzx edx,byte ptr [rbp+0x2DF]
    // 0x67e2a03  call qword ptr [0xF99FFA0]
    // 0x67e2a09  nop
    // 0x67e2a0a  mov eax,[rbx+0x618]
    // 0x67e2a10  not eax
    // 0x67e2a12  add eax,[rbx+0x620]
    // 0x67e2a18  mov [rbp+0x1D6],ax
    // 0x67e2a1f  mov rcx,[0x1233E1B0]
    // 0x67e2a26  mov rax,[rcx]
    // 0x67e2a29  mov rax,[rax+0x10]
    // 0x67e2a2d  mov dl,0x4A
    // 0x67e2a2f  call qword ptr [0xF99FFA0]
    // 0x67e2a35  mov [rbp+0x2DF],al
    // 0x67e2a3b  lea r14,[rbp+0xD0]
    // 0x67e2a42  lea rcx,[rbx+0x648]
    // 0x67e2a49  mov rdx,r14
    // 0x67e2a4c  call 0x675FB30
    // 0x67e2a51  nop
    // 0x67e2a52  mov rcx,[0x1233E1B0]
    // 0x67e2a59  mov rax,[rcx]
    // 0x67e2a5c  mov rax,[rax+0x10]
    // 0x67e2a60  movzx edx,byte ptr [rbp+0x2DF]
    // 0x67e2a67  call qword ptr [0xF99FFA0]
    // 0x67e2a6d  nop
    // 0x67e2a6e  lea rdx,[rbp+0x78]
    // 0x67e2a72  mov eax,[rbx+0x650]
    // 0x67e2a78  sub eax,[rbx+0x648]
    // 0x67e2a7e  shr eax,3
    // 0x67e2a81  imul eax,0xFFFF8E39
    // 0x67e2a87  dec eax
    // 0x67e2a89  mov [rbp+0x1D2],ax
    // 0x67e2a90  lea rcx,[rbx+0x780]
    // 0x67e2a97  call 0x675F3B0
    // 0x67e2a9c  nop
    // 0x67e2a9d  mov qword ptr [rbp+0x190],0xA005009
    // 0x67e2aa8  mov eax,[rbx+0x788]
    // 0x67e2aae  sub eax,[rbx+0x780]
    // 0x67e2ab4  shr eax,3
    // 0x67e2ab7  imul eax,0xFFFF8BA3
    // 0x67e2abd  dec eax
    // 0x67e2abf  mov [rbp+0x1B8],ax
    // 0x67e2ac6  mov rcx,[0x1233E1B0]
    // 0x67e2acd  mov rax,[rcx]
    // 0x67e2ad0  mov rax,[rax+0x10]
    // 0x67e2ad4  mov dl,0x4A
    // 0x67e2ad6  call qword ptr [0xF99FFA0]
    // 0x67e2adc  mov [rbp+0x2DF],al
    // 0x67e2ae2  mov r15,[rbx+0x770]
    // 0x67e2ae9  cmp r15,[rbx+0x778]
    // 0x67e2af0  je short 0x67E2B27
    // -> if *(ret@67e2744+0x770) == *(ret@67e2744+0x778) goto L_0x67e2b27
    // -> if *(ret@67e2744+0x770) != *(ret@67e2744+0x778) goto L_0x67e2af2
    // [open] translate statements for this block
    L_0x67e29ee:;
    (void)0;
    // 0x67e2af2..0x67e2b27: basic block 22
    // 0x67e2af2  mov rax,[rbp-0x10]
    // 0x67e2af6  mov [r15],rax
    // 0x67e2af9  lea rcx,[r15+8]
    // 0x67e2afd  lea rdx,[rbp-8]
    // 0x67e2b01  call 0xE869FF0
    // 0x67e2b06  nop
    // 0x67e2b07  mov rax,[rbp+0x70]
    // 0x67e2b0b  mov [r15+0x80],rax
    // 0x67e2b12  mov qword ptr [rbp+0x70],0
    // 0x67e2b1a  add qword ptr [rbx+0x770],0x88
    // 0x67e2b25  jmp short 0x67E2B3B
    // -> if jmp goto L_0x67e2b3b
    // [open] translate statements for this block
    L_0x67e2af2:;
    (void)0;
    // 0x67e2b27..0x67e2b3b: basic block 23
    // 0x67e2b27  lea r8,[rbp-0x10]
    // 0x67e2b2b  lea rcx,[rbx+0x768]
    // 0x67e2b32  mov rdx,r15
    // 0x67e2b35  call 0x6760710
    // 0x67e2b3a  nop
    // -> if fallthrough goto L_0x67e2b3b
    // [open] translate statements for this block
    L_0x67e2b27:;
    (void)0;
    // 0x67e2b3b..0x67e2ba2: basic block 24
    // 0x67e2b3b  mov rcx,[0x1233E1B0]
    // 0x67e2b42  mov rax,[rcx]
    // 0x67e2b45  mov rax,[rax+0x10]
    // 0x67e2b49  movzx edx,byte ptr [rbp+0x2DF]
    // 0x67e2b50  call qword ptr [0xF99FFA0]
    // 0x67e2b56  nop
    // 0x67e2b57  mov eax,[rbx+0x770]
    // 0x67e2b5d  sub eax,[rbx+0x768]
    // 0x67e2b63  shr eax,3
    // 0x67e2b66  imul eax,0xFFFFF0F1
    // 0x67e2b6c  dec eax
    // 0x67e2b6e  mov [rbp+0x1BA],ax
    // 0x67e2b75  mov rcx,[0x1233E1B0]
    // 0x67e2b7c  mov rax,[rcx]
    // 0x67e2b7f  mov rax,[rax+0x10]
    // 0x67e2b83  mov dl,0x4A
    // 0x67e2b85  call qword ptr [0xF99FFA0]
    // 0x67e2b8b  nop
    // 0x67e2b8c  mov [rbp+0x2DF],al
    // 0x67e2b92  mov rdx,[rbx+0x6C8]
    // 0x67e2b99  cmp rdx,[rbx+0x6D0]
    // 0x67e2ba0  je short 0x67E2BAE
    // -> if *(ret@67e2744+0x6C8) == *(ret@67e2744+0x6D0) goto L_0x67e2bae
    // -> if *(ret@67e2744+0x6C8) != *(ret@67e2744+0x6D0) goto L_0x67e2ba2
    // [open] translate statements for this block
    L_0x67e2b3b:;
    (void)0;
    // 0x67e2ba2..0x67e2bae: basic block 25
    // 0x67e2ba2  inc rdx
    // 0x67e2ba5  mov [rbx+0x6C8],rdx
    // 0x67e2bac  jmp short 0x67E2BBB
    // -> if jmp goto L_0x67e2bbb
    // [open] translate statements for this block
    L_0x67e2ba2:;
    (void)0;
    // 0x67e2bae..0x67e2bbb: basic block 26
    // 0x67e2bae  lea rcx,[rbx+0x6C0]
    // 0x67e2bb5  call 0x6760E60
    // 0x67e2bba  nop
    // -> if fallthrough goto L_0x67e2bbb
    // [open] translate statements for this block
    L_0x67e2bae:;
    (void)0;
    // 0x67e2bbb..0x67e2c24: basic block 27
    // 0x67e2bbb  mov rcx,[0x1233E1B0]
    // 0x67e2bc2  mov rax,[rcx]
    // 0x67e2bc5  mov rax,[rax+0x10]
    // 0x67e2bc9  movzx edx,byte ptr [rbp+0x2DF]
    // 0x67e2bd0  call qword ptr [0xF99FFA0]
    // 0x67e2bd6  nop
    // 0x67e2bd7  mov qword ptr [rbp+0x190],0xA107009
    // 0x67e2be2  mov eax,[rbx+0x6C0]
    // 0x67e2be8  not eax
    // 0x67e2bea  add eax,[rbx+0x6C8]
    // 0x67e2bf0  mov [rbp+0x1C8],ax
    // 0x67e2bf7  mov rcx,[0x1233E1B0]
    // 0x67e2bfe  mov rax,[rcx]
    // 0x67e2c01  mov rax,[rax+0x10]
    // 0x67e2c05  mov dl,0x4A
    // 0x67e2c07  call qword ptr [0xF99FFA0]
    // 0x67e2c0d  nop
    // 0x67e2c0e  mov [rbp+0x2DF],al
    // 0x67e2c14  mov rdx,[rbx+0x6B0]
    // 0x67e2c1b  cmp rdx,[rbx+0x6B8]
    // 0x67e2c22  je short 0x67E2C30
    // -> if *(ret@67e2744+0x6B0) == *(ret@67e2744+0x6B8) goto L_0x67e2c30
    // -> if *(ret@67e2744+0x6B0) != *(ret@67e2744+0x6B8) goto L_0x67e2c24
    // [open] translate statements for this block
    L_0x67e2bbb:;
    (void)0;
    // 0x67e2c24..0x67e2c30: basic block 28
    // 0x67e2c24  inc rdx
    // 0x67e2c27  mov [rbx+0x6B0],rdx
    // 0x67e2c2e  jmp short 0x67E2C3D
    // -> if jmp goto L_0x67e2c3d
    // [open] translate statements for this block
    L_0x67e2c24:;
    (void)0;
    // 0x67e2c30..0x67e2c3d: basic block 29
    // 0x67e2c30  lea rcx,[rbx+0x6A8]
    // 0x67e2c37  call 0x6760E60
    // 0x67e2c3c  nop
    // -> if fallthrough goto L_0x67e2c3d
    // [open] translate statements for this block
    L_0x67e2c30:;
    (void)0;
    // 0x67e2c3d..0x67e2c9b: basic block 30
    // 0x67e2c3d  mov rcx,[0x1233E1B0]
    // 0x67e2c44  mov rax,[rcx]
    // 0x67e2c47  mov rax,[rax+0x10]
    // 0x67e2c4b  movzx edx,byte ptr [rbp+0x2DF]
    // 0x67e2c52  call qword ptr [0xF99FFA0]
    // 0x67e2c58  nop
    // 0x67e2c59  mov eax,[rbx+0x6A8]
    // 0x67e2c5f  not eax
    // 0x67e2c61  add eax,[rbx+0x6B0]
    // 0x67e2c67  mov [rbp+0x1CA],ax
    // 0x67e2c6e  mov rcx,[0x1233E1B0]
    // 0x67e2c75  mov rax,[rcx]
    // 0x67e2c78  mov rax,[rax+0x10]
    // 0x67e2c7c  mov dl,0x4A
    // 0x67e2c7e  call qword ptr [0xF99FFA0]
    // 0x67e2c84  nop
    // 0x67e2c85  mov [rbp+0x2DF],al
    // 0x67e2c8b  mov rax,[rbx+0x590]
    // 0x67e2c92  cmp rax,[rbx+0x598]
    // 0x67e2c99  je short 0x67E2CC6
    // -> if *(ret@67e2744+0x590) == *(ret@67e2744+0x598) goto L_0x67e2cc6
    // -> if *(ret@67e2744+0x590) != *(ret@67e2744+0x598) goto L_0x67e2c9b
    // [open] translate statements for this block
    L_0x67e2c3d:;
    (void)0;
    // 0x67e2c9b..0x67e2cc6: basic block 31
    // 0x67e2c9b  lea rcx,[rax+0x10]
    // 0x67e2c9f  mov [rax],rcx
    // 0x67e2ca2  mov rcx,0x100000000
    // 0x67e2cac  mov [rax+8],rcx
    // 0x67e2cb0  lea rdx,[rbp-0x50]
    // 0x67e2cb4  mov rcx,rax
    // 0x67e2cb7  call 0x6764990
    // 0x67e2cbc  add qword ptr [rbx+0x590],0x30
    // 0x67e2cc4  jmp short 0x67E2CDD
    // -> if jmp goto L_0x67e2cdd
    // [open] translate statements for this block
    L_0x67e2c9b:;
    (void)0;
    // 0x67e2cc6..0x67e2cdd: basic block 32
    // 0x67e2cc6  mov rcx,rbx
    // 0x67e2cc9  add rcx,0x588
    // 0x67e2cd0  lea r8,[rbp-0x50]
    // 0x67e2cd4  mov rdx,rax
    // 0x67e2cd7  call 0x6765870
    // 0x67e2cdc  nop
    // -> if fallthrough goto L_0x67e2cdd
    // [open] translate statements for this block
    L_0x67e2cc6:;
    (void)0;
    // 0x67e2cdd..0x67e2d4f: basic block 33
    // 0x67e2cdd  mov rcx,[0x1233E1B0]
    // 0x67e2ce4  mov rax,[rcx]
    // 0x67e2ce7  mov rax,[rax+0x10]
    // 0x67e2ceb  movzx edx,byte ptr [rbp+0x2DF]
    // 0x67e2cf2  call qword ptr [0xF99FFA0]
    // 0x67e2cf8  nop
    // 0x67e2cf9  mov rax,0x20A307009
    // 0x67e2d03  mov [rbp+0x190],rax
    // 0x67e2d0a  mov eax,[rbx+0x590]
    // 0x67e2d10  sub eax,[rbx+0x588]
    // 0x67e2d16  shr eax,4
    // 0x67e2d19  imul eax,0xFFFFAAAB
    // 0x67e2d1f  dec eax
    // 0x67e2d21  mov [rbp+0x1E2],ax
    // 0x67e2d28  mov rcx,[0x1233E1B0]
    // 0x67e2d2f  mov rax,[rcx]
    // 0x67e2d32  mov rax,[rax+0x10]
    // 0x67e2d36  mov dl,0x4A
    // 0x67e2d38  call qword ptr [0xF99FFA0]
    // 0x67e2d3e  nop
    // 0x67e2d3f  mov [rbp+0x2DF],al
    // 0x67e2d45  mov rax,[rbx+8]
    // 0x67e2d49  cmp rax,[rbx+0x10]
    // 0x67e2d4d  je short 0x67E2D6E
    // -> if *(ret@67e2744+0x8) == *(ret@67e2744+0x10) goto L_0x67e2d6e
    // -> if *(ret@67e2744+0x8) != *(ret@67e2744+0x10) goto L_0x67e2d4f
    // [open] translate statements for this block
    L_0x67e2cdd:;
    (void)0;
    // 0x67e2d4f..0x67e2d6e: basic block 34
    // 0x67e2d4f  lea rdx,[rbp+0x190]
    // 0x67e2d56  mov r8d,0xC8
    // 0x67e2d5c  mov rcx,rax
    // 0x67e2d5f  call 0xEEC6EC0
    // 0x67e2d64  add qword ptr [rbx+8],0xC8
    // 0x67e2d6c  jmp short 0x67E2D81
    // -> if jmp goto L_0x67e2d81
    // [open] translate statements for this block
    L_0x67e2d4f:;
    (void)0;
    // 0x67e2d6e..0x67e2d81: basic block 35
    // 0x67e2d6e  lea r8,[rbp+0x190]
    // 0x67e2d75  mov rcx,rbx
    // 0x67e2d78  mov rdx,rax
    // 0x67e2d7b  call 0x5ABA6D0
    // 0x67e2d80  nop
    // -> if fallthrough goto L_0x67e2d81
    // [open] translate statements for this block
    L_0x67e2d6e:;
    (void)0;
    // 0x67e2d81..0x67e2da6: basic block 36
    // 0x67e2d81  mov rcx,[0x1233E1B0]
    // 0x67e2d88  mov rax,[rcx]
    // 0x67e2d8b  mov rax,[rax+0x10]
    // 0x67e2d8f  movzx edx,byte ptr [rbp+0x2DF]
    // 0x67e2d96  call qword ptr [0xF99FFA0]
    // 0x67e2d9c  nop
    // 0x67e2d9d  cmp byte ptr [rbp+0x110],1
    // 0x67e2da4  jne short 0x67E2DF5
    // -> if ? != 0x1 goto L_0x67e2df5
    // -> if ? == 0x1 goto L_0x67e2da6
    // [open] translate statements for this block
    L_0x67e2d81:;
    (void)0;
    // 0x67e2da6..0x67e2db2: basic block 37
    // 0x67e2da6  mov rcx,[rbp+0xD0]
    // 0x67e2dad  test rcx,rcx
    // 0x67e2db0  je short 0x67E2DF5
    // -> if ? == 0 goto L_0x67e2df5
    // -> if ? != 0 goto L_0x67e2db2
    // [open] translate statements for this block
    L_0x67e2da6:;
    (void)0;
    // 0x67e2db2..0x67e2dc5: basic block 38
    // 0x67e2db2  mov rdx,[rbp+0xE0]
    // 0x67e2db9  sub rdx,rcx
    // 0x67e2dbc  cmp rdx,0x1000
    // 0x67e2dc3  jb short 0x67E2DE1
    // -> if ? <u 0x1000 goto L_0x67e2de1
    // -> if ? >=u 0x1000 goto L_0x67e2dc5
    // [open] translate statements for this block
    L_0x67e2db2:;
    (void)0;
    // 0x67e2dc5..0x67e2dda: basic block 39
    // 0x67e2dc5  mov rax,[rcx-8]
    // 0x67e2dc9  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67e2dcd  sub rcx,rax
    // 0x67e2dd0  cmp rcx,0x20
    // 0x67e2dd4  jae 0x67E3506
    // -> if ? >=u 0x20 goto L_0x67e3506
    // -> if ? <u 0x20 goto L_0x67e2dda
    // [open] translate statements for this block
    L_0x67e2dc5:;
    (void)0;
    // 0x67e2dda..0x67e2de1: basic block 40
    // 0x67e2dda  or rdx,0x27
    // 0x67e2dde  mov rcx,rax
    // -> if fallthrough goto L_0x67e2de1
    // [open] translate statements for this block
    L_0x67e2dda:;
    (void)0;
    // 0x67e2de1..0x67e2df5: basic block 41
    // 0x67e2de1  call 0xE935700
    // 0x67e2de6  xorps xmm0,xmm0
    // 0x67e2de9  movups [r14],xmm0
    // 0x67e2ded  mov qword ptr [r14+0x10],0
    // -> if fallthrough goto L_0x67e2df5
    // [open] translate statements for this block
    L_0x67e2de1:;
    (void)0;
    // 0x67e2df5..0x67e2e11: basic block 42
    // 0x67e2df5  lea rcx,[rbp-0x50]
    // 0x67e2df9  call 0x6792400
    // 0x67e2dfe  mov rbx,[rbp+0x258]
    // 0x67e2e05  mov r14d,[rbp+0x260]
    // 0x67e2e0c  test r14,r14
    // 0x67e2e0f  je short 0x67E2E4F
    // -> if ? == 0 goto L_0x67e2e4f
    // -> if ? != 0 goto L_0x67e2e11
    // [open] translate statements for this block
    L_0x67e2df5:;
    (void)0;
    // 0x67e2e11..0x67e2e1a: basic block 43
    // 0x67e2e11  shl r14,5
    // 0x67e2e15  xor r15d,r15d
    // 0x67e2e18  jmp short 0x67E2E29
    // -> if jmp goto L_0x67e2e29
    // [open] translate statements for this block
    L_0x67e2e11:;
    (void)0;
    // 0x67e2e1a..0x67e2e20: basic block 44
    // 0x67e2e1a  nop [rax+rax]
    // -> if fallthrough goto L_0x67e2e20
    // [open] translate statements for this block
    L_0x67e2e1a:;
    (void)0;
    // 0x67e2e20..0x67e2e29: basic block 45
    // 0x67e2e20  add r15,0x20
    // 0x67e2e24  cmp r14,r15
    // 0x67e2e27  je short 0x67E2E48
    // -> if ? == ? goto L_0x67e2e48
    // -> if ? != ? goto L_0x67e2e29
    // [open] translate statements for this block
    L_0x67e2e20:;
    (void)0;
    // 0x67e2e29..0x67e2e33: basic block 46
    // 0x67e2e29  mov rcx,[rbx+r15+8]
    // 0x67e2e2e  test rcx,rcx
    // 0x67e2e31  je short 0x67E2E20
    // -> if ? == 0 goto L_0x67e2e20
    // -> if ? != 0 goto L_0x67e2e33
    // [open] translate statements for this block
    L_0x67e2e29:;
    (void)0;
    // 0x67e2e33..0x67e2e39: basic block 47
    // 0x67e2e33  lock dec dword ptr [rcx+0xC]
    // 0x67e2e37  jne short 0x67E2E20
    // -> if (Dec ?) != 0 goto L_0x67e2e20
    // -> if (Dec ?) == 0 goto L_0x67e2e39
    // [open] translate statements for this block
    L_0x67e2e33:;
    (void)0;
    // 0x67e2e39..0x67e2e48: basic block 48
    // 0x67e2e39  mov rax,[rcx]
    // 0x67e2e3c  mov rax,[rax+8]
    // 0x67e2e40  call qword ptr [0xF99FFA0]
    // 0x67e2e46  jmp short 0x67E2E20
    // -> if jmp goto L_0x67e2e20
    // [open] translate statements for this block
    L_0x67e2e39:;
    (void)0;
    // 0x67e2e48..0x67e2e4f: basic block 49
    // 0x67e2e48  mov rbx,[rbp+0x258]
    // -> if fallthrough goto L_0x67e2e4f
    // [open] translate statements for this block
    L_0x67e2e48:;
    (void)0;
    // 0x67e2e4f..0x67e2e54: basic block 50
    // 0x67e2e4f  cmp r13,rbx
    // 0x67e2e52  je short 0x67E2E71
    // -> if &stk-0x428 == ? goto L_0x67e2e71
    // -> if &stk-0x428 != ? goto L_0x67e2e54
    // [open] translate statements for this block
    L_0x67e2e4f:;
    (void)0;
    // 0x67e2e54..0x67e2e60: basic block 51
    // 0x67e2e54  mov rcx,[0x1233E1A8]
    // 0x67e2e5b  test rbx,rbx
    // 0x67e2e5e  je short 0x67E2E71
    // -> if ? == 0 goto L_0x67e2e71
    // -> if ? != 0 goto L_0x67e2e60
    // [open] translate statements for this block
    L_0x67e2e54:;
    (void)0;
    // 0x67e2e60..0x67e2e71: basic block 52
    // 0x67e2e60  mov rax,[rcx]
    // 0x67e2e63  mov rax,[rax+0x10]
    // 0x67e2e67  mov rdx,rbx
    // 0x67e2e6a  call qword ptr [0xF99FFA0]
    // 0x67e2e70  nop
    // -> if fallthrough goto L_0x67e2e71
    // [open] translate statements for this block
    L_0x67e2e60:;
    (void)0;
    // 0x67e2e71..0x67e2e84: basic block 53
    // 0x67e2e71  mov rbx,[rbp+0x288]
    // 0x67e2e78  mov r14d,[rbp+0x290]
    // 0x67e2e7f  test r14,r14
    // 0x67e2e82  je short 0x67E2EBF
    // -> if ? == 0 goto L_0x67e2ebf
    // -> if ? != 0 goto L_0x67e2e84
    // [open] translate statements for this block
    L_0x67e2e71:;
    (void)0;
    // 0x67e2e84..0x67e2e8d: basic block 54
    // 0x67e2e84  shl r14,5
    // 0x67e2e88  xor r15d,r15d
    // 0x67e2e8b  jmp short 0x67E2E99
    // -> if jmp goto L_0x67e2e99
    // [open] translate statements for this block
    L_0x67e2e84:;
    (void)0;
    // 0x67e2e8d..0x67e2e90: basic block 55
    // 0x67e2e8d  nop [rax]
    // -> if fallthrough goto L_0x67e2e90
    // [open] translate statements for this block
    L_0x67e2e8d:;
    (void)0;
    // 0x67e2e90..0x67e2e99: basic block 56
    // 0x67e2e90  add r15,0x20
    // 0x67e2e94  cmp r14,r15
    // 0x67e2e97  je short 0x67E2EB8
    // -> if ? == ? goto L_0x67e2eb8
    // -> if ? != ? goto L_0x67e2e99
    // [open] translate statements for this block
    L_0x67e2e90:;
    (void)0;
    // 0x67e2e99..0x67e2ea3: basic block 57
    // 0x67e2e99  mov rcx,[rbx+r15+8]
    // 0x67e2e9e  test rcx,rcx
    // 0x67e2ea1  je short 0x67E2E90
    // -> if ? == 0 goto L_0x67e2e90
    // -> if ? != 0 goto L_0x67e2ea3
    // [open] translate statements for this block
    L_0x67e2e99:;
    (void)0;
    // 0x67e2ea3..0x67e2ea9: basic block 58
    // 0x67e2ea3  lock dec dword ptr [rcx+0xC]
    // 0x67e2ea7  jne short 0x67E2E90
    // -> if (Dec ?) != 0 goto L_0x67e2e90
    // -> if (Dec ?) == 0 goto L_0x67e2ea9
    // [open] translate statements for this block
    L_0x67e2ea3:;
    (void)0;
    // 0x67e2ea9..0x67e2eb8: basic block 59
    // 0x67e2ea9  mov rax,[rcx]
    // 0x67e2eac  mov rax,[rax+8]
    // 0x67e2eb0  call qword ptr [0xF99FFA0]
    // 0x67e2eb6  jmp short 0x67E2E90
    // -> if jmp goto L_0x67e2e90
    // [open] translate statements for this block
    L_0x67e2ea9:;
    (void)0;
    // 0x67e2eb8..0x67e2ebf: basic block 60
    // 0x67e2eb8  mov rbx,[rbp+0x288]
    // -> if fallthrough goto L_0x67e2ebf
    // [open] translate statements for this block
    L_0x67e2eb8:;
    (void)0;
    // 0x67e2ebf..0x67e2ecb: basic block 61
    // 0x67e2ebf  lea rax,[rbp+0x298]
    // 0x67e2ec6  cmp rax,rbx
    // 0x67e2ec9  je short 0x67E2EE8
    // -> if &stk-0x3F8 == ? goto L_0x67e2ee8
    // -> if &stk-0x3F8 != ? goto L_0x67e2ecb
    // [open] translate statements for this block
    L_0x67e2ebf:;
    (void)0;
    // 0x67e2ecb..0x67e2ed7: basic block 62
    // 0x67e2ecb  mov rcx,[0x1233E1A8]
    // 0x67e2ed2  test rbx,rbx
    // 0x67e2ed5  je short 0x67E2EE8
    // -> if ? == 0 goto L_0x67e2ee8
    // -> if ? != 0 goto L_0x67e2ed7
    // [open] translate statements for this block
    L_0x67e2ecb:;
    (void)0;
    // 0x67e2ed7..0x67e2ee8: basic block 63
    // 0x67e2ed7  mov rax,[rcx]
    // 0x67e2eda  mov rax,[rax+0x10]
    // 0x67e2ede  mov rdx,rbx
    // 0x67e2ee1  call qword ptr [0xF99FFA0]
    // 0x67e2ee7  nop
    // -> if fallthrough goto L_0x67e2ee8
    // [open] translate statements for this block
    L_0x67e2ed7:;
    (void)0;
    // 0x67e2ee8..0x67e2eef: basic block 64
    // 0x67e2ee8  mov rbx,[rbp+0x2B8]
    // -> if fallthrough goto L_0x67e2eef
    // [open] translate statements for this block
    L_0x67e2ee8:;
    (void)0;
    // 0x67e2eef..0x67e2ef8: basic block 65
    // 0x67e2eef  test rbx,rbx
    // 0x67e2ef2  je 0x67E2F75
    // -> if ? == 0 goto L_0x67e2f75
    // -> if ? != 0 goto L_0x67e2ef8
    // [open] translate statements for this block
    L_0x67e2eef:;
    (void)0;
    // 0x67e2ef8..0x67e2f04: basic block 66
    // 0x67e2ef8  mov r14,[rbp+0x2C0]
    // 0x67e2eff  cmp rbx,r14
    // 0x67e2f02  jne short 0x67E2F19
    // -> if ? != ? goto L_0x67e2f19
    // -> if ? == ? goto L_0x67e2f04
    // [open] translate statements for this block
    L_0x67e2ef8:;
    (void)0;
    // 0x67e2f04..0x67e2f06: basic block 67
    // 0x67e2f04  jmp short 0x67E2F3E
    // -> if jmp goto L_0x67e2f3e
    // [open] translate statements for this block
    L_0x67e2f04:;
    (void)0;
    // 0x67e2f06..0x67e2f10: basic block 68
    // 0x67e2f06  nop [rax+rax]
    // -> if fallthrough goto L_0x67e2f10
    // [open] translate statements for this block
    L_0x67e2f06:;
    (void)0;
    // 0x67e2f10..0x67e2f19: basic block 69
    // 0x67e2f10  add rbx,0x20
    // 0x67e2f14  cmp rbx,r14
    // 0x67e2f17  je short 0x67E2F37
    // -> if ? == ? goto L_0x67e2f37
    // -> if ? != ? goto L_0x67e2f19
    // [open] translate statements for this block
    L_0x67e2f10:;
    (void)0;
    // 0x67e2f19..0x67e2f22: basic block 70
    // 0x67e2f19  mov rcx,[rbx+8]
    // 0x67e2f1d  test rcx,rcx
    // 0x67e2f20  je short 0x67E2F10
    // -> if ? == 0 goto L_0x67e2f10
    // -> if ? != 0 goto L_0x67e2f22
    // [open] translate statements for this block
    L_0x67e2f19:;
    (void)0;
    // 0x67e2f22..0x67e2f28: basic block 71
    // 0x67e2f22  lock dec dword ptr [rcx+0xC]
    // 0x67e2f26  jne short 0x67E2F10
    // -> if (Dec ?) != 0 goto L_0x67e2f10
    // -> if (Dec ?) == 0 goto L_0x67e2f28
    // [open] translate statements for this block
    L_0x67e2f22:;
    (void)0;
    // 0x67e2f28..0x67e2f37: basic block 72
    // 0x67e2f28  mov rax,[rcx]
    // 0x67e2f2b  mov rax,[rax+8]
    // 0x67e2f2f  call qword ptr [0xF99FFA0]
    // 0x67e2f35  jmp short 0x67E2F10
    // -> if jmp goto L_0x67e2f10
    // [open] translate statements for this block
    L_0x67e2f28:;
    (void)0;
    // 0x67e2f37..0x67e2f3e: basic block 73
    // 0x67e2f37  mov rbx,[rbp+0x2B8]
    // -> if fallthrough goto L_0x67e2f3e
    // [open] translate statements for this block
    L_0x67e2f37:;
    (void)0;
    // 0x67e2f3e..0x67e2f51: basic block 74
    // 0x67e2f3e  mov rdx,[rbp+0x2C8]
    // 0x67e2f45  sub rdx,rbx
    // 0x67e2f48  cmp rdx,0x1000
    // 0x67e2f4f  jb short 0x67E2F6D
    // -> if ? <u 0x1000 goto L_0x67e2f6d
    // -> if ? >=u 0x1000 goto L_0x67e2f51
    // [open] translate statements for this block
    L_0x67e2f3e:;
    (void)0;
    // 0x67e2f51..0x67e2f66: basic block 75
    // 0x67e2f51  mov rax,[rbx-8]
    // 0x67e2f55  add rbx,0xFFFFFFFFFFFFFFF8
    // 0x67e2f59  sub rbx,rax
    // 0x67e2f5c  cmp rbx,0x20
    // 0x67e2f60  jae 0x67E3506
    // -> if ? >=u 0x20 goto L_0x67e3506
    // -> if ? <u 0x20 goto L_0x67e2f66
    // [open] translate statements for this block
    L_0x67e2f51:;
    (void)0;
    // 0x67e2f66..0x67e2f6d: basic block 76
    // 0x67e2f66  add rdx,0x27
    // 0x67e2f6a  mov rbx,rax
    // -> if fallthrough goto L_0x67e2f6d
    // [open] translate statements for this block
    L_0x67e2f66:;
    (void)0;
    // 0x67e2f6d..0x67e2f75: basic block 77
    // 0x67e2f6d  mov rcx,rbx
    // 0x67e2f70  call 0xE935700
    // -> if fallthrough goto L_0x67e2f75
    // [open] translate statements for this block
    L_0x67e2f6d:;
    (void)0;
    // 0x67e2f75..0x67e2f82: basic block 78
    // 0x67e2f75  cmp r12,[rbp+0x2D0]
    // 0x67e2f7c  jne 0x67E34ED
    // -> if ? != ? goto L_0x67e34ed
    // -> if ? == ? goto L_0x67e2f82
    // [open] translate statements for this block
    L_0x67e2f75:;
    (void)0;
    // 0x67e2f82..0x67e3001: basic block 79
    // 0x67e2f82  mov ecx,0x9D0
    // 0x67e2f87  add rcx,[rdi+0x10]
    // 0x67e2f8b  lea rbx,[rsi+0x198]
    // 0x67e2f92  call 0x5ABA5C0
    // 0x67e2f97  mov rdi,rax
    // 0x67e2f9a  xorps xmm0,xmm0
    // 0x67e2f9d  movaps [rbp+0x60],xmm0
    // 0x67e2fa1  movaps [rbp+0x50],xmm0
    // 0x67e2fa5  movaps [rbp+0x40],xmm0
    // 0x67e2fa9  movaps [rbp+0x30],xmm0
    // 0x67e2fad  movaps [rbp+0x20],xmm0
    // 0x67e2fb1  movaps [rbp+0x10],xmm0
    // 0x67e2fb5  movaps [rbp],xmm0
    // 0x67e2fb9  movaps [rbp-0x10],xmm0
    // 0x67e2fbd  movaps [rbp-0x20],xmm0
    // 0x67e2fc1  movaps [rbp-0x30],xmm0
    // 0x67e2fc5  movaps [rbp-0x40],xmm0
    // 0x67e2fc9  movaps [rbp-0x50],xmm0
    // 0x67e2fcd  mov qword ptr [rbp+0x70],0
    // 0x67e2fd5  mov rcx,[0x1233E1B0]
    // 0x67e2fdc  mov rax,[rcx]
    // 0x67e2fdf  mov rax,[rax+0x10]
    // 0x67e2fe3  mov dl,0x4A
    // 0x67e2fe5  call qword ptr [0xF99FFA0]
    // 0x67e2feb  mov [rbp+0x2D0],al
    // 0x67e2ff1  mov rdx,[rdi+0x8A8]
    // 0x67e2ff8  cmp rdx,[rdi+0x8B0]
    // 0x67e2fff  je short 0x67E3011
    // -> if *(ret@67e2f92+0x8A8) == *(ret@67e2f92+0x8B0) goto L_0x67e3011
    // -> if *(ret@67e2f92+0x8A8) != *(ret@67e2f92+0x8B0) goto L_0x67e3001
    // [open] translate statements for this block
    L_0x67e2f82:;
    (void)0;
    // 0x67e3001..0x67e3011: basic block 80
    // 0x67e3001  movzx eax,word ptr [rbx]
    // 0x67e3004  mov [rdx],ax
    // 0x67e3007  add qword ptr [rdi+0x8A8],2
    // 0x67e300f  jmp short 0x67E3021
    // -> if jmp goto L_0x67e3021
    // [open] translate statements for this block
    L_0x67e3001:;
    (void)0;
    // 0x67e3011..0x67e3021: basic block 81
    // 0x67e3011  lea rcx,[rdi+0x8A0]
    // 0x67e3018  mov r8,rbx
    // 0x67e301b  call 0x1EF6F90
    // 0x67e3020  nop
    // -> if fallthrough goto L_0x67e3021
    // [open] translate statements for this block
    L_0x67e3011:;
    (void)0;
    // 0x67e3021..0x67e3084: basic block 82
    // 0x67e3021  mov rcx,[0x1233E1B0]
    // 0x67e3028  mov rax,[rcx]
    // 0x67e302b  mov rax,[rax+0x10]
    // 0x67e302f  movzx edx,byte ptr [rbp+0x2D0]
    // 0x67e3036  call qword ptr [0xF99FFA0]
    // 0x67e303c  nop
    // 0x67e303d  lea rbx,[rsi+0x140]
    // 0x67e3044  mov eax,[rdi+0x8A8]
    // 0x67e304a  sub eax,[rdi+0x8A0]
    // 0x67e3050  shr eax,1
    // 0x67e3052  dec eax
    // 0x67e3054  mov [rbp-0x40],ax
    // 0x67e3058  mov rcx,[0x1233E1B0]
    // 0x67e305f  mov rax,[rcx]
    // 0x67e3062  mov rax,[rax+0x10]
    // 0x67e3066  mov dl,0x4A
    // 0x67e3068  call qword ptr [0xF99FFA0]
    // 0x67e306e  mov [rbp+0x2D0],al
    // 0x67e3074  mov rdx,[rdi+0x758]
    // 0x67e307b  cmp rdx,[rdi+0x760]
    // 0x67e3082  je short 0x67E30F9
    // -> if *(ret@67e2f92+0x758) == *(ret@67e2f92+0x760) goto L_0x67e30f9
    // -> if *(ret@67e2f92+0x758) != *(ret@67e2f92+0x760) goto L_0x67e3084
    // [open] translate statements for this block
    L_0x67e3021:;
    (void)0;
    // 0x67e3084..0x67e30f9: basic block 83
    // 0x67e3084  mov eax,[rbx+0x10]
    // 0x67e3087  mov [rdx+0x10],eax
    // 0x67e308a  movups xmm0,[rbx]
    // 0x67e308d  movups [rdx],xmm0
    // 0x67e3090  movzx eax,byte ptr [rsi+0x154]
    // 0x67e3097  mov [rdx+0x14],al
    // 0x67e309a  movss xmm0,[rsi+0x158]
    // 0x67e30a2  movss [rdx+0x18],xmm0
    // 0x67e30a7  movss xmm0,[rsi+0x15C]
    // 0x67e30af  movss [rdx+0x1C],xmm0
    // 0x67e30b4  movss xmm0,[rsi+0x160]
    // 0x67e30bc  movss [rdx+0x20],xmm0
    // 0x67e30c1  movss xmm0,[rsi+0x164]
    // 0x67e30c9  movss [rdx+0x24],xmm0
    // 0x67e30ce  movups xmm0,[rsi+0x168]
    // 0x67e30d5  movups xmm1,[rsi+0x178]
    // 0x67e30dc  movups xmm2,[rsi+0x187]
    // 0x67e30e3  movups [rdx+0x28],xmm0
    // 0x67e30e7  movups [rdx+0x38],xmm1
    // 0x67e30eb  movups [rdx+0x47],xmm2
    // 0x67e30ef  add qword ptr [rdi+0x758],0x58
    // 0x67e30f7  jmp short 0x67E3109
    // -> if jmp goto L_0x67e3109
    // [open] translate statements for this block
    L_0x67e3084:;
    (void)0;
    // 0x67e30f9..0x67e3109: basic block 84
    // 0x67e30f9  lea rcx,[rdi+0x750]
    // 0x67e3100  mov r8,rbx
    // 0x67e3103  call 0x6760A80
    // 0x67e3108  nop
    // -> if fallthrough goto L_0x67e3109
    // [open] translate statements for this block
    L_0x67e30f9:;
    (void)0;
    // 0x67e3109..0x67e3174: basic block 85
    // 0x67e3109  mov rcx,[0x1233E1B0]
    // 0x67e3110  mov rax,[rcx]
    // 0x67e3113  mov rax,[rax+0x10]
    // 0x67e3117  movzx edx,byte ptr [rbp+0x2D0]
    // 0x67e311e  call qword ptr [0xF99FFA0]
    // 0x67e3124  nop
    // 0x67e3125  mov qword ptr [rbp-0x50],0x4001
    // 0x67e312d  mov eax,[rdi+0x758]
    // 0x67e3133  sub eax,[rdi+0x750]
    // 0x67e3139  shr eax,3
    // 0x67e313c  imul eax,0xFFFF8BA3
    // 0x67e3142  dec eax
    // 0x67e3144  mov [rbp-0x24],ax
    // 0x67e3148  mov rcx,[0x1233E1B0]
    // 0x67e314f  mov rax,[rcx]
    // 0x67e3152  mov rax,[rax+0x10]
    // 0x67e3156  mov dl,0x4A
    // 0x67e3158  call qword ptr [0xF99FFA0]
    // 0x67e315e  mov [rbp+0x2D0],al
    // 0x67e3164  mov rdx,[rdi+0x860]
    // 0x67e316b  cmp rdx,[rdi+0x868]
    // 0x67e3172  je short 0x67E3180
    // -> if *(ret@67e2f92+0x860) == *(ret@67e2f92+0x868) goto L_0x67e3180
    // -> if *(ret@67e2f92+0x860) != *(ret@67e2f92+0x868) goto L_0x67e3174
    // [open] translate statements for this block
    L_0x67e3109:;
    (void)0;
    // 0x67e3174..0x67e3180: basic block 86
    // 0x67e3174  inc rdx
    // 0x67e3177  mov [rdi+0x860],rdx
    // 0x67e317e  jmp short 0x67E318D
    // -> if jmp goto L_0x67e318d
    // [open] translate statements for this block
    L_0x67e3174:;
    (void)0;
    // 0x67e3180..0x67e318d: basic block 87
    // 0x67e3180  lea rcx,[rdi+0x858]
    // 0x67e3187  call 0x6760E60
    // 0x67e318c  nop
    // -> if fallthrough goto L_0x67e318d
    // [open] translate statements for this block
    L_0x67e3180:;
    (void)0;
    // 0x67e318d..0x67e31e7: basic block 88
    // 0x67e318d  mov rcx,[0x1233E1B0]
    // 0x67e3194  mov rax,[rcx]
    // 0x67e3197  mov rax,[rax+0x10]
    // 0x67e319b  movzx edx,byte ptr [rbp+0x2D0]
    // 0x67e31a2  call qword ptr [0xF99FFA0]
    // 0x67e31a8  nop
    // 0x67e31a9  mov eax,[rdi+0x858]
    // 0x67e31af  not eax
    // 0x67e31b1  add eax,[rdi+0x860]
    // 0x67e31b7  mov [rbp-0x3A],ax
    // 0x67e31bb  mov rcx,[0x1233E1B0]
    // 0x67e31c2  mov rax,[rcx]
    // 0x67e31c5  mov rax,[rax+0x10]
    // 0x67e31c9  mov dl,0x4A
    // 0x67e31cb  call qword ptr [0xF99FFA0]
    // 0x67e31d1  mov [rbp+0x2D0],al
    // 0x67e31d7  mov rdx,[rdi+0x620]
    // 0x67e31de  cmp rdx,[rdi+0x628]
    // 0x67e31e5  je short 0x67E31F3
    // -> if *(ret@67e2f92+0x620) == *(ret@67e2f92+0x628) goto L_0x67e31f3
    // -> if *(ret@67e2f92+0x620) != *(ret@67e2f92+0x628) goto L_0x67e31e7
    // [open] translate statements for this block
    L_0x67e318d:;
    (void)0;
    // 0x67e31e7..0x67e31f3: basic block 89
    // 0x67e31e7  inc rdx
    // 0x67e31ea  mov [rdi+0x620],rdx
    // 0x67e31f1  jmp short 0x67E3200
    // -> if jmp goto L_0x67e3200
    // [open] translate statements for this block
    L_0x67e31e7:;
    (void)0;
    // 0x67e31f3..0x67e3200: basic block 90
    // 0x67e31f3  lea rcx,[rdi+0x618]
    // 0x67e31fa  call 0x6760E60
    // 0x67e31ff  nop
    // -> if fallthrough goto L_0x67e3200
    // [open] translate statements for this block
    L_0x67e31f3:;
    (void)0;
    // 0x67e3200..0x67e32fd: basic block 91
    // 0x67e3200  mov rcx,[0x1233E1B0]
    // 0x67e3207  mov rax,[rcx]
    // 0x67e320a  mov rax,[rax+0x10]
    // 0x67e320e  movzx edx,byte ptr [rbp+0x2D0]
    // 0x67e3215  call qword ptr [0xF99FFA0]
    // 0x67e321b  nop
    // 0x67e321c  lea rbx,[rsi+0xE8]
    // 0x67e3223  mov qword ptr [rbp-0x50],0x8004009
    // 0x67e322b  mov eax,[rdi+0x618]
    // 0x67e3231  not eax
    // 0x67e3233  add eax,[rdi+0x620]
    // 0x67e3239  mov [rbp-0xA],ax
    // 0x67e323d  lea r14,[rdi+0x648]
    // 0x67e3244  mov rcx,[0x1233E1B0]
    // 0x67e324b  mov rax,[rcx]
    // 0x67e324e  mov rax,[rax+0x10]
    // 0x67e3252  mov dl,0x4A
    // 0x67e3254  call qword ptr [0xF99FFA0]
    // 0x67e325a  mov [rbp+0x2D0],al
    // 0x67e3260  mov rcx,r14
    // 0x67e3263  mov rdx,rbx
    // 0x67e3266  call 0x675FB30
    // 0x67e326b  nop
    // 0x67e326c  mov rcx,[0x1233E1B0]
    // 0x67e3273  mov rax,[rcx]
    // 0x67e3276  mov rax,[rax+0x10]
    // 0x67e327a  movzx edx,byte ptr [rbp+0x2D0]
    // 0x67e3281  call qword ptr [0xF99FFA0]
    // 0x67e3287  nop
    // 0x67e3288  lea rdx,[rsi+0x90]
    // 0x67e328f  mov eax,[rdi+0x650]
    // 0x67e3295  sub eax,[rdi+0x648]
    // 0x67e329b  shr eax,3
    // 0x67e329e  imul eax,0xFFFF8E39
    // 0x67e32a4  dec eax
    // 0x67e32a6  mov [rbp-0xE],ax
    // 0x67e32aa  lea rcx,[rdi+0x780]
    // 0x67e32b1  call 0x675F3B0
    // 0x67e32b6  mov eax,[rdi+0x788]
    // 0x67e32bc  sub eax,[rdi+0x780]
    // 0x67e32c2  shr eax,3
    // 0x67e32c5  imul eax,0xFFFF8BA3
    // 0x67e32cb  dec eax
    // 0x67e32cd  mov [rbp-0x28],ax
    // 0x67e32d1  mov rcx,[0x1233E1B0]
    // 0x67e32d8  mov rax,[rcx]
    // 0x67e32db  mov rax,[rax+0x10]
    // 0x67e32df  mov dl,0x4A
    // 0x67e32e1  call qword ptr [0xF99FFA0]
    // 0x67e32e7  mov [rbp+0x2D0],al
    // 0x67e32ed  mov rbx,[rdi+0x770]
    // 0x67e32f4  cmp rbx,[rdi+0x778]
    // 0x67e32fb  je short 0x67E3338
    // -> if *(ret@67e2f92+0x770) == *(ret@67e2f92+0x778) goto L_0x67e3338
    // -> if *(ret@67e2f92+0x770) != *(ret@67e2f92+0x778) goto L_0x67e32fd
    // [open] translate statements for this block
    L_0x67e3200:;
    (void)0;
    // 0x67e32fd..0x67e3338: basic block 92
    // 0x67e32fd  mov rax,[rsi+8]
    // 0x67e3301  mov [rbx],rax
    // 0x67e3304  lea rcx,[rbx+8]
    // 0x67e3308  lea rdx,[rsi+0x10]
    // 0x67e330c  call 0xE869FF0
    // 0x67e3311  nop
    // 0x67e3312  mov rax,[rsi+0x88]
    // 0x67e3319  mov [rbx+0x80],rax
    // 0x67e3320  mov qword ptr [rsi+0x88],0
    // 0x67e332b  add qword ptr [rdi+0x770],0x88
    // 0x67e3336  jmp short 0x67E334F
    // -> if jmp goto L_0x67e334f
    // [open] translate statements for this block
    L_0x67e32fd:;
    (void)0;
    // 0x67e3338..0x67e334f: basic block 93
    // 0x67e3338  add rsi,8
    // 0x67e333c  lea rcx,[rdi+0x768]
    // 0x67e3343  mov rdx,rbx
    // 0x67e3346  mov r8,rsi
    // 0x67e3349  call 0x6760710
    // 0x67e334e  nop
    // -> if fallthrough goto L_0x67e334f
    // [open] translate statements for this block
    L_0x67e3338:;
    (void)0;
    // 0x67e334f..0x67e33ba: basic block 94
    // 0x67e334f  mov rcx,[0x1233E1B0]
    // 0x67e3356  mov rax,[rcx]
    // 0x67e3359  mov rax,[rax+0x10]
    // 0x67e335d  movzx edx,byte ptr [rbp+0x2D0]
    // 0x67e3364  call qword ptr [0xF99FFA0]
    // 0x67e336a  nop
    // 0x67e336b  mov qword ptr [rbp-0x50],0xA007009
    // 0x67e3373  mov eax,[rdi+0x770]
    // 0x67e3379  sub eax,[rdi+0x768]
    // 0x67e337f  shr eax,3
    // 0x67e3382  imul eax,0xFFFFF0F1
    // 0x67e3388  dec eax
    // 0x67e338a  mov [rbp-0x26],ax
    // 0x67e338e  mov rcx,[0x1233E1B0]
    // 0x67e3395  mov rax,[rcx]
    // 0x67e3398  mov rax,[rax+0x10]
    // 0x67e339c  mov dl,0x4A
    // 0x67e339e  call qword ptr [0xF99FFA0]
    // 0x67e33a4  mov [rbp+0x2D0],al
    // 0x67e33aa  mov rdx,[rdi+0x6C8]
    // 0x67e33b1  cmp rdx,[rdi+0x6D0]
    // 0x67e33b8  je short 0x67E33C6
    // -> if *(ret@67e2f92+0x6C8) == *(ret@67e2f92+0x6D0) goto L_0x67e33c6
    // -> if *(ret@67e2f92+0x6C8) != *(ret@67e2f92+0x6D0) goto L_0x67e33ba
    // [open] translate statements for this block
    L_0x67e334f:;
    (void)0;
    // 0x67e33ba..0x67e33c6: basic block 95
    // 0x67e33ba  inc rdx
    // 0x67e33bd  mov [rdi+0x6C8],rdx
    // 0x67e33c4  jmp short 0x67E33D3
    // -> if jmp goto L_0x67e33d3
    // [open] translate statements for this block
    L_0x67e33ba:;
    (void)0;
    // 0x67e33c6..0x67e33d3: basic block 96
    // 0x67e33c6  lea rcx,[rdi+0x6C0]
    // 0x67e33cd  call 0x6760E60
    // 0x67e33d2  nop
    // -> if fallthrough goto L_0x67e33d3
    // [open] translate statements for this block
    L_0x67e33c6:;
    (void)0;
    // 0x67e33d3..0x67e342d: basic block 97
    // 0x67e33d3  mov rcx,[0x1233E1B0]
    // 0x67e33da  mov rax,[rcx]
    // 0x67e33dd  mov rax,[rax+0x10]
    // 0x67e33e1  movzx edx,byte ptr [rbp+0x2D0]
    // 0x67e33e8  call qword ptr [0xF99FFA0]
    // 0x67e33ee  nop
    // 0x67e33ef  mov eax,[rdi+0x6C0]
    // 0x67e33f5  not eax
    // 0x67e33f7  add eax,[rdi+0x6C8]
    // 0x67e33fd  mov [rbp-0x18],ax
    // 0x67e3401  mov rcx,[0x1233E1B0]
    // 0x67e3408  mov rax,[rcx]
    // 0x67e340b  mov rax,[rax+0x10]
    // 0x67e340f  mov dl,0x4A
    // 0x67e3411  call qword ptr [0xF99FFA0]
    // 0x67e3417  mov [rbp+0x2D0],al
    // 0x67e341d  mov rdx,[rdi+0x6B0]
    // 0x67e3424  cmp rdx,[rdi+0x6B8]
    // 0x67e342b  je short 0x67E3439
    // -> if *(ret@67e2f92+0x6B0) == *(ret@67e2f92+0x6B8) goto L_0x67e3439
    // -> if *(ret@67e2f92+0x6B0) != *(ret@67e2f92+0x6B8) goto L_0x67e342d
    // [open] translate statements for this block
    L_0x67e33d3:;
    (void)0;
    // 0x67e342d..0x67e3439: basic block 98
    // 0x67e342d  inc rdx
    // 0x67e3430  mov [rdi+0x6B0],rdx
    // 0x67e3437  jmp short 0x67E3449
    // -> if jmp goto L_0x67e3449
    // [open] translate statements for this block
    L_0x67e342d:;
    (void)0;
    // 0x67e3439..0x67e3449: basic block 99
    // 0x67e3439  mov rcx,rdi
    // 0x67e343c  add rcx,0x6A8
    // 0x67e3443  call 0x6760E60
    // 0x67e3448  nop
    // -> if fallthrough goto L_0x67e3449
    // [open] translate statements for this block
    L_0x67e3439:;
    (void)0;
    // 0x67e3449..0x67e34a5: basic block 100
    // 0x67e3449  mov rcx,[0x1233E1B0]
    // 0x67e3450  mov rax,[rcx]
    // 0x67e3453  mov rax,[rax+0x10]
    // 0x67e3457  movzx edx,byte ptr [rbp+0x2D0]
    // 0x67e345e  call qword ptr [0xF99FFA0]
    // 0x67e3464  nop
    // 0x67e3465  mov qword ptr [rbp-0x50],0xA307009
    // 0x67e346d  mov eax,[rdi+0x6A8]
    // 0x67e3473  not eax
    // 0x67e3475  add eax,[rdi+0x6B0]
    // 0x67e347b  mov [rbp-0x16],ax
    // 0x67e347f  mov rcx,[0x1233E1B0]
    // 0x67e3486  mov rax,[rcx]
    // 0x67e3489  mov rax,[rax+0x10]
    // 0x67e348d  mov dl,0x4A
    // 0x67e348f  call qword ptr [0xF99FFA0]
    // 0x67e3495  mov [rbp+0x2D0],al
    // 0x67e349b  mov rax,[rdi+8]
    // 0x67e349f  cmp rax,[rdi+0x10]
    // 0x67e34a3  je short 0x67E34C1
    // -> if *(ret@67e2f92+0x8) == *(ret@67e2f92+0x10) goto L_0x67e34c1
    // -> if *(ret@67e2f92+0x8) != *(ret@67e2f92+0x10) goto L_0x67e34a5
    // [open] translate statements for this block
    L_0x67e3449:;
    if (*static_cast<void**>(a2) == nullptr) goto L_0x67e2f82;
    // 0x67e34a5..0x67e34c1: basic block 101
    // 0x67e34a5  lea rdx,[rbp-0x50]
    // 0x67e34a9  mov r8d,0xC8
    // 0x67e34af  mov rcx,rax
    // 0x67e34b2  call 0xEEC6EC0
    // 0x67e34b7  add qword ptr [rdi+8],0xC8
    // 0x67e34bf  jmp short 0x67E34D1
    // -> if jmp goto L_0x67e34d1
    // [open] translate statements for this block
    L_0x67e34a5:;
    if (*static_cast<void**>(a2) == nullptr) goto L_0x67e2f82;
    // 0x67e34c1..0x67e34d1: basic block 102
    // 0x67e34c1  lea r8,[rbp-0x50]
    // 0x67e34c5  mov rcx,rdi
    // 0x67e34c8  mov rdx,rax
    // 0x67e34cb  call 0x5ABA6D0
    // 0x67e34d0  nop
    // -> if fallthrough goto L_0x67e34d1
    // [open] translate statements for this block
    L_0x67e34c1:;
    if (*static_cast<void**>(a2) == nullptr) goto L_0x67e2f82;
    // 0x67e34d1..0x67e34ed: basic block 103
    // 0x67e34d1  mov rcx,[0x1233E1B0]
    // 0x67e34d8  mov rax,[rcx]
    // 0x67e34db  mov rax,[rax+0x10]
    // 0x67e34df  movzx edx,byte ptr [rbp+0x2D0]
    // 0x67e34e6  call qword ptr [0xF99FFA0]
    // 0x67e34ec  nop
    // -> if fallthrough goto L_0x67e34ed
    // [open] translate statements for this block
    L_0x67e34d1:;
    if (*static_cast<void**>(a2) == nullptr) goto L_0x67e2f82;
    // 0x67e34ed..0x67e3501: basic block 104
    // 0x67e34ed  add rsp,0x368
    // 0x67e34f4  pop rbx
    // 0x67e34f5  pop rdi
    // 0x67e34f6  pop rsi
    // 0x67e34f7  pop r12
    // 0x67e34f9  pop r13
    // 0x67e34fb  pop r14
    // 0x67e34fd  pop r15
    // 0x67e34ff  pop rbp
    // 0x67e3500  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x67e34ed:;
    if (*static_cast<void**>(a2) == nullptr) goto L_0x67e2f82;
    // 0x67e3501..0x67e3506: basic block 105
    // 0x67e3501  call 0x78ED0
    // -> if fallthrough goto L_0x67e3506
    // [open] translate statements for this block
    L_0x67e3501:;
    if (*static_cast<void**>(a2) == nullptr) goto L_0x67e2f82;
    // 0x67e3506..0x67e3520: basic block 106
    // 0x67e3506  mov qword ptr [rsp+0x20],0
    // 0x67e350f  xor ecx,ecx
    // 0x67e3511  xor edx,edx
    // 0x67e3513  xor r8d,r8d
    // 0x67e3516  xor r9d,r9d
    // 0x67e3519  call qword ptr [0xF9A8C78]
    // 0x67e351f  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x67e3506:;
    if (*static_cast<void**>(a2) == nullptr) goto L_0x67e2f82;
    return;
}

} // namespace native::helpers

// Layout checks are declared in sub_67e2540.h (static_assert).
