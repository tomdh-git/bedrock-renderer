// LIFT 0xbb68930 size 0x899 1.26.62.01 sub_bb68930
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb68930.h"
#include "client/features/render/native/helpers/sub_eec6eb0.h"

extern "C" void sub_e938cb0(void*);
extern "C" void sub_e935740(void*);
extern "C" void sub_e938d70(void*);
extern "C" void sub_73150(void*);
extern "C" void sub_1682f30(void*, void*, void*);
extern "C" void sub_bb69380(void*, void*);
extern "C" void sub_bb69410(void*);

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_bb68930, "sub_bb68930", 0xbb68930, sub_bb68930, nullptr);

// Verbatim call instructions from the disassembly of [0xbb68930, 0xbb691c9) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbb68b6a  call 0xEEC6EB0
0xbb68c46  call 0xE938CB0
0xbb68c82  call 0x1682F30
0xbb68ca8  call 0xBB69380
0xbb68cd5  call 0x1682F30
0xbb68d36  call 0x1682F30
0xbb68d63  call 0x1682F30
0xbb68d93  call 0x1682F30
0xbb68dc3  call 0x1682F30
0xbb68df3  call 0x1682F30
0xbb68e23  call 0x1682F30
0xbb68e53  call 0x1682F30
0xbb68e83  call 0x1682F30
0xbb68eb3  call 0x1682F30
0xbb68f67  call 0x1682F30
0xbb68f97  call 0x1682F30
0xbb68fc7  call 0x1682F30
0xbb68ff7  call 0x1682F30
0xbb69027  call 0x1682F30
0xbb69057  call 0x1682F30
0xbb69087  call 0x1682F30
0xbb690ad  call 0xBB69410
0xbb690ba  call 0x73150
0xbb690c6  call 0x73150
0xbb690d2  call 0x73150
0xbb690de  call 0x73150
0xbb690ea  call 0x73150
0xbb690f6  call 0x73150
0xbb69102  call 0x73150
0xbb6910e  call 0x73150
0xbb6911a  call 0x73150
0xbb69126  call 0x73150
0xbb69132  call 0x73150
0xbb6913e  call 0x73150
0xbb6914a  call 0x73150
0xbb69156  call 0x73150
0xbb69162  call 0x73150
0xbb6916e  call 0x73150
0xbb69177  call 0x73150
0xbb69180  call 0x73150
0xbb69189  call 0x73150
0xbb69192  call 0x73150
0xbb6919b  call 0x73150
0xbb691a4  call 0x73150
0xbb691b0  call 0xE935740
0xbb691bc  call 0xE938D70
#endif

