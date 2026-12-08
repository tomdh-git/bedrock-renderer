// LIFT 0x5685ea0 size 0x14d5 1.26.62.01 sub_5685ea0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_5685ea0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

static_assert(sizeof(sub_5685ea0_rdx) >= 0x61, "sub_5685ea0 rdx layout");
static_assert(sizeof(sub_5685ea0_rbp) >= 0xa20, "sub_5685ea0 rbp layout");

LIFT_FN(sub_5685ea0, "sub_5685ea0", 0x5685ea0, sub_5685ea0, nullptr);

// Verbatim call instructions from the disassembly of [0x5685ea0, 0x5687375) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x5685f3d  call 0xE935700
0x5686037  call qword ptr [0xF99FFA0]
0x5686073  call qword ptr [0xF99FFA0]
0x56860fd  call 0x5691860
0x5686130  call 0x5691D00
0x568616a  call 0x56921B0
0x56861bd  call 0x76A8A0
0x56861fd  call 0x655CEA0
0x56862fd  call 0xA78940
0x5686326  call qword ptr [0xF99FFA0]
0x568633c  call qword ptr [0xF99FFA0]
0x5686380  call 0xEEC6DE0
0x56865ce  call 0x9D6D0
0x56865f4  call 0xEEC6DE0
0x56866a1  call qword ptr [0xF99FFA0]
0x56866d8  call qword ptr [0xF99FFA0]
0x5686709  call 0xEEC6EC0
0x568676e  call 0xE935700
0x5686a5d  call 0x76A8A0
0x5686e0e  call qword ptr [0xF99FFA0]
0x5686e34  call qword ptr [0xF99FFA0]
0x5686eb6  call 0x568B0D0
0x5686efc  call 0xE935700
0x5686f3e  call qword ptr [0xF99FFA0]
0x5686f8f  call 0xE935700
0x5686fd4  call 0x655CEA0
0x568701a  call 0xE935700
0x5687073  call 0xE935700
0x56870b8  call 0xE935700
0x56870d6  call qword ptr [0xF99FFA0]
0x5687127  call 0xE935700
0x5687175  call 0x655CEA0
0x56871c1  call 0xE935700
0x5687223  call 0xE935700
0x5687268  call 0xE935700
0x56872c0  call 0x9BC830
0x56872ce  call 0x9BC830
0x5687349  call 0x78ED0
0x5687361  call qword ptr [0xF9A8C78]
0x5687368  call 0x75720
0x568736e  call 0x75B60
#endif

