// LIFT 0xe8403d0 size 0xaa5b 1.26.62.01 sub_e8403d0 (RTX SuperSampling evaluate, slot 64) chunk c01
// CHUNK 0xe841bb9..0xe843356
// Unit U-EX2.e8403d0.c01: chunk c01 (part 2/8) -- branch_main_1.
// state struct: ChunkState_e8403d0_c01, documented in docs/functions/e8403d0.md section 'Chunk state'.
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e8403d0_chunk_c01.h"

#include <emmintrin.h>
#include <immintrin.h>
#include <cmath>
#include <cstdint>

namespace native {
namespace d3d12 {

namespace {

// External calls from the lift set (already lifted by their own units)
extern "C" void sub_e83b200(void* a1, void* a2);                                          // 0xe83b200 (lift set)
extern "C" void sub_ebce430(void* a1, uint32_t a2, void* a3, uint32_t a4);                // 0xebce430 (lift set)
extern "C" void sub_e82d960(void* a1, void* a2, uint32_t a3, uint32_t a4);                // 0xe82d960 (lift set)
extern "C" void sub_e84b620(void* a1, void* a2, uint32_t a3, uint32_t a4);                // 0xe84b620 (lift set)
extern "C" void sub_e84b980(void* a1, uint32_t a2, void* a3, uint32_t a4);                // 0xe84b980 (lift set)
extern "C" void sub_e854990(void* a1, void* a2, uint32_t a3, uint32_t a4);                // 0xe854990 (lift set)
extern "C" void sub_e935700(void* a1, void* a2);                                          // 0xe935700 (lift set)
extern "C" void sub_e83abb0(void* a1, void* a2, uint32_t a3, uint32_t a4);                // 0xe83abb0 (lift set)
extern "C" void sub_e80ef60(void* a1);                                                    // 0xe80ef60 (lift set)
extern "C" uintptr_t sub_e812740(void* a1, void* a2, uint32_t a3);                        // 0xe812740 (lift set)
extern "C" void sub_e8546c0(void* a1, void* a2, void* a3, uint32_t a4);                   // 0xe8546c0 (lift set)
extern "C" void sub_e8360f0(void* a1, void* a2, uint32_t a3, uint32_t a4);                // 0xe8360f0 (lift set)
extern "C" void sub_eec6de0(void* a1, void* a2, uint32_t a3, uint32_t a4);                // 0xeec6de0 (lift set)
extern "C" void sub_eec6ec0(void* a1, void* a2, uint32_t a3, uint32_t a4);                // 0xeec6ec0 (lift set)
extern "C" void sub_eec75a0(void* a1, void* a2, uint32_t a3, uint32_t a4);                // 0xeec75a0 (lift set)

// Boundary callees (classified in native_boundary.tsv / native_functions.tsv)
extern "C" void* sub_9bc830(size_t size);                                                 // 0x9bc830 (boundary alloc)
extern "C" void sub_ebcda40(void* a1, void* a2);                                          // 0xebcda40 (boundary vendor)
extern "C" void sub_bc5f110(void* a1, void* a2);                                          // 0xbc5f110 (boundary/unresolved)
extern "C" void sub_e854b10(void* a1, void* a2, void* a3);                                // 0xe854b10 (lift set)
extern "C" void sub_eec5920(void* a1, void* a2, uint32_t a3, uint32_t a4);                // 0xeec5920 (lift set)
extern "C" void sub_eec5930(void* a1, void* a2, uint32_t a3, uint32_t a4);                // 0xeec5930 (lift set)

// Unclassified data-slot calls: load via native::gameData and call through function pointer.
// 0xF9A8DD8 and 0xF9A8DB8 are not classified in either TSV (per unit rule).
inline uintptr_t slot_f9a8dd8_call(void* a1) {
    using Fn = uintptr_t (*)(void*);
    Fn fn = reinterpret_cast<Fn>(native::gameData<uintptr_t>(0xF9A8DD8));
    return fn(a1);
}
inline uintptr_t slot_f9a8db8_call(uintptr_t a1) {
    using Fn = uintptr_t (*)(uintptr_t);
    Fn fn = reinterpret_cast<Fn>(native::gameData<uintptr_t>(0xF9A8DB8));
    return fn(a1);
}

// Guard: call qword ptr [0xF99FFA0] - the actual target is in RAX at the call site.
// The CFG guard at 0xF99FFA0 is a 'jmp rax' thunk. We call the RAX value directly.
template<typename Ret = uintptr_t>
inline Ret guard_call(std::uintptr_t target, std::uintptr_t arg1, std::uintptr_t arg2, std::uintptr_t arg3 = 0) {
    using Fn = Ret (*)(void*, void*, void*, void*);
    return reinterpret_cast<Fn>(target)(reinterpret_cast<void*>(arg1), reinterpret_cast<void*>(arg2), reinterpret_cast<void*>(arg3), nullptr);
}
template<typename Ret = uintptr_t>
inline Ret guard_call2(std::uintptr_t target, std::uintptr_t arg1, std::uintptr_t arg2) {
    using Fn = Ret (*)(void*, void*);
    return reinterpret_cast<Fn>(target)(reinterpret_cast<void*>(arg1), reinterpret_cast<void*>(arg2));
}
template<typename Ret = uintptr_t>
inline Ret guard_call3(std::uintptr_t target, std::uintptr_t arg1, std::uintptr_t arg2, std::uintptr_t arg3) {
    using Fn = Ret (*)(void*, void*, void*);
    return reinterpret_cast<Fn>(target)(reinterpret_cast<void*>(arg1), reinterpret_cast<void*>(arg2), reinterpret_cast<void*>(arg3));
}

#if 0
0xe841bd4  call 0xE83B200
0xe841d13  call 0xEBCE430
0xe841d23  call 0xEBCE430
0xe841d59  call 0xE82D960
0xe841d6c  call qword ptr [0xF99FFA0]
0xe841d98  call qword ptr [0xF99FFA0]
0xe841ebf  call 0xE84B620
0xe841ef2  call 0xE84B980
0xe841f98  call 0xE854990
0xe841fbf  call 0xE854990
0xe841fef  call qword ptr [0xF99FFA0]
0xe84202a  call 0xE935700
0xe8420e2  call 0xE83ABB0
0xe842109  call 0xBC5F110
0xe842303  call qword ptr [0xF99FFA0]
0xe842334  call qword ptr [0xF99FFA0]
0xe842342  call 0x9BC830
0xe84237b  call 0xEEC6DE0
0xe8423a2  call 0xEEC6DE0
0xe8423e9  call 0xE935700
0xe84242c  call 0x9BC830
0xe842492  call 0xEEC5920
0xe84249a  call 0xEEC5930
0xe842655  call 0xE80EF60
0xe84269c  call 0xE812740
0xe84270c  call 0xE8546C0
0xe84273f  call 0xE8360F0
0xe842783  call qword ptr [0xF99FFA0]
0xe84279c  call qword ptr [0xF99FFA0]
0xe8427b4  call 0xEEC6EC0
0xe8427f9  call r10
0xe84281f  call 0xE8546C0
0xe842855  call qword ptr [0xF99FFA0]
0xe84286b  call qword ptr [0xF99FFA0]
0xe84287b  call 0xEBCDA40
0xe842913  call 0xEBCDA40
0xe84298e  call 0xE854B10
0xe8429a6  call 0xE854B10
0xe842c8b  call 0xEBCDA40
0xe842cea  call 0xEEC75A0
0xe842d15  call 0xEEC75A0
0xe842d2e  call 0xEEC75A0
0xe842d4d  call 0xE854B10
0xe842f5c  call 0xEBCDA40
0xe8432ef  call qword ptr [0xF9A8DD8]
0xe843313  call qword ptr [0xF9A8DB8]
#endif

} // namespace

// Static inline step function for chunk 0xe841bb9..0xe843356
static inline void chunk_e8403d0_c01(ChunkState_e8403d0_c01* state) {
    ChunkState_e8403d0_c01& s = *state;

    // Map state to local register variables matching the disassembly register allocation
    std::uintptr_t rax = s.rax;
    std::uintptr_t rbx = s.rbx;
    std::uintptr_t rcx = s.rcx;
    std::uintptr_t rdx = s.rdx;
    std::uintptr_t rsi = s.rsi;
    std::uintptr_t rdi = reinterpret_cast<std::uintptr_t>(s.rdi_this);
    std::uintptr_t r8 = s.r8;
    std::uintptr_t r9 = s.r9;
    std::uintptr_t r10 = s.r10;
    std::uintptr_t r11 = s.r11;
    std::uintptr_t r12 = s.r12;
    std::uintptr_t r13 = s.r13_arg1;
    std::uintptr_t r14 = s.r14;
    std::uintptr_t r15 = s.r15_base;   // arg1 + 0x20480 (chunk 1 handoff base)
    std::uintptr_t rbp = s.rbp;

    __m128 xmm0 = _mm_setzero_ps();
    __m128 xmm1 = _mm_setzero_ps();
    __m128 xmm2 = _mm_setzero_ps();
    __m128 xmm3 = _mm_setzero_ps();
    __m128 xmm4 = _mm_setzero_ps();
    __m128 xmm5 = _mm_setzero_ps();
    __m128 xmm6 = _mm_setzero_ps();
    __m128 xmm7 = _mm_setzero_ps();
    __m128 xmm8 = _mm_setzero_ps();
    __m128 xmm9 = _mm_setzero_ps();
    __m128 xmm10 = _mm_setzero_ps();
    __m128 xmm11 = _mm_setzero_ps();
    __m128 xmm12 = _mm_setzero_ps();
    __m128 xmm13 = _mm_setzero_ps();
    __m128 xmm14 = _mm_setzero_ps();
    __m128 xmm15 = _mm_setzero_ps();

    // 32-bit register temps used as scratch in the body
    uint32_t eax = 0, ebx = 0, ecx = 0, esi = 0;
    uint8_t al = 0, cl = 0, dl = 0;

    // ---- 0xe841bb9..0xe841be6: entry, sub_e83b200, jbe ----
    r15 = r13 + 0x20480;                                                        // 0xe841bb9  lea r15,[r13+0x20480]
    rsi = *reinterpret_cast<uintptr_t*>(r13 + 0x22488);                         // 0xe841bc0  mov rsi,[r13+0x22488]
    rsi >>= 1;                                                                  // 0xe841bc7  shr rsi,1
    r12 = rsi + 1;                                                              // 0xe841bca  lea r12,[rsi+1]
    rcx = r15;                                                                  // 0xe841bce  mov rcx,r15
    rdx = r12;                                                                  // 0xe841bd1  mov rdx,r12
    sub_e83b200(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));    // 0xe841bd4  call 0xE83B200
    rax = *reinterpret_cast<uintptr_t*>(r13 + 0x22488);                         // 0xe841bd9  mov rax,[r13+0x22488]
    rax >>= 1;                                                                  // 0xe841be0  shr rax,1
    // 0xe841be3  cmp rax,rsi
    if (rax <= rsi) {
        goto loc_e841e55;                                                       // 0xe841be6  jbe 0xE841E55
    }

    // ---- 0xe841bec..0xe841c05: store count, canary check ----
loc_e841bec:
    r12 += r12;                                                                 // 0xe841bec  add r12,r12
    *reinterpret_cast<uintptr_t*>(r13 + 0x22488) = r12;                         // 0xe841bef  mov [r13+0x22488],r12
    // 0xe841bf6  cmp qword ptr [r13+0x20468],0xB
    if (*reinterpret_cast<uintptr_t*>(r13 + 0x20468) > 0xB) {
        goto loc_e841c8f;                                                       // 0xe841c05  ja 0xE841C8F
    }
    r15 = *reinterpret_cast<uintptr_t*>(rbp + 0x9D8);                           // 0xe841bfe  mov r15,[rbp+0x9D8]

    // ---- 0xe841c0b..0xe841c82: clamp + zero-fill loop ----
loc_e841c0b:
    rax = *reinterpret_cast<uintptr_t*>(r13 + 0x20470);                         // 0xe841c0b  mov rax,[r13+0x20470]
    // 0xe841c12  cmp rax,0xC001
    rcx = 0xC000;                                                               // 0xe841c18  mov ecx,0xC000
    if (rax >= 0xC001) {
        rcx = rax;                                                              // 0xe841c1d  cmovae rcx,rax
    }
    *reinterpret_cast<uintptr_t*>(r13 + 0x20470) = rcx;                         // 0xe841c21  mov [r13+0x20470],rcx
    rax = 0;                                                                    // 0xe841c28  xor eax,eax
    // 0xe841c2a  nop [rax+rax]
loc_e841c30:
    *reinterpret_cast<uint8_t*>(r13 + rax + 0x14468) = 0;                       // 0xe841c30  mov byte ptr [r13+rax+0x14468],0
    *reinterpret_cast<uint8_t*>(r13 + rax + 0x14474) = 0;                       // 0xe841c39  mov byte ptr [r13+rax+0x14474],0
    *reinterpret_cast<uint8_t*>(r13 + rax + 0x14480) = 0;                       // 0xe841c42  mov byte ptr [r13+rax+0x14480],0
    *reinterpret_cast<uint8_t*>(r13 + rax + 0x1448C) = 0;                       // 0xe841c4b  mov byte ptr [r13+rax+0x1448C],0
    *reinterpret_cast<uint8_t*>(r13 + rax + 0x14498) = 0;                       // 0xe841c54  mov byte ptr [r13+rax+0x14498],0
    *reinterpret_cast<uint8_t*>(r13 + rax + 0x144A4) = 0;                       // 0xe841c5d  mov byte ptr [r13+rax+0x144A4],0
    *reinterpret_cast<uint8_t*>(r13 + rax + 0x144B0) = 0;                       // 0xe841c66  mov byte ptr [r13+rax+0x144B0],0
    *reinterpret_cast<uint8_t*>(r13 + rax + 0x144BC) = 0;                       // 0xe841c6f  mov byte ptr [r13+rax+0x144BC],0
    rax += 0x60;                                                                // 0xe841c78  add rax,0x60
    // 0xe841c7c  cmp rax,0xC000
    if (rax != 0xC000) {
        goto loc_e841c30;                                                       // 0xe841c82  jne short 0xE841C30
    }

    // ---- 0xe841c84..0xe841cbe: set canary, check byte, get rsi ----
    *reinterpret_cast<uintptr_t*>(r13 + 0x20468) = 0xC000;                      // 0xe841c84  mov qword ptr [r13+0x20468],0xC000
loc_e841c8f:
    // 0xe841c8f  cmp byte ptr [r13+0x14468],0
    if (*reinterpret_cast<uint8_t*>(r13 + 0x14468) != 0) {
        goto loc_e841ca1;                                                       // 0xe841c97  jne short 0xE841CA1
    }
    *reinterpret_cast<uint8_t*>(r13 + 0x14468) = 1;                             // 0xe841c99  mov byte ptr [r13+0x14468],1
loc_e841ca1:
    *reinterpret_cast<uintptr_t*>(r13 + 0x14460) = 0;                           // 0xe841ca1  mov qword ptr [r13+0x14460],0
    rsi = *reinterpret_cast<uintptr_t*>(r13 + 0x14458);                         // 0xe841cac  mov rsi,[r13+0x14458]
    // 0xe841cb3  cmp qword ptr [rsi+0xB8008],0xB7
    if (*reinterpret_cast<uintptr_t*>(rsi + 0xB8008) > 0xB7) {
        goto loc_e841d46;                                                       // 0xe841cbe  ja 0xE841D46
    }

    // ---- 0xe841cc4..0xe841d32: clamp + two sub_ebce430 calls per iteration ----
loc_e841cc4:
    rax = *reinterpret_cast<uintptr_t*>(rsi + 0xB8010);                         // 0xe841cc4  mov rax,[rsi+0xB8010]
    // 0xe841cbb  cmp rax,0xB8001
    rcx = 0xB8000;                                                              // 0xe841cd1  mov ecx,0xB8000
    if (rax >= 0xB8001) {
        rcx = rax;                                                              // 0xe841cd6  cmovae rcx,rax
    }
    *reinterpret_cast<uintptr_t*>(rsi + 0xB8010) = rcx;                         // 0xe841cda  mov [rsi+0xB8010],rcx
    r15 = rsi + 0x68;                                                           // 0xe841ce1  lea r15,[rsi+0x68]
    rbx = 0x1000;                                                               // 0xe841ce5  mov ebx,0x1000
    // 0xe841cea  nop [rax+rax]
loc_e841cf0:
    *reinterpret_cast<uintptr_t*>(r15 - 0x68) = 0;                              // 0xe841cf0  mov qword ptr [r15-0x68],0
    *reinterpret_cast<uintptr_t*>(r15 + 0x28) = 0;                              // 0xe841cf8  mov qword ptr [r15+0x28],0
    *reinterpret_cast<uint16_t*>(r15 + 0x49) = 0;                               // 0xe841d00  mov word ptr [r15+0x49],0
    rcx = r15 - 0x28;                                                           // 0xe841d07  lea rcx,[r15-0x28]
    r8 = 0x28;                                                                  // 0xe841d0b  mov r8d,0x28
    rdx = 0;                                                                    // 0xe841d11  xor edx,edx
    sub_ebce430(reinterpret_cast<void*>(rcx), 0x28u, nullptr, 0u);              // 0xe841d13  call 0xEBCE430
    r8 = 0x28;                                                                  // 0xe841d18  mov r8d,0x28
    rcx = r15;                                                                  // 0xe841d1e  mov rcx,r15
    rdx = 0;                                                                    // 0xe841d21  xor edx,edx
    sub_ebce430(reinterpret_cast<void*>(rcx), 0x28u, nullptr, 0u);              // 0xe841d23  call 0xEBCE430
    r15 += 0xB8;                                                                // 0xe841d28  add r15,0xB8
    rbx--;                                                                      // 0xe841d2f  dec rbx
    // 0xe841d32  jne short 0xE841CF0
    if (rbx != 0) {
        goto loc_e841cf0;
    }

    // ---- 0xe841d34..0xe841d5e: set field, sub_e82d960 ----
    *reinterpret_cast<uintptr_t*>(rsi + 0xB8008) = 0xB8000;                     // 0xe841d34  mov qword ptr [rsi+0xB8008],0xB8000
    r15 = *reinterpret_cast<uintptr_t*>(rbp + 0x9D8);                           // 0xe841d3f  mov r15,[rbp+0x9D8]
loc_e841d46:
    rcx = rdi;                                                                  // 0xe841d46  mov rcx,rdi
    rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x9E0);                           // 0xe841d49  mov rdx,[rbp+0x9E0]
    r8 = 0;                                                                     // 0xe841d50  xor r8d,r8d
    r9 = 0xC0;                                                                  // 0xe841d53  mov r9d,0xC0
    sub_e82d960(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), 0u, 0xC0u); // 0xe841d59  call 0xE82D960
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x850);                           // 0xe841d5e  mov rcx,[rbp+0x850]

    // ---- 0xe841d65..0xe841da0: guard calls, test, js ----
    rax = *reinterpret_cast<uintptr_t*>(rcx);                                   // 0xe841d65  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);                            // 0xe841d68  mov rax,[rax+0x10]
    rax = guard_call(rax, *reinterpret_cast<uintptr_t*>(rbp + 0x9E0), 0, 0);     // 0xe841d6c  call qword ptr [0xF99FFA0]
    rdi = *reinterpret_cast<uintptr_t*>(rbp + 0x9F0);                           // 0xe841d72  mov rdi,[rbp+0x9F0]
    *reinterpret_cast<uint8_t*>(rdi + 0x3C5646C) = 1;                           // 0xe841d79  mov byte ptr [rdi+0x3C5646C],1
    rcx = *reinterpret_cast<uintptr_t*>(r13 + 0x30);                            // 0xe841d80  mov rcx,[r13+0x30]
    rax = *reinterpret_cast<uintptr_t*>(rcx);                                   // 0xe841d84  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rax);                                   // 0xe841d87  mov rax,[rax]
    rdx = native::imageBase() + 0xF4ED580;                                      // 0xe841d8a  lea rdx,[0xF4ED580]
    r8 = rbp + 0x8B8;                                                           // 0xe841d91  lea r8,[rbp+0x8B8]
    rax = guard_call(rax, rdx, r8, 0);                                           // 0xe841d98  call qword ptr [0xF99FFA0]
    // 0xe841d9e  test eax,eax
    if ((int32_t)rax < 0) {
        goto loc_e84ad90;                                                       // 0xe841da0  js 0xE84AD90
    }

    // ---- 0xe841da6..0xe841dcb: store result, inc counter, cmp ----
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x8B8);                           // 0xe841da6  mov rax,[rbp+0x8B8]
    *reinterpret_cast<uintptr_t*>(rbp + 0x9E8) = rax;                           // 0xe841dad  mov [rbp+0x9E8],rax
    rax = *reinterpret_cast<uintptr_t*>(rdi + 0x4165E70);                       // 0xe841db4  mov rax,[rdi+0x4165E70]
    rax += 1;                                                                   // 0xe841dbb  inc rax
    *reinterpret_cast<uintptr_t*>(rdi + 0x4165E70) = rax;                       // 0xe841dbe  mov [rdi+0x4165E70],rax
    ecx = *reinterpret_cast<uint32_t*>(rdi + 0x50);                             // 0xe841dc5  mov ecx,[rdi+0x50]
    // 0xe841dc8  cmp rax,rcx
    if (rax == rcx) {
        goto loc_e842447;                                                       // 0xe841dcb  je 0xE842447
    }

    // ---- 0xe841dd1..0xe841e17: search loop 1 ----
    rax = rdi + 0x93A178;                                                       // 0xe841dd1  lea rax,[rdi+0x93A178]
    rcx = 0;                                                                    // 0xe841dd8  xor ecx,ecx
    // 0xe841dda  jmp short 0xE841DF7
    goto loc_e841df7;
