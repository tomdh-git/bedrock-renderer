// LIFT 0x568fa60 size 0x41f 1.26.62.01 sub_568fa60
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_568fa60.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include <xmmintrin.h>
#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_56894c0.h"
#include "client/features/render/native/helpers/sub_5689800.h"
#include "client/features/render/native/helpers/sub_e93b480.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"
extern "C" [[noreturn]] void sub_75b60();

namespace native::helpers {

LIFT_FN(sub_568fa60, "sub_568fa60", 0x568fa60, sub_568fa60, nullptr);

// Verbatim call instructions from the disassembly of [0x568fa60, 0x568fe7f) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x568fb07  call 0xA78940
0x568fb30  call qword ptr [0xF99FFA0]
0x568fb46  call qword ptr [0xF99FFA0]
0x568fbcb  call 0x56894C0
0x568fc50  call 0xE93B480
0x568fcc5  call 0xA78940
0x568fcf4  call qword ptr [0xF99FFA0]
0x568fd10  call qword ptr [0xF99FFA0]
0x568fd35  call 0xEEC6DE0
0x568fd86  call 0x5689800
0x568fdd1  call 0xA78940
0x568fdfb  call qword ptr [0xF99FFA0]
0x568fe12  call qword ptr [0xF99FFA0]
0x568fe34  call 0xEEC6DE0
0x568fe79  call 0x75B60
#endif

// Ranges: every instruction of [0x568fa60, 0x568fe7f) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_568fa60(void* self, void* input_list, void* state, void* filter) {
    std::uintptr_t rax=0, rbx=0, rcx=0, rdx=0, r8=0, r9=0;
    std::uintptr_t rdi=0, rsi=0, r12=0, r13=0, r14=0, r15=0;
    std::uintptr_t rbp_p10=0, rbp_p18=0, rbp_p08=0, rbp_0=0;
    std::uintptr_t rbp_p20=0, rbp_p28=0;
    std::uintptr_t rbp_m08=0, rbp_m10=0, rbp_m18=0, rbp_m20=0, rbp_m28=0, rbp_m30=0;
    struct { std::uintptr_t f0, f8, f10, f18; } alloc_out{};
    using GuardedFn = void(*)(void*);

    // 0x568fa60..0x568faa1: basic block 0
    // 0x568fa60  push rbp
    // 0x568fa61  push r15
    // 0x568fa63  push r14
    // 0x568fa65  push r13
    // 0x568fa67  push r12
    // 0x568fa69  push rsi
    // 0x568fa6a  push rdi
    // 0x568fa6b  push rbx
    // 0x568fa6c  sub rsp,0xB8
    // 0x568fa73  lea rbp,[rsp+0x80]
    // 0x568fa7b  mov qword ptr [rbp+0x30],0xFFFFFFFFFFFFFFFE
    // 0x568fa83  mov r15,r9
    // 0x568fa86  mov r12,r8
    // 0x568fa89  mov r14,rdx
    // 0x568fa8c  mov r8,[r8+0x40]
    // 0x568fa90  add r12,0x40
    // 0x568fa94  cmp r8,r12
    // 0x568fa97  mov [rbp+0x18],rcx
    // 0x568fa9b  je 0x568FB60
    // -> if *(a2+0x40) == a2+0x40 goto L_0x568fb60
    // -> if *(a2+0x40) != a2+0x40 goto L_0x568faa1
    L_0x568fa60:;
    r15 = reinterpret_cast<std::uintptr_t>(filter);
    r12 = reinterpret_cast<std::uintptr_t>(state);
    r14 = reinterpret_cast<std::uintptr_t>(input_list);
    r8 = *reinterpret_cast<std::uintptr_t*>(r12 + 0x40);
    r12 += 0x40;
    rbp_p18 = reinterpret_cast<std::uintptr_t>(self);
    if (r8 == r12) goto L_0x568fb60;

    // 0x568faa1..0x568fab0: basic block 1
    // 0x568faa1  xor esi,esi
    // 0x568faa3  mov rax,0x8F5C28F5C28F5C29
    // 0x568faad  mov rcx,r8
    // -> if fallthrough goto L_0x568fab0
    L_0x568faa1:;
    rsi = 0;
    rax = 0x8F5C28F5C28F5C29ULL;
    rcx = r8;

