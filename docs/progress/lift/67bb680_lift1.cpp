// LIFT 0x67bb680 size 0x2a5 1.26.62.01 lift1
#include <cstdint>
#include <cstring>
#include <intrin.h>
#include <immintrin.h>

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

extern "C" uint64_t lift1_67bb680(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3) {
    uint64_t rax = a0, rcx = a1, rdx = a2, rbx = 0, rsp = 0, rbp = 0, rsi = 0, rdi = 0;
    uint64_t r8 = a3, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0, rip = 0;
    uint8_t cf = 0, pf = 0, af = 0, zf = 0, sf = 0, of = 0;

#if 0
// Verbatim instructions of the function:
0x67bb680  push rbp
0x67bb681  push rsi
0x67bb682  push rdi
0x67bb683  sub rsp,0x30
0x67bb687  lea rbp,[rsp+0x30]
0x67bb68c  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
0x67bb694  mov rsi,rdx
0x67bb697  mov rdi,rcx
0x67bb69a  mov r10,[rbp+0x50]
0x67bb69e  mov rcx,[rbp+0x48]
0x67bb6a2  mov rax,[rbp+0x40]
0x67bb6a6  mov rdx,[rbp+0x58]
0x67bb6aa  movzx edx,word ptr [rdx]
0x67bb6ad  mov [rdi],dx
0x67bb6b0  mov byte ptr [rdi+0x48],0xFF
0x67bb6b4  movzx edx,byte ptr [r10+0x40]
0x67bb6b9  movzx r11d,dl
0x67bb6bd  cmp r11d,1
0x67bb6c1  jg 0x67BB781
0x67bb6c7  test r11d,r11d
0x67bb6ca  jne 0x67BB790
0x67bb6d0  movss xmm0,[r10]
0x67bb6d5  movss [rdi+8],xmm0
0x67bb6da  movss xmm0,[r10+4]
0x67bb6e0  movss [rdi+0xC],xmm0
0x67bb6e5  movss xmm0,[r10+8]
0x67bb6eb  movss [rdi+0x10],xmm0
0x67bb6f0  movss xmm0,[r10+0xC]
0x67bb6f6  movss [rdi+0x14],xmm0
0x67bb6fb  movss xmm0,[r10+0x10]
0x67bb701  movss [rdi+0x18],xmm0
0x67bb706  movss xmm0,[r10+0x14]
0x67bb70c  movss [rdi+0x1C],xmm0
0x67bb711  movss xmm0,[r10+0x18]
0x67bb717  movss [rdi+0x20],xmm0
0x67bb71c  movss xmm0,[r10+0x1C]
0x67bb722  movss [rdi+0x24],xmm0
0x67bb727  movss xmm0,[r10+0x20]
0x67bb72d  movss [rdi+0x28],xmm0
0x67bb732  movss xmm0,[r10+0x24]
0x67bb738  movss [rdi+0x2C],xmm0
0x67bb73d  movss xmm0,[r10+0x28]
0x67bb743  movss [rdi+0x30],xmm0
0x67bb748  movss xmm0,[r10+0x2C]
0x67bb74e  movss [rdi+0x34],xmm0
0x67bb753  movss xmm0,[r10+0x30]
0x67bb759  movss [rdi+0x38],xmm0
0x67bb75e  movss xmm0,[r10+0x34]
0x67bb764  movss [rdi+0x3C],xmm0
0x67bb769  movss xmm0,[r10+0x38]
0x67bb76f  movss [rdi+0x40],xmm0
0x67bb774  movss xmm0,[r10+0x3C]
0x67bb77a  movss [rdi+0x44],xmm0
0x67bb77f  jmp short 0x67BB7AF
0x67bb781  cmp r11d,2
0x67bb785  jne short 0x67BB7B2
0x67bb787  mov r10,[r10]
0x67bb78a  mov [rdi+8],r10
0x67bb78e  jmp short 0x67BB7AF
0x67bb790  mov r11,[r10+0x10]
0x67bb794  mov qword ptr [r10+0x10],0
0x67bb79c  movups xmm0,[r10]
0x67bb7a0  xorps xmm1,xmm1
0x67bb7a3  movups [r10],xmm1
0x67bb7a7  movups [rdi+8],xmm0
0x67bb7ab  mov [rdi+0x18],r11
0x67bb7af  mov [rdi+0x48],dl
0x67bb7b2  mov ecx,[rcx]
0x67bb7b4  mov [rdi+0x50],ecx
0x67bb7b7  movzx eax,word ptr [rax]
0x67bb7ba  mov [rdi+0x58],ax
0x67bb7be  movups xmm0,[r9]
0x67bb7c2  movups [rdi+0x60],xmm0
0x67bb7c6  mov eax,[r9+0x10]
0x67bb7ca  mov [rdi+0x70],eax
0x67bb7cd  movzx eax,byte ptr [r9+0x14]
0x67bb7d2  mov [rdi+0x74],al
0x67bb7d5  movss xmm0,[r9+0x18]
0x67bb7db  movss [rdi+0x78],xmm0
0x67bb7e0  movss xmm0,[r9+0x1C]
0x67bb7e6  movss [rdi+0x7C],xmm0
0x67bb7eb  movss xmm0,[r9+0x20]
0x67bb7f1  movss [rdi+0x80],xmm0
0x67bb7f9  movss xmm0,[r9+0x24]
0x67bb7ff  movss [rdi+0x84],xmm0
0x67bb807  movups xmm0,[r9+0x28]
0x67bb80c  movups xmm1,[r9+0x38]
0x67bb811  movups xmm2,[r9+0x47]
0x67bb816  movups [rdi+0x88],xmm0
0x67bb81d  movups [rdi+0x98],xmm1
0x67bb824  movups [rdi+0xA7],xmm2
0x67bb82b  movups xmm0,[r8]
0x67bb82f  movups xmm1,[r8+0x10]
0x67bb834  mov qword ptr [r8+8],0
0x67bb83c  xorps xmm2,xmm2
0x67bb83f  movups [r8+0x10],xmm2
0x67bb844  movups [rdi+0xB8],xmm0
0x67bb84b  movups [rdi+0xC8],xmm1
0x67bb852  mov rax,[r8+0x20]
0x67bb856  mov [rdi+0xD8],rax
0x67bb85d  mov byte ptr [rdi+0xF0],0xFF
0x67bb864  movzx eax,byte ptr [r8+0x38]
0x67bb869  cmp rax,3
0x67bb86d  ja short 0x67BB8CA
0x67bb86f  lea rcx,[rdi+0xE0]
0x67bb876  lea rdx,[r8+0x28]
0x67bb87a  lea r9,[0xF2BFFDC]
0x67bb881  movsxd r10,[r9+rax*4]
0x67bb885  add r10,r9
0x67bb888  jmp r10
0x67bb88b  mov rdx,[rdx]
0x67bb88e  mov [rcx],rdx
0x67bb891  jmp short 0x67BB8C4
0x67bb893  movups xmm0,[rdx]
0x67bb896  movups [rcx],xmm0
0x67bb899  jmp short 0x67BB8C4
0x67bb89b  xorps xmm0,xmm0
0x67bb89e  movups [rcx],xmm0
0x67bb8a1  mov rcx,[r8+0x30]
0x67bb8a5  test rcx,rcx
0x67bb8a8  je short 0x67BB8AE
0x67bb8aa  lock inc dword ptr [rcx+8]
0x67bb8ae  mov rcx,[r8+0x28]
0x67bb8b2  mov [rdi+0xE0],rcx
0x67bb8b9  mov rcx,[r8+0x30]
0x67bb8bd  mov [rdi+0xE8],rcx
0x67bb8c4  mov [rdi+0xF0],al
0x67bb8ca  mov rax,[r8+0x50]
0x67bb8ce  mov [rdi+0x108],rax
0x67bb8d5  movups xmm0,[r8+0x40]
0x67bb8da  movups [rdi+0xF8],xmm0
0x67bb8e1  mov rax,[rsi]
0x67bb8e4  mov [rdi+0x110],rax
0x67bb8eb  lea rcx,[rdi+0x118]
0x67bb8f2  lea rdx,[rsi+8]
0x67bb8f6  mov [rbp-0x10],rdi
0x67bb8fa  call 0xE869FF0
0x67bb8ff  nop
0x67bb900  mov rcx,[rsi+0x80]
0x67bb907  mov rax,[rbp-0x10]
0x67bb90b  mov [rax+0x190],rcx
0x67bb912  mov qword ptr [rsi+0x80],0
0x67bb91d  add rsp,0x30
0x67bb921  pop rdi
0x67bb922  pop rsi
0x67bb923  pop rbp
0x67bb924  ret
#endif

    // 0x67bb687  lea rbp,[rsp+0x30]
    rbp = rsp + 48;
    // 0x67bb68c  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
    W64(rbp + -8, 18446744073709551614);
    // 0x67bb694  mov rsi,rdx
    rsi = rdx;
    // 0x67bb697  mov rdi,rcx
    rdi = rcx;
    // 0x67bb69a  mov r10,[rbp+0x50]
    r10 = R64(rbp + 80);
    // 0x67bb69e  mov rcx,[rbp+0x48]
    rcx = R64(rbp + 72);
    // 0x67bb6a2  mov rax,[rbp+0x40]
    rax = R64(rbp + 64);
    // 0x67bb6a6  mov rdx,[rbp+0x58]
    rdx = R64(rbp + 88);
    // 0x67bb6aa  movzx edx,word ptr [rdx]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R16(rdx)));
    // 0x67bb6ad  mov [rdi],dx
    W16(rdi, (uint16_t)rdx);
    // 0x67bb6b0  mov byte ptr [rdi+0x48],0xFF
    W8(rdi + 72, (uint8_t)255);
    // 0x67bb6b4  movzx edx,byte ptr [r10+0x40]
    rdx = (uint64_t)(uint32_t)((uint64_t)(R8(r10 + 64)));
    // 0x67bb6b9  movzx r11d,dl
    r11 = (uint64_t)(uint32_t)((uint64_t)((uint8_t)rdx));
    // 0x67bb6bd  cmp r11d,1
    // FLAGS: Cmp (uint32_t)r11 1 (size=4)
    pf = parity(zf); af = 0; // approximate
    // 0x67bb6c1  jg 0x67BB781
    if (!zf && (sf == of)) goto loc_67bb781;
    // 0x67bb6c7  test r11d,r11d
    // FLAGS: Test (uint32_t)r11 (uint32_t)r11 (size=4)
    pf = parity(zf); af = 0; // approximate
    // 0x67bb6ca  jne 0x67BB790
    if (!zf) goto loc_67bb790;
    // 0x67bb6d0  movss xmm0,[r10]
    xmm0 = RXmm(r10);
    // 0x67bb6d5  movss [rdi+8],xmm0
    WXmm(rdi + 8, xmm0);
    // 0x67bb6da  movss xmm0,[r10+4]
    xmm0 = RXmm(r10 + 4);
    // 0x67bb6e0  movss [rdi+0xC],xmm0
    WXmm(rdi + 12, xmm0);
    // 0x67bb6e5  movss xmm0,[r10+8]
    xmm0 = RXmm(r10 + 8);
    // 0x67bb6eb  movss [rdi+0x10],xmm0
    WXmm(rdi + 16, xmm0);
    // 0x67bb6f0  movss xmm0,[r10+0xC]
    xmm0 = RXmm(r10 + 12);
    // 0x67bb6f6  movss [rdi+0x14],xmm0
    WXmm(rdi + 20, xmm0);
    // 0x67bb6fb  movss xmm0,[r10+0x10]
    xmm0 = RXmm(r10 + 16);
    // 0x67bb701  movss [rdi+0x18],xmm0
    WXmm(rdi + 24, xmm0);
    // 0x67bb706  movss xmm0,[r10+0x14]
    xmm0 = RXmm(r10 + 20);
    // 0x67bb70c  movss [rdi+0x1C],xmm0
    WXmm(rdi + 28, xmm0);
    // 0x67bb711  movss xmm0,[r10+0x18]
    xmm0 = RXmm(r10 + 24);
    // 0x67bb717  movss [rdi+0x20],xmm0
    WXmm(rdi + 32, xmm0);
    // 0x67bb71c  movss xmm0,[r10+0x1C]
    xmm0 = RXmm(r10 + 28);
    // 0x67bb722  movss [rdi+0x24],xmm0
    WXmm(rdi + 36, xmm0);
    // 0x67bb727  movss xmm0,[r10+0x20]
    xmm0 = RXmm(r10 + 32);
    // 0x67bb72d  movss [rdi+0x28],xmm0
    WXmm(rdi + 40, xmm0);
    // 0x67bb732  movss xmm0,[r10+0x24]
    xmm0 = RXmm(r10 + 36);
    // 0x67bb738  movss [rdi+0x2C],xmm0
    WXmm(rdi + 44, xmm0);
    // 0x67bb73d  movss xmm0,[r10+0x28]
    xmm0 = RXmm(r10 + 40);
    // 0x67bb743  movss [rdi+0x30],xmm0
    WXmm(rdi + 48, xmm0);
    // 0x67bb748  movss xmm0,[r10+0x2C]
    xmm0 = RXmm(r10 + 44);
    // 0x67bb74e  movss [rdi+0x34],xmm0
    WXmm(rdi + 52, xmm0);
    // 0x67bb753  movss xmm0,[r10+0x30]
    xmm0 = RXmm(r10 + 48);
    // 0x67bb759  movss [rdi+0x38],xmm0
    WXmm(rdi + 56, xmm0);
    // 0x67bb75e  movss xmm0,[r10+0x34]
    xmm0 = RXmm(r10 + 52);
    // 0x67bb764  movss [rdi+0x3C],xmm0
    WXmm(rdi + 60, xmm0);
    // 0x67bb769  movss xmm0,[r10+0x38]
    xmm0 = RXmm(r10 + 56);
    // 0x67bb76f  movss [rdi+0x40],xmm0
    WXmm(rdi + 64, xmm0);
    // 0x67bb774  movss xmm0,[r10+0x3C]
    xmm0 = RXmm(r10 + 60);
    // 0x67bb77a  movss [rdi+0x44],xmm0
    WXmm(rdi + 68, xmm0);
    // 0x67bb77f  jmp short 0x67BB7AF
    goto loc_67bb7af;
    loc_67bb781:
    // 0x67bb781  cmp r11d,2
    // FLAGS: Cmp (uint32_t)r11 2 (size=4)
    pf = parity(zf); af = 0; // approximate
    // 0x67bb785  jne short 0x67BB7B2
    if (!zf) goto loc_67bb7b2;
    // 0x67bb787  mov r10,[r10]
    r10 = R64(r10);
    // 0x67bb78a  mov [rdi+8],r10
    W64(rdi + 8, r10);
    // 0x67bb78e  jmp short 0x67BB7AF
    goto loc_67bb7af;
    loc_67bb790:
    // 0x67bb790  mov r11,[r10+0x10]
    r11 = R64(r10 + 16);
    // 0x67bb794  mov qword ptr [r10+0x10],0
    W64(r10 + 16, 0);
    // 0x67bb79c  movups xmm0,[r10]
    xmm0 = RXmm(r10);
    // 0x67bb7a0  xorps xmm1,xmm1
    xmm1 = xmm1;
    // 0x67bb7a3  movups [r10],xmm1
    WXmm(r10, xmm1);
    // 0x67bb7a7  movups [rdi+8],xmm0
    WXmm(rdi + 8, xmm0);
    // 0x67bb7ab  mov [rdi+0x18],r11
    W64(rdi + 24, r11);
    loc_67bb7af:
    // 0x67bb7af  mov [rdi+0x48],dl
    W8(rdi + 72, (uint8_t)rdx);
    loc_67bb7b2:
    // 0x67bb7b2  mov ecx,[rcx]
    rcx = (uint64_t)(uint32_t)(R32(rcx));
    // 0x67bb7b4  mov [rdi+0x50],ecx
    W32(rdi + 80, (uint32_t)rcx);
    // 0x67bb7b7  movzx eax,word ptr [rax]
    rax = (uint64_t)(uint32_t)((uint64_t)(R16(rax)));
    // 0x67bb7ba  mov [rdi+0x58],ax
    W16(rdi + 88, (uint16_t)rax);
    // 0x67bb7be  movups xmm0,[r9]
    xmm0 = RXmm(r9);
    // 0x67bb7c2  movups [rdi+0x60],xmm0
    WXmm(rdi + 96, xmm0);
    // 0x67bb7c6  mov eax,[r9+0x10]
    rax = (uint64_t)(uint32_t)(R32(r9 + 16));
    // 0x67bb7ca  mov [rdi+0x70],eax
    W32(rdi + 112, (uint32_t)rax);
    // 0x67bb7cd  movzx eax,byte ptr [r9+0x14]
    rax = (uint64_t)(uint32_t)((uint64_t)(R8(r9 + 20)));
    // 0x67bb7d2  mov [rdi+0x74],al
    W8(rdi + 116, (uint8_t)rax);
    // 0x67bb7d5  movss xmm0,[r9+0x18]
    xmm0 = RXmm(r9 + 24);
    // 0x67bb7db  movss [rdi+0x78],xmm0
    WXmm(rdi + 120, xmm0);
    // 0x67bb7e0  movss xmm0,[r9+0x1C]
    xmm0 = RXmm(r9 + 28);
    // 0x67bb7e6  movss [rdi+0x7C],xmm0
    WXmm(rdi + 124, xmm0);
    // 0x67bb7eb  movss xmm0,[r9+0x20]
    xmm0 = RXmm(r9 + 32);
    // 0x67bb7f1  movss [rdi+0x80],xmm0
    WXmm(rdi + 128, xmm0);
    // 0x67bb7f9  movss xmm0,[r9+0x24]
    xmm0 = RXmm(r9 + 36);
    // 0x67bb7ff  movss [rdi+0x84],xmm0
    WXmm(rdi + 132, xmm0);
    // 0x67bb807  movups xmm0,[r9+0x28]
    xmm0 = RXmm(r9 + 40);
    // 0x67bb80c  movups xmm1,[r9+0x38]
    xmm1 = RXmm(r9 + 56);
    // 0x67bb811  movups xmm2,[r9+0x47]
    xmm2 = RXmm(r9 + 71);
    // 0x67bb816  movups [rdi+0x88],xmm0
    WXmm(rdi + 136, xmm0);
    // 0x67bb81d  movups [rdi+0x98],xmm1
    WXmm(rdi + 152, xmm1);
    // 0x67bb824  movups [rdi+0xA7],xmm2
    WXmm(rdi + 167, xmm2);
    // 0x67bb82b  movups xmm0,[r8]
    xmm0 = RXmm(r8);
    // 0x67bb82f  movups xmm1,[r8+0x10]
    xmm1 = RXmm(r8 + 16);
    // 0x67bb834  mov qword ptr [r8+8],0
    W64(r8 + 8, 0);
    // 0x67bb83c  xorps xmm2,xmm2
    xmm2 = xmm2;
    // 0x67bb83f  movups [r8+0x10],xmm2
    WXmm(r8 + 16, xmm2);
    // 0x67bb844  movups [rdi+0xB8],xmm0
    WXmm(rdi + 184, xmm0);
    // 0x67bb84b  movups [rdi+0xC8],xmm1
    WXmm(rdi + 200, xmm1);
    // 0x67bb852  mov rax,[r8+0x20]
    rax = R64(r8 + 32);
    // 0x67bb856  mov [rdi+0xD8],rax
    W64(rdi + 216, rax);
    // 0x67bb85d  mov byte ptr [rdi+0xF0],0xFF
    W8(rdi + 240, (uint8_t)255);
    // 0x67bb864  movzx eax,byte ptr [r8+0x38]
    rax = (uint64_t)(uint32_t)((uint64_t)(R8(r8 + 56)));
    // 0x67bb869  cmp rax,3
    // FLAGS: Cmp rax 3 (size=8)
    pf = parity(zf); af = 0; // approximate
    // 0x67bb86d  ja short 0x67BB8CA
    if ((!cf && !zf)) goto loc_67bb8ca;
    // 0x67bb86f  lea rcx,[rdi+0xE0]
    rcx = rdi + 224;
    // 0x67bb876  lea rdx,[r8+0x28]
    rdx = r8 + 40;
    // 0x67bb87a  lea r9,[0xF2BFFDC]
    r9 = 254541788;
    // 0x67bb881  movsxd r10,[r9+rax*4]
    r10 = (int64_t)(int32_t)(R64(r9 + (rax * 4)));
    // 0x67bb885  add r10,r9
    // FLAGS: r10 + r9 (size=8)
    r10 = (r10 + r9);
    // 0x67bb888  jmp r10
    // DECISION: indirect jmp
    // 0x67bb88b  mov rdx,[rdx]
    rdx = R64(rdx);
    // 0x67bb88e  mov [rcx],rdx
    W64(rcx, rdx);
    // 0x67bb891  jmp short 0x67BB8C4
    goto loc_67bb8c4;
    // 0x67bb893  movups xmm0,[rdx]
    xmm0 = RXmm(rdx);
    // 0x67bb896  movups [rcx],xmm0
    WXmm(rcx, xmm0);
    // 0x67bb899  jmp short 0x67BB8C4
    goto loc_67bb8c4;
    // 0x67bb89b  xorps xmm0,xmm0
    xmm0 = xmm0;
    // 0x67bb89e  movups [rcx],xmm0
    WXmm(rcx, xmm0);
    // 0x67bb8a1  mov rcx,[r8+0x30]
    rcx = R64(r8 + 48);
    // 0x67bb8a5  test rcx,rcx
    // FLAGS: Test rcx rcx (size=8)
    pf = parity(zf); af = 0; // approximate
    // 0x67bb8a8  je short 0x67BB8AE
    if (zf) goto loc_67bb8ae;
    // 0x67bb8aa  lock inc dword ptr [rcx+8]
    // FLAGS: Inc (size=4)
    W32(rcx + 8, (R32(rcx + 8)+1));
    loc_67bb8ae:
    // 0x67bb8ae  mov rcx,[r8+0x28]
    rcx = R64(r8 + 40);
    // 0x67bb8b2  mov [rdi+0xE0],rcx
    W64(rdi + 224, rcx);
    // 0x67bb8b9  mov rcx,[r8+0x30]
    rcx = R64(r8 + 48);
    // 0x67bb8bd  mov [rdi+0xE8],rcx
    W64(rdi + 232, rcx);
    loc_67bb8c4:
    // 0x67bb8c4  mov [rdi+0xF0],al
    W8(rdi + 240, (uint8_t)rax);
    loc_67bb8ca:
    // 0x67bb8ca  mov rax,[r8+0x50]
    rax = R64(r8 + 80);
    // 0x67bb8ce  mov [rdi+0x108],rax
    W64(rdi + 264, rax);
    // 0x67bb8d5  movups xmm0,[r8+0x40]
    xmm0 = RXmm(r8 + 64);
    // 0x67bb8da  movups [rdi+0xF8],xmm0
    WXmm(rdi + 248, xmm0);
    // 0x67bb8e1  mov rax,[rsi]
    rax = R64(rsi);
    // 0x67bb8e4  mov [rdi+0x110],rax
    W64(rdi + 272, rax);
    // 0x67bb8eb  lea rcx,[rdi+0x118]
    rcx = rdi + 280;
    // 0x67bb8f2  lea rdx,[rsi+8]
    rdx = rsi + 8;
    // 0x67bb8f6  mov [rbp-0x10],rdi
    W64(rbp + -16, rdi);
    // 0x67bb8fa  call 0xE869FF0
    rax = sub_e869ff0(rcx, rdx, r8, r9);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0; r10 = 0; r11 = 0;
    // 0x67bb900  mov rcx,[rsi+0x80]
    rcx = R64(rsi + 128);
    // 0x67bb907  mov rax,[rbp-0x10]
    rax = R64(rbp + -16);
    // 0x67bb90b  mov [rax+0x190],rcx
    W64(rax + 400, rcx);
    // 0x67bb912  mov qword ptr [rsi+0x80],0
    W64(rsi + 128, 0);
    // 0x67bb924  ret
    return rax;
    return rax;
}

// DECISIONS
// - Dead instructions (unreachable blocks, folded sub/add rsp, dead flag writes) omitted.
// - Stack frame base unknown.
// - Memory model wraps at 16MB.