loc_e841de0:
    rcx += 2;                                                                   // 0xe841de0  add rcx,2
    rax += 0xF0;                                                                // 0xe841de4  add rax,0xF0
    // 0xe841dea  cmp rcx,0x1000
    if (rcx == 0x1000) {
        goto loc_e841e9c;                                                       // 0xe841df1  je 0xE841E9C
    }
loc_e841df7:
    // 0xe841df7  cmp qword ptr [rax],0
    if (*reinterpret_cast<uintptr_t*>(rax) == 0) {
        goto loc_e841e12;                                                       // 0xe841dfb  je short 0xE841E12
    }
    rdx = 1;                                                                    // 0xe841dfd  mov edx,1
    // 0xe841e02  lock xadd [rdi+0x41638C8],edx
    {
        uint32_t& v = *reinterpret_cast<uint32_t*>(rdi + 0x41638C8);
        rdx = static_cast<uintptr_t>(_InterlockedExchangeAdd(&v, 1));
    }
    *reinterpret_cast<uint16_t*>(rdi + rdx * 2 + 0x41638CC) = static_cast<uint16_t>(rcx); // 0xe841e0a  mov [rdi+rdx*2+0x41638CC],cx
loc_e841e12:
    // 0xe841e12  cmp qword ptr [rax+0x78],0
    if (*reinterpret_cast<uintptr_t*>(rax + 0x78) != 0) {
        goto loc_e841e19;                                                       // 0xe841e17  je short 0xE841DE0 (inverted)
    }
    goto loc_e841de0;
loc_e841e19:
    rdx = 1;                                                                    // 0xe841e19  mov edx,1
    // 0xe841e1e  lock xadd [rdi+0x41638C8],edx
    {
        uint32_t& v = *reinterpret_cast<uint32_t*>(rdi + 0x41638C8);
        rdx = static_cast<uintptr_t>(_InterlockedExchangeAdd(&v, 1));
    }
    r8 = static_cast<uint32_t>(rcx + 1);                                        // 0xe841e26  lea r8d,[rcx+1]
    *reinterpret_cast<uint16_t*>(rdi + rdx * 2 + 0x41638CC) = static_cast<uint16_t>(r8); // 0xe841e2a  mov [rdi+rdx*2+0x41638CC],r8w
    // 0xe841e33  jmp short 0xE841DE0
    goto loc_e841de0;

    // ---- 0xe841e40..0xe841e4f: search loop 3 ----
loc_e841e40:
    rcx += r15;                                                                 // 0xe841e40  add rcx,r15
    *reinterpret_cast<uint16_t*>(rcx) = 0;                                      // 0xe841e43  mov word ptr [rcx],0
    // 0xe841e48  cmp rax,rsi
    rax += 1;                                                                   // 0xe841e48  lea rax,[rax+1]
    if (rax == rsi) {
        goto loc_e841bec;                                                       // 0xe841e4f  je 0xE841BEC
    }

    // ---- 0xe841e55..0xe841e9a: jbe target + complex loop ----
loc_e841e55:
    rcx = rax + rax;                                                            // 0xe841e55  lea rcx,[rax+rax]
    // 0xe841e59  cmp rax,0xFFF
    if (rax <= 0xFFF) {
        goto loc_e841e40;                                                       // 0xe841e5f  jbe short 0xE841E40
    }
    rcx += 0xFFFFFFFFFFFFE000ull;                                               // 0xe841e61  add rcx,0xFFFFFFFFFFFFE000
    rdx = *reinterpret_cast<uintptr_t*>(r13 + 0x22480);                         // 0xe841e68  mov rdx,[r13+0x22480]
    rdx = *reinterpret_cast<uintptr_t*>(rdx);                                   // 0xe841e6f  mov rdx,[rdx]
    // 0xe841e72  cmp rcx,0x2000
    if (rcx < 0x2000) {
        goto loc_e841e97;                                                       // 0xe841e79  jb short 0xE841E97
    }
loc_e841e7b:
    rcx += 0xFFFFFFFFFFFFE000ull;                                               // 0xe841e80  add rcx,0xFFFFFFFFFFFFE000
    rdx = *reinterpret_cast<uintptr_t*>(rdx + 0x2000);                          // 0xe841e87  mov rdx,[rdx+0x2000]
    // 0xe841e8e  cmp rcx,0x1FFF
    if (rcx > 0x1FFF) {
        goto loc_e841e7b;                                                       // 0xe841e95  ja short 0xE841E80
    }
loc_e841e97:
    rcx += rdx;                                                                 // 0xe841e97  add rcx,rdx
    // 0xe841e9a  jmp short 0xE841E43
    goto loc_e841e40;

    // ---- 0xe841e9c..0xe841f29: search loop 4 ----
loc_e841e9c:
    rsi = rdi + 0x9B21F0;                                                       // 0xe841e9c  lea rsi,[rdi+0x9B21F0]
    rdi = 0;                                                                    // 0xe841ea3  xor edi,edi
    rbx = *reinterpret_cast<uintptr_t*>(rbp + 0x9F0);                           // 0xe841ea5  mov rbx,[rbp+0x9F0]
    // 0xe841eac  jmp short 0xE841EE9
    goto loc_e841ee9;
loc_e841eb0:
    eax = *reinterpret_cast<uint32_t*>(rsi - 0x18);                             // 0xe841eb0  mov eax,[rsi-0x18]
    rdx = 0;                                                                    // 0xe841eb3  xor edx,edx
    // 0xe841eb5  div ecx
    {
        uint32_t quot = static_cast<uint32_t>(eax) / static_cast<uint32_t>(ecx);
        uint32_t rem = static_cast<uint32_t>(eax) % static_cast<uint32_t>(ecx);
        rax = quot;
        rdx = rem;
    }
    rcx = rbx;                                                                  // 0xe841eb7  mov rcx,rbx
    rdx = rdi;                                                                  // 0xe841eba  mov edx,edi
    r8 = static_cast<uint32_t>(eax);                                            // 0xe841ebc  mov r8d,eax
    sub_e84b620(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), static_cast<uint32_t>(r8), 0u); // 0xe841ebf  call 0xE84B620
    eax = 1;                                                                    // 0xe841ec4  mov eax,1
    // 0xe841ec9  lock xadd [rbx+0x41618C4],eax
    {
        uint32_t& v = *reinterpret_cast<uint32_t*>(rbx + 0x41618C4);
        rax = static_cast<uintptr_t>(_InterlockedExchangeAdd(&v, 1));
    }
    *reinterpret_cast<uint16_t*>(rbx + rax * 2 + 0x41618C8) = static_cast<uint16_t>(rdi); // 0xe841ed1  mov [rbx+rax*2+0x41618C8],di
loc_e841ed9:
    rdi += 1;                                                                   // 0xe841ed9  inc rdi
    rsi -= 0xFFFFFFFFFFFFFF80ull;                                               // 0xe841edc  sub rsi,0xFFFFFFFFFFFFFF80
    // 0xe841ee0  cmp rdi,0x1000
    if (rdi == 0x1000) {
        goto loc_e841f29;                                                       // 0xe841ee7  je short 0xE841F29
    }
loc_e841ee9:
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x9F0);                           // 0xe841ee9  mov rcx,[rbp+0x9F0]
    rdx = rdi;                                                                  // 0xe841ef0  mov edx,edi
    sub_e84b980(reinterpret_cast<void*>(rcx), static_cast<uint32_t>(rdx), nullptr, 0u); // 0xe841ef2  call 0xE84B980
    // 0xe841ef7  cmp qword ptr [rsi-0x78],0
    if (*reinterpret_cast<uintptr_t*>(rsi - 0x78) == 0) {
        goto loc_e841ed9;                                                       // 0xe841efc  je short 0xE841ED9
    }
    rax = static_cast<uint16_t>(*reinterpret_cast<uint16_t*>(rsi));             // 0xe841efe  movzx eax,word ptr [rsi]
    ecx = 0x14;                                                                 // 0xe841f01  mov ecx,0x14
    // 0xe841f06  cmp rax,0xFFFF
    if (rax == 0xFFFF) {
        goto loc_e841eb0;                                                       // 0xe841f0c  je short 0xE841EB0
    }
    // 0xe841f0e  cmp byte ptr [rsi-0x12],0
    if (*reinterpret_cast<uint8_t*>(rsi - 0x12) != 0) {
        goto loc_e841eb0;                                                       // 0xe841f12  jne short 0xE841EB0
    }
    rax *= 0x54;                                                                // 0xe841f14  imul rax,0x54
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x9F0);                           // 0xe841f18  mov rcx,[rbp+0x9F0]
    rcx = static_cast<uint16_t>(*reinterpret_cast<uint16_t*>(rcx + rax + 0xC9619C)); // 0xe841f1f  movzx ecx,word ptr [rcx+rax+0xC9619C]
    // 0xe841f27  jmp short 0xE841EB0
    goto loc_e841eb0;

    // ---- 0xe841f29..0xe841fc5: loop with sub_e854990 calls ----
loc_e841f29:
    xmm0 = _mm_setzero_ps();                                                    // 0xe841f29  xorps xmm0,xmm0
    _mm_storel_pi(reinterpret_cast<__m64*>(rbp + 0x50), xmm0);                  // 0xe841f2c  movaps [rbp+0x50],xmm0
    *reinterpret_cast<uintptr_t*>(rbp + 0x60) = 0;                              // 0xe841f30  mov qword ptr [rbp+0x60],0
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x9F0);                           // 0xe841f38  mov rax,[rbp+0x9F0]
    rsi = *reinterpret_cast<uintptr_t*>(rax + 0x436EDF0);                       // 0xe841f3f  mov rsi,[rax+0x436EDF0]
    rbx = *reinterpret_cast<uintptr_t*>(rax + 0x436EDF8);                       // 0xe841f46  mov rbx,[rax+0x436EDF8]
    r14 = rax + 0x418E760;                                                      // 0xe841f4d  lea r14,[rax+0x418E760]
    rdi = rax + 0x4165EB8;                                                      // 0xe841f54  lea rdi,[rax+0x4165EB8]
    r15 = rbp + 0x50;                                                           // 0xe841f5b  lea r15,[rbp+0x50]
    // 0xe841f5f  jmp short 0xE841F74
    goto loc_e841f74;
loc_e841f70:
    rsi += 4;                                                                   // 0xe841f70  add rsi,4
loc_e841f74:
    // 0xe841f74  cmp rsi,rbx
    if (rsi == rbx) {
        goto loc_e841fc7;                                                       // 0xe841f77  je short 0xE841FC7
    }
    r12 = *reinterpret_cast<uint32_t*>(rsi);                                    // 0xe841f79  mov r12d,[rsi]
    r8 = static_cast<uint32_t>(r12 + 0xA);                                      // 0xe841f7c  lea r8d,[r12+0xA]
    rax = r8 * 0x78;                                                            // 0xe841f81  imul rax,r8,0x78
    // 0xe841f85  cmp qword ptr [r14+rax],0
    if (*reinterpret_cast<uintptr_t*>(r14 + rax) != 0) {
        goto loc_e841f9e;                                                       // 0xe841f8a  je short 0xE841F9E (inverted)
    }
    rcx = rdi;                                                                  // 0xe841f8c  mov rcx,rdi
    rdx = r15;                                                                  // 0xe841f8f  mov rdx,r15
    r9 = 8;                                                                     // 0xe841f92  mov r9d,8
    sub_e854990(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), static_cast<uint32_t>(r8), 8u); // 0xe841f98  call 0xE854990
    // 0xe841f9d  nop
loc_e841f9e:
    r12 += 0x300A;                                                              // 0xe841f9e  add r12d,0x300A
    rax = r12 * 0x78;                                                           // 0xe841fa5  imul rax,r12,0x78
    // 0xe841fa9  cmp qword ptr [r14+rax],0
    if (*reinterpret_cast<uintptr_t*>(r14 + rax) == 0) {
        goto loc_e841f70;                                                       // 0xe841fae  je short 0xE841F70
    }
    rcx = rdi;                                                                  // 0xe841fb0  mov rcx,rdi
    rdx = r15;                                                                  // 0xe841fb3  mov rdx,r15
    r8 = static_cast<uint32_t>(r12);                                            // 0xe841fb6  mov r8d,r12d
    r9 = 8;                                                                     // 0xe841fb9  mov r9d,8
    sub_e854990(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), static_cast<uint32_t>(r8), 8u); // 0xe841fbf  call 0xE854990
    // 0xe841fc4  nop
    // 0xe841fc5  jmp short 0xE841F70
    goto loc_e841f70;

    // ---- 0xe841fc7..0xe84202f: guard call + sub_e935700 ----
loc_e841fc7:
    rdi = *reinterpret_cast<uintptr_t*>(rbp + 0x50);                            // 0xe841fc7  mov rdi,[rbp+0x50]
    rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x58);                            // 0xe841fcb  mov rdx,[rbp+0x58]
    // 0xe841fcf  cmp rdi,rdx
    if (rdi == rdx) {
        goto loc_e841ff6;                                                       // 0xe841fd2  je short 0xE841FF6
    }
    rdx -= rdi;                                                                 // 0xe841fd4  sub rdx,rdi
    rdx >>= 5;                                                                  // 0xe841fd7  shr rdx,5
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x9E8);                           // 0xe841fdb  mov rcx,[rbp+0x9E8]
    rax = *reinterpret_cast<uintptr_t*>(rcx);                                   // 0xe841fe2  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0xD0);                            // 0xe841fe5  mov rax,[rax+0xD0]
    r8 = rdi;                                                                   // 0xe841fec  mov r8,rdi
    rax = guard_call(rax, rdi, r8, 0);                                           // 0xe841fef  call qword ptr [0xF99FFA0]
    // 0xe841ff5  nop
loc_e841ff6:
    // 0xe841ff6  test rdi,rdi
    if (rdi == 0) {
        goto loc_e84202f;                                                       // 0xe841ff9  je short 0xE84202F
    }
    rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x60);                            // 0xe841ffb  mov rdx,[rbp+0x60]
    rdx -= rdi;                                                                 // 0xe841fff  sub rdx,rdi
    // 0xe842002  cmp rdx,0x1000
    if (rdx < 0x1000) {
        goto loc_e842027;                                                       // 0xe842009  jb short 0xE842027
    }
    rax = *reinterpret_cast<uintptr_t*>(rdi - 8);                               // 0xe84200b  mov rax,[rdi-8]
    rdi -= 8;                                                                   // 0xe84200f  add rdi,0xFFFFFFFFFFFFFFF8
    rdi -= rax;                                                                 // 0xe842013  sub rdi,rax
    // 0xe842016  cmp rdi,0x20
    if (rdi >= 0x20) {
        goto loc_e84ae11;                                                       // 0xe84201a  jae 0xE84AE11
    }
    rdx += 0x27;                                                                // 0xe842020  add rdx,0x27
    rdi = rax;                                                                  // 0xe842024  mov rdi,rax
loc_e842027:
    rcx = rdi;                                                                  // 0xe842027  mov rcx,rdi
    sub_e935700(reinterpret_cast<void*>(rcx), nullptr);                         // 0xe84202a  call 0xE935700
loc_e84202f:
    rdi = *reinterpret_cast<uintptr_t*>(rbp + 0x9F0);                           // 0xe84202f  mov rdi,[rbp+0x9F0]
    rax = *reinterpret_cast<uintptr_t*>(rdi + 0xC96180);                        // 0xe842036  mov rax,[rdi+0xC96180]
    rax >>= 3;                                                                  // 0xe84203d  shr rax,3
    rcx = 0x1642C8590B21642Dull;                                                // 0xe842041  mov rcx,0x1642C8590B21642D
    // 0xe84204b  mul rcx
    {
        unsigned __int64 hi = 0;
        unsigned __int64 lo = _umul128(static_cast<unsigned __int64>(rax), static_cast<unsigned __int64>(rcx), &hi);
        rdx = static_cast<uintptr_t>(hi);
        rax = static_cast<uintptr_t>(lo);
    }
    rdx >>= 1;                                                                  // 0xe84204e  shr edx,1
    // 0xe842050  test dx,dx
    if ((rdx & 0xFFFF) == 0) {
        goto loc_e842203;                                                       // 0xe842053  je 0xE842203
    }
    rax = rdi + 0xBDE178;                                                       // 0xe842059  lea rax,[rdi+0xBDE178]
    *reinterpret_cast<uintptr_t*>(rbp + 0x9E0) = rax;                           // 0xe842060  mov [rbp+0x9E0],rax
    rbx = 0xFFFFFFFFFFE90000ull;                                                // 0xe842067  mov rbx,0xFFFFFFFFFFE90000
    r15 = 0;                                                                    // 0xe84206e  xor r15d,r15d
    r14 = 0xB21642C8590B217ull;                                                 // 0xe842071  mov r14,0xB21642C8590B217
    // 0xe84207b  jmp short 0xE8420B0
    goto loc_e8420b0;
loc_e842080:
    r15++;                                                                      // 0xe842080  inc r15
    rax = *reinterpret_cast<uintptr_t*>(rdi + 0xC96180);                        // 0xe842083  mov rax,[rdi+0xC96180]
    rax >>= 3;                                                                  // 0xe84208a  shr rax,3
    rcx = 0x1642C8590B21642Dull;                                                // 0xe84208e  mov rcx,0x1642C8590B21642D
    // 0xe842098  mul rcx
    {
        unsigned __int64 hi = 0;
        unsigned __int64 lo = _umul128(static_cast<unsigned __int64>(rax), static_cast<unsigned __int64>(rcx), &hi);
        rdx = static_cast<uintptr_t>(hi);
        rax = static_cast<uintptr_t>(lo);
    }
    rdx >>= 1;                                                                  // 0xe84209b  shr edx,1
    rax = static_cast<uint16_t>(rdx);                                           // 0xe84209d  movzx eax,dx
    rbx += 0xB8;                                                                // 0xe8420a0  add rbx,0xB8
    // 0xe8420a7  cmp r15,rax
    if (r15 >= rax) {
        goto loc_e842203;                                                       // 0xe8420aa  jae 0xE842203
    }
