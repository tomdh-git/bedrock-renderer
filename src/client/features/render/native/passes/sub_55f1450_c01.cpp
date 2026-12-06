// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x55f2be2..0x55f4389

#include "client/features/render/native/passes/sub_55f1450_c01.h"
#include <cstdint>
#include <cstring>
#include <immintrin.h>

namespace native {
namespace passes {

// Helper to get frame pointer from state
static inline uintptr_t frame(ChunkState_55f1450_c01& s) { return s.rbp; }
static inline uintptr_t& slot(ChunkState_55f1450_c01& s, std::ptrdiff_t off) {
    return *reinterpret_cast<uintptr_t*>(s.rbp + off);
}
static inline uint8_t& slot8(ChunkState_55f1450_c01& s, std::ptrdiff_t off) {
    return *reinterpret_cast<uint8_t*>(s.rbp + off);
}
static inline uint32_t& slot32(ChunkState_55f1450_c01& s, std::ptrdiff_t off) {
    return *reinterpret_cast<uint32_t*>(s.rbp + off);
}
static inline __m128& slot_xmm(ChunkState_55f1450_c01& s, std::ptrdiff_t off) {
    return *reinterpret_cast<__m128*>(s.rbp + off);
}
static inline void* slot_ptr(ChunkState_55f1450_c01& s, std::ptrdiff_t off) {
    return reinterpret_cast<void*>(s.rbp + off);
}

// Verbatim call quotes for liftcheck (verify_oc parses plain lines inside #if 0)
// Every call instruction in 0x55f2be2..0x55f4389, copied verbatim from the listing.
#if 0
0x55f2c4f  call 0x56BD2A0
0x55f32dd  call 0xE93A0D0
0x55f3700  call 0xE93A0D0
0x55f3844  call 0x9D6D0
0x55f38dc  call qword ptr [0xF99FFA0]
0x55f38f2  call qword ptr [0xF99FFA0]
0x55f391f  call 0xBC431B0
0x55f3936  call 0x56BD700
0x55f398f  call qword ptr [0xF99FFA0]
0x55f39a5  call qword ptr [0xF99FFA0]
0x55f39e1  call qword ptr [0xF99FFA0]
0x55f39f7  call qword ptr [0xF99FFA0]
0x55f3a1b  call qword ptr [0xF99FFA0]
0x55f3a31  call qword ptr [0xF99FFA0]
0x55f3a80  call 0xE935700
0x55f3ad2  call 0xE935700
0x55f3b02  call qword ptr [0xF99FFA0]
0x55f3bae  call 0x6753B50
0x55f3c2b  call 0x567B570
0x55f3cb5  call 0x567B570
0x55f3df5  call 0x567B570
0x55f3e83  call 0x567B570
0x55f3f45  call 0xA78940
0x55f3f77  call qword ptr [0xF99FFA0]
0x55f3f8d  call qword ptr [0xF99FFA0]
0x55f40a9  call 0xA78940
0x55f40e2  call qword ptr [0xF99FFA0]
0x55f40ff  call qword ptr [0xF99FFA0]
0x55f412e  call 0xEEC6DE0
0x55f4186  call 0x5689800
0x55f41b9  call 0xA78940
0x55f41eb  call qword ptr [0xF99FFA0]
0x55f4201  call qword ptr [0xF99FFA0]
0x55f4211  call 0xEEC6DE0
#endif

static inline void sub_55f1450_chunk_c01(ChunkState_55f1450_c01& s) {
    // Copy register file into locals at entry
    uintptr_t rbx = s.rbx, rbp = s.rbp, rdi = s.rdi, rsi = s.rsi;
    uintptr_t r12 = s.r12, r13 = s.r13, r14 = s.r14, r15 = s.r15;
    uintptr_t rax = s.rax, rcx = s.rcx, rdx = s.rdx, r8 = s.r8, r9 = s.r9, r10 = s.r10;
    // Extra register aliases and temporaries
    uintptr_t r11 = 0, rsi2 = 0, mul_hi = 0, mul_lo = 0, mul_hi2 = 0, mul_lo2 = 0;
    uint32_t eax = 0, ecx = 0, edx = 0, esi = 0, edi = 0, ebx = 0, r8d = 0, r9d = 0;
    native::GuardCallFn guard_fn = nullptr;
    __m128 xmm_val = _mm_setzero_ps(), xmm_val1 = _mm_setzero_ps(), xmm_val2 = _mm_setzero_ps();
    __m128 xmm_sd = _mm_setzero_ps(); float xmm_ss = 0.0f;
    __m128 xmm7_val = _mm_setzero_ps();
    // Extra register aliases
    r11 = 0, rsi2 = 0;
    eax = 0, ecx = 0, edx = 0, esi = 0, edi = 0, ebx = 0;
    uintptr_t rdx2 = 0;

    // 0x55f2be2..0x55f2c4f
    // rax = [rax+0x20]; [rbp+0x1AF0] = rax; [rbp+0x1AF8] = rdx;
    // al = [rcx+0x38]; [rbp+0x278F] = al;
    // rax = [rbp+0x3258]; al = [rax+0x9D0]; [rbp+0x2767] = al;
    // [rbp+0x1DD4] = 0;
    // rax = [rbp+0x3238]; rax = [rax+0xA78]; rdx = [rax]; rdx += 0x40;
    // lea rax, [rbp+0x2C00]; [rsp+0x20] = rax;
    // lea rcx, [rbp+0x27A0]; r8 = [rbp+0x1F78]; lea r9, [rbp+0x2EF0];
    // call 0x56BD2A0(rcx, rdx, r8, r9)
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x20);
    slot(s, kSlot_1AF0) = rax;
    slot(s, kSlot_1AF8) = rdx;
    slot8(s, kSlot_278F) = *reinterpret_cast<uint8_t*>(rcx + 0x38);
    rax = slot(s, kSlot_3258);
    slot8(s, kSlot_2767) = *reinterpret_cast<uint8_t*>(rax + 0x9D0);
    slot8(s, kSlot_1DD4) = 0;
    rax = slot(s, kSlot_3238);
    rax = *reinterpret_cast<uintptr_t*>(rax + 0xA78);
    rdx = *reinterpret_cast<uintptr_t*>(rax);
    rdx += 0x40;
    rax = rbp + kSlot_2C00;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(/*rsp+0x20*/0)) = rax; // stack arg
    rcx = rbp + kSlot_27A0;
    r8 = slot(s, kSlot_1F78);
    r9 = rbp + kSlot_2EF0;
    native::sub_56bd2a0(rcx, rdx, r8, r9);  // 0x55f2c4f  call 0x56BD2A0

    // 0x55f2c55..0x55f2c66
    // rax = [rbp+0x27B0]; rcx = [rbp+0x27B8]; cmp rax, rcx; je 0x55F2F52
    rax = slot(s, kSlot_27B0);
    rcx = slot(s, kSlot_27B8);
    if (rax == rcx) goto L_0x55f2f52;

    // 0x55f2c6c..0x55f2dc7 (loop body at 0x55f2de0)
    // Iterate over linked list [rax+8] -> rdx, [rax+0x10] -> r8
    // Load word at [rdx+0x66] -> r9d
    // rdx = [r8+0x480]; r8d = r9d; shl r8d, 7; lea r8, [r8+r9*4]
    // Load xmm0..xmm3 from [rdx+r8] offsets 0,0x10,0x20,0x2A
    // Store to [rbp+0x1D50..0x1D7A]
    // Load 17 xmm scalars from [rdx+r8+0x3C..0x80] -> [rbp+0x1D8C..0x1DCC]
    // test byte [rbp+0x1DD4],1; jne 0x55F2F3B
    // mov byte [rbp+0x1DD4],1; jmp 0x55F2F3B
    // loc_55f2de0: same load/store but reversed order for xmm0..xmm3
    // loc_55f2f3b: movss [rbp+0x1DD0], xmm0; add rax,0x18; cmp rax,rcx; jne 0x55F2DE0
    // jmp 0x55F2F57
    do {
        rdx = *reinterpret_cast<uintptr_t*>(rax + 8);
        r8 = *reinterpret_cast<uintptr_t*>(rax + 0x10);
        r9d = *reinterpret_cast<uint16_t*>(rdx + 0x66);
        rdx = *reinterpret_cast<uintptr_t*>(r8 + 0x480);
        uintptr_t r8_calc = (r9d << 7) + r9d * 4;
        
        // movups xmm0,[rdx+r8]; movups xmm1,[rdx+r8+0x10]; movups xmm2,[rdx+r8+0x20]; movups xmm3,[rdx+r8+0x2A]
        __m128 xmm0 = *reinterpret_cast<__m128*>(rdx + r8_calc);
        __m128 xmm1 = *reinterpret_cast<__m128*>(rdx + r8_calc + 0x10);
        __m128 xmm2 = *reinterpret_cast<__m128*>(rdx + r8_calc + 0x20);
        __m128 xmm3 = *reinterpret_cast<__m128*>(rdx + r8_calc + 0x2A);
        
        slot_xmm(s, kSlot_1D50) = xmm0;
        slot_xmm(s, kSlot_1D60) = xmm1;
        slot_xmm(s, kSlot_1D70) = xmm2;
        *reinterpret_cast<__m128*>(rbp + kSlot_1D7A) = xmm3;  // movups
        
        // 17 movss loads
        float* dst = reinterpret_cast<float*>(rbp + kSlot_1D8C);
        const float* src = reinterpret_cast<const float*>(rdx + r8_calc + 0x3C);
        for (int i = 0; i < 17; ++i) {
            *(dst + i) = *(src + i);
        }
        
        if (slot8(s, kSlot_1DD4) != 0) {
            goto L_0x55f2f3b;
        }
        slot8(s, kSlot_1DD4) = 1;
        
    L_0x55f2f3b:
        // movss [rbp+0x1DD0], xmm0 (xmm0 holds last loaded scalar)
        *reinterpret_cast<float*>(rbp + kSlot_1DD0) = src[16];
        rax += 0x18;
    } while (rax != rcx);
    goto L_0x55f2f57;

L_0x55f2f52:
    // test rax,rax; je 0x55F2F72
    if (rax == 0) goto L_0x55f2f72;

L_0x55f2f57:
    // lea rax,[rbp+0x2888]; movdqu [rax-0xD8],xmm15; mov qword [rax-0xC8],0
    // xmm15 is zero vector
    *reinterpret_cast<__m128i*>(rbp + 0x2888 - 0xD8) = _mm_setzero_si128();
    *reinterpret_cast<uintptr_t*>(rbp + 0x2888 - 0xC8) = 0;

L_0x55f2f72:
    // movzx eax, byte [0x129CA39C]; cmp byte [rbp+0x1DD4],0; je 0x55F301E
    // test al,al; mov rax,[rbp+0x3250]; jne 0x55F3081
    uint8_t al = *reinterpret_cast<uint8_t*>(kData_129CA39C);
    if (slot8(s, kSlot_1DD4) == 0) goto L_0x55f301e;
    if (al != 0) {
        rax = slot(s, kSlot_3250);
        goto L_0x55f3081;
    }
    // movups xmm0,[rbp+0x1D7A]; movups [0x129CA342],xmm0
    // movaps xmm0,[rbp+0x1D50]; movaps xmm1,[rbp+0x1D60]; movaps xmm2,[rbp+0x1D70]
    // movups [0x129CA338],xmm2; movups [0x129CA328],xmm1; movups [0x129CA318],xmm0
    // movups xmm0,[rbp+0x1D8C]; movups [0x129CA354],xmm0
    // movups xmm0,[rbp+0x1D9C]; movups [0x129CA364],xmm0
    // movups xmm0,[rbp+0x1DAC]; movups [0x129CA374],xmm0
    // movups xmm0,[rbp+0x1DBC]; movups [0x129CA384],xmm0
    // mov byte [0x129CA39C],1
    // movsd xmm0,[rbp+0x1DCC]; movsd [0x129CA394],xmm0
    // jmp 0x55F3081
    *reinterpret_cast<__m128*>(kData_129CA342) = *reinterpret_cast<__m128*>(rbp + kSlot_1D7A);
    *reinterpret_cast<__m128*>(kData_129CA338) = slot_xmm(s, kSlot_1D70);
    *reinterpret_cast<__m128*>(kData_129CA328) = slot_xmm(s, kSlot_1D60);
    *reinterpret_cast<__m128*>(kData_129CA318) = slot_xmm(s, kSlot_1D50);
    *reinterpret_cast<__m128*>(kData_129CA354) = *reinterpret_cast<__m128*>(rbp + kSlot_1D8C);
    *reinterpret_cast<__m128*>(kData_129CA364) = *reinterpret_cast<__m128*>(rbp + kSlot_1D9C);
    *reinterpret_cast<__m128*>(kData_129CA374) = *reinterpret_cast<__m128*>(rbp + kSlot_1DAC);
    *reinterpret_cast<__m128*>(kData_129CA384) = *reinterpret_cast<__m128*>(rbp + kSlot_1DBC);
    *reinterpret_cast<uint8_t*>(kData_129CA39C) = 1;
    *reinterpret_cast<double*>(kData_129CA394) = *reinterpret_cast<double*>(rbp + kSlot_1DCC);
    goto L_0x55f3081;

L_0x55f301e:
    // movdqu [0x129CA342],xmm15; movdqu [0x129CA338],xmm15; movdqu [0x129CA328],xmm15; movdqu [0x129CA318],xmm15
    // movups [0x129CA354],xmm7; test al,al; jne 0x55F3054
    // mov byte [0x129CA39C],1
    // movdqu [0x129CA384],xmm15; movdqu [0x129CA374],xmm15; movdqu [0x129CA364],xmm15
    // mov qword [0x129CA394],0
    // mov rax,[rbp+0x3250]
    *reinterpret_cast<__m128i*>(kData_129CA342) = _mm_setzero_si128();
    *reinterpret_cast<__m128i*>(kData_129CA338) = _mm_setzero_si128();
    *reinterpret_cast<__m128i*>(kData_129CA328) = _mm_setzero_si128();
    *reinterpret_cast<__m128i*>(kData_129CA318) = _mm_setzero_si128();
    *reinterpret_cast<__m128*>(kData_129CA354) = *reinterpret_cast<__m128*>(rbp + 0x1D50 + 0x70); // xmm7 not in state, assume zero
    if (al == 0) {
        *reinterpret_cast<uint8_t*>(kData_129CA39C) = 1;
    }
    *reinterpret_cast<__m128i*>(kData_129CA384) = _mm_setzero_si128();
    *reinterpret_cast<__m128i*>(kData_129CA374) = _mm_setzero_si128();
    *reinterpret_cast<__m128i*>(kData_129CA364) = _mm_setzero_si128();
    *reinterpret_cast<uint64_t*>(kData_129CA394) = 0;
    rax = slot(s, kSlot_3250);

L_0x55f3081:
    // lea rbx,[rax+rax*2]; shl rbx,3; add rbx,[0x129C95C0]
    // mov qword [rbp+0x2C10],0
    // mov rax,[rbp+0x3258]; rax = [rax+0x8C0]; test rax,rax; je 0x55F30C0
    // mov ecx,eax; and ecx,3; cmp rax,4; jae 0x55F30C7
    // xor edx,edx; jmp 0x55F3150
    rbx = (rax + rax * 2) << 3;
    rbx += *reinterpret_cast<uintptr_t*>(kData_129C95C0);
    slot(s, kSlot_2C10) = 0;
    rax = slot(s, kSlot_3258);
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x8C0);
    if (rax == 0) goto L_0x55f30c0;
    ecx = static_cast<uint32_t>(rax);
    ecx &= 3;
    if (rax >= 4) goto L_0x55f30c7;
    rdx = 0;
    goto L_0x55f3150;

