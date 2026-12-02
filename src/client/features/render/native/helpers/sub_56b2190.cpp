// LIFT 0x56b2190 size 0x14d5 1.26.62.01 sub_56b2190
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56b2190.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include <emmintrin.h>
#include <cstddef>

namespace native::helpers {

static_assert(offsetof(native::helpers::sub_56b2190_rbp, f848) == 0x848, "sub_56b2190 rbp+0x848 field");


LIFT_FN(sub_56b2190, "sub_56b2190", 0x56b2190, sub_56b2190, nullptr);

// Verbatim call instructions from the disassembly of [0x56b2190, 0x56b3665) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56b222d  call 0xE935700
0x56b2327  call qword ptr [0xF99FFA0]
0x56b2363  call qword ptr [0xF99FFA0]
0x56b23ed  call 0x56B57B0
0x56b2420  call 0x56B5C50
0x56b245a  call 0x56B6100
0x56b24ad  call 0x76A8A0
0x56b24ed  call 0x655CEA0
0x56b25ed  call 0xA78940
0x56b2616  call qword ptr [0xF99FFA0]
0x56b262c  call qword ptr [0xF99FFA0]
0x56b2670  call 0xEEC6DE0
0x56b28be  call 0x9D6D0
0x56b28e4  call 0xEEC6DE0
0x56b2991  call qword ptr [0xF99FFA0]
0x56b29c8  call qword ptr [0xF99FFA0]
0x56b29f9  call 0xEEC6EC0
0x56b2a5e  call 0xE935700
0x56b2d4d  call 0x76A8A0
0x56b30fe  call qword ptr [0xF99FFA0]
0x56b3124  call qword ptr [0xF99FFA0]
0x56b31a6  call 0x568B0D0
0x56b31ec  call 0xE935700
0x56b322e  call qword ptr [0xF99FFA0]
0x56b327f  call 0xE935700
0x56b32c4  call 0x655CEA0
0x56b330a  call 0xE935700
0x56b3363  call 0xE935700
0x56b33a8  call 0xE935700
0x56b33c6  call qword ptr [0xF99FFA0]
0x56b3417  call 0xE935700
0x56b3465  call 0x655CEA0
0x56b34b1  call 0xE935700
0x56b3513  call 0xE935700
0x56b3558  call 0xE935700
0x56b35b0  call 0x9BC830
0x56b35be  call 0x9BC830
0x56b3639  call 0x78ED0
0x56b3651  call qword ptr [0xF9A8C78]
0x56b3658  call 0x75720
0x56b365e  call 0x75B60
#endif

// Ranges: every instruction of [0x56b2190, 0x56b3665) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

extern "C" std::uint64_t sub_75720();
extern "C" std::uint64_t sub_75b60();
extern "C" std::uint64_t sub_78ed0();
extern "C" std::uint64_t sub_9d6d0(std::uint64_t, std::uint64_t);
extern "C" std::uint64_t sub_76a8a0(std::uint64_t, std::uint64_t);
extern "C" std::uint64_t sub_9bc830(std::uint64_t);
extern "C" std::uint64_t sub_a78940(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
extern "C" std::uint64_t sub_568b0d0(std::uint64_t, std::uint64_t, std::uint64_t);
extern "C" std::uint64_t sub_56b57b0(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
extern "C" std::uint64_t sub_56b5c50(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
extern "C" std::uint64_t sub_56b6100(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
extern "C" std::uint64_t sub_655cea0(std::uint64_t);
extern "C" std::uint64_t sub_e935700(std::uint64_t, std::uint64_t);
extern "C" std::uint64_t sub_eec6de0(std::uint64_t, std::uint64_t, std::uint64_t);
extern "C" std::uint64_t sub_eec6ec0(std::uint64_t, std::uint64_t, std::uint64_t);

uintptr_t sub_56b2190(void* self, void* a2, std::uint32_t a3, void* a4, void* a5, std::uint8_t a6, void* a7, void* a8) {
    alignas(16) std::uint8_t stackbuf[0x200 + 0xA20];
    std::uint64_t rbp = (std::uint64_t)(std::uintptr_t)(stackbuf + 0x200);
    std::uint64_t rsp = rbp - 0x80;
    std::uint64_t rax = 0, rbx = 0, rsi = 0, rdi = 0;
    std::uint64_t r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    std::uint64_t rcx = (std::uint64_t)(std::uintptr_t)self;
    std::uint64_t rdx = (std::uint64_t)(std::uintptr_t)a2;
    std::uint64_t r8 = (std::uint64_t)a3;
    std::uint64_t r9 = (std::uint64_t)(std::uintptr_t)a4;
    __m128i xmm0 = _mm_setzero_si128();
    __m128i xmm1 = _mm_setzero_si128();
    __m128i xmm2 = _mm_setzero_si128();
    __m128i xmm3 = _mm_setzero_si128();
    __m128i xmm4 = _mm_setzero_si128();
    __m128i xmm5 = _mm_setzero_si128();
    __m128i xmm6 = _mm_setzero_si128();
    __m128i xmm7 = _mm_setzero_si128();
    bool zf = false, cf = false, sf = false, of = false;
    std::uint64_t stack20 = 0;
    auto rd8 = [](std::uint64_t a) -> std::uint8_t { return *reinterpret_cast<const std::uint8_t*>(static_cast<std::uintptr_t>(a)); };
    auto rd16 = [](std::uint64_t a) -> std::uint16_t { return *reinterpret_cast<const std::uint16_t*>(static_cast<std::uintptr_t>(a)); };
    auto rd32 = [](std::uint64_t a) -> std::uint32_t { return *reinterpret_cast<const std::uint32_t*>(static_cast<std::uintptr_t>(a)); };
    auto rd64 = [](std::uint64_t a) -> std::uint64_t { return *reinterpret_cast<const std::uint64_t*>(static_cast<std::uintptr_t>(a)); };
    auto rd128 = [](std::uint64_t a) -> __m128i { return _mm_loadu_si128(reinterpret_cast<const __m128i*>(static_cast<std::uintptr_t>(a))); };
    auto wr8 = [](std::uint64_t a, std::uint64_t v) { *reinterpret_cast<std::uint8_t*>(static_cast<std::uintptr_t>(a)) = static_cast<std::uint8_t>(v); };
    auto wr16 = [](std::uint64_t a, std::uint64_t v) { *reinterpret_cast<std::uint16_t*>(static_cast<std::uintptr_t>(a)) = static_cast<std::uint16_t>(v); };
    auto wr32 = [](std::uint64_t a, std::uint64_t v) { *reinterpret_cast<std::uint32_t*>(static_cast<std::uintptr_t>(a)) = static_cast<std::uint32_t>(v); };
    auto wr64 = [](std::uint64_t a, std::uint64_t v) { *reinterpret_cast<std::uint64_t*>(static_cast<std::uintptr_t>(a)) = v; };
    auto wr128 = [](std::uint64_t a, __m128i v) { _mm_storeu_si128(reinterpret_cast<__m128i*>(static_cast<std::uintptr_t>(a)), v); };
    wr64(rbp + 0xA00, (std::uint64_t)(std::uintptr_t)a5);
    wr8(rbp + 0xA08, (std::uint8_t)a6);
    wr64(rbp + 0xA10, (std::uint64_t)(std::uintptr_t)a7);
    wr64(rbp + 0xA18, (std::uint64_t)(std::uintptr_t)a8);

// 0x56b2190..0x56b2223: basic block
L_0x56b2190:;
// 0x56b2190  push rbp
// 0x56b2191  push r15
// 0x56b2193  push r14
// 0x56b2195  push r13
// 0x56b2197  push r12
// 0x56b2199  push rsi
// 0x56b219a  push rdi
// 0x56b219b  push rbx
// 0x56b219c  sub rsp,0xA18
// 0x56b21a3  lea rbp,[rsp+0x80]
// 0x56b21ab  movaps [rbp+0x980],xmm7
    wr128((std::uint64_t)(rbp + 0x980ULL), xmm7);
// 0x56b21b2  movaps [rbp+0x970],xmm6
    wr128((std::uint64_t)(rbp + 0x970ULL), xmm6);
// 0x56b21b9  mov qword ptr [rbp+0x968],0xFFFFFFFFFFFFFFFE
    wr64((std::uint64_t)(rbp + 0x968ULL), (std::uint64_t)(0xFFFFFFFFFFFFFFFE));
// 0x56b21c4  mov [rbp+0x8B8],rcx
    wr64((std::uint64_t)(rbp + 0x8B8ULL), (std::uint64_t)(rcx));
// 0x56b21cb  mov r12,[rbp+0xA00]
    r12 = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0xA00ULL)));
// 0x56b21d2  mov r14,[rdx+0x10]
    r14 = (std::uint64_t)(rd64((std::uint64_t)(rdx + 0x10ULL)));
// 0x56b21d6  mov rax,[rdx+0x18]
    rax = (std::uint64_t)(rd64((std::uint64_t)(rdx + 0x18ULL)));
// 0x56b21da  mov [rbp+0x8E0],rax
    wr64((std::uint64_t)(rbp + 0x8E0ULL), (std::uint64_t)(rax));
// 0x56b21e1  lea rax,[rdx+0x28]
    rax = (std::uint64_t)((std::uint64_t)(rdx + 0x28ULL));
// 0x56b21e5  mov [rbp+0x8D0],rax
    wr64((std::uint64_t)(rbp + 0x8D0ULL), (std::uint64_t)(rax));
// 0x56b21ec  lea r15,[rbp+0x7B8]
    r15 = (std::uint64_t)((std::uint64_t)(rbp + 0x7B8ULL));
// 0x56b21f3  add r9,8
    r9 = (std::uint64_t)((r9 + 8));
// 0x56b21f7  mov [rbp+0x8E8],r9
    wr64((std::uint64_t)(rbp + 0x8E8ULL), (std::uint64_t)(r9));
// 0x56b21fe  xorps xmm6,xmm6
    xmm6 = _mm_setzero_si128();
// 0x56b2201  mov [rbp+0x958],rdx
    wr64((std::uint64_t)(rbp + 0x958ULL), (std::uint64_t)(rdx));
// 0x56b2208  lea rax,[rdx+0x60]
    rax = (std::uint64_t)((std::uint64_t)(rdx + 0x60ULL));
// 0x56b220c  mov [rbp+0x8D8],rax
    wr64((std::uint64_t)(rbp + 0x8D8ULL), (std::uint64_t)(rax));
// 0x56b2213  lea rax,[rbp+0x560]
    rax = (std::uint64_t)((std::uint64_t)(rbp + 0x560ULL));
// 0x56b221a  mov [rbp+0x964],r8d
    wr32((std::uint64_t)(rbp + 0x964ULL), (std::uint64_t)((std::uint32_t)r8));
// 0x56b2221  jmp short 0x56B2247
    goto L_0x56b2247;

// 0x56b2223..0x56b222d: basic block
L_0x56b2223:;
// 0x56b2223  add rax,0x28
    rax = (std::uint64_t)((rax + 0x28));
// 0x56b2227  mov rdx,rax
    rdx = (std::uint64_t)(rax);
// 0x56b222a  mov rcx,r8
    rcx = (std::uint64_t)(r8);

// 0x56b222d..0x56b2232: basic block
L_0x56b222d:;
// 0x56b222d  call 0xE935700
    rax = sub_e935700(rcx, rdx);

// 0x56b2232..0x56b2247: basic block
L_0x56b2232:;
// 0x56b2232  add r14,0x290
    r14 = (std::uint64_t)((r14 + 0x290));
// 0x56b2239  mov r8d,[rbp+0x964]
    r8 = (std::uint64_t)(std::uint32_t)(rd32((std::uint64_t)(rbp + 0x964ULL)));
// 0x56b2240  lea rax,[rbp+0x560]
    rax = (std::uint64_t)((std::uint64_t)(rbp + 0x560ULL));

// 0x56b2247..0x56b2254: basic block
L_0x56b2247:;
// 0x56b2247  cmp r14,[rbp+0x8E0]
    { const std::uint64_t _a=(std::uint64_t)(r14) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(rd64((std::uint64_t)(rbp + 0x8E0ULL))) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=(_a-_b) & 0xFFFFFFFFFFFFFFFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>63)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>63)&1ULL; }
// 0x56b224e  je 0x56B3617
    if (zf) goto L_0x56b3617;

// 0x56b2254..0x56b2268: basic block
L_0x56b2254:;
// 0x56b2254  lea rsi,[r14+0x240]
    rsi = (std::uint64_t)((std::uint64_t)(r14 + 0x240ULL));
// 0x56b225b  cmp byte ptr [rbp+0xA08],0
    { const std::uint64_t _a=(std::uint64_t)(rd8((std::uint64_t)(rbp + 0xA08ULL))) & 0xFFULL; const std::uint64_t _b=(std::uint64_t)(0) & 0xFFULL; const std::uint64_t _r=(_a-_b) & 0xFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>7)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>7)&1ULL; }
// 0x56b2262  je 0x56B2370
    if (zf) goto L_0x56b2370;

// 0x56b2268..0x56b22a5: basic block
L_0x56b2268:;
// 0x56b2268  mov rcx,rax
    rcx = (std::uint64_t)(rax);
// 0x56b226b  mov rax,[rbp+0x958]
    rax = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0x958ULL)));
// 0x56b2272  mov rdi,[rax+8]
    rdi = (std::uint64_t)(rd64((std::uint64_t)(rax + 0x8ULL)));
// 0x56b2276  lea rax,[0xF25C190]
    rax = (std::uint64_t)((native::imageBase() + 0xF25C190ULL));
// 0x56b227d  mov [rbp+0x560],rax
    wr64((std::uint64_t)(rbp + 0x560ULL), (std::uint64_t)(rax));
// 0x56b2284  mov [rbp+0x568],rsi
    wr64((std::uint64_t)(rbp + 0x568ULL), (std::uint64_t)(rsi));
// 0x56b228b  mov [rbp+0x598],rcx
    wr64((std::uint64_t)(rbp + 0x598ULL), (std::uint64_t)(rcx));
// 0x56b2292  mov rbx,[rdi+0xA10]
    rbx = (std::uint64_t)(rd64((std::uint64_t)(rdi + 0xA10ULL)));
// 0x56b2299  add rdi,0xA10
    rdi = (std::uint64_t)((rdi + 0xA10));
// 0x56b22a0  cmp rbx,rdi
    { const std::uint64_t _a=(std::uint64_t)(rbx) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(rdi) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=(_a-_b) & 0xFFFFFFFFFFFFFFFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>63)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>63)&1ULL; }
// 0x56b22a3  jne short 0x56B22DC
    if (!zf) goto L_0x56b22dc;

// 0x56b22a5..0x56b22cb: basic block
L_0x56b22a5:;
// 0x56b22a5  xor edi,edi
    rdi = (std::uint64_t)(std::uint32_t)(((std::uint32_t)rdi ^ (std::uint32_t)rdi));
// 0x56b22a7  lea rax,[0xF25C190]
    rax = (std::uint64_t)((native::imageBase() + 0xF25C190ULL));
// 0x56b22ae  lea rdx,[rbp+0x560]
    rdx = (std::uint64_t)((std::uint64_t)(rbp + 0x560ULL));
// 0x56b22b5  mov rcx,rdx
    rcx = (std::uint64_t)(rdx);
// 0x56b22b8  lea r15,[rbp+0x7B8]
    r15 = (std::uint64_t)((std::uint64_t)(rbp + 0x7B8ULL));
// 0x56b22bf  mov r12,[rbp+0xA00]
    r12 = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0xA00ULL)));
// 0x56b22c6  jmp 0x56B2359
    goto L_0x56b2359;

// 0x56b22cb..0x56b22d0: basic block
L_0x56b22cb:;
// 0x56b22cb  nop [rax+rax]

// 0x56b22d0..0x56b22dc: basic block
L_0x56b22d0:;
// 0x56b22d0  mov rbx,[rbx]
    rbx = (std::uint64_t)(rd64((std::uint64_t)(rbx)));
// 0x56b22d3  cmp rbx,rdi
    { const std::uint64_t _a=(std::uint64_t)(rbx) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(rdi) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=(_a-_b) & 0xFFFFFFFFFFFFFFFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>63)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>63)&1ULL; }
// 0x56b22d6  je 0x56B3610
    if (zf) goto L_0x56b3610;

// 0x56b22dc..0x56b22e9: basic block
L_0x56b22dc:;
// 0x56b22dc  mov r15,[rbx+0x10]
    r15 = (std::uint64_t)(rd64((std::uint64_t)(rbx + 0x10ULL)));
// 0x56b22e0  mov r12,[rbx+0x18]
    r12 = (std::uint64_t)(rd64((std::uint64_t)(rbx + 0x18ULL)));
// 0x56b22e4  cmp r15,r12
    { const std::uint64_t _a=(std::uint64_t)(r15) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(r12) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=(_a-_b) & 0xFFFFFFFFFFFFFFFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>63)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>63)&1ULL; }
// 0x56b22e7  je short 0x56B22D0
    if (zf) goto L_0x56b22d0;

// 0x56b22e9..0x56b22ef: basic block
L_0x56b22e9:;
// 0x56b22e9  lea r13,[rbx+0x28]
    r13 = (std::uint64_t)((std::uint64_t)(rbx + 0x28ULL));
// 0x56b22ed  jmp short 0x56B22FC
    goto L_0x56b22fc;

// 0x56b22ef..0x56b22f0: basic block
L_0x56b22ef:;
// 0x56b22ef  nop

// 0x56b22f0..0x56b22fc: basic block
L_0x56b22f0:;
// 0x56b22f0  add r15,0xC8
    r15 = (std::uint64_t)((r15 + 0xC8));
// 0x56b22f7  cmp r15,r12
    { const std::uint64_t _a=(std::uint64_t)(r15) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(r12) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=(_a-_b) & 0xFFFFFFFFFFFFFFFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>63)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>63)&1ULL; }
// 0x56b22fa  je short 0x56B22D0
    if (zf) goto L_0x56b22d0;

// 0x56b22fc..0x56b2308: basic block
L_0x56b22fc:;
// 0x56b22fc  mov eax,[r15]
    rax = (std::uint64_t)(std::uint32_t)(rd32((std::uint64_t)(r15)));
// 0x56b22ff  not eax
    rax = (std::uint64_t)(std::uint32_t)(~(std::uint32_t)rax);
// 0x56b2301  test eax,0x10000020
    { const std::uint64_t _a=(std::uint64_t)((std::uint32_t)rax) & 0xFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(0x10000020) & 0xFFFFFFFFULL; const std::uint64_t _r=_a&_b; cf=false; of=false; zf=(_r==0); sf=((_r>>31)&1ULL)!=0; }
// 0x56b2306  jne short 0x56B22F0
    if (!zf) goto L_0x56b22f0;

// 0x56b2308..0x56b2314: basic block
L_0x56b2308:;
// 0x56b2308  mov rcx,[rbp+0x598]
    rcx = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0x598ULL)));
// 0x56b230f  test rcx,rcx
    { const std::uint64_t _a=(std::uint64_t)(rcx) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(rcx) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=_a&_b; cf=false; of=false; zf=(_r==0); sf=((_r>>63)&1ULL)!=0; }
// 0x56b2312  je short 0x56B237C
    if (zf) goto L_0x56b237c;

// 0x56b2314..0x56b2332: basic block
L_0x56b2314:;
// 0x56b2314  mov [rbp-0x50],r15
    wr64((std::uint64_t)(rbp - 0x50ULL), (std::uint64_t)(r15));
// 0x56b2318  mov [rbp-0x48],r13
    wr64((std::uint64_t)(rbp - 0x48ULL), (std::uint64_t)(r13));
// 0x56b231c  mov rax,[rcx]
    rax = (std::uint64_t)(rd64((std::uint64_t)(rcx)));
// 0x56b231f  mov rax,[rax+0x10]
    rax = (std::uint64_t)(rd64((std::uint64_t)(rax + 0x10ULL)));
// 0x56b2323  lea rdx,[rbp-0x50]
    rdx = (std::uint64_t)((std::uint64_t)(rbp - 0x50ULL));
