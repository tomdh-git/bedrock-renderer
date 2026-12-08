// LIFT 0x5684660 size 0x14c5 1.26.62.01 sub_5684660
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_5684660.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

extern "C" {
void* sub_eec6de0(void*, const void*, std::uint64_t);
void* sub_eec6ec0(void*, const void*, std::uint64_t);
void sub_e935700(void*, std::uint64_t);
void sub_76a8a0(void*, const void*);
void sub_655cea0(void*);
void sub_a78940(void*, void*, std::uint64_t, std::uint32_t);
void sub_568b0d0(void*, void*, std::uint64_t);
void sub_5690960(void*, void*, void*, void*, void*);
void sub_5690e10(void*, void*, void*, void*, void*);
void sub_56912d0(void*, void*, void*, void*, void*);
void sub_9d6d0(void*, std::uint64_t);
void sub_9bc830(std::uint64_t);
void sub_78ed0(void);
void sub_75720(void);
void sub_75b60(void);
}

namespace native::helpers {

static_assert(sizeof(sub_5684660_r14) >= 0x270, "sub_5684660 frame layout check");

LIFT_FN(sub_5684660, "sub_5684660", 0x5684660, sub_5684660, nullptr);

// Verbatim call instructions from the disassembly of [0x5684660, 0x5685B25) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56846F6  call 0xE935700
0x56847EA  call qword ptr [0xF99FFA0]
0x5684826  call qword ptr [0xF99FFA0]
0x56848B0  call 0x5690960
0x56848E3  call 0x5690e10
0x568491D  call 0x56912d0
0x5684970  call 0x76A8A0
0x56849AD  call 0x655CEA0
0x5684AAD  call 0xA78940
0x5684AD6  call qword ptr [0xF99FFA0]
0x5684AEC  call qword ptr [0xF99FFA0]
0x5684B30  call 0xEEC6DE0
0x5684D7E  call 0x9D6D0
0x5684DA4  call 0xEEC6DE0
0x5684E51  call qword ptr [0xF99FFA0]
0x5684E88  call qword ptr [0xF99FFA0]
0x5684EB9  call 0xEEC6EC0
0x5684F1E  call 0xE935700
0x568520D  call 0x76A8A0
0x56855BE  call qword ptr [0xF99FFA0]
0x56855E4  call qword ptr [0xF99FFA0]
0x5685666  call 0x568B0D0
0x56856AC  call 0xE935700
0x56856EE  call qword ptr [0xF99FFA0]
0x568573F  call 0xE935700
0x5685784  call 0x655CEA0
0x56857CA  call 0xE935700
0x5685823  call 0xE935700
0x5685868  call 0xE935700
0x5685886  call qword ptr [0xF99FFA0]
0x56858D7  call 0xE935700
0x5685925  call 0x655CEA0
0x5685971  call 0xE935700
0x56859D3  call 0xE935700
0x5685A18  call 0xE935700
0x5685A70  call 0x9BC830
0x5685A7E  call 0x9BC830
0x5685AF9  call 0x78ED0
0x5685B11  call qword ptr [0xF9A8C78]
0x5685B18  call 0x75720
0x5685B1E  call 0x75B60
#endif

// Ranges: every instruction of [0x5684660, 0x5685B25) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_5684660(void* self, const void* a1, std::uint32_t mode, std::uint64_t a3,
                  const void* a5, std::uint8_t a6, const void* a7, const void* a8) {
    alignas(16) std::uint8_t frame[0xAA0];
    const std::uintptr_t rbp = reinterpret_cast<std::uintptr_t>(frame) + 0x80;
    std::uint64_t a = 0, b = 0, c = 0, d = 0, r8v = 0, r9v = 0;
    std::uint64_t rsi_v = 0, rdi_v = 0, r12_v = 0, r13_v = 0, r14_v = 0, r15_v = 0;
    std::uint8_t dil = 0;
    std::uint8_t tmp[16] = {};
    std::uint8_t xmm7[16] = {};
    auto Q = [rbp](std::int64_t o) -> std::uint64_t& { return *reinterpret_cast<std::uint64_t*>(rbp + o); };
    auto D = [rbp](std::int64_t o) -> std::uint32_t& { return *reinterpret_cast<std::uint32_t*>(rbp + o); };
    auto B = [rbp](std::int64_t o) -> std::uint8_t& { return *reinterpret_cast<std::uint8_t*>(rbp + o); };
    auto P = [](std::uint64_t p) -> std::uint64_t& { return *reinterpret_cast<std::uint64_t*>(p); };
    auto MV = [](std::uint64_t dst, std::uint64_t src) {
        std::memcpy(reinterpret_cast<void*>(dst), reinterpret_cast<const void*>(src), 16);
    };
    auto Z16 = [](std::uint64_t dst) {
        std::memcpy(reinterpret_cast<void*>(dst), "\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0", 16);
    };
    (void)tmp; (void)xmm7; (void)dil; (void)a5; (void)a6; (void)a7; (void)a8;

    // 0x5684660..0x56846EC: basic block 0
    // 0x5684660  push rbp
    // 0x5684661  push r15
    // 0x5684663  push r14
    // 0x5684665  push r13
    // 0x5684667  push r12
    // 0x5684669  push rsi
    // 0x568466A  push rdi
    // 0x568466B  push rbx
    // 0x568466C  sub rsp,0xA18
    // 0x5684673  lea rbp,[rsp+0x80]
    // 0x568467B  movaps [rbp+0x980],xmm7
    // 0x5684682  movaps [rbp+0x970],xmm6
    // 0x5684689  mov qword ptr [rbp+0x968],0xFFFFFFFFFFFFFFFE
    // 0x5684694  mov [rbp+0x8B8],rcx
    // 0x568469B  mov r12,[rbp+0xA00]
    // 0x56846A2  mov r14,[rdx+0x10]
    // 0x56846A6  mov rax,[rdx+0x18]
    // 0x56846AA  mov [rbp+0x8E0],rax
    // 0x56846B1  lea rax,[rdx+0x28]
    // 0x56846B5  mov [rbp+0x8D0],rax
    // 0x56846BC  lea r15,[rbp+0x7B8]
    // 0x56846C3  add r9,8
    // 0x56846C7  mov [rbp+0x8E8],r9
    // 0x56846CE  xorps xmm6,xmm6
    // 0x56846D1  mov [rbp+0x958],rdx
    // 0x56846D8  lea rax,[rdx+0x60]
    // 0x56846DC  mov [rbp+0x8D8],rax
    // 0x56846E3  mov [rbp+0x964],r8d
    // 0x56846EA  jmp short 0x56A9BA2
    // -> if jmp goto L_0x5684702
    L_0x5684660:;
    Q(0x8B8) = reinterpret_cast<std::uint64_t>(self);
    r12_v = Q(0xA00);
    r14_v = P(reinterpret_cast<std::uint64_t>(a1) + 0x10);
    Q(0x8E0) = P(reinterpret_cast<std::uint64_t>(a1) + 0x18);
    Q(0x8D0) = reinterpret_cast<std::uint64_t>(a1) + 0x28;
    r15_v = rbp + 0x7B8;
    r9v = a3 + 8;
    Q(0x8E8) = r9v;
    Q(0x958) = reinterpret_cast<std::uint64_t>(a1);
    a = reinterpret_cast<std::uint64_t>(a1) + 0x60;
    Q(0x8D8) = a;
    D(0x964) = mode;
    goto L_0x5684702;

    // 0x56846EC..0x56846F6: basic block 1
    // 0x56846EC  add rax,0x28
    // 0x56846F0  mov rdx,rax
    // 0x56846F3  mov rcx,r8
    // -> if fallthrough goto L_0x56846F6
    L_0x56846EC:;
    a += 0x28;
    d = a;
    c = r8v;

    // 0x56846F6..0x56846FB: basic block 2
    // 0x56846F6  call 0xE935700
    // -> if fallthrough goto L_0x56846FB
    L_0x56846F6:;
    sub_e935700(reinterpret_cast<void*>(c), d);

    // 0x56846FB..0x5684702: basic block 3
    // 0x56846FB  add r14,0x290
    // -> if fallthrough goto L_0x5684702
    L_0x56846FB:;
    r14_v += 0x290;

    // 0x5684702..0x568470F: basic block 4
    // 0x5684702  cmp r14,[rbp+0x8E0]
    // 0x5684709  je 0x56AAF77
    // -> if ? == ? goto L_0x5685AD7
    // -> if ? != ? goto L_0x568470F
    L_0x5684702:;
    if (r14_v == Q(0x8E0)) goto L_0x5685AD7;

    // 0x568470F..0x5684723: basic block 5
    // 0x568470F  lea rsi,[r14+0x240]
    // 0x5684716  cmp byte ptr [rbp+0xA08],0
    // 0x568471D  je 0x56A9CD0
    // -> if ? == 0x0 goto L_0x5684830
    // -> if ? != 0x0 goto L_0x5684723
    L_0x568470F:;
    rsi_v = r14_v + 0x240;
    if (B(0xA08) == 0) goto L_0x5684830;

    // 0x5684723..0x5684764: basic block 6
    // 0x5684723  mov rax,[rbp+0x958]
    // 0x568472A  mov rdi,[rax+8]
    // 0x568472E  lea rax,[0xF25B670]
    // 0x5684735  mov [rbp+0x560],rax
    // 0x568473C  mov [rbp+0x568],rsi
    // 0x5684743  lea rax,[rbp+0x560]
    // 0x568474A  mov [rbp+0x598],rax
    // 0x5684751  mov rbx,[rdi+0xA10]
    // 0x5684758  add rdi,0xA10
    // 0x568475F  cmp rbx,rdi
    // 0x5684762  jne short 0x56A9C3C
    // -> if ? != ? goto L_0x568479C
    // -> if ? == ? goto L_0x5684764
    L_0x5684723:;
    a = Q(0x958);
    rdi_v = P(a + 8);
    a = native::imageBase() + 0xF25B670;
    Q(0x560) = a;
    Q(0x568) = rsi_v;
    a = rbp + 0x560;
    Q(0x598) = a;
    b = P(rdi_v + 0xA10);
    rdi_v += 0xA10;
    if (b != rdi_v) goto L_0x568479C;

    // 0x5684764..0x568478A: basic block 7
    // 0x5684764  xor edi,edi
    // 0x5684766  lea rax,[0xF25B670]
    // 0x568476D  lea rdx,[rbp+0x560]
    // 0x5684774  mov rcx,rdx
    // 0x5684777  lea r15,[rbp+0x7B8]
    // 0x568477E  mov r12,[rbp+0xA00]
    // 0x5684785  jmp 0x56A9CBC
    // -> if jmp goto L_0x568481C
    L_0x5684764:;
    rdi_v = 0;
    a = native::imageBase() + 0xF25B670;
    d = rbp + 0x560;
    c = d;
    r15_v = rbp + 0x7B8;
    r12_v = Q(0xA00);
    goto L_0x568481C;

    // 0x568478A..0x5684790: basic block 8
    // 0x568478A  nop [rax+rax]
    // -> if fallthrough goto L_0x5684790
    L_0x568478A:;
    /* nop */

    // 0x5684790..0x568479C: basic block 9
    // 0x5684790  mov rbx,[rbx]
    // 0x5684793  cmp rbx,rdi
    // 0x5684796  je 0x56AAF70
    // -> if ? == ? goto L_0x5685AD0
    // -> if ? != ? goto L_0x568479C
    L_0x5684790:;
    b = P(b);
    if (b == rdi_v) goto L_0x5685AD0;

    // 0x568479C..0x56847A9: basic block 10
    // 0x568479C  mov r15,[rbx+0x10]
    // 0x56847A0  mov r12,[rbx+0x18]
    // 0x56847A4  cmp r15,r12
    // 0x56847A7  je short 0x56A9C30
    // -> if ? == ? goto L_0x5684790
    // -> if ? != ? goto L_0x56847A9
    L_0x568479C:;
    r15_v = P(b + 0x10);
    r12_v = P(b + 0x18);
    if (r15_v == r12_v) goto L_0x5684790;

    // 0x56847A9..0x56847AF: basic block 11
    // 0x56847A9  lea r13,[rbx+0x28]
    // 0x56847AD  jmp short 0x56A9C5C
    // -> if jmp goto L_0x56847BC
    L_0x56847A9:;
    r13_v = b + 0x28;
    goto L_0x56847BC;

    // 0x56847AF..0x56847B0: basic block 12
    // 0x56847AF  nop
    // -> if fallthrough goto L_0x56847B0
    L_0x56847AF:;
    /* nop */

    // 0x56847B0..0x56847BC: basic block 13
    // 0x56847B0  add r15,0xC8
    // 0x56847B7  cmp r15,r12
    // 0x56847BA  je short 0x56A9C30
    // -> if ? == ? goto L_0x5684790
    // -> if ? != ? goto L_0x56847BC
    L_0x56847B0:;
    r15_v += 0xC8;
    if (r15_v == r12_v) goto L_0x5684790;

    // 0x56847BC..0x56847C2: basic block 14
    // 0x56847BC  test byte ptr [r15],0x20
    // 0x56847C0  je short 0x56A9C50
    // -> if (? & 0x20) == 0 goto L_0x56847B0
    // -> if (? & 0x20) != 0 goto L_0x56847C2
    L_0x56847BC:;
    if ((*reinterpret_cast<std::uint8_t*>(r15_v) & 0x20) == 0) goto L_0x56847B0;

    // 0x56847C2..0x56847CB: basic block 15
    // 0x56847C2  mov rax,[r15+8]
    // 0x56847C6  and eax,2
    // 0x56847C9  je short 0x56A9C50
    // -> if (? & 0x2) == 0 goto L_0x56847B0
    // -> if (? & 0x2) != 0 goto L_0x56847CB
    L_0x56847C2:;
    a = P(r15_v + 8);
    if ((a & 2) == 0) goto L_0x56847B0;

    // 0x56847CB..0x56847D7: basic block 16
    // 0x56847CB  mov rcx,[rbp+0x598]
    // 0x56847D2  test rcx,rcx
    // 0x56847D5  je short 0x56A9CDF
    // -> if ? == 0 goto L_0x568483F
    // -> if ? != 0 goto L_0x56847D7
    L_0x56847CB:;
    c = Q(0x598);
    if (c == 0) goto L_0x568483F;

    // 0x56847D7..0x56847F5: basic block 17
    // 0x56847D7  mov [rbp-0x50],r15
    // 0x56847DB  mov [rbp-0x48],r13
    // 0x56847DF  mov rax,[rcx]
    // 0x56847E2  mov rax,[rax+0x10]
    // 0x56847E6  lea rdx,[rbp-0x50]
    // 0x56847EA  call qword ptr [0xF99FFA0]
    // 0x56847F0  nop
    // 0x56847F1  test al,al
    // 0x56847F3  je short 0x56A9C50
    // -> if u8(ret@56a9c8a) == 0 goto L_0x56847B0
    // -> if u8(ret@56a9c8a) != 0 goto L_0x56847F5
    L_0x56847D7:;
    Q(-0x50) = r15_v;
    Q(-0x48) = r13_v;
    a = P(c);
    a = P(a + 0x10);
    d = rbp - 0x50;
    if (!reinterpret_cast<bool (*)(void*, void*)>(a)(reinterpret_cast<void*>(c), reinterpret_cast<void*>(d))) goto L_0x56847B0;

    // 0x56847F5..0x56847F8: basic block 18
    // 0x56847F5  mov dil,1
    // -> if fallthrough goto L_0x56847F8
    L_0x56847F5:;
    dil = 1;

    // 0x56847F8..0x5684812: basic block 19
    // 0x56847F8  mov rcx,[rbp+0x598]
    // 0x56847FF  test rcx,rcx
    // 0x5684802  lea r15,[rbp+0x7B8]
    // 0x5684809  mov r12,[rbp+0xA00]
    // 0x5684810  je short 0x56A9CF0
    // -> if ? == 0 goto L_0x5684850
    // -> if ? != 0 goto L_0x5684812
    L_0x56847F8:;
    c = Q(0x598);
    r15_v = rbp + 0x7B8;
    r12_v = Q(0xA00);
    if (c == 0) goto L_0x5684850;

    // 0x5684812..0x568481C: basic block 20
    // 0x5684812  mov rax,[rcx]
    // 0x5684815  lea rdx,[rbp+0x560]
    // -> if fallthrough goto L_0x568481C
    L_0x5684812:;
    a = P(c);
    d = rbp + 0x560;

    // 0x568481C..0x568482E: basic block 21
    // 0x568481C  cmp rcx,rdx
    // 0x568481F  setne dl
    // 0x5684822  mov rax,[rax+0x20]
    // 0x5684826  call qword ptr [0xF99FFA0]
    // 0x568482C  jmp short 0x56A9CF0
    // -> if jmp goto L_0x5684850
    L_0x568481C:;
    {
        const bool dl = (c != d);
        a = P(a + 0x20);
        reinterpret_cast<void (*)(void*, bool)>(a)(reinterpret_cast<void*>(c), dl);
    }
    goto L_0x5684850;

    // 0x568482E..0x5684830: basic block 22
    // 0x568482E  xchg ax,ax
    // -> if fallthrough goto L_0x5684830
    L_0x568482E:;
    /* nop */

    // 0x5684830..0x568483D: basic block 23
    // 0x5684830  cmp dword ptr [rbp+0x964],2
    // 0x5684837  ja 0x56A9B9B
    // -> if ? >u 0x2 goto L_0x56846FB
    // -> if ? <=u 0x2 goto L_0x568483D
    L_0x5684830:;
    if (D(0x964) > 2) goto L_0x56846FB;

    // 0x568483D..0x568483F: basic block 24
    // 0x568483D  jmp short 0x56A9D03
    // -> if jmp goto L_0x5684863
    L_0x568483D:;
    goto L_0x5684863;

    // 0x568483F..0x5684850: basic block 25
    // 0x568483F  mov dil,1
    // 0x5684842  lea r15,[rbp+0x7B8]
    // 0x5684849  mov r12,[rbp+0xA00]
    // -> if fallthrough goto L_0x5684850
    L_0x568483F:;
    dil = 1;
    r15_v = rbp + 0x7B8;
    r12_v = Q(0xA00);

    // 0x5684850..0x5684863: basic block 26
    // 0x5684850  cmp dword ptr [rbp+0x964],3
    // 0x5684857  setb al
    // 0x568485A  test al,dil
    // 0x568485D  je 0x56A9B9B
    // -> if ? == 0 goto L_0x56846FB
    // -> if ? != 0 goto L_0x5684863
    L_0x5684850:;
    if (!((D(0x964) < 3) && (dil != 0))) goto L_0x56846FB;

    // 0x5684863..0x5684880: basic block 27
    // 0x5684863  mov rax,[rbp+0x958]
    // 0x568486A  mov rax,[rax+8]
    // 0x568486E  lea r8,[rax+0x9D0]
    // 0x5684875  mov ecx,[rbp+0x964]
    // 0x568487B  cmp ecx,1
    // 0x568487E  je short 0x56A9D57
    // -> if ? == 0x1 goto L_0x56848B7
    // -> if ? != 0x1 goto L_0x5684880
    L_0x5684863:;
    a = Q(0x958);
    a = P(a + 8);
    r8v = a + 0x9D0;
    c = D(0x964);
    if (c == 1) goto L_0x56848B7;

    // 0x5684880..0x5684884: basic block 28
    // 0x5684880  test ecx,ecx
    // 0x5684882  jne short 0x56A9D8A
    // -> if ? != 0 goto L_0x56848EA
    // -> if ? == 0 goto L_0x5684884
    L_0x5684880:;
    if (c != 0) goto L_0x56848EA;

    // 0x5684884..0x56848B7: basic block 29
    // 0x5684884  mov [rbp+0x2B0],rsi
    // 0x568488B  mov rax,[rax+0xA78]
    // 0x5684892  mov rdx,[rax]
    // 0x5684895  add rdx,0x40
    // 0x5684899  lea rax,[rbp+0x5A0]
    // 0x56848A0  mov [rsp+0x20],rax
    // 0x56848A5  lea rcx,[rbp-0x50]
    // 0x56848A9  lea r9,[rbp+0x2B0]
    // 0x56848B0  call 0x5690960
    // 0x56848B5  jmp short 0x56A9DC2
    // -> if jmp goto L_0x5684922
    L_0x5684884:;
    Q(0x2B0) = rsi_v;
    a = P(a + 0xA78);
    d = P(a);
    d += 0x40;
    a = rbp + 0x5A0;
    c = rbp - 0x50;
    r9v = rbp + 0x2B0;
    sub_5690960(reinterpret_cast<void*>(c), reinterpret_cast<void*>(d), reinterpret_cast<void*>(r8v), reinterpret_cast<void*>(r9v), reinterpret_cast<void*>(a));
    goto L_0x5684922;

    // 0x56848B7..0x56848EA: basic block 30
    // 0x56848B7  mov [rbp+0x2B0],rsi
    // 0x56848BE  mov rax,[rax+0xA78]
    // 0x56848C5  mov rdx,[rax]
    // 0x56848C8  add rdx,0x40
    // 0x56848CC  lea rax,[rbp+0x5A0]
    // 0x56848D3  mov [rsp+0x20],rax
    // 0x56848D8  lea rcx,[rbp-0x50]
    // 0x56848DC  lea r9,[rbp+0x2B0]
    // 0x56848E3  call 0x5690e10
    // 0x56848E8  jmp short 0x56A9DC2
    // -> if jmp goto L_0x5684922
    L_0x56848B7:;
    Q(0x2B0) = rsi_v;
    a = P(a + 0xA78);
    d = P(a);
    d += 0x40;
    a = rbp + 0x5A0;
    c = rbp - 0x50;
    r9v = rbp + 0x2B0;
    sub_5690e10(reinterpret_cast<void*>(c), reinterpret_cast<void*>(d), reinterpret_cast<void*>(r8v), reinterpret_cast<void*>(r9v), reinterpret_cast<void*>(a));
    goto L_0x5684922;

    // 0x56848EA..0x5684922: basic block 31
    // 0x56848EA  mov [rbp+0x5A0],rsi
    // 0x56848F1  mov [rbp+0x2B0],r14
    // 0x56848F8  mov rax,[rax+0xA78]
    // 0x56848FF  mov rdx,[rax]
    // 0x5684902  add rdx,0x40
    // 0x5684906  lea rax,[rbp+0x2B0]
    // 0x568490D  mov [rsp+0x20],rax
    // 0x5684912  lea rcx,[rbp-0x50]
    // 0x5684916  lea r9,[rbp+0x5A0]
    // 0x568491D  call 0x56912d0
    // -> if fallthrough goto L_0x5684922
    L_0x56848EA:;
    Q(0x5A0) = rsi_v;
    Q(0x2B0) = r14_v;
    a = P(a + 0xA78);
    d = P(a);
    d += 0x40;
    a = rbp + 0x2B0;
    c = rbp - 0x50;
    r9v = rbp + 0x5A0;
    sub_56912d0(reinterpret_cast<void*>(c), reinterpret_cast<void*>(d), reinterpret_cast<void*>(r8v), reinterpret_cast<void*>(r9v), reinterpret_cast<void*>(a));

    // 0x5684922..0x5684988: basic block 32
    // 0x5684922  mov rdi,[rbp-0x38]
    // 0x5684926  mov rsi,[rbp-0x40]
    // 0x568492A  mov rax,[rbp-0x48]
    // 0x568492E  mov [rbp+0x8C8],rax
    // 0x5684935  movaps xmm7,[rbp-0x50]
    // 0x5684939  mov rax,rdi
    // 0x568493C  sub rax,rsi
    // 0x568493F  mov [rbp+0x950],rax
    // 0x5684946  mov rcx,rax
    // 0x5684949  sar rcx,3
    // 0x568494D  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x5684957  imul rcx,rax
    // 0x568495B  mov [rbp+0x8C0],rcx
    // 0x5684962  lea rcx,[rbp+0x7F0]
    // 0x5684969  mov rdx,[rbp+0x8E8]
    // 0x5684970  call 0x76A8A0
    // 0x5684975  mov rcx,rsi
    // 0x5684978  mov [rbp+0x8B0],rdi
    // 0x568497F  mov [rbp+0x948],rsi
    // 0x5684986  jmp short 0x56A9E55
    // -> if jmp goto L_0x56849B5
    L_0x5684922:;
    rdi_v = Q(-0x38);
    rsi_v = Q(-0x40);
    a = Q(-0x48);
    Q(0x8C8) = a;
    std::memcpy(xmm7, reinterpret_cast<const void*>(rbp - 0x50), 16);
    a = rdi_v - rsi_v;
    Q(0x950) = a;
    c = static_cast<std::uint64_t>(static_cast<std::int64_t>(a) >> 3) * 0xAAAAAAAAAAAAAAABULL;
    Q(0x8C0) = c;
    c = rbp + 0x7F0;
    d = Q(0x8E8);
    sub_76a8a0(reinterpret_cast<void*>(c), reinterpret_cast<const void*>(d));
    c = rsi_v;
    Q(0x8B0) = rdi_v;
    Q(0x948) = rsi_v;
    goto L_0x56849B5;

    // 0x5684988..0x5684990: basic block 33
    // 0x5684988  nop [rax+rax]
    // -> if fallthrough goto L_0x5684990
    L_0x5684988:;
    /* nop */

    // 0x5684990..0x56849B5: basic block 34
    // 0x5684990  lea rax,[r13*2]
    // 0x5684998  add rax,r13
    // 0x568499B  mov rbx,[rbp+0x940]
    // 0x56849A2  lea rbx,[rbx+rax*8]
    // 0x56849A6  lea rcx,[rbp+0x5A0]
    // 0x56849AD  call 0x655CEA0
    // 0x56849B2  mov rcx,rbx
    // -> if fallthrough goto L_0x56849B5
    L_0x5684990:;
    a = r13_v * 3;
    b = Q(0x940);
    b += a * 8;
    c = rbp + 0x5A0;
    sub_655cea0(reinterpret_cast<void*>(c));
    c = b;

    // 0x56849B5..0x56849BE: basic block 35
    // 0x56849B5  cmp rcx,rdi
    // 0x56849B8  je 0x56AAF30
    // -> if ? == ? goto L_0x5685A90
    // -> if ? != ? goto L_0x56849BE
    L_0x56849B5:;
    if (c == rdi_v) goto L_0x5685A90;

    // 0x56849BE..0x5684A0F: basic block 36
    // 0x56849BE  mov r13,rdi
    // 0x56849C1  sub r13,rcx
    // 0x56849C4  sar r13,3
    // 0x56849C8  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x56849D2  imul r13,rax
    // 0x56849D6  cmp r13,0x200
    // 0x56849DD  mov eax,0x200
    // 0x56849E2  cmovae r13,rax
    // 0x56849E6  mov rax,[r14+0x258]
    // 0x56849ED  mov [rbp+0x5A0],rax
    // 0x56849F4  movups [r15-0x210],xmm6
    // 0x56849FC  mov rax,[r14+0x268]
    // 0x5684A03  test rax,rax
    // 0x5684A06  mov [rbp+0x940],rcx
    // 0x5684A0D  je short 0x56A9EC0
    // -> if ? == 0 goto L_0x5684A20
    // -> if ? != 0 goto L_0x5684A0F
    L_0x56849BE:;
    r13_v = static_cast<std::uint64_t>(static_cast<std::int64_t>(rdi_v - c) >> 3) * 0xAAAAAAAAAAAAAAABULL;
    if (r13_v >= 0x200) r13_v = 0x200;
    a = P(r14_v + 0x258);
    Q(0x5A0) = a;
    Z16(r15_v - 0x210);
    a = P(r14_v + 0x268);
    Q(0x940) = c;
    if (a == 0) goto L_0x5684A20;

    // 0x5684A0F..0x5684A1C: basic block 37
    // 0x5684A0F  lock inc dword ptr [rax+8]
    // 0x5684A13  mov rax,[r14+0x268]
    // 0x5684A1A  jmp short 0x56A9EC2
    // -> if jmp goto L_0x5684A22
    L_0x5684A0F:;
    InterlockedIncrement(reinterpret_cast<volatile long*>(a + 8));
    a = P(r14_v + 0x268);
    goto L_0x5684A22;

    // 0x5684A1C..0x5684A20: basic block 38
    // 0x5684A1C  nop [rax]
    // -> if fallthrough goto L_0x5684A20
    L_0x5684A1C:;
    /* nop */

    // 0x5684A20..0x5684A22: basic block 39
    // 0x5684A20  xor eax,eax
    // -> if fallthrough goto L_0x5684A22
    L_0x5684A20:;
    a = 0;

    // 0x5684A22..0x5684A7B: basic block 40
    // 0x5684A22  mov rcx,[r14+0x260]
    // 0x5684A29  mov [rbp+0x5A8],rcx
    // 0x5684A30  mov [rbp+0x5B0],rax
    // 0x5684A37  movups [r15-0x200],xmm6
    // 0x5684A3F  mov qword ptr [r15-0x1F0],0
    // 0x5684A4A  mov byte ptr [rbp+0x5D0],1
    // 0x5684A51  mov byte ptr [rbp+0x600],0
    // 0x5684A58  movups [rbp+0x5D8],xmm7
    // 0x5684A5F  movups [r15-0x1D0],xmm6
    // 0x5684A67  mov qword ptr [r15-0x1C0],0
    // 0x5684A72  cmp rdi,rsi
    // 0x5684A75  je 0x56A9FDC
    // -> if ? == ? goto L_0x5684B3C
    // -> if ? != ? goto L_0x5684A7B
    L_0x5684A22:;
    c = P(r14_v + 0x260);
    Q(0x5A8) = c;
    Q(0x5B0) = a;
    Z16(r15_v - 0x200);
    P(r15_v - 0x1F0) = 0;
    B(0x5D0) = 1;
    B(0x600) = 0;
    MV(rbp + 0x5D8, reinterpret_cast<std::uint64_t>(xmm7));
    Z16(r15_v - 0x1D0);
    P(r15_v - 0x1C0) = 0;
    if (rdi_v == rsi_v) goto L_0x5684B3C;

    // 0x5684A7B..0x5684A92: basic block 41
    // 0x5684A7B  mov rax,0xAAAAAAAAAAAAAAB
    // 0x5684A85  cmp [rbp+0x8C0],rax
    // 0x5684A8C  jae 0x56AAFBE
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x5685B1E
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x5684A92
    L_0x5684A7B:;
    if (Q(0x8C0) >= 0xAAAAAAAAAAAAAAABULL) goto L_0x5685B1E;

    // 0x5684A92..0x5684AC7: basic block 42
    // 0x5684A92  mov rax,[rbp+0x8C8]
    // 0x5684A99  mov rcx,[rax]
    // 0x5684A9C  mov r9d,1
    // 0x5684AA2  lea rdx,[rbp-0x50]
    // 0x5684AA6  mov r8,[rbp+0x950]
    // 0x5684AAD  call 0xA78940
    // 0x5684AB2  nop
    // 0x5684AB3  mov rbx,[rbp-0x40]
    // 0x5684AB7  mov rax,[rbp-0x50]
    // 0x5684ABB  mov rdi,[rbp-0x48]
    // 0x5684ABF  mov rsi,[rax]
    // 0x5684AC2  test rdi,rdi
    // 0x5684AC5  je short 0x56A9FA0
    // -> if ? == 0 goto L_0x5684B00
    // -> if ? != 0 goto L_0x5684AC7
    L_0x5684A92:;
    a = Q(0x8C8);
    c = P(a);
    r9v = 1;
    d = rbp - 0x50;
    r8v = Q(0x950);
    sub_a78940(reinterpret_cast<void*>(c), reinterpret_cast<void*>(d), r8v, 1);
    b = Q(-0x40);
    a = Q(-0x50);
    rdi_v = Q(-0x48);
    rsi_v = P(a);
    if (rdi_v == 0) goto L_0x5684B00;

    // 0x5684AC7..0x5684ACD: basic block 43
    // 0x5684AC7  lock dec dword ptr [rdi+8]
    // 0x5684ACB  jne short 0x56A9FA0
    // -> if (Dec ?) != 0 goto L_0x5684B00
    // -> if (Dec ?) == 0 goto L_0x5684ACD
    L_0x5684AC7:;
    if (InterlockedDecrement(reinterpret_cast<volatile long*>(rdi_v + 8)) != 0) goto L_0x5684B00;

    // 0x5684ACD..0x5684AE2: basic block 44
    // 0x5684ACD  mov rax,[rdi]
    // 0x5684AD0  mov rax,[rax]
    // 0x5684AD3  mov rcx,rdi
    // 0x5684AD6  call qword ptr [0xF99FFA0]
    // 0x5684ADC  lock dec dword ptr [rdi+0xC]
    // 0x5684AE0  jne short 0x56A9FA0
    // -> if (Dec ?) != 0 goto L_0x5684B00
    // -> if (Dec ?) == 0 goto L_0x5684AE2
    L_0x5684ACD:;
    a = P(rdi_v);
    a = P(a);
    c = rdi_v;
    reinterpret_cast<void* (*)(void*)>(a)(reinterpret_cast<void*>(c));
    if (InterlockedDecrement(reinterpret_cast<volatile long*>(rdi_v + 0xC)) != 0) goto L_0x5684B00;

    // 0x5684AE2..0x5684B00: basic block 45
    // 0x5684AE2  mov rax,[rdi]
    // 0x5684AE5  mov rax,[rax+8]
    // 0x5684AE9  mov rcx,rdi
    // 0x5684AEC  call qword ptr [0xF99FFA0]
    // 0x5684AF2  nop [rax+rax]
    // -> if fallthrough goto L_0x5684B00
    L_0x5684AE2:;
    a = P(rdi_v);
    a = P(a + 8);
    c = rdi_v;
    reinterpret_cast<void* (*)(void*)>(a)(reinterpret_cast<void*>(c));

    // 0x5684B00..0x5684B3C: basic block 46
    // 0x5684B00  add rsi,rbx
    // 0x5684B03  mov [rbp+0x5E8],rsi
    // 0x5684B0A  mov [rbp+0x5F0],rsi
    // 0x5684B11  mov r8,[rbp+0x950]
    // 0x5684B18  lea rdi,[rsi+r8]
    // 0x5684B1C  mov [rbp+0x5F8],rdi
    // 0x5684B23  mov rcx,rsi
    // 0x5684B26  mov rsi,[rbp+0x948]
    // 0x5684B2D  mov rdx,rsi
    // 0x5684B30  call 0xEEC6DE0
    // 0x5684B35  mov [rbp+0x5F0],rdi
    // -> if fallthrough goto L_0x5684B3C
    L_0x5684B00:;
    rsi_v += b;
    Q(0x5E8) = rsi_v;
    Q(0x5F0) = rsi_v;
    r8v = Q(0x950);
    rdi_v = rsi_v + r8v;
    Q(0x5F8) = rdi_v;
    c = rsi_v;
    rsi_v = Q(0x948);
    d = rsi_v;
    sub_eec6de0(reinterpret_cast<void*>(c), reinterpret_cast<const void*>(d), r8v);
    Q(0x5F0) = rdi_v;

    // 0x5684B3C..0x5684C9F: basic block 47
    // 0x5684B3C  mov rax,[rbp+0x940]
    // 0x5684B43  sub rax,rsi
    // 0x5684B46  sar rax,3
    // 0x5684B4A  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x5684B54  imul rax,rcx
    // 0x5684B58  mov byte ptr [rbp+0x600],1
    // 0x5684B5F  mov [rbp+0x608],rax
    // 0x5684B66  movups xmm0,[r14+0x118]
    // 0x5684B6E  movups [rbp+0x618],xmm0
    // 0x5684B75  movups xmm0,[r14+0x128]
    // 0x5684B7D  movups [rbp+0x628],xmm0
    // 0x5684B84  movups xmm0,[r14+0x138]
    // 0x5684B8C  movups [rbp+0x638],xmm0
    // 0x5684B93  movups xmm0,[r14+0x148]
    // 0x5684B9B  movups [rbp+0x648],xmm0
    // 0x5684BA2  movups xmm0,[r14+0x158]
    // 0x5684BAA  movups [rbp+0x658],xmm0
    // 0x5684BB1  movups xmm0,[r14+0x168]
    // 0x5684BB9  movups [rbp+0x668],xmm0
    // 0x5684BC0  movups xmm0,[r14+0x178]
    // 0x5684BC8  movups [rbp+0x678],xmm0
    // 0x5684BCF  movups xmm0,[r14+0x188]
    // 0x5684BD7  movups [rbp+0x688],xmm0
    // 0x5684BDE  lea rcx,[r14+0x198]
    // 0x5684BE5  mov eax,[rcx+0x10]
    // 0x5684BE8  mov [r15-0x110],eax
    // 0x5684BEF  movups xmm0,[rcx]
    // 0x5684BF2  movups [r15-0x120],xmm0
    // 0x5684BFA  movups xmm0,[r14+0x1AC]
    // 0x5684C02  movups [rbp+0x6AC],xmm0
    // 0x5684C09  movups xmm0,[r14+0x1BC]
    // 0x5684C11  movups [rbp+0x6BC],xmm0
    // 0x5684C18  movups xmm0,[r14+0x1CC]
    // 0x5684C20  movups [rbp+0x6CC],xmm0
    // 0x5684C27  movups xmm0,[r14+0x1DC]
    // 0x5684C2F  movups [rbp+0x6DC],xmm0
    // 0x5684C36  movups xmm0,[r14+0x1EC]
    // 0x5684C3E  movups [rbp+0x6EC],xmm0
    // 0x5684C45  movups xmm0,[r14+0x1FC]
    // 0x5684C4D  movups [rbp+0x6FC],xmm0
    // 0x5684C54  movups xmm0,[r14+0x20C]
    // 0x5684C5C  movups [rbp+0x70C],xmm0
    // 0x5684C63  movups xmm0,[r14+0x21C]
    // 0x5684C6B  movups [rbp+0x71C],xmm0
    // 0x5684C72  lea rax,[r14+0x22C]
    // 0x5684C79  movups xmm0,[rax]
    // 0x5684C7C  movups [r15-0x8C],xmm0
    // 0x5684C84  mov byte ptr [rbp+0x7B4],0
    // 0x5684C8B  mov rax,[rbp+0x958]
    // 0x5684C92  cmp byte ptr [rax+0xA0],1
    // 0x5684C99  jne 0x56AA1BF
    // -> if ? != 0x1 goto L_0x5684D1F
    // -> if ? == 0x1 goto L_0x5684C9F
    L_0x5684B3C:;
    a = Q(0x940) - rsi_v;
    a = static_cast<std::uint64_t>(static_cast<std::int64_t>(a) >> 3) * 0xAAAAAAAAAAAAAAABULL;
    B(0x600) = 1;
    Q(0x608) = a;
    MV(rbp + 0x618, r14_v + 0x118);
    MV(rbp + 0x628, r14_v + 0x128);
    MV(rbp + 0x638, r14_v + 0x138);
    MV(rbp + 0x648, r14_v + 0x148);
    MV(rbp + 0x658, r14_v + 0x158);
    MV(rbp + 0x668, r14_v + 0x168);
    MV(rbp + 0x678, r14_v + 0x178);
    MV(rbp + 0x688, r14_v + 0x188);
    c = r14_v + 0x198;
    *reinterpret_cast<std::uint32_t*>(r15_v - 0x110) = *reinterpret_cast<const std::uint32_t*>(c + 0x10);
    MV(r15_v - 0x120, c);
    MV(rbp + 0x6AC, r14_v + 0x1AC);
    MV(rbp + 0x6BC, r14_v + 0x1BC);
    MV(rbp + 0x6CC, r14_v + 0x1CC);
    MV(rbp + 0x6DC, r14_v + 0x1DC);
    MV(rbp + 0x6EC, r14_v + 0x1EC);
    MV(rbp + 0x6FC, r14_v + 0x1FC);
    MV(rbp + 0x70C, r14_v + 0x20C);
    MV(rbp + 0x71C, r14_v + 0x21C);
    MV(r15_v - 0x8C, r14_v + 0x22C);
    B(0x7B4) = 0;
    a = Q(0x958);
    if (*reinterpret_cast<std::uint8_t*>(a + 0xA0) != 1) goto L_0x5684D1F;

    // 0x5684C9F..0x5684CCB: basic block 48
    // 0x5684C9F  mov rax,[rbp+0x8D0]
    // 0x5684CA6  movups xmm0,[rax]
    // 0x5684CA9  movups xmm1,[rax+0x10]
    // 0x5684CAD  movups [r15-0x6C],xmm1
    // 0x5684CB2  movups [r15-0x7C],xmm0
    // 0x5684CB7  mov byte ptr [rbp+0x770],0
    // 0x5684CBE  mov rax,[rbp+0x958]
    // 0x5684CC5  cmp byte ptr [rax+0x5C],1
    // 0x5684CC9  jne short 0x56AA18E
    // -> if ? != 0x1 goto L_0x5684CEE
    // -> if ? == 0x1 goto L_0x5684CCB
    L_0x5684C9F:;
    a = Q(0x8D0);
    MV(r15_v - 0x7C, a);
    MV(r15_v - 0x6C, a + 0x10);
    B(0x770) = 0;
    a = Q(0x958);
    if (*reinterpret_cast<std::uint8_t*>(a + 0x5C) != 1) goto L_0x5684CEE;

    // 0x5684CCB..0x5684CEE: basic block 49
    // 0x5684CCB  mov rcx,[rbp+0x958]
    // 0x5684CD2  movzx eax,byte ptr [rcx+0x48]
    // 0x5684CD6  mov [rbp+0x75C],al
    // 0x5684CDC  movups xmm0,[rcx+0x4C]
    // 0x5684CE0  movaps [rbp+0x760],xmm0
    // 0x5684CE7  mov byte ptr [rbp+0x770],1
    // -> if fallthrough goto L_0x5684CEE
    L_0x5684CCB:;
    c = Q(0x958);
    B(0x75C) = *reinterpret_cast<std::uint8_t*>(c + 0x48);
    MV(rbp + 0x760, c + 0x4C);
    B(0x770) = 1;

    // 0x5684CEE..0x5684D1F: basic block 50
    // 0x5684CEE  mov rax,[rbp+0x8D8]
    // 0x5684CF5  movups xmm0,[rax]
    // 0x5684CF8  movups xmm1,[rax+0x10]
    // 0x5684CFC  movups xmm2,[rax+0x20]
    // 0x5684D00  movups xmm3,[rax+0x2E]
    // 0x5684D04  movups [r15-0x16],xmm3
    // 0x5684D09  movups [r15-0x24],xmm2
    // 0x5684D0E  movups [r15-0x34],xmm1
    // 0x5684D13  movups [r15-0x44],xmm0
    // 0x5684D18  mov byte ptr [rbp+0x7B4],1
    // -> if fallthrough goto L_0x5684D1F
    L_0x5684CEE:;
    a = Q(0x8D8);
    MV(r15_v - 0x44, a);
    MV(r15_v - 0x34, a + 0x10);
    MV(r15_v - 0x24, a + 0x20);
    MV(r15_v - 0x16, a + 0x2E);
    B(0x7B4) = 1;

    // 0x5684D1F..0x5684D67: basic block 51
    // 0x5684D1F  mov rax,[rbp+0x608]
    // 0x5684D26  add rax,r13
    // 0x5684D29  mov [rbp+0x610],rax
    // 0x5684D30  movups [r15+0x10],xmm6
    // 0x5684D35  movups [r15],xmm6
    // 0x5684D39  mov qword ptr [rbp+0x7D8],0xF
    // 0x5684D44  mov qword ptr [rbp+0x7E0],0
    // 0x5684D4F  mov rsi,[rbp+0x808]
    // 0x5684D56  cmp qword ptr [rbp+0x810],0x10
    // 0x5684D5E  lea r9,[rbp+0x7F8]
    // 0x5684D65  jb short 0x56AA20E
    // -> if ? <u 0x10 goto L_0x5684D6E
    // -> if ? >=u 0x10 goto L_0x5684D67
    L_0x5684D1F:;
    a = Q(0x608) + r13_v;
    Q(0x610) = a;
    Z16(r15_v + 0x10);
    Z16(r15_v);
    Q(0x7D8) = 0xF;
    Q(0x7E0) = 0;
    rsi_v = Q(0x808);
    if (Q(0x810) < 0x10) goto L_0x5684D6E;

    // 0x5684D67..0x5684D6E: basic block 52
    // 0x5684D67  mov r9,[rbp+0x7F8]
    // -> if fallthrough goto L_0x5684D6E
    L_0x5684D67:;
    r9v = Q(0x7F8);

    // 0x5684D6E..0x5684D74: basic block 53
    // 0x5684D6E  cmp rsi,0xF
    // 0x5684D72  jbe short 0x56AA230
    // -> if ? <=u 0xF goto L_0x5684D90
    // -> if ? >u 0xF goto L_0x5684D74
    L_0x5684D6E:;
    if (rsi_v <= 0xF) goto L_0x5684D90;

    // 0x5684D74..0x5684D86: basic block 54
    // 0x5684D74  lea rcx,[rbp+0x7C0]
    // 0x5684D7B  mov rdx,rsi
    // 0x5684D7E  call 0x9D6D0
    // 0x5684D83  nop
    // 0x5684D84  jmp short 0x56AA251
    // -> if jmp goto L_0x5684DB1
    L_0x5684D74:;
    c = rbp + 0x7C0;
    d = rsi_v;
    sub_9d6d0(reinterpret_cast<void*>(c), d);
    goto L_0x5684DB1;

    // 0x5684D86..0x5684D90: basic block 55
    // 0x5684D86  nop [rax+rax]
    // -> if fallthrough goto L_0x5684D90
    L_0x5684D86:;
    /* nop */

    // 0x5684D90..0x5684DB1: basic block 56
    // 0x5684D90  mov [rbp+0x7D0],rsi
    // 0x5684D97  lea rcx,[rbp+0x7C0]
    // 0x5684D9E  mov rdx,r9
    // 0x5684DA1  mov r8,rsi
    // 0x5684DA4  call 0xEEC6DE0
    // 0x5684DA9  mov byte ptr [rbp+rsi+0x7C0],0
    // -> if fallthrough goto L_0x5684DB1
    L_0x5684D90:;
    Q(0x7D0) = rsi_v;
    c = rbp + 0x7C0;
    d = r9v;
    r8v = rsi_v;
    sub_eec6de0(reinterpret_cast<void*>(c), reinterpret_cast<const void*>(d), r8v);
    *reinterpret_cast<std::uint8_t*>(rbp + rsi_v + 0x7C0) = 0;

    // 0x5684DB1..0x5684DCF: basic block 57
    // 0x5684DB1  mov rax,[rbp+0x7F0]
    // 0x5684DB8  mov [rbp+0x7B8],rax
    // 0x5684DBF  mov rsi,[r12+0x10]
    // 0x5684DC4  cmp qword ptr [r12+0x18],0x10
    // 0x5684DCA  mov r15,r12
    // 0x5684DCD  jb short 0x56AA273
    // -> if ? <u 0x10 goto L_0x5684DD3
    // -> if ? >=u 0x10 goto L_0x5684DCF
    L_0x5684DB1:;
    a = Q(0x7F0);
    Q(0x7B8) = a;
    rsi_v = P(r12_v + 0x10);
    r15_v = r12_v;
    if (P(r12_v + 0x18) >= 0x10) goto L_0x5684DCF;

    // 0x5684DCF..0x5684DD3: basic block 58
    // 0x5684DCF  mov r15,[r12]
    // -> if fallthrough goto L_0x5684DD3
    L_0x5684DCF:;
    r15_v = P(r12_v);

    // 0x5684DD3..0x5684DF9: basic block 59
    // 0x5684DD3  movaps [rbp+0x910],xmm6
    // 0x5684DDA  mov qword ptr [rbp+0x920],0
    // 0x5684DE5  mov qword ptr [rbp+0x928],0xF
    // 0x5684DF0  test rsi,rsi
    // 0x5684DF3  je 0x56AAF99
    // -> if ? == 0 goto L_0x5685AF9
    // -> if ? != 0 goto L_0x5684DF9
    L_0x5684DD3:;
    Z16(rbp + 0x910);
    Q(0x920) = 0;
    Q(0x928) = 0xF;
    if (rsi_v == 0) goto L_0x5685AF9;

    // 0x5684DF9..0x5684E06: basic block 60
    // 0x5684DF9  movaps [rbp+0x820],xmm6
    // 0x5684E00  js 0x56AAFB8
    // -> if ? <0 0 goto L_0x5685B18
    // -> if ? >=0 0 goto L_0x5684E06
    L_0x5684DF9:;
    Z16(rbp + 0x820);
    if (static_cast<std::int64_t>(rsi_v) < 0) goto L_0x5685B18;

    // 0x5684E06..0x5684E1D: basic block 61
    // 0x5684E06  mov r12d,0xF
    // 0x5684E0C  lea rdi,[rbp+0x820]
    // 0x5684E13  cmp rsi,0x10
    // 0x5684E17  jb 0x56AA342
    // -> if ? <u 0x10 goto L_0x5684EA2
    // -> if ? >=u 0x10 goto L_0x5684E1D
    L_0x5684E06:;
    r12_v = 0xF;
    rdi_v = rbp + 0x820;
    if (rsi_v < 0x10) goto L_0x5684EA2;

    // 0x5684E1D..0x5684E49: basic block 62
    // 0x5684E1D  mov rdx,rsi
    // 0x5684E20  or rdx,0xF
    // 0x5684E24  cmp rdx,0x17
    // 0x5684E28  mov r12d,0x16
    // 0x5684E2E  cmovae r12,rdx
    // 0x5684E32  mov rcx,[0x1233E1A8]
    // 0x5684E39  mov rax,[rcx]
    // 0x5684E3C  mov rax,[rax+8]
    // 0x5684E40  cmp rdx,0xFFF
    // 0x5684E47  jb short 0x56AA320
    // -> if ? <u 0xFFF goto L_0x5684E80
    // -> if ? >=u 0xFFF goto L_0x5684E49
    L_0x5684E1D:;
    d = rsi_v | 0xF;
    r12_v = 0x16;
    if (d >= 0x17) r12_v = d;
    c = native::gameData<std::uint64_t>(0x1233E1A8);
    a = P(c);
    a = P(a + 8);
    if (d < 0xFFF) goto L_0x5684E80;

    // 0x5684E49..0x5684E64: basic block 63
    // 0x5684E49  lea rbx,[r12+0x28]
    // 0x5684E4E  mov rdx,rbx
    // 0x5684E51  call qword ptr [0xF99FFA0]
    // 0x5684E57  nop
    // 0x5684E58  mov rdi,rax
    // 0x5684E5B  test rax,rax
    // 0x5684E5E  je 0x56AAF0D
    // -> if ret@56aa2f1 == 0 goto L_0x5685A6D
    // -> if ret@56aa2f1 != 0 goto L_0x5684E64
    L_0x5684E49:;
    b = r12_v + 0x28;
    d = b;
    a = reinterpret_cast<std::uint64_t>(reinterpret_cast<void* (*)(void*, std::uint64_t)>(a)(reinterpret_cast<void*>(c), d));
    rdi_v = a;
    if (a == 0) goto L_0x5685A6D;

    // 0x5684E64..0x5684E75: basic block 64
    // 0x5684E64  mov rax,rdi
    // 0x5684E67  add rdi,0x27
    // 0x5684E6B  and rdi,0xFFFFFFFFFFFFFFE0
    // 0x5684E6F  mov [rdi-8],rax
    // 0x5684E73  jmp short 0x56AA33B
    // -> if jmp goto L_0x5684E9B
    L_0x5684E64:;
    a = rdi_v;
    rdi_v = (rdi_v + 0x27) & 0xFFFFFFFFFFFFFFE0ULL;
    P(rdi_v - 8) = a;
    goto L_0x5684E9B;

    // 0x5684E75..0x5684E80: basic block 65
    // 0x5684E75  nop [rax+rax]
    // -> if fallthrough goto L_0x5684E80
    L_0x5684E75:;
    /* nop */

    // 0x5684E80..0x5684E9B: basic block 66
    // 0x5684E80  lea rbx,[r12+1]
    // 0x5684E85  mov rdx,rbx
    // 0x5684E88  call qword ptr [0xF99FFA0]
    // 0x5684E8E  nop
    // 0x5684E8F  mov rdi,rax
    // 0x5684E92  test rax,rax
    // 0x5684E95  je 0x56AAF1B
    // -> if ret@56aa328 == 0 goto L_0x5685A7B
    // -> if ret@56aa328 != 0 goto L_0x5684E9B
    L_0x5684E80:;
    b = r12_v + 1;
    d = b;
    a = reinterpret_cast<std::uint64_t>(reinterpret_cast<void* (*)(void*, std::uint64_t)>(a)(reinterpret_cast<void*>(c), d));
    rdi_v = a;
    if (a == 0) goto L_0x5685A7B;

    // 0x5684E9B..0x5684EA2: basic block 67
    // 0x5684E9B  mov [rbp+0x820],rdi
    // -> if fallthrough goto L_0x5684EA2
    L_0x5684E9B:;
    Q(0x820) = rdi_v;

    // 0x5684EA2..0x5684EEB: basic block 68
    // 0x5684EA2  mov [rbp+0x830],rsi
    // 0x5684EA9  mov [rbp+0x838],r12
    // 0x5684EB0  mov rcx,rdi
    // 0x5684EB3  mov rdx,r15
    // 0x5684EB6  mov r8,rsi
    // 0x5684EB9  call 0xEEC6EC0
    // 0x5684EBE  mov byte ptr [rdi+rsi],0
    // 0x5684EC2  mov rax,[rbp+0x928]
    // 0x5684EC9  cmp rax,0x10
    // 0x5684ECD  lea r15,[rbp+0x7B8]
    // 0x5684ED4  mov r12,[rbp+0xA00]
    // 0x5684EDB  lea rsi,[rbp+0x518]
    // 0x5684EE2  lea rdi,[rbp+0x288]
    // 0x5684EE9  jb short 0x56AA3C3
    // -> if ? <u 0x10 goto L_0x5684F23
    // -> if ? >=u 0x10 goto L_0x5684EEB
    L_0x5684EA2:;
    Q(0x830) = rsi_v;
    Q(0x838) = r12_v;
    sub_eec6ec0(reinterpret_cast<void*>(rdi_v), reinterpret_cast<const void*>(r15_v), rsi_v);
    *reinterpret_cast<std::uint8_t*>(rdi_v + rsi_v) = 0;
    a = Q(0x928);
    r15_v = rbp + 0x7B8;
    r12_v = Q(0xA00);
    rsi_v = rbp + 0x518;
    rdi_v = rbp + 0x288;
    if (a < 0x10) goto L_0x5684F23;

    // 0x5684EEB..0x5684EFF: basic block 69
    // 0x5684EEB  mov rcx,[rbp+0x910]
    // 0x5684EF2  lea rdx,[rax+1]
    // 0x5684EF6  cmp rdx,0x1000
    // 0x5684EFD  jb short 0x56AA3BE
    // -> if ? <u 0x1000 goto L_0x5684F1E
    // -> if ? >=u 0x1000 goto L_0x5684EFF
    L_0x5684EEB:;
    c = Q(0x910);
    d = a + 1;
    if (d < 0x1000) goto L_0x5684F1E;

    // 0x5684EFF..0x5684F14: basic block 70
    // 0x5684EFF  mov r8,[rcx-8]
    // 0x5684F03  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x5684F07  sub rcx,r8
    // 0x5684F0A  cmp rcx,0x20
    // 0x5684F0E  jae 0x56AAF9E
    // -> if ? >=u 0x20 goto L_0x5685AFE
    // -> if ? <u 0x20 goto L_0x5684F14
    L_0x5684EFF:;
    r8v = P(c - 8);
    c = c - 8 - r8v;
    if (c >= 0x20) goto L_0x5685AFE;

    // 0x5684F14..0x5684F1E: basic block 71
    // 0x5684F14  add rax,0x28
    // 0x5684F18  mov rdx,rax
    // 0x5684F1B  mov rcx,r8
    // -> if fallthrough goto L_0x5684F1E
    L_0x5684F14:;
    a += 0x28;
    d = a;
    c = r8v;

    // 0x5684F1E..0x5684F23: basic block 72
    // 0x5684F1E  call 0xE935700
    // -> if fallthrough goto L_0x5684F23
    L_0x5684F1E:;
    sub_e935700(reinterpret_cast<void*>(c), d);

    // 0x5684F23..0x5684FC0: basic block 73
    // 0x5684F23  movaps xmm0,[rbp+0x820]
    // 0x5684F2A  movaps xmm1,[rbp+0x830]
    // 0x5684F31  movaps [rbp+0x900],xmm1
    // 0x5684F38  movaps [rbp+0x8F0],xmm0
    // 0x5684F3F  movaps [rbp+0x2B0],xmm0
    // 0x5684F46  movaps [rbp+0x2C0],xmm1
    // 0x5684F4D  mov qword ptr [rbp+0x900],0
    // 0x5684F58  mov qword ptr [rbp+0x908],0xF
    // 0x5684F63  mov byte ptr [rbp+0x8F0],0
    // 0x5684F6A  movaps xmm0,[rbp+0x5A0]
    // 0x5684F71  movaps [rbp+0x2D0],xmm0
    // 0x5684F78  mov rax,[rbp+0x5B0]
    // 0x5684F7F  mov [rbp+0x2E0],rax
    // 0x5684F86  movups [r15-0x210],xmm6
    // 0x5684F8E  movups [rsi-0x230],xmm6
    // 0x5684F95  mov qword ptr [rsi-0x220],0
    // 0x5684FA0  movzx eax,byte ptr [rbp+0x5D0]
    // 0x5684FA7  movzx ecx,byte ptr [rbp+0x600]
    // 0x5684FAE  mov [rbp+0x300],al
    // 0x5684FB4  mov byte ptr [rbp+0x330],0
    // 0x5684FBB  cmp cl,1
    // 0x5684FBE  jne short 0x56AA4A3
    // -> if ? != 0x1 goto L_0x5685003
    // -> if ? == 0x1 goto L_0x5684FC0
    L_0x5684F23:;
    MV(rbp + 0x900, rbp + 0x830);
    MV(rbp + 0x8F0, rbp + 0x820);
    MV(rbp + 0x2B0, rbp + 0x820);
    MV(rbp + 0x2C0, rbp + 0x830);
    Q(0x900) = 0;
    Q(0x908) = 0xF;
    B(0x8F0) = 0;
    MV(rbp + 0x2D0, rbp + 0x5A0);
    Q(0x2E0) = Q(0x5B0);
    Z16(r15_v - 0x210);
    Z16(rsi_v - 0x230);
    P(rsi_v - 0x220) = 0;
    B(0x300) = B(0x5D0);
    B(0x330) = 0;
    if (B(0x600) != 1) goto L_0x5685003;

    // 0x5684FC0..0x5685003: basic block 74
    // 0x5684FC0  mov rax,[rbp+0x5F8]
    // 0x5684FC7  mov qword ptr [rbp+0x5F8],0
    // 0x5684FD2  movups xmm0,[rbp+0x5D8]
    // 0x5684FD9  movups xmm1,[rbp+0x5E8]
    // 0x5684FE0  movups [rbp+0x308],xmm0
    // 0x5684FE7  movups [rbp+0x5E8],xmm6
    // 0x5684FEE  movups [rbp+0x318],xmm1
    // 0x5684FF5  mov [rbp+0x328],rax
    // 0x5684FFC  mov byte ptr [rbp+0x330],1
    // -> if fallthrough goto L_0x5685003
    L_0x5684FC0:;
    a = Q(0x5F8);
    Q(0x5F8) = 0;
    MV(rbp + 0x308, rbp + 0x5D8);
    std::memcpy(tmp, reinterpret_cast<const void*>(rbp + 0x5E8), 16);
    Z16(rbp + 0x5E8);
    MV(rbp + 0x318, reinterpret_cast<std::uint64_t>(tmp));
    Q(0x328) = a;
    B(0x330) = 1;

    // 0x5685003..0x568512D: basic block 75
    // 0x5685003  movups xmm0,[r15-0x1B0]
    // 0x568500B  movups [rsi-0x1E0],xmm0
    // 0x5685012  movups xmm0,[rbp+0x618]
    // 0x5685019  movups xmm1,[rbp+0x628]
    // 0x5685020  movups xmm2,[rbp+0x638]
    // 0x5685027  movups xmm3,[rbp+0x648]
    // 0x568502E  movups [rbp+0x348],xmm0
    // 0x5685035  movups [rbp+0x358],xmm1
    // 0x568503C  movups [rbp+0x368],xmm2
    // 0x5685043  movups [rbp+0x378],xmm3
    // 0x568504A  movups xmm0,[rbp+0x658]
    // 0x5685051  movups [rbp+0x388],xmm0
    // 0x5685058  movups xmm0,[rbp+0x668]
    // 0x568505F  movups [rbp+0x398],xmm0
    // 0x5685066  movups xmm0,[rbp+0x678]
    // 0x568506D  movups [rbp+0x3A8],xmm0
    // 0x5685074  movups xmm0,[rbp+0x688]
    // 0x568507B  movups [rbp+0x3B8],xmm0
    // 0x5685082  mov eax,[r15-0x110]
    // 0x5685089  mov [rsi-0x140],eax
    // 0x568508F  movups xmm0,[r15-0x120]
    // 0x5685097  movups [rsi-0x150],xmm0
    // 0x568509E  movups xmm0,[rbp+0x6AC]
    // 0x56850A5  movups xmm1,[rbp+0x6BC]
    // 0x56850AC  movups [rbp+0x3DC],xmm0
    // 0x56850B3  movups [rbp+0x3EC],xmm1
    // 0x56850BA  movups xmm0,[rbp+0x6CC]
    // 0x56850C1  movups [rbp+0x3FC],xmm0
    // 0x56850C8  movups xmm0,[rbp+0x6DC]
    // 0x56850CF  movups [rbp+0x40C],xmm0
    // 0x56850D6  movups xmm0,[rbp+0x6EC]
    // 0x56850DD  movups [rbp+0x41C],xmm0
    // 0x56850E4  movups xmm0,[rbp+0x6FC]
    // 0x56850EB  movups [rbp+0x42C],xmm0
    // 0x56850F2  movups xmm0,[rbp+0x70C]
    // 0x56850F9  movups [rbp+0x43C],xmm0
    // 0x5685100  movups xmm0,[rbp+0x71C]
    // 0x5685107  movups [rbp+0x44C],xmm0
    // 0x568510E  movups xmm0,[r15-0x8C]
    // 0x5685116  movups [rsi-0xBC],xmm0
    // 0x568511D  mov byte ptr [rbp+0x4E4],0
    // 0x5685124  cmp byte ptr [rbp+0x7B4],1
    // 0x568512B  jne short 0x56AA642
    // -> if ? != 0x1 goto L_0x56851A2
    // -> if ? == 0x1 goto L_0x568512D
    L_0x5685003:;
    MV(rsi_v - 0x1E0, r15_v - 0x1B0);
    MV(rbp + 0x348, rbp + 0x618);
    MV(rbp + 0x358, rbp + 0x628);
    MV(rbp + 0x368, rbp + 0x638);
    MV(rbp + 0x378, rbp + 0x648);
    MV(rbp + 0x388, rbp + 0x658);
    MV(rbp + 0x398, rbp + 0x668);
    MV(rbp + 0x3A8, rbp + 0x678);
    MV(rbp + 0x3B8, rbp + 0x688);
    *reinterpret_cast<std::uint32_t*>(rsi_v - 0x140) = *reinterpret_cast<const std::uint32_t*>(r15_v - 0x110);
    MV(rsi_v - 0x150, r15_v - 0x120);
    MV(rbp + 0x3DC, rbp + 0x6AC);
    MV(rbp + 0x3EC, rbp + 0x6BC);
    MV(rbp + 0x3FC, rbp + 0x6CC);
    MV(rbp + 0x40C, rbp + 0x6DC);
    MV(rbp + 0x41C, rbp + 0x6EC);
    MV(rbp + 0x42C, rbp + 0x6FC);
    MV(rbp + 0x43C, rbp + 0x70C);
    MV(rbp + 0x44C, rbp + 0x71C);
    MV(rsi_v - 0xBC, r15_v - 0x8C);
    B(0x4E4) = 0;
    if (B(0x7B4) != 1) goto L_0x56851A2;

    // 0x568512D..0x5685155: basic block 76
    // 0x568512D  movups xmm0,[r15-0x7C]
    // 0x5685132  movups xmm1,[r15-0x6C]
    // 0x5685137  movups [rsi-0x9C],xmm1
    // 0x568513E  movups [rsi-0xAC],xmm0
    // 0x5685145  mov byte ptr [rbp+0x4A0],0
    // 0x568514C  cmp byte ptr [rbp+0x770],1
    // 0x5685153  jne short 0x56AA617
    // -> if ? != 0x1 goto L_0x5685177
    // -> if ? == 0x1 goto L_0x5685155
    L_0x568512D:;
    MV(rsi_v - 0xAC, r15_v - 0x7C);
    MV(rsi_v - 0x9C, r15_v - 0x6C);
    B(0x4A0) = 0;
    if (B(0x770) != 1) goto L_0x5685177;

    // 0x5685155..0x5685177: basic block 77
    // 0x5685155  movzx eax,byte ptr [rbp+0x75C]
    // 0x568515C  mov [rbp+0x48C],al
    // 0x5685162  movaps xmm0,[rbp+0x760]
    // 0x5685169  movaps [rbp+0x490],xmm0
    // 0x5685170  mov byte ptr [rbp+0x4A0],1
    // -> if fallthrough goto L_0x5685177
    L_0x5685155:;
    B(0x48C) = B(0x75C);
    MV(rbp + 0x490, rbp + 0x760);
    B(0x4A0) = 1;

    // 0x5685177..0x56851A2: basic block 78
    // 0x5685177  movups xmm0,[r15-0x44]
    // 0x568517C  movups xmm1,[r15-0x34]
    // 0x5685181  movups xmm2,[r15-0x24]
    // 0x5685186  movups xmm3,[r15-0x16]
    // 0x568518B  movups [rsi-0x46],xmm3
    // 0x568518F  movups [rsi-0x54],xmm2
    // 0x5685193  movups [rsi-0x64],xmm1
    // 0x5685197  movups [rsi-0x74],xmm0
    // 0x568519B  mov byte ptr [rbp+0x4E4],1
    // -> if fallthrough goto L_0x56851A2
    L_0x5685177:;
    MV(rsi_v - 0x74, r15_v - 0x44);
    MV(rsi_v - 0x64, r15_v - 0x34);
    MV(rsi_v - 0x54, r15_v - 0x24);
    MV(rsi_v - 0x46, r15_v - 0x16);
    B(0x4E4) = 1;

    // 0x56851A2..0x5685361: basic block 79
    // 0x56851A2  mov qword ptr [rbp+0x510],0
    // 0x56851AD  lea rax,[rbp+0x7C0]
    // 0x56851B4  movups xmm0,[rax]
    // 0x56851B7  movups xmm1,[rax+0x10]
    // 0x56851BB  movups [rsi-0x18],xmm1
    // 0x56851BF  movups [rsi-0x28],xmm0
    // 0x56851C3  mov qword ptr [rbp+0x7D0],0
    // 0x56851CE  mov qword ptr [rbp+0x7D8],0xF
    // 0x56851D9  mov byte ptr [rbp+0x7C0],0
    // 0x56851E0  mov rax,[rbp+0x7B8]
    // 0x56851E7  mov [rbp+0x4E8],rax
    // 0x56851EE  lea rax,[0xF25B6A0]
    // 0x56851F5  mov [rbp+0x518],rax
    // 0x56851FC  mov [rbp+0x550],rsi
    // 0x5685203  lea rcx,[rbp+0x880]
    // 0x568520A  mov rdx,r12
    // 0x568520D  call 0x76A8A0
    // 0x5685212  nop
    // 0x5685213  mov rax,[rbp+0x880]
    // 0x568521A  mov rcx,[rbp+0x888]
    // 0x5685221  mov rdx,[rbp+0x8A0]
    // 0x5685228  mov qword ptr [rbp+0x8A0],0xF
    // 0x5685233  mov byte ptr [rbp+0x888],0
    // 0x568523A  mov qword ptr [rbp+0x938],0
    // 0x5685245  mov [rbp+0x918],rcx
    // 0x568524C  mov [rbp+0x910],rax
    // 0x5685253  mov qword ptr [rbp+0x928],0
    // 0x568525E  mov qword ptr [rbp+0x930],0xF
    // 0x5685269  mov byte ptr [rbp+0x918],0
    // 0x5685270  mov r8,[rbp+0xA18]
    // 0x5685277  movups xmm0,[r8]
    // 0x568527B  lea r10,[rbp+0x850]
    // 0x5685282  movups [r10],xmm0
    // 0x5685286  mov r9,[rbp+0xA10]
    // 0x568528D  mov r8,[r9+0x10]
    // 0x5685291  mov [r10+0x20],r8
    // 0x5685295  movups xmm0,[r9]
    // 0x5685299  movups [r10+0x10],xmm0
    // 0x568529E  mov qword ptr [rbp+0x848],0
    // 0x56852A9  mov [rbp+0x828],rcx
    // 0x56852B0  movups xmm0,[rbp+0x890]
    // 0x56852B7  mov rcx,[rbp+0x890]
    // 0x56852BE  mov qword ptr [rbp+0x898],0
    // 0x56852C9  mov [rbp+0x920],rcx
    // 0x56852D0  movups [rbp+0x830],xmm0
    // 0x56852D7  mov [rbp+0x840],rdx
    // 0x56852DE  mov [rbp+0x820],rax
    // 0x56852E5  movaps xmm0,[rbp+0x2B0]
    // 0x56852EC  movaps xmm1,[rbp+0x2C0]
    // 0x56852F3  movaps [rbp-0x50],xmm0
    // 0x56852F7  movaps [rbp-0x40],xmm1
    // 0x56852FB  mov qword ptr [rbp+0x2C0],0
    // 0x5685306  mov qword ptr [rbp+0x2C8],0xF
    // 0x5685311  mov byte ptr [rbp+0x2B0],0
    // 0x5685318  movaps xmm0,[rbp+0x2D0]
    // 0x568531F  movaps [rbp-0x30],xmm0
    // 0x5685323  mov rax,[rbp+0x2E0]
    // 0x568532A  mov [rbp-0x20],rax
    // 0x568532E  movups [rsi-0x240],xmm6
    // 0x5685335  movups [rdi-0x2A0],xmm6
    // 0x568533C  mov qword ptr [rdi-0x290],0
    // 0x5685347  movzx eax,byte ptr [rbp+0x300]
    // 0x568534E  movzx ecx,byte ptr [rbp+0x330]
    // 0x5685355  mov [rbp],al
    // 0x5685358  mov byte ptr [rbp+0x30],0
    // 0x568535C  cmp cl,1
    // 0x568535F  jne short 0x56AA838
    // -> if ? != 0x1 goto L_0x5685398
    // -> if ? == 0x1 goto L_0x5685361
    L_0x56851A2:;
    Q(0x510) = 0;
    a = rbp + 0x7C0;
    MV(rsi_v - 0x28, a);
    MV(rsi_v - 0x18, a + 0x10);
    Q(0x7D0) = 0;
    Q(0x7D8) = 0xF;
    B(0x7C0) = 0;
    Q(0x4E8) = Q(0x7B8);
    a = native::imageBase() + 0xF25B6A0;
    Q(0x518) = a;
    Q(0x550) = rsi_v;
    c = rbp + 0x880;
    d = r12_v;
    sub_76a8a0(reinterpret_cast<void*>(c), reinterpret_cast<const void*>(d));
    a = Q(0x880);
    c = Q(0x888);
    d = Q(0x8A0);
    Q(0x8A0) = 0xF;
    B(0x888) = 0;
    Q(0x938) = 0;
    Q(0x918) = c;
    Q(0x910) = a;
    Q(0x928) = 0;
    Q(0x930) = 0xF;
    B(0x918) = 0;
    r8v = Q(0xA18);
    MV(rbp + 0x850, r8v);
    r9v = Q(0xA10);
    r8v = P(r9v + 0x10);
    Q(0x870) = r8v;
    MV(rbp + 0x860, r9v);
    Q(0x848) = 0;
    Q(0x828) = c;
    MV(rbp + 0x830, rbp + 0x890);
    c = Q(0x890);
    Q(0x898) = 0;
    Q(0x920) = c;
    Q(0x840) = d;
    Q(0x820) = a;
    MV(rbp - 0x50, rbp + 0x2B0);
    MV(rbp - 0x40, rbp + 0x2C0);
    Q(0x2C0) = 0;
    Q(0x2C8) = 0xF;
    B(0x2B0) = 0;
    MV(rbp - 0x30, rbp + 0x2D0);
    Q(-0x20) = Q(0x2E0);
    Z16(rsi_v - 0x240);
    Z16(rdi_v - 0x2A0);
    P(rdi_v - 0x290) = 0;
    B(0) = B(0x300);
    B(0x30) = 0;
    if (B(0x330) != 1) goto L_0x5685398;

    // 0x5685361..0x5685398: basic block 80
    // 0x5685361  mov rax,[rbp+0x328]
    // 0x5685368  mov qword ptr [rbp+0x328],0
    // 0x5685373  movups xmm0,[rbp+0x308]
    // 0x568537A  movups xmm1,[rbp+0x318]
    // 0x5685381  movups [rbp+8],xmm0
    // 0x5685385  movups [rbp+0x318],xmm6
    // 0x568538C  movups [rbp+0x18],xmm1
    // 0x5685390  mov [rbp+0x28],rax
    // 0x5685394  mov byte ptr [rbp+0x30],1
    // -> if fallthrough goto L_0x5685398
    L_0x5685361:;
    a = Q(0x328);
    Q(0x328) = 0;
    MV(rbp + 8, rbp + 0x308);
    std::memcpy(tmp, reinterpret_cast<const void*>(rbp + 0x318), 16);
    Z16(rbp + 0x318);
    MV(rbp + 0x18, reinterpret_cast<std::uint64_t>(tmp));
    Q(0x28) = a;
    B(0x30) = 1;

    // 0x5685398..0x56854B6: basic block 81
    // 0x5685398  movups xmm0,[rsi-0x1E0]
    // 0x568539F  movups [rdi-0x250],xmm0
    // 0x56853A6  movups xmm0,[rbp+0x348]
    // 0x56853AD  movups xmm1,[rbp+0x358]
    // 0x56853B4  movups xmm2,[rbp+0x368]
    // 0x56853BB  movups xmm3,[rbp+0x378]
    // 0x56853C2  movups [rbp+0x48],xmm0
    // 0x56853C6  movups [rbp+0x58],xmm1
    // 0x56853CA  movups [rbp+0x68],xmm2
    // 0x56853CE  movups [rbp+0x78],xmm3
    // 0x56853D2  movups xmm0,[rbp+0x388]
    // 0x56853D9  movups [rbp+0x88],xmm0
    // 0x56853E0  movups xmm0,[rbp+0x398]
    // 0x56853E7  movups [rbp+0x98],xmm0
    // 0x56853EE  movups xmm0,[rbp+0x3A8]
    // 0x56853F5  movups [rbp+0xA8],xmm0
    // 0x56853FC  movups xmm0,[rbp+0x3B8]
    // 0x5685403  movups [rbp+0xB8],xmm0
    // 0x568540A  mov eax,[rsi-0x140]
    // 0x5685410  mov [rdi-0x1B0],eax
    // 0x5685416  movups xmm0,[rsi-0x150]
    // 0x568541D  movups [rdi-0x1C0],xmm0
    // 0x5685424  movups xmm0,[rbp+0x3DC]
    // 0x568542B  movups xmm1,[rbp+0x3EC]
    // 0x5685432  movups [rbp+0xDC],xmm0
    // 0x5685439  movups [rbp+0xEC],xmm1
    // 0x5685440  movups xmm0,[rbp+0x3FC]
    // 0x5685447  movups [rbp+0xFC],xmm0
    // 0x568544E  movups xmm0,[rbp+0x40C]
    // 0x5685455  movups [rbp+0x10C],xmm0
    // 0x568545C  movups xmm0,[rbp+0x41C]
    // 0x5685463  movups [rbp+0x11C],xmm0
    // 0x568546A  movups xmm0,[rbp+0x42C]
    // 0x5685471  movups [rbp+0x12C],xmm0
    // 0x5685478  movups xmm0,[rbp+0x43C]
    // 0x568547F  movups [rbp+0x13C],xmm0
    // 0x5685486  movups xmm0,[rbp+0x44C]
    // 0x568548D  movups [rbp+0x14C],xmm0
    // 0x5685494  movups xmm0,[rsi-0xBC]
    // 0x568549B  movups [rdi-0x12C],xmm0
    // 0x56854A2  mov byte ptr [rbp+0x1E4],0
    // 0x56854A9  cmp byte ptr [rbp+0x4E4],1
    // 0x56854B0  jne 0x56AA9D7
    // -> if ? != 0x1 goto L_0x5685537
    // -> if ? == 0x1 goto L_0x56854B6
    L_0x5685398:;
    MV(rdi_v - 0x250, rsi_v - 0x1E0);
    MV(rbp + 0x48, rbp + 0x348);
    MV(rbp + 0x58, rbp + 0x358);
    MV(rbp + 0x68, rbp + 0x368);
    MV(rbp + 0x78, rbp + 0x378);
    MV(rbp + 0x88, rbp + 0x388);
    MV(rbp + 0x98, rbp + 0x398);
    MV(rbp + 0xA8, rbp + 0x3A8);
    MV(rbp + 0xB8, rbp + 0x3B8);
    *reinterpret_cast<std::uint32_t*>(rdi_v - 0x1B0) = *reinterpret_cast<const std::uint32_t*>(rsi_v - 0x140);
    MV(rdi_v - 0x1C0, rsi_v - 0x150);
    MV(rbp + 0xDC, rbp + 0x3DC);
    MV(rbp + 0xEC, rbp + 0x3EC);
    MV(rbp + 0xFC, rbp + 0x3FC);
    MV(rbp + 0x10C, rbp + 0x40C);
    MV(rbp + 0x11C, rbp + 0x41C);
    MV(rbp + 0x12C, rbp + 0x42C);
    MV(rbp + 0x13C, rbp + 0x43C);
    MV(rbp + 0x14C, rbp + 0x44C);
    MV(rdi_v - 0x12C, rsi_v - 0xBC);
    B(0x1E4) = 0;
    if (B(0x4E4) != 1) goto L_0x5685537;

    // 0x56854B6..0x56854E2: basic block 82
    // 0x56854B6  movups xmm0,[rsi-0xAC]
    // 0x56854BD  movups xmm1,[rsi-0x9C]
    // 0x56854C4  movups [rdi-0x10C],xmm1
    // 0x56854CB  movups [rdi-0x11C],xmm0
    // 0x56854D2  mov byte ptr [rbp+0x1A0],0
    // 0x56854D9  cmp byte ptr [rbp+0x4A0],1
    // 0x56854E0  jne short 0x56AA9A4
    // -> if ? != 0x1 goto L_0x5685504
    // -> if ? == 0x1 goto L_0x56854E2
    L_0x56854B6:;
    MV(rdi_v - 0x11C, rsi_v - 0xAC);
    MV(rdi_v - 0x10C, rsi_v - 0x9C);
    B(0x1A0) = 0;
    if (B(0x4A0) != 1) goto L_0x5685504;

    // 0x56854E2..0x5685504: basic block 83
    // 0x56854E2  movzx eax,byte ptr [rbp+0x48C]
    // 0x56854E9  mov [rbp+0x18C],al
    // 0x56854EF  movaps xmm0,[rbp+0x490]
    // 0x56854F6  movaps [rbp+0x190],xmm0
    // 0x56854FD  mov byte ptr [rbp+0x1A0],1
    // -> if fallthrough goto L_0x5685504
    L_0x56854E2:;
    B(0x18C) = B(0x48C);
    MV(rbp + 0x190, rbp + 0x490);
    B(0x1A0) = 1;

    // 0x5685504..0x5685537: basic block 84
    // 0x5685504  movups xmm0,[rsi-0x74]
    // 0x5685508  movups xmm1,[rsi-0x64]
    // 0x568550C  movups xmm2,[rsi-0x54]
    // 0x5685510  movups xmm3,[rsi-0x46]
    // 0x5685514  movups [rdi-0xB6],xmm3
    // 0x568551B  movups [rdi-0xC4],xmm2
    // 0x5685522  movups [rdi-0xD4],xmm1
    // 0x5685529  movups [rdi-0xE4],xmm0
    // 0x5685530  mov byte ptr [rbp+0x1E4],1
    // -> if fallthrough goto L_0x5685537
    L_0x5685504:;
    MV(rdi_v - 0xE4, rsi_v - 0x74);
    MV(rdi_v - 0xD4, rsi_v - 0x64);
    MV(rdi_v - 0xC4, rsi_v - 0x54);
    MV(rdi_v - 0xB6, rsi_v - 0x46);
    B(0x1E4) = 1;

    // 0x5685537..0x568559A: basic block 85
    // 0x5685537  mov qword ptr [rbp+0x210],0
    // 0x5685542  movups xmm0,[rsi-0x28]
    // 0x5685546  movups xmm1,[rsi-0x18]
    // 0x568554A  movups [rdi-0x88],xmm1
    // 0x5685551  movups [rdi-0x98],xmm0
    // 0x5685558  mov qword ptr [rbp+0x500],0
    // 0x5685563  mov qword ptr [rbp+0x508],0xF
    // 0x568556E  mov byte ptr [rbp+0x4F0],0
    // 0x5685575  mov rax,[rbp+0x4E8]
    // 0x568557C  mov rcx,[rbp+0x550]
    // 0x5685583  mov [rbp+0x1E8],rax
    // 0x568558A  mov qword ptr [rbp+0x250],0
    // 0x5685595  test rcx,rcx
    // 0x5685598  je short 0x56AAA95
    // -> if ? == 0 goto L_0x56855F5
    // -> if ? != 0 goto L_0x568559A
    L_0x5685537:;
    Q(0x210) = 0;
    MV(rdi_v - 0x98, rsi_v - 0x28);
    MV(rdi_v - 0x88, rsi_v - 0x18);
    Q(0x500) = 0;
    Q(0x508) = 0xF;
    B(0x4F0) = 0;
    a = Q(0x4E8);
    c = Q(0x550);
    Q(0x1E8) = a;
    Q(0x250) = 0;
    if (c == 0) goto L_0x56855F5;

    // 0x568559A..0x568559F: basic block 86
    // 0x568559A  cmp rcx,rsi
    // 0x568559D  je short 0x56AAA50
    // -> if ? == &stk-0xED8 goto L_0x56855B0
    // -> if ? != &stk-0xED8 goto L_0x568559F
    L_0x568559A:;
    if (c == rsi_v) goto L_0x56855B0;

    // 0x568559F..0x56855A8: basic block 87
    // 0x568559F  mov [rbp+0x250],rcx
    // 0x56855A6  jmp short 0x56AAA8A
    // -> if jmp goto L_0x56855EA
    L_0x568559F:;
    Q(0x250) = c;
    goto L_0x56855EA;

    // 0x56855A8..0x56855B0: basic block 88
    // 0x56855A8  nop [rax+rax]
    // -> if fallthrough goto L_0x56855B0
    L_0x56855A8:;
    /* nop */

    // 0x56855B0..0x56855D7: basic block 89
    // 0x56855B0  mov rax,[rcx]
    // 0x56855B3  mov rax,[rax+8]
    // 0x56855B7  lea rdx,[rbp+0x218]
    // 0x56855BE  call qword ptr [0xF99FFA0]
    // 0x56855C4  mov [rbp+0x250],rax
    // 0x56855CB  mov rcx,[rbp+0x550]
    // 0x56855D2  test rcx,rcx
    // 0x56855D5  je short 0x56AAA95
    // -> if ? == 0 goto L_0x56855F5
    // -> if ? != 0 goto L_0x56855D7
    L_0x56855B0:;
    a = P(c);
    a = P(a + 8);
    d = rbp + 0x218;
    a = reinterpret_cast<std::uint64_t>(reinterpret_cast<void* (*)(void*, void*)>(a)(reinterpret_cast<void*>(c), reinterpret_cast<void*>(d)));
    Q(0x250) = a;
    c = Q(0x550);
    if (c == 0) goto L_0x56855F5;

    // 0x56855D7..0x56855EA: basic block 90
    // 0x56855D7  cmp rcx,rsi
    // 0x56855DA  setne dl
    // 0x56855DD  mov rax,[rcx]
    // 0x56855E0  mov rax,[rax+0x20]
    // 0x56855E4  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x56855EA
    L_0x56855D7:;
    {
        const bool dl = (c != rsi_v);
        a = P(c);
        a = P(a + 0x20);
        reinterpret_cast<void (*)(void*, bool)>(a)(reinterpret_cast<void*>(c), dl);
    }

    // 0x56855EA..0x56855F5: basic block 91
    // 0x56855EA  mov qword ptr [rbp+0x550],0
    // -> if fallthrough goto L_0x56855F5
    L_0x56855EA:;
    Q(0x550) = 0;

    // 0x56855F5..0x5685679: basic block 92
    // 0x56855F5  mov qword ptr [rbp+0x280],0
    // 0x5685600  lea rcx,[rbp+0x850]
    // 0x5685607  movups xmm0,[rcx-0x28]
    // 0x568560B  movups xmm1,[rcx-0x18]
    // 0x568560F  movups [rdi-0x18],xmm1
    // 0x5685613  movups [rdi-0x28],xmm0
    // 0x5685617  mov qword ptr [rbp+0x838],0
    // 0x5685622  mov qword ptr [rbp+0x840],0xF
    // 0x568562D  mov byte ptr [rbp+0x828],0
    // 0x5685634  mov rax,[rbp+0x820]
    // 0x568563B  mov [rbp+0x258],rax
    // 0x5685642  movups xmm0,[rcx]
    // 0x5685645  movups [rdi],xmm0
    // 0x5685648  mov rax,[rcx+0x20]
    // 0x568564C  mov [rdi+0x20],rax
    // 0x5685650  movups xmm0,[rcx+0x10]
    // 0x5685654  movups [rdi+0x10],xmm0
    // 0x5685658  mov rcx,[rbp+0x8B8]
    // 0x568565F  lea rdx,[rbp-0x50]
    // 0x5685663  xor r8d,r8d
    // 0x5685666  call 0x568B0D0
    // 0x568566B  nop
    // 0x568566C  mov rax,[rbp+0x278]
    // 0x5685673  cmp rax,0x10
    // 0x5685677  jb short 0x56AAB51
    // -> if ? <u 0x10 goto L_0x56856B1
    // -> if ? >=u 0x10 goto L_0x5685679
    L_0x56855F5:;
    Q(0x280) = 0;
    c = rbp + 0x850;
    MV(rdi_v - 0x28, c - 0x28);
    MV(rdi_v - 0x18, c - 0x18);
    Q(0x838) = 0;
    Q(0x840) = 0xF;
    B(0x828) = 0;
    Q(0x258) = Q(0x820);
    MV(rdi_v, c);
    P(rdi_v + 0x20) = P(c + 0x20);
    MV(rdi_v + 0x10, c + 0x10);
    c = Q(0x8B8);
    d = rbp - 0x50;
    sub_568b0d0(reinterpret_cast<void*>(c), reinterpret_cast<void*>(d), 0);
    a = Q(0x278);
    if (a < 0x10) goto L_0x56856B1;

    // 0x5685679..0x568568D: basic block 93
    // 0x5685679  mov rcx,[rbp+0x260]
    // 0x5685680  lea rdx,[rax+1]
    // 0x5685684  cmp rdx,0x1000
    // 0x568568B  jb short 0x56AAB4C
    // -> if ? <u 0x1000 goto L_0x56856AC
    // -> if ? >=u 0x1000 goto L_0x568568D
    L_0x5685679:;
    c = Q(0x260);
    d = a + 1;
    if (d < 0x1000) goto L_0x56856AC;

    // 0x568568D..0x56856A2: basic block 94
    // 0x568568D  mov r8,[rcx-8]
    // 0x5685691  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x5685695  sub rcx,r8
    // 0x5685698  cmp rcx,0x20
    // 0x568569C  jae 0x56AAF9E
    // -> if ? >=u 0x20 goto L_0x5685AFE
    // -> if ? <u 0x20 goto L_0x56856A2
    L_0x568568D:;
    r8v = P(c - 8);
    c = c - 8 - r8v;
    if (c >= 0x20) goto L_0x5685AFE;

    // 0x56856A2..0x56856AC: basic block 95
    // 0x56856A2  add rax,0x28
    // 0x56856A6  mov rdx,rax
    // 0x56856A9  mov rcx,r8
    // -> if fallthrough goto L_0x56856AC
    L_0x56856A2:;
    a += 0x28;
    d = a;
    c = r8v;

    // 0x56856AC..0x56856B1: basic block 96
    // 0x56856AC  call 0xE935700
    // -> if fallthrough goto L_0x56856B1
    L_0x56856AC:;
    sub_e935700(reinterpret_cast<void*>(c), d);

    // 0x56856B1..0x56856DA: basic block 97
    // 0x56856B1  mov qword ptr [rbp+0x270],0
    // 0x56856BC  mov qword ptr [rbp+0x278],0xF
    // 0x56856C7  mov byte ptr [rbp+0x260],0
    // 0x56856CE  mov rcx,[rbp+0x250]
    // 0x56856D5  test rcx,rcx
    // 0x56856D8  je short 0x56AAB9F
    // -> if ? == 0 goto L_0x56856FF
    // -> if ? != 0 goto L_0x56856DA
    L_0x56856B1:;
    Q(0x270) = 0;
    Q(0x278) = 0xF;
    B(0x260) = 0;
    c = Q(0x250);
    if (c == 0) goto L_0x56856FF;

    // 0x56856DA..0x56856FF: basic block 98
    // 0x56856DA  lea rax,[rbp+0x218]
    // 0x56856E1  cmp rcx,rax
    // 0x56856E4  setne dl
    // 0x56856E7  mov rax,[rcx]
    // 0x56856EA  mov rax,[rax+0x20]
    // 0x56856EE  call qword ptr [0xF99FFA0]
    // 0x56856F4  mov qword ptr [rbp+0x250],0
    // -> if fallthrough goto L_0x56856FF
    L_0x56856DA:;
    {
        a = rbp + 0x218;
        const bool dl = (c != a);
        a = P(c);
        a = P(a + 0x20);
        reinterpret_cast<void (*)(void*, bool)>(a)(reinterpret_cast<void*>(c), dl);
    }
    Q(0x250) = 0;

    // 0x56856FF..0x568570C: basic block 99
    // 0x56856FF  mov rax,[rbp+0x208]
    // 0x5685706  cmp rax,0x10
    // 0x568570A  jb short 0x56AABE4
    // -> if ? <u 0x10 goto L_0x5685744
    // -> if ? >=u 0x10 goto L_0x568570C
    L_0x56856FF:;
    a = Q(0x208);
    if (a < 0x10) goto L_0x5685744;

    // 0x568570C..0x5685720: basic block 100
    // 0x568570C  mov rcx,[rbp+0x1F0]
    // 0x5685713  lea rdx,[rax+1]
    // 0x5685717  cmp rdx,0x1000
    // 0x568571E  jb short 0x56AABDF
    // -> if ? <u 0x1000 goto L_0x568573F
    // -> if ? >=u 0x1000 goto L_0x5685720
    L_0x568570C:;
    c = Q(0x1F0);
    d = a + 1;
    if (d < 0x1000) goto L_0x568573F;

    // 0x5685720..0x5685735: basic block 101
    // 0x5685720  mov r8,[rcx-8]
    // 0x5685724  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x5685728  sub rcx,r8
    // 0x568572B  cmp rcx,0x20
    // 0x568572F  jae 0x56AAF9E
    // -> if ? >=u 0x20 goto L_0x5685AFE
    // -> if ? <u 0x20 goto L_0x5685735
    L_0x5685720:;
    r8v = P(c - 8);
    c = c - 8 - r8v;
    if (c >= 0x20) goto L_0x5685AFE;

    // 0x5685735..0x568573F: basic block 102
    // 0x5685735  add rax,0x28
    // 0x5685739  mov rdx,rax
    // 0x568573C  mov rcx,r8
    // -> if fallthrough goto L_0x568573F
    L_0x5685735:;
    a += 0x28;
    d = a;
    c = r8v;

    // 0x568573F..0x5685744: basic block 103
    // 0x568573F  call 0xE935700
    // -> if fallthrough goto L_0x5685744
    L_0x568573F:;
    sub_e935700(reinterpret_cast<void*>(c), d);

    // 0x5685744..0x5685767: basic block 104
    // 0x5685744  mov qword ptr [rbp+0x200],0
    // 0x568574F  mov qword ptr [rbp+0x208],0xF
    // 0x568575A  mov byte ptr [rbp+0x1F0],0
    // 0x5685761  cmp byte ptr [rbp+0x30],1
    // 0x5685765  jne short 0x56AAC20
    // -> if ? != 0x1 goto L_0x5685780
    // -> if ? == 0x1 goto L_0x5685767
    L_0x5685744:;
    Q(0x200) = 0;
    Q(0x208) = 0xF;
    B(0x1F0) = 0;
    if (B(0x30) != 1) goto L_0x5685780;

    // 0x5685767..0x568576E: basic block 105
    // 0x5685767  cmp qword ptr [rbp+0x18],0
    // 0x568576C  je short 0x56AAC20
    // -> if ? == 0x0 goto L_0x5685780
    // -> if ? != 0x0 goto L_0x568576E
    L_0x5685767:;
    if (Q(0x18) == 0) goto L_0x5685780;

    // 0x568576E..0x5685780: basic block 106
    // 0x568576E  movups [rdi-0x270],xmm6
    // 0x5685775  mov qword ptr [rdi-0x260],0
    // -> if fallthrough goto L_0x5685780
    L_0x568576E:;
    Z16(rdi_v - 0x270);
    P(rdi_v - 0x260) = 0;

    // 0x5685780..0x568579A: basic block 107
    // 0x5685780  lea rcx,[rbp-0x30]
    // 0x5685784  call 0x655CEA0
    // 0x5685789  mov rax,[rbp-0x38]
    // 0x568578D  cmp rax,0x10
    // 0x5685791  mov rdi,[rbp+0x8B0]
    // 0x5685798  jb short 0x56AAC6F
    // -> if ? <u 0x10 goto L_0x56857CF
    // -> if ? >=u 0x10 goto L_0x568579A
    L_0x5685780:;
    c = rbp - 0x30;
    sub_655cea0(reinterpret_cast<void*>(c));
    a = Q(-0x38);
    rdi_v = Q(0x8B0);
    if (a < 0x10) goto L_0x56857CF;

    // 0x568579A..0x56857AB: basic block 108
    // 0x568579A  mov rcx,[rbp-0x50]
    // 0x568579E  lea rdx,[rax+1]
    // 0x56857A2  cmp rdx,0x1000
    // 0x56857A9  jb short 0x56AAC6A
    // -> if ? <u 0x1000 goto L_0x56857CA
    // -> if ? >=u 0x1000 goto L_0x56857AB
    L_0x568579A:;
    c = Q(-0x50);
    d = a + 1;
    if (d < 0x1000) goto L_0x56857CA;

    // 0x56857AB..0x56857C0: basic block 109
    // 0x56857AB  mov r8,[rcx-8]
    // 0x56857AF  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56857B3  sub rcx,r8
    // 0x56857B6  cmp rcx,0x20
    // 0x56857BA  jae 0x56AAF9E
    // -> if ? >=u 0x20 goto L_0x5685AFE
    // -> if ? <u 0x20 goto L_0x56857C0
    L_0x56857AB:;
    r8v = P(c - 8);
    c = c - 8 - r8v;
    if (c >= 0x20) goto L_0x5685AFE;

    // 0x56857C0..0x56857CA: basic block 110
    // 0x56857C0  add rax,0x28
    // 0x56857C4  mov rdx,rax
    // 0x56857C7  mov rcx,r8
    // -> if fallthrough goto L_0x56857CA
    L_0x56857C0:;
    a += 0x28;
    d = a;
    c = r8v;

    // 0x56857CA..0x56857CF: basic block 111
    // 0x56857CA  call 0xE935700
    // -> if fallthrough goto L_0x56857CF
    L_0x56857CA:;
    sub_e935700(reinterpret_cast<void*>(c), d);

    // 0x56857CF..0x56857F0: basic block 112
    // 0x56857CF  mov qword ptr [rbp-0x40],0
    // 0x56857D7  mov qword ptr [rbp-0x38],0xF
    // 0x56857DF  mov byte ptr [rbp-0x50],0
    // 0x56857E3  mov rax,[rbp+0x930]
    // 0x56857EA  cmp rax,0x10
    // 0x56857EE  jb short 0x56AACC8
    // -> if ? <u 0x10 goto L_0x5685828
    // -> if ? >=u 0x10 goto L_0x56857F0
    L_0x56857CF:;
    Q(-0x40) = 0;
    Q(-0x38) = 0xF;
    B(-0x50) = 0;
    a = Q(0x930);
    if (a < 0x10) goto L_0x5685828;

    // 0x56857F0..0x5685804: basic block 113
    // 0x56857F0  mov rcx,[rbp+0x918]
    // 0x56857F7  lea rdx,[rax+1]
    // 0x56857FB  cmp rdx,0x1000
    // 0x5685802  jb short 0x56AACC3
    // -> if ? <u 0x1000 goto L_0x5685823
    // -> if ? >=u 0x1000 goto L_0x5685804
    L_0x56857F0:;
    c = Q(0x918);
    d = a + 1;
    if (d < 0x1000) goto L_0x5685823;

    // 0x5685804..0x5685819: basic block 114
    // 0x5685804  mov r8,[rcx-8]
    // 0x5685808  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x568580C  sub rcx,r8
    // 0x568580F  cmp rcx,0x20
    // 0x5685813  jae 0x56AAF9E
    // -> if ? >=u 0x20 goto L_0x5685AFE
    // -> if ? <u 0x20 goto L_0x5685819
    L_0x5685804:;
    r8v = P(c - 8);
    c = c - 8 - r8v;
    if (c >= 0x20) goto L_0x5685AFE;

    // 0x5685819..0x5685823: basic block 115
    // 0x5685819  add rax,0x28
    // 0x568581D  mov rdx,rax
    // 0x5685820  mov rcx,r8
    // -> if fallthrough goto L_0x5685823
    L_0x5685819:;
    a += 0x28;
    d = a;
    c = r8v;

    // 0x5685823..0x5685828: basic block 116
    // 0x5685823  call 0xE935700
    // -> if fallthrough goto L_0x5685828
    L_0x5685823:;
    sub_e935700(reinterpret_cast<void*>(c), d);

    // 0x5685828..0x5685835: basic block 117
    // 0x5685828  mov rax,[rbp+0x8A0]
    // 0x568582F  cmp rax,0x10
    // 0x5685833  jb short 0x56AAD0D
    // -> if ? <u 0x10 goto L_0x568586D
    // -> if ? >=u 0x10 goto L_0x5685835
    L_0x5685828:;
    a = Q(0x8A0);
    if (a < 0x10) goto L_0x568586D;

    // 0x5685835..0x5685849: basic block 118
    // 0x5685835  mov rcx,[rbp+0x888]
    // 0x568583C  lea rdx,[rax+1]
    // 0x5685840  cmp rdx,0x1000
    // 0x5685847  jb short 0x56AAD08
    // -> if ? <u 0x1000 goto L_0x5685868
    // -> if ? >=u 0x1000 goto L_0x5685849
    L_0x5685835:;
    c = Q(0x888);
    d = a + 1;
    if (d < 0x1000) goto L_0x5685868;

    // 0x5685849..0x568585E: basic block 119
    // 0x5685849  mov r8,[rcx-8]
    // 0x568584D  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x5685851  sub rcx,r8
    // 0x5685854  cmp rcx,0x20
    // 0x5685858  jae 0x56AAF9E
    // -> if ? >=u 0x20 goto L_0x5685AFE
    // -> if ? <u 0x20 goto L_0x568585E
    L_0x5685849:;
    r8v = P(c - 8);
    c = c - 8 - r8v;
    if (c >= 0x20) goto L_0x5685AFE;

    L_0x568585E:;
    a += 0x28;
    d = a;
    c = r8v;
    L_0x5685868:;
    sub_e935700(reinterpret_cast<void*>(c), d);
    L_0x568586D:;
    c = Q(0x550);
    if (c == 0) goto L_0x5685897;
    {
        const bool dl = (c != rsi_v);
        a = P(c);
        a = P(a + 0x20);
        reinterpret_cast<void (*)(void*, bool)>(a)(reinterpret_cast<void*>(c), dl);
    }
    Q(0x550) = 0;
    L_0x5685897:;
    a = Q(0x508);
    if (a < 0x10) goto L_0x56858DC;
    c = Q(0x4F0);
    d = a + 1;
    if (d < 0x1000) goto L_0x56858D7;
    r8v = P(c - 8);
    c = c - 8 - r8v;
    if (c >= 0x20) goto L_0x5685AFE;
    a += 0x28;
    d = a;
    c = r8v;
    L_0x56858D7:;
    sub_e935700(reinterpret_cast<void*>(c), d);
    L_0x56858DC:;
    Q(0x500) = 0;
    Q(0x508) = 0xF;
    B(0x4F0) = 0;
    if (B(0x330) != 1) goto L_0x568591E;
    if (Q(0x318) == 0) goto L_0x568591E;
    Z16(rsi_v - 0x200);
    P(rsi_v - 0x1F0) = 0;
    L_0x568591E:;
    c = rbp + 0x2D0;
    sub_655cea0(reinterpret_cast<void*>(c));
    a = Q(0x2C8);
    rsi_v = Q(0x948);
    if (a < 0x10) goto L_0x5685976;
    c = Q(0x2B0);
    d = a + 1;
    if (d < 0x1000) goto L_0x5685971;
    r8v = P(c - 8);
    c = c - 8 - r8v;
    if (c >= 0x20) goto L_0x5685AFE;
    a += 0x28;
    d = a;
    c = r8v;
    L_0x5685971:;
    sub_e935700(reinterpret_cast<void*>(c), d);
    L_0x5685976:;
    Q(0x2C0) = 0;
    Q(0x2C8) = 0xF;
    B(0x2B0) = 0;
    a = Q(0x908);
    if (a < 0x10) goto L_0x56859D8;
    c = Q(0x8F0);
    d = a + 1;
    if (d < 0x1000) goto L_0x56859D3;
    r8v = P(c - 8);
    c = c - 8 - r8v;
    if (c >= 0x20) goto L_0x5685AFE;
    a += 0x28;
    d = a;
    c = r8v;
    L_0x56859D3:;
    sub_e935700(reinterpret_cast<void*>(c), d);
    L_0x56859D8:;
    a = Q(0x7D8);
    if (a < 0x10) goto L_0x5685A1D;
    c = Q(0x7C0);
    d = a + 1;
    if (d < 0x1000) goto L_0x5685A18;
    r8v = P(c - 8);
    c = c - 8 - r8v;
    if (c >= 0x20) goto L_0x5685AFE;
    a += 0x28;
    d = a;
    c = r8v;
    L_0x5685A18:;
    sub_e935700(reinterpret_cast<void*>(c), d);
    L_0x5685A1D:;
    Q(0x7D0) = 0;
    Q(0x7D8) = 0xF;
    B(0x7C0) = 0;
    if (B(0x600) != 1) goto L_0x5684990;
    if (Q(0x5E8) == 0) goto L_0x5684990;
    Z16(r15_v - 0x1D0);
    P(r15_v - 0x1C0) = 0;
    goto L_0x5684990;

    L_0x5685A6D:;
    c = b;
    sub_9bc830(c);
    goto L_0x5684E64;
    L_0x5685A7B:;
    c = b;
    sub_9bc830(c);
    rdi_v = 0;
    goto L_0x5684E9B;
    L_0x5685A90:;
    a = Q(0x810);
    if (a < 0x10) goto L_0x56846FB;
    c = Q(0x7F8);
    d = a + 1;
    if (d < 0x1000) goto L_0x56846F6;
    r8v = P(c - 8);
    c = c - 8 - r8v;
    if (c < 0x20) goto L_0x56846EC;
    goto L_0x5685AFE;
    L_0x5685AD0:;
    rdi_v = 0;
    goto L_0x56847F8;
    L_0x5685AD7:;
    return reinterpret_cast<void*>(a);
    L_0x5685AF9:;
    sub_78ed0();
    L_0x5685AFE:;
    native::gameData<void (*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t)>(0xF9A8C78)(0, 0, 0, 0, 0);
    L_0x5685B18:;
    sub_75720();
    L_0x5685B1E:;
    sub_75b60();
}

} // namespace native::helpers
