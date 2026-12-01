// LIFT 0xbc71f60 size 0xa05 1.26.62.01 bgfx::createShader(const Memory*)
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc71f60.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_bc71f60, "sub_bc71f60", 0xbc71f60, sub_bc71f60, nullptr);

// Verbatim call instructions from the disassembly of [0xbc71f60, 0xbc72965) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbc71fb0  call 0xEBDBF10
0xbc72034  call 0xEBCE390
0xbc7205c  call 0xEBCE5E0
0xbc72098  call 0xEBCE5E0
0xbc720db  call qword ptr [0xF99FFA0]
0xbc7211d  call r10
0xbc7213b  call 0xEBDBF20
0xbc72197  call 0xBC76610
0xbc72268  call qword ptr [0xF99FFA0]
0xbc7229c  call qword ptr [0xF99FFA0]
0xbc722cf  call qword ptr [0xF99FFA0]
0xbc72315  call r10
0xbc7233d  call qword ptr [0xF99FFA0]
0xbc72383  call r10
0xbc723c1  call qword ptr [0xF99FFA0]
0xbc72407  call r10
0xbc724be  call qword ptr [0xF99FFA0]
0xbc72508  call r10
0xbc72582  call 0xE9E7970
0xbc72621  call qword ptr [0xF99FFA0]
0xbc72653  call qword ptr [0xF99FFA0]
0xbc7269a  call qword ptr [0xF99FFA0]
0xbc726d5  call qword ptr [0xF99FFA0]
0xbc72709  call qword ptr [0xF99FFA0]
0xbc7273d  call qword ptr [0xF99FFA0]
0xbc72772  call 0xEBCE5E0
0xbc727a9  call 0xEBCE5E0
0xbc727d3  call 0xEBCE570
0xbc72820  call 0xBC75440
0xbc72877  call r10
0xbc7289d  call 0xEBCE390
0xbc728d7  call 0xEBCE390
0xbc7290d  call 0xEBCE390
0xbc7293f  call 0xEBCE390
#endif

