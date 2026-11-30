// LIFT 0xbc324a0 size 0x1e7c 1.26.62.01 lift0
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

extern "C" uint64_t lift0_bc324a0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3) {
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
    extern "C" uint64_t raw_call_79560(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_a78940(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_e93b480(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_eec6de0(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_5689800(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_56894c0(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_76a8a0(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_655cea0(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_9d6d0(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_eec6ec0(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_e935700(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_bc347b0(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_9bc830(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_78ed0(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_75720(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_75b60(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_via_mem(uint64_t, uint64_t, uint64_t, uint64_t);
    
    // 0xbc324a0  push rbp
    rsp -= 8; W64(rsp, rbp);
    // 0xbc324a1  push r15
    rsp -= 8; W64(rsp, r15);
    // 0xbc324a3  push r14
    rsp -= 8; W64(rsp, r14);
    // 0xbc324a5  push r13
    rsp -= 8; W64(rsp, r13);
    // 0xbc324a7  push r12
    rsp -= 8; W64(rsp, r12);
    // 0xbc324a9  push rsi
    rsp -= 8; W64(rsp, rsi);
    // 0xbc324aa  push rdi
    rsp -= 8; W64(rsp, rdi);
    // 0xbc324ab  push rbx
    rsp -= 8; W64(rsp, rbx);
    // 0xbc324ac  sub rsp,0xC98
    // FLAGS: rsp - 3224 (size=8)
    cf = (rsp < 3224) ? 1 : 0;
    zf = ((rsp - 3224) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rsp - 3224) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rsp ^ 3224) & 0x8000000000000000) != 0 && ((rsp ^ (rsp-3224)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rsp = (rsp - 3224);
    // 0xbc324b3  lea rbp,[rsp+0x80]
    rbp = rsp + 128;
    // 0xbc324bb  movaps [rbp+0xC00],xmm6
    WXmm(rbp + 3072, xmm6);
    // 0xbc324c2  mov qword ptr [rbp+0xBF8],0xFFFFFFFFFFFFFFFE
    W64(rbp + 3064, 18446744073709551614);
    // 0xbc324cd  mov [rbp+0xBAC],r8d
    W32(rbp + 2988, (uint32_t)r8);
    // 0xbc324d4  mov [rbp+0xB28],rcx
    W64(rbp + 2856, rcx);
    // 0xbc324db  add r9,8
    // FLAGS: r9 + 8 (size=8)
    cf = (r9 + 8 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((r9 + 8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r9 + 8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r9 ^ 8) & 0x8000000000000000) == 0 && ((r9 ^ (r9+8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r9 = (r9 + 8);
    // 0xbc324df  mov [rbp+0xB48],r9
    W64(rbp + 2888, r9);
    // 0xbc324e6  xorps xmm6,xmm6
    xmm6 = xmm6;
    // 0xbc324e9  mov r13,[rdx+0x10]
    r13 = R64(rdx + 16);
    // 0xbc324ed  mov rax,[rdx+0x18]
    rax = R64(rdx + 24);
    // 0xbc324f1  mov [rbp+0xB40],rax
    W64(rbp + 2880, rax);
    // 0xbc324f8  lea rax,[rdx+0x28]
    rax = rdx + 40;
    // 0xbc324fc  mov [rbp+0xB30],rax
    W64(rbp + 2864, rax);
    // 0xbc32503  mov [rbp+0xBC0],rdx
    W64(rbp + 3008, rdx);
    // 0xbc3250a  lea rax,[rdx+0x60]
    rax = rdx + 96;
    // 0xbc3250e  mov [rbp+0xB38],rax
    W64(rbp + 2872, rax);
    // 0xbc32515  jmp short 0xBC32527
    goto loc_bc32527;
    // 0xbc32517  nop [rax+rax]
    // nop
loc_bc32520:
    // 0xbc32520  add r13,0x290
    // FLAGS: r13 + 656 (size=8)
    cf = (r13 + 656 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((r13 + 656) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r13 + 656) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r13 ^ 656) & 0x8000000000000000) == 0 && ((r13 ^ (r13+656)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r13 = (r13 + 656);
loc_bc32527:
    // 0xbc32527  cmp r13,[rbp+0xB40]
    // FLAGS: Cmp r13 R64(rbp + 2880) (size=8)
    cf = (r13 < R64(rbp + 2880)) ? 1 : 0;
    zf = ((r13 - R64(rbp + 2880)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r13 - R64(rbp + 2880)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r13 ^ R64(rbp + 2880)) & 0x8000000000000000) != 0 && ((r13 ^ (r13-R64(rbp + 2880))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc3252e  je 0xBC342D0
    if (zf) goto loc_bc342d0;
    // 0xbc32534  lea rax,[r13+0x240]
    rax = r13 + 576;
    // 0xbc3253b  mov rcx,[rbp+0xBC0]
    rcx = R64(rbp + 3008);
    // 0xbc32542  mov rsi,[rcx+8]
    rsi = R64(rcx + 8);
    // 0xbc32546  lea rcx,[0xF43FC80]
    rcx = 256113792;
    // 0xbc3254d  mov [rbp+0xAB8],rcx
    W64(rbp + 2744, rcx);
    // 0xbc32554  mov [rbp+0xAC0],rax
    W64(rbp + 2752, rax);
    // 0xbc3255b  lea rax,[rbp+0xAB8]
    rax = rbp + 2744;
    // 0xbc32562  mov [rbp+0xAF0],rax
    W64(rbp + 2800, rax);
    // 0xbc32569  mov rdi,[rsi+0xA10]
    rdi = R64(rsi + 2576);
    // 0xbc32570  add rsi,0xA10
    // FLAGS: rsi + 2576 (size=8)
    cf = (rsi + 2576 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rsi + 2576) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rsi + 2576) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rsi ^ 2576) & 0x8000000000000000) == 0 && ((rsi ^ (rsi+2576)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rsi = (rsi + 2576);
    // 0xbc32577  cmp rdi,rsi
    // FLAGS: Cmp rdi rsi (size=8)
    cf = (rdi < rsi) ? 1 : 0;
    zf = ((rdi - rsi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi - rsi) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdi ^ rsi) & 0x8000000000000000) != 0 && ((rdi ^ (rdi-rsi)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc3257a  jne short 0xBC325AC
    if (!zf) goto loc_bc325ac;
    // 0xbc3257c  lea rcx,[rbp+0xAB8]
    rcx = rbp + 2744;
    // 0xbc32583  xor edx,edx
    // FLAGS: rdx ^ (uint32_t)rdx (size=4)
    cf = 0; of = 0;
    zf = ((rdx ^ (uint32_t)rdx) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx ^ (uint32_t)rdx) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rdx = (uint64_t)(uint32_t)((rdx ^ (uint32_t)rdx));
    // 0xbc32585  call 0x79560
    // DECISION: call to sub_79560 (0x79560) - not yet lifted; modeled as external call
    rax = raw_call_79560(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xbc3258a  add r13,0x290
    // FLAGS: r13 + 656 (size=8)
    cf = (r13 + 656 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((r13 + 656) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r13 + 656) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r13 ^ 656) & 0x8000000000000000) == 0 && ((r13 ^ (r13+656)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r13 = (r13 + 656);
    // 0xbc32591  jmp short 0xBC32527
    goto loc_bc32527;
    // 0xbc32593  nop [rax+rax]
    // nop
loc_bc325a0:
    // 0xbc325a0  mov rdi,[rdi]
    rdi = R64(rdi);
    // 0xbc325a3  cmp rdi,rsi
    // FLAGS: Cmp rdi rsi (size=8)
    cf = (rdi < rsi) ? 1 : 0;
    zf = ((rdi - rsi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi - rsi) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdi ^ rsi) & 0x8000000000000000) != 0 && ((rdi ^ (rdi-rsi)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc325a6  je 0xBC342A1
    if (zf) goto loc_bc342a1;
loc_bc325ac:
    // 0xbc325ac  mov rbx,[rdi+0x10]
    rbx = R64(rdi + 16);
    // 0xbc325b0  mov r14,[rdi+0x18]
    r14 = R64(rdi + 24);
    // 0xbc325b4  cmp rbx,r14
    // FLAGS: Cmp rbx r14 (size=8)
    cf = (rbx < r14) ? 1 : 0;
    zf = ((rbx - r14) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rbx - r14) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rbx ^ r14) & 0x8000000000000000) != 0 && ((rbx ^ (rbx-r14)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc325b7  je short 0xBC325A0
    if (zf) goto loc_bc325a0;
    // 0xbc325b9  lea r15,[rdi+0x28]
    r15 = rdi + 40;
    // 0xbc325bd  jmp short 0xBC325CC
    goto loc_bc325cc;
    // 0xbc325bf  nop
    // nop
loc_bc325c0:
    // 0xbc325c0  add rbx,0xC8
    // FLAGS: rbx + 200 (size=8)
    cf = (rbx + 200 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rbx + 200) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rbx + 200) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rbx ^ 200) & 0x8000000000000000) == 0 && ((rbx ^ (rbx+200)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rbx = (rbx + 200);
    // 0xbc325c7  cmp rbx,r14
    // FLAGS: Cmp rbx r14 (size=8)
    cf = (rbx < r14) ? 1 : 0;
    zf = ((rbx - r14) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rbx - r14) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rbx ^ r14) & 0x8000000000000000) != 0 && ((rbx ^ (rbx-r14)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc325ca  je short 0xBC325A0
    if (zf) goto loc_bc325a0;
loc_bc325cc:
    // 0xbc325cc  test byte ptr [rbx],2
    // FLAGS: Test R8(rbx) 2 (size=1)
    cf = 0; of = 0;
    zf = ((R8(rbx) & 2) & 0xFF) == 0 ? 1 : 0;
    sf = ((R8(rbx) & 2) & 0x80) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc325cf  je short 0xBC325C0
    if (zf) goto loc_bc325c0;
    // 0xbc325d1  mov rax,[rbx+8]
    rax = R64(rbx + 8);
    // 0xbc325d5  and eax,0x1000000
    // FLAGS: rax & 16777216 (size=4)
    cf = 0; of = 0;
    zf = ((rax & 16777216) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax & 16777216) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax & 16777216));
    // 0xbc325da  je short 0xBC325C0
    if (zf) goto loc_bc325c0;
    // 0xbc325dc  mov rcx,[rbp+0xAF0]
    rcx = R64(rbp + 2800);
    // 0xbc325e3  test rcx,rcx
    // FLAGS: Test rcx rcx (size=8)
    cf = 0; of = 0;
    zf = ((rcx & rcx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx & rcx) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc325e6  je short 0xBC32635
    if (zf) goto loc_bc32635;
    // 0xbc325e8  mov [rbp+0x150],rbx
    W64(rbp + 336, rbx);
    // 0xbc325ef  mov [rbp+0x158],r15
    W64(rbp + 344, r15);
    // 0xbc325f6  mov rax,[rcx]
    rax = R64(rcx);
    // 0xbc325f9  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0xbc325fd  lea rdx,[rbp+0x150]
    rdx = rbp + 336;
    // 0xbc32604  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xbc3260a  nop
    // nop
    // 0xbc3260b  test al,al
    // FLAGS: Test (uint8_t)rax (uint8_t)rax (size=1)
    cf = 0; of = 0;
    zf = (((uint8_t)rax & (uint8_t)rax) & 0xFF) == 0 ? 1 : 0;
    sf = (((uint8_t)rax & (uint8_t)rax) & 0x80) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc3260d  je short 0xBC325C0
    if (zf) goto loc_bc325c0;
    // 0xbc3260f  mov rcx,[rbp+0xAF0]
    rcx = R64(rbp + 2800);
    // 0xbc32616  test rcx,rcx
    // FLAGS: Test rcx rcx (size=8)
    cf = 0; of = 0;
    zf = ((rcx & rcx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx & rcx) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc32619  je short 0xBC32635
    if (zf) goto loc_bc32635;
    // 0xbc3261b  mov rax,[rcx]
    rax = R64(rcx);
    // 0xbc3261e  lea rdx,[rbp+0xAB8]
    rdx = rbp + 2744;
    // 0xbc32625  cmp rcx,rdx
    // FLAGS: Cmp rcx rdx (size=8)
    cf = (rcx < rdx) ? 1 : 0;
    zf = ((rcx - rdx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - rdx) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ rdx) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-rdx)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc32628  setne dl
    // UNMODELED: 0xbc32628 Setne
    // 0xbc3262b  mov rax,[rax+0x20]
    rax = R64(rax + 32);
    // 0xbc3262f  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_bc32635:
    // 0xbc32635  mov rax,[rbp+0xBC0]
    rax = R64(rbp + 3008);
    // 0xbc3263c  mov rsi,[rax+8]
    rsi = R64(rax + 8);
    // 0xbc32640  test byte ptr [rbp+0xBAC],1
    // FLAGS: Test R8(rbp + 2988) 1 (size=1)
    cf = 0; of = 0;
    zf = ((R8(rbp + 2988) & 1) & 0xFF) == 0 ? 1 : 0;
    sf = ((R8(rbp + 2988) & 1) & 0x80) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc32647  mov [rbp+0xBB0],r13
    W64(rbp + 2992, r13);
    // 0xbc3264e  je 0xBC32770
    if (zf) goto loc_bc32770;
    // 0xbc32654  mov rcx,[rsi+0xA10]
    rcx = R64(rsi + 2576);
    // 0xbc3265b  mov rax,[rsi+0xA78]
    rax = R64(rsi + 2680);
    // 0xbc32662  mov r14,[rax]
    r14 = R64(rax);
    // 0xbc32665  add r14,0x40
    // FLAGS: r14 + 64 (size=8)
    cf = (r14 + 64 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((r14 + 64) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r14 + 64) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r14 ^ 64) & 0x8000000000000000) == 0 && ((r14 ^ (r14+64)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r14 = (r14 + 64);
    // 0xbc32669  add rsi,0xA10
    // FLAGS: rsi + 2576 (size=8)
    cf = (rsi + 2576 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rsi + 2576) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rsi + 2576) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rsi ^ 2576) & 0x8000000000000000) == 0 && ((rsi ^ (rsi+2576)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rsi = (rsi + 2576);
    // 0xbc32670  cmp rcx,rsi
    // FLAGS: Cmp rcx rsi (size=8)
    cf = (rcx < rsi) ? 1 : 0;
    zf = ((rcx - rsi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - rsi) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ rsi) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-rsi)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc32673  mov [rbp+0xBA0],r14
    W64(rbp + 2976, r14);
    // 0xbc3267a  je 0xBC32881
    if (zf) goto loc_bc32881;
    // 0xbc32680  mov r8,rcx
    r8 = rcx;
    // 0xbc32683  mov rax,rcx
    rax = rcx;
    // 0xbc32686  xor edi,edi
    // FLAGS: rdi ^ (uint32_t)rdi (size=4)
    cf = 0; of = 0;
    zf = ((rdi ^ (uint32_t)rdi) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi ^ (uint32_t)rdi) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rdi = (uint64_t)(uint32_t)((rdi ^ (uint32_t)rdi));
    // 0xbc32688  mov rdx,0x8F5C28F5C28F5C29
    rdx = 10330176681277348905;
    // 0xbc32692  nop [rax+rax]
    // nop
loc_bc326a0:
    // 0xbc326a0  mov rcx,[rax+0x18]
    rcx = R64(rax + 24);
    // 0xbc326a4  sub rcx,[rax+0x10]
    // FLAGS: rcx - R64(rax + 16) (size=8)
    cf = (rcx < R64(rax + 16)) ? 1 : 0;
    zf = ((rcx - R64(rax + 16)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - R64(rax + 16)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ R64(rax + 16)) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-R64(rax + 16))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - R64(rax + 16));
    // 0xbc326a8  mov rax,[rax]
    rax = R64(rax);
    // 0xbc326ab  sar rcx,3
    // SHIFT flags approximate
    cf = 0; // approximate
    rcx = (rcx >> 3);
    // 0xbc326af  imul rcx,rdx
    rcx = (rcx * rdx);
    cf = of = 0; // approximate
    // 0xbc326b3  add rdi,rcx
    // FLAGS: rdi + rcx (size=8)
    cf = (rdi + rcx > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rdi + rcx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi + rcx) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdi ^ rcx) & 0x8000000000000000) == 0 && ((rdi ^ (rdi+rcx)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rdi = (rdi + rcx);
    // 0xbc326b6  cmp rax,rsi
    // FLAGS: Cmp rax rsi (size=8)
    cf = (rax < rsi) ? 1 : 0;
    zf = ((rax - rsi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - rsi) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ rsi) & 0x8000000000000000) != 0 && ((rax ^ (rax-rsi)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc326b9  jne short 0xBC326A0
    if (!zf) goto loc_bc326a0;
    // 0xbc326bb  mov rax,[r14]
    rax = R64(r14);
    // 0xbc326be  mov [rbp+0xBF0],rax
    W64(rbp + 3056, rax);
    // 0xbc326c5  test rdi,rdi
    // FLAGS: Test rdi rdi (size=8)
    cf = 0; of = 0;
    zf = ((rdi & rdi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi & rdi) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc326c8  je 0xBC328A7
    if (zf) goto loc_bc328a7;
    // 0xbc326ce  mov rax,0xAAAAAAAAAAAAAAB
    rax = 768614336404564651;
    // 0xbc326d8  cmp rdi,rax
    // FLAGS: Cmp rdi rax (size=8)
    cf = (rdi < rax) ? 1 : 0;
    zf = ((rdi - rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi - rax) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdi ^ rax) & 0x8000000000000000) != 0 && ((rdi ^ (rdi-rax)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc326db  jae 0xBC34316
    if (!cf) goto loc_bc34316;
    // 0xbc326e1  lea rax,[rdi*8]
    rax = (rdi * 8);
    // 0xbc326e9  lea r8,[rax+rax*2]
    r8 = rax + (rax * 2);
    // 0xbc326ed  mov rax,[rbp+0xBF0]
    rax = R64(rbp + 3056);
    // 0xbc326f4  mov rcx,[rax]
    rcx = R64(rax);
    // 0xbc326f7  mov r9d,1
    r9 = (uint64_t)(uint32_t)(1);
    // 0xbc326fd  lea rdx,[rbp+0x150]
    rdx = rbp + 336;
    // 0xbc32704  call 0xA78940
    // DECISION: call to sub_a78940 (0xa78940) - not yet lifted; modeled as external call
    rax = raw_call_a78940(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xbc32709  nop
    // nop
    // 0xbc3270a  mov r12,rsi
    r12 = rsi;
    // 0xbc3270d  mov rbx,[rbp+0x160]
    rbx = R64(rbp + 352);
    // 0xbc32714  mov rax,[rbp+0x150]
    rax = R64(rbp + 336);
    // 0xbc3271b  mov rsi,[rbp+0x158]
    rsi = R64(rbp + 344);
    // 0xbc32722  mov r15,[rax]
    r15 = R64(rax);
    // 0xbc32725  test rsi,rsi
    // FLAGS: Test rsi rsi (size=8)
    cf = 0; of = 0;
    zf = ((rsi & rsi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rsi & rsi) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc32728  je short 0xBC32755
    if (zf) goto loc_bc32755;
    // 0xbc3272a  lock dec dword ptr [rsi+8]
    // FLAGS: Dec (size=4)
    zf = ((R32(rsi + 8) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rsi + 8) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rsi + 8) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rsi + 8, (R32(rsi + 8) - 1));
    // 0xbc3272e  jne short 0xBC32755
    if (!zf) goto loc_bc32755;
    // 0xbc32730  mov rax,[rsi]
    rax = R64(rsi);
    // 0xbc32733  mov rax,[rax]
    rax = R64(rax);
    // 0xbc32736  mov rcx,rsi
    rcx = rsi;
    // 0xbc32739  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xbc3273f  lock dec dword ptr [rsi+0xC]
    // FLAGS: Dec (size=4)
    zf = ((R32(rsi + 12) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rsi + 12) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rsi + 12) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rsi + 12, (R32(rsi + 12) - 1));
    // 0xbc32743  jne short 0xBC32755
    if (!zf) goto loc_bc32755;
    // 0xbc32745  mov rax,[rsi]
    rax = R64(rsi);
    // 0xbc32748  mov rax,[rax+8]
    rax = R64(rax + 8);
    // 0xbc3274c  mov rcx,rsi
    rcx = rsi;
    // 0xbc3274f  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_bc32755:
    // 0xbc32755  add r15,rbx
    // FLAGS: r15 + rbx (size=8)
    cf = (r15 + rbx > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((r15 + rbx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r15 + rbx) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r15 ^ rbx) & 0x8000000000000000) == 0 && ((r15 ^ (r15+rbx)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r15 = (r15 + rbx);
    // 0xbc32758  mov rbx,r15
    rbx = r15;
    // 0xbc3275b  lea rax,[rdi+rdi*2]
    rax = rdi + (rdi * 2);
    // 0xbc3275f  lea r15,[r15+rax*8]
    r15 = r15 + (rax * 8);
    // 0xbc32763  mov rsi,r12
    rsi = r12;
    // 0xbc32766  mov rcx,[r12]
    rcx = R64(r12);
    // 0xbc3276a  jmp 0xBC328AF
    goto loc_bc328af;
    // 0xbc3276f  nop
    // nop
loc_bc32770:
    // 0xbc32770  mov rdi,[rsi+0xA10]
    rdi = R64(rsi + 2576);
    // 0xbc32777  mov rax,[rsi+0xA78]
    rax = R64(rsi + 2680);
    // 0xbc3277e  mov r14,[rax]
    r14 = R64(rax);
    // 0xbc32781  add r14,0x40
    // FLAGS: r14 + 64 (size=8)
    cf = (r14 + 64 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((r14 + 64) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r14 + 64) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r14 ^ 64) & 0x8000000000000000) == 0 && ((r14 ^ (r14+64)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r14 = (r14 + 64);
    // 0xbc32785  add rsi,0xA10
    // FLAGS: rsi + 2576 (size=8)
    cf = (rsi + 2576 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rsi + 2576) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rsi + 2576) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rsi ^ 2576) & 0x8000000000000000) == 0 && ((rsi ^ (rsi+2576)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rsi = (rsi + 2576);
    // 0xbc3278c  cmp rdi,rsi
    // FLAGS: Cmp rdi rsi (size=8)
    cf = (rdi < rsi) ? 1 : 0;
    zf = ((rdi - rsi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi - rsi) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdi ^ rsi) & 0x8000000000000000) != 0 && ((rdi ^ (rdi-rsi)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc3278f  mov [rbp+0xBA0],r14
    W64(rbp + 2976, r14);
    // 0xbc32796  je 0xBC32892
    if (zf) goto loc_bc32892;
    // 0xbc3279c  mov r8,rdi
    r8 = rdi;
    // 0xbc3279f  mov rax,rdi
    rax = rdi;
    // 0xbc327a2  xor edi,edi
    // FLAGS: rdi ^ (uint32_t)rdi (size=4)
    cf = 0; of = 0;
    zf = ((rdi ^ (uint32_t)rdi) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi ^ (uint32_t)rdi) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rdi = (uint64_t)(uint32_t)((rdi ^ (uint32_t)rdi));
    // 0xbc327a4  mov rdx,0x8F5C28F5C28F5C29
    rdx = 10330176681277348905;
    // 0xbc327ae  xchg ax,ax
    // nop
loc_bc327b0:
    // 0xbc327b0  mov rcx,[rax+0x18]
    rcx = R64(rax + 24);
    // 0xbc327b4  sub rcx,[rax+0x10]
    // FLAGS: rcx - R64(rax + 16) (size=8)
    cf = (rcx < R64(rax + 16)) ? 1 : 0;
    zf = ((rcx - R64(rax + 16)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - R64(rax + 16)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ R64(rax + 16)) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-R64(rax + 16))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - R64(rax + 16));
    // 0xbc327b8  mov rax,[rax]
    rax = R64(rax);
    // 0xbc327bb  sar rcx,3
    // SHIFT flags approximate
    cf = 0; // approximate
    rcx = (rcx >> 3);
    // 0xbc327bf  imul rcx,rdx
    rcx = (rcx * rdx);
    cf = of = 0; // approximate
    // 0xbc327c3  add rdi,rcx
    // FLAGS: rdi + rcx (size=8)
    cf = (rdi + rcx > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rdi + rcx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi + rcx) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdi ^ rcx) & 0x8000000000000000) == 0 && ((rdi ^ (rdi+rcx)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rdi = (rdi + rcx);
    // 0xbc327c6  cmp rax,rsi
    // FLAGS: Cmp rax rsi (size=8)
    cf = (rax < rsi) ? 1 : 0;
    zf = ((rax - rsi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - rsi) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ rsi) & 0x8000000000000000) != 0 && ((rax ^ (rax-rsi)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc327c9  jne short 0xBC327B0
    if (!zf) goto loc_bc327b0;
    // 0xbc327cb  mov rax,[r14]
    rax = R64(r14);
    // 0xbc327ce  mov [rbp+0xBF0],rax
    W64(rbp + 3056, rax);
    // 0xbc327d5  test rdi,rdi
    // FLAGS: Test rdi rdi (size=8)
    cf = 0; of = 0;
    zf = ((rdi & rdi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi & rdi) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc327d8  je 0xBC32B48
    if (zf) goto loc_bc32b48;
    // 0xbc327de  mov rax,0xAAAAAAAAAAAAAAB
    rax = 768614336404564651;
    // 0xbc327e8  cmp rdi,rax
    // FLAGS: Cmp rdi rax (size=8)
    cf = (rdi < rax) ? 1 : 0;
    zf = ((rdi - rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi - rax) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdi ^ rax) & 0x8000000000000000) != 0 && ((rdi ^ (rdi-rax)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc327eb  jae 0xBC34316
    if (!cf) goto loc_bc34316;
    // 0xbc327f1  lea rax,[rdi*8]
    rax = (rdi * 8);
    // 0xbc327f9  lea r8,[rax+rax*2]
    r8 = rax + (rax * 2);
    // 0xbc327fd  mov rax,[rbp+0xBF0]
    rax = R64(rbp + 3056);
    // 0xbc32804  mov rcx,[rax]
    rcx = R64(rax);
    // 0xbc32807  mov r9d,1
    r9 = (uint64_t)(uint32_t)(1);
    // 0xbc3280d  lea rdx,[rbp+0x150]
    rdx = rbp + 336;
    // 0xbc32814  call 0xA78940
    // DECISION: call to sub_a78940 (0xa78940) - not yet lifted; modeled as external call
    rax = raw_call_a78940(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xbc32819  nop
    // nop
    // 0xbc3281a  mov r12,rsi
    r12 = rsi;
    // 0xbc3281d  mov rbx,[rbp+0x160]
    rbx = R64(rbp + 352);
    // 0xbc32824  mov rax,[rbp+0x150]
    rax = R64(rbp + 336);
    // 0xbc3282b  mov rsi,[rbp+0x158]
    rsi = R64(rbp + 344);
    // 0xbc32832  mov r15,[rax]
    r15 = R64(rax);
    // 0xbc32835  test rsi,rsi
    // FLAGS: Test rsi rsi (size=8)
    cf = 0; of = 0;
    zf = ((rsi & rsi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rsi & rsi) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc32838  je short 0xBC32865
    if (zf) goto loc_bc32865;
    // 0xbc3283a  lock dec dword ptr [rsi+8]
    // FLAGS: Dec (size=4)
    zf = ((R32(rsi + 8) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rsi + 8) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rsi + 8) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rsi + 8, (R32(rsi + 8) - 1));
    // 0xbc3283e  jne short 0xBC32865
    if (!zf) goto loc_bc32865;
    // 0xbc32840  mov rax,[rsi]
    rax = R64(rsi);
    // 0xbc32843  mov rax,[rax]
    rax = R64(rax);
    // 0xbc32846  mov rcx,rsi
    rcx = rsi;
    // 0xbc32849  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xbc3284f  lock dec dword ptr [rsi+0xC]
    // FLAGS: Dec (size=4)
    zf = ((R32(rsi + 12) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rsi + 12) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rsi + 12) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rsi + 12, (R32(rsi + 12) - 1));
    // 0xbc32853  jne short 0xBC32865
    if (!zf) goto loc_bc32865;
    // 0xbc32855  mov rax,[rsi]
    rax = R64(rsi);
    // 0xbc32858  mov rax,[rax+8]
    rax = R64(rax + 8);
    // 0xbc3285c  mov rcx,rsi
    rcx = rsi;
    // 0xbc3285f  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_bc32865:
    // 0xbc32865  mov rcx,r15
    rcx = r15;
    // 0xbc32868  add rcx,rbx
    // FLAGS: rcx + rbx (size=8)
    cf = (rcx + rbx > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + rbx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + rbx) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ rbx) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+rbx)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + rbx);
    // 0xbc3286b  lea rax,[rdi+rdi*2]
    rax = rdi + (rdi * 2);
    // 0xbc3286f  lea r15,[rcx+rax*8]
    r15 = rcx + (rax * 8);
    // 0xbc32873  mov rsi,r12
    rsi = r12;
    // 0xbc32876  mov r12,rcx
    r12 = rcx;
    // 0xbc32879  mov rdi,[rsi]
    rdi = R64(rsi);
    // 0xbc3287c  jmp 0xBC32B51
    goto loc_bc32b51;
loc_bc32881:
    // 0xbc32881  mov rax,[r14]
    rax = R64(r14);
    // 0xbc32884  mov [rbp+0xBF0],rax
    W64(rbp + 3056, rax);
    // 0xbc3288b  xor r15d,r15d
    // FLAGS: r15 ^ (uint32_t)r15 (size=4)
    cf = 0; of = 0;
    zf = ((r15 ^ (uint32_t)r15) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r15 ^ (uint32_t)r15) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r15 = (uint64_t)(uint32_t)((r15 ^ (uint32_t)r15));
    // 0xbc3288e  xor ebx,ebx
    // FLAGS: rbx ^ (uint32_t)rbx (size=4)
    cf = 0; of = 0;
    zf = ((rbx ^ (uint32_t)rbx) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rbx ^ (uint32_t)rbx) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rbx = (uint64_t)(uint32_t)((rbx ^ (uint32_t)rbx));
    // 0xbc32890  jmp short 0xBC328AF
    goto loc_bc328af;
loc_bc32892:
    // 0xbc32892  mov rax,[r14]
    rax = R64(r14);
    // 0xbc32895  mov [rbp+0xBF0],rax
    W64(rbp + 3056, rax);
    // 0xbc3289c  xor r15d,r15d
    // FLAGS: r15 ^ (uint32_t)r15 (size=4)
    cf = 0; of = 0;
    zf = ((r15 ^ (uint32_t)r15) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r15 ^ (uint32_t)r15) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r15 = (uint64_t)(uint32_t)((r15 ^ (uint32_t)r15));
    // 0xbc3289f  xor r12d,r12d
    // FLAGS: r12 ^ (uint32_t)r12 (size=4)
    cf = 0; of = 0;
    zf = ((r12 ^ (uint32_t)r12) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r12 ^ (uint32_t)r12) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r12 = (uint64_t)(uint32_t)((r12 ^ (uint32_t)r12));
    // 0xbc328a2  jmp 0xBC32B51
    goto loc_bc32b51;
loc_bc328a7:
    // 0xbc328a7  xor r15d,r15d
    // FLAGS: r15 ^ (uint32_t)r15 (size=4)
    cf = 0; of = 0;
    zf = ((r15 ^ (uint32_t)r15) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r15 ^ (uint32_t)r15) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r15 = (uint64_t)(uint32_t)((r15 ^ (uint32_t)r15));
    // 0xbc328aa  xor ebx,ebx
    // FLAGS: rbx ^ (uint32_t)rbx (size=4)
    cf = 0; of = 0;
    zf = ((rbx ^ (uint32_t)rbx) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rbx ^ (uint32_t)rbx) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rbx = (uint64_t)(uint32_t)((rbx ^ (uint32_t)rbx));
    // 0xbc328ac  mov rcx,r8
    rcx = r8;
loc_bc328af:
    // 0xbc328af  mov r14,rbx
    r14 = rbx;
    // 0xbc328b2  mov [rbp+0xBD0],rsi
    W64(rbp + 3024, rsi);
    // 0xbc328b9  cmp rcx,rsi
    // FLAGS: Cmp rcx rsi (size=8)
    cf = (rcx < rsi) ? 1 : 0;
    zf = ((rcx - rsi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - rsi) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ rsi) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-rsi)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc328bc  mov rsi,rcx
    rsi = rcx;
    // 0xbc328bf  jne short 0xBC328E0
    if (!zf) goto loc_bc328e0;
    // 0xbc328c1  jmp 0xBC32E60
    goto loc_bc32e60;
    // 0xbc328c6  nop [rax+rax]
    // nop
loc_bc328d0:
    // 0xbc328d0  mov rsi,[rsi]
    rsi = R64(rsi);
    // 0xbc328d3  cmp rsi,[rbp+0xBD0]
    // FLAGS: Cmp rsi R64(rbp + 3024) (size=8)
    cf = (rsi < R64(rbp + 3024)) ? 1 : 0;
    zf = ((rsi - R64(rbp + 3024)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rsi - R64(rbp + 3024)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rsi ^ R64(rbp + 3024)) & 0x8000000000000000) != 0 && ((rsi ^ (rsi-R64(rbp + 3024))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc328da  je 0xBC32ADE
    if (zf) goto loc_bc32ade;
loc_bc328e0:
    // 0xbc328e0  mov rdi,[rsi+0x10]
    rdi = R64(rsi + 16);
    // 0xbc328e4  mov r8,[rsi+0x18]
    r8 = R64(rsi + 24);
    // 0xbc328e8  cmp rdi,r8
    // FLAGS: Cmp rdi r8 (size=8)
    cf = (rdi < r8) ? 1 : 0;
    zf = ((rdi - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdi ^ r8) & 0x8000000000000000) != 0 && ((rdi ^ (rdi-r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc328eb  je short 0xBC328D0
    if (zf) goto loc_bc328d0;
    // 0xbc328ed  lea rax,[rsi+0x28]
    rax = rsi + 40;
    // 0xbc328f1  mov [rbp+0xBD8],rax
    W64(rbp + 3032, rax);
    // 0xbc328f8  mov [rbp+0xBE0],r8
    W64(rbp + 3040, r8);
    // 0xbc328ff  mov [rbp+0xBC8],rsi
    W64(rbp + 3016, rsi);
    // 0xbc32906  jmp short 0xBC3294B
    goto loc_bc3294b;
    // 0xbc32908  nop [rax+rax]
    // nop
loc_bc32910:
    // 0xbc32910  movzx eax,word ptr [rdi+0x3C]
    rax = (uint64_t)(uint32_t)((uint64_t)(R16(rdi + 60)));
    // 0xbc32914  mov rcx,[rsi+0x6A0]
    rcx = R64(rsi + 1696);
    // 0xbc3291b  movzx r12d,word ptr [rcx+rax*2]
    r12 = (uint64_t)(uint32_t)((uint64_t)(R16(rcx + (rax * 2))));
    // 0xbc32920  cmp r14,r15
    // FLAGS: Cmp r14 r15 (size=8)
    cf = (r14 < r15) ? 1 : 0;
    zf = ((r14 - r15) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r14 - r15) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r14 ^ r15) & 0x8000000000000000) != 0 && ((r14 ^ (r14-r15)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc32923  je 0xBC329AE
    if (zf) goto loc_bc329ae;
    // 0xbc32929  mov [r14],r12
    W64(r14, r12);
    // 0xbc3292c  mov [r14+8],rdi
    W64(r14 + 8, rdi);
    // 0xbc32930  mov rax,[rbp+0xBD8]
    rax = R64(rbp + 3032);
    // 0xbc32937  mov [r14+0x10],rax
    W64(r14 + 16, rax);
    // 0xbc3293b  add r14,0x18
    // FLAGS: r14 + 24 (size=8)
    cf = (r14 + 24 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((r14 + 24) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r14 + 24) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r14 ^ 24) & 0x8000000000000000) == 0 && ((r14 ^ (r14+24)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r14 = (r14 + 24);
loc_bc3293f:
    // 0xbc3293f  add rdi,0xC8
    // FLAGS: rdi + 200 (size=8)
    cf = (rdi + 200 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rdi + 200) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi + 200) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdi ^ 200) & 0x8000000000000000) == 0 && ((rdi ^ (rdi+200)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rdi = (rdi + 200);
    // 0xbc32946  cmp rdi,r8
    // FLAGS: Cmp rdi r8 (size=8)
    cf = (rdi < r8) ? 1 : 0;
    zf = ((rdi - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdi ^ r8) & 0x8000000000000000) != 0 && ((rdi ^ (rdi-r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc32949  je short 0xBC328D0
    if (zf) goto loc_bc328d0;
loc_bc3294b:
    // 0xbc3294b  mov rax,[rdi]
    rax = R64(rdi);
    // 0xbc3294e  mov ecx,eax
    rcx = (uint64_t)(uint32_t)((uint32_t)rax);
    // 0xbc32950  not ecx
    rcx = (uint64_t)(uint32_t)((~rcx));
    // 0xbc32952  test ecx,0x2407002
    // FLAGS: Test (uint32_t)rcx 37777410 (size=4)
    cf = 0; of = 0;
    zf = (((uint32_t)rcx & 37777410) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = (((uint32_t)rcx & 37777410) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc32958  jne short 0xBC3293F
    if (!zf) goto loc_bc3293f;
    // 0xbc3295a  mov rcx,[rdi+8]
    rcx = R64(rdi + 8);
    // 0xbc3295e  and ecx,0x1000000
    // FLAGS: rcx & 16777216 (size=4)
    cf = 0; of = 0;
    zf = ((rcx & 16777216) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx & 16777216) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (uint64_t)(uint32_t)((rcx & 16777216));
    // 0xbc32964  je short 0xBC3293F
    if (zf) goto loc_bc3293f;
    // 0xbc32966  test al,1
    // FLAGS: Test (uint8_t)rax 1 (size=1)
    cf = 0; of = 0;
    zf = (((uint8_t)rax & 1) & 0xFF) == 0 ? 1 : 0;
    sf = (((uint8_t)rax & 1) & 0x80) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc32968  je short 0xBC32910
    if (zf) goto loc_bc32910;
    // 0xbc3296a  mov rcx,[r13+0x240]
    rcx = R64(r13 + 576);
    // 0xbc32971  mov rdx,[r13+0x248]
    rdx = R64(r13 + 584);
    // 0xbc32978  cmp rcx,rdx
    // FLAGS: Cmp rcx rdx (size=8)
    cf = (rcx < rdx) ? 1 : 0;
    zf = ((rcx - rdx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - rdx) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ rdx) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-rdx)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc3297b  je short 0xBC32910
    if (zf) goto loc_bc32910;
    // 0xbc3297d  mov rax,[rsi+0x8B0]
    rax = R64(rsi + 2224);
    // 0xbc32984  test rax,rax
    // FLAGS: Test rax rax (size=8)
    cf = 0; of = 0;
    zf = ((rax & rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax & rax) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc32987  je short 0xBC32910
    if (zf) goto loc_bc32910;
    // 0xbc32989  movzx r8d,word ptr [rdi+0x10]
    r8 = (uint64_t)(uint32_t)((uint64_t)(R16(rdi + 16)));
    // 0xbc3298e  movzx r8d,word ptr [rax+r8*2]
    r8 = (uint64_t)(uint32_t)((uint64_t)(R16(rax + (r8 * 2))));
    // 0xbc32993  call 0xE93B480
    // DECISION: call to sub_e93b480 (0xe93b480) - not yet lifted; modeled as external call
    rax = raw_call_e93b480(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xbc32998  mov r8,[rbp+0xBE0]
    r8 = R64(rbp + 3040);
    // 0xbc3299f  cmp rax,[r13+0x248]
    // FLAGS: Cmp rax R64(r13 + 584) (size=8)
    cf = (rax < R64(r13 + 584)) ? 1 : 0;
    zf = ((rax - R64(r13 + 584)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - R64(r13 + 584)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ R64(r13 + 584)) & 0x8000000000000000) != 0 && ((rax ^ (rax-R64(r13 + 584))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc329a6  jne 0xBC32910
    if (!zf) goto loc_bc32910;
    // 0xbc329ac  jmp short 0xBC3293F
    goto loc_bc3293f;
loc_bc329ae:
    // 0xbc329ae  mov [rbp+0xBB8],rbx
    W64(rbp + 3000, rbx);
    // 0xbc329b5  sub r14,rbx
    // FLAGS: r14 - rbx (size=8)
    cf = (r14 < rbx) ? 1 : 0;
    zf = ((r14 - rbx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r14 - rbx) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r14 ^ rbx) & 0x8000000000000000) != 0 && ((r14 ^ (r14-rbx)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r14 = (r14 - rbx);
    // 0xbc329b8  mov rax,r14
    rax = r14;
    // 0xbc329bb  sar rax,3
    // SHIFT flags approximate
    cf = 0; // approximate
    rax = (rax >> 3);
    // 0xbc329bf  mov rcx,0xAAAAAAAAAAAAAAAB
    rcx = 12297829382473034411;
    // 0xbc329c9  imul rax,rcx
    rax = (rax * rcx);
    cf = of = 0; // approximate
    // 0xbc329cd  lea rbx,[rax+1]
    rbx = rax + 1;
    // 0xbc329d1  mov r13,rax
    r13 = rax;
    // 0xbc329d4  shr r13,1
    // SHIFT flags approximate
    cf = 0; // approximate
    r13 = (r13 >> 1);
    // 0xbc329d7  mov rdx,0xAAAAAAAAAAAAAAA
    rdx = 768614336404564650;
    // 0xbc329e1  mov rcx,rdx
    rcx = rdx;
    // 0xbc329e4  sub rcx,r13
    // FLAGS: rcx - r13 (size=8)
    cf = (rcx < r13) ? 1 : 0;
    zf = ((rcx - r13) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - r13) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ r13) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-r13)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - r13);
    // 0xbc329e7  add r13,rax
    // FLAGS: r13 + rax (size=8)
    cf = (r13 + rax > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((r13 + rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r13 + rax) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r13 ^ rax) & 0x8000000000000000) == 0 && ((r13 ^ (r13+rax)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r13 = (r13 + rax);
    // 0xbc329ea  cmp r13,rbx
    // FLAGS: Cmp r13 rbx (size=8)
    cf = (r13 < rbx) ? 1 : 0;
    zf = ((r13 - rbx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r13 - rbx) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r13 ^ rbx) & 0x8000000000000000) != 0 && ((r13 ^ (r13-rbx)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc329ed  cmovbe r13,rbx
    // UNMODELED: 0xbc329ed Cmovbe
    // 0xbc329f1  cmp rax,rcx
    // FLAGS: Cmp rax rcx (size=8)
    cf = (rax < rcx) ? 1 : 0;
    zf = ((rax - rcx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - rcx) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ rcx) & 0x8000000000000000) != 0 && ((rax ^ (rax-rcx)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc329f4  cmova r13,rdx
    // UNMODELED: 0xbc329f4 Cmova
    // 0xbc329f8  lea rax,[r13*8]
    rax = (r13 * 8);
    // 0xbc32a00  lea r8,[rax+rax*2]
    r8 = rax + (rax * 2);
    // 0xbc32a04  mov rax,[rbp+0xBF0]
    rax = R64(rbp + 3056);
    // 0xbc32a0b  mov rcx,[rax]
    rcx = R64(rax);
    // 0xbc32a0e  mov r9d,1
    r9 = (uint64_t)(uint32_t)(1);
    // 0xbc32a14  lea rdx,[rbp+0x150]
    rdx = rbp + 336;
    // 0xbc32a1b  call 0xA78940
    // DECISION: call to sub_a78940 (0xa78940) - not yet lifted; modeled as external call
    rax = raw_call_a78940(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xbc32a20  nop
    // nop
    // 0xbc32a21  mov rcx,[rbp+0x160]
    rcx = R64(rbp + 352);
    // 0xbc32a28  mov rax,[rbp+0x150]
    rax = R64(rbp + 336);
    // 0xbc32a2f  mov r15,[rbp+0x158]
    r15 = R64(rbp + 344);
    // 0xbc32a36  mov rsi,[rax]
    rsi = R64(rax);
    // 0xbc32a39  test r15,r15
    // FLAGS: Test r15 r15 (size=8)
    cf = 0; of = 0;
    zf = ((r15 & r15) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r15 & r15) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc32a3c  je short 0xBC32A80
    if (zf) goto loc_bc32a80;
    // 0xbc32a3e  lock dec dword ptr [r15+8]
    // FLAGS: Dec (size=4)
    zf = ((R32(r15 + 8) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(r15 + 8) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(r15 + 8) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(r15 + 8, (R32(r15 + 8) - 1));
    // 0xbc32a43  jne short 0xBC32A80
    if (!zf) goto loc_bc32a80;
    // 0xbc32a45  mov rax,[r15]
    rax = R64(r15);
    // 0xbc32a48  mov rax,[rax]
    rax = R64(rax);
    // 0xbc32a4b  mov [rbp+0xBE8],rcx
    W64(rbp + 3048, rcx);
    // 0xbc32a52  mov rcx,r15
    rcx = r15;
    // 0xbc32a55  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xbc32a5b  mov rcx,[rbp+0xBE8]
    rcx = R64(rbp + 3048);
    // 0xbc32a62  lock dec dword ptr [r15+0xC]
    // FLAGS: Dec (size=4)
    zf = ((R32(r15 + 12) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(r15 + 12) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(r15 + 12) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(r15 + 12, (R32(r15 + 12) - 1));
    // 0xbc32a67  jne short 0xBC32A80
    if (!zf) goto loc_bc32a80;
    // 0xbc32a69  mov rax,[r15]
    rax = R64(r15);
    // 0xbc32a6c  mov rax,[rax+8]
    rax = R64(rax + 8);
    // 0xbc32a70  mov rcx,r15
    rcx = r15;
    // 0xbc32a73  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xbc32a79  mov rcx,[rbp+0xBE8]
    rcx = R64(rbp + 3048);
loc_bc32a80:
    // 0xbc32a80  add rsi,rcx
    // FLAGS: rsi + rcx (size=8)
    cf = (rsi + rcx > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rsi + rcx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rsi + rcx) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rsi ^ rcx) & 0x8000000000000000) == 0 && ((rsi ^ (rsi+rcx)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rsi = (rsi + rcx);
    // 0xbc32a83  mov [r14+rsi],r12
    W64(r14 + rsi, r12);
    // 0xbc32a87  mov [r14+rsi+8],rdi
    W64(r14 + rsi + 8, rdi);
    // 0xbc32a8c  mov rax,[rbp+0xBD8]
    rax = R64(rbp + 3032);
    // 0xbc32a93  mov [r14+rsi+0x10],rax
    W64(r14 + rsi + 16, rax);
    // 0xbc32a98  mov rcx,rsi
    rcx = rsi;
    // 0xbc32a9b  mov rdx,[rbp+0xBB8]
    rdx = R64(rbp + 3000);
    // 0xbc32aa2  mov r8,r14
    r8 = r14;
    // 0xbc32aa5  call 0xEEC6DE0
    // DECISION: call to sub_eec6de0 (0xeec6de0) - not yet lifted; modeled as external call
    rax = raw_call_eec6de0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xbc32aaa  lea rax,[rbx+rbx*2]
    rax = rbx + (rbx * 2);
    // 0xbc32aae  lea r14,[rsi+rax*8]
    r14 = rsi + (rax * 8);
    // 0xbc32ab2  lea rax,[r13*2]
    rax = (r13 * 2);
    // 0xbc32aba  add rax,r13
    // FLAGS: rax + r13 (size=8)
    cf = (rax + r13 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + r13) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + r13) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ r13) & 0x8000000000000000) == 0 && ((rax ^ (rax+r13)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + r13);
    // 0xbc32abd  lea r15,[rsi+rax*8]
    r15 = rsi + (rax * 8);
    // 0xbc32ac1  mov rbx,rsi
    rbx = rsi;
    // 0xbc32ac4  mov r13,[rbp+0xBB0]
    r13 = R64(rbp + 2992);
    // 0xbc32acb  mov rsi,[rbp+0xBC8]
    rsi = R64(rbp + 3016);
    // 0xbc32ad2  mov r8,[rbp+0xBE0]
    r8 = R64(rbp + 3040);
    // 0xbc32ad9  jmp 0xBC3293F
    goto loc_bc3293f;
loc_bc32ade:
    // 0xbc32ade  cmp rbx,r14
    // FLAGS: Cmp rbx r14 (size=8)
    cf = (rbx < r14) ? 1 : 0;
    zf = ((rbx - r14) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rbx - r14) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rbx ^ r14) & 0x8000000000000000) != 0 && ((rbx ^ (rbx-r14)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc32ae1  je 0xBC32E60
    if (zf) goto loc_bc32e60;
    // 0xbc32ae7  mov r15,r14
    r15 = r14;
    // 0xbc32aea  sub r15,rbx
    // FLAGS: r15 - rbx (size=8)
    cf = (r15 < rbx) ? 1 : 0;
    zf = ((r15 - rbx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r15 - rbx) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r15 ^ rbx) & 0x8000000000000000) != 0 && ((r15 ^ (r15-rbx)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r15 = (r15 - rbx);
    // 0xbc32aed  mov rsi,r15
    rsi = r15;
    // 0xbc32af0  sar rsi,3
    // SHIFT flags approximate
    cf = 0; // approximate
    rsi = (rsi >> 3);
    // 0xbc32af4  mov rax,0xAAAAAAAAAAAAAAAB
    rax = 12297829382473034411;
    // 0xbc32afe  imul rsi,rax
    rsi = (rsi * rax);
    cf = of = 0; // approximate
    // 0xbc32b02  mov rcx,rbx
    rcx = rbx;
    // 0xbc32b05  mov rdx,r14
    rdx = r14;
    // 0xbc32b08  mov r8,rsi
    r8 = rsi;
    // 0xbc32b0b  call 0x5689800
    // DECISION: call to sub_5689800 (0x5689800) - not yet lifted; modeled as external call
    rax = raw_call_5689800(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xbc32b10  mov rax,0xAAAAAAAAAAAAAAB
    rax = 768614336404564651;
    // 0xbc32b1a  cmp rsi,rax
    // FLAGS: Cmp rsi rax (size=8)
    cf = (rsi < rax) ? 1 : 0;
    zf = ((rsi - rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rsi - rax) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rsi ^ rax) & 0x8000000000000000) != 0 && ((rsi ^ (rsi-rax)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc32b1d  jae 0xBC34316
    if (!cf) goto loc_bc34316;
    // 0xbc32b23  mov rax,[rbp+0xBF0]
    rax = R64(rbp + 3056);
    // 0xbc32b2a  mov rcx,[rax]
    rcx = R64(rax);
    // 0xbc32b2d  mov r9d,1
    r9 = (uint64_t)(uint32_t)(1);
    // 0xbc32b33  lea rdx,[rbp+0x150]
    rdx = rbp + 336;
    // 0xbc32b3a  mov r8,r15
    r8 = r15;
    // 0xbc32b3d  call 0xA78940
    // DECISION: call to sub_a78940 (0xa78940) - not yet lifted; modeled as external call
    rax = raw_call_a78940(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xbc32b42  nop
    // nop
    // 0xbc32b43  jmp 0xBC32DF3
    goto loc_bc32df3;
loc_bc32b48:
    // 0xbc32b48  xor r15d,r15d
    // FLAGS: r15 ^ (uint32_t)r15 (size=4)
    cf = 0; of = 0;
    zf = ((r15 ^ (uint32_t)r15) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r15 ^ (uint32_t)r15) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r15 = (uint64_t)(uint32_t)((r15 ^ (uint32_t)r15));
    // 0xbc32b4b  xor r12d,r12d
    // FLAGS: r12 ^ (uint32_t)r12 (size=4)
    cf = 0; of = 0;
    zf = ((r12 ^ (uint32_t)r12) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r12 ^ (uint32_t)r12) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r12 = (uint64_t)(uint32_t)((r12 ^ (uint32_t)r12));
    // 0xbc32b4e  mov rdi,r8
    rdi = r8;
loc_bc32b51:
    // 0xbc32b51  mov r14,r12
    r14 = r12;
    // 0xbc32b54  mov [rbp+0xBD0],rsi
    W64(rbp + 3024, rsi);
    // 0xbc32b5b  cmp rdi,rsi
    // FLAGS: Cmp rdi rsi (size=8)
    cf = (rdi < rsi) ? 1 : 0;
    zf = ((rdi - rsi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi - rsi) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdi ^ rsi) & 0x8000000000000000) != 0 && ((rdi ^ (rdi-rsi)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc32b5e  jne short 0xBC32B80
    if (!zf) goto loc_bc32b80;
    // 0xbc32b60  jmp 0xBC32E60
    goto loc_bc32e60;
    // 0xbc32b65  nop [rax+rax]
    // nop
loc_bc32b70:
    // 0xbc32b70  mov rdi,[rdi]
    rdi = R64(rdi);
    // 0xbc32b73  cmp rdi,[rbp+0xBD0]
    // FLAGS: Cmp rdi R64(rbp + 3024) (size=8)
    cf = (rdi < R64(rbp + 3024)) ? 1 : 0;
    zf = ((rdi - R64(rbp + 3024)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi - R64(rbp + 3024)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdi ^ R64(rbp + 3024)) & 0x8000000000000000) != 0 && ((rdi ^ (rdi-R64(rbp + 3024))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc32b7a  je 0xBC32D8B
    if (zf) goto loc_bc32d8b;
loc_bc32b80:
    // 0xbc32b80  mov rbx,[rdi+0x10]
    rbx = R64(rdi + 16);
    // 0xbc32b84  mov rsi,[rdi+0x18]
    rsi = R64(rdi + 24);
    // 0xbc32b88  cmp rbx,rsi
    // FLAGS: Cmp rbx rsi (size=8)
    cf = (rbx < rsi) ? 1 : 0;
    zf = ((rbx - rsi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rbx - rsi) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rbx ^ rsi) & 0x8000000000000000) != 0 && ((rbx ^ (rbx-rsi)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc32b8b  je short 0xBC32B70
    if (zf) goto loc_bc32b70;
    // 0xbc32b8d  lea rax,[rdi+0x28]
    rax = rdi + 40;
    // 0xbc32b91  mov [rbp+0xBD8],rax
    W64(rbp + 3032, rax);
    // 0xbc32b98  mov [rbp+0xBB8],rdi
    W64(rbp + 3000, rdi);
    // 0xbc32b9f  mov [rbp+0xBC8],rsi
    W64(rbp + 3016, rsi);
    // 0xbc32ba6  jmp short 0xBC32BEB
    goto loc_bc32beb;
    // 0xbc32ba8  nop [rax+rax]
    // nop
loc_bc32bb0:
    // 0xbc32bb0  lea rcx,[rbp+0x840]
    rcx = rbp + 2112;
    // 0xbc32bb7  lea rdx,[rbp+0x590]
    rdx = rbp + 1424;
    // 0xbc32bbe  call 0x56894C0
    // DECISION: call to sub_56894c0 (0x56894c0) - not yet lifted; modeled as external call
    rax = raw_call_56894c0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xbc32bc3  cmp r14,r15
    // FLAGS: Cmp r14 r15 (size=8)
    cf = (r14 < r15) ? 1 : 0;
    zf = ((r14 - r15) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r14 - r15) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r14 ^ r15) & 0x8000000000000000) != 0 && ((r14 ^ (r14-r15)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc32bc6  je 0xBC32C5C
    if (zf) goto loc_bc32c5c;
    // 0xbc32bcc  mov [r14],rax
    W64(r14, rax);
    // 0xbc32bcf  movups xmm0,[rbp+0x590]
    xmm0 = RXmm(rbp + 1424);
    // 0xbc32bd6  movups [r14+8],xmm0
    WXmm(r14 + 8, xmm0);
    // 0xbc32bdb  add r14,0x18
    // FLAGS: r14 + 24 (size=8)
    cf = (r14 + 24 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((r14 + 24) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r14 + 24) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r14 ^ 24) & 0x8000000000000000) == 0 && ((r14 ^ (r14+24)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r14 = (r14 + 24);
loc_bc32bdf:
    // 0xbc32bdf  add rbx,0xC8
    // FLAGS: rbx + 200 (size=8)
    cf = (rbx + 200 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rbx + 200) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rbx + 200) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rbx ^ 200) & 0x8000000000000000) == 0 && ((rbx ^ (rbx+200)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rbx = (rbx + 200);
    // 0xbc32be6  cmp rbx,rsi
    // FLAGS: Cmp rbx rsi (size=8)
    cf = (rbx < rsi) ? 1 : 0;
    zf = ((rbx - rsi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rbx - rsi) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rbx ^ rsi) & 0x8000000000000000) != 0 && ((rbx ^ (rbx-rsi)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc32be9  je short 0xBC32B70
    if (zf) goto loc_bc32b70;
loc_bc32beb:
    // 0xbc32beb  mov eax,[rbx]
    rax = (uint64_t)(uint32_t)(R32(rbx));
    // 0xbc32bed  not eax
    rax = (uint64_t)(uint32_t)((~rax));
    // 0xbc32bef  test eax,0x2007002
    // FLAGS: Test (uint32_t)rax 33583106 (size=4)
    cf = 0; of = 0;
    zf = (((uint32_t)rax & 33583106) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = (((uint32_t)rax & 33583106) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc32bf4  jne short 0xBC32BDF
    if (!zf) goto loc_bc32bdf;
    // 0xbc32bf6  mov rax,[rbx+8]
    rax = R64(rbx + 8);
    // 0xbc32bfa  and eax,0x1000000
    // FLAGS: rax & 16777216 (size=4)
    cf = 0; of = 0;
    zf = ((rax & 16777216) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax & 16777216) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax & 16777216));
    // 0xbc32bff  je short 0xBC32BDF
    if (zf) goto loc_bc32bdf;
    // 0xbc32c01  mov [rbp+0x590],rbx
    W64(rbp + 1424, rbx);
    // 0xbc32c08  mov rax,[rbp+0xBD8]
    rax = R64(rbp + 3032);
    // 0xbc32c0f  mov [rbp+0x598],rax
    W64(rbp + 1432, rax);
    // 0xbc32c16  mov rcx,[r13+0x240]
    rcx = R64(r13 + 576);
    // 0xbc32c1d  mov rdx,[r13+0x248]
    rdx = R64(r13 + 584);
    // 0xbc32c24  cmp rcx,rdx
    // FLAGS: Cmp rcx rdx (size=8)
    cf = (rcx < rdx) ? 1 : 0;
    zf = ((rcx - rdx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - rdx) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ rdx) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-rdx)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc32c27  je short 0xBC32BB0
    if (zf) goto loc_bc32bb0;
    // 0xbc32c29  test byte ptr [rbx],1
    // FLAGS: Test R8(rbx) 1 (size=1)
    cf = 0; of = 0;
    zf = ((R8(rbx) & 1) & 0xFF) == 0 ? 1 : 0;
    sf = ((R8(rbx) & 1) & 0x80) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc32c2c  je short 0xBC32BB0
    if (zf) goto loc_bc32bb0;
    // 0xbc32c2e  mov rax,[rdi+0x8B0]
    rax = R64(rdi + 2224);
    // 0xbc32c35  test rax,rax
    // FLAGS: Test rax rax (size=8)
    cf = 0; of = 0;
    zf = ((rax & rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax & rax) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc32c38  je 0xBC32BB0
    if (zf) goto loc_bc32bb0;
    // 0xbc32c3e  movzx r8d,word ptr [rbx+0x10]
    r8 = (uint64_t)(uint32_t)((uint64_t)(R16(rbx + 16)));
    // 0xbc32c43  movzx r8d,word ptr [rax+r8*2]
    r8 = (uint64_t)(uint32_t)((uint64_t)(R16(rax + (r8 * 2))));
    // 0xbc32c48  call 0xE93B480
    // DECISION: call to sub_e93b480 (0xe93b480) - not yet lifted; modeled as external call
    rax = raw_call_e93b480(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xbc32c4d  cmp rax,[r13+0x248]
    // FLAGS: Cmp rax R64(r13 + 584) (size=8)
    cf = (rax < R64(r13 + 584)) ? 1 : 0;
    zf = ((rax - R64(r13 + 584)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - R64(r13 + 584)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ R64(r13 + 584)) & 0x8000000000000000) != 0 && ((rax ^ (rax-R64(r13 + 584))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc32c54  jne 0xBC32BB0
    if (!zf) goto loc_bc32bb0;
    // 0xbc32c5a  jmp short 0xBC32BDF
    goto loc_bc32bdf;
loc_bc32c5c:
    // 0xbc32c5c  mov rdi,rax
    rdi = rax;
    // 0xbc32c5f  mov [rbp+0xBE0],r12
    W64(rbp + 3040, r12);
    // 0xbc32c66  sub r14,r12
    // FLAGS: r14 - r12 (size=8)
    cf = (r14 < r12) ? 1 : 0;
    zf = ((r14 - r12) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r14 - r12) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r14 ^ r12) & 0x8000000000000000) != 0 && ((r14 ^ (r14-r12)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r14 = (r14 - r12);
    // 0xbc32c69  mov rax,r14
    rax = r14;
    // 0xbc32c6c  sar rax,3
    // SHIFT flags approximate
    cf = 0; // approximate
    rax = (rax >> 3);
    // 0xbc32c70  mov rcx,0xAAAAAAAAAAAAAAAB
    rcx = 12297829382473034411;
    // 0xbc32c7a  imul rax,rcx
    rax = (rax * rcx);
    cf = of = 0; // approximate
    // 0xbc32c7e  lea r13,[rax+1]
    r13 = rax + 1;
    // 0xbc32c82  mov r12,rax
    r12 = rax;
    // 0xbc32c85  shr r12,1
    // SHIFT flags approximate
    cf = 0; // approximate
    r12 = (r12 >> 1);
    // 0xbc32c88  mov rdx,0xAAAAAAAAAAAAAAA
    rdx = 768614336404564650;
    // 0xbc32c92  mov rcx,rdx
    rcx = rdx;
    // 0xbc32c95  sub rcx,r12
    // FLAGS: rcx - r12 (size=8)
    cf = (rcx < r12) ? 1 : 0;
    zf = ((rcx - r12) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - r12) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ r12) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-r12)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - r12);
    // 0xbc32c98  add r12,rax
    // FLAGS: r12 + rax (size=8)
    cf = (r12 + rax > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((r12 + rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r12 + rax) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r12 ^ rax) & 0x8000000000000000) == 0 && ((r12 ^ (r12+rax)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r12 = (r12 + rax);
    // 0xbc32c9b  cmp r12,r13
    // FLAGS: Cmp r12 r13 (size=8)
    cf = (r12 < r13) ? 1 : 0;
    zf = ((r12 - r13) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r12 - r13) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r12 ^ r13) & 0x8000000000000000) != 0 && ((r12 ^ (r12-r13)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc32c9e  cmovbe r12,r13
    // UNMODELED: 0xbc32c9e Cmovbe
    // 0xbc32ca2  cmp rax,rcx
    // FLAGS: Cmp rax rcx (size=8)
    cf = (rax < rcx) ? 1 : 0;
    zf = ((rax - rcx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - rcx) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ rcx) & 0x8000000000000000) != 0 && ((rax ^ (rax-rcx)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc32ca5  cmova r12,rdx
    // UNMODELED: 0xbc32ca5 Cmova
    // 0xbc32ca9  lea rax,[r12*8]
    rax = (r12 * 8);
    // 0xbc32cb1  lea r8,[rax+rax*2]
    r8 = rax + (rax * 2);
    // 0xbc32cb5  mov rax,[rbp+0xBF0]
    rax = R64(rbp + 3056);
    // 0xbc32cbc  mov rcx,[rax]
    rcx = R64(rax);
    // 0xbc32cbf  mov r9d,1
    r9 = (uint64_t)(uint32_t)(1);
    // 0xbc32cc5  lea rdx,[rbp+0x150]
    rdx = rbp + 336;
    // 0xbc32ccc  call 0xA78940
    // DECISION: call to sub_a78940 (0xa78940) - not yet lifted; modeled as external call
    rax = raw_call_a78940(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xbc32cd1  nop
    // nop
    // 0xbc32cd2  mov rcx,[rbp+0x160]
    rcx = R64(rbp + 352);
    // 0xbc32cd9  mov rax,[rbp+0x150]
    rax = R64(rbp + 336);
    // 0xbc32ce0  mov r15,[rbp+0x158]
    r15 = R64(rbp + 344);
    // 0xbc32ce7  mov rsi,[rax]
    rsi = R64(rax);
    // 0xbc32cea  test r15,r15
    // FLAGS: Test r15 r15 (size=8)
    cf = 0; of = 0;
    zf = ((r15 & r15) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r15 & r15) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc32ced  je short 0xBC32D31
    if (zf) goto loc_bc32d31;
    // 0xbc32cef  lock dec dword ptr [r15+8]
    // FLAGS: Dec (size=4)
    zf = ((R32(r15 + 8) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(r15 + 8) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(r15 + 8) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(r15 + 8, (R32(r15 + 8) - 1));
    // 0xbc32cf4  jne short 0xBC32D31
    if (!zf) goto loc_bc32d31;
    // 0xbc32cf6  mov rax,[r15]
    rax = R64(r15);
    // 0xbc32cf9  mov rax,[rax]
    rax = R64(rax);
    // 0xbc32cfc  mov [rbp+0xBE8],rcx
    W64(rbp + 3048, rcx);
    // 0xbc32d03  mov rcx,r15
    rcx = r15;
    // 0xbc32d06  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xbc32d0c  mov rcx,[rbp+0xBE8]
    rcx = R64(rbp + 3048);
    // 0xbc32d13  lock dec dword ptr [r15+0xC]
    // FLAGS: Dec (size=4)
    zf = ((R32(r15 + 12) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(r15 + 12) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(r15 + 12) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(r15 + 12, (R32(r15 + 12) - 1));
    // 0xbc32d18  jne short 0xBC32D31
    if (!zf) goto loc_bc32d31;
    // 0xbc32d1a  mov rax,[r15]
    rax = R64(r15);
    // 0xbc32d1d  mov rax,[rax+8]
    rax = R64(rax + 8);
    // 0xbc32d21  mov rcx,r15
    rcx = r15;
    // 0xbc32d24  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xbc32d2a  mov rcx,[rbp+0xBE8]
    rcx = R64(rbp + 3048);
loc_bc32d31:
    // 0xbc32d31  add rsi,rcx
    // FLAGS: rsi + rcx (size=8)
    cf = (rsi + rcx > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rsi + rcx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rsi + rcx) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rsi ^ rcx) & 0x8000000000000000) == 0 && ((rsi ^ (rsi+rcx)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rsi = (rsi + rcx);
    // 0xbc32d34  mov [r14+rsi],rdi
    W64(r14 + rsi, rdi);
    // 0xbc32d38  movups xmm0,[rbp+0x590]
    xmm0 = RXmm(rbp + 1424);
    // 0xbc32d3f  movups [r14+rsi+8],xmm0
    WXmm(r14 + rsi + 8, xmm0);
    // 0xbc32d45  mov rcx,rsi
    rcx = rsi;
    // 0xbc32d48  mov rdx,[rbp+0xBE0]
    rdx = R64(rbp + 3040);
    // 0xbc32d4f  mov r8,r14
    r8 = r14;
    // 0xbc32d52  call 0xEEC6DE0
    // DECISION: call to sub_eec6de0 (0xeec6de0) - not yet lifted; modeled as external call
    rax = raw_call_eec6de0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xbc32d57  lea rax,[r13*2]
    rax = (r13 * 2);
    // 0xbc32d5f  add rax,r13
    // FLAGS: rax + r13 (size=8)
    cf = (rax + r13 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + r13) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + r13) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ r13) & 0x8000000000000000) == 0 && ((rax ^ (rax+r13)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + r13);
    // 0xbc32d62  lea r14,[rsi+rax*8]
    r14 = rsi + (rax * 8);
    // 0xbc32d66  lea rax,[r12+r12*2]
    rax = r12 + (r12 * 2);
    // 0xbc32d6a  lea r15,[rsi+rax*8]
    r15 = rsi + (rax * 8);
    // 0xbc32d6e  mov r12,rsi
    r12 = rsi;
    // 0xbc32d71  mov r13,[rbp+0xBB0]
    r13 = R64(rbp + 2992);
    // 0xbc32d78  mov rdi,[rbp+0xBB8]
    rdi = R64(rbp + 3000);
    // 0xbc32d7f  mov rsi,[rbp+0xBC8]
    rsi = R64(rbp + 3016);
    // 0xbc32d86  jmp 0xBC32BDF
    goto loc_bc32bdf;
loc_bc32d8b:
    // 0xbc32d8b  cmp r12,r14
    // FLAGS: Cmp r12 r14 (size=8)
    cf = (r12 < r14) ? 1 : 0;
    zf = ((r12 - r14) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r12 - r14) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r12 ^ r14) & 0x8000000000000000) != 0 && ((r12 ^ (r12-r14)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc32d8e  je 0xBC32E60
    if (zf) goto loc_bc32e60;
    // 0xbc32d94  mov r15,r14
    r15 = r14;
    // 0xbc32d97  sub r15,r12
    // FLAGS: r15 - r12 (size=8)
    cf = (r15 < r12) ? 1 : 0;
    zf = ((r15 - r12) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r15 - r12) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r15 ^ r12) & 0x8000000000000000) != 0 && ((r15 ^ (r15-r12)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r15 = (r15 - r12);
    // 0xbc32d9a  mov rsi,r15
    rsi = r15;
    // 0xbc32d9d  sar rsi,3
    // SHIFT flags approximate
    cf = 0; // approximate
    rsi = (rsi >> 3);
    // 0xbc32da1  mov rax,0xAAAAAAAAAAAAAAAB
    rax = 12297829382473034411;
    // 0xbc32dab  imul rsi,rax
    rsi = (rsi * rax);
    cf = of = 0; // approximate
    // 0xbc32daf  mov rcx,r12
    rcx = r12;
    // 0xbc32db2  mov rdx,r14
    rdx = r14;
    // 0xbc32db5  mov r8,rsi
    r8 = rsi;
    // 0xbc32db8  call 0x5689800
    // DECISION: call to sub_5689800 (0x5689800) - not yet lifted; modeled as external call
    rax = raw_call_5689800(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xbc32dbd  mov rax,0xAAAAAAAAAAAAAAB
    rax = 768614336404564651;
    // 0xbc32dc7  cmp rsi,rax
    // FLAGS: Cmp rsi rax (size=8)
    cf = (rsi < rax) ? 1 : 0;
    zf = ((rsi - rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rsi - rax) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rsi ^ rax) & 0x8000000000000000) != 0 && ((rsi ^ (rsi-rax)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc32dca  jae 0xBC34316
    if (!cf) goto loc_bc34316;
    // 0xbc32dd0  mov rbx,r12
    rbx = r12;
    // 0xbc32dd3  mov rax,[rbp+0xBF0]
    rax = R64(rbp + 3056);
    // 0xbc32dda  mov rcx,[rax]
    rcx = R64(rax);
    // 0xbc32ddd  mov r9d,1
    r9 = (uint64_t)(uint32_t)(1);
    // 0xbc32de3  lea rdx,[rbp+0x150]
    rdx = rbp + 336;
    // 0xbc32dea  mov r8,r15
    r8 = r15;
    // 0xbc32ded  call 0xA78940
    // DECISION: call to sub_a78940 (0xa78940) - not yet lifted; modeled as external call
    rax = raw_call_a78940(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xbc32df2  nop
    // nop
loc_bc32df3:
    // 0xbc32df3  mov rdi,[rbp+0x160]
    rdi = R64(rbp + 352);
    // 0xbc32dfa  mov rax,[rbp+0x150]
    rax = R64(rbp + 336);
    // 0xbc32e01  mov rsi,[rbp+0x158]
    rsi = R64(rbp + 344);
    // 0xbc32e08  mov r12,[rax]
    r12 = R64(rax);
    // 0xbc32e0b  test rsi,rsi
    // FLAGS: Test rsi rsi (size=8)
    cf = 0; of = 0;
    zf = ((rsi & rsi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rsi & rsi) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc32e0e  je short 0xBC32E40
    if (zf) goto loc_bc32e40;
    // 0xbc32e10  lock dec dword ptr [rsi+8]
    // FLAGS: Dec (size=4)
    zf = ((R32(rsi + 8) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rsi + 8) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rsi + 8) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rsi + 8, (R32(rsi + 8) - 1));
    // 0xbc32e14  jne short 0xBC32E40
    if (!zf) goto loc_bc32e40;
    // 0xbc32e16  mov rax,[rsi]
    rax = R64(rsi);
    // 0xbc32e19  mov rax,[rax]
    rax = R64(rax);
    // 0xbc32e1c  mov rcx,rsi
    rcx = rsi;
    // 0xbc32e1f  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xbc32e25  lock dec dword ptr [rsi+0xC]
    // FLAGS: Dec (size=4)
    zf = ((R32(rsi + 12) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rsi + 12) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rsi + 12) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rsi + 12, (R32(rsi + 12) - 1));
    // 0xbc32e29  jne short 0xBC32E40
    if (!zf) goto loc_bc32e40;
    // 0xbc32e2b  mov rax,[rsi]
    rax = R64(rsi);
    // 0xbc32e2e  mov rax,[rax+8]
    rax = R64(rax + 8);
    // 0xbc32e32  mov rcx,rsi
    rcx = rsi;
    // 0xbc32e35  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xbc32e3b  nop [rax+rax]
    // nop
loc_bc32e40:
    // 0xbc32e40  add r12,rdi
    // FLAGS: r12 + rdi (size=8)
    cf = (r12 + rdi > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((r12 + rdi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r12 + rdi) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r12 ^ rdi) & 0x8000000000000000) == 0 && ((r12 ^ (r12+rdi)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r12 = (r12 + rdi);
    // 0xbc32e43  lea rdi,[r12+r15]
    rdi = r12 + r15;
    // 0xbc32e47  mov rcx,r12
    rcx = r12;
    // 0xbc32e4a  mov rdx,rbx
    rdx = rbx;
    // 0xbc32e4d  mov r8,r15
    r8 = r15;
    // 0xbc32e50  call 0xEEC6DE0
    // DECISION: call to sub_eec6de0 (0xeec6de0) - not yet lifted; modeled as external call
    rax = raw_call_eec6de0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xbc32e55  jmp short 0xBC32E65
    goto loc_bc32e65;
    // 0xbc32e57  nop [rax+rax]
    // nop
loc_bc32e60:
    // 0xbc32e60  xor r12d,r12d
    // FLAGS: r12 ^ (uint32_t)r12 (size=4)
    cf = 0; of = 0;
    zf = ((r12 ^ (uint32_t)r12) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r12 ^ (uint32_t)r12) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r12 = (uint64_t)(uint32_t)((r12 ^ (uint32_t)r12));
    // 0xbc32e63  xor edi,edi
    // FLAGS: rdi ^ (uint32_t)rdi (size=4)
    cf = 0; of = 0;
    zf = ((rdi ^ (uint32_t)rdi) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi ^ (uint32_t)rdi) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rdi = (uint64_t)(uint32_t)((rdi ^ (uint32_t)rdi));
loc_bc32e65:
    // 0xbc32e65  lea rsi,[rbp+0xA58]
    rsi = rbp + 2648;
    // 0xbc32e6c  mov rax,rdi
    rax = rdi;
    // 0xbc32e6f  sub rax,r12
    // FLAGS: rax - r12 (size=8)
    cf = (rax < r12) ? 1 : 0;
    zf = ((rax - r12) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - r12) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ r12) & 0x8000000000000000) != 0 && ((rax ^ (rax-r12)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax - r12);
    // 0xbc32e72  mov [rbp+0xBE0],rax
    W64(rbp + 3040, rax);
    // 0xbc32e79  mov rcx,rax
    rcx = rax;
    // 0xbc32e7c  sar rcx,3
    // SHIFT flags approximate
    cf = 0; // approximate
    rcx = (rcx >> 3);
    // 0xbc32e80  mov rax,0xAAAAAAAAAAAAAAAB
    rax = 12297829382473034411;
    // 0xbc32e8a  imul rcx,rax
    rcx = (rcx * rax);
    cf = of = 0; // approximate
    // 0xbc32e8e  mov [rbp+0xBD0],rcx
    W64(rbp + 3024, rcx);
    // 0xbc32e95  lea rcx,[rbp+0xA88]
    rcx = rbp + 2696;
    // 0xbc32e9c  mov rdx,[rbp+0xB48]
    rdx = R64(rbp + 2888);
    // 0xbc32ea3  call 0x76A8A0
    // DECISION: call to sub_76a8a0 (0x76a8a0) - not yet lifted; modeled as external call
    rax = raw_call_76a8a0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xbc32ea8  lea rax,[r13+0x198]
    rax = r13 + 408;
    // 0xbc32eaf  mov [rbp+0xBB8],rax
    W64(rbp + 3000, rax);
    // 0xbc32eb6  lea rax,[r13+0x22C]
    rax = r13 + 556;
    // 0xbc32ebd  mov [rbp+0xBC8],rax
    W64(rbp + 3016, rax);
    // 0xbc32ec4  mov r15,r12
    r15 = r12;
    // 0xbc32ec7  mov [rbp+0xBE8],rdi
    W64(rbp + 3048, rdi);
    // 0xbc32ece  jmp short 0xBC32EE4
    goto loc_bc32ee4;
loc_bc32ed0:
    // 0xbc32ed0  lea rax,[r14+r14*2]
    rax = r14 + (r14 * 2);
    // 0xbc32ed4  lea r15,[r15+rax*8]
    r15 = r15 + (rax * 8);
    // 0xbc32ed8  lea rcx,[rbp+0x840]
    rcx = rbp + 2112;
    // 0xbc32edf  call 0x655CEA0
    // DECISION: call to sub_655cea0 (0x655cea0) - not yet lifted; modeled as external call
    rax = raw_call_655cea0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_bc32ee4:
    // 0xbc32ee4  cmp r15,rdi
    // FLAGS: Cmp r15 rdi (size=8)
    cf = (r15 < rdi) ? 1 : 0;
    zf = ((r15 - rdi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r15 - rdi) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r15 ^ rdi) & 0x8000000000000000) != 0 && ((r15 ^ (r15-rdi)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc32ee7  je 0xBC34250
    if (zf) goto loc_bc34250;
    // 0xbc32eed  mov r14,rdi
    r14 = rdi;
    // 0xbc32ef0  sub r14,r15
    // FLAGS: r14 - r15 (size=8)
    cf = (r14 < r15) ? 1 : 0;
    zf = ((r14 - r15) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r14 - r15) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r14 ^ r15) & 0x8000000000000000) != 0 && ((r14 ^ (r14-r15)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r14 = (r14 - r15);
    // 0xbc32ef3  sar r14,3
    // SHIFT flags approximate
    cf = 0; // approximate
    r14 = (r14 >> 3);
    // 0xbc32ef7  mov rax,0xAAAAAAAAAAAAAAAB
    rax = 12297829382473034411;
    // 0xbc32f01  imul r14,rax
    r14 = (r14 * rax);
    cf = of = 0; // approximate
    // 0xbc32f05  cmp r14,0x200
    // FLAGS: Cmp r14 512 (size=8)
    cf = (r14 < 512) ? 1 : 0;
    zf = ((r14 - 512) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r14 - 512) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r14 ^ 512) & 0x8000000000000000) != 0 && ((r14 ^ (r14-512)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc32f0c  mov eax,0x200
    rax = (uint64_t)(uint32_t)(512);
    // 0xbc32f11  cmovae r14,rax
    // UNMODELED: 0xbc32f11 Cmovae
    // 0xbc32f15  mov rax,[r13+0x258]
    rax = R64(r13 + 600);
    // 0xbc32f1c  mov [rbp+0x840],rax
    W64(rbp + 2112, rax);
    // 0xbc32f23  movups [rsi-0x210],xmm6
    WXmm(rsi + -528, xmm6);
    // 0xbc32f2a  mov rax,[r13+0x268]
    rax = R64(r13 + 616);
    // 0xbc32f31  test rax,rax
    // FLAGS: Test rax rax (size=8)
    cf = 0; of = 0;
    zf = ((rax & rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax & rax) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc32f34  je short 0xBC32F50
    if (zf) goto loc_bc32f50;
    // 0xbc32f36  lock inc dword ptr [rax+8]
    // FLAGS: Inc (size=4)
    zf = ((R32(rax + 8) + 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rax + 8) + 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rax + 8) == 0x7FFFFFFF) ? 1 : 0;
    cf = 0; // INC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rax + 8, (R32(rax + 8) + 1));
    // 0xbc32f3a  mov rax,[r13+0x268]
    rax = R64(r13 + 616);
    // 0xbc32f41  jmp short 0xBC32F52
    goto loc_bc32f52;
    // 0xbc32f43  nop [rax+rax]
    // nop
loc_bc32f50:
    // 0xbc32f50  xor eax,eax
    // FLAGS: rax ^ (uint32_t)rax (size=4)
    cf = 0; of = 0;
    zf = ((rax ^ (uint32_t)rax) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax ^ (uint32_t)rax) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax ^ (uint32_t)rax));
loc_bc32f52:
    // 0xbc32f52  mov rcx,[r13+0x260]
    rcx = R64(r13 + 608);
    // 0xbc32f59  mov [rbp+0x848],rcx
    W64(rbp + 2120, rcx);
    // 0xbc32f60  mov [rbp+0x850],rax
    W64(rbp + 2128, rax);
    // 0xbc32f67  movups [rsi-0x200],xmm6
    WXmm(rsi + -512, xmm6);
    // 0xbc32f6e  mov qword ptr [rsi-0x1F0],0
    W64(rsi + -496, 0);
    // 0xbc32f79  mov byte ptr [rbp+0x870],1
    W8(rbp + 2160, (uint8_t)1);
    // 0xbc32f80  mov byte ptr [rbp+0x8A0],0
    W8(rbp + 2208, (uint8_t)0);
    // 0xbc32f87  mov rax,[rbp+0xBA0]
    rax = R64(rbp + 2976);
    // 0xbc32f8e  mov [rbp+0x878],rax
    W64(rbp + 2168, rax);
    // 0xbc32f95  mov rax,[rbp+0xBF0]
    rax = R64(rbp + 3056);
    // 0xbc32f9c  mov [rbp+0x880],rax
    W64(rbp + 2176, rax);
    // 0xbc32fa3  movups [rsi-0x1D0],xmm6
    WXmm(rsi + -464, xmm6);
    // 0xbc32faa  mov qword ptr [rsi-0x1C0],0
    W64(rsi + -448, 0);
    // 0xbc32fb5  cmp rdi,r12
    // FLAGS: Cmp rdi r12 (size=8)
    cf = (rdi < r12) ? 1 : 0;
    zf = ((rdi - r12) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi - r12) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdi ^ r12) & 0x8000000000000000) != 0 && ((rdi ^ (rdi-r12)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc32fb8  je 0xBC3308F
    if (zf) goto loc_bc3308f;
    // 0xbc32fbe  mov rax,0xAAAAAAAAAAAAAAB
    rax = 768614336404564651;
    // 0xbc32fc8  cmp [rbp+0xBD0],rax
    // FLAGS: Cmp R64(rbp + 3024) rax (size=8)
    cf = (R64(rbp + 3024) < rax) ? 1 : 0;
    zf = ((R64(rbp + 3024) - rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(rbp + 3024) - rax) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(rbp + 3024) ^ rax) & 0x8000000000000000) != 0 && ((R64(rbp + 3024) ^ (R64(rbp + 3024)-rax)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc32fcf  jae 0xBC34310
    if (!cf) goto loc_bc34310;
    // 0xbc32fd5  mov rax,[rbp+0xBF0]
    rax = R64(rbp + 3056);
    // 0xbc32fdc  mov rcx,[rax]
    rcx = R64(rax);
    // 0xbc32fdf  mov r9d,1
    r9 = (uint64_t)(uint32_t)(1);
    // 0xbc32fe5  lea rdx,[rbp+0x150]
    rdx = rbp + 336;
    // 0xbc32fec  mov r8,[rbp+0xBE0]
    r8 = R64(rbp + 3040);
    // 0xbc32ff3  call 0xA78940
    // DECISION: call to sub_a78940 (0xa78940) - not yet lifted; modeled as external call
    rax = raw_call_a78940(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xbc32ff8  nop
    // nop
    // 0xbc32ff9  mov rbx,r15
    rbx = r15;
    // 0xbc32ffc  mov rdi,[rbp+0x160]
    rdi = R64(rbp + 352);
    // 0xbc33003  mov rax,[rbp+0x150]
    rax = R64(rbp + 336);
    // 0xbc3300a  mov r15,[rbp+0x158]
    r15 = R64(rbp + 344);
    // 0xbc33011  mov rsi,[rax]
    rsi = R64(rax);
    // 0xbc33014  test r15,r15
    // FLAGS: Test r15 r15 (size=8)
    cf = 0; of = 0;
    zf = ((r15 & r15) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r15 & r15) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc33017  je short 0xBC33050
    if (zf) goto loc_bc33050;
    // 0xbc33019  lock dec dword ptr [r15+8]
    // FLAGS: Dec (size=4)
    zf = ((R32(r15 + 8) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(r15 + 8) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(r15 + 8) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(r15 + 8, (R32(r15 + 8) - 1));
    // 0xbc3301e  jne short 0xBC33050
    if (!zf) goto loc_bc33050;
    // 0xbc33020  mov rax,[r15]
    rax = R64(r15);
    // 0xbc33023  mov rax,[rax]
    rax = R64(rax);
    // 0xbc33026  mov rcx,r15
    rcx = r15;
    // 0xbc33029  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xbc3302f  lock dec dword ptr [r15+0xC]
    // FLAGS: Dec (size=4)
    zf = ((R32(r15 + 12) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(r15 + 12) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(r15 + 12) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(r15 + 12, (R32(r15 + 12) - 1));
    // 0xbc33034  jne short 0xBC33050
    if (!zf) goto loc_bc33050;
    // 0xbc33036  mov rax,[r15]
    rax = R64(r15);
    // 0xbc33039  mov rax,[rax+8]
    rax = R64(rax + 8);
    // 0xbc3303d  mov rcx,r15
    rcx = r15;
    // 0xbc33040  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xbc33046  nop [rax+rax]
    // nop
loc_bc33050:
    // 0xbc33050  add rsi,rdi
    // FLAGS: rsi + rdi (size=8)
    cf = (rsi + rdi > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rsi + rdi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rsi + rdi) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rsi ^ rdi) & 0x8000000000000000) == 0 && ((rsi ^ (rsi+rdi)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rsi = (rsi + rdi);
    // 0xbc33053  mov [rbp+0x888],rsi
    W64(rbp + 2184, rsi);
    // 0xbc3305a  mov [rbp+0x890],rsi
    W64(rbp + 2192, rsi);
    // 0xbc33061  mov r8,[rbp+0xBE0]
    r8 = R64(rbp + 3040);
    // 0xbc33068  lea rdi,[rsi+r8]
    rdi = rsi + r8;
    // 0xbc3306c  mov [rbp+0x898],rdi
    W64(rbp + 2200, rdi);
    // 0xbc33073  mov rcx,rsi
    rcx = rsi;
    // 0xbc33076  mov rdx,r12
    rdx = r12;
    // 0xbc33079  call 0xEEC6DE0
    // DECISION: call to sub_eec6de0 (0xeec6de0) - not yet lifted; modeled as external call
    rax = raw_call_eec6de0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xbc3307e  mov [rbp+0x890],rdi
    W64(rbp + 2192, rdi);
    // 0xbc33085  lea rsi,[rbp+0xA58]
    rsi = rbp + 2648;
    // 0xbc3308c  mov r15,rbx
    r15 = rbx;
loc_bc3308f:
    // 0xbc3308f  mov rax,r15
    rax = r15;
    // 0xbc33092  sub rax,r12
    // FLAGS: rax - r12 (size=8)
    cf = (rax < r12) ? 1 : 0;
    zf = ((rax - r12) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - r12) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ r12) & 0x8000000000000000) != 0 && ((rax ^ (rax-r12)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax - r12);
    // 0xbc33095  sar rax,3
    // SHIFT flags approximate
    cf = 0; // approximate
    rax = (rax >> 3);
    // 0xbc33099  mov rcx,0xAAAAAAAAAAAAAAAB
    rcx = 12297829382473034411;
    // 0xbc330a3  imul rax,rcx
    rax = (rax * rcx);
    cf = of = 0; // approximate
    // 0xbc330a7  mov byte ptr [rbp+0x8A0],1
    W8(rbp + 2208, (uint8_t)1);
    // 0xbc330ae  mov [rbp+0x8A8],rax
    W64(rbp + 2216, rax);
    // 0xbc330b5  movups xmm0,[r13+0x118]
    xmm0 = RXmm(r13 + 280);
    // 0xbc330bd  movups [rbp+0x8B8],xmm0
    WXmm(rbp + 2232, xmm0);
    // 0xbc330c4  movups xmm0,[r13+0x128]
    xmm0 = RXmm(r13 + 296);
    // 0xbc330cc  movups [rbp+0x8C8],xmm0
    WXmm(rbp + 2248, xmm0);
    // 0xbc330d3  movups xmm0,[r13+0x138]
    xmm0 = RXmm(r13 + 312);
    // 0xbc330db  movups [rbp+0x8D8],xmm0
    WXmm(rbp + 2264, xmm0);
    // 0xbc330e2  movups xmm0,[r13+0x148]
    xmm0 = RXmm(r13 + 328);
    // 0xbc330ea  movups [rbp+0x8E8],xmm0
    WXmm(rbp + 2280, xmm0);
    // 0xbc330f1  movups xmm0,[r13+0x158]
    xmm0 = RXmm(r13 + 344);
    // 0xbc330f9  movups [rbp+0x8F8],xmm0
    WXmm(rbp + 2296, xmm0);
    // 0xbc33100  movups xmm0,[r13+0x168]
    xmm0 = RXmm(r13 + 360);
    // 0xbc33108  movups [rbp+0x908],xmm0
    WXmm(rbp + 2312, xmm0);
    // 0xbc3310f  movups xmm0,[r13+0x178]
    xmm0 = RXmm(r13 + 376);
    // 0xbc33117  movups [rbp+0x918],xmm0
    WXmm(rbp + 2328, xmm0);
    // 0xbc3311e  movups xmm0,[r13+0x188]
    xmm0 = RXmm(r13 + 392);
    // 0xbc33126  movups [rbp+0x928],xmm0
    WXmm(rbp + 2344, xmm0);
    // 0xbc3312d  mov rcx,[rbp+0xBB8]
    rcx = R64(rbp + 3000);
    // 0xbc33134  mov eax,[rcx+0x10]
    rax = (uint64_t)(uint32_t)(R32(rcx + 16));
    // 0xbc33137  mov [rsi-0x110],eax
    W32(rsi + -272, (uint32_t)rax);
    // 0xbc3313d  movups xmm0,[rcx]
    xmm0 = RXmm(rcx);
    // 0xbc33140  movups [rsi-0x120],xmm0
    WXmm(rsi + -288, xmm0);
    // 0xbc33147  movups xmm0,[r13+0x1AC]
    xmm0 = RXmm(r13 + 428);
    // 0xbc3314f  movups [rbp+0x94C],xmm0
    WXmm(rbp + 2380, xmm0);
    // 0xbc33156  movups xmm0,[r13+0x1BC]
    xmm0 = RXmm(r13 + 444);
    // 0xbc3315e  movups [rbp+0x95C],xmm0
    WXmm(rbp + 2396, xmm0);
    // 0xbc33165  movups xmm0,[r13+0x1CC]
    xmm0 = RXmm(r13 + 460);
    // 0xbc3316d  movups [rbp+0x96C],xmm0
    WXmm(rbp + 2412, xmm0);
    // 0xbc33174  movups xmm0,[r13+0x1DC]
    xmm0 = RXmm(r13 + 476);
    // 0xbc3317c  movups [rbp+0x97C],xmm0
    WXmm(rbp + 2428, xmm0);
    // 0xbc33183  movups xmm0,[r13+0x1EC]
    xmm0 = RXmm(r13 + 492);
    // 0xbc3318b  movups [rbp+0x98C],xmm0
    WXmm(rbp + 2444, xmm0);
    // 0xbc33192  movups xmm0,[r13+0x1FC]
    xmm0 = RXmm(r13 + 508);
    // 0xbc3319a  movups [rbp+0x99C],xmm0
    WXmm(rbp + 2460, xmm0);
    // 0xbc331a1  movups xmm0,[r13+0x20C]
    xmm0 = RXmm(r13 + 524);
    // 0xbc331a9  movups [rbp+0x9AC],xmm0
    WXmm(rbp + 2476, xmm0);
    // 0xbc331b0  movups xmm0,[r13+0x21C]
    xmm0 = RXmm(r13 + 540);
    // 0xbc331b8  movups [rbp+0x9BC],xmm0
    WXmm(rbp + 2492, xmm0);
    // 0xbc331bf  mov rax,[rbp+0xBC8]
    rax = R64(rbp + 3016);
    // 0xbc331c6  movups xmm0,[rax]
    xmm0 = RXmm(rax);
    // 0xbc331c9  movups [rsi-0x8C],xmm0
    WXmm(rsi + -140, xmm0);
    // 0xbc331d0  mov byte ptr [rbp+0xA54],0
    W8(rbp + 2644, (uint8_t)0);
    // 0xbc331d7  mov rax,[rbp+0xBC0]
    rax = R64(rbp + 3008);
    // 0xbc331de  cmp byte ptr [rax+0xA0],1
    // FLAGS: Cmp R8(rax + 160) 1 (size=1)
    cf = (R8(rax + 160) < 1) ? 1 : 0;
    zf = ((R8(rax + 160) - 1) & 0xFF) == 0 ? 1 : 0;
    sf = ((R8(rax + 160) - 1) & 0x80) != 0 ? 1 : 0;
    of = (((R8(rax + 160) ^ 1) & 0x8000000000000000) != 0 && ((R8(rax + 160) ^ (R8(rax + 160)-1)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc331e5  jne short 0xBC33261
    if (!zf) goto loc_bc33261;
    // 0xbc331e7  mov rax,[rbp+0xB30]
    rax = R64(rbp + 2864);
    // 0xbc331ee  movups xmm0,[rax]
    xmm0 = RXmm(rax);
    // 0xbc331f1  movups xmm1,[rax+0x10]
    xmm1 = RXmm(rax + 16);
    // 0xbc331f5  movups [rsi-0x6C],xmm1
    WXmm(rsi + -108, xmm1);
    // 0xbc331f9  movups [rsi-0x7C],xmm0
    WXmm(rsi + -124, xmm0);
    // 0xbc331fd  mov byte ptr [rbp+0xA10],0
    W8(rbp + 2576, (uint8_t)0);
    // 0xbc33204  mov rax,[rbp+0xBC0]
    rax = R64(rbp + 3008);
    // 0xbc3320b  cmp byte ptr [rax+0x5C],1
    // FLAGS: Cmp R8(rax + 92) 1 (size=1)
    cf = (R8(rax + 92) < 1) ? 1 : 0;
    zf = ((R8(rax + 92) - 1) & 0xFF) == 0 ? 1 : 0;
    sf = ((R8(rax + 92) - 1) & 0x80) != 0 ? 1 : 0;
    of = (((R8(rax + 92) ^ 1) & 0x8000000000000000) != 0 && ((R8(rax + 92) ^ (R8(rax + 92)-1)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc3320f  jne short 0xBC33234
    if (!zf) goto loc_bc33234;
    // 0xbc33211  mov rcx,[rbp+0xBC0]
    rcx = R64(rbp + 3008);
    // 0xbc33218  movzx eax,byte ptr [rcx+0x48]
    rax = (uint64_t)(uint32_t)((uint64_t)(R8(rcx + 72)));
    // 0xbc3321c  mov [rbp+0x9FC],al
    W8(rbp + 2556, (uint8_t)rax);
    // 0xbc33222  movups xmm0,[rcx+0x4C]
    xmm0 = RXmm(rcx + 76);
    // 0xbc33226  movaps [rbp+0xA00],xmm0
    WXmm(rbp + 2560, xmm0);
    // 0xbc3322d  mov byte ptr [rbp+0xA10],1
    W8(rbp + 2576, (uint8_t)1);
loc_bc33234:
    // 0xbc33234  mov rax,[rbp+0xB38]
    rax = R64(rbp + 2872);
    // 0xbc3323b  movups xmm0,[rax]
    xmm0 = RXmm(rax);
    // 0xbc3323e  movups xmm1,[rax+0x10]
    xmm1 = RXmm(rax + 16);
    // 0xbc33242  movups xmm2,[rax+0x20]
    xmm2 = RXmm(rax + 32);
    // 0xbc33246  movups xmm3,[rax+0x2E]
    xmm3 = RXmm(rax + 46);
    // 0xbc3324a  movups [rsi-0x16],xmm3
    WXmm(rsi + -22, xmm3);
    // 0xbc3324e  movups [rsi-0x24],xmm2
    WXmm(rsi + -36, xmm2);
    // 0xbc33252  movups [rsi-0x34],xmm1
    WXmm(rsi + -52, xmm1);
    // 0xbc33256  movups [rsi-0x44],xmm0
    WXmm(rsi + -68, xmm0);
    // 0xbc3325a  mov byte ptr [rbp+0xA54],1
    W8(rbp + 2644, (uint8_t)1);
loc_bc33261:
    // 0xbc33261  mov rax,[rbp+0x8A8]
    rax = R64(rbp + 2216);
    // 0xbc33268  add rax,r14
    // FLAGS: rax + r14 (size=8)
    cf = (rax + r14 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + r14) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + r14) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ r14) & 0x8000000000000000) == 0 && ((rax ^ (rax+r14)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + r14);
    // 0xbc3326b  mov [rbp+0x8B0],rax
    W64(rbp + 2224, rax);
    // 0xbc33272  movups [rsi+0x10],xmm6
    WXmm(rsi + 16, xmm6);
    // 0xbc33276  movups [rsi],xmm6
    WXmm(rsi, xmm6);
    // 0xbc33279  mov qword ptr [rbp+0xA78],0xF
    W64(rbp + 2680, 15);
    // 0xbc33284  mov qword ptr [rbp+0xA80],0
    W64(rbp + 2688, 0);
    // 0xbc3328f  mov rsi,[rbp+0xAA0]
    rsi = R64(rbp + 2720);
    // 0xbc33296  cmp qword ptr [rbp+0xAA8],0x10
    // FLAGS: Cmp R64(rbp + 2728) 16 (size=8)
    cf = (R64(rbp + 2728) < 16) ? 1 : 0;
    zf = ((R64(rbp + 2728) - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(rbp + 2728) - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(rbp + 2728) ^ 16) & 0x8000000000000000) != 0 && ((R64(rbp + 2728) ^ (R64(rbp + 2728)-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc3329e  lea r9,[rbp+0xA90]
    r9 = rbp + 2704;
    // 0xbc332a5  jb short 0xBC332AE
    if (cf) goto loc_bc332ae;
    // 0xbc332a7  mov r9,[rbp+0xA90]
    r9 = R64(rbp + 2704);
loc_bc332ae:
    // 0xbc332ae  cmp rsi,0xF
    // FLAGS: Cmp rsi 15 (size=8)
    cf = (rsi < 15) ? 1 : 0;
    zf = ((rsi - 15) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rsi - 15) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rsi ^ 15) & 0x8000000000000000) != 0 && ((rsi ^ (rsi-15)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc332b2  jbe short 0xBC332D0
    if ((cf || zf)) goto loc_bc332d0;
    // 0xbc332b4  lea rcx,[rbp+0xA60]
    rcx = rbp + 2656;
    // 0xbc332bb  mov rdx,rsi
    rdx = rsi;
    // 0xbc332be  call 0x9D6D0
    // DECISION: call to sub_9d6d0 (0x9d6d0) - not yet lifted; modeled as external call
    rax = raw_call_9d6d0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xbc332c3  nop
    // nop
    // 0xbc332c4  jmp short 0xBC332F1
    goto loc_bc332f1;
    // 0xbc332c6  nop [rax+rax]
    // nop
loc_bc332d0:
    // 0xbc332d0  mov [rbp+0xA70],rsi
    W64(rbp + 2672, rsi);
    // 0xbc332d7  lea rcx,[rbp+0xA60]
    rcx = rbp + 2656;
    // 0xbc332de  mov rdx,r9
    rdx = r9;
    // 0xbc332e1  mov r8,rsi
    r8 = rsi;
    // 0xbc332e4  call 0xEEC6DE0
    // DECISION: call to sub_eec6de0 (0xeec6de0) - not yet lifted; modeled as external call
    rax = raw_call_eec6de0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xbc332e9  mov byte ptr [rbp+rsi+0xA60],0
    W8(rbp + rsi + 2656, (uint8_t)0);
loc_bc332f1:
    // 0xbc332f1  mov [rbp+0xBD8],r14
    W64(rbp + 3032, r14);
    // 0xbc332f8  mov r14,r12
    r14 = r12;
    // 0xbc332fb  mov r12,r15
    r12 = r15;
    // 0xbc332fe  mov rax,[rbp+0xA88]
    rax = R64(rbp + 2696);
    // 0xbc33305  mov [rbp+0xA58],rax
    W64(rbp + 2648, rax);
    // 0xbc3330c  mov r15,[rbp+0xC80]
    r15 = R64(rbp + 3200);
    // 0xbc33313  mov r13,[r15+0x10]
    r13 = R64(r15 + 16);
    // 0xbc33317  cmp qword ptr [r15+0x18],0x10
    // FLAGS: Cmp R64(r15 + 24) 16 (size=8)
    cf = (R64(r15 + 24) < 16) ? 1 : 0;
    zf = ((R64(r15 + 24) - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(r15 + 24) - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(r15 + 24) ^ 16) & 0x8000000000000000) != 0 && ((R64(r15 + 24) ^ (R64(r15 + 24)-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc3331c  jb short 0xBC33328
    if (cf) goto loc_bc33328;
    // 0xbc3331e  mov rax,[rbp+0xC80]
    rax = R64(rbp + 3200);
    // 0xbc33325  mov r15,[rax]
    r15 = R64(rax);
loc_bc33328:
    // 0xbc33328  movaps [rbp+0xB70],xmm6
    WXmm(rbp + 2928, xmm6);
    // 0xbc3332f  mov qword ptr [rbp+0xB80],0
    W64(rbp + 2944, 0);
    // 0xbc3333a  mov qword ptr [rbp+0xB88],0xF
    W64(rbp + 2952, 15);
    // 0xbc33345  test r13,r13
    // FLAGS: Test r13 r13 (size=8)
    cf = 0; of = 0;
    zf = ((r13 & r13) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r13 & r13) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc33348  je 0xBC342EB
    if (zf) goto loc_bc342eb;
    // 0xbc3334e  movaps [rbp-0x50],xmm6
    WXmm(rbp + -80, xmm6);
    // 0xbc33352  js 0xBC3430A
    if (sf) goto loc_bc3430a;
    // 0xbc33358  mov edi,0xF
    rdi = (uint64_t)(uint32_t)(15);
    // 0xbc3335d  lea rsi,[rbp-0x50]
    rsi = rbp + -80;
    // 0xbc33361  cmp r13,0x10
    // FLAGS: Cmp r13 16 (size=8)
    cf = (r13 < 16) ? 1 : 0;
    zf = ((r13 - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r13 - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r13 ^ 16) & 0x8000000000000000) != 0 && ((r13 ^ (r13-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc33365  jb short 0xBC333DE
    if (cf) goto loc_bc333de;
    // 0xbc33367  mov rdx,r13
    rdx = r13;
    // 0xbc3336a  or rdx,0xF
    // FLAGS: rdx | 15 (size=8)
    cf = 0; of = 0;
    zf = ((rdx | 15) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx | 15) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rdx = (rdx | 15);
    // 0xbc3336e  cmp rdx,0x17
    // FLAGS: Cmp rdx 23 (size=8)
    cf = (rdx < 23) ? 1 : 0;
    zf = ((rdx - 23) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 23) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 23) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-23)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc33372  mov edi,0x16
    rdi = (uint64_t)(uint32_t)(22);
    // 0xbc33377  cmovae rdi,rdx
    // UNMODELED: 0xbc33377 Cmovae
    // 0xbc3337b  mov rcx,[0x1233E1A8]
    rcx = R64(rip + 305389992);
    // 0xbc33382  mov rax,[rcx]
    rax = R64(rcx);
    // 0xbc33385  mov rax,[rax+8]
    rax = R64(rax + 8);
    // 0xbc33389  cmp rdx,0xFFF
    // FLAGS: Cmp rdx 4095 (size=8)
    cf = (rdx < 4095) ? 1 : 0;
    zf = ((rdx - 4095) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4095) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4095) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4095)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc33390  jb short 0xBC333C0
    if (cf) goto loc_bc333c0;
    // 0xbc33392  lea rbx,[rdi+0x28]
    rbx = rdi + 40;
    // 0xbc33396  mov rdx,rbx
    rdx = rbx;
    // 0xbc33399  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xbc3339f  nop
    // nop
    // 0xbc333a0  mov rsi,rax
    rsi = rax;
    // 0xbc333a3  test rax,rax
    // FLAGS: Test rax rax (size=8)
    cf = 0; of = 0;
    zf = ((rax & rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax & rax) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc333a6  je 0xBC34226
    if (zf) goto loc_bc34226;
loc_bc333ac:
    // 0xbc333ac  mov rax,rsi
    rax = rsi;
    // 0xbc333af  add rsi,0x27
    // FLAGS: rsi + 39 (size=8)
    cf = (rsi + 39 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rsi + 39) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rsi + 39) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rsi ^ 39) & 0x8000000000000000) == 0 && ((rsi ^ (rsi+39)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rsi = (rsi + 39);
    // 0xbc333b3  and rsi,0xFFFFFFFFFFFFFFE0
    // FLAGS: rsi & 18446744073709551584 (size=8)
    cf = 0; of = 0;
    zf = ((rsi & 18446744073709551584) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rsi & 18446744073709551584) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rsi = (rsi & 18446744073709551584);
    // 0xbc333b7  mov [rsi-8],rax
    W64(rsi + -8, rax);
    // 0xbc333bb  jmp short 0xBC333DA
    goto loc_bc333da;
    // 0xbc333bd  nop [rax]
    // nop
loc_bc333c0:
    // 0xbc333c0  lea rbx,[rdi+1]
    rbx = rdi + 1;
    // 0xbc333c4  mov rdx,rbx
    rdx = rbx;
    // 0xbc333c7  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xbc333cd  nop
    // nop
    // 0xbc333ce  mov rsi,rax
    rsi = rax;
    // 0xbc333d1  test rax,rax
    // FLAGS: Test rax rax (size=8)
    cf = 0; of = 0;
    zf = ((rax & rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax & rax) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc333d4  je 0xBC34234
    if (zf) goto loc_bc34234;
loc_bc333da:
    // 0xbc333da  mov [rbp-0x50],rsi
    W64(rbp + -80, rsi);
loc_bc333de:
    // 0xbc333de  mov [rbp-0x40],r13
    W64(rbp + -64, r13);
    // 0xbc333e2  mov [rbp-0x38],rdi
    W64(rbp + -56, rdi);
    // 0xbc333e6  mov rcx,rsi
    rcx = rsi;
    // 0xbc333e9  mov rdx,r15
    rdx = r15;
    // 0xbc333ec  mov r8,r13
    r8 = r13;
    // 0xbc333ef  call 0xEEC6EC0
    // DECISION: call to sub_eec6ec0 (0xeec6ec0) - not yet lifted; modeled as external call
    rax = raw_call_eec6ec0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xbc333f4  mov byte ptr [rsi+r13],0
    W8(rsi + r13, (uint8_t)0);
    // 0xbc333f9  mov rax,[rbp+0xB88]
    rax = R64(rbp + 2952);
    // 0xbc33400  cmp rax,0x10
    // FLAGS: Cmp rax 16 (size=8)
    cf = (rax < 16) ? 1 : 0;
    zf = ((rax - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 16) & 0x8000000000000000) != 0 && ((rax ^ (rax-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc33404  lea rsi,[rbp+0xA58]
    rsi = rbp + 2648;
    // 0xbc3340b  mov r13,[rbp+0xBB0]
    r13 = R64(rbp + 2992);
    // 0xbc33412  lea rdi,[rbp+0x5B0]
    rdi = rbp + 1456;
    // 0xbc33419  lea rbx,[rbp+0x400]
    rbx = rbp + 1024;
    // 0xbc33420  mov r15,r12
    r15 = r12;
    // 0xbc33423  mov r12,r14
    r12 = r14;
    // 0xbc33426  mov r14,[rbp+0xBD8]
    r14 = R64(rbp + 3032);
    // 0xbc3342d  jb short 0xBC33467
    if (cf) goto loc_bc33467;
    // 0xbc3342f  mov rcx,[rbp+0xB70]
    rcx = R64(rbp + 2928);
    // 0xbc33436  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbc3343a  cmp rdx,0x1000
    // FLAGS: Cmp rdx 4096 (size=8)
    cf = (rdx < 4096) ? 1 : 0;
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4096) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4096)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc33441  jb short 0xBC33462
    if (cf) goto loc_bc33462;
    // 0xbc33443  mov r8,[rcx-8]
    r8 = R64(rcx + -8);
    // 0xbc33447  add rcx,0xFFFFFFFFFFFFFFF8
    // FLAGS: rcx + 18446744073709551608 (size=8)
    cf = (rcx + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 18446744073709551608) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+18446744073709551608)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 18446744073709551608);
    // 0xbc3344b  sub rcx,r8
    // FLAGS: rcx - r8 (size=8)
    cf = (rcx < r8) ? 1 : 0;
    zf = ((rcx - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ r8) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - r8);
    // 0xbc3344e  cmp rcx,0x20
    // FLAGS: Cmp rcx 32 (size=8)
    cf = (rcx < 32) ? 1 : 0;
    zf = ((rcx - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 32) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc33452  jae 0xBC342F0
    if (!cf) goto loc_bc342f0;
    // 0xbc33458  add rax,0x28
    // FLAGS: rax + 40 (size=8)
    cf = (rax + 40 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + 40) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + 40) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 40) & 0x8000000000000000) == 0 && ((rax ^ (rax+40)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + 40);
    // 0xbc3345c  mov rdx,rax
    rdx = rax;
    // 0xbc3345f  mov rcx,r8
    rcx = r8;
loc_bc33462:
    // 0xbc33462  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_bc33467:
    // 0xbc33467  movaps xmm0,[rbp-0x50]
    xmm0 = RXmm(rbp + -80);
    // 0xbc3346b  movaps xmm1,[rbp-0x40]
    xmm1 = RXmm(rbp + -64);
    // 0xbc3346f  movaps [rbp+0xB60],xmm1
    WXmm(rbp + 2912, xmm1);
    // 0xbc33476  movaps [rbp+0xB50],xmm0
    WXmm(rbp + 2896, xmm0);
    // 0xbc3347d  movaps [rbp+0x590],xmm0
    WXmm(rbp + 1424, xmm0);
    // 0xbc33484  movaps [rbp+0x5A0],xmm1
    WXmm(rbp + 1440, xmm1);
    // 0xbc3348b  mov qword ptr [rbp+0xB60],0
    W64(rbp + 2912, 0);
    // 0xbc33496  mov qword ptr [rbp+0xB68],0xF
    W64(rbp + 2920, 15);
    // 0xbc334a1  mov byte ptr [rbp+0xB50],0
    W8(rbp + 2896, (uint8_t)0);
    // 0xbc334a8  movaps xmm0,[rbp+0x840]
    xmm0 = RXmm(rbp + 2112);
    // 0xbc334af  movaps [rbp+0x5B0],xmm0
    WXmm(rbp + 1456, xmm0);
    // 0xbc334b6  mov rax,[rbp+0x850]
    rax = R64(rbp + 2128);
    // 0xbc334bd  mov [rbp+0x5C0],rax
    W64(rbp + 1472, rax);
    // 0xbc334c4  movups [rsi-0x210],xmm6
    WXmm(rsi + -528, xmm6);
    // 0xbc334cb  movups [rdi+0x18],xmm6
    WXmm(rdi + 24, xmm6);
    // 0xbc334cf  mov qword ptr [rdi+0x28],0
    W64(rdi + 40, 0);
    // 0xbc334d7  movzx eax,byte ptr [rbp+0x870]
    rax = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2160)));
    // 0xbc334de  movzx ecx,byte ptr [rbp+0x8A0]
    rcx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2208)));
    // 0xbc334e5  mov [rbp+0x5E0],al
    W8(rbp + 1504, (uint8_t)rax);
    // 0xbc334eb  mov byte ptr [rbp+0x610],0
    W8(rbp + 1552, (uint8_t)0);
    // 0xbc334f2  cmp cl,1
    // FLAGS: Cmp (uint8_t)rcx 1 (size=1)
    cf = ((uint8_t)rcx < 1) ? 1 : 0;
    zf = (((uint8_t)rcx - 1) & 0xFF) == 0 ? 1 : 0;
    sf = (((uint8_t)rcx - 1) & 0x80) != 0 ? 1 : 0;
    of = ((((uint8_t)rcx ^ 1) & 0x8000000000000000) != 0 && (((uint8_t)rcx ^ ((uint8_t)rcx-1)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc334f5  jne short 0xBC3353A
    if (!zf) goto loc_bc3353a;
    // 0xbc334f7  mov rax,[rbp+0x898]
    rax = R64(rbp + 2200);
    // 0xbc334fe  mov qword ptr [rbp+0x898],0
    W64(rbp + 2200, 0);
    // 0xbc33509  movups xmm0,[rbp+0x878]
    xmm0 = RXmm(rbp + 2168);
    // 0xbc33510  movups xmm1,[rbp+0x888]
    xmm1 = RXmm(rbp + 2184);
    // 0xbc33517  movups [rbp+0x5E8],xmm0
    WXmm(rbp + 1512, xmm0);
    // 0xbc3351e  movups [rbp+0x888],xmm6
    WXmm(rbp + 2184, xmm6);
    // 0xbc33525  movups [rbp+0x5F8],xmm1
    WXmm(rbp + 1528, xmm1);
    // 0xbc3352c  mov [rbp+0x608],rax
    W64(rbp + 1544, rax);
    // 0xbc33533  mov byte ptr [rbp+0x610],1
    W8(rbp + 1552, (uint8_t)1);
loc_bc3353a:
    // 0xbc3353a  movups xmm0,[rsi-0x1B0]
    xmm0 = RXmm(rsi + -432);
    // 0xbc33541  movups [rdi+0x68],xmm0
    WXmm(rdi + 104, xmm0);
    // 0xbc33545  movups xmm0,[rbp+0x8B8]
    xmm0 = RXmm(rbp + 2232);
    // 0xbc3354c  movups xmm1,[rbp+0x8C8]
    xmm1 = RXmm(rbp + 2248);
    // 0xbc33553  movups xmm2,[rbp+0x8D8]
    xmm2 = RXmm(rbp + 2264);
    // 0xbc3355a  movups xmm3,[rbp+0x8E8]
    xmm3 = RXmm(rbp + 2280);
    // 0xbc33561  movups [rbp+0x628],xmm0
    WXmm(rbp + 1576, xmm0);
    // 0xbc33568  movups [rbp+0x638],xmm1
    WXmm(rbp + 1592, xmm1);
    // 0xbc3356f  movups [rbp+0x648],xmm2
    WXmm(rbp + 1608, xmm2);
    // 0xbc33576  movups [rbp+0x658],xmm3
    WXmm(rbp + 1624, xmm3);
    // 0xbc3357d  movups xmm0,[rbp+0x8F8]
    xmm0 = RXmm(rbp + 2296);
    // 0xbc33584  movups [rbp+0x668],xmm0
    WXmm(rbp + 1640, xmm0);
    // 0xbc3358b  movups xmm0,[rbp+0x908]
    xmm0 = RXmm(rbp + 2312);
    // 0xbc33592  movups [rbp+0x678],xmm0
    WXmm(rbp + 1656, xmm0);
    // 0xbc33599  movups xmm0,[rbp+0x918]
    xmm0 = RXmm(rbp + 2328);
    // 0xbc335a0  movups [rbp+0x688],xmm0
    WXmm(rbp + 1672, xmm0);
    // 0xbc335a7  movups xmm0,[rbp+0x928]
    xmm0 = RXmm(rbp + 2344);
    // 0xbc335ae  movups [rbp+0x698],xmm0
    WXmm(rbp + 1688, xmm0);
    // 0xbc335b5  mov eax,[rsi-0x110]
    rax = (uint64_t)(uint32_t)(R32(rsi + -272));
    // 0xbc335bb  mov [rdi+0x108],eax
    W32(rdi + 264, (uint32_t)rax);
    // 0xbc335c1  movups xmm0,[rsi-0x120]
    xmm0 = RXmm(rsi + -288);
    // 0xbc335c8  movups [rdi+0xF8],xmm0
    WXmm(rdi + 248, xmm0);
    // 0xbc335cf  movups xmm0,[rbp+0x94C]
    xmm0 = RXmm(rbp + 2380);
    // 0xbc335d6  movups xmm1,[rbp+0x95C]
    xmm1 = RXmm(rbp + 2396);
    // 0xbc335dd  movups [rbp+0x6BC],xmm0
    WXmm(rbp + 1724, xmm0);
    // 0xbc335e4  movups [rbp+0x6CC],xmm1
    WXmm(rbp + 1740, xmm1);
    // 0xbc335eb  movups xmm0,[rbp+0x96C]
    xmm0 = RXmm(rbp + 2412);
    // 0xbc335f2  movups [rbp+0x6DC],xmm0
    WXmm(rbp + 1756, xmm0);
    // 0xbc335f9  movups xmm0,[rbp+0x97C]
    xmm0 = RXmm(rbp + 2428);
    // 0xbc33600  movups [rbp+0x6EC],xmm0
    WXmm(rbp + 1772, xmm0);
    // 0xbc33607  movups xmm0,[rbp+0x98C]
    xmm0 = RXmm(rbp + 2444);
    // 0xbc3360e  movups [rbp+0x6FC],xmm0
    WXmm(rbp + 1788, xmm0);
    // 0xbc33615  movups xmm0,[rbp+0x99C]
    xmm0 = RXmm(rbp + 2460);
    // 0xbc3361c  movups [rbp+0x70C],xmm0
    WXmm(rbp + 1804, xmm0);
    // 0xbc33623  movups xmm0,[rbp+0x9AC]
    xmm0 = RXmm(rbp + 2476);
    // 0xbc3362a  movups [rbp+0x71C],xmm0
    WXmm(rbp + 1820, xmm0);
    // 0xbc33631  movups xmm0,[rbp+0x9BC]
    xmm0 = RXmm(rbp + 2492);
    // 0xbc33638  movups [rbp+0x72C],xmm0
    WXmm(rbp + 1836, xmm0);
    // 0xbc3363f  movups xmm0,[rsi-0x8C]
    xmm0 = RXmm(rsi + -140);
    // 0xbc33646  movups [rdi+0x18C],xmm0
    WXmm(rdi + 396, xmm0);
    // 0xbc3364d  mov byte ptr [rbp+0x7C4],0
    W8(rbp + 1988, (uint8_t)0);
    // 0xbc33654  cmp byte ptr [rbp+0xA54],1
    // FLAGS: Cmp R8(rbp + 2644) 1 (size=1)
    cf = (R8(rbp + 2644) < 1) ? 1 : 0;
    zf = ((R8(rbp + 2644) - 1) & 0xFF) == 0 ? 1 : 0;
    sf = ((R8(rbp + 2644) - 1) & 0x80) != 0 ? 1 : 0;
    of = (((R8(rbp + 2644) ^ 1) & 0x8000000000000000) != 0 && ((R8(rbp + 2644) ^ (R8(rbp + 2644)-1)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc3365b  jne short 0xBC336D8
    if (!zf) goto loc_bc336d8;
    // 0xbc3365d  movups xmm0,[rsi-0x7C]
    xmm0 = RXmm(rsi + -124);
    // 0xbc33661  movups xmm1,[rsi-0x6C]
    xmm1 = RXmm(rsi + -108);
    // 0xbc33665  movups [rdi+0x1AC],xmm1
    WXmm(rdi + 428, xmm1);
    // 0xbc3366c  movups [rdi+0x19C],xmm0
    WXmm(rdi + 412, xmm0);
    // 0xbc33673  mov byte ptr [rbp+0x780],0
    W8(rbp + 1920, (uint8_t)0);
    // 0xbc3367a  cmp byte ptr [rbp+0xA10],1
    // FLAGS: Cmp R8(rbp + 2576) 1 (size=1)
    cf = (R8(rbp + 2576) < 1) ? 1 : 0;
    zf = ((R8(rbp + 2576) - 1) & 0xFF) == 0 ? 1 : 0;
    sf = ((R8(rbp + 2576) - 1) & 0x80) != 0 ? 1 : 0;
    of = (((R8(rbp + 2576) ^ 1) & 0x8000000000000000) != 0 && ((R8(rbp + 2576) ^ (R8(rbp + 2576)-1)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc33681  jne short 0xBC336A5
    if (!zf) goto loc_bc336a5;
    // 0xbc33683  movzx eax,byte ptr [rbp+0x9FC]
    rax = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 2556)));
    // 0xbc3368a  mov [rbp+0x76C],al
    W8(rbp + 1900, (uint8_t)rax);
    // 0xbc33690  movaps xmm0,[rbp+0xA00]
    xmm0 = RXmm(rbp + 2560);
    // 0xbc33697  movaps [rbp+0x770],xmm0
    WXmm(rbp + 1904, xmm0);
    // 0xbc3369e  mov byte ptr [rbp+0x780],1
    W8(rbp + 1920, (uint8_t)1);
loc_bc336a5:
    // 0xbc336a5  movups xmm0,[rsi-0x44]
    xmm0 = RXmm(rsi + -68);
    // 0xbc336a9  movups xmm1,[rsi-0x34]
    xmm1 = RXmm(rsi + -52);
    // 0xbc336ad  movups xmm2,[rsi-0x24]
    xmm2 = RXmm(rsi + -36);
    // 0xbc336b1  movups xmm3,[rsi-0x16]
    xmm3 = RXmm(rsi + -22);
    // 0xbc336b5  movups [rdi+0x202],xmm3
    WXmm(rdi + 514, xmm3);
    // 0xbc336bc  movups [rdi+0x1F4],xmm2
    WXmm(rdi + 500, xmm2);
    // 0xbc336c3  movups [rdi+0x1E4],xmm1
    WXmm(rdi + 484, xmm1);
    // 0xbc336ca  movups [rdi+0x1D4],xmm0
    WXmm(rdi + 468, xmm0);
    // 0xbc336d1  mov byte ptr [rbp+0x7C4],1
    W8(rbp + 1988, (uint8_t)1);
loc_bc336d8:
    // 0xbc336d8  mov qword ptr [rbp+0x7F0],0
    W64(rbp + 2032, 0);
    // 0xbc336e3  lea rax,[rbp+0xA60]
    rax = rbp + 2656;
    // 0xbc336ea  movups xmm0,[rax]
    xmm0 = RXmm(rax);
    // 0xbc336ed  movups xmm1,[rax+0x10]
    xmm1 = RXmm(rax + 16);
    // 0xbc336f1  movups [rdi+0x230],xmm1
    WXmm(rdi + 560, xmm1);
    // 0xbc336f8  movups [rdi+0x220],xmm0
    WXmm(rdi + 544, xmm0);
    // 0xbc336ff  mov qword ptr [rbp+0xA70],0
    W64(rbp + 2672, 0);
    // 0xbc3370a  mov qword ptr [rbp+0xA78],0xF
    W64(rbp + 2680, 15);
    // 0xbc33715  mov byte ptr [rbp+0xA60],0
    W8(rbp + 2656, (uint8_t)0);
    // 0xbc3371c  mov rax,[rbp+0xA58]
    rax = R64(rbp + 2648);
    // 0xbc33723  mov [rbp+0x7C8],rax
    W64(rbp + 1992, rax);
    // 0xbc3372a  lea rax,[0xF43FCB0]
    rax = 256113840;
    // 0xbc33731  mov [rbp+0x7F8],rax
    W64(rbp + 2040, rax);
    // 0xbc33738  lea rax,[rbp+0x7F8]
    rax = rbp + 2040;
    // 0xbc3373f  mov [rbp+0x830],rax
    W64(rbp + 2096, rax);
    // 0xbc33746  lea rcx,[rbp+0xAF8]
    rcx = rbp + 2808;
    // 0xbc3374d  mov rdx,[rbp+0xC80]
    rdx = R64(rbp + 3200);
    // 0xbc33754  call 0x76A8A0
    // DECISION: call to sub_76a8a0 (0x76a8a0) - not yet lifted; modeled as external call
    rax = raw_call_76a8a0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xbc33759  nop
    // nop
    // 0xbc3375a  mov rax,[rbp+0xAF8]
    rax = R64(rbp + 2808);
    // 0xbc33761  mov rdx,[rbp+0xB00]
    rdx = R64(rbp + 2816);
    // 0xbc33768  mov rcx,[rbp+0xB18]
    rcx = R64(rbp + 2840);
    // 0xbc3376f  mov qword ptr [rbp+0xB18],0xF
    W64(rbp + 2840, 15);
    // 0xbc3377a  mov byte ptr [rbp+0xB00],0
    W8(rbp + 2816, (uint8_t)0);
    // 0xbc33781  mov qword ptr [rbp+0xB98],0
    W64(rbp + 2968, 0);
    // 0xbc3378c  mov [rbp+0xB78],rdx
    W64(rbp + 2936, rdx);
    // 0xbc33793  mov [rbp+0xB70],rax
    W64(rbp + 2928, rax);
    // 0xbc3379a  mov qword ptr [rbp+0xB88],0
    W64(rbp + 2952, 0);
    // 0xbc337a5  mov qword ptr [rbp+0xB90],0xF
    W64(rbp + 2960, 15);
    // 0xbc337b0  mov byte ptr [rbp+0xB78],0
    W8(rbp + 2936, (uint8_t)0);
    // 0xbc337b7  mov r8,[rbp+0xCD0]
    r8 = R64(rbp + 3280);
    // 0xbc337be  movups xmm0,[r8]
    xmm0 = RXmm(r8);
    // 0xbc337c2  movups xmm1,[r8+0x10]
    xmm1 = RXmm(r8 + 16);
    // 0xbc337c7  movups xmm2,[r8+0x20]
    xmm2 = RXmm(r8 + 32);
    // 0xbc337cc  lea r10,[rbp-0x48]
    r10 = rbp + -72;
    // 0xbc337d0  movups [r10+0x48],xmm2
    WXmm(r10 + 72, xmm2);
    // 0xbc337d5  movups [r10+0x38],xmm1
    WXmm(r10 + 56, xmm1);
    // 0xbc337da  movups [r10+0x28],xmm0
    WXmm(r10 + 40, xmm0);
    // 0xbc337df  mov r8,[rbp+0xCC8]
    r8 = R64(rbp + 3272);
    // 0xbc337e6  movups xmm0,[r8]
    xmm0 = RXmm(r8);
    // 0xbc337ea  movups xmm1,[r8+0x10]
    xmm1 = RXmm(r8 + 16);
    // 0xbc337ef  movups xmm2,[r8+0x20]
    xmm2 = RXmm(r8 + 32);
    // 0xbc337f4  movups [r10+0x78],xmm2
    WXmm(r10 + 120, xmm2);
    // 0xbc337f9  movups [r10+0x68],xmm1
    WXmm(r10 + 104, xmm1);
    // 0xbc337fe  movups [r10+0x58],xmm0
    WXmm(r10 + 88, xmm0);
    // 0xbc33803  mov r8,[rbp+0xCC0]
    r8 = R64(rbp + 3264);
    // 0xbc3380a  movups xmm0,[r8]
    xmm0 = RXmm(r8);
    // 0xbc3380e  movups xmm1,[r8+0x10]
    xmm1 = RXmm(r8 + 16);
    // 0xbc33813  movups xmm2,[r8+0x20]
    xmm2 = RXmm(r8 + 32);
    // 0xbc33818  movups [r10+0xA8],xmm2
    WXmm(r10 + 168, xmm2);
    // 0xbc33820  movups [r10+0x98],xmm1
    WXmm(r10 + 152, xmm1);
    // 0xbc33828  movups [r10+0x88],xmm0
    WXmm(r10 + 136, xmm0);
    // 0xbc33830  mov r8,[rbp+0xCB8]
    r8 = R64(rbp + 3256);
    // 0xbc33837  movups xmm0,[r8]
    xmm0 = RXmm(r8);
    // 0xbc3383b  movups xmm1,[r8+0x10]
    xmm1 = RXmm(r8 + 16);
    // 0xbc33840  movups xmm2,[r8+0x20]
    xmm2 = RXmm(r8 + 32);
    // 0xbc33845  movups [r10+0xD8],xmm2
    WXmm(r10 + 216, xmm2);
    // 0xbc3384d  movups [r10+0xC8],xmm1
    WXmm(r10 + 200, xmm1);
    // 0xbc33855  movups [r10+0xB8],xmm0
    WXmm(r10 + 184, xmm0);
    // 0xbc3385d  mov r8,[rbp+0xCB0]
    r8 = R64(rbp + 3248);
    // 0xbc33864  movups xmm0,[r8]
    xmm0 = RXmm(r8);
    // 0xbc33868  movups xmm1,[r8+0x10]
    xmm1 = RXmm(r8 + 16);
    // 0xbc3386d  movups xmm2,[r8+0x20]
    xmm2 = RXmm(r8 + 32);
    // 0xbc33872  movups [r10+0x108],xmm2
    WXmm(r10 + 264, xmm2);
    // 0xbc3387a  movups [r10+0xF8],xmm1
    WXmm(r10 + 248, xmm1);
    // 0xbc33882  movups [r10+0xE8],xmm0
    WXmm(r10 + 232, xmm0);
    // 0xbc3388a  mov r9,[rbp+0xCA8]
    r9 = R64(rbp + 3240);
    // 0xbc33891  mov r8,[r9+0x10]
    r8 = R64(r9 + 16);
    // 0xbc33895  mov [r10+0x128],r8
    W64(r10 + 296, r8);
    // 0xbc3389c  movups xmm0,[r9]
    xmm0 = RXmm(r9);
    // 0xbc338a0  movups [r10+0x118],xmm0
    WXmm(r10 + 280, xmm0);
    // 0xbc338a8  mov r9,[rbp+0xCA0]
    r9 = R64(rbp + 3232);
    // 0xbc338af  mov r8,[r9+0x10]
    r8 = R64(r9 + 16);
    // 0xbc338b3  mov [r10+0x140],r8
    W64(r10 + 320, r8);
    // 0xbc338ba  movups xmm0,[r9]
    xmm0 = RXmm(r9);
    // 0xbc338be  movups [r10+0x130],xmm0
    WXmm(r10 + 304, xmm0);
    // 0xbc338c6  mov r8,[rbp+0xC98]
    r8 = R64(rbp + 3224);
    // 0xbc338cd  movups xmm0,[r8]
    xmm0 = RXmm(r8);
    // 0xbc338d1  movups [r10+0x148],xmm0
    WXmm(r10 + 328, xmm0);
    // 0xbc338d9  mov r8,[rbp+0xC90]
    r8 = R64(rbp + 3216);
    // 0xbc338e0  movups xmm0,[r8]
    xmm0 = RXmm(r8);
    // 0xbc338e4  movups xmm1,[r8+0x10]
    xmm1 = RXmm(r8 + 16);
    // 0xbc338e9  movups [r10+0x168],xmm1
    WXmm(r10 + 360, xmm1);
    // 0xbc338f1  movups [r10+0x158],xmm0
    WXmm(r10 + 344, xmm0);
    // 0xbc338f9  mov r9,[rbp+0xC88]
    r9 = R64(rbp + 3208);
    // 0xbc33900  mov r8,[r9+0x10]
    r8 = R64(r9 + 16);
    // 0xbc33904  mov [r10+0x188],r8
    W64(r10 + 392, r8);
    // 0xbc3390b  movups xmm0,[r9]
    xmm0 = RXmm(r9);
    // 0xbc3390f  movups [r10+0x178],xmm0
    WXmm(r10 + 376, xmm0);
    // 0xbc33917  mov qword ptr [rbp-0x28],0
    W64(rbp + -40, 0);
    // 0xbc3391f  mov [rbp-0x48],rdx
    W64(rbp + -72, rdx);
    // 0xbc33923  mov rdx,[rbp+0xB08]
    rdx = R64(rbp + 2824);
    // 0xbc3392a  mov [rbp+0xB80],rdx
    W64(rbp + 2944, rdx);
    // 0xbc33931  movups xmm0,[rbp+0xB08]
    xmm0 = RXmm(rbp + 2824);
    // 0xbc33938  movups [rbp-0x40],xmm0
    WXmm(rbp + -64, xmm0);
    // 0xbc3393c  mov [rbp-0x30],rcx
    W64(rbp + -48, rcx);
    // 0xbc33940  mov [rbp-0x50],rax
    W64(rbp + -80, rax);
    // 0xbc33944  movaps xmm0,[rbp+0x590]
    xmm0 = RXmm(rbp + 1424);
    // 0xbc3394b  movaps xmm1,[rbp+0x5A0]
    xmm1 = RXmm(rbp + 1440);
    // 0xbc33952  movaps [rbp+0x150],xmm0
    WXmm(rbp + 336, xmm0);
    // 0xbc33959  movaps [rbp+0x160],xmm1
    WXmm(rbp + 352, xmm1);
    // 0xbc33960  mov qword ptr [rbp+0x5A0],0
    W64(rbp + 1440, 0);
    // 0xbc3396b  mov qword ptr [rbp+0x5A8],0xF
    W64(rbp + 1448, 15);
    // 0xbc33976  mov byte ptr [rbp+0x590],0
    W8(rbp + 1424, (uint8_t)0);
    // 0xbc3397d  movaps xmm0,[rbp+0x5B0]
    xmm0 = RXmm(rbp + 1456);
    // 0xbc33984  movaps [rbp+0x170],xmm0
    WXmm(rbp + 368, xmm0);
    // 0xbc3398b  mov rax,[rbp+0x5C0]
    rax = R64(rbp + 1472);
    // 0xbc33992  mov [rbp+0x180],rax
    W64(rbp + 384, rax);
    // 0xbc33999  mov qword ptr [rbp+0xB10],0
    W64(rbp + 2832, 0);
    // 0xbc339a4  movups [rdi+8],xmm6
    WXmm(rdi + 8, xmm6);
    // 0xbc339a8  movups [rbx-0x278],xmm6
    WXmm(rbx + -632, xmm6);
    // 0xbc339af  mov qword ptr [rbx-0x268],0
    W64(rbx + -616, 0);
    // 0xbc339ba  movzx eax,byte ptr [rbp+0x5E0]
    rax = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 1504)));
    // 0xbc339c1  mov [rbp+0x1A0],al
    W8(rbp + 416, (uint8_t)rax);
    // 0xbc339c7  movzx eax,byte ptr [rbp+0x610]
    rax = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 1552)));
    // 0xbc339ce  mov byte ptr [rbp+0x1D0],0
    W8(rbp + 464, (uint8_t)0);
    // 0xbc339d5  cmp al,1
    // FLAGS: Cmp (uint8_t)rax 1 (size=1)
    cf = ((uint8_t)rax < 1) ? 1 : 0;
    zf = (((uint8_t)rax - 1) & 0xFF) == 0 ? 1 : 0;
    sf = (((uint8_t)rax - 1) & 0x80) != 0 ? 1 : 0;
    of = ((((uint8_t)rax ^ 1) & 0x8000000000000000) != 0 && (((uint8_t)rax ^ ((uint8_t)rax-1)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc339d7  jne short 0xBC33A1C
    if (!zf) goto loc_bc33a1c;
    // 0xbc339d9  mov rax,[rbp+0x608]
    rax = R64(rbp + 1544);
    // 0xbc339e0  mov qword ptr [rbp+0x608],0
    W64(rbp + 1544, 0);
    // 0xbc339eb  movups xmm0,[rbp+0x5E8]
    xmm0 = RXmm(rbp + 1512);
    // 0xbc339f2  movups xmm1,[rbp+0x5F8]
    xmm1 = RXmm(rbp + 1528);
    // 0xbc339f9  movups [rbp+0x1A8],xmm0
    WXmm(rbp + 424, xmm0);
    // 0xbc33a00  movups [rbp+0x5F8],xmm6
    WXmm(rbp + 1528, xmm6);
    // 0xbc33a07  movups [rbp+0x1B8],xmm1
    WXmm(rbp + 440, xmm1);
    // 0xbc33a0e  mov [rbp+0x1C8],rax
    W64(rbp + 456, rax);
    // 0xbc33a15  mov byte ptr [rbp+0x1D0],1
    W8(rbp + 464, (uint8_t)1);
loc_bc33a1c:
    // 0xbc33a1c  movups xmm0,[rdi+0x68]
    xmm0 = RXmm(rdi + 104);
    // 0xbc33a20  movups [rbx-0x228],xmm0
    WXmm(rbx + -552, xmm0);
    // 0xbc33a27  movups xmm0,[rbp+0x628]
    xmm0 = RXmm(rbp + 1576);
    // 0xbc33a2e  movups xmm1,[rbp+0x638]
    xmm1 = RXmm(rbp + 1592);
    // 0xbc33a35  movups xmm2,[rbp+0x648]
    xmm2 = RXmm(rbp + 1608);
    // 0xbc33a3c  movups xmm3,[rbp+0x658]
    xmm3 = RXmm(rbp + 1624);
    // 0xbc33a43  movups [rbp+0x1E8],xmm0
    WXmm(rbp + 488, xmm0);
    // 0xbc33a4a  movups [rbp+0x1F8],xmm1
    WXmm(rbp + 504, xmm1);
    // 0xbc33a51  movups [rbp+0x208],xmm2
    WXmm(rbp + 520, xmm2);
    // 0xbc33a58  movups [rbp+0x218],xmm3
    WXmm(rbp + 536, xmm3);
    // 0xbc33a5f  movups xmm0,[rbp+0x668]
    xmm0 = RXmm(rbp + 1640);
    // 0xbc33a66  movups [rbp+0x228],xmm0
    WXmm(rbp + 552, xmm0);
    // 0xbc33a6d  movups xmm0,[rbp+0x678]
    xmm0 = RXmm(rbp + 1656);
    // 0xbc33a74  movups [rbp+0x238],xmm0
    WXmm(rbp + 568, xmm0);
    // 0xbc33a7b  movups xmm0,[rbp+0x688]
    xmm0 = RXmm(rbp + 1672);
    // 0xbc33a82  movups [rbp+0x248],xmm0
    WXmm(rbp + 584, xmm0);
    // 0xbc33a89  movups xmm0,[rbp+0x698]
    xmm0 = RXmm(rbp + 1688);
    // 0xbc33a90  movups [rbp+0x258],xmm0
    WXmm(rbp + 600, xmm0);
    // 0xbc33a97  mov eax,[rdi+0x108]
    rax = (uint64_t)(uint32_t)(R32(rdi + 264));
    // 0xbc33a9d  mov [rbx-0x188],eax
    W32(rbx + -392, (uint32_t)rax);
    // 0xbc33aa3  movups xmm0,[rdi+0xF8]
    xmm0 = RXmm(rdi + 248);
    // 0xbc33aaa  movups [rbx-0x198],xmm0
    WXmm(rbx + -408, xmm0);
    // 0xbc33ab1  movups xmm0,[rbp+0x6BC]
    xmm0 = RXmm(rbp + 1724);
    // 0xbc33ab8  movups xmm1,[rbp+0x6CC]
    xmm1 = RXmm(rbp + 1740);
    // 0xbc33abf  movups [rbp+0x27C],xmm0
    WXmm(rbp + 636, xmm0);
    // 0xbc33ac6  movups [rbp+0x28C],xmm1
    WXmm(rbp + 652, xmm1);
    // 0xbc33acd  movups xmm0,[rbp+0x6DC]
    xmm0 = RXmm(rbp + 1756);
    // 0xbc33ad4  movups [rbp+0x29C],xmm0
    WXmm(rbp + 668, xmm0);
    // 0xbc33adb  movups xmm0,[rbp+0x6EC]
    xmm0 = RXmm(rbp + 1772);
    // 0xbc33ae2  movups [rbp+0x2AC],xmm0
    WXmm(rbp + 684, xmm0);
    // 0xbc33ae9  movups xmm0,[rbp+0x6FC]
    xmm0 = RXmm(rbp + 1788);
    // 0xbc33af0  movups [rbp+0x2BC],xmm0
    WXmm(rbp + 700, xmm0);
    // 0xbc33af7  movups xmm0,[rbp+0x70C]
    xmm0 = RXmm(rbp + 1804);
    // 0xbc33afe  movups [rbp+0x2CC],xmm0
    WXmm(rbp + 716, xmm0);
    // 0xbc33b05  movups xmm0,[rbp+0x71C]
    xmm0 = RXmm(rbp + 1820);
    // 0xbc33b0c  movups [rbp+0x2DC],xmm0
    WXmm(rbp + 732, xmm0);
    // 0xbc33b13  movups xmm0,[rbp+0x72C]
    xmm0 = RXmm(rbp + 1836);
    // 0xbc33b1a  movups [rbp+0x2EC],xmm0
    WXmm(rbp + 748, xmm0);
    // 0xbc33b21  movups xmm0,[rdi+0x18C]
    xmm0 = RXmm(rdi + 396);
    // 0xbc33b28  movups [rbx-0x104],xmm0
    WXmm(rbx + -260, xmm0);
    // 0xbc33b2f  mov byte ptr [rbp+0x384],0
    W8(rbp + 900, (uint8_t)0);
    // 0xbc33b36  cmp byte ptr [rbp+0x7C4],1
    // FLAGS: Cmp R8(rbp + 1988) 1 (size=1)
    cf = (R8(rbp + 1988) < 1) ? 1 : 0;
    zf = ((R8(rbp + 1988) - 1) & 0xFF) == 0 ? 1 : 0;
    sf = ((R8(rbp + 1988) - 1) & 0x80) != 0 ? 1 : 0;
    of = (((R8(rbp + 1988) ^ 1) & 0x8000000000000000) != 0 && ((R8(rbp + 1988) ^ (R8(rbp + 1988)-1)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc33b3d  jne 0xBC33BD0
    if (!zf) goto loc_bc33bd0;
    // 0xbc33b43  movups xmm0,[rdi+0x19C]
    xmm0 = RXmm(rdi + 412);
    // 0xbc33b4a  movups xmm1,[rdi+0x1AC]
    xmm1 = RXmm(rdi + 428);
    // 0xbc33b51  movups [rbx-0xE4],xmm1
    WXmm(rbx + -228, xmm1);
    // 0xbc33b58  movups [rbx-0xF4],xmm0
    WXmm(rbx + -244, xmm0);
    // 0xbc33b5f  mov byte ptr [rbp+0x340],0
    W8(rbp + 832, (uint8_t)0);
    // 0xbc33b66  cmp byte ptr [rbp+0x780],1
    // FLAGS: Cmp R8(rbp + 1920) 1 (size=1)
    cf = (R8(rbp + 1920) < 1) ? 1 : 0;
    zf = ((R8(rbp + 1920) - 1) & 0xFF) == 0 ? 1 : 0;
    sf = ((R8(rbp + 1920) - 1) & 0x80) != 0 ? 1 : 0;
    of = (((R8(rbp + 1920) ^ 1) & 0x8000000000000000) != 0 && ((R8(rbp + 1920) ^ (R8(rbp + 1920)-1)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc33b6d  jne short 0xBC33B91
    if (!zf) goto loc_bc33b91;
    // 0xbc33b6f  movzx eax,byte ptr [rbp+0x76C]
    rax = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 1900)));
    // 0xbc33b76  mov [rbp+0x32C],al
    W8(rbp + 812, (uint8_t)rax);
    // 0xbc33b7c  movaps xmm0,[rbp+0x770]
    xmm0 = RXmm(rbp + 1904);
    // 0xbc33b83  movaps [rbp+0x330],xmm0
    WXmm(rbp + 816, xmm0);
    // 0xbc33b8a  mov byte ptr [rbp+0x340],1
    W8(rbp + 832, (uint8_t)1);
loc_bc33b91:
    // 0xbc33b91  movups xmm0,[rdi+0x1D4]
    xmm0 = RXmm(rdi + 468);
    // 0xbc33b98  movups xmm1,[rdi+0x1E4]
    xmm1 = RXmm(rdi + 484);
    // 0xbc33b9f  movups xmm2,[rdi+0x1F4]
    xmm2 = RXmm(rdi + 500);
    // 0xbc33ba6  movups xmm3,[rdi+0x202]
    xmm3 = RXmm(rdi + 514);
    // 0xbc33bad  movups [rbx-0x8E],xmm3
    WXmm(rbx + -142, xmm3);
    // 0xbc33bb4  movups [rbx-0x9C],xmm2
    WXmm(rbx + -156, xmm2);
    // 0xbc33bbb  movups [rbx-0xAC],xmm1
    WXmm(rbx + -172, xmm1);
    // 0xbc33bc2  movups [rbx-0xBC],xmm0
    WXmm(rbx + -188, xmm0);
    // 0xbc33bc9  mov byte ptr [rbp+0x384],1
    W8(rbp + 900, (uint8_t)1);
loc_bc33bd0:
    // 0xbc33bd0  mov qword ptr [rbp+0x3B0],0
    W64(rbp + 944, 0);
    // 0xbc33bdb  movups xmm0,[rdi+0x220]
    xmm0 = RXmm(rdi + 544);
    // 0xbc33be2  movups xmm1,[rdi+0x230]
    xmm1 = RXmm(rdi + 560);
    // 0xbc33be9  movups [rbx-0x60],xmm1
    WXmm(rbx + -96, xmm1);
    // 0xbc33bed  movups [rbx-0x70],xmm0
    WXmm(rbx + -112, xmm0);
    // 0xbc33bf1  mov qword ptr [rbp+0x7E0],0
    W64(rbp + 2016, 0);
    // 0xbc33bfc  mov qword ptr [rbp+0x7E8],0xF
    W64(rbp + 2024, 15);
    // 0xbc33c07  mov byte ptr [rbp+0x7D0],0
    W8(rbp + 2000, (uint8_t)0);
    // 0xbc33c0e  mov rax,[rbp+0x7C8]
    rax = R64(rbp + 1992);
    // 0xbc33c15  mov rcx,[rbp+0x830]
    rcx = R64(rbp + 2096);
    // 0xbc33c1c  mov [rbp+0x388],rax
    W64(rbp + 904, rax);
    // 0xbc33c23  mov qword ptr [rbp+0x3F0],0
    W64(rbp + 1008, 0);
    // 0xbc33c2e  test rcx,rcx
    // FLAGS: Test rcx rcx (size=8)
    cf = 0; of = 0;
    zf = ((rcx & rcx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx & rcx) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc33c31  je short 0xBC33C9C
    if (zf) goto loc_bc33c9c;
    // 0xbc33c33  lea rax,[rbp+0x7F8]
    rax = rbp + 2040;
    // 0xbc33c3a  cmp rcx,rax
    // FLAGS: Cmp rcx rax (size=8)
    cf = (rcx < rax) ? 1 : 0;
    zf = ((rcx - rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - rax) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ rax) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-rax)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc33c3d  je short 0xBC33C50
    if (zf) goto loc_bc33c50;
    // 0xbc33c3f  mov [rbp+0x3F0],rcx
    W64(rbp + 1008, rcx);
    // 0xbc33c46  jmp short 0xBC33C91
    goto loc_bc33c91;
    // 0xbc33c48  nop [rax+rax]
    // nop
loc_bc33c50:
    // 0xbc33c50  mov rax,[rcx]
    rax = R64(rcx);
    // 0xbc33c53  mov rax,[rax+8]
    rax = R64(rax + 8);
    // 0xbc33c57  lea rdx,[rbp+0x3B8]
    rdx = rbp + 952;
    // 0xbc33c5e  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xbc33c64  mov [rbp+0x3F0],rax
    W64(rbp + 1008, rax);
    // 0xbc33c6b  mov rcx,[rbp+0x830]
    rcx = R64(rbp + 2096);
    // 0xbc33c72  test rcx,rcx
    // FLAGS: Test rcx rcx (size=8)
    cf = 0; of = 0;
    zf = ((rcx & rcx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx & rcx) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc33c75  je short 0xBC33C9C
    if (zf) goto loc_bc33c9c;
    // 0xbc33c77  lea rax,[rbp+0x7F8]
    rax = rbp + 2040;
    // 0xbc33c7e  cmp rcx,rax
    // FLAGS: Cmp rcx rax (size=8)
    cf = (rcx < rax) ? 1 : 0;
    zf = ((rcx - rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - rax) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ rax) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-rax)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc33c81  setne dl
    // UNMODELED: 0xbc33c81 Setne
    // 0xbc33c84  mov rax,[rcx]
    rax = R64(rcx);
    // 0xbc33c87  mov rax,[rax+0x20]
    rax = R64(rax + 32);
    // 0xbc33c8b  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_bc33c91:
    // 0xbc33c91  mov qword ptr [rbp+0x830],0
    W64(rbp + 2096, 0);
loc_bc33c9c:
    // 0xbc33c9c  mov qword ptr [rbp+0x420],0
    W64(rbp + 1056, 0);
    // 0xbc33ca7  lea rcx,[rbp-0x48]
    rcx = rbp + -72;
    // 0xbc33cab  movups xmm0,[rcx]
    xmm0 = RXmm(rcx);
    // 0xbc33cae  movups xmm1,[rcx+0x10]
    xmm1 = RXmm(rcx + 16);
    // 0xbc33cb2  movups [rbx+0x10],xmm1
    WXmm(rbx + 16, xmm1);
    // 0xbc33cb6  movups [rbx],xmm0
    WXmm(rbx, xmm0);
    // 0xbc33cb9  mov qword ptr [rbp-0x38],0
    W64(rbp + -56, 0);
    // 0xbc33cc1  mov qword ptr [rbp-0x30],0xF
    W64(rbp + -48, 15);
    // 0xbc33cc9  mov byte ptr [rbp-0x48],0
    W8(rbp + -72, (uint8_t)0);
    // 0xbc33ccd  mov rax,[rbp-0x50]
    rax = R64(rbp + -80);
    // 0xbc33cd1  mov [rbp+0x3F8],rax
    W64(rbp + 1016, rax);
    // 0xbc33cd8  movups xmm0,[rcx+0x28]
    xmm0 = RXmm(rcx + 40);
    // 0xbc33cdc  movups xmm1,[rcx+0x38]
    xmm1 = RXmm(rcx + 56);
    // 0xbc33ce0  movups xmm2,[rcx+0x48]
    xmm2 = RXmm(rcx + 72);
    // 0xbc33ce4  movups [rbx+0x48],xmm2
    WXmm(rbx + 72, xmm2);
    // 0xbc33ce8  movups [rbx+0x38],xmm1
    WXmm(rbx + 56, xmm1);
    // 0xbc33cec  movups [rbx+0x28],xmm0
    WXmm(rbx + 40, xmm0);
    // 0xbc33cf0  movups xmm0,[rcx+0x58]
    xmm0 = RXmm(rcx + 88);
    // 0xbc33cf4  movups xmm1,[rcx+0x68]
    xmm1 = RXmm(rcx + 104);
    // 0xbc33cf8  movups xmm2,[rcx+0x78]
    xmm2 = RXmm(rcx + 120);
    // 0xbc33cfc  movups [rbx+0x78],xmm2
    WXmm(rbx + 120, xmm2);
    // 0xbc33d00  movups [rbx+0x68],xmm1
    WXmm(rbx + 104, xmm1);
    // 0xbc33d04  movups [rbx+0x58],xmm0
    WXmm(rbx + 88, xmm0);
    // 0xbc33d08  movups xmm0,[rcx+0x88]
    xmm0 = RXmm(rcx + 136);
    // 0xbc33d0f  movups xmm1,[rcx+0x98]
    xmm1 = RXmm(rcx + 152);
    // 0xbc33d16  movups xmm2,[rcx+0xA8]
    xmm2 = RXmm(rcx + 168);
    // 0xbc33d1d  movups [rbx+0xA8],xmm2
    WXmm(rbx + 168, xmm2);
    // 0xbc33d24  movups [rbx+0x98],xmm1
    WXmm(rbx + 152, xmm1);
    // 0xbc33d2b  movups [rbx+0x88],xmm0
    WXmm(rbx + 136, xmm0);
    // 0xbc33d32  movups xmm0,[rcx+0xB8]
    xmm0 = RXmm(rcx + 184);
    // 0xbc33d39  movups xmm1,[rcx+0xC8]
    xmm1 = RXmm(rcx + 200);
    // 0xbc33d40  movups xmm2,[rcx+0xD8]
    xmm2 = RXmm(rcx + 216);
    // 0xbc33d47  movups [rbx+0xD8],xmm2
    WXmm(rbx + 216, xmm2);
    // 0xbc33d4e  movups [rbx+0xC8],xmm1
    WXmm(rbx + 200, xmm1);
    // 0xbc33d55  movups [rbx+0xB8],xmm0
    WXmm(rbx + 184, xmm0);
    // 0xbc33d5c  movups xmm0,[rcx+0xE8]
    xmm0 = RXmm(rcx + 232);
    // 0xbc33d63  movups xmm1,[rcx+0xF8]
    xmm1 = RXmm(rcx + 248);
    // 0xbc33d6a  movups xmm2,[rcx+0x108]
    xmm2 = RXmm(rcx + 264);
    // 0xbc33d71  movups [rbx+0x108],xmm2
    WXmm(rbx + 264, xmm2);
    // 0xbc33d78  movups [rbx+0xF8],xmm1
    WXmm(rbx + 248, xmm1);
    // 0xbc33d7f  movups [rbx+0xE8],xmm0
    WXmm(rbx + 232, xmm0);
    // 0xbc33d86  mov rax,[rcx+0x128]
    rax = R64(rcx + 296);
    // 0xbc33d8d  mov [rbx+0x128],rax
    W64(rbx + 296, rax);
    // 0xbc33d94  movups xmm0,[rcx+0x118]
    xmm0 = RXmm(rcx + 280);
    // 0xbc33d9b  movups [rbx+0x118],xmm0
    WXmm(rbx + 280, xmm0);
    // 0xbc33da2  mov rax,[rcx+0x140]
    rax = R64(rcx + 320);
    // 0xbc33da9  mov [rbx+0x140],rax
    W64(rbx + 320, rax);
    // 0xbc33db0  movups xmm0,[rcx+0x130]
    xmm0 = RXmm(rcx + 304);
    // 0xbc33db7  movups [rbx+0x130],xmm0
    WXmm(rbx + 304, xmm0);
    // 0xbc33dbe  movups xmm0,[rcx+0x148]
    xmm0 = RXmm(rcx + 328);
    // 0xbc33dc5  movups [rbx+0x148],xmm0
    WXmm(rbx + 328, xmm0);
    // 0xbc33dcc  movups xmm0,[rcx+0x158]
    xmm0 = RXmm(rcx + 344);
    // 0xbc33dd3  movups xmm1,[rcx+0x168]
    xmm1 = RXmm(rcx + 360);
    // 0xbc33dda  movups [rbx+0x168],xmm1
    WXmm(rbx + 360, xmm1);
    // 0xbc33de1  movups [rbx+0x158],xmm0
    WXmm(rbx + 344, xmm0);
    // 0xbc33de8  mov rax,[rcx+0x188]
    rax = R64(rcx + 392);
    // 0xbc33def  mov [rbx+0x188],rax
    W64(rbx + 392, rax);
    // 0xbc33df6  movups xmm0,[rcx+0x178]
    xmm0 = RXmm(rcx + 376);
    // 0xbc33dfd  movups [rbx+0x178],xmm0
    WXmm(rbx + 376, xmm0);
    // 0xbc33e04  mov rcx,[rbp+0xB28]
    rcx = R64(rbp + 2856);
    // 0xbc33e0b  lea rdx,[rbp+0x150]
    rdx = rbp + 336;
    // 0xbc33e12  call 0xBC347B0
    // DECISION: call to sub_bc347b0 (0xbc347b0) - not yet lifted; modeled as external call
    rax = raw_call_bc347b0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xbc33e17  nop
    // nop
    // 0xbc33e18  mov rax,[rbp+0x418]
    rax = R64(rbp + 1048);
    // 0xbc33e1f  cmp rax,0x10
    // FLAGS: Cmp rax 16 (size=8)
    cf = (rax < 16) ? 1 : 0;
    zf = ((rax - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 16) & 0x8000000000000000) != 0 && ((rax ^ (rax-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc33e23  jb short 0xBC33E5D
    if (cf) goto loc_bc33e5d;
    // 0xbc33e25  mov rcx,[rbp+0x400]
    rcx = R64(rbp + 1024);
    // 0xbc33e2c  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbc33e30  cmp rdx,0x1000
    // FLAGS: Cmp rdx 4096 (size=8)
    cf = (rdx < 4096) ? 1 : 0;
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4096) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4096)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc33e37  jb short 0xBC33E58
    if (cf) goto loc_bc33e58;
    // 0xbc33e39  mov r8,[rcx-8]
    r8 = R64(rcx + -8);
    // 0xbc33e3d  add rcx,0xFFFFFFFFFFFFFFF8
    // FLAGS: rcx + 18446744073709551608 (size=8)
    cf = (rcx + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 18446744073709551608) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+18446744073709551608)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 18446744073709551608);
    // 0xbc33e41  sub rcx,r8
    // FLAGS: rcx - r8 (size=8)
    cf = (rcx < r8) ? 1 : 0;
    zf = ((rcx - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ r8) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - r8);
    // 0xbc33e44  cmp rcx,0x20
    // FLAGS: Cmp rcx 32 (size=8)
    cf = (rcx < 32) ? 1 : 0;
    zf = ((rcx - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 32) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc33e48  jae 0xBC342F0
    if (!cf) goto loc_bc342f0;
    // 0xbc33e4e  add rax,0x28
    // FLAGS: rax + 40 (size=8)
    cf = (rax + 40 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + 40) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + 40) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 40) & 0x8000000000000000) == 0 && ((rax ^ (rax+40)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + 40);
    // 0xbc33e52  mov rdx,rax
    rdx = rax;
    // 0xbc33e55  mov rcx,r8
    rcx = r8;
loc_bc33e58:
    // 0xbc33e58  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_bc33e5d:
    // 0xbc33e5d  mov qword ptr [rbp+0x410],0
    W64(rbp + 1040, 0);
    // 0xbc33e68  mov qword ptr [rbp+0x418],0xF
    W64(rbp + 1048, 15);
    // 0xbc33e73  mov byte ptr [rbp+0x400],0
    W8(rbp + 1024, (uint8_t)0);
    // 0xbc33e7a  mov rcx,[rbp+0x3F0]
    rcx = R64(rbp + 1008);
    // 0xbc33e81  test rcx,rcx
    // FLAGS: Test rcx rcx (size=8)
    cf = 0; of = 0;
    zf = ((rcx & rcx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx & rcx) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc33e84  je short 0xBC33EAB
    if (zf) goto loc_bc33eab;
    // 0xbc33e86  lea rax,[rbp+0x3B8]
    rax = rbp + 952;
    // 0xbc33e8d  cmp rcx,rax
    // FLAGS: Cmp rcx rax (size=8)
    cf = (rcx < rax) ? 1 : 0;
    zf = ((rcx - rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - rax) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ rax) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-rax)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc33e90  setne dl
    // UNMODELED: 0xbc33e90 Setne
    // 0xbc33e93  mov rax,[rcx]
    rax = R64(rcx);
    // 0xbc33e96  mov rax,[rax+0x20]
    rax = R64(rax + 32);
    // 0xbc33e9a  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xbc33ea0  mov qword ptr [rbp+0x3F0],0
    W64(rbp + 1008, 0);
loc_bc33eab:
    // 0xbc33eab  mov rax,[rbp+0x3A8]
    rax = R64(rbp + 936);
    // 0xbc33eb2  cmp rax,0x10
    // FLAGS: Cmp rax 16 (size=8)
    cf = (rax < 16) ? 1 : 0;
    zf = ((rax - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 16) & 0x8000000000000000) != 0 && ((rax ^ (rax-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc33eb6  jb short 0xBC33EF0
    if (cf) goto loc_bc33ef0;
    // 0xbc33eb8  mov rcx,[rbp+0x390]
    rcx = R64(rbp + 912);
    // 0xbc33ebf  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbc33ec3  cmp rdx,0x1000
    // FLAGS: Cmp rdx 4096 (size=8)
    cf = (rdx < 4096) ? 1 : 0;
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4096) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4096)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc33eca  jb short 0xBC33EEB
    if (cf) goto loc_bc33eeb;
    // 0xbc33ecc  mov r8,[rcx-8]
    r8 = R64(rcx + -8);
    // 0xbc33ed0  add rcx,0xFFFFFFFFFFFFFFF8
    // FLAGS: rcx + 18446744073709551608 (size=8)
    cf = (rcx + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 18446744073709551608) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+18446744073709551608)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 18446744073709551608);
    // 0xbc33ed4  sub rcx,r8
    // FLAGS: rcx - r8 (size=8)
    cf = (rcx < r8) ? 1 : 0;
    zf = ((rcx - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ r8) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - r8);
    // 0xbc33ed7  cmp rcx,0x20
    // FLAGS: Cmp rcx 32 (size=8)
    cf = (rcx < 32) ? 1 : 0;
    zf = ((rcx - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 32) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc33edb  jae 0xBC342F0
    if (!cf) goto loc_bc342f0;
    // 0xbc33ee1  add rax,0x28
    // FLAGS: rax + 40 (size=8)
    cf = (rax + 40 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + 40) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + 40) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 40) & 0x8000000000000000) == 0 && ((rax ^ (rax+40)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + 40);
    // 0xbc33ee5  mov rdx,rax
    rdx = rax;
    // 0xbc33ee8  mov rcx,r8
    rcx = r8;
loc_bc33eeb:
    // 0xbc33eeb  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_bc33ef0:
    // 0xbc33ef0  mov qword ptr [rbp+0x3A0],0
    W64(rbp + 928, 0);
    // 0xbc33efb  mov qword ptr [rbp+0x3A8],0xF
    W64(rbp + 936, 15);
    // 0xbc33f06  mov byte ptr [rbp+0x390],0
    W8(rbp + 912, (uint8_t)0);
    // 0xbc33f0d  cmp byte ptr [rbp+0x1D0],1
    // FLAGS: Cmp R8(rbp + 464) 1 (size=1)
    cf = (R8(rbp + 464) < 1) ? 1 : 0;
    zf = ((R8(rbp + 464) - 1) & 0xFF) == 0 ? 1 : 0;
    sf = ((R8(rbp + 464) - 1) & 0x80) != 0 ? 1 : 0;
    of = (((R8(rbp + 464) ^ 1) & 0x8000000000000000) != 0 && ((R8(rbp + 464) ^ (R8(rbp + 464)-1)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc33f14  jne short 0xBC33F32
    if (!zf) goto loc_bc33f32;
    // 0xbc33f16  cmp qword ptr [rbp+0x1B8],0
    // FLAGS: Cmp R64(rbp + 440) 0 (size=8)
    cf = (R64(rbp + 440) < 0) ? 1 : 0;
    zf = ((R64(rbp + 440) - 0) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(rbp + 440) - 0) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(rbp + 440) ^ 0) & 0x8000000000000000) != 0 && ((R64(rbp + 440) ^ (R64(rbp + 440)-0)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc33f1e  je short 0xBC33F32
    if (zf) goto loc_bc33f32;
    // 0xbc33f20  movups [rbx-0x248],xmm6
    WXmm(rbx + -584, xmm6);
    // 0xbc33f27  mov qword ptr [rbx-0x238],0
    W64(rbx + -568, 0);
loc_bc33f32:
    // 0xbc33f32  lea rcx,[rbp+0x170]
    rcx = rbp + 368;
    // 0xbc33f39  call 0x655CEA0
    // DECISION: call to sub_655cea0 (0x655cea0) - not yet lifted; modeled as external call
    rax = raw_call_655cea0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xbc33f3e  mov rax,[rbp+0x168]
    rax = R64(rbp + 360);
    // 0xbc33f45  cmp rax,0x10
    // FLAGS: Cmp rax 16 (size=8)
    cf = (rax < 16) ? 1 : 0;
    zf = ((rax - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 16) & 0x8000000000000000) != 0 && ((rax ^ (rax-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc33f49  jb short 0xBC33F83
    if (cf) goto loc_bc33f83;
    // 0xbc33f4b  mov rcx,[rbp+0x150]
    rcx = R64(rbp + 336);
    // 0xbc33f52  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbc33f56  cmp rdx,0x1000
    // FLAGS: Cmp rdx 4096 (size=8)
    cf = (rdx < 4096) ? 1 : 0;
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4096) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4096)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc33f5d  jb short 0xBC33F7E
    if (cf) goto loc_bc33f7e;
    // 0xbc33f5f  mov r8,[rcx-8]
    r8 = R64(rcx + -8);
    // 0xbc33f63  add rcx,0xFFFFFFFFFFFFFFF8
    // FLAGS: rcx + 18446744073709551608 (size=8)
    cf = (rcx + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 18446744073709551608) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+18446744073709551608)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 18446744073709551608);
    // 0xbc33f67  sub rcx,r8
    // FLAGS: rcx - r8 (size=8)
    cf = (rcx < r8) ? 1 : 0;
    zf = ((rcx - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ r8) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - r8);
    // 0xbc33f6a  cmp rcx,0x20
    // FLAGS: Cmp rcx 32 (size=8)
    cf = (rcx < 32) ? 1 : 0;
    zf = ((rcx - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 32) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc33f6e  jae 0xBC342F0
    if (!cf) goto loc_bc342f0;
    // 0xbc33f74  add rax,0x28
    // FLAGS: rax + 40 (size=8)
    cf = (rax + 40 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + 40) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + 40) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 40) & 0x8000000000000000) == 0 && ((rax ^ (rax+40)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + 40);
    // 0xbc33f78  mov rdx,rax
    rdx = rax;
    // 0xbc33f7b  mov rcx,r8
    rcx = r8;
loc_bc33f7e:
    // 0xbc33f7e  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_bc33f83:
    // 0xbc33f83  mov qword ptr [rbp+0x160],0
    W64(rbp + 352, 0);
    // 0xbc33f8e  mov qword ptr [rbp+0x168],0xF
    W64(rbp + 360, 15);
    // 0xbc33f99  mov byte ptr [rbp+0x150],0
    W8(rbp + 336, (uint8_t)0);
    // 0xbc33fa0  mov rax,[rbp+0xB90]
    rax = R64(rbp + 2960);
    // 0xbc33fa7  cmp rax,0x10
    // FLAGS: Cmp rax 16 (size=8)
    cf = (rax < 16) ? 1 : 0;
    zf = ((rax - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 16) & 0x8000000000000000) != 0 && ((rax ^ (rax-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc33fab  jb short 0xBC33FE5
    if (cf) goto loc_bc33fe5;
    // 0xbc33fad  mov rcx,[rbp+0xB78]
    rcx = R64(rbp + 2936);
    // 0xbc33fb4  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbc33fb8  cmp rdx,0x1000
    // FLAGS: Cmp rdx 4096 (size=8)
    cf = (rdx < 4096) ? 1 : 0;
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4096) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4096)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc33fbf  jb short 0xBC33FE0
    if (cf) goto loc_bc33fe0;
    // 0xbc33fc1  mov r8,[rcx-8]
    r8 = R64(rcx + -8);
    // 0xbc33fc5  add rcx,0xFFFFFFFFFFFFFFF8
    // FLAGS: rcx + 18446744073709551608 (size=8)
    cf = (rcx + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 18446744073709551608) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+18446744073709551608)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 18446744073709551608);
    // 0xbc33fc9  sub rcx,r8
    // FLAGS: rcx - r8 (size=8)
    cf = (rcx < r8) ? 1 : 0;
    zf = ((rcx - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ r8) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - r8);
    // 0xbc33fcc  cmp rcx,0x20
    // FLAGS: Cmp rcx 32 (size=8)
    cf = (rcx < 32) ? 1 : 0;
    zf = ((rcx - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 32) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc33fd0  jae 0xBC342F0
    if (!cf) goto loc_bc342f0;
    // 0xbc33fd6  add rax,0x28
    // FLAGS: rax + 40 (size=8)
    cf = (rax + 40 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + 40) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + 40) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 40) & 0x8000000000000000) == 0 && ((rax ^ (rax+40)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + 40);
    // 0xbc33fda  mov rdx,rax
    rdx = rax;
    // 0xbc33fdd  mov rcx,r8
    rcx = r8;
loc_bc33fe0:
    // 0xbc33fe0  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_bc33fe5:
    // 0xbc33fe5  mov rax,[rbp+0xB18]
    rax = R64(rbp + 2840);
    // 0xbc33fec  cmp rax,0x10
    // FLAGS: Cmp rax 16 (size=8)
    cf = (rax < 16) ? 1 : 0;
    zf = ((rax - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 16) & 0x8000000000000000) != 0 && ((rax ^ (rax-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc33ff0  jb short 0xBC3402A
    if (cf) goto loc_bc3402a;
    // 0xbc33ff2  mov rcx,[rbp+0xB00]
    rcx = R64(rbp + 2816);
    // 0xbc33ff9  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbc33ffd  cmp rdx,0x1000
    // FLAGS: Cmp rdx 4096 (size=8)
    cf = (rdx < 4096) ? 1 : 0;
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4096) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4096)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc34004  jb short 0xBC34025
    if (cf) goto loc_bc34025;
    // 0xbc34006  mov r8,[rcx-8]
    r8 = R64(rcx + -8);
    // 0xbc3400a  add rcx,0xFFFFFFFFFFFFFFF8
    // FLAGS: rcx + 18446744073709551608 (size=8)
    cf = (rcx + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 18446744073709551608) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+18446744073709551608)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 18446744073709551608);
    // 0xbc3400e  sub rcx,r8
    // FLAGS: rcx - r8 (size=8)
    cf = (rcx < r8) ? 1 : 0;
    zf = ((rcx - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ r8) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - r8);
    // 0xbc34011  cmp rcx,0x20
    // FLAGS: Cmp rcx 32 (size=8)
    cf = (rcx < 32) ? 1 : 0;
    zf = ((rcx - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 32) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc34015  jae 0xBC342F0
    if (!cf) goto loc_bc342f0;
    // 0xbc3401b  add rax,0x28
    // FLAGS: rax + 40 (size=8)
    cf = (rax + 40 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + 40) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + 40) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 40) & 0x8000000000000000) == 0 && ((rax ^ (rax+40)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + 40);
    // 0xbc3401f  mov rdx,rax
    rdx = rax;
    // 0xbc34022  mov rcx,r8
    rcx = r8;
loc_bc34025:
    // 0xbc34025  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_bc3402a:
    // 0xbc3402a  mov rcx,[rbp+0x830]
    rcx = R64(rbp + 2096);
    // 0xbc34031  test rcx,rcx
    // FLAGS: Test rcx rcx (size=8)
    cf = 0; of = 0;
    zf = ((rcx & rcx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx & rcx) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc34034  je short 0xBC3405B
    if (zf) goto loc_bc3405b;
    // 0xbc34036  lea rax,[rbp+0x7F8]
    rax = rbp + 2040;
    // 0xbc3403d  cmp rcx,rax
    // FLAGS: Cmp rcx rax (size=8)
    cf = (rcx < rax) ? 1 : 0;
    zf = ((rcx - rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - rax) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ rax) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-rax)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc34040  setne dl
    // UNMODELED: 0xbc34040 Setne
    // 0xbc34043  mov rax,[rcx]
    rax = R64(rcx);
    // 0xbc34046  mov rax,[rax+0x20]
    rax = R64(rax + 32);
    // 0xbc3404a  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xbc34050  mov qword ptr [rbp+0x830],0
    W64(rbp + 2096, 0);
loc_bc3405b:
    // 0xbc3405b  mov rax,[rbp+0x7E8]
    rax = R64(rbp + 2024);
    // 0xbc34062  cmp rax,0x10
    // FLAGS: Cmp rax 16 (size=8)
    cf = (rax < 16) ? 1 : 0;
    zf = ((rax - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 16) & 0x8000000000000000) != 0 && ((rax ^ (rax-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc34066  jb short 0xBC340A0
    if (cf) goto loc_bc340a0;
    // 0xbc34068  mov rcx,[rbp+0x7D0]
    rcx = R64(rbp + 2000);
    // 0xbc3406f  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbc34073  cmp rdx,0x1000
    // FLAGS: Cmp rdx 4096 (size=8)
    cf = (rdx < 4096) ? 1 : 0;
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4096) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4096)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc3407a  jb short 0xBC3409B
    if (cf) goto loc_bc3409b;
    // 0xbc3407c  mov r8,[rcx-8]
    r8 = R64(rcx + -8);
    // 0xbc34080  add rcx,0xFFFFFFFFFFFFFFF8
    // FLAGS: rcx + 18446744073709551608 (size=8)
    cf = (rcx + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 18446744073709551608) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+18446744073709551608)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 18446744073709551608);
    // 0xbc34084  sub rcx,r8
    // FLAGS: rcx - r8 (size=8)
    cf = (rcx < r8) ? 1 : 0;
    zf = ((rcx - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ r8) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - r8);
    // 0xbc34087  cmp rcx,0x20
    // FLAGS: Cmp rcx 32 (size=8)
    cf = (rcx < 32) ? 1 : 0;
    zf = ((rcx - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 32) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc3408b  jae 0xBC342F0
    if (!cf) goto loc_bc342f0;
    // 0xbc34091  add rax,0x28
    // FLAGS: rax + 40 (size=8)
    cf = (rax + 40 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + 40) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + 40) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 40) & 0x8000000000000000) == 0 && ((rax ^ (rax+40)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + 40);
    // 0xbc34095  mov rdx,rax
    rdx = rax;
    // 0xbc34098  mov rcx,r8
    rcx = r8;
loc_bc3409b:
    // 0xbc3409b  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_bc340a0:
    // 0xbc340a0  mov qword ptr [rbp+0x7E0],0
    W64(rbp + 2016, 0);
    // 0xbc340ab  mov qword ptr [rbp+0x7E8],0xF
    W64(rbp + 2024, 15);
    // 0xbc340b6  mov byte ptr [rbp+0x7D0],0
    W8(rbp + 2000, (uint8_t)0);
    // 0xbc340bd  cmp byte ptr [rbp+0x610],1
    // FLAGS: Cmp R8(rbp + 1552) 1 (size=1)
    cf = (R8(rbp + 1552) < 1) ? 1 : 0;
    zf = ((R8(rbp + 1552) - 1) & 0xFF) == 0 ? 1 : 0;
    sf = ((R8(rbp + 1552) - 1) & 0x80) != 0 ? 1 : 0;
    of = (((R8(rbp + 1552) ^ 1) & 0x8000000000000000) != 0 && ((R8(rbp + 1552) ^ (R8(rbp + 1552)-1)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc340c4  jne short 0xBC340DC
    if (!zf) goto loc_bc340dc;
    // 0xbc340c6  cmp qword ptr [rbp+0x5F8],0
    // FLAGS: Cmp R64(rbp + 1528) 0 (size=8)
    cf = (R64(rbp + 1528) < 0) ? 1 : 0;
    zf = ((R64(rbp + 1528) - 0) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(rbp + 1528) - 0) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(rbp + 1528) ^ 0) & 0x8000000000000000) != 0 && ((R64(rbp + 1528) ^ (R64(rbp + 1528)-0)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc340ce  je short 0xBC340DC
    if (zf) goto loc_bc340dc;
    // 0xbc340d0  movups [rdi+0x48],xmm6
    WXmm(rdi + 72, xmm6);
    // 0xbc340d4  mov qword ptr [rdi+0x58],0
    W64(rdi + 88, 0);
loc_bc340dc:
    // 0xbc340dc  mov rcx,rdi
    rcx = rdi;
    // 0xbc340df  call 0x655CEA0
    // DECISION: call to sub_655cea0 (0x655cea0) - not yet lifted; modeled as external call
    rax = raw_call_655cea0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xbc340e4  mov rax,[rbp+0x5A8]
    rax = R64(rbp + 1448);
    // 0xbc340eb  cmp rax,0x10
    // FLAGS: Cmp rax 16 (size=8)
    cf = (rax < 16) ? 1 : 0;
    zf = ((rax - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 16) & 0x8000000000000000) != 0 && ((rax ^ (rax-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc340ef  mov rdi,[rbp+0xBE8]
    rdi = R64(rbp + 3048);
    // 0xbc340f6  jb short 0xBC34130
    if (cf) goto loc_bc34130;
    // 0xbc340f8  mov rcx,[rbp+0x590]
    rcx = R64(rbp + 1424);
    // 0xbc340ff  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbc34103  cmp rdx,0x1000
    // FLAGS: Cmp rdx 4096 (size=8)
    cf = (rdx < 4096) ? 1 : 0;
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4096) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4096)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc3410a  jb short 0xBC3412B
    if (cf) goto loc_bc3412b;
    // 0xbc3410c  mov r8,[rcx-8]
    r8 = R64(rcx + -8);
    // 0xbc34110  add rcx,0xFFFFFFFFFFFFFFF8
    // FLAGS: rcx + 18446744073709551608 (size=8)
    cf = (rcx + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 18446744073709551608) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+18446744073709551608)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 18446744073709551608);
    // 0xbc34114  sub rcx,r8
    // FLAGS: rcx - r8 (size=8)
    cf = (rcx < r8) ? 1 : 0;
    zf = ((rcx - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ r8) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - r8);
    // 0xbc34117  cmp rcx,0x20
    // FLAGS: Cmp rcx 32 (size=8)
    cf = (rcx < 32) ? 1 : 0;
    zf = ((rcx - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 32) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc3411b  jae 0xBC342F0
    if (!cf) goto loc_bc342f0;
    // 0xbc34121  add rax,0x28
    // FLAGS: rax + 40 (size=8)
    cf = (rax + 40 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + 40) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + 40) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 40) & 0x8000000000000000) == 0 && ((rax ^ (rax+40)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + 40);
    // 0xbc34125  mov rdx,rax
    rdx = rax;
    // 0xbc34128  mov rcx,r8
    rcx = r8;
loc_bc3412b:
    // 0xbc3412b  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_bc34130:
    // 0xbc34130  mov qword ptr [rbp+0x5A0],0
    W64(rbp + 1440, 0);
    // 0xbc3413b  mov qword ptr [rbp+0x5A8],0xF
    W64(rbp + 1448, 15);
    // 0xbc34146  mov byte ptr [rbp+0x590],0
    W8(rbp + 1424, (uint8_t)0);
    // 0xbc3414d  mov rax,[rbp+0xB68]
    rax = R64(rbp + 2920);
    // 0xbc34154  cmp rax,0x10
    // FLAGS: Cmp rax 16 (size=8)
    cf = (rax < 16) ? 1 : 0;
    zf = ((rax - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 16) & 0x8000000000000000) != 0 && ((rax ^ (rax-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc34158  jb short 0xBC34192
    if (cf) goto loc_bc34192;
    // 0xbc3415a  mov rcx,[rbp+0xB50]
    rcx = R64(rbp + 2896);
    // 0xbc34161  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbc34165  cmp rdx,0x1000
    // FLAGS: Cmp rdx 4096 (size=8)
    cf = (rdx < 4096) ? 1 : 0;
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4096) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4096)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc3416c  jb short 0xBC3418D
    if (cf) goto loc_bc3418d;
    // 0xbc3416e  mov r8,[rcx-8]
    r8 = R64(rcx + -8);
    // 0xbc34172  add rcx,0xFFFFFFFFFFFFFFF8
    // FLAGS: rcx + 18446744073709551608 (size=8)
    cf = (rcx + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 18446744073709551608) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+18446744073709551608)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 18446744073709551608);
    // 0xbc34176  sub rcx,r8
    // FLAGS: rcx - r8 (size=8)
    cf = (rcx < r8) ? 1 : 0;
    zf = ((rcx - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ r8) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - r8);
    // 0xbc34179  cmp rcx,0x20
    // FLAGS: Cmp rcx 32 (size=8)
    cf = (rcx < 32) ? 1 : 0;
    zf = ((rcx - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 32) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc3417d  jae 0xBC342F0
    if (!cf) goto loc_bc342f0;
    // 0xbc34183  add rax,0x28
    // FLAGS: rax + 40 (size=8)
    cf = (rax + 40 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + 40) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + 40) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 40) & 0x8000000000000000) == 0 && ((rax ^ (rax+40)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + 40);
    // 0xbc34187  mov rdx,rax
    rdx = rax;
    // 0xbc3418a  mov rcx,r8
    rcx = r8;
loc_bc3418d:
    // 0xbc3418d  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_bc34192:
    // 0xbc34192  mov rax,[rbp+0xA78]
    rax = R64(rbp + 2680);
    // 0xbc34199  cmp rax,0x10
    // FLAGS: Cmp rax 16 (size=8)
    cf = (rax < 16) ? 1 : 0;
    zf = ((rax - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 16) & 0x8000000000000000) != 0 && ((rax ^ (rax-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc3419d  jb short 0xBC341D7
    if (cf) goto loc_bc341d7;
    // 0xbc3419f  mov rcx,[rbp+0xA60]
    rcx = R64(rbp + 2656);
    // 0xbc341a6  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbc341aa  cmp rdx,0x1000
    // FLAGS: Cmp rdx 4096 (size=8)
    cf = (rdx < 4096) ? 1 : 0;
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4096) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4096)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc341b1  jb short 0xBC341D2
    if (cf) goto loc_bc341d2;
    // 0xbc341b3  mov r8,[rcx-8]
    r8 = R64(rcx + -8);
    // 0xbc341b7  add rcx,0xFFFFFFFFFFFFFFF8
    // FLAGS: rcx + 18446744073709551608 (size=8)
    cf = (rcx + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 18446744073709551608) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+18446744073709551608)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 18446744073709551608);
    // 0xbc341bb  sub rcx,r8
    // FLAGS: rcx - r8 (size=8)
    cf = (rcx < r8) ? 1 : 0;
    zf = ((rcx - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ r8) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - r8);
    // 0xbc341be  cmp rcx,0x20
    // FLAGS: Cmp rcx 32 (size=8)
    cf = (rcx < 32) ? 1 : 0;
    zf = ((rcx - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 32) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc341c2  jae 0xBC342F0
    if (!cf) goto loc_bc342f0;
    // 0xbc341c8  add rax,0x28
    // FLAGS: rax + 40 (size=8)
    cf = (rax + 40 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + 40) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + 40) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 40) & 0x8000000000000000) == 0 && ((rax ^ (rax+40)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + 40);
    // 0xbc341cc  mov rdx,rax
    rdx = rax;
    // 0xbc341cf  mov rcx,r8
    rcx = r8;
loc_bc341d2:
    // 0xbc341d2  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_bc341d7:
    // 0xbc341d7  mov qword ptr [rbp+0xA70],0
    W64(rbp + 2672, 0);
    // 0xbc341e2  mov qword ptr [rbp+0xA78],0xF
    W64(rbp + 2680, 15);
    // 0xbc341ed  mov byte ptr [rbp+0xA60],0
    W8(rbp + 2656, (uint8_t)0);
    // 0xbc341f4  cmp byte ptr [rbp+0x8A0],1
    // FLAGS: Cmp R8(rbp + 2208) 1 (size=1)
    cf = (R8(rbp + 2208) < 1) ? 1 : 0;
    zf = ((R8(rbp + 2208) - 1) & 0xFF) == 0 ? 1 : 0;
    sf = ((R8(rbp + 2208) - 1) & 0x80) != 0 ? 1 : 0;
    of = (((R8(rbp + 2208) ^ 1) & 0x8000000000000000) != 0 && ((R8(rbp + 2208) ^ (R8(rbp + 2208)-1)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc341fb  jne 0xBC32ED0
    if (!zf) goto loc_bc32ed0;
    // 0xbc34201  cmp qword ptr [rbp+0x888],0
    // FLAGS: Cmp R64(rbp + 2184) 0 (size=8)
    cf = (R64(rbp + 2184) < 0) ? 1 : 0;
    zf = ((R64(rbp + 2184) - 0) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(rbp + 2184) - 0) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(rbp + 2184) ^ 0) & 0x8000000000000000) != 0 && ((R64(rbp + 2184) ^ (R64(rbp + 2184)-0)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc34209  je 0xBC32ED0
    if (zf) goto loc_bc32ed0;
    // 0xbc3420f  movups [rsi-0x1D0],xmm6
    WXmm(rsi + -464, xmm6);
    // 0xbc34216  mov qword ptr [rsi-0x1C0],0
    W64(rsi + -448, 0);
    // 0xbc34221  jmp 0xBC32ED0
    goto loc_bc32ed0;
loc_bc34226:
    // 0xbc34226  mov rcx,rbx
    rcx = rbx;
    // 0xbc34229  call 0x9BC830
    // DECISION: call to sub_9bc830 (0x9bc830) - not yet lifted; modeled as external call
    rax = raw_call_9bc830(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xbc3422e  nop
    // nop
    // 0xbc3422f  jmp 0xBC333AC
    goto loc_bc333ac;
loc_bc34234:
    // 0xbc34234  mov rcx,rbx
    rcx = rbx;
    // 0xbc34237  call 0x9BC830
    // DECISION: call to sub_9bc830 (0x9bc830) - not yet lifted; modeled as external call
    rax = raw_call_9bc830(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xbc3423c  nop
    // nop
    // 0xbc3423d  xor esi,esi
    // FLAGS: rsi ^ (uint32_t)rsi (size=4)
    cf = 0; of = 0;
    zf = ((rsi ^ (uint32_t)rsi) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rsi ^ (uint32_t)rsi) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rsi = (uint64_t)(uint32_t)((rsi ^ (uint32_t)rsi));
    // 0xbc3423f  jmp 0xBC333DA
    goto loc_bc333da;
    // 0xbc34244  nop [rax+rax]
    // nop
loc_bc34250:
    // 0xbc34250  mov rax,[rbp+0xAA8]
    rax = R64(rbp + 2728);
    // 0xbc34257  cmp rax,0x10
    // FLAGS: Cmp rax 16 (size=8)
    cf = (rax < 16) ? 1 : 0;
    zf = ((rax - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 16) & 0x8000000000000000) != 0 && ((rax ^ (rax-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc3425b  jb 0xBC32520
    if (cf) goto loc_bc32520;
    // 0xbc34261  mov rcx,[rbp+0xA90]
    rcx = R64(rbp + 2704);
    // 0xbc34268  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbc3426c  cmp rdx,0x1000
    // FLAGS: Cmp rdx 4096 (size=8)
    cf = (rdx < 4096) ? 1 : 0;
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4096) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4096)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc34273  jb short 0xBC34290
    if (cf) goto loc_bc34290;
    // 0xbc34275  mov r8,[rcx-8]
    r8 = R64(rcx + -8);
    // 0xbc34279  add rcx,0xFFFFFFFFFFFFFFF8
    // FLAGS: rcx + 18446744073709551608 (size=8)
    cf = (rcx + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 18446744073709551608) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+18446744073709551608)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 18446744073709551608);
    // 0xbc3427d  sub rcx,r8
    // FLAGS: rcx - r8 (size=8)
    cf = (rcx < r8) ? 1 : 0;
    zf = ((rcx - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ r8) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - r8);
    // 0xbc34280  cmp rcx,0x20
    // FLAGS: Cmp rcx 32 (size=8)
    cf = (rcx < 32) ? 1 : 0;
    zf = ((rcx - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 32) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc34284  jae short 0xBC342F0
    if (!cf) goto loc_bc342f0;
    // 0xbc34286  add rax,0x28
    // FLAGS: rax + 40 (size=8)
    cf = (rax + 40 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + 40) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + 40) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 40) & 0x8000000000000000) == 0 && ((rax ^ (rax+40)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + 40);
    // 0xbc3428a  mov rdx,rax
    rdx = rax;
    // 0xbc3428d  mov rcx,r8
    rcx = r8;
loc_bc34290:
    // 0xbc34290  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xbc34295  add r13,0x290
    // FLAGS: r13 + 656 (size=8)
    cf = (r13 + 656 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((r13 + 656) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r13 + 656) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r13 ^ 656) & 0x8000000000000000) == 0 && ((r13 ^ (r13+656)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r13 = (r13 + 656);
    // 0xbc3429c  jmp 0xBC32527
    goto loc_bc32527;
loc_bc342a1:
    // 0xbc342a1  mov rcx,[rbp+0xAF0]
    rcx = R64(rbp + 2800);
    // 0xbc342a8  test rcx,rcx
    // FLAGS: Test rcx rcx (size=8)
    cf = 0; of = 0;
    zf = ((rcx & rcx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx & rcx) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc342ab  je 0xBC32520
    if (zf) goto loc_bc32520;
    // 0xbc342b1  mov rax,[rcx]
    rax = R64(rcx);
    // 0xbc342b4  lea rdx,[rbp+0xAB8]
    rdx = rbp + 2744;
    // 0xbc342bb  cmp rcx,rdx
    // FLAGS: Cmp rcx rdx (size=8)
    cf = (rcx < rdx) ? 1 : 0;
    zf = ((rcx - rdx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - rdx) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ rdx) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-rdx)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xbc342be  setne dl
    // UNMODELED: 0xbc342be Setne
    // 0xbc342c1  mov rax,[rax+0x20]
    rax = R64(rax + 32);
    // 0xbc342c5  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xbc342cb  jmp 0xBC32520
    goto loc_bc32520;
loc_bc342d0:
    // 0xbc342d0  movaps xmm6,[rbp+0xC00]
    xmm6 = RXmm(rbp + 3072);
    // 0xbc342d7  add rsp,0xC98
    // FLAGS: rsp + 3224 (size=8)
    cf = (rsp + 3224 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rsp + 3224) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rsp + 3224) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rsp ^ 3224) & 0x8000000000000000) == 0 && ((rsp ^ (rsp+3224)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rsp = (rsp + 3224);
    // 0xbc342de  pop rbx
    rbx = R64(rsp); rsp += 8;
    // 0xbc342df  pop rdi
    rdi = R64(rsp); rsp += 8;
    // 0xbc342e0  pop rsi
    rsi = R64(rsp); rsp += 8;
    // 0xbc342e1  pop r12
    r12 = R64(rsp); rsp += 8;
    // 0xbc342e3  pop r13
    r13 = R64(rsp); rsp += 8;
    // 0xbc342e5  pop r14
    r14 = R64(rsp); rsp += 8;
    // 0xbc342e7  pop r15
    r15 = R64(rsp); rsp += 8;
    // 0xbc342e9  pop rbp
    rbp = R64(rsp); rsp += 8;
    // 0xbc342ea  ret
    return rax;
loc_bc342eb:
    // 0xbc342eb  call 0x78ED0
    // DECISION: call to sub_78ed0 (0x78ed0) - not yet lifted; modeled as external call
    rax = raw_call_78ed0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_bc342f0:
    // 0xbc342f0  mov qword ptr [rsp+0x20],0
    W64(rsp + 32, 0);
    // 0xbc342f9  xor ecx,ecx
    // FLAGS: rcx ^ (uint32_t)rcx (size=4)
    cf = 0; of = 0;
    zf = ((rcx ^ (uint32_t)rcx) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx ^ (uint32_t)rcx) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (uint64_t)(uint32_t)((rcx ^ (uint32_t)rcx));
    // 0xbc342fb  xor edx,edx
    // FLAGS: rdx ^ (uint32_t)rdx (size=4)
    cf = 0; of = 0;
    zf = ((rdx ^ (uint32_t)rdx) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx ^ (uint32_t)rdx) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rdx = (uint64_t)(uint32_t)((rdx ^ (uint32_t)rdx));
    // 0xbc342fd  xor r8d,r8d
    // FLAGS: r8 ^ (uint32_t)r8 (size=4)
    cf = 0; of = 0;
    zf = ((r8 ^ (uint32_t)r8) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r8 ^ (uint32_t)r8) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r8 = (uint64_t)(uint32_t)((r8 ^ (uint32_t)r8));
    // 0xbc34300  xor r9d,r9d
    // FLAGS: r9 ^ (uint32_t)r9 (size=4)
    cf = 0; of = 0;
    zf = ((r9 ^ (uint32_t)r9) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r9 ^ (uint32_t)r9) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r9 = (uint64_t)(uint32_t)((r9 ^ (uint32_t)r9));
    // 0xbc34303  call qword ptr [0xF9A8C78]
    // DECISION: indirect call through [rip + 261786744]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xbc34309  nop
    // nop
loc_bc3430a:
    // 0xbc3430a  call 0x75720
    // DECISION: call to sub_75720 (0x75720) - not yet lifted; modeled as external call
    rax = raw_call_75720(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xbc3430f  nop
    // nop
loc_bc34310:
    // 0xbc34310  call 0x75B60
    // DECISION: call to sub_75b60 (0x75b60) - not yet lifted; modeled as external call
    rax = raw_call_75b60(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xbc34315  nop
    // nop
loc_bc34316:
    // 0xbc34316  call 0x75B60
    // DECISION: call to sub_75b60 (0x75b60) - not yet lifted; modeled as external call
    rax = raw_call_75b60(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xbc3431b  int3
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
