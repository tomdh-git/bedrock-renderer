// LIFT 0x5602ffd size 0x4000 1.26.62.01 lift0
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

extern "C" uint64_t lift0_5602ffd(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3) {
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
    extern "C" uint64_t raw_call_56c4ca0(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_e935700(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_655cea0(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_9bc830(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_9d6d0(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_56c5950(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_76a8a0(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_a78940(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_eec6de0(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_eec6ec0(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_56c5e60(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_e93b480(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_5689800(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_via_mem(uint64_t, uint64_t, uint64_t, uint64_t);
    
    // 0x5602ffd  lea rdx,[rbp+0x2C10]
    rdx = rbp + 11280;
    // 0x5603004  movups xmm0,[rdx+0x78]
    xmm0 = RXmm(rdx + 120);
    // 0x5603008  lea rcx,[rbp+0x2888]
    rcx = rbp + 10376;
    // 0x560300f  movups [rcx-0x60],xmm0
    WXmm(rcx + -96, xmm0);
    // 0x5603013  movups xmm0,[rbp+0x2C98]
    xmm0 = RXmm(rbp + 11416);
    // 0x560301a  movups xmm1,[rbp+0x2CA8]
    xmm1 = RXmm(rbp + 11432);
    // 0x5603021  movups xmm2,[rbp+0x2CB8]
    xmm2 = RXmm(rbp + 11448);
    // 0x5603028  movups xmm3,[rbp+0x2CC8]
    xmm3 = RXmm(rbp + 11464);
    // 0x560302f  movups [rbp+0x2838],xmm0
    WXmm(rbp + 10296, xmm0);
    // 0x5603036  movups [rbp+0x2848],xmm1
    WXmm(rbp + 10312, xmm1);
    // 0x560303d  movups [rbp+0x2858],xmm2
    WXmm(rbp + 10328, xmm2);
    // 0x5603044  movups [rbp+0x2868],xmm3
    WXmm(rbp + 10344, xmm3);
    // 0x560304b  movups xmm0,[rbp+0x2CD8]
    xmm0 = RXmm(rbp + 11480);
    // 0x5603052  movups [rbp+0x2878],xmm0
    WXmm(rbp + 10360, xmm0);
    // 0x5603059  movups xmm0,[rbp+0x2CE8]
    xmm0 = RXmm(rbp + 11496);
    // 0x5603060  movups [rbp+0x2888],xmm0
    WXmm(rbp + 10376, xmm0);
    // 0x5603067  movups xmm0,[rbp+0x2CF8]
    xmm0 = RXmm(rbp + 11512);
    // 0x560306e  movups [rbp+0x2898],xmm0
    WXmm(rbp + 10392, xmm0);
    // 0x5603075  movups xmm0,[rbp+0x2D08]
    xmm0 = RXmm(rbp + 11528);
    // 0x560307c  movups [rbp+0x28A8],xmm0
    WXmm(rbp + 10408, xmm0);
    // 0x5603083  mov eax,[rdx+0x118]
    rax = (uint64_t)(uint32_t)(R32(rdx + 280));
    // 0x5603089  mov [rcx+0x40],eax
    W32(rcx + 64, (uint32_t)rax);
    // 0x560308c  movups xmm0,[rdx+0x108]
    xmm0 = RXmm(rdx + 264);
    // 0x5603093  movups [rcx+0x30],xmm0
    WXmm(rcx + 48, xmm0);
    // 0x5603097  movups xmm0,[rbp+0x2D2C]
    xmm0 = RXmm(rbp + 11564);
    // 0x560309e  movups xmm1,[rbp+0x2D3C]
    xmm1 = RXmm(rbp + 11580);
    // 0x56030a5  movups [rbp+0x28CC],xmm0
    WXmm(rbp + 10444, xmm0);
    // 0x56030ac  movups [rbp+0x28DC],xmm1
    WXmm(rbp + 10460, xmm1);
    // 0x56030b3  movups xmm0,[rbp+0x2D4C]
    xmm0 = RXmm(rbp + 11596);
    // 0x56030ba  movups [rbp+0x28EC],xmm0
    WXmm(rbp + 10476, xmm0);
    // 0x56030c1  movups xmm0,[rbp+0x2D5C]
    xmm0 = RXmm(rbp + 11612);
    // 0x56030c8  movups [rbp+0x28FC],xmm0
    WXmm(rbp + 10492, xmm0);
    // 0x56030cf  movups xmm0,[rbp+0x2D6C]
    xmm0 = RXmm(rbp + 11628);
    // 0x56030d6  movups [rbp+0x290C],xmm0
    WXmm(rbp + 10508, xmm0);
    // 0x56030dd  movups xmm0,[rbp+0x2D7C]
    xmm0 = RXmm(rbp + 11644);
    // 0x56030e4  movups [rbp+0x291C],xmm0
    WXmm(rbp + 10524, xmm0);
    // 0x56030eb  movups xmm0,[rbp+0x2D8C]
    xmm0 = RXmm(rbp + 11660);
    // 0x56030f2  movups [rbp+0x292C],xmm0
    WXmm(rbp + 10540, xmm0);
    // 0x56030f9  movups xmm0,[rbp+0x2D9C]
    xmm0 = RXmm(rbp + 11676);
    // 0x5603100  movups [rbp+0x293C],xmm0
    WXmm(rbp + 10556, xmm0);
    // 0x5603107  movups xmm0,[rdx+0x19C]
    xmm0 = RXmm(rdx + 412);
    // 0x560310e  movups [rcx+0xC4],xmm0
    WXmm(rcx + 196, xmm0);
    // 0x5603115  mov byte ptr [rbp+0x29D4],0
    W8(rbp + 10708, (uint8_t)0);
    // 0x560311c  cmp byte ptr [rbp+0x2E34],1
    // FLAGS: Cmp R8(rbp + 11828) 1 (size=1)
    cf = (R8(rbp + 11828) < 1) ? 1 : 0;
    zf = ((R8(rbp + 11828) - 1) & 0xFF) == 0 ? 1 : 0;
    sf = ((R8(rbp + 11828) - 1) & 0x80) != 0 ? 1 : 0;
    of = (((R8(rbp + 11828) ^ 1) & 0x8000000000000000) != 0 && ((R8(rbp + 11828) ^ (R8(rbp + 11828)-1)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5603123  jne 0x56031B6
    if (!zf) goto loc_56031b6;
    // 0x5603129  movups xmm0,[rdx+0x1AC]
    xmm0 = RXmm(rdx + 428);
    // 0x5603130  movups xmm1,[rdx+0x1BC]
    xmm1 = RXmm(rdx + 444);
    // 0x5603137  movups [rcx+0xE4],xmm1
    WXmm(rcx + 228, xmm1);
    // 0x560313e  movups [rcx+0xD4],xmm0
    WXmm(rcx + 212, xmm0);
    // 0x5603145  mov byte ptr [rbp+0x2990],0
    W8(rbp + 10640, (uint8_t)0);
    // 0x560314c  cmp byte ptr [rbp+0x2DF0],1
    // FLAGS: Cmp R8(rbp + 11760) 1 (size=1)
    cf = (R8(rbp + 11760) < 1) ? 1 : 0;
    zf = ((R8(rbp + 11760) - 1) & 0xFF) == 0 ? 1 : 0;
    sf = ((R8(rbp + 11760) - 1) & 0x80) != 0 ? 1 : 0;
    of = (((R8(rbp + 11760) ^ 1) & 0x8000000000000000) != 0 && ((R8(rbp + 11760) ^ (R8(rbp + 11760)-1)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5603153  jne short 0x5603177
    if (!zf) goto loc_5603177;
    // 0x5603155  movzx eax,byte ptr [rbp+0x2DDC]
    rax = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 11740)));
    // 0x560315c  mov [rbp+0x297C],al
    W8(rbp + 10620, (uint8_t)rax);
    // 0x5603162  movaps xmm0,[rbp+0x2DE0]
    xmm0 = RXmm(rbp + 11744);
    // 0x5603169  movaps [rbp+0x2980],xmm0
    WXmm(rbp + 10624, xmm0);
    // 0x5603170  mov byte ptr [rbp+0x2990],1
    W8(rbp + 10640, (uint8_t)1);
loc_5603177:
    // 0x5603177  movups xmm0,[rdx+0x1E4]
    xmm0 = RXmm(rdx + 484);
    // 0x560317e  movups xmm1,[rdx+0x1F4]
    xmm1 = RXmm(rdx + 500);
    // 0x5603185  movups xmm2,[rdx+0x204]
    xmm2 = RXmm(rdx + 516);
    // 0x560318c  movups xmm3,[rdx+0x212]
    xmm3 = RXmm(rdx + 530);
    // 0x5603193  movups [rcx+0x13A],xmm3
    WXmm(rcx + 314, xmm3);
    // 0x560319a  movups [rcx+0x12C],xmm2
    WXmm(rcx + 300, xmm2);
    // 0x56031a1  movups [rcx+0x11C],xmm1
    WXmm(rcx + 284, xmm1);
    // 0x56031a8  movups [rcx+0x10C],xmm0
    WXmm(rcx + 268, xmm0);
    // 0x56031af  mov byte ptr [rbp+0x29D4],1
    W8(rbp + 10708, (uint8_t)1);
loc_56031b6:
    // 0x56031b6  mov qword ptr [rbp+0x2A00],0
    W64(rbp + 10752, 0);
    // 0x56031c1  movups xmm0,[rdx+0x230]
    xmm0 = RXmm(rdx + 560);
    // 0x56031c8  movups xmm1,[rdx+0x240]
    xmm1 = RXmm(rdx + 576);
    // 0x56031cf  movups [rcx+0x168],xmm1
    WXmm(rcx + 360, xmm1);
    // 0x56031d6  movups [rcx+0x158],xmm0
    WXmm(rcx + 344, xmm0);
    // 0x56031dd  mov qword ptr [rbp+0x2E50],0
    W64(rbp + 11856, 0);
    // 0x56031e8  mov qword ptr [rbp+0x2E58],0xF
    W64(rbp + 11864, 15);
    // 0x56031f3  mov byte ptr [rbp+0x2E40],0
    W8(rbp + 11840, (uint8_t)0);
    // 0x56031fa  mov rax,[rbp+0x2E38]
    rax = R64(rbp + 11832);
    // 0x5603201  mov rcx,[rbp+0x2EA0]
    rcx = R64(rbp + 11936);
    // 0x5603208  mov [rbp+0x29D8],rax
    W64(rbp + 10712, rax);
    // 0x560320f  mov qword ptr [rbp+0x2A40],0
    W64(rbp + 10816, 0);
    // 0x560321a  test rcx,rcx
    // FLAGS: Test rcx rcx (size=8)
    cf = 0; of = 0;
    zf = ((rcx & rcx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx & rcx) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x560321d  je short 0x560328C
    if (zf) goto loc_560328c;
    // 0x560321f  lea rax,[rbp+0x2E68]
    rax = rbp + 11880;
    // 0x5603226  cmp rcx,rax
    // FLAGS: Cmp rcx rax (size=8)
    cf = (rcx < rax) ? 1 : 0;
    zf = ((rcx - rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - rax) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ rax) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-rax)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5603229  je short 0x5603240
    if (zf) goto loc_5603240;
    // 0x560322b  mov [rbp+0x2A40],rcx
    W64(rbp + 10816, rcx);
    // 0x5603232  jmp short 0x5603281
    goto loc_5603281;
    // 0x5603234  nop [rax+rax]
    // nop
loc_5603240:
    // 0x5603240  mov rax,[rcx]
    rax = R64(rcx);
    // 0x5603243  mov rax,[rax+8]
    rax = R64(rax + 8);
    // 0x5603247  lea rdx,[rbp+0x2A08]
    rdx = rbp + 10760;
    // 0x560324e  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x5603254  mov [rbp+0x2A40],rax
    W64(rbp + 10816, rax);
    // 0x560325b  mov rcx,[rbp+0x2EA0]
    rcx = R64(rbp + 11936);
    // 0x5603262  test rcx,rcx
    // FLAGS: Test rcx rcx (size=8)
    cf = 0; of = 0;
    zf = ((rcx & rcx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx & rcx) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5603265  je short 0x560328C
    if (zf) goto loc_560328c;
    // 0x5603267  lea rax,[rbp+0x2E68]
    rax = rbp + 11880;
    // 0x560326e  cmp rcx,rax
    // FLAGS: Cmp rcx rax (size=8)
    cf = (rcx < rax) ? 1 : 0;
    zf = ((rcx - rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - rax) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ rax) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-rax)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5603271  setne dl
    // UNMODELED: 0x5603271 Setne
    // 0x5603274  mov rax,[rcx]
    rax = R64(rcx);
    // 0x5603277  mov rax,[rax+0x20]
    rax = R64(rax + 32);
    // 0x560327b  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_5603281:
    // 0x5603281  mov qword ptr [rbp+0x2EA0],0
    W64(rbp + 11936, 0);
loc_560328c:
    // 0x560328c  mov qword ptr [rbp+0x2A70],0
    W64(rbp + 10864, 0);
    // 0x5603297  lea rdx,[rbp+0x26D8]
    rdx = rbp + 9944;
    // 0x560329e  movups xmm0,[rdx]
    xmm0 = RXmm(rdx);
    // 0x56032a1  movups xmm1,[rdx+0x10]
    xmm1 = RXmm(rdx + 16);
    // 0x56032a5  lea rax,[rbp+0x2A50]
    rax = rbp + 10832;
    // 0x56032ac  movups [rax+0x10],xmm1
    WXmm(rax + 16, xmm1);
    // 0x56032b0  movups [rax],xmm0
    WXmm(rax, xmm0);
    // 0x56032b3  mov qword ptr [rbp+0x26E8],0
    W64(rbp + 9960, 0);
    // 0x56032be  mov qword ptr [rbp+0x26F0],0xF
    W64(rbp + 9968, 15);
    // 0x56032c9  mov byte ptr [rbp+0x26D8],0
    W8(rbp + 9944, (uint8_t)0);
    // 0x56032d0  mov rax,[rbp+0x26D0]
    rax = R64(rbp + 9936);
    // 0x56032d7  mov [rbp+0x2A48],rax
    W64(rbp + 10824, rax);
    // 0x56032de  mov rax,[rdx+0x38]
    rax = R64(rdx + 56);
    // 0x56032e2  lea rcx,[rbp+0x2A78]
    rcx = rbp + 10872;
    // 0x56032e9  mov [rcx+0x10],rax
    W64(rcx + 16, rax);
    // 0x56032ed  movups xmm0,[rdx+0x28]
    xmm0 = RXmm(rdx + 40);
    // 0x56032f1  movups [rcx],xmm0
    WXmm(rcx, xmm0);
    // 0x56032f4  mov rax,[rdx+0x50]
    rax = R64(rdx + 80);
    // 0x56032f8  lea rcx,[rbp+0x2888]
    rcx = rbp + 10376;
    // 0x56032ff  mov [rcx+0x218],rax
    W64(rcx + 536, rax);
    // 0x5603306  movups xmm0,[rdx+0x40]
    xmm0 = RXmm(rdx + 64);
    // 0x560330a  movups [rcx+0x208],xmm0
    WXmm(rcx + 520, xmm0);
    // 0x5603311  mov rax,[rdx+0x68]
    rax = R64(rdx + 104);
    // 0x5603315  lea r8,[rbp+0x2AA8]
    r8 = rbp + 10920;
    // 0x560331c  mov [r8+0x10],rax
    W64(r8 + 16, rax);
    // 0x5603320  movups xmm0,[rdx+0x58]
    xmm0 = RXmm(rdx + 88);
    // 0x5603324  movups [r8],xmm0
    WXmm(r8, xmm0);
    // 0x5603328  movups xmm0,[rdx+0x70]
    xmm0 = RXmm(rdx + 112);
    // 0x560332c  movups [rcx+0x238],xmm0
    WXmm(rcx + 568, xmm0);
    // 0x5603333  mov rcx,[rbp+0x3260]
    rcx = R64(rbp + 12896);
    // 0x560333a  lea rdx,[rbp+0x27A0]
    rdx = rbp + 10144;
    // 0x5603341  call 0x56C4CA0
    // DECISION: call to sub_56c4ca0 (0x56c4ca0) - not yet lifted; modeled as external call
    rax = raw_call_56c4ca0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x5603346  nop
    // nop
    // 0x5603347  mov rax,[rbp+0x2A68]
    rax = R64(rbp + 10856);
    // 0x560334e  cmp rax,0x10
    // FLAGS: Cmp rax 16 (size=8)
    cf = (rax < 16) ? 1 : 0;
    zf = ((rax - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 16) & 0x8000000000000000) != 0 && ((rax ^ (rax-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5603352  jb short 0x560338C
    if (cf) goto loc_560338c;
    // 0x5603354  mov rcx,[rbp+0x2A50]
    rcx = R64(rbp + 10832);
    // 0x560335b  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x560335f  cmp rdx,0x1000
    // FLAGS: Cmp rdx 4096 (size=8)
    cf = (rdx < 4096) ? 1 : 0;
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4096) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4096)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5603366  jb short 0x5603387
    if (cf) goto loc_5603387;
    // 0x5603368  mov r8,[rcx-8]
    r8 = R64(rcx + -8);
    // 0x560336c  add rcx,0xFFFFFFFFFFFFFFF8
    // FLAGS: rcx + 18446744073709551608 (size=8)
    cf = (rcx + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 18446744073709551608) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+18446744073709551608)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 18446744073709551608);
    // 0x5603370  sub rcx,r8
    // FLAGS: rcx - r8 (size=8)
    cf = (rcx < r8) ? 1 : 0;
    zf = ((rcx - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ r8) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - r8);
    // 0x5603373  cmp rcx,0x20
    // FLAGS: Cmp rcx 32 (size=8)
    cf = (rcx < 32) ? 1 : 0;
    zf = ((rcx - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 32) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5603377  jae 0x563E938
    // DECISION: jcc to 0x563e938 outside function
    if (!cf) { /* boundary */ }
    // 0x560337d  add rax,0x28
    // FLAGS: rax + 40 (size=8)
    cf = (rax + 40 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + 40) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + 40) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 40) & 0x8000000000000000) == 0 && ((rax ^ (rax+40)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + 40);
    // 0x5603381  mov rdx,rax
    rdx = rax;
    // 0x5603384  mov rcx,r8
    rcx = r8;
loc_5603387:
    // 0x5603387  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_560338c:
    // 0x560338c  mov qword ptr [rbp+0x2A60],0
    W64(rbp + 10848, 0);
    // 0x5603397  mov qword ptr [rbp+0x2A68],0xF
    W64(rbp + 10856, 15);
    // 0x56033a2  mov byte ptr [rbp+0x2A50],0
    W8(rbp + 10832, (uint8_t)0);
    // 0x56033a9  mov rcx,[rbp+0x2A40]
    rcx = R64(rbp + 10816);
    // 0x56033b0  test rcx,rcx
    // FLAGS: Test rcx rcx (size=8)
    cf = 0; of = 0;
    zf = ((rcx & rcx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx & rcx) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56033b3  je short 0x56033DA
    if (zf) goto loc_56033da;
    // 0x56033b5  lea rax,[rbp+0x2A08]
    rax = rbp + 10760;
    // 0x56033bc  cmp rcx,rax
    // FLAGS: Cmp rcx rax (size=8)
    cf = (rcx < rax) ? 1 : 0;
    zf = ((rcx - rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - rax) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ rax) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-rax)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56033bf  setne dl
    // UNMODELED: 0x56033bf Setne
    // 0x56033c2  mov rax,[rcx]
    rax = R64(rcx);
    // 0x56033c5  mov rax,[rax+0x20]
    rax = R64(rax + 32);
    // 0x56033c9  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x56033cf  mov qword ptr [rbp+0x2A40],0
    W64(rbp + 10816, 0);
loc_56033da:
    // 0x56033da  mov rax,[rbp+0x29F8]
    rax = R64(rbp + 10744);
    // 0x56033e1  cmp rax,0x10
    // FLAGS: Cmp rax 16 (size=8)
    cf = (rax < 16) ? 1 : 0;
    zf = ((rax - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 16) & 0x8000000000000000) != 0 && ((rax ^ (rax-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56033e5  jb short 0x560341F
    if (cf) goto loc_560341f;
    // 0x56033e7  mov rcx,[rbp+0x29E0]
    rcx = R64(rbp + 10720);
    // 0x56033ee  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x56033f2  cmp rdx,0x1000
    // FLAGS: Cmp rdx 4096 (size=8)
    cf = (rdx < 4096) ? 1 : 0;
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4096) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4096)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56033f9  jb short 0x560341A
    if (cf) goto loc_560341a;
    // 0x56033fb  mov r8,[rcx-8]
    r8 = R64(rcx + -8);
    // 0x56033ff  add rcx,0xFFFFFFFFFFFFFFF8
    // FLAGS: rcx + 18446744073709551608 (size=8)
    cf = (rcx + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 18446744073709551608) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+18446744073709551608)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 18446744073709551608);
    // 0x5603403  sub rcx,r8
    // FLAGS: rcx - r8 (size=8)
    cf = (rcx < r8) ? 1 : 0;
    zf = ((rcx - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ r8) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - r8);
    // 0x5603406  cmp rcx,0x20
    // FLAGS: Cmp rcx 32 (size=8)
    cf = (rcx < 32) ? 1 : 0;
    zf = ((rcx - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 32) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x560340a  jae 0x563E938
    // DECISION: jcc to 0x563e938 outside function
    if (!cf) { /* boundary */ }
    // 0x5603410  add rax,0x28
    // FLAGS: rax + 40 (size=8)
    cf = (rax + 40 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + 40) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + 40) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 40) & 0x8000000000000000) == 0 && ((rax ^ (rax+40)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + 40);
    // 0x5603414  mov rdx,rax
    rdx = rax;
    // 0x5603417  mov rcx,r8
    rcx = r8;
loc_560341a:
    // 0x560341a  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_560341f:
    // 0x560341f  mov qword ptr [rbp+0x29F0],0
    W64(rbp + 10736, 0);
    // 0x560342a  mov qword ptr [rbp+0x29F8],0xF
    W64(rbp + 10744, 15);
    // 0x5603435  mov byte ptr [rbp+0x29E0],0
    W8(rbp + 10720, (uint8_t)0);
    // 0x560343c  cmp byte ptr [rbp+0x2820],1
    // FLAGS: Cmp R8(rbp + 10272) 1 (size=1)
    cf = (R8(rbp + 10272) < 1) ? 1 : 0;
    zf = ((R8(rbp + 10272) - 1) & 0xFF) == 0 ? 1 : 0;
    sf = ((R8(rbp + 10272) - 1) & 0x80) != 0 ? 1 : 0;
    of = (((R8(rbp + 10272) ^ 1) & 0x8000000000000000) != 0 && ((R8(rbp + 10272) ^ (R8(rbp + 10272)-1)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5603443  jne short 0x5603463
    if (!zf) goto loc_5603463;
    // 0x5603445  cmp qword ptr [rbp+0x2808],0
    // FLAGS: Cmp R64(rbp + 10248) 0 (size=8)
    cf = (R64(rbp + 10248) < 0) ? 1 : 0;
    zf = ((R64(rbp + 10248) - 0) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(rbp + 10248) - 0) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(rbp + 10248) ^ 0) & 0x8000000000000000) != 0 && ((R64(rbp + 10248) ^ (R64(rbp + 10248)-0)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x560344d  je short 0x5603463
    if (zf) goto loc_5603463;
    // 0x560344f  lea rax,[rbp+0x2808]
    rax = rbp + 10248;
    // 0x5603456  movdqu [rax],xmm15
    WXmm(rax, xmm15);
    // 0x560345b  mov qword ptr [rax+0x10],0
    W64(rax + 16, 0);
loc_5603463:
    // 0x5603463  lea rcx,[rbp+0x27C0]
    rcx = rbp + 10176;
    // 0x560346a  call 0x655CEA0
    // DECISION: call to sub_655cea0 (0x655cea0) - not yet lifted; modeled as external call
    rax = raw_call_655cea0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x560346f  mov rax,[rbp+0x27B8]
    rax = R64(rbp + 10168);
    // 0x5603476  cmp rax,0x10
    // FLAGS: Cmp rax 16 (size=8)
    cf = (rax < 16) ? 1 : 0;
    zf = ((rax - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 16) & 0x8000000000000000) != 0 && ((rax ^ (rax-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x560347a  jb short 0x56034B4
    if (cf) goto loc_56034b4;
    // 0x560347c  mov rcx,[rbp+0x27A0]
    rcx = R64(rbp + 10144);
    // 0x5603483  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x5603487  cmp rdx,0x1000
    // FLAGS: Cmp rdx 4096 (size=8)
    cf = (rdx < 4096) ? 1 : 0;
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4096) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4096)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x560348e  jb short 0x56034AF
    if (cf) goto loc_56034af;
    // 0x5603490  mov r8,[rcx-8]
    r8 = R64(rcx + -8);
    // 0x5603494  add rcx,0xFFFFFFFFFFFFFFF8
    // FLAGS: rcx + 18446744073709551608 (size=8)
    cf = (rcx + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 18446744073709551608) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+18446744073709551608)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 18446744073709551608);
    // 0x5603498  sub rcx,r8
    // FLAGS: rcx - r8 (size=8)
    cf = (rcx < r8) ? 1 : 0;
    zf = ((rcx - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ r8) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - r8);
    // 0x560349b  cmp rcx,0x20
    // FLAGS: Cmp rcx 32 (size=8)
    cf = (rcx < 32) ? 1 : 0;
    zf = ((rcx - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 32) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x560349f  jae 0x563E938
    // DECISION: jcc to 0x563e938 outside function
    if (!cf) { /* boundary */ }
    // 0x56034a5  add rax,0x28
    // FLAGS: rax + 40 (size=8)
    cf = (rax + 40 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + 40) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + 40) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 40) & 0x8000000000000000) == 0 && ((rax ^ (rax+40)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + 40);
    // 0x56034a9  mov rdx,rax
    rdx = rax;
    // 0x56034ac  mov rcx,r8
    rcx = r8;
loc_56034af:
    // 0x56034af  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_56034b4:
    // 0x56034b4  mov qword ptr [rbp+0x27B0],0
    W64(rbp + 10160, 0);
    // 0x56034bf  mov qword ptr [rbp+0x27B8],0xF
    W64(rbp + 10168, 15);
    // 0x56034ca  mov byte ptr [rbp+0x27A0],0
    W8(rbp + 10144, (uint8_t)0);
    // 0x56034d1  mov rax,[rbp+0x31A0]
    rax = R64(rbp + 12704);
    // 0x56034d8  cmp rax,0x10
    // FLAGS: Cmp rax 16 (size=8)
    cf = (rax < 16) ? 1 : 0;
    zf = ((rax - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 16) & 0x8000000000000000) != 0 && ((rax ^ (rax-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56034dc  jb short 0x5603516
    if (cf) goto loc_5603516;
    // 0x56034de  mov rcx,[rbp+0x3188]
    rcx = R64(rbp + 12680);
    // 0x56034e5  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x56034e9  cmp rdx,0x1000
    // FLAGS: Cmp rdx 4096 (size=8)
    cf = (rdx < 4096) ? 1 : 0;
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4096) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4096)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56034f0  jb short 0x5603511
    if (cf) goto loc_5603511;
    // 0x56034f2  mov r8,[rcx-8]
    r8 = R64(rcx + -8);
    // 0x56034f6  add rcx,0xFFFFFFFFFFFFFFF8
    // FLAGS: rcx + 18446744073709551608 (size=8)
    cf = (rcx + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 18446744073709551608) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+18446744073709551608)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 18446744073709551608);
    // 0x56034fa  sub rcx,r8
    // FLAGS: rcx - r8 (size=8)
    cf = (rcx < r8) ? 1 : 0;
    zf = ((rcx - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ r8) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - r8);
    // 0x56034fd  cmp rcx,0x20
    // FLAGS: Cmp rcx 32 (size=8)
    cf = (rcx < 32) ? 1 : 0;
    zf = ((rcx - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 32) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5603501  jae 0x563E938
    // DECISION: jcc to 0x563e938 outside function
    if (!cf) { /* boundary */ }
    // 0x5603507  add rax,0x28
    // FLAGS: rax + 40 (size=8)
    cf = (rax + 40 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + 40) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + 40) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 40) & 0x8000000000000000) == 0 && ((rax ^ (rax+40)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + 40);
    // 0x560350b  mov rdx,rax
    rdx = rax;
    // 0x560350e  mov rcx,r8
    rcx = r8;
loc_5603511:
    // 0x5603511  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_5603516:
    // 0x5603516  mov rax,[rbp+0x31E0]
    rax = R64(rbp + 12768);
    // 0x560351d  cmp rax,0x10
    // FLAGS: Cmp rax 16 (size=8)
    cf = (rax < 16) ? 1 : 0;
    zf = ((rax - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 16) & 0x8000000000000000) != 0 && ((rax ^ (rax-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5603521  jb short 0x560355B
    if (cf) goto loc_560355b;
    // 0x5603523  mov rcx,[rbp+0x31C8]
    rcx = R64(rbp + 12744);
    // 0x560352a  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x560352e  cmp rdx,0x1000
    // FLAGS: Cmp rdx 4096 (size=8)
    cf = (rdx < 4096) ? 1 : 0;
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4096) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4096)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5603535  jb short 0x5603556
    if (cf) goto loc_5603556;
    // 0x5603537  mov r8,[rcx-8]
    r8 = R64(rcx + -8);
    // 0x560353b  add rcx,0xFFFFFFFFFFFFFFF8
    // FLAGS: rcx + 18446744073709551608 (size=8)
    cf = (rcx + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 18446744073709551608) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+18446744073709551608)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 18446744073709551608);
    // 0x560353f  sub rcx,r8
    // FLAGS: rcx - r8 (size=8)
    cf = (rcx < r8) ? 1 : 0;
    zf = ((rcx - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ r8) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - r8);
    // 0x5603542  cmp rcx,0x20
    // FLAGS: Cmp rcx 32 (size=8)
    cf = (rcx < 32) ? 1 : 0;
    zf = ((rcx - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 32) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5603546  jae 0x563E938
    // DECISION: jcc to 0x563e938 outside function
    if (!cf) { /* boundary */ }
    // 0x560354c  add rax,0x28
    // FLAGS: rax + 40 (size=8)
    cf = (rax + 40 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + 40) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + 40) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 40) & 0x8000000000000000) == 0 && ((rax ^ (rax+40)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + 40);
    // 0x5603550  mov rdx,rax
    rdx = rax;
    // 0x5603553  mov rcx,r8
    rcx = r8;
loc_5603556:
    // 0x5603556  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_560355b:
    // 0x560355b  mov rcx,[rbp+0x2EA0]
    rcx = R64(rbp + 11936);
    // 0x5603562  test rcx,rcx
    // FLAGS: Test rcx rcx (size=8)
    cf = 0; of = 0;
    zf = ((rcx & rcx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx & rcx) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5603565  je short 0x560358C
    if (zf) goto loc_560358c;
    // 0x5603567  lea rax,[rbp+0x2E68]
    rax = rbp + 11880;
    // 0x560356e  cmp rcx,rax
    // FLAGS: Cmp rcx rax (size=8)
    cf = (rcx < rax) ? 1 : 0;
    zf = ((rcx - rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - rax) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ rax) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-rax)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5603571  setne dl
    // UNMODELED: 0x5603571 Setne
    // 0x5603574  mov rax,[rcx]
    rax = R64(rcx);
    // 0x5603577  mov rax,[rax+0x20]
    rax = R64(rax + 32);
    // 0x560357b  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x5603581  mov qword ptr [rbp+0x2EA0],0
    W64(rbp + 11936, 0);
loc_560358c:
    // 0x560358c  mov rax,[rbp+0x2E58]
    rax = R64(rbp + 11864);
    // 0x5603593  cmp rax,0x10
    // FLAGS: Cmp rax 16 (size=8)
    cf = (rax < 16) ? 1 : 0;
    zf = ((rax - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 16) & 0x8000000000000000) != 0 && ((rax ^ (rax-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5603597  jb short 0x56035D1
    if (cf) goto loc_56035d1;
    // 0x5603599  mov rcx,[rbp+0x2E40]
    rcx = R64(rbp + 11840);
    // 0x56035a0  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x56035a4  cmp rdx,0x1000
    // FLAGS: Cmp rdx 4096 (size=8)
    cf = (rdx < 4096) ? 1 : 0;
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4096) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4096)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56035ab  jb short 0x56035CC
    if (cf) goto loc_56035cc;
    // 0x56035ad  mov r8,[rcx-8]
    r8 = R64(rcx + -8);
    // 0x56035b1  add rcx,0xFFFFFFFFFFFFFFF8
    // FLAGS: rcx + 18446744073709551608 (size=8)
    cf = (rcx + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 18446744073709551608) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+18446744073709551608)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 18446744073709551608);
    // 0x56035b5  sub rcx,r8
    // FLAGS: rcx - r8 (size=8)
    cf = (rcx < r8) ? 1 : 0;
    zf = ((rcx - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ r8) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - r8);
    // 0x56035b8  cmp rcx,0x20
    // FLAGS: Cmp rcx 32 (size=8)
    cf = (rcx < 32) ? 1 : 0;
    zf = ((rcx - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 32) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56035bc  jae 0x563E938
    // DECISION: jcc to 0x563e938 outside function
    if (!cf) { /* boundary */ }
    // 0x56035c2  add rax,0x28
    // FLAGS: rax + 40 (size=8)
    cf = (rax + 40 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + 40) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + 40) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 40) & 0x8000000000000000) == 0 && ((rax ^ (rax+40)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + 40);
    // 0x56035c6  mov rdx,rax
    rdx = rax;
    // 0x56035c9  mov rcx,r8
    rcx = r8;
loc_56035cc:
    // 0x56035cc  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_56035d1:
    // 0x56035d1  mov qword ptr [rbp+0x2E50],0
    W64(rbp + 11856, 0);
    // 0x56035dc  mov qword ptr [rbp+0x2E58],0xF
    W64(rbp + 11864, 15);
    // 0x56035e7  mov byte ptr [rbp+0x2E40],0
    W8(rbp + 11840, (uint8_t)0);
    // 0x56035ee  cmp byte ptr [rbp+0x2C80],1
    // FLAGS: Cmp R8(rbp + 11392) 1 (size=1)
    cf = (R8(rbp + 11392) < 1) ? 1 : 0;
    zf = ((R8(rbp + 11392) - 1) & 0xFF) == 0 ? 1 : 0;
    sf = ((R8(rbp + 11392) - 1) & 0x80) != 0 ? 1 : 0;
    of = (((R8(rbp + 11392) ^ 1) & 0x8000000000000000) != 0 && ((R8(rbp + 11392) ^ (R8(rbp + 11392)-1)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56035f5  jne short 0x5603616
    if (!zf) goto loc_5603616;
    // 0x56035f7  cmp qword ptr [rbp+0x2C68],0
    // FLAGS: Cmp R64(rbp + 11368) 0 (size=8)
    cf = (R64(rbp + 11368) < 0) ? 1 : 0;
    zf = ((R64(rbp + 11368) - 0) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(rbp + 11368) - 0) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(rbp + 11368) ^ 0) & 0x8000000000000000) != 0 && ((R64(rbp + 11368) ^ (R64(rbp + 11368)-0)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56035ff  je short 0x5603616
    if (zf) goto loc_5603616;
    // 0x5603601  lea rax,[rbp+0x2C10]
    rax = rbp + 11280;
    // 0x5603608  movdqu [rax+0x58],xmm15
    WXmm(rax + 88, xmm15);
    // 0x560360e  mov qword ptr [rax+0x68],0
    W64(rax + 104, 0);
loc_5603616:
    // 0x5603616  lea rcx,[rbp+0x2C20]
    rcx = rbp + 11296;
    // 0x560361d  call 0x655CEA0
    // DECISION: call to sub_655cea0 (0x655cea0) - not yet lifted; modeled as external call
    rax = raw_call_655cea0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x5603622  mov rax,[rbp+0x2C18]
    rax = R64(rbp + 11288);
    // 0x5603629  cmp rax,0x10
    // FLAGS: Cmp rax 16 (size=8)
    cf = (rax < 16) ? 1 : 0;
    zf = ((rax - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 16) & 0x8000000000000000) != 0 && ((rax ^ (rax-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x560362d  jb short 0x5603667
    if (cf) goto loc_5603667;
    // 0x560362f  mov rcx,[rbp+0x2C00]
    rcx = R64(rbp + 11264);
    // 0x5603636  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x560363a  cmp rdx,0x1000
    // FLAGS: Cmp rdx 4096 (size=8)
    cf = (rdx < 4096) ? 1 : 0;
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4096) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4096)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5603641  jb short 0x5603662
    if (cf) goto loc_5603662;
    // 0x5603643  mov r8,[rcx-8]
    r8 = R64(rcx + -8);
    // 0x5603647  add rcx,0xFFFFFFFFFFFFFFF8
    // FLAGS: rcx + 18446744073709551608 (size=8)
    cf = (rcx + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 18446744073709551608) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+18446744073709551608)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 18446744073709551608);
    // 0x560364b  sub rcx,r8
    // FLAGS: rcx - r8 (size=8)
    cf = (rcx < r8) ? 1 : 0;
    zf = ((rcx - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ r8) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - r8);
    // 0x560364e  cmp rcx,0x20
    // FLAGS: Cmp rcx 32 (size=8)
    cf = (rcx < 32) ? 1 : 0;
    zf = ((rcx - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 32) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5603652  jae 0x563E938
    // DECISION: jcc to 0x563e938 outside function
    if (!cf) { /* boundary */ }
    // 0x5603658  add rax,0x28
    // FLAGS: rax + 40 (size=8)
    cf = (rax + 40 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + 40) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + 40) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 40) & 0x8000000000000000) == 0 && ((rax ^ (rax+40)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + 40);
    // 0x560365c  mov rdx,rax
    rdx = rax;
    // 0x560365f  mov rcx,r8
    rcx = r8;
loc_5603662:
    // 0x5603662  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_5603667:
    // 0x5603667  mov qword ptr [rbp+0x2C10],0
    W64(rbp + 11280, 0);
    // 0x5603672  mov qword ptr [rbp+0x2C18],0xF
    W64(rbp + 11288, 15);
    // 0x560367d  mov byte ptr [rbp+0x2C00],0
    W8(rbp + 11264, (uint8_t)0);
    // 0x5603684  mov rax,[rbp+0x2BD8]
    rax = R64(rbp + 11224);
    // 0x560368b  cmp rax,0x10
    // FLAGS: Cmp rax 16 (size=8)
    cf = (rax < 16) ? 1 : 0;
    zf = ((rax - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 16) & 0x8000000000000000) != 0 && ((rax ^ (rax-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x560368f  jb short 0x56036C9
    if (cf) goto loc_56036c9;
    // 0x5603691  mov rcx,[rbp+0x2BC0]
    rcx = R64(rbp + 11200);
    // 0x5603698  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x560369c  cmp rdx,0x1000
    // FLAGS: Cmp rdx 4096 (size=8)
    cf = (rdx < 4096) ? 1 : 0;
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4096) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4096)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56036a3  jb short 0x56036C4
    if (cf) goto loc_56036c4;
    // 0x56036a5  mov r8,[rcx-8]
    r8 = R64(rcx + -8);
    // 0x56036a9  add rcx,0xFFFFFFFFFFFFFFF8
    // FLAGS: rcx + 18446744073709551608 (size=8)
    cf = (rcx + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 18446744073709551608) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+18446744073709551608)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 18446744073709551608);
    // 0x56036ad  sub rcx,r8
    // FLAGS: rcx - r8 (size=8)
    cf = (rcx < r8) ? 1 : 0;
    zf = ((rcx - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ r8) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - r8);
    // 0x56036b0  cmp rcx,0x20
    // FLAGS: Cmp rcx 32 (size=8)
    cf = (rcx < 32) ? 1 : 0;
    zf = ((rcx - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 32) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56036b4  jae 0x563E938
    // DECISION: jcc to 0x563e938 outside function
    if (!cf) { /* boundary */ }
    // 0x56036ba  add rax,0x28
    // FLAGS: rax + 40 (size=8)
    cf = (rax + 40 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + 40) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + 40) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 40) & 0x8000000000000000) == 0 && ((rax ^ (rax+40)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + 40);
    // 0x56036be  mov rdx,rax
    rdx = rax;
    // 0x56036c1  mov rcx,r8
    rcx = r8;
loc_56036c4:
    // 0x56036c4  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_56036c9:
    // 0x56036c9  mov rax,[rbp+0x3128]
    rax = R64(rbp + 12584);
    // 0x56036d0  cmp rax,0x10
    // FLAGS: Cmp rax 16 (size=8)
    cf = (rax < 16) ? 1 : 0;
    zf = ((rax - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 16) & 0x8000000000000000) != 0 && ((rax ^ (rax-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56036d4  jb short 0x560370E
    if (cf) goto loc_560370e;
    // 0x56036d6  mov rcx,[rbp+0x3110]
    rcx = R64(rbp + 12560);
    // 0x56036dd  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x56036e1  cmp rdx,0x1000
    // FLAGS: Cmp rdx 4096 (size=8)
    cf = (rdx < 4096) ? 1 : 0;
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4096) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4096)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56036e8  jb short 0x5603709
    if (cf) goto loc_5603709;
    // 0x56036ea  mov r8,[rcx-8]
    r8 = R64(rcx + -8);
    // 0x56036ee  add rcx,0xFFFFFFFFFFFFFFF8
    // FLAGS: rcx + 18446744073709551608 (size=8)
    cf = (rcx + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 18446744073709551608) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+18446744073709551608)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 18446744073709551608);
    // 0x56036f2  sub rcx,r8
    // FLAGS: rcx - r8 (size=8)
    cf = (rcx < r8) ? 1 : 0;
    zf = ((rcx - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ r8) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - r8);
    // 0x56036f5  cmp rcx,0x20
    // FLAGS: Cmp rcx 32 (size=8)
    cf = (rcx < 32) ? 1 : 0;
    zf = ((rcx - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 32) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56036f9  jae 0x563E938
    // DECISION: jcc to 0x563e938 outside function
    if (!cf) { /* boundary */ }
    // 0x56036ff  add rax,0x28
    // FLAGS: rax + 40 (size=8)
    cf = (rax + 40 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + 40) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + 40) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 40) & 0x8000000000000000) == 0 && ((rax ^ (rax+40)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + 40);
    // 0x5603703  mov rdx,rax
    rdx = rax;
    // 0x5603706  mov rcx,r8
    rcx = r8;
loc_5603709:
    // 0x5603709  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_560370e:
    // 0x560370e  mov qword ptr [rbp+0x3120],0
    W64(rbp + 12576, 0);
    // 0x5603719  mov qword ptr [rbp+0x3128],0xF
    W64(rbp + 12584, 15);
    // 0x5603724  mov byte ptr [rbp+0x3110],0
    W8(rbp + 12560, (uint8_t)0);
    // 0x560372b  cmp byte ptr [rbp+0x2F50],1
    // FLAGS: Cmp R8(rbp + 12112) 1 (size=1)
    cf = (R8(rbp + 12112) < 1) ? 1 : 0;
    zf = ((R8(rbp + 12112) - 1) & 0xFF) == 0 ? 1 : 0;
    sf = ((R8(rbp + 12112) - 1) & 0x80) != 0 ? 1 : 0;
    of = (((R8(rbp + 12112) ^ 1) & 0x8000000000000000) != 0 && ((R8(rbp + 12112) ^ (R8(rbp + 12112)-1)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5603732  jne 0x5602570
    // DECISION: jcc to 0x5602570 outside function
    if (!zf) { /* boundary */ }
    // 0x5603738  cmp qword ptr [rbp+0x2F38],0
    // FLAGS: Cmp R64(rbp + 12088) 0 (size=8)
    cf = (R64(rbp + 12088) < 0) ? 1 : 0;
    zf = ((R64(rbp + 12088) - 0) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(rbp + 12088) - 0) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(rbp + 12088) ^ 0) & 0x8000000000000000) != 0 && ((R64(rbp + 12088) ^ (R64(rbp + 12088)-0)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5603740  je 0x5602570
    // DECISION: jcc to 0x5602570 outside function
    if (zf) { /* boundary */ }
    // 0x5603746  lea rax,[rbp+0x3108]
    rax = rbp + 12552;
    // 0x560374d  movdqu [rax-0x1D0],xmm15
    WXmm(rax + -464, xmm15);
    // 0x5603756  mov qword ptr [rax-0x1C0],0
    W64(rax + -448, 0);
    // 0x5603761  jmp 0x5602570
    // DECISION: jmp to sub_5602570 (0x5602570) outside function
    // goto boundary_5602570;
    // 0x5603766  mov rcx,r14
    rcx = r14;
    // 0x5603769  call 0x9BC830
    // DECISION: call to sub_9bc830 (0x9bc830) - not yet lifted; modeled as external call
    rax = raw_call_9bc830(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x560376e  nop
    // nop
    // 0x560376f  jmp 0x5602A4C
    // DECISION: jmp to sub_5602a4c (0x5602a4c) outside function
    // goto boundary_5602a4c;
    // 0x5603774  mov rcx,r14
    rcx = r14;
    // 0x5603777  call 0x9BC830
    // DECISION: call to sub_9bc830 (0x9bc830) - not yet lifted; modeled as external call
    rax = raw_call_9bc830(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x560377c  nop
    // nop
    // 0x560377d  xor r12d,r12d
    // FLAGS: r12 ^ (uint32_t)r12 (size=4)
    cf = 0; of = 0;
    zf = ((r12 ^ (uint32_t)r12) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r12 ^ (uint32_t)r12) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r12 = (uint64_t)(uint32_t)((r12 ^ (uint32_t)r12));
    // 0x5603780  jmp 0x5602A7A
    // DECISION: jmp to sub_5602a7a (0x5602a7a) outside function
    // goto boundary_5602a7a;
    // 0x5603785  nop [rax+rax]
    // nop
    // 0x5603790  mov rax,[rbp+0x2390]
    rax = R64(rbp + 9104);
    // 0x5603797  cmp rax,0x10
    // FLAGS: Cmp rax 16 (size=8)
    cf = (rax < 16) ? 1 : 0;
    zf = ((rax - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 16) & 0x8000000000000000) != 0 && ((rax ^ (rax-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x560379b  jb 0x560249F
    // DECISION: jcc to 0x560249f outside function
    if (cf) { /* boundary */ }
    // 0x56037a1  mov rcx,[rbp+0x2378]
    rcx = R64(rbp + 9080);
    // 0x56037a8  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x56037ac  cmp rdx,0x1000
    // FLAGS: Cmp rdx 4096 (size=8)
    cf = (rdx < 4096) ? 1 : 0;
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4096) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4096)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56037b3  jb 0x560249A
    // DECISION: jcc to 0x560249a outside function
    if (cf) { /* boundary */ }
    // 0x56037b9  mov r8,[rcx-8]
    r8 = R64(rcx + -8);
    // 0x56037bd  add rcx,0xFFFFFFFFFFFFFFF8
    // FLAGS: rcx + 18446744073709551608 (size=8)
    cf = (rcx + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 18446744073709551608) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+18446744073709551608)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 18446744073709551608);
    // 0x56037c1  sub rcx,r8
    // FLAGS: rcx - r8 (size=8)
    cf = (rcx < r8) ? 1 : 0;
    zf = ((rcx - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ r8) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - r8);
    // 0x56037c4  cmp rcx,0x20
    // FLAGS: Cmp rcx 32 (size=8)
    cf = (rcx < 32) ? 1 : 0;
    zf = ((rcx - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 32) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56037c8  jb 0x5602490
    // DECISION: jcc to 0x5602490 outside function
    if (cf) { /* boundary */ }
    // 0x56037ce  jmp 0x563E938
    // DECISION: jmp to sub_563e938 (0x563e938) outside function
    // goto boundary_563e938;
    // 0x56037d3  mov rax,[rbp+0x3170]
    rax = R64(rbp + 12656);
    // 0x56037da  cmp rax,0x10
    // FLAGS: Cmp rax 16 (size=8)
    cf = (rax < 16) ? 1 : 0;
    zf = ((rax - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 16) & 0x8000000000000000) != 0 && ((rax ^ (rax-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56037de  jb short 0x5603818
    if (cf) goto loc_5603818;
    // 0x56037e0  mov rcx,[rbp+0x3158]
    rcx = R64(rbp + 12632);
    // 0x56037e7  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x56037eb  cmp rdx,0x1000
    // FLAGS: Cmp rdx 4096 (size=8)
    cf = (rdx < 4096) ? 1 : 0;
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4096) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4096)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56037f2  jb short 0x5603813
    if (cf) goto loc_5603813;
    // 0x56037f4  mov r8,[rcx-8]
    r8 = R64(rcx + -8);
    // 0x56037f8  add rcx,0xFFFFFFFFFFFFFFF8
    // FLAGS: rcx + 18446744073709551608 (size=8)
    cf = (rcx + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 18446744073709551608) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+18446744073709551608)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 18446744073709551608);
    // 0x56037fc  sub rcx,r8
    // FLAGS: rcx - r8 (size=8)
    cf = (rcx < r8) ? 1 : 0;
    zf = ((rcx - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ r8) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - r8);
    // 0x56037ff  cmp rcx,0x20
    // FLAGS: Cmp rcx 32 (size=8)
    cf = (rcx < 32) ? 1 : 0;
    zf = ((rcx - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 32) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5603803  jae 0x563E938
    // DECISION: jcc to 0x563e938 outside function
    if (!cf) { /* boundary */ }
    // 0x5603809  add rax,0x28
    // FLAGS: rax + 40 (size=8)
    cf = (rax + 40 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + 40) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + 40) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 40) & 0x8000000000000000) == 0 && ((rax ^ (rax+40)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + 40);
    // 0x560380d  mov rdx,rax
    rdx = rax;
    // 0x5603810  mov rcx,r8
    rcx = r8;
loc_5603813:
    // 0x5603813  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_5603818:
    // 0x5603818  mov rax,[rbp+0x2ED8]
    rax = R64(rbp + 11992);
    // 0x560381f  cmp rax,0x10
    // FLAGS: Cmp rax 16 (size=8)
    cf = (rax < 16) ? 1 : 0;
    zf = ((rax - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 16) & 0x8000000000000000) != 0 && ((rax ^ (rax-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5603823  jb short 0x560385D
    if (cf) goto loc_560385d;
    // 0x5603825  mov rcx,[rbp+0x2EC0]
    rcx = R64(rbp + 11968);
    // 0x560382c  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x5603830  cmp rdx,0x1000
    // FLAGS: Cmp rdx 4096 (size=8)
    cf = (rdx < 4096) ? 1 : 0;
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4096) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4096)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5603837  jb short 0x5603858
    if (cf) goto loc_5603858;
    // 0x5603839  mov r8,[rcx-8]
    r8 = R64(rcx + -8);
    // 0x560383d  add rcx,0xFFFFFFFFFFFFFFF8
    // FLAGS: rcx + 18446744073709551608 (size=8)
    cf = (rcx + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 18446744073709551608) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+18446744073709551608)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 18446744073709551608);
    // 0x5603841  sub rcx,r8
    // FLAGS: rcx - r8 (size=8)
    cf = (rcx < r8) ? 1 : 0;
    zf = ((rcx - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ r8) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - r8);
    // 0x5603844  cmp rcx,0x20
    // FLAGS: Cmp rcx 32 (size=8)
    cf = (rcx < 32) ? 1 : 0;
    zf = ((rcx - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 32) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5603848  jae 0x563E938
    // DECISION: jcc to 0x563e938 outside function
    if (!cf) { /* boundary */ }
    // 0x560384e  add rax,0x28
    // FLAGS: rax + 40 (size=8)
    cf = (rax + 40 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + 40) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + 40) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 40) & 0x8000000000000000) == 0 && ((rax ^ (rax+40)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + 40);
    // 0x5603852  mov rdx,rax
    rdx = rax;
    // 0x5603855  mov rcx,r8
    rcx = r8;
loc_5603858:
    // 0x5603858  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_560385d:
    // 0x560385d  mov qword ptr [rbp+0x2EC8],0
    W64(rbp + 11976, 0);
    // 0x5603868  mov qword ptr [rbp+0x2ED0],7
    W64(rbp + 11984, 7);
    // 0x5603873  mov qword ptr [rbp+0x2ED8],0xF
    W64(rbp + 11992, 15);
    // 0x560387e  mov dword ptr [rbp+0x2EC0],0x70657250
    W32(rbp + 11968, (uint32_t)1885696592);
    // 0x5603888  mov dword ptr [rbp+0x2EC3],0x73736170
    W32(rbp + 11971, (uint32_t)1936941424);
    // 0x5603892  mov byte ptr [rbp+0x2EC7],0
    W8(rbp + 11975, (uint8_t)0);
    // 0x5603899  movdqa [rbp+0x3160],xmm15
    WXmm(rbp + 12640, xmm15);
    // 0x56038a2  movdqa [rbp+0x3150],xmm15
    WXmm(rbp + 12624, xmm15);
    // 0x56038ab  mov qword ptr [rbp+0x3170],0xF
    W64(rbp + 12656, 15);
    // 0x56038b6  mov qword ptr [rbp+0x3178],0
    W64(rbp + 12664, 0);
    // 0x56038c1  mov edx,0x18
    rdx = (uint64_t)(uint32_t)(24);
    // 0x56038c6  lea rcx,[rbp+0x3158]
    rcx = rbp + 12632;
    // 0x56038cd  lea r9,[0xF52CF33]
    r9 = 257085235;
    // 0x56038d4  call 0x9D6D0
    // DECISION: call to sub_9d6d0 (0x9d6d0) - not yet lifted; modeled as external call
    rax = raw_call_9d6d0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x56038d9  nop
    // nop
    // 0x56038da  mov rax,0x39259D14F69CF169
    rax = 4117870147662573929;
    // 0x56038e4  mov [rbp+0x3150],rax
    W64(rbp + 12624, rax);
    // 0x56038eb  mov r15,[rbp+0x21B8]
    r15 = R64(rbp + 8632);
    // 0x56038f2  mov rax,[rbp+0x21C0]
    rax = R64(rbp + 8640);
    // 0x56038f9  mov [rbp+0x3250],rax
    W64(rbp + 12880, rax);
    // 0x5603900  jmp short 0x5603926
    goto loc_5603926;
    // 0x5603902  nop [rax+rax]
    // nop
loc_5603910:
    // 0x5603910  add rax,0x28
    // FLAGS: rax + 40 (size=8)
    cf = (rax + 40 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + 40) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + 40) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 40) & 0x8000000000000000) == 0 && ((rax ^ (rax+40)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + 40);
    // 0x5603914  mov rdx,rax
    rdx = rax;
    // 0x5603917  mov rcx,r8
    rcx = r8;
loc_560391a:
    // 0x560391a  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_560391f:
    // 0x560391f  add r15,0x290
    // FLAGS: r15 + 656 (size=8)
    cf = (r15 + 656 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((r15 + 656) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r15 + 656) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r15 ^ 656) & 0x8000000000000000) == 0 && ((r15 ^ (r15+656)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r15 = (r15 + 656);
loc_5603926:
    // 0x5603926  cmp r15,[rbp+0x3250]
    // FLAGS: Cmp r15 R64(rbp + 12880) (size=8)
    cf = (r15 < R64(rbp + 12880)) ? 1 : 0;
    zf = ((r15 - R64(rbp + 12880)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r15 - R64(rbp + 12880)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r15 ^ R64(rbp + 12880)) & 0x8000000000000000) != 0 && ((r15 ^ (r15-R64(rbp + 12880))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x560392d  je 0x5604C63
    if (zf) goto loc_5604c63;
    // 0x5603933  lea rax,[r15+0x240]
    rax = r15 + 576;
    // 0x560393a  mov r8,[rbp+0x21B0]
    r8 = R64(rbp + 8624);
    // 0x5603941  mov [rbp+0x2C00],rax
    W64(rbp + 11264, rax);
    // 0x5603948  mov rax,[r8+0xA78]
    rax = R64(r8 + 2680);
    // 0x560394f  add r8,0x9D0
    // FLAGS: r8 + 2512 (size=8)
    cf = (r8 + 2512 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((r8 + 2512) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r8 + 2512) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r8 ^ 2512) & 0x8000000000000000) == 0 && ((r8 ^ (r8+2512)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r8 = (r8 + 2512);
    // 0x5603956  mov rdx,[rax]
    rdx = R64(rax);
    // 0x5603959  add rdx,0x40
    // FLAGS: rdx + 64 (size=8)
    cf = (rdx + 64 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rdx + 64) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx + 64) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 64) & 0x8000000000000000) == 0 && ((rdx ^ (rdx+64)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rdx = (rdx + 64);
    // 0x560395d  lea rax,[rbp+0x2EF0]
    rax = rbp + 12016;
    // 0x5603964  mov [rsp+0x20],rax
    W64(rsp + 32, rax);
    // 0x5603969  lea rcx,[rbp+0x27A0]
    rcx = rbp + 10144;
    // 0x5603970  lea r9,[rbp+0x2C00]
    r9 = rbp + 11264;
    // 0x5603977  call 0x56C5950
    // DECISION: call to sub_56c5950 (0x56c5950) - not yet lifted; modeled as external call
    rax = raw_call_56c5950(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x560397c  nop
    // nop
    // 0x560397d  mov rsi,[rbp+0x27B8]
    rsi = R64(rbp + 10168);
    // 0x5603984  mov r14,[rbp+0x27B0]
    r14 = R64(rbp + 10160);
    // 0x560398b  mov rax,[rbp+0x27A8]
    rax = R64(rbp + 10152);
    // 0x5603992  mov [rbp+0x3140],rax
    W64(rbp + 12608, rax);
    // 0x5603999  movaps xmm7,[rbp+0x27A0]
    xmm7 = RXmm(rbp + 10144);
    // 0x56039a0  lea rcx,[rbp+0x2370]
    rcx = rbp + 9072;
    // 0x56039a7  lea rdx,[rbp+0x3158]
    rdx = rbp + 12632;
    // 0x56039ae  call 0x76A8A0
    // DECISION: call to sub_76a8a0 (0x76a8a0) - not yet lifted; modeled as external call
    rax = raw_call_76a8a0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x56039b3  nop
    // nop
    // 0x56039b4  mov rax,rsi
    rax = rsi;
    // 0x56039b7  sub rax,r14
    // FLAGS: rax - r14 (size=8)
    cf = (rax < r14) ? 1 : 0;
    zf = ((rax - r14) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - r14) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ r14) & 0x8000000000000000) != 0 && ((rax ^ (rax-r14)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax - r14);
    // 0x56039ba  mov [rbp+0x3240],rax
    W64(rbp + 12864, rax);
    // 0x56039c1  mov rcx,rax
    rcx = rax;
    // 0x56039c4  sar rcx,3
    // SHIFT flags approximate
    cf = 0; // approximate
    rcx = (rcx >> 3);
    // 0x56039c8  mov rax,0xAAAAAAAAAAAAAAAB
    rax = 12297829382473034411;
    // 0x56039d2  imul rcx,rax
    rcx = (rcx * rax);
    cf = of = 0; // approximate
    // 0x56039d6  mov [rbp+0x31F0],rcx
    W64(rbp + 12784, rcx);
    // 0x56039dd  mov rdi,r14
    rdi = r14;
    // 0x56039e0  mov [rbp+0x3210],rsi
    W64(rbp + 12816, rsi);
    // 0x56039e7  mov [rbp+0x3200],r14
    W64(rbp + 12800, r14);
    // 0x56039ee  jmp short 0x5603A0B
    goto loc_5603a0b;
loc_56039f0:
    // 0x56039f0  mov rax,[rbp+0x3220]
    rax = R64(rbp + 12832);
    // 0x56039f7  lea rax,[rax+rax*2]
    rax = rax + (rax * 2);
    // 0x56039fb  lea rdi,[rdi+rax*8]
    rdi = rdi + (rax * 8);
    // 0x56039ff  lea rcx,[rbp+0x2EF0]
    rcx = rbp + 12016;
    // 0x5603a06  call 0x655CEA0
    // DECISION: call to sub_655cea0 (0x655cea0) - not yet lifted; modeled as external call
    rax = raw_call_655cea0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_5603a0b:
    // 0x5603a0b  cmp rdi,rsi
    // FLAGS: Cmp rdi rsi (size=8)
    cf = (rdi < rsi) ? 1 : 0;
    zf = ((rdi - rsi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi - rsi) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdi ^ rsi) & 0x8000000000000000) != 0 && ((rdi ^ (rdi-rsi)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5603a0e  je 0x5604C20
    if (zf) goto loc_5604c20;
    // 0x5603a14  mov rcx,rsi
    rcx = rsi;
    // 0x5603a17  sub rcx,rdi
    // FLAGS: rcx - rdi (size=8)
    cf = (rcx < rdi) ? 1 : 0;
    zf = ((rcx - rdi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - rdi) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ rdi) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-rdi)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - rdi);
    // 0x5603a1a  sar rcx,3
    // SHIFT flags approximate
    cf = 0; // approximate
    rcx = (rcx >> 3);
    // 0x5603a1e  mov rax,0xAAAAAAAAAAAAAAAB
    rax = 12297829382473034411;
    // 0x5603a28  imul rcx,rax
    rcx = (rcx * rax);
    cf = of = 0; // approximate
    // 0x5603a2c  cmp rcx,0x200
    // FLAGS: Cmp rcx 512 (size=8)
    cf = (rcx < 512) ? 1 : 0;
    zf = ((rcx - 512) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 512) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 512) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-512)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5603a33  mov eax,0x200
    rax = (uint64_t)(uint32_t)(512);
    // 0x5603a38  cmovae rcx,rax
    // UNMODELED: 0x5603a38 Cmovae
    // 0x5603a3c  mov [rbp+0x3220],rcx
    W64(rbp + 12832, rcx);
    // 0x5603a43  mov rax,[r15+0x258]
    rax = R64(r15 + 600);
    // 0x5603a4a  mov [rbp+0x2EF0],rax
    W64(rbp + 12016, rax);
    // 0x5603a51  lea rax,[rbp+0x2EF8]
    rax = rbp + 12024;
    // 0x5603a58  movdqu [rax],xmm15
    WXmm(rax, xmm15);
    // 0x5603a5d  mov rax,[r15+0x268]
    rax = R64(r15 + 616);
    // 0x5603a64  test rax,rax
    // FLAGS: Test rax rax (size=8)
    cf = 0; of = 0;
    zf = ((rax & rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax & rax) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5603a67  je short 0x5603A80
    if (zf) goto loc_5603a80;
    // 0x5603a69  lock inc dword ptr [rax+8]
    // FLAGS: Inc (size=4)
    zf = ((R32(rax + 8) + 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rax + 8) + 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rax + 8) == 0x7FFFFFFF) ? 1 : 0;
    cf = 0; // INC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rax + 8, (R32(rax + 8) + 1));
    // 0x5603a6d  mov rax,[r15+0x268]
    rax = R64(r15 + 616);
    // 0x5603a74  jmp short 0x5603A82
    goto loc_5603a82;
    // 0x5603a76  nop [rax+rax]
    // nop
loc_5603a80:
    // 0x5603a80  xor eax,eax
    // FLAGS: rax ^ (uint32_t)rax (size=4)
    cf = 0; of = 0;
    zf = ((rax ^ (uint32_t)rax) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax ^ (uint32_t)rax) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax ^ (uint32_t)rax));
loc_5603a82:
    // 0x5603a82  mov rcx,[r15+0x260]
    rcx = R64(r15 + 608);
    // 0x5603a89  mov [rbp+0x2EF8],rcx
    W64(rbp + 12024, rcx);
    // 0x5603a90  mov [rbp+0x2F00],rax
    W64(rbp + 12032, rax);
    // 0x5603a97  lea rax,[rbp+0x3108]
    rax = rbp + 12552;
    // 0x5603a9e  movdqu [rax-0x200],xmm15
    WXmm(rax + -512, xmm15);
    // 0x5603aa7  mov qword ptr [rax-0x1F0],0
    W64(rax + -496, 0);
    // 0x5603ab2  mov byte ptr [rbp+0x2F20],1
    W8(rbp + 12064, (uint8_t)1);
    // 0x5603ab9  mov byte ptr [rbp+0x2F50],0
    W8(rbp + 12112, (uint8_t)0);
    // 0x5603ac0  movups [rbp+0x2F28],xmm7
    WXmm(rbp + 12072, xmm7);
    // 0x5603ac7  movdqu [rax-0x1D0],xmm15
    WXmm(rax + -464, xmm15);
    // 0x5603ad0  mov qword ptr [rax-0x1C0],0
    W64(rax + -448, 0);
    // 0x5603adb  cmp rsi,r14
    // FLAGS: Cmp rsi r14 (size=8)
    cf = (rsi < r14) ? 1 : 0;
    zf = ((rsi - r14) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rsi - r14) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rsi ^ r14) & 0x8000000000000000) != 0 && ((rsi ^ (rsi-r14)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5603ade  je 0x5603BA5
    if (zf) goto loc_5603ba5;
    // 0x5603ae4  mov rax,0xAAAAAAAAAAAAAAB
    rax = 768614336404564651;
    // 0x5603aee  cmp [rbp+0x31F0],rax
    // FLAGS: Cmp R64(rbp + 12784) rax (size=8)
    cf = (R64(rbp + 12784) < rax) ? 1 : 0;
    zf = ((R64(rbp + 12784) - rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(rbp + 12784) - rax) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(rbp + 12784) ^ rax) & 0x8000000000000000) != 0 && ((R64(rbp + 12784) ^ (R64(rbp + 12784)-rax)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5603af5  jae 0x563E97C
    // DECISION: jcc to 0x563e97c outside function
    if (!cf) { /* boundary */ }
    // 0x5603afb  mov rax,[rbp+0x3140]
    rax = R64(rbp + 12608);
    // 0x5603b02  mov rcx,[rax]
    rcx = R64(rax);
    // 0x5603b05  mov r9d,1
    r9 = (uint64_t)(uint32_t)(1);
    // 0x5603b0b  lea rdx,[rbp+0x27A0]
    rdx = rbp + 10144;
    // 0x5603b12  mov r8,[rbp+0x3240]
    r8 = R64(rbp + 12864);
    // 0x5603b19  call 0xA78940
    // DECISION: call to sub_a78940 (0xa78940) - not yet lifted; modeled as external call
    rax = raw_call_a78940(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x5603b1e  nop
    // nop
    // 0x5603b1f  mov rsi,[rbp+0x27B0]
    rsi = R64(rbp + 10160);
    // 0x5603b26  mov rax,[rbp+0x27A0]
    rax = R64(rbp + 10144);
    // 0x5603b2d  mov r12,[rbp+0x27A8]
    r12 = R64(rbp + 10152);
    // 0x5603b34  mov rbx,[rax]
    rbx = R64(rax);
    // 0x5603b37  test r12,r12
    // FLAGS: Test r12 r12 (size=8)
    cf = 0; of = 0;
    zf = ((r12 & r12) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r12 & r12) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5603b3a  je short 0x5603B70
    if (zf) goto loc_5603b70;
    // 0x5603b3c  lock dec dword ptr [r12+8]
    // FLAGS: Dec (size=4)
    zf = ((R32(r12 + 8) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(r12 + 8) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(r12 + 8) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(r12 + 8, (R32(r12 + 8) - 1));
    // 0x5603b42  jne short 0x5603B70
    if (!zf) goto loc_5603b70;
    // 0x5603b44  mov rax,[r12]
    rax = R64(r12);
    // 0x5603b48  mov rax,[rax]
    rax = R64(rax);
    // 0x5603b4b  mov rcx,r12
    rcx = r12;
    // 0x5603b4e  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x5603b54  lock dec dword ptr [r12+0xC]
    // FLAGS: Dec (size=4)
    zf = ((R32(r12 + 12) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(r12 + 12) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(r12 + 12) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(r12 + 12, (R32(r12 + 12) - 1));
    // 0x5603b5a  jne short 0x5603B70
    if (!zf) goto loc_5603b70;
    // 0x5603b5c  mov rax,[r12]
    rax = R64(r12);
    // 0x5603b60  mov rax,[rax+8]
    rax = R64(rax + 8);
    // 0x5603b64  mov rcx,r12
    rcx = r12;
    // 0x5603b67  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x5603b6d  nop [rax]
    // nop
loc_5603b70:
    // 0x5603b70  add rbx,rsi
    // FLAGS: rbx + rsi (size=8)
    cf = (rbx + rsi > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rbx + rsi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rbx + rsi) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rbx ^ rsi) & 0x8000000000000000) == 0 && ((rbx ^ (rbx+rsi)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rbx = (rbx + rsi);
    // 0x5603b73  mov [rbp+0x2F38],rbx
    W64(rbp + 12088, rbx);
    // 0x5603b7a  mov [rbp+0x2F40],rbx
    W64(rbp + 12096, rbx);
    // 0x5603b81  mov r8,[rbp+0x3240]
    r8 = R64(rbp + 12864);
    // 0x5603b88  lea rsi,[rbx+r8]
    rsi = rbx + r8;
    // 0x5603b8c  mov [rbp+0x2F48],rsi
    W64(rbp + 12104, rsi);
    // 0x5603b93  mov rcx,rbx
    rcx = rbx;
    // 0x5603b96  mov rdx,r14
    rdx = r14;
    // 0x5603b99  call 0xEEC6DE0
    // DECISION: call to sub_eec6de0 (0xeec6de0) - not yet lifted; modeled as external call
    rax = raw_call_eec6de0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x5603b9e  mov [rbp+0x2F40],rsi
    W64(rbp + 12096, rsi);
loc_5603ba5:
    // 0x5603ba5  mov rax,rdi
    rax = rdi;
    // 0x5603ba8  sub rax,r14
    // FLAGS: rax - r14 (size=8)
    cf = (rax < r14) ? 1 : 0;
    zf = ((rax - r14) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - r14) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ r14) & 0x8000000000000000) != 0 && ((rax ^ (rax-r14)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax - r14);
    // 0x5603bab  sar rax,3
    // SHIFT flags approximate
    cf = 0; // approximate
    rax = (rax >> 3);
    // 0x5603baf  mov rcx,0xAAAAAAAAAAAAAAAB
    rcx = 12297829382473034411;
    // 0x5603bb9  imul rax,rcx
    rax = (rax * rcx);
    cf = of = 0; // approximate
    // 0x5603bbd  mov byte ptr [rbp+0x2F50],1
    W8(rbp + 12112, (uint8_t)1);
    // 0x5603bc4  mov [rbp+0x2F58],rax
    W64(rbp + 12120, rax);
    // 0x5603bcb  movups xmm0,[r15+0x118]
    xmm0 = RXmm(r15 + 280);
    // 0x5603bd3  movups [rbp+0x2F68],xmm0
    WXmm(rbp + 12136, xmm0);
    // 0x5603bda  movups xmm0,[r15+0x128]
    xmm0 = RXmm(r15 + 296);
    // 0x5603be2  movups [rbp+0x2F78],xmm0
    WXmm(rbp + 12152, xmm0);
    // 0x5603be9  movups xmm0,[r15+0x138]
    xmm0 = RXmm(r15 + 312);
    // 0x5603bf1  movups [rbp+0x2F88],xmm0
    WXmm(rbp + 12168, xmm0);
    // 0x5603bf8  movups xmm0,[r15+0x148]
    xmm0 = RXmm(r15 + 328);
    // 0x5603c00  movups [rbp+0x2F98],xmm0
    WXmm(rbp + 12184, xmm0);
    // 0x5603c07  movups xmm0,[r15+0x158]
    xmm0 = RXmm(r15 + 344);
    // 0x5603c0f  movups [rbp+0x2FA8],xmm0
    WXmm(rbp + 12200, xmm0);
    // 0x5603c16  movups xmm0,[r15+0x168]
    xmm0 = RXmm(r15 + 360);
    // 0x5603c1e  movups [rbp+0x2FB8],xmm0
    WXmm(rbp + 12216, xmm0);
    // 0x5603c25  movups xmm0,[r15+0x178]
    xmm0 = RXmm(r15 + 376);
    // 0x5603c2d  movups [rbp+0x2FC8],xmm0
    WXmm(rbp + 12232, xmm0);
    // 0x5603c34  movups xmm0,[r15+0x188]
    xmm0 = RXmm(r15 + 392);
    // 0x5603c3c  movups [rbp+0x2FD8],xmm0
    WXmm(rbp + 12248, xmm0);
    // 0x5603c43  lea rdx,[r15+0x198]
    rdx = r15 + 408;
    // 0x5603c4a  mov eax,[rdx+0x10]
    rax = (uint64_t)(uint32_t)(R32(rdx + 16));
    // 0x5603c4d  lea rcx,[rbp+0x3108]
    rcx = rbp + 12552;
    // 0x5603c54  mov [rcx-0x110],eax
    W32(rcx + -272, (uint32_t)rax);
    // 0x5603c5a  movups xmm0,[rdx]
    xmm0 = RXmm(rdx);
    // 0x5603c5d  movups [rcx-0x120],xmm0
    WXmm(rcx + -288, xmm0);
    // 0x5603c64  movups xmm0,[r15+0x1AC]
    xmm0 = RXmm(r15 + 428);
    // 0x5603c6c  movups [rbp+0x2FFC],xmm0
    WXmm(rbp + 12284, xmm0);
    // 0x5603c73  movups xmm0,[r15+0x1BC]
    xmm0 = RXmm(r15 + 444);
    // 0x5603c7b  movups [rbp+0x300C],xmm0
    WXmm(rbp + 12300, xmm0);
    // 0x5603c82  movups xmm0,[r15+0x1CC]
    xmm0 = RXmm(r15 + 460);
    // 0x5603c8a  movups [rbp+0x301C],xmm0
    WXmm(rbp + 12316, xmm0);
    // 0x5603c91  movups xmm0,[r15+0x1DC]
    xmm0 = RXmm(r15 + 476);
    // 0x5603c99  movups [rbp+0x302C],xmm0
    WXmm(rbp + 12332, xmm0);
    // 0x5603ca0  movups xmm0,[r15+0x1EC]
    xmm0 = RXmm(r15 + 492);
    // 0x5603ca8  movups [rbp+0x303C],xmm0
    WXmm(rbp + 12348, xmm0);
    // 0x5603caf  movups xmm0,[r15+0x1FC]
    xmm0 = RXmm(r15 + 508);
    // 0x5603cb7  movups [rbp+0x304C],xmm0
    WXmm(rbp + 12364, xmm0);
    // 0x5603cbe  movups xmm0,[r15+0x20C]
    xmm0 = RXmm(r15 + 524);
    // 0x5603cc6  movups [rbp+0x305C],xmm0
    WXmm(rbp + 12380, xmm0);
    // 0x5603ccd  movups xmm0,[r15+0x21C]
    xmm0 = RXmm(r15 + 540);
    // 0x5603cd5  movups [rbp+0x306C],xmm0
    WXmm(rbp + 12396, xmm0);
    // 0x5603cdc  lea rax,[r15+0x22C]
    rax = r15 + 556;
    // 0x5603ce3  movups xmm0,[rax]
    xmm0 = RXmm(rax);
    // 0x5603ce6  movups [rcx-0x8C],xmm0
    WXmm(rcx + -140, xmm0);
    // 0x5603ced  mov byte ptr [rbp+0x3104],0
    W8(rbp + 12548, (uint8_t)0);
    // 0x5603cf4  cmp byte ptr [rbp+0x2248],1
    // FLAGS: Cmp R8(rbp + 8776) 1 (size=1)
    cf = (R8(rbp + 8776) < 1) ? 1 : 0;
    zf = ((R8(rbp + 8776) - 1) & 0xFF) == 0 ? 1 : 0;
    sf = ((R8(rbp + 8776) - 1) & 0x80) != 0 ? 1 : 0;
    of = (((R8(rbp + 8776) ^ 1) & 0x8000000000000000) != 0 && ((R8(rbp + 8776) ^ (R8(rbp + 8776)-1)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5603cfb  jne 0x5603D8A
    if (!zf) goto loc_5603d8a;
    // 0x5603d01  lea rax,[rbp+0x2108]
    rax = rbp + 8456;
    // 0x5603d08  movups xmm0,[rax+0xC8]
    xmm0 = RXmm(rax + 200);
    // 0x5603d0f  movups xmm1,[rax+0xD8]
    xmm1 = RXmm(rax + 216);
    // 0x5603d16  movups [rcx-0x6C],xmm1
    WXmm(rcx + -108, xmm1);
    // 0x5603d1a  movups [rcx-0x7C],xmm0
    WXmm(rcx + -124, xmm0);
    // 0x5603d1e  mov byte ptr [rbp+0x30C0],0
    W8(rbp + 12480, (uint8_t)0);
    // 0x5603d25  cmp byte ptr [rbp+0x2204],1
    // FLAGS: Cmp R8(rbp + 8708) 1 (size=1)
    cf = (R8(rbp + 8708) < 1) ? 1 : 0;
    zf = ((R8(rbp + 8708) - 1) & 0xFF) == 0 ? 1 : 0;
    sf = ((R8(rbp + 8708) - 1) & 0x80) != 0 ? 1 : 0;
    of = (((R8(rbp + 8708) ^ 1) & 0x8000000000000000) != 0 && ((R8(rbp + 8708) ^ (R8(rbp + 8708)-1)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5603d2c  jne short 0x5603D50
    if (!zf) goto loc_5603d50;
    // 0x5603d2e  movzx eax,byte ptr [rbp+0x21F0]
    rax = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 8688)));
    // 0x5603d35  mov [rbp+0x30AC],al
    W8(rbp + 12460, (uint8_t)rax);
    // 0x5603d3b  movups xmm0,[rbp+0x21F4]
    xmm0 = RXmm(rbp + 8692);
    // 0x5603d42  movaps [rbp+0x30B0],xmm0
    WXmm(rbp + 12464, xmm0);
    // 0x5603d49  mov byte ptr [rbp+0x30C0],1
    W8(rbp + 12480, (uint8_t)1);
loc_5603d50:
    // 0x5603d50  lea rax,[rbp+0x2108]
    rax = rbp + 8456;
    // 0x5603d57  movups xmm0,[rax+0x100]
    xmm0 = RXmm(rax + 256);
    // 0x5603d5e  movups xmm1,[rax+0x110]
    xmm1 = RXmm(rax + 272);
    // 0x5603d65  movups xmm2,[rax+0x120]
    xmm2 = RXmm(rax + 288);
    // 0x5603d6c  movups xmm3,[rax+0x12E]
    xmm3 = RXmm(rax + 302);
    // 0x5603d73  movups [rcx-0x16],xmm3
    WXmm(rcx + -22, xmm3);
    // 0x5603d77  movups [rcx-0x24],xmm2
    WXmm(rcx + -36, xmm2);
    // 0x5603d7b  movups [rcx-0x34],xmm1
    WXmm(rcx + -52, xmm1);
    // 0x5603d7f  movups [rcx-0x44],xmm0
    WXmm(rcx + -68, xmm0);
    // 0x5603d83  mov byte ptr [rbp+0x3104],1
    W8(rbp + 12548, (uint8_t)1);
loc_5603d8a:
    // 0x5603d8a  mov rax,[rbp+0x2F58]
    rax = R64(rbp + 12120);
    // 0x5603d91  add rax,[rbp+0x3220]
    // FLAGS: rax + R64(rbp + 12832) (size=8)
    cf = (rax + R64(rbp + 12832) > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + R64(rbp + 12832)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + R64(rbp + 12832)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ R64(rbp + 12832)) & 0x8000000000000000) == 0 && ((rax ^ (rax+R64(rbp + 12832))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + R64(rbp + 12832));
    // 0x5603d98  mov [rbp+0x2F60],rax
    W64(rbp + 12128, rax);
    // 0x5603d9f  movdqu [rcx+0x10],xmm15
    WXmm(rcx + 16, xmm15);
    // 0x5603da5  movdqu [rcx],xmm15
    WXmm(rcx, xmm15);
    // 0x5603daa  mov qword ptr [rbp+0x3128],0xF
    W64(rbp + 12584, 15);
    // 0x5603db5  mov qword ptr [rbp+0x3130],0
    W64(rbp + 12592, 0);
    // 0x5603dc0  mov rbx,[rbp+0x2388]
    rbx = R64(rbp + 9096);
    // 0x5603dc7  cmp qword ptr [rbp+0x2390],0x10
    // FLAGS: Cmp R64(rbp + 9104) 16 (size=8)
    cf = (R64(rbp + 9104) < 16) ? 1 : 0;
    zf = ((R64(rbp + 9104) - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(rbp + 9104) - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(rbp + 9104) ^ 16) & 0x8000000000000000) != 0 && ((R64(rbp + 9104) ^ (R64(rbp + 9104)-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5603dcf  lea r9,[rbp+0x2378]
    r9 = rbp + 9080;
    // 0x5603dd6  jb short 0x5603DDF
    if (cf) goto loc_5603ddf;
    // 0x5603dd8  mov r9,[rbp+0x2378]
    r9 = R64(rbp + 9080);
loc_5603ddf:
    // 0x5603ddf  cmp rbx,0xF
    // FLAGS: Cmp rbx 15 (size=8)
    cf = (rbx < 15) ? 1 : 0;
    zf = ((rbx - 15) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rbx - 15) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rbx ^ 15) & 0x8000000000000000) != 0 && ((rbx ^ (rbx-15)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5603de3  jbe short 0x5603E00
    if ((cf || zf)) goto loc_5603e00;
    // 0x5603de5  lea rcx,[rbp+0x3110]
    rcx = rbp + 12560;
    // 0x5603dec  mov rdx,rbx
    rdx = rbx;
    // 0x5603def  call 0x9D6D0
    // DECISION: call to sub_9d6d0 (0x9d6d0) - not yet lifted; modeled as external call
    rax = raw_call_9d6d0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x5603df4  nop
    // nop
    // 0x5603df5  jmp short 0x5603E21
    goto loc_5603e21;
    // 0x5603df7  nop [rax+rax]
    // nop
loc_5603e00:
    // 0x5603e00  mov [rbp+0x3120],rbx
    W64(rbp + 12576, rbx);
    // 0x5603e07  lea rcx,[rbp+0x3110]
    rcx = rbp + 12560;
    // 0x5603e0e  mov rdx,r9
    rdx = r9;
    // 0x5603e11  mov r8,rbx
    r8 = rbx;
    // 0x5603e14  call 0xEEC6DE0
    // DECISION: call to sub_eec6de0 (0xeec6de0) - not yet lifted; modeled as external call
    rax = raw_call_eec6de0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x5603e19  mov byte ptr [rbp+rbx+0x3110],0
    W8(rbp + rbx + 12560, (uint8_t)0);
loc_5603e21:
    // 0x5603e21  mov rax,[rbp+0x2370]
    rax = R64(rbp + 9072);
    // 0x5603e28  mov [rbp+0x3108],rax
    W64(rbp + 12552, rax);
    // 0x5603e2f  mov r13,[rbp+0x2ED0]
    r13 = R64(rbp + 11984);
    // 0x5603e36  cmp qword ptr [rbp+0x2ED8],0x10
    // FLAGS: Cmp R64(rbp + 11992) 16 (size=8)
    cf = (R64(rbp + 11992) < 16) ? 1 : 0;
    zf = ((R64(rbp + 11992) - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(rbp + 11992) - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(rbp + 11992) ^ 16) & 0x8000000000000000) != 0 && ((R64(rbp + 11992) ^ (R64(rbp + 11992)-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5603e3e  lea rbx,[rbp+0x2EC0]
    rbx = rbp + 11968;
    // 0x5603e45  jb short 0x5603E4E
    if (cf) goto loc_5603e4e;
    // 0x5603e47  mov rbx,[rbp+0x2EC0]
    rbx = R64(rbp + 11968);
loc_5603e4e:
    // 0x5603e4e  movdqa [rbp+0x3180],xmm15
    WXmm(rbp + 12672, xmm15);
    // 0x5603e57  mov qword ptr [rbp+0x3190],0
    W64(rbp + 12688, 0);
    // 0x5603e62  mov qword ptr [rbp+0x3198],0xF
    W64(rbp + 12696, 15);
    // 0x5603e6d  test r13,r13
    // FLAGS: Test r13 r13 (size=8)
    cf = 0; of = 0;
    zf = ((r13 & r13) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r13 & r13) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5603e70  je 0x563E718
    // DECISION: jcc to 0x563e718 outside function
    if (zf) { /* boundary */ }
    // 0x5603e76  movdqa [rbp+0x26D0],xmm15
    WXmm(rbp + 9936, xmm15);
    // 0x5603e7f  js 0x563E970
    // DECISION: jcc to 0x563e970 outside function
    if (sf) { /* boundary */ }
    // 0x5603e85  mov esi,0xF
    rsi = (uint64_t)(uint32_t)(15);
    // 0x5603e8a  lea r12,[rbp+0x26D0]
    r12 = rbp + 9936;
    // 0x5603e91  cmp r13,0x10
    // FLAGS: Cmp r13 16 (size=8)
    cf = (r13 < 16) ? 1 : 0;
    zf = ((r13 - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r13 - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r13 ^ 16) & 0x8000000000000000) != 0 && ((r13 ^ (r13-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5603e95  jb short 0x5603F11
    if (cf) goto loc_5603f11;
    // 0x5603e97  mov rdx,r13
    rdx = r13;
    // 0x5603e9a  or rdx,0xF
    // FLAGS: rdx | 15 (size=8)
    cf = 0; of = 0;
    zf = ((rdx | 15) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx | 15) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rdx = (rdx | 15);
    // 0x5603e9e  cmp rdx,0x17
    // FLAGS: Cmp rdx 23 (size=8)
    cf = (rdx < 23) ? 1 : 0;
    zf = ((rdx - 23) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 23) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 23) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-23)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5603ea2  mov esi,0x16
    rsi = (uint64_t)(uint32_t)(22);
    // 0x5603ea7  cmovae rsi,rdx
    // UNMODELED: 0x5603ea7 Cmovae
    // 0x5603eab  mov rcx,[0x1233E1A8]
    rcx = R64(rip + 305389992);
    // 0x5603eb2  mov rax,[rcx]
    rax = R64(rcx);
    // 0x5603eb5  mov rax,[rax+8]
    rax = R64(rax + 8);
    // 0x5603eb9  cmp rdx,0xFFF
    // FLAGS: Cmp rdx 4095 (size=8)
    cf = (rdx < 4095) ? 1 : 0;
    zf = ((rdx - 4095) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4095) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4095) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4095)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5603ec0  jb short 0x5603EF0
    if (cf) goto loc_5603ef0;
    // 0x5603ec2  lea r14,[rsi+0x28]
    r14 = rsi + 40;
    // 0x5603ec6  mov rdx,r14
    rdx = r14;
    // 0x5603ec9  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x5603ecf  nop
    // nop
    // 0x5603ed0  mov r12,rax
    r12 = rax;
    // 0x5603ed3  test rax,rax
    // FLAGS: Test rax rax (size=8)
    cf = 0; of = 0;
    zf = ((rax & rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax & rax) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5603ed6  je 0x5604BF6
    if (zf) goto loc_5604bf6;
loc_5603edc:
    // 0x5603edc  mov rax,r12
    rax = r12;
    // 0x5603edf  add r12,0x27
    // FLAGS: r12 + 39 (size=8)
    cf = (r12 + 39 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((r12 + 39) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r12 + 39) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r12 ^ 39) & 0x8000000000000000) == 0 && ((r12 ^ (r12+39)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r12 = (r12 + 39);
    // 0x5603ee3  and r12,0xFFFFFFFFFFFFFFE0
    // FLAGS: r12 & 18446744073709551584 (size=8)
    cf = 0; of = 0;
    zf = ((r12 & 18446744073709551584) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r12 & 18446744073709551584) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r12 = (r12 & 18446744073709551584);
    // 0x5603ee7  mov [r12-8],rax
    W64(r12 + -8, rax);
    // 0x5603eec  jmp short 0x5603F0A
    goto loc_5603f0a;
    // 0x5603eee  xchg ax,ax
    // nop
loc_5603ef0:
    // 0x5603ef0  lea r14,[rsi+1]
    r14 = rsi + 1;
    // 0x5603ef4  mov rdx,r14
    rdx = r14;
    // 0x5603ef7  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x5603efd  nop
    // nop
    // 0x5603efe  mov r12,rax
    r12 = rax;
    // 0x5603f01  test rax,rax
    // FLAGS: Test rax rax (size=8)
    cf = 0; of = 0;
    zf = ((rax & rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax & rax) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5603f04  je 0x5604C04
    if (zf) goto loc_5604c04;
loc_5603f0a:
    // 0x5603f0a  mov [rbp+0x26D0],r12
    W64(rbp + 9936, r12);
loc_5603f11:
    // 0x5603f11  mov [rbp+0x26E0],r13
    W64(rbp + 9952, r13);
    // 0x5603f18  mov [rbp+0x26E8],rsi
    W64(rbp + 9960, rsi);
    // 0x5603f1f  mov rcx,r12
    rcx = r12;
    // 0x5603f22  mov rdx,rbx
    rdx = rbx;
    // 0x5603f25  mov r8,r13
    r8 = r13;
    // 0x5603f28  call 0xEEC6EC0
    // DECISION: call to sub_eec6ec0 (0xeec6ec0) - not yet lifted; modeled as external call
    rax = raw_call_eec6ec0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x5603f2d  mov byte ptr [r12+r13],0
    W8(r12 + r13, (uint8_t)0);
    // 0x5603f32  mov rax,[rbp+0x3198]
    rax = R64(rbp + 12696);
    // 0x5603f39  cmp rax,0x10
    // FLAGS: Cmp rax 16 (size=8)
    cf = (rax < 16) ? 1 : 0;
    zf = ((rax - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 16) & 0x8000000000000000) != 0 && ((rax ^ (rax-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5603f3d  mov rsi,[rbp+0x3210]
    rsi = R64(rbp + 12816);
    // 0x5603f44  mov r14,[rbp+0x3200]
    r14 = R64(rbp + 12800);
    // 0x5603f4b  jb short 0x5603F85
    if (cf) goto loc_5603f85;
    // 0x5603f4d  mov rcx,[rbp+0x3180]
    rcx = R64(rbp + 12672);
    // 0x5603f54  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x5603f58  cmp rdx,0x1000
    // FLAGS: Cmp rdx 4096 (size=8)
    cf = (rdx < 4096) ? 1 : 0;
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4096) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4096)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5603f5f  jb short 0x5603F80
    if (cf) goto loc_5603f80;
    // 0x5603f61  mov r8,[rcx-8]
    r8 = R64(rcx + -8);
    // 0x5603f65  add rcx,0xFFFFFFFFFFFFFFF8
    // FLAGS: rcx + 18446744073709551608 (size=8)
    cf = (rcx + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 18446744073709551608) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+18446744073709551608)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 18446744073709551608);
    // 0x5603f69  sub rcx,r8
    // FLAGS: rcx - r8 (size=8)
    cf = (rcx < r8) ? 1 : 0;
    zf = ((rcx - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ r8) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - r8);
    // 0x5603f6c  cmp rcx,0x20
    // FLAGS: Cmp rcx 32 (size=8)
    cf = (rcx < 32) ? 1 : 0;
    zf = ((rcx - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 32) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5603f70  jae 0x563E938
    // DECISION: jcc to 0x563e938 outside function
    if (!cf) { /* boundary */ }
    // 0x5603f76  add rax,0x28
    // FLAGS: rax + 40 (size=8)
    cf = (rax + 40 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + 40) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + 40) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 40) & 0x8000000000000000) == 0 && ((rax ^ (rax+40)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + 40);
    // 0x5603f7a  mov rdx,rax
    rdx = rax;
    // 0x5603f7d  mov rcx,r8
    rcx = r8;
loc_5603f80:
    // 0x5603f80  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_5603f85:
    // 0x5603f85  movaps xmm0,[rbp+0x26D0]
    xmm0 = RXmm(rbp + 9936);
    // 0x5603f8c  movaps xmm1,[rbp+0x26E0]
    xmm1 = RXmm(rbp + 9952);
    // 0x5603f93  movaps [rbp+0x2BD0],xmm1
    WXmm(rbp + 11216, xmm1);
    // 0x5603f9a  movaps [rbp+0x2BC0],xmm0
    WXmm(rbp + 11200, xmm0);
    // 0x5603fa1  movaps [rbp+0x2C00],xmm0
    WXmm(rbp + 11264, xmm0);
    // 0x5603fa8  movaps [rbp+0x2C10],xmm1
    WXmm(rbp + 11280, xmm1);
    // 0x5603faf  mov qword ptr [rbp+0x2BD0],0
    W64(rbp + 11216, 0);
    // 0x5603fba  mov qword ptr [rbp+0x2BD8],0xF
    W64(rbp + 11224, 15);
    // 0x5603fc5  mov byte ptr [rbp+0x2BC0],0
    W8(rbp + 11200, (uint8_t)0);
    // 0x5603fcc  movaps xmm0,[rbp+0x2EF0]
    xmm0 = RXmm(rbp + 12016);
    // 0x5603fd3  movaps [rbp+0x2C20],xmm0
    WXmm(rbp + 11296, xmm0);
    // 0x5603fda  mov rax,[rbp+0x2F00]
    rax = R64(rbp + 12032);
    // 0x5603fe1  mov [rbp+0x2C30],rax
    W64(rbp + 11312, rax);
    // 0x5603fe8  lea rax,[rbp+0x2EF8]
    rax = rbp + 12024;
    // 0x5603fef  movdqu [rax],xmm15
    WXmm(rax, xmm15);
    // 0x5603ff4  lea rax,[rbp+0x2C10]
    rax = rbp + 11280;
    // 0x5603ffb  movdqu [rax+0x28],xmm15
    WXmm(rax + 40, xmm15);
    // 0x5604001  mov qword ptr [rax+0x38],0
    W64(rax + 56, 0);
    // 0x5604009  movzx eax,byte ptr [rbp+0x2F20]
    rax = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 12064)));
    // 0x5604010  movzx ecx,byte ptr [rbp+0x2F50]
    rcx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 12112)));
    // 0x5604017  mov [rbp+0x2C50],al
    W8(rbp + 11344, (uint8_t)rax);
    // 0x560401d  mov byte ptr [rbp+0x2C80],0
    W8(rbp + 11392, (uint8_t)0);
    // 0x5604024  cmp cl,1
    // FLAGS: Cmp (uint8_t)rcx 1 (size=1)
    cf = ((uint8_t)rcx < 1) ? 1 : 0;
    zf = (((uint8_t)rcx - 1) & 0xFF) == 0 ? 1 : 0;
    sf = (((uint8_t)rcx - 1) & 0x80) != 0 ? 1 : 0;
    of = ((((uint8_t)rcx ^ 1) & 0x8000000000000000) != 0 && (((uint8_t)rcx ^ ((uint8_t)rcx-1)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5604027  jne short 0x560406E
    if (!zf) goto loc_560406e;
    // 0x5604029  mov rax,[rbp+0x2F48]
    rax = R64(rbp + 12104);
    // 0x5604030  mov qword ptr [rbp+0x2F48],0
    W64(rbp + 12104, 0);
    // 0x560403b  movups xmm0,[rbp+0x2F28]
    xmm0 = RXmm(rbp + 12072);
    // 0x5604042  movups xmm1,[rbp+0x2F38]
    xmm1 = RXmm(rbp + 12088);
    // 0x5604049  movups [rbp+0x2C58],xmm0
    WXmm(rbp + 11352, xmm0);
    // 0x5604050  movdqu [rbp+0x2F38],xmm15
    WXmm(rbp + 12088, xmm15);
    // 0x5604059  movups [rbp+0x2C68],xmm1
    WXmm(rbp + 11368, xmm1);
    // 0x5604060  mov [rbp+0x2C78],rax
    W64(rbp + 11384, rax);
    // 0x5604067  mov byte ptr [rbp+0x2C80],1
    W8(rbp + 11392, (uint8_t)1);
loc_560406e:
    // 0x560406e  lea rcx,[rbp+0x3108]
    rcx = rbp + 12552;
    // 0x5604075  movups xmm0,[rcx-0x1B0]
    xmm0 = RXmm(rcx + -432);
    // 0x560407c  lea rdx,[rbp+0x2C10]
    rdx = rbp + 11280;
    // 0x5604083  movups [rdx+0x78],xmm0
    WXmm(rdx + 120, xmm0);
    // 0x5604087  movups xmm0,[rbp+0x2F68]
    xmm0 = RXmm(rbp + 12136);
    // 0x560408e  movups xmm1,[rbp+0x2F78]
    xmm1 = RXmm(rbp + 12152);
    // 0x5604095  movups xmm2,[rbp+0x2F88]
    xmm2 = RXmm(rbp + 12168);
    // 0x560409c  movups xmm3,[rbp+0x2F98]
    xmm3 = RXmm(rbp + 12184);
    // 0x56040a3  movups [rbp+0x2C98],xmm0
    WXmm(rbp + 11416, xmm0);
    // 0x56040aa  movups [rbp+0x2CA8],xmm1
    WXmm(rbp + 11432, xmm1);
    // 0x56040b1  movups [rbp+0x2CB8],xmm2
    WXmm(rbp + 11448, xmm2);
    // 0x56040b8  movups [rbp+0x2CC8],xmm3
    WXmm(rbp + 11464, xmm3);
    // 0x56040bf  movups xmm0,[rbp+0x2FA8]
    xmm0 = RXmm(rbp + 12200);
    // 0x56040c6  movups [rbp+0x2CD8],xmm0
    WXmm(rbp + 11480, xmm0);
    // 0x56040cd  movups xmm0,[rbp+0x2FB8]
    xmm0 = RXmm(rbp + 12216);
    // 0x56040d4  movups [rbp+0x2CE8],xmm0
    WXmm(rbp + 11496, xmm0);
    // 0x56040db  movups xmm0,[rbp+0x2FC8]
    xmm0 = RXmm(rbp + 12232);
    // 0x56040e2  movups [rbp+0x2CF8],xmm0
    WXmm(rbp + 11512, xmm0);
    // 0x56040e9  movups xmm0,[rbp+0x2FD8]
    xmm0 = RXmm(rbp + 12248);
    // 0x56040f0  movups [rbp+0x2D08],xmm0
    WXmm(rbp + 11528, xmm0);
    // 0x56040f7  mov eax,[rcx-0x110]
    rax = (uint64_t)(uint32_t)(R32(rcx + -272));
    // 0x56040fd  mov [rdx+0x118],eax
    W32(rdx + 280, (uint32_t)rax);
    // 0x5604103  movups xmm0,[rcx-0x120]
    xmm0 = RXmm(rcx + -288);
    // 0x560410a  movups [rdx+0x108],xmm0
    WXmm(rdx + 264, xmm0);
    // 0x5604111  movups xmm0,[rbp+0x2FFC]
    xmm0 = RXmm(rbp + 12284);
    // 0x5604118  movups xmm1,[rbp+0x300C]
    xmm1 = RXmm(rbp + 12300);
    // 0x560411f  movups [rbp+0x2D2C],xmm0
    WXmm(rbp + 11564, xmm0);
    // 0x5604126  movups [rbp+0x2D3C],xmm1
    WXmm(rbp + 11580, xmm1);
    // 0x560412d  movups xmm0,[rbp+0x301C]
    xmm0 = RXmm(rbp + 12316);
    // 0x5604134  movups [rbp+0x2D4C],xmm0
    WXmm(rbp + 11596, xmm0);
    // 0x560413b  movups xmm0,[rbp+0x302C]
    xmm0 = RXmm(rbp + 12332);
    // 0x5604142  movups [rbp+0x2D5C],xmm0
    WXmm(rbp + 11612, xmm0);
    // 0x5604149  movups xmm0,[rbp+0x303C]
    xmm0 = RXmm(rbp + 12348);
    // 0x5604150  movups [rbp+0x2D6C],xmm0
    WXmm(rbp + 11628, xmm0);
    // 0x5604157  movups xmm0,[rbp+0x304C]
    xmm0 = RXmm(rbp + 12364);
    // 0x560415e  movups [rbp+0x2D7C],xmm0
    WXmm(rbp + 11644, xmm0);
    // 0x5604165  movups xmm0,[rbp+0x305C]
    xmm0 = RXmm(rbp + 12380);
    // 0x560416c  movups [rbp+0x2D8C],xmm0
    WXmm(rbp + 11660, xmm0);
    // 0x5604173  movups xmm0,[rbp+0x306C]
    xmm0 = RXmm(rbp + 12396);
    // 0x560417a  movups [rbp+0x2D9C],xmm0
    WXmm(rbp + 11676, xmm0);
    // 0x5604181  movups xmm0,[rcx-0x8C]
    xmm0 = RXmm(rcx + -140);
    // 0x5604188  movups [rdx+0x19C],xmm0
    WXmm(rdx + 412, xmm0);
    // 0x560418f  mov byte ptr [rbp+0x2E34],0
    W8(rbp + 11828, (uint8_t)0);
    // 0x5604196  cmp byte ptr [rbp+0x3104],1
    // FLAGS: Cmp R8(rbp + 12548) 1 (size=1)
    cf = (R8(rbp + 12548) < 1) ? 1 : 0;
    zf = ((R8(rbp + 12548) - 1) & 0xFF) == 0 ? 1 : 0;
    sf = ((R8(rbp + 12548) - 1) & 0x80) != 0 ? 1 : 0;
    of = (((R8(rbp + 12548) ^ 1) & 0x8000000000000000) != 0 && ((R8(rbp + 12548) ^ (R8(rbp + 12548)-1)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x560419d  jne 0x560422C
    if (!zf) goto loc_560422c;
    // 0x56041a3  lea rax,[rbp+0x3108]
    rax = rbp + 12552;
    // 0x56041aa  movups xmm0,[rax-0x7C]
    xmm0 = RXmm(rax + -124);
    // 0x56041ae  movups xmm1,[rax-0x6C]
    xmm1 = RXmm(rax + -108);
    // 0x56041b2  movups [rdx+0x1BC],xmm1
    WXmm(rdx + 444, xmm1);
    // 0x56041b9  movups [rdx+0x1AC],xmm0
    WXmm(rdx + 428, xmm0);
    // 0x56041c0  mov byte ptr [rbp+0x2DF0],0
    W8(rbp + 11760, (uint8_t)0);
    // 0x56041c7  cmp byte ptr [rbp+0x30C0],1
    // FLAGS: Cmp R8(rbp + 12480) 1 (size=1)
    cf = (R8(rbp + 12480) < 1) ? 1 : 0;
    zf = ((R8(rbp + 12480) - 1) & 0xFF) == 0 ? 1 : 0;
    sf = ((R8(rbp + 12480) - 1) & 0x80) != 0 ? 1 : 0;
    of = (((R8(rbp + 12480) ^ 1) & 0x8000000000000000) != 0 && ((R8(rbp + 12480) ^ (R8(rbp + 12480)-1)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56041ce  jne short 0x56041F2
    if (!zf) goto loc_56041f2;
    // 0x56041d0  movzx eax,byte ptr [rbp+0x30AC]
    rax = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 12460)));
    // 0x56041d7  mov [rbp+0x2DDC],al
    W8(rbp + 11740, (uint8_t)rax);
    // 0x56041dd  movaps xmm0,[rbp+0x30B0]
    xmm0 = RXmm(rbp + 12464);
    // 0x56041e4  movaps [rbp+0x2DE0],xmm0
    WXmm(rbp + 11744, xmm0);
    // 0x56041eb  mov byte ptr [rbp+0x2DF0],1
    W8(rbp + 11760, (uint8_t)1);
loc_56041f2:
    // 0x56041f2  lea rax,[rbp+0x3108]
    rax = rbp + 12552;
    // 0x56041f9  movups xmm0,[rax-0x44]
    xmm0 = RXmm(rax + -68);
    // 0x56041fd  movups xmm1,[rax-0x34]
    xmm1 = RXmm(rax + -52);
    // 0x5604201  movups xmm2,[rax-0x24]
    xmm2 = RXmm(rax + -36);
    // 0x5604205  movups xmm3,[rax-0x16]
    xmm3 = RXmm(rax + -22);
    // 0x5604209  movups [rdx+0x212],xmm3
    WXmm(rdx + 530, xmm3);
    // 0x5604210  movups [rdx+0x204],xmm2
    WXmm(rdx + 516, xmm2);
    // 0x5604217  movups [rdx+0x1F4],xmm1
    WXmm(rdx + 500, xmm1);
    // 0x560421e  movups [rdx+0x1E4],xmm0
    WXmm(rdx + 484, xmm0);
    // 0x5604225  mov byte ptr [rbp+0x2E34],1
    W8(rbp + 11828, (uint8_t)1);
loc_560422c:
    // 0x560422c  mov qword ptr [rbp+0x2E60],0
    W64(rbp + 11872, 0);
    // 0x5604237  lea rax,[rbp+0x3110]
    rax = rbp + 12560;
    // 0x560423e  movups xmm0,[rax]
    xmm0 = RXmm(rax);
    // 0x5604241  movups xmm1,[rax+0x10]
    xmm1 = RXmm(rax + 16);
    // 0x5604245  movups [rdx+0x240],xmm1
    WXmm(rdx + 576, xmm1);
    // 0x560424c  movups [rdx+0x230],xmm0
    WXmm(rdx + 560, xmm0);
    // 0x5604253  mov qword ptr [rbp+0x3120],0
    W64(rbp + 12576, 0);
    // 0x560425e  mov qword ptr [rbp+0x3128],0xF
    W64(rbp + 12584, 15);
    // 0x5604269  mov byte ptr [rbp+0x3110],0
    W8(rbp + 12560, (uint8_t)0);
    // 0x5604270  mov rax,[rbp+0x3108]
    rax = R64(rbp + 12552);
    // 0x5604277  mov [rbp+0x2E38],rax
    W64(rbp + 11832, rax);
    // 0x560427e  lea rax,[0xF25C370]
    rax = 254133104;
    // 0x5604285  mov [rbp+0x2E68],rax
    W64(rbp + 11880, rax);
    // 0x560428c  lea rax,[rbp+0x2E68]
    rax = rbp + 11880;
    // 0x5604293  mov [rbp+0x2EA0],rax
    W64(rbp + 11936, rax);
    // 0x560429a  lea rcx,[rbp+0x31C0]
    rcx = rbp + 12736;
    // 0x56042a1  lea rdx,[rbp+0x2EC0]
    rdx = rbp + 11968;
    // 0x56042a8  call 0x76A8A0
    // DECISION: call to sub_76a8a0 (0x76a8a0) - not yet lifted; modeled as external call
    rax = raw_call_76a8a0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x56042ad  nop
    // nop
    // 0x56042ae  mov rax,[rbp+0x31C0]
    rax = R64(rbp + 12736);
    // 0x56042b5  mov rdx,[rbp+0x31C8]
    rdx = R64(rbp + 12744);
    // 0x56042bc  mov rcx,[rbp+0x31E0]
    rcx = R64(rbp + 12768);
    // 0x56042c3  mov qword ptr [rbp+0x31E0],0xF
    W64(rbp + 12768, 15);
    // 0x56042ce  mov byte ptr [rbp+0x31C8],0
    W8(rbp + 12744, (uint8_t)0);
    // 0x56042d5  mov qword ptr [rbp+0x31A8],0
    W64(rbp + 12712, 0);
    // 0x56042e0  mov [rbp+0x3188],rdx
    W64(rbp + 12680, rdx);
    // 0x56042e7  mov [rbp+0x3180],rax
    W64(rbp + 12672, rax);
    // 0x56042ee  mov qword ptr [rbp+0x3198],0
    W64(rbp + 12696, 0);
    // 0x56042f9  mov qword ptr [rbp+0x31A0],0xF
    W64(rbp + 12704, 15);
    // 0x5604304  mov byte ptr [rbp+0x3188],0
    W8(rbp + 12680, (uint8_t)0);
    // 0x560430b  mov r8,[rbp+0x2040]
    r8 = R64(rbp + 8256);
    // 0x5604312  lea r9,[rbp+0x26D8]
    r9 = rbp + 9944;
    // 0x5604319  mov [r9+0x38],r8
    W64(r9 + 56, r8);
    // 0x560431d  movups xmm0,[rbp+0x2030]
    xmm0 = RXmm(rbp + 8240);
    // 0x5604324  movups [r9+0x28],xmm0
    WXmm(r9 + 40, xmm0);
    // 0x5604329  lea r10,[rbp+0x2048]
    r10 = rbp + 8264;
    // 0x5604330  mov r8,[r10+0x10]
    r8 = R64(r10 + 16);
    // 0x5604334  mov [r9+0x50],r8
    W64(r9 + 80, r8);
    // 0x5604338  movups xmm0,[r10]
    xmm0 = RXmm(r10);
    // 0x560433c  movups [r9+0x40],xmm0
    WXmm(r9 + 64, xmm0);
    // 0x5604341  lea r10,[rbp+0x2060]
    r10 = rbp + 8288;
    // 0x5604348  mov r8,[r10+0x10]
    r8 = R64(r10 + 16);
    // 0x560434c  mov [r9+0x68],r8
    W64(r9 + 104, r8);
    // 0x5604350  movups xmm0,[r10]
    xmm0 = RXmm(r10);
    // 0x5604354  movups [r9+0x58],xmm0
    WXmm(r9 + 88, xmm0);
    // 0x5604359  movups xmm0,[rbp+0x2770]
    xmm0 = RXmm(rbp + 10096);
    // 0x5604360  movups [r9+0x70],xmm0
    WXmm(r9 + 112, xmm0);
    // 0x5604365  mov qword ptr [rbp+0x26F8],0
    W64(rbp + 9976, 0);
    // 0x5604370  mov [rbp+0x26D8],rdx
    W64(rbp + 9944, rdx);
    // 0x5604377  movups xmm0,[rbp+0x31D0]
    xmm0 = RXmm(rbp + 12752);
    // 0x560437e  mov rdx,[rbp+0x31D0]
    rdx = R64(rbp + 12752);
    // 0x5604385  mov qword ptr [rbp+0x31D8],0
    W64(rbp + 12760, 0);
    // 0x5604390  mov [rbp+0x3190],rdx
    W64(rbp + 12688, rdx);
    // 0x5604397  movups [rbp+0x26E0],xmm0
    WXmm(rbp + 9952, xmm0);
    // 0x560439e  mov [rbp+0x26F0],rcx
    W64(rbp + 9968, rcx);
    // 0x56043a5  mov [rbp+0x26D0],rax
    W64(rbp + 9936, rax);
    // 0x56043ac  movaps xmm0,[rbp+0x2C00]
    xmm0 = RXmm(rbp + 11264);
    // 0x56043b3  movaps xmm1,[rbp+0x2C10]
    xmm1 = RXmm(rbp + 11280);
    // 0x56043ba  movaps [rbp+0x27A0],xmm0
    WXmm(rbp + 10144, xmm0);
    // 0x56043c1  movaps [rbp+0x27B0],xmm1
    WXmm(rbp + 10160, xmm1);
    // 0x56043c8  mov qword ptr [rbp+0x2C10],0
    W64(rbp + 11280, 0);
    // 0x56043d3  mov qword ptr [rbp+0x2C18],0xF
    W64(rbp + 11288, 15);
    // 0x56043de  mov byte ptr [rbp+0x2C00],0
    W8(rbp + 11264, (uint8_t)0);
    // 0x56043e5  movaps xmm0,[rbp+0x2C20]
    xmm0 = RXmm(rbp + 11296);
    // 0x56043ec  movaps [rbp+0x27C0],xmm0
    WXmm(rbp + 10176, xmm0);
    // 0x56043f3  mov rax,[rbp+0x2C30]
    rax = R64(rbp + 11312);
    // 0x56043fa  mov [rbp+0x27D0],rax
    W64(rbp + 10192, rax);
    // 0x5604401  lea rax,[rbp+0x2C28]
    rax = rbp + 11304;
    // 0x5604408  movdqu [rax],xmm15
    WXmm(rax, xmm15);
    // 0x560440d  lea rax,[rbp+0x2888]
    rax = rbp + 10376;
    // 0x5604414  movdqu [rax-0xB0],xmm15
    WXmm(rax + -176, xmm15);
    // 0x560441d  mov qword ptr [rax-0xA0],0
    W64(rax + -160, 0);
    // 0x5604428  movzx eax,byte ptr [rbp+0x2C50]
    rax = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 11344)));
    // 0x560442f  movzx ecx,byte ptr [rbp+0x2C80]
    rcx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 11392)));
    // 0x5604436  mov [rbp+0x27F0],al
    W8(rbp + 10224, (uint8_t)rax);
    // 0x560443c  mov byte ptr [rbp+0x2820],0
    W8(rbp + 10272, (uint8_t)0);
    // 0x5604443  cmp cl,1
    // FLAGS: Cmp (uint8_t)rcx 1 (size=1)
    cf = ((uint8_t)rcx < 1) ? 1 : 0;
    zf = (((uint8_t)rcx - 1) & 0xFF) == 0 ? 1 : 0;
    sf = (((uint8_t)rcx - 1) & 0x80) != 0 ? 1 : 0;
    of = ((((uint8_t)rcx ^ 1) & 0x8000000000000000) != 0 && (((uint8_t)rcx ^ ((uint8_t)rcx-1)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5604446  jne short 0x560448D
    if (!zf) goto loc_560448d;
    // 0x5604448  mov rax,[rbp+0x2C78]
    rax = R64(rbp + 11384);
    // 0x560444f  mov qword ptr [rbp+0x2C78],0
    W64(rbp + 11384, 0);
    // 0x560445a  movups xmm0,[rbp+0x2C58]
    xmm0 = RXmm(rbp + 11352);
    // 0x5604461  movups xmm1,[rbp+0x2C68]
    xmm1 = RXmm(rbp + 11368);
    // 0x5604468  movups [rbp+0x27F8],xmm0
    WXmm(rbp + 10232, xmm0);
    // 0x560446f  movdqu [rbp+0x2C68],xmm15
    WXmm(rbp + 11368, xmm15);
    // 0x5604478  movups [rbp+0x2808],xmm1
    WXmm(rbp + 10248, xmm1);
    // 0x560447f  mov [rbp+0x2818],rax
    W64(rbp + 10264, rax);
    // 0x5604486  mov byte ptr [rbp+0x2820],1
    W8(rbp + 10272, (uint8_t)1);
loc_560448d:
    // 0x560448d  lea rdx,[rbp+0x2C10]
    rdx = rbp + 11280;
    // 0x5604494  movups xmm0,[rdx+0x78]
    xmm0 = RXmm(rdx + 120);
    // 0x5604498  lea rcx,[rbp+0x2888]
    rcx = rbp + 10376;
    // 0x560449f  movups [rcx-0x60],xmm0
    WXmm(rcx + -96, xmm0);
    // 0x56044a3  movups xmm0,[rbp+0x2C98]
    xmm0 = RXmm(rbp + 11416);
    // 0x56044aa  movups xmm1,[rbp+0x2CA8]
    xmm1 = RXmm(rbp + 11432);
    // 0x56044b1  movups xmm2,[rbp+0x2CB8]
    xmm2 = RXmm(rbp + 11448);
    // 0x56044b8  movups xmm3,[rbp+0x2CC8]
    xmm3 = RXmm(rbp + 11464);
    // 0x56044bf  movups [rbp+0x2838],xmm0
    WXmm(rbp + 10296, xmm0);
    // 0x56044c6  movups [rbp+0x2848],xmm1
    WXmm(rbp + 10312, xmm1);
    // 0x56044cd  movups [rbp+0x2858],xmm2
    WXmm(rbp + 10328, xmm2);
    // 0x56044d4  movups [rbp+0x2868],xmm3
    WXmm(rbp + 10344, xmm3);
    // 0x56044db  movups xmm0,[rbp+0x2CD8]
    xmm0 = RXmm(rbp + 11480);
    // 0x56044e2  movups [rbp+0x2878],xmm0
    WXmm(rbp + 10360, xmm0);
    // 0x56044e9  movups xmm0,[rbp+0x2CE8]
    xmm0 = RXmm(rbp + 11496);
    // 0x56044f0  movups [rbp+0x2888],xmm0
    WXmm(rbp + 10376, xmm0);
    // 0x56044f7  movups xmm0,[rbp+0x2CF8]
    xmm0 = RXmm(rbp + 11512);
    // 0x56044fe  movups [rbp+0x2898],xmm0
    WXmm(rbp + 10392, xmm0);
    // 0x5604505  movups xmm0,[rbp+0x2D08]
    xmm0 = RXmm(rbp + 11528);
    // 0x560450c  movups [rbp+0x28A8],xmm0
    WXmm(rbp + 10408, xmm0);
    // 0x5604513  mov eax,[rdx+0x118]
    rax = (uint64_t)(uint32_t)(R32(rdx + 280));
    // 0x5604519  mov [rcx+0x40],eax
    W32(rcx + 64, (uint32_t)rax);
    // 0x560451c  movups xmm0,[rdx+0x108]
    xmm0 = RXmm(rdx + 264);
    // 0x5604523  movups [rcx+0x30],xmm0
    WXmm(rcx + 48, xmm0);
    // 0x5604527  movups xmm0,[rbp+0x2D2C]
    xmm0 = RXmm(rbp + 11564);
    // 0x560452e  movups xmm1,[rbp+0x2D3C]
    xmm1 = RXmm(rbp + 11580);
    // 0x5604535  movups [rbp+0x28CC],xmm0
    WXmm(rbp + 10444, xmm0);
    // 0x560453c  movups [rbp+0x28DC],xmm1
    WXmm(rbp + 10460, xmm1);
    // 0x5604543  movups xmm0,[rbp+0x2D4C]
    xmm0 = RXmm(rbp + 11596);
    // 0x560454a  movups [rbp+0x28EC],xmm0
    WXmm(rbp + 10476, xmm0);
    // 0x5604551  movups xmm0,[rbp+0x2D5C]
    xmm0 = RXmm(rbp + 11612);
    // 0x5604558  movups [rbp+0x28FC],xmm0
    WXmm(rbp + 10492, xmm0);
    // 0x560455f  movups xmm0,[rbp+0x2D6C]
    xmm0 = RXmm(rbp + 11628);
    // 0x5604566  movups [rbp+0x290C],xmm0
    WXmm(rbp + 10508, xmm0);
    // 0x560456d  movups xmm0,[rbp+0x2D7C]
    xmm0 = RXmm(rbp + 11644);
    // 0x5604574  movups [rbp+0x291C],xmm0
    WXmm(rbp + 10524, xmm0);
    // 0x560457b  movups xmm0,[rbp+0x2D8C]
    xmm0 = RXmm(rbp + 11660);
    // 0x5604582  movups [rbp+0x292C],xmm0
    WXmm(rbp + 10540, xmm0);
    // 0x5604589  movups xmm0,[rbp+0x2D9C]
    xmm0 = RXmm(rbp + 11676);
    // 0x5604590  movups [rbp+0x293C],xmm0
    WXmm(rbp + 10556, xmm0);
    // 0x5604597  movups xmm0,[rdx+0x19C]
    xmm0 = RXmm(rdx + 412);
    // 0x560459e  movups [rcx+0xC4],xmm0
    WXmm(rcx + 196, xmm0);
    // 0x56045a5  mov byte ptr [rbp+0x29D4],0
    W8(rbp + 10708, (uint8_t)0);
    // 0x56045ac  cmp byte ptr [rbp+0x2E34],1
    // FLAGS: Cmp R8(rbp + 11828) 1 (size=1)
    cf = (R8(rbp + 11828) < 1) ? 1 : 0;
    zf = ((R8(rbp + 11828) - 1) & 0xFF) == 0 ? 1 : 0;
    sf = ((R8(rbp + 11828) - 1) & 0x80) != 0 ? 1 : 0;
    of = (((R8(rbp + 11828) ^ 1) & 0x8000000000000000) != 0 && ((R8(rbp + 11828) ^ (R8(rbp + 11828)-1)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56045b3  jne 0x5604646
    if (!zf) goto loc_5604646;
    // 0x56045b9  movups xmm0,[rdx+0x1AC]
    xmm0 = RXmm(rdx + 428);
    // 0x56045c0  movups xmm1,[rdx+0x1BC]
    xmm1 = RXmm(rdx + 444);
    // 0x56045c7  movups [rcx+0xE4],xmm1
    WXmm(rcx + 228, xmm1);
    // 0x56045ce  movups [rcx+0xD4],xmm0
    WXmm(rcx + 212, xmm0);
    // 0x56045d5  mov byte ptr [rbp+0x2990],0
    W8(rbp + 10640, (uint8_t)0);
    // 0x56045dc  cmp byte ptr [rbp+0x2DF0],1
    // FLAGS: Cmp R8(rbp + 11760) 1 (size=1)
    cf = (R8(rbp + 11760) < 1) ? 1 : 0;
    zf = ((R8(rbp + 11760) - 1) & 0xFF) == 0 ? 1 : 0;
    sf = ((R8(rbp + 11760) - 1) & 0x80) != 0 ? 1 : 0;
    of = (((R8(rbp + 11760) ^ 1) & 0x8000000000000000) != 0 && ((R8(rbp + 11760) ^ (R8(rbp + 11760)-1)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56045e3  jne short 0x5604607
    if (!zf) goto loc_5604607;
    // 0x56045e5  movzx eax,byte ptr [rbp+0x2DDC]
    rax = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 11740)));
    // 0x56045ec  mov [rbp+0x297C],al
    W8(rbp + 10620, (uint8_t)rax);
    // 0x56045f2  movaps xmm0,[rbp+0x2DE0]
    xmm0 = RXmm(rbp + 11744);
    // 0x56045f9  movaps [rbp+0x2980],xmm0
    WXmm(rbp + 10624, xmm0);
    // 0x5604600  mov byte ptr [rbp+0x2990],1
    W8(rbp + 10640, (uint8_t)1);
loc_5604607:
    // 0x5604607  movups xmm0,[rdx+0x1E4]
    xmm0 = RXmm(rdx + 484);
    // 0x560460e  movups xmm1,[rdx+0x1F4]
    xmm1 = RXmm(rdx + 500);
    // 0x5604615  movups xmm2,[rdx+0x204]
    xmm2 = RXmm(rdx + 516);
    // 0x560461c  movups xmm3,[rdx+0x212]
    xmm3 = RXmm(rdx + 530);
    // 0x5604623  movups [rcx+0x13A],xmm3
    WXmm(rcx + 314, xmm3);
    // 0x560462a  movups [rcx+0x12C],xmm2
    WXmm(rcx + 300, xmm2);
    // 0x5604631  movups [rcx+0x11C],xmm1
    WXmm(rcx + 284, xmm1);
    // 0x5604638  movups [rcx+0x10C],xmm0
    WXmm(rcx + 268, xmm0);
    // 0x560463f  mov byte ptr [rbp+0x29D4],1
    W8(rbp + 10708, (uint8_t)1);
loc_5604646:
    // 0x5604646  mov qword ptr [rbp+0x2A00],0
    W64(rbp + 10752, 0);
    // 0x5604651  movups xmm0,[rdx+0x230]
    xmm0 = RXmm(rdx + 560);
    // 0x5604658  movups xmm1,[rdx+0x240]
    xmm1 = RXmm(rdx + 576);
    // 0x560465f  movups [rcx+0x168],xmm1
    WXmm(rcx + 360, xmm1);
    // 0x5604666  movups [rcx+0x158],xmm0
    WXmm(rcx + 344, xmm0);
    // 0x560466d  mov qword ptr [rbp+0x2E50],0
    W64(rbp + 11856, 0);
    // 0x5604678  mov qword ptr [rbp+0x2E58],0xF
    W64(rbp + 11864, 15);
    // 0x5604683  mov byte ptr [rbp+0x2E40],0
    W8(rbp + 11840, (uint8_t)0);
    // 0x560468a  mov rax,[rbp+0x2E38]
    rax = R64(rbp + 11832);
    // 0x5604691  mov rcx,[rbp+0x2EA0]
    rcx = R64(rbp + 11936);
    // 0x5604698  mov [rbp+0x29D8],rax
    W64(rbp + 10712, rax);
    // 0x560469f  mov qword ptr [rbp+0x2A40],0
    W64(rbp + 10816, 0);
    // 0x56046aa  test rcx,rcx
    // FLAGS: Test rcx rcx (size=8)
    cf = 0; of = 0;
    zf = ((rcx & rcx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx & rcx) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56046ad  je short 0x560471C
    if (zf) goto loc_560471c;
    // 0x56046af  lea rax,[rbp+0x2E68]
    rax = rbp + 11880;
    // 0x56046b6  cmp rcx,rax
    // FLAGS: Cmp rcx rax (size=8)
    cf = (rcx < rax) ? 1 : 0;
    zf = ((rcx - rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - rax) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ rax) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-rax)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56046b9  je short 0x56046D0
    if (zf) goto loc_56046d0;
    // 0x56046bb  mov [rbp+0x2A40],rcx
    W64(rbp + 10816, rcx);
    // 0x56046c2  jmp short 0x5604711
    goto loc_5604711;
    // 0x56046c4  nop [rax+rax]
    // nop
loc_56046d0:
    // 0x56046d0  mov rax,[rcx]
    rax = R64(rcx);
    // 0x56046d3  mov rax,[rax+8]
    rax = R64(rax + 8);
    // 0x56046d7  lea rdx,[rbp+0x2A08]
    rdx = rbp + 10760;
    // 0x56046de  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x56046e4  mov [rbp+0x2A40],rax
    W64(rbp + 10816, rax);
    // 0x56046eb  mov rcx,[rbp+0x2EA0]
    rcx = R64(rbp + 11936);
    // 0x56046f2  test rcx,rcx
    // FLAGS: Test rcx rcx (size=8)
    cf = 0; of = 0;
    zf = ((rcx & rcx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx & rcx) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56046f5  je short 0x560471C
    if (zf) goto loc_560471c;
    // 0x56046f7  lea rax,[rbp+0x2E68]
    rax = rbp + 11880;
    // 0x56046fe  cmp rcx,rax
    // FLAGS: Cmp rcx rax (size=8)
    cf = (rcx < rax) ? 1 : 0;
    zf = ((rcx - rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - rax) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ rax) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-rax)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5604701  setne dl
    // UNMODELED: 0x5604701 Setne
    // 0x5604704  mov rax,[rcx]
    rax = R64(rcx);
    // 0x5604707  mov rax,[rax+0x20]
    rax = R64(rax + 32);
    // 0x560470b  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_5604711:
    // 0x5604711  mov qword ptr [rbp+0x2EA0],0
    W64(rbp + 11936, 0);
loc_560471c:
    // 0x560471c  mov qword ptr [rbp+0x2A70],0
    W64(rbp + 10864, 0);
    // 0x5604727  lea rdx,[rbp+0x26D8]
    rdx = rbp + 9944;
    // 0x560472e  movups xmm0,[rdx]
    xmm0 = RXmm(rdx);
    // 0x5604731  movups xmm1,[rdx+0x10]
    xmm1 = RXmm(rdx + 16);
    // 0x5604735  lea rax,[rbp+0x2A50]
    rax = rbp + 10832;
    // 0x560473c  movups [rax+0x10],xmm1
    WXmm(rax + 16, xmm1);
    // 0x5604740  movups [rax],xmm0
    WXmm(rax, xmm0);
    // 0x5604743  mov qword ptr [rbp+0x26E8],0
    W64(rbp + 9960, 0);
    // 0x560474e  mov qword ptr [rbp+0x26F0],0xF
    W64(rbp + 9968, 15);
    // 0x5604759  mov byte ptr [rbp+0x26D8],0
    W8(rbp + 9944, (uint8_t)0);
    // 0x5604760  mov rax,[rbp+0x26D0]
    rax = R64(rbp + 9936);
    // 0x5604767  mov [rbp+0x2A48],rax
    W64(rbp + 10824, rax);
    // 0x560476e  mov rax,[rdx+0x38]
    rax = R64(rdx + 56);
    // 0x5604772  lea rcx,[rbp+0x2A78]
    rcx = rbp + 10872;
    // 0x5604779  mov [rcx+0x10],rax
    W64(rcx + 16, rax);
    // 0x560477d  movups xmm0,[rdx+0x28]
    xmm0 = RXmm(rdx + 40);
    // 0x5604781  movups [rcx],xmm0
    WXmm(rcx, xmm0);
    // 0x5604784  mov rax,[rdx+0x50]
    rax = R64(rdx + 80);
    // 0x5604788  lea rcx,[rbp+0x2888]
    rcx = rbp + 10376;
    // 0x560478f  mov [rcx+0x218],rax
    W64(rcx + 536, rax);
    // 0x5604796  movups xmm0,[rdx+0x40]
    xmm0 = RXmm(rdx + 64);
    // 0x560479a  movups [rcx+0x208],xmm0
    WXmm(rcx + 520, xmm0);
    // 0x56047a1  mov rax,[rdx+0x68]
    rax = R64(rdx + 104);
    // 0x56047a5  lea r8,[rbp+0x2AA8]
    r8 = rbp + 10920;
    // 0x56047ac  mov [r8+0x10],rax
    W64(r8 + 16, rax);
    // 0x56047b0  movups xmm0,[rdx+0x58]
    xmm0 = RXmm(rdx + 88);
    // 0x56047b4  movups [r8],xmm0
    WXmm(r8, xmm0);
    // 0x56047b8  movups xmm0,[rdx+0x70]
    xmm0 = RXmm(rdx + 112);
    // 0x56047bc  movups [rcx+0x238],xmm0
    WXmm(rcx + 568, xmm0);
    // 0x56047c3  mov rcx,[rbp+0x3260]
    rcx = R64(rbp + 12896);
    // 0x56047ca  lea rdx,[rbp+0x27A0]
    rdx = rbp + 10144;
    // 0x56047d1  call 0x56C4CA0
    // DECISION: call to sub_56c4ca0 (0x56c4ca0) - not yet lifted; modeled as external call
    rax = raw_call_56c4ca0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x56047d6  nop
    // nop
    // 0x56047d7  mov rax,[rbp+0x2A68]
    rax = R64(rbp + 10856);
    // 0x56047de  cmp rax,0x10
    // FLAGS: Cmp rax 16 (size=8)
    cf = (rax < 16) ? 1 : 0;
    zf = ((rax - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 16) & 0x8000000000000000) != 0 && ((rax ^ (rax-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56047e2  jb short 0x560481C
    if (cf) goto loc_560481c;
    // 0x56047e4  mov rcx,[rbp+0x2A50]
    rcx = R64(rbp + 10832);
    // 0x56047eb  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x56047ef  cmp rdx,0x1000
    // FLAGS: Cmp rdx 4096 (size=8)
    cf = (rdx < 4096) ? 1 : 0;
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4096) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4096)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56047f6  jb short 0x5604817
    if (cf) goto loc_5604817;
    // 0x56047f8  mov r8,[rcx-8]
    r8 = R64(rcx + -8);
    // 0x56047fc  add rcx,0xFFFFFFFFFFFFFFF8
    // FLAGS: rcx + 18446744073709551608 (size=8)
    cf = (rcx + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 18446744073709551608) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+18446744073709551608)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 18446744073709551608);
    // 0x5604800  sub rcx,r8
    // FLAGS: rcx - r8 (size=8)
    cf = (rcx < r8) ? 1 : 0;
    zf = ((rcx - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ r8) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - r8);
    // 0x5604803  cmp rcx,0x20
    // FLAGS: Cmp rcx 32 (size=8)
    cf = (rcx < 32) ? 1 : 0;
    zf = ((rcx - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 32) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5604807  jae 0x563E938
    // DECISION: jcc to 0x563e938 outside function
    if (!cf) { /* boundary */ }
    // 0x560480d  add rax,0x28
    // FLAGS: rax + 40 (size=8)
    cf = (rax + 40 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + 40) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + 40) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 40) & 0x8000000000000000) == 0 && ((rax ^ (rax+40)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + 40);
    // 0x5604811  mov rdx,rax
    rdx = rax;
    // 0x5604814  mov rcx,r8
    rcx = r8;
loc_5604817:
    // 0x5604817  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_560481c:
    // 0x560481c  mov qword ptr [rbp+0x2A60],0
    W64(rbp + 10848, 0);
    // 0x5604827  mov qword ptr [rbp+0x2A68],0xF
    W64(rbp + 10856, 15);
    // 0x5604832  mov byte ptr [rbp+0x2A50],0
    W8(rbp + 10832, (uint8_t)0);
    // 0x5604839  mov rcx,[rbp+0x2A40]
    rcx = R64(rbp + 10816);
    // 0x5604840  test rcx,rcx
    // FLAGS: Test rcx rcx (size=8)
    cf = 0; of = 0;
    zf = ((rcx & rcx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx & rcx) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5604843  je short 0x560486A
    if (zf) goto loc_560486a;
    // 0x5604845  lea rax,[rbp+0x2A08]
    rax = rbp + 10760;
    // 0x560484c  cmp rcx,rax
    // FLAGS: Cmp rcx rax (size=8)
    cf = (rcx < rax) ? 1 : 0;
    zf = ((rcx - rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - rax) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ rax) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-rax)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x560484f  setne dl
    // UNMODELED: 0x560484f Setne
    // 0x5604852  mov rax,[rcx]
    rax = R64(rcx);
    // 0x5604855  mov rax,[rax+0x20]
    rax = R64(rax + 32);
    // 0x5604859  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x560485f  mov qword ptr [rbp+0x2A40],0
    W64(rbp + 10816, 0);
loc_560486a:
    // 0x560486a  mov rax,[rbp+0x29F8]
    rax = R64(rbp + 10744);
    // 0x5604871  cmp rax,0x10
    // FLAGS: Cmp rax 16 (size=8)
    cf = (rax < 16) ? 1 : 0;
    zf = ((rax - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 16) & 0x8000000000000000) != 0 && ((rax ^ (rax-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5604875  jb short 0x56048AF
    if (cf) goto loc_56048af;
    // 0x5604877  mov rcx,[rbp+0x29E0]
    rcx = R64(rbp + 10720);
    // 0x560487e  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x5604882  cmp rdx,0x1000
    // FLAGS: Cmp rdx 4096 (size=8)
    cf = (rdx < 4096) ? 1 : 0;
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4096) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4096)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5604889  jb short 0x56048AA
    if (cf) goto loc_56048aa;
    // 0x560488b  mov r8,[rcx-8]
    r8 = R64(rcx + -8);
    // 0x560488f  add rcx,0xFFFFFFFFFFFFFFF8
    // FLAGS: rcx + 18446744073709551608 (size=8)
    cf = (rcx + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 18446744073709551608) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+18446744073709551608)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 18446744073709551608);
    // 0x5604893  sub rcx,r8
    // FLAGS: rcx - r8 (size=8)
    cf = (rcx < r8) ? 1 : 0;
    zf = ((rcx - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ r8) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - r8);
    // 0x5604896  cmp rcx,0x20
    // FLAGS: Cmp rcx 32 (size=8)
    cf = (rcx < 32) ? 1 : 0;
    zf = ((rcx - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 32) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x560489a  jae 0x563E938
    // DECISION: jcc to 0x563e938 outside function
    if (!cf) { /* boundary */ }
    // 0x56048a0  add rax,0x28
    // FLAGS: rax + 40 (size=8)
    cf = (rax + 40 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + 40) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + 40) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 40) & 0x8000000000000000) == 0 && ((rax ^ (rax+40)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + 40);
    // 0x56048a4  mov rdx,rax
    rdx = rax;
    // 0x56048a7  mov rcx,r8
    rcx = r8;
loc_56048aa:
    // 0x56048aa  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_56048af:
    // 0x56048af  mov qword ptr [rbp+0x29F0],0
    W64(rbp + 10736, 0);
    // 0x56048ba  mov qword ptr [rbp+0x29F8],0xF
    W64(rbp + 10744, 15);
    // 0x56048c5  mov byte ptr [rbp+0x29E0],0
    W8(rbp + 10720, (uint8_t)0);
    // 0x56048cc  cmp byte ptr [rbp+0x2820],1
    // FLAGS: Cmp R8(rbp + 10272) 1 (size=1)
    cf = (R8(rbp + 10272) < 1) ? 1 : 0;
    zf = ((R8(rbp + 10272) - 1) & 0xFF) == 0 ? 1 : 0;
    sf = ((R8(rbp + 10272) - 1) & 0x80) != 0 ? 1 : 0;
    of = (((R8(rbp + 10272) ^ 1) & 0x8000000000000000) != 0 && ((R8(rbp + 10272) ^ (R8(rbp + 10272)-1)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56048d3  jne short 0x56048F3
    if (!zf) goto loc_56048f3;
    // 0x56048d5  cmp qword ptr [rbp+0x2808],0
    // FLAGS: Cmp R64(rbp + 10248) 0 (size=8)
    cf = (R64(rbp + 10248) < 0) ? 1 : 0;
    zf = ((R64(rbp + 10248) - 0) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(rbp + 10248) - 0) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(rbp + 10248) ^ 0) & 0x8000000000000000) != 0 && ((R64(rbp + 10248) ^ (R64(rbp + 10248)-0)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56048dd  je short 0x56048F3
    if (zf) goto loc_56048f3;
    // 0x56048df  lea rax,[rbp+0x2808]
    rax = rbp + 10248;
    // 0x56048e6  movdqu [rax],xmm15
    WXmm(rax, xmm15);
    // 0x56048eb  mov qword ptr [rax+0x10],0
    W64(rax + 16, 0);
loc_56048f3:
    // 0x56048f3  lea rcx,[rbp+0x27C0]
    rcx = rbp + 10176;
    // 0x56048fa  call 0x655CEA0
    // DECISION: call to sub_655cea0 (0x655cea0) - not yet lifted; modeled as external call
    rax = raw_call_655cea0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x56048ff  mov rax,[rbp+0x27B8]
    rax = R64(rbp + 10168);
    // 0x5604906  cmp rax,0x10
    // FLAGS: Cmp rax 16 (size=8)
    cf = (rax < 16) ? 1 : 0;
    zf = ((rax - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 16) & 0x8000000000000000) != 0 && ((rax ^ (rax-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x560490a  jb short 0x5604944
    if (cf) goto loc_5604944;
    // 0x560490c  mov rcx,[rbp+0x27A0]
    rcx = R64(rbp + 10144);
    // 0x5604913  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x5604917  cmp rdx,0x1000
    // FLAGS: Cmp rdx 4096 (size=8)
    cf = (rdx < 4096) ? 1 : 0;
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4096) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4096)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x560491e  jb short 0x560493F
    if (cf) goto loc_560493f;
    // 0x5604920  mov r8,[rcx-8]
    r8 = R64(rcx + -8);
    // 0x5604924  add rcx,0xFFFFFFFFFFFFFFF8
    // FLAGS: rcx + 18446744073709551608 (size=8)
    cf = (rcx + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 18446744073709551608) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+18446744073709551608)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 18446744073709551608);
    // 0x5604928  sub rcx,r8
    // FLAGS: rcx - r8 (size=8)
    cf = (rcx < r8) ? 1 : 0;
    zf = ((rcx - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ r8) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - r8);
    // 0x560492b  cmp rcx,0x20
    // FLAGS: Cmp rcx 32 (size=8)
    cf = (rcx < 32) ? 1 : 0;
    zf = ((rcx - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 32) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x560492f  jae 0x563E938
    // DECISION: jcc to 0x563e938 outside function
    if (!cf) { /* boundary */ }
    // 0x5604935  add rax,0x28
    // FLAGS: rax + 40 (size=8)
    cf = (rax + 40 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + 40) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + 40) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 40) & 0x8000000000000000) == 0 && ((rax ^ (rax+40)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + 40);
    // 0x5604939  mov rdx,rax
    rdx = rax;
    // 0x560493c  mov rcx,r8
    rcx = r8;
loc_560493f:
    // 0x560493f  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_5604944:
    // 0x5604944  mov qword ptr [rbp+0x27B0],0
    W64(rbp + 10160, 0);
    // 0x560494f  mov qword ptr [rbp+0x27B8],0xF
    W64(rbp + 10168, 15);
    // 0x560495a  mov byte ptr [rbp+0x27A0],0
    W8(rbp + 10144, (uint8_t)0);
    // 0x5604961  mov rax,[rbp+0x31A0]
    rax = R64(rbp + 12704);
    // 0x5604968  cmp rax,0x10
    // FLAGS: Cmp rax 16 (size=8)
    cf = (rax < 16) ? 1 : 0;
    zf = ((rax - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 16) & 0x8000000000000000) != 0 && ((rax ^ (rax-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x560496c  jb short 0x56049A6
    if (cf) goto loc_56049a6;
    // 0x560496e  mov rcx,[rbp+0x3188]
    rcx = R64(rbp + 12680);
    // 0x5604975  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x5604979  cmp rdx,0x1000
    // FLAGS: Cmp rdx 4096 (size=8)
    cf = (rdx < 4096) ? 1 : 0;
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4096) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4096)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5604980  jb short 0x56049A1
    if (cf) goto loc_56049a1;
    // 0x5604982  mov r8,[rcx-8]
    r8 = R64(rcx + -8);
    // 0x5604986  add rcx,0xFFFFFFFFFFFFFFF8
    // FLAGS: rcx + 18446744073709551608 (size=8)
    cf = (rcx + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 18446744073709551608) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+18446744073709551608)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 18446744073709551608);
    // 0x560498a  sub rcx,r8
    // FLAGS: rcx - r8 (size=8)
    cf = (rcx < r8) ? 1 : 0;
    zf = ((rcx - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ r8) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - r8);
    // 0x560498d  cmp rcx,0x20
    // FLAGS: Cmp rcx 32 (size=8)
    cf = (rcx < 32) ? 1 : 0;
    zf = ((rcx - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 32) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5604991  jae 0x563E938
    // DECISION: jcc to 0x563e938 outside function
    if (!cf) { /* boundary */ }
    // 0x5604997  add rax,0x28
    // FLAGS: rax + 40 (size=8)
    cf = (rax + 40 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + 40) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + 40) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 40) & 0x8000000000000000) == 0 && ((rax ^ (rax+40)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + 40);
    // 0x560499b  mov rdx,rax
    rdx = rax;
    // 0x560499e  mov rcx,r8
    rcx = r8;
loc_56049a1:
    // 0x56049a1  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_56049a6:
    // 0x56049a6  mov rax,[rbp+0x31E0]
    rax = R64(rbp + 12768);
    // 0x56049ad  cmp rax,0x10
    // FLAGS: Cmp rax 16 (size=8)
    cf = (rax < 16) ? 1 : 0;
    zf = ((rax - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 16) & 0x8000000000000000) != 0 && ((rax ^ (rax-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56049b1  jb short 0x56049EB
    if (cf) goto loc_56049eb;
    // 0x56049b3  mov rcx,[rbp+0x31C8]
    rcx = R64(rbp + 12744);
    // 0x56049ba  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x56049be  cmp rdx,0x1000
    // FLAGS: Cmp rdx 4096 (size=8)
    cf = (rdx < 4096) ? 1 : 0;
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4096) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4096)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56049c5  jb short 0x56049E6
    if (cf) goto loc_56049e6;
    // 0x56049c7  mov r8,[rcx-8]
    r8 = R64(rcx + -8);
    // 0x56049cb  add rcx,0xFFFFFFFFFFFFFFF8
    // FLAGS: rcx + 18446744073709551608 (size=8)
    cf = (rcx + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 18446744073709551608) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+18446744073709551608)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 18446744073709551608);
    // 0x56049cf  sub rcx,r8
    // FLAGS: rcx - r8 (size=8)
    cf = (rcx < r8) ? 1 : 0;
    zf = ((rcx - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ r8) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - r8);
    // 0x56049d2  cmp rcx,0x20
    // FLAGS: Cmp rcx 32 (size=8)
    cf = (rcx < 32) ? 1 : 0;
    zf = ((rcx - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 32) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56049d6  jae 0x563E938
    // DECISION: jcc to 0x563e938 outside function
    if (!cf) { /* boundary */ }
    // 0x56049dc  add rax,0x28
    // FLAGS: rax + 40 (size=8)
    cf = (rax + 40 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + 40) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + 40) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 40) & 0x8000000000000000) == 0 && ((rax ^ (rax+40)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + 40);
    // 0x56049e0  mov rdx,rax
    rdx = rax;
    // 0x56049e3  mov rcx,r8
    rcx = r8;
loc_56049e6:
    // 0x56049e6  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_56049eb:
    // 0x56049eb  mov rcx,[rbp+0x2EA0]
    rcx = R64(rbp + 11936);
    // 0x56049f2  test rcx,rcx
    // FLAGS: Test rcx rcx (size=8)
    cf = 0; of = 0;
    zf = ((rcx & rcx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx & rcx) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56049f5  je short 0x5604A1C
    if (zf) goto loc_5604a1c;
    // 0x56049f7  lea rax,[rbp+0x2E68]
    rax = rbp + 11880;
    // 0x56049fe  cmp rcx,rax
    // FLAGS: Cmp rcx rax (size=8)
    cf = (rcx < rax) ? 1 : 0;
    zf = ((rcx - rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - rax) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ rax) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-rax)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5604a01  setne dl
    // UNMODELED: 0x5604a01 Setne
    // 0x5604a04  mov rax,[rcx]
    rax = R64(rcx);
    // 0x5604a07  mov rax,[rax+0x20]
    rax = R64(rax + 32);
    // 0x5604a0b  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x5604a11  mov qword ptr [rbp+0x2EA0],0
    W64(rbp + 11936, 0);
loc_5604a1c:
    // 0x5604a1c  mov rax,[rbp+0x2E58]
    rax = R64(rbp + 11864);
    // 0x5604a23  cmp rax,0x10
    // FLAGS: Cmp rax 16 (size=8)
    cf = (rax < 16) ? 1 : 0;
    zf = ((rax - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 16) & 0x8000000000000000) != 0 && ((rax ^ (rax-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5604a27  jb short 0x5604A61
    if (cf) goto loc_5604a61;
    // 0x5604a29  mov rcx,[rbp+0x2E40]
    rcx = R64(rbp + 11840);
    // 0x5604a30  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x5604a34  cmp rdx,0x1000
    // FLAGS: Cmp rdx 4096 (size=8)
    cf = (rdx < 4096) ? 1 : 0;
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4096) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4096)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5604a3b  jb short 0x5604A5C
    if (cf) goto loc_5604a5c;
    // 0x5604a3d  mov r8,[rcx-8]
    r8 = R64(rcx + -8);
    // 0x5604a41  add rcx,0xFFFFFFFFFFFFFFF8
    // FLAGS: rcx + 18446744073709551608 (size=8)
    cf = (rcx + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 18446744073709551608) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+18446744073709551608)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 18446744073709551608);
    // 0x5604a45  sub rcx,r8
    // FLAGS: rcx - r8 (size=8)
    cf = (rcx < r8) ? 1 : 0;
    zf = ((rcx - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ r8) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - r8);
    // 0x5604a48  cmp rcx,0x20
    // FLAGS: Cmp rcx 32 (size=8)
    cf = (rcx < 32) ? 1 : 0;
    zf = ((rcx - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 32) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5604a4c  jae 0x563E938
    // DECISION: jcc to 0x563e938 outside function
    if (!cf) { /* boundary */ }
    // 0x5604a52  add rax,0x28
    // FLAGS: rax + 40 (size=8)
    cf = (rax + 40 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + 40) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + 40) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 40) & 0x8000000000000000) == 0 && ((rax ^ (rax+40)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + 40);
    // 0x5604a56  mov rdx,rax
    rdx = rax;
    // 0x5604a59  mov rcx,r8
    rcx = r8;
loc_5604a5c:
    // 0x5604a5c  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_5604a61:
    // 0x5604a61  mov qword ptr [rbp+0x2E50],0
    W64(rbp + 11856, 0);
    // 0x5604a6c  mov qword ptr [rbp+0x2E58],0xF
    W64(rbp + 11864, 15);
    // 0x5604a77  mov byte ptr [rbp+0x2E40],0
    W8(rbp + 11840, (uint8_t)0);
    // 0x5604a7e  cmp byte ptr [rbp+0x2C80],1
    // FLAGS: Cmp R8(rbp + 11392) 1 (size=1)
    cf = (R8(rbp + 11392) < 1) ? 1 : 0;
    zf = ((R8(rbp + 11392) - 1) & 0xFF) == 0 ? 1 : 0;
    sf = ((R8(rbp + 11392) - 1) & 0x80) != 0 ? 1 : 0;
    of = (((R8(rbp + 11392) ^ 1) & 0x8000000000000000) != 0 && ((R8(rbp + 11392) ^ (R8(rbp + 11392)-1)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5604a85  jne short 0x5604AA6
    if (!zf) goto loc_5604aa6;
    // 0x5604a87  cmp qword ptr [rbp+0x2C68],0
    // FLAGS: Cmp R64(rbp + 11368) 0 (size=8)
    cf = (R64(rbp + 11368) < 0) ? 1 : 0;
    zf = ((R64(rbp + 11368) - 0) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(rbp + 11368) - 0) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(rbp + 11368) ^ 0) & 0x8000000000000000) != 0 && ((R64(rbp + 11368) ^ (R64(rbp + 11368)-0)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5604a8f  je short 0x5604AA6
    if (zf) goto loc_5604aa6;
    // 0x5604a91  lea rax,[rbp+0x2C10]
    rax = rbp + 11280;
    // 0x5604a98  movdqu [rax+0x58],xmm15
    WXmm(rax + 88, xmm15);
    // 0x5604a9e  mov qword ptr [rax+0x68],0
    W64(rax + 104, 0);
loc_5604aa6:
    // 0x5604aa6  lea rcx,[rbp+0x2C20]
    rcx = rbp + 11296;
    // 0x5604aad  call 0x655CEA0
    // DECISION: call to sub_655cea0 (0x655cea0) - not yet lifted; modeled as external call
    rax = raw_call_655cea0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x5604ab2  mov rax,[rbp+0x2C18]
    rax = R64(rbp + 11288);
    // 0x5604ab9  cmp rax,0x10
    // FLAGS: Cmp rax 16 (size=8)
    cf = (rax < 16) ? 1 : 0;
    zf = ((rax - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 16) & 0x8000000000000000) != 0 && ((rax ^ (rax-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5604abd  jb short 0x5604AF7
    if (cf) goto loc_5604af7;
    // 0x5604abf  mov rcx,[rbp+0x2C00]
    rcx = R64(rbp + 11264);
    // 0x5604ac6  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x5604aca  cmp rdx,0x1000
    // FLAGS: Cmp rdx 4096 (size=8)
    cf = (rdx < 4096) ? 1 : 0;
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4096) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4096)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5604ad1  jb short 0x5604AF2
    if (cf) goto loc_5604af2;
    // 0x5604ad3  mov r8,[rcx-8]
    r8 = R64(rcx + -8);
    // 0x5604ad7  add rcx,0xFFFFFFFFFFFFFFF8
    // FLAGS: rcx + 18446744073709551608 (size=8)
    cf = (rcx + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 18446744073709551608) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+18446744073709551608)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 18446744073709551608);
    // 0x5604adb  sub rcx,r8
    // FLAGS: rcx - r8 (size=8)
    cf = (rcx < r8) ? 1 : 0;
    zf = ((rcx - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ r8) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - r8);
    // 0x5604ade  cmp rcx,0x20
    // FLAGS: Cmp rcx 32 (size=8)
    cf = (rcx < 32) ? 1 : 0;
    zf = ((rcx - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 32) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5604ae2  jae 0x563E938
    // DECISION: jcc to 0x563e938 outside function
    if (!cf) { /* boundary */ }
    // 0x5604ae8  add rax,0x28
    // FLAGS: rax + 40 (size=8)
    cf = (rax + 40 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + 40) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + 40) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 40) & 0x8000000000000000) == 0 && ((rax ^ (rax+40)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + 40);
    // 0x5604aec  mov rdx,rax
    rdx = rax;
    // 0x5604aef  mov rcx,r8
    rcx = r8;
loc_5604af2:
    // 0x5604af2  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_5604af7:
    // 0x5604af7  mov qword ptr [rbp+0x2C10],0
    W64(rbp + 11280, 0);
    // 0x5604b02  mov qword ptr [rbp+0x2C18],0xF
    W64(rbp + 11288, 15);
    // 0x5604b0d  mov byte ptr [rbp+0x2C00],0
    W8(rbp + 11264, (uint8_t)0);
    // 0x5604b14  mov rax,[rbp+0x2BD8]
    rax = R64(rbp + 11224);
    // 0x5604b1b  cmp rax,0x10
    // FLAGS: Cmp rax 16 (size=8)
    cf = (rax < 16) ? 1 : 0;
    zf = ((rax - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 16) & 0x8000000000000000) != 0 && ((rax ^ (rax-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5604b1f  jb short 0x5604B59
    if (cf) goto loc_5604b59;
    // 0x5604b21  mov rcx,[rbp+0x2BC0]
    rcx = R64(rbp + 11200);
    // 0x5604b28  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x5604b2c  cmp rdx,0x1000
    // FLAGS: Cmp rdx 4096 (size=8)
    cf = (rdx < 4096) ? 1 : 0;
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4096) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4096)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5604b33  jb short 0x5604B54
    if (cf) goto loc_5604b54;
    // 0x5604b35  mov r8,[rcx-8]
    r8 = R64(rcx + -8);
    // 0x5604b39  add rcx,0xFFFFFFFFFFFFFFF8
    // FLAGS: rcx + 18446744073709551608 (size=8)
    cf = (rcx + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 18446744073709551608) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+18446744073709551608)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 18446744073709551608);
    // 0x5604b3d  sub rcx,r8
    // FLAGS: rcx - r8 (size=8)
    cf = (rcx < r8) ? 1 : 0;
    zf = ((rcx - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ r8) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - r8);
    // 0x5604b40  cmp rcx,0x20
    // FLAGS: Cmp rcx 32 (size=8)
    cf = (rcx < 32) ? 1 : 0;
    zf = ((rcx - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 32) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5604b44  jae 0x563E938
    // DECISION: jcc to 0x563e938 outside function
    if (!cf) { /* boundary */ }
    // 0x5604b4a  add rax,0x28
    // FLAGS: rax + 40 (size=8)
    cf = (rax + 40 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + 40) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + 40) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 40) & 0x8000000000000000) == 0 && ((rax ^ (rax+40)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + 40);
    // 0x5604b4e  mov rdx,rax
    rdx = rax;
    // 0x5604b51  mov rcx,r8
    rcx = r8;
loc_5604b54:
    // 0x5604b54  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_5604b59:
    // 0x5604b59  mov rax,[rbp+0x3128]
    rax = R64(rbp + 12584);
    // 0x5604b60  cmp rax,0x10
    // FLAGS: Cmp rax 16 (size=8)
    cf = (rax < 16) ? 1 : 0;
    zf = ((rax - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 16) & 0x8000000000000000) != 0 && ((rax ^ (rax-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5604b64  jb short 0x5604B9E
    if (cf) goto loc_5604b9e;
    // 0x5604b66  mov rcx,[rbp+0x3110]
    rcx = R64(rbp + 12560);
    // 0x5604b6d  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x5604b71  cmp rdx,0x1000
    // FLAGS: Cmp rdx 4096 (size=8)
    cf = (rdx < 4096) ? 1 : 0;
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4096) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4096)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5604b78  jb short 0x5604B99
    if (cf) goto loc_5604b99;
    // 0x5604b7a  mov r8,[rcx-8]
    r8 = R64(rcx + -8);
    // 0x5604b7e  add rcx,0xFFFFFFFFFFFFFFF8
    // FLAGS: rcx + 18446744073709551608 (size=8)
    cf = (rcx + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 18446744073709551608) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+18446744073709551608)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 18446744073709551608);
    // 0x5604b82  sub rcx,r8
    // FLAGS: rcx - r8 (size=8)
    cf = (rcx < r8) ? 1 : 0;
    zf = ((rcx - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ r8) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - r8);
    // 0x5604b85  cmp rcx,0x20
    // FLAGS: Cmp rcx 32 (size=8)
    cf = (rcx < 32) ? 1 : 0;
    zf = ((rcx - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 32) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5604b89  jae 0x563E938
    // DECISION: jcc to 0x563e938 outside function
    if (!cf) { /* boundary */ }
    // 0x5604b8f  add rax,0x28
    // FLAGS: rax + 40 (size=8)
    cf = (rax + 40 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + 40) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + 40) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 40) & 0x8000000000000000) == 0 && ((rax ^ (rax+40)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + 40);
    // 0x5604b93  mov rdx,rax
    rdx = rax;
    // 0x5604b96  mov rcx,r8
    rcx = r8;
loc_5604b99:
    // 0x5604b99  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_5604b9e:
    // 0x5604b9e  mov qword ptr [rbp+0x3120],0
    W64(rbp + 12576, 0);
    // 0x5604ba9  mov qword ptr [rbp+0x3128],0xF
    W64(rbp + 12584, 15);
    // 0x5604bb4  mov byte ptr [rbp+0x3110],0
    W8(rbp + 12560, (uint8_t)0);
    // 0x5604bbb  cmp byte ptr [rbp+0x2F50],1
    // FLAGS: Cmp R8(rbp + 12112) 1 (size=1)
    cf = (R8(rbp + 12112) < 1) ? 1 : 0;
    zf = ((R8(rbp + 12112) - 1) & 0xFF) == 0 ? 1 : 0;
    sf = ((R8(rbp + 12112) - 1) & 0x80) != 0 ? 1 : 0;
    of = (((R8(rbp + 12112) ^ 1) & 0x8000000000000000) != 0 && ((R8(rbp + 12112) ^ (R8(rbp + 12112)-1)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5604bc2  jne 0x56039F0
    if (!zf) goto loc_56039f0;
    // 0x5604bc8  cmp qword ptr [rbp+0x2F38],0
    // FLAGS: Cmp R64(rbp + 12088) 0 (size=8)
    cf = (R64(rbp + 12088) < 0) ? 1 : 0;
    zf = ((R64(rbp + 12088) - 0) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(rbp + 12088) - 0) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(rbp + 12088) ^ 0) & 0x8000000000000000) != 0 && ((R64(rbp + 12088) ^ (R64(rbp + 12088)-0)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5604bd0  je 0x56039F0
    if (zf) goto loc_56039f0;
    // 0x5604bd6  lea rax,[rbp+0x3108]
    rax = rbp + 12552;
    // 0x5604bdd  movdqu [rax-0x1D0],xmm15
    WXmm(rax + -464, xmm15);
    // 0x5604be6  mov qword ptr [rax-0x1C0],0
    W64(rax + -448, 0);
    // 0x5604bf1  jmp 0x56039F0
    goto loc_56039f0;
loc_5604bf6:
    // 0x5604bf6  mov rcx,r14
    rcx = r14;
    // 0x5604bf9  call 0x9BC830
    // DECISION: call to sub_9bc830 (0x9bc830) - not yet lifted; modeled as external call
    rax = raw_call_9bc830(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x5604bfe  nop
    // nop
    // 0x5604bff  jmp 0x5603EDC
    goto loc_5603edc;
loc_5604c04:
    // 0x5604c04  mov rcx,r14
    rcx = r14;
    // 0x5604c07  call 0x9BC830
    // DECISION: call to sub_9bc830 (0x9bc830) - not yet lifted; modeled as external call
    rax = raw_call_9bc830(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x5604c0c  nop
    // nop
    // 0x5604c0d  xor r12d,r12d
    // FLAGS: r12 ^ (uint32_t)r12 (size=4)
    cf = 0; of = 0;
    zf = ((r12 ^ (uint32_t)r12) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r12 ^ (uint32_t)r12) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r12 = (uint64_t)(uint32_t)((r12 ^ (uint32_t)r12));
    // 0x5604c10  jmp 0x5603F0A
    goto loc_5603f0a;
    // 0x5604c15  nop [rax+rax]
    // nop
loc_5604c20:
    // 0x5604c20  mov rax,[rbp+0x2390]
    rax = R64(rbp + 9104);
    // 0x5604c27  cmp rax,0x10
    // FLAGS: Cmp rax 16 (size=8)
    cf = (rax < 16) ? 1 : 0;
    zf = ((rax - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 16) & 0x8000000000000000) != 0 && ((rax ^ (rax-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5604c2b  jb 0x560391F
    if (cf) goto loc_560391f;
    // 0x5604c31  mov rcx,[rbp+0x2378]
    rcx = R64(rbp + 9080);
    // 0x5604c38  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x5604c3c  cmp rdx,0x1000
    // FLAGS: Cmp rdx 4096 (size=8)
    cf = (rdx < 4096) ? 1 : 0;
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4096) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4096)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5604c43  jb 0x560391A
    if (cf) goto loc_560391a;
    // 0x5604c49  mov r8,[rcx-8]
    r8 = R64(rcx + -8);
    // 0x5604c4d  add rcx,0xFFFFFFFFFFFFFFF8
    // FLAGS: rcx + 18446744073709551608 (size=8)
    cf = (rcx + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 18446744073709551608) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+18446744073709551608)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 18446744073709551608);
    // 0x5604c51  sub rcx,r8
    // FLAGS: rcx - r8 (size=8)
    cf = (rcx < r8) ? 1 : 0;
    zf = ((rcx - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ r8) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - r8);
    // 0x5604c54  cmp rcx,0x20
    // FLAGS: Cmp rcx 32 (size=8)
    cf = (rcx < 32) ? 1 : 0;
    zf = ((rcx - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 32) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5604c58  jb 0x5603910
    if (cf) goto loc_5603910;
    // 0x5604c5e  jmp 0x563E938
    // DECISION: jmp to sub_563e938 (0x563e938) outside function
    // goto boundary_563e938;
loc_5604c63:
    // 0x5604c63  mov rax,[rbp+0x3170]
    rax = R64(rbp + 12656);
    // 0x5604c6a  cmp rax,0x10
    // FLAGS: Cmp rax 16 (size=8)
    cf = (rax < 16) ? 1 : 0;
    zf = ((rax - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 16) & 0x8000000000000000) != 0 && ((rax ^ (rax-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5604c6e  jb short 0x5604CA8
    if (cf) goto loc_5604ca8;
    // 0x5604c70  mov rcx,[rbp+0x3158]
    rcx = R64(rbp + 12632);
    // 0x5604c77  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x5604c7b  cmp rdx,0x1000
    // FLAGS: Cmp rdx 4096 (size=8)
    cf = (rdx < 4096) ? 1 : 0;
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4096) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4096)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5604c82  jb short 0x5604CA3
    if (cf) goto loc_5604ca3;
    // 0x5604c84  mov r8,[rcx-8]
    r8 = R64(rcx + -8);
    // 0x5604c88  add rcx,0xFFFFFFFFFFFFFFF8
    // FLAGS: rcx + 18446744073709551608 (size=8)
    cf = (rcx + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 18446744073709551608) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+18446744073709551608)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 18446744073709551608);
    // 0x5604c8c  sub rcx,r8
    // FLAGS: rcx - r8 (size=8)
    cf = (rcx < r8) ? 1 : 0;
    zf = ((rcx - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ r8) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - r8);
    // 0x5604c8f  cmp rcx,0x20
    // FLAGS: Cmp rcx 32 (size=8)
    cf = (rcx < 32) ? 1 : 0;
    zf = ((rcx - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 32) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5604c93  jae 0x563E938
    // DECISION: jcc to 0x563e938 outside function
    if (!cf) { /* boundary */ }
    // 0x5604c99  add rax,0x28
    // FLAGS: rax + 40 (size=8)
    cf = (rax + 40 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + 40) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + 40) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 40) & 0x8000000000000000) == 0 && ((rax ^ (rax+40)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + 40);
    // 0x5604c9d  mov rdx,rax
    rdx = rax;
    // 0x5604ca0  mov rcx,r8
    rcx = r8;
loc_5604ca3:
    // 0x5604ca3  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_5604ca8:
    // 0x5604ca8  mov rax,[rbp+0x2ED8]
    rax = R64(rbp + 11992);
    // 0x5604caf  cmp rax,0x10
    // FLAGS: Cmp rax 16 (size=8)
    cf = (rax < 16) ? 1 : 0;
    zf = ((rax - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 16) & 0x8000000000000000) != 0 && ((rax ^ (rax-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5604cb3  jb short 0x5604CED
    if (cf) goto loc_5604ced;
    // 0x5604cb5  mov rcx,[rbp+0x2EC0]
    rcx = R64(rbp + 11968);
    // 0x5604cbc  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x5604cc0  cmp rdx,0x1000
    // FLAGS: Cmp rdx 4096 (size=8)
    cf = (rdx < 4096) ? 1 : 0;
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4096) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4096)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5604cc7  jb short 0x5604CE8
    if (cf) goto loc_5604ce8;
    // 0x5604cc9  mov r8,[rcx-8]
    r8 = R64(rcx + -8);
    // 0x5604ccd  add rcx,0xFFFFFFFFFFFFFFF8
    // FLAGS: rcx + 18446744073709551608 (size=8)
    cf = (rcx + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 18446744073709551608) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+18446744073709551608)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 18446744073709551608);
    // 0x5604cd1  sub rcx,r8
    // FLAGS: rcx - r8 (size=8)
    cf = (rcx < r8) ? 1 : 0;
    zf = ((rcx - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ r8) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - r8);
    // 0x5604cd4  cmp rcx,0x20
    // FLAGS: Cmp rcx 32 (size=8)
    cf = (rcx < 32) ? 1 : 0;
    zf = ((rcx - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 32) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5604cd8  jae 0x563E938
    // DECISION: jcc to 0x563e938 outside function
    if (!cf) { /* boundary */ }
    // 0x5604cde  add rax,0x28
    // FLAGS: rax + 40 (size=8)
    cf = (rax + 40 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + 40) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + 40) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 40) & 0x8000000000000000) == 0 && ((rax ^ (rax+40)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + 40);
    // 0x5604ce2  mov rdx,rax
    rdx = rax;
    // 0x5604ce5  mov rcx,r8
    rcx = r8;
loc_5604ce8:
    // 0x5604ce8  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_5604ced:
    // 0x5604ced  mov qword ptr [rbp+0x2338],0
    W64(rbp + 9016, 0);
    // 0x5604cf8  mov qword ptr [rbp+0x2340],7
    W64(rbp + 9024, 7);
    // 0x5604d03  mov qword ptr [rbp+0x2348],0xF
    W64(rbp + 9032, 15);
    // 0x5604d0e  mov dword ptr [rbp+0x2330],0x70657250
    W32(rbp + 9008, (uint32_t)1885696592);
    // 0x5604d18  mov dword ptr [rbp+0x2333],0x73736170
    W32(rbp + 9011, (uint32_t)1936941424);
    // 0x5604d22  mov byte ptr [rbp+0x2337],0
    W8(rbp + 9015, (uint8_t)0);
    // 0x5604d29  movdqa [rbp+0x2BD0],xmm15
    WXmm(rbp + 11216, xmm15);
    // 0x5604d32  movdqa [rbp+0x2BC0],xmm15
    WXmm(rbp + 11200, xmm15);
    // 0x5604d3b  mov qword ptr [rbp+0x2BE0],0xF
    W64(rbp + 11232, 15);
    // 0x5604d46  mov qword ptr [rbp+0x2BE8],0
    W64(rbp + 11240, 0);
    // 0x5604d51  mov edx,0x18
    rdx = (uint64_t)(uint32_t)(24);
    // 0x5604d56  lea rcx,[rbp+0x2BC8]
    rcx = rbp + 11208;
    // 0x5604d5d  lea r9,[0xF52CF33]
    r9 = 257085235;
    // 0x5604d64  call 0x9D6D0
    // DECISION: call to sub_9d6d0 (0x9d6d0) - not yet lifted; modeled as external call
    rax = raw_call_9d6d0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x5604d69  nop
    // nop
    // 0x5604d6a  mov rax,0x39259D14F69CF169
    rax = 4117870147662573929;
    // 0x5604d74  mov [rbp+0x2BC0],rax
    W64(rbp + 11200, rax);
    // 0x5604d7b  mov r15,[rbp+0x21B8]
    r15 = R64(rbp + 8632);
    // 0x5604d82  mov rax,[rbp+0x21C0]
    rax = R64(rbp + 8640);
    // 0x5604d89  mov [rbp+0x3250],rax
    W64(rbp + 12880, rax);
    // 0x5604d90  cmp r15,[rbp+0x3250]
    // FLAGS: Cmp r15 R64(rbp + 12880) (size=8)
    cf = (r15 < R64(rbp + 12880)) ? 1 : 0;
    zf = ((r15 - R64(rbp + 12880)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r15 - R64(rbp + 12880)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r15 ^ R64(rbp + 12880)) & 0x8000000000000000) != 0 && ((r15 ^ (r15-R64(rbp + 12880))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5604d97  jne 0x5604F04
    if (!zf) goto loc_5604f04;
loc_5604d9d:
    // 0x5604d9d  mov rax,[rbp+0x2BE0]
    rax = R64(rbp + 11232);
    // 0x5604da4  cmp rax,0x10
    // FLAGS: Cmp rax 16 (size=8)
    cf = (rax < 16) ? 1 : 0;
    zf = ((rax - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 16) & 0x8000000000000000) != 0 && ((rax ^ (rax-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5604da8  jb short 0x5604DE2
    if (cf) goto loc_5604de2;
    // 0x5604daa  mov rcx,[rbp+0x2BC8]
    rcx = R64(rbp + 11208);
    // 0x5604db1  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x5604db5  cmp rdx,0x1000
    // FLAGS: Cmp rdx 4096 (size=8)
    cf = (rdx < 4096) ? 1 : 0;
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4096) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4096)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5604dbc  jb short 0x5604DDD
    if (cf) goto loc_5604ddd;
    // 0x5604dbe  mov r8,[rcx-8]
    r8 = R64(rcx + -8);
    // 0x5604dc2  add rcx,0xFFFFFFFFFFFFFFF8
    // FLAGS: rcx + 18446744073709551608 (size=8)
    cf = (rcx + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 18446744073709551608) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+18446744073709551608)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 18446744073709551608);
    // 0x5604dc6  sub rcx,r8
    // FLAGS: rcx - r8 (size=8)
    cf = (rcx < r8) ? 1 : 0;
    zf = ((rcx - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ r8) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - r8);
    // 0x5604dc9  cmp rcx,0x20
    // FLAGS: Cmp rcx 32 (size=8)
    cf = (rcx < 32) ? 1 : 0;
    zf = ((rcx - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 32) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5604dcd  jae 0x563E938
    // DECISION: jcc to 0x563e938 outside function
    if (!cf) { /* boundary */ }
    // 0x5604dd3  add rax,0x28
    // FLAGS: rax + 40 (size=8)
    cf = (rax + 40 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + 40) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + 40) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 40) & 0x8000000000000000) == 0 && ((rax ^ (rax+40)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + 40);
    // 0x5604dd7  mov rdx,rax
    rdx = rax;
    // 0x5604dda  mov rcx,r8
    rcx = r8;
loc_5604ddd:
    // 0x5604ddd  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_5604de2:
    // 0x5604de2  mov rax,[rbp+0x2348]
    rax = R64(rbp + 9032);
    // 0x5604de9  cmp rax,0x10
    // FLAGS: Cmp rax 16 (size=8)
    cf = (rax < 16) ? 1 : 0;
    zf = ((rax - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 16) & 0x8000000000000000) != 0 && ((rax ^ (rax-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5604ded  jb short 0x5604E27
    if (cf) goto loc_5604e27;
    // 0x5604def  mov rcx,[rbp+0x2330]
    rcx = R64(rbp + 9008);
    // 0x5604df6  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x5604dfa  cmp rdx,0x1000
    // FLAGS: Cmp rdx 4096 (size=8)
    cf = (rdx < 4096) ? 1 : 0;
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4096) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4096)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5604e01  jb short 0x5604E22
    if (cf) goto loc_5604e22;
    // 0x5604e03  mov r8,[rcx-8]
    r8 = R64(rcx + -8);
    // 0x5604e07  add rcx,0xFFFFFFFFFFFFFFF8
    // FLAGS: rcx + 18446744073709551608 (size=8)
    cf = (rcx + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 18446744073709551608) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+18446744073709551608)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 18446744073709551608);
    // 0x5604e0b  sub rcx,r8
    // FLAGS: rcx - r8 (size=8)
    cf = (rcx < r8) ? 1 : 0;
    zf = ((rcx - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ r8) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - r8);
    // 0x5604e0e  cmp rcx,0x20
    // FLAGS: Cmp rcx 32 (size=8)
    cf = (rcx < 32) ? 1 : 0;
    zf = ((rcx - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 32) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5604e12  jae 0x563E938
    // DECISION: jcc to 0x563e938 outside function
    if (!cf) { /* boundary */ }
    // 0x5604e18  add rax,0x28
    // FLAGS: rax + 40 (size=8)
    cf = (rax + 40 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + 40) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + 40) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 40) & 0x8000000000000000) == 0 && ((rax ^ (rax+40)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + 40);
    // 0x5604e1c  mov rdx,rax
    rdx = rax;
    // 0x5604e1f  mov rcx,r8
    rcx = r8;
loc_5604e22:
    // 0x5604e22  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_5604e27:
    // 0x5604e27  mov qword ptr [rbp+0x2EC8],0
    W64(rbp + 11976, 0);
    // 0x5604e32  mov qword ptr [rbp+0x2ED0],7
    W64(rbp + 11984, 7);
    // 0x5604e3d  mov qword ptr [rbp+0x2ED8],0xF
    W64(rbp + 11992, 15);
    // 0x5604e48  mov dword ptr [rbp+0x2EC0],0x70657250
    W32(rbp + 11968, (uint32_t)1885696592);
    // 0x5604e52  mov dword ptr [rbp+0x2EC3],0x73736170
    W32(rbp + 11971, (uint32_t)1936941424);
    // 0x5604e5c  mov byte ptr [rbp+0x2EC7],0
    W8(rbp + 11975, (uint8_t)0);
    // 0x5604e63  movdqa [rbp+0x3160],xmm15
    WXmm(rbp + 12640, xmm15);
    // 0x5604e6c  movdqa [rbp+0x3150],xmm15
    WXmm(rbp + 12624, xmm15);
    // 0x5604e75  mov qword ptr [rbp+0x3170],0xF
    W64(rbp + 12656, 15);
    // 0x5604e80  mov qword ptr [rbp+0x3178],0
    W64(rbp + 12664, 0);
    // 0x5604e8b  mov qword ptr [rbp+0x3168],0xF
    W64(rbp + 12648, 15);
    // 0x5604e96  lea rax,[rbp+0x3158]
    rax = rbp + 12632;
    // 0x5604e9d  mov rcx,0x7373617065725079
    rcx = 8319100072049660025;
    // 0x5604ea7  mov [rax+7],rcx
    W64(rax + 7, rcx);
    // 0x5604eab  mov rcx,0x797274656D6F6547
    rcx = 8751185004910830919;
    // 0x5604eb5  mov [rax],rcx
    W64(rax, rcx);
    // 0x5604eb8  mov byte ptr [rbp+0x3167],0
    W8(rbp + 12647, (uint8_t)0);
    // 0x5604ebf  mov rax,0x680E1340911894F3
    rax = 7497951597651596531;
    // 0x5604ec9  mov [rbp+0x3150],rax
    W64(rbp + 12624, rax);
    // 0x5604ed0  mov r15,[rbp+0x24F8]
    r15 = R64(rbp + 9464);
    // 0x5604ed7  mov rax,[rbp+0x2500]
    rax = R64(rbp + 9472);
    // 0x5604ede  mov [rbp+0x25C0],rax
    W64(rbp + 9664, rax);
    // 0x5604ee5  jmp 0x5606377
    goto loc_5606377;
    // 0x5604eea  nop [rax+rax]
    // nop
loc_5604ef0:
    // 0x5604ef0  add r15,0x290
    // FLAGS: r15 + 656 (size=8)
    cf = (r15 + 656 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((r15 + 656) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r15 + 656) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r15 ^ 656) & 0x8000000000000000) == 0 && ((r15 ^ (r15+656)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r15 = (r15 + 656);
    // 0x5604ef7  cmp r15,[rbp+0x3250]
    // FLAGS: Cmp r15 R64(rbp + 12880) (size=8)
    cf = (r15 < R64(rbp + 12880)) ? 1 : 0;
    zf = ((r15 - R64(rbp + 12880)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r15 - R64(rbp + 12880)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r15 ^ R64(rbp + 12880)) & 0x8000000000000000) != 0 && ((r15 ^ (r15-R64(rbp + 12880))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5604efe  je 0x5604D9D
    if (zf) goto loc_5604d9d;
loc_5604f04:
    // 0x5604f04  lea rsi,[r15+0x240]
    rsi = r15 + 576;
    // 0x5604f0b  mov rdi,[rbp+0x21B0]
    rdi = R64(rbp + 8624);
    // 0x5604f12  lea rax,[0xF25C3A0]
    rax = 254133152;
    // 0x5604f19  mov [rbp+0x2370],rax
    W64(rbp + 9072, rax);
    // 0x5604f20  mov [rbp+0x2378],rsi
    W64(rbp + 9080, rsi);
    // 0x5604f27  lea rax,[rbp+0x2370]
    rax = rbp + 9072;
    // 0x5604f2e  mov [rbp+0x23A8],rax
    W64(rbp + 9128, rax);
    // 0x5604f35  mov rbx,[rdi+0xA10]
    rbx = R64(rdi + 2576);
    // 0x5604f3c  add rdi,0xA10
    // FLAGS: rdi + 2576 (size=8)
    cf = (rdi + 2576 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rdi + 2576) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi + 2576) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdi ^ 2576) & 0x8000000000000000) == 0 && ((rdi ^ (rdi+2576)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rdi = (rdi + 2576);
    // 0x5604f43  cmp rbx,rdi
    // FLAGS: Cmp rbx rdi (size=8)
    cf = (rbx < rdi) ? 1 : 0;
    zf = ((rbx - rdi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rbx - rdi) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rbx ^ rdi) & 0x8000000000000000) != 0 && ((rbx ^ (rbx-rdi)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5604f46  jne short 0x5604F5C
    if (!zf) goto loc_5604f5c;
    // 0x5604f48  jmp short 0x5604EF0
    goto loc_5604ef0;
    // 0x5604f4a  nop [rax+rax]
    // nop
loc_5604f50:
    // 0x5604f50  mov rbx,[rbx]
    rbx = R64(rbx);
    // 0x5604f53  cmp rbx,rdi
    // FLAGS: Cmp rbx rdi (size=8)
    cf = (rbx < rdi) ? 1 : 0;
    zf = ((rbx - rdi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rbx - rdi) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rbx ^ rdi) & 0x8000000000000000) != 0 && ((rbx ^ (rbx-rdi)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5604f56  je 0x5606332
    if (zf) goto loc_5606332;
loc_5604f5c:
    // 0x5604f5c  mov r14,[rbx+0x10]
    r14 = R64(rbx + 16);
    // 0x5604f60  mov r12,[rbx+0x18]
    r12 = R64(rbx + 24);
    // 0x5604f64  cmp r14,r12
    // FLAGS: Cmp r14 r12 (size=8)
    cf = (r14 < r12) ? 1 : 0;
    zf = ((r14 - r12) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r14 - r12) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r14 ^ r12) & 0x8000000000000000) != 0 && ((r14 ^ (r14-r12)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5604f67  je short 0x5604F50
    if (zf) goto loc_5604f50;
    // 0x5604f69  lea r13,[rbx+0x28]
    r13 = rbx + 40;
    // 0x5604f6d  jmp short 0x5604F7C
    goto loc_5604f7c;
    // 0x5604f6f  nop
    // nop
loc_5604f70:
    // 0x5604f70  add r14,0xC8
    // FLAGS: r14 + 200 (size=8)
    cf = (r14 + 200 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((r14 + 200) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r14 + 200) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r14 ^ 200) & 0x8000000000000000) == 0 && ((r14 ^ (r14+200)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r14 = (r14 + 200);
    // 0x5604f77  cmp r14,r12
    // FLAGS: Cmp r14 r12 (size=8)
    cf = (r14 < r12) ? 1 : 0;
    zf = ((r14 - r12) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r14 - r12) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r14 ^ r12) & 0x8000000000000000) != 0 && ((r14 ^ (r14-r12)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5604f7a  je short 0x5604F50
    if (zf) goto loc_5604f50;
loc_5604f7c:
    // 0x5604f7c  mov rax,[r14]
    rax = R64(r14);
    // 0x5604f7f  not rax
    rax = (~rax);
    // 0x5604f82  mov rcx,0x40000000000002
    rcx = 18014398509481986;
    // 0x5604f8c  test rax,rcx
    // FLAGS: Test rax rcx (size=8)
    cf = 0; of = 0;
    zf = ((rax & rcx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax & rcx) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5604f8f  jne short 0x5604F70
    if (!zf) goto loc_5604f70;
    // 0x5604f91  mov rcx,[rbp+0x23A8]
    rcx = R64(rbp + 9128);
    // 0x5604f98  test rcx,rcx
    // FLAGS: Test rcx rcx (size=8)
    cf = 0; of = 0;
    zf = ((rcx & rcx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx & rcx) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5604f9b  je short 0x5604FEA
    if (zf) goto loc_5604fea;
    // 0x5604f9d  mov [rbp+0x27A0],r14
    W64(rbp + 10144, r14);
    // 0x5604fa4  mov [rbp+0x27A8],r13
    W64(rbp + 10152, r13);
    // 0x5604fab  mov rax,[rcx]
    rax = R64(rcx);
    // 0x5604fae  mov rax,[rax+0x10]
    rax = R64(rax + 16);
    // 0x5604fb2  lea rdx,[rbp+0x27A0]
    rdx = rbp + 10144;
    // 0x5604fb9  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x5604fbf  nop
    // nop
    // 0x5604fc0  test al,al
    // FLAGS: Test (uint8_t)rax (uint8_t)rax (size=1)
    cf = 0; of = 0;
    zf = (((uint8_t)rax & (uint8_t)rax) & 0xFF) == 0 ? 1 : 0;
    sf = (((uint8_t)rax & (uint8_t)rax) & 0x80) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5604fc2  je short 0x5604F70
    if (zf) goto loc_5604f70;
    // 0x5604fc4  mov rcx,[rbp+0x23A8]
    rcx = R64(rbp + 9128);
    // 0x5604fcb  test rcx,rcx
    // FLAGS: Test rcx rcx (size=8)
    cf = 0; of = 0;
    zf = ((rcx & rcx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx & rcx) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5604fce  je short 0x5604FEA
    if (zf) goto loc_5604fea;
    // 0x5604fd0  mov rax,[rcx]
    rax = R64(rcx);
    // 0x5604fd3  lea rdx,[rbp+0x2370]
    rdx = rbp + 9072;
    // 0x5604fda  cmp rcx,rdx
    // FLAGS: Cmp rcx rdx (size=8)
    cf = (rcx < rdx) ? 1 : 0;
    zf = ((rcx - rdx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - rdx) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ rdx) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-rdx)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5604fdd  setne dl
    // UNMODELED: 0x5604fdd Setne
    // 0x5604fe0  mov rax,[rax+0x20]
    rax = R64(rax + 32);
    // 0x5604fe4  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_5604fea:
    // 0x5604fea  mov r8,[rbp+0x21B0]
    r8 = R64(rbp + 8624);
    // 0x5604ff1  mov [rbp+0x2C00],rsi
    W64(rbp + 11264, rsi);
    // 0x5604ff8  mov rax,[r8+0xA78]
    rax = R64(r8 + 2680);
    // 0x5604fff  add r8,0x9D0
    // FLAGS: r8 + 2512 (size=8)
    cf = (r8 + 2512 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((r8 + 2512) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r8 + 2512) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r8 ^ 2512) & 0x8000000000000000) == 0 && ((r8 ^ (r8+2512)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r8 = (r8 + 2512);
    // 0x5605006  mov rdx,[rax]
    rdx = R64(rax);
    // 0x5605009  add rdx,0x40
    // FLAGS: rdx + 64 (size=8)
    cf = (rdx + 64 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rdx + 64) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx + 64) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 64) & 0x8000000000000000) == 0 && ((rdx ^ (rdx+64)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rdx = (rdx + 64);
    // 0x560500d  lea rax,[rbp+0x2EF0]
    rax = rbp + 12016;
    // 0x5605014  mov [rsp+0x20],rax
    W64(rsp + 32, rax);
    // 0x5605019  lea rcx,[rbp+0x27A0]
    rcx = rbp + 10144;
    // 0x5605020  lea r9,[rbp+0x2C00]
    r9 = rbp + 11264;
    // 0x5605027  call 0x56C5E60
    // DECISION: call to sub_56c5e60 (0x56c5e60) - not yet lifted; modeled as external call
    rax = raw_call_56c5e60(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x560502c  nop
    // nop
    // 0x560502d  mov rsi,[rbp+0x27B8]
    rsi = R64(rbp + 10168);
    // 0x5605034  mov r14,[rbp+0x27B0]
    r14 = R64(rbp + 10160);
    // 0x560503b  mov rax,[rbp+0x27A8]
    rax = R64(rbp + 10152);
    // 0x5605042  mov [rbp+0x3140],rax
    W64(rbp + 12608, rax);
    // 0x5605049  movaps xmm7,[rbp+0x27A0]
    xmm7 = RXmm(rbp + 10144);
    // 0x5605050  lea rcx,[rbp+0x3180]
    rcx = rbp + 12672;
    // 0x5605057  lea rdx,[rbp+0x2BC8]
    rdx = rbp + 11208;
    // 0x560505e  call 0x76A8A0
    // DECISION: call to sub_76a8a0 (0x76a8a0) - not yet lifted; modeled as external call
    rax = raw_call_76a8a0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x5605063  nop
    // nop
    // 0x5605064  mov rax,rsi
    rax = rsi;
    // 0x5605067  sub rax,r14
    // FLAGS: rax - r14 (size=8)
    cf = (rax < r14) ? 1 : 0;
    zf = ((rax - r14) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - r14) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ r14) & 0x8000000000000000) != 0 && ((rax ^ (rax-r14)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax - r14);
    // 0x560506a  mov [rbp+0x3240],rax
    W64(rbp + 12864, rax);
    // 0x5605071  mov rcx,rax
    rcx = rax;
    // 0x5605074  sar rcx,3
    // SHIFT flags approximate
    cf = 0; // approximate
    rcx = (rcx >> 3);
    // 0x5605078  mov rax,0xAAAAAAAAAAAAAAAB
    rax = 12297829382473034411;
    // 0x5605082  imul rcx,rax
    rcx = (rcx * rax);
    cf = of = 0; // approximate
    // 0x5605086  mov [rbp+0x31F0],rcx
    W64(rbp + 12784, rcx);
    // 0x560508d  mov rdi,r14
    rdi = r14;
    // 0x5605090  mov [rbp+0x3210],rsi
    W64(rbp + 12816, rsi);
    // 0x5605097  mov [rbp+0x3200],r14
    W64(rbp + 12800, r14);
    // 0x560509e  jmp short 0x56050BB
    goto loc_56050bb;
loc_56050a0:
    // 0x56050a0  mov rax,[rbp+0x3220]
    rax = R64(rbp + 12832);
    // 0x56050a7  lea rax,[rax+rax*2]
    rax = rax + (rax * 2);
    // 0x56050ab  lea rdi,[rdi+rax*8]
    rdi = rdi + (rax * 8);
    // 0x56050af  lea rcx,[rbp+0x2EF0]
    rcx = rbp + 12016;
    // 0x56050b6  call 0x655CEA0
    // DECISION: call to sub_655cea0 (0x655cea0) - not yet lifted; modeled as external call
    rax = raw_call_655cea0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_56050bb:
    // 0x56050bb  cmp rdi,rsi
    // FLAGS: Cmp rdi rsi (size=8)
    cf = (rdi < rsi) ? 1 : 0;
    zf = ((rdi - rsi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi - rsi) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdi ^ rsi) & 0x8000000000000000) != 0 && ((rdi ^ (rdi-rsi)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56050be  je 0x56062D0
    if (zf) goto loc_56062d0;
    // 0x56050c4  mov rcx,rsi
    rcx = rsi;
    // 0x56050c7  sub rcx,rdi
    // FLAGS: rcx - rdi (size=8)
    cf = (rcx < rdi) ? 1 : 0;
    zf = ((rcx - rdi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - rdi) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ rdi) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-rdi)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - rdi);
    // 0x56050ca  sar rcx,3
    // SHIFT flags approximate
    cf = 0; // approximate
    rcx = (rcx >> 3);
    // 0x56050ce  mov rax,0xAAAAAAAAAAAAAAAB
    rax = 12297829382473034411;
    // 0x56050d8  imul rcx,rax
    rcx = (rcx * rax);
    cf = of = 0; // approximate
    // 0x56050dc  cmp rcx,0x200
    // FLAGS: Cmp rcx 512 (size=8)
    cf = (rcx < 512) ? 1 : 0;
    zf = ((rcx - 512) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 512) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 512) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-512)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56050e3  mov eax,0x200
    rax = (uint64_t)(uint32_t)(512);
    // 0x56050e8  cmovae rcx,rax
    // UNMODELED: 0x56050e8 Cmovae
    // 0x56050ec  mov [rbp+0x3220],rcx
    W64(rbp + 12832, rcx);
    // 0x56050f3  mov rax,[r15+0x258]
    rax = R64(r15 + 600);
    // 0x56050fa  mov [rbp+0x2EF0],rax
    W64(rbp + 12016, rax);
    // 0x5605101  lea rax,[rbp+0x2EF8]
    rax = rbp + 12024;
    // 0x5605108  movdqu [rax],xmm15
    WXmm(rax, xmm15);
    // 0x560510d  mov rax,[r15+0x268]
    rax = R64(r15 + 616);
    // 0x5605114  test rax,rax
    // FLAGS: Test rax rax (size=8)
    cf = 0; of = 0;
    zf = ((rax & rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax & rax) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5605117  je short 0x5605130
    if (zf) goto loc_5605130;
    // 0x5605119  lock inc dword ptr [rax+8]
    // FLAGS: Inc (size=4)
    zf = ((R32(rax + 8) + 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rax + 8) + 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rax + 8) == 0x7FFFFFFF) ? 1 : 0;
    cf = 0; // INC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rax + 8, (R32(rax + 8) + 1));
    // 0x560511d  mov rax,[r15+0x268]
    rax = R64(r15 + 616);
    // 0x5605124  jmp short 0x5605132
    goto loc_5605132;
    // 0x5605126  nop [rax+rax]
    // nop
loc_5605130:
    // 0x5605130  xor eax,eax
    // FLAGS: rax ^ (uint32_t)rax (size=4)
    cf = 0; of = 0;
    zf = ((rax ^ (uint32_t)rax) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax ^ (uint32_t)rax) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax ^ (uint32_t)rax));
loc_5605132:
    // 0x5605132  mov rcx,[r15+0x260]
    rcx = R64(r15 + 608);
    // 0x5605139  mov [rbp+0x2EF8],rcx
    W64(rbp + 12024, rcx);
    // 0x5605140  mov [rbp+0x2F00],rax
    W64(rbp + 12032, rax);
    // 0x5605147  lea rax,[rbp+0x3108]
    rax = rbp + 12552;
    // 0x560514e  movdqu [rax-0x200],xmm15
    WXmm(rax + -512, xmm15);
    // 0x5605157  mov qword ptr [rax-0x1F0],0
    W64(rax + -496, 0);
    // 0x5605162  mov byte ptr [rbp+0x2F20],1
    W8(rbp + 12064, (uint8_t)1);
    // 0x5605169  mov byte ptr [rbp+0x2F50],0
    W8(rbp + 12112, (uint8_t)0);
    // 0x5605170  movups [rbp+0x2F28],xmm7
    WXmm(rbp + 12072, xmm7);
    // 0x5605177  movdqu [rax-0x1D0],xmm15
    WXmm(rax + -464, xmm15);
    // 0x5605180  mov qword ptr [rax-0x1C0],0
    W64(rax + -448, 0);
    // 0x560518b  cmp rsi,r14
    // FLAGS: Cmp rsi r14 (size=8)
    cf = (rsi < r14) ? 1 : 0;
    zf = ((rsi - r14) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rsi - r14) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rsi ^ r14) & 0x8000000000000000) != 0 && ((rsi ^ (rsi-r14)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x560518e  je 0x5605255
    if (zf) goto loc_5605255;
    // 0x5605194  mov rax,0xAAAAAAAAAAAAAAB
    rax = 768614336404564651;
    // 0x560519e  cmp [rbp+0x31F0],rax
    // FLAGS: Cmp R64(rbp + 12784) rax (size=8)
    cf = (R64(rbp + 12784) < rax) ? 1 : 0;
    zf = ((R64(rbp + 12784) - rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(rbp + 12784) - rax) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(rbp + 12784) ^ rax) & 0x8000000000000000) != 0 && ((R64(rbp + 12784) ^ (R64(rbp + 12784)-rax)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56051a5  jae 0x563E99A
    // DECISION: jcc to 0x563e99a outside function
    if (!cf) { /* boundary */ }
    // 0x56051ab  mov rax,[rbp+0x3140]
    rax = R64(rbp + 12608);
    // 0x56051b2  mov rcx,[rax]
    rcx = R64(rax);
    // 0x56051b5  mov r9d,1
    r9 = (uint64_t)(uint32_t)(1);
    // 0x56051bb  lea rdx,[rbp+0x27A0]
    rdx = rbp + 10144;
    // 0x56051c2  mov r8,[rbp+0x3240]
    r8 = R64(rbp + 12864);
    // 0x56051c9  call 0xA78940
    // DECISION: call to sub_a78940 (0xa78940) - not yet lifted; modeled as external call
    rax = raw_call_a78940(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x56051ce  nop
    // nop
    // 0x56051cf  mov rsi,[rbp+0x27B0]
    rsi = R64(rbp + 10160);
    // 0x56051d6  mov rax,[rbp+0x27A0]
    rax = R64(rbp + 10144);
    // 0x56051dd  mov r12,[rbp+0x27A8]
    r12 = R64(rbp + 10152);
    // 0x56051e4  mov rbx,[rax]
    rbx = R64(rax);
    // 0x56051e7  test r12,r12
    // FLAGS: Test r12 r12 (size=8)
    cf = 0; of = 0;
    zf = ((r12 & r12) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r12 & r12) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56051ea  je short 0x5605220
    if (zf) goto loc_5605220;
    // 0x56051ec  lock dec dword ptr [r12+8]
    // FLAGS: Dec (size=4)
    zf = ((R32(r12 + 8) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(r12 + 8) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(r12 + 8) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(r12 + 8, (R32(r12 + 8) - 1));
    // 0x56051f2  jne short 0x5605220
    if (!zf) goto loc_5605220;
    // 0x56051f4  mov rax,[r12]
    rax = R64(r12);
    // 0x56051f8  mov rax,[rax]
    rax = R64(rax);
    // 0x56051fb  mov rcx,r12
    rcx = r12;
    // 0x56051fe  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x5605204  lock dec dword ptr [r12+0xC]
    // FLAGS: Dec (size=4)
    zf = ((R32(r12 + 12) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(r12 + 12) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(r12 + 12) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(r12 + 12, (R32(r12 + 12) - 1));
    // 0x560520a  jne short 0x5605220
    if (!zf) goto loc_5605220;
    // 0x560520c  mov rax,[r12]
    rax = R64(r12);
    // 0x5605210  mov rax,[rax+8]
    rax = R64(rax + 8);
    // 0x5605214  mov rcx,r12
    rcx = r12;
    // 0x5605217  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x560521d  nop [rax]
    // nop
loc_5605220:
    // 0x5605220  add rbx,rsi
    // FLAGS: rbx + rsi (size=8)
    cf = (rbx + rsi > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rbx + rsi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rbx + rsi) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rbx ^ rsi) & 0x8000000000000000) == 0 && ((rbx ^ (rbx+rsi)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rbx = (rbx + rsi);
    // 0x5605223  mov [rbp+0x2F38],rbx
    W64(rbp + 12088, rbx);
    // 0x560522a  mov [rbp+0x2F40],rbx
    W64(rbp + 12096, rbx);
    // 0x5605231  mov r8,[rbp+0x3240]
    r8 = R64(rbp + 12864);
    // 0x5605238  lea rsi,[rbx+r8]
    rsi = rbx + r8;
    // 0x560523c  mov [rbp+0x2F48],rsi
    W64(rbp + 12104, rsi);
    // 0x5605243  mov rcx,rbx
    rcx = rbx;
    // 0x5605246  mov rdx,r14
    rdx = r14;
    // 0x5605249  call 0xEEC6DE0
    // DECISION: call to sub_eec6de0 (0xeec6de0) - not yet lifted; modeled as external call
    rax = raw_call_eec6de0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x560524e  mov [rbp+0x2F40],rsi
    W64(rbp + 12096, rsi);
loc_5605255:
    // 0x5605255  mov rax,rdi
    rax = rdi;
    // 0x5605258  sub rax,r14
    // FLAGS: rax - r14 (size=8)
    cf = (rax < r14) ? 1 : 0;
    zf = ((rax - r14) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - r14) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ r14) & 0x8000000000000000) != 0 && ((rax ^ (rax-r14)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax - r14);
    // 0x560525b  sar rax,3
    // SHIFT flags approximate
    cf = 0; // approximate
    rax = (rax >> 3);
    // 0x560525f  mov rcx,0xAAAAAAAAAAAAAAAB
    rcx = 12297829382473034411;
    // 0x5605269  imul rax,rcx
    rax = (rax * rcx);
    cf = of = 0; // approximate
    // 0x560526d  mov byte ptr [rbp+0x2F50],1
    W8(rbp + 12112, (uint8_t)1);
    // 0x5605274  mov [rbp+0x2F58],rax
    W64(rbp + 12120, rax);
    // 0x560527b  movups xmm0,[r15+0x118]
    xmm0 = RXmm(r15 + 280);
    // 0x5605283  movups [rbp+0x2F68],xmm0
    WXmm(rbp + 12136, xmm0);
    // 0x560528a  movups xmm0,[r15+0x128]
    xmm0 = RXmm(r15 + 296);
    // 0x5605292  movups [rbp+0x2F78],xmm0
    WXmm(rbp + 12152, xmm0);
    // 0x5605299  movups xmm0,[r15+0x138]
    xmm0 = RXmm(r15 + 312);
    // 0x56052a1  movups [rbp+0x2F88],xmm0
    WXmm(rbp + 12168, xmm0);
    // 0x56052a8  movups xmm0,[r15+0x148]
    xmm0 = RXmm(r15 + 328);
    // 0x56052b0  movups [rbp+0x2F98],xmm0
    WXmm(rbp + 12184, xmm0);
    // 0x56052b7  movups xmm0,[r15+0x158]
    xmm0 = RXmm(r15 + 344);
    // 0x56052bf  movups [rbp+0x2FA8],xmm0
    WXmm(rbp + 12200, xmm0);
    // 0x56052c6  movups xmm0,[r15+0x168]
    xmm0 = RXmm(r15 + 360);
    // 0x56052ce  movups [rbp+0x2FB8],xmm0
    WXmm(rbp + 12216, xmm0);
    // 0x56052d5  movups xmm0,[r15+0x178]
    xmm0 = RXmm(r15 + 376);
    // 0x56052dd  movups [rbp+0x2FC8],xmm0
    WXmm(rbp + 12232, xmm0);
    // 0x56052e4  movups xmm0,[r15+0x188]
    xmm0 = RXmm(r15 + 392);
    // 0x56052ec  movups [rbp+0x2FD8],xmm0
    WXmm(rbp + 12248, xmm0);
    // 0x56052f3  lea rdx,[r15+0x198]
    rdx = r15 + 408;
    // 0x56052fa  mov eax,[rdx+0x10]
    rax = (uint64_t)(uint32_t)(R32(rdx + 16));
    // 0x56052fd  lea rcx,[rbp+0x3108]
    rcx = rbp + 12552;
    // 0x5605304  mov [rcx-0x110],eax
    W32(rcx + -272, (uint32_t)rax);
    // 0x560530a  movups xmm0,[rdx]
    xmm0 = RXmm(rdx);
    // 0x560530d  movups [rcx-0x120],xmm0
    WXmm(rcx + -288, xmm0);
    // 0x5605314  movups xmm0,[r15+0x1AC]
    xmm0 = RXmm(r15 + 428);
    // 0x560531c  movups [rbp+0x2FFC],xmm0
    WXmm(rbp + 12284, xmm0);
    // 0x5605323  movups xmm0,[r15+0x1BC]
    xmm0 = RXmm(r15 + 444);
    // 0x560532b  movups [rbp+0x300C],xmm0
    WXmm(rbp + 12300, xmm0);
    // 0x5605332  movups xmm0,[r15+0x1CC]
    xmm0 = RXmm(r15 + 460);
    // 0x560533a  movups [rbp+0x301C],xmm0
    WXmm(rbp + 12316, xmm0);
    // 0x5605341  movups xmm0,[r15+0x1DC]
    xmm0 = RXmm(r15 + 476);
    // 0x5605349  movups [rbp+0x302C],xmm0
    WXmm(rbp + 12332, xmm0);
    // 0x5605350  movups xmm0,[r15+0x1EC]
    xmm0 = RXmm(r15 + 492);
    // 0x5605358  movups [rbp+0x303C],xmm0
    WXmm(rbp + 12348, xmm0);
    // 0x560535f  movups xmm0,[r15+0x1FC]
    xmm0 = RXmm(r15 + 508);
    // 0x5605367  movups [rbp+0x304C],xmm0
    WXmm(rbp + 12364, xmm0);
    // 0x560536e  movups xmm0,[r15+0x20C]
    xmm0 = RXmm(r15 + 524);
    // 0x5605376  movups [rbp+0x305C],xmm0
    WXmm(rbp + 12380, xmm0);
    // 0x560537d  movups xmm0,[r15+0x21C]
    xmm0 = RXmm(r15 + 540);
    // 0x5605385  movups [rbp+0x306C],xmm0
    WXmm(rbp + 12396, xmm0);
    // 0x560538c  lea rax,[r15+0x22C]
    rax = r15 + 556;
    // 0x5605393  movups xmm0,[rax]
    xmm0 = RXmm(rax);
    // 0x5605396  movups [rcx-0x8C],xmm0
    WXmm(rcx + -140, xmm0);
    // 0x560539d  mov byte ptr [rbp+0x3104],0
    W8(rbp + 12548, (uint8_t)0);
    // 0x56053a4  cmp byte ptr [rbp+0x2248],1
    // FLAGS: Cmp R8(rbp + 8776) 1 (size=1)
    cf = (R8(rbp + 8776) < 1) ? 1 : 0;
    zf = ((R8(rbp + 8776) - 1) & 0xFF) == 0 ? 1 : 0;
    sf = ((R8(rbp + 8776) - 1) & 0x80) != 0 ? 1 : 0;
    of = (((R8(rbp + 8776) ^ 1) & 0x8000000000000000) != 0 && ((R8(rbp + 8776) ^ (R8(rbp + 8776)-1)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56053ab  jne 0x560543A
    if (!zf) goto loc_560543a;
    // 0x56053b1  lea rax,[rbp+0x2108]
    rax = rbp + 8456;
    // 0x56053b8  movups xmm0,[rax+0xC8]
    xmm0 = RXmm(rax + 200);
    // 0x56053bf  movups xmm1,[rax+0xD8]
    xmm1 = RXmm(rax + 216);
    // 0x56053c6  movups [rcx-0x6C],xmm1
    WXmm(rcx + -108, xmm1);
    // 0x56053ca  movups [rcx-0x7C],xmm0
    WXmm(rcx + -124, xmm0);
    // 0x56053ce  mov byte ptr [rbp+0x30C0],0
    W8(rbp + 12480, (uint8_t)0);
    // 0x56053d5  cmp byte ptr [rbp+0x2204],1
    // FLAGS: Cmp R8(rbp + 8708) 1 (size=1)
    cf = (R8(rbp + 8708) < 1) ? 1 : 0;
    zf = ((R8(rbp + 8708) - 1) & 0xFF) == 0 ? 1 : 0;
    sf = ((R8(rbp + 8708) - 1) & 0x80) != 0 ? 1 : 0;
    of = (((R8(rbp + 8708) ^ 1) & 0x8000000000000000) != 0 && ((R8(rbp + 8708) ^ (R8(rbp + 8708)-1)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56053dc  jne short 0x5605400
    if (!zf) goto loc_5605400;
    // 0x56053de  movzx eax,byte ptr [rbp+0x21F0]
    rax = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 8688)));
    // 0x56053e5  mov [rbp+0x30AC],al
    W8(rbp + 12460, (uint8_t)rax);
    // 0x56053eb  movups xmm0,[rbp+0x21F4]
    xmm0 = RXmm(rbp + 8692);
    // 0x56053f2  movaps [rbp+0x30B0],xmm0
    WXmm(rbp + 12464, xmm0);
    // 0x56053f9  mov byte ptr [rbp+0x30C0],1
    W8(rbp + 12480, (uint8_t)1);
loc_5605400:
    // 0x5605400  lea rax,[rbp+0x2108]
    rax = rbp + 8456;
    // 0x5605407  movups xmm0,[rax+0x100]
    xmm0 = RXmm(rax + 256);
    // 0x560540e  movups xmm1,[rax+0x110]
    xmm1 = RXmm(rax + 272);
    // 0x5605415  movups xmm2,[rax+0x120]
    xmm2 = RXmm(rax + 288);
    // 0x560541c  movups xmm3,[rax+0x12E]
    xmm3 = RXmm(rax + 302);
    // 0x5605423  movups [rcx-0x16],xmm3
    WXmm(rcx + -22, xmm3);
    // 0x5605427  movups [rcx-0x24],xmm2
    WXmm(rcx + -36, xmm2);
    // 0x560542b  movups [rcx-0x34],xmm1
    WXmm(rcx + -52, xmm1);
    // 0x560542f  movups [rcx-0x44],xmm0
    WXmm(rcx + -68, xmm0);
    // 0x5605433  mov byte ptr [rbp+0x3104],1
    W8(rbp + 12548, (uint8_t)1);
loc_560543a:
    // 0x560543a  mov rax,[rbp+0x2F58]
    rax = R64(rbp + 12120);
    // 0x5605441  add rax,[rbp+0x3220]
    // FLAGS: rax + R64(rbp + 12832) (size=8)
    cf = (rax + R64(rbp + 12832) > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + R64(rbp + 12832)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + R64(rbp + 12832)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ R64(rbp + 12832)) & 0x8000000000000000) == 0 && ((rax ^ (rax+R64(rbp + 12832))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + R64(rbp + 12832));
    // 0x5605448  mov [rbp+0x2F60],rax
    W64(rbp + 12128, rax);
    // 0x560544f  movdqu [rcx+0x10],xmm15
    WXmm(rcx + 16, xmm15);
    // 0x5605455  movdqu [rcx],xmm15
    WXmm(rcx, xmm15);
    // 0x560545a  mov qword ptr [rbp+0x3128],0xF
    W64(rbp + 12584, 15);
    // 0x5605465  mov qword ptr [rbp+0x3130],0
    W64(rbp + 12592, 0);
    // 0x5605470  mov rbx,[rbp+0x3198]
    rbx = R64(rbp + 12696);
    // 0x5605477  cmp qword ptr [rbp+0x31A0],0x10
    // FLAGS: Cmp R64(rbp + 12704) 16 (size=8)
    cf = (R64(rbp + 12704) < 16) ? 1 : 0;
    zf = ((R64(rbp + 12704) - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(rbp + 12704) - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(rbp + 12704) ^ 16) & 0x8000000000000000) != 0 && ((R64(rbp + 12704) ^ (R64(rbp + 12704)-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x560547f  lea r9,[rbp+0x3188]
    r9 = rbp + 12680;
    // 0x5605486  jb short 0x560548F
    if (cf) goto loc_560548f;
    // 0x5605488  mov r9,[rbp+0x3188]
    r9 = R64(rbp + 12680);
loc_560548f:
    // 0x560548f  cmp rbx,0xF
    // FLAGS: Cmp rbx 15 (size=8)
    cf = (rbx < 15) ? 1 : 0;
    zf = ((rbx - 15) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rbx - 15) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rbx ^ 15) & 0x8000000000000000) != 0 && ((rbx ^ (rbx-15)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5605493  jbe short 0x56054B0
    if ((cf || zf)) goto loc_56054b0;
    // 0x5605495  lea rcx,[rbp+0x3110]
    rcx = rbp + 12560;
    // 0x560549c  mov rdx,rbx
    rdx = rbx;
    // 0x560549f  call 0x9D6D0
    // DECISION: call to sub_9d6d0 (0x9d6d0) - not yet lifted; modeled as external call
    rax = raw_call_9d6d0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x56054a4  nop
    // nop
    // 0x56054a5  jmp short 0x56054D1
    goto loc_56054d1;
    // 0x56054a7  nop [rax+rax]
    // nop
loc_56054b0:
    // 0x56054b0  mov [rbp+0x3120],rbx
    W64(rbp + 12576, rbx);
    // 0x56054b7  lea rcx,[rbp+0x3110]
    rcx = rbp + 12560;
    // 0x56054be  mov rdx,r9
    rdx = r9;
    // 0x56054c1  mov r8,rbx
    r8 = rbx;
    // 0x56054c4  call 0xEEC6DE0
    // DECISION: call to sub_eec6de0 (0xeec6de0) - not yet lifted; modeled as external call
    rax = raw_call_eec6de0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x56054c9  mov byte ptr [rbp+rbx+0x3110],0
    W8(rbp + rbx + 12560, (uint8_t)0);
loc_56054d1:
    // 0x56054d1  mov rax,[rbp+0x3180]
    rax = R64(rbp + 12672);
    // 0x56054d8  mov [rbp+0x3108],rax
    W64(rbp + 12552, rax);
    // 0x56054df  mov r13,[rbp+0x2340]
    r13 = R64(rbp + 9024);
    // 0x56054e6  cmp qword ptr [rbp+0x2348],0x10
    // FLAGS: Cmp R64(rbp + 9032) 16 (size=8)
    cf = (R64(rbp + 9032) < 16) ? 1 : 0;
    zf = ((R64(rbp + 9032) - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(rbp + 9032) - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(rbp + 9032) ^ 16) & 0x8000000000000000) != 0 && ((R64(rbp + 9032) ^ (R64(rbp + 9032)-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56054ee  lea rbx,[rbp+0x2330]
    rbx = rbp + 9008;
    // 0x56054f5  jb short 0x56054FE
    if (cf) goto loc_56054fe;
    // 0x56054f7  mov rbx,[rbp+0x2330]
    rbx = R64(rbp + 9008);
loc_56054fe:
    // 0x56054fe  movdqa [rbp+0x31C0],xmm15
    WXmm(rbp + 12736, xmm15);
    // 0x5605507  mov qword ptr [rbp+0x31D0],0
    W64(rbp + 12752, 0);
    // 0x5605512  mov qword ptr [rbp+0x31D8],0xF
    W64(rbp + 12760, 15);
    // 0x560551d  test r13,r13
    // FLAGS: Test r13 r13 (size=8)
    cf = 0; of = 0;
    zf = ((r13 & r13) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r13 & r13) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5605520  je 0x563E718
    // DECISION: jcc to 0x563e718 outside function
    if (zf) { /* boundary */ }
    // 0x5605526  movdqa [rbp+0x26D0],xmm15
    WXmm(rbp + 9936, xmm15);
    // 0x560552f  js 0x563E988
    // DECISION: jcc to 0x563e988 outside function
    if (sf) { /* boundary */ }
    // 0x5605535  mov esi,0xF
    rsi = (uint64_t)(uint32_t)(15);
    // 0x560553a  lea r12,[rbp+0x26D0]
    r12 = rbp + 9936;
    // 0x5605541  cmp r13,0x10
    // FLAGS: Cmp r13 16 (size=8)
    cf = (r13 < 16) ? 1 : 0;
    zf = ((r13 - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r13 - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r13 ^ 16) & 0x8000000000000000) != 0 && ((r13 ^ (r13-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5605545  jb short 0x56055C1
    if (cf) goto loc_56055c1;
    // 0x5605547  mov rdx,r13
    rdx = r13;
    // 0x560554a  or rdx,0xF
    // FLAGS: rdx | 15 (size=8)
    cf = 0; of = 0;
    zf = ((rdx | 15) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx | 15) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rdx = (rdx | 15);
    // 0x560554e  cmp rdx,0x17
    // FLAGS: Cmp rdx 23 (size=8)
    cf = (rdx < 23) ? 1 : 0;
    zf = ((rdx - 23) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 23) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 23) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-23)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5605552  mov esi,0x16
    rsi = (uint64_t)(uint32_t)(22);
    // 0x5605557  cmovae rsi,rdx
    // UNMODELED: 0x5605557 Cmovae
    // 0x560555b  mov rcx,[0x1233E1A8]
    rcx = R64(rip + 305389992);
    // 0x5605562  mov rax,[rcx]
    rax = R64(rcx);
    // 0x5605565  mov rax,[rax+8]
    rax = R64(rax + 8);
    // 0x5605569  cmp rdx,0xFFF
    // FLAGS: Cmp rdx 4095 (size=8)
    cf = (rdx < 4095) ? 1 : 0;
    zf = ((rdx - 4095) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4095) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4095) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4095)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5605570  jb short 0x56055A0
    if (cf) goto loc_56055a0;
    // 0x5605572  lea r14,[rsi+0x28]
    r14 = rsi + 40;
    // 0x5605576  mov rdx,r14
    rdx = r14;
    // 0x5605579  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x560557f  nop
    // nop
    // 0x5605580  mov r12,rax
    r12 = rax;
    // 0x5605583  test rax,rax
    // FLAGS: Test rax rax (size=8)
    cf = 0; of = 0;
    zf = ((rax & rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax & rax) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5605586  je 0x56062A6
    if (zf) goto loc_56062a6;
loc_560558c:
    // 0x560558c  mov rax,r12
    rax = r12;
    // 0x560558f  add r12,0x27
    // FLAGS: r12 + 39 (size=8)
    cf = (r12 + 39 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((r12 + 39) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r12 + 39) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r12 ^ 39) & 0x8000000000000000) == 0 && ((r12 ^ (r12+39)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r12 = (r12 + 39);
    // 0x5605593  and r12,0xFFFFFFFFFFFFFFE0
    // FLAGS: r12 & 18446744073709551584 (size=8)
    cf = 0; of = 0;
    zf = ((r12 & 18446744073709551584) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r12 & 18446744073709551584) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r12 = (r12 & 18446744073709551584);
    // 0x5605597  mov [r12-8],rax
    W64(r12 + -8, rax);
    // 0x560559c  jmp short 0x56055BA
    goto loc_56055ba;
    // 0x560559e  xchg ax,ax
    // nop
loc_56055a0:
    // 0x56055a0  lea r14,[rsi+1]
    r14 = rsi + 1;
    // 0x56055a4  mov rdx,r14
    rdx = r14;
    // 0x56055a7  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x56055ad  nop
    // nop
    // 0x56055ae  mov r12,rax
    r12 = rax;
    // 0x56055b1  test rax,rax
    // FLAGS: Test rax rax (size=8)
    cf = 0; of = 0;
    zf = ((rax & rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax & rax) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56055b4  je 0x56062B4
    if (zf) goto loc_56062b4;
loc_56055ba:
    // 0x56055ba  mov [rbp+0x26D0],r12
    W64(rbp + 9936, r12);
loc_56055c1:
    // 0x56055c1  mov [rbp+0x26E0],r13
    W64(rbp + 9952, r13);
    // 0x56055c8  mov [rbp+0x26E8],rsi
    W64(rbp + 9960, rsi);
    // 0x56055cf  mov rcx,r12
    rcx = r12;
    // 0x56055d2  mov rdx,rbx
    rdx = rbx;
    // 0x56055d5  mov r8,r13
    r8 = r13;
    // 0x56055d8  call 0xEEC6EC0
    // DECISION: call to sub_eec6ec0 (0xeec6ec0) - not yet lifted; modeled as external call
    rax = raw_call_eec6ec0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x56055dd  mov byte ptr [r12+r13],0
    W8(r12 + r13, (uint8_t)0);
    // 0x56055e2  mov rax,[rbp+0x31D8]
    rax = R64(rbp + 12760);
    // 0x56055e9  cmp rax,0x10
    // FLAGS: Cmp rax 16 (size=8)
    cf = (rax < 16) ? 1 : 0;
    zf = ((rax - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 16) & 0x8000000000000000) != 0 && ((rax ^ (rax-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56055ed  mov rsi,[rbp+0x3210]
    rsi = R64(rbp + 12816);
    // 0x56055f4  mov r14,[rbp+0x3200]
    r14 = R64(rbp + 12800);
    // 0x56055fb  jb short 0x5605635
    if (cf) goto loc_5605635;
    // 0x56055fd  mov rcx,[rbp+0x31C0]
    rcx = R64(rbp + 12736);
    // 0x5605604  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x5605608  cmp rdx,0x1000
    // FLAGS: Cmp rdx 4096 (size=8)
    cf = (rdx < 4096) ? 1 : 0;
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4096) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4096)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x560560f  jb short 0x5605630
    if (cf) goto loc_5605630;
    // 0x5605611  mov r8,[rcx-8]
    r8 = R64(rcx + -8);
    // 0x5605615  add rcx,0xFFFFFFFFFFFFFFF8
    // FLAGS: rcx + 18446744073709551608 (size=8)
    cf = (rcx + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 18446744073709551608) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+18446744073709551608)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 18446744073709551608);
    // 0x5605619  sub rcx,r8
    // FLAGS: rcx - r8 (size=8)
    cf = (rcx < r8) ? 1 : 0;
    zf = ((rcx - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ r8) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - r8);
    // 0x560561c  cmp rcx,0x20
    // FLAGS: Cmp rcx 32 (size=8)
    cf = (rcx < 32) ? 1 : 0;
    zf = ((rcx - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 32) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5605620  jae 0x563E938
    // DECISION: jcc to 0x563e938 outside function
    if (!cf) { /* boundary */ }
    // 0x5605626  add rax,0x28
    // FLAGS: rax + 40 (size=8)
    cf = (rax + 40 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + 40) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + 40) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 40) & 0x8000000000000000) == 0 && ((rax ^ (rax+40)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + 40);
    // 0x560562a  mov rdx,rax
    rdx = rax;
    // 0x560562d  mov rcx,r8
    rcx = r8;
loc_5605630:
    // 0x5605630  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_5605635:
    // 0x5605635  movaps xmm0,[rbp+0x26D0]
    xmm0 = RXmm(rbp + 9936);
    // 0x560563c  movaps xmm1,[rbp+0x26E0]
    xmm1 = RXmm(rbp + 9952);
    // 0x5605643  movaps [rbp+0x2ED0],xmm1
    WXmm(rbp + 11984, xmm1);
    // 0x560564a  movaps [rbp+0x2EC0],xmm0
    WXmm(rbp + 11968, xmm0);
    // 0x5605651  movaps [rbp+0x2C00],xmm0
    WXmm(rbp + 11264, xmm0);
    // 0x5605658  movaps [rbp+0x2C10],xmm1
    WXmm(rbp + 11280, xmm1);
    // 0x560565f  mov qword ptr [rbp+0x2ED0],0
    W64(rbp + 11984, 0);
    // 0x560566a  mov qword ptr [rbp+0x2ED8],0xF
    W64(rbp + 11992, 15);
    // 0x5605675  mov byte ptr [rbp+0x2EC0],0
    W8(rbp + 11968, (uint8_t)0);
    // 0x560567c  movaps xmm0,[rbp+0x2EF0]
    xmm0 = RXmm(rbp + 12016);
    // 0x5605683  movaps [rbp+0x2C20],xmm0
    WXmm(rbp + 11296, xmm0);
    // 0x560568a  mov rax,[rbp+0x2F00]
    rax = R64(rbp + 12032);
    // 0x5605691  mov [rbp+0x2C30],rax
    W64(rbp + 11312, rax);
    // 0x5605698  lea rax,[rbp+0x2EF8]
    rax = rbp + 12024;
    // 0x560569f  movdqu [rax],xmm15
    WXmm(rax, xmm15);
    // 0x56056a4  lea rax,[rbp+0x2C10]
    rax = rbp + 11280;
    // 0x56056ab  movdqu [rax+0x28],xmm15
    WXmm(rax + 40, xmm15);
    // 0x56056b1  mov qword ptr [rax+0x38],0
    W64(rax + 56, 0);
    // 0x56056b9  movzx eax,byte ptr [rbp+0x2F20]
    rax = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 12064)));
    // 0x56056c0  movzx ecx,byte ptr [rbp+0x2F50]
    rcx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 12112)));
    // 0x56056c7  mov [rbp+0x2C50],al
    W8(rbp + 11344, (uint8_t)rax);
    // 0x56056cd  mov byte ptr [rbp+0x2C80],0
    W8(rbp + 11392, (uint8_t)0);
    // 0x56056d4  cmp cl,1
    // FLAGS: Cmp (uint8_t)rcx 1 (size=1)
    cf = ((uint8_t)rcx < 1) ? 1 : 0;
    zf = (((uint8_t)rcx - 1) & 0xFF) == 0 ? 1 : 0;
    sf = (((uint8_t)rcx - 1) & 0x80) != 0 ? 1 : 0;
    of = ((((uint8_t)rcx ^ 1) & 0x8000000000000000) != 0 && (((uint8_t)rcx ^ ((uint8_t)rcx-1)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56056d7  jne short 0x560571E
    if (!zf) goto loc_560571e;
    // 0x56056d9  mov rax,[rbp+0x2F48]
    rax = R64(rbp + 12104);
    // 0x56056e0  mov qword ptr [rbp+0x2F48],0
    W64(rbp + 12104, 0);
    // 0x56056eb  movups xmm0,[rbp+0x2F28]
    xmm0 = RXmm(rbp + 12072);
    // 0x56056f2  movups xmm1,[rbp+0x2F38]
    xmm1 = RXmm(rbp + 12088);
    // 0x56056f9  movups [rbp+0x2C58],xmm0
    WXmm(rbp + 11352, xmm0);
    // 0x5605700  movdqu [rbp+0x2F38],xmm15
    WXmm(rbp + 12088, xmm15);
    // 0x5605709  movups [rbp+0x2C68],xmm1
    WXmm(rbp + 11368, xmm1);
    // 0x5605710  mov [rbp+0x2C78],rax
    W64(rbp + 11384, rax);
    // 0x5605717  mov byte ptr [rbp+0x2C80],1
    W8(rbp + 11392, (uint8_t)1);
loc_560571e:
    // 0x560571e  lea rcx,[rbp+0x3108]
    rcx = rbp + 12552;
    // 0x5605725  movups xmm0,[rcx-0x1B0]
    xmm0 = RXmm(rcx + -432);
    // 0x560572c  lea rdx,[rbp+0x2C10]
    rdx = rbp + 11280;
    // 0x5605733  movups [rdx+0x78],xmm0
    WXmm(rdx + 120, xmm0);
    // 0x5605737  movups xmm0,[rbp+0x2F68]
    xmm0 = RXmm(rbp + 12136);
    // 0x560573e  movups xmm1,[rbp+0x2F78]
    xmm1 = RXmm(rbp + 12152);
    // 0x5605745  movups xmm2,[rbp+0x2F88]
    xmm2 = RXmm(rbp + 12168);
    // 0x560574c  movups xmm3,[rbp+0x2F98]
    xmm3 = RXmm(rbp + 12184);
    // 0x5605753  movups [rbp+0x2C98],xmm0
    WXmm(rbp + 11416, xmm0);
    // 0x560575a  movups [rbp+0x2CA8],xmm1
    WXmm(rbp + 11432, xmm1);
    // 0x5605761  movups [rbp+0x2CB8],xmm2
    WXmm(rbp + 11448, xmm2);
    // 0x5605768  movups [rbp+0x2CC8],xmm3
    WXmm(rbp + 11464, xmm3);
    // 0x560576f  movups xmm0,[rbp+0x2FA8]
    xmm0 = RXmm(rbp + 12200);
    // 0x5605776  movups [rbp+0x2CD8],xmm0
    WXmm(rbp + 11480, xmm0);
    // 0x560577d  movups xmm0,[rbp+0x2FB8]
    xmm0 = RXmm(rbp + 12216);
    // 0x5605784  movups [rbp+0x2CE8],xmm0
    WXmm(rbp + 11496, xmm0);
    // 0x560578b  movups xmm0,[rbp+0x2FC8]
    xmm0 = RXmm(rbp + 12232);
    // 0x5605792  movups [rbp+0x2CF8],xmm0
    WXmm(rbp + 11512, xmm0);
    // 0x5605799  movups xmm0,[rbp+0x2FD8]
    xmm0 = RXmm(rbp + 12248);
    // 0x56057a0  movups [rbp+0x2D08],xmm0
    WXmm(rbp + 11528, xmm0);
    // 0x56057a7  mov eax,[rcx-0x110]
    rax = (uint64_t)(uint32_t)(R32(rcx + -272));
    // 0x56057ad  mov [rdx+0x118],eax
    W32(rdx + 280, (uint32_t)rax);
    // 0x56057b3  movups xmm0,[rcx-0x120]
    xmm0 = RXmm(rcx + -288);
    // 0x56057ba  movups [rdx+0x108],xmm0
    WXmm(rdx + 264, xmm0);
    // 0x56057c1  movups xmm0,[rbp+0x2FFC]
    xmm0 = RXmm(rbp + 12284);
    // 0x56057c8  movups xmm1,[rbp+0x300C]
    xmm1 = RXmm(rbp + 12300);
    // 0x56057cf  movups [rbp+0x2D2C],xmm0
    WXmm(rbp + 11564, xmm0);
    // 0x56057d6  movups [rbp+0x2D3C],xmm1
    WXmm(rbp + 11580, xmm1);
    // 0x56057dd  movups xmm0,[rbp+0x301C]
    xmm0 = RXmm(rbp + 12316);
    // 0x56057e4  movups [rbp+0x2D4C],xmm0
    WXmm(rbp + 11596, xmm0);
    // 0x56057eb  movups xmm0,[rbp+0x302C]
    xmm0 = RXmm(rbp + 12332);
    // 0x56057f2  movups [rbp+0x2D5C],xmm0
    WXmm(rbp + 11612, xmm0);
    // 0x56057f9  movups xmm0,[rbp+0x303C]
    xmm0 = RXmm(rbp + 12348);
    // 0x5605800  movups [rbp+0x2D6C],xmm0
    WXmm(rbp + 11628, xmm0);
    // 0x5605807  movups xmm0,[rbp+0x304C]
    xmm0 = RXmm(rbp + 12364);
    // 0x560580e  movups [rbp+0x2D7C],xmm0
    WXmm(rbp + 11644, xmm0);
    // 0x5605815  movups xmm0,[rbp+0x305C]
    xmm0 = RXmm(rbp + 12380);
    // 0x560581c  movups [rbp+0x2D8C],xmm0
    WXmm(rbp + 11660, xmm0);
    // 0x5605823  movups xmm0,[rbp+0x306C]
    xmm0 = RXmm(rbp + 12396);
    // 0x560582a  movups [rbp+0x2D9C],xmm0
    WXmm(rbp + 11676, xmm0);
    // 0x5605831  movups xmm0,[rcx-0x8C]
    xmm0 = RXmm(rcx + -140);
    // 0x5605838  movups [rdx+0x19C],xmm0
    WXmm(rdx + 412, xmm0);
    // 0x560583f  mov byte ptr [rbp+0x2E34],0
    W8(rbp + 11828, (uint8_t)0);
    // 0x5605846  cmp byte ptr [rbp+0x3104],1
    // FLAGS: Cmp R8(rbp + 12548) 1 (size=1)
    cf = (R8(rbp + 12548) < 1) ? 1 : 0;
    zf = ((R8(rbp + 12548) - 1) & 0xFF) == 0 ? 1 : 0;
    sf = ((R8(rbp + 12548) - 1) & 0x80) != 0 ? 1 : 0;
    of = (((R8(rbp + 12548) ^ 1) & 0x8000000000000000) != 0 && ((R8(rbp + 12548) ^ (R8(rbp + 12548)-1)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x560584d  jne 0x56058DC
    if (!zf) goto loc_56058dc;
    // 0x5605853  lea rax,[rbp+0x3108]
    rax = rbp + 12552;
    // 0x560585a  movups xmm0,[rax-0x7C]
    xmm0 = RXmm(rax + -124);
    // 0x560585e  movups xmm1,[rax-0x6C]
    xmm1 = RXmm(rax + -108);
    // 0x5605862  movups [rdx+0x1BC],xmm1
    WXmm(rdx + 444, xmm1);
    // 0x5605869  movups [rdx+0x1AC],xmm0
    WXmm(rdx + 428, xmm0);
    // 0x5605870  mov byte ptr [rbp+0x2DF0],0
    W8(rbp + 11760, (uint8_t)0);
    // 0x5605877  cmp byte ptr [rbp+0x30C0],1
    // FLAGS: Cmp R8(rbp + 12480) 1 (size=1)
    cf = (R8(rbp + 12480) < 1) ? 1 : 0;
    zf = ((R8(rbp + 12480) - 1) & 0xFF) == 0 ? 1 : 0;
    sf = ((R8(rbp + 12480) - 1) & 0x80) != 0 ? 1 : 0;
    of = (((R8(rbp + 12480) ^ 1) & 0x8000000000000000) != 0 && ((R8(rbp + 12480) ^ (R8(rbp + 12480)-1)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x560587e  jne short 0x56058A2
    if (!zf) goto loc_56058a2;
    // 0x5605880  movzx eax,byte ptr [rbp+0x30AC]
    rax = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 12460)));
    // 0x5605887  mov [rbp+0x2DDC],al
    W8(rbp + 11740, (uint8_t)rax);
    // 0x560588d  movaps xmm0,[rbp+0x30B0]
    xmm0 = RXmm(rbp + 12464);
    // 0x5605894  movaps [rbp+0x2DE0],xmm0
    WXmm(rbp + 11744, xmm0);
    // 0x560589b  mov byte ptr [rbp+0x2DF0],1
    W8(rbp + 11760, (uint8_t)1);
loc_56058a2:
    // 0x56058a2  lea rax,[rbp+0x3108]
    rax = rbp + 12552;
    // 0x56058a9  movups xmm0,[rax-0x44]
    xmm0 = RXmm(rax + -68);
    // 0x56058ad  movups xmm1,[rax-0x34]
    xmm1 = RXmm(rax + -52);
    // 0x56058b1  movups xmm2,[rax-0x24]
    xmm2 = RXmm(rax + -36);
    // 0x56058b5  movups xmm3,[rax-0x16]
    xmm3 = RXmm(rax + -22);
    // 0x56058b9  movups [rdx+0x212],xmm3
    WXmm(rdx + 530, xmm3);
    // 0x56058c0  movups [rdx+0x204],xmm2
    WXmm(rdx + 516, xmm2);
    // 0x56058c7  movups [rdx+0x1F4],xmm1
    WXmm(rdx + 500, xmm1);
    // 0x56058ce  movups [rdx+0x1E4],xmm0
    WXmm(rdx + 484, xmm0);
    // 0x56058d5  mov byte ptr [rbp+0x2E34],1
    W8(rbp + 11828, (uint8_t)1);
loc_56058dc:
    // 0x56058dc  mov qword ptr [rbp+0x2E60],0
    W64(rbp + 11872, 0);
    // 0x56058e7  lea rax,[rbp+0x3110]
    rax = rbp + 12560;
    // 0x56058ee  movups xmm0,[rax]
    xmm0 = RXmm(rax);
    // 0x56058f1  movups xmm1,[rax+0x10]
    xmm1 = RXmm(rax + 16);
    // 0x56058f5  movups [rdx+0x240],xmm1
    WXmm(rdx + 576, xmm1);
    // 0x56058fc  movups [rdx+0x230],xmm0
    WXmm(rdx + 560, xmm0);
    // 0x5605903  mov qword ptr [rbp+0x3120],0
    W64(rbp + 12576, 0);
    // 0x560590e  mov qword ptr [rbp+0x3128],0xF
    W64(rbp + 12584, 15);
    // 0x5605919  mov byte ptr [rbp+0x3110],0
    W8(rbp + 12560, (uint8_t)0);
    // 0x5605920  mov rax,[rbp+0x3108]
    rax = R64(rbp + 12552);
    // 0x5605927  mov [rbp+0x2E38],rax
    W64(rbp + 11832, rax);
    // 0x560592e  lea rax,[0xF25C3D0]
    rax = 254133200;
    // 0x5605935  mov [rbp+0x2E68],rax
    W64(rbp + 11880, rax);
    // 0x560593c  lea rax,[rbp+0x2E68]
    rax = rbp + 11880;
    // 0x5605943  mov [rbp+0x2EA0],rax
    W64(rbp + 11936, rax);
    // 0x560594a  lea rcx,[rbp+0x3150]
    rcx = rbp + 12624;
    // 0x5605951  lea rdx,[rbp+0x2330]
    rdx = rbp + 9008;
    // 0x5605958  call 0x76A8A0
    // DECISION: call to sub_76a8a0 (0x76a8a0) - not yet lifted; modeled as external call
    rax = raw_call_76a8a0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x560595d  nop
    // nop
    // 0x560595e  mov rax,[rbp+0x3150]
    rax = R64(rbp + 12624);
    // 0x5605965  mov rdx,[rbp+0x3158]
    rdx = R64(rbp + 12632);
    // 0x560596c  mov rcx,[rbp+0x3170]
    rcx = R64(rbp + 12656);
    // 0x5605973  mov qword ptr [rbp+0x3170],0xF
    W64(rbp + 12656, 15);
    // 0x560597e  mov byte ptr [rbp+0x3158],0
    W8(rbp + 12632, (uint8_t)0);
    // 0x5605985  mov qword ptr [rbp+0x31E8],0
    W64(rbp + 12776, 0);
    // 0x5605990  mov [rbp+0x31C8],rdx
    W64(rbp + 12744, rdx);
    // 0x5605997  mov [rbp+0x31C0],rax
    W64(rbp + 12736, rax);
    // 0x560599e  mov qword ptr [rbp+0x31D8],0
    W64(rbp + 12760, 0);
    // 0x56059a9  mov qword ptr [rbp+0x31E0],0xF
    W64(rbp + 12768, 15);
    // 0x56059b4  mov byte ptr [rbp+0x31C8],0
    W8(rbp + 12744, (uint8_t)0);
    // 0x56059bb  mov r8,[rbp+0x2040]
    r8 = R64(rbp + 8256);
    // 0x56059c2  lea r9,[rbp+0x26D8]
    r9 = rbp + 9944;
    // 0x56059c9  mov [r9+0x38],r8
    W64(r9 + 56, r8);
    // 0x56059cd  movups xmm0,[rbp+0x2030]
    xmm0 = RXmm(rbp + 8240);
    // 0x56059d4  movups [r9+0x28],xmm0
    WXmm(r9 + 40, xmm0);
    // 0x56059d9  lea r10,[rbp+0x2048]
    r10 = rbp + 8264;
    // 0x56059e0  mov r8,[r10+0x10]
    r8 = R64(r10 + 16);
    // 0x56059e4  mov [r9+0x50],r8
    W64(r9 + 80, r8);
    // 0x56059e8  movups xmm0,[r10]
    xmm0 = RXmm(r10);
    // 0x56059ec  movups [r9+0x40],xmm0
    WXmm(r9 + 64, xmm0);
    // 0x56059f1  lea r10,[rbp+0x2060]
    r10 = rbp + 8288;
    // 0x56059f8  mov r8,[r10+0x10]
    r8 = R64(r10 + 16);
    // 0x56059fc  mov [r9+0x68],r8
    W64(r9 + 104, r8);
    // 0x5605a00  movups xmm0,[r10]
    xmm0 = RXmm(r10);
    // 0x5605a04  movups [r9+0x58],xmm0
    WXmm(r9 + 88, xmm0);
    // 0x5605a09  movups xmm0,[rbp+0x2770]
    xmm0 = RXmm(rbp + 10096);
    // 0x5605a10  movups [r9+0x70],xmm0
    WXmm(r9 + 112, xmm0);
    // 0x5605a15  mov qword ptr [rbp+0x26F8],0
    W64(rbp + 9976, 0);
    // 0x5605a20  mov [rbp+0x26D8],rdx
    W64(rbp + 9944, rdx);
    // 0x5605a27  movups xmm0,[rbp+0x3160]
    xmm0 = RXmm(rbp + 12640);
    // 0x5605a2e  mov rdx,[rbp+0x3160]
    rdx = R64(rbp + 12640);
    // 0x5605a35  mov qword ptr [rbp+0x3168],0
    W64(rbp + 12648, 0);
    // 0x5605a40  mov [rbp+0x31D0],rdx
    W64(rbp + 12752, rdx);
    // 0x5605a47  movups [rbp+0x26E0],xmm0
    WXmm(rbp + 9952, xmm0);
    // 0x5605a4e  mov [rbp+0x26F0],rcx
    W64(rbp + 9968, rcx);
    // 0x5605a55  mov [rbp+0x26D0],rax
    W64(rbp + 9936, rax);
    // 0x5605a5c  movaps xmm0,[rbp+0x2C00]
    xmm0 = RXmm(rbp + 11264);
    // 0x5605a63  movaps xmm1,[rbp+0x2C10]
    xmm1 = RXmm(rbp + 11280);
    // 0x5605a6a  movaps [rbp+0x27A0],xmm0
    WXmm(rbp + 10144, xmm0);
    // 0x5605a71  movaps [rbp+0x27B0],xmm1
    WXmm(rbp + 10160, xmm1);
    // 0x5605a78  mov qword ptr [rbp+0x2C10],0
    W64(rbp + 11280, 0);
    // 0x5605a83  mov qword ptr [rbp+0x2C18],0xF
    W64(rbp + 11288, 15);
    // 0x5605a8e  mov byte ptr [rbp+0x2C00],0
    W8(rbp + 11264, (uint8_t)0);
    // 0x5605a95  movaps xmm0,[rbp+0x2C20]
    xmm0 = RXmm(rbp + 11296);
    // 0x5605a9c  movaps [rbp+0x27C0],xmm0
    WXmm(rbp + 10176, xmm0);
    // 0x5605aa3  mov rax,[rbp+0x2C30]
    rax = R64(rbp + 11312);
    // 0x5605aaa  mov [rbp+0x27D0],rax
    W64(rbp + 10192, rax);
    // 0x5605ab1  lea rax,[rbp+0x2C28]
    rax = rbp + 11304;
    // 0x5605ab8  movdqu [rax],xmm15
    WXmm(rax, xmm15);
    // 0x5605abd  lea rax,[rbp+0x2888]
    rax = rbp + 10376;
    // 0x5605ac4  movdqu [rax-0xB0],xmm15
    WXmm(rax + -176, xmm15);
    // 0x5605acd  mov qword ptr [rax-0xA0],0
    W64(rax + -160, 0);
    // 0x5605ad8  movzx eax,byte ptr [rbp+0x2C50]
    rax = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 11344)));
    // 0x5605adf  movzx ecx,byte ptr [rbp+0x2C80]
    rcx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 11392)));
    // 0x5605ae6  mov [rbp+0x27F0],al
    W8(rbp + 10224, (uint8_t)rax);
    // 0x5605aec  mov byte ptr [rbp+0x2820],0
    W8(rbp + 10272, (uint8_t)0);
    // 0x5605af3  cmp cl,1
    // FLAGS: Cmp (uint8_t)rcx 1 (size=1)
    cf = ((uint8_t)rcx < 1) ? 1 : 0;
    zf = (((uint8_t)rcx - 1) & 0xFF) == 0 ? 1 : 0;
    sf = (((uint8_t)rcx - 1) & 0x80) != 0 ? 1 : 0;
    of = ((((uint8_t)rcx ^ 1) & 0x8000000000000000) != 0 && (((uint8_t)rcx ^ ((uint8_t)rcx-1)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5605af6  jne short 0x5605B3D
    if (!zf) goto loc_5605b3d;
    // 0x5605af8  mov rax,[rbp+0x2C78]
    rax = R64(rbp + 11384);
    // 0x5605aff  mov qword ptr [rbp+0x2C78],0
    W64(rbp + 11384, 0);
    // 0x5605b0a  movups xmm0,[rbp+0x2C58]
    xmm0 = RXmm(rbp + 11352);
    // 0x5605b11  movups xmm1,[rbp+0x2C68]
    xmm1 = RXmm(rbp + 11368);
    // 0x5605b18  movups [rbp+0x27F8],xmm0
    WXmm(rbp + 10232, xmm0);
    // 0x5605b1f  movdqu [rbp+0x2C68],xmm15
    WXmm(rbp + 11368, xmm15);
    // 0x5605b28  movups [rbp+0x2808],xmm1
    WXmm(rbp + 10248, xmm1);
    // 0x5605b2f  mov [rbp+0x2818],rax
    W64(rbp + 10264, rax);
    // 0x5605b36  mov byte ptr [rbp+0x2820],1
    W8(rbp + 10272, (uint8_t)1);
loc_5605b3d:
    // 0x5605b3d  lea rdx,[rbp+0x2C10]
    rdx = rbp + 11280;
    // 0x5605b44  movups xmm0,[rdx+0x78]
    xmm0 = RXmm(rdx + 120);
    // 0x5605b48  lea rcx,[rbp+0x2888]
    rcx = rbp + 10376;
    // 0x5605b4f  movups [rcx-0x60],xmm0
    WXmm(rcx + -96, xmm0);
    // 0x5605b53  movups xmm0,[rbp+0x2C98]
    xmm0 = RXmm(rbp + 11416);
    // 0x5605b5a  movups xmm1,[rbp+0x2CA8]
    xmm1 = RXmm(rbp + 11432);
    // 0x5605b61  movups xmm2,[rbp+0x2CB8]
    xmm2 = RXmm(rbp + 11448);
    // 0x5605b68  movups xmm3,[rbp+0x2CC8]
    xmm3 = RXmm(rbp + 11464);
    // 0x5605b6f  movups [rbp+0x2838],xmm0
    WXmm(rbp + 10296, xmm0);
    // 0x5605b76  movups [rbp+0x2848],xmm1
    WXmm(rbp + 10312, xmm1);
    // 0x5605b7d  movups [rbp+0x2858],xmm2
    WXmm(rbp + 10328, xmm2);
    // 0x5605b84  movups [rbp+0x2868],xmm3
    WXmm(rbp + 10344, xmm3);
    // 0x5605b8b  movups xmm0,[rbp+0x2CD8]
    xmm0 = RXmm(rbp + 11480);
    // 0x5605b92  movups [rbp+0x2878],xmm0
    WXmm(rbp + 10360, xmm0);
    // 0x5605b99  movups xmm0,[rbp+0x2CE8]
    xmm0 = RXmm(rbp + 11496);
    // 0x5605ba0  movups [rbp+0x2888],xmm0
    WXmm(rbp + 10376, xmm0);
    // 0x5605ba7  movups xmm0,[rbp+0x2CF8]
    xmm0 = RXmm(rbp + 11512);
    // 0x5605bae  movups [rbp+0x2898],xmm0
    WXmm(rbp + 10392, xmm0);
    // 0x5605bb5  movups xmm0,[rbp+0x2D08]
    xmm0 = RXmm(rbp + 11528);
    // 0x5605bbc  movups [rbp+0x28A8],xmm0
    WXmm(rbp + 10408, xmm0);
    // 0x5605bc3  mov eax,[rdx+0x118]
    rax = (uint64_t)(uint32_t)(R32(rdx + 280));
    // 0x5605bc9  mov [rcx+0x40],eax
    W32(rcx + 64, (uint32_t)rax);
    // 0x5605bcc  movups xmm0,[rdx+0x108]
    xmm0 = RXmm(rdx + 264);
    // 0x5605bd3  movups [rcx+0x30],xmm0
    WXmm(rcx + 48, xmm0);
    // 0x5605bd7  movups xmm0,[rbp+0x2D2C]
    xmm0 = RXmm(rbp + 11564);
    // 0x5605bde  movups xmm1,[rbp+0x2D3C]
    xmm1 = RXmm(rbp + 11580);
    // 0x5605be5  movups [rbp+0x28CC],xmm0
    WXmm(rbp + 10444, xmm0);
    // 0x5605bec  movups [rbp+0x28DC],xmm1
    WXmm(rbp + 10460, xmm1);
    // 0x5605bf3  movups xmm0,[rbp+0x2D4C]
    xmm0 = RXmm(rbp + 11596);
    // 0x5605bfa  movups [rbp+0x28EC],xmm0
    WXmm(rbp + 10476, xmm0);
    // 0x5605c01  movups xmm0,[rbp+0x2D5C]
    xmm0 = RXmm(rbp + 11612);
    // 0x5605c08  movups [rbp+0x28FC],xmm0
    WXmm(rbp + 10492, xmm0);
    // 0x5605c0f  movups xmm0,[rbp+0x2D6C]
    xmm0 = RXmm(rbp + 11628);
    // 0x5605c16  movups [rbp+0x290C],xmm0
    WXmm(rbp + 10508, xmm0);
    // 0x5605c1d  movups xmm0,[rbp+0x2D7C]
    xmm0 = RXmm(rbp + 11644);
    // 0x5605c24  movups [rbp+0x291C],xmm0
    WXmm(rbp + 10524, xmm0);
    // 0x5605c2b  movups xmm0,[rbp+0x2D8C]
    xmm0 = RXmm(rbp + 11660);
    // 0x5605c32  movups [rbp+0x292C],xmm0
    WXmm(rbp + 10540, xmm0);
    // 0x5605c39  movups xmm0,[rbp+0x2D9C]
    xmm0 = RXmm(rbp + 11676);
    // 0x5605c40  movups [rbp+0x293C],xmm0
    WXmm(rbp + 10556, xmm0);
    // 0x5605c47  movups xmm0,[rdx+0x19C]
    xmm0 = RXmm(rdx + 412);
    // 0x5605c4e  movups [rcx+0xC4],xmm0
    WXmm(rcx + 196, xmm0);
    // 0x5605c55  mov byte ptr [rbp+0x29D4],0
    W8(rbp + 10708, (uint8_t)0);
    // 0x5605c5c  cmp byte ptr [rbp+0x2E34],1
    // FLAGS: Cmp R8(rbp + 11828) 1 (size=1)
    cf = (R8(rbp + 11828) < 1) ? 1 : 0;
    zf = ((R8(rbp + 11828) - 1) & 0xFF) == 0 ? 1 : 0;
    sf = ((R8(rbp + 11828) - 1) & 0x80) != 0 ? 1 : 0;
    of = (((R8(rbp + 11828) ^ 1) & 0x8000000000000000) != 0 && ((R8(rbp + 11828) ^ (R8(rbp + 11828)-1)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5605c63  jne 0x5605CF6
    if (!zf) goto loc_5605cf6;
    // 0x5605c69  movups xmm0,[rdx+0x1AC]
    xmm0 = RXmm(rdx + 428);
    // 0x5605c70  movups xmm1,[rdx+0x1BC]
    xmm1 = RXmm(rdx + 444);
    // 0x5605c77  movups [rcx+0xE4],xmm1
    WXmm(rcx + 228, xmm1);
    // 0x5605c7e  movups [rcx+0xD4],xmm0
    WXmm(rcx + 212, xmm0);
    // 0x5605c85  mov byte ptr [rbp+0x2990],0
    W8(rbp + 10640, (uint8_t)0);
    // 0x5605c8c  cmp byte ptr [rbp+0x2DF0],1
    // FLAGS: Cmp R8(rbp + 11760) 1 (size=1)
    cf = (R8(rbp + 11760) < 1) ? 1 : 0;
    zf = ((R8(rbp + 11760) - 1) & 0xFF) == 0 ? 1 : 0;
    sf = ((R8(rbp + 11760) - 1) & 0x80) != 0 ? 1 : 0;
    of = (((R8(rbp + 11760) ^ 1) & 0x8000000000000000) != 0 && ((R8(rbp + 11760) ^ (R8(rbp + 11760)-1)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5605c93  jne short 0x5605CB7
    if (!zf) goto loc_5605cb7;
    // 0x5605c95  movzx eax,byte ptr [rbp+0x2DDC]
    rax = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 11740)));
    // 0x5605c9c  mov [rbp+0x297C],al
    W8(rbp + 10620, (uint8_t)rax);
    // 0x5605ca2  movaps xmm0,[rbp+0x2DE0]
    xmm0 = RXmm(rbp + 11744);
    // 0x5605ca9  movaps [rbp+0x2980],xmm0
    WXmm(rbp + 10624, xmm0);
    // 0x5605cb0  mov byte ptr [rbp+0x2990],1
    W8(rbp + 10640, (uint8_t)1);
loc_5605cb7:
    // 0x5605cb7  movups xmm0,[rdx+0x1E4]
    xmm0 = RXmm(rdx + 484);
    // 0x5605cbe  movups xmm1,[rdx+0x1F4]
    xmm1 = RXmm(rdx + 500);
    // 0x5605cc5  movups xmm2,[rdx+0x204]
    xmm2 = RXmm(rdx + 516);
    // 0x5605ccc  movups xmm3,[rdx+0x212]
    xmm3 = RXmm(rdx + 530);
    // 0x5605cd3  movups [rcx+0x13A],xmm3
    WXmm(rcx + 314, xmm3);
    // 0x5605cda  movups [rcx+0x12C],xmm2
    WXmm(rcx + 300, xmm2);
    // 0x5605ce1  movups [rcx+0x11C],xmm1
    WXmm(rcx + 284, xmm1);
    // 0x5605ce8  movups [rcx+0x10C],xmm0
    WXmm(rcx + 268, xmm0);
    // 0x5605cef  mov byte ptr [rbp+0x29D4],1
    W8(rbp + 10708, (uint8_t)1);
loc_5605cf6:
    // 0x5605cf6  mov qword ptr [rbp+0x2A00],0
    W64(rbp + 10752, 0);
    // 0x5605d01  movups xmm0,[rdx+0x230]
    xmm0 = RXmm(rdx + 560);
    // 0x5605d08  movups xmm1,[rdx+0x240]
    xmm1 = RXmm(rdx + 576);
    // 0x5605d0f  movups [rcx+0x168],xmm1
    WXmm(rcx + 360, xmm1);
    // 0x5605d16  movups [rcx+0x158],xmm0
    WXmm(rcx + 344, xmm0);
    // 0x5605d1d  mov qword ptr [rbp+0x2E50],0
    W64(rbp + 11856, 0);
    // 0x5605d28  mov qword ptr [rbp+0x2E58],0xF
    W64(rbp + 11864, 15);
    // 0x5605d33  mov byte ptr [rbp+0x2E40],0
    W8(rbp + 11840, (uint8_t)0);
    // 0x5605d3a  mov rax,[rbp+0x2E38]
    rax = R64(rbp + 11832);
    // 0x5605d41  mov rcx,[rbp+0x2EA0]
    rcx = R64(rbp + 11936);
    // 0x5605d48  mov [rbp+0x29D8],rax
    W64(rbp + 10712, rax);
    // 0x5605d4f  mov qword ptr [rbp+0x2A40],0
    W64(rbp + 10816, 0);
    // 0x5605d5a  test rcx,rcx
    // FLAGS: Test rcx rcx (size=8)
    cf = 0; of = 0;
    zf = ((rcx & rcx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx & rcx) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5605d5d  je short 0x5605DCC
    if (zf) goto loc_5605dcc;
    // 0x5605d5f  lea rax,[rbp+0x2E68]
    rax = rbp + 11880;
    // 0x5605d66  cmp rcx,rax
    // FLAGS: Cmp rcx rax (size=8)
    cf = (rcx < rax) ? 1 : 0;
    zf = ((rcx - rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - rax) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ rax) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-rax)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5605d69  je short 0x5605D80
    if (zf) goto loc_5605d80;
    // 0x5605d6b  mov [rbp+0x2A40],rcx
    W64(rbp + 10816, rcx);
    // 0x5605d72  jmp short 0x5605DC1
    goto loc_5605dc1;
    // 0x5605d74  nop [rax+rax]
    // nop
loc_5605d80:
    // 0x5605d80  mov rax,[rcx]
    rax = R64(rcx);
    // 0x5605d83  mov rax,[rax+8]
    rax = R64(rax + 8);
    // 0x5605d87  lea rdx,[rbp+0x2A08]
    rdx = rbp + 10760;
    // 0x5605d8e  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x5605d94  mov [rbp+0x2A40],rax
    W64(rbp + 10816, rax);
    // 0x5605d9b  mov rcx,[rbp+0x2EA0]
    rcx = R64(rbp + 11936);
    // 0x5605da2  test rcx,rcx
    // FLAGS: Test rcx rcx (size=8)
    cf = 0; of = 0;
    zf = ((rcx & rcx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx & rcx) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5605da5  je short 0x5605DCC
    if (zf) goto loc_5605dcc;
    // 0x5605da7  lea rax,[rbp+0x2E68]
    rax = rbp + 11880;
    // 0x5605dae  cmp rcx,rax
    // FLAGS: Cmp rcx rax (size=8)
    cf = (rcx < rax) ? 1 : 0;
    zf = ((rcx - rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - rax) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ rax) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-rax)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5605db1  setne dl
    // UNMODELED: 0x5605db1 Setne
    // 0x5605db4  mov rax,[rcx]
    rax = R64(rcx);
    // 0x5605db7  mov rax,[rax+0x20]
    rax = R64(rax + 32);
    // 0x5605dbb  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_5605dc1:
    // 0x5605dc1  mov qword ptr [rbp+0x2EA0],0
    W64(rbp + 11936, 0);
loc_5605dcc:
    // 0x5605dcc  mov qword ptr [rbp+0x2A70],0
    W64(rbp + 10864, 0);
    // 0x5605dd7  lea rdx,[rbp+0x26D8]
    rdx = rbp + 9944;
    // 0x5605dde  movups xmm0,[rdx]
    xmm0 = RXmm(rdx);
    // 0x5605de1  movups xmm1,[rdx+0x10]
    xmm1 = RXmm(rdx + 16);
    // 0x5605de5  lea rax,[rbp+0x2A50]
    rax = rbp + 10832;
    // 0x5605dec  movups [rax+0x10],xmm1
    WXmm(rax + 16, xmm1);
    // 0x5605df0  movups [rax],xmm0
    WXmm(rax, xmm0);
    // 0x5605df3  mov qword ptr [rbp+0x26E8],0
    W64(rbp + 9960, 0);
    // 0x5605dfe  mov qword ptr [rbp+0x26F0],0xF
    W64(rbp + 9968, 15);
    // 0x5605e09  mov byte ptr [rbp+0x26D8],0
    W8(rbp + 9944, (uint8_t)0);
    // 0x5605e10  mov rax,[rbp+0x26D0]
    rax = R64(rbp + 9936);
    // 0x5605e17  mov [rbp+0x2A48],rax
    W64(rbp + 10824, rax);
    // 0x5605e1e  mov rax,[rdx+0x38]
    rax = R64(rdx + 56);
    // 0x5605e22  lea rcx,[rbp+0x2A78]
    rcx = rbp + 10872;
    // 0x5605e29  mov [rcx+0x10],rax
    W64(rcx + 16, rax);
    // 0x5605e2d  movups xmm0,[rdx+0x28]
    xmm0 = RXmm(rdx + 40);
    // 0x5605e31  movups [rcx],xmm0
    WXmm(rcx, xmm0);
    // 0x5605e34  mov rax,[rdx+0x50]
    rax = R64(rdx + 80);
    // 0x5605e38  lea rcx,[rbp+0x2888]
    rcx = rbp + 10376;
    // 0x5605e3f  mov [rcx+0x218],rax
    W64(rcx + 536, rax);
    // 0x5605e46  movups xmm0,[rdx+0x40]
    xmm0 = RXmm(rdx + 64);
    // 0x5605e4a  movups [rcx+0x208],xmm0
    WXmm(rcx + 520, xmm0);
    // 0x5605e51  mov rax,[rdx+0x68]
    rax = R64(rdx + 104);
    // 0x5605e55  lea r8,[rbp+0x2AA8]
    r8 = rbp + 10920;
    // 0x5605e5c  mov [r8+0x10],rax
    W64(r8 + 16, rax);
    // 0x5605e60  movups xmm0,[rdx+0x58]
    xmm0 = RXmm(rdx + 88);
    // 0x5605e64  movups [r8],xmm0
    WXmm(r8, xmm0);
    // 0x5605e68  movups xmm0,[rdx+0x70]
    xmm0 = RXmm(rdx + 112);
    // 0x5605e6c  movups [rcx+0x238],xmm0
    WXmm(rcx + 568, xmm0);
    // 0x5605e73  mov rcx,[rbp+0x3260]
    rcx = R64(rbp + 12896);
    // 0x5605e7a  lea rdx,[rbp+0x27A0]
    rdx = rbp + 10144;
    // 0x5605e81  call 0x56C4CA0
    // DECISION: call to sub_56c4ca0 (0x56c4ca0) - not yet lifted; modeled as external call
    rax = raw_call_56c4ca0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x5605e86  nop
    // nop
    // 0x5605e87  mov rax,[rbp+0x2A68]
    rax = R64(rbp + 10856);
    // 0x5605e8e  cmp rax,0x10
    // FLAGS: Cmp rax 16 (size=8)
    cf = (rax < 16) ? 1 : 0;
    zf = ((rax - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 16) & 0x8000000000000000) != 0 && ((rax ^ (rax-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5605e92  jb short 0x5605ECC
    if (cf) goto loc_5605ecc;
    // 0x5605e94  mov rcx,[rbp+0x2A50]
    rcx = R64(rbp + 10832);
    // 0x5605e9b  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x5605e9f  cmp rdx,0x1000
    // FLAGS: Cmp rdx 4096 (size=8)
    cf = (rdx < 4096) ? 1 : 0;
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4096) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4096)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5605ea6  jb short 0x5605EC7
    if (cf) goto loc_5605ec7;
    // 0x5605ea8  mov r8,[rcx-8]
    r8 = R64(rcx + -8);
    // 0x5605eac  add rcx,0xFFFFFFFFFFFFFFF8
    // FLAGS: rcx + 18446744073709551608 (size=8)
    cf = (rcx + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 18446744073709551608) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+18446744073709551608)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 18446744073709551608);
    // 0x5605eb0  sub rcx,r8
    // FLAGS: rcx - r8 (size=8)
    cf = (rcx < r8) ? 1 : 0;
    zf = ((rcx - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ r8) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - r8);
    // 0x5605eb3  cmp rcx,0x20
    // FLAGS: Cmp rcx 32 (size=8)
    cf = (rcx < 32) ? 1 : 0;
    zf = ((rcx - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 32) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5605eb7  jae 0x563E938
    // DECISION: jcc to 0x563e938 outside function
    if (!cf) { /* boundary */ }
    // 0x5605ebd  add rax,0x28
    // FLAGS: rax + 40 (size=8)
    cf = (rax + 40 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + 40) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + 40) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 40) & 0x8000000000000000) == 0 && ((rax ^ (rax+40)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + 40);
    // 0x5605ec1  mov rdx,rax
    rdx = rax;
    // 0x5605ec4  mov rcx,r8
    rcx = r8;
loc_5605ec7:
    // 0x5605ec7  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_5605ecc:
    // 0x5605ecc  mov qword ptr [rbp+0x2A60],0
    W64(rbp + 10848, 0);
    // 0x5605ed7  mov qword ptr [rbp+0x2A68],0xF
    W64(rbp + 10856, 15);
    // 0x5605ee2  mov byte ptr [rbp+0x2A50],0
    W8(rbp + 10832, (uint8_t)0);
    // 0x5605ee9  mov rcx,[rbp+0x2A40]
    rcx = R64(rbp + 10816);
    // 0x5605ef0  test rcx,rcx
    // FLAGS: Test rcx rcx (size=8)
    cf = 0; of = 0;
    zf = ((rcx & rcx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx & rcx) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5605ef3  je short 0x5605F1A
    if (zf) goto loc_5605f1a;
    // 0x5605ef5  lea rax,[rbp+0x2A08]
    rax = rbp + 10760;
    // 0x5605efc  cmp rcx,rax
    // FLAGS: Cmp rcx rax (size=8)
    cf = (rcx < rax) ? 1 : 0;
    zf = ((rcx - rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - rax) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ rax) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-rax)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5605eff  setne dl
    // UNMODELED: 0x5605eff Setne
    // 0x5605f02  mov rax,[rcx]
    rax = R64(rcx);
    // 0x5605f05  mov rax,[rax+0x20]
    rax = R64(rax + 32);
    // 0x5605f09  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x5605f0f  mov qword ptr [rbp+0x2A40],0
    W64(rbp + 10816, 0);
loc_5605f1a:
    // 0x5605f1a  mov rax,[rbp+0x29F8]
    rax = R64(rbp + 10744);
    // 0x5605f21  cmp rax,0x10
    // FLAGS: Cmp rax 16 (size=8)
    cf = (rax < 16) ? 1 : 0;
    zf = ((rax - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 16) & 0x8000000000000000) != 0 && ((rax ^ (rax-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5605f25  jb short 0x5605F5F
    if (cf) goto loc_5605f5f;
    // 0x5605f27  mov rcx,[rbp+0x29E0]
    rcx = R64(rbp + 10720);
    // 0x5605f2e  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x5605f32  cmp rdx,0x1000
    // FLAGS: Cmp rdx 4096 (size=8)
    cf = (rdx < 4096) ? 1 : 0;
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4096) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4096)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5605f39  jb short 0x5605F5A
    if (cf) goto loc_5605f5a;
    // 0x5605f3b  mov r8,[rcx-8]
    r8 = R64(rcx + -8);
    // 0x5605f3f  add rcx,0xFFFFFFFFFFFFFFF8
    // FLAGS: rcx + 18446744073709551608 (size=8)
    cf = (rcx + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 18446744073709551608) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+18446744073709551608)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 18446744073709551608);
    // 0x5605f43  sub rcx,r8
    // FLAGS: rcx - r8 (size=8)
    cf = (rcx < r8) ? 1 : 0;
    zf = ((rcx - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ r8) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - r8);
    // 0x5605f46  cmp rcx,0x20
    // FLAGS: Cmp rcx 32 (size=8)
    cf = (rcx < 32) ? 1 : 0;
    zf = ((rcx - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 32) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5605f4a  jae 0x563E938
    // DECISION: jcc to 0x563e938 outside function
    if (!cf) { /* boundary */ }
    // 0x5605f50  add rax,0x28
    // FLAGS: rax + 40 (size=8)
    cf = (rax + 40 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + 40) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + 40) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 40) & 0x8000000000000000) == 0 && ((rax ^ (rax+40)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + 40);
    // 0x5605f54  mov rdx,rax
    rdx = rax;
    // 0x5605f57  mov rcx,r8
    rcx = r8;
loc_5605f5a:
    // 0x5605f5a  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_5605f5f:
    // 0x5605f5f  mov qword ptr [rbp+0x29F0],0
    W64(rbp + 10736, 0);
    // 0x5605f6a  mov qword ptr [rbp+0x29F8],0xF
    W64(rbp + 10744, 15);
    // 0x5605f75  mov byte ptr [rbp+0x29E0],0
    W8(rbp + 10720, (uint8_t)0);
    // 0x5605f7c  cmp byte ptr [rbp+0x2820],1
    // FLAGS: Cmp R8(rbp + 10272) 1 (size=1)
    cf = (R8(rbp + 10272) < 1) ? 1 : 0;
    zf = ((R8(rbp + 10272) - 1) & 0xFF) == 0 ? 1 : 0;
    sf = ((R8(rbp + 10272) - 1) & 0x80) != 0 ? 1 : 0;
    of = (((R8(rbp + 10272) ^ 1) & 0x8000000000000000) != 0 && ((R8(rbp + 10272) ^ (R8(rbp + 10272)-1)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5605f83  jne short 0x5605FA3
    if (!zf) goto loc_5605fa3;
    // 0x5605f85  cmp qword ptr [rbp+0x2808],0
    // FLAGS: Cmp R64(rbp + 10248) 0 (size=8)
    cf = (R64(rbp + 10248) < 0) ? 1 : 0;
    zf = ((R64(rbp + 10248) - 0) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(rbp + 10248) - 0) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(rbp + 10248) ^ 0) & 0x8000000000000000) != 0 && ((R64(rbp + 10248) ^ (R64(rbp + 10248)-0)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5605f8d  je short 0x5605FA3
    if (zf) goto loc_5605fa3;
    // 0x5605f8f  lea rax,[rbp+0x2808]
    rax = rbp + 10248;
    // 0x5605f96  movdqu [rax],xmm15
    WXmm(rax, xmm15);
    // 0x5605f9b  mov qword ptr [rax+0x10],0
    W64(rax + 16, 0);
loc_5605fa3:
    // 0x5605fa3  lea rcx,[rbp+0x27C0]
    rcx = rbp + 10176;
    // 0x5605faa  call 0x655CEA0
    // DECISION: call to sub_655cea0 (0x655cea0) - not yet lifted; modeled as external call
    rax = raw_call_655cea0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x5605faf  mov rax,[rbp+0x27B8]
    rax = R64(rbp + 10168);
    // 0x5605fb6  cmp rax,0x10
    // FLAGS: Cmp rax 16 (size=8)
    cf = (rax < 16) ? 1 : 0;
    zf = ((rax - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 16) & 0x8000000000000000) != 0 && ((rax ^ (rax-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5605fba  jb short 0x5605FF4
    if (cf) goto loc_5605ff4;
    // 0x5605fbc  mov rcx,[rbp+0x27A0]
    rcx = R64(rbp + 10144);
    // 0x5605fc3  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x5605fc7  cmp rdx,0x1000
    // FLAGS: Cmp rdx 4096 (size=8)
    cf = (rdx < 4096) ? 1 : 0;
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4096) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4096)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5605fce  jb short 0x5605FEF
    if (cf) goto loc_5605fef;
    // 0x5605fd0  mov r8,[rcx-8]
    r8 = R64(rcx + -8);
    // 0x5605fd4  add rcx,0xFFFFFFFFFFFFFFF8
    // FLAGS: rcx + 18446744073709551608 (size=8)
    cf = (rcx + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 18446744073709551608) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+18446744073709551608)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 18446744073709551608);
    // 0x5605fd8  sub rcx,r8
    // FLAGS: rcx - r8 (size=8)
    cf = (rcx < r8) ? 1 : 0;
    zf = ((rcx - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ r8) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - r8);
    // 0x5605fdb  cmp rcx,0x20
    // FLAGS: Cmp rcx 32 (size=8)
    cf = (rcx < 32) ? 1 : 0;
    zf = ((rcx - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 32) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5605fdf  jae 0x563E938
    // DECISION: jcc to 0x563e938 outside function
    if (!cf) { /* boundary */ }
    // 0x5605fe5  add rax,0x28
    // FLAGS: rax + 40 (size=8)
    cf = (rax + 40 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + 40) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + 40) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 40) & 0x8000000000000000) == 0 && ((rax ^ (rax+40)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + 40);
    // 0x5605fe9  mov rdx,rax
    rdx = rax;
    // 0x5605fec  mov rcx,r8
    rcx = r8;
loc_5605fef:
    // 0x5605fef  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_5605ff4:
    // 0x5605ff4  mov qword ptr [rbp+0x27B0],0
    W64(rbp + 10160, 0);
    // 0x5605fff  mov qword ptr [rbp+0x27B8],0xF
    W64(rbp + 10168, 15);
    // 0x560600a  mov byte ptr [rbp+0x27A0],0
    W8(rbp + 10144, (uint8_t)0);
    // 0x5606011  mov rax,[rbp+0x31E0]
    rax = R64(rbp + 12768);
    // 0x5606018  cmp rax,0x10
    // FLAGS: Cmp rax 16 (size=8)
    cf = (rax < 16) ? 1 : 0;
    zf = ((rax - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 16) & 0x8000000000000000) != 0 && ((rax ^ (rax-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x560601c  jb short 0x5606056
    if (cf) goto loc_5606056;
    // 0x560601e  mov rcx,[rbp+0x31C8]
    rcx = R64(rbp + 12744);
    // 0x5606025  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x5606029  cmp rdx,0x1000
    // FLAGS: Cmp rdx 4096 (size=8)
    cf = (rdx < 4096) ? 1 : 0;
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4096) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4096)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5606030  jb short 0x5606051
    if (cf) goto loc_5606051;
    // 0x5606032  mov r8,[rcx-8]
    r8 = R64(rcx + -8);
    // 0x5606036  add rcx,0xFFFFFFFFFFFFFFF8
    // FLAGS: rcx + 18446744073709551608 (size=8)
    cf = (rcx + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 18446744073709551608) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+18446744073709551608)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 18446744073709551608);
    // 0x560603a  sub rcx,r8
    // FLAGS: rcx - r8 (size=8)
    cf = (rcx < r8) ? 1 : 0;
    zf = ((rcx - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ r8) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - r8);
    // 0x560603d  cmp rcx,0x20
    // FLAGS: Cmp rcx 32 (size=8)
    cf = (rcx < 32) ? 1 : 0;
    zf = ((rcx - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 32) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5606041  jae 0x563E938
    // DECISION: jcc to 0x563e938 outside function
    if (!cf) { /* boundary */ }
    // 0x5606047  add rax,0x28
    // FLAGS: rax + 40 (size=8)
    cf = (rax + 40 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + 40) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + 40) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 40) & 0x8000000000000000) == 0 && ((rax ^ (rax+40)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + 40);
    // 0x560604b  mov rdx,rax
    rdx = rax;
    // 0x560604e  mov rcx,r8
    rcx = r8;
loc_5606051:
    // 0x5606051  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_5606056:
    // 0x5606056  mov rax,[rbp+0x3170]
    rax = R64(rbp + 12656);
    // 0x560605d  cmp rax,0x10
    // FLAGS: Cmp rax 16 (size=8)
    cf = (rax < 16) ? 1 : 0;
    zf = ((rax - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 16) & 0x8000000000000000) != 0 && ((rax ^ (rax-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5606061  jb short 0x560609B
    if (cf) goto loc_560609b;
    // 0x5606063  mov rcx,[rbp+0x3158]
    rcx = R64(rbp + 12632);
    // 0x560606a  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x560606e  cmp rdx,0x1000
    // FLAGS: Cmp rdx 4096 (size=8)
    cf = (rdx < 4096) ? 1 : 0;
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4096) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4096)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5606075  jb short 0x5606096
    if (cf) goto loc_5606096;
    // 0x5606077  mov r8,[rcx-8]
    r8 = R64(rcx + -8);
    // 0x560607b  add rcx,0xFFFFFFFFFFFFFFF8
    // FLAGS: rcx + 18446744073709551608 (size=8)
    cf = (rcx + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 18446744073709551608) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+18446744073709551608)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 18446744073709551608);
    // 0x560607f  sub rcx,r8
    // FLAGS: rcx - r8 (size=8)
    cf = (rcx < r8) ? 1 : 0;
    zf = ((rcx - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ r8) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - r8);
    // 0x5606082  cmp rcx,0x20
    // FLAGS: Cmp rcx 32 (size=8)
    cf = (rcx < 32) ? 1 : 0;
    zf = ((rcx - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 32) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5606086  jae 0x563E938
    // DECISION: jcc to 0x563e938 outside function
    if (!cf) { /* boundary */ }
    // 0x560608c  add rax,0x28
    // FLAGS: rax + 40 (size=8)
    cf = (rax + 40 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + 40) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + 40) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 40) & 0x8000000000000000) == 0 && ((rax ^ (rax+40)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + 40);
    // 0x5606090  mov rdx,rax
    rdx = rax;
    // 0x5606093  mov rcx,r8
    rcx = r8;
loc_5606096:
    // 0x5606096  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_560609b:
    // 0x560609b  mov rcx,[rbp+0x2EA0]
    rcx = R64(rbp + 11936);
    // 0x56060a2  test rcx,rcx
    // FLAGS: Test rcx rcx (size=8)
    cf = 0; of = 0;
    zf = ((rcx & rcx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx & rcx) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56060a5  je short 0x56060CC
    if (zf) goto loc_56060cc;
    // 0x56060a7  lea rax,[rbp+0x2E68]
    rax = rbp + 11880;
    // 0x56060ae  cmp rcx,rax
    // FLAGS: Cmp rcx rax (size=8)
    cf = (rcx < rax) ? 1 : 0;
    zf = ((rcx - rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - rax) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ rax) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-rax)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56060b1  setne dl
    // UNMODELED: 0x56060b1 Setne
    // 0x56060b4  mov rax,[rcx]
    rax = R64(rcx);
    // 0x56060b7  mov rax,[rax+0x20]
    rax = R64(rax + 32);
    // 0x56060bb  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x56060c1  mov qword ptr [rbp+0x2EA0],0
    W64(rbp + 11936, 0);
loc_56060cc:
    // 0x56060cc  mov rax,[rbp+0x2E58]
    rax = R64(rbp + 11864);
    // 0x56060d3  cmp rax,0x10
    // FLAGS: Cmp rax 16 (size=8)
    cf = (rax < 16) ? 1 : 0;
    zf = ((rax - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 16) & 0x8000000000000000) != 0 && ((rax ^ (rax-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56060d7  jb short 0x5606111
    if (cf) goto loc_5606111;
    // 0x56060d9  mov rcx,[rbp+0x2E40]
    rcx = R64(rbp + 11840);
    // 0x56060e0  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x56060e4  cmp rdx,0x1000
    // FLAGS: Cmp rdx 4096 (size=8)
    cf = (rdx < 4096) ? 1 : 0;
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4096) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4096)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56060eb  jb short 0x560610C
    if (cf) goto loc_560610c;
    // 0x56060ed  mov r8,[rcx-8]
    r8 = R64(rcx + -8);
    // 0x56060f1  add rcx,0xFFFFFFFFFFFFFFF8
    // FLAGS: rcx + 18446744073709551608 (size=8)
    cf = (rcx + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 18446744073709551608) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+18446744073709551608)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 18446744073709551608);
    // 0x56060f5  sub rcx,r8
    // FLAGS: rcx - r8 (size=8)
    cf = (rcx < r8) ? 1 : 0;
    zf = ((rcx - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ r8) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - r8);
    // 0x56060f8  cmp rcx,0x20
    // FLAGS: Cmp rcx 32 (size=8)
    cf = (rcx < 32) ? 1 : 0;
    zf = ((rcx - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 32) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56060fc  jae 0x563E938
    // DECISION: jcc to 0x563e938 outside function
    if (!cf) { /* boundary */ }
    // 0x5606102  add rax,0x28
    // FLAGS: rax + 40 (size=8)
    cf = (rax + 40 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + 40) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + 40) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 40) & 0x8000000000000000) == 0 && ((rax ^ (rax+40)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + 40);
    // 0x5606106  mov rdx,rax
    rdx = rax;
    // 0x5606109  mov rcx,r8
    rcx = r8;
loc_560610c:
    // 0x560610c  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_5606111:
    // 0x5606111  mov qword ptr [rbp+0x2E50],0
    W64(rbp + 11856, 0);
    // 0x560611c  mov qword ptr [rbp+0x2E58],0xF
    W64(rbp + 11864, 15);
    // 0x5606127  mov byte ptr [rbp+0x2E40],0
    W8(rbp + 11840, (uint8_t)0);
    // 0x560612e  cmp byte ptr [rbp+0x2C80],1
    // FLAGS: Cmp R8(rbp + 11392) 1 (size=1)
    cf = (R8(rbp + 11392) < 1) ? 1 : 0;
    zf = ((R8(rbp + 11392) - 1) & 0xFF) == 0 ? 1 : 0;
    sf = ((R8(rbp + 11392) - 1) & 0x80) != 0 ? 1 : 0;
    of = (((R8(rbp + 11392) ^ 1) & 0x8000000000000000) != 0 && ((R8(rbp + 11392) ^ (R8(rbp + 11392)-1)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5606135  jne short 0x5606156
    if (!zf) goto loc_5606156;
    // 0x5606137  cmp qword ptr [rbp+0x2C68],0
    // FLAGS: Cmp R64(rbp + 11368) 0 (size=8)
    cf = (R64(rbp + 11368) < 0) ? 1 : 0;
    zf = ((R64(rbp + 11368) - 0) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(rbp + 11368) - 0) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(rbp + 11368) ^ 0) & 0x8000000000000000) != 0 && ((R64(rbp + 11368) ^ (R64(rbp + 11368)-0)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x560613f  je short 0x5606156
    if (zf) goto loc_5606156;
    // 0x5606141  lea rax,[rbp+0x2C10]
    rax = rbp + 11280;
    // 0x5606148  movdqu [rax+0x58],xmm15
    WXmm(rax + 88, xmm15);
    // 0x560614e  mov qword ptr [rax+0x68],0
    W64(rax + 104, 0);
loc_5606156:
    // 0x5606156  lea rcx,[rbp+0x2C20]
    rcx = rbp + 11296;
    // 0x560615d  call 0x655CEA0
    // DECISION: call to sub_655cea0 (0x655cea0) - not yet lifted; modeled as external call
    rax = raw_call_655cea0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x5606162  mov rax,[rbp+0x2C18]
    rax = R64(rbp + 11288);
    // 0x5606169  cmp rax,0x10
    // FLAGS: Cmp rax 16 (size=8)
    cf = (rax < 16) ? 1 : 0;
    zf = ((rax - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 16) & 0x8000000000000000) != 0 && ((rax ^ (rax-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x560616d  jb short 0x56061A7
    if (cf) goto loc_56061a7;
    // 0x560616f  mov rcx,[rbp+0x2C00]
    rcx = R64(rbp + 11264);
    // 0x5606176  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x560617a  cmp rdx,0x1000
    // FLAGS: Cmp rdx 4096 (size=8)
    cf = (rdx < 4096) ? 1 : 0;
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4096) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4096)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5606181  jb short 0x56061A2
    if (cf) goto loc_56061a2;
    // 0x5606183  mov r8,[rcx-8]
    r8 = R64(rcx + -8);
    // 0x5606187  add rcx,0xFFFFFFFFFFFFFFF8
    // FLAGS: rcx + 18446744073709551608 (size=8)
    cf = (rcx + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 18446744073709551608) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+18446744073709551608)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 18446744073709551608);
    // 0x560618b  sub rcx,r8
    // FLAGS: rcx - r8 (size=8)
    cf = (rcx < r8) ? 1 : 0;
    zf = ((rcx - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ r8) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - r8);
    // 0x560618e  cmp rcx,0x20
    // FLAGS: Cmp rcx 32 (size=8)
    cf = (rcx < 32) ? 1 : 0;
    zf = ((rcx - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 32) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5606192  jae 0x563E938
    // DECISION: jcc to 0x563e938 outside function
    if (!cf) { /* boundary */ }
    // 0x5606198  add rax,0x28
    // FLAGS: rax + 40 (size=8)
    cf = (rax + 40 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + 40) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + 40) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 40) & 0x8000000000000000) == 0 && ((rax ^ (rax+40)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + 40);
    // 0x560619c  mov rdx,rax
    rdx = rax;
    // 0x560619f  mov rcx,r8
    rcx = r8;
loc_56061a2:
    // 0x56061a2  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_56061a7:
    // 0x56061a7  mov qword ptr [rbp+0x2C10],0
    W64(rbp + 11280, 0);
    // 0x56061b2  mov qword ptr [rbp+0x2C18],0xF
    W64(rbp + 11288, 15);
    // 0x56061bd  mov byte ptr [rbp+0x2C00],0
    W8(rbp + 11264, (uint8_t)0);
    // 0x56061c4  mov rax,[rbp+0x2ED8]
    rax = R64(rbp + 11992);
    // 0x56061cb  cmp rax,0x10
    // FLAGS: Cmp rax 16 (size=8)
    cf = (rax < 16) ? 1 : 0;
    zf = ((rax - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 16) & 0x8000000000000000) != 0 && ((rax ^ (rax-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56061cf  jb short 0x5606209
    if (cf) goto loc_5606209;
    // 0x56061d1  mov rcx,[rbp+0x2EC0]
    rcx = R64(rbp + 11968);
    // 0x56061d8  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x56061dc  cmp rdx,0x1000
    // FLAGS: Cmp rdx 4096 (size=8)
    cf = (rdx < 4096) ? 1 : 0;
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4096) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4096)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56061e3  jb short 0x5606204
    if (cf) goto loc_5606204;
    // 0x56061e5  mov r8,[rcx-8]
    r8 = R64(rcx + -8);
    // 0x56061e9  add rcx,0xFFFFFFFFFFFFFFF8
    // FLAGS: rcx + 18446744073709551608 (size=8)
    cf = (rcx + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 18446744073709551608) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+18446744073709551608)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 18446744073709551608);
    // 0x56061ed  sub rcx,r8
    // FLAGS: rcx - r8 (size=8)
    cf = (rcx < r8) ? 1 : 0;
    zf = ((rcx - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ r8) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - r8);
    // 0x56061f0  cmp rcx,0x20
    // FLAGS: Cmp rcx 32 (size=8)
    cf = (rcx < 32) ? 1 : 0;
    zf = ((rcx - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 32) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56061f4  jae 0x563E938
    // DECISION: jcc to 0x563e938 outside function
    if (!cf) { /* boundary */ }
    // 0x56061fa  add rax,0x28
    // FLAGS: rax + 40 (size=8)
    cf = (rax + 40 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + 40) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + 40) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 40) & 0x8000000000000000) == 0 && ((rax ^ (rax+40)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + 40);
    // 0x56061fe  mov rdx,rax
    rdx = rax;
    // 0x5606201  mov rcx,r8
    rcx = r8;
loc_5606204:
    // 0x5606204  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_5606209:
    // 0x5606209  mov rax,[rbp+0x3128]
    rax = R64(rbp + 12584);
    // 0x5606210  cmp rax,0x10
    // FLAGS: Cmp rax 16 (size=8)
    cf = (rax < 16) ? 1 : 0;
    zf = ((rax - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 16) & 0x8000000000000000) != 0 && ((rax ^ (rax-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5606214  jb short 0x560624E
    if (cf) goto loc_560624e;
    // 0x5606216  mov rcx,[rbp+0x3110]
    rcx = R64(rbp + 12560);
    // 0x560621d  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x5606221  cmp rdx,0x1000
    // FLAGS: Cmp rdx 4096 (size=8)
    cf = (rdx < 4096) ? 1 : 0;
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4096) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4096)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5606228  jb short 0x5606249
    if (cf) goto loc_5606249;
    // 0x560622a  mov r8,[rcx-8]
    r8 = R64(rcx + -8);
    // 0x560622e  add rcx,0xFFFFFFFFFFFFFFF8
    // FLAGS: rcx + 18446744073709551608 (size=8)
    cf = (rcx + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 18446744073709551608) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+18446744073709551608)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 18446744073709551608);
    // 0x5606232  sub rcx,r8
    // FLAGS: rcx - r8 (size=8)
    cf = (rcx < r8) ? 1 : 0;
    zf = ((rcx - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ r8) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - r8);
    // 0x5606235  cmp rcx,0x20
    // FLAGS: Cmp rcx 32 (size=8)
    cf = (rcx < 32) ? 1 : 0;
    zf = ((rcx - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 32) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5606239  jae 0x563E938
    // DECISION: jcc to 0x563e938 outside function
    if (!cf) { /* boundary */ }
    // 0x560623f  add rax,0x28
    // FLAGS: rax + 40 (size=8)
    cf = (rax + 40 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + 40) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + 40) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 40) & 0x8000000000000000) == 0 && ((rax ^ (rax+40)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + 40);
    // 0x5606243  mov rdx,rax
    rdx = rax;
    // 0x5606246  mov rcx,r8
    rcx = r8;
loc_5606249:
    // 0x5606249  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_560624e:
    // 0x560624e  mov qword ptr [rbp+0x3120],0
    W64(rbp + 12576, 0);
    // 0x5606259  mov qword ptr [rbp+0x3128],0xF
    W64(rbp + 12584, 15);
    // 0x5606264  mov byte ptr [rbp+0x3110],0
    W8(rbp + 12560, (uint8_t)0);
    // 0x560626b  cmp byte ptr [rbp+0x2F50],1
    // FLAGS: Cmp R8(rbp + 12112) 1 (size=1)
    cf = (R8(rbp + 12112) < 1) ? 1 : 0;
    zf = ((R8(rbp + 12112) - 1) & 0xFF) == 0 ? 1 : 0;
    sf = ((R8(rbp + 12112) - 1) & 0x80) != 0 ? 1 : 0;
    of = (((R8(rbp + 12112) ^ 1) & 0x8000000000000000) != 0 && ((R8(rbp + 12112) ^ (R8(rbp + 12112)-1)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5606272  jne 0x56050A0
    if (!zf) goto loc_56050a0;
    // 0x5606278  cmp qword ptr [rbp+0x2F38],0
    // FLAGS: Cmp R64(rbp + 12088) 0 (size=8)
    cf = (R64(rbp + 12088) < 0) ? 1 : 0;
    zf = ((R64(rbp + 12088) - 0) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(rbp + 12088) - 0) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(rbp + 12088) ^ 0) & 0x8000000000000000) != 0 && ((R64(rbp + 12088) ^ (R64(rbp + 12088)-0)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5606280  je 0x56050A0
    if (zf) goto loc_56050a0;
    // 0x5606286  lea rax,[rbp+0x3108]
    rax = rbp + 12552;
    // 0x560628d  movdqu [rax-0x1D0],xmm15
    WXmm(rax + -464, xmm15);
    // 0x5606296  mov qword ptr [rax-0x1C0],0
    W64(rax + -448, 0);
    // 0x56062a1  jmp 0x56050A0
    goto loc_56050a0;
loc_56062a6:
    // 0x56062a6  mov rcx,r14
    rcx = r14;
    // 0x56062a9  call 0x9BC830
    // DECISION: call to sub_9bc830 (0x9bc830) - not yet lifted; modeled as external call
    rax = raw_call_9bc830(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x56062ae  nop
    // nop
    // 0x56062af  jmp 0x560558C
    goto loc_560558c;
loc_56062b4:
    // 0x56062b4  mov rcx,r14
    rcx = r14;
    // 0x56062b7  call 0x9BC830
    // DECISION: call to sub_9bc830 (0x9bc830) - not yet lifted; modeled as external call
    rax = raw_call_9bc830(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x56062bc  nop
    // nop
    // 0x56062bd  xor r12d,r12d
    // FLAGS: r12 ^ (uint32_t)r12 (size=4)
    cf = 0; of = 0;
    zf = ((r12 ^ (uint32_t)r12) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r12 ^ (uint32_t)r12) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r12 = (uint64_t)(uint32_t)((r12 ^ (uint32_t)r12));
    // 0x56062c0  jmp 0x56055BA
    goto loc_56055ba;
    // 0x56062c5  nop [rax+rax]
    // nop
loc_56062d0:
    // 0x56062d0  mov rax,[rbp+0x31A0]
    rax = R64(rbp + 12704);
    // 0x56062d7  cmp rax,0x10
    // FLAGS: Cmp rax 16 (size=8)
    cf = (rax < 16) ? 1 : 0;
    zf = ((rax - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 16) & 0x8000000000000000) != 0 && ((rax ^ (rax-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56062db  jb 0x5604EF0
    if (cf) goto loc_5604ef0;
    // 0x56062e1  mov rcx,[rbp+0x3188]
    rcx = R64(rbp + 12680);
    // 0x56062e8  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x56062ec  cmp rdx,0x1000
    // FLAGS: Cmp rdx 4096 (size=8)
    cf = (rdx < 4096) ? 1 : 0;
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4096) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4096)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56062f3  jb short 0x5606314
    if (cf) goto loc_5606314;
    // 0x56062f5  mov r8,[rcx-8]
    r8 = R64(rcx + -8);
    // 0x56062f9  add rcx,0xFFFFFFFFFFFFFFF8
    // FLAGS: rcx + 18446744073709551608 (size=8)
    cf = (rcx + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 18446744073709551608) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+18446744073709551608)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 18446744073709551608);
    // 0x56062fd  sub rcx,r8
    // FLAGS: rcx - r8 (size=8)
    cf = (rcx < r8) ? 1 : 0;
    zf = ((rcx - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ r8) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - r8);
    // 0x5606300  cmp rcx,0x20
    // FLAGS: Cmp rcx 32 (size=8)
    cf = (rcx < 32) ? 1 : 0;
    zf = ((rcx - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 32) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5606304  jae 0x563E938
    // DECISION: jcc to 0x563e938 outside function
    if (!cf) { /* boundary */ }
    // 0x560630a  add rax,0x28
    // FLAGS: rax + 40 (size=8)
    cf = (rax + 40 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + 40) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + 40) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 40) & 0x8000000000000000) == 0 && ((rax ^ (rax+40)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + 40);
    // 0x560630e  mov rdx,rax
    rdx = rax;
    // 0x5606311  mov rcx,r8
    rcx = r8;
loc_5606314:
    // 0x5606314  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x5606319  add r15,0x290
    // FLAGS: r15 + 656 (size=8)
    cf = (r15 + 656 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((r15 + 656) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r15 + 656) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r15 ^ 656) & 0x8000000000000000) == 0 && ((r15 ^ (r15+656)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r15 = (r15 + 656);
    // 0x5606320  cmp r15,[rbp+0x3250]
    // FLAGS: Cmp r15 R64(rbp + 12880) (size=8)
    cf = (r15 < R64(rbp + 12880)) ? 1 : 0;
    zf = ((r15 - R64(rbp + 12880)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r15 - R64(rbp + 12880)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r15 ^ R64(rbp + 12880)) & 0x8000000000000000) != 0 && ((r15 ^ (r15-R64(rbp + 12880))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5606327  jne 0x5604F04
    if (!zf) goto loc_5604f04;
    // 0x560632d  jmp 0x5604D9D
    goto loc_5604d9d;
loc_5606332:
    // 0x5606332  mov rcx,[rbp+0x23A8]
    rcx = R64(rbp + 9128);
    // 0x5606339  test rcx,rcx
    // FLAGS: Test rcx rcx (size=8)
    cf = 0; of = 0;
    zf = ((rcx & rcx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx & rcx) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x560633c  je 0x5604EF0
    if (zf) goto loc_5604ef0;
    // 0x5606342  mov rax,[rcx]
    rax = R64(rcx);
    // 0x5606345  lea rdx,[rbp+0x2370]
    rdx = rbp + 9072;
    // 0x560634c  cmp rcx,rdx
    // FLAGS: Cmp rcx rdx (size=8)
    cf = (rcx < rdx) ? 1 : 0;
    zf = ((rcx - rdx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - rdx) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ rdx) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-rdx)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x560634f  setne dl
    // UNMODELED: 0x560634f Setne
    // 0x5606352  mov rax,[rax+0x20]
    rax = R64(rax + 32);
    // 0x5606356  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x560635c  jmp 0x5604EF0
    goto loc_5604ef0;
    // 0x5606361  add rax,0x28
    // FLAGS: rax + 40 (size=8)
    cf = (rax + 40 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + 40) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + 40) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 40) & 0x8000000000000000) == 0 && ((rax ^ (rax+40)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + 40);
    // 0x5606365  mov rdx,rax
    rdx = rax;
    // 0x5606368  mov rcx,r8
    rcx = r8;
    // 0x560636b  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x5606370  add r15,0x290
    // FLAGS: r15 + 656 (size=8)
    cf = (r15 + 656 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((r15 + 656) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r15 + 656) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r15 ^ 656) & 0x8000000000000000) == 0 && ((r15 ^ (r15+656)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r15 = (r15 + 656);
loc_5606377:
    // 0x5606377  cmp r15,[rbp+0x25C0]
    // FLAGS: Cmp r15 R64(rbp + 9664) (size=8)
    cf = (r15 < R64(rbp + 9664)) ? 1 : 0;
    zf = ((r15 - R64(rbp + 9664)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r15 - R64(rbp + 9664)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r15 ^ R64(rbp + 9664)) & 0x8000000000000000) != 0 && ((r15 ^ (r15-R64(rbp + 9664))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x560637e  je 0x5607AE3
    // DECISION: jcc to 0x5607ae3 outside function
    if (zf) { /* boundary */ }
    // 0x5606384  mov r14,[rbp+0x24F0]
    r14 = R64(rbp + 9456);
    // 0x560638b  mov rbx,[r14+0xA10]
    rbx = R64(r14 + 2576);
    // 0x5606392  mov rax,[r14+0xA78]
    rax = R64(r14 + 2680);
    // 0x5606399  mov r8,[rax]
    r8 = R64(rax);
    // 0x560639c  add r8,0x40
    // FLAGS: r8 + 64 (size=8)
    cf = (r8 + 64 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((r8 + 64) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r8 + 64) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r8 ^ 64) & 0x8000000000000000) == 0 && ((r8 ^ (r8+64)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r8 = (r8 + 64);
    // 0x56063a0  add r14,0xA10
    // FLAGS: r14 + 2576 (size=8)
    cf = (r14 + 2576 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((r14 + 2576) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r14 + 2576) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r14 ^ 2576) & 0x8000000000000000) == 0 && ((r14 ^ (r14+2576)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r14 = (r14 + 2576);
    // 0x56063a7  cmp rbx,r14
    // FLAGS: Cmp rbx r14 (size=8)
    cf = (rbx < r14) ? 1 : 0;
    zf = ((rbx - r14) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rbx - r14) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rbx ^ r14) & 0x8000000000000000) != 0 && ((rbx ^ (rbx-r14)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56063aa  mov [rbp+0x2BF0],r8
    W64(rbp + 11248, r8);
    // 0x56063b1  je 0x56064B0
    if (zf) goto loc_56064b0;
    // 0x56063b7  mov r9,rbx
    r9 = rbx;
    // 0x56063ba  mov rax,rbx
    rax = rbx;
    // 0x56063bd  xor ebx,ebx
    // FLAGS: rbx ^ (uint32_t)rbx (size=4)
    cf = 0; of = 0;
    zf = ((rbx ^ (uint32_t)rbx) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rbx ^ (uint32_t)rbx) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rbx = (uint64_t)(uint32_t)((rbx ^ (uint32_t)rbx));
    // 0x56063bf  mov rdx,0x8F5C28F5C28F5C29
    rdx = 10330176681277348905;
    // 0x56063c9  nop [rax]
    // nop
loc_56063d0:
    // 0x56063d0  mov rcx,[rax+0x18]
    rcx = R64(rax + 24);
    // 0x56063d4  sub rcx,[rax+0x10]
    // FLAGS: rcx - R64(rax + 16) (size=8)
    cf = (rcx < R64(rax + 16)) ? 1 : 0;
    zf = ((rcx - R64(rax + 16)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - R64(rax + 16)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ R64(rax + 16)) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-R64(rax + 16))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - R64(rax + 16));
    // 0x56063d8  mov rax,[rax]
    rax = R64(rax);
    // 0x56063db  sar rcx,3
    // SHIFT flags approximate
    cf = 0; // approximate
    rcx = (rcx >> 3);
    // 0x56063df  imul rcx,rdx
    rcx = (rcx * rdx);
    cf = of = 0; // approximate
    // 0x56063e3  add rbx,rcx
    // FLAGS: rbx + rcx (size=8)
    cf = (rbx + rcx > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rbx + rcx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rbx + rcx) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rbx ^ rcx) & 0x8000000000000000) == 0 && ((rbx ^ (rbx+rcx)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rbx = (rbx + rcx);
    // 0x56063e6  cmp rax,r14
    // FLAGS: Cmp rax r14 (size=8)
    cf = (rax < r14) ? 1 : 0;
    zf = ((rax - r14) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - r14) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ r14) & 0x8000000000000000) != 0 && ((rax ^ (rax-r14)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56063e9  jne short 0x56063D0
    if (!zf) goto loc_56063d0;
    // 0x56063eb  mov rax,[r8]
    rax = R64(r8);
    // 0x56063ee  mov [rbp+0x3200],rax
    W64(rbp + 12800, rax);
    // 0x56063f5  test rbx,rbx
    // FLAGS: Test rbx rbx (size=8)
    cf = 0; of = 0;
    zf = ((rbx & rbx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rbx & rbx) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56063f8  je 0x56064C2
    if (zf) goto loc_56064c2;
    // 0x56063fe  mov rax,0xAAAAAAAAAAAAAAB
    rax = 768614336404564651;
    // 0x5606408  cmp rbx,rax
    // FLAGS: Cmp rbx rax (size=8)
    cf = (rbx < rax) ? 1 : 0;
    zf = ((rbx - rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rbx - rax) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rbx ^ rax) & 0x8000000000000000) != 0 && ((rbx ^ (rbx-rax)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x560640b  jae 0x563EB0E
    // DECISION: jcc to 0x563eb0e outside function
    if (!cf) { /* boundary */ }
    // 0x5606411  lea rax,[rbx*8]
    rax = (rbx * 8);
    // 0x5606419  lea r8,[rax+rax*2]
    r8 = rax + (rax * 2);
    // 0x560641d  mov rax,[rbp+0x3200]
    rax = R64(rbp + 12800);
    // 0x5606424  mov rcx,[rax]
    rcx = R64(rax);
    // 0x5606427  mov r9d,1
    r9 = (uint64_t)(uint32_t)(1);
    // 0x560642d  lea rdx,[rbp+0x27A0]
    rdx = rbp + 10144;
    // 0x5606434  call 0xA78940
    // DECISION: call to sub_a78940 (0xa78940) - not yet lifted; modeled as external call
    rax = raw_call_a78940(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x5606439  nop
    // nop
    // 0x560643a  mov rdi,[rbp+0x27B0]
    rdi = R64(rbp + 10160);
    // 0x5606441  mov rax,[rbp+0x27A0]
    rax = R64(rbp + 10144);
    // 0x5606448  mov rsi,[rbp+0x27A8]
    rsi = R64(rbp + 10152);
    // 0x560644f  mov r13,[rax]
    r13 = R64(rax);
    // 0x5606452  test rsi,rsi
    // FLAGS: Test rsi rsi (size=8)
    cf = 0; of = 0;
    zf = ((rsi & rsi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rsi & rsi) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5606455  je short 0x5606490
    if (zf) goto loc_5606490;
    // 0x5606457  lock dec dword ptr [rsi+8]
    // FLAGS: Dec (size=4)
    zf = ((R32(rsi + 8) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rsi + 8) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rsi + 8) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rsi + 8, (R32(rsi + 8) - 1));
    // 0x560645b  jne short 0x5606490
    if (!zf) goto loc_5606490;
    // 0x560645d  mov rax,[rsi]
    rax = R64(rsi);
    // 0x5606460  mov rax,[rax]
    rax = R64(rax);
    // 0x5606463  mov rcx,rsi
    rcx = rsi;
    // 0x5606466  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x560646c  lock dec dword ptr [rsi+0xC]
    // FLAGS: Dec (size=4)
    zf = ((R32(rsi + 12) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rsi + 12) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rsi + 12) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rsi + 12, (R32(rsi + 12) - 1));
    // 0x5606470  jne short 0x5606490
    if (!zf) goto loc_5606490;
    // 0x5606472  mov rax,[rsi]
    rax = R64(rsi);
    // 0x5606475  mov rax,[rax+8]
    rax = R64(rax + 8);
    // 0x5606479  mov rcx,rsi
    rcx = rsi;
    // 0x560647c  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x5606482  nop [rax+rax]
    // nop
loc_5606490:
    // 0x5606490  add r13,rdi
    // FLAGS: r13 + rdi (size=8)
    cf = (r13 + rdi > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((r13 + rdi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r13 + rdi) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r13 ^ rdi) & 0x8000000000000000) == 0 && ((r13 ^ (r13+rdi)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r13 = (r13 + rdi);
    // 0x5606493  lea rax,[rbx+rbx*2]
    rax = rbx + (rbx * 2);
    // 0x5606497  lea r12,[rax*8]
    r12 = (rax * 8);
    // 0x560649f  add r12,r13
    // FLAGS: r12 + r13 (size=8)
    cf = (r12 + r13 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((r12 + r13) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r12 + r13) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r12 ^ r13) & 0x8000000000000000) == 0 && ((r12 ^ (r12+r13)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r12 = (r12 + r13);
    // 0x56064a2  mov rbx,[r14]
    rbx = R64(r14);
    // 0x56064a5  jmp short 0x56064CB
    goto loc_56064cb;
    // 0x56064a7  nop [rax+rax]
    // nop
loc_56064b0:
    // 0x56064b0  mov rax,[r8]
    rax = R64(r8);
    // 0x56064b3  mov [rbp+0x3200],rax
    W64(rbp + 12800, rax);
    // 0x56064ba  xor r12d,r12d
    // FLAGS: r12 ^ (uint32_t)r12 (size=4)
    cf = 0; of = 0;
    zf = ((r12 ^ (uint32_t)r12) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r12 ^ (uint32_t)r12) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r12 = (uint64_t)(uint32_t)((r12 ^ (uint32_t)r12));
    // 0x56064bd  xor r13d,r13d
    // FLAGS: r13 ^ (uint32_t)r13 (size=4)
    cf = 0; of = 0;
    zf = ((r13 ^ (uint32_t)r13) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r13 ^ (uint32_t)r13) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r13 = (uint64_t)(uint32_t)((r13 ^ (uint32_t)r13));
    // 0x56064c0  jmp short 0x56064CB
    goto loc_56064cb;
loc_56064c2:
    // 0x56064c2  xor r12d,r12d
    // FLAGS: r12 ^ (uint32_t)r12 (size=4)
    cf = 0; of = 0;
    zf = ((r12 ^ (uint32_t)r12) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r12 ^ (uint32_t)r12) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r12 = (uint64_t)(uint32_t)((r12 ^ (uint32_t)r12));
    // 0x56064c5  xor r13d,r13d
    // FLAGS: r13 ^ (uint32_t)r13 (size=4)
    cf = 0; of = 0;
    zf = ((r13 ^ (uint32_t)r13) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r13 ^ (uint32_t)r13) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r13 = (uint64_t)(uint32_t)((r13 ^ (uint32_t)r13));
    // 0x56064c8  mov rbx,r9
    rbx = r9;
loc_56064cb:
    // 0x56064cb  mov rsi,r13
    rsi = r13;
    // 0x56064ce  cmp rbx,r14
    // FLAGS: Cmp rbx r14 (size=8)
    cf = (rbx < r14) ? 1 : 0;
    zf = ((rbx - r14) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rbx - r14) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rbx ^ r14) & 0x8000000000000000) != 0 && ((rbx ^ (rbx-r14)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56064d1  mov [rbp+0x31F0],r15
    W64(rbp + 12784, r15);
    // 0x56064d8  mov [rbp+0x2790],r14
    W64(rbp + 10128, r14);
    // 0x56064df  jne short 0x5606503
    if (!zf) goto loc_5606503;
    // 0x56064e1  jmp 0x56067F0
    goto loc_56067f0;
    // 0x56064e6  nop [rax+rax]
    // nop
loc_56064f0:
    // 0x56064f0  mov rbx,[rbx]
    rbx = R64(rbx);
    // 0x56064f3  mov r14,[rbp+0x2790]
    r14 = R64(rbp + 10128);
    // 0x56064fa  cmp rbx,r14
    // FLAGS: Cmp rbx r14 (size=8)
    cf = (rbx < r14) ? 1 : 0;
    zf = ((rbx - r14) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rbx - r14) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rbx ^ r14) & 0x8000000000000000) != 0 && ((rbx ^ (rbx-r14)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56064fd  je 0x5606710
    if (zf) goto loc_5606710;
loc_5606503:
    // 0x5606503  mov r14,[rbx+0x10]
    r14 = R64(rbx + 16);
    // 0x5606507  mov r8,[rbx+0x18]
    r8 = R64(rbx + 24);
    // 0x560650b  cmp r14,r8
    // FLAGS: Cmp r14 r8 (size=8)
    cf = (r14 < r8) ? 1 : 0;
    zf = ((r14 - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r14 - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r14 ^ r8) & 0x8000000000000000) != 0 && ((r14 ^ (r14-r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x560650e  je short 0x56064F0
    if (zf) goto loc_56064f0;
    // 0x5606510  lea rax,[rbx+0x28]
    rax = rbx + 40;
    // 0x5606514  mov [rbp+0x3220],rax
    W64(rbp + 12832, rax);
    // 0x560651b  mov [rbp+0x3240],r8
    W64(rbp + 12864, r8);
    // 0x5606522  mov [rbp+0x3140],rbx
    W64(rbp + 12608, rbx);
    // 0x5606529  jmp short 0x560656B
    goto loc_560656b;
    // 0x560652b  nop [rax+rax]
    // nop
loc_5606530:
    // 0x5606530  movzx eax,word ptr [r14+0x3C]
    rax = (uint64_t)(uint32_t)((uint64_t)(R16(r14 + 60)));
    // 0x5606535  mov rcx,[rbx+0x6A0]
    rcx = R64(rbx + 1696);
    // 0x560653c  movzx edi,word ptr [rcx+rax*2]
    rdi = (uint64_t)(uint32_t)((uint64_t)(R16(rcx + (rax * 2))));
    // 0x5606540  cmp rsi,r12
    // FLAGS: Cmp rsi r12 (size=8)
    cf = (rsi < r12) ? 1 : 0;
    zf = ((rsi - r12) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rsi - r12) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rsi ^ r12) & 0x8000000000000000) != 0 && ((rsi ^ (rsi-r12)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5606543  je 0x56065DB
    if (zf) goto loc_56065db;
    // 0x5606549  mov [rsi],rdi
    W64(rsi, rdi);
    // 0x560654c  mov [rsi+8],r14
    W64(rsi + 8, r14);
    // 0x5606550  mov rax,[rbp+0x3220]
    rax = R64(rbp + 12832);
    // 0x5606557  mov [rsi+0x10],rax
    W64(rsi + 16, rax);
    // 0x560655b  add rsi,0x18
    // FLAGS: rsi + 24 (size=8)
    cf = (rsi + 24 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rsi + 24) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rsi + 24) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rsi ^ 24) & 0x8000000000000000) == 0 && ((rsi ^ (rsi+24)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rsi = (rsi + 24);
loc_560655f:
    // 0x560655f  add r14,0xC8
    // FLAGS: r14 + 200 (size=8)
    cf = (r14 + 200 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((r14 + 200) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r14 + 200) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r14 ^ 200) & 0x8000000000000000) == 0 && ((r14 ^ (r14+200)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r14 = (r14 + 200);
    // 0x5606566  cmp r14,r8
    // FLAGS: Cmp r14 r8 (size=8)
    cf = (r14 < r8) ? 1 : 0;
    zf = ((r14 - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r14 - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r14 ^ r8) & 0x8000000000000000) != 0 && ((r14 ^ (r14-r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5606569  je short 0x56064F0
    if (zf) goto loc_56064f0;
loc_560656b:
    // 0x560656b  mov rax,[r14]
    rax = R64(r14);
    // 0x560656e  mov rcx,rax
    rcx = rax;
    // 0x5606571  not rcx
    rcx = (~rcx);
    // 0x5606574  mov rdx,0x1000000002407008
    rdx = 1152921504644624392;
    // 0x560657e  test rcx,rdx
    // FLAGS: Test rcx rdx (size=8)
    cf = 0; of = 0;
    zf = ((rcx & rdx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx & rdx) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5606581  jne short 0x560655F
    if (!zf) goto loc_560655f;
    // 0x5606583  mov rcx,[r14+8]
    rcx = R64(r14 + 8);
    // 0x5606587  and ecx,0x80
    // FLAGS: rcx & 128 (size=4)
    cf = 0; of = 0;
    zf = ((rcx & 128) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx & 128) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (uint64_t)(uint32_t)((rcx & 128));
    // 0x560658d  je short 0x560655F
    if (zf) goto loc_560655f;
    // 0x560658f  test al,1
    // FLAGS: Test (uint8_t)rax 1 (size=1)
    cf = 0; of = 0;
    zf = (((uint8_t)rax & 1) & 0xFF) == 0 ? 1 : 0;
    sf = (((uint8_t)rax & 1) & 0x80) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5606591  je short 0x5606530
    if (zf) goto loc_5606530;
    // 0x5606593  mov rcx,[r15+0x240]
    rcx = R64(r15 + 576);
    // 0x560659a  mov rdx,[r15+0x248]
    rdx = R64(r15 + 584);
    // 0x56065a1  cmp rcx,rdx
    // FLAGS: Cmp rcx rdx (size=8)
    cf = (rcx < rdx) ? 1 : 0;
    zf = ((rcx - rdx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - rdx) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ rdx) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-rdx)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56065a4  je short 0x5606530
    if (zf) goto loc_5606530;
    // 0x56065a6  mov rax,[rbx+0x8B0]
    rax = R64(rbx + 2224);
    // 0x56065ad  test rax,rax
    // FLAGS: Test rax rax (size=8)
    cf = 0; of = 0;
    zf = ((rax & rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax & rax) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56065b0  je 0x5606530
    if (zf) goto loc_5606530;
    // 0x56065b6  movzx r8d,word ptr [r14+0x10]
    r8 = (uint64_t)(uint32_t)((uint64_t)(R16(r14 + 16)));
    // 0x56065bb  movzx r8d,word ptr [rax+r8*2]
    r8 = (uint64_t)(uint32_t)((uint64_t)(R16(rax + (r8 * 2))));
    // 0x56065c0  call 0xE93B480
    // DECISION: call to sub_e93b480 (0xe93b480) - not yet lifted; modeled as external call
    rax = raw_call_e93b480(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x56065c5  mov r8,[rbp+0x3240]
    r8 = R64(rbp + 12864);
    // 0x56065cc  cmp rax,[r15+0x248]
    // FLAGS: Cmp rax R64(r15 + 584) (size=8)
    cf = (rax < R64(r15 + 584)) ? 1 : 0;
    zf = ((rax - R64(r15 + 584)) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - R64(r15 + 584)) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ R64(r15 + 584)) & 0x8000000000000000) != 0 && ((rax ^ (rax-R64(r15 + 584))) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56065d3  jne 0x5606530
    if (!zf) goto loc_5606530;
    // 0x56065d9  jmp short 0x560655F
    goto loc_560655f;
loc_56065db:
    // 0x56065db  mov [rbp+0x3210],r13
    W64(rbp + 12816, r13);
    // 0x56065e2  sub rsi,r13
    // FLAGS: rsi - r13 (size=8)
    cf = (rsi < r13) ? 1 : 0;
    zf = ((rsi - r13) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rsi - r13) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rsi ^ r13) & 0x8000000000000000) != 0 && ((rsi ^ (rsi-r13)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rsi = (rsi - r13);
    // 0x56065e5  mov rax,rsi
    rax = rsi;
    // 0x56065e8  sar rax,3
    // SHIFT flags approximate
    cf = 0; // approximate
    rax = (rax >> 3);
    // 0x56065ec  mov rcx,0xAAAAAAAAAAAAAAAB
    rcx = 12297829382473034411;
    // 0x56065f6  imul rax,rcx
    rax = (rax * rcx);
    cf = of = 0; // approximate
    // 0x56065fa  lea r15,[rax+1]
    r15 = rax + 1;
    // 0x56065fe  mov r13,rax
    r13 = rax;
    // 0x5606601  shr r13,1
    // SHIFT flags approximate
    cf = 0; // approximate
    r13 = (r13 >> 1);
    // 0x5606604  mov rdx,0xAAAAAAAAAAAAAAA
    rdx = 768614336404564650;
    // 0x560660e  mov rcx,rdx
    rcx = rdx;
    // 0x5606611  sub rcx,r13
    // FLAGS: rcx - r13 (size=8)
    cf = (rcx < r13) ? 1 : 0;
    zf = ((rcx - r13) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - r13) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ r13) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-r13)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - r13);
    // 0x5606614  add r13,rax
    // FLAGS: r13 + rax (size=8)
    cf = (r13 + rax > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((r13 + rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r13 + rax) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r13 ^ rax) & 0x8000000000000000) == 0 && ((r13 ^ (r13+rax)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r13 = (r13 + rax);
    // 0x5606617  cmp r13,r15
    // FLAGS: Cmp r13 r15 (size=8)
    cf = (r13 < r15) ? 1 : 0;
    zf = ((r13 - r15) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r13 - r15) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r13 ^ r15) & 0x8000000000000000) != 0 && ((r13 ^ (r13-r15)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x560661a  cmovbe r13,r15
    // UNMODELED: 0x560661a Cmovbe
    // 0x560661e  cmp rax,rcx
    // FLAGS: Cmp rax rcx (size=8)
    cf = (rax < rcx) ? 1 : 0;
    zf = ((rax - rcx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - rcx) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ rcx) & 0x8000000000000000) != 0 && ((rax ^ (rax-rcx)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5606621  cmova r13,rdx
    // UNMODELED: 0x5606621 Cmova
    // 0x5606625  lea rax,[r13*8]
    rax = (r13 * 8);
    // 0x560662d  lea r8,[rax+rax*2]
    r8 = rax + (rax * 2);
    // 0x5606631  mov rax,[rbp+0x3200]
    rax = R64(rbp + 12800);
    // 0x5606638  mov rcx,[rax]
    rcx = R64(rax);
    // 0x560663b  mov r9d,1
    r9 = (uint64_t)(uint32_t)(1);
    // 0x5606641  lea rdx,[rbp+0x27A0]
    rdx = rbp + 10144;
    // 0x5606648  call 0xA78940
    // DECISION: call to sub_a78940 (0xa78940) - not yet lifted; modeled as external call
    rax = raw_call_a78940(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x560664d  nop
    // nop
    // 0x560664e  mov rcx,[rbp+0x27B0]
    rcx = R64(rbp + 10160);
    // 0x5606655  mov rax,[rbp+0x27A0]
    rax = R64(rbp + 10144);
    // 0x560665c  mov r12,[rbp+0x27A8]
    r12 = R64(rbp + 10152);
    // 0x5606663  mov rbx,[rax]
    rbx = R64(rax);
    // 0x5606666  test r12,r12
    // FLAGS: Test r12 r12 (size=8)
    cf = 0; of = 0;
    zf = ((r12 & r12) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r12 & r12) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5606669  je short 0x56066B1
    if (zf) goto loc_56066b1;
    // 0x560666b  lock dec dword ptr [r12+8]
    // FLAGS: Dec (size=4)
    zf = ((R32(r12 + 8) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(r12 + 8) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(r12 + 8) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(r12 + 8, (R32(r12 + 8) - 1));
    // 0x5606671  jne short 0x56066B1
    if (!zf) goto loc_56066b1;
    // 0x5606673  mov rax,[r12]
    rax = R64(r12);
    // 0x5606677  mov rax,[rax]
    rax = R64(rax);
    // 0x560667a  mov [rbp+0x3250],rcx
    W64(rbp + 12880, rcx);
    // 0x5606681  mov rcx,r12
    rcx = r12;
    // 0x5606684  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x560668a  mov rcx,[rbp+0x3250]
    rcx = R64(rbp + 12880);
    // 0x5606691  lock dec dword ptr [r12+0xC]
    // FLAGS: Dec (size=4)
    zf = ((R32(r12 + 12) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(r12 + 12) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(r12 + 12) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(r12 + 12, (R32(r12 + 12) - 1));
    // 0x5606697  jne short 0x56066B1
    if (!zf) goto loc_56066b1;
    // 0x5606699  mov rax,[r12]
    rax = R64(r12);
    // 0x560669d  mov rax,[rax+8]
    rax = R64(rax + 8);
    // 0x56066a1  mov rcx,r12
    rcx = r12;
    // 0x56066a4  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x56066aa  mov rcx,[rbp+0x3250]
    rcx = R64(rbp + 12880);
loc_56066b1:
    // 0x56066b1  add rbx,rcx
    // FLAGS: rbx + rcx (size=8)
    cf = (rbx + rcx > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rbx + rcx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rbx + rcx) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rbx ^ rcx) & 0x8000000000000000) == 0 && ((rbx ^ (rbx+rcx)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rbx = (rbx + rcx);
    // 0x56066b4  mov [rsi+rbx],rdi
    W64(rsi + rbx, rdi);
    // 0x56066b8  mov [rsi+rbx+8],r14
    W64(rsi + rbx + 8, r14);
    // 0x56066bd  mov rax,[rbp+0x3220]
    rax = R64(rbp + 12832);
    // 0x56066c4  mov [rsi+rbx+0x10],rax
    W64(rsi + rbx + 16, rax);
    // 0x56066c9  mov rcx,rbx
    rcx = rbx;
    // 0x56066cc  mov rdx,[rbp+0x3210]
    rdx = R64(rbp + 12816);
    // 0x56066d3  mov r8,rsi
    r8 = rsi;
    // 0x56066d6  call 0xEEC6DE0
    // DECISION: call to sub_eec6de0 (0xeec6de0) - not yet lifted; modeled as external call
    rax = raw_call_eec6de0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x56066db  lea rax,[r15+r15*2]
    rax = r15 + (r15 * 2);
    // 0x56066df  lea rsi,[rbx+rax*8]
    rsi = rbx + (rax * 8);
    // 0x56066e3  lea rax,[r13*2]
    rax = (r13 * 2);
    // 0x56066eb  add rax,r13
    // FLAGS: rax + r13 (size=8)
    cf = (rax + r13 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + r13) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + r13) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ r13) & 0x8000000000000000) == 0 && ((rax ^ (rax+r13)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + r13);
    // 0x56066ee  lea r12,[rbx+rax*8]
    r12 = rbx + (rax * 8);
    // 0x56066f2  mov r13,rbx
    r13 = rbx;
    // 0x56066f5  mov r15,[rbp+0x31F0]
    r15 = R64(rbp + 12784);
    // 0x56066fc  mov rbx,[rbp+0x3140]
    rbx = R64(rbp + 12608);
    // 0x5606703  mov r8,[rbp+0x3240]
    r8 = R64(rbp + 12864);
    // 0x560670a  jmp 0x560655F
    goto loc_560655f;
    // 0x560670f  nop
    // nop
loc_5606710:
    // 0x5606710  cmp r13,rsi
    // FLAGS: Cmp r13 rsi (size=8)
    cf = (r13 < rsi) ? 1 : 0;
    zf = ((r13 - rsi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r13 - rsi) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r13 ^ rsi) & 0x8000000000000000) != 0 && ((r13 ^ (r13-rsi)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5606713  je 0x56067F0
    if (zf) goto loc_56067f0;
    // 0x5606719  mov rbx,rsi
    rbx = rsi;
    // 0x560671c  sub rbx,r13
    // FLAGS: rbx - r13 (size=8)
    cf = (rbx < r13) ? 1 : 0;
    zf = ((rbx - r13) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rbx - r13) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rbx ^ r13) & 0x8000000000000000) != 0 && ((rbx ^ (rbx-r13)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rbx = (rbx - r13);
    // 0x560671f  mov r14,rbx
    r14 = rbx;
    // 0x5606722  sar r14,3
    // SHIFT flags approximate
    cf = 0; // approximate
    r14 = (r14 >> 3);
    // 0x5606726  mov rax,0xAAAAAAAAAAAAAAAB
    rax = 12297829382473034411;
    // 0x5606730  imul r14,rax
    r14 = (r14 * rax);
    cf = of = 0; // approximate
    // 0x5606734  mov rcx,r13
    rcx = r13;
    // 0x5606737  mov rdx,rsi
    rdx = rsi;
    // 0x560673a  mov r8,r14
    r8 = r14;
    // 0x560673d  call 0x5689800
    // DECISION: call to sub_5689800 (0x5689800) - not yet lifted; modeled as external call
    rax = raw_call_5689800(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x5606742  nop
    // nop
    // 0x5606743  mov rax,0xAAAAAAAAAAAAAAB
    rax = 768614336404564651;
    // 0x560674d  cmp r14,rax
    // FLAGS: Cmp r14 rax (size=8)
    cf = (r14 < rax) ? 1 : 0;
    zf = ((r14 - rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r14 - rax) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r14 ^ rax) & 0x8000000000000000) != 0 && ((r14 ^ (r14-rax)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5606750  jae 0x563EB14
    // DECISION: jcc to 0x563eb14 outside function
    if (!cf) { /* boundary */ }
    // 0x5606756  mov rdi,r13
    rdi = r13;
    // 0x5606759  mov rax,[rbp+0x3200]
    rax = R64(rbp + 12800);
    // 0x5606760  mov rcx,[rax]
    rcx = R64(rax);
    // 0x5606763  mov r9d,1
    r9 = (uint64_t)(uint32_t)(1);
    // 0x5606769  lea rdx,[rbp+0x27A0]
    rdx = rbp + 10144;
    // 0x5606770  mov r8,rbx
    r8 = rbx;
    // 0x5606773  call 0xA78940
    // DECISION: call to sub_a78940 (0xa78940) - not yet lifted; modeled as external call
    rax = raw_call_a78940(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x5606778  nop
    // nop
    // 0x5606779  mov rsi,[rbp+0x27B0]
    rsi = R64(rbp + 10160);
    // 0x5606780  mov rax,[rbp+0x27A0]
    rax = R64(rbp + 10144);
    // 0x5606787  mov r12,[rbp+0x27A8]
    r12 = R64(rbp + 10152);
    // 0x560678e  mov r13,[rax]
    r13 = R64(rax);
    // 0x5606791  test r12,r12
    // FLAGS: Test r12 r12 (size=8)
    cf = 0; of = 0;
    zf = ((r12 & r12) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r12 & r12) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5606794  je short 0x56067D0
    if (zf) goto loc_56067d0;
    // 0x5606796  lock dec dword ptr [r12+8]
    // FLAGS: Dec (size=4)
    zf = ((R32(r12 + 8) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(r12 + 8) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(r12 + 8) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(r12 + 8, (R32(r12 + 8) - 1));
    // 0x560679c  jne short 0x56067D0
    if (!zf) goto loc_56067d0;
    // 0x560679e  mov rax,[r12]
    rax = R64(r12);
    // 0x56067a2  mov rax,[rax]
    rax = R64(rax);
    // 0x56067a5  mov rcx,r12
    rcx = r12;
    // 0x56067a8  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x56067ae  lock dec dword ptr [r12+0xC]
    // FLAGS: Dec (size=4)
    zf = ((R32(r12 + 12) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(r12 + 12) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(r12 + 12) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(r12 + 12, (R32(r12 + 12) - 1));
    // 0x56067b4  jne short 0x56067D0
    if (!zf) goto loc_56067d0;
    // 0x56067b6  mov rax,[r12]
    rax = R64(r12);
    // 0x56067ba  mov rax,[rax+8]
    rax = R64(rax + 8);
    // 0x56067be  mov rcx,r12
    rcx = r12;
    // 0x56067c1  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x56067c7  nop [rax+rax]
    // nop
loc_56067d0:
    // 0x56067d0  add r13,rsi
    // FLAGS: r13 + rsi (size=8)
    cf = (r13 + rsi > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((r13 + rsi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r13 + rsi) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r13 ^ rsi) & 0x8000000000000000) == 0 && ((r13 ^ (r13+rsi)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r13 = (r13 + rsi);
    // 0x56067d3  lea r14,[rbx+r13]
    r14 = rbx + r13;
    // 0x56067d7  mov rcx,r13
    rcx = r13;
    // 0x56067da  mov rdx,rdi
    rdx = rdi;
    // 0x56067dd  mov r8,rbx
    r8 = rbx;
    // 0x56067e0  call 0xEEC6DE0
    // DECISION: call to sub_eec6de0 (0xeec6de0) - not yet lifted; modeled as external call
    rax = raw_call_eec6de0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x56067e5  jmp short 0x56067F6
    goto loc_56067f6;
    // 0x56067e7  nop [rax+rax]
    // nop
loc_56067f0:
    // 0x56067f0  xor r13d,r13d
    // FLAGS: r13 ^ (uint32_t)r13 (size=4)
    cf = 0; of = 0;
    zf = ((r13 ^ (uint32_t)r13) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r13 ^ (uint32_t)r13) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r13 = (uint64_t)(uint32_t)((r13 ^ (uint32_t)r13));
    // 0x56067f3  xor r14d,r14d
    // FLAGS: r14 ^ (uint32_t)r14 (size=4)
    cf = 0; of = 0;
    zf = ((r14 ^ (uint32_t)r14) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r14 ^ (uint32_t)r14) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r14 = (uint64_t)(uint32_t)((r14 ^ (uint32_t)r14));
loc_56067f6:
    // 0x56067f6  lea rcx,[rbp+0x2370]
    rcx = rbp + 9072;
    // 0x56067fd  lea rdx,[rbp+0x3158]
    rdx = rbp + 12632;
    // 0x5606804  call 0x76A8A0
    // DECISION: call to sub_76a8a0 (0x76a8a0) - not yet lifted; modeled as external call
    rax = raw_call_76a8a0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x5606809  nop
    // nop
    // 0x560680a  mov rax,r14
    rax = r14;
    // 0x560680d  sub rax,r13
    // FLAGS: rax - r13 (size=8)
    cf = (rax < r13) ? 1 : 0;
    zf = ((rax - r13) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - r13) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ r13) & 0x8000000000000000) != 0 && ((rax ^ (rax-r13)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax - r13);
    // 0x5606810  mov [rbp+0x3220],rax
    W64(rbp + 12832, rax);
    // 0x5606817  mov rcx,rax
    rcx = rax;
    // 0x560681a  sar rcx,3
    // SHIFT flags approximate
    cf = 0; // approximate
    rcx = (rcx >> 3);
    // 0x560681e  mov rax,0xAAAAAAAAAAAAAAAB
    rax = 12297829382473034411;
    // 0x5606828  imul rcx,rax
    rcx = (rcx * rax);
    cf = of = 0; // approximate
    // 0x560682c  mov [rbp+0x2790],rcx
    W64(rbp + 10128, rcx);
    // 0x5606833  lea rax,[r15+0x198]
    rax = r15 + 408;
    // 0x560683a  mov [rbp+0x3240],rax
    W64(rbp + 12864, rax);
    // 0x5606841  lea rax,[r15+0x22C]
    rax = r15 + 556;
    // 0x5606848  mov [rbp+0x3210],rax
    W64(rbp + 12816, rax);
    // 0x560684f  mov rdi,r13
    rdi = r13;
    // 0x5606852  mov [rbp+0x3140],r13
    W64(rbp + 12608, r13);
    // 0x5606859  mov [rbp+0x3250],r14
    W64(rbp + 12880, r14);
    // 0x5606860  jmp short 0x5606884
    goto loc_5606884;
    // 0x5606862  nop [rax+rax]
    // nop
    // 0x5606870  lea rax,[rsi+rsi*2]
    rax = rsi + (rsi * 2);
    // 0x5606874  lea rdi,[rdi+rax*8]
    rdi = rdi + (rax * 8);
    // 0x5606878  lea rcx,[rbp+0x2EF0]
    rcx = rbp + 12016;
    // 0x560687f  call 0x655CEA0
    // DECISION: call to sub_655cea0 (0x655cea0) - not yet lifted; modeled as external call
    rax = raw_call_655cea0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_5606884:
    // 0x5606884  cmp rdi,r14
    // FLAGS: Cmp rdi r14 (size=8)
    cf = (rdi < r14) ? 1 : 0;
    zf = ((rdi - r14) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi - r14) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdi ^ r14) & 0x8000000000000000) != 0 && ((rdi ^ (rdi-r14)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5606887  je 0x5607AA0
    // DECISION: jcc to 0x5607aa0 outside function
    if (zf) { /* boundary */ }
    // 0x560688d  mov rsi,r14
    rsi = r14;
    // 0x5606890  sub rsi,rdi
    // FLAGS: rsi - rdi (size=8)
    cf = (rsi < rdi) ? 1 : 0;
    zf = ((rsi - rdi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rsi - rdi) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rsi ^ rdi) & 0x8000000000000000) != 0 && ((rsi ^ (rsi-rdi)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rsi = (rsi - rdi);
    // 0x5606893  sar rsi,3
    // SHIFT flags approximate
    cf = 0; // approximate
    rsi = (rsi >> 3);
    // 0x5606897  mov rax,0xAAAAAAAAAAAAAAAB
    rax = 12297829382473034411;
    // 0x56068a1  imul rsi,rax
    rsi = (rsi * rax);
    cf = of = 0; // approximate
    // 0x56068a5  cmp rsi,0x200
    // FLAGS: Cmp rsi 512 (size=8)
    cf = (rsi < 512) ? 1 : 0;
    zf = ((rsi - 512) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rsi - 512) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rsi ^ 512) & 0x8000000000000000) != 0 && ((rsi ^ (rsi-512)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56068ac  mov eax,0x200
    rax = (uint64_t)(uint32_t)(512);
    // 0x56068b1  cmovae rsi,rax
    // UNMODELED: 0x56068b1 Cmovae
    // 0x56068b5  mov rax,[r15+0x258]
    rax = R64(r15 + 600);
    // 0x56068bc  mov [rbp+0x2EF0],rax
    W64(rbp + 12016, rax);
    // 0x56068c3  lea rax,[rbp+0x2EF8]
    rax = rbp + 12024;
    // 0x56068ca  movdqu [rax],xmm15
    WXmm(rax, xmm15);
    // 0x56068cf  mov rax,[r15+0x268]
    rax = R64(r15 + 616);
    // 0x56068d6  test rax,rax
    // FLAGS: Test rax rax (size=8)
    cf = 0; of = 0;
    zf = ((rax & rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax & rax) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56068d9  je short 0x56068F0
    if (zf) goto loc_56068f0;
    // 0x56068db  lock inc dword ptr [rax+8]
    // FLAGS: Inc (size=4)
    zf = ((R32(rax + 8) + 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rax + 8) + 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(rax + 8) == 0x7FFFFFFF) ? 1 : 0;
    cf = 0; // INC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(rax + 8, (R32(rax + 8) + 1));
    // 0x56068df  mov rax,[r15+0x268]
    rax = R64(r15 + 616);
    // 0x56068e6  jmp short 0x56068F2
    goto loc_56068f2;
    // 0x56068e8  nop [rax+rax]
    // nop
loc_56068f0:
    // 0x56068f0  xor eax,eax
    // FLAGS: rax ^ (uint32_t)rax (size=4)
    cf = 0; of = 0;
    zf = ((rax ^ (uint32_t)rax) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax ^ (uint32_t)rax) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax ^ (uint32_t)rax));
loc_56068f2:
    // 0x56068f2  mov rcx,[r15+0x260]
    rcx = R64(r15 + 608);
    // 0x56068f9  mov [rbp+0x2EF8],rcx
    W64(rbp + 12024, rcx);
    // 0x5606900  mov [rbp+0x2F00],rax
    W64(rbp + 12032, rax);
    // 0x5606907  lea rax,[rbp+0x3108]
    rax = rbp + 12552;
    // 0x560690e  movdqu [rax-0x200],xmm15
    WXmm(rax + -512, xmm15);
    // 0x5606917  mov qword ptr [rax-0x1F0],0
    W64(rax + -496, 0);
    // 0x5606922  mov byte ptr [rbp+0x2F20],1
    W8(rbp + 12064, (uint8_t)1);
    // 0x5606929  mov byte ptr [rbp+0x2F50],0
    W8(rbp + 12112, (uint8_t)0);
    // 0x5606930  mov rcx,[rbp+0x2BF0]
    rcx = R64(rbp + 11248);
    // 0x5606937  mov [rbp+0x2F28],rcx
    W64(rbp + 12072, rcx);
    // 0x560693e  mov rcx,[rbp+0x3200]
    rcx = R64(rbp + 12800);
    // 0x5606945  mov [rbp+0x2F30],rcx
    W64(rbp + 12080, rcx);
    // 0x560694c  movdqu [rax-0x1D0],xmm15
    WXmm(rax + -464, xmm15);
    // 0x5606955  mov qword ptr [rax-0x1C0],0
    W64(rax + -448, 0);
    // 0x5606960  cmp r14,r13
    // FLAGS: Cmp r14 r13 (size=8)
    cf = (r14 < r13) ? 1 : 0;
    zf = ((r14 - r13) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r14 - r13) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r14 ^ r13) & 0x8000000000000000) != 0 && ((r14 ^ (r14-r13)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5606963  je 0x5606A35
    if (zf) goto loc_5606a35;
    // 0x5606969  mov rax,0xAAAAAAAAAAAAAAB
    rax = 768614336404564651;
    // 0x5606973  cmp [rbp+0x2790],rax
    // FLAGS: Cmp R64(rbp + 10128) rax (size=8)
    cf = (R64(rbp + 10128) < rax) ? 1 : 0;
    zf = ((R64(rbp + 10128) - rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(rbp + 10128) - rax) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(rbp + 10128) ^ rax) & 0x8000000000000000) != 0 && ((R64(rbp + 10128) ^ (R64(rbp + 10128)-rax)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x560697a  jae 0x563E994
    // DECISION: jcc to 0x563e994 outside function
    if (!cf) { /* boundary */ }
    // 0x5606980  mov rax,[rbp+0x3200]
    rax = R64(rbp + 12800);
    // 0x5606987  mov rcx,[rax]
    rcx = R64(rax);
    // 0x560698a  mov r9d,1
    r9 = (uint64_t)(uint32_t)(1);
    // 0x5606990  lea rdx,[rbp+0x27A0]
    rdx = rbp + 10144;
    // 0x5606997  mov r8,[rbp+0x3220]
    r8 = R64(rbp + 12832);
    // 0x560699e  call 0xA78940
    // DECISION: call to sub_a78940 (0xa78940) - not yet lifted; modeled as external call
    rax = raw_call_a78940(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x56069a3  nop
    // nop
    // 0x56069a4  mov r14,[rbp+0x27B0]
    r14 = R64(rbp + 10160);
    // 0x56069ab  mov rax,[rbp+0x27A0]
    rax = R64(rbp + 10144);
    // 0x56069b2  mov r12,[rbp+0x27A8]
    r12 = R64(rbp + 10152);
    // 0x56069b9  mov rbx,[rax]
    rbx = R64(rax);
    // 0x56069bc  test r12,r12
    // FLAGS: Test r12 r12 (size=8)
    cf = 0; of = 0;
    zf = ((r12 & r12) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r12 & r12) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x56069bf  je short 0x5606A00
    if (zf) goto loc_5606a00;
    // 0x56069c1  lock dec dword ptr [r12+8]
    // FLAGS: Dec (size=4)
    zf = ((R32(r12 + 8) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(r12 + 8) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(r12 + 8) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(r12 + 8, (R32(r12 + 8) - 1));
    // 0x56069c7  jne short 0x5606A00
    if (!zf) goto loc_5606a00;
    // 0x56069c9  mov rax,[r12]
    rax = R64(r12);
    // 0x56069cd  mov rax,[rax]
    rax = R64(rax);
    // 0x56069d0  mov rcx,r12
    rcx = r12;
    // 0x56069d3  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x56069d9  lock dec dword ptr [r12+0xC]
    // FLAGS: Dec (size=4)
    zf = ((R32(r12 + 12) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(r12 + 12) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(r12 + 12) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(r12 + 12, (R32(r12 + 12) - 1));
    // 0x56069df  jne short 0x5606A00
    if (!zf) goto loc_5606a00;
    // 0x56069e1  mov rax,[r12]
    rax = R64(r12);
    // 0x56069e5  mov rax,[rax+8]
    rax = R64(rax + 8);
    // 0x56069e9  mov rcx,r12
    rcx = r12;
    // 0x56069ec  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x56069f2  nop [rax+rax]
    // nop
loc_5606a00:
    // 0x5606a00  add rbx,r14
    // FLAGS: rbx + r14 (size=8)
    cf = (rbx + r14 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rbx + r14) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rbx + r14) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rbx ^ r14) & 0x8000000000000000) == 0 && ((rbx ^ (rbx+r14)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rbx = (rbx + r14);
    // 0x5606a03  mov [rbp+0x2F38],rbx
    W64(rbp + 12088, rbx);
    // 0x5606a0a  mov [rbp+0x2F40],rbx
    W64(rbp + 12096, rbx);
    // 0x5606a11  mov r8,[rbp+0x3220]
    r8 = R64(rbp + 12832);
    // 0x5606a18  lea r14,[rbx+r8]
    r14 = rbx + r8;
    // 0x5606a1c  mov [rbp+0x2F48],r14
    W64(rbp + 12104, r14);
    // 0x5606a23  mov rcx,rbx
    rcx = rbx;
    // 0x5606a26  mov rdx,r13
    rdx = r13;
    // 0x5606a29  call 0xEEC6DE0
    // DECISION: call to sub_eec6de0 (0xeec6de0) - not yet lifted; modeled as external call
    rax = raw_call_eec6de0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x5606a2e  mov [rbp+0x2F40],r14
    W64(rbp + 12096, r14);
loc_5606a35:
    // 0x5606a35  mov rax,rdi
    rax = rdi;
    // 0x5606a38  sub rax,r13
    // FLAGS: rax - r13 (size=8)
    cf = (rax < r13) ? 1 : 0;
    zf = ((rax - r13) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - r13) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ r13) & 0x8000000000000000) != 0 && ((rax ^ (rax-r13)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax - r13);
    // 0x5606a3b  sar rax,3
    // SHIFT flags approximate
    cf = 0; // approximate
    rax = (rax >> 3);
    // 0x5606a3f  mov rcx,0xAAAAAAAAAAAAAAAB
    rcx = 12297829382473034411;
    // 0x5606a49  imul rax,rcx
    rax = (rax * rcx);
    cf = of = 0; // approximate
    // 0x5606a4d  mov byte ptr [rbp+0x2F50],1
    W8(rbp + 12112, (uint8_t)1);
    // 0x5606a54  mov [rbp+0x2F58],rax
    W64(rbp + 12120, rax);
    // 0x5606a5b  movups xmm0,[r15+0x118]
    xmm0 = RXmm(r15 + 280);
    // 0x5606a63  movups [rbp+0x2F68],xmm0
    WXmm(rbp + 12136, xmm0);
    // 0x5606a6a  movups xmm0,[r15+0x128]
    xmm0 = RXmm(r15 + 296);
    // 0x5606a72  movups [rbp+0x2F78],xmm0
    WXmm(rbp + 12152, xmm0);
    // 0x5606a79  movups xmm0,[r15+0x138]
    xmm0 = RXmm(r15 + 312);
    // 0x5606a81  movups [rbp+0x2F88],xmm0
    WXmm(rbp + 12168, xmm0);
    // 0x5606a88  movups xmm0,[r15+0x148]
    xmm0 = RXmm(r15 + 328);
    // 0x5606a90  movups [rbp+0x2F98],xmm0
    WXmm(rbp + 12184, xmm0);
    // 0x5606a97  movups xmm0,[r15+0x158]
    xmm0 = RXmm(r15 + 344);
    // 0x5606a9f  movups [rbp+0x2FA8],xmm0
    WXmm(rbp + 12200, xmm0);
    // 0x5606aa6  movups xmm0,[r15+0x168]
    xmm0 = RXmm(r15 + 360);
    // 0x5606aae  movups [rbp+0x2FB8],xmm0
    WXmm(rbp + 12216, xmm0);
    // 0x5606ab5  movups xmm0,[r15+0x178]
    xmm0 = RXmm(r15 + 376);
    // 0x5606abd  movups [rbp+0x2FC8],xmm0
    WXmm(rbp + 12232, xmm0);
    // 0x5606ac4  movups xmm0,[r15+0x188]
    xmm0 = RXmm(r15 + 392);
    // 0x5606acc  movups [rbp+0x2FD8],xmm0
    WXmm(rbp + 12248, xmm0);
    // 0x5606ad3  mov rdx,[rbp+0x3240]
    rdx = R64(rbp + 12864);
    // 0x5606ada  mov eax,[rdx+0x10]
    rax = (uint64_t)(uint32_t)(R32(rdx + 16));
    // 0x5606add  lea rcx,[rbp+0x3108]
    rcx = rbp + 12552;
    // 0x5606ae4  mov [rcx-0x110],eax
    W32(rcx + -272, (uint32_t)rax);
    // 0x5606aea  movups xmm0,[rdx]
    xmm0 = RXmm(rdx);
    // 0x5606aed  movups [rcx-0x120],xmm0
    WXmm(rcx + -288, xmm0);
    // 0x5606af4  movups xmm0,[r15+0x1AC]
    xmm0 = RXmm(r15 + 428);
    // 0x5606afc  movups [rbp+0x2FFC],xmm0
    WXmm(rbp + 12284, xmm0);
    // 0x5606b03  movups xmm0,[r15+0x1BC]
    xmm0 = RXmm(r15 + 444);
    // 0x5606b0b  movups [rbp+0x300C],xmm0
    WXmm(rbp + 12300, xmm0);
    // 0x5606b12  movups xmm0,[r15+0x1CC]
    xmm0 = RXmm(r15 + 460);
    // 0x5606b1a  movups [rbp+0x301C],xmm0
    WXmm(rbp + 12316, xmm0);
    // 0x5606b21  movups xmm0,[r15+0x1DC]
    xmm0 = RXmm(r15 + 476);
    // 0x5606b29  movups [rbp+0x302C],xmm0
    WXmm(rbp + 12332, xmm0);
    // 0x5606b30  movups xmm0,[r15+0x1EC]
    xmm0 = RXmm(r15 + 492);
    // 0x5606b38  movups [rbp+0x303C],xmm0
    WXmm(rbp + 12348, xmm0);
    // 0x5606b3f  movups xmm0,[r15+0x1FC]
    xmm0 = RXmm(r15 + 508);
    // 0x5606b47  movups [rbp+0x304C],xmm0
    WXmm(rbp + 12364, xmm0);
    // 0x5606b4e  movups xmm0,[r15+0x20C]
    xmm0 = RXmm(r15 + 524);
    // 0x5606b56  movups [rbp+0x305C],xmm0
    WXmm(rbp + 12380, xmm0);
    // 0x5606b5d  movups xmm0,[r15+0x21C]
    xmm0 = RXmm(r15 + 540);
    // 0x5606b65  movups [rbp+0x306C],xmm0
    WXmm(rbp + 12396, xmm0);
    // 0x5606b6c  mov rax,[rbp+0x3210]
    rax = R64(rbp + 12816);
    // 0x5606b73  movups xmm0,[rax]
    xmm0 = RXmm(rax);
    // 0x5606b76  movups [rcx-0x8C],xmm0
    WXmm(rcx + -140, xmm0);
    // 0x5606b7d  mov byte ptr [rbp+0x3104],0
    W8(rbp + 12548, (uint8_t)0);
    // 0x5606b84  cmp byte ptr [rbp+0x2588],1
    // FLAGS: Cmp R8(rbp + 9608) 1 (size=1)
    cf = (R8(rbp + 9608) < 1) ? 1 : 0;
    zf = ((R8(rbp + 9608) - 1) & 0xFF) == 0 ? 1 : 0;
    sf = ((R8(rbp + 9608) - 1) & 0x80) != 0 ? 1 : 0;
    of = (((R8(rbp + 9608) ^ 1) & 0x8000000000000000) != 0 && ((R8(rbp + 9608) ^ (R8(rbp + 9608)-1)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5606b8b  jne short 0x5606C0A
    if (!zf) goto loc_5606c0a;
    // 0x5606b8d  lea rax,[rbp+0x24E8]
    rax = rbp + 9448;
    // 0x5606b94  movups xmm0,[rax+0x28]
    xmm0 = RXmm(rax + 40);
    // 0x5606b98  movups xmm1,[rax+0x38]
    xmm1 = RXmm(rax + 56);
    // 0x5606b9c  movups [rcx-0x6C],xmm1
    WXmm(rcx + -108, xmm1);
    // 0x5606ba0  movups [rcx-0x7C],xmm0
    WXmm(rcx + -124, xmm0);
    // 0x5606ba4  mov byte ptr [rbp+0x30C0],0
    W8(rbp + 12480, (uint8_t)0);
    // 0x5606bab  cmp byte ptr [rbp+0x2544],1
    // FLAGS: Cmp R8(rbp + 9540) 1 (size=1)
    cf = (R8(rbp + 9540) < 1) ? 1 : 0;
    zf = ((R8(rbp + 9540) - 1) & 0xFF) == 0 ? 1 : 0;
    sf = ((R8(rbp + 9540) - 1) & 0x80) != 0 ? 1 : 0;
    of = (((R8(rbp + 9540) ^ 1) & 0x8000000000000000) != 0 && ((R8(rbp + 9540) ^ (R8(rbp + 9540)-1)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5606bb2  jne short 0x5606BD6
    if (!zf) goto loc_5606bd6;
    // 0x5606bb4  movzx eax,byte ptr [rbp+0x2530]
    rax = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 9520)));
    // 0x5606bbb  mov [rbp+0x30AC],al
    W8(rbp + 12460, (uint8_t)rax);
    // 0x5606bc1  movups xmm0,[rbp+0x2534]
    xmm0 = RXmm(rbp + 9524);
    // 0x5606bc8  movaps [rbp+0x30B0],xmm0
    WXmm(rbp + 12464, xmm0);
    // 0x5606bcf  mov byte ptr [rbp+0x30C0],1
    W8(rbp + 12480, (uint8_t)1);
loc_5606bd6:
    // 0x5606bd6  lea rax,[rbp+0x24E8]
    rax = rbp + 9448;
    // 0x5606bdd  movups xmm0,[rax+0x60]
    xmm0 = RXmm(rax + 96);
    // 0x5606be1  movups xmm1,[rax+0x70]
    xmm1 = RXmm(rax + 112);
    // 0x5606be5  movups xmm2,[rax+0x80]
    xmm2 = RXmm(rax + 128);
    // 0x5606bec  movups xmm3,[rax+0x8E]
    xmm3 = RXmm(rax + 142);
    // 0x5606bf3  movups [rcx-0x16],xmm3
    WXmm(rcx + -22, xmm3);
    // 0x5606bf7  movups [rcx-0x24],xmm2
    WXmm(rcx + -36, xmm2);
    // 0x5606bfb  movups [rcx-0x34],xmm1
    WXmm(rcx + -52, xmm1);
    // 0x5606bff  movups [rcx-0x44],xmm0
    WXmm(rcx + -68, xmm0);
    // 0x5606c03  mov byte ptr [rbp+0x3104],1
    W8(rbp + 12548, (uint8_t)1);
loc_5606c0a:
    // 0x5606c0a  mov rax,[rbp+0x2F58]
    rax = R64(rbp + 12120);
    // 0x5606c11  add rax,rsi
    // FLAGS: rax + rsi (size=8)
    cf = (rax + rsi > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + rsi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + rsi) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ rsi) & 0x8000000000000000) == 0 && ((rax ^ (rax+rsi)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + rsi);
    // 0x5606c14  mov [rbp+0x2F60],rax
    W64(rbp + 12128, rax);
    // 0x5606c1b  movdqu [rcx+0x10],xmm15
    WXmm(rcx + 16, xmm15);
    // 0x5606c21  movdqu [rcx],xmm15
    WXmm(rcx, xmm15);
    // 0x5606c26  mov qword ptr [rbp+0x3128],0xF
    W64(rbp + 12584, 15);
    // 0x5606c31  mov qword ptr [rbp+0x3130],0
    W64(rbp + 12592, 0);
    // 0x5606c3c  mov rbx,[rbp+0x2388]
    rbx = R64(rbp + 9096);
    // 0x5606c43  cmp qword ptr [rbp+0x2390],0x10
    // FLAGS: Cmp R64(rbp + 9104) 16 (size=8)
    cf = (R64(rbp + 9104) < 16) ? 1 : 0;
    zf = ((R64(rbp + 9104) - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(rbp + 9104) - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(rbp + 9104) ^ 16) & 0x8000000000000000) != 0 && ((R64(rbp + 9104) ^ (R64(rbp + 9104)-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5606c4b  lea r9,[rbp+0x2378]
    r9 = rbp + 9080;
    // 0x5606c52  jb short 0x5606C5B
    if (cf) goto loc_5606c5b;
    // 0x5606c54  mov r9,[rbp+0x2378]
    r9 = R64(rbp + 9080);
loc_5606c5b:
    // 0x5606c5b  cmp rbx,0xF
    // FLAGS: Cmp rbx 15 (size=8)
    cf = (rbx < 15) ? 1 : 0;
    zf = ((rbx - 15) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rbx - 15) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rbx ^ 15) & 0x8000000000000000) != 0 && ((rbx ^ (rbx-15)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5606c5f  jbe short 0x5606C80
    if ((cf || zf)) goto loc_5606c80;
    // 0x5606c61  lea rcx,[rbp+0x3110]
    rcx = rbp + 12560;
    // 0x5606c68  mov rdx,rbx
    rdx = rbx;
    // 0x5606c6b  call 0x9D6D0
    // DECISION: call to sub_9d6d0 (0x9d6d0) - not yet lifted; modeled as external call
    rax = raw_call_9d6d0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x5606c70  nop
    // nop
    // 0x5606c71  jmp short 0x5606CA1
    goto loc_5606ca1;
    // 0x5606c73  nop [rax+rax]
    // nop
loc_5606c80:
    // 0x5606c80  mov [rbp+0x3120],rbx
    W64(rbp + 12576, rbx);
    // 0x5606c87  lea rcx,[rbp+0x3110]
    rcx = rbp + 12560;
    // 0x5606c8e  mov rdx,r9
    rdx = r9;
    // 0x5606c91  mov r8,rbx
    r8 = rbx;
    // 0x5606c94  call 0xEEC6DE0
    // DECISION: call to sub_eec6de0 (0xeec6de0) - not yet lifted; modeled as external call
    rax = raw_call_eec6de0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x5606c99  mov byte ptr [rbp+rbx+0x3110],0
    W8(rbp + rbx + 12560, (uint8_t)0);
loc_5606ca1:
    // 0x5606ca1  mov rax,[rbp+0x2370]
    rax = R64(rbp + 9072);
    // 0x5606ca8  mov [rbp+0x3108],rax
    W64(rbp + 12552, rax);
    // 0x5606caf  mov r13,[rbp+0x2ED0]
    r13 = R64(rbp + 11984);
    // 0x5606cb6  cmp qword ptr [rbp+0x2ED8],0x10
    // FLAGS: Cmp R64(rbp + 11992) 16 (size=8)
    cf = (R64(rbp + 11992) < 16) ? 1 : 0;
    zf = ((R64(rbp + 11992) - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R64(rbp + 11992) - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((R64(rbp + 11992) ^ 16) & 0x8000000000000000) != 0 && ((R64(rbp + 11992) ^ (R64(rbp + 11992)-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5606cbe  lea rbx,[rbp+0x2EC0]
    rbx = rbp + 11968;
    // 0x5606cc5  jb short 0x5606CCE
    if (cf) goto loc_5606cce;
    // 0x5606cc7  mov rbx,[rbp+0x2EC0]
    rbx = R64(rbp + 11968);
loc_5606cce:
    // 0x5606cce  movdqa [rbp+0x3180],xmm15
    WXmm(rbp + 12672, xmm15);
    // 0x5606cd7  mov qword ptr [rbp+0x3190],0
    W64(rbp + 12688, 0);
    // 0x5606ce2  mov qword ptr [rbp+0x3198],0xF
    W64(rbp + 12696, 15);
    // 0x5606ced  test r13,r13
    // FLAGS: Test r13 r13 (size=8)
    cf = 0; of = 0;
    zf = ((r13 & r13) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r13 & r13) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5606cf0  je 0x563E718
    // DECISION: jcc to 0x563e718 outside function
    if (zf) { /* boundary */ }
    // 0x5606cf6  movdqa [rbp+0x26D0],xmm15
    WXmm(rbp + 9936, xmm15);
    // 0x5606cff  js 0x563E982
    // DECISION: jcc to 0x563e982 outside function
    if (sf) { /* boundary */ }
    // 0x5606d05  mov r15d,0xF
    r15 = (uint64_t)(uint32_t)(15);
    // 0x5606d0b  lea r12,[rbp+0x26D0]
    r12 = rbp + 9936;
    // 0x5606d12  cmp r13,0x10
    // FLAGS: Cmp r13 16 (size=8)
    cf = (r13 < 16) ? 1 : 0;
    zf = ((r13 - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r13 - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r13 ^ 16) & 0x8000000000000000) != 0 && ((r13 ^ (r13-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5606d16  jb short 0x5606D91
    if (cf) goto loc_5606d91;
    // 0x5606d18  mov rdx,r13
    rdx = r13;
    // 0x5606d1b  or rdx,0xF
    // FLAGS: rdx | 15 (size=8)
    cf = 0; of = 0;
    zf = ((rdx | 15) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx | 15) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rdx = (rdx | 15);
    // 0x5606d1f  cmp rdx,0x17
    // FLAGS: Cmp rdx 23 (size=8)
    cf = (rdx < 23) ? 1 : 0;
    zf = ((rdx - 23) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 23) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 23) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-23)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5606d23  mov r15d,0x16
    r15 = (uint64_t)(uint32_t)(22);
    // 0x5606d29  cmovae r15,rdx
    // UNMODELED: 0x5606d29 Cmovae
    // 0x5606d2d  mov rcx,[0x1233E1A8]
    rcx = R64(rip + 305389992);
    // 0x5606d34  mov rax,[rcx]
    rax = R64(rcx);
    // 0x5606d37  mov rax,[rax+8]
    rax = R64(rax + 8);
    // 0x5606d3b  cmp rdx,0xFFF
    // FLAGS: Cmp rdx 4095 (size=8)
    cf = (rdx < 4095) ? 1 : 0;
    zf = ((rdx - 4095) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4095) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4095) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4095)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5606d42  jb short 0x5606D70
    if (cf) goto loc_5606d70;
    // 0x5606d44  lea r14,[r15+0x28]
    r14 = r15 + 40;
    // 0x5606d48  mov rdx,r14
    rdx = r14;
    // 0x5606d4b  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x5606d51  nop
    // nop
    // 0x5606d52  mov r12,rax
    r12 = rax;
    // 0x5606d55  test rax,rax
    // FLAGS: Test rax rax (size=8)
    cf = 0; of = 0;
    zf = ((rax & rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax & rax) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5606d58  je 0x5607A76
    // DECISION: jcc to 0x5607a76 outside function
    if (zf) { /* boundary */ }
    // 0x5606d5e  mov rax,r12
    rax = r12;
    // 0x5606d61  add r12,0x27
    // FLAGS: r12 + 39 (size=8)
    cf = (r12 + 39 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((r12 + 39) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r12 + 39) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r12 ^ 39) & 0x8000000000000000) == 0 && ((r12 ^ (r12+39)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r12 = (r12 + 39);
    // 0x5606d65  and r12,0xFFFFFFFFFFFFFFE0
    // FLAGS: r12 & 18446744073709551584 (size=8)
    cf = 0; of = 0;
    zf = ((r12 & 18446744073709551584) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r12 & 18446744073709551584) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r12 = (r12 & 18446744073709551584);
    // 0x5606d69  mov [r12-8],rax
    W64(r12 + -8, rax);
    // 0x5606d6e  jmp short 0x5606D8A
    goto loc_5606d8a;
loc_5606d70:
    // 0x5606d70  lea r14,[r15+1]
    r14 = r15 + 1;
    // 0x5606d74  mov rdx,r14
    rdx = r14;
    // 0x5606d77  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x5606d7d  nop
    // nop
    // 0x5606d7e  mov r12,rax
    r12 = rax;
    // 0x5606d81  test rax,rax
    // FLAGS: Test rax rax (size=8)
    cf = 0; of = 0;
    zf = ((rax & rax) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax & rax) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5606d84  je 0x5607A84
    // DECISION: jcc to 0x5607a84 outside function
    if (zf) { /* boundary */ }
loc_5606d8a:
    // 0x5606d8a  mov [rbp+0x26D0],r12
    W64(rbp + 9936, r12);
loc_5606d91:
    // 0x5606d91  mov [rbp+0x26E0],r13
    W64(rbp + 9952, r13);
    // 0x5606d98  mov [rbp+0x26E8],r15
    W64(rbp + 9960, r15);
    // 0x5606d9f  mov rcx,r12
    rcx = r12;
    // 0x5606da2  mov rdx,rbx
    rdx = rbx;
    // 0x5606da5  mov r8,r13
    r8 = r13;
    // 0x5606da8  call 0xEEC6EC0
    // DECISION: call to sub_eec6ec0 (0xeec6ec0) - not yet lifted; modeled as external call
    rax = raw_call_eec6ec0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0x5606dad  mov byte ptr [r12+r13],0
    W8(r12 + r13, (uint8_t)0);
    // 0x5606db2  mov rax,[rbp+0x3198]
    rax = R64(rbp + 12696);
    // 0x5606db9  cmp rax,0x10
    // FLAGS: Cmp rax 16 (size=8)
    cf = (rax < 16) ? 1 : 0;
    zf = ((rax - 16) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax - 16) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 16) & 0x8000000000000000) != 0 && ((rax ^ (rax-16)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5606dbd  mov r15,[rbp+0x31F0]
    r15 = R64(rbp + 12784);
    // 0x5606dc4  mov r13,[rbp+0x3140]
    r13 = R64(rbp + 12608);
    // 0x5606dcb  mov r14,[rbp+0x3250]
    r14 = R64(rbp + 12880);
    // 0x5606dd2  jb short 0x5606E0C
    if (cf) goto loc_5606e0c;
    // 0x5606dd4  mov rcx,[rbp+0x3180]
    rcx = R64(rbp + 12672);
    // 0x5606ddb  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x5606ddf  cmp rdx,0x1000
    // FLAGS: Cmp rdx 4096 (size=8)
    cf = (rdx < 4096) ? 1 : 0;
    zf = ((rdx - 4096) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx - 4096) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rdx ^ 4096) & 0x8000000000000000) != 0 && ((rdx ^ (rdx-4096)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5606de6  jb short 0x5606E07
    if (cf) goto loc_5606e07;
    // 0x5606de8  mov r8,[rcx-8]
    r8 = R64(rcx + -8);
    // 0x5606dec  add rcx,0xFFFFFFFFFFFFFFF8
    // FLAGS: rcx + 18446744073709551608 (size=8)
    cf = (rcx + 18446744073709551608 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + 18446744073709551608) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + 18446744073709551608) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 18446744073709551608) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+18446744073709551608)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + 18446744073709551608);
    // 0x5606df0  sub rcx,r8
    // FLAGS: rcx - r8 (size=8)
    cf = (rcx < r8) ? 1 : 0;
    zf = ((rcx - r8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - r8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ r8) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx - r8);
    // 0x5606df3  cmp rcx,0x20
    // FLAGS: Cmp rcx 32 (size=8)
    cf = (rcx < 32) ? 1 : 0;
    zf = ((rcx - 32) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx - 32) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ 32) & 0x8000000000000000) != 0 && ((rcx ^ (rcx-32)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5606df7  jae 0x563E938
    // DECISION: jcc to 0x563e938 outside function
    if (!cf) { /* boundary */ }
    // 0x5606dfd  add rax,0x28
    // FLAGS: rax + 40 (size=8)
    cf = (rax + 40 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rax + 40) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax + 40) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rax ^ 40) & 0x8000000000000000) == 0 && ((rax ^ (rax+40)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (rax + 40);
    // 0x5606e01  mov rdx,rax
    rdx = rax;
    // 0x5606e04  mov rcx,r8
    rcx = r8;
loc_5606e07:
    // 0x5606e07  call 0xE935700
    // DECISION: call to sub_e935700 (0xe935700) - not yet lifted; modeled as external call
    rax = raw_call_e935700(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_5606e0c:
    // 0x5606e0c  movaps xmm0,[rbp+0x26D0]
    xmm0 = RXmm(rbp + 9936);
    // 0x5606e13  movaps xmm1,[rbp+0x26E0]
    xmm1 = RXmm(rbp + 9952);
    // 0x5606e1a  movaps [rbp+0x2BD0],xmm1
    WXmm(rbp + 11216, xmm1);
    // 0x5606e21  movaps [rbp+0x2BC0],xmm0
    WXmm(rbp + 11200, xmm0);
    // 0x5606e28  movaps [rbp+0x2C00],xmm0
    WXmm(rbp + 11264, xmm0);
    // 0x5606e2f  movaps [rbp+0x2C10],xmm1
    WXmm(rbp + 11280, xmm1);
    // 0x5606e36  mov qword ptr [rbp+0x2BD0],0
    W64(rbp + 11216, 0);
    // 0x5606e41  mov qword ptr [rbp+0x2BD8],0xF
    W64(rbp + 11224, 15);
    // 0x5606e4c  mov byte ptr [rbp+0x2BC0],0
    W8(rbp + 11200, (uint8_t)0);
    // 0x5606e53  movaps xmm0,[rbp+0x2EF0]
    xmm0 = RXmm(rbp + 12016);
    // 0x5606e5a  movaps [rbp+0x2C20],xmm0
    WXmm(rbp + 11296, xmm0);
    // 0x5606e61  mov rax,[rbp+0x2F00]
    rax = R64(rbp + 12032);
    // 0x5606e68  mov [rbp+0x2C30],rax
    W64(rbp + 11312, rax);
    // 0x5606e6f  lea rax,[rbp+0x2EF8]
    rax = rbp + 12024;
    // 0x5606e76  movdqu [rax],xmm15
    WXmm(rax, xmm15);
    // 0x5606e7b  lea rax,[rbp+0x2C10]
    rax = rbp + 11280;
    // 0x5606e82  movdqu [rax+0x28],xmm15
    WXmm(rax + 40, xmm15);
    // 0x5606e88  mov qword ptr [rax+0x38],0
    W64(rax + 56, 0);
    // 0x5606e90  movzx eax,byte ptr [rbp+0x2F20]
    rax = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 12064)));
    // 0x5606e97  movzx ecx,byte ptr [rbp+0x2F50]
    rcx = (uint64_t)(uint32_t)((uint64_t)(R8(rbp + 12112)));
    // 0x5606e9e  mov [rbp+0x2C50],al
    W8(rbp + 11344, (uint8_t)rax);
    // 0x5606ea4  mov byte ptr [rbp+0x2C80],0
    W8(rbp + 11392, (uint8_t)0);
    // 0x5606eab  cmp cl,1
    // FLAGS: Cmp (uint8_t)rcx 1 (size=1)
    cf = ((uint8_t)rcx < 1) ? 1 : 0;
    zf = (((uint8_t)rcx - 1) & 0xFF) == 0 ? 1 : 0;
    sf = (((uint8_t)rcx - 1) & 0x80) != 0 ? 1 : 0;
    of = ((((uint8_t)rcx ^ 1) & 0x8000000000000000) != 0 && (((uint8_t)rcx ^ ((uint8_t)rcx-1)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0x5606eae  jne short 0x5606EF5
    if (!zf) goto loc_5606ef5;
    // 0x5606eb0  mov rax,[rbp+0x2F48]
    rax = R64(rbp + 12104);
    // 0x5606eb7  mov qword ptr [rbp+0x2F48],0
    W64(rbp + 12104, 0);
    // 0x5606ec2  movups xmm0,[rbp+0x2F28]
    xmm0 = RXmm(rbp + 12072);
    // 0x5606ec9  movups xmm1,[rbp+0x2F38]
    xmm1 = RXmm(rbp + 12088);
    // 0x5606ed0  movups [rbp+0x2C58],xmm0
    WXmm(rbp + 11352, xmm0);
    // 0x5606ed7  movdqu [rbp+0x2F38],xmm15
    WXmm(rbp + 12088, xmm15);
    // 0x5606ee0  movups [rbp+0x2C68],xmm1
    WXmm(rbp + 11368, xmm1);
    // 0x5606ee7  mov [rbp+0x2C78],rax
    W64(rbp + 11384, rax);
    // 0x5606eee  mov byte ptr [rbp+0x2C80],1
    W8(rbp + 11392, (uint8_t)1);
loc_5606ef5:
    // 0x5606ef5  lea rcx,[rbp+0x3108]
    rcx = rbp + 12552;
    // 0x5606efc  movups xmm0,[rcx-0x1B0]
    xmm0 = RXmm(rcx + -432);
    // 0x5606f03  lea rdx,[rbp+0x2C10]
    rdx = rbp + 11280;
    // 0x5606f0a  movups [rdx+0x78],xmm0
    WXmm(rdx + 120, xmm0);
    // 0x5606f0e  movups xmm0,[rbp+0x2F68]
    xmm0 = RXmm(rbp + 12136);
    // 0x5606f15  movups xmm1,[rbp+0x2F78]
    xmm1 = RXmm(rbp + 12152);
    // 0x5606f1c  movups xmm2,[rbp+0x2F88]
    xmm2 = RXmm(rbp + 12168);
    // 0x5606f23  movups xmm3,[rbp+0x2F98]
    xmm3 = RXmm(rbp + 12184);
    // 0x5606f2a  movups [rbp+0x2C98],xmm0
    WXmm(rbp + 11416, xmm0);
    // 0x5606f31  movups [rbp+0x2CA8],xmm1
    WXmm(rbp + 11432, xmm1);
    // 0x5606f38  movups [rbp+0x2CB8],xmm2
    WXmm(rbp + 11448, xmm2);
    // 0x5606f3f  movups [rbp+0x2CC8],xmm3
    WXmm(rbp + 11464, xmm3);
    // 0x5606f46  movups xmm0,[rbp+0x2FA8]
    xmm0 = RXmm(rbp + 12200);
    // 0x5606f4d  movups [rbp+0x2CD8],xmm0
    WXmm(rbp + 11480, xmm0);
    // 0x5606f54  movups xmm0,[rbp+0x2FB8]
    xmm0 = RXmm(rbp + 12216);
    // 0x5606f5b  movups [rbp+0x2CE8],xmm0
    WXmm(rbp + 11496, xmm0);
    // 0x5606f62  movups xmm0,[rbp+0x2FC8]
    xmm0 = RXmm(rbp + 12232);
    // 0x5606f69  movups [rbp+0x2CF8],xmm0
    WXmm(rbp + 11512, xmm0);
    // 0x5606f70  movups xmm0,[rbp+0x2FD8]
    xmm0 = RXmm(rbp + 12248);
    // 0x5606f77  movups [rbp+0x2D08],xmm0
    WXmm(rbp + 11528, xmm0);
    // 0x5606f7e  mov eax,[rcx-0x110]
    rax = (uint64_t)(uint32_t)(R32(rcx + -272));
    // 0x5606f84  mov [rdx+0x118],eax
    W32(rdx + 280, (uint32_t)rax);
    // 0x5606f8a  movups xmm0,[rcx-0x120]
    xmm0 = RXmm(rcx + -288);
    // 0x5606f91  movups [rdx+0x108],xmm0
    WXmm(rdx + 264, xmm0);
    // 0x5606f98  movups xmm0,[rbp+0x2FFC]
    xmm0 = RXmm(rbp + 12284);
    // 0x5606f9f  movups xmm1,[rbp+0x300C]
    xmm1 = RXmm(rbp + 12300);
    // 0x5606fa6  movups [rbp+0x2D2C],xmm0
    WXmm(rbp + 11564, xmm0);
    // 0x5606fad  movups [rbp+0x2D3C],xmm1
    WXmm(rbp + 11580, xmm1);
    // 0x5606fb4  movups xmm0,[rbp+0x301C]
    xmm0 = RXmm(rbp + 12316);
    // 0x5606fbb  movups [rbp+0x2D4C],xmm0
    WXmm(rbp + 11596, xmm0);
    // 0x5606fc2  movups xmm0,[rbp+0x302C]
    xmm0 = RXmm(rbp + 12332);
    // 0x5606fc9  movups [rbp+0x2D5C],xmm0
    WXmm(rbp + 11612, xmm0);
    // 0x5606fd0  movups xmm0,[rbp+0x303C]
    xmm0 = RXmm(rbp + 12348);
    // 0x5606fd7  movups [rbp+0x2D6C],xmm0
    WXmm(rbp + 11628, xmm0);
    // 0x5606fde  movups xmm0,[rbp+0x304C]
    xmm0 = RXmm(rbp + 12364);
    // 0x5606fe5  movups [rbp+0x2D7C],xmm0
    WXmm(rbp + 11644, xmm0);
    // 0x5606fec  movups xmm0,[rbp+0x305C]
    xmm0 = RXmm(rbp + 12380);
    // 0x5606ff3  movups [rbp+0x2D8C],xmm0
    WXmm(rbp + 11660, xmm0);
    // 0x5606ffa  (bad)
    // UNMODELED: 0x5606ffa INVALID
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