    // 0x568fab0..0x568facb: basic block 2
    // 0x568fab0  mov rdx,[rcx+0x18]
    // 0x568fab4  sub rdx,[rcx+0x10]
    // 0x568fab8  mov rcx,[rcx]
    // 0x568fabb  sar rdx,3
    // 0x568fabf  imul rdx,rax
    // 0x568fac3  add rsi,rdx
    // 0x568fac6  cmp rcx,r12
    // 0x568fac9  jne short 0x568FAB0
    // -> if ? != a2+0x40 goto L_0x568fab0
    // -> if ? == a2+0x40 goto L_0x568facb
    L_0x568fab0:;
    rdx = *reinterpret_cast<std::uintptr_t*>(rcx + 0x18);
    rdx -= *reinterpret_cast<std::uintptr_t*>(rcx + 0x10);
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    rdx = static_cast<std::uintptr_t>(static_cast<std::int64_t>(rdx) >> 3);
    rdx *= rax;
    rsi += rdx;
    if (rcx != r12) goto L_0x568fab0;

    // 0x568facb..0x568fadb: basic block 3
    // 0x568facb  mov rcx,[r14]
    // 0x568face  test rsi,rsi
    // 0x568fad1  mov [rbp+0x28],rcx
    // 0x568fad5  je 0x568FB67
    // -> if ? == 0 goto L_0x568fb67
    // -> if ? != 0 goto L_0x568fadb
    L_0x568facb:;
    rcx = *reinterpret_cast<std::uintptr_t*>(r14);
    rbp_p28 = rcx;
    if (rsi == 0) goto L_0x568fb67;

    // 0x568fadb..0x568faee: basic block 4
    // 0x568fadb  mov rax,0xAAAAAAAAAAAAAAB
    // 0x568fae5  cmp rsi,rax
    // 0x568fae8  jae 0x568FE79
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x568fe79
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x568faee
    L_0x568fadb:;
    rax = 0xAAAAAAAAAAAAAABULL;
    if (rsi >= rax) goto L_0x568fe79;

    // 0x568faee..0x568fb21: basic block 5
    // 0x568faee  lea rax,[rsi*8]
    // 0x568faf6  lea r8,[rax+rax*2]
    // 0x568fafa  mov rcx,[rcx]
    // 0x568fafd  lea rdx,[rbp-0x60]
    // 0x568fb01  mov r9d,1
    // 0x568fb07  call 0xA78940
    // 0x568fb0c  nop
    // 0x568fb0d  mov rbx,[rbp-0x50]
    // 0x568fb11  mov rax,[rbp-0x60]
    // 0x568fb15  mov rdi,[rbp-0x58]
    // 0x568fb19  mov r13,[rax]
    // 0x568fb1c  test rdi,rdi
    // 0x568fb1f  je short 0x568FB4C
    // -> if ? == 0 goto L_0x568fb4c
    // -> if ? != 0 goto L_0x568fb21
    L_0x568faee:;
    rax = rsi * 8;
    r8 = rax + rax * 2;
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    native::helpers::sub_a78940(reinterpret_cast<void*>(rcx), &alloc_out, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(1ULL));
    rbx = alloc_out.f10;
    rax = alloc_out.f0;
    rdi = alloc_out.f8;
    r13 = *reinterpret_cast<std::uintptr_t*>(rax);
    if (rdi == 0) goto L_0x568fb4c;