loc_e8420b0:
    rax = rbx;                                                                  // 0xe8420b0  mov rax,rbx
    rax >>= 0xF;                                                                // 0xe8420b3  shr rax,0xF
    // 0xe8420b7  mul r14
    {
        unsigned __int64 hi = 0;
        unsigned __int64 lo = _umul128(static_cast<unsigned __int64>(rax), static_cast<unsigned __int64>(r14), &hi);
        rdx = static_cast<uintptr_t>(hi);
        rax = static_cast<uintptr_t>(lo);
    }
    r13 = rdx;                                                                  // 0xe8420ba  mov r13,rdx
    rsi = r15 * 0xB8;                                                           // 0xe8420bd  imul rsi,r15,0xB8
    rdi = rsi - 0x170000;                                                       // 0xe8420c4  lea rdi,[rsi-0x170000]
    rax = rdi;                                                                  // 0xe8420cb  mov rax,rdi
    rax >>= 0xF;                                                                // 0xe8420ce  shr rax,0xF
    // 0xe8420d2  mul r14
    {
        unsigned __int64 hi = 0;
        unsigned __int64 lo = _umul128(static_cast<unsigned __int64>(rax), static_cast<unsigned __int64>(r14), &hi);
        rdx = static_cast<uintptr_t>(hi);
        rax = static_cast<uintptr_t>(lo);
    }
    r12 = rdx;                                                                  // 0xe8420d5  mov r12,rdx
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x9E0);                           // 0xe8420d8  mov rcx,[rbp+0x9E0]
    rdx = r15;                                                                  // 0xe8420df  mov rdx,r15
    sub_e83abb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), static_cast<uint32_t>(r13), static_cast<uint32_t>(r12)); // 0xe8420e2  call 0xE83ABB0
    // 0xe8420e7  cmp r15,0x1000
    if (r15 < 0x1000) {
        goto loc_e842110;                                                       // 0xe8420ee  jb short 0xE842110
    }
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x9F0);                           // 0xe8420f0  mov rax,[rbp+0x9F0]
    // 0xe8420f7  cmp byte ptr [rax+0xC96190],0
    if (*reinterpret_cast<uint8_t*>(rax + 0xC96190) == 0) {
        goto loc_e842110;                                                       // 0xe8420fe  je short 0xE842110
    }
    rcx = 0;                                                                    // 0xe842100  xor ecx,ecx
    rdx = native::imageBase() + 0xF7F68E3;                                      // 0xe842102  lea rdx,[0xF7F68E3]
    sub_bc5f110(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));    // 0xe842109  call 0xBC5F110
    // 0xe84210e  jmp short 0xE84211D
    goto loc_e84211d;
loc_e842110:
    // 0xe842110  cmp r15,0xFFF
    if (r15 <= 0xFFF) {
        goto loc_e8421d0;                                                       // 0xe842117  jbe 0xE8421D0
    }
loc_e84211d:
    rsi += 0xFFFFFFFFFFF48000ull;                                               // 0xe84211d  add rsi,0xFFFFFFFFFFF48000
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x9F0);                           // 0xe842124  mov rax,[rbp+0x9F0]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0xC96178);                        // 0xe84212b  mov rax,[rax+0xC96178]
    rax = *reinterpret_cast<uintptr_t*>(rax);                                   // 0xe842132  mov rax,[rax]
    // 0xe842135  cmp rsi,0xB8000
    if (rsi < 0xB8000) {
        goto loc_e8421c8;                                                       // 0xe84213c  jb 0xE8421C8
    }
    r12 = ~static_cast<uint32_t>(r12);                                          // 0xe842142  not r12d
    // 0xe842145  test r12b,7
    if ((static_cast<uint8_t>(r12) & 7) == 0) {
        goto loc_e842173;                                                       // 0xe842149  je short 0xE842173
    }
    r13 = static_cast<uint8_t>(r13 + 1);                                        // 0xe84214b  inc r13b
    ecx = static_cast<uint32_t>(r13) & 7;                                       // 0xe84214e  movzx ecx,r13b
    // 0xe842152  and ecx,7
    // 0xe842155  nop [rax+rax]
loc_e842160:
    rsi += 0xFFFFFFFFFFF48000ull;                                               // 0xe842160  add rsi,0xFFFFFFFFFFF48000
    rax = *reinterpret_cast<uintptr_t*>(rax + 0xB8000);                         // 0xe842167  mov rax,[rax+0xB8000]
    ecx--;                                                                      // 0xe84216e  dec rcx
    // 0xe842171  jne short 0xE842160
    if (ecx != 0) {
        goto loc_e842160;
    }
loc_e842173:
    // 0xe842173  cmp rdi,0x508000
    if (rdi < 0x508000) {
        goto loc_e8421c8;                                                       // 0xe84217a  jb short 0xE8421C8
    }
loc_e84217c:
loc_e842180:
    rax = *reinterpret_cast<uintptr_t*>(rax + 0xB8000);                         // 0xe842180  mov rax,[rax+0xB8000]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0xB8000);                         // 0xe842187  mov rax,[rax+0xB8000]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0xB8000);                         // 0xe84218e  mov rax,[rax+0xB8000]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0xB8000);                         // 0xe842195  mov rax,[rax+0xB8000]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0xB8000);                         // 0xe84219c  mov rax,[rax+0xB8000]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0xB8000);                         // 0xe8421a3  mov rax,[rax+0xB8000]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0xB8000);                         // 0xe8421aa  mov rax,[rax+0xB8000]
    rsi += 0xFFFFFFFFFFA40000ull;                                               // 0xe8421b1  add rsi,0xFFFFFFFFFFA40000
    rax = *reinterpret_cast<uintptr_t*>(rax + 0xB8000);                         // 0xe8421b8  mov rax,[rax+0xB8000]
    // 0xe8421bf  cmp rsi,0xB7FFF
    if (rsi > 0xB7FFF) {
        goto loc_e842180;                                                       // 0xe8421c6  ja short 0xE842180
    }
loc_e8421c8:
    rsi += rax;                                                                 // 0xe8421c8  add rsi,rax
    // 0xe8421cb  jmp short 0xE8421D7
    goto loc_e8421d7;
loc_e8421d0:
    rsi += *reinterpret_cast<uintptr_t*>(rbp + 0x9E0);                          // 0xe8421d0  add rsi,[rbp+0x9E0]
loc_e8421d7:
    rdi = *reinterpret_cast<uintptr_t*>(rbp + 0x9F0);                           // 0xe8421d7  mov rdi,[rbp+0x9F0]
    // 0xe8421de  cmp qword ptr [rsi],0
    if (*reinterpret_cast<uintptr_t*>(rsi) == 0) {
        goto loc_e842080;                                                       // 0xe8421e2  je 0xE842080
    }
    eax = 1;                                                                    // 0xe8421e8  mov eax,1
    // 0xe8421ed  lock xadd [rdi+0x415F8C0],eax
    {
        uint32_t& v = *reinterpret_cast<uint32_t*>(rdi + 0x415F8C0);
        rax = static_cast<uintptr_t>(_InterlockedExchangeAdd(&v, 1));
    }
    *reinterpret_cast<uint16_t*>(rdi + rax * 2 + 0x415F8C4) = static_cast<uint16_t>(r15); // 0xe8421f5  mov [rdi+rax*2+0x415F8C4],r15w
    // 0xe8421fe  jmp 0xE842080
    goto loc_e842080;

    // ---- 0xe842203..0xe842241: init loop ----
loc_e842203:
    rsi = rdi + 0x57A178;                                                       // 0xe842203  lea rsi,[rdi+0x57A178]
    rbx = rdi + 0x3DA132;                                                       // 0xe84220a  lea rbx,[rdi+0x3DA132]
    r14 = 0;                                                                    // 0xe842211  xor r14d,r14d
    r15 = *reinterpret_cast<uintptr_t*>(rbp + 0x9D8);                           // 0xe842214  mov r15,[rbp+0x9D8]
    // 0xe84221b  jmp short 0xE842247
    goto loc_e842247;
loc_e842220:
    *reinterpret_cast<uint32_t*>(r12) = static_cast<uint32_t>(r14);             // 0xe842220  mov [r12],r14d
    *reinterpret_cast<uint32_t*>(rdi + 0x3C56478) += 4;                         // 0xe842224  add qword ptr [rdi+0x3C56478],4
loc_e84222c:
    *reinterpret_cast<uint8_t*>(rbx) |= 1;                                      // 0xe84222c  or byte ptr [rbx],1
loc_e84222f:
    r14++;                                                                      // 0xe84222f  inc r14
    rbx += 0x34;                                                                // 0xe842232  add rbx,0x34
    rsi += 0x78;                                                                // 0xe842236  add rsi,0x78
    // 0xe84223a  cmp r14,0x8000
    if (r14 == 0x8000) {
        goto loc_e84243d;                                                       // 0xe842241  je 0xE84243D
    }
loc_e842247:
    // 0xe842247  cmp qword ptr [rsi],0
    if (*reinterpret_cast<uintptr_t*>(rsi) == 0) {
        goto loc_e84222f;                                                       // 0xe84224b  je short 0xE84222F
    }
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x9C8);                           // 0xe84224d  mov rax,[rbp+0x9C8]
    rax = static_cast<uint16_t>(*reinterpret_cast<uint16_t*>(rax + 0x14));      // 0xe842254  movzx eax,word ptr [rax+0x14]
    // 0xe842258  cmp r14,rax
    if (r14 == rax) {
        goto loc_e84222f;                                                       // 0xe84225b  je short 0xE84222F
    }
    r12 = *reinterpret_cast<uintptr_t*>(rdi + 0x3C56478);                       // 0xe84225d  mov r12,[rdi+0x3C56478]
    // 0xe842264  cmp r12,[rdi+0x3C56480]
    if (r12 != *reinterpret_cast<uintptr_t*>(rdi + 0x3C56480)) {
        goto loc_e842220;                                                       // 0xe84226b  jne short 0xE842220
    }

    // ---- 0xe84226d..0xe842349: allocator (guard calls, call 0x9BC830) ----
    r15 = r12;                                                                  // 0xe84226d  mov r15,r12
    r15 -= *reinterpret_cast<uintptr_t*>(rdi + 0x3C56470);                      // 0xe842270  sub r15,[rdi+0x3C56470]
    rax = r15;                                                                  // 0xe842277  mov rax,r15
    rax >>= 2;                                                                  // 0xe84227a  sar rax,2
    rdi = rax + 1;                                                              // 0xe84227e  lea rdi,[rax+1]
    r13 = rax;                                                                  // 0xe842282  mov r13,rax
    r13 >>= 1;                                                                  // 0xe842285  shr r13,1
    rdx = 0x3FFFFFFFFFFFFFFFull;                                                // 0xe842288  mov rdx,0x3FFFFFFFFFFFFFFF
    rcx = rdx;                                                                  // 0xe842292  mov rcx,rdx
    rcx -= r13;                                                                 // 0xe842295  sub rcx,r13
    r13 += rax;                                                                 // 0xe842298  add r13,rax
    // 0xe84229b  cmp r13,rdi
    if (r13 <= rdi) {
        r13 = rdi;                                                              // 0xe84229e  cmovbe r13,rdi
    }
    // 0xe8422a2  cmp rax,rcx
    if (rax > rcx) {
        r13 = 0x3FFFFFFFFFFFFFFFull;                                            // 0xe8422a5  cmova r13,rdx
    }
    rax = r13;                                                                  // 0xe8422a9  mov rax,r13
    rax >>= 0x3E;                                                               // 0xe8422ac  shr rax,0x3E
    // 0xe8422b0  jne 0xE84ADF2
    if (rax != 0) {
        goto loc_e84adf2;                                                       // 0xe8422b0  jne 0xE84ADF2
    }
    // 0xe8422b6  test r13,r13
    *reinterpret_cast<uintptr_t*>(rbp + 0x9B0) = rdi;                           // 0xe8422b9  mov [rbp+0x9B0],rdi
    if (r13 == 0) {
        goto loc_e842347;                                                       // 0xe8422c0  je 0xE842347
    }
    rdx = r13 * 4;                                                              // 0xe8422c6  lea rdx,[r13*4]
    // 0xe8422ce  cmp r13,0x400
    if (r13 < 0x400) {
        goto loc_e842323;                                                       // 0xe8422d5  jb short 0xE842323
    }
    rax = 0x3FFFFFFFFFFFFFF7ull;                                                // 0xe8422d7  mov rax,0x3FFFFFFFFFFFFFF7
    // 0xe8422e1  cmp r13,rax
    if (r13 >= rax) {
        goto loc_e84adf2;                                                       // 0xe8422e4  jae 0xE84ADF2
    }
    rdx += 0x27;                                                                // 0xe8422ea  add rdx,0x27
    rcx = *reinterpret_cast<uintptr_t*>(native::imageBase() + 0x1233E1A8);      // 0xe8422ee  mov rcx,[0x1233E1A8]
    rax = *reinterpret_cast<uintptr_t*>(rcx);                                   // 0xe8422f5  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);                               // 0xe8422f8  mov rax,[rax+8]
    *reinterpret_cast<uintptr_t*>(rbp + 0x990) = rdx;                           // 0xe8422fc  mov [rbp+0x990],rdx
    rax = guard_call(rax, 0, 0, 0);                                              // 0xe842303  call qword ptr [0xF99FFA0]
    // 0xe842309  test rax,rax
    if (rax == 0) {
        goto loc_e84241e;                                                       // 0xe84230c  je 0xE84241E
    }
loc_e842312:
    rcx = rax;                                                                  // 0xe842312  mov rcx,rax
    rax += 0x27;                                                                // 0xe842315  add rax,0x27
    rax &= 0xFFFFFFFFFFFFFFE0ull;                                               // 0xe842319  and rax,0xFFFFFFFFFFFFFFE0
    *reinterpret_cast<uintptr_t*>(rax - 8) = rcx;                               // 0xe84231d  mov [rax-8],rcx
    // 0xe842321  jmp short 0xE842349
    goto loc_e842349;
loc_e842323:
    rcx = *reinterpret_cast<uintptr_t*>(native::imageBase() + 0x1233E1A8);      // 0xe842323  mov rcx,[0x1233E1A8]
    rax = *reinterpret_cast<uintptr_t*>(rcx);                                   // 0xe84232a  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);                               // 0xe84232d  mov rax,[rax+8]
    rdi = rdx;                                                                  // 0xe842331  mov rdi,rdx
    rax = guard_call(rax, 0, 0, 0);                                              // 0xe842334  call qword ptr [0xF99FFA0]
    // 0xe84233a  test rax,rax
    if (rax != 0) {
        goto loc_e842349;                                                       // 0xe84233d  jne short 0xE842349
    }
    rcx = rdi;                                                                  // 0xe84233f  mov rcx,rdi
    sub_9bc830(0);                                                              // 0xe842342  call 0x9BC830
loc_e842347:
    rax = 0;                                                                    // 0xe842347  xor eax,eax
loc_e842349:
    *reinterpret_cast<uint32_t*>(rax + r15) = static_cast<uint32_t>(r14);       // 0xe842349  mov [rax+r15],r14d
    rdi = *reinterpret_cast<uintptr_t*>(rbp + 0x9F0);                           // 0xe84234d  mov rdi,[rbp+0x9F0]
    // 0xe842354  cmp r12,[rdi+0x3C56478]
    *reinterpret_cast<uintptr_t*>(rbp + 0x9E0) = rax;                           // 0xe84235b  mov [rbp+0x9E0],rax
    if (r12 == *reinterpret_cast<uintptr_t*>(rdi + 0x3C56478)) {
        goto loc_e842392;                                                       // 0xe842362  je short 0xE842392
    }
    r15 += rax;                                                                 // 0xe842364  add r15,rax
    r15 += 4;                                                                   // 0xe842367  add r15,4
    rdx = *reinterpret_cast<uintptr_t*>(rdi + 0x3C56470);                       // 0xe84236b  mov rdx,[rdi+0x3C56470]
    r8 = r12;                                                                   // 0xe842372  mov r8,r12
    r8 -= rdx;                                                                  // 0xe842375  sub r8,rdx
    rcx = rax;                                                                  // 0xe842378  mov rcx,rax
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), static_cast<uint32_t>(r8), 0u); // 0xe84237b  call 0xEEC6DE0
    r8 = *reinterpret_cast<uintptr_t*>(rdi + 0x3C56478);                        // 0xe842380  mov r8,[rdi+0x3C56478]
    r8 -= r12;                                                                  // 0xe842387  sub r8,r12
    rcx = r15;                                                                  // 0xe84238a  mov rcx,r15
    rdx = r12;                                                                  // 0xe84238d  mov rdx,r12
    // 0xe842390  jmp short 0xE8423A2
    goto loc_e8423a2;
loc_e842392:
    rdx = *reinterpret_cast<uintptr_t*>(rdi + 0x3C56470);                       // 0xe842392  mov rdx,[rdi+0x3C56470]
    r12 -= rdx;                                                                 // 0xe842399  sub r12,rdx
    rcx = rax;                                                                  // 0xe84239c  mov rcx,rax
    r8 = r12;                                                                   // 0xe84239f  mov r8,r12
loc_e8423a2:
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), static_cast<uint32_t>(r8), 0u); // 0xe8423a2  call 0xEEC6DE0
    r15 = *reinterpret_cast<uintptr_t*>(rbp + 0x9D8);                           // 0xe8423a7  mov r15,[rbp+0x9D8]
    rcx = *reinterpret_cast<uintptr_t*>(rdi + 0x3C56470);                       // 0xe8423ae  mov rcx,[rdi+0x3C56470]
    // 0xe8423b5  test rcx,rcx
    if (rcx == 0) {
        goto loc_e8423ee;                                                       // 0xe8423b8  je short 0xE8423EE
    }
    rdx = *reinterpret_cast<uintptr_t*>(rdi + 0x3C56480);                       // 0xe8423ba  mov rdx,[rdi+0x3C56480]
    rdx -= rcx;                                                                 // 0xe8423c1  sub rdx,rcx
    // 0xe8423c4  cmp rdx,0x1000
    if (rdx < 0x1000) {
        goto loc_e8423e9;                                                       // 0xe8423cb  jb short 0xE8423E9
    }
    rax = *reinterpret_cast<uintptr_t*>(rcx - 8);                               // 0xe8423cd  mov rax,[rcx-8]
    rcx -= 8;                                                                   // 0xe8423d1  add rcx,0xFFFFFFFFFFFFFFF8
    rcx -= rax;                                                                 // 0xe8423d5  sub rcx,rax
    // 0xe8423d8  cmp rcx,0x20
    if (rcx >= 0x20) {
        goto loc_e84ae11;                                                       // 0xe8423dc  jae 0xE84AE11
    }
    rdx += 0x27;                                                                // 0xe8423e2  add rdx,0x27
    rcx = rax;                                                                  // 0xe8423e6  mov rcx,rax
loc_e8423e9:
    sub_e935700(reinterpret_cast<void*>(rcx), nullptr);                         // 0xe8423e9  call 0xE935700
loc_e8423ee:
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x9E0);                           // 0xe8423ee  mov rcx,[rbp+0x9E0]
    *reinterpret_cast<uintptr_t*>(rdi + 0x3C56470) = rcx;                       // 0xe8423f5  mov [rdi+0x3C56470],rcx
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x9B0);                           // 0xe8423fc  mov rax,[rbp+0x9B0]
    rax = rcx + rax * 4;                                                        // 0xe842403  lea rax,[rcx+rax*4]
    *reinterpret_cast<uintptr_t*>(rdi + 0x3C56478) = rax;                       // 0xe842407  mov [rdi+0x3C56478],rax
    rax = rcx + r13 * 4;                                                        // 0xe84240e  lea rax,[rcx+r13*4]
    *reinterpret_cast<uintptr_t*>(rdi + 0x3C56480) = rax;                       // 0xe842412  mov [rdi+0x3C56480],rax
    // 0xe842419  jmp 0xE84222C
    goto loc_e84222c;

    // ---- 0xe84241e..0xe84243d: call 0x9BC830 ----