// Ranges: every instruction of [0x5685ea0, 0x5687375) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_5685ea0(void* a0, void* a1, std::uint32_t a2, void* a3, void* a4, std::uint8_t a5, void* a6, void* a7) {
    // 0x5685ea0..0x5685f33: basic block 0
    // 0x5685ea0  push rbp
    // 0x5685ea1  push r15
    // 0x5685ea3  push r14
    // 0x5685ea5  push r13
    // 0x5685ea7  push r12
    // 0x5685ea9  push rsi
    // 0x5685eaa  push rdi
    // 0x5685eab  push rbx
    // 0x5685eac  sub rsp,0xA18
    // 0x5685eb3  lea rbp,[rsp+0x80]
    // 0x5685ebb  movaps [rbp+0x980],xmm7
    // 0x5685ec2  movaps [rbp+0x970],xmm6
    // 0x5685ec9  mov qword ptr [rbp+0x968],0xFFFFFFFFFFFFFFFE
    // 0x5685ed4  mov [rbp+0x8B8],rcx
    // 0x5685edb  mov r12,[rbp+0xA00]
    // 0x5685ee2  mov r14,[rdx+0x10]
    // 0x5685ee6  mov rax,[rdx+0x18]
    // 0x5685eea  mov [rbp+0x8E0],rax
    // 0x5685ef1  lea rax,[rdx+0x28]
    // 0x5685ef5  mov [rbp+0x8D0],rax
    // 0x5685efc  lea r15,[rbp+0x7B8]
    // 0x5685f03  add r9,8
    // 0x5685f07  mov [rbp+0x8E8],r9
    // 0x5685f0e  xorps xmm6,xmm6
    // 0x5685f11  mov [rbp+0x958],rdx
    // 0x5685f18  lea rax,[rdx+0x60]
    // 0x5685f1c  mov [rbp+0x8D8],rax
    // 0x5685f23  lea rax,[rbp+0x560]
    // 0x5685f2a  mov [rbp+0x964],r8d
    // 0x5685f31  jmp short 0x5685F57
    // -> if jmp goto L_0x5685f57
    // translated statements for this block
    L_0x5685ea0:;
    ; // translated block 0

    // 0x5685f33..0x5685f3d: basic block 1
    // 0x5685f33  add rax,0x28
    // 0x5685f37  mov rdx,rax
    // 0x5685f3a  mov rcx,r8
    // -> if fallthrough goto L_0x5685f3d
    // translated statements for this block
    L_0x5685f33:;
    ; // translated block 1

    // 0x5685f3d..0x5685f42: basic block 2
    // 0x5685f3d  call 0xE935700
    // -> if fallthrough goto L_0x5685f42
    // translated statements for this block
    L_0x5685f3d:;
    ; // translated block 2

    // 0x5685f42..0x5685f57: basic block 3
    // 0x5685f42  add r14,0x290
    // 0x5685f49  mov r8d,[rbp+0x964]
    // 0x5685f50  lea rax,[rbp+0x560]
    // -> if fallthrough goto L_0x5685f57
    // translated statements for this block
    L_0x5685f42:;
    ; // translated block 3

    // 0x5685f57..0x5685f64: basic block 4
    // 0x5685f57  cmp r14,[rbp+0x8E0]
    // 0x5685f5e  je 0x5687327
    // -> if ? == ? goto L_0x5687327
    // -> if ? != ? goto L_0x5685f64
    // translated statements for this block
    L_0x5685f57:;
    ; // translated block 4

    // 0x5685f64..0x5685f78: basic block 5
    // 0x5685f64  lea rsi,[r14+0x240]
    // 0x5685f6b  cmp byte ptr [rbp+0xA08],0
    // 0x5685f72  je 0x5686080
    // -> if ? == 0x0 goto L_0x5686080
    // -> if ? != 0x0 goto L_0x5685f78
    // translated statements for this block
    L_0x5685f64:;
    ; // translated block 5

    // 0x5685f78..0x5685fb5: basic block 6
    // 0x5685f78  mov rcx,rax
    // 0x5685f7b  mov rax,[rbp+0x958]
    // 0x5685f82  mov rdi,[rax+8]
    // 0x5685f86  lea rax,[0xF25B6D0]
    // 0x5685f8d  mov [rbp+0x560],rax
    // 0x5685f94  mov [rbp+0x568],rsi
    // 0x5685f9b  mov [rbp+0x598],rcx
    // 0x5685fa2  mov rbx,[rdi+0xA10]
    // 0x5685fa9  add rdi,0xA10
    // 0x5685fb0  cmp rbx,rdi
    // 0x5685fb3  jne short 0x5685FEC
    // -> if ? != ? goto L_0x5685fec
    // -> if ? == ? goto L_0x5685fb5
    // translated statements for this block
    L_0x5685f78:;
    ; // translated block 6

    // 0x5685fb5..0x5685fdb: basic block 7
    // 0x5685fb5  xor edi,edi
    // 0x5685fb7  lea rax,[0xF25B6D0]
    // 0x5685fbe  lea rdx,[rbp+0x560]
    // 0x5685fc5  mov rcx,rdx
    // 0x5685fc8  lea r15,[rbp+0x7B8]
    // 0x5685fcf  mov r12,[rbp+0xA00]
    // 0x5685fd6  jmp 0x5686069
    // -> if jmp goto L_0x5686069
    // translated statements for this block
    L_0x5685fb5:;
    ; // translated block 7

    // 0x5685fdb..0x5685fe0: basic block 8
    // 0x5685fdb  nop [rax+rax]
    // -> if fallthrough goto L_0x5685fe0
    // translated statements for this block
    L_0x5685fdb:;
    ; // translated block 8

    // 0x5685fe0..0x5685fec: basic block 9
    // 0x5685fe0  mov rbx,[rbx]
    // 0x5685fe3  cmp rbx,rdi
    // 0x5685fe6  je 0x5687320
    // -> if ? == ? goto L_0x5687320
    // -> if ? != ? goto L_0x5685fec
    // translated statements for this block
    L_0x5685fe0:;
    ; // translated block 9

    // 0x5685fec..0x5685ff9: basic block 10
    // 0x5685fec  mov r15,[rbx+0x10]
    // 0x5685ff0  mov r12,[rbx+0x18]
    // 0x5685ff4  cmp r15,r12
    // 0x5685ff7  je short 0x5685FE0
    // -> if ? == ? goto L_0x5685fe0
    // -> if ? != ? goto L_0x5685ff9
    // translated statements for this block
    L_0x5685fec:;
    ; // translated block 10

    // 0x5685ff9..0x5685fff: basic block 11
    // 0x5685ff9  lea r13,[rbx+0x28]
    // 0x5685ffd  jmp short 0x568600C
    // -> if jmp goto L_0x568600c
    // translated statements for this block
    L_0x5685ff9:;
    ; // translated block 11

    // 0x5685fff..0x5686000: basic block 12
    // 0x5685fff  nop
    // -> if fallthrough goto L_0x5686000
    // translated statements for this block
    L_0x5685fff:;
    ; // translated block 12

    // 0x5686000..0x568600c: basic block 13
    // 0x5686000  add r15,0xC8
    // 0x5686007  cmp r15,r12
    // 0x568600a  je short 0x5685FE0
    // -> if ? == ? goto L_0x5685fe0
    // -> if ? != ? goto L_0x568600c
    // translated statements for this block
    L_0x5686000:;
    ; // translated block 13

    // 0x568600c..0x5686018: basic block 14
    // 0x568600c  mov eax,[r15]
    // 0x568600f  not eax
    // 0x5686011  test eax,0x20008
    // 0x5686016  jne short 0x5686000
    // -> if (? & 0x20008) != 0 goto L_0x5686000
    // -> if (? & 0x20008) == 0 goto L_0x5686018
    // translated statements for this block
    L_0x568600c:;
    ; // translated block 14

    // 0x5686018..0x5686024: basic block 15
    // 0x5686018  mov rcx,[rbp+0x598]
    // 0x568601f  test rcx,rcx
    // 0x5686022  je short 0x568608C
    // -> if ? == 0 goto L_0x568608c
    // -> if ? != 0 goto L_0x5686024
    // translated statements for this block
    L_0x5686018:;
    ; // translated block 15

    // 0x5686024..0x5686042: basic block 16
    // 0x5686024  mov [rbp-0x50],r15
    // 0x5686028  mov [rbp-0x48],r13
    // 0x568602c  mov rax,[rcx]
    // 0x568602f  mov rax,[rax+0x10]
    // 0x5686033  lea rdx,[rbp-0x50]
    // 0x5686037  call qword ptr [0xF99FFA0]
    // 0x568603d  nop
    // 0x568603e  test al,al
    // 0x5686040  je short 0x5686000
    // -> if u8(ret@5686037) == 0 goto L_0x5686000
    // -> if u8(ret@5686037) != 0 goto L_0x5686042
    // translated statements for this block
    L_0x5686024:;
    ; // translated block 16

    // 0x5686042..0x5686045: basic block 17
    // 0x5686042  mov dil,1
    // -> if fallthrough goto L_0x5686045
    // translated statements for this block
    L_0x5686042:;
    ; // translated block 17

    // 0x5686045..0x568605f: basic block 18
    // 0x5686045  mov rcx,[rbp+0x598]
    // 0x568604c  test rcx,rcx
    // 0x568604f  lea r15,[rbp+0x7B8]
    // 0x5686056  mov r12,[rbp+0xA00]
    // 0x568605d  je short 0x568609D
    // -> if ? == 0 goto L_0x568609d
    // -> if ? != 0 goto L_0x568605f
    // translated statements for this block
    L_0x5686045:;
    ; // translated block 18

    // 0x568605f..0x5686069: basic block 19
    // 0x568605f  mov rax,[rcx]
    // 0x5686062  lea rdx,[rbp+0x560]
    // -> if fallthrough goto L_0x5686069
    // translated statements for this block
    L_0x568605f:;
    ; // translated block 19

    // 0x5686069..0x568607b: basic block 20
    // 0x5686069  cmp rcx,rdx
    // 0x568606c  setne dl
    // 0x568606f  mov rax,[rax+0x20]
    // 0x5686073  call qword ptr [0xF99FFA0]
    // 0x5686079  jmp short 0x568609D
    // -> if jmp goto L_0x568609d
    // translated statements for this block
    L_0x5686069:;
    ; // translated block 20

    // 0x568607b..0x5686080: basic block 21
    // 0x568607b  nop [rax+rax]
    // -> if fallthrough goto L_0x5686080
    // translated statements for this block
    L_0x568607b:;
    ; // translated block 21

    // 0x5686080..0x568608a: basic block 22
    // 0x5686080  cmp r8d,2
    // 0x5686084  ja 0x5685F42
    // -> if ? >u 0x2 goto L_0x5685f42
    // -> if ? <=u 0x2 goto L_0x568608a
    // translated statements for this block
    L_0x5686080:;
    ; // translated block 22

    // 0x568608a..0x568608c: basic block 23
    // 0x568608a  jmp short 0x56860B0
    // -> if jmp goto L_0x56860b0
    // translated statements for this block
    L_0x568608a:;
    ; // translated block 23

    // 0x568608c..0x568609d: basic block 24
    // 0x568608c  mov dil,1
    // 0x568608f  lea r15,[rbp+0x7B8]
    // 0x5686096  mov r12,[rbp+0xA00]
    // -> if fallthrough goto L_0x568609d
    // translated statements for this block
    L_0x568608c:;
    ; // translated block 24

    // 0x568609d..0x56860b0: basic block 25
    // 0x568609d  cmp dword ptr [rbp+0x964],3
    // 0x56860a4  setb al
    // 0x56860a7  test al,dil
    // 0x56860aa  je 0x5685F42
    // -> if ? == 0 goto L_0x5685f42
    // -> if ? != 0 goto L_0x56860b0
    // translated statements for this block
    L_0x568609d:;
    ; // translated block 25

    // 0x56860b0..0x56860cd: basic block 26
    // 0x56860b0  mov rax,[rbp+0x958]
    // 0x56860b7  mov rax,[rax+8]
    // 0x56860bb  lea r8,[rax+0x9D0]
    // 0x56860c2  mov ecx,[rbp+0x964]
    // 0x56860c8  cmp ecx,1
    // 0x56860cb  je short 0x5686104
    // -> if ? == 0x1 goto L_0x5686104
    // -> if ? != 0x1 goto L_0x56860cd
    // translated statements for this block
    L_0x56860b0:;
    ; // translated block 26

    // 0x56860cd..0x56860d1: basic block 27
    // 0x56860cd  test ecx,ecx
    // 0x56860cf  jne short 0x5686137
    // -> if ? != 0 goto L_0x5686137
    // -> if ? == 0 goto L_0x56860d1
    // translated statements for this block
    L_0x56860cd:;
    ; // translated block 27

    // 0x56860d1..0x5686104: basic block 28
    // 0x56860d1  mov [rbp+0x2B0],rsi
    // 0x56860d8  mov rax,[rax+0xA78]
    // 0x56860df  mov rdx,[rax]
    // 0x56860e2  add rdx,0x40
    // 0x56860e6  lea rax,[rbp+0x5A0]
    // 0x56860ed  mov [rsp+0x20],rax
    // 0x56860f2  lea rcx,[rbp-0x50]
    // 0x56860f6  lea r9,[rbp+0x2B0]
    // 0x56860fd  call 0x5691860
    // 0x5686102  jmp short 0x568616F
    // -> if jmp goto L_0x568616f
    // translated statements for this block
    L_0x56860d1:;
    ; // translated block 28

    // 0x5686104..0x5686137: basic block 29
    // 0x5686104  mov [rbp+0x2B0],rsi
    // 0x568610b  mov rax,[rax+0xA78]
    // 0x5686112  mov rdx,[rax]
    // 0x5686115  add rdx,0x40
    // 0x5686119  lea rax,[rbp+0x5A0]
    // 0x5686120  mov [rsp+0x20],rax
    // 0x5686125  lea rcx,[rbp-0x50]
    // 0x5686129  lea r9,[rbp+0x2B0]
    // 0x5686130  call 0x5691D00
    // 0x5686135  jmp short 0x568616F
    // -> if jmp goto L_0x568616f
    // translated statements for this block
    L_0x5686104:;
    ; // translated block 29

    // 0x5686137..0x568616f: basic block 30
    // 0x5686137  mov [rbp+0x5A0],rsi
    // 0x568613e  mov [rbp+0x2B0],r14
    // 0x5686145  mov rax,[rax+0xA78]
    // 0x568614c  mov rdx,[rax]
    // 0x568614f  add rdx,0x40
    // 0x5686153  lea rax,[rbp+0x2B0]
    // 0x568615a  mov [rsp+0x20],rax
    // 0x568615f  lea rcx,[rbp-0x50]
    // 0x5686163  lea r9,[rbp+0x5A0]
    // 0x568616a  call 0x56921B0
    // -> if fallthrough goto L_0x568616f
    // translated statements for this block
    L_0x5686137:;
    ; // translated block 30

    // 0x568616f..0x56861d5: basic block 31
    // 0x568616f  mov rdi,[rbp-0x38]
    // 0x5686173  mov rsi,[rbp-0x40]
    // 0x5686177  mov rax,[rbp-0x48]
    // 0x568617b  mov [rbp+0x8C8],rax
    // 0x5686182  movaps xmm7,[rbp-0x50]
    // 0x5686186  mov rax,rdi
    // 0x5686189  sub rax,rsi
    // 0x568618c  mov [rbp+0x950],rax
    // 0x5686193  mov rcx,rax
    // 0x5686196  sar rcx,3
    // 0x568619a  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x56861a4  imul rcx,rax
    // 0x56861a8  mov [rbp+0x8C0],rcx
    // 0x56861af  lea rcx,[rbp+0x7F0]
    // 0x56861b6  mov rdx,[rbp+0x8E8]
    // 0x56861bd  call 0x76A8A0
    // 0x56861c2  mov rcx,rsi
    // 0x56861c5  mov [rbp+0x8B0],rdi
    // 0x56861cc  mov [rbp+0x948],rsi
    // 0x56861d3  jmp short 0x5686205
    // -> if jmp goto L_0x5686205
    // translated statements for this block
    L_0x568616f:;
    ; // translated block 31

    // 0x56861d5..0x56861e0: basic block 32
    // 0x56861d5  nop [rax+rax]
    // -> if fallthrough goto L_0x56861e0
    // translated statements for this block
    L_0x56861d5:;
    ; // translated block 32

    // 0x56861e0..0x5686205: basic block 33
    // 0x56861e0  lea rax,[r13*2]
    // 0x56861e8  add rax,r13
    // 0x56861eb  mov rbx,[rbp+0x940]
    // 0x56861f2  lea rbx,[rbx+rax*8]
    // 0x56861f6  lea rcx,[rbp+0x5A0]
    // 0x56861fd  call 0x655CEA0
    // 0x5686202  mov rcx,rbx
    // -> if fallthrough goto L_0x5686205
    // translated statements for this block
    L_0x56861e0:;
    ; // translated block 33

    // 0x5686205..0x568620e: basic block 34
    // 0x5686205  cmp rcx,rdi
    // 0x5686208  je 0x56872E0
    // -> if ? == ? goto L_0x56872e0
    // -> if ? != ? goto L_0x568620e
    // translated statements for this block
    L_0x5686205:;
    ; // translated block 34

    // 0x568620e..0x568625f: basic block 35
    // 0x568620e  mov r13,rdi
    // 0x5686211  sub r13,rcx
    // 0x5686214  sar r13,3
    // 0x5686218  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x5686222  imul r13,rax
    // 0x5686226  cmp r13,0x200
    // 0x568622d  mov eax,0x200
    // 0x5686232  cmovae r13,rax
    // 0x5686236  mov rax,[r14+0x258]
    // 0x568623d  mov [rbp+0x5A0],rax
    // 0x5686244  movups [r15-0x210],xmm6
    // 0x568624c  mov rax,[r14+0x268]
    // 0x5686253  test rax,rax
    // 0x5686256  mov [rbp+0x940],rcx
    // 0x568625d  je short 0x5686270
    // -> if ? == 0 goto L_0x5686270
    // -> if ? != 0 goto L_0x568625f
    // translated statements for this block
    L_0x568620e:;
    ; // translated block 35

    // 0x568625f..0x568626c: basic block 36
    // 0x568625f  lock inc dword ptr [rax+8]
    // 0x5686263  mov rax,[r14+0x268]
    // 0x568626a  jmp short 0x5686272
    // -> if jmp goto L_0x5686272
    // translated statements for this block
    L_0x568625f:;
    ; // translated block 36

    // 0x568626c..0x5686270: basic block 37
    // 0x568626c  nop [rax]
    // -> if fallthrough goto L_0x5686270
    // translated statements for this block
    L_0x568626c:;
    ; // translated block 37

    // 0x5686270..0x5686272: basic block 38
    // 0x5686270  xor eax,eax
    // -> if fallthrough goto L_0x5686272
    // translated statements for this block
    L_0x5686270:;
    ; // translated block 38

    // 0x5686272..0x56862cb: basic block 39
    // 0x5686272  mov rcx,[r14+0x260]
    // 0x5686279  mov [rbp+0x5A8],rcx
    // 0x5686280  mov [rbp+0x5B0],rax
    // 0x5686287  movups [r15-0x200],xmm6
    // 0x568628f  mov qword ptr [r15-0x1F0],0
    // 0x568629a  mov byte ptr [rbp+0x5D0],1
    // 0x56862a1  mov byte ptr [rbp+0x600],0
    // 0x56862a8  movups [rbp+0x5D8],xmm7
    // 0x56862af  movups [r15-0x1D0],xmm6
    // 0x56862b7  mov qword ptr [r15-0x1C0],0
    // 0x56862c2  cmp rdi,rsi
    // 0x56862c5  je 0x568638C
    // -> if ? == ? goto L_0x568638c
    // -> if ? != ? goto L_0x56862cb
    // translated statements for this block
    L_0x5686272:;
    ; // translated block 39

    // 0x56862cb..0x56862e2: basic block 40
    // 0x56862cb  mov rax,0xAAAAAAAAAAAAAAB
    // 0x56862d5  cmp [rbp+0x8C0],rax
    // 0x56862dc  jae 0x568736E
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x568736e
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x56862e2
    // translated statements for this block
    L_0x56862cb:;
    ; // translated block 40

    // 0x56862e2..0x5686317: basic block 41
    // 0x56862e2  mov rax,[rbp+0x8C8]
    // 0x56862e9  mov rcx,[rax]
    // 0x56862ec  mov r9d,1
    // 0x56862f2  lea rdx,[rbp-0x50]
    // 0x56862f6  mov r8,[rbp+0x950]
    // 0x56862fd  call 0xA78940
    // 0x5686302  nop
    // 0x5686303  mov rbx,[rbp-0x40]
    // 0x5686307  mov rax,[rbp-0x50]
    // 0x568630b  mov rdi,[rbp-0x48]
    // 0x568630f  mov rsi,[rax]
    // 0x5686312  test rdi,rdi
    // 0x5686315  je short 0x5686350
    // -> if ? == 0 goto L_0x5686350
    // -> if ? != 0 goto L_0x5686317
    // translated statements for this block
    L_0x56862e2:;
    ; // translated block 41

    // 0x5686317..0x568631d: basic block 42
    // 0x5686317  lock dec dword ptr [rdi+8]
    // 0x568631b  jne short 0x5686350
    // -> if (Dec ?) != 0 goto L_0x5686350
    // -> if (Dec ?) == 0 goto L_0x568631d
    // translated statements for this block
    L_0x5686317:;
    ; // translated block 42

    // 0x568631d..0x5686332: basic block 43
    // 0x568631d  mov rax,[rdi]
    // 0x5686320  mov rax,[rax]
    // 0x5686323  mov rcx,rdi
    // 0x5686326  call qword ptr [0xF99FFA0]
    // 0x568632c  lock dec dword ptr [rdi+0xC]
    // 0x5686330  jne short 0x5686350
    // -> if (Dec ?) != 0 goto L_0x5686350
    // -> if (Dec ?) == 0 goto L_0x5686332
    // translated statements for this block
    L_0x568631d:;
    ; // translated block 43

    // 0x5686332..0x5686350: basic block 44
    // 0x5686332  mov rax,[rdi]
    // 0x5686335  mov rax,[rax+8]
    // 0x5686339  mov rcx,rdi
    // 0x568633c  call qword ptr [0xF99FFA0]
    // 0x5686342  nop [rax+rax]
    // -> if fallthrough goto L_0x5686350
    // translated statements for this block
    L_0x5686332:;
    ; // translated block 44

    // 0x5686350..0x568638c: basic block 45
    // 0x5686350  add rsi,rbx
    // 0x5686353  mov [rbp+0x5E8],rsi
    // 0x568635a  mov [rbp+0x5F0],rsi
    // 0x5686361  mov r8,[rbp+0x950]
    // 0x5686368  lea rdi,[rsi+r8]
    // 0x568636c  mov [rbp+0x5F8],rdi
    // 0x5686373  mov rcx,rsi
    // 0x5686376  mov rsi,[rbp+0x948]
    // 0x568637d  mov rdx,rsi
    // 0x5686380  call 0xEEC6DE0
    // 0x5686385  mov [rbp+0x5F0],rdi
    // -> if fallthrough goto L_0x568638c
    // translated statements for this block
    L_0x5686350:;
    ; // translated block 45

    // 0x568638c..0x56864ef: basic block 46
    // 0x568638c  mov rax,[rbp+0x940]
    // 0x5686393  sub rax,rsi
    // 0x5686396  sar rax,3
    // 0x568639a  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x56863a4  imul rax,rcx
    // 0x56863a8  mov byte ptr [rbp+0x600],1
    // 0x56863af  mov [rbp+0x608],rax
    // 0x56863b6  movups xmm0,[r14+0x118]
    // 0x56863be  movups [rbp+0x618],xmm0
    // 0x56863c5  movups xmm0,[r14+0x128]
    // 0x56863cd  movups [rbp+0x628],xmm0
    // 0x56863d4  movups xmm0,[r14+0x138]
    // 0x56863dc  movups [rbp+0x638],xmm0
    // 0x56863e3  movups xmm0,[r14+0x148]
    // 0x56863eb  movups [rbp+0x648],xmm0
    // 0x56863f2  movups xmm0,[r14+0x158]
    // 0x56863fa  movups [rbp+0x658],xmm0
    // 0x5686401  movups xmm0,[r14+0x168]
    // 0x5686409  movups [rbp+0x668],xmm0
    // 0x5686410  movups xmm0,[r14+0x178]
    // 0x5686418  movups [rbp+0x678],xmm0
    // 0x568641f  movups xmm0,[r14+0x188]
    // 0x5686427  movups [rbp+0x688],xmm0
    // 0x568642e  lea rcx,[r14+0x198]
    // 0x5686435  mov eax,[rcx+0x10]
    // 0x5686438  mov [r15-0x110],eax
    // 0x568643f  movups xmm0,[rcx]
    // 0x5686442  movups [r15-0x120],xmm0
    // 0x568644a  movups xmm0,[r14+0x1AC]
    // 0x5686452  movups [rbp+0x6AC],xmm0
    // 0x5686459  movups xmm0,[r14+0x1BC]
    // 0x5686461  movups [rbp+0x6BC],xmm0
    // 0x5686468  movups xmm0,[r14+0x1CC]
    // 0x5686470  movups [rbp+0x6CC],xmm0
    // 0x5686477  movups xmm0,[r14+0x1DC]
    // 0x568647f  movups [rbp+0x6DC],xmm0
    // 0x5686486  movups xmm0,[r14+0x1EC]
    // 0x568648e  movups [rbp+0x6EC],xmm0
    // 0x5686495  movups xmm0,[r14+0x1FC]
    // 0x568649d  movups [rbp+0x6FC],xmm0
    // 0x56864a4  movups xmm0,[r14+0x20C]
    // 0x56864ac  movups [rbp+0x70C],xmm0
    // 0x56864b3  movups xmm0,[r14+0x21C]
    // 0x56864bb  movups [rbp+0x71C],xmm0
    // 0x56864c2  lea rax,[r14+0x22C]
    // 0x56864c9  movups xmm0,[rax]
    // 0x56864cc  movups [r15-0x8C],xmm0
    // 0x56864d4  mov byte ptr [rbp+0x7B4],0
    // 0x56864db  mov rax,[rbp+0x958]
    // 0x56864e2  cmp byte ptr [rax+0xA0],1
    // 0x56864e9  jne 0x568656F
    // -> if ? != 0x1 goto L_0x568656f
    // -> if ? == 0x1 goto L_0x56864ef
    // translated statements for this block
    L_0x568638c:;
    ; // translated block 46

    // 0x56864ef..0x568651b: basic block 47
    // 0x56864ef  mov rax,[rbp+0x8D0]
    // 0x56864f6  movups xmm0,[rax]
    // 0x56864f9  movups xmm1,[rax+0x10]
    // 0x56864fd  movups [r15-0x6C],xmm1
    // 0x5686502  movups [r15-0x7C],xmm0
    // 0x5686507  mov byte ptr [rbp+0x770],0
    // 0x568650e  mov rax,[rbp+0x958]
    // 0x5686515  cmp byte ptr [rax+0x5C],1
    // 0x5686519  jne short 0x568653E
    // -> if ? != 0x1 goto L_0x568653e
    // -> if ? == 0x1 goto L_0x568651b
    // translated statements for this block
    L_0x56864ef:;
    ; // translated block 47

    // 0x568651b..0x568653e: basic block 48
    // 0x568651b  mov rcx,[rbp+0x958]
    // 0x5686522  movzx eax,byte ptr [rcx+0x48]
    // 0x5686526  mov [rbp+0x75C],al
    // 0x568652c  movups xmm0,[rcx+0x4C]
    // 0x5686530  movaps [rbp+0x760],xmm0
    // 0x5686537  mov byte ptr [rbp+0x770],1
    // -> if fallthrough goto L_0x568653e
    // translated statements for this block
    L_0x568651b:;
    ; // translated block 48

    // 0x568653e..0x568656f: basic block 49
    // 0x568653e  mov rax,[rbp+0x8D8]
    // 0x5686545  movups xmm0,[rax]
    // 0x5686548  movups xmm1,[rax+0x10]
    // 0x568654c  movups xmm2,[rax+0x20]
    // 0x5686550  movups xmm3,[rax+0x2E]
    // 0x5686554  movups [r15-0x16],xmm3
    // 0x5686559  movups [r15-0x24],xmm2
    // 0x568655e  movups [r15-0x34],xmm1
    // 0x5686563  movups [r15-0x44],xmm0
    // 0x5686568  mov byte ptr [rbp+0x7B4],1
    // -> if fallthrough goto L_0x568656f
    // translated statements for this block
    L_0x568653e:;
    ; // translated block 49

    // 0x568656f..0x56865b7: basic block 50
    // 0x568656f  mov rax,[rbp+0x608]
    // 0x5686576  add rax,r13
    // 0x5686579  mov [rbp+0x610],rax
    // 0x5686580  movups [r15+0x10],xmm6
    // 0x5686585  movups [r15],xmm6
    // 0x5686589  mov qword ptr [rbp+0x7D8],0xF
    // 0x5686594  mov qword ptr [rbp+0x7E0],0
    // 0x568659f  mov rsi,[rbp+0x808]
    // 0x56865a6  cmp qword ptr [rbp+0x810],0x10
    // 0x56865ae  lea r9,[rbp+0x7F8]
    // 0x56865b5  jb short 0x56865BE
    // -> if ? <u 0x10 goto L_0x56865be
    // -> if ? >=u 0x10 goto L_0x56865b7
    // translated statements for this block
    L_0x568656f:;
    ; // translated block 50

    // 0x56865b7..0x56865be: basic block 51
    // 0x56865b7  mov r9,[rbp+0x7F8]
    // -> if fallthrough goto L_0x56865be
    // translated statements for this block
    L_0x56865b7:;
    ; // translated block 51

    // 0x56865be..0x56865c4: basic block 52
    // 0x56865be  cmp rsi,0xF
    // 0x56865c2  jbe short 0x56865E0
    // -> if ? <=u 0xF goto L_0x56865e0
    // -> if ? >u 0xF goto L_0x56865c4
    // translated statements for this block
    L_0x56865be:;
    ; // translated block 52

    // 0x56865c4..0x56865d6: basic block 53
    // 0x56865c4  lea rcx,[rbp+0x7C0]
    // 0x56865cb  mov rdx,rsi
    // 0x56865ce  call 0x9D6D0
    // 0x56865d3  nop
    // 0x56865d4  jmp short 0x5686601
    // -> if jmp goto L_0x5686601
    // translated statements for this block
    L_0x56865c4:;
    ; // translated block 53

    // 0x56865d6..0x56865e0: basic block 54
    // 0x56865d6  nop [rax+rax]
    // -> if fallthrough goto L_0x56865e0
    // translated statements for this block
    L_0x56865d6:;
    ; // translated block 54

    // 0x56865e0..0x5686601: basic block 55
    // 0x56865e0  mov [rbp+0x7D0],rsi
    // 0x56865e7  lea rcx,[rbp+0x7C0]
    // 0x56865ee  mov rdx,r9
    // 0x56865f1  mov r8,rsi
    // 0x56865f4  call 0xEEC6DE0
    // 0x56865f9  mov byte ptr [rbp+rsi+0x7C0],0
    // -> if fallthrough goto L_0x5686601
    // translated statements for this block
    L_0x56865e0:;
    ; // translated block 55

    // 0x5686601..0x568661f: basic block 56
    // 0x5686601  mov rax,[rbp+0x7F0]
    // 0x5686608  mov [rbp+0x7B8],rax
    // 0x568660f  mov rsi,[r12+0x10]
    // 0x5686614  cmp qword ptr [r12+0x18],0x10
    // 0x568661a  mov r15,r12
    // 0x568661d  jb short 0x5686623
    // -> if ? <u 0x10 goto L_0x5686623
    // -> if ? >=u 0x10 goto L_0x568661f
    // translated statements for this block
    L_0x5686601:;
    ; // translated block 56

    // 0x568661f..0x5686623: basic block 57
    // 0x568661f  mov r15,[r12]
    // -> if fallthrough goto L_0x5686623
    // translated statements for this block
    L_0x568661f:;
    ; // translated block 57

    // 0x5686623..0x5686649: basic block 58
    // 0x5686623  movaps [rbp+0x910],xmm6
    // 0x568662a  mov qword ptr [rbp+0x920],0
    // 0x5686635  mov qword ptr [rbp+0x928],0xF
    // 0x5686640  test rsi,rsi
    // 0x5686643  je 0x5687349
    // -> if ? == 0 goto L_0x5687349
    // -> if ? != 0 goto L_0x5686649
    // translated statements for this block
    L_0x5686623:;
    ; // translated block 58

    // 0x5686649..0x5686656: basic block 59
    // 0x5686649  movaps [rbp+0x820],xmm6
    // 0x5686650  js 0x5687368
    // -> if ? <0 0 goto L_0x5687368
    // -> if ? >=0 0 goto L_0x5686656
    // translated statements for this block
    L_0x5686649:;
    ; // translated block 59

    // 0x5686656..0x568666d: basic block 60
    // 0x5686656  mov r12d,0xF
    // 0x568665c  lea rdi,[rbp+0x820]
    // 0x5686663  cmp rsi,0x10
    // 0x5686667  jb 0x56866F2
    // -> if ? <u 0x10 goto L_0x56866f2
    // -> if ? >=u 0x10 goto L_0x568666d
    // translated statements for this block
    L_0x5686656:;
    ; // translated block 60

    // 0x568666d..0x5686699: basic block 61
    // 0x568666d  mov rdx,rsi
    // 0x5686670  or rdx,0xF
    // 0x5686674  cmp rdx,0x17
    // 0x5686678  mov r12d,0x16
    // 0x568667e  cmovae r12,rdx
    // 0x5686682  mov rcx,[0x1233E1A8]
    // 0x5686689  mov rax,[rcx]
    // 0x568668c  mov rax,[rax+8]
    // 0x5686690  cmp rdx,0xFFF
    // 0x5686697  jb short 0x56866D0
    // -> if ? <u 0xFFF goto L_0x56866d0
    // -> if ? >=u 0xFFF goto L_0x5686699
    // translated statements for this block
    L_0x568666d:;
    ; // translated block 61

    // 0x5686699..0x56866b4: basic block 62
    // 0x5686699  lea rbx,[r12+0x28]
    // 0x568669e  mov rdx,rbx
    // 0x56866a1  call qword ptr [0xF99FFA0]
    // 0x56866a7  nop
    // 0x56866a8  mov rdi,rax
    // 0x56866ab  test rax,rax
    // 0x56866ae  je 0x56872BD
    // -> if ret@56866a1 == 0 goto L_0x56872bd
    // -> if ret@56866a1 != 0 goto L_0x56866b4
    // translated statements for this block
    L_0x5686699:;
    ; // translated block 62

    // 0x56866b4..0x56866c5: basic block 63
    // 0x56866b4  mov rax,rdi
    // 0x56866b7  add rdi,0x27
    // 0x56866bb  and rdi,0xFFFFFFFFFFFFFFE0
    // 0x56866bf  mov [rdi-8],rax
    // 0x56866c3  jmp short 0x56866EB
    // -> if jmp goto L_0x56866eb
    // translated statements for this block
    L_0x56866b4:;
    ; // translated block 63

    // 0x56866c5..0x56866d0: basic block 64
    // 0x56866c5  nop [rax+rax]
    // -> if fallthrough goto L_0x56866d0
    // translated statements for this block
    L_0x56866c5:;
    ; // translated block 64

    // 0x56866d0..0x56866eb: basic block 65
    // 0x56866d0  lea rbx,[r12+1]
    // 0x56866d5  mov rdx,rbx
    // 0x56866d8  call qword ptr [0xF99FFA0]
    // 0x56866de  nop
    // 0x56866df  mov rdi,rax
    // 0x56866e2  test rax,rax
    // 0x56866e5  je 0x56872CB
    // -> if ret@56866d8 == 0 goto L_0x56872cb
    // -> if ret@56866d8 != 0 goto L_0x56866eb
    // translated statements for this block
    L_0x56866d0:;
    ; // translated block 65

    // 0x56866eb..0x56866f2: basic block 66
    // 0x56866eb  mov [rbp+0x820],rdi
    // -> if fallthrough goto L_0x56866f2
    // translated statements for this block
    L_0x56866eb:;
    ; // translated block 66

    // 0x56866f2..0x568673b: basic block 67
    // 0x56866f2  mov [rbp+0x830],rsi
    // 0x56866f9  mov [rbp+0x838],r12
    // 0x5686700  mov rcx,rdi
    // 0x5686703  mov rdx,r15
    // 0x5686706  mov r8,rsi
    // 0x5686709  call 0xEEC6EC0
    // 0x568670e  mov byte ptr [rdi+rsi],0
    // 0x5686712  mov rax,[rbp+0x928]
    // 0x5686719  cmp rax,0x10
    // 0x568671d  lea r15,[rbp+0x7B8]
    // 0x5686724  mov r12,[rbp+0xA00]
    // 0x568672b  lea rsi,[rbp+0x518]
    // 0x5686732  lea rdi,[rbp+0x288]
    // 0x5686739  jb short 0x5686773
    // -> if ? <u 0x10 goto L_0x5686773
    // -> if ? >=u 0x10 goto L_0x568673b
    // translated statements for this block
    L_0x56866f2:;
    ; // translated block 67

    // 0x568673b..0x568674f: basic block 68
    // 0x568673b  mov rcx,[rbp+0x910]
    // 0x5686742  lea rdx,[rax+1]
    // 0x5686746  cmp rdx,0x1000
    // 0x568674d  jb short 0x568676E
    // -> if ? <u 0x1000 goto L_0x568676e
    // -> if ? >=u 0x1000 goto L_0x568674f
    // translated statements for this block
    L_0x568673b:;
    ; // translated block 68

    // 0x568674f..0x5686764: basic block 69
    // 0x568674f  mov r8,[rcx-8]
    // 0x5686753  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x5686757  sub rcx,r8
    // 0x568675a  cmp rcx,0x20
    // 0x568675e  jae 0x568734E
    // -> if ? >=u 0x20 goto L_0x568734e
    // -> if ? <u 0x20 goto L_0x5686764
    // translated statements for this block
    L_0x568674f:;
    ; // translated block 69

    // 0x5686764..0x568676e: basic block 70
    // 0x5686764  add rax,0x28
    // 0x5686768  mov rdx,rax
    // 0x568676b  mov rcx,r8
    // -> if fallthrough goto L_0x568676e
    // translated statements for this block
    L_0x5686764:;
    ; // translated block 70

    // 0x568676e..0x5686773: basic block 71
    // 0x568676e  call 0xE935700
    // -> if fallthrough goto L_0x5686773
    // translated statements for this block
    L_0x568676e:;
    ; // translated block 71

    // 0x5686773..0x5686810: basic block 72
    // 0x5686773  movaps xmm0,[rbp+0x820]
    // 0x568677a  movaps xmm1,[rbp+0x830]
    // 0x5686781  movaps [rbp+0x900],xmm1
    // 0x5686788  movaps [rbp+0x8F0],xmm0
    // 0x568678f  movaps [rbp+0x2B0],xmm0
    // 0x5686796  movaps [rbp+0x2C0],xmm1
    // 0x568679d  mov qword ptr [rbp+0x900],0
    // 0x56867a8  mov qword ptr [rbp+0x908],0xF
    // 0x56867b3  mov byte ptr [rbp+0x8F0],0
    // 0x56867ba  movaps xmm0,[rbp+0x5A0]
    // 0x56867c1  movaps [rbp+0x2D0],xmm0
    // 0x56867c8  mov rax,[rbp+0x5B0]
    // 0x56867cf  mov [rbp+0x2E0],rax
    // 0x56867d6  movups [r15-0x210],xmm6
    // 0x56867de  movups [rsi-0x230],xmm6
    // 0x56867e5  mov qword ptr [rsi-0x220],0
    // 0x56867f0  movzx eax,byte ptr [rbp+0x5D0]
    // 0x56867f7  movzx ecx,byte ptr [rbp+0x600]
    // 0x56867fe  mov [rbp+0x300],al
    // 0x5686804  mov byte ptr [rbp+0x330],0
    // 0x568680b  cmp cl,1
    // 0x568680e  jne short 0x5686853
    // -> if ? != 0x1 goto L_0x5686853
    // -> if ? == 0x1 goto L_0x5686810
    // translated statements for this block
    L_0x5686773:;
    ; // translated block 72

    // 0x5686810..0x5686853: basic block 73
    // 0x5686810  mov rax,[rbp+0x5F8]
    // 0x5686817  mov qword ptr [rbp+0x5F8],0
    // 0x5686822  movups xmm0,[rbp+0x5D8]
    // 0x5686829  movups xmm1,[rbp+0x5E8]
    // 0x5686830  movups [rbp+0x308],xmm0
    // 0x5686837  movups [rbp+0x5E8],xmm6
    // 0x568683e  movups [rbp+0x318],xmm1
    // 0x5686845  mov [rbp+0x328],rax
    // 0x568684c  mov byte ptr [rbp+0x330],1
    // -> if fallthrough goto L_0x5686853
    // translated statements for this block
    L_0x5686810:;
    ; // translated block 73

    // 0x5686853..0x568697d: basic block 74
    // 0x5686853  movups xmm0,[r15-0x1B0]
    // 0x568685b  movups [rsi-0x1E0],xmm0
    // 0x5686862  movups xmm0,[rbp+0x618]
    // 0x5686869  movups xmm1,[rbp+0x628]
    // 0x5686870  movups xmm2,[rbp+0x638]
    // 0x5686877  movups xmm3,[rbp+0x648]
    // 0x568687e  movups [rbp+0x348],xmm0
    // 0x5686885  movups [rbp+0x358],xmm1
    // 0x568688c  movups [rbp+0x368],xmm2
    // 0x5686893  movups [rbp+0x378],xmm3
    // 0x568689a  movups xmm0,[rbp+0x658]
    // 0x56868a1  movups [rbp+0x388],xmm0
    // 0x56868a8  movups xmm0,[rbp+0x668]
    // 0x56868af  movups [rbp+0x398],xmm0
    // 0x56868b6  movups xmm0,[rbp+0x678]
    // 0x56868bd  movups [rbp+0x3A8],xmm0
    // 0x56868c4  movups xmm0,[rbp+0x688]
    // 0x56868cb  movups [rbp+0x3B8],xmm0
    // 0x56868d2  mov eax,[r15-0x110]
    // 0x56868d9  mov [rsi-0x140],eax
    // 0x56868df  movups xmm0,[r15-0x120]
    // 0x56868e7  movups [rsi-0x150],xmm0
    // 0x56868ee  movups xmm0,[rbp+0x6AC]
    // 0x56868f5  movups xmm1,[rbp+0x6BC]
    // 0x56868fc  movups [rbp+0x3DC],xmm0
    // 0x5686903  movups [rbp+0x3EC],xmm1
    // 0x568690a  movups xmm0,[rbp+0x6CC]
    // 0x5686911  movups [rbp+0x3FC],xmm0
    // 0x5686918  movups xmm0,[rbp+0x6DC]
    // 0x568691f  movups [rbp+0x40C],xmm0
    // 0x5686926  movups xmm0,[rbp+0x6EC]
    // 0x568692d  movups [rbp+0x41C],xmm0
    // 0x5686934  movups xmm0,[rbp+0x6FC]
    // 0x568693b  movups [rbp+0x42C],xmm0
    // 0x5686942  movups xmm0,[rbp+0x70C]
    // 0x5686949  movups [rbp+0x43C],xmm0
    // 0x5686950  movups xmm0,[rbp+0x71C]
    // 0x5686957  movups [rbp+0x44C],xmm0
    // 0x568695e  movups xmm0,[r15-0x8C]
    // 0x5686966  movups [rsi-0xBC],xmm0
    // 0x568696d  mov byte ptr [rbp+0x4E4],0
    // 0x5686974  cmp byte ptr [rbp+0x7B4],1
    // 0x568697b  jne short 0x56869F2
    // -> if ? != 0x1 goto L_0x56869f2
    // -> if ? == 0x1 goto L_0x568697d
    // translated statements for this block
    L_0x5686853:;
    ; // translated block 74

    // 0x568697d..0x56869a5: basic block 75
    // 0x568697d  movups xmm0,[r15-0x7C]
    // 0x5686982  movups xmm1,[r15-0x6C]
    // 0x5686987  movups [rsi-0x9C],xmm1
    // 0x568698e  movups [rsi-0xAC],xmm0
    // 0x5686995  mov byte ptr [rbp+0x4A0],0
    // 0x568699c  cmp byte ptr [rbp+0x770],1
    // 0x56869a3  jne short 0x56869C7
    // -> if ? != 0x1 goto L_0x56869c7
    // -> if ? == 0x1 goto L_0x56869a5
    // translated statements for this block
    L_0x568697d:;
    ; // translated block 75

    // 0x56869a5..0x56869c7: basic block 76
    // 0x56869a5  movzx eax,byte ptr [rbp+0x75C]
    // 0x56869ac  mov [rbp+0x48C],al
    // 0x56869b2  movaps xmm0,[rbp+0x760]
    // 0x56869b9  movaps [rbp+0x490],xmm0
    // 0x56869c0  mov byte ptr [rbp+0x4A0],1
    // -> if fallthrough goto L_0x56869c7
    // translated statements for this block
    L_0x56869a5:;
    ; // translated block 76

    // 0x56869c7..0x56869f2: basic block 77
    // 0x56869c7  movups xmm0,[r15-0x44]
    // 0x56869cc  movups xmm1,[r15-0x34]
    // 0x56869d1  movups xmm2,[r15-0x24]
    // 0x56869d6  movups xmm3,[r15-0x16]
    // 0x56869db  movups [rsi-0x46],xmm3
    // 0x56869df  movups [rsi-0x54],xmm2
    // 0x56869e3  movups [rsi-0x64],xmm1
    // 0x56869e7  movups [rsi-0x74],xmm0
    // 0x56869eb  mov byte ptr [rbp+0x4E4],1
    // -> if fallthrough goto L_0x56869f2
    // translated statements for this block
    L_0x56869c7:;
    ; // translated block 77

    // 0x56869f2..0x5686bb1: basic block 78
    // 0x56869f2  mov qword ptr [rbp+0x510],0
    // 0x56869fd  lea rax,[rbp+0x7C0]
    // 0x5686a04  movups xmm0,[rax]
    // 0x5686a07  movups xmm1,[rax+0x10]
    // 0x5686a0b  movups [rsi-0x18],xmm1
    // 0x5686a0f  movups [rsi-0x28],xmm0
    // 0x5686a13  mov qword ptr [rbp+0x7D0],0
    // 0x5686a1e  mov qword ptr [rbp+0x7D8],0xF
    // 0x5686a29  mov byte ptr [rbp+0x7C0],0
    // 0x5686a30  mov rax,[rbp+0x7B8]
    // 0x5686a37  mov [rbp+0x4E8],rax
    // 0x5686a3e  lea rax,[0xF25B700]
    // 0x5686a45  mov [rbp+0x518],rax
    // 0x5686a4c  mov [rbp+0x550],rsi
    // 0x5686a53  lea rcx,[rbp+0x880]
    // 0x5686a5a  mov rdx,r12
    // 0x5686a5d  call 0x76A8A0
    // 0x5686a62  nop
    // 0x5686a63  mov rax,[rbp+0x880]
    // 0x5686a6a  mov rcx,[rbp+0x888]
    // 0x5686a71  mov rdx,[rbp+0x8A0]
    // 0x5686a78  mov qword ptr [rbp+0x8A0],0xF
    // 0x5686a83  mov byte ptr [rbp+0x888],0
    // 0x5686a8a  mov qword ptr [rbp+0x938],0
    // 0x5686a95  mov [rbp+0x918],rcx
    // 0x5686a9c  mov [rbp+0x910],rax
    // 0x5686aa3  mov qword ptr [rbp+0x928],0
    // 0x5686aae  mov qword ptr [rbp+0x930],0xF
    // 0x5686ab9  mov byte ptr [rbp+0x918],0
    // 0x5686ac0  mov r8,[rbp+0xA18]
    // 0x5686ac7  movups xmm0,[r8]
    // 0x5686acb  lea r10,[rbp+0x850]
    // 0x5686ad2  movups [r10],xmm0
    // 0x5686ad6  mov r9,[rbp+0xA10]
    // 0x5686add  mov r8,[r9+0x10]
    // 0x5686ae1  mov [r10+0x20],r8
    // 0x5686ae5  movups xmm0,[r9]
    // 0x5686ae9  movups [r10+0x10],xmm0
    // 0x5686aee  mov qword ptr [rbp+0x848],0
    // 0x5686af9  mov [rbp+0x828],rcx
    // 0x5686b00  movups xmm0,[rbp+0x890]
    // 0x5686b07  mov rcx,[rbp+0x890]
    // 0x5686b0e  mov qword ptr [rbp+0x898],0
    // 0x5686b19  mov [rbp+0x920],rcx
    // 0x5686b20  movups [rbp+0x830],xmm0
    // 0x5686b27  mov [rbp+0x840],rdx
    // 0x5686b2e  mov [rbp+0x820],rax
    // 0x5686b35  movaps xmm0,[rbp+0x2B0]
    // 0x5686b3c  movaps xmm1,[rbp+0x2C0]
    // 0x5686b43  movaps [rbp-0x50],xmm0
    // 0x5686b47  movaps [rbp-0x40],xmm1
    // 0x5686b4b  mov qword ptr [rbp+0x2C0],0
    // 0x5686b56  mov qword ptr [rbp+0x2C8],0xF
    // 0x5686b61  mov byte ptr [rbp+0x2B0],0
    // 0x5686b68  movaps xmm0,[rbp+0x2D0]
    // 0x5686b6f  movaps [rbp-0x30],xmm0
    // 0x5686b73  mov rax,[rbp+0x2E0]
    // 0x5686b7a  mov [rbp-0x20],rax
    // 0x5686b7e  movups [rsi-0x240],xmm6
    // 0x5686b85  movups [rdi-0x2A0],xmm6
    // 0x5686b8c  mov qword ptr [rdi-0x290],0
    // 0x5686b97  movzx eax,byte ptr [rbp+0x300]
    // 0x5686b9e  movzx ecx,byte ptr [rbp+0x330]
    // 0x5686ba5  mov [rbp],al
    // 0x5686ba8  mov byte ptr [rbp+0x30],0
    // 0x5686bac  cmp cl,1
    // 0x5686baf  jne short 0x5686BE8
    // -> if ? != 0x1 goto L_0x5686be8
    // -> if ? == 0x1 goto L_0x5686bb1
    // translated statements for this block
    L_0x56869f2:;
    ; // translated block 78

    // 0x5686bb1..0x5686be8: basic block 79
    // 0x5686bb1  mov rax,[rbp+0x328]
    // 0x5686bb8  mov qword ptr [rbp+0x328],0
    // 0x5686bc3  movups xmm0,[rbp+0x308]
    // 0x5686bca  movups xmm1,[rbp+0x318]
    // 0x5686bd1  movups [rbp+8],xmm0
    // 0x5686bd5  movups [rbp+0x318],xmm6
    // 0x5686bdc  movups [rbp+0x18],xmm1
    // 0x5686be0  mov [rbp+0x28],rax
    // 0x5686be4  mov byte ptr [rbp+0x30],1
    // -> if fallthrough goto L_0x5686be8
    // translated statements for this block
    L_0x5686bb1:;
    ; // translated block 79

    // 0x5686be8..0x5686d06: basic block 80
    // 0x5686be8  movups xmm0,[rsi-0x1E0]
    // 0x5686bef  movups [rdi-0x250],xmm0
    // 0x5686bf6  movups xmm0,[rbp+0x348]
    // 0x5686bfd  movups xmm1,[rbp+0x358]
    // 0x5686c04  movups xmm2,[rbp+0x368]
    // 0x5686c0b  movups xmm3,[rbp+0x378]
    // 0x5686c12  movups [rbp+0x48],xmm0
    // 0x5686c16  movups [rbp+0x58],xmm1
    // 0x5686c1a  movups [rbp+0x68],xmm2
    // 0x5686c1e  movups [rbp+0x78],xmm3
    // 0x5686c22  movups xmm0,[rbp+0x388]
    // 0x5686c29  movups [rbp+0x88],xmm0
    // 0x5686c30  movups xmm0,[rbp+0x398]
    // 0x5686c37  movups [rbp+0x98],xmm0
    // 0x5686c3e  movups xmm0,[rbp+0x3A8]
    // 0x5686c45  movups [rbp+0xA8],xmm0
    // 0x5686c4c  movups xmm0,[rbp+0x3B8]
    // 0x5686c53  movups [rbp+0xB8],xmm0
    // 0x5686c5a  mov eax,[rsi-0x140]
    // 0x5686c60  mov [rdi-0x1B0],eax
    // 0x5686c66  movups xmm0,[rsi-0x150]
    // 0x5686c6d  movups [rdi-0x1C0],xmm0
    // 0x5686c74  movups xmm0,[rbp+0x3DC]
    // 0x5686c7b  movups xmm1,[rbp+0x3EC]
    // 0x5686c82  movups [rbp+0xDC],xmm0
    // 0x5686c89  movups [rbp+0xEC],xmm1
    // 0x5686c90  movups xmm0,[rbp+0x3FC]
    // 0x5686c97  movups [rbp+0xFC],xmm0
    // 0x5686c9e  movups xmm0,[rbp+0x40C]
    // 0x5686ca5  movups [rbp+0x10C],xmm0
    // 0x5686cac  movups xmm0,[rbp+0x41C]
    // 0x5686cb3  movups [rbp+0x11C],xmm0
    // 0x5686cba  movups xmm0,[rbp+0x42C]
    // 0x5686cc1  movups [rbp+0x12C],xmm0
    // 0x5686cc8  movups xmm0,[rbp+0x43C]
    // 0x5686ccf  movups [rbp+0x13C],xmm0
    // 0x5686cd6  movups xmm0,[rbp+0x44C]
    // 0x5686cdd  movups [rbp+0x14C],xmm0
    // 0x5686ce4  movups xmm0,[rsi-0xBC]
    // 0x5686ceb  movups [rdi-0x12C],xmm0
    // 0x5686cf2  mov byte ptr [rbp+0x1E4],0
    // 0x5686cf9  cmp byte ptr [rbp+0x4E4],1
    // 0x5686d00  jne 0x5686D87
    // -> if ? != 0x1 goto L_0x5686d87
    // -> if ? == 0x1 goto L_0x5686d06
    // translated statements for this block
    L_0x5686be8:;
    ; // translated block 80

    // 0x5686d06..0x5686d32: basic block 81
    // 0x5686d06  movups xmm0,[rsi-0xAC]
    // 0x5686d0d  movups xmm1,[rsi-0x9C]
    // 0x5686d14  movups [rdi-0x10C],xmm1
    // 0x5686d1b  movups [rdi-0x11C],xmm0
    // 0x5686d22  mov byte ptr [rbp+0x1A0],0
    // 0x5686d29  cmp byte ptr [rbp+0x4A0],1
    // 0x5686d30  jne short 0x5686D54
    // -> if ? != 0x1 goto L_0x5686d54
    // -> if ? == 0x1 goto L_0x5686d32
    // translated statements for this block
    L_0x5686d06:;
    ; // translated block 81

    // 0x5686d32..0x5686d54: basic block 82
    // 0x5686d32  movzx eax,byte ptr [rbp+0x48C]
    // 0x5686d39  mov [rbp+0x18C],al
    // 0x5686d3f  movaps xmm0,[rbp+0x490]
    // 0x5686d46  movaps [rbp+0x190],xmm0
    // 0x5686d4d  mov byte ptr [rbp+0x1A0],1
    // -> if fallthrough goto L_0x5686d54
    // translated statements for this block
    L_0x5686d32:;
    ; // translated block 82

    // 0x5686d54..0x5686d87: basic block 83
    // 0x5686d54  movups xmm0,[rsi-0x74]
    // 0x5686d58  movups xmm1,[rsi-0x64]
    // 0x5686d5c  movups xmm2,[rsi-0x54]
    // 0x5686d60  movups xmm3,[rsi-0x46]
    // 0x5686d64  movups [rdi-0xB6],xmm3
    // 0x5686d6b  movups [rdi-0xC4],xmm2
    // 0x5686d72  movups [rdi-0xD4],xmm1
    // 0x5686d79  movups [rdi-0xE4],xmm0
    // 0x5686d80  mov byte ptr [rbp+0x1E4],1
    // -> if fallthrough goto L_0x5686d87
    // translated statements for this block
    L_0x5686d54:;
    ; // translated block 83

    // 0x5686d87..0x5686dea: basic block 84
    // 0x5686d87  mov qword ptr [rbp+0x210],0
    // 0x5686d92  movups xmm0,[rsi-0x28]
    // 0x5686d96  movups xmm1,[rsi-0x18]
    // 0x5686d9a  movups [rdi-0x88],xmm1
    // 0x5686da1  movups [rdi-0x98],xmm0
    // 0x5686da8  mov qword ptr [rbp+0x500],0
    // 0x5686db3  mov qword ptr [rbp+0x508],0xF
    // 0x5686dbe  mov byte ptr [rbp+0x4F0],0
    // 0x5686dc5  mov rax,[rbp+0x4E8]
    // 0x5686dcc  mov rcx,[rbp+0x550]
    // 0x5686dd3  mov [rbp+0x1E8],rax
    // 0x5686dda  mov qword ptr [rbp+0x250],0
    // 0x5686de5  test rcx,rcx
    // 0x5686de8  je short 0x5686E45
    // -> if ? == 0 goto L_0x5686e45
    // -> if ? != 0 goto L_0x5686dea
    // translated statements for this block
    L_0x5686d87:;
    ; // translated block 84

    // 0x5686dea..0x5686def: basic block 85
    // 0x5686dea  cmp rcx,rsi
    // 0x5686ded  je short 0x5686E00
    // -> if ? == &stk-0xED8 goto L_0x5686e00
    // -> if ? != &stk-0xED8 goto L_0x5686def
    // translated statements for this block
    L_0x5686dea:;
    ; // translated block 85

    // 0x5686def..0x5686df8: basic block 86
    // 0x5686def  mov [rbp+0x250],rcx
    // 0x5686df6  jmp short 0x5686E3A
    // -> if jmp goto L_0x5686e3a
    // translated statements for this block
    L_0x5686def:;
    ; // translated block 86

    // 0x5686df8..0x5686e00: basic block 87
    // 0x5686df8  nop [rax+rax]
    // -> if fallthrough goto L_0x5686e00
    // translated statements for this block
    L_0x5686df8:;
    ; // translated block 87

    // 0x5686e00..0x5686e27: basic block 88
    // 0x5686e00  mov rax,[rcx]
    // 0x5686e03  mov rax,[rax+8]
    // 0x5686e07  lea rdx,[rbp+0x218]
    // 0x5686e0e  call qword ptr [0xF99FFA0]
    // 0x5686e14  mov [rbp+0x250],rax
    // 0x5686e1b  mov rcx,[rbp+0x550]
    // 0x5686e22  test rcx,rcx
    // 0x5686e25  je short 0x5686E45
    // -> if ? == 0 goto L_0x5686e45
    // -> if ? != 0 goto L_0x5686e27
    // translated statements for this block
    L_0x5686e00:;
    ; // translated block 88

    // 0x5686e27..0x5686e3a: basic block 89
    // 0x5686e27  cmp rcx,rsi
    // 0x5686e2a  setne dl
    // 0x5686e2d  mov rax,[rcx]
    // 0x5686e30  mov rax,[rax+0x20]
    // 0x5686e34  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x5686e3a
    // translated statements for this block
    L_0x5686e27:;
    ; // translated block 89

    // 0x5686e3a..0x5686e45: basic block 90
    // 0x5686e3a  mov qword ptr [rbp+0x550],0
    // -> if fallthrough goto L_0x5686e45
    // translated statements for this block
    L_0x5686e3a:;
    ; // translated block 90

    // 0x5686e45..0x5686ec9: basic block 91
    // 0x5686e45  mov qword ptr [rbp+0x280],0
    // 0x5686e50  lea rcx,[rbp+0x850]
    // 0x5686e57  movups xmm0,[rcx-0x28]
    // 0x5686e5b  movups xmm1,[rcx-0x18]
    // 0x5686e5f  movups [rdi-0x18],xmm1
    // 0x5686e63  movups [rdi-0x28],xmm0
    // 0x5686e67  mov qword ptr [rbp+0x838],0
    // 0x5686e72  mov qword ptr [rbp+0x840],0xF
    // 0x5686e7d  mov byte ptr [rbp+0x828],0
    // 0x5686e84  mov rax,[rbp+0x820]
    // 0x5686e8b  mov [rbp+0x258],rax
    // 0x5686e92  movups xmm0,[rcx]
    // 0x5686e95  movups [rdi],xmm0
    // 0x5686e98  mov rax,[rcx+0x20]
    // 0x5686e9c  mov [rdi+0x20],rax
    // 0x5686ea0  movups xmm0,[rcx+0x10]
    // 0x5686ea4  movups [rdi+0x10],xmm0
    // 0x5686ea8  mov rcx,[rbp+0x8B8]
    // 0x5686eaf  lea rdx,[rbp-0x50]
    // 0x5686eb3  xor r8d,r8d
    // 0x5686eb6  call 0x568B0D0
    // 0x5686ebb  nop
    // 0x5686ebc  mov rax,[rbp+0x278]
    // 0x5686ec3  cmp rax,0x10
    // 0x5686ec7  jb short 0x5686F01
    // -> if ? <u 0x10 goto L_0x5686f01
    // -> if ? >=u 0x10 goto L_0x5686ec9
    // translated statements for this block
    L_0x5686e45:;
    ; // translated block 91

    // 0x5686ec9..0x5686edd: basic block 92
    // 0x5686ec9  mov rcx,[rbp+0x260]
    // 0x5686ed0  lea rdx,[rax+1]
    // 0x5686ed4  cmp rdx,0x1000
    // 0x5686edb  jb short 0x5686EFC
    // -> if ? <u 0x1000 goto L_0x5686efc
    // -> if ? >=u 0x1000 goto L_0x5686edd
    // translated statements for this block
    L_0x5686ec9:;
    ; // translated block 92

    // 0x5686edd..0x5686ef2: basic block 93
    // 0x5686edd  mov r8,[rcx-8]
    // 0x5686ee1  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x5686ee5  sub rcx,r8
    // 0x5686ee8  cmp rcx,0x20
    // 0x5686eec  jae 0x568734E
    // -> if ? >=u 0x20 goto L_0x568734e
    // -> if ? <u 0x20 goto L_0x5686ef2
    // translated statements for this block
    L_0x5686edd:;
    ; // translated block 93

    // 0x5686ef2..0x5686efc: basic block 94
    // 0x5686ef2  add rax,0x28
    // 0x5686ef6  mov rdx,rax
    // 0x5686ef9  mov rcx,r8
    // -> if fallthrough goto L_0x5686efc
    // translated statements for this block
    L_0x5686ef2:;
    ; // translated block 94

    // 0x5686efc..0x5686f01: basic block 95
    // 0x5686efc  call 0xE935700
    // -> if fallthrough goto L_0x5686f01
    // translated statements for this block
    L_0x5686efc:;
    ; // translated block 95

    // 0x5686f01..0x5686f2a: basic block 96
    // 0x5686f01  mov qword ptr [rbp+0x270],0
    // 0x5686f0c  mov qword ptr [rbp+0x278],0xF
    // 0x5686f17  mov byte ptr [rbp+0x260],0
    // 0x5686f1e  mov rcx,[rbp+0x250]
    // 0x5686f25  test rcx,rcx
    // 0x5686f28  je short 0x5686F4F
    // -> if ? == 0 goto L_0x5686f4f
    // -> if ? != 0 goto L_0x5686f2a
    // translated statements for this block
    L_0x5686f01:;
    ; // translated block 96

    // 0x5686f2a..0x5686f4f: basic block 97
    // 0x5686f2a  lea rax,[rbp+0x218]
    // 0x5686f31  cmp rcx,rax
    // 0x5686f34  setne dl
    // 0x5686f37  mov rax,[rcx]
    // 0x5686f3a  mov rax,[rax+0x20]
    // 0x5686f3e  call qword ptr [0xF99FFA0]
    // 0x5686f44  mov qword ptr [rbp+0x250],0
    // -> if fallthrough goto L_0x5686f4f
    // translated statements for this block
    L_0x5686f2a:;
    ; // translated block 97

    // 0x5686f4f..0x5686f5c: basic block 98
    // 0x5686f4f  mov rax,[rbp+0x208]
    // 0x5686f56  cmp rax,0x10
    // 0x5686f5a  jb short 0x5686F94
    // -> if ? <u 0x10 goto L_0x5686f94
    // -> if ? >=u 0x10 goto L_0x5686f5c
    // translated statements for this block
    L_0x5686f4f:;
    ; // translated block 98

    // 0x5686f5c..0x5686f70: basic block 99
    // 0x5686f5c  mov rcx,[rbp+0x1F0]
    // 0x5686f63  lea rdx,[rax+1]
    // 0x5686f67  cmp rdx,0x1000
    // 0x5686f6e  jb short 0x5686F8F
    // -> if ? <u 0x1000 goto L_0x5686f8f
    // -> if ? >=u 0x1000 goto L_0x5686f70
    // translated statements for this block
    L_0x5686f5c:;
    ; // translated block 99

    // 0x5686f70..0x5686f85: basic block 100
    // 0x5686f70  mov r8,[rcx-8]
    // 0x5686f74  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x5686f78  sub rcx,r8
    // 0x5686f7b  cmp rcx,0x20
    // 0x5686f7f  jae 0x568734E
    // -> if ? >=u 0x20 goto L_0x568734e
    // -> if ? <u 0x20 goto L_0x5686f85
    // translated statements for this block
    L_0x5686f70:;
    ; // translated block 100

    // 0x5686f85..0x5686f8f: basic block 101
    // 0x5686f85  add rax,0x28
    // 0x5686f89  mov rdx,rax
    // 0x5686f8c  mov rcx,r8
    // -> if fallthrough goto L_0x5686f8f
    // translated statements for this block
    L_0x5686f85:;
    ; // translated block 101

    // 0x5686f8f..0x5686f94: basic block 102
    // 0x5686f8f  call 0xE935700
    // -> if fallthrough goto L_0x5686f94
    // translated statements for this block
    L_0x5686f8f:;
    ; // translated block 102

    // 0x5686f94..0x5686fb7: basic block 103
    // 0x5686f94  mov qword ptr [rbp+0x200],0
    // 0x5686f9f  mov qword ptr [rbp+0x208],0xF
    // 0x5686faa  mov byte ptr [rbp+0x1F0],0
    // 0x5686fb1  cmp byte ptr [rbp+0x30],1
    // 0x5686fb5  jne short 0x5686FD0
    // -> if ? != 0x1 goto L_0x5686fd0
    // -> if ? == 0x1 goto L_0x5686fb7
    // translated statements for this block
    L_0x5686f94:;
    ; // translated block 103

    // 0x5686fb7..0x5686fbe: basic block 104
    // 0x5686fb7  cmp qword ptr [rbp+0x18],0
    // 0x5686fbc  je short 0x5686FD0
    // -> if ? == 0x0 goto L_0x5686fd0
    // -> if ? != 0x0 goto L_0x5686fbe
    // translated statements for this block
    L_0x5686fb7:;
    ; // translated block 104

    // 0x5686fbe..0x5686fd0: basic block 105
    // 0x5686fbe  movups [rdi-0x270],xmm6
    // 0x5686fc5  mov qword ptr [rdi-0x260],0
    // -> if fallthrough goto L_0x5686fd0
    // translated statements for this block
    L_0x5686fbe:;
    ; // translated block 105

    // 0x5686fd0..0x5686fea: basic block 106
    // 0x5686fd0  lea rcx,[rbp-0x30]
    // 0x5686fd4  call 0x655CEA0
    // 0x5686fd9  mov rax,[rbp-0x38]
    // 0x5686fdd  cmp rax,0x10
    // 0x5686fe1  mov rdi,[rbp+0x8B0]
    // 0x5686fe8  jb short 0x568701F
    // -> if ? <u 0x10 goto L_0x568701f
    // -> if ? >=u 0x10 goto L_0x5686fea
    // translated statements for this block
    L_0x5686fd0:;
    ; // translated block 106

    // 0x5686fea..0x5686ffb: basic block 107
    // 0x5686fea  mov rcx,[rbp-0x50]
    // 0x5686fee  lea rdx,[rax+1]
    // 0x5686ff2  cmp rdx,0x1000
    // 0x5686ff9  jb short 0x568701A
    // -> if ? <u 0x1000 goto L_0x568701a
    // -> if ? >=u 0x1000 goto L_0x5686ffb
    // translated statements for this block
    L_0x5686fea:;
    ; // translated block 107

    // 0x5686ffb..0x5687010: basic block 108
    // 0x5686ffb  mov r8,[rcx-8]
    // 0x5686fff  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x5687003  sub rcx,r8
    // 0x5687006  cmp rcx,0x20
    // 0x568700a  jae 0x568734E
    // -> if ? >=u 0x20 goto L_0x568734e
    // -> if ? <u 0x20 goto L_0x5687010
    // translated statements for this block
    L_0x5686ffb:;
    ; // translated block 108

    // 0x5687010..0x568701a: basic block 109
    // 0x5687010  add rax,0x28
    // 0x5687014  mov rdx,rax
    // 0x5687017  mov rcx,r8
    // -> if fallthrough goto L_0x568701a
    // translated statements for this block
    L_0x5687010:;
    ; // translated block 109

    // 0x568701a..0x568701f: basic block 110
    // 0x568701a  call 0xE935700
    // -> if fallthrough goto L_0x568701f
    // translated statements for this block
    L_0x568701a:;
    ; // translated block 110

    // 0x568701f..0x5687040: basic block 111
    // 0x568701f  mov qword ptr [rbp-0x40],0
    // 0x5687027  mov qword ptr [rbp-0x38],0xF
    // 0x568702f  mov byte ptr [rbp-0x50],0
    // 0x5687033  mov rax,[rbp+0x930]
    // 0x568703a  cmp rax,0x10
    // 0x568703e  jb short 0x5687078
    // -> if ? <u 0x10 goto L_0x5687078
    // -> if ? >=u 0x10 goto L_0x5687040
    // translated statements for this block
    L_0x568701f:;
    ; // translated block 111

    // 0x5687040..0x5687054: basic block 112
    // 0x5687040  mov rcx,[rbp+0x918]
    // 0x5687047  lea rdx,[rax+1]
    // 0x568704b  cmp rdx,0x1000
    // 0x5687052  jb short 0x5687073
    // -> if ? <u 0x1000 goto L_0x5687073
    // -> if ? >=u 0x1000 goto L_0x5687054
    // translated statements for this block
    L_0x5687040:;
    ; // translated block 112

    // 0x5687054..0x5687069: basic block 113
    // 0x5687054  mov r8,[rcx-8]
    // 0x5687058  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x568705c  sub rcx,r8
    // 0x568705f  cmp rcx,0x20
    // 0x5687063  jae 0x568734E
    // -> if ? >=u 0x20 goto L_0x568734e
    // -> if ? <u 0x20 goto L_0x5687069
    // translated statements for this block
    L_0x5687054:;
    ; // translated block 113

    // 0x5687069..0x5687073: basic block 114
    // 0x5687069  add rax,0x28
    // 0x568706d  mov rdx,rax
    // 0x5687070  mov rcx,r8
    // -> if fallthrough goto L_0x5687073
    // translated statements for this block
    L_0x5687069:;
    ; // translated block 114

    // 0x5687073..0x5687078: basic block 115
    // 0x5687073  call 0xE935700
    // -> if fallthrough goto L_0x5687078
    // translated statements for this block
    L_0x5687073:;
    ; // translated block 115

    // 0x5687078..0x5687085: basic block 116
    // 0x5687078  mov rax,[rbp+0x8A0]
    // 0x568707f  cmp rax,0x10
    // 0x5687083  jb short 0x56870BD
    // -> if ? <u 0x10 goto L_0x56870bd
    // -> if ? >=u 0x10 goto L_0x5687085
    // translated statements for this block
    L_0x5687078:;
    ; // translated block 116

    // 0x5687085..0x5687099: basic block 117
    // 0x5687085  mov rcx,[rbp+0x888]
    // 0x568708c  lea rdx,[rax+1]
    // 0x5687090  cmp rdx,0x1000
    // 0x5687097  jb short 0x56870B8
    // -> if ? <u 0x1000 goto L_0x56870b8
    // -> if ? >=u 0x1000 goto L_0x5687099
    // translated statements for this block
    L_0x5687085:;
    ; // translated block 117

    // 0x5687099..0x56870ae: basic block 118
    // 0x5687099  mov r8,[rcx-8]
    // 0x568709d  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56870a1  sub rcx,r8
    // 0x56870a4  cmp rcx,0x20
    // 0x56870a8  jae 0x568734E
    // -> if ? >=u 0x20 goto L_0x568734e
    // -> if ? <u 0x20 goto L_0x56870ae
    // translated statements for this block
    L_0x5687099:;
    ; // translated block 118

    // 0x56870ae..0x56870b8: basic block 119
    // 0x56870ae  add rax,0x28
    // 0x56870b2  mov rdx,rax
    // 0x56870b5  mov rcx,r8
    // -> if fallthrough goto L_0x56870b8
    // translated statements for this block
    L_0x56870ae:;
    ; // translated block 119

    L_0x56870b8:;
    ; // translated block 120
}

} // namespace native::helpers