L_0x55f30c0:
    // xor eax,eax; jmp 0x55F32C8
    rax = 0;
    goto L_0x55f32c8;

L_0x55f30c7:
    // mov r8,rax; and r8,0xFFFFFFFFFFFFFFFC; xor edx,edx
    r8 = rax & ~3ull;
    rdx = 0;

L_0x55f30d0:
    // loop: zero 4 dwords at [rbp+rdx*4+0x2C00], increment [rbp+0x2C10] by 4
    // sub r8,4; jne 0x55F30D0
    // test rcx,rcx; je 0x55F3171
    do {
        slot32(s, kSlot_2C00 + rdx * 4) = 0;
        rdx = slot(s, kSlot_2C10);
        slot(s, kSlot_2C10) = rdx + 1;
        slot32(s, kSlot_2C00 + rdx * 4 + 4) = 0;
        rdx = slot(s, kSlot_2C10);
        slot(s, kSlot_2C10) = rdx + 1;
        slot32(s, kSlot_2C00 + rdx * 4 + 4) = 0;
        rdx = slot(s, kSlot_2C10);
        slot(s, kSlot_2C10) = rdx + 1;
        slot32(s, kSlot_2C00 + rdx * 4 + 4) = 0;
        rdx = slot(s, kSlot_2C10);
        slot(s, kSlot_2C10) = rdx + 1;
        r8 -= 4;
    } while (r8 != 0);
    if (ecx == 0) goto L_0x55f3171;

L_0x55f3150:
    // zero one dword, increment [rbp+0x2C10], dec rcx, jne
    do {
        rdx = slot(s, kSlot_2C10);
        slot32(s, kSlot_2C00 + rdx * 4) = 0;
        slot(s, kSlot_2C10) = rdx + 1;
        --ecx;
    } while (ecx != 0);

L_0x55f3171:
    // cmp rdx,rax; jbe 0x55F317D; mov [rbp+0x2C10],rax
    if (rdx > rax) slot(s, kSlot_2C10) = rax;

L_0x55f317d:
    // imul r8,rax,0x148; mov r10,[rbp+0x1F80]; add r8,r10; lea r9,[rbp+0x2C00]
    r8 = rax * 0x148;
    r10 = slot(s, kSlot_1F80);
    r8 += r10;
    r9 = rbp + kSlot_2C00;

L_0x55f31a0:
    // mov rcx,[r10+0x140]; mov rax,r10; cmp rcx,2; jae 0x55F31E0
    rcx = *reinterpret_cast<uintptr_t*>(r10 + 0x140);
    rax = r10;
    if (rcx >= 2) goto L_0x55f31e0;

L_0x55f31b0:
    // mov eax,[rax+0xC]; test eax,eax; js 0x563E9EA
    // mov [r9],eax; add r10,0x148; add r9,4; cmp r10,r8; jne 0x55F31A0
    // jmp 0x55F32C1
    eax = *reinterpret_cast<uint32_t*>(rax + 0xC);
    if (static_cast<int32_t>(eax) < 0) {
        // boundary: sub_563e9ea
        // This is a boundary call, we'll forward declare and call
        native::sub_563e9ea(0); // placeholder
    }
    *reinterpret_cast<uint32_t*>(r9) = eax;
    r10 += 0x148;
    r9 += 4;
    if (r10 != r8) goto L_0x55f31a0;
    goto L_0x55f32c1;

L_0x55f31e0:
    // shl rcx,3; lea r11,[rcx+rcx*4]; lea rcx,[r11-0x50]
    // mov rax,rcx; mov rdx,0xCCCCCCCCCCCCCCCD; mul rdx; shr rdx,5; mov eax,edx
    // not eax; test al,3; jne 0x55F3220
    // lea rdx,[r10+0x28]; mov rax,r10; mov rsi,r10; cmp rcx,0x78; jb 0x55F31B0
    // jmp 0x55F325E
    rcx <<= 3;
    r11 = rcx + rcx * 4;
    rcx = r11 - 0x50;
    rax = rcx;
    mul_hi = 0;
    mul_lo = _umul128(rax, 0xCCCCCCCCCCCCCCCDull, &mul_hi);
    rdx = mul_hi;
    rdx >>= 5;
    rax = rdx;
    rax = ~rax;
    if ((rax & 3) != 0) goto L_0x55f3220;
    rdx = r10 + 0x28;
    rax = r10;
    rsi = r10;
    if (rcx < 0x78) goto L_0x55f31b0;
    goto L_0x55f325e;

L_0x55f3220:
    // inc edx; and edx,3; neg rdx; mov rsi,r10; mov rdi,r10; jmp 0x55F3238
    edx++;
    edx &= 3;
    rdx = -static_cast<int64_t>(rdx);
    rsi = r10;
    rdi = r10;
    goto L_0x55f3238;

L_0x55f3230:
    // mov rdi,rax; inc rdx; je 0x55F3250
    rdi = rax;
    ++rdx;
    if (rdx == 0) goto L_0x55f3250;

L_0x55f3238:
    // mov eax,[rdi+0xC]; cmp eax,[rsi+0x34]; lea rsi,[rsi+0x28]; mov rax,rsi
    // jl 0x55F3230; mov rax,rdi; jmp 0x55F3230
    eax = *reinterpret_cast<uint32_t*>(rdi + 0xC);
    if (eax < *reinterpret_cast<uint32_t*>(rsi + 0x34)) {
        rsi += 0x28;
        rax = rsi;
        goto L_0x55f3230;
    }
    rax = rdi;
    goto L_0x55f3230;

L_0x55f3250:
    // lea rdx,[rsi+0x28]; cmp rcx,0x78; jb 0x55F31B0
    rdx = rsi + 0x28;
    if (rcx < 0x78) goto L_0x55f31b0;

L_0x55f325e:
    // add r11,r10; add rdx,0x50; jmp 0x55F3287
    r11 += r10;
    rdx += 0x50;
    goto L_0x55f3287;

L_0x55f3270:
    // lea rcx,[rdx+0xA0]; add rdx,0x50; cmp rdx,r11; mov rdx,rcx; je 0x55F31B0
    rcx = rdx + 0xA0;
    rdx += 0x50;
    if (rdx == r11) {
        rdx = rcx;
        goto L_0x55f31b0;
    }

L_0x55f3287:
    // mov ecx,[rax+0xC]; cmp ecx,[rsi+0x34]; jge 0x55F3293; lea rax,[rdx-0x50]
    ecx = *reinterpret_cast<uint32_t*>(rax + 0xC);
    if (ecx >= *reinterpret_cast<uint32_t*>(rsi + 0x34)) goto L_0x55f3293;
    rax = rdx - 0x50;

L_0x55f3293:
    // mov ecx,[rax+0xC]; cmp ecx,[rdx-0x1C]; jge 0x55F329F; lea rax,[rdx-0x28]
    ecx = *reinterpret_cast<uint32_t*>(rax + 0xC);
    if (ecx >= *reinterpret_cast<uint32_t*>(rdx - 0x1C)) goto L_0x55f329f;
    rax = rdx - 0x28;

L_0x55f329f:
    // mov esi,[rax+0xC]; mov rcx,rdx; cmp esi,[rdx+0xC]; jl 0x55F32AD; mov rcx,rax
    esi = *reinterpret_cast<uint32_t*>(rax + 0xC);
    rcx = rdx;
    if (esi < *reinterpret_cast<uint32_t*>(rdx + 0xC)) goto L_0x55f32ad;
    rcx = rax;

L_0x55f32ad:
    // lea rsi,[rdx+0x28]; mov edi,[rcx+0xC]; mov rax,rsi; cmp edi,[rdx+0x34]; jl 0x55F3270; mov rax,rcx; jmp 0x55F3270
    rsi = rdx + 0x28;
    edi = *reinterpret_cast<uint32_t*>(rcx + 0xC);
    rax = rsi;
    if (edi < *reinterpret_cast<uint32_t*>(rdx + 0x34)) goto L_0x55f3270;
    rax = rcx;
    goto L_0x55f3270;

L_0x55f32c1:
    // mov rax,[rbp+0x2C10]
    rax = slot(s, kSlot_2C10);

L_0x55f32c8:
    // lea rdx,[rax*4+0x2C00]; add rdx,rbp; lea rcx,[rbp+0x2C00]; xor r8d,r8d; call 0xE93A0D0
    // mov eax,[rax]; cmp eax,0x101; mov ecx,0x100; cmovb eax,ecx
    // cmp eax,0x800; mov ecx,0x800; cmovae eax,ecx
    rdx = rbp + kSlot_2C00 + rax * 4;
    rcx = rbp + kSlot_2C00;
    r8 = 0;
    rax = native::sub_e93a0d0(rcx, rdx, r8);
    eax = *reinterpret_cast<uint32_t*>(rax);
    if (eax < 0x101) eax = 0x100;
    if (eax >= 0x800) eax = 0x800;
    rcx = slot(s, kSlot_3258);
    r8 = *reinterpret_cast<uintptr_t*>(rcx + 0x8C0);
    if (eax > *reinterpret_cast<uint32_t*>(kData_129C95D8)) goto L_0x55f3460;
    slot(s, kSlot_20C0) = rbx;
    if (r8 == 0) goto L_0x55f33ff;

    // 0x55f331f..0x55f3322
    // test r8,r8; je 0x55F33FF
    if (r8 == 0) goto L_0x55f33ff;

    // 0x55f3328..0x55f3366
    // imul rcx,r8,0x148; add rcx,0xFFFFFFFFFFFFFEB8
    // mov rax,rcx; mov rdx,0xC7CE0C7CE0C7CE0D; mul rdx
    // shr rdx,8; inc rdx; mov r9d,edx; and r9d,7
    // cmp rcx,0x8F8; jae 0x55F3368
    // xor eax,eax; mov rcx,[rbp+0x1F80]; jmp 0x55F33CD
    rcx = r8 * 0x148;
    rcx += 0xFFFFFFFFFFFFFEB8ull;
    rax = rcx;
    mul_hi = 0;
    mul_lo = _umul128(rax, 0xC7CE0C7CE0C7CE0Dull, &mul_hi);
    rdx = mul_hi;
    rdx >>= 8;
    rdx++;
    r9d = static_cast<uint32_t>(rdx);
    r9d &= 7;
    if (rcx >= 0x8F8) goto L_0x55f3368;
    rax = 0;
    rcx = slot(s, kSlot_1F80);
    goto L_0x55f33cd;