// 0x56b2327  call qword ptr [0xF99FFA0]
    { using Fn = std::uint64_t(*)(std::uint64_t, std::uint64_t); rax = reinterpret_cast<Fn>(static_cast<std::uintptr_t>(rax))(rcx, rdx); }
// 0x56b232d  nop
// 0x56b232e  test al,al
    { const std::uint64_t _a=(std::uint64_t)((std::uint8_t)rax) & 0xFFULL; const std::uint64_t _b=(std::uint64_t)((std::uint8_t)rax) & 0xFFULL; const std::uint64_t _r=_a&_b; cf=false; of=false; zf=(_r==0); sf=((_r>>7)&1ULL)!=0; }
// 0x56b2330  je short 0x56B22F0
    if (zf) goto L_0x56b22f0;

// 0x56b2332..0x56b2335: basic block
L_0x56b2332:;
// 0x56b2332  mov dil,1
    rdi = (rdi & 0xFFFFFFFFFFFFFF00ULL) | (std::uint64_t)(std::uint8_t)(1);

// 0x56b2335..0x56b234f: basic block
L_0x56b2335:;
// 0x56b2335  mov rcx,[rbp+0x598]
    rcx = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0x598ULL)));
// 0x56b233c  test rcx,rcx
    { const std::uint64_t _a=(std::uint64_t)(rcx) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(rcx) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=_a&_b; cf=false; of=false; zf=(_r==0); sf=((_r>>63)&1ULL)!=0; }
// 0x56b233f  lea r15,[rbp+0x7B8]
    r15 = (std::uint64_t)((std::uint64_t)(rbp + 0x7B8ULL));
// 0x56b2346  mov r12,[rbp+0xA00]
    r12 = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0xA00ULL)));
// 0x56b234d  je short 0x56B238D
    if (zf) goto L_0x56b238d;

// 0x56b234f..0x56b2359: basic block
L_0x56b234f:;
// 0x56b234f  mov rax,[rcx]
    rax = (std::uint64_t)(rd64((std::uint64_t)(rcx)));
// 0x56b2352  lea rdx,[rbp+0x560]
    rdx = (std::uint64_t)((std::uint64_t)(rbp + 0x560ULL));

// 0x56b2359..0x56b236b: basic block
L_0x56b2359:;
// 0x56b2359  cmp rcx,rdx
    { const std::uint64_t _a=(std::uint64_t)(rcx) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(rdx) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=(_a-_b) & 0xFFFFFFFFFFFFFFFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>63)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>63)&1ULL; }
// 0x56b235c  setne dl
    rdx = (rdx & 0xFFFFFFFFFFFFFF00ULL) | (std::uint64_t)(std::uint8_t)(((!zf)?1:0));
// 0x56b235f  mov rax,[rax+0x20]
    rax = (std::uint64_t)(rd64((std::uint64_t)(rax + 0x20ULL)));
// 0x56b2363  call qword ptr [0xF99FFA0]
    { using Fn = std::uint64_t(*)(std::uint64_t, std::uint64_t); rax = reinterpret_cast<Fn>(static_cast<std::uintptr_t>(rax))(rcx, rdx); }
// 0x56b2369  jmp short 0x56B238D
    goto L_0x56b238d;

// 0x56b236b..0x56b2370: basic block
L_0x56b236b:;
// 0x56b236b  nop [rax+rax]

// 0x56b2370..0x56b237a: basic block
L_0x56b2370:;
// 0x56b2370  cmp r8d,2
    { const std::uint64_t _a=(std::uint64_t)((std::uint32_t)r8) & 0xFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(2) & 0xFFFFFFFFULL; const std::uint64_t _r=(_a-_b) & 0xFFFFFFFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>31)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>31)&1ULL; }
// 0x56b2374  ja 0x56B2232
    if ((!cf && !zf)) goto L_0x56b2232;

// 0x56b237a..0x56b237c: basic block
L_0x56b237a:;
// 0x56b237a  jmp short 0x56B23A0
    goto L_0x56b23a0;

// 0x56b237c..0x56b238d: basic block
L_0x56b237c:;
// 0x56b237c  mov dil,1
    rdi = (rdi & 0xFFFFFFFFFFFFFF00ULL) | (std::uint64_t)(std::uint8_t)(1);
// 0x56b237f  lea r15,[rbp+0x7B8]
    r15 = (std::uint64_t)((std::uint64_t)(rbp + 0x7B8ULL));
// 0x56b2386  mov r12,[rbp+0xA00]
    r12 = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0xA00ULL)));

// 0x56b238d..0x56b23a0: basic block
L_0x56b238d:;
// 0x56b238d  cmp dword ptr [rbp+0x964],3
    { const std::uint64_t _a=(std::uint64_t)(rd32((std::uint64_t)(rbp + 0x964ULL))) & 0xFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(3) & 0xFFFFFFFFULL; const std::uint64_t _r=(_a-_b) & 0xFFFFFFFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>31)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>31)&1ULL; }
// 0x56b2394  setb al
    rax = (rax & 0xFFFFFFFFFFFFFF00ULL) | (std::uint64_t)(std::uint8_t)(((cf)?1:0));
// 0x56b2397  test al,dil
    { const std::uint64_t _a=(std::uint64_t)((std::uint8_t)rax) & 0xFFULL; const std::uint64_t _b=(std::uint64_t)((std::uint8_t)rdi) & 0xFFULL; const std::uint64_t _r=_a&_b; cf=false; of=false; zf=(_r==0); sf=((_r>>7)&1ULL)!=0; }
// 0x56b239a  je 0x56B2232
    if (zf) goto L_0x56b2232;

// 0x56b23a0..0x56b23bd: basic block
L_0x56b23a0:;
// 0x56b23a0  mov rax,[rbp+0x958]
    rax = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0x958ULL)));
// 0x56b23a7  mov rax,[rax+8]
    rax = (std::uint64_t)(rd64((std::uint64_t)(rax + 0x8ULL)));
// 0x56b23ab  lea r8,[rax+0x9D0]
    r8 = (std::uint64_t)((std::uint64_t)(rax + 0x9D0ULL));
// 0x56b23b2  mov ecx,[rbp+0x964]
    rcx = (std::uint64_t)(std::uint32_t)(rd32((std::uint64_t)(rbp + 0x964ULL)));
// 0x56b23b8  cmp ecx,1
    { const std::uint64_t _a=(std::uint64_t)((std::uint32_t)rcx) & 0xFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(1) & 0xFFFFFFFFULL; const std::uint64_t _r=(_a-_b) & 0xFFFFFFFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>31)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>31)&1ULL; }
// 0x56b23bb  je short 0x56B23F4
    if (zf) goto L_0x56b23f4;

// 0x56b23bd..0x56b23c1: basic block
L_0x56b23bd:;
// 0x56b23bd  test ecx,ecx
    { const std::uint64_t _a=(std::uint64_t)((std::uint32_t)rcx) & 0xFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)((std::uint32_t)rcx) & 0xFFFFFFFFULL; const std::uint64_t _r=_a&_b; cf=false; of=false; zf=(_r==0); sf=((_r>>31)&1ULL)!=0; }
// 0x56b23bf  jne short 0x56B2427
    if (!zf) goto L_0x56b2427;

// 0x56b23c1..0x56b23f4: basic block
L_0x56b23c1:;
// 0x56b23c1  mov [rbp+0x2B0],rsi
    wr64((std::uint64_t)(rbp + 0x2B0ULL), (std::uint64_t)(rsi));
// 0x56b23c8  mov rax,[rax+0xA78]
    rax = (std::uint64_t)(rd64((std::uint64_t)(rax + 0xA78ULL)));
// 0x56b23cf  mov rdx,[rax]
    rdx = (std::uint64_t)(rd64((std::uint64_t)(rax)));
// 0x56b23d2  add rdx,0x40
    rdx = (std::uint64_t)((rdx + 0x40));
// 0x56b23d6  lea rax,[rbp+0x5A0]
    rax = (std::uint64_t)((std::uint64_t)(rbp + 0x5A0ULL));
// 0x56b23dd  mov [rsp+0x20],rax
    stack20 = (std::uint64_t)(rax);
// 0x56b23e2  lea rcx,[rbp-0x50]
    rcx = (std::uint64_t)((std::uint64_t)(rbp - 0x50ULL));
// 0x56b23e6  lea r9,[rbp+0x2B0]
    r9 = (std::uint64_t)((std::uint64_t)(rbp + 0x2B0ULL));
// 0x56b23ed  call 0x56B57B0
    rax = sub_56b57b0(rcx, rdx, r8, r9, stack20);
// 0x56b23f2  jmp short 0x56B245F
    goto L_0x56b245f;

// 0x56b23f4..0x56b2427: basic block
L_0x56b23f4:;
// 0x56b23f4  mov [rbp+0x2B0],rsi
    wr64((std::uint64_t)(rbp + 0x2B0ULL), (std::uint64_t)(rsi));
// 0x56b23fb  mov rax,[rax+0xA78]
    rax = (std::uint64_t)(rd64((std::uint64_t)(rax + 0xA78ULL)));
// 0x56b2402  mov rdx,[rax]
    rdx = (std::uint64_t)(rd64((std::uint64_t)(rax)));
// 0x56b2405  add rdx,0x40
    rdx = (std::uint64_t)((rdx + 0x40));
// 0x56b2409  lea rax,[rbp+0x5A0]
    rax = (std::uint64_t)((std::uint64_t)(rbp + 0x5A0ULL));
// 0x56b2410  mov [rsp+0x20],rax
    stack20 = (std::uint64_t)(rax);
// 0x56b2415  lea rcx,[rbp-0x50]
    rcx = (std::uint64_t)((std::uint64_t)(rbp - 0x50ULL));
// 0x56b2419  lea r9,[rbp+0x2B0]
    r9 = (std::uint64_t)((std::uint64_t)(rbp + 0x2B0ULL));
// 0x56b2420  call 0x56B5C50
    rax = sub_56b5c50(rcx, rdx, r8, r9, stack20);
// 0x56b2425  jmp short 0x56B245F
    goto L_0x56b245f;

// 0x56b2427..0x56b245f: basic block
L_0x56b2427:;
// 0x56b2427  mov [rbp+0x5A0],rsi
    wr64((std::uint64_t)(rbp + 0x5A0ULL), (std::uint64_t)(rsi));
// 0x56b242e  mov [rbp+0x2B0],r14
    wr64((std::uint64_t)(rbp + 0x2B0ULL), (std::uint64_t)(r14));
// 0x56b2435  mov rax,[rax+0xA78]
    rax = (std::uint64_t)(rd64((std::uint64_t)(rax + 0xA78ULL)));
// 0x56b243c  mov rdx,[rax]
    rdx = (std::uint64_t)(rd64((std::uint64_t)(rax)));
// 0x56b243f  add rdx,0x40
    rdx = (std::uint64_t)((rdx + 0x40));
// 0x56b2443  lea rax,[rbp+0x2B0]
    rax = (std::uint64_t)((std::uint64_t)(rbp + 0x2B0ULL));
// 0x56b244a  mov [rsp+0x20],rax
    stack20 = (std::uint64_t)(rax);
// 0x56b244f  lea rcx,[rbp-0x50]
    rcx = (std::uint64_t)((std::uint64_t)(rbp - 0x50ULL));
// 0x56b2453  lea r9,[rbp+0x5A0]
    r9 = (std::uint64_t)((std::uint64_t)(rbp + 0x5A0ULL));
// 0x56b245a  call 0x56B6100
    rax = sub_56b6100(rcx, rdx, r8, r9, stack20);

// 0x56b245f..0x56b24c5: basic block
L_0x56b245f:;
// 0x56b245f  mov rdi,[rbp-0x38]
    rdi = (std::uint64_t)(rd64((std::uint64_t)(rbp - 0x38ULL)));
// 0x56b2463  mov rsi,[rbp-0x40]
    rsi = (std::uint64_t)(rd64((std::uint64_t)(rbp - 0x40ULL)));
// 0x56b2467  mov rax,[rbp-0x48]
    rax = (std::uint64_t)(rd64((std::uint64_t)(rbp - 0x48ULL)));
// 0x56b246b  mov [rbp+0x8C8],rax
    wr64((std::uint64_t)(rbp + 0x8C8ULL), (std::uint64_t)(rax));
// 0x56b2472  movaps xmm7,[rbp-0x50]
    xmm7 = rd128((std::uint64_t)(rbp - 0x50ULL));
// 0x56b2476  mov rax,rdi
    rax = (std::uint64_t)(rdi);
// 0x56b2479  sub rax,rsi
    rax = (std::uint64_t)((rax - rsi));
// 0x56b247c  mov [rbp+0x950],rax
    wr64((std::uint64_t)(rbp + 0x950ULL), (std::uint64_t)(rax));
// 0x56b2483  mov rcx,rax
    rcx = (std::uint64_t)(rax);
// 0x56b2486  sar rcx,3
    rcx = (std::uint64_t)((std::uint64_t)((std::int64_t)rcx >> 3));
// 0x56b248a  mov rax,0xAAAAAAAAAAAAAAAB
    rax = (std::uint64_t)(0xAAAAAAAAAAAAAAAB);
// 0x56b2494  imul rcx,rax
    rcx = (std::uint64_t)((rcx * rax));
// 0x56b2498  mov [rbp+0x8C0],rcx
    wr64((std::uint64_t)(rbp + 0x8C0ULL), (std::uint64_t)(rcx));
// 0x56b249f  lea rcx,[rbp+0x7F0]
    rcx = (std::uint64_t)((std::uint64_t)(rbp + 0x7F0ULL));
// 0x56b24a6  mov rdx,[rbp+0x8E8]
    rdx = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0x8E8ULL)));
// 0x56b24ad  call 0x76A8A0
    rax = sub_76a8a0(rcx, rdx);
// 0x56b24b2  mov rcx,rsi
    rcx = (std::uint64_t)(rsi);
// 0x56b24b5  mov [rbp+0x8B0],rdi
    wr64((std::uint64_t)(rbp + 0x8B0ULL), (std::uint64_t)(rdi));
// 0x56b24bc  mov [rbp+0x948],rsi
    wr64((std::uint64_t)(rbp + 0x948ULL), (std::uint64_t)(rsi));
// 0x56b24c3  jmp short 0x56B24F5
    goto L_0x56b24f5;

// 0x56b24c5..0x56b24d0: basic block
L_0x56b24c5:;
// 0x56b24c5  nop [rax+rax]

// 0x56b24d0..0x56b24f5: basic block
L_0x56b24d0:;
// 0x56b24d0  lea rax,[r13*2]
    rax = (std::uint64_t)((std::uint64_t)((r13*2)));
// 0x56b24d8  add rax,r13
    rax = (std::uint64_t)((rax + r13));
// 0x56b24db  mov rbx,[rbp+0x940]
    rbx = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0x940ULL)));
// 0x56b24e2  lea rbx,[rbx+rax*8]
    rbx = (std::uint64_t)((std::uint64_t)(rbx + (rax*8)));
// 0x56b24e6  lea rcx,[rbp+0x5A0]
    rcx = (std::uint64_t)((std::uint64_t)(rbp + 0x5A0ULL));
// 0x56b24ed  call 0x655CEA0
    rax = sub_655cea0(rcx);
// 0x56b24f2  mov rcx,rbx
    rcx = (std::uint64_t)(rbx);

// 0x56b24f5..0x56b24fe: basic block
L_0x56b24f5:;
// 0x56b24f5  cmp rcx,rdi
    { const std::uint64_t _a=(std::uint64_t)(rcx) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(rdi) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=(_a-_b) & 0xFFFFFFFFFFFFFFFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>63)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>63)&1ULL; }
// 0x56b24f8  je 0x56B35D0
    if (zf) goto L_0x56b35d0;

// 0x56b24fe..0x56b254f: basic block
L_0x56b24fe:;
// 0x56b24fe  mov r13,rdi
    r13 = (std::uint64_t)(rdi);
// 0x56b2501  sub r13,rcx
    r13 = (std::uint64_t)((r13 - rcx));
// 0x56b2504  sar r13,3
    r13 = (std::uint64_t)((std::uint64_t)((std::int64_t)r13 >> 3));
// 0x56b2508  mov rax,0xAAAAAAAAAAAAAAAB
    rax = (std::uint64_t)(0xAAAAAAAAAAAAAAAB);
// 0x56b2512  imul r13,rax
    r13 = (std::uint64_t)((r13 * rax));
// 0x56b2516  cmp r13,0x200
    { const std::uint64_t _a=(std::uint64_t)(r13) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(0x200) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=(_a-_b) & 0xFFFFFFFFFFFFFFFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>63)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>63)&1ULL; }
// 0x56b251d  mov eax,0x200
    rax = (std::uint64_t)(std::uint32_t)(0x200);
// 0x56b2522  cmovae r13,rax
    if (!cf) { r13 = (std::uint64_t)(rax); }
// 0x56b2526  mov rax,[r14+0x258]
    rax = (std::uint64_t)(rd64((std::uint64_t)(r14 + 0x258ULL)));
// 0x56b252d  mov [rbp+0x5A0],rax
    wr64((std::uint64_t)(rbp + 0x5A0ULL), (std::uint64_t)(rax));
// 0x56b2534  movups [r15-0x210],xmm6
    wr128((std::uint64_t)(r15 - 0x210ULL), xmm6);
// 0x56b253c  mov rax,[r14+0x268]
    rax = (std::uint64_t)(rd64((std::uint64_t)(r14 + 0x268ULL)));
// 0x56b2543  test rax,rax
    { const std::uint64_t _a=(std::uint64_t)(rax) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(rax) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=_a&_b; cf=false; of=false; zf=(_r==0); sf=((_r>>63)&1ULL)!=0; }
// 0x56b2546  mov [rbp+0x940],rcx
    wr64((std::uint64_t)(rbp + 0x940ULL), (std::uint64_t)(rcx));
// 0x56b254d  je short 0x56B2560
    if (zf) goto L_0x56b2560;

// 0x56b254f..0x56b255c: basic block
L_0x56b254f:;
// 0x56b254f  lock inc dword ptr [rax+8]
    { std::uint32_t _v=rd32((std::uint64_t)(rax + 0x8ULL)); _v++; wr32((std::uint64_t)(rax + 0x8ULL),_v); zf=(_v==0); sf=((_v>>31)&1)!=0; of=(_v==0x7FFFFFFF); }
// 0x56b2553  mov rax,[r14+0x268]
    rax = (std::uint64_t)(rd64((std::uint64_t)(r14 + 0x268ULL)));
// 0x56b255a  jmp short 0x56B2562
    goto L_0x56b2562;

// 0x56b255c..0x56b2560: basic block
L_0x56b255c:;
// 0x56b255c  nop [rax]

// 0x56b2560..0x56b2562: basic block
L_0x56b2560:;
// 0x56b2560  xor eax,eax
    rax = (std::uint64_t)(std::uint32_t)(((std::uint32_t)rax ^ (std::uint32_t)rax));

// 0x56b2562..0x56b25bb: basic block
L_0x56b2562:;
// 0x56b2562  mov rcx,[r14+0x260]
    rcx = (std::uint64_t)(rd64((std::uint64_t)(r14 + 0x260ULL)));
// 0x56b2569  mov [rbp+0x5A8],rcx
    wr64((std::uint64_t)(rbp + 0x5A8ULL), (std::uint64_t)(rcx));
// 0x56b2570  mov [rbp+0x5B0],rax
    wr64((std::uint64_t)(rbp + 0x5B0ULL), (std::uint64_t)(rax));
// 0x56b2577  movups [r15-0x200],xmm6
    wr128((std::uint64_t)(r15 - 0x200ULL), xmm6);
// 0x56b257f  mov qword ptr [r15-0x1F0],0
    wr64((std::uint64_t)(r15 - 0x1F0ULL), (std::uint64_t)(0));
// 0x56b258a  mov byte ptr [rbp+0x5D0],1
    wr8((std::uint64_t)(rbp + 0x5D0ULL), (std::uint64_t)(1));
// 0x56b2591  mov byte ptr [rbp+0x600],0
    wr8((std::uint64_t)(rbp + 0x600ULL), (std::uint64_t)(0));
// 0x56b2598  movups [rbp+0x5D8],xmm7
    wr128((std::uint64_t)(rbp + 0x5D8ULL), xmm7);
