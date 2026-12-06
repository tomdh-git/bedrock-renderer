// LIFT 0xe8403d0 size 0xaa5b 1.26.62.01 sub_e8403d0 (RTX SuperSampling evaluate, slot 64) chunk c04
// CHUNK 0xe845b0c..0xe84728d
// Unit U-EX2.e8403d0.c04: chunk c04 (part 5/8) -- loop_2.
// state struct: ChunkState_e8403d0_c04, documented in docs/functions/e8403d0.md section 'Chunk state'.
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e8403d0_chunk_c04.h"

#include <emmintrin.h>
#include <immintrin.h>
#include <cstdint>
#include <cstddef>

namespace native {
namespace d3d12 {

namespace {

// External calls from the lift set (already lifted by their own units).
extern "C" __m128 sub_eec73f0(__m128 x);                                 // 0xeec73f0 (lift set, float helper)
extern "C" void sub_e935700(void* p, std::uintptr_t sz);                  // 0xe935700 (lift set, dealloc)
extern "C" void sub_9bc830(std::uintptr_t sz);                            // 0x9bc830 (alloc failure)
extern "C" void sub_eec6de0(void* dst, const void* src, std::uintptr_t n); // 0xeec6de0 (lift set, memmove)
extern "C" void sub_eec6ec0(void* a, void* b, void* c);                   // 0xeec6ec0 (lift set)
extern "C" void sub_e8546c0(void* a, void* b, void* c, int d);           // 0xe8546c0 (lift set)
extern "C" void sub_e8360f0(void* a, void* b, void* c, int d);           // 0xe8360f0 (lift set, upload ring)
extern "C" void sub_e84d1b0(void* a, void* b);                           // 0xe84d1b0 (lift set)

// The guard slot 0xF99FFA0 (sub_eea6040) is the compiler's indirect-call guard: the real
// target is the pointer held in RAX at the call site.  We call that pointer with the real
// arguments (rcx, rdx, r8, r9) exactly as the instruction does.

#if 0
0xe8460c9  call qword ptr [0xF99FFA0]
0xe846173  call 0xEEC73F0
0xe84624c  call qword ptr [0xF99FFA0]
0xe8462a0  call qword ptr [0xF99FFA0]
0xe8462e7  call 0xE935700
0xe84684b  call qword ptr [0xF99FFA0]
0xe84692b  call qword ptr [0xF99FFA0]
0xe846943  call 0x9BC830
0xe846a6d  call 0xEEC6DE0
0xe846a90  call 0xEEC6DE0
0xe846aec  call 0xE935700
0xe846d33  call 0xEEC6DE0
0xe846d5a  call 0xEEC6DE0
0xe846dab  call 0xE935700
0xe846e7e  call qword ptr [0xF99FFA0]
0xe846e94  call 0x9BC830
0xe846eaf  call 0x9BC830
0xe846ec7  call 0x9BC830
0xe846ed8  call 0x9BC830
0xe846ee6  call 0x9BC830
0xe846f25  call 0xE8546C0
0xe846f62  call 0xE8360F0
0xe846f9f  call qword ptr [0xF99FFA0]
0xe846fb7  call qword ptr [0xF99FFA0]
0xe846fe3  call 0xEEC6EC0
0xe847017  call qword ptr [0xF99FFA0]
0xe847067  call 0xE84D1B0
0xe847098  call 0xE935700
0xe84715f  call qword ptr [0xF99FFA0]
0xe8471dc  call 0xE8546C0
0xe847224  call qword ptr [0xF99FFA0]
0xe84724e  call qword ptr [0xF99FFA0]
#endif

static_assert(sizeof(ChunkState_e8403d0_c04) > 0, "ChunkState_e8403d0_c04 has a layout");

} // namespace

// Static inline step function for chunk 0xe845b0c..0xe84728d (loop_2).
// Convention: 64-bit register locals only; 32-bit ops zero-extend into the 64-bit local.
static inline void chunk_e8403d0_c04(ChunkState_e8403d0_c04* state) {
    ChunkState_e8403d0_c04& s = *state;

    std::uintptr_t rax = s.rax;
    std::uintptr_t rbx = s.rbx;
    std::uintptr_t rcx = s.rcx;
    std::uintptr_t rdx = s.rdx;
    std::uintptr_t rsi = s.rsi;
    std::uintptr_t rdi = reinterpret_cast<std::uintptr_t>(s.rdi_this);
    std::uintptr_t r8  = s.r8;
    std::uintptr_t r9  = s.r9;
    std::uintptr_t r10 = s.r10;
    std::uintptr_t r11 = s.r11;
    std::uintptr_t r12 = s.r12;
    std::uintptr_t r13 = s.r13_arg1;
    std::uintptr_t r14 = s.r14;
    std::uintptr_t r15 = s.r15_base;
    std::uintptr_t rbp = s.rbp;

    auto ld = [&](std::uintptr_t off) -> std::uintptr_t {
        switch (off) {
            case 0x50: return s.slot_0x50; case 0x54: return s.slot_0x54;
            case 0x58: return s.slot_0x58; case 0x60: return s.slot_0x60;
            case 0x64: return s.slot_0x64; case 0x68: return s.slot_0x68;
            case 0x850: return s.slot_0x850; case 0x8D0: return s.slot_0x8D0;
            case 0x920: return s.slot_0x920; case 0x924: return s.slot_0x924;
            case 0x928: return s.slot_0x928; case 0x92C: return s.slot_0x92C;
            case 0x898: return s.slot_0x898; case 0x8A0: return s.slot_0x8A0;
            case 0x8B0: return s.slot_0x8B0; case 0x8C0: return s.slot_0x8C0;
            case 0x8C8: return s.slot_0x8C8; case 0x968: return s.slot_0x968;
            case 0x970: return s.slot_0x970; case 0x980: return s.slot_0x980;
            case 0x988: return s.slot_0x988; case 0x990: return s.slot_0x990;
            case 0x9A8: return s.slot_0x9A8; case 0x9B0: return s.slot_0x9B0;
            case 0x9C0: return s.slot_0x9C0; case 0x9C8: return s.slot_0x9C8;
            case 0x9D0: return s.slot_0x9D0; case 0x9D8: return s.slot_0x9D8;
            case 0x9E0: return s.slot_0x9E0; case 0x9E8: return s.slot_0x9E8;
            case 0x9F0: return s.slot_0x9F0; case 0x890: return s.slot_0x890;
            case 0x918: return s.slot_0x918;
        }
        return 0;
    };
    auto st = [&](std::uintptr_t off, std::uintptr_t v) {
        switch (off) {
            case 0x50: s.slot_0x50 = v; break; case 0x54: s.slot_0x54 = v; break;
            case 0x58: s.slot_0x58 = v; break; case 0x60: s.slot_0x60 = v; break;
            case 0x64: s.slot_0x64 = v; break; case 0x68: s.slot_0x68 = v; break;
            case 0x850: s.slot_0x850 = v; break; case 0x8D0: s.slot_0x8D0 = v; break;
            case 0x920: s.slot_0x920 = v; break; case 0x924: s.slot_0x924 = v; break;
            case 0x928: s.slot_0x928 = v; break; case 0x92C: s.slot_0x92C = v; break;
            case 0x898: s.slot_0x898 = v; break; case 0x8A0: s.slot_0x8A0 = v; break;
            case 0x8B0: s.slot_0x8B0 = v; break; case 0x8C0: s.slot_0x8C0 = v; break;
            case 0x8C8: s.slot_0x8C8 = v; break; case 0x968: s.slot_0x968 = v; break;
            case 0x970: s.slot_0x970 = v; break; case 0x980: s.slot_0x980 = v; break;
            case 0x988: s.slot_0x988 = v; break; case 0x990: s.slot_0x990 = v; break;
            case 0x9A8: s.slot_0x9A8 = v; break; case 0x9B0: s.slot_0x9B0 = v; break;
            case 0x9C0: s.slot_0x9C0 = v; break; case 0x9C8: s.slot_0x9C8 = v; break;
            case 0x9D0: s.slot_0x9D0 = v; break; case 0x9D8: s.slot_0x9D8 = v; break;
            case 0x9E0: s.slot_0x9E0 = v; break; case 0x9E8: s.slot_0x9E8 = v; break;
            case 0x9F0: s.slot_0x9F0 = v; break; case 0x890: s.slot_0x890 = v; break;
            case 0x918: s.slot_0x918 = v; break;
        }
    };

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

    auto data_f = [](std::uintptr_t rva) -> float { return native::gameData<float>(rva); };
    auto guard = [](std::uintptr_t fn, std::uintptr_t a, std::uintptr_t b,
                    std::uintptr_t c, std::uintptr_t d) -> std::uintptr_t {
        using Fn = std::uintptr_t (*)(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
        return reinterpret_cast<Fn>(fn)(a, b, c, d);
    };
    auto guard6 = [](std::uintptr_t fn, std::uintptr_t a, std::uintptr_t b,
                     std::uintptr_t c, std::uintptr_t d, std::uintptr_t e,
                     std::uintptr_t f) -> std::uintptr_t {
        using Fn = std::uintptr_t (*)(std::uintptr_t, std::uintptr_t, std::uintptr_t,
                                      std::uintptr_t, std::uintptr_t, std::uintptr_t);
        return reinterpret_cast<Fn>(fn)(a, b, c, d, e, f);
    };

    // ---- 0xe845b0c..0xe845b48: loop head, match frame id, init per-frame cursor ----
    rax = static_cast<uint16_t>(*reinterpret_cast<const uint16_t*>(rcx));         // 0xe845b0c  movzx eax,word ptr [rcx]
    if (static_cast<uint16_t>(rax) != *reinterpret_cast<const uint16_t*>(rdi + 0x41564D0)) {
        goto loc_e845aff;                                                         // 0xe845b16  jne short 0xE845AFF
    }
    rsi = *reinterpret_cast<uintptr_t*>(rcx + 8);                                 // 0xe845b18  mov rsi,[rcx+8]
    st(0x8A0, rcx);                                                              // 0xe845b1c  mov [rbp+0x8A0],rcx
    rax = *reinterpret_cast<uintptr_t*>(rcx + 0x10);                             // 0xe845b23  mov rax,[rcx+0x10]
    st(0x9B0, rax);                                                             // 0xe845b27  mov [rbp+0x9B0],rax
    if (rsi == rax) {                                                           // 0xe845b2e  cmp rsi,rax
        goto loc_e846ef4;                                                       // 0xe845b31  je 0xE846EF4
    }
    rax = *reinterpret_cast<uintptr_t*>(rdi + 0x436EDE0);                       // 0xe845b37  mov rax,[rdi+0x436EDE0]
    st(0x898, rax);                                                            // 0xe845b3e  mov [rbp+0x898],rax
    r10 = 0;                                                                   // 0xe845b45  xor r10d,r10d
    goto loc_e845ba4;                                                          // 0xe845b48  jmp short 0xE845BA4

loc_e845b4a:                                                                   // 0xe845b4a (from 0xe846e13)
    rdx |= r8;                                                                 // 0xe845b4a  or rdx,r8
    *reinterpret_cast<uintptr_t*>(r13 + rax * 8 + 0xA258) = rdx;               // 0xe845b4d  mov [r13+rax*8+0xA258],rdx
    rax = static_cast<uint16_t>(*reinterpret_cast<const uint16_t*>(r13 + 0xA250)); // 0xe845b55  movzx eax,word ptr [r13+0xA250]
    *reinterpret_cast<uint16_t*>(r13 + rax * 2 + 0x12458) = static_cast<uint16_t>(rcx); // 0xe845b5d  mov [r13+rax*2+0x12458],cx
    rax = (rax + 1) & 0xFFFFFFFFull;                                           // 0xe845b66  inc eax
    *reinterpret_cast<uint16_t*>(r13 + 0xA250) = static_cast<uint16_t>(rax);    // 0xe845b68  mov [r13+0xA250],ax
    rax = 0x4000000040ull;                                                     // 0xe845b70  mov rax,0x4000000040
    *reinterpret_cast<uintptr_t*>(r13 + rcx * 8 + 0xA458) = rax;               // 0xe845b7a  mov [r13+rcx*8+0xA458],rax
    // 0xe845b82  nop [rax+rax]

loc_e845b90:                                                                   // 0xe845b90 (from 0xe846df3,0xe846e24,0xe846e87)
    r10 = (r10 + 1) & 0xFFFFFFFFull;                                           // 0xe845b90  inc r10d

loc_e845b93:                                                                   // 0xe845b93 (from 0xe845bae,0xe845bc0)
    rsi += 0x60;                                                               // 0xe845b93  add rsi,0x60
    if (rsi == ld(0x9B0)) {                                                    // 0xe845b97  cmp rsi,[rbp+0x9B0]
        goto loc_e846ef7;                                                      // 0xe845b9e  je 0xE846EF7
    }

loc_e845ba4:                                                                   // 0xe845ba4 (from 0xe845b48)
    rdx = static_cast<uint16_t>(*reinterpret_cast<const uint16_t*>(rsi));      // 0xe845ba4  movzx edx,word ptr [rsi]
    if (rdx == 0xFFFF) {                                                       // 0xe845ba7  cmp rdx,0xFFFF
        goto loc_e845b93;                                                      // 0xe845bae  je short 0xE845B93
    }
    rax = rdx * 0x78;                                                          // 0xe845bb0  imul rax,rdx,0x78
    rcx = ld(0x980);                                                          // 0xe845bb4  mov rcx,[rbp+0x980]
    if (*reinterpret_cast<const uintptr_t*>(rcx + rax) == 0) {                 // 0xe845bbb  cmp qword ptr [rcx+rax],0
        goto loc_e845b93;                                                      // 0xe845bc0  je short 0xE845B93
    }
    st(0x970, rdx);                                                           // 0xe845bc2  mov [rbp+0x970],rdx
    rcx = rdx * 0x34;                                                         // 0xe845bc9  imul rcx,rdx,0x34
    r9 = ld(0x8C0);                                                          // 0xe845bcd  mov r9,[rbp+0x8C0]
    r14 = r9 + rcx;                                                          // 0xe845bd4  lea r14,[r9+rcx]
    rax = *reinterpret_cast<uint32_t*>(rdi + 0x50);                          // 0xe845bd8  mov eax,[rdi+0x50]
    rbx = rax;                                                               // 0xe845bdb  mov ebx,eax
    rbx &= 1;                                                                // 0xe845bdd  and ebx,1
    rdx = rbx * 0x260000;                                                   // 0xe845be0  imul rdx,rbx,0x260000
    r8 = static_cast<uint16_t>(r10);                                         // 0xe845be7  movzx r8d,r10w
    r13 = r8 * 0x98;                                                         // 0xe845beb  imul r13,r8,0x98
    r13 += ld(0x968);                                                       // 0xe845bf2  add r13,[rbp+0x968]
    r13 += rdx;                                                             // 0xe845bf9  add r13,rdx
    rdx = (rax - 1) & 0xFFFFFFFFull;                                        // 0xe845bfc  lea edx,[rax-1]
    if (*reinterpret_cast<const uint32_t*>(r9 + rcx + 0x28) != static_cast<uint32_t>(rdx)) {
        goto loc_e845c70;                                                     // 0xe845c04  jne short 0xE845C70
    }
    if (*reinterpret_cast<const int64_t*>(rsi + 0x58) != -1i64) {            // 0xe845c06  cmp qword ptr [rsi+0x58],0xFFFFFFFFFFFFFFFF
        goto loc_e845cf1;                                                     // 0xe845c0b  jne 0xE845CF1
    }
    rcx = rbx ^ 1ull;                                                        // 0xe845c11  mov ecx,ebx ; 0xe845c13 xor ecx,1
    rcx *= 0x260000;                                                        // 0xe845c16  imul rcx,0x260000
    rcx += ld(0x968);                                                      // 0xe845c1d  add rcx,[rbp+0x968]
    rdx = static_cast<uint16_t>(*reinterpret_cast<const uint16_t*>(r14 + 0x2E)); // 0xe845c24  movzx edx,word ptr [r14+0x2E]
    rdx *= 0x98;                                                           // 0xe845c29  imul rdx,0x98
    r8 = *reinterpret_cast<uint32_t*>(rdx + rcx + 0x60);                   // 0xe845c30  mov r8d,[rdx+rcx+0x60]
    if (r8 != *reinterpret_cast<const uint32_t*>(r14 + 0xC)) {              // 0xe845c35  cmp r8d,[r14+0xC]
        goto loc_e845c70;                                                   // 0xe845c39  jne short 0xE845C70
    }
    rcx += rdx;                                                           // 0xe845c3b  add rcx,rdx
    rdx = static_cast<uint16_t>(*reinterpret_cast<const uint16_t*>(rcx + 0x6C)); // 0xe845c3e  movzx edx,word ptr [rcx+0x6C]
    if (static_cast<uint16_t>(rdx) != *reinterpret_cast<const uint16_t*>(r14)) { // 0xe845c42  cmp dx,[r14]
        goto loc_e845c70;                                                   // 0xe845c46  jne short 0xE845C70
    }
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(rcx));              // 0xe845c48  movups xmm0,[rcx]
    xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(rcx + 0x10));       // 0xe845c4b  movupd xmm1,[rcx+0x10]
    xmm2 = _mm_loadu_ps(reinterpret_cast<const float*>(rcx + 0x20));       // 0xe845c50  movups xmm2,[rcx+0x20]
    _mm_storeu_ps(reinterpret_cast<float*>(r13 + 0x50), xmm2);            // 0xe845c54  movups [r13+0x50],xmm2
    _mm_storeu_ps(reinterpret_cast<float*>(r13 + 0x40), xmm1);            // 0xe845c59  movupd [r13+0x40],xmm1
    _mm_storeu_ps(reinterpret_cast<float*>(r13 + 0x30), xmm0);            // 0xe845c5f  movups [r13+0x30],xmm0
    goto loc_e845cf1;                                                     // 0xe845c64  jmp 0xE845CF1
    // 0xe845c69  nop [rax]

    // ---- 0xe845c70..0xe845ceb: subtract per-frame origin from the copied record ----
loc_e845c70:                                                                   // 0xe845c70 (from 0xe845c04,0xe845c39,0xe845c46)
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(r15 + 0x104));          // 0xe845c70  movss xmm0,[r15+0x104]
    xmm1 = _mm_load_ss(reinterpret_cast<const float*>(r15 + 0x108));          // 0xe845c79  movss xmm1,[r15+0x108]
    xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(reinterpret_cast<const float*>(r15 + 0xF8)));  // 0xe845c82  subss xmm0,[r15+0xF8]
    xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(reinterpret_cast<const float*>(r15 + 0xFC)));  // 0xe845c8b  subss xmm1,[r15+0xFC]
    xmm2 = _mm_load_ss(reinterpret_cast<const float*>(r15 + 0x10C));          // 0xe845c94  movss xmm2,[r15+0x10C]
    xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(reinterpret_cast<const float*>(r15 + 0x100))); // 0xe845c9d  subss xmm2,[r15+0x100]
    xmm3 = _mm_loadu_ps(reinterpret_cast<const float*>(rsi + 0x28));          // 0xe845ca6  movups xmm3,[rsi+0x28]
    xmm4 = _mm_loadu_ps(reinterpret_cast<const float*>(rsi + 0x38));          // 0xe845caa  movups xmm4,[rsi+0x38]
    xmm5 = _mm_loadu_ps(reinterpret_cast<const float*>(rsi + 0x48));          // 0xe845cae  movups xmm5,[rsi+0x48]
    _mm_storeu_ps(reinterpret_cast<float*>(r13 + 0x30), xmm3);               // 0xe845cb2  movups [r13+0x30],xmm3
    _mm_storeu_ps(reinterpret_cast<float*>(r13 + 0x40), xmm4);               // 0xe845cb7  movups [r13+0x40],xmm4
    _mm_storeu_ps(reinterpret_cast<float*>(r13 + 0x50), xmm5);               // 0xe845cbc  movups [r13+0x50],xmm5
    xmm3 = _mm_load_ss(reinterpret_cast<const float*>(r13 + 0x3C));          // 0xe845cc1  movss xmm3,[r13+0x3C]
    xmm3 = _mm_sub_ss(xmm3, xmm0);                                          // 0xe845cc7  subss xmm3,xmm0
    _mm_store_ss(reinterpret_cast<float*>(r13 + 0x3C), xmm3);               // 0xe845ccb  movss [r13+0x3C],xmm3
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(r13 + 0x4C));          // 0xe845cd1  movss xmm0,[r13+0x4C]
    xmm0 = _mm_sub_ss(xmm0, xmm1);                                          // 0xe845cd7  subss xmm0,xmm1
    _mm_store_ss(reinterpret_cast<float*>(r13 + 0x4C), xmm0);               // 0xe845cdb  movss [r13+0x4C],xmm0
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(r13 + 0x5C));          // 0xe845ce1  movss xmm0,[r13+0x5C]
    xmm0 = _mm_sub_ss(xmm0, xmm2);                                          // 0xe845ce7  subss xmm0,xmm2
    _mm_store_ss(reinterpret_cast<float*>(r13 + 0x5C), xmm0);               // 0xe845ceb  movss [r13+0x5C],xmm0

    // ---- 0xe845cf1..0xe845db2: write the per-record fields, test the 64-bit key ----
