// LIFT 0xe812740 size 0x446 1.26.62.01 lift0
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

extern "C" uint64_t lift0_e812740(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3) {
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
    extern "C" uint64_t raw_call_e815590(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_e8360f0(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_eec6ec0(uint64_t, uint64_t, uint64_t, uint64_t);
    extern "C" uint64_t raw_call_via_mem(uint64_t, uint64_t, uint64_t, uint64_t);
    
    // 0xe812740  push r15
    rsp -= 8; W64(rsp, r15);
    // 0xe812742  push r14
    rsp -= 8; W64(rsp, r14);
    // 0xe812744  push r13
    rsp -= 8; W64(rsp, r13);
    // 0xe812746  push r12
    rsp -= 8; W64(rsp, r12);
    // 0xe812748  push rsi
    rsp -= 8; W64(rsp, rsi);
    // 0xe812749  push rdi
    rsp -= 8; W64(rsp, rdi);
    // 0xe81274a  push rbp
    rsp -= 8; W64(rsp, rbp);
    // 0xe81274b  push rbx
    rsp -= 8; W64(rsp, rbx);
    // 0xe81274c  sub rsp,0x88
    // FLAGS: rsp - 136 (size=8)
    cf = (rsp < 136) ? 1 : 0;
    zf = ((rsp - 136) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rsp - 136) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rsp ^ 136) & 0x8000000000000000) != 0 && ((rsp ^ (rsp-136)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rsp = (rsp - 136);
    // 0xe812753  mov rbx,r8
    rbx = r8;
    // 0xe812756  mov r8,rdx
    r8 = rdx;
    // 0xe812759  mov rsi,rcx
    rsi = rcx;
    // 0xe81275c  movzx r13d,word ptr [rsp+0xF8]
    r13 = (uint64_t)(uint32_t)((uint64_t)(R16(rsp + 248)));
    // 0xe812765  mov ecx,[rsp+0x108]
    rcx = (uint64_t)(uint32_t)(R32(rsp + 264));
    // 0xe81276c  mov ebp,[rsp+0x100]
    rbp = (uint64_t)(uint32_t)(R32(rsp + 256));
    // 0xe812773  mov r12,[rsp+0xF0]
    r12 = R64(rsp + 240);
    // 0xe81277b  mov [rsi+0x60],r9d
    W32(rsi + 96, (uint32_t)r9);
    // 0xe81277f  mov [rsi+0x64],r13w
    W16(rsi + 100, (uint16_t)r13);
    // 0xe812784  xor r10d,r10d
    // FLAGS: r10 ^ (uint32_t)r10 (size=4)
    cf = 0; of = 0;
    zf = ((r10 ^ (uint32_t)r10) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r10 ^ (uint32_t)r10) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r10 = (uint64_t)(uint32_t)((r10 ^ (uint32_t)r10));
    // 0xe812787  test r12,r12
    // FLAGS: Test r12 r12 (size=8)
    cf = 0; of = 0;
    zf = ((r12 & r12) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r12 & r12) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xe81278a  sete r10b
    // UNMODELED: 0xe81278a Sete
    // 0xe81278e  sete [rsi+0x66]
    // UNMODELED: 0xe81278e Sete
    // 0xe812792  mov eax,r13d
    rax = (uint64_t)(uint32_t)((uint32_t)r13);
    // 0xe812795  shl eax,0x12
    // SHIFT flags approximate
    cf = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax << 18));
    // 0xe812798  sar eax,0x1F
    // SHIFT flags approximate
    cf = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax >> 31));
    // 0xe81279b  and eax,6
    // FLAGS: rax & 6 (size=4)
    cf = 0; of = 0;
    zf = ((rax & 6) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax & 6) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax & 6));
    // 0xe81279e  shl r10d,2
    // SHIFT flags approximate
    cf = 0; // approximate
    r10 = (uint64_t)(uint32_t)((r10 << 2));
    // 0xe8127a2  test r13d,0x600
    // FLAGS: Test (uint32_t)r13 1536 (size=4)
    cf = 0; of = 0;
    zf = (((uint32_t)r13 & 1536) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = (((uint32_t)r13 & 1536) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xe8127a9  mov edx,4
    rdx = (uint64_t)(uint32_t)(4);
    // 0xe8127ae  cmove edx,r10d
    // UNMODELED: 0xe8127ae Cmove
    // 0xe8127b2  xor edi,edi
    // FLAGS: rdi ^ (uint32_t)rdi (size=4)
    cf = 0; of = 0;
    zf = ((rdi ^ (uint32_t)rdi) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi ^ (uint32_t)rdi) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rdi = (uint64_t)(uint32_t)((rdi ^ (uint32_t)rdi));
    // 0xe8127b4  mov r15d,3
    r15 = (uint64_t)(uint32_t)(3);
    // 0xe8127ba  mov r10d,0x10
    r10 = (uint64_t)(uint32_t)(16);
    // 0xe8127c0  test r13d,0x400
    // FLAGS: Test (uint32_t)r13 1024 (size=4)
    cf = 0; of = 0;
    zf = (((uint32_t)r13 & 1024) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = (((uint32_t)r13 & 1024) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xe8127c7  jne short 0xE812801
    if (!zf) goto loc_e812801;
    // 0xe8127c9  mov r11d,r13d
    r11 = (uint64_t)(uint32_t)((uint32_t)r13);
    // 0xe8127cc  and r11d,0xF
    // FLAGS: r11 & 15 (size=4)
    cf = 0; of = 0;
    zf = ((r11 & 15) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r11 & 15) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r11 = (uint64_t)(uint32_t)((r11 & 15));
    // 0xe8127d0  je 0xE812A6F
    if (zf) goto loc_e812a6f;
    // 0xe8127d6  mov r10d,r13d
    r10 = (uint64_t)(uint32_t)((uint32_t)r13);
    // 0xe8127d9  shr r10d,4
    // SHIFT flags approximate
    cf = 0; // approximate
    r10 = (uint64_t)(uint32_t)((r10 >> 4));
    // 0xe8127dd  and r10d,3
    // FLAGS: r10 & 3 (size=4)
    cf = 0; of = 0;
    zf = ((r10 & 3) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r10 & 3) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r10 = (uint64_t)(uint32_t)((r10 & 3));
    // 0xe8127e1  cmp r10d,1
    // FLAGS: Cmp (uint32_t)r10 1 (size=4)
    cf = ((uint32_t)r10 < 1) ? 1 : 0;
    zf = (((uint32_t)r10 - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = (((uint32_t)r10 - 1) & 0x80000000) != 0 ? 1 : 0;
    of = ((((uint32_t)r10 ^ 1) & 0x8000000000000000) != 0 && (((uint32_t)r10 ^ ((uint32_t)r10-1)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xe8127e5  adc r10d,0xFFFFFFFF
    // UNMODELED: 0xe8127e5 Adc
    // 0xe8127e9  shl r11d,4
    // SHIFT flags approximate
    cf = 0; // approximate
    r11 = (uint64_t)(uint32_t)((r11 << 4));
    // 0xe8127ed  lea r14,[0xF4EC240]
    r14 = 256819776;
    // 0xe8127f4  lea r15,[r14+r11]
    r15 = r14 + r11;
    // 0xe8127f8  mov r15d,[r15+r10*4]
    r15 = (uint64_t)(uint32_t)(R32(r15 + (r10 * 4)));
    // 0xe8127fc  mov r10d,[r11+r14+0xC]
    r10 = (uint64_t)(uint32_t)(R32(r11 + r14 + 12));
loc_e812801:
    // 0xe812801  test ecx,ecx
    // FLAGS: Test (uint32_t)rcx (uint32_t)rcx (size=4)
    cf = 0; of = 0;
    zf = (((uint32_t)rcx & (uint32_t)rcx) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = (((uint32_t)rcx & (uint32_t)rcx) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xe812803  cmovne r10d,ecx
    // UNMODELED: 0xe812803 Cmovne
    // 0xe812807  mov [rsi+0x70],r10d
    W32(rsi + 112, (uint32_t)r10);
    // 0xe81280b  mov rcx,[0x12BB4910]
    rcx = R64(rip + 314263824);
    // 0xe812812  mov r10d,eax
    r10 = (uint64_t)(uint32_t)((uint32_t)rax);
    // 0xe812815  lea r10,[r10+r10*2]
    r10 = r10 + (r10 * 2);
    // 0xe812819  lea r11,[0x1285DBE0]
    r11 = 310762464;
    // 0xe812820  mov r10d,[r11+r10*8+0x14]
    r10 = (uint64_t)(uint32_t)(R32(r11 + (r10 * 8) + 20));
    // 0xe812825  mov r14d,r9d
    r14 = (uint64_t)(uint32_t)((uint32_t)r9);
    // 0xe812828  mov [rsp+0x30],edx
    W32(rsp + 48, (uint32_t)rdx);
    // 0xe81282c  mov [rsp+0x28],r10d
    W32(rsp + 40, (uint32_t)r10);
    // 0xe812831  mov [rsp+0x20],r14
    W64(rsp + 32, r14);
    // 0xe812836  lea rdx,[rsp+0x70]
    rdx = rsp + 112;
    // 0xe81283b  mov r9d,eax
    r9 = (uint64_t)(uint32_t)((uint32_t)rax);
    // 0xe81283e  call 0xE815590
    // DECISION: call to sub_e815590 (0xe815590) - not yet lifted; modeled as external call
    rax = raw_call_e815590(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xe812843  mov rcx,[rsp+0x70]
    rcx = R64(rsp + 112);
    // 0xe812848  test rcx,rcx
    // FLAGS: Test rcx rcx (size=8)
    cf = 0; of = 0;
    zf = ((rcx & rcx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx & rcx) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xe81284b  je 0xE81291A
    if (zf) goto loc_e81291a;
    // 0xe812851  mov [rsi],rcx
    W64(rsi, rcx);
    // 0xe812854  mov r9,[rsp+0x80]
    r9 = R64(rsp + 128);
    // 0xe81285c  mov [rsi+0x58],r9
    W64(rsi + 88, r9);
    // 0xe812860  mov r8d,[rsp+0x78]
    r8 = (uint64_t)(uint32_t)(R32(rsp + 120));
    // 0xe812865  mov [rsi+8],r15d
    W32(rsi + 8, (uint32_t)r15);
    // 0xe812869  mov dword ptr [rsi+0x10],0x1688
    W32(rsi + 16, (uint32_t)5768);
    // 0xe812870  mov eax,0xB
    rax = (uint64_t)(uint32_t)(11);
    // 0xe812875  cmp ebp,4
    // FLAGS: Cmp (uint32_t)rbp 4 (size=4)
    cf = ((uint32_t)rbp < 4) ? 1 : 0;
    zf = (((uint32_t)rbp - 4) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = (((uint32_t)rbp - 4) & 0x80000000) != 0 ? 1 : 0;
    of = ((((uint32_t)rbp ^ 4) & 0x8000000000000000) != 0 && (((uint32_t)rbp ^ ((uint32_t)rbp-4)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xe812878  je short 0xE8128BF
    if (zf) goto loc_e8128bf;
    // 0xe81287a  mov eax,[rsi+0x60]
    rax = (uint64_t)(uint32_t)(R32(rsi + 96));
    // 0xe81287d  xor r9d,r9d
    // FLAGS: r9 ^ (uint32_t)r9 (size=4)
    cf = 0; of = 0;
    zf = ((r9 ^ (uint32_t)r9) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r9 ^ (uint32_t)r9) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r9 = (uint64_t)(uint32_t)((r9 ^ (uint32_t)r9));
    // 0xe812880  xor edx,edx
    // FLAGS: rdx ^ (uint32_t)rdx (size=4)
    cf = 0; of = 0;
    zf = ((rdx ^ (uint32_t)rdx) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx ^ (uint32_t)rdx) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rdx = (uint64_t)(uint32_t)((rdx ^ (uint32_t)rdx));
    // 0xe812882  div dword ptr [rsi+0x70]
    // UNMODELED: 0xe812882 Div
    // 0xe812885  mov [rsi+0x20],eax
    W32(rsi + 32, (uint32_t)rax);
    // 0xe812888  mov [rsi+0x24],edi
    W32(rsi + 36, (uint32_t)rdi);
    // 0xe81288b  mov dword ptr [rsi+0x28],0
    W32(rsi + 40, (uint32_t)0);
    // 0xe812892  mov [rsi+0x30],r15d
    W32(rsi + 48, (uint32_t)r15);
    // 0xe812896  mov dword ptr [rsi+0x34],1
    W32(rsi + 52, (uint32_t)1);
    // 0xe81289d  mov qword ptr [rsi+0x38],0
    W64(rsi + 56, 0);
    // 0xe8128a5  mov [rsi+0x40],eax
    W32(rsi + 64, (uint32_t)rax);
    // 0xe8128a8  mov [rsi+0x44],edi
    W32(rsi + 68, (uint32_t)rdi);
    // 0xe8128ab  mov qword ptr [rsi+0x48],0
    W64(rsi + 72, 0);
    // 0xe8128b3  mov dword ptr [rsi+0x50],0
    W32(rsi + 80, (uint32_t)0);
    // 0xe8128ba  mov eax,1
    rax = (uint64_t)(uint32_t)(1);
loc_e8128bf:
    // 0xe8128bf  mov [rsi+0xC],eax
    W32(rsi + 12, (uint32_t)rax);
    // 0xe8128c2  mov [rsi+0x18],r9
    W64(rsi + 24, r9);
    // 0xe8128c6  mov rax,[0x12BB4910]
    rax = R64(rip + 314263824);
    // 0xe8128cd  mov rdi,[rax+0x19F58]
    rdi = R64(rax + 106328);
    // 0xe8128d4  test rdi,rdi
    // FLAGS: Test rdi rdi (size=8)
    cf = 0; of = 0;
    zf = ((rdi & rdi) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi & rdi) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xe8128d7  je short 0xE812923
    if (zf) goto loc_e812923;
    // 0xe8128d9  test r13d,0x400
    // FLAGS: Test (uint32_t)r13 1024 (size=4)
    cf = 0; of = 0;
    zf = (((uint32_t)r13 & 1024) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = (((uint32_t)r13 & 1024) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xe8128e0  mov eax,0xAC3
    rax = (uint64_t)(uint32_t)(2755);
    // 0xe8128e5  mov ebp,0x200
    rbp = (uint64_t)(uint32_t)(512);
    // 0xe8128ea  cmove ebp,eax
    // UNMODELED: 0xe8128ea Cmove
    // 0xe8128ed  mov rax,[rsp+0x110]
    rax = R64(rsp + 272);
    // 0xe8128f5  cmp r8d,0x400000
    // FLAGS: Cmp (uint32_t)r8 4194304 (size=4)
    cf = ((uint32_t)r8 < 4194304) ? 1 : 0;
    zf = (((uint32_t)r8 - 4194304) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = (((uint32_t)r8 - 4194304) & 0x80000000) != 0 ? 1 : 0;
    of = ((((uint32_t)r8 ^ 4194304) & 0x8000000000000000) != 0 && (((uint32_t)r8 ^ ((uint32_t)r8-4194304)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xe8128fc  cmove ebp,r8d
    // UNMODELED: 0xe8128fc Cmove
    // 0xe812900  bt rax,0x20
    // UNMODELED: 0xe812900 Bt
    // 0xe812905  cmovb ebp,eax
    // UNMODELED: 0xe812905 Cmovb
    // 0xe812908  cmp ebp,r8d
    // FLAGS: Cmp (uint32_t)rbp (uint32_t)r8 (size=4)
    cf = ((uint32_t)rbp < (uint32_t)r8) ? 1 : 0;
    zf = (((uint32_t)rbp - (uint32_t)r8) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = (((uint32_t)rbp - (uint32_t)r8) & 0x80000000) != 0 ? 1 : 0;
    of = ((((uint32_t)rbp ^ (uint32_t)r8) & 0x8000000000000000) != 0 && (((uint32_t)rbp ^ ((uint32_t)rbp-(uint32_t)r8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xe81290b  jne short 0xE81292B
    if (!zf) goto loc_e81292b;
    // 0xe81290d  mov ebp,r8d
    rbp = (uint64_t)(uint32_t)((uint32_t)r8);
    // 0xe812910  test r12,r12
    // FLAGS: Test r12 r12 (size=8)
    cf = 0; of = 0;
    zf = ((r12 & r12) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r12 & r12) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xe812913  jne short 0xE812971
    if (!zf) goto loc_e812971;
    // 0xe812915  jmp 0xE812ADA
    goto loc_e812ada;
loc_e81291a:
    // 0xe81291a  mov ebp,[rsp+0x78]
    rbp = (uint64_t)(uint32_t)(R32(rsp + 120));
    // 0xe81291e  jmp 0xE812B0F
    goto loc_e812b0f;
loc_e812923:
    // 0xe812923  mov ebp,r8d
    rbp = (uint64_t)(uint32_t)((uint32_t)r8);
    // 0xe812926  jmp 0xE812ADA
    goto loc_e812ada;
loc_e81292b:
    // 0xe81292b  mov qword ptr [rsp+0x38],0
    W64(rsp + 56, 0);
    // 0xe812934  mov [rsp+0x40],rcx
    W64(rsp + 64, rcx);
    // 0xe812939  mov dword ptr [rsp+0x48],0xFFFFFFFF
    W32(rsp + 72, (uint32_t)4294967295);
    // 0xe812941  mov [rsp+0x4C],r8d
    W32(rsp + 76, (uint32_t)r8);
    // 0xe812946  mov [rsp+0x50],ebp
    W32(rsp + 80, (uint32_t)rbp);
    // 0xe81294a  mov rcx,[rdi+0x30]
    rcx = R64(rdi + 48);
    // 0xe81294e  mov rax,[rcx]
    rax = R64(rcx);
    // 0xe812951  mov rax,[rax+0xD0]
    rax = R64(rax + 208);
    // 0xe812958  lea r8,[rsp+0x38]
    r8 = rsp + 56;
    // 0xe81295d  mov edx,1
    rdx = (uint64_t)(uint32_t)(1);
    // 0xe812962  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xe812968  test r12,r12
    // FLAGS: Test r12 r12 (size=8)
    cf = 0; of = 0;
    zf = ((r12 & r12) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r12 & r12) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xe81296b  je 0xE812ADA
    if (zf) goto loc_e812ada;
loc_e812971:
    // 0xe812971  mov rax,[rsi]
    rax = R64(rsi);
    // 0xe812974  mov qword ptr [rsp+0x38],0
    W64(rsp + 56, 0);
    // 0xe81297d  mov [rsp+0x40],rax
    W64(rsp + 64, rax);
    // 0xe812982  mov dword ptr [rsp+0x48],0xFFFFFFFF
    W32(rsp + 72, (uint32_t)4294967295);
    // 0xe81298a  mov [rsp+0x4C],ebp
    W32(rsp + 76, (uint32_t)rbp);
    // 0xe81298e  mov dword ptr [rsp+0x50],0x400
    W32(rsp + 80, (uint32_t)1024);
    // 0xe812996  mov rcx,[rdi+0x30]
    rcx = R64(rdi + 48);
    // 0xe81299a  mov rax,[rcx]
    rax = R64(rcx);
    // 0xe81299d  mov rax,[rax+0xD0]
    rax = R64(rax + 208);
    // 0xe8129a4  lea r8,[rsp+0x38]
    r8 = rsp + 56;
    // 0xe8129a9  mov edx,1
    rdx = (uint64_t)(uint32_t)(1);
    // 0xe8129ae  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xe8129b4  add rbx,8
    // FLAGS: rbx + 8 (size=8)
    cf = (rbx + 8 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rbx + 8) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rbx + 8) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rbx ^ 8) & 0x8000000000000000) == 0 && ((rbx ^ (rbx+8)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rbx = (rbx + 8);
    // 0xe8129b8  lea rdx,[rsp+0x38]
    rdx = rsp + 56;
    // 0xe8129bd  mov r9d,0x10
    r9 = (uint64_t)(uint32_t)(16);
    // 0xe8129c3  mov rcx,rbx
    rcx = rbx;
    // 0xe8129c6  mov r8,r14
    r8 = r14;
    // 0xe8129c9  call 0xE8360F0
    // DECISION: call to sub_e8360f0 (0xe8360f0) - not yet lifted; modeled as external call
    rax = raw_call_e8360f0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xe8129ce  mov ebx,[rsp+0x48]
    rbx = (uint64_t)(uint32_t)(R32(rsp + 72));
    // 0xe8129d2  mov rax,[rsp+0x38]
    rax = R64(rsp + 56);
    // 0xe8129d7  mov r12,[rsp+0x40]
    r12 = R64(rsp + 64);
    // 0xe8129dc  mov rcx,[rax+0x10]
    rcx = R64(rax + 16);
    // 0xe8129e0  add rcx,rbx
    // FLAGS: rcx + rbx (size=8)
    cf = (rcx + rbx > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rcx + rbx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rcx + rbx) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rcx ^ rbx) & 0x8000000000000000) == 0 && ((rcx ^ (rcx+rbx)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rcx = (rcx + rbx);
    // 0xe8129e3  xor r15d,r15d
    // FLAGS: r15 ^ (uint32_t)r15 (size=4)
    cf = 0; of = 0;
    zf = ((r15 ^ (uint32_t)r15) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r15 ^ (uint32_t)r15) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r15 = (uint64_t)(uint32_t)((r15 ^ (uint32_t)r15));
    // 0xe8129e6  cmp dword ptr [rax+0x1C],2
    // FLAGS: Cmp R32(rax + 28) 2 (size=4)
    cf = (R32(rax + 28) < 2) ? 1 : 0;
    zf = ((R32(rax + 28) - 2) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(rax + 28) - 2) & 0x80000000) != 0 ? 1 : 0;
    of = (((R32(rax + 28) ^ 2) & 0x8000000000000000) != 0 && ((R32(rax + 28) ^ (R32(rax + 28)-2)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xe8129ea  mov rax,[rax]
    rax = R64(rax);
    // 0xe8129ed  mov [rsp+0x68],rax
    W64(rsp + 104, rax);
    // 0xe8129f2  cmove r15,rcx
    // UNMODELED: 0xe8129f2 Cmove
    // 0xe8129f6  test r12,r12
    // FLAGS: Test r12 r12 (size=8)
    cf = 0; of = 0;
    zf = ((r12 & r12) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r12 & r12) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xe8129f9  je short 0xE812A2C
    if (zf) goto loc_e812a2c;
    // 0xe8129fb  lock dec dword ptr [r12+8]
    // FLAGS: Dec (size=4)
    zf = ((R32(r12 + 8) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(r12 + 8) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(r12 + 8) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(r12 + 8, (R32(r12 + 8) - 1));
    // 0xe812a01  jne short 0xE812A2C
    if (!zf) goto loc_e812a2c;
    // 0xe812a03  mov rax,[r12]
    rax = R64(r12);
    // 0xe812a07  mov rax,[rax]
    rax = R64(rax);
    // 0xe812a0a  mov rcx,r12
    rcx = r12;
    // 0xe812a0d  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xe812a13  lock dec dword ptr [r12+0xC]
    // FLAGS: Dec (size=4)
    zf = ((R32(r12 + 12) - 1) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((R32(r12 + 12) - 1) & 0x80000000) != 0 ? 1 : 0;
    of = (R32(r12 + 12) == 0x80000000) ? 1 : 0;
    cf = 0; // DEC does not affect CF
    pf = parity(zf); af = 0; // approximate
    W32(r12 + 12, (R32(r12 + 12) - 1));
    // 0xe812a19  jne short 0xE812A2C
    if (!zf) goto loc_e812a2c;
    // 0xe812a1b  mov rax,[r12]
    rax = R64(r12);
    // 0xe812a1f  mov rax,[rax+8]
    rax = R64(rax + 8);
    // 0xe812a23  mov rcx,r12
    rcx = r12;
    // 0xe812a26  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_e812a2c:
    // 0xe812a2c  mov rcx,r15
    rcx = r15;
    // 0xe812a2f  mov rdx,[rsp+0xF0]
    rdx = R64(rsp + 240);
    // 0xe812a37  mov r8,r14
    r8 = r14;
    // 0xe812a3a  call 0xEEC6EC0
    // DECISION: call to sub_eec6ec0 (0xeec6ec0) - not yet lifted; modeled as external call
    rax = raw_call_eec6ec0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xe812a3f  mov rdx,[rsi]
    rdx = R64(rsi);
    // 0xe812a42  test rdx,rdx
    // FLAGS: Test rdx rdx (size=8)
    cf = 0; of = 0;
    zf = ((rdx & rdx) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx & rdx) & 0x8000000000000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xe812a45  je short 0xE812A99
    if (zf) goto loc_e812a99;
    // 0xe812a47  mov rcx,[rdi+0x30]
    rcx = R64(rdi + 48);
    // 0xe812a4b  mov rax,[rcx]
    rax = R64(rcx);
    // 0xe812a4e  mov rax,[rax+0x78]
    rax = R64(rax + 120);
    // 0xe812a52  mov [rsp+0x28],r14
    W64(rsp + 40, r14);
    // 0xe812a57  mov [rsp+0x20],rbx
    W64(rsp + 32, rbx);
    // 0xe812a5c  xor r8d,r8d
    // FLAGS: r8 ^ (uint32_t)r8 (size=4)
    cf = 0; of = 0;
    zf = ((r8 ^ (uint32_t)r8) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r8 ^ (uint32_t)r8) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r8 = (uint64_t)(uint32_t)((r8 ^ (uint32_t)r8));
    // 0xe812a5f  mov r9,[rsp+0x68]
    r9 = R64(rsp + 104);
    // 0xe812a64  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
    // 0xe812a6a  mov rax,[rsi]
    rax = R64(rsi);
    // 0xe812a6d  jmp short 0xE812A9B
    goto loc_e812a9b;
loc_e812a6f:
    // 0xe812a6f  cmp ebp,4
    // FLAGS: Cmp (uint32_t)rbp 4 (size=4)
    cf = ((uint32_t)rbp < 4) ? 1 : 0;
    zf = (((uint32_t)rbp - 4) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = (((uint32_t)rbp - 4) & 0x80000000) != 0 ? 1 : 0;
    of = ((((uint32_t)rbp ^ 4) & 0x8000000000000000) != 0 && (((uint32_t)rbp ^ ((uint32_t)rbp-4)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xe812a72  ja 0xE812B79
    if ((!cf && !zf)) goto loc_e812b79;
    // 0xe812a78  mov r11d,ebp
    r11 = (uint64_t)(uint32_t)((uint32_t)rbp);
    // 0xe812a7b  lea r14,[0xF4EE70C]
    r14 = 256829196;
    // 0xe812a82  movsxd r11,[r14+r11*4]
    r11 = (int64_t)(int32_t)(R64(r14 + (r11 * 4)));
    // 0xe812a86  add r11,r14
    // FLAGS: r11 + r14 (size=8)
    cf = (r11 + r14 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((r11 + r14) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r11 + r14) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((r11 ^ r14) & 0x8000000000000000) == 0 && ((r11 ^ (r11+r14)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r11 = (r11 + r14);
    // 0xe812a89  jmp r11
    // DECISION: indirect jmp through Register
    // 0xe812a8c  mov r15d,2
    r15 = (uint64_t)(uint32_t)(2);
    // 0xe812a92  mov edi,ebp
    rdi = (uint64_t)(uint32_t)((uint32_t)rbp);
    // 0xe812a94  jmp 0xE812801
    goto loc_e812801;
loc_e812a99:
    // 0xe812a99  xor eax,eax
    // FLAGS: rax ^ (uint32_t)rax (size=4)
    cf = 0; of = 0;
    zf = ((rax ^ (uint32_t)rax) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rax ^ (uint32_t)rax) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rax = (uint64_t)(uint32_t)((rax ^ (uint32_t)rax));
loc_e812a9b:
    // 0xe812a9b  mov qword ptr [rsp+0x38],0
    W64(rsp + 56, 0);
    // 0xe812aa4  mov [rsp+0x40],rax
    W64(rsp + 64, rax);
    // 0xe812aa9  mov rax,0x400FFFFFFFF
    rax = 4402341478399;
    // 0xe812ab3  mov [rsp+0x48],rax
    W64(rsp + 72, rax);
    // 0xe812ab8  mov [rsp+0x50],ebp
    W32(rsp + 80, (uint32_t)rbp);
    // 0xe812abc  mov rcx,[rdi+0x30]
    rcx = R64(rdi + 48);
    // 0xe812ac0  mov rax,[rcx]
    rax = R64(rcx);
    // 0xe812ac3  mov rax,[rax+0xD0]
    rax = R64(rax + 208);
    // 0xe812aca  lea r8,[rsp+0x38]
    r8 = rsp + 56;
    // 0xe812acf  mov edx,1
    rdx = (uint64_t)(uint32_t)(1);
    // 0xe812ad4  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_e812ada:
    // 0xe812ada  test r13d,0x2000
    // FLAGS: Test (uint32_t)r13 8192 (size=4)
    cf = 0; of = 0;
    zf = (((uint32_t)r13 & 8192) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = (((uint32_t)r13 & 8192) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xe812ae1  je short 0xE812B0F
    if (zf) goto loc_e812b0f;
    // 0xe812ae3  mov qword ptr [rsp+0x38],0
    W64(rsp + 56, 0);
    // 0xe812aec  mov [rsp+0x40],r14
    W64(rsp + 64, r14);
    // 0xe812af1  mov rcx,[rsi]
    rcx = R64(rsi);
    // 0xe812af4  add rsi,0x68
    // FLAGS: rsi + 104 (size=8)
    cf = (rsi + 104 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rsi + 104) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rsi + 104) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rsi ^ 104) & 0x8000000000000000) == 0 && ((rsi ^ (rsi+104)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rsi = (rsi + 104);
    // 0xe812af8  mov rax,[rcx]
    rax = R64(rcx);
    // 0xe812afb  mov rax,[rax+0x40]
    rax = R64(rax + 64);
    // 0xe812aff  lea r8,[rsp+0x38]
    r8 = rsp + 56;
    // 0xe812b04  xor edx,edx
    // FLAGS: rdx ^ (uint32_t)rdx (size=4)
    cf = 0; of = 0;
    zf = ((rdx ^ (uint32_t)rdx) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdx ^ (uint32_t)rdx) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rdx = (uint64_t)(uint32_t)((rdx ^ (uint32_t)rdx));
    // 0xe812b06  mov r9,rsi
    r9 = rsi;
    // 0xe812b09  call qword ptr [0xF99FFA0]
    // DECISION: indirect call through [rip + 261750688]
    rax = raw_call_via_mem(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    xmm0 = _mm_setzero_si128(); xmm1 = _mm_setzero_si128(); xmm2 = _mm_setzero_si128(); xmm3 = _mm_setzero_si128(); xmm4 = _mm_setzero_si128(); xmm5 = _mm_setzero_si128();
loc_e812b0f:
    // 0xe812b0f  mov eax,ebp
    rax = (uint64_t)(uint32_t)((uint32_t)rbp);
    // 0xe812b11  add rsp,0x88
    // FLAGS: rsp + 136 (size=8)
    cf = (rsp + 136 > 0xFFFFFFFFFFFFFFFF) ? 1 : 0;
    zf = ((rsp + 136) & 0xFFFFFFFFFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rsp + 136) & 0x8000000000000000) != 0 ? 1 : 0;
    of = (((rsp ^ 136) & 0x8000000000000000) == 0 && ((rsp ^ (rsp+136)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rsp = (rsp + 136);
    // 0xe812b18  pop rbx
    rbx = R64(rsp); rsp += 8;
    // 0xe812b19  pop rbp
    rbp = R64(rsp); rsp += 8;
    // 0xe812b1a  pop rdi
    rdi = R64(rsp); rsp += 8;
    // 0xe812b1b  pop rsi
    rsi = R64(rsp); rsp += 8;
    // 0xe812b1c  pop r12
    r12 = R64(rsp); rsp += 8;
    // 0xe812b1e  pop r13
    r13 = R64(rsp); rsp += 8;
    // 0xe812b20  pop r14
    r14 = R64(rsp); rsp += 8;
    // 0xe812b22  pop r15
    r15 = R64(rsp); rsp += 8;
    // 0xe812b24  ret
    return rax;
loc_e812b25:
    // 0xe812b25  xor edi,edi
    // FLAGS: rdi ^ (uint32_t)rdi (size=4)
    cf = 0; of = 0;
    zf = ((rdi ^ (uint32_t)rdi) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi ^ (uint32_t)rdi) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rdi = (uint64_t)(uint32_t)((rdi ^ (uint32_t)rdi));
    // 0xe812b27  mov edx,4
    rdx = (uint64_t)(uint32_t)(4);
    // 0xe812b2c  mov eax,5
    rax = (uint64_t)(uint32_t)(5);
    // 0xe812b31  mov r10d,1
    r10 = (uint64_t)(uint32_t)(1);
    // 0xe812b37  xor r15d,r15d
    // FLAGS: r15 ^ (uint32_t)r15 (size=4)
    cf = 0; of = 0;
    zf = ((r15 ^ (uint32_t)r15) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r15 ^ (uint32_t)r15) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r15 = (uint64_t)(uint32_t)((r15 ^ (uint32_t)r15));
    // 0xe812b3a  jmp 0xE812801
    goto loc_e812801;
    // 0xe812b3f  mov r11d,r13d
    r11 = (uint64_t)(uint32_t)((uint32_t)r13);
    // 0xe812b42  and r11d,0x1000
    // FLAGS: r11 & 4096 (size=4)
    cf = 0; of = 0;
    zf = ((r11 & 4096) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r11 & 4096) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r11 = (uint64_t)(uint32_t)((r11 & 4096));
    // 0xe812b49  mov r10d,r11d
    r10 = (uint64_t)(uint32_t)((uint32_t)r11);
    // 0xe812b4c  shr r10d,0xB
    // SHIFT flags approximate
    cf = 0; // approximate
    r10 = (uint64_t)(uint32_t)((r10 >> 11));
    // 0xe812b50  add r10d,2
    // FLAGS: r10 + 2 (size=4)
    cf = (r10 + 2 > 0xFFFFFFFF) ? 1 : 0;
    zf = ((r10 + 2) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r10 + 2) & 0x80000000) != 0 ? 1 : 0;
    of = (((r10 ^ 2) & 0x8000000000000000) == 0 && ((r10 ^ (r10+2)) & 0x8000000000000000) != 0) ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r10 = (uint64_t)(uint32_t)((r10 + 2));
    // 0xe812b54  test r11d,r11d
    // FLAGS: Test (uint32_t)r11 (uint32_t)r11 (size=4)
    cf = 0; of = 0;
    zf = (((uint32_t)r11 & (uint32_t)r11) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = (((uint32_t)r11 & (uint32_t)r11) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    // 0xe812b57  mov r11d,0x39
    r11 = (uint64_t)(uint32_t)(57);
    // 0xe812b5d  mov r15d,0x2A
    r15 = (uint64_t)(uint32_t)(42);
    // 0xe812b63  cmove r15d,r11d
    // UNMODELED: 0xe812b63 Cmove
    // 0xe812b67  jmp 0xE812801
    goto loc_e812801;
    // 0xe812b6c  xor r15d,r15d
    // FLAGS: r15 ^ (uint32_t)r15 (size=4)
    cf = 0; of = 0;
    zf = ((r15 ^ (uint32_t)r15) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r15 ^ (uint32_t)r15) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r15 = (uint64_t)(uint32_t)((r15 ^ (uint32_t)r15));
    // 0xe812b6f  mov r10d,ecx
    r10 = (uint64_t)(uint32_t)((uint32_t)rcx);
    // 0xe812b72  mov edi,ecx
    rdi = (uint64_t)(uint32_t)((uint32_t)rcx);
    // 0xe812b74  jmp 0xE812801
    goto loc_e812801;
loc_e812b79:
    // 0xe812b79  xor r10d,r10d
    // FLAGS: r10 ^ (uint32_t)r10 (size=4)
    cf = 0; of = 0;
    zf = ((r10 ^ (uint32_t)r10) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r10 ^ (uint32_t)r10) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r10 = (uint64_t)(uint32_t)((r10 ^ (uint32_t)r10));
    // 0xe812b7c  xor edi,edi
    // FLAGS: rdi ^ (uint32_t)rdi (size=4)
    cf = 0; of = 0;
    zf = ((rdi ^ (uint32_t)rdi) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((rdi ^ (uint32_t)rdi) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    rdi = (uint64_t)(uint32_t)((rdi ^ (uint32_t)rdi));
    // 0xe812b7e  xor r15d,r15d
    // FLAGS: r15 ^ (uint32_t)r15 (size=4)
    cf = 0; of = 0;
    zf = ((r15 ^ (uint32_t)r15) & 0xFFFFFFFF) == 0 ? 1 : 0;
    sf = ((r15 ^ (uint32_t)r15) & 0x80000000) != 0 ? 1 : 0;
    pf = parity(zf); af = 0; // approximate
    r15 = (uint64_t)(uint32_t)((r15 ^ (uint32_t)r15));
    // 0xe812b81  jmp 0xE812801
    goto loc_e812801;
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