    // 0x568fb21..0x568fb27: basic block 6
    // 0x568fb21  lock dec dword ptr [rdi+8]
    // 0x568fb25  jne short 0x568FB4C
    // -> if (Dec ?) != 0 goto L_0x568fb4c
    // -> if (Dec ?) == 0 goto L_0x568fb27
    L_0x568fb21:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 8)) != 0) goto L_0x568fb4c;

    // 0x568fb27..0x568fb3c: basic block 7
    // 0x568fb27  mov rax,[rdi]
    // 0x568fb2a  mov rax,[rax]
    // 0x568fb2d  mov rcx,rdi
    // 0x568fb30  call qword ptr [0xF99FFA0]
    // 0x568fb36  lock dec dword ptr [rdi+0xC]
    // 0x568fb3a  jne short 0x568FB4C
    // -> if (Dec ?) != 0 goto L_0x568fb4c
    // -> if (Dec ?) == 0 goto L_0x568fb3c
    L_0x568fb27:;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = rdi;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 0xC)) != 0) goto L_0x568fb4c;

    // 0x568fb3c..0x568fb4c: basic block 8
    // 0x568fb3c  mov rax,[rdi]
    // 0x568fb3f  mov rax,[rax+8]
    // 0x568fb43  mov rcx,rdi
    // 0x568fb46  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x568fb4c
    L_0x568fb3c:;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = rdi;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));

    // 0x568fb4c..0x568fb60: basic block 9
    // 0x568fb4c  mov rdi,r13
    // 0x568fb4f  add rdi,rbx
    // 0x568fb52  lea rax,[rsi+rsi*2]
    // 0x568fb56  lea r13,[rdi+rax*8]
    // 0x568fb5a  mov r8,[r12]
    // 0x568fb5e  jmp short 0x568FB6C
    // -> if jmp goto L_0x568fb6c
    L_0x568fb4c:;
    rdi = r13;
    rdi += rbx;
    rax = rsi + rsi * 2;
    r13 = rdi + rax * 8;
    r8 = *reinterpret_cast<std::uintptr_t*>(r12);
    goto L_0x568fb6c;

    // 0x568fb60..0x568fb67: basic block 10
    // 0x568fb60  mov rax,[r14]
    // 0x568fb63  mov [rbp+0x28],rax
    // -> if fallthrough goto L_0x568fb67
    L_0x568fb60:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rbp_p28 = rax;

    // 0x568fb67..0x568fb6c: basic block 11
    // 0x568fb67  xor r13d,r13d
    // 0x568fb6a  xor edi,edi
    // -> if fallthrough goto L_0x568fb6c
    L_0x568fb67:;
    r13 = 0;
    rdi = 0;

    // 0x568fb6c..0x568fb79: basic block 12
    // 0x568fb6c  mov [rbp+0x20],r14
    // 0x568fb70  cmp r8,r12
    // 0x568fb73  je 0x568FE3F
    // -> if *(a2+0x40) == a2+0x40 goto L_0x568fe3f
    // -> if *(a2+0x40) != a2+0x40 goto L_0x568fb79
    L_0x568fb6c:;
    rbp_p20 = r14;
    if (r8 == r12) goto L_0x568fe3f;

    // 0x568fb79..0x568fb86: basic block 13
    // 0x568fb79  mov [rbp-0x18],r12
    // 0x568fb7d  mov r12,rdi
    // 0x568fb80  mov [rbp-0x20],r15
    // 0x568fb84  jmp short 0x568FBA1
    // -> if jmp goto L_0x568fba1
    L_0x568fb79:;
    rbp_m18 = r12;
    r12 = rdi;
    rbp_m20 = r15;
    goto L_0x568fba1;

    // 0x568fb86..0x568fb90: basic block 14
    // 0x568fb86  nop [rax+rax]
    // -> if fallthrough goto L_0x568fb90
    L_0x568fb86:;
    // nop

    // 0x568fb90..0x568fba1: basic block 15
    // 0x568fb90  mov r8,[rbp+8]
    // 0x568fb94  mov r8,[r8]
    // 0x568fb97  cmp r8,[rbp-0x18]
    // 0x568fb9b  je 0x568FD56
    // -> if ? == ? goto L_0x568fd56
    // -> if ? != ? goto L_0x568fba1
    L_0x568fb90:;
    r8 = *reinterpret_cast<std::uintptr_t*>(rbp_p08);
    r8 = *reinterpret_cast<std::uintptr_t*>(r8);
    if (r8 == rbp_m18) goto L_0x568fd56;

    // 0x568fba1..0x568fbb2: basic block 16
    // 0x568fba1  mov rbx,[r8+0x10]
    // 0x568fba5  mov r14,[r8+0x18]
    // 0x568fba9  cmp rbx,r14
    // 0x568fbac  mov [rbp+8],r8
    // 0x568fbb0  je short 0x568FB90
    // -> if ? == ? goto L_0x568fb90
    // -> if ? != ? goto L_0x568fbb2
    L_0x568fba1:;
    rbx = *reinterpret_cast<std::uintptr_t*>(r8 + 0x10);
    r14 = *reinterpret_cast<std::uintptr_t*>(r8 + 0x18);
    if (rbx == r14) goto L_0x568fb90;
    rbp_p08 = r8;

    // 0x568fbb2..0x568fbc0: basic block 17
    // 0x568fbb2  lea rax,[r8+0x28]
    // 0x568fbb6  mov [rbp-0x30],rax
    // 0x568fbba  mov [rbp],r14
    // 0x568fbbe  jmp short 0x568FBFE
    // -> if jmp goto L_0x568fbfe
    L_0x568fbb2:;
    rax = r8 + 0x28;
    rbp_m08 = rax;
    rbp_0 = r14;
    goto L_0x568fbfe;

    // 0x568fbc0..0x568fbdc: basic block 18
    // 0x568fbc0  mov rcx,[rbp+0xA0]
    // 0x568fbc7  lea rdx,[rbp-0x10]
    // 0x568fbcb  call 0x56894C0
    // 0x568fbd0  mov r14,rax
    // 0x568fbd3  cmp r12,r13
    // 0x568fbd6  je 0x568FC61
    // -> if ? == ? goto L_0x568fc61
    // -> if ? != ? goto L_0x568fbdc
    L_0x568fbc0:;
    rcx = rbp_m30;  // [rbp+0xA0] - arg_filter
    // lea rdx, [rbp-0x10] - output buffer for sub_56894c0 (not used by callee)
    r14 = native::helpers::sub_56894c0(reinterpret_cast<native::helpers::sub_56894c0_Self*>(rcx));
    if (r12 == r13) goto L_0x568fc61;

    // 0x568fbdc..0x568fbee: basic block 19
    // 0x568fbdc  mov [r12],r14
    // 0x568fbe0  movups xmm0,[rbp-0x10]
    // 0x568fbe4  movups [r12+8],xmm0
    // 0x568fbea  add r12,0x18
    // -> if fallthrough goto L_0x568fbee
    L_0x568fbdc:;
    *reinterpret_cast<std::uintptr_t*>(r12) = r14;
    *reinterpret_cast<__m128i*>(reinterpret_cast<void*>(r12 + 8)) = *reinterpret_cast<__m128i*>(reinterpret_cast<void*>(rbp_m10));
    r12 += 0x18;

    // 0x568fbee..0x568fbf2: basic block 20
    // 0x568fbee  mov r14,[rbp]
    // -> if fallthrough goto L_0x568fbf2
    L_0x568fbee:;
    r14 = rbp_0;

    // 0x568fbf2..0x568fbfe: basic block 21
    // 0x568fbf2  add rbx,0xC8
    // 0x568fbf9  cmp rbx,r14
    // 0x568fbfc  je short 0x568FB90
    // -> if ? == ? goto L_0x568fb90
    // -> if ? != ? goto L_0x568fbfe
    L_0x568fbf2:;
    rbx += 0xC8;
    if (rbx == r14) goto L_0x568fb90;

    // 0x568fbfe..0x568fc09: basic block 22
    // 0x568fbfe  mov eax,[rbx]
    // 0x568fc00  not eax
    // 0x568fc02  test eax,0x2007008
    // 0x568fc07  jne short 0x568FBF2
    // -> if (? & 0x2007008) != 0 goto L_0x568fbf2
    // -> if (? & 0x2007008) == 0 goto L_0x568fc09
    L_0x568fbfe:;
    {
        std::uint32_t ecx = ~static_cast<std::uint32_t>(*reinterpret_cast<std::uint32_t*>(rbx));
        if ((ecx & 0x2007008U) != 0) goto L_0x568fbf2;
    }

    // 0x568fc09..0x568fc12: basic block 23
    // 0x568fc09  mov rax,[rbx+8]
    // 0x568fc0d  and eax,0x40
    // 0x568fc10  je short 0x568FBF2
    // -> if (? & 0x40) == 0 goto L_0x568fbf2
    // -> if (? & 0x40) != 0 goto L_0x568fc12
    L_0x568fc09:;
    if ((*reinterpret_cast<std::uint32_t*>(rbx + 8) & 0x40U) == 0) goto L_0x568fbf2;

    // 0x568fc12..0x568fc2d: basic block 24
    // 0x568fc12  mov [rbp-0x10],rbx
    // 0x568fc16  mov rax,[rbp-0x30]
    // 0x568fc1a  mov [rbp-8],rax
    // 0x568fc1e  mov rsi,[r15]
    // 0x568fc21  mov rcx,[rsi]
    // 0x568fc24  mov rdx,[rsi+8]
    // 0x568fc28  cmp rcx,rdx
    // 0x568fc2b  je short 0x568FBC0
    // -> if ? == ? goto L_0x568fbc0
    // -> if ? != ? goto L_0x568fc2d
    L_0x568fc12:;
    rbp_m10 = rbx;
    rbp_m08 = rbp_m08;  // rax from [rbp-0x30] already in rbp_m08
    rsi = *reinterpret_cast<std::uintptr_t*>(r15);
    rcx = *reinterpret_cast<std::uintptr_t*>(rsi);
    rdx = *reinterpret_cast<std::uintptr_t*>(rsi + 8);
    if (rcx == rdx) goto L_0x568fbc0;

    // 0x568fc2d..0x568fc32: basic block 25
    // 0x568fc2d  test byte ptr [rbx],1
    // 0x568fc30  je short 0x568FBC0
    // -> if (? & 0x1) == 0 goto L_0x568fbc0
    // -> if (? & 0x1) != 0 goto L_0x568fc32
    L_0x568fc2d:;
    if ((*reinterpret_cast<std::uint8_t*>(rbx) & 1) == 0) goto L_0x568fbc0;

    // 0x568fc32..0x568fc46: basic block 26
    // 0x568fc32  mov rax,[rbp+8]
    // 0x568fc36  mov rax,[rax+0x8B0]
    // 0x568fc3d  test rax,rax
    // 0x568fc40  je 0x568FBC0
    // -> if ? == 0 goto L_0x568fbc0
    // -> if ? != 0 goto L_0x568fc46
    L_0x568fc32:;
    rax = *reinterpret_cast<std::uintptr_t*>(rbp_p08);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x8B0);
    if (rax == 0) goto L_0x568fbc0;

    // 0x568fc46..0x568fc5f: basic block 27
    // 0x568fc46  movzx r8d,word ptr [rbx+0x10]
    // 0x568fc4b  movzx r8d,word ptr [rax+r8*2]
    // 0x568fc50  call 0xE93B480
    // 0x568fc55  cmp rax,[rsi+8]
    // 0x568fc59  jne 0x568FBC0
    // -> if ret@568fc50 != ? goto L_0x568fbc0
    // -> if ret@568fc50 == ? goto L_0x568fc5f
    L_0x568fc46:;
    r8 = *reinterpret_cast<std::uint16_t*>(rbx + 0x10);
    r8 = *reinterpret_cast<std::uint16_t*>(rax + r8 * 2);
    rax = reinterpret_cast<std::uintptr_t>(native::sub_e93b480(
        reinterpret_cast<wchar_t*>(rcx),
        reinterpret_cast<wchar_t*>(rdx),
        static_cast<wchar_t>(r8)
    ));
    if (rax != *reinterpret_cast<std::uintptr_t*>(rsi + 8)) goto L_0x568fbc0;

    // 0x568fc5f..0x568fc61: basic block 28
    // 0x568fc5f  jmp short 0x568FBF2
    // -> if jmp goto L_0x568fbf2
    L_0x568fc5f:;
    goto L_0x568fbf2;

    // 0x568fc61..0x568fcdf: basic block 29
    // 0x568fc61  mov [rbp-0x28],rdi
    // 0x568fc65  sub r12,rdi
    // 0x568fc68  mov rax,r12
    // 0x568fc6b  sar rax,3
    // 0x568fc6f  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x568fc79  imul rax,rcx
    // 0x568fc7d  lea rsi,[rax+1]
    // 0x568fc81  mov rdi,rax
    // 0x568fc84  shr rdi,1
    // 0x568fc87  mov rdx,0xAAAAAAAAAAAAAAA
    // 0x568fc91  mov rcx,rdx
    // 0x568fc94  sub rcx,rdi
    // 0x568fc97  add rdi,rax
    // 0x568fc9a  cmp rdi,rsi
    // 0x568fc9d  cmovbe rdi,rsi
    // 0x568fca1  cmp rax,rcx
    // 0x568fca4  cmova rdi,rdx
    // 0x568fca8  lea rax,[rdi*8]
    // 0x568fcb0  lea r8,[rax+rax*2]
    // 0x568fcb4  mov rax,[rbp+0x28]
    // 0x568fcb8  mov rcx,[rax]
    // 0x568fcbb  mov r9d,1
    // 0x568fcc1  lea rdx,[rbp-0x60]
    // 0x568fcc5  call 0xA78940
    // 0x568fcca  nop
    // 0x568fccb  mov rcx,[rbp-0x50]
    // 0x568fccf  mov rax,[rbp-0x60]
    // 0x568fcd3  mov r13,[rbp-0x58]
    // 0x568fcd7  mov r15,[rax]
    // 0x568fcda  test r13,r13
    // 0x568fcdd  je short 0x568FD1A
    // -> if ? == 0 goto L_0x568fd1a
    // -> if ? != 0 goto L_0x568fcdf
    L_0x568fc61:;
    rbp_m28 = rdi;
    r12 -= rdi;
    rax = r12;
    rax = static_cast<std::uintptr_t>(static_cast<std::int64_t>(rax) >> 3);
    rcx = 0xAAAAAAAAAAAAAAABULL;
    rax *= rcx;
    rsi = rax + 1;
    rdi = rax;
    rdi >>= 1;
    rdx = 0xAAAAAAAAAAAAAAAULL;
    rcx = rdx - rdi;
    rdi += rax;
    if (rdi <= rsi) rdi = rsi;
    if (rax > rcx) rdi = rdx;
    rax = rdi * 8;
    r8 = rax + rax * 2;
    rax = rbp_p28;
    rcx = *reinterpret_cast<std::uintptr_t*>(rax);
    native::helpers::sub_a78940(reinterpret_cast<void*>(rcx), &alloc_out, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(1ULL));
    rcx = alloc_out.f10;
    rax = alloc_out.f0;
    r13 = alloc_out.f8;
    r15 = *reinterpret_cast<std::uintptr_t*>(rax);
    if (r13 == 0) goto L_0x568fd1a;

    // 0x568fcdf..0x568fce6: basic block 30
    // 0x568fcdf  lock dec dword ptr [r13+8]
    // 0x568fce4  jne short 0x568FD1A
    // -> if (Dec ?) != 0 goto L_0x568fd1a
    // -> if (Dec ?) == 0 goto L_0x568fce6
    L_0x568fcdf:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r13 + 8)) != 0) goto L_0x568fd1a;

    // 0x568fce6..0x568fd05: basic block 31
    // 0x568fce6  mov rax,[r13]
    // 0x568fcea  mov rax,[rax]
    // 0x568fced  mov [rbp+0x10],rcx
    // 0x568fcf1  mov rcx,r13
    // 0x568fcf4  call qword ptr [0xF99FFA0]
    // 0x568fcfa  mov rcx,[rbp+0x10]
    // 0x568fcfe  lock dec dword ptr [r13+0xC]
    // 0x568fd03  jne short 0x568FD1A
    // -> if (Dec ?) != 0 goto L_0x568fd1a
    // -> if (Dec ?) == 0 goto L_0x568fd05
    L_0x568fce6:;
    rax = *reinterpret_cast<std::uintptr_t*>(r13);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rbp_p10 = rcx;
    rcx = r13;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    rcx = rbp_p10;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r13 + 0xC)) != 0) goto L_0x568fd1a;

    // 0x568fd05..0x568fd1a: basic block 32
    // 0x568fd05  mov rax,[r13]
    // 0x568fd09  mov rax,[rax+8]
    // 0x568fd0d  mov rcx,r13
    // 0x568fd10  call qword ptr [0xF99FFA0]
    // 0x568fd16  mov rcx,[rbp+0x10]
    // -> if fallthrough goto L_0x568fd1a
    L_0x568fd05:;
    rax = *reinterpret_cast<std::uintptr_t*>(r13);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = r13;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    rcx = rbp_p10;

    // 0x568fd1a..0x568fd56: basic block 33
    // 0x568fd1a  add r15,rcx
    // 0x568fd1d  mov [r12+r15],r14
    // 0x568fd21  movups xmm0,[rbp-0x10]
    // 0x568fd25  movups [r12+r15+8],xmm0
    // 0x568fd2b  mov rcx,r15
    // 0x568fd2e  mov rdx,[rbp-0x28]
    // 0x568fd32  mov r8,r12
    // 0x568fd35  call 0xEEC6DE0
    // 0x568fd3a  lea rax,[rsi+rsi*2]
    // 0x568fd3e  lea r12,[r15+rax*8]
    // 0x568fd42  lea rax,[rdi+rdi*2]
    // 0x568fd46  lea r13,[r15+rax*8]
    // 0x568fd4a  mov rdi,r15
    // 0x568fd4d  mov r15,[rbp-0x20]
    // 0x568fd51  jmp 0x568FBEE
    // -> if jmp goto L_0x568fbee
    L_0x568fd1a:;
    r15 += rcx;
    *reinterpret_cast<std::uintptr_t*>(r12 + r15) = r14;
    *reinterpret_cast<__m128i*>(reinterpret_cast<void*>(r12 + r15 + 8)) = *reinterpret_cast<__m128i*>(reinterpret_cast<void*>(rbp_m10));
    rcx = r15;
    rdx = rbp_m28;
    r8 = r12;
    native::sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), static_cast<std::uint64_t>(r8));
    rax = rsi + rsi * 2;
    r12 = r15 + rax * 8;
    rax = rdi + rdi * 2;
    r13 = r15 + rax * 8;
    rdi = r15;
    r15 = rbp_m20;
    goto L_0x568fbee;

    // 0x568fd56..0x568fd5f: basic block 34
    // 0x568fd56  cmp rdi,r12
    // 0x568fd59  je 0x568FE3F
    // -> if ? == ? goto L_0x568fe3f
    // -> if ? != ? goto L_0x568fd5f
    L_0x568fd56:;
    if (rdi == r12) goto L_0x568fe3f;

    // 0x568fd5f..0x568fdc1: basic block 35
    // 0x568fd5f  mov rcx,rdi
    // 0x568fd62  mov rdi,r12
    // 0x568fd65  sub rdi,rcx
    // 0x568fd68  mov rbx,rdi
    // 0x568fd6b  sar rbx,3
    // 0x568fd6f  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x568fd79  imul rbx,rax
    // 0x568fd7d  mov r13,rcx
    // 0x568fd80  mov rdx,r12
    // 0x568fd83  mov r8,rbx
    // 0x568fd86  call 0x5689800
    // 0x568fd8b  mov r15,[rbp+0x18]
    // 0x568fd8f  mov rax,[rbp+0x20]
    // 0x568fd93  mov [r15],rax
    // 0x568fd96  mov rcx,[rbp+0x28]
    // 0x568fd9a  mov [r15+8],rcx
    // 0x568fd9e  xorps xmm0,xmm0
    // 0x568fda1  movups [r15+0x10],xmm0
    // 0x568fda6  mov qword ptr [r15+0x20],0
    // 0x568fdae  mov rax,0xAAAAAAAAAAAAAAB
    // 0x568fdb8  cmp rbx,rax
    // 0x568fdbb  jae 0x568FE79
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x568fe79
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x568fdc1
    L_0x568fd5f:;
    rcx = rdi;
    rdi = r12;
    rdi -= rcx;
    rbx = rdi;
    rbx = static_cast<std::uintptr_t>(static_cast<std::int64_t>(rbx) >> 3);
    rax = 0xAAAAAAAAAAAAAAABULL;
    rbx *= rax;
    r13 = rcx;
    rdx = r12;
    r8 = rbx;
    native::helpers::sub_5689800(reinterpret_cast<native::helpers::SortElement*>(rcx), reinterpret_cast<native::helpers::SortElement*>(rdx), static_cast<std::int64_t>(r8));
    r15 = rbp_p18;
    rax = rbp_p20;
    *reinterpret_cast<std::uintptr_t*>(r15) = rax;
    rcx = rbp_p28;
    *reinterpret_cast<std::uintptr_t*>(r15 + 8) = rcx;
    *reinterpret_cast<__m128i*>(reinterpret_cast<void*>(r15 + 0x10)) = _mm_setzero_si128();
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x20) = 0;
    rax = 0xAAAAAAAAAAAAAABULL;
    if (rbx >= rax) goto L_0x568fe79;

    // 0x568fdc1..0x568fdeb: basic block 36
    // 0x568fdc1  mov rcx,[rcx]
    // 0x568fdc4  lea rdx,[rbp-0x60]
    // 0x568fdc8  mov r9d,1
    // 0x568fdce  mov r8,rdi
    // 0x568fdd1  call 0xA78940
    // 0x568fdd6  nop
    // 0x568fdd7  mov rsi,[rbp-0x50]
    // 0x568fddb  mov rax,[rbp-0x60]
    // 0x568fddf  mov r14,[rbp-0x58]
    // 0x568fde3  mov rbx,[rax]
    // 0x568fde6  test r14,r14
    // 0x568fde9  je short 0x568FE18
    // -> if ? == 0 goto L_0x568fe18
    // -> if ? != 0 goto L_0x568fdeb
    L_0x568fdc1:;
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    r8 = rdi;
    native::helpers::sub_a78940(reinterpret_cast<void*>(rcx), &alloc_out, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(1ULL));
    rdi = alloc_out.f10;
    rax = alloc_out.f0;
    rsi = alloc_out.f8;
    r14 = *reinterpret_cast<std::uintptr_t*>(rax);
    if (rsi == 0) goto L_0x568fe18;

    // 0x568fdeb..0x568fdf2: basic block 37
    // 0x568fdeb  lock dec dword ptr [r14+8]
    // 0x568fdf0  jne short 0x568FE18
    // -> if (Dec ?) != 0 goto L_0x568fe18
    // -> if (Dec ?) == 0 goto L_0x568fdf2
    L_0x568fdeb:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14 + 8)) != 0) goto L_0x568fe18;

    // 0x568fdf2..0x568fe08: basic block 38
    // 0x568fdf2  mov rax,[r14]
    // 0x568fdf5  mov rax,[rax]
    // 0x568fdf8  mov rcx,r14
    // 0x568fdfb  call qword ptr [0xF99FFA0]
    // 0x568fe01  lock dec dword ptr [r14+0xC]
    // 0x568fe06  jne short 0x568FE18
    // -> if (Dec ?) != 0 goto L_0x568fe18
    // -> if (Dec ?) == 0 goto L_0x568fe08
    L_0x568fdf2:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = r14;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14 + 0xC)) != 0) goto L_0x568fe18;

    // 0x568fe08..0x568fe18: basic block 39
    // 0x568fe08  mov rax,[r14]
    // 0x568fe0b  mov rax,[rax+8]
    // 0x568fe0f  mov rcx,r14
    // 0x568fe12  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x568fe18
    L_0x568fe08:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = r14;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));

    // 0x568fe18..0x568fe3f: basic block 40
    // 0x568fe18  add rbx,rsi
    // 0x568fe1b  mov [r15+0x10],rbx
    // 0x568fe1f  mov [r15+0x18],rbx
    // 0x568fe23  lea rsi,[rbx+rdi]
    // 0x568fe27  mov [r15+0x20],rsi
    // 0x568fe2b  mov rcx,rbx
    // 0x568fe2e  mov rdx,r13
    // 0x568fe31  mov r8,rdi
    // 0x568fe34  call 0xEEC6DE0
    // 0x568fe39  mov [r15+0x18],rsi
    // 0x568fe3d  jmp short 0x568FE62
    // -> if jmp goto L_0x568fe62
    L_0x568fe18:;
    rbx += rsi;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x10) = rbx;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = rbx;
    rsi = rbx + rdi;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x20) = rsi;
    rcx = rbx;
    rdx = r13;
    r8 = rdi;
    native::sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), static_cast<std::uint64_t>(r8));
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = rsi;
    goto L_0x568fe62;

    // 0x568fe3f..0x568fe62: basic block 41
    // 0x568fe3f  mov r15,[rbp+0x18]
    // 0x568fe43  mov rax,[rbp+0x20]
    // 0x568fe47  mov [r15],rax
    // 0x568fe4a  mov rax,[rbp+0x28]
    // 0x568fe4e  mov [r15+8],rax
    // 0x568fe52  xorps xmm0,xmm0
    // 0x568fe55  movups [r15+0x10],xmm0
    // 0x568fe5a  mov qword ptr [r15+0x20],0
    // -> if fallthrough goto L_0x568fe62
    L_0x568fe3f:;
    r15 = rbp_p18;
    rax = rbp_p20;
    *reinterpret_cast<std::uintptr_t*>(r15) = rax;
    rax = rbp_p28;
    *reinterpret_cast<std::uintptr_t*>(r15 + 8) = rax;
    *reinterpret_cast<__m128i*>(reinterpret_cast<void*>(r15 + 0x10)) = _mm_setzero_si128();
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x20) = 0;

    // 0x568fe62..0x568fe79: basic block 42
    // 0x568fe62  mov rax,r15
    // 0x568fe65  add rsp,0xB8
    // 0x568fe6c  pop rbx
    // 0x568fe6d  pop rdi
    // 0x568fe6e  pop rsi
    // 0x568fe6f  pop r12
    // 0x568fe71  pop r13
    // 0x568fe73  pop r14
    // 0x568fe75  pop r15
    // 0x568fe77  pop rbp
    // 0x568fe78  ret
    // -> (fall-through / ret / end)
    L_0x568fe62:;
    return reinterpret_cast<void*>(r15);

    // 0x568fe79..0x568fe7f: basic block 43
    // 0x568fe79  call 0x75B60
    // 0x568fe7e  int3
    // -> (fall-through / ret / end)
    L_0x568fe79:;
    sub_75b60();
    __assume(false);
}

} // namespace native::helpers