loc_e845cf1:                                                                   // 0xe845cf1 (from 0xe845c0b,0xe845c64)
    rcx = static_cast<uint16_t>(*reinterpret_cast<const uint16_t*>(r14 + 0x2E)); // 0xe845cf1  movzx ecx,word ptr [r14+0x2E]
    *reinterpret_cast<uint16_t*>(r14 + 0x30) = static_cast<uint16_t>(rcx);    // 0xe845cf6  mov [r14+0x30],cx
    *reinterpret_cast<uint16_t*>(r14 + 0x2E) = static_cast<uint16_t>(r10);    // 0xe845cfb  mov [r14+0x2E],r10w
    *reinterpret_cast<uint32_t*>(r14 + 0x28) = static_cast<uint32_t>(rax);    // 0xe845d00  mov [r14+0x28],eax
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(rsi + 0x28));          // 0xe845d04  movups xmm0,[rsi+0x28]
    xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(rsi + 0x38));          // 0xe845d08  movups xmm1,[rsi+0x38]
    xmm2 = _mm_loadu_ps(reinterpret_cast<const float*>(rsi + 0x48));          // 0xe845d0c  movups xmm2,[rsi+0x48]
    _mm_storeu_ps(reinterpret_cast<float*>(r13 + 0x20), xmm2);               // 0xe845d10  movups [r13+0x20],xmm2
    _mm_storeu_ps(reinterpret_cast<float*>(r13 + 0x10), xmm1);               // 0xe845d15  movups [r13+0x10],xmm1
    _mm_storeu_ps(reinterpret_cast<float*>(r13), xmm0);                      // 0xe845d1a  movups [r13],xmm0
    rax = *reinterpret_cast<uintptr_t*>(r14 + 0xC);                          // 0xe845d1f  mov rax,[r14+0xC]
    rcx = *reinterpret_cast<uint32_t*>(r14);                                // 0xe845d23  mov ecx,[r14]
    *reinterpret_cast<uintptr_t*>(r13 + 0x60) = rax;                        // 0xe845d26  mov [r13+0x60],rax
    rax = *reinterpret_cast<uint32_t*>(r14 + 0x18);                          // 0xe845d2a  mov eax,[r14+0x18]
    *reinterpret_cast<uint32_t*>(r13 + 0x68) = static_cast<uint32_t>(rax);   // 0xe845d2e  mov [r13+0x68],eax
    { __m128i t = _mm_cvtsi32_si128(static_cast<int>(*reinterpret_cast<const uint32_t*>(r14 + 4))); // 0xe845d32  movd xmm0,[r14+4]
      t = _mm_shuffle_epi32(t, 0);                                            // 0xe845d38  pshufd xmm0,xmm0,0
      t = _mm_insert_epi16(t, static_cast<int>(rcx), 0);                      // 0xe845d3d  pinsrw xmm0,ecx,0
      t = _mm_insert_epi16(t, static_cast<int>(*reinterpret_cast<const uint16_t*>(r14 + 0x1C)), 3); // 0xe845d42  pinsrw xmm0,[r14+0x1C],3
      _mm_storel_epi64(reinterpret_cast<__m128i*>(r13 + 0x6C), t); }          // 0xe845d49  movq [r13+0x6C],xmm0
    rax = static_cast<uint16_t>(*reinterpret_cast<const uint16_t*>(rsi + 0x14)); // 0xe845d4f  movzx eax,word ptr [rsi+0x14]
    *reinterpret_cast<uint16_t*>(r13 + 0x74) = static_cast<uint16_t>(rax);    // 0xe845d53  mov [r13+0x74],ax
    rax = static_cast<uint16_t>(*reinterpret_cast<const uint16_t*>(rsi + 0x16)); // 0xe845d58  movzx eax,word ptr [rsi+0x16]
    *reinterpret_cast<uint16_t*>(r13 + 0x76) = static_cast<uint16_t>(rax);    // 0xe845d5c  mov [r13+0x76],ax
    rax = static_cast<uint16_t>(*reinterpret_cast<const uint16_t*>(rsi + 0x18)); // 0xe845d61  movzx eax,word ptr [rsi+0x18]
    *reinterpret_cast<uint16_t*>(r13 + 0x78) = static_cast<uint16_t>(rax);    // 0xe845d65  mov [r13+0x78],ax
    rax = static_cast<uint16_t>(*reinterpret_cast<const uint16_t*>(rsi + 0x24)); // 0xe845d6a  movzx eax,word ptr [rsi+0x24]
    *reinterpret_cast<uint16_t*>(r13 + 0x7A) = static_cast<uint16_t>(rax);    // 0xe845d6e  mov [r13+0x7A],ax
    rax = static_cast<uint16_t>(*reinterpret_cast<const uint16_t*>(rsi));      // 0xe845d73  movzx eax,word ptr [rsi]
    *reinterpret_cast<uint16_t*>(r13 + 0x7C) = static_cast<uint16_t>(rax);    // 0xe845d76  mov [r13+0x7C],ax
    rax = static_cast<uint16_t>(*reinterpret_cast<const uint16_t*>(r15 + 0x24)); // 0xe845d7b  movzx eax,word ptr [r15+0x24]
    *reinterpret_cast<uint16_t*>(r13 + 0x7E) = static_cast<uint16_t>(rax);    // 0xe845d80  mov [r13+0x7E],ax
    rax = static_cast<uint16_t>(*reinterpret_cast<const uint16_t*>(rsi + 4));  // 0xe845d85  movzx eax,word ptr [rsi+4]
    *reinterpret_cast<uint16_t*>(r13 + 0x8C) = static_cast<uint16_t>(rax);    // 0xe845d89  mov [r13+0x8C],ax
    rax = static_cast<uint8_t>(*reinterpret_cast<const uint8_t*>(rsi + 8));   // 0xe845d91  movzx eax,byte ptr [rsi+8]
    *reinterpret_cast<uint8_t*>(r13 + 0x97) = static_cast<uint8_t>(rax);      // 0xe845d95  mov [r13+0x97],al
    rdx = *reinterpret_cast<uintptr_t*>(rsi + 0x58);                         // 0xe845d9c  mov rdx,[rsi+0x58]
    st(0x9E0, r14);                                                         // 0xe845da4  mov [rbp+0x9E0],r14
    st(0x990, r10);                                                         // 0xe845dab  mov [rbp+0x990],r10d
    if (rdx == 0xFFFFFFFFFFFFFFFFull) {                                     // 0xe845da0  cmp rdx,0xFFFFFFFFFFFFFFFF
        goto loc_e84662e;                                                   // 0xe845db2  je 0xE84662E
    }
    st(0x9C0, rsi);                                                         // 0xe845db8  mov [rbp+0x9C0],rsi
    // ---- 0xe845dbf..0xe845e83: FNV-1a hash of the 64-bit key, pick sub-table ----
    r8 = static_cast<uint32_t>(rdx);                                        // 0xe845dbf  mov r8d,edx
    r8 = (r8 >> 0x10) & 0xFFFFFFFFull;                                      // 0xe845dc2  shr r8d,0x10
    rcx = static_cast<uint32_t>(rdx);                                       // 0xe845dc6  mov ecx,edx
    rcx = (rcx >> 0x18) & 0xFFFFFFFFull;                                    // 0xe845dc8  shr ecx,0x18
    r11 = rdx;                                                             // 0xe845dcb  mov r11,rdx
    r11 = (r11 >> 0x20) & 0xFFFFFFFFull;                                    // 0xe845dce  shr r11,0x20
    r15 = rdx;                                                             // 0xe845dd2  mov r15,rdx
    r15 = (r15 >> 0x28) & 0xFFFFFFFFull;                                    // 0xe845dd5  shr r15,0x28
    r14 = rdx;                                                             // 0xe845dd9  mov r14,rdx
    r14 = (r14 >> 0x30) & 0xFFFFFFFFull;                                    // 0xe845ddc  shr r14,0x30
    r10 = rdx;                                                             // 0xe845de0  mov r10,rdx
    r10 = (r10 >> 0x38) & 0xFFFFFFFFull;                                    // 0xe845de3  shr r10,0x38
    st(0x9A8, rbx);                                                        // 0xe845de7  mov [rbp+0x9A8],rbx
    r9 = (rbx & 0xFFFFFFFFull);                                            // 0xe845dee  mov r9d,ebx
    r9 ^= 1ull;                                                            // 0xe845df1  xor r9d,1
    r9 = (r9 << 6) & 0xFFFFFFFFull;                                         // 0xe845df5  shl r9d,6
    rsi = static_cast<uint8_t>(rdx);                                       // 0xe845df9  movzx esi,dl
    rdi = rsi;                                                             // 0xe845dfc  mov rdi,rsi
    rax = 0xCBF29CE484222325ull;                                          // 0xe845dff  mov rax,0xCBF29CE484222325
    rdi ^= rax;                                                            // 0xe845e09  xor rdi,rax
    rbx = 0x100000001B3ull;                                               // 0xe845e0c  mov rbx,0x100000001B3
    rdi *= rbx;                                                            // 0xe845e16  imul rdi,rbx
    rax = static_cast<uint8_t>(rdx >> 8);                                  // 0xe845e1a  movzx eax,dh
    rdi ^= rax;                                                            // 0xe845e1d  xor rdi,rax
    rdi *= rbx;                                                            // 0xe845e20  imul rdi,rbx
    r8 = static_cast<uint8_t>(r8);                                         // 0xe845e24  movzx r8d,r8b
    rdi ^= r8;                                                             // 0xe845e28  xor rdi,r8
    rdi *= rbx;                                                            // 0xe845e2b  imul rdi,rbx
    rdi ^= rcx;                                                            // 0xe845e2f  xor rdi,rcx
    rdi *= rbx;                                                            // 0xe845e32  imul rdi,rbx
    r11 = static_cast<uint8_t>(r11);                                       // 0xe845e36  movzx r11d,r11b
    rdi ^= r11;                                                            // 0xe845e3a  xor rdi,r11
    rdi *= rbx;                                                            // 0xe845e3d  imul rdi,rbx
    r12 = static_cast<uint8_t>(r15);                                       // 0xe845e41  movzx r12d,r15b
    rdi ^= r12;                                                            // 0xe845e45  xor rdi,r12
    rdi *= rbx;                                                            // 0xe845e48  imul rdi,rbx
    r15 = static_cast<uint8_t>(r14);                                       // 0xe845e4c  movzx r15d,r14b
    rdi ^= r15;                                                            // 0xe845e50  xor rdi,r15
    rdi *= rbx;                                                            // 0xe845e53  imul rdi,rbx
    rdi ^= r10;                                                            // 0xe845e57  xor rdi,r10
    rdi *= rbx;                                                            // 0xe845e5a  imul rdi,rbx
    r10 = ld(0x988);                                                      // 0xe845e5e  mov r10,[rbp+0x988]
    r14 = *reinterpret_cast<uintptr_t*>(r10 + r9 + 0x30);                  // 0xe845e65  mov r14,[r10+r9+0x30]
    r14 &= rdi;                                                            // 0xe845e6a  and r14,rdi
    rbx = *reinterpret_cast<uintptr_t*>(r10 + r9 + 8);                    // 0xe845e6d  mov rbx,[r10+r9+8]
    r10 = *reinterpret_cast<uintptr_t*>(r10 + r9 + 0x18);                 // 0xe845e72  mov r10,[r10+r9+0x18]
    r14 = (r14 << 4) & 0xFFFFFFFFFFFFFFFFull;                             // 0xe845e77  shl r14,4
    r9 = *reinterpret_cast<uintptr_t*>(r10 + r14 + 8);                    // 0xe845e7b  mov r9,[r10+r14+8]
    if (r9 == rbx) {                                                       // 0xe845e80  cmp r9,rbx
        goto loc_e845efd;                                                  // 0xe845e83  je short 0xE845EFD
    }
    st(0x890, r10);                                                       // 0xe845e85  mov [rbp+0x890],r10
    st(0x918, rbx);                                                       // 0xe845e8c  mov [rbp+0x918],rbx
    st(0x8C8, rsi);                                                       // 0xe845e93  mov [rbp+0x8C8],rsi
    rsi = rdx;                                                            // 0xe845e9a  mov rsi,rdx
    r10 = 0xFF00000000000000ull;                                         // 0xe845e9d  mov r10,0xFF00000000000000
    rdx &= r10;                                                          // 0xe845ea7  and rdx,r10
    r15 = (r15 << 0x30) & 0xFFFFFFFFFFFFFFFFull;                        // 0xe845eaa  shl r15,0x30
    r15 |= rdx;                                                          // 0xe845eae  or r15,rdx
    r12 = (r12 << 0x28) & 0xFFFFFFFFFFFFFFFFull;                        // 0xe845eb1  shl r12,0x28
    r12 |= r15;                                                          // 0xe845eb5  or r12,r15
    r11 = (r11 << 0x20) & 0xFFFFFFFFFFFFFFFFull;                        // 0xe845eb8  shl r11,0x20
    r11 |= r12;                                                          // 0xe845ebc  or r11,r12
    rcx = (rcx << 0x18) & 0xFFFFFFFFFFFFFFFFull;                        // 0xe845ebf  shl ecx,0x18
    rcx |= r11;                                                          // 0xe845ec2  or rcx,r11
    r8 = (r8 << 0x10) & 0xFFFFFFFFFFFFFFFFull;                          // 0xe845ec5  shl r8d,0x10
    r8 |= rcx;                                                           // 0xe845ec9  or r8,rcx
    rax = (rax << 8) & 0xFFFFFFFFFFFFFFFFull;                           // 0xe845ecc  shl eax,8
    rax |= r8;                                                           // 0xe845ecf  or rax,r8
    rax |= ld(0x8C8);                                                   // 0xe845ed2  or rax,[rbp+0x8C8]
    if (rax != *reinterpret_cast<const uintptr_t*>(r9 + 0x10)) {          // 0xe845ed9  cmp rax,[r9+0x10]
        goto loc_e845f1a;                                                 // 0xe845edd  jne short 0xE845F1A
    }
    r10 = ld(0x990);                                                     // 0xe845edf  mov r10d,[rbp+0x990]
    r14 = ld(0x9E0);                                                     // 0xe845ee6  mov r14,[rbp+0x9E0]
    r12 = ld(0x9A8);                                                     // 0xe845eed  mov r12,[rbp+0x9A8]
    rdx = ld(0x918);                                                     // 0xe845ef4  mov rdx,[rbp+0x918]
    goto loc_e845f63;                                                    // 0xe845efb  jmp short 0xE845F63

loc_e845efd:                                                               // 0xe845efd (from 0xe845e83)
    rsi = rdx;                                                            // 0xe845efd  mov rsi,rdx
    r10 = ld(0x990);                                                     // 0xe845f00  mov r10d,[rbp+0x990]
    r14 = ld(0x9E0);                                                     // 0xe845f07  mov r14,[rbp+0x9E0]
    r12 = ld(0x9A8);                                                     // 0xe845f0e  mov r12,[rbp+0x9A8]
    goto loc_e84601e;                                                    // 0xe845f15  jmp 0xE84601E

loc_e845f1a:                                                               // 0xe845f1a (from 0xe845edd)
    rcx = ld(0x890);                                                    // 0xe845f1a  mov rcx,[rbp+0x890]
    rcx = *reinterpret_cast<uintptr_t*>(rcx + r14);                      // 0xe845f21  mov rcx,[rcx+r14]
    r10 = ld(0x990);                                                     // 0xe845f25  mov r10d,[rbp+0x990]
    r14 = ld(0x9E0);                                                     // 0xe845f2c  mov r14,[rbp+0x9E0]
    r12 = ld(0x9A8);                                                     // 0xe845f33  mov r12,[rbp+0x9A8]
    rdx = ld(0x918);                                                     // 0xe845f3a  mov rdx,[rbp+0x918]
    // 0xe845f41  nop [rax+rax]

loc_e845f50:                                                               // 0xe845f50 (from 0xe845f61)
    if (r9 == rcx) {                                                     // 0xe845f50  cmp r9,rcx
        goto loc_e84601e;                                                // 0xe845f53  je 0xE84601E
    }
    r9 = *reinterpret_cast<uintptr_t*>(r9 + 8);                         // 0xe845f59  mov r9,[r9+8]
    if (rax != *reinterpret_cast<const uintptr_t*>(r9 + 0x10)) {         // 0xe845f5d  cmp rax,[r9+0x10]
        goto loc_e845f50;                                               // 0xe845f61  jne short 0xE845F50
    }

loc_e845f63:                                                               // 0xe845f63 (from 0xe845efb)
    if (r9 == rdx) {                                                     // 0xe845f63  cmp r9,rdx
        goto loc_e84601e;                                                // 0xe845f66  je 0xE84601E
    }
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(r9 + 0x18));     // 0xe845f6c  movdqu xmm0,[r9+0x18]
    xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(r9 + 0x28));     // 0xe845f72  movups xmm1,[r9+0x28]
    xmm2 = _mm_loadu_ps(reinterpret_cast<const float*>(r9 + 0x38));     // 0xe845f77  movups xmm2,[r9+0x38]
    _mm_storeu_ps(reinterpret_cast<float*>(r13 + 0x50), xmm2);          // 0xe845f7c  movups [r13+0x50],xmm2
    _mm_storeu_ps(reinterpret_cast<float*>(r13 + 0x40), xmm1);          // 0xe845f81  movups [r13+0x40],xmm1
    _mm_storeu_ps(reinterpret_cast<float*>(r13 + 0x30), xmm0);          // 0xe845f86  movdqu [r13+0x30],xmm0
    rax = ld(0x9C0);                                                    // 0xe845f8c  mov rax,[rbp+0x9C0]
    rbx = *reinterpret_cast<uintptr_t*>(rax + 0x58);                   // 0xe845f93  mov rbx,[rax+0x58]
    rax = static_cast<uint8_t>(rbx);                                    // 0xe845f97  movzx eax,bl
    rcx = 0xCBF29CE484222325ull;                                       // 0xe845f9a  mov rcx,0xCBF29CE484222325
    rax ^= rcx;                                                         // 0xe845fa4  xor rax,rcx
    rdx = 0x100000001B3ull;                                            // 0xe845fa7  mov rdx,0x100000001B3
    rax *= rdx;                                                         // 0xe845fb1  imul rax,rdx
    rcx = static_cast<uint8_t>(rbx >> 8);                             // 0xe845fb5  movzx ecx,bh
    rcx ^= rax;                                                         // 0xe845fb8  xor rcx,rax
    rcx *= rdx;                                                         // 0xe845fbb  imul rcx,rdx
    rax = rbx;                                                          // 0xe845fbf  mov eax,ebx
    rax = (rax >> 0x10) & 0xFFFFFFFFull;                               // 0xe845fc1  shr eax,0x10
    rax = static_cast<uint8_t>(rax);                                   // 0xe845fc4  movzx eax,al
    rax ^= rcx;                                                         // 0xe845fc7  xor rax,rcx
    rax *= rdx;                                                         // 0xe845fca  imul rax,rdx
    rcx = rbx;                                                          // 0xe845fce  mov ecx,ebx
    rcx = (rcx >> 0x18) & 0xFFFFFFFFull;                               // 0xe845fd0  shr ecx,0x18
    rcx ^= rax;                                                         // 0xe845fd3  xor rcx,rax
    rcx *= rdx;                                                         // 0xe845fd6  imul rcx,rdx
    rax = rbx;                                                          // 0xe845fda  mov rax,rbx
    rax = (rax >> 0x20) & 0xFFFFFFFFull;                               // 0xe845fdd  shr rax,0x20
    rax = static_cast<uint8_t>(rax);                                   // 0xe845fe1  movzx eax,al
    rax ^= rcx;                                                         // 0xe845fe4  xor rax,rcx
    rax *= rdx;                                                         // 0xe845fe7  imul rax,rdx
    rcx = rbx;                                                          // 0xe845feb  mov rcx,rbx
    rcx = (rcx >> 0x28) & 0xFFFFFFFFull;                               // 0xe845fee  shr rcx,0x28
    rcx = static_cast<uint8_t>(rcx);                                   // 0xe845ff2  movzx ecx,cl
    rcx ^= rax;                                                         // 0xe845ff5  xor rcx,rax
    rcx *= rdx;                                                         // 0xe845ff8  imul rcx,rdx
    rax = rbx;                                                          // 0xe845ffc  mov rax,rbx
    rax = (rax >> 0x30) & 0xFFFFFFFFull;                               // 0xe845fff  shr rax,0x30
    rax = static_cast<uint8_t>(rax);                                   // 0xe846003  movzx eax,al
    rax ^= rcx;                                                         // 0xe846006  xor rax,rcx
    rax *= rdx;                                                         // 0xe846009  imul rax,rdx
    rsi = rbx;                                                          // 0xe84600d  mov rsi,rbx
    rdi = rbx;                                                          // 0xe846010  mov rdi,rbx
    rdi = (rdi >> 0x38) & 0xFFFFFFFFull;                               // 0xe846013  shr rdi,0x38
    rdi ^= rax;                                                         // 0xe846017  xor rdi,rax
    rdi *= rdx;                                                         // 0xe84601a  imul rdi,rdx
    // ---- 0xe84601e..0xe8460d2: second hash lookup; allocate a 0x48-byte node ----
