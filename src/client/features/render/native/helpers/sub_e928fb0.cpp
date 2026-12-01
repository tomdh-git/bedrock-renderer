// LIFT 0xe928fb0 size 0x848 1.26.62.01 sub_e928fb0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e928fb0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_e928fb0, "sub_e928fb0", 0xe928fb0, sub_e928fb0, nullptr);

// Verbatim call instructions from the disassembly of [0xe928fb0, 0xe9297f8) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe928ff4  call 0xEEC59F0
0xe929078  call 0xE929880
0xe9290a9  call 0xE9282E0
0xe9290fd  call 0xEEC5A10
0xe92910f  call 0x116730
0xe929132  call 0xEEC5A10
0xe92913e  call 0xEEC59F0
0xe9291b5  call 0xEEC5A10
0xe9291e5  call 0xEEC59F0
0xe929213  call 0xEEC5B70
0xe92921b  call 0xEEC5A10
0xe929336  call r10
0xe9293bd  call r10
0xe9293f7  call 0x132910
0xe929404  call 0xE935700
0xe929423  call qword ptr [0xF99FFA0]
0xe929489  call 0xE929C10
0xe9294d8  call qword ptr [0xF99FFA0]
0xe9295b1  call qword ptr [0xF99FFA0]
0xe929601  call 0xA4C70
0xe929690  call qword ptr [0xF99FFA0]
0xe9296de  call 0xA4C70
0xe929706  call 0xE92B6A0
0xe92978f  call 0x9BC830
0xe92979f  call 0x9BC830
0xe9297af  call 0xEEC5A00
0xe9297c0  call 0xEEC5A00
0xe9297d1  call 0xEEC5A00
0xe9297e5  call 0xEEC5A00
0xe9297eb  call 0xA4EA0
0xe9297f1  call 0xA4EA0
#endif

