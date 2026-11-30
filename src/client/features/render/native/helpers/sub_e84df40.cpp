// LIFT 0xe84df40 size 0x28f 1.26.62.01 sub_e84df40
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e84df40.h"
#include "client/features/render/native/d3d12/sub_e84d900.h"
#include "client/features/render/native/helpers/sub_eec73f0.h"
#include "client/features/render/native/helpers/sub_eec5850.h"


namespace native::helpers {

LIFT_FN(sub_e84df40, "sub_e84df40", 0xe84df40, sub_e84df40, nullptr);

// Boundary for the game's allocation helper sub_9bc830 (native_boundary.tsv, alloc).
// Here it is the operator-new fallback: sub_9bc830(0x18) returns a fresh 0x18-byte node.
static native::Boundary<void*, std::uint64_t> sub_9bc830_boundary{"sub_9bc830"};

using AllocFn = void*(*)(void* allocator, std::uint64_t size);

// Verbatim call instructions from the disassembly of [0xe84df40, 0xe84e1cf) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe84e013  call qword ptr [0xF99FFA0]
0xe84e09b  call 0xEEC73F0
0xe84e0f8  call 0xE84D900
0xe84e1b8  call 0x9BC830
0xe84e1c9  call 0xEEC5850
#endif

// Ranges: every instruction of [0xe84df40, 0xe84e1cf) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

sub_e84df40_rdx* sub_e84df40(sub_e84df40_rcx* self, sub_e84df40_rdx* out, const void* key) {
    // All locals declared at function scope so no goto crosses an initialization.
    std::uint64_t r12 = 0;       // current node / new node
    std::uint64_t r15 = 0;       // insertion position / found node
    std::uint64_t rcxh = 0;      // bucket index (shifted) / tail node
    std::uint64_t rdxbase = 0;   // bucket array base (integer)
    std::uint64_t r14 = 0;       // hash, later bucket offset
    std::uint64_t rbx2 = 0;      // load-factor bound (from self->f38)
    std::uint64_t rax5 = 0;      // clamped bucket-growth target
    std::uint64_t node_saved = 0;// new node spilled across sub_e84d900
    std::uint64_t rax6 = 0;      // bucket head scan cursor
    std::uint64_t rdx6 = 0;      // bucket tail / scan stop
    std::uint64_t r8base = 0;    // bucket array base after rehash
    std::uint64_t rax8 = 0;      // bucket first
    std::uint64_t rcx8 = 0;      // bucket array base for splice
    std::uint64_t rdx7 = 0;      // next node of insertion position
    std::uint64_t rax_ = 0;      // element count + 1
    std::uint16_t ax = 0;        // key
    std::uint16_t cx = 0;        // key copy for rehash scan
    std::uint8_t al = 0;         // inserted flag
    float xmm0 = 0.0f;           // load-factor float
    float xmm1 = 0.0f;           // threshold float (self->f0)
    float xmm2 = 0.0f;           // max-load float (self->f38)

    // 0xe84df40..0xe84dfb9: basic block 0
    // 0xe84df40  push rbp
    // 0xe84df41  push r15
    // 0xe84df43  push r14
    // 0xe84df45  push r12
    // 0xe84df47  push rsi
    // 0xe84df48  push rdi
    // 0xe84df49  push rbx
    // 0xe84df4a  sub rsp,0x30
    // 0xe84df4e  lea rbp,[rsp+0x30]
    // 0xe84df53  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
    // 0xe84df5b  mov rbx,r8
    // 0xe84df5e  mov rsi,rdx
    // 0xe84df61  mov rdi,rcx
    // 0xe84df64  movzx eax,word ptr [r8]
    // 0xe84df68  mov ecx,eax
    // 0xe84df6a  shr ecx,8
    // 0xe84df6d  movzx edx,al
    // 0xe84df70  mov r8,0xCBF29CE484222325
    // 0xe84df7a  xor r8,rdx
    // 0xe84df7d  mov rdx,0x100000001B3
    // 0xe84df87  imul rdx,r8
    // 0xe84df8b  xor rdx,rcx
    // 0xe84df8e  mov r14,0x8A97B0004E7FEAB
    // 0xe84df98  imul r14,rdx
    // 0xe84df9c  mov rcx,[rdi+0x30]
    // 0xe84dfa0  and rcx,r14
    // 0xe84dfa3  mov r15,[rdi+8]
    // 0xe84dfa7  mov rdx,[rdi+0x18]
    // 0xe84dfab  shl rcx,4
    // 0xe84dfaf  mov r12,[rdx+rcx+8]
    // 0xe84dfb4  cmp r12,r15
    // 0xe84dfb7  je short 0xE84DFEC
    {
        ax = *reinterpret_cast<const std::uint16_t*>(key);
        std::uint64_t ecx = static_cast<std::uint32_t>(ax) >> 8;
        std::uint64_t edx = static_cast<std::uint8_t>(ax);
        std::uint64_t r8h = 0xCBF29CE484222325ULL ^ edx;
        std::uint64_t rdxh = 0x100000001B3ULL * r8h;
        rdxh ^= ecx;
        r14 = 0x8A97B0004E7FEABULL * rdxh;
        rcxh = static_cast<std::uint64_t>(self->f30) & r14;
        r15 = self->f8;
        rdxbase = self->f18;
        rcxh <<= 4;
        r12 = *reinterpret_cast<std::uint64_t*>(rdxbase + rcxh + 8);
        if (r12 == r15) {
            goto L_0xe84dfec;
        }
    }

    // 0xe84dfb9..0xe84dfc1: basic block 1
    // 0xe84dfb9  cmp ax,[r12+0x10]
    // 0xe84dfbf  je short 0xE84DFE2
    L_0xe84dfb9:
    if (*reinterpret_cast<std::uint16_t*>(r12 + 0x10) == ax) {
        goto L_0xe84dfe2;
    }

    // 0xe84dfc1..0xe84dfd0: basic block 2
    // 0xe84dfc1  mov rcx,[rdx+rcx]
    // 0xe84dfc5  nop [rax+rax]
    L_0xe84dfc1:
    rcxh = *reinterpret_cast<std::uint64_t*>(rdxbase + rcxh);

    // 0xe84dfd0..0xe84dfd5: basic block 3
    // 0xe84dfd0  cmp r12,rcx
    // 0xe84dfd3  je short 0xE84DFE9
    L_0xe84dfd0:
    if (r12 == rcxh) {
        goto L_0xe84dfe9;
    }

    // 0xe84dfd5..0xe84dfe2: basic block 4
    // 0xe84dfd5  mov r12,[r12+8]
    // 0xe84dfda  cmp ax,[r12+0x10]
    // 0xe84dfe0  jne short 0xE84DFD0
    L_0xe84dfd5:
    r12 = *reinterpret_cast<std::uint64_t*>(r12 + 8);
    if (*reinterpret_cast<std::uint16_t*>(r12 + 0x10) != ax) {
        goto L_0xe84dfd0;
    }

    // 0xe84dfe2..0xe84dfe9: basic block 5
    // 0xe84dfe2  xor eax,eax
    // 0xe84dfe4  jmp 0xE84E19B
    L_0xe84dfe2:
    al = 0;
    goto L_0xe84e19b;

    // 0xe84dfe9..0xe84dfec: basic block 6
    // 0xe84dfe9  mov r15,r12
    L_0xe84dfe9:
    r15 = r12;

    // 0xe84dfec..0xe84e000: basic block 7
    // 0xe84dfec  mov rax,0xAAAAAAAAAAAAAAA
    // 0xe84dff6  cmp [rdi+0x10],rax
    // 0xe84dffa  je 0xE84E1C2
    L_0xe84dfec:
    if (self->f10 == 0xAAAAAAAAAAAAAAAULL) {
        goto L_0xe84e1c2;
    }

    // 0xe84e000..0xe84e025: basic block 8
    // 0xe84e000  mov rcx,[0x1233E1A8]
    // 0xe84e007  mov rax,[rcx]
    // 0xe84e00a  mov rax,[rax+8]
    // 0xe84e00e  mov edx,0x18
    // 0xe84e013  call qword ptr [0xF99FFA0]
    // 0xe84e019  mov r12,rax
    // 0xe84e01c  test rax,rax
    // 0xe84e01f  je 0xE84E1B3
    L_0xe84e000:
    {
        void* allocator_obj = native::gameData<void*>(0x1233E1A8);
        AllocFn alloc_fn = *reinterpret_cast<AllocFn*>(
            reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(allocator_obj)) + 8);
        void* alloc_result = alloc_fn(allocator_obj, 0x18);
        r12 = reinterpret_cast<std::uint64_t>(alloc_result);
        if (alloc_result == nullptr) {
            goto L_0xe84e1b3;
        }
    }