loc_e84241e:
    *reinterpret_cast<uintptr_t*>(rbp + 0x9E0) = rax;                           // 0xe84241e  mov [rbp+0x9E0],rax
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x990);                           // 0xe842425  mov rcx,[rbp+0x990]
    sub_9bc830(static_cast<size_t>(rcx));                                       // 0xe84242c  call 0x9BC830
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x9E0);                           // 0xe842431  mov rax,[rbp+0x9E0]
    // 0xe842438  jmp 0xE842312
    goto loc_e842312;

    // ---- 0xe84243d..0xe842447: store count ----
loc_e84243d:
    eax = *reinterpret_cast<uint32_t*>(rdi + 0x50);                             // 0xe84243d  mov eax,[rdi+0x50]
    *reinterpret_cast<uintptr_t*>(rdi + 0x4165E70) = rax;                       // 0xe842440  mov [rdi+0x4165E70],rax
loc_e842447:
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x9C8);                           // 0xe842447  mov rcx,[rbp+0x9C8]
    rax = static_cast<uint16_t>(*reinterpret_cast<uint16_t*>(rcx + 0x14));      // 0xe84244e  movzx eax,word ptr [rcx+0x14]
    *reinterpret_cast<uint16_t*>(rdi + 0x41564D0) = static_cast<uint16_t>(rax); // 0xe842452  mov [rdi+0x41564D0],ax
    rax = static_cast<uint8_t>(*reinterpret_cast<uint8_t*>(r15 + 0x14E));       // 0xe842459  movzx eax,byte ptr [r15+0x14E]
    *reinterpret_cast<uint8_t*>(rdi + 0x4165E78) = static_cast<uint8_t>(rax);   // 0xe842461  mov [rdi+0x4165E78],al
    rax = *reinterpret_cast<int32_t*>(rcx + 0x58);                              // 0xe842467  movsxd rax,[rcx+0x58]
    rcx = *reinterpret_cast<uintptr_t*>(rcx + 0x50);                            // 0xe84246b  mov rcx,[rcx+0x50]
    *reinterpret_cast<uint32_t*>(rdi + 0x415A558) = static_cast<uint32_t>(rax); // 0xe84246f  mov [rdi+0x415A558],eax
    *reinterpret_cast<uintptr_t*>(rdi + 0x415A560) = rcx;                       // 0xe842475  mov [rdi+0x415A560],rcx
    rcx = rcx + rax * 4;                                                        // 0xe84247c  lea rcx,[rcx+rax*4]
    *reinterpret_cast<uintptr_t*>(rdi + 0x415A568) = rcx;                       // 0xe842480  mov [rdi+0x415A568],rcx
    rax = rcx + rax * 4;                                                        // 0xe842487  lea rax,[rcx+rax*4]
    *reinterpret_cast<uintptr_t*>(rdi + 0x415A570) = rax;                       // 0xe84248b  mov [rdi+0x415A570],rax

    // ---- 0xe842492..0xe842515: driver version query ----
    sub_eec5920(nullptr, nullptr, 0, 0);                                        // 0xe842492  call 0xEEC5920
    rdi = rax;                                                                  // 0xe842497  mov rdi,rax
    sub_eec5930(nullptr, nullptr, 0, 0);                                        // 0xe84249a  call 0xEEC5930
    // 0xe84249f  cmp rdi,0x16E3600
    if (rdi == 0x16E3600) {
        goto loc_e8424ba;                                                       // 0xe8424a6  je short 0xE8424BA
    }
    // 0xe8424a8  cmp rdi,0x989680
    if (rdi != 0x989680) {
        goto loc_e842515;                                                       // 0xe8424af  jne short 0xE842515
    }
    rax *= 0x64;                                                                // 0xe8424b1  imul rax,0x64
    // 0xe8424b5  jmp 0xE842554
    goto loc_e842554;
loc_e8424ba:
    r9 = 0xB2F4FC0794908CF3ull;                                                 // 0xe8424ba  mov r9,0xB2F4FC0794908CF3
    rcx = rax;                                                                  // 0xe8424c4  mov rcx,rax
    // 0xe8424c7  imul r9
    {
        unsigned __int64 hi = 0;
        unsigned __int64 lo = _umul128(static_cast<unsigned __int64>(rax), static_cast<unsigned __int64>(r9), &hi);
        rdx = static_cast<uintptr_t>(hi);
        rax = static_cast<uintptr_t>(lo);
    }
    r8 = rdx;                                                                   // 0xe8424ca  mov r8,rdx
    r8 += rcx;                                                                  // 0xe8424cd  add r8,rcx
    rax = r8;                                                                   // 0xe8424d0  mov rax,r8
    rax >>= 0x3F;                                                               // 0xe8424d3  shr rax,0x3F
    r8 = (int64_t)r8 >> 24;                                                     // 0xe8424d7  sar r8,0x18
    r8 += rax;                                                                  // 0xe8424db  add r8,rax
    rax = r8 * 0x16E3600;                                                       // 0xe8424de  imul rax,r8,0x16E3600
    rcx -= rax;                                                                 // 0xe8424e5  sub rcx,rax
    rcx *= 0x3B9ACA00;                                                          // 0xe8424e8  imul rcx,0x3B9ACA00
    rax = rcx;                                                                  // 0xe8424ef  mov rax,rcx
    // 0xe8424f2  imul r9
    {
        unsigned __int64 hi = 0;
        unsigned __int64 lo = _umul128(static_cast<unsigned __int64>(rax), static_cast<unsigned __int64>(r9), &hi);
        rdx = static_cast<uintptr_t>(hi);
        rax = static_cast<uintptr_t>(lo);
    }
    rax = rdx;                                                                  // 0xe8424f5  mov rax,rdx
    rdx = r8 * 0x3B9ACA00;                                                      // 0xe8424f8  imul rdx,r8,0x3B9ACA00
    rax += rcx;                                                                 // 0xe8424ff  add rax,rcx
    rcx = rax;                                                                  // 0xe842502  mov rcx,rax
    rcx >>= 0x3F;                                                               // 0xe842505  shr rcx,0x3F
    rax = (int64_t)rax >> 24;                                                   // 0xe842509  sar rax,0x18
    rax += rcx;                                                                 // 0xe84250d  add rax,rcx
    rax += rdx;                                                                 // 0xe842510  add rax,rdx
    // 0xe842513  jmp short 0xE842554
    goto loc_e842554;
loc_e842515:
    rcx = rax;                                                                  // 0xe842515  mov rcx,rax
    rcx |= rdi;                                                                 // 0xe842518  or rcx,rdi
    rcx >>= 0x20;                                                               // 0xe84251b  shr rcx,0x20
    // 0xe84251f  je short 0xE842528
    if (rcx != 0) {
        // 0xe842521  cqo
        // 0xe842523  idiv rdi
        {
            int64_t dividend = (int64_t)rax;
            int64_t divisor = (int64_t)rdi;
            int64_t quot = dividend / divisor;
            int64_t rem = dividend % divisor;
            rax = (uintptr_t)quot;
            rdx = (uintptr_t)rem;
        }
        // 0xe842526  jmp short 0xE84252C
        goto loc_e84252c;
    }
    rdx = 0;                                                                    // 0xe842528  xor edx,edx
    // 0xe84252a  div edi
    {
        uint32_t dividend_lo = (uint32_t)rax;
        uint32_t divisor = (uint32_t)rdi;
        rax = dividend_lo / divisor;
        rdx = dividend_lo % divisor;
    }
loc_e84252c:
    rcx = rax * 0x3B9ACA00;                                                     // 0xe84252c  imul rcx,rax,0x3B9ACA00
    rax = rdx * 0x3B9ACA00;                                                     // 0xe842533  imul rax,rdx,0x3B9ACA00
    rdx = rax;                                                                  // 0xe84253a  mov rdx,rax
    rdx |= rdi;                                                                 // 0xe84253d  or rdx,rdi
    rdx >>= 0x20;                                                               // 0xe842540  shr rdx,0x20
    // 0xe842544  je short 0xE84254D
    if (rdx != 0) {
        // 0xe842546  cqo
        // 0xe842548  idiv rdi
        {
            int64_t dividend = (int64_t)rax;
            int64_t divisor = (int64_t)rdi;
            int64_t quot = dividend / divisor;
            int64_t rem = dividend % divisor;
            rax = (uintptr_t)quot;
            rdx = (uintptr_t)rem;
        }
        // 0xe84254b  jmp short 0xE842551
        goto loc_e842551;
    }
    rdx = 0;                                                                    // 0xe84254d  xor edx,edx
    // 0xe84254f  div edi
    {
        uint32_t dividend_lo = (uint32_t)rax;
        uint32_t divisor = (uint32_t)rdi;
        rax = dividend_lo / divisor;
        rdx = dividend_lo % divisor;
    }
loc_e842551:
    rax += rcx;                                                                 // 0xe842551  add rax,rcx
loc_e842554:
    r8 = *reinterpret_cast<uintptr_t*>(rbp + 0x9F0);                            // 0xe842554  mov r8,[rbp+0x9F0]
    rax -= *reinterpret_cast<uintptr_t*>(r8 + 0x4165E58);                       // 0xe84255b  sub rax,[r8+0x4165E58]
    rcx = 0x20C49BA5E353F7CFull;                                                // 0xe842562  mov rcx,0x20C49BA5E353F7CF
    // 0xe84256c  imul rcx
    {
        unsigned __int64 hi = 0;
        unsigned __int64 lo = _umul128(static_cast<unsigned __int64>(rax), static_cast<unsigned __int64>(rcx), &hi);
        rdx = static_cast<uintptr_t>(hi);
        rax = static_cast<uintptr_t>(lo);
    }
    rax = rdx;                                                                  // 0xe84256f  mov rax,rdx
    rax >>= 0x3F;                                                               // 0xe842572  shr rax,0x3F
    rdx = (int64_t)rdx >> 7;                                                    // 0xe842576  sar rdx,7
    rdx += rax;                                                                 // 0xe84257a  add rdx,rax
    {
        double dval = static_cast<double>(rdx);                                 // 0xe84257d  cvtsi2sd xmm0,rdx
        dval /= *reinterpret_cast<double*>(native::imageBase() + 0xEECF7A8);    // 0xe842582  divsd xmm0,[0xEECF7A8]
        double dsub = dval - *reinterpret_cast<double*>(r8 + 0x4165E60);        // 0xe84258a-0xe84258e  subsd xmm1,[r8+0x4165E60]
        _mm_store_ss(reinterpret_cast<float*>(r8 + 0x4165E68), _mm_set_ss(static_cast<float>(dsub))); // 0xe842597  cvtsd2ss xmm1,xmm1 / movss
        *reinterpret_cast<double*>(r8 + 0x4165E60) = dval;                      // 0xe8425a4  movsd [r8+0x4165E60],xmm0
    }
    // 0xe8425ad  cmp dword ptr [r15+0x144],0
    if (*reinterpret_cast<uint32_t*>(r15 + 0x144) != 0) {
        goto loc_e8425cd;                                                       // 0xe8425b5  je short 0xE8425CD (inverted)
    }
    *reinterpret_cast<uintptr_t*>(r8 + 0x4165E60) = 0;                          // 0xe8425b7  mov qword ptr [r8+0x4165E60],0
    *reinterpret_cast<uint32_t*>(r8 + 0x4165E68) = 0;                           // 0xe8425c2  mov dword ptr [r8+0x4165E68],0
loc_e8425cd:
    xmm0 = _mm_setzero_ps();                                                    // 0xe8425cd  xorpd xmm0,xmm0
    _mm_storel_pi(reinterpret_cast<__m64*>(rbp + 0x920), xmm0);                 // 0xe8425d1  movapd [rbp+0x920],xmm0
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x9C8);                           // 0xe8425d9  mov rcx,[rbp+0x9C8]
    rax = *reinterpret_cast<uintptr_t*>(rcx + 0x40);                            // 0xe8425e0  mov rax,[rcx+0x40]
    // 0xe8425e4  test rax,rax
    if (rax == 0) {
        goto loc_e8425f3;                                                       // 0xe8425e7  je short 0xE8425F3
    }
    // 0xe8425e9  lock inc dword ptr [rax+8]
    {
        uint32_t& v = *reinterpret_cast<uint32_t*>(rax + 8);
        _InterlockedExchangeAdd(&v, 1);
    }
    rdi = *reinterpret_cast<uintptr_t*>(rcx + 0x40);                            // 0xe8425ed  mov rdi,[rcx+0x40]
    // 0xe8425f1  jmp short 0xE8425F5
    goto loc_e8425f5;
loc_e8425f3:
    rdi = 0;                                                                    // 0xe8425f3  xor edi,edi
loc_e8425f5:
    rbx = *reinterpret_cast<uintptr_t*>(rcx + 0x38);                            // 0xe8425f5  mov rbx,[rcx+0x38]
    *reinterpret_cast<uintptr_t*>(rbp + 0x920) = rbx;                           // 0xe8425f9  mov [rbp+0x920],rbx
    *reinterpret_cast<uintptr_t*>(rbp + 0x928) = rdi;                           // 0xe842600  mov [rbp+0x928],rdi
    // 0xe842607  test rbx,rbx
    if (rbx == 0) {
        goto loc_e842833;                                                       // 0xe84260a  je 0xE842833
    }
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x9C8);                           // 0xe842610  mov rax,[rbp+0x9C8]
    esi = *reinterpret_cast<uint32_t*>(rax + 0x48);                             // 0xe842617  mov esi,[rax+0x48]
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x9F0);                           // 0xe84261a  mov rax,[rbp+0x9F0]
    // 0xe842621  cmp esi,[rax+0x41658CC]
    if (esi == *reinterpret_cast<uint32_t*>(rax + 0x41658CC)) {
        goto loc_e842833;                                                       // 0xe842627  je 0xE842833
    }
    r15 = *reinterpret_cast<uintptr_t*>(rbx + 8);                               // 0xe84262d  mov r15,[rbx+8]
    r15 -= *reinterpret_cast<uintptr_t*>(rbx);                                  // 0xe842631  sub r15,[rbx]
    r14 = *reinterpret_cast<uintptr_t*>(rbp + 0x9F0);                           // 0xe842634  mov r14,[rbp+0x9F0]
    eax = *reinterpret_cast<uint32_t*>(r14 + 0x418EA90);                        // 0xe84263b  mov eax,[r14+0x418EA90]
    // 0xe842642  cmp r15,rax
    if (r15 <= rax) {
        goto loc_e8426e4;                                                       // 0xe842645  jbe 0xE8426E4
    }
    r12 = r14 + 0x418EA30;                                                      // 0xe84264b  lea r12,[r14+0x418EA30]
    rcx = r12;                                                                  // 0xe842652  mov rcx,r12
    sub_e80ef60(reinterpret_cast<void*>(rcx));                                  // 0xe842655  call 0xE80EF60
    // 0xe84265a  nop
    r15 &= 0xFFFFFFC0u;                                                         // 0xe84265b  and r15d,0xFFFFFFC0
    r8 = *reinterpret_cast<uintptr_t*>(r14 + 0x238);                            // 0xe84265f  mov r8,[r14+0x238]
    *reinterpret_cast<uintptr_t*>(rbp + 0x40) = 0;                              // 0xe842666  mov qword ptr [rsp+0x40],0
    *reinterpret_cast<uint32_t*>(rbp + 0x38) = 0x40;                            // 0xe84266f  mov dword ptr [rsp+0x38],0x40
    *reinterpret_cast<uint32_t*>(rbp + 0x30) = 2;                               // 0xe842677  mov dword ptr [rsp+0x30],2
    *reinterpret_cast<uint16_t*>(rbp + 0x28) = 0x100;                           // 0xe84267f  mov word ptr [rsp+0x28],0x100
    *reinterpret_cast<uintptr_t*>(rbp + 0x20) = 0;                              // 0xe842686  mov qword ptr [rsp+0x20],0
    rdx = native::imageBase() + 0xF848A8E;                                      // 0xe84268f  lea rdx,[0xF848A8E]
    rcx = r12;                                                                  // 0xe842696  mov rcx,r12
    r9 = static_cast<uint32_t>(r15);                                            // 0xe842699  mov r9d,r15d
    rax = sub_e812740(reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(rcx), static_cast<uint32_t>(r9)); // 0xe84269c  call 0xE812740
    // 0xe8426a1  nop
    rcx = *reinterpret_cast<uintptr_t*>(r14 + 0x4165EC8);                       // 0xe8426a2  mov rcx,[r14+0x4165EC8]
    // 0xe8426a9  test cl,0x40
    if ((rcx & 0x40) == 0) {
        rcx |= 0x40;                                                            // 0xe8426ae  or rcx,0x40
        *reinterpret_cast<uintptr_t*>(r14 + 0x4165EC8) = rcx;                   // 0xe8426b2  mov [r14+0x4165EC8],rcx
        rcx = static_cast<uint16_t>(*reinterpret_cast<uint16_t*>(r14 + 0x4165EC0)); // 0xe8426b9  movzx ecx,word ptr [r14+0x4165EC0]
        *reinterpret_cast<uint16_t*>(r14 + rcx * 2 + 0x4186740) = 6;            // 0xe8426c1  mov word ptr [r14+rcx*2+0x4186740],6
        ecx++;                                                                  // 0xe8426cc  inc ecx
        *reinterpret_cast<uint16_t*>(r14 + 0x4165EC0) = static_cast<uint16_t>(ecx); // 0xe8426ce  mov [r14+0x4165EC0],cx
    }
loc_e8426d6:
    *reinterpret_cast<uintptr_t*>(r14 + 0x4166700) = rax;                       // 0xe8426d6  mov [r14+0x4166700],eax
    *reinterpret_cast<uintptr_t*>(r14 + 0x4166704) = rax;                       // 0xe8426dd  mov [r14+0x4166704],eax
loc_e8426e4:
    rax = 0x40000000006ull;                                                     // 0xe8426e4  mov rax,0x40000000006
    *reinterpret_cast<uintptr_t*>(rbp + 0x8D0) = rax;                           // 0xe8426ee  mov [rbp+0x8D0],rax
    r8 = rbp + 0x8D0;                                                           // 0xe8426f5  lea r8,[rbp+0x8D0]
    rcx = r14;                                                                  // 0xe8426fc  mov rcx,r14
    rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x9E8);                           // 0xe8426ff  mov rdx,[rbp+0x9E8]
    r9 = 1;                                                                     // 0xe842706  mov r9d,1
    sub_e8546c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), 1u); // 0xe84270c  call 0xE8546C0
    // 0xe842711  nop
    rax = *reinterpret_cast<uintptr_t*>(rbx);                                   // 0xe842712  mov rax,[rbx]
    r15 = static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(rbx + 8));         // 0xe842715  mov r15d,[rbx+8]
    *reinterpret_cast<uintptr_t*>(rbp + 0x9E0) = rax;                           // 0xe842719  mov [rbp+0x9E0],rax
    r15 -= static_cast<uint32_t>(eax);                                          // 0xe842720  sub r15d,eax
    r15 &= 0xFFFFFFC0u;                                                         // 0xe842723  and r15d,0xFFFFFFC0
    rcx = *reinterpret_cast<uintptr_t*>(r14 + 0x238);                           // 0xe842727  mov rcx,[r14+0x238]
    rcx += 8;                                                                   // 0xe84272e  add rcx,8
    rdx = rbp + 0x50;                                                           // 0xe842732  lea rdx,[rbp+0x50]
    r9 = 0x10;                                                                  // 0xe842736  mov r9d,0x10
    r8 = r15;                                                                   // 0xe84273c  mov r8,r15
    sub_e8360f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r8), 0x10u, 0u); // 0xe84273f  call 0xE8360F0
    // 0xe842744  nop
    ebx = *reinterpret_cast<uint32_t*>(rbp + 0x60);                             // 0xe842745  mov ebx,[rbp+0x60]
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x50);                            // 0xe842748  mov rax,[rbp+0x50]
    r12 = *reinterpret_cast<uintptr_t*>(rbp + 0x58);                            // 0xe84274c  mov r12,[rbp+0x58]
    rcx = *reinterpret_cast<uintptr_t*>(rax + 0x10);                            // 0xe842750  mov rcx,[rax+0x10]
    rcx += ebx;                                                                 // 0xe842754  add rcx,rbx
    r13 = 0;                                                                    // 0xe842757  xor r13d,r13d
    // 0xe84275a  cmp dword ptr [rax+0x1C],2
    if (*reinterpret_cast<uint32_t*>(rax + 0x1C) == 2) {
        r13 = rcx;                                                              // 0xe842768  cmove r13,rcx
    }
    rax = *reinterpret_cast<uintptr_t*>(rax);                                   // 0xe84275e  mov rax,[rax]
    *reinterpret_cast<uintptr_t*>(rbp + 0x9B0) = rax;                           // 0xe842761  mov [rbp+0x9B0],rax
    // 0xe84276c  test r12,r12
    if (r12 == 0) {
        goto loc_e8427a2;                                                       // 0xe84276f  je short 0xE8427A2
    }
    // 0xe842771  lock dec dword ptr [r12+8]
    {
        uint32_t& v = *reinterpret_cast<uint32_t*>(r12 + 8);
        if (--v != 0) {
            goto loc_e8427a2;                                                   // 0xe842777  jne short 0xE8427A2
        }
    }
    rax = *reinterpret_cast<uintptr_t*>(r12);                                   // 0xe842779  mov rax,[r12]
    rax = *reinterpret_cast<uintptr_t*>(rax);                                   // 0xe84277d  mov rax,[rax]
    rcx = r12;                                                                  // 0xe842780  mov rcx,r12
    rax = guard_call(rax, 0, 0, 0);                                              // 0xe842783  call qword ptr [0xF99FFA0]
    // 0xe842789  lock dec dword ptr [r12+0xC]
    {
        uint32_t& v = *reinterpret_cast<uint32_t*>(r12 + 0xC);
        if (--v != 0) {
            goto loc_e8427a2;                                                   // 0xe84278f  jne short 0xE8427A2
        }
    }
    rax = *reinterpret_cast<uintptr_t*>(r12);                                   // 0xe842791  mov rax,[r12]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);                               // 0xe842795  mov rax,[rax+8]
    rcx = r12;                                                                  // 0xe842799  mov rcx,r12
    rax = guard_call(rax, 0, 0, 0);                                              // 0xe84279c  call qword ptr [0xF99FFA0]
