// LIFT 0xe80c600 size 0x1286 1.26.62.01 sub_e80c600
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e80c600.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

extern "C" void* sub_e812740(void*, void*, void*, uint64_t, uint64_t, uint64_t, uint64_t, uint64_t, uint64_t);
extern "C" void* sub_ebce430(void*, uint64_t, uint64_t);
extern "C" void sub_45eb70(void*, void*);
extern "C" void sub_45eb90(void*, void*);
extern "C" void sub_74c870(void*, void*);
extern "C" void* sub_9bc830(uint64_t);
extern "C" void sub_e935700(void*, uint64_t);

namespace native::helpers {

LIFT_FN(sub_e80c600, "sub_e80c600", 0xe80c600, sub_e80c600, nullptr);

// Verbatim call instructions from the disassembly of [0xe80c600, 0xe80d886) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe80c653  call qword ptr [0xF99FFA0]
0xe80c6e3  call r10
0xe80c7b8  call r10
0xe80c840  call r10
0xe80c90d  call r10
0xe80cf16  call 0xEEC6ED0
0xe80cf40  call 0xEBCE430
0xe80cf55  call 0xEBCE430
0xe80cf6a  call 0xEBCE430
0xe80cfb4  call 0xEBCE430
0xe80d122  call qword ptr [0xF99FFA0]
0xe80d137  call qword ptr [0xF99FFA0]
0xe80d14f  call qword ptr [0xF99FFA0]
0xe80d18d  call r11
0xe80d1c2  call r10
0xe80d2c2  call qword ptr [0xF99FFA0]
0xe80d2f7  call qword ptr [0xF99FFA0]
0xe80d314  call 0x45EB70
0xe80d336  call 0x45EB90
0xe80d456  call r10
0xe80d46a  call 0xEEC6EC0
0xe80d4c3  call r10
0xe80d506  call r10
0xe80d553  call r10
0xe80d5f5  call 0xE812740
0xe80d6bf  call qword ptr [0xF99FFA0]
0xe80d6eb  call qword ptr [0xF99FFA0]
0xe80d6fd  call 0x45EB70
0xe80d714  call 0x45EB90
0xe80d77a  call 0x74C870
0xe80d7d4  call 0xE935700
0xe80d837  call 0xE935700
0xe80d862  call 0x9BC830
0xe80d87f  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xe80c600, 0xe80d886) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

extern "C" void* sub_eec6ec0(void*, const void*, std::size_t);

