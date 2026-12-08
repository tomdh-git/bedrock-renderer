// LIFT 0x66232b0 size 0xb3d0 1.26.62.01 BgfxFrameBuilder::endFrame
// CHUNK 0x66232b0..0x6624ab0
// Chunk 0/10: range 0x66232b0..0x6624ab0 (prologue-early-exits)

#include "sub_66232b0_c00.h"

using native::sub_e9e7970;
using native::sub_c293850;
using native::sub_bcbf290;
using native::sub_6632bf0;
using native::sub_c25a8d0;
using native::sub_67577c0;
using native::sub_e935700;
using native::sub_c25fe20;
using native::sub_e943178;
using native::sub_e94319c;
using native::sub_3b2020;
using native::sub_72c010;
using native::sub_39a7d40;
using native::sub_c25f960;
using native::sub_c288880;
using native::sub_c288990;
using native::sub_c28d3e0;
using native::sub_9e61c0;
using native::sub_c26b060;
using native::sub_9e62b0;
using native::sub_9d6d0;
using native::sub_bc40a30;
using native::sub_4e05450;
using native::sub_4e052d0;
using native::sub_660d590;
using native::sub_6622590;
using native::sub_eec6ec0;
using native::sub_eec5920;
using native::sub_eec5930;
using native::sub_eec59f0;
using native::sub_eec5a10;
using native::sub_c28e330;
using native::sub_c28d710;
using native::sub_c28d9a0;
using native::sub_6632fd0;
using native::sub_6618810;
using native::sub_c29f820;
using native::sub_e328dd0;
using native::sub_e32f300;
using native::sub_67591e0;
using native::sub_12893d0;
using native::sub_67594c0;
using native::sub_20497b0;
using native::sub_c295b80;
using native::sub_5a4c4f0;
using native::sub_c2962f0;
using native::sub_5a4d0d0;
using native::sub_c25f680;
using native::sub_660e670;
using native::boundary_alloc_fail_9bc830;
using native::sub_e938cb0;
using native::sub_e938d70;
using native::sub_75740;
using native::sub_75b60;
using native::sub_79280;
using native::sub_a45c0;
using native::sub_a4c70;
using native::sub_a4ea0;
using native::sub_26e880;
using native::sub_392920;
using native::sub_42a4c0;
using native::sub_a10cc0;
using native::sub_159eb70;
using native::sub_5aba6d0;
using native::sub_88ad710;
using native::sub_e935740;
using native::sub_e9e7970;
using native::sub_77a2500;

// Helper: zero 16 bytes at address
static inline void zero16(uint8_t* p) {
    *(uint64_t*)p = 0;
    *(uint64_t*)(p + 8) = 0;
}

// Helper: read rbp-relative frame slot
static inline uint64_t& slot(uint8_t* frame_base, uint64_t offset) {
    return *reinterpret_cast<uint64_t*>(frame_base + offset);
}

// Helper: read rbp-relative frame slot (byte)
static inline uint8_t& slot_b(uint8_t* frame_base, uint64_t offset) {
    return *reinterpret_cast<uint8_t*>(frame_base + offset);
}

// Helper: read rbp-relative frame slot (float)
static inline float& slot_f(uint8_t* frame_base, uint64_t offset) {
    return *reinterpret_cast<float*>(frame_base + offset);
}

// Helper: read rbp-relative frame slot (xmm)
static inline void movaps_store(void* ptr, __m128 val) {
    *reinterpret_cast<__m128*>(ptr) = val;
}
static inline __m128 movaps_load(void* ptr) {
    return *reinterpret_cast<__m128*>(ptr);
}

// Helper: xorpd (packed double-precision)
static inline __m128d xorpd() {
    return _mm_setzero_pd();
}

// Helper: movupd (128-bit move)
static inline void movupd_store(void* ptr, __m128d val) {
    *reinterpret_cast<__m128d*>(ptr) = val;
}
static inline __m128d movupd_load(void* ptr) {
    return *reinterpret_cast<__m128d*>(ptr);
}

// Helper: movapd
static inline void movapd_store(void* ptr, __m128d val) {
    *reinterpret_cast<__m128d*>(ptr) = val;
}
static inline __m128d movapd_load(void* ptr) {
    return *reinterpret_cast<__m128d*>(ptr);
}

// Helper: pxor
static inline __m128d pxor() {
    return _mm_setzero_pd();
}

// Helper: punpcklwd
static inline __m128i punpcklwd(__m128i a, __m128i b) {
    return _mm_unpacklo_epi16(a, b);
}

// Helper: cvtsi2sd
static inline __m128d cvtsi2sd(int64_t val) {
    return _mm_cvtsi64_sd(_mm_setzero_pd(), val);
}

// Helper: divsd
static inline __m128d divsd(__m128d a, __m128d b) {
    return _mm_div_sd(a, b);
}

// Helper: mulsd
static inline __m128d mulsd(__m128d a, __m128d b) {
    return _mm_mul_sd(a, b);
}

// Helper: addsd
static inline __m128d addsd(__m128d a, __m128d b) {
    return _mm_add_sd(a, b);
}

// Helper: ucomiss
static inline int ucomiss(__m128 a, __m128 b) {
    return _mm_comieq_ss(a, b);
}

// Helper: sqrtss
static inline __m128 sqrtss(__m128 a) {
    return _mm_sqrt_ss(a);
}

// Helper: divss
static inline __m128 divss(__m128 a, __m128 b) {
    return _mm_div_ss(a, b);
}

// Helper: movss
static inline float movss_load(void* p) {
    return *reinterpret_cast<float*>(p);
}
static inline void movss_store(void* p, float val) {
    *reinterpret_cast<float*>(p) = val;
}

// Helper: movd
static inline uint32_t movd_load(void* p) {
    return *reinterpret_cast<uint32_t*>(p);
}
static inline void movd_store(void* p, uint32_t val) {
    *reinterpret_cast<uint32_t*>(p) = val;
}

// Helper: movdqa
static inline void movdqa_store(void* p, __m128i val) {
    *reinterpret_cast<__m128i*>(p) = val;
}

// Helper: movq
static inline uint64_t movq_load(void* p) {
    return *reinterpret_cast<uint64_t*>(p);
}
static inline void movq_store(void* p, uint64_t val) {
    *reinterpret_cast<uint64_t*>(p) = val;
}

// Helper: 128-bit multiply (emulate imul r8 for 128-bit result) - portable
static inline void mul128(uint64_t a, uint64_t b, uint64_t& hi, uint64_t& lo) {
    uint64_t a_lo = a & 0xFFFFFFFF;
    uint64_t a_hi = a >> 32;
    uint64_t b_lo = b & 0xFFFFFFFF;
    uint64_t b_hi = b >> 32;
    
    uint64_t p0 = a_lo * b_lo;
    uint64_t p1 = a_lo * b_hi;
    uint64_t p2 = a_hi * b_lo;
    uint64_t p3 = a_hi * b_hi;
    
    uint64_t mid = p1 + p2;
    uint64_t carry = (mid < p1) ? 1 : 0;
    
    lo = p0 + (mid << 32);
    carry += (lo < p0) ? 1 : 0;
    
    hi = p3 + (mid >> 32) + (carry << 32);
}