// 0x56b259f  movups [r15-0x1D0],xmm6
    wr128((std::uint64_t)(r15 - 0x1D0ULL), xmm6);
// 0x56b25a7  mov qword ptr [r15-0x1C0],0
    wr64((std::uint64_t)(r15 - 0x1C0ULL), (std::uint64_t)(0));
// 0x56b25b2  cmp rdi,rsi
    { const std::uint64_t _a=(std::uint64_t)(rdi) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(rsi) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=(_a-_b) & 0xFFFFFFFFFFFFFFFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>63)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>63)&1ULL; }
// 0x56b25b5  je 0x56B267C
    if (zf) goto L_0x56b267c;

// 0x56b25bb..0x56b25d2: basic block
L_0x56b25bb:;
// 0x56b25bb  mov rax,0xAAAAAAAAAAAAAAB
    rax = (std::uint64_t)(0xAAAAAAAAAAAAAAB);
// 0x56b25c5  cmp [rbp+0x8C0],rax
    { const std::uint64_t _a=(std::uint64_t)(rd64((std::uint64_t)(rbp + 0x8C0ULL))) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(rax) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=(_a-_b) & 0xFFFFFFFFFFFFFFFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>63)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>63)&1ULL; }
// 0x56b25cc  jae 0x56B365E
    if (!cf) goto L_0x56b365e;

// 0x56b25d2..0x56b2607: basic block
L_0x56b25d2:;
// 0x56b25d2  mov rax,[rbp+0x8C8]
    rax = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0x8C8ULL)));
// 0x56b25d9  mov rcx,[rax]
    rcx = (std::uint64_t)(rd64((std::uint64_t)(rax)));
// 0x56b25dc  mov r9d,1
    r9 = (std::uint64_t)(std::uint32_t)(1);
// 0x56b25e2  lea rdx,[rbp-0x50]
    rdx = (std::uint64_t)((std::uint64_t)(rbp - 0x50ULL));
// 0x56b25e6  mov r8,[rbp+0x950]
    r8 = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0x950ULL)));
// 0x56b25ed  call 0xA78940
    rax = sub_a78940(rcx, rdx, r8, r9);
// 0x56b25f2  nop
// 0x56b25f3  mov rbx,[rbp-0x40]
    rbx = (std::uint64_t)(rd64((std::uint64_t)(rbp - 0x40ULL)));
// 0x56b25f7  mov rax,[rbp-0x50]
    rax = (std::uint64_t)(rd64((std::uint64_t)(rbp - 0x50ULL)));
// 0x56b25fb  mov rdi,[rbp-0x48]
    rdi = (std::uint64_t)(rd64((std::uint64_t)(rbp - 0x48ULL)));
// 0x56b25ff  mov rsi,[rax]
    rsi = (std::uint64_t)(rd64((std::uint64_t)(rax)));
// 0x56b2602  test rdi,rdi
    { const std::uint64_t _a=(std::uint64_t)(rdi) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(rdi) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=_a&_b; cf=false; of=false; zf=(_r==0); sf=((_r>>63)&1ULL)!=0; }
// 0x56b2605  je short 0x56B2640
    if (zf) goto L_0x56b2640;

// 0x56b2607..0x56b260d: basic block
L_0x56b2607:;
// 0x56b2607  lock dec dword ptr [rdi+8]
    { std::uint32_t _v=rd32((std::uint64_t)(rdi + 0x8ULL)); _v--; wr32((std::uint64_t)(rdi + 0x8ULL),_v); zf=(_v==0); sf=((_v>>31)&1)!=0; of=(_v==0x80000000); }
// 0x56b260b  jne short 0x56B2640
    if (!zf) goto L_0x56b2640;

// 0x56b260d..0x56b2622: basic block
L_0x56b260d:;
// 0x56b260d  mov rax,[rdi]
    rax = (std::uint64_t)(rd64((std::uint64_t)(rdi)));
// 0x56b2610  mov rax,[rax]
    rax = (std::uint64_t)(rd64((std::uint64_t)(rax)));
// 0x56b2613  mov rcx,rdi
    rcx = (std::uint64_t)(rdi);
// 0x56b2616  call qword ptr [0xF99FFA0]
    { using Fn = std::uint64_t(*)(std::uint64_t, std::uint64_t); rax = reinterpret_cast<Fn>(static_cast<std::uintptr_t>(rax))(rcx, rdx); }
// 0x56b261c  lock dec dword ptr [rdi+0xC]
    { std::uint32_t _v=rd32((std::uint64_t)(rdi + 0xCULL)); _v--; wr32((std::uint64_t)(rdi + 0xCULL),_v); zf=(_v==0); sf=((_v>>31)&1)!=0; of=(_v==0x80000000); }
// 0x56b2620  jne short 0x56B2640
    if (!zf) goto L_0x56b2640;

// 0x56b2622..0x56b2640: basic block
L_0x56b2622:;
// 0x56b2622  mov rax,[rdi]
    rax = (std::uint64_t)(rd64((std::uint64_t)(rdi)));
// 0x56b2625  mov rax,[rax+8]
    rax = (std::uint64_t)(rd64((std::uint64_t)(rax + 0x8ULL)));
// 0x56b2629  mov rcx,rdi
    rcx = (std::uint64_t)(rdi);
// 0x56b262c  call qword ptr [0xF99FFA0]
    { using Fn = std::uint64_t(*)(std::uint64_t, std::uint64_t); rax = reinterpret_cast<Fn>(static_cast<std::uintptr_t>(rax))(rcx, rdx); }
// 0x56b2632  nop [rax+rax]

// 0x56b2640..0x56b267c: basic block
L_0x56b2640:;
// 0x56b2640  add rsi,rbx
    rsi = (std::uint64_t)((rsi + rbx));
// 0x56b2643  mov [rbp+0x5E8],rsi
    wr64((std::uint64_t)(rbp + 0x5E8ULL), (std::uint64_t)(rsi));
// 0x56b264a  mov [rbp+0x5F0],rsi
    wr64((std::uint64_t)(rbp + 0x5F0ULL), (std::uint64_t)(rsi));
// 0x56b2651  mov r8,[rbp+0x950]
    r8 = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0x950ULL)));
// 0x56b2658  lea rdi,[rsi+r8]
    rdi = (std::uint64_t)((std::uint64_t)(rsi + r8));
// 0x56b265c  mov [rbp+0x5F8],rdi
    wr64((std::uint64_t)(rbp + 0x5F8ULL), (std::uint64_t)(rdi));
// 0x56b2663  mov rcx,rsi
    rcx = (std::uint64_t)(rsi);
// 0x56b2666  mov rsi,[rbp+0x948]
    rsi = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0x948ULL)));
// 0x56b266d  mov rdx,rsi
    rdx = (std::uint64_t)(rsi);
// 0x56b2670  call 0xEEC6DE0
    rax = sub_eec6de0(rcx, rdx, r8);
// 0x56b2675  mov [rbp+0x5F0],rdi
    wr64((std::uint64_t)(rbp + 0x5F0ULL), (std::uint64_t)(rdi));

// 0x56b267c..0x56b27df: basic block
L_0x56b267c:;
// 0x56b267c  mov rax,[rbp+0x940]
    rax = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0x940ULL)));
// 0x56b2683  sub rax,rsi
    rax = (std::uint64_t)((rax - rsi));
// 0x56b2686  sar rax,3
    rax = (std::uint64_t)((std::uint64_t)((std::int64_t)rax >> 3));
// 0x56b268a  mov rcx,0xAAAAAAAAAAAAAAAB
    rcx = (std::uint64_t)(0xAAAAAAAAAAAAAAAB);
// 0x56b2694  imul rax,rcx
    rax = (std::uint64_t)((rax * rcx));
// 0x56b2698  mov byte ptr [rbp+0x600],1
    wr8((std::uint64_t)(rbp + 0x600ULL), (std::uint64_t)(1));
// 0x56b269f  mov [rbp+0x608],rax
    wr64((std::uint64_t)(rbp + 0x608ULL), (std::uint64_t)(rax));
// 0x56b26a6  movups xmm0,[r14+0x118]
    xmm0 = rd128((std::uint64_t)(r14 + 0x118ULL));
// 0x56b26ae  movups [rbp+0x618],xmm0
    wr128((std::uint64_t)(rbp + 0x618ULL), xmm0);
// 0x56b26b5  movups xmm0,[r14+0x128]
    xmm0 = rd128((std::uint64_t)(r14 + 0x128ULL));
// 0x56b26bd  movups [rbp+0x628],xmm0
    wr128((std::uint64_t)(rbp + 0x628ULL), xmm0);
// 0x56b26c4  movups xmm0,[r14+0x138]
    xmm0 = rd128((std::uint64_t)(r14 + 0x138ULL));
// 0x56b26cc  movups [rbp+0x638],xmm0
    wr128((std::uint64_t)(rbp + 0x638ULL), xmm0);
// 0x56b26d3  movups xmm0,[r14+0x148]
    xmm0 = rd128((std::uint64_t)(r14 + 0x148ULL));
// 0x56b26db  movups [rbp+0x648],xmm0
    wr128((std::uint64_t)(rbp + 0x648ULL), xmm0);
// 0x56b26e2  movups xmm0,[r14+0x158]
    xmm0 = rd128((std::uint64_t)(r14 + 0x158ULL));
// 0x56b26ea  movups [rbp+0x658],xmm0
    wr128((std::uint64_t)(rbp + 0x658ULL), xmm0);
// 0x56b26f1  movups xmm0,[r14+0x168]
    xmm0 = rd128((std::uint64_t)(r14 + 0x168ULL));
// 0x56b26f9  movups [rbp+0x668],xmm0
    wr128((std::uint64_t)(rbp + 0x668ULL), xmm0);
// 0x56b2700  movups xmm0,[r14+0x178]
    xmm0 = rd128((std::uint64_t)(r14 + 0x178ULL));
// 0x56b2708  movups [rbp+0x678],xmm0
    wr128((std::uint64_t)(rbp + 0x678ULL), xmm0);
// 0x56b270f  movups xmm0,[r14+0x188]
    xmm0 = rd128((std::uint64_t)(r14 + 0x188ULL));
// 0x56b2717  movups [rbp+0x688],xmm0
    wr128((std::uint64_t)(rbp + 0x688ULL), xmm0);
// 0x56b271e  lea rcx,[r14+0x198]
    rcx = (std::uint64_t)((std::uint64_t)(r14 + 0x198ULL));
// 0x56b2725  mov eax,[rcx+0x10]
    rax = (std::uint64_t)(std::uint32_t)(rd32((std::uint64_t)(rcx + 0x10ULL)));
// 0x56b2728  mov [r15-0x110],eax
    wr32((std::uint64_t)(r15 - 0x110ULL), (std::uint64_t)((std::uint32_t)rax));
// 0x56b272f  movups xmm0,[rcx]
    xmm0 = rd128((std::uint64_t)(rcx));
// 0x56b2732  movups [r15-0x120],xmm0
    wr128((std::uint64_t)(r15 - 0x120ULL), xmm0);
// 0x56b273a  movups xmm0,[r14+0x1AC]
    xmm0 = rd128((std::uint64_t)(r14 + 0x1ACULL));
// 0x56b2742  movups [rbp+0x6AC],xmm0
    wr128((std::uint64_t)(rbp + 0x6ACULL), xmm0);
// 0x56b2749  movups xmm0,[r14+0x1BC]
    xmm0 = rd128((std::uint64_t)(r14 + 0x1BCULL));
// 0x56b2751  movups [rbp+0x6BC],xmm0
    wr128((std::uint64_t)(rbp + 0x6BCULL), xmm0);
// 0x56b2758  movups xmm0,[r14+0x1CC]
    xmm0 = rd128((std::uint64_t)(r14 + 0x1CCULL));
// 0x56b2760  movups [rbp+0x6CC],xmm0
    wr128((std::uint64_t)(rbp + 0x6CCULL), xmm0);
// 0x56b2767  movups xmm0,[r14+0x1DC]
    xmm0 = rd128((std::uint64_t)(r14 + 0x1DCULL));
// 0x56b276f  movups [rbp+0x6DC],xmm0
    wr128((std::uint64_t)(rbp + 0x6DCULL), xmm0);
// 0x56b2776  movups xmm0,[r14+0x1EC]
    xmm0 = rd128((std::uint64_t)(r14 + 0x1ECULL));
// 0x56b277e  movups [rbp+0x6EC],xmm0
    wr128((std::uint64_t)(rbp + 0x6ECULL), xmm0);
// 0x56b2785  movups xmm0,[r14+0x1FC]
    xmm0 = rd128((std::uint64_t)(r14 + 0x1FCULL));
// 0x56b278d  movups [rbp+0x6FC],xmm0
    wr128((std::uint64_t)(rbp + 0x6FCULL), xmm0);
// 0x56b2794  movups xmm0,[r14+0x20C]
    xmm0 = rd128((std::uint64_t)(r14 + 0x20CULL));
// 0x56b279c  movups [rbp+0x70C],xmm0
    wr128((std::uint64_t)(rbp + 0x70CULL), xmm0);
// 0x56b27a3  movups xmm0,[r14+0x21C]
    xmm0 = rd128((std::uint64_t)(r14 + 0x21CULL));
// 0x56b27ab  movups [rbp+0x71C],xmm0
    wr128((std::uint64_t)(rbp + 0x71CULL), xmm0);
// 0x56b27b2  lea rax,[r14+0x22C]
    rax = (std::uint64_t)((std::uint64_t)(r14 + 0x22CULL));
// 0x56b27b9  movups xmm0,[rax]
    xmm0 = rd128((std::uint64_t)(rax));
// 0x56b27bc  movups [r15-0x8C],xmm0
    wr128((std::uint64_t)(r15 - 0x8CULL), xmm0);
// 0x56b27c4  mov byte ptr [rbp+0x7B4],0
    wr8((std::uint64_t)(rbp + 0x7B4ULL), (std::uint64_t)(0));
// 0x56b27cb  mov rax,[rbp+0x958]
    rax = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0x958ULL)));
// 0x56b27d2  cmp byte ptr [rax+0xA0],1
    { const std::uint64_t _a=(std::uint64_t)(rd8((std::uint64_t)(rax + 0xA0ULL))) & 0xFFULL; const std::uint64_t _b=(std::uint64_t)(1) & 0xFFULL; const std::uint64_t _r=(_a-_b) & 0xFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>7)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>7)&1ULL; }
// 0x56b27d9  jne 0x56B285F
    if (!zf) goto L_0x56b285f;

// 0x56b27df..0x56b280b: basic block
L_0x56b27df:;
// 0x56b27df  mov rax,[rbp+0x8D0]
    rax = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0x8D0ULL)));
// 0x56b27e6  movups xmm0,[rax]
    xmm0 = rd128((std::uint64_t)(rax));
// 0x56b27e9  movups xmm1,[rax+0x10]
    xmm1 = rd128((std::uint64_t)(rax + 0x10ULL));
// 0x56b27ed  movups [r15-0x6C],xmm1
    wr128((std::uint64_t)(r15 - 0x6CULL), xmm1);
// 0x56b27f2  movups [r15-0x7C],xmm0
    wr128((std::uint64_t)(r15 - 0x7CULL), xmm0);
// 0x56b27f7  mov byte ptr [rbp+0x770],0
    wr8((std::uint64_t)(rbp + 0x770ULL), (std::uint64_t)(0));
// 0x56b27fe  mov rax,[rbp+0x958]
    rax = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0x958ULL)));
// 0x56b2805  cmp byte ptr [rax+0x5C],1
    { const std::uint64_t _a=(std::uint64_t)(rd8((std::uint64_t)(rax + 0x5CULL))) & 0xFFULL; const std::uint64_t _b=(std::uint64_t)(1) & 0xFFULL; const std::uint64_t _r=(_a-_b) & 0xFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>7)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>7)&1ULL; }
// 0x56b2809  jne short 0x56B282E
    if (!zf) goto L_0x56b282e;

// 0x56b280b..0x56b282e: basic block
L_0x56b280b:;
// 0x56b280b  mov rcx,[rbp+0x958]
    rcx = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0x958ULL)));
// 0x56b2812  movzx eax,byte ptr [rcx+0x48]
    rax = (std::uint64_t)(std::uint32_t)((std::uint8_t)(rd8((std::uint64_t)(rcx + 0x48ULL))));
// 0x56b2816  mov [rbp+0x75C],al
    wr8((std::uint64_t)(rbp + 0x75CULL), (std::uint64_t)((std::uint8_t)rax));
// 0x56b281c  movups xmm0,[rcx+0x4C]
    xmm0 = rd128((std::uint64_t)(rcx + 0x4CULL));
// 0x56b2820  movaps [rbp+0x760],xmm0
    wr128((std::uint64_t)(rbp + 0x760ULL), xmm0);
// 0x56b2827  mov byte ptr [rbp+0x770],1
    wr8((std::uint64_t)(rbp + 0x770ULL), (std::uint64_t)(1));

// 0x56b282e..0x56b285f: basic block
L_0x56b282e:;
// 0x56b282e  mov rax,[rbp+0x8D8]
    rax = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0x8D8ULL)));
// 0x56b2835  movups xmm0,[rax]
    xmm0 = rd128((std::uint64_t)(rax));
// 0x56b2838  movups xmm1,[rax+0x10]
    xmm1 = rd128((std::uint64_t)(rax + 0x10ULL));
// 0x56b283c  movups xmm2,[rax+0x20]
    xmm2 = rd128((std::uint64_t)(rax + 0x20ULL));
// 0x56b2840  movups xmm3,[rax+0x2E]
    xmm3 = rd128((std::uint64_t)(rax + 0x2EULL));
// 0x56b2844  movups [r15-0x16],xmm3
    wr128((std::uint64_t)(r15 - 0x16ULL), xmm3);
// 0x56b2849  movups [r15-0x24],xmm2
    wr128((std::uint64_t)(r15 - 0x24ULL), xmm2);
// 0x56b284e  movups [r15-0x34],xmm1
    wr128((std::uint64_t)(r15 - 0x34ULL), xmm1);
// 0x56b2853  movups [r15-0x44],xmm0
    wr128((std::uint64_t)(r15 - 0x44ULL), xmm0);
// 0x56b2858  mov byte ptr [rbp+0x7B4],1
    wr8((std::uint64_t)(rbp + 0x7B4ULL), (std::uint64_t)(1));

// 0x56b285f..0x56b28a7: basic block
L_0x56b285f:;
// 0x56b285f  mov rax,[rbp+0x608]
    rax = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0x608ULL)));
// 0x56b2866  add rax,r13
    rax = (std::uint64_t)((rax + r13));
// 0x56b2869  mov [rbp+0x610],rax
    wr64((std::uint64_t)(rbp + 0x610ULL), (std::uint64_t)(rax));
// 0x56b2870  movups [r15+0x10],xmm6
    wr128((std::uint64_t)(r15 + 0x10ULL), xmm6);
// 0x56b2875  movups [r15],xmm6
    wr128((std::uint64_t)(r15), xmm6);
// 0x56b2879  mov qword ptr [rbp+0x7D8],0xF
    wr64((std::uint64_t)(rbp + 0x7D8ULL), (std::uint64_t)(0xF));
// 0x56b2884  mov qword ptr [rbp+0x7E0],0
    wr64((std::uint64_t)(rbp + 0x7E0ULL), (std::uint64_t)(0));
// 0x56b288f  mov rsi,[rbp+0x808]
    rsi = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0x808ULL)));
// 0x56b2896  cmp qword ptr [rbp+0x810],0x10
    { const std::uint64_t _a=(std::uint64_t)(rd64((std::uint64_t)(rbp + 0x810ULL))) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(0x10) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=(_a-_b) & 0xFFFFFFFFFFFFFFFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>63)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>63)&1ULL; }
// 0x56b289e  lea r9,[rbp+0x7F8]
    r9 = (std::uint64_t)((std::uint64_t)(rbp + 0x7F8ULL));
// 0x56b28a5  jb short 0x56B28AE
    if (cf) goto L_0x56b28ae;

// 0x56b28a7..0x56b28ae: basic block
L_0x56b28a7:;
// 0x56b28a7  mov r9,[rbp+0x7F8]
    r9 = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0x7F8ULL)));

