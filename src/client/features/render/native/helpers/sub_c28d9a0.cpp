// LIFT 0xc28d9a0 size 0x825 1.26.62.01 sub_c28d9a0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c28d9a0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

template<class T> inline T ldv(const void* p)
{
    T v;
    unsigned char* d = reinterpret_cast<unsigned char*>(&v);
    const unsigned char* s = reinterpret_cast<const unsigned char*>(p);
    for (std::size_t n = 0; n < sizeof(T); ++n) { *d++ = *s++; }
    return v;
}
template<class T> inline void stv(void* p, T v)
{
    unsigned char* d = reinterpret_cast<unsigned char*>(p);
    const unsigned char* s = reinterpret_cast<const unsigned char*>(&v);
    for (std::size_t n = 0; n < sizeof(T); ++n) { *d++ = *s++; }
}
typedef void* (*AllocFn)(void*, std::size_t);
typedef void (*VoidFn)(void*);
typedef void (*InvalidParamFn)(void*, void*, void*, void*, std::uint64_t);
extern "C" float sub_eec73f0(float);
extern "C" std::int64_t sub_eec7570(const char*);
extern "C" void sub_eec6ec0(void*, const void*, std::size_t);
extern "C" void sub_e935700(void*, std::size_t);
extern "C" void sub_9bc830(std::size_t);
extern "C" void sub_75720();
extern "C" void sub_bc431b0(void*, const void*);
extern "C" void sub_56bd700(void*, void*, const void*);

