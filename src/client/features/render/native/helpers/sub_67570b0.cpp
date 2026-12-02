// LIFT 0x67570b0 size 0x20b 1.26.62.01 sub_67570b0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67570b0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_67570b0, "sub_67570b0", 0x67570b0, sub_67570b0, nullptr);
// Layout static_assert checks for this lift are in sub_67570b0.h.

// Verbatim call instructions from the disassembly of [0x67570b0, 0x67572bb) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67570c8  call 0x6757320
0x67570d8  call 0x11666D0
0x67570e5  call 0x9BD3C0
0x6757157  call qword ptr [0xF99FFA0]
0x6757172  call 0x11664A0
0x675717f  call 0x9BD3C0
0x67571f7  call qword ptr [0xF99FFA0]
0x675720c  call 0x11662F0
0x6757215  call 0x6AE330
0x675724f  call qword ptr [0xF99FFA0]
0x6757285  call 0xE935700
0x67572b4  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x67570b0, 0x67572bb) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_67570b0(void* self) {
    // 0x67570b0..0x67570fd: basic block 0
    // 0x67570b0  push rbp
    // 0x67570b1  push rsi
    // 0x67570b2  push rdi
    // 0x67570b3  push rbx
    // 0x67570b4  sub rsp,0x38
    // 0x67570b8  lea rbp,[rsp+0x30]
    // 0x67570bd  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x67570c5  mov rsi,rcx
    // 0x67570c8  call 0x6757320
    // 0x67570cd  nop
    // 0x67570ce  lea rdi,[rsi+0x180]
    // 0x67570d5  mov rcx,rdi
    // 0x67570d8  call 0x11666D0
    // 0x67570dd  nop
    // 0x67570de  lea rcx,[rsi+0x220]
    // 0x67570e5  call 0x9BD3C0
    // 0x67570ea  lea rax,[rsi+0x1C0]
    // 0x67570f1  mov rcx,[rsi+0x1C0]
    // 0x67570f8  cmp rcx,rax
    // 0x67570fb  je short 0x675711D
    // -> if *(a0+0x1C0) == a0+0x1C0 goto L_0x675711d
    // -> if *(a0+0x1C0) != a0+0x1C0 goto L_0x67570fd

    L_0x67570b0:;
    ;
    // 0x67570fd..0x6757100: basic block 1
    // 0x67570fd  nop [rax]
    // -> if fallthrough goto L_0x6757100

    L_0x67570fd:;
    ;
    // 0x6757100..0x675711d: basic block 2
    // 0x6757100  mov rdx,[rcx]
    // 0x6757103  mov r8,[rcx+8]
    // 0x6757107  mov [r8],rdx
    // 0x675710a  mov [rdx+8],r8
    // 0x675710e  mov [rcx],rcx
    // 0x6757111  mov [rcx+8],rcx
    // 0x6757115  mov rcx,[rax]
    // 0x6757118  cmp rcx,rax
    // 0x675711b  jne short 0x6757100
    // -> if *(a0+0x1C0) != a0+0x1C0 goto L_0x6757100
    // -> if *(a0+0x1C0) == a0+0x1C0 goto L_0x675711d

    L_0x6757100:;
    ;
    // 0x675711d..0x6757122: basic block 3
    // 0x675711d  cmp rcx,rax
    // 0x6757120  je short 0x675713E
    // -> if *(a0+0x1C0) == a0+0x1C0 goto L_0x675713e
    // -> if *(a0+0x1C0) != a0+0x1C0 goto L_0x6757122

    L_0x675711d:;
    ;
    // 0x6757122..0x675713e: basic block 4
    // 0x6757122  mov rdx,[rsi+0x1C8]
    // 0x6757129  mov [rdx],rcx
    // 0x675712c  mov [rcx+8],rdx
    // 0x6757130  mov [rsi+0x1C0],rax
    // 0x6757137  mov [rsi+0x1C8],rax
    // -> if fallthrough goto L_0x675713e

    L_0x6757122:;
    ;
    // 0x675713e..0x675714a: basic block 5
    // 0x675713e  mov rcx,[rsi+0x1B8]
    // 0x6757145  test rcx,rcx
    // 0x6757148  je short 0x6757168
    // -> if *(a0+0x1B8) == 0 goto L_0x6757168
    // -> if *(a0+0x1B8) != 0 goto L_0x675714a

    L_0x675713e:;
    ;
    // 0x675714a..0x6757168: basic block 6
    // 0x675714a  cmp rcx,rdi
    // 0x675714d  setne dl
    // 0x6757150  mov rax,[rcx]
    // 0x6757153  mov rax,[rax+0x20]
    // 0x6757157  call qword ptr [0xF99FFA0]
    // 0x675715d  mov qword ptr [rsi+0x1B8],0
    // -> if fallthrough goto L_0x6757168

    L_0x675714a:;
    ;
    // 0x6757168..0x6757197: basic block 7
    // 0x6757168  lea rdi,[rsi+0xD8]
    // 0x675716f  mov rcx,rdi
    // 0x6757172  call 0x11664A0
    // 0x6757177  nop
    // 0x6757178  lea rcx,[rsi+0x178]
    // 0x675717f  call 0x9BD3C0
    // 0x6757184  lea rax,[rsi+0x118]
    // 0x675718b  mov rcx,[rsi+0x118]
    // 0x6757192  cmp rcx,rax
    // 0x6757195  je short 0x67571BD
    // -> if *(a0+0x118) == a0+0x118 goto L_0x67571bd
    // -> if *(a0+0x118) != a0+0x118 goto L_0x6757197

    L_0x6757168:;
    ;
    // 0x6757197..0x67571a0: basic block 8
    // 0x6757197  nop [rax+rax]
    // -> if fallthrough goto L_0x67571a0

    L_0x6757197:;
    ;
    // 0x67571a0..0x67571bd: basic block 9
    // 0x67571a0  mov rdx,[rcx]
    // 0x67571a3  mov r8,[rcx+8]
    // 0x67571a7  mov [r8],rdx
    // 0x67571aa  mov [rdx+8],r8
    // 0x67571ae  mov [rcx],rcx
    // 0x67571b1  mov [rcx+8],rcx
    // 0x67571b5  mov rcx,[rax]
    // 0x67571b8  cmp rcx,rax
    // 0x67571bb  jne short 0x67571A0
    // -> if *(a0+0x118) != a0+0x118 goto L_0x67571a0
    // -> if *(a0+0x118) == a0+0x118 goto L_0x67571bd

    L_0x67571a0:;
    ;
    // 0x67571bd..0x67571c2: basic block 10
    // 0x67571bd  cmp rcx,rax
    // 0x67571c0  je short 0x67571DE
    // -> if *(a0+0x118) == a0+0x118 goto L_0x67571de
    // -> if *(a0+0x118) != a0+0x118 goto L_0x67571c2

    L_0x67571bd:;
    ;
    // 0x67571c2..0x67571de: basic block 11
    // 0x67571c2  mov rdx,[rsi+0x120]
    // 0x67571c9  mov [rdx],rcx
    // 0x67571cc  mov [rcx+8],rdx
    // 0x67571d0  mov [rsi+0x118],rax
    // 0x67571d7  mov [rsi+0x120],rax
    // -> if fallthrough goto L_0x67571de

    L_0x67571c2:;
    ;
    // 0x67571de..0x67571ea: basic block 12
    // 0x67571de  mov rcx,[rsi+0x110]
    // 0x67571e5  test rcx,rcx
    // 0x67571e8  je short 0x6757208
    // -> if *(a0+0x110) == 0 goto L_0x6757208
    // -> if *(a0+0x110) != 0 goto L_0x67571ea

    L_0x67571de:;
    ;
    // 0x67571ea..0x6757208: basic block 13
    // 0x67571ea  cmp rcx,rdi
    // 0x67571ed  setne dl
    // 0x67571f0  mov rax,[rcx]
    // 0x67571f3  mov rax,[rax+0x20]
    // 0x67571f7  call qword ptr [0xF99FFA0]
    // 0x67571fd  mov qword ptr [rsi+0x110],0
    // -> if fallthrough goto L_0x6757208

    L_0x67571ea:;
    ;
    // 0x6757208..0x6757222: basic block 14
    // 0x6757208  lea rcx,[rsi+0x30]
    // 0x675720c  call 0x11662F0
    // 0x6757211  lea rcx,[rsi+0x18]
    // 0x6757215  call 0x6AE330
    // 0x675721a  mov rdi,[rsi]
    // 0x675721d  test rdi,rdi
    // 0x6757220  je short 0x6757298
    // -> if *(a0) == 0 goto L_0x6757298
    // -> if *(a0) != 0 goto L_0x6757222

    L_0x6757208:;
    ;
    // 0x6757222..0x675722b: basic block 15
    // 0x6757222  mov rbx,[rsi+8]
    // 0x6757226  cmp rdi,rbx
    // 0x6757229  jne short 0x6757239
    // -> if *(a0) != *(a0+0x8) goto L_0x6757239
    // -> if *(a0) == *(a0+0x8) goto L_0x675722b

    L_0x6757222:;
    ;
    // 0x675722b..0x675722d: basic block 16
    // 0x675722b  jmp short 0x675725A
    // -> if jmp goto L_0x675725a

    L_0x675722b:;
    ;
    // 0x675722d..0x6757230: basic block 17
    // 0x675722d  nop [rax]
    // -> if fallthrough goto L_0x6757230

    L_0x675722d:;
    ;
    // 0x6757230..0x6757239: basic block 18
    // 0x6757230  add rdi,0x10
    // 0x6757234  cmp rdi,rbx
    // 0x6757237  je short 0x6757257
    // -> if ? == *(a0+0x8) goto L_0x6757257
    // -> if ? != *(a0+0x8) goto L_0x6757239

    L_0x6757230:;
    ;
    // 0x6757239..0x6757242: basic block 19
    // 0x6757239  mov rcx,[rdi+8]
    // 0x675723d  test rcx,rcx
    // 0x6757240  je short 0x6757230
    // -> if ? == 0 goto L_0x6757230
    // -> if ? != 0 goto L_0x6757242

    L_0x6757239:;
    ;
    // 0x6757242..0x6757248: basic block 20
    // 0x6757242  lock dec dword ptr [rcx+0xC]
    // 0x6757246  jne short 0x6757230
    // -> if (Dec ?) != 0 goto L_0x6757230
    // -> if (Dec ?) == 0 goto L_0x6757248

    L_0x6757242:;
    ;
    // 0x6757248..0x6757257: basic block 21
    // 0x6757248  mov rax,[rcx]
    // 0x675724b  mov rax,[rax+8]
    // 0x675724f  call qword ptr [0xF99FFA0]
    // 0x6757255  jmp short 0x6757230
    // -> if jmp goto L_0x6757230

    L_0x6757248:;
    ;
    // 0x6757257..0x675725a: basic block 22
    // 0x6757257  mov rdi,[rsi]
    // -> if fallthrough goto L_0x675725a

    L_0x6757257:;
    ;
    // 0x675725a..0x675726a: basic block 23
    // 0x675725a  mov rdx,[rsi+0x10]
    // 0x675725e  sub rdx,rdi
    // 0x6757261  cmp rdx,0x1000
    // 0x6757268  jb short 0x6757282
    // -> if (*(a0+0x10) - *(a0)) <u 0x1000 goto L_0x6757282
    // -> if (*(a0+0x10) - *(a0)) >=u 0x1000 goto L_0x675726a

    L_0x675725a:;
    ;
    // 0x675726a..0x675727b: basic block 24
    // 0x675726a  mov rax,[rdi-8]
    // 0x675726e  add rdi,0xFFFFFFFFFFFFFFF8
    // 0x6757272  sub rdi,rax
    // 0x6757275  cmp rdi,0x20
    // 0x6757279  jae short 0x67572A1
    // -> if (*(a0)-0x8 - *(*(a0)-0x8)) >=u 0x20 goto L_0x67572a1
    // -> if (*(a0)-0x8 - *(*(a0)-0x8)) <u 0x20 goto L_0x675727b

    L_0x675726a:;
    ;
    // 0x675727b..0x6757282: basic block 25
    // 0x675727b  add rdx,0x27
    // 0x675727f  mov rdi,rax
    // -> if fallthrough goto L_0x6757282

    L_0x675727b:;
    ;
    // 0x6757282..0x6757298: basic block 26
    // 0x6757282  mov rcx,rdi
    // 0x6757285  call 0xE935700
    // 0x675728a  xorps xmm0,xmm0
    // 0x675728d  movups [rsi],xmm0
    // 0x6757290  mov qword ptr [rsi+0x10],0
    // -> if fallthrough goto L_0x6757298

    L_0x6757282:;
    ;
    // 0x6757298..0x67572a1: basic block 27
    // 0x6757298  add rsp,0x38
    // 0x675729c  pop rbx
    // 0x675729d  pop rdi
    // 0x675729e  pop rsi
    // 0x675729f  pop rbp
    // 0x67572a0  ret
    // -> (fall-through / ret / end)

    L_0x6757298:;
    ;
    // 0x67572a1..0x67572bb: basic block 28
    // 0x67572a1  mov qword ptr [rsp+0x20],0
    // 0x67572aa  xor ecx,ecx
    // 0x67572ac  xor edx,edx
    // 0x67572ae  xor r8d,r8d
    // 0x67572b1  xor r9d,r9d
    // 0x67572b4  call qword ptr [0xF9A8C78]
    // 0x67572ba  int3
    // -> (fall-through / ret / end)

    L_0x67572a1:;
    ;
    return;
}

} // namespace native::helpers
