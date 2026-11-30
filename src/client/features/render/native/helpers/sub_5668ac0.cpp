// LIFT 0x5668ac0 size 0x2c9 1.26.62.01 sub_5668ac0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_5668ac0.h"


namespace native::helpers {

LIFT_FN(sub_5668ac0, "sub_5668ac0", 0x5668ac0, sub_5668ac0, nullptr);

static_assert(offsetof(sub_5668ac0_rcx, f0) == 0x0, "sub_0x5668ac0 rcx+0x0 field");
static_assert(offsetof(sub_5668ac0_rcx, f8) == 0x8, "sub_0x5668ac0 rcx+0x8 field");
static_assert(offsetof(sub_5668ac0_rdx, f0) == 0x0, "sub_0x5668ac0 rdx+0x0 field");
static_assert(offsetof(sub_5668ac0_rdx, f8) == 0x8, "sub_0x5668ac0 rdx+0x8 field");
static_assert(offsetof(sub_5668ac0_r8, f0) == 0x0, "sub_0x5668ac0 r8+0x0 field");
static_assert(offsetof(sub_5668ac0_r8, f8) == 0x8, "sub_0x5668ac0 r8+0x8 field");
static_assert(offsetof(sub_5668ac0_rax, f0) == 0x0, "sub_0x5668ac0 rax+0x0 field");
static_assert(offsetof(sub_5668ac0_rax, f8) == 0x8, "sub_0x5668ac0 rax+0x8 field");
static_assert(offsetof(sub_5668ac0_rax, f10) == 0x10, "sub_0x5668ac0 rax+0x10 field");
static_assert(offsetof(sub_5668ac0_rax, f18) == 0x18, "sub_0x5668ac0 rax+0x18 field");

// Verbatim call instructions from the disassembly of [0x5668ac0, 0x5668d89) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x5668d83  call 0x78ED0
#endif

// Ranges: every instruction of [0x5668ac0, 0x5668d89) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_5668ac0(void* self, void* a1, void* a2) {
    // a2 -> sub_5668ac0_r8 (rcx/rdx/r8 mapping: rcx=self, rdx=a1, r8=a2)
    sub_5668ac0_r8* a2s = static_cast<sub_5668ac0_r8*>(a2);
    sub_5668ac0_rdx* a1s = static_cast<sub_5668ac0_rdx*>(a1);
    sub_5668ac0_rax* raxs = reinterpret_cast<sub_5668ac0_rax*>(a2s);

    // All registers that are live across basic blocks, declared once in function scope.
    std::uint64_t rax = 0;
    std::uint64_t r8_orig = 0;
    std::uint64_t r9 = 0;
    std::uint64_t rsi = 0;
    std::uint64_t rdx = 0;
    std::uint64_t r10 = 0;
    std::uint64_t r11 = 0;
    std::uint64_t edi = 0;
    std::uint64_t rdi = 0;
    std::uint64_t r14 = 0;
    std::uint64_t rbx = 0;
    std::uint64_t r15d = 0;
    std::uint64_t r12 = 0;
    std::uint64_t r15 = 0;
    std::uint64_t r12_ = 0;

    // 0x5668ac0..0x5668ae6: basic block 0
    // 0x5668ac0  push r15
    // 0x5668ac2  push r14
    // 0x5668ac4  push r13
    // 0x5668ac6  push r12
    // 0x5668ac8  push rsi
    // 0x5668ac9  push rdi
    // 0x5668aca  push rbx
    // 0x5668acb  sub rsp,0x20
    // 0x5668acf  mov rax,[r8]
    // 0x5668ad2  mov r8,[r8+8]
    // 0x5668ad6  mov r9,r8
    // 0x5668ad9  sub r9,rax
    // 0x5668adc  cmp r9,0xFFFFFFFFFFFFFFE0
    // 0x5668ae0  je 0x5668D83
    // -> if (*(a2+0x8) - *(a2)) == -0x20 goto L_0x5668d83
    // -> if (*(a2+0x8) - *(a2)) != -0x20 goto L_0x5668ae6
    L_0x5668ac0:;
    {
        rax = a2s->f0;
        r8_orig = a2s->f8;
        r9 = r8_orig - rax;
        if (r9 == 0xFFFFFFFFFFFFFFE0ULL) goto L_0x5668d83;
        goto L_0x5668ae6;
    }