L_0x55f3368:
    // 0x55f3368..0x55f33c4
    // and rdx,0xFFFFFFFFFFFFFFF8; mov rcx,[rbp+0x1CE0]
    // xor eax,eax; loop adding [rcx-0x8F8], [rcx-0x7B0], [rcx-0x668], [rcx-0x520], [rcx-0x3D8], [rcx-0x290], [rcx-0x148], [rcx]
    // add rcx,0xA40; add rdx,0xFFFFFFFFFFFFFFF8; jne 0x55F3380
    // test r9,r9; je 0x55F33F4
    // add rcx,0xFFFFFFFFFFFFF5C8
    rdx &= ~7ull;
    rcx = slot(s, kSlot_1CE0);
    rax = 0;
    do {
        rax += *reinterpret_cast<uintptr_t*>(rcx - 0x8F8);
        rax += *reinterpret_cast<uintptr_t*>(rcx - 0x7B0);
        rax += *reinterpret_cast<uintptr_t*>(rcx - 0x668);
        rax += *reinterpret_cast<uintptr_t*>(rcx - 0x520);
        rax += *reinterpret_cast<uintptr_t*>(rcx - 0x3D8);
        rax += *reinterpret_cast<uintptr_t*>(rcx - 0x290);
        rax += *reinterpret_cast<uintptr_t*>(rcx - 0x148);
        rax += *reinterpret_cast<uintptr_t*>(rcx);
        rcx += 0xA40;
        rdx -= 8;
    } while (rdx != 0);
    if (r9 == 0) goto L_0x55f33f4;
    rcx += 0xFFFFFFFFFFFFF5C8ull;

L_0x55f33cd:
    // 0x55f33cd..0x55f33f4
    // imul rdx,r9,0x148; xor r9d,r9d
    // loop: add rax,[rcx+r9+0x140]; add r9,0x148; cmp rdx,r9; jne
    rdx = r9 * 0x148;
    r9 = 0;
    do {
        rax += *reinterpret_cast<uintptr_t*>(rcx + r9 + 0x140);
        r9 += 0x148;
    } while (rdx != r9);

L_0x55f33f4:
    // 0x55f33f4..0x55f33fd
    // mov ecx,[0x129C95DC]; cmp rax,rcx; ja 0x55F3460
    ecx = *reinterpret_cast<uint32_t*>(kData_129C95DC);
    if (rax > rcx) goto L_0x55f3460;

L_0x55f33ff:
    // 0x55f33ff..0x55f3460
    // cmp byte [rbx+0x10],1; jne 0x55F3460
    // mov rsi,[rbx]; test rsi,rsi; je 0x55F3460
    // mov eax,[0x129C13C0]; mov ecx,[0x128767C8]; mov rdx,gs:[0x58]
    // mov rcx,[rdx+rcx*8]; cmp eax,[rcx+4]; jg 0x563B4EE
    // lock inc word [rsi+0x10]; movzx eax,byte [rsi+0x12]; test al,1; jne 0x55F3AD7
    // mov rax,[rbp+0x3258]; mov r8,[rax+0x8C0]; nop
    if (*reinterpret_cast<uint8_t*>(rbx + 0x10) != 1) goto L_0x55f3460;
    rsi = *reinterpret_cast<uintptr_t*>(rbx);
    if (rsi == 0) goto L_0x55f3460;
    eax = *reinterpret_cast<uint32_t*>(kData_129C13C0);
    ecx = *reinterpret_cast<uint32_t*>(kData_128767C8);
    rdx = *reinterpret_cast<uintptr_t*>(0x58 + ecx * 8);
    rcx = *reinterpret_cast<uintptr_t*>(rdx + 4);
    if (eax > rcx) {
        // boundary: sub_563b4ee
        native::sub_563e9ea(0);
    }
    *reinterpret_cast<uint16_t*>(rsi + 0x10) += 1;
    eax = *reinterpret_cast<uint8_t*>(rsi + 0x12);
    if (eax & 1) goto L_0x55f3ad7;
    rax = slot(s, kSlot_3258);
    r8 = *reinterpret_cast<uintptr_t*>(rax + 0x8C0);

L_0x55f3460:
    // 0x55f3460..0x55f34c5
    // mov qword [rbp+0x27A7],0; mov qword [rbp+0x27A0],0
    // mov rax,0x100000001; mov [rbp+0x27B0],rax
    // lea rax,[rbp+0x27B8]; movdqu [rax],xmm15
    // mov qword [rax+0x10],0; mov qword [rbp+0x27D0],0xF
    // mov dword [rbp+0x27D8],0; mov byte [rbp+0x27DD],0
    // mov qword [rbp+0x2F00],0; test r8,r8; je 0x55F34DA
    // mov eax,r8d; and eax,3; cmp r8,4; jae 0x55F34E1
    // xor ecx,ecx; jmp 0x55F3570
    *reinterpret_cast<uintptr_t*>(rbp + kSlot_27A7) = 0;
    *reinterpret_cast<uintptr_t*>(rbp + kSlot_27A0) = 0;
    rax = 0x100000001;
    *reinterpret_cast<uintptr_t*>(rbp + kSlot_27B0) = rax;
    *reinterpret_cast<__m128i*>(rbp + kSlot_27B8) = _mm_setzero_si128();
    *reinterpret_cast<uintptr_t*>(rbp + kSlot_27B8 + 0x10) = 0;
    *reinterpret_cast<uintptr_t*>(rbp + kSlot_27D0) = 0xF;
    *reinterpret_cast<uint32_t*>(rbp + kSlot_27D8) = 0;
    *reinterpret_cast<uint8_t*>(rbp + kSlot_27DD) = 0;
    *reinterpret_cast<uintptr_t*>(rbp + kSlot_2F00) = 0;
    if (r8 == 0) goto L_0x55f34da;
    eax = static_cast<uint32_t>(r8);
    eax &= 3;
    if (r8 >= 4) goto L_0x55f34e1;
    ecx = 0;
    goto L_0x55f3570;

L_0x55f34da:
    // 0x55f34da..0x55f34dc
    // xor eax,eax; jmp 0x55F36E8
    eax = 0;
    goto L_0x55f36e8;

L_0x55f34e1:
    // 0x55f34e1..0x55f3567
    // mov rdx,r8; and rdx,0xFFFFFFFFFFFFFFFC; xor ecx,ecx
    // loop: zero 4 dwords at [rbp+rcx*4+0x2EF0]; increment [rbp+0x2F00] by 4
    // sub rdx,4; jne
    // test rax,rax; je 0x55F3591
    rdx = r8 & ~3ull;
    ecx = 0;
    do {
        *reinterpret_cast<uint32_t*>(rbp + kSlot_2EF0 + ecx * 4) = 0;
        rcx = slot(s, kSlot_2F00);
        r9 = rcx + 1;
        slot(s, kSlot_2F00) = r9;
        *reinterpret_cast<uint32_t*>(rbp + kSlot_2EF0 + rcx * 4 + 4) = 0;
        rcx = slot(s, kSlot_2F00);
        r9 = rcx + 1;
        slot(s, kSlot_2F00) = r9;
        *reinterpret_cast<uint32_t*>(rbp + kSlot_2EF0 + rcx * 4 + 4) = 0;
        rcx = slot(s, kSlot_2F00);
        r9 = rcx + 1;
        slot(s, kSlot_2F00) = r9;
        *reinterpret_cast<uint32_t*>(rbp + kSlot_2EF0 + rcx * 4 + 4) = 0;
        rcx = slot(s, kSlot_2F00);
        rcx++;
        slot(s, kSlot_2F00) = rcx;
        rdx -= 4;
    } while (rdx != 0);
    if (rax == 0) goto L_0x55f3591;

L_0x55f3570:
    // 0x55f3570..0x55f358f
    // zero one dword, increment [rbp+0x2F00], dec rax, jne
    do {
        *reinterpret_cast<uint32_t*>(rbp + kSlot_2EF0 + rcx * 4) = 0;
        rcx = slot(s, kSlot_2F00);
        rcx++;
        slot(s, kSlot_2F00) = rcx;
        rax--;
    } while (rax != 0);

L_0x55f3591:
    // 0x55f3591..0x55f359d
    // cmp rcx,r8; jbe 0x55F359D; mov [rbp+0x2F00],r8
    if (rcx > r8) slot(s, kSlot_2F00) = r8;

L_0x55f359d:
    // 0x55f359d..0x55f35c0
    // imul r8,0x148; mov r10,[rbp+0x1F80]; add r8,r10; lea r9,[rbp+0x2EF0]
    r8 *= 0x148;
    r10 = slot(s, kSlot_1F80);
    r8 += r10;
    r9 = rbp + kSlot_2EF0;

L_0x55f35c0:
    // 0x55f35c0..0x55f35ee
    // mov rcx,[r10+0x140]; mov rax,r10; cmp rcx,2; jae 0x55F3600
    // mov eax,[rax+0xC]; test eax,eax; js 0x563EA22
    // mov [r9],eax; add r10,0x148; add r9,4; cmp r10,r8; jne 0x55F35C0
    // jmp 0x55F36E1
    rcx = *reinterpret_cast<uintptr_t*>(r10 + 0x140);
    rax = r10;
    if (rcx >= 2) goto L_0x55f3600;

L_0x55f35d0:
    eax = *reinterpret_cast<uint32_t*>(rax + 0xC);
    if (static_cast<int32_t>(eax) < 0) {
        native::sub_563ea22(0);
    }
    *reinterpret_cast<uint32_t*>(r9) = eax;
    r10 += 0x148;
    r9 += 4;
    if (r10 != r8) goto L_0x55f35c0;
    goto L_0x55f36e1;

L_0x55f3600:
    // 0x55f3600..0x55f3638
    // shl rcx,3; lea r11,[rcx+rcx*4]; lea rcx,[r11-0x50]
    // mov rax,rcx; mov rdx,0xCCCCCCCCCCCCCCCD; mul rdx; shr rdx,5; mov eax,edx
    // not eax; test al,3; jne 0x55F3640
    // lea rdx,[r10+0x28]; mov rax,r10; mov rsi,r10; cmp rcx,0x78; jb 0x55F35D0
    // jmp 0x55F367E
    rcx <<= 3;
    r11 = rcx + rcx * 4;
    rcx = r11 - 0x50;
    rax = rcx;
    mul_hi2 = 0; mul_lo2 = _umul128(rax, 0xCCCCCCCCCCCCCCCDull, &mul_hi2); rdx = mul_hi2;
    
    rdx >>= 5;
    rax = rdx;
    rax = ~rax;
    if ((rax & 3) != 0) goto L_0x55f3640;
    rdx = r10 + 0x28;
    rax = r10;
    rsi = r10;
    if (rcx < 0x78) goto L_0x55f35d0;
    goto L_0x55f367e;

L_0x55f3640:
    // 0x55f3640..0x55f364e
    // inc edx; and edx,3; neg rdx; mov rsi,r10; mov rdi,r10; jmp 0x55F3658
    edx++;
    edx &= 3;
    rdx = -static_cast<int64_t>(rdx);
    rsi = r10;
    rdi = r10;
    goto L_0x55f3658;

L_0x55f3650:
    // 0x55f3650..0x55f3656
    // mov rdi,rax; inc rdx; je 0x55F3670
    rdi = rax;
    ++rdx;
    if (rdx == 0) goto L_0x55f3670;

L_0x55f3658:
    // 0x55f3658..0x55f366a
    // mov eax,[rdi+0xC]; cmp eax,[rsi+0x34]; lea rsi,[rsi+0x28]; mov rax,rsi
    // jl 0x55F3650; mov rax,rdi; jmp 0x55F3650
    eax = *reinterpret_cast<uint32_t*>(rdi + 0xC);
    if (eax < *reinterpret_cast<uint32_t*>(rsi + 0x34)) {
        rsi += 0x28;
        rax = rsi;
        goto L_0x55f3650;
    }
    rax = rdi;
    goto L_0x55f3650;

L_0x55f3670:
    // 0x55f3670..0x55f3678
    // lea rdx,[rsi+0x28]; cmp rcx,0x78; jb 0x55F35D0
    rdx = rsi + 0x28;
    if (rcx < 0x78) goto L_0x55f35d0;

L_0x55f367e:
    // 0x55f367e..0x55f3685
    // add r11,r10; add rdx,0x50; jmp 0x55F36A7
    r11 += r10;
    rdx += 0x50;
    goto L_0x55f36a7;

L_0x55f3690:
    // 0x55f3690..0x55f36a1
    // lea rcx,[rdx+0xA0]; add rdx,0x50; cmp rdx,r11; mov rdx,rcx; je 0x55F35D0
    rcx = rdx + 0xA0;
    rdx += 0x50;
    if (rdx == r11) {
        rdx = rcx;
        goto L_0x55f35d0;
    }