loc_e84601e:                                                               // 0xe84601e (from 0xe845f15,0xe845f53,0xe845f66)
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(r13));            // 0xe84601e  movups xmm0,[r13]
    xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(r13 + 0x10));    // 0xe846023  movups xmm1,[r13+0x10]
    xmm2 = _mm_loadu_ps(reinterpret_cast<const float*>(r13 + 0x20));    // 0xe846028  movups xmm2,[r13+0x20]
    // 0xe84602d..0xe846035  movaps [rbp+0x70],xmm2 ; [rbp+0x60],xmm1 ; [rbp+0x50],xmm0 (kept in xmm2/xmm1/xmm0)
    r12 = (r12 << 6) & 0xFFFFFFFFull;                                    // 0xe846039  shl r12d,6
    rax = ld(0x988);                                                    // 0xe84603d  mov rax,[rbp+0x988]
    rcx = *reinterpret_cast<uintptr_t*>(rax + r12 + 0x30);             // 0xe846044  mov rcx,[rax+r12+0x30]
    rcx &= rdi;                                                         // 0xe846049  and rcx,rdi
    r15 = *reinterpret_cast<uintptr_t*>(rax + r12 + 8);               // 0xe84604c  mov r15,[rax+r12+8]
    rdx = *reinterpret_cast<uintptr_t*>(rax + r12 + 0x18);           // 0xe846051  mov rdx,[rax+r12+0x18]
    rcx = (rcx << 4) & 0xFFFFFFFFFFFFFFFFull;                         // 0xe846056  shl rcx,4
    rax = *reinterpret_cast<uintptr_t*>(rdx + rcx + 8);             // 0xe84605a  mov rax,[rdx+rcx+8]
    if (rax == r15) {                                                  // 0xe84605f  cmp rax,r15
        goto loc_e846097;                                             // 0xe846062  je short 0xE846097
    }
    if (rsi == *reinterpret_cast<const uintptr_t*>(rax + 0x10)) {     // 0xe846064  cmp rsi,[rax+0x10]
        r15 = ld(0x9D8);                                             // 0xe846068  mov r15,[rbp+0x9D8]
        goto loc_e846620;                                            // 0xe84606f  je 0xE846620
    }
    rcx = *reinterpret_cast<uintptr_t*>(rdx + rcx);                 // 0xe846075  mov rcx,[rdx+rcx]
    // 0xe846079  nop [rax]

loc_e846080:                                                              // 0xe846080 (from 0xe84608d)
    if (rax == rcx) {                                                 // 0xe846080  cmp rax,rcx
        goto loc_e846094;                                            // 0xe846083  je short 0xE846094
    }
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);                  // 0xe846085  mov rax,[rax+8]
    if (rsi != *reinterpret_cast<const uintptr_t*>(rax + 0x10)) {   // 0xe846089  cmp rsi,[rax+0x10]
        goto loc_e846080;                                           // 0xe84608d  jne short 0xE846080
    }
    goto loc_e846620;                                                // 0xe84608f  jmp 0xE846620

loc_e846094:                                                              // 0xe846094 (from 0xe846083)
    r15 = rax;                                                       // 0xe846094  mov r15,rax

loc_e846097:                                                              // 0xe846097 (from 0xe846062)
    r12 += ld(0x988);                                               // 0xe846097  add r12,[rbp+0x988]
    rax = 0x38E38E38E38E38Eull;                                     // 0xe84609e  mov rax,0x38E38E38E38E38E
    if (*reinterpret_cast<const uintptr_t*>(r12 + 0x10) == rax) {   // 0xe8460a8  cmp [r12+0x10],rax
        goto loc_cold;                                            // 0xe8460ad  je 0xE84ADF7  (cold path, chunk 7)
    }
    rbx = r10;                                                      // 0xe8460b3  mov ebx,r10d
    rcx = *reinterpret_cast<const uintptr_t*>(native::imageBase() + 0x1233E1A8); // 0xe8460b6  mov rcx,[0x1233E1A8]
    rax = *reinterpret_cast<uintptr_t*>(rcx);                     // 0xe8460bd  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);                 // 0xe8460c0  mov rax,[rax+8]
    rdx = 0x48;                                                    // 0xe8460c4  mov edx,0x48
    rax = guard(rax, rcx, rdx, r8, r9);                          // 0xe8460c9  call qword ptr [0xF99FFA0]  (alloc 0x48)
    if (rax == 0) {                                               // 0xe8460cf  test rax,rax
        goto loc_e846e8c;                                        // 0xe8460d2  je 0xE846E8C
    }

loc_e8460d8:                                                              // 0xe8460d8 (from 0xe846e9c)
    *reinterpret_cast<uintptr_t*>(rax + 0x10) = rsi;              // 0xe8460d8  mov [rax+0x10],rsi
    _mm_storeu_ps(reinterpret_cast<float*>(rax + 0x38), xmm2);   // 0xe8460e8  movups [rax+0x38],xmm2
    _mm_storeu_ps(reinterpret_cast<float*>(rax + 0x28), xmm1);   // 0xe8460ec  movups [rax+0x28],xmm1
    _mm_storeu_ps(reinterpret_cast<float*>(rax + 0x18), xmm0);   // 0xe8460f0  movups [rax+0x18],xmm0
    // 0xe8460dc..0xe8460e4  movaps xmm0/1/2,[rbp+0x50/0x60/0x70] (already in xmm0/xmm1/xmm2)
    // ---- 0xe8460f4..0xe84617d: convert node counters to float, divide, call helper ----
    rdx = *reinterpret_cast<uintptr_t*>(r12 + 0x10);                 // 0xe8460f4  mov rdx,[r12+0x10]
    rdx = (rdx + 1) & 0xFFFFFFFFFFFFFFFFull;                        // 0xe8460f9  inc rdx
    xmm1 = _mm_load_ss(reinterpret_cast<const float*>(r12));         // 0xe8460fc  movss xmm1,[r12]
    if (static_cast<std::int64_t>(rdx) < 0) {                       // 0xe846102  js short 0xE84610E
        rcx = rdx;                                                  // 0xe84610e  mov rcx,rdx
        rcx = (rcx >> 1) & 0xFFFFFFFFFFFFFFFFull;                  // 0xe846111  shr rcx,1
        rdx = rdx & 1ull;                                          // 0xe846114  and edx,1
        rdx = rdx | rcx;                                          // 0xe846117  or rdx,rcx
        xmm0 = _mm_setzero_ps();                                  // 0xe84611a  xorps xmm0,xmm0
        xmm0 = _mm_set_ss(static_cast<float>(static_cast<std::int64_t>(rdx))); // 0xe84611d  cvtsi2ss xmm0,rdx
        xmm0 = _mm_add_ss(xmm0, xmm0);                           // 0xe846122  addss xmm0,xmm0
    } else {
        xmm0 = _mm_setzero_ps();                                  // 0xe846104  xorps xmm0,xmm0
        xmm0 = _mm_set_ss(static_cast<float>(static_cast<std::int64_t>(rdx))); // 0xe846107  cvtsi2ss xmm0,rdx
        goto loc_e846126;                                        // 0xe84610c  jmp short 0xE846126
    }

loc_e846126:                                                          // 0xe846126 (from 0xe84610c)
    r10 = rbx;                                                     // 0xe846126  mov r10d,ebx
    r14 = *reinterpret_cast<uintptr_t*>(r12 + 0x38);             // 0xe846129  mov r14,[r12+0x38]
    st(0x9A8, rax);                                              // 0xe846131  mov [rbp+0x9A8],rax
    if (static_cast<std::int64_t>(r14) < 0) {                   // 0xe846138  js short 0xE846144
        rax = r14;                                                // 0xe846144  mov rax,r14
        rax = (rax >> 1) & 0xFFFFFFFFFFFFFFFFull;              // 0xe846147  shr rax,1
        rcx = r14 & 1ull;                                        // 0xe84614a  mov ecx,r14d ; 0xe84614d and ecx,1
        rcx = rcx | rax;                                        // 0xe846150  or rcx,rax
        xmm2 = _mm_setzero_ps();                                // 0xe846153  xorps xmm2,xmm2
        xmm2 = _mm_set_ss(static_cast<float>(static_cast<std::int64_t>(rcx))); // 0xe846156  cvtsi2ss xmm2,rcx
        xmm2 = _mm_add_ss(xmm2, xmm2);                         // 0xe84615b  addss xmm2,xmm2
    } else {
        xmm2 = _mm_setzero_ps();                                // 0xe84613a  xorps xmm2,xmm2
        xmm2 = _mm_set_ss(static_cast<float>(static_cast<std::int64_t>(r14))); // 0xe84613d  cvtsi2ss xmm2,r14
        goto loc_e84615f;                                      // 0xe846142  jmp short 0xE84615F
    }

loc_e84615f:                                                          // 0xe84615f (from 0xe846142)
    xmm3 = xmm0;                                                   // 0xe84615f  movaps xmm3,xmm0
    xmm3 = _mm_div_ss(xmm3, xmm2);                               // 0xe846162  divss xmm3,xmm2
    if (!(_mm_cvtss_f32(xmm3) > _mm_cvtss_f32(xmm1))) {          // 0xe846166  ucomiss xmm3,xmm1 ; 0xe846169 jbe 0xE846597
        goto loc_e846597;
    }
    xmm0 = _mm_div_ss(xmm0, xmm1);                              // 0xe84616f  divss xmm0,xmm1
    xmm0 = sub_eec73f0(xmm0);                                  // 0xe846173  call 0xEEC73F0
    rcx = static_cast<std::int64_t>(_mm_cvtss_f32(xmm0));     // 0xe846178  cvttss2si rcx,xmm0
    rdx = rcx;                                                  // 0xe84617d  mov rdx,rcx
    // ---- 0xe846180..0xe846219: clamp count, compute new capacity (vector grow) ----
    rdx = (static_cast<std::int64_t>(rdx) >> 0x3F) & 0xFFFFFFFFFFFFFFFFull; // 0xe846180  sar rdx,0x3F
    xmm0 = _mm_sub_ss(xmm0, _mm_set_ss(data_f(0xEEE6700)));     // 0xe846184  subss xmm0,[0xEEE6700]
    rax = static_cast<std::int64_t>(_mm_cvtss_f32(xmm0));     // 0xe84618c  cvttss2si rax,xmm0
    rax = rax & rdx;                                            // 0xe846191  and rax,rdx
    rax = rax | rcx;                                            // 0xe846194  or rax,rcx
    if (rax < 9) {                                             // 0xe846197  cmp rax,9 ; 0xe8461a0 cmovb rax,rcx
        rax = 8;                                               // 0xe84619b  mov ecx,8
    }
    if (r14 < rax) {                                          // 0xe8461a4  cmp r14,rax ; 0xe8461a7 jae 0xE8461C6
        rcx = r14 * 8;                                        // 0xe8461a9  lea rcx,[r14*8]
        if (rcx > rax) { /* cmovbe rcx,rax keeps rcx when rcx<=rax */ }
        else { rcx = rax; }                                  // 0xe8461b1  cmp rcx,rax ; 0xe8461b4 cmovbe rcx,rax
        if (r14 >= 0x200) {                                  // 0xe8461b8  cmp r14,0x200 ; 0xe8461bf cmovae rcx,rax
            rcx = rax;
        }
        r14 = rcx;                                            // 0xe8461c3  mov r14,rcx
    }

loc_e8461c6:                                                          // 0xe8461c6 (from 0xe8461a7)
    rax = 0x800000000000001ull;                               // 0xe8461c6  mov rax,0x800000000000001
    if (r14 >= rax) {                                         // 0xe8461d0  cmp r14,rax ; 0xe8461d3 jae 0xE84AE04
        goto loc_cold;
    }
    rax = (r14 - 1) & 0xFFFFFFFFFFFFFFFFull;                 // 0xe8461d9  lea rax,[r14-1]
    rax |= 1ull;                                             // 0xe8461dd  or rax,1
    { unsigned long bsr_idx = 0; _BitScanReverse64(&bsr_idx, rax); rcx = bsr_idx; } // 0xe8461e1  bsr rcx,rax
    rcx = (rcx + 1) & 0xFFFFFFFFull;                         // 0xe8461e5  inc rcx
    r11 = 1ull << rcx;                                       // 0xe8461e8  mov r11d,1 ; 0xe8461ee shl r11,cl
    r9 = 2ull << rcx;                                        // 0xe8461f1  mov r9d,2 ; 0xe8461f7 shl r9,cl
    rbx = *reinterpret_cast<uintptr_t*>(r12 + 8);           // 0xe8461fa  mov rbx,[r12+8]
    rdx = *reinterpret_cast<uintptr_t*>(r12 + 0x18);       // 0xe8461ff  mov rdx,[r12+0x18]
    rax = *reinterpret_cast<uintptr_t*>(r12 + 0x20);       // 0xe846204  mov rax,[r12+0x20]
    r8 = rax;                                               // 0xe846209  mov r8,rax
    r8 = (r8 - rdx) & 0xFFFFFFFFFFFFFFFFull;              // 0xe84620c  sub r8,rdx
    r10 = r8;                                               // 0xe84620f  mov r10,r8
    r10 = static_cast<std::int64_t>(r10) >> 3;            // 0xe846212  sar r10,3
    if (r10 >= r9) {                                        // 0xe846216  cmp r10,r9 ; 0xe846219 jae 0xE846270
        goto loc_e846270;
    }
    st(0x918, r11);                                        // 0xe84621b  mov [rbp+0x918],r11
    rsi = 0x10ull << rcx;                                  // 0xe846222  mov esi,0x10 ; 0xe846227 shl rsi,cl
    if (static_cast<uint32_t>(r14) < 0x81) {              // 0xe84622a  cmp r14,0x81 ; 0xe846231 jb 0xE84628F
        goto loc_e84628f;
    }
    rdx = (rsi + 0x27) & 0xFFFFFFFFFFFFFFFFull;          // 0xe846233  lea rdx,[rsi+0x27]
    rcx = *reinterpret_cast<const uintptr_t*>(native::imageBase() + 0x1233E1A8); // 0xe846237  mov rcx,[0x1233E1A8]
    rax = *reinterpret_cast<uintptr_t*>(rcx);            // 0xe84623e  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);        // 0xe846241  mov rax,[rax+8]
    st(0x8C8, rdx);                                       // 0xe846245  mov [rbp+0x8C8],rdx
    rax = guard(rax, rcx, rdx, r8, r9);                 // 0xe84624c  call qword ptr [0xF99FFA0]  (alloc rdx)
    // 0xe846252  nop
    r15 = rax;                                            // 0xe846253  mov r15,rax
    if (rax == 0) {                                      // 0xe846256  test rax,rax
        goto loc_e846ed1;                               // 0xe846259  je 0xE846ED1
    }
    // ---- 0xe84625f..0xe8463d5: allocate + fill the new node buffer (vector realloc) ----
loc_e84625f:                                                          // 0xe84625f (from 0xe846ede)
    rax = r15;                                                  // 0xe84625f  mov rax,r15
    r15 = (r15 + 0x27) & 0xFFFFFFFFFFFFFFE0ull;             // 0xe846262  add r15,0x27 ; 0xe846266 and r15,...
    *reinterpret_cast<uintptr_t*>(r15 - 8) = rax;          // 0xe84626a  mov [r15-8],rax
    goto loc_e8462b3;                                        // 0xe84626e  jmp short 0xE8462B3

loc_e846270:                                                          // 0xe846270 (from 0xe846219)
    if (rdx == rax) {                                         // 0xe846270  cmp rdx,rax ; 0xe846273 je 0xE8463CC
        goto loc_e8463cc;
    }
    r8 = (r8 - 8) & 0xFFFFFFFFFFFFFFFFull;                 // 0xe846279  add r8,0xFFFFFFFFFFFFFFF8
    if (r8 >= 0x18) {                                        // 0xe84627d  cmp r8,0x18 ; 0xe846281 jae 0xE84637E
        goto loc_e84637e;
    }
    rcx = rdx;                                               // 0xe846287  mov rcx,rdx
    goto loc_e8463c0;                                        // 0xe84628a  jmp 0xE8463C0

loc_e84628f:                                                          // 0xe84628f (from 0xe846231)
    rcx = *reinterpret_cast<const uintptr_t*>(native::imageBase() + 0x1233E1A8); // 0xe84628f  mov rcx,[0x1233E1A8]
    rax = *reinterpret_cast<uintptr_t*>(rcx);              // 0xe846296  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);          // 0xe846299  mov rax,[rax+8]
    rdx = rsi;                                              // 0xe84629d  mov rdx,rsi
    rax = guard(rax, rcx, rdx, r8, r9);                   // 0xe8462a0  call qword ptr [0xF99FFA0]  (alloc rsi)
    // 0xe8462a6  nop
    r15 = rax;                                             // 0xe8462a7  mov r15,rax
    if (rax == 0) {                                       // 0xe8462aa  test rax,rax
        goto loc_e846ee3;                                // 0xe8462ad  je 0xE846EE3
    }

loc_e8462b3:                                                          // 0xe8462b3 (from 0xe84626e,0xe846eef)
    rcx = *reinterpret_cast<uintptr_t*>(r12 + 0x18);     // 0xe8462b3  mov rcx,[r12+0x18]
    rdx = *reinterpret_cast<uintptr_t*>(r12 + 0x28);    // 0xe8462b8  mov rdx,[r12+0x28]
    rdx = (rdx - rcx) & 0xFFFFFFFFFFFFFFFFull;         // 0xe8462bd  sub rdx,rcx
    if (rdx == 0) {                                       // 0xe8462c0  je short 0xE8462EC
        goto loc_e8462ec;
    }
    if (rdx < 0x1000) {                                  // 0xe8462c2  cmp rdx,0x1000 ; 0xe8462c9 jb 0xE8462E7
        goto loc_e8462e7;
    }
    rax = *reinterpret_cast<uintptr_t*>(rcx - 8);     // 0xe8462cb  mov rax,[rcx-8]
    rcx = (rcx - 8) & 0xFFFFFFFFFFFFFFFFull;          // 0xe8462cf  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = (rcx - rax) & 0xFFFFFFFFFFFFFFFFull;       // 0xe8462d3  sub rcx,rax
    if (rcx >= 0x20) {                                   // 0xe8462d6  cmp rcx,0x20 ; 0xe8462da jae 0xE84AE11
        goto loc_cold;
    }
    rdx = (rdx + 0x27) & 0xFFFFFFFFFFFFFFFFull;      // 0xe8462e0  add rdx,0x27
    rcx = rax;                                           // 0xe8462e4  mov rcx,rax

