// LIFT 0x67d0b00 size 0x4ee 1.26.62.01 sub_67d0b00
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67d0b00.h"
#include "client/features/render/native/helpers/sub_e935700.h"


namespace native::helpers {

// Layout assertion: the packed state structs mirror every observed field offset.
static_assert(offsetof(sub_67d0b00_rcx, f48) == 0x48, "sub_67d0b00 rcx layout");
static_assert(offsetof(sub_67d0b00_rdx, f40) == 0x40, "sub_67d0b00 rdx layout");
static_assert(sizeof(sub_67d0b00_rcx) >= 0x49 && sizeof(sub_67d0b00_rdx) >= 0x41, "sub_67d0b00 struct lower bounds");

LIFT_FN(sub_67d0b00, "sub_67d0b00", 0x67d0b00, sub_67d0b00, nullptr);

// Verbatim call instructions from the disassembly of [0x67d0b00, 0x67d0fee) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67d0e5f  call 0xE935700
0x67d0e8a  call 0xE935700
0x67d0f5a  call 0xE935700
0x67d0f92  call 0xE935700
0x67d0fe7  call qword ptr [0xF9A8C78]
#endif

uintptr_t sub_67d0b00(void* self, void* src) {
    uint8_t* a0 = (uint8_t*)self;   // rcx
    uint8_t* a1 = (uint8_t*)src;    // rdx
    uintptr_t rax = 0;
    uintptr_t r8 = 0;
    uintptr_t r9 = 0;
    uintptr_t rdx = 0;
    uintptr_t rsi = 0;
    uintptr_t rdi = 0;
    uint8_t al = 0;

    auto copy_floats = [](uint8_t* dst, const uint8_t* s) {
        for (int i = 0; i < 16; ++i)
            *(float*)(dst + 4u * i) = *(const float*)(s + 4u * i);
    };

    auto move16 = [](uint8_t* dst, uint8_t* s) {
        uintptr_t lo = *(uintptr_t*)(s + 0);
        uintptr_t hi = *(uintptr_t*)(s + 8);
        *(uintptr_t*)(s + 0) = 0;
        *(uintptr_t*)(s + 8) = 0;
        *(uintptr_t*)(dst + 0) = lo;
        *(uintptr_t*)(dst + 8) = hi;
    };

    auto zero24 = [](uint8_t* p) {
        *(uintptr_t*)(p + 0) = 0;
        *(uintptr_t*)(p + 8) = 0;
        *(uintptr_t*)(p + 0x10) = 0;
    };

    // 0x67d0b00..0x67d0b10: basic block 0
    // 0x67d0b06  cmp byte ptr [rcx+0x48],1
    // 0x67d0b0a  jne 0x67D0BE5
    if (a0[0x48] != 1) goto L_0x67d0be5;

    // 0x67d0b10..0x67d0b28: basic block 1
    // 0x67d0b10  movzx r9d,byte ptr [rdx+0x40]
    // 0x67d0b15  movzx r8d,byte ptr [rcx+0x40]
    // 0x67d0b1a  movzx eax,r8b
    // 0x67d0b1e  cmp r9d,1
    // 0x67d0b22  jg 0x67D0CA7
    r9 = a1[0x40];
    r8 = a0[0x40];
    rax = r8;
    if (r9 > 1) goto L_0x67d0ca7;

    // 0x67d0b28..0x67d0b31: basic block 2
    // 0x67d0b28  test r9d,r9d
    // 0x67d0b2b  jne 0x67D0CDD
    if (r9 != 0) goto L_0x67d0cdd;

    // 0x67d0b31..0x67d0b3a: basic block 3
    // 0x67d0b31  cmp eax,1
    // 0x67d0b34  je 0x67D0DD0
    if (rax == 1) goto L_0x67d0dd0;

    // 0x67d0b3a..0x67d0b42: basic block 4
    // 0x67d0b3a  test eax,eax
    // 0x67d0b3c  jne 0x67D0EA3
    if (rax != 0) goto L_0x67d0ea3;

    // 0x67d0b42..0x67d0be5: basic block 5
    // 16 movss pairs copying a1[0x0..0x3C] -> a0[0x0..0x3C]
    copy_floats(a0, a1);
    goto L_0x67d0d55;

    // 0x67d0be5..0x67d0bfb: basic block 6
L_0x67d0be5:
    // 0x67d0be5  mov byte ptr [rcx+0x40],0xFF
    // 0x67d0be9  movzx eax,byte ptr [rdx+0x40]
    // 0x67d0bed  movzx r8d,al
    // 0x67d0bf1  cmp r8d,1
    // 0x67d0bf5  jg 0x67D0CCF
    a0[0x40] = 0xFF;
    rax = a1[0x40];
    al = (uint8_t)rax;
    r8 = rax;
    if (r8 > 1) goto L_0x67d0ccf;

    // 0x67d0bfb..0x67d0c04: basic block 7
    // 0x67d0bfb  test r8d,r8d
    // 0x67d0bfe  jne 0x67D0D32
    if (r8 != 0) goto L_0x67d0d32;

    // 0x67d0c04..0x67d0ca7: basic block 8
    // 16 movss pairs copying a1[0x0..0x3C] -> a0[0x0..0x3C]
    copy_floats(a0, a1);
    goto L_0x67d0d4e;

    // 0x67d0d4e..0x67d0d51: basic block 22
L_0x67d0d4e:
    // 0x67d0d4e  mov [rcx+0x40],al
    a0[0x40] = al;
    goto L_0x67d0d51;

    // 0x67d0d51..0x67d0d55: basic block 23
L_0x67d0d51:
    // 0x67d0d51  mov byte ptr [rcx+0x48],1
    a0[0x48] = 1;
    goto L_0x67d0d55;

    // 0x67d0ca7..0x67d0cb1: basic block 9
L_0x67d0ca7:
    // 0x67d0ca7  cmp r9d,2
    // 0x67d0cab  jne 0x67D0D5C
    if (r9 != 2) goto L_0x67d0d5c;

    // 0x67d0cb1..0x67d0cbb: basic block 10
    // 0x67d0cb1  cmp r8b,1
    // 0x67d0cb5  je 0x67D0E13
    if (r8 == 1) goto L_0x67d0e13;

    // 0x67d0cbb..0x67d0cc4: basic block 11
    // 0x67d0cbb  cmp eax,2
    // 0x67d0cbe  jne 0x67D0F73
    if (rax != 2) goto L_0x67d0f73;

    // 0x67d0cc4..0x67d0ccf: basic block 12
    // 0x67d0cc4  mov rax,[rdx]
    // 0x67d0cc7  mov [rcx],rax
    rax = *(uintptr_t*)(a1 + 0);
    *(uintptr_t*)(a0 + 0) = rax;
    goto L_0x67d0d55;

    // 0x67d0ccf..0x67d0cd5: basic block 13
L_0x67d0ccf:
    // 0x67d0ccf  cmp r8d,2
    // 0x67d0cd3  jne short 0x67D0D51
    if (r8 != 2) goto L_0x67d0d51;

    // 0x67d0cd5..0x67d0cdd: basic block 14
    // 0x67d0cd5  mov rdx,[rdx]
    // 0x67d0cd8  mov [rcx],rdx
    rax = *(uintptr_t*)(a1 + 0);
    *(uintptr_t*)(a0 + 0) = rax;
    goto L_0x67d0d4e;

    // 0x67d0cdd..0x67d0ce7: basic block 15
L_0x67d0cdd:
    // 0x67d0cdd  cmp r8b,1
    // 0x67d0ce1  jne 0x67D0DAA
    if (r8 != 1) goto L_0x67d0daa;

    // 0x67d0ce7..0x67d0cec: basic block 16
    // 0x67d0ce7  cmp rcx,rdx
    // 0x67d0cea  je short 0x67D0D55
    if (a0 == a1) goto L_0x67d0d55;

    // 0x67d0cec..0x67d0cf8: basic block 17
    // 0x67d0cec  mov r8,[rcx]
    // 0x67d0cef  test r8,r8
    // 0x67d0cf2  je 0x67D0FAB
    r8 = *(uintptr_t*)(a0 + 0);
    if (r8 == 0) goto L_0x67d0fab;

    // 0x67d0cf8..0x67d0d0b: basic block 18
    // 0x67d0cf8  mov rax,[rcx+0x10]
    // 0x67d0cfc  sub rax,r8
    // 0x67d0cff  cmp rax,0x1000
    // 0x67d0d05  jb 0x67D0F86
    rax = *(uintptr_t*)(a0 + 0x10);
    rax -= r8;
    if (rax < 0x1000) goto L_0x67d0f86;

    // 0x67d0d0b..0x67d0d20: basic block 19
    // 0x67d0d0b  mov r9,[r8-8]
    // 0x67d0d0f  add r8,0xFFFFFFFFFFFFFFF8
    // 0x67d0d13  sub r8,r9
    // 0x67d0d16  cmp r8,0x20
    // 0x67d0d1a  jae 0x67D0FD4
    r9 = *(uintptr_t*)(r8 - 8);
    r8 -= 8;
    r8 -= r9;
    if (r8 >= 0x20) goto L_0x67d0fd4;

    // 0x67d0d20..0x67d0d32: basic block 20
    // 0x67d0d20  mov rsi,rdx
    // 0x67d0d23  mov rdi,rcx
    // 0x67d0d26  or rax,0x27
    // 0x67d0d2a  mov r8,r9
    // 0x67d0d2d  jmp 0x67D0F8C
    rsi = (uintptr_t)a1;
    rdi = (uintptr_t)a0;
    rax |= 0x27;
    r8 = r9;
    goto L_0x67d0f8c;

    // 0x67d0d32..0x67d0d4e: basic block 21
L_0x67d0d32:
    // 0x67d0d32  mov r8,[rdx+0x10]
    // 0x67d0d36  mov qword ptr [rdx+0x10],0
    // 0x67d0d3e..0x67d0d4a  movups copy a1[0x0..0x10] -> a0[0x0..0x10], zero a1[0x0..0x10]
    r8 = *(uintptr_t*)(a1 + 0x10);
    *(uintptr_t*)(a1 + 0x10) = 0;
    move16(a0, a1);
    *(uintptr_t*)(a0 + 0x10) = r8;
    goto L_0x67d0d4e;

    // 0x67d0d55..0x67d0d5c: basic block 24
L_0x67d0d55:
    // 0x67d0d55  add rsp,0x28; pop rdi; pop rsi; ret
    return rax;

    // 0x67d0d5c..0x67d0d66: basic block 25
L_0x67d0d5c:
    // 0x67d0d5c  cmp r8b,1
    // 0x67d0d60  jne 0x67D0E75
    if (r8 != 1) goto L_0x67d0e75;

    // 0x67d0d66..0x67d0d72: basic block 26
    // 0x67d0d66  mov rax,[rcx]
    // 0x67d0d69  test rax,rax
    // 0x67d0d6c  je 0x67D0E75
    rax = *(uintptr_t*)(a0 + 0);
    if (rax == 0) goto L_0x67d0e75;

    // 0x67d0d72..0x67d0d86: basic block 27
    // 0x67d0d72  mov rdx,[rcx+0x10]
    // 0x67d0d76  sub rdx,rax
    // 0x67d0d79  cmp rdx,0x1000
    // 0x67d0d80  jb 0x67D0E59
    rdx = *(uintptr_t*)(a0 + 0x10);
    rdx -= rax;
    if (rdx < 0x1000) goto L_0x67d0e59;

    // 0x67d0d86..0x67d0d9b: basic block 28
    // 0x67d0d86  mov r8,[rax-8]
    // 0x67d0d8a  add rax,0xFFFFFFFFFFFFFFF8
    // 0x67d0d8e  sub rax,r8
    // 0x67d0d91  cmp rax,0x20
    // 0x67d0d95  jae 0x67D0FD4
    r8 = *(uintptr_t*)(rax - 8);
    rax -= 8;
    rax -= r8;
    if (rax >= 0x20) goto L_0x67d0fd4;

    // 0x67d0d9b..0x67d0daa: basic block 29
    // 0x67d0d9b  mov rsi,rcx
    // 0x67d0d9e  or rdx,0x27
    // 0x67d0da2  mov rax,r8
    // 0x67d0da5  jmp 0x67D0E5C
    rsi = (uintptr_t)a0;
    rdx |= 0x27;
    rax = r8;
    goto L_0x67d0e5c;

    // 0x67d0daa..0x67d0dd0: basic block 30
L_0x67d0daa:
    // 0x67d0daa  mov byte ptr [rcx+0x40],0xFF
    // 0x67d0dae  mov rax,[rdx+0x10]
    // 0x67d0db2  mov qword ptr [rdx+0x10],0
    // 0x67d0dba..0x67d0dc6  movups copy a1[0x0..0x10] -> a0[0x0..0x10], zero a1[0x0..0x10]
    // 0x67d0dc6  mov [rcx+0x10],rax
    // 0x67d0dca  mov byte ptr [rcx+0x40],1
    a0[0x40] = 0xFF;
    rax = *(uintptr_t*)(a1 + 0x10);
    *(uintptr_t*)(a1 + 0x10) = 0;
    move16(a0, a1);
    *(uintptr_t*)(a0 + 0x10) = rax;
    a0[0x40] = 1;
    goto L_0x67d0d55;

    // 0x67d0dd0..0x67d0ddc: basic block 31
L_0x67d0dd0:
    // 0x67d0dd0  mov r8,[rcx]
    // 0x67d0dd3  test r8,r8
    // 0x67d0dd6  je 0x67D0EA3
    r8 = *(uintptr_t*)(a0 + 0);
    if (r8 == 0) goto L_0x67d0ea3;

    // 0x67d0ddc..0x67d0def: basic block 32
    // 0x67d0ddc  mov rax,[rcx+0x10]
    // 0x67d0de0  sub rax,r8
    // 0x67d0de3  cmp rax,0x1000
    // 0x67d0de9  jb 0x67D0E7E
    rax = *(uintptr_t*)(a0 + 0x10);
    rax -= r8;
    if (rax < 0x1000) goto L_0x67d0e7e;

    // 0x67d0def..0x67d0e04: basic block 33
    // 0x67d0def  mov r9,[r8-8]
    // 0x67d0df3  add r8,0xFFFFFFFFFFFFFFF8
    // 0x67d0df7  sub r8,r9
    // 0x67d0dfa  cmp r8,0x20
    // 0x67d0dfe  jae 0x67D0FD4
    r9 = *(uintptr_t*)(r8 - 8);
    r8 -= 8;
    r8 -= r9;
    if (r8 >= 0x20) goto L_0x67d0fd4;

    // 0x67d0e04..0x67d0e13: basic block 34
    // 0x67d0e04  mov rsi,rdx
    // 0x67d0e07  mov rdi,rcx
    // 0x67d0e0a  or rax,0x27
    // 0x67d0e0e  mov r8,r9
    // 0x67d0e11  jmp short 0x67D0E84
    rsi = (uintptr_t)a1;
    rdi = (uintptr_t)a0;
    rax |= 0x27;
    r8 = r9;
    goto L_0x67d0e84;

    // 0x67d0e13..0x67d0e1f: basic block 35
L_0x67d0e13:
    // 0x67d0e13  mov r8,[rcx]
    // 0x67d0e16  test r8,r8
    // 0x67d0e19  je 0x67D0F73
    r8 = *(uintptr_t*)(a0 + 0);
    if (r8 == 0) goto L_0x67d0f73;

    // 0x67d0e1f..0x67d0e32: basic block 36
    // 0x67d0e1f  mov rax,[rcx+0x10]
    // 0x67d0e23  sub rax,r8
    // 0x67d0e26  cmp rax,0x1000
    // 0x67d0e2c  jb 0x67D0F4E
    rax = *(uintptr_t*)(a0 + 0x10);
    rax -= r8;
    if (rax < 0x1000) goto L_0x67d0f4e;

    // 0x67d0e32..0x67d0e47: basic block 37
    // 0x67d0e32  mov r9,[r8-8]
    // 0x67d0e36  add r8,0xFFFFFFFFFFFFFFF8
    // 0x67d0e3a  sub r8,r9
    // 0x67d0e3d  cmp r8,0x20
    // 0x67d0e41  jae 0x67D0FD4
    r9 = *(uintptr_t*)(r8 - 8);
    r8 -= 8;
    r8 -= r9;
    if (r8 >= 0x20) goto L_0x67d0fd4;

    // 0x67d0e47..0x67d0e59: basic block 38
    // 0x67d0e47  mov rsi,rdx
    // 0x67d0e4a  mov rdi,rcx
    // 0x67d0e4d  or rax,0x27
    // 0x67d0e51  mov r8,r9
    // 0x67d0e54  jmp 0x67D0F54
    rsi = (uintptr_t)a1;
    rdi = (uintptr_t)a0;
    rax |= 0x27;
    r8 = r9;
    goto L_0x67d0f54;

    // 0x67d0e59..0x67d0e5c: basic block 39
L_0x67d0e59:
    // 0x67d0e59  mov rsi,rcx
    rsi = (uintptr_t)a0;
    goto L_0x67d0e5c;

    // 0x67d0e5c..0x67d0e75: basic block 40
L_0x67d0e5c:
    // 0x67d0e5c  mov rcx,rax
    // 0x67d0e5f  call 0xE935700   -> native::sub_e935700
    // 0x67d0e64  xorps xmm0,xmm0
    // 0x67d0e67  mov rcx,rsi
    // 0x67d0e6a  movups [rsi],xmm0
    // 0x67d0e6d  mov qword ptr [rsi+0x10],0
    rax = (uintptr_t)native::sub_e935700((void*)rax);
    zero24((uint8_t*)rsi);
    goto L_0x67d0e75;

    // 0x67d0e75..0x67d0e7e: basic block 41
L_0x67d0e75:
    // 0x67d0e75  mov byte ptr [rcx+0x40],0xFF   (rcx == rsi == a0 here)
    // 0x67d0e79  jmp 0x67D0D55
    a0[0x40] = 0xFF;
    goto L_0x67d0d55;

    // 0x67d0e7e..0x67d0e84: basic block 42
L_0x67d0e7e:
    // 0x67d0e7e  mov rsi,rdx   (rdx == a1 here)
    // 0x67d0e81  mov rdi,rcx   (rcx == a0 here)
    rsi = (uintptr_t)a1;
    rdi = (uintptr_t)a0;
    goto L_0x67d0e84;

    // 0x67d0e84..0x67d0ea3: basic block 43
L_0x67d0e84:
    // 0x67d0e84  mov rcx,r8
    // 0x67d0e87  mov rdx,rax
    // 0x67d0e8a  call 0xE935700   -> native::sub_e935700
    // 0x67d0e92  mov rcx,rdi
    // 0x67d0e95  movups [rdi],xmm0
    // 0x67d0e98  mov qword ptr [rdi+0x10],0
    // 0x67d0ea0  mov rdx,rsi
    rax = (uintptr_t)native::sub_e935700((void*)r8);
    zero24((uint8_t*)rdi);
    rdx = rsi;
    goto L_0x67d0ea3;

    // 0x67d0ea3..0x67d0f4e: basic block 44
L_0x67d0ea3:
    // 0x67d0ea3  mov byte ptr [rcx+0x40],0xFF
    // 0x67d0ea7..0x67d0f40  16 movss pairs copying a1[0x0..0x3C] -> a0[0x0..0x3C]
    // 0x67d0f45  mov byte ptr [rcx+0x40],0
    a0[0x40] = 0xFF;
    copy_floats(a0, a1);
    a0[0x40] = 0;
    goto L_0x67d0d55;

    // 0x67d0f4e..0x67d0f54: basic block 45
L_0x67d0f4e:
    // 0x67d0f4e  mov rsi,rdx   (rdx == a1 here)
    // 0x67d0f51  mov rdi,rcx   (rcx == a0 here)
    rsi = (uintptr_t)a1;
    rdi = (uintptr_t)a0;
    goto L_0x67d0f54;

    // 0x67d0f54..0x67d0f73: basic block 46
L_0x67d0f54:
    // 0x67d0f54  mov rcx,r8
    // 0x67d0f57  mov rdx,rax
    // 0x67d0f5a  call 0xE935700   -> native::sub_e935700
    // 0x67d0f62  mov rcx,rdi
    // 0x67d0f65  movups [rdi],xmm0
    // 0x67d0f68  mov qword ptr [rdi+0x10],0
    // 0x67d0f70  mov rdx,rsi
    rax = (uintptr_t)native::sub_e935700((void*)r8);
    zero24((uint8_t*)rdi);
    rdx = rsi;
    goto L_0x67d0f73;

    // 0x67d0f73..0x67d0f86: basic block 47
L_0x67d0f73:
    // 0x67d0f73  mov byte ptr [rcx+0x40],0xFF
    // 0x67d0f77  mov rax,[rdx]
    // 0x67d0f7a  mov [rcx],rax
    // 0x67d0f7d  mov byte ptr [rcx+0x40],2
    a0[0x40] = 0xFF;
    rax = *(uintptr_t*)(a1 + 0);
    *(uintptr_t*)(a0 + 0) = rax;
    a0[0x40] = 2;
    goto L_0x67d0d55;

    // 0x67d0f86..0x67d0f8c: basic block 48
L_0x67d0f86:
    // 0x67d0f86  mov rsi,rdx   (rdx == a1 here)
    // 0x67d0f89  mov rdi,rcx   (rcx == a0 here)
    rsi = (uintptr_t)a1;
    rdi = (uintptr_t)a0;
    goto L_0x67d0f8c;

    // 0x67d0f8c..0x67d0fab: basic block 49
L_0x67d0f8c:
    // 0x67d0f8c  mov rcx,r8
    // 0x67d0f8f  mov rdx,rax
    // 0x67d0f92  call 0xE935700   -> native::sub_e935700
    // 0x67d0f9a  mov rcx,rdi
    // 0x67d0f9d  movups [rdi],xmm0
    // 0x67d0fa0  mov qword ptr [rdi+0x10],0
    // 0x67d0fa8  mov rdx,rsi
    rax = (uintptr_t)native::sub_e935700((void*)r8);
    zero24((uint8_t*)rdi);
    rdx = rsi;
    goto L_0x67d0fab;

    // 0x67d0fab..0x67d0fd4: basic block 50
L_0x67d0fab:
    // 0x67d0fab  mov rax,[rdx]
    // 0x67d0fae  mov [rcx],rax
    // 0x67d0fb1  mov rax,[rdx+8]
    // 0x67d0fb5  mov [rcx+8],rax
    // 0x67d0fb9  mov rax,[rdx+0x10]
    // 0x67d0fbd  mov [rcx+0x10],rax
    // 0x67d0fc1..0x67d0fc7  zero a1[0x0..0x10]
    rax = *(uintptr_t*)(a1 + 0);
    *(uintptr_t*)(a0 + 0) = rax;
    rax = *(uintptr_t*)(a1 + 8);
    *(uintptr_t*)(a0 + 8) = rax;
    rax = *(uintptr_t*)(a1 + 0x10);
    *(uintptr_t*)(a0 + 0x10) = rax;
    *(uintptr_t*)(a1 + 0) = 0;
    *(uintptr_t*)(a1 + 8) = 0;
    *(uintptr_t*)(a1 + 0x10) = 0;
    goto L_0x67d0d55;

    // 0x67d0fd4..0x67d0fee: basic block 51
L_0x67d0fd4:
    // 0x67d0fd4  mov qword ptr [rsp+0x20],0  (dead stack store, not read)
    // 0x67d0fe7  call qword ptr [0xF9A8C78]   -> data slot function pointer
    rax = native::gameData<uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t)>(0xF9A8C78)(0, 0, 0, 0);
    return rax;
}

} // namespace native::helpers
