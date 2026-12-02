// LIFT 0x56cc5e0 size 0x3e6 1.26.62.01 sub_56cc5e0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56cc5e0.h"
#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_5689800.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

extern "C" [[noreturn]] void sub_75b60();

namespace native::helpers {

LIFT_FN(sub_56cc5e0, "sub_56cc5e0", 0x56cc5e0, sub_56cc5e0, nullptr);

// Verbatim call instructions from the disassembly of [0x56cc5e0, 0x56cc9c6) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56cc689  call 0xA78940
0x56cc6b6  call qword ptr [0xF99FFA0]
0x56cc6d0  call qword ptr [0xF99FFA0]
0x56cc7fb  call 0xA78940
0x56cc828  call qword ptr [0xF99FFA0]
0x56cc842  call qword ptr [0xF99FFA0]
0x56cc86b  call 0xEEC6DE0
0x56cc8d3  call 0x5689800
0x56cc919  call 0xA78940
0x56cc943  call qword ptr [0xF99FFA0]
0x56cc95a  call qword ptr [0xF99FFA0]
0x56cc980  call 0xEEC6DE0
0x56cc9c0  call 0x75B60
#endif

// Ranges: every instruction of [0x56cc5e0, 0x56cc9c6) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_56cc5e0(void* self, void* a1, void* a2) {
    struct AllocOut {
        void* p0;
        void* ref;
        std::uint64_t off;
    };
    using RefFn = void(*)(void*);

    void* rbp_p18 = self;
    void* rbp_p10 = a1;
    std::uint64_t rbp_p08 = 0;
    void* rbp_0 = nullptr;
    void* rbp_m08 = nullptr;
    void* rbp_m10 = nullptr;
    void* rbp_m18 = nullptr;
    void* rbp_m20 = nullptr;
    void* rbp_m28 = nullptr;
    AllocOut alloc_out{};

    std::uint64_t rax = 0;
    std::uint64_t rbx = 0;
    std::uint64_t rcx = 0;
    std::uint64_t rdx = 0;
    std::uint64_t rsi = 0;
    std::uint64_t rdi = 0;
    std::uint64_t r8 = reinterpret_cast<std::uint64_t>(a2);
    std::uint64_t r9 = 0;
    std::uint64_t r10 = 0;
    std::uint64_t r11 = 0;
    std::uint64_t r12 = 0;
    std::uint64_t r13 = 0;
    std::uint64_t r14 = 0;
    std::uint64_t r15 = 0;

    // 0x56cc5e0..0x56cc61c: basic block 0
    // 0x56cc5e0  push rbp
    // 0x56cc5e1  push r15
    // 0x56cc5e3  push r14
    // 0x56cc5e5  push r13
    // 0x56cc5e7  push r12
    // 0x56cc5e9  push rsi
    // 0x56cc5ea  push rdi
    // 0x56cc5eb  push rbx
    // 0x56cc5ec  sub rsp,0xA8
    // 0x56cc5f3  lea rbp,[rsp+0x80]
    // 0x56cc5fb  mov qword ptr [rbp+0x20],0xFFFFFFFFFFFFFFFE
    // 0x56cc603  mov [rbp+0x18],rcx
    // 0x56cc607  mov r10,[r8+0x40]
    // 0x56cc60b  add r8,0x40
    // 0x56cc60f  cmp r10,r8
    // 0x56cc612  mov [rbp+0x10],rdx
    // 0x56cc616  je 0x56CC6FB
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56cc6fb
    // -> if *(a2+0x40) != a2+0x40 goto L_0x56cc61c
    L_0x56cc5e0:;
    rbp_p18 = self;
    r10 = *reinterpret_cast<const std::uint64_t*>(r8 + 0x40);
    r8 += 0x40;
    rbp_p10 = a1;
    if (r10 == r8) goto L_0x56cc6fb;

    // 0x56cc61c..0x56cc630: basic block 1
    // 0x56cc61c  xor esi,esi
    // 0x56cc61e  mov rax,0x8F5C28F5C28F5C29
    // 0x56cc628  mov rcx,r10
    // 0x56cc62b  nop [rax+rax]
    // -> if fallthrough goto L_0x56cc630
    L_0x56cc61c:;
    rsi = 0;
    rax = 0x8F5C28F5C28F5C29ULL;
    rcx = r10;