loc_e8427a2:
    rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x9E0);                           // 0xe8427a2  mov rdx,[rbp+0x9E0]
    // 0xe8427a9  test rdx,rdx
    if (rdx == 0) {
        goto loc_e8427b9;                                                       // 0xe8427ac  je short 0xE8427B9
    }
    rcx = r13;                                                                  // 0xe8427ae  mov rcx,r13
    r8 = r15;                                                                   // 0xe8427b1  mov r8,r15
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), static_cast<uint32_t>(r8), 0u); // 0xe8427b4  call 0xEEC6EC0
loc_e8427b9:
    r14 = *reinterpret_cast<uintptr_t*>(rbp + 0x9F0);                           // 0xe8427b9  mov r14,[rbp+0x9F0]
    rdx = *reinterpret_cast<uintptr_t*>(r14 + 0x418EA30);                       // 0xe8427c0  mov rdx,[r14+0x418EA30]
    // 0xe8427c7  test rdx,rdx
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x9D0);                           // 0xe8427ca  mov rax,[rbp+0x9D0]
    if (rdx == 0) {
        goto loc_e8427fd;                                                       // 0xe8427d1  je short 0xE8427FD
    }
    rcx = *reinterpret_cast<uintptr_t*>(rax + 0x30);                            // 0xe8427d3  mov rcx,[rax+0x30]
    rax = *reinterpret_cast<uintptr_t*>(rcx);                                   // 0xe8427d7  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x78);                            // 0xe8427da  mov rax,[rax+0x78]
    // 0xe8427de  mov r10,[0xF99FFA0]  (guard thunk `jmp rax`; the real target is RAX loaded at 0xe8427da)
    r8 = 0;                                                                     // 0xe8427ef  xor r8d,r8d
    r9 = *reinterpret_cast<uintptr_t*>(rbp + 0x9B0);                            // 0xe8427f2  mov r9,[rbp+0x9B0]
    {
        using Fn = uintptr_t (*)(void*, void*, void*, void*, void*, void*);
        Fn fn = reinterpret_cast<Fn>(rax);
        rax = fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                 reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                 reinterpret_cast<void*>(rbx), reinterpret_cast<void*>(r15));    // 0xe8427f9  call r10  (stack: [rsp+0x20]=rbx, [rsp+0x28]=r15)
    }
    // 0xe8427fc  nop
loc_e8427fd:
    rax = 0xC000000006ull;                                                      // 0xe8427fd  mov rax,0xC000000006
    *reinterpret_cast<uintptr_t*>(rbp + 0x50) = rax;                            // 0xe842807  mov [rbp+0x50],rax
    r8 = rbp + 0x50;                                                            // 0xe84280b  lea r8,[rbp+0x50]
    rcx = r14;                                                                  // 0xe84280f  mov rcx,r14
    rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x9E8);                           // 0xe842812  mov rdx,[rbp+0x9E8]
    r9 = 1;                                                                     // 0xe842819  mov r9d,1
    sub_e8546c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), 1u); // 0xe84281f  call 0xE8546C0
    // 0xe842824  nop
    *reinterpret_cast<uint32_t*>(r14 + 0x41658CC) = static_cast<uint32_t>(esi); // 0xe842825  mov [r14+0x41658CC],esi
    r15 = *reinterpret_cast<uintptr_t*>(rbp + 0x9D8);                           // 0xe84282c  mov r15,[rbp+0x9D8]
loc_e842833:
    r13 = *reinterpret_cast<uintptr_t*>(rbp + 0xB20);                           // 0xe842833  mov r13,[rbp+0xB20]
    r12 = *reinterpret_cast<uintptr_t*>(rbp + 0xB18);                           // 0xe84283a  mov r12,[rbp+0xB18]
    // 0xe842841  test rdi,rdi
    if (rdi == 0) {
        goto loc_e842871;                                                       // 0xe842844  je short 0xE842871
    }
    // 0xe842846  lock dec dword ptr [rdi+8]
    {
        uint32_t& v = *reinterpret_cast<uint32_t*>(rdi + 8);
        if (--v != 0) {
            goto loc_e842871;                                                   // 0xe84284a  jne short 0xE842871
        }
    }
    rax = *reinterpret_cast<uintptr_t*>(rdi);                                   // 0xe84284c  mov rax,[rdi]
    rax = *reinterpret_cast<uintptr_t*>(rax);                                   // 0xe84284f  mov rax,[rax]
    rcx = rdi;                                                                  // 0xe842852  mov rcx,rdi
    rax = guard_call(rax, 0, 0, 0);                                              // 0xe842855  call qword ptr [0xF99FFA0]
    // 0xe84285b  lock dec dword ptr [rdi+0xC]
    {
        uint32_t& v = *reinterpret_cast<uint32_t*>(rdi + 0xC);
        if (--v != 0) {
            goto loc_e842871;                                                   // 0xe84285f  jne short 0xE842871
        }
    }
    rax = *reinterpret_cast<uintptr_t*>(rdi);                                   // 0xe842861  mov rax,[rdi]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);                               // 0xe842864  mov rax,[rax+8]
    rcx = rdi;                                                                  // 0xe842868  mov rcx,rdi
    rax = guard_call(rax, 0, 0, 0);                                              // 0xe84286b  call qword ptr [0xF99FFA0]
loc_e842871:
    rbx = rbp + 0x50;                                                           // 0xe842871  lea rbx,[rbp+0x50]
    rcx = rbx;                                                                  // 0xe842875  mov rcx,rbx
    rdx = r12;                                                                  // 0xe842878  mov rdx,r12
    sub_ebcda40(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));    // 0xe84287b  call 0xEBCDA40
    xmm12 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(rbp + 0x80)));           // 0xe842880  movsd xmm12,[rbp+0x80]
    xmm11 = _mm_set_ss(*reinterpret_cast<float*>(rbp + 0x88));                  // 0xe842889  movss xmm11,[rbp+0x88]
    rsi = *reinterpret_cast<uintptr_t*>(rbp + 0x9F0);                           // 0xe842892  mov rsi,[rbp+0x9F0]
    *reinterpret_cast<uint32_t*>(rsi + 0x415F5DC) = 1;                          // 0xe842899  mov dword ptr [rsi+0x415F5DC],1
    xmm0 = _mm_load_ps(reinterpret_cast<const float*>(r12));                    // 0xe8428a3  movaps xmm0,[r12]
    xmm1 = _mm_load_ps(reinterpret_cast<const float*>(r12 + 0x10));             // 0xe8428a8  movaps xmm1,[r12+0x10]
    xmm2 = _mm_load_ps(reinterpret_cast<const float*>(r12 + 0x20));             // 0xe8428ae  movaps xmm2,[r12+0x20]
    xmm3 = _mm_load_ps(reinterpret_cast<const float*>(r12 + 0x30));             // 0xe8428b4  movaps xmm3,[r12+0x30]
    _mm_store_ps(reinterpret_cast<float*>(rsi + 0x415F260), xmm0);              // 0xe8428ba  movaps [rsi+0x415F260],xmm0
    _mm_store_ps(reinterpret_cast<float*>(rsi + 0x415F270), xmm1);              // 0xe8428c1  movaps [rsi+0x415F270],xmm1
    _mm_store_ps(reinterpret_cast<float*>(rsi + 0x415F280), xmm2);              // 0xe8428c8  movaps [rsi+0x415F280],xmm2
    _mm_store_ps(reinterpret_cast<float*>(rsi + 0x415F290), xmm3);              // 0xe8428cf  movaps [rsi+0x415F290],xmm3
    xmm0 = _mm_load_ps(reinterpret_cast<const float*>(r13));                    // 0xe8428d6  movaps xmm0,[r13]
    xmm1 = _mm_load_ps(reinterpret_cast<const float*>(r13 + 0x10));             // 0xe8428db  movaps xmm1,[r13+0x10]
    xmm2 = _mm_load_ps(reinterpret_cast<const float*>(r13 + 0x20));             // 0xe8428e0  movaps xmm2,[r13+0x20]
    xmm3 = _mm_load_ps(reinterpret_cast<const float*>(r13 + 0x30));             // 0xe8428e5  movaps xmm3,[r13+0x30]
    _mm_store_ps(reinterpret_cast<float*>(rsi + 0x415F2E0), xmm0);              // 0xe8428ea  movaps [rsi+0x415F2E0],xmm0
    _mm_store_ps(reinterpret_cast<float*>(rsi + 0x415F2F0), xmm1);              // 0xe8428f1  movaps [rsi+0x415F2F0],xmm1
    _mm_store_ps(reinterpret_cast<float*>(rsi + 0x415F300), xmm2);              // 0xe8428f8  movaps [rsi+0x415F300],xmm2
    _mm_store_ps(reinterpret_cast<float*>(rsi + 0x415F310), xmm3);              // 0xe8428ff  movaps [rsi+0x415F310],xmm3
    rdi = rbp + 0x920;                                                          // 0xe842906  lea rdi,[rbp+0x920]
    rcx = rdi;                                                                  // 0xe84290d  mov rcx,rdi
    rdx = r13;                                                                  // 0xe842910  mov rdx,r13
    sub_ebcda40(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));    // 0xe842913  call 0xEBCDA40
    xmm0 = _mm_load_ps(reinterpret_cast<const float*>(rbp + 0x920));            // 0xe842918  movaps xmm0,[rbp+0x920]
    xmm1 = _mm_load_ps(reinterpret_cast<const float*>(rbp + 0x930));            // 0xe84291f  movaps xmm1,[rbp+0x930]
    xmm2 = _mm_load_ps(reinterpret_cast<const float*>(rbp + 0x940));            // 0xe842926  movaps xmm2,[rbp+0x940]
    xmm3 = _mm_load_ps(reinterpret_cast<const float*>(rbp + 0x950));            // 0xe84292d  movaps xmm3,[rbp+0x950]
    _mm_store_ps(reinterpret_cast<float*>(rsi + 0x415F350), xmm3);              // 0xe842934  movaps [rsi+0x415F350],xmm3
    _mm_store_ps(reinterpret_cast<float*>(rsi + 0x415F340), xmm2);              // 0xe84293b  movaps [rsi+0x415F340],xmm2
    _mm_store_ps(reinterpret_cast<float*>(rsi + 0x415F330), xmm1);              // 0xe842942  movaps [rsi+0x415F330],xmm1
    _mm_store_ps(reinterpret_cast<float*>(rsi + 0x415F320), xmm0);              // 0xe842949  movaps [rsi+0x415F320],xmm0
    xmm0 = _mm_load_ps(reinterpret_cast<const float*>(rbp + 0x50));             // 0xe842950  movaps xmm0,[rbp+0x50]
    xmm1 = _mm_load_ps(reinterpret_cast<const float*>(rbp + 0x60));             // 0xe842954  movaps xmm1,[rbp+0x60]
    xmm2 = _mm_load_ps(reinterpret_cast<const float*>(rbp + 0x70));             // 0xe842958  movaps xmm2,[rbp+0x70]
    xmm3 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(rbp + 0x80)));            // 0xe84295c  movapd xmm3,[rbp+0x80]
    _mm_store_ps(reinterpret_cast<float*>(rsi + 0x415F360), xmm0);              // 0xe842964  movaps [rsi+0x415F360],xmm0
    _mm_store_ps(reinterpret_cast<float*>(rsi + 0x415F370), xmm1);              // 0xe84296b  movaps [rsi+0x415F370],xmm1
    _mm_store_ps(reinterpret_cast<float*>(rsi + 0x415F380), xmm2);              // 0xe842972  movaps [rsi+0x415F380],xmm2
    _mm_store_sd(reinterpret_cast<double*>(rsi + 0x415F390), _mm_castps_pd(xmm3));             // 0xe842979  movapd [rsi+0x415F390],xmm3
    rcx = rsi + 0x415F2A0;                                                      // 0xe842981  lea rcx,[rsi+0x415F2A0]
    rdx = r12;                                                                  // 0xe842988  mov rdx,r12
    r8 = r13;                                                                   // 0xe84298b  mov r8,r13
    sub_e854b10(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)); // 0xe84298e  call 0xE854B10
    r14 = rsi + 0x415F3A0;                                                      // 0xe842993  lea r14,[rsi+0x415F3A0]
    rcx = r14;                                                                  // 0xe84299a  mov rcx,r14
    rdx = rdi;                                                                  // 0xe84299d  mov rdx,rdi
    rdi = rsi;                                                                  // 0xe8429a0  mov rdi,rsi
    r8 = rbx;                                                                   // 0xe8429a3  mov r8,rbx
    sub_e854b10(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)); // 0xe8429a6  call 0xE854B10
    xmm0 = _mm_set_ss(*reinterpret_cast<float*>(native::imageBase() + 0xEEC8060)); // 0xe8429ab  movss xmm0,[0xEEC8060]
    xmm14 = xmm0;                                                               // 0xe8429b3  movaps xmm14,xmm0
    xmm14 = _mm_div_ss(xmm14, _mm_set_ss(*reinterpret_cast<float*>(r13 + 0x14))); // 0xe8429b7  divss xmm14,[r13+0x14]
    _mm_store_ss(reinterpret_cast<float*>(rsi + 0x415F6EC), xmm14);             // 0xe8429bd  movss [rsi+0x415F6EC],xmm14
    // 0xe8429c6  cmp byte ptr [0x12BB49E4],0
    if (*reinterpret_cast<uint8_t*>(native::imageBase() + 0x12BB49E4) != 0) {
        goto loc_e842ab0;                                                       // 0xe8429cd  jne 0xE842AB0
    }
    xmm8 = xmm12;                                                               // 0xe8429d1  movaps xmm8,xmm12
    xmm8 = _mm_shuffle_ps(xmm8, xmm12, 0x55);                                   // 0xe8429d6  shufps xmm8,xmm12,0x55
    xmm1 = _mm_load_ps(reinterpret_cast<const float*>(r12));                    // 0xe8429dc  movaps xmm1,[r12]
    xmm2 = _mm_load_ps(reinterpret_cast<const float*>(r12 + 0x10));             // 0xe8429e1  movaps xmm2,[r12+0x10]
    xmm3 = _mm_load_ps(reinterpret_cast<const float*>(r12 + 0x20));             // 0xe8429e7  movaps xmm3,[r12+0x20]
    xmm4 = _mm_load_ps(reinterpret_cast<const float*>(r12 + 0x30));             // 0xe8429ed  movaps xmm4,[r12+0x30]
    _mm_store_ps(reinterpret_cast<float*>(native::imageBase() + 0x12BB4A30), xmm4); // 0xe8429f3  movaps [0x12BB4A30],xmm4
    _mm_store_ps(reinterpret_cast<float*>(native::imageBase() + 0x12BB4A20), xmm3); // 0xe8429fa  movaps [0x12BB4A20],xmm3
    _mm_store_ps(reinterpret_cast<float*>(native::imageBase() + 0x12BB4A10), xmm2); // 0xe842a01  movaps [0x12BB4A10],xmm2
    _mm_store_ps(reinterpret_cast<float*>(native::imageBase() + 0x12BB4A00), xmm1); // 0xe842a08  movaps [0x12BB4A00],xmm1
    xmm1 = _mm_load_ps(reinterpret_cast<const float*>(r13));                    // 0xe842a0f  movaps xmm1,[r13]
    xmm2 = _mm_load_ps(reinterpret_cast<const float*>(r13 + 0x10));             // 0xe842a14  movaps xmm2,[r13+0x10]
    xmm3 = _mm_load_ps(reinterpret_cast<const float*>(r13 + 0x20));             // 0xe842a19  movaps xmm3,[r13+0x20]
    xmm4 = _mm_load_ps(reinterpret_cast<const float*>(r13 + 0x30));             // 0xe842a1e  movaps xmm4,[r13+0x30]
    _mm_store_ps(reinterpret_cast<float*>(native::imageBase() + 0x12BB4A40), xmm1); // 0xe842a23  movaps [0x12BB4A40],xmm1
    _mm_store_ps(reinterpret_cast<float*>(native::imageBase() + 0x12BB4A50), xmm2); // 0xe842a2a  movaps [0x12BB4A50],xmm2
    _mm_store_ps(reinterpret_cast<float*>(native::imageBase() + 0x12BB4A60), xmm3); // 0xe842a31  movaps [0x12BB4A60],xmm3
    _mm_store_ps(reinterpret_cast<float*>(native::imageBase() + 0x12BB4A70), xmm4); // 0xe842a38  movaps [0x12BB4A70],xmm4
    xmm1 = _mm_load_ps(reinterpret_cast<const float*>(r14));                    // 0xe842a3f  movaps xmm1,[r14]
    xmm2 = _mm_load_ps(reinterpret_cast<const float*>(r14 + 0x10));             // 0xe842a43  movaps xmm2,[r14+0x10]
    xmm3 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(r14 + 0x20)));            // 0xe842a48  movapd xmm3,[r14+0x20]
    xmm4 = _mm_load_ps(reinterpret_cast<const float*>(r14 + 0x30));             // 0xe842a4e  movaps xmm4,[r14+0x30]
    _mm_store_sd(reinterpret_cast<double*>(native::imageBase() + 0x12BB4AA0), _mm_castps_pd(xmm3)); // 0xe842a53  movapd [0x12BB4AA0],xmm3
    _mm_store_ps(reinterpret_cast<float*>(native::imageBase() + 0x12BB4A90), xmm2); // 0xe842a5b  movaps [0x12BB4A90],xmm2
    _mm_store_ps(reinterpret_cast<float*>(native::imageBase() + 0x12BB4A80), xmm1); // 0xe842a62  movaps [0x12BB4A80],xmm1
    _mm_store_ps(reinterpret_cast<float*>(native::imageBase() + 0x12BB4AB0), xmm4); // 0xe842a69  movaps [0x12BB4AB0],xmm4
    _mm_store_ss(reinterpret_cast<float*>(native::imageBase() + 0x12BB4AC0), _mm_set_ss(_mm_cvtss_f32(xmm12))); // 0xe842a70  movss [0x12BB4AC0],xmm12
    _mm_store_ss(reinterpret_cast<float*>(native::imageBase() + 0x12BB4AC4), _mm_set_ss(_mm_cvtss_f32(xmm8))); // 0xe842a79  movss [0x12BB4AC4],xmm8
    _mm_store_ss(reinterpret_cast<float*>(native::imageBase() + 0x12BB4AC8), _mm_set_ss(_mm_cvtss_f32(xmm11))); // 0xe842a82  movss [0x12BB4AC8],xmm11
    rax = static_cast<uint8_t>(*reinterpret_cast<const uint8_t*>(r15 + 0x2C));    // 0xe842a8b  movzx eax,byte ptr [r15+0x2C]
    *reinterpret_cast<uint8_t*>(native::imageBase() + 0x12BB4ACC) = static_cast<uint8_t>(rax); // 0xe842a90  mov [0x12BB4ACC],al
    *reinterpret_cast<uint8_t*>(native::imageBase() + 0x12BB49E4) = 1;          // 0xe842a96  mov byte ptr [0x12BB49E4],1
    *reinterpret_cast<uint32_t*>(rdi + 0x415F5DC) = 0;                          // 0xe842a9d  mov dword ptr [rdi+0x415F5DC],0
    _mm_store_ss(reinterpret_cast<float*>(native::imageBase() + 0x12BB4AEC), xmm14); // 0xe842aa7  movss [0x12BB4AEC],xmm14