loc_e8462e7:                                                          // 0xe8462e7 (from 0xe8462c9)
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);   // 0xe8462e7  call 0xE935700

loc_e8462ec:                                                          // 0xe8462ec (from 0xe8462c0)
    *reinterpret_cast<uintptr_t*>(r12 + 0x18) = r15; // 0xe8462ec  mov [r12+0x18],r15
    rax = r15 + rsi;                                     // 0xe8462f1  lea rax,[r15+rsi]
    *reinterpret_cast<uintptr_t*>(r12 + 0x20) = rax; // 0xe8462f5  mov [r12+0x20],rax
    *reinterpret_cast<uintptr_t*>(r12 + 0x28) = rax; // 0xe8462fa  mov [r12+0x28],rax
    rsi = (rsi - 8) & 0xFFFFFFFFFFFFFFFFull;          // 0xe8462ff  add rsi,0xFFFFFFFFFFFFFFF8
    if (rsi >= 0x18) {                                   // 0xe846303  cmp rsi,0x18 ; 0xe846307 jae 0xE846315
        goto loc_e846315;
    }
    rcx = r15;                                           // 0xe846309  mov rcx,r15
    r11 = ld(0x918);                                    // 0xe84630c  mov r11,[rbp+0x918]
    goto loc_e846370;                                     // 0xe846313  jmp short 0xE846370

loc_e846315:                                                          // 0xe846315 (from 0xe846307)
    rsi = (rsi >> 3) & 0xFFFFFFFFFFFFFFFFull;          // 0xe846315  shr rsi,3
    rsi = (rsi + 1) & 0xFFFFFFFFFFFFFFFFull;           // 0xe846319  inc rsi
    rdx = rsi;                                           // 0xe84631c  mov rdx,rsi
    rdx = rdx & 0xFFFFFFFFFFFFFFFCull;                // 0xe84631f  and rdx,0xFFFFFFFFFFFFFFFC
    rcx = r15 + rdx * 8;                               // 0xe846323  lea rcx,[r15+rdx*8]
    { __m128i t = _mm_cvtsi64_si128(static_cast<long long>(rbx)); // 0xe846327  movq xmm0,rbx
      t = _mm_shuffle_epi32(t, 0x44);                    // 0xe84632c  pshufd xmm0,xmm0,0x44
      xmm0 = _mm_castsi128_ps(t); }
    r8 = 0;                                             // 0xe846331  xor r8d,r8d

loc_e846340:                                                          // 0xe846340 (from 0xe846354)
    _mm_storeu_ps(reinterpret_cast<float*>(r15 + r8 * 8), xmm0);         // 0xe846340  movdqu [r15+r8*8],xmm0
    _mm_storeu_ps(reinterpret_cast<float*>(r15 + r8 * 8 + 0x10), xmm0);  // 0xe846346  movdqu [r15+r8*8+0x10],xmm0
    r8 = (r8 + 4) & 0xFFFFFFFFFFFFFFFFull;              // 0xe84634d  add r8,4
    if (rdx != r8) {                                     // 0xe846351  cmp rdx,r8 ; 0xe846354 jne 0xE846340
        goto loc_e846340;
    }
    r11 = ld(0x918);                                    // 0xe846359  mov r11,[rbp+0x918]
    if (rsi == rdx) {                                     // 0xe846356  cmp rsi,rdx ; 0xe846360 je 0xE8463CC
        goto loc_e8463cc;
    }

loc_e846370:                                                          // 0xe846370 (from 0xe846313,0xe84637a)
    *reinterpret_cast<uintptr_t*>(rcx) = rbx;          // 0xe846370  mov [rcx],rbx
    rcx = (rcx + 8) & 0xFFFFFFFFFFFFFFFFull;          // 0xe846373  add rcx,8
    if (rcx != rax) {                                     // 0xe846377  cmp rcx,rax ; 0xe84637a jne 0xE846370
        goto loc_e846370;
    }
    goto loc_e8463cc;                                      // 0xe84637c  jmp short 0xE8463CC

loc_e84637e:                                                          // 0xe84637e (from 0xe846281)
    r8 = (r8 >> 3) & 0xFFFFFFFFFFFFFFFFull;            // 0xe84637e  shr r8,3
    r8 = (r8 + 1) & 0xFFFFFFFFFFFFFFFFull;             // 0xe846382  inc r8
    r9 = r8;                                             // 0xe846385  mov r9,r8
    r9 = r9 & 0xFFFFFFFFFFFFFFFCull;                  // 0xe846388  and r9,0xFFFFFFFFFFFFFFFC
    rcx = rdx + r9 * 8;                                // 0xe84638c  lea rcx,[rdx+r9*8]
    { __m128i t = _mm_cvtsi64_si128(static_cast<long long>(rbx)); // 0xe846390  movq xmm0,rbx
      t = _mm_shuffle_epi32(t, 0x44);                    // 0xe846395  pshufd xmm0,xmm0,0x44
      xmm0 = _mm_castsi128_ps(t); }
    r10 = 0;                                            // 0xe84639a  xor r10d,r10d

loc_e8463a0:                                                          // 0xe8463a0 (from 0xe8463b4)
    _mm_storeu_ps(reinterpret_cast<float*>(rdx + r10 * 8), xmm0);        // 0xe8463a0  movdqu [rdx+r10*8],xmm0
    _mm_storeu_ps(reinterpret_cast<float*>(rdx + r10 * 8 + 0x10), xmm0); // 0xe8463a6  movdqu [rdx+r10*8+0x10],xmm0
    r10 = (r10 + 4) & 0xFFFFFFFFFFFFFFFFull;           // 0xe8463ad  add r10,4
    if (r9 != r10) {                                     // 0xe8463b1  cmp r9,r10 ; 0xe8463b4 jne 0xE8463A0
        goto loc_e8463a0;
    }
    if (r8 == r9) {                                       // 0xe8463b6  cmp r8,r9 ; 0xe8463b9 je 0xE8463CC
        goto loc_e8463cc;
    }

loc_e8463c0:                                                          // 0xe8463c0 (from 0xe84628a,0xe8463ca)
    *reinterpret_cast<uintptr_t*>(rcx) = rbx;          // 0xe8463c0  mov [rcx],rbx
    rcx = (rcx + 8) & 0xFFFFFFFFFFFFFFFFull;          // 0xe8463c3  add rcx,8
    if (rcx != rax) {                                     // 0xe8463c7  cmp rcx,rax ; 0xe8463ca jne 0xE8463C0
        goto loc_e8463c0;
    }

loc_e8463cc:                                                          // 0xe8463cc (from 0xe846273,0xe846360,0xe84637c,0xe8463b9)
    rcx = (r11 - 1) & 0xFFFFFFFFFFFFFFFFull;          // 0xe8463cc  lea rcx,[r11-1]
    *reinterpret_cast<uintptr_t*>(r12 + 0x30) = rcx; // 0xe8463d0  mov [r12+0x30],rcx
    *reinterpret_cast<uintptr_t*>(r12 + 0x38) = r11; // 0xe8463d5  mov [r12+0x38],r11
    // ---- 0xe8463da..0xe846542: hash the node's 8-byte key, walk bucket, splice node ----
    r15 = *reinterpret_cast<uintptr_t*>(r12 + 8);   // 0xe8463da  mov r15,[r12+8]
    rax = *reinterpret_cast<uintptr_t*>(r15);      // 0xe8463df  mov rax,[r15]
    if (rax == rbx) {                               // 0xe8463e2  cmp rax,rbx ; 0xe8463e5 je 0xE84654C
        goto loc_e84654c;
    }
    r15 = 0xCBF29CE484222325ull;                  // 0xe8463eb  mov r15,0xCBF29CE484222325
    goto loc_e846412;                              // 0xe8463f5  jmp short 0xE846412

loc_e846400:                                                       // 0xe846400 (from 0xe846493)
    *reinterpret_cast<uintptr_t*>(r8 + rdx) = rcx; // 0xe846400  mov [r8+rdx],rcx

loc_e846404:                                                       // 0xe846404 (from 0xe8464ae,0xe8464d5)
    *reinterpret_cast<uintptr_t*>(r8 + rdx + 8) = rcx; // 0xe846404  mov [r8+rdx+8],rcx

loc_e846409:                                                       // 0xe846409 (from 0xe846513,0xe84653d)
    if (rax == rbx) {                              // 0xe846409  cmp rax,rbx ; 0xe84640c je 0xE846542
        goto loc_e846542;
    }

loc_e846412:                                                       // 0xe846412 (from 0xe8463f5)
    rcx = rax;                                     // 0xe846412  mov rcx,rax
    rax = *reinterpret_cast<uintptr_t*>(rax);    // 0xe846415  mov rax,[rax]
    rdx = static_cast<uint8_t>(*reinterpret_cast<const uint8_t*>(rcx + 0x10)); // 0xe846418  movzx edx,byte ptr [rcx+0x10]
    rdx ^= r15;                                    // 0xe84641c  xor rdx,r15
    r10 = 0x100000001B3ull;                        // 0xe84641f  mov r10,0x100000001B3
    rdx *= r10;                                    // 0xe846429  imul rdx,r10
    r8 = static_cast<uint8_t>(*reinterpret_cast<const uint8_t*>(rcx + 0x11)); // 0xe84642d  movzx r8d,byte ptr [rcx+0x11]
    r8 ^= rdx;                                     // 0xe846432  xor r8,rdx
    r8 *= r10;                                     // 0xe846435  imul r8,r10
    rdx = static_cast<uint8_t>(*reinterpret_cast<const uint8_t*>(rcx + 0x12)); // 0xe846439  movzx edx,byte ptr [rcx+0x12]
    rdx ^= r8;                                     // 0xe84643d  xor rdx,r8
    rdx *= r10;                                    // 0xe846440  imul rdx,r10
    r8 = static_cast<uint8_t>(*reinterpret_cast<const uint8_t*>(rcx + 0x13)); // 0xe846444  movzx r8d,byte ptr [rcx+0x13]
    r8 ^= rdx;                                     // 0xe846449  xor r8,rdx
    r8 *= r10;                                     // 0xe84644c  imul r8,r10
    rdx = static_cast<uint8_t>(*reinterpret_cast<const uint8_t*>(rcx + 0x14)); // 0xe846450  movzx edx,byte ptr [rcx+0x14]
    rdx ^= r8;                                     // 0xe846454  xor rdx,r8
    rdx *= r10;                                    // 0xe846457  imul rdx,r10
    r8 = static_cast<uint8_t>(*reinterpret_cast<const uint8_t*>(rcx + 0x15)); // 0xe84645b  movzx r8d,byte ptr [rcx+0x15]
    r8 ^= rdx;                                     // 0xe846460  xor r8,rdx
    r8 *= r10;                                     // 0xe846463  imul r8,r10
    r9 = static_cast<uint8_t>(*reinterpret_cast<const uint8_t*>(rcx + 0x16)); // 0xe846467  movzx r9d,byte ptr [rcx+0x16]
    r9 ^= r8;                                      // 0xe84646c  xor r9,r8
    r9 *= r10;                                     // 0xe84646f  imul r9,r10
    rdx = static_cast<uint8_t>(*reinterpret_cast<const uint8_t*>(rcx + 0x17)); // 0xe846473  movzx edx,byte ptr [rcx+0x17]
    rdx ^= r9;                                     // 0xe846477  xor rdx,r9
    rdx *= r10;                                    // 0xe84647a  imul rdx,r10
    rdx = rdx & *reinterpret_cast<const uintptr_t*>(r12 + 0x30); // 0xe84647e  and rdx,[r12+0x30]
    r8 = *reinterpret_cast<uintptr_t*>(r12 + 0x18); // 0xe846483  mov r8,[r12+0x18]
    rdx = (rdx << 4) & 0xFFFFFFFFFFFFFFFFull;     // 0xe846488  shl rdx,4
    r10 = *reinterpret_cast<uintptr_t*>(r8 + rdx); // 0xe84648c  mov r10,[r8+rdx]
    if (r10 == rbx) {                              // 0xe846490  cmp r10,rbx ; 0xe846493 je 0xE846400
        goto loc_e846400;
    }
    r9 = *reinterpret_cast<uintptr_t*>(r8 + rdx + 8); // 0xe846499  mov r9,[r8+rdx+8]
    r11 = *reinterpret_cast<uintptr_t*>(rcx + 0x10); // 0xe84649e  mov r11,[rcx+0x10]
    if (r11 != *reinterpret_cast<const uintptr_t*>(r9 + 0x10)) { // 0xe8464a2  cmp r11,[r9+0x10]
        goto loc_e8464e0;                         // 0xe8464a6  jne short 0xE8464E0
    }
    r9 = *reinterpret_cast<uintptr_t*>(r9);       // 0xe8464a8  mov r9,[r9]
    if (r9 == rcx) {                              // 0xe8464ab  cmp r9,rcx ; 0xe8464ae je 0xE846404
        goto loc_e846404;
    }
    r10 = *reinterpret_cast<uintptr_t*>(rcx + 8); // 0xe8464b4  mov r10,[rcx+8]
    *reinterpret_cast<uintptr_t*>(r10) = rax;     // 0xe8464b8  mov [r10],rax
    r11 = *reinterpret_cast<uintptr_t*>(rax + 8); // 0xe8464bb  mov r11,[rax+8]
    *reinterpret_cast<uintptr_t*>(r11) = r9;       // 0xe8464bf  mov [r11],r9
    r14 = *reinterpret_cast<uintptr_t*>(r9 + 8);  // 0xe8464c2  mov r14,[r9+8]
    *reinterpret_cast<uintptr_t*>(r14) = rcx;     // 0xe8464c6  mov [r14],rcx
    *reinterpret_cast<uintptr_t*>(r9 + 8) = r11;  // 0xe8464c9  mov [r9+8],r11
    *reinterpret_cast<uintptr_t*>(rax + 8) = r10; // 0xe8464cd  mov [rax+8],r10
    *reinterpret_cast<uintptr_t*>(rcx + 8) = r14; // 0xe8464d1  mov [rcx+8],r14
    goto loc_e846404;                             // 0xe8464d5  jmp 0xE846404

loc_e8464e0:                                                       // 0xe8464e0 (from 0xe8464a6,0xe8464ed)
    if (r10 == r9) {                              // 0xe8464e0  cmp r10,r9 ; 0xe8464e3 je 0xE846518
        goto loc_e846518;
    }
    r9 = *reinterpret_cast<uintptr_t*>(r9 + 8);  // 0xe8464e5  mov r9,[r9+8]
    if (r11 != *reinterpret_cast<const uintptr_t*>(r9 + 0x10)) { // 0xe8464e9  cmp r11,[r9+0x10]
        goto loc_e8464e0;                         // 0xe8464ed  jne short 0xE8464E0
    }
    rdx = *reinterpret_cast<uintptr_t*>(r9);     // 0xe8464ef  mov rdx,[r9]
    r8 = *reinterpret_cast<uintptr_t*>(rcx + 8); // 0xe8464f2  mov r8,[rcx+8]
    *reinterpret_cast<uintptr_t*>(r8) = rax;      // 0xe8464f6  mov [r8],rax
    r9 = *reinterpret_cast<uintptr_t*>(rax + 8); // 0xe8464f9  mov r9,[rax+8]
    *reinterpret_cast<uintptr_t*>(r9) = rdx;      // 0xe8464fd  mov [r9],rdx
    r10 = *reinterpret_cast<uintptr_t*>(rdx + 8);// 0xe846500  mov r10,[rdx+8]
    *reinterpret_cast<uintptr_t*>(r10) = rcx;     // 0xe846504  mov [r10],rcx
    *reinterpret_cast<uintptr_t*>(rdx + 8) = r9;  // 0xe846507  mov [rdx+8],r9
    *reinterpret_cast<uintptr_t*>(rax + 8) = r8;  // 0xe84650b  mov [rax+8],r8
    *reinterpret_cast<uintptr_t*>(rcx + 8) = r10; // 0xe84650f  mov [rcx+8],r10
    goto loc_e846409;                             // 0xe846513  jmp 0xE846409

loc_e846518:                                                       // 0xe846518 (from 0xe8464e3)
    r10 = *reinterpret_cast<uintptr_t*>(rcx + 8); // 0xe846518  mov r10,[rcx+8]
    *reinterpret_cast<uintptr_t*>(r10) = rax;      // 0xe84651c  mov [r10],rax
    r11 = *reinterpret_cast<uintptr_t*>(rax + 8); // 0xe84651f  mov r11,[rax+8]
    *reinterpret_cast<uintptr_t*>(r11) = r9;       // 0xe846523  mov [r11],r9
    r14 = *reinterpret_cast<uintptr_t*>(r9 + 8);  // 0xe846526  mov r14,[r9+8]
    *reinterpret_cast<uintptr_t*>(r14) = rcx;     // 0xe84652a  mov [r14],rcx
    *reinterpret_cast<uintptr_t*>(r9 + 8) = r11;  // 0xe84652d  mov [r9+8],r11
    *reinterpret_cast<uintptr_t*>(rax + 8) = r10; // 0xe846531  mov [rax+8],r10
    *reinterpret_cast<uintptr_t*>(rcx + 8) = r14; // 0xe846535  mov [rcx+8],r14
    *reinterpret_cast<uintptr_t*>(r8 + rdx) = rcx; // 0xe846539  mov [r8+rdx],rcx
    goto loc_e846409;                             // 0xe84653d  jmp 0xE846409
    // ---- 0xe846542..0xe846627: relink the node into the bucket/list ----
loc_e846542:                                                       // 0xe846542 (from 0xe84640c)
    r15 = *reinterpret_cast<uintptr_t*>(r12 + 8); // 0xe846542  mov r15,[r12+8]
    rcx = *reinterpret_cast<uintptr_t*>(r12 + 0x30); // 0xe846547  mov rcx,[r12+0x30]

loc_e84654c:                                                       // 0xe84654c (from 0xe8463e5)
    rcx = rcx & rdi;                              // 0xe84654c  and rcx,rdi
    r8 = *reinterpret_cast<uintptr_t*>(r12 + 0x18); // 0xe84654f  mov r8,[r12+0x18]
    rcx = (rcx << 4) & 0xFFFFFFFFFFFFFFFFull;    // 0xe846554  shl rcx,4
    rax = *reinterpret_cast<uintptr_t*>(r8 + rcx + 8); // 0xe846558  mov rax,[r8+rcx+8]
    r10 = ld(0x990);                             // 0xe846560  mov r10d,[rbp+0x990]
    if (rax == r15) {                            // 0xe84655d  cmp rax,r15 ; 0xe846567 je 0xE846597
        goto loc_e846597;
    }
    rdx = ld(0x9A8);                            // 0xe846569  mov rdx,[rbp+0x9A8]
    rdx = *reinterpret_cast<uintptr_t*>(rdx + 0x10); // 0xe846570  mov rdx,[rdx+0x10]
    if (rdx == *reinterpret_cast<const uintptr_t*>(rax + 0x10)) { // 0xe846574  cmp rdx,[rax+0x10]
        goto loc_e84658f;                        // 0xe846578  je short 0xE84658F
    }
    rcx = *reinterpret_cast<uintptr_t*>(r8 + rcx); // 0xe84657a  mov rcx,[r8+rcx]

loc_e846580:                                                       // 0xe846580 (from 0xe84658d)
    if (rax == rcx) {                            // 0xe846580  cmp rax,rcx ; 0xe846583 je 0xE846594
        goto loc_e846594;
    }
    rax = *reinterpret_cast<uintptr_t*>(rax + 8); // 0xe846585  mov rax,[rax+8]
    if (rdx != *reinterpret_cast<const uintptr_t*>(rax + 0x10)) { // 0xe846589  cmp rdx,[rax+0x10]
        goto loc_e846580;                        // 0xe84658d  jne short 0xE846580
    }