    // 0x5668ae6..0x5668afd: basic block 1
    // 0x5668ae6  test rax,rax
    // 0x5668ae9  setne r9b
    // 0x5668aed  test r8,r8
    // 0x5668af0  sete r10b
    // 0x5668af4  or r10b,r9b
    // 0x5668af7  je 0x5668D83
    // -> if (Or ?, ?) == 0 goto L_0x5668d83
    // -> if (Or ?, ?) != 0 goto L_0x5668afd
    L_0x5668ae6:;
    {
        bool r9b = (rax != 0);
        bool r10b = (r8_orig != 0);
        if ((r10b | r9b) == 0) goto L_0x5668d83;
        goto L_0x5668afd;
    }

    // 0x5668afd..0x5668b10: basic block 2
    // 0x5668afd  mov rsi,[rdx+8]
    // 0x5668b01  mov r9,0x100000001B3
    // 0x5668b0b  test rsi,rsi
    // 0x5668b0e  je short 0x5668B2E
    // -> if *(a1+0x8) == 0 goto L_0x5668b2e
    // -> if *(a1+0x8) != 0 goto L_0x5668b10
    L_0x5668afd:;
    {
        rsi = a1s->f8;
        r9 = 0x100000001B3ULL;
        if (rsi == 0) goto L_0x5668b2e;
        goto L_0x5668b10;
    }

    // 0x5668b10..0x5668b20: basic block 3
    // 0x5668b10  mov rdx,[rdx]
    // 0x5668b13  mov r10d,esi
    // 0x5668b16  and r10d,3
    // 0x5668b1a  cmp rsi,4
    // 0x5668b1e  jae short 0x5668B3D
    // -> if *(a1+0x8) >=u 0x4 goto L_0x5668b3d
    // -> if *(a1+0x8) <u 0x4 goto L_0x5668b20
    L_0x5668b10:;
    {
        rdx = a1s->f0;
        r10 = static_cast<std::uint32_t>(rsi) & 3u;
        if (rsi >= 4ULL) goto L_0x5668b3d;
        goto L_0x5668b20;
    }

    // 0x5668b20..0x5668b2e: basic block 4
    // 0x5668b20  mov r11,0xCBF29CE484222325
    // 0x5668b2a  xor edi,edi
    // 0x5668b2c  jmp short 0x5668B8F
    // -> if jmp goto L_0x5668b8f
    L_0x5668b20:;
    {
        r11 = 0xCBF29CE484222325ULL;
        edi = 0;
        goto L_0x5668b8f;
    }

    // 0x5668b2e..0x5668b3d: basic block 5
    // 0x5668b2e  mov r11,0xCBF29CE484222325
    // 0x5668b38  jmp 0x5668BB7
    // -> if jmp goto L_0x5668bb7
    L_0x5668b2e:;
    {
        r11 = 0xCBF29CE484222325ULL;
        goto L_0x5668bb7;
    }

    // 0x5668b3d..0x5668b50: basic block 6
    // 0x5668b3d  and rsi,0xFFFFFFFFFFFFFFFC
    // 0x5668b41  mov r11,0xCBF29CE484222325
    // 0x5668b4b  xor edi,edi
    // 0x5668b4d  nop [rax]
    // -> if fallthrough goto L_0x5668b50
    L_0x5668b3d:;
    {
        rsi &= 0xFFFFFFFFFFFFFFFCULL;
        r11 = 0xCBF29CE484222325ULL;
        edi = 0;
        goto L_0x5668b50;
    }

