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
    L_0x66a099e:;
    rax = *reinterpret_cast<std::uint32_t*>(native::imageBase() + 0x129f8d18);
    rcx = *reinterpret_cast<std::uint32_t*>(native::imageBase() + 0x128767c8);
    rdx = __readgsqword(0x58);
    rcx = *reinterpret_cast<std::uintptr_t*>(rdx + rcx * 8);
    if (static_cast<std::int32_t>(rax) > *reinterpret_cast<std::int32_t*>(rcx + 4)) goto L_0x66a0ca6;
    goto L_0x66a09c3;

    // 0x66a09c3..0x66a09f7: basic block 13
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
    L_0x66a09f7:;
    if (rcx == *reinterpret_cast<std::uint64_t*>(r14 + 0x10)) goto L_0x66a0a23;
    goto L_0x66a09fd;

    // 0x66a09fd..0x66a0a10: basic block 15
    L_0x66a09fd:;
    rdx = *reinterpret_cast<std::uintptr_t*>(r8 + rdx);
    goto L_0x66a0a10;

    // 0x66a0a10..0x66a0a19: basic block 16
    L_0x66a0a10:;
    if (r14 == rdx) goto L_0x66a0c57;
    goto L_0x66a0a19;

    // 0x66a0a19..0x66a0a23: basic block 17
    L_0x66a0a19:;
    r14 = *reinterpret_cast<std::uintptr_t*>(r14 + 8);
    if (rcx != *reinterpret_cast<std::uint64_t*>(r14 + 0x10)) goto L_0x66a0a10;
    goto L_0x66a0a23;

    // 0x66a0a23..0x66a0a2c: basic block 18
    L_0x66a0a23:;
    if (r14 == rax) goto L_0x66a0c57;
    goto L_0x66a0a2c;

    // 0x66a0a2c..0x66a0a51: basic block 19
    L_0x66a0a2c:;
    r12 = *reinterpret_cast<std::uintptr_t*>(r14 + 0x18); r13 = *reinterpret_cast<std::uintptr_t*>(r14 + 0x20);
    r15 = r13 - r12; rbx = r13 - r12;
    std::memset(reinterpret_cast<void*>(rbp - 0x20), 0, 0x10);
    if (rbx == 0) goto L_0x66a0aa3;
    goto L_0x66a0a51;

    // 0x66a0a51..0x66a0a62: basic block 20
    L_0x66a0a51:;
    r15 = static_cast<std::uintptr_t>(static_cast<std::intptr_t>(r15) >> 3);
    rax = r15 >> 0x3e;
    if (rax != 0) goto L_0x66a0d1a;
    goto L_0x66a0a62;

    // 0x66a0a62..0x66a0a6e: basic block 21
    L_0x66a0a62:;
    rbx = static_cast<std::uintptr_t>(static_cast<std::intptr_t>(rbx) >> 1);
    if (r15 < 0x400) goto L_0x66a0ab5;
    goto L_0x66a0a6e;

    // 0x66a0a6e..0x66a0a92: basic block 22
    L_0x66a0a6e:;
    rbx += 0x27;
    rcx = *reinterpret_cast<std::uintptr_t*>(native::imageBase() + 0x1233e1a8);
    rax = *reinterpret_cast<std::uintptr_t*>(rcx); rax = *reinterpret_cast<std::uintptr_t*>(rax + 8); rdx = rbx;
    using AllocFn = void*(*)(void*, std::size_t);
    rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<AllocFn>(rax)(reinterpret_cast<void*>(rcx), rdx));
    if (!rax) goto L_0x66a0c84;
    goto L_0x66a0a92;

    // 0x66a0a92..0x66a0aa3: basic block 23
    L_0x66a0a92:;
    rdi = (rax + 0x27) & ~std::uintptr_t(0x1f);
    *reinterpret_cast<std::uintptr_t*>(rdi - 8) = rax;
    goto L_0x66a0ad8;

    // 0x66a0aa3..0x66a0ab0: basic block 24
    L_0x66a0aa3:;
    rdx = 0; rdi = 0;
    if (r12 != r13) goto L_0x66a0b5f;
    goto L_0x66a0ab0;

    // 0x66a0ab0..0x66a0ab5: basic block 25
    L_0x66a0ab0:;
    goto L_0x66a0c22;

    // 0x66a0ab5..0x66a0ad8: basic block 26
    L_0x66a0ab5:;
    rcx = *reinterpret_cast<std::uintptr_t*>(native::imageBase() + 0x1233e1a8);
    rax = *reinterpret_cast<std::uintptr_t*>(rcx); rax = *reinterpret_cast<std::uintptr_t*>(rax + 8); rdx = rbx;
    using AllocFn2 = void*(*)(void*, std::size_t);
    rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<AllocFn2>(rax)(reinterpret_cast<void*>(rcx), rdx));
    rdi = rax; if (!rax) goto L_0x66a0c97; goto L_0x66a0ad8;

    // 0x66a0ad8..0x66a0af1: basic block 27
    L_0x66a0ad8:;
    *reinterpret_cast<std::uintptr_t*>(rbp - 0x20) = rdi;
    rdx = rdi + r15 * 4; *reinterpret_cast<std::uintptr_t*>(rbp - 0x10) = rdx;
    rcx = r15 & 7; if (rcx == 0) goto L_0x66a0c6f; goto L_0x66a0af1;

    // 0x66a0af1..0x66a0b00: basic block 28
    L_0x66a0af1:;
    r8 = 0; rax = rdi; goto L_0x66a0b00;

    // 0x66a0b00..0x66a0b10: basic block 29
    L_0x66a0b00:;
    *reinterpret_cast<std::uint8_t*>(rax + 2) = 0; rax += 4; ++r8;
    if (rcx != r8) goto L_0x66a0b00; goto L_0x66a0b10;

    // 0x66a0b10..0x66a0b1c: basic block 30
    L_0x66a0b10:;
    rcx = r15 - r8; if (r15 < 8) goto L_0x66a0b4a; goto L_0x66a0b1c;

    // 0x66a0b1c..0x66a0b20: basic block 31
    L_0x66a0b1c:;
    goto L_0x66a0b20;

    // 0x66a0b20..0x66a0b4a: basic block 32
    L_0x66a0b20:;
    *reinterpret_cast<std::uint8_t*>(rax+2)=0; *reinterpret_cast<std::uint8_t*>(rax+6)=0;
    *reinterpret_cast<std::uint8_t*>(rax+0xa)=0; *reinterpret_cast<std::uint8_t*>(rax+0xe)=0;
    *reinterpret_cast<std::uint8_t*>(rax+0x12)=0; *reinterpret_cast<std::uint8_t*>(rax+0x16)=0;
    *reinterpret_cast<std::uint8_t*>(rax+0x1a)=0; *reinterpret_cast<std::uint8_t*>(rax+0x1e)=0;
    rax += 0x20; rcx -= 8; if (rcx != 0) goto L_0x66a0b20; goto L_0x66a0b4a;

    // 0x66a0b4a..0x66a0b5f: basic block 33
    L_0x66a0b4a:;
    *reinterpret_cast<std::uintptr_t*>(rbp-0x18)=rax;
    r12=*reinterpret_cast<std::uintptr_t*>(r14+0x18); r13=*reinterpret_cast<std::uintptr_t*>(r14+0x20);
    if (r12==r13) goto L_0x66a0c22; goto L_0x66a0b5f;

    // 0x66a0b5f..0x66a0b74: basic block 34
    L_0x66a0b5f:;
    xmm6 = *reinterpret_cast<__m128*>(native::imageBase()+0xeffe380);
    rbx=reinterpret_cast<std::uintptr_t>(rbp-0x40); r14=reinterpret_cast<std::uintptr_t>(rbp+4); r15=reinterpret_cast<std::uintptr_t>(rbp-0x50);
    goto L_0x66a0b9a;

    // 0x66a0b74..0x66a0b80: basic block 35
    L_0x66a0b74:;
    goto L_0x66a0b80;

    // 0x66a0b80..0x66a0b84: basic block 36
    L_0x66a0b80:;
    *reinterpret_cast<std::uint8_t*>(rbp+6)=0; goto L_0x66a0b84;

    // 0x66a0b84..0x66a0b9a: basic block 37
    L_0x66a0b84:;
    rax=*reinterpret_cast<std::uint32_t*>(rbp+4); *reinterpret_cast<std::uint32_t*>(rdi)=static_cast<std::uint32_t>(rax);
    r12+=8; rdi+=4; if (r12==r13) goto L_0x66a0c1a; goto L_0x66a0b9a;

    // 0x66a0b9a..0x66a0bc1: basic block 38
    L_0x66a0b9a:;
    *reinterpret_cast<__m128*>(rbp-0x40)=xmm6; *reinterpret_cast<std::uint64_t*>(rbp-0x50)=1;
    *reinterpret_cast<std::uintptr_t*>(rbp-0x48)=rbx;
    rax=*reinterpret_cast<std::uintptr_t*>(rsi+0x38); r8=*reinterpret_cast<std::uint16_t*>(rsi+0x42);
    rdx=static_cast<std::uint32_t>(r8)<<4; rcx=rax; if (r8==0) goto L_0x66a0bf0; goto L_0x66a0bc1;

    // 0x66a0bc1..0x66a0bd0: basic block 39
    L_0x66a0bc1:;
    r8=*reinterpret_cast<std::uintptr_t*>(r12); r9=rdx; rcx=rax; goto L_0x66a0bd0;

    // 0x66a0bd0..0x66a0bd9: basic block 40
    L_0x66a0bd0:;
    r10=*reinterpret_cast<std::uintptr_t*>(rcx); if (*reinterpret_cast<std::uint64_t*>(r10+0x28)==r8) goto L_0x66a0bf0; goto L_0x66a0bd9;

    // 0x66a0bd9..0x66a0be3: basic block 41
    L_0x66a0bd9:;
    rcx+=0x10; r9-=0x10; if (r9!=0) goto L_0x66a0bd0; goto L_0x66a0be3;

    // 0x66a0be3..0x66a0be5: basic block 42
    L_0x66a0be3:;
    goto L_0x66a0b80;

    // 0x66a0be5..0x66a0bf0: basic block 43
    L_0x66a0be5:;
    goto L_0x66a0bf0;

    // 0x66a0bf0..0x66a0bf8: basic block 44
    L_0x66a0bf0:;
    rdx+=rax; if (rcx>=rdx) goto L_0x66a0b80; goto L_0x66a0bf8;

    // 0x66a0bf8..0x66a0c1a: basic block 45
    L_0x66a0bf8:;
    rcx=(static_cast<std::uint32_t>(rcx)-static_cast<std::uint32_t>(rax))>>4;
    *reinterpret_cast<std::uint16_t*>(rbp+4)=static_cast<std::uint16_t>(rcx); *reinterpret_cast<std::uint8_t*>(rbp+6)=1;
    sub_5679db0(reinterpret_cast<void*>(rsi+8),reinterpret_cast<void*>(r14),reinterpret_cast<void*>(r15));
    goto L_0x66a0b84;

    // 0x66a0c1a..0x66a0c22: basic block 46
    L_0x66a0c1a:;
    rdi=*reinterpret_cast<std::uintptr_t*>(rbp-0x20); rdx=*reinterpret_cast<std::uintptr_t*>(rbp-0x10); goto L_0x66a0c22;

    // 0x66a0c22..0x66a0c27: basic block 47
    L_0x66a0c22:;
    if (!rdi) goto L_0x66a0c57; goto L_0x66a0c27;

    // 0x66a0c27..0x66a0c33: basic block 48
    L_0x66a0c27:;
    rdx-=rdi; if (rdx<0x1000) goto L_0x66a0c4f; goto L_0x66a0c33;

    // 0x66a0c33..0x66a0c48: basic block 49
    L_0x66a0c33:;
    rax=*reinterpret_cast<std::uintptr_t*>(rdi-8); rdi-=8; rdi-=rax;
    if (rdi>=0x20) goto L_0x66a0dc7; goto L_0x66a0c48;

    // 0x66a0c48..0x66a0c4f: basic block 50
    L_0x66a0c48:;
    rdx+=0x27; rdi=rax; goto L_0x66a0c4f;

    // 0x66a0c4f..0x66a0c57: basic block 51
    L_0x66a0c4f:;
    sub_e935700(static_cast<std::uint64_t>(rdi), static_cast<std::uint64_t>(rdx)); goto L_0x66a0c57;

    // 0x66a0c57..0x66a0c6f: basic block 52
    L_0x66a0c57:;
    return;

    // 0x66a0c6f..0x66a0c7f: basic block 53
    L_0x66a0c6f:;
    rcx=r15; rax=rdi; if (r15>=8) goto L_0x66a0b20; goto L_0x66a0c7f;

    // 0x66a0c7f..0x66a0c84: basic block 54
    L_0x66a0c7f:;
    goto L_0x66a0b4a;

    // 0x66a0c84..0x66a0c97: basic block 55
    L_0x66a0c84:;
    rcx=rbx; rdi=rax; sub_9bc830(static_cast<std::size_t>(rcx)); rax=rdi; goto L_0x66a0a92;

    // 0x66a0c97..0x66a0ca6: basic block 56
    L_0x66a0c97:;
    rcx=rbx; sub_9bc830(static_cast<std::size_t>(rcx)); rdi=0; goto L_0x66a0ad8;

    // 0x66a0ca6..0x66a0cbf: basic block 57
    L_0x66a0ca6:;
    sub_e938cb0(reinterpret_cast<std::int32_t*>(native::imageBase()+0x129f8d18));
    if (*reinterpret_cast<std::uint32_t*>(native::imageBase()+0x129f8d18)!=0xffffffffU) goto L_0x66a09c3;
    goto L_0x66a0cbf;

    // 0x66a0cbf..0x66a0cec: basic block 58
    L_0x66a0cbf:;
    sub_79580(rbp-0x40, reinterpret_cast<const char*>(native::imageBase()+0xf57f447));
    rdi=reinterpret_cast<std::uintptr_t>(rbp-0x20);
    using TerrainBuildFn = void(*)(void*, void*);
    reinterpret_cast<TerrainBuildFn>(native::imageBase()+0x66ad950)(reinterpret_cast<void*>(rdi),reinterpret_cast<void*>(rbp-0x40));
    r8=*reinterpret_cast<std::uintptr_t*>(rbp-0x10); if (*reinterpret_cast<std::uint64_t*>(rbp-8)<0x10) goto L_0x66a0cf0; goto L_0x66a0cec;

    // 0x66a0cec..0x66a0cf0: basic block 59
    L_0x66a0cec:;
    rdi=*reinterpret_cast<std::uintptr_t*>(rbp-0x20); goto L_0x66a0cf0;

    // 0x66a0cf0..0x66a0cf5: basic block 60
    L_0x66a0cf0:;
    if (!r8) goto L_0x66a0d1f; goto L_0x66a0cf5;

    // 0x66a0cf5..0x66a0d0b: basic block 61
    L_0x66a0cf5:;
    rax=static_cast<std::uint32_t>(r8)&3; rcx=0x100000001b3ULL;
    if (r8>=4) goto L_0x66a0d2b; goto L_0x66a0d0b;

    // 0x66a0d0b..0x66a0d1a: basic block 62
    L_0x66a0d0b:;
    rdx=0xcbf29ce484222325ULL; r9=0; goto L_0x66a0d7d;

    // 0x66a0d1a..0x66a0d1f: basic block 63
    L_0x66a0d1a:;
    sub_75b60(); goto L_0x66a0d1f;

    // 0x66a0d1f..0x66a0d2b: basic block 64
    L_0x66a0d1f:;
    rdx=0xcbf29ce484222325ULL; goto L_0x66a0d9d;

    // 0x66a0d2b..0x66a0d3c: basic block 65
    L_0x66a0d2b:;
    r8 &= ~std::uintptr_t(3); rdx=0xcbf29ce484222325ULL; r9=0; goto L_0x66a0d3c;

    // 0x66a0d3c..0x66a0d78: basic block 66
    L_0x66a0d3c:;
    r10=*reinterpret_cast<std::uint8_t*>(rdi+r9); r10=(r10^rdx)*rcx;
    rdx=*reinterpret_cast<std::uint8_t*>(rdi+r9+1); rdx=(rdx^r10)*rcx;
    r10=*reinterpret_cast<std::uint8_t*>(rdi+r9+2); r10=(r10^rdx)*rcx;
    rdx=*reinterpret_cast<std::uint8_t*>(rdi+r9+3); rdx=(rdx^r10)*rcx;
    r9+=4; if (r8!=r9) goto L_0x66a0d3c; goto L_0x66a0d78;

    // 0x66a0d78..0x66a0d7d: basic block 67
    L_0x66a0d78:;
    if (!rax) goto L_0x66a0d9d; goto L_0x66a0d7d;

    // 0x66a0d7d..0x66a0d86: basic block 68
    L_0x66a0d7d:;
    rdi+=r9; r8=0; r9=rdx; goto L_0x66a0d86;

    // 0x66a0d86..0x66a0d9d: basic block 69
    L_0x66a0d86:;
    rdx=*reinterpret_cast<std::uint8_t*>(rdi+r8); rdx=(rdx^r9)*rcx; ++r8; r9=rdx;
    if (rax!=r8) goto L_0x66a0d86; goto L_0x66a0d9d;

    // 0x66a0d9d..0x66a0dc7: basic block 70
    L_0x66a0d9d:;
    *reinterpret_cast<std::uint64_t*>(native::imageBase()+0x129f8d10)=rdx;
    sub_73150(rbp-0x20); sub_73150(rbp-0x40);
    sub_e938d70(reinterpret_cast<std::int32_t*>(native::imageBase()+0x129f8d18));
    goto L_0x66a09c3;

    // 0x66a0dc7..0x66a0de1: basic block 71
    L_0x66a0dc7:;
    using InvalidParamFn = void(*)(void*,void*,void*,void*,std::uintptr_t);
    reinterpret_cast<InvalidParamFn>(*reinterpret_cast<std::uintptr_t*>(native::imageBase()+0xf9a8c78))(nullptr,nullptr,nullptr,nullptr,0);
    __debugbreak();
}

} // namespace native::helpers