extern "C" uint64_t sub_66232b0_c00_step(ChunkState_66232b0_c00& state, uint8_t* frame_base) {
    uint64_t& rbp = state.rbp;
    uint64_t& rbx = state.rbx;
    uint64_t& rsi = state.rsi;
    uint64_t& rdi = state.rdi;
    uint64_t& r12 = state.r12;
    uint64_t& r13 = state.r13;
    uint64_t& r14 = state.r14;
    uint64_t& r15 = state.r15;
    uint64_t& rax = state.rax;
    uint64_t& rcx = state.rcx;  // this
    uint64_t& rdx = state.rdx;  // arg2
    uint64_t& r8 = state.r8;
    uint64_t& r9 = state.r9;
    uint64_t& r10 = state.r10;
    uint64_t& r11 = state.r11;

    // XMM register variables (function scope to avoid goto initialization issues)
    __m128d xmm0 = _mm_setzero_pd();
    __m128d xmm1 = _mm_setzero_pd();
    __m128d xmm2 = _mm_setzero_pd();
    __m128d xmm3 = _mm_setzero_pd();
    __m128 xmm0_ps = _mm_setzero_ps();
    __m128 xmm1_ps = _mm_setzero_ps();
    __m128 xmm2_ps = _mm_setzero_ps();
    __m128 xmm6 = _mm_setzero_ps();
    __m128 xmm7 = _mm_setzero_ps();
    __m128 xmm8 = _mm_setzero_ps();
    __m128 xmm9 = _mm_setzero_ps();

    // Variables that need function-scope declaration to avoid C2362 (goto skips init)
    uint16_t ax = 0;
    uint8_t r8b = 0;
    uint8_t r9b = 0;
    uint8_t dl = 0;
    uint8_t al = 0;
    __m128i xmm1_temp = _mm_setzero_si128();

    // Prologue: push callee-saved registers
    // 0x66232b0..0x66232bb
    // push rbp; push r15; push r14; push r13; push r12; push rsi; push rdi; push rbx
    // (already saved in state)

    // 0x66232bc..0x66232c6
    // mov eax, 0x1AA8
    // call 0xE9E7970 (stack probe)
    // sub rsp, rax
    rax = 0x1AA8;
    rax = sub_e9e7970(rax);  // 0x66232c1  call 0xE9E7970
    // sub rsp, rax (handled by caller frame setup)

    // 0x66232c9  lea rbp, [rsp+0x80]
    rbp = (uint64_t)frame_base;  // frame_base = rsp + 0x80

    // 0x66232d1..0x66232e8  save xmm6-xmm9
    // movaps [rbp+0x1A10], xmm9
    // movaps [rbp+0x1A00], xmm8
    // movaps [rbp+0x19F0], xmm7
    // movaps [rbp+0x19E0], xmm6
    // (xmm6-xmm9 are not in state struct; they stay in hardware registers)

    // 0x66232ef  mov qword ptr [rbp+0x19D8], 0xFFFFFFFFFFFFFFFE
    slot(frame_base, kSlot_19D8) = 0xFFFFFFFFFFFFFFFE;  // cookie = -1

    // 0x66232fa  mov [rbp+0x1998], rdx
    slot(frame_base, kSlot_1998) = rdx;  // arg2

    // 0x6623301  mov [rbp+0x19D0], rcx
    slot(frame_base, kSlot_19D0) = rcx;  // this

    // 0x6623308..0x6623319
    // mov rax, [rcx+0x28]
    // test rax, rax
    // je 0x66233A7
    // test byte ptr [rax+0x32], 4
    // jne 0x66233A7
    rax = *(uint64_t*)(rcx + kThis_Offset28);  // 0x6623308
    if (rax == 0) return 0x66233A7;  // 0x662330c..0x662330f
    if (*(uint8_t*)(rax + 0x32) & 4) return 0x66233A7;  // 0x6623315..0x6623319

    // 0x662331f..0x662333b
    // mov rdi, [rbp+0x19D0]
    // cmp qword ptr [rdi+0xF0], 0
    // je 0x6623401
    // cmp byte ptr [rdi+0x898], 1
    // jne 0x6623417
    rdi = slot(frame_base, kSlot_19D0);  // 0x662331f
    if (*(uint64_t*)(rdi + kThis_OffsetF0) == 0) return 0x6623401;  // 0x6623326..0x662332e
    if (*(uint8_t*)(rdi + kThis_Offset898) != 1) return 0x6623417;  // 0x6623334..0x662333b

    // 0x6623341..0x6623356
    // mov rax, [rdi]
    // mov rax, [rax+0x98]
    // mov rcx, rdi
    // mov dl, 1
    // call qword ptr [0xF99FFA0]
    rax = *(uint64_t*)rdi;  // 0x6623341
    rax = *(uint64_t*)(rax + 0x98);  // 0x6623344
    rcx = rdi;  // 0x662334b
    rdx = 1;  // 0x662334e
    ((void(*)(uint64_t, uint8_t))rax)(rcx, (uint8_t)rdx);  // 0x6623350  call qword ptr [0xF99FFA0]

    // 0x6623356..0x6623396
    // mov rax, [rdi+0x28]
    // mov esi, 0x2D8
    // mov rcx, [rax+0x18]
    // add rcx, rsi
    // call 0xC293850
    // mov rax, [rdi+0x28]
    // add rsi, [rax+0x18]
    // mov rcx, rsi
    // call 0xC293850
    // mov rax, [rdi+0x20]
    // mov rcx, [rax+0x3A8]
    // call 0xBCBF290
    // mov rax, [rdi+0x20]
    // mov rcx, [rax+0x3A8]
    // call 0xBCBF290
    rax = *(uint64_t*)(rdi + kThis_Offset28);  // 0x6623356
    rsi = 0x2D8;  // 0x662335a
    rcx = *(uint64_t*)(rax + 0x18);  // 0x662335f
    rcx += rsi;  // 0x6623363
    sub_c293850((void*)rcx);  // 0x6623366  call 0xC293850
    rax = *(uint64_t*)(rdi + kThis_Offset28);  // 0x662336b
    rsi += *(uint64_t*)(rax + 0x18);  // 0x662336f
    rcx = rsi;  // 0x6623373
    sub_c293850((void*)rcx);  // 0x6623376  call 0xC293850
    rax = *(uint64_t*)(rdi + kThis_Offset20);  // 0x662337b
    rcx = *(uint64_t*)(rax + kThis_Offset3A8);  // 0x662337f
    sub_bcbf290((void*)rcx);  // 0x6623386  call 0xBCBF290
    rax = *(uint64_t*)(rdi + kThis_Offset20);  // 0x662338b
    rcx = *(uint64_t*)(rax + kThis_Offset3A8);  // 0x662338f
    sub_bcbf290((void*)rcx);  // 0x6623396  call 0xBCBF290

    // 0x662339b  mov byte ptr [rdi+0x898], 0
    *(uint8_t*)(rdi + kThis_Offset898) = 0;  // 0x662339b

    // 0x66233a2  jmp 0x662E232 (epilogue - not in this chunk)
    // This path jumps to 0x662E232 which is in chunk 9 (epilogue)
    // We return that address
    return 0x662E232;

loc_66233a7:  // 0x66233a7 (from 0x662330f, 0x6623319)
    // 0x66233a7..0x66233fe
    // mov rcx, [rbp+0x1998]
    // call 0x6632BF0
    // mov rcx, [rbp+0x19D0]
    // mov rax, [rcx]
    // mov rax, [rax+0x98]
    // mov r8, [0xF99FFA0]
    // loc_66233cb:
    // mov dl, 1
    // movaps xmm6, [rbp+0x19E0]
    // movaps xmm7, [rbp+0x19F0]
    // movaps xmm8, [rbp+0x1A00]
    // movaps xmm9, [rbp+0x1A10]
    // add rsp, 0x1AA8
    // pop rbx; pop rdi; pop rsi; pop r12; pop r13; pop r14; pop r15; pop rbp
    // jmp r8
    rcx = slot(frame_base, kSlot_1998);  // 0x66233a7
    sub_6632bf0((void*)rcx);  // 0x66233ae  call 0x6632BF0
    rcx = slot(frame_base, kSlot_19D0);  // 0x66233b3
    rax = *(uint64_t*)rcx;  // 0x66233ba
    rax = *(uint64_t*)(rax + 0x98);  // 0x66233bd
    r8 = rax;  // 0x66233c4

loc_66233cb:  // 0x66233cb (from 0x6623415)
    // 0x66233cb..0x66233fe
    rdx = 1;  // 0x66233cb  mov dl, 1
    // movaps xmm6, [rbp+0x19E0]  - restore xmm6-xmm9
    // movaps xmm7, [rbp+0x19F0]
    // movaps xmm8, [rbp+0x1A00]
    // movaps xmm9, [rbp+0x1A10]
    // add rsp, 0x1AA8
    // pop rbx; pop rdi; pop rsi; pop r12; pop r13; pop r14; pop r15; pop rbp
    // jmp r8
    // This is the epilogue - return to caller via the saved vtable thunk
    return rax;  // return via jmp r8 (the thunk at 0xEEA6040)

    // ============================================================
    // loc_6623401: from 0x662332e (when [rdi+0xF0] == 0)
    // ============================================================
loc_6623401:
    // 0x6623401..0x6623415
    // mov rax, [rdi]
    // mov rax, [rax+0x98]
    // mov r8, [0xF99FFA0]
    // mov rcx, rdi
    // jmp 0x66233CB
    rax = *(uint64_t*)rdi;  // 0x6623401
    rax = *(uint64_t*)(rax + 0x98);  // 0x6623404
    r8 = rax;  // 0x662340b
    rcx = rdi;  // 0x6623412
    goto loc_66233cb;  // 0x6623415  jmp 0x66233CB

    // ============================================================
    // loc_6623417: from 0x662333b (when [rdi+0x898] != 1)
    // ============================================================
loc_6623417:
    // 0x6623417..0x66235fc
    // lea rsi, [0x128D7488]
    // mov rcx, rsi
    // call 0xE943178
    // lock inc qword ptr [0x128D74E8]
    // mov rcx, rsi
    // call 0xE94319C
    // mov rax, [0x128D74F0]
    // test rax, rax
    // je 0x662346E
    // cmp byte ptr [rax], 1
    // jne 0x662346E
    // mov rcx, [0x128D74F8]
    // test rcx, rcx
    // je 0x66235FC
    // lock inc dword ptr [rcx+8]
    // mov rax, [0x128D74F0]
    // mov rcx, [0x128D74F8]
    // jmp 0x66235FE
    rsi = 0x128D7488;  // 0x6623417
    rcx = rsi;
    sub_e943178((void*)rcx);  // 0x6623421  call 0xE943178
    _InterlockedIncrement64((long long*)0x128D74E8);  // 0x6623426  lock inc qword ptr [0x128D74E8]
    rcx = rsi;
    sub_e94319c((void*)rcx);  // 0x6623431  call 0xE94319C
    rax = *(uint64_t*)0x128D74F0;  // 0x6623436
    if (rax == 0) goto loc_662346e;  // 0x662343d..0x6623440
    if (*(uint8_t*)rax != 1) goto loc_662346e;  // 0x6623442..0x6623445
    rcx = *(uint64_t*)0x128D74F8;  // 0x6623447
    if (rcx == 0) goto loc_66235fc;  // 0x662344e..0x6623451
    _InterlockedIncrement((long*)(rcx + 8));  // 0x6623457  lock inc dword ptr [rcx+8]
    rax = *(uint64_t*)0x128D74F0;  // 0x662345b
    rcx = *(uint64_t*)0x128D74F8;  // 0x6623462
    goto loc_66235fe;  // 0x6623469  jmp 0x66235FE

loc_662346e:  // 0x662346e (from 0x6623440, 0x6623445)
    // 0x662346e..0x662349e
    // mov qword ptr [rbp+0x170], 0
    // mov byte ptr [rbp+0x178], 0
    // xorpd xmm0, xmm0
    // movupd [rbp+0x180], xmm0
    // mov qword ptr [rbp+0x190], 0
    // lea rcx, [0x128D7488]
    // call 0x3B2020
    slot(frame_base, kSlot_170) = 0;  // 0x662346e
    slot_b(frame_base, kSlot_178) = 0;  // 0x6623479
    xmm0 = pxor();  // 0x6623480
    movupd_store(frame_base + kSlot_180, xmm0);  // 0x6623484
    slot(frame_base, kSlot_190) = 0;  // 0x662348c
    rcx = 0x128D7488;  // 0x6623497
    sub_3b2020((void*)rcx);  // 0x662349e  call 0x3B2020

loc_66234a3:  // 0x66234a3 (from 0x662362b, 0x6623634)
    // 0x66234a3..0x6623528 (loop)
    // xorpd xmm0, xmm0
    // mov rsi, [rbp+0x188]
    // movupd [rbp+0x180], xmm0
    // test rsi, rsi
    // je 0x6623528
    // lock dec dword ptr [rsi+8]
    // jne 0x66234E6
    // mov rax, [rsi]
    // mov rax, [rax]
    // mov rcx, rsi
    // call qword ptr [0xF99FFA0]
    // lock dec dword ptr [rsi+0xC]
    // jne 0x66234E6
    // mov rax, [rsi]
    // mov rax, [rax+8]
    // mov rcx, rsi
    // call qword ptr [0xF99FFA0]
    // loc_66234e6:
    // mov rsi, [rbp+0x188]
    // mov qword ptr [rbp+0x190], 0
    // test rsi, rsi
    // je 0x6623528
    // lock dec dword ptr [rsi+8]
    // jne 0x6623528
    // mov rax, [rsi]
    // mov rax, [rax]
    // mov rcx, rsi
    // call qword ptr [0xF99FFA0]
    // lock dec dword ptr [rsi+0xC]
    // jne 0x6623528
    // mov rax, [rsi]
    // mov rax, [rax+8]
    // mov rcx, rsi
    // call qword ptr [0xF99FFA0]
    // loc_6623528:
    xmm0 = pxor();  // 0x66234a3
    rsi = slot(frame_base, kSlot_188);  // 0x66234a7
    movupd_store(frame_base + kSlot_180, xmm0);  // 0x66234ae
    if (rsi == 0) goto loc_6623528;  // 0x66234b6..0x66234b9

    // First release sequence
    if (_InterlockedDecrement((long*)(rsi + 8)) != 0) goto loc_66234e6;  // 0x66234bb..0x66234bf
    rax = *(uint64_t*)rsi;  // 0x66234c1
    rax = *(uint64_t*)rax;  // 0x66234c4
    rcx = rsi;  // 0x66234c7
    ((void(*)(uint64_t))rax)(rcx);  // 0x66234ca  call qword ptr [0xF99FFA0]
    if (_InterlockedDecrement((long*)(rsi + 0xC)) != 0) goto loc_66234e6;  // 0x66234d0..0x66234d4
    rax = *(uint64_t*)rsi;  // 0x66234d6
    rax = *(uint64_t*)(rax + 8);  // 0x66234d9
    rcx = rsi;  // 0x66234dd
    ((void(*)(uint64_t))rax)(rcx);  // 0x66234e0  call qword ptr [0xF99FFA0]

loc_66234e6:  // 0x66234e6 (from 0x66234bf, 0x66234d4)
    rsi = slot(frame_base, kSlot_188);  // 0x66234e6
    slot(frame_base, kSlot_190) = 0;  // 0x66234ed
    if (rsi == 0) goto loc_6623528;  // 0x66234f8..0x66234fb
    if (_InterlockedDecrement((long*)(rsi + 8)) != 0) goto loc_6623528;  // 0x66234fd..0x6623501
    rax = *(uint64_t*)rsi;  // 0x6623503
    rax = *(uint64_t*)rax;  // 0x6623506
    rcx = rsi;  // 0x6623509
    ((void(*)(uint64_t))rax)(rcx);  // 0x662350c  call qword ptr [0xF99FFA0]
    if (_InterlockedDecrement((long*)(rsi + 0xC)) != 0) goto loc_6623528;  // 0x6623512..0x6623516
    rax = *(uint64_t*)rsi;  // 0x6623518
    rax = *(uint64_t*)(rax + 8);  // 0x662351b
    rcx = rsi;  // 0x662351f
    ((void(*)(uint64_t))rax)(rcx);  // 0x6623522  call qword ptr [0xF99FFA0]

loc_6623528:  // 0x6623528 (from 0x66234b9, 0x66234fb, 0x6623501, 0x6623516)
    // 0x6623528..0x662353d
    // cmp byte ptr [rbp+0x178], 1
    // jne 0x662353D
    // mov rcx, [rbp+0x170]
    // call 0x3B2020
    if (slot_b(frame_base, kSlot_178) == 1) {  // 0x6623528..0x662352f
        rcx = slot(frame_base, kSlot_170);  // 0x6623531
        sub_3b2020((void*)rcx);  // 0x6623538  call 0x3B2020
    }

loc_662353d:  // 0x662353d (from 0x662352f)
    // 0x662353d..0x662358f
    // mov rdi, [rbp+0x19D0]
    // mov rcx, [rdi+0x260]
    // call 0xC25A8D0
    // mov rsi, [rdi+0x260]
    // mov qword ptr [rdi+0x260], 0
    // test rsi, rsi
    // je 0x662357C
    // mov rcx, rsi
    // call 0x67577C0
    // mov edx, 0x278
    // mov rcx, rsi
    // call 0xE935700
    // loc_662357c:
    // mov rax, [rbp+0x19D0]
    // mov rcx, [rax+0x138]
    // call 0xC25FE20
    rdi = slot(frame_base, kSlot_19D0);  // 0x662353d
    rcx = *(uint64_t*)(rdi + 0x260);  // 0x6623544
    sub_c25a8d0((void*)rcx);  // 0x662354b  call 0xC25A8D0
    rsi = *(uint64_t*)(rdi + 0x260);  // 0x6623550
    *(uint64_t*)(rdi + 0x260) = 0;  // 0x6623557
    if (rsi != 0) {  // 0x6623562..0x6623565
        rcx = rsi;
        sub_67577c0((void*)rcx);  // 0x662356a  call 0x67577C0
        rdx = 0x278;  // 0x662356f
        rcx = rsi;
        sub_e935700((void*)rcx, rdx);  // 0x6623577  call 0xE935700
    }

loc_662357c:  // 0x662357c (from 0x6623565)
    rax = slot(frame_base, kSlot_19D0);  // 0x662357c
    rcx = *(uint64_t*)(rax + 0x138);  // 0x6623583
    sub_c25fe20((void*)rcx);  // 0x662358a  call 0xC25FE20

    // 0x662358f..0x66238ab
    // lea rsi, [0x128D7488]
    // mov rcx, rsi
    // call 0xE943178
    // lock inc qword ptr [0x128D74E8]
    // mov rcx, rsi
    // call 0xE94319C
    // mov rax, [0x128D74F0]
    // test rax, rax
    // je 0x66237E2
    // cmp byte ptr [rax], 1
    // jne 0x66237E2
    // mov rax, [0x128D74F8]
    // test rax, rax
    // je 0x662366A
    // lock inc dword ptr [rax+8]
    // mov rax, [0x128D74F0]
    // mov rsi, [0x128D74F8]
    // test rax, rax
    // je 0x66237B2
    // cmp byte ptr [rax], 1
    // je 0x662366C
    // jmp 0x66237B2
    rsi = 0x128D7488;  // 0x662358f
    rcx = rsi;
    sub_e943178((void*)rcx);  // 0x6623599  call 0xE943178
    _InterlockedIncrement64((long long*)0x128D74E8);  // 0x662359e  lock inc qword ptr [0x128D74E8]
    rcx = rsi;
    sub_e94319c((void*)rcx);  // 0x66235a9  call 0xE94319C
    rax = *(uint64_t*)0x128D74F0;  // 0x66235ae
    if (rax == 0) goto loc_66237e2;  // 0x66235b5..0x66235b8
    if (*(uint8_t*)rax != 1) goto loc_66237e2;  // 0x66235be..0x66235c1
    rax = *(uint64_t*)0x128D74F8;  // 0x66235c7
    if (rax == 0) goto loc_662366a;  // 0x66235ce..0x66235d1
    _InterlockedIncrement((long*)(rax + 8));  // 0x66235d7  lock inc dword ptr [rax+8]
    rax = *(uint64_t*)0x128D74F0;  // 0x66235db
    rsi = *(uint64_t*)0x128D74F8;  // 0x66235e2
    if (rax == 0) goto loc_66237b2;  // 0x66235e9..0x66235ec
    if (*(uint8_t*)rax == 1) goto loc_662366c;  // 0x66235f2..0x66235f5
    goto loc_66237b2;  // 0x66235f7  jmp 0x66237B2

loc_66235fc:  // 0x66235fc (from 0x6623451)
    // 0x66235fc..0x66235fe
    // xor ecx, ecx
    rcx = 0;  // 0x66235fc

loc_66235fe:  // 0x66235fe (from 0x6623469)
    // 0x66235fe..0x662366a
    // mov rdi, [0x128D7500]
    // mov [rbp+0x170], rsi
    // mov byte ptr [rbp+0x178], 1
    // mov [rbp+0x180], rax
    // mov [rbp+0x188], rcx
    // mov [rbp+0x190], rdi
    // test rax, rax
    // je 0x66234A3
    // cmp byte ptr [rax], 1
    // jne 0x66234A3
    // call 0xEEC5920
    // mov rsi, rax
    // call 0xEEC5930
    // cmp rsi, 0x16E3600
    // je 0x662370A
    // cmp rsi, 0x989680
    // jne 0x6623768
    // imul rax, 0x64
    // jmp 0x662E290
    rdi = *(uint64_t*)0x128D7500;  // 0x66235fe
    slot(frame_base, kSlot_170) = rsi;  // 0x6623605
    slot_b(frame_base, kSlot_178) = 1;  // 0x662360c
    slot(frame_base, kSlot_180) = rax;  // 0x6623613
    slot(frame_base, kSlot_188) = rcx;  // 0x662361a
    slot(frame_base, kSlot_190) = rdi;  // 0x6623621
    if (rax == 0) goto loc_66234a3;  // 0x6623628..0x662362b
    if (*(uint8_t*)rax != 1) goto loc_66234a3;  // 0x6623631..0x6623634
    rax = reinterpret_cast<uint64_t>(sub_eec5920((void*)rcx));  // 0x662363a  call 0xEEC5920
    rsi = rax;  // 0x662363f
    rax = sub_eec5930((void*)rcx);  // 0x6623642  call 0xEEC5930
    if (rsi == 0x16E3600) goto loc_662370a;  // 0x6623647..0x662364e
    if (rsi != 0x989680) goto loc_6623768;  // 0x6623654..0x662365b
    rax *= 0x64;  // 0x6623661  imul rax, 0x64
    return 0x662E290;  // 0x6623665  jmp 0x662E290

loc_662366a:  // 0x662366a (from 0x66235d1)
    // 0x662366a..0x662366c
    // xor esi, esi
    rsi = 0;  // 0x662366a

loc_662366c:  // 0x662366c (from 0x66235f5)
    // 0x662366c..0x66236f7
    // mov rbx, [0x128D7500]
    // call 0xEEC5920
    // mov rdi, rax
    // call 0xEEC5930
    // cmp rdi, 0x16E3600
    // je 0x662369B
    // cmp rdi, 0x989680
    // jne 0x66236F7
    // imul rax, 0x64
    // jmp 0x66237AE
    rbx = *(uint64_t*)0x128D7500;  // 0x662366c
    rax = reinterpret_cast<uint64_t>(sub_eec5920((void*)rcx));  // 0x6623673  call 0xEEC5920
    rdi = rax;  // 0x6623678
    rax = sub_eec5930((void*)rcx);  // 0x662367b  call 0xEEC5930
    if (rdi == 0x16E3600) goto loc_662369b;  // 0x6623680..0x6623687
    if (rdi != 0x989680) goto loc_66236f7;  // 0x6623689..0x6623690
    rax *= 0x64;  // 0x6623692  imul rax, 0x64
    goto loc_66237ae;  // 0x6623696  jmp 0x66237AE

loc_662369b:  // 0x662369b (from 0x6623687)
    // 0x662369b..0x66236f2
    // mov r8, 0xB2F4FC0794908CF3
    // mov rcx, rax
    // imul r8
    // add rdx, rcx
    // mov rax, rdx
    // shr rax, 0x3F
    // sar rdx, 0x18
    // add rdx, rax
    // imul r9, rdx, 0x3B9ACA00
    // imul rax, rdx, 0x16E3600
    // sub rcx, rax
    // imul rcx, 0x3B9ACA00
    // mov rax, rcx
    // imul r8
    // add rdx, rcx
    // mov rax, rdx
    // shr rax, 0x3F
    // sar rdx, 0x18
    // add rdx, rax
    // add rdx, r9
    // mov [rbx+0x20], rdx
    // jmp 0x66237B2
    {
        uint64_t r8 = 0xB2F4FC0794908CF3;
        rcx = rax;
        uint64_t hi, lo;
        mul128(r8, rcx, hi, lo);
        uint64_t rdx = hi;
        rax = lo;
        rdx += rcx;  // 0x66236ab
        rax = rdx;  // 0x66236ae
        rax >>= 0x3F;  // 0x66236b1
        rdx = (int64_t)rdx >> 0x18;  // 0x66236b5
        rdx += rax;  // 0x66236b9
        uint64_t r9 = rdx * 0x3B9ACA00;  // 0x66236bc
        rax = rdx * 0x16E3600;  // 0x66236c3
        rcx -= rax;  // 0x66236cd
        rcx *= 0x3B9ACA00;  // 0x66236d4
        rax = rcx;  // 0x66236d7
        mul128(r8, rax, hi, lo);
        rdx = hi;
        rax = lo;
        rdx += rcx;  // 0x66236da
        rax = rdx;  // 0x66236dd
        rax >>= 0x3F;  // 0x66236e0
        rdx = (int64_t)rdx >> 0x18;  // 0x66236e4
        rdx += rax;  // 0x66236e8
        rdx += r9;  // 0x66236eb
        *(uint64_t*)(rbx + 0x20) = rdx;  // 0x66236ee
        goto loc_66237b2;  // 0x66236f2  jmp 0x66237B2
    }

loc_66236f7:  // 0x66236f7 (from 0x6623690)
    // 0x66236f7..0x6623708
    // mov rcx, rax
    // or rcx, rdi
    // shr rcx, 0x20
    // je 0x6623782
    // cqo
    // idiv rdi
    // jmp 0x6623786
    rcx = rax | rdi;  // 0x66236fa
    rcx >>= 0x20;  // 0x66236fd
    if (rcx == 0) goto loc_6623782;  // 0x6623701
    // cqo / idiv - signed division
    {
        int64_t rdx_ = (int64_t)rax >> 63;
        int64_t rax_ = (int64_t)rax;
        int64_t rdi_ = (int64_t)rdi;
        int64_t quot = rax_ / rdi_;
        int64_t rem = rax_ % rdi_;
        rax = (uint64_t)quot;
        rdx = (uint64_t)rem;
    }
    goto loc_6623786;  // 0x6623708  jmp 0x6623786

loc_662370a:  // 0x662370a (from 0x662364e)
    // 0x662370a..0x6623763
    // mov r9, 0xB2F4FC0794908CF3
    // mov rcx, rax
    // imul r9
    // mov r8, rdx
    // add r8, rcx
    // mov rax, r8
    // shr rax, 0x3F
    // sar r8, 0x18
    // add r8, rax
    // imul rax, r8, 0x16E3600
    // sub rcx, rax
    // imul rcx, 0x3B9ACA00
    // mov rax, rcx
    // imul r9
    // mov rax, rdx
    // imul rdx, r8, 0x3B9ACA00
    // add rax, rcx
    // mov rcx, rax
    // shr rcx, 0x3F
    // sar rax, 0x18
    // add rax, rcx
    // add rax, rdx
    // jmp 0x662E290
    {
        uint64_t r9 = 0xB2F4FC0794908CF3;
        rcx = rax;
        uint64_t hi, lo;
        mul128(r9, rcx, hi, lo);
        uint64_t r8 = hi;
        rax = lo;
        r8 += rcx;  // 0x662371d
        rax = r8;  // 0x6623720
        rax >>= 0x3F;  // 0x6623723
        r8 = (int64_t)r8 >> 0x18;  // 0x6623727
        r8 += rax;  // 0x662372b
        rax = r8 * 0x16E3600;  // 0x662372e
        rcx -= rax;  // 0x6623735
        rcx *= 0x3B9ACA00;  // 0x6623738
        rax = rcx;  // 0x662373f
        mul128(r9, rax, hi, lo);
        rax = lo;
        rdx = hi;
        rdx = r8 * 0x3B9ACA00;  // 0x6623748
        rax += rcx;  // 0x662374f
        rcx = rax;  // 0x6623752
        rcx >>= 0x3F;  // 0x6623755
        rax = (int64_t)rax >> 0x18;  // 0x6623759
        rax += rcx;  // 0x662375d
        rax += rdx;  // 0x6623760
        return 0x662E290;  // 0x6623763  jmp 0x662E290
    }

loc_6623768:  // 0x6623768 (from 0x662365b)
    // 0x6623768..0x662377d
    // mov rcx, rax
    // or rcx, rsi
    // shr rcx, 0x20
    // je 0x662E264
    // cqo
    // idiv rsi
    // jmp 0x662E268
    rcx = rax | rsi;  // 0x662376b
    rcx >>= 0x20;  // 0x662376e
    if (rcx == 0) return 0x662E264;  // 0x6623772  je 0x662E264
    {
        int64_t rdx_ = (int64_t)rax >> 63;
        int64_t rax_ = (int64_t)rax;
        int64_t rsi_ = (int64_t)rsi;
        int64_t quot = rax_ / rsi_;
        int64_t rem = rax_ % rsi_;
        rax = (uint64_t)quot;
        rdx = (uint64_t)rem;
    }
    return 0x662E268;  // 0x662377d  jmp 0x662E268

loc_6623782:  // 0x6623782 (from 0x6623701)
    // 0x6623782..0x6623784
    // xor edx, edx
    // div edi
    rdx = 0;
    {
        uint64_t quot = rax / rdi;
        rdx = rax % rdi;
        rax = quot;
    }

loc_6623786:  // 0x6623786 (from 0x6623708)
    // 0x6623786..0x66237AB
    // imul rcx, rax, 0x3B9ACA00
    // imul rax, rdx, 0x3B9ACA00
    // mov rdx, rax
    // or rdx, rdi
    // shr rdx, 0x20
    // je 0x66237A7
    // cqo
    // idiv rdi
    // jmp 0x66237AB
    rcx = rax * 0x3B9ACA00;  // 0x6623786
    rax = rdx * 0x3B9ACA00;  // 0x662378d
    rdx = rax;  // 0x6623794
    rdx |= rdi;  // 0x6623797
    rdx >>= 0x20;  // 0x662379a
    if (rdx == 0) goto loc_66237a7;  // 0x662379e
    {
        int64_t rdx_ = (int64_t)rax >> 63;
        int64_t rax_ = (int64_t)rax;
        int64_t rdi_ = (int64_t)rdi;
        int64_t quot = rax_ / rdi_;
        int64_t rem = rax_ % rdi_;
        rax = (uint64_t)quot;
        rdx = (uint64_t)rem;
    }
    goto loc_66237ab;  // 0x66237a5  jmp 0x66237AB

loc_66237a7:  // 0x66237a7 (from 0x662379e)
    // 0x66237a7..0x66237A9
    // xor edx, edx
    // div edi
    rdx = 0;
    {
        uint64_t quot = rax / rdi;
        rdx = rax % rdi;
        rax = quot;
    }

loc_66237ab:  // 0x66237ab (from 0x66237a5)
    // 0x66237ab..0x66237AE
    // add rax, rcx
    rax += rcx;  // 0x66237ab

loc_66237ae:  // 0x66237ae (from 0x6623696)
    // 0x66237ae..0x66237B2
    // mov [rbx+0x20], rax
    *(uint64_t*)(rbx + 0x20) = rax;  // 0x66237ae

loc_66237b2:  // 0x66237b2 (from 0x66235ec, 0x66235f7, 0x66236f2)
    // 0x66237b2..0x66237E2
    // test rsi, rsi
    // je 0x66237E2
    // lock dec dword ptr [rsi+8]
    // jne 0x66237E2
    // mov rax, [rsi]
    // mov rax, [rax]
    // mov rcx, rsi
    // call qword ptr [0xF99FFA0]
    // lock dec dword ptr [rsi+0xC]
    // jne 0x66237E2
    // mov rax, [rsi]
    // mov rax, [rax+8]
    // mov rcx, rsi
    // call qword ptr [0xF99FFA0]
    if (rsi != 0) {  // 0x66237b2..0x66237b5
        if (_InterlockedDecrement((long*)(rsi + 8)) == 0) {  // 0x66237b7..0x66237bb
            rax = *(uint64_t*)rsi;  // 0x66237bd
            rax = *(uint64_t*)rax;  // 0x66237c0
            rcx = rsi;  // 0x66237c3
            ((void(*)(uint64_t))rax)(rcx);  // 0x66237c6  call qword ptr [0xF99FFA0]
            if (_InterlockedDecrement((long*)(rsi + 0xC)) == 0) {  // 0x66237cc..0x66237d0
                rax = *(uint64_t*)rsi;  // 0x66237d2
                rax = *(uint64_t*)(rax + 8);  // 0x66237d5
                rcx = rsi;  // 0x66237d9
                ((void(*)(uint64_t))rax)(rcx);  // 0x66237dc  call qword ptr [0xF99FFA0]
            }
        }
    }

loc_66237e2:  // 0x66237e2 (from 0x66235b8, 0x66235c1, 0x66237b5, 0x66237bb, 0x66237d0)
    // 0x66237e2..0x66238ab
    // lea rcx, [0x128D7488]
    // call 0x3B2020
    // lea rcx, [rbp+0x170]
    // call 0x72C010
    // mov rbx, [rbp+0x170]
    // mov eax, [0x129FA9D0]
    // mov ecx, [0x128767C8]
    // mov rdx, gs:[0x58]
    // mov rcx, [rdx+rcx*8]
    // cmp eax, [rcx+4]
    // jg 0x662E4C8
    // mov rax, [rbp+0x19D0]
    // lea rdi, [rax+0x100]
    // lea rcx, [0x129FA898]
    // mov [rbp+0x11D0], rcx
    // mov byte ptr [rbp+0x11D8], 0
    // lea rsi, [rbp+0x11E0]
    // mov qword ptr [rbp+0x11E8], 0
    // mov byte ptr [rbp+0x1A8], 0
    // lea r8, [rbp+0x170]
    // mov rdx, rsi
    // call 0x39A7D40
    // mov [rbp+0x11D8], al
    // mov [rbp+0x1908], rdi
    // mov rcx, rdi
    // call 0xC25F960
    rcx = 0x128D7488;  // 0x66237e2
    sub_3b2020((void*)rcx);  // 0x66237e9  call 0x3B2020
    rcx = (uint64_t)(frame_base + kSlot_170);  // 0x66237ee
    sub_72c010((void*)rcx);  // 0x66237f5  call 0x72C010
    rbx = slot(frame_base, kSlot_170);  // 0x66237fa
    uint32_t eax_ = *(uint32_t*)0x129FA9D0;  // 0x6623801
    uint32_t ecx_ = *(uint32_t*)0x128767C8;  // 0x6623807
    // gs:[0x58] - thread local storage
    uint64_t gs_base = __readgsqword(0x58);  // 0x662380d
    rcx = *(uint64_t*)(gs_base + ecx_ * 8);  // 0x6623816
    if (eax_ > *(uint32_t*)(rcx + 4)) return 0x662E4C8;  // 0x662381a..0x6623820
    rax = slot(frame_base, kSlot_19D0);  // 0x6623826
    rdi = rax + 0x100;  // 0x662382d
    rcx = 0x129FA898;  // 0x6623834
    slot(frame_base, kSlot_11D0) = rcx;  // 0x662383b
    slot_b(frame_base, kSlot_11D8) = 0;  // 0x6623842
    rsi = (uint64_t)(frame_base + kSlot_11E0);  // 0x6623849
    slot(frame_base, kSlot_11E8) = 0;  // 0x6623850
    slot_b(frame_base, kSlot_1A8) = 0;  // 0x662385b
    r8 = (uint64_t)(frame_base + kSlot_170);  // 0x6623862
    rdx = rsi;  // 0x6623869
    sub_39a7d40((void*)rcx, (void*)rdx, (void*)r8);  // 0x662386c  call 0x39A7D40
    slot_b(frame_base, kSlot_11D8) = (uint8_t)rax;  // 0x6623871
    slot(frame_base, 0x1908) = rdi;  // 0x6623877
    rcx = rdi;  // 0x662387e
    sub_c25f960((void*)rcx);  // 0x6623881  call 0xC25F960

    // 0x6623886..0x66238AB
    // nop
    // cmp byte ptr [rbp+0x11D8], 1
    // jne 0x66238AB
    // mov r8, [rbp+0x11D0]
    // add r8, 0x60
    // lea rcx, [0x1244FD00]
    // mov rdx, rsi
    // call 0x77A2500
    // nop
    (void)0;  // 0x6623886  nop
    if (slot_b(frame_base, kSlot_11D8) == 1) {  // 0x6623887..0x662388e
        r8 = slot(frame_base, kSlot_11D0);  // 0x6623890
        r8 += 0x60;  // 0x6623897
        rcx = 0x1244FD00;  // 0x662389b
        rdx = rsi;  // 0x66238a2
        sub_77a2500((void*)rcx, (void*)rdx, (void*)r8);  // 0x66238a5  call 0x77A2500
        (void)0;  // 0x66238aa  nop
    }

loc_66238ab:  // 0x66238ab (from 0x662388e)
    // 0x66238ab..0x6623959
    // mov rdi, [rbp+0x19D0]
    // mov rax, [rdi+0x28]
    // mov rcx, [rax+0x18]
    // call 0xC288880
    // mov rax, [rdi+0x28]
    // mov rcx, [rax+0x18]
    // call 0xC288990
    // mov rax, [rdi+0x28]
    // mov rsi, [rax+0x18]
    // lea rcx, [rsi+0x4C8]
    // call 0xC28D3E0
    // lea rcx, [rsi+0x710]
    // call 0xC28D3E0
    // lea rcx, [rsi+0x958]
    // call 0xC28D3E0
    // lea rcx, [rsi+0xE60]
    // call 0xC28D3E0
    // lea rcx, [rsi+0xBE8]
    // call 0xC28D3E0
    // lea rcx, [rsi+0x10C0]
    // call 0xC28D3E0
    // add rsi, 0x1308
    // mov rcx, rsi
    // call 0xC28D3E0
    // cmp byte ptr [rdi+0x850], 1
    // jne 0x6623959
    // mov rsi, [rbp+0x19D0]
    // lea rcx, [rsi+0x838]
    // call 0x9E61C0
    // mov qword ptr [rsi+0x828], 0
    // mov byte ptr [rsi+0x850], 0
    rdi = slot(frame_base, kSlot_19D0);  // 0x66238ab
    rax = *(uint64_t*)(rdi + 0x28);  // 0x66238b2
    rcx = *(uint64_t*)(rax + 0x18);  // 0x66238b6
    sub_c288880((void*)rcx);  // 0x66238ba  call 0xC288880
    rax = *(uint64_t*)(rdi + 0x28);  // 0x66238bf
    rcx = *(uint64_t*)(rax + 0x18);  // 0x66238c3
    sub_c288990((void*)rcx);  // 0x66238c7  call 0xC288990
    rax = *(uint64_t*)(rdi + 0x28);  // 0x66238cc
    rsi = *(uint64_t*)(rax + 0x18);  // 0x66238d0
    rcx = rsi + 0x4C8;  // 0x66238d4
    sub_c28d3e0((void*)rcx);  // 0x66238db  call 0xC28D3E0
    rcx = rsi + 0x710;  // 0x66238e0
    sub_c28d3e0((void*)rcx);  // 0x66238e7  call 0xC28D3E0
    rcx = rsi + 0x958;  // 0x66238ec
    sub_c28d3e0((void*)rcx);  // 0x66238f3  call 0xC28D3E0
    rcx = rsi + 0xE60;  // 0x66238f8
    sub_c28d3e0((void*)rcx);  // 0x66238ff  call 0xC28D3E0
    rcx = rsi + 0xBE8;  // 0x6623904
    sub_c28d3e0((void*)rcx);  // 0x662390b  call 0xC28D3E0
    rcx = rsi + 0x10C0;  // 0x6623910
    sub_c28d3e0((void*)rcx);  // 0x6623917  call 0xC28D3E0
    rsi += 0x1308;  // 0x662391c
    rcx = rsi;  // 0x6623923
    sub_c28d3e0((void*)rcx);  // 0x6623926  call 0xC28D3E0
    if (*(uint8_t*)(rdi + 0x850) != 1) goto loc_6623959;  // 0x662392b..0x6623932
    rsi = slot(frame_base, kSlot_19D0);  // 0x6623934
    rcx = rsi + 0x838;  // 0x662393b
    sub_9e61c0((void*)rcx);  // 0x6623942  call 0x9E61C0
    *(uint64_t*)(rsi + 0x828) = 0;  // 0x6623947
    *(uint8_t*)(rsi + 0x850) = 0;  // 0x6623952

loc_6623959:  // 0x6623959 (from 0x6623932)
    // 0x6623959..0x6623BB7
    // lea rsi, [rbp+0x170]
    // mov rcx, rsi
    // call 0xC26B060
    // cmp byte ptr [rbp+0x268], 1
    // jne 0x6623BB7
    // mov r14, [rbp+0x19D0]
    // lea rdi, [r14+0x758]
    // cmp byte ptr [r14+0x850], 1
    // jne 0x66239AC
    // lea rcx, [r14+0x838]
    // call 0x9E61C0
    // mov qword ptr [r14+0x828], 0
    // mov byte ptr [r14+0x850], 0
    // loc_66239AC:
    // mov r8d, 0xC0
    // mov rcx, rdi
    // mov rdx, rsi
    // call 0xEEC6EC0
    // mov qword ptr [r14+0x828], 0
    // cmp rdi, rsi
    // je 0x6623AC6
    // mov r8, [rbp+0x240]
    // test r8, r8
    // je 0x6623AC6
    // lea rax, [rbp+0x230]
    // mov ecx, r8d
    // and ecx, 3
    // cmp r8, 4
    // jae 0x6623A02
    // xor edx, edx
    // mov r14, [rbp+0x19D0]
    // jmp 0x6623A9D
    rsi = (uint64_t)(frame_base + kSlot_170);  // 0x6623959
    rcx = rsi;  // 0x6623960
    sub_c26b060((void*)rcx);  // 0x6623963  call 0xC26B060
    if (slot_b(frame_base, 0x268) != 1) goto loc_6623bb7;  // 0x6623968..0x662396f
    r14 = slot(frame_base, kSlot_19D0);  // 0x6623975
    rdi = r14 + 0x758;  // 0x662397c
    if (*(uint8_t*)(r14 + 0x850) != 1) goto loc_66239ac;  // 0x6623983..0x662398b
    rcx = r14 + 0x838;  // 0x662398d
    sub_9e61c0((void*)rcx);  // 0x6623994  call 0x9E61C0
    *(uint64_t*)(r14 + 0x828) = 0;  // 0x6623999
    *(uint8_t*)(r14 + 0x850) = 0;  // 0x66239a4

loc_66239ac:  // 0x66239ac (from 0x662398b)
    r8 = 0xC0;  // 0x66239ac
    rcx = rdi;  // 0x66239b2
    rdx = rsi;  // 0x66239b5
    sub_eec6ec0((void*)rcx, (void*)rdx, (uint32_t)r8);  // 0x66239b8  call 0xEEC6EC0
    *(uint64_t*)(r14 + 0x828) = 0;  // 0x66239bd
    if (rdi == rsi) goto loc_6623ac6;  // 0x66239c8..0x66239cb
    r8 = slot(frame_base, 0x240);  // 0x66239d1
    if (r8 == 0) goto loc_6623ac6;  // 0x66239d8..0x66239db
    rax = (uint64_t)(frame_base + 0x230);  // 0x66239e1
    ecx_ = (uint32_t)r8;  // 0x66239e8
    ecx_ &= 3;  // 0x66239eb
    if (r8 >= 4) goto loc_6623a02;  // 0x66239ee..0x66239f2
    rdx = 0;  // 0x66239f4
    r14 = slot(frame_base, kSlot_19D0);  // 0x66239fd
    goto loc_6623a9d;  // 0x6623a9d

loc_6623a02:  // 0x6623a02 (from 0x66239f2)
    // 0x6623a02..0x6623A92
    // and r8, 0xFFFFFFFFFFFFFFFC
    // xor edx, edx
    // mov r14, [rbp+0x19D0]
    // nop
    // loc_6623A10:
    // movzx r9d, byte ptr [rax]
    // mov [r14+rdx+0x818], r9b
    // mov rdx, [r14+0x828]
    // lea r9, [rdx+1]
    // mov [r14+0x828], r9
    // movzx r9d, byte ptr [rax+1]
    // mov [r14+rdx+0x819], r9b
    // mov rdx, [r14+0x828]
    // lea r9, [rdx+1]
    // mov [r14+0x828], r9
    // movzx r9d, byte ptr [rax+2]
    // mov [r14+rdx+0x819], r9b
    // mov rdx, [r14+0x828]
    // lea r9, [rdx+1]
    // mov [r14+0x828], r9
    // movzx r9d, byte ptr [rax+3]
    // mov [r14+rdx+0x819], r9b
    // mov rdx, [r14+0x828]
    // inc rdx
    // mov [r14+0x828], rdx
    // add rax, 4
    // add r8, 0xFFFFFFFFFFFFFFFC
    // jne 0x6623A10
    r8 &= 0xFFFFFFFFFFFFFFFC;  // 0x6623a02
    rdx = 0;  // 0x6623a06
    r14 = slot(frame_base, kSlot_19D0);  // 0x6623a0f

loc_6623a10:  // 0x6623a10 (from 0x6623A92)
    // This loop copies 4 bytes at a time
    while (r8 != 0) {  // 0x6623a92
        uint8_t r9b = *(uint8_t*)rax;  // 0x6623a10
        *(uint8_t*)(r14 + rdx + 0x818) = r9b;  // 0x6623a14
        rdx = *(uint64_t*)(r14 + 0x828);  // 0x6623a1c
        uint64_t r9 = rdx + 1;  // 0x6623a23
        *(uint64_t*)(r14 + 0x828) = r9;  // 0x6623a27
        r9b = *(uint8_t*)(rax + 1);  // 0x6623a2e
        *(uint8_t*)(r14 + rdx + 0x819) = r9b;  // 0x6623a33
        rdx = *(uint64_t*)(r14 + 0x828);  // 0x6623a3b
        r9 = rdx + 1;  // 0x6623a42
        *(uint64_t*)(r14 + 0x828) = r9;  // 0x6623a46
        r9b = *(uint8_t*)(rax + 2);  // 0x6623a4d
        *(uint8_t*)(r14 + rdx + 0x819) = r9b;  // 0x6623a52
        rdx = *(uint64_t*)(r14 + 0x828);  // 0x6623a5a
        r9 = rdx + 1;  // 0x6623a61
        *(uint64_t*)(r14 + 0x828) = r9;  // 0x6623a65
        r9b = *(uint8_t*)(rax + 3);  // 0x6623a6c
        *(uint8_t*)(r14 + rdx + 0x819) = r9b;  // 0x6623a71
        rdx = *(uint64_t*)(r14 + 0x828);  // 0x6623a79
        rdx++;  // 0x6623a80
        *(uint64_t*)(r14 + 0x828) = rdx;  // 0x6623a83
        rax += 4;  // 0x6623a8a
        r8 -= 4;  // 0x6623a8e
    }

loc_6623a98:  // 0x6623a98 (after loop)
    // test rcx, rcx
    // je 0x6623AC6
    if (rcx == 0) goto loc_6623ac6;  // 0x6623a98..0x6623a9b

loc_6623a9d:  // 0x6623a9d (from 0x66239fd)
    // 0x6623a9d..0x6623AC4
    // xor r8d, r8d
    // loc_6623AA0:
    // movzx r9d, byte ptr [rax+r8]
    // mov [r14+rdx+0x818], r9b
    // mov rdx, [r14+0x828]
    // inc rdx
    // mov [r14+0x828], rdx
    // inc r8
    // cmp rcx, r8
    // jne 0x6623AA0
    r8 = 0;  // 0x6623a9d

loc_6623aa0:  // 0x6623aa0 (from 0x6623AC4)
    while (r8 != rcx) {  // 0x6623ac4
        uint8_t r9b = *(uint8_t*)(rax + r8);  // 0x6623aa0
        *(uint8_t*)(r14 + rdx + 0x818) = r9b;  // 0x6623aa5
        rdx = *(uint64_t*)(r14 + 0x828);  // 0x6623aad
        rdx++;  // 0x6623ab4
        *(uint64_t*)(r14 + 0x828) = rdx;  // 0x6623ab7
        r8++;  // 0x6623abe
    }

loc_6623ac6:  // 0x6623ac6 (from 0x66239cb, 0x66239db, 0x6623a9b)
    // 0x6623AC6..0x6623BA1
    // movzx eax, word ptr [rbp+0x248]
    // mov [r14+0x830], ax
    // xorpd xmm0, xmm0
    // movupd [r14+0x838], xmm0
    // mov qword ptr [r14+0x848], 0
    // mov rsi, [rbp+0x258]
    // mov rdx, [rbp+0x250]
    // mov rax, rsi
    // sub rax, rdx
    // lea rcx, [rbp+0x250]
    // sub rsi, rdx
    // je 0x6623BA1
    // sar rax, 6
    // mov rcx, rax
    // shr rcx, 0x3A
    // jne 0x662E5B1
    // cmp rax, 0x40
    // jb 0x6623B46
    // mov rcx, rsi
    // or rcx, 0x27
    // call 0x392920
    // nop
    // mov rcx, rax
    // add rax, 0x27
    // and rax, 0xFFFFFFFFFFFFFFE0
    // mov [rax-8], rcx
    // jmp 0x6623B4F
    // loc_6623B46:
    // mov rcx, rsi
    // call 0x392920
    // nop
    // loc_6623B4F:
    // mov r14, [rbp+0x19D0]
    // lea r9, [r14+0x838]
    // mov [r14+0x838], rax
    // mov [r14+0x840], rax
    // add rsi, rax
    // mov [r14+0x848], rsi
    // mov rcx, [rbp+0x250]
    // mov rdx, [rbp+0x258]
    // mov r8, rax
    // mov [rbp+0x19C8], r9
    // call 0x9E62B0
    // nop
    // mov [r14+0x840], rax
    // lea rcx, [rbp+0x250]
    ax = *(uint16_t*)(frame_base + 0x248);  // 0x6623ac6
    *(uint16_t*)(r14 + 0x830) = ax;  // 0x6623acd
    xmm0 = pxor();  // 0x6623ad5
    movupd_store(reinterpret_cast<void*>(r14 + 0x838), xmm0);  // 0x6623ad9
    *(uint64_t*)(r14 + 0x848) = 0;  // 0x6623ae2
    rsi = slot(frame_base, 0x258);  // 0x6623aed
    rdx = slot(frame_base, 0x250);  // 0x6623af4
    rax = rsi;  // 0x6623afb
    rax -= rdx;  // 0x6623afe
    rcx = (uint64_t)(frame_base + 0x250);  // 0x6623b01
    rsi -= rdx;  // 0x6623b08
    if (rsi == 0) goto loc_6623ba1;  // 0x6623b0b
    rax >>= 6;  // 0x6623b11
    rcx = rax;  // 0x6623b15
    rcx >>= 0x3A;  // 0x6623b18
    if (rcx != 0) return 0x662E5B1;  // 0x6623b1c  jne 0x662E5B1
    if (rax < 0x40) goto loc_6623b46;  // 0x6623b22..0x6623b26
    rcx = rsi | 0x27;  // 0x6623b28
    rax = (uint64_t)sub_392920(rcx);  // 0x6623b2b  call 0x392920
    (void)0;  // 0x6623b34  nop
    rcx = rax;  // 0x6623b35
    rax += 0x27;  // 0x6623b38
    rax &= 0xFFFFFFFFFFFFFFE0;  // 0x6623b3c
    *(uint64_t*)(rax - 8) = rcx;  // 0x6623b40
    goto loc_6623b4f;  // 0x6623b44  jmp 0x6623B4F

loc_6623b46:  // 0x6623b46 (from 0x6623b26)
    rcx = rsi;  // 0x6623b46
    rax = (uint64_t)sub_392920(rcx);  // 0x6623b49  call 0x392920
    (void)0;  // 0x6623b4e  nop

loc_6623b4f:  // 0x6623b4f (from 0x6623b44)
    r14 = slot(frame_base, kSlot_19D0);  // 0x6623b4f
    r9 = r14 + 0x838;  // 0x6623b56
    *(uint64_t*)(r14 + 0x838) = rax;  // 0x6623b5d
    *(uint64_t*)(r14 + 0x840) = rax;  // 0x6623b64
    rsi += rax;  // 0x6623b6b
    *(uint64_t*)(r14 + 0x848) = rsi;  // 0x6623b6e
    rcx = slot(frame_base, 0x250);  // 0x6623b75
    rdx = slot(frame_base, 0x258);  // 0x6623b7c
    r8 = rax;  // 0x6623b86
    slot(frame_base, 0x19C8) = r9;  // 0x6623b8d
    rax = (uint64_t)sub_9e62b0((void*)rcx, (void*)rdx, (void*)r8);  // 0x6623b8d  call 0x9E62B0
    (void)0;  // 0x6623b92  nop
    *(uint64_t*)(r14 + 0x840) = rax;  // 0x6623b93
    rcx = (uint64_t)(frame_base + 0x250);  // 0x6623b9a

loc_6623ba1:  // 0x6623ba1 (from 0x6623b0b)
    // 0x6623BA1..0x6623BB7
    // mov byte ptr [r14+0x850], 1
    // cmp byte ptr [rbp+0x268], 1
    // jne 0x6623BB7
    // call 0x9E61C0
    *(uint8_t*)(r14 + 0x850) = 1;  // 0x6623ba1
    if (slot_b(frame_base, 0x268) != 1) goto loc_6623bb7;  // 0x6623ba9..0x6623bb0
    sub_9e61c0((void*)(r14 + 0x838));  // 0x6623bb2  call 0x9E61C0

loc_6623bb7:  // 0x6623bb7 (from 0x662396f, 0x6623bb0)
    // 0x6623BB7..0x6623C8F
    // mov rcx, [rbp+0x19D0]
    // mov rax, [rcx]
    // mov rax, [rax+0x340]
    // call qword ptr [0xF99FFA0]
    // test al, al
    // je 0x6623C8F
    // lea rcx, [rbp+0x170]
    // call 0xC26B060
    // cmp byte ptr [rbp+0x268], 1
    // jne 0x6623C8F
    // mov rax, [rbp+0x1A0]
    // test rax, rax
    // jle 0x6623C83
    // mov rdx, [rbp+0x190]
    // test rdx, rdx
    // js 0x6623C83
    // mov rcx, [rbp+0x198]
    // mov r8, 0x7FFFFFFFFFFFFFFF
    // cmp rdx, r8
    // setne r8b
    // lea r9, [rcx-1]
    // mov r10, 0x7FFFFFFFFFFFFFFE
    // cmp r9, r10
    // setb r9b
    // and r9b, r8b
    // sub rcx, rdx
    // seta dl
    // and dl, r9b
    // cmp dl, 1
    // jne 0x6623C83
    // xorps xmm0, xmm0
    // cvtsi2sd xmm0, rcx
    // cvtsi2sd xmm1, rax
    // movsd xmm2, [0xEF06FA0]
    // divsd xmm2, xmm1
    // mulsd xmm2, xmm0
    // mov rax, [rbp+0x19D0]
    // addsd xmm2, [rax+0x740]
    // movsd [rax+0x740], xmm2
    // inc dword ptr [rax+0x748]
    // loc_6623C83:
    // lea rcx, [rbp+0x250]
    // call 0x9E61C0
    // loc_6623C8F:
    rcx = slot(frame_base, kSlot_19D0);  // 0x6623bb7
    rax = *(uint64_t*)rcx;  // 0x6623bbe
    rax = *(uint64_t*)(rax + 0x340);  // 0x6623bc1
    ((void(*)(uint64_t))rax)(rax);  // 0x6623bc8  call qword ptr [0xF99FFA0]
    if ((uint8_t)rax == 0) goto loc_6623c8f;  // 0x6623bce..0x6623bd0
    rcx = (uint64_t)(frame_base + kSlot_170);  // 0x6623bd6
    sub_c26b060((void*)rcx);  // 0x6623bdd  call 0xC26B060
    if (slot_b(frame_base, 0x268) != 1) goto loc_6623c8f;  // 0x6623be2..0x6623be9
    rax = slot(frame_base, 0x1A0);  // 0x6623bef
    if ((int64_t)rax <= 0) goto loc_6623c83;  // 0x6623bf6..0x6623bf9
    rdx = slot(frame_base, 0x190);  // 0x6623bff
    if ((int64_t)rdx < 0) goto loc_6623c83;  // 0x6623c06..0x6623c09
    rcx = slot(frame_base, 0x198);  // 0x6623c0b
    r8 = 0x7FFFFFFFFFFFFFFF;  // 0x6623c12
    r8b = (rdx != r8);  // 0x6623c1c
    r9 = rcx - 1;  // 0x6623c23
    r10 = 0x7FFFFFFFFFFFFFFE;  // 0x6623c27
    r9b = (r9 < r10);  // 0x6623c31
    r9b &= r8b;  // 0x6623c34
    rcx -= rdx;  // 0x6623c38
    dl = (rcx > 0);  // 0x6623c3e
    dl &= r9b;  // 0x6623c41
    if (dl != 1) goto loc_6623c83;  // 0x6623c44..0x6623c47
    xmm0 = pxor();  // 0x6623c49
    xmm0 = cvtsi2sd((int64_t)rcx);  // 0x6623c4c
    xmm1 = cvtsi2sd((int64_t)rax);  // 0x6623c51
    xmm2 = *(__m128d*)0xEF06FA0;  // 0x6623c56
    xmm2 = divsd(xmm2, xmm1);  // 0x6623c5e
    xmm2 = mulsd(xmm2, xmm0);  // 0x6623c62
    rax = slot(frame_base, kSlot_19D0);  // 0x6623c66
    xmm2 = addsd(xmm2, *(__m128d*)(rax + 0x740));  // 0x6623c6d
    *(__m128d*)(rax + 0x740) = xmm2;  // 0x6623c75
    *(uint32_t*)(rax + 0x748) += 1;  // 0x6623c7d

loc_6623c83:  // 0x6623c83 (from 0x6623bf9, 0x6623c09, 0x6623c47)
    rcx = (uint64_t)(frame_base + 0x250);  // 0x6623c83
    sub_9e61c0((void*)rcx);  // 0x6623c8a  call 0x9E61C0

loc_6623c8f:  // 0x6623c8f (from 0x6623bd0, 0x6623be9)
    // 0x6623C8F..0x6623E3E
    // lea rcx, [rbp+0x170]
    // call 0x72C010
    // mov rax, [rbp+0x170]
    // sub rax, rbx
    // xorps xmm0, xmm0
    // cvtsi2sd xmm0, rax
    // divsd xmm0, [0xEF1D410]
    // mov rax, [rbp+0x19D0]
    // movsd [rax+0x730], xmm0
    // lea rsi, [0x128D7488]
    // mov rcx, rsi
    // call 0xE943178
    // lock inc qword ptr [0x128D74E8]
    // mov rcx, rsi
    // call 0xE94319C
    // mov rax, [0x128D74F0]
    // test rax, rax
    // je 0x6623E3E
    // cmp byte ptr [rax], 1
    // jne 0x6623E3E
    // mov rax, [0x128D74F8]
    // test rax, rax
    // je 0x6623D2D
    // lock inc dword ptr [rax+8]
    // mov rax, [0x128D74F0]
    // mov rsi, [0x128D74F8]
    // test rax, rax
    // je 0x6623E0E
    // cmp byte ptr [rax], 1
    // je 0x6623D2F
    // jmp 0x6623E0E
    rcx = (uint64_t)(frame_base + kSlot_170);  // 0x6623c8f
    sub_72c010((void*)rcx);  // 0x6623c96  call 0x72C010
    rax = slot(frame_base, kSlot_170);  // 0x6623c9b
    rax -= rbx;  // 0x6623ca2
    xmm0 = pxor();  // 0x6623ca5
    xmm0 = cvtsi2sd((int64_t)rax);  // 0x6623ca8
    xmm0 = divsd(xmm0, *(__m128d*)0xEF1D410);  // 0x6623cad
    rax = slot(frame_base, kSlot_19D0);  // 0x6623cb5
    *(__m128d*)(rax + 0x730) = xmm0;  // 0x6623cbc
    rsi = 0x128D7488;  // 0x6623cc4
    rcx = rsi;  // 0x6623ccb
    sub_e943178((void*)rcx);  // 0x6623cce  call 0xE943178
    _InterlockedIncrement64((long long*)0x128D74E8);  // 0x6623cd3  lock inc qword ptr [0x128D74E8]
    rcx = rsi;  // 0x6623cdb
    sub_e94319c((void*)rcx);  // 0x6623cde  call 0xE94319C
    rax = *(uint64_t*)0x128D74F0;  // 0x6623ce3
    if (rax == 0) goto loc_6623e3e;  // 0x6623cea..0x6623ced
    if (*(uint8_t*)rax != 1) goto loc_6623e3e;  // 0x6623cf3..0x6623cf6
    rax = *(uint64_t*)0x128D74F8;  // 0x6623cfc
    if (rax == 0) goto loc_6623d2d;  // 0x6623d03..0x6623d06
    _InterlockedIncrement((long*)(rax + 8));  // 0x6623d08  lock inc dword ptr [rax+8]
    rax = *(uint64_t*)0x128D74F0;  // 0x6623d0c
    rsi = *(uint64_t*)0x128D74F8;  // 0x6623d13
    if (rax == 0) goto loc_6623e0e;  // 0x6623d1a..0x6623d1d
    if (*(uint8_t*)rax == 1) goto loc_6623d2f;  // 0x6623d23..0x6623d26
    goto loc_6623e0e;  // 0x6623d28  jmp 0x6623E0E

loc_6623d2d:  // 0x6623d2d (from 0x6623d06)
    // 0x6623D2D..0x6623D2F
    // xor esi, esi
    rsi = 0;  // 0x6623d2d

loc_6623d2f:  // 0x6623d2f (from 0x6623d26)
    // 0x6623D2F..0x6623DF8
    // mov rdi, [0x128D7500]
    // call 0xEEC5920
    // mov rbx, rax
    // call 0xEEC5930
    // cmp rbx, 0x16E3600
    // je 0x6623D5E
    // cmp rbx, 0x989680
    // jne 0x6623DB9
    // imul rax, 0x64
    // jmp 0x6623DF8
    rdi = *(uint64_t*)0x128D7500;  // 0x6623d2f
    rax = reinterpret_cast<uint64_t>(sub_eec5920((void*)rcx));  // 0x6623d36  call 0xEEC5920
    rbx = rax;  // 0x6623d3b
    rax = sub_eec5930((void*)rcx);  // 0x6623d3e  call 0xEEC5930
    if (rbx == 0x16E3600) goto loc_6623d5e;  // 0x6623d43..0x6623d4a
    if (rbx != 0x989680) goto loc_6623db9;  // 0x6623d4c..0x6623d53
    rax *= 0x64;  // 0x6623d55  imul rax, 0x64
    goto loc_6623df8;  // 0x6623d59  jmp 0x6623DF8

loc_6623d5e:  // 0x6623d5e (from 0x6623d4a)
    // 0x6623D5E..0x6623DB7
    // mov r9, 0xB2F4FC0794908CF3
    // mov rcx, rax
    // imul r9
    // mov r8, rdx
    // add r8, rcx
    // mov rax, r8
    // shr rax, 0x3F
    // sar r8, 0x18
    // add r8, rax
    // imul rax, r8, 0x16E3600
    // sub rcx, rax
    // imul rcx, 0x3B9ACA00
    // mov rax, rcx
    // imul r9
    // mov rax, rdx
    // imul rdx, r8, 0x3B9ACA00
    // add rax, rcx
    // mov rcx, rax
    // shr rcx, 0x3F
    // sar rax, 0x18
    // add rax, rcx
    // add rax, rdx
    // jmp 0x6623DF8
    {
        uint64_t r9 = 0xB2F4FC0794908CF3;
        rcx = rax;
        uint64_t hi, lo;
        mul128(r9, rcx, hi, lo);
        uint64_t r8 = hi;
        rax = lo;
        r8 += rcx;  // 0x6623d71
        rax = r8;  // 0x6623d74
        rax >>= 0x3F;  // 0x6623d77
        r8 = (int64_t)r8 >> 0x18;  // 0x6623d7b
        r8 += rax;  // 0x6623d7f
        rax = r8 * 0x16E3600;  // 0x6623d82
        rcx -= rax;  // 0x6623d89
        rcx *= 0x3B9ACA00;  // 0x6623d8c
        rax = rcx;  // 0x6623d93
        mul128(r9, rax, hi, lo);
        rax = lo;
        rdx = hi;
        rdx = r8 * 0x3B9ACA00;  // 0x6623d9c
        rax += rcx;  // 0x6623da3
        rcx = rax;  // 0x6623da6
        rcx >>= 0x3F;  // 0x6623da9
        rax = (int64_t)rax >> 0x18;  // 0x6623dad
        rax += rcx;  // 0x6623db1
        rax += rdx;  // 0x6623db4
        goto loc_6623df8;  // 0x6623db7  jmp 0x6623DF8
    }

loc_6623db9:  // 0x6623DB9 (from 0x6623d53)
    // 0x6623DB9..0x6623DD0
    // mov rcx, rax
    // or rcx, rbx
    // shr rcx, 0x20
    // je 0x6623DCC
    // cqo
    // idiv rbx
    // jmp 0x6623DD0
    rcx = rax | rbx;  // 0x6623dbc
    rcx >>= 0x20;  // 0x6623dbf
    if (rcx == 0) goto loc_6623dcc;  // 0x6623dc3
    {
        int64_t rdx_ = (int64_t)rax >> 63;
        int64_t rax_ = (int64_t)rax;
        int64_t rbx_ = (int64_t)rbx;
        int64_t quot = rax_ / rbx_;
        int64_t rem = rax_ % rbx_;
        rax = (uint64_t)quot;
        rdx = (uint64_t)rem;
    }
    goto loc_6623dd0;  // 0x6623dca  jmp 0x6623DD0

loc_6623dcc:  // 0x6623DCC (from 0x6623DC3)
    // 0x6623DCC..0x6623DCE
    // xor edx, edx
    // div ebx
    rdx = 0;
    {
        uint64_t quot = rax / rbx;
        rdx = rax % rbx;
        rax = quot;
    }

loc_6623dd0:  // 0x6623DD0 (from 0x6623DCA)
    // 0x6623DD0..0x6623DF5
    // imul rcx, rax, 0x3B9ACA00
    // imul rax, rdx, 0x3B9ACA00
    // mov rdx, rax
    // or rdx, rbx
    // shr rdx, 0x20
    // je 0x6623DF1
    // cqo
    // idiv rbx
    // jmp 0x6623DF5
    rcx = rax * 0x3B9ACA00;  // 0x6623dd0
    rax = rdx * 0x3B9ACA00;  // 0x6623dd7
    rdx = rax;  // 0x6623dde
    rdx |= rbx;  // 0x6623de1
    rdx >>= 0x20;  // 0x6623de4
    if (rdx == 0) goto loc_6623df1;  // 0x6623de8
    {
        int64_t rdx_ = (int64_t)rax >> 63;
        int64_t rax_ = (int64_t)rax;
        int64_t rbx_ = (int64_t)rbx;
        int64_t quot = rax_ / rbx_;
        int64_t rem = rax_ % rbx_;
        rax = (uint64_t)quot;
        rdx = (uint64_t)rem;
    }
    goto loc_6623df5;  // 0x6623def  jmp 0x6623DF5

loc_6623df1:  // 0x6623DF1 (from 0x6623DE8)
    // 0x6623DF1..0x6623DF3
    // xor edx, edx
    // div ebx
    rdx = 0;
    {
        uint64_t quot = rax / rbx;
        rdx = rax % rbx;
        rax = quot;
    }

loc_6623df5:  // 0x6623DF5 (from 0x6623DEF)
    // 0x6623DF5..0x6623DF8
    // add rax, rcx
    rax += rcx;  // 0x6623df5

loc_6623df8:  // 0x6623DF8 (from 0x6623d59, 0x6623db7)
    // 0x6623DF8..0x6623E09
    // mov [rbp+0x170], rax
    // lea rdx, [rbp+0x170]
    // mov rcx, rdi
    // call 0x660D590
    slot(frame_base, kSlot_170) = rax;  // 0x6623df8
    rdx = (uint64_t)(frame_base + kSlot_170);  // 0x6623dff
    rcx = rdi;  // 0x6623e06
    sub_660d590((void*)rcx, (void*)rdx);  // 0x6623e09  call 0x660D590

loc_6623e0e:  // 0x6623E0E (from 0x6623D1D, 0x6623D28)
    // 0x6623E0E..0x6623E3E
    // test rsi, rsi
    // je 0x6623E3E
    // lock dec dword ptr [rsi+8]
    // jne 0x6623E3E
    // mov rax, [rsi]
    // mov rax, [rax]
    // mov rcx, rsi
    // call qword ptr [0xF99FFA0]
    // lock dec dword ptr [rsi+0xC]
    // jne 0x6623E3E
    // mov rax, [rsi]
    // mov rax, [rax+8]
    // mov rcx, rsi
    // call qword ptr [0xF99FFA0]
    if (rsi != 0) {  // 0x6623e0e..0x6623e11
        if (_InterlockedDecrement((long*)(rsi + 8)) == 0) {  // 0x6623e13..0x6623e17
            rax = *(uint64_t*)rsi;  // 0x6623e19
            rax = *(uint64_t*)rax;  // 0x6623e1c
            rcx = rsi;  // 0x6623e1f
            ((void(*)(uint64_t))rax)(rcx);  // 0x6623e22  call qword ptr [0xF99FFA0]
            if (_InterlockedDecrement((long*)(rsi + 0xC)) == 0) {  // 0x6623e28..0x6623e2c
                rax = *(uint64_t*)rsi;  // 0x6623e2e
                rax = *(uint64_t*)(rax + 8);  // 0x6623e31
                rcx = rsi;  // 0x6623e35
                ((void(*)(uint64_t))rax)(rcx);  // 0x6623e38  call qword ptr [0xF99FFA0]
            }
        }
    }

loc_6623e3e:  // 0x6623E3E (from 0x6623CED, 0x6623CF6, 0x6623E11, 0x6623E17, 0x6623E2C)
    // 0x6623E3E..0x6623E8A
    // lea rcx, [0x128D7488]
    // call 0x3B2020
    // mov rsi, [rbp+0x1998]
    // mov rax, [rsi+0x40]
    // sub rax, [rsi+0x38]
    // sar rax, 3
    // mov rdx, 0xFC0FC0FC0FC0FC1
    // imul rdx, rax
    // mov rcx, [rbp+0x19D0]
    // mov rax, [rcx]
    // mov rax, [rax+0x300]
    // call qword ptr [0xF99FFA0]
    // test al, al
    // je 0x6624121
    // cmp qword ptr [rsi+0x70], 0
    // jne 0x6624121
    rcx = 0x128D7488;  // 0x6623e3e
    sub_3b2020((void*)rcx);  // 0x6623e45  call 0x3B2020
    rsi = slot(frame_base, kSlot_1998);  // 0x6623e4a
    rax = *(uint64_t*)(rsi + 0x40);  // 0x6623e51
    rax -= *(uint64_t*)(rsi + 0x38);  // 0x6623e55
    rax >>= 3;  // 0x6623e59
    rdx = 0xFC0FC0FC0FC0FC1;  // 0x6623e5d
    rdx *= rax;  // 0x6623e67
    rcx = slot(frame_base, kSlot_19D0);  // 0x6623e6b
    rax = *(uint64_t*)rcx;  // 0x6623e72
    rax = *(uint64_t*)(rax + 0x300);  // 0x6623e75
    ((void(*)(uint64_t))rax)(rax);  // 0x6623e7c  call qword ptr [0xF99FFA0]
    if ((uint8_t)rax == 0) goto loc_6624121;  // 0x6623e82..0x6623e84
    if (*(uint64_t*)(rsi + 0x70) != 0) goto loc_6624121;  // 0x6623e8a..0x6623e8f

    // 0x6623E95..0x6623F02
    // mov r14, [rbp+0x19D0]
    // lea rdi, [r14+0x8B8]
    // cmp byte ptr [r14+0x8D8], 1
    // jne 0x6623F02
    // mov rsi, [rdi]
    // test rsi, rsi
    // je 0x6623F02
    // mov eax, [0x129C13C0]
    // mov ecx, [0x128767C8]
    // mov rdx, gs:[0x58]
    // mov rcx, [rdx+rcx*8]
    // cmp eax, [rcx+4]
    // jg 0x662E637
    // lock inc word ptr [rsi+0x10]
    // movzx eax, byte ptr [rsi+0x12]
    // test al, 1
    // mov r14, [rbp+0x19D0]
    // je 0x6623F02
    // lea rcx, [r14+0x8C8]
    // call 0x6622590
    // test al, al
    // jne 0x6624310
    r14 = slot(frame_base, kSlot_19D0);  // 0x6623e95
    rdi = r14 + 0x8B8;  // 0x6623e9c
    if (*(uint8_t*)(r14 + 0x8D8) != 1) goto loc_6623f02;  // 0x6623ea3..0x6623eab
    rsi = *(uint64_t*)rdi;  // 0x6623ead
    if (rsi == 0) goto loc_6623f02;  // 0x6623eb0..0x6623eb3
    eax_ = *(uint32_t*)0x129C13C0;  // 0x6623eb5
    ecx_ = *(uint32_t*)0x128767C8;  // 0x6623ebb
    gs_base = __readgsqword(0x58);  // 0x6623ec1
    rcx = *(uint64_t*)(gs_base + ecx_ * 8);  // 0x6623eca
    if (eax_ > *(uint32_t*)(rcx + 4)) return 0x662E637;  // 0x6623ece..0x6623ed4
    *(uint16_t*)(rsi + 0x10) += 1;  // 0x6623edf  lock inc word ptr [rsi+0x10]
    eax_ = *(uint8_t*)(rsi + 0x12);  // 0x6623edf
    r14 = slot(frame_base, kSlot_19D0);  // 0x6623eec
    if ((eax_ & 1) == 0) goto loc_6623f02;  // 0x6623ee3..0x6623eec
    rcx = r14 + 0x8C8;  // 0x6623eee
    al = sub_6622590((void*)rcx);  // 0x6623ef5  call 0x6622590
    if (al != 0) goto loc_6624310;  // 0x6623efa..0x6623efc

loc_6623f02:  // 0x6623F02 (from 0x6623EAB, 0x6623EB3, 0x6623EEC)
    // 0x6623F02..0x6623F81
    // cmp byte ptr [r14+0x8D8], 1
    // jne 0x6623F81
    // mov rsi, [r14+0x8D0]
    // test rsi, rsi
    // je 0x6623F43
    // lock dec dword ptr [rsi+8]
    // jne 0x6623F43
    // mov rax, [rsi]
    // mov rax, [rax]
    // mov rcx, rsi
    // call qword ptr [0xF99FFA0]
    // lock dec dword ptr [rsi+0xC]
    // jne 0x6623F43
    // mov rax, [rsi]
    // mov rax, [rax+8]
    // mov rcx, rsi
    // call qword ptr [0xF99FFA0]
    // loc_6623F43:
    // mov r14, [rbp+0x19D0]
    // mov rsi, [r14+0x8C0]
    // test rsi, rsi
    // je 0x6623F81
    // lock dec dword ptr [rsi+8]
    // jne 0x6623F81
    // mov rax, [rsi]
    // mov rax, [rax]
    // mov rcx, rsi
    // call qword ptr [0xF99FFA0]
    // lock dec dword ptr [rsi+0xC]
    // jne 0x6623F81
    // mov rax, [rsi]
    // mov rax, [rax+8]
    // mov rcx, rsi
    // call qword ptr [0xF99FFA0]
    if (*(uint8_t*)(r14 + 0x8D8) == 1) {  // 0x6623f02..0x6623f0a
        rsi = *(uint64_t*)(r14 + 0x8D0);  // 0x6623f0c
        if (rsi != 0) {  // 0x6623f13..0x6623f16
            if (_InterlockedDecrement((long*)(rsi + 8)) == 0) {  // 0x6623f18..0x6623f1c
                rax = *(uint64_t*)rsi;  // 0x6623f1e
                rax = *(uint64_t*)rax;  // 0x6623f21
                rcx = rsi;  // 0x6623f24
                ((void(*)(uint64_t))rax)(rcx);  // 0x6623f27  call qword ptr [0xF99FFA0]
                if (_InterlockedDecrement((long*)(rsi + 0xC)) == 0) {  // 0x6623f2d..0x6623f31
                    rax = *(uint64_t*)rsi;  // 0x6623f33
                    rax = *(uint64_t*)(rax + 8);  // 0x6623f36
                    rcx = rsi;  // 0x6623f3a
                    ((void(*)(uint64_t))rax)(rcx);  // 0x6623f3d  call qword ptr [0xF99FFA0]
                }
            }
        }

loc_6623f43:  // 0x6623F43 (from 0x6623F16, 0x6623F1C, 0x6623F31)
        r14 = slot(frame_base, kSlot_19D0);  // 0x6623f43
        rsi = *(uint64_t*)(r14 + 0x8C0);  // 0x6623f4a
        if (rsi != 0) {  // 0x6623f51..0x6623f54
            if (_InterlockedDecrement((long*)(rsi + 8)) == 0) {  // 0x6623f56..0x6623f5a
                rax = *(uint64_t*)rsi;  // 0x6623f5c
                rax = *(uint64_t*)rax;  // 0x6623f5f
                rcx = rsi;  // 0x6623f62
                ((void(*)(uint64_t))rax)(rcx);  // 0x6623f65  call qword ptr [0xF99FFA0]
                if (_InterlockedDecrement((long*)(rsi + 0xC)) == 0) {  // 0x6623f6b..0x6623f6f
                    rax = *(uint64_t*)rsi;  // 0x6623f71
                    rax = *(uint64_t*)(rax + 8);  // 0x6623f74
                    rcx = rsi;  // 0x6623f78
                    ((void(*)(uint64_t))rax)(rcx);  // 0x6623f7b  call qword ptr [0xF99FFA0]
                }
            }
        }
    }

loc_6623f81:  // 0x6623F81 (from 0x6623F0A, 0x6623F54, 0x6623F5A, 0x6623F6F)
    // 0x6623F81..0x662400F
    // xorpd xmm0, xmm0
    // movupd [rdi+0x10], xmm0
    // movupd [rdi], xmm0
    // mov byte ptr [r14+0x8D8], 1
    // mov qword ptr [rbp+0x11D8], 0
    // mov dword ptr [rbp+0x11E0], 1
    // mov dword ptr [rbp+0x11E4], 1
    // lea rsi, [rbp+0x11E8]
    // movupd [rbp+0x11E8], xmm0
    // mov qword ptr [rbp+0x11F8], 0
    // mov qword ptr [rbp+0x1200], 0xF
    // mov dword ptr [rbp+0x1208], 0
    // mov byte ptr [rbp+0x120D], 0
    // movd xmm1, [r14+0x6EA]
    // punpcklwd xmm1, xmm0
    // movq [rbp+0x11D0], xmm1
    // lea r9, [0xF563DD5]  ; "Persistent UI Color"
    // mov edx, 0x13
    // mov rcx, rsi
    // call 0x9D6D0
    xmm0 = pxor();  // 0x6623f81
    movupd_store(reinterpret_cast<void*>(rdi + 0x10), xmm0);  // 0x6623f85
    movupd_store(reinterpret_cast<void*>(rdi), xmm0);  // 0x6623f8a
    *(uint8_t*)(r14 + 0x8D8) = 1;  // 0x6623f8e
    slot(frame_base, kSlot_11D8) = 0;  // 0x6623f96
    *(uint32_t*)(frame_base + 0x11E0) = 1;  // 0x6623fa1
    *(uint32_t*)(frame_base + 0x11E4) = 1;  // 0x6623fab
    rsi = (uint64_t)(frame_base + kSlot_11E8);  // 0x6623fbc
    movupd_store(frame_base + kSlot_11E8, xmm0);  // 0x6623fbc
    slot(frame_base, kSlot_11F8) = 0;  // 0x6623fc4
    slot(frame_base, kSlot_1200) = 0xF;  // 0x6623fcf
    *(uint32_t*)(frame_base + kSlot_1208) = 0;  // 0x6623fda
    *(uint8_t*)(frame_base + kSlot_120D) = 0;  // 0x6623feb
    xmm1_temp = _mm_cvtsi32_si128(*(int32_t*)(r14 + 0x6EA));  // 0x6623ff4  movd
    xmm1_temp = punpcklwd(xmm1_temp, _mm_castpd_si128(xmm0));  // 0x6623ff8  punpcklwd
    *(uint64_t*)(frame_base + kSlot_11D0) = _mm_cvtsi128_si64(xmm1_temp);  // 0x6623ff8  movq
    r9 = 0xF563DD5;  // 0x6624000  lea r9, [0xF563DD5]
    rdx = 0x13;  // 0x6624007
    rcx = rsi;  // 0x662400c
    sub_9d6d0((void*)rcx, (uint32_t)rdx, (void*)r9);  // 0x662400f  call 0x9D6D0

    // 0x6624014  nop
    (void)0;
    // 0x6624015  mov dword ptr [rbp+0x11D8], 0x1C
    *(uint32_t*)(frame_base + 0x11D8) = 0x1C;
    // 0x662401f  mov dword ptr [rbp+0x1208], 4
    *(uint32_t*)(frame_base + 0x1208) = 4;
    // 0x6624029  lea rcx, [rbp+0x170]
    rcx = (uint64_t)(frame_base + kSlot_170);
    // 0x6624030  lea rdx, [rbp+0x11D0]
    rdx = (uint64_t)(frame_base + kSlot_11D0);
    // 0x6624037  call 0xBC40A30
    sub_bc40a30((void*)rcx, (void*)rdx);  // 0x6624037  call 0xBC40A30
    // 0x662403c  nop
    (void)0;
    // 0x662403d  mov r14, [rbp+0x19D0]
    r14 = slot(frame_base, kSlot_19D0);
    // 0x6624044  lea rdi, [r14+0x3F0]
    rdi = r14 + 0x3F0;
    // 0x662404b  lea rdx, [rbp+0x1420]
    rdx = (uint64_t)(frame_base + 0x1420);
    // 0x6624052  lea r8, [rbp+0x170]
    r8 = (uint64_t)(frame_base + kSlot_170);
    // 0x6624059  mov rcx, rdi
    rcx = rdi;
    // 0x662405c  call 0x4E05450
    sub_4e05450((void*)rcx, (void*)rdx, (void*)r8);  // 0x662405c  call 0x4E05450
    // 0x6624061  nop
    (void)0;
    // 0x6624062  movapd xmm0, [rbp+0x1420]
    xmm0 = movapd_load(frame_base + 0x1420);
    // 0x662406a  pxor xmm1, xmm1
    xmm1 = pxor();
    // 0x662406e  movdqa [rbp+0x1420], xmm1
    {
        __m128i tmp = _mm_castpd_si128(xmm1);
        movdqa_store(frame_base + 0x1420, tmp);
    }
    // 0x6624076  mov rbx, [r14+0x8C0]
    rbx = *(uint64_t*)(r14 + 0x8C0);
    // 0x662407d  movupd [r14+0x8B8], xmm0
    movupd_store(reinterpret_cast<void*>(r14 + 0x8B8), xmm0);
    // 0x6624086  test rbx, rbx
    if (rbx == 0) goto loc_66240b6;
    // 0x662408b  lock dec dword ptr [rbx+8]
    // 0x662408f  jne 0x66240B6
    if (_InterlockedDecrement((long*)(rbx + 8)) != 0) goto loc_66240b6;
    // 0x6624091  mov rax, [rbx]
    // 0x6624094  mov rax, [rax]
    rax = *(uint64_t*)rbx;
    rax = *(uint64_t*)rax;
    // 0x6624097  mov rcx, rbx
    rcx = rbx;
    // 0x662409a  call qword ptr [0xF99FFA0]
    ((void(*)(uint64_t))rax)(rcx);  // 0x662409a  call qword ptr [0xF99FFA0]
    // 0x66240a0  lock dec dword ptr [rbx+0xC]
    // 0x66240a4  jne 0x66240B6
    if (_InterlockedDecrement((long*)(rbx + 0xC)) != 0) goto loc_66240b6;
    // 0x66240a6  mov rax, [rbx]
    // 0x66240a9  mov rax, [rax+8]
    rax = *(uint64_t*)rbx;
    rax = *(uint64_t*)(rax + 8);
    // 0x66240ad  mov rcx, rbx
    rcx = rbx;
    // 0x66240b0  call qword ptr [0xF99FFA0]
    ((void(*)(uint64_t))rax)(rcx);  // 0x66240b0  call qword ptr [0xF99FFA0]

loc_66240b6:  // 0x66240b6 (from 0x6624089, 0x662408f, 0x66240a4)
    // 0x66240b6  mov rbx, [rbp+0x1428]
    rbx = *(uint64_t*)(frame_base + 0x1428);
    // 0x66240bd  test rbx, rbx
    // 0x66240c0  je 0x66240ED
    if (rbx == 0) goto loc_66240ed;
    // 0x66240c2  lock dec dword ptr [rbx+8]
    // 0x66240c6  jne 0x66240ED
    if (_InterlockedDecrement((long*)(rbx + 8)) != 0) goto loc_66240ed;
    // 0x66240c8  mov rax, [rbx]
    // 0x66240cb  mov rax, [rax]
    rax = *(uint64_t*)rbx;
    rax = *(uint64_t*)rax;
    // 0x66240ce  mov rcx, rbx
    rcx = rbx;
    // 0x66240d1  call qword ptr [0xF99FFA0]
    ((void(*)(uint64_t))rax)(rcx);  // 0x66240d1  call qword ptr [0xF99FFA0]
    // 0x66240d7  lock dec dword ptr [rbx+0xC]
    // 0x66240db  jne 0x66240ED
    if (_InterlockedDecrement((long*)(rbx + 0xC)) != 0) goto loc_66240ed;
    // 0x66240dd  mov rax, [rbx]
    // 0x66240e0  mov rax, [rax+8]
    rax = *(uint64_t*)rbx;
    rax = *(uint64_t*)(rax + 8);
    // 0x66240e4  mov rcx, rbx
    rcx = rbx;
    // 0x66240e7  call qword ptr [0xF99FFA0]
    ((void(*)(uint64_t))rax)(rcx);  // 0x66240e7  call qword ptr [0xF99FFA0]

loc_66240ed:  // 0x66240ed (from 0x66240c0, 0x66240c6, 0x66240db)
    // 0x66240ed  lea rcx, [rbp+0x170]
    rcx = (uint64_t)(frame_base + kSlot_170);
    // 0x66240f4  call 0x4E052D0
    sub_4e052d0((void*)rcx);  // 0x66240f4  call 0x4E052D0
    // 0x66240f9  cmp qword ptr [rbp+0x1200], 0x13
    // 0x6624101  jae 0x66241BF
    if (slot(frame_base, 0x1200) >= 0x13) goto loc_66241bf;
    // 0x6624107  lea r9, [0xF5ADF05]  ; "Persistent UI Depth"
    // 0x662410e  mov edx, 0x13
    // 0x6624113  mov rcx, rsi
    // 0x6624116  call 0x9D6D0
    r9 = 0xF5ADF05;  // 0x6624107
    rdx = 0x13;  // 0x662410e
    rcx = rsi;  // 0x6624113
    sub_9d6d0((void*)rcx, (uint32_t)rdx, (void*)r9);  // 0x6624116  call 0x9D6D0
    // 0x662411b  nop
    (void)0;
    // 0x662411c  jmp 0x66241E8
    goto loc_66241e8;

loc_6624121:  // 0x6624121 (from 0x6623E84, 0x6623E8F)
    // 0x6624121  mov r14, [rbp+0x19D0]
    // 0x6624128  cmp byte ptr [r14+0x8D8], 1
    // 0x6624130  jne 0x6624310
    // 0x6624136  mov rsi, [r14+0x8D0]
    // 0x662413d  test rsi, rsi
    // 0x6624140  je 0x662416D
    // 0x6624142  lock dec dword ptr [rsi+8]
    // 0x6624146  jne 0x662416D
    // 0x6624148  mov rax, [rsi]
    // 0x662414b  mov rax, [rax]
    // 0x662414e  mov rcx, rsi
    // 0x6624151  call qword ptr [0xF99FFA0]
    // 0x6624157  lock dec dword ptr [rsi+0xC]
    // 0x662415b  jne 0x662416D
    // 0x662415d  mov rax, [rsi]
    // 0x6624160  mov rax, [rax+8]
    // 0x6624164  mov rcx, rsi
    // 0x6624167  call qword ptr [0xF99FFA0]
    r14 = slot(frame_base, kSlot_19D0);
    if (*(uint8_t*)(r14 + 0x8D8) != 1) goto loc_6624310;
    rsi = *(uint64_t*)(r14 + 0x8D0);
    if (rsi != 0) {
        if (_InterlockedDecrement((long*)(rsi + 8)) == 0) {
            rax = *(uint64_t*)rsi;
            rax = *(uint64_t*)rax;
            rcx = rsi;
            ((void(*)(uint64_t))rax)(rcx);  // 0x6624151  call qword ptr [0xF99FFA0]
            if (_InterlockedDecrement((long*)(rsi + 0xC)) == 0) {
                rax = *(uint64_t*)rsi;
                rax = *(uint64_t*)(rax + 8);
                rcx = rsi;
                ((void(*)(uint64_t))rax)(rcx);  // 0x6624167  call qword ptr [0xF99FFA0]
            }
        }
    }

loc_662416d:  // 0x662416d (from 0x6624140, 0x6624146, 0x662415b)
    // 0x662416d  mov rax, [rbp+0x19D0]
    // 0x6624174  mov rsi, [rax+0x8C0]
    // 0x662417b  test rsi, rsi
    // 0x662417e  je 0x66241AB
    // 0x6624180  lock dec dword ptr [rsi+8]
    // 0x6624184  jne 0x66241AB
    // 0x6624186  mov rax, [rsi]
    // 0x6624189  mov rax, [rax]
    // 0x662418c  mov rcx, rsi
    // 0x662418f  call qword ptr [0xF99FFA0]
    // 0x6624195  lock dec dword ptr [rsi+0xC]
    // 0x6624199  jne 0x66241AB
    // 0x662419b  mov rax, [rsi]
    // 0x662419e  mov rax, [rax+8]
    // 0x66241a2  mov rcx, rsi
    // 0x66241a5  call qword ptr [0xF99FFA0]
    rax = slot(frame_base, kSlot_19D0);
    rsi = *(uint64_t*)(rax + 0x8C0);
    if (rsi != 0) {
        if (_InterlockedDecrement((long*)(rsi + 8)) == 0) {
            rax = *(uint64_t*)rsi;
            rax = *(uint64_t*)rax;
            rcx = rsi;
            ((void(*)(uint64_t))rax)(rcx);  // 0x662418f  call qword ptr [0xF99FFA0]
            if (_InterlockedDecrement((long*)(rsi + 0xC)) == 0) {
                rax = *(uint64_t*)rsi;
                rax = *(uint64_t*)(rax + 8);
                rcx = rsi;
                ((void(*)(uint64_t))rax)(rcx);  // 0x66241a5  call qword ptr [0xF99FFA0]
            }
        }
    }

loc_66241ab:  // 0x66241ab (from 0x662417e, 0x6624184, 0x6624199)
    // 0x66241ab  mov r14, [rbp+0x19D0]
    // 0x66241b2  mov byte ptr [r14+0x8D8], 0
    // 0x66241ba  jmp 0x6624310
    r14 = slot(frame_base, kSlot_19D0);
    *(uint8_t*)(r14 + 0x8D8) = 0;
    goto loc_6624310;

loc_66241bf:  // 0x66241bf (from 0x6624101)
    // 0x66241bf  mov rax, [rbp+0x11E8]
    // 0x66241c6  mov qword ptr [rbp+0x11F8], 0x13
    // 0x66241d1  movupd xmm0, [0xF5ADF05]
    // 0x66241d9  movupd [rax], xmm0
    // 0x66241dd  mov dword ptr [rax+0xF], 0x68747065
    // 0x66241e4  mov byte ptr [rax+0x13], 0
    rax = slot(frame_base, 0x11E8);
    slot(frame_base, 0x11F8) = 0x13;
    xmm0 = *(__m128d*)0xF5ADF05;
    *(__m128d*)rax = xmm0;
    *(uint32_t*)(rax + 0xF) = 0x68747065;
    *(uint8_t*)(rax + 0x13) = 0;

loc_66241e8:  // 0x66241e8 (from 0x662411c)
    // 0x66241e8  mov dword ptr [rbp+0x11D8], 0x2D
    // 0x66241f2  mov dword ptr [rbp+0x1208], 4
    // 0x66241fc  lea rcx, [rbp+0x170]
    // 0x6624203  lea rdx, [rbp+0x11D0]
    // 0x662420a  call 0xBC40A30
    *(uint32_t*)(frame_base + 0x11D8) = 0x2D;
    *(uint32_t*)(frame_base + 0x1208) = 4;
    rcx = (uint64_t)(frame_base + kSlot_170);
    rdx = (uint64_t)(frame_base + kSlot_11D0);
    sub_bc40a30((void*)rcx, (void*)rdx);  // 0x662420a  call 0xBC40A30
    // 0x662420f  nop
    (void)0;
    // 0x6624210  lea rdx, [rbp+0x1420]
    // 0x6624217  lea r8, [rbp+0x170]
    // 0x662421e  mov rcx, rdi
    // 0x6624221  call 0x4E05450
    rdx = (uint64_t)(frame_base + 0x1420);
    r8 = (uint64_t)(frame_base + kSlot_170);
    rcx = rdi;
    sub_4e05450((void*)rcx, (void*)rdx, (void*)r8);  // 0x6624221  call 0x4E05450
    // 0x6624226  nop
    (void)0;
    // 0x6624227  movapd xmm0, [rbp+0x1420]
    // 0x662422f  pxor xmm1, xmm1
    // 0x6624233  movdqa [rbp+0x1420], xmm1
    xmm0 = movapd_load(frame_base + 0x1420);
    xmm1 = pxor();
    {
        __m128i tmp = _mm_castpd_si128(xmm1);
        movdqa_store(frame_base + 0x1420, tmp);
    }
    // 0x662423b  mov rax, [rbp+0x19D0]
    // 0x6624242  mov rsi, [rax+0x8D0]
    // 0x6624249  movupd [rax+0x8C8], xmm0
    // 0x6624251  test rsi, rsi
    // 0x6624254  je 0x6624281
    // 0x6624256  lock dec dword ptr [rsi+8]
    // 0x662425a  jne 0x6624281
    // 0x662425c  mov rax, [rsi]
    // 0x662425f  mov rax, [rax]
    // 0x6624262  mov rcx, rsi
    // 0x6624265  call qword ptr [0xF99FFA0]
    // 0x662426b  lock dec dword ptr [rsi+0xC]
    // 0x662426f  jne 0x6624281
    // 0x6624271  mov rax, [rsi]
    // 0x6624274  mov rax, [rax+8]
    // 0x6624278  mov rcx, rsi
    // 0x662427b  call qword ptr [0xF99FFA0]
    rax = slot(frame_base, kSlot_19D0);
    rsi = *(uint64_t*)(rax + 0x8D0);
    movupd_store(reinterpret_cast<void*>(rax + 0x8C8), xmm0);
    if (rsi != 0) {
        if (_InterlockedDecrement((long*)(rsi + 8)) == 0) {
            rax = *(uint64_t*)rsi;
            rax = *(uint64_t*)rax;
            rcx = rsi;
            ((void(*)(uint64_t))rax)(rcx);  // 0x6624265  call qword ptr [0xF99FFA0]
            if (_InterlockedDecrement((long*)(rsi + 0xC)) == 0) {
                rax = *(uint64_t*)rsi;
                rax = *(uint64_t*)(rax + 8);
                rcx = rsi;
                ((void(*)(uint64_t))rax)(rcx);  // 0x662427b  call qword ptr [0xF99FFA0]
            }
        }
    }

loc_6624281:  // 0x6624281 (from 0x6624254, 0x662425a, 0x662426f)
    // 0x6624281  mov rsi, [rbp+0x1428]
    // 0x6624288  test rsi, rsi
    // 0x662428b  je 0x66242B8
    // 0x662428d  lock dec dword ptr [rsi+8]
    // 0x6624291  jne 0x66242B8
    // 0x6624293  mov rax, [rsi]
    // 0x6624296  mov rax, [rax]
    // 0x6624299  mov rcx, rsi
    // 0x662429c  call qword ptr [0xF99FFA0]
    // 0x66242a2  lock dec dword ptr [rsi+0xC]
    // 0x66242a6  jne 0x66242B8
    // 0x66242a8  mov rax, [rsi]
    // 0x66242ab  mov rax, [rax+8]
    // 0x66242af  mov rcx, rsi
    // 0x66242b2  call qword ptr [0xF99FFA0]
    rsi = *(uint64_t*)(frame_base + 0x1428);
    if (rsi != 0) {
        if (_InterlockedDecrement((long*)(rsi + 8)) == 0) {
            rax = *(uint64_t*)rsi;
            rax = *(uint64_t*)rax;
            rcx = rsi;
            ((void(*)(uint64_t))rax)(rcx);  // 0x662429c  call qword ptr [0xF99FFA0]
            if (_InterlockedDecrement((long*)(rsi + 0xC)) == 0) {
                rax = *(uint64_t*)rsi;
                rax = *(uint64_t*)(rax + 8);
                rcx = rsi;
                ((void(*)(uint64_t))rax)(rcx);  // 0x66242b2  call qword ptr [0xF99FFA0]
            }
        }
    }

loc_66242b8:  // 0x66242b8 (from 0x662428b, 0x6624291, 0x66242a6)
    // 0x66242b8  lea rcx, [rbp+0x170]
    // 0x66242bf  call 0x4E052D0
    rcx = (uint64_t)(frame_base + kSlot_170);
    sub_4e052d0((void*)rcx);  // 0x66242bf  call 0x4E052D0
    // 0x66242c4  mov rax, [rbp+0x1200]
    // 0x66242cb  cmp rax, 0x10
    // 0x66242cf  jb 0x6624309
    // 0x66242d1  mov rcx, [rbp+0x11E8]
    // 0x66242d8  lea rdx, [rax+1]
    // 0x66242dc  cmp rdx, 0x1000
    // 0x66242e3  jb 0x6624304
    // 0x66242e5  mov r8, [rcx-8]
    // 0x66242e9  add rcx, 0xFFFFFFFFFFFFFFF8
    // 0x66242ed  sub rcx, r8
    // 0x66242f0  cmp rcx, 0x20
    // 0x66242f4  jae 0x662DA3F
    // 0x66242fa  add rax, 0x28
    // 0x66242fe  mov rdx, rax
    // 0x6624301  mov rcx, r8
    // 0x6624304  call 0xE935700
    // 0x6624309  mov r14, [rbp+0x19D0]
    // 0x6624310  cmp qword ptr [r14+0x6D8], 0
    // 0x6624318  je 0x66243E7
    rax = slot(frame_base, 0x1200);
    if (rax < 0x10) goto loc_6624309;
    rcx = slot(frame_base, 0x11E8);
    rdx = rax + 1;
    if (rdx < 0x1000) goto loc_6624304;
    r8 = *(uint64_t*)(rcx - 8);
    rcx -= 8;
    rcx -= r8;
    if (rcx >= 0x20) return 0x662DA3F;  // boundary
    rax += 0x28;
    rdx = rax;
    rcx = r8;
    goto loc_6624304;

loc_6624304:
    sub_e935700((void*)rcx, rdx);  // 0x6624304  call 0xE935700
    goto loc_6624310;

loc_6624309:
    r14 = slot(frame_base, kSlot_19D0);

loc_6624310:  // 0x6624310 (from 0x6624130, 0x66241BA, 0x6624309)
    // 0x6624310  cmp qword ptr [r14+0x6D8], 0
    // 0x6624318  je 0x66243E7
    if (*(uint64_t*)(r14 + 0x6D8) == 0) goto loc_66243e7;
    // 0x662431e  mov rdi, [r14+0x6A0]
    // 0x6624325  add rdi, 0xFFFFFFFFFFFFFFFD
    // 0x6624329  mov rax, [r14+0x6D0]
    // 0x6624330  xor ebx, ebx
    // 0x6624332  jmp 0x6624368
    rdi = *(uint64_t*)(r14 + 0x6A0) - 3;
    rax = *(uint64_t*)(r14 + 0x6D0);
    rbx = 0;
    goto loc_6624368;

loc_6624340:  // 0x6624340 (from 0x66243B1, 0x66243B7, 0x66243CC, 0x66243E2)
    // 0x6624340  mov r14, [rbp+0x19D0]
    // 0x6624347  mov rax, [r14+0x6D0]
    // 0x662434e  inc rax
    // 0x6624351  dec qword ptr [r14+0x6D8]
    // 0x6624358  mov rcx, rax
    // 0x662435b  cmove rcx, rbx
    // 0x662435f  mov [r14+0x6D0], rcx
    // 0x6624366  je 0x66243E7
    r14 = slot(frame_base, kSlot_19D0);
    rax = *(uint64_t*)(r14 + 0x6D0);
    rax++;
    (*(uint64_t*)(r14 + 0x6D8))--;
    rcx = rax;
    if (rax == 0) rcx = rbx;  // cmove
    *(uint64_t*)(r14 + 0x6D0) = rcx;
    if (rcx == 0) goto loc_66243e7;

loc_6624368:  // 0x6624368 (from 0x6624332)
    // 0x6624368  mov rcx, [r14+0x6C0]
    // 0x662436f  mov rdx, [r14+0x6C8]
    // 0x6624376  dec rdx
    // 0x6624379  and rdx, rax
    // 0x662437c  mov rax, [rcx+rdx*8]
    // 0x6624380  cmp [rax], rdi
    // 0x6624383  jge 0x66243E7
    // 0x6624385  mov rcx, [rax+8]
    // 0x6624389  call 0x6618810
    rcx = *(uint64_t*)(r14 + 0x6C0);
    rdx = *(uint64_t*)(r14 + 0x6C8);
    rdx--;
    rdx &= rax;
    rax = *(uint64_t*)(rcx + rdx * 8);
    if (*(uint64_t*)rax >= rdi) goto loc_66243e7;
    rcx = *(uint64_t*)(rax + 8);
    rax = (uint64_t)sub_6618810((void*)rcx);  // 0x6624389  call 0x6618810
    // Fall through to loop back at 0x6624340
    goto loc_6624340;

loc_66243e7:  // 0x66243E7 (from 0x6624383, 0x6624366)
    // 0x66243E7  mov rax, [r14+0x28]
    // 0x66243EB  mov rsi, [rax+0x18]
    // 0x66243EF  mov rdi, [r14+0x380]
    // 0x66243F6  mov rcx, rsi
    // 0x66243F9  mov rdx, rdi
    // 0x66243FC  call 0xC29F820
    // 0x6624401  lea rcx, [rsi+0x28]
    // 0x6624405  mov rdx, rdi
    // 0x6624408  call 0xE328DD0
    // 0x662440D  add rsi, 0x38
    // 0x6624411  mov rcx, rsi
    // 0x6624414  mov rdx, rdi
    // 0x6624417  call 0xE32F300
    rax = *(uint64_t*)(r14 + 0x28);
    rsi = *(uint64_t*)(rax + 0x18);
    rdi = *(uint64_t*)(r14 + 0x380);
    rcx = rsi;
    rdx = rdi;
    sub_c29f820((void*)rcx, (void*)rdx);  // 0x66243FC  call 0xC29F820
    rcx = rsi + 0x28;
    rdx = rdi;
    sub_e328dd0((void*)rcx, (void*)rdx);  // 0x6624408  call 0xE328DD0
    rsi += 0x38;
    rcx = rsi;
    rdx = rdi;
    sub_e32f300((void*)rcx, (void*)rdx);  // 0x6624417  call 0xE32F300

    // 0x662441C..0x662452A (from full_dis21.txt)
    // 0x662441c  mov rdi, [r14+0x380]
    rdi = *(uint64_t*)(r14 + 0x380);
    // 0x6624423  lea rcx, [rdi+0x788]
    // 0x662442a  mov [rbp+0x170], rcx
    rcx = rdi + 0x788;
    slot(frame_base, kSlot_170) = rcx;
    // 0x6624431  lea rdx, [rdi+0x860]
    // 0x6624438  lea r8, [rbp+0x170]
    // 0x662443f  call 0x67591E0
    rdx = rdi + 0x860;
    r8 = (uint64_t)(frame_base + kSlot_170);
    sub_67591e0((void*)rcx, (void*)rdx, (void*)r8);  // 0x662443f  call 0x67591E0
    // 0x6624444  mov rsi, [rdi+0x7B0]
    // 0x662444b  mov qword ptr [rdi+0x7B0], 0
    // 0x6624456  mov r14, [rdi+0x7A0]
    // 0x662445d  mov rbx, [rdi+0x7A8]
    // 0x6624464  xorps xmm6, xmm6
    // 0x6624467  movups [rdi+0x7A0], xmm6
    // 0x662446e  mov [rbp+0x15B0], r14
    // 0x6624475  mov [rbp+0x15B8], rbx
    // 0x662447c  mov [rbp+0x15C0], rsi
    rsi = *(uint64_t*)(rdi + 0x7B0);
    *(uint64_t*)(rdi + 0x7B0) = 0;
    r14 = *(uint64_t*)(rdi + 0x7A0);
    rbx = *(uint64_t*)(rdi + 0x7A8);
    xmm0 = xorpd();
    movupd_store(reinterpret_cast<void*>(rdi + 0x7A0), xmm0);
    slot(frame_base, kSlot_15B0) = r14;
    slot(frame_base, kSlot_15B8) = rbx;
    slot(frame_base, kSlot_15C0) = rsi;
    // 0x6624483  lea rcx, [rdi+0x540]
    // 0x662448a  mov [rbp+0x170], rcx
    // 0x6624491  lea rdx, [rdi+0x618]
    // 0x6624498  lea r8, [rbp+0x170]
    // 0x662449f  call 0x67591E0
    rcx = rdi + 0x540;
    slot(frame_base, kSlot_170) = rcx;
    rdx = rdi + 0x618;
    r8 = (uint64_t)(frame_base + kSlot_170);
    sub_67591e0((void*)rcx, (void*)rdx, (void*)r8);  // 0x662449f  call 0x67591E0
    // 0x66244a4  nop
    (void)0;
    // 0x66244a5  mov rax, [rdi+0x568]
    // 0x66244ac  mov qword ptr [rdi+0x568], 0
    // 0x66244b7  movaps [rbp+0x17A0], xmm6
    // 0x66244be  mov qword ptr [rbp+0x17B0], 0
    // 0x66244c9  movupd xmm0, [rdi+0x558]
    // 0x66244d1  movups [rdi+0x558], xmm6
    // 0x66244d8  movapd [rbp+0x11D0], xmm0
    // 0x66244e0  mov [rbp+0x11E0], rax
    rax = *(uint64_t*)(rdi + 0x568);
    *(uint64_t*)(rdi + 0x568) = 0;
    movaps_store(frame_base + kSlot_17A0, _mm_castpd_ps(xmm0));
    slot(frame_base, kSlot_17B0) = 0;
    xmm0 = movupd_load(reinterpret_cast<void*>(rdi + 0x558));
    movupd_store(reinterpret_cast<void*>(rdi + 0x558), xmm0);
    movapd_store(frame_base + kSlot_11D0, xmm0);
    slot(frame_base, kSlot_11E0) = rax;
    // 0x66244e7  lea rax, [0xF54E8AF]  ; "Deferred Texture Transactions"
    // 0x66244ee  mov [rbp+0x11E8], rax
    // 0x66244f5  movaps [rbp+0x15B0], xmm6
    // 0x66244fc  mov qword ptr [rbp+0x15C0], 0
    // 0x6624507  mov [rbp+0x1420], r14
    // 0x662450e  mov [rbp+0x1428], rbx
    // 0x6624515  mov [rbp+0x1430], rsi
    // 0x662451c  lea rax, [0xF54E847]  ; "Deferred Buffer Transactions"
    // 0x6624523  mov [rbp+0x1438], rax
    // 0x662452a  lea rcx, [rbp+0x1420]
    rax = 0xF54E8AF;
    slot(frame_base, kSlot_11E8) = rax;
    movaps_store(frame_base + kSlot_15B0, _mm_castpd_ps(xmm0));
    slot(frame_base, kSlot_15C0) = 0;
    slot(frame_base, 0x1420) = r14;
    slot(frame_base, 0x1428) = rbx;
    slot(frame_base, 0x1430) = rsi;
    rax = 0xF54E847;
    slot(frame_base, 0x1438) = rax;
    rcx = (uint64_t)(frame_base + 0x1420);
    // 0x662452a..0x66245C0 (from full_dis22.txt)
    // 0x662452a  lea rcx, [rbp+0x1420]
    // 0x6624531  lea rdx, [rbp+0x170]
    // 0x6624538  call 0x12893D0
    rdx = (uint64_t)(frame_base + kSlot_170);
    sub_12893d0((void*)rcx, (void*)rdx);  // 0x6624538  call 0x12893D0
    // 0x662453d  nop
    (void)0;
    // 0x662453e  mov rsi, [rbp+0x178]
    // 0x6624545  mov rbx, [rbp+0x180]
    // 0x662454c  cmp rsi, rbx
    // 0x662454f  je 0x66245B4
    rsi = slot(frame_base, kSlot_178);
    rbx = slot(frame_base, kSlot_180);
    if (rsi == rbx) goto loc_66245b4;

loc_6624560:  // 0x6624560 (from 0x662456F, 0x662457F)
    // 0x6624560  add r14, 8
    // 0x6624564  cmp r14, rbx
    // 0x6624567  je 0x6624581
    r14 += 8;
    if (r14 == rbx) goto loc_6624581;

loc_6624569:  // 0x6624569 (from 0x6624554)
    // 0x6624569  mov rcx, [r14]
    // 0x662456c  test rcx, rcx
    // 0x662456f  je 0x6624560
    // 0x6624571  mov rax, [rcx]
    // 0x6624574  mov rax, [rax+8]
    // 0x6624578  call qword ptr [0xF99FFA0]
    // 0x662457e  nop
    // 0x662457f  jmp 0x6624560
    rcx = *(uint64_t*)r14;
    if (rcx == 0) goto loc_6624560;
    rax = *(uint64_t*)rcx;
    rax = *(uint64_t*)(rax + 8);
    ((void(*)(uint64_t))rax)(rcx);  // 0x6624578  call qword ptr [0xF99FFA0]
    goto loc_6624560;

loc_6624581:  // 0x6624581 (from 0x6624567)
    // 0x6624581  mov r14, rsi
    // 0x6624584  jmp 0x6624599
    r14 = rsi;
    goto loc_6624599;

loc_6624590:  // 0x6624590 (from 0x662459F, 0x66245B2)
    // 0x6624590  add r14, 8
    // 0x6624594  cmp r14, rbx
    // 0x6624597  je 0x66245B4
    r14 += 8;
    if (r14 == rbx) goto loc_66245b4;

loc_6624599:  // 0x6624599 (from 0x6624584)
    // 0x6624599  mov rcx, [r14]
    // 0x662459c  test rcx, rcx
    // 0x662459f  je 0x6624590
    // 0x66245a1  mov rax, [rcx]
    // 0x66245a4  mov rax, [rax]
    // 0x66245a7  mov edx, 1
    // 0x66245ac  call qword ptr [0xF99FFA0]
    // 0x66245b2  jmp 0x6624590
    rcx = *(uint64_t*)r14;
    if (rcx == 0) goto loc_6624590;
    rax = *(uint64_t*)rcx;
    rax = *(uint64_t*)rax;
    rdx = 1;
    ((void(*)(uint64_t, uint64_t))rax)(rcx, rdx);  // 0x66245ac  call qword ptr [0xF99FFA0]
    goto loc_6624590;

loc_66245b4:  // 0x66245b4 (from 0x662454f, 0x6624597)
    // 0x66245b4  test rsi, rsi
    // 0x66245b7  je 0x66245F1
    // 0x66245b9  mov rdx, [rbp+0x188]
    // 0x66245c0  sub rdx, rsi
    if (rsi == 0) goto loc_66245f1;
    rdx = slot(frame_base, kSlot_188);
    rdx -= rsi;

    // 0x66245C0..0x6624654 (from full_dis23.txt)
    // 0x66245c0  sub rdx, rsi
    // 0x66245c3  cmp rdx, 0x1000
    // 0x66245ca  jb 0x66245E8
    // 0x66245cc  mov rax, [rsi-8]
    // 0x66245d0  add rsi, 0xFFFFFFFFFFFFFFF8
    // 0x66245d4  sub rsi, rax
    // 0x66245d7  cmp rsi, 0x20
    // 0x66245db  jae 0x662DA3F
    // 0x66245e1  add rdx, 0x27
    // 0x66245e5  mov rsi, rax
    rdx -= rsi;
    if (rdx < 0x1000) goto loc_66245e8;
    rax = *(uint64_t*)(rsi - 8);
    rsi -= 8;
    rsi -= rax;
    if (rsi >= 0x20) return 0x662DA3F;
    rdx += 0x27;
    rsi = rax;

loc_66245e8:  // 0x66245e8 (from 0x66245ca)
    // 0x66245e8  mov rcx, rsi
    // 0x66245eb  call 0xE935700
    rcx = rsi;
    sub_e935700((void*)rcx, rdx);  // 0x66245eb  call 0xE935700

loc_66245f1:  // 0x66245f1 (from 0x66245b7)
    // 0x66245f1  lea rcx, [rbp+0x11D0]
    // 0x66245f8  lea rdx, [rbp+0x170]
    // 0x66245ff  call 0x12893D0
    rcx = (uint64_t)(frame_base + kSlot_11D0);
    rdx = (uint64_t)(frame_base + kSlot_170);
    sub_12893d0((void*)rcx, (void*)rdx);  // 0x66245ff  call 0x12893D0
    // 0x6624604  nop
    (void)0;
    // 0x6624605  mov rsi, [rbp+0x178]
    // 0x662460c  mov rbx, [rbp+0x180]
    // 0x6624613  cmp rsi, rbx
    // 0x6624616  je 0x6624674
    rsi = slot(frame_base, kSlot_178);
    rbx = slot(frame_base, kSlot_180);
    if (rsi == rbx) goto loc_6624674;

loc_6624620:  // 0x6624620 (from 0x662462F, 0x662463F)
    // 0x6624620  add r14, 8
    // 0x6624624  cmp r14, rbx
    // 0x6624627  je 0x6624641
    r14 += 8;
    if (r14 == rbx) goto loc_6624641;

loc_6624629:  // 0x6624629 (from 0x662461B)
    // 0x6624629  mov rcx, [r14]
    // 0x662462c  test rcx, rcx
    // 0x662462f  je 0x6624620
    // 0x6624631  mov rax, [rcx]
    // 0x6624634  mov rax, [rax+8]
    // 0x6624638  call qword ptr [0xF99FFA0]
    // 0x662463e  nop
    // 0x662463f  jmp 0x6624620
    rcx = *(uint64_t*)r14;
    if (rcx == 0) goto loc_6624620;
    rax = *(uint64_t*)rcx;
    rax = *(uint64_t*)(rax + 8);
    ((void(*)(uint64_t))rax)(rcx);  // 0x6624638  call qword ptr [0xF99FFA0]
    goto loc_6624620;

loc_6624641:  // 0x6624641 (from 0x6624627)
    // 0x6624641  mov r14, rsi
    // 0x6624644  jmp 0x6624659
    r14 = rsi;
    goto loc_6624659;

loc_6624650:  // 0x6624650 (from 0x662465F, 0x6624672)
    // 0x6624650  add r14, 8
    // 0x6624654  cmp r14, rbx
    r14 += 8;
    // Fall through to compare

loc_6624659:  // 0x6624659 (from 0x6624644)
    // 0x6624659  mov rcx, [r14]
    // 0x662465c  test rcx, rcx
    // 0x662465f  je 0x6624650
    // 0x6624661  mov rax, [rcx]
    // 0x6624664  mov rax, [rax]
    // 0x6624667  mov edx, 1
    // 0x662466c  call qword ptr [0xF99FFA0]
    // 0x6624672  jmp 0x6624650
    rcx = *(uint64_t*)r14;
    if (rcx == 0) goto loc_6624650;
    rax = *(uint64_t*)rcx;
    rax = *(uint64_t*)rax;
    rdx = 1;
    ((void(*)(uint64_t, uint64_t))rax)(rcx, rdx);  // 0x662466c  call qword ptr [0xF99FFA0]
    goto loc_6624650;

loc_6624674:  // 0x6624674 (from 0x6624616, 0x6624627, 0x6624657)
    // 0x6624674  test rsi, rsi
    // 0x6624677  je 0x66246B0
    // 0x6624679  mov rdx, [rbp+0x188]
    // 0x6624680  sub rdx, rsi
    // 0x6624683  cmp rdx, 0x1000
    // 0x662468a  jb 0x66246A8
    // 0x662468c  mov rax, [rsi-8]
    // 0x6624690  add rsi, 0xFFFFFFFFFFFFFFF8
    // 0x6624694  sub rsi, rax
    // 0x6624697  cmp rsi, 0x20
    // 0x662469b  jae 0x662DA3F
    // 0x66246a1  add rdx, 0x27
    // 0x66246a5  mov rsi, rax
    if (rsi == 0) goto loc_66246b0;
    rdx = slot(frame_base, kSlot_188);
    rdx -= rsi;
    if (rdx < 0x1000) goto loc_66246a8;
    rax = *(uint64_t*)(rsi - 8);
    rsi -= 8;
    rsi -= rax;
    if (rsi >= 0x20) return 0x662DA3F;
    rdx += 0x27;
    rsi = rax;

loc_66246a8:  // 0x66246a8 (from 0x662468a)
    // 0x66246a8  mov rcx, rsi
    // 0x66246ab  call 0xE935700
    rcx = rsi;
    sub_e935700((void*)rcx, rdx);  // 0x66246ab  call 0xE935700

loc_66246b0:  // 0x66246b0 (from 0x6624677)
    // 0x66246b0  mov rsi, [rbp+0x1420]
    // 0x66246b7  test rsi, rsi
    // 0x66246ba  je 0x662474F
    // 0x66246c0  mov rbx, [rbp+0x1428]
    // 0x66246c7  cmp rsi, rbx
    // 0x66246ca  jne 0x66246D9
    // 0x66246cc  jmp 0x6624718
    rsi = slot(frame_base, 0x1420);
    if (rsi == 0) goto loc_662474f;
    rbx = slot(frame_base, 0x1428);
    if (rsi != rbx) goto loc_66246d9;
    goto loc_6624718;

loc_66246d0:  // 0x66246d0 (from 0x66246FA, 0x6624700, 0x662470F)
    // 0x66246d0  add rsi, 0x18
    // 0x66246d4  cmp rsi, rbx
    // 0x66246d7  je 0x6624711
    rsi += 0x18;
    if (rsi == rbx) goto loc_6624711;

loc_66246d9:  // 0x66246d9 (from 0x66246ca)
    // 0x66246d9  mov rcx, [rsi+0x10]
    // 0x66246dd  test rcx, rcx
    // 0x66246e0  je 0x66246F3
    // 0x66246e2  mov rax, [rcx]
    // 0x66246e5  mov rax, [rax]
    // 0x66246e8  mov edx, 1
    // 0x66246ed  call qword ptr [0xF99FFA0]
    rcx = *(uint64_t*)(rsi + 0x10);
    if (rcx == 0) goto loc_66246f3;
    rax = *(uint64_t*)rcx;
    rax = *(uint64_t*)rax;
    rdx = 1;
    ((void(*)(uint64_t, uint64_t))rax)(rcx, rdx);  // 0x66246ed  call qword ptr [0xF99FFA0]
    // Fall through to loc_66246f3

loc_66246f3:  // 0x66246f3 (from 0x66246e0)
    // 0x66246f3  mov rcx, [rsi+8]
    // 0x66246f7  test rcx, rcx
    // 0x66246fa  je 0x66246D0
    // 0x66246fc  lock dec dword ptr [rcx+0xC]
    // 0x6624700  jne 0x66246D0
    // 0x6624702  mov rax, [rcx]
    // 0x6624705  mov rax, [rax+8]
    // 0x6624709  call qword ptr [0xF99FFA0]
    // 0x662470f  jmp 0x66246D0
    rcx = *(uint64_t*)(rsi + 8);
    if (rcx == 0) goto loc_66246d0;
    if (_InterlockedDecrement((long*)(rcx + 0xC)) != 0) goto loc_66246d0;
    rax = *(uint64_t*)rcx;
    rax = *(uint64_t*)(rax + 8);
    ((void(*)(uint64_t))rax)(rax);  // 0x6624709  call qword ptr [0xF99FFA0]
    goto loc_66246d0;

loc_6624711:  // 0x6624711 (from 0x66246d7)
    // 0x6624711  mov rsi, [rbp+0x1420]
    // 0x6624718  mov rdx, [rbp+0x1430]
    // 0x662471f  sub rdx, rsi
    // 0x6624722  cmp rdx, 0x1000
    // 0x6624729  jb 0x6624747
    // 0x662472b  mov rax, [rsi-8]
    // 0x662472f  add rsi, 0xFFFFFFFFFFFFFFF8
    // 0x6624733  sub rsi, rax
    // 0x6624736  cmp rsi, 0x20
    // 0x662473a  jae 0x662DA3F
    // 0x6624740  add rdx, 0x27
    // 0x6624744  mov rsi, rax
    rsi = slot(frame_base, 0x1420);

loc_6624718:  // 0x6624718 (from 0x66246cc)
    // 0x6624718  mov rdx, [rbp+0x1430]
    rdx = slot(frame_base, 0x1430);
    rdx -= rsi;
    if (rdx < 0x1000) goto loc_6624747;
    rax = *(uint64_t*)(rsi - 8);
    rsi -= 8;
    rsi -= rax;
    if (rsi >= 0x20) return 0x662DA3F;
    rdx += 0x27;
    rsi = rax;

loc_6624747:  // 0x6624747 (from 0x6624729)
    // 0x6624747  mov rcx, rsi
    // 0x662474a  call 0xE935700
    rcx = rsi;
    sub_e935700((void*)rcx, rdx);  // 0x662474a  call 0xE935700

loc_662474f:  // 0x662474f (from 0x66246ba)
    // 0x662474f  mov rsi, [rbp+0x11D0]
    // 0x6624756  test rsi, rsi
    // 0x6624759  je 0x66247EF
    // 0x662475f  mov rbx, [rbp+0x11D8]
    // 0x6624766  cmp rsi, rbx
    // 0x6624769  jne 0x6624779
    // 0x662476b  jmp 0x66247B8
    rsi = slot(frame_base, kSlot_11D0);
    if (rsi == 0) goto loc_66247ef;
    rbx = slot(frame_base, kSlot_11D8);
    if (rsi != rbx) goto loc_6624779;
    goto loc_66247b8;

loc_6624770:  // 0x6624770 (from 0x662479A, 0x66247A0, 0x66247AF)
    // 0x6624770  add rsi, 0x18
    // 0x6624774  cmp rsi, rbx
    // 0x6624777  je 0x66247B1
    rsi += 0x18;
    if (rsi == rbx) goto loc_66247b1;

loc_6624779:  // 0x6624779 (from 0x6624769)
    // 0x6624779  mov rcx, [rsi+0x10]
    // 0x662477d  test rcx, rcx
    // 0x6624780  je 0x6624793
    // 0x6624782  mov rax, [rcx]
    // 0x6624785  mov rax, [rax]
    // 0x6624788  mov edx, 1
    // 0x662478d  call qword ptr [0xF99FFA0]
    rcx = *(uint64_t*)(rsi + 0x10);
    if (rcx == 0) goto loc_6624793;
    rax = *(uint64_t*)rcx;
    rax = *(uint64_t*)rax;
    rdx = 1;
    ((void(*)(uint64_t, uint64_t))rax)(rcx, rdx);  // 0x662478d  call qword ptr [0xF99FFA0]

loc_6624793:  // 0x6624793 (from 0x6624780)
    // 0x6624793  mov rcx, [rsi+8]
    // 0x6624797  test rcx, rcx
    // 0x662479a  je 0x6624770
    // 0x662479c  lock dec dword ptr [rcx+0xC]
    // 0x66247a0  jne 0x6624770
    // 0x66247a2  mov rax, [rcx]
    // 0x66247a5  mov rax, [rax+8]
    // 0x66247a9  call qword ptr [0xF99FFA0]
    // 0x66247af  jmp 0x6624770
    rcx = *(uint64_t*)(rsi + 8);
    if (rcx == 0) goto loc_6624770;
    if (_InterlockedDecrement((long*)(rcx + 0xC)) != 0) goto loc_6624770;
    rax = *(uint64_t*)rcx;
    rax = *(uint64_t*)(rax + 8);
    ((void(*)(uint64_t))rax)(rax);  // 0x66247a9  call qword ptr [0xF99FFA0]
    goto loc_6624770;

loc_66247b1:  // 0x66247b1 (from 0x6624777)
    // 0x66247b1  mov rsi, [rbp+0x11D0]
    // 0x66247b8  mov rdx, [rbp+0x11E0]
    // 0x66247bf  sub rdx, rsi
    // 0x66247c2  cmp rdx, 0x1000
    // 0x66247c9  jb 0x66247E7
    // 0x66247cb  mov rax, [rsi-8]
    // 0x66247cf  add rsi, 0xFFFFFFFFFFFFFFF8
    // 0x66247d3  sub rsi, rax
    // 0x66247d6  cmp rsi, 0x20
    // 0x66247da  jae 0x662DA3F
    // 0x66247e0  add rdx, 0x27
    // 0x66247e4  mov rsi, rax
    rsi = slot(frame_base, kSlot_11D0);

loc_66247b8:  // 0x66247b8 (from 0x662476b)
    // 0x66247b8  mov rdx, [rbp+0x11E0]
    rdx = slot(frame_base, 0x11E0);
    rdx -= rsi;
    if (rdx < 0x1000) goto loc_66247e7;
    rax = *(uint64_t*)(rsi - 8);
    rsi -= 8;
    rsi -= rax;
    if (rsi >= 0x20) return 0x662DA3F;
    rdx += 0x27;
    rsi = rax;

loc_66247e7:  // 0x66247e7 (from 0x66247c9)
    // 0x66247e7  mov rcx, rsi
    // 0x66247ea  call 0xE935700
    rcx = rsi;
    sub_e935700((void*)rcx, rdx);  // 0x66247ea  call 0xE935700

loc_66247ef:  // 0x66247ef (from 0x6624759)
    // 0x66247ef  mov rcx, [rdi+0x788]
    // 0x66247f6  mov rdx, [rdi+0x790]
    // 0x66247fd  call 0x67594C0
    rcx = *(uint64_t*)(rdi + 0x788);
    rdx = *(uint64_t*)(rdi + 0x790);
    rax = (uint64_t)sub_67594c0((void*)rcx, (void*)rdx);  // 0x66247fd  call 0x67594C0
    // 0x6624802  nop
    (void)0;
    // 0x6624803  mov rsi, rax
    // 0x6624806  mov rbx, [rdi+0x790]
    // 0x662480d  cmp rax, rbx
    // 0x6624810  je 0x662484E
    rsi = rax;
    rbx = *(uint64_t*)(rdi + 0x790);
    if (rax == rbx) goto loc_662484e;

loc_6624820:  // 0x6624820 (from 0x6624830, 0x6624836, 0x6624845)
    // 0x6624820  add r14, 0x10
    // 0x6624824  cmp r14, rbx
    // 0x6624827  je 0x6624847
    r14 += 0x10;
    if (r14 == rbx) goto loc_6624847;

loc_6624829:  // 0x6624829 (from 0x6624815)
    // 0x6624829  mov rcx, [r14+8]
    // 0x662482d  test rcx, rcx
    // 0x6624830  je 0x6624820
    // 0x6624832  lock dec dword ptr [rcx+0xC]
    // 0x6624836  jne 0x6624820
    // 0x6624838  mov rax, [rcx]
    // 0x662483b  mov rax, [rax+8]
    // 0x662483f  call qword ptr [0xF99FFA0]
    // 0x6624845  jmp 0x6624820
    rcx = *(uint64_t*)(r14 + 8);
    if (rcx == 0) goto loc_6624820;
    if (_InterlockedDecrement((long*)(rcx + 0xC)) != 0) goto loc_6624820;
    rax = *(uint64_t*)rcx;
    rax = *(uint64_t*)(rax + 8);
    ((void(*)(uint64_t))rax)(rax);  // 0x662483f  call qword ptr [0xF99FFA0]
    goto loc_6624820;

loc_6624847:  // 0x6624847 (from 0x6624827)
    // 0x6624847  mov [rdi+0x790], rsi
    *(uint64_t*)(rdi + 0x790) = rsi;

loc_662484e:  // 0x662484e (from 0x6624810)
    // 0x662484e  mov rcx, [rdi+0x540]
    // 0x6624855  mov rdx, [rdi+0x548]
    // 0x662485c  call 0x67594C0
    rcx = *(uint64_t*)(rdi + 0x540);
    rdx = *(uint64_t*)(rdi + 0x548);
    rax = (uint64_t)sub_67594c0((void*)rcx, (void*)rdx);  // 0x662485c  call 0x67594C0
    // 0x6624861  nop
    (void)0;
    // 0x6624862  mov rsi, rax
    // 0x6624865  mov rbx, [rdi+0x548]
    // 0x662486c  cmp rax, rbx
    // 0x662486f  je 0x66248AE
    rsi = rax;
    rbx = *(uint64_t*)(rdi + 0x548);
    if (rax == rbx) goto loc_66248ae;

loc_6624880:  // 0x6624880 (from 0x6624890, 0x6624896, 0x66248A5)
    // 0x6624880  add r14, 0x10
    // 0x6624884  cmp r14, rbx
    // 0x6624887  je 0x66248A7
    r14 += 0x10;
    if (r14 == rbx) goto loc_66248a7;

loc_6624889:  // 0x6624889 (from 0x6624874)
    // 0x6624889  mov rcx, [r14+8]
    // 0x662488d  test rcx, rcx
    // 0x6624890  je 0x6624880
    // 0x6624892  lock dec dword ptr [rcx+0xC]
    // 0x6624896  jne 0x6624880
    // 0x6624898  mov rax, [rcx]
    // 0x662489b  mov rax, [rax+8]
    // 0x662489f  call qword ptr [0xF99FFA0]
    // 0x66248a5  jmp 0x6624880
    rcx = *(uint64_t*)(r14 + 8);
    if (rcx == 0) goto loc_6624880;
    if (_InterlockedDecrement((long*)(rcx + 0xC)) != 0) goto loc_6624880;
    rax = *(uint64_t*)rcx;
    rax = *(uint64_t*)(rax + 8);
    ((void(*)(uint64_t))rax)(rax);  // 0x662489f  call qword ptr [0xF99FFA0]
    goto loc_6624880;

loc_66248a7:  // 0x66248a7 (from 0x6624887)
    // 0x66248a7  mov [rdi+0x548], rsi
    *(uint64_t*)(rdi + 0x548) = rsi;

loc_66248ae:  // 0x66248ae (from 0x662486f)
    // 0x66248ae  mov rsi, [rbp+0x17A0]
    // 0x66248b5  test rsi, rsi
    // 0x66248b8  je 0x662494F
    // 0x66248be  mov rdi, [rbp+0x17A8]
    // 0x66248c5  cmp rsi, rdi
    // 0x66248c8  jne 0x66248D9
    // 0x66248ca  jmp 0x6624918
    rsi = slot(frame_base, kSlot_17A0);
    if (rsi == 0) goto loc_662494f;
    rdi = slot(frame_base, kSlot_17A8);
    if (rsi != rdi) goto loc_66248d9;
    goto loc_6624918;

loc_66248d0:  // 0x66248d0 (from 0x66248FA, 0x6624900, 0x662490F)
    // 0x66248d0  add rsi, 0x18
    // 0x66248d4  cmp rsi, rdi
    // 0x66248d7  je 0x6624911
    rsi += 0x18;
    if (rsi == rdi) goto loc_6624911;

loc_66248d9:  // 0x66248d9 (from 0x66248c8)
    // 0x66248d9  mov rcx, [rsi+0x10]
    // 0x66248dd  test rcx, rcx
    // 0x66248e0  je 0x66248F3
    // 0x66248e2  mov rax, [rcx]
    // 0x66248e5  mov rax, [rax]
    // 0x66248e8  mov edx, 1
    // 0x66248ed  call qword ptr [0xF99FFA0]
    rcx = *(uint64_t*)(rsi + 0x10);
    if (rcx == 0) goto loc_66248f3;
    rax = *(uint64_t*)rcx;
    rax = *(uint64_t*)rax;
    rdx = 1;
    ((void(*)(uint64_t, uint64_t))rax)(rcx, rdx);  // 0x66248ed  call qword ptr [0xF99FFA0]

loc_66248f3:  // 0x66248f3 (from 0x66248e0)
    // 0x66248f3  mov rcx, [rsi+8]
    // 0x66248f7  test rcx, rcx
    // 0x66248fa  je 0x66248D0
    // 0x66248fc  lock dec dword ptr [rcx+0xC]
    // 0x6624900  jne 0x66248D0
    // 0x6624902  mov rax, [rcx]
    // 0x6624905  mov rax, [rax+8]
    // 0x6624909  call qword ptr [0xF99FFA0]
    // 0x662490f  jmp 0x66248D0
    rcx = *(uint64_t*)(rsi + 8);
    if (rcx == 0) goto loc_66248d0;
    if (_InterlockedDecrement((long*)(rcx + 0xC)) != 0) goto loc_66248d0;
    rax = *(uint64_t*)rcx;
    rax = *(uint64_t*)(rax + 8);
    ((void(*)(uint64_t))rax)(rax);  // 0x6624909  call qword ptr [0xF99FFA0]
    goto loc_66248d0;

loc_6624911:  // 0x6624911 (from 0x66248d7)
    // 0x6624911  mov rsi, [rbp+0x17A0]
    rsi = slot(frame_base, kSlot_17A0);

loc_6624918:  // 0x6624918 (from 0x66248ca)
    // 0x6624918  mov rdx, [rbp+0x17B0]
    // 0x662491f  sub rdx, rsi
    // 0x6624922  cmp rdx, 0x1000
    // 0x6624929  jb 0x6624947
    // 0x662492b  mov rax, [rsi-8]
    // 0x662492f  add rsi, 0xFFFFFFFFFFFFFFF8
    // 0x6624933  sub rsi, rax
    // 0x6624936  cmp rsi, 0x20
    // 0x662493a  jae 0x662DA3F
    // 0x6624940  add rdx, 0x27
    // 0x6624944  mov rsi, rax
    rdx = slot(frame_base, kSlot_17B0);
    rdx -= rsi;
    if (rdx < 0x1000) goto loc_6624947;
    rax = *(uint64_t*)(rsi - 8);
    rsi -= 8;
    rsi -= rax;
    if (rsi >= 0x20) return 0x662DA3F;
    rdx += 0x27;
    rsi = rax;

loc_6624947:  // 0x6624947 (from 0x6624929)
    // 0x6624947  mov rcx, rsi
    // 0x662494a  call 0xE935700
    rcx = rsi;
    sub_e935700((void*)rcx, rdx);  // 0x662494a  call 0xE935700

loc_662494f:  // 0x662494f (from 0x66248b8)
    // 0x662494f  mov rsi, [rbp+0x15B0]
    // 0x6624956  test rsi, rsi
    // 0x6624959  je 0x66249EF
    // 0x662495f  mov rdi, [rbp+0x15B8]
    // 0x6624966  cmp rsi, rdi
    // 0x6624969  jne 0x6624979
    // 0x662496b  jmp 0x66249B8
    rsi = slot(frame_base, kSlot_15B0);
    if (rsi == 0) goto loc_66249ef;
    rdi = slot(frame_base, kSlot_15B8);
    if (rsi != rdi) goto loc_6624979;
    goto loc_66249b8;

loc_6624970:  // 0x6624970 (from 0x662499A, 0x66249A0, 0x66249AF)
    // 0x6624970  add rsi, 0x18
    // 0x6624974  cmp rsi, rdi
    // 0x6624977  je 0x66249B1
    rsi += 0x18;
    if (rsi == rdi) goto loc_66249b1;

loc_6624979:  // 0x6624979 (from 0x6624969)
    // 0x6624979  mov rcx, [rsi+0x10]
    // 0x662497d  test rcx, rcx
    // 0x6624980  je 0x6624993
    // 0x6624982  mov rax, [rcx]
    // 0x6624985  mov rax, [rax]
    // 0x6624988  mov edx, 1
    // 0x662498d  call qword ptr [0xF99FFA0]
    rcx = *(uint64_t*)(rsi + 0x10);
    if (rcx == 0) goto loc_6624993;
    rax = *(uint64_t*)rcx;
    rax = *(uint64_t*)rax;
    rdx = 1;
    ((void(*)(uint64_t, uint64_t))rax)(rcx, rdx);  // 0x662498d  call qword ptr [0xF99FFA0]

loc_6624993:  // 0x6624993 (from 0x6624980)
    // 0x6624993  mov rcx, [rsi+8]
    // 0x6624997  test rcx, rcx
    // 0x662499a  je 0x6624970
    // 0x662499c  lock dec dword ptr [rcx+0xC]
    // 0x66249a0  jne 0x6624970
    // 0x66249a2  mov rax, [rcx]
    // 0x66249a5  mov rax, [rax+8]
    // 0x66249a9  call qword ptr [0xF99FFA0]
    // 0x66249af  jmp 0x6624970
    rcx = *(uint64_t*)(rsi + 8);
    if (rcx == 0) goto loc_6624970;
    if (_InterlockedDecrement((long*)(rcx + 0xC)) != 0) goto loc_6624970;
    rax = *(uint64_t*)rcx;
    rax = *(uint64_t*)(rax + 8);
    ((void(*)(uint64_t))rax)(rax);  // 0x66249a9  call qword ptr [0xF99FFA0]
    goto loc_6624970;

loc_66249b1:  // 0x66249b1 (from 0x6624977)
    // 0x66249b1  mov rsi, [rbp+0x15B0]
    rsi = slot(frame_base, kSlot_15B0);

loc_66249b8:  // 0x66249b8 (from 0x662496b)
    // 0x66249b8  mov rdx, [rbp+0x15C0]
    // 0x66249bf  sub rdx, rsi
    // 0x66249c2  cmp rdx, 0x1000
    // 0x66249c9  jb 0x66249E7
    // 0x66249cb  mov rax, [rsi-8]
    // 0x66249cf  add rsi, 0xFFFFFFFFFFFFFFF8
    // 0x66249d3  sub rsi, rax
    // 0x66249d6  cmp rsi, 0x20
    // 0x66249da  jae 0x662DA3F
    // 0x66249e0  add rdx, 0x27
    // 0x66249e4  mov rsi, rax
    rdx = slot(frame_base, kSlot_15C0);
    rdx -= rsi;
    if (rdx < 0x1000) goto loc_66249e7;
    rax = *(uint64_t*)(rsi - 8);
    rsi -= 8;
    rsi -= rax;
    if (rsi >= 0x20) return 0x662DA3F;
    rdx += 0x27;
    rsi = rax;

loc_66249e7:  // 0x66249e7 (from 0x66249c9)
    // 0x66249e7  mov rcx, rsi
    // 0x66249ea  call 0xE935700
    rcx = rsi;
    sub_e935700((void*)rcx, rdx);  // 0x66249ea  call 0xE935700

loc_66249ef:  // 0x66249ef (from 0x6624959)
    // 0x66249ef  mov rax, [rbp+0x19D0]
    // 0x66249f6  lea rdi, [rax+0x30]
    // 0x66249fa  lea rbx, [0x128D7488]
    // 0x6624a01  mov rcx, rbx
    // 0x6624a04  call 0xE943178
    // 0x6624a09  lock inc qword ptr [0x128D74E8]
    // 0x6624a11  mov rcx, rbx
    // 0x6624a14  call 0xE94319C
    // 0x6624a19  mov rax, [0x128D74F0]
    // 0x6624a20  test rax, rax
    // 0x6624a23  je 0x6624A4D
    // 0x6624a25  cmp byte ptr [rax], 1
    // 0x6624a28  jne 0x6624A4D
    // 0x6624a2a  mov rcx, [0x128D74F8]
    // 0x6624a31  xor r8d, r8d
    // 0x6624a34  test rcx, rcx
    // 0x6624a37  je 0x6624A89
    // 0x6624a39  lock inc dword ptr [rcx+8]
    // 0x6624a3d  mov rax, [0x128D74F0]
    // 0x6624a44  mov rsi, [0x128D74F8]
    // 0x6624a4b  jmp 0x6624A8B
    rax = slot(frame_base, kSlot_19D0);
    rdi = rax + 0x30;
    rbx = 0x128D7488;
    rcx = rbx;
    sub_e943178((void*)rcx);  // 0x6624a04  call 0xE943178
    _InterlockedIncrement64((long long*)0x128D74E8);  // 0x6624a09  lock inc qword ptr [0x128D74E8]
    rcx = rbx;
    sub_e94319c((void*)rcx);  // 0x6624a14  call 0xE94319C
    rax = *(uint64_t*)0x128D74F0;
    if (rax == 0) goto loc_6624a4d;
    if (*(uint8_t*)rax != 1) goto loc_6624a4d;
    rcx = *(uint64_t*)0x128D74F8;
    r8 = 0;
    if (rcx == 0) goto loc_6624a89;
    _InterlockedIncrement((long*)(rcx + 8));  // 0x6624a39  lock inc dword ptr [rcx+8]
    rax = *(uint64_t*)0x128D74F0;
    rsi = *(uint64_t*)0x128D74F8;
    goto loc_6624a8b;

loc_6624a4d:  // 0x6624a4d (from 0x6624a23, 0x6624a28)
    // 0x6624a4d  mov qword ptr [rbp+0x170], 0
    // 0x6624a58  mov byte ptr [rbp+0x178], 0
    // 0x6624a5f  xorpd xmm0, xmm0
    // 0x6624a63  movupd [rbp+0x180], xmm0
    // 0x6624a6b  mov qword ptr [rbp+0x190], 0
    // 0x6624a76  lea rcx, [0x128D7488]
    // 0x6624a7d  call 0x3B2020
    // 0x6624a82  xor esi, esi
    // 0x6624a84  xor r8d, r8d
    // 0x6624a87  jmp 0x6624ABE
    slot(frame_base, kSlot_170) = 0;
    slot_b(frame_base, kSlot_178) = 0;
    xmm0 = xorpd();
    movupd_store(frame_base + kSlot_180, xmm0);
    slot(frame_base, kSlot_190) = 0;
    rcx = 0x128D7488;
    sub_3b2020((void*)rcx);  // 0x6624a7d  call 0x3B2020
    rsi = 0;
    r8 = 0;
    goto loc_6624abe;

loc_6624a89:  // 0x6624a89 (from 0x6624a37)
    // 0x6624a89  xor esi, esi
    rsi = 0;

loc_6624a8b:  // 0x6624a8b (from 0x6624a4b)
    // 0x6624a8b  mov rcx, [0x128D7500]
    // 0x6624a92  mov [rbp+0x170], rbx
    // 0x6624a99  mov byte ptr [rbp+0x178], 1
    // 0x6624aa0  mov [rbp+0x180], rax
    // 0x6624aa7  mov [rbp+0x188], rsi
    // 0x6624aae  mov [rbp+0x190], rcx
    // 0x6624ab5  test rax, rax
    // 0x6624ab8  je 0x6624ABE
    // 0x6624aba  movzx r8d, byte ptr [rax]
    // 0x6624abe  lea rdx, [rbp+0x11D0]
    // 0x6624ac5  mov rcx, rdi
    // 0x6624ac8  call 0x660E670
    // 0x6624acd  nop
    // 0x6624ace  mov rax, [rbp+0x11D0]
    // 0x6624ad5  mov qword ptr [rbp+0x11D0], 0
    // 0x6624ae0  mov rcx, [rbp+0x19D0]
    // 0x6624ae7  mov rdi, [rcx+0xF8]
    // 0x6624aee  mov [rcx+0xF8], rax
    // 0x6624af5  test rdi, rdi
    // 0x6624af8  je 0x6624B8A (chunk 1 starts at 0x6624AB0)
    rcx = *(uint64_t*)0x128D7500;
    slot(frame_base, kSlot_170) = rbx;
    slot_b(frame_base, kSlot_178) = 1;
    slot(frame_base, kSlot_180) = rax;
    slot(frame_base, kSlot_188) = rsi;
    slot(frame_base, kSlot_190) = rcx;
    if (rax == 0) goto loc_6624abe;
    r8 = *(uint8_t*)rax;

loc_6624abe:  // 0x6624abe (from 0x6624a87, 0x6624ab8)
    // 0x6624abe  lea rdx, [rbp+0x11D0]
    // 0x6624ac5  mov rcx, rdi
    // 0x6624ac8  call 0x660E670
    rdx = (uint64_t)(frame_base + kSlot_11D0);
    rcx = rdi;
    rax = (uint64_t)sub_660e670((void*)rcx, (void*)rdx, (uint8_t)r8);  // 0x6624ac8  call 0x660E670
    // 0x6624acd  nop
    (void)0;
    // 0x6624ace  mov rax, [rbp+0x11D0]
    // 0x6624ad5  mov qword ptr [rbp+0x11D0], 0
    // 0x6624ae0  mov rcx, [rbp+0x19D0]
    // 0x6624ae7  mov rdi, [rcx+0xF8]
    // 0x6624aee  mov [rcx+0xF8], rax
    rax = slot(frame_base, kSlot_11D0);
    slot(frame_base, kSlot_11D0) = 0;
    rcx = slot(frame_base, kSlot_19D0);
    rdi = *(uint64_t*)(rcx + 0xF8);
    *(uint64_t*)(rcx + 0xF8) = rax;
    // 0x6624af5  test rdi, rdi
    // 0x6624af8  je 0x6624B8A (chunk 1 starts at 0x6624AB0)
    if (rdi == 0) {
        // End of chunk 0 - return next chunk start address
        return kNext_66232b0_c00_end;
    }

    // The rest of the function continues in chunk 1 (0x6624B00+)
    // We've reached the end of our chunk range (0x6624AB0)
    return kNext_66232b0_c00_end;
}

#if 0
0x6623b2f  call 0x392920
0x66243c2  call qword ptr [0xF99FFA0]
0x66243dc  call qword ptr [0xF99FFA0]
#endif