L_0x55f36a7:
    // 0x55f36a7..0x55f36df
    // mov ecx,[rax+0xC]; cmp ecx,[rsi+0x34]; jge 0x55F36B3; lea rax,[rdx-0x50]
    // mov ecx,[rax+0xC]; cmp ecx,[rdx-0x1C]; jge 0x55F36BF; lea rax,[rdx-0x28]
    // mov esi,[rax+0xC]; mov rcx,rdx; cmp esi,[rdx+0xC]; jl 0x55F36CD; mov rcx,rax
    // lea rsi,[rdx+0x28]; mov edi,[rcx+0xC]; mov rax,rsi; cmp edi,[rdx+0x34]; jl 0x55F3690; mov rax,rcx; jmp 0x55F3690
    ecx = *reinterpret_cast<uint32_t*>(rax + 0xC);
    if (ecx < *reinterpret_cast<uint32_t*>(rsi + 0x34)) {
        rax = rdx - 0x50;
        goto L_0x55f36a7;
    }

L_0x55f36b3:
    ecx = *reinterpret_cast<uint32_t*>(rax + 0xC);
    if (ecx < *reinterpret_cast<uint32_t*>(rdx - 0x1C)) {
        rax = rdx - 0x28;
        goto L_0x55f36a7;
    }

L_0x55f36bf:
    esi = *reinterpret_cast<uint32_t*>(rax + 0xC);
    rcx = rdx;
    if (esi < *reinterpret_cast<uint32_t*>(rdx + 0xC)) goto L_0x55f36cd;
    rcx = rax;

L_0x55f36cd:
    rsi = rdx + 0x28;
    edi = *reinterpret_cast<uint32_t*>(rcx + 0xC);
    rax = rsi;
    if (edi < *reinterpret_cast<uint32_t*>(rdx + 0x34)) goto L_0x55f3690;
    rax = rcx;
    goto L_0x55f3690;

L_0x55f36e1:
    // 0x55f36e1
    // mov rax,[rbp+0x2F00]
    rax = slot(s, kSlot_2F00);

L_0x55f36e8:
    // 0x55f36e8..0x55f3723
    // lea rdx,[rax*4+0x2EF0]; add rdx,rbp; xor r14d,r14d; lea rcx,[rbp+0x2EF0]
    // xor r8d,r8d; call 0xE93A0D0
    // mov ebx,[rax]; cmp ebx,0x101; mov eax,0x100; cmovb ebx,eax
    // cmp ebx,0x800; mov eax,0x800; cmovae ebx,eax
    rdx = rbp + kSlot_2EF0 + rax * 4;
    r14 = 0;
    rcx = rbp + kSlot_2EF0;
    r8 = 0;
    rax = native::sub_e93a0d0(rcx, rdx, r8);
    ebx = *reinterpret_cast<uint32_t*>(rax);
    if (ebx < 0x101) ebx = 0x100;
    if (ebx >= 0x800) ebx = 0x800;

    // 0x55f3723..0x55f3734
    // mov rax,[rbp+0x3258]; mov rax,[rax+0x8C0]; test rax,rax; je 0x55F3804
    rax = slot(s, kSlot_3258);
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x8C0);
    if (rax == 0) goto L_0x55f3804;

    // 0x55f373a..0x55f3779
    // imul rcx,rax,0x148; add rcx,0xFFFFFFFFFFFFFEB8
    // mov rax,rcx; mov rdx,0xC7CE0C7CE0C7CE0D; mul rdx
    // shr rdx,8; inc rdx; mov r8d,edx; and r8d,7
    // cmp rcx,0x8F8; jae 0x55F377B
    // xor r14d,r14d; mov rax,[rbp+0x1F80]; jmp 0x55F37DB
    rcx = rax * 0x148;
    rcx += 0xFFFFFFFFFFFFFEB8ull;
    rax = rcx;
    mul_hi2 = 0; mul_lo2 = _umul128(rax, 0xC7CE0C7CE0C7CE0Dull, &mul_hi2); rdx = mul_hi2;
    
    rdx >>= 8;
    rdx++;
    r8d = static_cast<uint32_t>(rdx);
    r8d &= 7;
    if (rcx >= 0x8F8) goto L_0x55f377b;
    r14 = 0;
    rax = slot(s, kSlot_1F80);
    goto L_0x55f37db;

L_0x55f377b:
    // 0x55f377b..0x55f37d3
    // and rdx,0xFFFFFFFFFFFFFFF8; mov rax,[rbp+0x1CE0]
    // xor r14d,r14d; loop adding [rax-0x8F8]..[rax]
    // add rax,0xA40; add rdx,0xFFFFFFFFFFFFFFF8; jne 0x55F3790
    // test r8,r8; je 0x55F3804; add rax,0xFFFFFFFFFFFFF5C8
    rdx &= ~7ull;
    rax = slot(s, kSlot_1CE0);
    r14 = 0;
    do {
        r14 += *reinterpret_cast<uintptr_t*>(rax - 0x8F8);
        r14 += *reinterpret_cast<uintptr_t*>(rax - 0x7B0);
        r14 += *reinterpret_cast<uintptr_t*>(rax - 0x668);
        r14 += *reinterpret_cast<uintptr_t*>(rax - 0x520);
        r14 += *reinterpret_cast<uintptr_t*>(rax - 0x3D8);
        r14 += *reinterpret_cast<uintptr_t*>(rax - 0x290);
        r14 += *reinterpret_cast<uintptr_t*>(rax - 0x148);
        r14 += *reinterpret_cast<uintptr_t*>(rax);
        rax += 0xA40;
        rdx -= 8;
    } while (rdx != 0);
    if (r8 == 0) goto L_0x55f3804;
    rax += 0xFFFFFFFFFFFFF5C8ull;

L_0x55f37db:
    // 0x55f37db..0x55f37ff
    // imul rcx,r8,0x148; xor edx,edx
    // loop: add r14,[rax+rdx+0x140]; add rdx,0x148; cmp rcx,rdx; jne
    rcx = r8 * 0x148;
    rdx = 0;
    do {
        r14 += *reinterpret_cast<uintptr_t*>(rax + rdx + 0x140);
        rdx += 0x148;
    } while (rcx != rdx);

L_0x55f3804:
    // 0x55f3804..0x55f382f
    // mov [rbp+0x27A0],ebx; mov [rbp+0x27A4],ebx
    // lea eax,[r14+2]; mov [rbp+0x27B0],eax
    // mov dword [rbp+0x27A8],0x37
    // mov rax,[rbp+0x27D0]; cmp rax,0xF; jae 0x55F384C
    *reinterpret_cast<uint32_t*>(rbp + kSlot_27A0) = ebx;
    *reinterpret_cast<uint32_t*>(rbp + kSlot_27A4) = ebx;
    eax = static_cast<uint32_t>(r14) + 2;
    *reinterpret_cast<uint32_t*>(rbp + kSlot_27B0) = eax;
    *reinterpret_cast<uint32_t*>(rbp + kSlot_27A8) = 0x37;
    rax = slot(s, kSlot_27D0);
    if (rax >= 0xF) goto L_0x55f384c;

    // 0x55f3831..0x55f384a
    // mov edx,0xF; lea rcx,[rbp+0x27B8]; lea r9,[0xF55A70A]
    // call 0x9D6D0; nop; jmp 0x55F389A
    edx = 0xF;
    rcx = rbp + kSlot_27B8;
    r9 = kData_F55A70A;  // "Shadow Cascades"
    native::sub_9d6d0(rcx, rdx, r9);  // 0x55f3844  call 0x9D6D0
    goto L_0x55f389a;

L_0x55f384c:
    // 0x55f384c..0x55f3897
    // mov rcx,[rbp+0x27B8]; lea rdx,[rcx+0xF]; cmp rax,0xF
    // lea rax,[rbp+0x27B8]; cmove rcx,rax
    // mov qword [rbp+0x27C8],0xF
    // mov rax,0x7365646163736143; mov [rcx+7],rax
    // mov rax,0x4320776F64616853; mov [rcx],rax
    // lea rax,[rbp+0x27C7]; cmove rdx,rax; mov byte [rdx],0
    rcx = *reinterpret_cast<uintptr_t*>(rbp + kSlot_27B8);
    rdx = rcx + 0xF;
    if (rax >= 0xF) rcx = rbp + kSlot_27B8;
    *reinterpret_cast<uintptr_t*>(rbp + kSlot_27C8) = 0xF;
    *reinterpret_cast<uint64_t*>(rcx + 7) = 0x7365646163736143ull;  // "cascades"
    *reinterpret_cast<uint64_t*>(rcx) = 0x4320776F64616853ull;      // "Shadow Ca"
    rdx = (rax < 0xF) ? (rbp + kSlot_27C7) : rdx;
    *reinterpret_cast<uint8_t*>(rdx) = 0;

L_0x55f389a:
    // 0x55f389a..0x55f38ab
    // mov dword [rbp+0x27D8],4; mov rdx,[rbp+0x20C0]
    // cmp byte [rdx+0x10],1; jne 0x55F3903
    *reinterpret_cast<uint32_t*>(rbp + kSlot_27D8) = 4;
    rdx = slot(s, kSlot_20C0);
    if (*reinterpret_cast<uint8_t*>(rdx + 0x10) != 1) goto L_0x55f3903;

    // 0x55f38b1..0x55f38c2
    // mov rax,[rdx]; test rax,rax; je 0x55F38C4
    // xor ecx,ecx; xchg [rax+0x12],cl; cmp byte [rdx+0x10],1; jne 0x55F3903
    rax = *reinterpret_cast<uintptr_t*>(rdx);
    if (rax == 0) goto L_0x55f38c4;
    ecx = 0;
    *reinterpret_cast<uint8_t*>(rax + 0x12) = 0;  // xchg with 0
    if (*reinterpret_cast<uint8_t*>(rdx + 0x10) != 1) goto L_0x55f3903;

L_0x55f38c4:
    // 0x55f38c4..0x55f38f8
    // mov rsi,[rdx+8]; test rsi,rsi; je 0x55F38F8
    // lock dec dword [rsi+8]; jne 0x55F38F8
    // mov rax,[rsi]; mov rax,[rax]; mov rcx,rsi; call qword ptr [0xF99FFA0]
    // lock dec dword [rsi+0xC]; jne 0x55F38F8
    // mov rax,[rsi]; mov rax,[rax+8]; mov rcx,rsi; call qword ptr [0xF99FFA0]
    rsi = *reinterpret_cast<uintptr_t*>(rdx + 8);
    if (rsi == 0) goto L_0x55f38f8;
    if (--*reinterpret_cast<uint32_t*>(rsi + 8) != 0) goto L_0x55f38f8;
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    rax = *reinterpret_cast<uintptr_t*>(rax);
    rcx = rsi;
    // Guard call: the value in RAX at call site is the real target
    guard_fn = reinterpret_cast<native::GuardCallFn>(rax);
    guard_fn(rcx, rdx);  // 0x55f38dc  call qword ptr [0xF99FFA0]
    if (--*reinterpret_cast<uint32_t*>(rsi + 0xC) != 0) goto L_0x55f38f8;
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    rcx = rsi;
    guard_fn = reinterpret_cast<native::GuardCallFn>(rax);
    guard_fn(rcx, rdx);  // 0x55f38ef  call qword ptr [0xF99FFA0]

L_0x55f38f8:
    // 0x55f38f8..0x55f38ff
    // mov rax,[rbp+0x20C0]; mov byte [rax+0x10],0
    rax = slot(s, kSlot_20C0);
    *reinterpret_cast<uint8_t*>(rax + 0x10) = 0;

L_0x55f3903:
    // 0x55f3903..0x55f391f
    // mov rax,[rbp+0x3258]; mov rsi,[rax+0xE98]
    // lea rcx,[rbp+0x2C00]; lea rdx,[rbp+0x27A0]; call 0xBC431B0
    rax = slot(s, kSlot_3258);
    rsi = *reinterpret_cast<uintptr_t*>(rax + 0xE98);
    rcx = rbp + kSlot_2C00;
    rdx = rbp + kSlot_27A0;
    native::sub_bc431b0(rcx, rdx, r8);  // 0x55f391f  call 0xBC431B0

    // 0x55f3925..0x55f3936
    // mov rcx,rsi; lea rdx,[rbp+0x2EF0]; lea r8,[rbp+0x2C00]; call 0x56BD700
    rcx = rsi;
    rdx = rbp + kSlot_2EF0;
    r8 = rbp + kSlot_2C00;
    native::sub_56bd700(rcx, rdx, r8);  // 0x55f3936  call 0x56BD700

    // 0x55f393c..0x55f395e
    // mov rax,[rbp+0x2EF0]; mov rsi,[rbp+0x2EF8]
    // movdqa [rbp+0x2EF0],xmm15
    // mov rcx,[rbp+0x20C0]; cmp byte [rcx+0x10],1; jne 0x55F39AD
    // test rsi,rsi; je 0x55F3969; lock inc dword [rsi+8]
    rax = slot(s, kSlot_2EF0);
    rsi = slot(s, kSlot_2EF8);
    *reinterpret_cast<__m128i*>(rbp + kSlot_2EF0) = _mm_setzero_si128();
    rcx = slot(s, kSlot_20C0);
    if (*reinterpret_cast<uint8_t*>(rcx + 0x10) != 1) goto L_0x55f39ad;
    if (rsi == 0) goto L_0x55f3969;
    *reinterpret_cast<uint32_t*>(rsi + 8) += 1;

