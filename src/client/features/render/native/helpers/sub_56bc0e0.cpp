// LIFT 0x56bc0e0 size 0x6d7 1.26.62.01 sub_56bc0e0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56bc0e0.h"
#include "client/features/render/native/helpers/sub_56bc800.h"


namespace native::helpers {

LIFT_FN(sub_56bc0e0, "sub_56bc0e0", 0x56bc0e0, sub_56bc0e0, nullptr);

// Verbatim call instructions from the disassembly of [0x56bc0e0, 0x56bc7b7) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56bc146  call qword ptr [0xF99FFA0]
0x56bc177  call qword ptr [0xF99FFA0]
0x56bc192  call 0xEEC6DE0
0x56bc1cf  call 0xE93B480
0x56bc206  call 0xE935700
0x56bc60c  call 0x56BC800
0x56bc698  call 0x56BC9D0
0x56bc6b7  call qword ptr [0xF99FFA0]
0x56bc6d3  call qword ptr [0xF99FFA0]
0x56bc6ef  call qword ptr [0xF99FFA0]
0x56bc70b  call qword ptr [0xF99FFA0]
0x56bc727  call qword ptr [0xF99FFA0]
0x56bc743  call qword ptr [0xF99FFA0]
0x56bc776  call 0x9BC830
0x56bc786  call 0x9BC830
0x56bc793  call 0x75B60
0x56bc7ab  call qword ptr [0xF9A8C78]
0x56bc7b1  call 0x1166E0
#endif

// Callee declarations (ABI set up by the listing; declared here so the lifted body
// calls exactly what the original calls).
extern "C" void* sub_eec6de0(void* dst, const void* src, std::uint64_t n);                     // 0xEEC6DE0 (memmove)
extern "C" void* sub_9bc830(std::uint64_t size);                                               // 0x9BC830 (alloc)
extern "C" void sub_75b60();                                                                   // 0x75B60 (boundary=stl)
extern "C" void sub_1166e0();                                                                  // 0x1166E0 (boundary=crt)
namespace native {
wchar_t* sub_e93b480(wchar_t* first, wchar_t* last, wchar_t ch);                               // 0xE93B480
void* sub_e935700(void* a0);                                                                   // 0xE935700
}
sub_56bc800_state* sub_56bc800(sub_56bc800_state* dest, sub_56bc800_state* src);               // 0x56BC800 (lift set)
void sub_56bc9d0(void* a, void* b);                                                            // 0x56BC9D0

using VTableFn = std::uintptr_t(__fastcall*)(void*, void*);
using Fn9A8C78 = void* (__cdecl*)(void*, int, std::uint64_t);

static_assert(offsetof(sub_56bc0e0_r10, f18) == 0x18, "sub_56bc0e0 layout assertion: r10+0x18");
static_assert(offsetof(sub_56bc0e0_rax, f888) == 0x888, "sub_56bc0e0 layout assertion: rax+0x888");

// Game global data slots (image-relative; never hard-coded as absolute pointers).
static inline void*& data_1233e1a8() { return ::native::gameData<void*>(0x1233E1A8); }

// x64 Microsoft ABI: RCX=a1, RDX=a2, return in RAX.
std::uintptr_t sub_56bc0e0(void* a1, void* a2) {
    // Register mirrors (std::uint64_t unless noted).
    std::uint64_t rax = 0, rbx = 0, rcx = (std::uint64_t)a1, rdx = (std::uint64_t)a2, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    std::uint64_t r12 = 0, r14 = 0, r15 = 0, rsi = (std::uint64_t)a1, rdi = (std::uint64_t)a2;
    std::uint8_t cl = 0, r8b = 0, r15b = 0;
    __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
    __m128 xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps();

    // Stack frame: rbp = rsp+0x80. A single buffer mirrors [rbp-0x98 .. rbp+0xa8].
    alignas(16) std::uint8_t stk[0x220] = {};
    std::uint8_t* const rbp = stk + 0x110;  // rbp+X == stk[0x110+X]

    auto w64 = [&](std::uintptr_t a, std::uint64_t v) { *(std::uint64_t*)a = v; };
    auto r64 = [&](std::uintptr_t a) { return *(std::uint64_t*)a; };
    auto w32 = [&](std::uintptr_t a, std::uint32_t v) { *(std::uint32_t*)a = v; };
    auto w8 = [&](std::uintptr_t a, std::uint8_t v) { *(std::uint8_t*)a = v; };
    auto r8u = [&](std::uintptr_t a) { return *(std::uint8_t*)a; };
    auto r16 = [&](std::uintptr_t a) { return *(std::uint16_t*)a; };
    auto w16 = [&](std::uintptr_t a, std::uint16_t v) { *(std::uint16_t*)a = v; };

    auto load_ps = [&](std::uintptr_t a) { return _mm_load_ss((const float*)a); };
    auto load_sd_ps = [&](std::uintptr_t a) { return _mm_castpd_ps(_mm_load_sd((const double*)a)); };

    // ---- Block 0: 0x56bc0e0..0x56bc11e ----
    w64((std::uintptr_t)rbp + 0xa8, 0xFFFFFFFFFFFFFFFEui64);   // 0x56bc0f9
    rdi = rdx;                                            // 0x56bc104
    rsi = rcx;                                            // 0x56bc107
    rax = r64(rcx + 8);                                   // 0x56bc10a  R a0+0x8
    r12 = r64(rax);                                       // 0x56bc10e  R *(a0+0x8)+0x0
    rbx = r12 + r12;                                      // 0x56bc111
    if (r12 == 0) goto L_0x56bc214;                       // 0x56bc118 je
    goto L_0x56bc11e;

    // ---- Block 1: 0x56bc11e..0x56bc124 ----
L_0x56bc11e:
    if ((std::int64_t)r12 < 0) goto L_0x56bc793;          // 0x56bc11e js
    goto L_0x56bc124;

    // ---- Block 2: 0x56bc124..0x56bc131 ----
L_0x56bc124:
    r15 = r64(rax + 8);                                   // 0x56bc124 R *(a0+0x8)+0x8
    if (r12 < 0x800ui64) goto L_0x56bc166;                // 0x56bc12f jb
    goto L_0x56bc131;

    // ---- Block 3: 0x56bc131..0x56bc155 ----
L_0x56bc131:
    r14 = rbx + 0x27;                                     // 0x56bc131
    {
        void* p = data_1233e1a8();                        // 0x56bc135 mov rcx,[0x1233E1A8]
        rax = r64((std::uintptr_t)p);                     // 0x56bc13c mov rax,[rcx]
        rax = r64(rax + 8);                               // 0x56bc13f mov rax,[rax+8]
        rdx = r14;                                        // 0x56bc143 mov rdx,r14
        std::uintptr_t ret = reinterpret_cast<VTableFn>(rax)(p, (void*)rdx);  // 0x56bc146 guarded call (rcx = object)
        rax = ret;
        if (rax == 0) goto L_0x56bc770;                   // 0x56bc14f je
    }
    goto L_0x56bc155;

    // ---- Block 4: 0x56bc155..0x56bc166 ----
L_0x56bc155:
    r14 = rax;                                            // 0x56bc155 mov r14,rax
    r14 = r14 + 0x27;                                     // 0x56bc158 add r14,0x27
    r14 = r14 & 0xFFFFFFFFFFFFFFE0ui64;                   // 0x56bc15c and r14,0x...E0
    w64(r14 - 8, rax);                                    // 0x56bc160 mov [r14-8],rax
    goto L_0x56bc189;

    // ---- Block 5: 0x56bc166..0x56bc189 ----
L_0x56bc166:
    {
        void* p = data_1233e1a8();                        // 0x56bc166 mov rcx,[0x1233E1A8]
        rax = r64((std::uintptr_t)p);                     // 0x56bc16d mov rax,[rcx]
        rax = r64(rax + 8);                               // 0x56bc170 mov rax,[rax+8]
        rdx = rbx;                                        // 0x56bc174 mov rdx,rbx
        std::uintptr_t ret = reinterpret_cast<VTableFn>(rax)(p, (void*)rdx);  // 0x56bc177 guarded call (rcx = object)
        rax = ret;
        r14 = rax;                                        // 0x56bc17d mov r14,rax
        if (rax == 0) goto L_0x56bc783;                   // 0x56bc180 je
    }
    goto L_0x56bc189;

    // ---- Block 6: 0x56bc189..0x56bc1a2 ----
L_0x56bc189:
    rcx = r14;                                            // 0x56bc189
    rdx = r15;                                            // 0x56bc18c
    r8 = rbx;                                             // 0x56bc18f
    r14 = (std::uint64_t)sub_eec6de0((void*)rcx, (void*)rdx, r8);  // 0x56bc192 call sub_eec6de0
    rax = r64(rdi);                                       // 0x56bc197 mov rax,[rdi]
    r15b = 1;                                             // 0x56bc19a mov r15b,1
    if (rax == 0) goto L_0x56bc1db;                       // 0x56bc19d je
    goto L_0x56bc1a2;

    // ---- Block 7: 0x56bc1a2..0x56bc1ab ----
L_0x56bc1a2:
    rcx = r64(rdi + 8);                                   // 0x56bc1a2 mov rcx,[rdi+8]
    if (rcx == 0) goto L_0x56bc1db;                       // 0x56bc1a6 je
    goto L_0x56bc1ab;

    // ---- Block 8: 0x56bc1ab..0x56bc1b0 ----
L_0x56bc1ab:
    if ((r8u(rax) & 1u) == 0) goto L_0x56bc1db;           // 0x56bc1ab test byte [rax],1
    goto L_0x56bc1b0;

    // ---- Block 9: 0x56bc1b0..0x56bc1bc ----
L_0x56bc1b0:
    rcx = r64(rcx + 0x888);                               // 0x56bc1b0 mov rcx,[rcx+0x888]
    if (rcx == 0) goto L_0x56bc1db;                       // 0x56bc1b7 je
    goto L_0x56bc1bc;

    // ---- Block 10: 0x56bc1bc..0x56bc1db ----
L_0x56bc1bc:
    r15 = r14 + rbx;                                      // 0x56bc1bc lea r15,[r14+rbx]
    rax = r16(rax + 0x10);                                // 0x56bc1c0 movzx eax,word [rax+0x10]
    r8 = r16(rcx + rax * 2);                              // 0x56bc1c4 movzx r8d,word [rcx+rax*2]
    rcx = r14;                                            // 0x56bc1c9
    rdx = r15;                                            // 0x56bc1cc
    rax = (std::uint64_t)native::sub_e93b480((wchar_t*)rcx, (wchar_t*)rdx, (wchar_t)(std::uint16_t)r8);  // 0x56bc1cf call sub_e93b480
    r15b = (rax != r15) ? 1 : 0;                          // 0x56bc1d4 cmp rax,r15 / setne r15b
    goto L_0x56bc1db;

    // ---- Block 11: 0x56bc1db..0x56bc1e4 ----
L_0x56bc1db:
    if (r12 < 0x800ui64) goto L_0x56bc200;                // 0x56bc1e2 jb
    goto L_0x56bc1e4;

    // ---- Block 12: 0x56bc1e4..0x56bc1f9 ----
L_0x56bc1e4:
    rax = r64(r14 - 8);                                   // 0x56bc1e4 mov rax,[r14-8]
    r14 = r14 - 8;                                        // 0x56bc1e8 add r14,0xFFFFFFFFFFFFFFF8
    r14 = r14 - rax;                                      // 0x56bc1ec sub r14,rax
    if (r14 >= 0x20ui64) goto L_0x56bc798;                // 0x56bc1f3 jae
    goto L_0x56bc1f9;

    // ---- Block 13: 0x56bc1f9..0x56bc200 ----
L_0x56bc1f9:
    rbx = rbx + 0x27;                                     // 0x56bc1f9 add rbx,0x27
    r14 = rax;                                            // 0x56bc1fd mov r14,rax
    goto L_0x56bc200;

    // ---- Block 14: 0x56bc200..0x56bc214 ----
L_0x56bc200:
    rcx = r14;                                            // 0x56bc200 mov rcx,r14
    rdx = rbx;                                            // 0x56bc203 mov rdx,rbx
    native::sub_e935700((void*)rcx);                      // 0x56bc206 call sub_e935700
    if (r15b == 0) goto L_0x56bc74a;                      // 0x56bc20e je
    goto L_0x56bc214;

    // ---- Block 15: 0x56bc214..0x56bc220 ----
L_0x56bc214:
    r9 = r64(rdi);                                        // 0x56bc214 mov r9,[rdi]
    if (r9 == 0) goto L_0x56bc74a;                        // 0x56bc217 je
    goto L_0x56bc220;

    // ---- Block 16: 0x56bc220..0x56bc22d ----
L_0x56bc220:
    r10 = r64(rdi + 8);                                   // 0x56bc220 mov r10,[rdi+8]
    if (r10 == 0) goto L_0x56bc74a;                       // 0x56bc224 je
    goto L_0x56bc22d;

    // ---- Block 17: 0x56bc22d..0x56bc235 ----
L_0x56bc22d:
    r11 = r64(r9);                                        // 0x56bc22d mov r11,[r9]
    if ((std::int8_t)r11 < 0) goto L_0x56bc239;           // 0x56bc230 test r11b / js
    goto L_0x56bc235;

    // ---- Block 18: 0x56bc235..0x56bc239 ----
L_0x56bc235:
    rax = 0;                                              // 0x56bc235 xor eax,eax
    goto L_0x56bc24c;

    // ---- Block 19: 0x56bc239..0x56bc24c ----
L_0x56bc239:
    rax = r16(r9 + 0x1e);                                 // 0x56bc239 movzx eax,word [r9+0x1E]
    rax = rax + rax * 4;                                  // 0x56bc23e lea rax,[rax+rax*4]
    rax = (rax << 2) & 0xFFFFFFFFui64;                    // 0x56bc242 shl eax,2
    rax = rax + r64(r10 + 0x7e0);                         // 0x56bc245 add rax,[r10+0x7E0]
    goto L_0x56bc24c;

    // ---- Block 20: 0x56bc24c..0x56bc25a ----
L_0x56bc24c:
    cl = 1;                                               // 0x56bc24c mov cl,1
    r8b = 1;                                              // 0x56bc24e mov r8b,1
    if ((r11 & 0x100ui64) != 0) goto L_0x56bc29e;         // 0x56bc251 test/jne
    goto L_0x56bc25a;

    // ---- Block 21: 0x56bc25a..0x56bc263 ----
L_0x56bc25a:
    if ((r11 & 0x200ui64) != 0) goto L_0x56bc2b3;         // 0x56bc25a test/jne
    goto L_0x56bc263;

    // ---- Block 22: 0x56bc263..0x56bc26c ----
L_0x56bc263:
    if ((r11 & 0x400ui64) != 0) goto L_0x56bc2c7;         // 0x56bc263 test/jne
    goto L_0x56bc26c;

    // ---- Block 23: 0x56bc26c..0x56bc277 ----
L_0x56bc26c:
    rdx = 0;                                              // 0x56bc26c xor edx,edx
    if ((r11 & 0x40000ui64) == 0) goto L_0x56bc2e3;       // 0x56bc26e test/je
    goto L_0x56bc277;

    // ---- Block 24: 0x56bc277..0x56bc280 ----
L_0x56bc277:
    if (r8b != 0) goto L_0x56bc455;                       // 0x56bc277 test r8b/jne
    goto L_0x56bc280;

    // ---- Block 25: 0x56bc280..0x56bc299 ----
L_0x56bc280:
    r8 = (r16(r9 + 0x34) << 2) & 0xFFFFFFFFui64;          // 0x56bc280 movzx/shl
    r8 = r8 + r64(r10 + 0x6d8);                           // 0x56bc289 add r8,[r10+0x6D8]
    if ((r11 & 0x2000000ui64) != 0) goto L_0x56bc2fc;     // 0x56bc290 test/jne
    goto L_0x56bc74a;                                     // 0x56bc299 jmp

    // ---- Block 26: 0x56bc299..0x56bc29e ----
L_0x56bc299:
    goto L_0x56bc74a;

    // ---- Block 27: 0x56bc29e..0x56bc2b3 ----
L_0x56bc29e:
    r8b = (r64(r10 + 0x7c8) == 0) ? 1 : 0;                // 0x56bc29e cmp/sete
    if ((r11 & 0x200ui64) == 0) goto L_0x56bc263;         // 0x56bc2aa test/je
    goto L_0x56bc2b3;

    // ---- Block 28: 0x56bc2b3..0x56bc2c7 ----
L_0x56bc2b3:
    cl = (r64(r10 + 0x7b0) == 0) ? 1 : 0;                 // 0x56bc2b3 cmp/sete
    if ((r11 & 0x400ui64) == 0) goto L_0x56bc26c;         // 0x56bc2be test/je
    goto L_0x56bc2c7;

    // ---- Block 29: 0x56bc2c7..0x56bc2e3 ----
L_0x56bc2c7:
    rdx = r16(r9 + 0x24);                                 // 0x56bc2c7 movzx edx,word [r9+0x24]
    rdx = rdx * 200;                                      // 0x56bc2cc imul rdx,0xC8
    rdx = rdx + r64(r10 + 0x798);                         // 0x56bc2d3 add rdx,[r10+0x798]
    if ((r11 & 0x40000ui64) != 0) goto L_0x56bc277;       // 0x56bc2da test/jne
    goto L_0x56bc2e3;

    // ---- Block 30: 0x56bc2e3..0x56bc2ec ----
L_0x56bc2e3:
    if (r8b != 0) goto L_0x56bc455;                       // 0x56bc2e3 test r8b/jne
    goto L_0x56bc2ec;

    // ---- Block 31: 0x56bc2ec..0x56bc2fc ----
L_0x56bc2ec:
    r8 = 0;                                               // 0x56bc2ec xor r8d,r8d
    if ((r11 & 0x2000000ui64) == 0) goto L_0x56bc74a;     // 0x56bc2ef test/je
    goto L_0x56bc2fc;

    // ---- Block 32: 0x56bc2fc..0x56bc30c ----
L_0x56bc2fc:
    r10 = r64(r10 + 0x630);                               // 0x56bc2fc mov r10,[r10+0x630]
    if (r10 == 0) goto L_0x56bc74a;                       // 0x56bc303 je
    goto L_0x56bc30c;

    // ---- Block 33: 0x56bc30c..0x56bc324 ----
L_0x56bc30c:
    r9 = r16(r9 + 0x42);                                  // 0x56bc30c movzx r9d,word [r9+0x42]
    r9 = r9 + r9 * 8;                                     // 0x56bc311 lea r9,[r9+r9*8]
    r9 = r10 + r9 * 8;                                    // 0x56bc315 lea r9,[r10+r9*8]
    r10 = r8u(r9 + 0x40);                                 // 0x56bc319 movzx r10d,byte [r9+0x40]
    if (r10 > 1) goto L_0x56bc39d;                        // 0x56bc31e cmp/jg
    goto L_0x56bc324;

    // ---- Block 34: 0x56bc324..0x56bc329 ----
L_0x56bc324:
    if (r10 == 0) goto L_0x56bc339;                       // 0x56bc324 test/je
    goto L_0x56bc329;

    // ---- Block 35: 0x56bc329..0x56bc339 ----
L_0x56bc329:
    r10 = r64(r9);                                        // 0x56bc329 mov r10,[r9]
    if (r10 != r64(r9 + 8)) { r9 = r10; goto L_0x56bc339; }  // 0x56bc32c cmp / mov r9,r10 / jne
    goto L_0x56bc74a;                                     // 0x56bc333 je

    // ---- Block 36: 0x56bc339..0x56bc39d ----
L_0x56bc339:
    xmm0 = load_ps(r9 + 0x28);                            // 0x56bc339 movss xmm0,[r9+0x28]
    xmm1 = load_ps(r9 + 8);                               // 0x56bc33f movss xmm1,[r9+8]
    xmm1 = _mm_unpacklo_ps(xmm1, xmm0);                   // 0x56bc345 unpcklps
    xmm1 = _mm_mul_ps(xmm1, ::native::gameData<__m128>(0xEFD32F0));  // 0x56bc348 mulps
    xmm0 = load_ps(r9 + 0x38);                            // 0x56bc34f
    xmm2 = load_ps(r9 + 0x18);                            // 0x56bc355
    xmm2 = _mm_unpacklo_ps(xmm2, xmm0);                   // 0x56bc35b unpcklps
    xmm3 = _mm_setzero_ps();                              // 0x56bc35e xorps
    xmm2 = _mm_mul_ps(xmm2, xmm3);                        // 0x56bc361
    xmm2 = _mm_add_ps(xmm2, xmm1);                        // 0x56bc364
    xmm1 = load_sd_ps(r9);                                // 0x56bc367 movsd
    xmm4 = load_sd_ps(r9 + 0x10);                         // 0x56bc36c movsd
    xmm5 = load_sd_ps(r9 + 0x20);                         // 0x56bc372 movsd
    xmm0 = load_sd_ps(r9 + 0x30);                         // 0x56bc378 movsd
    xmm1 = _mm_mul_ps(xmm1, xmm3);                        // 0x56bc37e
    xmm4 = _mm_mul_ps(xmm4, xmm3);                        // 0x56bc381
    xmm4 = _mm_add_ps(xmm4, xmm1);                        // 0x56bc384
    xmm0 = _mm_mul_ps(xmm0, xmm3);                        // 0x56bc387
    xmm0 = _mm_add_ps(xmm0, xmm5);                        // 0x56bc38a
    xmm0 = _mm_add_ps(xmm0, xmm4);                        // 0x56bc38d
    xmm1 = xmm2;                                          // 0x56bc390 movaps
    xmm1 = _mm_shuffle_ps(xmm1, xmm2, 0x55);              // 0x56bc393 shufps
    xmm1 = _mm_add_ss(xmm1, xmm2);                        // 0x56bc397 addss
    goto L_0x56bc3b2;

    // ---- Block 37: 0x56bc39d..0x56bc3a7 ----
L_0x56bc39d:
    if (r10 != 2) goto L_0x56bc7b1;                       // 0x56bc39d cmp/jne
    goto L_0x56bc3a7;

    // ---- Block 38: 0x56bc3a7..0x56bc3b2 ----
L_0x56bc3a7:
    xmm0 = _mm_setzero_ps();                              // 0x56bc3a7 xorps
    xmm1 = _mm_set_ss(::native::gameData<float>(0xEEC8060));  // 0x56bc3aa movss [0xEEC8060]
    goto L_0x56bc3b2;

    // ---- Block 39: 0x56bc3b2..0x56bc3c3 ----
L_0x56bc3b2:
    r9 = r64(rsi);                                        // 0x56bc3b2 mov r9,[rsi]
    w32(r9, 0);                                           // 0x56bc3b5 mov dword [r9],0
    if (r8u(r9 + 0x28) != 0) goto L_0x56bc3c8;            // 0x56bc3bc cmp/jne
    goto L_0x56bc3c3;

    // ---- Block 40: 0x56bc3c3..0x56bc3c8 ----
L_0x56bc3c3:
    w8(r9 + 0x28, 1);                                     // 0x56bc3c3 mov byte [r9+0x28],1
    goto L_0x56bc3c8;

    // ---- Block 41: 0x56bc3c8..0x56bc42d ----
L_0x56bc3c8:
    w32(r9 + 4, 0xBF800000u);                             // 0x56bc3c8 mov dword [r9+4],0xBF800000
    w8(r9 + 0x20, 0);                                     // 0x56bc3d0 mov byte [r9+0x20],0
    w8(r9 + 0x24, 0);                                     // 0x56bc3d5 mov byte [r9+0x24],0
    xmm2 = _mm_setzero_ps();                              // 0x56bc3da xorps
    *(__m128*)(r9 + 8) = xmm2;                            // 0x56bc3dd movups [r9+8],xmm2
    w32(r9 + 0x18, 0);                                    // 0x56bc3e2 mov dword [r9+0x18],0
    r9 = r64(rsi);                                        // 0x56bc3ea mov r9,[rsi]
    w64(r9, _mm_cvtsi128_si64(_mm_castps_si128(xmm0)));   // 0x56bc3ed movlps [r9],xmm0
    w32(r9 + 8, _mm_cvtss_f32(xmm1));                     // 0x56bc3f1 movss [r9+8],xmm1
    xmm0 = load_ps(rax + 0xc);                            // 0x56bc3f7 movss xmm0,[rax+0xC]
    r9 = r64(rsi);                                        // 0x56bc3fc
    _mm_store_ss((float*)(r9 + 0x18), xmm0);              // 0x56bc3ff movss [r9+0x18],xmm0
    r9 = r64(rsi);                                        // 0x56bc405
    xmm0 = load_ps(rax);                                  // 0x56bc408 movss xmm0,[rax]
    _mm_store_ss((float*)(r9 + 0xc), xmm0);               // 0x56bc40c movss [r9+0xC],xmm0
    xmm0 = load_ps(rax + 4);                              // 0x56bc412
    _mm_store_ss((float*)(r9 + 0x10), xmm0);              // 0x56bc417 movss [r9+0x10],xmm0
    xmm0 = load_ps(rax + 8);                              // 0x56bc41d
    _mm_store_ss((float*)(r9 + 0x14), xmm0);              // 0x56bc422 movss [r9+0x14],xmm0
    if (r8 == 0) goto L_0x56bc43f;                        // 0x56bc428 test/jne
    goto L_0x56bc42d;

    // ---- Block 42: 0x56bc42d..0x56bc43f ----
L_0x56bc42d:
    r8 = (std::uint64_t)(std::uint32_t)r64(r8);           // 0x56bc42d mov r9d,[r8] (zero-extended)
    r8 = r8 | 0x100000000ui64;                            // 0x56bc430 mov r8,0x100000000 / or r8,r9
    goto L_0x56bc442;

    // ---- Block 43: 0x56bc43f..0x56bc442 ----
L_0x56bc43f:
    r8 = 0;                                               // 0x56bc43f xor r8d,r8d
    goto L_0x56bc442;

    // ---- Block 44: 0x56bc442..0x56bc455 ----
L_0x56bc442:
    {
        std::uint64_t r9v = r64(rsi);                     // 0x56bc442 mov r9,[rsi]
        w64(r9v + 0x1c, r8);                              // 0x56bc445 mov [r9+0x1C],r8
        r8b = r8u(rax + 0x11);                            // 0x56bc449 movzx r8d,byte [rax+0x11]
        r9v = r64(rsi);                                   // 0x56bc44e mov r9,[rsi]
        w8(r9v + 0x24, r8b);                              // 0x56bc451 mov [r9+0x24],r8b
    }
    goto L_0x56bc455;

    // ---- Block 45: 0x56bc455..0x56bc459 ----
L_0x56bc455:
    if (cl != 0) goto L_0x56bc486;                        // 0x56bc455 test cl/jne
    goto L_0x56bc459;

    // ---- Block 46: 0x56bc459..0x56bc486 ----
L_0x56bc459:
    xmm0 = load_ps(rax + 0xc);                            // 0x56bc459 movss xmm0,[rax+0xC]
    {
        std::uint64_t rcxv = r64(rsi);                    // 0x56bc45e mov rcx,[rsi]
        _mm_store_ss((float*)(rcxv + 0x38), xmm0);        // 0x56bc461 movss [rcx+0x38],xmm0
        rcxv = r64(rsi);                                  // 0x56bc466
        xmm0 = load_ps(rax);                              // 0x56bc469
        _mm_store_ss((float*)(rcxv + 0x2c), xmm0);        // 0x56bc46d
        xmm0 = load_ps(rax + 4);                          // 0x56bc472
        _mm_store_ss((float*)(rcxv + 0x30), xmm0);        // 0x56bc477
        xmm0 = load_ps(rax + 8);                          // 0x56bc47c
        _mm_store_ss((float*)(rcxv + 0x34), xmm0);        // 0x56bc481
    }
    goto L_0x56bc486;

    // ---- Block 47: 0x56bc486..0x56bc48f ----
L_0x56bc486:
    if (rdx == 0) goto L_0x56bc74a;                       // 0x56bc489 je
    goto L_0x56bc48f;

    // ---- Block 48: 0x56bc48f..0x56bc49b ----
L_0x56bc48f:
    rcx = r64(rdi);                                       // 0x56bc48f mov rcx,[rdi]
    if (rcx == 0) goto L_0x56bc74a;                       // 0x56bc492 je
    goto L_0x56bc49b;

    // ---- Block 49: 0x56bc49b..0x56bc4a8 ----
L_0x56bc49b:
    r8 = r64(rdi + 8);                                    // 0x56bc49b mov r8,[rdi+8]
    if (r8 == 0) goto L_0x56bc74a;                        // 0x56bc49f je
    goto L_0x56bc4a8;

    // ---- Block 50: 0x56bc4a8..0x56bc4b2 ----
L_0x56bc4a8:
    if ((r8u(rcx + 3) & 2u) == 0) goto L_0x56bc74a;       // 0x56bc4a8 test byte [rcx+3],2
    goto L_0x56bc4b2;

    // ---- Block 51: 0x56bc4b2..0x56bc4c2 ----
L_0x56bc4b2:
    r8 = r64(r8 + 0x630);                                 // 0x56bc4b2 mov r8,[r8+0x630]
    if (r8 == 0) goto L_0x56bc74a;                        // 0x56bc4b9 je
    goto L_0x56bc4c2;

    // ---- Block 52: 0x56bc4c2..0x56bc4d9 ----
L_0x56bc4c2:
    rcx = r16(rcx + 0x42);                                // 0x56bc4c2 movzx ecx,word [rcx+0x42]
    rcx = rcx + rcx * 8;                                  // 0x56bc4c6 lea rcx,[rcx+rcx*8]
    r8 = r8 + rcx * 8;                                    // 0x56bc4ca lea r8,[r8+rcx*8]
    r9 = r16(r8 + 0x40);                                  // 0x56bc4ce movzx r9d,byte [r8+0x40]
    if (r9 > 1) goto L_0x56bc4ec;                         // 0x56bc4d3 cmp/jg
    goto L_0x56bc4d9;

    // ---- Block 53: 0x56bc4d9..0x56bc4de ----
L_0x56bc4d9:
    if (r9 == 0) goto L_0x56bc4f6;                        // 0x56bc4d9 test/je
    goto L_0x56bc4de;

    // ---- Block 54: 0x56bc4de..0x56bc4e7 ----
L_0x56bc4de:
    rcx = r64(r8);                                        // 0x56bc4de mov rcx,[r8]
    if (rcx != r64(r8 + 8)) goto L_0x56bc4f6;             // 0x56bc4e1 cmp/jne
    goto L_0x56bc4e7;

    // ---- Block 55: 0x56bc4e7..0x56bc4ec ----
L_0x56bc4e7:
    goto L_0x56bc74a;

    // ---- Block 56: 0x56bc4ec..0x56bc4f6 ----
L_0x56bc4ec:
    if (r9 != 2) goto L_0x56bc7b1;                        // 0x56bc4ec cmp/jne
    goto L_0x56bc4f6;

    // ---- Block 57: 0x56bc4f6..0x56bc570 ----
L_0x56bc4f6:
    xmm0 = _mm_set_ss(::native::gameData<float>(0xEFD32AC));  // 0x56bc4f6 movss xmm0,[0xEFD32AC]
    w64((std::uintptr_t)rbp - 0x34, _mm_cvtsi128_si64(_mm_castps_si128(xmm0))); // 0x56bc4fe movlps [rbp-0x34],xmm0
    {
        std::uint8_t* dst = (std::uint8_t*)rbp - 0x28;    // 0x56bc502 lea rcx,[rbp-0x28]
        xmm0 = _mm_setzero_ps();                          // 0x56bc506 xorps
        *(__m128*)(dst + 0x00) = xmm0;                    // 0x56bc509 movups [rbp-0x28]
        *(__m128*)(dst + 0x10) = xmm0;                    // 0x56bc50d movups [rbp-0x18]
        *(__m128*)(dst + 0x20) = xmm0;                    // 0x56bc511 movups [rbp-8]
        *(__m128*)(dst + 0x30) = xmm0;                    // 0x56bc515 movups [rbp+8]
        *(__m128*)(dst + 0x40) = xmm0;                    // 0x56bc519 movups [rbp+0x18]
        *(__m128*)(dst + 0x50) = xmm0;                    // 0x56bc51d movups [rbp+0x28]
        *(__m128*)(dst + 0x60) = xmm0;                    // 0x56bc521 movups [rbp+0x38]
        *(__m128*)(dst + 0x70) = xmm0;                    // 0x56bc525 movups [rbp+0x48]
        *(__m128*)(dst + 0x80) = xmm0;                    // 0x56bc529 movups [rbp+0x58]
        *(__m128*)(dst + 0x90) = xmm0;                    // 0x56bc52d movups [rbp+0x68]
        *(__m128*)(dst + 0xa0) = xmm0;                    // 0x56bc531 movups [rbp+0x78]
        *(__m128*)(dst + 0xb0) = xmm0;                    // 0x56bc535 movups [rbp+0x88]
    }
    xmm1 = load_ps(rax + 0xc);                            // 0x56bc53c movss xmm1,[rax+0xC]
    xmm1 = _mm_div_ss(xmm1, _mm_set_ss(::native::gameData<float>(0xF25B270))); // 0x56bc541 divss
    _mm_store_ss((float*)((std::uintptr_t)rbp - 0x38), xmm1);  // 0x56bc549 movss [rbp-0x38],xmm1
    xmm1 = load_ps(rax);                                  // 0x56bc54e
    _mm_store_ss((float*)((std::uintptr_t)rbp - 0x44), xmm1);  // 0x56bc552
    xmm1 = load_ps(rax + 4);                              // 0x56bc557
    _mm_store_ss((float*)((std::uintptr_t)rbp - 0x40), xmm1);  // 0x56bc55c
    xmm1 = load_ps(rax + 8);                              // 0x56bc561
    _mm_store_ss((float*)((std::uintptr_t)rbp - 0x3c), xmm1);  // 0x56bc566
    if (r9 == 0) goto L_0x56bc589;                        // 0x56bc56b test/je
    goto L_0x56bc570;

    // ---- Block 58: 0x56bc570..0x56bc579 ----
L_0x56bc570:
    xmm1 = _mm_setzero_ps();                              // 0x56bc570 xorps
    if (r9 == 2) goto L_0x56bc5eb;                        // 0x56bc573 cmp/je
    goto L_0x56bc579;

    // ---- Block 59: 0x56bc579..0x56bc589 ----
L_0x56bc579:
    r9 = r64(r8);                                         // 0x56bc579 mov r9,[r8]
    if (r9 != r64(r8 + 8)) { r8 = r9; goto L_0x56bc589; } // 0x56bc57c cmp / mov r8,r9 / jne
    goto L_0x56bc75c;                                     // 0x56bc583 je

    // ---- Block 60: 0x56bc589..0x56bc5eb ----
L_0x56bc589:
    xmm0 = load_ps(r8 + 0x38);                            // 0x56bc589 movss xmm0,[r8+0x38]
    xmm1 = load_ps(r8 + 0x18);                            // 0x56bc58f movss xmm1,[r8+0x18]
    xmm1 = _mm_unpacklo_ps(xmm1, xmm0);                   // 0x56bc595 unpcklps
    xmm1 = _mm_mul_ps(xmm1, ::native::gameData<__m128>(0xEFD32F0));  // 0x56bc598 mulps
    xmm0 = load_ps(r8 + 0x28);                            // 0x56bc59f
    xmm2 = load_ps(r8 + 8);                               // 0x56bc5a5
    xmm2 = _mm_unpacklo_ps(xmm2, xmm0);                   // 0x56bc5ab unpcklps
    xmm3 = _mm_setzero_ps();                              // 0x56bc5ae xorps
    xmm2 = _mm_mul_ps(xmm2, xmm3);                        // 0x56bc5b1
    xmm2 = _mm_add_ps(xmm2, xmm1);                        // 0x56bc5b4
    xmm1 = load_sd_ps(r8);                                // 0x56bc5b7 movsd
    xmm4 = load_sd_ps(r8 + 0x10);                         // 0x56bc5bc movsd
    xmm0 = load_sd_ps(r8 + 0x20);                         // 0x56bc5c2 movsd
    xmm5 = load_sd_ps(r8 + 0x30);                         // 0x56bc5c8 movsd
    xmm1 = _mm_mul_ps(xmm1, xmm3);                        // 0x56bc5ce
    xmm4 = _mm_mul_ps(xmm4, xmm3);                        // 0x56bc5d1
    xmm4 = _mm_add_ps(xmm4, xmm1);                        // 0x56bc5d4
    xmm0 = _mm_mul_ps(xmm0, xmm3);                        // 0x56bc5d7
    xmm0 = _mm_add_ps(xmm0, xmm5);                        // 0x56bc5da
    xmm0 = _mm_add_ps(xmm0, xmm4);                        // 0x56bc5dd
    xmm1 = xmm2;                                          // 0x56bc5e0 movaps
    xmm1 = _mm_shuffle_ps(xmm1, xmm2, 0x55);              // 0x56bc5e3 shufps
    xmm1 = _mm_add_ss(xmm1, xmm2);                        // 0x56bc5e7 addss
    goto L_0x56bc5eb;

    // ---- Block 61: 0x56bc5eb..0x56bc64b ----
L_0x56bc5eb:
    w64((std::uintptr_t)rbp - 0x50, _mm_cvtsi128_si64(_mm_castps_si128(xmm0)));  // 0x56bc5eb movlps [rbp-0x50],xmm0
    _mm_store_ss((float*)((std::uintptr_t)rbp - 0x48), xmm1);  // 0x56bc5ef movss [rbp-0x48],xmm1
    rax = r8u(rax + 0x10);                                // 0x56bc5f4 movzx eax,byte [rax+0x10]
    w8((std::uintptr_t)rbp + 0x98, (std::uint8_t)rax);    // 0x56bc5f8 mov [rbp+0x98],al
    rax = r64(rdx);                                       // 0x56bc5fe mov rax,[rdx]
    w64((std::uintptr_t)rbp + 0xa0, rax);                 // 0x56bc601 mov [rbp+0xA0],rax
    rdx = rdx + 8;                                        // 0x56bc608 add rdx,8
    sub_56bc800((sub_56bc800_state*)((std::uintptr_t)rbp - 0x28), (sub_56bc800_state*)rdx);  // 0x56bc60c call sub_56bc800
    xmm0 = _mm_load_ss((float*)((std::uintptr_t)rbp - 0x38));  // 0x56bc611
    xmm0 = _mm_mul_ss(xmm0, _mm_load_ss((float*)((std::uintptr_t)rbp - 0x34)));  // 0x56bc616
    xmm1 = load_sd_ps((std::uintptr_t)rbp - 0x4c);        // 0x56bc61b
    xmm1 = _mm_mul_ps(xmm1, xmm1);                        // 0x56bc620
    xmm2 = _mm_load_ss((float*)((std::uintptr_t)rbp - 0x50));  // 0x56bc623
    xmm2 = _mm_mul_ss(xmm2, xmm2);                        // 0x56bc628
    xmm2 = _mm_add_ss(xmm2, xmm1);                        // 0x56bc62c
    xmm1 = _mm_shuffle_ps(xmm1, xmm1, 0x55);              // 0x56bc630
    xmm1 = _mm_add_ss(xmm1, xmm2);                        // 0x56bc634
    xmm0 = _mm_mul_ss(xmm0, xmm0);                        // 0x56bc638
    xmm3 = xmm1;                                          // 0x56bc63c movaps
    xmm3 = _mm_sub_ss(xmm3, xmm0);                        // 0x56bc63f subss
    xmm2 = _mm_setzero_ps();                              // 0x56bc643 xorps
    if (!_mm_comilt_ss(xmm2, xmm3)) goto L_0x56bc654;     // 0x56bc646 ucomiss / 0x56bc649 jae
    goto L_0x56bc64b;

    // ---- Block 62: 0x56bc64b..0x56bc654 ----
L_0x56bc64b:
    xmm0 = _mm_div_ss(xmm0, xmm3);                        // 0x56bc64b divss
    xmm2 = xmm0;                                          // 0x56bc64f movaps xmm2,xmm0
    goto L_0x56bc658;

    // ---- Block 63: 0x56bc654..0x56bc658 ----
L_0x56bc654:
    xmm2 = _mm_sub_ss(xmm2, xmm1);                        // 0x56bc654 subss
    goto L_0x56bc658;

    // ---- Block 64: 0x56bc658..0x56bc6aa ----
L_0x56bc658:
    rax = r64(rsi + 0x10);                                // 0x56bc658 mov rax,[rsi+0x10]
    { __m128 m = _mm_max_ss(xmm2, _mm_load_ss((float*)rax)); _mm_store_ss((float*)rax, m); }  // 0x56bc65c/660 maxss
    xmm0 = load_sd_ps((std::uintptr_t)rbp - 0x4c);        // 0x56bc664
    xmm0 = _mm_mul_ps(xmm0, xmm0);                        // 0x56bc669
    xmm1 = _mm_load_ss((float*)((std::uintptr_t)rbp - 0x50));  // 0x56bc66c
    xmm1 = _mm_mul_ss(xmm1, xmm1);                        // 0x56bc671
    xmm1 = _mm_add_ss(xmm1, xmm0);                        // 0x56bc675
    xmm0 = _mm_shuffle_ps(xmm0, xmm0, 0x55);              // 0x56bc679
    xmm0 = _mm_add_ss(xmm0, xmm1);                        // 0x56bc67d
    rax = r64(rsi + 0x18);                                // 0x56bc681 mov rax,[rsi+0x18]
    { __m128 m = _mm_max_ss(xmm0, _mm_load_ss((float*)rax)); _mm_store_ss((float*)rax, m); }  // 0x56bc685/689 maxss
    rcx = r64(rsi);                                       // 0x56bc68d mov rcx,[rsi]
    rcx = rcx + 0x40;                                     // 0x56bc690 add rcx,0x40
    rdx = (std::uintptr_t)rbp - 0x50;                     // 0x56bc694 lea rdx,[rbp-0x50]
    sub_56bc9d0((void*)rcx, (void*)rdx);                  // 0x56bc698 call sub_56bc9d0
    rcx = r64((std::uintptr_t)rbp + 0x80);                // 0x56bc69e mov rcx,[rbp+0x80]
    if (rcx == 0) goto L_0x56bc6bd;                       // 0x56bc6a5 je
    goto L_0x56bc6aa;

    // ---- Block 65: 0x56bc6aa..0x56bc6b0 ----
L_0x56bc6aa:
    {
        std::uint32_t* p = (std::uint32_t*)(rcx + 0xc);
        std::uint32_t prev = *p;
        *p = prev - 1;                                    // 0x56bc6aa lock dec [rcx+0xC]
        if (prev - 1 != 0) goto L_0x56bc6bd;              // 0x56bc6ae jne
    }
    goto L_0x56bc6b0;

    // ---- Block 66: 0x56bc6b0..0x56bc6bd ----
L_0x56bc6b0:
    rax = r64(rcx);                                       // 0x56bc6b0 mov rax,[rcx]
    rax = r64(rax + 8);                                   // 0x56bc6b3 mov rax,[rax+8]
    rax = reinterpret_cast<VTableFn>(rax)((void*)rcx, (void*)rdx); // 0x56bc6b7 guarded call
    goto L_0x56bc6bd;

    // ---- Block 67: 0x56bc6bd..0x56bc6c6 ----
L_0x56bc6bd:
    rcx = r64((std::uintptr_t)rbp + 0x60);                // 0x56bc6bd mov rcx,[rbp+0x60]
    if (rcx == 0) goto L_0x56bc6d9;                       // 0x56bc6c1 je
    goto L_0x56bc6c6;

    // ---- Block 68: 0x56bc6c6..0x56bc6cc ----
L_0x56bc6c6:
    {
        std::uint32_t* p = (std::uint32_t*)(rcx + 0xc);
        std::uint32_t prev = *p;
        *p = prev - 1;
        if (prev - 1 != 0) goto L_0x56bc6d9;              // 0x56bc6ca jne
    }
    goto L_0x56bc6cc;

    // ---- Block 69: 0x56bc6cc..0x56bc6d9 ----
L_0x56bc6cc:
    rax = r64(rcx);
    rax = r64(rax + 8);
    rax = reinterpret_cast<VTableFn>(rax)((void*)rcx, (void*)rdx);
    goto L_0x56bc6d9;

    // ---- Block 70: 0x56bc6d9..0x56bc6e2 ----
L_0x56bc6d9:
    rcx = r64((std::uintptr_t)rbp + 0x40);                // 0x56bc6d9
    if (rcx == 0) goto L_0x56bc6f5;                       // 0x56bc6dd je
    goto L_0x56bc6e2;

    // ---- Block 71: 0x56bc6e2..0x56bc6e8 ----
L_0x56bc6e2:
    {
        std::uint32_t* p = (std::uint32_t*)(rcx + 0xc);
        std::uint32_t prev = *p;
        *p = prev - 1;
        if (prev - 1 != 0) goto L_0x56bc6f5;              // 0x56bc6e6 jne
    }
    goto L_0x56bc6e8;

    // ---- Block 72: 0x56bc6e8..0x56bc6f5 ----
L_0x56bc6e8:
    rax = r64(rcx);
    rax = r64(rax + 8);
    rax = reinterpret_cast<VTableFn>(rax)((void*)rcx, (void*)rdx);
    goto L_0x56bc6f5;

    // ---- Block 73: 0x56bc6f5..0x56bc6fe ----
L_0x56bc6f5:
    rcx = r64((std::uintptr_t)rbp + 0x20);                // 0x56bc6f5
    if (rcx == 0) goto L_0x56bc711;                       // 0x56bc6f9 je
    goto L_0x56bc6fe;

    // ---- Block 74: 0x56bc6fe..0x56bc704 ----
L_0x56bc6fe:
    {
        std::uint32_t* p = (std::uint32_t*)(rcx + 0xc);
        std::uint32_t prev = *p;
        *p = prev - 1;
        if (prev - 1 != 0) goto L_0x56bc711;              // 0x56bc702 jne
    }
    goto L_0x56bc704;

    // ---- Block 75: 0x56bc704..0x56bc711 ----
L_0x56bc704:
    rax = r64(rcx);
    rax = r64(rax + 8);
    rax = reinterpret_cast<VTableFn>(rax)((void*)rcx, (void*)rdx);
    goto L_0x56bc711;

    // ---- Block 76: 0x56bc711..0x56bc71a ----
L_0x56bc711:
    rcx = r64((std::uintptr_t)rbp + 0);                   // 0x56bc711 mov rcx,[rbp]
    if (rcx == 0) goto L_0x56bc72d;                       // 0x56bc715 je
    goto L_0x56bc71a;

    // ---- Block 77: 0x56bc71a..0x56bc720 ----
L_0x56bc71a:
    {
        std::uint32_t* p = (std::uint32_t*)(rcx + 0xc);
        std::uint32_t prev = *p;
        *p = prev - 1;
        if (prev - 1 != 0) goto L_0x56bc72d;              // 0x56bc71e jne
    }
    goto L_0x56bc720;

    // ---- Block 78: 0x56bc720..0x56bc72d ----
L_0x56bc720:
    rax = r64(rcx);
    rax = r64(rax + 8);
    rax = reinterpret_cast<VTableFn>(rax)((void*)rcx, (void*)rdx);
    goto L_0x56bc72d;

    // ---- Block 79: 0x56bc72d..0x56bc736 ----
L_0x56bc72d:
    rcx = r64((std::uintptr_t)rbp - 0x20);                // 0x56bc72d mov rcx,[rbp-0x20]
    if (rcx == 0) goto L_0x56bc74a;                       // 0x56bc731 je
    goto L_0x56bc736;

    // ---- Block 80: 0x56bc736..0x56bc73c ----
L_0x56bc736:
    {
        std::uint32_t* p = (std::uint32_t*)(rcx + 0xc);
        std::uint32_t prev = *p;
        *p = prev - 1;
        if (prev - 1 != 0) goto L_0x56bc74a;              // 0x56bc73a jne
    }
    goto L_0x56bc73c;

    // ---- Block 81: 0x56bc73c..0x56bc74a ----
L_0x56bc73c:
    rax = r64(rcx);
    rax = r64(rax + 8);
    rax = reinterpret_cast<VTableFn>(rax)((void*)rcx, (void*)rdx);
    goto L_0x56bc74a;

    // ---- Block 82: 0x56bc74a..0x56bc75c ----
L_0x56bc74a:
    return rax;                                           // epilogue / ret

    // ---- Block 83: 0x56bc75c..0x56bc770 ----
L_0x56bc75c:
    xmm0 = ::native::gameData<__m128>(0xF25B290);         // 0x56bc75c movaps xmm0,[0xF25B290]
    xmm1 = _mm_set_ss(::native::gameData<float>(0xF0FF230));// 0x56bc763 movss xmm1,[0xF0FF230]
    goto L_0x56bc5eb;                                     // 0x56bc76b jmp

    // ---- Block 84: 0x56bc770..0x56bc783 ----
L_0x56bc770:
    rcx = r14;                                            // 0x56bc770 mov rcx,r14
    r14 = rax;                                            // 0x56bc773 mov r14,rax
    rax = (std::uint64_t)sub_9bc830(rcx);                 // 0x56bc776 call sub_9bc830
    rax = r14;                                            // 0x56bc77b mov rax,r14
    goto L_0x56bc155;                                     // 0x56bc77e jmp

    // ---- Block 85: 0x56bc783..0x56bc793 ----
L_0x56bc783:
    rcx = rbx;                                            // 0x56bc783 mov rcx,rbx
    rax = (std::uint64_t)sub_9bc830(rcx);                 // 0x56bc786 call sub_9bc830
    r14 = 0;                                              // 0x56bc78b xor r14d,r14d
    goto L_0x56bc189;                                     // 0x56bc78e jmp

    // ---- Block 86: 0x56bc793..0x56bc798 ----
L_0x56bc793:
    sub_75b60();                                          // 0x56bc793 call sub_75b60
    goto L_0x56bc798;

    // ---- Block 87: 0x56bc798..0x56bc7b1 ----
L_0x56bc798:
    w64((std::uintptr_t)rbp - 0x60, 0);                   // 0x56bc798 mov [rsp+0x20],0  (rsp = rbp-0x80, rsp+0x20 = rbp-0x60)
    rcx = 0; rdx = 0; r8 = 0; r9 = 0;                     // 0x56bc7a1..0x56bc7a8 xor
    rax = (std::uint64_t)(::native::gameData<Fn9A8C78>(0xF9A8C78))(nullptr, 0, 0);  // 0x56bc7ab call qword ptr [0xF9A8C78]
    goto L_0x56bc7b1;

    // ---- Block 88: 0x56bc7b1..0x56bc7b7 ----
L_0x56bc7b1:
    sub_1166e0();                                         // 0x56bc7b1 call sub_1166e0
    // 0x56bc7b6 int3 (unreachable trap after the noreturn call)
    return rax;
}

} // namespace native::helpers
