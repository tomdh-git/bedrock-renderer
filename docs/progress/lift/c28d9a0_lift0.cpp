// LIFT 0xc28d9a0 size 0x825 1.26.62.01 lift0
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

extern "C" uint64_t lift0_c28d9a0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3) {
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
    extern "C" uint64_t raw_call_eec73f0(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_e935700(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_eec7570(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_eec6ec0(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_bc431b0(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_56bd700(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_9bc830(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_75720(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_via_mem(uint64_t, uint64_t, uint64_t, uint64_t);
    
    // 0xc28d9a0  push rbp
    rsp -= 8; W64(rsp, rbp);
    // 0xc28d9a1  push r15
    rsp -= 8; W64(rsp, r15);
    // 0xc28d9a3  push r14
    rsp -= 8; W64(rsp, r14);
    // 0xc28d9a5  push r13
    rsp -= 8; W64(rsp, r13);
    // 0xc28d9a7  push r12
    rsp -= 8; W64(rsp, r12);
    // 0xc28d9a9  push rsi
    rsp -= 8; W64(rsp, rsi);
    // 0xc28d9aa  push rdi
    rsp -= 8; W64(rsp, rdi);
    // 0xc28d9ab  push rbx
    rsp -= 8; W64(rsp, rbx);
    // 0xc28d9ac  sub rsp,0x1D8
    // FLAGS: rsp - 472 (size=8)
    cf = (rsp < 472) ? 1 : 0;
    zf = ((rsp - 472) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rsp - 472) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rsp ^ 472) & 0x8000000000000000) != 0 && ((rsp ^ (rsp-472)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rsp = (rsp - 472);
    // 0xc28d9b3  lea rbp,[rsp+0x80]
    rbp = rsp + 128;
    // 0xc28d9bb  movaps [rbp+0x140],xmm13
    WXmm(rbp + 320, xmm13);
    // 0xc28d9c3  movaps [rbp+0x130],xmm12
    WXmm(rbp + 304, xmm12);
    // 0xc28d9cb  movaps [rbp+0x120],xmm11
    WXmm(rbp + 288, xmm11);
    // 0xc28d9d3  movaps [rbp+0x110],xmm10
    WXmm(rbp + 272, xmm10);
    // 0xc28d9db  movaps [rbp+0x100],xmm9
    WXmm(rbp + 256, xmm9);
    // 0xc28d9e3  movaps [rbp+0xF0],xmm8
    WXmm(rbp + 240, xmm8);
    // 0xc28d9eb  movaps [rbp+0xE0],xmm7
    WXmm(rbp + 224, xmm7);
    // 0xc28d9f2  movaps [rbp+0xD0],xmm6
    WXmm(rbp + 208, xmm6);
    // 0xc28d9f9  mov qword ptr [rbp+0xC8],0xFFFFFFFFFFFFFFFE
    W64(rbp + 200, 18446744073709551614);
    // 0xc28da04  mov rsi,rcx
    rsi = rcx;
    // 0xc28da07  mov eax,edx
    rax = (uint64_t)(uint32_t)((uint32_t)rdx);
    // 0xc28da09  xor al,1
    // FLAGS: rax ^ 1 (size=1)
    cf = 0; of = 0;
    zf = ((rax ^ 1) & 0xFF) == 0 ? 1 : 0;
    sf = ((rax ^ 1) & 0x80) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint8_t)((rax ^ 1));
    // 0xc28da0b  or al,[rcx]
    // FLAGS: rax | R8(rcx) (size=1)
    cf = 0; of = 0;
    zf = ((rax | R8(rcx)) & 0xFF) == 0 ? 1 : 0;
    sf = ((rax | R8(rcx)) & 0x80) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint8_t)((rax | R8(rcx)));
    // 0xc28da0d  mov [rbp+0xC6],al
    W8(rbp + 198, (uint8_t)rax);
    // 0xc28da13  test al,1
    // FLAGS: Test (uint8_t)rax 1 (size=1)
    cf = 0; of = 0;
    zf = (((uint8_t)rax & 1) & 0xFF) == 0 ? 1 : 0;
    sf = (((uint8_t)rax & 1) & 0x80) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xc28da15  jne 0xC28DFAC
    if (!zf) goto loc_c28dfac;
    // 0xc28da1b  mov [rbp+0xC7],dl
    W8(rbp + 199, (uint8_t)rdx);
    // 0xc28da21  mov [rbp+0xC0],r8d
    W32(rbp + 192, (uint32_t)r8);
    // 0xc28da28  movss xmm6,[rbp+0x1C0]
    xmm6 = RXmm(rbp + 448);
    // 0xc28da30  movzx edi,word ptr [r9]
    rdi = (uint64_t)(uint32_t)((uint64_t)(R16(r9)));
    // 0xc28da34  movzx ecx,word ptr [r9+2]
    rcx = (uint64_t)(uint32_t)((uint64_t)(R16(r9 + 2)));
    // 0xc28da39  mov dword ptr [rbp+0x83],0
    W32(rbp + 131, (uint32_t)0);
    // 0xc28da43  mov dword ptr [rbp+0x80],0
    W32(rbp + 128, (uint32_t)0);
    // 0xc28da4d  mov rax,0x100000001
    rax = 4294967297;
    // 0xc28da57  mov [rbp+0x88],rax
    W64(rbp + 136, rax);
    // 0xc28da5e  xorps xmm12,xmm12
    xmm12 = xmm12;
    // 0xc28da62  movups [rbp+0x90],xmm12
    WXmm(rbp + 144, xmm12);
    // 0xc28da6a  mov qword ptr [rbp+0xA0],0
    W64(rbp + 160, 0);
    // 0xc28da75  mov qword ptr [rbp+0xA8],0xF
    W64(rbp + 168, 15);
    // 0xc28da80  mov byte ptr [rbp+0xB5],0
    W8(rbp + 181, (uint8_t)0);
    // 0xc28da87  mov [rbp+0x7C],ecx
    W32(rbp + 124, (uint32_t)rcx);
    // 0xc28da8a  mov [rbp+0x78],edi
    W32(rbp + 120, (uint32_t)rdi);
    // 0xc28da8d  mov dword ptr [rbp+0x80],0x1C
    W32(rbp + 128, (uint32_t)28);
    // 0xc28da97  mov dword ptr [rbp+0xB0],4
    W32(rbp + 176, (uint32_t)4);
    // 0xc28daa1  mov byte ptr [rbp+0x84],2
    W8(rbp + 132, (uint8_t)2);
    // 0xc28daa8  mov [rbp+0xBC],ecx
    W32(rbp + 188, (uint32_t)rcx);
    // 0xc28daae  cvtsi2ss xmm7,ecx
    // UNMODELED: Cvtsi2ss (xmm<->gpr conversion)
    // 0xc28dab2  movss xmm8,[0xF0A3FD0]
    xmm8 = RXmm(rip + 252329936);
    // 0xc28dabb  movaps xmm0,xmm7
    xmm0 = xmm7;
    // 0xc28dabe  mulss xmm0,xmm8
    // UNMODELED: 0xc28dabe Mulss
    // 0xc28dac3  mulss xmm0,xmm6
    // UNMODELED: 0xc28dac3 Mulss
    // 0xc28dac7  call 0xEEC73F0
    // DECISION: call to sub_eec73f0 (0xeec73f0) - not yet lifted; modeled as external call
    rax = raw_call_eec73f0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xc28dacc  mov [rbp+0xB8],edi
    W32(rbp + 184, (uint32_t)rdi);
    // 0xc28dad2  cvtsi2ss xmm13,edi
    // UNMODELED: Cvtsi2ss (xmm<->gpr conversion)
    // 0xc28dad7  cvttss2si rax,xmm0
    // UNMODELED: 0xc28dad7 Cvttss2si
    // 0xc28dadc  mov [rbp+8],rax
    W64(rbp + 8, rax);
    // 0xc28dae0  mulss xmm8,xmm13
    // UNMODELED: 0xc28dae0 Mulss
    // 0xc28dae5  mulss xmm8,xmm6
    // UNMODELED: 0xc28dae5 Mulss
    // 0xc28daea  movaps xmm0,xmm8
    xmm0 = xmm8;
    // 0xc28daee  call 0xEEC73F0
    // DECISION: call to sub_eec73f0 (0xeec73f0) - not yet lifted; modeled as external call
    rax = raw_call_eec73f0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xc28daf3  cvttss2si rax,xmm0
    // UNMODELED: 0xc28daf3 Cvttss2si
    // 0xc28daf8  mov [rbp+0x10],rax
    W64(rbp + 16, rax);
    // 0xc28dafc  movss xmm8,[0xEEE7C00]
    xmm8 = RXmm(rip + 250510336);
    // 0xc28db05  movaps xmm9,xmm7
    xmm9 = xmm7;
    // 0xc28db09  mulss xmm9,xmm8
    // UNMODELED: 0xc28db09 Mulss
    // 0xc28db0e  movaps xmm0,xmm6
    xmm0 = xmm6;
    // 0xc28db11  mulss xmm0,xmm9
    // UNMODELED: 0xc28db11 Mulss
    // 0xc28db16  call 0xEEC73F0
    // DECISION: call to sub_eec73f0 (0xeec73f0) - not yet lifted; modeled as external call
    rax = raw_call_eec73f0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xc28db1b  cvttss2si rax,xmm0
    // UNMODELED: 0xc28db1b Cvttss2si
    // 0xc28db20  mov [rbp+0x18],rax
    W64(rbp + 24, rax);
    // 0xc28db24  mulss xmm8,xmm13
    // UNMODELED: 0xc28db24 Mulss
    // 0xc28db29  movaps xmm0,xmm6
    xmm0 = xmm6;
    // 0xc28db2c  mulss xmm0,xmm8
    // UNMODELED: 0xc28db2c Mulss
    // 0xc28db31  call 0xEEC73F0
    // DECISION: call to sub_eec73f0 (0xeec73f0) - not yet lifted; modeled as external call
    rax = raw_call_eec73f0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xc28db36  cvttss2si rax,xmm0
    // UNMODELED: 0xc28db36 Cvttss2si
    // 0xc28db3b  mov [rbp+0x20],rax
    W64(rbp + 32, rax);
    // 0xc28db3f  movss xmm10,[0xEF40D30]
    xmm10 = RXmm(rip + 250875184);
    // 0xc28db48  movaps xmm11,xmm7
    xmm11 = xmm7;
    // 0xc28db4c  mulss xmm11,xmm10
    // UNMODELED: 0xc28db4c Mulss
    // 0xc28db51  movaps xmm0,xmm6
    xmm0 = xmm6;
    // 0xc28db54  mulss xmm0,xmm11
    // UNMODELED: 0xc28db54 Mulss
    // 0xc28db59  call 0xEEC73F0
    // DECISION: call to sub_eec73f0 (0xeec73f0) - not yet lifted; modeled as external call
    rax = raw_call_eec73f0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xc28db5e  cvttss2si rax,xmm0
    // UNMODELED: 0xc28db5e Cvttss2si
    // 0xc28db63  mov [rbp+0x28],rax
    W64(rbp + 40, rax);
    // 0xc28db67  mulss xmm10,xmm13
    // UNMODELED: 0xc28db67 Mulss
    // 0xc28db6c  movaps xmm0,xmm6
    xmm0 = xmm6;
    // 0xc28db6f  mulss xmm0,xmm10
    // UNMODELED: 0xc28db6f Mulss
    // 0xc28db74  call 0xEEC73F0
    // DECISION: call to sub_eec73f0 (0xeec73f0) - not yet lifted; modeled as external call
    rax = raw_call_eec73f0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xc28db79  cvttss2si rax,xmm0
    // UNMODELED: 0xc28db79 Cvttss2si
    // 0xc28db7e  mov [rbp+0x30],rax
    W64(rbp + 48, rax);
    // 0xc28db82  movaps xmm0,xmm9
    xmm0 = xmm9;
    // 0xc28db86  call 0xEEC73F0
    // DECISION: call to sub_eec73f0 (0xeec73f0) - not yet lifted; modeled as external call
    rax = raw_call_eec73f0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xc28db8b  cvttss2si rax,xmm0
    // UNMODELED: 0xc28db8b Cvttss2si
    // 0xc28db90  mov [rbp+0x38],rax
    W64(rbp + 56, rax);
    // 0xc28db94  movaps xmm0,xmm8
    xmm0 = xmm8;
    // 0xc28db98  call 0xEEC73F0
    // DECISION: call to sub_eec73f0 (0xeec73f0) - not yet lifted; modeled as external call
    rax = raw_call_eec73f0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xc28db9d  cvttss2si rax,xmm0
    // UNMODELED: 0xc28db9d Cvttss2si
    // 0xc28dba2  mov [rbp+0x40],rax
    W64(rbp + 64, rax);
    // 0xc28dba6  movaps xmm0,xmm11
    xmm0 = xmm11;
    // 0xc28dbaa  call 0xEEC73F0
    // DECISION: call to sub_eec73f0 (0xeec73f0) - not yet lifted; modeled as external call
    rax = raw_call_eec73f0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xc28dbaf  cvttss2si rax,xmm0
    // UNMODELED: 0xc28dbaf Cvttss2si
    // 0xc28dbb4  mov [rbp+0x48],rax
    W64(rbp + 72, rax);
    // 0xc28dbb8  movaps xmm0,xmm10
    xmm0 = xmm10;
    // 0xc28dbbc  call 0xEEC73F0
    // DECISION: call to sub_eec73f0 (0xeec73f0) - not yet lifted; modeled as external call
    rax = raw_call_eec73f0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xc28dbc1  cvttss2si rax,xmm0
    // UNMODELED: 0xc28dbc1 Cvttss2si
    // 0xc28dbc6  mov [rbp+0x50],rax
    W64(rbp + 80, rax);
    // 0xc28dbca  mulss xmm7,xmm6
    // UNMODELED: 0xc28dbca Mulss
    // 0xc28dbce  movaps xmm0,xmm7
    xmm0 = xmm7;
    // 0xc28dbd1  call 0xEEC73F0
    // DECISION: call to sub_eec73f0 (0xeec73f0) - not yet lifted; modeled as external call
    rax = raw_call_eec73f0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xc28dbd6  cvttss2si rax,xmm0
    // UNMODELED: 0xc28dbd6 Cvttss2si
    // 0xc28dbdb  mov [rbp-8],rax
    W64(rbp + -8, rax);
    // 0xc28dbdf  mulss xmm6,xmm13
    // UNMODELED: 0xc28dbdf Mulss
    // 0xc28dbe4  movaps xmm0,xmm6
    xmm0 = xmm6;
    // 0xc28dbe7  call 0xEEC73F0
    // DECISION: call to sub_eec73f0 (0xeec73f0) - not yet lifted; modeled as external call
    rax = raw_call_eec73f0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xc28dbec  cvttss2si rax,xmm0
    // UNMODELED: 0xc28dbec Cvttss2si
    // 0xc28dbf1  mov [rbp],rax
    W64(rbp, rax);
    // 0xc28dbf5  mov [rbp+0x58],rsi
    W64(rbp + 88, rsi);
    // 0xc28dbf9  lea rax,[rsi+0xC8]
    rax = rsi + 200;
    // 0xc28dc00  mov [rbp-0x10],rax
    W64(rbp + -16, rax);
    // 0xc28dc04  xor edi,edi
    // FLAGS: rdi ^ (uint32_t)rdi (size=4)
    cf = 0; of = 0;
    zf = ((rdi ^ (uint32_t)rdi) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi ^ (uint32_t)rdi) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rdi = (uint64_t)(uint32_t)((rdi ^ (uint32_t)rdi));
    // 0xc28dc06  jmp short 0xC28DC21
    goto loc_c28dc21;
    // 0xc28dc08  nop [rax+rax]
    // nop
loc_c28dc10:
    // 0xc28dc10  add rax,0x28
    // FLAGS: rax + 40 (size=8)
    cf = (rax + 40 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + 40) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + 40) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 40) & 0x8000000000000000) == 0 && ((rax ^ (rax+40)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + 40);
    // 0xc28dc14  mov rdx,rax
    rdx = rax;
    // 0xc28dc17  mov rcx,r8
    rcx = r8;
loc_c28dc1a:
    // 0xc28dc1a  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_c28dc1f:
    // 0xc28dc1f  inc edi
    // FLAGS: Inc (size=4)
    zf = ((rdi + 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi + 1) & 0x80000000) != 0 ? 1 : 0;
    of = (rdi == 0x7FFFFFFF) ? 1 : 0;
    cf = 0; // INC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rdi = (uint64_t)(uint32_t)((rdi + 1));
loc_c28dc21:
    // 0xc28dc21  cmp edi,0x4A
    // FLAGS: Cmp (uint32_t)rdi 74 (size=4)
    cf = ((uint32_t)rdi < 74) ? 1 : 0;
    zf = (((uint32_t)rdi - 74) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = (((uint32_t)rdi - 74) & 0x80000000) != 0 ? 1 : 0;
    of = ((((uint32_t)rdi ^ 74) & 0x8000000000000000) != 0 && (((uint32_t)rdi ^ ((uint32_t)rdi-74)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xc28dc24  jae 0xC28DF4C
    if (!cf) goto loc_c28df4c;
    // 0xc28dc2a  mov esi,edi
    rsi = (uint64_t)(uint32_t)((uint32_t)rdi);
    // 0xc28dc2c  lea rax,[0xF4798E0]
    rax = 256350432;
    // 0xc28dc33  mov r14,[rax+rsi*8]
    r14 = R64(rax + (rsi * 8));
    // 0xc28dc37  movaps [rbp-0x50],xmm12
    WXmm(rbp + -80, xmm12);
    // 0xc28dc3c  mov rcx,r14
    rcx = r14;
    // 0xc28dc3f  call 0xEEC7570
    // DECISION: call to sub_eec7570 (0xeec7570) - not yet lifted; modeled as external call
    rax = raw_call_eec7570(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xc28dc44  test rax,rax
    // FLAGS: Test rax rax (size=8)
    cf = 0; of = 0;
    zf = ((rax & rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax & rax) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xc28dc47  js 0xC28E1A5
    if (sf) goto loc_c28e1a5;
    // 0xc28dc4d  mov rbx,rax
    rbx = rax;
    // 0xc28dc50  mov r15d,0xF
    r15 = (uint64_t)(uint32_t)(15);
    // 0xc28dc56  lea r12,[rbp-0x50]
    r12 = rbp + -80;
    // 0xc28dc5a  cmp rax,0x10
    // FLAGS: Cmp rax 16 (size=8)
    cf = (rax < 16) ? 1 : 0;
    zf = ((rax - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 16) & 0x8000000000000000) != 0 && ((rax ^ (rax-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xc28dc5e  jb short 0xC28DCDE
    if (cf) goto loc_c28dcde;
    // 0xc28dc60  mov rdx,rbx
    rdx = rbx;
    // 0xc28dc63  or rdx,0xF
    // FLAGS: rdx | 15 (size=8)
    cf = 0; of = 0;
    zf = ((rdx | 15) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx | 15) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rdx = (rdx | 15);
    // 0xc28dc67  cmp rdx,0x17
    // FLAGS: Cmp rdx 23 (size=8)
    cf = (rdx < 23) ? 1 : 0;
    zf = ((rdx - 23) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 23) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 23) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-23)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xc28dc6b  mov r15d,0x16
    r15 = (uint64_t)(uint32_t)(22);
    // 0xc28dc71  cmovae r15,rdx
    // UNMODELED: 0xc28dc71 Cmovae
    // 0xc28dc75  mov rcx,[0x1233E1A8]
    rcx = R64(rip + 305389992);
    // 0xc28dc7c  mov rax,[rcx]
    rax = R64(rcx);
    // 0xc28dc7f  mov rax,[rax+8]
    rax = R64(rax + 8);
    // 0xc28dc83  cmp rdx,0xFFF
    // FLAGS: Cmp rdx 4095 (size=8)
    cf = (rdx < 4095) ? 1 : 0;
    zf = ((rdx - 4095) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4095) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4095) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4095)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xc28dc8a  jb short 0xC28DCC0
    if (cf) goto loc_c28dcc0;
    // 0xc28dc8c  lea r13,[r15+0x28]
    r13 = r15 + 40;
    // 0xc28dc90  mov rdx,r13
    rdx = r13;
    // 0xc28dc93  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xc28dc99  nop
    // nop
    // 0xc28dc9a  mov r12,rax
    r12 = rax;
    // 0xc28dc9d  test rax,rax
    // FLAGS: Test rax rax (size=8)
    cf = 0; of = 0;
    zf = ((rax & rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax & rax) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xc28dca0  je 0xC28DF2D
    if (zf) goto loc_c28df2d;
loc_c28dca6:
    // 0xc28dca6  mov rax,r12
    rax = r12;
    // 0xc28dca9  add r12,0x27
    // FLAGS: r12 + 39 (size=8)
    cf = (r12 + 39 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((r12 + 39) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r12 + 39) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r12 ^ 39) & 0x8000000000000000) == 0 && ((r12 ^ (r12+39)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r12 = (r12 + 39);
    // 0xc28dcad  and r12,0xFFFFFFFFFFFFFFE0
    // FLAGS: r12 & 18446744073709551584 (size=8)
    cf = 0; of = 0;
    zf = ((r12 & 18446744073709551584) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r12 & 18446744073709551584) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r12 = (r12 & 18446744073709551584);
    // 0xc28dcb1  mov [r12-8],rax
    W64(r12 + -8, rax);
    // 0xc28dcb6  jmp short 0xC28DCDA
    goto loc_c28dcda;
    // 0xc28dcb8  nop [rax+rax]
    // nop
loc_c28dcc0:
    // 0xc28dcc0  lea r13,[r15+1]
    r13 = r15 + 1;
    // 0xc28dcc4  mov rdx,r13
    rdx = r13;
    // 0xc28dcc7  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xc28dccd  nop
    // nop
    // 0xc28dcce  mov r12,rax
    r12 = rax;
    // 0xc28dcd1  test rax,rax
    // FLAGS: Test rax rax (size=8)
    cf = 0; of = 0;
    zf = ((rax & rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax & rax) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xc28dcd4  je 0xC28DF3B
    if (zf) goto loc_c28df3b;
loc_c28dcda:
    // 0xc28dcda  mov [rbp-0x50],r12
    W64(rbp + -80, r12);
loc_c28dcde:
    // 0xc28dcde  mov [rbp-0x40],rbx
    W64(rbp + -64, rbx);
    // 0xc28dce2  mov [rbp-0x38],r15
    W64(rbp + -56, r15);
    // 0xc28dce6  mov rcx,r12
    rcx = r12;
    // 0xc28dce9  mov rdx,r14
    rdx = r14;
    // 0xc28dcec  mov r8,rbx
    r8 = rbx;
    // 0xc28dcef  call 0xEEC6EC0
    // DECISION: call to sub_eec6ec0 (0xeec6ec0) - not yet lifted; modeled as external call
    rax = raw_call_eec6ec0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xc28dcf4  mov byte ptr [r12+rbx],0
    W8(r12 + rbx, (uint8_t)0);
    // 0xc28dcf9  mov rax,[rbp+0xA8]
    rax = R64(rbp + 168);
    // 0xc28dd00  cmp rax,0x10
    // FLAGS: Cmp rax 16 (size=8)
    cf = (rax < 16) ? 1 : 0;
    zf = ((rax - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 16) & 0x8000000000000000) != 0 && ((rax ^ (rax-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xc28dd04  jb short 0xC28DD3E
    if (cf) goto loc_c28dd3e;
    // 0xc28dd06  mov rcx,[rbp+0x90]
    rcx = R64(rbp + 144);
    // 0xc28dd0d  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xc28dd11  cmp rdx,0x1000
    // FLAGS: Cmp rdx 4096 (size=8)
    cf = (rdx < 4096) ? 1 : 0;
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4096) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4096)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xc28dd18  jb short 0xC28DD39
    if (cf) goto loc_c28dd39;
    // 0xc28dd1a  mov r8,[rcx-8]
    r8 = R64(rcx + -8);
    // 0xc28dd1e  add rcx,0xFFFFFFFFFFFFFFF8
    // FLAGS: rcx + 18446744073709551608 (size=8)
    cf = (rcx + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 18446744073709551608) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+18446744073709551608)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 18446744073709551608);
    // 0xc28dd22  sub rcx,r8
    // FLAGS: rcx - r8 (size=8)
    cf = (rcx < r8) ? 1 : 0;
    zf = ((rcx - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ r8) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - r8);
    // 0xc28dd25  cmp rcx,0x20
    // FLAGS: Cmp rcx 32 (size=8)
    cf = (rcx < 32) ? 1 : 0;
    zf = ((rcx - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 32) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xc28dd29  jae 0xC28E1AB
    if (!cf) goto loc_c28e1ab;
    // 0xc28dd2f  add rax,0x28
    // FLAGS: rax + 40 (size=8)
    cf = (rax + 40 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + 40) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + 40) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 40) & 0x8000000000000000) == 0 && ((rax ^ (rax+40)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + 40);
    // 0xc28dd33  mov rdx,rax
    rdx = rax;
    // 0xc28dd36  mov rcx,r8
    rcx = r8;
loc_c28dd39:
    // 0xc28dd39  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_c28dd3e:
    // 0xc28dd3e  movaps xmm0,[rbp-0x50]
    xmm0 = RXmm(rbp + -80);
    // 0xc28dd42  movaps xmm1,[rbp-0x40]
    xmm1 = RXmm(rbp + -64);
    // 0xc28dd46  lea rax,[rbp+0x90]
    rax = rbp + 144;
    // 0xc28dd4d  movups [rax+0x10],xmm1
    WXmm(rax + 16, xmm1);
    // 0xc28dd51  movups [rax],xmm0
    WXmm(rax, xmm0);
    // 0xc28dd54  lea rcx,[rsi+rsi*4]
    rcx = rsi + (rsi * 4);
    // 0xc28dd58  lea rax,[0xF479200]
    rax = 256348672;
    // 0xc28dd5f  mov edx,[rax+rcx*4]
    rdx = (uint64_t)(uint32_t)(R32(rax + (rcx * 4)));
    // 0xc28dd62  mov eax,[rax+rcx*4+4]
    rax = (uint64_t)(uint32_t)(R32(rax + (rcx * 4) + 4));
    // 0xc28dd66  mov [rbp+0x80],edx
    W32(rbp + 128, (uint32_t)rdx);
    // 0xc28dd6c  xor edx,edx
    // FLAGS: rdx ^ (uint32_t)rdx (size=4)
    cf = 0; of = 0;
    zf = ((rdx ^ (uint32_t)rdx) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx ^ (uint32_t)rdx) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rdx = (uint64_t)(uint32_t)((rdx ^ (uint32_t)rdx));
    // 0xc28dd6e  test edi,edi
    // FLAGS: Test (uint32_t)rdi (uint32_t)rdi (size=4)
    cf = 0; of = 0;
    zf = (((uint32_t)rdi & (uint32_t)rdi) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = (((uint32_t)rdi & (uint32_t)rdi) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xc28dd70  sete dl
    // UNMODELED: 0xc28dd70 Sete
    // 0xc28dd73  lea edx,[rdx*4+8]
    rdx = (rdx * 4) + 8;
    // 0xc28dd7a  mov [rbp+0xB0],edx
    W32(rbp + 176, (uint32_t)rdx);
    // 0xc28dd80  dec eax
    // FLAGS: Dec (size=4)
    zf = ((rax - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (rax == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - 1));
    // 0xc28dd82  cmp eax,7
    // FLAGS: Cmp (uint32_t)rax 7 (size=4)
    cf = ((uint32_t)rax < 7) ? 1 : 0;
    zf = (((uint32_t)rax - 7) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = (((uint32_t)rax - 7) & 0x80000000) != 0 ? 1 : 0;
    of = ((((uint32_t)rax ^ 7) & 0x8000000000000000) != 0 && (((uint32_t)rax ^ ((uint32_t)rax-7)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xc28dd85  ja 0xC28DE0F
    if ((!cf && !zf)) goto loc_c28de0f;
    // 0xc28dd8b  lea rdx,[0xF479B38]
    rdx = 256351032;
    // 0xc28dd92  movsxd r8,[rdx+rax*4]
    r8 = (int64_t)(int32_t)(R64(rdx + (rax * 4)));
    // 0xc28dd96  add r8,rdx
    // FLAGS: r8 + rdx (size=8)
    cf = (r8 + rdx > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((r8 + rdx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r8 + rdx) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r8 ^ rdx) & 0x8000000000000000) == 0 && ((r8 ^ (r8+rdx)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r8 = (r8 + rdx);
    // 0xc28dd99  mov rax,[rbp-8]
    rax = R64(rbp + -8);
    // 0xc28dd9d  mov rdx,[rbp]
    rdx = R64(rbp);
    // 0xc28dda1  jmp r8
    // DECISION: indirect jmp through Register
    // 0xc28dda4  mov rax,[rbp+0x48]
    rax = R64(rbp + 72);
    // 0xc28dda8  mov rcx,[rbp+0x50]
    rcx = R64(rbp + 80);
    // 0xc28ddac  mov edx,ecx
    rdx = (uint64_t)(uint32_t)((uint32_t)rcx);
    // 0xc28ddae  jmp short 0xC28DE20
    goto loc_c28de20;
    // 0xc28ddb0  mov rax,[rbp+0x18]
    rax = R64(rbp + 24);
    // 0xc28ddb4  mov rcx,[rbp+0x20]
    rcx = R64(rbp + 32);
    // 0xc28ddb8  mov edx,ecx
    rdx = (uint64_t)(uint32_t)((uint32_t)rcx);
    // 0xc28ddba  jmp short 0xC28DE20
    goto loc_c28de20;
    // 0xc28ddbc  mov rax,[rbp+0x38]
    rax = R64(rbp + 56);
    // 0xc28ddc0  mov rcx,[rbp+0x40]
    rcx = R64(rbp + 64);
    // 0xc28ddc4  mov edx,ecx
    rdx = (uint64_t)(uint32_t)((uint32_t)rcx);
    // 0xc28ddc6  jmp short 0xC28DE20
    goto loc_c28de20;
    // 0xc28ddc8  mov rax,[rbp+0x28]
    rax = R64(rbp + 40);
    // 0xc28ddcc  mov rcx,[rbp+0x30]
    rcx = R64(rbp + 48);
    // 0xc28ddd0  mov edx,ecx
    rdx = (uint64_t)(uint32_t)((uint32_t)rcx);
    // 0xc28ddd2  jmp short 0xC28DE20
    goto loc_c28de20;
    // 0xc28ddd4  lea rax,[0xF479200]
    rax = 256348672;
    // 0xc28dddb  lea rax,[rax+rcx*4]
    rax = rax + (rcx * 4);
    // 0xc28dddf  mov rcx,[rax+8]
    rcx = R64(rax + 8);
    // 0xc28dde3  mov [rbp+0x78],rcx
    W64(rbp + 120, rcx);
    // 0xc28dde7  mov eax,[rax+0x10]
    rax = (uint64_t)(uint32_t)(R32(rax + 16));
    // 0xc28ddea  mov [rbp+0x88],eax
    W32(rbp + 136, (uint32_t)rax);
    // 0xc28ddf0  cmp edi,0x30
    // FLAGS: Cmp (uint32_t)rdi 48 (size=4)
    cf = ((uint32_t)rdi < 48) ? 1 : 0;
    zf = (((uint32_t)rdi - 48) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = (((uint32_t)rdi - 48) & 0x80000000) != 0 ? 1 : 0;
    of = ((((uint32_t)rdi ^ 48) & 0x8000000000000000) != 0 && (((uint32_t)rdi ^ ((uint32_t)rdi-48)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xc28ddf3  je short 0xC28DE2B
    if (zf) goto loc_c28de2b;
    // 0xc28ddf5  jmp short 0xC28DE35
    goto loc_c28de35;
    // 0xc28ddf7  mov edx,0x100
    rdx = (uint64_t)(uint32_t)(256);
    // 0xc28ddfc  mov eax,1
    rax = (uint64_t)(uint32_t)(1);
    // 0xc28de01  jmp short 0xC28DE20
    goto loc_c28de20;
    // 0xc28de03  mov rax,[rbp+8]
    rax = R64(rbp + 8);
    // 0xc28de07  mov rcx,[rbp+0x10]
    rcx = R64(rbp + 16);
    // 0xc28de0b  mov edx,ecx
    rdx = (uint64_t)(uint32_t)((uint32_t)rcx);
    // 0xc28de0d  jmp short 0xC28DE20
    goto loc_c28de20;
loc_c28de0f:
    // 0xc28de0f  mov eax,[rbp+0xBC]
    rax = (uint64_t)(uint32_t)(R32(rbp + 188));
    // 0xc28de15  mov edx,[rbp+0xB8]
    rdx = (uint64_t)(uint32_t)(R32(rbp + 184));
    // 0xc28de1b  nop [rax+rax]
    // nop
loc_c28de20:
    // 0xc28de20  mov [rbp+0x7C],eax
    W32(rbp + 124, (uint32_t)rax);
    // 0xc28de23  mov [rbp+0x78],edx
    W32(rbp + 120, (uint32_t)rdx);
    // 0xc28de26  cmp edi,0x30
    // FLAGS: Cmp (uint32_t)rdi 48 (size=4)
    cf = ((uint32_t)rdi < 48) ? 1 : 0;
    zf = (((uint32_t)rdi - 48) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = (((uint32_t)rdi - 48) & 0x80000000) != 0 ? 1 : 0;
    of = ((((uint32_t)rdi ^ 48) & 0x8000000000000000) != 0 && (((uint32_t)rdi ^ ((uint32_t)rdi-48)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xc28de29  jne short 0xC28DE35
    if (!zf) goto loc_c28de35;
loc_c28de2b:
    // 0xc28de2b  mov dword ptr [rbp+0xB0],0
    W32(rbp + 176, (uint32_t)0);
loc_c28de35:
    // 0xc28de35  mov dword ptr [rbp+0x8C],1
    W32(rbp + 140, (uint32_t)1);
    // 0xc28de3f  lea rcx,[rbp-0x50]
    rcx = rbp + -80;
    // 0xc28de43  lea rdx,[rbp+0x78]
    rdx = rbp + 120;
    // 0xc28de47  call 0xBC431B0
    // DECISION: call to sub_bc431b0 (0xbc431b0) - not yet lifted; modeled as external call
    rax = raw_call_bc431b0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xc28de4c  nop
    // nop
    // 0xc28de4d  mov rcx,[rbp+0x1C8]
    rcx = R64(rbp + 456);
    // 0xc28de54  lea rdx,[rbp+0x60]
    rdx = rbp + 96;
    // 0xc28de58  lea r8,[rbp-0x50]
    r8 = rbp + -80;
    // 0xc28de5c  call 0x56BD700
    // DECISION: call to sub_56bd700 (0x56bd700) - not yet lifted; modeled as external call
    rax = raw_call_56bd700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xc28de61  nop
    // nop
    // 0xc28de62  shl rsi,4
    // SHIFT flags approximate
    cf = 0; // approximate
    rsi = (rsi << 4);
    // 0xc28de66  movaps xmm0,[rbp+0x60]
    xmm0 = RXmm(rbp + 96);
    // 0xc28de6a  movaps [rbp+0x60],xmm12
    WXmm(rbp + 96, xmm12);
    // 0xc28de6f  mov rax,[rbp-0x10]
    rax = R64(rbp + -16);
    // 0xc28de73  mov rbx,[rax+rsi+8]
    rbx = R64(rax + rsi + 8);
    // 0xc28de78  movups [rax+rsi],xmm0
    WXmm(rax + rsi, xmm0);
    // 0xc28de7c  test rbx,rbx
    // FLAGS: Test rbx rbx (size=8)
    cf = 0; of = 0;
    zf = ((rbx & rbx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rbx & rbx) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xc28de7f  je short 0xC28DEB0
    if (zf) goto loc_c28deb0;
    // 0xc28de81  lock dec dword ptr [rbx+8]
    // FLAGS: Dec (size=4)
    zf = ((R32(rbx + 8) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rbx + 8) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rbx + 8) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rbx + 8, (R32(rbx + 8) - 1));
    // 0xc28de85  jne short 0xC28DEB0
    if (!zf) goto loc_c28deb0;
    // 0xc28de87  mov rax,[rbx]
    rax = R64(rbx);
    // 0xc28de8a  mov rax,[rax]
    rax = R64(rax);
    // 0xc28de8d  mov rcx,rbx
    rcx = rbx;
    // 0xc28de90  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xc28de96  lock dec dword ptr [rbx+0xC]
    // FLAGS: Dec (size=4)
    zf = ((R32(rbx + 12) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rbx + 12) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rbx + 12) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rbx + 12, (R32(rbx + 12) - 1));
    // 0xc28de9a  jne short 0xC28DEB0
    if (!zf) goto loc_c28deb0;
    // 0xc28de9c  mov rax,[rbx]
    rax = R64(rbx);
    // 0xc28de9f  mov rax,[rax+8]
    rax = R64(rax + 8);
    // 0xc28dea3  mov rcx,rbx
    rcx = rbx;
    // 0xc28dea6  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xc28deac  nop [rax]
    // nop
loc_c28deb0:
    // 0xc28deb0  mov rbx,[rbp+0x68]
    rbx = R64(rbp + 104);
    // 0xc28deb4  test rbx,rbx
    // FLAGS: Test rbx rbx (size=8)
    cf = 0; of = 0;
    zf = ((rbx & rbx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rbx & rbx) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xc28deb7  je short 0xC28DEF0
    if (zf) goto loc_c28def0;
    // 0xc28deb9  lock dec dword ptr [rbx+8]
    // FLAGS: Dec (size=4)
    zf = ((R32(rbx + 8) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rbx + 8) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rbx + 8) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rbx + 8, (R32(rbx + 8) - 1));
    // 0xc28debd  jne short 0xC28DEF0
    if (!zf) goto loc_c28def0;
    // 0xc28debf  mov rax,[rbx]
    rax = R64(rbx);
    // 0xc28dec2  mov rax,[rax]
    rax = R64(rax);
    // 0xc28dec5  mov rcx,rbx
    rcx = rbx;
    // 0xc28dec8  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xc28dece  lock dec dword ptr [rbx+0xC]
    // FLAGS: Dec (size=4)
    zf = ((R32(rbx + 12) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rbx + 12) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rbx + 12) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rbx + 12, (R32(rbx + 12) - 1));
    // 0xc28ded2  jne short 0xC28DEF0
    if (!zf) goto loc_c28def0;
    // 0xc28ded4  mov rax,[rbx]
    rax = R64(rbx);
    // 0xc28ded7  mov rax,[rax+8]
    rax = R64(rax + 8);
    // 0xc28dedb  mov rcx,rbx
    rcx = rbx;
    // 0xc28dede  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xc28dee4  nop [rax+rax]
    // nop
loc_c28def0:
    // 0xc28def0  mov rax,[rbp-0x20]
    rax = R64(rbp + -32);
    // 0xc28def4  cmp rax,0x10
    // FLAGS: Cmp rax 16 (size=8)
    cf = (rax < 16) ? 1 : 0;
    zf = ((rax - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 16) & 0x8000000000000000) != 0 && ((rax ^ (rax-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xc28def8  jb 0xC28DC1F
    if (cf) goto loc_c28dc1f;
    // 0xc28defe  mov rcx,[rbp-0x38]
    rcx = R64(rbp + -56);
    // 0xc28df02  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xc28df06  cmp rdx,0x1000
    // FLAGS: Cmp rdx 4096 (size=8)
    cf = (rdx < 4096) ? 1 : 0;
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4096) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4096)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xc28df0d  jb 0xC28DC1A
    if (cf) goto loc_c28dc1a;
    // 0xc28df13  mov r8,[rcx-8]
    r8 = R64(rcx + -8);
    // 0xc28df17  add rcx,0xFFFFFFFFFFFFFFF8
    // FLAGS: rcx + 18446744073709551608 (size=8)
    cf = (rcx + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 18446744073709551608) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+18446744073709551608)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 18446744073709551608);
    // 0xc28df1b  sub rcx,r8
    // FLAGS: rcx - r8 (size=8)
    cf = (rcx < r8) ? 1 : 0;
    zf = ((rcx - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ r8) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - r8);
    // 0xc28df1e  cmp rcx,0x20
    // FLAGS: Cmp rcx 32 (size=8)
    cf = (rcx < 32) ? 1 : 0;
    zf = ((rcx - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 32) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xc28df22  jb 0xC28DC10
    if (cf) goto loc_c28dc10;
    // 0xc28df28  jmp 0xC28E1AB
    goto loc_c28e1ab;
loc_c28df2d:
    // 0xc28df2d  mov rcx,r13
    rcx = r13;
    // 0xc28df30  call 0x9BC830
    // DECISION: call to sub_9bc830 (0x9bc830) - not yet lifted; modeled as external call
    rax = raw_call_9bc830(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xc28df35  nop
    // nop
    // 0xc28df36  jmp 0xC28DCA6
    goto loc_c28dca6;
loc_c28df3b:
    // 0xc28df3b  mov rcx,r13
    rcx = r13;
    // 0xc28df3e  call 0x9BC830
    // DECISION: call to sub_9bc830 (0x9bc830) - not yet lifted; modeled as external call
    rax = raw_call_9bc830(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xc28df43  nop
    // nop
    // 0xc28df44  xor r12d,r12d
    // FLAGS: r12 ^ (uint32_t)r12 (size=4)
    cf = 0; of = 0;
    zf = ((r12 ^ (uint32_t)r12) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r12 ^ (uint32_t)r12) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r12 = (uint64_t)(uint32_t)((r12 ^ (uint32_t)r12));
    // 0xc28df47  jmp 0xC28DCDA
    goto loc_c28dcda;
loc_c28df4c:
    // 0xc28df4c  mov rsi,[rbp+0x58]
    rsi = R64(rbp + 88);
    // 0xc28df50  mov byte ptr [rsi],1
    W8(rsi, (uint8_t)1);
    // 0xc28df53  mov rax,[rbp+0xA8]
    rax = R64(rbp + 168);
    // 0xc28df5a  cmp rax,0x10
    // FLAGS: Cmp rax 16 (size=8)
    cf = (rax < 16) ? 1 : 0;
    zf = ((rax - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 16) & 0x8000000000000000) != 0 && ((rax ^ (rax-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xc28df5e  mov r8d,[rbp+0xC0]
    r8 = (uint64_t)(uint32_t)(R32(rbp + 192));
    // 0xc28df65  jb short 0xC28DFA5
    if (cf) goto loc_c28dfa5;
    // 0xc28df67  mov edi,r8d
    rdi = (uint64_t)(uint32_t)((uint32_t)r8);
    // 0xc28df6a  mov rcx,[rbp+0x90]
    rcx = R64(rbp + 144);
    // 0xc28df71  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xc28df75  cmp rdx,0x1000
    // FLAGS: Cmp rdx 4096 (size=8)
    cf = (rdx < 4096) ? 1 : 0;
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4096) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4096)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xc28df7c  jb short 0xC28DF9D
    if (cf) goto loc_c28df9d;
    // 0xc28df7e  mov r8,[rcx-8]
    r8 = R64(rcx + -8);
    // 0xc28df82  add rcx,0xFFFFFFFFFFFFFFF8
    // FLAGS: rcx + 18446744073709551608 (size=8)
    cf = (rcx + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 18446744073709551608) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+18446744073709551608)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 18446744073709551608);
    // 0xc28df86  sub rcx,r8
    // FLAGS: rcx - r8 (size=8)
    cf = (rcx < r8) ? 1 : 0;
    zf = ((rcx - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ r8) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - r8);
    // 0xc28df89  cmp rcx,0x20
    // FLAGS: Cmp rcx 32 (size=8)
    cf = (rcx < 32) ? 1 : 0;
    zf = ((rcx - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 32) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xc28df8d  jae 0xC28E1AB
    if (!cf) goto loc_c28e1ab;
    // 0xc28df93  add rax,0x28
    // FLAGS: rax + 40 (size=8)
    cf = (rax + 40 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + 40) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + 40) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 40) & 0x8000000000000000) == 0 && ((rax ^ (rax+40)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + 40);
    // 0xc28df97  mov rdx,rax
    rdx = rax;
    // 0xc28df9a  mov rcx,r8
    rcx = r8;
loc_c28df9d:
    // 0xc28df9d  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xc28dfa2  mov r8d,edi
    r8 = (uint64_t)(uint32_t)((uint32_t)rdi);
loc_c28dfa5:
    // 0xc28dfa5  movzx edx,byte ptr [rbp+0xC7]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 199)));
loc_c28dfac:
    // 0xc28dfac  mov eax,1
    rax = (uint64_t)(uint32_t)(1);
    // 0xc28dfb1  sub eax,[rsi+4]
    // FLAGS: rax - R32(rsi + 4) (size=4)
    cf = (rax < R32(rsi + 4)) ? 1 : 0;
    zf = ((rax - R32(rsi + 4)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - R32(rsi + 4)) & 0x80000000) != 0 ? 1 : 0;
    of = (((rax ^ R32(rsi + 4)) & 0x8000000000000000) != 0 && ((rax ^ (rax-R32(rsi + 4))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax - R32(rsi + 4)));
    // 0xc28dfb4  mov [rsi+4],eax
    W32(rsi + 4, (uint32_t)rax);
    // 0xc28dfb7  mov [rsi+8],eax
    W32(rsi + 8, (uint32_t)rax);
    // 0xc28dfba  test dl,dl
    // FLAGS: Test (uint8_t)rdx (uint8_t)rdx (size=1)
    cf = 0; of = 0;
    zf = (((uint8_t)rdx & (uint8_t)rdx) & 0xFF) == 0 ? 1 : 0;
    sf = (((uint8_t)rdx & (uint8_t)rdx) & 0x80) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xc28dfbc  je 0xC28E04E
    if (zf) goto loc_c28e04e;
    // 0xc28dfc2  mov eax,[rsi+0x968]
    rax = (uint64_t)(uint32_t)(R32(rsi + 2408));
    // 0xc28dfc8  lea edx,[rax+1]
    rdx = rax + 1;
    // 0xc28dfcb  mov ecx,edx
    rcx = (uint64_t)(uint32_t)((uint32_t)rdx);
    // 0xc28dfcd  and ecx,0x7F
    // FLAGS: rcx & 127 (size=4)
    cf = 0; of = 0;
    zf = ((rcx & 127) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx & 127) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (uint64_t)(uint32_t)((rcx & 127));
    // 0xc28dfd0  mov [rsi+0x968],ecx
    W32(rsi + 2408, (uint32_t)rcx);
    // 0xc28dfd6  test r8d,r8d
    // FLAGS: Test (uint32_t)r8 (uint32_t)r8 (size=4)
    cf = 0; of = 0;
    zf = (((uint32_t)r8 & (uint32_t)r8) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = (((uint32_t)r8 & (uint32_t)r8) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xc28dfd9  mov r8,[rbp+0x1D0]
    r8 = R64(rbp + 464);
    // 0xc28dfe0  jne short 0xC28DFF8
    if (!zf) goto loc_c28dff8;
    // 0xc28dfe2  shr ecx,1
    // SHIFT flags approximate
    cf = 0; // approximate
    rcx = (uint64_t)(uint32_t)((rcx >> 1));
    // 0xc28dfe4  shl edx,6
    // SHIFT flags approximate
    cf = 0; // approximate
    rdx = (uint64_t)(uint32_t)((rdx << 6));
    // 0xc28dfe7  and edx,0x40
    // FLAGS: rdx & 64 (size=4)
    cf = 0; of = 0;
    zf = ((rdx & 64) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx & 64) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rdx = (uint64_t)(uint32_t)((rdx & 64));
    // 0xc28dfea  or ecx,edx
    // FLAGS: rcx | (uint32_t)rdx (size=4)
    cf = 0; of = 0;
    zf = ((rcx | (uint32_t)rdx) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx | (uint32_t)rdx) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (uint64_t)(uint32_t)((rcx | (uint32_t)rdx));
    // 0xc28dfec  mov edx,eax
    rdx = (uint64_t)(uint32_t)((uint32_t)rax);
    // 0xc28dfee  shr edx,1
    // SHIFT flags approximate
    cf = 0; // approximate
    rdx = (uint64_t)(uint32_t)((rdx >> 1));
    // 0xc28dff0  shl eax,6
    // SHIFT flags approximate
    cf = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax << 6));
    // 0xc28dff3  and eax,0x40
    // FLAGS: rax & 64 (size=4)
    cf = 0; of = 0;
    zf = ((rax & 64) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax & 64) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax & 64));
    // 0xc28dff6  or eax,edx
    // FLAGS: rax | (uint32_t)rdx (size=4)
    cf = 0; of = 0;
    zf = ((rax | (uint32_t)rdx) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax | (uint32_t)rdx) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax | (uint32_t)rdx));
loc_c28dff8:
    // 0xc28dff8  mov ecx,ecx
    rcx = (uint64_t)(uint32_t)((uint32_t)rcx);
    // 0xc28dffa  mov eax,eax
    rax = (uint64_t)(uint32_t)((uint32_t)rax);
    // 0xc28dffc  movsd xmm0,[rsi+rcx*8+0x568]
    xmm0 = RXmm(rsi + (rcx * 8) + 1384);
    // 0xc28e005  movhps xmm0,[rsi+rax*8+0x568]
    // UNMODELED: 0xc28e005 Movhps
    // 0xc28e00d  movups [rsi+0xC],xmm0
    WXmm(rsi + 12, xmm0);
    // 0xc28e011  mov rax,[rsi+0x970]
    rax = R64(rsi + 2416);
    // 0xc28e018  mov [rsi+0x58],rax
    W64(rsi + 88, rax);
    // 0xc28e01c  mov eax,[rsi+0x980]
    rax = (uint64_t)(uint32_t)(R32(rsi + 2432));
    // 0xc28e022  mov [rsi+0x60],eax
    W32(rsi + 96, (uint32_t)rax);
    // 0xc28e025  cmp byte ptr [rsi+0x984],1
    // FLAGS: Cmp R8(rsi + 2436) 1 (size=1)
    cf = (R8(rsi + 2436) < 1) ? 1 : 0;
    zf = ((R8(rsi + 2436) - 1) & 0xFF) == 0 ? 1 : 0;
    sf = ((R8(rsi + 2436) - 1) & 0x80) != 0 ? 1 : 0;
    of = (((R8(rsi + 2436) ^ 1) & 0x8000000000000000) != 0 && ((R8(rsi + 2436) ^ (R8(rsi + 2436)-1)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xc28e02c  jne short 0xC28E03B
    if (!zf) goto loc_c28e03b;
    // 0xc28e02e  inc dword ptr [rsi+0x96C]
    // FLAGS: Inc (size=4)
    zf = ((R32(rsi + 2412) + 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rsi + 2412) + 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rsi + 2412) == 0x7FFFFFFF) ? 1 : 0;
    cf = 0; // INC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rsi + 2412, (R32(rsi + 2412) + 1));
    // 0xc28e034  mov byte ptr [rsi+0x984],0
    W8(rsi + 2436, (uint8_t)0);
loc_c28e03b:
    // 0xc28e03b  mov rax,[r8+8]
    rax = R64(r8 + 8);
    // 0xc28e03f  test rax,rax
    // FLAGS: Test rax rax (size=8)
    cf = 0; of = 0;
    zf = ((rax & rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax & rax) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xc28e042  je short 0xC28E0B9
    if (zf) goto loc_c28e0b9;
    // 0xc28e044  lock inc dword ptr [rax+8]
    // FLAGS: Inc (size=4)
    zf = ((R32(rax + 8) + 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rax + 8) + 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rax + 8) == 0x7FFFFFFF) ? 1 : 0;
    cf = 0; // INC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rax + 8, (R32(rax + 8) + 1));
    // 0xc28e048  mov rax,[r8+8]
    rax = R64(r8 + 8);
    // 0xc28e04c  jmp short 0xC28E0BB
    goto loc_c28e0bb;
loc_c28e04e:
    // 0xc28e04e  mov qword ptr [rsi+0x58],0
    W64(rsi + 88, 0);
    // 0xc28e056  mov dword ptr [rsi+0x60],0
    W32(rsi + 96, (uint32_t)0);
    // 0xc28e05d  xorps xmm0,xmm0
    xmm0 = xmm0;
    // 0xc28e060  mov rdi,[rsi+0x48]
    rdi = R64(rsi + 72);
    // 0xc28e064  movups [rsi+0x40],xmm0
    WXmm(rsi + 64, xmm0);
    // 0xc28e068  mov rbx,rsi
    rbx = rsi;
    // 0xc28e06b  movups [rsi+0xC],xmm0
    WXmm(rsi + 12, xmm0);
    // 0xc28e06f  xor esi,esi
    // FLAGS: rsi ^ (uint32_t)rsi (size=4)
    cf = 0; of = 0;
    zf = ((rsi ^ (uint32_t)rsi) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rsi ^ (uint32_t)rsi) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rsi = (uint64_t)(uint32_t)((rsi ^ (uint32_t)rsi));
    // 0xc28e071  test rdi,rdi
    // FLAGS: Test rdi rdi (size=8)
    cf = 0; of = 0;
    zf = ((rdi & rdi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi & rdi) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xc28e074  mov r8,[rbp+0x1D0]
    r8 = R64(rbp + 464);
    // 0xc28e07b  je 0xC28E111
    if (zf) goto loc_c28e111;
    // 0xc28e081  lock dec dword ptr [rdi+8]
    // FLAGS: Dec (size=4)
    zf = ((R32(rdi + 8) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rdi + 8) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rdi + 8) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rdi + 8, (R32(rdi + 8) - 1));
    // 0xc28e085  jne 0xC28E111
    if (!zf) goto loc_c28e111;
    // 0xc28e08b  mov rax,[rdi]
    rax = R64(rdi);
    // 0xc28e08e  mov rax,[rax]
    rax = R64(rax);
    // 0xc28e091  mov rcx,rdi
    rcx = rdi;
    // 0xc28e094  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xc28e09a  lock dec dword ptr [rdi+0xC]
    // FLAGS: Dec (size=4)
    zf = ((R32(rdi + 12) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rdi + 12) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rdi + 12) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rdi + 12, (R32(rdi + 12) - 1));
    // 0xc28e09e  jne short 0xC28E0B0
    if (!zf) goto loc_c28e0b0;
    // 0xc28e0a0  mov rax,[rdi]
    rax = R64(rdi);
    // 0xc28e0a3  mov rax,[rax+8]
    rax = R64(rax + 8);
    // 0xc28e0a7  mov rcx,rdi
    rcx = rdi;
    // 0xc28e0aa  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_c28e0b0:
    // 0xc28e0b0  mov r8,[rbp+0x1D0]
    r8 = R64(rbp + 464);
    // 0xc28e0b7  jmp short 0xC28E111
    goto loc_c28e111;
loc_c28e0b9:
    // 0xc28e0b9  xor eax,eax
    // FLAGS: rax ^ (uint32_t)rax (size=4)
    cf = 0; of = 0;
    zf = ((rax ^ (uint32_t)rax) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax ^ (uint32_t)rax) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax ^ (uint32_t)rax));
loc_c28e0bb:
    // 0xc28e0bb  mov rcx,[r8]
    rcx = R64(r8);
    // 0xc28e0be  mov [rsi+0x40],rcx
    W64(rsi + 64, rcx);
    // 0xc28e0c2  mov rdi,[rsi+0x48]
    rdi = R64(rsi + 72);
    // 0xc28e0c6  mov [rsi+0x48],rax
    W64(rsi + 72, rax);
    // 0xc28e0ca  test rdi,rdi
    // FLAGS: Test rdi rdi (size=8)
    cf = 0; of = 0;
    zf = ((rdi & rdi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi & rdi) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xc28e0cd  je short 0xC28E108
    if (zf) goto loc_c28e108;
    // 0xc28e0cf  lock dec dword ptr [rdi+8]
    // FLAGS: Dec (size=4)
    zf = ((R32(rdi + 8) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rdi + 8) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rdi + 8) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rdi + 8, (R32(rdi + 8) - 1));
    // 0xc28e0d3  jne short 0xC28E108
    if (!zf) goto loc_c28e108;
    // 0xc28e0d5  mov rax,[rdi]
    rax = R64(rdi);
    // 0xc28e0d8  mov rax,[rax]
    rax = R64(rax);
    // 0xc28e0db  mov rcx,rdi
    rcx = rdi;
    // 0xc28e0de  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xc28e0e4  mov r8,[rbp+0x1D0]
    r8 = R64(rbp + 464);
    // 0xc28e0eb  lock dec dword ptr [rdi+0xC]
    // FLAGS: Dec (size=4)
    zf = ((R32(rdi + 12) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rdi + 12) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rdi + 12) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rdi + 12, (R32(rdi + 12) - 1));
    // 0xc28e0ef  jne short 0xC28E108
    if (!zf) goto loc_c28e108;
    // 0xc28e0f1  mov rax,[rdi]
    rax = R64(rdi);
    // 0xc28e0f4  mov rax,[rax+8]
    rax = R64(rax + 8);
    // 0xc28e0f8  mov rcx,rdi
    rcx = rdi;
    // 0xc28e0fb  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xc28e101  mov r8,[rbp+0x1D0]
    r8 = R64(rbp + 464);
loc_c28e108:
    // 0xc28e108  mov rbx,rsi
    rbx = rsi;
    // 0xc28e10b  mov esi,[rsi+0x96C]
    rsi = (uint64_t)(uint32_t)(R32(rsi + 2412));
loc_c28e111:
    // 0xc28e111  mov [rbx+0x50],esi
    W32(rbx + 80, (uint32_t)rsi);
    // 0xc28e114  mov rsi,[r8+8]
    rsi = R64(r8 + 8);
    // 0xc28e118  test rsi,rsi
    // FLAGS: Test rsi rsi (size=8)
    cf = 0; of = 0;
    zf = ((rsi & rsi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rsi & rsi) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xc28e11b  je short 0xC28E148
    if (zf) goto loc_c28e148;
    // 0xc28e11d  lock dec dword ptr [rsi+8]
    // FLAGS: Dec (size=4)
    zf = ((R32(rsi + 8) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rsi + 8) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rsi + 8) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rsi + 8, (R32(rsi + 8) - 1));
    // 0xc28e121  jne short 0xC28E148
    if (!zf) goto loc_c28e148;
    // 0xc28e123  mov rax,[rsi]
    rax = R64(rsi);
    // 0xc28e126  mov rax,[rax]
    rax = R64(rax);
    // 0xc28e129  mov rcx,rsi
    rcx = rsi;
    // 0xc28e12c  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xc28e132  lock dec dword ptr [rsi+0xC]
    // FLAGS: Dec (size=4)
    zf = ((R32(rsi + 12) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rsi + 12) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rsi + 12) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rsi + 12, (R32(rsi + 12) - 1));
    // 0xc28e136  jne short 0xC28E148
    if (!zf) goto loc_c28e148;
    // 0xc28e138  mov rax,[rsi]
    rax = R64(rsi);
    // 0xc28e13b  mov rax,[rax+8]
    rax = R64(rax + 8);
    // 0xc28e13f  mov rcx,rsi
    rcx = rsi;
    // 0xc28e142  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_c28e148:
    // 0xc28e148  movzx eax,byte ptr [rbp+0xC6]
    rax = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 198)));
    // 0xc28e14f  not al
    rax = (uint64_t)(uint8_t)((~rax));
    // 0xc28e151  and al,1
    // FLAGS: rax & 1 (size=1)
    cf = 0; of = 0;
    zf = ((rax & 1) & 0xFF) == 0 ? 1 : 0;
    sf = ((rax & 1) & 0x80) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint8_t)((rax & 1));
    // 0xc28e153  movaps xmm6,[rbp+0xD0]
    xmm6 = RXmm(rbp + 208);
    // 0xc28e15a  movaps xmm7,[rbp+0xE0]
    xmm7 = RXmm(rbp + 224);
    // 0xc28e161  movaps xmm8,[rbp+0xF0]
    xmm8 = RXmm(rbp + 240);
    // 0xc28e169  movaps xmm9,[rbp+0x100]
    xmm9 = RXmm(rbp + 256);
    // 0xc28e171  movaps xmm10,[rbp+0x110]
    xmm10 = RXmm(rbp + 272);
    // 0xc28e179  movaps xmm11,[rbp+0x120]
    xmm11 = RXmm(rbp + 288);
    // 0xc28e181  movaps xmm12,[rbp+0x130]
    xmm12 = RXmm(rbp + 304);
    // 0xc28e189  movaps xmm13,[rbp+0x140]
    xmm13 = RXmm(rbp + 320);
    // 0xc28e191  add rsp,0x1D8
    // FLAGS: rsp + 472 (size=8)
    cf = (rsp + 472 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rsp + 472) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rsp + 472) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rsp ^ 472) & 0x8000000000000000) == 0 && ((rsp ^ (rsp+472)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rsp = (rsp + 472);
    // 0xc28e198  pop rbx
    rbx = R64(rsp); rsp += 8;
    // 0xc28e199  pop rdi
    rdi = R64(rsp); rsp += 8;
    // 0xc28e19a  pop rsi
    rsi = R64(rsp); rsp += 8;
    // 0xc28e19b  pop r12
    r12 = R64(rsp); rsp += 8;
    // 0xc28e19d  pop r13
    r13 = R64(rsp); rsp += 8;
    // 0xc28e19f  pop r14
    r14 = R64(rsp); rsp += 8;
    // 0xc28e1a1  pop r15
    r15 = R64(rsp); rsp += 8;
    // 0xc28e1a3  pop rbp
    rbp = R64(rsp); rsp += 8;
    // 0xc28e1a4  ret
    return rax;
loc_c28e1a5:
    // 0xc28e1a5  call 0x75720
    // DECISION: call to sub_75720 (0x75720) - not yet lifted; modeled as external call
    rax = raw_call_75720(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xc28e1aa  nop
    // nop
loc_c28e1ab:
    // 0xc28e1ab  mov qword ptr [rsp+0x20],0
    W64(rsp + 32, 0);
    // 0xc28e1b4  xor ecx,ecx
    // FLAGS: rcx ^ (uint32_t)rcx (size=4)
    cf = 0; of = 0;
    zf = ((rcx ^ (uint32_t)rcx) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx ^ (uint32_t)rcx) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (uint64_t)(uint32_t)((rcx ^ (uint32_t)rcx));
    // 0xc28e1b6  xor edx,edx
    // FLAGS: rdx ^ (uint32_t)rdx (size=4)
    cf = 0; of = 0;
    zf = ((rdx ^ (uint32_t)rdx) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx ^ (uint32_t)rdx) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rdx = (uint64_t)(uint32_t)((rdx ^ (uint32_t)rdx));
    // 0xc28e1b8  xor r8d,r8d
    // FLAGS: r8 ^ (uint32_t)r8 (size=4)
    cf = 0; of = 0;
    zf = ((r8 ^ (uint32_t)r8) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r8 ^ (uint32_t)r8) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r8 = (uint64_t)(uint32_t)((r8 ^ (uint32_t)r8));
    // 0xc28e1bb  xor r9d,r9d
    // FLAGS: r9 ^ (uint32_t)r9 (size=4)
    cf = 0; of = 0;
    zf = ((r9 ^ (uint32_t)r9) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r9 ^ (uint32_t)r9) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r9 = (uint64_t)(uint32_t)((r9 ^ (uint32_t)r9));
    // 0xc28e1be  call qword ptr [0xF9A8C78]
    // DECISION: indirect call through [rip + 261786744]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xc28e1c4  int3
    __debugbreak();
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