    // 0x5668b50..0x5668b8a: basic block 7
    // 0x5668b50  movzx ebx,byte ptr [rdx+rdi]
    // 0x5668b54  xor rbx,r11
    // 0x5668b57  imul rbx,r9
    // 0x5668b5b  movzx r11d,byte ptr [rdx+rdi+1]
    // 0x5668b61  xor r11,rbx
    // 0x5668b64  imul r11,r9
    // 0x5668b68  movzx ebx,byte ptr [rdx+rdi+2]
    // 0x5668b6d  xor rbx,r11
    // 0x5668b70  imul rbx,r9
    // 0x5668b74  movzx r11d,byte ptr [rdx+rdi+3]
    // 0x5668b7a  xor r11,rbx
    // 0x5668b7d  imul r11,r9
    // 0x5668b81  add rdi,4
    // 0x5668b85  cmp rsi,rdi
    // 0x5668b88  jne short 0x5668B50
    // -> if (*(a1+0x8) & -0x4) != ? goto L_0x5668b50
    // -> if (*(a1+0x8) & -0x4) == ? goto L_0x5668b8a
    L_0x5668b50:;
    {
        for (;;) {
            std::uint64_t ebx = static_cast<std::uint8_t>(reinterpret_cast<std::uint8_t*>(rdx)[edi]);
            ebx ^= r11;
            ebx *= r9;
            std::uint64_t r11d = static_cast<std::uint8_t>(reinterpret_cast<std::uint8_t*>(rdx)[edi + 1]);
            r11d ^= ebx;
            r11d *= r9;
            ebx = static_cast<std::uint8_t>(reinterpret_cast<std::uint8_t*>(rdx)[edi + 2]);
            ebx ^= r11d;
            ebx *= r9;
            r11d = static_cast<std::uint8_t>(reinterpret_cast<std::uint8_t*>(rdx)[edi + 3]);
            r11d ^= ebx;
            r11d *= r9;
            edi += 4;
            if (rsi != edi) continue;
            break;
        }
        goto L_0x5668b8a;
    }

    // 0x5668b8a..0x5668b8f: basic block 8
    // 0x5668b8a  test r10,r10
    // 0x5668b8d  je short 0x5668BB7
    // -> if ? == 0 goto L_0x5668bb7
    // -> if ? != 0 goto L_0x5668b8f
    L_0x5668b8a:;
    {
        if (static_cast<std::uint64_t>(r10) == 0) goto L_0x5668bb7;
        goto L_0x5668b8f;
    }

    // 0x5668b8f..0x5668ba0: basic block 9
    // 0x5668b8f  add rdx,rdi
    // 0x5668b92  xor esi,esi
    // 0x5668b94  mov rdi,r11
    // 0x5668b97  nop [rax+rax]
    // -> if fallthrough goto L_0x5668ba0
    L_0x5668b8f:;
    {
        rdx += edi;
        rsi = 0;
        rdi = r11;
        goto L_0x5668ba0;
    }

    // 0x5668ba0..0x5668bb7: basic block 10
    // 0x5668ba0  movzx r11d,byte ptr [rdx+rsi]
    // 0x5668ba5  xor r11,rdi
    // 0x5668ba8  imul r11,r9
    // 0x5668bac  inc rsi
    // 0x5668baf  mov rdi,r11
    // 0x5668bb2  cmp r10,rsi
    // 0x5668bb5  jne short 0x5668BA0
    // -> if ? != ? goto L_0x5668ba0
    // -> if ? == ? goto L_0x5668bb7
    L_0x5668ba0:;
    {
        for (;;) {
            std::uint64_t r11d = static_cast<std::uint8_t>(reinterpret_cast<std::uint8_t*>(rdx)[rsi]);
            r11d ^= rdi;
            r11d *= r9;
            rsi += 1;
            rdi = r11d;
            if (static_cast<std::uint64_t>(r10) != rsi) continue;
            break;
        }
        goto L_0x5668bb7;
    }

    // 0x5668bb7..0x5668bc5: basic block 11
    // 0x5668bb7  mov [rcx],r11
    // 0x5668bba  xor edx,edx
    // 0x5668bbc  cmp r8,rax
    // 0x5668bbf  je 0x5668D6C
    // -> if *(a2+0x8) == *(a2) goto L_0x5668d6c
    // -> if *(a2+0x8) != *(a2) goto L_0x5668bc5
    L_0x5668bb7:;
    {
        // rax self-field at +0x00 written as 64-bit (disassembly width narrowed in listing)
        a2s->f0 = rdi;
        std::uint64_t edx = 0;
        if (r8_orig == rax) goto L_0x5668d6c;
        goto L_0x5668bc5;
    }