// 0x56b28ae..0x56b28b4: basic block
L_0x56b28ae:;
// 0x56b28ae  cmp rsi,0xF
    { const std::uint64_t _a=(std::uint64_t)(rsi) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(0xF) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=(_a-_b) & 0xFFFFFFFFFFFFFFFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>63)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>63)&1ULL; }
// 0x56b28b2  jbe short 0x56B28D0
    if ((cf || zf)) goto L_0x56b28d0;

// 0x56b28b4..0x56b28c6: basic block
L_0x56b28b4:;
// 0x56b28b4  lea rcx,[rbp+0x7C0]
    rcx = (std::uint64_t)((std::uint64_t)(rbp + 0x7C0ULL));
// 0x56b28bb  mov rdx,rsi
    rdx = (std::uint64_t)(rsi);
// 0x56b28be  call 0x9D6D0
    rax = sub_9d6d0(rcx, rdx);
// 0x56b28c3  nop
// 0x56b28c4  jmp short 0x56B28F1
    goto L_0x56b28f1;

// 0x56b28c6..0x56b28d0: basic block
L_0x56b28c6:;
// 0x56b28c6  nop [rax+rax]

// 0x56b28d0..0x56b28f1: basic block
L_0x56b28d0:;
// 0x56b28d0  mov [rbp+0x7D0],rsi
    wr64((std::uint64_t)(rbp + 0x7D0ULL), (std::uint64_t)(rsi));
// 0x56b28d7  lea rcx,[rbp+0x7C0]
    rcx = (std::uint64_t)((std::uint64_t)(rbp + 0x7C0ULL));
// 0x56b28de  mov rdx,r9
    rdx = (std::uint64_t)(r9);
// 0x56b28e1  mov r8,rsi
    r8 = (std::uint64_t)(rsi);
// 0x56b28e4  call 0xEEC6DE0
    rax = sub_eec6de0(rcx, rdx, r8);
// 0x56b28e9  mov byte ptr [rbp+rsi+0x7C0],0
    wr8((std::uint64_t)(rbp + rsi + 0x7C0ULL), (std::uint64_t)(0));

// 0x56b28f1..0x56b290f: basic block
L_0x56b28f1:;
// 0x56b28f1  mov rax,[rbp+0x7F0]
    rax = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0x7F0ULL)));
// 0x56b28f8  mov [rbp+0x7B8],rax
    wr64((std::uint64_t)(rbp + 0x7B8ULL), (std::uint64_t)(rax));
// 0x56b28ff  mov rsi,[r12+0x10]
    rsi = (std::uint64_t)(rd64((std::uint64_t)(r12 + 0x10ULL)));
// 0x56b2904  cmp qword ptr [r12+0x18],0x10
    { const std::uint64_t _a=(std::uint64_t)(rd64((std::uint64_t)(r12 + 0x18ULL))) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(0x10) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=(_a-_b) & 0xFFFFFFFFFFFFFFFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>63)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>63)&1ULL; }
// 0x56b290a  mov r15,r12
    r15 = (std::uint64_t)(r12);
// 0x56b290d  jb short 0x56B2913
    if (cf) goto L_0x56b2913;

// 0x56b290f..0x56b2913: basic block
L_0x56b290f:;
// 0x56b290f  mov r15,[r12]
    r15 = (std::uint64_t)(rd64((std::uint64_t)(r12)));

// 0x56b2913..0x56b2939: basic block
L_0x56b2913:;
// 0x56b2913  movaps [rbp+0x910],xmm6
    wr128((std::uint64_t)(rbp + 0x910ULL), xmm6);
// 0x56b291a  mov qword ptr [rbp+0x920],0
    wr64((std::uint64_t)(rbp + 0x920ULL), (std::uint64_t)(0));
// 0x56b2925  mov qword ptr [rbp+0x928],0xF
    wr64((std::uint64_t)(rbp + 0x928ULL), (std::uint64_t)(0xF));
// 0x56b2930  test rsi,rsi
    { const std::uint64_t _a=(std::uint64_t)(rsi) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(rsi) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=_a&_b; cf=false; of=false; zf=(_r==0); sf=((_r>>63)&1ULL)!=0; }
// 0x56b2933  je 0x56B3639
    if (zf) goto L_0x56b3639;

// 0x56b2939..0x56b2946: basic block
L_0x56b2939:;
// 0x56b2939  movaps [rbp+0x820],xmm6
    wr128((std::uint64_t)(rbp + 0x820ULL), xmm6);
// 0x56b2940  js 0x56B3658
    if (sf) goto L_0x56b3658;

// 0x56b2946..0x56b295d: basic block
L_0x56b2946:;
// 0x56b2946  mov r12d,0xF
    r12 = (std::uint64_t)(std::uint32_t)(0xF);
// 0x56b294c  lea rdi,[rbp+0x820]
    rdi = (std::uint64_t)((std::uint64_t)(rbp + 0x820ULL));
// 0x56b2953  cmp rsi,0x10
    { const std::uint64_t _a=(std::uint64_t)(rsi) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(0x10) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=(_a-_b) & 0xFFFFFFFFFFFFFFFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>63)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>63)&1ULL; }
// 0x56b2957  jb 0x56B29E2
    if (cf) goto L_0x56b29e2;

// 0x56b295d..0x56b2989: basic block
L_0x56b295d:;
// 0x56b295d  mov rdx,rsi
    rdx = (std::uint64_t)(rsi);
// 0x56b2960  or rdx,0xF
    rdx = (std::uint64_t)((rdx | 0xF));
// 0x56b2964  cmp rdx,0x17
    { const std::uint64_t _a=(std::uint64_t)(rdx) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(0x17) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=(_a-_b) & 0xFFFFFFFFFFFFFFFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>63)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>63)&1ULL; }
// 0x56b2968  mov r12d,0x16
    r12 = (std::uint64_t)(std::uint32_t)(0x16);
// 0x56b296e  cmovae r12,rdx
    if (!cf) { r12 = (std::uint64_t)(rdx); }
// 0x56b2972  mov rcx,[0x1233E1A8]
    rcx = (std::uint64_t)(native::gameData<std::uint64_t>(0x1233E1A8ULL));
// 0x56b2979  mov rax,[rcx]
    rax = (std::uint64_t)(rd64((std::uint64_t)(rcx)));
// 0x56b297c  mov rax,[rax+8]
    rax = (std::uint64_t)(rd64((std::uint64_t)(rax + 0x8ULL)));
// 0x56b2980  cmp rdx,0xFFF
    { const std::uint64_t _a=(std::uint64_t)(rdx) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(0xFFF) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=(_a-_b) & 0xFFFFFFFFFFFFFFFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>63)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>63)&1ULL; }
// 0x56b2987  jb short 0x56B29C0
    if (cf) goto L_0x56b29c0;

// 0x56b2989..0x56b29a4: basic block
L_0x56b2989:;
// 0x56b2989  lea rbx,[r12+0x28]
    rbx = (std::uint64_t)((std::uint64_t)(r12 + 0x28ULL));
// 0x56b298e  mov rdx,rbx
    rdx = (std::uint64_t)(rbx);
// 0x56b2991  call qword ptr [0xF99FFA0]
    { using Fn = std::uint64_t(*)(std::uint64_t, std::uint64_t); rax = reinterpret_cast<Fn>(static_cast<std::uintptr_t>(rax))(rcx, rdx); }
// 0x56b2997  nop
// 0x56b2998  mov rdi,rax
    rdi = (std::uint64_t)(rax);
// 0x56b299b  test rax,rax
    { const std::uint64_t _a=(std::uint64_t)(rax) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(rax) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=_a&_b; cf=false; of=false; zf=(_r==0); sf=((_r>>63)&1ULL)!=0; }
// 0x56b299e  je 0x56B35AD
    if (zf) goto L_0x56b35ad;

// 0x56b29a4..0x56b29b5: basic block
L_0x56b29a4:;
// 0x56b29a4  mov rax,rdi
    rax = (std::uint64_t)(rdi);
// 0x56b29a7  add rdi,0x27
    rdi = (std::uint64_t)((rdi + 0x27));
// 0x56b29ab  and rdi,0xFFFFFFFFFFFFFFE0
    rdi = (std::uint64_t)((rdi & 0xFFFFFFFFFFFFFFE0));
// 0x56b29af  mov [rdi-8],rax
    wr64((std::uint64_t)(rdi - 0x8ULL), (std::uint64_t)(rax));
// 0x56b29b3  jmp short 0x56B29DB
    goto L_0x56b29db;

// 0x56b29b5..0x56b29c0: basic block
L_0x56b29b5:;
// 0x56b29b5  nop [rax+rax]

// 0x56b29c0..0x56b29db: basic block
L_0x56b29c0:;
// 0x56b29c0  lea rbx,[r12+1]
    rbx = (std::uint64_t)((std::uint64_t)(r12 + 0x1ULL));
// 0x56b29c5  mov rdx,rbx
    rdx = (std::uint64_t)(rbx);
// 0x56b29c8  call qword ptr [0xF99FFA0]
    { using Fn = std::uint64_t(*)(std::uint64_t, std::uint64_t); rax = reinterpret_cast<Fn>(static_cast<std::uintptr_t>(rax))(rcx, rdx); }
// 0x56b29ce  nop
// 0x56b29cf  mov rdi,rax
    rdi = (std::uint64_t)(rax);
// 0x56b29d2  test rax,rax
    { const std::uint64_t _a=(std::uint64_t)(rax) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(rax) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=_a&_b; cf=false; of=false; zf=(_r==0); sf=((_r>>63)&1ULL)!=0; }
// 0x56b29d5  je 0x56B35BB
    if (zf) goto L_0x56b35bb;

// 0x56b29db..0x56b29e2: basic block
L_0x56b29db:;
// 0x56b29db  mov [rbp+0x820],rdi
    wr64((std::uint64_t)(rbp + 0x820ULL), (std::uint64_t)(rdi));

// 0x56b29e2..0x56b2a2b: basic block
L_0x56b29e2:;
// 0x56b29e2  mov [rbp+0x830],rsi
    wr64((std::uint64_t)(rbp + 0x830ULL), (std::uint64_t)(rsi));
// 0x56b29e9  mov [rbp+0x838],r12
    wr64((std::uint64_t)(rbp + 0x838ULL), (std::uint64_t)(r12));
// 0x56b29f0  mov rcx,rdi
    rcx = (std::uint64_t)(rdi);
// 0x56b29f3  mov rdx,r15
    rdx = (std::uint64_t)(r15);
// 0x56b29f6  mov r8,rsi
    r8 = (std::uint64_t)(rsi);
// 0x56b29f9  call 0xEEC6EC0
    rax = sub_eec6ec0(rcx, rdx, r8);
// 0x56b29fe  mov byte ptr [rdi+rsi],0
    wr8((std::uint64_t)(rdi + rsi), (std::uint64_t)(0));
// 0x56b2a02  mov rax,[rbp+0x928]
    rax = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0x928ULL)));
// 0x56b2a09  cmp rax,0x10
    { const std::uint64_t _a=(std::uint64_t)(rax) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(0x10) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=(_a-_b) & 0xFFFFFFFFFFFFFFFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>63)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>63)&1ULL; }
// 0x56b2a0d  lea r15,[rbp+0x7B8]
    r15 = (std::uint64_t)((std::uint64_t)(rbp + 0x7B8ULL));
// 0x56b2a14  mov r12,[rbp+0xA00]
    r12 = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0xA00ULL)));
// 0x56b2a1b  lea rsi,[rbp+0x518]
    rsi = (std::uint64_t)((std::uint64_t)(rbp + 0x518ULL));
// 0x56b2a22  lea rdi,[rbp+0x288]
    rdi = (std::uint64_t)((std::uint64_t)(rbp + 0x288ULL));
// 0x56b2a29  jb short 0x56B2A63
    if (cf) goto L_0x56b2a63;

// 0x56b2a2b..0x56b2a3f: basic block
L_0x56b2a2b:;
// 0x56b2a2b  mov rcx,[rbp+0x910]
    rcx = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0x910ULL)));
// 0x56b2a32  lea rdx,[rax+1]
    rdx = (std::uint64_t)((std::uint64_t)(rax + 0x1ULL));
// 0x56b2a36  cmp rdx,0x1000
    { const std::uint64_t _a=(std::uint64_t)(rdx) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(0x1000) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=(_a-_b) & 0xFFFFFFFFFFFFFFFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>63)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>63)&1ULL; }
// 0x56b2a3d  jb short 0x56B2A5E
    if (cf) goto L_0x56b2a5e;

// 0x56b2a3f..0x56b2a54: basic block
L_0x56b2a3f:;
// 0x56b2a3f  mov r8,[rcx-8]
    r8 = (std::uint64_t)(rd64((std::uint64_t)(rcx - 0x8ULL)));
// 0x56b2a43  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = (std::uint64_t)((rcx + 0xFFFFFFFFFFFFFFF8));
// 0x56b2a47  sub rcx,r8
    rcx = (std::uint64_t)((rcx - r8));
// 0x56b2a4a  cmp rcx,0x20
    { const std::uint64_t _a=(std::uint64_t)(rcx) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(0x20) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=(_a-_b) & 0xFFFFFFFFFFFFFFFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>63)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>63)&1ULL; }
// 0x56b2a4e  jae 0x56B363E
    if (!cf) goto L_0x56b363e;

// 0x56b2a54..0x56b2a5e: basic block
L_0x56b2a54:;
// 0x56b2a54  add rax,0x28
    rax = (std::uint64_t)((rax + 0x28));
// 0x56b2a58  mov rdx,rax
    rdx = (std::uint64_t)(rax);
// 0x56b2a5b  mov rcx,r8
    rcx = (std::uint64_t)(r8);

// 0x56b2a5e..0x56b2a63: basic block
L_0x56b2a5e:;
// 0x56b2a5e  call 0xE935700
    rax = sub_e935700(rcx, rdx);

// 0x56b2a63..0x56b2b00: basic block
L_0x56b2a63:;
// 0x56b2a63  movaps xmm0,[rbp+0x820]
    xmm0 = rd128((std::uint64_t)(rbp + 0x820ULL));
// 0x56b2a6a  movaps xmm1,[rbp+0x830]
    xmm1 = rd128((std::uint64_t)(rbp + 0x830ULL));
// 0x56b2a71  movaps [rbp+0x900],xmm1
    wr128((std::uint64_t)(rbp + 0x900ULL), xmm1);
// 0x56b2a78  movaps [rbp+0x8F0],xmm0
    wr128((std::uint64_t)(rbp + 0x8F0ULL), xmm0);
// 0x56b2a7f  movaps [rbp+0x2B0],xmm0
    wr128((std::uint64_t)(rbp + 0x2B0ULL), xmm0);
// 0x56b2a86  movaps [rbp+0x2C0],xmm1
    wr128((std::uint64_t)(rbp + 0x2C0ULL), xmm1);
// 0x56b2a8d  mov qword ptr [rbp+0x900],0
    wr64((std::uint64_t)(rbp + 0x900ULL), (std::uint64_t)(0));
// 0x56b2a98  mov qword ptr [rbp+0x908],0xF
    wr64((std::uint64_t)(rbp + 0x908ULL), (std::uint64_t)(0xF));
// 0x56b2aa3  mov byte ptr [rbp+0x8F0],0
    wr8((std::uint64_t)(rbp + 0x8F0ULL), (std::uint64_t)(0));
// 0x56b2aaa  movaps xmm0,[rbp+0x5A0]
    xmm0 = rd128((std::uint64_t)(rbp + 0x5A0ULL));
// 0x56b2ab1  movaps [rbp+0x2D0],xmm0
    wr128((std::uint64_t)(rbp + 0x2D0ULL), xmm0);
// 0x56b2ab8  mov rax,[rbp+0x5B0]
    rax = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0x5B0ULL)));
// 0x56b2abf  mov [rbp+0x2E0],rax
    wr64((std::uint64_t)(rbp + 0x2E0ULL), (std::uint64_t)(rax));
// 0x56b2ac6  movups [r15-0x210],xmm6
    wr128((std::uint64_t)(r15 - 0x210ULL), xmm6);
// 0x56b2ace  movups [rsi-0x230],xmm6
    wr128((std::uint64_t)(rsi - 0x230ULL), xmm6);
// 0x56b2ad5  mov qword ptr [rsi-0x220],0
    wr64((std::uint64_t)(rsi - 0x220ULL), (std::uint64_t)(0));
// 0x56b2ae0  movzx eax,byte ptr [rbp+0x5D0]
    rax = (std::uint64_t)(std::uint32_t)((std::uint8_t)(rd8((std::uint64_t)(rbp + 0x5D0ULL))));
// 0x56b2ae7  movzx ecx,byte ptr [rbp+0x600]
    rcx = (std::uint64_t)(std::uint32_t)((std::uint8_t)(rd8((std::uint64_t)(rbp + 0x600ULL))));
// 0x56b2aee  mov [rbp+0x300],al
    wr8((std::uint64_t)(rbp + 0x300ULL), (std::uint64_t)((std::uint8_t)rax));
// 0x56b2af4  mov byte ptr [rbp+0x330],0
    wr8((std::uint64_t)(rbp + 0x330ULL), (std::uint64_t)(0));
// 0x56b2afb  cmp cl,1
    { const std::uint64_t _a=(std::uint64_t)((std::uint8_t)rcx) & 0xFFULL; const std::uint64_t _b=(std::uint64_t)(1) & 0xFFULL; const std::uint64_t _r=(_a-_b) & 0xFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>7)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>7)&1ULL; }
// 0x56b2afe  jne short 0x56B2B43
    if (!zf) goto L_0x56b2b43;

// 0x56b2b00..0x56b2b43: basic block
L_0x56b2b00:;
// 0x56b2b00  mov rax,[rbp+0x5F8]
    rax = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0x5F8ULL)));
// 0x56b2b07  mov qword ptr [rbp+0x5F8],0
    wr64((std::uint64_t)(rbp + 0x5F8ULL), (std::uint64_t)(0));
// 0x56b2b12  movups xmm0,[rbp+0x5D8]
    xmm0 = rd128((std::uint64_t)(rbp + 0x5D8ULL));
// 0x56b2b19  movups xmm1,[rbp+0x5E8]
    xmm1 = rd128((std::uint64_t)(rbp + 0x5E8ULL));
// 0x56b2b20  movups [rbp+0x308],xmm0
    wr128((std::uint64_t)(rbp + 0x308ULL), xmm0);
// 0x56b2b27  movups [rbp+0x5E8],xmm6
    wr128((std::uint64_t)(rbp + 0x5E8ULL), xmm6);
// 0x56b2b2e  movups [rbp+0x318],xmm1
    wr128((std::uint64_t)(rbp + 0x318ULL), xmm1);
// 0x56b2b35  mov [rbp+0x328],rax
    wr64((std::uint64_t)(rbp + 0x328ULL), (std::uint64_t)(rax));
// 0x56b2b3c  mov byte ptr [rbp+0x330],1
    wr8((std::uint64_t)(rbp + 0x330ULL), (std::uint64_t)(1));

// 0x56b2b43..0x56b2c6d: basic block
L_0x56b2b43:;
// 0x56b2b43  movups xmm0,[r15-0x1B0]
    xmm0 = rd128((std::uint64_t)(r15 - 0x1B0ULL));
// 0x56b2b4b  movups [rsi-0x1E0],xmm0
    wr128((std::uint64_t)(rsi - 0x1E0ULL), xmm0);
// 0x56b2b52  movups xmm0,[rbp+0x618]
    xmm0 = rd128((std::uint64_t)(rbp + 0x618ULL));
// 0x56b2b59  movups xmm1,[rbp+0x628]
    xmm1 = rd128((std::uint64_t)(rbp + 0x628ULL));
// 0x56b2b60  movups xmm2,[rbp+0x638]
    xmm2 = rd128((std::uint64_t)(rbp + 0x638ULL));
// 0x56b2b67  movups xmm3,[rbp+0x648]
    xmm3 = rd128((std::uint64_t)(rbp + 0x648ULL));