loc_e842ab0:
    xmm1 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(rbp + 0x80)));            // 0xe842ab0  movsd xmm1,[rbp+0x80]
    _mm_store_sd(reinterpret_cast<double*>(rdi + 0x415F6E0), _mm_castps_pd(xmm1));             // 0xe842ab8  movsd [rdi+0x415F6E0],xmm1
    xmm1 = _mm_set_ss(*reinterpret_cast<float*>(rbp + 0x88));                   // 0xe842ac0  movss xmm1,[rbp+0x88]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F6E8), xmm1);              // 0xe842ac8  movss [rdi+0x415F6E8],xmm1
    xmm1 = _mm_set_ss(*reinterpret_cast<float*>(native::imageBase() + 0x12BB4AE0)); // 0xe842ad0  movss xmm1,[0x12BB4AE0]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F6F0), xmm1);              // 0xe842ad8  movss [rdi+0x415F6F0],xmm1
    xmm1 = _mm_set_ss(*reinterpret_cast<float*>(native::imageBase() + 0x12BB4AE4)); // 0xe842ae0  movss xmm1,[0x12BB4AE4]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F6F4), xmm1);              // 0xe842ae8  movss [rdi+0x415F6F4],xmm1
    xmm1 = _mm_set_ss(*reinterpret_cast<float*>(native::imageBase() + 0x12BB4AE8)); // 0xe842af0  movss xmm1,[0x12BB4AE8]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F6F8), xmm1);              // 0xe842af8  movss [rdi+0x415F6F8],xmm1
    xmm1 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(rdi + 0x3C5643C)));       // 0xe842b00  movsd xmm1,[rdi+0x3C5643C]
    xmm3 = _mm_setzero_ps();                                                    // 0xe842b08  xorpd xmm3,xmm3
    xmm1 = _mm_castpd_ps(_mm_unpacklo_pd(_mm_castps_pd(xmm1), _mm_castps_pd(xmm3))); // 0xe842b0c  unpcklps xmm1,xmm3
    xmm4 = _mm_load_ps(reinterpret_cast<const float*>(native::imageBase() + 0xEFC6AF0)); // 0xe842b0f  movapd xmm4,[0xEFC6AF0]
    xmm1 = _mm_castpd_ps(_mm_or_pd(_mm_castps_pd(xmm1), _mm_castps_pd(xmm4)));   // 0xe842b17  orpd xmm1,xmm4
    xmm1 = _mm_castpd_ps(_mm_sub_pd(_mm_castps_pd(xmm1), _mm_castps_pd(xmm4)));   // 0xe842b1b  subpd xmm1,xmm4
    xmm2 = _mm_cvtpd_ps(_mm_castps_pd(xmm1));                   // 0xe842b1f  cvtpd2ps xmm2,xmm1
    xmm1 = xmm2;                                                                // 0xe842b23  movapd xmm1,xmm2
    xmm5 = _mm_load_ps(reinterpret_cast<const float*>(native::imageBase() + 0xEFD3400)); // 0xe842b27  movaps xmm5,[0xEFD3400]
    xmm6 = xmm5;                                                                // 0xe842b2e  movaps xmm6,xmm5
    xmm6 = _mm_div_ps(xmm6, xmm2);                                              // 0xe842b31  divps xmm6,xmm2
    xmm7 = xmm2;                                                                // 0xe842b34  movaps xmm7,xmm2
    xmm7 = _mm_shuffle_ps(xmm7, xmm6, 0x20);                                   // 0xe842b37  movlhps xmm7,xmm6 (simplified)
    _mm_store_ps(reinterpret_cast<float*>(rdi + 0x415F740), xmm7);              // 0xe842b3a  movaps [rdi+0x415F740],xmm7
    xmm6 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(rdi + 0x19F78)));         // 0xe842b41  movsd xmm6,[rdi+0x19F78]
    xmm6 = _mm_castpd_ps(_mm_unpacklo_pd(_mm_castps_pd(xmm6), _mm_castps_pd(xmm3))); // 0xe842b49  unpcklps xmm6,xmm3
    xmm6 = _mm_castpd_ps(_mm_or_pd(_mm_castps_pd(xmm6), _mm_castps_pd(xmm4)));   // 0xe842b4c  orpd xmm6,xmm4
    xmm6 = _mm_castpd_ps(_mm_sub_pd(_mm_castps_pd(xmm6), _mm_castps_pd(xmm4)));   // 0xe842b50  subpd xmm6,xmm4
    xmm3 = _mm_cvtpd_ps(_mm_castps_pd(xmm6));                   // 0xe842b54  cvtpd2ps xmm3,xmm6
    xmm1 = _mm_shuffle_ps(xmm1, xmm2, 0x55);                                   // 0xe842b58  shufps xmm1,xmm2,0x55
    xmm5 = _mm_div_ps(xmm5, xmm3);                                              // 0xe842b5c  divps xmm5,xmm3
    xmm4 = xmm3;                                                                // 0xe842b5f  movaps xmm4,xmm3
    xmm4 = _mm_shuffle_ps(xmm4, xmm5, 0x20);                                   // 0xe842b62  movlhps xmm4,xmm5 (simplified)
    _mm_store_ps(reinterpret_cast<float*>(rdi + 0x415F750), xmm4);              // 0xe842b65  movaps [rdi+0x415F750],xmm4
    xmm4 = xmm2;                                                                // 0xe842b6c  movaps xmm4,xmm2
    xmm4 = _mm_castpd_ps(_mm_unpacklo_pd(_mm_castps_pd(xmm4), _mm_castps_pd(xmm3))); // 0xe842b6f  unpcklps xmm4,xmm3
    xmm3 = _mm_castpd_ps(_mm_unpacklo_pd(_mm_castps_pd(xmm3), _mm_castps_pd(xmm2))); // 0xe842b72  unpcklps xmm3,xmm2
    xmm4 = _mm_div_ps(xmm4, xmm3);                                              // 0xe842b75  divps xmm4,xmm3
    _mm_storel_pi(reinterpret_cast<__m64*>(rdi + 0x415F7D4), xmm4);             // 0xe842b78  movlps [rdi+0x415F7D4],xmm4
    // 0xe842b7f  cmp byte ptr [rdi+0x3C56459],0
    if (*reinterpret_cast<uint8_t*>(rdi + 0x3C56459) == 0) {
        goto loc_e842ba2;                                                       // 0xe842b86  je short 0xE842BA2 (inverted)
    }
    eax = *reinterpret_cast<uint32_t*>(rdi + 0x3C56448);                        // 0xe842b90  mov eax,[rdi+0x3C56448]
    xmm0 = _mm_setzero_ps();                                                    // 0xe842b96  xorps xmm0,xmm0
    xmm0 = _mm_set_ss(static_cast<float>(eax));                                 // 0xe842b99  cvtsi2ss xmm0,rax
    xmm0 = _mm_div_ss(xmm0, xmm2);                                              // 0xe842b9e  divss xmm0,xmm2
loc_e842ba2:
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F7E0), xmm0);              // 0xe842ba2  movss [rdi+0x415F7E0],xmm0
    eax = 0;                                                                    // 0xe842baa  xor eax,eax
    // 0xe842bac  cmp dword ptr [r15+0x144],2
    if (*reinterpret_cast<uint32_t*>(r15 + 0x144) == 2) {
        al = 1;                                                                 // 0xe842bb4  sete al
    }
    rcx = native::imageBase() + 0xEFFB2A0;                                      // 0xe842bb7  lea rcx,[0xEFFB2A0]
    xmm2 = _mm_mul_ss(xmm2, _mm_set_ss(*reinterpret_cast<float*>(rcx + eax * 4))); // 0xe842bbe  mulss xmm2,[rcx+rax*4]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F760), xmm2);              // 0xe842bc3  movss [rdi+0x415F760],xmm2
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F764), xmm1);              // 0xe842bcb  movss [rdi+0x415F764],xmm1
    xmm0 = _mm_set_ss(*reinterpret_cast<float*>(r12));                          // 0xe842bd3  movss xmm0,[r12]
    _mm_store_ss(reinterpret_cast<float*>(rbp + 0x8D0), xmm0);                  // 0xe842bd9  movss [rbp+0x8D0],xmm0
    xmm0 = _mm_set_ss(*reinterpret_cast<float*>(r12 + 0x1C));                   // 0xe842be1  movss xmm0,[r12+0x1C]
    _mm_store_ss(reinterpret_cast<float*>(rbp + 0x904), xmm0);                  // 0xe842be8  movss [rbp+0x904],xmm0
    xmm0 = _mm_set_ss(*reinterpret_cast<float*>(r12 + 0x2C));                   // 0xe842bf0  movss xmm0,[r12+0x2C]
    _mm_store_ss(reinterpret_cast<float*>(rbp + 0x908), xmm0);                  // 0xe842bf7  movss [rbp+0x908],xmm0
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(r12 + 4));               // 0xe842bff  movups xmm0,[r12+4]
    xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(r12 + 0x14));            // 0xe842c05  movups xmm1,[r12+0x14]
    xmm2 = _mm_loadu_ps(reinterpret_cast<const float*>(r12 + 0x24));            // 0xe842c0b  movups xmm2,[r12+0x24]
    xmm2 = _mm_shuffle_ps(xmm2, xmm0, 0xC7);                                   // 0xe842c11  shufps xmm2,xmm0,0xC7
    xmm1 = _mm_shuffle_ps(xmm1, xmm0, 0x33);                                   // 0xe842c15  shufps xmm1,xmm0,0x33
    xmm1 = _mm_shuffle_ps(xmm1, xmm2, 0x82);                                   // 0xe842c19  shufps xmm1,xmm2,0x82
    _mm_storeu_ps(reinterpret_cast<float*>(rbp + 0x8D4), xmm1);                 // 0xe842c1d  movups [rbp+0x8D4],xmm1
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(r12 + 8));               // 0xe842c24  movups xmm0,[r12+8]
    xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(r12 + 0x18));            // 0xe842c2a  movups xmm1,[r12+0x18]
    xmm2 = _mm_loadu_ps(reinterpret_cast<const float*>(r12 + 0x28));            // 0xe842c30  movups xmm2,[r12+0x28]
    xmm2 = _mm_shuffle_ps(xmm2, xmm0, 0xC7);                                   // 0xe842c36  shufps xmm2,xmm0,0xC7
    xmm1 = _mm_shuffle_ps(xmm1, xmm0, 0x33);                                   // 0xe842c3a  shufps xmm1,xmm0,0x33
    xmm1 = _mm_shuffle_ps(xmm1, xmm2, 0x82);                                   // 0xe842c3e  shufps xmm1,xmm2,0x82
    _mm_storeu_ps(reinterpret_cast<float*>(rbp + 0x8E4), xmm1);                 // 0xe842c42  movups [rbp+0x8E4],xmm1
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(r12 + 0xC));             // 0xe842c49  movups xmm0,[r12+0xC]
    xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(r12 + 0x1C));            // 0xe842c4f  movups xmm1,[r12+0x1C]
    xmm2 = _mm_loadu_ps(reinterpret_cast<const float*>(r12 + 0x2C));            // 0xe842c55  movups xmm2,[r12+0x2C]
    xmm2 = _mm_shuffle_ps(xmm2, xmm0, 0xC7);                                   // 0xe842c5b  shufps xmm2,xmm0,0xC7
    xmm1 = _mm_shuffle_ps(xmm1, xmm0, 0x33);                                   // 0xe842c5f  shufps xmm1,xmm0,0x33
    xmm1 = _mm_shuffle_ps(xmm1, xmm2, 0x82);                                   // 0xe842c63  shufps xmm1,xmm2,0x82
    _mm_storeu_ps(reinterpret_cast<float*>(rbp + 0x8F4), xmm1);                 // 0xe842c67  movups [rbp+0x8F4],xmm1
    xmm0 = _mm_set_ss(*reinterpret_cast<float*>(r12 + 0x3C));                   // 0xe842c6e  movss xmm0,[r12+0x3C]
    _mm_store_ss(reinterpret_cast<float*>(rbp + 0x90C), xmm0);                  // 0xe842c75  movss [rbp+0x90C],xmm0
    rcx = rbp + 0x850;                                                          // 0xe842c7d  lea rcx,[rbp+0x850]
    rdx = rbp + 0x8D0;                                                          // 0xe842c84  lea rdx,[rbp+0x8D0]
    sub_ebcda40(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));    // 0xe842c8b  call 0xEBCDA40
    xmm0 = _mm_load_ps(reinterpret_cast<const float*>(rbp + 0x850));            // 0xe842c90  movaps xmm0,[rbp+0x850]
    xmm1 = _mm_load_ps(reinterpret_cast<const float*>(rbp + 0x860));            // 0xe842c97  movaps xmm1,[rbp+0x860]
    xmm2 = _mm_load_ps(reinterpret_cast<const float*>(rbp + 0x870));            // 0xe842c9e  movaps xmm2,[rbp+0x870]
    xmm3 = _mm_load_ps(reinterpret_cast<const float*>(rbp + 0x880));            // 0xe842ca5  movaps xmm3,[rbp+0x880]
    _mm_store_ps(reinterpret_cast<float*>(rdi + 0x415F4D0), xmm3);              // 0xe842cac  movaps [rdi+0x415F4D0],xmm3
    _mm_store_ps(reinterpret_cast<float*>(rdi + 0x415F4C0), xmm2);              // 0xe842cb3  movaps [rdi+0x415F4C0],xmm2
    _mm_store_ps(reinterpret_cast<float*>(rdi + 0x415F4B0), xmm1);              // 0xe842cba  movaps [rdi+0x415F4B0],xmm1
    _mm_store_ps(reinterpret_cast<float*>(rdi + 0x415F4A0), xmm0);              // 0xe842cc1  movaps [rdi+0x415F4A0],xmm0
    eax = *reinterpret_cast<uint32_t*>(rdi + 0x50);                             // 0xe842cc8  mov eax,[rdi+0x50]
    *reinterpret_cast<uint32_t*>(rdi + 0x415F7A8) = eax;                        // 0xe842ccb  mov [rdi+0x415F7A8],eax
    xmm6 = _mm_set_ss(*reinterpret_cast<float*>(r15 + 0x10C));                  // 0xe842cd1  movss xmm6,[r15+0x10C]
    xmm9 = xmm6;                                                                // 0xe842cda  movaps xmm9,xmm6
    xmm9 = _mm_sub_ss(xmm9, _mm_set_ss(*reinterpret_cast<float*>(r15 + 0x100))); // 0xe842cde  subss xmm9,[r15+0x100]
    xmm0 = xmm6;                                                                // 0xe842ce7  movaps xmm0,xmm6
    sub_eec75a0(nullptr, nullptr, 0, 0);                                        // 0xe842cea  call 0xEEC75A0
    _mm_store_ss(reinterpret_cast<float*>(rbp + 0x968), xmm0);                  // 0xe842cef  movss [rbp+0x968],xmm0
    xmm0 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(r15 + 0xF8)));            // 0xe842cf7  movsd xmm0,[r15+0xF8]
    xmm8 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(r15 + 0x104)));           // 0xe842d00  movsd xmm8,[r15+0x104]
    xmm15 = _mm_castpd_ps(_mm_sub_pd(_mm_castps_pd(xmm8), _mm_castps_pd(xmm0))); // 0xe842d09-0xe842d0d  subps xmm15,xmm0 (simplified)
    xmm0 = xmm8;                                                                // 0xe842d11  movaps xmm0,xmm8
    sub_eec75a0(nullptr, nullptr, 0, 0);                                        // 0xe842d15  call 0xEEC75A0
    _mm_store_ss(reinterpret_cast<float*>(rbp + 0x988), xmm0);                  // 0xe842d1a  movss [rbp+0x988],xmm0
    xmm7 = _mm_shuffle_ps(xmm8, xmm8, 0x55); // 0xe842d22-0xe842d26  shufps xmm7,xmm8,0x55 (simplified)
    xmm0 = xmm7;                                                                // 0xe842d2b  movaps xmm0,xmm7
    sub_eec75a0(nullptr, nullptr, 0, 0);                                        // 0xe842d2e  call 0xEEC75A0
    _mm_store_ss(reinterpret_cast<float*>(rbp + 0x9C0), xmm0);                  // 0xe842d33  movss [rbp+0x9C0],xmm0
    rdx = native::imageBase() + 0x12BB4A00;                                     // 0xe842d3b  lea rdx,[0x12BB4A00]
    r8 = native::imageBase() + 0x12BB4A40;                                      // 0xe842d42  lea r8,[0x12BB4A40]
    rcx = rbp - 0x30;                                                           // 0xe842d49  lea rcx,[rbp-0x30]
    sub_e854b10(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)); // 0xe842d4d  call 0xE854B10
    xmm0 = _mm_load_ps(reinterpret_cast<const float*>(rbp - 0x30));             // 0xe842d52  movaps xmm0,[rbp-0x30]
    xmm1 = _mm_load_ps(reinterpret_cast<const float*>(rbp - 0x20));             // 0xe842d56  movaps xmm1,[rbp-0x20]
    xmm2 = _mm_load_ps(reinterpret_cast<const float*>(rbp - 0x10));             // 0xe842d5a  movaps xmm2,[rbp-0x10]
    xmm3 = _mm_load_ps(reinterpret_cast<const float*>(rbp));                    // 0xe842d5e  movaps xmm3,[rbp]
    _mm_store_ps(reinterpret_cast<float*>(rdi + 0x415F410), xmm3);              // 0xe842d62  movaps [rdi+0x415F410],xmm3
    _mm_store_ps(reinterpret_cast<float*>(rdi + 0x415F400), xmm2);              // 0xe842d69  movaps [rdi+0x415F400],xmm2
    _mm_store_ps(reinterpret_cast<float*>(rdi + 0x415F3F0), xmm1);              // 0xe842d70  movaps [rdi+0x415F3F0],xmm1
    _mm_store_ps(reinterpret_cast<float*>(rdi + 0x415F3E0), xmm0);              // 0xe842d77  movaps [rdi+0x415F3E0],xmm0
    xmm0 = _mm_load_ps(reinterpret_cast<const float*>(native::imageBase() + 0x12BB4A30)); // 0xe842d7e  movaps xmm0,[0x12BB4A30]
    _mm_store_ps(reinterpret_cast<float*>(rdi + 0x415F450), xmm0);              // 0xe842d85  movaps [rdi+0x415F450],xmm0
    xmm0 = _mm_load_ps(reinterpret_cast<const float*>(native::imageBase() + 0x12BB4A20)); // 0xe842d8c  movaps xmm0,[0x12BB4A20]
    _mm_store_ps(reinterpret_cast<float*>(rdi + 0x415F440), xmm0);              // 0xe842d93  movaps [rdi+0x415F440],xmm0
    xmm0 = _mm_load_ps(reinterpret_cast<const float*>(native::imageBase() + 0x12BB4A10)); // 0xe842d9a  movaps xmm0,[0x12BB4A10]
    _mm_store_ps(reinterpret_cast<float*>(rdi + 0x415F430), xmm0);              // 0xe842da1  movaps [rdi+0x415F430],xmm0
    xmm0 = _mm_load_ps(reinterpret_cast<const float*>(native::imageBase() + 0x12BB4A00)); // 0xe842da8  movaps xmm0,[0x12BB4A00]
    _mm_store_ps(reinterpret_cast<float*>(rdi + 0x415F420), xmm0);              // 0xe842daf  movaps [rdi+0x415F420],xmm0
    xmm0 = _mm_load_ps(reinterpret_cast<const float*>(native::imageBase() + 0x12BB4A90)); // 0xe842db6  movaps xmm0,[0x12BB4A90]
    _mm_store_ps(reinterpret_cast<float*>(rdi + 0x415F470), xmm0);              // 0xe842dbd  movaps [rdi+0x415F470],xmm0
    xmm0 = _mm_load_ps(reinterpret_cast<const float*>(native::imageBase() + 0x12BB4A80)); // 0xe842dc4  movaps xmm0,[0x12BB4A80]
    _mm_store_ps(reinterpret_cast<float*>(rdi + 0x415F460), xmm0);              // 0xe842dcb  movaps [rdi+0x415F460],xmm0
    xmm0 = _mm_load_ps(reinterpret_cast<const float*>(native::imageBase() + 0x12BB4AA0)); // 0xe842dd2  movaps xmm0,[0x12BB4AA0]
    _mm_store_ps(reinterpret_cast<float*>(rdi + 0x415F480), xmm0);              // 0xe842dd9  movaps [rdi+0x415F480],xmm0
    xmm0 = _mm_load_ps(reinterpret_cast<const float*>(native::imageBase() + 0x12BB4AB0)); // 0xe842de0  movaps xmm0,[0x12BB4AB0]
    _mm_store_ps(reinterpret_cast<float*>(rdi + 0x415F490), xmm0);              // 0xe842de7  movaps [rdi+0x415F490],xmm0
    xmm0 = _mm_set_ss(*reinterpret_cast<float*>(native::imageBase() + 0x12BB4AC4)); // 0xe842dee  movss xmm0,[0x12BB4AC4]
    xmm1 = _mm_set_ss(*reinterpret_cast<float*>(native::imageBase() + 0x12BB4AC0)); // 0xe842df6  movss xmm1,[0x12BB4AC0]
    xmm1 = _mm_shuffle_ps(xmm1, xmm0, 0x10);                                   // 0xe842dfe  unpcklps xmm1,xmm0
    xmm0 = xmm12;                                                               // 0xe842e01  movaps xmm0,xmm12
    xmm0 = _mm_sub_ps(xmm0, xmm1);                                              // 0xe842e05  subps xmm0,xmm1
    _mm_storel_pi(reinterpret_cast<__m64*>(rdi + 0x415F6C0), xmm0);             // 0xe842e08  movlps [rdi+0x415F6C0],xmm0
    xmm10 = xmm11;                                                              // 0xe842e0f  movaps xmm10,xmm11
    xmm1 = xmm11;                                                               // 0xe842e13  movaps xmm1,xmm11
    xmm1 = _mm_sub_ss(xmm1, _mm_set_ss(*reinterpret_cast<float*>(native::imageBase() + 0x12BB4AC8))); // 0xe842e17  subss xmm1,[0x12BB4AC8]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F6C8), xmm1);              // 0xe842e1f  movss [rdi+0x415F6C8],xmm1
    xmm0 = _mm_sub_ps(xmm0, xmm15);                                             // 0xe842e27  subps xmm0,xmm15
    _mm_storel_pi(reinterpret_cast<__m64*>(rdi + 0x415F6B0), xmm0);             // 0xe842e2b  movlps [rdi+0x415F6B0],xmm0
    xmm1 = _mm_sub_ss(xmm1, xmm9);                                              // 0xe842e32  subss xmm1,xmm9
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F6B8), xmm1);              // 0xe842e37  movss [rdi+0x415F6B8],xmm1
    _mm_storel_pi(reinterpret_cast<__m64*>(rdi + 0x415F6D0), xmm15);            // 0xe842e3f  movlps [rdi+0x415F6D0],xmm15
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F6D8), xmm9);              // 0xe842e47  movss [rdi+0x415F6D8],xmm9
    xmm0 = xmm15;                                                               // 0xe842e50  movaps xmm0,xmm15
    xmm0 = _mm_mul_ps(xmm0, xmm15);                                             // 0xe842e54  mulps xmm0,xmm15
    xmm1 = xmm0;                                                                // 0xe842e58  movaps xmm1,xmm0
    xmm1 = _mm_shuffle_ps(xmm1, xmm0, 0x55);                                   // 0xe842e5b  shufps xmm1,xmm0,0x55
    xmm1 = _mm_add_ss(xmm1, xmm0);                                              // 0xe842e5f  addss xmm1,xmm0
    _mm_store_ss(reinterpret_cast<float*>(rbp + 0x980), xmm9);                  // 0xe842e63  movss [rbp+0x980],xmm9
    xmm0 = xmm9;                                                                // 0xe842e6c  movaps xmm0,xmm9
    xmm0 = _mm_mul_ss(xmm0, xmm9);                                              // 0xe842e70  mulss xmm0,xmm9
    xmm0 = _mm_add_ss(xmm0, xmm1);                                              // 0xe842e75  addss xmm0,xmm1
    ecx = *reinterpret_cast<uint32_t*>(native::imageBase() + 0x12BB4AF0);       // 0xe842e79  mov ecx,[0x12BB4AF0]
    ecx += 1;                                                                   // 0xe842e7f  inc ecx
    eax = 0;                                                                    // 0xe842e81  xor eax,eax
    // 0xe842e83  ucomiss xmm0,[0xEFC6CF8]
    if (_mm_cvtss_f32(xmm0) <= _mm_cvtss_f32(_mm_set_ss(*reinterpret_cast<float*>(native::imageBase() + 0xEFC6CF8)))) {
        eax = ecx;                                                              // 0xe842e8a  cmovbe eax,ecx
    }
    *reinterpret_cast<uint32_t*>(native::imageBase() + 0x12BB4AF0) = eax;        // 0xe842e8d  mov [0x12BB4AF0],eax
    *reinterpret_cast<uint32_t*>(rdi + 0x415F5BC) = eax;                        // 0xe842e93  mov [rdi+0x415F5BC],eax
    ecx = static_cast<uint8_t>(*reinterpret_cast<const uint8_t*>(native::imageBase() + 0x12BB4ACC)); // 0xe842e99  movzx ecx,byte ptr [0x12BB4ACC]
    // 0xe842ea0  cmp cl,[r15+0x2C]
    if (cl != *reinterpret_cast<const uint8_t*>(r15 + 0x2C)) {
        goto loc_e842eab;                                                       // 0xe842ea4  jne short 0xE842EAB
    }
    // 0xe842ea6  cmp eax,1
    if (eax <= 1) {
        goto loc_e842eb5;                                                       // 0xe842ea9  ja short 0xE842EB5 (inverted)
    }