    // 0x5668bc5..0x5668bd7: basic block 12
    // 0x5668bc5  mov r10,0xCBF29CE484222325
    // 0x5668bcf  mov r11d,0x9E3779B9
    // 0x5668bd5  jmp short 0x5668C21
    // -> if jmp goto L_0x5668c21
    L_0x5668bc5:;
    {
        r10 = 0xCBF29CE484222325ULL;
        r11 = 0x9E3779B9u;
        goto L_0x5668c21;
    }

    // 0x5668bd7..0x5668be0: basic block 13
    // 0x5668bd7  nop [rax+rax]
    // -> if fallthrough goto L_0x5668be0
    L_0x5668bd7:;
    {
        goto L_0x5668be0;
    }

    // 0x5668be0..0x5668c14: basic block 14
    // 0x5668be0  mov rdi,rdx
    // 0x5668be3  shl rdi,6
    // 0x5668be7  mov rbx,rdx
    // 0x5668bea  shr rbx,2
    // 0x5668bee  add rbx,rdi
    // 0x5668bf1  add rbx,r11
    // 0x5668bf4  add rbx,rsi
    // 0x5668bf7  xor rbx,rdx
    // 0x5668bfa  mov rsi,rbx
    // 0x5668bfd  shl rsi,6
    // 0x5668c01  mov rdx,rbx
    // 0x5668c04  shr rdx,2
    // 0x5668c08  add rdx,rsi
    // 0x5668c0b  add rdx,r11
    // 0x5668c0e  add rdx,r14
    // 0x5668c11  xor rdx,rbx
    // -> if fallthrough goto L_0x5668c14
    L_0x5668be0:;
    {
        rdi = rdx << 6;
        rbx = rdx >> 2;
        rbx += rdi;
        rbx += r11;
        rbx += rsi;
        rbx ^= rdx;
        rsi = rbx << 6;
        rdx = rbx >> 2;
        rdx += rsi;
        rdx += r11;
        rdx += r14;
        rdx ^= rbx;
        goto L_0x5668c14;
    }

    // 0x5668c14..0x5668c21: basic block 15
    // 0x5668c14  add rax,0x20
    // 0x5668c18  cmp rax,r8
    // 0x5668c1b  je 0x5668D6C
    // -> if ? == *(a2+0x8) goto L_0x5668d6c
    // -> if ? != *(a2+0x8) goto L_0x5668c21
    L_0x5668c14:;
    {
        rax += 0x20;
        if (rax == r8_orig) goto L_0x5668d6c;
        goto L_0x5668c21;
    }

    // 0x5668c21..0x5668c2a: basic block 16
    // 0x5668c21  mov r14,[rax+8]
    // 0x5668c25  test r14,r14
    // 0x5668c28  je short 0x5668C14
    // -> if ? == 0 goto L_0x5668c14
    // -> if ? != 0 goto L_0x5668c2a
    L_0x5668c21:;
    {
        r14 = raxs->f8;
        if (r14 == 0) goto L_0x5668c14;
        goto L_0x5668c2a;
    }

    // 0x5668c2a..0x5668c39: basic block 17
    // 0x5668c2a  mov rdi,[rax]
    // 0x5668c2d  mov ebx,r14d
    // 0x5668c30  and ebx,3
    // 0x5668c33  cmp r14,4
    // 0x5668c37  jae short 0x5668C50
    // -> if ? >=u 0x4 goto L_0x5668c50
    // -> if ? <u 0x4 goto L_0x5668c39
    L_0x5668c2a:;
    {
        rdi = raxs->f0;
        rbx = static_cast<std::uint32_t>(r14) & 3u;
        if (r14 >= 4ULL) goto L_0x5668c50;
        goto L_0x5668c39;
    }