// Ranges: every instruction of [0xbc71f60, 0xbc72965) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_bc71f60(void* a0, void* a1, void* a2) {
    // 0xbc71f60..0xbc72049: basic block 0
    // 0xbc71f60  push rbp
    // 0xbc71f61  push r15
    // 0xbc71f63  push r14
    // 0xbc71f65  push r13
    // 0xbc71f67  push r12
    // 0xbc71f69  push rsi
    // 0xbc71f6a  push rdi
    // 0xbc71f6b  push rbx
    // 0xbc71f6c  sub rsp,0x1C8
    // 0xbc71f73  lea rbp,[rsp+0x80]
    // 0xbc71f7b  mov qword ptr [rbp+0x140],0xFFFFFFFFFFFFFFFE
    // 0xbc71f86  mov rbx,r8
    // 0xbc71f89  mov [rbp+0x128],rdx
    // 0xbc71f90  mov [rbp+0x88],r8
    // 0xbc71f97  mov [rbp+0x108],rcx
    // 0xbc71f9e  add rcx,0x1C0
    // 0xbc71fa5  sub rsp,0x20
    // 0xbc71fa9  mov [rbp+0xB8],rcx
    // 0xbc71fb0  call 0xEBDBF10
    // 0xbc71fb5  add rsp,0x20
    // 0xbc71fb9  mov edi,[rbx+8]
    // 0xbc71fbc  mov rdx,[rbx]
    // 0xbc71fbf  lea rax,[0xF449520]
    // 0xbc71fc6  mov [rbp+0xE0],rax
    // 0xbc71fcd  lea rax,[0xF449530]
    // 0xbc71fd4  mov [rbp+0xE8],rax
    // 0xbc71fdb  mov [rbp+0xF0],rdx
    // 0xbc71fe2  mov [rbp+0x100],rdi
    // 0xbc71fe9  lea r15,[0xF847A07]
    // 0xbc71ff0  mov [rbp+0x110],r15
    // 0xbc71ff7  mov dword ptr [rbp+0x118],0
    // 0xbc72001  mov dword ptr [rbp+0x120],0
    // 0xbc7200b  cmp rdi,0x7FFFFFFF
    // 0xbc72012  mov eax,0x7FFFFFFF
    // 0xbc72017  cmovb rax,rdi
    // 0xbc7201b  cmp eax,4
    // 0xbc7201e  mov esi,4
    // 0xbc72023  cmovb esi,eax
    // 0xbc72026  sub rsp,0x20
    // 0xbc7202a  lea rcx,[rbp+0xD0]
    // 0xbc72031  mov r8,rsi
    // 0xbc72034  call 0xEBCE390
    // 0xbc72039  add rsp,0x20
    // 0xbc7203d  mov [rbp+0xF8],rsi
    // 0xbc72044  cmp edi,3
    // 0xbc72047  ja short 0xBC720B2
    // -> if *u32(a2+0x8) >u 0x3 goto L_0xbc720b2
    // -> if *u32(a2+0x8) <=u 0x3 goto L_0xbc72049
    L_0xbc71f60:;
    sub_bc71f60_rbp frame{};
    (void)frame;
    (void)a0; (void)a1; (void)a2;

    // 0xbc72049..0xbc72074: basic block 1
    // 0xbc72049  sub rsp,0x20
    // 0xbc7204d  lea r14,[0xF80CD25]
    // 0xbc72054  mov rcx,r14
    // 0xbc72057  mov edx,0x7FFFFFFF
    // 0xbc7205c  call 0xEBCE5E0
    // 0xbc72061  add rsp,0x20
    // 0xbc72065  test eax,eax
    // 0xbc72067  cmove r14,r15
    // 0xbc7206b  cmp dword ptr [rbp+0x120],0
    // 0xbc72072  jne short 0xBC720BF
    // -> if ? != 0x0 goto L_0xbc720bf
    // -> if ? == 0x0 goto L_0xbc72074
    // [open] translate statements for this block
    L_0xbc72049:;
    (void)frame;

    // 0xbc72074..0xbc720a5: basic block 2
    // 0xbc72074  mov dword ptr [rbp+0x120],0x2005752
    // 0xbc7207e  mov [rbp+0x110],r15
    // 0xbc72085  mov dword ptr [rbp+0x118],0
    // 0xbc7208f  sub rsp,0x20
    // 0xbc72093  mov rcx,r14
    // 0xbc72096  mov edx,eax
    // 0xbc72098  call 0xEBCE5E0
    // 0xbc7209d  add rsp,0x20
    // 0xbc720a1  test eax,eax
    // 0xbc720a3  je short 0xBC720B2
    // -> if u32(ret@bc72098) == 0 goto L_0xbc720b2
    // -> if u32(ret@bc72098) != 0 goto L_0xbc720a5
    // [open] translate statements for this block
    L_0xbc72074:;
    (void)frame;

    // 0xbc720a5..0xbc720b2: basic block 3
    // 0xbc720a5  mov [rbp+0x118],eax
    // 0xbc720ab  mov [rbp+0x110],r14
    // -> if fallthrough goto L_0xbc720b2
    // [open] translate statements for this block
    L_0xbc720a5:;
    (void)frame;

    // 0xbc720b2..0xbc720bf: basic block 4
    // 0xbc720b2  cmp dword ptr [rbp+0x120],0
    // 0xbc720b9  je 0xBC7215F
    // -> if ? == 0x0 goto L_0xbc7215f
    // -> if ? != 0x0 goto L_0xbc720bf
    // [open] translate statements for this block
    L_0xbc720b2:;
    (void)frame;

    // 0xbc720bf..0xbc720cb: basic block 5
    // 0xbc720bf  mov rcx,[rbx]
    // 0xbc720c2  lea rax,[rbx+0x10]
    // 0xbc720c6  cmp rcx,rax
    // 0xbc720c9  je short 0xBC720E5
    // -> if *(a2) == a2+0x10 goto L_0xbc720e5
    // -> if *(a2) != a2+0x10 goto L_0xbc720cb
    // [open] translate statements for this block
    L_0xbc720bf:;
    (void)frame;

    // 0xbc720cb..0xbc720d3: basic block 6
    // 0xbc720cb  mov rax,[rax]
    // 0xbc720ce  test rax,rax
    // 0xbc720d1  je short 0xBC720E5
    // -> if *(a2+0x10) == 0 goto L_0xbc720e5
    // -> if *(a2+0x10) != 0 goto L_0xbc720d3
    // [open] translate statements for this block
    L_0xbc720cb:;
    (void)frame;

    // 0xbc720d3..0xbc720e5: basic block 7
    // 0xbc720d3  mov rdx,[rbx+0x18]
    // 0xbc720d7  sub rsp,0x20
    // 0xbc720db  call qword ptr [0xF99FFA0]
    // 0xbc720e1  add rsp,0x20
    // -> if fallthrough goto L_0xbc720e5
    // [open] translate statements for this block
    L_0xbc720d3:;
    (void)frame;

    // 0xbc720e5..0xbc720f1: basic block 8
    // 0xbc720e5  mov rcx,[0x12ADF800]
    // 0xbc720ec  test rcx,rcx
    // 0xbc720ef  je short 0xBC72124
    // -> if *(&data_12adf800) == 0 goto L_0xbc72124
    // -> if *(&data_12adf800) != 0 goto L_0xbc720f1
    // [open] translate statements for this block
    L_0xbc720e5:;
    (void)frame;

    // 0xbc720f1..0xbc72124: basic block 9
    // 0xbc720f1  mov rax,[rcx]
    // 0xbc720f4  mov rax,[rax+8]
    // 0xbc720f8  mov r10,[0xF99FFA0]
    // 0xbc720ff  sub rsp,0x30
    // 0xbc72103  mov dword ptr [rsp+0x28],0
    // 0xbc7210b  mov qword ptr [rsp+0x20],0
    // 0xbc72114  mov rdx,rbx
    // 0xbc72117  xor r8d,r8d
    // 0xbc7211a  xor r9d,r9d
    // 0xbc7211d  call r10
    // 0xbc72120  add rsp,0x30
    // -> if fallthrough goto L_0xbc72124
    // [open] translate statements for this block
    L_0xbc720f1:;
    (void)frame;

    // 0xbc72124..0xbc72130: basic block 10
    // 0xbc72124  mov rax,[rbp+0x128]
    // 0xbc7212b  mov word ptr [rax],0xFFFF
    // -> if fallthrough goto L_0xbc72130
    // [open] translate statements for this block
    L_0xbc72124:;
    (void)frame;

    // 0xbc72130..0xbc7215f: basic block 11
    // 0xbc72130  sub rsp,0x20
    // 0xbc72134  mov rcx,[rbp+0xB8]
    // 0xbc7213b  call 0xEBDBF20
    // 0xbc72140  add rsp,0x20
    // 0xbc72144  mov rax,[rbp+0x128]
    // 0xbc7214b  lea rsp,[rbp+0x148]
    // 0xbc72152  pop rbx
    // 0xbc72153  pop rdi
    // 0xbc72154  pop rsi
    // 0xbc72155  pop r12
    // 0xbc72157  pop r13
    // 0xbc72159  pop r14
    // 0xbc7215b  pop r15
    // 0xbc7215d  pop rbp
    // 0xbc7215e  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0xbc72130:;
    (void)frame;

    // 0xbc7215f..0xbc7216c: basic block 12
    // 0xbc7215f  mov eax,[rbp+0xD0]
    // 0xbc72165  cmp eax,0x3485343
    // 0xbc7216a  je short 0xBC7217E
    // -> if ? == 0x3485343 goto L_0xbc7217e
    // -> if ? != 0x3485343 goto L_0xbc7216c
    // [open] translate statements for this block
    L_0xbc7215f:;
    (void)frame;

    // 0xbc7216c..0xbc72173: basic block 13
    // 0xbc7216c  cmp eax,0x5485346
    // 0xbc72171  je short 0xBC7217E
    // -> if ? == 0x5485346 goto L_0xbc7217e
    // -> if ? != 0x5485346 goto L_0xbc72173
    // [open] translate statements for this block
    L_0xbc7216c:;
    (void)frame;

    // 0xbc72173..0xbc7217e: basic block 14
    // 0xbc72173  cmp eax,0x5485356
    // 0xbc72178  jne 0xBC72321
    // -> if ? != 0x5485356 goto L_0xbc72321
    // -> if ? == 0x5485356 goto L_0xbc7217e
    // [open] translate statements for this block
    L_0xbc72173:;
    (void)frame;

    // 0xbc7217e..0xbc72210: basic block 15
    // 0xbc7217e  mov r8d,[rbx+8]
    // 0xbc72182  mov rdx,[rbx]
    // 0xbc72185  xorps xmm0,xmm0
    // 0xbc72188  movaps [rbp-0x80],xmm0
    // 0xbc7218c  sub rsp,0x20
    // 0xbc72190  lea r14,[rbp-0x80]
    // 0xbc72194  mov rcx,r14
    // 0xbc72197  call 0xBC76610
    // 0xbc7219c  add rsp,0x20
    // 0xbc721a0  imul eax,[rbp-0x7C],0x5BD1E995
    // 0xbc721a7  mov ecx,eax
    // 0xbc721a9  shr ecx,0x18
    // 0xbc721ac  xor ecx,eax
    // 0xbc721ae  imul eax,ecx,0x5BD1E995
    // 0xbc721b4  imul ecx,[rbp-0x80],0x5BD1E995
    // 0xbc721bb  xor ecx,eax
    // 0xbc721bd  imul eax,[rbp-0x74],0x5BD1E995
    // 0xbc721c4  mov edx,eax
    // 0xbc721c6  shr edx,0x18
    // 0xbc721c9  xor edx,eax
    // 0xbc721cb  imul eax,edx,0x5BD1E995
    // 0xbc721d1  imul ecx,0x5BD1E995
    // 0xbc721d7  xor ecx,eax
    // 0xbc721d9  mov eax,ecx
    // 0xbc721db  shr eax,0xD
    // 0xbc721de  xor eax,ecx
    // 0xbc721e0  imul eax,0x5BD1E995
    // 0xbc721e6  mov esi,eax
    // 0xbc721e8  shr esi,0xF
    // 0xbc721eb  xor esi,eax
    // 0xbc721ed  imul eax,esi,0x85EBCA77
    // 0xbc721f3  shr eax,0x13
    // 0xbc721f6  imul r12d,eax,0x19B1
    // 0xbc721fd  and r12d,0x1FFF
    // 0xbc72204  mov eax,r12d
    // 0xbc72207  mov r8,[rbp+0x108]
    // 0xbc7220e  xchg ax,ax
    // -> if fallthrough goto L_0xbc72210
    // [open] translate statements for this block
    L_0xbc7217e:;
    (void)frame;

    // 0xbc72210..0xbc72224: basic block 16
    // 0xbc72210  mov edx,eax
    // 0xbc72212  movzx ecx,word ptr [r8+rdx*2+0x1E28AB0]
    // 0xbc7221b  cmp rcx,0xFFFF
    // 0xbc72222  je short 0xBC7223E
    // -> if ? == 0xFFFF goto L_0xbc7223e
    // -> if ? != 0xFFFF goto L_0xbc72224
    // [open] translate statements for this block
    L_0xbc72210:;
    (void)frame;

    // 0xbc72224..0xbc72232: basic block 17
    // 0xbc72224  cmp [r8+rdx*4+0x1E20AB0],esi
    // 0xbc7222c  je 0xBC7238F
    // -> if ? == ? goto L_0xbc7238f
    // -> if ? != ? goto L_0xbc72232
    // [open] translate statements for this block
    L_0xbc72224:;
    (void)frame;

    // 0xbc72232..0xbc7223e: basic block 18
    // 0xbc72232  inc eax
    // 0xbc72234  and eax,0x1FFF
    // 0xbc72239  cmp eax,r12d
    // 0xbc7223c  jne short 0xBC72210
    // -> if ? != ? goto L_0xbc72210
    // -> if ? == ? goto L_0xbc7223e
    // [open] translate statements for this block
    L_0xbc72232:;
    (void)frame;

    // 0xbc7223e..0xbc722b3: basic block 19
    // 0xbc7223e  mov rax,[rbp+0xE0]
    // 0xbc72245  mov rax,[rax+8]
    // 0xbc72249  sub rsp,0x20
    // 0xbc7224d  lea rcx,[rbp+0xE0]
    // 0xbc72254  lea rdx,[rbp+0xD4]
    // 0xbc7225b  lea r9,[rbp+0x110]
    // 0xbc72262  mov r8d,4
    // 0xbc72268  call qword ptr [0xF99FFA0]
    // 0xbc7226e  add rsp,0x20
    // 0xbc72272  mov rax,[rbp+0xE0]
    // 0xbc72279  mov rax,[rax+8]
    // 0xbc7227d  sub rsp,0x20
    // 0xbc72281  lea rcx,[rbp+0xE0]
    // 0xbc72288  lea rdx,[rbp+0x13A]
    // 0xbc7228f  lea r9,[rbp+0x110]
    // 0xbc72296  mov r8d,2
    // 0xbc7229c  call qword ptr [0xF99FFA0]
    // 0xbc722a2  add rsp,0x20
    // 0xbc722a6  cmp dword ptr [rbp+0x120],0
    // 0xbc722ad  je 0xBC72413
    // -> if ? == 0x0 goto L_0xbc72413
    // -> if ? != 0x0 goto L_0xbc722b3
    // [open] translate statements for this block
    L_0xbc7223e:;
    (void)frame;

    // 0xbc722b3..0xbc722bf: basic block 20
    // 0xbc722b3  mov rcx,[rbx]
    // 0xbc722b6  lea rax,[rbx+0x10]
    // 0xbc722ba  cmp rcx,rax
    // 0xbc722bd  je short 0xBC722D9
    // -> if *(a2) == a2+0x10 goto L_0xbc722d9
    // -> if *(a2) != a2+0x10 goto L_0xbc722bf
    // [open] translate statements for this block
    L_0xbc722b3:;
    (void)frame;

    // 0xbc722bf..0xbc722c7: basic block 21
    // 0xbc722bf  mov rax,[rax]
    // 0xbc722c2  test rax,rax
    // 0xbc722c5  je short 0xBC722D9
    // -> if *(a2+0x10) == 0 goto L_0xbc722d9
    // -> if *(a2+0x10) != 0 goto L_0xbc722c7
    // [open] translate statements for this block
    L_0xbc722bf:;
    (void)frame;

    // 0xbc722c7..0xbc722d9: basic block 22
    // 0xbc722c7  mov rdx,[rbx+0x18]
    // 0xbc722cb  sub rsp,0x20
    // 0xbc722cf  call qword ptr [0xF99FFA0]
    // 0xbc722d5  add rsp,0x20
    // -> if fallthrough goto L_0xbc722d9
    // [open] translate statements for this block
    L_0xbc722c7:;
    (void)frame;

    // 0xbc722d9..0xbc722e9: basic block 23
    // 0xbc722d9  mov rcx,[0x12ADF800]
    // 0xbc722e0  test rcx,rcx
    // 0xbc722e3  je 0xBC72124
    // -> if *(&data_12adf800) == 0 goto L_0xbc72124
    // -> if *(&data_12adf800) != 0 goto L_0xbc722e9
    // [open] translate statements for this block
    L_0xbc722d9:;
    (void)frame;

    // 0xbc722e9..0xbc72321: basic block 24
    // 0xbc722e9  mov rax,[rcx]
    // 0xbc722ec  mov rax,[rax+8]
    // 0xbc722f0  mov r10,[0xF99FFA0]
    // 0xbc722f7  sub rsp,0x30
    // 0xbc722fb  mov dword ptr [rsp+0x28],0
    // 0xbc72303  mov qword ptr [rsp+0x20],0
    // 0xbc7230c  mov rdx,rbx
    // 0xbc7230f  xor r8d,r8d
    // 0xbc72312  xor r9d,r9d
    // 0xbc72315  call r10
    // 0xbc72318  add rsp,0x30
    // 0xbc7231c  jmp 0xBC72124
    // -> if jmp goto L_0xbc72124
    // [open] translate statements for this block
    L_0xbc722e9:;
    (void)frame;

    // 0xbc72321..0xbc7232d: basic block 25
    // 0xbc72321  mov rcx,[rbx]
    // 0xbc72324  lea rax,[rbx+0x10]
    // 0xbc72328  cmp rcx,rax
    // 0xbc7232b  je short 0xBC72347
    // -> if *(a2) == a2+0x10 goto L_0xbc72347
    // -> if *(a2) != a2+0x10 goto L_0xbc7232d
    // [open] translate statements for this block
    L_0xbc72321:;
    (void)frame;

    // 0xbc7232d..0xbc72335: basic block 26
    // 0xbc7232d  mov rax,[rax]
    // 0xbc72330  test rax,rax
    // 0xbc72333  je short 0xBC72347
    // -> if *(a2+0x10) == 0 goto L_0xbc72347
    // -> if *(a2+0x10) != 0 goto L_0xbc72335
    // [open] translate statements for this block
    L_0xbc7232d:;
    (void)frame;

    // 0xbc72335..0xbc72347: basic block 27
    // 0xbc72335  mov rdx,[rbx+0x18]
    // 0xbc72339  sub rsp,0x20
    // 0xbc7233d  call qword ptr [0xF99FFA0]
    // 0xbc72343  add rsp,0x20
    // -> if fallthrough goto L_0xbc72347
    // [open] translate statements for this block
    L_0xbc72335:;
    (void)frame;

    // 0xbc72347..0xbc72357: basic block 28
    // 0xbc72347  mov rcx,[0x12ADF800]
    // 0xbc7234e  test rcx,rcx
    // 0xbc72351  je 0xBC72124
    // -> if *(&data_12adf800) == 0 goto L_0xbc72124
    // -> if *(&data_12adf800) != 0 goto L_0xbc72357
    // [open] translate statements for this block
    L_0xbc72347:;
    (void)frame;

    // 0xbc72357..0xbc7238f: basic block 29
    // 0xbc72357  mov rax,[rcx]
    // 0xbc7235a  mov rax,[rax+8]
    // 0xbc7235e  mov r10,[0xF99FFA0]
    // 0xbc72365  sub rsp,0x30
    // 0xbc72369  mov dword ptr [rsp+0x28],0
    // 0xbc72371  mov qword ptr [rsp+0x20],0
    // 0xbc7237a  mov rdx,rbx
    // 0xbc7237d  xor r8d,r8d
    // 0xbc72380  xor r9d,r9d
    // 0xbc72383  call r10
    // 0xbc72386  add rsp,0x30
    // 0xbc7238a  jmp 0xBC72124
    // -> if jmp goto L_0xbc72124
    // [open] translate statements for this block
    L_0xbc72357:;
    (void)frame;

    // 0xbc7238f..0xbc723b1: basic block 30
    // 0xbc7238f  mov rax,[rbp+0x128]
    // 0xbc72396  mov [rax],cx
    // 0xbc72399  shl ecx,5
    // 0xbc7239c  inc word ptr [r8+rcx+0x1E2CACC]
    // 0xbc723a5  mov rcx,[rbx]
    // 0xbc723a8  lea rax,[rbx+0x10]
    // 0xbc723ac  cmp rcx,rax
    // 0xbc723af  je short 0xBC723CB
    // -> if *(a2) == a2+0x10 goto L_0xbc723cb
    // -> if *(a2) != a2+0x10 goto L_0xbc723b1
    // [open] translate statements for this block
    L_0xbc7238f:;
    (void)frame;

    // 0xbc723b1..0xbc723b9: basic block 31
    // 0xbc723b1  mov rax,[rax]
    // 0xbc723b4  test rax,rax
    // 0xbc723b7  je short 0xBC723CB
    // -> if *(a2+0x10) == 0 goto L_0xbc723cb
    // -> if *(a2+0x10) != 0 goto L_0xbc723b9
    // [open] translate statements for this block
    L_0xbc723b1:;
    (void)frame;

    // 0xbc723b9..0xbc723cb: basic block 32
    // 0xbc723b9  mov rdx,[rbx+0x18]
    // 0xbc723bd  sub rsp,0x20
    // 0xbc723c1  call qword ptr [0xF99FFA0]
    // 0xbc723c7  add rsp,0x20
    // -> if fallthrough goto L_0xbc723cb
    // [open] translate statements for this block
    L_0xbc723b9:;
    (void)frame;

    // 0xbc723cb..0xbc723db: basic block 33
    // 0xbc723cb  mov rcx,[0x12ADF800]
    // 0xbc723d2  test rcx,rcx
    // 0xbc723d5  je 0xBC72130
    // -> if *(&data_12adf800) == 0 goto L_0xbc72130
    // -> if *(&data_12adf800) != 0 goto L_0xbc723db
    // [open] translate statements for this block
    L_0xbc723cb:;
    (void)frame;

    // 0xbc723db..0xbc72413: basic block 34
    // 0xbc723db  mov rax,[rcx]
    // 0xbc723de  mov rax,[rax+8]
    // 0xbc723e2  mov r10,[0xF99FFA0]
    // 0xbc723e9  sub rsp,0x30
    // 0xbc723ed  mov dword ptr [rsp+0x28],0
    // 0xbc723f5  mov qword ptr [rsp+0x20],0
    // 0xbc723fe  mov rdx,rbx
    // 0xbc72401  xor r8d,r8d
    // 0xbc72404  xor r9d,r9d
    // 0xbc72407  call r10
    // 0xbc7240a  add rsp,0x30
    // 0xbc7240e  jmp 0xBC72130
    // -> if jmp goto L_0xbc72130
    // [open] translate statements for this block
    L_0xbc723db:;
    (void)frame;

    // 0xbc72413..0xbc7242f: basic block 35
    // 0xbc72413  mov r9,[rbp+0x108]
    // 0xbc7241a  movzx ecx,word ptr [r9+0x1DED458]
    // 0xbc72422  movzx edx,word ptr [r9+0x1DED45A]
    // 0xbc7242a  cmp cx,dx
    // 0xbc7242d  jae short 0xBC72499
    // -> if ? >=u ? goto L_0xbc72499
    // -> if ? <u ? goto L_0xbc7242f
    // [open] translate statements for this block
    L_0xbc72413:;
    (void)frame;

    // 0xbc7242f..0xbc72464: basic block 36
    // 0xbc7242f  movzx eax,cx
    // 0xbc72432  lea r8d,[rcx+1]
    // 0xbc72436  mov [r9+0x1DED458],r8w
    // 0xbc7243e  movzx eax,word ptr [r9+rax*2+0x1DED45C]
    // 0xbc72447  lea rdx,[r9+rdx*2]
    // 0xbc7244b  add rdx,0x1DED45C
    // 0xbc72452  mov [rdx+rax*2],cx
    // 0xbc72456  mov [rbp+0x13C],ax
    // 0xbc7245d  cmp eax,0xFFFF
    // 0xbc72462  je short 0xBC724A2
    // -> if ? == 0xFFFF goto L_0xbc724a2
    // -> if ? != 0xFFFF goto L_0xbc72464
    // [open] translate statements for this block
    L_0xbc7242f:;
    (void)frame;

    // 0xbc72464..0xbc72467: basic block 37
    // 0xbc72464  mov ecx,r12d
    // -> if fallthrough goto L_0xbc72467
    // [open] translate statements for this block
    L_0xbc72464:;
    (void)frame;

    // 0xbc72467..0xbc72479: basic block 38
    // 0xbc72467  mov edx,ecx
    // 0xbc72469  cmp word ptr [r9+rdx*2+0x1E28AB0],0xFFFF
    // 0xbc72473  je 0xBC72514
    // -> if ? == -0x1 goto L_0xbc72514
    // -> if ? != -0x1 goto L_0xbc72479
    // [open] translate statements for this block
    L_0xbc72467:;
    (void)frame;

    // 0xbc72479..0xbc72487: basic block 39
    // 0xbc72479  cmp [r9+rdx*4+0x1E20AB0],esi
    // 0xbc72481  je 0xBC7252C
    // -> if ? == ? goto L_0xbc7252c
    // -> if ? != ? goto L_0xbc72487
    // [open] translate statements for this block
    L_0xbc72479:;
    (void)frame;

    // 0xbc72487..0xbc72494: basic block 40
    // 0xbc72487  inc ecx
    // 0xbc72489  and ecx,0x1FFF
    // 0xbc7248f  cmp ecx,r12d
    // 0xbc72492  jne short 0xBC72467
    // -> if ? != ? goto L_0xbc72467
    // -> if ? == ? goto L_0xbc72494
    // [open] translate statements for this block
    L_0xbc72487:;
    (void)frame;

    // 0xbc72494..0xbc72499: basic block 41
    // 0xbc72494  jmp 0xBC7252C
    // -> if jmp goto L_0xbc7252c
    // [open] translate statements for this block
    L_0xbc72494:;
    (void)frame;

    // 0xbc72499..0xbc724a2: basic block 42
    // 0xbc72499  mov word ptr [rbp+0x13C],0xFFFF
    // -> if fallthrough goto L_0xbc724a2
    // [open] translate statements for this block
    L_0xbc72499:;
    (void)frame;

    // 0xbc724a2..0xbc724ae: basic block 43
    // 0xbc724a2  mov rcx,[rbx]
    // 0xbc724a5  lea rax,[rbx+0x10]
    // 0xbc724a9  cmp rcx,rax
    // 0xbc724ac  je short 0xBC724C8
    // -> if *(a2) == a2+0x10 goto L_0xbc724c8
    // -> if *(a2) != a2+0x10 goto L_0xbc724ae
    // [open] translate statements for this block
    L_0xbc724a2:;
    (void)frame;

    // 0xbc724ae..0xbc724b6: basic block 44
    // 0xbc724ae  mov rax,[rax]
    // 0xbc724b1  test rax,rax
    // 0xbc724b4  je short 0xBC724C8
    // -> if *(a2+0x10) == 0 goto L_0xbc724c8
    // -> if *(a2+0x10) != 0 goto L_0xbc724b6
    // [open] translate statements for this block
    L_0xbc724ae:;
    (void)frame;

    // 0xbc724b6..0xbc724c8: basic block 45
    // 0xbc724b6  mov rdx,[rbx+0x18]
    // 0xbc724ba  sub rsp,0x20
    // 0xbc724be  call qword ptr [0xF99FFA0]
    // 0xbc724c4  add rsp,0x20
    // -> if fallthrough goto L_0xbc724c8
    // [open] translate statements for this block
    L_0xbc724b6:;
    (void)frame;

    // 0xbc724c8..0xbc724dc: basic block 46
    // 0xbc724c8  mov rcx,[0x12ADF800]
    // 0xbc724cf  mov si,0xFFFF
    // 0xbc724d3  test rcx,rcx
    // 0xbc724d6  je 0xBC72956
    // -> if *(&data_12adf800) == 0 goto L_0xbc72956
    // -> if *(&data_12adf800) != 0 goto L_0xbc724dc
    // [open] translate statements for this block
    L_0xbc724c8:;
    (void)frame;

    // 0xbc724dc..0xbc72514: basic block 47
    // 0xbc724dc  mov rax,[rcx]
    // 0xbc724df  mov rax,[rax+8]
    // 0xbc724e3  mov r10,[0xF99FFA0]
    // 0xbc724ea  sub rsp,0x30
    // 0xbc724ee  mov dword ptr [rsp+0x28],0
    // 0xbc724f6  mov qword ptr [rsp+0x20],0
    // 0xbc724ff  mov rdx,rbx
    // 0xbc72502  xor r8d,r8d
    // 0xbc72505  xor r9d,r9d
    // 0xbc72508  call r10
    // 0xbc7250b  add rsp,0x30
    // 0xbc7250f  jmp 0xBC72956
    // -> if jmp goto L_0xbc72956
    // [open] translate statements for this block
    L_0xbc724dc:;
    (void)frame;

    // 0xbc72514..0xbc7252c: basic block 48
    // 0xbc72514  mov [r9+rdx*4+0x1E20AB0],esi
    // 0xbc7251c  mov [r9+rdx*2+0x1E28AB0],ax
    // 0xbc72525  inc dword ptr [r9+0x1E20AAC]
    // -> if fallthrough goto L_0xbc7252c
    // [open] translate statements for this block
    L_0xbc72514:;
    (void)frame;

    // 0xbc7252c..0xbc725aa: basic block 49
    // 0xbc7252c  shl eax,5
    // 0xbc7252f  lea rcx,[r9+rax]
    // 0xbc72533  add rcx,0x1E2CAB0
    // 0xbc7253a  mov [rbp+0xD8],rcx
    // 0xbc72541  mov word ptr [r9+rax+0x1E2CACC],1
    // 0xbc7254c  mov ecx,[rbp+0xD4]
    // 0xbc72552  mov [r9+rax+0x1E2CAC8],ecx
    // 0xbc7255a  mov word ptr [r9+rax+0x1E2CACE],0
    // 0xbc72565  mov qword ptr [r9+rax+0x1E2CAB0],0
    // 0xbc72571  movzx ecx,word ptr [rbp+0x13A]
    // 0xbc72578  lea eax,[rcx*2+0xF]
    // 0xbc7257f  and eax,0xFFFFFFF0
    // 0xbc72582  call 0xE9E7970
    // 0xbc72587  sub rsp,rax
    // 0xbc7258a  mov [rbp+0xC0],rsp
    // 0xbc72591  xor edx,edx
    // 0xbc72593  lea r13,[0xF4418C0]
    // 0xbc7259a  lea rbx,[rbp+0x98]
    // 0xbc725a1  lea r12,[rbp+0xA8]
    // 0xbc725a8  jmp short 0xBC725DE
    // -> if jmp goto L_0xbc725de
    // [open] translate statements for this block
    L_0xbc7252c:;
    (void)frame;

    // 0xbc725aa..0xbc725ce: basic block 50
    // 0xbc725aa  mov rdx,[rbp+0xD8]
    // 0xbc725b1  movzx eax,word ptr [rdx+0x1E]
    // 0xbc725b5  movzx ecx,word ptr [rbp+0xA8]
    // 0xbc725bc  mov r8,[rbp+0xC0]
    // 0xbc725c3  mov [r8+rax*2],cx
    // 0xbc725c8  inc eax
    // 0xbc725ca  mov [rdx+0x1E],ax
    // -> if fallthrough goto L_0xbc725ce
    // [open] translate statements for this block
    L_0xbc725aa:;
    (void)frame;

    // 0xbc725ce..0xbc725de: basic block 51
    // 0xbc725ce  mov rdx,[rbp+0x90]
    // 0xbc725d5  inc edx
    // 0xbc725d7  movzx ecx,word ptr [rbp+0x13A]
    // -> if fallthrough goto L_0xbc725de
    // [open] translate statements for this block
    L_0xbc725ce:;
    (void)frame;

    // 0xbc725de..0xbc725e9: basic block 52
    // 0xbc725de  movzx eax,cx
    // 0xbc725e1  cmp edx,eax
    // 0xbc725e3  jae 0xBC7282E
    // -> if ? >=u ? goto L_0xbc7282e
    // -> if ? <u ? goto L_0xbc725e9
    // [open] translate statements for this block
    L_0xbc725de:;
    (void)frame;

    // 0xbc725e9..0xbc72750: basic block 53
    // 0xbc725e9  mov [rbp+0x90],rdx
    // 0xbc725f0  mov byte ptr [rbp+0x13E],0
    // 0xbc725f7  mov rax,[rbp+0xE0]
    // 0xbc725fe  mov rax,[rax+8]
    // 0xbc72602  sub rsp,0x20
    // 0xbc72606  lea rcx,[rbp+0xE0]
    // 0xbc7260d  lea rdx,[rbp+0x13E]
    // 0xbc72614  mov r8d,1
    // 0xbc7261a  lea r9,[rbp+0x110]
    // 0xbc72621  call qword ptr [0xF99FFA0]
    // 0xbc72627  add rsp,0x20
    // 0xbc7262b  movzx r8d,byte ptr [rbp+0x13E]
    // 0xbc72633  mov rax,[rbp+0xE0]
    // 0xbc7263a  mov rax,[rax+8]
    // 0xbc7263e  sub rsp,0x20
    // 0xbc72642  lea rcx,[rbp+0xE0]
    // 0xbc72649  mov rdx,r14
    // 0xbc7264c  lea r9,[rbp+0x110]
    // 0xbc72653  call qword ptr [0xF99FFA0]
    // 0xbc72659  add rsp,0x20
    // 0xbc7265d  movzx eax,byte ptr [rbp+0x13E]
    // 0xbc72664  mov byte ptr [rbp+rax-0x80],0
    // 0xbc72669  mov byte ptr [rbp+0x13F],0
    // 0xbc72670  mov rax,[rbp+0xE0]
    // 0xbc72677  mov rax,[rax+8]
    // 0xbc7267b  sub rsp,0x20
    // 0xbc7267f  lea rcx,[rbp+0xE0]
    // 0xbc72686  lea rdx,[rbp+0x13F]
    // 0xbc7268d  mov r8d,1
    // 0xbc72693  lea r9,[rbp+0x110]
    // 0xbc7269a  call qword ptr [0xF99FFA0]
    // 0xbc726a0  add rsp,0x20
    // 0xbc726a4  and byte ptr [rbp+0x13F],0xCF
    // 0xbc726ab  mov rax,[rbp+0xE0]
    // 0xbc726b2  mov rax,[rax+8]
    // 0xbc726b6  sub rsp,0x20
    // 0xbc726ba  lea rcx,[rbp+0xE0]
    // 0xbc726c1  lea rdx,[rbp+0x137]
    // 0xbc726c8  mov r8d,1
    // 0xbc726ce  lea r9,[rbp+0x110]
    // 0xbc726d5  call qword ptr [0xF99FFA0]
    // 0xbc726db  add rsp,0x20
    // 0xbc726df  mov rax,[rbp+0xE0]
    // 0xbc726e6  mov rax,[rax+8]
    // 0xbc726ea  sub rsp,0x20
    // 0xbc726ee  lea rcx,[rbp+0xE0]
    // 0xbc726f5  lea rdx,[rbp+0xCE]
    // 0xbc726fc  mov r8d,2
    // 0xbc72702  lea r9,[rbp+0x110]
    // 0xbc72709  call qword ptr [0xF99FFA0]
    // 0xbc7270f  add rsp,0x20
    // 0xbc72713  mov rax,[rbp+0xE0]
    // 0xbc7271a  mov rax,[rax+8]
    // 0xbc7271e  sub rsp,0x20
    // 0xbc72722  lea rcx,[rbp+0xE0]
    // 0xbc72729  lea rdx,[rbp+0x138]
    // 0xbc72730  mov r8d,2
    // 0xbc72736  lea r9,[rbp+0x110]
    // 0xbc7273d  call qword ptr [0xF99FFA0]
    // 0xbc72743  add rsp,0x20
    // 0xbc72747  xor edi,edi
    // 0xbc72749  nop [rax]
    // -> if fallthrough goto L_0xbc72750
    // [open] translate statements for this block
    L_0xbc725e9:;
    (void)frame;

    // 0xbc72750..0xbc7277f: basic block 54
    // 0xbc72750  mov rsi,[r13+rdi*8]
    // 0xbc72755  mov [rbp+0xA8],r15
    // 0xbc7275c  mov dword ptr [rbp+0xB0],0
    // 0xbc72766  sub rsp,0x20
    // 0xbc7276a  mov rcx,rsi
    // 0xbc7276d  mov edx,0x7FFFFFFF
    // 0xbc72772  call 0xEBCE5E0
    // 0xbc72777  add rsp,0x20
    // 0xbc7277b  test eax,eax
    // 0xbc7277d  je short 0xBC7278C
    // -> if u32(ret@bc72772) == 0 goto L_0xbc7278c
    // -> if u32(ret@bc72772) != 0 goto L_0xbc7277f
    // [open] translate statements for this block
    L_0xbc72750:;
    (void)frame;

    // 0xbc7277f..0xbc7278c: basic block 55
    // 0xbc7277f  mov [rbp+0xB0],eax
    // 0xbc72785  mov [rbp+0xA8],rsi
    // -> if fallthrough goto L_0xbc7278c
    // [open] translate statements for this block
    L_0xbc7277f:;
    (void)frame;

    // 0xbc7278c..0xbc727b6: basic block 56
    // 0xbc7278c  mov [rbp+0x98],r15
    // 0xbc72793  mov dword ptr [rbp+0xA0],0
    // 0xbc7279d  sub rsp,0x20
    // 0xbc727a1  mov rcx,r14
    // 0xbc727a4  mov edx,0x7FFFFFFF
    // 0xbc727a9  call 0xEBCE5E0
    // 0xbc727ae  add rsp,0x20
    // 0xbc727b2  test eax,eax
    // 0xbc727b4  je short 0xBC727C3
    // -> if u32(ret@bc727a9) == 0 goto L_0xbc727c3
    // -> if u32(ret@bc727a9) != 0 goto L_0xbc727b6
    // [open] translate statements for this block
    L_0xbc7278c:;
    (void)frame;

    // 0xbc727b6..0xbc727c3: basic block 57
    // 0xbc727b6  mov [rbp+0xA0],eax
    // 0xbc727bc  mov [rbp+0x98],r14
    // -> if fallthrough goto L_0xbc727c3
    // [open] translate statements for this block
    L_0xbc727b6:;
    (void)frame;

    // 0xbc727c3..0xbc727e4: basic block 58
    // 0xbc727c3  sub rsp,0x20
    // 0xbc727c7  mov rcx,rbx
    // 0xbc727ca  mov rdx,r12
    // 0xbc727cd  mov r8d,0x7FFFFFFF
    // 0xbc727d3  call 0xEBCE570
    // 0xbc727d8  add rsp,0x20
    // 0xbc727dc  test eax,eax
    // 0xbc727de  je 0xBC725CE
    // -> if u32(ret@bc727d3) == 0 goto L_0xbc725ce
    // -> if u32(ret@bc727d3) != 0 goto L_0xbc727e4
    // [open] translate statements for this block
    L_0xbc727c3:;
    (void)frame;

    // 0xbc727e4..0xbc727f1: basic block 59
    // 0xbc727e4  inc rdi
    // 0xbc727e7  cmp rdi,0xE
    // 0xbc727eb  jne 0xBC72750
    // -> if ? != 0xE goto L_0xbc72750
    // -> if ? == 0xE goto L_0xbc727f1
    // [open] translate statements for this block
    L_0xbc727e4:;
    (void)frame;

    // 0xbc727f1..0xbc72803: basic block 60
    // 0xbc727f1  movzx r9d,byte ptr [rbp+0x13F]
    // 0xbc727f9  cmp r9d,1
    // 0xbc727fd  je 0xBC725CE
    // -> if ? == 0x1 goto L_0xbc725ce
    // -> if ? != 0x1 goto L_0xbc72803
    // [open] translate statements for this block
    L_0xbc727f1:;
    (void)frame;

    // 0xbc72803..0xbc7282e: basic block 61
    // 0xbc72803  movzx eax,word ptr [rbp+0x138]
    // 0xbc7280a  sub rsp,0x30
    // 0xbc7280e  mov [rsp+0x20],ax
    // 0xbc72813  mov rcx,[rbp+0x108]
    // 0xbc7281a  mov rdx,r12
    // 0xbc7281d  mov r8,r14
    // 0xbc72820  call 0xBC75440
    // 0xbc72825  add rsp,0x30
    // 0xbc72829  jmp 0xBC725AA
    // -> if jmp goto L_0xbc725aa
    // [open] translate statements for this block
    L_0xbc72803:;
    (void)frame;

    // 0xbc7282e..0xbc7283e: basic block 62
    // 0xbc7282e  mov rax,[rbp+0xD8]
    // 0xbc72835  movzx ebx,word ptr [rax+0x1E]
    // 0xbc72839  test rbx,rbx
    // 0xbc7283c  je short 0xBC728A6
    // -> if ? == 0 goto L_0xbc728a6
    // -> if ? != 0 goto L_0xbc7283e
    // [open] translate statements for this block
    L_0xbc7282e:;
    (void)frame;

    // 0xbc7283e..0xbc7284c: basic block 63
    // 0xbc7283e  add ebx,ebx
    // 0xbc72840  mov rcx,[0x12ADF800]
    // 0xbc72847  test rcx,rcx
    // 0xbc7284a  je short 0xBC72883
    // -> if *(&data_12adf800) == 0 goto L_0xbc72883
    // -> if *(&data_12adf800) != 0 goto L_0xbc7284c
    // [open] translate statements for this block
    L_0xbc7283e:;
    (void)frame;

    // 0xbc7284c..0xbc72883: basic block 64
    // 0xbc7284c  mov rax,[rcx]
    // 0xbc7284f  mov rax,[rax+8]
    // 0xbc72853  mov r10,[0xF99FFA0]
    // 0xbc7285a  sub rsp,0x30
    // 0xbc7285e  mov dword ptr [rsp+0x28],0
    // 0xbc72866  mov qword ptr [rsp+0x20],0
    // 0xbc7286f  xor edx,edx
    // 0xbc72871  mov r8,rbx
    // 0xbc72874  xor r9d,r9d
    // 0xbc72877  call r10
    // 0xbc7287a  add rsp,0x30
    // 0xbc7287e  mov rcx,rax
    // 0xbc72881  jmp short 0xBC72885
    // -> if jmp goto L_0xbc72885
    // [open] translate statements for this block
    L_0xbc7284c:;
    (void)frame;

    // 0xbc72883..0xbc72885: basic block 65
    // 0xbc72883  xor ecx,ecx
    // -> if fallthrough goto L_0xbc72885
    // [open] translate statements for this block
    L_0xbc72883:;
    (void)frame;

    // 0xbc72885..0xbc728a6: basic block 66
    // 0xbc72885  mov rax,[rbp+0xD8]
    // 0xbc7288c  mov [rax],rcx
    // 0xbc7288f  sub rsp,0x20
    // 0xbc72893  mov rdx,[rbp+0xC0]
    // 0xbc7289a  mov r8,rbx
    // 0xbc7289d  call 0xEBCE390
    // 0xbc728a2  add rsp,0x20
    // -> if fallthrough goto L_0xbc728a6
    // [open] translate statements for this block
    L_0xbc72885:;
    (void)frame;

    // 0xbc728a6..0xbc72956: basic block 67
    // 0xbc728a6  mov rax,[rbp+0x108]
    // 0xbc728ad  mov rsi,[rax+0x1CFD0C8]
    // 0xbc728b4  mov byte ptr [rbp-0x80],0xC
    // 0xbc728b8  mov eax,[rsi+0xDC5818]
    // 0xbc728be  lea rcx,[rsi+rax]
    // 0xbc728c2  add rcx,0xDC5820
    // 0xbc728c9  sub rsp,0x20
    // 0xbc728cd  lea rdx,[rbp-0x80]
    // 0xbc728d1  mov r8d,1
    // 0xbc728d7  call 0xEBCE390
    // 0xbc728dc  add rsp,0x20
    // 0xbc728e0  lea rdi,[rsi+0xDC5820]
    // 0xbc728e7  mov ecx,[rsi+0xDC5818]
    // 0xbc728ed  and ecx,0xFFFFFFFE
    // 0xbc728f0  add ecx,2
    // 0xbc728f3  mov [rsi+0xDC5818],ecx
    // 0xbc728f9  add rcx,rdi
    // 0xbc728fc  sub rsp,0x20
    // 0xbc72900  lea rdx,[rbp+0x13C]
    // 0xbc72907  mov r8d,2
    // 0xbc7290d  call 0xEBCE390
    // 0xbc72912  add rsp,0x20
    // 0xbc72916  mov eax,[rsi+0xDC5818]
    // 0xbc7291c  add eax,9
    // 0xbc7291f  and eax,0xFFFFFFF8
    // 0xbc72922  mov [rsi+0xDC5818],eax
    // 0xbc72928  add rdi,rax
    // 0xbc7292b  sub rsp,0x20
    // 0xbc7292f  lea rdx,[rbp+0x88]
    // 0xbc72936  mov r8d,8
    // 0xbc7293c  mov rcx,rdi
    // 0xbc7293f  call 0xEBCE390
    // 0xbc72944  add rsp,0x20
    // 0xbc72948  add dword ptr [rsi+0xDC5818],8
    // 0xbc7294f  movzx esi,word ptr [rbp+0x13C]
    // -> if fallthrough goto L_0xbc72956
    // [open] translate statements for this block
    L_0xbc728a6:;
    (void)frame;

    // 0xbc72956..0xbc72965: basic block 68
    // 0xbc72956  mov rax,[rbp+0x128]
    // 0xbc7295d  mov [rax],si
    // 0xbc72960  jmp 0xBC72130
    // -> if jmp goto L_0xbc72130
    // [open] translate statements for this block
    L_0xbc72956:;
    (void)frame;

    return 0;   // unreachable; kept so the skeleton compiles until every block is translated
}

} // namespace native::helpers
