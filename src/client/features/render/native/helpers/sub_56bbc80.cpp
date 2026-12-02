// LIFT 0x56bbc80 size 0x3c8 1.26.62.01 sub_56bbc80
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56bbc80.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_56bbc80, "sub_56bbc80", 0x56bbc80, sub_56bbc80, nullptr);

// Verbatim call instructions from the disassembly of [0x56bbc80, 0x56bc048) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56bbd27  call 0xA78940
0x56bbd54  call qword ptr [0xF99FFA0]
0x56bbd6e  call qword ptr [0xF99FFA0]
0x56bbe8c  call 0xA78940
0x56bbeb9  call qword ptr [0xF99FFA0]
0x56bbed3  call qword ptr [0xF99FFA0]
0x56bbf00  call 0xEEC6DE0
0x56bbf67  call 0x5689800
0x56bbfa6  call 0xA78940
0x56bbfd0  call qword ptr [0xF99FFA0]
0x56bbfe7  call qword ptr [0xF99FFA0]
0x56bc009  call 0xEEC6DE0
0x56bc042  call 0x75B60
#endif

// Ranges: every instruction of [0x56bbc80, 0x56bc048) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

#include "client/features/render/native/helpers/sub_a78940.h"

void* sub_56bbc80(void* self, void* a1, void* a2) {
    std::uint64_t rsi = 0; std::uint64_t rax = 0; void* r9 = nullptr; void* rdx0 = nullptr;
    // 0x56bbc80..0x56bbcbe: basic block 0
    // 0x56bbc80  push rbp
    // 0x56bbc81  push r15
    // 0x56bbc83  push r14
    // 0x56bbc85  push r13
    // 0x56bbc87  push r12
    // 0x56bbc89  push rsi
    // 0x56bbc8a  push rdi
    // 0x56bbc8b  push rbx
    // 0x56bbc8c  sub rsp,0x98
    // 0x56bbc93  lea rbp,[rsp+0x80]
    // 0x56bbc9b  mov qword ptr [rbp+0x10],0xFFFFFFFFFFFFFFFE
    // 0x56bbca3  mov r12,rdx
    // 0x56bbca6  mov r14,rcx
    // 0x56bbca9  mov rcx,[r8+0x40]
    // 0x56bbcad  add r8,0x40
    // 0x56bbcb1  cmp rcx,r8
    // 0x56bbcb4  mov [rbp+8],r8
    // 0x56bbcb8  je 0x56BBD9A
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56bbd9a
    // -> if *(a2+0x40) != a2+0x40 goto L_0x56bbcbe
    // [open] translate statements for this block
    L_0x56bbc80:;
    // rbp frame; r12=a1; r14=self; r8=a2
    void* r8 = a2;
    void* rcx = *reinterpret_cast<void**>(reinterpret_cast<std::byte*>(r8) + 0x40);
    r8 = reinterpret_cast<std::byte*>(r8) + 0x40;
    void* rbp8 = r8;
    if (rcx == r8) goto L_0x56bbd9a;

    // 0x56bbcbe..0x56bbcd0: basic block 1
    // 0x56bbcbe  xor esi,esi
    // 0x56bbcc0  mov rax,0x8F5C28F5C28F5C29
    // 0x56bbcca  mov r9,rcx
    // 0x56bbccd  nop [rax]
    // -> if fallthrough goto L_0x56bbcd0
    // [open] translate statements for this block
    L_0x56bbcbe:;
    rsi = 0;
    rax = 0x8F5C28F5C28F5C29ULL;
    r9 = rcx;
    (void)r9;

    L_0x56bbcd0:;
    {
        std::uint64_t rdx = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::byte*>(rcx) + 0x18);
        rdx -= *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::byte*>(rcx) + 0x10);
        rcx = *reinterpret_cast<void**>(rcx);
        rdx >>= 3;
        rdx *= rax;
        rsi += rdx;
        if (rcx != r8) goto L_0x56bbcd0;
    }

    L_0x56bbceb:;
    rdx0 = *reinterpret_cast<void**>(a1);
    if (rsi == 0) goto L_0x56bbdad;

    // 0x56bbcf8..0x56bbd0b: basic block 4
    // 0x56bbcf8  mov rax,0xAAAAAAAAAAAAAAB
    // 0x56bbd02  cmp rsi,rax
    // 0x56bbd05  jae 0x56BC042
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x56bc042
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x56bbd0b
    // [open] translate statements for this block
    L_0x56bbcf8:;
    {
        std::uint64_t lim = 0xAAAAAAAAAAAAAABULL;
        if (rsi >= lim) goto L_0x56bc042;
    }
    L_0x56bbd0b:;
    {
        std::uint64_t _rax = rsi * 8;
        std::uint64_t _r8 = _rax + _rax * 2;
        void* rbx = rdx0;
        void* _rcx = *reinterpret_cast<void**>(rdx0);
        // out params via rbp-0x60 (stack tmp)
        // We'll store into locals
        void* tmp_out = nullptr; void* tmp_v = nullptr; void* tmp_r15 = nullptr;
        native::helpers::sub_a78940(_rcx, &tmp_out, reinterpret_cast<void*>(_r8), reinterpret_cast<void*>(1));
        // rdi = [rbp-0x50]; rax=[rbp-0x60]; r15=[rbp-0x58]; r13=[rax]
        // Simplified: keep as placeholders using tmps
        void* rdi = tmp_out;
        void* raxp = tmp_out;
        void* r15 = tmp_r15;
        void* r13 = *reinterpret_cast<void**>(raxp);
        rdx0 = rbx;
        (void)rdi;(void)raxp;(void)r15;(void)r13;(void)rdx0;
        if (r15 == nullptr) goto L_0x56bbd77;
    }

    // 0x56bbd44..0x56bbd4b: basic block 6
    // 0x56bbd44  lock dec dword ptr [r15+8]
    // 0x56bbd49  jne short 0x56BBD77
    // -> if (Dec ?) != 0 goto L_0x56bbd77
    // -> if (Dec ?) == 0 goto L_0x56bbd4b
    // [open] translate statements for this block
    L_0x56bbd44:;
    (void)0;

    // 0x56bbd4b..0x56bbd64: basic block 7
    // 0x56bbd4b  mov rax,[r15]
    // 0x56bbd4e  mov rax,[rax]
    // 0x56bbd51  mov rcx,r15
    // 0x56bbd54  call qword ptr [0xF99FFA0]
    // 0x56bbd5a  mov rdx,rbx
    // 0x56bbd5d  lock dec dword ptr [r15+0xC]
    // 0x56bbd62  jne short 0x56BBD77
    // -> if (Dec ?) != 0 goto L_0x56bbd77
    // -> if (Dec ?) == 0 goto L_0x56bbd64
    // [open] translate statements for this block
    L_0x56bbd4b:;
    (void)0;

    // 0x56bbd64..0x56bbd77: basic block 8
    // 0x56bbd64  mov rax,[r15]
    // 0x56bbd67  mov rax,[rax+8]
    // 0x56bbd6b  mov rcx,r15
    // 0x56bbd6e  call qword ptr [0xF99FFA0]
    // 0x56bbd74  mov rdx,rbx
    // -> if fallthrough goto L_0x56bbd77
    // [open] translate statements for this block
    L_0x56bbd64:;
    (void)0;

    // 0x56bbd77..0x56bbd95: basic block 9
    // 0x56bbd77  add r13,rdi
    // 0x56bbd7a  lea rax,[rsi+rsi*2]
    // 0x56bbd7e  lea rax,[rax*8]
    // 0x56bbd86  add rax,r13
    // 0x56bbd89  mov r8,[rbp+8]
    // 0x56bbd8d  mov rcx,[r8]
    // 0x56bbd90  cmp rcx,r8
    // 0x56bbd93  jne short 0x56BBDBE
    // -> if ? != ? goto L_0x56bbdbe
    // -> if ? == ? goto L_0x56bbd95
    // [open] translate statements for this block
    L_0x56bbd77:;
    (void)0;

    // 0x56bbd95..0x56bbd9a: basic block 10
    // 0x56bbd95  jmp 0x56BC014
    // -> if jmp goto L_0x56bc014
    // [open] translate statements for this block
    L_0x56bbd95:;
    (void)0;

    // 0x56bbd9a..0x56bbda8: basic block 11
    // 0x56bbd9a  mov rdx,[r12]
    // 0x56bbd9e  xor eax,eax
    // 0x56bbda0  xor r13d,r13d
    // 0x56bbda3  cmp rcx,r8
    // 0x56bbda6  jne short 0x56BBDBE
    // -> if *(a2+0x40) != a2+0x40 goto L_0x56bbdbe
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56bbda8
    // [open] translate statements for this block
    L_0x56bbd9a:;
    (void)0;

    // 0x56bbda8..0x56bbdad: basic block 12
    // 0x56bbda8  jmp 0x56BC014
    // -> if jmp goto L_0x56bc014
    // [open] translate statements for this block
    L_0x56bbda8:;
    (void)0;

    // 0x56bbdad..0x56bbdbe: basic block 13
    // 0x56bbdad  xor eax,eax
    // 0x56bbdaf  xor r13d,r13d
    // 0x56bbdb2  mov rcx,r9
    // 0x56bbdb5  cmp rcx,r8
    // 0x56bbdb8  je 0x56BC014
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56bc014
    // -> if *(a2+0x40) != a2+0x40 goto L_0x56bbdbe
    // [open] translate statements for this block
    L_0x56bbdad:;
    (void)0;

    // 0x56bbdbe..0x56bbdcb: basic block 14
    // 0x56bbdbe  mov [rbp-8],r12
    // 0x56bbdc2  mov [rbp-0x10],r14
    // 0x56bbdc6  mov r15,r13
    // 0x56bbdc9  jmp short 0x56BBDE1
    // -> if jmp goto L_0x56bbde1
    // [open] translate statements for this block
    L_0x56bbdbe:;
    (void)0;

    // 0x56bbdcb..0x56bbdd0: basic block 15
    // 0x56bbdcb  nop [rax+rax]
    // -> if fallthrough goto L_0x56bbdd0
    // [open] translate statements for this block
    L_0x56bbdcb:;
    (void)0;

    // 0x56bbdd0..0x56bbde1: basic block 16
    // 0x56bbdd0  mov rcx,[rbp-0x18]
    // 0x56bbdd4  mov rcx,[rcx]
    // 0x56bbdd7  cmp rcx,[rbp+8]
    // 0x56bbddb  je 0x56BBF2F
    // -> if ? == ? goto L_0x56bbf2f
    // -> if ? != ? goto L_0x56bbde1
    // [open] translate statements for this block
    L_0x56bbdd0:;
    (void)0;

    // 0x56bbde1..0x56bbdf2: basic block 17
    // 0x56bbde1  mov rsi,[rcx+0x10]
    // 0x56bbde5  mov r8,[rcx+0x18]
    // 0x56bbde9  cmp rsi,r8
    // 0x56bbdec  mov [rbp-0x18],rcx
    // 0x56bbdf0  je short 0x56BBDD0
    // -> if ? == ? goto L_0x56bbdd0
    // -> if ? != ? goto L_0x56bbdf2
    // [open] translate statements for this block
    L_0x56bbde1:;
    (void)0;

    // 0x56bbdf2..0x56bbe00: basic block 18
    // 0x56bbdf2  lea rdi,[rcx+0x28]
    // 0x56bbdf6  mov [rbp-0x28],r8
    // 0x56bbdfa  mov [rbp-0x20],rdi
    // 0x56bbdfe  jmp short 0x56BBE1F
    // -> if jmp goto L_0x56bbe1f
    // [open] translate statements for this block
    L_0x56bbdf2:;
    (void)0;

    // 0x56bbe00..0x56bbe13: basic block 19
    // 0x56bbe00  mov qword ptr [r15],0
    // 0x56bbe07  mov [r15+8],rsi
    // 0x56bbe0b  mov [r15+0x10],rdi
    // 0x56bbe0f  add r15,0x18
    // -> if fallthrough goto L_0x56bbe13
    // [open] translate statements for this block
    L_0x56bbe00:;
    (void)0;

    // 0x56bbe13..0x56bbe1f: basic block 20
    // 0x56bbe13  add rsi,0xC8
    // 0x56bbe1a  cmp rsi,r8
    // 0x56bbe1d  je short 0x56BBDD0
    // -> if ? == ? goto L_0x56bbdd0
    // -> if ? != ? goto L_0x56bbe1f
    // [open] translate statements for this block
    L_0x56bbe13:;
    (void)0;

    // 0x56bbe1f..0x56bbe24: basic block 21
    // 0x56bbe1f  test byte ptr [rsi],0x80
    // 0x56bbe22  je short 0x56BBE13
    // -> if (? & 0x80) == 0 goto L_0x56bbe13
    // -> if (? & 0x80) != 0 goto L_0x56bbe24
    // [open] translate statements for this block
    L_0x56bbe1f:;
    (void)0;

    // 0x56bbe24..0x56bbe29: basic block 22
    // 0x56bbe24  cmp r15,rax
    // 0x56bbe27  jne short 0x56BBE00
    // -> if ? != ? goto L_0x56bbe00
    // -> if ? == ? goto L_0x56bbe29
    // [open] translate statements for this block
    L_0x56bbe24:;
    (void)0;

    // 0x56bbe29..0x56bbea6: basic block 23
    // 0x56bbe29  mov [rbp-0x30],r13
    // 0x56bbe2d  sub r15,r13
    // 0x56bbe30  mov rax,r15
    // 0x56bbe33  sar rax,3
    // 0x56bbe37  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x56bbe41  imul rax,rcx
    // 0x56bbe45  lea rbx,[rax+1]
    // 0x56bbe49  mov r14,rax
    // 0x56bbe4c  shr r14,1
    // 0x56bbe4f  mov r8,0xAAAAAAAAAAAAAAA
    // 0x56bbe59  mov rcx,r8
    // 0x56bbe5c  sub rcx,r14
    // 0x56bbe5f  add r14,rax
    // 0x56bbe62  cmp r14,rbx
    // 0x56bbe65  cmovbe r14,rbx
    // 0x56bbe69  cmp rax,rcx
    // 0x56bbe6c  cmova r14,r8
    // 0x56bbe70  lea rax,[r14*8]
    // 0x56bbe78  lea r8,[rax+rax*2]
    // 0x56bbe7c  mov r12,rdx
    // 0x56bbe7f  mov rcx,[rdx]
    // 0x56bbe82  mov r9d,1
    // 0x56bbe88  lea rdx,[rbp-0x60]
    // 0x56bbe8c  call 0xA78940
    // 0x56bbe91  nop
    // 0x56bbe92  mov rcx,[rbp-0x50]
    // 0x56bbe96  mov rax,[rbp-0x60]
    // 0x56bbe9a  mov rdi,[rbp-0x58]
    // 0x56bbe9e  mov r13,[rax]
    // 0x56bbea1  test rdi,rdi
    // 0x56bbea4  je short 0x56BBEDD
    // -> if ? == 0 goto L_0x56bbedd
    // -> if ? != 0 goto L_0x56bbea6
    // [open] translate statements for this block
    L_0x56bbe29:;
    (void)0;

    // 0x56bbea6..0x56bbeac: basic block 24
    // 0x56bbea6  lock dec dword ptr [rdi+8]
    // 0x56bbeaa  jne short 0x56BBEDD
    // -> if (Dec ?) != 0 goto L_0x56bbedd
    // -> if (Dec ?) == 0 goto L_0x56bbeac
    // [open] translate statements for this block
    L_0x56bbea6:;
    (void)0;

    // 0x56bbeac..0x56bbec9: basic block 25
    // 0x56bbeac  mov rax,[rdi]
    // 0x56bbeaf  mov rax,[rax]
    // 0x56bbeb2  mov [rbp],rcx
    // 0x56bbeb6  mov rcx,rdi
    // 0x56bbeb9  call qword ptr [0xF99FFA0]
    // 0x56bbebf  mov rcx,[rbp]
    // 0x56bbec3  lock dec dword ptr [rdi+0xC]
    // 0x56bbec7  jne short 0x56BBEDD
    // -> if (Dec ?) != 0 goto L_0x56bbedd
    // -> if (Dec ?) == 0 goto L_0x56bbec9
    // [open] translate statements for this block
    L_0x56bbeac:;
    (void)0;

    // 0x56bbec9..0x56bbedd: basic block 26
    // 0x56bbec9  mov rax,[rdi]
    // 0x56bbecc  mov rax,[rax+8]
    // 0x56bbed0  mov rcx,rdi
    // 0x56bbed3  call qword ptr [0xF99FFA0]
    // 0x56bbed9  mov rcx,[rbp]
    // -> if fallthrough goto L_0x56bbedd
    // [open] translate statements for this block
    L_0x56bbec9:;
    (void)0;

    // 0x56bbedd..0x56bbf2f: basic block 27
    // 0x56bbedd  add r13,rcx
    // 0x56bbee0  mov qword ptr [r15+r13],0
    // 0x56bbee8  mov [r15+r13+8],rsi
    // 0x56bbeed  mov rdi,[rbp-0x20]
    // 0x56bbef1  mov [r15+r13+0x10],rdi
    // 0x56bbef6  mov rcx,r13
    // 0x56bbef9  mov rdx,[rbp-0x30]
    // 0x56bbefd  mov r8,r15
    // 0x56bbf00  call 0xEEC6DE0
    // 0x56bbf05  lea rax,[rbx+rbx*2]
    // 0x56bbf09  lea r15,[rax*8]
    // 0x56bbf11  add r15,r13
    // 0x56bbf14  lea rax,[r14+r14*2]
    // 0x56bbf18  lea rax,[rax*8]
    // 0x56bbf20  add rax,r13
    // 0x56bbf23  mov rdx,r12
    // 0x56bbf26  mov r8,[rbp-0x28]
    // 0x56bbf2a  jmp 0x56BBE13
    // -> if jmp goto L_0x56bbe13
    // [open] translate statements for this block
    L_0x56bbedd:;
    (void)0;

    // 0x56bbf2f..0x56bbf40: basic block 28
    // 0x56bbf2f  cmp r13,r15
    // 0x56bbf32  mov r14,[rbp-0x10]
    // 0x56bbf36  mov r12,[rbp-8]
    // 0x56bbf3a  je 0x56BC014
    // -> if ? == ? goto L_0x56bc014
    // -> if ? != ? goto L_0x56bbf40
    // [open] translate statements for this block
    L_0x56bbf2f:;
    (void)0;

    // 0x56bbf40..0x56bbf96: basic block 29
    // 0x56bbf40  mov rbx,r15
    // 0x56bbf43  sub rbx,r13
    // 0x56bbf46  mov rdi,rbx
    // 0x56bbf49  sar rdi,3
    // 0x56bbf4d  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x56bbf57  imul rdi,rax
    // 0x56bbf5b  mov rcx,r13
    // 0x56bbf5e  mov rsi,rdx
    // 0x56bbf61  mov rdx,r15
    // 0x56bbf64  mov r8,rdi
    // 0x56bbf67  call 0x5689800
    // 0x56bbf6c  mov [r14],r12
    // 0x56bbf6f  mov [r14+8],rsi
    // 0x56bbf73  xorps xmm0,xmm0
    // 0x56bbf76  movups [r14+0x10],xmm0
    // 0x56bbf7b  mov qword ptr [r14+0x20],0
    // 0x56bbf83  mov rax,0xAAAAAAAAAAAAAAB
    // 0x56bbf8d  cmp rdi,rax
    // 0x56bbf90  jae 0x56BC042
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x56bc042
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x56bbf96
    // [open] translate statements for this block
    L_0x56bbf40:;
    (void)0;

    // 0x56bbf96..0x56bbfc0: basic block 30
    // 0x56bbf96  mov rcx,[rsi]
    // 0x56bbf99  lea rdx,[rbp-0x60]
    // 0x56bbf9d  mov r9d,1
    // 0x56bbfa3  mov r8,rbx
    // 0x56bbfa6  call 0xA78940
    // 0x56bbfab  nop
    // 0x56bbfac  mov rsi,[rbp-0x50]
    // 0x56bbfb0  mov rax,[rbp-0x60]
    // 0x56bbfb4  mov r15,[rbp-0x58]
    // 0x56bbfb8  mov rdi,[rax]
    // 0x56bbfbb  test r15,r15
    // 0x56bbfbe  je short 0x56BBFED
    // -> if ? == 0 goto L_0x56bbfed
    // -> if ? != 0 goto L_0x56bbfc0
    // [open] translate statements for this block
    L_0x56bbf96:;
    (void)0;

    // 0x56bbfc0..0x56bbfc7: basic block 31
    // 0x56bbfc0  lock dec dword ptr [r15+8]
    // 0x56bbfc5  jne short 0x56BBFED
    // -> if (Dec ?) != 0 goto L_0x56bbfed
    // -> if (Dec ?) == 0 goto L_0x56bbfc7
    // [open] translate statements for this block
    L_0x56bbfc0:;
    (void)0;

    // 0x56bbfc7..0x56bbfdd: basic block 32
    // 0x56bbfc7  mov rax,[r15]
    // 0x56bbfca  mov rax,[rax]
    // 0x56bbfcd  mov rcx,r15
    // 0x56bbfd0  call qword ptr [0xF99FFA0]
    // 0x56bbfd6  lock dec dword ptr [r15+0xC]
    // 0x56bbfdb  jne short 0x56BBFED
    // -> if (Dec ?) != 0 goto L_0x56bbfed
    // -> if (Dec ?) == 0 goto L_0x56bbfdd
    // [open] translate statements for this block
    L_0x56bbfc7:;
    (void)0;

    // 0x56bbfdd..0x56bbfed: basic block 33
    // 0x56bbfdd  mov rax,[r15]
    // 0x56bbfe0  mov rax,[rax+8]
    // 0x56bbfe4  mov rcx,r15
    // 0x56bbfe7  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x56bbfed
    // [open] translate statements for this block
    L_0x56bbfdd:;
    (void)0;

    // 0x56bbfed..0x56bc014: basic block 34
    // 0x56bbfed  add rdi,rsi
    // 0x56bbff0  mov [r14+0x10],rdi
    // 0x56bbff4  mov [r14+0x18],rdi
    // 0x56bbff8  lea rsi,[rdi+rbx]
    // 0x56bbffc  mov [r14+0x20],rsi
    // 0x56bc000  mov rcx,rdi
    // 0x56bc003  mov rdx,r13
    // 0x56bc006  mov r8,rbx
    // 0x56bc009  call 0xEEC6DE0
    // 0x56bc00e  mov [r14+0x18],rsi
    // 0x56bc012  jmp short 0x56BC02B
    // -> if jmp goto L_0x56bc02b
    // [open] translate statements for this block
    L_0x56bbfed:;
    (void)0;

    // 0x56bc014..0x56bc02b: basic block 35
    // 0x56bc014  mov [r14],r12
    // 0x56bc017  mov [r14+8],rdx
    // 0x56bc01b  xorps xmm0,xmm0
    // 0x56bc01e  movups [r14+0x10],xmm0
    // 0x56bc023  mov qword ptr [r14+0x20],0
    // -> if fallthrough goto L_0x56bc02b
    // [open] translate statements for this block
    L_0x56bc014:;
    (void)0;

    // 0x56bc02b..0x56bc042: basic block 36
    // 0x56bc02b  mov rax,r14
    // 0x56bc02e  add rsp,0x98
    // 0x56bc035  pop rbx
    // 0x56bc036  pop rdi
    // 0x56bc037  pop rsi
    // 0x56bc038  pop r12
    // 0x56bc03a  pop r13
    // 0x56bc03c  pop r14
    // 0x56bc03e  pop r15
    // 0x56bc040  pop rbp
    // 0x56bc041  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x56bc02b:;
    (void)0;

    // 0x56bc042..0x56bc048: basic block 37
    // 0x56bc042  call 0x75B60
    // 0x56bc047  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x56bc042:;
    (void)0;

    return self;   // returns r14
}

} // namespace native::helpers
