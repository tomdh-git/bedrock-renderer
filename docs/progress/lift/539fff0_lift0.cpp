// LIFT 0x539fff0 size 0x996 1.26.62.01 lift0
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

extern "C" uint64_t lift0_539fff0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3) {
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
    extern "C" uint64_t raw_call_e943178(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_e94319c(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_3b2020(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_e935700(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_4defed0(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_4dfb570(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_39a7d40(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_77a2500(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_e938cb0(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_2fe330(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_e935740(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_e938d70(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_2b96970(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_2e8fc0(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_6a5e8f0(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_5391130(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_3853770(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_via_mem(uint64_t, uint64_t, uint64_t, uint64_t);
    
    // 0x539fff0  push rbp
    rsp -= 8; W64(rsp, rbp);
    // 0x539fff1  push r15
    rsp -= 8; W64(rsp, r15);
    // 0x539fff3  push r14
    rsp -= 8; W64(rsp, r14);
    // 0x539fff5  push r13
    rsp -= 8; W64(rsp, r13);
    // 0x539fff7  push r12
    rsp -= 8; W64(rsp, r12);
    // 0x539fff9  push rsi
    rsp -= 8; W64(rsp, rsi);
    // 0x539fffa  push rdi
    rsp -= 8; W64(rsp, rdi);
    // 0x539fffb  push rbx
    rsp -= 8; W64(rsp, rbx);
    // 0x539fffc  sub rsp,0x1C8
    // FLAGS: rsp - 456 (size=8)
    cf = (rsp < 456) ? 1 : 0;
    zf = ((rsp - 456) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rsp - 456) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rsp ^ 456) & 0x8000000000000000) != 0 && ((rsp ^ (rsp-456)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rsp = (rsp - 456);
    // 0x53a0003  lea rbp,[rsp+0x80]
    rbp = rsp + 128;
    // 0x53a000b  movaps [rbp+0x130],xmm7
    WXmm(rbp + 304, xmm7);
    // 0x53a0012  movaps [rbp+0x120],xmm6
    WXmm(rbp + 288, xmm6);
    // 0x53a0019  mov qword ptr [rbp+0x118],0xFFFFFFFFFFFFFFFE
    W64(rbp + 280, 18446744073709551614);
    // 0x53a0024  mov rbx,r8
    rbx = r8;
    // 0x53a0027  mov rdi,rcx
    rdi = rcx;
    // 0x53a002a  mov [rbp+0x88],rdx
    W64(rbp + 136, rdx);
    // 0x53a0031  mov r14,[rdx+0x28]
    r14 = R64(rdx + 40);
    // 0x53a0035  lea rsi,[0x128C4FD0]
    rsi = 311185360;
    // 0x53a003c  mov rcx,rsi
    rcx = rsi;
    // 0x53a003f  call 0xE943178
    // DECISION: call to sub_e943178 (0xe943178) - not yet lifted; modeled as external call
    rax = raw_call_e943178(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x53a0044  lock inc qword ptr [0x128C5030]
    // FLAGS: Inc (size=8)
    zf = ((R64(rip + 311185456) + 1) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(rip + 311185456) + 1) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (R64(rip + 311185456) == 0x7FFFFFFFFFFFFFFF) ? 1 : 0;
    cf = 0; // INC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W64(rip + 311185456, (R64(rip + 311185456) + 1));
    // 0x53a004c  mov rcx,rsi
    rcx = rsi;
    // 0x53a004f  call 0xE94319C
    // DECISION: call to sub_e94319c (0xe94319c) - not yet lifted; modeled as external call
    rax = raw_call_e94319c(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x53a0054  mov rax,[0x128C5038]
    rax = R64(rip + 311185464);
    // 0x53a005b  test rax,rax
    // FLAGS: Test rax rax (size=8)
    cf = 0; of = 0;
    zf = ((rax & rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax & rax) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x53a005e  mov [rbp+0x30],rdi
    W64(rbp + 48, rdi);
    // 0x53a0062  je short 0x53A0090
    if (zf) goto loc_53a0090;
    // 0x53a0064  cmp byte ptr [rax],1
    // FLAGS: Cmp R8(rax) 1 (size=1)
    cf = (R8(rax) < 1) ? 1 : 0;
    zf = ((R8(rax) - 1) & 0xFF) == 0 ? 1 : 0;
    sf = ((R8(rax) - 1) & 0x80) != 0 ? 1 : 0;
    of = (((R8(rax) ^ 1) & 0x8000000000000000) != 0 && ((R8(rax) ^ (R8(rax)-1)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x53a0067  jne short 0x53A0090
    if (!zf) goto loc_53a0090;
    // 0x53a0069  mov rcx,[0x128C5040]
    rcx = R64(rip + 311185472);
    // 0x53a0070  test rcx,rcx
    // FLAGS: Test rcx rcx (size=8)
    cf = 0; of = 0;
    zf = ((rcx & rcx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx & rcx) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x53a0073  je 0x53A0313
    if (zf) goto loc_53a0313;
    // 0x53a0079  lock inc dword ptr [rcx+8]
    // FLAGS: Inc (size=4)
    zf = ((R32(rcx + 8) + 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rcx + 8) + 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rcx + 8) == 0x7FFFFFFF) ? 1 : 0;
    cf = 0; // INC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rcx + 8, (R32(rcx + 8) + 1));
    // 0x53a007d  mov rax,[0x128C5038]
    rax = R64(rip + 311185464);
    // 0x53a0084  mov rdx,[0x128C5040]
    rdx = R64(rip + 311185472);
    // 0x53a008b  jmp 0x53A0315
    goto loc_53a0315;
loc_53a0090:
    // 0x53a0090  mov qword ptr [rbp+0xF0],0
    W64(rbp + 240, 0);
    // 0x53a009b  mov byte ptr [rbp+0xF8],0
    W8(rbp + 248, (uint8_t)0);
    // 0x53a00a2  xorps xmm0,xmm0
    xmm0 = xmm0;
    // 0x53a00a5  movups [rbp+0x100],xmm0
    WXmm(rbp + 256, xmm0);
    // 0x53a00ac  mov qword ptr [rbp+0x110],0
    W64(rbp + 272, 0);
    // 0x53a00b7  lea rcx,[0x128C4FD0]
    rcx = 311185360;
    // 0x53a00be  call 0x3B2020
    // DECISION: call to sub_3b2020 (0x3b2020) - not yet lifted; modeled as external call
    rax = raw_call_3b2020(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_53a00c3:
    // 0x53a00c3  mov r12,[rbx+0x3280]
    r12 = R64(rbx + 12928);
    // 0x53a00ca  mov r13,[rbx+0x3288]
    r13 = R64(rbx + 12936);
    // 0x53a00d1  cmp r12,r13
    // FLAGS: Cmp r12 r13 (size=8)
    cf = (r12 < r13) ? 1 : 0;
    zf = ((r12 - r13) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r12 - r13) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r12 ^ r13) & 0x8000000000000000) != 0 && ((r12 ^ (r12-r13)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x53a00d4  je 0x53A0668
    if (zf) goto loc_53a0668;
    // 0x53a00da  add r14,0x10
    // FLAGS: r14 + 16 (size=8)
    cf = (r14 + 16 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((r14 + 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r14 + 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r14 ^ 16) & 0x8000000000000000) == 0 && ((r14 ^ (r14+16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r14 = (r14 + 16);
    // 0x53a00de  xorps xmm6,xmm6
    xmm6 = xmm6;
    // 0x53a00e1  lea rdi,[0xF249D60]
    rdi = 254057824;
    // 0x53a00e8  lea r15,[0xF249D50]
    r15 = 254057808;
    // 0x53a00ef  jmp short 0x53A010D
    goto loc_53a010d;
loc_53a00f1:
    // 0x53a00f1  mov edx,0x20
    rdx = (uint64_t)(uint32_t)(32);
    // 0x53a00f6  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x53a00fb  nop [rax+rax]
    // nop
loc_53a0100:
    // 0x53a0100  add r12,0x20
    // FLAGS: r12 + 32 (size=8)
    cf = (r12 + 32 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((r12 + 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r12 + 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r12 ^ 32) & 0x8000000000000000) == 0 && ((r12 ^ (r12+32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r12 = (r12 + 32);
    // 0x53a0104  cmp r12,r13
    // FLAGS: Cmp r12 r13 (size=8)
    cf = (r12 < r13) ? 1 : 0;
    zf = ((r12 - r13) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r12 - r13) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r12 ^ r13) & 0x8000000000000000) != 0 && ((r12 ^ (r12-r13)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x53a0107  je 0x53A0668
    if (zf) goto loc_53a0668;
loc_53a010d:
    // 0x53a010d  mov rcx,[r12]
    rcx = R64(r12);
    // 0x53a0111  mov byte ptr [rbp+0x78],0
    W8(rbp + 120, (uint8_t)0);
    // 0x53a0115  movaps [rbp+0x90],xmm6
    WXmm(rbp + 144, xmm6);
    // 0x53a011c  mov rax,[rbx+0x32A0]
    rax = R64(rbx + 12960);
    // 0x53a0123  test rax,rax
    // FLAGS: Test rax rax (size=8)
    cf = 0; of = 0;
    zf = ((rax & rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax & rax) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x53a0126  je short 0x53A0140
    if (zf) goto loc_53a0140;
    // 0x53a0128  lock inc dword ptr [rax+8]
    // FLAGS: Inc (size=4)
    zf = ((R32(rax + 8) + 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rax + 8) + 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rax + 8) == 0x7FFFFFFF) ? 1 : 0;
    cf = 0; // INC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rax + 8, (R32(rax + 8) + 1));
    // 0x53a012c  mov rax,[rbx+0x32A0]
    rax = R64(rbx + 12960);
    // 0x53a0133  jmp short 0x53A0142
    goto loc_53a0142;
    // 0x53a0135  nop [rax+rax]
    // nop
loc_53a0140:
    // 0x53a0140  xor eax,eax
    // FLAGS: rax ^ (uint32_t)rax (size=4)
    cf = 0; of = 0;
    zf = ((rax ^ (uint32_t)rax) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax ^ (uint32_t)rax) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax ^ (uint32_t)rax));
loc_53a0142:
    // 0x53a0142  mov rdx,[rbx+0x3298]
    rdx = R64(rbx + 12952);
    // 0x53a0149  mov [rbp+0x90],rdx
    W64(rbp + 144, rdx);
    // 0x53a0150  mov [rbp+0x98],rax
    W64(rbp + 152, rax);
    // 0x53a0157  lea rax,[rbp+0xA0]
    rax = rbp + 160;
    // 0x53a015e  movups [rax],xmm6
    WXmm(rax, xmm6);
    // 0x53a0161  mov rax,[rbx+0x32B0]
    rax = R64(rbx + 12976);
    // 0x53a0168  test rax,rax
    // FLAGS: Test rax rax (size=8)
    cf = 0; of = 0;
    zf = ((rax & rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax & rax) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x53a016b  je short 0x53A0180
    if (zf) goto loc_53a0180;
    // 0x53a016d  lock inc dword ptr [rax+8]
    // FLAGS: Inc (size=4)
    zf = ((R32(rax + 8) + 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rax + 8) + 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rax + 8) == 0x7FFFFFFF) ? 1 : 0;
    cf = 0; // INC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rax + 8, (R32(rax + 8) + 1));
    // 0x53a0171  mov rax,[rbx+0x32B0]
    rax = R64(rbx + 12976);
    // 0x53a0178  jmp short 0x53A0182
    goto loc_53a0182;
    // 0x53a017a  nop [rax+rax]
    // nop
loc_53a0180:
    // 0x53a0180  xor eax,eax
    // FLAGS: rax ^ (uint32_t)rax (size=4)
    cf = 0; of = 0;
    zf = ((rax ^ (uint32_t)rax) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax ^ (uint32_t)rax) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax ^ (uint32_t)rax));
loc_53a0182:
    // 0x53a0182  mov rdx,[rbx+0x32A8]
    rdx = R64(rbx + 12968);
    // 0x53a0189  mov [rbp+0xA0],rdx
    W64(rbp + 160, rdx);
    // 0x53a0190  mov [rbp+0xA8],rax
    W64(rbp + 168, rax);
    // 0x53a0197  mov byte ptr [rbp+0xB0],1
    W8(rbp + 176, (uint8_t)1);
    // 0x53a019e  mov r8,[r12+0x10]
    r8 = R64(r12 + 16);
    // 0x53a01a3  lea rax,[rbp+0x60]
    rax = rbp + 96;
    // 0x53a01a7  mov [rsp+0x30],rax
    W64(rsp + 48, rax);
    // 0x53a01ac  mov qword ptr [rsp+0x38],0
    W64(rsp + 56, 0);
    // 0x53a01b5  mov dword ptr [rsp+0x28],0
    W32(rsp + 40, (uint32_t)0);
    // 0x53a01bd  mov dword ptr [rsp+0x20],0
    W32(rsp + 32, (uint32_t)0);
    // 0x53a01c5  mov rdx,r14
    rdx = r14;
    // 0x53a01c8  lea r9,[rbp+0x90]
    r9 = rbp + 144;
    // 0x53a01cf  call 0x4DEFED0
    // DECISION: call to sub_4defed0 (0x4defed0) - not yet lifted; modeled as external call
    rax = raw_call_4defed0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x53a01d4  nop
    // nop
    // 0x53a01d5  movzx eax,byte ptr [rbp+0xB0]
    rax = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 176)));
    // 0x53a01dc  cmp rax,3
    // FLAGS: Cmp rax 3 (size=8)
    cf = (rax < 3) ? 1 : 0;
    zf = ((rax - 3) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 3) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 3) & 0x8000000000000000) != 0 && ((rax ^ (rax-3)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x53a01e0  ja short 0x53A0230
    if ((!cf && !zf)) goto loc_53a0230;
    // 0x53a01e2  movsxd rax,[r15+rax*4]
    rax = (int64_t)(int32_t)(R64(r15 + (rax * 4)));
    // 0x53a01e6  add rax,r15
    // FLAGS: rax + r15 (size=8)
    cf = (rax + r15 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + r15) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + r15) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ r15) & 0x8000000000000000) == 0 && ((rax ^ (rax+r15)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + r15);
    // 0x53a01e9  jmp rax
    // DECISION: indirect jmp through Register
loc_53a01eb:
    // 0x53a01eb  mov rsi,[rbp+0x98]
    rsi = R64(rbp + 152);
    // 0x53a01f2  test rsi,rsi
    // FLAGS: Test rsi rsi (size=8)
    cf = 0; of = 0;
    zf = ((rsi & rsi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rsi & rsi) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x53a01f5  je short 0x53A0230
    if (zf) goto loc_53a0230;
    // 0x53a01f7  lock dec dword ptr [rsi+8]
    // FLAGS: Dec (size=4)
    zf = ((R32(rsi + 8) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rsi + 8) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rsi + 8) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rsi + 8, (R32(rsi + 8) - 1));
    // 0x53a01fb  jne short 0x53A0230
    if (!zf) goto loc_53a0230;
    // 0x53a01fd  mov rax,[rsi]
    rax = R64(rsi);
    // 0x53a0200  mov rax,[rax]
    rax = R64(rax);
    // 0x53a0203  mov rcx,rsi
    rcx = rsi;
    // 0x53a0206  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x53a020c  lock dec dword ptr [rsi+0xC]
    // FLAGS: Dec (size=4)
    zf = ((R32(rsi + 12) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rsi + 12) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rsi + 12) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rsi + 12, (R32(rsi + 12) - 1));
    // 0x53a0210  jne short 0x53A0230
    if (!zf) goto loc_53a0230;
    // 0x53a0212  mov rax,[rsi]
    rax = R64(rsi);
    // 0x53a0215  mov rax,[rax+8]
    rax = R64(rax + 8);
    // 0x53a0219  mov rcx,rsi
    rcx = rsi;
    // 0x53a021c  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x53a0222  nop [rax+rax]
    // nop
loc_53a0230:
    // 0x53a0230  movzx eax,byte ptr [rbp+0x78]
    rax = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 120)));
    // 0x53a0234  cmp rax,3
    // FLAGS: Cmp rax 3 (size=8)
    cf = (rax < 3) ? 1 : 0;
    zf = ((rax - 3) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 3) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 3) & 0x8000000000000000) != 0 && ((rax ^ (rax-3)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x53a0238  ja 0x53A0100
    if ((!cf && !zf)) goto loc_53a0100;
    // 0x53a023e  movsxd rax,[rdi+rax*4]
    rax = (int64_t)(int32_t)(R64(rdi + (rax * 4)));
    // 0x53a0242  add rax,rdi
    // FLAGS: rax + rdi (size=8)
    cf = (rax + rdi > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + rdi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + rdi) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ rdi) & 0x8000000000000000) == 0 && ((rax ^ (rax+rdi)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + rdi);
    // 0x53a0245  jmp rax
    // DECISION: indirect jmp through Register
    // 0x53a0247  mov rsi,[rbp+0x70]
    rsi = R64(rbp + 112);
    // 0x53a024b  test rsi,rsi
    // FLAGS: Test rsi rsi (size=8)
    cf = 0; of = 0;
    zf = ((rsi & rsi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rsi & rsi) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x53a024e  je 0x53A0100
    if (zf) goto loc_53a0100;
    // 0x53a0254  lock dec dword ptr [rsi+8]
    // FLAGS: Dec (size=4)
    zf = ((R32(rsi + 8) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rsi + 8) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rsi + 8) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rsi + 8, (R32(rsi + 8) - 1));
    // 0x53a0258  jne 0x53A0100
    if (!zf) goto loc_53a0100;
    // 0x53a025e  mov rax,[rsi]
    rax = R64(rsi);
    // 0x53a0261  mov rax,[rax]
    rax = R64(rax);
    // 0x53a0264  mov rcx,rsi
    rcx = rsi;
    // 0x53a0267  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x53a026d  lock dec dword ptr [rsi+0xC]
    // FLAGS: Dec (size=4)
    zf = ((R32(rsi + 12) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rsi + 12) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rsi + 12) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rsi + 12, (R32(rsi + 12) - 1));
    // 0x53a0271  jne 0x53A0100
    if (!zf) goto loc_53a0100;
    // 0x53a0277  mov rax,[rsi]
    rax = R64(rsi);
    // 0x53a027a  mov rax,[rax+8]
    rax = R64(rax + 8);
    // 0x53a027e  mov rcx,rsi
    rcx = rsi;
    // 0x53a0281  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x53a0287  jmp 0x53A0100
    goto loc_53a0100;
    // 0x53a028c  mov rsi,[rbp+0xA8]
    rsi = R64(rbp + 168);
    // 0x53a0293  test rsi,rsi
    // FLAGS: Test rsi rsi (size=8)
    cf = 0; of = 0;
    zf = ((rsi & rsi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rsi & rsi) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x53a0296  je 0x53A01EB
    if (zf) goto loc_53a01eb;
    // 0x53a029c  lock dec dword ptr [rsi+8]
    // FLAGS: Dec (size=4)
    zf = ((R32(rsi + 8) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rsi + 8) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rsi + 8) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rsi + 8, (R32(rsi + 8) - 1));
    // 0x53a02a0  jne 0x53A01EB
    if (!zf) goto loc_53a01eb;
    // 0x53a02a6  mov rax,[rsi]
    rax = R64(rsi);
    // 0x53a02a9  mov rax,[rax]
    rax = R64(rax);
    // 0x53a02ac  mov rcx,rsi
    rcx = rsi;
    // 0x53a02af  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x53a02b5  lock dec dword ptr [rsi+0xC]
    // FLAGS: Dec (size=4)
    zf = ((R32(rsi + 12) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rsi + 12) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rsi + 12) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rsi + 12, (R32(rsi + 12) - 1));
    // 0x53a02b9  jne 0x53A01EB
    if (!zf) goto loc_53a01eb;
    // 0x53a02bf  mov rax,[rsi]
    rax = R64(rsi);
    // 0x53a02c2  mov rax,[rax+8]
    rax = R64(rax + 8);
    // 0x53a02c6  mov rcx,rsi
    rcx = rsi;
    // 0x53a02c9  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x53a02cf  jmp 0x53A01EB
    goto loc_53a01eb;
    // 0x53a02d4  mov rcx,[rbp+0x60]
    rcx = R64(rbp + 96);
    // 0x53a02d8  test rcx,rcx
    // FLAGS: Test rcx rcx (size=8)
    cf = 0; of = 0;
    zf = ((rcx & rcx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx & rcx) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x53a02db  je 0x53A0100
    if (zf) goto loc_53a0100;
    // 0x53a02e1  mov rdx,[rcx+8]
    rdx = R64(rcx + 8);
    // 0x53a02e5  test rdx,rdx
    // FLAGS: Test rdx rdx (size=8)
    cf = 0; of = 0;
    zf = ((rdx & rdx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx & rdx) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x53a02e8  je 0x53A00F1
    if (zf) goto loc_53a00f1;
    // 0x53a02ee  lock dec dword ptr [rdx+0xC]
    // FLAGS: Dec (size=4)
    zf = ((R32(rdx + 12) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rdx + 12) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rdx + 12) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rdx + 12, (R32(rdx + 12) - 1));
    // 0x53a02f2  jne 0x53A00F1
    if (!zf) goto loc_53a00f1;
    // 0x53a02f8  mov rax,[rdx]
    rax = R64(rdx);
    // 0x53a02fb  mov rax,[rax+8]
    rax = R64(rax + 8);
    // 0x53a02ff  mov rsi,rcx
    rsi = rcx;
    // 0x53a0302  mov rcx,rdx
    rcx = rdx;
    // 0x53a0305  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x53a030b  mov rcx,rsi
    rcx = rsi;
    // 0x53a030e  jmp 0x53A00F1
    goto loc_53a00f1;
loc_53a0313:
    // 0x53a0313  xor edx,edx
    // FLAGS: rdx ^ (uint32_t)rdx (size=4)
    cf = 0; of = 0;
    zf = ((rdx ^ (uint32_t)rdx) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx ^ (uint32_t)rdx) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rdx = (uint64_t)(uint32_t)((rdx ^ (uint32_t)rdx));
loc_53a0315:
    // 0x53a0315  mov rcx,[0x128C5048]
    rcx = R64(rip + 311185480);
    // 0x53a031c  mov [rbp+0xF0],rsi
    W64(rbp + 240, rsi);
    // 0x53a0323  mov byte ptr [rbp+0xF8],1
    W8(rbp + 248, (uint8_t)1);
    // 0x53a032a  mov [rbp+0x100],rax
    W64(rbp + 256, rax);
    // 0x53a0331  mov [rbp+0x108],rdx
    W64(rbp + 264, rdx);
    // 0x53a0338  mov [rbp+0x110],rcx
    W64(rbp + 272, rcx);
    // 0x53a033f  test rax,rax
    // FLAGS: Test rax rax (size=8)
    cf = 0; of = 0;
    zf = ((rax & rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax & rax) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x53a0342  je 0x53A00C3
    if (zf) goto loc_53a00c3;
    // 0x53a0348  cmp byte ptr [rax],1
    // FLAGS: Cmp R8(rax) 1 (size=1)
    cf = (R8(rax) < 1) ? 1 : 0;
    zf = ((R8(rax) - 1) & 0xFF) == 0 ? 1 : 0;
    sf = ((R8(rax) - 1) & 0x80) != 0 ? 1 : 0;
    of = (((R8(rax) ^ 1) & 0x8000000000000000) != 0 && ((R8(rax) ^ (R8(rax)-1)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x53a034b  jne 0x53A00C3
    if (!zf) goto loc_53a00c3;
    // 0x53a0351  mov rax,[rcx]
    rax = R64(rcx);
    // 0x53a0354  mov rax,[rax+8]
    rax = R64(rax + 8);
    // 0x53a0358  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x53a035e  nop
    // nop
    // 0x53a035f  test al,al
    // FLAGS: Test (uint8_t)rax (uint8_t)rax (size=1)
    cf = 0; of = 0;
    zf = (((uint8_t)rax & (uint8_t)rax) & 0xFF) == 0 ? 1 : 0;
    sf = (((uint8_t)rax & (uint8_t)rax) & 0x80) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x53a0361  je 0x53A00C3
    if (zf) goto loc_53a00c3;
    // 0x53a0367  cmp qword ptr [rbx+0x3298],0
    // FLAGS: Cmp R64(rbx + 12952) 0 (size=8)
    cf = (R64(rbx + 12952) < 0) ? 1 : 0;
    zf = ((R64(rbx + 12952) - 0) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(rbx + 12952) - 0) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(rbx + 12952) ^ 0) & 0x8000000000000000) != 0 && ((R64(rbx + 12952) ^ (R64(rbx + 12952)-0)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x53a036f  je 0x53A0668
    if (zf) goto loc_53a0668;
    // 0x53a0375  mov rax,[r14+0x18]
    rax = R64(r14 + 24);
    // 0x53a0379  mov byte ptr [rax+0x78],1
    W8(rax + 120, (uint8_t)1);
    // 0x53a037d  mov rcx,[rax+0x60]
    rcx = R64(rax + 96);
    // 0x53a0381  mov rdx,[rax+0x58]
    rdx = R64(rax + 88);
    // 0x53a0385  add rcx,rdx
    // FLAGS: rcx + rdx (size=8)
    cf = (rcx + rdx > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + rdx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + rdx) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ rdx) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+rdx)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + rdx);
    // 0x53a0388  dec rcx
    // FLAGS: Dec (size=8)
    zf = ((rcx - 1) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 1) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (rcx == 0x8000000000000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - 1);
    // 0x53a038b  mov rdx,[rax+0x48]
    rdx = R64(rax + 72);
    // 0x53a038f  mov rax,[rax+0x50]
    rax = R64(rax + 80);
    // 0x53a0393  dec rax
    // FLAGS: Dec (size=8)
    zf = ((rax - 1) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 1) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (rax == 0x8000000000000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rax = (rax - 1);
    // 0x53a0396  and rax,rcx
    // FLAGS: rax & rcx (size=8)
    cf = 0; of = 0;
    zf = ((rax & rcx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax & rcx) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax & rcx);
    // 0x53a0399  mov rax,[rdx+rax*8]
    rax = R64(rdx + (rax * 8));
    // 0x53a039d  mov [rbp+0x38],rax
    W64(rbp + 56, rax);
    // 0x53a03a1  mov rdi,[rbx+0x3280]
    rdi = R64(rbx + 12928);
    // 0x53a03a8  mov rax,[rbx+0x3288]
    rax = R64(rbx + 12936);
    // 0x53a03af  mov [rbp+0xE8],rax
    W64(rbp + 232, rax);
    // 0x53a03b6  xorps xmm6,xmm6
    xmm6 = xmm6;
    // 0x53a03b9  jmp short 0x53A03C4
    goto loc_53a03c4;
    // 0x53a03bb  nop [rax+rax]
    // nop
loc_53a03c0:
    // 0x53a03c0  add rdi,0x20
    // FLAGS: rdi + 32 (size=8)
    cf = (rdi + 32 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rdi + 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi + 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdi ^ 32) & 0x8000000000000000) == 0 && ((rdi ^ (rdi+32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rdi = (rdi + 32);
loc_53a03c4:
    // 0x53a03c4  cmp rdi,[rbp+0xE8]
    // FLAGS: Cmp rdi R64(rbp + 232) (size=8)
    cf = (rdi < R64(rbp + 232)) ? 1 : 0;
    zf = ((rdi - R64(rbp + 232)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi - R64(rbp + 232)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdi ^ R64(rbp + 232)) & 0x8000000000000000) != 0 && ((rdi ^ (rdi-R64(rbp + 232))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x53a03cb  je 0x53A0668
    if (zf) goto loc_53a0668;
    // 0x53a03d1  mov rax,[rbp+0x100]
    rax = R64(rbp + 256);
    // 0x53a03d8  test rax,rax
    // FLAGS: Test rax rax (size=8)
    cf = 0; of = 0;
    zf = ((rax & rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax & rax) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x53a03db  je short 0x53A03ED
    if (zf) goto loc_53a03ed;
    // 0x53a03dd  cmp byte ptr [rax],0
    // FLAGS: Cmp R8(rax) 0 (size=1)
    cf = (R8(rax) < 0) ? 1 : 0;
    zf = ((R8(rax) - 0) & 0xFF) == 0 ? 1 : 0;
    sf = ((R8(rax) - 0) & 0x80) != 0 ? 1 : 0;
    of = (((R8(rax) ^ 0) & 0x8000000000000000) != 0 && ((R8(rax) ^ (R8(rax)-0)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x53a03e0  jne short 0x53A03ED
    if (!zf) goto loc_53a03ed;
    // 0x53a03e2  mov dword ptr [0],0xDEADC0DE
    W32(0, (uint32_t)3735929054);
loc_53a03ed:
    // 0x53a03ed  mov rsi,[rbp+0x110]
    rsi = R64(rbp + 272);
    // 0x53a03f4  mov rax,[rbx+0x3298]
    rax = R64(rbx + 12952);
    // 0x53a03fb  test rax,rax
    // FLAGS: Test rax rax (size=8)
    cf = 0; of = 0;
    zf = ((rax & rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax & rax) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x53a03fe  lea rcx,[0x129C1210]
    rcx = 312218128;
    // 0x53a0405  cmove rax,rcx
    // UNMODELED: 0x53a0405 Cmove
    // 0x53a0409  mov r15,[rdi]
    r15 = R64(rdi);
    // 0x53a040c  movaps [rbp+0xD0],xmm6
    WXmm(rbp + 208, xmm6);
    // 0x53a0413  mov rcx,[rax]
    rcx = R64(rax);
    // 0x53a0416  test rcx,rcx
    // FLAGS: Test rcx rcx (size=8)
    cf = 0; of = 0;
    zf = ((rcx & rcx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx & rcx) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x53a0419  je short 0x53A041F
    if (zf) goto loc_53a041f;
    // 0x53a041b  movzx ecx,word ptr [rcx+0x10]
    rcx = (uint64_t)(uint32_t)((uint64_t)(R16(rcx + 16)));
loc_53a041f:
    // 0x53a041f  mov rcx,[rax+8]
    rcx = R64(rax + 8);
    // 0x53a0423  test rcx,rcx
    // FLAGS: Test rcx rcx (size=8)
    cf = 0; of = 0;
    zf = ((rcx & rcx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx & rcx) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x53a0426  je short 0x53A0440
    if (zf) goto loc_53a0440;
    // 0x53a0428  lock inc dword ptr [rcx+8]
    // FLAGS: Inc (size=4)
    zf = ((R32(rcx + 8) + 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rcx + 8) + 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rcx + 8) == 0x7FFFFFFF) ? 1 : 0;
    cf = 0; // INC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rcx + 8, (R32(rcx + 8) + 1));
    // 0x53a042c  mov rcx,[rax+8]
    rcx = R64(rax + 8);
    // 0x53a0430  jmp short 0x53A0442
    goto loc_53a0442;
    // 0x53a0432  nop [rax+rax]
    // nop
loc_53a0440:
    // 0x53a0440  xor ecx,ecx
    // FLAGS: rcx ^ (uint32_t)rcx (size=4)
    cf = 0; of = 0;
    zf = ((rcx ^ (uint32_t)rcx) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx ^ (uint32_t)rcx) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (uint64_t)(uint32_t)((rcx ^ (uint32_t)rcx));
loc_53a0442:
    // 0x53a0442  mov rax,[rax]
    rax = R64(rax);
    // 0x53a0445  mov [rbp+0xD0],rax
    W64(rbp + 208, rax);
    // 0x53a044c  mov r12,[rbp+0xD8]
    r12 = R64(rbp + 216);
    // 0x53a0453  mov [rbp+0xD8],rcx
    W64(rbp + 216, rcx);
    // 0x53a045a  test r12,r12
    // FLAGS: Test r12 r12 (size=8)
    cf = 0; of = 0;
    zf = ((r12 & r12) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r12 & r12) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x53a045d  je short 0x53A0490
    if (zf) goto loc_53a0490;
    // 0x53a045f  lock dec dword ptr [r12+8]
    // FLAGS: Dec (size=4)
    zf = ((R32(r12 + 8) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(r12 + 8) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(r12 + 8) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(r12 + 8, (R32(r12 + 8) - 1));
    // 0x53a0465  jne short 0x53A0490
    if (!zf) goto loc_53a0490;
    // 0x53a0467  mov rax,[r12]
    rax = R64(r12);
    // 0x53a046b  mov rax,[rax]
    rax = R64(rax);
    // 0x53a046e  mov rcx,r12
    rcx = r12;
    // 0x53a0471  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x53a0477  lock dec dword ptr [r12+0xC]
    // FLAGS: Dec (size=4)
    zf = ((R32(r12 + 12) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(r12 + 12) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(r12 + 12) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(r12 + 12, (R32(r12 + 12) - 1));
    // 0x53a047d  jne short 0x53A0490
    if (!zf) goto loc_53a0490;
    // 0x53a047f  mov rax,[r12]
    rax = R64(r12);
    // 0x53a0483  mov rax,[rax+8]
    rax = R64(rax + 8);
    // 0x53a0487  mov rcx,r12
    rcx = r12;
    // 0x53a048a  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_53a0490:
    // 0x53a0490  mov r12b,[rdi+0x18]
    r12 = (uint64_t)(uint8_t)(R8(rdi + 24));
    // 0x53a0494  movzx r13d,byte ptr [r14+0x74]
    r13 = (uint64_t)(uint32_t)((uint64_t)(R8(r14 + 116)));
    // 0x53a0499  mov [rbp+0x60],r15
    W64(rbp + 96, r15);
    // 0x53a049d  lea rcx,[rbp+0x68]
    rcx = rbp + 104;
    // 0x53a04a1  lea rdx,[rbp+0xD0]
    rdx = rbp + 208;
    // 0x53a04a8  call 0x4DFB570
    // DECISION: call to sub_4dfb570 (0x4dfb570) - not yet lifted; modeled as external call
    rax = raw_call_4dfb570(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x53a04ad  nop
    // nop
    // 0x53a04ae  mov rax,[rbp+0x38]
    rax = R64(rbp + 56);
    // 0x53a04b2  mov [rbp+0x78],rax
    W64(rbp + 120, rax);
    // 0x53a04b6  mov [rbp+0x80],r12b
    W8(rbp + 128, (uint8_t)r12);
    // 0x53a04bd  mov [rbp+0x82],r13w
    W16(rbp + 130, (uint16_t)r13);
    // 0x53a04c5  mov eax,[0x129C7448]
    rax = (uint64_t)(uint32_t)(R32(rip + 312243272));
    // 0x53a04cb  mov ecx,[0x128767C8]
    rcx = (uint64_t)(uint32_t)(R32(rip + 310863816));
    // 0x53a04d1  mov rdx,gs:[0x58]
    rdx = R64(88);
    // 0x53a04da  mov rcx,[rdx+rcx*8]
    rcx = R64(rdx + (rcx * 8));
    // 0x53a04de  cmp eax,[rcx+4]
    // FLAGS: Cmp (uint32_t)rax R32(rcx + 4) (size=4)
    cf = ((uint32_t)rax < R32(rcx + 4)) ? 1 : 0;
    zf = (((uint32_t)rax - R32(rcx + 4)) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = (((uint32_t)rax - R32(rcx + 4)) & 0x80000000) != 0 ? 1 : 0;
    of = ((((uint32_t)rax ^ R32(rcx + 4)) & 0x8000000000000000) != 0 && (((uint32_t)rax ^ ((uint32_t)rax-R32(rcx + 4))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x53a04e4  jg 0x53A05E8
    if ((!zf && (sf == of))) goto loc_53a05e8;
loc_53a04ea:
    // 0x53a04ea  lea rcx,[0x129C7310]
    rcx = 312242960;
    // 0x53a04f1  mov [rbp+0x40],rcx
    W64(rbp + 64, rcx);
    // 0x53a04f5  mov byte ptr [rbp+0x48],0
    W8(rbp + 72, (uint8_t)0);
    // 0x53a04f9  mov qword ptr [rbp+0x58],0
    W64(rbp + 88, 0);
    // 0x53a0501  mov byte ptr [rbp+0xC8],0
    W8(rbp + 200, (uint8_t)0);
    // 0x53a0508  lea rdx,[rbp+0x50]
    rdx = rbp + 80;
    // 0x53a050c  lea r15,[rbp+0x90]
    r15 = rbp + 144;
    // 0x53a0513  mov r8,r15
    r8 = r15;
    // 0x53a0516  call 0x39A7D40
    // DECISION: call to sub_39a7d40 (0x39a7d40) - not yet lifted; modeled as external call
    rax = raw_call_39a7d40(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x53a051b  nop
    // nop
    // 0x53a051c  mov [rbp+0x48],al
    W8(rbp + 72, (uint8_t)rax);
    // 0x53a051f  lea rax,[rbp+0x60]
    rax = rbp + 96;
    // 0x53a0523  mov [rbp+0x90],rax
    W64(rbp + 144, rax);
    // 0x53a052a  mov byte ptr [rbp+0x98],5
    W8(rbp + 152, (uint8_t)5);
    // 0x53a0531  mov rax,[rsi]
    rax = R64(rsi);
    // 0x53a0534  mov rax,[rax+0x378]
    rax = R64(rax + 888);
    // 0x53a053b  mov rcx,rsi
    rcx = rsi;
    // 0x53a053e  mov rdx,r15
    rdx = r15;
    // 0x53a0541  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x53a0547  nop
    // nop
    // 0x53a0548  cmp byte ptr [rbp+0x48],1
    // FLAGS: Cmp R8(rbp + 72) 1 (size=1)
    cf = (R8(rbp + 72) < 1) ? 1 : 0;
    zf = ((R8(rbp + 72) - 1) & 0xFF) == 0 ? 1 : 0;
    sf = ((R8(rbp + 72) - 1) & 0x80) != 0 ? 1 : 0;
    of = (((R8(rbp + 72) ^ 1) & 0x8000000000000000) != 0 && ((R8(rbp + 72) ^ (R8(rbp + 72)-1)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x53a054c  jne short 0x53A0567
    if (!zf) goto loc_53a0567;
    // 0x53a054e  mov r8,[rbp+0x40]
    r8 = R64(rbp + 64);
    // 0x53a0552  add r8,0x60
    // FLAGS: r8 + 96 (size=8)
    cf = (r8 + 96 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((r8 + 96) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r8 + 96) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r8 ^ 96) & 0x8000000000000000) == 0 && ((r8 ^ (r8+96)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r8 = (r8 + 96);
    // 0x53a0556  lea rcx,[0x1244FD00]
    rcx = 306511104;
    // 0x53a055d  lea rdx,[rbp+0x50]
    rdx = rbp + 80;
    // 0x53a0561  call 0x77A2500
    // DECISION: call to sub_77a2500 (0x77a2500) - not yet lifted; modeled as external call
    rax = raw_call_77a2500(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x53a0566  nop
    // nop
loc_53a0567:
    // 0x53a0567  mov rsi,[rbp+0x70]
    rsi = R64(rbp + 112);
    // 0x53a056b  test rsi,rsi
    // FLAGS: Test rsi rsi (size=8)
    cf = 0; of = 0;
    zf = ((rsi & rsi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rsi & rsi) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x53a056e  je short 0x53A05A0
    if (zf) goto loc_53a05a0;
    // 0x53a0570  lock dec dword ptr [rsi+8]
    // FLAGS: Dec (size=4)
    zf = ((R32(rsi + 8) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rsi + 8) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rsi + 8) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rsi + 8, (R32(rsi + 8) - 1));
    // 0x53a0574  jne short 0x53A05A0
    if (!zf) goto loc_53a05a0;
    // 0x53a0576  mov rax,[rsi]
    rax = R64(rsi);
    // 0x53a0579  mov rax,[rax]
    rax = R64(rax);
    // 0x53a057c  mov rcx,rsi
    rcx = rsi;
    // 0x53a057f  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x53a0585  lock dec dword ptr [rsi+0xC]
    // FLAGS: Dec (size=4)
    zf = ((R32(rsi + 12) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rsi + 12) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rsi + 12) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rsi + 12, (R32(rsi + 12) - 1));
    // 0x53a0589  jne short 0x53A05A0
    if (!zf) goto loc_53a05a0;
    // 0x53a058b  mov rax,[rsi]
    rax = R64(rsi);
    // 0x53a058e  mov rax,[rax+8]
    rax = R64(rax + 8);
    // 0x53a0592  mov rcx,rsi
    rcx = rsi;
    // 0x53a0595  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x53a059b  nop [rax+rax]
    // nop
loc_53a05a0:
    // 0x53a05a0  mov rsi,[rbp+0xD8]
    rsi = R64(rbp + 216);
    // 0x53a05a7  test rsi,rsi
    // FLAGS: Test rsi rsi (size=8)
    cf = 0; of = 0;
    zf = ((rsi & rsi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rsi & rsi) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x53a05aa  je 0x53A03C0
    if (zf) goto loc_53a03c0;
    // 0x53a05b0  lock dec dword ptr [rsi+8]
    // FLAGS: Dec (size=4)
    zf = ((R32(rsi + 8) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rsi + 8) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rsi + 8) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rsi + 8, (R32(rsi + 8) - 1));
    // 0x53a05b4  jne 0x53A03C0
    if (!zf) goto loc_53a03c0;
    // 0x53a05ba  mov rax,[rsi]
    rax = R64(rsi);
    // 0x53a05bd  mov rax,[rax]
    rax = R64(rax);
    // 0x53a05c0  mov rcx,rsi
    rcx = rsi;
    // 0x53a05c3  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x53a05c9  lock dec dword ptr [rsi+0xC]
    // FLAGS: Dec (size=4)
    zf = ((R32(rsi + 12) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rsi + 12) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rsi + 12) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rsi + 12, (R32(rsi + 12) - 1));
    // 0x53a05cd  jne 0x53A03C0
    if (!zf) goto loc_53a03c0;
    // 0x53a05d3  mov rax,[rsi]
    rax = R64(rsi);
    // 0x53a05d6  mov rax,[rax+8]
    rax = R64(rax + 8);
    // 0x53a05da  mov rcx,rsi
    rcx = rsi;
    // 0x53a05dd  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x53a05e3  jmp 0x53A03C0
    goto loc_53a03c0;
loc_53a05e8:
    // 0x53a05e8  lea rcx,[0x129C7448]
    rcx = 312243272;
    // 0x53a05ef  call 0xE938CB0
    // DECISION: call to sub_e938cb0 (0xe938cb0) - not yet lifted; modeled as external call
    rax = raw_call_e938cb0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x53a05f4  cmp dword ptr [0x129C7448],0xFFFFFFFF
    // FLAGS: Cmp R32(rip + 312243272) 18446744073709551615 (size=4)
    cf = (R32(rip + 312243272) < 18446744073709551615) ? 1 : 0;
    zf = ((R32(rip + 312243272) - 18446744073709551615) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rip + 312243272) - 18446744073709551615) & 0x80000000) != 0 ? 1 : 0;
    of = (((R32(rip + 312243272) ^ 18446744073709551615) & 0x8000000000000000) != 0 && ((R32(rip + 312243272) ^ (R32(rip + 312243272)-18446744073709551615)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x53a05fb  jne 0x53A04EA
    if (!zf) goto loc_53a04ea;
    // 0x53a0601  lea rax,[0xF52E07A]
    rax = 257089658;
    // 0x53a0608  mov [rbp+0x20],rax
    W64(rbp + 32, rax);
    // 0x53a060c  mov qword ptr [rbp+0x28],0x15
    W64(rbp + 40, 21);
    // 0x53a0614  movups xmm0,[0xF0BCBF8]
    xmm0 = RXmm(rip + 252431352);
    // 0x53a061b  movaps [rbp+0x10],xmm0
    WXmm(rbp + 16, xmm0);
    // 0x53a061f  lea rax,[0xF249810]
    rax = 254056464;
    // 0x53a0626  mov [rsp+0x28],rax
    W64(rsp + 40, rax);
    // 0x53a062b  mov dword ptr [rsp+0x20],0
    W32(rsp + 32, (uint32_t)0);
    // 0x53a0633  lea rcx,[0x129C7310]
    rcx = 312242960;
    // 0x53a063a  lea rdx,[rbp+0x10]
    rdx = rbp + 16;
    // 0x53a063e  mov r8b,1
    r8 = (uint64_t)(uint8_t)(1);
    // 0x53a0641  lea r9,[rbp+0x20]
    r9 = rbp + 32;
    // 0x53a0645  call 0x2FE330
    // DECISION: call to sub_2fe330 (0x2fe330) - not yet lifted; modeled as external call
    rax = raw_call_2fe330(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x53a064a  nop
    // nop
    // 0x53a064b  lea rcx,[0x53EEAF0]
    rcx = 88009456;
    // 0x53a0652  call 0xE935740
    // DECISION: call to sub_e935740 (0xe935740) - not yet lifted; modeled as external call
    rax = raw_call_e935740(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x53a0657  lea rcx,[0x129C7448]
    rcx = 312243272;
    // 0x53a065e  call 0xE938D70
    // DECISION: call to sub_e938d70 (0xe938d70) - not yet lifted; modeled as external call
    rax = raw_call_e938d70(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x53a0663  jmp 0x53A04EA
    goto loc_53a04ea;
loc_53a0668:
    // 0x53a0668  xorps xmm0,xmm0
    xmm0 = xmm0;
    // 0x53a066b  mov rsi,[rbp+0x108]
    rsi = R64(rbp + 264);
    // 0x53a0672  movups [rbp+0x100],xmm0
    WXmm(rbp + 256, xmm0);
    // 0x53a0679  test rsi,rsi
    // FLAGS: Test rsi rsi (size=8)
    cf = 0; of = 0;
    zf = ((rsi & rsi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rsi & rsi) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x53a067c  mov r12,[rbp+0x30]
    r12 = R64(rbp + 48);
    // 0x53a0680  je short 0x53A06EF
    if (zf) goto loc_53a06ef;
    // 0x53a0682  lock dec dword ptr [rsi+8]
    // FLAGS: Dec (size=4)
    zf = ((R32(rsi + 8) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rsi + 8) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rsi + 8) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rsi + 8, (R32(rsi + 8) - 1));
    // 0x53a0686  jne short 0x53A06AD
    if (!zf) goto loc_53a06ad;
    // 0x53a0688  mov rax,[rsi]
    rax = R64(rsi);
    // 0x53a068b  mov rax,[rax]
    rax = R64(rax);
    // 0x53a068e  mov rcx,rsi
    rcx = rsi;
    // 0x53a0691  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x53a0697  lock dec dword ptr [rsi+0xC]
    // FLAGS: Dec (size=4)
    zf = ((R32(rsi + 12) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rsi + 12) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rsi + 12) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rsi + 12, (R32(rsi + 12) - 1));
    // 0x53a069b  jne short 0x53A06AD
    if (!zf) goto loc_53a06ad;
    // 0x53a069d  mov rax,[rsi]
    rax = R64(rsi);
    // 0x53a06a0  mov rax,[rax+8]
    rax = R64(rax + 8);
    // 0x53a06a4  mov rcx,rsi
    rcx = rsi;
    // 0x53a06a7  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_53a06ad:
    // 0x53a06ad  mov rsi,[rbp+0x108]
    rsi = R64(rbp + 264);
    // 0x53a06b4  mov qword ptr [rbp+0x110],0
    W64(rbp + 272, 0);
    // 0x53a06bf  test rsi,rsi
    // FLAGS: Test rsi rsi (size=8)
    cf = 0; of = 0;
    zf = ((rsi & rsi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rsi & rsi) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x53a06c2  je short 0x53A06EF
    if (zf) goto loc_53a06ef;
    // 0x53a06c4  lock dec dword ptr [rsi+8]
    // FLAGS: Dec (size=4)
    zf = ((R32(rsi + 8) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rsi + 8) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rsi + 8) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rsi + 8, (R32(rsi + 8) - 1));
    // 0x53a06c8  jne short 0x53A06EF
    if (!zf) goto loc_53a06ef;
    // 0x53a06ca  mov rax,[rsi]
    rax = R64(rsi);
    // 0x53a06cd  mov rax,[rax]
    rax = R64(rax);
    // 0x53a06d0  mov rcx,rsi
    rcx = rsi;
    // 0x53a06d3  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x53a06d9  lock dec dword ptr [rsi+0xC]
    // FLAGS: Dec (size=4)
    zf = ((R32(rsi + 12) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rsi + 12) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rsi + 12) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rsi + 12, (R32(rsi + 12) - 1));
    // 0x53a06dd  jne short 0x53A06EF
    if (!zf) goto loc_53a06ef;
    // 0x53a06df  mov rax,[rsi]
    rax = R64(rsi);
    // 0x53a06e2  mov rax,[rax+8]
    rax = R64(rax + 8);
    // 0x53a06e6  mov rcx,rsi
    rcx = rsi;
    // 0x53a06e9  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_53a06ef:
    // 0x53a06ef  cmp byte ptr [rbp+0xF8],1
    // FLAGS: Cmp R8(rbp + 248) 1 (size=1)
    cf = (R8(rbp + 248) < 1) ? 1 : 0;
    zf = ((R8(rbp + 248) - 1) & 0xFF) == 0 ? 1 : 0;
    sf = ((R8(rbp + 248) - 1) & 0x80) != 0 ? 1 : 0;
    of = (((R8(rbp + 248) ^ 1) & 0x8000000000000000) != 0 && ((R8(rbp + 248) ^ (R8(rbp + 248)-1)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x53a06f6  jne short 0x53A0704
    if (!zf) goto loc_53a0704;
    // 0x53a06f8  mov rcx,[rbp+0xF0]
    rcx = R64(rbp + 240);
    // 0x53a06ff  call 0x3B2020
    // DECISION: call to sub_3b2020 (0x3b2020) - not yet lifted; modeled as external call
    rax = raw_call_3b2020(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_53a0704:
    // 0x53a0704  cmp qword ptr [r12+0x978],0
    // FLAGS: Cmp R64(r12 + 2424) 0 (size=8)
    cf = (R64(r12 + 2424) < 0) ? 1 : 0;
    zf = ((R64(r12 + 2424) - 0) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(r12 + 2424) - 0) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(r12 + 2424) ^ 0) & 0x8000000000000000) != 0 && ((R64(r12 + 2424) ^ (R64(r12 + 2424)-0)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x53a070d  je 0x53A0964
    if (zf) goto loc_53a0964;
    // 0x53a0713  lea rdx,[r12+0x1168]
    rdx = r12 + 4456;
    // 0x53a071b  lea rcx,[rbp+0x90]
    rcx = rbp + 144;
    // 0x53a0722  call 0x2B96970
    // DECISION: call to sub_2b96970 (0x2b96970) - not yet lifted; modeled as external call
    rax = raw_call_2b96970(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x53a0727  cmp byte ptr [rbp+0xA8],0
    // FLAGS: Cmp R8(rbp + 168) 0 (size=1)
    cf = (R8(rbp + 168) < 0) ? 1 : 0;
    zf = ((R8(rbp + 168) - 0) & 0xFF) == 0 ? 1 : 0;
    sf = ((R8(rbp + 168) - 0) & 0x80) != 0 ? 1 : 0;
    of = (((R8(rbp + 168) ^ 0) & 0x8000000000000000) != 0 && ((R8(rbp + 168) ^ (R8(rbp + 168)-0)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x53a072e  je 0x53A0964
    if (zf) goto loc_53a0964;
    // 0x53a0734  lea rcx,[rbp+0x90]
    rcx = rbp + 144;
    // 0x53a073b  xor edx,edx
    // FLAGS: rdx ^ (uint32_t)rdx (size=4)
    cf = 0; of = 0;
    zf = ((rdx ^ (uint32_t)rdx) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx ^ (uint32_t)rdx) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rdx = (uint64_t)(uint32_t)((rdx ^ (uint32_t)rdx));
    // 0x53a073d  call 0x2E8FC0
    // DECISION: call to sub_2e8fc0 (0x2e8fc0) - not yet lifted; modeled as external call
    rax = raw_call_2e8fc0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x53a0742  test rax,rax
    // FLAGS: Test rax rax (size=8)
    cf = 0; of = 0;
    zf = ((rax & rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax & rax) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x53a0745  je 0x53A0964
    if (zf) goto loc_53a0964;
    // 0x53a074b  xorps xmm0,xmm0
    xmm0 = xmm0;
    // 0x53a074e  movaps [rbp+0x90],xmm0
    WXmm(rbp + 144, xmm0);
    // 0x53a0755  mov rdi,[r12+0xEC8]
    rdi = R64(r12 + 3784);
    // 0x53a075d  mov rbx,[rdi]
    rbx = R64(rdi);
    // 0x53a0760  cmp rbx,rdi
    // FLAGS: Cmp rbx rdi (size=8)
    cf = (rbx < rdi) ? 1 : 0;
    zf = ((rbx - rdi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rbx - rdi) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rbx ^ rdi) & 0x8000000000000000) != 0 && ((rbx ^ (rbx-rdi)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x53a0763  je 0x53A0964
    if (zf) goto loc_53a0964;
    // 0x53a0769  mov r14,rax
    r14 = rax;
    // 0x53a076c  mov r15,r12
    r15 = r12;
    // 0x53a076f  lea rax,[r12+0x10D8]
    rax = r12 + 4312;
    // 0x53a0777  mov [rbp+0xE8],rax
    W64(rbp + 232, rax);
    // 0x53a077e  xorps xmm6,xmm6
    xmm6 = xmm6;
    // 0x53a0781  movss xmm7,[0xEFD32AC]
    xmm7 = RXmm(rip + 251474604);
    // 0x53a0789  jmp short 0x53A07DC
    goto loc_53a07dc;
loc_53a078b:
    // 0x53a078b  inc edx
    // FLAGS: Inc (size=4)
    zf = ((rdx + 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx + 1) & 0x80000000) != 0 ? 1 : 0;
    of = (rdx == 0x7FFFFFFF) ? 1 : 0;
    cf = 0; // INC does not affect CF
    pf = parity(zf); af = 0; // approximate
    rdx = (uint64_t)(uint32_t)((rdx + 1));
    // 0x53a078d  lea r9,[rbp-0x30]
    r9 = rbp + -48;
    // 0x53a0791  mov [rsp+0x48],r9
    W64(rsp + 72, r9);
    // 0x53a0796  mov [rsp+0x40],edx
    W32(rsp + 64, (uint32_t)rdx);
    // 0x53a079a  mov [rsp+0x38],r8
    W64(rsp + 56, r8);
    // 0x53a079f  mov rdx,[rbp+0xE8]
    rdx = R64(rbp + 232);
    // 0x53a07a6  mov [rsp+0x30],rdx
    W64(rsp + 48, rdx);
    // 0x53a07ab  mov [rsp+0x20],rsi
    W64(rsp + 32, rsi);
    // 0x53a07b0  mov byte ptr [rsp+0x28],0
    W8(rsp + 40, (uint8_t)0);
    // 0x53a07b5  mov rdx,[rbp+0x88]
    rdx = R64(rbp + 136);
    // 0x53a07bc  mov r8,r12
    r8 = r12;
    // 0x53a07bf  mov r9,rax
    r9 = rax;
    // 0x53a07c2  call 0x6A5E8F0
    // DECISION: call to sub_6a5e8f0 (0x6a5e8f0) - not yet lifted; modeled as external call
    rax = raw_call_6a5e8f0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x53a07c7  nop
    // nop
    // 0x53a07c8  nop [rax+rax]
    // nop
loc_53a07d0:
    // 0x53a07d0  mov rbx,[rbx]
    rbx = R64(rbx);
    // 0x53a07d3  cmp rbx,rdi
    // FLAGS: Cmp rbx rdi (size=8)
    cf = (rbx < rdi) ? 1 : 0;
    zf = ((rbx - rdi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rbx - rdi) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rbx ^ rdi) & 0x8000000000000000) != 0 && ((rbx ^ (rbx-rdi)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x53a07d6  je 0x53A092D
    if (zf) goto loc_53a092d;
loc_53a07dc:
    // 0x53a07dc  movss xmm0,[rbx+0x20]
    xmm0 = RXmm(rbx + 32);
    // 0x53a07e1  ucomiss xmm0,xmm6
    // UNMODELED: 0x53a07e1 Ucomiss
    // 0x53a07e4  jbe short 0x53A07D0
    if ((cf || zf)) goto loc_53a07d0;
    // 0x53a07e6  lea r13,[rbx+0x10]
    r13 = rbx + 16;
    // 0x53a07ea  mov r12,[r15+0x978]
    r12 = R64(r15 + 2424);
    // 0x53a07f1  mov rax,[r12]
    rax = R64(r12);
    // 0x53a07f5  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x53a07f9  mov rcx,r12
    rcx = r12;
    // 0x53a07fc  mov rdx,r13
    rdx = r13;
    // 0x53a07ff  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x53a0805  nop
    // nop
    // 0x53a0806  mov rsi,rax
    rsi = rax;
    // 0x53a0809  mov rcx,r15
    rcx = r15;
    // 0x53a080c  mov rdx,rax
    rdx = rax;
    // 0x53a080f  call 0x5391130
    // DECISION: call to sub_5391130 (0x5391130) - not yet lifted; modeled as external call
    rax = raw_call_5391130(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x53a0814  nop
    // nop
    // 0x53a0815  test al,al
    // FLAGS: Test (uint8_t)rax (uint8_t)rax (size=1)
    cf = 0; of = 0;
    zf = (((uint8_t)rax & (uint8_t)rax) & 0xFF) == 0 ? 1 : 0;
    sf = (((uint8_t)rax & (uint8_t)rax) & 0x80) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x53a0817  je short 0x53A07D0
    if (zf) goto loc_53a07d0;
    // 0x53a0819  mov rax,[r12]
    rax = R64(r12);
    // 0x53a081d  mov rax,[rax+0x140]
    rax = R64(rax + 320);
    // 0x53a0824  mov rcx,r12
    rcx = r12;
    // 0x53a0827  mov rdx,r13
    rdx = r13;
    // 0x53a082a  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x53a0830  nop
    // nop
    // 0x53a0831  test rax,rax
    // FLAGS: Test rax rax (size=8)
    cf = 0; of = 0;
    zf = ((rax & rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax & rax) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x53a0834  je short 0x53A07D0
    if (zf) goto loc_53a07d0;
    // 0x53a0836  movzx ecx,byte ptr [rbx+0x18]
    rcx = (uint64_t)(uint32_t)((uint64_t)(R8(rbx + 24)));
    // 0x53a083a  and cl,0xF
    // FLAGS: rcx & 15 (size=1)
    cf = 0; of = 0;
    zf = ((rcx & 15) & 0xFF) == 0 ? 1 : 0;
    sf = ((rcx & 15) & 0x80) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (uint64_t)(uint8_t)((rcx & 15));
    // 0x53a083d  movzx edx,word ptr [rbx+0x14]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R16(rbx + 20)));
    // 0x53a0841  sub dx,[r12+0x3A]
    // FLAGS: rdx - R16(r12 + 58) (size=2)
    cf = (rdx < R16(r12 + 58)) ? 1 : 0;
    zf = ((rdx - R16(r12 + 58)) & 0xFFFF) == 0 ? 1 : 0;
    sf = ((rdx - R16(r12 + 58)) & 0x8000) != 0 ? 1 : 0;
    of = (((rdx ^ R16(r12 + 58)) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-R16(r12 + 58))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rdx = (uint64_t)(uint16_t)((rdx - R16(r12 + 58)));
    // 0x53a0847  movzx r8d,byte ptr [rbx+0x10]
    r8 = (uint64_t)(uint32_t)((uint64_t)(R8(rbx + 16)));
    // 0x53a084c  and r8b,0xF
    // FLAGS: r8 & 15 (size=1)
    cf = 0; of = 0;
    zf = ((r8 & 15) & 0xFF) == 0 ? 1 : 0;
    sf = ((r8 & 15) & 0x80) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r8 = (uint64_t)(uint8_t)((r8 & 15));
    // 0x53a0850  mov [rbp+0xF0],r8b
    W8(rbp + 240, (uint8_t)r8);
    // 0x53a0857  mov [rbp+0xF1],cl
    W8(rbp + 241, (uint8_t)rcx);
    // 0x53a085d  mov [rbp+0xF2],dx
    W16(rbp + 242, (uint16_t)rdx);
    // 0x53a0864  mov rcx,rax
    rcx = rax;
    // 0x53a0867  lea rdx,[rbp+0xF0]
    rdx = rbp + 240;
    // 0x53a086e  call 0x3853770
    // DECISION: call to sub_3853770 (0x3853770) - not yet lifted; modeled as external call
    rax = raw_call_3853770(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x53a0873  nop
    // nop
    // 0x53a0874  test rax,rax
    // FLAGS: Test rax rax (size=8)
    cf = 0; of = 0;
    zf = ((rax & rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax & rax) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x53a0877  je 0x53A07D0
    if (zf) goto loc_53a07d0;
    // 0x53a087d  mov rcx,[rax]
    rcx = R64(rax);
    // 0x53a0880  mov rdx,[rcx+0xA8]
    rdx = R64(rcx + 168);
    // 0x53a0887  mov rcx,rax
    rcx = rax;
    // 0x53a088a  mov rax,rdx
    rax = rdx;
    // 0x53a088d  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x53a0893  nop
    // nop
    // 0x53a0894  test rax,rax
    // FLAGS: Test rax rax (size=8)
    cf = 0; of = 0;
    zf = ((rax & rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax & rax) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x53a0897  je 0x53A07D0
    if (zf) goto loc_53a07d0;
    // 0x53a089d  mov rcx,[rax]
    rcx = R64(rax);
    // 0x53a08a0  mov r9,[rcx+0x50]
    r9 = R64(rcx + 80);
    // 0x53a08a4  mov rcx,rax
    rcx = rax;
    // 0x53a08a7  mov rdx,r12
    rdx = r12;
    // 0x53a08aa  mov r8,r13
    r8 = r13;
    // 0x53a08ad  mov rax,r9
    rax = r9;
    // 0x53a08b0  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x53a08b6  nop
    // nop
    // 0x53a08b7  test rax,rax
    // FLAGS: Test rax rax (size=8)
    cf = 0; of = 0;
    zf = ((rax & rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax & rax) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x53a08ba  je 0x53A07D0
    if (zf) goto loc_53a07d0;
    // 0x53a08c0  mov rcx,[r14+0xAC8]
    rcx = R64(r14 + 2760);
    // 0x53a08c7  movss xmm0,[rcx+0x24]
    xmm0 = RXmm(rcx + 36);
    // 0x53a08cc  mulss xmm0,xmm7
    // UNMODELED: 0x53a08cc Mulss
    // 0x53a08d0  cvttss2si edx,xmm0
    // UNMODELED: 0x53a08d0 Cvttss2si
    // 0x53a08d4  mov rcx,[rbp+0x88]
    rcx = R64(rbp + 136);
    // 0x53a08db  mov rcx,[rcx+0x30]
    rcx = R64(rcx + 48);
    // 0x53a08df  mov byte ptr [rbp+8],0
    W8(rbp + 8, (uint8_t)0);
    // 0x53a08e3  mov r8,[r15+0x1180]
    r8 = R64(r15 + 4480);
    // 0x53a08ea  mov r9,[r8+0x2B0]
    r9 = R64(r8 + 688);
    // 0x53a08f1  mov r10,[r8+0x2B8]
    r10 = R64(r8 + 696);
    // 0x53a08f8  sub r10,r9
    // FLAGS: r10 - r9 (size=8)
    cf = (r10 < r9) ? 1 : 0;
    zf = ((r10 - r9) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r10 - r9) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r10 ^ r9) & 0x8000000000000000) != 0 && ((r10 ^ (r10-r9)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r10 = (r10 - r9);
    // 0x53a08fb  shr r10,5
    // SHIFT flags approximate
    cf = 0; // approximate
    r10 = (r10 >> 5);
    // 0x53a08ff  lea r8,[rbp+0x90]
    r8 = rbp + 144;
    // 0x53a0906  cmp r10d,edx
    // FLAGS: Cmp (uint32_t)r10 (uint32_t)rdx (size=4)
    cf = ((uint32_t)r10 < (uint32_t)rdx) ? 1 : 0;
    zf = (((uint32_t)r10 - (uint32_t)rdx) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = (((uint32_t)r10 - (uint32_t)rdx) & 0x80000000) != 0 ? 1 : 0;
    of = ((((uint32_t)r10 ^ (uint32_t)rdx) & 0x8000000000000000) != 0 && (((uint32_t)r10 ^ ((uint32_t)r10-(uint32_t)rdx)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x53a0909  jle 0x53A078B
    if ((zf || (sf != of))) goto loc_53a078b;
    // 0x53a090f  movsxd r8,edx
    r8 = (int64_t)(int32_t)((uint32_t)rdx);
    // 0x53a0912  shl r8,5
    // SHIFT flags approximate
    cf = 0; // approximate
    r8 = (r8 << 5);
    // 0x53a0916  mov r8,[r9+r8]
    r8 = R64(r9 + r8);
    // 0x53a091a  test r8,r8
    // FLAGS: Test r8 r8 (size=8)
    cf = 0; of = 0;
    zf = ((r8 & r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r8 & r8) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x53a091d  lea r9,[0x129C1210]
    r9 = 312218128;
    // 0x53a0924  cmove r8,r9
    // UNMODELED: 0x53a0924 Cmove
    // 0x53a0928  jmp 0x53A078B
    goto loc_53a078b;
loc_53a092d:
    // 0x53a092d  mov rsi,[rbp+0x98]
    rsi = R64(rbp + 152);
    // 0x53a0934  test rsi,rsi
    // FLAGS: Test rsi rsi (size=8)
    cf = 0; of = 0;
    zf = ((rsi & rsi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rsi & rsi) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x53a0937  je short 0x53A0964
    if (zf) goto loc_53a0964;
    // 0x53a0939  lock dec dword ptr [rsi+8]
    // FLAGS: Dec (size=4)
    zf = ((R32(rsi + 8) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rsi + 8) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rsi + 8) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rsi + 8, (R32(rsi + 8) - 1));
    // 0x53a093d  jne short 0x53A0964
    if (!zf) goto loc_53a0964;
    // 0x53a093f  mov rax,[rsi]
    rax = R64(rsi);
    // 0x53a0942  mov rax,[rax]
    rax = R64(rax);
    // 0x53a0945  mov rcx,rsi
    rcx = rsi;
    // 0x53a0948  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x53a094e  lock dec dword ptr [rsi+0xC]
    // FLAGS: Dec (size=4)
    zf = ((R32(rsi + 12) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rsi + 12) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rsi + 12) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rsi + 12, (R32(rsi + 12) - 1));
    // 0x53a0952  jne short 0x53A0964
    if (!zf) goto loc_53a0964;
    // 0x53a0954  mov rax,[rsi]
    rax = R64(rsi);
    // 0x53a0957  mov rax,[rax+8]
    rax = R64(rax + 8);
    // 0x53a095b  mov rcx,rsi
    rcx = rsi;
    // 0x53a095e  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_53a0964:
    // 0x53a0964  movaps xmm6,[rbp+0x120]
    xmm6 = RXmm(rbp + 288);
    // 0x53a096b  movaps xmm7,[rbp+0x130]
    xmm7 = RXmm(rbp + 304);
    // 0x53a0972  add rsp,0x1C8
    // FLAGS: rsp + 456 (size=8)
    cf = (rsp + 456 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rsp + 456) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rsp + 456) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rsp ^ 456) & 0x8000000000000000) == 0 && ((rsp ^ (rsp+456)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rsp = (rsp + 456);
    // 0x53a0979  pop rbx
    rbx = R64(rsp); rsp += 8;
    // 0x53a097a  pop rdi
    rdi = R64(rsp); rsp += 8;
    // 0x53a097b  pop rsi
    rsi = R64(rsp); rsp += 8;
    // 0x53a097c  pop r12
    r12 = R64(rsp); rsp += 8;
    // 0x53a097e  pop r13
    r13 = R64(rsp); rsp += 8;
    // 0x53a0980  pop r14
    r14 = R64(rsp); rsp += 8;
    // 0x53a0982  pop r15
    r15 = R64(rsp); rsp += 8;
    // 0x53a0984  pop rbp
    rbp = R64(rsp); rsp += 8;
    // 0x53a0985  ret
    return rax;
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