    // 0x5668c39..0x5668c41: basic block 18
    // 0x5668c39  xor r15d,r15d
    // 0x5668c3c  mov rsi,r10
    // 0x5668c3f  jmp short 0x5668CA1
    // -> if jmp goto L_0x5668ca1
    L_0x5668c39:;
    {
        r15d = 0;
        rsi = r10;
        goto L_0x5668ca1;
    }

    // 0x5668c41..0x5668c50: basic block 19
    // 0x5668c41  nop [rax+rax]
    // -> if fallthrough goto L_0x5668c50
    L_0x5668c41:;
    {
        goto L_0x5668c50;
    }

    // 0x5668c50..0x5668c60: basic block 20
    // 0x5668c50  and r14,0xFFFFFFFFFFFFFFFC
    // 0x5668c54  xor r15d,r15d
    // 0x5668c57  mov rsi,r10
    // 0x5668c5a  nop [rax+rax]
    // -> if fallthrough goto L_0x5668c60
    L_0x5668c50:;
    {
        r14 &= 0xFFFFFFFFFFFFFFFCULL;
        r15d = 0;
        rsi = r10;
        goto L_0x5668c60;
    }

    // 0x5668c60..0x5668c9c: basic block 21
    // 0x5668c60  movzx r12d,byte ptr [rdi+r15]
    // 0x5668c65  xor r12,rsi
    // 0x5668c68  imul r12,r9
    // 0x5668c6c  movzx esi,byte ptr [rdi+r15+1]
    // 0x5668c72  xor rsi,r12
    // 0x5668c75  imul rsi,r9
    // 0x5668c79  movzx r12d,byte ptr [rdi+r15+2]
    // 0x5668c7f  xor r12,rsi
    // 0x5668c82  imul r12,r9
    // 0x5668c86  movzx esi,byte ptr [rdi+r15+3]
    // 0x5668c8c  xor rsi,r12
    // 0x5668c8f  imul rsi,r9
    // 0x5668c93  add r15,4
    // 0x5668c97  cmp r14,r15
    // 0x5668c9a  jne short 0x5668C60
    // -> if ? != ? goto L_0x5668c60
    // -> if ? == ? goto L_0x5668c9c
    L_0x5668c60:;
    {
        for (;;) {
            std::uint64_t r12d = static_cast<std::uint8_t>(reinterpret_cast<std::uint8_t*>(rdi)[r15]);
            r12d ^= rsi;
            r12d *= r9;
            std::uint64_t esi2 = static_cast<std::uint8_t>(reinterpret_cast<std::uint8_t*>(rdi)[r15 + 1]);
            esi2 ^= r12d;
            esi2 *= r9;
            r12d = static_cast<std::uint8_t>(reinterpret_cast<std::uint8_t*>(rdi)[r15 + 2]);
            r12d ^= esi2;
            r12d *= r9;
            esi2 = static_cast<std::uint8_t>(reinterpret_cast<std::uint8_t*>(rdi)[r15 + 3]);
            esi2 ^= r12d;
            esi2 *= r9;
            r15 += 4;
            if (r14 != r15) continue;
            break;
        }
        goto L_0x5668c9c;
    }

    // 0x5668c9c..0x5668ca1: basic block 22
    // 0x5668c9c  test rbx,rbx
    // 0x5668c9f  je short 0x5668CC7
    // -> if ? == 0 goto L_0x5668cc7
    // -> if ? != 0 goto L_0x5668ca1
    L_0x5668c9c:;
    {
        if (rbx == 0) goto L_0x5668cc7;
        goto L_0x5668ca1;
    }

    // 0x5668ca1..0x5668cb0: basic block 23
    // 0x5668ca1  add rdi,r15
    // 0x5668ca4  mov r15,rsi
    // 0x5668ca7  xor r14d,r14d
    // 0x5668caa  nop [rax+rax]
    // -> if fallthrough goto L_0x5668cb0
    L_0x5668ca1:;
    {
        rdi += r15;
        r15 = rsi;
        r15d = 0;
        goto L_0x5668cb0;
    }