loc_e84658f:                                                       // 0xe84658f (from 0xe846578)
    r15 = *reinterpret_cast<uintptr_t*>(rax);   // 0xe84658f  mov r15,[rax]
    goto loc_e846597;                            // 0xe846592  jmp short 0xE846597

loc_e846594:                                                       // 0xe846594 (from 0xe846583)
    r15 = rax;                                   // 0xe846594  mov r15,rax

loc_e846597:                                                       // 0xe846597 (from 0xe846169,0xe846567,0xe846592)
    rcx = *reinterpret_cast<uintptr_t*>(r15 + 8); // 0xe846597  mov rcx,[r15+8]
    *reinterpret_cast<uint64_t*>(r12 + 0x10) += 1ull; // 0xe84659b  inc qword ptr [r12+0x10]
    r8 = ld(0x9A8);                             // 0xe8465a0  mov r8,[rbp+0x9A8]
    *reinterpret_cast<uintptr_t*>(r8) = r15;     // 0xe8465a7  mov [r8],r15
    *reinterpret_cast<uintptr_t*>(r8 + 8) = rcx; // 0xe8465aa  mov [r8+8],rcx
    *reinterpret_cast<uintptr_t*>(rcx) = r8;     // 0xe8465ae  mov [rcx],r8
    *reinterpret_cast<uintptr_t*>(r15 + 8) = r8; // 0xe8465b1  mov [r15+8],r8
    rax = *reinterpret_cast<uintptr_t*>(r12 + 0x18); // 0xe8465b5  mov rax,[r12+0x18]
    rdi = rdi & *reinterpret_cast<const uintptr_t*>(r12 + 0x30); // 0xe8465ba  and rdi,[r12+0x30]
    rdi = (rdi << 4) & 0xFFFFFFFFFFFFFFFFull;   // 0xe8465bf  shl rdi,4
    rdx = *reinterpret_cast<uintptr_t*>(rax + rdi); // 0xe8465c3  mov rdx,[rax+rdi]
    if (rdx == *reinterpret_cast<const uintptr_t*>(r12 + 8)) { // 0xe8465c7  cmp rdx,[r12+8]
        goto loc_e8465ef;                        // 0xe8465cc  je short 0xE8465EF
    }
    if (rdx == r15) {                            // 0xe8465ce  cmp rdx,r15
        r14 = ld(0x9E0);                         // 0xe8465d1  mov r14,[rbp+0x9E0]
        goto loc_e846608;                        // 0xe8465d8  je short 0xE846608
    }
    if (*reinterpret_cast<const uintptr_t*>(rax + rdi + 8) != rcx) { // 0xe8465da  cmp [rax+rdi+8],rcx
        r15 = ld(0x9D8);                         // 0xe8465df  mov r15,[rbp+0x9D8]
        goto loc_e846620;                        // 0xe8465e6  jne short 0xE846620
    }
    *reinterpret_cast<uintptr_t*>(rax + rdi + 8) = r8; // 0xe8465e8  mov [rax+rdi+8],r8
    goto loc_e846620;                            // 0xe8465ed  jmp short 0xE846620

loc_e8465ef:                                                       // 0xe8465ef (from 0xe8465cc)
    *reinterpret_cast<uintptr_t*>(rax + rdi) = r8; // 0xe8465ef  mov [rax+rdi],r8
    *reinterpret_cast<uintptr_t*>(rax + rdi + 8) = r8; // 0xe8465f3  mov [rax+rdi+8],r8
    r15 = ld(0x9D8);                             // 0xe8465f8  mov r15,[rbp+0x9D8]
    r14 = ld(0x9E0);                             // 0xe8465ff  mov r14,[rbp+0x9E0]
    goto loc_e846620;                            // 0xe846606  jmp short 0xE846620

loc_e846608:                                                       // 0xe846608 (from 0xe8465d8)
    *reinterpret_cast<uintptr_t*>(rax + rdi) = r8; // 0xe846608  mov [rax+rdi],r8
    r15 = ld(0x9D8);                             // 0xe84660c  mov r15,[rbp+0x9D8]

loc_e846620:                                                       // 0xe846620 (from 0xe84606f,0xe84608f,0xe8465e6,0xe8465ed,0xe846606)
    rdi = ld(0x9F0);                             // 0xe846620  mov rdi,[rbp+0x9F0]
    rsi = ld(0x9C0);                             // 0xe846627  mov rsi,[rbp+0x9C0]
    // ---- 0xe84662e..0xe8466bf: copy remaining record fields from the descriptor ----
loc_e84662e:                                                       // 0xe84662e (from 0xe845db2)
    rax = *reinterpret_cast<uint32_t*>(rsi + 0x1C); // 0xe84662e  mov eax,[rsi+0x1C]
    *reinterpret_cast<uint32_t*>(r13 + 0x80) = static_cast<uint32_t>(rax); // 0xe846631  mov [r13+0x80],eax
    rax = *reinterpret_cast<uint32_t*>(rsi + 0x20); // 0xe846638  mov eax,[rsi+0x20]
    *reinterpret_cast<uint32_t*>(r13 + 0x84) = static_cast<uint32_t>(rax); // 0xe84663b  mov [r13+0x84],eax
    *reinterpret_cast<uint32_t*>(r13 + 0x88) = 0;  // 0xe846642  mov dword ptr [r13+0x88],0
    rax = static_cast<uint16_t>(*reinterpret_cast<const uint16_t*>(r14 + 2)); // 0xe84664d  movzx eax,word ptr [r14+2]
    rax = rax * 0x54;                             // 0xe846652  imul rax,0x54
    rcx = static_cast<uint8_t>(*reinterpret_cast<const uint8_t*>(rdi + rax + 0xC9619E)); // 0xe846656  movzx ecx,byte ptr [rdi+rax+0xC9619E]
    *reinterpret_cast<uint8_t*>(r13 + 0x8E) = static_cast<uint8_t>(rcx); // 0xe84665e  mov [r13+0x8E],cl
    rcx = static_cast<uint8_t>(*reinterpret_cast<const uint8_t*>(rdi + rax + 0xC961A0)); // 0xe846665  movzx ecx,byte ptr [rdi+rax+0xC961A0]
    *reinterpret_cast<uint8_t*>(r13 + 0x8F) = static_cast<uint8_t>(rcx); // 0xe84666d  mov [r13+0x8F],cl
    rcx = static_cast<uint8_t>(*reinterpret_cast<const uint8_t*>(rdi + rax + 0xC961A6)); // 0xe846674  movzx ecx,byte ptr [rdi+rax+0xC961A6]
    *reinterpret_cast<uint8_t*>(r13 + 0x90) = static_cast<uint8_t>(rcx); // 0xe84667c  mov [r13+0x90],cl
    { __m128i q = _mm_loadl_epi64(reinterpret_cast<const __m128i*>(rdi + rax + 0xC961B2)); // 0xe846683  movq xmm0,[rdi+rax+0xC961B2]
      q = _mm_and_si128(q, _mm_castps_si128(xmm7)); // 0xe84668c  pand xmm0,xmm7
      q = _mm_packus_epi16(q, q);                 // 0xe846690  packuswb xmm0,xmm0
      *reinterpret_cast<uint32_t*>(r13 + 0x91) = static_cast<uint32_t>(_mm_cvtsi128_si32(q)); } // 0xe846694  movd [r13+0x91],xmm0
    rcx = static_cast<uint8_t>(*reinterpret_cast<const uint8_t*>(rdi + rax + 0xC961BA)); // 0xe84669d  movzx ecx,byte ptr [rdi+rax+0xC961BA]
    *reinterpret_cast<uint8_t*>(r13 + 0x95) = static_cast<uint8_t>(rcx); // 0xe8466a5  mov [r13+0x95],cl
    rax = static_cast<uint8_t>(*reinterpret_cast<const uint8_t*>(rdi + rax + 0xC961BC)); // 0xe8466ac  movzx eax,byte ptr [rdi+rax+0xC961BC]
    *reinterpret_cast<uint8_t*>(r13 + 0x96) = static_cast<uint8_t>(rax); // 0xe8466b4  mov [r13+0x96],al
    if (*reinterpret_cast<const uint8_t*>(rsi + 0x26) != 1) { // 0xe8466bb  cmp byte ptr [rsi+0x26],1
        goto loc_e846bb6;                         // 0xe8466bf  jne 0xE846BB6
    }
    // ---- 0xe8466c5..0xe846798: positional blend + index clamp, first output store ----
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(r13 + 0x1C)); // 0xe8466c5  movss xmm0,[r13+0x1C]
    xmm0 = _mm_add_ss(xmm0, xmm8);               // 0xe8466cb  addss xmm0,xmm8
    xmm0 = _mm_mul_ss(xmm0, xmm0);              // 0xe8466d0  mulss xmm0,xmm0
    xmm1 = _mm_load_ss(reinterpret_cast<const float*>(r13 + 0x2C)); // 0xe8466d4  movss xmm1,[r13+0x2C]
    xmm2 = _mm_load_ss(reinterpret_cast<const float*>(r13 + 0xC)); // 0xe8466da  movss xmm2,[r13+0xC]
    xmm2 = _mm_unpacklo_ps(xmm2, xmm1);        // 0xe8466e0  unpcklps xmm2,xmm1
    xmm2 = _mm_add_ps(xmm2, xmm9);            // 0xe8466e3  addps xmm2,xmm9
    xmm2 = _mm_mul_ps(xmm2, xmm2);           // 0xe8466e7  mulps xmm2,xmm2
    xmm0 = _mm_add_ss(xmm0, xmm2);          // 0xe8466ea  addss xmm0,xmm2
    xmm2 = _mm_shuffle_ps(xmm2, xmm2, 0x55); // 0xe8466ee  shufps xmm2,xmm2,0x55
    xmm2 = _mm_add_ss(xmm2, xmm0);         // 0xe8466f2  addss xmm2,xmm0
    xmm0 = _mm_setzero_ps();              // 0xe8466f6  xorps xmm0,xmm0
    xmm0 = _mm_sqrt_ss(xmm2);            // 0xe8466f9  sqrtss xmm0,xmm2
    xmm0 = _mm_add_ss(xmm0, xmm10);     // 0xe8466fd  addss xmm0,xmm10
    xmm13 = _mm_setzero_ps();          // 0xe846702  xorps xmm13,xmm13
    rax = *reinterpret_cast<uint32_t*>(rdi + 0x50); // 0xe846706  mov eax,[rdi+0x50]
    r8 = static_cast<uint16_t>(*reinterpret_cast<const uint16_t*>(rsi)); // 0xe846709  movzx r8d,word ptr [rsi]
    r14 = rax;                        // 0xe84670d  mov r14d,eax
    rcx = ld(0x898);                 // 0xe846710  mov rcx,[rbp+0x898]
    r14 = (r14 - *reinterpret_cast<const uint32_t*>(rcx + r8 * 4)) & 0xFFFFFFFFull; // 0xe846717  sub r14d,[rcx+r8*4]
    rcx = 0;                        // 0xe846723  mov ecx,0
    if (*reinterpret_cast<const uint8_t*>(r15 + 0x1D4) == 0) { // 0xe84671b  cmp byte ptr [r15+0x1D4],0
        r14 = 0;                     // 0xe846728  cmove r14d,ecx
    }
    xmm13 = _mm_max_ss(xmm13, xmm0); // 0xe84672c  maxss xmm13,xmm0
    r11 = *reinterpret_cast<uintptr_t*>(rdi + 0x3C56490); // 0xe846731  mov r11,[rdi+0x3C56490]
    if (r11 == *reinterpret_cast<const uintptr_t*>(rdi + 0x3C56498)) { // 0xe846738  cmp r11,[rdi+0x3C56498]
        goto loc_e84679d;            // 0xe84673f  je short 0xE84679D
    }
    xmm1 = _mm_load_ss(reinterpret_cast<const float*>(rdi + 0x4165E4C)); // 0xe846741  movss xmm1,[rdi+0x4165E4C]
    rcx = ld(0x9E0);                // 0xe846749  mov rcx,[rbp+0x9E0]
    rcx = *reinterpret_cast<uint32_t*>(rcx + 0x20); // 0xe846750  mov ecx,[rcx+0x20]
    r12 = ld(0x970);               // 0xe846753  mov r12,[rbp+0x970]
    rdx = *reinterpret_cast<uint32_t*>(rdi + r12 * 8 + 0x3C564A0); // 0xe84675a  mov edx,[rdi+r12*8+0x3C564A0]
    r9 = static_cast<uint16_t>(r10); // 0xe846762  movzx r9d,r10w
    *reinterpret_cast<uint32_t*>(r11) = static_cast<uint32_t>(r9); // 0xe846766  mov [r11],r9d
    *reinterpret_cast<uint32_t*>(r11 + 4) = static_cast<uint32_t>(r8); // 0xe846769  mov [r11+4],r8d
    xmm13 = _mm_add_ss(xmm13, xmm11); // 0xe84676d  addss xmm13,xmm11
    xmm2 = xmm11;                  // 0xe846772  movaps xmm2,xmm11
    xmm2 = _mm_div_ss(xmm2, xmm13); // 0xe846776  divss xmm2,xmm13
    if (static_cast<uint32_t>(r14) > 7) { // 0xe84677b  cmp r14d,7 ; 0xe84677f ja 0xE846874
        goto loc_e846874;
    }
    r8 = rax;                     // 0xe846785  mov r8d,eax
    r8 = (r8 - rdx) & 0xFFFFFFFFull; // 0xe846788  sub r8d,edx
    xmm0 = _mm_setzero_ps();     // 0xe84678b  xorps xmm0,xmm0
    xmm0 = _mm_set_ss(static_cast<float>(static_cast<std::int32_t>(r8))); // 0xe84678e  cvtsi2ss xmm0,r8
    xmm0 = _mm_mul_ss(xmm0, xmm12); // 0xe846793  mulss xmm0,xmm12
    goto loc_e84689f;            // 0xe846798  jmp 0xE84689F
    // ---- 0xe84679d..0xe84694b: slow path -- grow the record array, allocate ----
loc_e84679d:                                                       // 0xe84679d (from 0xe84673f)
    r12 = r11;                                    // 0xe84679d  mov r12,r11
    r12 = (r12 - *reinterpret_cast<const uintptr_t*>(rdi + 0x3C56488)) & 0xFFFFFFFFFFFFFFFFull; // 0xe8467a0  sub r12,[rdi+0x3C56488]
    rax = r12;                                    // 0xe8467a7  mov rax,r12
    rax = static_cast<std::int64_t>(rax) >> 2;  // 0xe8467aa  sar rax,2
    rcx = 0xAAAAAAAAAAAAAAABull;                // 0xe8467ae  mov rcx,0xAAAAAAAAAAAAAAAB
    rax = static_cast<std::uint64_t>(static_cast<std::int64_t>(rax) * static_cast<std::int64_t>(rcx)); // 0xe8467b8  imul rax,rcx
    r15 = (rax + 1) & 0xFFFFFFFFFFFFFFFFull;   // 0xe8467bc  lea r15,[rax+1]
    rbx = rax;                                    // 0xe8467c0  mov rbx,rax
    rbx = (rbx >> 1) & 0xFFFFFFFFFFFFFFFFull;  // 0xe8467c3  shr rbx,1
    rdx = 0x1555555555555555ull;               // 0xe8467c6  mov rdx,0x1555555555555555
    rcx = rdx;                                    // 0xe8467d0  mov rcx,rdx
    rcx = (rcx - rbx) & 0xFFFFFFFFFFFFFFFFull; // 0xe8467d3  sub rcx,rbx
    rbx = (rbx + rax) & 0xFFFFFFFFFFFFFFFFull; // 0xe8467d6  add rbx,rax
    if (rbx <= r15) { rbx = r15; }              // 0xe8467d9  cmp rbx,r15 ; 0xe8467dc cmovbe rbx,r15
    if (rax > rcx) { rbx = rdx; }              // 0xe8467e0  cmp rax,rcx ; 0xe8467e3 cmova rbx,rdx
    rax = 0x1555555555555556ull;              // 0xe8467e7  mov rax,0x1555555555555556
    if (rbx >= rax) {                          // 0xe8467f1  cmp rbx,rax ; 0xe8467f4 jae 0xE84ADF2
        goto loc_cold;
    }
    if (rbx == 0) {                            // 0xe8467fa  test rbx,rbx ; 0xe8467fd je 0xE84694B
        goto loc_e84694b;
    }
    rax = rbx * 4;                            // 0xe846803  lea rax,[rbx*4]
    rdx = rax + rax * 2;                     // 0xe84680b  lea rdx,[rax+rax*2]
    if (rbx < 0x156) {                        // 0xe84680f  cmp rbx,0x156 ; 0xe846816 jb 0xE846913
        goto loc_e846913;
    }
    rax = 0x1555555555555553ull;             // 0xe84681c  mov rax,0x1555555555555553
    if (rbx >= rax) {                         // 0xe846826  cmp rbx,rax ; 0xe846829 jae 0xE84ADF2
        goto loc_cold;
    }
    rdi = r11;                                // 0xe84682f  mov rdi,r11
    rdx = (rdx + 0x27) & 0xFFFFFFFFFFFFFFFFull; // 0xe846832  add rdx,0x27
    rcx = *reinterpret_cast<const uintptr_t*>(native::imageBase() + 0x1233E1A8); // 0xe846836  mov rcx,[0x1233E1A8]
    rax = *reinterpret_cast<uintptr_t*>(rcx); // 0xe84683d  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8); // 0xe846840  mov rax,[rax+8]
    st(0x9C0, rdx);                          // 0xe846844  mov [rbp+0x9C0],rdx
    rax = guard(rax, rcx, rdx, r8, r9);     // 0xe84684b  call qword ptr [0xF99FFA0]  (alloc rdx)
    r10 = rax;                               // 0xe846851  mov r10,rax
    if (rax == 0) {                          // 0xe846854  test rax,rax
        goto loc_e846ea1;                   // 0xe846857  je 0xE846EA1
    }

loc_e84685d:                                                       // 0xe84685d (from 0xe846ebb)
    rax = r10;                                // 0xe84685d  mov rax,r10
    r10 = (r10 + 0x27) & 0xFFFFFFFFFFFFFFE0ull; // 0xe846860  add r10,0x27 ; 0xe846864 and r10,...
    *reinterpret_cast<uintptr_t*>(r10 - 8) = rax; // 0xe846868  mov [r10-8],rax
    r11 = rdi;                                // 0xe84686c  mov r11,rdi
    goto loc_e84694e;                        // 0xe84686f  jmp 0xE84694E

loc_e846874:                                                       // 0xe846874 (from 0xe84677f)
    xmm3 = xmm1;                              // 0xe846874  movaps xmm3,xmm1
    xmm3 = _mm_mul_ss(xmm3, _mm_set_ss(data_f(0xEF5F038))); // 0xe846877  mulss xmm3,[0xEF5F038]
    r8 = rax;                                // 0xe84687f  mov r8d,eax
    r8 = (r8 - rdx) & 0xFFFFFFFFull;        // 0xe846882  sub r8d,edx
    xmm0 = _mm_setzero_ps();                // 0xe846885  xorps xmm0,xmm0
    xmm0 = _mm_set_ss(static_cast<float>(static_cast<std::int32_t>(r8))); // 0xe846888  cvtsi2ss xmm0,r8
    xmm3 = _mm_add_ss(xmm3, xmm12);        // 0xe84688d  addss xmm3,xmm12
    xmm2 = _mm_mul_ss(xmm2, xmm3);        // 0xe846892  mulss xmm2,xmm3
    xmm0 = _mm_mul_ss(xmm0, xmm12);      // 0xe846896  mulss xmm0,xmm12
    xmm0 = _mm_mul_ss(xmm0, xmm3);     // 0xe84689b  mulss xmm0,xmm3