    // 0x56cc630..0x56cc64b: basic block 2
    // 0x56cc630  mov r9,[rcx+0x18]
    // 0x56cc634  sub r9,[rcx+0x10]
    // 0x56cc638  mov rcx,[rcx]
    // 0x56cc63b  sar r9,3
    // 0x56cc63f  imul r9,rax
    // 0x56cc643  add rsi,r9
    // 0x56cc646  cmp rcx,r8
    // 0x56cc649  jne short 0x56CC630
    // -> if ? != a2+0x40 goto L_0x56cc630
    // -> if ? == a2+0x40 goto L_0x56cc64b
    L_0x56cc630:;
    r9 = *reinterpret_cast<const std::uint64_t*>(rcx + 0x18);
    r9 -= *reinterpret_cast<const std::uint64_t*>(rcx + 0x10);
    rcx = *reinterpret_cast<const std::uint64_t*>(rcx);
    r9 = static_cast<std::uint64_t>(static_cast<std::int64_t>(r9) >> 3);
    r9 *= rax;
    rsi += r9;
    if (rcx != r8) goto L_0x56cc630;

    // 0x56cc64b..0x56cc657: basic block 3
    // 0x56cc64b  mov r9,[rdx]
    // 0x56cc64e  test rsi,rsi
    // 0x56cc651  je 0x56CC6FE
    // -> if ? == 0 goto L_0x56cc6fe
    // -> if ? != 0 goto L_0x56cc657
    L_0x56cc64b:;
    r9 = *reinterpret_cast<const std::uint64_t*>(a1);
    if (rsi == 0) goto L_0x56cc6fe;

    // 0x56cc657..0x56cc66a: basic block 4
    // 0x56cc657  mov rax,0xAAAAAAAAAAAAAAB
    // 0x56cc661  cmp rsi,rax
    // 0x56cc664  jae 0x56CC9C0
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x56cc9c0
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x56cc66a
    L_0x56cc657:;
    rax = 0xAAAAAAAAAAAAAABULL;
    if (rsi >= rax) goto L_0x56cc9c0;

    // 0x56cc66a..0x56cc6a6: basic block 5
    // 0x56cc66a  mov rbx,r8
    // 0x56cc66d  lea rax,[rsi*8]
    // 0x56cc675  lea r8,[rax+rax*2]
    // 0x56cc679  mov r14,r9
    // 0x56cc67c  mov rcx,[r9]
    // 0x56cc67f  lea rdx,[rbp-0x58]
    // 0x56cc683  mov r9d,1
    // 0x56cc689  call 0xA78940
    // 0x56cc68e  nop
    // 0x56cc68f  mov rdi,[rbp-0x48]
    // 0x56cc693  mov rax,[rbp-0x58]
    // 0x56cc697  mov r15,[rbp-0x50]
    // 0x56cc69b  mov r13,[rax]
    // 0x56cc69e  test r15,r15
    // 0x56cc6a1  mov r9,r14
    // 0x56cc6a4  je short 0x56CC6D9
    // -> if ? == 0 goto L_0x56cc6d9
    // -> if ? != 0 goto L_0x56cc6a6
    L_0x56cc66a:;
    rbx = r8;
    rax = rsi * 8;
    r8 = rax + rax * 2;
    r14 = r9;
    rcx = *reinterpret_cast<const std::uint64_t*>(r9);
    sub_a78940(reinterpret_cast<void*>(rcx), &alloc_out, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(1));
    rdi = alloc_out.off;
    rax = reinterpret_cast<std::uint64_t>(alloc_out.p0);
    r15 = reinterpret_cast<std::uint64_t>(alloc_out.ref);
    r13 = *reinterpret_cast<const std::uint64_t*>(rax);
    r9 = r14;
    if (r15 == 0) goto L_0x56cc6d9;