    // 0x5668cb0..0x5668cc7: basic block 24
    // 0x5668cb0  movzx esi,byte ptr [rdi+r14]
    // 0x5668cb5  xor rsi,r15
    // 0x5668cb8  imul rsi,r9
    // 0x5668cbc  inc r14
    // 0x5668cbf  mov r15,rsi
    // 0x5668cc2  cmp rbx,r14
    // 0x5668cc5  jne short 0x5668CB0
    // -> if ? != ? goto L_0x5668cb0
    // -> if ? == ? goto L_0x5668cc7
    L_0x5668cb0:;
    {
        for (;;) {
            std::uint64_t esi = static_cast<std::uint8_t>(reinterpret_cast<std::uint8_t*>(rdi)[r14]);
            esi ^= r15;
            esi *= r9;
            r14 += 1;
            r15 = esi;
            if (rbx != r14) continue;
            break;
        }
        goto L_0x5668cc7;
    }

    // 0x5668cc7..0x5668cd7: basic block 25
    // 0x5668cc7  mov r15,[rax+0x18]
    // 0x5668ccb  mov r14,r10
    // 0x5668cce  test r15,r15
    // 0x5668cd1  je 0x5668BE0
    // -> if ? == 0 goto L_0x5668be0
    // -> if ? != 0 goto L_0x5668cd7
    L_0x5668cc7:;
    {
        r15 = raxs->f18;
        r14 = r10;
        if (r15 == 0) goto L_0x5668be0;
        goto L_0x5668cd7;
    }

    // 0x5668cd7..0x5668ce7: basic block 26
    // 0x5668cd7  mov rdi,[rax+0x10]
    // 0x5668cdb  mov ebx,r15d
    // 0x5668cde  and ebx,3
    // 0x5668ce1  cmp r15,4
    // 0x5668ce5  jae short 0x5668CEF
    // -> if ? >=u 0x4 goto L_0x5668cef
    // -> if ? <u 0x4 goto L_0x5668ce7
    L_0x5668cd7:;
    {
        rdi = raxs->f10;
        rbx = static_cast<std::uint32_t>(r15) & 3u;
        if (r15 >= 4ULL) goto L_0x5668cef;
        goto L_0x5668ce7;
    }

    // 0x5668ce7..0x5668cef: basic block 27
    // 0x5668ce7  xor r12d,r12d
    // 0x5668cea  mov r14,r10
    // 0x5668ced  jmp short 0x5668D45
    // -> if jmp goto L_0x5668d45
    L_0x5668ce7:;
    {
        r12 = 0;
        r14 = r10;
        goto L_0x5668d45;
    }

    // 0x5668cef..0x5668d00: basic block 28
    // 0x5668cef  and r15,0xFFFFFFFFFFFFFFFC
    // 0x5668cf3  xor r12d,r12d
    // 0x5668cf6  mov r14,r10
    // 0x5668cf9  nop [rax]
    // -> if fallthrough goto L_0x5668d00
    L_0x5668cef:;
    {
        r15 &= 0xFFFFFFFFFFFFFFFCULL;
        r12 = 0;
        r14 = r10;
        goto L_0x5668d00;
    }

    // 0x5668d00..0x5668d3c: basic block 29
    // 0x5668d00  movzx r13d,byte ptr [rdi+r12]
    // 0x5668d05  xor r13,r14
    // 0x5668d08  imul r13,r9
    // 0x5668d0c  movzx r14d,byte ptr [rdi+r12+1]
    // 0x5668d12  xor r14,r13
    // 0x5668d15  imul r14,r9
    // 0x5668d19  movzx r13d,byte ptr [rdi+r12+2]
    // 0x5668d1f  xor r13,r14
    // 0x5668d22  imul r13,r9
    // 0x5668d26  movzx r14d,byte ptr [rdi+r12+3]
    // 0x5668d2c  xor r14,r13
    // 0x5668d2f  imul r14,r9
    // 0x5668d33  add r12,4
    // 0x5668d37  cmp r15,r12
    // 0x5668d3a  jne short 0x5668D00
    // -> if ? != ? goto L_0x5668d00
    // -> if ? == ? goto L_0x5668d3c
    L_0x5668d00:;
    {
        for (;;) {
            std::uint64_t r13d = static_cast<std::uint8_t>(reinterpret_cast<std::uint8_t*>(rdi)[r12]);
            r13d ^= r14;
            r13d *= r9;
            std::uint64_t r14d2 = static_cast<std::uint8_t>(reinterpret_cast<std::uint8_t*>(rdi)[r12 + 1]);
            r14d2 ^= r13d;
            r14d2 *= r9;
            r13d = static_cast<std::uint8_t>(reinterpret_cast<std::uint8_t*>(rdi)[r12 + 2]);
            r13d ^= r14d2;
            r13d *= r9;
            r14d2 = static_cast<std::uint8_t>(reinterpret_cast<std::uint8_t*>(rdi)[r12 + 3]);
            r14d2 ^= r13d;
            r14d2 *= r9;
            r12 += 4;
            if (r15 != r12) continue;
            break;
        }
        goto L_0x5668d3c;
    }

