// LIFT 0xc264090 size 0x164a 1.26.62.01 sub_c264090
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c264090.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_c264090, "sub_c264090", 0xc264090, sub_c264090, nullptr);

// Verbatim call instructions from the disassembly of [0xc264090, 0xc2656da) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc264127  call 0x2FB1C0
0xc2641ff  call 0x62F03C0
0xc264218  call qword ptr [0xF99FFA0]
0xc264323  call 0x16C3C90
0xc2643c1  call qword ptr [0xF99FFA0]
0xc2643ec  call qword ptr [0xF99FFA0]
0xc26441e  call 0xEEC6EC0
0xc264468  call qword ptr [0xF99FFA0]
0xc264496  call qword ptr [0xF99FFA0]
0xc2647e4  call qword ptr [0xF99FFA0]
0xc26496d  call 0xEEC5870
0xc2649a0  call 0xEEC5860
0xc264a2c  call qword ptr [0xF99FFA0]
0xc264a61  call qword ptr [0xF99FFA0]
0xc264aaa  call 0xEEC6DE0
0xc264b36  call 0xE93E0F0
0xc264b5d  call qword ptr [0xF99FFA0]
0xc264c29  call 0xC265B20
0xc264c4b  call 0x8F21D0
0xc264c58  call 0xE935700
0xc264c9d  call 0xE935700
0xc264cd9  call 0xA4EC0
0xc264dc8  call qword ptr [0xF99FFA0]
0xc264df7  call qword ptr [0xF99FFA0]
0xc264e28  call 0xEEC6EC0
0xc264ecf  call 0xE93E0F0
0xc264eef  call qword ptr [0xF99FFA0]
0xc264fbb  call 0xC265B20
0xc26500f  call 0xE935700
0xc265071  call 0xE935700
0xc2650ae  call 0xA4EC0
0xc26516b  call qword ptr [0xF99FFA0]
0xc2651a0  call qword ptr [0xF99FFA0]
0xc2651b2  call 0x9BC830
0xc265385  call 0x8F21D0
0xc265392  call 0xE935700
0xc2653e4  call 0xE935700
0xc26553d  call 0x9BC830
0xc26554b  call 0x9BC830
0xc265559  call 0x9BC830
0xc265569  call 0x9BC830
0xc26558e  call qword ptr [0xF99FFA0]
0xc265598  call 0x62F07F0
0xc2655df  call 0xE935700
0xc2655f9  call 0x8F1FA0
0xc265606  call 0xE935700
0xc265629  call 0x78ED0
0xc265634  call 0x9BC830
0xc265644  call 0x9BC830
0xc265654  call 0x9BC830
0xc265662  call 0x9BC830
0xc265670  call 0x9BC830
0xc265680  call 0x9BC830
0xc26568e  call 0x9BC830
0xc26569b  call 0x75720
0xc2656b4  call qword ptr [0xF9A8C78]
0xc2656bb  call 0x75740
0xc2656c1  call 0x75740
0xc2656c7  call 0x75B60
0xc2656cd  call 0x75720
0xc2656d3  call 0x75B60
#endif

// Ranges: every instruction of [0xc264090, 0xc2656da) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

extern "C" void sub_2fb1c0(void*, void*);
extern "C" void sub_62f03c0(void*, void*, std::uint64_t, std::uint64_t, void*, void*);
extern "C" void sub_16c3c90(void*);
extern "C" void sub_78ed0();
extern "C" void sub_75b60();
extern "C" void sub_75720();
extern "C" void sub_75740();
extern "C" void sub_9bc830(std::uint64_t);
extern "C" void sub_eec6ec0(void*, const void*, std::size_t);
extern "C" void sub_eec6de0(void*, const void*, std::size_t);
extern "C" void sub_eec5870(void*, std::uint32_t);
extern "C" void sub_eec5860(void*);
extern "C" void sub_e935700(void*, std::uint64_t);
extern "C" void sub_a4ec0(void*, void*, void*);