loc_e84689f:                                                       // 0xe84689f (from 0xe846798)
    xmm3 = xmm6;                          // 0xe84689f  movaps xmm3,xmm6
    xmm3 = _mm_sub_ss(xmm3, xmm1);     // 0xe8468a2  subss xmm3,xmm1
    xmm3 = _mm_mul_ss(xmm3, xmm2);    // 0xe8468a6  mulss xmm3,xmm2
    xmm0 = _mm_add_ss(xmm0, xmm3);   // 0xe8468aa  addss xmm0,xmm3
    xmm3 = _mm_mul_ss(xmm3, xmm14); // 0xe8468ae  mulss xmm3,xmm14
    rdx = static_cast<std::int64_t>(_mm_cvtss_f32(xmm3)); // 0xe8468b3  cvttss2si rdx,xmm3
    rax = (rax - rcx) & 0xFFFFFFFFull; // 0xe8468b8  sub eax,ecx
    rcx = 4; // 0xe8468bd  mov ecx,4
    if (static_cast<uint32_t>(rdx) < 5) { rdx = rcx; } // 0xe8468ba  cmp edx,5 ; 0xe8468c2 cmovb edx,ecx
    xmm1 = _mm_setzero_ps(); // 0xe8468c5  xorps xmm1,xmm1
    xmm1 = _mm_set_ss(static_cast<float>(static_cast<std::int64_t>(rdx))); // 0xe8468c8  cvtsi2ss xmm1,rdx
    rdx = (rdx - rax) & 0xFFFFFFFFull; // 0xe8468cd  sub edx,eax
    rax = 0; // 0xe8468cf  mov eax,0
    if (static_cast<uint32_t>(rdx) < static_cast<uint32_t>(rax)) { rdx = rax; } // 0xe8468d4 cmovb edx,eax
    xmm2 = _mm_setzero_ps(); // 0xe8468d7  xorps xmm2,xmm2
    xmm2 = _mm_set_ss(static_cast<float>(static_cast<std::int64_t>(rdx))); // 0xe8468da  cvtsi2ss xmm2,rdx
    xmm3 = xmm15; // 0xe8468df  movaps xmm3,xmm15
    xmm3 = _mm_div_ss(xmm3, xmm1); // 0xe8468e3  divss xmm3,xmm1
    xmm3 = _mm_mul_ss(xmm3, xmm2); // 0xe8468e7  mulss xmm3,xmm2
    xmm3 = _mm_add_ss(xmm3, xmm0); // 0xe8468eb  addss xmm3,xmm0
    _mm_store_ss(reinterpret_cast<float*>(r11 + 8), xmm3); // 0xe8468ef  movss [r11+8],xmm3
    rax = *reinterpret_cast<uintptr_t*>(rdi + 0x3C56490); // 0xe8468f5  mov rax,[rdi+0x3C56490]
    rax = (rax + 0xC) & 0xFFFFFFFFFFFFFFFFull; // 0xe8468fc  add rax,0xC
    *reinterpret_cast<uintptr_t*>(rdi + 0x3C56490) = rax; // 0xe846900  mov [rdi+0x3C56490],rax
    r14 = ld(0x9E0); // 0xe846907  mov r14,[rbp+0x9E0]
    goto loc_e846b32; // 0xe84690e  jmp 0xE846B32

loc_e846913:                                                       // 0xe846913 (from 0xe846816)
    rcx = *reinterpret_cast<const uintptr_t*>(native::imageBase() + 0x1233E1A8); // 0xe846913  mov rcx,[0x1233E1A8]
    rax = *reinterpret_cast<uintptr_t*>(rcx); // 0xe84691a  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8); // 0xe84691d  mov rax,[rax+8]
    st(0x9C0, rdx); // 0xe846921  mov [rbp+0x9C0],rdx
    rdi = r11; // 0xe846928  mov rdi,r11
    rax = guard(rax, rcx, rdx, r8, r9); // 0xe84692b  call qword ptr [0xF99FFA0]  (alloc rdx)
    r11 = rdi; // 0xe846931  mov r11,rdi
    r10 = rax; // 0xe846934  mov r10,rax
    if (rax != 0) { // 0xe846937  test rax,rax
        goto loc_e84694e; // 0xe84693a  jne short 0xE84694E
    }
    rcx = ld(0x9C0); // 0xe84693c  mov rcx,[rbp+0x9C0]
    sub_9bc830(rcx); // 0xe846943  call 0x9BC830
    r11 = rdi; // 0xe846948  mov r11,rdi
    r10 = 0; // 0xe84694b  xor r10d,r10d
    // ---- 0xe84694e..0xe846b2b: fill the new record, memmove the tail, fix array ends ----
loc_e84694b:                                                      // 0xe84694b (from 0xe846c69)
    r10 = 0; // 0xe84694b  xor r10d,r10d

loc_e84694e:                                                       // 0xe84694e (from 0xe84693a)
    rdx = ld(0x9F0);                           // 0xe84694e  mov rdx,[rbp+0x9F0]
    rax = *reinterpret_cast<uint32_t*>(rdx + 0x50); // 0xe846955  mov eax,[rdx+0x50]
    xmm1 = _mm_load_ss(reinterpret_cast<const float*>(rdx + 0x4165E4C)); // 0xe846958  movss xmm1,[rdx+0x4165E4C]
    rcx = ld(0x9E0);                          // 0xe846960  mov rcx,[rbp+0x9E0]
    rcx = *reinterpret_cast<uint32_t*>(rcx + 0x20); // 0xe846967  mov ecx,[rcx+0x20]
    r8 = ld(0x970);                          // 0xe84696a  mov r8,[rbp+0x970]
    rdx = *reinterpret_cast<uint32_t*>(rdx + r8 * 8 + 0x3C564A0); // 0xe846971  mov edx,[rdx+r8*8+0x3C564A0]
    r8 = static_cast<uint16_t>(*reinterpret_cast<const uint16_t*>(rsi)); // 0xe846979  movzx r8d,word ptr [rsi]
    r9 = static_cast<uint16_t>(ld(0x990));   // 0xe84697d  movzx r9d,word ptr [rbp+0x990]
    *reinterpret_cast<uint32_t*>(r10 + r12) = static_cast<uint32_t>(r9); // 0xe846985  mov [r10+r12],r9d
    *reinterpret_cast<uint32_t*>(r10 + r12 + 4) = static_cast<uint32_t>(r8); // 0xe846989  mov [r10+r12+4],r8d
    xmm13 = _mm_add_ss(xmm13, xmm11);       // 0xe84698e  addss xmm13,xmm11
    xmm2 = xmm11;                           // 0xe846993  movaps xmm2,xmm11
    xmm2 = _mm_div_ss(xmm2, xmm13);        // 0xe846997  divss xmm2,xmm13
    st(0x9A8, r15);                          // 0xe8469a0  mov [rbp+0x9A8],r15
    if (static_cast<uint32_t>(r14) > 7) {   // 0xe84699c  cmp r14d,7 ; 0xe8469a7 ja 0xE8469BE
        goto loc_e8469be;
    }
    r8 = rax;                               // 0xe8469a9  mov r8d,eax
    r8 = (r8 - rdx) & 0xFFFFFFFFull;       // 0xe8469ac  sub r8d,edx
    xmm0 = _mm_setzero_ps();               // 0xe8469af  xorps xmm0,xmm0
    xmm0 = _mm_set_ss(static_cast<float>(static_cast<std::int32_t>(r8))); // 0xe8469b2  cvtsi2ss xmm0,r8
    xmm0 = _mm_mul_ss(xmm0, xmm12);       // 0xe8469b7  mulss xmm0,xmm12
    goto loc_e8469e9;                      // 0xe8469bc  jmp short 0xE8469E9

loc_e8469be:                                                       // 0xe8469be (from 0xe8469a7)
    xmm3 = xmm1;                          // 0xe8469be  movaps xmm3,xmm1
    xmm3 = _mm_mul_ss(xmm3, _mm_set_ss(data_f(0xEF5F038))); // 0xe8469c1  mulss xmm3,[0xEF5F038]
    r8 = rax;                             // 0xe8469c9  mov r8d,eax
    r8 = (r8 - rdx) & 0xFFFFFFFFull;     // 0xe8469cc  sub r8d,edx
    xmm0 = _mm_setzero_ps();            // 0xe8469cf  xorps xmm0,xmm0
    xmm0 = _mm_set_ss(static_cast<float>(static_cast<std::int32_t>(r8))); // 0xe8469d2  cvtsi2ss xmm0,r8
    xmm3 = _mm_add_ss(xmm3, xmm12);   // 0xe8469d7  addss xmm3,xmm12
    xmm2 = _mm_mul_ss(xmm2, xmm3);  // 0xe8469dc  mulss xmm2,xmm3
    xmm0 = _mm_mul_ss(xmm0, xmm12); // 0xe8469e0  mulss xmm0,xmm12
    xmm0 = _mm_mul_ss(xmm0, xmm3); // 0xe8469e5  mulss xmm0,xmm3

loc_e8469e9:                                                      // 0xe8469e9 (from 0xe8469bc)
    xmm3 = xmm6;                         // 0xe8469e9  movaps xmm3,xmm6
    xmm3 = _mm_sub_ss(xmm3, xmm1);    // 0xe8469ec  subss xmm3,xmm1
    xmm3 = _mm_mul_ss(xmm3, xmm2);   // 0xe8469f0  mulss xmm3,xmm2
    xmm0 = _mm_add_ss(xmm0, xmm3);  // 0xe8469f4  addss xmm0,xmm3
    xmm3 = _mm_mul_ss(xmm3, xmm14); // 0xe8469f8  mulss xmm3,xmm14
    rdx = static_cast<std::int64_t>(_mm_cvtss_f32(xmm3)); // 0xe8469fd  cvttss2si rdx,xmm3
    rax = (rax - rcx) & 0xFFFFFFFFull; // 0xe846a02  sub eax,ecx
    rcx = 4; // 0xe846a07  mov ecx,4
    if (static_cast<uint32_t>(rdx) < 5) { rdx = rcx; } // 0xe846a04  cmp edx,5 ; 0xe846a0c cmovb edx,ecx
    rcx = r10 + r12; // 0xe846a0f  lea rcx,[r10+r12]
    xmm1 = _mm_setzero_ps(); // 0xe846a13  xorps xmm1,xmm1
    xmm1 = _mm_set_ss(static_cast<float>(static_cast<std::int64_t>(rdx))); // 0xe846a16  cvtsi2ss xmm1,rdx
    rdx = (rdx - rax) & 0xFFFFFFFFull; // 0xe846a1b  sub edx,eax
    rax = 0; // 0xe846a1d  mov eax,0
    if (static_cast<uint32_t>(rdx) < static_cast<uint32_t>(rax)) { rdx = rax; } // 0xe846a22 cmovb edx,eax
    xmm2 = _mm_setzero_ps(); // 0xe846a25  xorps xmm2,xmm2
    xmm2 = _mm_set_ss(static_cast<float>(static_cast<std::int64_t>(rdx))); // 0xe846a28  cvtsi2ss xmm2,rdx
    xmm3 = xmm15; // 0xe846a2d  movaps xmm3,xmm15
    xmm3 = _mm_div_ss(xmm3, xmm1); // 0xe846a31  divss xmm3,xmm1
    xmm3 = _mm_mul_ss(xmm3, xmm2); // 0xe846a35  mulss xmm3,xmm2
    xmm3 = _mm_add_ss(xmm3, xmm0); // 0xe846a39  addss xmm3,xmm0
    _mm_store_ss(reinterpret_cast<float*>(rcx + 8), xmm3); // 0xe846a3d  movss [rcx+8],xmm3
    rdi = ld(0x9F0); // 0xe846a42  mov rdi,[rbp+0x9F0]
    rax = *reinterpret_cast<uintptr_t*>(rdi + 0x3C56490); // 0xe846a49  mov rax,[rdi+0x3C56490]
    st(0x9C0, rax); // 0xe846a50  mov [rbp+0x9C0],rax
    rdx = *reinterpret_cast<uintptr_t*>(rdi + 0x3C56488); // 0xe846a57  mov rdx,[rdi+0x3C56488]
    r8 = r11; // 0xe846a5e  mov r8,r11
    r8 = (r8 - rdx) & 0xFFFFFFFFFFFFFFFFull; // 0xe846a61  sub r8,rdx
    rcx = r10; // 0xe846a64  mov rcx,r10
    r15 = r11; // 0xe846a67  mov r15,r11
    r14 = r10; // 0xe846a6a  mov r14,r10
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8); // 0xe846a6d  call 0xEEC6DE0
    if (r15 != ld(0x9C0)) { // 0xe846a72  cmp r15,[rbp+0x9C0]
        rcx = r14 + r12; // 0xe846a7b  lea rcx,[r14+r12]
        rcx = (rcx + 0xC) & 0xFFFFFFFFFFFFFFFFull; // 0xe846a7f  add rcx,0xC
        r8 = *reinterpret_cast<uintptr_t*>(rdi + 0x3C56490); // 0xe846a83  mov r8,[rdi+0x3C56490]
        r8 = (r8 - r15) & 0xFFFFFFFFFFFFFFFFull; // 0xe846a8a  sub r8,r15
        rdx = r15; // 0xe846a8d  mov rdx,r15
        sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8); // 0xe846a90  call 0xEEC6DE0
    }

loc_e846a95:                                                      // 0xe846a95 (from 0xe846a79)
    st(0x9C0, r14); // 0xe846a95  mov [rbp+0x9C0],r14
    rcx = *reinterpret_cast<uintptr_t*>(rdi + 0x3C56488); // 0xe846a9c  mov rcx,[rdi+0x3C56488]
    r14 = ld(0x9E0); // 0xe846aa6  mov r14,[rbp+0x9E0]
    r12 = ld(0x970); // 0xe846aad  mov r12,[rbp+0x970]
    r15 = ld(0x9A8); // 0xe846ab4  mov r15,[rbp+0x9A8]
    if (rcx != 0) { // 0xe846aa3  test rcx,rcx
        rdx = *reinterpret_cast<uintptr_t*>(rdi + 0x3C56498); // 0xe846abd  mov rdx,[rdi+0x3C56498]
        rdx = (rdx - rcx) & 0xFFFFFFFFFFFFFFFFull; // 0xe846ac4  sub rdx,rcx
        if (rdx >= 0x1000) { // 0xe846ac7  cmp rdx,0x1000
            rax = *reinterpret_cast<uintptr_t*>(rcx - 8); // 0xe846ad0  mov rax,[rcx-8]
            rcx = (rcx - 8) & 0xFFFFFFFFFFFFFFFFull; // 0xe846ad4  add rcx,0xFFFFFFFFFFFFFFF8
            rcx = (rcx - rax) & 0xFFFFFFFFFFFFFFFFull; // 0xe846ad8  sub rcx,rax
            if (rcx >= 0x20) { goto loc_cold; } // 0xe846adb  cmp rcx,0x20 ; 0xe846adf jae 0xE84AE11
            rdx = (rdx + 0x27) & 0xFFFFFFFFFFFFFFFFull; // 0xe846ae5  add rdx,0x27
            rcx = rax; // 0xe846ae9  mov rcx,rax
        }
        sub_e935700(reinterpret_cast<void*>(rcx), rdx); // 0xe846aec  call 0xE935700
        rdi = ld(0x9F0); // 0xe846af1  mov rdi,[rbp+0x9F0]
    }

loc_e846af8:                                                      // 0xe846af8 (from 0xe846abb)
    rdx = ld(0x9C0); // 0xe846af8  mov rdx,[rbp+0x9C0]
    *reinterpret_cast<uintptr_t*>(rdi + 0x3C56488) = rdx; // 0xe846aff  mov [rdi+0x3C56488],rdx
    rax = r15 + r15 * 2; // 0xe846b06  lea rax,[r15+r15*2]
    rax = rdx + rax * 4; // 0xe846b0a  lea rax,[rdx+rax*4]
    *reinterpret_cast<uintptr_t*>(rdi + 0x3C56490) = rax; // 0xe846b0e  mov [rdi+0x3C56490],rax
    rcx = rbx + rbx * 2; // 0xe846b15  lea rcx,[rbx+rbx*2]
    rcx = rdx + rcx * 4; // 0xe846b19  lea rcx,[rdx+rcx*4]
    *reinterpret_cast<uintptr_t*>(rdi + 0x3C56498) = rcx; // 0xe846b1d  mov [rdi+0x3C56498],rcx
    r15 = ld(0x9D8); // 0xe846b24  mov r15,[rbp+0x9D8]
    r10 = ld(0x990); // 0xe846b2b  mov r10d,[rbp+0x990]
    // ---- 0xe846b32..0xe846bbb: clamp the per-axis extent, store it ----
loc_e846b32:                                                      // 0xe846b32 (from 0xe84690e)
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(rax - 4)); // 0xe846b32  movss xmm0,[rax-4]
    _mm_store_ss(reinterpret_cast<float*>(r13 + 0x88), xmm0); // 0xe846b37  movss [r13+0x88],xmm0
    rax = *reinterpret_cast<uint32_t*>(rdi + 0x50); // 0xe846b40  mov eax,[rdi+0x50]
    rax = (rax - *reinterpret_cast<const uint32_t*>(rdi + r12 * 8 + 0x3C564A0)) & 0xFFFFFFFFull; // 0xe846b43  sub eax,[rdi+r12*8+0x3C564A0]
    rcx = *reinterpret_cast<uint32_t*>(r15 + 0x24); // 0xe846b4b  mov ecx,[r15+0x24]
    xmm0 = _mm_setzero_ps(); // 0xe846b4f  xorps xmm0,xmm0
    xmm0 = _mm_set_ss(static_cast<float>(static_cast<std::int32_t>(rax))); // 0xe846b52  cvtsi2ss xmm0,rax
    xmm1 = xmm6; // 0xe846b57  movaps xmm1,xmm6
    xmm2 = _mm_setzero_ps(); // 0xe846b5a  xorps xmm2,xmm2
    xmm2 = _mm_set_ss(static_cast<float>(static_cast<std::int32_t>(rcx))); // 0xe846b5d  cvtsi2ss xmm2,rcx
    xmm1 = _mm_div_ss(xmm1, xmm0); // 0xe846b62  divss xmm1,xmm0
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(rdi + 0x4165E4C)); // 0xe846b66  movss xmm0,[rdi+0x4165E4C]
    xmm2 = _mm_mul_ss(xmm2, xmm1); // 0xe846b6e  mulss xmm2,xmm1
    xmm1 = xmm6; // 0xe846b72  movaps xmm1,xmm6
    xmm1 = _mm_sub_ss(xmm1, xmm0); // 0xe846b75  subss xmm1,xmm0
    xmm1 = _mm_mul_ss(xmm1, xmm2); // 0xe846b79  mulss xmm1,xmm2
    rax = static_cast<std::int64_t>(_mm_cvtss_f32(xmm1)); // 0xe846b7d  cvttss2si rax,xmm1
    { bool ne = _mm_cvtss_f32(xmm0) != _mm_cvtss_f32(xmm6); // 0xe846b82  cmpneqss xmm0,xmm6
      rcx = ne ? 1ull : 0ull; // 0xe846b87  movd ecx,xmm0 ; 0xe846b8b and ecx,1
      rcx = rcx * 4 + 4; } // 0xe846b8e  lea ecx,[rcx*4+4]
    if (static_cast<uint32_t>(rcx) > static_cast<uint32_t>(rax)) { rax = rcx; } // 0xe846b95  cmp ecx,eax ; 0xe846b97 cmova eax,ecx
    rcx = *reinterpret_cast<uint32_t*>(rdi + r12 * 8 + 0x3C564A4); // 0xe846b9a  mov ecx,[rdi+r12*8+0x3C564A4]
    if (static_cast<uint16_t>(rcx) < static_cast<uint16_t>(rax)) { rax = rcx; } // 0xe846ba2  cmp cx,ax ; 0xe846ba5 cmovb eax,ecx
    *reinterpret_cast<uint16_t*>(rdi + r12 * 8 + 0x3C564A4) = static_cast<uint16_t>(rax); // 0xe846ba8  mov [rdi+r12*8+0x3C564A4],ax
    *reinterpret_cast<uint16_t*>(r13 + 0x7E) = static_cast<uint16_t>(rax); // 0xe846bb1  mov [r13+0x7E],ax