    // 0xe84e025..0xe84e040: basic block 9
    // 0xe84e025  movzx eax,word ptr [rbx]
    // 0xe84e028  mov [r12+0x10],ax
    // 0xe84e02e  mov dword ptr [r12+0x14],0
    // 0xe84e037  mov rax,[rdi+0x10]
    // 0xe84e03b  inc rax
    // 0xe84e03e  js short 0xE84E047
    L_0xe84e025:
    *reinterpret_cast<std::uint16_t*>(r12 + 0x10) = *reinterpret_cast<const std::uint16_t*>(key);
    *reinterpret_cast<std::uint32_t*>(r12 + 0x14) = 0;
    rax_ = self->f10 + 1;
    if (static_cast<std::int64_t>(rax_) < 0) {
        goto L_0xe84e047;
    }

    // 0xe84e040..0xe84e047: basic block 10
    // 0xe84e040  cvtsi2ss xmm0,rax
    // 0xe84e045  jmp short 0xE84E05C
    L_0xe84e040:
    xmm0 = static_cast<float>(static_cast<std::int64_t>(rax_));
    goto L_0xe84e05c;

    // 0xe84e047..0xe84e05c: basic block 11
    // 0xe84e047  mov rcx,rax
    // 0xe84e04a  shr rcx,1
    // 0xe84e04d  and eax,1
    // 0xe84e050  or rax,rcx
    // 0xe84e053  cvtsi2ss xmm0,rax
    // 0xe84e058  addss xmm0,xmm0
    L_0xe84e047:
    {
        std::uint64_t rcx2 = rax_ >> 1;
        std::uint64_t eax2 = rax_ & 1;
        std::uint64_t rax2 = rcx2 | eax2;
        xmm0 = static_cast<float>(static_cast<std::int64_t>(rax2));
        xmm0 = xmm0 + xmm0;
    }

