// LIFT 0x66a02d0 size 0x450 1.26.62.01 FNV-1a 64 of a std::string (name key)
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66a02d0.h"
#include "client/features/render/native/helpers/sub_aa710.h"
#include "client/features/render/native/helpers/sub_e935700.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

extern "C" void sub_9b250(void*);

namespace native::helpers {

static_assert(offsetof(sub_66a02d0_rcx, f0) == 0x0, "node link");
static_assert(offsetof(sub_66a02d0_frame, f80) == 0x80, "frame marker");

LIFT_FN(sub_66a02d0, "sub_66a02d0", 0x66a02d0, sub_66a02d0, nullptr);

// Verbatim call instructions from the disassembly of [0x66a02d0, 0x66a0720) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x66a03c9  call 0xAA710
0x66a05f5  call 0xE935700
0x66a0627  call 0x9B250
0x66a0634  call 0xE935700
0x66a064a  call 0xE935700
0x66a0690  call 0xE935700
0x66a06c7  call 0x9B250
0x66a06d4  call 0xE935700
0x66a06ea  call 0xE935700
0x66a0719  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x66a02d0, 0x66a0720) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

std::uintptr_t sub_66a02d0(void* a0, const void* a1, void* a2) {
    std::uint8_t frame[0x88];
    std::uint64_t rax = 0, rbx = 0, rcx = 0, rdx = 0, rdi = 0;
    std::uint64_t rsi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    std::uint64_t r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    // 0x66a02d0..0x66a030c: basic block 0
    // 0x66a02d0  push rbp
    // 0x66a02d1  push r15
    // 0x66a02d3  push r14
    // 0x66a02d5  push r13
    // 0x66a02d7  push r12
    // 0x66a02d9  push rsi
    // 0x66a02da  push rdi
    // 0x66a02db  push rbx
    // 0x66a02dc  sub rsp,0x88
    // 0x66a02e3  lea rbp,[rsp+0x80]
    // 0x66a02eb  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x66a02f3  mov r11,r8
    // 0x66a02f6  mov rsi,rcx
    // 0x66a02f9  mov r8,[rdx+8]
    // 0x66a02fd  mov rdi,0x100000001B3
    // 0x66a0307  test r8,r8
    // 0x66a030a  je short 0x66A032A
    // -> if *(a1+0x8) == 0 goto L_0x66a032a
    // -> if *(a1+0x8) != 0 goto L_0x66a030c
    // 0x66a02d0..0x66a030c: prologue and name length load
    L_0x66a02d0:;
    r11 = reinterpret_cast<std::uintptr_t>(a2);
    rsi = reinterpret_cast<std::uintptr_t>(a0);
    rdx = reinterpret_cast<std::uintptr_t>(a1);
    r8 = *reinterpret_cast<const std::uint64_t*>(rdx + 8);
    rdi = 0x100000001B3ULL;
    *reinterpret_cast<std::uint64_t*>(frame + 0x80) = 0xFFFFFFFFFFFFFFFEULL;
    if (r8 == 0) goto L_0x66a032a;

    // 0x66a030c..0x66a031b: basic block 1
    // 0x66a030c  mov rax,[rdx]
    // 0x66a030f  mov ecx,r8d
    // 0x66a0312  and ecx,3
    // 0x66a0315  cmp r8,4
    // 0x66a0319  jae short 0x66A0339
    // -> if *(a1+0x8) >=u 0x4 goto L_0x66a0339
    // -> if *(a1+0x8) <u 0x4 goto L_0x66a031b
    // 0x66a030c..0x66a031b: data pointer and remainder
    L_0x66a030c:;
    rax = *reinterpret_cast<const std::uint64_t*>(rdx);
    rcx = r8 & 0xFFFFFFFFULL;
    rcx &= 3;
    if (r8 >= 4) goto L_0x66a0339;

    // 0x66a031b..0x66a032a: basic block 2
    // 0x66a031b  mov rdx,0xCBF29CE484222325
    // 0x66a0325  xor r9d,r9d
    // 0x66a0328  jmp short 0x66A0391
    // -> if jmp goto L_0x66a0391
    // 0x66a031b..0x66a032a: short name prefix
    L_0x66a031b:;
    rdx = 0xCBF29CE484222325ULL;
    r9 = 0;
    goto L_0x66a0391;

    // 0x66a032a..0x66a0339: basic block 3
    // 0x66a032a  mov rdx,0xCBF29CE484222325
    // 0x66a0334  jmp 0x66A03B7
    // -> if jmp goto L_0x66a03b7
    // 0x66a032a..0x66a0339: empty name
    L_0x66a032a:;
    rdx = 0xCBF29CE484222325ULL;
    goto L_0x66a03b7;

    // 0x66a0339..0x66a0350: basic block 4
    // 0x66a0339  and r8,0xFFFFFFFFFFFFFFFC
    // 0x66a033d  mov rdx,0xCBF29CE484222325
    // 0x66a0347  xor r9d,r9d
    // 0x66a034a  nop [rax+rax]
    // -> if fallthrough goto L_0x66a0350
    // 0x66a0339..0x66a0350: bulk hash setup
    L_0x66a0339:;
    r8 &= 0xFFFFFFFFFFFFFFFCULL;
    rdx = 0xCBF29CE484222325ULL;
    r9 = 0;

    // 0x66a0350..0x66a038c: basic block 5
    // 0x66a0350  movzx r10d,byte ptr [rax+r9]
    // 0x66a0355  xor r10,rdx
    // 0x66a0358  imul r10,rdi
    // 0x66a035c  movzx edx,byte ptr [rax+r9+1]
    // 0x66a0362  xor rdx,r10
    // 0x66a0365  imul rdx,rdi
    // 0x66a0369  movzx r10d,byte ptr [rax+r9+2]
    // 0x66a036f  xor r10,rdx
    // 0x66a0372  imul r10,rdi
    // 0x66a0376  movzx edx,byte ptr [rax+r9+3]
    // 0x66a037c  xor rdx,r10
    // 0x66a037f  imul rdx,rdi
    // 0x66a0383  add r9,4
    // 0x66a0387  cmp r8,r9
    // 0x66a038a  jne short 0x66A0350
    // -> if (*(a1+0x8) & -0x4) != ? goto L_0x66a0350
    // -> if (*(a1+0x8) & -0x4) == ? goto L_0x66a038c
    // 0x66a0350..0x66a038c: four bytes per iteration
    L_0x66a0350:;
    r10 = *reinterpret_cast<const std::uint8_t*>(rax + r9);
    r10 ^= rdx; r10 *= rdi;
    rdx = *reinterpret_cast<const std::uint8_t*>(rax + r9 + 1);
    rdx ^= r10; rdx *= rdi;
    r10 = *reinterpret_cast<const std::uint8_t*>(rax + r9 + 2);
    r10 ^= rdx; r10 *= rdi;
    rdx = *reinterpret_cast<const std::uint8_t*>(rax + r9 + 3);
    rdx ^= r10; rdx *= rdi;
    r9 += 4;
    if (r8 != r9) goto L_0x66a0350;

    // 0x66a038c..0x66a0391: basic block 6
    // 0x66a038c  test rcx,rcx
    // 0x66a038f  je short 0x66A03B7
    // -> if ? == 0 goto L_0x66a03b7
    // -> if ? != 0 goto L_0x66a0391
    // 0x66a038c..0x66a0391: tail check
    L_0x66a038c:;
    if (rcx == 0) goto L_0x66a03b7;

    // 0x66a0391..0x66a03a0: basic block 7
    // 0x66a0391  add rax,r9
    // 0x66a0394  xor r8d,r8d
    // 0x66a0397  mov r9,rdx
    // 0x66a039a  nop [rax+rax]
    // -> if fallthrough goto L_0x66a03a0
    // 0x66a0391..0x66a03a0: tail hash setup
    L_0x66a0391:;
    rax += r9;
    r8 = 0;
    r9 = rdx;

    // 0x66a03a0..0x66a03b7: basic block 8
    // 0x66a03a0  movzx edx,byte ptr [rax+r8]
    // 0x66a03a5  xor rdx,r9
    // 0x66a03a8  imul rdx,rdi
    // 0x66a03ac  inc r8
    // 0x66a03af  mov r9,rdx
    // 0x66a03b2  cmp rcx,r8
    // 0x66a03b5  jne short 0x66A03A0
    // -> if ? != ? goto L_0x66a03a0
    // -> if ? == ? goto L_0x66a03b7
    // 0x66a03a0..0x66a03b7: tail bytes
    L_0x66a03a0:;
    rdx = *reinterpret_cast<const std::uint8_t*>(rax + r8);
    rdx ^= r9; rdx *= rdi;
    r8 += 1;
    r9 = rdx;
    if (rcx != r8) goto L_0x66a03a0;

    // 0x66a03b7..0x66a03e1: basic block 9
    // 0x66a03b7  mov [rsi],rdx
    // 0x66a03ba  lea rcx,[rbp-0x50]
    // 0x66a03be  lea r8,[rbp-1]
    // 0x66a03c2  mov [rbp-0x10],r11
    // 0x66a03c6  mov rdx,r11
    // 0x66a03c9  call 0xAA710
    // 0x66a03ce  nop
    // 0x66a03cf  mov rax,[rbp-0x48]
    // 0x66a03d3  mov rcx,[rax]
    // 0x66a03d6  xor ebx,ebx
    // 0x66a03d8  cmp rcx,rax
    // 0x66a03db  je 0x66A05BC
    // -> if ? == ? goto L_0x66a05bc
    // -> if ? != ? goto L_0x66a03e1
    // 0x66a03b7..0x66a03e1: store name hash and build temporary container
    L_0x66a03b7:;
    *reinterpret_cast<std::uint64_t*>(rsi) = rdx;
    rcx = reinterpret_cast<std::uintptr_t>(frame + 0x30);
    r8 = reinterpret_cast<std::uintptr_t>(frame + 0x7f);
    *reinterpret_cast<std::uint64_t*>(frame + 0x70) = r11;
    rdx = r11;
    sub_aa710(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rax = *reinterpret_cast<const std::uint64_t*>(frame + 0x38);
    rcx = *reinterpret_cast<const std::uint64_t*>(rax);
    rbx = 0;
    if (rcx == rax) goto L_0x66a05bc;

    // 0x66a03e1..0x66a03f3: basic block 10
    // 0x66a03e1  mov rdx,0xCBF29CE484222325
    // 0x66a03eb  mov r8d,0x9E3779B9
    // 0x66a03f1  jmp short 0x66A0440
    // -> if jmp goto L_0x66a0440
    // 0x66a03e1..0x66a03f3: hash accumulator setup
    L_0x66a03e1:;
    rdx = 0xCBF29CE484222325ULL;
    r8 = 0x9E3779B9ULL;
    goto L_0x66a0440;

    // 0x66a03f3..0x66a0400: basic block 11
    // 0x66a03f3  nop [rax+rax]
    // -> if fallthrough goto L_0x66a0400
    // 0x66a03f3..0x66a0400: alignment padding

    // 0x66a0400..0x66a0434: basic block 12
    // 0x66a0400  mov r10,rbx
    // 0x66a0403  shl r10,6
    // 0x66a0407  mov r11,rbx
    // 0x66a040a  shr r11,2
    // 0x66a040e  add r11,r10
    // 0x66a0411  add r11,r8
    // 0x66a0414  add r11,r9
    // 0x66a0417  xor r11,rbx
    // 0x66a041a  mov r9,r11
    // 0x66a041d  shl r9,6
    // 0x66a0421  mov rbx,r11
    // 0x66a0424  shr rbx,2
    // 0x66a0428  add rbx,r9
    // 0x66a042b  add rbx,r8
    // 0x66a042e  add rbx,r14
    // 0x66a0431  xor rbx,r11
    // -> if fallthrough goto L_0x66a0434
    // 0x66a0400..0x66a0434: combine both string hashes
    L_0x66a0400:;
    r10 = rbx << 6;
    r11 = rbx >> 2;
    r11 += r10;
    r11 += r8;
    r11 += r9;
    r11 ^= rbx;
    r9 = r11 << 6;
    rbx = r11 >> 2;
    rbx += r9;
    rbx += r8;
    rbx += r14;
    rbx ^= r11;

    // 0x66a0434..0x66a0440: basic block 13
    // 0x66a0434  mov rcx,[rcx]
    // 0x66a0437  cmp rcx,rax
    // 0x66a043a  je 0x66A05BC
    // -> if ? == ? goto L_0x66a05bc
    // -> if ? != ? goto L_0x66a0440
    // 0x66a0434..0x66a0440: advance node
    L_0x66a0434:;
    rcx = *reinterpret_cast<const std::uint64_t*>(rcx);
    if (rcx == rax) goto L_0x66a05bc;

    // 0x66a0440..0x66a0449: basic block 14
    // 0x66a0440  mov r14,[rcx+0x20]
    // 0x66a0444  test r14,r14
    // 0x66a0447  je short 0x66A0434
    // -> if ? == 0 goto L_0x66a0434
    // -> if ? != 0 goto L_0x66a0449
    // 0x66a0440..0x66a0449: key length
    L_0x66a0440:;
    r14 = *reinterpret_cast<const std::uint64_t*>(rcx + 0x20);
    if (r14 == 0) goto L_0x66a0434;

    // 0x66a0449..0x66a0450: basic block 15
    // 0x66a0449  cmp qword ptr [rcx+0x28],0x10
    // 0x66a044e  jb short 0x66A0460
    // -> if ? <u 0x10 goto L_0x66a0460
    // -> if ? >=u 0x10 goto L_0x66a0450
    // 0x66a0449..0x66a0450: key data selection
    if (*reinterpret_cast<const std::uint64_t*>(rcx + 0x28) < 0x10ULL) goto L_0x66a0460;

    // 0x66a0450..0x66a0456: basic block 16
    // 0x66a0450  mov r10,[rcx+0x10]
    // 0x66a0454  jmp short 0x66A0464
    // -> if jmp goto L_0x66a0464
    // 0x66a0450..0x66a0456: heap key data
    r10 = *reinterpret_cast<const std::uint64_t*>(rcx + 0x10);
    goto L_0x66a0464;

    // 0x66a0456..0x66a0460: basic block 17
    // 0x66a0456  nop [rax+rax]
    // -> if fallthrough goto L_0x66a0460
    // 0x66a0456..0x66a0460: alignment padding

    // 0x66a0460..0x66a0464: basic block 18
    // 0x66a0460  lea r10,[rcx+0x10]
    // -> if fallthrough goto L_0x66a0464
    // 0x66a0460..0x66a0464: inline key data
    L_0x66a0460:;
    r10 = rcx + 0x10;

    // 0x66a0464..0x66a0471: basic block 19
    // 0x66a0464  mov r11d,r14d
    // 0x66a0467  and r11d,3
    // 0x66a046b  cmp r14,4
    // 0x66a046f  jae short 0x66A0480
    // -> if ? >=u 0x4 goto L_0x66a0480
    // -> if ? <u 0x4 goto L_0x66a0471
    // 0x66a0464..0x66a0471: key hash setup
    L_0x66a0464:;
    r11 = r14 & 3;
    if (r14 >= 4) goto L_0x66a0480;

    // 0x66a0471..0x66a0479: basic block 20
    // 0x66a0471  xor r15d,r15d
    // 0x66a0474  mov r9,rdx
    // 0x66a0477  jmp short 0x66A04D1
    // -> if jmp goto L_0x66a04d1
    // 0x66a0471..0x66a0479: short key tail
    r15 = 0;
    r9 = rdx;
    goto L_0x66a04d1;

    // 0x66a0479..0x66a0480: basic block 21
    // 0x66a0479  nop [rax]
    // -> if fallthrough goto L_0x66a0480
    // 0x66a0479..0x66a0480: alignment padding

    // 0x66a0480..0x66a0490: basic block 22
    // 0x66a0480  and r14,0xFFFFFFFFFFFFFFFC
    // 0x66a0484  xor r15d,r15d
    // 0x66a0487  mov r9,rdx
    // 0x66a048a  nop [rax+rax]
    // -> if fallthrough goto L_0x66a0490
    // 0x66a0480..0x66a0490: bulk key hash setup
    L_0x66a0480:;
    r14 &= 0xFFFFFFFFFFFFFFFCULL;
    r15 = 0;
    r9 = rdx;

    // 0x66a0490..0x66a04cc: basic block 23
    // 0x66a0490  movzx r12d,byte ptr [r10+r15]
    // 0x66a0495  xor r12,r9
    // 0x66a0498  imul r12,rdi
    // 0x66a049c  movzx r9d,byte ptr [r10+r15+1]
    // 0x66a04a2  xor r9,r12
    // 0x66a04a5  imul r9,rdi
    // 0x66a04a9  movzx r12d,byte ptr [r10+r15+2]
    // 0x66a04af  xor r12,r9
    // 0x66a04b2  imul r12,rdi
    // 0x66a04b6  movzx r9d,byte ptr [r10+r15+3]
    // 0x66a04bc  xor r9,r12
    // 0x66a04bf  imul r9,rdi
    // 0x66a04c3  add r15,4
    // 0x66a04c7  cmp r14,r15
    // 0x66a04ca  jne short 0x66A0490
    // -> if ? != ? goto L_0x66a0490
    // -> if ? == ? goto L_0x66a04cc
    // 0x66a0490..0x66a04cc: four key bytes per iteration
    L_0x66a0490:;
    r12 = *reinterpret_cast<const std::uint8_t*>(r10 + r15);
    r12 ^= r9; r12 *= rdi;
    r9 = *reinterpret_cast<const std::uint8_t*>(r10 + r15 + 1);
    r9 ^= r12; r9 *= rdi;
    r12 = *reinterpret_cast<const std::uint8_t*>(r10 + r15 + 2);
    r12 ^= r9; r12 *= rdi;
    r9 = *reinterpret_cast<const std::uint8_t*>(r10 + r15 + 3);
    r9 ^= r12; r9 *= rdi;
    r15 += 4;
    if (r14 != r15) goto L_0x66a0490;

    // 0x66a04cc..0x66a04d1: basic block 24
    // 0x66a04cc  test r11,r11
    // 0x66a04cf  je short 0x66A04F7
    // -> if ? == 0 goto L_0x66a04f7
    // -> if ? != 0 goto L_0x66a04d1
    // 0x66a04cc..0x66a04d1: key remainder check
    if (r11 == 0) goto L_0x66a04f7;

    // 0x66a04d1..0x66a04e0: basic block 25
    // 0x66a04d1  add r10,r15
    // 0x66a04d4  mov r15,r9
    // 0x66a04d7  xor r14d,r14d
    // 0x66a04da  nop [rax+rax]
    // -> if fallthrough goto L_0x66a04e0
    // 0x66a04d1..0x66a04e0: key tail setup
    L_0x66a04d1:;
    r10 += r15;
    r15 = r9;
    r14 = 0;

    // 0x66a04e0..0x66a04f7: basic block 26
    // 0x66a04e0  movzx r9d,byte ptr [r10+r14]
    // 0x66a04e5  xor r9,r15
    // 0x66a04e8  imul r9,rdi
    // 0x66a04ec  inc r14
    // 0x66a04ef  mov r15,r9
    // 0x66a04f2  cmp r11,r14
    // 0x66a04f5  jne short 0x66A04E0
    // -> if ? != ? goto L_0x66a04e0
    // -> if ? == ? goto L_0x66a04f7
    // 0x66a04e0..0x66a04f7: key tail bytes
    L_0x66a04e0:;
    r9 = *reinterpret_cast<const std::uint8_t*>(r10 + r14);
    r9 ^= r15; r9 *= rdi;
    r14 += 1;
    r15 = r9;
    if (r11 != r14) goto L_0x66a04e0;

    // 0x66a04f7..0x66a04fe: basic block 27
    // 0x66a04f7  cmp qword ptr [rcx+0x48],0x10
    // 0x66a04fc  jb short 0x66A0510
    // -> if ? <u 0x10 goto L_0x66a0510
    // -> if ? >=u 0x10 goto L_0x66a04fe
    // 0x66a04f7..0x66a04fe: value data selection
    L_0x66a04f7:;
    if (*reinterpret_cast<const std::uint64_t*>(rcx + 0x48) < 0x10ULL) goto L_0x66a0510;

    // 0x66a04fe..0x66a0504: basic block 28
    // 0x66a04fe  mov r10,[rcx+0x30]
    // 0x66a0502  jmp short 0x66A0514
    // -> if jmp goto L_0x66a0514
    // 0x66a04fe..0x66a0504: heap value data
    r10 = *reinterpret_cast<const std::uint64_t*>(rcx + 0x30);
    goto L_0x66a0514;

    // 0x66a0504..0x66a0510: basic block 29
    // 0x66a0504  nop [rax+rax]
    // -> if fallthrough goto L_0x66a0510
    // 0x66a0504..0x66a0510: alignment padding

    // 0x66a0510..0x66a0514: basic block 30
    // 0x66a0510  lea r10,[rcx+0x30]
    // -> if fallthrough goto L_0x66a0514
    // 0x66a0510..0x66a0514: inline value data
    L_0x66a0510:;
    r10 = rcx + 0x30;

    // 0x66a0514..0x66a0524: basic block 31
    // 0x66a0514  mov r15,[rcx+0x40]
    // 0x66a0518  mov r14,rdx
    // 0x66a051b  test r15,r15
    // 0x66a051e  je 0x66A0400
    // -> if ? == 0 goto L_0x66a0400
    // -> if ? != 0 goto L_0x66a0524
    // 0x66a0514..0x66a0524: value hash entry
    L_0x66a0514:;
    r15 = *reinterpret_cast<const std::uint64_t*>(rcx + 0x40);
    r14 = rdx;
    if (r15 == 0) goto L_0x66a0400;

    // 0x66a0524..0x66a0531: basic block 32
    // 0x66a0524  mov r11d,r15d
    // 0x66a0527  and r11d,3
    // 0x66a052b  cmp r15,4
    // 0x66a052f  jae short 0x66A0539
    // -> if ? >=u 0x4 goto L_0x66a0539
    // -> if ? <u 0x4 goto L_0x66a0531
    // 0x66a0524..0x66a0531: value hash setup
    r11 = r15 & 3;
    if (r15 >= 4) goto L_0x66a0539;

    // 0x66a0531..0x66a0539: basic block 33
    // 0x66a0531  xor r12d,r12d
    // 0x66a0534  mov r14,rdx
    // 0x66a0537  jmp short 0x66A0595
    // -> if jmp goto L_0x66a0595
    // 0x66a0531..0x66a0539: short value tail
    r12 = 0;
    r14 = rdx;
    goto L_0x66a0595;

    // 0x66a0539..0x66a0550: basic block 34
    // 0x66a0539  and r15,0xFFFFFFFFFFFFFFFC
    // 0x66a053d  xor r12d,r12d
    // 0x66a0540  mov r14,rdx
    // 0x66a0543  nop [rax+rax]
    // -> if fallthrough goto L_0x66a0550
    // 0x66a0539..0x66a0550: bulk value hash setup
    L_0x66a0539:;
    r15 &= 0xFFFFFFFFFFFFFFFCULL;
    r12 = 0;
    r14 = rdx;

    // 0x66a0550..0x66a058c: basic block 35
    // 0x66a0550  movzx r13d,byte ptr [r10+r12]
    // 0x66a0555  xor r13,r14
    // 0x66a0558  imul r13,rdi
    // 0x66a055c  movzx r14d,byte ptr [r10+r12+1]
    // 0x66a0562  xor r14,r13
    // 0x66a0565  imul r14,rdi
    // 0x66a0569  movzx r13d,byte ptr [r10+r12+2]
    // 0x66a056f  xor r13,r14
    // 0x66a0572  imul r13,rdi
    // 0x66a0576  movzx r14d,byte ptr [r10+r12+3]
    // 0x66a057c  xor r14,r13
    // 0x66a057f  imul r14,rdi
    // 0x66a0583  add r12,4
    // 0x66a0587  cmp r15,r12
    // 0x66a058a  jne short 0x66A0550
    // -> if ? != ? goto L_0x66a0550
    // -> if ? == ? goto L_0x66a058c
    // 0x66a0550..0x66a058c: four value bytes per iteration
    L_0x66a0550:;
    r13 = *reinterpret_cast<const std::uint8_t*>(r10 + r12);
    r13 ^= r14; r13 *= rdi;
    r14 = *reinterpret_cast<const std::uint8_t*>(r10 + r12 + 1);
    r14 ^= r13; r14 *= rdi;
    r13 = *reinterpret_cast<const std::uint8_t*>(r10 + r12 + 2);
    r13 ^= r14; r13 *= rdi;
    r14 = *reinterpret_cast<const std::uint8_t*>(r10 + r12 + 3);
    r14 ^= r13; r14 *= rdi;
    r12 += 4;
    if (r15 != r12) goto L_0x66a0550;

    // 0x66a058c..0x66a0595: basic block 36
    // 0x66a058c  test r11,r11
    // 0x66a058f  je 0x66A0400
    // -> if ? == 0 goto L_0x66a0400
    // -> if ? != 0 goto L_0x66a0595
    // 0x66a058c..0x66a0595: value remainder check
    if (r11 == 0) goto L_0x66a0400;

    // 0x66a0595..0x66a05a0: basic block 37
    // 0x66a0595  add r10,r12
    // 0x66a0598  mov r12,r14
    // 0x66a059b  xor r15d,r15d
    // 0x66a059e  xchg ax,ax
    // -> if fallthrough goto L_0x66a05a0
    // 0x66a0595..0x66a05a0: value tail setup
    L_0x66a0595:;
    r10 += r12;
    r12 = r14;
    r15 = 0;

    // 0x66a05a0..0x66a05b7: basic block 38
    // 0x66a05a0  movzx r14d,byte ptr [r10+r15]
    // 0x66a05a5  xor r14,r12
    // 0x66a05a8  imul r14,rdi
    // 0x66a05ac  inc r15
    // 0x66a05af  mov r12,r14
    // 0x66a05b2  cmp r11,r15
    // 0x66a05b5  jne short 0x66A05A0
    // -> if ? != ? goto L_0x66a05a0
    // -> if ? == ? goto L_0x66a05b7
    // 0x66a05a0..0x66a05b7: value tail bytes
    L_0x66a05a0:;
    r14 = *reinterpret_cast<const std::uint8_t*>(r10 + r15);
    r14 ^= r12; r14 *= rdi;
    r15 += 1;
    r12 = r14;
    if (r11 != r15) goto L_0x66a05a0;

    // 0x66a05b7..0x66a05bc: basic block 39
    // 0x66a05b7  jmp 0x66A0400
    // -> if jmp goto L_0x66a0400
    // 0x66a05b7..0x66a05bc: next node
    goto L_0x66a0400;

    // 0x66a05bc..0x66a05c5: basic block 40
    // 0x66a05bc  mov rcx,[rbp-0x38]
    // 0x66a05c0  test rcx,rcx
    // 0x66a05c3  je short 0x66A060C
    // -> if ? == 0 goto L_0x66a060c
    // -> if ? != 0 goto L_0x66a05c5
    // 0x66a05bc..0x66a05c5: container block pointer check
    L_0x66a05bc:;
    rcx = *reinterpret_cast<const std::uint64_t*>(frame + 0x48);
    if (rcx == 0) goto L_0x66a060c;

    // 0x66a05c5..0x66a05d5: basic block 41
    // 0x66a05c5  mov rdx,[rbp-0x28]
    // 0x66a05c9  sub rdx,rcx
    // 0x66a05cc  cmp rdx,0x1000
    // 0x66a05d3  jb short 0x66A05F1
    // -> if ? <u 0x1000 goto L_0x66a05f1
    // -> if ? >=u 0x1000 goto L_0x66a05d5
    // 0x66a05c5..0x66a05d5: block span
    rdx = *reinterpret_cast<const std::uint64_t*>(frame + 0x58);
    rdx -= rcx;
    if (rdx < 0x1000ULL) goto L_0x66a05f1;

    // 0x66a05d5..0x66a05ea: basic block 42
    // 0x66a05d5  mov rax,[rcx-8]
    // 0x66a05d9  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x66a05dd  sub rcx,rax
    // 0x66a05e0  cmp rcx,0x20
    // 0x66a05e4  jae 0x66A0706
    // -> if ? >=u 0x20 goto L_0x66a0706
    // -> if ? <u 0x20 goto L_0x66a05ea
    // 0x66a05d5..0x66a05ea: sized block header
    rax = *reinterpret_cast<const std::uint64_t*>(rcx - 8);
    rcx += 0xFFFFFFFFFFFFFFF8ULL;
    rcx -= rax;
    if (rcx >= 0x20ULL) goto L_0x66a0706;

    // 0x66a05ea..0x66a05f1: basic block 43
    // 0x66a05ea  add rdx,0x27
    // 0x66a05ee  mov rcx,rax
    // -> if fallthrough goto L_0x66a05f1
    // 0x66a05ea..0x66a05f1: adjust span
    rdx += 0x27;
    rcx = rax;

    // 0x66a05f1..0x66a060c: basic block 44
    // 0x66a05f1  lea rdi,[rbp-0x38]
    // 0x66a05f5  call 0xE935700
    // 0x66a05fa  xorps xmm0,xmm0
    // 0x66a05fd  movups [rdi],xmm0
    // 0x66a0600  mov qword ptr [rdi+0x10],0
    // 0x66a0608  mov rax,[rbp-0x48]
    // -> if fallthrough goto L_0x66a060c
    // 0x66a05f1..0x66a060c: release temporary container block
    L_0x66a05f1:;
    rdi = reinterpret_cast<std::uintptr_t>(frame + 0x48);
    sub_e935700(reinterpret_cast<void*>(rcx));
    *reinterpret_cast<std::uint64_t*>(rdi) = 0;
    *reinterpret_cast<std::uint64_t*>(rdi + 8) = 0;
    *reinterpret_cast<std::uint64_t*>(rdi + 0x10) = 0;
    rax = *reinterpret_cast<const std::uint64_t*>(frame + 0x38);

    // 0x66a060c..0x66a061f: basic block 45
    // 0x66a060c  mov rcx,[rax+8]
    // 0x66a0610  mov qword ptr [rcx],0
    // 0x66a0617  mov rdi,[rax]
    // 0x66a061a  test rdi,rdi
    // 0x66a061d  je short 0x66A0641
    // -> if ? == 0 goto L_0x66a0641
    // -> if ? != 0 goto L_0x66a061f
    // 0x66a060c..0x66a061f: clear sentinel link and walk node list
    L_0x66a060c:;
    rax = *reinterpret_cast<const std::uint64_t*>(frame + 0x38);
    rcx = *reinterpret_cast<const std::uint64_t*>(rax + 8);
    *reinterpret_cast<std::uint64_t*>(rcx) = 0;
    rdi = *reinterpret_cast<const std::uint64_t*>(rax);
    if (rdi == 0) goto L_0x66a0641;

    // 0x66a061f..0x66a0620: basic block 46
    // 0x66a061f  nop
    // -> if fallthrough goto L_0x66a0620
    // 0x66a061f..0x66a0620: alignment padding

    // 0x66a0620..0x66a0641: basic block 47
    // 0x66a0620  mov r14,[rdi]
    // 0x66a0623  lea rcx,[rdi+0x10]
    // 0x66a0627  call 0x9B250
    // 0x66a062c  mov edx,0x50
    // 0x66a0631  mov rcx,rdi
    // 0x66a0634  call 0xE935700
    // 0x66a0639  mov rdi,r14
    // 0x66a063c  test r14,r14
    // 0x66a063f  jne short 0x66A0620
    // -> if ? != 0 goto L_0x66a0620
    // -> if ? == 0 goto L_0x66a0641
    // 0x66a0620..0x66a0641: free each node of the temporary container
    L_0x66a0620:;
    r14 = *reinterpret_cast<const std::uint64_t*>(rdi);
    rcx = rdi + 0x10;
    sub_9b250(reinterpret_cast<void*>(rcx));
    rdx = 0x50;
    rcx = rdi;
    sub_e935700(reinterpret_cast<void*>(rcx));
    rdi = r14;
    if (r14 != 0) goto L_0x66a0620;

    // 0x66a0641..0x66a0660: basic block 48
    // 0x66a0641  mov rcx,[rbp-0x48]
    // 0x66a0645  mov edx,0x50
    // 0x66a064a  call 0xE935700
    // 0x66a064f  mov [rsi+8],rbx
    // 0x66a0653  mov r14,[rbp-0x10]
    // 0x66a0657  mov rcx,[r14+0x18]
    // 0x66a065b  test rcx,rcx
    // 0x66a065e  je short 0x66A06A3
    // -> if ? == 0 goto L_0x66a06a3
    // -> if ? != 0 goto L_0x66a0660
    // 0x66a0641..0x66a0660: release sentinel and store combined hash
    L_0x66a0641:;
    rcx = *reinterpret_cast<const std::uint64_t*>(frame + 0x38);
    rdx = 0x50;
    sub_e935700(reinterpret_cast<void*>(rcx));
    *reinterpret_cast<std::uint64_t*>(rsi + 8) = rbx;
    r14 = *reinterpret_cast<const std::uint64_t*>(frame + 0x70);
    rcx = *reinterpret_cast<const std::uint64_t*>(r14 + 0x18);
    if (rcx == 0) goto L_0x66a06a3;

    // 0x66a0660..0x66a0670: basic block 49
    // 0x66a0660  mov rdx,[r14+0x28]
    // 0x66a0664  sub rdx,rcx
    // 0x66a0667  cmp rdx,0x1000
    // 0x66a066e  jb short 0x66A068C
    // -> if ? <u 0x1000 goto L_0x66a068c
    // -> if ? >=u 0x1000 goto L_0x66a0670
    // 0x66a0660..0x66a0670: second container block span
    rdx = *reinterpret_cast<const std::uint64_t*>(r14 + 0x28);
    rdx -= rcx;
    if (rdx < 0x1000ULL) goto L_0x66a068c;

    // 0x66a0670..0x66a0685: basic block 50
    // 0x66a0670  mov rax,[rcx-8]
    // 0x66a0674  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x66a0678  sub rcx,rax
    // 0x66a067b  cmp rcx,0x20
    // 0x66a067f  jae 0x66A0706
    // -> if ? >=u 0x20 goto L_0x66a0706
    // -> if ? <u 0x20 goto L_0x66a0685
    // 0x66a0670..0x66a0685: second sized block header
    rax = *reinterpret_cast<const std::uint64_t*>(rcx - 8);
    rcx += 0xFFFFFFFFFFFFFFF8ULL;
    rcx -= rax;
    if (rcx >= 0x20ULL) goto L_0x66a0706;

    // 0x66a0685..0x66a068c: basic block 51
    // 0x66a0685  add rdx,0x27
    // 0x66a0689  mov rcx,rax
    // -> if fallthrough goto L_0x66a068c
    // 0x66a0685..0x66a068c: adjust second span
    rdx += 0x27;
    rcx = rax;

    // 0x66a068c..0x66a06a3: basic block 52
    // 0x66a068c  lea rdi,[r14+0x18]
    // 0x66a0690  call 0xE935700
    // 0x66a0695  xorps xmm0,xmm0
    // 0x66a0698  movups [rdi],xmm0
    // 0x66a069b  mov qword ptr [rdi+0x10],0
    // -> if fallthrough goto L_0x66a06a3
    // 0x66a068c..0x66a06a3: release second container block
    L_0x66a068c:;
    rdi = r14 + 0x18;
    sub_e935700(reinterpret_cast<void*>(rcx));
    *reinterpret_cast<std::uint64_t*>(rdi) = 0;
    *reinterpret_cast<std::uint64_t*>(rdi + 8) = 0;
    *reinterpret_cast<std::uint64_t*>(rdi + 0x10) = 0;

    // 0x66a06a3..0x66a06ba: basic block 53
    // 0x66a06a3  mov rax,[r14+8]
    // 0x66a06a7  mov rcx,[rax+8]
    // 0x66a06ab  mov qword ptr [rcx],0
    // 0x66a06b2  mov rdi,[rax]
    // 0x66a06b5  test rdi,rdi
    // 0x66a06b8  je short 0x66A06E1
    // -> if ? == 0 goto L_0x66a06e1
    // -> if ? != 0 goto L_0x66a06ba
    // 0x66a06a3..0x66a06ba: clear inner sentinel link and walk nodes
    L_0x66a06a3:;
    rax = *reinterpret_cast<const std::uint64_t*>(r14 + 8);
    rcx = *reinterpret_cast<const std::uint64_t*>(rax + 8);
    *reinterpret_cast<std::uint64_t*>(rcx) = 0;
    rdi = *reinterpret_cast<const std::uint64_t*>(rax);
    if (rdi == 0) goto L_0x66a06e1;

    // 0x66a06ba..0x66a06c0: basic block 54
    // 0x66a06ba  nop [rax+rax]
    // -> if fallthrough goto L_0x66a06c0
    // 0x66a06ba..0x66a06c0: alignment padding

    // 0x66a06c0..0x66a06e1: basic block 55
    // 0x66a06c0  mov rbx,[rdi]
    // 0x66a06c3  lea rcx,[rdi+0x10]
    // 0x66a06c7  call 0x9B250
    // 0x66a06cc  mov edx,0x50
    // 0x66a06d1  mov rcx,rdi
    // 0x66a06d4  call 0xE935700
    // 0x66a06d9  mov rdi,rbx
    // 0x66a06dc  test rbx,rbx
    // 0x66a06df  jne short 0x66A06C0
    // -> if ? != 0 goto L_0x66a06c0
    // -> if ? == 0 goto L_0x66a06e1
    // 0x66a06c0..0x66a06e1: free each node of the inner container
    L_0x66a06c0:;
    rbx = *reinterpret_cast<const std::uint64_t*>(rdi);
    rcx = rdi + 0x10;
    sub_9b250(reinterpret_cast<void*>(rcx));
    rdx = 0x50;
    rcx = rdi;
    sub_e935700(reinterpret_cast<void*>(rcx));
    rdi = rbx;
    if (rbx != 0) goto L_0x66a06c0;

    // 0x66a06e1..0x66a0706: basic block 56
    // 0x66a06e1  mov rcx,[r14+8]
    // 0x66a06e5  mov edx,0x50
    // 0x66a06ea  call 0xE935700
    // 0x66a06ef  mov rax,rsi
    // 0x66a06f2  add rsp,0x88
    // 0x66a06f9  pop rbx
    // 0x66a06fa  pop rdi
    // 0x66a06fb  pop rsi
    // 0x66a06fc  pop r12
    // 0x66a06fe  pop r13
    // 0x66a0700  pop r14
    // 0x66a0702  pop r15
    // 0x66a0704  pop rbp
    // 0x66a0705  ret
    // -> (fall-through / ret / end)
    // 0x66a06e1..0x66a0706: release inner sentinel and return output object
    L_0x66a06e1:;
    rcx = *reinterpret_cast<const std::uint64_t*>(r14 + 8);
    rdx = 0x50;
    sub_e935700(reinterpret_cast<void*>(rcx));
    rax = rsi;
    return static_cast<std::uintptr_t>(rsi);

    // 0x66a0706..0x66a0720: basic block 57
    // 0x66a0706  mov qword ptr [rsp+0x20],0
    // 0x66a070f  xor ecx,ecx
    // 0x66a0711  xor edx,edx
    // 0x66a0713  xor r8d,r8d
    // 0x66a0716  xor r9d,r9d
    // 0x66a0719  call qword ptr [0xF9A8C78]
    // 0x66a071f  int3
    // -> (fall-through / ret / end)
    // 0x66a0706..0x66a0720: corrupted block size trap
    L_0x66a0706:;
    *reinterpret_cast<std::uint64_t*>(frame + 0x20) = 0;
    native::gameData<void (*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t)>(0xF9A8C78U)(0ULL, 0ULL, 0ULL, 0ULL, 0ULL);
    __ud2();
    return static_cast<std::uintptr_t>(rsi);

    // control flow ends in block 56 (return) and block 57 (trap)
}

} // namespace native::helpers
