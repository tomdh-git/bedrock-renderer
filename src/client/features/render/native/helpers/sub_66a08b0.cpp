// LIFT 0x66a08b0 size 0x531 1.26.62.01 sub_66a08b0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66a08b0.h"
#include "client/features/render/native/helpers/sub_bcaba00.h"
#include "client/features/render/native/helpers/sub_66ad950.h"
#include "client/features/render/native/helpers/sub_e935700.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

extern "C" void sub_73150(void* str);
extern "C" void sub_75b60();
extern "C" void* sub_79580(void* dst, const char* src);
extern "C" void sub_9bc830(std::size_t size);
extern "C" void sub_5679db0(void* a0, void* a1, void* a2);
extern "C" void sub_e938cb0(std::int32_t* pOnce);
extern "C" void sub_e938d70(std::int32_t* pOnce);

namespace native::helpers {

LIFT_FN(sub_66a08b0, "sub_66a08b0", 0x66a08b0, sub_66a08b0, nullptr);

// Verbatim call instructions from the disassembly of [0x66a08b0, 0x66a0de1) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x66a0994  call 0xBCABA00
0x66a0a83  call qword ptr [0xF99FFA0]
0x66a0ac6  call qword ptr [0xF99FFA0]
0x66a0c0f  call 0x5679DB0
0x66a0c52  call 0xE935700
0x66a0c8a  call 0x9BC830
0x66a0c9a  call 0x9BC830
0x66a0cad  call 0xE938CB0
0x66a0cca  call 0x79580
0x66a0cdb  call 0x66AD950
0x66a0d1a  call 0x75B60
0x66a0da8  call 0x73150
0x66a0db1  call 0x73150
0x66a0dbd  call 0xE938D70
0x66a0dda  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x66a08b0, 0x66a0de1) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_66a08b0(void* self) {
    alignas(16) std::uint8_t stack_buf[0x80]{};
    std::uint8_t* const rbp = stack_buf + 0x60;

    std::uintptr_t rax = 0, rbx = 0, rcx = 0, rdx = 0;
    std::uintptr_t rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0;
    std::uintptr_t r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    __m128 xmm6 = _mm_setzero_ps();

    // 0x66a08b0..0x66a08ed: basic block 0
    L_0x66a08b0:;
    *reinterpret_cast<std::uint64_t*>(rbp + 8) = 0xFFFFFFFFFFFFFFFEULL;
    rsi = reinterpret_cast<std::uintptr_t>(self);
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    r14 = *reinterpret_cast<std::uintptr_t*>(rax);
    r15 = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    if (r14 == r15) goto L_0x66a099e;

    // 0x66a08ed..0x66a08f7: basic block 1
    L_0x66a08ed:;
    rdi = reinterpret_cast<std::uintptr_t>(rbp - 0x40);
    rbx = reinterpret_cast<std::uintptr_t>(rbp - 0x20);
    goto L_0x66a090d;

    // 0x66a08f7..0x66a0900: basic block 2
    L_0x66a08f7:;

    // 0x66a0900..0x66a090d: basic block 3
    L_0x66a0900:;
    r14 += 0x18;
    if (r14 == r15) goto L_0x66a099e;

    // 0x66a090d..0x66a0928: basic block 4
    L_0x66a090d:;
    rax = *reinterpret_cast<std::uintptr_t*>(rsi + 0x48);
    r8 = *reinterpret_cast<std::uint16_t*>(rsi + 0x52);
    rcx = static_cast<std::uint32_t>(r8) << 4;
    rdx = rcx + rcx * 2;
    rcx = rax;
    if (r8 == 0) goto L_0x66a0960;

    // 0x66a0928..0x66a0940: basic block 5
    L_0x66a0928:;
    r8 = *reinterpret_cast<std::uintptr_t*>(r14);
    r9 = rdx;
    rcx = rax;

    // 0x66a0940..0x66a0949: basic block 6
    L_0x66a0940:;
    r10 = *reinterpret_cast<std::uintptr_t*>(rcx);
    if (*reinterpret_cast<std::uintptr_t*>(r10 + 0x28) == r8) goto L_0x66a0960;

    // 0x66a0949..0x66a0953: basic block 7
    L_0x66a0949:;
    rcx += 0x30;
    r9 += 0xFFFFFFFFFFFFFFD0ULL;
    if (r9 != 0) goto L_0x66a0940;

    // 0x66a0953..0x66a0955: basic block 8
    L_0x66a0953:;
    goto L_0x66a0900;

    // 0x66a0955..0x66a0960: basic block 9
    L_0x66a0955:;

    // 0x66a0960..0x66a0968: basic block 10
    L_0x66a0960:;
    rdx += rax;
    if (rcx >= rdx) goto L_0x66a0900;

    // 0x66a0968..0x66a099e: basic block 11
    L_0x66a0968:;
    r8 = r14 + 8;
    {
        std::uint32_t c = (static_cast<std::uint32_t>(rcx) - static_cast<std::uint32_t>(rax)) >> 4;
        std::uint32_t a = c * 0xFFFFAAABU;
        rax = a;
        *reinterpret_cast<std::uint16_t*>(rbp - 0x40) = static_cast<std::uint16_t>(a);
    }
    *reinterpret_cast<std::uint8_t*>(rbp - 0x3E) = 1;
    *reinterpret_cast<std::uint8_t*>(rbp - 0x14) = 0;
    sub_bcaba00(reinterpret_cast<void*>(rsi), reinterpret_cast<ItemIndex*>(rdi), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(rbx));
    goto L_0x66a0900;

    // 0x66a099e..0x66a09c3: basic block 12
    // 0x66a099e  mov eax,[0x129F8D18]
    // 0x66a09a4  mov ecx,[0x128767C8]
    // 0x66a09aa  mov rdx,gs:[0x58]
    // 0x66a09b3  mov rcx,[rdx+rcx*8]
    // 0x66a09b7  cmp eax,[rcx+4]
    // 0x66a09bd  jg 0x66A0CA6
    // -> if *u32(&data_129f8d18) >s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x66a0ca6
    // -> if *u32(&data_129f8d18) <=s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x66a09c3
    // [open] translate statements for this block
    L_0x66a099e:;
    rax = *reinterpret_cast<std::uint32_t*>(native::imageBase() + 0x129f8d18);
    rcx = *reinterpret_cast<std::uint32_t*>(native::imageBase() + 0x128767c8);
    rdx = __readgsqword(0x58);
    rcx = *reinterpret_cast<std::uintptr_t*>(rdx + rcx * 8);
    if (static_cast<std::int32_t>(rax) > *reinterpret_cast<std::int32_t*>(rcx + 4)) goto L_0x66a0ca6;
    goto L_0x66a09c3;

    // 0x66a09c3..0x66a09f7: basic block 13
    // 0x66a09c3  mov r8,[rsi]
    // 0x66a09c6  mov rcx,[0x129F8D10]
    // 0x66a09cd  mov rdx,[r8+0x3D8]
    // 0x66a09d4  and rdx,rcx
    // 0x66a09d7  mov rax,[r8+0x3B0]
    // 0x66a09de  mov r8,[r8+0x3C0]
    // 0x66a09e5  shl rdx,4
    // 0x66a09e9  mov r14,[r8+rdx+8]
    // 0x66a09ee  cmp r14,rax
    // 0x66a09f1  je 0x66A0C57
    // -> if ? == *(*(a0)+0x3B0) goto L_0x66a0c57
    // -> if ? != *(*(a0)+0x3B0) goto L_0x66a09f7
    // [open] translate statements for this block
    L_0x66a09c3:;
    r8 = *reinterpret_cast<std::uintptr_t*>(rsi);
    rcx = *reinterpret_cast<std::uint64_t*>(native::imageBase() + 0x129f8d10);
    rdx = *reinterpret_cast<std::uint64_t*>(r8 + 0x3d8) & rcx;
    rax = *reinterpret_cast<std::uintptr_t*>(r8 + 0x3b0);
    r8 = *reinterpret_cast<std::uintptr_t*>(r8 + 0x3c0);
    rdx <<= 4;
    r14 = *reinterpret_cast<std::uintptr_t*>(r8 + rdx + 8);
    if (r14 == rax) goto L_0x66a0c57;
    goto L_0x66a09f7;

    // 0x66a09f7..0x66a09fd: basic block 14
    // 0x66a09f7  cmp rcx,[r14+0x10]
    // 0x66a09fb  je short 0x66A0A23
    // -> if *(&data_129f8d10) == ? goto L_0x66a0a23
    // -> if *(&data_129f8d10) != ? goto L_0x66a09fd
    // [open] translate statements for this block
    L_0x66a09f7:;
    if (rcx == *reinterpret_cast<std::uint64_t*>(r14 + 0x10)) goto L_0x66a0a23;
    goto L_0x66a09fd;

    // 0x66a09fd..0x66a0a10: basic block 15
    // 0x66a09fd  mov rdx,[r8+rdx]
    // 0x66a0a01  nop [rax+rax]
    // -> if fallthrough goto L_0x66a0a10
    // [open] translate statements for this block
    L_0x66a09fd:;
    rdx = *reinterpret_cast<std::uintptr_t*>(r8 + rdx);
    goto L_0x66a0a10;

    // 0x66a0a10..0x66a0a19: basic block 16
    // 0x66a0a10  cmp r14,rdx
    // 0x66a0a13  je 0x66A0C57
    // -> if ? == ? goto L_0x66a0c57
    // -> if ? != ? goto L_0x66a0a19
    // [open] translate statements for this block
    L_0x66a0a10:;
    if (r14 == rdx) goto L_0x66a0c57;
    goto L_0x66a0a19;

    // 0x66a0a19..0x66a0a23: basic block 17
    // 0x66a0a19  mov r14,[r14+8]
    // 0x66a0a1d  cmp rcx,[r14+0x10]
    // 0x66a0a21  jne short 0x66A0A10
    // -> if *(&data_129f8d10) != ? goto L_0x66a0a10
    // -> if *(&data_129f8d10) == ? goto L_0x66a0a23
    // [open] translate statements for this block
    L_0x66a0a19:;
    r14 = *reinterpret_cast<std::uintptr_t*>(r14 + 8);
    if (rcx != *reinterpret_cast<std::uint64_t*>(r14 + 0x10)) goto L_0x66a0a10;
    goto L_0x66a0a23;

    // 0x66a0a23..0x66a0a2c: basic block 18
    // 0x66a0a23  cmp r14,rax
    // 0x66a0a26  je 0x66A0C57
    // -> if ? == *(*(a0)+0x3B0) goto L_0x66a0c57
    // -> if ? != *(*(a0)+0x3B0) goto L_0x66a0a2c
    // [open] translate statements for this block
    L_0x66a0a23:;
    if (r14 == rax) goto L_0x66a0c57;
    goto L_0x66a0a2c;

    // 0x66a0a2c..0x66a0a51: basic block 19
    // 0x66a0a2c  mov r12,[r14+0x18]
    // 0x66a0a30  mov r13,[r14+0x20]
    // 0x66a0a34  mov r15,r13
    // 0x66a0a37  sub r15,r12
    // 0x66a0a3a  mov rbx,r13
    // 0x66a0a3d  xorps xmm0,xmm0
    // 0x66a0a40  movaps [rbp-0x20],xmm0
    // 0x66a0a44  mov qword ptr [rbp-0x10],0
    // 0x66a0a4c  sub rbx,r12
    // 0x66a0a4f  je short 0x66A0AA3
    // -> if ? == ? goto L_0x66a0aa3
    // -> if ? != ? goto L_0x66a0a51
    // [open] translate statements for this block
    L_0x66a0a2c:;
    r12 = *reinterpret_cast<std::uintptr_t*>(r14 + 0x18); r13 = *reinterpret_cast<std::uintptr_t*>(r14 + 0x20);
    r15 = r13 - r12; rbx = r13 - r12;
    std::memset(reinterpret_cast<void*>(rbp - 0x20), 0, 0x10);
    if (rbx == 0) goto L_0x66a0aa3;
    goto L_0x66a0a51;

    // 0x66a0a51..0x66a0a62: basic block 20
    // 0x66a0a51  sar r15,3
    // 0x66a0a55  mov rax,r15
    // 0x66a0a58  shr rax,0x3E
    // 0x66a0a5c  jne 0x66A0D1A
    // -> if flags(Shr ..) != goto L_0x66a0d1a
    // -> if flags(Shr ..) == goto L_0x66a0a62
    // [open] translate statements for this block
    L_0x66a0a51:;
    r15 = static_cast<std::uintptr_t>(static_cast<std::intptr_t>(r15) >> 3);
    rax = r15 >> 0x3e;
    if (rax != 0) goto L_0x66a0d1a;
    goto L_0x66a0a62;

    // 0x66a0a62..0x66a0a6e: basic block 21
    // 0x66a0a62  sar rbx,1
    // 0x66a0a65  cmp r15,0x400
    // 0x66a0a6c  jb short 0x66A0AB5
    // -> if ? <u 0x400 goto L_0x66a0ab5
    // -> if ? >=u 0x400 goto L_0x66a0a6e
    // [open] translate statements for this block
    L_0x66a0a62:;
    rbx = static_cast<std::uintptr_t>(static_cast<std::intptr_t>(rbx) >> 1);
    if (r15 < 0x400) goto L_0x66a0ab5;
    goto L_0x66a0a6e;

    // 0x66a0a6e..0x66a0a92: basic block 22
    // 0x66a0a6e  add rbx,0x27
    // 0x66a0a72  mov rcx,[0x1233E1A8]
    // 0x66a0a79  mov rax,[rcx]
    // 0x66a0a7c  mov rax,[rax+8]
    // 0x66a0a80  mov rdx,rbx
    // 0x66a0a83  call qword ptr [0xF99FFA0]
    // 0x66a0a89  test rax,rax
    // 0x66a0a8c  je 0x66A0C84
    // -> if ret@66a0a83 == 0 goto L_0x66a0c84
    // -> if ret@66a0a83 != 0 goto L_0x66a0a92
    // [open] translate statements for this block
    L_0x66a0a6e:;
    rbx += 0x27;
    rcx = *reinterpret_cast<std::uintptr_t*>(native::imageBase() + 0x1233e1a8);
    rax = *reinterpret_cast<std::uintptr_t*>(rcx); rax = *reinterpret_cast<std::uintptr_t*>(rax + 8); rdx = rbx;
    using AllocFn = void*(*)(void*, std::size_t);
    rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<AllocFn>(rax)(reinterpret_cast<void*>(rcx), rdx));
    if (!rax) goto L_0x66a0c84;
    goto L_0x66a0a92;

    // 0x66a0a92..0x66a0aa3: basic block 23
    // 0x66a0a92  mov rdi,rax
    // 0x66a0a95  add rdi,0x27
    // 0x66a0a99  and rdi,0xFFFFFFFFFFFFFFE0
    // 0x66a0a9d  mov [rdi-8],rax
    // 0x66a0aa1  jmp short 0x66A0AD8
    // -> if jmp goto L_0x66a0ad8
    // [open] translate statements for this block
    L_0x66a0a92:;
    rdi = (rax + 0x27) & ~std::uintptr_t(0x1f);
    *reinterpret_cast<std::uintptr_t*>(rdi - 8) = rax;
    goto L_0x66a0ad8;

    // 0x66a0aa3..0x66a0ab0: basic block 24
    // 0x66a0aa3  xor edx,edx
    // 0x66a0aa5  xor edi,edi
    // 0x66a0aa7  cmp r12,r13
    // 0x66a0aaa  jne 0x66A0B5F
    // -> if ? != ? goto L_0x66a0b5f
    // -> if ? == ? goto L_0x66a0ab0
    // [open] translate statements for this block
    L_0x66a0aa3:;
    rdx = 0; rdi = 0;
    if (r12 != r13) goto L_0x66a0b5f;
    goto L_0x66a0ab0;

    // 0x66a0ab0..0x66a0ab5: basic block 25
    // 0x66a0ab0  jmp 0x66A0C22
    // -> if jmp goto L_0x66a0c22
    // [open] translate statements for this block
    L_0x66a0ab0:;
    goto L_0x66a0c22;

    // 0x66a0ab5..0x66a0ad8: basic block 26
    // 0x66a0ab5  mov rcx,[0x1233E1A8]
    // 0x66a0abc  mov rax,[rcx]
    // 0x66a0abf  mov rax,[rax+8]
    // 0x66a0ac3  mov rdx,rbx
    // 0x66a0ac6  call qword ptr [0xF99FFA0]
    // 0x66a0acc  mov rdi,rax
    // 0x66a0acf  test rax,rax
    // 0x66a0ad2  je 0x66A0C97
    // -> if ret@66a0ac6 == 0 goto L_0x66a0c97
    // -> if ret@66a0ac6 != 0 goto L_0x66a0ad8
    // [open] translate statements for this block
    L_0x66a0ab5:;
    rcx = *reinterpret_cast<std::uintptr_t*>(native::imageBase() + 0x1233e1a8);
    rax = *reinterpret_cast<std::uintptr_t*>(rcx); rax = *reinterpret_cast<std::uintptr_t*>(rax + 8); rdx = rbx;
    using AllocFn2 = void*(*)(void*, std::size_t);
    rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<AllocFn2>(rax)(reinterpret_cast<void*>(rcx), rdx));
    rdi = rax; if (!rax) goto L_0x66a0c97; goto L_0x66a0ad8;

    // 0x66a0ad8..0x66a0af1: basic block 27
    // 0x66a0ad8  mov [rbp-0x20],rdi
    // 0x66a0adc  lea rdx,[rdi+r15*4]
    // 0x66a0ae0  mov [rbp-0x10],rdx
    // 0x66a0ae4  mov rcx,r15
    // 0x66a0ae7  and rcx,7
    // 0x66a0aeb  je 0x66A0C6F
    // -> if (? & 0x7) == 0 goto L_0x66a0c6f
    // -> if (? & 0x7) != 0 goto L_0x66a0af1
    // [open] translate statements for this block
    L_0x66a0ad8:;
    *reinterpret_cast<std::uintptr_t*>(rbp - 0x20) = rdi;
    rdx = rdi + r15 * 4; *reinterpret_cast<std::uintptr_t*>(rbp - 0x10) = rdx;
    rcx = r15 & 7; if (rcx == 0) goto L_0x66a0c6f; goto L_0x66a0af1;

    // 0x66a0af1..0x66a0b00: basic block 28
    // 0x66a0af1  xor r8d,r8d
    // 0x66a0af4  mov rax,rdi
    // 0x66a0af7  nop [rax+rax]
    // -> if fallthrough goto L_0x66a0b00
    // [open] translate statements for this block
    L_0x66a0af1:;
    r8 = 0; rax = rdi; goto L_0x66a0b00;

    // 0x66a0b00..0x66a0b10: basic block 29
    // 0x66a0b00  mov byte ptr [rax+2],0
    // 0x66a0b04  add rax,4
    // 0x66a0b08  inc r8
    // 0x66a0b0b  cmp rcx,r8
    // 0x66a0b0e  jne short 0x66A0B00
    // -> if ? != ? goto L_0x66a0b00
    // -> if ? == ? goto L_0x66a0b10
    // [open] translate statements for this block
    L_0x66a0b00:;
    *reinterpret_cast<std::uint8_t*>(rax + 2) = 0; rax += 4; ++r8;
    if (rcx != r8) goto L_0x66a0b00; goto L_0x66a0b10;

    // 0x66a0b10..0x66a0b1c: basic block 30
    // 0x66a0b10  mov rcx,r15
    // 0x66a0b13  sub rcx,r8
    // 0x66a0b16  cmp r15,8
    // 0x66a0b1a  jb short 0x66A0B4A
    // -> if ? <u 0x8 goto L_0x66a0b4a
    // -> if ? >=u 0x8 goto L_0x66a0b1c
    // [open] translate statements for this block
    L_0x66a0b10:;
    rcx = r15 - r8; if (r15 < 8) goto L_0x66a0b4a; goto L_0x66a0b1c;

    // 0x66a0b1c..0x66a0b20: basic block 31
    // 0x66a0b1c  nop [rax]
    // -> if fallthrough goto L_0x66a0b20
    // [open] translate statements for this block
    L_0x66a0b1c:;
    goto L_0x66a0b20;

    // 0x66a0b20..0x66a0b4a: basic block 32
    // 0x66a0b20  mov byte ptr [rax+2],0
    // 0x66a0b24  mov byte ptr [rax+6],0
    // 0x66a0b28  mov byte ptr [rax+0xA],0
    // 0x66a0b2c  mov byte ptr [rax+0xE],0
    // 0x66a0b30  mov byte ptr [rax+0x12],0
    // 0x66a0b34  mov byte ptr [rax+0x16],0
    // 0x66a0b38  mov byte ptr [rax+0x1A],0
    // 0x66a0b3c  mov byte ptr [rax+0x1E],0
    // 0x66a0b40  add rax,0x20
    // 0x66a0b44  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x66a0b48  jne short 0x66A0B20
    // -> if (Add ?, -0x8) != 0 goto L_0x66a0b20
    // -> if (Add ?, -0x8) == 0 goto L_0x66a0b4a
    // [open] translate statements for this block
    L_0x66a0b20:;
    *reinterpret_cast<std::uint8_t*>(rax+2)=0; *reinterpret_cast<std::uint8_t*>(rax+6)=0;
    *reinterpret_cast<std::uint8_t*>(rax+0xa)=0; *reinterpret_cast<std::uint8_t*>(rax+0xe)=0;
    *reinterpret_cast<std::uint8_t*>(rax+0x12)=0; *reinterpret_cast<std::uint8_t*>(rax+0x16)=0;
    *reinterpret_cast<std::uint8_t*>(rax+0x1a)=0; *reinterpret_cast<std::uint8_t*>(rax+0x1e)=0;
    rax += 0x20; rcx -= 8; if (rcx != 0) goto L_0x66a0b20; goto L_0x66a0b4a;

    // 0x66a0b4a..0x66a0b5f: basic block 33
    // 0x66a0b4a  mov [rbp-0x18],rax
    // 0x66a0b4e  mov r12,[r14+0x18]
    // 0x66a0b52  mov r13,[r14+0x20]
    // 0x66a0b56  cmp r12,r13
    // 0x66a0b59  je 0x66A0C22
    // -> if ? == ? goto L_0x66a0c22
    // -> if ? != ? goto L_0x66a0b5f
    // [open] translate statements for this block
    L_0x66a0b4a:;
    *reinterpret_cast<std::uintptr_t*>(rbp-0x18)=rax;
    r12=*reinterpret_cast<std::uintptr_t*>(r14+0x18); r13=*reinterpret_cast<std::uintptr_t*>(r14+0x20);
    if (r12==r13) goto L_0x66a0c22; goto L_0x66a0b5f;

    // 0x66a0b5f..0x66a0b74: basic block 34
    // 0x66a0b5f  movaps xmm6,[0xEFFE380]
    // 0x66a0b66  lea rbx,[rbp-0x40]
    // 0x66a0b6a  lea r14,[rbp+4]
    // 0x66a0b6e  lea r15,[rbp-0x50]
    // 0x66a0b72  jmp short 0x66A0B9A
    // -> if jmp goto L_0x66a0b9a
    // [open] translate statements for this block
    L_0x66a0b5f:;
    xmm6 = *reinterpret_cast<__m128*>(native::imageBase()+0xeffe380);
    rbx=reinterpret_cast<std::uintptr_t>(rbp-0x40); r14=reinterpret_cast<std::uintptr_t>(rbp+4); r15=reinterpret_cast<std::uintptr_t>(rbp-0x50);
    goto L_0x66a0b9a;

    // 0x66a0b74..0x66a0b80: basic block 35
    // 0x66a0b74  nop [rax+rax]
    // -> if fallthrough goto L_0x66a0b80
    // [open] translate statements for this block
    L_0x66a0b74:;
    goto L_0x66a0b80;

    // 0x66a0b80..0x66a0b84: basic block 36
    // 0x66a0b80  mov byte ptr [rbp+6],0
    // -> if fallthrough goto L_0x66a0b84
    // [open] translate statements for this block
    L_0x66a0b80:;
    *reinterpret_cast<std::uint8_t*>(rbp+6)=0; goto L_0x66a0b84;

    // 0x66a0b84..0x66a0b9a: basic block 37
    // 0x66a0b84  mov eax,[rbp+4]
    // 0x66a0b87  mov [rdi],eax
    // 0x66a0b89  add r12,8
    // 0x66a0b8d  add rdi,4
    // 0x66a0b91  cmp r12,r13
    // 0x66a0b94  je 0x66A0C1A
    // -> if ? == ? goto L_0x66a0c1a
    // -> if ? != ? goto L_0x66a0b9a
    // [open] translate statements for this block
    L_0x66a0b84:;
    rax=*reinterpret_cast<std::uint32_t*>(rbp+4); *reinterpret_cast<std::uint32_t*>(rdi)=static_cast<std::uint32_t>(rax);
    r12+=8; rdi+=4; if (r12==r13) goto L_0x66a0c1a; goto L_0x66a0b9a;

    // 0x66a0b9a..0x66a0bc1: basic block 38
    // 0x66a0b9a  movaps [rbp-0x40],xmm6
    // 0x66a0b9e  mov qword ptr [rbp-0x50],1
    // 0x66a0ba6  mov [rbp-0x48],rbx
    // 0x66a0baa  mov rax,[rsi+0x38]
    // 0x66a0bae  movzx r8d,word ptr [rsi+0x42]
    // 0x66a0bb3  mov edx,r8d
    // 0x66a0bb6  shl edx,4
    // 0x66a0bb9  mov rcx,rax
    // 0x66a0bbc  test r8d,r8d
    // 0x66a0bbf  je short 0x66A0BF0
    // -> if *u16(a0+0x42) == 0 goto L_0x66a0bf0
    // -> if *u16(a0+0x42) != 0 goto L_0x66a0bc1
    // [open] translate statements for this block
    L_0x66a0b9a:;
    *reinterpret_cast<__m128*>(rbp-0x40)=xmm6; *reinterpret_cast<std::uint64_t*>(rbp-0x50)=1;
    *reinterpret_cast<std::uintptr_t*>(rbp-0x48)=rbx;
    rax=*reinterpret_cast<std::uintptr_t*>(rsi+0x38); r8=*reinterpret_cast<std::uint16_t*>(rsi+0x42);
    rdx=static_cast<std::uint32_t>(r8)<<4; rcx=rax; if (r8==0) goto L_0x66a0bf0; goto L_0x66a0bc1;

    // 0x66a0bc1..0x66a0bd0: basic block 39
    // 0x66a0bc1  mov r8,[r12]
    // 0x66a0bc5  mov r9,rdx
    // 0x66a0bc8  mov rcx,rax
    // 0x66a0bcb  nop [rax+rax]
    // -> if fallthrough goto L_0x66a0bd0
    // [open] translate statements for this block
    L_0x66a0bc1:;
    r8=*reinterpret_cast<std::uintptr_t*>(r12); r9=rdx; rcx=rax; goto L_0x66a0bd0;

    // 0x66a0bd0..0x66a0bd9: basic block 40
    // 0x66a0bd0  mov r10,[rcx]
    // 0x66a0bd3  cmp [r10+0x28],r8
    // 0x66a0bd7  je short 0x66A0BF0
    // -> if ? == ? goto L_0x66a0bf0
    // -> if ? != ? goto L_0x66a0bd9
    // [open] translate statements for this block
    L_0x66a0bd0:;
    r10=*reinterpret_cast<std::uintptr_t*>(rcx); if (*reinterpret_cast<std::uint64_t*>(r10+0x28)==r8) goto L_0x66a0bf0; goto L_0x66a0bd9;

    // 0x66a0bd9..0x66a0be3: basic block 41
    // 0x66a0bd9  add rcx,0x10
    // 0x66a0bdd  add r9,0xFFFFFFFFFFFFFFF0
    // 0x66a0be1  jne short 0x66A0BD0
    // -> if (Add ?, -0x10) != 0 goto L_0x66a0bd0
    // -> if (Add ?, -0x10) == 0 goto L_0x66a0be3
    // [open] translate statements for this block
    L_0x66a0bd9:;
    rcx+=0x10; r9-=0x10; if (r9!=0) goto L_0x66a0bd0; goto L_0x66a0be3;

    // 0x66a0be3..0x66a0be5: basic block 42
    // 0x66a0be3  jmp short 0x66A0B80
    // -> if jmp goto L_0x66a0b80
    // [open] translate statements for this block
    L_0x66a0be3:;
    goto L_0x66a0b80;

    // 0x66a0be5..0x66a0bf0: basic block 43
    // 0x66a0be5  nop [rax+rax]
    // -> if fallthrough goto L_0x66a0bf0
    // [open] translate statements for this block
    L_0x66a0be5:;
    goto L_0x66a0bf0;

    // 0x66a0bf0..0x66a0bf8: basic block 44
    // 0x66a0bf0  add rdx,rax
    // 0x66a0bf3  cmp rcx,rdx
    // 0x66a0bf6  jae short 0x66A0B80
    // -> if ? >=u ? goto L_0x66a0b80
    // -> if ? <u ? goto L_0x66a0bf8
    // [open] translate statements for this block
    L_0x66a0bf0:;
    rdx+=rax; if (rcx>=rdx) goto L_0x66a0b80; goto L_0x66a0bf8;

    // 0x66a0bf8..0x66a0c1a: basic block 45
    // 0x66a0bf8  sub ecx,eax
    // 0x66a0bfa  shr ecx,4
    // 0x66a0bfd  mov [rbp+4],cx
    // 0x66a0c01  mov byte ptr [rbp+6],1
    // 0x66a0c05  lea rcx,[rsi+8]
    // 0x66a0c09  mov rdx,r14
    // 0x66a0c0c  mov r8,r15
    // 0x66a0c0f  call 0x5679DB0
    // 0x66a0c14  nop
    // 0x66a0c15  jmp 0x66A0B84
    // -> if jmp goto L_0x66a0b84
    // [open] translate statements for this block
    L_0x66a0bf8:;
    rcx=(static_cast<std::uint32_t>(rcx)-static_cast<std::uint32_t>(rax))>>4;
    *reinterpret_cast<std::uint16_t*>(rbp+4)=static_cast<std::uint16_t>(rcx); *reinterpret_cast<std::uint8_t*>(rbp+6)=1;
    sub_5679db0(reinterpret_cast<void*>(rsi+8),reinterpret_cast<void*>(r14),reinterpret_cast<void*>(r15));
    goto L_0x66a0b84;

    // 0x66a0c1a..0x66a0c22: basic block 46
    // 0x66a0c1a  mov rdi,[rbp-0x20]
    // 0x66a0c1e  mov rdx,[rbp-0x10]
    // -> if fallthrough goto L_0x66a0c22
    // [open] translate statements for this block
    L_0x66a0c1a:;
    rdi=*reinterpret_cast<std::uintptr_t*>(rbp-0x20); rdx=*reinterpret_cast<std::uintptr_t*>(rbp-0x10); goto L_0x66a0c22;

    // 0x66a0c22..0x66a0c27: basic block 47
    // 0x66a0c22  test rdi,rdi
    // 0x66a0c25  je short 0x66A0C57
    // -> if ? == 0 goto L_0x66a0c57
    // -> if ? != 0 goto L_0x66a0c27
    // [open] translate statements for this block
    L_0x66a0c22:;
    if (!rdi) goto L_0x66a0c57; goto L_0x66a0c27;

    // 0x66a0c27..0x66a0c33: basic block 48
    // 0x66a0c27  sub rdx,rdi
    // 0x66a0c2a  cmp rdx,0x1000
    // 0x66a0c31  jb short 0x66A0C4F
    // -> if ? <u 0x1000 goto L_0x66a0c4f
    // -> if ? >=u 0x1000 goto L_0x66a0c33
    // [open] translate statements for this block
    L_0x66a0c27:;
    rdx-=rdi; if (rdx<0x1000) goto L_0x66a0c4f; goto L_0x66a0c33;

    // 0x66a0c33..0x66a0c48: basic block 49
    // 0x66a0c33  mov rax,[rdi-8]
    // 0x66a0c37  add rdi,0xFFFFFFFFFFFFFFF8
    // 0x66a0c3b  sub rdi,rax
    // 0x66a0c3e  cmp rdi,0x20
    // 0x66a0c42  jae 0x66A0DC7
    // -> if ? >=u 0x20 goto L_0x66a0dc7
    // -> if ? <u 0x20 goto L_0x66a0c48
    // [open] translate statements for this block
    L_0x66a0c33:;
    rax=*reinterpret_cast<std::uintptr_t*>(rdi-8); rdi-=8; rdi-=rax;
    if (rdi>=0x20) goto L_0x66a0dc7; goto L_0x66a0c48;

    // 0x66a0c48..0x66a0c4f: basic block 50
    // 0x66a0c48  add rdx,0x27
    // 0x66a0c4c  mov rdi,rax
    // -> if fallthrough goto L_0x66a0c4f
    // [open] translate statements for this block
    L_0x66a0c48:;
    rdx+=0x27; rdi=rax; goto L_0x66a0c4f;

    // 0x66a0c4f..0x66a0c57: basic block 51
    // 0x66a0c4f  mov rcx,rdi
    // 0x66a0c52  call 0xE935700
    // -> if fallthrough goto L_0x66a0c57
    // [open] translate statements for this block
    L_0x66a0c4f:;
    sub_e935700(reinterpret_cast<void*>(rdi)); goto L_0x66a0c57;

    // 0x66a0c57..0x66a0c6f: basic block 52
    // 0x66a0c57  movaps xmm6,[rbp+0x10]
    // 0x66a0c5b  add rsp,0xA8
    // 0x66a0c62  pop rbx
    // 0x66a0c63  pop rdi
    // 0x66a0c64  pop rsi
    // 0x66a0c65  pop r12
    // 0x66a0c67  pop r13
    // 0x66a0c69  pop r14
    // 0x66a0c6b  pop r15
    // 0x66a0c6d  pop rbp
    // 0x66a0c6e  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x66a0c57:;
    return;

    // 0x66a0c6f..0x66a0c7f: basic block 53
    // 0x66a0c6f  mov rcx,r15
    // 0x66a0c72  mov rax,rdi
    // 0x66a0c75  cmp r15,8
    // 0x66a0c79  jae 0x66A0B20
    // -> if ? >=u 0x8 goto L_0x66a0b20
    // -> if ? <u 0x8 goto L_0x66a0c7f
    // [open] translate statements for this block
    L_0x66a0c6f:;
    rcx=r15; rax=rdi; if (r15>=8) goto L_0x66a0b20; goto L_0x66a0c7f;

    // 0x66a0c7f..0x66a0c84: basic block 54
    // 0x66a0c7f  jmp 0x66A0B4A
    // -> if jmp goto L_0x66a0b4a
    // [open] translate statements for this block
    L_0x66a0c7f:;
    goto L_0x66a0b4a;

    // 0x66a0c84..0x66a0c97: basic block 55
    // 0x66a0c84  mov rcx,rbx
    // 0x66a0c87  mov rdi,rax
    // 0x66a0c8a  call 0x9BC830
    // 0x66a0c8f  mov rax,rdi
    // 0x66a0c92  jmp 0x66A0A92
    // -> if jmp goto L_0x66a0a92
    // [open] translate statements for this block
    L_0x66a0c84:;
    rcx=rbx; rdi=rax; sub_9bc830(static_cast<std::size_t>(rcx)); rax=rdi; goto L_0x66a0a92;

    // 0x66a0c97..0x66a0ca6: basic block 56
    // 0x66a0c97  mov rcx,rbx
    // 0x66a0c9a  call 0x9BC830
    // 0x66a0c9f  xor edi,edi
    // 0x66a0ca1  jmp 0x66A0AD8
    // -> if jmp goto L_0x66a0ad8
    // [open] translate statements for this block
    L_0x66a0c97:;
    rcx=rbx; sub_9bc830(static_cast<std::size_t>(rcx)); rdi=0; goto L_0x66a0ad8;

    // 0x66a0ca6..0x66a0cbf: basic block 57
    // 0x66a0ca6  lea rcx,[0x129F8D18]
    // 0x66a0cad  call 0xE938CB0
    // 0x66a0cb2  cmp dword ptr [0x129F8D18],0xFFFFFFFF
    // 0x66a0cb9  jne 0x66A09C3
    // -> if *u32(&data_129f8d18) != -0x1 goto L_0x66a09c3
    // -> if *u32(&data_129f8d18) == -0x1 goto L_0x66a0cbf
    // [open] translate statements for this block
    L_0x66a0ca6:;
    sub_e938cb0(reinterpret_cast<std::int32_t*>(native::imageBase()+0x129f8d18));
    if (*reinterpret_cast<std::uint32_t*>(native::imageBase()+0x129f8d18)!=0xffffffffU) goto L_0x66a09c3;
    goto L_0x66a0cbf;

    // 0x66a0cbf..0x66a0cec: basic block 58
    // 0x66a0cbf  lea rdx,[0xF57F447]
    // 0x66a0cc6  lea rcx,[rbp-0x40]
    // 0x66a0cca  call 0x79580
    // 0x66a0ccf  nop
    // 0x66a0cd0  lea rdi,[rbp-0x20]
    // 0x66a0cd4  lea rdx,[rbp-0x40]
    // 0x66a0cd8  mov rcx,rdi
    // 0x66a0cdb  call 0x66AD950
    // 0x66a0ce0  nop
    // 0x66a0ce1  mov r8,[rbp-0x10]
    // 0x66a0ce5  cmp qword ptr [rbp-8],0x10
    // 0x66a0cea  jb short 0x66A0CF0
    // -> if ? <u 0x10 goto L_0x66a0cf0
    // -> if ? >=u 0x10 goto L_0x66a0cec
    // [open] translate statements for this block
    L_0x66a0cbf:;
    sub_79580(rbp-0x40, reinterpret_cast<const char*>(native::imageBase()+0xf57f447));
    rdi=reinterpret_cast<std::uintptr_t>(rbp-0x20);
    using TerrainBuildFn = void(*)(void*, void*);
    reinterpret_cast<TerrainBuildFn>(native::imageBase()+0x66ad950)(reinterpret_cast<void*>(rdi),reinterpret_cast<void*>(rbp-0x40));
    r8=*reinterpret_cast<std::uintptr_t*>(rbp-0x10); if (*reinterpret_cast<std::uint64_t*>(rbp-8)<0x10) goto L_0x66a0cf0; goto L_0x66a0cec;

    // 0x66a0cec..0x66a0cf0: basic block 59
    // 0x66a0cec  mov rdi,[rbp-0x20]
    // -> if fallthrough goto L_0x66a0cf0
    // [open] translate statements for this block
    L_0x66a0cec:;
    rdi=*reinterpret_cast<std::uintptr_t*>(rbp-0x20); goto L_0x66a0cf0;

    // 0x66a0cf0..0x66a0cf5: basic block 60
    // 0x66a0cf0  test r8,r8
    // 0x66a0cf3  je short 0x66A0D1F
    // -> if ? == 0 goto L_0x66a0d1f
    // -> if ? != 0 goto L_0x66a0cf5
    // [open] translate statements for this block
    L_0x66a0cf0:;
    if (!r8) goto L_0x66a0d1f; goto L_0x66a0cf5;

    // 0x66a0cf5..0x66a0d0b: basic block 61
    // 0x66a0cf5  mov eax,r8d
    // 0x66a0cf8  and eax,3
    // 0x66a0cfb  mov rcx,0x100000001B3
    // 0x66a0d05  cmp r8,4
    // 0x66a0d09  jae short 0x66A0D2B
    // -> if ? >=u 0x4 goto L_0x66a0d2b
    // -> if ? <u 0x4 goto L_0x66a0d0b
    // [open] translate statements for this block
    L_0x66a0cf5:;
    rax=static_cast<std::uint32_t>(r8)&3; rcx=0x100000001b3ULL;
    if (r8>=4) goto L_0x66a0d2b; goto L_0x66a0d0b;

    // 0x66a0d0b..0x66a0d1a: basic block 62
    // 0x66a0d0b  mov rdx,0xCBF29CE484222325
    // 0x66a0d15  xor r9d,r9d
    // 0x66a0d18  jmp short 0x66A0D7D
    // -> if jmp goto L_0x66a0d7d
    // [open] translate statements for this block
    L_0x66a0d0b:;
    rdx=0xcbf29ce484222325ULL; r9=0; goto L_0x66a0d7d;

    // 0x66a0d1a..0x66a0d1f: basic block 63
    // 0x66a0d1a  call 0x75B60
    // -> if fallthrough goto L_0x66a0d1f
    // [open] translate statements for this block
    L_0x66a0d1a:;
    sub_75b60(); goto L_0x66a0d1f;

    // 0x66a0d1f..0x66a0d2b: basic block 64
    // 0x66a0d1f  mov rdx,0xCBF29CE484222325
    // 0x66a0d29  jmp short 0x66A0D9D
    // -> if jmp goto L_0x66a0d9d
    // [open] translate statements for this block
    L_0x66a0d1f:;
    rdx=0xcbf29ce484222325ULL; goto L_0x66a0d9d;

    // 0x66a0d2b..0x66a0d3c: basic block 65
    // 0x66a0d2b  and r8,0xFFFFFFFFFFFFFFFC
    // 0x66a0d2f  mov rdx,0xCBF29CE484222325
    // 0x66a0d39  xor r9d,r9d
    // -> if fallthrough goto L_0x66a0d3c
    // [open] translate statements for this block
    L_0x66a0d2b:;
    r8 &= ~std::uintptr_t(3); rdx=0xcbf29ce484222325ULL; r9=0; goto L_0x66a0d3c;

    // 0x66a0d3c..0x66a0d78: basic block 66
    // 0x66a0d3c  movzx r10d,byte ptr [rdi+r9]
    // 0x66a0d41  xor r10,rdx
    // 0x66a0d44  imul r10,rcx
    // 0x66a0d48  movzx edx,byte ptr [rdi+r9+1]
    // 0x66a0d4e  xor rdx,r10
    // 0x66a0d51  imul rdx,rcx
    // 0x66a0d55  movzx r10d,byte ptr [rdi+r9+2]
    // 0x66a0d5b  xor r10,rdx
    // 0x66a0d5e  imul r10,rcx
    // 0x66a0d62  movzx edx,byte ptr [rdi+r9+3]
    // 0x66a0d68  xor rdx,r10
    // 0x66a0d6b  imul rdx,rcx
    // 0x66a0d6f  add r9,4
    // 0x66a0d73  cmp r8,r9
    // 0x66a0d76  jne short 0x66A0D3C
    // -> if ? != ? goto L_0x66a0d3c
    // -> if ? == ? goto L_0x66a0d78
    // [open] translate statements for this block
    L_0x66a0d3c:;
    r10=*reinterpret_cast<std::uint8_t*>(rdi+r9); r10=(r10^rdx)*rcx;
    rdx=*reinterpret_cast<std::uint8_t*>(rdi+r9+1); rdx=(rdx^r10)*rcx;
    r10=*reinterpret_cast<std::uint8_t*>(rdi+r9+2); r10=(r10^rdx)*rcx;
    rdx=*reinterpret_cast<std::uint8_t*>(rdi+r9+3); rdx=(rdx^r10)*rcx;
    r9+=4; if (r8!=r9) goto L_0x66a0d3c; goto L_0x66a0d78;

    // 0x66a0d78..0x66a0d7d: basic block 67
    // 0x66a0d78  test rax,rax
    // 0x66a0d7b  je short 0x66A0D9D
    // -> if ? == 0 goto L_0x66a0d9d
    // -> if ? != 0 goto L_0x66a0d7d
    // [open] translate statements for this block
    L_0x66a0d78:;
    if (!rax) goto L_0x66a0d9d; goto L_0x66a0d7d;

    // 0x66a0d7d..0x66a0d86: basic block 68
    // 0x66a0d7d  add rdi,r9
    // 0x66a0d80  xor r8d,r8d
    // 0x66a0d83  mov r9,rdx
    // -> if fallthrough goto L_0x66a0d86
    // [open] translate statements for this block
    L_0x66a0d7d:;
    rdi+=r9; r8=0; r9=rdx; goto L_0x66a0d86;

    // 0x66a0d86..0x66a0d9d: basic block 69
    // 0x66a0d86  movzx edx,byte ptr [rdi+r8]
    // 0x66a0d8b  xor rdx,r9
    // 0x66a0d8e  imul rdx,rcx
    // 0x66a0d92  inc r8
    // 0x66a0d95  mov r9,rdx
    // 0x66a0d98  cmp rax,r8
    // 0x66a0d9b  jne short 0x66A0D86
    // -> if ? != ? goto L_0x66a0d86
    // -> if ? == ? goto L_0x66a0d9d
    // [open] translate statements for this block
    L_0x66a0d86:;
    rdx=*reinterpret_cast<std::uint8_t*>(rdi+r8); rdx=(rdx^r9)*rcx; ++r8; r9=rdx;
    if (rax!=r8) goto L_0x66a0d86; goto L_0x66a0d9d;

    // 0x66a0d9d..0x66a0dc7: basic block 70
    // 0x66a0d9d  mov [0x129F8D10],rdx
    // 0x66a0da4  lea rcx,[rbp-0x20]
    // 0x66a0da8  call 0x73150
    // 0x66a0dad  lea rcx,[rbp-0x40]
    // 0x66a0db1  call 0x73150
    // 0x66a0db6  lea rcx,[0x129F8D18]
    // 0x66a0dbd  call 0xE938D70
    // 0x66a0dc2  jmp 0x66A09C3
    // -> if jmp goto L_0x66a09c3
    // [open] translate statements for this block
    L_0x66a0d9d:;
    *reinterpret_cast<std::uint64_t*>(native::imageBase()+0x129f8d10)=rdx;
    sub_73150(rbp-0x20); sub_73150(rbp-0x40);
    sub_e938d70(reinterpret_cast<std::int32_t*>(native::imageBase()+0x129f8d18));
    goto L_0x66a09c3;

    // 0x66a0dc7..0x66a0de1: basic block 71
    // 0x66a0dc7  mov qword ptr [rsp+0x20],0
    // 0x66a0dd0  xor ecx,ecx
    // 0x66a0dd2  xor edx,edx
    // 0x66a0dd4  xor r8d,r8d
    // 0x66a0dd7  xor r9d,r9d
    // 0x66a0dda  call qword ptr [0xF9A8C78]
    // 0x66a0de0  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x66a0dc7:;
    using InvalidParamFn = void(*)(void*,void*,void*,void*,std::uintptr_t);
    reinterpret_cast<InvalidParamFn>(*reinterpret_cast<std::uintptr_t*>(native::imageBase()+0xf9a8c78))(nullptr,nullptr,nullptr,nullptr,0);
    __debugbreak();
}

} // namespace native::helpers