namespace native::helpers {

LIFT_FN(sub_c28d9a0, "sub_c28d9a0", 0xc28d9a0, sub_c28d9a0, nullptr);

// Verbatim call instructions from the disassembly of [0xc28d9a0, 0xc28e1c5) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc28dac7  call 0xEEC73F0
0xc28daee  call 0xEEC73F0
0xc28db16  call 0xEEC73F0
0xc28db31  call 0xEEC73F0
0xc28db59  call 0xEEC73F0
0xc28db74  call 0xEEC73F0
0xc28db86  call 0xEEC73F0
0xc28db98  call 0xEEC73F0
0xc28dbaa  call 0xEEC73F0
0xc28dbbc  call 0xEEC73F0
0xc28dbd1  call 0xEEC73F0
0xc28dbe7  call 0xEEC73F0
0xc28dc1a  call 0xE935700
0xc28dc3f  call 0xEEC7570
0xc28dc93  call qword ptr [0xF99FFA0]
0xc28dcc7  call qword ptr [0xF99FFA0]
0xc28dcef  call 0xEEC6EC0
0xc28dd39  call 0xE935700
0xc28de47  call 0xBC431B0
0xc28de5c  call 0x56BD700
0xc28de90  call qword ptr [0xF99FFA0]
0xc28dea6  call qword ptr [0xF99FFA0]
0xc28dec8  call qword ptr [0xF99FFA0]
0xc28dede  call qword ptr [0xF99FFA0]
0xc28df30  call 0x9BC830
0xc28df3e  call 0x9BC830
0xc28df9d  call 0xE935700
0xc28e094  call qword ptr [0xF99FFA0]
0xc28e0aa  call qword ptr [0xF99FFA0]
0xc28e0de  call qword ptr [0xF99FFA0]
0xc28e0fb  call qword ptr [0xF99FFA0]
0xc28e12c  call qword ptr [0xF99FFA0]
0xc28e142  call qword ptr [0xF99FFA0]
0xc28e1a5  call 0x75720
0xc28e1be  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xc28d9a0, 0xc28e1c5) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_c28d9a0(void* self, std::uint32_t flag, std::uint32_t arg2, const std::uint16_t* dims, float scale, void* arg5, void* arg6) {
    alignas(16) std::uint8_t frame[0x1D8];
    std::uint8_t* const rbp = frame + 0x80;
    std::uint64_t rax = 0, rbx = 0, rcx = (std::uint64_t)(std::uintptr_t)self, rdx = (std::uint64_t)flag, rsi = 0, rdi = 0;
    std::uint64_t r8 = (std::uint64_t)arg2, r9 = (std::uint64_t)(std::uintptr_t)dims, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    std::uint32_t eax_v = 0, edx_v = 0, ecx_v = 0, r8d_v = arg2;
    float k1 = 0.0f, k2 = 0.0f, k3 = 0.0f;
    float fH = 0.0f, fW = 0.0f;
    float m8 = 0.0f, m9 = 0.0f, m10 = 0.0f, m11 = 0.0f;
    float fscale = 0.0f;
    std::uint32_t Wv = 0, Hv = 0;
    std::uint8_t al_v = 0;
    std::uint64_t t0 = 0, t1 = 0, t2 = 0, t3 = 0;
    double d0v = 0.0, d1v = 0.0;
    // 0xc28d9a0..0xc28da1b: basic block 0
    // 0xc28d9a0  push rbp
    // 0xc28d9a1  push r15
    // 0xc28d9a3  push r14
    // 0xc28d9a5  push r13
    // 0xc28d9a7  push r12
    // 0xc28d9a9  push rsi
    // 0xc28d9aa  push rdi
    // 0xc28d9ab  push rbx
    // 0xc28d9ac  sub rsp,0x1D8
    // 0xc28d9b3  lea rbp,[rsp+0x80]
    // 0xc28d9bb  movaps [rbp+0x140],xmm13
    // 0xc28d9c3  movaps [rbp+0x130],xmm12
    // 0xc28d9cb  movaps [rbp+0x120],xmm11
    // 0xc28d9d3  movaps [rbp+0x110],xmm10
    // 0xc28d9db  movaps [rbp+0x100],xmm9
    // 0xc28d9e3  movaps [rbp+0xF0],xmm8
    // 0xc28d9eb  movaps [rbp+0xE0],xmm7
    // 0xc28d9f2  movaps [rbp+0xD0],xmm6
    // 0xc28d9f9  mov qword ptr [rbp+0xC8],0xFFFFFFFFFFFFFFFE
    // 0xc28da04  mov rsi,rcx
    // 0xc28da07  mov eax,edx
    // 0xc28da09  xor al,1
    // 0xc28da0b  or al,[rcx]
    // 0xc28da0d  mov [rbp+0xC6],al
    // 0xc28da13  test al,1
    // 0xc28da15  jne 0xC28DFAC
    // -> if (? & 0x1) != 0 goto L_0xc28dfac
    // -> if (? & 0x1) == 0 goto L_0xc28da1b
    L_0xc28d9a0:;
    rsi = (std::uint64_t)(std::uintptr_t)self;
    al_v = (std::uint8_t)(((std::uint8_t)flag ^ 1u) | ldv<std::uint8_t>((const void*)self));
    stv<std::uint8_t>((void*)(rbp + 0xC6), al_v);
    if ((al_v & 1u) != 0u) goto L_0xc28dfac;

    // 0xc28da1b..0xc28dc08: basic block 1
    // 0xc28da1b  mov [rbp+0xC7],dl
    // 0xc28da21  mov [rbp+0xC0],r8d
    // 0xc28da28  movss xmm6,[rbp+0x1C0]
    // 0xc28da30  movzx edi,word ptr [r9]
    // 0xc28da34  movzx ecx,word ptr [r9+2]
    // 0xc28da39  mov dword ptr [rbp+0x83],0
    // 0xc28da43  mov dword ptr [rbp+0x80],0
    // 0xc28da4d  mov rax,0x100000001
    // 0xc28da57  mov [rbp+0x88],rax
    // 0xc28da5e  xorps xmm12,xmm12
    // 0xc28da62  movups [rbp+0x90],xmm12
    // 0xc28da6a  mov qword ptr [rbp+0xA0],0
    // 0xc28da75  mov qword ptr [rbp+0xA8],0xF
    // 0xc28da80  mov byte ptr [rbp+0xB5],0
    // 0xc28da87  mov [rbp+0x7C],ecx
    // 0xc28da8a  mov [rbp+0x78],edi
    // 0xc28da8d  mov dword ptr [rbp+0x80],0x1C
    // 0xc28da97  mov dword ptr [rbp+0xB0],4
    // 0xc28daa1  mov byte ptr [rbp+0x84],2
    // 0xc28daa8  mov [rbp+0xBC],ecx
    // 0xc28daae  cvtsi2ss xmm7,ecx
    // 0xc28dab2  movss xmm8,[0xF0A3FD0]
    // 0xc28dabb  movaps xmm0,xmm7
    // 0xc28dabe  mulss xmm0,xmm8
    // 0xc28dac3  mulss xmm0,xmm6
    // 0xc28dac7  call 0xEEC73F0
    // 0xc28dacc  mov [rbp+0xB8],edi
    // 0xc28dad2  cvtsi2ss xmm13,edi
    // 0xc28dad7  cvttss2si rax,xmm0
    // 0xc28dadc  mov [rbp+8],rax
    // 0xc28dae0  mulss xmm8,xmm13
    // 0xc28dae5  mulss xmm8,xmm6
    // 0xc28daea  movaps xmm0,xmm8
    // 0xc28daee  call 0xEEC73F0
    // 0xc28daf3  cvttss2si rax,xmm0
    // 0xc28daf8  mov [rbp+0x10],rax
    // 0xc28dafc  movss xmm8,[0xEEE7C00]
    // 0xc28db05  movaps xmm9,xmm7
    // 0xc28db09  mulss xmm9,xmm8
    // 0xc28db0e  movaps xmm0,xmm6
    // 0xc28db11  mulss xmm0,xmm9
    // 0xc28db16  call 0xEEC73F0
    // 0xc28db1b  cvttss2si rax,xmm0
    // 0xc28db20  mov [rbp+0x18],rax
    // 0xc28db24  mulss xmm8,xmm13
    // 0xc28db29  movaps xmm0,xmm6
    // 0xc28db2c  mulss xmm0,xmm8
    // 0xc28db31  call 0xEEC73F0
    // 0xc28db36  cvttss2si rax,xmm0
    // 0xc28db3b  mov [rbp+0x20],rax
    // 0xc28db3f  movss xmm10,[0xEF40D30]
    // 0xc28db48  movaps xmm11,xmm7
    // 0xc28db4c  mulss xmm11,xmm10
    // 0xc28db51  movaps xmm0,xmm6
    // 0xc28db54  mulss xmm0,xmm11
    // 0xc28db59  call 0xEEC73F0
    // 0xc28db5e  cvttss2si rax,xmm0
    // 0xc28db63  mov [rbp+0x28],rax
    // 0xc28db67  mulss xmm10,xmm13
    // 0xc28db6c  movaps xmm0,xmm6
    // 0xc28db6f  mulss xmm0,xmm10
    // 0xc28db74  call 0xEEC73F0
    // 0xc28db79  cvttss2si rax,xmm0
    // 0xc28db7e  mov [rbp+0x30],rax
    // 0xc28db82  movaps xmm0,xmm9
    // 0xc28db86  call 0xEEC73F0
    // 0xc28db8b  cvttss2si rax,xmm0
    // 0xc28db90  mov [rbp+0x38],rax
    // 0xc28db94  movaps xmm0,xmm8
    // 0xc28db98  call 0xEEC73F0
    // 0xc28db9d  cvttss2si rax,xmm0
    // 0xc28dba2  mov [rbp+0x40],rax
    // 0xc28dba6  movaps xmm0,xmm11
    // 0xc28dbaa  call 0xEEC73F0
    // 0xc28dbaf  cvttss2si rax,xmm0
    // 0xc28dbb4  mov [rbp+0x48],rax
    // 0xc28dbb8  movaps xmm0,xmm10
    // 0xc28dbbc  call 0xEEC73F0
    // 0xc28dbc1  cvttss2si rax,xmm0
    // 0xc28dbc6  mov [rbp+0x50],rax
    // 0xc28dbca  mulss xmm7,xmm6
    // 0xc28dbce  movaps xmm0,xmm7
    // 0xc28dbd1  call 0xEEC73F0
    // 0xc28dbd6  cvttss2si rax,xmm0
    // 0xc28dbdb  mov [rbp-8],rax
    // 0xc28dbdf  mulss xmm6,xmm13
    // 0xc28dbe4  movaps xmm0,xmm6
    // 0xc28dbe7  call 0xEEC73F0
    // 0xc28dbec  cvttss2si rax,xmm0
    // 0xc28dbf1  mov [rbp],rax
    // 0xc28dbf5  mov [rbp+0x58],rsi
    // 0xc28dbf9  lea rax,[rsi+0xC8]
    // 0xc28dc00  mov [rbp-0x10],rax
    // 0xc28dc04  xor edi,edi
    // 0xc28dc06  jmp short 0xC28DC21
    // -> if jmp goto L_0xc28dc21
    L_0xc28da1b:;
    stv<std::uint8_t>((void*)(rbp + 0xC7), (std::uint8_t)flag);
    stv<std::uint32_t>((void*)(rbp + 0xC0), arg2);
    fscale = scale;
    Wv = (std::uint32_t)ldv<std::uint16_t>((const void*)dims);
    Hv = (std::uint32_t)ldv<std::uint16_t>((const void*)((const std::uint8_t*)dims + 2));
    stv<std::uint32_t>((void*)(rbp + 0x83), 0u);
    stv<std::uint32_t>((void*)(rbp + 0x80), 0u);
    stv<std::uint64_t>((void*)(rbp + 0x88), 0x100000001ULL);
    stv<std::uint64_t>((void*)(rbp + 0x90), 0ULL);
    stv<std::uint64_t>((void*)(rbp + 0x98), 0ULL);
    stv<std::uint64_t>((void*)(rbp + 0xA0), 0ULL);
    stv<std::uint64_t>((void*)(rbp + 0xA8), 0xFULL);
    stv<std::uint8_t>((void*)(rbp + 0xB5), 0u);
    stv<std::uint32_t>((void*)(rbp + 0x7C), Hv);
    stv<std::uint32_t>((void*)(rbp + 0x78), Wv);
    stv<std::uint32_t>((void*)(rbp + 0x80), 0x1Cu);
    stv<std::uint32_t>((void*)(rbp + 0xB0), 4u);
    stv<std::uint8_t>((void*)(rbp + 0x84), 2u);
    stv<std::uint32_t>((void*)(rbp + 0xBC), Hv);
    k1 = native::gameData<float>(0xF0A3FD0);
    k2 = native::gameData<float>(0xEEE7C00);
    k3 = native::gameData<float>(0xEF40D30);
    fH = (float)(std::int32_t)Hv;
    fW = (float)(std::int32_t)Wv;
    m9 = fH * k2;
    m8 = k2 * fW;
    m11 = fH * k3;
    m10 = k3 * fW;
    stv<std::int64_t>((void*)(rbp + 8), (std::int64_t)sub_eec73f0((fH * k1) * fscale));
    stv<std::uint32_t>((void*)(rbp + 0xB8), Wv);
    stv<std::int64_t>((void*)(rbp + 0x10), (std::int64_t)sub_eec73f0((k1 * fW) * fscale));
    stv<std::int64_t>((void*)(rbp + 0x18), (std::int64_t)sub_eec73f0(fscale * m9));
    stv<std::int64_t>((void*)(rbp + 0x20), (std::int64_t)sub_eec73f0(fscale * m8));
    stv<std::int64_t>((void*)(rbp + 0x28), (std::int64_t)sub_eec73f0(fscale * m11));
    stv<std::int64_t>((void*)(rbp + 0x30), (std::int64_t)sub_eec73f0(fscale * m10));
    stv<std::int64_t>((void*)(rbp + 0x38), (std::int64_t)sub_eec73f0(m9));
    stv<std::int64_t>((void*)(rbp + 0x40), (std::int64_t)sub_eec73f0(m8));
    stv<std::int64_t>((void*)(rbp + 0x48), (std::int64_t)sub_eec73f0(m11));
    stv<std::int64_t>((void*)(rbp + 0x50), (std::int64_t)sub_eec73f0(m10));
    stv<std::int64_t>((void*)(rbp - 8), (std::int64_t)sub_eec73f0(fH * fscale));
    stv<std::int64_t>((void*)(rbp + 0), (std::int64_t)sub_eec73f0(fscale * fW));
    stv<std::uint64_t>((void*)(rbp + 0x58), rsi);
    rax = (std::uint64_t)(std::uintptr_t)((std::uint8_t*)self + 0xC8);
    stv<std::uint64_t>((void*)(rbp - 0x10), rax);
    rdi = 0;
    goto L_0xc28dc21;

    // 0xc28dc08..0xc28dc10: basic block 2
    // 0xc28dc08  nop [rax+rax]
    // -> if fallthrough goto L_0xc28dc10
    L_0xc28dc08:;
    goto L_0xc28dc10;

    // 0xc28dc10..0xc28dc1a: basic block 3
    // 0xc28dc10  add rax,0x28
    // 0xc28dc14  mov rdx,rax
    // 0xc28dc17  mov rcx,r8
    // -> if fallthrough goto L_0xc28dc1a
    L_0xc28dc10:;
    rax += 0x28u;
    rdx = rax;
    rcx = r8;

    // 0xc28dc1a..0xc28dc1f: basic block 4
    // 0xc28dc1a  call 0xE935700
    // -> if fallthrough goto L_0xc28dc1f
    L_0xc28dc1a:;
    sub_e935700((void*)(std::uintptr_t)rcx, (std::size_t)rdx);

    // 0xc28dc1f..0xc28dc21: basic block 5
    // 0xc28dc1f  inc edi
    // -> if fallthrough goto L_0xc28dc21
    L_0xc28dc1f:;
    rdi = (std::uint64_t)(std::uint32_t)(rdi + 1u);

    // 0xc28dc21..0xc28dc2a: basic block 6
    // 0xc28dc21  cmp edi,0x4A
    // 0xc28dc24  jae 0xC28DF4C
    // -> if ? >=u 0x4A goto L_0xc28df4c
    // -> if ? <u 0x4A goto L_0xc28dc2a
    L_0xc28dc21:;
    if ((std::uint32_t)rdi >= 0x4Au) goto L_0xc28df4c;

    // 0xc28dc2a..0xc28dc4d: basic block 7
    // 0xc28dc2a  mov esi,edi
    // 0xc28dc2c  lea rax,[0xF4798E0]
    // 0xc28dc33  mov r14,[rax+rsi*8]
    // 0xc28dc37  movaps [rbp-0x50],xmm12
    // 0xc28dc3c  mov rcx,r14
    // 0xc28dc3f  call 0xEEC7570
    // 0xc28dc44  test rax,rax
    // 0xc28dc47  js 0xC28E1A5
    // -> if ret@c28dc3f <0 0 goto L_0xc28e1a5
    // -> if ret@c28dc3f >=0 0 goto L_0xc28dc4d
    L_0xc28dc2a:;
    rsi = (std::uint64_t)(std::uint32_t)rdi;
    rax = (std::uint64_t)(std::uintptr_t)&native::gameData<std::uint64_t>(0xF4798E0);
    r14 = ldv<std::uint64_t>((const void*)(std::uintptr_t)(rax + rsi * 8u));
    stv<std::uint64_t>((void*)(rbp - 0x50), 0ULL);
    stv<std::uint64_t>((void*)(rbp - 0x48), 0ULL);
    rax = (std::uint64_t)sub_eec7570((const char*)(std::uintptr_t)r14);
    if ((std::int64_t)rax < 0) goto L_0xc28e1a5;

    // 0xc28dc4d..0xc28dc60: basic block 8
    // 0xc28dc4d  mov rbx,rax
    // 0xc28dc50  mov r15d,0xF
    // 0xc28dc56  lea r12,[rbp-0x50]
    // 0xc28dc5a  cmp rax,0x10
    // 0xc28dc5e  jb short 0xC28DCDE
    // -> if ret@c28dc3f <u 0x10 goto L_0xc28dcde
    // -> if ret@c28dc3f >=u 0x10 goto L_0xc28dc60
    L_0xc28dc4d:;
    rbx = rax;
    r15 = 0xFu;
    r12 = (std::uint64_t)(std::uintptr_t)(rbp - 0x50);
    if (rax < 0x10u) goto L_0xc28dcde;

    // 0xc28dc60..0xc28dc8c: basic block 9
    // 0xc28dc60  mov rdx,rbx
    // 0xc28dc63  or rdx,0xF
    // 0xc28dc67  cmp rdx,0x17
    // 0xc28dc6b  mov r15d,0x16
    // 0xc28dc71  cmovae r15,rdx
    // 0xc28dc75  mov rcx,[0x1233E1A8]
    // 0xc28dc7c  mov rax,[rcx]
    // 0xc28dc7f  mov rax,[rax+8]
    // 0xc28dc83  cmp rdx,0xFFF
    // 0xc28dc8a  jb short 0xC28DCC0
    // -> if (ret@c28dc3f | 0xF) <u 0xFFF goto L_0xc28dcc0
    // -> if (ret@c28dc3f | 0xF) >=u 0xFFF goto L_0xc28dc8c
    L_0xc28dc60:;
    rdx = rbx | 0xFu;
    if (rdx >= 0x17u) r15 = rdx; else r15 = 0x16u;
    rcx = (std::uint64_t)(std::uintptr_t)native::gameData<void*>(0x1233E1A8);
    rax = ldv<std::uint64_t>((const void*)(std::uintptr_t)rcx);
    rax = ldv<std::uint64_t>((const void*)(std::uintptr_t)(rax + 8u));
    if (rdx < 0xFFFu) goto L_0xc28dcc0;

    // 0xc28dc8c..0xc28dca6: basic block 10
    // 0xc28dc8c  lea r13,[r15+0x28]
    // 0xc28dc90  mov rdx,r13
    // 0xc28dc93  call qword ptr [0xF99FFA0]
    // 0xc28dc99  nop
    // 0xc28dc9a  mov r12,rax
    // 0xc28dc9d  test rax,rax
    // 0xc28dca0  je 0xC28DF2D
    // -> if ret@c28dc93 == 0 goto L_0xc28df2d
    // -> if ret@c28dc93 != 0 goto L_0xc28dca6
    L_0xc28dc8c:;
    r13 = r15 + 0x28u;
    rdx = r13;
    rax = (std::uint64_t)(std::uintptr_t)reinterpret_cast<AllocFn>((std::uintptr_t)rax)((void*)(std::uintptr_t)rcx, (std::size_t)rdx);
    r12 = rax;
    if (rax == 0u) goto L_0xc28df2d;

    // 0xc28dca6..0xc28dcb8: basic block 11
    // 0xc28dca6  mov rax,r12
    // 0xc28dca9  add r12,0x27
    // 0xc28dcad  and r12,0xFFFFFFFFFFFFFFE0
    // 0xc28dcb1  mov [r12-8],rax
    // 0xc28dcb6  jmp short 0xC28DCDA
    // -> if jmp goto L_0xc28dcda
    L_0xc28dca6:;
    rax = r12;
    r12 = (r12 + 0x27u) & ~(std::uint64_t)0x1Fu;
    stv<std::uint64_t>((void*)(std::uintptr_t)(r12 - 8u), rax);
    goto L_0xc28dcda;

    // 0xc28dcb8..0xc28dcc0: basic block 12
    // 0xc28dcb8  nop [rax+rax]
    // -> if fallthrough goto L_0xc28dcc0
    L_0xc28dcb8:;
    goto L_0xc28dcc0;

    // 0xc28dcc0..0xc28dcda: basic block 13
    // 0xc28dcc0  lea r13,[r15+1]
    // 0xc28dcc4  mov rdx,r13
    // 0xc28dcc7  call qword ptr [0xF99FFA0]
    // 0xc28dccd  nop
    // 0xc28dcce  mov r12,rax
    // 0xc28dcd1  test rax,rax
    // 0xc28dcd4  je 0xC28DF3B
    // -> if ret@c28dcc7 == 0 goto L_0xc28df3b
    // -> if ret@c28dcc7 != 0 goto L_0xc28dcda
    L_0xc28dcc0:;
    r13 = r15 + 1u;
    rdx = r13;
    rax = (std::uint64_t)(std::uintptr_t)reinterpret_cast<AllocFn>((std::uintptr_t)rax)((void*)(std::uintptr_t)rcx, (std::size_t)rdx);
    r12 = rax;
    if (rax == 0u) goto L_0xc28df3b;

    // 0xc28dcda..0xc28dcde: basic block 14
    // 0xc28dcda  mov [rbp-0x50],r12
    // -> if fallthrough goto L_0xc28dcde
    L_0xc28dcda:;
    stv<std::uint64_t>((void*)(rbp - 0x50), r12);

    // 0xc28dcde..0xc28dd06: basic block 15
    // 0xc28dcde  mov [rbp-0x40],rbx
    // 0xc28dce2  mov [rbp-0x38],r15
    // 0xc28dce6  mov rcx,r12
    // 0xc28dce9  mov rdx,r14
    // 0xc28dcec  mov r8,rbx
    // 0xc28dcef  call 0xEEC6EC0
    // 0xc28dcf4  mov byte ptr [r12+rbx],0
    // 0xc28dcf9  mov rax,[rbp+0xA8]
    // 0xc28dd00  cmp rax,0x10
    // 0xc28dd04  jb short 0xC28DD3E
    // -> if ? <u 0x10 goto L_0xc28dd3e
    // -> if ? >=u 0x10 goto L_0xc28dd06
    L_0xc28dcde:;
    stv<std::uint64_t>((void*)(rbp - 0x40), rbx);
    stv<std::uint64_t>((void*)(rbp - 0x38), r15);
    sub_eec6ec0((void*)(std::uintptr_t)r12, (const void*)(std::uintptr_t)r14, (std::size_t)rbx);
    stv<std::uint8_t>((void*)(std::uintptr_t)(r12 + rbx), 0u);
    rax = ldv<std::uint64_t>((const void*)(rbp + 0xA8));
    if (rax < 0x10u) goto L_0xc28dd3e;

    // 0xc28dd06..0xc28dd1a: basic block 16
    // 0xc28dd06  mov rcx,[rbp+0x90]
    // 0xc28dd0d  lea rdx,[rax+1]
    // 0xc28dd11  cmp rdx,0x1000
    // 0xc28dd18  jb short 0xC28DD39
    // -> if ? <u 0x1000 goto L_0xc28dd39
    // -> if ? >=u 0x1000 goto L_0xc28dd1a
    L_0xc28dd06:;
    rcx = ldv<std::uint64_t>((const void*)(rbp + 0x90));
    rdx = rax + 1u;
    if (rdx < 0x1000u) goto L_0xc28dd39;

    // 0xc28dd1a..0xc28dd2f: basic block 17
    // 0xc28dd1a  mov r8,[rcx-8]
    // 0xc28dd1e  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xc28dd22  sub rcx,r8
    // 0xc28dd25  cmp rcx,0x20
    // 0xc28dd29  jae 0xC28E1AB
    // -> if ? >=u 0x20 goto L_0xc28e1ab
    // -> if ? <u 0x20 goto L_0xc28dd2f
    L_0xc28dd1a:;
    r8 = ldv<std::uint64_t>((const void*)(std::uintptr_t)(rcx - 8u));
    rcx = rcx - 8u;
    rcx = rcx - r8;
    if (rcx >= 0x20u) goto L_0xc28e1ab;

    // 0xc28dd2f..0xc28dd39: basic block 18
    // 0xc28dd2f  add rax,0x28
    // 0xc28dd33  mov rdx,rax
    // 0xc28dd36  mov rcx,r8
    // -> if fallthrough goto L_0xc28dd39
    L_0xc28dd2f:;
    rax = rax + 0x28u;
    rdx = rax;
    rcx = r8;

    // 0xc28dd39..0xc28dd3e: basic block 19
    // 0xc28dd39  call 0xE935700
    // -> if fallthrough goto L_0xc28dd3e
    L_0xc28dd39:;
    sub_e935700((void*)(std::uintptr_t)rcx, (std::size_t)rdx);

    // 0xc28dd3e..0xc28dd8b: basic block 20
    // 0xc28dd3e  movaps xmm0,[rbp-0x50]
    // 0xc28dd42  movaps xmm1,[rbp-0x40]
    // 0xc28dd46  lea rax,[rbp+0x90]
    // 0xc28dd4d  movups [rax+0x10],xmm1
    // 0xc28dd51  movups [rax],xmm0
    // 0xc28dd54  lea rcx,[rsi+rsi*4]
    // 0xc28dd58  lea rax,[0xF479200]
    // 0xc28dd5f  mov edx,[rax+rcx*4]
    // 0xc28dd62  mov eax,[rax+rcx*4+4]
    // 0xc28dd66  mov [rbp+0x80],edx
    // 0xc28dd6c  xor edx,edx
    // 0xc28dd6e  test edi,edi
    // 0xc28dd70  sete dl
    // 0xc28dd73  lea edx,[rdx*4+8]
    // 0xc28dd7a  mov [rbp+0xB0],edx
    // 0xc28dd80  dec eax
    // 0xc28dd82  cmp eax,7
    // 0xc28dd85  ja 0xC28DE0F
    // -> if ? >u 0x7 goto L_0xc28de0f
    // -> if ? <=u 0x7 goto L_0xc28dd8b
    L_0xc28dd3e:;
    t0 = ldv<std::uint64_t>((const void*)(rbp - 0x50));
    t1 = ldv<std::uint64_t>((const void*)(rbp - 0x48));
    t2 = ldv<std::uint64_t>((const void*)(rbp - 0x40));
    t3 = ldv<std::uint64_t>((const void*)(rbp - 0x38));
    stv<std::uint64_t>((void*)(rbp + 0xA0), t2);
    stv<std::uint64_t>((void*)(rbp + 0xA8), t3);
    stv<std::uint64_t>((void*)(rbp + 0x90), t0);
    stv<std::uint64_t>((void*)(rbp + 0x98), t1);
    rcx = rsi + rsi * 4u;
    rax = (std::uint64_t)(std::uintptr_t)&native::gameData<std::uint32_t>(0xF479200);
    edx_v = ldv<std::uint32_t>((const void*)(std::uintptr_t)(rax + rcx * 4u));
    eax_v = ldv<std::uint32_t>((const void*)(std::uintptr_t)(rax + rcx * 4u + 4u));
    stv<std::uint32_t>((void*)(rbp + 0x80), edx_v);
    edx_v = ((std::uint32_t)rdi == 0u) ? 1u : 0u;
    edx_v = edx_v * 4u + 8u;
    stv<std::uint32_t>((void*)(rbp + 0xB0), edx_v);
    eax_v = eax_v - 1u;
    if (eax_v > 7u) goto L_0xc28de0f;

    // 0xc28dd8b..0xc28dda4: basic block 21
    // 0xc28dd8b  lea rdx,[0xF479B38]
    // 0xc28dd92  movsxd r8,[rdx+rax*4]
    // 0xc28dd96  add r8,rdx
    // 0xc28dd99  mov rax,[rbp-8]
    // 0xc28dd9d  mov rdx,[rbp]
    // 0xc28dda1  jmp r8
    // -> if switch@c28dda1 index in [1] goto L_0xc28dda4
    // -> if switch@c28dda1 index in [4] goto L_0xc28ddb0
    // -> if switch@c28dda1 index in [2] goto L_0xc28ddbc
    // -> if switch@c28dda1 index in [3] goto L_0xc28ddc8
    // -> if switch@c28dda1 index in [7] goto L_0xc28ddd4
    // -> if switch@c28dda1 index in [5] goto L_0xc28ddf7
    // -> if switch@c28dda1 index in [6] goto L_0xc28de03
    // -> if switch@c28dda1 index in [0] goto L_0xc28de20
    L_0xc28dd8b:;
    rax = ldv<std::uint64_t>((const void*)(rbp - 8));
    rdx = ldv<std::uint64_t>((const void*)(rbp + 0));
    switch (eax_v) {
    case 0u: goto L_0xc28de20;
    case 1u: goto L_0xc28dda4;
    case 2u: goto L_0xc28ddbc;
    case 3u: goto L_0xc28ddc8;
    case 4u: goto L_0xc28ddb0;
    case 5u: goto L_0xc28ddf7;
    case 6u: goto L_0xc28de03;
    case 7u: goto L_0xc28ddd4;
    default: goto L_0xc28de0f;
    }

    // 0xc28dda4..0xc28ddb0: basic block 22
    // 0xc28dda4  mov rax,[rbp+0x48]
    // 0xc28dda8  mov rcx,[rbp+0x50]
    // 0xc28ddac  mov edx,ecx
    // 0xc28ddae  jmp short 0xC28DE20
    // -> if jmp goto L_0xc28de20
    L_0xc28dda4:;
    rax = ldv<std::uint64_t>((const void*)(rbp + 0x48));
    rcx = ldv<std::uint64_t>((const void*)(rbp + 0x50));
    rdx = (std::uint64_t)(std::uint32_t)rcx;
    goto L_0xc28de20;

    // 0xc28ddb0..0xc28ddbc: basic block 23
    // 0xc28ddb0  mov rax,[rbp+0x18]
    // 0xc28ddb4  mov rcx,[rbp+0x20]
    // 0xc28ddb8  mov edx,ecx
    // 0xc28ddba  jmp short 0xC28DE20
    // -> if jmp goto L_0xc28de20
    L_0xc28ddb0:;
    rax = ldv<std::uint64_t>((const void*)(rbp + 0x18));
    rcx = ldv<std::uint64_t>((const void*)(rbp + 0x20));
    rdx = (std::uint64_t)(std::uint32_t)rcx;
    goto L_0xc28de20;

    // 0xc28ddbc..0xc28ddc8: basic block 24
    // 0xc28ddbc  mov rax,[rbp+0x38]
    // 0xc28ddc0  mov rcx,[rbp+0x40]
    // 0xc28ddc4  mov edx,ecx
    // 0xc28ddc6  jmp short 0xC28DE20
    // -> if jmp goto L_0xc28de20
    L_0xc28ddbc:;
    rax = ldv<std::uint64_t>((const void*)(rbp + 0x38));
    rcx = ldv<std::uint64_t>((const void*)(rbp + 0x40));
    rdx = (std::uint64_t)(std::uint32_t)rcx;
    goto L_0xc28de20;

    // 0xc28ddc8..0xc28ddd4: basic block 25
    // 0xc28ddc8  mov rax,[rbp+0x28]
    // 0xc28ddcc  mov rcx,[rbp+0x30]
    // 0xc28ddd0  mov edx,ecx
    // 0xc28ddd2  jmp short 0xC28DE20
    // -> if jmp goto L_0xc28de20
    L_0xc28ddc8:;
    rax = ldv<std::uint64_t>((const void*)(rbp + 0x28));
    rcx = ldv<std::uint64_t>((const void*)(rbp + 0x30));
    rdx = (std::uint64_t)(std::uint32_t)rcx;
    goto L_0xc28de20;

    // 0xc28ddd4..0xc28ddf5: basic block 26
    // 0xc28ddd4  lea rax,[0xF479200]
    // 0xc28dddb  lea rax,[rax+rcx*4]
    // 0xc28dddf  mov rcx,[rax+8]
    // 0xc28dde3  mov [rbp+0x78],rcx
    // 0xc28dde7  mov eax,[rax+0x10]
    // 0xc28ddea  mov [rbp+0x88],eax
    // 0xc28ddf0  cmp edi,0x30
    // 0xc28ddf3  je short 0xC28DE2B
    // -> if ? == 0x30 goto L_0xc28de2b
    // -> if ? != 0x30 goto L_0xc28ddf5
    L_0xc28ddd4:;
    rax = (std::uint64_t)(std::uintptr_t)&native::gameData<std::uint32_t>(0xF479200);
    rax = rax + rcx * 4u;
    rcx = ldv<std::uint64_t>((const void*)(std::uintptr_t)(rax + 8u));
    stv<std::uint64_t>((void*)(rbp + 0x78), rcx);
    eax_v = ldv<std::uint32_t>((const void*)(std::uintptr_t)(rax + 0x10u));
    stv<std::uint32_t>((void*)(rbp + 0x88), eax_v);
    if ((std::uint32_t)rdi == 0x30u) goto L_0xc28de2b;
    goto L_0xc28de35;

    // 0xc28ddf5..0xc28ddf7: basic block 27
    // 0xc28ddf5  jmp short 0xC28DE35
    // -> if jmp goto L_0xc28de35
    L_0xc28ddf5:;
    goto L_0xc28de35;

    // 0xc28ddf7..0xc28de03: basic block 28
    // 0xc28ddf7  mov edx,0x100
    // 0xc28ddfc  mov eax,1
    // 0xc28de01  jmp short 0xC28DE20
    // -> if jmp goto L_0xc28de20
    L_0xc28ddf7:;
    rdx = 0x100u;
    eax_v = 1u;
    goto L_0xc28de20;

    // 0xc28de03..0xc28de0f: basic block 29
    // 0xc28de03  mov rax,[rbp+8]
    // 0xc28de07  mov rcx,[rbp+0x10]
    // 0xc28de0b  mov edx,ecx
    // 0xc28de0d  jmp short 0xC28DE20
    // -> if jmp goto L_0xc28de20
    L_0xc28de03:;
    rax = ldv<std::uint64_t>((const void*)(rbp + 8));
    rcx = ldv<std::uint64_t>((const void*)(rbp + 0x10));
    rdx = (std::uint64_t)(std::uint32_t)rcx;
    goto L_0xc28de20;

    // 0xc28de0f..0xc28de20: basic block 30
    // 0xc28de0f  mov eax,[rbp+0xBC]
    // 0xc28de15  mov edx,[rbp+0xB8]
    // 0xc28de1b  nop [rax+rax]
    // -> if fallthrough goto L_0xc28de20
    L_0xc28de0f:;
    eax_v = ldv<std::uint32_t>((const void*)(rbp + 0xBC));
    rdx = (std::uint64_t)ldv<std::uint32_t>((const void*)(rbp + 0xB8));

    // 0xc28de20..0xc28de2b: basic block 31
    // 0xc28de20  mov [rbp+0x7C],eax
    // 0xc28de23  mov [rbp+0x78],edx
    // 0xc28de26  cmp edi,0x30
    // 0xc28de29  jne short 0xC28DE35
    // -> if ? != 0x30 goto L_0xc28de35
    // -> if ? == 0x30 goto L_0xc28de2b
    L_0xc28de20:;
    stv<std::uint32_t>((void*)(rbp + 0x7C), eax_v);
    stv<std::uint32_t>((void*)(rbp + 0x78), (std::uint32_t)rdx);
    if ((std::uint32_t)rdi != 0x30u) goto L_0xc28de35;

    // 0xc28de2b..0xc28de35: basic block 32
    // 0xc28de2b  mov dword ptr [rbp+0xB0],0
    // -> if fallthrough goto L_0xc28de35
    L_0xc28de2b:;
    stv<std::uint32_t>((void*)(rbp + 0xB0), 0u);

    // 0xc28de35..0xc28de81: basic block 33
    // 0xc28de35  mov dword ptr [rbp+0x8C],1
    // 0xc28de3f  lea rcx,[rbp-0x50]
    // 0xc28de43  lea rdx,[rbp+0x78]
    // 0xc28de47  call 0xBC431B0
    // 0xc28de4c  nop
    // 0xc28de4d  mov rcx,[rbp+0x1C8]
    // 0xc28de54  lea rdx,[rbp+0x60]
    // 0xc28de58  lea r8,[rbp-0x50]
    // 0xc28de5c  call 0x56BD700
    // 0xc28de61  nop
    // 0xc28de62  shl rsi,4
    // 0xc28de66  movaps xmm0,[rbp+0x60]
    // 0xc28de6a  movaps [rbp+0x60],xmm12
    // 0xc28de6f  mov rax,[rbp-0x10]
    // 0xc28de73  mov rbx,[rax+rsi+8]
    // 0xc28de78  movups [rax+rsi],xmm0
    // 0xc28de7c  test rbx,rbx
    // 0xc28de7f  je short 0xC28DEB0
    // -> if ? == 0 goto L_0xc28deb0
    // -> if ? != 0 goto L_0xc28de81
    L_0xc28de35:;
    stv<std::uint32_t>((void*)(rbp + 0x8C), 1u);
    sub_bc431b0((void*)(rbp - 0x50), (const void*)(rbp + 0x78));
    sub_56bd700((void*)arg5, (void*)(rbp + 0x60), (const void*)(rbp - 0x50));
    rsi = rsi << 4;
    t0 = ldv<std::uint64_t>((const void*)(rbp + 0x60));
    t1 = ldv<std::uint64_t>((const void*)(rbp + 0x68));
    stv<std::uint64_t>((void*)(rbp + 0x60), 0ULL);
    stv<std::uint64_t>((void*)(rbp + 0x68), 0ULL);
    rax = ldv<std::uint64_t>((const void*)(rbp - 0x10));
    rbx = ldv<std::uint64_t>((const void*)(std::uintptr_t)(rax + rsi + 8u));
    stv<std::uint64_t>((void*)(std::uintptr_t)(rax + rsi), t0);
    stv<std::uint64_t>((void*)(std::uintptr_t)(rax + rsi + 8u), t1);
    if (rbx == 0u) goto L_0xc28deb0;

    // 0xc28de81..0xc28de87: basic block 34
    // 0xc28de81  lock dec dword ptr [rbx+8]
    // 0xc28de85  jne short 0xC28DEB0
    // -> if (Dec ?) != 0 goto L_0xc28deb0
    // -> if (Dec ?) == 0 goto L_0xc28de87
    L_0xc28de81:;
    if (_InterlockedDecrement((volatile long*)(std::uintptr_t)(rbx + 8u)) != 0) goto L_0xc28deb0;

    // 0xc28de87..0xc28de9c: basic block 35
    // 0xc28de87  mov rax,[rbx]
    // 0xc28de8a  mov rax,[rax]
    // 0xc28de8d  mov rcx,rbx
    // 0xc28de90  call qword ptr [0xF99FFA0]
    // 0xc28de96  lock dec dword ptr [rbx+0xC]
    // 0xc28de9a  jne short 0xC28DEB0
    // -> if (Dec ?) != 0 goto L_0xc28deb0
    // -> if (Dec ?) == 0 goto L_0xc28de9c
    L_0xc28de87:;
    rax = ldv<std::uint64_t>((const void*)(std::uintptr_t)rbx);
    rax = ldv<std::uint64_t>((const void*)(std::uintptr_t)rax);
    reinterpret_cast<VoidFn>((std::uintptr_t)rax)((void*)(std::uintptr_t)rbx);
    if (_InterlockedDecrement((volatile long*)(std::uintptr_t)(rbx + 0xCu)) != 0) goto L_0xc28deb0;

    // 0xc28de9c..0xc28deb0: basic block 36
    // 0xc28de9c  mov rax,[rbx]
    // 0xc28de9f  mov rax,[rax+8]
    // 0xc28dea3  mov rcx,rbx
    // 0xc28dea6  call qword ptr [0xF99FFA0]
    // 0xc28deac  nop [rax]
    // -> if fallthrough goto L_0xc28deb0
    L_0xc28de9c:;
    rax = ldv<std::uint64_t>((const void*)(std::uintptr_t)rbx);
    rax = ldv<std::uint64_t>((const void*)(std::uintptr_t)(rax + 8u));
    reinterpret_cast<VoidFn>((std::uintptr_t)rax)((void*)(std::uintptr_t)rbx);

    // 0xc28deb0..0xc28deb9: basic block 37
    // 0xc28deb0  mov rbx,[rbp+0x68]
    // 0xc28deb4  test rbx,rbx
    // 0xc28deb7  je short 0xC28DEF0
    // -> if ? == 0 goto L_0xc28def0
    // -> if ? != 0 goto L_0xc28deb9
    L_0xc28deb0:;
    rbx = ldv<std::uint64_t>((const void*)(rbp + 0x68));
    if (rbx == 0u) goto L_0xc28def0;

    // 0xc28deb9..0xc28debf: basic block 38
    // 0xc28deb9  lock dec dword ptr [rbx+8]
    // 0xc28debd  jne short 0xC28DEF0
    // -> if (Dec ?) != 0 goto L_0xc28def0
    // -> if (Dec ?) == 0 goto L_0xc28debf
    L_0xc28deb9:;
    if (_InterlockedDecrement((volatile long*)(std::uintptr_t)(rbx + 8u)) != 0) goto L_0xc28def0;

    // 0xc28debf..0xc28ded4: basic block 39
    // 0xc28debf  mov rax,[rbx]
    // 0xc28dec2  mov rax,[rax]
    // 0xc28dec5  mov rcx,rbx
    // 0xc28dec8  call qword ptr [0xF99FFA0]
    // 0xc28dece  lock dec dword ptr [rbx+0xC]
    // 0xc28ded2  jne short 0xC28DEF0
    // -> if (Dec ?) != 0 goto L_0xc28def0
    // -> if (Dec ?) == 0 goto L_0xc28ded4
    L_0xc28debf:;
    rax = ldv<std::uint64_t>((const void*)(std::uintptr_t)rbx);
    rax = ldv<std::uint64_t>((const void*)(std::uintptr_t)rax);
    reinterpret_cast<VoidFn>((std::uintptr_t)rax)((void*)(std::uintptr_t)rbx);
    if (_InterlockedDecrement((volatile long*)(std::uintptr_t)(rbx + 0xCu)) != 0) goto L_0xc28def0;

    // 0xc28ded4..0xc28def0: basic block 40
    // 0xc28ded4  mov rax,[rbx]
    // 0xc28ded7  mov rax,[rax+8]
    // 0xc28dedb  mov rcx,rbx
    // 0xc28dede  call qword ptr [0xF99FFA0]
    // 0xc28dee4  nop [rax+rax]
    // -> if fallthrough goto L_0xc28def0
    L_0xc28ded4:;
    rax = ldv<std::uint64_t>((const void*)(std::uintptr_t)rbx);
    rax = ldv<std::uint64_t>((const void*)(std::uintptr_t)(rax + 8u));
    reinterpret_cast<VoidFn>((std::uintptr_t)rax)((void*)(std::uintptr_t)rbx);

    // 0xc28def0..0xc28defe: basic block 41
    // 0xc28def0  mov rax,[rbp-0x20]
    // 0xc28def4  cmp rax,0x10
    // 0xc28def8  jb 0xC28DC1F
    // -> if ? <u 0x10 goto L_0xc28dc1f
    // -> if ? >=u 0x10 goto L_0xc28defe
    L_0xc28def0:;
    rax = ldv<std::uint64_t>((const void*)(rbp - 0x20));
    if (rax < 0x10u) goto L_0xc28dc1f;

    // 0xc28defe..0xc28df13: basic block 42
    // 0xc28defe  mov rcx,[rbp-0x38]
    // 0xc28df02  lea rdx,[rax+1]
    // 0xc28df06  cmp rdx,0x1000
    // 0xc28df0d  jb 0xC28DC1A
    // -> if ? <u 0x1000 goto L_0xc28dc1a
    // -> if ? >=u 0x1000 goto L_0xc28df13
    L_0xc28defe:;
    rcx = ldv<std::uint64_t>((const void*)(rbp - 0x38));
    rdx = rax + 1u;
    if (rdx < 0x1000u) goto L_0xc28dc1a;

    // 0xc28df13..0xc28df28: basic block 43
    // 0xc28df13  mov r8,[rcx-8]
    // 0xc28df17  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xc28df1b  sub rcx,r8
    // 0xc28df1e  cmp rcx,0x20
    // 0xc28df22  jb 0xC28DC10
    // -> if ? <u 0x20 goto L_0xc28dc10
    // -> if ? >=u 0x20 goto L_0xc28df28
    L_0xc28df13:;
    r8 = ldv<std::uint64_t>((const void*)(std::uintptr_t)(rcx - 8u));
    rcx = rcx - 8u;
    rcx = rcx - r8;
    if (rcx < 0x20u) goto L_0xc28dc10;

    // 0xc28df28..0xc28df2d: basic block 44
    // 0xc28df28  jmp 0xC28E1AB
    // -> if jmp goto L_0xc28e1ab
    L_0xc28df28:;
    goto L_0xc28e1ab;

    // 0xc28df2d..0xc28df3b: basic block 45
    // 0xc28df2d  mov rcx,r13
    // 0xc28df30  call 0x9BC830
    // 0xc28df35  nop
    // 0xc28df36  jmp 0xC28DCA6
    // -> if jmp goto L_0xc28dca6
    L_0xc28df2d:;
    sub_9bc830((std::size_t)r13);
    goto L_0xc28dca6;

    // 0xc28df3b..0xc28df4c: basic block 46
    // 0xc28df3b  mov rcx,r13
    // 0xc28df3e  call 0x9BC830
    // 0xc28df43  nop
    // 0xc28df44  xor r12d,r12d
    // 0xc28df47  jmp 0xC28DCDA
    // -> if jmp goto L_0xc28dcda
    L_0xc28df3b:;
    sub_9bc830((std::size_t)r13);
    r12 = 0;
    goto L_0xc28dcda;

    // 0xc28df4c..0xc28df67: basic block 47
    // 0xc28df4c  mov rsi,[rbp+0x58]
    // 0xc28df50  mov byte ptr [rsi],1
    // 0xc28df53  mov rax,[rbp+0xA8]
    // 0xc28df5a  cmp rax,0x10
    // 0xc28df5e  mov r8d,[rbp+0xC0]
    // 0xc28df65  jb short 0xC28DFA5
    // -> if ? <u 0x10 goto L_0xc28dfa5
    // -> if ? >=u 0x10 goto L_0xc28df67
    L_0xc28df4c:;
    rsi = ldv<std::uint64_t>((const void*)(rbp + 0x58));
    stv<std::uint8_t>((void*)(std::uintptr_t)rsi, 1u);
    rax = ldv<std::uint64_t>((const void*)(rbp + 0xA8));
    r8d_v = ldv<std::uint32_t>((const void*)(rbp + 0xC0));
    if (rax < 0x10u) goto L_0xc28dfa5;

    // 0xc28df67..0xc28df7e: basic block 48
    // 0xc28df67  mov edi,r8d
    // 0xc28df6a  mov rcx,[rbp+0x90]
    // 0xc28df71  lea rdx,[rax+1]
    // 0xc28df75  cmp rdx,0x1000
    // 0xc28df7c  jb short 0xC28DF9D
    // -> if ? <u 0x1000 goto L_0xc28df9d
    // -> if ? >=u 0x1000 goto L_0xc28df7e
    L_0xc28df67:;
    rdi = (std::uint64_t)r8d_v;
    rcx = ldv<std::uint64_t>((const void*)(rbp + 0x90));
    rdx = rax + 1u;
    if (rdx < 0x1000u) goto L_0xc28df9d;

    // 0xc28df7e..0xc28df93: basic block 49
    // 0xc28df7e  mov r8,[rcx-8]
    // 0xc28df82  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xc28df86  sub rcx,r8
    // 0xc28df89  cmp rcx,0x20
    // 0xc28df8d  jae 0xC28E1AB
    // -> if ? >=u 0x20 goto L_0xc28e1ab
    // -> if ? <u 0x20 goto L_0xc28df93
    L_0xc28df7e:;
    r8 = ldv<std::uint64_t>((const void*)(std::uintptr_t)(rcx - 8u));
    rcx = rcx - 8u;
    rcx = rcx - r8;
    if (rcx >= 0x20u) goto L_0xc28e1ab;

    // 0xc28df93..0xc28df9d: basic block 50
    // 0xc28df93  add rax,0x28
    // 0xc28df97  mov rdx,rax
    // 0xc28df9a  mov rcx,r8
    // -> if fallthrough goto L_0xc28df9d
    L_0xc28df93:;
    rax = rax + 0x28u;
    rdx = rax;
    rcx = r8;

    // 0xc28df9d..0xc28dfa5: basic block 51
    // 0xc28df9d  call 0xE935700
    // 0xc28dfa2  mov r8d,edi
    // -> if fallthrough goto L_0xc28dfa5
    L_0xc28df9d:;
    sub_e935700((void*)(std::uintptr_t)rcx, (std::size_t)rdx);
    r8d_v = (std::uint32_t)rdi;

    // 0xc28dfa5..0xc28dfac: basic block 52
    // 0xc28dfa5  movzx edx,byte ptr [rbp+0xC7]
    // -> if fallthrough goto L_0xc28dfac
    L_0xc28dfa5:;
    rdx = (std::uint64_t)ldv<std::uint8_t>((const void*)(rbp + 0xC7));

    // 0xc28dfac..0xc28dfc2: basic block 53
    // 0xc28dfac  mov eax,1
    // 0xc28dfb1  sub eax,[rsi+4]
    // 0xc28dfb4  mov [rsi+4],eax
    // 0xc28dfb7  mov [rsi+8],eax
    // 0xc28dfba  test dl,dl
    // 0xc28dfbc  je 0xC28E04E
    // -> if ? == 0 goto L_0xc28e04e
    // -> if ? != 0 goto L_0xc28dfc2
    L_0xc28dfac:;
    eax_v = 1u - ldv<std::uint32_t>((const void*)(std::uintptr_t)(rsi + 4u));
    stv<std::uint32_t>((void*)(std::uintptr_t)(rsi + 4u), eax_v);
    stv<std::uint32_t>((void*)(std::uintptr_t)(rsi + 8u), eax_v);
    if ((std::uint8_t)rdx == 0u) goto L_0xc28e04e;

    // 0xc28dfc2..0xc28dfe2: basic block 54
    // 0xc28dfc2  mov eax,[rsi+0x968]
    // 0xc28dfc8  lea edx,[rax+1]
    // 0xc28dfcb  mov ecx,edx
    // 0xc28dfcd  and ecx,0x7F
    // 0xc28dfd0  mov [rsi+0x968],ecx
    // 0xc28dfd6  test r8d,r8d
    // 0xc28dfd9  mov r8,[rbp+0x1D0]
    // 0xc28dfe0  jne short 0xC28DFF8
    // -> if ? != 0 goto L_0xc28dff8
    // -> if ? == 0 goto L_0xc28dfe2
    L_0xc28dfc2:;
    eax_v = ldv<std::uint32_t>((const void*)(std::uintptr_t)(rsi + 0x968u));
    edx_v = eax_v + 1u;
    ecx_v = edx_v & 0x7Fu;
    stv<std::uint32_t>((void*)(std::uintptr_t)(rsi + 0x968u), ecx_v);
    r8 = (std::uint64_t)(std::uintptr_t)arg6;
    if (r8d_v != 0u) goto L_0xc28dff8;

    // 0xc28dfe2..0xc28dff8: basic block 55
    // 0xc28dfe2  shr ecx,1
    // 0xc28dfe4  shl edx,6
    // 0xc28dfe7  and edx,0x40
    // 0xc28dfea  or ecx,edx
    // 0xc28dfec  mov edx,eax
    // 0xc28dfee  shr edx,1
    // 0xc28dff0  shl eax,6
    // 0xc28dff3  and eax,0x40
    // 0xc28dff6  or eax,edx
    // -> if fallthrough goto L_0xc28dff8
    L_0xc28dfe2:;
    ecx_v = (ecx_v >> 1) | ((edx_v << 6) & 0x40u);
    edx_v = eax_v >> 1;
    eax_v = ((eax_v << 6) & 0x40u) | edx_v;

    // 0xc28dff8..0xc28e02e: basic block 56
    // 0xc28dff8  mov ecx,ecx
    // 0xc28dffa  mov eax,eax
    // 0xc28dffc  movsd xmm0,[rsi+rcx*8+0x568]
    // 0xc28e005  movhps xmm0,[rsi+rax*8+0x568]
    // 0xc28e00d  movups [rsi+0xC],xmm0
    // 0xc28e011  mov rax,[rsi+0x970]
    // 0xc28e018  mov [rsi+0x58],rax
    // 0xc28e01c  mov eax,[rsi+0x980]
    // 0xc28e022  mov [rsi+0x60],eax
    // 0xc28e025  cmp byte ptr [rsi+0x984],1
    // 0xc28e02c  jne short 0xC28E03B
    // -> if ? != 0x1 goto L_0xc28e03b
    // -> if ? == 0x1 goto L_0xc28e02e
    L_0xc28dff8:;
    rcx = (std::uint64_t)(std::uint32_t)ecx_v;
    rax = (std::uint64_t)(std::uint32_t)eax_v;
    d0v = ldv<double>((const void*)(std::uintptr_t)(rsi + 0x568u + rcx * 8u));
    d1v = ldv<double>((const void*)(std::uintptr_t)(rsi + 0x568u + rax * 8u));
    stv<double>((void*)(std::uintptr_t)(rsi + 0xCu), d0v);
    stv<double>((void*)(std::uintptr_t)(rsi + 0x14u), d1v);
    rax = ldv<std::uint64_t>((const void*)(std::uintptr_t)(rsi + 0x970u));
    stv<std::uint64_t>((void*)(std::uintptr_t)(rsi + 0x58u), rax);
    eax_v = ldv<std::uint32_t>((const void*)(std::uintptr_t)(rsi + 0x980u));
    stv<std::uint32_t>((void*)(std::uintptr_t)(rsi + 0x60u), eax_v);
    if (ldv<std::uint8_t>((const void*)(std::uintptr_t)(rsi + 0x984u)) != 1u) goto L_0xc28e03b;

    // 0xc28e02e..0xc28e03b: basic block 57
    // 0xc28e02e  inc dword ptr [rsi+0x96C]
    // 0xc28e034  mov byte ptr [rsi+0x984],0
    // -> if fallthrough goto L_0xc28e03b
    L_0xc28e02e:;
    stv<std::uint32_t>((void*)(std::uintptr_t)(rsi + 0x96Cu), ldv<std::uint32_t>((const void*)(std::uintptr_t)(rsi + 0x96Cu)) + 1u);
    stv<std::uint8_t>((void*)(std::uintptr_t)(rsi + 0x984u), 0u);

    // 0xc28e03b..0xc28e044: basic block 58
    // 0xc28e03b  mov rax,[r8+8]
    // 0xc28e03f  test rax,rax
    // 0xc28e042  je short 0xC28E0B9
    // -> if ? == 0 goto L_0xc28e0b9
    // -> if ? != 0 goto L_0xc28e044
    L_0xc28e03b:;
    rax = ldv<std::uint64_t>((const void*)(std::uintptr_t)(r8 + 8u));
    if (rax == 0u) goto L_0xc28e0b9;

    // 0xc28e044..0xc28e04e: basic block 59
    // 0xc28e044  lock inc dword ptr [rax+8]
    // 0xc28e048  mov rax,[r8+8]
    // 0xc28e04c  jmp short 0xC28E0BB
    // -> if jmp goto L_0xc28e0bb
    L_0xc28e044:;
    _InterlockedIncrement((volatile long*)(std::uintptr_t)(rax + 8u));
    rax = ldv<std::uint64_t>((const void*)(std::uintptr_t)(r8 + 8u));
    goto L_0xc28e0bb;

    // 0xc28e04e..0xc28e081: basic block 60
    // 0xc28e04e  mov qword ptr [rsi+0x58],0
    // 0xc28e056  mov dword ptr [rsi+0x60],0
    // 0xc28e05d  xorps xmm0,xmm0
    // 0xc28e060  mov rdi,[rsi+0x48]
    // 0xc28e064  movups [rsi+0x40],xmm0
    // 0xc28e068  mov rbx,rsi
    // 0xc28e06b  movups [rsi+0xC],xmm0
    // 0xc28e06f  xor esi,esi
    // 0xc28e071  test rdi,rdi
    // 0xc28e074  mov r8,[rbp+0x1D0]
    // 0xc28e07b  je 0xC28E111
    // -> if ? == 0 goto L_0xc28e111
    // -> if ? != 0 goto L_0xc28e081
    L_0xc28e04e:;
    stv<std::uint64_t>((void*)(std::uintptr_t)(rsi + 0x58u), 0ULL);
    stv<std::uint32_t>((void*)(std::uintptr_t)(rsi + 0x60u), 0u);
    rdi = ldv<std::uint64_t>((const void*)(std::uintptr_t)(rsi + 0x48u));
    stv<std::uint64_t>((void*)(std::uintptr_t)(rsi + 0x40u), 0ULL);
    stv<std::uint64_t>((void*)(std::uintptr_t)(rsi + 0x48u), 0ULL);
    rbx = rsi;
    stv<std::uint64_t>((void*)(std::uintptr_t)(rsi + 0xCu), 0ULL);
    stv<std::uint64_t>((void*)(std::uintptr_t)(rsi + 0x14u), 0ULL);
    rsi = 0;
    r8 = (std::uint64_t)(std::uintptr_t)arg6;
    if (rdi == 0u) goto L_0xc28e111;

    // 0xc28e081..0xc28e08b: basic block 61
    // 0xc28e081  lock dec dword ptr [rdi+8]
    // 0xc28e085  jne 0xC28E111
    // -> if (Dec ?) != 0 goto L_0xc28e111
    // -> if (Dec ?) == 0 goto L_0xc28e08b
    L_0xc28e081:;
    if (_InterlockedDecrement((volatile long*)(std::uintptr_t)(rdi + 8u)) != 0) goto L_0xc28e111;

    // 0xc28e08b..0xc28e0a0: basic block 62
    // 0xc28e08b  mov rax,[rdi]
    // 0xc28e08e  mov rax,[rax]
    // 0xc28e091  mov rcx,rdi
    // 0xc28e094  call qword ptr [0xF99FFA0]
    // 0xc28e09a  lock dec dword ptr [rdi+0xC]
    // 0xc28e09e  jne short 0xC28E0B0
    // -> if (Dec ?) != 0 goto L_0xc28e0b0
    // -> if (Dec ?) == 0 goto L_0xc28e0a0
    L_0xc28e08b:;
    rax = ldv<std::uint64_t>((const void*)(std::uintptr_t)rdi);
    rax = ldv<std::uint64_t>((const void*)(std::uintptr_t)rax);
    reinterpret_cast<VoidFn>((std::uintptr_t)rax)((void*)(std::uintptr_t)rdi);
    if (_InterlockedDecrement((volatile long*)(std::uintptr_t)(rdi + 0xCu)) != 0) goto L_0xc28e0b0;

    // 0xc28e0a0..0xc28e0b0: basic block 63
    // 0xc28e0a0  mov rax,[rdi]
    // 0xc28e0a3  mov rax,[rax+8]
    // 0xc28e0a7  mov rcx,rdi
    // 0xc28e0aa  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc28e0b0
    L_0xc28e0a0:;
    rax = ldv<std::uint64_t>((const void*)(std::uintptr_t)rdi);
    rax = ldv<std::uint64_t>((const void*)(std::uintptr_t)(rax + 8u));
    reinterpret_cast<VoidFn>((std::uintptr_t)rax)((void*)(std::uintptr_t)rdi);

    // 0xc28e0b0..0xc28e0b9: basic block 64
    // 0xc28e0b0  mov r8,[rbp+0x1D0]
    // 0xc28e0b7  jmp short 0xC28E111
    // -> if jmp goto L_0xc28e111
    L_0xc28e0b0:;
    r8 = (std::uint64_t)(std::uintptr_t)arg6;
    goto L_0xc28e111;

    // 0xc28e0b9..0xc28e0bb: basic block 65
    // 0xc28e0b9  xor eax,eax
    // -> if fallthrough goto L_0xc28e0bb
    L_0xc28e0b9:;
    rax = 0;

    // 0xc28e0bb..0xc28e0cf: basic block 66
    // 0xc28e0bb  mov rcx,[r8]
    // 0xc28e0be  mov [rsi+0x40],rcx
    // 0xc28e0c2  mov rdi,[rsi+0x48]
    // 0xc28e0c6  mov [rsi+0x48],rax
    // 0xc28e0ca  test rdi,rdi
    // 0xc28e0cd  je short 0xC28E108
    // -> if ? == 0 goto L_0xc28e108
    // -> if ? != 0 goto L_0xc28e0cf
    L_0xc28e0bb:;
    rcx = ldv<std::uint64_t>((const void*)(std::uintptr_t)r8);
    stv<std::uint64_t>((void*)(std::uintptr_t)(rsi + 0x40u), rcx);
    rdi = ldv<std::uint64_t>((const void*)(std::uintptr_t)(rsi + 0x48u));
    stv<std::uint64_t>((void*)(std::uintptr_t)(rsi + 0x48u), rax);
    if (rdi == 0u) goto L_0xc28e108;

    // 0xc28e0cf..0xc28e0d5: basic block 67
    // 0xc28e0cf  lock dec dword ptr [rdi+8]
    // 0xc28e0d3  jne short 0xC28E108
    // -> if (Dec ?) != 0 goto L_0xc28e108
    // -> if (Dec ?) == 0 goto L_0xc28e0d5
    L_0xc28e0cf:;
    if (_InterlockedDecrement((volatile long*)(std::uintptr_t)(rdi + 8u)) != 0) goto L_0xc28e108;

    // 0xc28e0d5..0xc28e0f1: basic block 68
    // 0xc28e0d5  mov rax,[rdi]
    // 0xc28e0d8  mov rax,[rax]
    // 0xc28e0db  mov rcx,rdi
    // 0xc28e0de  call qword ptr [0xF99FFA0]
    // 0xc28e0e4  mov r8,[rbp+0x1D0]
    // 0xc28e0eb  lock dec dword ptr [rdi+0xC]
    // 0xc28e0ef  jne short 0xC28E108
    // -> if (Dec ?) != 0 goto L_0xc28e108
    // -> if (Dec ?) == 0 goto L_0xc28e0f1
    L_0xc28e0d5:;
    rax = ldv<std::uint64_t>((const void*)(std::uintptr_t)rdi);
    rax = ldv<std::uint64_t>((const void*)(std::uintptr_t)rax);
    reinterpret_cast<VoidFn>((std::uintptr_t)rax)((void*)(std::uintptr_t)rdi);
    r8 = (std::uint64_t)(std::uintptr_t)arg6;
    if (_InterlockedDecrement((volatile long*)(std::uintptr_t)(rdi + 0xCu)) != 0) goto L_0xc28e108;

    // 0xc28e0f1..0xc28e108: basic block 69
    // 0xc28e0f1  mov rax,[rdi]
    // 0xc28e0f4  mov rax,[rax+8]
    // 0xc28e0f8  mov rcx,rdi
    // 0xc28e0fb  call qword ptr [0xF99FFA0]
    // 0xc28e101  mov r8,[rbp+0x1D0]
    // -> if fallthrough goto L_0xc28e108
    L_0xc28e0f1:;
    rax = ldv<std::uint64_t>((const void*)(std::uintptr_t)rdi);
    rax = ldv<std::uint64_t>((const void*)(std::uintptr_t)(rax + 8u));
    reinterpret_cast<VoidFn>((std::uintptr_t)rax)((void*)(std::uintptr_t)rdi);
    r8 = (std::uint64_t)(std::uintptr_t)arg6;

    // 0xc28e108..0xc28e111: basic block 70
    // 0xc28e108  mov rbx,rsi
    // 0xc28e10b  mov esi,[rsi+0x96C]
    // -> if fallthrough goto L_0xc28e111
    L_0xc28e108:;
    rbx = rsi;
    rsi = (std::uint64_t)ldv<std::uint32_t>((const void*)(std::uintptr_t)(rsi + 0x96Cu));

    // 0xc28e111..0xc28e11d: basic block 71
    // 0xc28e111  mov [rbx+0x50],esi
    // 0xc28e114  mov rsi,[r8+8]
    // 0xc28e118  test rsi,rsi
    // 0xc28e11b  je short 0xC28E148
    // -> if ? == 0 goto L_0xc28e148
    // -> if ? != 0 goto L_0xc28e11d
    L_0xc28e111:;
    stv<std::uint32_t>((void*)(std::uintptr_t)(rbx + 0x50u), (std::uint32_t)rsi);
    rsi = ldv<std::uint64_t>((const void*)(std::uintptr_t)(r8 + 8u));
    if (rsi == 0u) goto L_0xc28e148;

    // 0xc28e11d..0xc28e123: basic block 72
    // 0xc28e11d  lock dec dword ptr [rsi+8]
    // 0xc28e121  jne short 0xC28E148
    // -> if (Dec ?) != 0 goto L_0xc28e148
    // -> if (Dec ?) == 0 goto L_0xc28e123
    L_0xc28e11d:;
    if (_InterlockedDecrement((volatile long*)(std::uintptr_t)(rsi + 8u)) != 0) goto L_0xc28e148;

    // 0xc28e123..0xc28e138: basic block 73
    // 0xc28e123  mov rax,[rsi]
    // 0xc28e126  mov rax,[rax]
    // 0xc28e129  mov rcx,rsi
    // 0xc28e12c  call qword ptr [0xF99FFA0]
    // 0xc28e132  lock dec dword ptr [rsi+0xC]
    // 0xc28e136  jne short 0xC28E148
    // -> if (Dec ?) != 0 goto L_0xc28e148
    // -> if (Dec ?) == 0 goto L_0xc28e138
    L_0xc28e123:;
    rax = ldv<std::uint64_t>((const void*)(std::uintptr_t)rsi);
    rax = ldv<std::uint64_t>((const void*)(std::uintptr_t)rax);
    reinterpret_cast<VoidFn>((std::uintptr_t)rax)((void*)(std::uintptr_t)rsi);
    if (_InterlockedDecrement((volatile long*)(std::uintptr_t)(rsi + 0xCu)) != 0) goto L_0xc28e148;

    // 0xc28e138..0xc28e148: basic block 74
    // 0xc28e138  mov rax,[rsi]
    // 0xc28e13b  mov rax,[rax+8]
    // 0xc28e13f  mov rcx,rsi
    // 0xc28e142  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc28e148
    L_0xc28e138:;
    rax = ldv<std::uint64_t>((const void*)(std::uintptr_t)rsi);
    rax = ldv<std::uint64_t>((const void*)(std::uintptr_t)(rax + 8u));
    reinterpret_cast<VoidFn>((std::uintptr_t)rax)((void*)(std::uintptr_t)rsi);

    // 0xc28e148..0xc28e1a5: basic block 75
    // 0xc28e148  movzx eax,byte ptr [rbp+0xC6]
    // 0xc28e14f  not al
    // 0xc28e151  and al,1
    // 0xc28e153  movaps xmm6,[rbp+0xD0]
    // 0xc28e15a  movaps xmm7,[rbp+0xE0]
    // 0xc28e161  movaps xmm8,[rbp+0xF0]
    // 0xc28e169  movaps xmm9,[rbp+0x100]
    // 0xc28e171  movaps xmm10,[rbp+0x110]
    // 0xc28e179  movaps xmm11,[rbp+0x120]
    // 0xc28e181  movaps xmm12,[rbp+0x130]
    // 0xc28e189  movaps xmm13,[rbp+0x140]
    // 0xc28e191  add rsp,0x1D8
    // 0xc28e198  pop rbx
    // 0xc28e199  pop rdi
    // 0xc28e19a  pop rsi
    // 0xc28e19b  pop r12
    // 0xc28e19d  pop r13
    // 0xc28e19f  pop r14
    // 0xc28e1a1  pop r15
    // 0xc28e1a3  pop rbp
    // 0xc28e1a4  ret
    // -> (fall-through / ret / end)
    L_0xc28e148:;
    eax_v = (std::uint32_t)ldv<std::uint8_t>((const void*)(rbp + 0xC6));
    return (uintptr_t)(std::uint8_t)((~(std::uint8_t)eax_v) & 1u);

    // 0xc28e1a5..0xc28e1ab: basic block 76
    // 0xc28e1a5  call 0x75720
    // 0xc28e1aa  nop
    // -> if fallthrough goto L_0xc28e1ab
    L_0xc28e1a5:;
    sub_75720();

    // 0xc28e1ab..0xc28e1c5: basic block 77
    // 0xc28e1ab  mov qword ptr [rsp+0x20],0
    // 0xc28e1b4  xor ecx,ecx
    // 0xc28e1b6  xor edx,edx
    // 0xc28e1b8  xor r8d,r8d
    // 0xc28e1bb  xor r9d,r9d
    // 0xc28e1be  call qword ptr [0xF9A8C78]
    // 0xc28e1c4  int3
    // -> (fall-through / ret / end)
    L_0xc28e1ab:;
    stv<std::uint64_t>((void*)(frame + 0x20), 0ULL);
    reinterpret_cast<InvalidParamFn>((std::uintptr_t)native::gameData<void*>(0xF9A8C78))((void*)0, (void*)0, (void*)0, (void*)0, 0ULL);
    __assume(0);

}

} // namespace native::helpers