    // 0xe84e05c..0xe84e069: basic block 12
    // 0xe84e05c  movss xmm1,[rdi]
    // 0xe84e060  mov rbx,[rdi+0x38]
    // 0xe84e064  test rbx,rbx
    // 0xe84e067  js short 0xE84E070
    L_0xe84e05c:
    xmm1 = *reinterpret_cast<const float*>(reinterpret_cast<void*>(self));
    rbx2 = self->f38;
    if (static_cast<std::int64_t>(rbx2) < 0) {
        goto L_0xe84e070;
    }

    // 0xe84e069..0xe84e070: basic block 13
    // 0xe84e069  cvtsi2ss xmm2,rbx
    // 0xe84e06e  jmp short 0xE84E087
    L_0xe84e069:
    xmm2 = static_cast<float>(static_cast<std::int64_t>(rbx2));
    goto L_0xe84e087;

    // 0xe84e070..0xe84e087: basic block 14
    // 0xe84e070  mov rax,rbx
    // 0xe84e073  shr rax,1
    // 0xe84e076  mov ecx,ebx
    // 0xe84e078  and ecx,1
    // 0xe84e07b  or rcx,rax
    // 0xe84e07e  cvtsi2ss xmm2,rcx
    // 0xe84e083  addss xmm2,xmm2
    L_0xe84e070:
    {
        std::uint64_t rax3 = rbx2 >> 1;
        std::uint64_t ecx3 = rbx2 & 1;
        std::uint64_t rcx3 = rax3 | ecx3;
        xmm2 = static_cast<float>(static_cast<std::int64_t>(rcx3));
        xmm2 = xmm2 + xmm2;
    }

