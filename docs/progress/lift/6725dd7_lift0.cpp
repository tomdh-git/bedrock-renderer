// LIFT 0x6725dd7 size 0x4000 1.26.62.01 lift0
#include <cstdint>
#include <cstring>
#include <intrin.h>
#include <immintrin.h>

// Explicit memory model (indexed by linear address).
static uint8_t mem[1<<24]; // 16MB
static inline uint8_t  R8(uint64_t a)  { return mem[a & 0xFFFFFF]; }
static inline void     W8(uint64_t a, uint8_t  v) { mem[a & 0xFFFFFF] = v; }
static inline uint16_t R16(uint64_t a) { uint16_t v; std::memcpy(&v, &mem[a & 0xFFFFFF], 2); return v; }
static inline void     W16(uint64_t a, uint16_t v) { std::memcpy(&mem[a & 0xFFFFFF], &v, 2); }
static inline uint32_t R32(uint64_t a) { uint32_t v; std::memcpy(&v, &mem[a & 0xFFFFFF], 4); return v; }
static inline void     W32(uint64_t a, uint32_t v) { std::memcpy(&mem[a & 0xFFFFFF], &v, 4); }
static inline uint64_t R64(uint64_t a) { uint64_t v; std::memcpy(&v, &mem[a & 0xFFFFFF], 8); return v; }
static inline void     W64(uint64_t a, uint64_t v) { std::memcpy(&mem[a & 0xFFFFFF], &v, 8); }
static inline __m128i  RXmm(uint64_t a) { __m128i v; std::memcpy(&v, &mem[a & 0xFFFFFF], 16); return v; }
static inline void     WXmm(uint64_t a, __m128i v) { std::memcpy(&mem[a & 0xFFFFFF], &v, 16); }
static inline int parity(uint64_t v) { v ^= v >> 32; v ^= v >> 16; v ^= v >> 8; v ^= v >> 4; v &= 0xF; return (0x6996 >> v) & 1; }

extern "C" uint64_t lift0_6725dd7(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3) {
    // GPRs
    uint64_t rax = a0, rcx = a1, rdx = a2, rbx = 0, rsp = 0, rbp = 0, rsi = 0, rdi = 0;
    uint64_t r8 = a3, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0, rip = 0;
    // XMMs
    __m128i xmm0 = _mm_setzero_si128(), xmm1 = _mm_setzero_si128(), xmm2 = _mm_setzero_si128(), xmm3 = _mm_setzero_si128();
    __m128i xmm4 = _mm_setzero_si128(), xmm5 = _mm_setzero_si128(), xmm6 = _mm_setzero_si128(), xmm7 = _mm_setzero_si128();
    __m128i xmm8 = _mm_setzero_si128(), xmm9 = _mm_setzero_si128(), xmm10 = _mm_setzero_si128(), xmm11 = _mm_setzero_si128();
    __m128i xmm12 = _mm_setzero_si128(), xmm13 = _mm_setzero_si128(), xmm14 = _mm_setzero_si128(), xmm15 = _mm_setzero_si128();
    // RFLAGS
    uint8_t cf = 0, pf = 0, af = 0, zf = 0, sf = 0, of = 0;
    
    // Stack frame tracking (relative to entry rsp)
    uint64_t frame_base = rsp; // entry rsp
    
    // External-call stubs (not yet lifted):
    extern "C" uint64_t raw_call_6760710(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_6760e60(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_eec6ec0(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_1770a70(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_1ef6f90(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_5aba6d0(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_67e1840(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_14db710(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_67693f0(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_67e1660(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_e935700(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_6791dd0(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_67e23f0(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_6791730(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_67e40a0(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_67a75d0(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_678f640(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_6769ee0(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_676a670(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_6764990(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_6792570(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_5aba5c0(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_67e4280(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_6760a80(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_675fb30(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_675f3b0(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_e869ff0(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_6792160(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_6765870(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_6792810(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_6792c20(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_6792400(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_via_mem(uint64_t, uint64_t, uint64_t, uint64_t);
    
    // 0x6725dd7  lea rcx,[r14+0x768]
    rcx = r14 + 1896;
    // 0x6725dde  mov rdx,rdi
    rdx = rdi;
    // 0x6725de1  lea r8,[rbp+0x580]
    r8 = rbp + 1408;
    // 0x6725de8  call 0x6760710
    // DECISION: call to sub_6760710 (0x6760710) - not yet lifted; modeled as external call
    rax = raw_call_6760710(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6725ded  nop
    // nop
    // 0x6725dee  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6725df5  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6725df8  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6725dfc  movzx edx,byte ptr [rbp+0x818]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2072)));
    // 0x6725e03  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6725e09  nop
    // nop
    // 0x6725e0a  mov eax,[r14+0x770]
    rax = (uint64_t)(uint32_t)(R32(r14 + 1904));
    // 0x6725e11  sub eax,[r14+0x768]
    // FLAGS: rax - R32(r14 + 1896) (size=4)
    cf = (rax < R32(r14 + 1896)) ? 1 : 0;
    zf = ((rax - R32(r14 + 1896)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - R32(r14 + 1896)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 1896)) & 0x8000000000000000) != 0 && ((rax ^ (rax-R32(r14 + 1896))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - R32(r14 + 1896)));
    // 0x6725e18  shr eax,3
    // SHIFT flags approximate
    cf = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax >> 3));
    // 0x6725e1b  imul eax,0xFFFFF0F1
    rax = (uint64_t)(uint32_t)(((uint32_t)rax * 4294963441));
    cf = of = 0; // approximate
    // 0x6725e21  dec eax
    // FLAGS: Dec (size=4)
    zf = ((rax - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (rax == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - 1));
    // 0x6725e23  mov [rbp+0x13A],ax
    W16(rbp + 314, (uint16_t)rax);
    // 0x6725e2a  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6725e31  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6725e34  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6725e38  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x6725e3a  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6725e40  nop
    // nop
    // 0x6725e41  mov [rbp+0x818],al
    W8(rbp + 2072, (uint8_t)rax);
    // 0x6725e47  mov rdx,[r14+0x680]
    rdx = R64(r14 + 1664);
    // 0x6725e4e  cmp rdx,[r14+0x688]
    // FLAGS: Cmp rdx R64(r14 + 1672) (size=8)
    cf = (rdx < R64(r14 + 1672)) ? 1 : 0;
    zf = ((rdx - R64(r14 + 1672)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - R64(r14 + 1672)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ R64(r14 + 1672)) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-R64(r14 + 1672))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6725e55  je 0x672618B
    if (zf) goto loc_672618b;
    // 0x6725e5b  movss xmm0,[rbp+0x570]
    xmm0 = RXmm(rbp + 1392);
    // 0x6725e63  movss [rdx],xmm0
    WXmm(rdx, xmm0);
    // 0x6725e67  movss xmm0,[rbp+0x574]
    xmm0 = RXmm(rbp + 1396);
    // 0x6725e6f  movss [rdx+4],xmm0
    WXmm(rdx + 4, xmm0);
    // 0x6725e74  movss xmm0,[rbp+0x578]
    xmm0 = RXmm(rbp + 1400);
    // 0x6725e7c  movss [rdx+8],xmm0
    WXmm(rdx + 8, xmm0);
    // 0x6725e81  add qword ptr [r14+0x680],0xC
    // FLAGS: R64(r14 + 1664) + 12 (size=8)
    cf = (R64(r14 + 1664) + 12 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((R64(r14 + 1664) + 12) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(r14 + 1664) + 12) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(r14 + 1664) ^ 12) & 0x8000000000000000) == 0 && ((R64(r14 + 1664) ^ (R64(r14 + 1664)+12)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    W64(r14 + 1664, (R64(r14 + 1664) + 12));
    // 0x6725e89  jmp 0x672619F
    goto loc_672619f;
    // 0x6725e8e  lea rcx,[r15+0x768]
    rcx = r15 + 1896;
    // 0x6725e95  mov rdx,rdi
    rdx = rdi;
    // 0x6725e98  lea r8,[rbp+0x5A8]
    r8 = rbp + 1448;
    // 0x6725e9f  call 0x6760710
    // DECISION: call to sub_6760710 (0x6760710) - not yet lifted; modeled as external call
    rax = raw_call_6760710(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6725ea4  nop
    // nop
    // 0x6725ea5  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6725eac  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6725eaf  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6725eb3  movzx edx,byte ptr [rbp+0x818]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2072)));
    // 0x6725eba  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6725ec0  nop
    // nop
    // 0x6725ec1  mov qword ptr [rbp+0x110],0x2007009
    W64(rbp + 272, 33583113);
    // 0x6725ecc  mov eax,[r15+0x770]
    rax = (uint64_t)(uint32_t)(R32(r15 + 1904));
    // 0x6725ed3  sub eax,[r15+0x768]
    // FLAGS: rax - R32(r15 + 1896) (size=4)
    cf = (rax < R32(r15 + 1896)) ? 1 : 0;
    zf = ((rax - R32(r15 + 1896)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - R32(r15 + 1896)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r15 + 1896)) & 0x8000000000000000) != 0 && ((rax ^ (rax-R32(r15 + 1896))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - R32(r15 + 1896)));
    // 0x6725eda  shr eax,3
    // SHIFT flags approximate
    cf = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax >> 3));
    // 0x6725edd  imul eax,0xFFFFF0F1
    rax = (uint64_t)(uint32_t)(((uint32_t)rax * 4294963441));
    cf = of = 0; // approximate
    // 0x6725ee3  dec eax
    // FLAGS: Dec (size=4)
    zf = ((rax - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (rax == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - 1));
    // 0x6725ee5  mov [rbp+0x13A],ax
    W16(rbp + 314, (uint16_t)rax);
    // 0x6725eec  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6725ef3  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6725ef6  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6725efa  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x6725efc  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6725f02  nop
    // nop
    // 0x6725f03  mov [rbp+0x818],al
    W8(rbp + 2072, (uint8_t)rax);
    // 0x6725f09  mov rdx,[r15+0x698]
    rdx = R64(r15 + 1688);
    // 0x6725f10  cmp rdx,[r15+0x6A0]
    // FLAGS: Cmp rdx R64(r15 + 1696) (size=8)
    cf = (rdx < R64(r15 + 1696)) ? 1 : 0;
    zf = ((rdx - R64(r15 + 1696)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - R64(r15 + 1696)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ R64(r15 + 1696)) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-R64(r15 + 1696))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6725f17  je 0x6726226
    if (zf) goto loc_6726226;
    // 0x6725f1d  movzx eax,word ptr [rbp+0x5A0]
    rax = (uint64_t)(uint32_t)((uint64_t)(R16(rbp + 1440)));
    // 0x6725f24  mov [rdx],ax
    W16(rdx, (uint16_t)rax);
    // 0x6725f27  add qword ptr [r15+0x698],2
    // FLAGS: R64(r15 + 1688) + 2 (size=8)
    cf = (R64(r15 + 1688) + 2 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((R64(r15 + 1688) + 2) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(r15 + 1688) + 2) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(r15 + 1688) ^ 2) & 0x8000000000000000) == 0 && ((R64(r15 + 1688) ^ (R64(r15 + 1688)+2)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    W64(r15 + 1688, (R64(r15 + 1688) + 2));
    // 0x6725f2f  jmp 0x672623A
    goto loc_672623a;
    // 0x6725f34  lea rcx,[r15+0x768]
    rcx = r15 + 1896;
    // 0x6725f3b  mov rdx,rdi
    rdx = rdi;
    // 0x6725f3e  lea r8,[rbp+0x5B8]
    r8 = rbp + 1464;
    // 0x6725f45  call 0x6760710
    // DECISION: call to sub_6760710 (0x6760710) - not yet lifted; modeled as external call
    rax = raw_call_6760710(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6725f4a  nop
    // nop
    // 0x6725f4b  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6725f52  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6725f55  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6725f59  movzx edx,byte ptr [rbp+0x818]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2072)));
    // 0x6725f60  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6725f66  nop
    // nop
    // 0x6725f67  mov eax,[r15+0x770]
    rax = (uint64_t)(uint32_t)(R32(r15 + 1904));
    // 0x6725f6e  sub eax,[r15+0x768]
    // FLAGS: rax - R32(r15 + 1896) (size=4)
    cf = (rax < R32(r15 + 1896)) ? 1 : 0;
    zf = ((rax - R32(r15 + 1896)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - R32(r15 + 1896)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r15 + 1896)) & 0x8000000000000000) != 0 && ((rax ^ (rax-R32(r15 + 1896))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - R32(r15 + 1896)));
    // 0x6725f75  shr eax,3
    // SHIFT flags approximate
    cf = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax >> 3));
    // 0x6725f78  imul eax,0xFFFFF0F1
    rax = (uint64_t)(uint32_t)(((uint32_t)rax * 4294963441));
    cf = of = 0; // approximate
    // 0x6725f7e  dec eax
    // FLAGS: Dec (size=4)
    zf = ((rax - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (rax == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - 1));
    // 0x6725f80  mov [rbp+0x13A],ax
    W16(rbp + 314, (uint16_t)rax);
    // 0x6725f87  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6725f8e  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6725f91  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6725f95  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x6725f97  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6725f9d  nop
    // nop
    // 0x6725f9e  mov [rbp+0x818],al
    W8(rbp + 2072, (uint8_t)rax);
    // 0x6725fa4  mov rdx,[r15+0x680]
    rdx = R64(r15 + 1664);
    // 0x6725fab  cmp rdx,[r15+0x688]
    // FLAGS: Cmp rdx R64(r15 + 1672) (size=8)
    cf = (rdx < R64(r15 + 1672)) ? 1 : 0;
    zf = ((rdx - R64(r15 + 1672)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - R64(r15 + 1672)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ R64(r15 + 1672)) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-R64(r15 + 1672))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6725fb2  je 0x67262B5
    if (zf) goto loc_67262b5;
    // 0x6725fb8  movss xmm0,[rbp+0x5A8]
    xmm0 = RXmm(rbp + 1448);
    // 0x6725fc0  movss [rdx],xmm0
    WXmm(rdx, xmm0);
    // 0x6725fc4  movss xmm0,[rbp+0x5AC]
    xmm0 = RXmm(rbp + 1452);
    // 0x6725fcc  movss [rdx+4],xmm0
    WXmm(rdx + 4, xmm0);
    // 0x6725fd1  movss xmm0,[rbp+0x5B0]
    xmm0 = RXmm(rbp + 1456);
    // 0x6725fd9  movss [rdx+8],xmm0
    WXmm(rdx + 8, xmm0);
    // 0x6725fde  add qword ptr [r15+0x680],0xC
    // FLAGS: R64(r15 + 1664) + 12 (size=8)
    cf = (R64(r15 + 1664) + 12 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((R64(r15 + 1664) + 12) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(r15 + 1664) + 12) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(r15 + 1664) ^ 12) & 0x8000000000000000) == 0 && ((R64(r15 + 1664) ^ (R64(r15 + 1664)+12)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    W64(r15 + 1664, (R64(r15 + 1664) + 12));
    // 0x6725fe6  jmp 0x67262C9
    goto loc_67262c9;
    // 0x6725feb  mov rcx,r14
    rcx = r14;
    // 0x6725fee  add rcx,0x60
    // FLAGS: rcx + 96 (size=8)
    cf = (rcx + 96 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 96) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 96) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 96) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+96)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 96);
    // 0x6725ff2  call 0x6760E60
    // DECISION: call to sub_6760e60 (0x6760e60) - not yet lifted; modeled as external call
    rax = raw_call_6760e60(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6725ff7  nop
    // nop
    // 0x6725ff8  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6725fff  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6726002  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6726006  movzx edx,byte ptr [rbp+0x818]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2072)));
    // 0x672600d  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6726013  nop
    // nop
    // 0x6726014  mov qword ptr [rbp+0x118],0x1000000
    W64(rbp + 280, 16777216);
    // 0x672601f  mov eax,[r14+0x60]
    rax = (uint64_t)(uint32_t)(R32(r14 + 96));
    // 0x6726023  not eax
    rax = (uint64_t)(uint32_t)((~rax));
    // 0x6726025  add eax,[r14+0x68]
    // FLAGS: rax + R32(r14 + 104) (size=4)
    cf = (rax + R32(r14 + 104) > 0xFFFFFFFF) ? 1 : 0;
    zf = ((rax + R32(r14 + 104)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + R32(r14 + 104)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 104)) & 0x8000000000000000) == 0 && ((rax ^ (rax+R32(r14 + 104))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax + R32(r14 + 104)));
    // 0x6726029  mov [rbp+0x1D0],ax
    W16(rbp + 464, (uint16_t)rax);
    // 0x6726030  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6726037  mov rax,[rcx]
    rax = R64(rcx);
    // 0x672603a  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x672603e  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x6726040  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6726046  nop
    // nop
    // 0x6726047  mov [rbp+0x818],al
    W8(rbp + 2072, (uint8_t)rax);
    // 0x672604d  mov rdx,[r14+8]
    rdx = R64(r14 + 8);
    // 0x6726051  cmp rdx,[r14+0x10]
    // FLAGS: Cmp rdx R64(r14 + 16) (size=8)
    cf = (rdx < R64(r14 + 16)) ? 1 : 0;
    zf = ((rdx - R64(r14 + 16)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - R64(r14 + 16)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ R64(r14 + 16)) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-R64(r14 + 16))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6726055  je 0x6726358
    if (zf) goto loc_6726358;
    // 0x672605b  mov r8d,0xC8
    r8 = (uint64_t)(uint32_t)(200);
    // 0x6726061  mov rcx,rdx
    rcx = rdx;
    // 0x6726064  mov rdx,r15
    rdx = r15;
    // 0x6726067  call 0xEEC6EC0
    // DECISION: call to sub_eec6ec0 (0xeec6ec0) - not yet lifted; modeled as external call
    rax = raw_call_eec6ec0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x672606c  add qword ptr [r14+8],0xC8
    // FLAGS: R64(r14 + 8) + 200 (size=8)
    cf = (R64(r14 + 8) + 200 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((R64(r14 + 8) + 200) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(r14 + 8) + 200) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(r14 + 8) ^ 200) & 0x8000000000000000) == 0 && ((R64(r14 + 8) ^ (R64(r14 + 8)+200)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    W64(r14 + 8, (R64(r14 + 8) + 200));
    // 0x6726074  jmp 0x6726364
    goto loc_6726364;
    // 0x6726079  lea rcx,[r14+0x810]
    rcx = r14 + 2064;
    // 0x6726080  call 0x6760E60
    // DECISION: call to sub_6760e60 (0x6760e60) - not yet lifted; modeled as external call
    rax = raw_call_6760e60(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6726085  nop
    // nop
    // 0x6726086  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x672608d  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6726090  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6726094  movzx edx,byte ptr [rbp+0x818]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2072)));
    // 0x672609b  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67260a1  nop
    // nop
    // 0x67260a2  mov eax,[r14+0x810]
    rax = (uint64_t)(uint32_t)(R32(r14 + 2064));
    // 0x67260a9  not eax
    rax = (uint64_t)(uint32_t)((~rax));
    // 0x67260ab  add eax,[r14+0x818]
    // FLAGS: rax + R32(r14 + 2072) (size=4)
    cf = (rax + R32(r14 + 2072) > 0xFFFFFFFF) ? 1 : 0;
    zf = ((rax + R32(r14 + 2072)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + R32(r14 + 2072)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 2072)) & 0x8000000000000000) == 0 && ((rax ^ (rax+R32(r14 + 2072))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax + R32(r14 + 2072)));
    // 0x67260b2  mov [rbp+0x12C],ax
    W16(rbp + 300, (uint16_t)rax);
    // 0x67260b9  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x67260c0  mov rax,[rcx]
    rax = R64(rcx);
    // 0x67260c3  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x67260c7  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x67260c9  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67260cf  nop
    // nop
    // 0x67260d0  mov [rbp+0x818],al
    W8(rbp + 2072, (uint8_t)rax);
    // 0x67260d6  mov rdx,[r14+0x368]
    rdx = R64(r14 + 872);
    // 0x67260dd  cmp rdx,[r14+0x370]
    // FLAGS: Cmp rdx R64(r14 + 880) (size=8)
    cf = (rdx < R64(r14 + 880)) ? 1 : 0;
    zf = ((rdx - R64(r14 + 880)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - R64(r14 + 880)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ R64(r14 + 880)) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-R64(r14 + 880))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x67260e4  je 0x6726398
    if (zf) goto loc_6726398;
    // 0x67260ea  inc rdx
    // FLAGS: Inc (size=8)
    zf = ((rdx + 1) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx + 1) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (rdx == 0x7FFFFFFFFFFFFFFF) ? 1 : 0;
    cf = 0; // INC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rdx = (rdx + 1);
    // 0x67260ed  mov [r14+0x368],rdx
    W64(r14 + 872, rdx);
    // 0x67260f4  jmp 0x67263A5
    goto loc_67263a5;
    // 0x67260f9  lea rcx,[r14+0x678]
    rcx = r14 + 1656;
    // 0x6726100  lea r8,[rbp+0x564]
    r8 = rbp + 1380;
    // 0x6726107  call 0x1770A70
    // DECISION: call to sub_1770a70 (0x1770a70) - not yet lifted; modeled as external call
    rax = raw_call_1770a70(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x672610c  nop
    // nop
    // 0x672610d  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6726114  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6726117  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x672611b  movzx edx,byte ptr [rbp+0x818]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2072)));
    // 0x6726122  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6726128  nop
    // nop
    // 0x6726129  mov qword ptr [rbp+0x110],0x2807009
    W64(rbp + 272, 41971721);
    // 0x6726134  mov eax,[r14+0x680]
    rax = (uint64_t)(uint32_t)(R32(r14 + 1664));
    // 0x672613b  sub eax,[r14+0x678]
    // FLAGS: rax - R32(r14 + 1656) (size=4)
    cf = (rax < R32(r14 + 1656)) ? 1 : 0;
    zf = ((rax - R32(r14 + 1656)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - R32(r14 + 1656)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 1656)) & 0x8000000000000000) != 0 && ((rax ^ (rax-R32(r14 + 1656))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - R32(r14 + 1656)));
    // 0x6726142  shr eax,2
    // SHIFT flags approximate
    cf = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax >> 2));
    // 0x6726145  imul eax,0xFFFFAAAB
    rax = (uint64_t)(uint32_t)(((uint32_t)rax * 4294945451));
    cf = of = 0; // approximate
    // 0x672614b  dec eax
    // FLAGS: Dec (size=4)
    zf = ((rax - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (rax == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - 1));
    // 0x672614d  mov [rbp+0x14E],ax
    W16(rbp + 334, (uint16_t)rax);
    // 0x6726154  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x672615b  mov rax,[rcx]
    rax = R64(rcx);
    // 0x672615e  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6726162  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x6726164  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x672616a  nop
    // nop
    // 0x672616b  mov [rbp+0x818],al
    W8(rbp + 2072, (uint8_t)rax);
    // 0x6726171  mov rdx,[r14+0x68]
    rdx = R64(r14 + 104);
    // 0x6726175  cmp rdx,[r14+0x70]
    // FLAGS: Cmp rdx R64(r14 + 112) (size=8)
    cf = (rdx < R64(r14 + 112)) ? 1 : 0;
    zf = ((rdx - R64(r14 + 112)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - R64(r14 + 112)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ R64(r14 + 112)) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-R64(r14 + 112))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6726179  je 0x6726431
    if (zf) goto loc_6726431;
    // 0x672617f  inc rdx
    // FLAGS: Inc (size=8)
    zf = ((rdx + 1) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx + 1) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (rdx == 0x7FFFFFFFFFFFFFFF) ? 1 : 0;
    cf = 0; // INC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rdx = (rdx + 1);
    // 0x6726182  mov [r14+0x68],rdx
    W64(r14 + 104, rdx);
    // 0x6726186  jmp 0x672643E
    goto loc_672643e;
loc_672618b:
    // 0x672618b  lea rcx,[r14+0x678]
    rcx = r14 + 1656;
    // 0x6726192  lea r8,[rbp+0x570]
    r8 = rbp + 1392;
    // 0x6726199  call 0x1770A70
    // DECISION: call to sub_1770a70 (0x1770a70) - not yet lifted; modeled as external call
    rax = raw_call_1770a70(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x672619e  nop
    // nop
loc_672619f:
    // 0x672619f  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x67261a6  mov rax,[rcx]
    rax = R64(rcx);
    // 0x67261a9  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x67261ad  movzx edx,byte ptr [rbp+0x818]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2072)));
    // 0x67261b4  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67261ba  nop
    // nop
    // 0x67261bb  mov qword ptr [rbp+0x110],0x2807009
    W64(rbp + 272, 41971721);
    // 0x67261c6  mov eax,[r14+0x680]
    rax = (uint64_t)(uint32_t)(R32(r14 + 1664));
    // 0x67261cd  sub eax,[r14+0x678]
    // FLAGS: rax - R32(r14 + 1656) (size=4)
    cf = (rax < R32(r14 + 1656)) ? 1 : 0;
    zf = ((rax - R32(r14 + 1656)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - R32(r14 + 1656)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 1656)) & 0x8000000000000000) != 0 && ((rax ^ (rax-R32(r14 + 1656))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - R32(r14 + 1656)));
    // 0x67261d4  shr eax,2
    // SHIFT flags approximate
    cf = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax >> 2));
    // 0x67261d7  imul eax,0xFFFFAAAB
    rax = (uint64_t)(uint32_t)(((uint32_t)rax * 4294945451));
    cf = of = 0; // approximate
    // 0x67261dd  dec eax
    // FLAGS: Dec (size=4)
    zf = ((rax - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (rax == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - 1));
    // 0x67261df  mov [rbp+0x14E],ax
    W16(rbp + 334, (uint16_t)rax);
    // 0x67261e6  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x67261ed  mov rax,[rcx]
    rax = R64(rcx);
    // 0x67261f0  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x67261f4  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x67261f6  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67261fc  nop
    // nop
    // 0x67261fd  mov [rbp+0x818],al
    W8(rbp + 2072, (uint8_t)rax);
    // 0x6726203  mov rdx,[r14+0x818]
    rdx = R64(r14 + 2072);
    // 0x672620a  cmp rdx,[r14+0x820]
    // FLAGS: Cmp rdx R64(r14 + 2080) (size=8)
    cf = (rdx < R64(r14 + 2080)) ? 1 : 0;
    zf = ((rdx - R64(r14 + 2080)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - R64(r14 + 2080)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ R64(r14 + 2080)) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-R64(r14 + 2080))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6726211  je 0x67264BF
    if (zf) goto loc_67264bf;
    // 0x6726217  inc rdx
    // FLAGS: Inc (size=8)
    zf = ((rdx + 1) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx + 1) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (rdx == 0x7FFFFFFFFFFFFFFF) ? 1 : 0;
    cf = 0; // INC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rdx = (rdx + 1);
    // 0x672621a  mov [r14+0x818],rdx
    W64(r14 + 2072, rdx);
    // 0x6726221  jmp 0x67264CC
    goto loc_67264cc;
loc_6726226:
    // 0x6726226  lea rcx,[r15+0x690]
    rcx = r15 + 1680;
    // 0x672622d  lea r8,[rbp+0x5A0]
    r8 = rbp + 1440;
    // 0x6726234  call 0x1EF6F90
    // DECISION: call to sub_1ef6f90 (0x1ef6f90) - not yet lifted; modeled as external call
    rax = raw_call_1ef6f90(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6726239  nop
    // nop
loc_672623a:
    // 0x672623a  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6726241  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6726244  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6726248  movzx edx,byte ptr [rbp+0x818]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2072)));
    // 0x672624f  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6726255  nop
    // nop
    // 0x6726256  mov eax,[r15+0x698]
    rax = (uint64_t)(uint32_t)(R32(r15 + 1688));
    // 0x672625d  sub eax,[r15+0x690]
    // FLAGS: rax - R32(r15 + 1680) (size=4)
    cf = (rax < R32(r15 + 1680)) ? 1 : 0;
    zf = ((rax - R32(r15 + 1680)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - R32(r15 + 1680)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r15 + 1680)) & 0x8000000000000000) != 0 && ((rax ^ (rax-R32(r15 + 1680))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - R32(r15 + 1680)));
    // 0x6726264  shr eax,1
    // SHIFT flags approximate
    cf = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax >> 1));
    // 0x6726266  dec eax
    // FLAGS: Dec (size=4)
    zf = ((rax - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (rax == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - 1));
    // 0x6726268  mov [rbp+0x14C],ax
    W16(rbp + 332, (uint16_t)rax);
    // 0x672626f  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6726276  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6726279  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x672627d  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x672627f  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6726285  nop
    // nop
    // 0x6726286  mov [rbp+0x818],al
    W8(rbp + 2072, (uint8_t)rax);
    // 0x672628c  mov rdx,[r15+0x638]
    rdx = R64(r15 + 1592);
    // 0x6726293  cmp rdx,[r15+0x640]
    // FLAGS: Cmp rdx R64(r15 + 1600) (size=8)
    cf = (rdx < R64(r15 + 1600)) ? 1 : 0;
    zf = ((rdx - R64(r15 + 1600)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - R64(r15 + 1600)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ R64(r15 + 1600)) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-R64(r15 + 1600))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x672629a  je 0x672653F
    if (zf) goto loc_672653f;
    // 0x67262a0  mov eax,[rbp+0x598]
    rax = (uint64_t)(uint32_t)(R32(rbp + 1432));
    // 0x67262a6  mov [rdx],eax
    W32(rdx, (uint32_t)rax);
    // 0x67262a8  add qword ptr [r15+0x638],4
    // FLAGS: R64(r15 + 1592) + 4 (size=8)
    cf = (R64(r15 + 1592) + 4 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((R64(r15 + 1592) + 4) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(r15 + 1592) + 4) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(r15 + 1592) ^ 4) & 0x8000000000000000) == 0 && ((R64(r15 + 1592) ^ (R64(r15 + 1592)+4)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    W64(r15 + 1592, (R64(r15 + 1592) + 4));
    // 0x67262b0  jmp 0x6726553
    goto loc_6726553;
loc_67262b5:
    // 0x67262b5  lea rcx,[r15+0x678]
    rcx = r15 + 1656;
    // 0x67262bc  lea r8,[rbp+0x5A8]
    r8 = rbp + 1448;
    // 0x67262c3  call 0x1770A70
    // DECISION: call to sub_1770a70 (0x1770a70) - not yet lifted; modeled as external call
    rax = raw_call_1770a70(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67262c8  nop
    // nop
loc_67262c9:
    // 0x67262c9  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x67262d0  mov rax,[rcx]
    rax = R64(rcx);
    // 0x67262d3  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x67262d7  movzx edx,byte ptr [rbp+0x818]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2072)));
    // 0x67262de  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67262e4  nop
    // nop
    // 0x67262e5  mov qword ptr [rbp+0x110],0x2807009
    W64(rbp + 272, 41971721);
    // 0x67262f0  mov eax,[r15+0x680]
    rax = (uint64_t)(uint32_t)(R32(r15 + 1664));
    // 0x67262f7  sub eax,[r15+0x678]
    // FLAGS: rax - R32(r15 + 1656) (size=4)
    cf = (rax < R32(r15 + 1656)) ? 1 : 0;
    zf = ((rax - R32(r15 + 1656)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - R32(r15 + 1656)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r15 + 1656)) & 0x8000000000000000) != 0 && ((rax ^ (rax-R32(r15 + 1656))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - R32(r15 + 1656)));
    // 0x67262fe  shr eax,2
    // SHIFT flags approximate
    cf = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax >> 2));
    // 0x6726301  imul eax,0xFFFFAAAB
    rax = (uint64_t)(uint32_t)(((uint32_t)rax * 4294945451));
    cf = of = 0; // approximate
    // 0x6726307  dec eax
    // FLAGS: Dec (size=4)
    zf = ((rax - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (rax == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - 1));
    // 0x6726309  mov [rbp+0x14E],ax
    W16(rbp + 334, (uint16_t)rax);
    // 0x6726310  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6726317  mov rax,[rcx]
    rax = R64(rcx);
    // 0x672631a  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x672631e  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x6726320  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6726326  nop
    // nop
    // 0x6726327  mov [rbp+0x818],al
    W8(rbp + 2072, (uint8_t)rax);
    // 0x672632d  mov rdx,[r15+0x698]
    rdx = R64(r15 + 1688);
    // 0x6726334  cmp rdx,[r15+0x6A0]
    // FLAGS: Cmp rdx R64(r15 + 1696) (size=8)
    cf = (rdx < R64(r15 + 1696)) ? 1 : 0;
    zf = ((rdx - R64(r15 + 1696)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - R64(r15 + 1696)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ R64(r15 + 1696)) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-R64(r15 + 1696))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x672633b  je 0x6726623
    if (zf) goto loc_6726623;
    // 0x6726341  movzx eax,word ptr [rbp+0x5A0]
    rax = (uint64_t)(uint32_t)((uint64_t)(R16(rbp + 1440)));
    // 0x6726348  mov [rdx],ax
    W16(rdx, (uint16_t)rax);
    // 0x672634b  add qword ptr [r15+0x698],2
    // FLAGS: R64(r15 + 1688) + 2 (size=8)
    cf = (R64(r15 + 1688) + 2 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((R64(r15 + 1688) + 2) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(r15 + 1688) + 2) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(r15 + 1688) ^ 2) & 0x8000000000000000) == 0 && ((R64(r15 + 1688) ^ (R64(r15 + 1688)+2)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    W64(r15 + 1688, (R64(r15 + 1688) + 2));
    // 0x6726353  jmp 0x6726637
    goto loc_6726637;
loc_6726358:
    // 0x6726358  mov rcx,r14
    rcx = r14;
    // 0x672635b  mov r8,r15
    r8 = r15;
    // 0x672635e  call 0x5ABA6D0
    // DECISION: call to sub_5aba6d0 (0x5aba6d0) - not yet lifted; modeled as external call
    rax = raw_call_5aba6d0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6726363  nop
    // nop
loc_6726364:
    // 0x6726364  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x672636b  mov rax,[rcx]
    rax = R64(rcx);
    // 0x672636e  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6726372  movzx edx,byte ptr [rbp+0x818]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2072)));
    // 0x6726379  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x672637f  nop
    // nop
    // 0x6726380  lea rcx,[rbp+0x560]
    rcx = rbp + 1376;
    // 0x6726387  call 0x67E1840
    // DECISION: call to sub_67e1840 (0x67e1840) - not yet lifted; modeled as external call
    rax = raw_call_67e1840(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x672638c  lea rcx,[rbp+0x370]
    rcx = rbp + 880;
    // 0x6726393  jmp 0x672A1A0
    // DECISION: jmp to sub_672a1a0 (0x672a1a0) outside function
    // goto boundary_672a1a0;
loc_6726398:
    // 0x6726398  lea rcx,[r14+0x360]
    rcx = r14 + 864;
    // 0x672639f  call 0x6760E60
    // DECISION: call to sub_6760e60 (0x6760e60) - not yet lifted; modeled as external call
    rax = raw_call_6760e60(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67263a4  nop
    // nop
loc_67263a5:
    // 0x67263a5  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x67263ac  mov rax,[rcx]
    rax = R64(rcx);
    // 0x67263af  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x67263b3  movzx edx,byte ptr [rbp+0x818]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2072)));
    // 0x67263ba  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67263c0  nop
    // nop
    // 0x67263c1  mov rax,0x100000002007049
    rax = 72057594071511113;
    // 0x67263cb  mov [rbp+0x110],rax
    W64(rbp + 272, rax);
    // 0x67263d2  mov eax,[r14+0x360]
    rax = (uint64_t)(uint32_t)(R32(r14 + 864));
    // 0x67263d9  not eax
    rax = (uint64_t)(uint32_t)((~rax));
    // 0x67263db  add eax,[r14+0x368]
    // FLAGS: rax + R32(r14 + 872) (size=4)
    cf = (rax + R32(r14 + 872) > 0xFFFFFFFF) ? 1 : 0;
    zf = ((rax + R32(r14 + 872)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + R32(r14 + 872)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 872)) & 0x8000000000000000) == 0 && ((rax ^ (rax+R32(r14 + 872))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax + R32(r14 + 872)));
    // 0x67263e2  mov [rbp+0x190],ax
    W16(rbp + 400, (uint16_t)rax);
    // 0x67263e9  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x67263f0  mov rax,[rcx]
    rax = R64(rcx);
    // 0x67263f3  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x67263f7  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x67263f9  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67263ff  nop
    // nop
    // 0x6726400  mov [rbp+0x818],al
    W8(rbp + 2072, (uint8_t)rax);
    // 0x6726406  mov rdx,[r14+0x698]
    rdx = R64(r14 + 1688);
    // 0x672640d  cmp rdx,[r14+0x6A0]
    // FLAGS: Cmp rdx R64(r14 + 1696) (size=8)
    cf = (rdx < R64(r14 + 1696)) ? 1 : 0;
    zf = ((rdx - R64(r14 + 1696)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - R64(r14 + 1696)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ R64(r14 + 1696)) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-R64(r14 + 1696))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6726414  je 0x67266B2
    if (zf) goto loc_67266b2;
    // 0x672641a  movzx eax,word ptr [rbp+0x564]
    rax = (uint64_t)(uint32_t)((uint64_t)(R16(rbp + 1380)));
    // 0x6726421  mov [rdx],ax
    W16(rdx, (uint16_t)rax);
    // 0x6726424  add qword ptr [r14+0x698],2
    // FLAGS: R64(r14 + 1688) + 2 (size=8)
    cf = (R64(r14 + 1688) + 2 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((R64(r14 + 1688) + 2) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(r14 + 1688) + 2) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(r14 + 1688) ^ 2) & 0x8000000000000000) == 0 && ((R64(r14 + 1688) ^ (R64(r14 + 1688)+2)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    W64(r14 + 1688, (R64(r14 + 1688) + 2));
    // 0x672642c  jmp 0x67266C6
    goto loc_67266c6;
loc_6726431:
    // 0x6726431  mov rcx,r14
    rcx = r14;
    // 0x6726434  add rcx,0x60
    // FLAGS: rcx + 96 (size=8)
    cf = (rcx + 96 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 96) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 96) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 96) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+96)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 96);
    // 0x6726438  call 0x6760E60
    // DECISION: call to sub_6760e60 (0x6760e60) - not yet lifted; modeled as external call
    rax = raw_call_6760e60(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x672643d  nop
    // nop
loc_672643e:
    // 0x672643e  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6726445  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6726448  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x672644c  movzx edx,byte ptr [rbp+0x818]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2072)));
    // 0x6726453  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6726459  nop
    // nop
    // 0x672645a  mov qword ptr [rbp+0x118],0x1000000
    W64(rbp + 280, 16777216);
    // 0x6726465  mov eax,[r14+0x60]
    rax = (uint64_t)(uint32_t)(R32(r14 + 96));
    // 0x6726469  not eax
    rax = (uint64_t)(uint32_t)((~rax));
    // 0x672646b  add eax,[r14+0x68]
    // FLAGS: rax + R32(r14 + 104) (size=4)
    cf = (rax + R32(r14 + 104) > 0xFFFFFFFF) ? 1 : 0;
    zf = ((rax + R32(r14 + 104)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + R32(r14 + 104)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 104)) & 0x8000000000000000) == 0 && ((rax ^ (rax+R32(r14 + 104))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax + R32(r14 + 104)));
    // 0x672646f  mov [rbp+0x1D0],ax
    W16(rbp + 464, (uint16_t)rax);
    // 0x6726476  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x672647d  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6726480  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6726484  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x6726486  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x672648c  nop
    // nop
    // 0x672648d  mov [rbp+0x818],al
    W8(rbp + 2072, (uint8_t)rax);
    // 0x6726493  mov rdx,[r14+8]
    rdx = R64(r14 + 8);
    // 0x6726497  cmp rdx,[r14+0x10]
    // FLAGS: Cmp rdx R64(r14 + 16) (size=8)
    cf = (rdx < R64(r14 + 16)) ? 1 : 0;
    zf = ((rdx - R64(r14 + 16)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - R64(r14 + 16)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ R64(r14 + 16)) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-R64(r14 + 16))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x672649b  je 0x6726741
    if (zf) goto loc_6726741;
    // 0x67264a1  mov r8d,0xC8
    r8 = (uint64_t)(uint32_t)(200);
    // 0x67264a7  mov rcx,rdx
    rcx = rdx;
    // 0x67264aa  mov rdx,r15
    rdx = r15;
    // 0x67264ad  call 0xEEC6EC0
    // DECISION: call to sub_eec6ec0 (0xeec6ec0) - not yet lifted; modeled as external call
    rax = raw_call_eec6ec0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67264b2  add qword ptr [r14+8],0xC8
    // FLAGS: R64(r14 + 8) + 200 (size=8)
    cf = (R64(r14 + 8) + 200 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((R64(r14 + 8) + 200) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(r14 + 8) + 200) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(r14 + 8) ^ 200) & 0x8000000000000000) == 0 && ((R64(r14 + 8) ^ (R64(r14 + 8)+200)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    W64(r14 + 8, (R64(r14 + 8) + 200));
    // 0x67264ba  jmp 0x672674D
    goto loc_672674d;
loc_67264bf:
    // 0x67264bf  lea rcx,[r14+0x810]
    rcx = r14 + 2064;
    // 0x67264c6  call 0x6760E60
    // DECISION: call to sub_6760e60 (0x6760e60) - not yet lifted; modeled as external call
    rax = raw_call_6760e60(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67264cb  nop
    // nop
loc_67264cc:
    // 0x67264cc  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x67264d3  mov rax,[rcx]
    rax = R64(rcx);
    // 0x67264d6  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x67264da  movzx edx,byte ptr [rbp+0x818]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2072)));
    // 0x67264e1  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67264e7  nop
    // nop
    // 0x67264e8  mov eax,[r14+0x810]
    rax = (uint64_t)(uint32_t)(R32(r14 + 2064));
    // 0x67264ef  not eax
    rax = (uint64_t)(uint32_t)((~rax));
    // 0x67264f1  add eax,[r14+0x818]
    // FLAGS: rax + R32(r14 + 2072) (size=4)
    cf = (rax + R32(r14 + 2072) > 0xFFFFFFFF) ? 1 : 0;
    zf = ((rax + R32(r14 + 2072)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + R32(r14 + 2072)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 2072)) & 0x8000000000000000) == 0 && ((rax ^ (rax+R32(r14 + 2072))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax + R32(r14 + 2072)));
    // 0x67264f8  mov [rbp+0x12C],ax
    W16(rbp + 300, (uint16_t)rax);
    // 0x67264ff  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6726506  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6726509  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x672650d  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x672650f  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6726515  nop
    // nop
    // 0x6726516  mov [rbp+0x818],al
    W8(rbp + 2072, (uint8_t)rax);
    // 0x672651c  mov rdx,[r14+0x368]
    rdx = R64(r14 + 872);
    // 0x6726523  cmp rdx,[r14+0x370]
    // FLAGS: Cmp rdx R64(r14 + 880) (size=8)
    cf = (rdx < R64(r14 + 880)) ? 1 : 0;
    zf = ((rdx - R64(r14 + 880)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - R64(r14 + 880)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ R64(r14 + 880)) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-R64(r14 + 880))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x672652a  je 0x672677A
    if (zf) goto loc_672677a;
    // 0x6726530  inc rdx
    // FLAGS: Inc (size=8)
    zf = ((rdx + 1) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx + 1) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (rdx == 0x7FFFFFFFFFFFFFFF) ? 1 : 0;
    cf = 0; // INC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rdx = (rdx + 1);
    // 0x6726533  mov [r14+0x368],rdx
    W64(r14 + 872, rdx);
    // 0x672653a  jmp 0x6726787
    goto loc_6726787;
loc_672653f:
    // 0x672653f  lea rcx,[r15+0x630]
    rcx = r15 + 1584;
    // 0x6726546  lea r8,[rbp+0x598]
    r8 = rbp + 1432;
    // 0x672654d  call 0x14DB710
    // DECISION: call to sub_14db710 (0x14db710) - not yet lifted; modeled as external call
    rax = raw_call_14db710(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6726552  nop
    // nop
loc_6726553:
    // 0x6726553  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x672655a  mov rax,[rcx]
    rax = R64(rcx);
    // 0x672655d  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6726561  movzx edx,byte ptr [rbp+0x818]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2072)));
    // 0x6726568  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x672656e  nop
    // nop
    // 0x672656f  mov qword ptr [rbp+0x110],0x6407009
    W64(rbp + 272, 104886281);
    // 0x672657a  mov eax,[r15+0x638]
    rax = (uint64_t)(uint32_t)(R32(r15 + 1592));
    // 0x6726581  sub eax,[r15+0x630]
    // FLAGS: rax - R32(r15 + 1584) (size=4)
    cf = (rax < R32(r15 + 1584)) ? 1 : 0;
    zf = ((rax - R32(r15 + 1584)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - R32(r15 + 1584)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r15 + 1584)) & 0x8000000000000000) != 0 && ((rax ^ (rax-R32(r15 + 1584))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - R32(r15 + 1584)));
    // 0x6726588  shr eax,2
    // SHIFT flags approximate
    cf = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax >> 2));
    // 0x672658b  dec eax
    // FLAGS: Dec (size=4)
    zf = ((rax - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (rax == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - 1));
    // 0x672658d  mov [rbp+0x154],ax
    W16(rbp + 340, (uint16_t)rax);
    // 0x6726594  mov rcx,r15
    rcx = r15;
    // 0x6726597  add rcx,0x108
    // FLAGS: rcx + 264 (size=8)
    cf = (rcx + 264 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 264) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 264) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 264) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+264)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 264);
    // 0x672659e  lea rdx,[rbp+0x560]
    rdx = rbp + 1376;
    // 0x67265a5  call 0x67693F0
    // DECISION: call to sub_67693f0 (0x67693f0) - not yet lifted; modeled as external call
    rax = raw_call_67693f0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67265aa  nop
    // nop
    // 0x67265ab  mov qword ptr [rbp+0x118],0x20000
    W64(rbp + 280, 131072);
    // 0x67265b6  mov eax,[r15+0x110]
    rax = (uint64_t)(uint32_t)(R32(r15 + 272));
    // 0x67265bd  sub eax,[r15+0x108]
    // FLAGS: rax - R32(r15 + 264) (size=4)
    cf = (rax < R32(r15 + 264)) ? 1 : 0;
    zf = ((rax - R32(r15 + 264)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - R32(r15 + 264)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r15 + 264)) & 0x8000000000000000) != 0 && ((rax ^ (rax-R32(r15 + 264))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - R32(r15 + 264)));
    // 0x67265c4  shr eax,3
    // SHIFT flags approximate
    cf = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax >> 3));
    // 0x67265c7  imul eax,0x6DB7
    rax = (uint64_t)(uint32_t)(((uint32_t)rax * 28087));
    cf = of = 0; // approximate
    // 0x67265cd  dec eax
    // FLAGS: Dec (size=4)
    zf = ((rax - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (rax == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - 1));
    // 0x67265cf  mov [rbp+0x1C2],ax
    W16(rbp + 450, (uint16_t)rax);
    // 0x67265d6  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x67265dd  mov rax,[rcx]
    rax = R64(rcx);
    // 0x67265e0  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x67265e4  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x67265e6  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67265ec  nop
    // nop
    // 0x67265ed  mov [rbp+0x818],al
    W8(rbp + 2072, (uint8_t)rax);
    // 0x67265f3  mov rdx,[r15+8]
    rdx = R64(r15 + 8);
    // 0x67265f7  cmp rdx,[r15+0x10]
    // FLAGS: Cmp rdx R64(r15 + 16) (size=8)
    cf = (rdx < R64(r15 + 16)) ? 1 : 0;
    zf = ((rdx - R64(r15 + 16)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - R64(r15 + 16)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ R64(r15 + 16)) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-R64(r15 + 16))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x67265fb  je 0x6726813
    if (zf) goto loc_6726813;
    // 0x6726601  mov r8d,0xC8
    r8 = (uint64_t)(uint32_t)(200);
    // 0x6726607  mov rcx,rdx
    rcx = rdx;
    // 0x672660a  lea rdx,[rbp+0x110]
    rdx = rbp + 272;
    // 0x6726611  call 0xEEC6EC0
    // DECISION: call to sub_eec6ec0 (0xeec6ec0) - not yet lifted; modeled as external call
    rax = raw_call_eec6ec0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6726616  add qword ptr [r15+8],0xC8
    // FLAGS: R64(r15 + 8) + 200 (size=8)
    cf = (R64(r15 + 8) + 200 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((R64(r15 + 8) + 200) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(r15 + 8) + 200) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(r15 + 8) ^ 200) & 0x8000000000000000) == 0 && ((R64(r15 + 8) ^ (R64(r15 + 8)+200)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    W64(r15 + 8, (R64(r15 + 8) + 200));
    // 0x672661e  jmp 0x6726823
    goto loc_6726823;
loc_6726623:
    // 0x6726623  lea rcx,[r15+0x690]
    rcx = r15 + 1680;
    // 0x672662a  lea r8,[rbp+0x5A0]
    r8 = rbp + 1440;
    // 0x6726631  call 0x1EF6F90
    // DECISION: call to sub_1ef6f90 (0x1ef6f90) - not yet lifted; modeled as external call
    rax = raw_call_1ef6f90(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6726636  nop
    // nop
loc_6726637:
    // 0x6726637  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x672663e  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6726641  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6726645  movzx edx,byte ptr [rbp+0x818]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2072)));
    // 0x672664c  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6726652  nop
    // nop
    // 0x6726653  mov eax,[r15+0x698]
    rax = (uint64_t)(uint32_t)(R32(r15 + 1688));
    // 0x672665a  sub eax,[r15+0x690]
    // FLAGS: rax - R32(r15 + 1680) (size=4)
    cf = (rax < R32(r15 + 1680)) ? 1 : 0;
    zf = ((rax - R32(r15 + 1680)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - R32(r15 + 1680)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r15 + 1680)) & 0x8000000000000000) != 0 && ((rax ^ (rax-R32(r15 + 1680))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - R32(r15 + 1680)));
    // 0x6726661  shr eax,1
    // SHIFT flags approximate
    cf = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax >> 1));
    // 0x6726663  dec eax
    // FLAGS: Dec (size=4)
    zf = ((rax - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (rax == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - 1));
    // 0x6726665  mov [rbp+0x14C],ax
    W16(rbp + 332, (uint16_t)rax);
    // 0x672666c  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6726673  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6726676  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x672667a  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x672667c  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6726682  nop
    // nop
    // 0x6726683  mov [rbp+0x818],al
    W8(rbp + 2072, (uint8_t)rax);
    // 0x6726689  mov rdx,[r15+0x638]
    rdx = R64(r15 + 1592);
    // 0x6726690  cmp rdx,[r15+0x640]
    // FLAGS: Cmp rdx R64(r15 + 1600) (size=8)
    cf = (rdx < R64(r15 + 1600)) ? 1 : 0;
    zf = ((rdx - R64(r15 + 1600)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - R64(r15 + 1600)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ R64(r15 + 1600)) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-R64(r15 + 1600))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6726697  je 0x67268C0
    if (zf) goto loc_67268c0;
    // 0x672669d  mov eax,[rbp+0x598]
    rax = (uint64_t)(uint32_t)(R32(rbp + 1432));
    // 0x67266a3  mov [rdx],eax
    W32(rdx, (uint32_t)rax);
    // 0x67266a5  add qword ptr [r15+0x638],4
    // FLAGS: R64(r15 + 1592) + 4 (size=8)
    cf = (R64(r15 + 1592) + 4 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((R64(r15 + 1592) + 4) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(r15 + 1592) + 4) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(r15 + 1592) ^ 4) & 0x8000000000000000) == 0 && ((R64(r15 + 1592) ^ (R64(r15 + 1592)+4)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    W64(r15 + 1592, (R64(r15 + 1592) + 4));
    // 0x67266ad  jmp 0x67268D4
    goto loc_67268d4;
loc_67266b2:
    // 0x67266b2  lea rcx,[r14+0x690]
    rcx = r14 + 1680;
    // 0x67266b9  lea r8,[rbp+0x564]
    r8 = rbp + 1380;
    // 0x67266c0  call 0x1EF6F90
    // DECISION: call to sub_1ef6f90 (0x1ef6f90) - not yet lifted; modeled as external call
    rax = raw_call_1ef6f90(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67266c5  nop
    // nop
loc_67266c6:
    // 0x67266c6  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x67266cd  mov rax,[rcx]
    rax = R64(rcx);
    // 0x67266d0  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x67266d4  movzx edx,byte ptr [rbp+0x818]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2072)));
    // 0x67266db  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67266e1  nop
    // nop
    // 0x67266e2  mov eax,[r14+0x698]
    rax = (uint64_t)(uint32_t)(R32(r14 + 1688));
    // 0x67266e9  sub eax,[r14+0x690]
    // FLAGS: rax - R32(r14 + 1680) (size=4)
    cf = (rax < R32(r14 + 1680)) ? 1 : 0;
    zf = ((rax - R32(r14 + 1680)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - R32(r14 + 1680)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 1680)) & 0x8000000000000000) != 0 && ((rax ^ (rax-R32(r14 + 1680))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - R32(r14 + 1680)));
    // 0x67266f0  shr eax,1
    // SHIFT flags approximate
    cf = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax >> 1));
    // 0x67266f2  dec eax
    // FLAGS: Dec (size=4)
    zf = ((rax - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (rax == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - 1));
    // 0x67266f4  mov [rbp+0x14C],ax
    W16(rbp + 332, (uint16_t)rax);
    // 0x67266fb  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6726702  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6726705  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6726709  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x672670b  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6726711  nop
    // nop
    // 0x6726712  mov [rbp+0x818],al
    W8(rbp + 2072, (uint8_t)rax);
    // 0x6726718  mov rdx,[r14+0x638]
    rdx = R64(r14 + 1592);
    // 0x672671f  cmp rdx,[r14+0x640]
    // FLAGS: Cmp rdx R64(r14 + 1600) (size=8)
    cf = (rdx < R64(r14 + 1600)) ? 1 : 0;
    zf = ((rdx - R64(r14 + 1600)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - R64(r14 + 1600)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ R64(r14 + 1600)) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-R64(r14 + 1600))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6726726  je 0x67269A4
    if (zf) goto loc_67269a4;
    // 0x672672c  mov eax,[rbp+0x560]
    rax = (uint64_t)(uint32_t)(R32(rbp + 1376));
    // 0x6726732  mov [rdx],eax
    W32(rdx, (uint32_t)rax);
    // 0x6726734  add qword ptr [r14+0x638],4
    // FLAGS: R64(r14 + 1592) + 4 (size=8)
    cf = (R64(r14 + 1592) + 4 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((R64(r14 + 1592) + 4) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(r14 + 1592) + 4) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(r14 + 1592) ^ 4) & 0x8000000000000000) == 0 && ((R64(r14 + 1592) ^ (R64(r14 + 1592)+4)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    W64(r14 + 1592, (R64(r14 + 1592) + 4));
    // 0x672673c  jmp 0x67269BB
    goto loc_67269bb;
loc_6726741:
    // 0x6726741  mov rcx,r14
    rcx = r14;
    // 0x6726744  mov r8,r15
    r8 = r15;
    // 0x6726747  call 0x5ABA6D0
    // DECISION: call to sub_5aba6d0 (0x5aba6d0) - not yet lifted; modeled as external call
    rax = raw_call_5aba6d0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x672674c  nop
    // nop
loc_672674d:
    // 0x672674d  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6726754  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6726757  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x672675b  movzx edx,byte ptr [rbp+0x818]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2072)));
    // 0x6726762  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6726768  nop
    // nop
    // 0x6726769  lea rcx,[rbp+0x560]
    rcx = rbp + 1376;
    // 0x6726770  call 0x67E1660
    // DECISION: call to sub_67e1660 (0x67e1660) - not yet lifted; modeled as external call
    rax = raw_call_67e1660(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6726775  jmp 0x6727750
    goto loc_6727750;
loc_672677a:
    // 0x672677a  lea rcx,[r14+0x360]
    rcx = r14 + 864;
    // 0x6726781  call 0x6760E60
    // DECISION: call to sub_6760e60 (0x6760e60) - not yet lifted; modeled as external call
    rax = raw_call_6760e60(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6726786  nop
    // nop
loc_6726787:
    // 0x6726787  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x672678e  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6726791  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6726795  movzx edx,byte ptr [rbp+0x818]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2072)));
    // 0x672679c  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67267a2  nop
    // nop
    // 0x67267a3  mov rax,0x100000002807049
    rax = 72057594079899721;
    // 0x67267ad  mov [rbp+0x110],rax
    W64(rbp + 272, rax);
    // 0x67267b4  mov eax,[r14+0x360]
    rax = (uint64_t)(uint32_t)(R32(r14 + 864));
    // 0x67267bb  not eax
    rax = (uint64_t)(uint32_t)((~rax));
    // 0x67267bd  add eax,[r14+0x368]
    // FLAGS: rax + R32(r14 + 872) (size=4)
    cf = (rax + R32(r14 + 872) > 0xFFFFFFFF) ? 1 : 0;
    zf = ((rax + R32(r14 + 872)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + R32(r14 + 872)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 872)) & 0x8000000000000000) == 0 && ((rax ^ (rax+R32(r14 + 872))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax + R32(r14 + 872)));
    // 0x67267c4  mov [rbp+0x190],ax
    W16(rbp + 400, (uint16_t)rax);
    // 0x67267cb  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x67267d2  mov rax,[rcx]
    rax = R64(rcx);
    // 0x67267d5  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x67267d9  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x67267db  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67267e1  nop
    // nop
    // 0x67267e2  mov [rbp+0x818],al
    W8(rbp + 2072, (uint8_t)rax);
    // 0x67267e8  mov rdx,[r14+0x698]
    rdx = R64(r14 + 1688);
    // 0x67267ef  cmp rdx,[r14+0x6A0]
    // FLAGS: Cmp rdx R64(r14 + 1696) (size=8)
    cf = (rdx < R64(r14 + 1696)) ? 1 : 0;
    zf = ((rdx - R64(r14 + 1696)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - R64(r14 + 1696)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ R64(r14 + 1696)) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-R64(r14 + 1696))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x67267f6  je 0x6726A4B
    if (zf) goto loc_6726a4b;
    // 0x67267fc  movzx eax,word ptr [rbp+0x564]
    rax = (uint64_t)(uint32_t)((uint64_t)(R16(rbp + 1380)));
    // 0x6726803  mov [rdx],ax
    W16(rdx, (uint16_t)rax);
    // 0x6726806  add qword ptr [r14+0x698],2
    // FLAGS: R64(r14 + 1688) + 2 (size=8)
    cf = (R64(r14 + 1688) + 2 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((R64(r14 + 1688) + 2) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(r14 + 1688) + 2) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(r14 + 1688) ^ 2) & 0x8000000000000000) == 0 && ((R64(r14 + 1688) ^ (R64(r14 + 1688)+2)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    W64(r14 + 1688, (R64(r14 + 1688) + 2));
    // 0x672680e  jmp 0x6726A5F
    goto loc_6726a5f;
loc_6726813:
    // 0x6726813  mov rcx,r15
    rcx = r15;
    // 0x6726816  lea r8,[rbp+0x110]
    r8 = rbp + 272;
    // 0x672681d  call 0x5ABA6D0
    // DECISION: call to sub_5aba6d0 (0x5aba6d0) - not yet lifted; modeled as external call
    rax = raw_call_5aba6d0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6726822  nop
    // nop
loc_6726823:
    // 0x6726823  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x672682a  mov rax,[rcx]
    rax = R64(rcx);
    // 0x672682d  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6726831  movzx edx,byte ptr [rbp+0x818]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2072)));
    // 0x6726838  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x672683e  nop
    // nop
    // 0x672683f  cmp byte ptr [rbp+0x6C8],1
    // FLAGS: Cmp R8(rbp + 1736) 1 (size=1)
    cf = (R8(rbp + 1736) < 1) ? 1 : 0;
    zf = ((R8(rbp + 1736) - 1) & 0xFF) == 0 ? 1 : 0;
    sf = ((R8(rbp + 1736) - 1) & 0x80) != 0 ? 1 : 0;
    of = (((R8(rbp + 1736) ^ 1) & 0x8000000000000000) != 0 && ((R8(rbp + 1736) ^ (R8(rbp + 1736)-1)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6726846  jne short 0x672689A
    if (!zf) goto loc_672689a;
    // 0x6726848  mov rcx,[rbp+0x688]
    rcx = R64(rbp + 1672);
    // 0x672684f  test rcx,rcx
    // FLAGS: Test rcx rcx (size=8)
    cf = 0; of = 0;
    zf = ((rcx & rcx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx & rcx) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6726852  je short 0x672689A
    if (zf) goto loc_672689a;
    // 0x6726854  mov rdx,[rbp+0x698]
    rdx = R64(rbp + 1688);
    // 0x672685b  sub rdx,rcx
    // FLAGS: rdx - rcx (size=8)
    cf = (rdx < rcx) ? 1 : 0;
    zf = ((rdx - rcx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - rcx) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ rcx) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-rcx)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rdx = (rdx - rcx);
    // 0x672685e  cmp rdx,0x1000
    // FLAGS: Cmp rdx 4096 (size=8)
    cf = (rdx < 4096) ? 1 : 0;
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4096) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4096)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6726865  jb short 0x6726883
    if (cf) goto loc_6726883;
    // 0x6726867  mov rax,[rcx-8]
    rax = R64(rcx + -8);
    // 0x672686b  add rcx,0xFFFFFFFFFFFFFFF8
    // FLAGS: rcx + 18446744073709551608 (size=8)
    cf = (rcx + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 18446744073709551608) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+18446744073709551608)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 18446744073709551608);
    // 0x672686f  sub rcx,rax
    // FLAGS: rcx - rax (size=8)
    cf = (rcx < rax) ? 1 : 0;
    zf = ((rcx - rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - rax) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ rax) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-rax)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - rax);
    // 0x6726872  cmp rcx,0x20
    // FLAGS: Cmp rcx 32 (size=8)
    cf = (rcx < 32) ? 1 : 0;
    zf = ((rcx - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 32) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6726876  jae 0x672A337
    // DECISION: jcc to 0x672a337 outside function
    if (!cf) { /* boundary */ }
    // 0x672687c  or rdx,0x27
    // FLAGS: rdx | 39 (size=8)
    cf = 0; of = 0;
    zf = ((rdx | 39) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx | 39) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rdx = (rdx | 39);
    // 0x6726880  mov rcx,rax
    rcx = rax;
loc_6726883:
    // 0x6726883  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6726888  lea rax,[rbp+0x688]
    rax = rbp + 1672;
    // 0x672688f  movups [rax],xmm6
    WXmm(rax, xmm6);
    // 0x6726892  mov qword ptr [rax+0x10],0
    W64(rax + 16, 0);
loc_672689a:
    // 0x672689a  lea rcx,[rbp+0x560]
    rcx = rbp + 1376;
    // 0x67268a1  call 0x6791DD0
    // DECISION: call to sub_6791dd0 (0x6791dd0) - not yet lifted; modeled as external call
    rax = raw_call_6791dd0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67268a6  lea rcx,[rbp+0x370]
    rcx = rbp + 880;
    // 0x67268ad  call 0x67E23F0
    // DECISION: call to sub_67e23f0 (0x67e23f0) - not yet lifted; modeled as external call
    rax = raw_call_67e23f0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67268b2  test r14,r14
    // FLAGS: Test r14 r14 (size=8)
    cf = 0; of = 0;
    zf = ((r14 & r14) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r14 & r14) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x67268b5  jne 0x6726BBE
    if (!zf) goto loc_6726bbe;
    // 0x67268bb  jmp 0x6726BEB
    goto loc_6726beb;
loc_67268c0:
    // 0x67268c0  lea rcx,[r15+0x630]
    rcx = r15 + 1584;
    // 0x67268c7  lea r8,[rbp+0x598]
    r8 = rbp + 1432;
    // 0x67268ce  call 0x14DB710
    // DECISION: call to sub_14db710 (0x14db710) - not yet lifted; modeled as external call
    rax = raw_call_14db710(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67268d3  nop
    // nop
loc_67268d4:
    // 0x67268d4  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x67268db  mov rax,[rcx]
    rax = R64(rcx);
    // 0x67268de  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x67268e2  movzx edx,byte ptr [rbp+0x818]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2072)));
    // 0x67268e9  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67268ef  nop
    // nop
    // 0x67268f0  mov qword ptr [rbp+0x110],0x6C07009
    W64(rbp + 272, 113274889);
    // 0x67268fb  mov eax,[r15+0x638]
    rax = (uint64_t)(uint32_t)(R32(r15 + 1592));
    // 0x6726902  sub eax,[r15+0x630]
    // FLAGS: rax - R32(r15 + 1584) (size=4)
    cf = (rax < R32(r15 + 1584)) ? 1 : 0;
    zf = ((rax - R32(r15 + 1584)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - R32(r15 + 1584)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r15 + 1584)) & 0x8000000000000000) != 0 && ((rax ^ (rax-R32(r15 + 1584))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - R32(r15 + 1584)));
    // 0x6726909  shr eax,2
    // SHIFT flags approximate
    cf = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax >> 2));
    // 0x672690c  dec eax
    // FLAGS: Dec (size=4)
    zf = ((rax - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (rax == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - 1));
    // 0x672690e  mov [rbp+0x154],ax
    W16(rbp + 340, (uint16_t)rax);
    // 0x6726915  mov rcx,r15
    rcx = r15;
    // 0x6726918  add rcx,0x108
    // FLAGS: rcx + 264 (size=8)
    cf = (rcx + 264 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 264) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 264) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 264) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+264)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 264);
    // 0x672691f  lea rdx,[rbp+0x560]
    rdx = rbp + 1376;
    // 0x6726926  call 0x67693F0
    // DECISION: call to sub_67693f0 (0x67693f0) - not yet lifted; modeled as external call
    rax = raw_call_67693f0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x672692b  nop
    // nop
    // 0x672692c  mov qword ptr [rbp+0x118],0x20000
    W64(rbp + 280, 131072);
    // 0x6726937  mov eax,[r15+0x110]
    rax = (uint64_t)(uint32_t)(R32(r15 + 272));
    // 0x672693e  sub eax,[r15+0x108]
    // FLAGS: rax - R32(r15 + 264) (size=4)
    cf = (rax < R32(r15 + 264)) ? 1 : 0;
    zf = ((rax - R32(r15 + 264)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - R32(r15 + 264)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r15 + 264)) & 0x8000000000000000) != 0 && ((rax ^ (rax-R32(r15 + 264))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - R32(r15 + 264)));
    // 0x6726945  shr eax,3
    // SHIFT flags approximate
    cf = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax >> 3));
    // 0x6726948  imul eax,0x6DB7
    rax = (uint64_t)(uint32_t)(((uint32_t)rax * 28087));
    cf = of = 0; // approximate
    // 0x672694e  dec eax
    // FLAGS: Dec (size=4)
    zf = ((rax - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (rax == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - 1));
    // 0x6726950  mov [rbp+0x1C2],ax
    W16(rbp + 450, (uint16_t)rax);
    // 0x6726957  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x672695e  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6726961  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6726965  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x6726967  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x672696d  nop
    // nop
    // 0x672696e  mov [rbp+0x818],al
    W8(rbp + 2072, (uint8_t)rax);
    // 0x6726974  mov rdx,[r15+8]
    rdx = R64(r15 + 8);
    // 0x6726978  cmp rdx,[r15+0x10]
    // FLAGS: Cmp rdx R64(r15 + 16) (size=8)
    cf = (rdx < R64(r15 + 16)) ? 1 : 0;
    zf = ((rdx - R64(r15 + 16)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - R64(r15 + 16)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ R64(r15 + 16)) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-R64(r15 + 16))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x672697c  je 0x6726B1A
    if (zf) goto loc_6726b1a;
    // 0x6726982  mov r8d,0xC8
    r8 = (uint64_t)(uint32_t)(200);
    // 0x6726988  mov rcx,rdx
    rcx = rdx;
    // 0x672698b  lea rdx,[rbp+0x110]
    rdx = rbp + 272;
    // 0x6726992  call 0xEEC6EC0
    // DECISION: call to sub_eec6ec0 (0xeec6ec0) - not yet lifted; modeled as external call
    rax = raw_call_eec6ec0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6726997  add qword ptr [r15+8],0xC8
    // FLAGS: R64(r15 + 8) + 200 (size=8)
    cf = (R64(r15 + 8) + 200 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((R64(r15 + 8) + 200) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(r15 + 8) + 200) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(r15 + 8) ^ 200) & 0x8000000000000000) == 0 && ((R64(r15 + 8) ^ (R64(r15 + 8)+200)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    W64(r15 + 8, (R64(r15 + 8) + 200));
    // 0x672699f  jmp 0x6726B2A
    goto loc_6726b2a;
loc_67269a4:
    // 0x67269a4  mov rcx,r14
    rcx = r14;
    // 0x67269a7  add rcx,0x630
    // FLAGS: rcx + 1584 (size=8)
    cf = (rcx + 1584 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 1584) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 1584) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 1584) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+1584)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 1584);
    // 0x67269ae  lea r8,[rbp+0x560]
    r8 = rbp + 1376;
    // 0x67269b5  call 0x14DB710
    // DECISION: call to sub_14db710 (0x14db710) - not yet lifted; modeled as external call
    rax = raw_call_14db710(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67269ba  nop
    // nop
loc_67269bb:
    // 0x67269bb  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x67269c2  mov rax,[rcx]
    rax = R64(rcx);
    // 0x67269c5  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x67269c9  movzx edx,byte ptr [rbp+0x818]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2072)));
    // 0x67269d0  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67269d6  nop
    // nop
    // 0x67269d7  mov rax,0x100000006407049
    rax = 72057594142814281;
    // 0x67269e1  mov [rbp+0x110],rax
    W64(rbp + 272, rax);
    // 0x67269e8  mov eax,[r14+0x638]
    rax = (uint64_t)(uint32_t)(R32(r14 + 1592));
    // 0x67269ef  sub eax,[r14+0x630]
    // FLAGS: rax - R32(r14 + 1584) (size=4)
    cf = (rax < R32(r14 + 1584)) ? 1 : 0;
    zf = ((rax - R32(r14 + 1584)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - R32(r14 + 1584)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 1584)) & 0x8000000000000000) != 0 && ((rax ^ (rax-R32(r14 + 1584))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - R32(r14 + 1584)));
    // 0x67269f6  shr eax,2
    // SHIFT flags approximate
    cf = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax >> 2));
    // 0x67269f9  dec eax
    // FLAGS: Dec (size=4)
    zf = ((rax - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (rax == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - 1));
    // 0x67269fb  mov [rbp+0x154],ax
    W16(rbp + 340, (uint16_t)rax);
    // 0x6726a02  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6726a09  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6726a0c  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6726a10  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x6726a12  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6726a18  nop
    // nop
    // 0x6726a19  mov [rbp+0x818],al
    W8(rbp + 2072, (uint8_t)rax);
    // 0x6726a1f  mov rdx,[r14+8]
    rdx = R64(r14 + 8);
    // 0x6726a23  cmp rdx,[r14+0x10]
    // FLAGS: Cmp rdx R64(r14 + 16) (size=8)
    cf = (rdx < R64(r14 + 16)) ? 1 : 0;
    zf = ((rdx - R64(r14 + 16)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - R64(r14 + 16)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ R64(r14 + 16)) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-R64(r14 + 16))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6726a27  je 0x6726ADA
    if (zf) goto loc_6726ada;
    // 0x6726a2d  mov r8d,0xC8
    r8 = (uint64_t)(uint32_t)(200);
    // 0x6726a33  mov rcx,rdx
    rcx = rdx;
    // 0x6726a36  mov rdx,r15
    rdx = r15;
    // 0x6726a39  call 0xEEC6EC0
    // DECISION: call to sub_eec6ec0 (0xeec6ec0) - not yet lifted; modeled as external call
    rax = raw_call_eec6ec0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6726a3e  add qword ptr [r14+8],0xC8
    // FLAGS: R64(r14 + 8) + 200 (size=8)
    cf = (R64(r14 + 8) + 200 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((R64(r14 + 8) + 200) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(r14 + 8) + 200) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(r14 + 8) ^ 200) & 0x8000000000000000) == 0 && ((R64(r14 + 8) ^ (R64(r14 + 8)+200)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    W64(r14 + 8, (R64(r14 + 8) + 200));
    // 0x6726a46  jmp 0x6726AE6
    goto loc_6726ae6;
loc_6726a4b:
    // 0x6726a4b  lea rcx,[r14+0x690]
    rcx = r14 + 1680;
    // 0x6726a52  lea r8,[rbp+0x564]
    r8 = rbp + 1380;
    // 0x6726a59  call 0x1EF6F90
    // DECISION: call to sub_1ef6f90 (0x1ef6f90) - not yet lifted; modeled as external call
    rax = raw_call_1ef6f90(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6726a5e  nop
    // nop
loc_6726a5f:
    // 0x6726a5f  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6726a66  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6726a69  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6726a6d  movzx edx,byte ptr [rbp+0x818]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2072)));
    // 0x6726a74  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6726a7a  nop
    // nop
    // 0x6726a7b  mov eax,[r14+0x698]
    rax = (uint64_t)(uint32_t)(R32(r14 + 1688));
    // 0x6726a82  sub eax,[r14+0x690]
    // FLAGS: rax - R32(r14 + 1680) (size=4)
    cf = (rax < R32(r14 + 1680)) ? 1 : 0;
    zf = ((rax - R32(r14 + 1680)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - R32(r14 + 1680)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 1680)) & 0x8000000000000000) != 0 && ((rax ^ (rax-R32(r14 + 1680))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - R32(r14 + 1680)));
    // 0x6726a89  shr eax,1
    // SHIFT flags approximate
    cf = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax >> 1));
    // 0x6726a8b  dec eax
    // FLAGS: Dec (size=4)
    zf = ((rax - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (rax == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - 1));
    // 0x6726a8d  mov [rbp+0x14C],ax
    W16(rbp + 332, (uint16_t)rax);
    // 0x6726a94  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6726a9b  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6726a9e  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6726aa2  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x6726aa4  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6726aaa  nop
    // nop
    // 0x6726aab  mov [rbp+0x818],al
    W8(rbp + 2072, (uint8_t)rax);
    // 0x6726ab1  mov rdx,[r14+0x638]
    rdx = R64(r14 + 1592);
    // 0x6726ab8  cmp rdx,[r14+0x640]
    // FLAGS: Cmp rdx R64(r14 + 1600) (size=8)
    cf = (rdx < R64(r14 + 1600)) ? 1 : 0;
    zf = ((rdx - R64(r14 + 1600)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - R64(r14 + 1600)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ R64(r14 + 1600)) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-R64(r14 + 1600))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6726abf  je 0x6726CE5
    if (zf) goto loc_6726ce5;
    // 0x6726ac5  mov eax,[rbp+0x560]
    rax = (uint64_t)(uint32_t)(R32(rbp + 1376));
    // 0x6726acb  mov [rdx],eax
    W32(rdx, (uint32_t)rax);
    // 0x6726acd  add qword ptr [r14+0x638],4
    // FLAGS: R64(r14 + 1592) + 4 (size=8)
    cf = (R64(r14 + 1592) + 4 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((R64(r14 + 1592) + 4) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(r14 + 1592) + 4) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(r14 + 1592) ^ 4) & 0x8000000000000000) == 0 && ((R64(r14 + 1592) ^ (R64(r14 + 1592)+4)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    W64(r14 + 1592, (R64(r14 + 1592) + 4));
    // 0x6726ad5  jmp 0x6726CFC
    goto loc_6726cfc;
loc_6726ada:
    // 0x6726ada  mov rcx,r14
    rcx = r14;
    // 0x6726add  mov r8,r15
    r8 = r15;
    // 0x6726ae0  call 0x5ABA6D0
    // DECISION: call to sub_5aba6d0 (0x5aba6d0) - not yet lifted; modeled as external call
    rax = raw_call_5aba6d0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6726ae5  nop
    // nop
loc_6726ae6:
    // 0x6726ae6  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6726aed  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6726af0  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6726af4  movzx edx,byte ptr [rbp+0x818]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2072)));
    // 0x6726afb  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6726b01  nop
    // nop
    // 0x6726b02  lea rcx,[rbp+0x560]
    rcx = rbp + 1376;
    // 0x6726b09  call 0x67E1660
    // DECISION: call to sub_67e1660 (0x67e1660) - not yet lifted; modeled as external call
    rax = raw_call_67e1660(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6726b0e  lea rcx,[rbp+0x370]
    rcx = rbp + 880;
    // 0x6726b15  jmp 0x672A1A0
    // DECISION: jmp to sub_672a1a0 (0x672a1a0) outside function
    // goto boundary_672a1a0;
loc_6726b1a:
    // 0x6726b1a  mov rcx,r15
    rcx = r15;
    // 0x6726b1d  lea r8,[rbp+0x110]
    r8 = rbp + 272;
    // 0x6726b24  call 0x5ABA6D0
    // DECISION: call to sub_5aba6d0 (0x5aba6d0) - not yet lifted; modeled as external call
    rax = raw_call_5aba6d0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6726b29  nop
    // nop
loc_6726b2a:
    // 0x6726b2a  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6726b31  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6726b34  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6726b38  movzx edx,byte ptr [rbp+0x818]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2072)));
    // 0x6726b3f  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6726b45  nop
    // nop
    // 0x6726b46  cmp byte ptr [rbp+0x6D8],1
    // FLAGS: Cmp R8(rbp + 1752) 1 (size=1)
    cf = (R8(rbp + 1752) < 1) ? 1 : 0;
    zf = ((R8(rbp + 1752) - 1) & 0xFF) == 0 ? 1 : 0;
    sf = ((R8(rbp + 1752) - 1) & 0x80) != 0 ? 1 : 0;
    of = (((R8(rbp + 1752) ^ 1) & 0x8000000000000000) != 0 && ((R8(rbp + 1752) ^ (R8(rbp + 1752)-1)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6726b4d  jne short 0x6726BA1
    if (!zf) goto loc_6726ba1;
    // 0x6726b4f  mov rcx,[rbp+0x698]
    rcx = R64(rbp + 1688);
    // 0x6726b56  test rcx,rcx
    // FLAGS: Test rcx rcx (size=8)
    cf = 0; of = 0;
    zf = ((rcx & rcx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx & rcx) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6726b59  je short 0x6726BA1
    if (zf) goto loc_6726ba1;
    // 0x6726b5b  mov rdx,[rbp+0x6A8]
    rdx = R64(rbp + 1704);
    // 0x6726b62  sub rdx,rcx
    // FLAGS: rdx - rcx (size=8)
    cf = (rdx < rcx) ? 1 : 0;
    zf = ((rdx - rcx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - rcx) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ rcx) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-rcx)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rdx = (rdx - rcx);
    // 0x6726b65  cmp rdx,0x1000
    // FLAGS: Cmp rdx 4096 (size=8)
    cf = (rdx < 4096) ? 1 : 0;
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4096) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4096)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6726b6c  jb short 0x6726B8A
    if (cf) goto loc_6726b8a;
    // 0x6726b6e  mov rax,[rcx-8]
    rax = R64(rcx + -8);
    // 0x6726b72  add rcx,0xFFFFFFFFFFFFFFF8
    // FLAGS: rcx + 18446744073709551608 (size=8)
    cf = (rcx + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 18446744073709551608) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+18446744073709551608)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 18446744073709551608);
    // 0x6726b76  sub rcx,rax
    // FLAGS: rcx - rax (size=8)
    cf = (rcx < rax) ? 1 : 0;
    zf = ((rcx - rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - rax) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ rax) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-rax)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - rax);
    // 0x6726b79  cmp rcx,0x20
    // FLAGS: Cmp rcx 32 (size=8)
    cf = (rcx < 32) ? 1 : 0;
    zf = ((rcx - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 32) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6726b7d  jae 0x672A337
    // DECISION: jcc to 0x672a337 outside function
    if (!cf) { /* boundary */ }
    // 0x6726b83  or rdx,0x27
    // FLAGS: rdx | 39 (size=8)
    cf = 0; of = 0;
    zf = ((rdx | 39) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx | 39) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rdx = (rdx | 39);
    // 0x6726b87  mov rcx,rax
    rcx = rax;
loc_6726b8a:
    // 0x6726b8a  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6726b8f  lea rax,[rbp+0x698]
    rax = rbp + 1688;
    // 0x6726b96  movups [rax],xmm6
    WXmm(rax, xmm6);
    // 0x6726b99  mov qword ptr [rax+0x10],0
    W64(rax + 16, 0);
loc_6726ba1:
    // 0x6726ba1  lea rcx,[rbp+0x560]
    rcx = rbp + 1376;
    // 0x6726ba8  call 0x6791730
    // DECISION: call to sub_6791730 (0x6791730) - not yet lifted; modeled as external call
    rax = raw_call_6791730(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6726bad  lea rcx,[rbp+0x370]
    rcx = rbp + 880;
    // 0x6726bb4  call 0x67E1660
    // DECISION: call to sub_67e1660 (0x67e1660) - not yet lifted; modeled as external call
    rax = raw_call_67e1660(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6726bb9  test r14,r14
    // FLAGS: Test r14 r14 (size=8)
    cf = 0; of = 0;
    zf = ((r14 & r14) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r14 & r14) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6726bbc  je short 0x6726BEB
    if (zf) goto loc_6726beb;
loc_6726bbe:
    // 0x6726bbe  lock dec dword ptr [r14+8]
    // FLAGS: Dec (size=4)
    zf = ((R32(r14 + 8) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(r14 + 8) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(r14 + 8) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(r14 + 8, (R32(r14 + 8) - 1));
    // 0x6726bc3  jne short 0x6726BEB
    if (!zf) goto loc_6726beb;
    // 0x6726bc5  mov rax,[r14]
    rax = R64(r14);
    // 0x6726bc8  mov rax,[rax]
    rax = R64(rax);
    // 0x6726bcb  mov rcx,r14
    rcx = r14;
    // 0x6726bce  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6726bd4  lock dec dword ptr [r14+0xC]
    // FLAGS: Dec (size=4)
    zf = ((R32(r14 + 12) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(r14 + 12) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(r14 + 12) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(r14 + 12, (R32(r14 + 12) - 1));
    // 0x6726bd9  jne short 0x6726BEB
    if (!zf) goto loc_6726beb;
    // 0x6726bdb  mov rax,[r14]
    rax = R64(r14);
    // 0x6726bde  mov rax,[rax+8]
    rax = R64(rax + 8);
    // 0x6726be2  mov rcx,r14
    rcx = r14;
    // 0x6726be5  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_6726beb:
    // 0x6726beb  mov rdi,[rbp+0x2A8]
    rdi = R64(rbp + 680);
    // 0x6726bf2  test rdi,rdi
    // FLAGS: Test rdi rdi (size=8)
    cf = 0; of = 0;
    zf = ((rdi & rdi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi & rdi) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6726bf5  je short 0x6726C22
    if (zf) goto loc_6726c22;
    // 0x6726bf7  lock dec dword ptr [rdi+8]
    // FLAGS: Dec (size=4)
    zf = ((R32(rdi + 8) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rdi + 8) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rdi + 8) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rdi + 8, (R32(rdi + 8) - 1));
    // 0x6726bfb  jne short 0x6726C22
    if (!zf) goto loc_6726c22;
    // 0x6726bfd  mov rax,[rdi]
    rax = R64(rdi);
    // 0x6726c00  mov rax,[rax]
    rax = R64(rax);
    // 0x6726c03  mov rcx,rdi
    rcx = rdi;
    // 0x6726c06  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6726c0c  lock dec dword ptr [rdi+0xC]
    // FLAGS: Dec (size=4)
    zf = ((R32(rdi + 12) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rdi + 12) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rdi + 12) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rdi + 12, (R32(rdi + 12) - 1));
    // 0x6726c10  jne short 0x6726C22
    if (!zf) goto loc_6726c22;
    // 0x6726c12  mov rax,[rdi]
    rax = R64(rdi);
    // 0x6726c15  mov rax,[rax+8]
    rax = R64(rax + 8);
    // 0x6726c19  mov rcx,rdi
    rcx = rdi;
    // 0x6726c1c  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_6726c22:
    // 0x6726c22  mov rdi,[rbp+0x7B8]
    rdi = R64(rbp + 1976);
    // 0x6726c29  test rdi,rdi
    // FLAGS: Test rdi rdi (size=8)
    cf = 0; of = 0;
    zf = ((rdi & rdi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi & rdi) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6726c2c  je short 0x6726C59
    if (zf) goto loc_6726c59;
    // 0x6726c2e  lock dec dword ptr [rdi+8]
    // FLAGS: Dec (size=4)
    zf = ((R32(rdi + 8) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rdi + 8) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rdi + 8) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rdi + 8, (R32(rdi + 8) - 1));
    // 0x6726c32  jne short 0x6726C59
    if (!zf) goto loc_6726c59;
    // 0x6726c34  mov rax,[rdi]
    rax = R64(rdi);
    // 0x6726c37  mov rax,[rax]
    rax = R64(rax);
    // 0x6726c3a  mov rcx,rdi
    rcx = rdi;
    // 0x6726c3d  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6726c43  lock dec dword ptr [rdi+0xC]
    // FLAGS: Dec (size=4)
    zf = ((R32(rdi + 12) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rdi + 12) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rdi + 12) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rdi + 12, (R32(rdi + 12) - 1));
    // 0x6726c47  jne short 0x6726C59
    if (!zf) goto loc_6726c59;
    // 0x6726c49  mov rax,[rdi]
    rax = R64(rdi);
    // 0x6726c4c  mov rax,[rax+8]
    rax = R64(rax + 8);
    // 0x6726c50  mov rcx,rdi
    rcx = rdi;
    // 0x6726c53  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_6726c59:
    // 0x6726c59  mov rdi,[rbp+0x7A8]
    rdi = R64(rbp + 1960);
    // 0x6726c60  test rdi,rdi
    // FLAGS: Test rdi rdi (size=8)
    cf = 0; of = 0;
    zf = ((rdi & rdi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi & rdi) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6726c63  je short 0x6726C90
    if (zf) goto loc_6726c90;
    // 0x6726c65  lock dec dword ptr [rdi+8]
    // FLAGS: Dec (size=4)
    zf = ((R32(rdi + 8) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rdi + 8) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rdi + 8) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rdi + 8, (R32(rdi + 8) - 1));
    // 0x6726c69  jne short 0x6726C90
    if (!zf) goto loc_6726c90;
    // 0x6726c6b  mov rax,[rdi]
    rax = R64(rdi);
    // 0x6726c6e  mov rax,[rax]
    rax = R64(rax);
    // 0x6726c71  mov rcx,rdi
    rcx = rdi;
    // 0x6726c74  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6726c7a  lock dec dword ptr [rdi+0xC]
    // FLAGS: Dec (size=4)
    zf = ((R32(rdi + 12) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rdi + 12) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rdi + 12) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rdi + 12, (R32(rdi + 12) - 1));
    // 0x6726c7e  jne short 0x6726C90
    if (!zf) goto loc_6726c90;
    // 0x6726c80  mov rax,[rdi]
    rax = R64(rdi);
    // 0x6726c83  mov rax,[rax+8]
    rax = R64(rax + 8);
    // 0x6726c87  mov rcx,rdi
    rcx = rdi;
    // 0x6726c8a  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_6726c90:
    // 0x6726c90  mov rdi,[rbp+0x768]
    rdi = R64(rbp + 1896);
    // 0x6726c97  test rdi,rdi
    // FLAGS: Test rdi rdi (size=8)
    cf = 0; of = 0;
    zf = ((rdi & rdi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi & rdi) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6726c9a  je 0x672775C
    if (zf) goto loc_672775c;
    // 0x6726ca0  lock dec dword ptr [rdi+8]
    // FLAGS: Dec (size=4)
    zf = ((R32(rdi + 8) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rdi + 8) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rdi + 8) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rdi + 8, (R32(rdi + 8) - 1));
    // 0x6726ca4  jne 0x672775C
    if (!zf) goto loc_672775c;
    // 0x6726caa  mov rax,[rdi]
    rax = R64(rdi);
    // 0x6726cad  mov rax,[rax]
    rax = R64(rax);
    // 0x6726cb0  mov rcx,rdi
    rcx = rdi;
    // 0x6726cb3  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6726cb9  lock dec dword ptr [rdi+0xC]
    // FLAGS: Dec (size=4)
    zf = ((R32(rdi + 12) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rdi + 12) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rdi + 12) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rdi + 12, (R32(rdi + 12) - 1));
    // 0x6726cbd  jne 0x672775C
    if (!zf) goto loc_672775c;
    // 0x6726cc3  mov rax,[rdi]
    rax = R64(rdi);
    // 0x6726cc6  mov rax,[rax+8]
    rax = R64(rax + 8);
    // 0x6726cca  mov rcx,rdi
    rcx = rdi;
    // 0x6726ccd  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6726cd3  cmp byte ptr [rbp+0x80],3
    // FLAGS: Cmp R8(rbp + 128) 3 (size=1)
    cf = (R8(rbp + 128) < 3) ? 1 : 0;
    zf = ((R8(rbp + 128) - 3) & 0xFF) == 0 ? 1 : 0;
    sf = ((R8(rbp + 128) - 3) & 0x80) != 0 ? 1 : 0;
    of = (((R8(rbp + 128) ^ 3) & 0x8000000000000000) != 0 && ((R8(rbp + 128) ^ (R8(rbp + 128)-3)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6726cda  je 0x672A1AE
    // DECISION: jcc to 0x672a1ae outside function
    if (zf) { /* boundary */ }
    // 0x6726ce0  jmp 0x672A1F0
    // DECISION: jmp to sub_672a1f0 (0x672a1f0) outside function
    // goto boundary_672a1f0;
loc_6726ce5:
    // 0x6726ce5  mov rcx,r14
    rcx = r14;
    // 0x6726ce8  add rcx,0x630
    // FLAGS: rcx + 1584 (size=8)
    cf = (rcx + 1584 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 1584) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 1584) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 1584) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+1584)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 1584);
    // 0x6726cef  lea r8,[rbp+0x560]
    r8 = rbp + 1376;
    // 0x6726cf6  call 0x14DB710
    // DECISION: call to sub_14db710 (0x14db710) - not yet lifted; modeled as external call
    rax = raw_call_14db710(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6726cfb  nop
    // nop
loc_6726cfc:
    // 0x6726cfc  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6726d03  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6726d06  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6726d0a  movzx edx,byte ptr [rbp+0x818]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2072)));
    // 0x6726d11  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6726d17  nop
    // nop
    // 0x6726d18  mov rax,0x100000006C07049
    rax = 72057594151202889;
    // 0x6726d22  mov [rbp+0x110],rax
    W64(rbp + 272, rax);
    // 0x6726d29  mov eax,[r14+0x638]
    rax = (uint64_t)(uint32_t)(R32(r14 + 1592));
    // 0x6726d30  sub eax,[r14+0x630]
    // FLAGS: rax - R32(r14 + 1584) (size=4)
    cf = (rax < R32(r14 + 1584)) ? 1 : 0;
    zf = ((rax - R32(r14 + 1584)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - R32(r14 + 1584)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 1584)) & 0x8000000000000000) != 0 && ((rax ^ (rax-R32(r14 + 1584))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - R32(r14 + 1584)));
    // 0x6726d37  shr eax,2
    // SHIFT flags approximate
    cf = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax >> 2));
    // 0x6726d3a  dec eax
    // FLAGS: Dec (size=4)
    zf = ((rax - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (rax == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - 1));
    // 0x6726d3c  mov [rbp+0x154],ax
    W16(rbp + 340, (uint16_t)rax);
    // 0x6726d43  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6726d4a  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6726d4d  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6726d51  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x6726d53  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6726d59  nop
    // nop
    // 0x6726d5a  mov [rbp+0x818],al
    W8(rbp + 2072, (uint8_t)rax);
    // 0x6726d60  mov rdx,[r14+8]
    rdx = R64(r14 + 8);
    // 0x6726d64  cmp rdx,[r14+0x10]
    // FLAGS: Cmp rdx R64(r14 + 16) (size=8)
    cf = (rdx < R64(r14 + 16)) ? 1 : 0;
    zf = ((rdx - R64(r14 + 16)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - R64(r14 + 16)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ R64(r14 + 16)) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-R64(r14 + 16))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6726d68  je short 0x6726D85
    if (zf) goto loc_6726d85;
    // 0x6726d6a  mov r8d,0xC8
    r8 = (uint64_t)(uint32_t)(200);
    // 0x6726d70  mov rcx,rdx
    rcx = rdx;
    // 0x6726d73  mov rdx,r15
    rdx = r15;
    // 0x6726d76  call 0xEEC6EC0
    // DECISION: call to sub_eec6ec0 (0xeec6ec0) - not yet lifted; modeled as external call
    rax = raw_call_eec6ec0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6726d7b  add qword ptr [r14+8],0xC8
    // FLAGS: R64(r14 + 8) + 200 (size=8)
    cf = (R64(r14 + 8) + 200 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((R64(r14 + 8) + 200) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(r14 + 8) + 200) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(r14 + 8) ^ 200) & 0x8000000000000000) == 0 && ((R64(r14 + 8) ^ (R64(r14 + 8)+200)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    W64(r14 + 8, (R64(r14 + 8) + 200));
    // 0x6726d83  jmp short 0x6726D91
    goto loc_6726d91;
loc_6726d85:
    // 0x6726d85  mov rcx,r14
    rcx = r14;
    // 0x6726d88  mov r8,r15
    r8 = r15;
    // 0x6726d8b  call 0x5ABA6D0
    // DECISION: call to sub_5aba6d0 (0x5aba6d0) - not yet lifted; modeled as external call
    rax = raw_call_5aba6d0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6726d90  nop
    // nop
loc_6726d91:
    // 0x6726d91  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6726d98  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6726d9b  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6726d9f  movzx edx,byte ptr [rbp+0x818]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2072)));
    // 0x6726da6  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6726dac  nop
    // nop
    // 0x6726dad  lea rcx,[rbp+0x560]
    rcx = rbp + 1376;
    // 0x6726db4  call 0x67E40A0
    // DECISION: call to sub_67e40a0 (0x67e40a0) - not yet lifted; modeled as external call
    rax = raw_call_67e40a0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6726db9  jmp 0x6727750
    goto loc_6727750;
    // 0x6726dbe  lea rcx,[rbp+0x510]
    rcx = rbp + 1296;
    // 0x6726dc5  mov rdx,r15
    rdx = r15;
    // 0x6726dc8  call 0x67A75D0
    // DECISION: call to sub_67a75d0 (0x67a75d0) - not yet lifted; modeled as external call
    rax = raw_call_67a75d0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6726dcd  nop
    // nop
    // 0x6726dce  lea rcx,[rbp+0x370]
    rcx = rbp + 880;
    // 0x6726dd5  lea rdx,[rbp+0x1F0]
    rdx = rbp + 496;
    // 0x6726ddc  lea r8,[rbp+0x198]
    r8 = rbp + 408;
    // 0x6726de3  mov r9,r15
    r9 = r15;
    // 0x6726de6  call 0x678F640
    // DECISION: call to sub_678f640 (0x678f640) - not yet lifted; modeled as external call
    rax = raw_call_678f640(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6726deb  nop
    // nop
    // 0x6726dec  mov eax,[r13+0x60]
    rax = (uint64_t)(uint32_t)(R32(r13 + 96));
    // 0x6726df0  lea rcx,[rbp+0x4A8]
    rcx = rbp + 1192;
    // 0x6726df7  mov [rcx+0x10],eax
    W32(rcx + 16, (uint32_t)rax);
    // 0x6726dfa  movups xmm0,[r13+0x50]
    xmm0 = RXmm(r13 + 80);
    // 0x6726dff  movups [rcx],xmm0
    WXmm(rcx, xmm0);
    // 0x6726e02  movzx eax,byte ptr [rbp+0x254]
    rax = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 596)));
    // 0x6726e09  mov [rbp+0x4BC],al
    W8(rbp + 1212, (uint8_t)rax);
    // 0x6726e0f  movups xmm0,[rbp+0x258]
    xmm0 = RXmm(rbp + 600);
    // 0x6726e16  movups [rbp+0x4C0],xmm0
    WXmm(rbp + 1216, xmm0);
    // 0x6726e1d  movups xmm0,[r13+0x78]
    xmm0 = RXmm(r13 + 120);
    // 0x6726e22  movups xmm1,[r13+0x88]
    xmm1 = RXmm(r13 + 136);
    // 0x6726e2a  movups xmm2,[r13+0x97]
    xmm2 = RXmm(r13 + 151);
    // 0x6726e32  movups [rbx+0x9F],xmm2
    WXmm(rbx + 159, xmm2);
    // 0x6726e39  movups [rbx+0x90],xmm1
    WXmm(rbx + 144, xmm1);
    // 0x6726e40  movups [rbx+0x80],xmm0
    WXmm(rbx + 128, xmm0);
    // 0x6726e47  movzx eax,word ptr [rbp+0x298]
    rax = (uint64_t)(uint32_t)((uint64_t)(R16(rbp + 664)));
    // 0x6726e4e  mov [rbp+0x500],ax
    W16(rbp + 1280, (uint16_t)rax);
    // 0x6726e55  mov rax,[rbp+0x748]
    rax = R64(rbp + 1864);
    // 0x6726e5c  mov r8,[rax+0x480]
    r8 = R64(rax + 1152);
    // 0x6726e63  mov rax,[rax+0x488]
    rax = R64(rax + 1160);
    // 0x6726e6a  mov rdx,rax
    rdx = rax;
    // 0x6726e6d  sub rdx,r8
    // FLAGS: rdx - r8 (size=8)
    cf = (rdx < r8) ? 1 : 0;
    zf = ((rdx - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ r8) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rdx = (rdx - r8);
    // 0x6726e70  cmp rdx,0xFFFFFFFFFFFFFFD0
    // FLAGS: Cmp rdx 18446744073709551568 (size=8)
    cf = (rdx < 18446744073709551568) ? 1 : 0;
    zf = ((rdx - 18446744073709551568) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 18446744073709551568) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 18446744073709551568) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-18446744073709551568)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6726e74  je 0x672A30F
    // DECISION: jcc to 0x672a30f outside function
    if (zf) { /* boundary */ }
    // 0x6726e7a  test r8,r8
    // FLAGS: Test r8 r8 (size=8)
    cf = 0; of = 0;
    zf = ((r8 & r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r8 & r8) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6726e7d  setne cl
    // UNMODELED: 0x6726e7d Setne
    // 0x6726e80  test rax,rax
    // FLAGS: Test rax rax (size=8)
    cf = 0; of = 0;
    zf = ((rax & rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax & rax) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6726e83  sete r9b
    // UNMODELED: 0x6726e83 Sete
    // 0x6726e87  or r9b,cl
    // FLAGS: r9 | (uint8_t)rcx (size=1)
    cf = 0; of = 0;
    zf = ((r9 | (uint8_t)rcx) & 0xFF) == 0 ? 1 : 0;
    sf = ((r9 | (uint8_t)rcx) & 0x80) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r9 = (uint64_t)(uint8_t)((r9 | (uint8_t)rcx));
    // 0x6726e8a  je 0x672A30F
    // DECISION: jcc to 0x672a30f outside function
    if (zf) { /* boundary */ }
    // 0x6726e90  cmp rax,r8
    // FLAGS: Cmp rax r8 (size=8)
    cf = (rax < r8) ? 1 : 0;
    zf = ((rax - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ r8) & 0x8000000000000000) != 0 && ((rax ^ (rax-r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6726e93  je 0x67282C9
    if (zf) goto loc_67282c9;
    // 0x6726e99  mov rax,[rbp+0x758]
    rax = R64(rbp + 1880);
    // 0x6726ea0  cmp qword ptr [rax],0
    // FLAGS: Cmp R64(rax) 0 (size=8)
    cf = (R64(rax) < 0) ? 1 : 0;
    zf = ((R64(rax) - 0) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(rax) - 0) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(rax) ^ 0) & 0x8000000000000000) != 0 && ((R64(rax) ^ (R64(rax)-0)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6726ea4  je 0x67282C9
    if (zf) goto loc_67282c9;
    // 0x6726eaa  sar rdx,4
    // SHIFT flags approximate
    cf = 0; // approximate
    rdx = (rdx >> 4);
    // 0x6726eae  mov rax,0xAAAAAAAAAAAAAAAB
    rax = 12297829382473034411;
    // 0x6726eb8  imul rdx,rax
    rdx = (rdx * rax);
    cf = of = 0; // approximate
    // 0x6726ebc  mov dword ptr [rsp+0x20],0x41800000
    W32(rsp + 32, (uint32_t)1098907648);
    // 0x6726ec4  lea rcx,[rbp+0x7E0]
    rcx = rbp + 2016;
    // 0x6726ecb  lea r9,[rbp+0x530]
    r9 = rbp + 1328;
    // 0x6726ed2  call 0x6769EE0
    // DECISION: call to sub_6769ee0 (0x6769ee0) - not yet lifted; modeled as external call
    rax = raw_call_6769ee0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6726ed7  nop
    // nop
    // 0x6726ed8  mov rax,[rbp+0x7E0]
    rax = R64(rbp + 2016);
    // 0x6726edf  mov rcx,[rbp+0x7E8]
    rcx = R64(rbp + 2024);
    // 0x6726ee6  mov r14,rax
    r14 = rax;
    // 0x6726ee9  mov [rbp+0x818],rax
    W64(rbp + 2072, rax);
    // 0x6726ef0  mov [rbp+0x558],rcx
    W64(rbp + 1368, rcx);
    // 0x6726ef7  cmp rax,rcx
    // FLAGS: Cmp rax rcx (size=8)
    cf = (rax < rcx) ? 1 : 0;
    zf = ((rax - rcx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - rcx) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ rcx) & 0x8000000000000000) != 0 && ((rax ^ (rax-rcx)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6726efa  je 0x6728236
    if (zf) goto loc_6728236;
    // 0x6726f00  mov rax,[rbp+0x758]
    rax = R64(rbp + 1880);
    // 0x6726f07  mov rcx,[rax]
    rcx = R64(rax);
    // 0x6726f0a  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6726f0d  mov rax,[rax+0x48]
    rax = R64(rax + 72);
    // 0x6726f11  lea rdx,[rbp+0x2A0]
    rdx = rbp + 672;
    // 0x6726f18  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6726f1e  nop
    // nop
    // 0x6726f1f  mov r14,[rbp+0x7E0]
    r14 = R64(rbp + 2016);
    // 0x6726f26  mov rdi,[rbp+0x7E8]
    rdi = R64(rbp + 2024);
    // 0x6726f2d  mov rax,rdi
    rax = rdi;
    // 0x6726f30  sub rax,r14
    // FLAGS: rax - r14 (size=8)
    cf = (rax < r14) ? 1 : 0;
    zf = ((rax - r14) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - r14) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ r14) & 0x8000000000000000) != 0 && ((rax ^ (rax-r14)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax - r14);
    // 0x6726f33  cmp rax,0xFFFFFFFFFFFFFFE0
    // FLAGS: Cmp rax 18446744073709551584 (size=8)
    cf = (rax < 18446744073709551584) ? 1 : 0;
    zf = ((rax - 18446744073709551584) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 18446744073709551584) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 18446744073709551584) & 0x8000000000000000) != 0 && ((rax ^ (rax-18446744073709551584)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6726f37  je 0x672A30F
    // DECISION: jcc to 0x672a30f outside function
    if (zf) { /* boundary */ }
    // 0x6726f3d  test r14,r14
    // FLAGS: Test r14 r14 (size=8)
    cf = 0; of = 0;
    zf = ((r14 & r14) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r14 & r14) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6726f40  setne al
    // UNMODELED: 0x6726f40 Setne
    // 0x6726f43  test rdi,rdi
    // FLAGS: Test rdi rdi (size=8)
    cf = 0; of = 0;
    zf = ((rdi & rdi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi & rdi) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6726f46  sete cl
    // UNMODELED: 0x6726f46 Sete
    // 0x6726f49  or cl,al
    // FLAGS: rcx | (uint8_t)rax (size=1)
    cf = 0; of = 0;
    zf = ((rcx | (uint8_t)rax) & 0xFF) == 0 ? 1 : 0;
    sf = ((rcx | (uint8_t)rax) & 0x80) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (uint64_t)(uint8_t)((rcx | (uint8_t)rax));
    // 0x6726f4b  je 0x672A30F
    // DECISION: jcc to 0x672a30f outside function
    if (zf) { /* boundary */ }
    // 0x6726f51  test r14,r14
    // FLAGS: Test r14 r14 (size=8)
    cf = 0; of = 0;
    zf = ((r14 & r14) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r14 & r14) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6726f54  setne al
    // UNMODELED: 0x6726f54 Setne
    // 0x6726f57  cmp rdi,r14
    // FLAGS: Cmp rdi r14 (size=8)
    cf = (rdi < r14) ? 1 : 0;
    zf = ((rdi - r14) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi - r14) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdi ^ r14) & 0x8000000000000000) != 0 && ((rdi ^ (rdi-r14)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6726f5a  sete cl
    // UNMODELED: 0x6726f5a Sete
    // 0x6726f5d  or cl,al
    // FLAGS: rcx | (uint8_t)rax (size=1)
    cf = 0; of = 0;
    zf = ((rcx | (uint8_t)rax) & 0xFF) == 0 ? 1 : 0;
    sf = ((rcx | (uint8_t)rax) & 0x80) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (uint64_t)(uint8_t)((rcx | (uint8_t)rax));
    // 0x6726f5f  je 0x672A30F
    // DECISION: jcc to 0x672a30f outside function
    if (zf) { /* boundary */ }
    // 0x6726f65  lea rax,[rbp+0x7B0]
    rax = rbp + 1968;
    // 0x6726f6c  mov [rbp+0x7A0],rax
    W64(rbp + 1952, rax);
    // 0x6726f73  mov rax,0x100000000
    rax = 4294967296;
    // 0x6726f7d  mov [rbp+0x7A8],rax
    W64(rbp + 1960, rax);
    // 0x6726f84  cmp rdi,r14
    // FLAGS: Cmp rdi r14 (size=8)
    cf = (rdi < r14) ? 1 : 0;
    zf = ((rdi - r14) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi - r14) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdi ^ r14) & 0x8000000000000000) != 0 && ((rdi ^ (rdi-r14)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6726f87  je short 0x6726FB0
    if (zf) goto loc_6726fb0;
    // 0x6726f89  nop [rax]
    // nop
loc_6726f90:
    // 0x6726f90  lea rcx,[rbp+0x7A0]
    rcx = rbp + 1952;
    // 0x6726f97  lea rdx,[rbp+0x560]
    rdx = rbp + 1376;
    // 0x6726f9e  mov r8,r14
    r8 = r14;
    // 0x6726fa1  call 0x676A670
    // DECISION: call to sub_676a670 (0x676a670) - not yet lifted; modeled as external call
    rax = raw_call_676a670(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6726fa6  nop
    // nop
    // 0x6726fa7  add r14,0x20
    // FLAGS: r14 + 32 (size=8)
    cf = (r14 + 32 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((r14 + 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r14 + 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r14 ^ 32) & 0x8000000000000000) == 0 && ((r14 ^ (r14+32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r14 = (r14 + 32);
    // 0x6726fab  cmp r14,rdi
    // FLAGS: Cmp r14 rdi (size=8)
    cf = (r14 < rdi) ? 1 : 0;
    zf = ((r14 - rdi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r14 - rdi) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r14 ^ rdi) & 0x8000000000000000) != 0 && ((r14 ^ (r14-rdi)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6726fae  jne short 0x6726F90
    if (!zf) goto loc_6726f90;
loc_6726fb0:
    // 0x6726fb0  lea rax,[rbp+0x770]
    rax = rbp + 1904;
    // 0x6726fb7  mov [rbp+0x760],rax
    W64(rbp + 1888, rax);
    // 0x6726fbe  mov rax,0x100000000
    rax = 4294967296;
    // 0x6726fc8  mov [rbp+0x768],rax
    W64(rbp + 1896, rax);
    // 0x6726fcf  lea rdi,[rbp+0x760]
    rdi = rbp + 1888;
    // 0x6726fd6  mov rcx,rdi
    rcx = rdi;
    // 0x6726fd9  lea rdx,[rbp+0x7A0]
    rdx = rbp + 1952;
    // 0x6726fe0  call 0x6764990
    // DECISION: call to sub_6764990 (0x6764990) - not yet lifted; modeled as external call
    rax = raw_call_6764990(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6726fe5  nop
    // nop
    // 0x6726fe6  mov [rsp+0x20],rdi
    W64(rsp + 32, rdi);
    // 0x6726feb  lea rcx,[rbp+0x560]
    rcx = rbp + 1376;
    // 0x6726ff2  lea rdx,[rbp+0x458]
    rdx = rbp + 1112;
    // 0x6726ff9  lea r8,[rbp+0x400]
    r8 = rbp + 1024;
    // 0x6727000  lea r9,[rbp+0x378]
    r9 = rbp + 888;
    // 0x6727007  call 0x6792570
    // DECISION: call to sub_6792570 (0x6792570) - not yet lifted; modeled as external call
    rax = raw_call_6792570(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x672700c  nop
    // nop
    // 0x672700d  lea rcx,[rbp+0x4A8]
    rcx = rbp + 1192;
    // 0x6727014  mov eax,[rcx+0x10]
    rax = (uint64_t)(uint32_t)(R32(rcx + 16));
    // 0x6727017  lea rdx,[rbp+0x6D8]
    rdx = rbp + 1752;
    // 0x672701e  mov [rdx+0x10],eax
    W32(rdx + 16, (uint32_t)rax);
    // 0x6727021  movups xmm0,[rcx]
    xmm0 = RXmm(rcx);
    // 0x6727024  movups [rdx],xmm0
    WXmm(rdx, xmm0);
    // 0x6727027  movzx eax,byte ptr [rbp+0x4BC]
    rax = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 1212)));
    // 0x672702e  mov [rbp+0x6EC],al
    W8(rbp + 1772, (uint8_t)rax);
    // 0x6727034  movups xmm0,[rbp+0x4C0]
    xmm0 = RXmm(rbp + 1216);
    // 0x672703b  movups [rbp+0x6F0],xmm0
    WXmm(rbp + 1776, xmm0);
    // 0x6727042  movups xmm0,[rbx+0x80]
    xmm0 = RXmm(rbx + 128);
    // 0x6727049  movups xmm1,[rbx+0x90]
    xmm1 = RXmm(rbx + 144);
    // 0x6727050  movups xmm2,[rbx+0x9F]
    xmm2 = RXmm(rbx + 159);
    // 0x6727057  lea rax,[rbp+0x564]
    rax = rbp + 1380;
    // 0x672705e  movups [rax+0x1BB],xmm2
    WXmm(rax + 443, xmm2);
    // 0x6727065  movups [rax+0x1AC],xmm1
    WXmm(rax + 428, xmm1);
    // 0x672706c  movups [rax+0x19C],xmm0
    WXmm(rax + 412, xmm0);
    // 0x6727073  movzx eax,word ptr [rbp+0x500]
    rax = (uint64_t)(uint32_t)((uint64_t)(R16(rbp + 1280)));
    // 0x672707a  mov [rbp+0x730],ax
    W16(rbp + 1840, (uint16_t)rax);
    // 0x6727081  mov rax,[rbp+0x808]
    rax = R64(rbp + 2056);
    // 0x6727088  mov rcx,[rax+0x10]
    rcx = R64(rax + 16);
    // 0x672708c  mov eax,0x9D0
    rax = (uint64_t)(uint32_t)(2512);
    // 0x6727091  add rcx,rax
    // FLAGS: rcx + rax (size=8)
    cf = (rcx + rax > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + rax) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ rax) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+rax)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + rax);
    // 0x6727094  call 0x5ABA5C0
    // DECISION: call to sub_5aba5c0 (0x5aba5c0) - not yet lifted; modeled as external call
    rax = raw_call_5aba5c0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6727099  nop
    // nop
    // 0x672709a  mov r14,rax
    r14 = rax;
    // 0x672709d  lea rax,[rbp+0x2A4]
    rax = rbp + 676;
    // 0x67270a4  movups [rax+0xB4],xmm6
    WXmm(rax + 180, xmm6);
    // 0x67270ab  movups [rax+0xA4],xmm6
    WXmm(rax + 164, xmm6);
    // 0x67270b2  movups [rax+0x94],xmm6
    WXmm(rax + 148, xmm6);
    // 0x67270b9  movups [rax+0x84],xmm6
    WXmm(rax + 132, xmm6);
    // 0x67270c0  movups [rax+0x74],xmm6
    WXmm(rax + 116, xmm6);
    // 0x67270c4  movups [rax+0x64],xmm6
    WXmm(rax + 100, xmm6);
    // 0x67270c8  movups [rax+0x54],xmm6
    WXmm(rax + 84, xmm6);
    // 0x67270cc  movups [rax+0x44],xmm6
    WXmm(rax + 68, xmm6);
    // 0x67270d0  movups [rax+0x34],xmm6
    WXmm(rax + 52, xmm6);
    // 0x67270d4  movups [rax+0x24],xmm6
    WXmm(rax + 36, xmm6);
    // 0x67270d8  movups [rax+0x14],xmm6
    WXmm(rax + 20, xmm6);
    // 0x67270dc  movups [rax+4],xmm6
    WXmm(rax + 4, xmm6);
    // 0x67270e0  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x67270e7  mov rax,[rcx]
    rax = R64(rcx);
    // 0x67270ea  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x67270ee  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x67270f0  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67270f6  nop
    // nop
    // 0x67270f7  mov [rbp+0x827],al
    W8(rbp + 2087, (uint8_t)rax);
    // 0x67270fd  mov rdx,[r14+0x8A8]
    rdx = R64(r14 + 2216);
    // 0x6727104  cmp rdx,[r14+0x8B0]
    // FLAGS: Cmp rdx R64(r14 + 2224) (size=8)
    cf = (rdx < R64(r14 + 2224)) ? 1 : 0;
    zf = ((rdx - R64(r14 + 2224)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - R64(r14 + 2224)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ R64(r14 + 2224)) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-R64(r14 + 2224))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x672710b  je 0x6727AD8
    if (zf) goto loc_6727ad8;
    // 0x6727111  movzx eax,word ptr [rbp+0x730]
    rax = (uint64_t)(uint32_t)((uint64_t)(R16(rbp + 1840)));
    // 0x6727118  mov [rdx],ax
    W16(rdx, (uint16_t)rax);
    // 0x672711b  add qword ptr [r14+0x8A8],2
    // FLAGS: R64(r14 + 2216) + 2 (size=8)
    cf = (R64(r14 + 2216) + 2 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((R64(r14 + 2216) + 2) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(r14 + 2216) + 2) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(r14 + 2216) ^ 2) & 0x8000000000000000) == 0 && ((R64(r14 + 2216) ^ (R64(r14 + 2216)+2)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    W64(r14 + 2216, (R64(r14 + 2216) + 2));
    // 0x6727123  jmp 0x6727AEC
    goto loc_6727aec;
    // 0x6727128  lea rcx,[rbp+0x510]
    rcx = rbp + 1296;
    // 0x672712f  lea rdx,[rbp+0x370]
    rdx = rbp + 880;
    // 0x6727136  call 0x67A75D0
    // DECISION: call to sub_67a75d0 (0x67a75d0) - not yet lifted; modeled as external call
    rax = raw_call_67a75d0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x672713b  nop
    // nop
    // 0x672713c  lea rcx,[rbp+0x560]
    rcx = rbp + 1376;
    // 0x6727143  mov rdx,rbx
    rdx = rbx;
    // 0x6727146  lea r8,[rbp+0x3F8]
    r8 = rbp + 1016;
    // 0x672714d  lea r9,[rbp+0x370]
    r9 = rbp + 880;
    // 0x6727154  call 0x678F640
    // DECISION: call to sub_678f640 (0x678f640) - not yet lifted; modeled as external call
    rax = raw_call_678f640(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6727159  nop
    // nop
    // 0x672715a  mov eax,[rbx+0x60]
    rax = (uint64_t)(uint32_t)(R32(rbx + 96));
    // 0x672715d  lea rcx,[rbp+0x698]
    rcx = rbp + 1688;
    // 0x6727164  mov [rcx+0x10],eax
    W32(rcx + 16, (uint32_t)rax);
    // 0x6727167  movups xmm0,[rbx+0x50]
    xmm0 = RXmm(rbx + 80);
    // 0x672716b  movups [rcx],xmm0
    WXmm(rcx, xmm0);
    // 0x672716e  movzx eax,byte ptr [rbp+0x4B4]
    rax = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 1204)));
    // 0x6727175  mov [rbp+0x6AC],al
    W8(rbp + 1708, (uint8_t)rax);
    // 0x672717b  movups xmm0,[rbp+0x4B8]
    xmm0 = RXmm(rbp + 1208);
    // 0x6727182  movups [rbp+0x6B0],xmm0
    WXmm(rbp + 1712, xmm0);
    // 0x6727189  movups xmm0,[rbx+0x78]
    xmm0 = RXmm(rbx + 120);
    // 0x672718d  movups xmm1,[rbx+0x88]
    xmm1 = RXmm(rbx + 136);
    // 0x6727194  movups xmm2,[rbx+0x97]
    xmm2 = RXmm(rbx + 151);
    // 0x672719b  lea rax,[rbp+0x564]
    rax = rbp + 1380;
    // 0x67271a2  movups [rax+0x17B],xmm2
    WXmm(rax + 379, xmm2);
    // 0x67271a9  movups [rax+0x16C],xmm1
    WXmm(rax + 364, xmm1);
    // 0x67271b0  movups [rax+0x15C],xmm0
    WXmm(rax + 348, xmm0);
    // 0x67271b7  movzx eax,word ptr [rbp+0x4F8]
    rax = (uint64_t)(uint32_t)((uint64_t)(R16(rbp + 1272)));
    // 0x67271be  mov [rbp+0x6F0],ax
    W16(rbp + 1776, (uint16_t)rax);
    // 0x67271c5  mov rcx,[rbp+0x748]
    rcx = R64(rbp + 1864);
    // 0x67271cc  mov rax,[rcx+0x480]
    rax = R64(rcx + 1152);
    // 0x67271d3  mov rdx,[rcx+0x488]
    rdx = R64(rcx + 1160);
    // 0x67271da  mov rcx,rdx
    rcx = rdx;
    // 0x67271dd  sub rcx,rax
    // FLAGS: rcx - rax (size=8)
    cf = (rcx < rax) ? 1 : 0;
    zf = ((rcx - rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - rax) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ rax) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-rax)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - rax);
    // 0x67271e0  cmp rcx,0xFFFFFFFFFFFFFFD0
    // FLAGS: Cmp rcx 18446744073709551568 (size=8)
    cf = (rcx < 18446744073709551568) ? 1 : 0;
    zf = ((rcx - 18446744073709551568) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 18446744073709551568) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 18446744073709551568) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-18446744073709551568)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x67271e4  je 0x672A30F
    // DECISION: jcc to 0x672a30f outside function
    if (zf) { /* boundary */ }
    // 0x67271ea  test rax,rax
    // FLAGS: Test rax rax (size=8)
    cf = 0; of = 0;
    zf = ((rax & rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax & rax) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x67271ed  setne r8b
    // UNMODELED: 0x67271ed Setne
    // 0x67271f1  test rdx,rdx
    // FLAGS: Test rdx rdx (size=8)
    cf = 0; of = 0;
    zf = ((rdx & rdx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx & rdx) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x67271f4  sete dl
    // UNMODELED: 0x67271f4 Sete
    // 0x67271f7  or dl,r8b
    // FLAGS: rdx | (uint8_t)r8 (size=1)
    cf = 0; of = 0;
    zf = ((rdx | (uint8_t)r8) & 0xFF) == 0 ? 1 : 0;
    sf = ((rdx | (uint8_t)r8) & 0x80) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rdx = (uint64_t)(uint8_t)((rdx | (uint8_t)r8));
    // 0x67271fa  je 0x672A30F
    // DECISION: jcc to 0x672a30f outside function
    if (zf) { /* boundary */ }
    // 0x6727200  sar rcx,4
    // SHIFT flags approximate
    cf = 0; // approximate
    rcx = (rcx >> 4);
    // 0x6727204  mov rdx,0xAAAAAAAAAAAAAAAB
    rdx = 12297829382473034411;
    // 0x672720e  imul rcx,rdx
    rcx = (rcx * rdx);
    cf = of = 0; // approximate
    // 0x6727212  mov [rbp+0xF0],rcx
    W64(rbp + 240, rcx);
    // 0x6727219  mov [rbp+0xF8],rax
    W64(rbp + 248, rax);
    // 0x6727220  lea rdi,[rbp+0x560]
    rdi = rbp + 1376;
    // 0x6727227  mov [rsp+0x20],rdi
    W64(rsp + 32, rdi);
    // 0x672722c  mov rcx,[rbp+0x808]
    rcx = R64(rbp + 2056);
    // 0x6727233  lea rdx,[rbp+0xF0]
    rdx = rbp + 240;
    // 0x672723a  mov r8,[rbp+0x758]
    r8 = R64(rbp + 1880);
    // 0x6727241  lea r9,[rbp+0x530]
    r9 = rbp + 1328;
    // 0x6727248  call 0x67E4280
    // DECISION: call to sub_67e4280 (0x67e4280) - not yet lifted; modeled as external call
    rax = raw_call_67e4280(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x672724d  nop
    // nop
    // 0x672724e  mov rcx,rdi
    rcx = rdi;
    // 0x6727251  call 0x67E1840
    // DECISION: call to sub_67e1840 (0x67e1840) - not yet lifted; modeled as external call
    rax = raw_call_67e1840(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6727256  lea rcx,[rbp+0x370]
    rcx = rbp + 880;
    // 0x672725d  jmp 0x672A1A0
    // DECISION: jmp to sub_672a1a0 (0x672a1a0) outside function
    // goto boundary_672a1a0;
    // 0x6727262  lea rcx,[r14+0x8A0]
    rcx = r14 + 2208;
    // 0x6727269  lea r8,[rbp+0x6F8]
    r8 = rbp + 1784;
    // 0x6727270  call 0x1EF6F90
    // DECISION: call to sub_1ef6f90 (0x1ef6f90) - not yet lifted; modeled as external call
    rax = raw_call_1ef6f90(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6727275  nop
    // nop
    // 0x6727276  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x672727d  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6727280  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6727284  movzx edx,byte ptr [rbp+0x818]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2072)));
    // 0x672728b  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6727291  nop
    // nop
    // 0x6727292  mov qword ptr [rbp+0x110],1
    W64(rbp + 272, 1);
    // 0x672729d  mov eax,[r14+0x8A8]
    rax = (uint64_t)(uint32_t)(R32(r14 + 2216));
    // 0x67272a4  sub eax,[r14+0x8A0]
    // FLAGS: rax - R32(r14 + 2208) (size=4)
    cf = (rax < R32(r14 + 2208)) ? 1 : 0;
    zf = ((rax - R32(r14 + 2208)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - R32(r14 + 2208)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 2208)) & 0x8000000000000000) != 0 && ((rax ^ (rax-R32(r14 + 2208))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - R32(r14 + 2208)));
    // 0x67272ab  shr eax,1
    // SHIFT flags approximate
    cf = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax >> 1));
    // 0x67272ad  dec eax
    // FLAGS: Dec (size=4)
    zf = ((rax - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (rax == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - 1));
    // 0x67272af  mov [rbp+0x120],ax
    W16(rbp + 288, (uint16_t)rax);
    // 0x67272b6  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x67272bd  mov rax,[rcx]
    rax = R64(rcx);
    // 0x67272c0  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x67272c4  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x67272c6  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67272cc  nop
    // nop
    // 0x67272cd  mov [rbp+0x818],al
    W8(rbp + 2072, (uint8_t)rax);
    // 0x67272d3  mov rdx,[r14+0x758]
    rdx = R64(r14 + 1880);
    // 0x67272da  cmp rdx,[r14+0x760]
    // FLAGS: Cmp rdx R64(r14 + 1888) (size=8)
    cf = (rdx < R64(r14 + 1888)) ? 1 : 0;
    zf = ((rdx - R64(r14 + 1888)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - R64(r14 + 1888)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ R64(r14 + 1888)) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-R64(r14 + 1888))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x67272e1  je short 0x672735C
    if (zf) goto loc_672735c;
    // 0x67272e3  lea rcx,[rbp+0x6A0]
    rcx = rbp + 1696;
    // 0x67272ea  mov eax,[rcx+0x10]
    rax = (uint64_t)(uint32_t)(R32(rcx + 16));
    // 0x67272ed  mov [rdx+0x10],eax
    W32(rdx + 16, (uint32_t)rax);
    // 0x67272f0  movups xmm0,[rcx]
    xmm0 = RXmm(rcx);
    // 0x67272f3  movups [rdx],xmm0
    WXmm(rdx, xmm0);
    // 0x67272f6  movzx eax,byte ptr [rbp+0x6B4]
    rax = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 1716)));
    // 0x67272fd  mov [rdx+0x14],al
    W8(rdx + 20, (uint8_t)rax);
    // 0x6727300  movss xmm0,[rbp+0x6B8]
    xmm0 = RXmm(rbp + 1720);
    // 0x6727308  movss [rdx+0x18],xmm0
    WXmm(rdx + 24, xmm0);
    // 0x672730d  movss xmm0,[rbp+0x6BC]
    xmm0 = RXmm(rbp + 1724);
    // 0x6727315  movss [rdx+0x1C],xmm0
    WXmm(rdx + 28, xmm0);
    // 0x672731a  movss xmm0,[rbp+0x6C0]
    xmm0 = RXmm(rbp + 1728);
    // 0x6727322  movss [rdx+0x20],xmm0
    WXmm(rdx + 32, xmm0);
    // 0x6727327  movss xmm0,[rbp+0x6C4]
    xmm0 = RXmm(rbp + 1732);
    // 0x672732f  movss [rdx+0x24],xmm0
    WXmm(rdx + 36, xmm0);
    // 0x6727334  lea rax,[rbp+0x6C8]
    rax = rbp + 1736;
    // 0x672733b  movups xmm0,[rax]
    xmm0 = RXmm(rax);
    // 0x672733e  movups xmm1,[rax+0x10]
    xmm1 = RXmm(rax + 16);
    // 0x6727342  movups xmm2,[rax+0x1F]
    xmm2 = RXmm(rax + 31);
    // 0x6727346  movups [rdx+0x28],xmm0
    WXmm(rdx + 40, xmm0);
    // 0x672734a  movups [rdx+0x38],xmm1
    WXmm(rdx + 56, xmm1);
    // 0x672734e  movups [rdx+0x47],xmm2
    WXmm(rdx + 71, xmm2);
    // 0x6727352  add qword ptr [r14+0x758],0x58
    // FLAGS: R64(r14 + 1880) + 88 (size=8)
    cf = (R64(r14 + 1880) + 88 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((R64(r14 + 1880) + 88) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(r14 + 1880) + 88) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(r14 + 1880) ^ 88) & 0x8000000000000000) == 0 && ((R64(r14 + 1880) ^ (R64(r14 + 1880)+88)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    W64(r14 + 1880, (R64(r14 + 1880) + 88));
    // 0x672735a  jmp short 0x6727370
    goto loc_6727370;
loc_672735c:
    // 0x672735c  lea rcx,[r14+0x750]
    rcx = r14 + 1872;
    // 0x6727363  lea r8,[rbp+0x6A0]
    r8 = rbp + 1696;
    // 0x672736a  call 0x6760A80
    // DECISION: call to sub_6760a80 (0x6760a80) - not yet lifted; modeled as external call
    rax = raw_call_6760a80(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x672736f  nop
    // nop
loc_6727370:
    // 0x6727370  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6727377  mov rax,[rcx]
    rax = R64(rcx);
    // 0x672737a  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x672737e  movzx edx,byte ptr [rbp+0x818]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2072)));
    // 0x6727385  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x672738b  nop
    // nop
    // 0x672738c  mov eax,[r14+0x758]
    rax = (uint64_t)(uint32_t)(R32(r14 + 1880));
    // 0x6727393  sub eax,[r14+0x750]
    // FLAGS: rax - R32(r14 + 1872) (size=4)
    cf = (rax < R32(r14 + 1872)) ? 1 : 0;
    zf = ((rax - R32(r14 + 1872)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - R32(r14 + 1872)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 1872)) & 0x8000000000000000) != 0 && ((rax ^ (rax-R32(r14 + 1872))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - R32(r14 + 1872)));
    // 0x672739a  shr eax,3
    // SHIFT flags approximate
    cf = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax >> 3));
    // 0x672739d  imul eax,0xFFFF8BA3
    rax = (uint64_t)(uint32_t)(((uint32_t)rax * 4294937507));
    cf = of = 0; // approximate
    // 0x67273a3  dec eax
    // FLAGS: Dec (size=4)
    zf = ((rax - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (rax == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - 1));
    // 0x67273a5  mov [rbp+0x13C],ax
    W16(rbp + 316, (uint16_t)rax);
    // 0x67273ac  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x67273b3  mov rax,[rcx]
    rax = R64(rcx);
    // 0x67273b6  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x67273ba  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x67273bc  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67273c2  nop
    // nop
    // 0x67273c3  mov [rbp+0x818],al
    W8(rbp + 2072, (uint8_t)rax);
    // 0x67273c9  mov rdx,[r14+0x860]
    rdx = R64(r14 + 2144);
    // 0x67273d0  cmp rdx,[r14+0x868]
    // FLAGS: Cmp rdx R64(r14 + 2152) (size=8)
    cf = (rdx < R64(r14 + 2152)) ? 1 : 0;
    zf = ((rdx - R64(r14 + 2152)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - R64(r14 + 2152)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ R64(r14 + 2152)) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-R64(r14 + 2152))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x67273d7  je short 0x67273E5
    if (zf) goto loc_67273e5;
    // 0x67273d9  inc rdx
    // FLAGS: Inc (size=8)
    zf = ((rdx + 1) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx + 1) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (rdx == 0x7FFFFFFFFFFFFFFF) ? 1 : 0;
    cf = 0; // INC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rdx = (rdx + 1);
    // 0x67273dc  mov [r14+0x860],rdx
    W64(r14 + 2144, rdx);
    // 0x67273e3  jmp short 0x67273F2
    goto loc_67273f2;
loc_67273e5:
    // 0x67273e5  lea rcx,[r14+0x858]
    rcx = r14 + 2136;
    // 0x67273ec  call 0x6760E60
    // DECISION: call to sub_6760e60 (0x6760e60) - not yet lifted; modeled as external call
    rax = raw_call_6760e60(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67273f1  nop
    // nop
loc_67273f2:
    // 0x67273f2  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x67273f9  mov rax,[rcx]
    rax = R64(rcx);
    // 0x67273fc  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6727400  movzx edx,byte ptr [rbp+0x818]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2072)));
    // 0x6727407  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x672740d  nop
    // nop
    // 0x672740e  mov qword ptr [rbp+0x110],0x4009
    W64(rbp + 272, 16393);
    // 0x6727419  mov eax,[r14+0x858]
    rax = (uint64_t)(uint32_t)(R32(r14 + 2136));
    // 0x6727420  not eax
    rax = (uint64_t)(uint32_t)((~rax));
    // 0x6727422  add eax,[r14+0x860]
    // FLAGS: rax + R32(r14 + 2144) (size=4)
    cf = (rax + R32(r14 + 2144) > 0xFFFFFFFF) ? 1 : 0;
    zf = ((rax + R32(r14 + 2144)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + R32(r14 + 2144)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 2144)) & 0x8000000000000000) == 0 && ((rax ^ (rax+R32(r14 + 2144))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax + R32(r14 + 2144)));
    // 0x6727429  mov [rbp+0x126],ax
    W16(rbp + 294, (uint16_t)rax);
    // 0x6727430  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6727437  mov rax,[rcx]
    rax = R64(rcx);
    // 0x672743a  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x672743e  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x6727440  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6727446  mov [rbp+0x818],al
    W8(rbp + 2072, (uint8_t)rax);
    // 0x672744c  lea rcx,[r14+0x648]
    rcx = r14 + 1608;
    // 0x6727453  lea rdx,[rbp+0x650]
    rdx = rbp + 1616;
    // 0x672745a  call 0x675FB30
    // DECISION: call to sub_675fb30 (0x675fb30) - not yet lifted; modeled as external call
    rax = raw_call_675fb30(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x672745f  nop
    // nop
    // 0x6727460  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6727467  mov rax,[rcx]
    rax = R64(rcx);
    // 0x672746a  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x672746e  movzx edx,byte ptr [rbp+0x818]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2072)));
    // 0x6727475  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x672747b  nop
    // nop
    // 0x672747c  mov eax,[r14+0x650]
    rax = (uint64_t)(uint32_t)(R32(r14 + 1616));
    // 0x6727483  sub eax,[r14+0x648]
    // FLAGS: rax - R32(r14 + 1608) (size=4)
    cf = (rax < R32(r14 + 1608)) ? 1 : 0;
    zf = ((rax - R32(r14 + 1608)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - R32(r14 + 1608)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 1608)) & 0x8000000000000000) != 0 && ((rax ^ (rax-R32(r14 + 1608))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - R32(r14 + 1608)));
    // 0x672748a  shr eax,3
    // SHIFT flags approximate
    cf = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax >> 3));
    // 0x672748d  imul eax,0xFFFF8E39
    rax = (uint64_t)(uint32_t)(((uint32_t)rax * 4294938169));
    cf = of = 0; // approximate
    // 0x6727493  dec eax
    // FLAGS: Dec (size=4)
    zf = ((rax - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (rax == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - 1));
    // 0x6727495  mov [rbp+0x152],ax
    W16(rbp + 338, (uint16_t)rax);
    // 0x672749c  lea rcx,[r14+0x780]
    rcx = r14 + 1920;
    // 0x67274a3  lea rdx,[rbp+0x5F8]
    rdx = rbp + 1528;
    // 0x67274aa  call 0x675F3B0
    // DECISION: call to sub_675f3b0 (0x675f3b0) - not yet lifted; modeled as external call
    rax = raw_call_675f3b0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67274af  nop
    // nop
    // 0x67274b0  mov eax,[r14+0x788]
    rax = (uint64_t)(uint32_t)(R32(r14 + 1928));
    // 0x67274b7  sub eax,[r14+0x780]
    // FLAGS: rax - R32(r14 + 1920) (size=4)
    cf = (rax < R32(r14 + 1920)) ? 1 : 0;
    zf = ((rax - R32(r14 + 1920)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - R32(r14 + 1920)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 1920)) & 0x8000000000000000) != 0 && ((rax ^ (rax-R32(r14 + 1920))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - R32(r14 + 1920)));
    // 0x67274be  shr eax,3
    // SHIFT flags approximate
    cf = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax >> 3));
    // 0x67274c1  imul eax,0xFFFF8BA3
    rax = (uint64_t)(uint32_t)(((uint32_t)rax * 4294937507));
    cf = of = 0; // approximate
    // 0x67274c7  dec eax
    // FLAGS: Dec (size=4)
    zf = ((rax - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (rax == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - 1));
    // 0x67274c9  mov [rbp+0x138],ax
    W16(rbp + 312, (uint16_t)rax);
    // 0x67274d0  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x67274d7  mov rax,[rcx]
    rax = R64(rcx);
    // 0x67274da  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x67274de  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x67274e0  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67274e6  mov [rbp+0x818],al
    W8(rbp + 2072, (uint8_t)rax);
    // 0x67274ec  mov rdi,[r14+0x770]
    rdi = R64(r14 + 1904);
    // 0x67274f3  cmp rdi,[r14+0x778]
    // FLAGS: Cmp rdi R64(r14 + 1912) (size=8)
    cf = (rdi < R64(r14 + 1912)) ? 1 : 0;
    zf = ((rdi - R64(r14 + 1912)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi - R64(r14 + 1912)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdi ^ R64(r14 + 1912)) & 0x8000000000000000) != 0 && ((rdi ^ (rdi-R64(r14 + 1912))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x67274fa  je short 0x672753D
    if (zf) goto loc_672753d;
    // 0x67274fc  mov rax,[rbp+0x570]
    rax = R64(rbp + 1392);
    // 0x6727503  mov [rdi],rax
    W64(rdi, rax);
    // 0x6727506  lea rcx,[rdi+8]
    rcx = rdi + 8;
    // 0x672750a  lea rdx,[rbp+0x578]
    rdx = rbp + 1400;
    // 0x6727511  call 0xE869FF0
    // DECISION: call to sub_e869ff0 (0xe869ff0) - not yet lifted; modeled as external call
    rax = raw_call_e869ff0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6727516  nop
    // nop
    // 0x6727517  mov rax,[rbp+0x5F0]
    rax = R64(rbp + 1520);
    // 0x672751e  mov [rdi+0x80],rax
    W64(rdi + 128, rax);
    // 0x6727525  mov qword ptr [rbp+0x5F0],0
    W64(rbp + 1520, 0);
    // 0x6727530  add qword ptr [r14+0x770],0x88
    // FLAGS: R64(r14 + 1904) + 136 (size=8)
    cf = (R64(r14 + 1904) + 136 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((R64(r14 + 1904) + 136) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(r14 + 1904) + 136) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(r14 + 1904) ^ 136) & 0x8000000000000000) == 0 && ((R64(r14 + 1904) ^ (R64(r14 + 1904)+136)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    W64(r14 + 1904, (R64(r14 + 1904) + 136));
    // 0x672753b  jmp short 0x6727554
    goto loc_6727554;
loc_672753d:
    // 0x672753d  lea rcx,[r14+0x768]
    rcx = r14 + 1896;
    // 0x6727544  mov rdx,rdi
    rdx = rdi;
    // 0x6727547  lea r8,[rbp+0x570]
    r8 = rbp + 1392;
    // 0x672754e  call 0x6760710
    // DECISION: call to sub_6760710 (0x6760710) - not yet lifted; modeled as external call
    rax = raw_call_6760710(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6727553  nop
    // nop
loc_6727554:
    // 0x6727554  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x672755b  mov rax,[rcx]
    rax = R64(rcx);
    // 0x672755e  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6727562  movzx edx,byte ptr [rbp+0x818]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2072)));
    // 0x6727569  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x672756f  nop
    // nop
    // 0x6727570  mov qword ptr [rbp+0x110],0x2007009
    W64(rbp + 272, 33583113);
    // 0x672757b  mov eax,[r14+0x770]
    rax = (uint64_t)(uint32_t)(R32(r14 + 1904));
    // 0x6727582  sub eax,[r14+0x768]
    // FLAGS: rax - R32(r14 + 1896) (size=4)
    cf = (rax < R32(r14 + 1896)) ? 1 : 0;
    zf = ((rax - R32(r14 + 1896)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - R32(r14 + 1896)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 1896)) & 0x8000000000000000) != 0 && ((rax ^ (rax-R32(r14 + 1896))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - R32(r14 + 1896)));
    // 0x6727589  shr eax,3
    // SHIFT flags approximate
    cf = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax >> 3));
    // 0x672758c  imul eax,0xFFFFF0F1
    rax = (uint64_t)(uint32_t)(((uint32_t)rax * 4294963441));
    cf = of = 0; // approximate
    // 0x6727592  dec eax
    // FLAGS: Dec (size=4)
    zf = ((rax - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (rax == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - 1));
    // 0x6727594  mov [rbp+0x13A],ax
    W16(rbp + 314, (uint16_t)rax);
    // 0x672759b  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x67275a2  mov rax,[rcx]
    rax = R64(rcx);
    // 0x67275a5  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x67275a9  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x67275ab  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67275b1  nop
    // nop
    // 0x67275b2  mov [rbp+0x818],al
    W8(rbp + 2072, (uint8_t)rax);
    // 0x67275b8  mov rdx,[r14+0x680]
    rdx = R64(r14 + 1664);
    // 0x67275bf  cmp rdx,[r14+0x688]
    // FLAGS: Cmp rdx R64(r14 + 1672) (size=8)
    cf = (rdx < R64(r14 + 1672)) ? 1 : 0;
    zf = ((rdx - R64(r14 + 1672)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - R64(r14 + 1672)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ R64(r14 + 1672)) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-R64(r14 + 1672))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x67275c6  je short 0x67275F8
    if (zf) goto loc_67275f8;
    // 0x67275c8  movss xmm0,[rbp+0x564]
    xmm0 = RXmm(rbp + 1380);
    // 0x67275d0  movss [rdx],xmm0
    WXmm(rdx, xmm0);
    // 0x67275d4  movss xmm0,[rbp+0x568]
    xmm0 = RXmm(rbp + 1384);
    // 0x67275dc  movss [rdx+4],xmm0
    WXmm(rdx + 4, xmm0);
    // 0x67275e1  movss xmm0,[rbp+0x56C]
    xmm0 = RXmm(rbp + 1388);
    // 0x67275e9  movss [rdx+8],xmm0
    WXmm(rdx + 8, xmm0);
    // 0x67275ee  add qword ptr [r14+0x680],0xC
    // FLAGS: R64(r14 + 1664) + 12 (size=8)
    cf = (R64(r14 + 1664) + 12 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((R64(r14 + 1664) + 12) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(r14 + 1664) + 12) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(r14 + 1664) ^ 12) & 0x8000000000000000) == 0 && ((R64(r14 + 1664) ^ (R64(r14 + 1664)+12)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    W64(r14 + 1664, (R64(r14 + 1664) + 12));
    // 0x67275f6  jmp short 0x672760C
    goto loc_672760c;
loc_67275f8:
    // 0x67275f8  lea rcx,[r14+0x678]
    rcx = r14 + 1656;
    // 0x67275ff  lea r8,[rbp+0x564]
    r8 = rbp + 1380;
    // 0x6727606  call 0x1770A70
    // DECISION: call to sub_1770a70 (0x1770a70) - not yet lifted; modeled as external call
    rax = raw_call_1770a70(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x672760b  nop
    // nop
loc_672760c:
    // 0x672760c  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6727613  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6727616  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x672761a  movzx edx,byte ptr [rbp+0x818]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2072)));
    // 0x6727621  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6727627  nop
    // nop
    // 0x6727628  mov eax,[r14+0x680]
    rax = (uint64_t)(uint32_t)(R32(r14 + 1664));
    // 0x672762f  sub eax,[r14+0x678]
    // FLAGS: rax - R32(r14 + 1656) (size=4)
    cf = (rax < R32(r14 + 1656)) ? 1 : 0;
    zf = ((rax - R32(r14 + 1656)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - R32(r14 + 1656)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 1656)) & 0x8000000000000000) != 0 && ((rax ^ (rax-R32(r14 + 1656))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - R32(r14 + 1656)));
    // 0x6727636  shr eax,2
    // SHIFT flags approximate
    cf = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax >> 2));
    // 0x6727639  imul eax,0xFFFFAAAB
    rax = (uint64_t)(uint32_t)(((uint32_t)rax * 4294945451));
    cf = of = 0; // approximate
    // 0x672763f  dec eax
    // FLAGS: Dec (size=4)
    zf = ((rax - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (rax == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - 1));
    // 0x6727641  mov [rbp+0x14E],ax
    W16(rbp + 334, (uint16_t)rax);
    // 0x6727648  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x672764f  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6727652  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6727656  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x6727658  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x672765e  nop
    // nop
    // 0x672765f  mov [rbp+0x818],al
    W8(rbp + 2072, (uint8_t)rax);
    // 0x6727665  mov rdx,[r14+0x518]
    rdx = R64(r14 + 1304);
    // 0x672766c  cmp rdx,[r14+0x520]
    // FLAGS: Cmp rdx R64(r14 + 1312) (size=8)
    cf = (rdx < R64(r14 + 1312)) ? 1 : 0;
    zf = ((rdx - R64(r14 + 1312)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - R64(r14 + 1312)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ R64(r14 + 1312)) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-R64(r14 + 1312))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6727673  je short 0x6727681
    if (zf) goto loc_6727681;
    // 0x6727675  inc rdx
    // FLAGS: Inc (size=8)
    zf = ((rdx + 1) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx + 1) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (rdx == 0x7FFFFFFFFFFFFFFF) ? 1 : 0;
    cf = 0; // INC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rdx = (rdx + 1);
    // 0x6727678  mov [r14+0x518],rdx
    W64(r14 + 1304, rdx);
    // 0x672767f  jmp short 0x6727691
    goto loc_6727691;
loc_6727681:
    // 0x6727681  mov rcx,r14
    rcx = r14;
    // 0x6727684  add rcx,0x510
    // FLAGS: rcx + 1296 (size=8)
    cf = (rcx + 1296 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 1296) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 1296) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 1296) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+1296)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 1296);
    // 0x672768b  call 0x6760E60
    // DECISION: call to sub_6760e60 (0x6760e60) - not yet lifted; modeled as external call
    rax = raw_call_6760e60(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6727690  nop
    // nop
loc_6727691:
    // 0x6727691  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6727698  mov rax,[rcx]
    rax = R64(rcx);
    // 0x672769b  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x672769f  movzx edx,byte ptr [rbp+0x818]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2072)));
    // 0x67276a6  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67276ac  nop
    // nop
    // 0x67276ad  mov rax,0x4002807009
    rax = 274919878665;
    // 0x67276b7  mov [rbp+0x110],rax
    W64(rbp + 272, rax);
    // 0x67276be  mov eax,[r14+0x510]
    rax = (uint64_t)(uint32_t)(R32(r14 + 1296));
    // 0x67276c5  not eax
    rax = (uint64_t)(uint32_t)((~rax));
    // 0x67276c7  add eax,[r14+0x518]
    // FLAGS: rax + R32(r14 + 1304) (size=4)
    cf = (rax + R32(r14 + 1304) > 0xFFFFFFFF) ? 1 : 0;
    zf = ((rax + R32(r14 + 1304)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + R32(r14 + 1304)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 1304)) & 0x8000000000000000) == 0 && ((rax ^ (rax+R32(r14 + 1304))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax + R32(r14 + 1304)));
    // 0x67276ce  mov [rbp+0x16C],ax
    W16(rbp + 364, (uint16_t)rax);
    // 0x67276d5  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x67276dc  mov rax,[rcx]
    rax = R64(rcx);
    // 0x67276df  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x67276e3  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x67276e5  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67276eb  nop
    // nop
    // 0x67276ec  mov [rbp+0x818],al
    W8(rbp + 2072, (uint8_t)rax);
    // 0x67276f2  mov rdx,[r14+8]
    rdx = R64(r14 + 8);
    // 0x67276f6  cmp rdx,[r14+0x10]
    // FLAGS: Cmp rdx R64(r14 + 16) (size=8)
    cf = (rdx < R64(r14 + 16)) ? 1 : 0;
    zf = ((rdx - R64(r14 + 16)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - R64(r14 + 16)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ R64(r14 + 16)) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-R64(r14 + 16))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x67276fa  je short 0x6727717
    if (zf) goto loc_6727717;
    // 0x67276fc  mov r8d,0xC8
    r8 = (uint64_t)(uint32_t)(200);
    // 0x6727702  mov rcx,rdx
    rcx = rdx;
    // 0x6727705  mov rdx,r15
    rdx = r15;
    // 0x6727708  call 0xEEC6EC0
    // DECISION: call to sub_eec6ec0 (0xeec6ec0) - not yet lifted; modeled as external call
    rax = raw_call_eec6ec0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x672770d  add qword ptr [r14+8],0xC8
    // FLAGS: R64(r14 + 8) + 200 (size=8)
    cf = (R64(r14 + 8) + 200 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((R64(r14 + 8) + 200) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(r14 + 8) + 200) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(r14 + 8) ^ 200) & 0x8000000000000000) == 0 && ((R64(r14 + 8) ^ (R64(r14 + 8)+200)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    W64(r14 + 8, (R64(r14 + 8) + 200));
    // 0x6727715  jmp short 0x6727723
    goto loc_6727723;
loc_6727717:
    // 0x6727717  mov rcx,r14
    rcx = r14;
    // 0x672771a  mov r8,r15
    r8 = r15;
    // 0x672771d  call 0x5ABA6D0
    // DECISION: call to sub_5aba6d0 (0x5aba6d0) - not yet lifted; modeled as external call
    rax = raw_call_5aba6d0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6727722  nop
    // nop
loc_6727723:
    // 0x6727723  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x672772a  mov rax,[rcx]
    rax = R64(rcx);
    // 0x672772d  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6727731  movzx edx,byte ptr [rbp+0x818]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2072)));
    // 0x6727738  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x672773e  nop
    // nop
    // 0x672773f  lea rcx,[rbp+0x560]
    rcx = rbp + 1376;
    // 0x6727746  call 0x67E1660
    // DECISION: call to sub_67e1660 (0x67e1660) - not yet lifted; modeled as external call
    rax = raw_call_67e1660(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x672774b  nop [rax+rax]
    // nop
loc_6727750:
    // 0x6727750  lea rcx,[rbp+0x370]
    rcx = rbp + 880;
    // 0x6727757  call 0x67E1660
    // DECISION: call to sub_67e1660 (0x67e1660) - not yet lifted; modeled as external call
    rax = raw_call_67e1660(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_672775c:
    // 0x672775c  cmp byte ptr [rbp+0x80],3
    // FLAGS: Cmp R8(rbp + 128) 3 (size=1)
    cf = (R8(rbp + 128) < 3) ? 1 : 0;
    zf = ((R8(rbp + 128) - 3) & 0xFF) == 0 ? 1 : 0;
    sf = ((R8(rbp + 128) - 3) & 0x80) != 0 ? 1 : 0;
    of = (((R8(rbp + 128) ^ 3) & 0x8000000000000000) != 0 && ((R8(rbp + 128) ^ (R8(rbp + 128)-3)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6727763  je 0x672A1AE
    // DECISION: jcc to 0x672a1ae outside function
    if (zf) { /* boundary */ }
    // 0x6727769  jmp 0x672A1F0
    // DECISION: jmp to sub_672a1f0 (0x672a1f0) outside function
    // goto boundary_672a1f0;
    // 0x672776e  lea rcx,[rbp+0x510]
    rcx = rbp + 1296;
    // 0x6727775  mov rdx,r15
    rdx = r15;
    // 0x6727778  call 0x67A75D0
    // DECISION: call to sub_67a75d0 (0x67a75d0) - not yet lifted; modeled as external call
    rax = raw_call_67a75d0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x672777d  nop
    // nop
    // 0x672777e  lea rcx,[rbp+0x370]
    rcx = rbp + 880;
    // 0x6727785  mov rdx,r13
    rdx = r13;
    // 0x6727788  lea r8,[rbp+0x198]
    r8 = rbp + 408;
    // 0x672778f  mov r9,r15
    r9 = r15;
    // 0x6727792  call 0x678F640
    // DECISION: call to sub_678f640 (0x678f640) - not yet lifted; modeled as external call
    rax = raw_call_678f640(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6727797  nop
    // nop
    // 0x6727798  mov eax,[r13+0x60]
    rax = (uint64_t)(uint32_t)(R32(r13 + 96));
    // 0x672779c  lea rcx,[rbp+0x4A8]
    rcx = rbp + 1192;
    // 0x67277a3  mov [rcx+0x10],eax
    W32(rcx + 16, (uint32_t)rax);
    // 0x67277a6  movups xmm0,[r13+0x50]
    xmm0 = RXmm(r13 + 80);
    // 0x67277ab  movups [rcx],xmm0
    WXmm(rcx, xmm0);
    // 0x67277ae  movzx eax,byte ptr [rbp+0x254]
    rax = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 596)));
    // 0x67277b5  mov [rbp+0x4BC],al
    W8(rbp + 1212, (uint8_t)rax);
    // 0x67277bb  movups xmm0,[rbp+0x258]
    xmm0 = RXmm(rbp + 600);
    // 0x67277c2  movups [rbp+0x4C0],xmm0
    WXmm(rbp + 1216, xmm0);
    // 0x67277c9  movups xmm0,[r13+0x78]
    xmm0 = RXmm(r13 + 120);
    // 0x67277ce  movups xmm1,[r13+0x88]
    xmm1 = RXmm(r13 + 136);
    // 0x67277d6  movups xmm2,[r13+0x97]
    xmm2 = RXmm(r13 + 151);
    // 0x67277de  movups [rbx+0x9F],xmm2
    WXmm(rbx + 159, xmm2);
    // 0x67277e5  movups [rbx+0x90],xmm1
    WXmm(rbx + 144, xmm1);
    // 0x67277ec  movups [rbx+0x80],xmm0
    WXmm(rbx + 128, xmm0);
    // 0x67277f3  movzx eax,word ptr [rbp+0x298]
    rax = (uint64_t)(uint32_t)((uint64_t)(R16(rbp + 664)));
    // 0x67277fa  mov [rbp+0x500],ax
    W16(rbp + 1280, (uint16_t)rax);
    // 0x6727801  mov rax,[rbp+0x748]
    rax = R64(rbp + 1864);
    // 0x6727808  mov r8,[rax+0x480]
    r8 = R64(rax + 1152);
    // 0x672780f  mov rax,[rax+0x488]
    rax = R64(rax + 1160);
    // 0x6727816  mov rdx,rax
    rdx = rax;
    // 0x6727819  sub rdx,r8
    // FLAGS: rdx - r8 (size=8)
    cf = (rdx < r8) ? 1 : 0;
    zf = ((rdx - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ r8) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rdx = (rdx - r8);
    // 0x672781c  cmp rdx,0xFFFFFFFFFFFFFFD0
    // FLAGS: Cmp rdx 18446744073709551568 (size=8)
    cf = (rdx < 18446744073709551568) ? 1 : 0;
    zf = ((rdx - 18446744073709551568) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 18446744073709551568) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 18446744073709551568) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-18446744073709551568)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6727820  je 0x672A30F
    // DECISION: jcc to 0x672a30f outside function
    if (zf) { /* boundary */ }
    // 0x6727826  test r8,r8
    // FLAGS: Test r8 r8 (size=8)
    cf = 0; of = 0;
    zf = ((r8 & r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r8 & r8) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6727829  setne cl
    // UNMODELED: 0x6727829 Setne
    // 0x672782c  test rax,rax
    // FLAGS: Test rax rax (size=8)
    cf = 0; of = 0;
    zf = ((rax & rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax & rax) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x672782f  sete r9b
    // UNMODELED: 0x672782f Sete
    // 0x6727833  or r9b,cl
    // FLAGS: r9 | (uint8_t)rcx (size=1)
    cf = 0; of = 0;
    zf = ((r9 | (uint8_t)rcx) & 0xFF) == 0 ? 1 : 0;
    sf = ((r9 | (uint8_t)rcx) & 0x80) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r9 = (uint64_t)(uint8_t)((r9 | (uint8_t)rcx));
    // 0x6727836  je 0x672A30F
    // DECISION: jcc to 0x672a30f outside function
    if (zf) { /* boundary */ }
    // 0x672783c  cmp rax,r8
    // FLAGS: Cmp rax r8 (size=8)
    cf = (rax < r8) ? 1 : 0;
    zf = ((rax - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ r8) & 0x8000000000000000) != 0 && ((rax ^ (rax-r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x672783f  je 0x6729C39
    if (zf) goto loc_6729c39;
    // 0x6727845  mov rax,[rbp+0x758]
    rax = R64(rbp + 1880);
    // 0x672784c  cmp qword ptr [rax],0
    // FLAGS: Cmp R64(rax) 0 (size=8)
    cf = (R64(rax) < 0) ? 1 : 0;
    zf = ((R64(rax) - 0) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(rax) - 0) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(rax) ^ 0) & 0x8000000000000000) != 0 && ((R64(rax) ^ (R64(rax)-0)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6727850  je 0x6729C39
    if (zf) goto loc_6729c39;
    // 0x6727856  sar rdx,4
    // SHIFT flags approximate
    cf = 0; // approximate
    rdx = (rdx >> 4);
    // 0x672785a  mov rax,0xAAAAAAAAAAAAAAAB
    rax = 12297829382473034411;
    // 0x6727864  imul rdx,rax
    rdx = (rdx * rax);
    cf = of = 0; // approximate
    // 0x6727868  mov dword ptr [rsp+0x20],0x41800000
    W32(rsp + 32, (uint32_t)1098907648);
    // 0x6727870  lea rcx,[rbp+0x7E0]
    rcx = rbp + 2016;
    // 0x6727877  lea r9,[rbp+0x530]
    r9 = rbp + 1328;
    // 0x672787e  call 0x6769EE0
    // DECISION: call to sub_6769ee0 (0x6769ee0) - not yet lifted; modeled as external call
    rax = raw_call_6769ee0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6727883  nop
    // nop
    // 0x6727884  mov rax,[rbp+0x7E0]
    rax = R64(rbp + 2016);
    // 0x672788b  mov rcx,[rbp+0x7E8]
    rcx = R64(rbp + 2024);
    // 0x6727892  mov r14,rax
    r14 = rax;
    // 0x6727895  mov [rbp+0x818],rax
    W64(rbp + 2072, rax);
    // 0x672789c  mov [rbp+0x558],rcx
    W64(rbp + 1368, rcx);
    // 0x67278a3  cmp rax,rcx
    // FLAGS: Cmp rax rcx (size=8)
    cf = (rax < rcx) ? 1 : 0;
    zf = ((rax - rcx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - rcx) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ rcx) & 0x8000000000000000) != 0 && ((rax ^ (rax-rcx)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x67278a6  je 0x6729BA6
    if (zf) goto loc_6729ba6;
    // 0x67278ac  mov rax,[rbp+0x758]
    rax = R64(rbp + 1880);
    // 0x67278b3  mov rcx,[rax]
    rcx = R64(rax);
    // 0x67278b6  mov rax,[rcx]
    rax = R64(rcx);
    // 0x67278b9  mov rax,[rax+0x48]
    rax = R64(rax + 72);
    // 0x67278bd  lea rdx,[rbp+0x2A0]
    rdx = rbp + 672;
    // 0x67278c4  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67278ca  nop
    // nop
    // 0x67278cb  mov r14,[rbp+0x7E0]
    r14 = R64(rbp + 2016);
    // 0x67278d2  mov rdi,[rbp+0x7E8]
    rdi = R64(rbp + 2024);
    // 0x67278d9  mov rax,rdi
    rax = rdi;
    // 0x67278dc  sub rax,r14
    // FLAGS: rax - r14 (size=8)
    cf = (rax < r14) ? 1 : 0;
    zf = ((rax - r14) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - r14) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ r14) & 0x8000000000000000) != 0 && ((rax ^ (rax-r14)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax - r14);
    // 0x67278df  cmp rax,0xFFFFFFFFFFFFFFE0
    // FLAGS: Cmp rax 18446744073709551584 (size=8)
    cf = (rax < 18446744073709551584) ? 1 : 0;
    zf = ((rax - 18446744073709551584) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 18446744073709551584) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 18446744073709551584) & 0x8000000000000000) != 0 && ((rax ^ (rax-18446744073709551584)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x67278e3  je 0x672A30F
    // DECISION: jcc to 0x672a30f outside function
    if (zf) { /* boundary */ }
    // 0x67278e9  test r14,r14
    // FLAGS: Test r14 r14 (size=8)
    cf = 0; of = 0;
    zf = ((r14 & r14) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r14 & r14) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x67278ec  setne al
    // UNMODELED: 0x67278ec Setne
    // 0x67278ef  test rdi,rdi
    // FLAGS: Test rdi rdi (size=8)
    cf = 0; of = 0;
    zf = ((rdi & rdi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi & rdi) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x67278f2  sete cl
    // UNMODELED: 0x67278f2 Sete
    // 0x67278f5  or cl,al
    // FLAGS: rcx | (uint8_t)rax (size=1)
    cf = 0; of = 0;
    zf = ((rcx | (uint8_t)rax) & 0xFF) == 0 ? 1 : 0;
    sf = ((rcx | (uint8_t)rax) & 0x80) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (uint64_t)(uint8_t)((rcx | (uint8_t)rax));
    // 0x67278f7  je 0x672A30F
    // DECISION: jcc to 0x672a30f outside function
    if (zf) { /* boundary */ }
    // 0x67278fd  test r14,r14
    // FLAGS: Test r14 r14 (size=8)
    cf = 0; of = 0;
    zf = ((r14 & r14) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r14 & r14) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6727900  setne al
    // UNMODELED: 0x6727900 Setne
    // 0x6727903  cmp rdi,r14
    // FLAGS: Cmp rdi r14 (size=8)
    cf = (rdi < r14) ? 1 : 0;
    zf = ((rdi - r14) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi - r14) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdi ^ r14) & 0x8000000000000000) != 0 && ((rdi ^ (rdi-r14)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6727906  sete cl
    // UNMODELED: 0x6727906 Sete
    // 0x6727909  or cl,al
    // FLAGS: rcx | (uint8_t)rax (size=1)
    cf = 0; of = 0;
    zf = ((rcx | (uint8_t)rax) & 0xFF) == 0 ? 1 : 0;
    sf = ((rcx | (uint8_t)rax) & 0x80) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (uint64_t)(uint8_t)((rcx | (uint8_t)rax));
    // 0x672790b  je 0x672A30F
    // DECISION: jcc to 0x672a30f outside function
    if (zf) { /* boundary */ }
    // 0x6727911  lea rax,[rbp+0x7B0]
    rax = rbp + 1968;
    // 0x6727918  mov [rbp+0x7A0],rax
    W64(rbp + 1952, rax);
    // 0x672791f  mov rax,0x100000000
    rax = 4294967296;
    // 0x6727929  mov [rbp+0x7A8],rax
    W64(rbp + 1960, rax);
    // 0x6727930  cmp rdi,r14
    // FLAGS: Cmp rdi r14 (size=8)
    cf = (rdi < r14) ? 1 : 0;
    zf = ((rdi - r14) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi - r14) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdi ^ r14) & 0x8000000000000000) != 0 && ((rdi ^ (rdi-r14)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6727933  je short 0x6727960
    if (zf) goto loc_6727960;
    // 0x6727935  nop [rax+rax]
    // nop
loc_6727940:
    // 0x6727940  lea rcx,[rbp+0x7A0]
    rcx = rbp + 1952;
    // 0x6727947  lea rdx,[rbp+0x560]
    rdx = rbp + 1376;
    // 0x672794e  mov r8,r14
    r8 = r14;
    // 0x6727951  call 0x676A670
    // DECISION: call to sub_676a670 (0x676a670) - not yet lifted; modeled as external call
    rax = raw_call_676a670(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6727956  nop
    // nop
    // 0x6727957  add r14,0x20
    // FLAGS: r14 + 32 (size=8)
    cf = (r14 + 32 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((r14 + 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r14 + 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r14 ^ 32) & 0x8000000000000000) == 0 && ((r14 ^ (r14+32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r14 = (r14 + 32);
    // 0x672795b  cmp r14,rdi
    // FLAGS: Cmp r14 rdi (size=8)
    cf = (r14 < rdi) ? 1 : 0;
    zf = ((r14 - rdi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r14 - rdi) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r14 ^ rdi) & 0x8000000000000000) != 0 && ((r14 ^ (r14-rdi)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x672795e  jne short 0x6727940
    if (!zf) goto loc_6727940;
loc_6727960:
    // 0x6727960  lea rax,[rbp+0x770]
    rax = rbp + 1904;
    // 0x6727967  mov [rbp+0x760],rax
    W64(rbp + 1888, rax);
    // 0x672796e  mov rax,0x100000000
    rax = 4294967296;
    // 0x6727978  mov [rbp+0x768],rax
    W64(rbp + 1896, rax);
    // 0x672797f  lea rdi,[rbp+0x760]
    rdi = rbp + 1888;
    // 0x6727986  mov rcx,rdi
    rcx = rdi;
    // 0x6727989  lea rdx,[rbp+0x7A0]
    rdx = rbp + 1952;
    // 0x6727990  call 0x6764990
    // DECISION: call to sub_6764990 (0x6764990) - not yet lifted; modeled as external call
    rax = raw_call_6764990(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6727995  nop
    // nop
    // 0x6727996  mov [rsp+0x20],rdi
    W64(rsp + 32, rdi);
    // 0x672799b  lea rcx,[rbp+0x560]
    rcx = rbp + 1376;
    // 0x67279a2  lea rdx,[rbp+0x458]
    rdx = rbp + 1112;
    // 0x67279a9  lea r8,[rbp+0x400]
    r8 = rbp + 1024;
    // 0x67279b0  lea r9,[rbp+0x378]
    r9 = rbp + 888;
    // 0x67279b7  call 0x6792160
    // DECISION: call to sub_6792160 (0x6792160) - not yet lifted; modeled as external call
    rax = raw_call_6792160(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67279bc  nop
    // nop
    // 0x67279bd  lea rcx,[rbp+0x4A8]
    rcx = rbp + 1192;
    // 0x67279c4  mov eax,[rcx+0x10]
    rax = (uint64_t)(uint32_t)(R32(rcx + 16));
    // 0x67279c7  lea rdx,[rbp+0x6D0]
    rdx = rbp + 1744;
    // 0x67279ce  mov [rdx+0x10],eax
    W32(rdx + 16, (uint32_t)rax);
    // 0x67279d1  movups xmm0,[rcx]
    xmm0 = RXmm(rcx);
    // 0x67279d4  movups [rdx],xmm0
    WXmm(rdx, xmm0);
    // 0x67279d7  movzx eax,byte ptr [rbp+0x4BC]
    rax = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 1212)));
    // 0x67279de  mov [rbp+0x6E4],al
    W8(rbp + 1764, (uint8_t)rax);
    // 0x67279e4  movups xmm0,[rbp+0x4C0]
    xmm0 = RXmm(rbp + 1216);
    // 0x67279eb  movups [rbp+0x6E8],xmm0
    WXmm(rbp + 1768, xmm0);
    // 0x67279f2  movups xmm0,[rbx+0x80]
    xmm0 = RXmm(rbx + 128);
    // 0x67279f9  movups xmm1,[rbx+0x90]
    xmm1 = RXmm(rbx + 144);
    // 0x6727a00  movups xmm2,[rbx+0x9F]
    xmm2 = RXmm(rbx + 159);
    // 0x6727a07  lea rax,[rbp+0x564]
    rax = rbp + 1380;
    // 0x6727a0e  movups [rax+0x1B3],xmm2
    WXmm(rax + 435, xmm2);
    // 0x6727a15  movups [rax+0x1A4],xmm1
    WXmm(rax + 420, xmm1);
    // 0x6727a1c  movups [rax+0x194],xmm0
    WXmm(rax + 404, xmm0);
    // 0x6727a23  movzx eax,word ptr [rbp+0x500]
    rax = (uint64_t)(uint32_t)((uint64_t)(R16(rbp + 1280)));
    // 0x6727a2a  mov [rbp+0x728],ax
    W16(rbp + 1832, (uint16_t)rax);
    // 0x6727a31  mov rax,[rbp+0x808]
    rax = R64(rbp + 2056);
    // 0x6727a38  mov rcx,[rax+0x10]
    rcx = R64(rax + 16);
    // 0x6727a3c  mov eax,0x9D0
    rax = (uint64_t)(uint32_t)(2512);
    // 0x6727a41  add rcx,rax
    // FLAGS: rcx + rax (size=8)
    cf = (rcx + rax > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + rax) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ rax) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+rax)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + rax);
    // 0x6727a44  call 0x5ABA5C0
    // DECISION: call to sub_5aba5c0 (0x5aba5c0) - not yet lifted; modeled as external call
    rax = raw_call_5aba5c0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6727a49  nop
    // nop
    // 0x6727a4a  mov r14,rax
    r14 = rax;
    // 0x6727a4d  lea rax,[rbp+0x2A4]
    rax = rbp + 676;
    // 0x6727a54  movups [rax+0xB4],xmm6
    WXmm(rax + 180, xmm6);
    // 0x6727a5b  movups [rax+0xA4],xmm6
    WXmm(rax + 164, xmm6);
    // 0x6727a62  movups [rax+0x94],xmm6
    WXmm(rax + 148, xmm6);
    // 0x6727a69  movups [rax+0x84],xmm6
    WXmm(rax + 132, xmm6);
    // 0x6727a70  movups [rax+0x74],xmm6
    WXmm(rax + 116, xmm6);
    // 0x6727a74  movups [rax+0x64],xmm6
    WXmm(rax + 100, xmm6);
    // 0x6727a78  movups [rax+0x54],xmm6
    WXmm(rax + 84, xmm6);
    // 0x6727a7c  movups [rax+0x44],xmm6
    WXmm(rax + 68, xmm6);
    // 0x6727a80  movups [rax+0x34],xmm6
    WXmm(rax + 52, xmm6);
    // 0x6727a84  movups [rax+0x24],xmm6
    WXmm(rax + 36, xmm6);
    // 0x6727a88  movups [rax+0x14],xmm6
    WXmm(rax + 20, xmm6);
    // 0x6727a8c  movups [rax+4],xmm6
    WXmm(rax + 4, xmm6);
    // 0x6727a90  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6727a97  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6727a9a  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6727a9e  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x6727aa0  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6727aa6  nop
    // nop
    // 0x6727aa7  mov [rbp+0x827],al
    W8(rbp + 2087, (uint8_t)rax);
    // 0x6727aad  mov rdx,[r14+0x8A8]
    rdx = R64(r14 + 2216);
    // 0x6727ab4  cmp rdx,[r14+0x8B0]
    // FLAGS: Cmp rdx R64(r14 + 2224) (size=8)
    cf = (rdx < R64(r14 + 2224)) ? 1 : 0;
    zf = ((rdx - R64(r14 + 2224)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - R64(r14 + 2224)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ R64(r14 + 2224)) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-R64(r14 + 2224))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6727abb  je 0x67289B7
    if (zf) goto loc_67289b7;
    // 0x6727ac1  movzx eax,word ptr [rbp+0x728]
    rax = (uint64_t)(uint32_t)((uint64_t)(R16(rbp + 1832)));
    // 0x6727ac8  mov [rdx],ax
    W16(rdx, (uint16_t)rax);
    // 0x6727acb  add qword ptr [r14+0x8A8],2
    // FLAGS: R64(r14 + 2216) + 2 (size=8)
    cf = (R64(r14 + 2216) + 2 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((R64(r14 + 2216) + 2) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(r14 + 2216) + 2) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(r14 + 2216) ^ 2) & 0x8000000000000000) == 0 && ((R64(r14 + 2216) ^ (R64(r14 + 2216)+2)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    W64(r14 + 2216, (R64(r14 + 2216) + 2));
    // 0x6727ad3  jmp 0x67289CB
    goto loc_67289cb;
loc_6727ad8:
    // 0x6727ad8  lea rcx,[r14+0x8A0]
    rcx = r14 + 2208;
    // 0x6727adf  lea r8,[rbp+0x730]
    r8 = rbp + 1840;
    // 0x6727ae6  call 0x1EF6F90
    // DECISION: call to sub_1ef6f90 (0x1ef6f90) - not yet lifted; modeled as external call
    rax = raw_call_1ef6f90(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6727aeb  nop
    // nop
loc_6727aec:
    // 0x6727aec  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6727af3  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6727af6  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6727afa  movzx edx,byte ptr [rbp+0x827]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2087)));
    // 0x6727b01  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6727b07  nop
    // nop
    // 0x6727b08  mov qword ptr [rbp+0x2A0],1
    W64(rbp + 672, 1);
    // 0x6727b13  mov eax,[r14+0x8A8]
    rax = (uint64_t)(uint32_t)(R32(r14 + 2216));
    // 0x6727b1a  sub eax,[r14+0x8A0]
    // FLAGS: rax - R32(r14 + 2208) (size=4)
    cf = (rax < R32(r14 + 2208)) ? 1 : 0;
    zf = ((rax - R32(r14 + 2208)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - R32(r14 + 2208)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 2208)) & 0x8000000000000000) != 0 && ((rax ^ (rax-R32(r14 + 2208))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - R32(r14 + 2208)));
    // 0x6727b21  shr eax,1
    // SHIFT flags approximate
    cf = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax >> 1));
    // 0x6727b23  dec eax
    // FLAGS: Dec (size=4)
    zf = ((rax - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (rax == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - 1));
    // 0x6727b25  mov [rbp+0x2B0],ax
    W16(rbp + 688, (uint16_t)rax);
    // 0x6727b2c  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6727b33  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6727b36  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6727b3a  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x6727b3c  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6727b42  nop
    // nop
    // 0x6727b43  mov [rbp+0x827],al
    W8(rbp + 2087, (uint8_t)rax);
    // 0x6727b49  mov rdx,[r14+0x758]
    rdx = R64(r14 + 1880);
    // 0x6727b50  cmp rdx,[r14+0x760]
    // FLAGS: Cmp rdx R64(r14 + 1888) (size=8)
    cf = (rdx < R64(r14 + 1888)) ? 1 : 0;
    zf = ((rdx - R64(r14 + 1888)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - R64(r14 + 1888)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ R64(r14 + 1888)) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-R64(r14 + 1888))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6727b57  je 0x6727BE0
    if (zf) goto loc_6727be0;
    // 0x6727b5d  lea rcx,[rbp+0x6D8]
    rcx = rbp + 1752;
    // 0x6727b64  mov eax,[rcx+0x10]
    rax = (uint64_t)(uint32_t)(R32(rcx + 16));
    // 0x6727b67  mov [rdx+0x10],eax
    W32(rdx + 16, (uint32_t)rax);
    // 0x6727b6a  movups xmm0,[rcx]
    xmm0 = RXmm(rcx);
    // 0x6727b6d  movups [rdx],xmm0
    WXmm(rdx, xmm0);
    // 0x6727b70  movzx eax,byte ptr [rbp+0x6EC]
    rax = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 1772)));
    // 0x6727b77  mov [rdx+0x14],al
    W8(rdx + 20, (uint8_t)rax);
    // 0x6727b7a  movss xmm0,[rbp+0x6F0]
    xmm0 = RXmm(rbp + 1776);
    // 0x6727b82  movss [rdx+0x18],xmm0
    WXmm(rdx + 24, xmm0);
    // 0x6727b87  movss xmm0,[rbp+0x6F4]
    xmm0 = RXmm(rbp + 1780);
    // 0x6727b8f  movss [rdx+0x1C],xmm0
    WXmm(rdx + 28, xmm0);
    // 0x6727b94  movss xmm0,[rbp+0x6F8]
    xmm0 = RXmm(rbp + 1784);
    // 0x6727b9c  movss [rdx+0x20],xmm0
    WXmm(rdx + 32, xmm0);
    // 0x6727ba1  movss xmm0,[rbp+0x6FC]
    xmm0 = RXmm(rbp + 1788);
    // 0x6727ba9  movss [rdx+0x24],xmm0
    WXmm(rdx + 36, xmm0);
    // 0x6727bae  lea rax,[rbp+0x564]
    rax = rbp + 1380;
    // 0x6727bb5  movups xmm0,[rax+0x19C]
    xmm0 = RXmm(rax + 412);
    // 0x6727bbc  movups xmm1,[rax+0x1AC]
    xmm1 = RXmm(rax + 428);
    // 0x6727bc3  movups xmm2,[rax+0x1BB]
    xmm2 = RXmm(rax + 443);
    // 0x6727bca  movups [rdx+0x28],xmm0
    WXmm(rdx + 40, xmm0);
    // 0x6727bce  movups [rdx+0x38],xmm1
    WXmm(rdx + 56, xmm1);
    // 0x6727bd2  movups [rdx+0x47],xmm2
    WXmm(rdx + 71, xmm2);
    // 0x6727bd6  add qword ptr [r14+0x758],0x58
    // FLAGS: R64(r14 + 1880) + 88 (size=8)
    cf = (R64(r14 + 1880) + 88 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((R64(r14 + 1880) + 88) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(r14 + 1880) + 88) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(r14 + 1880) ^ 88) & 0x8000000000000000) == 0 && ((R64(r14 + 1880) ^ (R64(r14 + 1880)+88)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    W64(r14 + 1880, (R64(r14 + 1880) + 88));
    // 0x6727bde  jmp short 0x6727BF4
    goto loc_6727bf4;
loc_6727be0:
    // 0x6727be0  lea rcx,[r14+0x750]
    rcx = r14 + 1872;
    // 0x6727be7  lea r8,[rbp+0x6D8]
    r8 = rbp + 1752;
    // 0x6727bee  call 0x6760A80
    // DECISION: call to sub_6760a80 (0x6760a80) - not yet lifted; modeled as external call
    rax = raw_call_6760a80(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6727bf3  nop
    // nop
loc_6727bf4:
    // 0x6727bf4  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6727bfb  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6727bfe  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6727c02  movzx edx,byte ptr [rbp+0x827]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2087)));
    // 0x6727c09  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6727c0f  nop
    // nop
    // 0x6727c10  mov eax,[r14+0x758]
    rax = (uint64_t)(uint32_t)(R32(r14 + 1880));
    // 0x6727c17  sub eax,[r14+0x750]
    // FLAGS: rax - R32(r14 + 1872) (size=4)
    cf = (rax < R32(r14 + 1872)) ? 1 : 0;
    zf = ((rax - R32(r14 + 1872)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - R32(r14 + 1872)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 1872)) & 0x8000000000000000) != 0 && ((rax ^ (rax-R32(r14 + 1872))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - R32(r14 + 1872)));
    // 0x6727c1e  shr eax,3
    // SHIFT flags approximate
    cf = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax >> 3));
    // 0x6727c21  imul eax,0xFFFF8BA3
    rax = (uint64_t)(uint32_t)(((uint32_t)rax * 4294937507));
    cf = of = 0; // approximate
    // 0x6727c27  dec eax
    // FLAGS: Dec (size=4)
    zf = ((rax - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (rax == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - 1));
    // 0x6727c29  mov [rbp+0x2CC],ax
    W16(rbp + 716, (uint16_t)rax);
    // 0x6727c30  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6727c37  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6727c3a  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6727c3e  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x6727c40  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6727c46  nop
    // nop
    // 0x6727c47  mov [rbp+0x827],al
    W8(rbp + 2087, (uint8_t)rax);
    // 0x6727c4d  mov rdx,[r14+0x860]
    rdx = R64(r14 + 2144);
    // 0x6727c54  cmp rdx,[r14+0x868]
    // FLAGS: Cmp rdx R64(r14 + 2152) (size=8)
    cf = (rdx < R64(r14 + 2152)) ? 1 : 0;
    zf = ((rdx - R64(r14 + 2152)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - R64(r14 + 2152)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ R64(r14 + 2152)) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-R64(r14 + 2152))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6727c5b  je short 0x6727C69
    if (zf) goto loc_6727c69;
    // 0x6727c5d  inc rdx
    // FLAGS: Inc (size=8)
    zf = ((rdx + 1) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx + 1) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (rdx == 0x7FFFFFFFFFFFFFFF) ? 1 : 0;
    cf = 0; // INC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rdx = (rdx + 1);
    // 0x6727c60  mov [r14+0x860],rdx
    W64(r14 + 2144, rdx);
    // 0x6727c67  jmp short 0x6727C76
    goto loc_6727c76;
loc_6727c69:
    // 0x6727c69  lea rcx,[r14+0x858]
    rcx = r14 + 2136;
    // 0x6727c70  call 0x6760E60
    // DECISION: call to sub_6760e60 (0x6760e60) - not yet lifted; modeled as external call
    rax = raw_call_6760e60(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6727c75  nop
    // nop
loc_6727c76:
    // 0x6727c76  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6727c7d  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6727c80  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6727c84  movzx edx,byte ptr [rbp+0x827]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2087)));
    // 0x6727c8b  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6727c91  nop
    // nop
    // 0x6727c92  mov qword ptr [rbp+0x2A0],0x4009
    W64(rbp + 672, 16393);
    // 0x6727c9d  mov eax,[r14+0x858]
    rax = (uint64_t)(uint32_t)(R32(r14 + 2136));
    // 0x6727ca4  not eax
    rax = (uint64_t)(uint32_t)((~rax));
    // 0x6727ca6  add eax,[r14+0x860]
    // FLAGS: rax + R32(r14 + 2144) (size=4)
    cf = (rax + R32(r14 + 2144) > 0xFFFFFFFF) ? 1 : 0;
    zf = ((rax + R32(r14 + 2144)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + R32(r14 + 2144)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 2144)) & 0x8000000000000000) == 0 && ((rax ^ (rax+R32(r14 + 2144))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax + R32(r14 + 2144)));
    // 0x6727cad  mov [rbp+0x2B6],ax
    W16(rbp + 694, (uint16_t)rax);
    // 0x6727cb4  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6727cbb  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6727cbe  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6727cc2  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x6727cc4  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6727cca  mov [rbp+0x827],al
    W8(rbp + 2087, (uint8_t)rax);
    // 0x6727cd0  lea rcx,[r14+0x648]
    rcx = r14 + 1608;
    // 0x6727cd7  lea rdx,[rbp+0x688]
    rdx = rbp + 1672;
    // 0x6727cde  call 0x675FB30
    // DECISION: call to sub_675fb30 (0x675fb30) - not yet lifted; modeled as external call
    rax = raw_call_675fb30(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6727ce3  nop
    // nop
    // 0x6727ce4  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6727ceb  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6727cee  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6727cf2  movzx edx,byte ptr [rbp+0x827]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2087)));
    // 0x6727cf9  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6727cff  nop
    // nop
    // 0x6727d00  mov eax,[r14+0x650]
    rax = (uint64_t)(uint32_t)(R32(r14 + 1616));
    // 0x6727d07  sub eax,[r14+0x648]
    // FLAGS: rax - R32(r14 + 1608) (size=4)
    cf = (rax < R32(r14 + 1608)) ? 1 : 0;
    zf = ((rax - R32(r14 + 1608)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - R32(r14 + 1608)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 1608)) & 0x8000000000000000) != 0 && ((rax ^ (rax-R32(r14 + 1608))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - R32(r14 + 1608)));
    // 0x6727d0e  shr eax,3
    // SHIFT flags approximate
    cf = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax >> 3));
    // 0x6727d11  imul eax,0xFFFF8E39
    rax = (uint64_t)(uint32_t)(((uint32_t)rax * 4294938169));
    cf = of = 0; // approximate
    // 0x6727d17  dec eax
    // FLAGS: Dec (size=4)
    zf = ((rax - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (rax == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - 1));
    // 0x6727d19  mov [rbp+0x2E2],ax
    W16(rbp + 738, (uint16_t)rax);
    // 0x6727d20  lea rcx,[r14+0x780]
    rcx = r14 + 1920;
    // 0x6727d27  lea rdx,[rbp+0x630]
    rdx = rbp + 1584;
    // 0x6727d2e  call 0x675F3B0
    // DECISION: call to sub_675f3b0 (0x675f3b0) - not yet lifted; modeled as external call
    rax = raw_call_675f3b0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6727d33  nop
    // nop
    // 0x6727d34  mov eax,[r14+0x788]
    rax = (uint64_t)(uint32_t)(R32(r14 + 1928));
    // 0x6727d3b  sub eax,[r14+0x780]
    // FLAGS: rax - R32(r14 + 1920) (size=4)
    cf = (rax < R32(r14 + 1920)) ? 1 : 0;
    zf = ((rax - R32(r14 + 1920)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - R32(r14 + 1920)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 1920)) & 0x8000000000000000) != 0 && ((rax ^ (rax-R32(r14 + 1920))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - R32(r14 + 1920)));
    // 0x6727d42  shr eax,3
    // SHIFT flags approximate
    cf = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax >> 3));
    // 0x6727d45  imul eax,0xFFFF8BA3
    rax = (uint64_t)(uint32_t)(((uint32_t)rax * 4294937507));
    cf = of = 0; // approximate
    // 0x6727d4b  dec eax
    // FLAGS: Dec (size=4)
    zf = ((rax - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (rax == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - 1));
    // 0x6727d4d  mov [rbp+0x2C8],ax
    W16(rbp + 712, (uint16_t)rax);
    // 0x6727d54  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6727d5b  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6727d5e  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6727d62  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x6727d64  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6727d6a  mov [rbp+0x827],al
    W8(rbp + 2087, (uint8_t)rax);
    // 0x6727d70  mov rdi,[r14+0x770]
    rdi = R64(r14 + 1904);
    // 0x6727d77  cmp rdi,[r14+0x778]
    // FLAGS: Cmp rdi R64(r14 + 1912) (size=8)
    cf = (rdi < R64(r14 + 1912)) ? 1 : 0;
    zf = ((rdi - R64(r14 + 1912)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi - R64(r14 + 1912)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdi ^ R64(r14 + 1912)) & 0x8000000000000000) != 0 && ((rdi ^ (rdi-R64(r14 + 1912))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6727d7e  je short 0x6727DC1
    if (zf) goto loc_6727dc1;
    // 0x6727d80  mov rax,[rbp+0x5A8]
    rax = R64(rbp + 1448);
    // 0x6727d87  mov [rdi],rax
    W64(rdi, rax);
    // 0x6727d8a  lea rcx,[rdi+8]
    rcx = rdi + 8;
    // 0x6727d8e  lea rdx,[rbp+0x5B0]
    rdx = rbp + 1456;
    // 0x6727d95  call 0xE869FF0
    // DECISION: call to sub_e869ff0 (0xe869ff0) - not yet lifted; modeled as external call
    rax = raw_call_e869ff0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6727d9a  nop
    // nop
    // 0x6727d9b  mov rax,[rbp+0x628]
    rax = R64(rbp + 1576);
    // 0x6727da2  mov [rdi+0x80],rax
    W64(rdi + 128, rax);
    // 0x6727da9  mov qword ptr [rbp+0x628],0
    W64(rbp + 1576, 0);
    // 0x6727db4  add qword ptr [r14+0x770],0x88
    // FLAGS: R64(r14 + 1904) + 136 (size=8)
    cf = (R64(r14 + 1904) + 136 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((R64(r14 + 1904) + 136) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(r14 + 1904) + 136) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(r14 + 1904) ^ 136) & 0x8000000000000000) == 0 && ((R64(r14 + 1904) ^ (R64(r14 + 1904)+136)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    W64(r14 + 1904, (R64(r14 + 1904) + 136));
    // 0x6727dbf  jmp short 0x6727DD8
    goto loc_6727dd8;
loc_6727dc1:
    // 0x6727dc1  lea rcx,[r14+0x768]
    rcx = r14 + 1896;
    // 0x6727dc8  mov rdx,rdi
    rdx = rdi;
    // 0x6727dcb  lea r8,[rbp+0x5A8]
    r8 = rbp + 1448;
    // 0x6727dd2  call 0x6760710
    // DECISION: call to sub_6760710 (0x6760710) - not yet lifted; modeled as external call
    rax = raw_call_6760710(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6727dd7  nop
    // nop
loc_6727dd8:
    // 0x6727dd8  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6727ddf  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6727de2  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6727de6  movzx edx,byte ptr [rbp+0x827]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2087)));
    // 0x6727ded  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6727df3  nop
    // nop
    // 0x6727df4  mov qword ptr [rbp+0x2A0],0x2007009
    W64(rbp + 672, 33583113);
    // 0x6727dff  mov eax,[r14+0x770]
    rax = (uint64_t)(uint32_t)(R32(r14 + 1904));
    // 0x6727e06  sub eax,[r14+0x768]
    // FLAGS: rax - R32(r14 + 1896) (size=4)
    cf = (rax < R32(r14 + 1896)) ? 1 : 0;
    zf = ((rax - R32(r14 + 1896)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - R32(r14 + 1896)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 1896)) & 0x8000000000000000) != 0 && ((rax ^ (rax-R32(r14 + 1896))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - R32(r14 + 1896)));
    // 0x6727e0d  shr eax,3
    // SHIFT flags approximate
    cf = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax >> 3));
    // 0x6727e10  imul eax,0xFFFFF0F1
    rax = (uint64_t)(uint32_t)(((uint32_t)rax * 4294963441));
    cf = of = 0; // approximate
    // 0x6727e16  dec eax
    // FLAGS: Dec (size=4)
    zf = ((rax - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (rax == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - 1));
    // 0x6727e18  mov [rbp+0x2CA],ax
    W16(rbp + 714, (uint16_t)rax);
    // 0x6727e1f  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6727e26  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6727e29  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6727e2d  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x6727e2f  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6727e35  nop
    // nop
    // 0x6727e36  mov [rbp+0x827],al
    W8(rbp + 2087, (uint8_t)rax);
    // 0x6727e3c  mov rdx,[r14+0x2D8]
    rdx = R64(r14 + 728);
    // 0x6727e43  cmp rdx,[r14+0x2E0]
    // FLAGS: Cmp rdx R64(r14 + 736) (size=8)
    cf = (rdx < R64(r14 + 736)) ? 1 : 0;
    zf = ((rdx - R64(r14 + 736)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - R64(r14 + 736)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ R64(r14 + 736)) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-R64(r14 + 736))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6727e4a  je short 0x6727E58
    if (zf) goto loc_6727e58;
    // 0x6727e4c  inc rdx
    // FLAGS: Inc (size=8)
    zf = ((rdx + 1) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx + 1) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (rdx == 0x7FFFFFFFFFFFFFFF) ? 1 : 0;
    cf = 0; // INC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rdx = (rdx + 1);
    // 0x6727e4f  mov [r14+0x2D8],rdx
    W64(r14 + 728, rdx);
    // 0x6727e56  jmp short 0x6727E65
    goto loc_6727e65;
loc_6727e58:
    // 0x6727e58  lea rcx,[r14+0x2D0]
    rcx = r14 + 720;
    // 0x6727e5f  call 0x6760E60
    // DECISION: call to sub_6760e60 (0x6760e60) - not yet lifted; modeled as external call
    rax = raw_call_6760e60(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6727e64  nop
    // nop
loc_6727e65:
    // 0x6727e65  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6727e6c  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6727e6f  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6727e73  movzx edx,byte ptr [rbp+0x827]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2087)));
    // 0x6727e7a  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6727e80  nop
    // nop
    // 0x6727e81  mov eax,[r14+0x2D0]
    rax = (uint64_t)(uint32_t)(R32(r14 + 720));
    // 0x6727e88  not eax
    rax = (uint64_t)(uint32_t)((~rax));
    // 0x6727e8a  add eax,[r14+0x2D8]
    // FLAGS: rax + R32(r14 + 728) (size=4)
    cf = (rax + R32(r14 + 728) > 0xFFFFFFFF) ? 1 : 0;
    zf = ((rax + R32(r14 + 728)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + R32(r14 + 728)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 728)) & 0x8000000000000000) == 0 && ((rax ^ (rax+R32(r14 + 728))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax + R32(r14 + 728)));
    // 0x6727e91  mov [rbp+0x32C],ax
    W16(rbp + 812, (uint16_t)rax);
    // 0x6727e98  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6727e9f  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6727ea2  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6727ea6  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x6727ea8  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6727eae  nop
    // nop
    // 0x6727eaf  mov [rbp+0x827],al
    W8(rbp + 2087, (uint8_t)rax);
    // 0x6727eb5  mov rdx,[r14+0x6C8]
    rdx = R64(r14 + 1736);
    // 0x6727ebc  cmp rdx,[r14+0x6D0]
    // FLAGS: Cmp rdx R64(r14 + 1744) (size=8)
    cf = (rdx < R64(r14 + 1744)) ? 1 : 0;
    zf = ((rdx - R64(r14 + 1744)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - R64(r14 + 1744)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ R64(r14 + 1744)) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-R64(r14 + 1744))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6727ec3  je short 0x6727ED1
    if (zf) goto loc_6727ed1;
    // 0x6727ec5  inc rdx
    // FLAGS: Inc (size=8)
    zf = ((rdx + 1) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx + 1) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (rdx == 0x7FFFFFFFFFFFFFFF) ? 1 : 0;
    cf = 0; // INC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rdx = (rdx + 1);
    // 0x6727ec8  mov [r14+0x6C8],rdx
    W64(r14 + 1736, rdx);
    // 0x6727ecf  jmp short 0x6727EDE
    goto loc_6727ede;
loc_6727ed1:
    // 0x6727ed1  lea rcx,[r14+0x6C0]
    rcx = r14 + 1728;
    // 0x6727ed8  call 0x6760E60
    // DECISION: call to sub_6760e60 (0x6760e60) - not yet lifted; modeled as external call
    rax = raw_call_6760e60(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6727edd  nop
    // nop
loc_6727ede:
    // 0x6727ede  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6727ee5  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6727ee8  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6727eec  movzx edx,byte ptr [rbp+0x827]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2087)));
    // 0x6727ef3  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6727ef9  nop
    // nop
    // 0x6727efa  mov rax,0x4000000002107009
    rax = 4611686018462019593;
    // 0x6727f04  mov [rbp+0x2A0],rax
    W64(rbp + 672, rax);
    // 0x6727f0b  mov eax,[r14+0x6C0]
    rax = (uint64_t)(uint32_t)(R32(r14 + 1728));
    // 0x6727f12  not eax
    rax = (uint64_t)(uint32_t)((~rax));
    // 0x6727f14  add eax,[r14+0x6C8]
    // FLAGS: rax + R32(r14 + 1736) (size=4)
    cf = (rax + R32(r14 + 1736) > 0xFFFFFFFF) ? 1 : 0;
    zf = ((rax + R32(r14 + 1736)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + R32(r14 + 1736)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 1736)) & 0x8000000000000000) == 0 && ((rax ^ (rax+R32(r14 + 1736))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax + R32(r14 + 1736)));
    // 0x6727f1b  mov [rbp+0x2D8],ax
    W16(rbp + 728, (uint16_t)rax);
    // 0x6727f22  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6727f29  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6727f2c  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6727f30  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x6727f32  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6727f38  nop
    // nop
    // 0x6727f39  mov [rbp+0x827],al
    W8(rbp + 2087, (uint8_t)rax);
    // 0x6727f3f  mov rdx,[r14+0x6B0]
    rdx = R64(r14 + 1712);
    // 0x6727f46  cmp rdx,[r14+0x6B8]
    // FLAGS: Cmp rdx R64(r14 + 1720) (size=8)
    cf = (rdx < R64(r14 + 1720)) ? 1 : 0;
    zf = ((rdx - R64(r14 + 1720)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - R64(r14 + 1720)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ R64(r14 + 1720)) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-R64(r14 + 1720))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6727f4d  je short 0x6727F5B
    if (zf) goto loc_6727f5b;
    // 0x6727f4f  inc rdx
    // FLAGS: Inc (size=8)
    zf = ((rdx + 1) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx + 1) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (rdx == 0x7FFFFFFFFFFFFFFF) ? 1 : 0;
    cf = 0; // INC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rdx = (rdx + 1);
    // 0x6727f52  mov [r14+0x6B0],rdx
    W64(r14 + 1712, rdx);
    // 0x6727f59  jmp short 0x6727F68
    goto loc_6727f68;
loc_6727f5b:
    // 0x6727f5b  lea rcx,[r14+0x6A8]
    rcx = r14 + 1704;
    // 0x6727f62  call 0x6760E60
    // DECISION: call to sub_6760e60 (0x6760e60) - not yet lifted; modeled as external call
    rax = raw_call_6760e60(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6727f67  nop
    // nop
loc_6727f68:
    // 0x6727f68  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6727f6f  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6727f72  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6727f76  movzx edx,byte ptr [rbp+0x827]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2087)));
    // 0x6727f7d  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6727f83  nop
    // nop
    // 0x6727f84  mov eax,[r14+0x6A8]
    rax = (uint64_t)(uint32_t)(R32(r14 + 1704));
    // 0x6727f8b  not eax
    rax = (uint64_t)(uint32_t)((~rax));
    // 0x6727f8d  add eax,[r14+0x6B0]
    // FLAGS: rax + R32(r14 + 1712) (size=4)
    cf = (rax + R32(r14 + 1712) > 0xFFFFFFFF) ? 1 : 0;
    zf = ((rax + R32(r14 + 1712)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + R32(r14 + 1712)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 1712)) & 0x8000000000000000) == 0 && ((rax ^ (rax+R32(r14 + 1712))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax + R32(r14 + 1712)));
    // 0x6727f94  mov [rbp+0x2DA],ax
    W16(rbp + 730, (uint16_t)rax);
    // 0x6727f9b  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6727fa2  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6727fa5  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6727fa9  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x6727fab  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6727fb1  nop
    // nop
    // 0x6727fb2  mov [rbp+0x827],al
    W8(rbp + 2087, (uint8_t)rax);
    // 0x6727fb8  mov rdx,[r14+0x590]
    rdx = R64(r14 + 1424);
    // 0x6727fbf  cmp rdx,[r14+0x598]
    // FLAGS: Cmp rdx R64(r14 + 1432) (size=8)
    cf = (rdx < R64(r14 + 1432)) ? 1 : 0;
    zf = ((rdx - R64(r14 + 1432)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - R64(r14 + 1432)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ R64(r14 + 1432)) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-R64(r14 + 1432))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6727fc6  je short 0x6727FF6
    if (zf) goto loc_6727ff6;
    // 0x6727fc8  lea rax,[rdx+0x10]
    rax = rdx + 16;
    // 0x6727fcc  mov [rdx],rax
    W64(rdx, rax);
    // 0x6727fcf  mov rax,0x100000000
    rax = 4294967296;
    // 0x6727fd9  mov [rdx+8],rax
    W64(rdx + 8, rax);
    // 0x6727fdd  mov rcx,rdx
    rcx = rdx;
    // 0x6727fe0  lea rdx,[rbp+0x560]
    rdx = rbp + 1376;
    // 0x6727fe7  call 0x6764990
    // DECISION: call to sub_6764990 (0x6764990) - not yet lifted; modeled as external call
    rax = raw_call_6764990(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6727fec  add qword ptr [r14+0x590],0x30
    // FLAGS: R64(r14 + 1424) + 48 (size=8)
    cf = (R64(r14 + 1424) + 48 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((R64(r14 + 1424) + 48) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(r14 + 1424) + 48) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(r14 + 1424) ^ 48) & 0x8000000000000000) == 0 && ((R64(r14 + 1424) ^ (R64(r14 + 1424)+48)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    W64(r14 + 1424, (R64(r14 + 1424) + 48));
    // 0x6727ff4  jmp short 0x672800D
    goto loc_672800d;
loc_6727ff6:
    // 0x6727ff6  mov rcx,r14
    rcx = r14;
    // 0x6727ff9  add rcx,0x588
    // FLAGS: rcx + 1416 (size=8)
    cf = (rcx + 1416 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 1416) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 1416) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 1416) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+1416)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 1416);
    // 0x6728000  lea r8,[rbp+0x560]
    r8 = rbp + 1376;
    // 0x6728007  call 0x6765870
    // DECISION: call to sub_6765870 (0x6765870) - not yet lifted; modeled as external call
    rax = raw_call_6765870(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x672800c  nop
    // nop
loc_672800d:
    // 0x672800d  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6728014  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6728017  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x672801b  movzx edx,byte ptr [rbp+0x827]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2087)));
    // 0x6728022  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6728028  nop
    // nop
    // 0x6728029  mov rax,0x4000000202307009
    rax = 4611686027054051337;
    // 0x6728033  mov [rbp+0x2A0],rax
    W64(rbp + 672, rax);
    // 0x672803a  mov eax,[r14+0x590]
    rax = (uint64_t)(uint32_t)(R32(r14 + 1424));
    // 0x6728041  sub eax,[r14+0x588]
    // FLAGS: rax - R32(r14 + 1416) (size=4)
    cf = (rax < R32(r14 + 1416)) ? 1 : 0;
    zf = ((rax - R32(r14 + 1416)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - R32(r14 + 1416)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 1416)) & 0x8000000000000000) != 0 && ((rax ^ (rax-R32(r14 + 1416))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - R32(r14 + 1416)));
    // 0x6728048  shr eax,4
    // SHIFT flags approximate
    cf = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax >> 4));
    // 0x672804b  imul eax,0xFFFFAAAB
    rax = (uint64_t)(uint32_t)(((uint32_t)rax * 4294945451));
    cf = of = 0; // approximate
    // 0x6728051  dec eax
    // FLAGS: Dec (size=4)
    zf = ((rax - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (rax == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - 1));
    // 0x6728053  mov [rbp+0x2F2],ax
    W16(rbp + 754, (uint16_t)rax);
    // 0x672805a  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6728061  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6728064  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6728068  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x672806a  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6728070  nop
    // nop
    // 0x6728071  mov [rbp+0x827],al
    W8(rbp + 2087, (uint8_t)rax);
    // 0x6728077  mov rdx,[r14+8]
    rdx = R64(r14 + 8);
    // 0x672807b  cmp rdx,[r14+0x10]
    // FLAGS: Cmp rdx R64(r14 + 16) (size=8)
    cf = (rdx < R64(r14 + 16)) ? 1 : 0;
    zf = ((rdx - R64(r14 + 16)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - R64(r14 + 16)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ R64(r14 + 16)) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-R64(r14 + 16))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x672807f  je short 0x67280A0
    if (zf) goto loc_67280a0;
    // 0x6728081  mov r8d,0xC8
    r8 = (uint64_t)(uint32_t)(200);
    // 0x6728087  mov rcx,rdx
    rcx = rdx;
    // 0x672808a  lea rdx,[rbp+0x2A0]
    rdx = rbp + 672;
    // 0x6728091  call 0xEEC6EC0
    // DECISION: call to sub_eec6ec0 (0xeec6ec0) - not yet lifted; modeled as external call
    rax = raw_call_eec6ec0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6728096  add qword ptr [r14+8],0xC8
    // FLAGS: R64(r14 + 8) + 200 (size=8)
    cf = (R64(r14 + 8) + 200 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((R64(r14 + 8) + 200) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(r14 + 8) + 200) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(r14 + 8) ^ 200) & 0x8000000000000000) == 0 && ((R64(r14 + 8) ^ (R64(r14 + 8)+200)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    W64(r14 + 8, (R64(r14 + 8) + 200));
    // 0x672809e  jmp short 0x67280B0
    goto loc_67280b0;
loc_67280a0:
    // 0x67280a0  mov rcx,r14
    rcx = r14;
    // 0x67280a3  lea r8,[rbp+0x2A0]
    r8 = rbp + 672;
    // 0x67280aa  call 0x5ABA6D0
    // DECISION: call to sub_5aba6d0 (0x5aba6d0) - not yet lifted; modeled as external call
    rax = raw_call_5aba6d0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67280af  nop
    // nop
loc_67280b0:
    // 0x67280b0  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x67280b7  mov rax,[rcx]
    rax = R64(rcx);
    // 0x67280ba  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x67280be  movzx edx,byte ptr [rbp+0x827]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2087)));
    // 0x67280c5  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67280cb  nop
    // nop
    // 0x67280cc  cmp byte ptr [rbp+0x6C8],1
    // FLAGS: Cmp R8(rbp + 1736) 1 (size=1)
    cf = (R8(rbp + 1736) < 1) ? 1 : 0;
    zf = ((R8(rbp + 1736) - 1) & 0xFF) == 0 ? 1 : 0;
    sf = ((R8(rbp + 1736) - 1) & 0x80) != 0 ? 1 : 0;
    of = (((R8(rbp + 1736) ^ 1) & 0x8000000000000000) != 0 && ((R8(rbp + 1736) ^ (R8(rbp + 1736)-1)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x67280d3  jne short 0x6728127
    if (!zf) goto loc_6728127;
    // 0x67280d5  mov rcx,[rbp+0x688]
    rcx = R64(rbp + 1672);
    // 0x67280dc  test rcx,rcx
    // FLAGS: Test rcx rcx (size=8)
    cf = 0; of = 0;
    zf = ((rcx & rcx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx & rcx) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x67280df  je short 0x6728127
    if (zf) goto loc_6728127;
    // 0x67280e1  mov rdx,[rbp+0x698]
    rdx = R64(rbp + 1688);
    // 0x67280e8  sub rdx,rcx
    // FLAGS: rdx - rcx (size=8)
    cf = (rdx < rcx) ? 1 : 0;
    zf = ((rdx - rcx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - rcx) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ rcx) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-rcx)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rdx = (rdx - rcx);
    // 0x67280eb  cmp rdx,0x1000
    // FLAGS: Cmp rdx 4096 (size=8)
    cf = (rdx < 4096) ? 1 : 0;
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4096) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4096)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x67280f2  jb short 0x6728110
    if (cf) goto loc_6728110;
    // 0x67280f4  mov rax,[rcx-8]
    rax = R64(rcx + -8);
    // 0x67280f8  add rcx,0xFFFFFFFFFFFFFFF8
    // FLAGS: rcx + 18446744073709551608 (size=8)
    cf = (rcx + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 18446744073709551608) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+18446744073709551608)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 18446744073709551608);
    // 0x67280fc  sub rcx,rax
    // FLAGS: rcx - rax (size=8)
    cf = (rcx < rax) ? 1 : 0;
    zf = ((rcx - rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - rax) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ rax) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-rax)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - rax);
    // 0x67280ff  cmp rcx,0x20
    // FLAGS: Cmp rcx 32 (size=8)
    cf = (rcx < 32) ? 1 : 0;
    zf = ((rcx - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 32) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6728103  jae 0x672A337
    // DECISION: jcc to 0x672a337 outside function
    if (!cf) { /* boundary */ }
    // 0x6728109  or rdx,0x27
    // FLAGS: rdx | 39 (size=8)
    cf = 0; of = 0;
    zf = ((rdx | 39) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx | 39) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rdx = (rdx | 39);
    // 0x672810d  mov rcx,rax
    rcx = rax;
loc_6728110:
    // 0x6728110  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6728115  lea rax,[rbp+0x688]
    rax = rbp + 1672;
    // 0x672811c  movups [rax],xmm6
    WXmm(rax, xmm6);
    // 0x672811f  mov qword ptr [rax+0x10],0
    W64(rax + 16, 0);
loc_6728127:
    // 0x6728127  lea rcx,[rbp+0x560]
    rcx = rbp + 1376;
    // 0x672812e  call 0x6792810
    // DECISION: call to sub_6792810 (0x6792810) - not yet lifted; modeled as external call
    rax = raw_call_6792810(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6728133  mov r14,[rbp+0x760]
    r14 = R64(rbp + 1888);
    // 0x672813a  mov edi,[rbp+0x768]
    rdi = (uint64_t)(uint32_t)(R32(rbp + 1896));
    // 0x6728140  test rdi,rdi
    // FLAGS: Test rdi rdi (size=8)
    cf = 0; of = 0;
    zf = ((rdi & rdi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi & rdi) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6728143  je short 0x6728186
    if (zf) goto loc_6728186;
    // 0x6728145  shl rdi,5
    // SHIFT flags approximate
    cf = 0; // approximate
    rdi = (rdi << 5);
    // 0x6728149  xor r15d,r15d
    // FLAGS: r15 ^ (uint32_t)r15 (size=4)
    cf = 0; of = 0;
    zf = ((r15 ^ (uint32_t)r15) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r15 ^ (uint32_t)r15) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r15 = (uint64_t)(uint32_t)((r15 ^ (uint32_t)r15));
    // 0x672814c  jmp short 0x6728159
    goto loc_6728159;
    // 0x672814e  xchg ax,ax
    // nop
loc_6728150:
    // 0x6728150  add r15,0x20
    // FLAGS: r15 + 32 (size=8)
    cf = (r15 + 32 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((r15 + 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r15 + 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r15 ^ 32) & 0x8000000000000000) == 0 && ((r15 ^ (r15+32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r15 = (r15 + 32);
    // 0x6728154  cmp rdi,r15
    // FLAGS: Cmp rdi r15 (size=8)
    cf = (rdi < r15) ? 1 : 0;
    zf = ((rdi - r15) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi - r15) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdi ^ r15) & 0x8000000000000000) != 0 && ((rdi ^ (rdi-r15)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6728157  je short 0x6728178
    if (zf) goto loc_6728178;
loc_6728159:
    // 0x6728159  mov rcx,[r14+r15+8]
    rcx = R64(r14 + r15 + 8);
    // 0x672815e  test rcx,rcx
    // FLAGS: Test rcx rcx (size=8)
    cf = 0; of = 0;
    zf = ((rcx & rcx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx & rcx) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6728161  je short 0x6728150
    if (zf) goto loc_6728150;
    // 0x6728163  lock dec dword ptr [rcx+0xC]
    // FLAGS: Dec (size=4)
    zf = ((R32(rcx + 12) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rcx + 12) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rcx + 12) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rcx + 12, (R32(rcx + 12) - 1));
    // 0x6728167  jne short 0x6728150
    if (!zf) goto loc_6728150;
    // 0x6728169  mov rax,[rcx]
    rax = R64(rcx);
    // 0x672816c  mov rax,[rax+8]
    rax = R64(rax + 8);
    // 0x6728170  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6728176  jmp short 0x6728150
    goto loc_6728150;
loc_6728178:
    // 0x6728178  mov r14,[rbp+0x760]
    r14 = R64(rbp + 1888);
    // 0x672817f  lea r15,[rbp+0x110]
    r15 = rbp + 272;
loc_6728186:
    // 0x6728186  lea rax,[rbp+0x770]
    rax = rbp + 1904;
    // 0x672818d  cmp rax,r14
    // FLAGS: Cmp rax r14 (size=8)
    cf = (rax < r14) ? 1 : 0;
    zf = ((rax - r14) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - r14) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ r14) & 0x8000000000000000) != 0 && ((rax ^ (rax-r14)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6728190  je short 0x67281AF
    if (zf) goto loc_67281af;
    // 0x6728192  mov rcx,[0x1233E1A8]
    rcx = R64(rip + 305389992);
    // 0x6728199  test r14,r14
    // FLAGS: Test r14 r14 (size=8)
    cf = 0; of = 0;
    zf = ((r14 & r14) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r14 & r14) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x672819c  je short 0x67281AF
    if (zf) goto loc_67281af;
    // 0x672819e  mov rax,[rcx]
    rax = R64(rcx);
    // 0x67281a1  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x67281a5  mov rdx,r14
    rdx = r14;
    // 0x67281a8  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67281ae  nop
    // nop
loc_67281af:
    // 0x67281af  mov r14,[rbp+0x7A0]
    r14 = R64(rbp + 1952);
    // 0x67281b6  mov edi,[rbp+0x7A8]
    rdi = (uint64_t)(uint32_t)(R32(rbp + 1960));
    // 0x67281bc  test rdi,rdi
    // FLAGS: Test rdi rdi (size=8)
    cf = 0; of = 0;
    zf = ((rdi & rdi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi & rdi) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x67281bf  je short 0x6728206
    if (zf) goto loc_6728206;
    // 0x67281c1  shl rdi,5
    // SHIFT flags approximate
    cf = 0; // approximate
    rdi = (rdi << 5);
    // 0x67281c5  xor r15d,r15d
    // FLAGS: r15 ^ (uint32_t)r15 (size=4)
    cf = 0; of = 0;
    zf = ((r15 ^ (uint32_t)r15) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r15 ^ (uint32_t)r15) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r15 = (uint64_t)(uint32_t)((r15 ^ (uint32_t)r15));
    // 0x67281c8  jmp short 0x67281D9
    goto loc_67281d9;
    // 0x67281ca  nop [rax+rax]
    // nop
loc_67281d0:
    // 0x67281d0  add r15,0x20
    // FLAGS: r15 + 32 (size=8)
    cf = (r15 + 32 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((r15 + 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r15 + 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r15 ^ 32) & 0x8000000000000000) == 0 && ((r15 ^ (r15+32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r15 = (r15 + 32);
    // 0x67281d4  cmp rdi,r15
    // FLAGS: Cmp rdi r15 (size=8)
    cf = (rdi < r15) ? 1 : 0;
    zf = ((rdi - r15) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi - r15) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdi ^ r15) & 0x8000000000000000) != 0 && ((rdi ^ (rdi-r15)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x67281d7  je short 0x67281F8
    if (zf) goto loc_67281f8;
loc_67281d9:
    // 0x67281d9  mov rcx,[r14+r15+8]
    rcx = R64(r14 + r15 + 8);
    // 0x67281de  test rcx,rcx
    // FLAGS: Test rcx rcx (size=8)
    cf = 0; of = 0;
    zf = ((rcx & rcx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx & rcx) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x67281e1  je short 0x67281D0
    if (zf) goto loc_67281d0;
    // 0x67281e3  lock dec dword ptr [rcx+0xC]
    // FLAGS: Dec (size=4)
    zf = ((R32(rcx + 12) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rcx + 12) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rcx + 12) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rcx + 12, (R32(rcx + 12) - 1));
    // 0x67281e7  jne short 0x67281D0
    if (!zf) goto loc_67281d0;
    // 0x67281e9  mov rax,[rcx]
    rax = R64(rcx);
    // 0x67281ec  mov rax,[rax+8]
    rax = R64(rax + 8);
    // 0x67281f0  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67281f6  jmp short 0x67281D0
    goto loc_67281d0;
loc_67281f8:
    // 0x67281f8  mov r14,[rbp+0x7A0]
    r14 = R64(rbp + 1952);
    // 0x67281ff  lea r15,[rbp+0x110]
    r15 = rbp + 272;
loc_6728206:
    // 0x6728206  lea rax,[rbp+0x7B0]
    rax = rbp + 1968;
    // 0x672820d  cmp rax,r14
    // FLAGS: Cmp rax r14 (size=8)
    cf = (rax < r14) ? 1 : 0;
    zf = ((rax - r14) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - r14) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ r14) & 0x8000000000000000) != 0 && ((rax ^ (rax-r14)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6728210  je short 0x672822F
    if (zf) goto loc_672822f;
    // 0x6728212  mov rcx,[0x1233E1A8]
    rcx = R64(rip + 305389992);
    // 0x6728219  test r14,r14
    // FLAGS: Test r14 r14 (size=8)
    cf = 0; of = 0;
    zf = ((r14 & r14) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r14 & r14) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x672821c  je short 0x672822F
    if (zf) goto loc_672822f;
    // 0x672821e  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6728221  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6728225  mov rdx,r14
    rdx = r14;
    // 0x6728228  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x672822e  nop
    // nop
loc_672822f:
    // 0x672822f  mov r14,[rbp+0x7E0]
    r14 = R64(rbp + 2016);
loc_6728236:
    // 0x6728236  test r14,r14
    // FLAGS: Test r14 r14 (size=8)
    cf = 0; of = 0;
    zf = ((r14 & r14) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r14 & r14) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6728239  je short 0x67282B5
    if (zf) goto loc_67282b5;
    // 0x672823b  mov rdi,[rbp+0x7E8]
    rdi = R64(rbp + 2024);
    // 0x6728242  cmp r14,rdi
    // FLAGS: Cmp r14 rdi (size=8)
    cf = (r14 < rdi) ? 1 : 0;
    zf = ((r14 - rdi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r14 - rdi) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r14 ^ rdi) & 0x8000000000000000) != 0 && ((r14 ^ (r14-rdi)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6728245  jne short 0x6728259
    if (!zf) goto loc_6728259;
    // 0x6728247  jmp short 0x672827E
    goto loc_672827e;
    // 0x6728249  nop [rax]
    // nop
loc_6728250:
    // 0x6728250  add r14,0x20
    // FLAGS: r14 + 32 (size=8)
    cf = (r14 + 32 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((r14 + 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r14 + 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r14 ^ 32) & 0x8000000000000000) == 0 && ((r14 ^ (r14+32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r14 = (r14 + 32);
    // 0x6728254  cmp r14,rdi
    // FLAGS: Cmp r14 rdi (size=8)
    cf = (r14 < rdi) ? 1 : 0;
    zf = ((r14 - rdi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r14 - rdi) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r14 ^ rdi) & 0x8000000000000000) != 0 && ((r14 ^ (r14-rdi)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6728257  je short 0x6728277
    if (zf) goto loc_6728277;
loc_6728259:
    // 0x6728259  mov rcx,[r14+8]
    rcx = R64(r14 + 8);
    // 0x672825d  test rcx,rcx
    // FLAGS: Test rcx rcx (size=8)
    cf = 0; of = 0;
    zf = ((rcx & rcx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx & rcx) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6728260  je short 0x6728250
    if (zf) goto loc_6728250;
    // 0x6728262  lock dec dword ptr [rcx+0xC]
    // FLAGS: Dec (size=4)
    zf = ((R32(rcx + 12) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rcx + 12) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rcx + 12) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rcx + 12, (R32(rcx + 12) - 1));
    // 0x6728266  jne short 0x6728250
    if (!zf) goto loc_6728250;
    // 0x6728268  mov rax,[rcx]
    rax = R64(rcx);
    // 0x672826b  mov rax,[rax+8]
    rax = R64(rax + 8);
    // 0x672826f  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6728275  jmp short 0x6728250
    goto loc_6728250;
loc_6728277:
    // 0x6728277  mov r14,[rbp+0x7E0]
    r14 = R64(rbp + 2016);
loc_672827e:
    // 0x672827e  mov rdx,[rbp+0x7F0]
    rdx = R64(rbp + 2032);
    // 0x6728285  sub rdx,r14
    // FLAGS: rdx - r14 (size=8)
    cf = (rdx < r14) ? 1 : 0;
    zf = ((rdx - r14) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - r14) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ r14) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-r14)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rdx = (rdx - r14);
    // 0x6728288  cmp rdx,0x1000
    // FLAGS: Cmp rdx 4096 (size=8)
    cf = (rdx < 4096) ? 1 : 0;
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4096) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4096)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x672828f  jb short 0x67282AD
    if (cf) goto loc_67282ad;
    // 0x6728291  mov rax,[r14-8]
    rax = R64(r14 + -8);
    // 0x6728295  add r14,0xFFFFFFFFFFFFFFF8
    // FLAGS: r14 + 18446744073709551608 (size=8)
    cf = (r14 + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((r14 + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r14 + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r14 ^ 18446744073709551608) & 0x8000000000000000) == 0 && ((r14 ^ (r14+18446744073709551608)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r14 = (r14 + 18446744073709551608);
    // 0x6728299  sub r14,rax
    // FLAGS: r14 - rax (size=8)
    cf = (r14 < rax) ? 1 : 0;
    zf = ((r14 - rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r14 - rax) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r14 ^ rax) & 0x8000000000000000) != 0 && ((r14 ^ (r14-rax)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r14 = (r14 - rax);
    // 0x672829c  cmp r14,0x20
    // FLAGS: Cmp r14 32 (size=8)
    cf = (r14 < 32) ? 1 : 0;
    zf = ((r14 - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r14 - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r14 ^ 32) & 0x8000000000000000) != 0 && ((r14 ^ (r14-32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x67282a0  jae 0x672A337
    // DECISION: jcc to 0x672a337 outside function
    if (!cf) { /* boundary */ }
    // 0x67282a6  add rdx,0x27
    // FLAGS: rdx + 39 (size=8)
    cf = (rdx + 39 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rdx + 39) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx + 39) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 39) & 0x8000000000000000) == 0 && ((rdx ^ (rdx+39)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rdx = (rdx + 39);
    // 0x67282aa  mov r14,rax
    r14 = rax;
loc_67282ad:
    // 0x67282ad  mov rcx,r14
    rcx = r14;
    // 0x67282b0  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_67282b5:
    // 0x67282b5  mov rax,[rbp+0x558]
    rax = R64(rbp + 1368);
    // 0x67282bc  cmp [rbp+0x818],rax
    // FLAGS: Cmp R64(rbp + 2072) rax (size=8)
    cf = (R64(rbp + 2072) < rax) ? 1 : 0;
    zf = ((R64(rbp + 2072) - rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(rbp + 2072) - rax) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(rbp + 2072) ^ rax) & 0x8000000000000000) != 0 && ((R64(rbp + 2072) ^ (R64(rbp + 2072)-rax)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x67282c3  jne 0x672889B
    if (!zf) goto loc_672889b;
loc_67282c9:
    // 0x67282c9  mov rax,[rbp+0x808]
    rax = R64(rbp + 2056);
    // 0x67282d0  mov rcx,[rax+0x10]
    rcx = R64(rax + 16);
    // 0x67282d4  mov eax,0x9D0
    rax = (uint64_t)(uint32_t)(2512);
    // 0x67282d9  add rcx,rax
    // FLAGS: rcx + rax (size=8)
    cf = (rcx + rax > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + rax) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ rax) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+rax)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + rax);
    // 0x67282dc  call 0x5ABA5C0
    // DECISION: call to sub_5aba5c0 (0x5aba5c0) - not yet lifted; modeled as external call
    rax = raw_call_5aba5c0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67282e1  nop
    // nop
    // 0x67282e2  mov r14,rax
    r14 = rax;
    // 0x67282e5  lea rax,[rbp+0x568]
    rax = rbp + 1384;
    // 0x67282ec  movups [rax+0xB0],xmm6
    WXmm(rax + 176, xmm6);
    // 0x67282f3  movups [rax+0xA0],xmm6
    WXmm(rax + 160, xmm6);
    // 0x67282fa  movups [rax+0x90],xmm6
    WXmm(rax + 144, xmm6);
    // 0x6728301  movups [rax+0x80],xmm6
    WXmm(rax + 128, xmm6);
    // 0x6728308  movups [rax+0x70],xmm6
    WXmm(rax + 112, xmm6);
    // 0x672830c  movups [rax+0x60],xmm6
    WXmm(rax + 96, xmm6);
    // 0x6728310  movups [rax+0x50],xmm6
    WXmm(rax + 80, xmm6);
    // 0x6728314  movups [rax+0x40],xmm6
    WXmm(rax + 64, xmm6);
    // 0x6728318  movups [rax+0x30],xmm6
    WXmm(rax + 48, xmm6);
    // 0x672831c  movups [rax+0x20],xmm6
    WXmm(rax + 32, xmm6);
    // 0x6728320  movups [rax+0x10],xmm6
    WXmm(rax + 16, xmm6);
    // 0x6728324  movups [rax],xmm6
    WXmm(rax, xmm6);
    // 0x6728327  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x672832e  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6728331  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6728335  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x6728337  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x672833d  nop
    // nop
    // 0x672833e  mov [rbp+0x818],al
    W8(rbp + 2072, (uint8_t)rax);
    // 0x6728344  mov rdx,[r14+0x8A8]
    rdx = R64(r14 + 2216);
    // 0x672834b  cmp rdx,[r14+0x8B0]
    // FLAGS: Cmp rdx R64(r14 + 2224) (size=8)
    cf = (rdx < R64(r14 + 2224)) ? 1 : 0;
    zf = ((rdx - R64(r14 + 2224)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - R64(r14 + 2224)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ R64(r14 + 2224)) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-R64(r14 + 2224))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6728352  je short 0x6728368
    if (zf) goto loc_6728368;
    // 0x6728354  movzx eax,word ptr [rbp+0x500]
    rax = (uint64_t)(uint32_t)((uint64_t)(R16(rbp + 1280)));
    // 0x672835b  mov [rdx],ax
    W16(rdx, (uint16_t)rax);
    // 0x672835e  add qword ptr [r14+0x8A8],2
    // FLAGS: R64(r14 + 2216) + 2 (size=8)
    cf = (R64(r14 + 2216) + 2 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((R64(r14 + 2216) + 2) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(r14 + 2216) + 2) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(r14 + 2216) ^ 2) & 0x8000000000000000) == 0 && ((R64(r14 + 2216) ^ (R64(r14 + 2216)+2)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    W64(r14 + 2216, (R64(r14 + 2216) + 2));
    // 0x6728366  jmp short 0x672837C
    goto loc_672837c;
loc_6728368:
    // 0x6728368  lea rcx,[r14+0x8A0]
    rcx = r14 + 2208;
    // 0x672836f  lea r8,[rbp+0x500]
    r8 = rbp + 1280;
    // 0x6728376  call 0x1EF6F90
    // DECISION: call to sub_1ef6f90 (0x1ef6f90) - not yet lifted; modeled as external call
    rax = raw_call_1ef6f90(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x672837b  nop
    // nop
loc_672837c:
    // 0x672837c  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6728383  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6728386  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x672838a  movzx edx,byte ptr [rbp+0x818]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2072)));
    // 0x6728391  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6728397  nop
    // nop
    // 0x6728398  mov qword ptr [rbp+0x560],1
    W64(rbp + 1376, 1);
    // 0x67283a3  mov eax,[r14+0x8A8]
    rax = (uint64_t)(uint32_t)(R32(r14 + 2216));
    // 0x67283aa  sub eax,[r14+0x8A0]
    // FLAGS: rax - R32(r14 + 2208) (size=4)
    cf = (rax < R32(r14 + 2208)) ? 1 : 0;
    zf = ((rax - R32(r14 + 2208)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - R32(r14 + 2208)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 2208)) & 0x8000000000000000) != 0 && ((rax ^ (rax-R32(r14 + 2208))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - R32(r14 + 2208)));
    // 0x67283b1  shr eax,1
    // SHIFT flags approximate
    cf = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax >> 1));
    // 0x67283b3  dec eax
    // FLAGS: Dec (size=4)
    zf = ((rax - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (rax == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - 1));
    // 0x67283b5  mov [rbp+0x570],ax
    W16(rbp + 1392, (uint16_t)rax);
    // 0x67283bc  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x67283c3  mov rax,[rcx]
    rax = R64(rcx);
    // 0x67283c6  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x67283ca  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x67283cc  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67283d2  nop
    // nop
    // 0x67283d3  mov [rbp+0x818],al
    W8(rbp + 2072, (uint8_t)rax);
    // 0x67283d9  mov rdx,[r14+0x758]
    rdx = R64(r14 + 1880);
    // 0x67283e0  cmp rdx,[r14+0x760]
    // FLAGS: Cmp rdx R64(r14 + 1888) (size=8)
    cf = (rdx < R64(r14 + 1888)) ? 1 : 0;
    zf = ((rdx - R64(r14 + 1888)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - R64(r14 + 1888)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ R64(r14 + 1888)) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-R64(r14 + 1888))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x67283e7  je short 0x6728465
    if (zf) goto loc_6728465;
    // 0x67283e9  lea rcx,[rbp+0x4A8]
    rcx = rbp + 1192;
    // 0x67283f0  mov eax,[rcx+0x10]
    rax = (uint64_t)(uint32_t)(R32(rcx + 16));
    // 0x67283f3  mov [rdx+0x10],eax
    W32(rdx + 16, (uint32_t)rax);
    // 0x67283f6  movups xmm0,[rcx]
    xmm0 = RXmm(rcx);
    // 0x67283f9  movups [rdx],xmm0
    WXmm(rdx, xmm0);
    // 0x67283fc  movzx eax,byte ptr [rbp+0x4BC]
    rax = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 1212)));
    // 0x6728403  mov [rdx+0x14],al
    W8(rdx + 20, (uint8_t)rax);
    // 0x6728406  movss xmm0,[rbp+0x4C0]
    xmm0 = RXmm(rbp + 1216);
    // 0x672840e  movss [rdx+0x18],xmm0
    WXmm(rdx + 24, xmm0);
    // 0x6728413  movss xmm0,[rbp+0x4C4]
    xmm0 = RXmm(rbp + 1220);
    // 0x672841b  movss [rdx+0x1C],xmm0
    WXmm(rdx + 28, xmm0);
    // 0x6728420  movss xmm0,[rbp+0x4C8]
    xmm0 = RXmm(rbp + 1224);
    // 0x6728428  movss [rdx+0x20],xmm0
    WXmm(rdx + 32, xmm0);
    // 0x672842d  movss xmm0,[rbp+0x4CC]
    xmm0 = RXmm(rbp + 1228);
    // 0x6728435  movss [rdx+0x24],xmm0
    WXmm(rdx + 36, xmm0);
    // 0x672843a  movups xmm0,[rbx+0x80]
    xmm0 = RXmm(rbx + 128);
    // 0x6728441  movups xmm1,[rbx+0x90]
    xmm1 = RXmm(rbx + 144);
    // 0x6728448  movups xmm2,[rbx+0x9F]
    xmm2 = RXmm(rbx + 159);
    // 0x672844f  movups [rdx+0x28],xmm0
    WXmm(rdx + 40, xmm0);
    // 0x6728453  movups [rdx+0x38],xmm1
    WXmm(rdx + 56, xmm1);
    // 0x6728457  movups [rdx+0x47],xmm2
    WXmm(rdx + 71, xmm2);
    // 0x672845b  add qword ptr [r14+0x758],0x58
    // FLAGS: R64(r14 + 1880) + 88 (size=8)
    cf = (R64(r14 + 1880) + 88 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((R64(r14 + 1880) + 88) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(r14 + 1880) + 88) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(r14 + 1880) ^ 88) & 0x8000000000000000) == 0 && ((R64(r14 + 1880) ^ (R64(r14 + 1880)+88)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    W64(r14 + 1880, (R64(r14 + 1880) + 88));
    // 0x6728463  jmp short 0x6728479
    goto loc_6728479;
loc_6728465:
    // 0x6728465  lea rcx,[r14+0x750]
    rcx = r14 + 1872;
    // 0x672846c  lea r8,[rbp+0x4A8]
    r8 = rbp + 1192;
    // 0x6728473  call 0x6760A80
    // DECISION: call to sub_6760a80 (0x6760a80) - not yet lifted; modeled as external call
    rax = raw_call_6760a80(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6728478  nop
    // nop
loc_6728479:
    // 0x6728479  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6728480  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6728483  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6728487  movzx edx,byte ptr [rbp+0x818]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2072)));
    // 0x672848e  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6728494  nop
    // nop
    // 0x6728495  mov eax,[r14+0x758]
    rax = (uint64_t)(uint32_t)(R32(r14 + 1880));
    // 0x672849c  sub eax,[r14+0x750]
    // FLAGS: rax - R32(r14 + 1872) (size=4)
    cf = (rax < R32(r14 + 1872)) ? 1 : 0;
    zf = ((rax - R32(r14 + 1872)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - R32(r14 + 1872)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 1872)) & 0x8000000000000000) != 0 && ((rax ^ (rax-R32(r14 + 1872))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - R32(r14 + 1872)));
    // 0x67284a3  shr eax,3
    // SHIFT flags approximate
    cf = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax >> 3));
    // 0x67284a6  imul eax,0xFFFF8BA3
    rax = (uint64_t)(uint32_t)(((uint32_t)rax * 4294937507));
    cf = of = 0; // approximate
    // 0x67284ac  dec eax
    // FLAGS: Dec (size=4)
    zf = ((rax - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (rax == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - 1));
    // 0x67284ae  mov [rbp+0x58C],ax
    W16(rbp + 1420, (uint16_t)rax);
    // 0x67284b5  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x67284bc  mov rax,[rcx]
    rax = R64(rcx);
    // 0x67284bf  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x67284c3  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x67284c5  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67284cb  nop
    // nop
    // 0x67284cc  mov [rbp+0x818],al
    W8(rbp + 2072, (uint8_t)rax);
    // 0x67284d2  mov rdx,[r14+0x860]
    rdx = R64(r14 + 2144);
    // 0x67284d9  cmp rdx,[r14+0x868]
    // FLAGS: Cmp rdx R64(r14 + 2152) (size=8)
    cf = (rdx < R64(r14 + 2152)) ? 1 : 0;
    zf = ((rdx - R64(r14 + 2152)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - R64(r14 + 2152)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ R64(r14 + 2152)) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-R64(r14 + 2152))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x67284e0  je short 0x67284EE
    if (zf) goto loc_67284ee;
    // 0x67284e2  inc rdx
    // FLAGS: Inc (size=8)
    zf = ((rdx + 1) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx + 1) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (rdx == 0x7FFFFFFFFFFFFFFF) ? 1 : 0;
    cf = 0; // INC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rdx = (rdx + 1);
    // 0x67284e5  mov [r14+0x860],rdx
    W64(r14 + 2144, rdx);
    // 0x67284ec  jmp short 0x67284FB
    goto loc_67284fb;
loc_67284ee:
    // 0x67284ee  lea rcx,[r14+0x858]
    rcx = r14 + 2136;
    // 0x67284f5  call 0x6760E60
    // DECISION: call to sub_6760e60 (0x6760e60) - not yet lifted; modeled as external call
    rax = raw_call_6760e60(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67284fa  nop
    // nop
loc_67284fb:
    // 0x67284fb  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6728502  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6728505  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6728509  movzx edx,byte ptr [rbp+0x818]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2072)));
    // 0x6728510  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6728516  nop
    // nop
    // 0x6728517  mov eax,[r14+0x858]
    rax = (uint64_t)(uint32_t)(R32(r14 + 2136));
    // 0x672851e  not eax
    rax = (uint64_t)(uint32_t)((~rax));
    // 0x6728520  add eax,[r14+0x860]
    // FLAGS: rax + R32(r14 + 2144) (size=4)
    cf = (rax + R32(r14 + 2144) > 0xFFFFFFFF) ? 1 : 0;
    zf = ((rax + R32(r14 + 2144)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + R32(r14 + 2144)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 2144)) & 0x8000000000000000) == 0 && ((rax ^ (rax+R32(r14 + 2144))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax + R32(r14 + 2144)));
    // 0x6728527  mov [rbp+0x576],ax
    W16(rbp + 1398, (uint16_t)rax);
    // 0x672852e  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6728535  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6728538  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x672853c  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x672853e  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6728544  mov [rbp+0x818],al
    W8(rbp + 2072, (uint8_t)rax);
    // 0x672854a  lea rcx,[r14+0x648]
    rcx = r14 + 1608;
    // 0x6728551  lea rdx,[rbp+0x458]
    rdx = rbp + 1112;
    // 0x6728558  call 0x675FB30
    // DECISION: call to sub_675fb30 (0x675fb30) - not yet lifted; modeled as external call
    rax = raw_call_675fb30(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x672855d  nop
    // nop
    // 0x672855e  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6728565  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6728568  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x672856c  movzx edx,byte ptr [rbp+0x818]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2072)));
    // 0x6728573  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6728579  nop
    // nop
    // 0x672857a  mov eax,[r14+0x650]
    rax = (uint64_t)(uint32_t)(R32(r14 + 1616));
    // 0x6728581  sub eax,[r14+0x648]
    // FLAGS: rax - R32(r14 + 1608) (size=4)
    cf = (rax < R32(r14 + 1608)) ? 1 : 0;
    zf = ((rax - R32(r14 + 1608)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - R32(r14 + 1608)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 1608)) & 0x8000000000000000) != 0 && ((rax ^ (rax-R32(r14 + 1608))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - R32(r14 + 1608)));
    // 0x6728588  shr eax,3
    // SHIFT flags approximate
    cf = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax >> 3));
    // 0x672858b  imul eax,0xFFFF8E39
    rax = (uint64_t)(uint32_t)(((uint32_t)rax * 4294938169));
    cf = of = 0; // approximate
    // 0x6728591  dec eax
    // FLAGS: Dec (size=4)
    zf = ((rax - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (rax == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - 1));
    // 0x6728593  mov [rbp+0x5A2],ax
    W16(rbp + 1442, (uint16_t)rax);
    // 0x672859a  lea rcx,[r14+0x780]
    rcx = r14 + 1920;
    // 0x67285a1  lea rdx,[rbp+0x400]
    rdx = rbp + 1024;
    // 0x67285a8  call 0x675F3B0
    // DECISION: call to sub_675f3b0 (0x675f3b0) - not yet lifted; modeled as external call
    rax = raw_call_675f3b0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67285ad  nop
    // nop
    // 0x67285ae  mov qword ptr [rbp+0x560],0x2005009
    W64(rbp + 1376, 33574921);
    // 0x67285b9  mov eax,[r14+0x788]
    rax = (uint64_t)(uint32_t)(R32(r14 + 1928));
    // 0x67285c0  sub eax,[r14+0x780]
    // FLAGS: rax - R32(r14 + 1920) (size=4)
    cf = (rax < R32(r14 + 1920)) ? 1 : 0;
    zf = ((rax - R32(r14 + 1920)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - R32(r14 + 1920)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 1920)) & 0x8000000000000000) != 0 && ((rax ^ (rax-R32(r14 + 1920))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - R32(r14 + 1920)));
    // 0x67285c7  shr eax,3
    // SHIFT flags approximate
    cf = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax >> 3));
    // 0x67285ca  imul eax,0xFFFF8BA3
    rax = (uint64_t)(uint32_t)(((uint32_t)rax * 4294937507));
    cf = of = 0; // approximate
    // 0x67285d0  dec eax
    // FLAGS: Dec (size=4)
    zf = ((rax - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (rax == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - 1));
    // 0x67285d2  mov [rbp+0x588],ax
    W16(rbp + 1416, (uint16_t)rax);
    // 0x67285d9  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x67285e0  mov rax,[rcx]
    rax = R64(rcx);
    // 0x67285e3  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x67285e7  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x67285e9  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67285ef  mov [rbp+0x818],al
    W8(rbp + 2072, (uint8_t)rax);
    // 0x67285f5  mov rdi,[r14+0x770]
    rdi = R64(r14 + 1904);
    // 0x67285fc  cmp rdi,[r14+0x778]
    // FLAGS: Cmp rdi R64(r14 + 1912) (size=8)
    cf = (rdi < R64(r14 + 1912)) ? 1 : 0;
    zf = ((rdi - R64(r14 + 1912)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi - R64(r14 + 1912)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdi ^ R64(r14 + 1912)) & 0x8000000000000000) != 0 && ((rdi ^ (rdi-R64(r14 + 1912))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6728603  je short 0x6728646
    if (zf) goto loc_6728646;
    // 0x6728605  mov rax,[rbp+0x378]
    rax = R64(rbp + 888);
    // 0x672860c  mov [rdi],rax
    W64(rdi, rax);
    // 0x672860f  lea rcx,[rdi+8]
    rcx = rdi + 8;
    // 0x6728613  lea rdx,[rbp+0x380]
    rdx = rbp + 896;
    // 0x672861a  call 0xE869FF0
    // DECISION: call to sub_e869ff0 (0xe869ff0) - not yet lifted; modeled as external call
    rax = raw_call_e869ff0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x672861f  nop
    // nop
    // 0x6728620  mov rax,[rbp+0x3F8]
    rax = R64(rbp + 1016);
    // 0x6728627  mov [rdi+0x80],rax
    W64(rdi + 128, rax);
    // 0x672862e  mov qword ptr [rbp+0x3F8],0
    W64(rbp + 1016, 0);
    // 0x6728639  add qword ptr [r14+0x770],0x88
    // FLAGS: R64(r14 + 1904) + 136 (size=8)
    cf = (R64(r14 + 1904) + 136 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((R64(r14 + 1904) + 136) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(r14 + 1904) + 136) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(r14 + 1904) ^ 136) & 0x8000000000000000) == 0 && ((R64(r14 + 1904) ^ (R64(r14 + 1904)+136)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    W64(r14 + 1904, (R64(r14 + 1904) + 136));
    // 0x6728644  jmp short 0x672865D
    goto loc_672865d;
loc_6728646:
    // 0x6728646  lea rcx,[r14+0x768]
    rcx = r14 + 1896;
    // 0x672864d  mov rdx,rdi
    rdx = rdi;
    // 0x6728650  lea r8,[rbp+0x378]
    r8 = rbp + 888;
    // 0x6728657  call 0x6760710
    // DECISION: call to sub_6760710 (0x6760710) - not yet lifted; modeled as external call
    rax = raw_call_6760710(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x672865c  nop
    // nop
loc_672865d:
    // 0x672865d  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6728664  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6728667  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x672866b  movzx edx,byte ptr [rbp+0x818]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2072)));
    // 0x6728672  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6728678  nop
    // nop
    // 0x6728679  mov eax,[r14+0x770]
    rax = (uint64_t)(uint32_t)(R32(r14 + 1904));
    // 0x6728680  sub eax,[r14+0x768]
    // FLAGS: rax - R32(r14 + 1896) (size=4)
    cf = (rax < R32(r14 + 1896)) ? 1 : 0;
    zf = ((rax - R32(r14 + 1896)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - R32(r14 + 1896)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 1896)) & 0x8000000000000000) != 0 && ((rax ^ (rax-R32(r14 + 1896))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - R32(r14 + 1896)));
    // 0x6728687  shr eax,3
    // SHIFT flags approximate
    cf = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax >> 3));
    // 0x672868a  imul eax,0xFFFFF0F1
    rax = (uint64_t)(uint32_t)(((uint32_t)rax * 4294963441));
    cf = of = 0; // approximate
    // 0x6728690  dec eax
    // FLAGS: Dec (size=4)
    zf = ((rax - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (rax == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - 1));
    // 0x6728692  mov [rbp+0x58A],ax
    W16(rbp + 1418, (uint16_t)rax);
    // 0x6728699  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x67286a0  mov rax,[rcx]
    rax = R64(rcx);
    // 0x67286a3  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x67286a7  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x67286a9  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67286af  nop
    // nop
    // 0x67286b0  mov [rbp+0x818],al
    W8(rbp + 2072, (uint8_t)rax);
    // 0x67286b6  mov rdx,[r14+0x2D8]
    rdx = R64(r14 + 728);
    // 0x67286bd  cmp rdx,[r14+0x2E0]
    // FLAGS: Cmp rdx R64(r14 + 736) (size=8)
    cf = (rdx < R64(r14 + 736)) ? 1 : 0;
    zf = ((rdx - R64(r14 + 736)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - R64(r14 + 736)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ R64(r14 + 736)) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-R64(r14 + 736))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x67286c4  je short 0x67286D2
    if (zf) goto loc_67286d2;
    // 0x67286c6  inc rdx
    // FLAGS: Inc (size=8)
    zf = ((rdx + 1) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx + 1) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (rdx == 0x7FFFFFFFFFFFFFFF) ? 1 : 0;
    cf = 0; // INC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rdx = (rdx + 1);
    // 0x67286c9  mov [r14+0x2D8],rdx
    W64(r14 + 728, rdx);
    // 0x67286d0  jmp short 0x67286DF
    goto loc_67286df;
loc_67286d2:
    // 0x67286d2  lea rcx,[r14+0x2D0]
    rcx = r14 + 720;
    // 0x67286d9  call 0x6760E60
    // DECISION: call to sub_6760e60 (0x6760e60) - not yet lifted; modeled as external call
    rax = raw_call_6760e60(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67286de  nop
    // nop
loc_67286df:
    // 0x67286df  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x67286e6  mov rax,[rcx]
    rax = R64(rcx);
    // 0x67286e9  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x67286ed  movzx edx,byte ptr [rbp+0x818]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2072)));
    // 0x67286f4  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67286fa  nop
    // nop
    // 0x67286fb  mov rax,0x4000000002007009
    rax = 4611686018460971017;
    // 0x6728705  mov [rbp+0x560],rax
    W64(rbp + 1376, rax);
    // 0x672870c  mov eax,[r14+0x2D0]
    rax = (uint64_t)(uint32_t)(R32(r14 + 720));
    // 0x6728713  not eax
    rax = (uint64_t)(uint32_t)((~rax));
    // 0x6728715  add eax,[r14+0x2D8]
    // FLAGS: rax + R32(r14 + 728) (size=4)
    cf = (rax + R32(r14 + 728) > 0xFFFFFFFF) ? 1 : 0;
    zf = ((rax + R32(r14 + 728)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + R32(r14 + 728)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 728)) & 0x8000000000000000) == 0 && ((rax ^ (rax+R32(r14 + 728))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax + R32(r14 + 728)));
    // 0x672871c  mov [rbp+0x5EC],ax
    W16(rbp + 1516, (uint16_t)rax);
    // 0x6728723  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x672872a  mov rax,[rcx]
    rax = R64(rcx);
    // 0x672872d  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6728731  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x6728733  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6728739  nop
    // nop
    // 0x672873a  mov [rbp+0x818],al
    W8(rbp + 2072, (uint8_t)rax);
    // 0x6728740  mov rdx,[r14+0x6C8]
    rdx = R64(r14 + 1736);
    // 0x6728747  cmp rdx,[r14+0x6D0]
    // FLAGS: Cmp rdx R64(r14 + 1744) (size=8)
    cf = (rdx < R64(r14 + 1744)) ? 1 : 0;
    zf = ((rdx - R64(r14 + 1744)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - R64(r14 + 1744)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ R64(r14 + 1744)) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-R64(r14 + 1744))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x672874e  je short 0x672875C
    if (zf) goto loc_672875c;
    // 0x6728750  inc rdx
    // FLAGS: Inc (size=8)
    zf = ((rdx + 1) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx + 1) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (rdx == 0x7FFFFFFFFFFFFFFF) ? 1 : 0;
    cf = 0; // INC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rdx = (rdx + 1);
    // 0x6728753  mov [r14+0x6C8],rdx
    W64(r14 + 1736, rdx);
    // 0x672875a  jmp short 0x6728769
    goto loc_6728769;
loc_672875c:
    // 0x672875c  lea rcx,[r14+0x6C0]
    rcx = r14 + 1728;
    // 0x6728763  call 0x6760E60
    // DECISION: call to sub_6760e60 (0x6760e60) - not yet lifted; modeled as external call
    rax = raw_call_6760e60(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6728768  nop
    // nop
loc_6728769:
    // 0x6728769  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6728770  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6728773  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6728777  movzx edx,byte ptr [rbp+0x818]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2072)));
    // 0x672877e  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6728784  nop
    // nop
    // 0x6728785  mov eax,[r14+0x6C0]
    rax = (uint64_t)(uint32_t)(R32(r14 + 1728));
    // 0x672878c  not eax
    rax = (uint64_t)(uint32_t)((~rax));
    // 0x672878e  add eax,[r14+0x6C8]
    // FLAGS: rax + R32(r14 + 1736) (size=4)
    cf = (rax + R32(r14 + 1736) > 0xFFFFFFFF) ? 1 : 0;
    zf = ((rax + R32(r14 + 1736)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + R32(r14 + 1736)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 1736)) & 0x8000000000000000) == 0 && ((rax ^ (rax+R32(r14 + 1736))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax + R32(r14 + 1736)));
    // 0x6728795  mov [rbp+0x598],ax
    W16(rbp + 1432, (uint16_t)rax);
    // 0x672879c  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x67287a3  mov rax,[rcx]
    rax = R64(rcx);
    // 0x67287a6  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x67287aa  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x67287ac  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67287b2  nop
    // nop
    // 0x67287b3  mov [rbp+0x818],al
    W8(rbp + 2072, (uint8_t)rax);
    // 0x67287b9  mov rdx,[r14+0x6B0]
    rdx = R64(r14 + 1712);
    // 0x67287c0  cmp rdx,[r14+0x6B8]
    // FLAGS: Cmp rdx R64(r14 + 1720) (size=8)
    cf = (rdx < R64(r14 + 1720)) ? 1 : 0;
    zf = ((rdx - R64(r14 + 1720)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - R64(r14 + 1720)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ R64(r14 + 1720)) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-R64(r14 + 1720))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x67287c7  je short 0x67287D5
    if (zf) goto loc_67287d5;
    // 0x67287c9  inc rdx
    // FLAGS: Inc (size=8)
    zf = ((rdx + 1) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx + 1) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (rdx == 0x7FFFFFFFFFFFFFFF) ? 1 : 0;
    cf = 0; // INC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rdx = (rdx + 1);
    // 0x67287cc  mov [r14+0x6B0],rdx
    W64(r14 + 1712, rdx);
    // 0x67287d3  jmp short 0x67287E5
    goto loc_67287e5;
loc_67287d5:
    // 0x67287d5  mov rcx,r14
    rcx = r14;
    // 0x67287d8  add rcx,0x6A8
    // FLAGS: rcx + 1704 (size=8)
    cf = (rcx + 1704 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 1704) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 1704) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 1704) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+1704)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 1704);
    // 0x67287df  call 0x6760E60
    // DECISION: call to sub_6760e60 (0x6760e60) - not yet lifted; modeled as external call
    rax = raw_call_6760e60(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67287e4  nop
    // nop
loc_67287e5:
    // 0x67287e5  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x67287ec  mov rax,[rcx]
    rax = R64(rcx);
    // 0x67287ef  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x67287f3  movzx edx,byte ptr [rbp+0x818]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2072)));
    // 0x67287fa  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6728800  nop
    // nop
    // 0x6728801  mov rax,0x4000000002307009
    rax = 4611686018464116745;
    // 0x672880b  mov [rbp+0x560],rax
    W64(rbp + 1376, rax);
    // 0x6728812  mov eax,[r14+0x6A8]
    rax = (uint64_t)(uint32_t)(R32(r14 + 1704));
    // 0x6728819  not eax
    rax = (uint64_t)(uint32_t)((~rax));
    // 0x672881b  add eax,[r14+0x6B0]
    // FLAGS: rax + R32(r14 + 1712) (size=4)
    cf = (rax + R32(r14 + 1712) > 0xFFFFFFFF) ? 1 : 0;
    zf = ((rax + R32(r14 + 1712)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + R32(r14 + 1712)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 1712)) & 0x8000000000000000) == 0 && ((rax ^ (rax+R32(r14 + 1712))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax + R32(r14 + 1712)));
    // 0x6728822  mov [rbp+0x59A],ax
    W16(rbp + 1434, (uint16_t)rax);
    // 0x6728829  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6728830  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6728833  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6728837  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x6728839  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x672883f  nop
    // nop
    // 0x6728840  mov [rbp+0x818],al
    W8(rbp + 2072, (uint8_t)rax);
    // 0x6728846  mov rdx,[r14+8]
    rdx = R64(r14 + 8);
    // 0x672884a  cmp rdx,[r14+0x10]
    // FLAGS: Cmp rdx R64(r14 + 16) (size=8)
    cf = (rdx < R64(r14 + 16)) ? 1 : 0;
    zf = ((rdx - R64(r14 + 16)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - R64(r14 + 16)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ R64(r14 + 16)) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-R64(r14 + 16))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x672884e  je short 0x672886F
    if (zf) goto loc_672886f;
    // 0x6728850  mov r8d,0xC8
    r8 = (uint64_t)(uint32_t)(200);
    // 0x6728856  mov rcx,rdx
    rcx = rdx;
    // 0x6728859  lea rdx,[rbp+0x560]
    rdx = rbp + 1376;
    // 0x6728860  call 0xEEC6EC0
    // DECISION: call to sub_eec6ec0 (0xeec6ec0) - not yet lifted; modeled as external call
    rax = raw_call_eec6ec0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6728865  add qword ptr [r14+8],0xC8
    // FLAGS: R64(r14 + 8) + 200 (size=8)
    cf = (R64(r14 + 8) + 200 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((R64(r14 + 8) + 200) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(r14 + 8) + 200) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(r14 + 8) ^ 200) & 0x8000000000000000) == 0 && ((R64(r14 + 8) ^ (R64(r14 + 8)+200)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    W64(r14 + 8, (R64(r14 + 8) + 200));
    // 0x672886d  jmp short 0x672887F
    goto loc_672887f;
loc_672886f:
    // 0x672886f  mov rcx,r14
    rcx = r14;
    // 0x6728872  lea r8,[rbp+0x560]
    r8 = rbp + 1376;
    // 0x6728879  call 0x5ABA6D0
    // DECISION: call to sub_5aba6d0 (0x5aba6d0) - not yet lifted; modeled as external call
    rax = raw_call_5aba6d0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x672887e  nop
    // nop
loc_672887f:
    // 0x672887f  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6728886  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6728889  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x672888d  movzx edx,byte ptr [rbp+0x818]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2072)));
    // 0x6728894  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x672889a  nop
    // nop
loc_672889b:
    // 0x672889b  lea rcx,[rbp+0x370]
    rcx = rbp + 880;
    // 0x67288a2  call 0x67E1840
    // DECISION: call to sub_67e1840 (0x67e1840) - not yet lifted; modeled as external call
    rax = raw_call_67e1840(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67288a7  jmp 0x672A198
    // DECISION: jmp to sub_672a198 (0x672a198) outside function
    // goto boundary_672a198;
    // 0x67288ac  lea rcx,[r14+0x8A0]
    rcx = r14 + 2208;
    // 0x67288b3  lea r8,[rbp+0x720]
    r8 = rbp + 1824;
    // 0x67288ba  call 0x1EF6F90
    // DECISION: call to sub_1ef6f90 (0x1ef6f90) - not yet lifted; modeled as external call
    rax = raw_call_1ef6f90(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67288bf  nop
    // nop
    // 0x67288c0  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x67288c7  mov rax,[rcx]
    rax = R64(rcx);
    // 0x67288ca  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x67288ce  movzx edx,byte ptr [rbp+0x827]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2087)));
    // 0x67288d5  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67288db  nop
    // nop
    // 0x67288dc  mov qword ptr [rbp+0x2A0],1
    W64(rbp + 672, 1);
    // 0x67288e7  mov eax,[r14+0x8A8]
    rax = (uint64_t)(uint32_t)(R32(r14 + 2216));
    // 0x67288ee  sub eax,[r14+0x8A0]
    // FLAGS: rax - R32(r14 + 2208) (size=4)
    cf = (rax < R32(r14 + 2208)) ? 1 : 0;
    zf = ((rax - R32(r14 + 2208)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - R32(r14 + 2208)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 2208)) & 0x8000000000000000) != 0 && ((rax ^ (rax-R32(r14 + 2208))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - R32(r14 + 2208)));
    // 0x67288f5  shr eax,1
    // SHIFT flags approximate
    cf = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax >> 1));
    // 0x67288f7  dec eax
    // FLAGS: Dec (size=4)
    zf = ((rax - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (rax == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - 1));
    // 0x67288f9  mov [rbp+0x2B0],ax
    W16(rbp + 688, (uint16_t)rax);
    // 0x6728900  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6728907  mov rax,[rcx]
    rax = R64(rcx);
    // 0x672890a  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x672890e  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x6728910  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6728916  nop
    // nop
    // 0x6728917  mov [rbp+0x827],al
    W8(rbp + 2087, (uint8_t)rax);
    // 0x672891d  mov rdx,[r14+0x758]
    rdx = R64(r14 + 1880);
    // 0x6728924  cmp rdx,[r14+0x760]
    // FLAGS: Cmp rdx R64(r14 + 1888) (size=8)
    cf = (rdx < R64(r14 + 1888)) ? 1 : 0;
    zf = ((rdx - R64(r14 + 1888)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - R64(r14 + 1888)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ R64(r14 + 1888)) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-R64(r14 + 1888))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x672892b  je 0x6728AC2
    if (zf) goto loc_6728ac2;
    // 0x6728931  lea rcx,[rbp+0x6C8]
    rcx = rbp + 1736;
    // 0x6728938  mov eax,[rcx+0x10]
    rax = (uint64_t)(uint32_t)(R32(rcx + 16));
    // 0x672893b  mov [rdx+0x10],eax
    W32(rdx + 16, (uint32_t)rax);
    // 0x672893e  movups xmm0,[rcx]
    xmm0 = RXmm(rcx);
    // 0x6728941  movups [rdx],xmm0
    WXmm(rdx, xmm0);
    // 0x6728944  movzx eax,byte ptr [rbp+0x6DC]
    rax = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 1756)));
    // 0x672894b  mov [rdx+0x14],al
    W8(rdx + 20, (uint8_t)rax);
    // 0x672894e  movss xmm0,[rbp+0x6E0]
    xmm0 = RXmm(rbp + 1760);
    // 0x6728956  movss [rdx+0x18],xmm0
    WXmm(rdx + 24, xmm0);
    // 0x672895b  movss xmm0,[rbp+0x6E4]
    xmm0 = RXmm(rbp + 1764);
    // 0x6728963  movss [rdx+0x1C],xmm0
    WXmm(rdx + 28, xmm0);
    // 0x6728968  movss xmm0,[rbp+0x6E8]
    xmm0 = RXmm(rbp + 1768);
    // 0x6728970  movss [rdx+0x20],xmm0
    WXmm(rdx + 32, xmm0);
    // 0x6728975  movss xmm0,[rbp+0x6EC]
    xmm0 = RXmm(rbp + 1772);
    // 0x672897d  movss [rdx+0x24],xmm0
    WXmm(rdx + 36, xmm0);
    // 0x6728982  lea rax,[rbp+0x564]
    rax = rbp + 1380;
    // 0x6728989  movups xmm0,[rax+0x18C]
    xmm0 = RXmm(rax + 396);
    // 0x6728990  movups xmm1,[rax+0x19C]
    xmm1 = RXmm(rax + 412);
    // 0x6728997  movups xmm2,[rax+0x1AB]
    xmm2 = RXmm(rax + 427);
    // 0x672899e  movups [rdx+0x28],xmm0
    WXmm(rdx + 40, xmm0);
    // 0x67289a2  movups [rdx+0x38],xmm1
    WXmm(rdx + 56, xmm1);
    // 0x67289a6  movups [rdx+0x47],xmm2
    WXmm(rdx + 71, xmm2);
    // 0x67289aa  add qword ptr [r14+0x758],0x58
    // FLAGS: R64(r14 + 1880) + 88 (size=8)
    cf = (R64(r14 + 1880) + 88 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((R64(r14 + 1880) + 88) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(r14 + 1880) + 88) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(r14 + 1880) ^ 88) & 0x8000000000000000) == 0 && ((R64(r14 + 1880) ^ (R64(r14 + 1880)+88)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    W64(r14 + 1880, (R64(r14 + 1880) + 88));
    // 0x67289b2  jmp 0x6728AD6
    goto loc_6728ad6;
loc_67289b7:
    // 0x67289b7  lea rcx,[r14+0x8A0]
    rcx = r14 + 2208;
    // 0x67289be  lea r8,[rbp+0x728]
    r8 = rbp + 1832;
    // 0x67289c5  call 0x1EF6F90
    // DECISION: call to sub_1ef6f90 (0x1ef6f90) - not yet lifted; modeled as external call
    rax = raw_call_1ef6f90(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67289ca  nop
    // nop
loc_67289cb:
    // 0x67289cb  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x67289d2  mov rax,[rcx]
    rax = R64(rcx);
    // 0x67289d5  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x67289d9  movzx edx,byte ptr [rbp+0x827]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2087)));
    // 0x67289e0  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67289e6  nop
    // nop
    // 0x67289e7  mov qword ptr [rbp+0x2A0],1
    W64(rbp + 672, 1);
    // 0x67289f2  mov eax,[r14+0x8A8]
    rax = (uint64_t)(uint32_t)(R32(r14 + 2216));
    // 0x67289f9  sub eax,[r14+0x8A0]
    // FLAGS: rax - R32(r14 + 2208) (size=4)
    cf = (rax < R32(r14 + 2208)) ? 1 : 0;
    zf = ((rax - R32(r14 + 2208)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - R32(r14 + 2208)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 2208)) & 0x8000000000000000) != 0 && ((rax ^ (rax-R32(r14 + 2208))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - R32(r14 + 2208)));
    // 0x6728a00  shr eax,1
    // SHIFT flags approximate
    cf = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax >> 1));
    // 0x6728a02  dec eax
    // FLAGS: Dec (size=4)
    zf = ((rax - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (rax == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - 1));
    // 0x6728a04  mov [rbp+0x2B0],ax
    W16(rbp + 688, (uint16_t)rax);
    // 0x6728a0b  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6728a12  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6728a15  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6728a19  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x6728a1b  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6728a21  nop
    // nop
    // 0x6728a22  mov [rbp+0x827],al
    W8(rbp + 2087, (uint8_t)rax);
    // 0x6728a28  mov rdx,[r14+0x758]
    rdx = R64(r14 + 1880);
    // 0x6728a2f  cmp rdx,[r14+0x760]
    // FLAGS: Cmp rdx R64(r14 + 1888) (size=8)
    cf = (rdx < R64(r14 + 1888)) ? 1 : 0;
    zf = ((rdx - R64(r14 + 1888)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - R64(r14 + 1888)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ R64(r14 + 1888)) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-R64(r14 + 1888))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6728a36  je 0x6728B52
    if (zf) goto loc_6728b52;
    // 0x6728a3c  lea rcx,[rbp+0x6D0]
    rcx = rbp + 1744;
    // 0x6728a43  mov eax,[rcx+0x10]
    rax = (uint64_t)(uint32_t)(R32(rcx + 16));
    // 0x6728a46  mov [rdx+0x10],eax
    W32(rdx + 16, (uint32_t)rax);
    // 0x6728a49  movups xmm0,[rcx]
    xmm0 = RXmm(rcx);
    // 0x6728a4c  movups [rdx],xmm0
    WXmm(rdx, xmm0);
    // 0x6728a4f  movzx eax,byte ptr [rbp+0x6E4]
    rax = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 1764)));
    // 0x6728a56  mov [rdx+0x14],al
    W8(rdx + 20, (uint8_t)rax);
    // 0x6728a59  movss xmm0,[rbp+0x6E8]
    xmm0 = RXmm(rbp + 1768);
    // 0x6728a61  movss [rdx+0x18],xmm0
    WXmm(rdx + 24, xmm0);
    // 0x6728a66  movss xmm0,[rbp+0x6EC]
    xmm0 = RXmm(rbp + 1772);
    // 0x6728a6e  movss [rdx+0x1C],xmm0
    WXmm(rdx + 28, xmm0);
    // 0x6728a73  movss xmm0,[rbp+0x6F0]
    xmm0 = RXmm(rbp + 1776);
    // 0x6728a7b  movss [rdx+0x20],xmm0
    WXmm(rdx + 32, xmm0);
    // 0x6728a80  movss xmm0,[rbp+0x6F4]
    xmm0 = RXmm(rbp + 1780);
    // 0x6728a88  movss [rdx+0x24],xmm0
    WXmm(rdx + 36, xmm0);
    // 0x6728a8d  lea rax,[rbp+0x564]
    rax = rbp + 1380;
    // 0x6728a94  movups xmm0,[rax+0x194]
    xmm0 = RXmm(rax + 404);
    // 0x6728a9b  movups xmm1,[rax+0x1A4]
    xmm1 = RXmm(rax + 420);
    // 0x6728aa2  movups xmm2,[rax+0x1B3]
    xmm2 = RXmm(rax + 435);
    // 0x6728aa9  movups [rdx+0x28],xmm0
    WXmm(rdx + 40, xmm0);
    // 0x6728aad  movups [rdx+0x38],xmm1
    WXmm(rdx + 56, xmm1);
    // 0x6728ab1  movups [rdx+0x47],xmm2
    WXmm(rdx + 71, xmm2);
    // 0x6728ab5  add qword ptr [r14+0x758],0x58
    // FLAGS: R64(r14 + 1880) + 88 (size=8)
    cf = (R64(r14 + 1880) + 88 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((R64(r14 + 1880) + 88) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(r14 + 1880) + 88) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(r14 + 1880) ^ 88) & 0x8000000000000000) == 0 && ((R64(r14 + 1880) ^ (R64(r14 + 1880)+88)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    W64(r14 + 1880, (R64(r14 + 1880) + 88));
    // 0x6728abd  jmp 0x6728B66
    goto loc_6728b66;
loc_6728ac2:
    // 0x6728ac2  lea rcx,[r14+0x750]
    rcx = r14 + 1872;
    // 0x6728ac9  lea r8,[rbp+0x6C8]
    r8 = rbp + 1736;
    // 0x6728ad0  call 0x6760A80
    // DECISION: call to sub_6760a80 (0x6760a80) - not yet lifted; modeled as external call
    rax = raw_call_6760a80(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6728ad5  nop
    // nop
loc_6728ad6:
    // 0x6728ad6  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6728add  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6728ae0  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6728ae4  movzx edx,byte ptr [rbp+0x827]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2087)));
    // 0x6728aeb  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6728af1  nop
    // nop
    // 0x6728af2  mov eax,[r14+0x758]
    rax = (uint64_t)(uint32_t)(R32(r14 + 1880));
    // 0x6728af9  sub eax,[r14+0x750]
    // FLAGS: rax - R32(r14 + 1872) (size=4)
    cf = (rax < R32(r14 + 1872)) ? 1 : 0;
    zf = ((rax - R32(r14 + 1872)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - R32(r14 + 1872)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 1872)) & 0x8000000000000000) != 0 && ((rax ^ (rax-R32(r14 + 1872))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - R32(r14 + 1872)));
    // 0x6728b00  shr eax,3
    // SHIFT flags approximate
    cf = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax >> 3));
    // 0x6728b03  imul eax,0xFFFF8BA3
    rax = (uint64_t)(uint32_t)(((uint32_t)rax * 4294937507));
    cf = of = 0; // approximate
    // 0x6728b09  dec eax
    // FLAGS: Dec (size=4)
    zf = ((rax - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (rax == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - 1));
    // 0x6728b0b  mov [rbp+0x2CC],ax
    W16(rbp + 716, (uint16_t)rax);
    // 0x6728b12  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6728b19  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6728b1c  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6728b20  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x6728b22  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6728b28  nop
    // nop
    // 0x6728b29  mov [rbp+0x827],al
    W8(rbp + 2087, (uint8_t)rax);
    // 0x6728b2f  mov rdx,[r14+0x860]
    rdx = R64(r14 + 2144);
    // 0x6728b36  cmp rdx,[r14+0x868]
    // FLAGS: Cmp rdx R64(r14 + 2152) (size=8)
    cf = (rdx < R64(r14 + 2152)) ? 1 : 0;
    zf = ((rdx - R64(r14 + 2152)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - R64(r14 + 2152)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ R64(r14 + 2152)) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-R64(r14 + 2152))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6728b3d  je 0x6728BE2
    if (zf) goto loc_6728be2;
    // 0x6728b43  inc rdx
    // FLAGS: Inc (size=8)
    zf = ((rdx + 1) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx + 1) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (rdx == 0x7FFFFFFFFFFFFFFF) ? 1 : 0;
    cf = 0; // INC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rdx = (rdx + 1);
    // 0x6728b46  mov [r14+0x860],rdx
    W64(r14 + 2144, rdx);
    // 0x6728b4d  jmp 0x6728BEF
    goto loc_6728bef;
loc_6728b52:
    // 0x6728b52  lea rcx,[r14+0x750]
    rcx = r14 + 1872;
    // 0x6728b59  lea r8,[rbp+0x6D0]
    r8 = rbp + 1744;
    // 0x6728b60  call 0x6760A80
    // DECISION: call to sub_6760a80 (0x6760a80) - not yet lifted; modeled as external call
    rax = raw_call_6760a80(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6728b65  nop
    // nop
loc_6728b66:
    // 0x6728b66  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6728b6d  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6728b70  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6728b74  movzx edx,byte ptr [rbp+0x827]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2087)));
    // 0x6728b7b  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6728b81  nop
    // nop
    // 0x6728b82  mov eax,[r14+0x758]
    rax = (uint64_t)(uint32_t)(R32(r14 + 1880));
    // 0x6728b89  sub eax,[r14+0x750]
    // FLAGS: rax - R32(r14 + 1872) (size=4)
    cf = (rax < R32(r14 + 1872)) ? 1 : 0;
    zf = ((rax - R32(r14 + 1872)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - R32(r14 + 1872)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 1872)) & 0x8000000000000000) != 0 && ((rax ^ (rax-R32(r14 + 1872))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - R32(r14 + 1872)));
    // 0x6728b90  shr eax,3
    // SHIFT flags approximate
    cf = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax >> 3));
    // 0x6728b93  imul eax,0xFFFF8BA3
    rax = (uint64_t)(uint32_t)(((uint32_t)rax * 4294937507));
    cf = of = 0; // approximate
    // 0x6728b99  dec eax
    // FLAGS: Dec (size=4)
    zf = ((rax - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (rax == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - 1));
    // 0x6728b9b  mov [rbp+0x2CC],ax
    W16(rbp + 716, (uint16_t)rax);
    // 0x6728ba2  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6728ba9  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6728bac  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6728bb0  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x6728bb2  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6728bb8  nop
    // nop
    // 0x6728bb9  mov [rbp+0x827],al
    W8(rbp + 2087, (uint8_t)rax);
    // 0x6728bbf  mov rdx,[r14+0x860]
    rdx = R64(r14 + 2144);
    // 0x6728bc6  cmp rdx,[r14+0x868]
    // FLAGS: Cmp rdx R64(r14 + 2152) (size=8)
    cf = (rdx < R64(r14 + 2152)) ? 1 : 0;
    zf = ((rdx - R64(r14 + 2152)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - R64(r14 + 2152)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ R64(r14 + 2152)) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-R64(r14 + 2152))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6728bcd  je 0x6728D41
    if (zf) goto loc_6728d41;
    // 0x6728bd3  inc rdx
    // FLAGS: Inc (size=8)
    zf = ((rdx + 1) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx + 1) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (rdx == 0x7FFFFFFFFFFFFFFF) ? 1 : 0;
    cf = 0; // INC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rdx = (rdx + 1);
    // 0x6728bd6  mov [r14+0x860],rdx
    W64(r14 + 2144, rdx);
    // 0x6728bdd  jmp 0x6728D4E
    goto loc_6728d4e;
loc_6728be2:
    // 0x6728be2  lea rcx,[r14+0x858]
    rcx = r14 + 2136;
    // 0x6728be9  call 0x6760E60
    // DECISION: call to sub_6760e60 (0x6760e60) - not yet lifted; modeled as external call
    rax = raw_call_6760e60(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6728bee  nop
    // nop
loc_6728bef:
    // 0x6728bef  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6728bf6  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6728bf9  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6728bfd  movzx edx,byte ptr [rbp+0x827]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2087)));
    // 0x6728c04  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6728c0a  nop
    // nop
    // 0x6728c0b  mov qword ptr [rbp+0x2A0],0x4009
    W64(rbp + 672, 16393);
    // 0x6728c16  mov eax,[r14+0x858]
    rax = (uint64_t)(uint32_t)(R32(r14 + 2136));
    // 0x6728c1d  not eax
    rax = (uint64_t)(uint32_t)((~rax));
    // 0x6728c1f  add eax,[r14+0x860]
    // FLAGS: rax + R32(r14 + 2144) (size=4)
    cf = (rax + R32(r14 + 2144) > 0xFFFFFFFF) ? 1 : 0;
    zf = ((rax + R32(r14 + 2144)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + R32(r14 + 2144)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 2144)) & 0x8000000000000000) == 0 && ((rax ^ (rax+R32(r14 + 2144))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax + R32(r14 + 2144)));
    // 0x6728c26  mov [rbp+0x2B6],ax
    W16(rbp + 694, (uint16_t)rax);
    // 0x6728c2d  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6728c34  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6728c37  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6728c3b  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x6728c3d  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6728c43  mov [rbp+0x827],al
    W8(rbp + 2087, (uint8_t)rax);
    // 0x6728c49  lea rcx,[r14+0x648]
    rcx = r14 + 1608;
    // 0x6728c50  lea rdx,[rbp+0x678]
    rdx = rbp + 1656;
    // 0x6728c57  call 0x675FB30
    // DECISION: call to sub_675fb30 (0x675fb30) - not yet lifted; modeled as external call
    rax = raw_call_675fb30(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6728c5c  nop
    // nop
    // 0x6728c5d  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6728c64  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6728c67  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6728c6b  movzx edx,byte ptr [rbp+0x827]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2087)));
    // 0x6728c72  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6728c78  nop
    // nop
    // 0x6728c79  mov eax,[r14+0x650]
    rax = (uint64_t)(uint32_t)(R32(r14 + 1616));
    // 0x6728c80  sub eax,[r14+0x648]
    // FLAGS: rax - R32(r14 + 1608) (size=4)
    cf = (rax < R32(r14 + 1608)) ? 1 : 0;
    zf = ((rax - R32(r14 + 1608)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - R32(r14 + 1608)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 1608)) & 0x8000000000000000) != 0 && ((rax ^ (rax-R32(r14 + 1608))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - R32(r14 + 1608)));
    // 0x6728c87  shr eax,3
    // SHIFT flags approximate
    cf = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax >> 3));
    // 0x6728c8a  imul eax,0xFFFF8E39
    rax = (uint64_t)(uint32_t)(((uint32_t)rax * 4294938169));
    cf = of = 0; // approximate
    // 0x6728c90  dec eax
    // FLAGS: Dec (size=4)
    zf = ((rax - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (rax == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - 1));
    // 0x6728c92  mov [rbp+0x2E2],ax
    W16(rbp + 738, (uint16_t)rax);
    // 0x6728c99  lea rcx,[r14+0x780]
    rcx = r14 + 1920;
    // 0x6728ca0  lea rdx,[rbp+0x620]
    rdx = rbp + 1568;
    // 0x6728ca7  call 0x675F3B0
    // DECISION: call to sub_675f3b0 (0x675f3b0) - not yet lifted; modeled as external call
    rax = raw_call_675f3b0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6728cac  nop
    // nop
    // 0x6728cad  mov eax,[r14+0x788]
    rax = (uint64_t)(uint32_t)(R32(r14 + 1928));
    // 0x6728cb4  sub eax,[r14+0x780]
    // FLAGS: rax - R32(r14 + 1920) (size=4)
    cf = (rax < R32(r14 + 1920)) ? 1 : 0;
    zf = ((rax - R32(r14 + 1920)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - R32(r14 + 1920)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 1920)) & 0x8000000000000000) != 0 && ((rax ^ (rax-R32(r14 + 1920))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - R32(r14 + 1920)));
    // 0x6728cbb  shr eax,3
    // SHIFT flags approximate
    cf = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax >> 3));
    // 0x6728cbe  imul eax,0xFFFF8BA3
    rax = (uint64_t)(uint32_t)(((uint32_t)rax * 4294937507));
    cf = of = 0; // approximate
    // 0x6728cc4  dec eax
    // FLAGS: Dec (size=4)
    zf = ((rax - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (rax == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - 1));
    // 0x6728cc6  mov [rbp+0x2C8],ax
    W16(rbp + 712, (uint16_t)rax);
    // 0x6728ccd  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6728cd4  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6728cd7  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6728cdb  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x6728cdd  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6728ce3  mov [rbp+0x827],al
    W8(rbp + 2087, (uint8_t)rax);
    // 0x6728ce9  mov rdi,[r14+0x770]
    rdi = R64(r14 + 1904);
    // 0x6728cf0  cmp rdi,[r14+0x778]
    // FLAGS: Cmp rdi R64(r14 + 1912) (size=8)
    cf = (rdi < R64(r14 + 1912)) ? 1 : 0;
    zf = ((rdi - R64(r14 + 1912)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi - R64(r14 + 1912)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdi ^ R64(r14 + 1912)) & 0x8000000000000000) != 0 && ((rdi ^ (rdi-R64(r14 + 1912))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6728cf7  je 0x6728EA0
    if (zf) goto loc_6728ea0;
    // 0x6728cfd  mov rax,[rbp+0x598]
    rax = R64(rbp + 1432);
    // 0x6728d04  mov [rdi],rax
    W64(rdi, rax);
    // 0x6728d07  lea rcx,[rdi+8]
    rcx = rdi + 8;
    // 0x6728d0b  lea rdx,[rbp+0x5A0]
    rdx = rbp + 1440;
    // 0x6728d12  call 0xE869FF0
    // DECISION: call to sub_e869ff0 (0xe869ff0) - not yet lifted; modeled as external call
    rax = raw_call_e869ff0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6728d17  nop
    // nop
    // 0x6728d18  mov rax,[rbp+0x618]
    rax = R64(rbp + 1560);
    // 0x6728d1f  mov [rdi+0x80],rax
    W64(rdi + 128, rax);
    // 0x6728d26  mov qword ptr [rbp+0x618],0
    W64(rbp + 1560, 0);
    // 0x6728d31  add qword ptr [r14+0x770],0x88
    // FLAGS: R64(r14 + 1904) + 136 (size=8)
    cf = (R64(r14 + 1904) + 136 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((R64(r14 + 1904) + 136) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(r14 + 1904) + 136) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(r14 + 1904) ^ 136) & 0x8000000000000000) == 0 && ((R64(r14 + 1904) ^ (R64(r14 + 1904)+136)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    W64(r14 + 1904, (R64(r14 + 1904) + 136));
    // 0x6728d3c  jmp 0x6728EB7
    goto loc_6728eb7;
loc_6728d41:
    // 0x6728d41  lea rcx,[r14+0x858]
    rcx = r14 + 2136;
    // 0x6728d48  call 0x6760E60
    // DECISION: call to sub_6760e60 (0x6760e60) - not yet lifted; modeled as external call
    rax = raw_call_6760e60(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6728d4d  nop
    // nop
loc_6728d4e:
    // 0x6728d4e  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6728d55  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6728d58  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6728d5c  movzx edx,byte ptr [rbp+0x827]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2087)));
    // 0x6728d63  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6728d69  nop
    // nop
    // 0x6728d6a  mov eax,[r14+0x858]
    rax = (uint64_t)(uint32_t)(R32(r14 + 2136));
    // 0x6728d71  not eax
    rax = (uint64_t)(uint32_t)((~rax));
    // 0x6728d73  add eax,[r14+0x860]
    // FLAGS: rax + R32(r14 + 2144) (size=4)
    cf = (rax + R32(r14 + 2144) > 0xFFFFFFFF) ? 1 : 0;
    zf = ((rax + R32(r14 + 2144)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + R32(r14 + 2144)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 2144)) & 0x8000000000000000) == 0 && ((rax ^ (rax+R32(r14 + 2144))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax + R32(r14 + 2144)));
    // 0x6728d7a  mov [rbp+0x2B6],ax
    W16(rbp + 694, (uint16_t)rax);
    // 0x6728d81  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6728d88  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6728d8b  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6728d8f  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x6728d91  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6728d97  mov [rbp+0x827],al
    W8(rbp + 2087, (uint8_t)rax);
    // 0x6728d9d  lea rcx,[r14+0x648]
    rcx = r14 + 1608;
    // 0x6728da4  lea rdx,[rbp+0x680]
    rdx = rbp + 1664;
    // 0x6728dab  call 0x675FB30
    // DECISION: call to sub_675fb30 (0x675fb30) - not yet lifted; modeled as external call
    rax = raw_call_675fb30(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6728db0  nop
    // nop
    // 0x6728db1  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6728db8  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6728dbb  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6728dbf  movzx edx,byte ptr [rbp+0x827]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2087)));
    // 0x6728dc6  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6728dcc  nop
    // nop
    // 0x6728dcd  mov eax,[r14+0x650]
    rax = (uint64_t)(uint32_t)(R32(r14 + 1616));
    // 0x6728dd4  sub eax,[r14+0x648]
    // FLAGS: rax - R32(r14 + 1608) (size=4)
    cf = (rax < R32(r14 + 1608)) ? 1 : 0;
    zf = ((rax - R32(r14 + 1608)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - R32(r14 + 1608)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 1608)) & 0x8000000000000000) != 0 && ((rax ^ (rax-R32(r14 + 1608))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - R32(r14 + 1608)));
    // 0x6728ddb  shr eax,3
    // SHIFT flags approximate
    cf = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax >> 3));
    // 0x6728dde  imul eax,0xFFFF8E39
    rax = (uint64_t)(uint32_t)(((uint32_t)rax * 4294938169));
    cf = of = 0; // approximate
    // 0x6728de4  dec eax
    // FLAGS: Dec (size=4)
    zf = ((rax - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (rax == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - 1));
    // 0x6728de6  mov [rbp+0x2E2],ax
    W16(rbp + 738, (uint16_t)rax);
    // 0x6728ded  lea rcx,[r14+0x780]
    rcx = r14 + 1920;
    // 0x6728df4  lea rdx,[rbp+0x628]
    rdx = rbp + 1576;
    // 0x6728dfb  call 0x675F3B0
    // DECISION: call to sub_675f3b0 (0x675f3b0) - not yet lifted; modeled as external call
    rax = raw_call_675f3b0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6728e00  nop
    // nop
    // 0x6728e01  mov qword ptr [rbp+0x2A0],0x2005009
    W64(rbp + 672, 33574921);
    // 0x6728e0c  mov eax,[r14+0x788]
    rax = (uint64_t)(uint32_t)(R32(r14 + 1928));
    // 0x6728e13  sub eax,[r14+0x780]
    // FLAGS: rax - R32(r14 + 1920) (size=4)
    cf = (rax < R32(r14 + 1920)) ? 1 : 0;
    zf = ((rax - R32(r14 + 1920)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - R32(r14 + 1920)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 1920)) & 0x8000000000000000) != 0 && ((rax ^ (rax-R32(r14 + 1920))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - R32(r14 + 1920)));
    // 0x6728e1a  shr eax,3
    // SHIFT flags approximate
    cf = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax >> 3));
    // 0x6728e1d  imul eax,0xFFFF8BA3
    rax = (uint64_t)(uint32_t)(((uint32_t)rax * 4294937507));
    cf = of = 0; // approximate
    // 0x6728e23  dec eax
    // FLAGS: Dec (size=4)
    zf = ((rax - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (rax == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - 1));
    // 0x6728e25  mov [rbp+0x2C8],ax
    W16(rbp + 712, (uint16_t)rax);
    // 0x6728e2c  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6728e33  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6728e36  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6728e3a  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x6728e3c  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6728e42  mov [rbp+0x827],al
    W8(rbp + 2087, (uint8_t)rax);
    // 0x6728e48  mov rdi,[r14+0x770]
    rdi = R64(r14 + 1904);
    // 0x6728e4f  cmp rdi,[r14+0x778]
    // FLAGS: Cmp rdi R64(r14 + 1912) (size=8)
    cf = (rdi < R64(r14 + 1912)) ? 1 : 0;
    zf = ((rdi - R64(r14 + 1912)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi - R64(r14 + 1912)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdi ^ R64(r14 + 1912)) & 0x8000000000000000) != 0 && ((rdi ^ (rdi-R64(r14 + 1912))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6728e56  je 0x6728F3E
    if (zf) goto loc_6728f3e;
    // 0x6728e5c  mov rax,[rbp+0x5A0]
    rax = R64(rbp + 1440);
    // 0x6728e63  mov [rdi],rax
    W64(rdi, rax);
    // 0x6728e66  lea rcx,[rdi+8]
    rcx = rdi + 8;
    // 0x6728e6a  lea rdx,[rbp+0x5A8]
    rdx = rbp + 1448;
    // 0x6728e71  call 0xE869FF0
    // DECISION: call to sub_e869ff0 (0xe869ff0) - not yet lifted; modeled as external call
    rax = raw_call_e869ff0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6728e76  nop
    // nop
    // 0x6728e77  mov rax,[rbp+0x620]
    rax = R64(rbp + 1568);
    // 0x6728e7e  mov [rdi+0x80],rax
    W64(rdi + 128, rax);
    // 0x6728e85  mov qword ptr [rbp+0x620],0
    W64(rbp + 1568, 0);
    // 0x6728e90  add qword ptr [r14+0x770],0x88
    // FLAGS: R64(r14 + 1904) + 136 (size=8)
    cf = (R64(r14 + 1904) + 136 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((R64(r14 + 1904) + 136) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(r14 + 1904) + 136) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(r14 + 1904) ^ 136) & 0x8000000000000000) == 0 && ((R64(r14 + 1904) ^ (R64(r14 + 1904)+136)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    W64(r14 + 1904, (R64(r14 + 1904) + 136));
    // 0x6728e9b  jmp 0x6728F55
    goto loc_6728f55;
loc_6728ea0:
    // 0x6728ea0  lea rcx,[r14+0x768]
    rcx = r14 + 1896;
    // 0x6728ea7  mov rdx,rdi
    rdx = rdi;
    // 0x6728eaa  lea r8,[rbp+0x598]
    r8 = rbp + 1432;
    // 0x6728eb1  call 0x6760710
    // DECISION: call to sub_6760710 (0x6760710) - not yet lifted; modeled as external call
    rax = raw_call_6760710(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6728eb6  nop
    // nop
loc_6728eb7:
    // 0x6728eb7  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6728ebe  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6728ec1  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6728ec5  movzx edx,byte ptr [rbp+0x827]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2087)));
    // 0x6728ecc  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6728ed2  nop
    // nop
    // 0x6728ed3  mov qword ptr [rbp+0x2A0],0x2007009
    W64(rbp + 672, 33583113);
    // 0x6728ede  mov eax,[r14+0x770]
    rax = (uint64_t)(uint32_t)(R32(r14 + 1904));
    // 0x6728ee5  sub eax,[r14+0x768]
    // FLAGS: rax - R32(r14 + 1896) (size=4)
    cf = (rax < R32(r14 + 1896)) ? 1 : 0;
    zf = ((rax - R32(r14 + 1896)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - R32(r14 + 1896)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 1896)) & 0x8000000000000000) != 0 && ((rax ^ (rax-R32(r14 + 1896))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - R32(r14 + 1896)));
    // 0x6728eec  shr eax,3
    // SHIFT flags approximate
    cf = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax >> 3));
    // 0x6728eef  imul eax,0xFFFFF0F1
    rax = (uint64_t)(uint32_t)(((uint32_t)rax * 4294963441));
    cf = of = 0; // approximate
    // 0x6728ef5  dec eax
    // FLAGS: Dec (size=4)
    zf = ((rax - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (rax == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - 1));
    // 0x6728ef7  mov [rbp+0x2CA],ax
    W16(rbp + 714, (uint16_t)rax);
    // 0x6728efe  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6728f05  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6728f08  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6728f0c  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x6728f0e  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6728f14  nop
    // nop
    // 0x6728f15  mov [rbp+0x827],al
    W8(rbp + 2087, (uint8_t)rax);
    // 0x6728f1b  mov rdx,[r14+0x6B0]
    rdx = R64(r14 + 1712);
    // 0x6728f22  cmp rdx,[r14+0x6B8]
    // FLAGS: Cmp rdx R64(r14 + 1720) (size=8)
    cf = (rdx < R64(r14 + 1720)) ? 1 : 0;
    zf = ((rdx - R64(r14 + 1720)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - R64(r14 + 1720)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ R64(r14 + 1720)) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-R64(r14 + 1720))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6728f29  je 0x6728FD1
    if (zf) goto loc_6728fd1;
    // 0x6728f2f  inc rdx
    // FLAGS: Inc (size=8)
    zf = ((rdx + 1) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx + 1) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (rdx == 0x7FFFFFFFFFFFFFFF) ? 1 : 0;
    cf = 0; // INC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rdx = (rdx + 1);
    // 0x6728f32  mov [r14+0x6B0],rdx
    W64(r14 + 1712, rdx);
    // 0x6728f39  jmp 0x6728FDE
    goto loc_6728fde;
loc_6728f3e:
    // 0x6728f3e  lea rcx,[r14+0x768]
    rcx = r14 + 1896;
    // 0x6728f45  mov rdx,rdi
    rdx = rdi;
    // 0x6728f48  lea r8,[rbp+0x5A0]
    r8 = rbp + 1440;
    // 0x6728f4f  call 0x6760710
    // DECISION: call to sub_6760710 (0x6760710) - not yet lifted; modeled as external call
    rax = raw_call_6760710(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6728f54  nop
    // nop
loc_6728f55:
    // 0x6728f55  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6728f5c  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6728f5f  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6728f63  movzx edx,byte ptr [rbp+0x827]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2087)));
    // 0x6728f6a  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6728f70  nop
    // nop
    // 0x6728f71  mov eax,[r14+0x770]
    rax = (uint64_t)(uint32_t)(R32(r14 + 1904));
    // 0x6728f78  sub eax,[r14+0x768]
    // FLAGS: rax - R32(r14 + 1896) (size=4)
    cf = (rax < R32(r14 + 1896)) ? 1 : 0;
    zf = ((rax - R32(r14 + 1896)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - R32(r14 + 1896)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 1896)) & 0x8000000000000000) != 0 && ((rax ^ (rax-R32(r14 + 1896))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - R32(r14 + 1896)));
    // 0x6728f7f  shr eax,3
    // SHIFT flags approximate
    cf = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax >> 3));
    // 0x6728f82  imul eax,0xFFFFF0F1
    rax = (uint64_t)(uint32_t)(((uint32_t)rax * 4294963441));
    cf = of = 0; // approximate
    // 0x6728f88  dec eax
    // FLAGS: Dec (size=4)
    zf = ((rax - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (rax == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - 1));
    // 0x6728f8a  mov [rbp+0x2CA],ax
    W16(rbp + 714, (uint16_t)rax);
    // 0x6728f91  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6728f98  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6728f9b  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6728f9f  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x6728fa1  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6728fa7  nop
    // nop
    // 0x6728fa8  mov [rbp+0x827],al
    W8(rbp + 2087, (uint8_t)rax);
    // 0x6728fae  mov rdx,[r14+0x2D8]
    rdx = R64(r14 + 728);
    // 0x6728fb5  cmp rdx,[r14+0x2E0]
    // FLAGS: Cmp rdx R64(r14 + 736) (size=8)
    cf = (rdx < R64(r14 + 736)) ? 1 : 0;
    zf = ((rdx - R64(r14 + 736)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - R64(r14 + 736)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ R64(r14 + 736)) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-R64(r14 + 736))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6728fbc  je 0x6729073
    if (zf) goto loc_6729073;
    // 0x6728fc2  inc rdx
    // FLAGS: Inc (size=8)
    zf = ((rdx + 1) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx + 1) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (rdx == 0x7FFFFFFFFFFFFFFF) ? 1 : 0;
    cf = 0; // INC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rdx = (rdx + 1);
    // 0x6728fc5  mov [r14+0x2D8],rdx
    W64(r14 + 728, rdx);
    // 0x6728fcc  jmp 0x6729080
    goto loc_6729080;
loc_6728fd1:
    // 0x6728fd1  lea rcx,[r14+0x6A8]
    rcx = r14 + 1704;
    // 0x6728fd8  call 0x6760E60
    // DECISION: call to sub_6760e60 (0x6760e60) - not yet lifted; modeled as external call
    rax = raw_call_6760e60(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6728fdd  nop
    // nop
loc_6728fde:
    // 0x6728fde  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6728fe5  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6728fe8  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6728fec  movzx edx,byte ptr [rbp+0x827]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2087)));
    // 0x6728ff3  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6728ff9  nop
    // nop
    // 0x6728ffa  mov eax,[r14+0x6A8]
    rax = (uint64_t)(uint32_t)(R32(r14 + 1704));
    // 0x6729001  not eax
    rax = (uint64_t)(uint32_t)((~rax));
    // 0x6729003  add eax,[r14+0x6B0]
    // FLAGS: rax + R32(r14 + 1712) (size=4)
    cf = (rax + R32(r14 + 1712) > 0xFFFFFFFF) ? 1 : 0;
    zf = ((rax + R32(r14 + 1712)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + R32(r14 + 1712)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 1712)) & 0x8000000000000000) == 0 && ((rax ^ (rax+R32(r14 + 1712))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax + R32(r14 + 1712)));
    // 0x672900a  mov [rbp+0x2DA],ax
    W16(rbp + 730, (uint16_t)rax);
    // 0x6729011  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6729018  mov rax,[rcx]
    rax = R64(rcx);
    // 0x672901b  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x672901f  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x6729021  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6729027  nop
    // nop
    // 0x6729028  mov [rbp+0x827],al
    W8(rbp + 2087, (uint8_t)rax);
    // 0x672902e  mov rdx,[r14+0x590]
    rdx = R64(r14 + 1424);
    // 0x6729035  cmp rdx,[r14+0x598]
    // FLAGS: Cmp rdx R64(r14 + 1432) (size=8)
    cf = (rdx < R64(r14 + 1432)) ? 1 : 0;
    zf = ((rdx - R64(r14 + 1432)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - R64(r14 + 1432)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ R64(r14 + 1432)) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-R64(r14 + 1432))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x672903c  je 0x6729104
    if (zf) goto loc_6729104;
    // 0x6729042  lea rax,[rdx+0x10]
    rax = rdx + 16;
    // 0x6729046  mov [rdx],rax
    W64(rdx, rax);
    // 0x6729049  mov rax,0x100000000
    rax = 4294967296;
    // 0x6729053  mov [rdx+8],rax
    W64(rdx + 8, rax);
    // 0x6729057  mov rcx,rdx
    rcx = rdx;
    // 0x672905a  lea rdx,[rbp+0x560]
    rdx = rbp + 1376;
    // 0x6729061  call 0x6764990
    // DECISION: call to sub_6764990 (0x6764990) - not yet lifted; modeled as external call
    rax = raw_call_6764990(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6729066  add qword ptr [r14+0x590],0x30
    // FLAGS: R64(r14 + 1424) + 48 (size=8)
    cf = (R64(r14 + 1424) + 48 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((R64(r14 + 1424) + 48) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(r14 + 1424) + 48) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(r14 + 1424) ^ 48) & 0x8000000000000000) == 0 && ((R64(r14 + 1424) ^ (R64(r14 + 1424)+48)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    W64(r14 + 1424, (R64(r14 + 1424) + 48));
    // 0x672906e  jmp 0x672911B
    goto loc_672911b;
loc_6729073:
    // 0x6729073  lea rcx,[r14+0x2D0]
    rcx = r14 + 720;
    // 0x672907a  call 0x6760E60
    // DECISION: call to sub_6760e60 (0x6760e60) - not yet lifted; modeled as external call
    rax = raw_call_6760e60(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x672907f  nop
    // nop
loc_6729080:
    // 0x6729080  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6729087  mov rax,[rcx]
    rax = R64(rcx);
    // 0x672908a  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x672908e  movzx edx,byte ptr [rbp+0x827]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2087)));
    // 0x6729095  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x672909b  nop
    // nop
    // 0x672909c  mov rax,0x4000000002007009
    rax = 4611686018460971017;
    // 0x67290a6  mov [rbp+0x2A0],rax
    W64(rbp + 672, rax);
    // 0x67290ad  mov eax,[r14+0x2D0]
    rax = (uint64_t)(uint32_t)(R32(r14 + 720));
    // 0x67290b4  not eax
    rax = (uint64_t)(uint32_t)((~rax));
    // 0x67290b6  add eax,[r14+0x2D8]
    // FLAGS: rax + R32(r14 + 728) (size=4)
    cf = (rax + R32(r14 + 728) > 0xFFFFFFFF) ? 1 : 0;
    zf = ((rax + R32(r14 + 728)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + R32(r14 + 728)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 728)) & 0x8000000000000000) == 0 && ((rax ^ (rax+R32(r14 + 728))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax + R32(r14 + 728)));
    // 0x67290bd  mov [rbp+0x32C],ax
    W16(rbp + 812, (uint16_t)rax);
    // 0x67290c4  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x67290cb  mov rax,[rcx]
    rax = R64(rcx);
    // 0x67290ce  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x67290d2  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x67290d4  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67290da  nop
    // nop
    // 0x67290db  mov [rbp+0x827],al
    W8(rbp + 2087, (uint8_t)rax);
    // 0x67290e1  mov rdx,[r14+0x6B0]
    rdx = R64(r14 + 1712);
    // 0x67290e8  cmp rdx,[r14+0x6B8]
    // FLAGS: Cmp rdx R64(r14 + 1720) (size=8)
    cf = (rdx < R64(r14 + 1720)) ? 1 : 0;
    zf = ((rdx - R64(r14 + 1720)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - R64(r14 + 1720)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ R64(r14 + 1720)) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-R64(r14 + 1720))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x67290ef  je 0x67291B5
    if (zf) goto loc_67291b5;
    // 0x67290f5  inc rdx
    // FLAGS: Inc (size=8)
    zf = ((rdx + 1) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx + 1) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (rdx == 0x7FFFFFFFFFFFFFFF) ? 1 : 0;
    cf = 0; // INC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rdx = (rdx + 1);
    // 0x67290f8  mov [r14+0x6B0],rdx
    W64(r14 + 1712, rdx);
    // 0x67290ff  jmp 0x67291C2
    goto loc_67291c2;
loc_6729104:
    // 0x6729104  mov rcx,r14
    rcx = r14;
    // 0x6729107  add rcx,0x588
    // FLAGS: rcx + 1416 (size=8)
    cf = (rcx + 1416 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 1416) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 1416) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 1416) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+1416)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 1416);
    // 0x672910e  lea r8,[rbp+0x560]
    r8 = rbp + 1376;
    // 0x6729115  call 0x6765870
    // DECISION: call to sub_6765870 (0x6765870) - not yet lifted; modeled as external call
    rax = raw_call_6765870(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x672911a  nop
    // nop
loc_672911b:
    // 0x672911b  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6729122  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6729125  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6729129  movzx edx,byte ptr [rbp+0x827]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2087)));
    // 0x6729130  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6729136  nop
    // nop
    // 0x6729137  mov rax,0x202207009
    rax = 8625614857;
    // 0x6729141  mov [rbp+0x2A0],rax
    W64(rbp + 672, rax);
    // 0x6729148  mov eax,[r14+0x590]
    rax = (uint64_t)(uint32_t)(R32(r14 + 1424));
    // 0x672914f  sub eax,[r14+0x588]
    // FLAGS: rax - R32(r14 + 1416) (size=4)
    cf = (rax < R32(r14 + 1416)) ? 1 : 0;
    zf = ((rax - R32(r14 + 1416)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - R32(r14 + 1416)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 1416)) & 0x8000000000000000) != 0 && ((rax ^ (rax-R32(r14 + 1416))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - R32(r14 + 1416)));
    // 0x6729156  shr eax,4
    // SHIFT flags approximate
    cf = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax >> 4));
    // 0x6729159  imul eax,0xFFFFAAAB
    rax = (uint64_t)(uint32_t)(((uint32_t)rax * 4294945451));
    cf = of = 0; // approximate
    // 0x672915f  dec eax
    // FLAGS: Dec (size=4)
    zf = ((rax - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (rax == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - 1));
    // 0x6729161  mov [rbp+0x2F2],ax
    W16(rbp + 754, (uint16_t)rax);
    // 0x6729168  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x672916f  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6729172  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6729176  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x6729178  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x672917e  nop
    // nop
    // 0x672917f  mov [rbp+0x827],al
    W8(rbp + 2087, (uint8_t)rax);
    // 0x6729185  mov rdx,[r14+8]
    rdx = R64(r14 + 8);
    // 0x6729189  cmp rdx,[r14+0x10]
    // FLAGS: Cmp rdx R64(r14 + 16) (size=8)
    cf = (rdx < R64(r14 + 16)) ? 1 : 0;
    zf = ((rdx - R64(r14 + 16)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - R64(r14 + 16)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ R64(r14 + 16)) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-R64(r14 + 16))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x672918d  je 0x6729257
    if (zf) goto loc_6729257;
    // 0x6729193  mov r8d,0xC8
    r8 = (uint64_t)(uint32_t)(200);
    // 0x6729199  mov rcx,rdx
    rcx = rdx;
    // 0x672919c  lea rdx,[rbp+0x2A0]
    rdx = rbp + 672;
    // 0x67291a3  call 0xEEC6EC0
    // DECISION: call to sub_eec6ec0 (0xeec6ec0) - not yet lifted; modeled as external call
    rax = raw_call_eec6ec0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67291a8  add qword ptr [r14+8],0xC8
    // FLAGS: R64(r14 + 8) + 200 (size=8)
    cf = (R64(r14 + 8) + 200 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((R64(r14 + 8) + 200) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(r14 + 8) + 200) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(r14 + 8) ^ 200) & 0x8000000000000000) == 0 && ((R64(r14 + 8) ^ (R64(r14 + 8)+200)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    W64(r14 + 8, (R64(r14 + 8) + 200));
    // 0x67291b0  jmp 0x6729267
    goto loc_6729267;
loc_67291b5:
    // 0x67291b5  lea rcx,[r14+0x6A8]
    rcx = r14 + 1704;
    // 0x67291bc  call 0x6760E60
    // DECISION: call to sub_6760e60 (0x6760e60) - not yet lifted; modeled as external call
    rax = raw_call_6760e60(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67291c1  nop
    // nop
loc_67291c2:
    // 0x67291c2  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x67291c9  mov rax,[rcx]
    rax = R64(rcx);
    // 0x67291cc  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x67291d0  movzx edx,byte ptr [rbp+0x827]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2087)));
    // 0x67291d7  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67291dd  nop
    // nop
    // 0x67291de  mov eax,[r14+0x6A8]
    rax = (uint64_t)(uint32_t)(R32(r14 + 1704));
    // 0x67291e5  not eax
    rax = (uint64_t)(uint32_t)((~rax));
    // 0x67291e7  add eax,[r14+0x6B0]
    // FLAGS: rax + R32(r14 + 1712) (size=4)
    cf = (rax + R32(r14 + 1712) > 0xFFFFFFFF) ? 1 : 0;
    zf = ((rax + R32(r14 + 1712)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + R32(r14 + 1712)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 1712)) & 0x8000000000000000) == 0 && ((rax ^ (rax+R32(r14 + 1712))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax + R32(r14 + 1712)));
    // 0x67291ee  mov [rbp+0x2DA],ax
    W16(rbp + 730, (uint16_t)rax);
    // 0x67291f5  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x67291fc  mov rax,[rcx]
    rax = R64(rcx);
    // 0x67291ff  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6729203  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x6729205  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x672920b  nop
    // nop
    // 0x672920c  mov [rbp+0x827],al
    W8(rbp + 2087, (uint8_t)rax);
    // 0x6729212  mov rdx,[r14+0x590]
    rdx = R64(r14 + 1424);
    // 0x6729219  cmp rdx,[r14+0x598]
    // FLAGS: Cmp rdx R64(r14 + 1432) (size=8)
    cf = (rdx < R64(r14 + 1432)) ? 1 : 0;
    zf = ((rdx - R64(r14 + 1432)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - R64(r14 + 1432)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ R64(r14 + 1432)) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-R64(r14 + 1432))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6729220  je 0x6729963
    if (zf) goto loc_6729963;
    // 0x6729226  lea rax,[rdx+0x10]
    rax = rdx + 16;
    // 0x672922a  mov [rdx],rax
    W64(rdx, rax);
    // 0x672922d  mov rax,0x100000000
    rax = 4294967296;
    // 0x6729237  mov [rdx+8],rax
    W64(rdx + 8, rax);
    // 0x672923b  mov rcx,rdx
    rcx = rdx;
    // 0x672923e  lea rdx,[rbp+0x560]
    rdx = rbp + 1376;
    // 0x6729245  call 0x6764990
    // DECISION: call to sub_6764990 (0x6764990) - not yet lifted; modeled as external call
    rax = raw_call_6764990(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x672924a  add qword ptr [r14+0x590],0x30
    // FLAGS: R64(r14 + 1424) + 48 (size=8)
    cf = (R64(r14 + 1424) + 48 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((R64(r14 + 1424) + 48) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(r14 + 1424) + 48) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(r14 + 1424) ^ 48) & 0x8000000000000000) == 0 && ((R64(r14 + 1424) ^ (R64(r14 + 1424)+48)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    W64(r14 + 1424, (R64(r14 + 1424) + 48));
    // 0x6729252  jmp 0x672997A
    goto loc_672997a;
loc_6729257:
    // 0x6729257  mov rcx,r14
    rcx = r14;
    // 0x672925a  lea r8,[rbp+0x2A0]
    r8 = rbp + 672;
    // 0x6729261  call 0x5ABA6D0
    // DECISION: call to sub_5aba6d0 (0x5aba6d0) - not yet lifted; modeled as external call
    rax = raw_call_5aba6d0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6729266  nop
    // nop
loc_6729267:
    // 0x6729267  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x672926e  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6729271  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6729275  movzx edx,byte ptr [rbp+0x827]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2087)));
    // 0x672927c  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6729282  nop
    // nop
    // 0x6729283  cmp byte ptr [rbp+0x6B8],1
    // FLAGS: Cmp R8(rbp + 1720) 1 (size=1)
    cf = (R8(rbp + 1720) < 1) ? 1 : 0;
    zf = ((R8(rbp + 1720) - 1) & 0xFF) == 0 ? 1 : 0;
    sf = ((R8(rbp + 1720) - 1) & 0x80) != 0 ? 1 : 0;
    of = (((R8(rbp + 1720) ^ 1) & 0x8000000000000000) != 0 && ((R8(rbp + 1720) ^ (R8(rbp + 1720)-1)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x672928a  jne short 0x67292DE
    if (!zf) goto loc_67292de;
    // 0x672928c  mov rcx,[rbp+0x678]
    rcx = R64(rbp + 1656);
    // 0x6729293  test rcx,rcx
    // FLAGS: Test rcx rcx (size=8)
    cf = 0; of = 0;
    zf = ((rcx & rcx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx & rcx) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6729296  je short 0x67292DE
    if (zf) goto loc_67292de;
    // 0x6729298  mov rdx,[rbp+0x688]
    rdx = R64(rbp + 1672);
    // 0x672929f  sub rdx,rcx
    // FLAGS: rdx - rcx (size=8)
    cf = (rdx < rcx) ? 1 : 0;
    zf = ((rdx - rcx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - rcx) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ rcx) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-rcx)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rdx = (rdx - rcx);
    // 0x67292a2  cmp rdx,0x1000
    // FLAGS: Cmp rdx 4096 (size=8)
    cf = (rdx < 4096) ? 1 : 0;
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4096) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4096)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x67292a9  jb short 0x67292C7
    if (cf) goto loc_67292c7;
    // 0x67292ab  mov rax,[rcx-8]
    rax = R64(rcx + -8);
    // 0x67292af  add rcx,0xFFFFFFFFFFFFFFF8
    // FLAGS: rcx + 18446744073709551608 (size=8)
    cf = (rcx + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 18446744073709551608) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+18446744073709551608)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 18446744073709551608);
    // 0x67292b3  sub rcx,rax
    // FLAGS: rcx - rax (size=8)
    cf = (rcx < rax) ? 1 : 0;
    zf = ((rcx - rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - rax) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ rax) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-rax)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - rax);
    // 0x67292b6  cmp rcx,0x20
    // FLAGS: Cmp rcx 32 (size=8)
    cf = (rcx < 32) ? 1 : 0;
    zf = ((rcx - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 32) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x67292ba  jae 0x672A337
    // DECISION: jcc to 0x672a337 outside function
    if (!cf) { /* boundary */ }
    // 0x67292c0  or rdx,0x27
    // FLAGS: rdx | 39 (size=8)
    cf = 0; of = 0;
    zf = ((rdx | 39) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx | 39) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rdx = (rdx | 39);
    // 0x67292c4  mov rcx,rax
    rcx = rax;
loc_67292c7:
    // 0x67292c7  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67292cc  lea rax,[rbp+0x678]
    rax = rbp + 1656;
    // 0x67292d3  movups [rax],xmm6
    WXmm(rax, xmm6);
    // 0x67292d6  mov qword ptr [rax+0x10],0
    W64(rax + 16, 0);
loc_67292de:
    // 0x67292de  lea rcx,[rbp+0x560]
    rcx = rbp + 1376;
    // 0x67292e5  call 0x6792C20
    // DECISION: call to sub_6792c20 (0x6792c20) - not yet lifted; modeled as external call
    rax = raw_call_6792c20(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67292ea  mov r14,[rbp+0x760]
    r14 = R64(rbp + 1888);
    // 0x67292f1  mov edi,[rbp+0x768]
    rdi = (uint64_t)(uint32_t)(R32(rbp + 1896));
    // 0x67292f7  test rdi,rdi
    // FLAGS: Test rdi rdi (size=8)
    cf = 0; of = 0;
    zf = ((rdi & rdi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi & rdi) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x67292fa  je short 0x6729346
    if (zf) goto loc_6729346;
    // 0x67292fc  shl rdi,5
    // SHIFT flags approximate
    cf = 0; // approximate
    rdi = (rdi << 5);
    // 0x6729300  xor r15d,r15d
    // FLAGS: r15 ^ (uint32_t)r15 (size=4)
    cf = 0; of = 0;
    zf = ((r15 ^ (uint32_t)r15) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r15 ^ (uint32_t)r15) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r15 = (uint64_t)(uint32_t)((r15 ^ (uint32_t)r15));
    // 0x6729303  jmp short 0x6729319
    goto loc_6729319;
    // 0x6729305  nop [rax+rax]
    // nop
loc_6729310:
    // 0x6729310  add r15,0x20
    // FLAGS: r15 + 32 (size=8)
    cf = (r15 + 32 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((r15 + 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r15 + 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r15 ^ 32) & 0x8000000000000000) == 0 && ((r15 ^ (r15+32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r15 = (r15 + 32);
    // 0x6729314  cmp rdi,r15
    // FLAGS: Cmp rdi r15 (size=8)
    cf = (rdi < r15) ? 1 : 0;
    zf = ((rdi - r15) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi - r15) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdi ^ r15) & 0x8000000000000000) != 0 && ((rdi ^ (rdi-r15)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6729317  je short 0x6729338
    if (zf) goto loc_6729338;
loc_6729319:
    // 0x6729319  mov rcx,[r14+r15+8]
    rcx = R64(r14 + r15 + 8);
    // 0x672931e  test rcx,rcx
    // FLAGS: Test rcx rcx (size=8)
    cf = 0; of = 0;
    zf = ((rcx & rcx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx & rcx) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6729321  je short 0x6729310
    if (zf) goto loc_6729310;
    // 0x6729323  lock dec dword ptr [rcx+0xC]
    // FLAGS: Dec (size=4)
    zf = ((R32(rcx + 12) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rcx + 12) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rcx + 12) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rcx + 12, (R32(rcx + 12) - 1));
    // 0x6729327  jne short 0x6729310
    if (!zf) goto loc_6729310;
    // 0x6729329  mov rax,[rcx]
    rax = R64(rcx);
    // 0x672932c  mov rax,[rax+8]
    rax = R64(rax + 8);
    // 0x6729330  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6729336  jmp short 0x6729310
    goto loc_6729310;
loc_6729338:
    // 0x6729338  mov r14,[rbp+0x760]
    r14 = R64(rbp + 1888);
    // 0x672933f  lea r15,[rbp+0x110]
    r15 = rbp + 272;
loc_6729346:
    // 0x6729346  lea rax,[rbp+0x770]
    rax = rbp + 1904;
    // 0x672934d  cmp rax,r14
    // FLAGS: Cmp rax r14 (size=8)
    cf = (rax < r14) ? 1 : 0;
    zf = ((rax - r14) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - r14) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ r14) & 0x8000000000000000) != 0 && ((rax ^ (rax-r14)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6729350  je short 0x672936F
    if (zf) goto loc_672936f;
    // 0x6729352  mov rcx,[0x1233E1A8]
    rcx = R64(rip + 305389992);
    // 0x6729359  test r14,r14
    // FLAGS: Test r14 r14 (size=8)
    cf = 0; of = 0;
    zf = ((r14 & r14) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r14 & r14) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x672935c  je short 0x672936F
    if (zf) goto loc_672936f;
    // 0x672935e  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6729361  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6729365  mov rdx,r14
    rdx = r14;
    // 0x6729368  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x672936e  nop
    // nop
loc_672936f:
    // 0x672936f  mov r14,[rbp+0x7A0]
    r14 = R64(rbp + 1952);
    // 0x6729376  mov edi,[rbp+0x7A8]
    rdi = (uint64_t)(uint32_t)(R32(rbp + 1960));
    // 0x672937c  test rdi,rdi
    // FLAGS: Test rdi rdi (size=8)
    cf = 0; of = 0;
    zf = ((rdi & rdi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi & rdi) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x672937f  je short 0x67293C6
    if (zf) goto loc_67293c6;
    // 0x6729381  shl rdi,5
    // SHIFT flags approximate
    cf = 0; // approximate
    rdi = (rdi << 5);
    // 0x6729385  xor r15d,r15d
    // FLAGS: r15 ^ (uint32_t)r15 (size=4)
    cf = 0; of = 0;
    zf = ((r15 ^ (uint32_t)r15) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r15 ^ (uint32_t)r15) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r15 = (uint64_t)(uint32_t)((r15 ^ (uint32_t)r15));
    // 0x6729388  jmp short 0x6729399
    goto loc_6729399;
    // 0x672938a  nop [rax+rax]
    // nop
loc_6729390:
    // 0x6729390  add r15,0x20
    // FLAGS: r15 + 32 (size=8)
    cf = (r15 + 32 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((r15 + 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r15 + 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r15 ^ 32) & 0x8000000000000000) == 0 && ((r15 ^ (r15+32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r15 = (r15 + 32);
    // 0x6729394  cmp rdi,r15
    // FLAGS: Cmp rdi r15 (size=8)
    cf = (rdi < r15) ? 1 : 0;
    zf = ((rdi - r15) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi - r15) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdi ^ r15) & 0x8000000000000000) != 0 && ((rdi ^ (rdi-r15)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6729397  je short 0x67293B8
    if (zf) goto loc_67293b8;
loc_6729399:
    // 0x6729399  mov rcx,[r14+r15+8]
    rcx = R64(r14 + r15 + 8);
    // 0x672939e  test rcx,rcx
    // FLAGS: Test rcx rcx (size=8)
    cf = 0; of = 0;
    zf = ((rcx & rcx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx & rcx) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x67293a1  je short 0x6729390
    if (zf) goto loc_6729390;
    // 0x67293a3  lock dec dword ptr [rcx+0xC]
    // FLAGS: Dec (size=4)
    zf = ((R32(rcx + 12) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rcx + 12) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rcx + 12) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rcx + 12, (R32(rcx + 12) - 1));
    // 0x67293a7  jne short 0x6729390
    if (!zf) goto loc_6729390;
    // 0x67293a9  mov rax,[rcx]
    rax = R64(rcx);
    // 0x67293ac  mov rax,[rax+8]
    rax = R64(rax + 8);
    // 0x67293b0  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67293b6  jmp short 0x6729390
    goto loc_6729390;
loc_67293b8:
    // 0x67293b8  mov r14,[rbp+0x7A0]
    r14 = R64(rbp + 1952);
    // 0x67293bf  lea r15,[rbp+0x110]
    r15 = rbp + 272;
loc_67293c6:
    // 0x67293c6  lea rax,[rbp+0x7B0]
    rax = rbp + 1968;
    // 0x67293cd  cmp rax,r14
    // FLAGS: Cmp rax r14 (size=8)
    cf = (rax < r14) ? 1 : 0;
    zf = ((rax - r14) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - r14) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ r14) & 0x8000000000000000) != 0 && ((rax ^ (rax-r14)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x67293d0  je short 0x67293EF
    if (zf) goto loc_67293ef;
    // 0x67293d2  mov rcx,[0x1233E1A8]
    rcx = R64(rip + 305389992);
    // 0x67293d9  test r14,r14
    // FLAGS: Test r14 r14 (size=8)
    cf = 0; of = 0;
    zf = ((r14 & r14) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r14 & r14) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x67293dc  je short 0x67293EF
    if (zf) goto loc_67293ef;
    // 0x67293de  mov rax,[rcx]
    rax = R64(rcx);
    // 0x67293e1  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x67293e5  mov rdx,r14
    rdx = r14;
    // 0x67293e8  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67293ee  nop
    // nop
loc_67293ef:
    // 0x67293ef  mov r14,[rbp+0x7E0]
    r14 = R64(rbp + 2016);
    // 0x67293f6  test r14,r14
    // FLAGS: Test r14 r14 (size=8)
    cf = 0; of = 0;
    zf = ((r14 & r14) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r14 & r14) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x67293f9  je short 0x6729475
    if (zf) goto loc_6729475;
    // 0x67293fb  mov rdi,[rbp+0x7E8]
    rdi = R64(rbp + 2024);
    // 0x6729402  cmp r14,rdi
    // FLAGS: Cmp r14 rdi (size=8)
    cf = (r14 < rdi) ? 1 : 0;
    zf = ((r14 - rdi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r14 - rdi) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r14 ^ rdi) & 0x8000000000000000) != 0 && ((r14 ^ (r14-rdi)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6729405  jne short 0x6729419
    if (!zf) goto loc_6729419;
    // 0x6729407  jmp short 0x672943E
    goto loc_672943e;
    // 0x6729409  nop [rax]
    // nop
loc_6729410:
    // 0x6729410  add r14,0x20
    // FLAGS: r14 + 32 (size=8)
    cf = (r14 + 32 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((r14 + 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r14 + 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r14 ^ 32) & 0x8000000000000000) == 0 && ((r14 ^ (r14+32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r14 = (r14 + 32);
    // 0x6729414  cmp r14,rdi
    // FLAGS: Cmp r14 rdi (size=8)
    cf = (r14 < rdi) ? 1 : 0;
    zf = ((r14 - rdi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r14 - rdi) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r14 ^ rdi) & 0x8000000000000000) != 0 && ((r14 ^ (r14-rdi)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6729417  je short 0x6729437
    if (zf) goto loc_6729437;
loc_6729419:
    // 0x6729419  mov rcx,[r14+8]
    rcx = R64(r14 + 8);
    // 0x672941d  test rcx,rcx
    // FLAGS: Test rcx rcx (size=8)
    cf = 0; of = 0;
    zf = ((rcx & rcx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx & rcx) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6729420  je short 0x6729410
    if (zf) goto loc_6729410;
    // 0x6729422  lock dec dword ptr [rcx+0xC]
    // FLAGS: Dec (size=4)
    zf = ((R32(rcx + 12) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rcx + 12) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rcx + 12) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rcx + 12, (R32(rcx + 12) - 1));
    // 0x6729426  jne short 0x6729410
    if (!zf) goto loc_6729410;
    // 0x6729428  mov rax,[rcx]
    rax = R64(rcx);
    // 0x672942b  mov rax,[rax+8]
    rax = R64(rax + 8);
    // 0x672942f  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6729435  jmp short 0x6729410
    goto loc_6729410;
loc_6729437:
    // 0x6729437  mov r14,[rbp+0x7E0]
    r14 = R64(rbp + 2016);
loc_672943e:
    // 0x672943e  mov rdx,[rbp+0x7F0]
    rdx = R64(rbp + 2032);
    // 0x6729445  sub rdx,r14
    // FLAGS: rdx - r14 (size=8)
    cf = (rdx < r14) ? 1 : 0;
    zf = ((rdx - r14) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - r14) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ r14) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-r14)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rdx = (rdx - r14);
    // 0x6729448  cmp rdx,0x1000
    // FLAGS: Cmp rdx 4096 (size=8)
    cf = (rdx < 4096) ? 1 : 0;
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4096) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4096)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x672944f  jb short 0x672946D
    if (cf) goto loc_672946d;
    // 0x6729451  mov rax,[r14-8]
    rax = R64(r14 + -8);
    // 0x6729455  add r14,0xFFFFFFFFFFFFFFF8
    // FLAGS: r14 + 18446744073709551608 (size=8)
    cf = (r14 + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((r14 + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r14 + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r14 ^ 18446744073709551608) & 0x8000000000000000) == 0 && ((r14 ^ (r14+18446744073709551608)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r14 = (r14 + 18446744073709551608);
    // 0x6729459  sub r14,rax
    // FLAGS: r14 - rax (size=8)
    cf = (r14 < rax) ? 1 : 0;
    zf = ((r14 - rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r14 - rax) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r14 ^ rax) & 0x8000000000000000) != 0 && ((r14 ^ (r14-rax)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r14 = (r14 - rax);
    // 0x672945c  cmp r14,0x20
    // FLAGS: Cmp r14 32 (size=8)
    cf = (r14 < 32) ? 1 : 0;
    zf = ((r14 - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r14 - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r14 ^ 32) & 0x8000000000000000) != 0 && ((r14 ^ (r14-32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6729460  jae 0x672A337
    // DECISION: jcc to 0x672a337 outside function
    if (!cf) { /* boundary */ }
    // 0x6729466  add rdx,0x27
    // FLAGS: rdx + 39 (size=8)
    cf = (rdx + 39 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rdx + 39) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx + 39) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 39) & 0x8000000000000000) == 0 && ((rdx ^ (rdx+39)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rdx = (rdx + 39);
    // 0x672946a  mov r14,rax
    r14 = rax;
loc_672946d:
    // 0x672946d  mov rcx,r14
    rcx = r14;
    // 0x6729470  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_6729475:
    // 0x6729475  mov rax,[rbp+0x558]
    rax = R64(rbp + 1368);
    // 0x672947c  cmp [rbp+0x818],rax
    // FLAGS: Cmp R64(rbp + 2072) rax (size=8)
    cf = (R64(rbp + 2072) < rax) ? 1 : 0;
    zf = ((R64(rbp + 2072) - rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(rbp + 2072) - rax) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(rbp + 2072) ^ rax) & 0x8000000000000000) != 0 && ((R64(rbp + 2072) ^ (R64(rbp + 2072)-rax)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6729483  jne 0x6729952
    if (!zf) goto loc_6729952;
    // 0x6729489  mov rax,[rbp+0x808]
    rax = R64(rbp + 2056);
    // 0x6729490  mov rcx,[rax+0x10]
    rcx = R64(rax + 16);
    // 0x6729494  mov eax,0x9D0
    rax = (uint64_t)(uint32_t)(2512);
    // 0x6729499  add rcx,rax
    // FLAGS: rcx + rax (size=8)
    cf = (rcx + rax > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + rax) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ rax) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+rax)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + rax);
    // 0x672949c  call 0x5ABA5C0
    // DECISION: call to sub_5aba5c0 (0x5aba5c0) - not yet lifted; modeled as external call
    rax = raw_call_5aba5c0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67294a1  nop
    // nop
    // 0x67294a2  mov r14,rax
    r14 = rax;
    // 0x67294a5  lea rax,[rbp+0x568]
    rax = rbp + 1384;
    // 0x67294ac  movups [rax+0xB0],xmm6
    WXmm(rax + 176, xmm6);
    // 0x67294b3  movups [rax+0xA0],xmm6
    WXmm(rax + 160, xmm6);
    // 0x67294ba  movups [rax+0x90],xmm6
    WXmm(rax + 144, xmm6);
    // 0x67294c1  movups [rax+0x80],xmm6
    WXmm(rax + 128, xmm6);
    // 0x67294c8  movups [rax+0x70],xmm6
    WXmm(rax + 112, xmm6);
    // 0x67294cc  movups [rax+0x60],xmm6
    WXmm(rax + 96, xmm6);
    // 0x67294d0  movups [rax+0x50],xmm6
    WXmm(rax + 80, xmm6);
    // 0x67294d4  movups [rax+0x40],xmm6
    WXmm(rax + 64, xmm6);
    // 0x67294d8  movups [rax+0x30],xmm6
    WXmm(rax + 48, xmm6);
    // 0x67294dc  movups [rax+0x20],xmm6
    WXmm(rax + 32, xmm6);
    // 0x67294e0  movups [rax+0x10],xmm6
    WXmm(rax + 16, xmm6);
    // 0x67294e4  movups [rax],xmm6
    WXmm(rax, xmm6);
    // 0x67294e7  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x67294ee  mov rax,[rcx]
    rax = R64(rcx);
    // 0x67294f1  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x67294f5  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x67294f7  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67294fd  nop
    // nop
    // 0x67294fe  mov [rbp+0x818],al
    W8(rbp + 2072, (uint8_t)rax);
    // 0x6729504  mov rdx,[r14+0x8A8]
    rdx = R64(r14 + 2216);
    // 0x672950b  cmp rdx,[r14+0x8B0]
    // FLAGS: Cmp rdx R64(r14 + 2224) (size=8)
    cf = (rdx < R64(r14 + 2224)) ? 1 : 0;
    zf = ((rdx - R64(r14 + 2224)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - R64(r14 + 2224)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ R64(r14 + 2224)) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-R64(r14 + 2224))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6729512  je short 0x6729528
    if (zf) goto loc_6729528;
    // 0x6729514  movzx eax,word ptr [rbp+0x500]
    rax = (uint64_t)(uint32_t)((uint64_t)(R16(rbp + 1280)));
    // 0x672951b  mov [rdx],ax
    W16(rdx, (uint16_t)rax);
    // 0x672951e  add qword ptr [r14+0x8A8],2
    // FLAGS: R64(r14 + 2216) + 2 (size=8)
    cf = (R64(r14 + 2216) + 2 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((R64(r14 + 2216) + 2) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(r14 + 2216) + 2) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(r14 + 2216) ^ 2) & 0x8000000000000000) == 0 && ((R64(r14 + 2216) ^ (R64(r14 + 2216)+2)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    W64(r14 + 2216, (R64(r14 + 2216) + 2));
    // 0x6729526  jmp short 0x672953C
    goto loc_672953c;
loc_6729528:
    // 0x6729528  lea rcx,[r14+0x8A0]
    rcx = r14 + 2208;
    // 0x672952f  lea r8,[rbp+0x500]
    r8 = rbp + 1280;
    // 0x6729536  call 0x1EF6F90
    // DECISION: call to sub_1ef6f90 (0x1ef6f90) - not yet lifted; modeled as external call
    rax = raw_call_1ef6f90(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x672953b  nop
    // nop
loc_672953c:
    // 0x672953c  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6729543  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6729546  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x672954a  movzx edx,byte ptr [rbp+0x818]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2072)));
    // 0x6729551  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6729557  nop
    // nop
    // 0x6729558  mov qword ptr [rbp+0x560],1
    W64(rbp + 1376, 1);
    // 0x6729563  mov eax,[r14+0x8A8]
    rax = (uint64_t)(uint32_t)(R32(r14 + 2216));
    // 0x672956a  sub eax,[r14+0x8A0]
    // FLAGS: rax - R32(r14 + 2208) (size=4)
    cf = (rax < R32(r14 + 2208)) ? 1 : 0;
    zf = ((rax - R32(r14 + 2208)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - R32(r14 + 2208)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 2208)) & 0x8000000000000000) != 0 && ((rax ^ (rax-R32(r14 + 2208))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - R32(r14 + 2208)));
    // 0x6729571  shr eax,1
    // SHIFT flags approximate
    cf = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax >> 1));
    // 0x6729573  dec eax
    // FLAGS: Dec (size=4)
    zf = ((rax - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (rax == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - 1));
    // 0x6729575  mov [rbp+0x570],ax
    W16(rbp + 1392, (uint16_t)rax);
    // 0x672957c  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6729583  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6729586  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x672958a  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x672958c  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6729592  nop
    // nop
    // 0x6729593  mov [rbp+0x818],al
    W8(rbp + 2072, (uint8_t)rax);
    // 0x6729599  mov rdx,[r14+0x758]
    rdx = R64(r14 + 1880);
    // 0x67295a0  cmp rdx,[r14+0x760]
    // FLAGS: Cmp rdx R64(r14 + 1888) (size=8)
    cf = (rdx < R64(r14 + 1888)) ? 1 : 0;
    zf = ((rdx - R64(r14 + 1888)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - R64(r14 + 1888)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ R64(r14 + 1888)) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-R64(r14 + 1888))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x67295a7  je short 0x6729625
    if (zf) goto loc_6729625;
    // 0x67295a9  lea rcx,[rbp+0x4A8]
    rcx = rbp + 1192;
    // 0x67295b0  mov eax,[rcx+0x10]
    rax = (uint64_t)(uint32_t)(R32(rcx + 16));
    // 0x67295b3  mov [rdx+0x10],eax
    W32(rdx + 16, (uint32_t)rax);
    // 0x67295b6  movups xmm0,[rcx]
    xmm0 = RXmm(rcx);
    // 0x67295b9  movups [rdx],xmm0
    WXmm(rdx, xmm0);
    // 0x67295bc  movzx eax,byte ptr [rbp+0x4BC]
    rax = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 1212)));
    // 0x67295c3  mov [rdx+0x14],al
    W8(rdx + 20, (uint8_t)rax);
    // 0x67295c6  movss xmm0,[rbp+0x4C0]
    xmm0 = RXmm(rbp + 1216);
    // 0x67295ce  movss [rdx+0x18],xmm0
    WXmm(rdx + 24, xmm0);
    // 0x67295d3  movss xmm0,[rbp+0x4C4]
    xmm0 = RXmm(rbp + 1220);
    // 0x67295db  movss [rdx+0x1C],xmm0
    WXmm(rdx + 28, xmm0);
    // 0x67295e0  movss xmm0,[rbp+0x4C8]
    xmm0 = RXmm(rbp + 1224);
    // 0x67295e8  movss [rdx+0x20],xmm0
    WXmm(rdx + 32, xmm0);
    // 0x67295ed  movss xmm0,[rbp+0x4CC]
    xmm0 = RXmm(rbp + 1228);
    // 0x67295f5  movss [rdx+0x24],xmm0
    WXmm(rdx + 36, xmm0);
    // 0x67295fa  movups xmm0,[rbx+0x80]
    xmm0 = RXmm(rbx + 128);
    // 0x6729601  movups xmm1,[rbx+0x90]
    xmm1 = RXmm(rbx + 144);
    // 0x6729608  movups xmm2,[rbx+0x9F]
    xmm2 = RXmm(rbx + 159);
    // 0x672960f  movups [rdx+0x28],xmm0
    WXmm(rdx + 40, xmm0);
    // 0x6729613  movups [rdx+0x38],xmm1
    WXmm(rdx + 56, xmm1);
    // 0x6729617  movups [rdx+0x47],xmm2
    WXmm(rdx + 71, xmm2);
    // 0x672961b  add qword ptr [r14+0x758],0x58
    // FLAGS: R64(r14 + 1880) + 88 (size=8)
    cf = (R64(r14 + 1880) + 88 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((R64(r14 + 1880) + 88) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(r14 + 1880) + 88) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(r14 + 1880) ^ 88) & 0x8000000000000000) == 0 && ((R64(r14 + 1880) ^ (R64(r14 + 1880)+88)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    W64(r14 + 1880, (R64(r14 + 1880) + 88));
    // 0x6729623  jmp short 0x6729639
    goto loc_6729639;
loc_6729625:
    // 0x6729625  lea rcx,[r14+0x750]
    rcx = r14 + 1872;
    // 0x672962c  lea r8,[rbp+0x4A8]
    r8 = rbp + 1192;
    // 0x6729633  call 0x6760A80
    // DECISION: call to sub_6760a80 (0x6760a80) - not yet lifted; modeled as external call
    rax = raw_call_6760a80(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6729638  nop
    // nop
loc_6729639:
    // 0x6729639  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6729640  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6729643  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6729647  movzx edx,byte ptr [rbp+0x818]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2072)));
    // 0x672964e  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6729654  nop
    // nop
    // 0x6729655  mov eax,[r14+0x758]
    rax = (uint64_t)(uint32_t)(R32(r14 + 1880));
    // 0x672965c  sub eax,[r14+0x750]
    // FLAGS: rax - R32(r14 + 1872) (size=4)
    cf = (rax < R32(r14 + 1872)) ? 1 : 0;
    zf = ((rax - R32(r14 + 1872)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - R32(r14 + 1872)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 1872)) & 0x8000000000000000) != 0 && ((rax ^ (rax-R32(r14 + 1872))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - R32(r14 + 1872)));
    // 0x6729663  shr eax,3
    // SHIFT flags approximate
    cf = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax >> 3));
    // 0x6729666  imul eax,0xFFFF8BA3
    rax = (uint64_t)(uint32_t)(((uint32_t)rax * 4294937507));
    cf = of = 0; // approximate
    // 0x672966c  dec eax
    // FLAGS: Dec (size=4)
    zf = ((rax - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (rax == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - 1));
    // 0x672966e  mov [rbp+0x58C],ax
    W16(rbp + 1420, (uint16_t)rax);
    // 0x6729675  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x672967c  mov rax,[rcx]
    rax = R64(rcx);
    // 0x672967f  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6729683  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x6729685  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x672968b  nop
    // nop
    // 0x672968c  mov [rbp+0x818],al
    W8(rbp + 2072, (uint8_t)rax);
    // 0x6729692  mov rdx,[r14+0x860]
    rdx = R64(r14 + 2144);
    // 0x6729699  cmp rdx,[r14+0x868]
    // FLAGS: Cmp rdx R64(r14 + 2152) (size=8)
    cf = (rdx < R64(r14 + 2152)) ? 1 : 0;
    zf = ((rdx - R64(r14 + 2152)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - R64(r14 + 2152)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ R64(r14 + 2152)) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-R64(r14 + 2152))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x67296a0  je short 0x67296AE
    if (zf) goto loc_67296ae;
    // 0x67296a2  inc rdx
    // FLAGS: Inc (size=8)
    zf = ((rdx + 1) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx + 1) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (rdx == 0x7FFFFFFFFFFFFFFF) ? 1 : 0;
    cf = 0; // INC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rdx = (rdx + 1);
    // 0x67296a5  mov [r14+0x860],rdx
    W64(r14 + 2144, rdx);
    // 0x67296ac  jmp short 0x67296BB
    goto loc_67296bb;
loc_67296ae:
    // 0x67296ae  lea rcx,[r14+0x858]
    rcx = r14 + 2136;
    // 0x67296b5  call 0x6760E60
    // DECISION: call to sub_6760e60 (0x6760e60) - not yet lifted; modeled as external call
    rax = raw_call_6760e60(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67296ba  nop
    // nop
loc_67296bb:
    // 0x67296bb  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x67296c2  mov rax,[rcx]
    rax = R64(rcx);
    // 0x67296c5  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x67296c9  movzx edx,byte ptr [rbp+0x818]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2072)));
    // 0x67296d0  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67296d6  nop
    // nop
    // 0x67296d7  mov eax,[r14+0x858]
    rax = (uint64_t)(uint32_t)(R32(r14 + 2136));
    // 0x67296de  not eax
    rax = (uint64_t)(uint32_t)((~rax));
    // 0x67296e0  add eax,[r14+0x860]
    // FLAGS: rax + R32(r14 + 2144) (size=4)
    cf = (rax + R32(r14 + 2144) > 0xFFFFFFFF) ? 1 : 0;
    zf = ((rax + R32(r14 + 2144)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + R32(r14 + 2144)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 2144)) & 0x8000000000000000) == 0 && ((rax ^ (rax+R32(r14 + 2144))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax + R32(r14 + 2144)));
    // 0x67296e7  mov [rbp+0x576],ax
    W16(rbp + 1398, (uint16_t)rax);
    // 0x67296ee  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x67296f5  mov rax,[rcx]
    rax = R64(rcx);
    // 0x67296f8  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x67296fc  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x67296fe  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6729704  mov [rbp+0x818],al
    W8(rbp + 2072, (uint8_t)rax);
    // 0x672970a  lea rcx,[r14+0x648]
    rcx = r14 + 1608;
    // 0x6729711  lea rdx,[rbp+0x458]
    rdx = rbp + 1112;
    // 0x6729718  call 0x675FB30
    // DECISION: call to sub_675fb30 (0x675fb30) - not yet lifted; modeled as external call
    rax = raw_call_675fb30(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x672971d  nop
    // nop
    // 0x672971e  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6729725  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6729728  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x672972c  movzx edx,byte ptr [rbp+0x818]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2072)));
    // 0x6729733  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6729739  nop
    // nop
    // 0x672973a  mov eax,[r14+0x650]
    rax = (uint64_t)(uint32_t)(R32(r14 + 1616));
    // 0x6729741  sub eax,[r14+0x648]
    // FLAGS: rax - R32(r14 + 1608) (size=4)
    cf = (rax < R32(r14 + 1608)) ? 1 : 0;
    zf = ((rax - R32(r14 + 1608)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - R32(r14 + 1608)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 1608)) & 0x8000000000000000) != 0 && ((rax ^ (rax-R32(r14 + 1608))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - R32(r14 + 1608)));
    // 0x6729748  shr eax,3
    // SHIFT flags approximate
    cf = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax >> 3));
    // 0x672974b  imul eax,0xFFFF8E39
    rax = (uint64_t)(uint32_t)(((uint32_t)rax * 4294938169));
    cf = of = 0; // approximate
    // 0x6729751  dec eax
    // FLAGS: Dec (size=4)
    zf = ((rax - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (rax == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - 1));
    // 0x6729753  mov [rbp+0x5A2],ax
    W16(rbp + 1442, (uint16_t)rax);
    // 0x672975a  lea rcx,[r14+0x780]
    rcx = r14 + 1920;
    // 0x6729761  lea rdx,[rbp+0x400]
    rdx = rbp + 1024;
    // 0x6729768  call 0x675F3B0
    // DECISION: call to sub_675f3b0 (0x675f3b0) - not yet lifted; modeled as external call
    rax = raw_call_675f3b0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x672976d  nop
    // nop
    // 0x672976e  mov qword ptr [rbp+0x560],0x2005009
    W64(rbp + 1376, 33574921);
    // 0x6729779  mov eax,[r14+0x788]
    rax = (uint64_t)(uint32_t)(R32(r14 + 1928));
    // 0x6729780  sub eax,[r14+0x780]
    // FLAGS: rax - R32(r14 + 1920) (size=4)
    cf = (rax < R32(r14 + 1920)) ? 1 : 0;
    zf = ((rax - R32(r14 + 1920)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - R32(r14 + 1920)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 1920)) & 0x8000000000000000) != 0 && ((rax ^ (rax-R32(r14 + 1920))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - R32(r14 + 1920)));
    // 0x6729787  shr eax,3
    // SHIFT flags approximate
    cf = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax >> 3));
    // 0x672978a  imul eax,0xFFFF8BA3
    rax = (uint64_t)(uint32_t)(((uint32_t)rax * 4294937507));
    cf = of = 0; // approximate
    // 0x6729790  dec eax
    // FLAGS: Dec (size=4)
    zf = ((rax - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (rax == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - 1));
    // 0x6729792  mov [rbp+0x588],ax
    W16(rbp + 1416, (uint16_t)rax);
    // 0x6729799  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x67297a0  mov rax,[rcx]
    rax = R64(rcx);
    // 0x67297a3  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x67297a7  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x67297a9  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67297af  mov [rbp+0x818],al
    W8(rbp + 2072, (uint8_t)rax);
    // 0x67297b5  mov rdi,[r14+0x770]
    rdi = R64(r14 + 1904);
    // 0x67297bc  cmp rdi,[r14+0x778]
    // FLAGS: Cmp rdi R64(r14 + 1912) (size=8)
    cf = (rdi < R64(r14 + 1912)) ? 1 : 0;
    zf = ((rdi - R64(r14 + 1912)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi - R64(r14 + 1912)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdi ^ R64(r14 + 1912)) & 0x8000000000000000) != 0 && ((rdi ^ (rdi-R64(r14 + 1912))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x67297c3  je short 0x6729806
    if (zf) goto loc_6729806;
    // 0x67297c5  mov rax,[rbp+0x378]
    rax = R64(rbp + 888);
    // 0x67297cc  mov [rdi],rax
    W64(rdi, rax);
    // 0x67297cf  lea rcx,[rdi+8]
    rcx = rdi + 8;
    // 0x67297d3  lea rdx,[rbp+0x380]
    rdx = rbp + 896;
    // 0x67297da  call 0xE869FF0
    // DECISION: call to sub_e869ff0 (0xe869ff0) - not yet lifted; modeled as external call
    rax = raw_call_e869ff0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67297df  nop
    // nop
    // 0x67297e0  mov rax,[rbp+0x3F8]
    rax = R64(rbp + 1016);
    // 0x67297e7  mov [rdi+0x80],rax
    W64(rdi + 128, rax);
    // 0x67297ee  mov qword ptr [rbp+0x3F8],0
    W64(rbp + 1016, 0);
    // 0x67297f9  add qword ptr [r14+0x770],0x88
    // FLAGS: R64(r14 + 1904) + 136 (size=8)
    cf = (R64(r14 + 1904) + 136 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((R64(r14 + 1904) + 136) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(r14 + 1904) + 136) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(r14 + 1904) ^ 136) & 0x8000000000000000) == 0 && ((R64(r14 + 1904) ^ (R64(r14 + 1904)+136)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    W64(r14 + 1904, (R64(r14 + 1904) + 136));
    // 0x6729804  jmp short 0x672981D
    goto loc_672981d;
loc_6729806:
    // 0x6729806  lea rcx,[r14+0x768]
    rcx = r14 + 1896;
    // 0x672980d  mov rdx,rdi
    rdx = rdi;
    // 0x6729810  lea r8,[rbp+0x378]
    r8 = rbp + 888;
    // 0x6729817  call 0x6760710
    // DECISION: call to sub_6760710 (0x6760710) - not yet lifted; modeled as external call
    rax = raw_call_6760710(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x672981c  nop
    // nop
loc_672981d:
    // 0x672981d  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6729824  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6729827  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x672982b  movzx edx,byte ptr [rbp+0x818]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2072)));
    // 0x6729832  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6729838  nop
    // nop
    // 0x6729839  mov eax,[r14+0x770]
    rax = (uint64_t)(uint32_t)(R32(r14 + 1904));
    // 0x6729840  sub eax,[r14+0x768]
    // FLAGS: rax - R32(r14 + 1896) (size=4)
    cf = (rax < R32(r14 + 1896)) ? 1 : 0;
    zf = ((rax - R32(r14 + 1896)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - R32(r14 + 1896)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 1896)) & 0x8000000000000000) != 0 && ((rax ^ (rax-R32(r14 + 1896))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - R32(r14 + 1896)));
    // 0x6729847  shr eax,3
    // SHIFT flags approximate
    cf = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax >> 3));
    // 0x672984a  imul eax,0xFFFFF0F1
    rax = (uint64_t)(uint32_t)(((uint32_t)rax * 4294963441));
    cf = of = 0; // approximate
    // 0x6729850  dec eax
    // FLAGS: Dec (size=4)
    zf = ((rax - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (rax == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - 1));
    // 0x6729852  mov [rbp+0x58A],ax
    W16(rbp + 1418, (uint16_t)rax);
    // 0x6729859  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6729860  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6729863  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6729867  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x6729869  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x672986f  nop
    // nop
    // 0x6729870  mov [rbp+0x818],al
    W8(rbp + 2072, (uint8_t)rax);
    // 0x6729876  mov rdx,[r14+0x6B0]
    rdx = R64(r14 + 1712);
    // 0x672987d  cmp rdx,[r14+0x6B8]
    // FLAGS: Cmp rdx R64(r14 + 1720) (size=8)
    cf = (rdx < R64(r14 + 1720)) ? 1 : 0;
    zf = ((rdx - R64(r14 + 1720)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - R64(r14 + 1720)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ R64(r14 + 1720)) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-R64(r14 + 1720))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6729884  je short 0x6729892
    if (zf) goto loc_6729892;
    // 0x6729886  inc rdx
    // FLAGS: Inc (size=8)
    zf = ((rdx + 1) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx + 1) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (rdx == 0x7FFFFFFFFFFFFFFF) ? 1 : 0;
    cf = 0; // INC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rdx = (rdx + 1);
    // 0x6729889  mov [r14+0x6B0],rdx
    W64(r14 + 1712, rdx);
    // 0x6729890  jmp short 0x67298A2
    goto loc_67298a2;
loc_6729892:
    // 0x6729892  mov rcx,r14
    rcx = r14;
    // 0x6729895  add rcx,0x6A8
    // FLAGS: rcx + 1704 (size=8)
    cf = (rcx + 1704 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 1704) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 1704) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 1704) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+1704)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 1704);
    // 0x672989c  call 0x6760E60
    // DECISION: call to sub_6760e60 (0x6760e60) - not yet lifted; modeled as external call
    rax = raw_call_6760e60(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67298a1  nop
    // nop
loc_67298a2:
    // 0x67298a2  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x67298a9  mov rax,[rcx]
    rax = R64(rcx);
    // 0x67298ac  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x67298b0  movzx edx,byte ptr [rbp+0x818]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2072)));
    // 0x67298b7  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67298bd  nop
    // nop
    // 0x67298be  mov qword ptr [rbp+0x560],0x2207009
    W64(rbp + 1376, 35680265);
    // 0x67298c9  mov eax,[r14+0x6A8]
    rax = (uint64_t)(uint32_t)(R32(r14 + 1704));
    // 0x67298d0  not eax
    rax = (uint64_t)(uint32_t)((~rax));
    // 0x67298d2  add eax,[r14+0x6B0]
    // FLAGS: rax + R32(r14 + 1712) (size=4)
    cf = (rax + R32(r14 + 1712) > 0xFFFFFFFF) ? 1 : 0;
    zf = ((rax + R32(r14 + 1712)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + R32(r14 + 1712)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 1712)) & 0x8000000000000000) == 0 && ((rax ^ (rax+R32(r14 + 1712))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax + R32(r14 + 1712)));
    // 0x67298d9  mov [rbp+0x59A],ax
    W16(rbp + 1434, (uint16_t)rax);
    // 0x67298e0  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x67298e7  mov rax,[rcx]
    rax = R64(rcx);
    // 0x67298ea  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x67298ee  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x67298f0  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67298f6  nop
    // nop
    // 0x67298f7  mov [rbp+0x818],al
    W8(rbp + 2072, (uint8_t)rax);
    // 0x67298fd  mov rdx,[r14+8]
    rdx = R64(r14 + 8);
    // 0x6729901  cmp rdx,[r14+0x10]
    // FLAGS: Cmp rdx R64(r14 + 16) (size=8)
    cf = (rdx < R64(r14 + 16)) ? 1 : 0;
    zf = ((rdx - R64(r14 + 16)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - R64(r14 + 16)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ R64(r14 + 16)) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-R64(r14 + 16))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6729905  je short 0x6729926
    if (zf) goto loc_6729926;
    // 0x6729907  mov r8d,0xC8
    r8 = (uint64_t)(uint32_t)(200);
    // 0x672990d  mov rcx,rdx
    rcx = rdx;
    // 0x6729910  lea rdx,[rbp+0x560]
    rdx = rbp + 1376;
    // 0x6729917  call 0xEEC6EC0
    // DECISION: call to sub_eec6ec0 (0xeec6ec0) - not yet lifted; modeled as external call
    rax = raw_call_eec6ec0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x672991c  add qword ptr [r14+8],0xC8
    // FLAGS: R64(r14 + 8) + 200 (size=8)
    cf = (R64(r14 + 8) + 200 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((R64(r14 + 8) + 200) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(r14 + 8) + 200) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(r14 + 8) ^ 200) & 0x8000000000000000) == 0 && ((R64(r14 + 8) ^ (R64(r14 + 8)+200)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    W64(r14 + 8, (R64(r14 + 8) + 200));
    // 0x6729924  jmp short 0x6729936
    goto loc_6729936;
loc_6729926:
    // 0x6729926  mov rcx,r14
    rcx = r14;
    // 0x6729929  lea r8,[rbp+0x560]
    r8 = rbp + 1376;
    // 0x6729930  call 0x5ABA6D0
    // DECISION: call to sub_5aba6d0 (0x5aba6d0) - not yet lifted; modeled as external call
    rax = raw_call_5aba6d0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6729935  nop
    // nop
loc_6729936:
    // 0x6729936  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x672993d  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6729940  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6729944  movzx edx,byte ptr [rbp+0x818]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2072)));
    // 0x672994b  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6729951  nop
    // nop
loc_6729952:
    // 0x6729952  lea rcx,[rbp+0x370]
    rcx = rbp + 880;
    // 0x6729959  call 0x67E1840
    // DECISION: call to sub_67e1840 (0x67e1840) - not yet lifted; modeled as external call
    rax = raw_call_67e1840(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x672995e  jmp 0x672A198
    // DECISION: jmp to sub_672a198 (0x672a198) outside function
    // goto boundary_672a198;
loc_6729963:
    // 0x6729963  mov rcx,r14
    rcx = r14;
    // 0x6729966  add rcx,0x588
    // FLAGS: rcx + 1416 (size=8)
    cf = (rcx + 1416 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 1416) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 1416) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 1416) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+1416)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 1416);
    // 0x672996d  lea r8,[rbp+0x560]
    r8 = rbp + 1376;
    // 0x6729974  call 0x6765870
    // DECISION: call to sub_6765870 (0x6765870) - not yet lifted; modeled as external call
    rax = raw_call_6765870(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6729979  nop
    // nop
loc_672997a:
    // 0x672997a  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6729981  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6729984  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6729988  movzx edx,byte ptr [rbp+0x827]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2087)));
    // 0x672998f  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6729995  nop
    // nop
    // 0x6729996  mov rax,0x4000000202207009
    rax = 4611686027053002761;
    // 0x67299a0  mov [rbp+0x2A0],rax
    W64(rbp + 672, rax);
    // 0x67299a7  mov eax,[r14+0x590]
    rax = (uint64_t)(uint32_t)(R32(r14 + 1424));
    // 0x67299ae  sub eax,[r14+0x588]
    // FLAGS: rax - R32(r14 + 1416) (size=4)
    cf = (rax < R32(r14 + 1416)) ? 1 : 0;
    zf = ((rax - R32(r14 + 1416)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - R32(r14 + 1416)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 1416)) & 0x8000000000000000) != 0 && ((rax ^ (rax-R32(r14 + 1416))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - R32(r14 + 1416)));
    // 0x67299b5  shr eax,4
    // SHIFT flags approximate
    cf = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax >> 4));
    // 0x67299b8  imul eax,0xFFFFAAAB
    rax = (uint64_t)(uint32_t)(((uint32_t)rax * 4294945451));
    cf = of = 0; // approximate
    // 0x67299be  dec eax
    // FLAGS: Dec (size=4)
    zf = ((rax - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (rax == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - 1));
    // 0x67299c0  mov [rbp+0x2F2],ax
    W16(rbp + 754, (uint16_t)rax);
    // 0x67299c7  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x67299ce  mov rax,[rcx]
    rax = R64(rcx);
    // 0x67299d1  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x67299d5  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x67299d7  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x67299dd  nop
    // nop
    // 0x67299de  mov [rbp+0x827],al
    W8(rbp + 2087, (uint8_t)rax);
    // 0x67299e4  mov rdx,[r14+8]
    rdx = R64(r14 + 8);
    // 0x67299e8  cmp rdx,[r14+0x10]
    // FLAGS: Cmp rdx R64(r14 + 16) (size=8)
    cf = (rdx < R64(r14 + 16)) ? 1 : 0;
    zf = ((rdx - R64(r14 + 16)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - R64(r14 + 16)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ R64(r14 + 16)) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-R64(r14 + 16))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x67299ec  je short 0x6729A0D
    if (zf) goto loc_6729a0d;
    // 0x67299ee  mov r8d,0xC8
    r8 = (uint64_t)(uint32_t)(200);
    // 0x67299f4  mov rcx,rdx
    rcx = rdx;
    // 0x67299f7  lea rdx,[rbp+0x2A0]
    rdx = rbp + 672;
    // 0x67299fe  call 0xEEC6EC0
    // DECISION: call to sub_eec6ec0 (0xeec6ec0) - not yet lifted; modeled as external call
    rax = raw_call_eec6ec0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6729a03  add qword ptr [r14+8],0xC8
    // FLAGS: R64(r14 + 8) + 200 (size=8)
    cf = (R64(r14 + 8) + 200 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((R64(r14 + 8) + 200) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(r14 + 8) + 200) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(r14 + 8) ^ 200) & 0x8000000000000000) == 0 && ((R64(r14 + 8) ^ (R64(r14 + 8)+200)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    W64(r14 + 8, (R64(r14 + 8) + 200));
    // 0x6729a0b  jmp short 0x6729A1D
    goto loc_6729a1d;
loc_6729a0d:
    // 0x6729a0d  mov rcx,r14
    rcx = r14;
    // 0x6729a10  lea r8,[rbp+0x2A0]
    r8 = rbp + 672;
    // 0x6729a17  call 0x5ABA6D0
    // DECISION: call to sub_5aba6d0 (0x5aba6d0) - not yet lifted; modeled as external call
    rax = raw_call_5aba6d0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6729a1c  nop
    // nop
loc_6729a1d:
    // 0x6729a1d  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6729a24  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6729a27  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6729a2b  movzx edx,byte ptr [rbp+0x827]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2087)));
    // 0x6729a32  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6729a38  nop
    // nop
    // 0x6729a39  cmp byte ptr [rbp+0x6C0],1
    // FLAGS: Cmp R8(rbp + 1728) 1 (size=1)
    cf = (R8(rbp + 1728) < 1) ? 1 : 0;
    zf = ((R8(rbp + 1728) - 1) & 0xFF) == 0 ? 1 : 0;
    sf = ((R8(rbp + 1728) - 1) & 0x80) != 0 ? 1 : 0;
    of = (((R8(rbp + 1728) ^ 1) & 0x8000000000000000) != 0 && ((R8(rbp + 1728) ^ (R8(rbp + 1728)-1)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6729a40  jne short 0x6729A94
    if (!zf) goto loc_6729a94;
    // 0x6729a42  mov rcx,[rbp+0x680]
    rcx = R64(rbp + 1664);
    // 0x6729a49  test rcx,rcx
    // FLAGS: Test rcx rcx (size=8)
    cf = 0; of = 0;
    zf = ((rcx & rcx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx & rcx) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6729a4c  je short 0x6729A94
    if (zf) goto loc_6729a94;
    // 0x6729a4e  mov rdx,[rbp+0x690]
    rdx = R64(rbp + 1680);
    // 0x6729a55  sub rdx,rcx
    // FLAGS: rdx - rcx (size=8)
    cf = (rdx < rcx) ? 1 : 0;
    zf = ((rdx - rcx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - rcx) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ rcx) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-rcx)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rdx = (rdx - rcx);
    // 0x6729a58  cmp rdx,0x1000
    // FLAGS: Cmp rdx 4096 (size=8)
    cf = (rdx < 4096) ? 1 : 0;
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4096) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4096)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6729a5f  jb short 0x6729A7D
    if (cf) goto loc_6729a7d;
    // 0x6729a61  mov rax,[rcx-8]
    rax = R64(rcx + -8);
    // 0x6729a65  add rcx,0xFFFFFFFFFFFFFFF8
    // FLAGS: rcx + 18446744073709551608 (size=8)
    cf = (rcx + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 18446744073709551608) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+18446744073709551608)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 18446744073709551608);
    // 0x6729a69  sub rcx,rax
    // FLAGS: rcx - rax (size=8)
    cf = (rcx < rax) ? 1 : 0;
    zf = ((rcx - rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - rax) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ rax) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-rax)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - rax);
    // 0x6729a6c  cmp rcx,0x20
    // FLAGS: Cmp rcx 32 (size=8)
    cf = (rcx < 32) ? 1 : 0;
    zf = ((rcx - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 32) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6729a70  jae 0x672A337
    // DECISION: jcc to 0x672a337 outside function
    if (!cf) { /* boundary */ }
    // 0x6729a76  or rdx,0x27
    // FLAGS: rdx | 39 (size=8)
    cf = 0; of = 0;
    zf = ((rdx | 39) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx | 39) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rdx = (rdx | 39);
    // 0x6729a7a  mov rcx,rax
    rcx = rax;
loc_6729a7d:
    // 0x6729a7d  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6729a82  lea rax,[rbp+0x680]
    rax = rbp + 1664;
    // 0x6729a89  movups [rax],xmm6
    WXmm(rax, xmm6);
    // 0x6729a8c  mov qword ptr [rax+0x10],0
    W64(rax + 16, 0);
loc_6729a94:
    // 0x6729a94  lea rcx,[rbp+0x560]
    rcx = rbp + 1376;
    // 0x6729a9b  call 0x6792400
    // DECISION: call to sub_6792400 (0x6792400) - not yet lifted; modeled as external call
    rax = raw_call_6792400(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6729aa0  mov r14,[rbp+0x760]
    r14 = R64(rbp + 1888);
    // 0x6729aa7  mov edi,[rbp+0x768]
    rdi = (uint64_t)(uint32_t)(R32(rbp + 1896));
    // 0x6729aad  test rdi,rdi
    // FLAGS: Test rdi rdi (size=8)
    cf = 0; of = 0;
    zf = ((rdi & rdi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi & rdi) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6729ab0  je short 0x6729AF6
    if (zf) goto loc_6729af6;
    // 0x6729ab2  shl rdi,5
    // SHIFT flags approximate
    cf = 0; // approximate
    rdi = (rdi << 5);
    // 0x6729ab6  xor r15d,r15d
    // FLAGS: r15 ^ (uint32_t)r15 (size=4)
    cf = 0; of = 0;
    zf = ((r15 ^ (uint32_t)r15) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r15 ^ (uint32_t)r15) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r15 = (uint64_t)(uint32_t)((r15 ^ (uint32_t)r15));
    // 0x6729ab9  jmp short 0x6729AC9
    goto loc_6729ac9;
    // 0x6729abb  nop [rax+rax]
    // nop
loc_6729ac0:
    // 0x6729ac0  add r15,0x20
    // FLAGS: r15 + 32 (size=8)
    cf = (r15 + 32 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((r15 + 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r15 + 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r15 ^ 32) & 0x8000000000000000) == 0 && ((r15 ^ (r15+32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r15 = (r15 + 32);
    // 0x6729ac4  cmp rdi,r15
    // FLAGS: Cmp rdi r15 (size=8)
    cf = (rdi < r15) ? 1 : 0;
    zf = ((rdi - r15) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi - r15) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdi ^ r15) & 0x8000000000000000) != 0 && ((rdi ^ (rdi-r15)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6729ac7  je short 0x6729AE8
    if (zf) goto loc_6729ae8;
loc_6729ac9:
    // 0x6729ac9  mov rcx,[r14+r15+8]
    rcx = R64(r14 + r15 + 8);
    // 0x6729ace  test rcx,rcx
    // FLAGS: Test rcx rcx (size=8)
    cf = 0; of = 0;
    zf = ((rcx & rcx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx & rcx) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6729ad1  je short 0x6729AC0
    if (zf) goto loc_6729ac0;
    // 0x6729ad3  lock dec dword ptr [rcx+0xC]
    // FLAGS: Dec (size=4)
    zf = ((R32(rcx + 12) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rcx + 12) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rcx + 12) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rcx + 12, (R32(rcx + 12) - 1));
    // 0x6729ad7  jne short 0x6729AC0
    if (!zf) goto loc_6729ac0;
    // 0x6729ad9  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6729adc  mov rax,[rax+8]
    rax = R64(rax + 8);
    // 0x6729ae0  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6729ae6  jmp short 0x6729AC0
    goto loc_6729ac0;
loc_6729ae8:
    // 0x6729ae8  mov r14,[rbp+0x760]
    r14 = R64(rbp + 1888);
    // 0x6729aef  lea r15,[rbp+0x110]
    r15 = rbp + 272;
loc_6729af6:
    // 0x6729af6  lea rax,[rbp+0x770]
    rax = rbp + 1904;
    // 0x6729afd  cmp rax,r14
    // FLAGS: Cmp rax r14 (size=8)
    cf = (rax < r14) ? 1 : 0;
    zf = ((rax - r14) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - r14) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ r14) & 0x8000000000000000) != 0 && ((rax ^ (rax-r14)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6729b00  je short 0x6729B1F
    if (zf) goto loc_6729b1f;
    // 0x6729b02  mov rcx,[0x1233E1A8]
    rcx = R64(rip + 305389992);
    // 0x6729b09  test r14,r14
    // FLAGS: Test r14 r14 (size=8)
    cf = 0; of = 0;
    zf = ((r14 & r14) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r14 & r14) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6729b0c  je short 0x6729B1F
    if (zf) goto loc_6729b1f;
    // 0x6729b0e  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6729b11  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6729b15  mov rdx,r14
    rdx = r14;
    // 0x6729b18  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6729b1e  nop
    // nop
loc_6729b1f:
    // 0x6729b1f  mov r14,[rbp+0x7A0]
    r14 = R64(rbp + 1952);
    // 0x6729b26  mov edi,[rbp+0x7A8]
    rdi = (uint64_t)(uint32_t)(R32(rbp + 1960));
    // 0x6729b2c  test rdi,rdi
    // FLAGS: Test rdi rdi (size=8)
    cf = 0; of = 0;
    zf = ((rdi & rdi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi & rdi) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6729b2f  je short 0x6729B76
    if (zf) goto loc_6729b76;
    // 0x6729b31  shl rdi,5
    // SHIFT flags approximate
    cf = 0; // approximate
    rdi = (rdi << 5);
    // 0x6729b35  xor r15d,r15d
    // FLAGS: r15 ^ (uint32_t)r15 (size=4)
    cf = 0; of = 0;
    zf = ((r15 ^ (uint32_t)r15) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r15 ^ (uint32_t)r15) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r15 = (uint64_t)(uint32_t)((r15 ^ (uint32_t)r15));
    // 0x6729b38  jmp short 0x6729B49
    goto loc_6729b49;
    // 0x6729b3a  nop [rax+rax]
    // nop
loc_6729b40:
    // 0x6729b40  add r15,0x20
    // FLAGS: r15 + 32 (size=8)
    cf = (r15 + 32 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((r15 + 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r15 + 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r15 ^ 32) & 0x8000000000000000) == 0 && ((r15 ^ (r15+32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r15 = (r15 + 32);
    // 0x6729b44  cmp rdi,r15
    // FLAGS: Cmp rdi r15 (size=8)
    cf = (rdi < r15) ? 1 : 0;
    zf = ((rdi - r15) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi - r15) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdi ^ r15) & 0x8000000000000000) != 0 && ((rdi ^ (rdi-r15)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6729b47  je short 0x6729B68
    if (zf) goto loc_6729b68;
loc_6729b49:
    // 0x6729b49  mov rcx,[r14+r15+8]
    rcx = R64(r14 + r15 + 8);
    // 0x6729b4e  test rcx,rcx
    // FLAGS: Test rcx rcx (size=8)
    cf = 0; of = 0;
    zf = ((rcx & rcx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx & rcx) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6729b51  je short 0x6729B40
    if (zf) goto loc_6729b40;
    // 0x6729b53  lock dec dword ptr [rcx+0xC]
    // FLAGS: Dec (size=4)
    zf = ((R32(rcx + 12) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rcx + 12) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rcx + 12) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rcx + 12, (R32(rcx + 12) - 1));
    // 0x6729b57  jne short 0x6729B40
    if (!zf) goto loc_6729b40;
    // 0x6729b59  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6729b5c  mov rax,[rax+8]
    rax = R64(rax + 8);
    // 0x6729b60  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6729b66  jmp short 0x6729B40
    goto loc_6729b40;
loc_6729b68:
    // 0x6729b68  mov r14,[rbp+0x7A0]
    r14 = R64(rbp + 1952);
    // 0x6729b6f  lea r15,[rbp+0x110]
    r15 = rbp + 272;
loc_6729b76:
    // 0x6729b76  lea rax,[rbp+0x7B0]
    rax = rbp + 1968;
    // 0x6729b7d  cmp rax,r14
    // FLAGS: Cmp rax r14 (size=8)
    cf = (rax < r14) ? 1 : 0;
    zf = ((rax - r14) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - r14) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ r14) & 0x8000000000000000) != 0 && ((rax ^ (rax-r14)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6729b80  je short 0x6729B9F
    if (zf) goto loc_6729b9f;
    // 0x6729b82  mov rcx,[0x1233E1A8]
    rcx = R64(rip + 305389992);
    // 0x6729b89  test r14,r14
    // FLAGS: Test r14 r14 (size=8)
    cf = 0; of = 0;
    zf = ((r14 & r14) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r14 & r14) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6729b8c  je short 0x6729B9F
    if (zf) goto loc_6729b9f;
    // 0x6729b8e  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6729b91  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6729b95  mov rdx,r14
    rdx = r14;
    // 0x6729b98  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6729b9e  nop
    // nop
loc_6729b9f:
    // 0x6729b9f  mov r14,[rbp+0x7E0]
    r14 = R64(rbp + 2016);
loc_6729ba6:
    // 0x6729ba6  test r14,r14
    // FLAGS: Test r14 r14 (size=8)
    cf = 0; of = 0;
    zf = ((r14 & r14) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r14 & r14) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6729ba9  je short 0x6729C25
    if (zf) goto loc_6729c25;
    // 0x6729bab  mov rdi,[rbp+0x7E8]
    rdi = R64(rbp + 2024);
    // 0x6729bb2  cmp r14,rdi
    // FLAGS: Cmp r14 rdi (size=8)
    cf = (r14 < rdi) ? 1 : 0;
    zf = ((r14 - rdi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r14 - rdi) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r14 ^ rdi) & 0x8000000000000000) != 0 && ((r14 ^ (r14-rdi)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6729bb5  jne short 0x6729BC9
    if (!zf) goto loc_6729bc9;
    // 0x6729bb7  jmp short 0x6729BEE
    goto loc_6729bee;
    // 0x6729bb9  nop [rax]
    // nop
loc_6729bc0:
    // 0x6729bc0  add r14,0x20
    // FLAGS: r14 + 32 (size=8)
    cf = (r14 + 32 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((r14 + 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r14 + 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r14 ^ 32) & 0x8000000000000000) == 0 && ((r14 ^ (r14+32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r14 = (r14 + 32);
    // 0x6729bc4  cmp r14,rdi
    // FLAGS: Cmp r14 rdi (size=8)
    cf = (r14 < rdi) ? 1 : 0;
    zf = ((r14 - rdi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r14 - rdi) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r14 ^ rdi) & 0x8000000000000000) != 0 && ((r14 ^ (r14-rdi)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6729bc7  je short 0x6729BE7
    if (zf) goto loc_6729be7;
loc_6729bc9:
    // 0x6729bc9  mov rcx,[r14+8]
    rcx = R64(r14 + 8);
    // 0x6729bcd  test rcx,rcx
    // FLAGS: Test rcx rcx (size=8)
    cf = 0; of = 0;
    zf = ((rcx & rcx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx & rcx) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6729bd0  je short 0x6729BC0
    if (zf) goto loc_6729bc0;
    // 0x6729bd2  lock dec dword ptr [rcx+0xC]
    // FLAGS: Dec (size=4)
    zf = ((R32(rcx + 12) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rcx + 12) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rcx + 12) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rcx + 12, (R32(rcx + 12) - 1));
    // 0x6729bd6  jne short 0x6729BC0
    if (!zf) goto loc_6729bc0;
    // 0x6729bd8  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6729bdb  mov rax,[rax+8]
    rax = R64(rax + 8);
    // 0x6729bdf  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6729be5  jmp short 0x6729BC0
    goto loc_6729bc0;
loc_6729be7:
    // 0x6729be7  mov r14,[rbp+0x7E0]
    r14 = R64(rbp + 2016);
loc_6729bee:
    // 0x6729bee  mov rdx,[rbp+0x7F0]
    rdx = R64(rbp + 2032);
    // 0x6729bf5  sub rdx,r14
    // FLAGS: rdx - r14 (size=8)
    cf = (rdx < r14) ? 1 : 0;
    zf = ((rdx - r14) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - r14) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ r14) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-r14)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rdx = (rdx - r14);
    // 0x6729bf8  cmp rdx,0x1000
    // FLAGS: Cmp rdx 4096 (size=8)
    cf = (rdx < 4096) ? 1 : 0;
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4096) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4096)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6729bff  jb short 0x6729C1D
    if (cf) goto loc_6729c1d;
    // 0x6729c01  mov rax,[r14-8]
    rax = R64(r14 + -8);
    // 0x6729c05  add r14,0xFFFFFFFFFFFFFFF8
    // FLAGS: r14 + 18446744073709551608 (size=8)
    cf = (r14 + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((r14 + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r14 + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r14 ^ 18446744073709551608) & 0x8000000000000000) == 0 && ((r14 ^ (r14+18446744073709551608)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r14 = (r14 + 18446744073709551608);
    // 0x6729c09  sub r14,rax
    // FLAGS: r14 - rax (size=8)
    cf = (r14 < rax) ? 1 : 0;
    zf = ((r14 - rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r14 - rax) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r14 ^ rax) & 0x8000000000000000) != 0 && ((r14 ^ (r14-rax)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r14 = (r14 - rax);
    // 0x6729c0c  cmp r14,0x20
    // FLAGS: Cmp r14 32 (size=8)
    cf = (r14 < 32) ? 1 : 0;
    zf = ((r14 - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r14 - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r14 ^ 32) & 0x8000000000000000) != 0 && ((r14 ^ (r14-32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6729c10  jae 0x672A337
    // DECISION: jcc to 0x672a337 outside function
    if (!cf) { /* boundary */ }
    // 0x6729c16  add rdx,0x27
    // FLAGS: rdx + 39 (size=8)
    cf = (rdx + 39 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rdx + 39) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx + 39) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 39) & 0x8000000000000000) == 0 && ((rdx ^ (rdx+39)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rdx = (rdx + 39);
    // 0x6729c1a  mov r14,rax
    r14 = rax;
loc_6729c1d:
    // 0x6729c1d  mov rcx,r14
    rcx = r14;
    // 0x6729c20  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_6729c25:
    // 0x6729c25  mov rax,[rbp+0x558]
    rax = R64(rbp + 1368);
    // 0x6729c2c  cmp [rbp+0x818],rax
    // FLAGS: Cmp R64(rbp + 2072) rax (size=8)
    cf = (R64(rbp + 2072) < rax) ? 1 : 0;
    zf = ((R64(rbp + 2072) - rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(rbp + 2072) - rax) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(rbp + 2072) ^ rax) & 0x8000000000000000) != 0 && ((R64(rbp + 2072) ^ (R64(rbp + 2072)-rax)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6729c33  jne 0x672A18C
    // DECISION: jcc to 0x672a18c outside function
    if (!zf) { /* boundary */ }
loc_6729c39:
    // 0x6729c39  mov rax,[rbp+0x808]
    rax = R64(rbp + 2056);
    // 0x6729c40  mov rcx,[rax+0x10]
    rcx = R64(rax + 16);
    // 0x6729c44  mov eax,0x9D0
    rax = (uint64_t)(uint32_t)(2512);
    // 0x6729c49  add rcx,rax
    // FLAGS: rcx + rax (size=8)
    cf = (rcx + rax > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + rax) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ rax) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+rax)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + rax);
    // 0x6729c4c  call 0x5ABA5C0
    // DECISION: call to sub_5aba5c0 (0x5aba5c0) - not yet lifted; modeled as external call
    rax = raw_call_5aba5c0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6729c51  nop
    // nop
    // 0x6729c52  mov r14,rax
    r14 = rax;
    // 0x6729c55  lea rax,[rbp+0x568]
    rax = rbp + 1384;
    // 0x6729c5c  movups [rax+0xB0],xmm6
    WXmm(rax + 176, xmm6);
    // 0x6729c63  movups [rax+0xA0],xmm6
    WXmm(rax + 160, xmm6);
    // 0x6729c6a  movups [rax+0x90],xmm6
    WXmm(rax + 144, xmm6);
    // 0x6729c71  movups [rax+0x80],xmm6
    WXmm(rax + 128, xmm6);
    // 0x6729c78  movups [rax+0x70],xmm6
    WXmm(rax + 112, xmm6);
    // 0x6729c7c  movups [rax+0x60],xmm6
    WXmm(rax + 96, xmm6);
    // 0x6729c80  movups [rax+0x50],xmm6
    WXmm(rax + 80, xmm6);
    // 0x6729c84  movups [rax+0x40],xmm6
    WXmm(rax + 64, xmm6);
    // 0x6729c88  movups [rax+0x30],xmm6
    WXmm(rax + 48, xmm6);
    // 0x6729c8c  movups [rax+0x20],xmm6
    WXmm(rax + 32, xmm6);
    // 0x6729c90  movups [rax+0x10],xmm6
    WXmm(rax + 16, xmm6);
    // 0x6729c94  movups [rax],xmm6
    WXmm(rax, xmm6);
    // 0x6729c97  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6729c9e  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6729ca1  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6729ca5  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x6729ca7  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6729cad  nop
    // nop
    // 0x6729cae  mov [rbp+0x818],al
    W8(rbp + 2072, (uint8_t)rax);
    // 0x6729cb4  mov rdx,[r14+0x8A8]
    rdx = R64(r14 + 2216);
    // 0x6729cbb  cmp rdx,[r14+0x8B0]
    // FLAGS: Cmp rdx R64(r14 + 2224) (size=8)
    cf = (rdx < R64(r14 + 2224)) ? 1 : 0;
    zf = ((rdx - R64(r14 + 2224)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - R64(r14 + 2224)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ R64(r14 + 2224)) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-R64(r14 + 2224))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6729cc2  je short 0x6729CD8
    if (zf) goto loc_6729cd8;
    // 0x6729cc4  movzx eax,word ptr [rbp+0x500]
    rax = (uint64_t)(uint32_t)((uint64_t)(R16(rbp + 1280)));
    // 0x6729ccb  mov [rdx],ax
    W16(rdx, (uint16_t)rax);
    // 0x6729cce  add qword ptr [r14+0x8A8],2
    // FLAGS: R64(r14 + 2216) + 2 (size=8)
    cf = (R64(r14 + 2216) + 2 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((R64(r14 + 2216) + 2) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(r14 + 2216) + 2) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(r14 + 2216) ^ 2) & 0x8000000000000000) == 0 && ((R64(r14 + 2216) ^ (R64(r14 + 2216)+2)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    W64(r14 + 2216, (R64(r14 + 2216) + 2));
    // 0x6729cd6  jmp short 0x6729CEC
    goto loc_6729cec;
loc_6729cd8:
    // 0x6729cd8  lea rcx,[r14+0x8A0]
    rcx = r14 + 2208;
    // 0x6729cdf  lea r8,[rbp+0x500]
    r8 = rbp + 1280;
    // 0x6729ce6  call 0x1EF6F90
    // DECISION: call to sub_1ef6f90 (0x1ef6f90) - not yet lifted; modeled as external call
    rax = raw_call_1ef6f90(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6729ceb  nop
    // nop
loc_6729cec:
    // 0x6729cec  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6729cf3  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6729cf6  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6729cfa  movzx edx,byte ptr [rbp+0x818]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2072)));
    // 0x6729d01  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6729d07  nop
    // nop
    // 0x6729d08  mov qword ptr [rbp+0x560],1
    W64(rbp + 1376, 1);
    // 0x6729d13  mov eax,[r14+0x8A8]
    rax = (uint64_t)(uint32_t)(R32(r14 + 2216));
    // 0x6729d1a  sub eax,[r14+0x8A0]
    // FLAGS: rax - R32(r14 + 2208) (size=4)
    cf = (rax < R32(r14 + 2208)) ? 1 : 0;
    zf = ((rax - R32(r14 + 2208)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - R32(r14 + 2208)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(r14 + 2208)) & 0x8000000000000000) != 0 && ((rax ^ (rax-R32(r14 + 2208))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - R32(r14 + 2208)));
    // 0x6729d21  shr eax,1
    // SHIFT flags approximate
    cf = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax >> 1));
    // 0x6729d23  dec eax
    // FLAGS: Dec (size=4)
    zf = ((rax - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (rax == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - 1));
    // 0x6729d25  mov [rbp+0x570],ax
    W16(rbp + 1392, (uint16_t)rax);
    // 0x6729d2c  mov rcx,[0x1233E1B0]
    rcx = R64(rip + 305390000);
    // 0x6729d33  mov rax,[rcx]
    rax = R64(rcx);
    // 0x6729d36  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x6729d3a  mov dl,0x4A
    rdx = (uint64_t)(uint8_t)(74);
    // 0x6729d3c  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x6729d42  nop
    // nop
    // 0x6729d43  mov [rbp+0x818],al
    W8(rbp + 2072, (uint8_t)rax);
    // 0x6729d49  mov rdx,[r14+0x758]
    rdx = R64(r14 + 1880);
    // 0x6729d50  cmp rdx,[r14+0x760]
    // FLAGS: Cmp rdx R64(r14 + 1888) (size=8)
    cf = (rdx < R64(r14 + 1888)) ? 1 : 0;
    zf = ((rdx - R64(r14 + 1888)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - R64(r14 + 1888)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ R64(r14 + 1888)) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-R64(r14 + 1888))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x6729d57  je short 0x6729DD5
    if (zf) goto loc_6729dd5;
    // 0x6729d59  lea rcx,[rbp+0x4A8]
    rcx = rbp + 1192;
    // 0x6729d60  mov eax,[rcx+0x10]
    rax = (uint64_t)(uint32_t)(R32(rcx + 16));
    // 0x6729d63  mov [rdx+0x10],eax
    W32(rdx + 16, (uint32_t)rax);
    // 0x6729d66  movups xmm0,[rcx]
    xmm0 = RXmm(rcx);
    // 0x6729d69  movups [rdx],xmm0
    WXmm(rdx, xmm0);
    // 0x6729d6c  movzx eax,byte ptr [rbp+0x4BC]
    rax = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 1212)));
    // 0x6729d73  mov [rdx+0x14],al
    W8(rdx + 20, (uint8_t)rax);
    // 0x6729d76  movss xmm0,[rbp+0x4C0]
    xmm0 = RXmm(rbp + 1216);
    // 0x6729d7e  movss [rdx+0x18],xmm0
    WXmm(rdx + 24, xmm0);
    // 0x6729d83  movss xmm0,[rbp+0x4C4]
    xmm0 = RXmm(rbp + 1220);
    // 0x6729d8b  movss [rdx+0x1C],xmm0
    WXmm(rdx + 28, xmm0);
    // 0x6729d90  movss xmm0,[rbp+0x4C8]
    xmm0 = RXmm(rbp + 1224);
    // 0x6729d98  movss [rdx+0x20],xmm0
    WXmm(rdx + 32, xmm0);
    // 0x6729d9d  movss xmm0,[rbp+0x4CC]
    xmm0 = RXmm(rbp + 1228);
    // 0x6729da5  movss [rdx+0x24],xmm0
    WXmm(rdx + 36, xmm0);
    // 0x6729daa  movups xmm0,[rbx+0x80]
    xmm0 = RXmm(rbx + 128);
    // 0x6729db1  movups xmm1,[rbx+0x90]
    xmm1 = RXmm(rbx + 144);
    // 0x6729db8  movups xmm2,[rbx+0x9F]
    xmm2 = RXmm(rbx + 159);
    // 0x6729dbf  movups [rdx+0x28],xmm0
    WXmm(rdx + 40, xmm0);
    // 0x6729dc3  movups [rdx+0x38],xmm1
    WXmm(rdx + 56, xmm1);
    // 0x6729dc7  movups [rdx+0x47],xmm2
    WXmm(rdx + 71, xmm2);
    // 0x6729dcb  add qword ptr [r14+0x758],0x58
    // FLAGS: R64(r14 + 1880) + 88 (size=8)
    cf = (R64(r14 + 1880) + 88 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((R64(r14 + 1880) + 88) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(r14 + 1880) + 88) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(r14 + 1880) ^ 88) & 0x8000000000000000) == 0 && ((R64(r14 + 1880) ^ (R64(r14 + 1880)+88)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    W64(r14 + 1880, (R64(r14 + 1880) + 88));
    // 0x6729dd3  jmp short 0x6729DE9
    // DECISION: jmp to sub_6729de9 (0x6729de9) outside function
    // goto boundary_6729de9;
loc_6729dd5:
    // 0x6729dd5  (bad)
    // UNMODELED: 0x6729dd5 INVALID
    // function end
    return rax;
}

// DECISIONS
// - Stack frame base unknown: rsp initial value not modeled.
// - Memory model wraps at 16MB: addresses >0xFFFFFF alias.
// - XMM operations partially modeled (mov, xorps only).
// - Flag computations exact for ADD/SUB/CMP/TEST/AND/OR/XOR/INC/DEC/NEG/SHL/SHR/SAR; approximate for others.
// - Call targets: direct calls to known lift-set callees use lifted names; others marked DECISION.
// - Indirect calls/jumps: target unknown at lift time (DECISION).