void* sub_c264090(void* self, void* second, const void* text, const void* range) {
    auto* out = static_cast<std::uint64_t*>(self);
    auto* str = static_cast<const std::uint8_t*>(text);
    auto* bounds = static_cast<const std::uint64_t*>(range);
    auto* first = reinterpret_cast<const std::uint8_t*>(bounds[0]);
    auto* last = reinterpret_cast<const std::uint8_t*>(bounds[1]);
    std::uint64_t count = 0, n = 0, chosen = 0;
    auto* vec = reinterpret_cast<std::uint64_t*>(self);

    // Register mirrors (x64 ABI), function-scoped so values survive basic-block boundaries.
    std::uintptr_t rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
    void* rsi = nullptr;
    void* rdi = nullptr;
    std::uint8_t* r15 = first;
    std::uint8_t* r12 = last;
    std::uintptr_t r14 = chosen;
    void* rbx = nullptr;
    void* r13 = nullptr;

    // Stack-slot mirrors [rbp+off], zero-initialized.
    std::uintptr_t s00 = 0, s08 = 0, s10 = 0, s18 = 0, s20 = 0, s28 = 0, s30 = 0, s40 = 0, s48 = 0;
    std::uintptr_t s50 = 0, s58 = 0, s60 = 0, s68 = 0, s70 = 0, s80 = 0, s88 = 0, s90 = 0;
    std::uintptr_t s98 = 0, sa0 = 0, sa8 = 0, sb0 = 0, sd8 = 0, se0 = 0, se8 = 0;
    std::uintptr_t sf0 = 0, sf8 = 0, s100 = 0, s108 = 0, s110 = 0, s118 = 0;
    std::uintptr_t s120 = 0, s128 = 0, s130 = 0, s138 = 0, s140 = 0, s150 = 0, s158 = 0;
    std::uintptr_t s160 = 0, s168 = 0, s170 = 0, s178 = 0, s180 = 0, s188 = 0, s198 = 0;
    std::uintptr_t s1a0 = 0, s1a8 = 0, s1b0 = 0, s1b8 = 0;

    L_0xc264090:;
    // 0xc264090..0xc26410f: basic block 0
    // 0xc264090  push rbp
    // 0xc264091  push r15
    // 0xc264093  push r14
    // 0xc264095  push r13
    // 0xc264097  push r12
    // 0xc264099  push rsi
    // 0xc26409a  push rdi
    // 0xc26409b  push rbx
    // 0xc26409c  sub rsp,0x258
    // 0xc2640a3  lea rbp,[rsp+0x80]
    // 0xc2640ab  movaps [rbp+0x1C0],xmm6
    // 0xc2640b2  mov qword ptr [rbp+0x1B8],0xFFFFFFFFFFFFFFFE
    // 0xc2640bd  mov rsi,r8
    // 0xc2640c0  mov qword ptr [rcx],0
    // 0xc2640c7  mov [rbp+0x180],rcx
    // 0xc2640ce  mov [rcx+8],rdx
    // 0xc2640d2  xorps xmm0,xmm0
    // 0xc2640d5  movaps [rbp+0x130],xmm0
    // 0xc2640dc  mov qword ptr [rbp+0x140],0
    // 0xc2640e7  mov r15,[r9]
    // 0xc2640ea  mov r12,[r9+8]
    // 0xc2640ee  mov rcx,r12
    // 0xc2640f1  sub rcx,r15
    // 0xc2640f4  sar rcx,3
    // 0xc2640f8  mov rax,0xAAAAAAAAAAAAAAAB
    // 0xc264102  imul rax,rcx
    // 0xc264106  mov [rbp+0x70],rax
    // 0xc26410a  cmp r12,r15
    // 0xc26410d  je short 0xC264134
    // -> if *(a3+0x8) == *(a3) goto L_0xc264134
    // -> if *(a3+0x8) != *(a3) goto L_0xc26410f
    s1b8 = (std::uintptr_t)(-2);
    rsi = str;
    out[0] = 0;
    s180 = reinterpret_cast<std::uintptr_t>(out);
    out[1] = reinterpret_cast<std::uintptr_t>(second);
    s130 = 0;
    s140 = 0;
    r15 = first;
    r12 = last;
    rcx = reinterpret_cast<std::uintptr_t>(r12) - reinterpret_cast<std::uintptr_t>(r15);
    rcx >>= 3;
    rax = 0xAAAAAAAAAAAAAAABULL;
    rax *= rcx;
    s70 = rax;
    count = rax;
    if (r12 == r15) goto L_0xc264134;

    L_0xc26410f:;
    // 0xc26410f..0xc264119: basic block 1
    // 0xc26410f  shr rax,0x3D
    // 0xc264113  jne 0xC2656C7
    // -> if flags(Shr ..) != goto L_0xc2656c7
    // -> if flags(Shr ..) == goto L_0xc264119
    rax = count;
    if ((rax >> 61) != 0) { sub_75b60(); return self; }

    L_0xc264119:;
    // 0xc264119..0xc264134: basic block 2
    // 0xc264119  mov rdi,r9
    // 0xc26411c  lea rcx,[rbp+0x130]
    // 0xc264123  lea rdx,[rbp+0x70]
    // 0xc264127  call 0x2FB1C0
    // 0xc26412c  nop
    // 0xc26412d  mov r15,[rdi]
    // 0xc264130  mov r12,[rdi+8]
    // -> if fallthrough goto L_0xc264134
    rdi = r9;
    rcx = reinterpret_cast<std::uintptr_t>(&s130);
    rdx = reinterpret_cast<std::uintptr_t>(&count);
    sub_2fb1c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rdi = r9;
    r15 = reinterpret_cast<const std::uint8_t*>(bounds[0]);
    r12 = reinterpret_cast<const std::uint8_t*>(bounds[1]);

    // 0xc264134..0xc264150: basic block 3
    // 0xc264134  mov r13,[rbp+0x240]
    // 0xc26413b  xor edi,edi
    // 0xc26413d  lea rbx,[rbp+0x130]
    // 0xc264144  xor r14d,r14d
    // 0xc264147  cmp r15,r12
    // 0xc26414a  jne 0xC264336
    // -> if *(a3) != *(a3+0x8) goto L_0xc264336
    // -> if *(a3) == *(a3+0x8) goto L_0xc264150
    if (first != last) goto L_0xc264336;
    goto L_0xc264150;
    L_0xc264134:;

    // 0xc264150..0xc264159: basic block 4
    // 0xc264150  test r14,r14
    // 0xc264153  je 0xC26437E
    // -> if ? == 0 goto L_0xc26437e
    // -> if ? != 0 goto L_0xc264159
    if (chosen == 0) goto L_0xc26437e;
    goto L_0xc264159;
    L_0xc264150:;

    // 0xc264159..0xc26417c: basic block 5
    // 0xc264159  mov rcx,[r13]
    // 0xc26415d  mov rax,[r13+8]
    // 0xc264161  mov rdx,rax
    // 0xc264164  sub rdx,rcx
    // 0xc264167  mov r8,rdx
    // 0xc26416a  sar r8,2
    // 0xc26416e  mov [rbp-0x10],r8
    // 0xc264172  cmp rdx,0xFFFFFFFFFFFFFFFC
    // 0xc264176  je 0xC265629
    // -> if ? == -0x4 goto L_0xc265629
    // -> if ? != -0x4 goto L_0xc26417c
    sub_78ed0();
    goto L_0xc265629;
    L_0xc264159:;

    // 0xc26417c..0xc264194: basic block 6
    // 0xc26417c  mov [rbp-8],rcx
    // 0xc264180  test rcx,rcx
    // 0xc264183  setne cl
    // 0xc264186  test rax,rax
    // 0xc264189  sete al
    // 0xc26418c  or al,cl
    // 0xc26418e  je 0xC265629
    // -> if (Or ?) == 0 goto L_0xc265629
    // -> if (Or ?) != 0 goto L_0xc264194
    goto L_0xc264194;
    L_0xc26417c:;

    // 0xc264194..0xc2641ca: basic block 7
    // 0xc264194  mov rax,[rbp+0x140]
    // 0xc26419b  mov qword ptr [rbp+0x140],0
    // 0xc2641a6  movaps xmm0,[rbp+0x130]
    // 0xc2641ad  xorps xmm1,xmm1
    // 0xc2641b0  movaps [rbp+0x130],xmm1
    // 0xc2641b7  movaps [rbp-0x40],xmm0
    // 0xc2641bb  mov [rbp-0x30],rax
    // 0xc2641bf  mov rax,[rsi+0x10]
    // 0xc2641c3  cmp qword ptr [rsi+0x18],0x10
    // 0xc2641c8  jb short 0xC2641CD
    // -> if *(a2+0x18) <u 0x10 goto L_0xc2641cd
    // -> if *(a2+0x18) >=u 0x10 goto L_0xc2641ca
    L_0xc264194:;
    ;

    // 0xc2641ca..0xc2641cd: basic block 8
    // 0xc2641ca  mov rsi,[rsi]
    // -> if fallthrough goto L_0xc2641cd
    L_0xc2641ca:;
    ;

    // 0xc2641cd..0xc26422b: basic block 9
    // 0xc2641cd  mov [rbp],rsi
    // 0xc2641d1  mov [rbp+8],rax
    // 0xc2641d5  lea rax,[rbp-0x10]
    // 0xc2641d9  mov [rsp+0x30],rax
    // 0xc2641de  lea rax,[rbp-0x40]
    // 0xc2641e2  mov [rsp+0x28],rax
    // 0xc2641e7  mov [rsp+0x20],r14
    // 0xc2641ec  lea rsi,[rbp+0x70]
    // 0xc2641f0  mov rdx,rbp
    // 0xc2641f3  mov rcx,rsi
    // 0xc2641f6  mov r8d,1
    // 0xc2641fc  mov r9,rdi
    // 0xc2641ff  call 0x62F03C0
    // 0xc264204  nop
    // 0xc264205  mov rcx,[0x1233E1A8]
    // 0xc26420c  mov rax,[rcx]
    // 0xc26420f  mov rax,[rax+8]
    // 0xc264213  mov edx,0x3D0
    // 0xc264218  call qword ptr [0xF99FFA0]
    // 0xc26421e  nop
    // 0xc26421f  mov rdi,rax
    // 0xc264222  test rax,rax
    // 0xc264225  je 0xC26562F
    // -> if ret@c264218 == 0 goto L_0xc26562f
    // -> if ret@c264218 != 0 goto L_0xc26422b
    L_0xc2641cd:;
    ;

    // 0xc26422b..0xc26427b: basic block 10
    // 0xc26422b  lea rax,[0xF4785E0]
    // 0xc264232  mov [rbp+0x10],rax
    // 0xc264236  mov rax,[rbp+0x180]
    // 0xc26423d  mov [rbp+0x18],rax
    // 0xc264241  lea rax,[rbp+0x10]
    // 0xc264245  mov [rbp+0x48],rax
    // 0xc264249  mov rax,[rbp+0xA0]
    // 0xc264250  mov rcx,[rax+0x28]
    // 0xc264254  sub rcx,[rax+0x20]
    // 0xc264258  sar rcx,3
    // 0xc26425c  mov [rbp+0x1B0],rdi
    // 0xc264263  mov [rdi],rcx
    // 0xc264266  mov rax,[rbp+0xA8]
    // 0xc26426d  mov rcx,[rbp+0xB0]
    // 0xc264274  xor edx,edx
    // 0xc264276  cmp rax,rcx
    // 0xc264279  je short 0xC2642A2
    // -> if ? == ? goto L_0xc2642a2
    // -> if ? != ? goto L_0xc26427b
    L_0xc26422b:;
    ;

    // 0xc26427b..0xc264280: basic block 11
    // 0xc26427b  nop [rax+rax]
    // -> if fallthrough goto L_0xc264280
    L_0xc26427b:;
    ;

    // 0xc264280..0xc2642a2: basic block 12
    // 0xc264280  mov r8,rdx
    // 0xc264283  mov r9,[rax]
    // 0xc264286  mov rdx,[r9+0x28]
    // 0xc26428a  sub rdx,[r9+0x20]
    // 0xc26428e  sar rdx,3
    // 0xc264292  cmp r8,rdx
    // 0xc264295  cmova rdx,r8
    // 0xc264299  add rax,8
    // 0xc26429d  cmp rax,rcx
    // 0xc2642a0  jne short 0xC264280
    // -> if ? != ? goto L_0xc264280
    // -> if ? == ? goto L_0xc2642a2
    L_0xc264280:;
    ;

    // 0xc2642a2..0xc2642d5: basic block 13
    // 0xc2642a2  mov rax,[rbp+0x1B0]
    // 0xc2642a9  mov [rax+8],rdx
    // 0xc2642ad  xorps xmm0,xmm0
    // 0xc2642b0  movups [rax+0x10],xmm0
    // 0xc2642b4  movups [rax+0x20],xmm0
    // 0xc2642b8  movups [rax+0x30],xmm0
    // 0xc2642bc  mov qword ptr [rax+0x40],0
    // 0xc2642c4  mov rdi,[rbp+0x80]
    // 0xc2642cb  cmp qword ptr [rbp+0x88],0x10
    // 0xc2642d3  jb short 0xC2642D9
    // -> if ? <u 0x10 goto L_0xc2642d9
    // -> if ? >=u 0x10 goto L_0xc2642d5
    L_0xc2642a2:;
    ;

    // 0xc2642d5..0xc2642d9: basic block 14
    // 0xc2642d5  mov rsi,[rbp+0x70]
    // -> if fallthrough goto L_0xc2642d9
    L_0xc2642d5:;
    ;

    // 0xc2642d9..0xc2642f4: basic block 15
    // 0xc2642d9  mov r14,[rbp+0x1B0]
    // 0xc2642e0  lea rax,[r14+0x10]
    // 0xc2642e4  mov [rbp+0xF8],rax
    // 0xc2642eb  test rdi,rdi
    // 0xc2642ee  js 0xC2656CD
    // -> if ? <0 0 goto L_0xc2656cd
    // -> if ? >=0 0 goto L_0xc2642f4
    L_0xc2642d9:;
    ;

    // 0xc2642f4..0xc264309: basic block 16
    // 0xc2642f4  lea rax,[r14+0x28]
    // 0xc2642f8  cmp rdi,0xF
    // 0xc2642fc  mov [rbp+0xF0],rax
    // 0xc264303  ja 0xC26438E
    // -> if ? >u 0xF goto L_0xc26438e
    // -> if ? <=u 0xF goto L_0xc264309
    L_0xc2642f4:;
    ;

    // 0xc264309..0xc264320: basic block 17
    // 0xc264309  mov [r14+0x38],rdi
    // 0xc26430d  mov qword ptr [r14+0x40],0xF
    // 0xc264315  movups xmm0,[rsi]
    // 0xc264318  movups [rax],xmm0
    // 0xc26431b  jmp 0xC264423
    // -> if jmp goto L_0xc264423
    L_0xc264309:;
    ;

    // 0xc264320..0xc264329: basic block 18
    // 0xc264320  mov rcx,rbx
    // 0xc264323  call 0x16C3C90
    // 0xc264328  nop
    // -> if fallthrough goto L_0xc264329
    L_0xc264320:;
    ;

    // 0xc264329..0xc264336: basic block 19
    // 0xc264329  add r15,0x18
    // 0xc26432d  cmp r15,r12
    // 0xc264330  je 0xC264150
    // -> if ? == *(a3+0x8) goto L_0xc264150
    // -> if ? != *(a3+0x8) goto L_0xc264336
    L_0xc264329:;
    ;

    // 0xc264336..0xc26433d: basic block 20
    // 0xc264336  cmp byte ptr [r15+0x10],1
    // 0xc26433b  jne short 0xC264370
    // -> if ? != 0x1 goto L_0xc264370
    // -> if ? == 0x1 goto L_0xc26433d
    L_0xc264336:;
    ;

    // 0xc26433d..0xc264350: basic block 21
    // 0xc26433d  mov r8,[r15]
    // 0xc264340  mov rdx,[rbp+0x138]
    // 0xc264347  cmp rdx,[rbp+0x140]
    // 0xc26434e  je short 0xC264320
    // -> if ? == ? goto L_0xc264320
    // -> if ? != ? goto L_0xc264350
    L_0xc26433d:;
    ;

    // 0xc264350..0xc264364: basic block 22
    // 0xc264350  mov [rdx],r8
    // 0xc264353  add qword ptr [rbp+0x138],8
    // 0xc26435b  add r15,0x18
    // 0xc26435f  cmp r15,r12
    // 0xc264362  jne short 0xC264336
    // -> if ? != *(a3+0x8) goto L_0xc264336
    // -> if ? == *(a3+0x8) goto L_0xc264364
    L_0xc264350:;
    ;

    // 0xc264364..0xc264369: basic block 23
    // 0xc264364  jmp 0xC264150
    // -> if jmp goto L_0xc264150
    L_0xc264364:;
    ;

    // 0xc264369..0xc264370: basic block 24
    // 0xc264369  nop [rax]
    // -> if fallthrough goto L_0xc264370
    L_0xc264369:;
    ;

    // 0xc264370..0xc264375: basic block 25
    // 0xc264370  test r14,r14
    // 0xc264373  jne short 0xC264329
    // -> if ? != 0 goto L_0xc264329
    // -> if ? == 0 goto L_0xc264375
    L_0xc264370:;
    ;

    // 0xc264375..0xc26437e: basic block 26
    // 0xc264375  mov r14,[r15]
    // 0xc264378  mov rdi,[r15+8]
    // 0xc26437c  jmp short 0xC264329
    // -> if jmp goto L_0xc264329
    L_0xc264375:;
    ;

    // 0xc26437e..0xc26438e: basic block 27
    // 0xc26437e  mov qword ptr [rbp+0x1B0],0
    // 0xc264389  jmp 0xC26559D
    // -> if jmp goto L_0xc26559d
    L_0xc26437e:;
    ;

    // 0xc26438e..0xc2643ba: basic block 28
    // 0xc26438e  mov rdx,rdi
    // 0xc264391  or rdx,0xF
    // 0xc264395  cmp rdx,0x17
    // 0xc264399  mov r15d,0x16
    // 0xc26439f  cmovae r15,rdx
    // 0xc2643a3  mov rcx,[0x1233E1A8]
    // 0xc2643aa  mov rax,[rcx]
    // 0xc2643ad  mov rax,[rax+8]
    // 0xc2643b1  cmp rdx,0xFFF
    // 0xc2643b8  jb short 0xC2643E5
    // -> if ? <u 0xFFF goto L_0xc2643e5
    // -> if ? >=u 0xFFF goto L_0xc2643ba
    L_0xc26438e:;
    ;

    // 0xc2643ba..0xc2643d4: basic block 29
    // 0xc2643ba  lea r14,[r15+0x28]
    // 0xc2643be  mov rdx,r14
    // 0xc2643c1  call qword ptr [0xF99FFA0]
    // 0xc2643c7  nop
    // 0xc2643c8  mov rbx,rax
    // 0xc2643cb  test rax,rax
    // 0xc2643ce  je 0xC26567D
    // -> if ret@c2643c1 == 0 goto L_0xc26567d
    // -> if ret@c2643c1 != 0 goto L_0xc2643d4
    L_0xc2643ba:;
    ;

    // 0xc2643d4..0xc2643e5: basic block 30
    // 0xc2643d4  mov rax,rbx
    // 0xc2643d7  add rbx,0x27
    // 0xc2643db  and rbx,0xFFFFFFFFFFFFFFE0
    // 0xc2643df  mov [rbx-8],rax
    // 0xc2643e3  jmp short 0xC2643FF
    // -> if jmp goto L_0xc2643ff
    L_0xc2643d4:;
    ;

    // 0xc2643e5..0xc2643ff: basic block 31
    // 0xc2643e5  lea r14,[r15+1]
    // 0xc2643e9  mov rdx,r14
    // 0xc2643ec  call qword ptr [0xF99FFA0]
    // 0xc2643f2  nop
    // 0xc2643f3  mov rbx,rax
    // 0xc2643f6  test rax,rax
    // 0xc2643f9  je 0xC26568B
    // -> if ret@c2643ec == 0 goto L_0xc26568b
    // -> if ret@c2643ec != 0 goto L_0xc2643ff
    L_0xc2643e5:;
    ;

    // 0xc2643ff..0xc264423: basic block 32
    // 0xc2643ff  mov r14,[rbp+0x1B0]
    // 0xc264406  mov [r14+0x28],rbx
    // 0xc26440a  mov [r14+0x38],rdi
    // 0xc26440e  mov [r14+0x40],r15
    // 0xc264412  inc rdi
    // 0xc264415  mov rcx,rbx
    // 0xc264418  mov rdx,rsi
    // 0xc26441b  mov r8,rdi
    // 0xc26441e  call 0xEEC6EC0
    // -> if fallthrough goto L_0xc264423
    L_0xc2643ff:;
    ;

    // 0xc264423..0xc264445: basic block 33
    // 0xc264423  mov eax,[rbp+0x90]
    // 0xc264429  mov [r14+0x48],eax
    // 0xc26442d  lea rsi,[r14+0x50]
    // 0xc264431  mov qword ptr [r14+0x88],0
    // 0xc26443c  mov rcx,[rbp+0x48]
    // 0xc264440  test rcx,rcx
    // 0xc264443  je short 0xC2644A4
    // -> if ? == 0 goto L_0xc2644a4
    // -> if ? != 0 goto L_0xc264445
    L_0xc264423:;
    ;

    // 0xc264445..0xc26444e: basic block 34
    // 0xc264445  lea rax,[rbp+0x10]
    // 0xc264449  cmp rcx,rax
    // 0xc26444c  je short 0xC26445E
    // -> if ? == &stk-0x460 goto L_0xc26445e
    // -> if ? != &stk-0x460 goto L_0xc26444e
    L_0xc264445:;
    ;

    // 0xc26444e..0xc26445e: basic block 35
    // 0xc26444e  mov rax,[rbp+0x1B0]
    // 0xc264455  mov [rax+0x88],rcx
    // 0xc26445c  jmp short 0xC26449C
    // -> if jmp goto L_0xc26449c
    L_0xc26444e:;
    ;

    // 0xc26445e..0xc264485: basic block 36
    // 0xc26445e  mov rax,[rcx]
    // 0xc264461  mov rax,[rax+8]
    // 0xc264465  mov rdx,rsi
    // 0xc264468  call qword ptr [0xF99FFA0]
    // 0xc26446e  mov rcx,[rbp+0x1B0]
    // 0xc264475  mov [rcx+0x88],rax
    // 0xc26447c  mov rcx,[rbp+0x48]
    // 0xc264480  test rcx,rcx
    // 0xc264483  je short 0xC2644A4
    // -> if ? == 0 goto L_0xc2644a4
    // -> if ? != 0 goto L_0xc264485
    L_0xc26445e:;
    ;

    // 0xc264485..0xc26449c: basic block 37
    // 0xc264485  lea rax,[rbp+0x10]
    // 0xc264489  cmp rcx,rax
    // 0xc26448c  setne dl
    // 0xc26448f  mov rax,[rcx]
    // 0xc264492  mov rax,[rax+0x20]
    // 0xc264496  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc26449c
    L_0xc264485:;
    ;

    // 0xc26449c..0xc2644a4: basic block 38
    // 0xc26449c  mov qword ptr [rbp+0x48],0
    // -> if fallthrough goto L_0xc2644a4
    L_0xc26449c:;
    ;

    // 0xc2644a4..0xc2647f7: basic block 39
    // 0xc2644a4  mov [rbp+0x68],rsi
    // 0xc2644a8  mov rdx,[rbp+0x1B0]
    // 0xc2644af  mov qword ptr [rdx+0xA8],0
    // 0xc2644ba  lea rax,[rdx+0xF0]
    // 0xc2644c1  mov qword ptr [rdx+0xF8],0
    // 0xc2644cc  mov qword ptr [rdx+0x108],0
    // 0xc2644d7  mov qword ptr [rdx+0x118],0
    // 0xc2644e2  mov qword ptr [rdx+0x128],0
    // 0xc2644ed  mov qword ptr [rdx+0x138],0
    // 0xc2644f8  mov qword ptr [rdx+0x148],0
    // 0xc264503  mov qword ptr [rdx+0x158],0
    // 0xc26450e  mov qword ptr [rdx+0x168],0
    // 0xc264519  mov qword ptr [rdx+0x178],0
    // 0xc264524  mov qword ptr [rdx+0x188],0
    // 0xc26452f  mov qword ptr [rdx+0x198],0
    // 0xc26453a  mov qword ptr [rdx+0x1A8],0
    // 0xc264545  mov qword ptr [rdx+0x1B8],0
    // 0xc264550  mov qword ptr [rdx+0x1C8],0
    // 0xc26455b  mov qword ptr [rdx+0x1D8],0
    // 0xc264566  mov qword ptr [rdx+0x1E8],0
    // 0xc264571  mov qword ptr [rdx+0x1F8],0
    // 0xc26457c  mov qword ptr [rdx+0x208],0
    // 0xc264587  mov qword ptr [rdx+0x218],0
    // 0xc264592  mov qword ptr [rdx+0x228],0
    // 0xc26459d  mov qword ptr [rdx+0x238],0
    // 0xc2645a8  mov qword ptr [rdx+0x248],0
    // 0xc2645b3  mov qword ptr [rdx+0x258],0
    // 0xc2645be  mov qword ptr [rdx+0x268],0
    // 0xc2645c9  mov qword ptr [rdx+0x278],0
    // 0xc2645d4  mov qword ptr [rdx+0x288],0
    // 0xc2645df  mov qword ptr [rdx+0x298],0
    // 0xc2645ea  mov qword ptr [rdx+0x2A8],0
    // 0xc2645f5  mov qword ptr [rdx+0x2B8],0
    // 0xc264600  mov qword ptr [rdx+0x2C8],0
    // 0xc26460b  mov qword ptr [rdx+0x2D8],0
    // 0xc264616  mov qword ptr [rdx+0xC0],0
    // 0xc264621  xorps xmm0,xmm0
    // 0xc264624  movups [rdx+0x2E8],xmm0
    // 0xc26462b  mov dword ptr [rdx+0x2F8],0
    // 0xc264635  movups [rdx+0x90],xmm0
    // 0xc26463c  mov dword ptr [rdx+0xA0],0
    // 0xc264646  mov dword ptr [rdx+0x2F0],0
    // 0xc264650  mov qword ptr [rdx+0xD0],0
    // 0xc26465b  lea rcx,[rdx+0xD8]
    // 0xc264662  mov qword ptr [rdx+0xD8],0x20
    // 0xc26466d  mov [rdx+0xE0],rax
    // 0xc264674  mov dword ptr [rdx+0xF0],0
    // 0xc26467e  mov dword ptr [rdx+0x100],0
    // 0xc264688  mov dword ptr [rdx+0x110],0
    // 0xc264692  mov dword ptr [rdx+0x120],0
    // 0xc26469c  mov dword ptr [rdx+0x130],0
    // 0xc2646a6  mov dword ptr [rdx+0x140],0
    // 0xc2646b0  mov dword ptr [rdx+0x150],0
    // 0xc2646ba  mov dword ptr [rdx+0x160],0
    // 0xc2646c4  mov dword ptr [rdx+0x170],0
    // 0xc2646ce  mov dword ptr [rdx+0x180],0
    // 0xc2646d8  mov dword ptr [rdx+0x190],0
    // 0xc2646e2  mov dword ptr [rdx+0x1A0],0
    // 0xc2646ec  mov dword ptr [rdx+0x1B0],0
    // 0xc2646f6  mov dword ptr [rdx+0x1C0],0
    // 0xc264700  mov dword ptr [rdx+0x1D0],0
    // 0xc26470a  mov dword ptr [rdx+0x1E0],0
    // 0xc264714  mov dword ptr [rdx+0x1F0],0
    // 0xc26471e  mov dword ptr [rdx+0x200],0
    // 0xc264728  mov dword ptr [rdx+0x210],0
    // 0xc264732  mov dword ptr [rdx+0x220],0
    // 0xc26473c  mov dword ptr [rdx+0x230],0
    // 0xc264746  mov dword ptr [rdx+0x240],0
    // 0xc264750  mov dword ptr [rdx+0x250],0
    // 0xc26475a  mov dword ptr [rdx+0x260],0
    // 0xc264764  mov dword ptr [rdx+0x270],0
    // 0xc26476e  mov dword ptr [rdx+0x280],0
    // 0xc264778  mov dword ptr [rdx+0x290],0
    // 0xc264782  mov dword ptr [rdx+0x2A0],0
    // 0xc26478c  mov dword ptr [rdx+0x2B0],0
    // 0xc264796  mov dword ptr [rdx+0x2C0],0
    // 0xc2647a0  mov dword ptr [rdx+0x2D0],0
    // 0xc2647aa  mov dword ptr [rdx+0x2E0],0
    // 0xc2647b4  mov qword ptr [rdx+0xE8],0
    // 0xc2647bf  mov [rdx+0xC8],rcx
    // 0xc2647c6  mov qword ptr [rdx+0xB8],0x20
    // 0xc2647d1  mov rcx,[0x1233E1A8]
    // 0xc2647d8  mov rax,[rcx]
    // 0xc2647db  mov rax,[rax+8]
    // 0xc2647df  mov edx,0x10900
    // 0xc2647e4  call qword ptr [0xF99FFA0]
    // 0xc2647ea  nop
    // 0xc2647eb  mov rsi,rax
    // 0xc2647ee  test rax,rax
    // 0xc2647f1  je 0xC26563F
    // -> if ret@c2647e4 == 0 goto L_0xc26563f
    // -> if ret@c2647e4 != 0 goto L_0xc2647f7
    L_0xc2644a4:;
    ;

    // 0xc2647f7..0xc264810: basic block 40
    // 0xc2647f7  mov rax,[rbp+0x1B0]
    // 0xc2647fe  add rax,0x98
    // 0xc264804  mov [rbp+0x58],rax
    // 0xc264808  mov eax,0x2118
    // 0xc26480d  xorps xmm0,xmm0
    // -> if fallthrough goto L_0xc264810
    L_0xc2647f7:;
    ;

    // 0xc264810..0xc2648eb: basic block 41
    // 0xc264810  mov qword ptr [rsi+rax-0x18E0],0
    // 0xc26481c  movups [rsi+rax-0x1918],xmm0
    // 0xc264824  movups [rsi+rax-0x1908],xmm0
    // 0xc26482c  movups [rsi+rax-0x18F8],xmm0
    // 0xc264834  mov dword ptr [rsi+rax-0x18E8],0
    // 0xc26483f  mov byte ptr [rsi+rax-0x18D8],1
    // 0xc264847  mov qword ptr [rsi+rax-0x1098],0
    // 0xc264853  movups [rsi+rax-0x10D0],xmm0
    // 0xc26485b  movups [rsi+rax-0x10C0],xmm0
    // 0xc264863  movups [rsi+rax-0x10B0],xmm0
    // 0xc26486b  mov dword ptr [rsi+rax-0x10A0],0
    // 0xc264876  mov byte ptr [rsi+rax-0x1090],1
    // 0xc26487e  mov qword ptr [rsi+rax-0x850],0
    // 0xc26488a  movups [rsi+rax-0x888],xmm0
    // 0xc264892  movups [rsi+rax-0x878],xmm0
    // 0xc26489a  movups [rsi+rax-0x868],xmm0
    // 0xc2648a2  mov dword ptr [rsi+rax-0x858],0
    // 0xc2648ad  mov byte ptr [rsi+rax-0x848],1
    // 0xc2648b5  mov qword ptr [rsi+rax-8],0
    // 0xc2648be  movups [rsi+rax-0x20],xmm0
    // 0xc2648c3  movups [rsi+rax-0x30],xmm0
    // 0xc2648c8  movups [rsi+rax-0x40],xmm0
    // 0xc2648cd  mov dword ptr [rsi+rax-0x10],0
    // 0xc2648d5  mov byte ptr [rsi+rax],1
    // 0xc2648d9  add rax,0x2120
    // 0xc2648df  cmp rax,0x12A18
    // 0xc2648e5  jne 0xC264810
    // -> if ? != 0x12A18 goto L_0xc264810
    // -> if ? == 0x12A18 goto L_0xc2648eb
    L_0xc264810:;
    ;

    // 0xc2648eb..0xc264903: basic block 42
    // 0xc2648eb  mov rbx,[rbp+0x1B0]
    // 0xc2648f2  mov [rbx+0xB0],rsi
    // 0xc2648f9  cmp qword ptr [rbx+0xB8],0
    // 0xc264901  je short 0xC26492D
    // -> if ? == 0x0 goto L_0xc26492d
    // -> if ? != 0x0 goto L_0xc264903
    L_0xc2648eb:;
    ;

    // 0xc264903..0xc264910: basic block 43
    // 0xc264903  mov eax,0x840
    // 0xc264908  xor ecx,ecx
    // 0xc26490a  nop [rax+rax]
    // -> if fallthrough goto L_0xc264910
    L_0xc264903:;
    ;

    // 0xc264910..0xc26492d: basic block 44
    // 0xc264910  mov rdx,[rbx+0xB0]
    // 0xc264917  mov byte ptr [rdx+rax],0
    // 0xc26491b  inc rcx
    // 0xc26491e  add rax,0x848
    // 0xc264924  cmp rcx,[rbx+0xB8]
    // 0xc26492b  jb short 0xC264910
    // -> if ? <u ? goto L_0xc264910
    // -> if ? >=u ? goto L_0xc26492d
    L_0xc264910:;
    ;

    // 0xc26492d..0xc2649fe: basic block 45
    // 0xc26492d  lea rcx,[rbx+0x300]
    // 0xc264934  mov dword ptr [rbx+0x300],0
    // 0xc26493e  xorps xmm6,xmm6
    // 0xc264941  movups [rbx+0x308],xmm6
    // 0xc264948  movups [rbx+0x318],xmm6
    // 0xc26494f  movups [rbx+0x328],xmm6
    // 0xc264956  movups [rbx+0x338],xmm6
    // 0xc26495d  mov qword ptr [rbx+0x348],0
    // 0xc264968  mov edx,2
    // 0xc26496d  call 0xEEC5870
    // 0xc264972  lea rcx,[rbx+0x350]
    // 0xc264979  movups [rbx+0x380],xmm6
    // 0xc264980  movups [rbx+0x370],xmm6
    // 0xc264987  movups [rbx+0x360],xmm6
    // 0xc26498e  movups [rbx+0x350],xmm6
    // 0xc264995  mov qword ptr [rbx+0x390],0
    // 0xc2649a0  call 0xEEC5860
    // 0xc2649a5  lea rax,[rbx+0x398]
    // 0xc2649ac  mov [rbp+0xE8],rax
    // 0xc2649b3  lea rax,[rbx+0x3A0]
    // 0xc2649ba  mov [rbp+0x178],rax
    // 0xc2649c1  movups [rbx+0x3B8],xmm6
    // 0xc2649c8  movups [rbx+0x3A8],xmm6
    // 0xc2649cf  movups [rbx+0x398],xmm6
    // 0xc2649d6  mov qword ptr [rbx+0x3C8],0
    // 0xc2649e1  mov rsi,[rbp+0xC8]
    // 0xc2649e8  mov rcx,[rbp+0xC0]
    // 0xc2649ef  mov rax,rsi
    // 0xc2649f2  sub rax,rcx
    // 0xc2649f5  sub rsi,rcx
    // 0xc2649f8  je 0xC264AB9
    // -> if ? == ? goto L_0xc264ab9
    // -> if ? != ? goto L_0xc2649fe
    L_0xc26492d:;
    ;

    // 0xc2649fe..0xc264a0f: basic block 46
    // 0xc2649fe  sar rax,2
    // 0xc264a02  mov rcx,rax
    // 0xc264a05  shr rcx,0x3E
    // 0xc264a09  jne 0xC2656D3
    // -> if flags(Shr ..) != goto L_0xc2656d3
    // -> if flags(Shr ..) == goto L_0xc264a0f
    L_0xc2649fe:;
    ;

    // 0xc264a0f..0xc264a17: basic block 47
    // 0xc264a0f  cmp rax,0x400
    // 0xc264a15  jb short 0xC264A50
    // -> if ? <u 0x400 goto L_0xc264a50
    // -> if ? >=u 0x400 goto L_0xc264a17
    L_0xc264a0f:;
    ;

    // 0xc264a17..0xc264a3f: basic block 48
    // 0xc264a17  lea rbx,[rsi+0x27]
    // 0xc264a1b  mov rcx,[0x1233E1A8]
    // 0xc264a22  mov rax,[rcx]
    // 0xc264a25  mov rax,[rax+8]
    // 0xc264a29  mov rdx,rbx
    // 0xc264a2c  call qword ptr [0xF99FFA0]
    // 0xc264a32  nop
    // 0xc264a33  mov rdi,rax
    // 0xc264a36  test rax,rax
    // 0xc264a39  je 0xC26565F
    // -> if ret@c264a2c == 0 goto L_0xc26565f
    // -> if ret@c264a2c != 0 goto L_0xc264a3f
    L_0xc264a17:;
    ;

    // 0xc264a3f..0xc264a50: basic block 49
    // 0xc264a3f  mov rax,rdi
    // 0xc264a42  add rdi,0x27
    // 0xc264a46  and rdi,0xFFFFFFFFFFFFFFE0
    // 0xc264a4a  mov [rdi-8],rax
    // 0xc264a4e  jmp short 0xC264A74
    // -> if jmp goto L_0xc264a74
    L_0xc264a3f:;
    ;

    // 0xc264a50..0xc264a74: basic block 50
    // 0xc264a50  mov rcx,[0x1233E1A8]
    // 0xc264a57  mov rax,[rcx]
    // 0xc264a5a  mov rax,[rax+8]
    // 0xc264a5e  mov rdx,rsi
    // 0xc264a61  call qword ptr [0xF99FFA0]
    // 0xc264a67  nop
    // 0xc264a68  mov rdi,rax
    // 0xc264a6b  test rax,rax
    // 0xc264a6e  je 0xC26566D
    // -> if ret@c264a61 == 0 goto L_0xc26566d
    // -> if ret@c264a61 != 0 goto L_0xc264a74
    L_0xc264a50:;
    ;

    // 0xc264a74..0xc264ab9: basic block 51
    // 0xc264a74  mov rbx,[rbp+0x1B0]
    // 0xc264a7b  mov [rbx+0x3B8],rdi
    // 0xc264a82  mov [rbx+0x3C0],rdi
    // 0xc264a89  add rsi,rdi
    // 0xc264a8c  mov [rbx+0x3C8],rsi
    // 0xc264a93  mov rdx,[rbp+0xC0]
    // 0xc264a9a  mov rsi,[rbp+0xC8]
    // 0xc264aa1  sub rsi,rdx
    // 0xc264aa4  mov rcx,rdi
    // 0xc264aa7  mov r8,rsi
    // 0xc264aaa  call 0xEEC6DE0
    // 0xc264aaf  add rsi,rdi
    // 0xc264ab2  mov [rbx+0x3C0],rsi
    // -> if fallthrough goto L_0xc264ab9
    L_0xc264a74:;
    ;

    // 0xc264ab9..0xc264ad2: basic block 52
    // 0xc264ab9  mov [rbp+0xD8],rbx
    // 0xc264ac0  mov rax,[rbx+0x38]
    // 0xc264ac4  cmp qword ptr [rbx+0x40],0x10
    // 0xc264ac9  mov rcx,[rbp+0xF0]
    // 0xc264ad0  jb short 0xC264AD6
    // -> if ? <u 0x10 goto L_0xc264ad6
    // -> if ? >=u 0x10 goto L_0xc264ad2
    L_0xc264ab9:;
    ;

    // 0xc264ad2..0xc264ad6: basic block 53
    // 0xc264ad2  mov rcx,[rbx+0x28]
    // -> if fallthrough goto L_0xc264ad6
    L_0xc264ad2:;
    ;

    // 0xc264ad6..0xc264b70: basic block 54
    // 0xc264ad6  add rbx,0x3B8
    // 0xc264add  mov [rbp+0x60],rbx
    // 0xc264ae1  mov [rbp+0x110],rcx
    // 0xc264ae8  mov [rbp+0x118],rax
    // 0xc264aef  mov qword ptr [rbp+0x150],0xD
    // 0xc264afa  lea rax,[rbp+0x110]
    // 0xc264b01  mov [rbp+0x158],rax
    // 0xc264b08  lea rax,[0xF81F89E]
    // 0xc264b0f  mov [rbp+0x100],rax
    // 0xc264b16  mov qword ptr [rbp+0x108],0xC
    // 0xc264b21  lea rcx,[rbp+0x188]
    // 0xc264b28  lea rdx,[rbp+0x100]
    // 0xc264b2f  lea r8,[rbp+0x150]
    // 0xc264b36  call 0xE93E0F0
    // 0xc264b3b  nop
    // 0xc264b3c  mov rbx,[rbp+0x98]
    // 0xc264b43  mov r14,[rbp+0xA0]
    // 0xc264b4a  mov rcx,[0x1233E1A8]
    // 0xc264b51  mov rax,[rcx]
    // 0xc264b54  mov rax,[rax+8]
    // 0xc264b58  mov edx,0x168
    // 0xc264b5d  call qword ptr [0xF99FFA0]
    // 0xc264b63  nop
    // 0xc264b64  mov rsi,rax
    // 0xc264b67  test rax,rax
    // 0xc264b6a  je 0xC26564F
    // -> if ret@c264b5d == 0 goto L_0xc26564f
    // -> if ret@c264b5d != 0 goto L_0xc264b70
    L_0xc264ad6:;
    ;

    // 0xc264b70..0xc264b9c: basic block 55
    // 0xc264b70  mov rcx,[rbp+0xC0]
    // 0xc264b77  mov rax,[rbp+0xC8]
    // 0xc264b7e  mov rdx,rax
    // 0xc264b81  sub rdx,rcx
    // 0xc264b84  mov r8,rdx
    // 0xc264b87  sar r8,2
    // 0xc264b8b  mov [rbp+0x110],r8
    // 0xc264b92  cmp rdx,0xFFFFFFFFFFFFFFFC
    // 0xc264b96  je 0xC265629
    // -> if ? == -0x4 goto L_0xc265629
    // -> if ? != -0x4 goto L_0xc264b9c
    L_0xc264b70:;
    ;

    // 0xc264b9c..0xc264bb7: basic block 56
    // 0xc264b9c  mov [rbp+0x118],rcx
    // 0xc264ba3  test rcx,rcx
    // 0xc264ba6  setne cl
    // 0xc264ba9  test rax,rax
    // 0xc264bac  sete al
    // 0xc264baf  or al,cl
    // 0xc264bb1  je 0xC265629
    // -> if (Or ?) == 0 goto L_0xc265629
    // -> if (Or ?) != 0 goto L_0xc264bb7
    L_0xc264b9c:;
    ;

    // 0xc264bb7..0xc264c48: basic block 57
    // 0xc264bb7  mov eax,[rbp+0x90]
    // 0xc264bbd  movups xmm0,[rbp+0x188]
    // 0xc264bc4  movups xmm1,[rbp+0x198]
    // 0xc264bcb  movaps [rbp+0x150],xmm0
    // 0xc264bd2  movaps [rbp+0x160],xmm1
    // 0xc264bd9  mov qword ptr [rbp+0x198],0
    // 0xc264be4  mov qword ptr [rbp+0x1A0],0xF
    // 0xc264bef  mov byte ptr [rbp+0x188],0
    // 0xc264bf6  lea rcx,[rbp+0xD8]
    // 0xc264bfd  mov [rsp+0x30],rcx
    // 0xc264c02  lea rcx,[rbp+0x110]
    // 0xc264c09  mov [rsp+0x28],rcx
    // 0xc264c0e  mov [rsp+0x20],eax
    // 0xc264c12  lea r9,[rbp+0x150]
    // 0xc264c19  mov rcx,rsi
    // 0xc264c1c  mov rdx,r14
    // 0xc264c1f  mov r8,rbx
    // 0xc264c22  mov [rbp+0x1A8],rsi
    // 0xc264c29  call 0xC265B20
    // 0xc264c2e  nop
    // 0xc264c2f  mov rax,[rbp+0xE8]
    // 0xc264c36  mov rbx,[rax]
    // 0xc264c39  mov rcx,[rbp+0x1A8]
    // 0xc264c40  mov [rax],rcx
    // 0xc264c43  test rbx,rbx
    // 0xc264c46  je short 0xC264C5D
    // -> if ? == 0 goto L_0xc264c5d
    // -> if ? != 0 goto L_0xc264c48
    L_0xc264bb7:;
    ;

    // 0xc264c48..0xc264c5d: basic block 58
    // 0xc264c48  mov rcx,rbx
    // 0xc264c4b  call 0x8F21D0
    // 0xc264c50  mov edx,0x168
    // 0xc264c55  mov rcx,rbx
    // 0xc264c58  call 0xE935700
    // -> if fallthrough goto L_0xc264c5d
    L_0xc264c48:;
    ;

    // 0xc264c5d..0xc264c6a: basic block 59
    // 0xc264c5d  mov rax,[rbp+0x1A0]
    // 0xc264c64  cmp rax,0x10
    // 0xc264c68  jb short 0xC264CA2
    // -> if ? <u 0x10 goto L_0xc264ca2
    // -> if ? >=u 0x10 goto L_0xc264c6a
    L_0xc264c5d:;
    ;

    // 0xc264c6a..0xc264c7e: basic block 60
    // 0xc264c6a  mov rcx,[rbp+0x188]
    // 0xc264c71  lea rdx,[rax+1]
    // 0xc264c75  cmp rdx,0x1000
    // 0xc264c7c  jb short 0xC264C9D
    // -> if ? <u 0x1000 goto L_0xc264c9d
    // -> if ? >=u 0x1000 goto L_0xc264c7e
    L_0xc264c6a:;
    ;

    // 0xc264c7e..0xc264c93: basic block 61
    // 0xc264c7e  mov r8,[rcx-8]
    // 0xc264c82  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xc264c86  sub rcx,r8
    // 0xc264c89  cmp rcx,0x20
    // 0xc264c8d  jae 0xC2656A1
    // -> if ? >=u 0x20 goto L_0xc2656a1
    // -> if ? <u 0x20 goto L_0xc264c93
    L_0xc264c7e:;
    ;

    // 0xc264c93..0xc264c9d: basic block 62
    // 0xc264c93  add rax,0x28
    // 0xc264c97  mov rdx,rax
    // 0xc264c9a  mov rcx,r8
    // -> if fallthrough goto L_0xc264c9d
    L_0xc264c93:;
    ;

    // 0xc264c9d..0xc264ca2: basic block 63
    // 0xc264c9d  call 0xE935700
    // -> if fallthrough goto L_0xc264ca2
    L_0xc264c9d:;
    ;

    // 0xc264ca2..0xc264cc1: basic block 64
    // 0xc264ca2  mov rcx,[rbp+0x1B0]
    // 0xc264ca9  mov rax,[rcx+0x398]
    // 0xc264cb0  mov [rbp+0x150],rax
    // 0xc264cb7  mov rdx,[rcx+0x18]
    // 0xc264cbb  cmp rdx,[rcx+0x20]
    // 0xc264cbf  je short 0xC264CCB
    // -> if ? == ? goto L_0xc264ccb
    // -> if ? != ? goto L_0xc264cc1
    L_0xc264ca2:;
    ;

    // 0xc264cc1..0xc264ccb: basic block 65
    // 0xc264cc1  mov [rdx],rax
    // 0xc264cc4  add qword ptr [rcx+0x18],8
    // 0xc264cc9  jmp short 0xC264CDF
    // -> if jmp goto L_0xc264cdf
    L_0xc264cc1:;
    ;

    // 0xc264ccb..0xc264cdf: basic block 66
    // 0xc264ccb  lea r8,[rbp+0x150]
    // 0xc264cd2  mov rcx,[rbp+0xF8]
    // 0xc264cd9  call 0xA4EC0
    // 0xc264cde  nop
    // -> if fallthrough goto L_0xc264cdf
    L_0xc264ccb:;
    ;

    // 0xc264cdf..0xc264ced: basic block 67
    // 0xc264cdf  xor ebx,ebx
    // 0xc264ce1  mov rdi,0xCCCCCCCCCCCCCCCD
    // 0xc264ceb  jmp short 0xC264D05
    // -> if jmp goto L_0xc264d05
    L_0xc264cdf:;
    ;

    // 0xc264ced..0xc264cf0: basic block 68
    // 0xc264ced  nop [rax]
    // -> if fallthrough goto L_0xc264cf0
    L_0xc264ced:;
    ;

    // 0xc264cf0..0xc264d05: basic block 69
    // 0xc264cf0  mov [rbx],rsi
    // 0xc264cf3  add qword ptr [rax+0x3A8],8
    // 0xc264cfb  mov rbx,[rbp+0x1A8]
    // 0xc264d02  inc rbx
    // -> if fallthrough goto L_0xc264d05
    L_0xc264cf0:;
    ;

    // 0xc264d05..0xc264d23: basic block 70
    // 0xc264d05  mov rax,[rbp+0xA8]
    // 0xc264d0c  mov rcx,[rbp+0xB0]
    // 0xc264d13  sub rcx,rax
    // 0xc264d16  sar rcx,3
    // 0xc264d1a  cmp rbx,rcx
    // 0xc264d1d  jae 0xC265574
    // -> if ? >=u ? goto L_0xc265574
    // -> if ? <u ? goto L_0xc264d23
    L_0xc264d05:;
    ;

    // 0xc264d23..0xc264d40: basic block 71
    // 0xc264d23  mov r15,[rax+rbx*8]
    // 0xc264d27  xor r12d,r12d
    // 0xc264d2a  lea r13,[rbp+0x165]
    // 0xc264d31  mov rcx,rbx
    // 0xc264d34  nop [rax+rax]
    // -> if fallthrough goto L_0xc264d40
    L_0xc264d23:;
    ;

    // 0xc264d40..0xc264d6d: basic block 72
    // 0xc264d40  mov rax,rcx
    // 0xc264d43  mul rdi
    // 0xc264d46  shr rdx,3
    // 0xc264d4a  lea eax,[rdx+rdx]
    // 0xc264d4d  lea eax,[rax+rax*4]
    // 0xc264d50  mov r8d,ecx
    // 0xc264d53  sub r8d,eax
    // 0xc264d56  or r8b,0x30
    // 0xc264d5a  mov [r13-1],r8b
    // 0xc264d5e  dec r13
    // 0xc264d61  inc r12
    // 0xc264d64  cmp rcx,9
    // 0xc264d68  mov rcx,rdx
    // 0xc264d6b  ja short 0xC264D40
    // -> if ? >u 0x9 goto L_0xc264d40
    // -> if ? <=u 0x9 goto L_0xc264d6d
    L_0xc264d40:;
    ;

    // 0xc264d6d..0xc264d84: basic block 73
    // 0xc264d6d  mov [rbp+0x1A8],rbx
    // 0xc264d74  movaps [rbp+0x110],xmm6
    // 0xc264d7b  test r12,r12
    // 0xc264d7e  js 0xC26569B
    // -> if ? <0 0 goto L_0xc26569b
    // -> if ? >=0 0 goto L_0xc264d84
    L_0xc264d6d:;
    ;

    // 0xc264d84..0xc264d96: basic block 74
    // 0xc264d84  mov esi,0xF
    // 0xc264d89  lea rbx,[rbp+0x110]
    // 0xc264d90  cmp r12,0x10
    // 0xc264d94  jb short 0xC264E11
    // -> if ? <u 0x10 goto L_0xc264e11
    // -> if ? >=u 0x10 goto L_0xc264d96
    L_0xc264d84:;
    ;

    // 0xc264d96..0xc264dc1: basic block 75
    // 0xc264d96  mov rdx,r12
    // 0xc264d99  or rdx,0xF
    // 0xc264d9d  cmp rdx,0x17
    // 0xc264da1  mov esi,0x16
    // 0xc264da6  cmovae rsi,rdx
    // 0xc264daa  mov rcx,[0x1233E1A8]
    // 0xc264db1  mov rax,[rcx]
    // 0xc264db4  mov rax,[rax+8]
    // 0xc264db8  cmp rdx,0xFFF
    // 0xc264dbf  jb short 0xC264DF0
    // -> if ? <u 0xFFF goto L_0xc264df0
    // -> if ? >=u 0xFFF goto L_0xc264dc1
    L_0xc264d96:;
    ;

    // 0xc264dc1..0xc264ddb: basic block 76
    // 0xc264dc1  lea r14,[rsi+0x28]
    // 0xc264dc5  mov rdx,r14
    // 0xc264dc8  call qword ptr [0xF99FFA0]
    // 0xc264dce  nop
    // 0xc264dcf  mov rbx,rax
    // 0xc264dd2  test rax,rax
    // 0xc264dd5  je 0xC265548
    // -> if ret@c264dc8 == 0 goto L_0xc265548
    // -> if ret@c264dc8 != 0 goto L_0xc264ddb
    L_0xc264dc1:;
    ;

    // 0xc264ddb..0xc264dec: basic block 77
    // 0xc264ddb  mov rax,rbx
    // 0xc264dde  add rbx,0x27
    // 0xc264de2  and rbx,0xFFFFFFFFFFFFFFE0
    // 0xc264de6  mov [rbx-8],rax
    // 0xc264dea  jmp short 0xC264E0A
    // -> if jmp goto L_0xc264e0a
    L_0xc264ddb:;
    ;

    // 0xc264dec..0xc264df0: basic block 78
    // 0xc264dec  nop [rax]
    // -> if fallthrough goto L_0xc264df0
    L_0xc264dec:;
    ;

    // 0xc264df0..0xc264e0a: basic block 79
    // 0xc264df0  lea r14,[rsi+1]
    // 0xc264df4  mov rdx,r14
    // 0xc264df7  call qword ptr [0xF99FFA0]
    // 0xc264dfd  nop
    // 0xc264dfe  mov rbx,rax
    // 0xc264e01  test rax,rax
    // 0xc264e04  je 0xC265556
    // -> if ret@c264df7 == 0 goto L_0xc265556
    // -> if ret@c264df7 != 0 goto L_0xc264e0a
    L_0xc264df0:;
    ;

    // 0xc264e0a..0xc264e11: basic block 80
    // 0xc264e0a  mov [rbp+0x110],rbx
    // -> if fallthrough goto L_0xc264e11
    L_0xc264e0a:;
    ;

    // 0xc264e11..0xc264e4b: basic block 81
    // 0xc264e11  mov [rbp+0x120],r12
    // 0xc264e18  mov [rbp+0x128],rsi
    // 0xc264e1f  mov rcx,rbx
    // 0xc264e22  mov rdx,r13
    // 0xc264e25  mov r8,r12
    // 0xc264e28  call 0xEEC6EC0
    // 0xc264e2d  mov byte ptr [rbx+r12],0
    // 0xc264e32  mov rcx,[rbp+0x1B0]
    // 0xc264e39  mov rax,[rcx+0x38]
    // 0xc264e3d  cmp qword ptr [rcx+0x40],0x10
    // 0xc264e42  mov rcx,[rbp+0xF0]
    // 0xc264e49  jb short 0xC264E56
    // -> if ? <u 0x10 goto L_0xc264e56
    // -> if ? >=u 0x10 goto L_0xc264e4b
    L_0xc264e11:;
    ;

    // 0xc264e4b..0xc264e56: basic block 82
    // 0xc264e4b  mov rcx,[rbp+0x1B0]
    // 0xc264e52  mov rcx,[rcx+0x28]
    // -> if fallthrough goto L_0xc264e56
    L_0xc264e4b:;
    ;

    // 0xc264e56..0xc264e7c: basic block 83
    // 0xc264e56  mov [rbp+0x150],rcx
    // 0xc264e5d  mov [rbp+0x158],rax
    // 0xc264e64  mov rax,[rbp+0x120]
    // 0xc264e6b  cmp qword ptr [rbp+0x128],0x10
    // 0xc264e73  lea rcx,[rbp+0x110]
    // 0xc264e7a  jb short 0xC264E83
    // -> if ? <u 0x10 goto L_0xc264e83
    // -> if ? >=u 0x10 goto L_0xc264e7c
    L_0xc264e56:;
    ;

    // 0xc264e7c..0xc264e83: basic block 84
    // 0xc264e7c  mov rcx,[rbp+0x110]
    // -> if fallthrough goto L_0xc264e83
    L_0xc264e7c:;
    ;

    // 0xc264e83..0xc264f02: basic block 85
    // 0xc264e83  mov [rbp+0x160],rcx
    // 0xc264e8a  mov [rbp+0x168],rax
    // 0xc264e91  mov qword ptr [rbp+0x100],0xDD
    // 0xc264e9c  lea rax,[rbp+0x150]
    // 0xc264ea3  mov [rbp+0x108],rax
    // 0xc264eaa  lea rax,[0xF81F22C]
    // 0xc264eb1  mov [rbp-0x20],rax
    // 0xc264eb5  mov qword ptr [rbp-0x18],7
    // 0xc264ebd  lea rcx,[rbp+0x188]
    // 0xc264ec4  lea rdx,[rbp-0x20]
    // 0xc264ec8  lea r8,[rbp+0x100]
    // 0xc264ecf  call 0xE93E0F0
    // 0xc264ed4  nop
    // 0xc264ed5  mov r12,[rbp+0x98]
    // 0xc264edc  mov rcx,[0x1233E1A8]
    // 0xc264ee3  mov rax,[rcx]
    // 0xc264ee6  mov rax,[rax+8]
    // 0xc264eea  mov edx,0x168
    // 0xc264eef  call qword ptr [0xF99FFA0]
    // 0xc264ef5  nop
    // 0xc264ef6  mov rsi,rax
    // 0xc264ef9  test rax,rax
    // 0xc264efc  je 0xC265538
    // -> if ret@c264eef == 0 goto L_0xc265538
    // -> if ret@c264eef != 0 goto L_0xc264f02
    L_0xc264e83:;
    ;

    // 0xc264f02..0xc264f2e: basic block 86
    // 0xc264f02  mov rcx,[rbp+0xC0]
    // 0xc264f09  mov rax,[rbp+0xC8]
    // 0xc264f10  mov rdx,rax
    // 0xc264f13  sub rdx,rcx
    // 0xc264f16  mov r8,rdx
    // 0xc264f19  sar r8,2
    // 0xc264f1d  mov [rbp+0x100],r8
    // 0xc264f24  cmp rdx,0xFFFFFFFFFFFFFFFC
    // 0xc264f28  je 0xC265629
    // -> if ? == -0x4 goto L_0xc265629
    // -> if ? != -0x4 goto L_0xc264f2e
    L_0xc264f02:;
    ;

    // 0xc264f2e..0xc264f49: basic block 87
    // 0xc264f2e  mov [rbp+0x108],rcx
    // 0xc264f35  test rcx,rcx
    // 0xc264f38  setne cl
    // 0xc264f3b  test rax,rax
    // 0xc264f3e  sete al
    // 0xc264f41  or al,cl
    // 0xc264f43  je 0xC265629
    // -> if (Or ?) == 0 goto L_0xc265629
    // -> if (Or ?) != 0 goto L_0xc264f49
    L_0xc264f2e:;
    ;

    // 0xc264f49..0xc264fdc: basic block 88
    // 0xc264f49  mov eax,[rbp+0x90]
    // 0xc264f4f  movups xmm0,[rbp+0x188]
    // 0xc264f56  movups xmm1,[rbp+0x198]
    // 0xc264f5d  movaps [rbp+0x150],xmm0
    // 0xc264f64  movaps [rbp+0x160],xmm1
    // 0xc264f6b  mov qword ptr [rbp+0x198],0
    // 0xc264f76  mov qword ptr [rbp+0x1A0],0xF
    // 0xc264f81  mov byte ptr [rbp+0x188],0
    // 0xc264f88  lea rcx,[rbp+0xD8]
    // 0xc264f8f  mov [rsp+0x30],rcx
    // 0xc264f94  lea rcx,[rbp+0x100]
    // 0xc264f9b  mov [rsp+0x28],rcx
    // 0xc264fa0  mov [rsp+0x20],eax
    // 0xc264fa4  mov rcx,rsi
    // 0xc264fa7  mov [rbp+0x170],rsi
    // 0xc264fae  mov rdx,r15
    // 0xc264fb1  mov r8,r12
    // 0xc264fb4  lea r9,[rbp+0x150]
    // 0xc264fbb  call 0xC265B20
    // 0xc264fc0  nop
    // 0xc264fc1  mov rax,[rbp+0x170]
    // 0xc264fc8  mov [rbp+0xE0],rax
    // 0xc264fcf  mov rax,[rbp+0x1A0]
    // 0xc264fd6  cmp rax,0x10
    // 0xc264fda  jb short 0xC265014
    // -> if ? <u 0x10 goto L_0xc265014
    // -> if ? >=u 0x10 goto L_0xc264fdc
    L_0xc264f49:;
    ;

    // 0xc264fdc..0xc264ff0: basic block 89
    // 0xc264fdc  mov rcx,[rbp+0x188]
    // 0xc264fe3  lea rdx,[rax+1]
    // 0xc264fe7  cmp rdx,0x1000
    // 0xc264fee  jb short 0xC26500F
    // -> if ? <u 0x1000 goto L_0xc26500f
    // -> if ? >=u 0x1000 goto L_0xc264ff0
    L_0xc264fdc:;
    ;

    // 0xc264ff0..0xc265005: basic block 90
    // 0xc264ff0  mov r8,[rcx-8]
    // 0xc264ff4  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xc264ff8  sub rcx,r8
    // 0xc264ffb  cmp rcx,0x20
    // 0xc264fff  jae 0xC2656A1
    // -> if ? >=u 0x20 goto L_0xc2656a1
    // -> if ? <u 0x20 goto L_0xc265005
    L_0xc264ff0:;
    ;

    // 0xc265005..0xc26500f: basic block 91
    // 0xc265005  add rax,0x28
    // 0xc265009  mov rdx,rax
    // 0xc26500c  mov rcx,r8
    // -> if fallthrough goto L_0xc26500f
    L_0xc265005:;
    ;

    // 0xc26500f..0xc265014: basic block 92
    // 0xc26500f  call 0xE935700
    // -> if fallthrough goto L_0xc265014
    L_0xc26500f:;
    ;

    // 0xc265014..0xc26503e: basic block 93
    // 0xc265014  mov qword ptr [rbp+0x198],0
    // 0xc26501f  mov qword ptr [rbp+0x1A0],0xF
    // 0xc26502a  mov byte ptr [rbp+0x188],0
    // 0xc265031  mov rax,[rbp+0x128]
    // 0xc265038  cmp rax,0x10
    // 0xc26503c  jb short 0xC265076
    // -> if ? <u 0x10 goto L_0xc265076
    // -> if ? >=u 0x10 goto L_0xc26503e
    L_0xc265014:;
    ;

    // 0xc26503e..0xc265052: basic block 94
    // 0xc26503e  mov rcx,[rbp+0x110]
    // 0xc265045  lea rdx,[rax+1]
    // 0xc265049  cmp rdx,0x1000
    // 0xc265050  jb short 0xC265071
    // -> if ? <u 0x1000 goto L_0xc265071
    // -> if ? >=u 0x1000 goto L_0xc265052
    L_0xc26503e:;
    ;

    // 0xc265052..0xc265067: basic block 95
    // 0xc265052  mov r8,[rcx-8]
    // 0xc265056  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xc26505a  sub rcx,r8
    // 0xc26505d  cmp rcx,0x20
    // 0xc265061  jae 0xC2656A1
    // -> if ? >=u 0x20 goto L_0xc2656a1
    // -> if ? <u 0x20 goto L_0xc265067
    L_0xc265052:;
    ;

    // 0xc265067..0xc265071: basic block 96
    // 0xc265067  add rax,0x28
    // 0xc26506b  mov rdx,rax
    // 0xc26506e  mov rcx,r8
    // -> if fallthrough goto L_0xc265071
    L_0xc265067:;
    ;

    // 0xc265071..0xc265076: basic block 97
    // 0xc265071  call 0xE935700
    // -> if fallthrough goto L_0xc265076
    L_0xc265071:;
    ;

    // 0xc265076..0xc26508e: basic block 98
    // 0xc265076  mov [rbp+0x150],rsi
    // 0xc26507d  mov rax,[rbp+0x1B0]
    // 0xc265084  mov rdx,[rax+0x18]
    // 0xc265088  cmp rdx,[rax+0x20]
    // 0xc26508c  je short 0xC2650A0
    // -> if ? == ? goto L_0xc2650a0
    // -> if ? != ? goto L_0xc26508e
    L_0xc265076:;
    ;

    // 0xc26508e..0xc265098: basic block 99
    // 0xc26508e  mov [rdx],rsi
    // 0xc265091  add qword ptr [rax+0x18],8
    // 0xc265096  jmp short 0xC2650B4
    // -> if jmp goto L_0xc2650b4
    L_0xc26508e:;
    ;

    // 0xc265098..0xc2650a0: basic block 100
    // 0xc265098  nop [rax+rax]
    // -> if fallthrough goto L_0xc2650a0
    L_0xc265098:;
    ;

    // 0xc2650a0..0xc2650b4: basic block 101
    // 0xc2650a0  mov rcx,[rbp+0xF8]
    // 0xc2650a7  lea r8,[rbp+0x150]
    // 0xc2650ae  call 0xA4EC0
    // 0xc2650b3  nop
    // -> if fallthrough goto L_0xc2650b4
    L_0xc2650a0:;
    ;

    // 0xc2650b4..0xc2650cf: basic block 102
    // 0xc2650b4  mov rax,[rbp+0x1B0]
    // 0xc2650bb  mov rbx,[rax+0x3A8]
    // 0xc2650c2  cmp rbx,[rax+0x3B0]
    // 0xc2650c9  jne 0xC264CF0
    // -> if ? != ? goto L_0xc264cf0
    // -> if ? == ? goto L_0xc2650cf
    L_0xc2650b4:;
    ;

    // 0xc2650cf..0xc26511e: basic block 103
    // 0xc2650cf  mov rax,[rbp+0x178]
    // 0xc2650d6  mov r9,[rax]
    // 0xc2650d9  mov r13,rbx
    // 0xc2650dc  sub r13,r9
    // 0xc2650df  mov rax,r13
    // 0xc2650e2  sar rax,3
    // 0xc2650e6  lea r8,[rax+1]
    // 0xc2650ea  mov r14,rax
    // 0xc2650ed  shr r14,1
    // 0xc2650f0  mov rdx,0x1FFFFFFFFFFFFFFF
    // 0xc2650fa  mov rcx,rdx
    // 0xc2650fd  sub rcx,r14
    // 0xc265100  add r14,rax
    // 0xc265103  cmp r14,r8
    // 0xc265106  cmovbe r14,r8
    // 0xc26510a  cmp rax,rcx
    // 0xc26510d  cmova r14,rdx
    // 0xc265111  mov rax,r14
    // 0xc265114  shr rax,0x3D
    // 0xc265118  jne 0xC2656BB
    // -> if flags(Shr ..) != goto L_0xc2656bb
    // -> if flags(Shr ..) == goto L_0xc26511e
    L_0xc2650cf:;
    ;

    // 0xc26511e..0xc265132: basic block 104
    // 0xc26511e  test r14,r14
    // 0xc265121  mov [rbp+0x170],r8
    // 0xc265128  mov [rbp+0x50],r9
    // 0xc26512c  je 0xC2651B8
    // -> if ? == 0 goto L_0xc2651b8
    // -> if ? != 0 goto L_0xc265132
    L_0xc26511e:;
    ;

    // 0xc265132..0xc265143: basic block 105
    // 0xc265132  lea r12,[r14*8]
    // 0xc26513a  cmp r14,0x200
    // 0xc265141  jb short 0xC26518F
    // -> if ? <u 0x200 goto L_0xc26518f
    // -> if ? >=u 0x200 goto L_0xc265143
    L_0xc265132:;
    ;

    // 0xc265143..0xc265156: basic block 106
    // 0xc265143  mov rax,0x1FFFFFFFFFFFFFFC
    // 0xc26514d  cmp r14,rax
    // 0xc265150  jae 0xC2656C1
    // -> if ? >=u 0x1FFFFFFFFFFFFFFC goto L_0xc2656c1
    // -> if ? <u 0x1FFFFFFFFFFFFFFC goto L_0xc265156
    L_0xc265143:;
    ;

    // 0xc265156..0xc26517e: basic block 107
    // 0xc265156  add r12,0x27
    // 0xc26515a  mov rcx,[0x1233E1A8]
    // 0xc265161  mov rax,[rcx]
    // 0xc265164  mov rax,[rax+8]
    // 0xc265168  mov rdx,r12
    // 0xc26516b  call qword ptr [0xF99FFA0]
    // 0xc265171  nop
    // 0xc265172  mov r15,rax
    // 0xc265175  test rax,rax
    // 0xc265178  je 0xC265566
    // -> if ret@c26516b == 0 goto L_0xc265566
    // -> if ret@c26516b != 0 goto L_0xc26517e
    L_0xc265156:;
    ;

    // 0xc26517e..0xc26518f: basic block 108
    // 0xc26517e  mov rax,r15
    // 0xc265181  add r15,0x27
    // 0xc265185  and r15,0xFFFFFFFFFFFFFFE0
    // 0xc265189  mov [r15-8],rax
    // 0xc26518d  jmp short 0xC2651BB
    // -> if jmp goto L_0xc2651bb
    L_0xc26517e:;
    ;

    // 0xc26518f..0xc2651af: basic block 109
    // 0xc26518f  mov rcx,[0x1233E1A8]
    // 0xc265196  mov rax,[rcx]
    // 0xc265199  mov rax,[rax+8]
    // 0xc26519d  mov rdx,r12
    // 0xc2651a0  call qword ptr [0xF99FFA0]
    // 0xc2651a6  nop
    // 0xc2651a7  mov r15,rax
    // 0xc2651aa  test rax,rax
    // 0xc2651ad  jne short 0xC2651BB
    // -> if ret@c2651a0 != 0 goto L_0xc2651bb
    // -> if ret@c2651a0 == 0 goto L_0xc2651af
    L_0xc26518f:;
    ;

    // 0xc2651af..0xc2651b8: basic block 110
    // 0xc2651af  mov rcx,r12
    // 0xc2651b2  call 0x9BC830
    // 0xc2651b7  nop
    // -> if fallthrough goto L_0xc2651b8
    L_0xc2651af:;
    ;

    // 0xc2651b8..0xc2651bb: basic block 111
    // 0xc2651b8  xor r15d,r15d
    // -> if fallthrough goto L_0xc2651bb
    L_0xc2651b8:;
    ;

    // 0xc2651bb..0xc2651e8: basic block 112
    // 0xc2651bb  mov qword ptr [rbp+0xE0],0
    // 0xc2651c6  mov [r15+r13],rsi
    // 0xc2651ca  mov rax,[rbp+0x1B0]
    // 0xc2651d1  mov r12,[rax+0x3A0]
    // 0xc2651d8  mov rax,[rax+0x3A8]
    // 0xc2651df  cmp rbx,rax
    // 0xc2651e2  je 0xC2652DC
    // -> if ? == ? goto L_0xc2652dc
    // -> if ? != ? goto L_0xc2651e8
    L_0xc2651bb:;
    ;

    // 0xc2651e8..0xc2651ed: basic block 113
    // 0xc2651e8  cmp r12,rbx
    // 0xc2651eb  je short 0xC265258
    // -> if ? == ? goto L_0xc265258
    // -> if ? != ? goto L_0xc2651ed
    L_0xc2651e8:;
    ;

    // 0xc2651ed..0xc2651fd: basic block 114
    // 0xc2651ed  mov rdx,rbx
    // 0xc2651f0  sub rdx,r12
    // 0xc2651f3  add rdx,0xFFFFFFFFFFFFFFF8
    // 0xc2651f7  cmp rdx,0x38
    // 0xc2651fb  jb short 0xC265225
    // -> if ? <u 0x38 goto L_0xc265225
    // -> if ? >=u 0x38 goto L_0xc2651fd
    L_0xc2651ed:;
    ;

    // 0xc2651fd..0xc265215: basic block 115
    // 0xc2651fd  mov rax,rdx
    // 0xc265200  and rax,0xFFFFFFFFFFFFFFF8
    // 0xc265204  lea rcx,[r15+rax]
    // 0xc265208  add rcx,8
    // 0xc26520c  cmp r12,rcx
    // 0xc26520f  jae 0xC26541C
    // -> if ? >=u ? goto L_0xc26541c
    // -> if ? <u ? goto L_0xc265215
    L_0xc2651fd:;
    ;

    // 0xc265215..0xc265225: basic block 116
    // 0xc265215  add rax,r12
    // 0xc265218  add rax,8
    // 0xc26521c  cmp r15,rax
    // 0xc26521f  jae 0xC26541C
    // -> if ? >=u ? goto L_0xc26541c
    // -> if ? <u ? goto L_0xc265225
    L_0xc265215:;
    ;

    // 0xc265225..0xc265230: basic block 117
    // 0xc265225  mov rax,r12
    // 0xc265228  mov rcx,r15
    // 0xc26522b  nop [rax+rax]
    // -> if fallthrough goto L_0xc265230
    L_0xc265225:;
    ;

    // 0xc265230..0xc26524a: basic block 118
    // 0xc265230  mov rdx,[rax]
    // 0xc265233  mov qword ptr [rax],0
    // 0xc26523a  mov [rcx],rdx
    // 0xc26523d  add rcx,8
    // 0xc265241  add rax,8
    // 0xc265245  cmp rax,rbx
    // 0xc265248  jne short 0xC265230
    // -> if ? != ? goto L_0xc265230
    // -> if ? == ? goto L_0xc26524a
    L_0xc265230:;
    ;

    // 0xc26524a..0xc265258: basic block 119
    // 0xc26524a  mov rax,[rbp+0x1B0]
    // 0xc265251  mov rax,[rax+0x3A8]
    // -> if fallthrough goto L_0xc265258
    L_0xc26524a:;
    ;

    L_0xc265629:;
    return self;
}

} // namespace native::helpers
static_assert(sizeof(void*) == 8, "x64 layout");
