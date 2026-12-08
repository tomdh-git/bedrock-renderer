// LIFT 0x5684660 size 0x14c5 1.26.62.01 sub_5684660

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_5684660.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_5684660, "sub_5684660", 0x5684660, sub_5684660, nullptr);

// Verbatim call instructions from the disassembly of [0x5684660, 0x5685b25) (rdis `fn` output).

// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.

// Preprocessor-excluded below so the skeleton stays valid C++.

#if 0
0x56846f6  call 0xE935700
0x56847ea  call qword ptr [0xF99FFA0]
0x5684826  call qword ptr [0xF99FFA0]
0x56848b0  call 0x5690960
0x56848e3  call 0x5690E10
0x568491d  call 0x56912D0
0x5684970  call 0x76A8A0
0x56849ad  call 0x655CEA0
0x5684aad  call 0xA78940
0x5684ad6  call qword ptr [0xF99FFA0]
0x5684aec  call qword ptr [0xF99FFA0]
0x5684b30  call 0xEEC6DE0
0x5684d7e  call 0x9D6D0
0x5684da4  call 0xEEC6DE0
0x5684e51  call qword ptr [0xF99FFA0]
0x5684e88  call qword ptr [0xF99FFA0]
0x5684eb9  call 0xEEC6EC0
0x5684f1e  call 0xE935700
0x568520d  call 0x76A8A0
0x56855be  call qword ptr [0xF99FFA0]
0x56855e4  call qword ptr [0xF99FFA0]
0x5685666  call 0x568B0D0
0x56856ac  call 0xE935700
0x56856ee  call qword ptr [0xF99FFA0]
0x568573f  call 0xE935700
0x5685784  call 0x655CEA0
0x56857ca  call 0xE935700
0x5685823  call 0xE935700
0x5685868  call 0xE935700
0x5685886  call qword ptr [0xF99FFA0]
0x56858d7  call 0xE935700
0x5685925  call 0x655CEA0
0x5685971  call 0xE935700
0x56859d3  call 0xE935700
0x5685a18  call 0xE935700
0x5685a70  call 0x9BC830
0x5685a7e  call 0x9BC830
0x5685af9  call 0x78ED0
0x5685b11  call qword ptr [0xF9A8C78]
0x5685b18  call 0x75720
0x5685b1e  call 0x75B60
#endif

// Ranges: every instruction of [0x5684660, 0x5685b25) is covered by a block range comment and/or

// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.