uintptr_t sub_e80c600(void* self, void* a1, void* a2, void* a3, void* a4) {
    uintptr_t r13 = reinterpret_cast<uintptr_t>(self);
    uintptr_t r14 = reinterpret_cast<uintptr_t>(a1);
    uintptr_t rbx = reinterpret_cast<uintptr_t>(a2);
    uintptr_t rsi = reinterpret_cast<uintptr_t>(a3);
    uintptr_t r15 = reinterpret_cast<uintptr_t>(a4);
    uintptr_t rdi = 0;
    uintptr_t r12 = 0;
    uintptr_t rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    alignas(16) std::byte frame[0x3a0];
    uintptr_t rbp = reinterpret_cast<uintptr_t>(frame + 0x80);
    auto z16 = [](uintptr_t p) {
        reinterpret_cast<uint64_t*>(p)[0] = 0;
        reinterpret_cast<uint64_t*>(p)[1] = 0;
    };
    auto c32 = [](uintptr_t d, uintptr_t s) {
        reinterpret_cast<uint64_t*>(d)[0] = reinterpret_cast<uint64_t*>(s)[0];
        reinterpret_cast<uint64_t*>(d)[1] = reinterpret_cast<uint64_t*>(s)[1];
        reinterpret_cast<uint64_t*>(d)[2] = reinterpret_cast<uint64_t*>(s)[2];
        reinterpret_cast<uint64_t*>(d)[3] = reinterpret_cast<uint64_t*>(s)[3];
    };
    auto c16 = [](uintptr_t d, uintptr_t s) {
        reinterpret_cast<uint64_t*>(d)[0] = reinterpret_cast<const uint64_t*>(s)[0];
        reinterpret_cast<uint64_t*>(d)[1] = reinterpret_cast<const uint64_t*>(s)[1];
    };
    // 0xe80c600..0xe80c668: basic block 0
    // 0xe80c600  push rbp
    // 0xe80c601  push r15
    // 0xe80c603  push r14
    // 0xe80c605  push r13
    // 0xe80c607  push r12
    // 0xe80c609  push rsi
    // 0xe80c60a  push rdi
    // 0xe80c60b  push rbx
    // 0xe80c60c  sub rsp,0x328
    // 0xe80c613  lea rbp,[rsp+0x80]
    // 0xe80c61b  movaps [rbp+0x290],xmm6
    // 0xe80c622  mov qword ptr [rbp+0x288],0xFFFFFFFFFFFFFFFE
    // 0xe80c62d  mov rsi,r9
    // 0xe80c630  mov rbx,r8
    // 0xe80c633  mov r14,rdx
    // 0xe80c636  mov r13,rcx
    // 0xe80c639  mov r15,[rbp+0x310]
    // 0xe80c640  mov rcx,[0x1233E1A8]
    // 0xe80c647  mov rax,[rcx]
    // 0xe80c64a  mov rax,[rax+8]
    // 0xe80c64e  mov edx,0x2268
    // 0xe80c653  call qword ptr [0xF99FFA0]
    // 0xe80c659  mov rdi,rax
    // 0xe80c65c  mov r12,rax
    // 0xe80c65f  test rax,rax
    // 0xe80c662  je 0xE80D85D
    // -> if ret@e80c653 == 0 goto L_0xe80d85d
    // -> if ret@e80c653 != 0 goto L_0xe80c668
    // [open] translate statements for this block
    L_0xe80c600:;
    {
        uintptr_t allocator = reinterpret_cast<uintptr_t>(native::gameData<void*>(0x1233E1A8));
        uintptr_t vtbl = *reinterpret_cast<uintptr_t*>(allocator);
        uintptr_t fn = *reinterpret_cast<uintptr_t*>(vtbl + 8);
        using Fn = void* (*)(void*, uintptr_t);
        rdi = reinterpret_cast<uintptr_t>(reinterpret_cast<Fn>(fn)(reinterpret_cast<void*>(allocator), 0x2268));
    }
    r12 = rdi;
    if (rdi == 0) goto L_0xe80d85d;
    goto L_0xe80c668;

    // 0xe80c668..0xe80c702: basic block 1
    // 0xe80c668  movzx eax,byte ptr [r15]
    // 0xe80c66c  mov [rbp+0x27F],al
    // 0xe80c672  mov eax,[rsi]
    // 0xe80c674  mov [rbp+0x278],eax
    // 0xe80c67a  mov word ptr [r12+0x24],1
    // 0xe80c682  lea rax,[rdi+0x28]
    // 0xe80c686  mov [rbp+0x250],rax
    // 0xe80c68d  xorps xmm0,xmm0
    // 0xe80c690  movups [r12+0x28],xmm0
    // 0xe80c696  movups [r12+0x38],xmm0
    // 0xe80c69c  movups [r12+0x48],xmm0
    // 0xe80c6a2  mov [rbp+0x280],r12
    // 0xe80c6a9  mov qword ptr [r12+0x58],0
    // 0xe80c6b2  mov rcx,[0x12ADF800]
    // 0xe80c6b9  mov rax,[rcx]
    // 0xe80c6bc  mov rax,[rax+8]
    // 0xe80c6c0  mov r10,[0xF99FFA0]
    // 0xe80c6c7  mov dword ptr [rsp+0x28],0
    // 0xe80c6cf  mov qword ptr [rsp+0x20],0
    // 0xe80c6d8  mov r8d,0x48
    // 0xe80c6de  xor edx,edx
    // 0xe80c6e0  xor r9d,r9d
    // 0xe80c6e3  call r10
    // 0xe80c6e6  nop
    // 0xe80c6e7  mov r15,rax
    // 0xe80c6ea  mov rsi,[rbp+0x280]
    // 0xe80c6f1  mov rdx,[rsi+0x48]
    // 0xe80c6f5  mov rax,[rsi+0x50]
    // 0xe80c6f9  cmp rdx,rax
    // 0xe80c6fc  je 0xE80C787
    // -> if *(ret@e80c653+0x48) == *(ret@e80c653+0x50) goto L_0xe80c787
    // -> if *(ret@e80c653+0x48) != *(ret@e80c653+0x50) goto L_0xe80c702
    // [open] translate statements for this block
    L_0xe80c668:;
    *reinterpret_cast<uint8_t*>(rbp + 0x27f) = *reinterpret_cast<uint8_t*>(r15);
    *reinterpret_cast<uint32_t*>(rbp + 0x278) = *reinterpret_cast<uint32_t*>(rsi);
    *reinterpret_cast<uint16_t*>(r12 + 0x24) = 1;
    *reinterpret_cast<uintptr_t*>(rbp + 0x250) = rdi + 0x28;
    z16(r12 + 0x28); z16(r12 + 0x38); z16(r12 + 0x48);
    *reinterpret_cast<uintptr_t*>(rbp + 0x280) = r12;
    *reinterpret_cast<uint64_t*>(r12 + 0x58) = 0;
    {
        uintptr_t allocator2 = reinterpret_cast<uintptr_t>(native::gameData<void*>(0x12adf800));
        uintptr_t vtbl = *reinterpret_cast<uintptr_t*>(allocator2);
        uintptr_t fn = *reinterpret_cast<uintptr_t*>(vtbl + 8);
        using Fn = void* (*)(void*, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
        r15 = reinterpret_cast<uintptr_t>(reinterpret_cast<Fn>(fn)(reinterpret_cast<void*>(allocator2), 0, 0x48, 0, 0, 0));
    }
    rsi = *reinterpret_cast<uintptr_t*>(rbp + 0x280);
    rdx = *reinterpret_cast<uintptr_t*>(rsi + 0x48);
    rax = *reinterpret_cast<uintptr_t*>(rsi + 0x50);
    if (rdx == rax) goto L_0xe80c787;
    goto L_0xe80c702;

    // 0xe80c702..0xe80c712: basic block 2
    // 0xe80c702  mov r9,rax
    // 0xe80c705  sub r9,rdx
    // 0xe80c708  add r9,0xFFFFFFFFFFFFFFF8
    // 0xe80c70c  cmp r9,0x38
    // 0xe80c710  jb short 0xE80C766
    // -> if (*(ret@e80c653+0x50) - *(ret@e80c653+0x48))-0x8 <u 0x38 goto L_0xe80c766
    // -> if (*(ret@e80c653+0x50) - *(ret@e80c653+0x48))-0x8 >=u 0x38 goto L_0xe80c712
    // [open] translate statements for this block
    L_0xe80c702:;
    r9 = rax - rdx - 8;
    if (r9 < 0x38) goto L_0xe80c766;
    goto L_0xe80c712;

    // 0xe80c712..0xe80c71e: basic block 3
    // 0xe80c712  mov rcx,r15
    // 0xe80c715  sub rcx,rdx
    // 0xe80c718  cmp rcx,0x20
    // 0xe80c71c  jb short 0xE80C766
    // -> if (ret@e80c6e3 - *(ret@e80c653+0x48)) <u 0x20 goto L_0xe80c766
    // -> if (ret@e80c6e3 - *(ret@e80c653+0x48)) >=u 0x20 goto L_0xe80c71e
    // [open] translate statements for this block
    L_0xe80c712:;
    rcx = r15 - rdx;
    if (rcx < 0x20) goto L_0xe80c766;
    goto L_0xe80c71e;

    // 0xe80c71e..0xe80c740: basic block 4
    // 0xe80c71e  shr r9,3
    // 0xe80c722  inc r9
    // 0xe80c725  mov r10,r9
    // 0xe80c728  and r10,0xFFFFFFFFFFFFFFFC
    // 0xe80c72c  lea rcx,[r15+r10*8]
    // 0xe80c730  lea r8,[rdx+r10*8]
    // 0xe80c734  xor r11d,r11d
    // 0xe80c737  nop [rax+rax]
    // -> if fallthrough goto L_0xe80c740
    // [open] translate statements for this block
    L_0xe80c71e:;
    r9 >>= 3;
    r9 += 1;
    r10 = r9 & ~static_cast<uintptr_t>(3);
    rcx = r15 + r10 * 8;
    r8 = rdx + r10 * 8;
    r11 = 0;
    goto L_0xe80c740;

    // 0xe80c740..0xe80c75f: basic block 5
    // 0xe80c740  movups xmm0,[rdx+r11*8]
    // 0xe80c745  movups xmm1,[rdx+r11*8+0x10]
    // 0xe80c74b  movups [r15+r11*8],xmm0
    // 0xe80c750  movups [r15+r11*8+0x10],xmm1
    // 0xe80c756  add r11,4
    // 0xe80c75a  cmp r10,r11
    // 0xe80c75d  jne short 0xE80C740
    // -> if (((*(ret@e80c653+0x50) - *(ret@e80c653+0x48))-0x8 >>u 0x3)+0x1 & -0x4) != ? goto L_0xe80c740
    // -> if (((*(ret@e80c653+0x50) - *(ret@e80c653+0x48))-0x8 >>u 0x3)+0x1 & -0x4) == ? goto L_0xe80c75f
    // [open] translate statements for this block
    L_0xe80c740:;
    c32(r15 + r11 * 8, rdx + r11 * 8);
    r11 += 4;
    if (r10 != r11) goto L_0xe80c740;
    goto L_0xe80c75f;

    // 0xe80c75f..0xe80c764: basic block 6
    // 0xe80c75f  cmp r9,r10
    // 0xe80c762  jne short 0xE80C770
    // -> if ((*(ret@e80c653+0x50) - *(ret@e80c653+0x48))-0x8 >>u 0x3)+0x1 != (((*(ret@e80c653+0x50) - *(ret@e80c653+0x48))-0x8 >>u 0x3)+0x1 & -0x4) goto L_0xe80c770
    // -> if ((*(ret@e80c653+0x50) - *(ret@e80c653+0x48))-0x8 >>u 0x3)+0x1 == (((*(ret@e80c653+0x50) - *(ret@e80c653+0x48))-0x8 >>u 0x3)+0x1 & -0x4) goto L_0xe80c764
    // [open] translate statements for this block
    L_0xe80c75f:;
    if (r9 != r10) goto L_0xe80c770;
    goto L_0xe80c764;

    // 0xe80c764..0xe80c766: basic block 7
    // 0xe80c764  jmp short 0xE80C783
    // -> if jmp goto L_0xe80c783
    // [open] translate statements for this block
    L_0xe80c764:;
    goto L_0xe80c783;

    // 0xe80c766..0xe80c770: basic block 8
    // 0xe80c766  mov rcx,r15
    // 0xe80c769  mov r8,rdx
    // 0xe80c76c  nop [rax]
    // -> if fallthrough goto L_0xe80c770
    // [open] translate statements for this block
    L_0xe80c766:;
    rcx = r15;
    r8 = rdx;
    goto L_0xe80c770;

    // 0xe80c770..0xe80c783: basic block 9
    // 0xe80c770  mov rdx,[r8]
    // 0xe80c773  mov [rcx],rdx
    // 0xe80c776  add r8,8
    // 0xe80c77a  add rcx,8
    // 0xe80c77e  cmp r8,rax
    // 0xe80c781  jne short 0xE80C770
    // -> if ? != *(ret@e80c653+0x50) goto L_0xe80c770
    // -> if ? == *(ret@e80c653+0x50) goto L_0xe80c783
    // [open] translate statements for this block
    L_0xe80c770:;
    rdx = *reinterpret_cast<uintptr_t*>(r8);
    *reinterpret_cast<uint64_t*>(rcx) = rdx;
    r8 += 8;
    rcx += 8;
    if (r8 != rax) goto L_0xe80c770;
    goto L_0xe80c783;

    // 0xe80c783..0xe80c787: basic block 10
    // 0xe80c783  mov rdx,[rsi+0x48]
    // -> if fallthrough goto L_0xe80c787
    // [open] translate statements for this block
    L_0xe80c783:;
    rdx = *reinterpret_cast<uintptr_t*>(rsi + 0x48);
    goto L_0xe80c787;

    // 0xe80c787..0xe80c793: basic block 11
    // 0xe80c787  mov rcx,[0x12ADF800]
    // 0xe80c78e  test rdx,rdx
    // 0xe80c791  je short 0xE80C7CA
    // -> if *(ret@e80c653+0x48) == 0 goto L_0xe80c7ca
    // -> if *(ret@e80c653+0x48) != 0 goto L_0xe80c793
    // [open] translate statements for this block
    L_0xe80c787:;
    rcx = reinterpret_cast<uintptr_t>(native::gameData<void*>(0x12adf800));
    if (rdx == 0) goto L_0xe80c7ca;
    goto L_0xe80c793;

    // 0xe80c793..0xe80c7ca: basic block 12
    // 0xe80c793  mov rax,[rcx]
    // 0xe80c796  mov rax,[rax+8]
    // 0xe80c79a  mov r10,[0xF99FFA0]
    // 0xe80c7a1  mov dword ptr [rsp+0x28],0
    // 0xe80c7a9  mov qword ptr [rsp+0x20],0
    // 0xe80c7b2  xor r8d,r8d
    // 0xe80c7b5  xor r9d,r9d
    // 0xe80c7b8  call r10
    // 0xe80c7bb  nop
    // 0xe80c7bc  mov rcx,[0x12ADF800]
    // 0xe80c7c3  mov rsi,[rbp+0x280]
    // -> if fallthrough goto L_0xe80c7ca
    // [open] translate statements for this block
    L_0xe80c793:;
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    {
        using Fn = void* (*)(void*, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
        reinterpret_cast<Fn>(rax)(reinterpret_cast<void*>(rcx), rdx, 0, 0, 0, 0);
    }
    rcx = reinterpret_cast<uintptr_t>(native::gameData<void*>(0x12adf800));
    rsi = *reinterpret_cast<uintptr_t*>(rbp + 0x280);
    goto L_0xe80c7ca;

    // 0xe80c7ca..0xe80c85b: basic block 13
    // 0xe80c7ca  lea rax,[rdi+0x40]
    // 0xe80c7ce  mov [rbp+0x258],rax
    // 0xe80c7d5  mov [rsi+0x48],r15
    // 0xe80c7d9  mov rax,r15
    // 0xe80c7dc  add rax,0x48
    // 0xe80c7e0  mov [rsi+0x58],rax
    // 0xe80c7e4  xorps xmm0,xmm0
    // 0xe80c7e7  movups [r15+0x30],xmm0
    // 0xe80c7ec  movups [r15+0x20],xmm0
    // 0xe80c7f1  movups [r15+0x10],xmm0
    // 0xe80c7f6  movups [r15],xmm0
    // 0xe80c7fa  mov qword ptr [r15+0x40],0
    // 0xe80c802  mov rax,[rsi+0x48]
    // 0xe80c806  add rax,0x48
    // 0xe80c80a  mov [rsi+0x50],rax
    // 0xe80c80e  movups [rsi+0x60],xmm0
    // 0xe80c812  movups [rsi+0x70],xmm0
    // 0xe80c816  mov rax,[rcx]
    // 0xe80c819  mov rax,[rax+8]
    // 0xe80c81d  mov r10,[0xF99FFA0]
    // 0xe80c824  mov dword ptr [rsp+0x28],0
    // 0xe80c82c  mov qword ptr [rsp+0x20],0
    // 0xe80c835  mov r8d,0x48
    // 0xe80c83b  xor edx,edx
    // 0xe80c83d  xor r9d,r9d
    // 0xe80c840  call r10
    // 0xe80c843  nop
    // 0xe80c844  mov r15,rax
    // 0xe80c847  mov rsi,[rbp+0x280]
    // 0xe80c84e  mov rdx,[rsi+0x68]
    // 0xe80c852  mov rax,[rsi+0x70]
    // 0xe80c856  cmp rdx,rax
    // 0xe80c859  je short 0xE80C8D7
    // -> if *(ret@e80c653+0x68) == *(ret@e80c653+0x70) goto L_0xe80c8d7
    // -> if *(ret@e80c653+0x68) != *(ret@e80c653+0x70) goto L_0xe80c85b
    // [open] translate statements for this block
    L_0xe80c7ca:;
    rax = rdi + 0x40;
    *reinterpret_cast<uintptr_t*>(rbp + 0x258) = rax;
    *reinterpret_cast<uintptr_t*>(rsi + 0x48) = r15;
    rax = r15 + 0x48;
    *reinterpret_cast<uintptr_t*>(rsi + 0x58) = rax;
    z16(r15 + 0x30); z16(r15 + 0x20); z16(r15 + 0x10); z16(r15);
    *reinterpret_cast<uint64_t*>(r15 + 0x40) = 0;
    rax = *reinterpret_cast<uintptr_t*>(rsi + 0x48);
    rax += 0x48;
    *reinterpret_cast<uintptr_t*>(rsi + 0x50) = rax;
    z16(rsi + 0x60); z16(rsi + 0x70);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    {
        using Fn = void* (*)(void*, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
        r15 = reinterpret_cast<uintptr_t>(reinterpret_cast<Fn>(rax)(reinterpret_cast<void*>(rcx), 0, 0x48, 0, 0, 0));
    }
    rsi = *reinterpret_cast<uintptr_t*>(rbp + 0x280);
    rdx = *reinterpret_cast<uintptr_t*>(rsi + 0x68);
    rax = *reinterpret_cast<uintptr_t*>(rsi + 0x70);
    if (rdx == rax) goto L_0xe80c8d7;
    goto L_0xe80c85b;

    // 0xe80c85b..0xe80c86b: basic block 14
    // 0xe80c85b  mov r9,rax
    // 0xe80c85e  sub r9,rdx
    // 0xe80c861  add r9,0xFFFFFFFFFFFFFFF8
    // 0xe80c865  cmp r9,0x38
    // 0xe80c869  jb short 0xE80C8B6
    // -> if (*(ret@e80c653+0x70) - *(ret@e80c653+0x68))-0x8 <u 0x38 goto L_0xe80c8b6
    // -> if (*(ret@e80c653+0x70) - *(ret@e80c653+0x68))-0x8 >=u 0x38 goto L_0xe80c86b
    // [open] translate statements for this block
    L_0xe80c85b:;
    r9 = rax - rdx - 8;
    if (r9 < 0x38) goto L_0xe80c8b6;
    goto L_0xe80c86b;

    // 0xe80c86b..0xe80c877: basic block 15
    // 0xe80c86b  mov rcx,r15
    // 0xe80c86e  sub rcx,rdx
    // 0xe80c871  cmp rcx,0x20
    // 0xe80c875  jb short 0xE80C8B6
    // -> if (ret@e80c840 - *(ret@e80c653+0x68)) <u 0x20 goto L_0xe80c8b6
    // -> if (ret@e80c840 - *(ret@e80c653+0x68)) >=u 0x20 goto L_0xe80c877
    // [open] translate statements for this block
    L_0xe80c86b:;
    rcx = r15 - rdx;
    if (rcx < 0x20) goto L_0xe80c8b6;
    goto L_0xe80c877;

    // 0xe80c877..0xe80c890: basic block 16
    // 0xe80c877  shr r9,3
    // 0xe80c87b  inc r9
    // 0xe80c87e  mov r10,r9
    // 0xe80c881  and r10,0xFFFFFFFFFFFFFFFC
    // 0xe80c885  lea rcx,[r15+r10*8]
    // 0xe80c889  lea r8,[rdx+r10*8]
    // 0xe80c88d  xor r11d,r11d
    // -> if fallthrough goto L_0xe80c890
    // [open] translate statements for this block
    L_0xe80c877:;
    r9 >>= 3;
    r9 += 1;
    r10 = r9 & ~static_cast<uintptr_t>(3);
    rcx = r15 + r10 * 8;
    r8 = rdx + r10 * 8;
    r11 = 0;
    goto L_0xe80c890;

    // 0xe80c890..0xe80c8af: basic block 17
    // 0xe80c890  movups xmm0,[rdx+r11*8]
    // 0xe80c895  movups xmm1,[rdx+r11*8+0x10]
    // 0xe80c89b  movups [r15+r11*8],xmm0
    // 0xe80c8a0  movups [r15+r11*8+0x10],xmm1
    // 0xe80c8a6  add r11,4
    // 0xe80c8aa  cmp r10,r11
    // 0xe80c8ad  jne short 0xE80C890
    // -> if (((*(ret@e80c653+0x70) - *(ret@e80c653+0x68))-0x8 >>u 0x3)+0x1 & -0x4) != ? goto L_0xe80c890
    // -> if (((*(ret@e80c653+0x70) - *(ret@e80c653+0x68))-0x8 >>u 0x3)+0x1 & -0x4) == ? goto L_0xe80c8af
    // [open] translate statements for this block
    L_0xe80c890:;
    c32(r15 + r11 * 8, rdx + r11 * 8);
    r11 += 4;
    if (r10 != r11) goto L_0xe80c890;
    goto L_0xe80c8af;

    // 0xe80c8af..0xe80c8b4: basic block 18
    // 0xe80c8af  cmp r9,r10
    // 0xe80c8b2  jne short 0xE80C8C0
    // -> if ((*(ret@e80c653+0x70) - *(ret@e80c653+0x68))-0x8 >>u 0x3)+0x1 != (((*(ret@e80c653+0x70) - *(ret@e80c653+0x68))-0x8 >>u 0x3)+0x1 & -0x4) goto L_0xe80c8c0
    // -> if ((*(ret@e80c653+0x70) - *(ret@e80c653+0x68))-0x8 >>u 0x3)+0x1 == (((*(ret@e80c653+0x70) - *(ret@e80c653+0x68))-0x8 >>u 0x3)+0x1 & -0x4) goto L_0xe80c8b4
    // [open] translate statements for this block
    L_0xe80c8af:;
    if (r9 != r10) goto L_0xe80c8c0;
    goto L_0xe80c8b4;

    // 0xe80c8b4..0xe80c8b6: basic block 19
    // 0xe80c8b4  jmp short 0xE80C8D3
    // -> if jmp goto L_0xe80c8d3
    // [open] translate statements for this block
    L_0xe80c8b4:;
    goto L_0xe80c8d3;

    // 0xe80c8b6..0xe80c8c0: basic block 20
    // 0xe80c8b6  mov rcx,r15
    // 0xe80c8b9  mov r8,rdx
    // 0xe80c8bc  nop [rax]
    // -> if fallthrough goto L_0xe80c8c0
    // [open] translate statements for this block
    L_0xe80c8b6:;
    rcx = r15;
    r8 = rdx;
    goto L_0xe80c8c0;

    // 0xe80c8c0..0xe80c8d3: basic block 21
    // 0xe80c8c0  mov rdx,[r8]
    // 0xe80c8c3  mov [rcx],rdx
    // 0xe80c8c6  add r8,8
    // 0xe80c8ca  add rcx,8
    // 0xe80c8ce  cmp r8,rax
    // 0xe80c8d1  jne short 0xE80C8C0
    // -> if ? != *(ret@e80c653+0x70) goto L_0xe80c8c0
    // -> if ? == *(ret@e80c653+0x70) goto L_0xe80c8d3
    // [open] translate statements for this block
    L_0xe80c8c0:;
    rdx = *reinterpret_cast<uintptr_t*>(r8);
    *reinterpret_cast<uint64_t*>(rcx) = rdx;
    r8 += 8;
    rcx += 8;
    if (r8 != rax) goto L_0xe80c8c0;
    goto L_0xe80c8d3;

    // 0xe80c8d3..0xe80c8d7: basic block 22
    // 0xe80c8d3  mov rdx,[rsi+0x68]
    // -> if fallthrough goto L_0xe80c8d7
    // [open] translate statements for this block
    L_0xe80c8d3:;
    rdx = *reinterpret_cast<uintptr_t*>(rsi + 0x68);
    goto L_0xe80c8d7;

    // 0xe80c8d7..0xe80c8dc: basic block 23
    // 0xe80c8d7  test rdx,rdx
    // 0xe80c8da  je short 0xE80C911
    // -> if *(ret@e80c653+0x68) == 0 goto L_0xe80c911
    // -> if *(ret@e80c653+0x68) != 0 goto L_0xe80c8dc
    // [open] translate statements for this block
    L_0xe80c8d7:;
    if (rdx == 0) goto L_0xe80c911;
    goto L_0xe80c8dc;

    // 0xe80c8dc..0xe80c8e8: basic block 24
    // 0xe80c8dc  mov rcx,[0x12ADF800]
    // 0xe80c8e3  test rcx,rcx
    // 0xe80c8e6  je short 0xE80C911
    // -> if *(&data_12adf800) == 0 goto L_0xe80c911
    // -> if *(&data_12adf800) != 0 goto L_0xe80c8e8
    // [open] translate statements for this block
    L_0xe80c8dc:;
    rcx = reinterpret_cast<uintptr_t>(native::gameData<void*>(0x12adf800));
    if (rcx == 0) goto L_0xe80c911;
    goto L_0xe80c8e8;

    // 0xe80c8e8..0xe80c911: basic block 25
    // 0xe80c8e8  mov rax,[rcx]
    // 0xe80c8eb  mov rax,[rax+8]
    // 0xe80c8ef  mov r10,[0xF99FFA0]
    // 0xe80c8f6  mov dword ptr [rsp+0x28],0
    // 0xe80c8fe  mov qword ptr [rsp+0x20],0
    // 0xe80c907  xor r8d,r8d
    // 0xe80c90a  xor r9d,r9d
    // 0xe80c90d  call r10
    // 0xe80c910  nop
    // -> if fallthrough goto L_0xe80c911
    // [open] translate statements for this block
    L_0xe80c8e8:;
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    {
        using Fn = void* (*)(void*, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
        reinterpret_cast<Fn>(rax)(reinterpret_cast<void*>(rcx), rdx, 0, 0, 0, 0);
    }
    goto L_0xe80c911;

    // 0xe80c911..0xe80d30d: basic block 26
    // 0xe80c911  mov [rbp+0x248],r13
    // 0xe80c918  lea rax,[rdi+0x60]
    // 0xe80c91c  mov [rbp+0x260],rax
    // 0xe80c923  mov rsi,[rbp+0x280]
    // 0xe80c92a  mov [rsi+0x68],r15
    // 0xe80c92e  mov rax,r15
    // 0xe80c931  add rax,0x48
    // 0xe80c935  mov [rsi+0x78],rax
    // 0xe80c939  xorps xmm0,xmm0
    // 0xe80c93c  movups [r15+0x30],xmm0
    // 0xe80c941  movups [r15+0x20],xmm0
    // 0xe80c946  movups [r15+0x10],xmm0
    // 0xe80c94b  movups [r15],xmm0
    // 0xe80c94f  mov qword ptr [r15+0x40],0
    // 0xe80c957  mov rax,[rsi+0x68]
    // 0xe80c95b  add rax,0x48
    // 0xe80c95f  mov [rsi+0x70],rax
    // 0xe80c963  lea r13,[rdi+0xA8]
    // 0xe80c96a  mov qword ptr [rsi+0xA8],0
    // 0xe80c975  mov qword ptr [rsi+0x110],0
    // 0xe80c980  mov qword ptr [rsi+0x100],0
    // 0xe80c98b  mov qword ptr [rsi+0x107],0
    // 0xe80c996  mov qword ptr [rsi+0x120],0
    // 0xe80c9a1  mov qword ptr [rsi+0x188],0
    // 0xe80c9ac  mov qword ptr [rsi+0x178],0
    // 0xe80c9b7  mov qword ptr [rsi+0x17F],0
    // 0xe80c9c2  mov qword ptr [rsi+0x198],0
    // 0xe80c9cd  mov qword ptr [rsi+0x200],0
    // 0xe80c9d8  mov qword ptr [rsi+0x1F0],0
    // 0xe80c9e3  mov qword ptr [rsi+0x1F7],0
    // 0xe80c9ee  mov qword ptr [rsi+0x210],0
    // 0xe80c9f9  mov qword ptr [rsi+0x278],0
    // 0xe80ca04  mov qword ptr [rsi+0x268],0
    // 0xe80ca0f  mov qword ptr [rsi+0x26F],0
    // 0xe80ca1a  mov qword ptr [rsi+0x288],0
    // 0xe80ca25  mov qword ptr [rsi+0x2F0],0
    // 0xe80ca30  mov qword ptr [rsi+0x2E0],0
    // 0xe80ca3b  mov qword ptr [rsi+0x2E7],0
    // 0xe80ca46  mov qword ptr [rsi+0x300],0
    // 0xe80ca51  mov qword ptr [rsi+0x368],0
    // 0xe80ca5c  mov qword ptr [rsi+0x358],0
    // 0xe80ca67  mov qword ptr [rsi+0x35F],0
    // 0xe80ca72  mov qword ptr [rsi+0x378],0
    // 0xe80ca7d  mov qword ptr [rsi+0x3E0],0
    // 0xe80ca88  mov qword ptr [rsi+0x3D0],0
    // 0xe80ca93  mov qword ptr [rsi+0x3D7],0
    // 0xe80ca9e  mov qword ptr [rsi+0x3F0],0
    // 0xe80caa9  mov qword ptr [rsi+0x458],0
    // 0xe80cab4  mov qword ptr [rsi+0x448],0
    // 0xe80cabf  mov qword ptr [rsi+0x44F],0
    // 0xe80caca  mov qword ptr [rsi+0x468],0
    // 0xe80cad5  mov qword ptr [rsi+0x4D0],0
    // 0xe80cae0  mov qword ptr [rsi+0x4C7],0
    // 0xe80caeb  mov qword ptr [rsi+0x4C0],0
    // 0xe80caf6  mov qword ptr [rsi+0x4E0],0
    // 0xe80cb01  mov qword ptr [rsi+0x548],0
    // 0xe80cb0c  mov qword ptr [rsi+0x53F],0
    // 0xe80cb17  mov qword ptr [rsi+0x538],0
    // 0xe80cb22  mov qword ptr [rsi+0x558],0
    // 0xe80cb2d  mov qword ptr [rsi+0x5C0],0
    // 0xe80cb38  mov qword ptr [rsi+0x5B7],0
    // 0xe80cb43  mov qword ptr [rsi+0x5B0],0
    // 0xe80cb4e  mov qword ptr [rsi+0x5D0],0
    // 0xe80cb59  mov qword ptr [rsi+0x638],0
    // 0xe80cb64  mov qword ptr [rsi+0x62F],0
    // 0xe80cb6f  mov qword ptr [rsi+0x628],0
    // 0xe80cb7a  mov qword ptr [rsi+0x648],0
    // 0xe80cb85  mov qword ptr [rsi+0x6B0],0
    // 0xe80cb90  mov qword ptr [rsi+0x6A7],0
    // 0xe80cb9b  mov qword ptr [rsi+0x6A0],0
    // 0xe80cba6  mov qword ptr [rsi+0x6C0],0
    // 0xe80cbb1  mov qword ptr [rsi+0x728],0
    // 0xe80cbbc  mov qword ptr [rsi+0x71F],0
    // 0xe80cbc7  mov qword ptr [rsi+0x718],0
    // 0xe80cbd2  mov qword ptr [rsi+0x738],0
    // 0xe80cbdd  mov qword ptr [rsi+0x7A0],0
    // 0xe80cbe8  mov qword ptr [rsi+0x797],0
    // 0xe80cbf3  mov qword ptr [rsi+0x790],0
    // 0xe80cbfe  mov qword ptr [rsi+0x7B0],0
    // 0xe80cc09  mov qword ptr [rsi+0x818],0
    // 0xe80cc14  mov qword ptr [rsi+0x80F],0
    // 0xe80cc1f  mov qword ptr [rsi+0x808],0
    // 0xe80cc2a  mov qword ptr [rsi+0x828],0
    // 0xe80cc35  mov qword ptr [rsi+0x890],0
    // 0xe80cc40  mov qword ptr [rsi+0x887],0
    // 0xe80cc4b  mov qword ptr [rsi+0x880],0
    // 0xe80cc56  mov qword ptr [rsi+0x8A0],0
    // 0xe80cc61  mov qword ptr [rsi+0x908],0
    // 0xe80cc6c  mov qword ptr [rsi+0x8FF],0
    // 0xe80cc77  mov qword ptr [rsi+0x8F8],0
    // 0xe80cc82  mov qword ptr [rsi+0x918],0
    // 0xe80cc8d  mov qword ptr [rsi+0x980],0
    // 0xe80cc98  mov qword ptr [rsi+0x977],0
    // 0xe80cca3  mov qword ptr [rsi+0x970],0
    // 0xe80ccae  mov qword ptr [rsi+0x990],0
    // 0xe80ccb9  mov qword ptr [rsi+0x9F8],0
    // 0xe80ccc4  mov qword ptr [rsi+0x9EF],0
    // 0xe80cccf  mov qword ptr [rsi+0x9E8],0
    // 0xe80ccda  mov qword ptr [rsi+0xA08],0
    // 0xe80cce5  mov qword ptr [rsi+0xA70],0
    // 0xe80ccf0  mov qword ptr [rsi+0xA67],0
    // 0xe80ccfb  mov qword ptr [rsi+0xA60],0
    // 0xe80cd06  mov qword ptr [rsi+0xA80],0
    // 0xe80cd11  mov qword ptr [rsi+0xAE8],0
    // 0xe80cd1c  mov qword ptr [rsi+0xADF],0
    // 0xe80cd27  mov qword ptr [rsi+0xAD8],0
    // 0xe80cd32  mov qword ptr [rsi+0xAF8],0
    // 0xe80cd3d  mov qword ptr [rsi+0xB60],0
    // 0xe80cd48  mov qword ptr [rsi+0xB57],0
    // 0xe80cd53  mov qword ptr [rsi+0xB50],0
    // 0xe80cd5e  mov qword ptr [rsi+0xB70],0
    // 0xe80cd69  mov qword ptr [rsi+0xBD8],0
    // 0xe80cd74  mov qword ptr [rsi+0xBCF],0
    // 0xe80cd7f  mov qword ptr [rsi+0xBC8],0
    // 0xe80cd8a  mov qword ptr [rsi+0xBE8],0
    // 0xe80cd95  mov qword ptr [rsi+0xC50],0
    // 0xe80cda0  mov qword ptr [rsi+0xC47],0
    // 0xe80cdab  mov qword ptr [rsi+0xC40],0
    // 0xe80cdb6  mov qword ptr [rsi+0xC60],0
    // 0xe80cdc1  mov qword ptr [rsi+0xCC8],0
    // 0xe80cdcc  mov qword ptr [rsi+0xCBF],0
    // 0xe80cdd7  mov qword ptr [rsi+0xCB8],0
    // 0xe80cde2  mov qword ptr [rsi+0xCD8],0
    // 0xe80cded  mov qword ptr [rsi+0xD40],0
    // 0xe80cdf8  mov qword ptr [rsi+0xD37],0
    // 0xe80ce03  mov qword ptr [rsi+0xD30],0
    // 0xe80ce0e  mov qword ptr [rsi+0xD50],0
    // 0xe80ce19  mov qword ptr [rsi+0xDB8],0
    // 0xe80ce24  mov qword ptr [rsi+0xDAF],0
    // 0xe80ce2f  mov qword ptr [rsi+0xDA8],0
    // 0xe80ce3a  mov qword ptr [rsi+0xDC8],0
    // 0xe80ce45  mov qword ptr [rsi+0xE30],0
    // 0xe80ce50  mov qword ptr [rsi+0xE27],0
    // 0xe80ce5b  mov qword ptr [rsi+0xE20],0
    // 0xe80ce66  mov qword ptr [rsi+0xE40],0
    // 0xe80ce71  mov qword ptr [rsi+0xEA8],0
    // 0xe80ce7c  mov qword ptr [rsi+0xE9F],0
    // 0xe80ce87  mov qword ptr [rsi+0xE98],0
    // 0xe80ce92  mov qword ptr [rsi+0xEB8],0
    // 0xe80ce9d  mov qword ptr [rsi+0xF20],0
    // 0xe80cea8  mov qword ptr [rsi+0xF17],0
    // 0xe80ceb3  mov qword ptr [rsi+0xF10],0
    // 0xe80cebe  mov qword ptr [rsi+0xF30],0
    // 0xe80cec9  mov qword ptr [rsi+0xF98],0
    // 0xe80ced4  mov qword ptr [rsi+0xF8F],0
    // 0xe80cedf  mov qword ptr [rsi+0xF88],0
    // 0xe80ceea  mov dword ptr [rsi+0xFA8],0
    // 0xe80cef4  mov [rsi+0xFB0],r13
    // 0xe80cefb  mov word ptr [rsi+0xFB8],0
    // 0xe80cf04  lea r15,[rdi+0xFBC]
    // 0xe80cf0b  mov r8d,0x104
    // 0xe80cf11  mov rcx,r15
    // 0xe80cf14  xor edx,edx
    // 0xe80cf16  call 0xEEC6ED0
    // 0xe80cf1b  lea rcx,[rdi+0x90]
    // 0xe80cf22  mov qword ptr [rsi+0x11D8],0
    // 0xe80cf2d  mov qword ptr [rsi+0x11DD],0
    // 0xe80cf38  mov r8d,8
    // 0xe80cf3e  xor edx,edx
    // 0xe80cf40  call 0xEBCE430
    // 0xe80cf45  nop
    // 0xe80cf46  lea rcx,[rdi+0x98]
    // 0xe80cf4d  mov r8d,0x10
    // 0xe80cf53  xor edx,edx
    // 0xe80cf55  call 0xEBCE430
    // 0xe80cf5a  nop
    // 0xe80cf5b  lea rcx,[rdi+0x80]
    // 0xe80cf62  mov r8d,0x10
    // 0xe80cf68  xor edx,edx
    // 0xe80cf6a  call 0xEBCE430
    // 0xe80cf6f  nop
    // 0xe80cf70  mov rax,[rbp+0x280]
    // 0xe80cf77  mov qword ptr [rax+0x1248],0
    // 0xe80cf82  lea rcx,[rdi+0x2250]
    // 0xe80cf89  mov [rbp+0x270],rcx
    // 0xe80cf90  xorps xmm6,xmm6
    // 0xe80cf93  movups [rax+0x2250],xmm6
    // 0xe80cf9a  mov qword ptr [rax+0x2260],0
    // 0xe80cfa5  lea rcx,[rdi+0x1250]
    // 0xe80cfac  mov r8d,0x1000
    // 0xe80cfb2  xor edx,edx
    // 0xe80cfb4  call 0xEBCE430
    // 0xe80cfb9  nop
    // 0xe80cfba  movaps xmm0,[0xF4EDD40]
    // 0xe80cfc1  movaps [rbp+0xB0],xmm0
    // 0xe80cfc8  movaps xmm0,[0xF4EDD30]
    // 0xe80cfcf  movaps [rbp+0xA0],xmm0
    // 0xe80cfd6  movaps xmm0,[0xF4EDD20]
    // 0xe80cfdd  movaps [rbp+0x90],xmm0
    // 0xe80cfe4  movaps xmm0,[0xF4EDD10]
    // 0xe80cfeb  movaps [rbp+0x80],xmm0
    // 0xe80cff2  movaps xmm0,[0xF4EDD00]
    // 0xe80cff9  movaps [rbp+0x70],xmm0
    // 0xe80cffd  movaps xmm0,[0xF4EDCF0]
    // 0xe80d004  movaps [rbp+0x60],xmm0
    // 0xe80d008  mov dword ptr [rbp+0xC0],0xFFFFFFFF
    // 0xe80d012  lea rax,[rbp+0xB0]
    // 0xe80d019  mov dword ptr [rbp+0xD0],0
    // 0xe80d023  mov dword ptr [rbp+0xD8],1
    // 0xe80d02d  lea rcx,[rbp+0x60]
    // 0xe80d031  mov [rbp+0xE0],rcx
    // 0xe80d038  mov dword ptr [rbp+0xE8],0
    // 0xe80d042  mov dword ptr [rbp+0xF0],0
    // 0xe80d04c  mov dword ptr [rbp+0xF8],1
    // 0xe80d056  lea rcx,[rbp+0x74]
    // 0xe80d05a  mov [rbp+0x100],rcx
    // 0xe80d061  mov dword ptr [rbp+0x108],0
    // 0xe80d06b  movaps [rbp+0x110],xmm6
    // 0xe80d072  movaps [rbp+0x120],xmm6
    // 0xe80d079  mov dword ptr [rbp+0x110],2
    // 0xe80d083  movaps [rbp+0x130],xmm6
    // 0xe80d08a  movaps [rbp+0x140],xmm6
    // 0xe80d091  mov dword ptr [rbp+0x130],2
    // 0xe80d09b  mov dword ptr [rbp+0x150],0
    // 0xe80d0a5  mov dword ptr [rbp+0x158],1
    // 0xe80d0af  mov [rbp+0x160],rax
    // 0xe80d0b6  mov dword ptr [rbp+0x168],0
    // 0xe80d0c0  mov dword ptr [rbp+0x138],1
    // 0xe80d0ca  mov dword ptr [rbp+0x1F0],5
    // 0xe80d0d4  lea rax,[rbp+0xD0]
    // 0xe80d0db  mov [rbp+0x1F8],rax
    // 0xe80d0e2  mov dword ptr [rbp+0x200],0
    // 0xe80d0ec  mov qword ptr [rbp+0x208],0
    // 0xe80d0f7  mov dword ptr [rbp+0x210],1
    // 0xe80d101  mov rax,[0x12BB4930]
    // 0xe80d108  lea rcx,[rbp+0x1F0]
    // 0xe80d10f  lea r8,[rbp+0x268]
    // 0xe80d116  lea r9,[rbp+0xC8]
    // 0xe80d11d  mov edx,1
    // 0xe80d122  call qword ptr [0xF99FFA0]
    // 0xe80d128  nop
    // 0xe80d129  mov rcx,[rbp+0x268]
    // 0xe80d130  mov rax,[rcx]
    // 0xe80d133  mov rax,[rax+0x20]
    // 0xe80d137  call qword ptr [0xF99FFA0]
    // 0xe80d13d  nop
    // 0xe80d13e  mov rsi,rax
    // 0xe80d141  mov rcx,[rbp+0x268]
    // 0xe80d148  mov rax,[rcx]
    // 0xe80d14b  mov rax,[rax+0x18]
    // 0xe80d14f  call qword ptr [0xF99FFA0]
    // 0xe80d155  nop
    // 0xe80d156  lea r12,[rdi+0x1248]
    // 0xe80d15d  mov rcx,[r14]
    // 0xe80d160  mov r10,[rcx+0x80]
    // 0xe80d167  mov r11,[0xF99FFA0]
    // 0xe80d16e  mov [rsp+0x28],r12
    // 0xe80d173  lea rcx,[0xF4EDD54]
    // 0xe80d17a  mov [rsp+0x20],rcx
    // 0xe80d17f  mov rcx,r14
    // 0xe80d182  xor edx,edx
    // 0xe80d184  mov r8,rax
    // 0xe80d187  mov r9,rsi
    // 0xe80d18a  mov rax,r10
    // 0xe80d18d  call r11
    // 0xe80d190  nop
    // 0xe80d191  mov rcx,[0x12ADF800]
    // 0xe80d198  mov rax,[rcx]
    // 0xe80d19b  mov rax,[rax+8]
    // 0xe80d19f  mov r10,[0xF99FFA0]
    // 0xe80d1a6  mov dword ptr [rsp+0x28],0
    // 0xe80d1ae  mov qword ptr [rsp+0x20],0
    // 0xe80d1b7  mov r8d,0x204
    // 0xe80d1bd  xor edx,edx
    // 0xe80d1bf  xor r9d,r9d
    // 0xe80d1c2  call r10
    // 0xe80d1c5  nop
    // 0xe80d1c6  mov dword ptr [rax],0x800000
    // 0xe80d1cc  movaps xmm0,[0xF441430]
    // 0xe80d1d3  movups [rax+4],xmm0
    // 0xe80d1d7  movaps xmm0,[0xF441440]
    // 0xe80d1de  movups [rax+0x14],xmm0
    // 0xe80d1e2  movaps xmm0,[0xF441450]
    // 0xe80d1e9  movups [rax+0x24],xmm0
    // 0xe80d1ed  movaps xmm0,[0xF441460]
    // 0xe80d1f4  movups [rax+0x34],xmm0
    // 0xe80d1f8  movaps xmm0,[0xF441470]
    // 0xe80d1ff  movups [rax+0x44],xmm0
    // 0xe80d203  movaps xmm0,[0xF441480]
    // 0xe80d20a  movups [rax+0x54],xmm0
    // 0xe80d20e  movaps xmm0,[0xF441490]
    // 0xe80d215  movups [rax+0x64],xmm0
    // 0xe80d219  movaps xmm0,[0xF4414A0]
    // 0xe80d220  movups [rax+0x74],xmm0
    // 0xe80d224  movaps xmm0,[0xF4414B0]
    // 0xe80d22b  movups [rax+0x84],xmm0
    // 0xe80d232  movaps xmm0,[0xF4414C0]
    // 0xe80d239  movups [rax+0x94],xmm0
    // 0xe80d240  movaps xmm0,[0xF4414D0]
    // 0xe80d247  movups [rax+0xA4],xmm0
    // 0xe80d24e  movaps xmm0,[0xF4414E0]
    // 0xe80d255  movups [rax+0xB4],xmm0
    // 0xe80d25c  movaps xmm0,[0xF4414F0]
    // 0xe80d263  movups [rax+0xC4],xmm0
    // 0xe80d26a  movaps xmm0,[0xF441500]
    // 0xe80d271  movups [rax+0xD4],xmm0
    // 0xe80d278  movaps xmm0,[0xF441510]
    // 0xe80d27f  movups [rax+0xE4],xmm0
    // 0xe80d286  movaps xmm0,[0xF441520]
    // 0xe80d28d  movups [rax+0xF4],xmm0
    // 0xe80d294  mov rcx,[rbp+0x280]
    // 0xe80d29b  mov [rcx+8],rax
    // 0xe80d29f  mov word ptr [rcx+0x24],0x10
    // 0xe80d2a5  mov rax,[0x12BB4910]
    // 0xe80d2ac  mov rsi,[rax+0x400]
    // 0xe80d2b3  mov rax,[rsi]
    // 0xe80d2b6  mov rax,[rax+0x78]
    // 0xe80d2ba  mov rcx,rsi
    // 0xe80d2bd  mov edx,1
    // 0xe80d2c2  call qword ptr [0xF99FFA0]
    // 0xe80d2c8  nop
    // 0xe80d2c9  mov r9,[rbp+0x280]
    // 0xe80d2d0  mov [r9+0x20],eax
    // 0xe80d2d4  movaps xmm0,[0xF4ED250]
    // 0xe80d2db  movaps [rbp-0x30],xmm0
    // 0xe80d2df  mov rax,[rsi]
    // 0xe80d2e2  mov rax,[rax+0x70]
    // 0xe80d2e6  lea r8,[0xF4ED540]
    // 0xe80d2ed  lea r14,[rbp-0x30]
    // 0xe80d2f1  mov rcx,rsi
    // 0xe80d2f4  mov rdx,r14
    // 0xe80d2f7  call qword ptr [0xF99FFA0]
    // 0xe80d2fd  nop
    // 0xe80d2fe  mov rax,[rbp+0x280]
    // 0xe80d305  mov rcx,[rax]
    // 0xe80d308  test rcx,rcx
    // 0xe80d30b  je short 0xE80D34E
    // -> if ? == 0 goto L_0xe80d34e
    // -> if ? != 0 goto L_0xe80d30d
    // [open] translate statements for this block
    L_0xe80c911:;
    *reinterpret_cast<uintptr_t*>(rbp+0x248) = r13;
    rax = rdi + 0x60;
    *reinterpret_cast<uintptr_t*>(rbp+0x260) = rax;
    rsi = *reinterpret_cast<uintptr_t*>(rbp+0x280);
    *reinterpret_cast<uintptr_t*>(rsi+0x68) = r15;
    rax = r15 + 0x48;
    *reinterpret_cast<uintptr_t*>(rsi+0x78) = rax;
    z16(r15+0x30); z16(r15+0x20); z16(r15+0x10); z16(r15);
    *reinterpret_cast<uint64_t*>(r15+0x40) = 0;
    rax = *reinterpret_cast<uintptr_t*>(rsi+0x68);
    rax += 0x48;
    *reinterpret_cast<uintptr_t*>(rsi+0x70) = rax;
    r13 = rdi + 0xA8;
    *reinterpret_cast<uint64_t*>(rsi+0xA8) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x110) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x100) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x107) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x120) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x188) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x178) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x17F) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x198) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x200) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x1F0) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x1F7) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x210) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x278) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x268) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x26F) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x288) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x2F0) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x2E0) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x2E7) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x300) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x368) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x358) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x35F) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x378) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x3E0) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x3D0) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x3D7) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x3F0) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x458) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x448) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x44F) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x468) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x4D0) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x4C7) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x4C0) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x4E0) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x548) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x53F) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x538) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x558) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x5C0) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x5B7) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x5B0) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x5D0) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x638) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x62F) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x628) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x648) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x6B0) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x6A7) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x6A0) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x6C0) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x728) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x71F) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x718) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x738) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x7A0) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x797) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x790) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x7B0) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x818) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x80F) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x808) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x828) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x890) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x887) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x880) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x8A0) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x908) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x8FF) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x8F8) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x918) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x980) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x977) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x970) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x990) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x9F8) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x9EF) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x9E8) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0xA08) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0xA70) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0xA67) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0xA60) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0xA80) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0xAE8) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0xADF) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0xAD8) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0xAF8) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0xB60) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0xB57) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0xB50) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0xB70) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0xBD8) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0xBCF) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0xBC8) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0xBE8) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0xC50) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0xC47) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0xC40) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0xC60) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0xCC8) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0xCBF) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0xCB8) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0xCD8) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0xD40) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0xD37) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0xD30) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0xD50) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0xDB8) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0xDAF) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0xDA8) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0xDC8) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0xE30) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0xE27) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0xE20) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0xE40) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0xEA8) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0xE9F) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0xE98) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0xEB8) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0xF20) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0xF17) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0xF10) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0xF30) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0xF98) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0xF8F) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0xF88) = 0;
    *reinterpret_cast<uint32_t*>(rsi+0xFA8) = 0;
    *reinterpret_cast<uintptr_t*>(rsi+0xFB0) = r13;
    *reinterpret_cast<uint16_t*>(rsi+0xFB8) = 0;
    r15 = rdi + 0xFBC;
    std::memset(reinterpret_cast<void*>(r15), 0, 0x104);
    rcx = rdi + 0x90;
    *reinterpret_cast<uint64_t*>(rsi+0x11D8) = 0;
    *reinterpret_cast<uint64_t*>(rsi+0x11DD) = 0;
    sub_ebce430(reinterpret_cast<void*>(rcx), 0, 8);
    rcx = rdi + 0x98;
    sub_ebce430(reinterpret_cast<void*>(rcx), 0, 0x10);
    rcx = rdi + 0x80;
    sub_ebce430(reinterpret_cast<void*>(rcx), 0, 0x10);
    rax = *reinterpret_cast<uintptr_t*>(rbp+0x280);
    *reinterpret_cast<uint64_t*>(rax+0x1248) = 0;
    rcx = rdi + 0x2250;
    *reinterpret_cast<uintptr_t*>(rbp+0x270) = rcx;
    z16(rax+0x2250);
    *reinterpret_cast<uint64_t*>(rax+0x2260) = 0;
    rcx = rdi + 0x1250;
    sub_ebce430(reinterpret_cast<void*>(rcx), 0, 0x1000);
    c16(rbp+0xB0, native::imageBase()+0xf4edd40);
    c16(rbp+0xA0, native::imageBase()+0xf4edd30);
    c16(rbp+0x90, native::imageBase()+0xf4edd20);
    c16(rbp+0x80, native::imageBase()+0xf4edd10);
    c16(rbp+0x70, native::imageBase()+0xf4edd00);
    c16(rbp+0x60, native::imageBase()+0xf4edcf0);
    *reinterpret_cast<uint32_t*>(rbp+0xC0) = 0xFFFFFFFF;
    rax = rbp + 0xB0;
    *reinterpret_cast<uint32_t*>(rbp+0xD0) = 0;
    *reinterpret_cast<uint32_t*>(rbp+0xD8) = 1;
    rcx = rbp + 0x60;
    *reinterpret_cast<uintptr_t*>(rbp+0xE0) = rcx;
    *reinterpret_cast<uint32_t*>(rbp+0xE8) = 0;
    *reinterpret_cast<uint32_t*>(rbp+0xF0) = 0;
    *reinterpret_cast<uint32_t*>(rbp+0xF8) = 1;
    rcx = rbp + 0x74;
    *reinterpret_cast<uintptr_t*>(rbp+0x100) = rcx;
    *reinterpret_cast<uint32_t*>(rbp+0x108) = 0;
    z16(rbp+0x110);
    z16(rbp+0x120);
    *reinterpret_cast<uint32_t*>(rbp+0x110) = 2;
    z16(rbp+0x130);
    z16(rbp+0x140);
    *reinterpret_cast<uint32_t*>(rbp+0x130) = 2;
    *reinterpret_cast<uint32_t*>(rbp+0x150) = 0;
    *reinterpret_cast<uint32_t*>(rbp+0x158) = 1;
    *reinterpret_cast<uintptr_t*>(rbp+0x160) = rax;
    *reinterpret_cast<uint32_t*>(rbp+0x168) = 0;
    *reinterpret_cast<uint32_t*>(rbp+0x138) = 1;
    *reinterpret_cast<uint32_t*>(rbp+0x1F0) = 5;
    rax = rbp + 0xD0;
    *reinterpret_cast<uintptr_t*>(rbp+0x1F8) = rax;
    *reinterpret_cast<uint32_t*>(rbp+0x200) = 0;
    *reinterpret_cast<uint64_t*>(rbp+0x208) = 0;
    *reinterpret_cast<uint32_t*>(rbp+0x210) = 1;
    rax = reinterpret_cast<uintptr_t>(native::gameData<void*>(0x12bb4930));
    reinterpret_cast<void(*)(void*,uint64_t,void*,void*)>(rax)(
        reinterpret_cast<void*>(rbp+0x1F0), 1,
        reinterpret_cast<void*>(rbp+0x268), reinterpret_cast<void*>(rbp+0xC8));
    rcx = *reinterpret_cast<uintptr_t*>(rbp+0x268);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax+0x20);
    rsi = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*)>(rax)(reinterpret_cast<void*>(rcx)));
    rcx = *reinterpret_cast<uintptr_t*>(rbp+0x268);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax+0x18);
    rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*)>(rax)(reinterpret_cast<void*>(rcx)));
    r12 = rdi + 0x1248;
    r10 = *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(r14) + 0x80);
    reinterpret_cast<void(*)(void*,uint64_t,uintptr_t,uintptr_t,uintptr_t,uintptr_t)>(r10)(
        reinterpret_cast<void*>(r14), 0, rax, rsi,
        native::imageBase()+0xf4edd54, r12);
    rcx = reinterpret_cast<uintptr_t>(native::gameData<void*>(0x12adf800));
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax+8);
    rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*,uint64_t,uint64_t,uint64_t,uint64_t,uint64_t)>(rax)(
        reinterpret_cast<void*>(rcx), 0, 0x204, 0, 0, 0));
    *reinterpret_cast<uint32_t*>(rax) = 0x800000;
    for (int i = 0; i < 16; ++i)
        c16(rax + 4 + i*0x10, native::imageBase()+0xf441430 + i*0x10);
    *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(rbp+0x280)+8) = rax;
    *reinterpret_cast<uint16_t*>(*reinterpret_cast<uintptr_t*>(rbp+0x280)+0x24) = 0x10;
    rax = reinterpret_cast<uintptr_t>(native::gameData<void*>(0x12bb4910));
    rsi = *reinterpret_cast<uintptr_t*>(rax+0x400);
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    rax = *reinterpret_cast<uintptr_t*>(rax+0x78);
    {
        uint32_t eax = reinterpret_cast<uint32_t(*)(void*,uint64_t)>(rax)(reinterpret_cast<void*>(rsi), 1);
        *reinterpret_cast<uint32_t*>(*reinterpret_cast<uintptr_t*>(rbp+0x280)+0x20) = eax;
    }
    c16(rbp-0x30, native::imageBase()+0xf4ed250);
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    rax = *reinterpret_cast<uintptr_t*>(rax+0x70);
    r14 = rbp - 0x30;
    reinterpret_cast<void(*)(void*,void*,uintptr_t)>(rax)(
        reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(r14), native::imageBase()+0xf4ed540);
    rax = *reinterpret_cast<uintptr_t*>(rbp+0x280);
    rcx = *reinterpret_cast<uintptr_t*>(rax);
    if (rcx == 0) goto L_0xe80d34e;
    goto L_0xe80d30d;

    // 0xe80d30d..0xe80d34e: basic block 27
    // 0xe80d30d  lea rdx,[rbp+0x170]
    // 0xe80d314  call 0x45EB70
    // 0xe80d319  nop
    // 0xe80d31a  mov rax,[rbp+0x170]
    // 0xe80d321  mov rcx,[rbp+0x280]
    // 0xe80d328  mov [rcx+0x10],rax
    // 0xe80d32c  mov rcx,[rcx]
    // 0xe80d32f  lea rdx,[rbp+0x170]
    // 0xe80d336  call 0x45EB90
    // 0xe80d33b  nop
    // 0xe80d33c  mov rax,[rbp+0x170]
    // 0xe80d343  mov rcx,[rbp+0x280]
    // 0xe80d34a  mov [rcx+0x18],rax
    // -> if fallthrough goto L_0xe80d34e
    // [open] translate statements for this block
    L_0xe80d30d:;
    rdx = rbp + 0x170;
    sub_45eb70(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rax = *reinterpret_cast<uintptr_t*>(rbp+0x170);
    rcx = *reinterpret_cast<uintptr_t*>(rbp+0x280);
    *reinterpret_cast<uintptr_t*>(rcx+0x10) = rax;
    rcx = *reinterpret_cast<uintptr_t*>(rcx);
    rdx = rbp + 0x170;
    sub_45eb90(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rax = *reinterpret_cast<uintptr_t*>(rbp+0x170);
    rcx = *reinterpret_cast<uintptr_t*>(rbp+0x280);
    *reinterpret_cast<uintptr_t*>(rcx+0x18) = rax;
    goto L_0xe80d34e;

    // 0xe80d34e..0xe80d35b: basic block 28
    // 0xe80d34e  mov rsi,[r12]
    // 0xe80d352  test rsi,rsi
    // 0xe80d355  je 0xE80D668
    // -> if *(ret@e80c653+0x1248) == 0 goto L_0xe80d668
    // -> if *(ret@e80c653+0x1248) != 0 goto L_0xe80d35b
    // [open] translate statements for this block
    L_0xe80d34e:;
    rsi = *reinterpret_cast<uintptr_t*>(r12);
    if (rsi == 0) goto L_0xe80d668;
    goto L_0xe80d35b;

    // 0xe80d35b..0xe80d4da: basic block 29
    // 0xe80d35b  mov rax,0x4000000200
    // 0xe80d365  mov rcx,[rbp+0x280]
    // 0xe80d36c  mov [rcx+0x11D8],rax
    // 0xe80d373  mov dword ptr [rcx+0x11E0],0x200
    // 0xe80d37d  mov rax,[0x12BB4910]
    // 0xe80d384  mov r12,[rax+0x400]
    // 0xe80d38b  movaps xmm0,[0xF4ED650]
    // 0xe80d392  movaps [rbp+0x1E0],xmm0
    // 0xe80d399  movaps xmm0,[0xF4ED640]
    // 0xe80d3a0  movaps [rbp+0x1D0],xmm0
    // 0xe80d3a7  movaps xmm0,[0xF4ED630]
    // 0xe80d3ae  movaps [rbp+0x1C0],xmm0
    // 0xe80d3b5  movaps xmm0,[0xF4ED620]
    // 0xe80d3bc  movaps [rbp+0x1B0],xmm0
    // 0xe80d3c3  movaps xmm0,[0xF4ED610]
    // 0xe80d3ca  movaps [rbp+0x1A0],xmm0
    // 0xe80d3d1  movaps xmm0,[0xF4ED600]
    // 0xe80d3d8  movaps [rbp+0x190],xmm0
    // 0xe80d3df  movaps xmm0,[0xF4ED5F0]
    // 0xe80d3e6  movaps [rbp+0x180],xmm0
    // 0xe80d3ed  movaps xmm0,[0xF4ED5E0]
    // 0xe80d3f4  movaps [rbp+0x170],xmm0
    // 0xe80d3fb  mov rax,0x800000070
    // 0xe80d405  mov [rbp+0x218],rax
    // 0xe80d40c  lea rax,[rbp+0x170]
    // 0xe80d413  mov [rbp+0x220],rax
    // 0xe80d41a  mov dword ptr [rbp+0x228],1
    // 0xe80d424  mov rax,[r12]
    // 0xe80d428  mov rax,[rax+0x148]
    // 0xe80d42f  mov r10,[0xF99FFA0]
    // 0xe80d436  lea rcx,[rdi+0x80]
    // 0xe80d43d  mov [rsp+0x20],rcx
    // 0xe80d442  lea r9,[0xF4ED550]
    // 0xe80d449  lea rdx,[rbp+0x218]
    // 0xe80d450  mov rcx,r12
    // 0xe80d453  mov r8,rsi
    // 0xe80d456  call r10
    // 0xe80d459  nop
    // 0xe80d45a  lea rdx,[0xF4ED660]
    // 0xe80d461  mov r8d,0x90
    // 0xe80d467  mov rcx,r14
    // 0xe80d46a  call 0xEEC6EC0
    // 0xe80d46f  mov rax,0x900000088
    // 0xe80d479  mov [rbp+0x230],rax
    // 0xe80d480  mov [rbp+0x238],r14
    // 0xe80d487  mov dword ptr [rbp+0x240],1
    // 0xe80d491  lea rcx,[rdi+0x88]
    // 0xe80d498  mov rax,[r12]
    // 0xe80d49c  mov rax,[rax+0x148]
    // 0xe80d4a3  mov r10,[0xF99FFA0]
    // 0xe80d4aa  mov [rsp+0x20],rcx
    // 0xe80d4af  lea r9,[0xF4ED550]
    // 0xe80d4b6  lea rdx,[rbp+0x230]
    // 0xe80d4bd  mov rcx,r12
    // 0xe80d4c0  mov r8,rsi
    // 0xe80d4c3  call r10
    // 0xe80d4c6  nop
    // 0xe80d4c7  lea r12,[rdi+0x11D8]
    // 0xe80d4ce  mov rcx,[0x12ADF800]
    // 0xe80d4d5  test rcx,rcx
    // 0xe80d4d8  je short 0xE80D559
    // -> if *(&data_12adf800) == 0 goto L_0xe80d559
    // -> if *(&data_12adf800) != 0 goto L_0xe80d4da
    // [open] translate statements for this block
    L_0xe80d35b:;
    rax = 0x4000000200ULL;
    rcx = *reinterpret_cast<uintptr_t*>(rbp+0x280);
    *reinterpret_cast<uintptr_t*>(rcx+0x11D8) = rax;
    *reinterpret_cast<uint32_t*>(rcx+0x11E0) = 0x200;
    rax = reinterpret_cast<uintptr_t>(native::gameData<void*>(0x12bb4910));
    r12 = *reinterpret_cast<uintptr_t*>(rax+0x400);
    c16(rbp+0x1E0, native::imageBase()+0xf4ed650);
    c16(rbp+0x1D0, native::imageBase()+0xf4ed640);
    c16(rbp+0x1C0, native::imageBase()+0xf4ed630);
    c16(rbp+0x1B0, native::imageBase()+0xf4ed620);
    c16(rbp+0x1A0, native::imageBase()+0xf4ed610);
    c16(rbp+0x190, native::imageBase()+0xf4ed600);
    c16(rbp+0x180, native::imageBase()+0xf4ed5f0);
    c16(rbp+0x170, native::imageBase()+0xf4ed5e0);
    rax = 0x800000070ULL;
    *reinterpret_cast<uintptr_t*>(rbp+0x218) = rax;
    rax = rbp + 0x170;
    *reinterpret_cast<uintptr_t*>(rbp+0x220) = rax;
    *reinterpret_cast<uint32_t*>(rbp+0x228) = 1;
    rax = *reinterpret_cast<uintptr_t*>(r12);
    rax = *reinterpret_cast<uintptr_t*>(rax+0x148);
    reinterpret_cast<void(*)(void*,void*,uintptr_t,uintptr_t,uintptr_t)>(rax)(
        reinterpret_cast<void*>(r12), reinterpret_cast<void*>(rbp+0x218),
        rsi, native::imageBase()+0xf4ed550, rdi+0x80);
    rdx = native::imageBase()+0xf4ed660;
    r8 = 0x90;
    rcx = r14;
    sub_eec6ec0(reinterpret_cast<void*>(r14), reinterpret_cast<const void*>(native::imageBase()+0xf4ed660), 0x90);
    rax = 0x900000088ULL;
    *reinterpret_cast<uintptr_t*>(rbp+0x230) = rax;
    *reinterpret_cast<uintptr_t*>(rbp+0x238) = r14;
    *reinterpret_cast<uint32_t*>(rbp+0x240) = 1;
    rcx = rdi + 0x88;
    rax = *reinterpret_cast<uintptr_t*>(r12);
    rax = *reinterpret_cast<uintptr_t*>(rax+0x148);
    reinterpret_cast<void(*)(void*,void*,uintptr_t,uintptr_t,uintptr_t)>(rax)(
        reinterpret_cast<void*>(r12), reinterpret_cast<void*>(rbp+0x230),
        rsi, native::imageBase()+0xf4ed550, rdi+0x88);
    r12 = rdi + 0x11D8;
    rcx = reinterpret_cast<uintptr_t>(native::gameData<void*>(0x12adf800));
    if (rcx == 0) goto L_0xe80d559;
    goto L_0xe80d4da;

    // 0xe80d4da..0xe80d520: basic block 30
    // 0xe80d4da  mov eax,[r12]
    // 0xe80d4de  imul r8,rax,0x70
    // 0xe80d4e2  mov rax,[rcx]
    // 0xe80d4e5  mov rax,[rax+8]
    // 0xe80d4e9  mov r10,[0xF99FFA0]
    // 0xe80d4f0  mov dword ptr [rsp+0x28],0
    // 0xe80d4f8  mov qword ptr [rsp+0x20],0
    // 0xe80d501  xor edx,edx
    // 0xe80d503  xor r9d,r9d
    // 0xe80d506  call r10
    // 0xe80d509  nop
    // 0xe80d50a  mov rcx,[0x12ADF800]
    // 0xe80d511  lea rdx,[rdi+0x98]
    // 0xe80d518  mov [rdx],rax
    // 0xe80d51b  test rcx,rcx
    // 0xe80d51e  je short 0xE80D567
    // -> if *(&data_12adf800) == 0 goto L_0xe80d567
    // -> if *(&data_12adf800) != 0 goto L_0xe80d520
    // [open] translate statements for this block
    L_0xe80d4da:;
    rax = *reinterpret_cast<uint32_t*>(r12);
    r8 = rax * 0x70;
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax+8);
    rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*,uint64_t,uint64_t,uint64_t,uint64_t,uint64_t)>(rax)(
        reinterpret_cast<void*>(rcx), 0, r8, 0, 0, 0));
    rcx = reinterpret_cast<uintptr_t>(native::gameData<void*>(0x12adf800));
    rdx = rdi + 0x98;
    *reinterpret_cast<uintptr_t*>(rdx) = rax;
    if (rcx == 0) goto L_0xe80d567;
    goto L_0xe80d520;

    // 0xe80d520..0xe80d559: basic block 31
    // 0xe80d520  mov eax,[r12]
    // 0xe80d524  mov rdx,rax
    // 0xe80d527  shl rdx,7
    // 0xe80d52b  lea r8,[rdx+rax*8]
    // 0xe80d52f  mov rax,[rcx]
    // 0xe80d532  mov rax,[rax+8]
    // 0xe80d536  mov r10,[0xF99FFA0]
    // 0xe80d53d  mov dword ptr [rsp+0x28],0
    // 0xe80d545  mov qword ptr [rsp+0x20],0
    // 0xe80d54e  xor edx,edx
    // 0xe80d550  xor r9d,r9d
    // 0xe80d553  call r10
    // 0xe80d556  nop
    // 0xe80d557  jmp short 0xE80D569
    // -> if jmp goto L_0xe80d569
    // [open] translate statements for this block
    L_0xe80d520:;
    rax = *reinterpret_cast<uint32_t*>(r12);
    rdx = rax;
    rdx <<= 7;
    r8 = rdx + rax*8;
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax+8);
    rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*,uint64_t,uint64_t,uint64_t,uint64_t,uint64_t)>(rax)(
        reinterpret_cast<void*>(rcx), 0, r8, 0, 0, 0));
    goto L_0xe80d569;

    // 0xe80d559..0xe80d567: basic block 32
    // 0xe80d559  lea rax,[rdi+0x98]
    // 0xe80d560  mov qword ptr [rax],0
    // -> if fallthrough goto L_0xe80d567
    // [open] translate statements for this block
    L_0xe80d559:;
    rax = rdi + 0x98;
    *reinterpret_cast<uint64_t*>(rax) = 0;
    goto L_0xe80d567;

    // 0xe80d567..0xe80d569: basic block 33
    // 0xe80d567  xor eax,eax
    // -> if fallthrough goto L_0xe80d569
    // [open] translate statements for this block
    L_0xe80d567:;
    rax = 0;
    goto L_0xe80d569;

    // 0xe80d569..0xe80d582: basic block 34
    // 0xe80d569  mov rcx,[rbp+0x280]
    // 0xe80d570  mov [rcx+0xA0],rax
    // 0xe80d577  xor esi,esi
    // 0xe80d579  lea r14,[0xF847BE0]
    // 0xe80d580  jmp short 0xE80D5B2
    // -> if jmp goto L_0xe80d5b2
    // [open] translate statements for this block
    L_0xe80d569:;
    rcx = *reinterpret_cast<uintptr_t*>(rbp+0x280);
    *reinterpret_cast<uintptr_t*>(rcx+0xA0) = rax;
    rsi = 0;
    r14 = native::imageBase()+0xf847be0;
    goto L_0xe80d5b2;

    // 0xe80d582..0xe80d590: basic block 35
    // 0xe80d582  nop [rax+rax]
    // -> if fallthrough goto L_0xe80d590
    // [open] translate statements for this block
    L_0xe80d582:;
    goto L_0xe80d590;

    // 0xe80d590..0xe80d5b2: basic block 36
    // 0xe80d590  mov rcx,[rbp+0x280]
    // 0xe80d597  mov [rcx+rsi*8+0xFC0],eax
    // 0xe80d59e  mov [rcx+rsi*8+0xFC4],eax
    // 0xe80d5a5  inc rsi
    // 0xe80d5a8  cmp rsi,0x20
    // 0xe80d5ac  je 0xE80D63E
    // -> if ? == 0x20 goto L_0xe80d63e
    // -> if ? != 0x20 goto L_0xe80d5b2
    // [open] translate statements for this block
    L_0xe80d590:;
    rcx = *reinterpret_cast<uintptr_t*>(rbp+0x280);
    *reinterpret_cast<uint32_t*>(rcx + rsi*8 + 0xFC0) = static_cast<uint32_t>(rax);
    *reinterpret_cast<uint32_t*>(rcx + rsi*8 + 0xFC4) = static_cast<uint32_t>(rax);
    rsi += 1;
    if (rsi == 0x20) goto L_0xe80d63e;
    goto L_0xe80d5b2;

    // 0xe80d5b2..0xe80d60e: basic block 37
    // 0xe80d5b2  imul rcx,rsi,0x78
    // 0xe80d5b6  add rcx,r13
    // 0xe80d5b9  mov eax,[r12]
    // 0xe80d5bd  mov edx,eax
    // 0xe80d5bf  shl eax,7
    // 0xe80d5c2  lea r9d,[rax+rdx*8]
    // 0xe80d5c6  mov qword ptr [rsp+0x40],0
    // 0xe80d5cf  mov dword ptr [rsp+0x38],0x88
    // 0xe80d5d7  mov dword ptr [rsp+0x30],3
    // 0xe80d5df  mov word ptr [rsp+0x28],0x400
    // 0xe80d5e6  mov qword ptr [rsp+0x20],0
    // 0xe80d5ef  mov rdx,r14
    // 0xe80d5f2  mov r8,rbx
    // 0xe80d5f5  call 0xE812740
    // 0xe80d5fa  nop
    // 0xe80d5fb  mov edx,[r15]
    // 0xe80d5fe  mov r8d,1
    // 0xe80d604  mov ecx,esi
    // 0xe80d606  shl r8d,cl
    // 0xe80d609  bt edx,esi
    // 0xe80d60c  jb short 0xE80D590
    // -> if bit(*u32(ret@e80c653+0xFBC)) set goto L_0xe80d590
    // -> if bit(*u32(ret@e80c653+0xFBC)) clear goto L_0xe80d60e
    // [open] translate statements for this block
    L_0xe80d5b2:;
    rcx = rsi * 0x78 + r13;
    rax = *reinterpret_cast<uint32_t*>(r12);
    rdx = rax;
    rax <<= 7;
    r9 = rax + rdx*8;
    sub_e812740(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r14),
                reinterpret_cast<void*>(rbx), r9, 0, 0x400, 3, 0x88, 0);
    rdx = *reinterpret_cast<uint32_t*>(r15);
    r8 = 1;
    r8 <<= (rsi & 0x1F);
    if ((rdx >> (rsi & 0x1F)) & 1) goto L_0xe80d590;
    goto L_0xe80d60e;

    // 0xe80d60e..0xe80d63e: basic block 38
    // 0xe80d60e  or edx,r8d
    // 0xe80d611  mov r8,[rbp+0x280]
    // 0xe80d618  mov [r8+0xFBC],edx
    // 0xe80d61f  movzx ecx,word ptr [r8+0xFB8]
    // 0xe80d627  mov [r8+rcx*4+0x10C0],esi
    // 0xe80d62f  inc ecx
    // 0xe80d631  mov [r8+0xFB8],cx
    // 0xe80d639  jmp 0xE80D590
    // -> if jmp goto L_0xe80d590
    // [open] translate statements for this block
    L_0xe80d60e:;
    rdx |= r8;
    r8 = *reinterpret_cast<uintptr_t*>(rbp+0x280);
    *reinterpret_cast<uint32_t*>(r8+0xFBC) = static_cast<uint32_t>(rdx);
    rcx = *reinterpret_cast<uint16_t*>(r8+0xFB8);
    *reinterpret_cast<uint32_t*>(r8 + rcx*4 + 0x10C0) = static_cast<uint32_t>(rsi);
    rcx += 1;
    *reinterpret_cast<uint16_t*>(r8+0xFB8) = static_cast<uint16_t>(rcx);
    goto L_0xe80d590;

    // 0xe80d63e..0xe80d668: basic block 39
    // 0xe80d63e  movzx eax,byte ptr [rbp+0x27F]
    // 0xe80d645  dec eax
    // 0xe80d647  or eax,0x40
    // 0xe80d64a  mov rcx,[rbp+0x280]
    // 0xe80d651  mov [rcx+0x11DC],eax
    // 0xe80d657  cmp dword ptr [rbp+0x278],0x1002
    // 0xe80d661  sete [rcx+0x11E4]
    // -> if fallthrough goto L_0xe80d668
    // [open] translate statements for this block
    L_0xe80d63e:;
    rax = *reinterpret_cast<uint8_t*>(rbp+0x27F);
    rax -= 1;
    rax |= 0x40;
    rcx = *reinterpret_cast<uintptr_t*>(rbp+0x280);
    *reinterpret_cast<uint32_t*>(rcx+0x11DC) = static_cast<uint32_t>(rax);
    *reinterpret_cast<uint8_t*>(rcx+0x11E4) =
        (*reinterpret_cast<uint32_t*>(rbp+0x278) == 0x1002) ? 1 : 0;
    goto L_0xe80d668;

    // 0xe80d668..0xe80d68d: basic block 40
    // 0xe80d668  add rdi,0x11E8
    // 0xe80d66f  xor r13d,r13d
    // 0xe80d672  movaps xmm6,[0xF4ED260]
    // 0xe80d679  lea r14,[0xF4ED540]
    // 0xe80d680  lea rbx,[rbp-0x30]
    // 0xe80d684  lea r15,[rbp+0x170]
    // 0xe80d68b  jmp short 0xE80D69E
    // -> if jmp goto L_0xe80d69e
    // [open] translate statements for this block
    L_0xe80d668:;
    rdi += 0x11E8;
    r13 = 0;
    r14 = native::imageBase()+0xf4ed540;
    rbx = rbp - 0x30;
    r15 = rbp + 0x170;
    goto L_0xe80d69e;

    // 0xe80d68d..0xe80d690: basic block 41
    // 0xe80d68d  nop [rax]
    // -> if fallthrough goto L_0xe80d690
    // [open] translate statements for this block
    L_0xe80d68d:;
    goto L_0xe80d690;

    // 0xe80d690..0xe80d69b: basic block 42
    // 0xe80d690  mov rax,[rbp+0x170]
    // 0xe80d697  mov [rsi+0x10],rax
    // -> if fallthrough goto L_0xe80d69b
    // [open] translate statements for this block
    L_0xe80d690:;
    rax = *reinterpret_cast<uintptr_t*>(rbp+0x170);
    *reinterpret_cast<uintptr_t*>(rsi+0x10) = rax;
    goto L_0xe80d69b;

    // 0xe80d69b..0xe80d69e: basic block 43
    // 0xe80d69b  inc r13d
    // -> if fallthrough goto L_0xe80d69e
    // [open] translate statements for this block
    L_0xe80d69b:;
    r13 += 1;
    goto L_0xe80d69e;

    // 0xe80d69e..0xe80d6a4: basic block 44
    // 0xe80d69e  cmp r13d,2
    // 0xe80d6a2  ja short 0xE80D71F
    // -> if ? >u 0x2 goto L_0xe80d71f
    // -> if ? <=u 0x2 goto L_0xe80d6a4
    // [open] translate statements for this block
    L_0xe80d69e:;
    if (static_cast<uint32_t>(r13) > 2) goto L_0xe80d71f;
    goto L_0xe80d6a4;

    // 0xe80d6a4..0xe80d6fa: basic block 45
    // 0xe80d6a4  mov rax,[0x12BB4910]
    // 0xe80d6ab  mov r12,[rax+0x400]
    // 0xe80d6b2  mov rax,[r12]
    // 0xe80d6b6  mov rax,[rax+0x78]
    // 0xe80d6ba  mov rcx,r12
    // 0xe80d6bd  xor edx,edx
    // 0xe80d6bf  call qword ptr [0xF99FFA0]
    // 0xe80d6c5  nop
    // 0xe80d6c6  mov esi,r13d
    // 0xe80d6c9  shl rsi,5
    // 0xe80d6cd  add rsi,rdi
    // 0xe80d6d0  mov [rsi+0x18],eax
    // 0xe80d6d3  movaps [rbp-0x30],xmm6
    // 0xe80d6d7  mov rax,[r12]
    // 0xe80d6db  mov rax,[rax+0x70]
    // 0xe80d6df  mov rcx,r12
    // 0xe80d6e2  mov rdx,rbx
    // 0xe80d6e5  mov r8,r14
    // 0xe80d6e8  mov r9,rsi
    // 0xe80d6eb  call qword ptr [0xF99FFA0]
    // 0xe80d6f1  nop
    // 0xe80d6f2  mov rcx,[rsi]
    // 0xe80d6f5  test rcx,rcx
    // 0xe80d6f8  je short 0xE80D69B
    // -> if ? == 0 goto L_0xe80d69b
    // -> if ? != 0 goto L_0xe80d6fa
    // [open] translate statements for this block
    L_0xe80d6a4:;
    rax = reinterpret_cast<uintptr_t>(native::gameData<void*>(0x12bb4910));
    r12 = *reinterpret_cast<uintptr_t*>(rax+0x400);
    rax = *reinterpret_cast<uintptr_t*>(r12);
    rax = *reinterpret_cast<uintptr_t*>(rax+0x78);
    {
        uint32_t eax = reinterpret_cast<uint32_t(*)(void*,uint64_t)>(rax)(reinterpret_cast<void*>(r12), 0);
        rsi = (static_cast<uint32_t>(r13) << 5) + rdi;
        *reinterpret_cast<uint32_t*>(rsi+0x18) = eax;
    }
    c16(rbp-0x30, native::imageBase()+0xf4ed260);
    rax = *reinterpret_cast<uintptr_t*>(r12);
    rax = *reinterpret_cast<uintptr_t*>(rax+0x70);
    reinterpret_cast<void(*)(void*,void*,uintptr_t,uintptr_t)>(rax)(
        reinterpret_cast<void*>(r12), reinterpret_cast<void*>(rbx),
        r14, rsi);
    rcx = *reinterpret_cast<uintptr_t*>(rsi);
    if (rcx == 0) goto L_0xe80d69b;
    goto L_0xe80d6fa;

    // 0xe80d6fa..0xe80d71f: basic block 46
    // 0xe80d6fa  mov rdx,r15
    // 0xe80d6fd  call 0x45EB70
    // 0xe80d702  nop
    // 0xe80d703  mov rax,[rbp+0x170]
    // 0xe80d70a  mov [rsi+8],rax
    // 0xe80d70e  mov rcx,[rsi]
    // 0xe80d711  mov rdx,r15
    // 0xe80d714  call 0x45EB90
    // 0xe80d719  nop
    // 0xe80d71a  jmp 0xE80D690
    // -> if jmp goto L_0xe80d690
    // [open] translate statements for this block
    L_0xe80d6fa:;
    sub_45eb70(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r15));
    rax = *reinterpret_cast<uintptr_t*>(rbp+0x170);
    *reinterpret_cast<uintptr_t*>(rsi+8) = rax;
    rcx = *reinterpret_cast<uintptr_t*>(rsi);
    sub_45eb90(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r15));
    goto L_0xe80d690;

    // 0xe80d71f..0xe80d76f: basic block 47
    // 0xe80d71f  mov rdx,[rbp+0x280]
    // 0xe80d726  mov rax,[rdx+0x2260]
    // 0xe80d72d  mov qword ptr [rdx+0x2260],0
    // 0xe80d738  movups xmm0,[rdx+0x2250]
    // 0xe80d73f  xorps xmm1,xmm1
    // 0xe80d742  mov rcx,rax
    // 0xe80d745  sub rcx,[rdx+0x2250]
    // 0xe80d74c  movups [rdx+0x2250],xmm1
    // 0xe80d753  movaps [rbp-0x30],xmm0
    // 0xe80d757  mov [rbp-0x20],rax
    // 0xe80d75b  mov qword ptr [rbp+0x170],0x200
    // 0xe80d766  cmp rcx,0x3FF
    // 0xe80d76d  ja short 0xE80D780
    // -> if ? >u 0x3FF goto L_0xe80d780
    // -> if ? <=u 0x3FF goto L_0xe80d76f
    // [open] translate statements for this block
    L_0xe80d71f:;
    rdx = *reinterpret_cast<uintptr_t*>(rbp+0x280);
    rax = *reinterpret_cast<uintptr_t*>(rdx+0x2260);
    *reinterpret_cast<uint64_t*>(rdx+0x2260) = 0;
    {
        uintptr_t t0 = *reinterpret_cast<uintptr_t*>(rdx+0x2250);
        uintptr_t t1 = *reinterpret_cast<uintptr_t*>(rdx+0x2258);
        *reinterpret_cast<uint64_t*>(rdx+0x2250) = 0;
        *reinterpret_cast<uint64_t*>(rdx+0x2258) = 0;
        *reinterpret_cast<uintptr_t*>(rbp-0x30) = t0;
        *reinterpret_cast<uintptr_t*>(rbp-0x28) = t1;
        *reinterpret_cast<uintptr_t*>(rbp-0x20) = rax;
        rcx = rax - t0;
    }
    *reinterpret_cast<uint64_t*>(rbp+0x170) = 0x200;
    if (rcx > 0x3FF) goto L_0xe80d780;
    goto L_0xe80d76f;

    // 0xe80d76f..0xe80d780: basic block 48
    // 0xe80d76f  lea rcx,[rbp-0x30]
    // 0xe80d773  lea rdx,[rbp+0x170]
    // 0xe80d77a  call 0x74C870
    // 0xe80d77f  nop
    // -> if fallthrough goto L_0xe80d780
    // [open] translate statements for this block
    L_0xe80d76f:;
    rcx = rbp - 0x30;
    rdx = rbp + 0x170;
    sub_74c870(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    goto L_0xe80d780;

    // 0xe80d780..0xe80d793: basic block 49
    // 0xe80d780  mov rax,[rbp+0x270]
    // 0xe80d787  cmp rax,rbx
    // 0xe80d78a  mov rdi,[rbp+0x248]
    // 0xe80d791  je short 0xE80D7FF
    // -> if ? == &stk-0x640 goto L_0xe80d7ff
    // -> if ? != &stk-0x640 goto L_0xe80d793
    // [open] translate statements for this block
    L_0xe80d780:;
    rax = *reinterpret_cast<uintptr_t*>(rbp+0x270);
    rdi = *reinterpret_cast<uintptr_t*>(rbp+0x248);
    if (rax == rbx) goto L_0xe80d7ff;
    goto L_0xe80d793;

    // 0xe80d793..0xe80d7a5: basic block 50
    // 0xe80d793  mov rbx,rax
    // 0xe80d796  mov rcx,[rax]
    // 0xe80d799  test rcx,rcx
    // 0xe80d79c  mov rsi,[rbp+0x280]
    // 0xe80d7a3  je short 0xE80D7E7
    // -> if ? == 0 goto L_0xe80d7e7
    // -> if ? != 0 goto L_0xe80d7a5
    // [open] translate statements for this block
    L_0xe80d793:;
    rbx = rax;
    rcx = *reinterpret_cast<uintptr_t*>(rax);
    rsi = *reinterpret_cast<uintptr_t*>(rbp+0x280);
    if (rcx == 0) goto L_0xe80d7e7;
    goto L_0xe80d7a5;

    // 0xe80d7a5..0xe80d7b8: basic block 51
    // 0xe80d7a5  mov rdx,[rsi+0x2260]
    // 0xe80d7ac  sub rdx,rcx
    // 0xe80d7af  cmp rdx,0x1000
    // 0xe80d7b6  jb short 0xE80D7D4
    // -> if ? <u 0x1000 goto L_0xe80d7d4
    // -> if ? >=u 0x1000 goto L_0xe80d7b8
    // [open] translate statements for this block
    L_0xe80d7a5:;
    rdx = *reinterpret_cast<uintptr_t*>(rsi+0x2260);
    rdx -= rcx;
    if (rdx < 0x1000) goto L_0xe80d7d4;
    goto L_0xe80d7b8;

    // 0xe80d7b8..0xe80d7cd: basic block 52
    // 0xe80d7b8  mov rax,[rcx-8]
    // 0xe80d7bc  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xe80d7c0  sub rcx,rax
    // 0xe80d7c3  cmp rcx,0x20
    // 0xe80d7c7  jae 0xE80D86C
    // -> if ? >=u 0x20 goto L_0xe80d86c
    // -> if ? <u 0x20 goto L_0xe80d7cd
    // [open] translate statements for this block
    L_0xe80d7b8:;
    rax = *reinterpret_cast<uintptr_t*>(rcx-8);
    rcx -= 8;
    rcx -= rax;
    if (rcx >= 0x20) goto L_0xe80d86c;
    goto L_0xe80d7cd;

    // 0xe80d7cd..0xe80d7d4: basic block 53
    // 0xe80d7cd  add rdx,0x27
    // 0xe80d7d1  mov rcx,rax
    // -> if fallthrough goto L_0xe80d7d4
    // [open] translate statements for this block
    L_0xe80d7cd:;
    rdx += 0x27;
    rcx = rax;
    goto L_0xe80d7d4;

    // 0xe80d7d4..0xe80d7e7: basic block 54
    // 0xe80d7d4  call 0xE935700
    // 0xe80d7d9  xorps xmm0,xmm0
    // 0xe80d7dc  movups [rbx],xmm0
    // 0xe80d7df  mov qword ptr [rbx+0x10],0
    // -> if fallthrough goto L_0xe80d7e7
    // [open] translate statements for this block
    L_0xe80d7d4:;
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    z16(rbx);
    *reinterpret_cast<uint64_t*>(rbx+0x10) = 0;
    goto L_0xe80d7e7;

    // 0xe80d7e7..0xe80d7ff: basic block 55
    // 0xe80d7e7  movaps xmm0,[rbp-0x30]
    // 0xe80d7eb  movups [rsi+0x2250],xmm0
    // 0xe80d7f2  mov rax,[rbp-0x20]
    // 0xe80d7f6  mov [rsi+0x2260],rax
    // 0xe80d7fd  jmp short 0xE80D83C
    // -> if jmp goto L_0xe80d83c
    // [open] translate statements for this block
    L_0xe80d7e7:;
    c16(rsi+0x2250, rbp-0x30);
    rax = *reinterpret_cast<uintptr_t*>(rbp-0x20);
    *reinterpret_cast<uintptr_t*>(rsi+0x2260) = rax;
    goto L_0xe80d83c;

    // 0xe80d7ff..0xe80d80f: basic block 56
    // 0xe80d7ff  mov rcx,[rbp-0x30]
    // 0xe80d803  test rcx,rcx
    // 0xe80d806  mov rsi,[rbp+0x280]
    // 0xe80d80d  je short 0xE80D83C
    // -> if ? == 0 goto L_0xe80d83c
    // -> if ? != 0 goto L_0xe80d80f
    // [open] translate statements for this block
    L_0xe80d7ff:;
    rcx = *reinterpret_cast<uintptr_t*>(rbp-0x30);
    rsi = *reinterpret_cast<uintptr_t*>(rbp+0x280);
    if (rcx == 0) goto L_0xe80d83c;
    goto L_0xe80d80f;

    // 0xe80d80f..0xe80d81f: basic block 57
    // 0xe80d80f  mov rdx,[rbp-0x20]
    // 0xe80d813  sub rdx,rcx
    // 0xe80d816  cmp rdx,0x1000
    // 0xe80d81d  jb short 0xE80D837
    // -> if ? <u 0x1000 goto L_0xe80d837
    // -> if ? >=u 0x1000 goto L_0xe80d81f
    // [open] translate statements for this block
    L_0xe80d80f:;
    rdx = *reinterpret_cast<uintptr_t*>(rbp-0x20);
    rdx -= rcx;
    if (rdx < 0x1000) goto L_0xe80d837;
    goto L_0xe80d81f;

    // 0xe80d81f..0xe80d830: basic block 58
    // 0xe80d81f  mov rax,[rcx-8]
    // 0xe80d823  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xe80d827  sub rcx,rax
    // 0xe80d82a  cmp rcx,0x20
    // 0xe80d82e  jae short 0xE80D86C
    // -> if ? >=u 0x20 goto L_0xe80d86c
    // -> if ? <u 0x20 goto L_0xe80d830
    // [open] translate statements for this block
    L_0xe80d81f:;
    rax = *reinterpret_cast<uintptr_t*>(rcx-8);
    rcx -= 8;
    rcx -= rax;
    if (rcx >= 0x20) goto L_0xe80d86c;
    goto L_0xe80d830;

    // 0xe80d830..0xe80d837: basic block 59
    // 0xe80d830  add rdx,0x27
    // 0xe80d834  mov rcx,rax
    // -> if fallthrough goto L_0xe80d837
    // [open] translate statements for this block
    L_0xe80d830:;
    rdx += 0x27;
    rcx = rax;
    goto L_0xe80d837;

    // 0xe80d837..0xe80d83c: basic block 60
    // 0xe80d837  call 0xE935700
    // -> if fallthrough goto L_0xe80d83c
    // [open] translate statements for this block
    L_0xe80d837:;
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    goto L_0xe80d83c;

    // 0xe80d83c..0xe80d85d: basic block 61
    // 0xe80d83c  mov [rdi],rsi
    // 0xe80d83f  mov rax,rdi
    // 0xe80d842  movaps xmm6,[rbp+0x290]
    // 0xe80d849  add rsp,0x328
    // 0xe80d850  pop rbx
    // 0xe80d851  pop rdi
    // 0xe80d852  pop rsi
    // 0xe80d853  pop r12
    // 0xe80d855  pop r13
    // 0xe80d857  pop r14
    // 0xe80d859  pop r15
    // 0xe80d85b  pop rbp
    // 0xe80d85c  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0xe80d83c:;
    *reinterpret_cast<uintptr_t*>(rdi) = rsi;
    rax = rdi;
    return rax;

    // 0xe80d85d..0xe80d86c: basic block 62
    // 0xe80d85d  mov ecx,0x2268
    // 0xe80d862  call 0x9BC830
    // 0xe80d867  jmp 0xE80C668
    // -> if jmp goto L_0xe80c668
    // [open] translate statements for this block
    L_0xe80d85d:;
    sub_9bc830(0x2268);
    goto L_0xe80c668;

    // 0xe80d86c..0xe80d886: basic block 63
    // 0xe80d86c  mov qword ptr [rsp+0x20],0
    // 0xe80d875  xor ecx,ecx
    // 0xe80d877  xor edx,edx
    // 0xe80d879  xor r8d,r8d
    // 0xe80d87c  xor r9d,r9d
    // 0xe80d87f  call qword ptr [0xF9A8C78]
    // 0xe80d885  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0xe80d86c:;
    reinterpret_cast<void(*)(uint64_t,uint64_t,uint64_t,uint64_t,uint64_t)>(native::gameData<void*>(0xf9a8c78))(0,0,0,0,0);
    __fastfail(0);

    // all control paths above either return or terminate
}

} // namespace native::helpers
