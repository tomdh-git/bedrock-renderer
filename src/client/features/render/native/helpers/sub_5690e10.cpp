// LIFT 0x5690e10 size 0x421 1.26.62.01 sub_5690e10
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_5690e10.h"
#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_e93b480.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"
#include "client/features/render/native/helpers/sub_5689800.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_5690e10, "sub_5690e10", 0x5690e10, sub_5690e10, nullptr);

// Verbatim call instructions from the disassembly of [0x5690e10, 0x5691231) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x5690eb7  call 0xA78940
0x5690ee1  call qword ptr [0xF99FFA0]
0x5690ef8  call qword ptr [0xF99FFA0]
0x5690ff8  call 0xE93B480
0x5691071  call 0xA78940
0x569109e  call qword ptr [0xF99FFA0]
0x56910b8  call qword ptr [0xF99FFA0]
0x56910e1  call 0xEEC6DE0
0x5691142  call 0x5689800
0x5691189  call 0xA78940
0x56911b2  call qword ptr [0xF99FFA0]
0x56911c8  call qword ptr [0xF99FFA0]
0x56911ea  call 0xEEC6DE0
0x569122b  call 0x75B60
#endif

// Ranges: every instruction of [0x5690e10, 0x5691231) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_5690e10(void* self, void* a1, void* a2, void* a3) {
    static_assert(offsetof(sub_5690e10_r15, f0) == 0x0, "sub_5690e10 layout check");
    // Frame slots (rbp-relative)
    std::uintptr_t rbp_f10 = reinterpret_cast<std::uintptr_t>(self);   // [rbp+0x10] = self
    std::uintptr_t rbp_f18 = reinterpret_cast<std::uintptr_t>(a1);     // [rbp+0x18] = a1
    std::uintptr_t rbp_f20 = 0xFFFFFFFFFFFFFFFEULL;                    // [rbp+0x20] = -2 sentinel
    std::uint64_t outbuf[6] = {0,0,0,0,0,0};                          // [rbp-0x60] stack out buffer
    // rbp-relative slots
    std::uintptr_t m8 = 0;     // [rbp-8]
    std::uintptr_t m8p = 0;    // [rbp+8] (save slot)
    std::uintptr_t m18 = 0;    // [rbp-0x18]
    std::uintptr_t m10 = 0;    // [rbp-0x10]
    std::uintptr_t m20 = 0;    // [rbp-0x20]
    std::uintptr_t m28 = 0;    // [rbp-0x28]
    std::uintptr_t m0 = 0;     // [rbp]
    std::uintptr_t m30 = 0;    // [rbp-0x30]
    std::uintptr_t m50 = 0;    // [rbp-0x50]
    std::uintptr_t m58 = 0;    // [rbp-0x58]

    // Register mappings (x64 ABI: rcx=self, rdx=a1, r8=a2, r9=a3)
    std::uintptr_t rax = 0;
    std::uintptr_t rcx = 0;
    std::uintptr_t rdx = 0;
    std::uintptr_t rsi = 0;
    std::uintptr_t rdi = 0;
    std::uintptr_t r8 = reinterpret_cast<std::uintptr_t>(a2);
    std::uintptr_t r9 = reinterpret_cast<std::uintptr_t>(a3);
    std::uintptr_t rbx = r9;                                  // mov rbx,r9
    std::uintptr_t r12 = r8;                                  // mov r12,r8
    std::uintptr_t r13 = 0;                                   // r13 (output cursor)
    std::uintptr_t r14 = rbp_f18;                             // mov r14,rdx
    std::uintptr_t r15 = *reinterpret_cast<std::uintptr_t*>(r8 + 0x40);  // mov r15,[r8+0x40]
    r12 += 0x40;                                              // add r12,0x40
    rbp_f10 = reinterpret_cast<std::uintptr_t>(self);         // mov [rbp+0x10],rcx
    // 0x5690e10..0x5690e51: basic block 0
    // 0x5690e10  push rbp
    // 0x5690e11  push r15
    // 0x5690e13  push r14
    // 0x5690e15  push r13
    // 0x5690e17  push r12
    // 0x5690e19  push rsi
    // 0x5690e1a  push rdi
    // 0x5690e1b  push rbx
    // 0x5690e1c  sub rsp,0xA8
    // 0x5690e23  lea rbp,[rsp+0x80]
    // 0x5690e2b  mov qword ptr [rbp+0x20],0xFFFFFFFFFFFFFFFE
    // 0x5690e33  mov rbx,r9
    // 0x5690e36  mov r12,r8
    // 0x5690e39  mov r14,rdx
    // 0x5690e3c  mov r15,[r8+0x40]
    // 0x5690e40  add r12,0x40
    // 0x5690e44  cmp r15,r12
    // 0x5690e47  mov [rbp+0x10],rcx
    // 0x5690e4b  je 0x5690F1E
    // -> if *(a2+0x40) == a2+0x40 goto L_0x5690f1e
    // -> if *(a2+0x40) != a2+0x40 goto L_0x5690e51
    // [open] translate statements for this block
    L_0x5690e10:;
    if (r15 == r12) goto L_0x5690f1e;
    goto L_0x5690e51;

    // 0x5690e51..0x5690e60: basic block 1
    // 0x5690e51  xor esi,esi
    // 0x5690e53  mov rax,0x8F5C28F5C28F5C29
    // 0x5690e5d  mov rcx,r15
    // -> if fallthrough goto L_0x5690e60
    // [open] translate statements for this block
    L_0x5690e51:;
    rsi = 0;                                                 // xor esi,esi
    rax = 0x8F5C28F5C28F5C29ULL;                             // mov rax,0x8F5C28F5C28F5C29
    rcx = r15;                                               // mov rcx,r15
    goto L_0x5690e60;

    // 0x5690e60..0x5690e7b: basic block 2
    // 0x5690e60  mov rdx,[rcx+0x18]
    // 0x5690e64  sub rdx,[rcx+0x10]
    // 0x5690e68  mov rcx,[rcx]
    // 0x5690e6b  sar rdx,3
    // 0x5690e6f  imul rdx,rax
    // 0x5690e73  add rsi,rdx
    // 0x5690e76  cmp rcx,r12
    // 0x5690e79  jne short 0x5690E60
    // -> if ? != a2+0x40 goto L_0x5690e60
    // -> if ? == a2+0x40 goto L_0x5690e7b
    // [open] translate statements for this block
    L_0x5690e60:;
    {   // loop
        std::uintptr_t _rdx = *reinterpret_cast<std::uintptr_t*>(rcx + 0x18);  // mov rdx,[rcx+0x18]
        _rdx -= *reinterpret_cast<std::uintptr_t*>(rcx + 0x10);               // sub rdx,[rcx+0x10]
        rcx = *reinterpret_cast<std::uintptr_t*>(rcx);                        // mov rcx,[rcx]
        _rdx >>= 3;                                                          // sar rdx,3
        _rdx *= rax;                                                         // imul rdx,rax
        rsi += _rdx;                                                         // add rsi,rdx
        if (rcx != r12) goto L_0x5690e60;                                    // cmp rcx,r12; jne
    }
    goto L_0x5690e7b;

    // 0x5690e7b..0x5690e8b: basic block 3
    // 0x5690e7b  mov rcx,[r14]
    // 0x5690e7e  test rsi,rsi
    // 0x5690e81  mov [rbp+0x18],rcx
    // 0x5690e85  je 0x5690F25
    // -> if ? == 0 goto L_0x5690f25
    // -> if ? != 0 goto L_0x5690e8b
    // [open] translate statements for this block
    L_0x5690e7b:;
    rcx = *reinterpret_cast<std::uintptr_t*>(r14);   // mov rcx,[r14]
    rbp_f18 = rcx;                                    // mov [rbp+0x18],rcx
    if (rsi == 0) goto L_0x5690f25;                   // test rsi,rsi; je
    goto L_0x5690e8b;

    // 0x5690e8b..0x5690e9e: basic block 4
    // 0x5690e8b  mov rax,0xAAAAAAAAAAAAAAB
    // 0x5690e95  cmp rsi,rax
    // 0x5690e98  jae 0x569122B
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x569122b
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x5690e9e
    // [open] translate statements for this block
    L_0x5690e8b:;
    rax = 0xAAAAAAAAAAAAAABULL;                       // mov rax,0xAAAAAAAAAAAAAAB
    if (rsi >= rax) goto L_0x569122b;                // cmp rsi,rax; jae
    goto L_0x5690e9e;

    // 0x5690e9e..0x5690ed1: basic block 5
    // 0x5690e9e  lea rax,[rsi*8]
    // 0x5690ea6  lea r8,[rax+rax*2]
    // 0x5690eaa  mov rcx,[rcx]
    // 0x5690ead  lea rdx,[rbp-0x60]
    // 0x5690eb1  mov r9d,1
    // 0x5690eb7  call 0xA78940
    // 0x5690ebc  nop
    // 0x5690ebd  mov rdi,[rbp-0x50]
    // 0x5690ec1  mov rax,[rbp-0x60]
    // 0x5690ec5  mov r15,[rbp-0x58]
    // 0x5690ec9  mov r13,[rax]
    // 0x5690ecc  test r15,r15
    // 0x5690ecf  je short 0x5690EFE
    // -> if ? == 0 goto L_0x5690efe
    // -> if ? != 0 goto L_0x5690ed1
    // [open] translate statements for this block
    L_0x5690e9e:;
    {
        std::uintptr_t _rax = rsi * 8;                                           // lea rax,[rsi*8]
        r8 = _rax + _rax * 2;                                                    // lea r8,[rax+rax*2]  (rsi*24)
        rcx = *reinterpret_cast<std::uintptr_t*>(rcx);                           // mov rcx,[rcx]
        // rdx = &outbuf (rbp-0x60); use stack_out buffer
        rdx = reinterpret_cast<std::uintptr_t>(outbuf);                           // lea rdx,[rbp-0x60]
        r9 = 1;                                                                  // mov r9d,1
        native::helpers::sub_a78940(reinterpret_cast<void*>(rcx), outbuf, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
        rdi = outbuf[2];                                                         // mov rdi,[rbp-0x50]
        rax = outbuf[0];                                                         // mov rax,[rbp-0x60]
        r15 = outbuf[1];                                                         // mov r15,[rbp-0x58]
        r13 = *reinterpret_cast<std::uintptr_t*>(rax);                           // mov r13,[rax]
        if (r15 == 0) goto L_0x5690efe;                                          // test r15,r15; je
        goto L_0x5690ed1;
    }

    // 0x5690ed1..0x5690ed8: basic block 6
    // 0x5690ed1  lock dec dword ptr [r15+8]
    // 0x5690ed6  jne short 0x5690EFE
    // -> if (Dec ?) != 0 goto L_0x5690efe
    // -> if (Dec ?) == 0 goto L_0x5690ed8
    // [open] translate statements for this block
    L_0x5690ed1:;
    {
        std::uint32_t* _rc8 = reinterpret_cast<std::uint32_t*>(r15 + 8);
        if (--(*_rc8) != 0) goto L_0x5690efe;   // lock dec; jne
        goto L_0x5690ed8;
    }

    // 0x5690ed8..0x5690eee: basic block 7
    // 0x5690ed8  mov rax,[r15]
    // 0x5690edb  mov rax,[rax]
    // 0x5690ede  mov rcx,r15
    // 0x5690ee1  call qword ptr [0xF99FFA0]
    // 0x5690ee7  lock dec dword ptr [r15+0xC]
    // 0x5690eec  jne short 0x5690EFE
    // -> if (Dec ?) != 0 goto L_0x5690efe
    // -> if (Dec ?) == 0 goto L_0x5690eee
    // [open] translate statements for this block
    L_0x5690ed8:;
    {
        std::uintptr_t _vt = *reinterpret_cast<std::uintptr_t*>(r15);            // mov rax,[r15]
        std::uintptr_t _slot0 = *reinterpret_cast<std::uintptr_t*>(_vt);          // mov rax,[rax]
        reinterpret_cast<void(*)(void*)>(_slot0)(reinterpret_cast<void*>(r15));   // call qword ptr [0xF99FFA0]
        std::uint32_t* _rc0c = reinterpret_cast<std::uint32_t*>(r15 + 0xC);
        if (--(*_rc0c) != 0) goto L_0x5690efe;                                   // lock dec [r15+0xC]; jne
        goto L_0x5690eee;
    }

    // 0x5690eee..0x5690efe: basic block 8
    // 0x5690eee  mov rax,[r15]
    // 0x5690ef1  mov rax,[rax+8]
    // 0x5690ef5  mov rcx,r15
    // 0x5690ef8  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x5690efe
    // [open] translate statements for this block
    L_0x5690eee:;
    {
        std::uintptr_t _vt = *reinterpret_cast<std::uintptr_t*>(r15);            // mov rax,[r15]
        std::uintptr_t _slot8 = *reinterpret_cast<std::uintptr_t*>(_vt + 8);     // mov rax,[rax+8]
        reinterpret_cast<void(*)(void*)>(_slot8)(reinterpret_cast<void*>(r15));   // call qword ptr [0xF99FFA0]
    }
    goto L_0x5690efe;

    // 0x5690efe..0x5690f19: basic block 9
    // 0x5690efe  add r13,rdi
    // 0x5690f01  lea rax,[rsi+rsi*2]
    // 0x5690f05  lea rsi,[rax*8]
    // 0x5690f0d  add rsi,r13
    // 0x5690f10  mov r15,[r12]
    // 0x5690f14  cmp r15,r12
    // 0x5690f17  jne short 0x5690F33
    // -> if *(a2+0x40) != a2+0x40 goto L_0x5690f33
    // -> if *(a2+0x40) == a2+0x40 goto L_0x5690f19
    // [open] translate statements for this block
    L_0x5690efe:;
    r13 += rdi;                                               // add r13,rdi
    rax = rsi * 3;                                            // lea rax,[rsi+rsi*2]
    rsi = rax * 8;                                            // lea rsi,[rax*8]
    rsi += r13;                                               // add rsi,r13
    r15 = *reinterpret_cast<std::uintptr_t*>(r12);            // mov r15,[r12]
    if (r15 != r12) goto L_0x5690f33;                        // cmp r15,r12; jne
    goto L_0x5690f19;

    // 0x5690f19..0x5690f1e: basic block 10
    // 0x5690f19  jmp 0x56911F5
    // -> if jmp goto L_0x56911f5
    // [open] translate statements for this block
    L_0x5690f19:;
    goto L_0x56911f5;

    // 0x5690f1e..0x5690f25: basic block 11
    // 0x5690f1e  mov rax,[r14]
    // 0x5690f21  mov [rbp+0x18],rax
    // -> if fallthrough goto L_0x5690f25
    // [open] translate statements for this block
    L_0x5690f1e:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);            // mov rax,[r14]
    rbp_f18 = rax;                                            // mov [rbp+0x18],rax
    goto L_0x5690f25;

    // 0x5690f25..0x5690f33: basic block 12
    // 0x5690f25  xor esi,esi
    // 0x5690f27  xor r13d,r13d
    // 0x5690f2a  cmp r15,r12
    // 0x5690f2d  je 0x56911F5
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56911f5
    // -> if *(a2+0x40) != a2+0x40 goto L_0x5690f33
    // [open] translate statements for this block
    L_0x5690f25:;
    rsi = 0;                                                  // xor esi,esi
    r13 = 0;                                                  // xor r13d,r13d
    if (r15 == r12) goto L_0x56911f5;                        // cmp r15,r12; je
    goto L_0x5690f33;

    // 0x5690f33..0x5690f44: basic block 13
    // 0x5690f33  mov [rbp-0x18],r12
    // 0x5690f37  mov [rbp-0x10],r14
    // 0x5690f3b  mov r12,r13
    // 0x5690f3e  mov [rbp-0x20],rbx
    // 0x5690f42  jmp short 0x5690F5D
    // -> if jmp goto L_0x5690f5d
    // [open] translate statements for this block
    L_0x5690f33:;
    m18 = r12;                                                // mov [rbp-0x18],r12
    r12 = r13;                                                // mov r12,r13
    m10 = r14;                                                // mov [rbp-0x10],r14
    m20 = rbx;                                                // mov [rbp-0x20],rbx
    goto L_0x5690f5d;

    // 0x5690f44..0x5690f50: basic block 14
    // 0x5690f44  nop [rax+rax]
    // -> if fallthrough goto L_0x5690f50
    // [open] translate statements for this block
    L_0x5690f44:;
    goto L_0x5690f50;

    // 0x5690f50..0x5690f5d: basic block 15
    // 0x5690f50  mov r15,[r15]
    // 0x5690f53  cmp r15,[rbp-0x18]
    // 0x5690f57  je 0x5691111
    // -> if ? == ? goto L_0x5691111
    // -> if ? != ? goto L_0x5690f5d
    // [open] translate statements for this block
    L_0x5690f50:;
    r15 = *reinterpret_cast<std::uintptr_t*>(r15);            // mov r15,[r15]
    if (r15 == m18) goto L_0x5691111;                        // cmp r15,[rbp-0x18]; je
    goto L_0x5690f5d;

    // 0x5690f5d..0x5690f6a: basic block 16
    // 0x5690f5d  mov r14,[r15+0x10]
    // 0x5690f61  mov r8,[r15+0x18]
    // 0x5690f65  cmp r14,r8
    // 0x5690f68  je short 0x5690F50
    // -> if ? == ? goto L_0x5690f50
    // -> if ? != ? goto L_0x5690f6a
    // [open] translate statements for this block
    L_0x5690f5d:;
    r14 = *reinterpret_cast<std::uintptr_t*>(r15 + 0x10);     // mov r14,[r15+0x10]
    r8 = *reinterpret_cast<std::uintptr_t*>(r15 + 0x18);      // mov r8,[r15+0x18]
    if (r14 == r8) goto L_0x5690f50;                         // cmp r14,r8; je
    goto L_0x5690f6a;

    // 0x5690f6a..0x5690f7c: basic block 17
    // 0x5690f6a  lea rax,[r15+0x28]
    // 0x5690f6e  mov [rbp-8],rax
    // 0x5690f72  mov [rbp],r8
    // 0x5690f76  mov [rbp-0x28],r15
    // 0x5690f7a  jmp short 0x5690FB7
    // -> if jmp goto L_0x5690fb7
    // [open] translate statements for this block
    L_0x5690f6a:;
    m8 = r15 + 0x28;                                          // lea rax,[r15+0x28]
    m0 = r8;                                                   // mov [rbp],r8
    m28 = r15;                                                // mov [rbp-0x28],r15
    goto L_0x5690fb7;

    // 0x5690f7c..0x5690f80: basic block 18
    // 0x5690f7c  nop [rax]
    // -> if fallthrough goto L_0x5690f80
    // [open] translate statements for this block
    L_0x5690f7c:;
    goto L_0x5690f80;

    // 0x5690f80..0x5690f95: basic block 19
    // 0x5690f80  movzx eax,word ptr [r14+0x3C]
    // 0x5690f85  mov rcx,[r15+0x6A0]
    // 0x5690f8c  movzx edi,word ptr [rcx+rax*2]
    // 0x5690f90  cmp r12,rsi
    // 0x5690f93  je short 0x569100D
    // -> if ? == ? goto L_0x569100d
    // -> if ? != ? goto L_0x5690f95
    // [open] translate statements for this block
    L_0x5690f80:;
    {
        rax = *reinterpret_cast<std::uint16_t*>(r14 + 0x3C);                 // movzx eax,word [r14+0x3C] (zero-extend)
        rcx = *reinterpret_cast<std::uintptr_t*>(r15 + 0x6A0);               // mov rcx,[r15+0x6A0]
        rdi = *reinterpret_cast<std::uint16_t*>(rcx + rax * 2);              // movzx edi,word [rcx+rax*2]
        if (r12 == rsi) goto L_0x569100d;                                    // cmp r12,rsi; je
        goto L_0x5690f95;
    }

    // 0x5690f95..0x5690fab: basic block 20
    // 0x5690f95  mov [r12],rdi
    // 0x5690f99  mov [r12+8],r14
    // 0x5690f9e  mov rax,[rbp-8]
    // 0x5690fa2  mov [r12+0x10],rax
    // 0x5690fa7  add r12,0x18
    // -> if fallthrough goto L_0x5690fab
    // [open] translate statements for this block
    L_0x5690f95:;
    *reinterpret_cast<std::uintptr_t*>(r12) = rdi;                        // mov [r12],rdi
    *reinterpret_cast<std::uintptr_t*>(r12 + 8) = r14;                    // mov [r12+8],r14
    rax = m8;                                                             // mov rax,[rbp-8]
    *reinterpret_cast<std::uintptr_t*>(r12 + 0x10) = rax;                 // mov [r12+0x10],rax
    r12 += 0x18;                                                          // add r12,0x18
    goto L_0x5690fab;

    // 0x5690fab..0x5690fb7: basic block 21
    // 0x5690fab  add r14,0xC8
    // 0x5690fb2  cmp r14,r8
    // 0x5690fb5  je short 0x5690F50
    // -> if ? == ? goto L_0x5690f50
    // -> if ? != ? goto L_0x5690fb7
    // [open] translate statements for this block
    L_0x5690fab:;
    r14 += 0xC8;                                                          // add r14,0xC8
    if (r14 == r8) goto L_0x5690f50;                                     // cmp r14,r8; je
    goto L_0x5690fb7;

    // 0x5690fb7..0x5690fc6: basic block 22
    // 0x5690fb7  mov rax,[r14]
    // 0x5690fba  mov ecx,eax
    // 0x5690fbc  not ecx
    // 0x5690fbe  test ecx,0x2407020
    // 0x5690fc4  jne short 0x5690FAB
    // -> if (? & 0x2407020) != 0 goto L_0x5690fab
    // -> if (? & 0x2407020) == 0 goto L_0x5690fc6
    // [open] translate statements for this block
    L_0x5690fb7:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);                        // mov rax,[r14]
    rcx = rax & 0xFFFFFFFFULL;                                            // mov ecx,eax
    rcx = ~rcx;                                                           // not ecx
    if ((rcx & 0x2407020ULL) != 0) goto L_0x5690fab;                     // test ecx,0x2407020; jne
    goto L_0x5690fc6;

    // 0x5690fc6..0x5690fcf: basic block 23
    // 0x5690fc6  mov rcx,[r14+8]
    // 0x5690fca  and ecx,0x40
    // 0x5690fcd  je short 0x5690FAB
    // -> if (? & 0x40) == 0 goto L_0x5690fab
    // -> if (? & 0x40) != 0 goto L_0x5690fcf
    // [open] translate statements for this block
    L_0x5690fc6:;
    rcx = *reinterpret_cast<std::uintptr_t*>(r14 + 8);                    // mov rcx,[r14+8]
    rcx &= 0x40;                                                          // and ecx,0x40
    if (rcx == 0) goto L_0x5690fab;                                       // je
    goto L_0x5690fcf;

    // 0x5690fcf..0x5690fd3: basic block 24
    // 0x5690fcf  test al,1
    // 0x5690fd1  je short 0x5690F80
    // -> if (? & 0x1) == 0 goto L_0x5690f80
    // -> if (? & 0x1) != 0 goto L_0x5690fd3
    // [open] translate statements for this block
    L_0x5690fcf:;
    if ((rax & 1ULL) == 0) goto L_0x5690f80;                             // test al,1; je
    goto L_0x5690fd3;

    // 0x5690fd3..0x5690fe2: basic block 25
    // 0x5690fd3  mov rdi,[rbx]
    // 0x5690fd6  mov rcx,[rdi]
    // 0x5690fd9  mov rdx,[rdi+8]
    // 0x5690fdd  cmp rcx,rdx
    // 0x5690fe0  je short 0x5690F80
    // -> if ? == ? goto L_0x5690f80
    // -> if ? != ? goto L_0x5690fe2
    // [open] translate statements for this block
    L_0x5690fd3:;
    rdi = *reinterpret_cast<std::uintptr_t*>(rbx);                        // mov rdi,[rbx]
    rcx = *reinterpret_cast<std::uintptr_t*>(rdi);                        // mov rcx,[rdi]
    rdx = *reinterpret_cast<std::uintptr_t*>(rdi + 8);                    // mov rdx,[rdi+8]
    if (rcx == rdx) goto L_0x5690f80;                                     // cmp rcx,rdx; je
    goto L_0x5690fe2;

    // 0x5690fe2..0x5690fee: basic block 26
    // 0x5690fe2  mov rax,[r15+0x8B0]
    // 0x5690fe9  test rax,rax
    // 0x5690fec  je short 0x5690F80
    // -> if ? == 0 goto L_0x5690f80
    // -> if ? != 0 goto L_0x5690fee
    // [open] translate statements for this block
    L_0x5690fe2:;
    rax = *reinterpret_cast<std::uintptr_t*>(r15 + 0x8B0);                // mov rax,[r15+0x8B0]
    if (rax == 0) goto L_0x5690f80;                                       // test rax,rax; je
    goto L_0x5690fee;

    // 0x5690fee..0x569100b: basic block 27
    // 0x5690fee  movzx r8d,word ptr [r14+0x10]
    // 0x5690ff3  movzx r8d,word ptr [rax+r8*2]
    // 0x5690ff8  call 0xE93B480
    // 0x5690ffd  mov r8,[rbp]
    // 0x5691001  cmp rax,[rdi+8]
    // 0x5691005  jne 0x5690F80
    // -> if ret@5690ff8 != ? goto L_0x5690f80
    // -> if ret@5690ff8 == ? goto L_0x569100b
    // [open] translate statements for this block
    L_0x5690fee:;
    {
        std::uintptr_t _idx = *reinterpret_cast<std::uint16_t*>(r14 + 0x10);  // movzx r8d,word [r14+0x10]
        r8 = *reinterpret_cast<std::uint16_t*>(rax + _idx * 2);              // movzx r8d,word [rax+r8*2]
        std::uintptr_t _ret = reinterpret_cast<std::uintptr_t>(native::sub_e93b480(
            reinterpret_cast<wchar_t*>(rcx), reinterpret_cast<wchar_t*>(rdx),
            static_cast<wchar_t>(r8)));                                      // call 0xE93B480
        r8 = m0;                                                            // mov r8,[rbp]
        rax = _ret;
        if (rax != *reinterpret_cast<std::uintptr_t*>(rdi + 8)) goto L_0x5690f80;  // cmp rax,[rdi+8]; jne
        goto L_0x5690fab;
    }

    // 0x569100b..0x569100d: basic block 28
    // 0x569100b  jmp short 0x5690FAB
    // -> if jmp goto L_0x5690fab
    // [open] translate statements for this block
    L_0x569100b:;
    goto L_0x5690fab;

    // 0x569100d..0x569108b: basic block 29
    // 0x569100d  mov [rbp-0x30],r13
    // 0x5691011  sub r12,r13
    // 0x5691014  mov rax,r12
    // 0x5691017  sar rax,3
    // 0x569101b  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x5691025  imul rax,rcx
    // 0x5691029  lea rbx,[rax+1]
    // 0x569102d  mov r13,rax
    // 0x5691030  shr r13,1
    // 0x5691033  mov rdx,0xAAAAAAAAAAAAAAA
    // 0x569103d  mov rcx,rdx
    // 0x5691040  sub rcx,r13
    // 0x5691043  add r13,rax
    // 0x5691046  cmp r13,rbx
    // 0x5691049  cmovbe r13,rbx
    // 0x569104d  cmp rax,rcx
    // 0x5691050  cmova r13,rdx
    // 0x5691054  lea rax,[r13*8]
    // 0x569105c  lea r8,[rax+rax*2]
    // 0x5691060  mov rax,[rbp+0x18]
    // 0x5691064  mov rcx,[rax]
    // 0x5691067  mov r9d,1
    // 0x569106d  lea rdx,[rbp-0x60]
    // 0x5691071  call 0xA78940
    // 0x5691076  nop
    // 0x5691077  mov rcx,[rbp-0x50]
    // 0x569107b  mov rax,[rbp-0x60]
    // 0x569107f  mov rsi,[rbp-0x58]
    // 0x5691083  mov r15,[rax]
    // 0x5691086  test rsi,rsi
    // 0x5691089  je short 0x56910C2
    // -> if ? == 0 goto L_0x56910c2
    // -> if ? != 0 goto L_0x569108b
    // [open] translate statements for this block
    L_0x569100d:;
    {
        m30 = r13;                                                       // mov [rbp-0x30],r13
        r12 -= r13;                                                      // sub r12,r13  (remaining bytes)
        rax = r12 >> 3;                                                  // mov rax,r12; sar rax,3
        rax *= 0xAAAAAAAAAAAAAAABULL;                                    // imul rax,rcx (magic)
        rbx = rax + 1;                                                   // lea rbx,[rax+1]
        r13 = rax;                                                       // mov r13,rax
        r13 >>= 1;                                                       // shr r13,1
        rdx = 0xAAAAAAAAAAAAAAAULL;                                      // mov rdx,0xAAAAAAAAAAAAAAA
        rcx = rdx - r13;                                                 // mov rcx,rdx; sub rcx,r13
        r13 += rax;                                                      // add r13,rax
        if (r13 <= rbx) r13 = rbx;                                       // cmp r13,rbx; cmovbe
        if (rax > rcx) r13 = rdx;                                        // cmp rax,rcx; cmova
        rax = r13 * 8;                                                   // lea rax,[r13*8]
        r8 = rax + rax * 2;                                              // lea r8,[rax+rax*2] (r13*24)
        rax = rbp_f18;                                                   // mov rax,[rbp+0x18]
        rcx = *reinterpret_cast<std::uintptr_t*>(rax);                   // mov rcx,[rax]
        r9 = 1;                                                          // mov r9d,1
        rdx = reinterpret_cast<std::uintptr_t>(outbuf);                  // lea rdx,[rbp-0x60]
        native::helpers::sub_a78940(reinterpret_cast<void*>(rcx), outbuf, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
        rcx = outbuf[2];                                                 // mov rcx,[rbp-0x50]
        rax = outbuf[0];                                                 // mov rax,[rbp-0x60]
        rsi = outbuf[1];                                                 // mov rsi,[rbp-0x58]
        r15 = *reinterpret_cast<std::uintptr_t*>(rax);                   // mov r15,[rax]
        m8p = rcx;                                                       // mov [rbp+8],rcx (save outbuf[2])
        if (rsi == 0) goto L_0x56910c2;                                  // test rsi,rsi; je
        goto L_0x569108b;
    }

    // 0x569108b..0x5691091: basic block 30
    // 0x569108b  lock dec dword ptr [rsi+8]
    // 0x569108f  jne short 0x56910C2
    // -> if (Dec ?) != 0 goto L_0x56910c2
    // -> if (Dec ?) == 0 goto L_0x5691091
    // [open] translate statements for this block
    L_0x569108b:;
    {
        std::uint32_t* _rc8 = reinterpret_cast<std::uint32_t*>(rsi + 8);
        if (--(*_rc8) != 0) goto L_0x56910c2;   // lock dec; jne
        goto L_0x5691091;
    }

    // 0x5691091..0x56910ae: basic block 31
    // 0x5691091  mov rax,[rsi]
    // 0x5691094  mov rax,[rax]
    // 0x5691097  mov [rbp+8],rcx
    // 0x569109b  mov rcx,rsi
    // 0x569109e  call qword ptr [0xF99FFA0]
    // 0x56910a4  mov rcx,[rbp+8]
    // 0x56910a8  lock dec dword ptr [rsi+0xC]
    // 0x56910ac  jne short 0x56910C2
    // -> if (Dec ?) != 0 goto L_0x56910c2
    // -> if (Dec ?) == 0 goto L_0x56910ae
    // [open] translate statements for this block
    L_0x5691091:;
    {
        std::uintptr_t _vt = *reinterpret_cast<std::uintptr_t*>(rsi);        // mov rax,[rsi]
        rax = *reinterpret_cast<std::uintptr_t*>(_vt);                        // mov rax,[rax]
        m8p = rcx;                                                          // mov [rbp+8],rcx
        rcx = rsi;                                                          // mov rcx,rsi
        reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));  // call qword ptr [0xF99FFA0]
        rcx = m8p;                                                          // mov rcx,[rbp+8]
        std::uint32_t* _rc0c = reinterpret_cast<std::uint32_t*>(rsi + 0xC);
        if (--(*_rc0c) != 0) goto L_0x56910c2;                              // lock dec [rsi+0xC]; jne
        goto L_0x56910ae;
    }

    // 0x56910ae..0x56910c2: basic block 32
    // 0x56910ae  mov rax,[rsi]
    // 0x56910b1  mov rax,[rax+8]
    // 0x56910b5  mov rcx,rsi
    // 0x56910b8  call qword ptr [0xF99FFA0]
    // 0x56910be  mov rcx,[rbp+8]
    // -> if fallthrough goto L_0x56910c2
    // [open] translate statements for this block
    L_0x56910ae:;
    {
        std::uintptr_t _vt = *reinterpret_cast<std::uintptr_t*>(rsi);        // mov rax,[rsi]
        rax = *reinterpret_cast<std::uintptr_t*>(_vt + 8);                  // mov rax,[rax+8]
        rcx = rsi;                                                          // mov rcx,rsi
        reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx)); // call qword ptr [0xF99FFA0]
        rcx = m8p;                                                          // mov rcx,[rbp+8]
    }
    goto L_0x56910c2;

    // 0x56910c2..0x5691111: basic block 33
    // 0x56910c2  add r15,rcx
    // 0x56910c5  mov [r12+r15],rdi
    // 0x56910c9  mov [r12+r15+8],r14
    // 0x56910ce  mov rax,[rbp-8]
    // 0x56910d2  mov [r12+r15+0x10],rax
    // 0x56910d7  mov rcx,r15
    // 0x56910da  mov rdx,[rbp-0x30]
    // 0x56910de  mov r8,r12
    // 0x56910e1  call 0xEEC6DE0
    // 0x56910e6  lea rax,[rbx+rbx*2]
    // 0x56910ea  lea r12,[r15+rax*8]
    // 0x56910ee  lea rax,[r13*2]
    // 0x56910f6  add rax,r13
    // 0x56910f9  lea rsi,[r15+rax*8]
    // 0x56910fd  mov r13,r15
    // 0x5691100  mov rbx,[rbp-0x20]
    // 0x5691104  mov r15,[rbp-0x28]
    // 0x5691108  mov r8,[rbp]
    // 0x569110c  jmp 0x5690FAB
    // -> if jmp goto L_0x5690fab
    // [open] translate statements for this block
    L_0x56910c2:;
    r15 += rcx;                                                    // add r15,rcx
    *reinterpret_cast<std::uintptr_t*>(r12 + r15) = rdi;           // mov [r12+r15],rdi
    *reinterpret_cast<std::uintptr_t*>(r12 + r15 + 8) = r14;       // mov [r12+r15+8],r14
    rax = m8;                                                      // mov rax,[rbp-8]
    *reinterpret_cast<std::uintptr_t*>(r12 + r15 + 0x10) = rax;    // mov [r12+r15+0x10],rax
    rcx = r15;                                                     // mov rcx,r15
    rdx = m30;                                                     // mov rdx,[rbp-0x30]
    r8 = r12;                                                      // mov r8,r12
    native::sub_eec6de0(reinterpret_cast<void*>(r8), reinterpret_cast<const void*>(rdx), rcx);  // call 0xEEC6DE0
    rax = rbx * 3;                                                 // lea rax,[rbx+rbx*2]
    r12 = r15 + rax * 8;                                          // lea r12,[r15+rax*8]
    rax = r13 * 2;                                                 // lea rax,[r13*2]
    rax += r13;                                                    // add rax,r13
    rsi = r15 + rax * 8;                                          // lea rsi,[r15+rax*8]
    r13 = r15;                                                     // mov r13,r15
    rbx = m20;                                                     // mov rbx,[rbp-0x20]
    r15 = m28;                                                     // mov r15,[rbp-0x28]
    r8 = m0;                                                       // mov r8,[rbp]
    goto L_0x5690fab;

    // 0x5691111..0x569111e: basic block 34
    // 0x5691111  cmp r13,r12
    // 0x5691114  mov r14,[rbp-0x10]
    // 0x5691118  je 0x56911F5
    // -> if ? == ? goto L_0x56911f5
    // -> if ? != ? goto L_0x569111e
    // [open] translate statements for this block
    L_0x5691111:;
    r14 = m10;                                                     // mov r14,[rbp-0x10]
    if (r13 == r12) goto L_0x56911f5;                              // cmp r13,r12; je
    goto L_0x569111e;

    // 0x569111e..0x5691179: basic block 35
    // 0x569111e  mov rbx,r12
    // 0x5691121  sub rbx,r13
    // 0x5691124  mov rsi,rbx
    // 0x5691127  sar rsi,3
    // 0x569112b  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x5691135  imul rsi,rax
    // 0x5691139  mov rcx,r13
    // 0x569113c  mov rdx,r12
    // 0x569113f  mov r8,rsi
    // 0x5691142  call 0x5689800
    // 0x5691147  mov r15,[rbp+0x10]
    // 0x569114b  mov [r15],r14
    // 0x569114e  mov rcx,[rbp+0x18]
    // 0x5691152  mov [r15+8],rcx
    // 0x5691156  xorps xmm0,xmm0
    // 0x5691159  movups [r15+0x10],xmm0
    // 0x569115e  mov qword ptr [r15+0x20],0
    // 0x5691166  mov rax,0xAAAAAAAAAAAAAAB
    // 0x5691170  cmp rsi,rax
    // 0x5691173  jae 0x569122B
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x569122b
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x5691179
    // [open] translate statements for this block
    L_0x569111e:;
    {
        rbx = r12 - r13;                                                  // mov rbx,r12; sub rbx,r13
        rsi = rbx;                                                        // mov rsi,rbx
        rsi >>= 3;                                                        // sar rsi,3
        rax = 0xAAAAAAAAAAAAAAABULL;                                      // mov rax,0xAAAAAAAAAAAAAAAB
        rsi *= rax;                                                       // imul rsi,rax
        rcx = r13;                                                        // mov rcx,r13
        rdx = r12;                                                        // mov rdx,r12
        r8 = rsi;                                                         // mov r8,rsi
        native::helpers::sub_5689800(reinterpret_cast<native::helpers::SortElement*>(rcx),
            reinterpret_cast<native::helpers::SortElement*>(rdx), static_cast<std::int64_t>(rsi));
        r15 = rbp_f10;                                                   // mov r15,[rbp+0x10]
        *reinterpret_cast<std::uintptr_t*>(r15) = r14;                    // mov [r15],r14
        rcx = rbp_f18;                                                    // mov rcx,[rbp+0x18]
        *reinterpret_cast<std::uintptr_t*>(r15 + 8) = rcx;                // mov [r15+8],rcx
        // xorps xmm0,xmm0; movups [r15+0x10],xmm0
        *reinterpret_cast<std::uint64_t*>(r15 + 0x10) = 0;
        *reinterpret_cast<std::uint64_t*>(r15 + 0x18) = 0;
        *reinterpret_cast<std::uint64_t*>(r15 + 0x20) = 0;               // mov qword [r15+0x20],0
        rax = 0xAAAAAAAAAAAAAABULL;                                       // mov rax,0xAAAAAAAAAAAAAAB
        if (rsi >= rax) goto L_0x569122b;                                 // cmp rsi,rax; jae
        rcx = *reinterpret_cast<std::uintptr_t*>(rcx);                    // mov rcx,[rcx]
        rdx = reinterpret_cast<std::uintptr_t>(outbuf);                   // lea rdx,[rbp-0x60]
        r9 = 1;                                                           // mov r9d,1
        r8 = rbx;                                                         // mov r8,rbx
        native::helpers::sub_a78940(reinterpret_cast<void*>(rcx), outbuf, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
        rdi = outbuf[2];                                                  // mov rdi,[rbp-0x50]
        rax = outbuf[0];                                                  // mov rax,[rbp-0x60]
        rsi = outbuf[1];                                                  // mov rsi,[rbp-0x58]
        r14 = *reinterpret_cast<std::uintptr_t*>(rax);                    // mov r14,[rax]
        if (rsi == 0) goto L_0x56911ce;                                  // test rsi,rsi; je
        goto L_0x56911a3;
    }

    // 0x5691179..0x56911a3: basic block 36
    // 0x5691179  mov rcx,[rcx]
    // 0x569117c  lea rdx,[rbp-0x60]
    // 0x5691180  mov r9d,1
    // 0x5691186  mov r8,rbx
    // 0x5691189  call 0xA78940
    // 0x569118e  nop
    // 0x569118f  mov rdi,[rbp-0x50]
    // 0x5691193  mov rax,[rbp-0x60]
    // 0x5691197  mov rsi,[rbp-0x58]
    // 0x569119b  mov r14,[rax]
    // 0x569119e  test rsi,rsi
    // 0x56911a1  je short 0x56911CE
    // -> if ? == 0 goto L_0x56911ce
    // -> if ? != 0 goto L_0x56911a3
    // [open] translate statements for this block
    L_0x5691179:;
    goto L_0x56911a3;

    // 0x56911a3..0x56911a9: basic block 37
    // 0x56911a3  lock dec dword ptr [rsi+8]
    // 0x56911a7  jne short 0x56911CE
    // -> if (Dec ?) != 0 goto L_0x56911ce
    // -> if (Dec ?) == 0 goto L_0x56911a9
    // [open] translate statements for this block
    L_0x56911a3:;
    {
        std::uint32_t* _rc8 = reinterpret_cast<std::uint32_t*>(rsi + 8);
        if (--(*_rc8) != 0) goto L_0x56911ce;   // lock dec; jne
        goto L_0x56911a9;
    }

    // 0x56911a9..0x56911be: basic block 38
    // 0x56911a9  mov rax,[rsi]
    // 0x56911ac  mov rax,[rax]
    // 0x56911af  mov rcx,rsi
    // 0x56911b2  call qword ptr [0xF99FFA0]
    // 0x56911b8  lock dec dword ptr [rsi+0xC]
    // 0x56911bc  jne short 0x56911CE
    // -> if (Dec ?) != 0 goto L_0x56911ce
    // -> if (Dec ?) == 0 goto L_0x56911be
    // [open] translate statements for this block
    L_0x56911a9:;
    {
        std::uintptr_t _vt = *reinterpret_cast<std::uintptr_t*>(rsi);        // mov rax,[rsi]
        rax = *reinterpret_cast<std::uintptr_t*>(_vt);                        // mov rax,[rax]
        rcx = rsi;                                                          // mov rcx,rsi
        reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx)); // call qword ptr [0xF99FFA0]
        std::uint32_t* _rc0c = reinterpret_cast<std::uint32_t*>(rsi + 0xC);
        if (--(*_rc0c) != 0) goto L_0x56911ce;                              // lock dec [rsi+0xC]; jne
        goto L_0x56911be;
    }

    // 0x56911be..0x56911ce: basic block 39
    // 0x56911be  mov rax,[rsi]
    // 0x56911c1  mov rax,[rax+8]
    // 0x56911c5  mov rcx,rsi
    // 0x56911c8  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x56911ce
    // [open] translate statements for this block
    L_0x56911be:;
    {
        std::uintptr_t _vt = *reinterpret_cast<std::uintptr_t*>(rsi);        // mov rax,[rsi]
        rax = *reinterpret_cast<std::uintptr_t*>(_vt + 8);                  // mov rax,[rax+8]
        rcx = rsi;                                                          // mov rcx,rsi
        reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx)); // call qword ptr [0xF99FFA0]
    }
    goto L_0x56911ce;

    // 0x56911ce..0x56911f5: basic block 40
    // 0x56911ce  add r14,rdi
    // 0x56911d1  mov [r15+0x10],r14
    // 0x56911d5  mov [r15+0x18],r14
    // 0x56911d9  lea rsi,[r14+rbx]
    // 0x56911dd  mov [r15+0x20],rsi
    // 0x56911e1  mov rcx,r14
    // 0x56911e4  mov rdx,r13
    // 0x56911e7  mov r8,rbx
    // 0x56911ea  call 0xEEC6DE0
    // 0x56911ef  mov [r15+0x18],rsi
    // 0x56911f3  jmp short 0x5691214
    // -> if jmp goto L_0x5691214
    // [open] translate statements for this block
    L_0x56911ce:;
    {
        r14 += rdi;                                                       // add r14,rdi
        *reinterpret_cast<std::uintptr_t*>(r15 + 0x10) = r14;             // mov [r15+0x10],r14
        *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = r14;             // mov [r15+0x18],r14
        rsi = r14 + rbx;                                                  // lea rsi,[r14+rbx]
        *reinterpret_cast<std::uintptr_t*>(r15 + 0x20) = rsi;             // mov [r15+0x20],rsi
        rcx = r14;                                                        // mov rcx,r14
        rdx = r13;                                                        // mov rdx,r13
        r8 = rbx;                                                         // mov r8,rbx
        native::sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8);  // call 0xEEC6DE0
        *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = rsi;             // mov [r15+0x18],rsi
    }
    goto L_0x5691214;

    // 0x56911f5..0x5691214: basic block 41
    // 0x56911f5  mov r15,[rbp+0x10]
    // 0x56911f9  mov [r15],r14
    // 0x56911fc  mov rax,[rbp+0x18]
    // 0x5691200  mov [r15+8],rax
    // 0x5691204  xorps xmm0,xmm0
    // 0x5691207  movups [r15+0x10],xmm0
    // 0x569120c  mov qword ptr [r15+0x20],0
    // -> if fallthrough goto L_0x5691214
    // [open] translate statements for this block
    L_0x56911f5:;
    r15 = rbp_f10;                                                   // mov r15,[rbp+0x10]
    *reinterpret_cast<std::uintptr_t*>(r15) = r14;                    // mov [r15],r14
    rax = rbp_f18;                                                   // mov rax,[rbp+0x18]
    *reinterpret_cast<std::uintptr_t*>(r15 + 8) = rax;                // mov [r15+8],rax
    // xorps xmm0,xmm0; movups [r15+0x10],xmm0
    *reinterpret_cast<std::uint64_t*>(r15 + 0x10) = 0;
    *reinterpret_cast<std::uint64_t*>(r15 + 0x18) = 0;
    *reinterpret_cast<std::uint64_t*>(r15 + 0x20) = 0;               // mov qword [r15+0x20],0
    goto L_0x5691214;

    // 0x5691214..0x569122b: basic block 42
    // 0x5691214  mov rax,r15
    // 0x5691217  add rsp,0xA8
    // 0x569121e  pop rbx
    // 0x569121f  pop rdi
    // 0x5691220  pop rsi
    // 0x5691221  pop r12
    // 0x5691223  pop r13
    // 0x5691225  pop r14
    // 0x5691227  pop r15
    // 0x5691229  pop rbp
    // 0x569122a  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x5691214:;
    rax = r15;                                                        // mov rax,r15
    return rax;                                                       // add rsp,0xA8; pop...; ret

    // 0x569122b..0x5691231: basic block 43
    // 0x569122b  call 0x75B60
    // 0x5691230  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x569122b:;
    native::Boundary<void> sub_75b60("sub_75b60");                  // boundary stl
    sub_75b60();                                                    // call 0x75B60
    __assume(false);                                                // int3 (noreturn)
}

} // namespace native::helpers