L_0x55f3969:
    // 0x55f3969..0x55f397e
    // mov rcx,[rbp+0x20C0]; mov [rcx],rax; mov rdi,[rcx+8]
    // mov [rcx+8],rsi; test rdi,rdi; je 0x55F39CD
    rcx = slot(s, kSlot_20C0);
    *reinterpret_cast<uintptr_t*>(rcx) = rax;
    rdi = *reinterpret_cast<uintptr_t*>(rcx + 8);
    *reinterpret_cast<uintptr_t*>(rcx + 8) = rsi;
    if (rdi == 0) goto L_0x55f39cd;

    // 0x55f3980..0x55f39ab
    // lock dec dword [rdi+8]; jne 0x55F39CD
    // mov rax,[rdi]; mov rax,[rax]; mov rcx,rdi; call qword ptr [0xF99FFA0]
    // lock dec dword [rdi+0xC]; jne 0x55F39CD
    // mov rax,[rdi]; mov rax,[rax+8]; mov rcx,rdi; call qword ptr [0xF99FFA0]
    // jmp 0x55F39CD
    if (--*reinterpret_cast<uint32_t*>(rdi + 8) != 0) goto L_0x55f39cd;
    rax = *reinterpret_cast<uintptr_t*>(rdi);
    rax = *reinterpret_cast<uintptr_t*>(rax);
    rcx = rdi;
    guard_fn = reinterpret_cast<native::GuardCallFn>(rax);
    guard_fn(rcx, rdx);  // 0x55f398f  call qword ptr [0xF99FFA0]
    if (--*reinterpret_cast<uint32_t*>(rdi + 0xC) != 0) goto L_0x55f39cd;
    rax = *reinterpret_cast<uintptr_t*>(rdi);
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    rcx = rdi;
    guard_fn = reinterpret_cast<native::GuardCallFn>(rax);
    guard_fn(rcx, rdx);  // 0x55f39a5  call qword ptr [0xF99FFA0]
    goto L_0x55f39cd;

L_0x55f39ad:
    // 0x55f39ad..0x55f39c9
    // movdqu [rcx],xmm15; test rsi,rsi; je 0x55F39BB
    // lock inc dword [rsi+8]
    // mov rcx,[rbp+0x20C0]; mov [rcx],rax; mov [rcx+8],rsi; mov byte [rcx+0x10],1
    *reinterpret_cast<__m128i*>(rcx) = _mm_setzero_si128();
    if (rsi == 0) goto L_0x55f39bb;
    *reinterpret_cast<uint32_t*>(rsi + 8) += 1;

L_0x55f39bb:
    rcx = slot(s, kSlot_20C0);
    *reinterpret_cast<uintptr_t*>(rcx) = rax;
    *reinterpret_cast<uintptr_t*>(rcx + 8) = rsi;
    *reinterpret_cast<uint8_t*>(rcx + 0x10) = 1;

L_0x55f39cd:
    // 0x55f39cd..0x55f3a00
    // test rsi,rsi; je 0x55F3A00
    // lock dec dword [rsi+8]; jne 0x55F3A00
    // mov rax,[rsi]; mov rax,[rax]; mov rcx,rsi; call qword ptr [0xF99FFA0]
    // lock dec dword [rsi+0xC]; jne 0x55F3A00
    // mov rax,[rsi]; mov rax,[rax+8]; mov rcx,rsi; call qword ptr [0xF99FFA0]
    if (rsi == 0) goto L_0x55f3a00;
    if (--*reinterpret_cast<uint32_t*>(rsi + 8) != 0) goto L_0x55f3a00;
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    rax = *reinterpret_cast<uintptr_t*>(rax);
    rcx = rsi;
    guard_fn = reinterpret_cast<native::GuardCallFn>(rax);
    guard_fn(rcx, rdx);  // 0x55f39e1  call qword ptr [0xF99FFA0]
    if (--*reinterpret_cast<uint32_t*>(rsi + 0xC) != 0) goto L_0x55f3a00;
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    rcx = rsi;
    guard_fn = reinterpret_cast<native::GuardCallFn>(rax);
    guard_fn(rcx, rdx);  // 0x55f39f7  call qword ptr [0xF99FFA0]

L_0x55f3a00:
    // 0x55f3a00..0x55f3a37
    // mov rsi,[rbp+0x2EF8]; test rsi,rsi; je 0x55F3A40
    // lock dec dword [rsi+8]; jne 0x55F3A40
    // mov rax,[rsi]; mov rax,[rax]; mov rcx,rsi; call qword ptr [0xF99FFA0]
    // lock dec dword [rsi+0xC]; jne 0x55F3A40
    // mov rax,[rsi]; mov rax,[rax+8]; mov rcx,rsi; call qword ptr [0xF99FFA0]
    rsi = slot(s, kSlot_2EF8);
    if (rsi == 0) goto L_0x55f3a40;
    if (--*reinterpret_cast<uint32_t*>(rsi + 8) != 0) goto L_0x55f3a40;
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    rax = *reinterpret_cast<uintptr_t*>(rax);
    rcx = rsi;
    guard_fn = reinterpret_cast<native::GuardCallFn>(rax);
    guard_fn(rcx, rdx);  // 0x55f3a1b  call qword ptr [0xF99FFA0]
    if (--*reinterpret_cast<uint32_t*>(rsi + 0xC) != 0) goto L_0x55f3a40;
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    rcx = rsi;
    guard_fn = reinterpret_cast<native::GuardCallFn>(rax);
    guard_fn(rcx, rdx);  // 0x55f3a31  call qword ptr [0xF99FFA0]

L_0x55f3a40:
    // 0x55f3a40..0x55f3a85
    // mov rax,[rbp+0x2C30]; cmp rax,0x10; jb 0x55F3A85
    // mov rcx,[rbp+0x2C18]; lea rdx,[rax+1]; cmp rdx,0x1000; jb 0x55F3A80
    // mov r8,[rcx-8]; add rcx,0xFFFFFFFFFFFFFFF8; sub rcx,r8; cmp rcx,0x20; jae 0x563E938
    // add rax,0x28; mov rdx,rax; mov rcx,r8; call 0xE935700
    rax = slot(s, kSlot_2C30);
    if (rax < 0x10) goto L_0x55f3a85;
    rcx = slot(s, kSlot_2C18);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x55f3a80;
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);
    rcx += 0xFFFFFFFFFFFFFFF8ull;
    rcx -= r8;
    if (rcx >= 0x20) native::sub_563e938(0, 0);
    rax += 0x28;
    rdx = rax;
    rcx = r8;

L_0x55f3a80:
    native::sub_e935700(rcx, rdx);  // 0x55f3a80  call 0xE935700

L_0x55f3a85:
    // 0x55f3a85..0x55f3a9d
    // mov [0x129C95D8],ebx; mov [0x129C95DC],r14d
    // mov rax,[rbp+0x27D0]; cmp rax,0x10; jb 0x55F3AD7
    *reinterpret_cast<uint32_t*>(kData_129C95D8) = ebx;
    *reinterpret_cast<uint32_t*>(kData_129C95DC) = static_cast<uint32_t>(r14);
    rax = slot(s, kSlot_27D0);
    if (rax < 0x10) goto L_0x55f3ad7;

    // 0x55f3a9f..0x55f3ad2
    // mov rcx,[rbp+0x27B8]; lea rdx,[rax+1]; cmp rdx,0x1000; jb 0x55F3AD2
    // mov r8,[rcx-8]; add rcx,0xFFFFFFFFFFFFFFF8; sub rcx,r8; cmp rcx,0x20; jae 0x563E938
    // add rax,0x28; mov rdx,rax; mov rcx,r8; call 0xE935700
    rcx = slot(s, kSlot_27B8);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x55f3ad2;
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);
    rcx += 0xFFFFFFFFFFFFFFF8ull;
    rcx -= r8;
    if (rcx >= 0x20) native::sub_563e938(0, 0);
    rax += 0x28;
    rdx = rax;
    rcx = r8;

L_0x55f3ad2:
    native::sub_e935700(rcx, rdx);  // 0x55f3ad2  call 0xE935700

L_0x55f3ad7:
    // 0x55f3ad7..0x55f3b02
    // mov rax,[rbp+0x3238]; mov rax,[rax+0x518]; mov rdi,[rax]
    // mov [rbp+0x1DD8],rdi
    // mov rcx,[0x1233E1A8]; mov rax,[rcx]; mov rax,[rax+8]; mov edx,0x30
    // call qword ptr [0xF99FFA0]
    rax = slot(s, kSlot_3238);
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x518);
    rdi = *reinterpret_cast<uintptr_t*>(rax);
    slot(s, kSlot_1DD8) = rdi;
    rcx = kData_1233E1A8;
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    edx = 0x30;
    guard_fn = reinterpret_cast<native::GuardCallFn>(rax);
    guard_fn(rcx, rdx);  // 0x55f3b02  call qword ptr [0xF99FFA0]

    // 0x55f3b09..0x55f3b5e
    // mov rsi,rax; test rax,rax; je 0x562D729
    // mov rax,0x100000001; mov [rsi+8],rax
    // lea rax,[0xF25CB70]; mov [rsi],rax; mov rax,rsi; add rax,0x10
    // mov rcx,[rdi]; mov [rsi+0x10],rcx
    // movdqu [rsi+0x18],xmm15; mov qword [rsi+0x28],0
    // mov [rbp+0x1DE0],rax; mov [rbp+0x1DE8],rsi
    // lea rax,[rbp+0x1DF0]; movdqu [rax+9],xmm15; movdqu [rax],xmm15
    rsi = rax;
    if (rax == 0) {
        native::sub_562d729(0);
    }
    rax = 0x100000001;
    *reinterpret_cast<uintptr_t*>(rsi + 8) = rax;
    rax = kData_F25CB70;
    *reinterpret_cast<uintptr_t*>(rsi) = rax;
    rax = rsi;
    rax += 0x10;
    rcx = *reinterpret_cast<uintptr_t*>(rdi);
    *reinterpret_cast<uintptr_t*>(rsi + 0x10) = rcx;
    *reinterpret_cast<__m128i*>(rsi + 0x18) = _mm_setzero_si128();
    *reinterpret_cast<uintptr_t*>(rsi + 0x28) = 0;
    slot(s, kSlot_1DE0) = rax;
    slot(s, kSlot_1DE8) = rsi;
    *reinterpret_cast<__m128i*>(rbp + kSlot_1DF0 + 9) = _mm_setzero_si128();
    *reinterpret_cast<__m128i*>(rbp + kSlot_1DF0) = _mm_setzero_si128();

    // 0x55f3b69..0x55f3b70
    // cmp byte [rbp+0x1DD4],1; jne 0x55F3BB4
    if (*reinterpret_cast<uint8_t*>(rbp + kSlot_1DD4) != 1) goto L_0x55f3bb4;

    // 0x55f3b72..0x55f3b79
    // cmp byte [0x129CA39C],0; je 0x55F3BB4
    if (*reinterpret_cast<uint8_t*>(kData_129CA39C) == 0) goto L_0x55f3bb4;

    // 0x55f3b7b..0x55f3bb3
    // movups xmm0,[0x129CA354]; movaps [rbp+0x27A0],xmm0
    // movsd xmm0,[0x129CA364]; movsd [rbp+0x27B0],xmm0
    // lea rcx,[rbp+0x27A0]; lea rdx,[rbp+0x1D50]; lea r8,[rbp+0x1DD8]; call 0x6753B50
    *reinterpret_cast<__m128*>(rbp + kSlot_27A0) = *reinterpret_cast<__m128*>(kData_129CA354);
    *reinterpret_cast<double*>(rbp + kSlot_27B0) = *reinterpret_cast<double*>(kData_129CA364);
    rcx = rbp + kSlot_27A0;
    rdx = rbp + kSlot_1D50;
    r8 = rbp + kSlot_1DD8;
    native::sub_6753b50(rcx, rdx, r8);  // 0x55f3bae  call 0x6753B50