loc_e846bb6:                                                      // 0xe846bb6 (from 0xe8466bf)
    if ((static_cast<uint8_t>(*reinterpret_cast<const uint8_t*>(r14 + 0x32)) & 1u) == 0) { // 0xe846bb6  test byte ptr [r14+0x32],1
        goto loc_e846de0; // 0xe846bbb  je 0xE846DE0
    }
    // ---- 0xe846bc1..0xe846dd4: compute index, grow the 8-byte-pair array, append ----
    if (static_cast<uint16_t>(*reinterpret_cast<const uint16_t*>(r14 + 6)) == 0xFFFF) { // 0xe846bc1  cmp word ptr [r14+6],0xFFFF
        r14 = *reinterpret_cast<uint32_t*>(r14 + 8); // 0xe846bdc  mov r14d,[r14+8]
        r14 = (static_cast<uint32_t>(r14) >> 2) & 0xFFFFFFFFull; // 0xe846be0  shr r14d,2
    } else {
        r14 = *reinterpret_cast<uint32_t*>(r14 + 0x14); // 0xe846bc9  mov r14d,[r14+0x14]
        rax = 0xAAAAAAABull; // 0xe846bcd  mov eax,0xAAAAAAAB
        r14 = static_cast<std::uint64_t>(static_cast<std::int64_t>(r14) * static_cast<std::int64_t>(rax)); // 0xe846bd2  imul r14,rax
        r14 = (r14 >> 0x22) & 0xFFFFFFFFull; // 0xe846bd6  shr r14,0x22
    }

loc_e846be4:                                                      // 0xe846be4 (from 0xe846bda)
    rax = rdi; // 0xe846be4  mov rax,rdi
    rdi = *reinterpret_cast<uintptr_t*>(rdi + 0x3C964A8); // 0xe846be7  mov rdi,[rdi+0x3C964A8]
    if (rdi != *reinterpret_cast<const uintptr_t*>(rax + 0x3C964B0)) { // 0xe846bee  cmp rdi,[rax+0x3C964B0]
        *reinterpret_cast<uint16_t*>(rdi) = static_cast<uint16_t>(r10); // 0xe846bf7  mov [rdi],r10w
        *reinterpret_cast<uint32_t*>(rdi + 4) = static_cast<uint32_t>(r14); // 0xe846bfb  mov [rdi+4],r14d
        *reinterpret_cast<uint64_t*>(rax + 0x3C964A8) += 8ull; // 0xe846bff  add qword ptr [rax+0x3C964A8],8
        rdi = rax; // 0xe846c07  mov rdi,rax
        r14 = ld(0x9E0); // 0xe846c0a  mov r14,[rbp+0x9E0]
        goto loc_e846ddb; // 0xe846c11  jmp 0xE846DDB
    }

loc_e846c16:                                                      // 0xe846c16 (from 0xe846bf5)
    r15 = rdi; // 0xe846c16  mov r15,rdi
    r15 = (r15 - *reinterpret_cast<const uintptr_t*>(rax + 0x3C964A0)) & 0xFFFFFFFFFFFFFFFFull; // 0xe846c19  sub r15,[rax+0x3C964A0]
    rax = r15; // 0xe846c20  mov rax,r15
    rax = static_cast<std::int64_t>(rax) >> 3; // 0xe846c23  sar rax,3
    r8 = (rax + 1) & 0xFFFFFFFFFFFFFFFFull; // 0xe846c27  lea r8,[rax+1]
    rbx = rax; // 0xe846c2b  mov rbx,rax
    rbx = (rbx >> 1) & 0xFFFFFFFFFFFFFFFFull; // 0xe846c2e  shr rbx,1
    rdx = 0x1FFFFFFFFFFFFFFFull; // 0xe846c31  mov rdx,0x1FFFFFFFFFFFFFFF
    rcx = rdx; // 0xe846c3b  mov rcx,rdx
    rcx = (rcx - rbx) & 0xFFFFFFFFFFFFFFFFull; // 0xe846c3e  sub rcx,rbx
    rbx = (rbx + rax) & 0xFFFFFFFFFFFFFFFFull; // 0xe846c41  add rbx,rax
    if (rbx <= r8) { rbx = r8; } // 0xe846c44  cmp rbx,r8 ; 0xe846c47 cmovbe rbx,r8
    if (rax > rcx) { rbx = rdx; } // 0xe846c4b  cmp rax,rcx ; 0xe846c4e cmova rbx,rdx
    rax = rbx; // 0xe846c52  mov rax,rbx
    rax = (rax >> 0x3D) & 0xFFFFFFFFFFFFFFFFull; // 0xe846c55  shr rax,0x3D
    if (rax != 0) { goto loc_cold; } // 0xe846c59  jne 0xE84ADF2
    st(0x970, r8); // 0xe846c62  mov [rbp+0x970],r8
    if (rbx == 0) { // 0xe846c5f  test rbx,rbx
        goto loc_e846cf9; // 0xe846c69  je 0xE846CF9
    }
    rdx = rbx * 8; // 0xe846c6f  lea rdx,[rbx*8]
    if (rbx < 0x200) { // 0xe846c77  cmp rbx,0x200 ; 0xe846c7e jb 0xE846CD0
        goto loc_e846cd0;
    }
    rax = 0x1FFFFFFFFFFFFFFCull; // 0xe846c80  mov rax,0x1FFFFFFFFFFFFFFC
    if (rbx >= rax) { goto loc_cold; } // 0xe846c8a  cmp rbx,rax ; 0xe846c8d jae 0xE84ADF2
    rdx = (rdx + 0x27) & 0xFFFFFFFFFFFFFFFFull; // 0xe846c93  add rdx,0x27
    rcx = *reinterpret_cast<const uintptr_t*>(native::imageBase() + 0x1233E1A8); // 0xe846c97  mov rcx,[0x1233E1A8]
    rax = *reinterpret_cast<uintptr_t*>(rcx); // 0xe846c9e  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8); // 0xe846ca1  mov rax,[rax+8]
    st(0x9C0, rdx); // 0xe846ca5  mov [rbp+0x9C0],rdx
    rax = guard(rax, rcx, rdx, r8, r9); // 0xe846cac  call qword ptr [0xF99FFA0]  (alloc rdx)
    r12 = rax; // 0xe846cb2  mov r12,rax
    if (rax == 0) { // 0xe846cb5  test rax,rax
        goto loc_e846ec0; // 0xe846cb8  je 0xE846EC0
    }

loc_e846cbe:                                                      // 0xe846cbe (from 0xe846ecc)
    rax = r12; // 0xe846cbe  mov rax,r12
    r12 = (r12 + 0x27) & 0xFFFFFFFFFFFFFFE0ull; // 0xe846cc1  add r12,0x27 ; 0xe846cc5 and r12,...
    *reinterpret_cast<uintptr_t*>(r12 - 8) = rax; // 0xe846cc9  mov [r12-8],rax
    goto loc_e846cfc; // 0xe846cce  jmp short 0xE846CFC

loc_e846cd0:                                                      // 0xe846cd0 (from 0xe846c7e)
    rcx = *reinterpret_cast<const uintptr_t*>(native::imageBase() + 0x1233E1A8); // 0xe846cd0  mov rcx,[0x1233E1A8]
    rax = *reinterpret_cast<uintptr_t*>(rcx); // 0xe846cd7  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8); // 0xe846cda  mov rax,[rax+8]
    rax = guard(rax, rcx, rdx, r8, r9); // 0xe846cde  call qword ptr [0xF99FFA0]  (alloc rdx)
    r12 = rax; // 0xe846ce4  mov r12,rax
    if (rax != 0) { // 0xe846ce7  test rax,rax
        goto loc_e846cfc; // 0xe846cea  jne short 0xE846CFC
    }
    rcx = rbx * 8; // 0xe846cec  lea rcx,[rbx*8]
    sub_9bc830(rcx); // 0xe846cf4  call 0x9BC830

loc_e846cf9:                                                      // 0xe846cf9 (from 0xe846c69)
    r12 = 0; // 0xe846cf9  xor r12d,r12d

loc_e846cfc:                                                      // 0xe846cfc (from 0xe846cce,0xe846cea)
    rax = ld(0x990); // 0xe846cfc  mov eax,[rbp+0x990]
    *reinterpret_cast<uint16_t*>(r12 + r15) = static_cast<uint16_t>(rax); // 0xe846d02  mov [r12+r15],ax
    *reinterpret_cast<uint32_t*>(r12 + r15 + 4) = static_cast<uint32_t>(r14); // 0xe846d07  mov [r12+r15+4],r14d
    r14 = ld(0x9F0); // 0xe846d0c  mov r14,[rbp+0x9F0]
    if (rdi != *reinterpret_cast<const uintptr_t*>(r14 + 0x3C964A8)) { // 0xe846d13  cmp rdi,[r14+0x3C964A8]
        r15 = (r15 + r12) & 0xFFFFFFFFFFFFFFFFull; // 0xe846d1c  add r15,r12
        r15 = (r15 + 8) & 0xFFFFFFFFFFFFFFFFull; // 0xe846d1f  add r15,8
        rdx = *reinterpret_cast<uintptr_t*>(r14 + 0x3C964A0); // 0xe846d23  mov rdx,[r14+0x3C964A0]
        r8 = rdi; // 0xe846d2a  mov r8,rdi
        r8 = (r8 - rdx) & 0xFFFFFFFFFFFFFFFFull; // 0xe846d2d  sub r8,rdx
        rcx = r12; // 0xe846d30  mov rcx,r12
        sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8); // 0xe846d33  call 0xEEC6DE0
        r8 = *reinterpret_cast<uintptr_t*>(r14 + 0x3C964A8); // 0xe846d38  mov r8,[r14+0x3C964A8]
        r8 = (r8 - rdi) & 0xFFFFFFFFFFFFFFFFull; // 0xe846d3f  sub r8,rdi
        rcx = r15; // 0xe846d42  mov rcx,r15
        rdx = rdi; // 0xe846d45  mov rdx,rdi
        goto loc_e846d5a; // 0xe846d48  jmp short 0xE846D5A
    }
    rdx = *reinterpret_cast<uintptr_t*>(r14 + 0x3C964A0); // 0xe846d4a  mov rdx,[r14+0x3C964A0]
    rdi = (rdi - rdx) & 0xFFFFFFFFFFFFFFFFull; // 0xe846d51  sub rdi,rdx
    rcx = r12; // 0xe846d54  mov rcx,r12
    r8 = rdi; // 0xe846d57  mov r8,rdi

loc_e846d5a:                                                      // 0xe846d5a (from 0xe846d48)
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8); // 0xe846d5a  call 0xEEC6DE0
    r15 = ld(0x9D8); // 0xe846d5f  mov r15,[rbp+0x9D8]
    rcx = *reinterpret_cast<uintptr_t*>(r14 + 0x3C964A0); // 0xe846d66  mov rcx,[r14+0x3C964A0]
    rdi = r14; // 0xe846d70  mov rdi,r14
    r14 = ld(0x9E0); // 0xe846d73  mov r14,[rbp+0x9E0]
    if (rcx != 0) { // 0xe846d6d  test rcx,rcx
        rdx = *reinterpret_cast<uintptr_t*>(rdi + 0x3C964B0); // 0xe846d7c  mov rdx,[rdi+0x3C964B0]
        rdx = (rdx - rcx) & 0xFFFFFFFFFFFFFFFFull; // 0xe846d83  sub rdx,rcx
        if (rdx >= 0x1000) { // 0xe846d86  cmp rdx,0x1000
            rax = *reinterpret_cast<uintptr_t*>(rcx - 8); // 0xe846d8f  mov rax,[rcx-8]
            rcx = (rcx - 8) & 0xFFFFFFFFFFFFFFFFull; // 0xe846d93  add rcx,0xFFFFFFFFFFFFFFF8
            rcx = (rcx - rax) & 0xFFFFFFFFFFFFFFFFull; // 0xe846d97  sub rcx,rax
            if (rcx >= 0x20) { goto loc_cold; } // 0xe846d9a  cmp rcx,0x20 ; 0xe846d9e jae 0xE84AE11
            rdx = (rdx + 0x27) & 0xFFFFFFFFFFFFFFFFull; // 0xe846da4  add rdx,0x27
            rcx = rax; // 0xe846da8  mov rcx,rax
        }
        sub_e935700(reinterpret_cast<void*>(rcx), rdx); // 0xe846dab  call 0xE935700
    }

loc_e846db0:                                                      // 0xe846db0 (from 0xe846d7a)
    *reinterpret_cast<uintptr_t*>(rdi + 0x3C964A0) = r12; // 0xe846db0  mov [rdi+0x3C964A0],r12
    rax = ld(0x970); // 0xe846db7  mov rax,[rbp+0x970]
    rax = r12 + rax * 8; // 0xe846dbe  lea rax,[r12+rax*8]
    *reinterpret_cast<uintptr_t*>(rdi + 0x3C964A8) = rax; // 0xe846dc2  mov [rdi+0x3C964A8],rax
    rax = r12 + rbx * 8; // 0xe846dc9  lea rax,[r12+rbx*8]
    *reinterpret_cast<uintptr_t*>(rdi + 0x3C964B0) = rax; // 0xe846dcd  mov [rdi+0x3C964B0],rax
    r10 = ld(0x990); // 0xe846dd4  mov r10d,[rbp+0x990]
    // ---- 0xe846ddb..0xe846e87: record a resource barrier on the command list ----
loc_e846ddb:                                                      // 0xe846ddb (from 0xe846c11)
    *reinterpret_cast<uint8_t*>(r14 + 0x32) = static_cast<uint8_t>(*reinterpret_cast<const uint8_t*>(r14 + 0x32) & 0xFEu); // 0xe846ddb  and byte ptr [r14+0x32],0xFE

loc_e846de0:                                                      // 0xe846de0 (from 0xe846bbb)
    rcx = static_cast<uint16_t>(*reinterpret_cast<const uint16_t*>(r13 + 0x6C)); // 0xe846de0  movzx ecx,word ptr [r13+0x6C]
    r13 = ld(0x9D0); // 0xe846dec  mov r13,[rbp+0x9D0]
    if (rcx > 0xFFF) { // 0xe846de5  cmp rcx,0xFFF
        goto loc_e845b90; // 0xe846df3  ja 0xE845B90
    }
    rax = rcx; // 0xe846df9  mov eax,ecx
    rax = (rax >> 6) & 0xFFFFFFFFull; // 0xe846dfb  shr eax,6
    rdx = *reinterpret_cast<uintptr_t*>(r13 + rax * 8 + 0xA258); // 0xe846dfe  mov rdx,[r13+rax*8+0xA258]
    r8 = 1ull << (rcx & 63); // 0xe846e06  mov r8d,1 ; 0xe846e0c shl r8,cl
    { bool cf = ((rdx >> (rcx & 63)) & 1ull) != 0; // 0xe846e0f  bt rdx,rcx
      if (!cf) { // 0xe846e13  jae 0xE845B4A
          goto loc_e845b4a;
      } }
    rax = *reinterpret_cast<uint32_t*>(r13 + rcx * 8 + 0xA45C); // 0xe846e19  mov eax,[r13+rcx*8+0xA45C]
    if (rax == 0x40) { // 0xe846e21  cmp eax,0x40
        goto loc_e845b90; // 0xe846e24  je 0xE845B90
    }
    *reinterpret_cast<uint32_t*>(r13 + rcx * 8 + 0xA45C) = 0x40; // 0xe846e2a  mov dword ptr [r13+rcx*8+0xA45C],0x40
    rdx = *reinterpret_cast<uintptr_t*>(r13 + 0xA248); // 0xe846e36  mov rdx,[r13+0xA248]
    rcx = (rcx << 7) & 0xFFFFFFFFFFFFFFFFull; // 0xe846e3d  shl ecx,7
    rcx = *reinterpret_cast<uintptr_t*>(rdx + rcx); // 0xe846e40  mov rcx,[rdx+rcx]
    st(0x50, 0); // 0xe846e44  mov qword ptr [rbp+0x50],0
    st(0x58, rcx); // 0xe846e4c  mov [rbp+0x58],rcx
    st(0x60, 0xFFFFFFFFull); // 0xe846e50  mov dword ptr [rbp+0x60],0xFFFFFFFF
    st(0x64, rax); // 0xe846e57  mov [rbp+0x64],eax
    st(0x68, 0x40); // 0xe846e5a  mov dword ptr [rbp+0x68],0x40
    rcx = ld(0x9E8); // 0xe846e61  mov rcx,[rbp+0x9E8]
    rax = *reinterpret_cast<uintptr_t*>(rcx); // 0xe846e68  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0xD0); // 0xe846e6b  mov rax,[rax+0xD0]
    rdx = 1; // 0xe846e72  mov edx,1
    r8 = rbp + 0x50; // 0xe846e77  lea r8,[rbp+0x50]
    rbx = r10; // 0xe846e7b  mov ebx,r10d
    rax = guard(rax, rcx, rdx, r8, 0); // 0xe846e7e  call qword ptr [0xF99FFA0]  (ResourceBarrier)
    r10 = rbx; // 0xe846e84  mov r10d,ebx
    goto loc_e845b90; // 0xe846e87  jmp 0xE845B90
    // ---- 0xe846e8c..0xe846ef7: allocation-failure cleanup + loop-tail dispatch ----
loc_e846e8c:                                                      // 0xe846e8c (from 0xe8460d2)
    rcx = 0x48; // 0xe846e8c  mov ecx,0x48
    r14 = rax; // 0xe846e91  mov r14,rax
    sub_9bc830(rcx); // 0xe846e94  call 0x9BC830
    rax = r14; // 0xe846e99  mov rax,r14
    goto loc_e8460d8; // 0xe846e9c  jmp 0xE8460D8

loc_e846ea1:                                                      // 0xe846ea1 (from 0xe846857)
    rcx = ld(0x9C0); // 0xe846ea1  mov rcx,[rbp+0x9C0]
    st(0x9C0, r10); // 0xe846ea8  mov [rbp+0x9C0],r10
    sub_9bc830(rcx); // 0xe846eaf  call 0x9BC830
    r10 = ld(0x9C0); // 0xe846eb4  mov r10,[rbp+0x9C0]
    goto loc_e84685d; // 0xe846ebb  jmp 0xE84685D

loc_e846ec0:                                                      // 0xe846ec0 (from 0xe846cb8)
    rcx = ld(0x9C0); // 0xe846ec0  mov rcx,[rbp+0x9C0]
    sub_9bc830(rcx); // 0xe846ec7  call 0x9BC830
    goto loc_e846cbe; // 0xe846ecc  jmp 0xE846CBE

loc_e846ed1:                                                      // 0xe846ed1 (from 0xe846259)
    rcx = ld(0x8C8); // 0xe846ed1  mov rcx,[rbp+0x8C8]
    sub_9bc830(rcx); // 0xe846ed8  call 0x9BC830
    goto loc_e84625f; // 0xe846ede  jmp 0xE84625F

loc_e846ee3:                                                      // 0xe846ee3 (from 0xe8462ad)
    rcx = rsi; // 0xe846ee3  mov rcx,rsi
    sub_9bc830(rcx); // 0xe846ee6  call 0x9BC830
    r15 = 0; // 0xe846eec  xor r15d,r15d
    goto loc_e8462b3; // 0xe846eef  jmp 0xE8462B3

loc_e846ef4:                                                      // 0xe846ef4 (from 0xe845b31)
    r10 = 0; // 0xe846ef4  xor r10d,r10d