// 0x56b2b6e  movups [rbp+0x348],xmm0
    wr128((std::uint64_t)(rbp + 0x348ULL), xmm0);
// 0x56b2b75  movups [rbp+0x358],xmm1
    wr128((std::uint64_t)(rbp + 0x358ULL), xmm1);
// 0x56b2b7c  movups [rbp+0x368],xmm2
    wr128((std::uint64_t)(rbp + 0x368ULL), xmm2);
// 0x56b2b83  movups [rbp+0x378],xmm3
    wr128((std::uint64_t)(rbp + 0x378ULL), xmm3);
// 0x56b2b8a  movups xmm0,[rbp+0x658]
    xmm0 = rd128((std::uint64_t)(rbp + 0x658ULL));
// 0x56b2b91  movups [rbp+0x388],xmm0
    wr128((std::uint64_t)(rbp + 0x388ULL), xmm0);
// 0x56b2b98  movups xmm0,[rbp+0x668]
    xmm0 = rd128((std::uint64_t)(rbp + 0x668ULL));
// 0x56b2b9f  movups [rbp+0x398],xmm0
    wr128((std::uint64_t)(rbp + 0x398ULL), xmm0);
// 0x56b2ba6  movups xmm0,[rbp+0x678]
    xmm0 = rd128((std::uint64_t)(rbp + 0x678ULL));
// 0x56b2bad  movups [rbp+0x3A8],xmm0
    wr128((std::uint64_t)(rbp + 0x3A8ULL), xmm0);
// 0x56b2bb4  movups xmm0,[rbp+0x688]
    xmm0 = rd128((std::uint64_t)(rbp + 0x688ULL));
// 0x56b2bbb  movups [rbp+0x3B8],xmm0
    wr128((std::uint64_t)(rbp + 0x3B8ULL), xmm0);
// 0x56b2bc2  mov eax,[r15-0x110]
    rax = (std::uint64_t)(std::uint32_t)(rd32((std::uint64_t)(r15 - 0x110ULL)));
// 0x56b2bc9  mov [rsi-0x140],eax
    wr32((std::uint64_t)(rsi - 0x140ULL), (std::uint64_t)((std::uint32_t)rax));
// 0x56b2bcf  movups xmm0,[r15-0x120]
    xmm0 = rd128((std::uint64_t)(r15 - 0x120ULL));
// 0x56b2bd7  movups [rsi-0x150],xmm0
    wr128((std::uint64_t)(rsi - 0x150ULL), xmm0);
// 0x56b2bde  movups xmm0,[rbp+0x6AC]
    xmm0 = rd128((std::uint64_t)(rbp + 0x6ACULL));
// 0x56b2be5  movups xmm1,[rbp+0x6BC]
    xmm1 = rd128((std::uint64_t)(rbp + 0x6BCULL));
// 0x56b2bec  movups [rbp+0x3DC],xmm0
    wr128((std::uint64_t)(rbp + 0x3DCULL), xmm0);
// 0x56b2bf3  movups [rbp+0x3EC],xmm1
    wr128((std::uint64_t)(rbp + 0x3ECULL), xmm1);
// 0x56b2bfa  movups xmm0,[rbp+0x6CC]
    xmm0 = rd128((std::uint64_t)(rbp + 0x6CCULL));
// 0x56b2c01  movups [rbp+0x3FC],xmm0
    wr128((std::uint64_t)(rbp + 0x3FCULL), xmm0);
// 0x56b2c08  movups xmm0,[rbp+0x6DC]
    xmm0 = rd128((std::uint64_t)(rbp + 0x6DCULL));
// 0x56b2c0f  movups [rbp+0x40C],xmm0
    wr128((std::uint64_t)(rbp + 0x40CULL), xmm0);
// 0x56b2c16  movups xmm0,[rbp+0x6EC]
    xmm0 = rd128((std::uint64_t)(rbp + 0x6ECULL));
// 0x56b2c1d  movups [rbp+0x41C],xmm0
    wr128((std::uint64_t)(rbp + 0x41CULL), xmm0);
// 0x56b2c24  movups xmm0,[rbp+0x6FC]
    xmm0 = rd128((std::uint64_t)(rbp + 0x6FCULL));
// 0x56b2c2b  movups [rbp+0x42C],xmm0
    wr128((std::uint64_t)(rbp + 0x42CULL), xmm0);
// 0x56b2c32  movups xmm0,[rbp+0x70C]
    xmm0 = rd128((std::uint64_t)(rbp + 0x70CULL));
// 0x56b2c39  movups [rbp+0x43C],xmm0
    wr128((std::uint64_t)(rbp + 0x43CULL), xmm0);
// 0x56b2c40  movups xmm0,[rbp+0x71C]
    xmm0 = rd128((std::uint64_t)(rbp + 0x71CULL));
// 0x56b2c47  movups [rbp+0x44C],xmm0
    wr128((std::uint64_t)(rbp + 0x44CULL), xmm0);
// 0x56b2c4e  movups xmm0,[r15-0x8C]
    xmm0 = rd128((std::uint64_t)(r15 - 0x8CULL));
// 0x56b2c56  movups [rsi-0xBC],xmm0
    wr128((std::uint64_t)(rsi - 0xBCULL), xmm0);
// 0x56b2c5d  mov byte ptr [rbp+0x4E4],0
    wr8((std::uint64_t)(rbp + 0x4E4ULL), (std::uint64_t)(0));
// 0x56b2c64  cmp byte ptr [rbp+0x7B4],1
    { const std::uint64_t _a=(std::uint64_t)(rd8((std::uint64_t)(rbp + 0x7B4ULL))) & 0xFFULL; const std::uint64_t _b=(std::uint64_t)(1) & 0xFFULL; const std::uint64_t _r=(_a-_b) & 0xFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>7)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>7)&1ULL; }
// 0x56b2c6b  jne short 0x56B2CE2
    if (!zf) goto L_0x56b2ce2;

// 0x56b2c6d..0x56b2c95: basic block
L_0x56b2c6d:;
// 0x56b2c6d  movups xmm0,[r15-0x7C]
    xmm0 = rd128((std::uint64_t)(r15 - 0x7CULL));
// 0x56b2c72  movups xmm1,[r15-0x6C]
    xmm1 = rd128((std::uint64_t)(r15 - 0x6CULL));
// 0x56b2c77  movups [rsi-0x9C],xmm1
    wr128((std::uint64_t)(rsi - 0x9CULL), xmm1);
// 0x56b2c7e  movups [rsi-0xAC],xmm0
    wr128((std::uint64_t)(rsi - 0xACULL), xmm0);
// 0x56b2c85  mov byte ptr [rbp+0x4A0],0
    wr8((std::uint64_t)(rbp + 0x4A0ULL), (std::uint64_t)(0));
// 0x56b2c8c  cmp byte ptr [rbp+0x770],1
    { const std::uint64_t _a=(std::uint64_t)(rd8((std::uint64_t)(rbp + 0x770ULL))) & 0xFFULL; const std::uint64_t _b=(std::uint64_t)(1) & 0xFFULL; const std::uint64_t _r=(_a-_b) & 0xFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>7)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>7)&1ULL; }
// 0x56b2c93  jne short 0x56B2CB7
    if (!zf) goto L_0x56b2cb7;

// 0x56b2c95..0x56b2cb7: basic block
L_0x56b2c95:;
// 0x56b2c95  movzx eax,byte ptr [rbp+0x75C]
    rax = (std::uint64_t)(std::uint32_t)((std::uint8_t)(rd8((std::uint64_t)(rbp + 0x75CULL))));
// 0x56b2c9c  mov [rbp+0x48C],al
    wr8((std::uint64_t)(rbp + 0x48CULL), (std::uint64_t)((std::uint8_t)rax));
// 0x56b2ca2  movaps xmm0,[rbp+0x760]
    xmm0 = rd128((std::uint64_t)(rbp + 0x760ULL));
// 0x56b2ca9  movaps [rbp+0x490],xmm0
    wr128((std::uint64_t)(rbp + 0x490ULL), xmm0);
// 0x56b2cb0  mov byte ptr [rbp+0x4A0],1
    wr8((std::uint64_t)(rbp + 0x4A0ULL), (std::uint64_t)(1));

// 0x56b2cb7..0x56b2ce2: basic block
L_0x56b2cb7:;
// 0x56b2cb7  movups xmm0,[r15-0x44]
    xmm0 = rd128((std::uint64_t)(r15 - 0x44ULL));
// 0x56b2cbc  movups xmm1,[r15-0x34]
    xmm1 = rd128((std::uint64_t)(r15 - 0x34ULL));
// 0x56b2cc1  movups xmm2,[r15-0x24]
    xmm2 = rd128((std::uint64_t)(r15 - 0x24ULL));
// 0x56b2cc6  movups xmm3,[r15-0x16]
    xmm3 = rd128((std::uint64_t)(r15 - 0x16ULL));
// 0x56b2ccb  movups [rsi-0x46],xmm3
    wr128((std::uint64_t)(rsi - 0x46ULL), xmm3);
// 0x56b2ccf  movups [rsi-0x54],xmm2
    wr128((std::uint64_t)(rsi - 0x54ULL), xmm2);
// 0x56b2cd3  movups [rsi-0x64],xmm1
    wr128((std::uint64_t)(rsi - 0x64ULL), xmm1);
// 0x56b2cd7  movups [rsi-0x74],xmm0
    wr128((std::uint64_t)(rsi - 0x74ULL), xmm0);
// 0x56b2cdb  mov byte ptr [rbp+0x4E4],1
    wr8((std::uint64_t)(rbp + 0x4E4ULL), (std::uint64_t)(1));

// 0x56b2ce2..0x56b2ea1: basic block
L_0x56b2ce2:;
// 0x56b2ce2  mov qword ptr [rbp+0x510],0
    wr64((std::uint64_t)(rbp + 0x510ULL), (std::uint64_t)(0));
// 0x56b2ced  lea rax,[rbp+0x7C0]
    rax = (std::uint64_t)((std::uint64_t)(rbp + 0x7C0ULL));
// 0x56b2cf4  movups xmm0,[rax]
    xmm0 = rd128((std::uint64_t)(rax));
// 0x56b2cf7  movups xmm1,[rax+0x10]
    xmm1 = rd128((std::uint64_t)(rax + 0x10ULL));
// 0x56b2cfb  movups [rsi-0x18],xmm1
    wr128((std::uint64_t)(rsi - 0x18ULL), xmm1);
// 0x56b2cff  movups [rsi-0x28],xmm0
    wr128((std::uint64_t)(rsi - 0x28ULL), xmm0);
// 0x56b2d03  mov qword ptr [rbp+0x7D0],0
    wr64((std::uint64_t)(rbp + 0x7D0ULL), (std::uint64_t)(0));
// 0x56b2d0e  mov qword ptr [rbp+0x7D8],0xF
    wr64((std::uint64_t)(rbp + 0x7D8ULL), (std::uint64_t)(0xF));
// 0x56b2d19  mov byte ptr [rbp+0x7C0],0
    wr8((std::uint64_t)(rbp + 0x7C0ULL), (std::uint64_t)(0));
// 0x56b2d20  mov rax,[rbp+0x7B8]
    rax = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0x7B8ULL)));
// 0x56b2d27  mov [rbp+0x4E8],rax
    wr64((std::uint64_t)(rbp + 0x4E8ULL), (std::uint64_t)(rax));
// 0x56b2d2e  lea rax,[0xF25C1C0]
    rax = (std::uint64_t)((native::imageBase() + 0xF25C1C0ULL));
// 0x56b2d35  mov [rbp+0x518],rax
    wr64((std::uint64_t)(rbp + 0x518ULL), (std::uint64_t)(rax));
// 0x56b2d3c  mov [rbp+0x550],rsi
    wr64((std::uint64_t)(rbp + 0x550ULL), (std::uint64_t)(rsi));
// 0x56b2d43  lea rcx,[rbp+0x880]
    rcx = (std::uint64_t)((std::uint64_t)(rbp + 0x880ULL));
// 0x56b2d4a  mov rdx,r12
    rdx = (std::uint64_t)(r12);
// 0x56b2d4d  call 0x76A8A0
    rax = sub_76a8a0(rcx, rdx);
// 0x56b2d52  nop
// 0x56b2d53  mov rax,[rbp+0x880]
    rax = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0x880ULL)));
// 0x56b2d5a  mov rcx,[rbp+0x888]
    rcx = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0x888ULL)));
// 0x56b2d61  mov rdx,[rbp+0x8A0]
    rdx = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0x8A0ULL)));
// 0x56b2d68  mov qword ptr [rbp+0x8A0],0xF
    wr64((std::uint64_t)(rbp + 0x8A0ULL), (std::uint64_t)(0xF));
// 0x56b2d73  mov byte ptr [rbp+0x888],0
    wr8((std::uint64_t)(rbp + 0x888ULL), (std::uint64_t)(0));
// 0x56b2d7a  mov qword ptr [rbp+0x938],0
    wr64((std::uint64_t)(rbp + 0x938ULL), (std::uint64_t)(0));
// 0x56b2d85  mov [rbp+0x918],rcx
    wr64((std::uint64_t)(rbp + 0x918ULL), (std::uint64_t)(rcx));
// 0x56b2d8c  mov [rbp+0x910],rax
    wr64((std::uint64_t)(rbp + 0x910ULL), (std::uint64_t)(rax));
// 0x56b2d93  mov qword ptr [rbp+0x928],0
    wr64((std::uint64_t)(rbp + 0x928ULL), (std::uint64_t)(0));
// 0x56b2d9e  mov qword ptr [rbp+0x930],0xF
    wr64((std::uint64_t)(rbp + 0x930ULL), (std::uint64_t)(0xF));
// 0x56b2da9  mov byte ptr [rbp+0x918],0
    wr8((std::uint64_t)(rbp + 0x918ULL), (std::uint64_t)(0));
// 0x56b2db0  mov r8,[rbp+0xA18]
    r8 = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0xA18ULL)));
// 0x56b2db7  movups xmm0,[r8]
    xmm0 = rd128((std::uint64_t)(r8));
// 0x56b2dbb  lea r10,[rbp+0x850]
    r10 = (std::uint64_t)((std::uint64_t)(rbp + 0x850ULL));
// 0x56b2dc2  movups [r10],xmm0
    wr128((std::uint64_t)(r10), xmm0);
// 0x56b2dc6  mov r9,[rbp+0xA10]
    r9 = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0xA10ULL)));
// 0x56b2dcd  mov r8,[r9+0x10]
    r8 = (std::uint64_t)(rd64((std::uint64_t)(r9 + 0x10ULL)));
// 0x56b2dd1  mov [r10+0x20],r8
    wr64((std::uint64_t)(r10 + 0x20ULL), (std::uint64_t)(r8));
// 0x56b2dd5  movups xmm0,[r9]
    xmm0 = rd128((std::uint64_t)(r9));
// 0x56b2dd9  movups [r10+0x10],xmm0
    wr128((std::uint64_t)(r10 + 0x10ULL), xmm0);
// 0x56b2dde  mov qword ptr [rbp+0x848],0
    wr64((std::uint64_t)(rbp + 0x848ULL), (std::uint64_t)(0));
// 0x56b2de9  mov [rbp+0x828],rcx
    wr64((std::uint64_t)(rbp + 0x828ULL), (std::uint64_t)(rcx));
// 0x56b2df0  movups xmm0,[rbp+0x890]
    xmm0 = rd128((std::uint64_t)(rbp + 0x890ULL));
// 0x56b2df7  mov rcx,[rbp+0x890]
    rcx = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0x890ULL)));
// 0x56b2dfe  mov qword ptr [rbp+0x898],0
    wr64((std::uint64_t)(rbp + 0x898ULL), (std::uint64_t)(0));
// 0x56b2e09  mov [rbp+0x920],rcx
    wr64((std::uint64_t)(rbp + 0x920ULL), (std::uint64_t)(rcx));
// 0x56b2e10  movups [rbp+0x830],xmm0
    wr128((std::uint64_t)(rbp + 0x830ULL), xmm0);
// 0x56b2e17  mov [rbp+0x840],rdx
    wr64((std::uint64_t)(rbp + 0x840ULL), (std::uint64_t)(rdx));
// 0x56b2e1e  mov [rbp+0x820],rax
    wr64((std::uint64_t)(rbp + 0x820ULL), (std::uint64_t)(rax));
// 0x56b2e25  movaps xmm0,[rbp+0x2B0]
    xmm0 = rd128((std::uint64_t)(rbp + 0x2B0ULL));
// 0x56b2e2c  movaps xmm1,[rbp+0x2C0]
    xmm1 = rd128((std::uint64_t)(rbp + 0x2C0ULL));
// 0x56b2e33  movaps [rbp-0x50],xmm0
    wr128((std::uint64_t)(rbp - 0x50ULL), xmm0);
// 0x56b2e37  movaps [rbp-0x40],xmm1
    wr128((std::uint64_t)(rbp - 0x40ULL), xmm1);
// 0x56b2e3b  mov qword ptr [rbp+0x2C0],0
    wr64((std::uint64_t)(rbp + 0x2C0ULL), (std::uint64_t)(0));
// 0x56b2e46  mov qword ptr [rbp+0x2C8],0xF
    wr64((std::uint64_t)(rbp + 0x2C8ULL), (std::uint64_t)(0xF));
// 0x56b2e51  mov byte ptr [rbp+0x2B0],0
    wr8((std::uint64_t)(rbp + 0x2B0ULL), (std::uint64_t)(0));
// 0x56b2e58  movaps xmm0,[rbp+0x2D0]
    xmm0 = rd128((std::uint64_t)(rbp + 0x2D0ULL));
// 0x56b2e5f  movaps [rbp-0x30],xmm0
    wr128((std::uint64_t)(rbp - 0x30ULL), xmm0);
// 0x56b2e63  mov rax,[rbp+0x2E0]
    rax = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0x2E0ULL)));
// 0x56b2e6a  mov [rbp-0x20],rax
    wr64((std::uint64_t)(rbp - 0x20ULL), (std::uint64_t)(rax));
// 0x56b2e6e  movups [rsi-0x240],xmm6
    wr128((std::uint64_t)(rsi - 0x240ULL), xmm6);
// 0x56b2e75  movups [rdi-0x2A0],xmm6
    wr128((std::uint64_t)(rdi - 0x2A0ULL), xmm6);
// 0x56b2e7c  mov qword ptr [rdi-0x290],0
    wr64((std::uint64_t)(rdi - 0x290ULL), (std::uint64_t)(0));
// 0x56b2e87  movzx eax,byte ptr [rbp+0x300]
    rax = (std::uint64_t)(std::uint32_t)((std::uint8_t)(rd8((std::uint64_t)(rbp + 0x300ULL))));
// 0x56b2e8e  movzx ecx,byte ptr [rbp+0x330]
    rcx = (std::uint64_t)(std::uint32_t)((std::uint8_t)(rd8((std::uint64_t)(rbp + 0x330ULL))));
// 0x56b2e95  mov [rbp],al
    wr8((std::uint64_t)(rbp), (std::uint64_t)((std::uint8_t)rax));
// 0x56b2e98  mov byte ptr [rbp+0x30],0
    wr8((std::uint64_t)(rbp + 0x30ULL), (std::uint64_t)(0));
// 0x56b2e9c  cmp cl,1
    { const std::uint64_t _a=(std::uint64_t)((std::uint8_t)rcx) & 0xFFULL; const std::uint64_t _b=(std::uint64_t)(1) & 0xFFULL; const std::uint64_t _r=(_a-_b) & 0xFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>7)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>7)&1ULL; }
// 0x56b2e9f  jne short 0x56B2ED8
    if (!zf) goto L_0x56b2ed8;

// 0x56b2ea1..0x56b2ed8: basic block
L_0x56b2ea1:;
// 0x56b2ea1  mov rax,[rbp+0x328]
    rax = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0x328ULL)));
// 0x56b2ea8  mov qword ptr [rbp+0x328],0
    wr64((std::uint64_t)(rbp + 0x328ULL), (std::uint64_t)(0));
// 0x56b2eb3  movups xmm0,[rbp+0x308]
    xmm0 = rd128((std::uint64_t)(rbp + 0x308ULL));