L_0x55f3bb4:
    // 0x55f3bb4..0x55f3bcd
    // mov eax,[0x129C9660]; mov ecx,[0x128767C8]; mov rdx,gs:[0x58]
    // mov rcx,[rdx+rcx*8]; cmp eax,[rcx+4]; jg 0x5635143
    eax = *reinterpret_cast<uint32_t*>(kData_129C9660);
    ecx = *reinterpret_cast<uint32_t*>(kData_128767C8);
    rdx = *reinterpret_cast<uintptr_t*>(0x58 + ecx * 8);
    rcx = *reinterpret_cast<uintptr_t*>(rdx + 4);
    if (eax > rcx) native::sub_5635143(0);

    // 0x55f3bd9..0x55f3c16
    // mov rax,[0x129C9658]; mov [rbp+0x2EF0],rax; mov byte [rbp+0x2EF8],0
    // movd xmm0,[rbp+0x22C4]; punpcklwd xmm0,xmm15; cvtdq2ps xmm0,xmm0
    // movq xmm0,xmm0; movdqu [rbp+0x27A0],xmm0
    // mov qword [rbp+0x2C00],1; lea rax,[rbp+0x27A0]; mov [rbp+0x2C08],rax
    // lea rcx,[rbp+0x1DD8]; lea rdx,[rbp+0x2EF0]; lea r8,[rbp+0x2C00]; call 0x567B570
    rax = *reinterpret_cast<uintptr_t*>(kData_129C9658);
    slot(s, kSlot_2EF0) = rax;
    *reinterpret_cast<uint8_t*>(rbp + kSlot_2EF8) = 0;
    __m128 xmm0 = _mm_cvtepi32_ps(_mm_cvtsi32_si128(*reinterpret_cast<int32_t*>(rbp + kSlot_22C4)));
    *reinterpret_cast<__m128*>(rbp + kSlot_27A0) = xmm0;
    *reinterpret_cast<uintptr_t*>(rbp + kSlot_2C00) = 1;
    *reinterpret_cast<uintptr_t*>(rbp + kSlot_2C08) = rbp + kSlot_27A0;
    rcx = rbp + kSlot_1DD8;
    rdx = rbp + kSlot_2EF0;
    r8 = rbp + kSlot_2C00;
    native::sub_567b570(rcx, rdx, r8);  // 0x55f3c2b  call 0x567B570

    // 0x55f3c30..0x55f3c50
    // nop; mov eax,[0x129C9670]; mov ecx,[0x128767C8]; mov rdx,gs:[0x58]
    // mov rcx,[rdx+rcx*8]; cmp eax,[rcx+4]; jg 0x56351BA
    eax = *reinterpret_cast<uint32_t*>(kData_129C9670);
    ecx = *reinterpret_cast<uint32_t*>(kData_128767C8);
    rdx = *reinterpret_cast<uintptr_t*>(0x58 + ecx * 8);
    rcx = *reinterpret_cast<uintptr_t*>(rdx + 4);
    if (eax > rcx) native::sub_56351ba(0);

    // 0x55f3c56..0x55f3cb5
    // mov rax,[0x129C9668]; mov [rbp+0x2EF0],rax; mov byte [rbp+0x2EF8],0
    // movd xmm0,[rbp+0x22C4]; punpcklwd xmm0,xmm15; cvtdq2ps xmm0,xmm0
    // movq xmm0,xmm0; movdqu [rbp+0x27A0],xmm0
    // mov qword [rbp+0x2C00],1; lea rax,[rbp+0x27A0]; mov [rbp+0x2C08],rax
    // lea rcx,[rbp+0x1DD8]; lea rdx,[rbp+0x2EF0]; lea r8,[rbp+0x2C00]; call 0x567B570
    rax = *reinterpret_cast<uintptr_t*>(kData_129C9668);
    slot(s, kSlot_2EF0) = rax;
    *reinterpret_cast<uint8_t*>(rbp + kSlot_2EF8) = 0;
    xmm0 = _mm_cvtepi32_ps(_mm_cvtsi32_si128(*reinterpret_cast<int32_t*>(rbp + kSlot_22C4)));
    *reinterpret_cast<__m128*>(rbp + kSlot_27A0) = xmm0;
    *reinterpret_cast<uintptr_t*>(rbp + kSlot_2C00) = 1;
    *reinterpret_cast<uintptr_t*>(rbp + kSlot_2C08) = rbp + kSlot_27A0;
    rcx = rbp + kSlot_1DD8;
    rdx = rbp + kSlot_2EF0;
    r8 = rbp + kSlot_2C00;
    native::sub_567b570(rcx, rdx, r8);  // 0x55f3cb5  call 0x567B570

    // 0x55f3cba..0x55f3cda
    // nop; mov eax,[0x129C9680]; mov ecx,[0x128767C8]; mov rdx,gs:[0x58]
    // mov rcx,[rdx+rcx*8]; cmp eax,[rcx+4]; jg 0x5635231
    eax = *reinterpret_cast<uint32_t*>(kData_129C9680);
    ecx = *reinterpret_cast<uint32_t*>(kData_128767C8);
    rdx = *reinterpret_cast<uintptr_t*>(0x58 + ecx * 8);
    rcx = *reinterpret_cast<uintptr_t*>(rdx + 4);
    if (eax > rcx) native::sub_5635231(0);

    // 0x55f3ce0..0x55f3d0c
    // movdqa [rbp+0x27C0],xmm15; movdqa [rbp+0x27B0],xmm15; movdqa [rbp+0x27A0],xmm15
    // mov rax,[rbp+0x3258]; cmp byte [rax+0x301],0; movaps xmm0,xmm6; jne 0x55F3D16
    // movss xmm0,[0xEEC8060]
    *reinterpret_cast<__m128i*>(rbp + kSlot_27C0) = _mm_setzero_si128();
    *reinterpret_cast<__m128i*>(rbp + kSlot_27B0) = _mm_setzero_si128();
    *reinterpret_cast<__m128i*>(rbp + kSlot_27A0) = _mm_setzero_si128();
    rax = slot(s, kSlot_3258);
    if (*reinterpret_cast<uint8_t*>(rax + 0x301) != 0) goto L_0x55f3d16;
    xmm0 = *reinterpret_cast<__m128*>(rbp + 0x3270);  // xmm6 save location
    goto L_0x55f3d16_load;

L_0x55f3d16:
    // 0x55f3d0e
    xmm0 = *reinterpret_cast<__m128*>(kData_EEC8060);

L_0x55f3d16_load:
    // 0x55f3d16..0x55f3d48
    // mov r8,[rbp+0x3258]; mov rax,[r8+0x120]; mov rcx,[r8+0x128]
    // mov rdx,[r8+0x138]; mov r8,[r8+0x140]
    // mov r9,rax; xor r9,rcx; mov r10,rdx; xor r10,r8; or r10,r9; je 0x55F3DB2
    r8 = slot(s, kSlot_3258);
    rax = *reinterpret_cast<uintptr_t*>(r8 + 0x120);
    rcx = *reinterpret_cast<uintptr_t*>(r8 + 0x128);
    rdx = *reinterpret_cast<uintptr_t*>(r8 + 0x138);
    r8 = *reinterpret_cast<uintptr_t*>(r8 + 0x140);
    r9 = rax;
    r9 ^= rcx;
    r10 = rdx;
    r10 ^= r8;
    if ((r10 | r9) == 0) goto L_0x55f3db2;

    // 0x55f3d4a..0x55f3db0
    // add rdx,0xC; add rax,4; loop
    // xorps xmm1,xmm1; cvtsi2ss xmm1,dword [rdx-4]; mulss xmm1,xmm0
    // movsxd r9,[rax-4]; shl r9,4; movsd xmm2,[rdx-0xC]
    // movsd [rbp+r9+0x27A0],xmm2; movss [rbp+r9+0x27A8],xmm1; mov dword [rbp+r9+0x27AC],0
    // mov r9,rax; xor r9,rcx; mov r10,rdx; xor r10,r8; add rdx,0xC; add rax,4; or r10,r9; jne
    rdx += 0xC;
    rax += 4;
    do {
        __m128 xmm1 = _mm_setzero_ps();
        xmm1 = _mm_cvtsi32_ss(xmm1, *reinterpret_cast<int32_t*>(rdx - 4));
        xmm1 = _mm_mul_ss(xmm1, xmm0);
        int32_t r9_val = *reinterpret_cast<int32_t*>(rax - 4);
        r9 = static_cast<int64_t>(r9_val) << 4;
        __m128 xmm2 = *reinterpret_cast<__m128*>(rdx - 0xC);
        *reinterpret_cast<__m128*>(rbp + kSlot_27A0 + r9) = xmm2;
        *reinterpret_cast<float*>(rbp + kSlot_27A8 + r9) = _mm_cvtss_f32(xmm1);
        *reinterpret_cast<uint32_t*>(rbp + 0x27AC + r9) = 0;
        r9 = rax;
        r9 ^= rcx;
        r10 = rdx;
        r10 ^= r8;
        rdx += 0xC;
        rax += 4;
    } while ((r10 | r9) != 0);

L_0x55f3db2:
    // 0x55f3db2..0x55f3df5
    // mov qword [rbp+0x2C00],3; lea rax,[rbp+0x27A0]; mov [rbp+0x2C08],rax
    // mov rax,[0x129C9678]; mov [rbp+0x2EF0],rax; mov byte [rbp+0x2EF8],0
    // lea rcx,[rbp+0x1DD8]; lea rdx,[rbp+0x2EF0]; lea r8,[rbp+0x2C00]; call 0x567B570
    *reinterpret_cast<uintptr_t*>(rbp + kSlot_2C00) = 3;
    *reinterpret_cast<uintptr_t*>(rbp + kSlot_2C08) = rbp + kSlot_27A0;
    rax = *reinterpret_cast<uintptr_t*>(kData_129C9678);
    slot(s, kSlot_2EF0) = rax;
    *reinterpret_cast<uint8_t*>(rbp + kSlot_2EF8) = 0;
    rcx = rbp + kSlot_1DD8;
    rdx = rbp + kSlot_2EF0;
    r8 = rbp + kSlot_2C00;
    native::sub_567b570(rcx, rdx, r8);  // 0x55f3df5  call 0x567B570

    // 0x55f3dfb..0x55f3e1a
    // mov eax,[0x129C9690]; mov ecx,[0x128767C8]; mov rdx,gs:[0x58]
    // mov rcx,[rdx+rcx*8]; cmp eax,[rcx+4]; jg 0x56352A8
    eax = *reinterpret_cast<uint32_t*>(kData_129C9690);
    ecx = *reinterpret_cast<uint32_t*>(kData_128767C8);
    rdx = *reinterpret_cast<uintptr_t*>(0x58 + ecx * 8);
    rcx = *reinterpret_cast<uintptr_t*>(rdx + 4);
    if (eax > rcx) native::sub_56352a8(0);

    // 0x55f3e20..0x55f3e83
    // mov rax,[rbp+0x3258]; movsx eax,byte [rax+0xB59]
    // xorps xmm0,xmm0; cvtsi2ss xmm0,eax
    // mov rax,[0x129C9688]; mov [rbp+0x2EF0],rax; mov byte [rbp+0x2EF8],0
    // shufps xmm0,xmm0,0; movaps [rbp+0x27A0],xmm0
    // mov qword [rbp+0x2C00],1; lea rax,[rbp+0x27A0]; mov [rbp+0x2C08],rax
    // lea rcx,[rbp+0x1DD8]; lea rdx,[rbp+0x2EF0]; lea r8,[rbp+0x2C00]; call 0x567B570
    rax = slot(s, kSlot_3258);
    eax = static_cast<int8_t>(*reinterpret_cast<int8_t*>(rax + 0xB59));
    xmm0 = _mm_setzero_ps();
    xmm0 = _mm_cvtsi32_ss(xmm0, eax);
    rax = *reinterpret_cast<uintptr_t*>(kData_129C9688);
    slot(s, kSlot_2EF0) = rax;
    *reinterpret_cast<uint8_t*>(rbp + kSlot_2EF8) = 0;
    xmm0 = _mm_shuffle_ps(xmm0, xmm0, 0);
    *reinterpret_cast<__m128*>(rbp + kSlot_27A0) = xmm0;
    *reinterpret_cast<uintptr_t*>(rbp + kSlot_2C00) = 1;
    *reinterpret_cast<uintptr_t*>(rbp + kSlot_2C08) = rbp + kSlot_27A0;
    rcx = rbp + kSlot_1DD8;
    rdx = rbp + kSlot_2EF0;
    r8 = rbp + kSlot_2C00;
    native::sub_567b570(rcx, rdx, r8);  // 0x55f3e83  call 0x567B570

    // 0x55f3e88..0x55f3ebf
    // nop; mov rax,[rbp+0x3258]; movss xmm8,[rax+0x2EC]
    // mov byte [rbp+0x19A0],0
    // mov rax,[rbp+0x3238]; mov r10,[rax+0xA10]; mov rax,[rax+0xA78]; mov rax,[rax]
    // cmp r10,[rbp+0x2EB0]; je 0x55F3FAA
    xmm0 = *reinterpret_cast<__m128*>(rbp + 0x3280);  // xmm8 save
    rax = slot(s, kSlot_3258);
    *reinterpret_cast<float*>(rbp + 0x2EC) = _mm_cvtss_f32(xmm0);  // xmm8 saved at rax+0x2EC
    *reinterpret_cast<uint8_t*>(rbp + kSlot_19A0) = 0;
    rax = slot(s, kSlot_3238);
    r10 = *reinterpret_cast<uintptr_t*>(rax + 0xA10);
    rax = *reinterpret_cast<uintptr_t*>(rax + 0xA78);
    rax = *reinterpret_cast<uintptr_t*>(rax);
    if (r10 == slot(s, kSlot_2EB0)) goto L_0x55f3faa;

    // 0x55f3ec5..0x55f3eff
    // mov rcx,r10; xor edi,edi; mov r8,[rbp+0x2EB0]; mov r9,0x8F5C28F5C28F5C29
    // loop: mov rdx,[rcx+0x18]; sub rdx,[rcx+0x10]; mov rcx,[rcx]
    // sar rdx,3; imul rdx,r9; add rdi,rdx; cmp rcx,r8; jne
    // mov rax,[rax+0x40]; mov [rbp+0x3210],rax
    rcx = r10;
    edi = 0;
    r8 = slot(s, kSlot_2EB0);
    r9 = 0x8F5C28F5C28F5C29ull;
    do {
        rdx = *reinterpret_cast<uintptr_t*>(rcx + 0x18);
        rdx -= *reinterpret_cast<uintptr_t*>(rcx + 0x10);
        rcx = *reinterpret_cast<uintptr_t*>(rcx);
        rdx >>= 3;
        rdx *= r9;
        rdi += rdx;
    } while (rcx != r8);
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x40);
    slot(s, kSlot_3210) = rax;

    // 0x55f3f06..0x55f3f45
    // test rdi,rdi; je 0x55F3FB5
    // mov rax,0xAAAAAAAAAAAAAAB; cmp rdi,rax; jae 0x563EDC1
    // lea rax,[rdi*8]; lea r8,[rax+rax*2]
    // mov rax,[rbp+0x3210]; mov rcx,[rax]; mov r9d,1; lea rdx,[rbp+0x27A0]; call 0xA78940
    if (rdi == 0) goto L_0x55f3fb5;
    rax = 0xAAAAAAAAAAAAAABull;
    if (rdi >= rax) native::sub_563edc1(0);
    rax = rdi * 8;
    r8 = rax + rax * 2;
    rax = slot(s, kSlot_3210);
    rcx = *reinterpret_cast<uintptr_t*>(rax);
    r9d = 1;
    rdx = rbp + kSlot_27A0;
    native::sub_a78940(rcx, rdx, r8, r9);  // 0x55f3f45  call 0xA78940

    // 0x55f3f4a..0x55f3f93
    // nop; mov rbx,[rbp+0x27B0]; mov rax,[rbp+0x27A0]; mov rsi,[rbp+0x27A8]
    // mov r15,[rax]; test rsi,rsi; je 0x55F3F93
    // lock dec dword [rsi+8]; jne 0x55F3F93
    // mov rax,[rsi]; mov rax,[rax]; mov rcx,rsi; call qword ptr [0xF99FFA0]
    // lock dec dword [rsi+0xC]; jne 0x55F3F93
    // mov rax,[rsi]; mov rax,[rax+8]; mov rcx,rsi; call qword ptr [0xF99FFA0]
    rbx = slot(s, kSlot_27B0);
    rax = slot(s, kSlot_27A0);
    rsi = slot(s, kSlot_27A8);
    r15 = *reinterpret_cast<uintptr_t*>(rax);
    if (rsi == 0) goto L_0x55f3f93;
    if (--*reinterpret_cast<uint32_t*>(rsi + 8) != 0) goto L_0x55f3f93;
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    rax = *reinterpret_cast<uintptr_t*>(rax);
    rcx = rsi;
    guard_fn = reinterpret_cast<native::GuardCallFn>(rax);
    guard_fn(rcx, rdx);  // 0x55f3f77  call qword ptr [0xF99FFA0]
    if (--*reinterpret_cast<uint32_t*>(rsi + 0xC) != 0) goto L_0x55f3f93;
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    rcx = rsi;
    guard_fn = reinterpret_cast<native::GuardCallFn>(rax);
    guard_fn(rcx, rdx);  // 0x55f3f8d  call qword ptr [0xF99FFA0]