loc_e842eab:
    *reinterpret_cast<uint32_t*>(rdi + 0x415F5DC) = 0;                          // 0xe842eab  mov dword ptr [rdi+0x415F5DC],0
loc_e842eb5:
    eax = *reinterpret_cast<uint32_t*>(rdi + 0x19F78);                          // 0xe842eb5  mov eax,[rdi+0x19F78]
    xmm11 = _mm_set_ss(static_cast<float>(eax));                                // 0xe842ebb  cvtsi2ss xmm11,rax
    eax = *reinterpret_cast<uint32_t*>(rdi + 0x19F7C);                          // 0xe842ec0  mov eax,[rdi+0x19F7C]
    xmm0 = _mm_setzero_ps();                                                    // 0xe842ec6  xorps xmm0,xmm0
    xmm0 = _mm_set_ss(static_cast<float>(eax));                                 // 0xe842ec9  cvtsi2ss xmm0,rax
    xmm11 = _mm_div_ss(xmm11, xmm0);                                            // 0xe842ece  divss xmm11,xmm0
    xmm0 = xmm14;                                                               // 0xe842ed3  movaps xmm0,xmm14
    xmm0 = _mm_mul_ss(xmm0, xmm11);                                             // 0xe842ed7  mulss xmm0,xmm11
    xmm1 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(rbp + 0x50)));            // 0xe842edc  movsd xmm1,[rbp+0x50]
    xmm2 = xmm0;                                                                // 0xe842ee1  movaps xmm2,xmm0
    xmm2 = _mm_shuffle_ps(xmm2, xmm0, 0);                                       // 0xe842ee4  unpcklps xmm2,xmm0
    xmm2 = _mm_mul_ps(xmm2, xmm1);                                              // 0xe842ee7  mulps xmm2,xmm1
    _mm_storel_pi(reinterpret_cast<__m64*>(rdi + 0x415F4E0), xmm2);             // 0xe842eea  movlps [rdi+0x415F4E0],xmm2
    xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(reinterpret_cast<const float*>(rbp + 0x58))); // 0xe842ef1  mulss xmm0,[rbp+0x58]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F4E8), xmm0);              // 0xe842ef6  movss [rdi+0x415F4E8],xmm0
    xmm0 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(rbp + 0x60)));            // 0xe842efe  movsd xmm0,[rbp+0x60]
    xmm13 = xmm14;                                                              // 0xe842f03  movaps xmm13,xmm14
    xmm13 = _mm_shuffle_ps(xmm13, xmm14, 0);                                   // 0xe842f07  shufps xmm13,xmm14,0
    xmm0 = _mm_castpd_ps(_mm_mul_pd(_mm_castps_pd(xmm0), _mm_castps_pd(xmm13))); // 0xe842f0c  mulps xmm0,xmm13 (simplified)
    _mm_storel_pi(reinterpret_cast<__m64*>(rdi + 0x415F4F0), xmm0);             // 0xe842f10  movlps [rdi+0x415F4F0],xmm0
    xmm0 = _mm_set_ss(*reinterpret_cast<float*>(rbp + 0x68));                   // 0xe842f17  movss xmm0,[rbp+0x68]
    xmm0 = _mm_mul_ss(xmm0, xmm14);                                             // 0xe842f1c  mulss xmm0,xmm14
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F4F8), xmm0);              // 0xe842f21  movss [rdi+0x415F4F8],xmm0
    xmm0 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(rbp + 0x70)));            // 0xe842f29  movsd xmm0,[rbp+0x70]
    xmm9 = _mm_load_ps(reinterpret_cast<const float*>(native::imageBase() + 0xEF3F050)); // 0xe842f2e  movaps xmm9,[0xEF3F050]
    xmm0 = _mm_xor_ps(xmm0, xmm9);   // 0xe842f36  xorps xmm0,xmm9
    _mm_storel_pi(reinterpret_cast<__m64*>(rdi + 0x415F500), xmm0);             // 0xe842f3a  movlps [rdi+0x415F500],xmm0
    esi = 0x80000000u;                                                          // 0xe842f41  mov esi,0x80000000
    eax = *reinterpret_cast<uint32_t*>(rbp + 0x78);                             // 0xe842f46  mov eax,[rbp+0x78]
    eax ^= esi;                                                                 // 0xe842f49  xor eax,esi
    *reinterpret_cast<uint32_t*>(rdi + 0x415F508) = eax;                        // 0xe842f4b  mov [rdi+0x415F508],eax

    // ---- 0xe842f51..0xe842fc9: EBCDA40 call + per-channel scale ----
    rdx = native::imageBase() + 0x12BB4A00;                                     // 0xe842f51  lea rdx,[0x12BB4A00]
    rcx = rbp + 0x10;                                                           // 0xe842f58  lea rcx,[rbp+0x10]
    sub_ebcda40(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));    // 0xe842f5c  call 0xEBCDA40
    xmm0 = _mm_set_ss(*reinterpret_cast<float*>(native::imageBase() + 0x12BB4AEC)); // 0xe842f61  movss xmm0,[0x12BB4AEC]
    xmm11 = _mm_mul_ss(xmm11, xmm0);                                            // 0xe842f69  mulss xmm11,xmm0
    xmm1 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(rbp + 0x10))); // 0xe842f6e  movsd xmm1,[rbp+0x10]
    xmm2 = xmm11;                                                               // 0xe842f73  movaps xmm2,xmm11
    xmm2 = _mm_unpacklo_ps(xmm2, xmm11);                                        // 0xe842f77  unpcklps xmm2,xmm11
    xmm2 = _mm_mul_ps(xmm2, xmm1);                                              // 0xe842f7b  mulps xmm2,xmm1
    _mm_storel_pi(reinterpret_cast<__m64*>(rdi + 0x415F510), xmm2);             // 0xe842f7e  movlps [rdi+0x415F510],xmm2
    xmm11 = _mm_mul_ss(xmm11, _mm_set_ss(*reinterpret_cast<float*>(rbp + 0x18))); // 0xe842f85  mulss xmm11,[rbp+0x18]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F518), xmm11);             // 0xe842f8b  movss [rdi+0x415F518],xmm11
    xmm1 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(rbp + 0x20))); // 0xe842f94  movsd xmm1,[rbp+0x20]
    xmm2 = xmm0;                                                                // 0xe842f99  movaps xmm2,xmm0
    xmm2 = _mm_unpacklo_ps(xmm2, xmm0);                                         // 0xe842f9c  unpcklps xmm2,xmm0
    xmm2 = _mm_mul_ps(xmm2, xmm1);                                              // 0xe842f9f  mulps xmm2,xmm1
    _mm_storel_pi(reinterpret_cast<__m64*>(rdi + 0x415F520), xmm2);             // 0xe842fa2  movlps [rdi+0x415F520],xmm2
    xmm0 = _mm_mul_ss(xmm0, _mm_set_ss(*reinterpret_cast<float*>(rbp + 0x28)));   // 0xe842fa9  mulss xmm0,[rbp+0x28]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F528), xmm0);              // 0xe842fae  movss [rdi+0x415F528],xmm0
    xmm0 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(rbp + 0x30))); // 0xe842fb6  movsd xmm0,[rbp+0x30]
    xmm0 = _mm_xor_ps(xmm0, xmm9);                                              // 0xe842fbb  xorps xmm0,xmm9
    _mm_storel_pi(reinterpret_cast<__m64*>(rdi + 0x415F530), xmm0);             // 0xe842fbf  movlps [rdi+0x415F530],xmm0
    esi ^= *reinterpret_cast<uint32_t*>(rbp + 0x38);                            // 0xe842fc6  xor esi,[rbp+0x38]
    *reinterpret_cast<uint32_t*>(rdi + 0x415F538) = static_cast<uint32_t>(esi); // 0xe842fc9  mov [rdi+0x415F538],esi

    // ---- 0xe842fcf..0xe842ffe: ucomiss chain + conditional ----
    xmm3 = _mm_set_ss(*reinterpret_cast<float*>(rdi + 0x415F834));              // 0xe842fcf  movss xmm3,[rdi+0x415F834]
    {
        float ucomiss_cmp = *reinterpret_cast<float*>(rdi + 0x415A584);         // 0xe842fd7  ucomiss xmm3,[rdi+0x415A584]
        eax = *reinterpret_cast<uint32_t*>(rdi + 0x415F83C);                    // 0xe842fde  mov eax,[rdi+0x415F83C]
        xmm4 = _mm_set_ss(*reinterpret_cast<float*>(rdi + 0x415F838));          // 0xe842fe4  movss xmm4,[rdi+0x415F838]
        // 0xe842fec jne 0xE8430BF / 0xe842ff2 jp 0xE8430BF / 0xe842ff8 cmp eax,... / 0xe842ffe jne 0xE8430BF
        if (!(_mm_cvtss_f32(xmm3) == ucomiss_cmp) || eax != *reinterpret_cast<uint32_t*>(rdi + 0x415A588)) {
            goto loc_e8430bf;                                                   // 0xe842fec/0xe842ff2/0xe842ffe jne/jp 0xE8430BF
        }
    }

    // ---- 0xe843004..0xe843038: subps setup ----
    xmm2 = _mm_load_ps(reinterpret_cast<const float*>(native::imageBase() + 0x12BB4A20)); // 0xe843004  movaps xmm2,[0x12BB4A20]
    xmm1 = _mm_load_ps(reinterpret_cast<const float*>(native::imageBase() + 0x12BB4A10)); // 0xe84300b  movaps xmm1,[0x12BB4A10]
    xmm0 = _mm_load_ps(reinterpret_cast<const float*>(native::imageBase() + 0x12BB4A00)); // 0xe843012  movaps xmm0,[0x12BB4A00]
    xmm0 = _mm_sub_ps(xmm0, _mm_load_ps(reinterpret_cast<const float*>(r12)));    // 0xe843019  subps xmm0,[r12]
    xmm1 = _mm_sub_ps(xmm1, _mm_load_ps(reinterpret_cast<const float*>(r12 + 0x10))); // 0xe84301e  subps xmm1,[r12+0x10]
    xmm2 = _mm_sub_ps(xmm2, _mm_load_ps(reinterpret_cast<const float*>(r12 + 0x20))); // 0xe843024  subps xmm2,[r12+0x20]
    xmm5 = _mm_load_ps(reinterpret_cast<const float*>(native::imageBase() + 0x12BB4A30)); // 0xe84302a  movaps xmm5,[0x12BB4A30]

    // ---- 0xe843031..0xe843054: ucomiss + stores + conditional ----
    {
        float ucomiss_cmp2 = *reinterpret_cast<float*>(rdi + 0x415A580);        // 0xe843031  ucomiss xmm4,[rdi+0x415A580]
        xmm5 = _mm_sub_ps(xmm5, _mm_load_ps(reinterpret_cast<const float*>(r12 + 0x30))); // 0xe843038  subps xmm5,[r12+0x30]
        _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415A580), xmm4);          // 0xe84303e  movss [rdi+0x415A580],xmm4
        _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415A584), xmm3);          // 0xe843046  movss [rdi+0x415A584],xmm3
        // 0xe84304e jne 0xE8430D5 / 0xe843054 jp short 0xE8430D5
        if (!(_mm_cvtss_f32(xmm4) == ucomiss_cmp2)) {
            goto loc_e8430d5;                                                   // 0xe84304e/0xe843054 jne/jp 0xE8430D5
        }
    }

    // ---- 0xe843056..0xe84309c: andps/cmpltps/packss/pmovmskb ----
    xmm3 = _mm_load_ps(reinterpret_cast<const float*>(native::imageBase() + 0xEEE7C10)); // 0xe843056  movaps xmm3,[0xEEE7C10]
    xmm0 = _mm_and_ps(xmm0, xmm3);                                              // 0xe84305d  andps xmm0,xmm3
    xmm1 = _mm_and_ps(xmm1, xmm3);                                              // 0xe843060  andps xmm1,xmm3
    xmm2 = _mm_and_ps(xmm2, xmm3);                                              // 0xe843063  andps xmm2,xmm3
    xmm5 = _mm_and_ps(xmm5, xmm3);                                              // 0xe843066  andps xmm5,xmm3
    xmm3 = _mm_load_ps(reinterpret_cast<const float*>(native::imageBase() + 0xF4EE8C0)); // 0xe843069  movaps xmm3,[0xF4EE8C0]
    xmm4 = xmm3;                                                                // 0xe843070  movaps xmm4,xmm3
    xmm4 = _mm_cmplt_ps(xmm4, xmm5);                                            // 0xe843073  cmpltps xmm4,xmm5
    xmm5 = xmm3;                                                                // 0xe843077  movaps xmm5,xmm3
    xmm5 = _mm_cmplt_ps(xmm5, xmm2);                                            // 0xe84307a  cmpltps xmm5,xmm2
    xmm5 = _mm_castsi128_ps(_mm_packs_epi32(_mm_castps_si128(xmm5), _mm_castps_si128(xmm4))); // 0xe84307e  packssdw xmm5,xmm4
    xmm2 = xmm3;                                                                // 0xe843082  movaps xmm2,xmm3
    xmm2 = _mm_cmplt_ps(xmm2, xmm1);                                            // 0xe843085  cmpltps xmm2,xmm1
    xmm3 = _mm_cmplt_ps(xmm3, xmm0);                                            // 0xe843089  cmpltps xmm3,xmm0
    xmm3 = _mm_castsi128_ps(_mm_packs_epi32(_mm_castps_si128(xmm3), _mm_castps_si128(xmm2))); // 0xe84308d  packssdw xmm3,xmm2
    xmm3 = _mm_castsi128_ps(_mm_packs_epi16(_mm_castps_si128(xmm3), _mm_castps_si128(xmm5))); // 0xe843091  packsswb xmm3,xmm5
    eax = _mm_movemask_ps(xmm3);                                              // 0xe843095  pmovmskb eax,xmm3
    // 0xe843099  test ax,ax / 0xe84309c  jne short 0xE8430D5
    if ((eax & 0xFFFF) != 0) {
        goto loc_e8430d5;                                                       // 0xe84309c  jne short 0xE8430D5
    }

    // ---- 0xe84309e..0xe8430ab: eax check ----
    eax = *reinterpret_cast<uint32_t*>(r15 + 0x140);                            // 0xe84309e  mov eax,[r15+0x140]
    // 0xe8430a5  cmp eax,[rdi+0x4165E6C] / 0xe8430ab  jne short 0xE8430D5
    if (eax != *reinterpret_cast<uint32_t*>(rdi + 0x4165E6C)) {
        goto loc_e8430d5;                                                       // 0xe8430ab  jne short 0xE8430D5
    }

    // ---- 0xe8430ad..0xe8430bd: setne al ----
    ecx = *reinterpret_cast<uint32_t*>(r15 + 0x144);                            // 0xe8430ad  mov ecx,[r15+0x144]
    // 0xe8430b4  cmp ecx,[rdi+0x415F814] / 0xe8430ba  setne al
    al = (ecx != *reinterpret_cast<uint32_t*>(rdi + 0x415F814)) ? 1u : 0u;
    // 0xe8430bd  jmp short 0xE8430DE
    goto loc_e8430de;