    // 0x5668d3c..0x5668d45: basic block 30
    // 0x5668d3c  test rbx,rbx
    // 0x5668d3f  je 0x5668BE0
    // -> if ? == 0 goto L_0x5668be0
    // -> if ? != 0 goto L_0x5668d45
    L_0x5668d3c:;
    {
        if (rbx == 0) goto L_0x5668be0;
        goto L_0x5668d45;
    }

    // 0x5668d45..0x5668d50: basic block 31
    // 0x5668d45  add rdi,r12
    // 0x5668d48  mov r12,r14
    // 0x5668d4b  xor r15d,r15d
    // 0x5668d4e  xchg ax,ax
    // -> if fallthrough goto L_0x5668d50
    L_0x5668d45:;
    {
        rdi += r12;
        r12_ = r14;
        r15d = 0;
        goto L_0x5668d50;
    }

    // 0x5668d50..0x5668d67: basic block 32
    // 0x5668d50  movzx r14d,byte ptr [rdi+r15]
    // 0x5668d55  xor r14,r12
    // 0x5668d58  imul r14,r9
    // 0x5668d5c  inc r15
    // 0x5668d5f  mov r12,r14
    // 0x5668d62  cmp rbx,r15
    // 0x5668d65  jne short 0x5668D50
    // -> if ? != ? goto L_0x5668d50
    // -> if ? == ? goto L_0x5668d67
    L_0x5668d50:;
    {
        for (;;) {
            std::uint64_t r14d = static_cast<std::uint8_t>(reinterpret_cast<std::uint8_t*>(rdi)[r15]);
            r14d ^= r12_;
            r14d *= r9;
            r15 += 1;
            r12_ = r14d;
            if (rbx != r15) continue;
            break;
        }
        goto L_0x5668d67;
    }

    // 0x5668d67..0x5668d6c: basic block 33
    // 0x5668d67  jmp 0x5668BE0
    // -> if jmp goto L_0x5668be0
    L_0x5668d67:;
    {
        goto L_0x5668be0;
    }

    // 0x5668d6c..0x5668d83: basic block 34
    // 0x5668d6c  mov [rcx+8],rdx
    // 0x5668d70  mov rax,rcx
    // 0x5668d73  add rsp,0x20
    // 0x5668d77  pop rbx
    // 0x5668d78  pop rdi
    // 0x5668d79  pop rsi
    // 0x5668d7a  pop r12
    // 0x5668d7c  pop r13
    // 0x5668d7e  pop r14
    // 0x5668d80  pop r15
    // 0x5668d82  ret
    // -> (fall-through / ret / end)
    L_0x5668d6c:;
    {
        a2s->f8 = rdx;
        rax = reinterpret_cast<std::uint64_t>(a2s);
        return reinterpret_cast<uintptr_t>(a2s);
    }

    // 0x5668d83..0x5668d89: basic block 35
    // 0x5668d83  call 0x78ED0
    // 0x5668d88  int3
    // -> (fall-through / ret / end)
    L_0x5668d83:;
    {
        reinterpret_cast<uintptr_t(*)()>(native::imageBase() + 0x78ED0)();
        __debugbreak();
    }

    __assume(false);
}

} // namespace native::helpers