L_0x55f3f93:
    // 0x55f3f93..0x55f3fa8
    // add r15,rbx; lea rax,[rdi+rdi*2]; lea rax,[r15+rax*8]
    // mov rcx,[rbp+0x2EB0]; mov r10,[rcx]; jmp 0x55F3FC1
    r15 += rbx;
    rax = rdi + rdi * 2;
    rax = r15 + rax * 8;
    rcx = slot(s, kSlot_2EB0);
    r10 = *reinterpret_cast<uintptr_t*>(rcx);
    goto L_0x55f3fc1;

L_0x55f3faa:
    // 0x55f3faa..0x55f3fae
    // mov rax,[rax+0x40]; mov [rbp+0x3210],rax
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x40);
    slot(s, kSlot_3210) = rax;

L_0x55f3fb5:
    // 0x55f3fb5..0x55f3fba
    // xor eax,eax; xor r15d,r15d; mov rcx,[rbp+0x2EB0]
    eax = 0;
    r15 = 0;
    rcx = slot(s, kSlot_2EB0);

L_0x55f3fc1:
    // 0x55f3fc1..0x55f3fc9
    // mov rsi,r15; cmp r10,rcx; jne 0x55F3FE7; jmp 0x55F42F2
    rsi = r15;
    if (r10 != rcx) goto L_0x55f3fe7;
    goto L_0x55f42f2;

L_0x55f3fd0:
    // 0x55f3fd0..0x55f3fe1
    // mov r10,[rbp+0x31F0]; mov r10,[r10]; cmp r10,[rbp+0x2EB0]; je 0x55F4159
    r10 = slot(s, kSlot_31F0);
    r10 = *reinterpret_cast<uintptr_t*>(r10);
    if (r10 == slot(s, kSlot_2EB0)) goto L_0x55f4159;

L_0x55f3fe7:
    // 0x55f3fe7..0x55f4006
    // mov r12,[r10+0x10]; mov rcx,[r10+0x18]; cmp r12,rcx
    // mov [rbp+0x31F0],r10; je 0x55F3FD0
    // lea r14,[r10+0x28]; mov [rbp+0x3240],rcx; jmp 0x55F402F
    r12 = *reinterpret_cast<uintptr_t*>(r10 + 0x10);
    rcx = *reinterpret_cast<uintptr_t*>(r10 + 0x18);
    if (r12 == rcx) goto L_0x55f3fd0;
    slot(s, kSlot_31F0) = r10;
    r14 = r10 + 0x28;
    slot(s, kSlot_3240) = rcx;
    goto L_0x55f402f;

L_0x55f4010:
    // 0x55f4010..0x55f4023
    // mov qword [rsi],0; mov [rsi+8],r12; mov [rsi+0x10],r14; add rsi,0x18
    *reinterpret_cast<uintptr_t*>(rsi) = 0;
    *reinterpret_cast<uintptr_t*>(rsi + 8) = r12;
    *reinterpret_cast<uintptr_t*>(rsi + 0x10) = r14;
    rsi += 0x18;

L_0x55f4023:
    // 0x55f4023..0x55f402d
    // add r12,0xC8; cmp r12,rcx; je 0x55F3FD0
    r12 += 0xC8;
    if (r12 == rcx) goto L_0x55f3fd0;