    // 0xe84e087..0xe84e097: basic block 15
    // 0xe84e087  movaps xmm3,xmm0
    // 0xe84e08a  divss xmm3,xmm2
    // 0xe84e08e  ucomiss xmm3,xmm1
    // 0xe84e091  jbe 0xE84E147
    L_0xe84e087:
    {
        float xmm3 = xmm0 / xmm2;
        if (!(xmm3 > xmm1)) {
            goto L_0xe84e147;
        }
    }

    // 0xe84e097..0xe84e0d5: basic block 16
    // 0xe84e097  divss xmm0,xmm1
    // 0xe84e09b  call 0xEEC73F0
    // 0xe84e0a0  cvttss2si rax,xmm0
    // 0xe84e0a5  mov rcx,rax
    // 0xe84e0a8  subss xmm0,[0xEEE6700]
    // 0xe84e0b0  cvttss2si rdx,xmm0
    // 0xe84e0b5  sar rcx,0x3F
    // 0xe84e0b9  and rdx,rcx
    // 0xe84e0bc  or rdx,rax
    // 0xe84e0bf  cmp rdx,9
    // 0xe84e0c3  mov eax,8
    // 0xe84e0c8  cmovae rax,rdx
    // 0xe84e0cc  cmp rbx,rax
    // 0xe84e0cf  mov [rbp-0x10],r12
    // 0xe84e0d3  jae short 0xE84E0F2
    L_0xe84e097:
    xmm0 = xmm0 / xmm1;
    xmm0 = native::sub_eec73f0(xmm0);
    {
        std::int64_t s_rax = static_cast<std::int64_t>(xmm0);   // cvttss2si rax,xmm0
        float t = xmm0 - *reinterpret_cast<const float*>(native::imageBase() + 0xEEE6700);
        std::int64_t s_rdx = static_cast<std::int64_t>(t);      // cvttss2si rdx,xmm0
        std::uint64_t mask = static_cast<std::uint64_t>(s_rax >> 63);  // sar rcx,0x3F
        std::uint64_t rdx4 = (static_cast<std::uint64_t>(s_rdx) & mask)
                             | static_cast<std::uint64_t>(s_rax);
        rax5 = 8;
        if (rdx4 >= 9) {
            rax5 = rdx4;
        }
        node_saved = r12;
        if (rbx2 >= rax5) {
            goto L_0xe84e0f2;
        }
    }

    // 0xe84e0d5..0xe84e0f2: basic block 17
    // 0xe84e0d5  lea rcx,[rbx*8]
    // 0xe84e0dd  cmp rcx,rax
    // 0xe84e0e0  cmovbe rcx,rax
    // 0xe84e0e4  cmp rbx,0x200
    // 0xe84e0eb  cmovae rcx,rax
    // 0xe84e0ef  mov rbx,rcx
    L_0xe84e0d5:
    {
        std::uint64_t rcx5 = rbx2 * 8;
        if (rcx5 <= rax5) {
            rcx5 = rax5;
        }
        if (rbx2 >= 0x200) {
            rcx5 = rax5;
        }
        rbx2 = rcx5;
    }