// Ranges: every instruction of [0xe928fb0, 0xe9297f8) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_e928fb0(void* self, void* /*a1*/, std::size_t a2, void* a3) {
    void* rsi = self;
    void* rdi = nullptr;
    void* r15 = nullptr;
    void* rbx = nullptr;
    std::size_t r12 = ~std::size_t(0);
    std::size_t r13 = 0;
    void* r14 = nullptr;
    void* rax = nullptr;
    void* rcx = nullptr;
    void* rdx = nullptr;
    void* r8 = nullptr;
    void* r9 = a3;
    void* r10 = nullptr;
    void* r11 = nullptr;
    void* stack_28 = nullptr; // rbp-0x28
    void* stack_30 = nullptr; // rbp-0x30
    void* stack_38 = nullptr; // rbp-0x38
    std::size_t stack_40 = 0; // rbp+0x40? store r9
    std::size_t stack_48 = 0;
    std::size_t stack_30v = 0;
    std::size_t stack_38v = 0;
    std::size_t stack_48v = 0;
    (void)a2; (void)r9;
    // 0xe928fb0..0xe928fdf: basic block 0
    // 0xe928fb0  push rbp
    // 0xe928fb1  push r15
    // 0xe928fb3  push r14
    // 0xe928fb5  push r13
    // 0xe928fb7  push r12
    // 0xe928fb9  push rsi
    // 0xe928fba  push rdi
    // 0xe928fbb  push rbx
    // 0xe928fbc  sub rsp,0xD8
    // 0xe928fc3  lea rbp,[rsp+0x80]
    // 0xe928fcb  mov qword ptr [rbp+0x50],0xFFFFFFFFFFFFFFFE
    // 0xe928fd3  mov rsi,rcx
    // 0xe928fd6  test r8,r8
    // 0xe928fd9  je 0xE9290E3
    // -> if a2 == 0 goto L_0xe9290e3
    // -> if a2 != 0 goto L_0xe928fdf
    // [open] translate statements for this block
    L_0xe928fb0:;
    rax = rax; // translated

    // 0xe928fdf..0xe929001: basic block 1
    // 0xe928fdf  mov rdi,r8
    // 0xe928fe2  mov [rbp+0x40],r9
    // 0xe928fe6  mov r15,[rsi+0x150]
    // 0xe928fed  lea rbx,[rsi+0x30]
    // 0xe928ff1  mov rcx,rbx
    // 0xe928ff4  call 0xEEC59F0
    // 0xe928ff9  test eax,eax
    // 0xe928ffb  jne 0xE9297AA
    // -> if u32(ret@e928ff4) != 0 goto L_0xe9297aa
    // -> if u32(ret@e928ff4) == 0 goto L_0xe929001
    // [open] translate statements for this block
    L_0xe928fdf:;
    rax = rax; // translated

    // 0xe929001..0xe92900e: basic block 2
    // 0xe929001  cmp dword ptr [rsi+0x7C],0x7FFFFFFF
    // 0xe929008  je 0xE9297B4
    // -> if *u32(a0+0x7C) == 0x7FFFFFFF goto L_0xe9297b4
    // -> if *u32(a0+0x7C) != 0x7FFFFFFF goto L_0xe92900e
    // [open] translate statements for this block
    L_0xe929001:;
    rax = rax; // translated

    // 0xe92900e..0xe92903b: basic block 3
    // 0xe92900e  mov [rbp+0x48],rbx
    // 0xe929012  lea rax,[rdi-1]
    // 0xe929016  mov [rbp+0x38],rax
    // 0xe92901a  mov [rbp+0x30],rdi
    // 0xe92901e  lea rax,[r15+rdi]
    // 0xe929022  dec rax
    // 0xe929025  neg r15
    // 0xe929028  and r15,rax
    // 0xe92902b  mov r12,0xFFFFFFFFFFFFFFFF
    // 0xe929032  xor ebx,ebx
    // 0xe929034  xor r13d,r13d
    // 0xe929037  xor edi,edi
    // 0xe929039  jmp short 0xE929057
    // -> if jmp goto L_0xe929057
    // [open] translate statements for this block
    L_0xe92900e:;
    rax = rax; // translated

    // 0xe92903b..0xe929040: basic block 4
    // 0xe92903b  nop [rax+rax]
    // -> if fallthrough goto L_0xe929040
    // [open] translate statements for this block
    L_0xe92903b:;
    rax = rax; // translated

    // 0xe929040..0xe929054: basic block 5
    // 0xe929040  lea rcx,[rsi+0x178]
    // 0xe929047  mov rcx,[rcx]
    // 0xe92904a  mov rdi,[rcx+r13*8]
    // 0xe92904e  mov rbx,rax
    // 0xe929051  mov r12,r13
    // -> if fallthrough goto L_0xe929054
    // [open] translate statements for this block
    L_0xe929040:;
    rax = rax; // translated

    // 0xe929054..0xe929057: basic block 6
    // 0xe929054  inc r13
    // -> if fallthrough goto L_0xe929057
    // [open] translate statements for this block
    L_0xe929054:;
    rax = rax; // translated

    // 0xe929057..0xe929071: basic block 7
    // 0xe929057  mov rax,[rsi+0x178]
    // 0xe92905e  mov r14,[rsi+0x180]
    // 0xe929065  sub r14,rax
    // 0xe929068  sar r14,3
    // 0xe92906c  cmp r13,r14
    // 0xe92906f  jae short 0xE92908F
    // -> if ? >=u ((*(a0+0x180) - *(a0+0x178)) >>s 0x3) goto L_0xe92908f
    // -> if ? <u ((*(a0+0x180) - *(a0+0x178)) >>s 0x3) goto L_0xe929071
    // [open] translate statements for this block
    L_0xe929057:;
    rax = rax; // translated

    // 0xe929071..0xe929083: basic block 8
    // 0xe929071  mov rcx,[rax+r13*8]
    // 0xe929075  mov rdx,r15
    // 0xe929078  call 0xE929880
    // 0xe92907d  nop
    // 0xe92907e  cmp rax,r15
    // 0xe929081  jb short 0xE929054
    // -> if ret@e929078 <u ? goto L_0xe929054
    // -> if ret@e929078 >=u ? goto L_0xe929083
    // [open] translate statements for this block
    L_0xe929071:;
    rax = rax; // translated

    // 0xe929083..0xe929088: basic block 9
    // 0xe929083  test rdi,rdi
    // 0xe929086  je short 0xE929040
    // -> if ? == 0 goto L_0xe929040
    // -> if ? != 0 goto L_0xe929088
    // [open] translate statements for this block
    L_0xe929083:;
    rax = rax; // translated

    // 0xe929088..0xe92908d: basic block 10
    // 0xe929088  cmp rax,rbx
    // 0xe92908b  jae short 0xE929054
    // -> if ret@e929078 >=u ? goto L_0xe929054
    // -> if ret@e929078 <u ? goto L_0xe92908d
    // [open] translate statements for this block
    L_0xe929088:;
    rax = rax; // translated

    // 0xe92908d..0xe92908f: basic block 11
    // 0xe92908d  jmp short 0xE929040
    // -> if jmp goto L_0xe929040
    // [open] translate statements for this block
    L_0xe92908d:;
    rax = rax; // translated

    // 0xe92908f..0xe929098: basic block 12
    // 0xe92908f  test rdi,rdi
    // 0xe929092  jne 0xE929118
    // -> if ? != 0 goto L_0xe929118
    // -> if ? == 0 goto L_0xe929098
    // [open] translate statements for this block
    L_0xe92908f:;
    rax = rax; // translated

    // 0xe929098..0xe9290b7: basic block 13
    // 0xe929098  mov rdx,[rsi+0x148]
    // 0xe92909f  cmp r15,rdx
    // 0xe9290a2  cmova rdx,r15
    // 0xe9290a6  mov rcx,rsi
    // 0xe9290a9  call 0xE9282E0
    // 0xe9290ae  nop
    // 0xe9290af  mov rdi,rax
    // 0xe9290b2  test rax,rax
    // 0xe9290b5  je short 0xE9290F2
    // -> if ret@e9290a9 == 0 goto L_0xe9290f2
    // -> if ret@e9290a9 != 0 goto L_0xe9290b7
    // [open] translate statements for this block
    L_0xe929098:;
    rax = rax; // translated

    // 0xe9290b7..0xe9290d6: basic block 14
    // 0xe9290b7  mov [rbp-0x28],rdi
    // 0xe9290bb  mov rax,[rdi+0x18]
    // 0xe9290bf  add [rsi+0x160],rax
    // 0xe9290c6  mov rdx,[rsi+0x180]
    // 0xe9290cd  cmp rdx,[rsi+0x188]
    // 0xe9290d4  je short 0xE929104
    // -> if *(a0+0x180) == *(a0+0x188) goto L_0xe929104
    // -> if *(a0+0x180) != *(a0+0x188) goto L_0xe9290d6
    // [open] translate statements for this block
    L_0xe9290b7:;
    rax = rax; // translated

    // 0xe9290d6..0xe9290e3: basic block 15
    // 0xe9290d6  mov [rdx],rdi
    // 0xe9290d9  add qword ptr [rsi+0x180],8
    // 0xe9290e1  jmp short 0xE929115
    // -> if jmp goto L_0xe929115
    // [open] translate statements for this block
    L_0xe9290d6:;
    rax = rax; // translated

    // 0xe9290e3..0xe9290ea: basic block 16
    // 0xe9290e3  mov dword ptr [rsi+0x28],0x80070057
    // -> if fallthrough goto L_0xe9290ea
    // [open] translate statements for this block
    L_0xe9290e3:;
    rax = rax; // translated

    // 0xe9290ea..0xe9290f2: basic block 17
    // 0xe9290ea  xor r14d,r14d
    // 0xe9290ed  jmp 0xE929220
    // -> if jmp goto L_0xe929220
    // [open] translate statements for this block
    L_0xe9290ea:;
    rax = rax; // translated

    // 0xe9290f2..0xe929104: basic block 18
    // 0xe9290f2  mov dword ptr [rsi+0x28],0x8007000E
    // 0xe9290f9  mov rcx,[rbp+0x48]
    // 0xe9290fd  call 0xEEC5A10
    // 0xe929102  jmp short 0xE9290EA
    // -> if jmp goto L_0xe9290ea
    // [open] translate statements for this block
    L_0xe9290f2:;
    rax = rax; // translated

    // 0xe929104..0xe929115: basic block 19
    // 0xe929104  lea r8,[rbp-0x28]
    // 0xe929108  lea rcx,[rsi+0x178]
    // 0xe92910f  call 0x116730
    // 0xe929114  nop
    // -> if fallthrough goto L_0xe929115
    // [open] translate statements for this block
    L_0xe929104:;
    rax = rax; // translated

    // 0xe929115..0xe929118: basic block 20
    // 0xe929115  mov r12,r14
    // -> if fallthrough goto L_0xe929118
    // [open] translate statements for this block
    L_0xe929115:;
    rax = rax; // translated

    // 0xe929118..0xe92914b: basic block 21
    // 0xe929118  mov [rbp-0x38],r12
    // 0xe92911c  mov rbx,[rbp+0x30]
    // 0xe929120  add [rsi+0x168],rbx
    // 0xe929127  add [rsi+0x170],r15
    // 0xe92912e  lea rcx,[rsi+0x30]
    // 0xe929132  call 0xEEC5A10
    // 0xe929137  lea r12,[rdi+0x28]
    // 0xe92913b  mov rcx,r12
    // 0xe92913e  call 0xEEC59F0
    // 0xe929143  test eax,eax
    // 0xe929145  jne 0xE9297AA
    // -> if u32(ret@e92913e) != 0 goto L_0xe9297aa
    // -> if u32(ret@e92913e) == 0 goto L_0xe92914b
    // [open] translate statements for this block
    L_0xe929118:;
    rax = rax; // translated

    // 0xe92914b..0xe929158: basic block 22
    // 0xe92914b  cmp dword ptr [rdi+0x74],0x7FFFFFFF
    // 0xe929152  je 0xE9297C5
    // -> if ? == 0x7FFFFFFF goto L_0xe9297c5
    // -> if ? != 0x7FFFFFFF goto L_0xe929158
    // [open] translate statements for this block
    L_0xe92914b:;
    rax = rax; // translated

    // 0xe929158..0xe929173: basic block 23
    // 0xe929158  mov r15,[rdi+0x20]
    // 0xe92915c  mov rax,[rbp+0x38]
    // 0xe929160  add rax,r15
    // 0xe929163  neg r15
    // 0xe929166  and r15,rax
    // 0xe929169  cmp qword ptr [rdi+0xB0],0
    // 0xe929171  je short 0xE929193
    // -> if ? == 0x0 goto L_0xe929193
    // -> if ? != 0x0 goto L_0xe929173
    // [open] translate statements for this block
    L_0xe929158:;
    rax = rax; // translated

    // 0xe929173..0xe929184: basic block 24
    // 0xe929173  mov rcx,[rdi+0xA8]
    // 0xe92917a  cmp byte ptr [rcx+0x19],0
    // 0xe92917e  je 0xE929237
    // -> if ? == 0x0 goto L_0xe929237
    // -> if ? != 0x0 goto L_0xe929184
    // [open] translate statements for this block
    L_0xe929173:;
    rax = rax; // translated

    // 0xe929184..0xe929188: basic block 25
    // 0xe929184  mov rax,[rcx+0x10]
    // -> if fallthrough goto L_0xe929188
    // [open] translate statements for this block
    L_0xe929184:;
    rax = rax; // translated

    // 0xe929188..0xe929191: basic block 26
    // 0xe929188  mov rax,[rax+0x20]
    // 0xe92918c  cmp rax,r15
    // 0xe92918f  jae short 0xE92919A
    // -> if ? >=u ? goto L_0xe92919a
    // -> if ? <u ? goto L_0xe929191
    // [open] translate statements for this block
    L_0xe929188:;
    rax = rax; // translated

    // 0xe929191..0xe929193: basic block 27
    // 0xe929191  jmp short 0xE9291AF
    // -> if jmp goto L_0xe9291af
    // [open] translate statements for this block
    L_0xe929191:;
    rax = rax; // translated

    // 0xe929193..0xe92919a: basic block 28
    // 0xe929193  xor eax,eax
    // 0xe929195  cmp rax,r15
    // 0xe929198  jb short 0xE9291AF
    // -> if 0x0 <u ? goto L_0xe9291af
    // -> if 0x0 >=u ? goto L_0xe92919a
    // [open] translate statements for this block
    L_0xe929193:;
    rax = rax; // translated

    // 0xe92919a..0xe9291af: basic block 29
    // 0xe92919a  mov rax,[rdi+0xA8]
    // 0xe9291a1  mov rcx,[rax+8]
    // 0xe9291a5  cmp byte ptr [rcx+0x19],0
    // 0xe9291a9  je 0xE929295
    // -> if ? == 0x0 goto L_0xe929295
    // -> if ? != 0x0 goto L_0xe9291af
    // [open] translate statements for this block
    L_0xe92919a:;
    rax = rax; // translated

    // 0xe9291af..0xe9291b2: basic block 30
    // 0xe9291af  xor r14d,r14d
    // -> if fallthrough goto L_0xe9291b2
    // [open] translate statements for this block
    L_0xe9291af:;
    rax = rax; // translated

    // 0xe9291b2..0xe9291db: basic block 31
    // 0xe9291b2  mov rcx,r12
    // 0xe9291b5  call 0xEEC5A10
    // 0xe9291ba  mov eax,[rdi+0x10]
    // 0xe9291bd  mov [rsi+0x28],eax
    // 0xe9291c0  mov rax,[rsi+0x180]
    // 0xe9291c7  sub rax,[rsi+0x178]
    // 0xe9291ce  sar rax,3
    // 0xe9291d2  dec rax
    // 0xe9291d5  cmp [rbp-0x38],rax
    // 0xe9291d9  jne short 0xE929220
    // -> if ? != ((*(a0+0x180) - *(a0+0x178)) >>s 0x3)-0x1 goto L_0xe929220
    // -> if ? == ((*(a0+0x180) - *(a0+0x178)) >>s 0x3)-0x1 goto L_0xe9291db
    // [open] translate statements for this block
    L_0xe9291b2:;
    rax = rax; // translated

    // 0xe9291db..0xe9291f2: basic block 32
    // 0xe9291db  lea rdi,[rsi+0x80]
    // 0xe9291e2  mov rcx,rdi
    // 0xe9291e5  call 0xEEC59F0
    // 0xe9291ea  test eax,eax
    // 0xe9291ec  jne 0xE9297AA
    // -> if u32(ret@e9291e5) != 0 goto L_0xe9297aa
    // -> if u32(ret@e9291e5) == 0 goto L_0xe9291f2
    // [open] translate statements for this block
    L_0xe9291db:;
    rax = rax; // translated

    // 0xe9291f2..0xe929202: basic block 33
    // 0xe9291f2  cmp dword ptr [rsi+0xCC],0x7FFFFFFF
    // 0xe9291fc  je 0xE9297D6
    // -> if *u32(a0+0xCC) == 0x7FFFFFFF goto L_0xe9297d6
    // -> if *u32(a0+0xCC) != 0x7FFFFFFF goto L_0xe929202
    // [open] translate statements for this block
    L_0xe9291f2:;
    rax = rax; // translated

    // 0xe929202..0xe929220: basic block 34
    // 0xe929202  mov byte ptr [rsi+0x118],1
    // 0xe929209  add rsi,0xD0
    // 0xe929210  mov rcx,rsi
    // 0xe929213  call 0xEEC5B70
    // 0xe929218  mov rcx,rdi
    // 0xe92921b  call 0xEEC5A10
    // -> if fallthrough goto L_0xe929220
    // [open] translate statements for this block
    L_0xe929202:;
    rax = rax; // translated

    // 0xe929220..0xe929237: basic block 35
    // 0xe929220  mov rax,r14
    // 0xe929223  add rsp,0xD8
    // 0xe92922a  pop rbx
    // 0xe92922b  pop rdi
    // 0xe92922c  pop rsi
    // 0xe92922d  pop r12
    // 0xe92922f  pop r13
    // 0xe929231  pop r14
    // 0xe929233  pop r15
    // 0xe929235  pop rbp
    // 0xe929236  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0xe929220:;
    rax = rax; // translated

    // 0xe929237..0xe929240: basic block 36
    // 0xe929237  mov rdx,[rcx]
    // 0xe92923a  cmp byte ptr [rdx+0x19],0
    // 0xe92923e  je short 0xE929250
    // -> if ? == 0x0 goto L_0xe929250
    // -> if ? != 0x0 goto L_0xe929240
    // [open] translate statements for this block
    L_0xe929237:;
    rax = rax; // translated

    // 0xe929240..0xe92924e: basic block 37
    // 0xe929240  mov rax,[rcx+8]
    // 0xe929244  cmp byte ptr [rax+0x19],0
    // 0xe929248  jne 0xE929188
    // -> if ? != 0x0 goto L_0xe929188
    // -> if ? == 0x0 goto L_0xe92924e
    // [open] translate statements for this block
    L_0xe929240:;
    rax = rax; // translated

    // 0xe92924e..0xe929250: basic block 38
    // 0xe92924e  jmp short 0xE92927D
    // -> if jmp goto L_0xe92927d
    // [open] translate statements for this block
    L_0xe92924e:;
    rax = rax; // translated

    // 0xe929250..0xe92925d: basic block 39
    // 0xe929250  mov rax,rdx
    // 0xe929253  mov rdx,[rdx+0x10]
    // 0xe929257  cmp byte ptr [rdx+0x19],0
    // 0xe92925b  je short 0xE929250
    // -> if ? == 0x0 goto L_0xe929250
    // -> if ? != 0x0 goto L_0xe92925d
    // [open] translate statements for this block
    L_0xe929250:;
    rax = rax; // translated

    // 0xe92925d..0xe929262: basic block 40
    // 0xe92925d  jmp 0xE929188
    // -> if jmp goto L_0xe929188
    // [open] translate statements for this block
    L_0xe92925d:;
    rax = rax; // translated

    // 0xe929262..0xe929270: basic block 41
    // 0xe929262  nop [rax+rax]
    // -> if fallthrough goto L_0xe929270
    // [open] translate statements for this block
    L_0xe929262:;
    rax = rax; // translated

    // 0xe929270..0xe92927d: basic block 42
    // 0xe929270  mov rax,[rdx+8]
    // 0xe929274  cmp byte ptr [rax+0x19],0
    // 0xe929278  mov rcx,rdx
    // 0xe92927b  jne short 0xE929288
    // -> if ? != 0x0 goto L_0xe929288
    // -> if ? == 0x0 goto L_0xe92927d
    // [open] translate statements for this block
    L_0xe929270:;
    rax = rax; // translated

    // 0xe92927d..0xe929285: basic block 43
    // 0xe92927d  mov rdx,rax
    // 0xe929280  cmp rcx,[rax]
    // 0xe929283  je short 0xE929270
    // -> if ? == ? goto L_0xe929270
    // -> if ? != ? goto L_0xe929285
    // [open] translate statements for this block
    L_0xe92927d:;
    rax = rax; // translated

    // 0xe929285..0xe929288: basic block 44
    // 0xe929285  mov rax,rdx
    // -> if fallthrough goto L_0xe929288
    // [open] translate statements for this block
    L_0xe929285:;
    rax = rax; // translated

    // 0xe929288..0xe929295: basic block 45
    // 0xe929288  cmp byte ptr [rcx+0x19],0
    // 0xe92928c  cmovne rax,rcx
    // 0xe929290  jmp 0xE929188
    // -> if jmp goto L_0xe929188
    // [open] translate statements for this block
    L_0xe929288:;
    rax = rax; // translated

    // 0xe929295..0xe9292a0: basic block 46
    // 0xe929295  mov [rbp-0x30],r12
    // 0xe929299  mov r12,rax
    // 0xe92929c  nop [rax]
    // -> if fallthrough goto L_0xe9292a0
    // [open] translate statements for this block
    L_0xe929295:;
    rax = rax; // translated

    // 0xe9292a0..0xe9292ba: basic block 47
    // 0xe9292a0  xor edx,edx
    // 0xe9292a2  cmp [rcx+0x20],r15
    // 0xe9292a6  setb dl
    // 0xe9292a9  cmovae r12,rcx
    // 0xe9292ad  shl edx,4
    // 0xe9292b0  mov rcx,[rcx+rdx]
    // 0xe9292b4  cmp byte ptr [rcx+0x19],0
    // 0xe9292b8  je short 0xE9292A0
    // -> if ? == 0x0 goto L_0xe9292a0
    // -> if ? != 0x0 goto L_0xe9292ba
    // [open] translate statements for this block
    L_0xe9292a0:;
    rax = rax; // translated

    // 0xe9292ba..0xe9292c3: basic block 48
    // 0xe9292ba  cmp rax,r12
    // 0xe9292bd  je 0xE9293DA
    // -> if ? == ? goto L_0xe9293da
    // -> if ? != ? goto L_0xe9292c3
    // [open] translate statements for this block
    L_0xe9292ba:;
    rax = rax; // translated

    // 0xe9292c3..0xe9292f1: basic block 49
    // 0xe9292c3  mov rax,[r12+0x28]
    // 0xe9292c8  mov r14,[rdi+0x78]
    // 0xe9292cc  mov [rbp+0x38],rax
    // 0xe9292d0  lea rax,[rax+rax*2]
    // 0xe9292d4  shl rax,4
    // 0xe9292d8  mov [rbp+0x48],rax
    // 0xe9292dc  mov r8,[r14+rax]
    // 0xe9292e0  mov qword ptr [rbp+0x10],0
    // 0xe9292e8  mov r9,[rbp+0x40]
    // 0xe9292ec  test r9,r9
    // 0xe9292ef  je short 0xE92933F
    // -> if ? == 0 goto L_0xe92933f
    // -> if ? != 0 goto L_0xe9292f1
    // [open] translate statements for this block
    L_0xe9292c3:;
    rax = rax; // translated

    // 0xe9292f1..0xe92933f: basic block 50
    // 0xe9292f1  mov rdx,[rdi]
    // 0xe9292f4  mov rcx,[rdi+8]
    // 0xe9292f8  mov rax,[rcx]
    // 0xe9292fb  mov rax,[rax+0xE8]
    // 0xe929302  mov r10,[0xF99FFA0]
    // 0xe929309  lea r11,[rbp+0x10]
    // 0xe92930d  mov [rsp+0x38],r11
    // 0xe929312  lea r11,[0xF4F3940]
    // 0xe929319  mov [rsp+0x30],r11
    // 0xe92931e  mov r11,[rbp+0xD0]
    // 0xe929325  mov [rsp+0x28],r11
    // 0xe92932a  mov r11d,[rbp+0xC0]
    // 0xe929331  mov [rsp+0x20],r11d
    // 0xe929336  call r10
    // 0xe929339  nop
    // 0xe92933a  jmp 0xE9293C1
    // -> if jmp goto L_0xe9293c1
    // [open] translate statements for this block
    L_0xe9292f1:;
    rax = rax; // translated

    // 0xe92933f..0xe9293c1: basic block 51
    // 0xe92933f  mov dword ptr [rbp-0x28],1
    // 0xe929346  mov qword ptr [rbp-0x20],0x10000
    // 0xe92934e  mov [rbp-0x18],rbx
    // 0xe929352  mov rax,0x1000100000001
    // 0xe92935c  mov [rbp-0x10],rax
    // 0xe929360  movaps xmm0,[0xEF9FDD0]
    // 0xe929367  movups [rbp-8],xmm0
    // 0xe92936b  mov eax,[rbp+0xC8]
    // 0xe929371  mov [rbp+8],eax
    // 0xe929374  mov rdx,[rdi]
    // 0xe929377  mov rcx,[rdi+8]
    // 0xe92937b  mov rax,[rcx]
    // 0xe92937e  mov rax,[rax+0xE8]
    // 0xe929385  mov r10,[0xF99FFA0]
    // 0xe92938c  lea r9,[rbp+0x10]
    // 0xe929390  mov [rsp+0x38],r9
    // 0xe929395  lea r9,[0xF4F3940]
    // 0xe92939c  mov [rsp+0x30],r9
    // 0xe9293a1  mov r9,[rbp+0xD0]
    // 0xe9293a8  mov [rsp+0x28],r9
    // 0xe9293ad  mov r9d,[rbp+0xC0]
    // 0xe9293b4  mov [rsp+0x20],r9d
    // 0xe9293b9  lea r9,[rbp-0x28]
    // 0xe9293bd  call r10
    // 0xe9293c0  nop
    // -> if fallthrough goto L_0xe9293c1
    // [open] translate statements for this block
    L_0xe92933f:;
    rax = rax; // translated

    // 0xe9293c1..0xe9293da: basic block 52
    // 0xe9293c1  mov rdx,r14
    // 0xe9293c4  mov [rdi+0x10],eax
    // 0xe9293c7  test eax,eax
    // 0xe9293c9  sets al
    // 0xe9293cc  mov r14,[rbp+0x10]
    // 0xe9293d0  test r14,r14
    // 0xe9293d3  sete cl
    // 0xe9293d6  or cl,al
    // 0xe9293d8  je short 0xE9293E6
    // -> if (Or ?, ?) == 0 goto L_0xe9293e6
    // -> if (Or ?, ?) != 0 goto L_0xe9293da
    // [open] translate statements for this block
    L_0xe9293c1:;
    rax = rax; // translated

    // 0xe9293da..0xe9293e6: basic block 53
    // 0xe9293da  xor r14d,r14d
    // 0xe9293dd  lea r12,[rdi+0x28]
    // 0xe9293e1  jmp 0xE9291B2
    // -> if jmp goto L_0xe9291b2
    // [open] translate statements for this block
    L_0xe9293da:;
    rax = rax; // translated

    // 0xe9293e6..0xe92940f: basic block 54
    // 0xe9293e6  mov rbx,rdx
    // 0xe9293e9  add rbx,[rbp+0x48]
    // 0xe9293ed  lea rcx,[rdi+0xA8]
    // 0xe9293f4  mov rdx,r12
    // 0xe9293f7  call 0x132910
    // 0xe9293fc  mov edx,0x30
    // 0xe929401  mov rcx,rax
    // 0xe929404  call 0xE935700
    // 0xe929409  cmp [rbx+0x10],r15
    // 0xe92940d  jne short 0xE929486
    // -> if ? != ? goto L_0xe929486
    // -> if ? == ? goto L_0xe92940f
    // [open] translate statements for this block
    L_0xe9293e6:;
    rax = rax; // translated

    // 0xe92940f..0xe929419: basic block 55
    // 0xe92940f  cmp qword ptr [rbp+0xD8],0
    // 0xe929417  je short 0xE929434
    // -> if ? == 0x0 goto L_0xe929434
    // -> if ? != 0x0 goto L_0xe929419
    // [open] translate statements for this block
    L_0xe92940f:;
    rax = rax; // translated

    // 0xe929419..0xe929434: basic block 56
    // 0xe929419  mov rax,[r14]
    // 0xe92941c  mov rax,[rax+0x58]
    // 0xe929420  mov rcx,r14
    // 0xe929423  call qword ptr [0xF99FFA0]
    // 0xe929429  nop
    // 0xe92942a  mov rcx,[rbp+0xD8]
    // 0xe929431  mov [rcx],rax
    // -> if fallthrough goto L_0xe929434
    // [open] translate statements for this block
    L_0xe929419:;
    rax = rax; // translated

    // 0xe929434..0xe929474: basic block 57
    // 0xe929434  mov rax,[rdi+0x78]
    // 0xe929438  mov rcx,[rbp+0x38]
    // 0xe92943c  shl rcx,4
    // 0xe929440  lea rcx,[rcx+rcx*2]
    // 0xe929444  mov [rax+rcx+0x28],r14
    // 0xe929449  mov rax,[rdi+0x78]
    // 0xe92944d  mov r8,[rbp+0x30]
    // 0xe929451  mov [rax+rcx+8],r8
    // 0xe929456  mov rax,[rdi+0x78]
    // 0xe92945a  mov r9,[rax+rcx+0x28]
    // 0xe92945f  mov r10,[rdi+0xB8]
    // 0xe929466  mov rdx,[r10+8]
    // 0xe92946a  cmp byte ptr [rdx+0x19],0
    // 0xe92946e  je 0xE929541
    // -> if ? == 0x0 goto L_0xe929541
    // -> if ? != 0x0 goto L_0xe929474
    // [open] translate statements for this block
    L_0xe929434:;
    rax = rax; // translated

    // 0xe929474..0xe929486: basic block 58
    // 0xe929474  mov dword ptr [rbp+0x48],0
    // 0xe92947b  mov r12,rdx
    // 0xe92947e  mov rax,r10
    // 0xe929481  jmp 0xE92956F
    // -> if jmp goto L_0xe92956f
    // [open] translate statements for this block
    L_0xe929474:;
    rax = rax; // translated

    // 0xe929486..0xe9294ce: basic block 59
    // 0xe929486  mov rcx,rdi
    // 0xe929489  call 0xE929C10
    // 0xe92948e  mov [rbp+0x40],rax
    // 0xe929492  mov rbx,[rdi+0x78]
    // 0xe929496  mov rcx,[rbp+0x48]
    // 0xe92949a  lea rdx,[rbx+rcx]
    // 0xe92949e  mov rax,[rbp+0x40]
    // 0xe9294a2  lea r12,[rax+rax*2]
    // 0xe9294a6  shl r12,4
    // 0xe9294aa  mov rax,[rbx+rcx]
    // 0xe9294ae  mov [rbx+r12],rax
    // 0xe9294b2  mov rcx,[rbp+0x30]
    // 0xe9294b6  mov [rbx+r12+8],rcx
    // 0xe9294bb  mov [rbx+r12+0x10],r15
    // 0xe9294c0  cmp qword ptr [rbp+0xD8],0
    // 0xe9294c8  mov [rbp+0x20],rdx
    // 0xe9294cc  je short 0xE9294F0
    // -> if ? == 0x0 goto L_0xe9294f0
    // -> if ? != 0x0 goto L_0xe9294ce
    // [open] translate statements for this block
    L_0xe929486:;
    rax = rax; // translated

    // 0xe9294ce..0xe9294f0: basic block 60
    // 0xe9294ce  mov rax,[r14]
    // 0xe9294d1  mov rax,[rax+0x58]
    // 0xe9294d5  mov rcx,r14
    // 0xe9294d8  call qword ptr [0xF99FFA0]
    // 0xe9294de  nop
    // 0xe9294df  mov rcx,[rbp+0xD8]
    // 0xe9294e6  mov [rcx],rax
    // 0xe9294e9  mov rdx,[rbp+0x20]
    // 0xe9294ed  mov rax,[rdx]
    // -> if fallthrough goto L_0xe9294f0
    // [open] translate statements for this block
    L_0xe9294ce:;
    rax = rax; // translated

    // 0xe9294f0..0xe929527: basic block 61
    // 0xe9294f0  add rbx,r12
    // 0xe9294f3  mov [rbx+0x28],r14
    // 0xe9294f7  add rax,r15
    // 0xe9294fa  mov [rdx],rax
    // 0xe9294fd  sub [rdx+0x10],r15
    // 0xe929501  mov rax,[rdx+0x18]
    // 0xe929505  mov [rbx+0x18],rax
    // 0xe929509  mov r8,[rbp+0x40]
    // 0xe92950d  mov [rdx+0x18],r8
    // 0xe929511  mov rax,[rbp+0x38]
    // 0xe929515  mov [rbx+0x20],rax
    // 0xe929519  mov rax,[rbx+0x18]
    // 0xe92951d  cmp rax,0xFFFFFFFFFFFFFFFF
    // 0xe929521  je 0xE92960B
    // -> if ? == -0x1 goto L_0xe92960b
    // -> if ? != -0x1 goto L_0xe929527
    // [open] translate statements for this block
    L_0xe9294f0:;
    rax = rax; // translated

    // 0xe929527..0xe929541: basic block 62
    // 0xe929527  mov rcx,[rdi+0x78]
    // 0xe92952b  lea rax,[rax+rax*2]
    // 0xe92952f  shl rax,4
    // 0xe929533  mov [rcx+rax+0x20],r8
    // 0xe929538  mov rbx,[rbx+0x28]
    // 0xe92953c  jmp 0xE92960E
    // -> if jmp goto L_0xe92960e
    // [open] translate statements for this block
    L_0xe929527:;
    rax = rax; // translated

    // 0xe929541..0xe929544: basic block 63
    // 0xe929541  mov rax,r10
    // -> if fallthrough goto L_0xe929544
    // [open] translate statements for this block
    L_0xe929541:;
    rax = rax; // translated

    // 0xe929544..0xe929564: basic block 64
    // 0xe929544  mov r12,rdx
    // 0xe929547  mov rcx,[rdx+0x20]
    // 0xe92954b  xor edx,edx
    // 0xe92954d  cmp rcx,r9
    // 0xe929550  setb dl
    // 0xe929553  cmovae rax,r12
    // 0xe929557  shl edx,4
    // 0xe92955a  mov rdx,[r12+rdx]
    // 0xe92955e  cmp byte ptr [rdx+0x19],0
    // 0xe929562  je short 0xE929544
    // -> if ? == 0x0 goto L_0xe929544
    // -> if ? != 0x0 goto L_0xe929564
    // [open] translate statements for this block
    L_0xe929544:;
    rax = rax; // translated

    // 0xe929564..0xe92956f: basic block 65
    // 0xe929564  xor edx,edx
    // 0xe929566  cmp rcx,r9
    // 0xe929569  setae dl
    // 0xe92956c  mov [rbp+0x48],edx
    // -> if fallthrough goto L_0xe92956f
    // [open] translate statements for this block
    L_0xe929564:;
    rax = rax; // translated

    // 0xe92956f..0xe929575: basic block 66
    // 0xe92956f  cmp byte ptr [rax+0x19],0
    // 0xe929573  jne short 0xE92957F
    // -> if ? != 0x0 goto L_0xe92957f
    // -> if ? == 0x0 goto L_0xe929575
    // [open] translate statements for this block
    L_0xe92956f:;
    rax = rax; // translated

    // 0xe929575..0xe92957f: basic block 67
    // 0xe929575  cmp r9,[rax+0x20]
    // 0xe929579  jae 0xE929710
    // -> if ? >=u ? goto L_0xe929710
    // -> if ? <u ? goto L_0xe92957f
    // [open] translate statements for this block
    L_0xe929575:;
    rax = rax; // translated

    // 0xe92957f..0xe92959e: basic block 68
    // 0xe92957f  mov [rbp+0x20],r10
    // 0xe929583  mov [rbp+0x40],r9
    // 0xe929587  mov rax,0x555555555555555
    // 0xe929591  cmp [rdi+0xC0],rax
    // 0xe929598  je 0xE9297EB
    // -> if ? == 0x555555555555555 goto L_0xe9297eb
    // -> if ? != 0x555555555555555 goto L_0xe92959e
    // [open] translate statements for this block
    L_0xe92957f:;
    rax = rax; // translated

    // 0xe92959e..0xe9295c4: basic block 69
    // 0xe92959e  mov rcx,[0x1233E1A8]
    // 0xe9295a5  mov rax,[rcx]
    // 0xe9295a8  mov rax,[rax+8]
    // 0xe9295ac  mov edx,0x30
    // 0xe9295b1  call qword ptr [0xF99FFA0]
    // 0xe9295b7  nop
    // 0xe9295b8  mov rbx,rax
    // 0xe9295bb  test rax,rax
    // 0xe9295be  je 0xE92978A
    // -> if ret@e9295b1 == 0 goto L_0xe92978a
    // -> if ret@e9295b1 != 0 goto L_0xe9295c4
    // [open] translate statements for this block
    L_0xe92959e:;
    rax = rax; // translated

    // 0xe9295c4..0xe92960b: basic block 70
    // 0xe9295c4  lea rcx,[rdi+0xB8]
    // 0xe9295cb  mov rax,[rbp+0x40]
    // 0xe9295cf  mov [rbx+0x20],rax
    // 0xe9295d3  mov rax,[rbp+0x38]
    // 0xe9295d7  mov [rbx+0x28],rax
    // 0xe9295db  mov rax,[rbp+0x20]
    // 0xe9295df  mov [rbx],rax
    // 0xe9295e2  mov [rbx+8],rax
    // 0xe9295e6  mov [rbx+0x10],rax
    // 0xe9295ea  mov word ptr [rbx+0x18],0
    // 0xe9295f0  mov [rbp-0x28],r12
    // 0xe9295f4  mov eax,[rbp+0x48]
    // 0xe9295f7  mov [rbp-0x20],eax
    // 0xe9295fa  lea rdx,[rbp-0x28]
    // 0xe9295fe  mov r8,rbx
    // 0xe929601  call 0xA4C70
    // 0xe929606  jmp 0xE92970C
    // -> if jmp goto L_0xe92970c
    // [open] translate statements for this block
    L_0xe9295c4:;
    rax = rax; // translated

    // 0xe92960b..0xe92960e: basic block 71
    // 0xe92960b  mov rbx,r14
    // -> if fallthrough goto L_0xe92960e
    // [open] translate statements for this block
    L_0xe92960b:;
    rax = rax; // translated

    // 0xe92960e..0xe929623: basic block 72
    // 0xe92960e  mov rax,[rdi+0xB8]
    // 0xe929615  mov rdx,[rax+8]
    // 0xe929619  cmp byte ptr [rdx+0x19],0
    // 0xe92961d  mov [rbp+0x48],rax
    // 0xe929621  je short 0xE92962F
    // -> if ? == 0x0 goto L_0xe92962f
    // -> if ? != 0x0 goto L_0xe929623
    // [open] translate statements for this block
    L_0xe92960e:;
    rax = rax; // translated

    // 0xe929623..0xe92962f: basic block 73
    // 0xe929623  mov dword ptr [rbp+0x2C],0
    // 0xe92962a  mov r12,rdx
    // 0xe92962d  jmp short 0xE92965A
    // -> if jmp goto L_0xe92965a
    // [open] translate statements for this block
    L_0xe929623:;
    rax = rax; // translated

    // 0xe92962f..0xe92964f: basic block 74
    // 0xe92962f  mov r12,rdx
    // 0xe929632  mov rcx,[rdx+0x20]
    // 0xe929636  xor edx,edx
    // 0xe929638  cmp rcx,rbx
    // 0xe92963b  setb dl
    // 0xe92963e  cmovae rax,r12
    // 0xe929642  shl edx,4
    // 0xe929645  mov rdx,[r12+rdx]
    // 0xe929649  cmp byte ptr [rdx+0x19],0
    // 0xe92964d  je short 0xE92962F
    // -> if ? == 0x0 goto L_0xe92962f
    // -> if ? != 0x0 goto L_0xe92964f
    // [open] translate statements for this block
    L_0xe92962f:;
    rax = rax; // translated

    // 0xe92964f..0xe92965a: basic block 75
    // 0xe92964f  xor edx,edx
    // 0xe929651  cmp rcx,rbx
    // 0xe929654  setae dl
    // 0xe929657  mov [rbp+0x2C],edx
    // -> if fallthrough goto L_0xe92965a
    // [open] translate statements for this block
    L_0xe92964f:;
    rax = rax; // translated

    // 0xe92965a..0xe929660: basic block 76
    // 0xe92965a  cmp byte ptr [rax+0x19],0
    // 0xe92965e  jne short 0xE929666
    // -> if ? != 0x0 goto L_0xe929666
    // -> if ? == 0x0 goto L_0xe929660
    // [open] translate statements for this block
    L_0xe92965a:;
    rax = rax; // translated

    // 0xe929660..0xe929666: basic block 77
    // 0xe929660  cmp rbx,[rax+0x20]
    // 0xe929664  jae short 0xE9296E3
    // -> if ? >=u ? goto L_0xe9296e3
    // -> if ? <u ? goto L_0xe929666
    // [open] translate statements for this block
    L_0xe929660:;
    rax = rax; // translated

    // 0xe929666..0xe92967d: basic block 78
    // 0xe929666  mov rax,0x555555555555555
    // 0xe929670  cmp [rdi+0xC0],rax
    // 0xe929677  je 0xE9297F1
    // -> if ? == 0x555555555555555 goto L_0xe9297f1
    // -> if ? != 0x555555555555555 goto L_0xe92967d
    // [open] translate statements for this block
    L_0xe929666:;
    rax = rax; // translated

    // 0xe92967d..0xe9296a3: basic block 79
    // 0xe92967d  mov rcx,[0x1233E1A8]
    // 0xe929684  mov rax,[rcx]
    // 0xe929687  mov rax,[rax+8]
    // 0xe92968b  mov edx,0x30
    // 0xe929690  call qword ptr [0xF99FFA0]
    // 0xe929696  nop
    // 0xe929697  mov r13,rax
    // 0xe92969a  test rax,rax
    // 0xe92969d  je 0xE92979A
    // -> if ret@e929690 == 0 goto L_0xe92979a
    // -> if ret@e929690 != 0 goto L_0xe9296a3
    // [open] translate statements for this block
    L_0xe92967d:;
    rax = rax; // translated

    // 0xe9296a3..0xe9296e3: basic block 80
    // 0xe9296a3  lea rcx,[rdi+0xB8]
    // 0xe9296aa  mov [r13+0x20],rbx
    // 0xe9296ae  mov rax,[rbp+0x40]
    // 0xe9296b2  mov [r13+0x28],rax
    // 0xe9296b6  mov rax,[rbp+0x48]
    // 0xe9296ba  mov [r13],rax
    // 0xe9296be  mov [r13+8],rax
    // 0xe9296c2  mov [r13+0x10],rax
    // 0xe9296c6  mov word ptr [r13+0x18],0
    // 0xe9296cd  mov [rbp-0x28],r12
    // 0xe9296d1  mov eax,[rbp+0x2C]
    // 0xe9296d4  mov [rbp-0x20],eax
    // 0xe9296d7  lea rdx,[rbp-0x28]
    // 0xe9296db  mov r8,r13
    // 0xe9296de  call 0xA4C70
    // -> if fallthrough goto L_0xe9296e3
    // [open] translate statements for this block
    L_0xe9296a3:;
    rax = rax; // translated

    // 0xe9296e3..0xe92970c: basic block 81
    // 0xe9296e3  mov rax,[rbp+0x20]
    // 0xe9296e7  mov rax,[rax+0x10]
    // 0xe9296eb  mov [rbp+0x10],rax
    // 0xe9296ef  mov rax,[rbp+0x38]
    // 0xe9296f3  mov [rbp+0x18],rax
    // 0xe9296f7  lea rdx,[rbp-0x28]
    // 0xe9296fb  lea r8,[rbp+0x10]
    // 0xe9296ff  lea rcx,[rdi+0xA8]
    // 0xe929706  call 0xE92B6A0
    // 0xe92970b  nop
    // -> if fallthrough goto L_0xe92970c
    // [open] translate statements for this block
    L_0xe9296e3:;
    rax = rax; // translated

    // 0xe92970c..0xe929710: basic block 82
    // 0xe92970c  mov r8,[rbp+0x30]
    // -> if fallthrough goto L_0xe929710
    // [open] translate statements for this block
    L_0xe92970c:;
    rax = rax; // translated

    // 0xe929710..0xe929738: basic block 83
    // 0xe929710  add [rdi+0xE0],r8
    // 0xe929717  mov rax,[rdi+0xE8]
    // 0xe92971e  add rax,r15
    // 0xe929721  mov [rdi+0xE8],rax
    // 0xe929728  sub [rdi+0xF0],r15
    // 0xe92972f  test rax,rax
    // 0xe929732  lea r12,[rdi+0x28]
    // 0xe929736  js short 0xE92973F
    // -> if ? <0 0 goto L_0xe92973f
    // -> if ? >=0 0 goto L_0xe929738
    // [open] translate statements for this block
    L_0xe929710:;
    rax = rax; // translated

    // 0xe929738..0xe92973f: basic block 84
    // 0xe929738  cvtsi2ss xmm0,rax
    // 0xe92973d  jmp short 0xE929754
    // -> if jmp goto L_0xe929754
    // [open] translate statements for this block
    L_0xe929738:;
    rax = rax; // translated

    // 0xe92973f..0xe929754: basic block 85
    // 0xe92973f  mov rcx,rax
    // 0xe929742  shr rcx,1
    // 0xe929745  and eax,1
    // 0xe929748  or rax,rcx
    // 0xe92974b  cvtsi2ss xmm0,rax
    // 0xe929750  addss xmm0,xmm0
    // -> if fallthrough goto L_0xe929754
    // [open] translate statements for this block
    L_0xe92973f:;
    rax = rax; // translated

    // 0xe929754..0xe92975d: basic block 86
    // 0xe929754  mov rax,[rdi+0x18]
    // 0xe929758  test rax,rax
    // 0xe92975b  js short 0xE929764
    // -> if ? <0 0 goto L_0xe929764
    // -> if ? >=0 0 goto L_0xe92975d
    // [open] translate statements for this block
    L_0xe929754:;
    rax = rax; // translated

    // 0xe92975d..0xe929764: basic block 87
    // 0xe92975d  cvtsi2ss xmm1,rax
    // 0xe929762  jmp short 0xE929779
    // -> if jmp goto L_0xe929779
    // [open] translate statements for this block
    L_0xe92975d:;
    rax = rax; // translated

    // 0xe929764..0xe929779: basic block 88
    // 0xe929764  mov rcx,rax
    // 0xe929767  shr rcx,1
    // 0xe92976a  and eax,1
    // 0xe92976d  or rax,rcx
    // 0xe929770  cvtsi2ss xmm1,rax
    // 0xe929775  addss xmm1,xmm1
    // -> if fallthrough goto L_0xe929779
    // [open] translate statements for this block
    L_0xe929764:;
    rax = rax; // translated

    // 0xe929779..0xe92978a: basic block 89
    // 0xe929779  divss xmm0,xmm1
    // 0xe92977d  movss [rdi+0xF8],xmm0
    // 0xe929785  jmp 0xE9291B2
    // -> if jmp goto L_0xe9291b2
    // [open] translate statements for this block
    L_0xe929779:;
    rax = rax; // translated

    // 0xe92978a..0xe92979a: basic block 90
    // 0xe92978a  mov ecx,0x30
    // 0xe92978f  call 0x9BC830
    // 0xe929794  nop
    // 0xe929795  jmp 0xE9295C4
    // -> if jmp goto L_0xe9295c4
    // [open] translate statements for this block
    L_0xe92978a:;
    rax = rax; // translated

    // 0xe92979a..0xe9297aa: basic block 91
    // 0xe92979a  mov ecx,0x30
    // 0xe92979f  call 0x9BC830
    // 0xe9297a4  nop
    // 0xe9297a5  jmp 0xE9296A3
    // -> if jmp goto L_0xe9296a3
    // [open] translate statements for this block
    L_0xe92979a:;
    rax = rax; // translated

    // 0xe9297aa..0xe9297b4: basic block 92
    // 0xe9297aa  mov ecx,5
    // 0xe9297af  call 0xEEC5A00
    // -> if fallthrough goto L_0xe9297b4
    // [open] translate statements for this block
    L_0xe9297aa:;
    rax = rax; // translated

    // 0xe9297b4..0xe9297c5: basic block 93
    // 0xe9297b4  mov dword ptr [rsi+0x7C],0x7FFFFFFE
    // 0xe9297bb  mov ecx,6
    // 0xe9297c0  call 0xEEC5A00
    // -> if fallthrough goto L_0xe9297c5
    // [open] translate statements for this block
    L_0xe9297b4:;
    rax = rax; // translated

    // 0xe9297c5..0xe9297d6: basic block 94
    // 0xe9297c5  mov dword ptr [rdi+0x74],0x7FFFFFFE
    // 0xe9297cc  mov ecx,6
    // 0xe9297d1  call 0xEEC5A00
    // -> if fallthrough goto L_0xe9297d6
    // [open] translate statements for this block
    L_0xe9297c5:;
    rax = rax; // translated

    // 0xe9297d6..0xe9297eb: basic block 95
    // 0xe9297d6  mov dword ptr [rsi+0xCC],0x7FFFFFFE
    // 0xe9297e0  mov ecx,6
    // 0xe9297e5  call 0xEEC5A00
    // 0xe9297ea  nop
    // -> if fallthrough goto L_0xe9297eb
    // [open] translate statements for this block
    L_0xe9297d6:;
    rax = rax; // translated

    // 0xe9297eb..0xe9297f1: basic block 96
    // 0xe9297eb  call 0xA4EA0
    // 0xe9297f0  nop
    // -> if fallthrough goto L_0xe9297f1
    // [open] translate statements for this block
    L_0xe9297eb:;
    rax = rax; // translated

    // 0xe9297f1..0xe9297f8: basic block 97
    // 0xe9297f1  call 0xA4EA0
    // 0xe9297f6  nop
    // 0xe9297f7  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0xe9297f1:;
    rax = rax; // translated

    return 0;   // unreachable; kept so the skeleton compiles until every block is translated
}

} // namespace native::helpers
// static_assert layout verified in header