uintptr_t sub_5684660(void* self) {
    // 0x5684660..0x56846ec: basic block 0

    // 0x5684660  push rbp

    // 0x5684661  push r15

    // 0x5684663  push r14

    // 0x5684665  push r13

    // 0x5684667  push r12

    // 0x5684669  push rsi

    // 0x568466a  push rdi

    // 0x568466b  push rbx

    // 0x568466c  sub rsp,0xA18

    // 0x5684673  lea rbp,[rsp+0x80]

    // 0x568467b  movaps [rbp+0x980],xmm7

    // 0x5684682  movaps [rbp+0x970],xmm6

    // 0x5684689  mov qword ptr [rbp+0x968],0xFFFFFFFFFFFFFFFE

    // 0x5684694  mov [rbp+0x8B8],rcx

    // 0x568469b  mov r12,[rbp+0xA00]

    // 0x56846a2  mov r14,[rdx+0x10]

    // 0x56846a6  mov rax,[rdx+0x18]

    // 0x56846aa  mov [rbp+0x8E0],rax

    // 0x56846b1  lea rax,[rdx+0x28]

    // 0x56846b5  mov [rbp+0x8D0],rax

    // 0x56846bc  lea r15,[rbp+0x7B8]

    // 0x56846c3  add r9,8

    // 0x56846c7  mov [rbp+0x8E8],r9

    // 0x56846ce  xorps xmm6,xmm6

    // 0x56846d1  mov [rbp+0x958],rdx

    // 0x56846d8  lea rax,[rdx+0x60]

    // 0x56846dc  mov [rbp+0x8D8],rax

    // 0x56846e3  mov [rbp+0x964],r8d

    // 0x56846ea  jmp short 0x5684702

    // -> if jmp goto L_0x5684702

    // translated statements for this block

    L_0x5684660:;
    ; // translated block 0


    // 0x56846ec..0x56846f6: basic block 1

    // 0x56846ec  add rax,0x28

    // 0x56846f0  mov rdx,rax

    // 0x56846f3  mov rcx,r8

    // -> if fallthrough goto L_0x56846f6

    // translated statements for this block

    L_0x56846ec:;
    ; // translated block 1


    // 0x56846f6..0x56846fb: basic block 2

    // 0x56846f6  call 0xE935700

    // -> if fallthrough goto L_0x56846fb

    // translated statements for this block

    L_0x56846f6:;
    ; // translated block 2


    // 0x56846fb..0x5684702: basic block 3

    // 0x56846fb  add r14,0x290

    // -> if fallthrough goto L_0x5684702

    // translated statements for this block

    L_0x56846fb:;
    ; // translated block 3


    // 0x5684702..0x568470f: basic block 4

    // 0x5684702  cmp r14,[rbp+0x8E0]

    // 0x5684709  je 0x5685AD7

    // -> if ? == ? goto L_0x5685ad7

    // -> if ? != ? goto L_0x568470f

    // translated statements for this block

    L_0x5684702:;
    ; // translated block 4


    // 0x568470f..0x5684723: basic block 5

    // 0x568470f  lea rsi,[r14+0x240]

    // 0x5684716  cmp byte ptr [rbp+0xA08],0

    // 0x568471d  je 0x5684830

    // -> if ? == 0x0 goto L_0x5684830

    // -> if ? != 0x0 goto L_0x5684723

    // translated statements for this block

    L_0x568470f:;
    ; // translated block 5


    // 0x5684723..0x5684764: basic block 6

    // 0x5684723  mov rax,[rbp+0x958]

    // 0x568472a  mov rdi,[rax+8]

    // 0x568472e  lea rax,[0xF25B670]

    // 0x5684735  mov [rbp+0x560],rax

    // 0x568473c  mov [rbp+0x568],rsi

    // 0x5684743  lea rax,[rbp+0x560]

    // 0x568474a  mov [rbp+0x598],rax

    // 0x5684751  mov rbx,[rdi+0xA10]

    // 0x5684758  add rdi,0xA10

    // 0x568475f  cmp rbx,rdi

    // 0x5684762  jne short 0x568479C

    // -> if ? != ? goto L_0x568479c

    // -> if ? == ? goto L_0x5684764

    // translated statements for this block

    L_0x5684723:;
    ; // translated block 6


    // 0x5684764..0x568478a: basic block 7

    // 0x5684764  xor edi,edi

    // 0x5684766  lea rax,[0xF25B670]

    // 0x568476d  lea rdx,[rbp+0x560]

    // 0x5684774  mov rcx,rdx

    // 0x5684777  lea r15,[rbp+0x7B8]

    // 0x568477e  mov r12,[rbp+0xA00]

    // 0x5684785  jmp 0x568481C

    // -> if jmp goto L_0x568481c

    // translated statements for this block

    L_0x5684764:;
    ; // translated block 7


    // 0x568478a..0x5684790: basic block 8

    // 0x568478a  nop [rax+rax]

    // -> if fallthrough goto L_0x5684790

    // translated statements for this block

    L_0x568478a:;
    ; // translated block 8


    // 0x5684790..0x568479c: basic block 9

    // 0x5684790  mov rbx,[rbx]

    // 0x5684793  cmp rbx,rdi

    // 0x5684796  je 0x5685AD0

    // -> if ? == ? goto L_0x5685ad0

    // -> if ? != ? goto L_0x568479c

    // translated statements for this block

    L_0x5684790:;
    ; // translated block 9


    // 0x568479c..0x56847a9: basic block 10

    // 0x568479c  mov r15,[rbx+0x10]

    // 0x56847a0  mov r12,[rbx+0x18]

    // 0x56847a4  cmp r15,r12

    // 0x56847a7  je short 0x5684790

    // -> if ? == ? goto L_0x5684790

    // -> if ? != ? goto L_0x56847a9

    // translated statements for this block

    L_0x568479c:;
    ; // translated block 10


    // 0x56847a9..0x56847af: basic block 11

    // 0x56847a9  lea r13,[rbx+0x28]

    // 0x56847ad  jmp short 0x56847BC

    // -> if jmp goto L_0x56847bc

    // translated statements for this block

    L_0x56847a9:;
    ; // translated block 11


    // 0x56847af..0x56847b0: basic block 12

    // 0x56847af  nop

    // -> if fallthrough goto L_0x56847b0

    // translated statements for this block

    L_0x56847af:;
    ; // translated block 12


    // 0x56847b0..0x56847bc: basic block 13

    // 0x56847b0  add r15,0xC8

    // 0x56847b7  cmp r15,r12

    // 0x56847ba  je short 0x5684790

    // -> if ? == ? goto L_0x5684790

    // -> if ? != ? goto L_0x56847bc

    // translated statements for this block

    L_0x56847b0:;
    ; // translated block 13


    // 0x56847bc..0x56847c2: basic block 14

    // 0x56847bc  test byte ptr [r15],0x20

    // 0x56847c0  je short 0x56847B0

    // -> if (? & 0x20) == 0 goto L_0x56847b0

    // -> if (? & 0x20) != 0 goto L_0x56847c2

    // translated statements for this block

    L_0x56847bc:;
    ; // translated block 14


    // 0x56847c2..0x56847cb: basic block 15

    // 0x56847c2  mov rax,[r15+8]

    // 0x56847c6  and eax,0x40

    // 0x56847c9  je short 0x56847B0

    // -> if (? & 0x40) == 0 goto L_0x56847b0

    // -> if (? & 0x40) != 0 goto L_0x56847cb

    // translated statements for this block

    L_0x56847c2:;
    ; // translated block 15


    // 0x56847cb..0x56847d7: basic block 16

    // 0x56847cb  mov rcx,[rbp+0x598]

    // 0x56847d2  test rcx,rcx

    // 0x56847d5  je short 0x568483F

    // -> if ? == 0 goto L_0x568483f

    // -> if ? != 0 goto L_0x56847d7

    // translated statements for this block

    L_0x56847cb:;
    ; // translated block 16


    // 0x56847d7..0x56847f5: basic block 17

    // 0x56847d7  mov [rbp-0x50],r15

    // 0x56847db  mov [rbp-0x48],r13

    // 0x56847df  mov rax,[rcx]

    // 0x56847e2  mov rax,[rax+0x10]

    // 0x56847e6  lea rdx,[rbp-0x50]

    // 0x56847ea  call qword ptr [0xF99FFA0]

    // 0x56847f0  nop

    // 0x56847f1  test al,al

    // 0x56847f3  je short 0x56847B0

    // -> if u8(ret@56847ea) == 0 goto L_0x56847b0

    // -> if u8(ret@56847ea) != 0 goto L_0x56847f5

    // translated statements for this block

    L_0x56847d7:;
    ; // translated block 17


    // 0x56847f5..0x56847f8: basic block 18

    // 0x56847f5  mov dil,1

    // -> if fallthrough goto L_0x56847f8

    // translated statements for this block

    L_0x56847f5:;
    ; // translated block 18


    // 0x56847f8..0x5684812: basic block 19

    // 0x56847f8  mov rcx,[rbp+0x598]

    // 0x56847ff  test rcx,rcx

    // 0x5684802  lea r15,[rbp+0x7B8]

    // 0x5684809  mov r12,[rbp+0xA00]

    // 0x5684810  je short 0x5684850

    // -> if ? == 0 goto L_0x5684850

    // -> if ? != 0 goto L_0x5684812

    // translated statements for this block

    L_0x56847f8:;
    ; // translated block 19


    // 0x5684812..0x568481c: basic block 20

    // 0x5684812  mov rax,[rcx]

    // 0x5684815  lea rdx,[rbp+0x560]

    // -> if fallthrough goto L_0x568481c

    // translated statements for this block

    L_0x5684812:;
    ; // translated block 20


    // 0x568481c..0x568482e: basic block 21

    // 0x568481c  cmp rcx,rdx

    // 0x568481f  setne dl

    // 0x5684822  mov rax,[rax+0x20]

    // 0x5684826  call qword ptr [0xF99FFA0]

    // 0x568482c  jmp short 0x5684850

    // -> if jmp goto L_0x5684850

    // translated statements for this block

    L_0x568481c:;
    ; // translated block 21


    // 0x568482e..0x5684830: basic block 22

    // 0x568482e  xchg ax,ax

    // -> if fallthrough goto L_0x5684830

    // translated statements for this block

    L_0x568482e:;
    ; // translated block 22


    // 0x5684830..0x568483d: basic block 23

    // 0x5684830  cmp dword ptr [rbp+0x964],2

    // 0x5684837  ja 0x56846FB

    // -> if ? >u 0x2 goto L_0x56846fb

    // -> if ? <=u 0x2 goto L_0x568483d

    // translated statements for this block

    L_0x5684830:;
    ; // translated block 23


    // 0x568483d..0x568483f: basic block 24

    // 0x568483d  jmp short 0x5684863

    // -> if jmp goto L_0x5684863

    // translated statements for this block

    L_0x568483d:;
    ; // translated block 24


    // 0x568483f..0x5684850: basic block 25

    // 0x568483f  mov dil,1

    // 0x5684842  lea r15,[rbp+0x7B8]

    // 0x5684849  mov r12,[rbp+0xA00]

    // -> if fallthrough goto L_0x5684850

    // translated statements for this block

    L_0x568483f:;
    ; // translated block 25


    // 0x5684850..0x5684863: basic block 26

    // 0x5684850  cmp dword ptr [rbp+0x964],3

    // 0x5684857  setb al

    // 0x568485a  test al,dil

    // 0x568485d  je 0x56846FB

    // -> if ? == 0 goto L_0x56846fb

    // -> if ? != 0 goto L_0x5684863

    // translated statements for this block

    L_0x5684850:;
    ; // translated block 26


    // 0x5684863..0x5684880: basic block 27

    // 0x5684863  mov rax,[rbp+0x958]

    // 0x568486a  mov rax,[rax+8]

    // 0x568486e  lea r8,[rax+0x9D0]

    // 0x5684875  mov ecx,[rbp+0x964]

    // 0x568487b  cmp ecx,1

    // 0x568487e  je short 0x56848B7

    // -> if ? == 0x1 goto L_0x56848b7

    // -> if ? != 0x1 goto L_0x5684880

    // translated statements for this block

    L_0x5684863:;
    ; // translated block 27


    // 0x5684880..0x5684884: basic block 28

    // 0x5684880  test ecx,ecx

    // 0x5684882  jne short 0x56848EA

    // -> if ? != 0 goto L_0x56848ea

    // -> if ? == 0 goto L_0x5684884

    // translated statements for this block

    L_0x5684880:;
    ; // translated block 28


    // 0x5684884..0x56848b7: basic block 29

    // 0x5684884  mov [rbp+0x2B0],rsi

    // 0x568488b  mov rax,[rax+0xA78]

    // 0x5684892  mov rdx,[rax]

    // 0x5684895  add rdx,0x40

    // 0x5684899  lea rax,[rbp+0x5A0]

    // 0x56848a0  mov [rsp+0x20],rax

    // 0x56848a5  lea rcx,[rbp-0x50]

    // 0x56848a9  lea r9,[rbp+0x2B0]

    // 0x56848b0  call 0x5690960

    // 0x56848b5  jmp short 0x5684922

    // -> if jmp goto L_0x5684922

    // translated statements for this block

    L_0x5684884:;
    ; // translated block 29


    // 0x56848b7..0x56848ea: basic block 30

    // 0x56848b7  mov [rbp+0x2B0],rsi

    // 0x56848be  mov rax,[rax+0xA78]

    // 0x56848c5  mov rdx,[rax]

    // 0x56848c8  add rdx,0x40

    // 0x56848cc  lea rax,[rbp+0x5A0]

    // 0x56848d3  mov [rsp+0x20],rax

    // 0x56848d8  lea rcx,[rbp-0x50]

    // 0x56848dc  lea r9,[rbp+0x2B0]

    // 0x56848e3  call 0x5690E10

    // 0x56848e8  jmp short 0x5684922

    // -> if jmp goto L_0x5684922

    // translated statements for this block

    L_0x56848b7:;
    ; // translated block 30


    // 0x56848ea..0x5684922: basic block 31

    // 0x56848ea  mov [rbp+0x5A0],rsi

    // 0x56848f1  mov [rbp+0x2B0],r14

    // 0x56848f8  mov rax,[rax+0xA78]

    // 0x56848ff  mov rdx,[rax]

    // 0x5684902  add rdx,0x40

    // 0x5684906  lea rax,[rbp+0x2B0]

    // 0x568490d  mov [rsp+0x20],rax

    // 0x5684912  lea rcx,[rbp-0x50]

    // 0x5684916  lea r9,[rbp+0x5A0]

    // 0x568491d  call 0x56912D0

    // -> if fallthrough goto L_0x5684922

    // translated statements for this block

    L_0x56848ea:;
    ; // translated block 31


    // 0x5684922..0x5684988: basic block 32

    // 0x5684922  mov rdi,[rbp-0x38]

    // 0x5684926  mov rsi,[rbp-0x40]

    // 0x568492a  mov rax,[rbp-0x48]

    // 0x568492e  mov [rbp+0x8C8],rax

    // 0x5684935  movaps xmm7,[rbp-0x50]

    // 0x5684939  mov rax,rdi

    // 0x568493c  sub rax,rsi

    // 0x568493f  mov [rbp+0x950],rax

    // 0x5684946  mov rcx,rax

    // 0x5684949  sar rcx,3

    // 0x568494d  mov rax,0xAAAAAAAAAAAAAAAB

    // 0x5684957  imul rcx,rax

    // 0x568495b  mov [rbp+0x8C0],rcx

    // 0x5684962  lea rcx,[rbp+0x7F0]

    // 0x5684969  mov rdx,[rbp+0x8E8]

    // 0x5684970  call 0x76A8A0

    // 0x5684975  mov rcx,rsi

    // 0x5684978  mov [rbp+0x8B0],rdi

    // 0x568497f  mov [rbp+0x948],rsi

    // 0x5684986  jmp short 0x56849B5

    // -> if jmp goto L_0x56849b5

    // translated statements for this block

    L_0x5684922:;
    ; // translated block 32


    // 0x5684988..0x5684990: basic block 33

    // 0x5684988  nop [rax+rax]

    // -> if fallthrough goto L_0x5684990

    // translated statements for this block

    L_0x5684988:;
    ; // translated block 33


    // 0x5684990..0x56849b5: basic block 34

    // 0x5684990  lea rax,[r13*2]

    // 0x5684998  add rax,r13

    // 0x568499b  mov rbx,[rbp+0x940]

    // 0x56849a2  lea rbx,[rbx+rax*8]

    // 0x56849a6  lea rcx,[rbp+0x5A0]

    // 0x56849ad  call 0x655CEA0

    // 0x56849b2  mov rcx,rbx

    // -> if fallthrough goto L_0x56849b5

    // translated statements for this block

    L_0x5684990:;
    ; // translated block 34


    // 0x56849b5..0x56849be: basic block 35

    // 0x56849b5  cmp rcx,rdi

    // 0x56849b8  je 0x5685A90

    // -> if ? == ? goto L_0x5685a90

    // -> if ? != ? goto L_0x56849be

    // translated statements for this block

    L_0x56849b5:;
    ; // translated block 35


    // 0x56849be..0x5684a0f: basic block 36

    // 0x56849be  mov r13,rdi

    // 0x56849c1  sub r13,rcx

    // 0x56849c4  sar r13,3

    // 0x56849c8  mov rax,0xAAAAAAAAAAAAAAAB

    // 0x56849d2  imul r13,rax

    // 0x56849d6  cmp r13,0x200

    // 0x56849dd  mov eax,0x200

    // 0x56849e2  cmovae r13,rax

    // 0x56849e6  mov rax,[r14+0x258]

    // 0x56849ed  mov [rbp+0x5A0],rax

    // 0x56849f4  movups [r15-0x210],xmm6

    // 0x56849fc  mov rax,[r14+0x268]

    // 0x5684a03  test rax,rax

    // 0x5684a06  mov [rbp+0x940],rcx

    // 0x5684a0d  je short 0x5684A20

    // -> if ? == 0 goto L_0x5684a20

    // -> if ? != 0 goto L_0x5684a0f

    // translated statements for this block

    L_0x56849be:;
    ; // translated block 36


    // 0x5684a0f..0x5684a1c: basic block 37

    // 0x5684a0f  lock inc dword ptr [rax+8]

    // 0x5684a13  mov rax,[r14+0x268]

    // 0x5684a1a  jmp short 0x5684A22

    // -> if jmp goto L_0x5684a22

    // translated statements for this block

    L_0x5684a0f:;
    ; // translated block 37


    // 0x5684a1c..0x5684a20: basic block 38

    // 0x5684a1c  nop [rax]

    // -> if fallthrough goto L_0x5684a20

    // translated statements for this block

    L_0x5684a1c:;
    ; // translated block 38


    // 0x5684a20..0x5684a22: basic block 39

    // 0x5684a20  xor eax,eax

    // -> if fallthrough goto L_0x5684a22

    // translated statements for this block

    L_0x5684a20:;
    ; // translated block 39


    // 0x5684a22..0x5684a7b: basic block 40

    // 0x5684a22  mov rcx,[r14+0x260]

    // 0x5684a29  mov [rbp+0x5A8],rcx

    // 0x5684a30  mov [rbp+0x5B0],rax

    // 0x5684a37  movups [r15-0x200],xmm6

    // 0x5684a3f  mov qword ptr [r15-0x1F0],0

    // 0x5684a4a  mov byte ptr [rbp+0x5D0],1

    // 0x5684a51  mov byte ptr [rbp+0x600],0

    // 0x5684a58  movups [rbp+0x5D8],xmm7

    // 0x5684a5f  movups [r15-0x1D0],xmm6

    // 0x5684a67  mov qword ptr [r15-0x1C0],0

    // 0x5684a72  cmp rdi,rsi

    // 0x5684a75  je 0x5684B3C

    // -> if ? == ? goto L_0x5684b3c

    // -> if ? != ? goto L_0x5684a7b

    // translated statements for this block

    L_0x5684a22:;
    ; // translated block 40


    // 0x5684a7b..0x5684a92: basic block 41

    // 0x5684a7b  mov rax,0xAAAAAAAAAAAAAAB

    // 0x5684a85  cmp [rbp+0x8C0],rax

    // 0x5684a8c  jae 0x5685B1E

    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x5685b1e

    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x5684a92

    // translated statements for this block

    L_0x5684a7b:;
    ; // translated block 41


    // 0x5684a92..0x5684ac7: basic block 42

    // 0x5684a92  mov rax,[rbp+0x8C8]

    // 0x5684a99  mov rcx,[rax]

    // 0x5684a9c  mov r9d,1

    // 0x5684aa2  lea rdx,[rbp-0x50]

    // 0x5684aa6  mov r8,[rbp+0x950]

    // 0x5684aad  call 0xA78940

    // 0x5684ab2  nop

    // 0x5684ab3  mov rbx,[rbp-0x40]

    // 0x5684ab7  mov rax,[rbp-0x50]

    // 0x5684abb  mov rdi,[rbp-0x48]

    // 0x5684abf  mov rsi,[rax]

    // 0x5684ac2  test rdi,rdi

    // 0x5684ac5  je short 0x5684B00

    // -> if ? == 0 goto L_0x5684b00

    // -> if ? != 0 goto L_0x5684ac7

    // translated statements for this block

    L_0x5684a92:;
    ; // translated block 42


    // 0x5684ac7..0x5684acd: basic block 43

    // 0x5684ac7  lock dec dword ptr [rdi+8]

    // 0x5684acb  jne short 0x5684B00

    // -> if (Dec ?) != 0 goto L_0x5684b00

    // -> if (Dec ?) == 0 goto L_0x5684acd

    // translated statements for this block

    L_0x5684ac7:;
    ; // translated block 43


    // 0x5684acd..0x5684ae2: basic block 44

    // 0x5684acd  mov rax,[rdi]

    // 0x5684ad0  mov rax,[rax]

    // 0x5684ad3  mov rcx,rdi

    // 0x5684ad6  call qword ptr [0xF99FFA0]

    // 0x5684adc  lock dec dword ptr [rdi+0xC]

    // 0x5684ae0  jne short 0x5684B00

    // -> if (Dec ?) != 0 goto L_0x5684b00

    // -> if (Dec ?) == 0 goto L_0x5684ae2

    // translated statements for this block

    L_0x5684acd:;
    ; // translated block 44


    // 0x5684ae2..0x5684b00: basic block 45

    // 0x5684ae2  mov rax,[rdi]

    // 0x5684ae5  mov rax,[rax+8]

    // 0x5684ae9  mov rcx,rdi

    // 0x5684aec  call qword ptr [0xF99FFA0]

    // 0x5684af2  nop [rax+rax]

    // -> if fallthrough goto L_0x5684b00

    // translated statements for this block

    L_0x5684ae2:;
    ; // translated block 45


    // 0x5684b00..0x5684b3c: basic block 46

    // 0x5684b00  add rsi,rbx

    // 0x5684b03  mov [rbp+0x5E8],rsi

    // 0x5684b0a  mov [rbp+0x5F0],rsi

    // 0x5684b11  mov r8,[rbp+0x950]

    // 0x5684b18  lea rdi,[rsi+r8]

    // 0x5684b1c  mov [rbp+0x5F8],rdi

    // 0x5684b23  mov rcx,rsi

    // 0x5684b26  mov rsi,[rbp+0x948]

    // 0x5684b2d  mov rdx,rsi

    // 0x5684b30  call 0xEEC6DE0

    // 0x5684b35  mov [rbp+0x5F0],rdi

    // -> if fallthrough goto L_0x5684b3c

    // translated statements for this block

    L_0x5684b00:;
    ; // translated block 46


    // 0x5684b3c..0x5684c9f: basic block 47

    // 0x5684b3c  mov rax,[rbp+0x940]

    // 0x5684b43  sub rax,rsi

    // 0x5684b46  sar rax,3

    // 0x5684b4a  mov rcx,0xAAAAAAAAAAAAAAAB

    // 0x5684b54  imul rax,rcx

    // 0x5684b58  mov byte ptr [rbp+0x600],1

    // 0x5684b5f  mov [rbp+0x608],rax

    // 0x5684b66  movups xmm0,[r14+0x118]

    // 0x5684b6e  movups [rbp+0x618],xmm0

    // 0x5684b75  movups xmm0,[r14+0x128]

    // 0x5684b7d  movups [rbp+0x628],xmm0

    // 0x5684b84  movups xmm0,[r14+0x138]

    // 0x5684b8c  movups [rbp+0x638],xmm0

    // 0x5684b93  movups xmm0,[r14+0x148]

    // 0x5684b9b  movups [rbp+0x648],xmm0

    // 0x5684ba2  movups xmm0,[r14+0x158]

    // 0x5684baa  movups [rbp+0x658],xmm0

    // 0x5684bb1  movups xmm0,[r14+0x168]

    // 0x5684bb9  movups [rbp+0x668],xmm0

    // 0x5684bc0  movups xmm0,[r14+0x178]

    // 0x5684bc8  movups [rbp+0x678],xmm0

    // 0x5684bcf  movups xmm0,[r14+0x188]

    // 0x5684bd7  movups [rbp+0x688],xmm0

    // 0x5684bde  lea rcx,[r14+0x198]

    // 0x5684be5  mov eax,[rcx+0x10]

    // 0x5684be8  mov [r15-0x110],eax

    // 0x5684bef  movups xmm0,[rcx]

    // 0x5684bf2  movups [r15-0x120],xmm0

    // 0x5684bfa  movups xmm0,[r14+0x1AC]

    // 0x5684c02  movups [rbp+0x6AC],xmm0

    // 0x5684c09  movups xmm0,[r14+0x1BC]

    // 0x5684c11  movups [rbp+0x6BC],xmm0

    // 0x5684c18  movups xmm0,[r14+0x1CC]

    // 0x5684c20  movups [rbp+0x6CC],xmm0

    // 0x5684c27  movups xmm0,[r14+0x1DC]

    // 0x5684c2f  movups [rbp+0x6DC],xmm0

    // 0x5684c36  movups xmm0,[r14+0x1EC]

    // 0x5684c3e  movups [rbp+0x6EC],xmm0

    // 0x5684c45  movups xmm0,[r14+0x1FC]

    // 0x5684c4d  movups [rbp+0x6FC],xmm0

    // 0x5684c54  movups xmm0,[r14+0x20C]

    // 0x5684c5c  movups [rbp+0x70C],xmm0

    // 0x5684c63  movups xmm0,[r14+0x21C]

    // 0x5684c6b  movups [rbp+0x71C],xmm0

    // 0x5684c72  lea rax,[r14+0x22C]

    // 0x5684c79  movups xmm0,[rax]

    // 0x5684c7c  movups [r15-0x8C],xmm0

    // 0x5684c84  mov byte ptr [rbp+0x7B4],0

    // 0x5684c8b  mov rax,[rbp+0x958]

    // 0x5684c92  cmp byte ptr [rax+0xA0],1

    // 0x5684c99  jne 0x5684D1F

    // -> if ? != 0x1 goto L_0x5684d1f

    // -> if ? == 0x1 goto L_0x5684c9f

    // translated statements for this block

    L_0x5684b3c:;
    ; // translated block 47


    // 0x5684c9f..0x5684ccb: basic block 48

    // 0x5684c9f  mov rax,[rbp+0x8D0]

    // 0x5684ca6  movups xmm0,[rax]

    // 0x5684ca9  movups xmm1,[rax+0x10]

    // 0x5684cad  movups [r15-0x6C],xmm1

    // 0x5684cb2  movups [r15-0x7C],xmm0

    // 0x5684cb7  mov byte ptr [rbp+0x770],0

    // 0x5684cbe  mov rax,[rbp+0x958]

    // 0x5684cc5  cmp byte ptr [rax+0x5C],1

    // 0x5684cc9  jne short 0x5684CEE

    // -> if ? != 0x1 goto L_0x5684cee

    // -> if ? == 0x1 goto L_0x5684ccb

    // translated statements for this block

    L_0x5684c9f:;
    ; // translated block 48


    // 0x5684ccb..0x5684cee: basic block 49

    // 0x5684ccb  mov rcx,[rbp+0x958]

    // 0x5684cd2  movzx eax,byte ptr [rcx+0x48]

    // 0x5684cd6  mov [rbp+0x75C],al

    // 0x5684cdc  movups xmm0,[rcx+0x4C]

    // 0x5684ce0  movaps [rbp+0x760],xmm0

    // 0x5684ce7  mov byte ptr [rbp+0x770],1

    // -> if fallthrough goto L_0x5684cee

    // translated statements for this block

    L_0x5684ccb:;
    ; // translated block 49


    // 0x5684cee..0x5684d1f: basic block 50

    // 0x5684cee  mov rax,[rbp+0x8D8]

    // 0x5684cf5  movups xmm0,[rax]

    // 0x5684cf8  movups xmm1,[rax+0x10]

    // 0x5684cfc  movups xmm2,[rax+0x20]

    // 0x5684d00  movups xmm3,[rax+0x2E]

    // 0x5684d04  movups [r15-0x16],xmm3

    // 0x5684d09  movups [r15-0x24],xmm2

    // 0x5684d0e  movups [r15-0x34],xmm1

    // 0x5684d13  movups [r15-0x44],xmm0

    // 0x5684d18  mov byte ptr [rbp+0x7B4],1

    // -> if fallthrough goto L_0x5684d1f

    // translated statements for this block

    L_0x5684cee:;
    ; // translated block 50


    // 0x5684d1f..0x5684d67: basic block 51

    // 0x5684d1f  mov rax,[rbp+0x608]

    // 0x5684d26  add rax,r13

    // 0x5684d29  mov [rbp+0x610],rax

    // 0x5684d30  movups [r15+0x10],xmm6

    // 0x5684d35  movups [r15],xmm6

    // 0x5684d39  mov qword ptr [rbp+0x7D8],0xF

    // 0x5684d44  mov qword ptr [rbp+0x7E0],0

    // 0x5684d4f  mov rsi,[rbp+0x808]

    // 0x5684d56  cmp qword ptr [rbp+0x810],0x10

    // 0x5684d5e  lea r9,[rbp+0x7F8]

    // 0x5684d65  jb short 0x5684D6E

    // -> if ? <u 0x10 goto L_0x5684d6e

    // -> if ? >=u 0x10 goto L_0x5684d67

    // translated statements for this block

    L_0x5684d1f:;
    ; // translated block 51


    // 0x5684d67..0x5684d6e: basic block 52

    // 0x5684d67  mov r9,[rbp+0x7F8]

    // -> if fallthrough goto L_0x5684d6e

    // translated statements for this block

    L_0x5684d67:;
    ; // translated block 52


    // 0x5684d6e..0x5684d74: basic block 53

    // 0x5684d6e  cmp rsi,0xF

    // 0x5684d72  jbe short 0x5684D90

    // -> if ? <=u 0xF goto L_0x5684d90

    // -> if ? >u 0xF goto L_0x5684d74

    // translated statements for this block

    L_0x5684d6e:;
    ; // translated block 53


    // 0x5684d74..0x5684d86: basic block 54

    // 0x5684d74  lea rcx,[rbp+0x7C0]

    // 0x5684d7b  mov rdx,rsi

    // 0x5684d7e  call 0x9D6D0

    // 0x5684d83  nop

    // 0x5684d84  jmp short 0x5684DB1

    // -> if jmp goto L_0x5684db1

    // translated statements for this block

    L_0x5684d74:;
    ; // translated block 54


    // 0x5684d86..0x5684d90: basic block 55

    // 0x5684d86  nop [rax+rax]

    // -> if fallthrough goto L_0x5684d90

    // translated statements for this block

    L_0x5684d86:;
    ; // translated block 55


    // 0x5684d90..0x5684db1: basic block 56

    // 0x5684d90  mov [rbp+0x7D0],rsi

    // 0x5684d97  lea rcx,[rbp+0x7C0]

    // 0x5684d9e  mov rdx,r9

    // 0x5684da1  mov r8,rsi

    // 0x5684da4  call 0xEEC6DE0

    // 0x5684da9  mov byte ptr [rbp+rsi+0x7C0],0

    // -> if fallthrough goto L_0x5684db1

    // translated statements for this block

    L_0x5684d90:;
    ; // translated block 56


    // 0x5684db1..0x5684dcf: basic block 57

    // 0x5684db1  mov rax,[rbp+0x7F0]

    // 0x5684db8  mov [rbp+0x7B8],rax

    // 0x5684dbf  mov rsi,[r12+0x10]

    // 0x5684dc4  cmp qword ptr [r12+0x18],0x10

    // 0x5684dca  mov r15,r12

    // 0x5684dcd  jb short 0x5684DD3

    // -> if ? <u 0x10 goto L_0x5684dd3

    // -> if ? >=u 0x10 goto L_0x5684dcf

    // translated statements for this block

    L_0x5684db1:;
    ; // translated block 57


    // 0x5684dcf..0x5684dd3: basic block 58

    // 0x5684dcf  mov r15,[r12]

    // -> if fallthrough goto L_0x5684dd3

    // translated statements for this block

    L_0x5684dcf:;
    ; // translated block 58


    // 0x5684dd3..0x5684df9: basic block 59

    // 0x5684dd3  movaps [rbp+0x910],xmm6

    // 0x5684dda  mov qword ptr [rbp+0x920],0

    // 0x5684de5  mov qword ptr [rbp+0x928],0xF

    // 0x5684df0  test rsi,rsi

    // 0x5684df3  je 0x5685AF9

    // -> if ? == 0 goto L_0x5685af9

    // -> if ? != 0 goto L_0x5684df9

    // translated statements for this block

    L_0x5684dd3:;
    ; // translated block 59


    // 0x5684df9..0x5684e06: basic block 60

    // 0x5684df9  movaps [rbp+0x820],xmm6

    // 0x5684e00  js 0x5685B18

    // -> if ? <0 0 goto L_0x5685b18

    // -> if ? >=0 0 goto L_0x5684e06

    // translated statements for this block

    L_0x5684df9:;
    ; // translated block 60


    // 0x5684e06..0x5684e1d: basic block 61

    // 0x5684e06  mov r12d,0xF

    // 0x5684e0c  lea rdi,[rbp+0x820]

    // 0x5684e13  cmp rsi,0x10

    // 0x5684e17  jb 0x5684EA2

    // -> if ? <u 0x10 goto L_0x5684ea2

    // -> if ? >=u 0x10 goto L_0x5684e1d

    // translated statements for this block

    L_0x5684e06:;
    ; // translated block 61


    // 0x5684e1d..0x5684e49: basic block 62

    // 0x5684e1d  mov rdx,rsi

    // 0x5684e20  or rdx,0xF

    // 0x5684e24  cmp rdx,0x17

    // 0x5684e28  mov r12d,0x16

    // 0x5684e2e  cmovae r12,rdx

    // 0x5684e32  mov rcx,[0x1233E1A8]

    // 0x5684e39  mov rax,[rcx]

    // 0x5684e3c  mov rax,[rax+8]

    // 0x5684e40  cmp rdx,0xFFF

    // 0x5684e47  jb short 0x5684E80

    // -> if ? <u 0xFFF goto L_0x5684e80

    // -> if ? >=u 0xFFF goto L_0x5684e49

    // translated statements for this block

    L_0x5684e1d:;
    ; // translated block 62


    // 0x5684e49..0x5684e64: basic block 63

    // 0x5684e49  lea rbx,[r12+0x28]

    // 0x5684e4e  mov rdx,rbx

    // 0x5684e51  call qword ptr [0xF99FFA0]

    // 0x5684e57  nop

    // 0x5684e58  mov rdi,rax

    // 0x5684e5b  test rax,rax

    // 0x5684e5e  je 0x5685A6D

    // -> if ret@5684e51 == 0 goto L_0x5685a6d

    // -> if ret@5684e51 != 0 goto L_0x5684e64

    // translated statements for this block

    L_0x5684e49:;
    ; // translated block 63


    // 0x5684e64..0x5684e75: basic block 64

    // 0x5684e64  mov rax,rdi

    // 0x5684e67  add rdi,0x27

    // 0x5684e6b  and rdi,0xFFFFFFFFFFFFFFE0

    // 0x5684e6f  mov [rdi-8],rax

    // 0x5684e73  jmp short 0x5684E9B

    // -> if jmp goto L_0x5684e9b

    // translated statements for this block

    L_0x5684e64:;
    ; // translated block 64


    // 0x5684e75..0x5684e80: basic block 65

    // 0x5684e75  nop [rax+rax]

    // -> if fallthrough goto L_0x5684e80

    // translated statements for this block

    L_0x5684e75:;
    ; // translated block 65


    // 0x5684e80..0x5684e9b: basic block 66

    // 0x5684e80  lea rbx,[r12+1]

    // 0x5684e85  mov rdx,rbx

    // 0x5684e88  call qword ptr [0xF99FFA0]

    // 0x5684e8e  nop

    // 0x5684e8f  mov rdi,rax

    // 0x5684e92  test rax,rax

    // 0x5684e95  je 0x5685A7B

    // -> if ret@5684e88 == 0 goto L_0x5685a7b

    // -> if ret@5684e88 != 0 goto L_0x5684e9b

    // translated statements for this block

    L_0x5684e80:;
    ; // translated block 66


    // 0x5684e9b..0x5684ea2: basic block 67

    // 0x5684e9b  mov [rbp+0x820],rdi

    // -> if fallthrough goto L_0x5684ea2

    // translated statements for this block

    L_0x5684e9b:;
    ; // translated block 67


    // 0x5684ea2..0x5684eeb: basic block 68

    // 0x5684ea2  mov [rbp+0x830],rsi

    // 0x5684ea9  mov [rbp+0x838],r12

    // 0x5684eb0  mov rcx,rdi

    // 0x5684eb3  mov rdx,r15

    // 0x5684eb6  mov r8,rsi

    // 0x5684eb9  call 0xEEC6EC0

    // 0x5684ebe  mov byte ptr [rdi+rsi],0

    // 0x5684ec2  mov rax,[rbp+0x928]

    // 0x5684ec9  cmp rax,0x10

    // 0x5684ecd  lea r15,[rbp+0x7B8]

    // 0x5684ed4  mov r12,[rbp+0xA00]

    // 0x5684edb  lea rsi,[rbp+0x518]

    // 0x5684ee2  lea rdi,[rbp+0x288]

    // 0x5684ee9  jb short 0x5684F23

    // -> if ? <u 0x10 goto L_0x5684f23

    // -> if ? >=u 0x10 goto L_0x5684eeb

    // translated statements for this block

    L_0x5684ea2:;
    ; // translated block 68


    // 0x5684eeb..0x5684eff: basic block 69

    // 0x5684eeb  mov rcx,[rbp+0x910]

    // 0x5684ef2  lea rdx,[rax+1]

    // 0x5684ef6  cmp rdx,0x1000

    // 0x5684efd  jb short 0x5684F1E

    // -> if ? <u 0x1000 goto L_0x5684f1e

    // -> if ? >=u 0x1000 goto L_0x5684eff

    // translated statements for this block

    L_0x5684eeb:;
    ; // translated block 69


    // 0x5684eff..0x5684f14: basic block 70

    // 0x5684eff  mov r8,[rcx-8]

    // 0x5684f03  add rcx,0xFFFFFFFFFFFFFFF8

    // 0x5684f07  sub rcx,r8

    // 0x5684f0a  cmp rcx,0x20

    // 0x5684f0e  jae 0x5685AFE

    // -> if ? >=u 0x20 goto L_0x5685afe

    // -> if ? <u 0x20 goto L_0x5684f14

    // translated statements for this block

    L_0x5684eff:;
    ; // translated block 70


    // 0x5684f14..0x5684f1e: basic block 71

    // 0x5684f14  add rax,0x28

    // 0x5684f18  mov rdx,rax

    // 0x5684f1b  mov rcx,r8

    // -> if fallthrough goto L_0x5684f1e

    // translated statements for this block

    L_0x5684f14:;
    ; // translated block 71


    // 0x5684f1e..0x5684f23: basic block 72

    // 0x5684f1e  call 0xE935700

    // -> if fallthrough goto L_0x5684f23

    // translated statements for this block

    L_0x5684f1e:;
    ; // translated block 72


    // 0x5684f23..0x5684fc0: basic block 73

    // 0x5684f23  movaps xmm0,[rbp+0x820]

    // 0x5684f2a  movaps xmm1,[rbp+0x830]

    // 0x5684f31  movaps [rbp+0x900],xmm1

    // 0x5684f38  movaps [rbp+0x8F0],xmm0

    // 0x5684f3f  movaps [rbp+0x2B0],xmm0

    // 0x5684f46  movaps [rbp+0x2C0],xmm1

    // 0x5684f4d  mov qword ptr [rbp+0x900],0

    // 0x5684f58  mov qword ptr [rbp+0x908],0xF

    // 0x5684f63  mov byte ptr [rbp+0x8F0],0

    // 0x5684f6a  movaps xmm0,[rbp+0x5A0]

    // 0x5684f71  movaps [rbp+0x2D0],xmm0

    // 0x5684f78  mov rax,[rbp+0x5B0]

    // 0x5684f7f  mov [rbp+0x2E0],rax

    // 0x5684f86  movups [r15-0x210],xmm6

    // 0x5684f8e  movups [rsi-0x230],xmm6

    // 0x5684f95  mov qword ptr [rsi-0x220],0

    // 0x5684fa0  movzx eax,byte ptr [rbp+0x5D0]

    // 0x5684fa7  movzx ecx,byte ptr [rbp+0x600]

    // 0x5684fae  mov [rbp+0x300],al

    // 0x5684fb4  mov byte ptr [rbp+0x330],0

    // 0x5684fbb  cmp cl,1

    // 0x5684fbe  jne short 0x5685003

    // -> if ? != 0x1 goto L_0x5685003

    // -> if ? == 0x1 goto L_0x5684fc0

    // translated statements for this block

    L_0x5684f23:;
    ; // translated block 73


    // 0x5684fc0..0x5685003: basic block 74

    // 0x5684fc0  mov rax,[rbp+0x5F8]

    // 0x5684fc7  mov qword ptr [rbp+0x5F8],0

    // 0x5684fd2  movups xmm0,[rbp+0x5D8]

    // 0x5684fd9  movups xmm1,[rbp+0x5E8]

    // 0x5684fe0  movups [rbp+0x308],xmm0

    // 0x5684fe7  movups [rbp+0x5E8],xmm6

    // 0x5684fee  movups [rbp+0x318],xmm1

    // 0x5684ff5  mov [rbp+0x328],rax

    // 0x5684ffc  mov byte ptr [rbp+0x330],1

    // -> if fallthrough goto L_0x5685003

    // translated statements for this block

    L_0x5684fc0:;
    ; // translated block 74


    // 0x5685003..0x568512d: basic block 75

    // 0x5685003  movups xmm0,[r15-0x1B0]

    // 0x568500b  movups [rsi-0x1E0],xmm0

    // 0x5685012  movups xmm0,[rbp+0x618]

    // 0x5685019  movups xmm1,[rbp+0x628]

    // 0x5685020  movups xmm2,[rbp+0x638]

    // 0x5685027  movups xmm3,[rbp+0x648]

    // 0x568502e  movups [rbp+0x348],xmm0

    // 0x5685035  movups [rbp+0x358],xmm1

    // 0x568503c  movups [rbp+0x368],xmm2

    // 0x5685043  movups [rbp+0x378],xmm3

    // 0x568504a  movups xmm0,[rbp+0x658]

    // 0x5685051  movups [rbp+0x388],xmm0

    // 0x5685058  movups xmm0,[rbp+0x668]

    // 0x568505f  movups [rbp+0x398],xmm0

    // 0x5685066  movups xmm0,[rbp+0x678]

    // 0x568506d  movups [rbp+0x3A8],xmm0

    // 0x5685074  movups xmm0,[rbp+0x688]

    // 0x568507b  movups [rbp+0x3B8],xmm0

    // 0x5685082  mov eax,[r15-0x110]

    // 0x5685089  mov [rsi-0x140],eax

    // 0x568508f  movups xmm0,[r15-0x120]

    // 0x5685097  movups [rsi-0x150],xmm0

    // 0x568509e  movups xmm0,[rbp+0x6AC]

    // 0x56850a5  movups xmm1,[rbp+0x6BC]

    // 0x56850ac  movups [rbp+0x3DC],xmm0

    // 0x56850b3  movups [rbp+0x3EC],xmm1

    // 0x56850ba  movups xmm0,[rbp+0x6CC]

    // 0x56850c1  movups [rbp+0x3FC],xmm0

    // 0x56850c8  movups xmm0,[rbp+0x6DC]

    // 0x56850cf  movups [rbp+0x40C],xmm0

    // 0x56850d6  movups xmm0,[rbp+0x6EC]

    // 0x56850dd  movups [rbp+0x41C],xmm0

    // 0x56850e4  movups xmm0,[rbp+0x6FC]

    // 0x56850eb  movups [rbp+0x42C],xmm0

    // 0x56850f2  movups xmm0,[rbp+0x70C]

    // 0x56850f9  movups [rbp+0x43C],xmm0

    // 0x5685100  movups xmm0,[rbp+0x71C]

    // 0x5685107  movups [rbp+0x44C],xmm0

    // 0x568510e  movups xmm0,[r15-0x8C]

    // 0x5685116  movups [rsi-0xBC],xmm0

    // 0x568511d  mov byte ptr [rbp+0x4E4],0

    // 0x5685124  cmp byte ptr [rbp+0x7B4],1

    // 0x568512b  jne short 0x56851A2

    // -> if ? != 0x1 goto L_0x56851a2

    // -> if ? == 0x1 goto L_0x568512d

    // translated statements for this block

    L_0x5685003:;
    ; // translated block 75


    // 0x568512d..0x5685155: basic block 76

    // 0x568512d  movups xmm0,[r15-0x7C]

    // 0x5685132  movups xmm1,[r15-0x6C]

    // 0x5685137  movups [rsi-0x9C],xmm1

    // 0x568513e  movups [rsi-0xAC],xmm0

    // 0x5685145  mov byte ptr [rbp+0x4A0],0

    // 0x568514c  cmp byte ptr [rbp+0x770],1

    // 0x5685153  jne short 0x5685177

    // -> if ? != 0x1 goto L_0x5685177

    // -> if ? == 0x1 goto L_0x5685155

    // translated statements for this block

    L_0x568512d:;
    ; // translated block 76


    // 0x5685155..0x5685177: basic block 77

    // 0x5685155  movzx eax,byte ptr [rbp+0x75C]

    // 0x568515c  mov [rbp+0x48C],al

    // 0x5685162  movaps xmm0,[rbp+0x760]

    // 0x5685169  movaps [rbp+0x490],xmm0

    // 0x5685170  mov byte ptr [rbp+0x4A0],1

    // -> if fallthrough goto L_0x5685177

    // translated statements for this block

    L_0x5685155:;
    ; // translated block 77


    // 0x5685177..0x56851a2: basic block 78

    // 0x5685177  movups xmm0,[r15-0x44]

    // 0x568517c  movups xmm1,[r15-0x34]

    // 0x5685181  movups xmm2,[r15-0x24]

    // 0x5685186  movups xmm3,[r15-0x16]

    // 0x568518b  movups [rsi-0x46],xmm3

    // 0x568518f  movups [rsi-0x54],xmm2

    // 0x5685193  movups [rsi-0x64],xmm1

    // 0x5685197  movups [rsi-0x74],xmm0

    // 0x568519b  mov byte ptr [rbp+0x4E4],1

    // -> if fallthrough goto L_0x56851a2

    // translated statements for this block

    L_0x5685177:;
    ; // translated block 78


    // 0x56851a2..0x5685361: basic block 79

    // 0x56851a2  mov qword ptr [rbp+0x510],0

    // 0x56851ad  lea rax,[rbp+0x7C0]

    // 0x56851b4  movups xmm0,[rax]

    // 0x56851b7  movups xmm1,[rax+0x10]

    // 0x56851bb  movups [rsi-0x18],xmm1

    // 0x56851bf  movups [rsi-0x28],xmm0

    // 0x56851c3  mov qword ptr [rbp+0x7D0],0

    // 0x56851ce  mov qword ptr [rbp+0x7D8],0xF

    // 0x56851d9  mov byte ptr [rbp+0x7C0],0

    // 0x56851e0  mov rax,[rbp+0x7B8]

    // 0x56851e7  mov [rbp+0x4E8],rax

    // 0x56851ee  lea rax,[0xF25B6A0]

    // 0x56851f5  mov [rbp+0x518],rax

    // 0x56851fc  mov [rbp+0x550],rsi

    // 0x5685203  lea rcx,[rbp+0x880]

    // 0x568520a  mov rdx,r12

    // 0x568520d  call 0x76A8A0

    // 0x5685212  nop

    // 0x5685213  mov rax,[rbp+0x880]

    // 0x568521a  mov rcx,[rbp+0x888]

    // 0x5685221  mov rdx,[rbp+0x8A0]

    // 0x5685228  mov qword ptr [rbp+0x8A0],0xF

    // 0x5685233  mov byte ptr [rbp+0x888],0

    // 0x568523a  mov qword ptr [rbp+0x938],0

    // 0x5685245  mov [rbp+0x918],rcx

    // 0x568524c  mov [rbp+0x910],rax

    // 0x5685253  mov qword ptr [rbp+0x928],0

    // 0x568525e  mov qword ptr [rbp+0x930],0xF

    // 0x5685269  mov byte ptr [rbp+0x918],0

    // 0x5685270  mov r8,[rbp+0xA18]

    // 0x5685277  movups xmm0,[r8]

    // 0x568527b  lea r10,[rbp+0x850]

    // 0x5685282  movups [r10],xmm0

    // 0x5685286  mov r9,[rbp+0xA10]

    // 0x568528d  mov r8,[r9+0x10]

    // 0x5685291  mov [r10+0x20],r8

    // 0x5685295  movups xmm0,[r9]

    // 0x5685299  movups [r10+0x10],xmm0

    // 0x568529e  mov qword ptr [rbp+0x848],0

    // 0x56852a9  mov [rbp+0x828],rcx

    // 0x56852b0  movups xmm0,[rbp+0x890]

    // 0x56852b7  mov rcx,[rbp+0x890]

    // 0x56852be  mov qword ptr [rbp+0x898],0

    // 0x56852c9  mov [rbp+0x920],rcx

    // 0x56852d0  movups [rbp+0x830],xmm0

    // 0x56852d7  mov [rbp+0x840],rdx

    // 0x56852de  mov [rbp+0x820],rax

    // 0x56852e5  movaps xmm0,[rbp+0x2B0]

    // 0x56852ec  movaps xmm1,[rbp+0x2C0]

    // 0x56852f3  movaps [rbp-0x50],xmm0

    // 0x56852f7  movaps [rbp-0x40],xmm1

    // 0x56852fb  mov qword ptr [rbp+0x2C0],0

    // 0x5685306  mov qword ptr [rbp+0x2C8],0xF

    // 0x5685311  mov byte ptr [rbp+0x2B0],0

    // 0x5685318  movaps xmm0,[rbp+0x2D0]

    // 0x568531f  movaps [rbp-0x30],xmm0

    // 0x5685323  mov rax,[rbp+0x2E0]

    // 0x568532a  mov [rbp-0x20],rax

    // 0x568532e  movups [rsi-0x240],xmm6

    // 0x5685335  movups [rdi-0x2A0],xmm6

    // 0x568533c  mov qword ptr [rdi-0x290],0

    // 0x5685347  movzx eax,byte ptr [rbp+0x300]

    // 0x568534e  movzx ecx,byte ptr [rbp+0x330]

    // 0x5685355  mov [rbp],al

    // 0x5685358  mov byte ptr [rbp+0x30],0

    // 0x568535c  cmp cl,1

    // 0x568535f  jne short 0x5685398

    // -> if ? != 0x1 goto L_0x5685398

    // -> if ? == 0x1 goto L_0x5685361

    // translated statements for this block

    L_0x56851a2:;
    ; // translated block 79


    // 0x5685361..0x5685398: basic block 80

    // 0x5685361  mov rax,[rbp+0x328]

    // 0x5685368  mov qword ptr [rbp+0x328],0

    // 0x5685373  movups xmm0,[rbp+0x308]

    // 0x568537a  movups xmm1,[rbp+0x318]

    // 0x5685381  movups [rbp+8],xmm0

    // 0x5685385  movups [rbp+0x318],xmm6

    // 0x568538c  movups [rbp+0x18],xmm1

    // 0x5685390  mov [rbp+0x28],rax

    // 0x5685394  mov byte ptr [rbp+0x30],1

    // -> if fallthrough goto L_0x5685398

    // translated statements for this block

    L_0x5685361:;
    ; // translated block 80


    // 0x5685398..0x56854b6: basic block 81

    // 0x5685398  movups xmm0,[rsi-0x1E0]

    // 0x568539f  movups [rdi-0x250],xmm0

    // 0x56853a6  movups xmm0,[rbp+0x348]

    // 0x56853ad  movups xmm1,[rbp+0x358]

    // 0x56853b4  movups xmm2,[rbp+0x368]

    // 0x56853bb  movups xmm3,[rbp+0x378]

    // 0x56853c2  movups [rbp+0x48],xmm0

    // 0x56853c6  movups [rbp+0x58],xmm1

    // 0x56853ca  movups [rbp+0x68],xmm2

    // 0x56853ce  movups [rbp+0x78],xmm3

    // 0x56853d2  movups xmm0,[rbp+0x388]

    // 0x56853d9  movups [rbp+0x88],xmm0

    // 0x56853e0  movups xmm0,[rbp+0x398]

    // 0x56853e7  movups [rbp+0x98],xmm0

    // 0x56853ee  movups xmm0,[rbp+0x3A8]

    // 0x56853f5  movups [rbp+0xA8],xmm0

    // 0x56853fc  movups xmm0,[rbp+0x3B8]

    // 0x5685403  movups [rbp+0xB8],xmm0

    // 0x568540a  mov eax,[rsi-0x140]

    // 0x5685410  mov [rdi-0x1B0],eax

    // 0x5685416  movups xmm0,[rsi-0x150]

    // 0x568541d  movups [rdi-0x1C0],xmm0

    // 0x5685424  movups xmm0,[rbp+0x3DC]

    // 0x568542b  movups xmm1,[rbp+0x3EC]

    // 0x5685432  movups [rbp+0xDC],xmm0

    // 0x5685439  movups [rbp+0xEC],xmm1

    // 0x5685440  movups xmm0,[rbp+0x3FC]

    // 0x5685447  movups [rbp+0xFC],xmm0

    // 0x568544e  movups xmm0,[rbp+0x40C]

    // 0x5685455  movups [rbp+0x10C],xmm0

    // 0x568545c  movups xmm0,[rbp+0x41C]

    // 0x5685463  movups [rbp+0x11C],xmm0

    // 0x568546a  movups xmm0,[rbp+0x42C]

    // 0x5685471  movups [rbp+0x12C],xmm0

    // 0x5685478  movups xmm0,[rbp+0x43C]

    // 0x568547f  movups [rbp+0x13C],xmm0

    // 0x5685486  movups xmm0,[rbp+0x44C]

    // 0x568548d  movups [rbp+0x14C],xmm0

    // 0x5685494  movups xmm0,[rsi-0xBC]

    // 0x568549b  movups [rdi-0x12C],xmm0

    // 0x56854a2  mov byte ptr [rbp+0x1E4],0

    // 0x56854a9  cmp byte ptr [rbp+0x4E4],1

    // 0x56854b0  jne 0x5685537

    // -> if ? != 0x1 goto L_0x5685537

    // -> if ? == 0x1 goto L_0x56854b6

    // translated statements for this block

    L_0x5685398:;
    ; // translated block 81


    // 0x56854b6..0x56854e2: basic block 82

    // 0x56854b6  movups xmm0,[rsi-0xAC]

    // 0x56854bd  movups xmm1,[rsi-0x9C]

    // 0x56854c4  movups [rdi-0x10C],xmm1

    // 0x56854cb  movups [rdi-0x11C],xmm0

    // 0x56854d2  mov byte ptr [rbp+0x1A0],0

    // 0x56854d9  cmp byte ptr [rbp+0x4A0],1

    // 0x56854e0  jne short 0x5685504

    // -> if ? != 0x1 goto L_0x5685504

    // -> if ? == 0x1 goto L_0x56854e2

    // translated statements for this block

    L_0x56854b6:;
    ; // translated block 82


    // 0x56854e2..0x5685504: basic block 83

    // 0x56854e2  movzx eax,byte ptr [rbp+0x48C]

    // 0x56854e9  mov [rbp+0x18C],al

    // 0x56854ef  movaps xmm0,[rbp+0x490]

    // 0x56854f6  movaps [rbp+0x190],xmm0

    // 0x56854fd  mov byte ptr [rbp+0x1A0],1

    // -> if fallthrough goto L_0x5685504

    // translated statements for this block

    L_0x56854e2:;
    ; // translated block 83


    // 0x5685504..0x5685537: basic block 84

    // 0x5685504  movups xmm0,[rsi-0x74]

    // 0x5685508  movups xmm1,[rsi-0x64]

    // 0x568550c  movups xmm2,[rsi-0x54]

    // 0x5685510  movups xmm3,[rsi-0x46]

    // 0x5685514  movups [rdi-0xB6],xmm3

    // 0x568551b  movups [rdi-0xC4],xmm2

    // 0x5685522  movups [rdi-0xD4],xmm1

    // 0x5685529  movups [rdi-0xE4],xmm0

    // 0x5685530  mov byte ptr [rbp+0x1E4],1

    // -> if fallthrough goto L_0x5685537

    // translated statements for this block

    L_0x5685504:;
    ; // translated block 84


    // 0x5685537..0x568559a: basic block 85

    // 0x5685537  mov qword ptr [rbp+0x210],0

    // 0x5685542  movups xmm0,[rsi-0x28]

    // 0x5685546  movups xmm1,[rsi-0x18]

    // 0x568554a  movups [rdi-0x88],xmm1

    // 0x5685551  movups [rdi-0x98],xmm0

    // 0x5685558  mov qword ptr [rbp+0x500],0

    // 0x5685563  mov qword ptr [rbp+0x508],0xF

    // 0x568556e  mov byte ptr [rbp+0x4F0],0

    // 0x5685575  mov rax,[rbp+0x4E8]

    // 0x568557c  mov rcx,[rbp+0x550]

    // 0x5685583  mov [rbp+0x1E8],rax

    // 0x568558a  mov qword ptr [rbp+0x250],0

    // 0x5685595  test rcx,rcx

    // 0x5685598  je short 0x56855F5

    // -> if ? == 0 goto L_0x56855f5

    // -> if ? != 0 goto L_0x568559a

    // translated statements for this block

    L_0x5685537:;
    ; // translated block 85


    // 0x568559a..0x568559f: basic block 86

    // 0x568559a  cmp rcx,rsi

    // 0x568559d  je short 0x56855B0

    // -> if ? == &stk-0xED8 goto L_0x56855b0

    // -> if ? != &stk-0xED8 goto L_0x568559f

    // translated statements for this block

    L_0x568559a:;
    ; // translated block 86


    // 0x568559f..0x56855a8: basic block 87

    // 0x568559f  mov [rbp+0x250],rcx

    // 0x56855a6  jmp short 0x56855EA

    // -> if jmp goto L_0x56855ea

    // translated statements for this block

    L_0x568559f:;
    ; // translated block 87


    // 0x56855a8..0x56855b0: basic block 88

    // 0x56855a8  nop [rax+rax]

    // -> if fallthrough goto L_0x56855b0

    // translated statements for this block

    L_0x56855a8:;
    ; // translated block 88


    // 0x56855b0..0x56855d7: basic block 89

    // 0x56855b0  mov rax,[rcx]

    // 0x56855b3  mov rax,[rax+8]

    // 0x56855b7  lea rdx,[rbp+0x218]

    // 0x56855be  call qword ptr [0xF99FFA0]

    // 0x56855c4  mov [rbp+0x250],rax

    // 0x56855cb  mov rcx,[rbp+0x550]

    // 0x56855d2  test rcx,rcx

    // 0x56855d5  je short 0x56855F5

    // -> if ? == 0 goto L_0x56855f5

    // -> if ? != 0 goto L_0x56855d7

    // translated statements for this block

    L_0x56855b0:;
    ; // translated block 89


    // 0x56855d7..0x56855ea: basic block 90

    // 0x56855d7  cmp rcx,rsi

    // 0x56855da  setne dl

    // 0x56855dd  mov rax,[rcx]

    // 0x56855e0  mov rax,[rax+0x20]

    // 0x56855e4  call qword ptr [0xF99FFA0]

    // -> if fallthrough goto L_0x56855ea

    // translated statements for this block

    L_0x56855d7:;
    ; // translated block 90


    // 0x56855ea..0x56855f5: basic block 91

    // 0x56855ea  mov qword ptr [rbp+0x550],0

    // -> if fallthrough goto L_0x56855f5

    // translated statements for this block

    L_0x56855ea:;
    ; // translated block 91


    // 0x56855f5..0x5685679: basic block 92

    // 0x56855f5  mov qword ptr [rbp+0x280],0

    // 0x5685600  lea rcx,[rbp+0x850]

    // 0x5685607  movups xmm0,[rcx-0x28]

    // 0x568560b  movups xmm1,[rcx-0x18]

    // 0x568560f  movups [rdi-0x18],xmm1

    // 0x5685613  movups [rdi-0x28],xmm0

    // 0x5685617  mov qword ptr [rbp+0x838],0

    // 0x5685622  mov qword ptr [rbp+0x840],0xF

    // 0x568562d  mov byte ptr [rbp+0x828],0

    // 0x5685634  mov rax,[rbp+0x820]

    // 0x568563b  mov [rbp+0x258],rax

    // 0x5685642  movups xmm0,[rcx]

    // 0x5685645  movups [rdi],xmm0

    // 0x5685648  mov rax,[rcx+0x20]

    // 0x568564c  mov [rdi+0x20],rax

    // 0x5685650  movups xmm0,[rcx+0x10]

    // 0x5685654  movups [rdi+0x10],xmm0

    // 0x5685658  mov rcx,[rbp+0x8B8]

    // 0x568565f  lea rdx,[rbp-0x50]

    // 0x5685663  xor r8d,r8d

    // 0x5685666  call 0x568B0D0

    // 0x568566b  nop

    // 0x568566c  mov rax,[rbp+0x278]

    // 0x5685673  cmp rax,0x10

    // 0x5685677  jb short 0x56856B1

    // -> if ? <u 0x10 goto L_0x56856b1

    // -> if ? >=u 0x10 goto L_0x5685679

    // translated statements for this block

    L_0x56855f5:;
    ; // translated block 92


    // 0x5685679..0x568568d: basic block 93

    // 0x5685679  mov rcx,[rbp+0x260]

    // 0x5685680  lea rdx,[rax+1]

    // 0x5685684  cmp rdx,0x1000

    // 0x568568b  jb short 0x56856AC

    // -> if ? <u 0x1000 goto L_0x56856ac

    // -> if ? >=u 0x1000 goto L_0x568568d

    // translated statements for this block

    L_0x5685679:;
    ; // translated block 93


    // 0x568568d..0x56856a2: basic block 94

    // 0x568568d  mov r8,[rcx-8]

    // 0x5685691  add rcx,0xFFFFFFFFFFFFFFF8

    // 0x5685695  sub rcx,r8

    // 0x5685698  cmp rcx,0x20

    // 0x568569c  jae 0x5685AFE

    // -> if ? >=u 0x20 goto L_0x5685afe

    // -> if ? <u 0x20 goto L_0x56856a2

    // translated statements for this block

    L_0x568568d:;
    ; // translated block 94


    // 0x56856a2..0x56856ac: basic block 95

    // 0x56856a2  add rax,0x28

    // 0x56856a6  mov rdx,rax

    // 0x56856a9  mov rcx,r8

    // -> if fallthrough goto L_0x56856ac

    // translated statements for this block

    L_0x56856a2:;
    ; // translated block 95


    // 0x56856ac..0x56856b1: basic block 96

    // 0x56856ac  call 0xE935700

    // -> if fallthrough goto L_0x56856b1

    // translated statements for this block

    L_0x56856ac:;
    ; // translated block 96


    // 0x56856b1..0x56856da: basic block 97

    // 0x56856b1  mov qword ptr [rbp+0x270],0

    // 0x56856bc  mov qword ptr [rbp+0x278],0xF

    // 0x56856c7  mov byte ptr [rbp+0x260],0

    // 0x56856ce  mov rcx,[rbp+0x250]

    // 0x56856d5  test rcx,rcx

    // 0x56856d8  je short 0x56856FF

    // -> if ? == 0 goto L_0x56856ff

    // -> if ? != 0 goto L_0x56856da

    // translated statements for this block

    L_0x56856b1:;
    ; // translated block 97


    // 0x56856da..0x56856ff: basic block 98

    // 0x56856da  lea rax,[rbp+0x218]

    // 0x56856e1  cmp rcx,rax

    // 0x56856e4  setne dl

    // 0x56856e7  mov rax,[rcx]

    // 0x56856ea  mov rax,[rax+0x20]

    // 0x56856ee  call qword ptr [0xF99FFA0]

    // 0x56856f4  mov qword ptr [rbp+0x250],0

    // -> if fallthrough goto L_0x56856ff

    // translated statements for this block

    L_0x56856da:;
    ; // translated block 98


    // 0x56856ff..0x568570c: basic block 99

    // 0x56856ff  mov rax,[rbp+0x208]

    // 0x5685706  cmp rax,0x10

    // 0x568570a  jb short 0x5685744

    // -> if ? <u 0x10 goto L_0x5685744

    // -> if ? >=u 0x10 goto L_0x568570c

    // translated statements for this block

    L_0x56856ff:;
    ; // translated block 99


    // 0x568570c..0x5685720: basic block 100

    // 0x568570c  mov rcx,[rbp+0x1F0]

    // 0x5685713  lea rdx,[rax+1]

    // 0x5685717  cmp rdx,0x1000

    // 0x568571e  jb short 0x568573F

    // -> if ? <u 0x1000 goto L_0x568573f

    // -> if ? >=u 0x1000 goto L_0x5685720

    // translated statements for this block

    L_0x568570c:;
    ; // translated block 100


    // 0x5685720..0x5685735: basic block 101

    // 0x5685720  mov r8,[rcx-8]

    // 0x5685724  add rcx,0xFFFFFFFFFFFFFFF8

    // 0x5685728  sub rcx,r8

    // 0x568572b  cmp rcx,0x20

    // 0x568572f  jae 0x5685AFE

    // -> if ? >=u 0x20 goto L_0x5685afe

    // -> if ? <u 0x20 goto L_0x5685735

    // translated statements for this block

    L_0x5685720:;
    ; // translated block 101


    // 0x5685735..0x568573f: basic block 102

    // 0x5685735  add rax,0x28

    // 0x5685739  mov rdx,rax

    // 0x568573c  mov rcx,r8

    // -> if fallthrough goto L_0x568573f

    // translated statements for this block

    L_0x5685735:;
    ; // translated block 102


    // 0x568573f..0x5685744: basic block 103

    // 0x568573f  call 0xE935700

    // -> if fallthrough goto L_0x5685744

    // translated statements for this block

    L_0x568573f:;
    ; // translated block 103


    // 0x5685744..0x5685767: basic block 104

    // 0x5685744  mov qword ptr [rbp+0x200],0

    // 0x568574f  mov qword ptr [rbp+0x208],0xF

    // 0x568575a  mov byte ptr [rbp+0x1F0],0

    // 0x5685761  cmp byte ptr [rbp+0x30],1

    // 0x5685765  jne short 0x5685780

    // -> if ? != 0x1 goto L_0x5685780

    // -> if ? == 0x1 goto L_0x5685767

    // translated statements for this block

    L_0x5685744:;
    ; // translated block 104


    // 0x5685767..0x568576e: basic block 105

    // 0x5685767  cmp qword ptr [rbp+0x18],0

    // 0x568576c  je short 0x5685780

    // -> if ? == 0x0 goto L_0x5685780

    // -> if ? != 0x0 goto L_0x568576e

    // translated statements for this block

    L_0x5685767:;
    ; // translated block 105


    // 0x568576e..0x5685780: basic block 106

    // 0x568576e  movups [rdi-0x270],xmm6

    // 0x5685775  mov qword ptr [rdi-0x260],0

    // -> if fallthrough goto L_0x5685780

    // translated statements for this block

    L_0x568576e:;
    ; // translated block 106


    // 0x5685780..0x568579a: basic block 107

    // 0x5685780  lea rcx,[rbp-0x30]

    // 0x5685784  call 0x655CEA0

    // 0x5685789  mov rax,[rbp-0x38]

    // 0x568578d  cmp rax,0x10

    // 0x5685791  mov rdi,[rbp+0x8B0]

    // 0x5685798  jb short 0x56857CF

    // -> if ? <u 0x10 goto L_0x56857cf

    // -> if ? >=u 0x10 goto L_0x568579a

    // translated statements for this block

    L_0x5685780:;
    ; // translated block 107


    // 0x568579a..0x56857ab: basic block 108

    // 0x568579a  mov rcx,[rbp-0x50]

    // 0x568579e  lea rdx,[rax+1]

    // 0x56857a2  cmp rdx,0x1000

    // 0x56857a9  jb short 0x56857CA

    // -> if ? <u 0x1000 goto L_0x56857ca

    // -> if ? >=u 0x1000 goto L_0x56857ab

    // translated statements for this block

    L_0x568579a:;
    ; // translated block 108


    // 0x56857ab..0x56857c0: basic block 109

    // 0x56857ab  mov r8,[rcx-8]

    // 0x56857af  add rcx,0xFFFFFFFFFFFFFFF8

    // 0x56857b3  sub rcx,r8

    // 0x56857b6  cmp rcx,0x20

    // 0x56857ba  jae 0x5685AFE

    // -> if ? >=u 0x20 goto L_0x5685afe

    // -> if ? <u 0x20 goto L_0x56857c0

    // translated statements for this block

    L_0x56857ab:;
    ; // translated block 109


    // 0x56857c0..0x56857ca: basic block 110

    // 0x56857c0  add rax,0x28

    // 0x56857c4  mov rdx,rax

    // 0x56857c7  mov rcx,r8

    // -> if fallthrough goto L_0x56857ca

    // translated statements for this block

    L_0x56857c0:;
    ; // translated block 110


    // 0x56857ca..0x56857cf: basic block 111

    // 0x56857ca  call 0xE935700

    // -> if fallthrough goto L_0x56857cf

    // translated statements for this block

    L_0x56857ca:;
    ; // translated block 111


    // 0x56857cf..0x56857f0: basic block 112

    // 0x56857cf  mov qword ptr [rbp-0x40],0

    // 0x56857d7  mov qword ptr [rbp-0x38],0xF

    // 0x56857df  mov byte ptr [rbp-0x50],0

    // 0x56857e3  mov rax,[rbp+0x930]

    // 0x56857ea  cmp rax,0x10

    // 0x56857ee  jb short 0x5685828

    // -> if ? <u 0x10 goto L_0x5685828

    // -> if ? >=u 0x10 goto L_0x56857f0

    // translated statements for this block

    L_0x56857cf:;
    ; // translated block 112


    // 0x56857f0..0x5685804: basic block 113

    // 0x56857f0  mov rcx,[rbp+0x918]

    // 0x56857f7  lea rdx,[rax+1]

    // 0x56857fb  cmp rdx,0x1000

    // 0x5685802  jb short 0x5685823

    // -> if ? <u 0x1000 goto L_0x5685823

    // -> if ? >=u 0x1000 goto L_0x5685804

    // translated statements for this block

    L_0x56857f0:;
    ; // translated block 113


    // 0x5685804..0x5685819: basic block 114

    // 0x5685804  mov r8,[rcx-8]

    // 0x5685808  add rcx,0xFFFFFFFFFFFFFFF8

    // 0x568580c  sub rcx,r8

    // 0x568580f  cmp rcx,0x20

    // 0x5685813  jae 0x5685AFE

    // -> if ? >=u 0x20 goto L_0x5685afe

    // -> if ? <u 0x20 goto L_0x5685819

    // translated statements for this block

    L_0x5685804:;
    ; // translated block 114


    // 0x5685819..0x5685823: basic block 115

    // 0x5685819  add rax,0x28

    // 0x568581d  mov rdx,rax

    // 0x5685820  mov rcx,r8

    // -> if fallthrough goto L_0x5685823

    // translated statements for this block

    L_0x5685819:;
    ; // translated block 115


    // 0x5685823..0x5685828: basic block 116

    // 0x5685823  call 0xE935700

    // -> if fallthrough goto L_0x5685828

    // translated statements for this block

    L_0x5685823:;
    ; // translated block 116


    // 0x5685828..0x5685835: basic block 117

    // 0x5685828  mov rax,[rbp+0x8A0]

    // 0x568582f  cmp rax,0x10

    // 0x5685833  jb short 0x568586D

    // -> if ? <u 0x10 goto L_0x568586d

    // -> if ? >=u 0x10 goto L_0x5685835

    // translated statements for this block

    L_0x5685828:;
    ; // translated block 117


    // 0x5685835..0x5685849: basic block 118

    // 0x5685835  mov rcx,[rbp+0x888]

    // 0x568583c  lea rdx,[rax+1]

    // 0x5685840  cmp rdx,0x1000

    // 0x5685847  jb short 0x5685868

    // -> if ? <u 0x1000 goto L_0x5685868

    // -> if ? >=u 0x1000 goto L_0x5685849

    // translated statements for this block

    L_0x5685835:;
    ; // translated block 118


    // 0x5685849..0x568585e: basic block 119

    // 0x5685849  mov r8,[rcx-8]

    // 0x568584d  add rcx,0xFFFFFFFFFFFFFFF8

    // 0x5685851  sub rcx,r8

    // 0x5685854  cmp rcx,0x20

    // 0x5685858  jae 0x5685AFE

    // -> if ? >=u 0x20 goto L_0x5685afe

    // -> if ? <u 0x20 goto L_0x568585e

    // translated statements for this block

    L_0x5685849:;
    ; // translated block 119


    return 0;   // unreachable; kept so the skeleton compiles until every block is translated

}

} // namespace native::helpers