    // 0xe84e0f2..0xe84e11f: basic block 18
    // 0xe84e0f2  mov rcx,rdi
    // 0xe84e0f5  mov rdx,rbx
    // 0xe84e0f8  call 0xE84D900
    // 0xe84e0fd  nop
    // 0xe84e0fe  mov rdx,[rdi+0x30]
    // 0xe84e102  and rdx,r14
    // 0xe84e105  mov r15,[rdi+8]
    // 0xe84e109  mov r8,[rdi+0x18]
    // 0xe84e10d  shl rdx,4
    // 0xe84e111  mov rax,[r8+rdx+8]
    // 0xe84e116  cmp rax,r15
    // 0xe84e119  mov r12,[rbp-0x10]
    // 0xe84e11d  je short 0xE84E147
    L_0xe84e0f2:
    native::d3d12::sub_e84d900(reinterpret_cast<void*>(self), rbx2);
    rdx6 = self->f30 & r14;
    r15 = self->f8;
    r8base = self->f18;
    rdx6 <<= 4;
    rax6 = *reinterpret_cast<std::uint64_t*>(r8base + rdx6 + 8);
    r12 = node_saved;
    if (rax6 == r15) {
        goto L_0xe84e147;
    }

    // 0xe84e11f..0xe84e12b: basic block 19
    // 0xe84e11f  movzx ecx,word ptr [r12+0x10]
    // 0xe84e125  cmp cx,[rax+0x10]
    // 0xe84e129  je short 0xE84E13F
    L_0xe84e11f:
    cx = *reinterpret_cast<std::uint16_t*>(r12 + 0x10);
    if (cx == *reinterpret_cast<std::uint16_t*>(rax6 + 0x10)) {
        goto L_0xe84e13f;
    }

    // 0xe84e12b..0xe84e130: basic block 20
    // 0xe84e12b  mov rdx,[r8+rdx]
    // 0xe84e12f  nop
    L_0xe84e12b:
    rdx6 = *reinterpret_cast<std::uint64_t*>(r8base + rdx6);

    // 0xe84e130..0xe84e135: basic block 21
    // 0xe84e130  cmp rax,rdx
    // 0xe84e133  je short 0xE84E144
    L_0xe84e130:
    if (rax6 == rdx6) {
        goto L_0xe84e144;
    }

    // 0xe84e135..0xe84e13f: basic block 22
    // 0xe84e135  mov rax,[rax+8]
    // 0xe84e139  cmp cx,[rax+0x10]
    // 0xe84e13d  jne short 0xE84E130
    L_0xe84e135:
    rax6 = *reinterpret_cast<std::uint64_t*>(rax6 + 8);
    if (cx != *reinterpret_cast<std::uint16_t*>(rax6 + 0x10)) {
        goto L_0xe84e130;
    }

    // 0xe84e13f..0xe84e144: basic block 23
    // 0xe84e13f  mov r15,[rax]
    // 0xe84e142  jmp short 0xE84E147
    L_0xe84e13f:
    r15 = *reinterpret_cast<std::uint64_t*>(rax6);
    goto L_0xe84e147;

    // 0xe84e144..0xe84e147: basic block 24
    // 0xe84e144  mov r15,rax
    L_0xe84e144:
    r15 = rax6;

    // 0xe84e147..0xe84e175: basic block 25
    // 0xe84e147  mov rdx,[r15+8]
    // 0xe84e14b  inc qword ptr [rdi+0x10]
    // 0xe84e14f  mov [r12],r15
    // 0xe84e153  mov [r12+8],rdx
    // 0xe84e158  mov [rdx],r12
    // 0xe84e15b  mov [r15+8],r12
    // 0xe84e15f  mov rcx,[rdi+0x18]
    // 0xe84e163  and r14,[rdi+0x30]
    // 0xe84e167  shl r14,4
    // 0xe84e16b  mov rax,[rcx+r14]
    // 0xe84e16f  cmp rax,[rdi+8]
    // 0xe84e173  je short 0xE84E18A
    L_0xe84e147:
    rdx7 = *reinterpret_cast<std::uint64_t*>(r15 + 8);
    self->f10 = self->f10 + 1;
    *reinterpret_cast<std::uint64_t*>(r12) = r15;
    *reinterpret_cast<std::uint64_t*>(r12 + 8) = rdx7;
    *reinterpret_cast<std::uint64_t*>(rdx7) = r12;
    *reinterpret_cast<std::uint64_t*>(r15 + 8) = r12;
    rcx8 = self->f18;
    r14 = r14 & self->f30;
    r14 <<= 4;
    rax8 = *reinterpret_cast<std::uint64_t*>(rcx8 + r14);
    if (rax8 == self->f8) {
        goto L_0xe84e18a;
    }