    // 0x56cc6a6..0x56cc6ad: basic block 6
    // 0x56cc6a6  lock dec dword ptr [r15+8]
    // 0x56cc6ab  jne short 0x56CC6D9
    // -> if (Dec ?) != 0 goto L_0x56cc6d9
    // -> if (Dec ?) == 0 goto L_0x56cc6ad
    L_0x56cc6a6:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 8)) != 0) goto L_0x56cc6d9;

    // 0x56cc6ad..0x56cc6c6: basic block 7
    // 0x56cc6ad  mov rax,[r15]
    // 0x56cc6b0  mov rax,[rax]
    // 0x56cc6b3  mov rcx,r15
    // 0x56cc6b6  call qword ptr [0xF99FFA0]
    // 0x56cc6bc  mov r9,r14
    // 0x56cc6bf  lock dec dword ptr [r15+0xC]
    // 0x56cc6c4  jne short 0x56CC6D9
    // -> if (Dec ?) != 0 goto L_0x56cc6d9
    // -> if (Dec ?) == 0 goto L_0x56cc6c6
    L_0x56cc6ad:;
    rax = *reinterpret_cast<const std::uint64_t*>(r15);
    rax = *reinterpret_cast<const std::uint64_t*>(rax);
    reinterpret_cast<RefFn>(rax)(reinterpret_cast<void*>(r15));
    r9 = r14;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 0xC)) != 0) goto L_0x56cc6d9;

    // 0x56cc6c6..0x56cc6d9: basic block 8
    // 0x56cc6c6  mov rax,[r15]
    // 0x56cc6c9  mov rax,[rax+8]
    // 0x56cc6cd  mov rcx,r15
    // 0x56cc6d0  call qword ptr [0xF99FFA0]
    // 0x56cc6d6  mov r9,r14
    // -> if fallthrough goto L_0x56cc6d9
    L_0x56cc6c6:;
    rax = *reinterpret_cast<const std::uint64_t*>(r15);
    rax = *reinterpret_cast<const std::uint64_t*>(rax + 8);
    reinterpret_cast<RefFn>(rax)(reinterpret_cast<void*>(r15));
    r9 = r14;

    // 0x56cc6d9..0x56cc6f6: basic block 9
    // 0x56cc6d9  add r13,rdi
    // 0x56cc6dc  lea rax,[rsi+rsi*2]
    // 0x56cc6e0  lea rax,[rax*8]
    // 0x56cc6e8  add rax,r13
    // 0x56cc6eb  mov r8,rbx
    // 0x56cc6ee  mov r10,[rbx]
    // 0x56cc6f1  cmp r10,r8
    // 0x56cc6f4  jne short 0x56CC70C
    // -> if *(a2+0x40) != a2+0x40 goto L_0x56cc70c
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56cc6f6
    L_0x56cc6d9:;
    r13 += rdi;
    rax = rsi + rsi * 2;
    rax = rax * 8;
    rax += r13;
    r8 = rbx;
    r10 = *reinterpret_cast<const std::uint64_t*>(rbx);
    if (r10 != r8) goto L_0x56cc70c;

    // 0x56cc6f6..0x56cc6fb: basic block 10
    // 0x56cc6f6  jmp 0x56CC98E
    // -> if jmp goto L_0x56cc98e
    L_0x56cc6f6:;
    goto L_0x56cc98e;

    // 0x56cc6fb..0x56cc6fe: basic block 11
    // 0x56cc6fb  mov r9,[rdx]
    // -> if fallthrough goto L_0x56cc6fe
    L_0x56cc6fb:;
    r9 = *reinterpret_cast<const std::uint64_t*>(rbp_p10);

    // 0x56cc6fe..0x56cc70c: basic block 12
    // 0x56cc6fe  xor eax,eax
    // 0x56cc700  xor r13d,r13d
    // 0x56cc703  cmp r10,r8
    // 0x56cc706  je 0x56CC98E
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56cc98e
    // -> if *(a2+0x40) != a2+0x40 goto L_0x56cc70c
    L_0x56cc6fe:;
    rax = 0;
    r13 = 0;
    if (r10 == r8) goto L_0x56cc98e;

    // 0x56cc70c..0x56cc723: basic block 13
    // 0x56cc70c  mov [rbp],r8
    // 0x56cc710  mov r8,0x40000417000
    // 0x56cc71a  mov r15,r13
    // 0x56cc71d  mov [rbp-8],r9
    // 0x56cc721  jmp short 0x56CC73D
    // -> if jmp goto L_0x56cc73d
    L_0x56cc70c:;
    rbp_0 = reinterpret_cast<void*>(r8);
    r8 = 0x40000417000ULL;
    r15 = r13;
    rbp_m08 = reinterpret_cast<void*>(r9);
    goto L_0x56cc73d;

    // 0x56cc723..0x56cc730: basic block 14
    // 0x56cc723  nop [rax+rax]
    // -> if fallthrough goto L_0x56cc730
    L_0x56cc723:;

    // 0x56cc730..0x56cc73d: basic block 15
    // 0x56cc730  mov r10,[r10]
    // 0x56cc733  cmp r10,[rbp]
    // 0x56cc737  je 0x56CC8A3
    // -> if ? == ? goto L_0x56cc8a3
    // -> if ? != ? goto L_0x56cc73d
    L_0x56cc730:;
    r10 = *reinterpret_cast<const std::uint64_t*>(r10);
    if (r10 == reinterpret_cast<std::uint64_t>(rbp_0)) goto L_0x56cc8a3;

    // 0x56cc73d..0x56cc74a: basic block 16
    // 0x56cc73d  mov rsi,[r10+0x10]
    // 0x56cc741  mov r11,[r10+0x18]
    // 0x56cc745  cmp rsi,r11
    // 0x56cc748  je short 0x56CC730
    // -> if ? == ? goto L_0x56cc730
    // -> if ? != ? goto L_0x56cc74a
    L_0x56cc73d:;
    rsi = *reinterpret_cast<const std::uint64_t*>(r10 + 0x10);
    r11 = *reinterpret_cast<const std::uint64_t*>(r10 + 0x18);
    if (rsi == r11) goto L_0x56cc730;

    // 0x56cc74a..0x56cc75c: basic block 17
    // 0x56cc74a  lea rdi,[r10+0x28]
    // 0x56cc74e  mov [rbp-0x20],r10
    // 0x56cc752  mov [rbp-0x18],r11
    // 0x56cc756  mov [rbp-0x10],rdi
    // 0x56cc75a  jmp short 0x56CC77B
    // -> if jmp goto L_0x56cc77b
    L_0x56cc74a:;
    rdi = r10 + 0x28;
    rbp_m20 = reinterpret_cast<void*>(r10);
    rbp_m18 = reinterpret_cast<void*>(r11);
    rbp_m10 = reinterpret_cast<void*>(rdi);
    goto L_0x56cc77b;

    // 0x56cc75c..0x56cc760: basic block 18
    // 0x56cc75c  nop [rax]
    // -> if fallthrough goto L_0x56cc760
    L_0x56cc75c:;

    // 0x56cc760..0x56cc76f: basic block 19
    // 0x56cc760  mov [r15],r12
    // 0x56cc763  mov [r15+8],rsi
    // 0x56cc767  mov [r15+0x10],rdi
    // 0x56cc76b  add r15,0x18
    // -> if fallthrough goto L_0x56cc76f
    L_0x56cc760:;
    *reinterpret_cast<std::uint64_t*>(r15) = r12;
    *reinterpret_cast<std::uint64_t*>(r15 + 8) = rsi;
    *reinterpret_cast<std::uint64_t*>(r15 + 0x10) = rdi;
    r15 += 0x18;

    // 0x56cc76f..0x56cc77b: basic block 20
    // 0x56cc76f  add rsi,0xC8
    // 0x56cc776  cmp rsi,r11
    // 0x56cc779  je short 0x56CC730
    // -> if ? == ? goto L_0x56cc730
    // -> if ? != ? goto L_0x56cc77b
    L_0x56cc76f:;
    rsi += 0xC8;
    if (rsi == r11) goto L_0x56cc730;

    // 0x56cc77b..0x56cc786: basic block 21
    // 0x56cc77b  mov rcx,[rsi]
    // 0x56cc77e  not rcx
    // 0x56cc781  test rcx,r8
    // 0x56cc784  jne short 0x56CC76F
    // -> if (? & 0x40000417000) != 0 goto L_0x56cc76f
    // -> if (? & 0x40000417000) == 0 goto L_0x56cc786
    L_0x56cc77b:;
    rcx = ~(*reinterpret_cast<const std::uint64_t*>(rsi));
    if ((rcx & r8) != 0) goto L_0x56cc76f;

    // 0x56cc786..0x56cc79b: basic block 22
    // 0x56cc786  movzx ecx,word ptr [rsi+0x3C]
    // 0x56cc78a  mov rdx,[r10+0x6A0]
    // 0x56cc791  movzx r12d,word ptr [rdx+rcx*2]
    // 0x56cc796  cmp r15,rax
    // 0x56cc799  jne short 0x56CC760
    // -> if ? != ? goto L_0x56cc760
    // -> if ? == ? goto L_0x56cc79b
    L_0x56cc786:;
    rcx = *reinterpret_cast<const std::uint16_t*>(rsi + 0x3C);
    rdx = *reinterpret_cast<const std::uint64_t*>(r10 + 0x6A0);
    r12 = *reinterpret_cast<const std::uint16_t*>(rdx + rcx * 2);
    if (r15 != rax) goto L_0x56cc760;

    // 0x56cc79b..0x56cc815: basic block 23
    // 0x56cc79b  mov [rbp-0x28],r13
    // 0x56cc79f  sub r15,r13
    // 0x56cc7a2  mov rax,r15
    // 0x56cc7a5  sar rax,3
    // 0x56cc7a9  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x56cc7b3  imul rax,rcx
    // 0x56cc7b7  lea r14,[rax+1]
    // 0x56cc7bb  mov rbx,rax
    // 0x56cc7be  shr rbx,1
    // 0x56cc7c1  mov rdx,0xAAAAAAAAAAAAAAA
    // 0x56cc7cb  mov rcx,rdx
    // 0x56cc7ce  sub rcx,rbx
    // 0x56cc7d1  add rbx,rax
    // 0x56cc7d4  cmp rbx,r14
    // 0x56cc7d7  cmovbe rbx,r14
    // 0x56cc7db  cmp rax,rcx
    // 0x56cc7de  cmova rbx,rdx
    // 0x56cc7e2  lea rax,[rbx*8]
    // 0x56cc7ea  lea r8,[rax+rax*2]
    // 0x56cc7ee  mov rcx,[r9]
    // 0x56cc7f1  mov r9d,1
    // 0x56cc7f7  lea rdx,[rbp-0x58]
    // 0x56cc7fb  call 0xA78940
    // 0x56cc800  nop
    // 0x56cc801  mov rcx,[rbp-0x48]
    // 0x56cc805  mov rax,[rbp-0x58]
    // 0x56cc809  mov rdi,[rbp-0x50]
    // 0x56cc80d  mov r13,[rax]
    // 0x56cc810  test rdi,rdi
    // 0x56cc813  je short 0x56CC84C
    // -> if ? == 0 goto L_0x56cc84c
    // -> if ? != 0 goto L_0x56cc815
    L_0x56cc79b:;
    rbp_m28 = reinterpret_cast<void*>(r13);
    r15 -= r13;
    rax = r15;
    rax = static_cast<std::uint64_t>(static_cast<std::int64_t>(rax) >> 3);
    rcx = 0xAAAAAAAAAAAAAAABULL;
    rax *= rcx;
    r14 = rax + 1;
    rbx = rax;
    rbx >>= 1;
    rdx = 0xAAAAAAAAAAAAAAAULL;
    rcx = rdx;
    rcx -= rbx;
    rbx += rax;
    if (rbx <= r14) rbx = r14;
    if (rax > rcx) rbx = rdx;
    rax = rbx * 8;
    r8 = rax + rax * 2;
    rcx = *reinterpret_cast<const std::uint64_t*>(r9);
    sub_a78940(reinterpret_cast<void*>(rcx), &alloc_out, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(1));
    rcx = alloc_out.off;
    rax = reinterpret_cast<std::uint64_t>(alloc_out.p0);
    rdi = reinterpret_cast<std::uint64_t>(alloc_out.ref);
    r13 = *reinterpret_cast<const std::uint64_t*>(rax);
    if (rdi == 0) goto L_0x56cc84c;

    // 0x56cc815..0x56cc81b: basic block 24
    // 0x56cc815  lock dec dword ptr [rdi+8]
    // 0x56cc819  jne short 0x56CC84C
    // -> if (Dec ?) != 0 goto L_0x56cc84c
    // -> if (Dec ?) == 0 goto L_0x56cc81b
    L_0x56cc815:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 8)) != 0) goto L_0x56cc84c;

    // 0x56cc81b..0x56cc838: basic block 25
    // 0x56cc81b  mov rax,[rdi]
    // 0x56cc81e  mov rax,[rax]
    // 0x56cc821  mov [rbp+8],rcx
    // 0x56cc825  mov rcx,rdi
    // 0x56cc828  call qword ptr [0xF99FFA0]
    // 0x56cc82e  mov rcx,[rbp+8]
    // 0x56cc832  lock dec dword ptr [rdi+0xC]
    // 0x56cc836  jne short 0x56CC84C
    // -> if (Dec ?) != 0 goto L_0x56cc84c
    // -> if (Dec ?) == 0 goto L_0x56cc838
    L_0x56cc81b:;
    rax = *reinterpret_cast<const std::uint64_t*>(rdi);
    rax = *reinterpret_cast<const std::uint64_t*>(rax);
    rbp_p08 = rcx;
    reinterpret_cast<RefFn>(rax)(reinterpret_cast<void*>(rdi));
    rcx = rbp_p08;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 0xC)) != 0) goto L_0x56cc84c;

    // 0x56cc838..0x56cc84c: basic block 26
    // 0x56cc838  mov rax,[rdi]
    // 0x56cc83b  mov rax,[rax+8]
    // 0x56cc83f  mov rcx,rdi
    // 0x56cc842  call qword ptr [0xF99FFA0]
    // 0x56cc848  mov rcx,[rbp+8]
    // -> if fallthrough goto L_0x56cc84c
    L_0x56cc838:;
    rax = *reinterpret_cast<const std::uint64_t*>(rdi);
    rax = *reinterpret_cast<const std::uint64_t*>(rax + 8);
    reinterpret_cast<RefFn>(rax)(reinterpret_cast<void*>(rdi));
    rcx = rbp_p08;

    // 0x56cc84c..0x56cc8a3: basic block 27
    // 0x56cc84c  add r13,rcx
    // 0x56cc84f  mov [r15+r13],r12
    // 0x56cc853  mov [r15+r13+8],rsi
    // 0x56cc858  mov rdi,[rbp-0x10]
    // 0x56cc85c  mov [r15+r13+0x10],rdi
    // 0x56cc861  mov rcx,r13
    // 0x56cc864  mov rdx,[rbp-0x28]
    // 0x56cc868  mov r8,r15
    // 0x56cc86b  call 0xEEC6DE0
    // 0x56cc870  lea rax,[r14+r14*2]
    // 0x56cc874  lea r15,[rax*8]
    // 0x56cc87c  add r15,r13
    // 0x56cc87f  lea rax,[rbx+rbx*2]
    // 0x56cc883  lea rax,[r13+rax*8]
    // 0x56cc888  mov r9,[rbp-8]
    // 0x56cc88c  mov r10,[rbp-0x20]
    // 0x56cc890  mov r8,0x40000417000
    // 0x56cc89a  mov r11,[rbp-0x18]
    // 0x56cc89e  jmp 0x56CC76F
    // -> if jmp goto L_0x56cc76f
    L_0x56cc84c:;
    r13 += rcx;
    *reinterpret_cast<std::uint64_t*>(r15 + r13) = r12;
    *reinterpret_cast<std::uint64_t*>(r15 + r13 + 8) = rsi;
    rdi = reinterpret_cast<std::uint64_t>(rbp_m10);
    *reinterpret_cast<std::uint64_t*>(r15 + r13 + 0x10) = rdi;
    native::sub_eec6de0(reinterpret_cast<void*>(r13), rbp_m28, r15);
    rax = r14 + r14 * 2;
    r15 = rax * 8;
    r15 += r13;
    rax = rbx + rbx * 2;
    rax = r13 + rax * 8;
    r9 = reinterpret_cast<std::uint64_t>(rbp_m08);
    r10 = reinterpret_cast<std::uint64_t>(rbp_m20);
    r8 = 0x40000417000ULL;
    r11 = reinterpret_cast<std::uint64_t>(rbp_m18);
    goto L_0x56cc76f;

    // 0x56cc8a3..0x56cc8ac: basic block 28
    // 0x56cc8a3  cmp r13,r15
    // 0x56cc8a6  je 0x56CC98E
    // -> if ? == ? goto L_0x56cc98e
    // -> if ? != ? goto L_0x56cc8ac
    L_0x56cc8a3:;
    if (r13 == r15) goto L_0x56cc98e;

    // 0x56cc8ac..0x56cc909: basic block 29
    // 0x56cc8ac  mov rbx,r15
    // 0x56cc8af  sub rbx,r13
    // 0x56cc8b2  mov rdi,rbx
    // 0x56cc8b5  sar rdi,3
    // 0x56cc8b9  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x56cc8c3  imul rdi,rax
    // 0x56cc8c7  mov rcx,r13
    // 0x56cc8ca  mov rdx,r15
    // 0x56cc8cd  mov r8,rdi
    // 0x56cc8d0  mov rsi,r9
    // 0x56cc8d3  call 0x5689800
    // 0x56cc8d8  mov rax,[rbp+0x18]
    // 0x56cc8dc  mov rcx,[rbp+0x10]
    // 0x56cc8e0  mov [rax],rcx
    // 0x56cc8e3  mov [rax+8],rsi
    // 0x56cc8e7  xorps xmm0,xmm0
    // 0x56cc8ea  movups [rax+0x10],xmm0
    // 0x56cc8ee  mov qword ptr [rax+0x20],0
    // 0x56cc8f6  mov rax,0xAAAAAAAAAAAAAAB
    // 0x56cc900  cmp rdi,rax
    // 0x56cc903  jae 0x56CC9C0
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x56cc9c0
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x56cc909
    L_0x56cc8ac:;
    rbx = r15;
    rbx -= r13;
    rdi = rbx;
    rdi = static_cast<std::uint64_t>(static_cast<std::int64_t>(rdi) >> 3);
    rax = 0xAAAAAAAAAAAAAAABULL;
    rdi *= rax;
    rcx = r13;
    rdx = r15;
    r8 = rdi;
    rsi = r9;
    sub_5689800(reinterpret_cast<SortElement*>(rcx), reinterpret_cast<SortElement*>(rdx), static_cast<std::int64_t>(r8));
    rax = reinterpret_cast<std::uint64_t>(rbp_p18);
    rcx = reinterpret_cast<std::uint64_t>(rbp_p10);
    *reinterpret_cast<std::uint64_t*>(rax) = rcx;
    *reinterpret_cast<std::uint64_t*>(rax + 8) = rsi;
    std::memset(reinterpret_cast<void*>(rax + 0x10), 0, 0x10);
    *reinterpret_cast<std::uint64_t*>(rax + 0x20) = 0;
    rax = 0xAAAAAAAAAAAAAABULL;
    if (rdi >= rax) goto L_0x56cc9c0;

    // 0x56cc909..0x56cc933: basic block 30
    // 0x56cc909  mov rcx,[rsi]
    // 0x56cc90c  lea rdx,[rbp-0x58]
    // 0x56cc910  mov r9d,1
    // 0x56cc916  mov r8,rbx
    // 0x56cc919  call 0xA78940
    // 0x56cc91e  nop
    // 0x56cc91f  mov rsi,[rbp-0x48]
    // 0x56cc923  mov rax,[rbp-0x58]
    // 0x56cc927  mov r15,[rbp-0x50]
    // 0x56cc92b  mov rdi,[rax]
    // 0x56cc92e  test r15,r15
    // 0x56cc931  je short 0x56CC960
    // -> if ? == 0 goto L_0x56cc960
    // -> if ? != 0 goto L_0x56cc933
    L_0x56cc909:;
    rcx = *reinterpret_cast<const std::uint64_t*>(rsi);
    r8 = rbx;
    sub_a78940(reinterpret_cast<void*>(rcx), &alloc_out, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(1));
    rsi = alloc_out.off;
    rax = reinterpret_cast<std::uint64_t>(alloc_out.p0);
    r15 = reinterpret_cast<std::uint64_t>(alloc_out.ref);
    rdi = *reinterpret_cast<const std::uint64_t*>(rax);
    if (r15 == 0) goto L_0x56cc960;

    // 0x56cc933..0x56cc93a: basic block 31
    // 0x56cc933  lock dec dword ptr [r15+8]
    // 0x56cc938  jne short 0x56CC960
    // -> if (Dec ?) != 0 goto L_0x56cc960
    // -> if (Dec ?) == 0 goto L_0x56cc93a
    L_0x56cc933:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 8)) != 0) goto L_0x56cc960;

    // 0x56cc93a..0x56cc950: basic block 32
    // 0x56cc93a  mov rax,[r15]
    // 0x56cc93d  mov rax,[rax]
    // 0x56cc940  mov rcx,r15
    // 0x56cc943  call qword ptr [0xF99FFA0]
    // 0x56cc949  lock dec dword ptr [r15+0xC]
    // 0x56cc94e  jne short 0x56CC960
    // -> if (Dec ?) != 0 goto L_0x56cc960
    // -> if (Dec ?) == 0 goto L_0x56cc950
    L_0x56cc93a:;
    rax = *reinterpret_cast<const std::uint64_t*>(r15);
    rax = *reinterpret_cast<const std::uint64_t*>(rax);
    reinterpret_cast<RefFn>(rax)(reinterpret_cast<void*>(r15));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 0xC)) != 0) goto L_0x56cc960;

    // 0x56cc950..0x56cc960: basic block 33
    // 0x56cc950  mov rax,[r15]
    // 0x56cc953  mov rax,[rax+8]
    // 0x56cc957  mov rcx,r15
    // 0x56cc95a  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x56cc960
    L_0x56cc950:;
    rax = *reinterpret_cast<const std::uint64_t*>(r15);
    rax = *reinterpret_cast<const std::uint64_t*>(rax + 8);
    reinterpret_cast<RefFn>(rax)(reinterpret_cast<void*>(r15));

    // 0x56cc960..0x56cc98e: basic block 34
    // 0x56cc960  add rdi,rsi
    // 0x56cc963  mov r14,[rbp+0x18]
    // 0x56cc967  mov [r14+0x10],rdi
    // 0x56cc96b  mov [r14+0x18],rdi
    // 0x56cc96f  lea rsi,[rdi+rbx]
    // 0x56cc973  mov [r14+0x20],rsi
    // 0x56cc977  mov rcx,rdi
    // 0x56cc97a  mov rdx,r13
    // 0x56cc97d  mov r8,rbx
    // 0x56cc980  call 0xEEC6DE0
    // 0x56cc985  mov rax,r14
    // 0x56cc988  mov [r14+0x18],rsi
    // 0x56cc98c  jmp short 0x56CC9AC
    // -> if jmp goto L_0x56cc9ac
    L_0x56cc960:;
    rdi += rsi;
    r14 = reinterpret_cast<std::uint64_t>(rbp_p18);
    *reinterpret_cast<std::uint64_t*>(r14 + 0x10) = rdi;
    *reinterpret_cast<std::uint64_t*>(r14 + 0x18) = rdi;
    rsi = rdi + rbx;
    *reinterpret_cast<std::uint64_t*>(r14 + 0x20) = rsi;
    native::sub_eec6de0(reinterpret_cast<void*>(rdi), reinterpret_cast<const void*>(r13), rbx);
    rax = r14;
    *reinterpret_cast<std::uint64_t*>(r14 + 0x18) = rsi;
    goto L_0x56cc9ac;

    // 0x56cc98e..0x56cc9ac: basic block 35
    // 0x56cc98e  mov rax,[rbp+0x18]
    // 0x56cc992  mov rcx,[rbp+0x10]
    // 0x56cc996  mov [rax],rcx
    // 0x56cc999  mov [rax+8],r9
    // 0x56cc99d  xorps xmm0,xmm0
    // 0x56cc9a0  movups [rax+0x10],xmm0
    // 0x56cc9a4  mov qword ptr [rax+0x20],0
    // -> if fallthrough goto L_0x56cc9ac
    L_0x56cc98e:;
    rax = reinterpret_cast<std::uint64_t>(rbp_p18);
    rcx = reinterpret_cast<std::uint64_t>(rbp_p10);
    *reinterpret_cast<std::uint64_t*>(rax) = rcx;
    *reinterpret_cast<std::uint64_t*>(rax + 8) = r9;
    std::memset(reinterpret_cast<void*>(rax + 0x10), 0, 0x10);
    *reinterpret_cast<std::uint64_t*>(rax + 0x20) = 0;

    // 0x56cc9ac..0x56cc9c0: basic block 36
    // 0x56cc9ac  add rsp,0xA8
    // 0x56cc9b3  pop rbx
    // 0x56cc9b4  pop rdi
    // 0x56cc9b5  pop rsi
    // 0x56cc9b6  pop r12
    // 0x56cc9b8  pop r13
    // 0x56cc9ba  pop r14
    // 0x56cc9bc  pop r15
    // 0x56cc9be  pop rbp
    // 0x56cc9bf  ret
    // -> (fall-through / ret / end)
    L_0x56cc9ac:;
    return reinterpret_cast<void*>(rax);

    // 0x56cc9c0..0x56cc9c6: basic block 37
    // 0x56cc9c0  call 0x75B60
    // 0x56cc9c5  int3
    // -> (fall-through / ret / end)
    L_0x56cc9c0:;
    sub_75b60();
}

} // namespace native::helpers