// 0x56b2eba  movups xmm1,[rbp+0x318]
    xmm1 = rd128((std::uint64_t)(rbp + 0x318ULL));
// 0x56b2ec1  movups [rbp+8],xmm0
    wr128((std::uint64_t)(rbp + 0x8ULL), xmm0);
// 0x56b2ec5  movups [rbp+0x318],xmm6
    wr128((std::uint64_t)(rbp + 0x318ULL), xmm6);
// 0x56b2ecc  movups [rbp+0x18],xmm1
    wr128((std::uint64_t)(rbp + 0x18ULL), xmm1);
// 0x56b2ed0  mov [rbp+0x28],rax
    wr64((std::uint64_t)(rbp + 0x28ULL), (std::uint64_t)(rax));
// 0x56b2ed4  mov byte ptr [rbp+0x30],1
    wr8((std::uint64_t)(rbp + 0x30ULL), (std::uint64_t)(1));

// 0x56b2ed8..0x56b2ff6: basic block
L_0x56b2ed8:;
// 0x56b2ed8  movups xmm0,[rsi-0x1E0]
    xmm0 = rd128((std::uint64_t)(rsi - 0x1E0ULL));
// 0x56b2edf  movups [rdi-0x250],xmm0
    wr128((std::uint64_t)(rdi - 0x250ULL), xmm0);
// 0x56b2ee6  movups xmm0,[rbp+0x348]
    xmm0 = rd128((std::uint64_t)(rbp + 0x348ULL));
// 0x56b2eed  movups xmm1,[rbp+0x358]
    xmm1 = rd128((std::uint64_t)(rbp + 0x358ULL));
// 0x56b2ef4  movups xmm2,[rbp+0x368]
    xmm2 = rd128((std::uint64_t)(rbp + 0x368ULL));
// 0x56b2efb  movups xmm3,[rbp+0x378]
    xmm3 = rd128((std::uint64_t)(rbp + 0x378ULL));
// 0x56b2f02  movups [rbp+0x48],xmm0
    wr128((std::uint64_t)(rbp + 0x48ULL), xmm0);
// 0x56b2f06  movups [rbp+0x58],xmm1
    wr128((std::uint64_t)(rbp + 0x58ULL), xmm1);
// 0x56b2f0a  movups [rbp+0x68],xmm2
    wr128((std::uint64_t)(rbp + 0x68ULL), xmm2);
// 0x56b2f0e  movups [rbp+0x78],xmm3
    wr128((std::uint64_t)(rbp + 0x78ULL), xmm3);
// 0x56b2f12  movups xmm0,[rbp+0x388]
    xmm0 = rd128((std::uint64_t)(rbp + 0x388ULL));
// 0x56b2f19  movups [rbp+0x88],xmm0
    wr128((std::uint64_t)(rbp + 0x88ULL), xmm0);
// 0x56b2f20  movups xmm0,[rbp+0x398]
    xmm0 = rd128((std::uint64_t)(rbp + 0x398ULL));
// 0x56b2f27  movups [rbp+0x98],xmm0
    wr128((std::uint64_t)(rbp + 0x98ULL), xmm0);
// 0x56b2f2e  movups xmm0,[rbp+0x3A8]
    xmm0 = rd128((std::uint64_t)(rbp + 0x3A8ULL));
// 0x56b2f35  movups [rbp+0xA8],xmm0
    wr128((std::uint64_t)(rbp + 0xA8ULL), xmm0);
// 0x56b2f3c  movups xmm0,[rbp+0x3B8]
    xmm0 = rd128((std::uint64_t)(rbp + 0x3B8ULL));
// 0x56b2f43  movups [rbp+0xB8],xmm0
    wr128((std::uint64_t)(rbp + 0xB8ULL), xmm0);
// 0x56b2f4a  mov eax,[rsi-0x140]
    rax = (std::uint64_t)(std::uint32_t)(rd32((std::uint64_t)(rsi - 0x140ULL)));
// 0x56b2f50  mov [rdi-0x1B0],eax
    wr32((std::uint64_t)(rdi - 0x1B0ULL), (std::uint64_t)((std::uint32_t)rax));
// 0x56b2f56  movups xmm0,[rsi-0x150]
    xmm0 = rd128((std::uint64_t)(rsi - 0x150ULL));
// 0x56b2f5d  movups [rdi-0x1C0],xmm0
    wr128((std::uint64_t)(rdi - 0x1C0ULL), xmm0);
// 0x56b2f64  movups xmm0,[rbp+0x3DC]
    xmm0 = rd128((std::uint64_t)(rbp + 0x3DCULL));
// 0x56b2f6b  movups xmm1,[rbp+0x3EC]
    xmm1 = rd128((std::uint64_t)(rbp + 0x3ECULL));
// 0x56b2f72  movups [rbp+0xDC],xmm0
    wr128((std::uint64_t)(rbp + 0xDCULL), xmm0);
// 0x56b2f79  movups [rbp+0xEC],xmm1
    wr128((std::uint64_t)(rbp + 0xECULL), xmm1);
// 0x56b2f80  movups xmm0,[rbp+0x3FC]
    xmm0 = rd128((std::uint64_t)(rbp + 0x3FCULL));
// 0x56b2f87  movups [rbp+0xFC],xmm0
    wr128((std::uint64_t)(rbp + 0xFCULL), xmm0);
// 0x56b2f8e  movups xmm0,[rbp+0x40C]
    xmm0 = rd128((std::uint64_t)(rbp + 0x40CULL));
// 0x56b2f95  movups [rbp+0x10C],xmm0
    wr128((std::uint64_t)(rbp + 0x10CULL), xmm0);
// 0x56b2f9c  movups xmm0,[rbp+0x41C]
    xmm0 = rd128((std::uint64_t)(rbp + 0x41CULL));
// 0x56b2fa3  movups [rbp+0x11C],xmm0
    wr128((std::uint64_t)(rbp + 0x11CULL), xmm0);
// 0x56b2faa  movups xmm0,[rbp+0x42C]
    xmm0 = rd128((std::uint64_t)(rbp + 0x42CULL));
// 0x56b2fb1  movups [rbp+0x12C],xmm0
    wr128((std::uint64_t)(rbp + 0x12CULL), xmm0);
// 0x56b2fb8  movups xmm0,[rbp+0x43C]
    xmm0 = rd128((std::uint64_t)(rbp + 0x43CULL));
// 0x56b2fbf  movups [rbp+0x13C],xmm0
    wr128((std::uint64_t)(rbp + 0x13CULL), xmm0);
// 0x56b2fc6  movups xmm0,[rbp+0x44C]
    xmm0 = rd128((std::uint64_t)(rbp + 0x44CULL));
// 0x56b2fcd  movups [rbp+0x14C],xmm0
    wr128((std::uint64_t)(rbp + 0x14CULL), xmm0);
// 0x56b2fd4  movups xmm0,[rsi-0xBC]
    xmm0 = rd128((std::uint64_t)(rsi - 0xBCULL));
// 0x56b2fdb  movups [rdi-0x12C],xmm0
    wr128((std::uint64_t)(rdi - 0x12CULL), xmm0);
// 0x56b2fe2  mov byte ptr [rbp+0x1E4],0
    wr8((std::uint64_t)(rbp + 0x1E4ULL), (std::uint64_t)(0));
// 0x56b2fe9  cmp byte ptr [rbp+0x4E4],1
    { const std::uint64_t _a=(std::uint64_t)(rd8((std::uint64_t)(rbp + 0x4E4ULL))) & 0xFFULL; const std::uint64_t _b=(std::uint64_t)(1) & 0xFFULL; const std::uint64_t _r=(_a-_b) & 0xFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>7)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>7)&1ULL; }
// 0x56b2ff0  jne 0x56B3077
    if (!zf) goto L_0x56b3077;

// 0x56b2ff6..0x56b3022: basic block
L_0x56b2ff6:;
// 0x56b2ff6  movups xmm0,[rsi-0xAC]
    xmm0 = rd128((std::uint64_t)(rsi - 0xACULL));
// 0x56b2ffd  movups xmm1,[rsi-0x9C]
    xmm1 = rd128((std::uint64_t)(rsi - 0x9CULL));
// 0x56b3004  movups [rdi-0x10C],xmm1
    wr128((std::uint64_t)(rdi - 0x10CULL), xmm1);
// 0x56b300b  movups [rdi-0x11C],xmm0
    wr128((std::uint64_t)(rdi - 0x11CULL), xmm0);
// 0x56b3012  mov byte ptr [rbp+0x1A0],0
    wr8((std::uint64_t)(rbp + 0x1A0ULL), (std::uint64_t)(0));
// 0x56b3019  cmp byte ptr [rbp+0x4A0],1
    { const std::uint64_t _a=(std::uint64_t)(rd8((std::uint64_t)(rbp + 0x4A0ULL))) & 0xFFULL; const std::uint64_t _b=(std::uint64_t)(1) & 0xFFULL; const std::uint64_t _r=(_a-_b) & 0xFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>7)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>7)&1ULL; }
// 0x56b3020  jne short 0x56B3044
    if (!zf) goto L_0x56b3044;

// 0x56b3022..0x56b3044: basic block
L_0x56b3022:;
// 0x56b3022  movzx eax,byte ptr [rbp+0x48C]
    rax = (std::uint64_t)(std::uint32_t)((std::uint8_t)(rd8((std::uint64_t)(rbp + 0x48CULL))));
// 0x56b3029  mov [rbp+0x18C],al
    wr8((std::uint64_t)(rbp + 0x18CULL), (std::uint64_t)((std::uint8_t)rax));
// 0x56b302f  movaps xmm0,[rbp+0x490]
    xmm0 = rd128((std::uint64_t)(rbp + 0x490ULL));
// 0x56b3036  movaps [rbp+0x190],xmm0
    wr128((std::uint64_t)(rbp + 0x190ULL), xmm0);
// 0x56b303d  mov byte ptr [rbp+0x1A0],1
    wr8((std::uint64_t)(rbp + 0x1A0ULL), (std::uint64_t)(1));

// 0x56b3044..0x56b3077: basic block
L_0x56b3044:;
// 0x56b3044  movups xmm0,[rsi-0x74]
    xmm0 = rd128((std::uint64_t)(rsi - 0x74ULL));
// 0x56b3048  movups xmm1,[rsi-0x64]
    xmm1 = rd128((std::uint64_t)(rsi - 0x64ULL));
// 0x56b304c  movups xmm2,[rsi-0x54]
    xmm2 = rd128((std::uint64_t)(rsi - 0x54ULL));
// 0x56b3050  movups xmm3,[rsi-0x46]
    xmm3 = rd128((std::uint64_t)(rsi - 0x46ULL));
// 0x56b3054  movups [rdi-0xB6],xmm3
    wr128((std::uint64_t)(rdi - 0xB6ULL), xmm3);
// 0x56b305b  movups [rdi-0xC4],xmm2
    wr128((std::uint64_t)(rdi - 0xC4ULL), xmm2);
// 0x56b3062  movups [rdi-0xD4],xmm1
    wr128((std::uint64_t)(rdi - 0xD4ULL), xmm1);
// 0x56b3069  movups [rdi-0xE4],xmm0
    wr128((std::uint64_t)(rdi - 0xE4ULL), xmm0);
// 0x56b3070  mov byte ptr [rbp+0x1E4],1
    wr8((std::uint64_t)(rbp + 0x1E4ULL), (std::uint64_t)(1));

// 0x56b3077..0x56b30da: basic block
L_0x56b3077:;
// 0x56b3077  mov qword ptr [rbp+0x210],0
    wr64((std::uint64_t)(rbp + 0x210ULL), (std::uint64_t)(0));
// 0x56b3082  movups xmm0,[rsi-0x28]
    xmm0 = rd128((std::uint64_t)(rsi - 0x28ULL));
// 0x56b3086  movups xmm1,[rsi-0x18]
    xmm1 = rd128((std::uint64_t)(rsi - 0x18ULL));
// 0x56b308a  movups [rdi-0x88],xmm1
    wr128((std::uint64_t)(rdi - 0x88ULL), xmm1);
// 0x56b3091  movups [rdi-0x98],xmm0
    wr128((std::uint64_t)(rdi - 0x98ULL), xmm0);
// 0x56b3098  mov qword ptr [rbp+0x500],0
    wr64((std::uint64_t)(rbp + 0x500ULL), (std::uint64_t)(0));
// 0x56b30a3  mov qword ptr [rbp+0x508],0xF
    wr64((std::uint64_t)(rbp + 0x508ULL), (std::uint64_t)(0xF));
// 0x56b30ae  mov byte ptr [rbp+0x4F0],0
    wr8((std::uint64_t)(rbp + 0x4F0ULL), (std::uint64_t)(0));
// 0x56b30b5  mov rax,[rbp+0x4E8]
    rax = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0x4E8ULL)));
// 0x56b30bc  mov rcx,[rbp+0x550]
    rcx = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0x550ULL)));
// 0x56b30c3  mov [rbp+0x1E8],rax
    wr64((std::uint64_t)(rbp + 0x1E8ULL), (std::uint64_t)(rax));
// 0x56b30ca  mov qword ptr [rbp+0x250],0
    wr64((std::uint64_t)(rbp + 0x250ULL), (std::uint64_t)(0));
// 0x56b30d5  test rcx,rcx
    { const std::uint64_t _a=(std::uint64_t)(rcx) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(rcx) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=_a&_b; cf=false; of=false; zf=(_r==0); sf=((_r>>63)&1ULL)!=0; }
// 0x56b30d8  je short 0x56B3135
    if (zf) goto L_0x56b3135;

// 0x56b30da..0x56b30df: basic block
L_0x56b30da:;
// 0x56b30da  cmp rcx,rsi
    { const std::uint64_t _a=(std::uint64_t)(rcx) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(rsi) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=(_a-_b) & 0xFFFFFFFFFFFFFFFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>63)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>63)&1ULL; }
// 0x56b30dd  je short 0x56B30F0
    if (zf) goto L_0x56b30f0;

// 0x56b30df..0x56b30e8: basic block
L_0x56b30df:;
// 0x56b30df  mov [rbp+0x250],rcx
    wr64((std::uint64_t)(rbp + 0x250ULL), (std::uint64_t)(rcx));
// 0x56b30e6  jmp short 0x56B312A
    goto L_0x56b312a;

// 0x56b30e8..0x56b30f0: basic block
L_0x56b30e8:;
// 0x56b30e8  nop [rax+rax]

// 0x56b30f0..0x56b3117: basic block
L_0x56b30f0:;
// 0x56b30f0  mov rax,[rcx]
    rax = (std::uint64_t)(rd64((std::uint64_t)(rcx)));
// 0x56b30f3  mov rax,[rax+8]
    rax = (std::uint64_t)(rd64((std::uint64_t)(rax + 0x8ULL)));
// 0x56b30f7  lea rdx,[rbp+0x218]
    rdx = (std::uint64_t)((std::uint64_t)(rbp + 0x218ULL));
// 0x56b30fe  call qword ptr [0xF99FFA0]
    { using Fn = std::uint64_t(*)(std::uint64_t, std::uint64_t); rax = reinterpret_cast<Fn>(static_cast<std::uintptr_t>(rax))(rcx, rdx); }
// 0x56b3104  mov [rbp+0x250],rax
    wr64((std::uint64_t)(rbp + 0x250ULL), (std::uint64_t)(rax));
// 0x56b310b  mov rcx,[rbp+0x550]
    rcx = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0x550ULL)));
// 0x56b3112  test rcx,rcx
    { const std::uint64_t _a=(std::uint64_t)(rcx) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(rcx) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=_a&_b; cf=false; of=false; zf=(_r==0); sf=((_r>>63)&1ULL)!=0; }
// 0x56b3115  je short 0x56B3135
    if (zf) goto L_0x56b3135;

// 0x56b3117..0x56b312a: basic block
L_0x56b3117:;
// 0x56b3117  cmp rcx,rsi
    { const std::uint64_t _a=(std::uint64_t)(rcx) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(rsi) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=(_a-_b) & 0xFFFFFFFFFFFFFFFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>63)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>63)&1ULL; }
// 0x56b311a  setne dl
    rdx = (rdx & 0xFFFFFFFFFFFFFF00ULL) | (std::uint64_t)(std::uint8_t)(((!zf)?1:0));
// 0x56b311d  mov rax,[rcx]
    rax = (std::uint64_t)(rd64((std::uint64_t)(rcx)));
// 0x56b3120  mov rax,[rax+0x20]
    rax = (std::uint64_t)(rd64((std::uint64_t)(rax + 0x20ULL)));
// 0x56b3124  call qword ptr [0xF99FFA0]
    { using Fn = std::uint64_t(*)(std::uint64_t, std::uint64_t); rax = reinterpret_cast<Fn>(static_cast<std::uintptr_t>(rax))(rcx, rdx); }

// 0x56b312a..0x56b3135: basic block
L_0x56b312a:;
// 0x56b312a  mov qword ptr [rbp+0x550],0
    wr64((std::uint64_t)(rbp + 0x550ULL), (std::uint64_t)(0));

// 0x56b3135..0x56b31b9: basic block
L_0x56b3135:;
// 0x56b3135  mov qword ptr [rbp+0x280],0
    wr64((std::uint64_t)(rbp + 0x280ULL), (std::uint64_t)(0));
// 0x56b3140  lea rcx,[rbp+0x850]
    rcx = (std::uint64_t)((std::uint64_t)(rbp + 0x850ULL));
// 0x56b3147  movups xmm0,[rcx-0x28]
    xmm0 = rd128((std::uint64_t)(rcx - 0x28ULL));
// 0x56b314b  movups xmm1,[rcx-0x18]
    xmm1 = rd128((std::uint64_t)(rcx - 0x18ULL));
// 0x56b314f  movups [rdi-0x18],xmm1
    wr128((std::uint64_t)(rdi - 0x18ULL), xmm1);
// 0x56b3153  movups [rdi-0x28],xmm0
    wr128((std::uint64_t)(rdi - 0x28ULL), xmm0);
// 0x56b3157  mov qword ptr [rbp+0x838],0
    wr64((std::uint64_t)(rbp + 0x838ULL), (std::uint64_t)(0));
// 0x56b3162  mov qword ptr [rbp+0x840],0xF
    wr64((std::uint64_t)(rbp + 0x840ULL), (std::uint64_t)(0xF));
// 0x56b316d  mov byte ptr [rbp+0x828],0
    wr8((std::uint64_t)(rbp + 0x828ULL), (std::uint64_t)(0));
// 0x56b3174  mov rax,[rbp+0x820]
    rax = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0x820ULL)));
// 0x56b317b  mov [rbp+0x258],rax
    wr64((std::uint64_t)(rbp + 0x258ULL), (std::uint64_t)(rax));
// 0x56b3182  movups xmm0,[rcx]
    xmm0 = rd128((std::uint64_t)(rcx));
// 0x56b3185  movups [rdi],xmm0
    wr128((std::uint64_t)(rdi), xmm0);
// 0x56b3188  mov rax,[rcx+0x20]
    rax = (std::uint64_t)(rd64((std::uint64_t)(rcx + 0x20ULL)));
// 0x56b318c  mov [rdi+0x20],rax
    wr64((std::uint64_t)(rdi + 0x20ULL), (std::uint64_t)(rax));
// 0x56b3190  movups xmm0,[rcx+0x10]
    xmm0 = rd128((std::uint64_t)(rcx + 0x10ULL));
// 0x56b3194  movups [rdi+0x10],xmm0
    wr128((std::uint64_t)(rdi + 0x10ULL), xmm0);
// 0x56b3198  mov rcx,[rbp+0x8B8]
    rcx = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0x8B8ULL)));
// 0x56b319f  lea rdx,[rbp-0x50]
    rdx = (std::uint64_t)((std::uint64_t)(rbp - 0x50ULL));
// 0x56b31a3  xor r8d,r8d
    r8 = (std::uint64_t)(std::uint32_t)(((std::uint32_t)r8 ^ (std::uint32_t)r8));
// 0x56b31a6  call 0x568B0D0
    rax = sub_568b0d0(rcx, rdx, r8);
// 0x56b31ab  nop
// 0x56b31ac  mov rax,[rbp+0x278]
    rax = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0x278ULL)));