    // 0xe84e175..0xe84e17a: basic block 26
    // 0xe84e175  cmp rax,r15
    // 0xe84e178  je short 0xE84E195
    L_0xe84e175:
    if (rax8 == r15) {
        goto L_0xe84e195;
    }

    // 0xe84e17a..0xe84e183: basic block 27
    // 0xe84e17a  mov al,1
    // 0xe84e17c  cmp [rcx+r14+8],rdx
    // 0xe84e181  jne short 0xE84E19B
    L_0xe84e17a:
    al = 1;
    if (*reinterpret_cast<std::uint64_t*>(rcx8 + r14 + 8) != rdx7) {
        goto L_0xe84e19b;
    }

    // 0xe84e183..0xe84e18a: basic block 28
    // 0xe84e183  mov [rcx+r14+8],r12
    // 0xe84e188  jmp short 0xE84E19B
    L_0xe84e183:
    *reinterpret_cast<std::uint64_t*>(rcx8 + r14 + 8) = r12;
    goto L_0xe84e19b;

    // 0xe84e18a..0xe84e195: basic block 29
    // 0xe84e18a  mov [rcx+r14],r12
    // 0xe84e18e  mov [rcx+r14+8],r12
    // 0xe84e193  jmp short 0xE84E199
    L_0xe84e18a:
    *reinterpret_cast<std::uint64_t*>(rcx8 + r14) = r12;
    *reinterpret_cast<std::uint64_t*>(rcx8 + r14 + 8) = r12;
    goto L_0xe84e199;

    // 0xe84e195..0xe84e199: basic block 30
    // 0xe84e195  mov [rcx+r14],r12
    L_0xe84e195:
    *reinterpret_cast<std::uint64_t*>(rcx8 + r14) = r12;

    // 0xe84e199..0xe84e19b: basic block 31
    // 0xe84e199  mov al,1
    L_0xe84e199:
    al = 1;

    // 0xe84e19b..0xe84e1b3: basic block 32
    // 0xe84e19b  mov [rsi],r12
    // 0xe84e19e  mov [rsi+8],al
    // 0xe84e1a1  mov rax,rsi
    // 0xe84e1a4  add rsp,0x30
    // 0xe84e1a8  pop rbx
    // 0xe84e1a9  pop rdi
    // 0xe84e1aa  pop rsi
    // 0xe84e1ab  pop r12
    // 0xe84e1ad  pop r14
    // 0xe84e1af  pop r15
    // 0xe84e1b1  pop rbp
    // 0xe84e1b2  ret
    L_0xe84e19b:
    out->f0 = reinterpret_cast<void*>(r12);
    out->f8 = al;
    return out;

    // 0xe84e1b3..0xe84e1c2: basic block 33
    // 0xe84e1b3  mov ecx,0x18
    // 0xe84e1b8  call 0x9BC830
    // 0xe84e1bd  jmp 0xE84E025
    L_0xe84e1b3:
    r12 = reinterpret_cast<std::uint64_t>(sub_9bc830_boundary(0x18));
    goto L_0xe84e025;

    // 0xe84e1c2..0xe84e1cf: basic block 34
    // 0xe84e1c2  lea rcx,[0xF5B2BCD]
    // 0xe84e1c9  call 0xEEC5850
    // 0xe84e1ce  int3
    L_0xe84e1c2:
    native::sub_eec5850(reinterpret_cast<const char*>(native::imageBase() + 0xF5B2BCD));
    // 0xe84e1ce int3 is unreachable: std::_Xlength_error (sub_eec5850) never returns.
    return out;
}

} // namespace native::helpers