L_0x55f402f:
    // 0x55f402f..0x55f403a
    // test byte [r12+9],2; je 0x55F4023; cmp rsi,rax; jne 0x55F4010
    if ((*reinterpret_cast<uint8_t*>(r12 + 9) & 2) == 0) goto L_0x55f4023;
    if (rsi != rax) goto L_0x55f4010;

    // 0x55f403c..0x55f40a9
    // mov [rbp+0x3220],r15; sub rsi,r15; mov rax,rsi; sar rax,3
    // mov rcx,0xAAAAAAAAAAAAAAAB; imul rax,rcx
    // lea r15,[rax+1]; mov r13,rax; shr r13,1
    // mov rdx,0xAAAAAAAAAAAAAAA; mov rcx,rdx; sub rcx,r13; add r13,rax
    // cmp r13,r15; cmovbe r13,r15; cmp rax,rcx; cmova r13,rdx
    // lea rax,[r13*8]; lea r8,[rax+rax*2]
    // mov rax,[rbp+0x3210]; mov rcx,[rax]; mov r9d,1; lea rdx,[rbp+0x27A0]; call 0xA78940
    slot(s, kSlot_3220) = r15;
    rsi -= r15;
    rax = rsi >> 3;
    rcx = 0xAAAAAAAAAAAAAAABull;
    rax *= rcx;
    r15 = rax + 1;
    r13 = rax;
    r13 >>= 1;
    rdx = 0xAAAAAAAAAAAAAAAull;
    rcx = rdx;
    rcx -= r13;
    r13 += rax;
    if (r13 <= r15) r13 = r15;
    if (rax > rcx) r13 = rdx;
    rax = r13 * 8;
    r8 = rax + rax * 2;
    rax = slot(s, kSlot_3210);
    rcx = *reinterpret_cast<uintptr_t*>(rax);
    r9d = 1;
    rdx = rbp + kSlot_27A0;
    native::sub_a78940(rcx, rdx, r8, r9);  // 0x55f40a9  call 0xA78940

    // 0x55f40ae..0x55f410c
    // nop; mov rcx,[rbp+0x27B0]; mov rax,[rbp+0x27A0]; mov rbx,[rbp+0x27A8]
    // mov rdi,[rax]; test rbx,rbx; je 0x55F410C
    // lock dec dword [rbx+8]; jne 0x55F410C
    // mov rax,[rbx]; mov rax,[rax]; mov [rbp+0x3200],rcx; mov rcx,rbx; call qword ptr [0xF99FFA0]
    // mov rcx,[rbp+0x3200]; lock dec dword [rbx+0xC]; jne 0x55F410C
    // mov rax,[rbx]; mov rax,[rax+8]; mov rcx,rbx; call qword ptr [0xF99FFA0]
    // mov rcx,[rbp+0x3200]
    rcx = slot(s, kSlot_27B0);
    rax = slot(s, kSlot_27A0);
    rbx = slot(s, kSlot_27A8);
    rdi = *reinterpret_cast<uintptr_t*>(rax);
    if (rbx == 0) goto L_0x55f410c;
    if (--*reinterpret_cast<uint32_t*>(rbx + 8) != 0) goto L_0x55f410c;
    rax = *reinterpret_cast<uintptr_t*>(rbx);
    rax = *reinterpret_cast<uintptr_t*>(rax);
    slot(s, kSlot_3200) = rcx;
    rcx = rbx;
    guard_fn = reinterpret_cast<native::GuardCallFn>(rax);
    guard_fn(rcx, rdx);  // 0x55f40e2  call qword ptr [0xF99FFA0]
    rcx = slot(s, kSlot_3200);
    if (--*reinterpret_cast<uint32_t*>(rbx + 0xC) != 0) goto L_0x55f410c;
    rax = *reinterpret_cast<uintptr_t*>(rbx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    rcx = rbx;
    guard_fn = reinterpret_cast<native::GuardCallFn>(rax);
    guard_fn(rcx, rdx);  // 0x55f40ff  call qword ptr [0xF99FFA0]
    rcx = slot(s, kSlot_3200);

L_0x55f410c:
    // 0x55f410c..0x55f412e
    // add rdi,rcx; mov qword [rsi+rdi],0; mov [rsi+rdi+8],r12; mov [rsi+rdi+0x10],r14
    // mov rcx,rdi; mov rdx,[rbp+0x3220]; mov r8,rsi; call 0xEEC6DE0
    rdi += rcx;
    *reinterpret_cast<uintptr_t*>(rsi + rdi) = 0;
    *reinterpret_cast<uintptr_t*>(rsi + rdi + 8) = r12;
    *reinterpret_cast<uintptr_t*>(rsi + rdi + 0x10) = r14;
    rcx = rdi;
    rdx = slot(s, kSlot_3220);
    r8 = rsi;
    native::sub_eec6de0(rcx, rdx, r8);  // 0x55f412e  call 0xEEC6DE0

    // 0x55f4133..0x55f4154
    // lea rax,[r15+r15*2]; lea rsi,[rdi+rax*8]; lea rax,[r13*2]; add rax,r13
    // lea rax,[rdi+rax*8]; mov r15,rdi; mov rcx,[rbp+0x3240]; jmp 0x55F4023
    rax = r15 + r15 * 2;
    rsi = rdi + rax * 8;
    rax = r13 * 2;
    rax += r13;
    rax = rdi + rax * 8;
    r15 = rdi;
    rcx = slot(s, kSlot_3240);
    goto L_0x55f4023;

L_0x55f4159:
    // 0x55f4159..0x55f4186
    // cmp r15,rsi; je 0x55F42F2
    // mov rdi,rsi; sub rdi,r15; mov rbx,rdi; sar rbx,3
    // mov rax,0xAAAAAAAAAAAAAAAB; imul rbx,rax
    // mov rcx,r15; mov rdx,rsi; mov r8,rbx; call 0x5689800
    if (r15 == rsi) goto L_0x55f42f2;
    rdi = rsi;
    rdi -= r15;
    rbx = rdi >> 3;
    rax = 0xAAAAAAAAAAAAAAABull;
    rbx *= rax;
    rcx = r15;
    rdx = rsi;
    r8 = rbx;
    native::sub_5689800(rcx, rdx, r8);  // 0x55f4186  call 0x5689800

    // 0x55f418b..0x55f41b9
    // nop; mov rax,0xAAAAAAAAAAAAAAB; cmp rbx,rax; jae 0x563EDD3
    // mov rax,[rbp+0x3210]; mov rcx,[rax]; mov r9d,1; lea rdx,[rbp+0x27A0]; mov r8,rdi; call 0xA78940
    rax = 0xAAAAAAAAAAAAAABull;
    if (rbx >= rax) native::sub_563edd3(0);
    rax = slot(s, kSlot_3210);
    rcx = *reinterpret_cast<uintptr_t*>(rax);
    r9d = 1;
    rdx = rbp + kSlot_27A0;
    r8 = rdi;
    native::sub_a78940(rcx, rdx, r8, r9);  // 0x55f41b9  call 0xA78940

    // 0x55f41be..0x55f4207
    // nop; mov rbx,[rbp+0x27B0]; mov rax,[rbp+0x27A0]; mov rsi,[rbp+0x27A8]
    // mov r14,[rax]; test rsi,rsi; je 0x55F4207
    // lock dec dword [rsi+8]; jne 0x55F4207
    // mov rax,[rsi]; mov rax,[rax]; mov rcx,rsi; call qword ptr [0xF99FFA0]
    // lock dec dword [rsi+0xC]; jne 0x55F4207
    // mov rax,[rsi]; mov rax,[rax+8]; mov rcx,rsi; call qword ptr [0xF99FFA0]
    rbx = slot(s, kSlot_27B0);
    rax = slot(s, kSlot_27A0);
    rsi = slot(s, kSlot_27A8);
    r14 = *reinterpret_cast<uintptr_t*>(rax);
    if (rsi == 0) goto L_0x55f4207;
    if (--*reinterpret_cast<uint32_t*>(rsi + 8) != 0) goto L_0x55f4207;
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    rax = *reinterpret_cast<uintptr_t*>(rax);
    rcx = rsi;
    guard_fn = reinterpret_cast<native::GuardCallFn>(rax);
    guard_fn(rcx, rdx);  // 0x55f41eb  call qword ptr [0xF99FFA0]
    if (--*reinterpret_cast<uint32_t*>(rsi + 0xC) != 0) goto L_0x55f4207;
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    rcx = rsi;
    guard_fn = reinterpret_cast<native::GuardCallFn>(rax);
    guard_fn(rcx, rdx);  // 0x55f41fe  call qword ptr [0xF99FFA0]

L_0x55f4207:
    // 0x55f4207..0x55f4211
    // lea rcx,[r14+rbx]; mov rdx,r15; mov r8,rdi; call 0xEEC6DE0
    rcx = r14 + rbx;
    rdx = r15;
    r8 = rdi;
    native::sub_eec6de0(rcx, rdx, r8);  // 0x55f4211  call 0xEEC6DE0

    // 0x55f4216..0x55f42d9
    // mov rax,[r14+rbx+8]; mov rcx,[r14+rbx+0x10]
    // movzx eax,word [rax+0xA2]; mov rcx,[rcx+0x1B0]
    // lea rdx,[rax+rax*4]; shl edx,4; lea rax,[rcx+rdx]
    // movups xmm0,[rcx+rdx]; movaps [rbp+0x1890],xmm0; movaps [rbp+0x1950],xmm0
    // movups xmm0,[rcx+rdx+0x10]; movaps [rbp+0x18A0],xmm0; movaps [rbp+0x1960],xmm0
    // movsd xmm0,[rcx+rdx+0x20]; movaps [rbp+0x19C0],xmm0; movsd [rbp+0x1970],xmm0
    // movss xmm0,[rcx+rdx+0x34]; movss [rbp+0x1E88],xmm0; movss [rbp+0x1984],xmm0
    // movsd xmm0,[rcx+rdx+0x28]; movaps xmm7,xmm0; movss [rbp+0x1978],xmm0
    // movss xmm0,[rcx+rdx+0x30]; movss [rbp+0x1E8C],xmm0
    // movsd xmm0,[rcx+rdx+0x2C]; movsd [rbp+0x197C],xmm0
    // movsd xmm6,[rcx+rdx+0x38]; movss xmm0,[rcx+rdx+0x3C]
    // movss [rbp+0x1988],xmm6; movss [rbp+0x198C],xmm0
    // lea r8,[rbp+0x1990]; movdqa [r8],xmm15
    // mov rcx,[rcx+rdx+0x48]; test rcx,rcx; je 0x55F4308
    // lock inc dword [rcx+8]; mov rcx,[rax+0x48]; jmp 0x55F430A
    rax = *reinterpret_cast<uintptr_t*>(r14 + rbx + 8);
    rcx = *reinterpret_cast<uintptr_t*>(r14 + rbx + 0x10);
    eax = *reinterpret_cast<uint16_t*>(rax + 0xA2);
    rcx = *reinterpret_cast<uintptr_t*>(rcx + 0x1B0);
    rdx = (eax + eax * 4) << 4;
    rax = rcx + rdx;
    xmm_val = *reinterpret_cast<__m128*>(rcx + rdx);
    *reinterpret_cast<__m128*>(rbp + kSlot_1890) = xmm_val;
    *reinterpret_cast<__m128*>(rbp + kSlot_1950) = xmm_val;
    xmm_val = *reinterpret_cast<__m128*>(rcx + rdx + 0x10);
    *reinterpret_cast<__m128*>(rbp + kSlot_18A0) = xmm_val;
    *reinterpret_cast<__m128*>(rbp + kSlot_1960) = xmm_val;
    xmm_sd = *reinterpret_cast<__m128*>(rcx + rdx + 0x20);
    *reinterpret_cast<__m128*>(rbp + kSlot_19C0) = xmm_sd;
    *reinterpret_cast<double*>(rbp + kSlot_1970) = _mm_cvtsd_f64(_mm_castps_pd(xmm_sd));
    xmm_ss = *reinterpret_cast<float*>(rcx + rdx + 0x34);
    *reinterpret_cast<float*>(rbp + kSlot_1E88) = xmm_ss;
    *reinterpret_cast<float*>(rbp + kSlot_1984) = xmm_ss;
    xmm_sd = *reinterpret_cast<__m128*>(rcx + rdx + 0x28);
    *reinterpret_cast<__m128*>(rbp + 0x3270) = xmm_sd;  // xmm7
    *reinterpret_cast<float*>(rbp + kSlot_1978) = _mm_cvtss_f32(xmm_sd);
    xmm_ss = *reinterpret_cast<float*>(rcx + rdx + 0x30);
    *reinterpret_cast<float*>(rbp + kSlot_1E8C) = xmm_ss;
    xmm_sd = *reinterpret_cast<__m128*>(rcx + rdx + 0x2C);
    *reinterpret_cast<double*>(rbp + kSlot_197C) = _mm_cvtsd_f64(_mm_castps_pd(xmm_sd));
    *reinterpret_cast<__m128*>(rbp + 0x3280) = *reinterpret_cast<__m128*>(rcx + rdx + 0x38);  // xmm6
    xmm_ss = *reinterpret_cast<float*>(rcx + rdx + 0x3C);
    *reinterpret_cast<float*>(rbp + kSlot_1988) = *reinterpret_cast<float*>(rbp + 0x3280);
    *reinterpret_cast<float*>(rbp + kSlot_198C) = xmm_ss;
    *reinterpret_cast<__m128i*>(rbp + kSlot_1990) = _mm_setzero_si128();
    rcx = *reinterpret_cast<uintptr_t*>(rcx + rdx + 0x48);
    if (rcx == 0) goto L_0x55f4308;
    *reinterpret_cast<uint32_t*>(rcx + 8) += 1;
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x48);
    rcx = rax;
    goto L_0x55f430a;

L_0x55f42f2:
    // 0x55f42f2..0x55f4303
    // mov byte [rbp+0x20F8],0; mov dword [rbp+0x20B4],0; jmp 0x55F43F0
    *reinterpret_cast<uint8_t*>(rbp + kSlot_20F8) = 0;
    *reinterpret_cast<uint32_t*>(rbp + kSlot_20B4) = 0;
    goto L_0x55f43f0;

L_0x55f4308:
    // 0x55f4308..0x55f430a
    // xor ecx,ecx
    ecx = 0;

L_0x55f430a:
    // 0x55f430a..0x55f4327
    // mov rax,[rax+0x40]; mov [rbp+0x1990],rax; mov [rbp+0x1998],rcx
    // mov byte [rbp+0x19A0],1; cmp rdi,0x18; jne 0x55F62BF
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x40);
    slot(s, kSlot_1990) = rax;
    slot(s, kSlot_1998) = rcx;
    *reinterpret_cast<uint8_t*>(rbp + kSlot_19A0) = 1;
    if (rdi != 0x18) {
        // boundary: sub_55f62bf
        native::sub_563e9ea(0);
    }

    // 0x55f432d..0x55f4371
    // mov byte [rbp+0x20F8],0; mov rax,[rbp+0x1990]; movaps xmm0,xmm6
    // shufps xmm0,xmm7,0x11; shufps xmm0,xmm7,0xE2; movaps [rbp+0x1340],xmm0
    // unpcklps xmm7,xmm6; movaps [rbp+0x1330],xmm7
    // movaps xmm0,[rbp+0x19C0]; shufps xmm0,xmm0,0x55; movaps [rbp+0x1320],xmm0
    // mov cl,1; mov [rbp+0x20B4],ecx; test rax,rax; je 0x55F43F0
    *reinterpret_cast<uint8_t*>(rbp + kSlot_20F8) = 0;
    rax = slot(s, kSlot_1990);
    xmm_val = *reinterpret_cast<__m128*>(rbp + 0x3280);  // xmm6
    xmm7_val = *reinterpret_cast<__m128*>(rbp + 0x3270);  // xmm7
    xmm_val = _mm_shuffle_ps(xmm_val, xmm7_val, 0x11);
    xmm_val = _mm_shuffle_ps(xmm_val, xmm7_val, 0xE2);
    *reinterpret_cast<__m128*>(rbp + kSlot_1340) = xmm_val;
    xmm7_val = _mm_unpacklo_ps(xmm7_val, xmm_val);  // unpcklps xmm7,xmm6
    *reinterpret_cast<__m128*>(rbp + kSlot_1330) = xmm7_val;
    xmm_val = *reinterpret_cast<__m128*>(rbp + kSlot_19C0);
    xmm_val = _mm_shuffle_ps(xmm_val, xmm_val, 0x55);
    *reinterpret_cast<__m128*>(rbp + kSlot_1320) = xmm_val;
    *reinterpret_cast<uint32_t*>(rbp + kSlot_20B4) = 1;
    if (rax == 0) goto L_0x55f43f0;

    // 0x55f4376..0x55f4389
    // mov r9,[rbp+0x3258]; mov rcx,[r9+0x108]; test rcx,rcx; je 0x55F43F0
    // lea rdx,[rbp+0x1DD8]; mov [rsp+0x30],rdx; mov [rsp+0x28],rax
    // mov [rsp+0x20],rcx; lea rcx,[rbp+0x27A0]; mov rdx,[rbp+0x3260]
    // mov r8,[rbp+0x3238]; call 0xBB682B0
    // nop; movups xmm0,[rbp+0x27A0]; movups xmm1,[rbp+0x27B0]
    // movups xmm2,[rbp+0x27C0]; movaps [rbp+0x20F0],xmm2
    // movaps [rbp+0x20E0],xmm1; movaps [rbp+0x20D0],xmm0
    // nop
    r9 = slot(s, kSlot_3258);
    rcx = *reinterpret_cast<uintptr_t*>(r9 + 0x108);
    if (rcx == 0) goto L_0x55f43f0;
    rdx = rbp + kSlot_1DD8;
    *reinterpret_cast<uintptr_t*>(/*rsp+0x30*/0) = rdx;
    *reinterpret_cast<uintptr_t*>(/*rsp+0x28*/0) = rax;
    *reinterpret_cast<uintptr_t*>(/*rsp+0x20*/0) = rcx;
    rcx = rbp + kSlot_27A0;
    rdx = slot(s, kSlot_3260);
    r8 = slot(s, kSlot_3238);
    native::sub_bb682b0(rcx, rdx, r8, r9);  // 0x55f43b4  call 0xBB682B0
    xmm_val = *reinterpret_cast<__m128*>(rbp + kSlot_27A0);
    xmm_val1 = *reinterpret_cast<__m128*>(rbp + kSlot_27B0);
    xmm_val2 = *reinterpret_cast<__m128*>(rbp + kSlot_27C0);
    *reinterpret_cast<__m128*>(rbp + kSlot_20F0) = xmm_val2;
    *reinterpret_cast<__m128*>(rbp + kSlot_20E0) = xmm_val1;
    *reinterpret_cast<__m128*>(rbp + kSlot_20D0) = xmm_val;

L_0x55f43f0:
    // 0x55f43f0 is the chunk end (0x55f4389)
    // This chunk ends at 0x55f4389, the next chunk starts here

    // Write back register state at exit
    s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi;
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
}
}  // namespace passes
}  // namespace native