// 0x56b31b3  cmp rax,0x10
    { const std::uint64_t _a=(std::uint64_t)(rax) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(0x10) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=(_a-_b) & 0xFFFFFFFFFFFFFFFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>63)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>63)&1ULL; }
// 0x56b31b7  jb short 0x56B31F1
    if (cf) goto L_0x56b31f1;

// 0x56b31b9..0x56b31cd: basic block
L_0x56b31b9:;
// 0x56b31b9  mov rcx,[rbp+0x260]
    rcx = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0x260ULL)));
// 0x56b31c0  lea rdx,[rax+1]
    rdx = (std::uint64_t)((std::uint64_t)(rax + 0x1ULL));
// 0x56b31c4  cmp rdx,0x1000
    { const std::uint64_t _a=(std::uint64_t)(rdx) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(0x1000) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=(_a-_b) & 0xFFFFFFFFFFFFFFFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>63)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>63)&1ULL; }
// 0x56b31cb  jb short 0x56B31EC
    if (cf) goto L_0x56b31ec;

// 0x56b31cd..0x56b31e2: basic block
L_0x56b31cd:;
// 0x56b31cd  mov r8,[rcx-8]
    r8 = (std::uint64_t)(rd64((std::uint64_t)(rcx - 0x8ULL)));
// 0x56b31d1  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = (std::uint64_t)((rcx + 0xFFFFFFFFFFFFFFF8));
// 0x56b31d5  sub rcx,r8
    rcx = (std::uint64_t)((rcx - r8));
// 0x56b31d8  cmp rcx,0x20
    { const std::uint64_t _a=(std::uint64_t)(rcx) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(0x20) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=(_a-_b) & 0xFFFFFFFFFFFFFFFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>63)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>63)&1ULL; }
// 0x56b31dc  jae 0x56B363E
    if (!cf) goto L_0x56b363e;

// 0x56b31e2..0x56b31ec: basic block
L_0x56b31e2:;
// 0x56b31e2  add rax,0x28
    rax = (std::uint64_t)((rax + 0x28));
// 0x56b31e6  mov rdx,rax
    rdx = (std::uint64_t)(rax);
// 0x56b31e9  mov rcx,r8
    rcx = (std::uint64_t)(r8);

// 0x56b31ec..0x56b31f1: basic block
L_0x56b31ec:;
// 0x56b31ec  call 0xE935700
    rax = sub_e935700(rcx, rdx);

// 0x56b31f1..0x56b321a: basic block
L_0x56b31f1:;
// 0x56b31f1  mov qword ptr [rbp+0x270],0
    wr64((std::uint64_t)(rbp + 0x270ULL), (std::uint64_t)(0));
// 0x56b31fc  mov qword ptr [rbp+0x278],0xF
    wr64((std::uint64_t)(rbp + 0x278ULL), (std::uint64_t)(0xF));
// 0x56b3207  mov byte ptr [rbp+0x260],0
    wr8((std::uint64_t)(rbp + 0x260ULL), (std::uint64_t)(0));
// 0x56b320e  mov rcx,[rbp+0x250]
    rcx = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0x250ULL)));
// 0x56b3215  test rcx,rcx
    { const std::uint64_t _a=(std::uint64_t)(rcx) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(rcx) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=_a&_b; cf=false; of=false; zf=(_r==0); sf=((_r>>63)&1ULL)!=0; }
// 0x56b3218  je short 0x56B323F
    if (zf) goto L_0x56b323f;

// 0x56b321a..0x56b323f: basic block
L_0x56b321a:;
// 0x56b321a  lea rax,[rbp+0x218]
    rax = (std::uint64_t)((std::uint64_t)(rbp + 0x218ULL));
// 0x56b3221  cmp rcx,rax
    { const std::uint64_t _a=(std::uint64_t)(rcx) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(rax) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=(_a-_b) & 0xFFFFFFFFFFFFFFFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>63)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>63)&1ULL; }
// 0x56b3224  setne dl
    rdx = (rdx & 0xFFFFFFFFFFFFFF00ULL) | (std::uint64_t)(std::uint8_t)(((!zf)?1:0));
// 0x56b3227  mov rax,[rcx]
    rax = (std::uint64_t)(rd64((std::uint64_t)(rcx)));
// 0x56b322a  mov rax,[rax+0x20]
    rax = (std::uint64_t)(rd64((std::uint64_t)(rax + 0x20ULL)));
// 0x56b322e  call qword ptr [0xF99FFA0]
    { using Fn = std::uint64_t(*)(std::uint64_t, std::uint64_t); rax = reinterpret_cast<Fn>(static_cast<std::uintptr_t>(rax))(rcx, rdx); }
// 0x56b3234  mov qword ptr [rbp+0x250],0
    wr64((std::uint64_t)(rbp + 0x250ULL), (std::uint64_t)(0));

// 0x56b323f..0x56b324c: basic block
L_0x56b323f:;
// 0x56b323f  mov rax,[rbp+0x208]
    rax = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0x208ULL)));
// 0x56b3246  cmp rax,0x10
    { const std::uint64_t _a=(std::uint64_t)(rax) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(0x10) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=(_a-_b) & 0xFFFFFFFFFFFFFFFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>63)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>63)&1ULL; }
// 0x56b324a  jb short 0x56B3284
    if (cf) goto L_0x56b3284;

// 0x56b324c..0x56b3260: basic block
L_0x56b324c:;
// 0x56b324c  mov rcx,[rbp+0x1F0]
    rcx = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0x1F0ULL)));
// 0x56b3253  lea rdx,[rax+1]
    rdx = (std::uint64_t)((std::uint64_t)(rax + 0x1ULL));
// 0x56b3257  cmp rdx,0x1000
    { const std::uint64_t _a=(std::uint64_t)(rdx) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(0x1000) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=(_a-_b) & 0xFFFFFFFFFFFFFFFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>63)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>63)&1ULL; }
// 0x56b325e  jb short 0x56B327F
    if (cf) goto L_0x56b327f;

// 0x56b3260..0x56b3275: basic block
L_0x56b3260:;
// 0x56b3260  mov r8,[rcx-8]
    r8 = (std::uint64_t)(rd64((std::uint64_t)(rcx - 0x8ULL)));
// 0x56b3264  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = (std::uint64_t)((rcx + 0xFFFFFFFFFFFFFFF8));
// 0x56b3268  sub rcx,r8
    rcx = (std::uint64_t)((rcx - r8));
// 0x56b326b  cmp rcx,0x20
    { const std::uint64_t _a=(std::uint64_t)(rcx) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(0x20) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=(_a-_b) & 0xFFFFFFFFFFFFFFFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>63)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>63)&1ULL; }
// 0x56b326f  jae 0x56B363E
    if (!cf) goto L_0x56b363e;

// 0x56b3275..0x56b327f: basic block
L_0x56b3275:;
// 0x56b3275  add rax,0x28
    rax = (std::uint64_t)((rax + 0x28));
// 0x56b3279  mov rdx,rax
    rdx = (std::uint64_t)(rax);
// 0x56b327c  mov rcx,r8
    rcx = (std::uint64_t)(r8);

// 0x56b327f..0x56b3284: basic block
L_0x56b327f:;
// 0x56b327f  call 0xE935700
    rax = sub_e935700(rcx, rdx);

// 0x56b3284..0x56b32a7: basic block
L_0x56b3284:;
// 0x56b3284  mov qword ptr [rbp+0x200],0
    wr64((std::uint64_t)(rbp + 0x200ULL), (std::uint64_t)(0));
// 0x56b328f  mov qword ptr [rbp+0x208],0xF
    wr64((std::uint64_t)(rbp + 0x208ULL), (std::uint64_t)(0xF));
// 0x56b329a  mov byte ptr [rbp+0x1F0],0
    wr8((std::uint64_t)(rbp + 0x1F0ULL), (std::uint64_t)(0));
// 0x56b32a1  cmp byte ptr [rbp+0x30],1
    { const std::uint64_t _a=(std::uint64_t)(rd8((std::uint64_t)(rbp + 0x30ULL))) & 0xFFULL; const std::uint64_t _b=(std::uint64_t)(1) & 0xFFULL; const std::uint64_t _r=(_a-_b) & 0xFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>7)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>7)&1ULL; }
// 0x56b32a5  jne short 0x56B32C0
    if (!zf) goto L_0x56b32c0;

// 0x56b32a7..0x56b32ae: basic block
L_0x56b32a7:;
// 0x56b32a7  cmp qword ptr [rbp+0x18],0
    { const std::uint64_t _a=(std::uint64_t)(rd64((std::uint64_t)(rbp + 0x18ULL))) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(0) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=(_a-_b) & 0xFFFFFFFFFFFFFFFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>63)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>63)&1ULL; }
// 0x56b32ac  je short 0x56B32C0
    if (zf) goto L_0x56b32c0;

// 0x56b32ae..0x56b32c0: basic block
L_0x56b32ae:;
// 0x56b32ae  movups [rdi-0x270],xmm6
    wr128((std::uint64_t)(rdi - 0x270ULL), xmm6);
// 0x56b32b5  mov qword ptr [rdi-0x260],0
    wr64((std::uint64_t)(rdi - 0x260ULL), (std::uint64_t)(0));

// 0x56b32c0..0x56b32da: basic block
L_0x56b32c0:;
// 0x56b32c0  lea rcx,[rbp-0x30]
    rcx = (std::uint64_t)((std::uint64_t)(rbp - 0x30ULL));
// 0x56b32c4  call 0x655CEA0
    rax = sub_655cea0(rcx);
// 0x56b32c9  mov rax,[rbp-0x38]
    rax = (std::uint64_t)(rd64((std::uint64_t)(rbp - 0x38ULL)));
// 0x56b32cd  cmp rax,0x10
    { const std::uint64_t _a=(std::uint64_t)(rax) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(0x10) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=(_a-_b) & 0xFFFFFFFFFFFFFFFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>63)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>63)&1ULL; }
// 0x56b32d1  mov rdi,[rbp+0x8B0]
    rdi = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0x8B0ULL)));
// 0x56b32d8  jb short 0x56B330F
    if (cf) goto L_0x56b330f;

// 0x56b32da..0x56b32eb: basic block
L_0x56b32da:;
// 0x56b32da  mov rcx,[rbp-0x50]
    rcx = (std::uint64_t)(rd64((std::uint64_t)(rbp - 0x50ULL)));
// 0x56b32de  lea rdx,[rax+1]
    rdx = (std::uint64_t)((std::uint64_t)(rax + 0x1ULL));
// 0x56b32e2  cmp rdx,0x1000
    { const std::uint64_t _a=(std::uint64_t)(rdx) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(0x1000) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=(_a-_b) & 0xFFFFFFFFFFFFFFFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>63)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>63)&1ULL; }
// 0x56b32e9  jb short 0x56B330A
    if (cf) goto L_0x56b330a;

// 0x56b32eb..0x56b3300: basic block
L_0x56b32eb:;
// 0x56b32eb  mov r8,[rcx-8]
    r8 = (std::uint64_t)(rd64((std::uint64_t)(rcx - 0x8ULL)));
// 0x56b32ef  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = (std::uint64_t)((rcx + 0xFFFFFFFFFFFFFFF8));
// 0x56b32f3  sub rcx,r8
    rcx = (std::uint64_t)((rcx - r8));
// 0x56b32f6  cmp rcx,0x20
    { const std::uint64_t _a=(std::uint64_t)(rcx) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(0x20) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=(_a-_b) & 0xFFFFFFFFFFFFFFFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>63)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>63)&1ULL; }
// 0x56b32fa  jae 0x56B363E
    if (!cf) goto L_0x56b363e;

// 0x56b3300..0x56b330a: basic block
L_0x56b3300:;
// 0x56b3300  add rax,0x28
    rax = (std::uint64_t)((rax + 0x28));
// 0x56b3304  mov rdx,rax
    rdx = (std::uint64_t)(rax);
// 0x56b3307  mov rcx,r8
    rcx = (std::uint64_t)(r8);

// 0x56b330a..0x56b330f: basic block
L_0x56b330a:;
// 0x56b330a  call 0xE935700
    rax = sub_e935700(rcx, rdx);

// 0x56b330f..0x56b3330: basic block
L_0x56b330f:;
// 0x56b330f  mov qword ptr [rbp-0x40],0
    wr64((std::uint64_t)(rbp - 0x40ULL), (std::uint64_t)(0));
// 0x56b3317  mov qword ptr [rbp-0x38],0xF
    wr64((std::uint64_t)(rbp - 0x38ULL), (std::uint64_t)(0xF));
// 0x56b331f  mov byte ptr [rbp-0x50],0
    wr8((std::uint64_t)(rbp - 0x50ULL), (std::uint64_t)(0));
// 0x56b3323  mov rax,[rbp+0x930]
    rax = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0x930ULL)));
// 0x56b332a  cmp rax,0x10
    { const std::uint64_t _a=(std::uint64_t)(rax) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(0x10) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=(_a-_b) & 0xFFFFFFFFFFFFFFFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>63)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>63)&1ULL; }
// 0x56b332e  jb short 0x56B3368
    if (cf) goto L_0x56b3368;

// 0x56b3330..0x56b3344: basic block
L_0x56b3330:;
// 0x56b3330  mov rcx,[rbp+0x918]
    rcx = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0x918ULL)));
// 0x56b3337  lea rdx,[rax+1]
    rdx = (std::uint64_t)((std::uint64_t)(rax + 0x1ULL));
// 0x56b333b  cmp rdx,0x1000
    { const std::uint64_t _a=(std::uint64_t)(rdx) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(0x1000) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=(_a-_b) & 0xFFFFFFFFFFFFFFFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>63)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>63)&1ULL; }
// 0x56b3342  jb short 0x56B3363
    if (cf) goto L_0x56b3363;

// 0x56b3344..0x56b3359: basic block
L_0x56b3344:;
// 0x56b3344  mov r8,[rcx-8]
    r8 = (std::uint64_t)(rd64((std::uint64_t)(rcx - 0x8ULL)));
// 0x56b3348  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = (std::uint64_t)((rcx + 0xFFFFFFFFFFFFFFF8));
// 0x56b334c  sub rcx,r8
    rcx = (std::uint64_t)((rcx - r8));
// 0x56b334f  cmp rcx,0x20
    { const std::uint64_t _a=(std::uint64_t)(rcx) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(0x20) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=(_a-_b) & 0xFFFFFFFFFFFFFFFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>63)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>63)&1ULL; }
// 0x56b3353  jae 0x56B363E
    if (!cf) goto L_0x56b363e;

// 0x56b3359..0x56b3363: basic block
L_0x56b3359:;
// 0x56b3359  add rax,0x28
    rax = (std::uint64_t)((rax + 0x28));
// 0x56b335d  mov rdx,rax
    rdx = (std::uint64_t)(rax);
// 0x56b3360  mov rcx,r8
    rcx = (std::uint64_t)(r8);

// 0x56b3363..0x56b3368: basic block
L_0x56b3363:;
// 0x56b3363  call 0xE935700
    rax = sub_e935700(rcx, rdx);

// 0x56b3368..0x56b3375: basic block
L_0x56b3368:;
// 0x56b3368  mov rax,[rbp+0x8A0]
    rax = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0x8A0ULL)));
// 0x56b336f  cmp rax,0x10
    { const std::uint64_t _a=(std::uint64_t)(rax) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(0x10) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=(_a-_b) & 0xFFFFFFFFFFFFFFFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>63)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>63)&1ULL; }
// 0x56b3373  jb short 0x56B33AD
    if (cf) goto L_0x56b33ad;

// 0x56b3375..0x56b3389: basic block
L_0x56b3375:;
// 0x56b3375  mov rcx,[rbp+0x888]
    rcx = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0x888ULL)));
// 0x56b337c  lea rdx,[rax+1]
    rdx = (std::uint64_t)((std::uint64_t)(rax + 0x1ULL));
// 0x56b3380  cmp rdx,0x1000
    { const std::uint64_t _a=(std::uint64_t)(rdx) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(0x1000) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=(_a-_b) & 0xFFFFFFFFFFFFFFFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>63)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>63)&1ULL; }
// 0x56b3387  jb short 0x56B33A8
    if (cf) goto L_0x56b33a8;

// 0x56b3389..0x56b339e: basic block
L_0x56b3389:;
// 0x56b3389  mov r8,[rcx-8]
    r8 = (std::uint64_t)(rd64((std::uint64_t)(rcx - 0x8ULL)));
// 0x56b338d  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = (std::uint64_t)((rcx + 0xFFFFFFFFFFFFFFF8));
// 0x56b3391  sub rcx,r8
    rcx = (std::uint64_t)((rcx - r8));
// 0x56b3394  cmp rcx,0x20
    { const std::uint64_t _a=(std::uint64_t)(rcx) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(0x20) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=(_a-_b) & 0xFFFFFFFFFFFFFFFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>63)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>63)&1ULL; }
// 0x56b3398  jae 0x56B363E
    if (!cf) goto L_0x56b363e;

// 0x56b339e..0x56b33a8: basic block
L_0x56b339e:;
// 0x56b339e  add rax,0x28
    rax = (std::uint64_t)((rax + 0x28));
// 0x56b33a2  mov rdx,rax
    rdx = (std::uint64_t)(rax);
// 0x56b33a5  mov rcx,r8
    rcx = (std::uint64_t)(r8);

// 0x56b33a8..0x56b33ad: basic block
L_0x56b33a8:;
// 0x56b33a8  call 0xE935700
    rax = sub_e935700(rcx, rdx);

// 0x56b33ad..0x56b33b9: basic block
L_0x56b33ad:;
// 0x56b33ad  mov rcx,[rbp+0x550]
    rcx = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0x550ULL)));
// 0x56b33b4  test rcx,rcx
    { const std::uint64_t _a=(std::uint64_t)(rcx) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(rcx) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=_a&_b; cf=false; of=false; zf=(_r==0); sf=((_r>>63)&1ULL)!=0; }
// 0x56b33b7  je short 0x56B33D7
    if (zf) goto L_0x56b33d7;

// 0x56b33b9..0x56b33d7: basic block
L_0x56b33b9:;
// 0x56b33b9  cmp rcx,rsi
    { const std::uint64_t _a=(std::uint64_t)(rcx) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(rsi) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=(_a-_b) & 0xFFFFFFFFFFFFFFFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>63)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>63)&1ULL; }
// 0x56b33bc  setne dl
    rdx = (rdx & 0xFFFFFFFFFFFFFF00ULL) | (std::uint64_t)(std::uint8_t)(((!zf)?1:0));
// 0x56b33bf  mov rax,[rcx]
    rax = (std::uint64_t)(rd64((std::uint64_t)(rcx)));
// 0x56b33c2  mov rax,[rax+0x20]
    rax = (std::uint64_t)(rd64((std::uint64_t)(rax + 0x20ULL)));
// 0x56b33c6  call qword ptr [0xF99FFA0]
    { using Fn = std::uint64_t(*)(std::uint64_t, std::uint64_t); rax = reinterpret_cast<Fn>(static_cast<std::uintptr_t>(rax))(rcx, rdx); }
// 0x56b33cc  mov qword ptr [rbp+0x550],0
    wr64((std::uint64_t)(rbp + 0x550ULL), (std::uint64_t)(0));

// 0x56b33d7..0x56b33e4: basic block
L_0x56b33d7:;
// 0x56b33d7  mov rax,[rbp+0x508]
    rax = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0x508ULL)));
// 0x56b33de  cmp rax,0x10
    { const std::uint64_t _a=(std::uint64_t)(rax) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(0x10) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=(_a-_b) & 0xFFFFFFFFFFFFFFFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>63)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>63)&1ULL; }
// 0x56b33e2  jb short 0x56B341C
    if (cf) goto L_0x56b341c;

// 0x56b33e4..0x56b33f8: basic block
L_0x56b33e4:;
// 0x56b33e4  mov rcx,[rbp+0x4F0]
    rcx = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0x4F0ULL)));
// 0x56b33eb  lea rdx,[rax+1]
    rdx = (std::uint64_t)((std::uint64_t)(rax + 0x1ULL));