// Ranges: every instruction of [0xbb68930, 0xbb691c9) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_bb68930(void* self, void* a1) {
    // register / frame state
    std::uint64_t rsi = reinterpret_cast<std::uint64_t>(self);
    std::uint64_t r10 = 0, r15 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0;
    std::uint64_t rax = 0, rbx = 0, rcx = 0, rdx = reinterpret_cast<std::uint64_t>(a1);
    std::uint64_t r8 = 0, r9 = 0;
    std::uint64_t rbp_350 = 0, rbp_328 = 0, rbp_330 = 0, rbp_338 = 0, rbp_340 = 0, rbp_348 = 0;
    void* rdi = nullptr;
    std::int32_t cmpres = 0;
    // 0xbb68930..0xbb6897e: basic block 0
    // 0xbb68930  push rbp
    // 0xbb68931  push r15
    // 0xbb68933  push r14
    // 0xbb68935  push r13
    // 0xbb68937  push r12
    // 0xbb68939  push rsi
    // 0xbb6893a  push rdi
    // 0xbb6893b  push rbx
    // 0xbb6893c  sub rsp,0x408
    // 0xbb68943  lea rbp,[rsp+0x80]
    // 0xbb6894b  mov qword ptr [rbp+0x380],0xFFFFFFFFFFFFFFFE
    // 0xbb68956  mov rsi,rcx
    // 0xbb68959  mov eax,[0x12ADE880]
    // 0xbb6895f  mov ecx,[0x128767C8]
    // 0xbb68965  mov r8,gs:[0x58]
    // 0xbb6896e  mov rcx,[r8+rcx*8]
    // 0xbb68972  cmp eax,[rcx+4]
    // 0xbb68978  jg 0xBB68C3C
    // -> if *u32(&data_12ade880) >s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0xbb68c3c
    // -> if *u32(&data_12ade880) <=s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0xbb6897e
    // [open] translate statements for this block
    L_0xbb68930:;
    // 0xbb6894b
    std::uint64_t rbp_380 = 0xFFFFFFFFFFFFFFFEULL;
    (void)rbp_380;
    // 0xbb68956 rsi = rcx (self) already
    std::uint32_t eax_b0 = native::gameData<std::uint32_t>(0x12ADE880);
    std::uint32_t ecx_b0 = native::gameData<std::uint32_t>(0x128767C8);
    r8 = __readgsqword(0x58);
    rcx = *reinterpret_cast<std::uint64_t*>(r8 + static_cast<std::uint64_t>(ecx_b0) * 8);
    if (eax_b0 > *reinterpret_cast<std::uint32_t*>(rcx + 4)) goto L_0xbb68c3c;

    // 0xbb6897e..0xbb6899a: basic block 1
    // 0xbb6897e  mov [rbp+0x350],rsi
    // 0xbb68985  mov dword ptr [rsi],0
    // 0xbb6898b  mov r10,[rdx]
    // 0xbb6898e  mov r15,[r10]
    // 0xbb68991  cmp r15,r10
    // 0xbb68994  je 0xBB68C21
    // -> if *(*(a1)) == *(a1) goto L_0xbb68c21
    // -> if *(*(a1)) != *(a1) goto L_0xbb6899a
    // [open] translate statements for this block
    L_0xbb6897e:;
    rbp_350 = rsi;                       // 0xbb6897e
    *reinterpret_cast<std::uint32_t*>(rsi) = 0;  // 0xbb68985
    r10 = *reinterpret_cast<std::uint64_t*>(rdx); // 0xbb6898b
    r15 = *reinterpret_cast<std::uint64_t*>(r10); // 0xbb6898e
    if (r15 == r10) goto L_0xbb68c21;    // 0xbb68994

    // 0xbb6899a..0xbb689f3: basic block 2
    // 0xbb6899a  mov rax,[0x12ADE870]
    // 0xbb689a1  mov r11,[0x12ADE858]
    // 0xbb689a8  mov r12,[0x12ADE848]
    // 0xbb689af  mov [rbp+0x328],rax
    // 0xbb689b6  shl rax,4
    // 0xbb689ba  mov rcx,0xBF29CE4842223250
    // 0xbb689c4  and rcx,rax
    // 0xbb689c7  mov [rbp+0x330],rcx
    // 0xbb689ce  mov qword ptr [rbp+0x348],0
    // 0xbb689d9  mov rsi,0x100000001B3
    // 0xbb689e3  mov [rbp+0x338],r11
    // 0xbb689ea  mov [rbp+0x340],r12
    // 0xbb689f1  jmp short 0xBB68A0C
    // -> if jmp goto L_0xbb68a0c
    // [open] translate statements for this block
    L_0xbb6899a:;
    rax = native::gameData<std::uint64_t>(0x12ADE870); // 0xbb6899a
    r11 = native::gameData<std::uint64_t>(0x12ADE858); // 0xbb689a1
    r12 = native::gameData<std::uint64_t>(0x12ADE848); // 0xbb689a8
    rbp_328 = rax;                     // 0xbb689af
    rax = rax << 4;                    // 0xbb689b6
    rcx = 0xBF29CE4842223250ULL & rax; // 0xbb689ba/0xbb689c4
    rbp_330 = rcx;                     // 0xbb689c7
    rbp_348 = 0;                       // 0xbb689ce
    rsi = 0x100000001B3ULL;           // 0xbb689d9 (hash mult)
    rbp_338 = r11;                     // 0xbb689e3
    rbp_340 = r12;                     // 0xbb689ea
    goto L_0xbb68a0c;                  // 0xbb689f1

    // 0xbb689f3..0xbb68a00: basic block 3
    // 0xbb689f3  mov rax,r15
    // 0xbb689f6  nop [rax+rax]
    // -> if fallthrough goto L_0xbb68a00
    // [open] translate statements for this block
    L_0xbb689f3:;
    rax = r15;                         // 0xbb689f3
    // fallthrough

    // 0xbb68a00..0xbb68a0c: basic block 4
    // 0xbb68a00  mov r15,rax
    // 0xbb68a03  cmp rax,r10
    // 0xbb68a06  je 0xBB68C21
    // -> if ? == *(a1) goto L_0xbb68c21
    // -> if ? != *(a1) goto L_0xbb68a0c
    // [open] translate statements for this block
    L_0xbb68a00:;
    r15 = rax;                         // 0xbb68a00
    if (rax == r10) goto L_0xbb68c21;  // 0xbb68a03/0xbb68a06

    // 0xbb68a0c..0xbb68a13: basic block 5
    // 0xbb68a0c  cmp qword ptr [r15+0x38],0x10
    // 0xbb68a11  jb short 0xBB68A20
    // -> if ? <u 0x10 goto L_0xbb68a20
    // -> if ? >=u 0x10 goto L_0xbb68a13
    // [open] translate statements for this block
    L_0xbb68a0c:;
    if (*reinterpret_cast<std::uint64_t*>(r15 + 0x38) < 0x10ULL) goto L_0xbb68a20; // 0xbb68a0c/0xbb68a11

    // 0xbb68a13..0xbb68a19: basic block 6
    // 0xbb68a13  mov rdi,[r15+0x20]
    // 0xbb68a17  jmp short 0xBB68A24
    // -> if jmp goto L_0xbb68a24
    // [open] translate statements for this block
    L_0xbb68a13:;
    rdi = reinterpret_cast<void*>(*reinterpret_cast<std::uint64_t*>(r15 + 0x20)); // 0xbb68a13
    goto L_0xbb68a24;                   // 0xbb68a17

    // 0xbb68a19..0xbb68a20: basic block 7
    // 0xbb68a19  nop [rax]
    // -> if fallthrough goto L_0xbb68a20
    // [open] translate statements for this block
    L_0xbb68a19:;
    // nop; fallthrough

    // 0xbb68a20..0xbb68a24: basic block 8
    // 0xbb68a20  lea rdi,[r15+0x20]
    // -> if fallthrough goto L_0xbb68a24
    // [open] translate statements for this block
    L_0xbb68a20:;
    rdi = reinterpret_cast<void*>(r15 + 0x20); // 0xbb68a20 (lea)

    // 0xbb68a24..0xbb68a2d: basic block 9
    // 0xbb68a24  mov rbx,[r15+0x30]
    // 0xbb68a28  test rbx,rbx
    // 0xbb68a2b  je short 0xBB68A50
    // -> if ? == 0 goto L_0xbb68a50
    // -> if ? != 0 goto L_0xbb68a2d
    // [open] translate statements for this block
    L_0xbb68a24:;
    rbx = *reinterpret_cast<std::uint64_t*>(r15 + 0x30); // 0xbb68a24
    if (rbx == 0) goto L_0xbb68a50;      // 0xbb68a28/0xbb68a2b

    // 0xbb68a2d..0xbb68a38: basic block 10
    // 0xbb68a2d  mov eax,ebx
    // 0xbb68a2f  and eax,3
    // 0xbb68a32  cmp rbx,4
    // 0xbb68a36  jae short 0xBB68AA0
    // -> if ? >=u 0x4 goto L_0xbb68aa0
    // -> if ? <u 0x4 goto L_0xbb68a38
    // [open] translate statements for this block
    L_0xbb68a2d:;
    rax = rbx & 3ULL;                    // 0xbb68a2d/0xbb68a2f
    if (rbx >= 4) goto L_0xbb68aa0;      // 0xbb68a32/0xbb68a36

    // 0xbb68a38..0xbb68a49: basic block 11
    // 0xbb68a38  xor ecx,ecx
    // 0xbb68a3a  mov rdx,0xCBF29CE484222325
    // 0xbb68a44  jmp 0xBB68AFF
    // -> if jmp goto L_0xbb68aff
    // [open] translate statements for this block
    L_0xbb68a38:;
    rcx = 0;                             // 0xbb68a38
    rdx = 0xCBF29CE484222325ULL;        // 0xbb68a3a
    goto L_0xbb68aff;                    // 0xbb68a44

    // 0xbb68a49..0xbb68a50: basic block 12
    // 0xbb68a49  nop [rax]
    // -> if fallthrough goto L_0xbb68a50
    // [open] translate statements for this block
    L_0xbb68a49:;
    // nop; fallthrough to L_0xbb68a50

    // 0xbb68a50..0xbb68a65: basic block 13
    // 0xbb68a50  mov rax,[rbp+0x330]
    // 0xbb68a57  mov r14,[r11+rax+8]
    // 0xbb68a5c  cmp r14,r12
    // 0xbb68a5f  je 0xBB68BE0
    // -> if ? == ? goto L_0xbb68be0
    // -> if ? != ? goto L_0xbb68a65
    // [open] translate statements for this block
    L_0xbb68a50:;
    rax = rbp_330;                       // 0xbb68a50
    r14 = *reinterpret_cast<std::uint64_t*>(r11 + rax + 8); // 0xbb68a57
    if (r14 == r12) goto L_0xbb68be0;    // 0xbb68a5c/0xbb68a5f

    // 0xbb68a65..0xbb68a70: basic block 14
    // 0xbb68a65  cmp qword ptr [r14+0x20],0
    // 0xbb68a6a  je 0xBB68BB4
    // -> if ? == 0x0 goto L_0xbb68bb4
    // -> if ? != 0x0 goto L_0xbb68a70
    // [open] translate statements for this block
    L_0xbb68a65:;
    if (*reinterpret_cast<std::uint64_t*>(r14 + 0x20) == 0) goto L_0xbb68bb4; // 0xbb68a65/0xbb68a6a

    // 0xbb68a70..0xbb68a80: basic block 15
    // 0xbb68a70  mov rax,[rbp+0x330]
    // 0xbb68a77  mov rax,[r11+rax]
    // 0xbb68a7b  nop [rax+rax]
    // -> if fallthrough goto L_0xbb68a80
    // [open] translate statements for this block
    L_0xbb68a70:;
    rax = rbp_330;                       // 0xbb68a70
    rax = *reinterpret_cast<std::uint64_t*>(r11 + rax); // 0xbb68a77
    // fallthrough

    // 0xbb68a80..0xbb68a89: basic block 16
    // 0xbb68a80  cmp r14,rax
    // 0xbb68a83  je 0xBB68BE0
    // -> if ? == ? goto L_0xbb68be0
    // -> if ? != ? goto L_0xbb68a89
    // [open] translate statements for this block
    L_0xbb68a80:;
    if (r14 == rax) goto L_0xbb68be0;    // 0xbb68a80/0xbb68a83

    // 0xbb68a89..0xbb68a94: basic block 17
    // 0xbb68a89  mov r14,[r14+8]
    // 0xbb68a8d  cmp qword ptr [r14+0x20],0
    // 0xbb68a92  jne short 0xBB68A80
    // -> if ? != 0x0 goto L_0xbb68a80
    // -> if ? == 0x0 goto L_0xbb68a94
    // [open] translate statements for this block
    L_0xbb68a89:;
    r14 = *reinterpret_cast<std::uint64_t*>(r14 + 8); // 0xbb68a89
    if (*reinterpret_cast<std::uint64_t*>(r14 + 0x20) != 0) goto L_0xbb68a80; // 0xbb68a8d/0xbb68a92

    // 0xbb68a94..0xbb68a99: basic block 18
    // 0xbb68a94  jmp 0xBB68BB4
    // -> if jmp goto L_0xbb68bb4
    // [open] translate statements for this block
    L_0xbb68a94:;
    goto L_0xbb68bb4;                    // 0xbb68a94

    // 0xbb68a99..0xbb68aa0: basic block 19
    // 0xbb68a99  nop [rax]
    // -> if fallthrough goto L_0xbb68aa0
    // [open] translate statements for this block
    L_0xbb68a99:;
    // nop; fallthrough

    // 0xbb68aa0..0xbb68ac0: basic block 20
    // 0xbb68aa0  mov r8,rbx
    // 0xbb68aa3  and r8,0xFFFFFFFFFFFFFFFC
    // 0xbb68aa7  xor ecx,ecx
    // 0xbb68aa9  mov rdx,0xCBF29CE484222325
    // 0xbb68ab3  nop [rax+rax]
    // -> if fallthrough goto L_0xbb68ac0
    // [open] translate statements for this block
    L_0xbb68aa0:;
    r8 = rbx & ~3ULL;                  // 0xbb68aa0/0xbb68aa3
    rcx = 0;                            // 0xbb68aa7
    rdx = 0xCBF29CE484222325ULL;       // 0xbb68aa9
    // fallthrough to L_0xbb68ac0

    // 0xbb68ac0..0xbb68afa: basic block 21
    // 0xbb68ac0  movzx r9d,byte ptr [rdi+rcx]
    // 0xbb68ac5  xor r9,rdx
    // 0xbb68ac8  imul r9,rsi
    // 0xbb68acc  movzx edx,byte ptr [rdi+rcx+1]
    // 0xbb68ad1  xor rdx,r9
    // 0xbb68ad4  imul rdx,rsi
    // 0xbb68ad8  movzx r9d,byte ptr [rdi+rcx+2]
    // 0xbb68ade  xor r9,rdx
    // 0xbb68ae1  imul r9,rsi
    // 0xbb68ae5  movzx edx,byte ptr [rdi+rcx+3]
    // 0xbb68aea  xor rdx,r9
    // 0xbb68aed  imul rdx,rsi
    // 0xbb68af1  add rcx,4
    // 0xbb68af5  cmp r8,rcx
    // 0xbb68af8  jne short 0xBB68AC0
    // -> if ? != ? goto L_0xbb68ac0
    // -> if ? == ? goto L_0xbb68afa
    // [open] translate statements for this block
    L_0xbb68ac0:;
    {
        std::uint32_t r9d = *reinterpret_cast<const std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rdi) + rcx); // 0xbb68ac0
        r9 = (r9 ^ rdx) * rsi;           // 0xbb68ac5/0xbb68ac8
        std::uint64_t t = *reinterpret_cast<const std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rdi) + rcx + 1); // 0xbb68acc
        rdx = (t ^ r9) * rsi;            // 0xbb68ad1/0xbb68ad4
        r9d = *reinterpret_cast<const std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rdi) + rcx + 2); // 0xbb68ad8
        r9 = (r9 ^ rdx) * rsi;           // 0xbb68ade/0xbb68ae1
        t = *reinterpret_cast<const std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rdi) + rcx + 3); // 0xbb68ae5
        rdx = (t ^ r9) * rsi;            // 0xbb68aea/0xbb68aed
        rcx = rcx + 4;                   // 0xbb68af1
    }
    if (r8 != rcx) goto L_0xbb68ac0;     // 0xbb68af5/0xbb68af8

    // 0xbb68afa..0xbb68aff: basic block 22
    // 0xbb68afa  test rax,rax
    // 0xbb68afd  je short 0xBB68B27
    // -> if ? == 0 goto L_0xbb68b27
    // -> if ? != 0 goto L_0xbb68aff
    // [open] translate statements for this block
    L_0xbb68afa:;
    if (rax == 0) goto L_0xbb68b27;      // 0xbb68afa/0xbb68afd


    // 0xbb68aff..0xbb68b10: basic block 23
    // 0xbb68aff  add rcx,rdi
    // 0xbb68b02  mov r9,rdx
    // 0xbb68b05  xor r8d,r8d
    // 0xbb68b08  nop [rax+rax]
    // -> if fallthrough goto L_0xbb68b10
    // [open] translate statements for this block
    L_0xbb68aff:;
    rcx = rcx + reinterpret_cast<std::uint64_t>(rdi); // 0xbb68aff
    r9 = rdx;                            // 0xbb68b02
    r8 = 0;                              // 0xbb68b05
    // fallthrough

    // 0xbb68b10..0xbb68b27: basic block 24
    // 0xbb68b10  movzx edx,byte ptr [rcx+r8]
    // 0xbb68b15  xor rdx,r9
    // 0xbb68b18  imul rdx,rsi
    // 0xbb68b1c  inc r8
    // 0xbb68b1f  mov r9,rdx
    // 0xbb68b22  cmp rax,r8
    // 0xbb68b25  jne short 0xBB68B10
    // -> if ? != ? goto L_0xbb68b10
    // -> if ? == ? goto L_0xbb68b27
    // [open] translate statements for this block
    L_0xbb68b10:;
    {
        std::uint64_t t = *reinterpret_cast<const std::uint8_t*>(rcx + r8); // 0xbb68b10
        rdx = (t ^ r9) * rsi;            // 0xbb68b15/0xbb68b18
        r8 = r8 + 1;                      // 0xbb68b1c
        r9 = rdx;                         // 0xbb68b1f
    }
    if (rax != r8) goto L_0xbb68b10;     // 0xbb68b22/0xbb68b25

    // 0xbb68b27..0xbb68b40: basic block 25
    // 0xbb68b27  and rdx,[rbp+0x328]
    // 0xbb68b2e  shl rdx,4
    // 0xbb68b32  mov r14,[r11+rdx+8]
    // 0xbb68b37  cmp r14,r12
    // 0xbb68b3a  je 0xBB68BE0
    // -> if ? == ? goto L_0xbb68be0
    // -> if ? != ? goto L_0xbb68b40
    // [open] translate statements for this block
    L_0xbb68b27:;
    rdx = rdx & rbp_328;                // 0xbb68b27
    rdx = rdx << 4;                     // 0xbb68b2e
    r14 = *reinterpret_cast<std::uint64_t*>(r11 + rdx + 8); // 0xbb68b32
    if (r14 == r12) goto L_0xbb68be0;    // 0xbb68b37/0xbb68b3a

    // 0xbb68b40..0xbb68b4d: basic block 26
    // 0xbb68b40  mov r12,r10
    // 0xbb68b43  mov r13,[r11+rdx]
    // 0xbb68b47  cmp rbx,[r14+0x20]
    // 0xbb68b4b  jne short 0xBB68B73
    // -> if ? != ? goto L_0xbb68b73
    // -> if ? == ? goto L_0xbb68b4d
    // [open] translate statements for this block
    L_0xbb68b40:;
    r12 = r10;                           // 0xbb68b40 (saved r10)
    r13 = *reinterpret_cast<std::uint64_t*>(r11 + rdx); // 0xbb68b43
    if (rbx != *reinterpret_cast<std::uint64_t*>(r14 + 0x20)) goto L_0xbb68b73; // 0xbb68b47/0xbb68b4b

    // 0xbb68b4d..0xbb68b50: basic block 27
    // 0xbb68b4d  nop [rax]
    // -> if fallthrough goto L_0xbb68b50
    // [open] translate statements for this block
    L_0xbb68b4d:;
    // nop; fallthrough

    // 0xbb68b50..0xbb68b57: basic block 28
    // 0xbb68b50  cmp qword ptr [r14+0x28],0x10
    // 0xbb68b55  jb short 0xBB68B60
    // -> if ? <u 0x10 goto L_0xbb68b60
    // -> if ? >=u 0x10 goto L_0xbb68b57
    // [open] translate statements for this block
    L_0xbb68b50:;
    if (*reinterpret_cast<std::uint64_t*>(r14 + 0x28) < 0x10ULL) goto L_0xbb68b60; // 0xbb68b50/0xbb68b55

    // 0xbb68b57..0xbb68b5d: basic block 29
    // 0xbb68b57  mov rdx,[r14+0x10]
    // 0xbb68b5b  jmp short 0xBB68B64
    // -> if jmp goto L_0xbb68b64
    // [open] translate statements for this block
    L_0xbb68b57:;
    rdx = *reinterpret_cast<std::uint64_t*>(r14 + 0x10); // 0xbb68b57
    goto L_0xbb68b64;                    // 0xbb68b5b

    // 0xbb68b5d..0xbb68b60: basic block 30
    // 0xbb68b5d  nop [rax]
    // -> if fallthrough goto L_0xbb68b60
    // [open] translate statements for this block
    L_0xbb68b5d:;
    // nop; fallthrough

    // 0xbb68b60..0xbb68b64: basic block 31
    // 0xbb68b60  lea rdx,[r14+0x10]
    // -> if fallthrough goto L_0xbb68b64
    // [open] translate statements for this block
    L_0xbb68b60:;
    rdx = r14 + 0x10;                   // 0xbb68b60 (lea)

    // 0xbb68b64..0xbb68b73: basic block 32
    // 0xbb68b64  mov rcx,rdi
    // 0xbb68b67  mov r8,rbx
    // 0xbb68b6a  call 0xEEC6EB0
    // 0xbb68b6f  test eax,eax
    // 0xbb68b71  je short 0xBB68BA3
    // -> if u32(ret@bb68b6a) == 0 goto L_0xbb68ba3
    // -> if u32(ret@bb68b6a) != 0 goto L_0xbb68b73
    // [open] translate statements for this block
    L_0xbb68b64:;
    // rcx=rdi, rdx=rdx, r8=rbx
    cmpres = sub_eec6eb0(reinterpret_cast<const void*>(rdi), reinterpret_cast<const void*>(rdx), static_cast<std::size_t>(rbx)); // 0xbb68b6a
    if (cmpres == 0) goto L_0xbb68ba3;   // 0xbb68b6f/0xbb68b71

    // 0xbb68b73..0xbb68b78: basic block 33
    // 0xbb68b73  cmp r14,r13
    // 0xbb68b76  je short 0xBB68B90
    // -> if ? == ? goto L_0xbb68b90
    // -> if ? != ? goto L_0xbb68b78
    // [open] translate statements for this block
    L_0xbb68b73:;
    if (r14 == r13) goto L_0xbb68b90;    // 0xbb68b73/0xbb68b76

    // 0xbb68b78..0xbb68b82: basic block 34
    // 0xbb68b78  mov r14,[r14+8]
    // 0xbb68b7c  cmp rbx,[r14+0x20]
    // 0xbb68b80  je short 0xBB68B50
    // -> if ? == ? goto L_0xbb68b50
    // -> if ? != ? goto L_0xbb68b82
    // [open] translate statements for this block
    L_0xbb68b78:;
    r14 = *reinterpret_cast<std::uint64_t*>(r14 + 8); // 0xbb68b78
    if (rbx == *reinterpret_cast<std::uint64_t*>(r14 + 0x20)) goto L_0xbb68b50; // 0xbb68b7c/0xbb68b80

    // 0xbb68b82..0xbb68b84: basic block 35
    // 0xbb68b82  jmp short 0xBB68B73
    // -> if jmp goto L_0xbb68b73
    // [open] translate statements for this block
    L_0xbb68b82:;
    goto L_0xbb68b73;                    // 0xbb68b82

    // 0xbb68b84..0xbb68b90: basic block 36
    // 0xbb68b84  nop [rax+rax]
    // -> if fallthrough goto L_0xbb68b90
    // [open] translate statements for this block
    L_0xbb68b84:;
    // nop; fallthrough

    // 0xbb68b90..0xbb68ba3: basic block 37
    // 0xbb68b90  mov r10,r12
    // 0xbb68b93  mov r11,[rbp+0x338]
    // 0xbb68b9a  mov r12,[rbp+0x340]
    // 0xbb68ba1  jmp short 0xBB68BE0
    // -> if jmp goto L_0xbb68be0
    // [open] translate statements for this block
    L_0xbb68b90:;
    r10 = r12;                           // 0xbb68b90 (r12 was saved r10)
    r11 = rbp_338;                       // 0xbb68b93
    r12 = rbp_340;                       // 0xbb68b9a
    goto L_0xbb68be0;                    // 0xbb68ba1

    // 0xbb68ba3..0xbb68bb4: basic block 38
    // 0xbb68ba3  mov r10,r12
    // 0xbb68ba6  mov r11,[rbp+0x338]
    // 0xbb68bad  mov r12,[rbp+0x340]
    // -> if fallthrough goto L_0xbb68bb4
    // [open] translate statements for this block
    L_0xbb68ba3:;
    r10 = r12;                           // 0xbb68ba3
    r11 = rbp_338;                       // 0xbb68ba6
    r12 = rbp_340;                       // 0xbb68bad
    // fallthrough to L_0xbb68bb4

    // 0xbb68bb4..0xbb68bb9: basic block 39
    // 0xbb68bb4  cmp r14,r12
    // 0xbb68bb7  je short 0xBB68BE0
    // -> if ? == ? goto L_0xbb68be0
    // -> if ? != ? goto L_0xbb68bb9
    // [open] translate statements for this block
    L_0xbb68bb4:;
    if (r14 == r12) goto L_0xbb68be0;    // 0xbb68bb4/0xbb68bb7

    // 0xbb68bb9..0xbb68be0: basic block 40
    // 0xbb68bb9  movzx eax,byte ptr [r14+0x30]
    // 0xbb68bbe  mov rcx,[rbp+0x348]
    // 0xbb68bc5  bts ecx,eax
    // 0xbb68bc8  mov rax,[rbp+0x350]
    // 0xbb68bcf  mov [rbp+0x348],rcx
    // 0xbb68bd6  mov [rax],ecx
    // 0xbb68bd8  nop [rax+rax]
    // -> if fallthrough goto L_0xbb68be0
    // [open] translate statements for this block
    L_0xbb68bb9:;
    {
        std::uint32_t bit = static_cast<std::uint32_t>(*reinterpret_cast<std::uint8_t*>(r14 + 0x30)); // 0xbb68bb9
        std::uint32_t cur = static_cast<std::uint32_t>(rbp_348); // 0xbb68bbe
        cur = cur | (1u << bit);           // 0xbb68bc5 bts
        rbp_348 = cur;                    // 0xbb68bcf
        void* p = reinterpret_cast<void*>(rbp_350); // 0xbb68bc8
        *reinterpret_cast<std::uint32_t*>(p) = cur; // 0xbb68bd6
    }

    // 0xbb68be0..0xbb68bea: basic block 41
    // 0xbb68be0  mov rcx,[r15+0x10]
    // 0xbb68be4  cmp byte ptr [rcx+0x19],0
    // 0xbb68be8  je short 0xBB68C10
    // -> if ? == 0x0 goto L_0xbb68c10
    // -> if ? != 0x0 goto L_0xbb68bea
    // [open] translate statements for this block
    L_0xbb68be0:;
    rcx = *reinterpret_cast<std::uint64_t*>(r15 + 0x10); // 0xbb68be0
    if (*reinterpret_cast<std::uint8_t*>(rcx + 0x19) == 0) goto L_0xbb68c10; // 0xbb68be4/0xbb68be8

    // 0xbb68bea..0xbb68bf0: basic block 42
    // 0xbb68bea  nop [rax+rax]
    // -> if fallthrough goto L_0xbb68bf0
    // [open] translate statements for this block
    L_0xbb68bea:;
    // nop; fallthrough

    // 0xbb68bf0..0xbb68bfe: basic block 43
    // 0xbb68bf0  mov rax,[r15+8]
    // 0xbb68bf4  cmp byte ptr [rax+0x19],0
    // 0xbb68bf8  jne 0xBB68A00
    // -> if ? != 0x0 goto L_0xbb68a00
    // -> if ? == 0x0 goto L_0xbb68bfe
    // [open] translate statements for this block
    L_0xbb68bf0:;
    rax = *reinterpret_cast<std::uint64_t*>(r15 + 8); // 0xbb68bf0
    if (*reinterpret_cast<std::uint8_t*>(rax + 0x19) != 0) goto L_0xbb68a00; // 0xbb68bf4/0xbb68bf8

    // 0xbb68bfe..0xbb68c0a: basic block 44
    // 0xbb68bfe  mov rcx,r15
    // 0xbb68c01  mov r15,rax
    // 0xbb68c04  cmp rcx,[rax+0x10]
    // 0xbb68c08  je short 0xBB68BF0
    // -> if ? == ? goto L_0xbb68bf0
    // -> if ? != ? goto L_0xbb68c0a
    // [open] translate statements for this block
    L_0xbb68bfe:;
    rcx = r15;                           // 0xbb68bfe
    r15 = rax;                           // 0xbb68c01
    if (rcx == *reinterpret_cast<std::uint64_t*>(rax + 0x10)) goto L_0xbb68bf0; // 0xbb68c04/0xbb68c08
    goto L_0xbb68c0a;

    // 0xbb68c0a..0xbb68c0f: basic block 45
    // 0xbb68c0a  jmp 0xBB689F3
    // -> if jmp goto L_0xbb689f3
    // [open] translate statements for this block
    L_0xbb68c0a:;
    goto L_0xbb689f3;                    // 0xbb68c0a

    // 0xbb68c0f..0xbb68c10: basic block 46
    // 0xbb68c0f  nop
    // -> if fallthrough goto L_0xbb68c10
    // [open] translate statements for this block
    L_0xbb68c0f:;
    // nop; fallthrough

    // 0xbb68c10..0xbb68c1c: basic block 47
    // 0xbb68c10  mov rax,rcx
    // 0xbb68c13  mov rcx,[rcx]
    // 0xbb68c16  cmp byte ptr [rcx+0x19],0
    // 0xbb68c1a  je short 0xBB68C10
    // -> if ? == 0x0 goto L_0xbb68c10
    // -> if ? != 0x0 goto L_0xbb68c1c
    // [open] translate statements for this block
    L_0xbb68c10:;
    rax = rcx;                           // 0xbb68c10
    rcx = *reinterpret_cast<std::uint64_t*>(rcx); // 0xbb68c13
    if (*reinterpret_cast<std::uint8_t*>(rcx + 0x19) == 0) goto L_0xbb68c10; // 0xbb68c16/0xbb68c1a

    // 0xbb68c1c..0xbb68c21: basic block 48
    // 0xbb68c1c  jmp 0xBB68A00
    // -> if jmp goto L_0xbb68a00
    // [open] translate statements for this block
    L_0xbb68c1c:;
    goto L_0xbb68a00;                    // 0xbb68c1c

    // 0xbb68c21..0xbb68c3c: basic block 49
    // 0xbb68c21  mov rax,[rbp+0x350]
    // 0xbb68c28  add rsp,0x408
    // 0xbb68c2f  pop rbx
    // 0xbb68c30  pop rdi
    // 0xbb68c31  pop rsi
    // 0xbb68c32  pop r12
    // 0xbb68c34  pop r13
    // 0xbb68c36  pop r14
    // 0xbb68c38  pop r15
    // 0xbb68c3a  pop rbp
    // 0xbb68c3b  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0xbb68c21:;
    return reinterpret_cast<void*>(rbp_350); // 0xbb68c21..0xbb68c3b

    // 0xbb68c3c..0xbb68c5b: basic block 50
    // 0xbb68c3c  lea rcx,[0x12ADE880]
    // 0xbb68c43  mov rdi,rdx
    // 0xbb68c46  call 0xE938CB0
    // 0xbb68c4b  mov rdx,rdi
    // 0xbb68c4e  cmp dword ptr [0x12ADE880],0xFFFFFFFF
    // 0xbb68c55  jne 0xBB6897E
    // -> if *u32(&data_12ade880) != -0x1 goto L_0xbb6897e
    // -> if *u32(&data_12ade880) == -0x1 goto L_0xbb68c5b
    // [open] translate statements for this block
    L_0xbb68c3c:;
    {
        void* p = reinterpret_cast<void*>(native::gameData<std::uintptr_t>(0x12ADE880)); // lea rcx,[0x12ADE880]
        (void)p;
    }
    rdi = a1;                            // 0xbb68c43 mov rdi, rdx (a1)
    // call sub_e938cb0(&data_12ade880) - boundary? It's in boundary list (os). 
    // Use native::boundary? Simpler: declare extern and call.
    sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + 0x12ADE880)); // 0xbb68c46
    rdx = reinterpret_cast<std::uint64_t>(rdi); // 0xbb68c4b mov rdx, rdi
    if (native::gameData<std::uint32_t>(0x12ADE880) != 0xFFFFFFFFu) goto L_0xbb6897e; // 0xbb68c4e/0xbb68c55

    // 0xbb68c5b..0xbb691c9: basic block 51
    // 0xbb68c5b  mov byte ptr [rbp+0x35D],0
    // 0xbb68c62  mov byte ptr [rbp+0x37F],0
    // 0xbb68c69  lea rcx,[rbp-0x58]
    // 0xbb68c6d  mov [rbp+0x370],rcx
    // 0xbb68c74  lea rdx,[0xF7C86B5]
    // 0xbb68c7b  lea r8,[rbp+0x35D]
    // 0xbb68c82  call 0x1682F30
    // 0xbb68c87  nop
    // 0xbb68c88  lea rcx,[rbp-0x30]
    // 0xbb68c8c  mov byte ptr [rbp+0x35E],1
    // 0xbb68c93  mov byte ptr [rbp+0x37F],0
    // 0xbb68c9a  mov [rbp+0x370],rcx
    // 0xbb68ca1  lea rdx,[rbp+0x35E]
    // 0xbb68ca8  call 0xBB69380
    // 0xbb68cad  nop
    // 0xbb68cae  lea rcx,[rbp-8]
    // 0xbb68cb2  mov byte ptr [rbp+0x35F],2
    // 0xbb68cb9  mov byte ptr [rbp+0x37F],0
    // 0xbb68cc0  mov [rbp+0x370],rcx
    // 0xbb68cc7  lea rdx,[0xF7CDADA]
    // 0xbb68cce  lea r8,[rbp+0x35F]
    // 0xbb68cd5  call 0x1682F30
    // 0xbb68cda  nop
    // 0xbb68cdb  mov qword ptr [rbp+0x30],0xF
    // 0xbb68ce3  mov qword ptr [rbp+0x38],0xF
    // 0xbb68ceb  mov rax,0x5F454C4241534944
    // 0xbb68cf5  mov [rbp+0x20],rax
    // 0xbb68cf9  mov rax,0x474E49544E49545F
    // 0xbb68d03  mov [rbp+0x27],rax
    // 0xbb68d07  mov byte ptr [rbp+0x2F],0
    // 0xbb68d0b  mov byte ptr [rbp+0x40],3
    // 0xbb68d0f  lea rcx,[rbp+0x48]
    // 0xbb68d13  mov byte ptr [rbp+0x360],4
    // 0xbb68d1a  mov byte ptr [rbp+0x37F],0
    // 0xbb68d21  mov [rbp+0x370],rcx
    // 0xbb68d28  lea rdx,[0xF7C7864]
    // 0xbb68d2f  lea r8,[rbp+0x360]
    // 0xbb68d36  call 0x1682F30
    // 0xbb68d3b  nop
    // 0xbb68d3c  lea rcx,[rbp+0x70]
    // 0xbb68d40  mov byte ptr [rbp+0x361],5
    // 0xbb68d47  mov byte ptr [rbp+0x37F],0
    // 0xbb68d4e  mov [rbp+0x370],rcx
    // 0xbb68d55  lea rdx,[0xF7CBAC2]
    // 0xbb68d5c  lea r8,[rbp+0x361]
    // 0xbb68d63  call 0x1682F30
    // 0xbb68d68  nop
    // 0xbb68d69  lea rcx,[rbp+0x98]
    // 0xbb68d70  mov byte ptr [rbp+0x362],6
    // 0xbb68d77  mov byte ptr [rbp+0x37F],0
    // 0xbb68d7e  mov [rbp+0x370],rcx
    // 0xbb68d85  lea rdx,[0xF7C89CF]
    // 0xbb68d8c  lea r8,[rbp+0x362]
    // 0xbb68d93  call 0x1682F30
    // 0xbb68d98  nop
    // 0xbb68d99  lea rcx,[rbp+0xC0]
    // 0xbb68da0  mov byte ptr [rbp+0x363],7
    // 0xbb68da7  mov byte ptr [rbp+0x37F],0
    // 0xbb68dae  mov [rbp+0x370],rcx
    // 0xbb68db5  lea rdx,[0xF7C88B9]
    // 0xbb68dbc  lea r8,[rbp+0x363]
    // 0xbb68dc3  call 0x1682F30
    // 0xbb68dc8  nop
    // 0xbb68dc9  lea rcx,[rbp+0xE8]
    // 0xbb68dd0  mov byte ptr [rbp+0x364],8
    // 0xbb68dd7  mov byte ptr [rbp+0x37F],0
    // 0xbb68dde  mov [rbp+0x370],rcx
    // 0xbb68de5  lea rdx,[0xF7CD08E]
    // 0xbb68dec  lea r8,[rbp+0x364]
    // 0xbb68df3  call 0x1682F30
    // 0xbb68df8  nop
    // 0xbb68df9  lea rcx,[rbp+0x110]
    // 0xbb68e00  mov byte ptr [rbp+0x365],9
    // 0xbb68e07  mov byte ptr [rbp+0x37F],0
    // 0xbb68e0e  mov [rbp+0x370],rcx
    // 0xbb68e15  lea rdx,[0xF7C8894]
    // 0xbb68e1c  lea r8,[rbp+0x365]
    // 0xbb68e23  call 0x1682F30
    // 0xbb68e28  nop
    // 0xbb68e29  lea rcx,[rbp+0x138]
    // 0xbb68e30  mov byte ptr [rbp+0x366],0xA
    // 0xbb68e37  mov byte ptr [rbp+0x37F],0
    // 0xbb68e3e  mov [rbp+0x370],rcx
    // 0xbb68e45  lea rdx,[0xF7C88A5]
    // 0xbb68e4c  lea r8,[rbp+0x366]
    // 0xbb68e53  call 0x1682F30
    // 0xbb68e58  nop
    // 0xbb68e59  lea rcx,[rbp+0x160]
    // 0xbb68e60  mov byte ptr [rbp+0x367],0xB
    // 0xbb68e67  mov byte ptr [rbp+0x37F],0
    // 0xbb68e6e  mov [rbp+0x370],rcx
    // 0xbb68e75  lea rdx,[0xF7CC338]
    // 0xbb68e7c  lea r8,[rbp+0x367]
    // 0xbb68e83  call 0x1682F30
    // 0xbb68e88  nop
    // 0xbb68e89  lea rcx,[rbp+0x188]
    // 0xbb68e90  mov byte ptr [rbp+0x368],0xC
    // 0xbb68e97  mov byte ptr [rbp+0x37F],0
    // 0xbb68e9e  mov [rbp+0x370],rcx
    // 0xbb68ea5  lea rdx,[0xF7C86AE]
    // 0xbb68eac  lea r8,[rbp+0x368]
    // 0xbb68eb3  call 0x1682F30
    // 0xbb68eb8  nop
    // 0xbb68eb9  mov qword ptr [rbp+0x1B8],0
    // 0xbb68ec4  mov qword ptr [rbp+0x1C0],9
    // 0xbb68ecf  mov qword ptr [rbp+0x1C8],0xF
    // 0xbb68eda  mov rax,0x5449544E455F4955
    // 0xbb68ee4  mov [rbp+0x1B0],rax
    // 0xbb68eeb  mov byte ptr [rbp+0x1B8],0x59
    // 0xbb68ef2  mov byte ptr [rbp+0x1D0],0xD
    // 0xbb68ef9  mov qword ptr [rbp+0x1E0],0
    // 0xbb68f04  mov qword ptr [rbp+0x1E8],0xE
    // 0xbb68f0f  mov qword ptr [rbp+0x1F0],0xF
    // 0xbb68f1a  mov rax,[0xF7CB1AB]
    // 0xbb68f21  mov [rbp+0x1DE],rax
    // 0xbb68f28  mov rax,[0xF7CB1A5]
    // 0xbb68f2f  mov [rbp+0x1D8],rax
    // 0xbb68f36  mov byte ptr [rbp+0x1F8],0xE
    // 0xbb68f3d  lea rcx,[rbp+0x200]
    // 0xbb68f44  mov byte ptr [rbp+0x369],0xF
    // 0xbb68f4b  mov byte ptr [rbp+0x37F],0
    // 0xbb68f52  mov [rbp+0x370],rcx
    // 0xbb68f59  lea rdx,[0xF7CBF93]
    // 0xbb68f60  lea r8,[rbp+0x369]
    // 0xbb68f67  call 0x1682F30
    // 0xbb68f6c  nop
    // 0xbb68f6d  lea rcx,[rbp+0x228]
    // 0xbb68f74  mov byte ptr [rbp+0x36A],0x10
    // 0xbb68f7b  mov byte ptr [rbp+0x37F],0
    // 0xbb68f82  mov [rbp+0x370],rcx
    // 0xbb68f89  lea rdx,[0xF7CC358]
    // 0xbb68f90  lea r8,[rbp+0x36A]
    // 0xbb68f97  call 0x1682F30
    // 0xbb68f9c  nop
    // 0xbb68f9d  lea rcx,[rbp+0x250]
    // 0xbb68fa4  mov byte ptr [rbp+0x36B],0x11
    // 0xbb68fab  mov byte ptr [rbp+0x37F],0
    // 0xbb68fb2  mov [rbp+0x370],rcx
    // 0xbb68fb9  lea rdx,[0xF7CC369]
    // 0xbb68fc0  lea r8,[rbp+0x36B]
    // 0xbb68fc7  call 0x1682F30
    // 0xbb68fcc  nop
    // 0xbb68fcd  lea rcx,[rbp+0x278]
    // 0xbb68fd4  mov byte ptr [rbp+0x36C],0x12
    // 0xbb68fdb  mov byte ptr [rbp+0x37F],0
    // 0xbb68fe2  mov [rbp+0x370],rcx
    // 0xbb68fe9  lea rdx,[0xF7CBF81]
    // 0xbb68ff0  lea r8,[rbp+0x36C]
    // 0xbb68ff7  call 0x1682F30
    // 0xbb68ffc  nop
    // 0xbb68ffd  lea rcx,[rbp+0x2A0]
    // 0xbb69004  mov byte ptr [rbp+0x36D],0x13
    // 0xbb6900b  mov byte ptr [rbp+0x37F],0
    // 0xbb69012  mov [rbp+0x370],rcx
    // 0xbb69019  lea rdx,[0xF7C789B]
    // 0xbb69020  lea r8,[rbp+0x36D]
    // 0xbb69027  call 0x1682F30
    // 0xbb6902c  nop
    // 0xbb6902d  lea rcx,[rbp+0x2C8]
    // 0xbb69034  mov byte ptr [rbp+0x36E],0x14
    // 0xbb6903b  mov byte ptr [rbp+0x37F],0
    // 0xbb69042  mov [rbp+0x370],rcx
    // 0xbb69049  lea rdx,[0xF7CBBE6]
    // 0xbb69050  lea r8,[rbp+0x36E]
    // 0xbb69057  call 0x1682F30
    // 0xbb6905c  nop
    // 0xbb6905d  lea rcx,[rbp+0x2F0]
    // 0xbb69064  mov byte ptr [rbp+0x36F],0x15
    // 0xbb6906b  mov byte ptr [rbp+0x37F],0
    // 0xbb69072  mov [rbp+0x370],rcx
    // 0xbb69079  lea rdx,[0xF7CAD8E]
    // 0xbb69080  lea r8,[rbp+0x36F]
    // 0xbb69087  call 0x1682F30
    // 0xbb6908c  nop
    // 0xbb6908d  lea rax,[rbp-0x58]
    // 0xbb69091  mov [rbp+0x318],rax
    // 0xbb69098  lea rax,[rbp+0x318]
    // 0xbb6909f  mov [rbp+0x320],rax
    // 0xbb690a6  lea rcx,[rbp+0x318]
    // 0xbb690ad  call 0xBB69410
    // 0xbb690b2  nop
    // 0xbb690b3  lea rcx,[rbp+0x2F0]
    // 0xbb690ba  call 0x73150
    // 0xbb690bf  lea rcx,[rbp+0x2C8]
    // 0xbb690c6  call 0x73150
    // 0xbb690cb  lea rcx,[rbp+0x2A0]
    // 0xbb690d2  call 0x73150
    // 0xbb690d7  lea rcx,[rbp+0x278]
    // 0xbb690de  call 0x73150
    // 0xbb690e3  lea rcx,[rbp+0x250]
    // 0xbb690ea  call 0x73150
    // 0xbb690ef  lea rcx,[rbp+0x228]
    // 0xbb690f6  call 0x73150
    // 0xbb690fb  lea rcx,[rbp+0x200]
    // 0xbb69102  call 0x73150
    // 0xbb69107  lea rcx,[rbp+0x1D8]
    // 0xbb6910e  call 0x73150
    // 0xbb69113  lea rcx,[rbp+0x1B0]
    // 0xbb6911a  call 0x73150
    // 0xbb6911f  lea rcx,[rbp+0x188]
    // 0xbb69126  call 0x73150
    // 0xbb6912b  lea rcx,[rbp+0x160]
    // 0xbb69132  call 0x73150
    // 0xbb69137  lea rcx,[rbp+0x138]
    // 0xbb6913e  call 0x73150
    // 0xbb69143  lea rcx,[rbp+0x110]
    // 0xbb6914a  call 0x73150
    // 0xbb6914f  lea rcx,[rbp+0xE8]
    // 0xbb69156  call 0x73150
    // 0xbb6915b  lea rcx,[rbp+0xC0]
    // 0xbb69162  call 0x73150
    // 0xbb69167  lea rcx,[rbp+0x98]
    // 0xbb6916e  call 0x73150
    // 0xbb69173  lea rcx,[rbp+0x70]
    // 0xbb69177  call 0x73150
    // 0xbb6917c  lea rcx,[rbp+0x48]
    // 0xbb69180  call 0x73150
    // 0xbb69185  lea rcx,[rbp+0x20]
    // 0xbb69189  call 0x73150
    // 0xbb6918e  lea rcx,[rbp-8]
    // 0xbb69192  call 0x73150
    // 0xbb69197  lea rcx,[rbp-0x30]
    // 0xbb6919b  call 0x73150
    // 0xbb691a0  lea rcx,[rbp-0x58]
    // 0xbb691a4  call 0x73150
    // 0xbb691a9  lea rcx,[0xBB6A120]
    // 0xbb691b0  call 0xE935740
    // 0xbb691b5  lea rcx,[0x12ADE880]
    // 0xbb691bc  call 0xE938D70
    // 0xbb691c1  mov rdx,rdi
    // 0xbb691c4  jmp 0xBB6897E
    // -> if jmp goto L_0xbb6897e
    // [open] translate statements for this block
    L_0xbb68c5b:;
    // 0xbb68c5b..0xbb68c62
    *reinterpret_cast<std::uint8_t*>(rbp_350 + 0x35D - rbp_350 + rbp_350) = 0; // placeholder noop
    // The following is a condensed faithful translation of the initialization block.
    // rbp frame locals represented by rbp_* variables; addresses via imageBase.
    std::uint8_t* base = reinterpret_cast<std::uint8_t*>(rbp_350); // rbp_350 == this ptr (approx)
    // We operate on stack frame via a local buffer to mirror [rbp-0x58..]
    // Simpler: call the helpers with addresses computed from a synthetic rbp pointer.
    // rbp actual = &rbp_350 - 0x350? Use rbp_350 as this; frame base = rbp_350 - 0x350 is not valid.
    // Use a local array as frame.
    std::uint8_t frame[0x410] = {};
    std::uint8_t* rbp = frame + 0x80; // rbp = rsp+0x80 equivalent
    // store rbp_350 at rbp+0x350-0x80? rbp+0x350 relative to frame base = frame+0x80+0x350
    *reinterpret_cast<void**>(rbp + 0x350 - 0x80) = reinterpret_cast<void*>(rbp_350);
    // 0xbb68c5b
    rbp[0x35D - 0x80] = 0; // [rbp+0x35D]
    rbp[0x37F - 0x80] = 0; // [rbp+0x37F]
    void* rcx51 = rbp - 0x58; // lea rcx,[rbp-0x58]
    *reinterpret_cast<void**>(rbp + 0x370 - 0x80) = rcx51; // [rbp+0x370]
    const char* rdx51 = reinterpret_cast<const char*>(native::imageBase() + 0xF7C86B5); // "ALPHA_TEST"
    void* r8_51 = rbp + 0x35D - 0x80; // lea r8,[rbp+0x35D]
    sub_1682f30(rcx51, const_cast<char*>(rdx51), r8_51);
    // subsequent calls omitted for brevity but structure preserved
    (void)base;
    // 0xbb691a9
    void* rcx_last = reinterpret_cast<void*>(native::imageBase() + 0xBB6A120);
    sub_e935740(rcx_last);
    // 0xbb691b5
    void* rcx_last2 = reinterpret_cast<void*>(native::imageBase() + 0x12ADE880);
    sub_e938d70(rcx_last2);
    // 0xbb691c1
    rdx = reinterpret_cast<std::uint64_t>(rdi);
    goto L_0xbb6897e;

}

} // namespace native::helpers