loc_e846ef7:                                                      // 0xe846ef7 (from 0xe845b9e)
    rsi = *reinterpret_cast<uint32_t*>(rdi + 0x50); // 0xe846ef7  mov esi,[rdi+0x50]
    rsi = rsi & 1ull; // 0xe846efa  and esi,1
    rsi = rsi | 0x400Aull; // 0xe846efd  or rsi,0x400A
    st(0x50, rsi); // 0xe846f04  mov [rbp+0x50],esi
    st(0x54, 0x400); // 0xe846f07  mov dword ptr [rbp+0x54],0x400
    rcx = rdi; // 0xe846f0e  mov rcx,rdi
    rdx = ld(0x9E8); // 0xe846f11  mov rdx,[rbp+0x9E8]
    r8 = rbp + 0x50; // 0xe846f18  lea r8,[rbp+0x50]
    r9 = 1; // 0xe846f1c  mov r9d,1
    rdi = r10; // 0xe846f22  mov edi,r10d
    sub_e8546c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), static_cast<int>(r9)); // 0xe846f25  call 0xE8546C0
    rax = rdi; // 0xe846f2a  mov eax,edi
    if (static_cast<uint16_t>(rax) == 0) { // 0xe846f2c  test ax,ax
        goto loc_e845ac0; // 0xe846f2f  je 0xE845AC0
    }
    // ---- 0xe846f35..0xe84701d: upload the record, release the staging resource, copy ----
    rcx = ld(0x9F0); // 0xe846f35  mov rcx,[rbp+0x9F0]
    r14 = *reinterpret_cast<uint32_t*>(rcx + 0x50); // 0xe846f3c  mov r14d,[rcx+0x50]
    rax = static_cast<uint16_t>(rax); // 0xe846f40  movzx eax,ax
    rdi = rax * 0x98; // 0xe846f43  imul rdi,rax,0x98
    rcx = *reinterpret_cast<uintptr_t*>(rcx + 0x238); // 0xe846f4a  mov rcx,[rcx+0x238]
    rcx = (rcx + 8) & 0xFFFFFFFFFFFFFFFFull; // 0xe846f51  add rcx,8
    r9 = 0x10; // 0xe846f55  mov r9d,0x10
    rdx = rbp + 0x50; // 0xe846f5b  lea rdx,[rbp+0x50]
    r8 = rdi; // 0xe846f5f  mov r8,rdi
    sub_e8360f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), static_cast<int>(r9)); // 0xe846f62  call 0xE8360F0
    rbx = ld(0x60); // 0xe846f67  mov ebx,[rbp+0x60]
    rax = ld(0x50); // 0xe846f6a  mov rax,[rbp+0x50]
    r13 = ld(0x58); // 0xe846f6e  mov r13,[rbp+0x58]
    r12 = *reinterpret_cast<uintptr_t*>(rax + 0x10); // 0xe846f72  mov r12,[rax+0x10]
    r12 = (r12 + rbx) & 0xFFFFFFFFFFFFFFFFull; // 0xe846f76  add r12,rbx
    r15 = *reinterpret_cast<uintptr_t*>(rax); // 0xe846f7d  mov r15,[rax]
    { std::uintptr_t base = ld(0x50);
      if (*reinterpret_cast<const uint32_t*>(base + 0x1C) != 2) { r12 = 0; } } // 0xe846f79  cmp dword ptr [rax+0x1C],2 ; 0xe846f85 cmovne r12,rax
    if (r13 != 0) { // 0xe846f89  test r13,r13
        std::int32_t* ref = reinterpret_cast<std::int32_t*>(r13 + 8);
        if ((-1 + *ref) != 0) { // 0xe846f8e  lock dec dword ptr [r13+8]
            *ref = *ref - 1;
            goto loc_e846fc0; // 0xe846f93  jne short 0xE846FC0
        }
        *ref = *ref - 1;
        rax = *reinterpret_cast<uintptr_t*>(r13); // 0xe846f95  mov rax,[r13]
        rax = *reinterpret_cast<uintptr_t*>(rax); // 0xe846f99  mov rax,[rax]
        rcx = r13; // 0xe846f9c  mov rcx,r13
        rax = guard(rax, rcx, 0, 0, 0); // 0xe846f9f  call qword ptr [0xF99FFA0]  (Release)
        std::int32_t* ref2 = reinterpret_cast<std::int32_t*>(r13 + 0xC);
        if ((-1 + *ref2) != 0) { // 0xe846fa5  lock dec dword ptr [r13+0xC]
            *ref2 = *ref2 - 1;
            goto loc_e846fc0; // 0xe846faa  jne short 0xE846FC0
        }
        *ref2 = *ref2 - 1;
        rax = *reinterpret_cast<uintptr_t*>(r13); // 0xe846fac  mov rax,[r13]
        rax = *reinterpret_cast<uintptr_t*>(rax + 8); // 0xe846fb0  mov rax,[rax+8]
        rcx = r13; // 0xe846fb4  mov rcx,r13
        rax = guard(rax, rcx, 0, 0, 0); // 0xe846fb7  call qword ptr [0xF99FFA0]  (Release)
    }

loc_e846fc0:                                                      // 0xe846fc0 (from 0xe846f8c,0xe846f93,0xe846faa)
    r13 = rsi * 0x78; // 0xe846fc0  imul r13,rsi,0x78
    r13 = (r13 + ld(0x8B0)) & 0xFFFFFFFFFFFFFFFFull; // 0xe846fc4  add r13,[rbp+0x8B0]
    r14 = r14 & 1ull; // 0xe846fcb  and r14d,1
    rdx = r14 * 0x260000; // 0xe846fcf  imul rdx,r14,0x260000
    rdx = (rdx + ld(0x968)) & 0xFFFFFFFFFFFFFFFFull; // 0xe846fd6  add rdx,[rbp+0x968]
    rcx = r12; // 0xe846fdd  mov rcx,r12
    r8 = rdi; // 0xe846fe0  mov r8,rdi
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)); // 0xe846fe3  call 0xEEC6EC0
    rdx = *reinterpret_cast<uintptr_t*>(r13); // 0xe846fe8  mov rdx,[r13]
    r13 = ld(0x9D0); // 0xe846fef  mov r13,[rbp+0x9D0]
    if (rdx == 0) { // 0xe846fec  test rdx,rdx
        goto loc_e845ac0; // 0xe846ff6  je 0xE845AC0
    }
    rcx = *reinterpret_cast<uintptr_t*>(r13 + 0x30); // 0xe846ffc  mov rcx,[r13+0x30]
    rax = *reinterpret_cast<uintptr_t*>(rcx); // 0xe847000  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x78); // 0xe847003  mov rax,[rax+0x78]
    // 0xe847007  mov [rsp+0x28],rdi ; 0xe84700c mov [rsp+0x20],rbx (stack args)
    r8 = 0; // 0xe847011  xor r8d,r8d
    r9 = r15; // 0xe847014  mov r9,r15
    rax = guard6(rax, rcx, rdx, r8, r9, rbx, rdi); // 0xe847017  call qword ptr [0xF99FFA0]  (CopyBufferRegion)
    goto loc_e845ac0; // 0xe84701d  jmp 0xE845AC0
    // ---- 0xe847022..0xe84712c: reset a per-index buffer (free nodes, reinit list) ----
    rax = *reinterpret_cast<uint32_t*>(rdi + 0x50); // 0xe847022  mov eax,[rdi+0x50]
    rax = (~rax) & 0xFFFFFFFFull; // 0xe847025  not eax
    rax = rax & 1ull; // 0xe847027  and eax,1
    rax = (rax << 6) & 0xFFFFFFFFull; // 0xe84702a  shl eax,6
    rcx = *reinterpret_cast<uintptr_t*>(rdi + rax + 0x41564E8); // 0xe84702d  mov rcx,[rdi+rax+0x41564E8]
    if (rcx == 0) { // 0xe847035  test rcx,rcx
        goto loc_e84712c; // 0xe847038  je 0xE84712C
    }
    rdx = ld(0x9F0); // 0xe84703e  mov rdx,[rbp+0x9F0]
    rdi = (rdx + rax) & 0xFFFFFFFFFFFFFFFFull; // 0xe847045  lea rdi,[rdx+rax]
    rdi = (rdi + 0x41564D8) & 0xFFFFFFFFFFFFFFFFull; // 0xe847049  add rdi,0x41564D8
    r8 = *reinterpret_cast<uintptr_t*>(rdi + 8); // 0xe847050  mov r8,[rdi+8]
    rax = *reinterpret_cast<uintptr_t*>(rdi + 0x38); // 0xe847054  mov rax,[rdi+0x38]
    rax = (rax >> 3) & 0xFFFFFFFFFFFFFFFFull; // 0xe847058  shr rax,3
    if (rax > rcx) { // 0xe84705c  cmp rax,rcx ; 0xe84705f jbe 0xE847071
        rdx = *reinterpret_cast<uintptr_t*>(r8); // 0xe847061  mov rdx,[r8]
        rcx = rdi; // 0xe847064  mov rcx,rdi
        sub_e84d1b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0xe847067  call 0xE84D1B0
        goto loc_e84712c; // 0xe84706c  jmp 0xE84712C
    }

loc_e847071:                                                      // 0xe847071 (from 0xe84705f)
    rax = *reinterpret_cast<uintptr_t*>(r8 + 8); // 0xe847071  mov rax,[r8+8]
    *reinterpret_cast<uintptr_t*>(rax) = 0; // 0xe847075  mov qword ptr [rax],0
    rcx = *reinterpret_cast<uintptr_t*>(r8); // 0xe84707c  mov rcx,[r8]
    while (rcx != 0) { // 0xe84707f  test rcx,rcx
        rsi = *reinterpret_cast<uintptr_t*>(rcx); // 0xe847090  mov rsi,[rcx]
        rdx = 0x48; // 0xe847093  mov edx,0x48
        sub_e935700(reinterpret_cast<void*>(rcx), rdx); // 0xe847098  call 0xE935700
        rcx = rsi; // 0xe84709d  mov rcx,rsi
    }

loc_e8470a5:                                                      // 0xe8470a5 (from 0xe847082)
    rax = *reinterpret_cast<uintptr_t*>(rdi + 8); // 0xe8470a5  mov rax,[rdi+8]
    *reinterpret_cast<uintptr_t*>(rax) = rax; // 0xe8470a9  mov [rax],rax
    *reinterpret_cast<uintptr_t*>(rax + 8) = rax; // 0xe8470ac  mov [rax+8],rax
    *reinterpret_cast<uintptr_t*>(rdi + 0x10) = 0; // 0xe8470b0  mov qword ptr [rdi+0x10],0
    rdx = *reinterpret_cast<uintptr_t*>(rdi + 0x18); // 0xe8470b8  mov rdx,[rdi+0x18]
    rax = *reinterpret_cast<uintptr_t*>(rdi + 0x20); // 0xe8470bc  mov rax,[rdi+0x20]
    if (rdx != rax) { // 0xe8470c0  cmp rdx,rax
        rcx = *reinterpret_cast<uintptr_t*>(rdi + 8); // 0xe8470c5  mov rcx,[rdi+8]
        r9 = (rax - rdx) & 0xFFFFFFFFFFFFFFFFull; // 0xe8470c9  mov r9,rax ; 0xe8470cc sub r9,rdx
        r9 = (r9 - 8) & 0xFFFFFFFFFFFFFFFFull; // 0xe8470cf  add r9,0xFFFFFFFFFFFFFFF8
        if (r9 >= 0x18) { // 0xe8470d3  cmp r9,0x18 ; 0xe8470d7 jae 0xE8470DE
            r9 = (r9 >> 3) & 0xFFFFFFFFFFFFFFFFull; // 0xe8470de  shr r9,3
            r9 = (r9 + 1) & 0xFFFFFFFFFFFFFFFFull; // 0xe8470e2  inc r9
            r10 = r9; // 0xe8470e5  mov r10,r9
            r10 = r10 & 0xFFFFFFFFFFFFFFFCull; // 0xe8470e8  and r10,0xFFFFFFFFFFFFFFFC
            r8 = rdx + r10 * 8; // 0xe8470ec  lea r8,[rdx+r10*8]
            { __m128i t = _mm_cvtsi64_si128(static_cast<long long>(rcx)); // 0xe8470f0  movq xmm0,rcx
              t = _mm_shuffle_epi32(t, 0x44); // 0xe8470f5  pshufd xmm0,xmm0,0x44
              xmm0 = _mm_castsi128_ps(t); }
            r11 = 0; // 0xe8470fa  xor r11d,r11d
            do { // 0xe847100
                _mm_storeu_ps(reinterpret_cast<float*>(rdx + r11 * 8), xmm0); // 0xe847100  movdqu [rdx+r11*8],xmm0
                _mm_storeu_ps(reinterpret_cast<float*>(rdx + r11 * 8 + 0x10), xmm0); // 0xe847106  movdqu [rdx+r11*8+0x10],xmm0
                r11 = (r11 + 4) & 0xFFFFFFFFFFFFFFFFull; // 0xe84710d  add r11,4
            } while (r10 != r11); // 0xe847111  cmp r10,r11 ; 0xe847114 jne 0xE847100
            if (r9 == r10) { goto loc_e84712c; } // 0xe847116  cmp r9,r10 ; 0xe847119 je 0xE84712C
        }
        r8 = rdx; // 0xe8470d9  mov r8,rdx
        do { // 0xe847120
            *reinterpret_cast<uintptr_t*>(r8) = rcx; // 0xe847120  mov [r8],rcx
            r8 = (r8 + 8) & 0xFFFFFFFFFFFFFFFFull; // 0xe847123  add r8,8
        } while (r8 != rax); // 0xe847127  cmp r8,rax ; 0xe84712a jne 0xE847120
    }

loc_e84712c:                                                      // 0xe84712c (from 0xe847038,0xe84706c,0xe8470c3,0xe847119)
    rdi = ld(0x9F0); // 0xe84712c  mov rdi,[rbp+0x9F0]
    // ---- 0xe847133..0xe847287: bind pipeline, loop records, set root constants ----
    rax = *reinterpret_cast<uintptr_t*>(rdi + 0x3C964A0); // 0xe847133  mov rax,[rdi+0x3C964A0]
    if (rax == *reinterpret_cast<const uintptr_t*>(rdi + 0x3C964A8)) { // 0xe84713a  cmp rax,[rdi+0x3C964A8]
        goto loc_e847516; // 0xe847141  je 0xE847516
    }
    rdx = *reinterpret_cast<uintptr_t*>(rdi + 0x415E798); // 0xe847147  mov rdx,[rdi+0x415E798]
    rcx = ld(0x9E8); // 0xe84714e  mov rcx,[rbp+0x9E8]
    rax = *reinterpret_cast<uintptr_t*>(rcx); // 0xe847155  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0xC8); // 0xe847158  mov rax,[rax+0xC8]
    rax = guard(rax, rcx, rdx, 0, 0); // 0xe84715f  call qword ptr [0xF99FFA0]  (SetPipelineState)
    rsi = *reinterpret_cast<uintptr_t*>(rdi + 0x3C964A0); // 0xe847165  mov rsi,[rdi+0x3C964A0]
    rbx = *reinterpret_cast<uintptr_t*>(rdi + 0x3C964A8); // 0xe84716c  mov rbx,[rdi+0x3C964A8]
    if (rsi == rbx) { // 0xe847173  cmp rsi,rbx
        goto loc_e847516; // 0xe847176  je 0xE847516
    }
    rax = rdi + 0x3C964D0; // 0xe84717c  lea rax,[rdi+0x3C964D0]
    st(0x9E0, rax); // 0xe847183  mov [rbp+0x9E0],rax
    r13 = rbp + 0x50; // 0xe84718a  lea r13,[rbp+0x50]
    r15 = ld(0x9E8); // 0xe84718e  mov r15,[rbp+0x9E8]
    goto loc_e8471ee; // 0xe847195  jmp short 0xE8471EE

loc_e8471a0:                                                      // 0xe8471a0 (from 0xe8474a3,0xe8474ec)
    st(0x920, r12); // 0xe8471a0  mov [rbp+0x920],r12d
    st(0x924, 8); // 0xe8471a7  mov dword ptr [rbp+0x924],8
    st(0x928, r14); // 0xe8471b1  mov [rbp+0x928],r14d
    st(0x92C, 8); // 0xe8471b8  mov dword ptr [rbp+0x92C],8
    rdi = ld(0x9F0); // 0xe8471c2  mov rdi,[rbp+0x9F0]
    rcx = rdi; // 0xe8471c9  mov rcx,rdi
    rdx = r15; // 0xe8471cc  mov rdx,r15
    r8 = rbp + 0x920; // 0xe8471cf  lea r8,[rbp+0x920]
    r9 = 2; // 0xe8471d6  mov r9d,2
    sub_e8546c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), static_cast<int>(r9)); // 0xe8471dc  call 0xE8546C0
    rsi = (rsi + 8) & 0xFFFFFFFFFFFFFFFFull; // 0xe8471e1  add rsi,8
    if (rsi == rbx) { // 0xe8471e5  cmp rsi,rbx
        goto loc_e8474f1; // 0xe8471e8  je 0xE8474F1
    }

loc_e8471ee:                                                      // 0xe8471ee (from 0xe847195)
    rax = *reinterpret_cast<uint32_t*>(rsi + 4); // 0xe8471ee  mov eax,[rsi+4]
    rcx = static_cast<uint16_t>(*reinterpret_cast<const uint16_t*>(rsi)); // 0xe8471f1  movzx ecx,word ptr [rsi]
    st(0x8D0, rax); // 0xe8471f4  mov [rbp+0x8D0],eax
    st(0x850, rcx); // 0xe8471fa  mov [rbp+0x850],ecx
    rax = *reinterpret_cast<uintptr_t*>(r15); // 0xe847200  mov rax,[r15]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x118); // 0xe847203  mov rax,[rax+0x118]
    // 0xe84720a  mov dword ptr [rsp+0x20],0 (stack arg)
    rcx = r15; // 0xe847212  mov rcx,r15
    rdx = 0; // 0xe847215  xor edx,edx
    r8 = 1; // 0xe847217  mov r8d,1
    r9 = rbp + 0x850; // 0xe84721d  lea r9,[rbp+0x850]
    rax = guard6(rax, rcx, rdx, r8, r9, 0, 0); // 0xe847224  call qword ptr [0xF99FFA0]  (SetComputeRoot32BitConstant)
    rax = *reinterpret_cast<uintptr_t*>(r15); // 0xe84722a  mov rax,[r15]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x118); // 0xe84722d  mov rax,[rax+0x118]
    // 0xe847234  mov dword ptr [rsp+0x20],1 (stack arg)
    rcx = r15; // 0xe84723c  mov rcx,r15
    rdx = 0; // 0xe84723f  xor edx,edx
    r8 = 1; // 0xe847241  mov r8d,1
    r9 = rbp + 0x8D0; // 0xe847247  lea r9,[rbp+0x8D0]
    rax = guard6(rax, rcx, rdx, r8, r9, 1, 0); // 0xe84724e  call qword ptr [0xF99FFA0]  (SetComputeRoot32BitConstant)
    rax = *reinterpret_cast<uint32_t*>(rdi + 0x50); // 0xe847254  mov eax,[rdi+0x50]
    rax = rax & 1ull; // 0xe847257  and eax,1
    rax = rax * 0x260000; // 0xe84725a  imul rax,0x260000
    rax = (rax + ld(0x9E0)) & 0xFFFFFFFFFFFFFFFFull; // 0xe847261  add rax,[rbp+0x9E0]
    rcx = ld(0x850); // 0xe847268  mov ecx,[rbp+0x850]
    rcx = rcx * 0x98; // 0xe84726e  imul rcx,0x98
    rdi = static_cast<uint16_t>(*reinterpret_cast<const uint16_t*>(rcx + rax + 0x6C)); // 0xe847275  movzx edi,word ptr [rcx+rax+0x6C]
    r14 = static_cast<uint16_t>(*reinterpret_cast<const uint16_t*>(rcx + rax + 0x6E)); // 0xe84727a  movzx r14d,word ptr [rcx+rax+0x6E]
    if (rdi > 0xFFF) { // 0xe847280  cmp rdi,0xFFF
        goto loc_e847330; // 0xe847287  ja 0xE847330  (0xe84728d begins chunk 5)
    }
    // __CONT__
    goto chunk_c04_done;

// ---- chunk-exit handoff labels (targets outside [0xe845b0c,0xe84728d)) ----
loc_e845aff:   // 0xe845aff (chunk 3) -- frame id mismatch, re-enter loop_1
loc_e845ac0:   // 0xe845ac0 (chunk 3) -- per-record continue
loc_e847330:   // 0xe847330 (chunk 5) -- record >= 0xFFF, continue in loop_3
loc_e847516:   // 0xe847516 (chunk 5) -- records exhausted, continue in loop_3
loc_e8474f1:   // 0xe8474f1 (chunk 5) -- record loop done, continue in loop_3
loc_cold:      // 0xe84adf2/0xe84adf7/0xe84ae04/0xe84ae11 (chunk 7) -- cold/alloc-fail path
chunk_c04_done:
    // write live registers and stack slots back to the chunk state for the next chunk
    s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi;
    s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13;
    s.r14 = r14; s.r15 = r15; s.rbp = rbp;
    s.r13_arg1 = r13;
    s.r15_base = r15;
    return;
}

} // namespace d3d12
} // namespace native