loc_e8430bf:
    // ---- 0xe8430bf..0xe8430cf: store xmm4/xmm3/eax ----
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415A580), xmm4);              // 0xe8430bf  movss [rdi+0x415A580],xmm4
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415A584), xmm3);              // 0xe8430c7  movss [rdi+0x415A584],xmm3
    *reinterpret_cast<uint32_t*>(rdi + 0x415A588) = eax;                        // 0xe8430cf  mov [rdi+0x415A588],eax

loc_e8430d5:
    // ---- 0xe8430d5..0xe8430de: fallthrough ----
    ecx = *reinterpret_cast<uint32_t*>(r15 + 0x144);                            // 0xe8430d5  mov ecx,[r15+0x144]
    al = 1u;                                                                    // 0xe8430dc  mov al,1
loc_e8430de:
    xmm11 = _mm_set_ss(*reinterpret_cast<float*>(rbp + 0x968));                 // 0xe8430de  movss xmm11,[rbp+0x968]

    // ---- 0xe8430e7..0xe843102: test ecx + je ----
    // 0xe8430e7  test ecx,ecx / 0xe843102  je short 0xE843164
    if (ecx == 0) {
        goto loc_e843164;                                                       // 0xe843102  je short 0xE843164
    }
    _mm_store_ss(reinterpret_cast<float*>(rbp + 0x9E0), xmm10);                 // 0xe8430e9  movss [rbp+0x9E0],xmm10
    _mm_store_ps(reinterpret_cast<float*>(rbp + 0x9B0), xmm12);                 // 0xe8430f2  movaps [rbp+0x9B0],xmm12
    _mm_store_ps(reinterpret_cast<float*>(rbp + 0x990), xmm14);                 // 0xe8430fa  movaps [rbp+0x990],xmm14

    // ---- 0xe843104..0xe843114: setne cl/dl + xor ----
    // 0xe843104  cmp ecx,2 / 0xe843107  setne cl
    cl = (ecx != 2u) ? 1u : 0u;
    // 0xe84310a  cmp dword ptr [rdi+0x415F814],2 / 0xe843111  setne dl
    dl = (*reinterpret_cast<uint32_t*>(rdi + 0x415F814) != 2u) ? 1u : 0u;
    // 0xe843114  xor dl,cl
    dl ^= cl;

    // ---- 0xe843116..0xe843135: rsqrt estimate ----
    xmm0 = _mm_set_ss(*reinterpret_cast<float*>(rdi + 0x415F6B0));              // 0xe843116  movss xmm0,[rdi+0x415F6B0]
    xmm0 = _mm_mul_ss(xmm0, xmm0);                                              // 0xe84311e  mulss xmm0,xmm0
    xmm1 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(rdi + 0x415F6B4))); // 0xe843122  movsd xmm1,[rdi+0x415F6B4]
    xmm1 = _mm_mul_ps(xmm1, xmm1);                                              // 0xe84312a  mulps xmm1,xmm1
    xmm0 = _mm_add_ss(xmm0, xmm1);                                              // 0xe84312d  addss xmm0,xmm1
    xmm1 = _mm_shuffle_ps(xmm1, xmm1, 0x55);                                    // 0xe843131  shufps xmm1,xmm1,0x55
    xmm1 = _mm_add_ss(xmm1, xmm0);                                              // 0xe843135  addss xmm1,xmm0

    // ---- 0xe843139..0xe843147: sqrt + ucomiss + seta ----
    xmm0 = _mm_setzero_ps();                                                    // 0xe843139  xorps xmm0,xmm0
    xmm0 = _mm_sqrt_ss(xmm1);                                                   // 0xe84313c  sqrtss xmm0,xmm1
    // 0xe843140  ucomiss xmm0,[0xEFC13A0] / 0xe843147  seta cl
    cl = (_mm_cvtss_f32(xmm0) > _mm_cvtss_f32(_mm_set_ss(*reinterpret_cast<float*>(native::imageBase() + 0xEFC13A0)))) ? 1u : 0u;

    // ---- 0xe84314a..0xe843151: or dl,al/cl + test + je ----
    dl |= al;                                                                   // 0xe84314a  or dl,al
    dl |= cl;                                                                   // 0xe84314c  or dl,cl
    // 0xe84314e  test dl,1 / 0xe843151  je short 0xE84318D
    if ((dl & 1u) == 0) {
        goto loc_e84318d;                                                       // 0xe843151  je short 0xE84318D
    }

    // ---- 0xe843153..0xe843162: store 1 + jmp ----
    *reinterpret_cast<uint32_t*>(rdi + 0x415A578) = 1;                          // 0xe843153  mov dword ptr [rdi+0x415A578],1
    eax = 1u;                                                                   // 0xe84315d  mov eax,1
    // 0xe843162  jmp short 0xE8431A9
    goto loc_e8431a9;

loc_e843164:
    // ---- 0xe843164..0xe84316c: cmp byte [r15+0x155],1 + jne ----
    // 0xe843164  cmp byte ptr [r15+0x155],1 / 0xe84316c  jne short 0xE84319D
    if (*reinterpret_cast<uint8_t*>(r15 + 0x155) != 1) {
        goto loc_e84319d;                                                       // 0xe84316c  jne short 0xE84319D
    }

    // ---- 0xe84316e..0xe84318b: inc/cmovne store ----
    ecx = *reinterpret_cast<uint32_t*>(rdi + 0x415A578);                        // 0xe84316e  mov ecx,[rdi+0x415A578]
    ecx += 1u;                                                                  // 0xe843174  inc ecx
    // 0xe843176  cmp byte ptr [rdi+0x415A57C],0 / 0xe84317d  mov eax,1 / 0xe843182  cmovne eax,ecx
    eax = (*reinterpret_cast<uint8_t*>(rdi + 0x415A57C) != 0) ? ecx : 1u;
    *reinterpret_cast<uint32_t*>(rdi + 0x415A578) = eax;                        // 0xe843185  mov [rdi+0x415A578],eax
    // 0xe84318b  jmp short 0xE8431A9
    goto loc_e8431a9;

loc_e84318d:
    // ---- 0xe84318d..0xe84319b: inc eax store ----
    eax = *reinterpret_cast<uint32_t*>(rdi + 0x415A578);                        // 0xe84318d  mov eax,[rdi+0x415A578]
    eax += 1u;                                                                  // 0xe843193  inc eax
    *reinterpret_cast<uint32_t*>(rdi + 0x415A578) = eax;                        // 0xe843195  mov [rdi+0x415A578],eax
    // 0xe84319b  jmp short 0xE8431A9
    goto loc_e8431a9;

loc_e84319d:
    // ---- 0xe84319d..0xe8431a7: store 0 + xor ----
    *reinterpret_cast<uint32_t*>(rdi + 0x415A578) = 0;                          // 0xe84319d  mov dword ptr [rdi+0x415A578],0
    eax = 0u;                                                                   // 0xe8431a7  xor eax,eax

loc_e8431a9:
    // ---- 0xe8431a9..0xe8431b1: movzx ecx + store ----
    ecx = *reinterpret_cast<uint8_t*>(r15 + 0x155);                             // 0xe8431a9  movzx ecx,byte ptr [r15+0x155]
    *reinterpret_cast<uint8_t*>(rdi + 0x415A57C) = static_cast<uint8_t>(ecx);   // 0xe8431b1  mov [rdi+0x415A57C],cl

    // ---- 0xe8431b7..0xe8431c7: cmp eax,1/adc + cmovb ----
    // 0xe8431b7  cmp eax,1 / 0xe8431ba  adc eax,0
    eax = eax + (eax < 1u ? 1u : 0u);
    // 0xe8431bd  cmp eax,0x1000 / 0xe8431c2  mov ecx,0x1000 / 0xe8431c7  cmovb ecx,eax
    ecx = (eax < 0x1000u) ? eax : 0x1000u;

    // ---- 0xe8431ca..0xe8431d8: movzx eax + stores ----
    eax = *reinterpret_cast<uint8_t*>(r15 + 0x156);                             // 0xe8431ca  movzx eax,byte ptr [r15+0x156]
    *reinterpret_cast<uint8_t*>(rdi + 0x415A57D) = static_cast<uint8_t>(eax);   // 0xe8431d2  mov [rdi+0x415A57D],al
    *reinterpret_cast<uint32_t*>(rdi + 0x415F810) = ecx;                        // 0xe8431d8  mov [rdi+0x415F810],ecx

    // ---- 0xe8431de..0xe8431eb: store eax + clear ----
    eax = *reinterpret_cast<uint32_t*>(r15 + 0x140);                            // 0xe8431de  mov eax,[r15+0x140]
    *reinterpret_cast<uint32_t*>(rdi + 0x4165E6C) = eax;                        // 0xe8431e5  mov [rdi+0x4165E6C],eax
    *reinterpret_cast<uint32_t*>(rdi + 0x415F7C0) = 0;                          // 0xe8431eb  mov dword ptr [rdi+0x415F7C0],0

    // ---- 0xe8431f5..0xe84321f: per-channel squares ----
    xmm0 = _mm_set_ss(*reinterpret_cast<float*>(r15 + 0x14));                   // 0xe8431f5  movss xmm0,[r15+0x14]
    xmm0 = _mm_mul_ss(xmm0, xmm0);                                              // 0xe8431fb  mulss xmm0,xmm0
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F7AC), xmm0);              // 0xe8431ff  movss [rdi+0x415F7AC],xmm0
    xmm0 = _mm_set_ss(*reinterpret_cast<float*>(r15 + 0x18));                   // 0xe843207  movss xmm0,[r15+0x18]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F7B0), xmm0);              // 0xe84320d  movss [rdi+0x415F7B0],xmm0
    xmm0 = _mm_set_ss(*reinterpret_cast<float*>(r15 + 0x1C));                   // 0xe843215  movss xmm0,[r15+0x1C]
    xmm0 = _mm_mul_ss(xmm0, xmm0);                                              // 0xe84321b  mulss xmm0,xmm0
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F7B4), xmm0);              // 0xe84321f  movss [rdi+0x415F7B4],xmm0

    // ---- 0xe843227..0xe843277: subss/divss chain ----
    xmm0 = _mm_set_ss(*reinterpret_cast<float*>(r15 + 0xBC));                   // 0xe843227  movss xmm0,[r15+0xBC]
    xmm0 = _mm_sub_ss(xmm0, _mm_set_ss(*reinterpret_cast<float*>(r15 + 0xB8)));   // 0xe843230  subss xmm0,[r15+0xB8]
    xmm9 = _mm_set_ss(*reinterpret_cast<float*>(native::imageBase() + 0xEEC8060)); // 0xe843239  movss xmm9,[0xEEC8060]
    xmm1 = xmm9;                                                                // 0xe843242  movaps xmm1,xmm9
    xmm1 = _mm_div_ss(xmm1, xmm0);                                              // 0xe843246  divss xmm1,xmm0
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F590), xmm1);              // 0xe84324a  movss [rdi+0x415F590],xmm1
    xmm0 = _mm_set_ss(*reinterpret_cast<float*>(r15 + 0xB8));                   // 0xe843252  movss xmm0,[r15+0xB8]
    xmm0 = _mm_xor_ps(xmm0, _mm_set_ss(*reinterpret_cast<float*>(native::imageBase() + 0xEF3F050))); // 0xe84325b  xorps xmm0,[0xEF3F050]
    xmm0 = _mm_mul_ss(xmm0, xmm1);                                              // 0xe843262  mulss xmm0,xmm1
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F594), xmm0);              // 0xe843266  movss [rdi+0x415F594],xmm0
    xmm0 = _mm_set_ss(*reinterpret_cast<float*>(r15 + 0xC0));                   // 0xe84326e  movss xmm0,[r15+0xC0]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F598), xmm0);              // 0xe843277  movss [rdi+0x415F598],xmm0

    // ---- 0xe84327f..0xe8432e7: normal vector computation ----
    xmm1 = _mm_set_ss(*reinterpret_cast<float*>(r15 + 0x84));                   // 0xe84327f  movss xmm1,[r15+0x84]
    xmm0 = _mm_set_ss(*reinterpret_cast<float*>(r15 + 0x88));                   // 0xe843288  movss xmm0,[r15+0x88]
    xmm2 = xmm1;                                                                // 0xe843291  movaps xmm2,xmm1
    xmm2 = _mm_mul_ss(xmm2, xmm1);                                              // 0xe843294  mulss xmm2,xmm1
    xmm0 = _mm_mul_ss(xmm0, xmm0);                                              // 0xe843298  mulss xmm0,xmm0
    xmm0 = _mm_add_ss(xmm0, xmm2);                                              // 0xe84329c  addss xmm0,xmm2
    xmm2 = _mm_set_ss(*reinterpret_cast<float*>(r15 + 0x8C));                   // 0xe8432a0  movss xmm2,[r15+0x8C]
    xmm2 = _mm_mul_ss(xmm2, xmm2);                                              // 0xe8432a9  mulss xmm2,xmm2
    xmm2 = _mm_add_ss(xmm2, xmm0);                                              // 0xe8432ad  addss xmm2,xmm0
    xmm2 = _mm_sqrt_ss(xmm2);                                                   // 0xe8432b1  sqrtss xmm2,xmm2
    xmm0 = xmm9;                                                                // 0xe8432b5  movaps xmm0,xmm9
    xmm0 = _mm_div_ss(xmm0, xmm2);                                              // 0xe8432b9  divss xmm0,xmm2
    xmm1 = _mm_mul_ss(xmm1, xmm0);                                              // 0xe8432bd  mulss xmm1,xmm0
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F5A0), xmm1);              // 0xe8432c1  movss [rdi+0x415F5A0],xmm1
    xmm2 = _mm_set_ss(*reinterpret_cast<float*>(r15 + 0x88));                   // 0xe8432c9  movss xmm2,[r15+0x88]
    xmm2 = _mm_mul_ss(xmm2, xmm0);                                              // 0xe8432d2  mulss xmm2,xmm0
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F5A4), xmm2);              // 0xe8432d6  movss [rdi+0x415F5A4],xmm2
    xmm0 = _mm_mul_ss(xmm0, _mm_set_ss(*reinterpret_cast<float*>(r15 + 0x8C)));   // 0xe8432de  mulss xmm0,[r15+0x8C]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F5A8), xmm0);              // 0xe8432e7  movss [rdi+0x415F5A8],xmm0

    // ---- 0xe8432ef..0xe843303: slot_f9a8dd8_call + add ----
    rax = slot_f9a8dd8_call(reinterpret_cast<void*>(rcx));                      // 0xe8432ef  call qword ptr [0xF9A8DD8]
    xmm0 = _mm_set_ss(static_cast<float>(rax));                                 // result used as float
    xmm12 = _mm_set_ss(*reinterpret_cast<float*>(native::imageBase() + 0xEF3F024)); // 0xe8432f5  movss xmm12,[0xEF3F024]
    xmm0 = _mm_add_ss(xmm0, xmm12);                                             // 0xe8432fe  addss xmm0,xmm12
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F58C), xmm0);              // 0xe843303  movss [rdi+0x415F58C],xmm0

    // ---- 0xe84330b..0xe84331e: slot_f9a8db8_call + div ----
    xmm0 = _mm_set_ss(*reinterpret_cast<float*>(rdi + 0x415F5A4));              // 0xe84330b  movss xmm0,[rdi+0x415F5A4]
    rax = slot_f9a8db8_call(static_cast<uintptr_t>(rdx));                       // 0xe843313  call qword ptr [0xF9A8DB8]
    xmm0 = _mm_set_ss(static_cast<float>(rax));                                 // result used as float
    xmm0 = _mm_div_ss(xmm0, xmm12);                                             // 0xe843319  divss xmm0,xmm12
    xmm12 = _mm_set_ss(*reinterpret_cast<float*>(native::imageBase() + 0xEEE7C00)); // 0xe84331e  movss xmm12,[0xEEE7C00]

    // ---- 0xe843327..0xe84333c: minss/maxss/subss ----
    xmm0 = _mm_min_ss(xmm0, xmm12);                                             // 0xe843327  minss xmm0,xmm12
    xmm0 = _mm_max_ss(xmm0, _mm_set_ss(*reinterpret_cast<float*>(native::imageBase() + 0xEF3F044))); // 0xe84332c  maxss xmm0,[0xEF3F044]
    xmm1 = xmm12;                                                               // 0xe843334  movaps xmm1,xmm12
    xmm1 = _mm_sub_ss(xmm1, xmm0);                                              // 0xe843338  subss xmm1,xmm0
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F59C), xmm1);              // 0xe84333c  movss [rdi+0x415F59C],xmm1

    // ---- 0xe843344..0xe843354: ucomiss + jbe ----
    // 0xe843344  ucomiss xmm1,[0xF4EE8D0] / 0xe843354  jbe short 0xE843379
    if (_mm_cvtss_f32(xmm1) <= _mm_cvtss_f32(_mm_set_ss(*reinterpret_cast<float*>(native::imageBase() + 0xF4EE8D0)))) {
        goto loc_e843379;                                                       // 0xe843354  jbe short 0xE843379
    }
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F59C), xmm1);              // fallthrough path (unreachable from chunk end)
    xmm14 = _mm_set_ss(*reinterpret_cast<float*>(rdi + 0x415F5A4));             // 0xe84334b  movss xmm14,[rdi+0x415F5A4]

loc_e84ad90:
loc_e84ae11:
loc_e84adf2:
loc_e843379:

    // ---- state write-back ----
    s.rax = rax;
    s.rbx = rbx;
    s.rcx = rcx;
    s.rdx = rdx;
    s.rsi = rsi;
    s.rdi = rdi;
    s.r8 = r8;
    s.r9 = r9;
    s.r10 = r10;
    s.r11 = r11;
    s.r12 = r12;
    s.r13 = r13;
    s.r14 = r14;
    s.r15 = r15;
    s.rbp = rbp;
} // namespace
} // namespace d3d12
} // namespace native