// 0x56b33ef  cmp rdx,0x1000
    { const std::uint64_t _a=(std::uint64_t)(rdx) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(0x1000) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=(_a-_b) & 0xFFFFFFFFFFFFFFFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>63)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>63)&1ULL; }
// 0x56b33f6  jb short 0x56B3417
    if (cf) goto L_0x56b3417;

// 0x56b33f8..0x56b340d: basic block
L_0x56b33f8:;
// 0x56b33f8  mov r8,[rcx-8]
    r8 = (std::uint64_t)(rd64((std::uint64_t)(rcx - 0x8ULL)));
// 0x56b33fc  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = (std::uint64_t)((rcx + 0xFFFFFFFFFFFFFFF8));
// 0x56b3400  sub rcx,r8
    rcx = (std::uint64_t)((rcx - r8));
// 0x56b3403  cmp rcx,0x20
    { const std::uint64_t _a=(std::uint64_t)(rcx) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(0x20) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=(_a-_b) & 0xFFFFFFFFFFFFFFFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>63)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>63)&1ULL; }
// 0x56b3407  jae 0x56B363E
    if (!cf) goto L_0x56b363e;

// 0x56b340d..0x56b3417: basic block
L_0x56b340d:;
// 0x56b340d  add rax,0x28
    rax = (std::uint64_t)((rax + 0x28));
// 0x56b3411  mov rdx,rax
    rdx = (std::uint64_t)(rax);
// 0x56b3414  mov rcx,r8
    rcx = (std::uint64_t)(r8);

// 0x56b3417..0x56b341c: basic block
L_0x56b3417:;
// 0x56b3417  call 0xE935700
    rax = sub_e935700(rcx, rdx);

// 0x56b341c..0x56b3442: basic block
L_0x56b341c:;
// 0x56b341c  mov qword ptr [rbp+0x500],0
    wr64((std::uint64_t)(rbp + 0x500ULL), (std::uint64_t)(0));
// 0x56b3427  mov qword ptr [rbp+0x508],0xF
    wr64((std::uint64_t)(rbp + 0x508ULL), (std::uint64_t)(0xF));
// 0x56b3432  mov byte ptr [rbp+0x4F0],0
    wr8((std::uint64_t)(rbp + 0x4F0ULL), (std::uint64_t)(0));
// 0x56b3439  cmp byte ptr [rbp+0x330],1
    { const std::uint64_t _a=(std::uint64_t)(rd8((std::uint64_t)(rbp + 0x330ULL))) & 0xFFULL; const std::uint64_t _b=(std::uint64_t)(1) & 0xFFULL; const std::uint64_t _r=(_a-_b) & 0xFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>7)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>7)&1ULL; }
// 0x56b3440  jne short 0x56B345E
    if (!zf) goto L_0x56b345e;

// 0x56b3442..0x56b344c: basic block
L_0x56b3442:;
// 0x56b3442  cmp qword ptr [rbp+0x318],0
    { const std::uint64_t _a=(std::uint64_t)(rd64((std::uint64_t)(rbp + 0x318ULL))) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(0) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=(_a-_b) & 0xFFFFFFFFFFFFFFFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>63)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>63)&1ULL; }
// 0x56b344a  je short 0x56B345E
    if (zf) goto L_0x56b345e;

// 0x56b344c..0x56b345e: basic block
L_0x56b344c:;
// 0x56b344c  movups [rsi-0x200],xmm6
    wr128((std::uint64_t)(rsi - 0x200ULL), xmm6);
// 0x56b3453  mov qword ptr [rsi-0x1F0],0
    wr64((std::uint64_t)(rsi - 0x1F0ULL), (std::uint64_t)(0));

// 0x56b345e..0x56b347e: basic block
L_0x56b345e:;
// 0x56b345e  lea rcx,[rbp+0x2D0]
    rcx = (std::uint64_t)((std::uint64_t)(rbp + 0x2D0ULL));
// 0x56b3465  call 0x655CEA0
    rax = sub_655cea0(rcx);
// 0x56b346a  mov rax,[rbp+0x2C8]
    rax = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0x2C8ULL)));
// 0x56b3471  cmp rax,0x10
    { const std::uint64_t _a=(std::uint64_t)(rax) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(0x10) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=(_a-_b) & 0xFFFFFFFFFFFFFFFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>63)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>63)&1ULL; }
// 0x56b3475  mov rsi,[rbp+0x948]
    rsi = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0x948ULL)));
// 0x56b347c  jb short 0x56B34B6
    if (cf) goto L_0x56b34b6;

// 0x56b347e..0x56b3492: basic block
L_0x56b347e:;
// 0x56b347e  mov rcx,[rbp+0x2B0]
    rcx = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0x2B0ULL)));
// 0x56b3485  lea rdx,[rax+1]
    rdx = (std::uint64_t)((std::uint64_t)(rax + 0x1ULL));
// 0x56b3489  cmp rdx,0x1000
    { const std::uint64_t _a=(std::uint64_t)(rdx) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(0x1000) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=(_a-_b) & 0xFFFFFFFFFFFFFFFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>63)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>63)&1ULL; }
// 0x56b3490  jb short 0x56B34B1
    if (cf) goto L_0x56b34b1;

// 0x56b3492..0x56b34a7: basic block
L_0x56b3492:;
// 0x56b3492  mov r8,[rcx-8]
    r8 = (std::uint64_t)(rd64((std::uint64_t)(rcx - 0x8ULL)));
// 0x56b3496  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = (std::uint64_t)((rcx + 0xFFFFFFFFFFFFFFF8));
// 0x56b349a  sub rcx,r8
    rcx = (std::uint64_t)((rcx - r8));
// 0x56b349d  cmp rcx,0x20
    { const std::uint64_t _a=(std::uint64_t)(rcx) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(0x20) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=(_a-_b) & 0xFFFFFFFFFFFFFFFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>63)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>63)&1ULL; }
// 0x56b34a1  jae 0x56B363E
    if (!cf) goto L_0x56b363e;

// 0x56b34a7..0x56b34b1: basic block
L_0x56b34a7:;
// 0x56b34a7  add rax,0x28
    rax = (std::uint64_t)((rax + 0x28));
// 0x56b34ab  mov rdx,rax
    rdx = (std::uint64_t)(rax);
// 0x56b34ae  mov rcx,r8
    rcx = (std::uint64_t)(r8);

// 0x56b34b1..0x56b34b6: basic block
L_0x56b34b1:;
// 0x56b34b1  call 0xE935700
    rax = sub_e935700(rcx, rdx);

// 0x56b34b6..0x56b34e0: basic block
L_0x56b34b6:;
// 0x56b34b6  mov qword ptr [rbp+0x2C0],0
    wr64((std::uint64_t)(rbp + 0x2C0ULL), (std::uint64_t)(0));
// 0x56b34c1  mov qword ptr [rbp+0x2C8],0xF
    wr64((std::uint64_t)(rbp + 0x2C8ULL), (std::uint64_t)(0xF));
// 0x56b34cc  mov byte ptr [rbp+0x2B0],0
    wr8((std::uint64_t)(rbp + 0x2B0ULL), (std::uint64_t)(0));
// 0x56b34d3  mov rax,[rbp+0x908]
    rax = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0x908ULL)));
// 0x56b34da  cmp rax,0x10
    { const std::uint64_t _a=(std::uint64_t)(rax) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(0x10) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=(_a-_b) & 0xFFFFFFFFFFFFFFFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>63)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>63)&1ULL; }
// 0x56b34de  jb short 0x56B3518
    if (cf) goto L_0x56b3518;

// 0x56b34e0..0x56b34f4: basic block
L_0x56b34e0:;
// 0x56b34e0  mov rcx,[rbp+0x8F0]
    rcx = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0x8F0ULL)));
// 0x56b34e7  lea rdx,[rax+1]
    rdx = (std::uint64_t)((std::uint64_t)(rax + 0x1ULL));
// 0x56b34eb  cmp rdx,0x1000
    { const std::uint64_t _a=(std::uint64_t)(rdx) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(0x1000) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=(_a-_b) & 0xFFFFFFFFFFFFFFFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>63)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>63)&1ULL; }
// 0x56b34f2  jb short 0x56B3513
    if (cf) goto L_0x56b3513;

// 0x56b34f4..0x56b3509: basic block
L_0x56b34f4:;
// 0x56b34f4  mov r8,[rcx-8]
    r8 = (std::uint64_t)(rd64((std::uint64_t)(rcx - 0x8ULL)));
// 0x56b34f8  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = (std::uint64_t)((rcx + 0xFFFFFFFFFFFFFFF8));
// 0x56b34fc  sub rcx,r8
    rcx = (std::uint64_t)((rcx - r8));
// 0x56b34ff  cmp rcx,0x20
    { const std::uint64_t _a=(std::uint64_t)(rcx) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(0x20) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=(_a-_b) & 0xFFFFFFFFFFFFFFFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>63)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>63)&1ULL; }
// 0x56b3503  jae 0x56B363E
    if (!cf) goto L_0x56b363e;

// 0x56b3509..0x56b3513: basic block
L_0x56b3509:;
// 0x56b3509  add rax,0x28
    rax = (std::uint64_t)((rax + 0x28));
// 0x56b350d  mov rdx,rax
    rdx = (std::uint64_t)(rax);
// 0x56b3510  mov rcx,r8
    rcx = (std::uint64_t)(r8);

// 0x56b3513..0x56b3518: basic block
L_0x56b3513:;
// 0x56b3513  call 0xE935700
    rax = sub_e935700(rcx, rdx);

// 0x56b3518..0x56b3525: basic block
L_0x56b3518:;
// 0x56b3518  mov rax,[rbp+0x7D8]
    rax = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0x7D8ULL)));
// 0x56b351f  cmp rax,0x10
    { const std::uint64_t _a=(std::uint64_t)(rax) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(0x10) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=(_a-_b) & 0xFFFFFFFFFFFFFFFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>63)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>63)&1ULL; }
// 0x56b3523  jb short 0x56B355D
    if (cf) goto L_0x56b355d;

// 0x56b3525..0x56b3539: basic block
L_0x56b3525:;
// 0x56b3525  mov rcx,[rbp+0x7C0]
    rcx = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0x7C0ULL)));
// 0x56b352c  lea rdx,[rax+1]
    rdx = (std::uint64_t)((std::uint64_t)(rax + 0x1ULL));
// 0x56b3530  cmp rdx,0x1000
    { const std::uint64_t _a=(std::uint64_t)(rdx) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(0x1000) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=(_a-_b) & 0xFFFFFFFFFFFFFFFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>63)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>63)&1ULL; }
// 0x56b3537  jb short 0x56B3558
    if (cf) goto L_0x56b3558;

// 0x56b3539..0x56b354e: basic block
L_0x56b3539:;
// 0x56b3539  mov r8,[rcx-8]
    r8 = (std::uint64_t)(rd64((std::uint64_t)(rcx - 0x8ULL)));
// 0x56b353d  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = (std::uint64_t)((rcx + 0xFFFFFFFFFFFFFFF8));
// 0x56b3541  sub rcx,r8
    rcx = (std::uint64_t)((rcx - r8));
// 0x56b3544  cmp rcx,0x20
    { const std::uint64_t _a=(std::uint64_t)(rcx) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(0x20) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=(_a-_b) & 0xFFFFFFFFFFFFFFFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>63)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>63)&1ULL; }
// 0x56b3548  jae 0x56B363E
    if (!cf) goto L_0x56b363e;

// 0x56b354e..0x56b3558: basic block
L_0x56b354e:;
// 0x56b354e  add rax,0x28
    rax = (std::uint64_t)((rax + 0x28));
// 0x56b3552  mov rdx,rax
    rdx = (std::uint64_t)(rax);
// 0x56b3555  mov rcx,r8
    rcx = (std::uint64_t)(r8);

// 0x56b3558..0x56b355d: basic block
L_0x56b3558:;
// 0x56b3558  call 0xE935700
    rax = sub_e935700(rcx, rdx);

// 0x56b355d..0x56b3587: basic block
L_0x56b355d:;
// 0x56b355d  mov qword ptr [rbp+0x7D0],0
    wr64((std::uint64_t)(rbp + 0x7D0ULL), (std::uint64_t)(0));
// 0x56b3568  mov qword ptr [rbp+0x7D8],0xF
    wr64((std::uint64_t)(rbp + 0x7D8ULL), (std::uint64_t)(0xF));
// 0x56b3573  mov byte ptr [rbp+0x7C0],0
    wr8((std::uint64_t)(rbp + 0x7C0ULL), (std::uint64_t)(0));
// 0x56b357a  cmp byte ptr [rbp+0x600],1
    { const std::uint64_t _a=(std::uint64_t)(rd8((std::uint64_t)(rbp + 0x600ULL))) & 0xFFULL; const std::uint64_t _b=(std::uint64_t)(1) & 0xFFULL; const std::uint64_t _r=(_a-_b) & 0xFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>7)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>7)&1ULL; }
// 0x56b3581  jne 0x56B24D0
    if (!zf) goto L_0x56b24d0;

// 0x56b3587..0x56b3595: basic block
L_0x56b3587:;
// 0x56b3587  cmp qword ptr [rbp+0x5E8],0
    { const std::uint64_t _a=(std::uint64_t)(rd64((std::uint64_t)(rbp + 0x5E8ULL))) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(0) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=(_a-_b) & 0xFFFFFFFFFFFFFFFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>63)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>63)&1ULL; }
// 0x56b358f  je 0x56B24D0
    if (zf) goto L_0x56b24d0;

// 0x56b3595..0x56b35ad: basic block
L_0x56b3595:;
// 0x56b3595  movups [r15-0x1D0],xmm6
    wr128((std::uint64_t)(r15 - 0x1D0ULL), xmm6);
// 0x56b359d  mov qword ptr [r15-0x1C0],0
    wr64((std::uint64_t)(r15 - 0x1C0ULL), (std::uint64_t)(0));
// 0x56b35a8  jmp 0x56B24D0
    goto L_0x56b24d0;

// 0x56b35ad..0x56b35bb: basic block
L_0x56b35ad:;
// 0x56b35ad  mov rcx,rbx
    rcx = (std::uint64_t)(rbx);
// 0x56b35b0  call 0x9BC830
    rax = sub_9bc830(rcx);
// 0x56b35b5  nop
// 0x56b35b6  jmp 0x56B29A4
    goto L_0x56b29a4;

// 0x56b35bb..0x56b35cb: basic block
L_0x56b35bb:;
// 0x56b35bb  mov rcx,rbx
    rcx = (std::uint64_t)(rbx);
// 0x56b35be  call 0x9BC830
    rax = sub_9bc830(rcx);
// 0x56b35c3  nop
// 0x56b35c4  xor edi,edi
    rdi = (std::uint64_t)(std::uint32_t)(((std::uint32_t)rdi ^ (std::uint32_t)rdi));
// 0x56b35c6  jmp 0x56B29DB
    goto L_0x56b29db;

// 0x56b35cb..0x56b35d0: basic block
L_0x56b35cb:;
// 0x56b35cb  nop [rax+rax]

// 0x56b35d0..0x56b35e1: basic block
L_0x56b35d0:;
// 0x56b35d0  mov rax,[rbp+0x810]
    rax = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0x810ULL)));
// 0x56b35d7  cmp rax,0x10
    { const std::uint64_t _a=(std::uint64_t)(rax) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(0x10) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=(_a-_b) & 0xFFFFFFFFFFFFFFFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>63)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>63)&1ULL; }
// 0x56b35db  jb 0x56B2232
    if (cf) goto L_0x56b2232;

// 0x56b35e1..0x56b35f9: basic block
L_0x56b35e1:;
// 0x56b35e1  mov rcx,[rbp+0x7F8]
    rcx = (std::uint64_t)(rd64((std::uint64_t)(rbp + 0x7F8ULL)));
// 0x56b35e8  lea rdx,[rax+1]
    rdx = (std::uint64_t)((std::uint64_t)(rax + 0x1ULL));
// 0x56b35ec  cmp rdx,0x1000
    { const std::uint64_t _a=(std::uint64_t)(rdx) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(0x1000) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=(_a-_b) & 0xFFFFFFFFFFFFFFFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>63)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>63)&1ULL; }
// 0x56b35f3  jb 0x56B222D
    if (cf) goto L_0x56b222d;

// 0x56b35f9..0x56b360e: basic block
L_0x56b35f9:;
// 0x56b35f9  mov r8,[rcx-8]
    r8 = (std::uint64_t)(rd64((std::uint64_t)(rcx - 0x8ULL)));
// 0x56b35fd  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = (std::uint64_t)((rcx + 0xFFFFFFFFFFFFFFF8));
// 0x56b3601  sub rcx,r8
    rcx = (std::uint64_t)((rcx - r8));
// 0x56b3604  cmp rcx,0x20
    { const std::uint64_t _a=(std::uint64_t)(rcx) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _b=(std::uint64_t)(0x20) & 0xFFFFFFFFFFFFFFFFULL; const std::uint64_t _r=(_a-_b) & 0xFFFFFFFFFFFFFFFFULL; cf=(_a<_b); zf=(_r==0); sf=((_r>>63)&1ULL)!=0; of=(((_a^_b)&(_a^_r))>>63)&1ULL; }
// 0x56b3608  jb 0x56B2223
    if (cf) goto L_0x56b2223;

// 0x56b360e..0x56b3610: basic block
L_0x56b360e:;
// 0x56b360e  jmp short 0x56B363E
    goto L_0x56b363e;

// 0x56b3610..0x56b3617: basic block
L_0x56b3610:;
// 0x56b3610  xor edi,edi
    rdi = (std::uint64_t)(std::uint32_t)(((std::uint32_t)rdi ^ (std::uint32_t)rdi));
// 0x56b3612  jmp 0x56B2335
    goto L_0x56b2335;

// 0x56b3617..0x56b3639: basic block
L_0x56b3617:;
// 0x56b3617  movaps xmm6,[rbp+0x970]
    xmm6 = rd128((std::uint64_t)(rbp + 0x970ULL));
// 0x56b361e  movaps xmm7,[rbp+0x980]
    xmm7 = rd128((std::uint64_t)(rbp + 0x980ULL));
// 0x56b3625  add rsp,0xA18
// 0x56b362c  pop rbx
// 0x56b362d  pop rdi
// 0x56b362e  pop rsi
// 0x56b362f  pop r12
// 0x56b3631  pop r13
// 0x56b3633  pop r14
// 0x56b3635  pop r15
// 0x56b3637  pop rbp
// 0x56b3638  ret
    return rax;

// 0x56b3639..0x56b363e: basic block
L_0x56b3639:;
// 0x56b3639  call 0x78ED0
    rax = sub_78ed0();

// 0x56b363e..0x56b3658: basic block
L_0x56b363e:;
// 0x56b363e  mov qword ptr [rsp+0x20],0
    stack20 = (std::uint64_t)(0);
// 0x56b3647  xor ecx,ecx
    rcx = (std::uint64_t)(std::uint32_t)(((std::uint32_t)rcx ^ (std::uint32_t)rcx));
// 0x56b3649  xor edx,edx
    rdx = (std::uint64_t)(std::uint32_t)(((std::uint32_t)rdx ^ (std::uint32_t)rdx));
// 0x56b364b  xor r8d,r8d
    r8 = (std::uint64_t)(std::uint32_t)(((std::uint32_t)r8 ^ (std::uint32_t)r8));
// 0x56b364e  xor r9d,r9d
    r9 = (std::uint64_t)(std::uint32_t)(((std::uint32_t)r9 ^ (std::uint32_t)r9));
// 0x56b3651  call qword ptr [0xF9A8C78]
    { auto fn = native::gameData<void(*)(std::uint64_t,std::uint64_t,std::uint64_t,std::uint64_t)>(0xF9A8C78ULL); fn(0, 0, 0, 0); }
// 0x56b3657  nop

// 0x56b3658..0x56b365e: basic block
L_0x56b3658:;
// 0x56b3658  call 0x75720
    rax = sub_75720();
// 0x56b365d  nop

// 0x56b365e..0x56b3665: basic block
L_0x56b365e:;
// 0x56b365e  call 0x75B60
    rax = sub_75b60();
// 0x56b3663  nop
// 0x56b3664  int3
    __ud2();

}

} // namespace native::helpers
