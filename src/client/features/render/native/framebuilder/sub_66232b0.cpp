// LIFT 0x66232b0 size 0xb3d0 1.26.62.01 BgfxFrameBuilder::endFrame
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_66232b0.h"

namespace native {
namespace framebuilder {

// 0x66232b0..0x662e680
void sub_66232b0(void* rcx, void* rdx, void* r8, void* r9) {
    // Joined 10 chunk sources for 0x66232b0 (BgfxFrameBuilder::endFrame)
    // Range 0x66232b0..0x662e680 (0xb3d0 bytes)
    
    // Chunk c00 (0x66232b0..0x6624ab0)
    // Chunk c01 (0x6624ab0..0x66262b0)
    // Chunk c02 (0x66262b0..0x6627ab0)
    // Chunk c03 (0x6627ab0..0x66292b0)
    // Chunk c04 (0x66292b0..0x662a9f1)
    // Chunk c05 (0x662a9f1..0x662b435)
    // Chunk c06 (0x662b435..0x662c995)
    // Chunk c07 (0x662c995..0x662d8d9)
    // Chunk c08 (0x662d8d9..0x662e232)
    // Chunk c09 (0x662e232..0x662e680)
    static_assert(sizeof(void*) == 8, "x64 ABI");
}

LIFT_FN(sub_66232b0, "BgfxFrameBuilder::endFrame", 0x66232b0, sub_66232b0, nullptr);

} // namespace framebuilder
} // namespace native

#if 0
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



// LIFT 0x66232b0 size 0xb3d0 1.26.62.01 BgfxFrameBuilder::endFrame
// CHUNK 0x6624ab0..0x66262b0
#include "client/features/render/native/framebuilder/sub_66232b0_c01.h"


namespace native {
namespace framebuilder {

static inline uintptr_t sub_66232b0_c01_step(ChunkState_66232b0_c01& s) {
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rsi = s.rsi;
    uintptr_t rdi = s.rdi;
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = s.rax;
    uintptr_t r8 = s.r8;
    uintptr_t rdx = 0;
    uintptr_t rcx = 0;
    uintptr_t r9 = 0;
    uintptr_t r10 = 0;
    uintptr_t r11 = 0;
    uint32_t eax = static_cast<uint32_t>(rax);
    uint32_t ebx = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    uint32_t r8d = static_cast<uint32_t>(r8);
    uint32_t r9d = 0;
    uint32_t r10d = 0;
    uint32_t r11d = 0;
    uint32_t r12d = 0;
    uint32_t r14d = 0;
    uint32_t r15d = 0;
    uint8_t dl = 0;
    uint8_t cl = 0;
    uint8_t al = 0;
    uint8_t bl = 0;
    uint8_t sil = 0;
    __m128d xmm0 = _mm_setzero_pd();
    __m128d xmm1 = _mm_setzero_pd();
    __m128d xmm6 = _mm_setzero_pd();
    __m128d xmm7 = _mm_setzero_pd();
    __m128d xmm8 = _mm_setzero_pd();
    __m128d xmm9 = _mm_setzero_pd();
    float xmm0_ss = 0.0f;
    float xmm6_ss = 0.0f;
    float xmm7_ss = 0.0f;
    float xmm8_ss = 0.0f;
    float xmm9_ss = 0.0f;

    auto frame = [rbp](uintptr_t off) -> uintptr_t& {
        return *reinterpret_cast<uintptr_t*>(rbp + off);
    };
    auto frame_byte = [rbp](uintptr_t off) -> uint8_t& {
        return *reinterpret_cast<uint8_t*>(rbp + off);
    };
    auto frame_qword = [rbp](uintptr_t off) -> uintptr_t& {
        return *reinterpret_cast<uintptr_t*>(rbp + off);
    };
    auto frame_dword = [rbp](uintptr_t off) -> uint32_t& {
        return *reinterpret_cast<uint32_t*>(rbp + off);
    };
    auto frame_float = [rbp](uintptr_t off) -> float& {
        return *reinterpret_cast<float*>(rbp + off);
    };
    auto frame_double = [rbp](uintptr_t off) -> double& {
        return *reinterpret_cast<double*>(rbp + off);
    };
    auto frame_xmm = [rbp](uintptr_t off) -> __m128d& {
        return *reinterpret_cast<__m128d*>(rbp + off);
    };
    auto frame_xmms = [rbp](uintptr_t off) -> __m128& {
        return *reinterpret_cast<__m128*>(rbp + off);
    };
    auto f32bits = [](float v) -> uint32_t {
        uint32_t u = 0;
        std::memcpy(&u, &v, sizeof(u));
        return u;
    };

    // 0x6624ab0..0x6624acd
    // 0x6624ab0  lea edx,[rax+0x48000001]
    edx = static_cast<uint32_t>(rax) + 0x48000001u;
    // 0x6624ab6  test eax,eax
    eax = static_cast<uint32_t>(rax);
    // 0x6624ab8  je short 0x6624ABE
    if (eax == 0) goto loc_6624abe;
    // 0x6624aba  movzx r8d,byte ptr [rax]
    r8d = *reinterpret_cast<uint8_t*>(rax);
loc_6624abe:
    // 0x6624abe  lea rdx,[rbp+0x11D0]
    rdx = rbp + kFrame_66232b0_c01_slot11D0;
    // 0x6624ac5  mov rcx,rdi
    rcx = rdi;
    // 0x6624ac8  call 0x660E670
    sub_660e670(reinterpret_cast<void*>(rcx),
                reinterpret_cast<void**>(rdx), r8d);
    // 0x6624acd  nop

    // 0x6624ace..0x6624b8a  replace this->[0xF8]
    // 0x6624ace  mov rax,[rbp+0x11D0]
    rax = frame(kFrame_66232b0_c01_slot11D0);
    // 0x6624ad5  mov qword ptr [rbp+0x11D0],0
    frame(kFrame_66232b0_c01_slot11D0) = 0;
    // 0x6624ae0  mov rcx,[rbp+0x19D0]
    rcx = frame(kFrame_66232b0_c01_this);
    // 0x6624ae7  mov rdi,[rcx+0xF8]
    rdi = *reinterpret_cast<uintptr_t*>(rcx + 0xF8);
    // 0x6624aee  mov [rcx+0xF8],rax
    *reinterpret_cast<uintptr_t*>(rcx + 0xF8) = rax;
    // 0x6624af5  test rdi,rdi
    // 0x6624af8  je 0x6624B8A
    if (rdi == 0) goto loc_6624b8a;
    // 0x6624afe  mov rcx,[rdi+0x38]
    rcx = *reinterpret_cast<uintptr_t*>(rdi + 0x38);
    // 0x6624b02  test rcx,rcx
    // 0x6624b05  je short 0x6624B31
    if (rcx == 0) goto loc_6624b31;
    // 0x6624b07  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6624b0a  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    // 0x6624b0e  call qword ptr [0xF99FFA0]
    reinterpret_cast<cfg_guard_fn>(rax)(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x6624b14  nop
    // 0x6624b15  mov rcx,[rdi+0x38]
    rcx = *reinterpret_cast<uintptr_t*>(rdi + 0x38);
    // 0x6624b19  test rcx,rcx
    // 0x6624b1c  je short 0x6624B31
    if (rcx == 0) goto loc_6624b31;
    // 0x6624b1e  cmp rcx,rdi
    // 0x6624b21  setne dl
    dl = static_cast<uint8_t>(rcx != rdi);
    // 0x6624b24  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6624b27  mov rax,[rax+0x20]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x20);
    // 0x6624b2b  call qword ptr [0xF99FFA0]
    reinterpret_cast<cfg_guard_fn>(rax)(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(static_cast<uintptr_t>(dl)),
        reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
loc_6624b31:
    // 0x6624b31  mov edx,0x68
    edx = 0x68;
    // 0x6624b36  mov rcx,rdi
    rcx = rdi;
    // 0x6624b39  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), edx);
    // 0x6624b3e  mov rdi,[rbp+0x11D0]
    rdi = frame(kFrame_66232b0_c01_slot11D0);
    // 0x6624b45  test rdi,rdi
    // 0x6624b48  je short 0x6624B8A
    if (rdi == 0) goto loc_6624b8a;
    // 0x6624b4a  mov rcx,[rdi+0x38]
    rcx = *reinterpret_cast<uintptr_t*>(rdi + 0x38);
    // 0x6624b4e  test rcx,rcx
    // 0x6624b51  je short 0x6624B7D
    if (rcx == 0) goto loc_6624b7d;
    // 0x6624b53  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6624b56  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    // 0x6624b5a  call qword ptr [0xF99FFA0]
    reinterpret_cast<cfg_guard_fn>(rax)(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x6624b60  nop
    // 0x6624b61  mov rcx,[rdi+0x38]
    rcx = *reinterpret_cast<uintptr_t*>(rdi + 0x38);
    // 0x6624b65  test rcx,rcx
    // 0x6624b68  je short 0x6624B7D
    if (rcx == 0) goto loc_6624b7d;
    // 0x6624b6a  cmp rcx,rdi
    // 0x6624b6d  setne dl
    dl = static_cast<uint8_t>(rcx != rdi);
    // 0x6624b70  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6624b73  mov rax,[rax+0x20]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x20);
    // 0x6624b77  call qword ptr [0xF99FFA0]
    reinterpret_cast<cfg_guard_fn>(rax)(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(static_cast<uintptr_t>(dl)),
        reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
loc_6624b7d:
    // 0x6624b7d  mov edx,0x68
    edx = 0x68;
    // 0x6624b82  mov rcx,rdi
    rcx = rdi;
    // 0x6624b85  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), edx);
loc_6624b8a:
    // 0x6624b8a..0x6624c1d  release loop-carried shared_ptr state
    // 0x6624b8a  xorpd xmm0,xmm0
    xmm0 = _mm_setzero_pd();
    // 0x6624b8e  movupd [rbp+0x180],xmm0
    frame_xmm(kFrame_66232b0_c01_slot180) = xmm0;
    // 0x6624b96  test rsi,rsi
    // 0x6624b99  je short 0x6624C08
    if (rsi == 0) goto loc_6624c08;
    // 0x6624b9b  lock dec dword ptr [rsi+8]
    // 0x6624b9f  jne short 0x6624BC6
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0)
        goto loc_6624bc6;
    // 0x6624ba1  mov rax,[rsi]
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    // 0x6624ba4  mov rax,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rax);
    // 0x6624ba7  mov rcx,rsi
    rcx = rsi;
    // 0x6624baa  call qword ptr [0xF99FFA0]
    reinterpret_cast<cfg_guard_fn>(rax)(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x6624bb0  lock dec dword ptr [rsi+0xC]
    // 0x6624bb4  jne short 0x6624BC6
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0)
        goto loc_6624bc6;
    // 0x6624bb6  mov rax,[rsi]
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    // 0x6624bb9  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x6624bbd  mov rcx,rsi
    rcx = rsi;
    // 0x6624bc0  call qword ptr [0xF99FFA0]
    reinterpret_cast<cfg_guard_fn>(rax)(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
loc_6624bc6:
    // 0x6624bc6  mov rsi,[rbp+0x188]
    rsi = frame(kFrame_66232b0_c01_slot188);
    // 0x6624bcd  mov qword ptr [rbp+0x190],0
    frame(kFrame_66232b0_c01_slot190) = 0;
    // 0x6624bd8  test rsi,rsi
    // 0x6624bdb  je short 0x6624C08
    if (rsi == 0) goto loc_6624c08;
    // 0x6624bdd  lock dec dword ptr [rsi+8]
    // 0x6624be1  jne short 0x6624C08
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0)
        goto loc_6624c08;
    // 0x6624be3  mov rax,[rsi]
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    // 0x6624be6  mov rax,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rax);
    // 0x6624be9  mov rcx,rsi
    rcx = rsi;
    // 0x6624bec  call qword ptr [0xF99FFA0]
    reinterpret_cast<cfg_guard_fn>(rax)(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x6624bf2  lock dec dword ptr [rsi+0xC]
    // 0x6624bf6  jne short 0x6624C08
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0)
        goto loc_6624c08;
    // 0x6624bf8  mov rax,[rsi]
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    // 0x6624bfb  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x6624bff  mov rcx,rsi
    rcx = rsi;
    // 0x6624c02  call qword ptr [0xF99FFA0]
    reinterpret_cast<cfg_guard_fn>(rax)(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
loc_6624c08:
    // 0x6624c08  cmp byte ptr [rbp+0x178],1
    // 0x6624c0f  jne short 0x6624C1D
    if (frame_byte(kFrame_66232b0_c01_slot178) != 1) goto loc_6624c1d;
    // 0x6624c11  mov rcx,[rbp+0x170]
    rcx = frame(kFrame_66232b0_c01_slot170);
    // 0x6624c18  call 0x3B2020
    sub_3b2020(reinterpret_cast<void*>(rcx));
loc_6624c1d:
    // 0x6624c1d..0x6624d45  insert the frame element into the bucket map
    // 0x6624c1d  mov rdx,[rbp+0x19D0]
    rdx = frame(kFrame_66232b0_c01_this);
    // 0x6624c24  mov rdi,[rdx+0x6A0]
    rdi = *reinterpret_cast<uintptr_t*>(rdx + 0x6A0);
    // 0x6624c2b  mov [rbp+0x11D0],rdi
    frame(kFrame_66232b0_c01_slot11D0) = rdi;
    // 0x6624c32  lea rax,[rbp+0x11D8]
    rax = rbp + kFrame_66232b0_c01_slot11D8;
    // 0x6624c39  xorpd xmm0,xmm0
    xmm0 = _mm_setzero_pd();
    // 0x6624c3d  movupd [rbp+0x11D8],xmm0
    frame_xmm(kFrame_66232b0_c01_slot11D8) = xmm0;
    // 0x6624c45  mov rcx,[rdx+0x388]
    rcx = *reinterpret_cast<uintptr_t*>(rdx + 0x388);
    // 0x6624c4c  test rcx,rcx
    // 0x6624c4f  je short 0x6624C5E
    if (rcx == 0) goto loc_6624c5e;
    // 0x6624c51  lock inc dword ptr [rcx+8]
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
    // 0x6624c55  mov rbx,[rdx+0x388]
    rbx = *reinterpret_cast<uintptr_t*>(rdx + 0x388);
    // 0x6624c5c  jmp short 0x6624C60
    goto loc_6624c60;
loc_6624c5e:
    // 0x6624c5e  xor ebx,ebx
    rbx = 0;
loc_6624c60:
    // 0x6624c60  mov r14,[rdx+0x380]
    r14 = *reinterpret_cast<uintptr_t*>(rdx + 0x380);
    // 0x6624c67  mov [rbp+0x170],rdi
    frame(kFrame_66232b0_c01_slot170) = rdi;
    // 0x6624c6e  mov [rbp+0x178],r14
    frame(kFrame_66232b0_c01_slot178) = r14;
    // 0x6624c75  mov [rbp+0x180],rbx
    frame(kFrame_66232b0_c01_slot180) = rbx;
    // 0x6624c7c  movupd [rax],xmm0
    *reinterpret_cast<__m128d*>(rax) = xmm0;
    // 0x6624c80  mov r15,[rdx+0x6C8]
    r15 = *reinterpret_cast<uintptr_t*>(rdx + 0x6C8);
    // 0x6624c87  mov rax,[rdx+0x6D8]
    rax = *reinterpret_cast<uintptr_t*>(rdx + 0x6D8);
    // 0x6624c8e  lea rcx,[rax+1]
    rcx = rax + 1;
    // 0x6624c92  cmp r15,rcx
    // 0x6624c95  ja short 0x6624CB9
    if (r15 > rcx) goto loc_6624cb9;
    // 0x6624c97  lea rcx,[rdx+0x6B8]
    rcx = rdx + 0x6B8;
    // 0x6624c9e  call 0x20497B0
    sub_20497b0(reinterpret_cast<void*>(rcx));
    // 0x6624ca3  nop
    // 0x6624ca4  mov rdx,[rbp+0x19D0]
    rdx = frame(kFrame_66232b0_c01_this);
    // 0x6624cab  mov r15,[rdx+0x6C8]
    r15 = *reinterpret_cast<uintptr_t*>(rdx + 0x6C8);
    // 0x6624cb2  mov rax,[rdx+0x6D8]
    rax = *reinterpret_cast<uintptr_t*>(rdx + 0x6D8);
loc_6624cb9:
    // 0x6624cb9  dec r15
    --r15;
    // 0x6624cbc  mov r12,[rdx+0x6D0]
    r12 = *reinterpret_cast<uintptr_t*>(rdx + 0x6D0);
    // 0x6624cc3  and r12,r15
    r12 &= r15;
    // 0x6624cc6  mov [rdx+0x6D0],r12
    *reinterpret_cast<uintptr_t*>(rdx + 0x6D0) = r12;
    // 0x6624ccd  add r12,rax
    r12 += rax;
    // 0x6624cd0  and r15,r12
    r15 &= r12;
    // 0x6624cd3  mov rax,[rdx+0x6C0]
    rax = *reinterpret_cast<uintptr_t*>(rdx + 0x6C0);
    // 0x6624cda  mov rax,[rax+r15*8]
    rax = *reinterpret_cast<uintptr_t*>(rax + r15 * 8);
    // 0x6624cde  test rax,rax
    // 0x6624ce1  jne short 0x6624D33
    if (rax != 0) goto loc_6624d33;
    // 0x6624ce3  mov rcx,[0x1233E1A8]
    rcx = *reinterpret_cast<uintptr_t*>(kData_0x1233E1A8);
    // 0x6624cea  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6624ced  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x6624cf1  mov edx,0x18
    edx = 0x18;
    // 0x6624cf6  call qword ptr [0xF99FFA0]
    rax = reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx),
                                              reinterpret_cast<void*>(rdx),
                                              reinterpret_cast<void*>(r8),
                                              reinterpret_cast<void*>(r9));
    // 0x6624cfc  nop
    // 0x6624cfd  mov rsi,rax
    rsi = rax;
    // 0x6624d00  test rax,rax
    // 0x6624d03  je 0x662E422
    if (rax == 0) return 0x662E422;
    // 0x6624d09  mov rdx,[rbp+0x19D0]
    rdx = frame(kFrame_66232b0_c01_this);
    // 0x6624d10  mov rax,[rdx+0x6C0]
    rax = *reinterpret_cast<uintptr_t*>(rdx + 0x6C0);
    // 0x6624d17  mov [rax+r15*8],rsi
    *reinterpret_cast<uintptr_t*>(rax + r15 * 8) = rsi;
    // 0x6624d1b  mov rax,[rdx+0x6C0]
    rax = *reinterpret_cast<uintptr_t*>(rdx + 0x6C0);
    // 0x6624d22  mov rcx,[rdx+0x6C8]
    rcx = *reinterpret_cast<uintptr_t*>(rdx + 0x6C8);
    // 0x6624d29  dec rcx
    --rcx;
    // 0x6624d2c  and rcx,r12
    rcx &= r12;
    // 0x6624d2f  mov rax,[rax+rcx*8]
    rax = *reinterpret_cast<uintptr_t*>(rax + rcx * 8);
loc_6624d33:
    // 0x6624d33  mov [rax],rdi
    *reinterpret_cast<uintptr_t*>(rax) = rdi;
    // 0x6624d36  mov [rax+8],r14
    *reinterpret_cast<uintptr_t*>(rax + 8) = r14;
    // 0x6624d3a  mov [rax+0x10],rbx
    *reinterpret_cast<uintptr_t*>(rax + 0x10) = rbx;
    // 0x6624d3e  inc qword ptr [rdx+0x6D8]
    ++*reinterpret_cast<uintptr_t*>(rdx + 0x6D8);

    // 0x6624d45..0x6624d8c  drop the object's cached result buffer
    // 0x6624d45  mov rdi,[rdx+0x20]
    rdi = *reinterpret_cast<uintptr_t*>(rdx + 0x20);
    // 0x6624d49  mov rsi,[rdi+0x438]
    rsi = *reinterpret_cast<uintptr_t*>(rdi + 0x438);
    // 0x6624d50  xorpd xmm0,xmm0
    xmm0 = _mm_setzero_pd();
    // 0x6624d54  movupd [rdi+0x430],xmm0
    *reinterpret_cast<__m128d*>(rdi + 0x430) = xmm0;
    // 0x6624d5c  test rsi,rsi
    // 0x6624d5f  je short 0x6624D8C
    if (rsi == 0) goto loc_6624d8c;
    // 0x6624d61  lock dec dword ptr [rsi+8]
    // 0x6624d65  jne short 0x6624D8C
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0)
        goto loc_6624d8c;
    // 0x6624d67  mov rax,[rsi]
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    // 0x6624d6a  mov rax,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rax);
    // 0x6624d6d  mov rcx,rsi
    rcx = rsi;
    // 0x6624d70  call qword ptr [0xF99FFA0]
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx),
                                        reinterpret_cast<void*>(rdx),
                                        reinterpret_cast<void*>(r8),
                                        reinterpret_cast<void*>(r9));
    // 0x6624d76  lock dec dword ptr [rsi+0xC]
    // 0x6624d7a  jne short 0x6624D8C
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0)
        goto loc_6624d8c;
    // 0x6624d7c  mov rax,[rsi]
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    // 0x6624d7f  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x6624d83  mov rcx,rsi
    rcx = rsi;
    // 0x6624d86  call qword ptr [0xF99FFA0]
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx),
                                        reinterpret_cast<void*>(rdx),
                                        reinterpret_cast<void*>(r8),
                                        reinterpret_cast<void*>(r9));
loc_6624d8c:
    // 0x6624d8c  mov qword ptr [rdi+0x440],0
    *reinterpret_cast<uintptr_t*>(rdi + 0x440) = 0;

    // 0x6624d97..0x6624dc5  pick the frame time source
    // 0x6624d97  mov rcx,[rbp+0x19D0]
    rcx = frame(kFrame_66232b0_c01_this);
    // 0x6624d9e  cmp dword ptr [rcx+0x6F4],0
    // 0x6624da5  je short 0x6624DB1
    if (*reinterpret_cast<uint32_t*>(rcx + 0x6F4) == 0) goto loc_6624db1;
    // 0x6624da7  movss xmm6,[0xEEC8060]
    xmm6_ss = *reinterpret_cast<float*>(kData_0xEEC8060);
    // 0x6624daf  jmp short 0x6624DC5
    goto loc_6624dc5;
loc_6624db1:
    // 0x6624db1  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6624db4  mov rax,[rax+0x2B0]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x2B0);
    // 0x6624dbb  call qword ptr [0xF99FFA0]
    xmm0_ss = reinterpret_cast<cfg_guard_fp_fn>(rax)(reinterpret_cast<void*>(rcx),
                                                     reinterpret_cast<void*>(rdx),
                                                     reinterpret_cast<void*>(r8),
                                                     reinterpret_cast<void*>(r9));
    // 0x6624dc1  movapd xmm6,xmm0
    xmm6_ss = xmm0_ss;

    // 0x6624dc5..0x6624e70  acquire the shared render object
loc_6624dc5:
    // 0x6624dc5  mov rax,[rbp+0x1998]
    rax = frame(kFrame_66232b0_c01_arg2);
    // 0x6624dcc  mov rax,[rax+0x80]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x80);
    // 0x6624dd3  test rax,rax
    // 0x6624dd6  je short 0x6624E3F
    if (rax == 0) goto loc_6624e3f;
    // 0x6624dd8  cmp byte ptr [rax],1
    // 0x6624ddb  jne short 0x6624E3F
    if (*reinterpret_cast<uint8_t*>(rax) != 1) goto loc_6624e3f;
    // 0x6624ddd  mov rax,[rbp+0x1998]
    rax = frame(kFrame_66232b0_c01_arg2);
    // 0x6624de4  mov rdi,[rax+0x90]
    rdi = *reinterpret_cast<uintptr_t*>(rax + 0x90);
    // 0x6624deb  mov rbx,[rdi+0x18]
    rbx = *reinterpret_cast<uintptr_t*>(rdi + 0x18);
    // 0x6624def  lea rsi,[rbx+0xE0]
    rsi = rbx + 0xE0;
    // 0x6624df6  mov rcx,rsi
    rcx = rsi;
    // 0x6624df9  call 0xEEC59F0
    if (sub_eec59f0(reinterpret_cast<void*>(rcx)) != 0) return 0x662E5B7;
    // 0x6624dfe  test eax,eax
    // 0x6624e00  jne 0x662E5B7
    // 0x6624e06  cmp dword ptr [rbx+0x12C],0x7FFFFFFF
    // 0x6624e10  je 0x662E5C1
    if (*reinterpret_cast<uint32_t*>(rbx + 0x12C) == 0x7FFFFFFF) return 0x662E5C1;
    // 0x6624e16  mov rax,[rdi+0x18]
    rax = *reinterpret_cast<uintptr_t*>(rdi + 0x18);
    // 0x6624e1a  xorpd xmm0,xmm0
    xmm0 = _mm_setzero_pd();
    // 0x6624e1e  movapd [rbp+0x11D0],xmm0
    frame_xmm(kFrame_66232b0_c01_slot11D0) = xmm0;
    // 0x6624e26  mov rcx,[rax+0xB8]
    rcx = *reinterpret_cast<uintptr_t*>(rax + 0xB8);
    // 0x6624e2d  test rcx,rcx
    // 0x6624e30  je short 0x6624E51
    if (rcx == 0) goto loc_6624e51;
    // 0x6624e32  lock inc dword ptr [rcx+8]
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
    // 0x6624e36  mov rbx,[rax+0xB8]
    rbx = *reinterpret_cast<uintptr_t*>(rax + 0xB8);
    // 0x6624e3d  jmp short 0x6624E53
    goto loc_6624e53;
loc_6624e3f:
    // 0x6624e3f  xorpd xmm0,xmm0
    xmm0 = _mm_setzero_pd();
    // 0x6624e43  movapd [rbp+0x11D0],xmm0
    frame_xmm(kFrame_66232b0_c01_slot11D0) = xmm0;
    // 0x6624e4b  xor edi,edi
    rdi = 0;
    // 0x6624e4d  xor ebx,ebx
    rbx = 0;
    // 0x6624e4f  jmp short 0x6624E70
    goto loc_6624e70;
loc_6624e51:
    // 0x6624e51  xor ebx,ebx
    rbx = 0;
loc_6624e53:
    // 0x6624e53  mov rdi,[rax+0xB0]
    rdi = *reinterpret_cast<uintptr_t*>(rax + 0xB0);
    // 0x6624e5a  mov [rbp+0x11D0],rdi
    frame(kFrame_66232b0_c01_slot11D0) = rdi;
    // 0x6624e61  mov [rbp+0x11D8],rbx
    frame(kFrame_66232b0_c01_slot11D8) = rbx;
    // 0x6624e68  mov rcx,rsi
    rcx = rsi;
    // 0x6624e6b  call 0xEEC5A10
    sub_eec5a10(reinterpret_cast<void*>(rcx));
loc_6624e70:
    // 0x6624e70..0x6624f03  submit the frame to the renderer
    // 0x6624e70  mov r14,[rbp+0x19D0]
    r14 = frame(kFrame_66232b0_c01_this);
    // 0x6624e77  mov rax,[r14+0x278]
    rax = *reinterpret_cast<uintptr_t*>(r14 + 0x278);
    // 0x6624e7e  mov rcx,[r14+0x288]
    rcx = *reinterpret_cast<uintptr_t*>(r14 + 0x288);
    // 0x6624e85  movd xmm2,[rax+0x244]
    float xmm2_ss = *reinterpret_cast<float*>(rax + 0x244);
    // 0x6624e8d  lea rsi,[rbp+0x170]
    rsi = rbp + kFrame_66232b0_c01_slot170;
    // 0x6624e94  mov rdx,rsi
    rdx = rsi;
    // 0x6624e97  call 0xC28E330
    sub_c28e330(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                xmm2_ss);
    // 0x6624e9c  nop
    // 0x6624e9d  lea r8,[r14+0x6F4]
    r8 = r14 + 0x6F4;
    // 0x6624ea4  mov rcx,[r14+0x278]
    rcx = *reinterpret_cast<uintptr_t*>(r14 + 0x278);
    // 0x6624eab  lea rax,[0xF2BEA10]
    rax = kData_0xF2BEA10;
    // 0x6624eb2  mov [rbp+0x130],rax
    frame(kFrame_66232b0_c01_slot130) = rax;
    // 0x6624eb9  mov [rbp+0x138],r14
    frame(kFrame_66232b0_c01_slot138) = r14;
    // 0x6624ec0  lea rax,[rbp+0x130]
    rax = rbp + kFrame_66232b0_c01_slot130;
    // 0x6624ec7  mov [rbp+0x168],rax
    frame(kFrame_66232b0_c01_slot168) = rax;
    // 0x6624ece  mov edx,[r14+0x6EA]
    edx = *reinterpret_cast<uint32_t*>(r14 + 0x6EA);
    // 0x6624ed5  mov [rbp+0x1420],edx
    frame_dword(kFrame_66232b0_c01_slot1420) = edx;
    // 0x6624edb  cmp dword ptr [r14+0x36C],2
    // 0x6624ee3  sete dl
    dl = (*reinterpret_cast<uint32_t*>(r14 + 0x36C) == 2) ? 1 : 0;
    // 0x6624ee6  mov [rsp+0x30],rsi
    *reinterpret_cast<uintptr_t*>(rbp - 0x50) = rsi;
    // 0x6624eeb  mov [rsp+0x28],rax
    *reinterpret_cast<uintptr_t*>(rbp - 0x58) = rax;
    // 0x6624ef0  movss [rsp+0x20],xmm6
    *reinterpret_cast<float*>(rbp - 0x60) = xmm6_ss;
    // 0x6624ef6  lea r9,[rbp+0x1420]
    r9 = rbp + kFrame_66232b0_c01_slot1420;
    // 0x6624efd  call 0xC28D710
    sub_c28d710(reinterpret_cast<void*>(rcx), dl, reinterpret_cast<void*>(r8),
                reinterpret_cast<void*>(r9), xmm6_ss,
                reinterpret_cast<void*>(rax), reinterpret_cast<void*>(rsi));
    // 0x6624f02  nop

    // 0x6624f03..0x6624f84  submit the secondary draw state
    // 0x6624f03  mov rcx,[r14+0x288]
    rcx = *reinterpret_cast<uintptr_t*>(r14 + 0x288);
    // 0x6624f0a  xorpd xmm0,xmm0
    xmm0 = _mm_setzero_pd();
    // 0x6624f0e  movapd [rbp+0x1530],xmm0
    frame_xmm(kFrame_66232b0_c01_slot1530) = xmm0;
    // 0x6624f16  test rbx,rbx
    // 0x6624f19  je short 0x6624F2F
    if (rbx == 0) goto loc_6624f2f;
    // 0x6624f1b  lock inc dword ptr [rbx+8]
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rbx + 8));
    // 0x6624f1f  mov rdi,[rbp+0x11D0]
    rdi = frame(kFrame_66232b0_c01_slot11D0);
    // 0x6624f26  mov rsi,[rbp+0x11D8]
    rsi = frame(kFrame_66232b0_c01_slot11D8);
    // 0x6624f2d  jmp short 0x6624F31
    goto loc_6624f31;
loc_6624f2f:
    // 0x6624f2f  xor esi,esi
    rsi = 0;
loc_6624f31:
    // 0x6624f31  mov [rbp+0x1530],rdi
    frame(kFrame_66232b0_c01_slot1530) = rdi;
    // 0x6624f38  mov [rbp+0x1538],rsi
    frame(kFrame_66232b0_c01_slot1538) = rsi;
    // 0x6624f3f  mov rdi,[rbp+0x19D0]
    rdi = frame(kFrame_66232b0_c01_this);
    // 0x6624f46  lea rbx,[rdi+0x3F0]
    rbx = rdi + 0x3F0;
    // 0x6624f4d  mov rax,[rdi+0x278]
    rax = *reinterpret_cast<uintptr_t*>(rdi + 0x278);
    // 0x6624f54  movss xmm0,[rax+0x1C]
    xmm0_ss = *reinterpret_cast<float*>(rax + 0x1C);
    // 0x6624f59  lea r9,[rax+0x16]
    r9 = rax + 0x16;
    // 0x6624f5d  mov r8d,[rax+0x164]
    r8d = *reinterpret_cast<uint32_t*>(rax + 0x164);
    // 0x6624f64  movzx edx,byte ptr [rax]
    edx = *reinterpret_cast<uint8_t*>(rax);
    // 0x6624f67  lea rax,[rbp+0x1530]
    rax = rbp + kFrame_66232b0_c01_slot1530;
    // 0x6624f6e  mov [rsp+0x30],rax
    *reinterpret_cast<uintptr_t*>(rbp - 0x50) = rax;
    // 0x6624f73  mov [rsp+0x28],rbx
    *reinterpret_cast<uintptr_t*>(rbp - 0x58) = rbx;
    // 0x6624f78  movss [rsp+0x20],xmm0
    *reinterpret_cast<float*>(rbp - 0x60) = xmm0_ss;
    // 0x6624f7e  call 0xC28D9A0
    sub_c28d9a0(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(edx), r8d,
                reinterpret_cast<void*>(r9), xmm0_ss, reinterpret_cast<void*>(rbx),
                reinterpret_cast<void*>(rax));
    // 0x6624f83  nop

    // 0x6624f84..0x662500f  optional builder frame submission
    // 0x6624f84  mov rcx,[rdi+0x3C8]
    rcx = *reinterpret_cast<uintptr_t*>(rdi + 0x3C8);
    // 0x6624f8b  test rcx,rcx
    // 0x6624f8e  setne dl
    dl = (rcx != 0) ? 1 : 0;
    // 0x6624f91  and al,dl
    al = static_cast<uint8_t>(rax) & dl;
    // 0x6624f93  cmp al,1
    // 0x6624f95  jne short 0x6624FD8
    if (al != 1) goto loc_6624fd8;
    // 0x6624f97  mov qword ptr [rbp+0x11B8],0
    frame(kFrame_66232b0_c01_slot11B8) = 0;
    // 0x6624fa2  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6624fa5  mov rax,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rax);
    // 0x6624fa8  lea rdx,[rbp+0x1180]
    rdx = rbp + kFrame_66232b0_c01_slot1180;
    // 0x6624faf  call qword ptr [0xF99FFA0]
    rax = reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx),
                                              reinterpret_cast<void*>(rdx),
                                              reinterpret_cast<void*>(r8),
                                              reinterpret_cast<void*>(r9));
    // 0x6624fb5  nop
    // 0x6624fb6  mov [rbp+0x11B8],rax
    frame(kFrame_66232b0_c01_slot11B8) = rax;
    // 0x6624fbd  mov rcx,[rbp+0x19D0]
    rcx = frame(kFrame_66232b0_c01_this);
    // 0x6624fc4  lea rdx,[rcx+0x3D0]
    rdx = rcx + 0x3D0;
    // 0x6624fcb  lea r8,[rbp+0x1180]
    r8 = rbp + kFrame_66232b0_c01_slot1180;
    // 0x6624fd2  call 0x6632FD0
    sub_6632fd0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8));
    // 0x6624fd7  nop
loc_6624fd8:
    // 0x6624fd8  mov [rbp+0x1948],rbx
    frame(kFrame_66232b0_c01_slot1948) = rbx;
    // 0x6624fdf  test rsi,rsi
    // 0x6624fe2  je short 0x662500F
    if (rsi == 0) goto loc_662500f;
    // 0x6624fe4  lock dec dword ptr [rsi+8]
    // 0x6624fe8  jne short 0x662500F
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0)
        goto loc_662500f;
    // 0x6624fea  mov rax,[rsi]
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    // 0x6624fed  mov rax,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rax);
    // 0x6624ff0  mov rcx,rsi
    rcx = rsi;
    // 0x6624ff3  call qword ptr [0xF99FFA0]
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx),
                                        reinterpret_cast<void*>(rdx),
                                        reinterpret_cast<void*>(r8),
                                        reinterpret_cast<void*>(r9));
    // 0x6624ff9  lock dec dword ptr [rsi+0xC]
    // 0x6624ffd  jne short 0x662500F
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0)
        goto loc_662500f;
    // 0x6624fff  mov rax,[rsi]
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    // 0x6625002  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x6625006  mov rcx,rsi
    rcx = rsi;
    // 0x6625009  call qword ptr [0xF99FFA0]
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx),
                                        reinterpret_cast<void*>(rdx),
                                        reinterpret_cast<void*>(r8),
                                        reinterpret_cast<void*>(r9));
loc_662500f:
    // 0x662500f..0x6625090  initialize the target element loop
    // 0x662500f  mov rax,[rbp+0x19D0]
    rax = frame(kFrame_66232b0_c01_this);
    // 0x6625016  lea rcx,[rax+0x28]
    rcx = rax + 0x28;
    // 0x662501a  mov [rbp+0x1970],rcx
    frame(kFrame_66232b0_c01_slot1970) = rcx;
    // 0x6625021  lea rcx,[rax+0x6EA]
    rcx = rax + 0x6EA;
    // 0x6625028  mov [rbp+0x1990],rcx
    frame(kFrame_66232b0_c01_slot1990) = rcx;
    // 0x662502f  xorpd xmm0,xmm0
    xmm0 = _mm_setzero_pd();
    // 0x6625033  movapd [rbp+0x1950],xmm0
    frame_xmm(kFrame_66232b0_c01_slot1950) = xmm0;
    // 0x662503b  mov qword ptr [rbp+0x1960],0
    frame(kFrame_66232b0_c01_slot1960) = 0;
    // 0x6625046  mov rcx,[rbp+0x1998]
    rcx = frame(kFrame_66232b0_c01_arg2);
    // 0x662504d  mov r15,[rcx+0x38]
    r15 = *reinterpret_cast<uintptr_t*>(rcx + 0x38);
    // 0x6625051  mov rcx,[rcx+0x40]
    rcx = *reinterpret_cast<uintptr_t*>(rcx + 0x40);
    // 0x6625055  mov [rbp+0x19A0],rcx
    frame(kFrame_66232b0_c01_slot19A0) = rcx;
    // 0x662505c  lea rcx,[rax+0x6EE]
    rcx = rax + 0x6EE;
    // 0x6625063  mov [rbp+0x1980],rcx
    frame(kFrame_66232b0_c01_slot1980) = rcx;
    // 0x662506a  add rax,0x6A8
    rax += 0x6A8;
    // 0x6625070  mov [rbp+0x19B8],rax
    frame(kFrame_66232b0_c01_slot19B8) = rax;
    // 0x6625077  movss xmm7,[0xEEC8060]
    xmm7_ss = *reinterpret_cast<float*>(kData_0xEEC8060);
    // 0x662507f  xorpd xmm6,xmm6
    xmm6 = _mm_setzero_pd();
    xmm6_ss = 0.0f;
    // 0x6625083  cmp r15,[rbp+0x19A0]
    // 0x662508a  je 0x66258CC
    if (r15 == frame(kFrame_66232b0_c01_slot19A0)) goto loc_66258cc;

loc_6625090:
    // 0x6625090..0x662516e  per-target scale and optional sqrt pass
    // 0x6625090  movaps xmm8,xmm7
    xmm8_ss = xmm7_ss;
    // 0x6625094  divss xmm8,[r15+0x14]
    xmm8_ss /= *reinterpret_cast<float*>(r15 + 0x14);
    // 0x662509a  movups xmm0,[r15+0x130]
    xmm0 = *reinterpret_cast<__m128d*>(r15 + 0x130);
    // 0x66250a2  movaps [rbp+0x1420],xmm0
    frame_xmm(kFrame_66232b0_c01_slot1420) = xmm0;
    // 0x66250a9  mov rax,[rbp+0x19D0]
    rax = frame(kFrame_66232b0_c01_this);
    // 0x66250b0  cmp dword ptr [rax+0x36C],1
    // 0x66250b7  jne 0x662516E
    if (*reinterpret_cast<uint32_t*>(rax + 0x36C) != 1) goto loc_662516e;
    // 0x66250bd  movss xmm0,[rbp+0x1420]
    xmm0_ss = frame_float(kFrame_66232b0_c01_slot1420);
    // 0x66250c5  ucomiss xmm0,xmm6
    // 0x66250c8  jb short 0x66250D0
    if (!(xmm0_ss >= 0.0f)) goto loc_66250d0;
    // 0x66250ca  sqrtss xmm0,xmm0
    xmm0_ss = std::sqrt(xmm0_ss);
    // 0x66250ce  jmp short 0x66250D6
    goto loc_66250d6;
loc_66250d0:
    // 0x66250d0  call qword ptr [0xF9A8F60]
    xmm0_ss = reinterpret_cast<sqrt_fn>(*reinterpret_cast<uintptr_t*>(kData_0xF9A8F60))(xmm0_ss);
loc_66250d6:
    // 0x66250d6  movss [rbp+0x1420],xmm0
    frame_float(kFrame_66232b0_c01_slot1420) = xmm0_ss;
    // 0x66250de  movss xmm0,[rbp+0x1424]
    xmm0_ss = frame_float(kFrame_66232b0_c01_slot1420 + 4);
    // 0x66250e6  ucomiss xmm0,xmm6
    // 0x66250e9  jb short 0x6625100
    if (!(xmm0_ss >= 0.0f)) goto loc_6625100;
    // 0x66250eb  sqrtss xmm0,xmm0
    xmm0_ss = std::sqrt(xmm0_ss);
    // 0x66250ef  jmp short 0x6625106
    goto loc_6625106;
loc_6625100:
    // 0x6625100  call qword ptr [0xF9A8F60]
    xmm0_ss = reinterpret_cast<sqrt_fn>(*reinterpret_cast<uintptr_t*>(kData_0xF9A8F60))(xmm0_ss);
loc_6625106:
    // 0x6625106  movss [rbp+0x1424],xmm0
    frame_float(kFrame_66232b0_c01_slot1420 + 4) = xmm0_ss;
    // 0x662510e  movss xmm0,[rbp+0x1428]
    xmm0_ss = frame_float(kFrame_66232b0_c01_slot1420 + 8);
    // 0x6625116  ucomiss xmm0,xmm6
    // 0x6625119  jb short 0x6625130
    if (!(xmm0_ss >= 0.0f)) goto loc_6625130;
    // 0x662511b  sqrtss xmm0,xmm0
    xmm0_ss = std::sqrt(xmm0_ss);
    // 0x662511f  jmp short 0x6625136
    goto loc_6625136;
loc_6625130:
    // 0x6625130  call qword ptr [0xF9A8F60]
    xmm0_ss = reinterpret_cast<sqrt_fn>(*reinterpret_cast<uintptr_t*>(kData_0xF9A8F60))(xmm0_ss);
loc_6625136:
    // 0x6625136  movss [rbp+0x1428],xmm0
    frame_float(kFrame_66232b0_c01_slot1420 + 8) = xmm0_ss;
    // 0x662513e  movss xmm0,[rbp+0x142C]
    xmm0_ss = frame_float(kFrame_66232b0_c01_slot1420 + 0xC);
    // 0x6625146  ucomiss xmm0,xmm6
    // 0x6625149  jb short 0x6625160
    if (!(xmm0_ss >= 0.0f)) goto loc_6625160;
    // 0x662514b  sqrtss xmm0,xmm0
    xmm0_ss = std::sqrt(xmm0_ss);
    // 0x662514f  jmp short 0x6625166
    goto loc_6625166;
loc_6625160:
    // 0x6625160  call qword ptr [0xF9A8F60]
    xmm0_ss = reinterpret_cast<sqrt_fn>(*reinterpret_cast<uintptr_t*>(kData_0xF9A8F60))(xmm0_ss);
loc_6625166:
    // 0x6625166  movss [rbp+0x142C],xmm0
    frame_float(kFrame_66232b0_c01_slot1420 + 0xC) = xmm0_ss;
loc_662516e:
    // 0x662516e..0x66252c4  build and submit the draw record
    // 0x662516e  mov eax,[r15+0x144]
    eax = *reinterpret_cast<uint32_t*>(r15 + 0x144);
    // 0x6625175  mov [rbp+0x1740],eax
    frame_dword(kFrame_66232b0_c01_slot1740) = eax;
    // 0x662517b  movss xmm9,[r15+0x140]
    xmm9_ss = *reinterpret_cast<float*>(r15 + 0x140);
    // 0x6625184  mov rdi,[rbp+0x19D0]
    rdi = frame(kFrame_66232b0_c01_this);
    // 0x662518b  mov rax,[rdi]
    rax = *reinterpret_cast<uintptr_t*>(rdi);
    // 0x662518e  mov rax,[rax+0x1C0]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x1C0);
    // 0x6625195  mov rcx,rdi
    rcx = rdi;
    // 0x6625198  call qword ptr [0xF99FFA0]
    rax = reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx),
                                              reinterpret_cast<void*>(rdx),
                                              reinterpret_cast<void*>(r8),
                                              reinterpret_cast<void*>(r9));
    // 0x662519e  nop
    // 0x662519f  mov sil,al
    sil = static_cast<uint8_t>(rax);
    // 0x66251a2  mov rax,[rdi]
    rax = *reinterpret_cast<uintptr_t*>(rdi);
    // 0x66251a5  mov rax,[rax+0x270]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x270);
    // 0x66251ac  mov rcx,rdi
    rcx = rdi;
    // 0x66251af  lea rdx,[rbp+0x11D0]
    rdx = rbp + kFrame_66232b0_c01_slot11D0;
    // 0x66251b6  call qword ptr [0xF99FFA0]
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx),
                                        reinterpret_cast<void*>(rdx),
                                        reinterpret_cast<void*>(r8),
                                        reinterpret_cast<void*>(r9));
    // 0x66251bc  nop
    // 0x66251bd  lea rdi,[r15+0x1B0]
    rdi = r15 + 0x1B0;
    // 0x66251c4  lea rbx,[r15+0x160]
    rbx = r15 + 0x160;
    // 0x66251cb  lea r14,[r15+0x148]
    r14 = r15 + 0x148;
    // 0x66251d2  mov r8,[rbp+0x11D0]
    r8 = frame(kFrame_66232b0_c01_slot11D0);
    // 0x66251d9  mov eax,0x128
    eax = 0x128;
    // 0x66251de  add r8,rax
    r8 += rax;
    // 0x66251e1  mov r11d,[r15+0x204]
    r11d = *reinterpret_cast<uint32_t*>(r15 + 0x204);
    // 0x66251e8  mov r12d,[r15+0x1C]
    r12d = *reinterpret_cast<uint32_t*>(r15 + 0x1C);
    // 0x66251ec  movzx eax,byte ptr [r15+0x18]
    eax = *reinterpret_cast<uint8_t*>(r15 + 0x18);
    // 0x66251f1  lea r9,[r15+0xE4]
    r9 = r15 + 0xE4;
    // 0x66251f8  lea r10,[r15+0xA4]
    r10 = r15 + 0xA4;
    // 0x66251ff  movupd xmm0,[r15+4]
    xmm0 = *reinterpret_cast<__m128d*>(r15 + 4);
    // 0x6625205  movapd [rbp+0x15B0],xmm0
    frame_xmm(kFrame_66232b0_c01_slot15B0) = xmm0;
    // 0x662520d  cmp byte ptr [r15+0x200],0
    rcx = r15 + 0x64;
    // 0x6625215  lea rcx,[r15+0x64]
    // 0x6625219  mov rdx,[rbp+0x1980]
    rdx = frame(kFrame_66232b0_c01_slot1980);
    // 0x6625220  cmovne rdx,[rbp+0x1990]
    if (*reinterpret_cast<uint8_t*>(r15 + 0x200) != 0)
        rdx = frame(kFrame_66232b0_c01_slot1990);
    // 0x6625228  mov edx,[rdx]
    edx = *reinterpret_cast<uint32_t*>(rdx);
    // 0x662522a  mov [rbp+0x17A0],edx
    frame_dword(kFrame_66232b0_c01_slot17A0) = edx;
    // 0x6625230  lea r13,[r15+0x24]
    r13 = r15 + 0x24;
    // 0x6625234  movzx edx,byte ptr [r15]
    edx = *reinterpret_cast<uint8_t*>(r15);
    // 0x6625238  cmp r12d,1
    // 0x662523c  mov [rsp+0x98],rdi
    *reinterpret_cast<uintptr_t*>(rbp + 0x18) = rdi;
    // 0x6625244  mov [rsp+0x90],rbx
    *reinterpret_cast<uintptr_t*>(rbp + 0x10) = rbx;
    // 0x662524c  mov [rsp+0x88],r14
    *reinterpret_cast<uintptr_t*>(rbp + 0x08) = r14;
    // 0x6625254  mov [rsp+0x68],r8
    *reinterpret_cast<uintptr_t*>(rbp - 0x18) = r8;
    // 0x6625259  mov [rsp+0x58],r11d
    *reinterpret_cast<uint32_t*>(rbp - 0x28) = r11d;
    // 0x662525e  mov [rsp+0x38],r9
    *reinterpret_cast<uintptr_t*>(rbp - 0x48) = r9;
    // 0x6625263  mov [rsp+0x30],r10
    *reinterpret_cast<uintptr_t*>(rbp - 0x50) = r10;
    // 0x6625268  mov [rsp+0x70],sil
    *reinterpret_cast<uint8_t*>(rbp - 0x10) = sil;
    // 0x662526d  mov [rsp+0x48],al
    *reinterpret_cast<uint8_t*>(rbp - 0x38) = static_cast<uint8_t>(eax);
    // 0x6625271  lea rax,[rbp+0x1740]
    rax = rbp + kFrame_66232b0_c01_slot1740;
    // 0x6625278  mov [rsp+0x80],rax
    *reinterpret_cast<uintptr_t*>(rbp) = rax;
    // 0x6625280  movss [rsp+0x78],xmm9
    *reinterpret_cast<float*>(rbp - 0x08) = xmm9_ss;
    // 0x6625287  sete [rsp+0x50]
    *reinterpret_cast<uint8_t*>(rbp - 0x30) = (r12d == 1) ? 1 : 0;
    // 0x662528c  lea rax,[rbp+0x1420]
    rax = rbp + kFrame_66232b0_c01_slot1420;
    // 0x6625293  mov [rsp+0x60],rax
    *reinterpret_cast<uintptr_t*>(rbp - 0x20) = rax;
    // 0x6625298  movss [rsp+0x40],xmm8
    *reinterpret_cast<float*>(rbp - 0x40) = xmm8_ss;
    // 0x662529f  mov [rsp+0x28],rcx
    *reinterpret_cast<uintptr_t*>(rbp - 0x58) = rcx;
    // 0x66252a4  mov [rsp+0x20],r13
    *reinterpret_cast<uintptr_t*>(rbp - 0x60) = r13;
    // 0x66252a9  lea rcx,[rbp+0x170]
    rcx = rbp + kFrame_66232b0_c01_slot170;
    // 0x66252b0  lea r8,[rbp+0x17A0]
    r8 = rbp + kFrame_66232b0_c01_slot17A0;
    // 0x66252b7  lea r9,[rbp+0x15B0]
    r9 = rbp + kFrame_66232b0_c01_slot15B0;
    // 0x66252be  call 0x6634DB0
    sub_6634db0(reinterpret_cast<void*>(rcx), edx,
                 reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                 *reinterpret_cast<uintptr_t*>(rbp - 0x60),
                 *reinterpret_cast<uintptr_t*>(rbp - 0x58),
                 *reinterpret_cast<uintptr_t*>(rbp - 0x50),
                 *reinterpret_cast<uintptr_t*>(rbp - 0x48),
                 *reinterpret_cast<uintptr_t*>(rbp - 0x40),
                 *reinterpret_cast<uintptr_t*>(rbp - 0x38),
                 *reinterpret_cast<uintptr_t*>(rbp - 0x30),
                 *reinterpret_cast<uintptr_t*>(rbp - 0x28),
                 *reinterpret_cast<uintptr_t*>(rbp - 0x20),
                 *reinterpret_cast<uintptr_t*>(rbp - 0x18),
                 *reinterpret_cast<uintptr_t*>(rbp - 0x10),
                 *reinterpret_cast<uintptr_t*>(rbp - 0x08),
                 *reinterpret_cast<uintptr_t*>(rbp),
                 *reinterpret_cast<uintptr_t*>(rbp + 0x08),
                 *reinterpret_cast<uintptr_t*>(rbp + 0x10),
                 *reinterpret_cast<uintptr_t*>(rbp + 0x18));
    // 0x66252c3  nop

    // 0x66252c4..0x6625330  release the temporary shared_ptr and push the element
    // 0x66252c4  mov rsi,[rbp+0x11D8]
    rsi = frame(kFrame_66232b0_c01_slot11D8);
    // 0x66252cb  test rsi,rsi
    // 0x66252ce  je short 0x6625300
    if (rsi == 0) goto loc_6625300;
    // 0x66252d0  lock dec dword ptr [rsi+8]
    // 0x66252d4  jne short 0x6625300
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0)
        goto loc_6625300;
    // 0x66252d6  mov rax,[rsi]
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    // 0x66252d9  mov rax,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rax);
    // 0x66252dc  mov rcx,rsi
    rcx = rsi;
    // 0x66252df  call qword ptr [0xF99FFA0]
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx),
                                        reinterpret_cast<void*>(rdx),
                                        reinterpret_cast<void*>(r8),
                                        reinterpret_cast<void*>(r9));
    // 0x66252e5  lock dec dword ptr [rsi+0xC]
    // 0x66252e9  jne short 0x6625300
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0)
        goto loc_6625300;
    // 0x66252eb  mov rax,[rsi]
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    // 0x66252ee  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x66252f2  mov rcx,rsi
    rcx = rsi;
    // 0x66252f5  call qword ptr [0xF99FFA0]
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx),
                                        reinterpret_cast<void*>(rdx),
                                        reinterpret_cast<void*>(r8),
                                        reinterpret_cast<void*>(r9));
loc_6625300:
    // 0x6625300  mov r13,[rbp+0x1958]
    r13 = frame(kFrame_66232b0_c01_slot1958);
    // 0x6625307  cmp r13,[rbp+0x1960]
    // 0x662530e  je short 0x6625330
    if (r13 == frame(kFrame_66232b0_c01_slot1960)) goto loc_6625330;
    // 0x6625310  mov rcx,r13
    rcx = r13;
    // 0x6625313  lea rdx,[rbp+0x170]
    rdx = rbp + kFrame_66232b0_c01_slot170;
    // 0x662531a  call 0x56B7280
    sub_56b7280(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x662531f  nop
    // 0x6625320  add qword ptr [rbp+0x1958],0x618
    frame(kFrame_66232b0_c01_slot1958) += 0x618;
    // 0x662532b  jmp 0x662562B
    goto loc_662562b;

    // 0x6625330..0x662562b  grow the 0x618-byte element vector
loc_6625330:
    // 0x6625330  mov rdi,r13
    rdi = r13;
    // 0x6625333  sub rdi,[rbp+0x1950]
    rdi -= frame(kFrame_66232b0_c01_slot1950);
    // 0x662533a  mov rax,rdi
    rax = rdi;
    // 0x662533d  sar rax,3
    rax = static_cast<uintptr_t>(static_cast<intptr_t>(rax) >> 3);
    // 0x6625341  mov rcx,0xAFEAFEAFEAFEAFEB
    rcx = 0xAFEAFEAFEAFEAFEBull;
    // 0x662534b  imul rax,rcx
    rax *= rcx;
    // 0x662534f  lea r12,[rax+1]
    r12 = rax + 1;
    // 0x6625353  mov rbx,rax
    rbx = rax;
    // 0x6625356  shr rbx,1
    rbx >>= 1;
    // 0x6625359  mov rdx,0x2A02A02A02A02A
    rdx = 0x2A02A02A02A02Aull;
    // 0x6625363  mov rcx,rdx
    rcx = rdx;
    // 0x6625366  sub rcx,rbx
    rcx -= rbx;
    // 0x6625369  add rbx,rax
    rbx += rax;
    // 0x662536c  cmp rbx,r12
    // 0x662536f  cmovbe rbx,r12
    if (rbx <= r12) rbx = r12;
    // 0x6625373  cmp rax,rcx
    // 0x6625376  cmova rbx,rdx
    if (rax > rcx) rbx = rdx;
    // 0x662537a  mov rax,0x2A02A02A02A02B
    rax = 0x2A02A02A02A02Bull;
    // 0x6625384  cmp rbx,rax
    // 0x6625387  jae 0x662E468
    if (rbx >= rax) return 0x662E468;
    // 0x662538d  imul rdx,rbx,0x618
    rdx = rbx * 0x618;
    // 0x6625394  test rbx,rbx
    // 0x6625397  mov [rbp+0x1978],rdx
    frame(kFrame_66232b0_c01_slot1978) = rdx;
    // 0x662539e  je short 0x662541C
    if (rbx == 0) goto loc_662541c;
    // 0x66253a0  cmp rbx,3
    // 0x66253a4  jb short 0x66253F2
    if (rbx < 3) goto loc_66253f2;
    // 0x66253a6  mov rax,0x2A02A02A02A02A
    rax = 0x2A02A02A02A02Aull;
    // 0x66253b0  cmp rbx,rax
    // 0x66253b3  je 0x662E49E
    if (rbx == rax) return 0x662E49E;
    // 0x66253b9  lea rsi,[rdx+0x27]
    rsi = rdx + 0x27;
    // 0x66253bd  mov rcx,[0x1233E1A8]
    rcx = *reinterpret_cast<uintptr_t*>(kData_0x1233E1A8);
    // 0x66253c4  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x66253c7  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x66253cb  mov rdx,rsi
    rdx = rsi;
    // 0x66253ce  call qword ptr [0xF99FFA0]
    rax = reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx),
                                              reinterpret_cast<void*>(rdx),
                                              reinterpret_cast<void*>(r8),
                                              reinterpret_cast<void*>(r9));
    // 0x66253d4  nop
    // 0x66253d5  mov r14,rax
    r14 = rax;
    // 0x66253d8  test rax,rax
    // 0x66253db  je 0x66258BE
    if (rax == 0) goto loc_66258be;
loc_66253e1:
    // 0x66253e1  mov rax,r14
    rax = r14;
    // 0x66253e4  add r14,0x27
    r14 += 0x27;
    // 0x66253e8  and r14,0xFFFFFFFFFFFFFFE0
    r14 &= 0xFFFFFFFFFFFFFFE0ull;
    // 0x66253ec  mov [r14-8],rax
    *reinterpret_cast<uintptr_t*>(r14 - 8) = rax;
    // 0x66253f0  jmp short 0x662541F
    goto loc_662541f;
loc_66253f2:
    // 0x66253f2  mov rcx,[0x1233E1A8]
    rcx = *reinterpret_cast<uintptr_t*>(kData_0x1233E1A8);
    // 0x66253f9  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x66253fc  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x6625400  call qword ptr [0xF99FFA0]
    rax = reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx),
                                              reinterpret_cast<void*>(rdx),
                                              reinterpret_cast<void*>(r8),
                                              reinterpret_cast<void*>(r9));
    // 0x6625406  nop
    // 0x6625407  mov r14,rax
    r14 = rax;
    // 0x662540a  test rax,rax
    // 0x662540d  jne short 0x662541F
    if (rax != 0) goto loc_662541f;
    // 0x662540f  mov rcx,[rbp+0x1978]
    rcx = frame(kFrame_66232b0_c01_slot1978);
    // 0x6625416  call 0x9BC830
    sub_9bc830(reinterpret_cast<void*>(rcx));
loc_662541c:
    // 0x662541c  xor r14d,r14d
    r14 = 0;
loc_662541f:
    // 0x662541f  lea rsi,[r14+rdi]
    rsi = r14 + rdi;
    // 0x6625423  lea rcx,[r14+rdi]
    rcx = r14 + rdi;
    // 0x6625427  add rcx,0x618
    rcx += 0x618;
    // 0x662542e  lea rax,[rbp+0x1950]
    rax = rbp + kFrame_66232b0_c01_slot1950;
    // 0x6625435  mov [rbp+0x11D0],rax
    frame(kFrame_66232b0_c01_slot11D0) = rax;
    // 0x662543c  mov [rbp+0x19C0],r14
    frame(kFrame_66232b0_c01_slot19C0) = r14;
    // 0x6625443  mov [rbp+0x11D8],r14
    frame(kFrame_66232b0_c01_slot11D8) = r14;
    // 0x662544a  mov r14,rcx
    r14 = rcx;
    // 0x662544d  mov [rbp+0x11E0],rbx
    *reinterpret_cast<uintptr_t*>(rbp + 0x11E0) = rbx;
    // 0x6625454  mov [rbp+0x11E8],rcx
    *reinterpret_cast<uintptr_t*>(rbp + 0x11E8) = rcx;
    // 0x662545b  mov [rbp+0x11F0],rcx
    *reinterpret_cast<uintptr_t*>(rbp + 0x11F0) = rcx;
    // 0x6625462  mov rcx,rsi
    rcx = rsi;
    // 0x6625465  lea rdx,[rbp+0x170]
    rdx = rbp + kFrame_66232b0_c01_slot170;
    // 0x662546c  call 0x56B7280
    sub_56b7280(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x6625471  nop
    // 0x6625472  mov [rbp+0x11E8],rsi
    *reinterpret_cast<uintptr_t*>(rbp + 0x11E8) = rsi;
    // 0x6625479  mov rsi,[rbp+0x1950]
    rsi = frame(kFrame_66232b0_c01_slot1950);
    // 0x6625480  mov rdi,[rbp+0x1958]
    rdi = frame(kFrame_66232b0_c01_slot1958);
    // 0x6625487  cmp r13,rdi
    // 0x662548a  je 0x662553E
    if (r13 == rdi) goto loc_662553e;
    // 0x6625490  cmp rsi,r13
    // 0x6625493  mov rbx,[rbp+0x19C0]
    rbx = frame(kFrame_66232b0_c01_slot19C0);
    // 0x662549a  je short 0x66254E3
    if (rsi == r13) goto loc_66254e3;
    // 0x662549c  xor eax,eax
    rax = 0;
loc_66254a0:
    // 0x66254a0  mov [rbp+0x19C8],rax
    frame(kFrame_66232b0_c01_slot19C8) = rax;
    // 0x66254a7  lea rdx,[rsi+rax]
    rdx = rsi + rax;
    // 0x66254ab  lea rcx,[rbx+rax]
    rcx = rbx + rax;
    // 0x66254af  call 0x56B7280
    sub_56b7280(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x66254b4  nop
    // 0x66254b5  mov rcx,[rbp+0x19C8]
    rcx = frame(kFrame_66232b0_c01_slot19C8);
    // 0x66254bc  lea rax,[rsi+rcx]
    rax = rsi + rcx;
    // 0x66254c0  add rax,0x618
    rax += 0x618;
    // 0x66254c6  add rcx,0x618
    rcx += 0x618;
    // 0x66254cd  cmp rax,r13
    // 0x66254d0  mov rbx,[rbp+0x19C0]
    rbx = frame(kFrame_66232b0_c01_slot19C0);
    // 0x66254d7  mov rax,rcx
    rax = rcx;
    // 0x66254da  jne short 0x66254A0
    if (rax != r13) goto loc_66254a0;
    // 0x66254dc  mov rdi,[rbp+0x1958]
    rdi = frame(kFrame_66232b0_c01_slot1958);
loc_66254e3:
    // 0x66254e3  mov [rbp+0x11E8],rbx
    *reinterpret_cast<uintptr_t*>(rbp + 0x11E8) = rbx;
    // 0x66254ea  cmp r13,rdi
    // 0x66254ed  je 0x662558C
    if (r13 == rdi) goto loc_662558c;
    // 0x66254f3  xor eax,eax
    rax = 0;
    // 0x66254f5  mov [rbp+0x19A8],r14
    frame(kFrame_66232b0_c01_slot19A8) = r14;
loc_6625500:
    // 0x6625500  lea rdx,[rax+r13]
    rdx = rax + r13;
    // 0x6625504  mov [rbp+0x19C8],rax
    frame(kFrame_66232b0_c01_slot19C8) = rax;
    // 0x662550b  lea rcx,[r14+rax]
    rcx = r14 + rax;
    // 0x662550f  call 0x56B7280
    sub_56b7280(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x6625514  nop
    // 0x6625515  mov rcx,[rbp+0x19C8]
    rcx = frame(kFrame_66232b0_c01_slot19C8);
    // 0x662551c  lea rax,[rcx+r13]
    rax = rcx + r13;
    // 0x6625520  add rax,0x618
    rax += 0x618;
    // 0x6625526  add rcx,0x618
    rcx += 0x618;
    // 0x662552d  cmp rax,rdi
    // 0x6625530  mov r14,[rbp+0x19A8]
    r14 = frame(kFrame_66232b0_c01_slot19A8);
    // 0x6625537  mov rax,rcx
    rax = rcx;
    // 0x662553a  jne short 0x6625500
    if (rax != rdi) goto loc_6625500;
    // 0x662553c  jmp short 0x662558C
    goto loc_662558c;
loc_662553e:
    // 0x662553e  cmp rsi,r13
    // 0x6625541  mov rbx,[rbp+0x19C0]
    rbx = frame(kFrame_66232b0_c01_slot19C0);
    // 0x6625548  je short 0x6625593
    if (rsi == r13) goto loc_6625593;
    // 0x662554a  xor eax,eax
    rax = 0;
loc_6625550:
    // 0x6625550  mov [rbp+0x19C8],rax
    frame(kFrame_66232b0_c01_slot19C8) = rax;
    // 0x6625557  lea rdx,[rsi+rax]
    rdx = rsi + rax;
    // 0x662555b  lea rcx,[rbx+rax]
    rcx = rbx + rax;
    // 0x662555f  call 0x56B7280
    sub_56b7280(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x6625564  nop
    // 0x6625565  mov rcx,[rbp+0x19C8]
    rcx = frame(kFrame_66232b0_c01_slot19C8);
    // 0x662556c  lea rax,[rsi+rcx]
    rax = rsi + rcx;
    // 0x6625570  add rax,0x618
    rax += 0x618;
    // 0x6625576  add rcx,0x618
    rcx += 0x618;
    // 0x662557d  cmp rax,r13
    // 0x6625580  mov rbx,[rbp+0x19C0]
    rbx = frame(kFrame_66232b0_c01_slot19C0);
    // 0x6625587  mov rax,rcx
    rax = rcx;
    // 0x662558a  jne short 0x6625550
    if (rax != r13) goto loc_6625550;
loc_662558c:
    // 0x662558c  mov rsi,[rbp+0x1950]
    rsi = frame(kFrame_66232b0_c01_slot1950);
loc_6625593:
    // 0x6625593  mov qword ptr [rbp+0x11D8],0
    frame(kFrame_66232b0_c01_slot11D8) = 0;
    // 0x662559e  test rsi,rsi
    // 0x66255a1  je short 0x6625602
    if (rsi == 0) goto loc_6625602;
    // 0x66255a3  mov rdi,[rbp+0x1958]
    rdi = frame(kFrame_66232b0_c01_slot1958);
    // 0x66255aa  cmp rsi,rdi
    // 0x66255ad  je short 0x66255CB
    if (rsi == rdi) goto loc_66255cb;
loc_66255b0:
    // 0x66255b0  mov rcx,rsi
    rcx = rsi;
    // 0x66255b3  call 0x56B7A80
    sub_56b7a80(reinterpret_cast<void*>(rcx));
    // 0x66255b8  add rsi,0x618
    rsi += 0x618;
    // 0x66255bf  cmp rsi,rdi
    // 0x66255c2  jne short 0x66255B0
    if (rsi != rdi) goto loc_66255b0;
    // 0x66255c4  mov rsi,[rbp+0x1950]
    rsi = frame(kFrame_66232b0_c01_slot1950);
loc_66255cb:
    // 0x66255cb  mov rdx,[rbp+0x1960]
    rdx = frame(kFrame_66232b0_c01_slot1960);
    // 0x66255d2  sub rdx,rsi
    rdx -= rsi;
    // 0x66255d5  cmp rdx,0x1000
    // 0x66255dc  jb short 0x66255FA
    if (rdx >= 0x1000) {
        // 0x66255de  mov rax,[rsi-8]
        rax = *reinterpret_cast<uintptr_t*>(rsi - 8);
        // 0x66255e2  add rsi,0xFFFFFFFFFFFFFFF8
        rsi -= 8;
        // 0x66255e6  sub rsi,rax
        rsi -= rax;
        // 0x66255e9  cmp rsi,0x20
        // 0x66255ed  jae 0x662DA3F
        if (rsi >= 0x20) return 0x662DA3F;
        // 0x66255f3  add rdx,0x27
        rdx += 0x27;
        // 0x66255f7  mov rsi,rax
        rsi = rax;
    }
loc_66255fa:
    // 0x66255fa  mov rcx,rsi
    rcx = rsi;
    // 0x66255fd  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);
loc_6625602:
    // 0x6625602  mov [rbp+0x1950],rbx
    frame(kFrame_66232b0_c01_slot1950) = rbx;
    // 0x6625609  imul rax,r12,0x618
    rax = r12 * 0x618;
    // 0x6625610  add rax,rbx
    rax += rbx;
    // 0x6625613  mov [rbp+0x1958],rax
    frame(kFrame_66232b0_c01_slot1958) = rax;
    // 0x662561a  mov rax,[rbp+0x1978]
    rax = frame(kFrame_66232b0_c01_slot1978);
    // 0x6625621  add rax,rbx
    rax += rbx;
    // 0x6625624  mov [rbp+0x1960],rax
    frame(kFrame_66232b0_c01_slot1960) = rax;

loc_662562b:
    // 0x662562b..0x66258ae  update the keyed target map and the builder view
    // 0x662562b  cmp dword ptr [r15+0x1C],1
    // 0x6625630  mov rax,[rbp+0x19D0]
    rax = frame(kFrame_66232b0_c01_this);
    // 0x6625637  mov r14,[rax+0x278]
    r14 = *reinterpret_cast<uintptr_t*>(rax + 0x278);
    // 0x662563e  sete [r14+0x4C]
    *reinterpret_cast<uint8_t*>(r14 + 0x4C) =
        (*reinterpret_cast<uint32_t*>(r15 + 0x1C) == 1) ? 1 : 0;
    // 0x6625643  cmp dword ptr [r15+0x20],1
    // 0x6625648  sete [r14+0x4D]
    *reinterpret_cast<uint8_t*>(r14 + 0x4D) =
        (*reinterpret_cast<uint32_t*>(r15 + 0x20) == 1) ? 1 : 0;
    // 0x662564d  mov r12,[rax+0x6A8]
    r12 = *reinterpret_cast<uintptr_t*>(rax + 0x6A8);
    // 0x6625654  mov rax,[r12+8]
    rax = *reinterpret_cast<uintptr_t*>(r12 + 8);
    // 0x6625659  movzx ecx,byte ptr [rax+0x19]
    cl = *reinterpret_cast<uint8_t*>(rax + 0x19);
    // 0x662565d  mov rdx,r12
    rdx = r12;
    // 0x6625660  test cl,cl
    // 0x6625662  jne short 0x662568E
    if (cl != 0) goto loc_662568e;
    // 0x6625664  movzx r8d,byte ptr [r15]
    r8d = *reinterpret_cast<uint8_t*>(r15);
    // 0x6625668  mov rdx,r12
    rdx = r12;
    // 0x662566b  mov r9,rax
    r9 = rax;
loc_6625670:
    // 0x6625670  xor r10d,r10d
    r10d = 0;
    // 0x6625673  cmp [r9+0x1C],r8b
    // 0x6625677  setb r10b
    if (*reinterpret_cast<uint8_t*>(r9 + 0x1C) < static_cast<uint8_t>(r8d))
        r10d = 1;
    // 0x662567b  cmovae rdx,r9
    if (!(*reinterpret_cast<uint8_t*>(r9 + 0x1C) < static_cast<uint8_t>(r8d)))
        rdx = r9;
    // 0x662567f  shl r10d,4
    r10d <<= 4;
    // 0x6625683  mov r9,[r9+r10]
    r9 = *reinterpret_cast<uintptr_t*>(r9 + r10d);
    // 0x6625687  cmp byte ptr [r9+0x19],0
    // 0x662568c  je short 0x6625670
    if (*reinterpret_cast<uint8_t*>(r9 + 0x19) == 0) goto loc_6625670;
loc_662568e:
    // 0x662568e  cmp byte ptr [rdx+0x19],0
    // 0x6625692  je short 0x66256B0
    if (*reinterpret_cast<uint8_t*>(rdx + 0x19) == 0) goto loc_66256b0;
loc_6625694:
    // 0x6625694  xor ebx,ebx
    rbx = 0;
    // 0x6625696  test cl,cl
    // 0x6625698  je short 0x66256D0
    if (cl == 0) goto loc_66256d0;
    // 0x662569a  mov rdi,rax
    rdi = rax;
    // 0x662569d  mov rcx,r12
    rcx = r12;
loc_66256a0:
    // 0x66256a0  cmp byte ptr [rcx+0x19],0
    // 0x66256a4  jne short 0x662571C
    if (*reinterpret_cast<uint8_t*>(rcx + 0x19) != 0) goto loc_662571c;
    // 0x66256a6  jmp short 0x662570F
    goto loc_662570f;
loc_66256b0:
    // 0x66256b0  cmp rdx,r12
    // 0x66256b3  je short 0x6625694
    if (rdx == r12) goto loc_6625694;
    // 0x66256b5  movzx edx,byte ptr [rdx+0x1C]
    edx = *reinterpret_cast<uint8_t*>(rdx + 0x1C);
    // 0x66256b9  cmp [r15],dl
    // 0x66256bc  jae 0x66257C6
    if (*reinterpret_cast<uint8_t*>(r15) >= static_cast<uint8_t>(edx))
        goto loc_66257c6;
    // 0x66256c2  jmp short 0x6625694
    goto loc_6625694;
loc_66256d0:
    // 0x66256d0  movzx edx,byte ptr [r15]
    edx = *reinterpret_cast<uint8_t*>(r15);
    // 0x66256d4  mov rcx,r12
    rcx = r12;
loc_66256e0:
    // 0x66256e0  mov rdi,rax
    rdi = rax;
    // 0x66256e3  movzx r8d,byte ptr [rax+0x1C]
    r8d = *reinterpret_cast<uint8_t*>(rax + 0x1C);
    // 0x66256e8  xor eax,eax
    eax = 0;
    // 0x66256ea  cmp r8b,dl
    // 0x66256ed  setb al
    if (static_cast<uint8_t>(r8d) < static_cast<uint8_t>(edx)) eax = 1;
    // 0x66256f0  cmovae rcx,rdi
    if (!(static_cast<uint8_t>(r8d) < static_cast<uint8_t>(edx)))
        rcx = rdi;
    // 0x66256f4  shl eax,4
    eax <<= 4;
    // 0x66256f7  mov rax,[rdi+rax]
    rax = *reinterpret_cast<uintptr_t*>(rdi + eax);
    // 0x66256fb  cmp byte ptr [rax+0x19],0
    // 0x66256ff  je short 0x66256E0
    if (*reinterpret_cast<uint8_t*>(rax + 0x19) == 0) goto loc_66256e0;
    // 0x6625701  xor ebx,ebx
    rbx = 0;
    // 0x6625703  cmp r8b,dl
    // 0x6625706  setae bl
    if (static_cast<uint8_t>(r8d) >= static_cast<uint8_t>(edx)) rbx = 1;
    // 0x6625709  cmp byte ptr [rcx+0x19],0
    // 0x662570d  jne short 0x662571C
    if (*reinterpret_cast<uint8_t*>(rcx + 0x19) != 0) goto loc_662571c;
loc_662570f:
    // 0x662570f  movzx eax,byte ptr [r15]
    eax = *reinterpret_cast<uint8_t*>(r15);
    // 0x6625713  cmp al,[rcx+0x1C]
    // 0x6625716  jae 0x66257C6
    if (static_cast<uint8_t>(eax) >= *reinterpret_cast<uint8_t*>(rcx + 0x1C))
        goto loc_66257c6;
loc_662571c:
    // 0x662571c  mov rax,[rbp+0x19D0]
    rax = frame(kFrame_66232b0_c01_this);
    // 0x6625723  mov rcx,0x555555555555555
    rcx = 0x555555555555555ull;
    // 0x662572d  cmp [rax+0x6B0],rcx
    // 0x6625734  je 0x662E462
    if (*reinterpret_cast<uintptr_t*>(rax + 0x6B0) == rcx) return 0x662E462;
    // 0x662573a  mov rcx,[0x1233E1A8]
    rcx = *reinterpret_cast<uintptr_t*>(kData_0x1233E1A8);
    // 0x6625741  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6625744  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x6625748  mov edx,0x30
    edx = 0x30;
    // 0x662574d  call qword ptr [0xF99FFA0]
    rax = reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx),
                                              reinterpret_cast<void*>(rdx),
                                              reinterpret_cast<void*>(r8),
                                              reinterpret_cast<void*>(r9));
    // 0x6625753  nop
    // 0x6625754  mov rsi,rax
    rsi = rax;
    // 0x6625757  test rax,rax
    // 0x662575a  je 0x66258AE
    if (rax == 0) goto loc_66258ae;
loc_6625760:
    // 0x6625760  movzx eax,byte ptr [r15]
    eax = *reinterpret_cast<uint8_t*>(r15);
    // 0x6625764  mov [rsi+0x1C],al
    *reinterpret_cast<uint8_t*>(rsi + 0x1C) = static_cast<uint8_t>(eax);
    // 0x6625767  movss xmm0,[r15+0x124]
    xmm0_ss = *reinterpret_cast<float*>(r15 + 0x124);
    // 0x6625770  movss [rsi+0x20],xmm0
    *reinterpret_cast<float*>(rsi + 0x20) = xmm0_ss;
    // 0x6625775  movss xmm0,[r15+0x128]
    xmm0_ss = *reinterpret_cast<float*>(r15 + 0x128);
    // 0x662577e  movss [rsi+0x24],xmm0
    *reinterpret_cast<float*>(rsi + 0x24) = xmm0_ss;
    // 0x6625783  movss xmm0,[r15+0x12C]
    xmm0_ss = *reinterpret_cast<float*>(r15 + 0x12C);
    // 0x662578c  movss [rsi+0x28],xmm0
    *reinterpret_cast<float*>(rsi + 0x28) = xmm0_ss;
    // 0x6625791  mov [rsi],r12
    *reinterpret_cast<uintptr_t*>(rsi) = r12;
    // 0x6625794  mov [rsi+8],r12
    *reinterpret_cast<uintptr_t*>(rsi + 8) = r12;
    // 0x6625798  mov [rsi+0x10],r12
    *reinterpret_cast<uintptr_t*>(rsi + 0x10) = r12;
    // 0x662579c  mov word ptr [rsi+0x18],0
    *reinterpret_cast<uint16_t*>(rsi + 0x18) = 0;
    // 0x66257a2  mov [rbp+0x11D0],rdi
    frame(kFrame_66232b0_c01_slot11D0) = rdi;
    // 0x66257a9  mov [rbp+0x11D8],ebx
    frame_dword(kFrame_66232b0_c01_slot11D8) = ebx;
    // 0x66257af  mov rcx,[rbp+0x19B8]
    rcx = frame(kFrame_66232b0_c01_slot19B8);
    // 0x66257b6  lea rdx,[rbp+0x11D0]
    rdx = rbp + kFrame_66232b0_c01_slot11D0;
    // 0x66257bd  mov r8,rsi
    r8 = rsi;
    // 0x66257c0  call 0xA4C70
    sub_a4c70(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
              reinterpret_cast<void*>(r8));
    // 0x66257c5  nop
loc_66257c6:
    // 0x66257c6  mov rcx,[rbp+0x19B8]
    rcx = frame(kFrame_66232b0_c01_slot19B8);
    // 0x66257cd  lea rdx,[rbp+0x11D0]
    rdx = rbp + kFrame_66232b0_c01_slot11D0;
    // 0x66257d4  mov r8,r15
    r8 = r15;
    // 0x66257d7  call 0x67C7020
    sub_67c7020(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<const uint8_t*>(r8));
    // 0x66257dc  nop
    // 0x66257dd  mov rax,[rbp+0x11D0]
    rax = frame(kFrame_66232b0_c01_slot11D0);
    // 0x66257e4  movss xmm0,[rax+0x20]
    xmm0_ss = *reinterpret_cast<float*>(rax + 0x20);
    // 0x66257e9  movss [r14+0x118],xmm0
    *reinterpret_cast<float*>(r14 + 0x118) = xmm0_ss;
    // 0x66257f2  movss xmm0,[rax+0x24]
    xmm0_ss = *reinterpret_cast<float*>(rax + 0x24);
    // 0x66257f7  movss [r14+0x11C],xmm0
    *reinterpret_cast<float*>(r14 + 0x11C) = xmm0_ss;
    // 0x6625800  movss xmm0,[rax+0x28]
    xmm0_ss = *reinterpret_cast<float*>(rax + 0x28);
    // 0x6625805  movss [r14+0x120],xmm0
    *reinterpret_cast<float*>(r14 + 0x120) = xmm0_ss;
    // 0x662580e  movss xmm0,[r15+0x124]
    xmm0_ss = *reinterpret_cast<float*>(r15 + 0x124);
    // 0x6625817  movss [r14+0x124],xmm0
    *reinterpret_cast<float*>(r14 + 0x124) = xmm0_ss;
    // 0x6625820  movss xmm0,[r15+0x128]
    xmm0_ss = *reinterpret_cast<float*>(r15 + 0x128);
    // 0x6625829  movss [r14+0x128],xmm0
    *reinterpret_cast<float*>(r14 + 0x128) = xmm0_ss;
    // 0x6625832  movss xmm0,[r15+0x12C]
    xmm0_ss = *reinterpret_cast<float*>(r15 + 0x12C);
    // 0x662583b  movss [r14+0x12C],xmm0
    *reinterpret_cast<float*>(r14 + 0x12C) = xmm0_ss;
    // 0x6625844  mov rcx,[rbp+0x19B8]
    rcx = frame(kFrame_66232b0_c01_slot19B8);
    // 0x662584b  lea rdx,[rbp+0x11D0]
    rdx = rbp + kFrame_66232b0_c01_slot11D0;
    // 0x6625852  mov r8,r15
    r8 = r15;
    // 0x6625855  call 0x67C7020
    sub_67c7020(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<const uint8_t*>(r8));
    // 0x662585a  nop
    // 0x662585b  mov rax,[rbp+0x11D0]
    rax = frame(kFrame_66232b0_c01_slot11D0);
    // 0x6625862  movss xmm0,[r15+0x124]
    xmm0_ss = *reinterpret_cast<float*>(r15 + 0x124);
    // 0x662586b  movss [rax+0x20],xmm0
    *reinterpret_cast<float*>(rax + 0x20) = xmm0_ss;
    // 0x6625870  movss xmm0,[r15+0x128]
    xmm0_ss = *reinterpret_cast<float*>(r15 + 0x128);
    // 0x6625879  movss [rax+0x24],xmm0
    *reinterpret_cast<float*>(rax + 0x24) = xmm0_ss;
    // 0x662587e  movss xmm0,[r15+0x12C]
    xmm0_ss = *reinterpret_cast<float*>(r15 + 0x12C);
    // 0x6625887  movss [rax+0x28],xmm0
    *reinterpret_cast<float*>(rax + 0x28) = xmm0_ss;
    // 0x662588c  lea rcx,[rbp+0x170]
    rcx = rbp + kFrame_66232b0_c01_slot170;
    // 0x6625893  call 0x56B7A80
    sub_56b7a80(reinterpret_cast<void*>(rcx));
    // 0x6625898  add r15,0x208
    r15 += 0x208;
    // 0x662589f  cmp r15,[rbp+0x19A0]
    // 0x66258a6  jne 0x6625090
    if (r15 != frame(kFrame_66232b0_c01_slot19A0)) goto loc_6625090;
    // 0x66258ac  jmp short 0x66258CC
    goto loc_66258cc;
loc_66258ae:
    // 0x66258ae  mov ecx,0x30
    rcx = 0x30;
    // 0x66258b3  call 0x9BC830
    sub_9bc830(reinterpret_cast<void*>(rcx));
    // 0x66258b8  nop
    // 0x66258b9  jmp 0x6625760
    goto loc_6625760;
loc_66258be:
    // 0x66258be  mov rcx,rsi
    rcx = rsi;
    // 0x66258c1  call 0x9BC830
    sub_9bc830(reinterpret_cast<void*>(rcx));
    // 0x66258c6  nop
    // 0x66258c7  jmp 0x66253E1
    goto loc_66253e1;

    // ------------------------------------------------------------------
    // 0x66258cc..0x66259db  second target loop prologue and key scan
    // ------------------------------------------------------------------
    // 0x66258cc  xorpd xmm0,xmm0
loc_66258cc:
    xmm0 = _mm_setzero_pd();
    // 0x66258d0  movapd [rbp+0x1910],xmm0
    frame_xmm(kFrame_66232b0_c01_slot1910) = xmm0;
    // 0x66258d8  mov qword ptr [rbp+0x1920],0
    frame_qword(kFrame_66232b0_c01_slot1920) = 0;
    // 0x66258e3  mov rax,[rbp+0x1998]
    rax = frame(kFrame_66232b0_c01_arg2);
    // 0x66258ea  mov rdi,[rax+0x50]
    rdi = *reinterpret_cast<uintptr_t*>(rax + 0x50);
    // 0x66258ee  mov r8,[rax+0x58]
    r8 = *reinterpret_cast<uintptr_t*>(rax + 0x58);
    // 0x66258f2  lea rbx,[0xF25C7E0]
    rbx = 0xF25C7E0ull;
    // 0x66258f9  lea r12,[0xF25C7D0]
    r12 = 0xF25C7D0ull;
    // 0x6625900  mov [rbp+0x19A8],r8
    frame(kFrame_66232b0_c01_slot19A8) = r8;
    // 0x6625907  jmp short 0x6625962
    goto loc_6625962;

    // 0x6625909  add rdx,0x27
loc_6625909:
    rdx += 0x27;
    // 0x662590d  mov rsi,rax
    rsi = rax;
    // 0x6625910  mov rcx,rsi
loc_6625910:
    rcx = rsi;
    // 0x6625913  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    // 0x6625918  mov rcx,[rbp+0x19C0]
loc_6625918:
    rcx = frame(kFrame_66232b0_c01_slot19C0);
    // 0x662591f  mov [rbp+0x1910],rcx
    frame(kFrame_66232b0_c01_slot1910) = rcx;
    // 0x6625926  imul rax,r15,0x638
    rax = r15 * 0x638ull;
    // 0x662592d  add rax,rcx
    rax += rcx;
    // 0x6625930  mov [rbp+0x1918],rax
    frame(kFrame_66232b0_c01_slot1918) = rax;
    // 0x6625937  mov rax,[rbp+0x19B8]
    rax = frame(kFrame_66232b0_c01_slot19B8);
    // 0x662593e  add rax,rcx
    rax += rcx;
    // 0x6625941  mov [rbp+0x1920],rax
    frame(kFrame_66232b0_c01_slot1920) = rax;
loc_6625948:
    // 0x6625948  lea rcx,[rbp+0x170]
    rcx = rbp + kFrame_66232b0_c01_slot170;
    // 0x662594f  call 0x56B7A80
    sub_56b7a80(reinterpret_cast<void*>(rcx));
    // 0x6625954  mov r8,[rbp+0x19A8]
    r8 = frame(kFrame_66232b0_c01_slot19A8);
    // 0x662595b  add rdi,0x208
loc_662595b:
    rdi += 0x208;
loc_6625962:
    // 0x6625962  mov rax,[rbp+0x1970]
    rax = frame(kFrame_66232b0_c01_slot1970);
    // 0x6625969  mov rax,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rax);
    // 0x662596c  cmp rdi,r8
    // 0x662596f  je 0x6625FC6
    if (rdi == r8) goto loc_6625fc6;
    // 0x6625975  mov r13,[rax+0x68]
    r13 = *reinterpret_cast<uintptr_t*>(rax + 0x68);
    // 0x6625979  mov rax,[rax+0x70]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x70);
    // 0x662597d  cmp r13,rax
    // 0x6625980  je short 0x66259A7
    if (r13 == rax) goto loc_66259a7;
    // 0x6625982  movzx ecx,byte ptr [rdi]
    ecx = *reinterpret_cast<uint8_t*>(rdi);
    // 0x6625985  add r13,8
    r13 += 8;
    // 0x6625989  nop [rax]
loc_6625990:
    // 0x6625990  cmp [r13],cx
    // 0x6625995  je short 0x66259D3
    if (*reinterpret_cast<uint16_t*>(r13) == static_cast<uint16_t>(ecx))
        goto loc_66259d3;
    // 0x6625997  lea rdx,[r13+0x38]
    rdx = r13 + 0x38;
    // 0x662599b  add r13,0x30
    r13 += 0x30;
    // 0x662599f  cmp r13,rax
    // 0x66259a2  mov r13,rdx
    // 0x66259a5  jne short 0x6625990
    {
        const uintptr_t cmpv = r13;
        r13 = rdx;
        if (cmpv != rax) goto loc_6625990;
    }
loc_66259a7:
    // 0x66259a7  mov eax,[0x12AEBE60]
    eax = *reinterpret_cast<uint32_t*>(kData_0x12AEBE60);
    // 0x66259ad  mov ecx,[0x128767C8]
    ecx = *reinterpret_cast<uint32_t*>(kData_0x128767C8);
    // 0x66259b3  mov rdx,gs:[0x58]
    rdx = __readgsqword(0x58);
    // 0x66259bc  mov rcx,[rdx+rcx*8]
    rcx = *reinterpret_cast<uintptr_t*>(rdx + static_cast<uintptr_t>(ecx) * 8);
    // 0x66259c0  lea r13,[0x12AEBE30]
    r13 = kData_0x12AEBE30;
    // 0x66259c7  cmp eax,[rcx+4]
    // 0x66259cd  jg 0x6625F4F
    if (static_cast<int32_t>(eax) > *reinterpret_cast<int32_t*>(rcx + 4))
        goto loc_6625f4f;
loc_66259d3:
    // 0x66259d3  movzx eax,byte ptr [rdi]
    eax = *reinterpret_cast<uint8_t*>(rdi);
    // 0x66259d6  cmp [r13],ax
    // 0x66259db  jne 0x662595B
    if (*reinterpret_cast<uint16_t*>(r13) != static_cast<uint16_t>(eax))
        goto loc_662595b;

    // ------------------------------------------------------------------
    // 0x66259e1..0x6625b8f  matching target: submit draw record
    // ------------------------------------------------------------------
    // 0x66259e1  movaps xmm6,xmm7
    xmm6_ss = xmm7_ss;
    // 0x66259e4  divss xmm6,[rdi+0x14]
    xmm6_ss /= *reinterpret_cast<float*>(rdi + 0x14);
    // 0x66259e9  movsd xmm9,[rdi+0xC]
    xmm9 = _mm_load_sd(reinterpret_cast<const double*>(rdi + 0xC));
    xmm9_ss = *reinterpret_cast<float*>(rdi + 0xC);
    // 0x66259ef  movups xmm0,[rdi+0x130]
    xmm0 = _mm_loadu_pd(reinterpret_cast<const double*>(rdi + 0x130));
    // 0x66259f6  movaps [rbp+0x1420],xmm0
    frame_xmm(kFrame_66232b0_c01_slot1420) = xmm0;
    // 0x66259fd  mov eax,[rdi+0x144]
    eax = *reinterpret_cast<uint32_t*>(rdi + 0x144);
    // 0x6625a03  mov [rbp+0x1744],eax
    frame_dword(kFrame_66232b0_c01_slot1744) = eax;
    // 0x6625a09  movss xmm8,[rdi+0x140]
    xmm8_ss = *reinterpret_cast<float*>(rdi + 0x140);
    // 0x6625a12  mov rbx,[rbp+0x19D0]
    rbx = frame(kFrame_66232b0_c01_this);
    // 0x6625a19  mov rax,[rbx]
    rax = *reinterpret_cast<uintptr_t*>(rbx);
    // 0x6625a1c  mov rax,[rax+0x1C0]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x1C0);
    // 0x6625a23  mov rcx,rbx
    rcx = rbx;
    // 0x6625a26  call qword ptr [0xF99FFA0]
    rax = reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx),
                                              reinterpret_cast<void*>(rdx),
                                              reinterpret_cast<void*>(r8),
                                              reinterpret_cast<void*>(r9));
    // 0x6625a2c  nop
    // 0x6625a2d  mov sil,al
    sil = static_cast<uint8_t>(rax);
    // 0x6625a30  mov rax,[rbx]
    rax = *reinterpret_cast<uintptr_t*>(rbx);
    // 0x6625a33  mov rax,[rax+0x270]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x270);
    // 0x6625a3a  mov rcx,rbx
    rcx = rbx;
    // 0x6625a3d  lea rdx,[rbp+0x11D0]
    rdx = rbp + kFrame_66232b0_c01_slot11D0;
    // 0x6625a44  call qword ptr [0xF99FFA0]
    rax = reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx),
                                              reinterpret_cast<void*>(rdx),
                                              reinterpret_cast<void*>(r8),
                                              reinterpret_cast<void*>(r9));
    // 0x6625a4a  nop
    // 0x6625a4b  cvttps2dq xmm0,xmm9
    {
        __m128i cvt = _mm_cvttps_epi32(_mm_castpd_ps(xmm9));
        // 0x6625a50  pshuflw xmm0,xmm0,0xE8
        cvt = _mm_shufflelo_epi16(cvt, 0xE8);
        // 0x6625a55  lea r8,[rdi+0x1B0]
        r8 = rdi + 0x1B0;
        // 0x6625a5c  lea r9,[rdi+0x160]
        r9 = rdi + 0x160;
        // 0x6625a63  lea r10,[rdi+0x148]
        r10 = rdi + 0x148;
        // 0x6625a6a  mov r11,[rbp+0x11D0]
        r11 = frame(kFrame_66232b0_c01_slot11D0);
        // 0x6625a71  mov eax,0x128
        eax = 0x128;
        // 0x6625a76  add r11,rax
        r11 += static_cast<uintptr_t>(eax);
        // 0x6625a79  mov r14d,[rdi+0x204]
        r14d = *reinterpret_cast<uint32_t*>(rdi + 0x204);
        // 0x6625a80  mov r15d,[rdi+0x1C]
        r15d = *reinterpret_cast<uint32_t*>(rdi + 0x1C);
        // 0x6625a84  mov r12b,[rdi+0x18]
        r12 = (r12 & ~0xFFull) | static_cast<uintptr_t>(*reinterpret_cast<uint8_t*>(rdi + 0x18));
        // 0x6625a88  lea rbx,[rdi+0xE4]
        rbx = rdi + 0xE4;
        // 0x6625a8f  lea rax,[rdi+0xA4]
        rax = rdi + 0xA4;
        // 0x6625a96  lea rcx,[rdi+0x24]
        rcx = rdi + 0x24;
        // 0x6625a9a  movupd xmm1,[rdi+4]
        xmm1 = _mm_loadu_pd(reinterpret_cast<const double*>(rdi + 4));
        // 0x6625a9f  movapd [rbp+0x15B0],xmm1
        frame_xmm(kFrame_66232b0_c01_slot15B0) = xmm1;
        // 0x6625aa7  movd [rbp+0x17A0],xmm0
        *reinterpret_cast<uint32_t*>(rbp + kFrame_66232b0_c01_slot17A0) =
            static_cast<uint32_t>(_mm_cvtsi128_si32(cvt));
        // 0x6625aaf  movzx edx,byte ptr [rdi]
        edx = *reinterpret_cast<uint8_t*>(rdi);
        // 0x6625ab2  cmp r15d,1
        // 0x6625ab6  mov [rsp+0x98],r8
        // 0x6625abe  mov [rsp+0x90],r9
        // 0x6625ac6  mov [rsp+0x88],r10
        // 0x6625ace  mov [rsp+0x68],r11
        // 0x6625ad3  mov [rsp+0x58],r14d
        // 0x6625ad8  mov [rsp+0x38],rbx
        // 0x6625add  mov [rsp+0x30],rax
        // 0x6625ae2  mov [rsp+0x70],sil
        // 0x6625ae7  mov [rsp+0x48],r12b
        // 0x6625aec  lea rax,[rbp+0x1744]
        // 0x6625af3  mov [rsp+0x80],rax
        // 0x6625afb  movss [rsp+0x78],xmm8
        // 0x6625b02  sete [rsp+0x50]
        // 0x6625b07  lea rax,[rbp+0x1420]
        // 0x6625b0e  mov [rsp+0x60],rax
        // 0x6625b13  movss [rsp+0x40],xmm6
        // 0x6625b19  lea rax,[rdi+0x64]
        // 0x6625b1d  mov [rsp+0x28],rax
        // 0x6625b22  mov [rsp+0x20],rcx
        uint8_t cond50 = (r15d == 1) ? 1 : 0;
        *reinterpret_cast<uint8_t*>(rbp - 0x30) = cond50;
        *reinterpret_cast<uint8_t*>(rbp - 0x38) = static_cast<uint8_t>(r12);
        *reinterpret_cast<uint8_t*>(rbp - 0x10) = sil;
        *reinterpret_cast<float*>(rbp - 0x08) = xmm8_ss;
        *reinterpret_cast<uint32_t*>(rbp - 0x28) = r14d;
        *reinterpret_cast<float*>(rbp - 0x40) = xmm6_ss;
        *reinterpret_cast<uintptr_t*>(rbp - 0x60) = rcx;
        *reinterpret_cast<uintptr_t*>(rbp - 0x58) = rdi + 0x64;
        *reinterpret_cast<uintptr_t*>(rbp - 0x50) = rdi + 0xA4;
        *reinterpret_cast<uintptr_t*>(rbp - 0x48) = rdi + 0xE4;
        *reinterpret_cast<uintptr_t*>(rbp - 0x20) = rbp + kFrame_66232b0_c01_slot1420;
        *reinterpret_cast<uintptr_t*>(rbp - 0x18) = r11;
        *reinterpret_cast<uintptr_t*>(rbp + 0x00) = rbp + kFrame_66232b0_c01_slot1744;
        *reinterpret_cast<uintptr_t*>(rbp + 0x08) = r10;
        *reinterpret_cast<uintptr_t*>(rbp + 0x10) = r9;
        *reinterpret_cast<uintptr_t*>(rbp + 0x18) = r8;
        // 0x6625b27  lea rcx,[rbp+0x170]
        rcx = rbp + kFrame_66232b0_c01_slot170;
        // 0x6625b2e  lea r8,[rbp+0x17A0]
        r8 = rbp + kFrame_66232b0_c01_slot17A0;
        // 0x6625b35  lea r9,[rbp+0x15B0]
        r9 = rbp + kFrame_66232b0_c01_slot15B0;
        // 0x6625b3c  call 0x6634DB0
        sub_6634db0(reinterpret_cast<void*>(rcx),
                    static_cast<uintptr_t>(edx),
                    reinterpret_cast<void*>(r8),
                    reinterpret_cast<void*>(r9),
                    static_cast<uintptr_t>(rdi + 0x24),
                    static_cast<uintptr_t>(rdi + 0x64),
                    static_cast<uintptr_t>(rdi + 0xA4),
                    static_cast<uintptr_t>(rdi + 0xE4),
                    static_cast<uintptr_t>(f32bits(xmm6_ss)),
                    static_cast<uintptr_t>(static_cast<uint8_t>(r12)),
                    static_cast<uintptr_t>(cond50),
                    static_cast<uintptr_t>(r14d),
                    rbp + kFrame_66232b0_c01_slot1420,
                    static_cast<uintptr_t>(r11),
                    static_cast<uintptr_t>(sil),
                    static_cast<uintptr_t>(f32bits(xmm8_ss)),
                    rbp + kFrame_66232b0_c01_slot1744,
                    static_cast<uintptr_t>(r10),
                    static_cast<uintptr_t>(r9),
                    static_cast<uintptr_t>(r8));
        // 0x6625b41  nop
    }
    // 0x6625b42  mov rsi,[rbp+0x11D8]
    rsi = frame(kFrame_66232b0_c01_slot11D8);
    // 0x6625b49  test rsi,rsi
    // 0x6625b4c  lea rbx,[0xF25C7E0]
    rbx = 0xF25C7E0ull;
    // 0x6625b53  lea r12,[0xF25C7D0]
    r12 = 0xF25C7D0ull;
    // 0x6625b5a  je short 0x6625B90
    if (rsi == 0) goto loc_6625b90;
    // 0x6625b5c  lock dec dword ptr [rsi+8]
    // 0x6625b60  jne short 0x6625B90
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0)
        goto loc_6625b90;
    // 0x6625b62  mov rax,[rsi]
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    // 0x6625b65  mov rax,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rax);
    // 0x6625b68  mov rcx,rsi
    rcx = rsi;
    // 0x6625b6b  call qword ptr [0xF99FFA0]
    rax = reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx),
                                              reinterpret_cast<void*>(rdx),
                                              reinterpret_cast<void*>(r8),
                                              reinterpret_cast<void*>(r9));
    // 0x6625b71  lock dec dword ptr [rsi+0xC]
    // 0x6625b75  jne short 0x6625B90
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0)
        goto loc_6625b90;
    // 0x6625b77  mov rax,[rsi]
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    // 0x6625b7a  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x6625b7e  mov rcx,rsi
    rcx = rsi;
    // 0x6625b81  call qword ptr [0xF99FFA0]
    rax = reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx),
                                              reinterpret_cast<void*>(rdx),
                                              reinterpret_cast<void*>(r8),
                                              reinterpret_cast<void*>(r9));
    // 0x6625b87  nop [rax+rax]

    // ------------------------------------------------------------------
    // 0x6625b90..0x6625bda  append the 0x638-byte record
    // ------------------------------------------------------------------
loc_6625b90:
    // 0x6625b90  mov r14,[rbp+0x1918]
    r14 = frame(kFrame_66232b0_c01_slot1918);
    // 0x6625b97  cmp r14,[rbp+0x1920]
    // 0x6625b9e  je short 0x6625BDB
    if (r14 == frame(kFrame_66232b0_c01_slot1920)) goto loc_6625bdb;
    // 0x6625ba0  mov [r14],r12
    *reinterpret_cast<uintptr_t*>(r14) = r12;
    // 0x6625ba3  mov eax,[r13+0x20]
    eax = *reinterpret_cast<uint32_t*>(r13 + 0x20);
    // 0x6625ba7  mov [r14+8],eax
    *reinterpret_cast<uint32_t*>(r14 + 8) = eax;
    // 0x6625bab  mov [r14+0x10],rbx
    *reinterpret_cast<uintptr_t*>(r14 + 0x10) = rbx;
    // 0x6625baf  mov eax,[r13+0x10]
    eax = *reinterpret_cast<uint32_t*>(r13 + 0x10);
    // 0x6625bb3  mov [r14+0x18],eax
    *reinterpret_cast<uint32_t*>(r14 + 0x18) = eax;
    // 0x6625bb7  add r14,0x20
    r14 += 0x20;
    // 0x6625bbb  mov rcx,r14
    rcx = r14;
    // 0x6625bbe  lea rdx,[rbp+0x170]
    rdx = rbp + kFrame_66232b0_c01_slot170;
    // 0x6625bc5  call 0x56B7280
    sub_56b7280(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x6625bca  nop
    // 0x6625bcb  add qword ptr [rbp+0x1918],0x638
    frame(kFrame_66232b0_c01_slot1918) += 0x638;
    // 0x6625bd6  jmp 0x6625948
    goto loc_6625948;

    // ------------------------------------------------------------------
    // 0x6625bdb..0x6625f38  grow the 0x638-byte record vector
    // ------------------------------------------------------------------
loc_6625bdb:
    // 0x6625bdb  mov rax,r14
    rax = r14;
    // 0x6625bde  sub rax,[rbp+0x1910]
    rax -= frame(kFrame_66232b0_c01_slot1910);
    // 0x6625be5  mov [rbp+0x19A0],rax
    frame(kFrame_66232b0_c01_slot19A0) = rax;
    // 0x6625bec  sar rax,3
    rax = static_cast<uintptr_t>(static_cast<intptr_t>(rax) >> 3);
    // 0x6625bf0  mov rcx,0x2697CC8AEF46C0F7
    rcx = 0x2697CC8AEF46C0F7ull;
    // 0x6625bfa  imul rax,rcx
    rax *= rcx;
    // 0x6625bfe  lea r8,[rax+1]
    r8 = rax + 1;
    // 0x6625c02  mov rsi,rax
    rsi = rax;
    // 0x6625c05  shr rsi,1
    rsi >>= 1;
    // 0x6625c08  mov rdx,0x292A73C765A0CD
    rdx = 0x292A73C765A0CDull;
    // 0x6625c12  mov rcx,rdx
    rcx = rdx;
    // 0x6625c15  sub rcx,rsi
    rcx -= rsi;
    // 0x6625c18  add rsi,rax
    rsi += rax;
    // 0x6625c1b  cmp rsi,r8
    // 0x6625c1e  cmovbe rsi,r8
    if (rsi <= r8) rsi = r8;
    // 0x6625c22  cmp rax,rcx
    // 0x6625c25  cmova rsi,rdx
    if (rax > rcx) rsi = rdx;
    // 0x6625c29  mov rax,0x292A73C765A0CE
    rax = 0x292A73C765A0CEull;
    // 0x6625c33  cmp rsi,rax
    // 0x6625c36  jae 0x662E498
    if (rsi >= rax) return 0x662E498;
    // 0x6625c3c  imul rdx,rsi,0x638
    rdx = rsi * 0x638ull;
    // 0x6625c43  test rsi,rsi
    // 0x6625c46  mov [rbp+0x1990],r8
    frame(kFrame_66232b0_c01_slot1990) = r8;
    // 0x6625c4d  mov [rbp+0x19B8],rdx
    frame(kFrame_66232b0_c01_slot19B8) = rdx;
    // 0x6625c54  je short 0x6625CC3
    if (rsi == 0) goto loc_6625cc3;
    // 0x6625c56  cmp rsi,3
    // 0x6625c5a  jb short 0x6625C99
    if (rsi < 3) goto loc_6625c99;
    // 0x6625c5c  add rdx,0x27
    rdx += 0x27;
    // 0x6625c60  mov rcx,[0x1233E1A8]
    rcx = *reinterpret_cast<uintptr_t*>(kData_0x1233E1A8);
    // 0x6625c67  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6625c6a  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x6625c6e  mov [rbp+0x19C8],rdx
    frame(kFrame_66232b0_c01_slot19C8) = rdx;
    // 0x6625c75  call qword ptr [0xF99FFA0]
    rax = reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx),
                                              reinterpret_cast<void*>(rdx),
                                              reinterpret_cast<void*>(r8),
                                              reinterpret_cast<void*>(r9));
    // 0x6625c7b  nop
    // 0x6625c7c  mov r15,rax
    r15 = rax;
    // 0x6625c7f  test rax,rax
    // 0x6625c82  je 0x6625F3D
    if (rax == 0) goto loc_6625f3d;
loc_6625c88:
    // 0x6625c88  mov rax,r15
    rax = r15;
    // 0x6625c8b  add r15,0x27
    r15 += 0x27;
    // 0x6625c8f  and r15,0xFFFFFFFFFFFFFFE0
    r15 &= 0xFFFFFFFFFFFFFFE0ull;
    // 0x6625c93  mov [r15-8],rax
    *reinterpret_cast<uintptr_t*>(r15 - 8) = rax;
    // 0x6625c97  jmp short 0x6625CC6
    goto loc_6625cc6;
loc_6625c99:
    // 0x6625c99  mov rcx,[0x1233E1A8]
    rcx = *reinterpret_cast<uintptr_t*>(kData_0x1233E1A8);
    // 0x6625ca0  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6625ca3  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x6625ca7  call qword ptr [0xF99FFA0]
    rax = reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx),
                                              reinterpret_cast<void*>(rdx),
                                              reinterpret_cast<void*>(r8),
                                              reinterpret_cast<void*>(r9));
    // 0x6625cad  nop
    // 0x6625cae  mov r15,rax
    r15 = rax;
    // 0x6625cb1  test rax,rax
    // 0x6625cb4  jne short 0x6625CC6
    if (rax != 0) goto loc_6625cc6;
    // 0x6625cb6  mov rcx,[rbp+0x19B8]
    rcx = frame(kFrame_66232b0_c01_slot19B8);
    // 0x6625cbd  call 0x9BC830
    sub_9bc830(reinterpret_cast<void*>(rcx));
    // 0x6625cc2  nop
loc_6625cc3:
    // 0x6625cc3  xor r15d,r15d
    r15 = 0;
loc_6625cc6:
    // 0x6625cc6  mov rdx,[rbp+0x19A0]
    rdx = frame(kFrame_66232b0_c01_slot19A0);
    // 0x6625ccd  lea rax,[r15+rdx]
    rax = r15 + rdx;
    // 0x6625cd1  add rax,0x638
    rax += 0x638;
    // 0x6625cd7  lea rcx,[rbp+0x1910]
    rcx = rbp + kFrame_66232b0_c01_slot1910;
    // 0x6625cde  mov [rbp+0x11D0],rcx
    frame(kFrame_66232b0_c01_slot11D0) = rcx;
    // 0x6625ce5  mov [rbp+0x11D8],r15
    frame(kFrame_66232b0_c01_slot11D8) = r15;
    // 0x6625cec  mov [rbp+0x11E0],rsi
    *reinterpret_cast<uintptr_t*>(rbp + 0x11E0) = rsi;
    // 0x6625cf3  mov rsi,rdx
    rsi = rdx;
    // 0x6625cf6  mov [rbp+0x11E8],rax
    *reinterpret_cast<uintptr_t*>(rbp + 0x11E8) = rax;
    // 0x6625cfd  mov [rbp+0x11F0],rax
    *reinterpret_cast<uintptr_t*>(rbp + 0x11F0) = rax;
    // 0x6625d04  mov [r15+rdx],r12
    *reinterpret_cast<uintptr_t*>(r15 + rdx) = r12;
    // 0x6625d08  mov eax,[r13+0x20]
    eax = *reinterpret_cast<uint32_t*>(r13 + 0x20);
    // 0x6625d0c  mov [r15+rdx+8],eax
    *reinterpret_cast<uint32_t*>(r15 + rdx + 8) = eax;
    // 0x6625d11  mov [r15+rdx+0x10],rbx
    *reinterpret_cast<uintptr_t*>(r15 + rdx + 0x10) = rbx;
    // 0x6625d16  mov eax,[r13+0x10]
    eax = *reinterpret_cast<uint32_t*>(r13 + 0x10);
    // 0x6625d1a  mov [r15+rdx+0x18],eax
    *reinterpret_cast<uint32_t*>(r15 + rdx + 0x18) = eax;
    // 0x6625d1f  lea rcx,[r15+rdx]
    rcx = r15 + rdx;
    // 0x6625d23  add rcx,0x20
    rcx += 0x20;
    // 0x6625d27  lea rdx,[rbp+0x170]
    rdx = rbp + kFrame_66232b0_c01_slot170;
    // 0x6625d2e  call 0x56B7280
    sub_56b7280(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x6625d33  nop
    // 0x6625d34  mov [rbp+0x19C0],r15
    frame(kFrame_66232b0_c01_slot19C0) = r15;
    // 0x6625d3b  lea r13,[r15+rsi]
    r13 = r15 + rsi;
    // 0x6625d3f  mov [rbp+0x11E8],r13
    *reinterpret_cast<uintptr_t*>(rbp + 0x11E8) = r13;
    // 0x6625d46  mov rsi,[rbp+0x1910]
    rsi = frame(kFrame_66232b0_c01_slot1910);
    // 0x6625d4d  mov r15,[rbp+0x1918]
    r15 = frame(kFrame_66232b0_c01_slot1918);
    // 0x6625d54  cmp r14,r15
    // 0x6625d57  je 0x6625E55
    if (r14 == r15) goto loc_6625e55;
    // 0x6625d5d  cmp rsi,r14
    // 0x6625d60  je short 0x6625DC8
    if (rsi == r14) goto loc_6625dc8;
    // 0x6625d62  mov qword ptr [rbp+0x19C8],0
    frame(kFrame_66232b0_c01_slot19C8) = 0;
    // 0x6625d6d  mov r15,[rbp+0x19C0]
    r15 = frame(kFrame_66232b0_c01_slot19C0);
    // 0x6625d74  nop [rax+rax]
loc_6625d80:
    // 0x6625d80  mov [r15],r12
    *reinterpret_cast<uintptr_t*>(r15) = r12;
    // 0x6625d83  mov eax,[rsi+8]
    eax = *reinterpret_cast<uint32_t*>(rsi + 8);
    // 0x6625d86  mov [r15+8],eax
    *reinterpret_cast<uint32_t*>(r15 + 8) = eax;
    // 0x6625d8a  mov [r15+0x10],rbx
    *reinterpret_cast<uintptr_t*>(r15 + 0x10) = rbx;
    // 0x6625d8e  mov eax,[rsi+0x18]
    eax = *reinterpret_cast<uint32_t*>(rsi + 0x18);
    // 0x6625d91  mov [r15+0x18],eax
    *reinterpret_cast<uint32_t*>(r15 + 0x18) = eax;
    // 0x6625d95  lea rcx,[r15+0x20]
    rcx = r15 + 0x20;
    // 0x6625d99  lea rdx,[rsi+0x20]
    rdx = rsi + 0x20;
    // 0x6625d9d  call 0x56B7280
    sub_56b7280(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x6625da2  nop
    // 0x6625da3  add r15,0x638
    r15 += 0x638;
    // 0x6625daa  add rsi,0x638
    rsi += 0x638;
    // 0x6625db1  add qword ptr [rbp+0x19C8],0xFFFFFFFFFFFFF9C8
    frame(kFrame_66232b0_c01_slot19C8) += 0xFFFFFFFFFFFFF9C8ull;
    // 0x6625dbc  cmp rsi,r14
    // 0x6625dbf  jne short 0x6625D80
    if (rsi != r14) goto loc_6625d80;
    // 0x6625dc1  mov r15,[rbp+0x1918]
    r15 = frame(kFrame_66232b0_c01_slot1918);
loc_6625dc8:
    // 0x6625dc8  mov rax,[rbp+0x19C0]
    rax = frame(kFrame_66232b0_c01_slot19C0);
    // 0x6625dcf  mov [rbp+0x11E8],rax
    *reinterpret_cast<uintptr_t*>(rbp + 0x11E8) = rax;
    // 0x6625dd6  cmp r14,r15
    // 0x6625dd9  je 0x6625EBA
    if (r14 == r15) goto loc_6625eba;
    // 0x6625ddf  xor edx,edx
    rdx = 0;
loc_6625df0:
    // 0x6625df0  mov [r13+rdx+0x638],r12
    *reinterpret_cast<uintptr_t*>(r13 + rdx + 0x638) = r12;
    // 0x6625df8  mov eax,[r14+rdx+8]
    eax = *reinterpret_cast<uint32_t*>(r14 + rdx + 8);
    // 0x6625dfd  mov [r13+rdx+0x640],eax
    *reinterpret_cast<uint32_t*>(r13 + rdx + 0x640) = eax;
    // 0x6625e05  mov [r13+rdx+0x648],rbx
    *reinterpret_cast<uintptr_t*>(r13 + rdx + 0x648) = rbx;
    // 0x6625e0d  mov eax,[r14+rdx+0x18]
    eax = *reinterpret_cast<uint32_t*>(r14 + rdx + 0x18);
    // 0x6625e12  mov [r13+rdx+0x650],eax
    *reinterpret_cast<uint32_t*>(r13 + rdx + 0x650) = eax;
    // 0x6625e1a  lea rcx,[r13+rdx+0x658]
    rcx = r13 + rdx + 0x658;
    // 0x6625e22  mov [rbp+0x19C8],rdx
    frame(kFrame_66232b0_c01_slot19C8) = rdx;
    // 0x6625e29  add rdx,r14
    rdx += r14;
    // 0x6625e2c  add rdx,0x20
    rdx += 0x20;
    // 0x6625e30  call 0x56B7280
    sub_56b7280(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x6625e35  nop
    // 0x6625e36  mov rdx,[rbp+0x19C8]
    rdx = frame(kFrame_66232b0_c01_slot19C8);
    // 0x6625e3d  lea rax,[r14+rdx]
    rax = r14 + rdx;
    // 0x6625e41  add rax,0x638
    rax += 0x638;
    // 0x6625e47  add rdx,0x638
    rdx += 0x638;
    // 0x6625e4e  cmp rax,r15
    // 0x6625e51  jne short 0x6625DF0
    if (rax != r15) goto loc_6625df0;
    // 0x6625e53  jmp short 0x6625EBA
    goto loc_6625eba;
loc_6625e55:
    // 0x6625e55  cmp rsi,r14
    // 0x6625e58  je short 0x6625EC1
    if (rsi == r14) goto loc_6625ec1;
    // 0x6625e5a  xor eax,eax
    rax = 0;
    // 0x6625e5c  mov r15,[rbp+0x19C0]
    r15 = frame(kFrame_66232b0_c01_slot19C0);
    // 0x6625e63  nop [rax+rax]
loc_6625e70:
    // 0x6625e70  mov [rbp+0x19C8],rax
    frame(kFrame_66232b0_c01_slot19C8) = rax;
    // 0x6625e77  mov [r15],r12
    *reinterpret_cast<uintptr_t*>(r15) = r12;
    // 0x6625e7a  mov eax,[rsi+8]
    eax = *reinterpret_cast<uint32_t*>(rsi + 8);
    // 0x6625e7d  mov [r15+8],eax
    *reinterpret_cast<uint32_t*>(r15 + 8) = eax;
    // 0x6625e81  mov [r15+0x10],rbx
    *reinterpret_cast<uintptr_t*>(r15 + 0x10) = rbx;
    // 0x6625e85  mov eax,[rsi+0x18]
    eax = *reinterpret_cast<uint32_t*>(rsi + 0x18);
    // 0x6625e88  mov [r15+0x18],eax
    *reinterpret_cast<uint32_t*>(r15 + 0x18) = eax;
    // 0x6625e8c  lea rcx,[r15+0x20]
    rcx = r15 + 0x20;
    // 0x6625e90  lea rdx,[rsi+0x20]
    rdx = rsi + 0x20;
    // 0x6625e94  call 0x56B7280
    sub_56b7280(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x6625e99  nop
    // 0x6625e9a  add r15,0x638
    r15 += 0x638;
    // 0x6625ea1  add rsi,0x638
    rsi += 0x638;
    // 0x6625ea8  mov rax,[rbp+0x19C8]
    rax = frame(kFrame_66232b0_c01_slot19C8);
    // 0x6625eaf  add rax,0xFFFFFFFFFFFFF9C8
    rax += 0xFFFFFFFFFFFFF9C8ull;
    // 0x6625eb5  cmp rsi,r14
    // 0x6625eb8  jne short 0x6625E70
    if (rsi != r14) goto loc_6625e70;
loc_6625eba:
    // 0x6625eba  mov rsi,[rbp+0x1910]
    rsi = frame(kFrame_66232b0_c01_slot1910);
loc_6625ec1:
    // 0x6625ec1  mov qword ptr [rbp+0x11D8],0
    frame(kFrame_66232b0_c01_slot11D8) = 0;
    // 0x6625ecc  test rsi,rsi
    // 0x6625ecf  mov r15,[rbp+0x1990]
    r15 = frame(kFrame_66232b0_c01_slot1990);
    // 0x6625ed6  je 0x6625918
    if (rsi == 0) goto loc_6625918;
    // 0x6625edc  mov r14,[rbp+0x1918]
    r14 = frame(kFrame_66232b0_c01_slot1918);
    // 0x6625ee3  cmp rsi,r14
    // 0x6625ee6  je short 0x6625F0C
    if (rsi == r14) goto loc_6625f0c;
    // 0x6625ee8  nop [rax+rax]
loc_6625ef0:
    // 0x6625ef0  lea rcx,[rsi+0x20]
    rcx = rsi + 0x20;
    // 0x6625ef4  call 0x56B7A80
    sub_56b7a80(reinterpret_cast<void*>(rcx));
    // 0x6625ef9  add rsi,0x638
    rsi += 0x638;
    // 0x6625f00  cmp rsi,r14
    // 0x6625f03  jne short 0x6625EF0
    if (rsi != r14) goto loc_6625ef0;
    // 0x6625f05  mov rsi,[rbp+0x1910]
    rsi = frame(kFrame_66232b0_c01_slot1910);
loc_6625f0c:
    // 0x6625f0c  mov rdx,[rbp+0x1920]
    rdx = frame(kFrame_66232b0_c01_slot1920);
    // 0x6625f13  sub rdx,rsi
    rdx -= rsi;
    // 0x6625f16  cmp rdx,0x1000
    // 0x6625f1d  jb 0x6625910
    if (rdx < 0x1000) goto loc_6625910;
    // 0x6625f23  mov rax,[rsi-8]
    rax = *reinterpret_cast<uintptr_t*>(rsi - 8);
    // 0x6625f27  add rsi,0xFFFFFFFFFFFFFFF8
    rsi += 0xFFFFFFFFFFFFFFF8ull;
    // 0x6625f2b  sub rsi,rax
    rsi -= rax;
    // 0x6625f2e  cmp rsi,0x20
    // 0x6625f32  jb 0x6625909
    if (rsi < 0x20) goto loc_6625909;
    // 0x6625f38  jmp 0x662DA3F
    return 0x662DA3F;

    // 0x6625f3d..0x6625f4a  allocation failure for the grown vector
loc_6625f3d:
    // 0x6625f3d  mov rcx,[rbp+0x19C8]
    rcx = frame(kFrame_66232b0_c01_slot19C8);
    // 0x6625f44  call 0x9BC830
    sub_9bc830(reinterpret_cast<void*>(rcx));
    // 0x6625f49  nop
    // 0x6625f4a  jmp 0x6625C88
    goto loc_6625c88;

    // ------------------------------------------------------------------
    // 0x6625f4f..0x6625fc1  thread-local lookup initialisation
    // ------------------------------------------------------------------
loc_6625f4f:
    // 0x6625f4f  lea rcx,[0x12AEBE60]
    rcx = kData_0x12AEBE60;
    // 0x6625f56  mov rsi,r8
    rsi = r8;
    // 0x6625f59  call 0xE938CB0
    sub_e938cb0(reinterpret_cast<void*>(rcx));
    // 0x6625f5e  mov r8,rsi
    r8 = rsi;
    // 0x6625f61  cmp dword ptr [0x12AEBE60],0xFFFFFFFF
    // 0x6625f68  lea r13,[0x12AEBE30]
    r13 = kData_0x12AEBE30;
    // 0x6625f6f  jne 0x66259D3
    if (*reinterpret_cast<uint32_t*>(kData_0x12AEBE60) != 0xFFFFFFFFu)
        goto loc_66259d3;
    // 0x6625f75  mov word ptr [0x12AEBE30],0xFFFF
    *reinterpret_cast<uint16_t*>(kData_0x12AEBE30) = 0xFFFFu;
    // 0x6625f7e  mov [0x12AEBE38],rbx
    *reinterpret_cast<uintptr_t*>(kData_0x12AEBE38) = rbx;
    // 0x6625f85  mov dword ptr [0x12AEBE40],0
    *reinterpret_cast<uint32_t*>(kData_0x12AEBE40) = 0;
    // 0x6625f8f  mov [0x12AEBE48],r12
    *reinterpret_cast<uintptr_t*>(kData_0x12AEBE48) = r12;
    // 0x6625f96  mov dword ptr [0x12AEBE50],0
    *reinterpret_cast<uint32_t*>(kData_0x12AEBE50) = 0;
    // 0x6625fa0  mov qword ptr [0x12AEBE58],0
    *reinterpret_cast<uintptr_t*>(kData_0x12AEBE58) = 0;
    // 0x6625fab  lea rcx,[0x12AEBE60]
    rcx = kData_0x12AEBE60;
    // 0x6625fb2  call 0xE938D70
    sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x6625fb7  mov r8,rsi
    r8 = rsi;
    // 0x6625fba  lea r13,[0x12AEBE30]
    r13 = kData_0x12AEBE30;
    // 0x6625fc1  jmp 0x66259D3
    goto loc_66259d3;

    // ------------------------------------------------------------------
    // 0x6625fc6..0x66262b5  drain renderer module queues
    // ------------------------------------------------------------------
loc_6625fc6:
    // 0x6625fc6  mov rcx,[rax+0x10]
    rcx = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    // 0x6625fca  mov eax,[0x12ADF818]
    eax = *reinterpret_cast<uint32_t*>(kData_0x12ADF818);
    // 0x6625fd0  add eax,0xFFFFFFF9
    eax += 0xFFFFFFF9u;
    // 0x6625fd3  cmp eax,2
    // 0x6625fd6  setb dl
    dl = (eax < 2) ? 1 : 0;
    // 0x6625fd9  call 0xC267B90
    sub_c267b90(reinterpret_cast<void*>(rcx), static_cast<uint32_t>(dl));
    // 0x6625fde  nop
    // 0x6625fdf  mov rax,[rbp+0x1970]
    rax = frame(kFrame_66232b0_c01_slot1970);
    // 0x6625fe6  mov rbx,[rax]
    rbx = *reinterpret_cast<uintptr_t*>(rax);
    // 0x6625fe9  mov rsi,[rbx+0x18]
    rsi = *reinterpret_cast<uintptr_t*>(rbx + 0x18);

    // 0x6625fed..0x6626049  queue pair 0x4C8/0x5A0
    // 0x6625fed  lea rcx,[rsi+0x4C8]
    rcx = rsi + 0x4C8;
    // 0x6625ff4  mov [rbp+0x170],rcx
    frame(kFrame_66232b0_c01_slot170) = rcx;
    // 0x6625ffb  lea rdx,[rsi+0x5A0]
    rdx = rsi + 0x5A0;
    // 0x6626002  lea r8,[rbp+0x170]
    r8 = rbp + kFrame_66232b0_c01_slot170;
    // 0x6626009  call 0x67591E0
    sub_67591e0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x662600e  nop
    // 0x662600f  mov r14,[rsi+0x4F0]
    r14 = *reinterpret_cast<uintptr_t*>(rsi + 0x4F0);
    // 0x6626016  mov qword ptr [rsi+0x4F0],0
    *reinterpret_cast<uintptr_t*>(rsi + 0x4F0) = 0;
    // 0x6626021  mov r12,[rsi+0x4E0]
    r12 = *reinterpret_cast<uintptr_t*>(rsi + 0x4E0);
    // 0x6626028  mov r15,[rsi+0x4E8]
    r15 = *reinterpret_cast<uintptr_t*>(rsi + 0x4E8);
    // 0x662602f  xorpd xmm6,xmm6
    xmm6 = _mm_setzero_pd();
    // 0x6626033  movupd [rsi+0x4E0],xmm6
    _mm_storeu_pd(reinterpret_cast<double*>(rsi + 0x4E0), xmm6);
    // 0x662603b  mov [rbp+0x1780],r12
    frame(kFrame_66232b0_c01_slot1780) = r12;
    // 0x6626042  mov [rbp+0x1788],r15
    frame(kFrame_66232b0_c01_slot1788) = r15;
    // 0x6626049  mov [rbp+0x1790],r14
    frame(kFrame_66232b0_c01_slot1790) = r14;

    // 0x6626050..0x66260b3  queue pair 0x710/0x7E8
    // 0x6626050  mov rsi,[rbx+0x18]
    rsi = *reinterpret_cast<uintptr_t*>(rbx + 0x18);
    // 0x6626054  lea rcx,[rsi+0x710]
    rcx = rsi + 0x710;
    // 0x662605b  mov [rbp+0x170],rcx
    frame(kFrame_66232b0_c01_slot170) = rcx;
    // 0x6626062  lea rdx,[rsi+0x7E8]
    rdx = rsi + 0x7E8;
    // 0x6626069  lea r8,[rbp+0x170]
    r8 = rbp + kFrame_66232b0_c01_slot170;
    // 0x6626070  call 0x67591E0
    sub_67591e0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x6626075  nop
    // 0x6626076  mov r13,[rsi+0x738]
    r13 = *reinterpret_cast<uintptr_t*>(rsi + 0x738);
    // 0x662607d  mov qword ptr [rsi+0x738],0
    *reinterpret_cast<uintptr_t*>(rsi + 0x738) = 0;
    // 0x6626088  mov rax,[rsi+0x728]
    rax = *reinterpret_cast<uintptr_t*>(rsi + 0x728);
    // 0x662608f  mov rdi,[rsi+0x730]
    rdi = *reinterpret_cast<uintptr_t*>(rsi + 0x730);
    // 0x6626096  movupd [rsi+0x728],xmm6
    _mm_storeu_pd(reinterpret_cast<double*>(rsi + 0x728), xmm6);
    // 0x662609e  mov [rbp+0x19C0],rax
    frame(kFrame_66232b0_c01_slot19C0) = rax;
    // 0x66260a5  mov [rbp+0x1930],rax
    frame(kFrame_66232b0_c01_slot1930) = rax;
    // 0x66260ac  mov [rbp+0x1938],rdi
    frame(kFrame_66232b0_c01_slot1938) = rdi;
    // 0x66260b3  mov [rbp+0x1940],r13
    frame(kFrame_66232b0_c01_slot1940) = r13;

    // 0x66260ba..0x6626132  queue pair 0x958/0xA30
    // 0x66260ba  mov rsi,[rbx+0x18]
    rsi = *reinterpret_cast<uintptr_t*>(rbx + 0x18);
    // 0x66260be  lea rcx,[rsi+0x958]
    rcx = rsi + 0x958;
    // 0x66260c5  mov [rbp+0x170],rcx
    frame(kFrame_66232b0_c01_slot170) = rcx;
    // 0x66260cc  lea rdx,[rsi+0xA30]
    rdx = rsi + 0xA30;
    // 0x66260d3  lea r8,[rbp+0x170]
    r8 = rbp + kFrame_66232b0_c01_slot170;
    // 0x66260da  call 0x67591E0
    sub_67591e0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x66260df  nop
    // 0x66260e0  mov [rbp+0x19A8],rdi
    frame(kFrame_66232b0_c01_slot19A8) = rdi;
    // 0x66260e7  mov rax,[rsi+0x980]
    rax = *reinterpret_cast<uintptr_t*>(rsi + 0x980);
    // 0x66260ee  mov qword ptr [rsi+0x980],0
    *reinterpret_cast<uintptr_t*>(rsi + 0x980) = 0;
    // 0x66260f9  mov rdx,[rsi+0x970]
    rdx = *reinterpret_cast<uintptr_t*>(rsi + 0x970);
    // 0x6626100  mov rcx,[rsi+0x978]
    rcx = *reinterpret_cast<uintptr_t*>(rsi + 0x978);
    // 0x6626107  movupd [rsi+0x970],xmm6
    _mm_storeu_pd(reinterpret_cast<double*>(rsi + 0x970), xmm6);
    // 0x662610f  mov [rbp+0x1990],rdx
    frame(kFrame_66232b0_c01_slot1990) = rdx;
    // 0x6626116  mov [rbp+0x1760],rdx
    frame(kFrame_66232b0_c01_slot1760) = rdx;
    // 0x662611d  mov [rbp+0x19A0],rcx
    frame(kFrame_66232b0_c01_slot19A0) = rcx;
    // 0x6626124  mov [rbp+0x1768],rcx
    frame(kFrame_66232b0_c01_slot1768) = rcx;
    // 0x662612b  mov [rbp+0x19B8],rax
    frame(kFrame_66232b0_c01_slot19B8) = rax;
    // 0x6626132  mov [rbp+0x1770],rax
    frame(kFrame_66232b0_c01_slot1770) = rax;

    // 0x6626139..0x66261aa  queue pair 0xE60/0xF38
    // 0x6626139  mov rsi,[rbx+0x18]
    rsi = *reinterpret_cast<uintptr_t*>(rbx + 0x18);
    // 0x662613d  lea rcx,[rsi+0xE60]
    rcx = rsi + 0xE60;
    // 0x6626144  mov [rbp+0x170],rcx
    frame(kFrame_66232b0_c01_slot170) = rcx;
    // 0x662614b  lea rdx,[rsi+0xF38]
    rdx = rsi + 0xF38;
    // 0x6626152  lea r8,[rbp+0x170]
    r8 = rbp + kFrame_66232b0_c01_slot170;
    // 0x6626159  call 0x67591E0
    sub_67591e0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x662615e  nop
    // 0x662615f  mov rax,[rsi+0xE88]
    rax = *reinterpret_cast<uintptr_t*>(rsi + 0xE88);
    // 0x6626166  mov qword ptr [rsi+0xE88],0
    *reinterpret_cast<uintptr_t*>(rsi + 0xE88) = 0;
    // 0x6626171  mov rdx,[rsi+0xE78]
    rdx = *reinterpret_cast<uintptr_t*>(rsi + 0xE78);
    // 0x6626178  mov rcx,[rsi+0xE80]
    rcx = *reinterpret_cast<uintptr_t*>(rsi + 0xE80);
    // 0x662617f  movupd [rsi+0xE78],xmm6
    _mm_storeu_pd(reinterpret_cast<double*>(rsi + 0xE78), xmm6);
    // 0x6626187  mov [rbp+0x1928],rdx
    frame(kFrame_66232b0_c01_slot1928) = rdx;
    // 0x662618e  mov [rbp+0x1680],rdx
    frame(kFrame_66232b0_c01_slot1680) = rdx;
    // 0x6626195  mov [rbp+0x1978],rcx
    frame(kFrame_66232b0_c01_slot1978) = rcx;
    // 0x662619c  mov [rbp+0x1688],rcx
    frame(kFrame_66232b0_c01_slot1688) = rcx;
    // 0x66261a3  mov [rbp+0x1980],rax
    frame(kFrame_66232b0_c01_slot1980) = rax;
    // 0x66261aa  mov [rbp+0x1690],rax
    frame(kFrame_66232b0_c01_slot1690) = rax;

    // 0x66261b1..0x6626229  queue pair 0xBE8/0xCC0
    // 0x66261b1  mov rdi,[rbx+0x18]
    rdi = *reinterpret_cast<uintptr_t*>(rbx + 0x18);
    // 0x66261b5  lea rcx,[rdi+0xBE8]
    rcx = rdi + 0xBE8;
    // 0x66261bc  mov [rbp+0x170],rcx
    frame(kFrame_66232b0_c01_slot170) = rcx;
    // 0x66261c3  lea rdx,[rdi+0xCC0]
    rdx = rdi + 0xCC0;
    // 0x66261ca  lea r8,[rbp+0x170]
    r8 = rbp + kFrame_66232b0_c01_slot170;
    // 0x66261d1  call 0x67591E0
    sub_67591e0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x66261d6  nop
    // 0x66261d7  mov [rbp+0x1748],r13
    frame(kFrame_66232b0_c01_slot1748) = r13;
    // 0x66261de  mov [rbp+0x1848],r12
    frame(kFrame_66232b0_c01_slot1848) = r12;
    // 0x66261e5  mov [rbp+0x1840],r15
    frame(kFrame_66232b0_c01_slot1840) = r15;
    // 0x66261ec  mov [rbp+0x1838],r14
    frame(kFrame_66232b0_c01_slot1838) = r14;
    // 0x66261f3  mov rax,[rdi+0xC10]
    rax = *reinterpret_cast<uintptr_t*>(rdi + 0xC10);
    // 0x66261fa  mov qword ptr [rdi+0xC10],0
    *reinterpret_cast<uintptr_t*>(rdi + 0xC10) = 0;
    // 0x6626205  mov rsi,[rdi+0xC00]
    rsi = *reinterpret_cast<uintptr_t*>(rdi + 0xC00);
    // 0x662620c  mov r15,[rdi+0xC08]
    r15 = *reinterpret_cast<uintptr_t*>(rdi + 0xC08);
    // 0x6626213  movupd [rdi+0xC00],xmm6
    _mm_storeu_pd(reinterpret_cast<double*>(rdi + 0xC00), xmm6);
    // 0x662621b  mov [rbp+0x16A0],rsi
    frame(kFrame_66232b0_c01_slot16A0) = rsi;
    // 0x6626222  mov [rbp+0x16A8],r15
    frame(kFrame_66232b0_c01_slot16A8) = r15;
    // 0x6626229  mov [rbp+0x1750],rax
    frame(kFrame_66232b0_c01_slot1750) = rax;
    // 0x6626230  mov [rbp+0x16B0],rax
    frame(kFrame_66232b0_c01_slot16B0) = rax;

    // 0x6626237..0x662629b  queue pair 0x1308/0x13E0
    // 0x6626237  mov r12,[rbx+0x18]
    r12 = *reinterpret_cast<uintptr_t*>(rbx + 0x18);
    // 0x662623b  lea rcx,[r12+0x1308]
    rcx = r12 + 0x1308;
    // 0x6626243  mov [rbp+0x170],rcx
    frame(kFrame_66232b0_c01_slot170) = rcx;
    // 0x662624a  lea rdx,[r12+0x13E0]
    rdx = r12 + 0x13E0;
    // 0x6626252  lea r8,[rbp+0x170]
    r8 = rbp + kFrame_66232b0_c01_slot170;
    // 0x6626259  call 0x67591E0
    sub_67591e0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0x662625e  nop
    // 0x662625f  mov rdi,[r12+0x1330]
    rdi = *reinterpret_cast<uintptr_t*>(r12 + 0x1330);
    // 0x6626267  mov qword ptr [r12+0x1330],0
    *reinterpret_cast<uintptr_t*>(r12 + 0x1330) = 0;
    // 0x6626273  mov r14,[r12+0x1320]
    r14 = *reinterpret_cast<uintptr_t*>(r12 + 0x1320);
    // 0x662627b  mov r13,[r12+0x1328]
    r13 = *reinterpret_cast<uintptr_t*>(r12 + 0x1328);
    // 0x6626283  movupd [r12+0x1320],xmm6
    _mm_storeu_pd(reinterpret_cast<double*>(r12 + 0x1320), xmm6);
    // 0x662628d  mov [rbp+0x16C0],r14
    frame(kFrame_66232b0_c01_slot16C0) = r14;
    // 0x6626294  mov [rbp+0x16C8],r13
    frame(kFrame_66232b0_c01_slot16C8) = r13;
    // 0x662629b  mov [rbp+0x16D0],rdi
    frame(kFrame_66232b0_c01_slot16D0) = rdi;
    // 0x66262a2  mov [rbp+0x19C8],rbx
    frame(kFrame_66232b0_c01_slot19C8) = rbx;
    // 0x66262a9  mov r12,[rbx+0x18]
    r12 = *reinterpret_cast<uintptr_t*>(rbx + 0x18);
    // 0x66262ad  lea rcx,[r12+0x10C0]
    rcx = r12 + 0x10C0;

    return kNext_66232b0_c01_end;
}

} // namespace framebuilder
} // namespace native


// LIFT 0x66232b0 size 0xb3d0 1.26.62.01 BgfxFrameBuilder::endFrame
// CHUNK 0x66262b0..0x6627ab0
// Chunk 3/10 of BgfxFrameBuilder::endFrame: deferred-transaction setup (8 txn kinds).
// Register map at entry: rbp = frame base (rsp = rbp-0x80), callee-saved {rbx,rsi,rdi,r12,r13,r14,r15} preserved,
//   xmm6-xmm9 saved at [rbp+0x19E0..0x1A10], r12 = context pointer.
#include "client/features/render/native/framebuilder/sub_66232b0_c02.h"

#if 0
// Verbatim call and boundary quotes of the chunk (copied from rdis).
// First and last instruction of the chunk range:
0x66262b0  and al,0xC0
0x6627aab  nop [rax+rax]
// Call sites:
0x66262cb  call 0x67591E0
0x6626536  call 0x12893D0
0x6626578  call qword ptr [0xF99FFA0]
0x66265bc  call qword ptr [0xF99FFA0]
0x6626609  call 0xE935700
0x662661d  call 0x12893D0
0x6626658  call qword ptr [0xF99FFA0]
0x662669c  call qword ptr [0xF99FFA0]
0x66266e9  call 0xE935700
0x66266fd  call 0x12893D0
0x6626738  call qword ptr [0xF99FFA0]
0x662676c  call qword ptr [0xF99FFA0]
0x66267ab  call 0xE935700
0x66267bf  call 0x12893D0
0x66267f8  call qword ptr [0xF99FFA0]
0x662682c  call qword ptr [0xF99FFA0]
0x662686b  call 0xE935700
0x6626938  call qword ptr [0xF99FFA0]
0x662695d  call qword ptr [0xF99FFA0]
0x662699d  call 0x42A4C0
0x66269ba  call qword ptr [0xF99FFA0]
0x66269e6  call qword ptr [0xF99FFA0]
0x6626a00  call qword ptr [0xF99FFA0]
0x6626a3d  call qword ptr [0xF99FFA0]
0x6626a59  call qword ptr [0xF99FFA0]
0x6626b72  call 0xE935700
0x6626b86  call 0x12893D0
0x6626bc8  call qword ptr [0xF99FFA0]
0x6626c0c  call qword ptr [0xF99FFA0]
0x6626c59  call 0xE935700
0x6626c6d  call 0x12893D0
0x6626ca8  call qword ptr [0xF99FFA0]
0x6626cec  call qword ptr [0xF99FFA0]
0x6626d39  call 0xE935700
0x6626e08  call qword ptr [0xF99FFA0]
0x6626e2d  call qword ptr [0xF99FFA0]
0x6626e6d  call 0x42A4C0
0x6626e8a  call qword ptr [0xF99FFA0]
0x6626eb6  call qword ptr [0xF99FFA0]
0x6626ed0  call qword ptr [0xF99FFA0]
0x6626f0d  call qword ptr [0xF99FFA0]
0x6626f29  call qword ptr [0xF99FFA0]
0x6626f98  call qword ptr [0xF99FFA0]
0x6626fcc  call qword ptr [0xF99FFA0]
0x662700c  call qword ptr [0xF99FFA0]
0x6627042  call 0xE935700
0x6627107  call qword ptr [0xF99FFA0]
0x662712a  call qword ptr [0xF99FFA0]
0x662716a  call 0x42A4C0
0x6627187  call qword ptr [0xF99FFA0]
0x66271b3  call qword ptr [0xF99FFA0]
0x66271cd  call qword ptr [0xF99FFA0]
0x662721d  call qword ptr [0xF99FFA0]
0x6627239  call qword ptr [0xF99FFA0]
0x66272a8  call qword ptr [0xF99FFA0]
0x66272dc  call qword ptr [0xF99FFA0]
0x6627352  call 0xE935700
0x662739d  call qword ptr [0xF99FFA0]
0x66273b9  call qword ptr [0xF99FFA0]
0x66273fa  call 0xE935700
0x662743d  call qword ptr [0xF99FFA0]
0x6627459  call qword ptr [0xF99FFA0]
0x662749a  call 0xE935700
0x66274dd  call qword ptr [0xF99FFA0]
0x66274f9  call qword ptr [0xF99FFA0]
0x662753a  call 0xE935700
0x662757d  call qword ptr [0xF99FFA0]
0x6627599  call qword ptr [0xF99FFA0]
0x66275da  call 0xE935700
0x662761d  call qword ptr [0xF99FFA0]
0x6627639  call qword ptr [0xF99FFA0]
0x662767a  call 0xE935700
0x66276bd  call qword ptr [0xF99FFA0]
0x66276d9  call qword ptr [0xF99FFA0]
0x662771a  call 0xE935700
0x662775d  call qword ptr [0xF99FFA0]
0x6627779  call qword ptr [0xF99FFA0]
0x66277ba  call 0xE935700
0x66277fd  call qword ptr [0xF99FFA0]
0x6627819  call qword ptr [0xF99FFA0]
0x662785a  call 0xE935700
0x662789d  call qword ptr [0xF99FFA0]
0x66278b9  call qword ptr [0xF99FFA0]
0x66278fa  call 0xE935700
0x6627912  call 0x67594C0
0x662794f  call qword ptr [0xF99FFA0]
0x6627971  call 0x67594C0
0x66279af  call qword ptr [0xF99FFA0]
0x66279d1  call 0x6759EA0
0x6627a0f  call qword ptr [0xF99FFA0]
0x6627a31  call 0x67BF2C0
0x6627a6f  call qword ptr [0xF99FFA0]
0x6627a91  call 0x6759EA0
#endif

namespace native {
namespace framebuilder {

static inline uintptr_t sub_66232b0_c02_step(ChunkState_66232b0_c02& s) {
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rsi = s.rsi;
    uintptr_t rdi = s.rdi;
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = 0;
    uintptr_t rcx = 0;
    uintptr_t rdx = 0;
    uintptr_t r8 = 0;
    uintptr_t r9 = 0;
    uintptr_t r10 = 0;
    uintptr_t r11 = 0;
    uint32_t eax = 0;
    uint32_t r9d = 0;
    __m128i xmm6 = _mm_setzero_si128(); // zero vector
    __m128d xmm0 = _mm_setzero_pd();
    float xmm0_ss = 0.0f;

    auto mem = [](uintptr_t p) -> uintptr_t& {
        return *reinterpret_cast<uintptr_t*>(p);
    };
    auto mem32 = [](uintptr_t p) -> uint32_t& {
        return *reinterpret_cast<uint32_t*>(p);
    };
    auto mem8 = [](uintptr_t p) -> uint8_t& {
        return *reinterpret_cast<uint8_t*>(p);
    };
    auto frame = [rbp](uintptr_t off) -> uintptr_t& {
        return *reinterpret_cast<uintptr_t*>(rbp + off);
    };
    auto frame_dword = [rbp](uintptr_t off) -> uint32_t& {
        return *reinterpret_cast<uint32_t*>(rbp + off);
    };
    auto frame_float = [rbp](uintptr_t off) -> float& {
        return *reinterpret_cast<float*>(rbp + off);
    };
    auto frame_byte = [rbp](uintptr_t off) -> uint8_t& {
        return *reinterpret_cast<uint8_t*>(rbp + off);
    };
    auto zero16 = [&xmm6](uintptr_t p) {
        _mm_storeu_si128(reinterpret_cast<__m128i*>(p), xmm6);
    };

    // ---------------------------------------------------------------- entry: 0x66262b0..0x6626316
    // 0x66262b0  and al,0xC0
    // 0x66262b2  adc [rax],al
    // 0x66262b4  add [rax-0x77],cl
    // 0x66262b7  lea esi,[rax+1]
    // 0x66262ba  add [rax],al
    // 0x66262bc  lea rdx,[r12+0x1198]
    // 0x66262c4  lea r8,[rbp+0x170]
    // 0x66262cb  call 0x67591E0
    rdx = r12 + 0x1198;
    r8 = rbp + kScratch170;
    sub_67591e0(reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)); // 0x66262cb  call 0x67591E0
    // 0x66262d0  nop
    // 0x66262d1  mov rax,[r12+0x10E8]
    // 0x66262d9  mov qword ptr [r12+0x10E8],0
    rax = mem(r12 + 0x10E8);
    mem(r12 + 0x10E8) = 0;
    // 0x66262e5  xorpd xmm0,xmm0
    // 0x66262e9  movapd [rbp+0x1590],xmm0
    xmm0 = _mm_setzero_pd();
    _mm_store_pd(reinterpret_cast<double*>(rbp + 0x1590), xmm0);
    // 0x66262f1  mov qword ptr [rbp+0x15A0],0
    frame(0x15A0) = 0;
    // 0x66262fc  movups xmm1,[r12+0x10D8]
    // 0x6626305  movupd [r12+0x10D8],xmm0
    // 0x662630f  movaps [rbp+0x11D0],xmm1
    // 0x6626316  mov [rbp+0x11E0],rax
    __m128i xmm1 = _mm_loadu_si128(reinterpret_cast<__m128i*>(r12 + 0x10D8));
    _mm_storeu_pd(reinterpret_cast<double*>(r12 + 0x10D8), xmm0);
    _mm_store_si128(reinterpret_cast<__m128i*>(rbp + 0x11D0), xmm1);
    frame(0x11E0) = rax;

    // ---------------------------------------------------------------- initialize 8 txn containers: 0x662631d..0x66264ae
    // 0x662631d  lea rax,[0xF54E8CD]  ; "Deferred Acceleration Structure Transactions"
    // 0x6626324  mov [rbp+0x11E8],rax
    frame(kTxn0_name) = kStr_AccelStruct;
    // 0x662632b  mov [rbp+0x1420],r14
    // 0x6626332  mov [rbp+0x1428],r13
    // 0x6626339  mov [rbp+0x1430],rdi
    frame(kTxn1_begin) = r14;
    frame(kTxn1_end) = r13;
    frame(kTxn1_cap) = rdi;
    // 0x6626340  lea rax,[0xF54E8FA]  ; "Deferred Dragon Image Transactions"
    // 0x6626347  mov [rbp+0x1438],rax
    frame(kTxn1_name) = kStr_DragonImage;
    // 0x662634e  mov [rbp+0x15B0],rsi
    // 0x6626355  mov [rbp+0x15B8],r15
    // 0x662635c  mov rax,[rbp+0x1750]
    // 0x6626363  mov [rbp+0x15C0],rax
    frame(kTxn2_begin) = rsi;
    frame(kTxn2_end) = r15;
    rax = frame(0x1750);
    frame(kTxn2_cap) = rax;
    // 0x662636a  lea rax,[0xF54E864]  ; "Deferred Dragon Material Transactions"
    // 0x6626371  mov [rbp+0x15C8],rax
    frame(kTxn2_name) = kStr_DragonMat;
    // 0x6626378  mov rax,[rbp+0x1928]
    // 0x662637f  mov [rbp+0x17A0],rax
    // 0x6626386  mov rax,[rbp+0x1978]
    // 0x662638d  mov [rbp+0x17A8],rax
    // 0x6626394  mov rax,[rbp+0x1980]
    // 0x662639b  mov [rbp+0x17B0],rax
    frame(kTxn3_begin) = frame(0x1928);
    frame(kTxn3_end) = frame(0x1978);
    frame(kTxn3_cap) = frame(0x1980);
    // 0x66263a2  lea rax,[0xF54E88A]  ; "Deferred Dragon Texture Transactions"
    // 0x66263a9  mov [rbp+0x17B8],rax
    frame(kTxn3_name) = kStr_DragonTex;
    // 0x66263b0  mov rax,[rbp+0x1990]
    // 0x66263b7  mov [rbp+0x1880],rax
    // 0x66263be  mov rax,[rbp+0x19A0]
    // 0x66263c5  mov [rbp+0x1888],rax
    // 0x66263cc  mov rax,[rbp+0x19B8]
    // 0x66263d3  mov [rbp+0x1890],rax
    frame(kTxn4_begin) = frame(0x1990);
    frame(kTxn4_end) = frame(0x19A0);
    frame(kTxn4_cap) = frame(0x19B8);
    // 0x66263da  lea rax,[0xF54E81D]  ; "Deferred Dragon IndexBuffer Transactions"
    // 0x66263e1  mov [rbp+0x1898],rax
    frame(kTxn4_name) = kStr_DragonIB;
    // 0x66263e8  mov rax,[rbp+0x19C0]
    // 0x66263ef  mov [rbp+0x1850],rax
    // 0x66263f6  mov rax,[rbp+0x19A8]
    // 0x66263fd  mov [rbp+0x1858],rax
    // 0x6626404  mov rax,[rbp+0x1748]
    // 0x662640b  mov [rbp+0x1860],rax
    frame(kTxn5_begin) = frame(0x19C0);
    frame(kTxn5_end) = frame(0x19A8);
    frame(kTxn5_cap) = frame(0x1748);
    // 0x6626412  lea rax,[0xF54E7F4]  ; "Deferred Dragon VertexBuffer Transactions"
    // 0x6626419  mov [rbp+0x1868],rax
    frame(kTxn5_name) = kStr_DragonVB;
    // 0x6626420  mov rax,[rbp+0x1848]
    // 0x6626427  mov [rbp+0x1800],rax
    // 0x662642e  mov rax,[rbp+0x1840]
    // 0x6626435  mov [rbp+0x1808],rax
    frame(kTxn6_begin) = frame(0x1848);
    frame(kTxn6_end) = frame(0x1840);
    // 0x662643c  movapd [rbp+0x16C0],xmm0
    // 0x6626444  mov qword ptr [rbp+0x16D0],0
    _mm_store_pd(reinterpret_cast<double*>(rbp + 0x16C0), xmm0);
    frame(0x16D0) = 0;
    // 0x662644f  movapd [rbp+0x16A0],xmm0
    // 0x6626457  mov qword ptr [rbp+0x16B0],0
    _mm_store_pd(reinterpret_cast<double*>(rbp + 0x16A0), xmm0);
    frame(0x16B0) = 0;
    // 0x6626462  movapd [rbp+0x1680],xmm0
    // 0x662646a  mov qword ptr [rbp+0x1690],0
    _mm_store_pd(reinterpret_cast<double*>(rbp + 0x1680), xmm0);
    frame(0x1690) = 0;
    // 0x6626475  movapd [rbp+0x1760],xmm0
    // 0x662647d  mov qword ptr [rbp+0x1770],0
    _mm_store_pd(reinterpret_cast<double*>(rbp + 0x1760), xmm0);
    frame(0x1770) = 0;
    // 0x6626488  movapd [rbp+0x1930],xmm0
    // 0x6626490  mov qword ptr [rbp+0x1940],0
    _mm_store_pd(reinterpret_cast<double*>(rbp + 0x1930), xmm0);
    frame(0x1940) = 0;
    // 0x662649b  movapd [rbp+0x1780],xmm0
    // 0x66264a3  mov qword ptr [rbp+0x1790],0
    _mm_store_pd(reinterpret_cast<double*>(rbp + 0x1780), xmm0);
    frame(0x1790) = 0;
    // 0x66264ae  mov rax,[rbp+0x1838]
    // 0x66264b5  mov [rbp+0x1810],rax
    // 0x66264bc  lea rax,[0xF54E7CA]  ; "Deferred Texture Transactions"
    // 0x66264c3  mov [rbp+0x1818],rax
    frame(kTxn6_cap) = frame(0x1838);
    frame(kTxn6_name) = kStr_Texture;

    // ---------------------------------------------------------------- arg2 handling and first container setup: 0x66264ca..0x6626535
    // 0x66264ca  mov rcx,[rbp+0x1998]
    // 0x66264d1  mov rax,[rcx+0x10]
    // 0x66264d5  movups xmm1,[rcx]
    // 0x66264d8  movaps [rbp+0x1710],xmm1
    // 0x66264df  mov [rbp+0x1720],rax
    rcx = frame(0x1998);
    rax = mem(rcx + 0x10);
    __m128i xmm1_arg2 = _mm_loadu_si128(reinterpret_cast<__m128i*>(rcx));
    _mm_store_si128(reinterpret_cast<__m128i*>(rbp + 0x1710), xmm1_arg2);
    frame(0x1720) = rax;
    // 0x66264e6  lea rax,[0xF54E8AF]  ; "Deferred Buffer Transactions"
    // 0x66264ed  mov [rbp+0x1728],rax
    frame(kTxn7_name) = kStr_Buffer;
    // 0x66264f4  mov rax,[rcx+0x28]
    // 0x66264f8  movupd xmm1,[rcx+0x18]
    // 0x66264fd  movupd [rcx+0x20],xmm0
    // 0x6626502  movupd [rcx],xmm0
    // 0x6626506  movupd [rcx+0x10],xmm0
    // 0x662650b  movapd [rbp+0x16E0],xmm1
    // 0x6626513  mov [rbp+0x16F0],rax
    rax = mem(rcx + 0x28);
    __m128d xmm1_pd = _mm_load_pd(reinterpret_cast<double*>(rcx + 0x18));
    _mm_store_pd(reinterpret_cast<double*>(rcx + 0x20), xmm0);
    _mm_store_pd(reinterpret_cast<double*>(rcx), xmm0);
    _mm_store_pd(reinterpret_cast<double*>(rcx + 0x10), xmm0);
    _mm_store_pd(reinterpret_cast<double*>(rbp + 0x16E0), xmm1_pd);
    frame(0x16F0) = rax;
    // 0x662651a  lea rax,[0xF54E847]  ; "Deferred Dragon ShaderBuffer Transactions"
    // 0x6626521  mov [rbp+0x16F8],rax
    frame(kTxn3_name) = kStr_DragonSB; // overwrite: was DragonTex, now ShaderBuffer
    // 0x6626528  lea rcx,[rbp+0x16E0]
    // 0x662652f  lea rdx,[rbp+0x170]
    // 0x6626536  call 0x12893D0
    rcx = rbp + 0x16E0;
    rdx = rbp + kScratch170;
    sub_12893d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x6626536  call 0x12893D0
    // 0x662653b  nop

    // ---------------------------------------------------------------- first container loop (txn0): 0x662653c..0x662660e
    // 0x662653c  mov rsi,[rbp+0x178]
    // 0x6626543  mov rdi,[rbp+0x180]
    // 0x662654a  cmp rsi,rdi
    // 0x662654d  jne short 0x6626569
    // 0x662654f  jmp 0x66265D2
    rsi = frame(0x178);
    rdi = frame(0x180);
    if (rsi == rdi) goto loc_66265D2;

loc_6626569:
    // 0x6626560  add rsi,8
    // 0x6626564  cmp rsi,rdi
    // 0x6626567  je short 0x6626581
    // 0x6626569  mov rcx,[rsi]
    // 0x662656c  test rcx,rcx
    // 0x662656f  je short 0x6626560
    // 0x6626571  mov rax,[rcx]
    // 0x6626574  mov rax,[rax+8]
    // 0x6626578  call qword ptr [0xF99FFA0]
    // 0x662657e  nop
    // 0x662657f  jmp short 0x6626560
    while (true) {
        rsi += 8;
        if (rsi == rdi) goto loc_6626581;
        rcx = mem(rsi);
        if (rcx == 0) continue;
        rax = mem(rcx);
        rax = mem(rax + 8);
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6626578  call qword ptr [0xF99FFA0]
    }

loc_6626581:
    // 0x6626581  mov rsi,[rbp+0x178]
    // 0x6626588  mov rdi,[rbp+0x180]
    // 0x662658f  cmp rsi,rdi
    // 0x6626592  jne short 0x66265A9
    // 0x6626594  jmp short 0x66265D2
    rsi = frame(0x178);
    rdi = frame(0x180);
    if (rsi == rdi) goto loc_66265D2;

loc_66265A9:
    // 0x66265A0  add rsi,8
    // 0x66265A4  cmp rsi,rdi
    // 0x66265A7  je short 0x66265C4
    // 0x66265A9  mov rcx,[rsi]
    // 0x66265AC  test rcx,rcx
    // 0x66265AF  je short 0x66265A0
    // 0x66265B1  mov rax,[rcx]
    // 0x66265B4  mov rax,[rax]
    // 0x66265B7  mov edx,1
    // 0x66265BC  call qword ptr [0xF99FFA0]
    // 0x66265C2  jmp short 0x66265A0
    while (true) {
        rsi += 8;
        if (rsi == rdi) goto loc_66265C4;
        rcx = mem(rsi);
        if (rcx == 0) continue;
        rax = mem(rcx);
        rax = mem(rax);
        rdx = 1;
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x66265BC  call qword ptr [0xF99FFA0]
    }

loc_66265C4:
    // 0x66265C4  mov rsi,[rbp+0x178]
    // 0x66265CB  mov [rbp+0x180],rsi
    rsi = frame(0x178);
    frame(0x180) = rsi;

loc_66265D2:
    // 0x66265D2  test rsi,rsi
    // 0x66265D5  je short 0x662660F
    // 0x66265D7  mov rdx,[rbp+0x188]
    // 0x66265DE  sub rdx,rsi
    // 0x66265E1  cmp rdx,0x1000
    // 0x66265E8  jb short 0x6626606
    // 0x66265EA  mov rax,[rsi-8]
    // 0x66265EE  add rsi,0xFFFFFFFFFFFFFFF8
    // 0x66265F2  sub rsi,rax
    // 0x66265F5  cmp rsi,0x20
    // 0x66265F9  jae 0x662DA3F
    // 0x66265FF  add rdx,0x27
    // 0x6626603  mov rsi,rax
    // 0x6626606  mov rcx,rsi
    // 0x6626609  call 0xE935700
    // 0x662660E  nop
    if (rsi != 0) {
        rdx = frame(0x188);
        rdx -= rsi;
        if (rdx >= 0x1000) {
            rax = mem(rsi - 8);
            rsi += 0xFFFFFFFFFFFFFFF8; // rsi - 8
            rsi -= rax;
            if (rsi >= 0x20) return 0x662DA3F;
            rdx += 0x27;
            rsi = rax;
        }
        rcx = rsi;
        sub_e935700(reinterpret_cast<void*>(rcx)); // 0x6626609  call 0xE935700
    }

loc_662660F:
    // 0x662660F  lea rcx,[rbp+0x1710]
    // 0x6626616  lea rdx,[rbp+0x170]
    // 0x662661D  call 0x12893D0
    // 0x6626622  nop
    rcx = rbp + 0x1710;
    rdx = rbp + kScratch170;
    sub_12893d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x662661D  call 0x12893D0

    // ---------------------------------------------------------------- second container loop (txn1): 0x6626623..0x66266EE
    // 0x6626623  mov rsi,[rbp+0x178]
    // 0x662662A  mov rdi,[rbp+0x180]
    // 0x6626631  cmp rsi,rdi
    // 0x6626634  jne short 0x6626649
    // 0x6626636  jmp short 0x66266B2
    rsi = frame(0x178);
    rdi = frame(0x180);
    if (rsi == rdi) goto loc_66266B2;

loc_6626649:
    // 0x6626640  add rsi,8
    // 0x6626644  cmp rsi,rdi
    // 0x6626647  je short 0x6626661
    // 0x6626649  mov rcx,[rsi]
    // 0x662664C  test rcx,rcx
    // 0x662664F  je short 0x6626640
    // 0x6626651  mov rax,[rcx]
    // 0x6626654  mov rax,[rax+8]
    // 0x6626658  call qword ptr [0xF99FFA0]
    // 0x662665E  nop
    // 0x662665F  jmp short 0x6626640
    while (true) {
        rsi += 8;
        if (rsi == rdi) goto loc_6626661;
        rcx = mem(rsi);
        if (rcx == 0) continue;
        rax = mem(rcx);
        rax = mem(rax + 8);
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6626658  call qword ptr [0xF99FFA0]
    }

loc_6626661:
    // 0x6626661  mov rsi,[rbp+0x178]
    // 0x6626668  mov rdi,[rbp+0x180]
    // 0x662666F  cmp rsi,rdi
    // 0x6626672  jne short 0x6626689
    // 0x6626674  jmp short 0x66266B2
    rsi = frame(0x178);
    rdi = frame(0x180);
    if (rsi == rdi) goto loc_66266B2;

loc_6626689:
    // 0x6626680  add rsi,8
    // 0x6626684  cmp rsi,rdi
    // 0x6626687  je short 0x66266A4
    // 0x6626689  mov rcx,[rsi]
    // 0x662668C  test rcx,rcx
    // 0x662668F  je short 0x6626680
    // 0x6626691  mov rax,[rcx]
    // 0x6626694  mov rax,[rax]
    // 0x6626697  mov edx,1
    // 0x662669C  call qword ptr [0xF99FFA0]
    // 0x66266A2  jmp short 0x6626680
    while (true) {
        rsi += 8;
        if (rsi == rdi) goto loc_66266A4;
        rcx = mem(rsi);
        if (rcx == 0) continue;
        rax = mem(rcx);
        rax = mem(rax);
        rdx = 1;
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x662669C  call qword ptr [0xF99FFA0]
    }

loc_66266A4:
    // 0x66266A4  mov rsi,[rbp+0x178]
    // 0x66266AB  mov [rbp+0x180],rsi
    rsi = frame(0x178);
    frame(0x180) = rsi;

loc_66266B2:
    // 0x66266B2  test rsi,rsi
    // 0x66266B5  je short 0x66266EF
    // 0x66266B7  mov rdx,[rbp+0x188]
    // 0x66266BE  sub rdx,rsi
    // 0x66266C1  cmp rdx,0x1000
    // 0x66266C8  jb short 0x66266E6
    // 0x66266CA  mov rax,[rsi-8]
    // 0x66266CE  add rsi,0xFFFFFFFFFFFFFFF8
    // 0x66266D2  sub rsi,rax
    // 0x66266D5  cmp rsi,0x20
    // 0x66266D9  jae 0x662DA3F
    // 0x66266DF  add rdx,0x27
    // 0x66266E3  mov rsi,rax
    // 0x66266E6  mov rcx,rsi
    // 0x66266E9  call 0xE935700
    // 0x66266EE  nop
    if (rsi != 0) {
        rdx = frame(0x188);
        rdx -= rsi;
        if (rdx >= 0x1000) {
            rax = mem(rsi - 8);
            rsi += 0xFFFFFFFFFFFFFFF8;
            rsi -= rax;
            if (rsi >= 0x20) return 0x662DA3F;
            rdx += 0x27;
            rsi = rax;
        }
        rcx = rsi;
        sub_e935700(reinterpret_cast<void*>(rcx)); // 0x66266E9  call 0xE935700
    }

loc_66266EF:
    // 0x66266EF  lea rcx,[rbp+0x1800]
    // 0x66266F6  lea rdx,[rbp+0x170]
    // 0x66266FD  call 0x12893D0
    // 0x6626702  nop
    rcx = rbp + 0x1800;
    rdx = rbp + kScratch170;
    sub_12893d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x66266FD  call 0x12893D0

    // ---------------------------------------------------------------- third container loop (txn2): 0x6626703..0x66267B0
    // 0x6626703  mov rsi,[rbp+0x178]
    // 0x662670A  mov rdi,[rbp+0x180]
    // 0x6626711  cmp rsi,rdi
    // 0x6626714  je short 0x6626774
    // 0x6626716  mov rbx,rsi
    // 0x6626719  jmp short 0x6626729
    rsi = frame(0x178);
    rdi = frame(0x180);
    if (rsi == rdi) goto loc_6626774;
    rbx = rsi;
    goto loc_6626729;

loc_6626729:
    // 0x6626720  add rbx,8
    // 0x6626724  cmp rbx,rdi
    // 0x6626727  je short 0x6626741
    // 0x6626729  mov rcx,[rbx]
    // 0x662672C  test rcx,rcx
    // 0x662672F  je short 0x6626720
    // 0x6626731  mov rax,[rcx]
    // 0x6626734  mov rax,[rax+8]
    // 0x6626738  call qword ptr [0xF99FFA0]
    // 0x662673E  nop
    // 0x662673F  jmp short 0x6626720
    while (true) {
        rbx += 8;
        if (rbx == rdi) goto loc_6626741;
        rcx = mem(rbx);
        if (rcx == 0) continue;
        rax = mem(rcx);
        rax = mem(rax + 8);
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6626738  call qword ptr [0xF99FFA0]
    }

loc_6626741:
    // 0x6626741  mov rbx,rsi
    // 0x6626744  jmp short 0x6626759
    rbx = rsi;
    goto loc_6626759;

loc_6626759:
    // 0x6626750  add rbx,8
    // 0x6626754  cmp rbx,rdi
    // 0x6626757  je short 0x6626774
    // 0x6626759  mov rcx,[rbx]
    // 0x662675C  test rcx,rcx
    // 0x662675F  je short 0x6626750
    // 0x6626761  mov rax,[rcx]
    // 0x6626764  mov rax,[rax]
    // 0x6626767  mov edx,1
    // 0x662676C  call qword ptr [0xF99FFA0]
    // 0x6626772  jmp short 0x6626750
    while (true) {
        rbx += 8;
        if (rbx == rdi) goto loc_6626774;
        rcx = mem(rbx);
        if (rcx == 0) continue;
        rax = mem(rcx);
        rax = mem(rax);
        rdx = 1;
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x662676C  call qword ptr [0xF99FFA0]
    }

loc_6626774:
    // 0x6626774  test rsi,rsi
    // 0x6626777  je short 0x66267B1
    // 0x6626779  mov rdx,[rbp+0x188]
    // 0x6626780  sub rdx,rsi
    // 0x6626783  cmp rdx,0x1000
    // 0x662678A  jb short 0x66267A8
    // 0x662678C  mov rax,[rsi-8]
    // 0x6626790  add rsi,0xFFFFFFFFFFFFFFF8
    // 0x6626794  sub rsi,rax
    // 0x6626797  cmp rsi,0x20
    // 0x662679B  jae 0x662DA3F
    // 0x66267A1  add rdx,0x27
    // 0x66267A5  mov rsi,rax
    // 0x66267A8  mov rcx,rsi
    // 0x66267AB  call 0xE935700
    // 0x66267B0  nop
    if (rsi != 0) {
        rdx = frame(0x188);
        rdx -= rsi;
        if (rdx >= 0x1000) {
            rax = mem(rsi - 8);
            rsi += 0xFFFFFFFFFFFFFFF8;
            rsi -= rax;
            if (rsi >= 0x20) return 0x662DA3F;
            rdx += 0x27;
            rsi = rax;
        }
        rcx = rsi;
        sub_e935700(reinterpret_cast<void*>(rcx)); // 0x66267AB  call 0xE935700
    }

loc_66267B1:
    // 0x66267B1  lea rcx,[rbp+0x1850]
    // 0x66267B8  lea rdx,[rbp+0x170]
    // 0x66267BF  call 0x12893D0
    // 0x66267C4  nop
    rcx = rbp + 0x1850;
    rdx = rbp + kScratch170;
    sub_12893d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x66267BF  call 0x12893D0

    // ---------------------------------------------------------------- fourth container loop (txn3): 0x66267C5..0x662686F
    // 0x66267C5  mov rsi,[rbp+0x178]
    // 0x66267CC  mov rdi,[rbp+0x180]
    // 0x66267D3  cmp rsi,rdi
    // 0x66267D6  je short 0x6626834
    // 0x66267D8  mov rbx,rsi
    // 0x66267DB  jmp short 0x66267E9
    rsi = frame(0x178);
    rdi = frame(0x180);
    if (rsi == rdi) goto loc_6626834;
    rbx = rsi;
    goto loc_66267E9;

loc_66267E9:
    // 0x66267E0  add rbx,8
    // 0x66267E4  cmp rbx,rdi
    // 0x66267E7  je short 0x6626801
    // 0x66267E9  mov rcx,[rbx]
    // 0x66267EC  test rcx,rcx
    // 0x66267EF  je short 0x66267E0
    // 0x66267F1  mov rax,[rcx]
    // 0x66267F4  mov rax,[rax+8]
    // 0x66267F8  call qword ptr [0xF99FFA0]
    // 0x66267FE  nop
    // 0x66267FF  jmp short 0x66267E0
    while (true) {
        rbx += 8;
        if (rbx == rdi) goto loc_6626801;
        rcx = mem(rbx);
        if (rcx == 0) continue;
        rax = mem(rcx);
        rax = mem(rax + 8);
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x66267F8  call qword ptr [0xF99FFA0]
    }

loc_6626801:
    // 0x6626801  mov rbx,rsi
    // 0x6626804  jmp short 0x6626819
    rbx = rsi;
    goto loc_6626819;

loc_6626819:
    // 0x6626810  add rbx,8
    // 0x6626814  cmp rbx,rdi
    // 0x6626817  je short 0x6626834
    // 0x6626819  mov rcx,[rbx]
    // 0x662681C  test rcx,rcx
    // 0x662681F  je short 0x6626810
    // 0x6626821  mov rax,[rcx]
    // 0x6626824  mov rax,[rax]
    // 0x6626827  mov edx,1
    // 0x662682C  call qword ptr [0xF99FFA0]
    // 0x6626832  jmp short 0x6626810
    while (true) {
        rbx += 8;
        if (rbx == rdi) goto loc_6626834;
        rcx = mem(rbx);
        if (rcx == 0) continue;
        rax = mem(rcx);
        rax = mem(rax);
        rdx = 1;
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x662682C  call qword ptr [0xF99FFA0]
    }

loc_6626834:
    // 0x6626834  test rsi,rsi
    // 0x6626837  je short 0x6626870
    // 0x6626839  mov rdx,[rbp+0x188]
    // 0x6626840  sub rdx,rsi
    // 0x6626843  cmp rdx,0x1000
    // 0x662684A  jb short 0x6626868
    // 0x662684C  mov rax,[rsi-8]
    // 0x6626850  add rsi,0xFFFFFFFFFFFFFFF8
    // 0x6626854  sub rsi,rax
    // 0x6626857  cmp rsi,0x20
    // 0x662685B  jae 0x662DA3F
    // 0x6626861  add rdx,0x27
    // 0x6626865  mov rsi,rax
    // 0x6626868  mov rcx,rsi
    // 0x662686B  call 0xE935700
    // 0x6626870  nop
    if (rsi != 0) {
        rdx = frame(0x188);
        rdx -= rsi;
        if (rdx >= 0x1000) {
            rax = mem(rsi - 8);
            rsi += 0xFFFFFFFFFFFFFFF8;
            rsi -= rax;
            if (rsi >= 0x20) return 0x662DA3F;
            rdx += 0x27;
            rsi = rax;
        }
        rcx = rsi;
        sub_e935700(reinterpret_cast<void*>(rcx)); // 0x662686B  call 0xE935700
    }

loc_6626870:
    // ---------------------------------------------------------------- fifth container loop (txn4): 0x6626870..0x66269C3
    // 0x6626870  xorpd xmm6,xmm6
    // 0x6626874  movapd [rbp+0x18E0],xmm6
    // 0x662687C  mov qword ptr [rbp+0x18F0],0
    xmm6 = _mm_setzero_si128();
    _mm_store_pd(reinterpret_cast<double*>(rbp + 0x18E0), _mm_setzero_pd());
    frame(0x18F0) = 0;
    // 0x6626887  mov r12,[rbp+0x1880]
    // 0x662688E  mov r13,[rbp+0x1888]
    // 0x6626895  xor r14d,r14d
    r12 = frame(0x1880);
    r13 = frame(0x1888);
    r14 = 0;
    // 0x6626898  lea rsi,[rbp+0x1988]
    // 0x662689F  lea rdi,[rbp+0x18E0]
    // 0x66268A6  jmp short 0x66268B4
    rsi = rbp + 0x1988;
    rdi = rbp + 0x18E0;

loc_66268B4:
    // 0x66268B0  add r12,0x18
    // 0x66268B4  cmp r12,r13
    // 0x66268B7  je 0x6626A0B
    r12 += 0x18;
    if (r12 == r13) goto loc_6626A0B;

    // 0x66268BD  movapd [rbp+0x170],xmm6
    // 0x66268C5  mov rcx,[r12+8]
    // 0x66268CA  test rcx,rcx
    // 0x66268CD  je short 0x66268B0
    zero16(rbp + kScratch170);
    rcx = mem(r12 + 8);
    if (rcx == 0) goto loc_66268B4;

    // 0x66268CF  mov eax,[rcx+8]
    // 0x66268D2  nop [rax+rax]
    // 0x66268E0  test eax,eax
    // 0x66268E2  je short 0x6626910
    eax = mem32(rcx + 8);
    if (eax == 0) goto loc_6626910;

    // 0x66268E4  lea edx,[rax+1]
    // 0x66268E7  lock cmpxchg [rcx+8],edx
    // 0x66268EC  jne short 0x66268E0
    rdx = eax + 1;
    while (!_InterlockedCompareExchange(reinterpret_cast<volatile long*>(rcx + 8), rdx, eax)) {
        eax = mem32(rcx + 8);
        if (eax == 0) goto loc_6626910;
        rdx = eax + 1;
    }

    // 0x66268EE  movupd xmm0,[r12]
    // 0x66268F4  mov rax,[r12]
    // 0x66268F8  movapd [rbp+0x170],xmm0
    // 0x6626900  test rax,rax
    // 0x6626903  jne short 0x6626920
    // 0x6626905  jmp 0x66269C3
    xmm0 = _mm_load_pd(reinterpret_cast<double*>(r12));
    rax = mem(r12);
    _mm_store_pd(reinterpret_cast<double*>(rbp + kScratch170), xmm0);
    if (rax == 0) goto loc_66269C3;

loc_6626910:
    // 0x6626910  mov rax,[rbp+0x170]
    // 0x6626917  test rax,rax
    // 0x662691A  je 0x66269C3
    rax = frame(kScratch170);
    if (rax == 0) goto loc_66269C3;
    // fall through to loc_6626920

loc_6626920:
    // 0x6626920  mov rcx,[r12+0x10]
    // 0x6626925  test rcx,rcx
    // 0x6626928  je 0x66269C0
    // 0x662692E  mov rax,[rcx]
    // 0x6626931  mov rax,[rax+8]
    // 0x6626935  mov rdx,rsi
    // 0x6626938  call qword ptr [0xF99FFA0]
    // 0x662693E  nop
    rcx = mem(r12 + 0x10);
    if (rcx == 0) goto loc_66269C0;
    rax = mem(rcx);
    rax = mem(rax + 8);
    rdx = rsi;
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x6626938  call qword ptr [0xF99FFA0]

    // 0x662693F  mov rcx,[r12+0x10]
    // 0x6626944  mov qword ptr [r12+0x10],0
    // 0x662694D  test rcx,rcx
    // 0x6626950  je short 0x6626963
    // 0x6626952  mov rax,[rcx]
    // 0x6626955  mov rax,[rax]
    // 0x6626958  mov edx,1
    // 0x662695D  call qword ptr [0xF99FFA0]
    // 0x6626963  mov rax,[rbp+0x1988]
    // 0x662696A  test rax,rax
    // 0x662696D  je short 0x66269C0
    rcx = mem(r12 + 0x10);
    mem(r12 + 0x10) = 0;
    if (rcx != 0) {
        rax = mem(rcx);
        rax = mem(rax);
        rdx = 1;
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x662695D  call qword ptr [0xF99FFA0]
    }
    rax = frame(0x1988);
    if (rax == 0) goto loc_66269C0;

    // 0x662696F  mov rdx,[rbp+0x18E8]
    // 0x6626976  cmp rdx,[rbp+0x18F0]
    // 0x662697D  je short 0x6626997
    // 0x662697F  mov qword ptr [rbp+0x1988],0
    // 0x662698A  mov [rdx],rax
    // 0x662698D  add qword ptr [rbp+0x18E8],8
    // 0x6626995  jmp short 0x66269A3
    rdx = frame(0x18E8);
    if (rdx != frame(0x18F0)) {
        frame(0x1988) = 0;
        mem(rdx) = rax;
        frame(0x18E8) += 8;
        goto loc_66269A3;
    }

    // 0x6626997  mov rcx,rdi
    // 0x662699A  mov r8,rsi
    // 0x662699D  call 0x42A4C0
    // 0x66269A2  nop
    rcx = rdi;
    r8 = rsi;
    boundary_42a4c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)); // 0x662699D  call 0x42A4C0

loc_66269A3:
    // 0x66269A3  mov rcx,[rbp+0x1988]
    // 0x66269AA  test rcx,rcx
    // 0x66269AD  je short 0x66269C0
    // 0x66269AF  mov rax,[rcx]
    // 0x66269B2  mov rax,[rax]
    // 0x66269B5  mov edx,1
    // 0x66269BA  call qword ptr [0xF99FFA0]
    // 0x66269C0  inc r14
    // 0x66269C3  mov rbx,[rbp+0x178]
    rcx = frame(0x1988);
    if (rcx != 0) {
        rax = mem(rcx);
        rax = mem(rax);
        rdx = 1;
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x66269BA  call qword ptr [0xF99FFA0]
    }

loc_66269C0:
    // 0x66269C0  inc r14
    r14++;

loc_66269C3:
    // 0x66269C3  mov rbx,[rbp+0x178]
    rbx = frame(0x178);

    // 0x66269CA  test rbx,rbx
    // 0x66269CD  je 0x66268B0
    // 0x66269D3  lock dec dword ptr [rbx+8]
    // 0x66269D7  jne 0x66268B0
    // 0x66269DD  mov rax,[rbx]
    // 0x66269E0  mov rax,[rax]
    // 0x66269E3  mov rcx,rbx
    // 0x66269E6  call qword ptr [0xF99FFA0]
    // 0x66269EC  lock dec dword ptr [rbx+0xC]
    // 0x66269F0  jne 0x66268B0
    // 0x66269F6  mov rax,[rbx]
    // 0x66269F9  mov rax,[rax+8]
    // 0x66269FD  mov rcx,rbx
    // 0x6626A00  call qword ptr [0xF99FFA0]
    // 0x6626A06  jmp 0x66268B0
    if (rbx != 0) {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 8)) == 0) {
            rax = mem(rbx);
            rax = mem(rax);
            rcx = rbx;
            reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x66269E6  call qword ptr [0xF99FFA0]
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 0xC)) == 0) {
                rax = mem(rbx);
                rax = mem(rax + 8);
                rcx = rbx;
                reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6626A00  call qword ptr [0xF99FFA0]
            }
        }
    }
    goto loc_66268B4;

loc_6626A0B:
    // ---------------------------------------------------------------- sixth container loop (txn5): 0x6626A0B..0x6626B77
    // 0x6626A0B  mov rsi,[rbp+0x1880]
    // 0x6626A12  mov rdi,[rbp+0x1888]
    // 0x6626A19  cmp rsi,rdi
    // 0x6626A1C  jne short 0x6626A29
    // 0x6626A1E  jmp short 0x6626A6F
    rsi = frame(0x1880);
    rdi = frame(0x1888);
    if (rsi == rdi) goto loc_6626A6F;

loc_6626A29:
    // 0x6626A20  add rsi,0x18
    // 0x6626A24  cmp rsi,rdi
    // 0x6626A27  je short 0x6626A61
    // 0x6626A29  mov rcx,[rsi+0x10]
    // 0x6626A2D  test rcx,rcx
    // 0x6626A30  je short 0x6626A43
    // 0x6626A32  mov rax,[rcx]
    // 0x6626A35  mov rax,[rax]
    // 0x6626A38  mov edx,1
    // 0x6626A3D  call qword ptr [0xF99FFA0]
    // 0x6626A43  mov rcx,[rsi+8]
    // 0x6626A47  test rcx,rcx
    // 0x6626A4A  je short 0x6626A20
    // 0x6626A4C  lock dec dword ptr [rcx+0xC]
    // 0x6626A50  jne short 0x6626A20
    // 0x6626A52  mov rax,[rcx]
    // 0x6626A55  mov rax,[rax+8]
    // 0x6626A59  call qword ptr [0xF99FFA0]
    // 0x6626A5F  jmp short 0x6626A20
    while (true) {
        rsi += 0x18;
        if (rsi == rdi) goto loc_6626A61;
        rcx = mem(rsi + 0x10);
        if (rcx != 0) {
            rax = mem(rcx);
            rax = mem(rax);
            rdx = 1;
            reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x6626A3D  call qword ptr [0xF99FFA0]
        }
        rcx = mem(rsi + 8);
        if (rcx != 0) {
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcx + 0xC)) == 0) {
                rax = mem(rcx);
                rax = mem(rax + 8);
                reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6626A59  call qword ptr [0xF99FFA0]
            }
        }
    }

loc_6626A61:
    // 0x6626A61  mov rax,[rbp+0x1880]
    // 0x6626A68  mov [rbp+0x1888],rax
    rax = frame(0x1880);
    frame(0x1888) = rax;

loc_6626A6F:
    // 0x6626A6F  mov [rbp+0x170],r14
    // 0x6626A76  mov rsi,[rbp+0x18F0]
    // 0x6626A7D  mov rdi,[rbp+0x18E0]
    // 0x6626A84  mov rbx,[rbp+0x18E8]
    // 0x6626A8B  mov [rbp+0x178],rdi
    // 0x6626A92  mov [rbp+0x180],rbx
    // 0x6626A99  mov [rbp+0x188],rsi
    frame(kScratch170) = r14;
    rsi = frame(0x18F0);
    rdi = frame(0x18E0);
    rbx = frame(0x18E8);
    frame(0x178) = rdi;
    frame(0x180) = rbx;
    frame(0x188) = rsi;

    // 0x6626AA0  cmp rdi,rbx
    // 0x6626AA3  je short 0x6626B07
    // 0x6626AA5  mov r14,rdi
    // 0x6626AA8  jmp short 0x6626AB9
    if (rdi == rbx) goto loc_6626B07;
    r14 = rdi;
    goto loc_6626AB9;

loc_6626AB9:
    // 0x6626AB0  add r14,8
    // 0x6626AB4  cmp r14,rbx
    // 0x6626AB7  je short 0x6626AD1
    // 0x6626AB9  mov rcx,[r14]
    // 0x6626ABC  test rcx,rcx
    // 0x6626ABF  je short 0x6626AB0
    // 0x6626AC1  mov rax,[rcx]
    // 0x6626AC4  mov rax,[rax+8]
    // 0x6626AC8  call qword ptr [0xF99FFA0]
    // 0x6626ACE  nop
    // 0x6626ACF  jmp short 0x6626AB0
    while (true) {
        r14 += 8;
        if (r14 == rbx) goto loc_6626AD1;
        rcx = mem(r14);
        if (rcx == 0) continue;
        rax = mem(rcx);
        rax = mem(rax + 8);
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6626AC8  call qword ptr [0xF99FFA0]
    }

loc_6626AD1:
    // 0x6626AD1  mov r14,rdi
    // 0x6626AD4  jmp short 0x6626AE9
    r14 = rdi;
    goto loc_6626AE9;

loc_6626AE9:
    // 0x6626AE0  add r14,8
    // 0x6626AE4  cmp r14,rbx
    // 0x6626AE7  je short 0x6626B04
    // 0x6626AE9  mov rcx,[r14]
    // 0x6626AEC  test rcx,rcx
    // 0x6626AEF  je short 0x6626AE0
    // 0x6626AF1  mov rax,[rcx]
    // 0x6626AF4  mov rax,[rax]
    // 0x6626AF7  mov edx,1
    // 0x6626AFC  call qword ptr [0xF99FFA0]
    // 0x6626B02  jmp short 0x6626AE0
    while (true) {
        r14 += 8;
        if (r14 == rbx) goto loc_6626B04;
        rcx = mem(r14);
        if (rcx == 0) continue;
        rax = mem(rcx);
        rax = mem(rax);
        rdx = 1;
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x6626AFC  call qword ptr [0xF99FFA0]
    }

loc_6626B04:
    // 0x6626B04  mov rbx,rdi
    rbx = rdi;

loc_6626B07:
    // 0x6626B07  test rdi,rdi
    // 0x6626B0A  je short 0x6626B78
    // 0x6626B0C  cmp rdi,rbx
    // 0x6626B0F  je short 0x6626B44
    // 0x6626B11  mov r14,rdi
    // 0x6626B14  jmp short 0x6626B29
    if (rdi == 0) goto loc_6626B78;
    if (rdi == rbx) goto loc_6626B44;
    r14 = rdi;
    goto loc_6626B29;

loc_6626B29:
    // 0x6626B20  add r14,8
    // 0x6626B24  cmp r14,rbx
    // 0x6626B27  je short 0x6626B44
    // 0x6626B29  mov rcx,[r14]
    // 0x6626B2C  test rcx,rcx
    // 0x6626B2F  je short 0x6626B20
    // 0x6626B31  mov rax,[rcx]
    // 0x6626B34  mov rax,[rax]
    // 0x6626B37  mov edx,1
    // 0x6626B3C  call qword ptr [0xF99FFA0]
    // 0x6626B42  jmp short 0x6626B20
    while (true) {
        r14 += 8;
        if (r14 == rbx) goto loc_6626B44;
        rcx = mem(r14);
        if (rcx == 0) continue;
        rax = mem(rcx);
        rax = mem(rax);
        rdx = 1;
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x6626B3C  call qword ptr [0xF99FFA0]
    }

loc_6626B44:
    // 0x6626B44  sub rsi,rdi
    // 0x6626B47  cmp rsi,0x1000
    // 0x6626B4E  jb short 0x6626B6C
    // 0x6626B50  mov rax,[rdi-8]
    // 0x6626B54  add rdi,0xFFFFFFFFFFFFFFF8
    // 0x6626B58  sub rdi,rax
    // 0x6626B5B  cmp rdi,0x20
    // 0x6626B5F  jae 0x662DA3F
    // 0x6626B65  add rsi,0x27
    // 0x6626B69  mov rdi,rax
    // 0x6626B6C  mov rcx,rdi
    // 0x6626B6F  mov rdx,rsi
    // 0x6626B72  call 0xE935700
    // 0x6626B77  nop
    rsi -= rdi;
    if (rsi >= 0x1000) {
        rax = mem(rdi - 8);
        rdi += 0xFFFFFFFFFFFFFFF8;
        rdi -= rax;
        if (rdi >= 0x20) return 0x662DA3F;
        rsi += 0x27;
        rdi = rax;
    }
    rcx = rdi;
    rdx = rsi;
    sub_e935700(reinterpret_cast<void*>(rcx)); // 0x6626B72  call 0xE935700

loc_6626B78:
    // ---------------------------------------------------------------- seventh container loop (txn6): 0x6626B78..0x6626C5E
    // 0x6626B78  lea rcx,[rbp+0x17A0]
    // 0x6626B7F  lea rdx,[rbp+0x170]
    // 0x6626B86  call 0x12893D0
    // 0x6626B8B  nop
    rcx = rbp + 0x17A0;
    rdx = rbp + kScratch170;
    sub_12893d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x6626B86  call 0x12893D0

    // 0x6626B8C  mov rsi,[rbp+0x178]
    // 0x6626B93  mov rdi,[rbp+0x180]
    // 0x6626B9A  cmp rsi,rdi
    // 0x6626B9D  jne short 0x6626BB9
    // 0x6626B9F  jmp 0x6626C22
    rsi = frame(0x178);
    rdi = frame(0x180);
    if (rsi == rdi) goto loc_6626C22;

loc_6626BB9:
    // 0x6626BB0  add rsi,8
    // 0x6626BB4  cmp rsi,rdi
    // 0x6626BB7  je short 0x6626BD1
    // 0x6626BB9  mov rcx,[rsi]
    // 0x6626BBC  test rcx,rcx
    // 0x6626BBF  je short 0x6626BB0
    // 0x6626BC1  mov rax,[rcx]
    // 0x6626BC4  mov rax,[rax+8]
    // 0x6626BC8  call qword ptr [0xF99FFA0]
    // 0x6626BCE  nop
    // 0x6626BCF  jmp short 0x6626BB0
    while (true) {
        rsi += 8;
        if (rsi == rdi) goto loc_6626BD1;
        rcx = mem(rsi);
        if (rcx == 0) continue;
        rax = mem(rcx);
        rax = mem(rax + 8);
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6626BC8  call qword ptr [0xF99FFA0]
    }

loc_6626BD1:
    // 0x6626BD1  mov rsi,[rbp+0x178]
    // 0x6626BD8  mov rdi,[rbp+0x180]
    // 0x6626BDF  cmp rsi,rdi
    // 0x6626BE2  jne short 0x6626BF9
    // 0x6626BE4  jmp short 0x6626C22
    rsi = frame(0x178);
    rdi = frame(0x180);
    if (rsi == rdi) goto loc_6626C22;

loc_6626BF9:
    // 0x6626BF0  add rsi,8
    // 0x6626BF4  cmp rsi,rdi
    // 0x6626BF7  je short 0x6626C14
    // 0x6626BF9  mov rcx,[rsi]
    // 0x6626BFC  test rcx,rcx
    // 0x6626BFF  je short 0x6626BF0
    // 0x6626C01  mov rax,[rcx]
    // 0x6626C04  mov rax,[rax]
    // 0x6626C07  mov edx,1
    // 0x6626C0C  call qword ptr [0xF99FFA0]
    // 0x6626C12  jmp short 0x6626BF0
    while (true) {
        rsi += 8;
        if (rsi == rdi) goto loc_6626C14;
        rcx = mem(rsi);
        if (rcx == 0) continue;
        rax = mem(rcx);
        rax = mem(rax);
        rdx = 1;
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x6626C0C  call qword ptr [0xF99FFA0]
    }

loc_6626C14:
    // 0x6626C14  mov rsi,[rbp+0x178]
    // 0x6626C1B  mov [rbp+0x180],rsi
    rsi = frame(0x178);
    frame(0x180) = rsi;

loc_6626C22:
    // 0x6626C22  test rsi,rsi
    // 0x6626C25  je short 0x6626C5F
    // 0x6626C27  mov rdx,[rbp+0x188]
    // 0x6626C2E  sub rdx,rsi
    // 0x6626C31  cmp rdx,0x1000
    // 0x6626C38  jb short 0x6626C56
    // 0x6626C3A  mov rax,[rsi-8]
    // 0x6626C3E  add rsi,0xFFFFFFFFFFFFFFF8
    // 0x6626C42  sub rsi,rax
    // 0x6626C45  cmp rsi,0x20
    // 0x6626C49  jae 0x662DA3F
    // 0x6626C4F  add rdx,0x27
    // 0x6626C53  mov rsi,rax
    // 0x6626C56  mov rcx,rsi
    // 0x6626C59  call 0xE935700
    // 0x6626C5E  nop
    if (rsi != 0) {
        rdx = frame(0x188);
        rdx -= rsi;
        if (rdx >= 0x1000) {
            rax = mem(rsi - 8);
            rsi += 0xFFFFFFFFFFFFFFF8;
            rsi -= rax;
            if (rsi >= 0x20) return 0x662DA3F;
            rdx += 0x27;
            rsi = rax;
        }
        rcx = rsi;
        sub_e935700(reinterpret_cast<void*>(rcx)); // 0x6626C59  call 0xE935700
    }

loc_6626C5F:
    // ---------------------------------------------------------------- eighth container loop (txn7): 0x6626C5F..0x6626D3D
    // 0x6626C5F  lea rcx,[rbp+0x15B0]
    // 0x6626C66  lea rdx,[rbp+0x170]
    // 0x6626C6D  call 0x12893D0
    // 0x6626C72  nop
    rcx = rbp + 0x15B0;
    rdx = rbp + kScratch170;
    sub_12893d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x6626C6D  call 0x12893D0

    // 0x6626C73  mov rsi,[rbp+0x178]
    // 0x6626C7A  mov rdi,[rbp+0x180]
    // 0x6626C81  cmp rsi,rdi
    // 0x6626C84  jne short 0x6626C99
    // 0x6626C86  jmp short 0x6626D02
    rsi = frame(0x178);
    rdi = frame(0x180);
    if (rsi == rdi) goto loc_6626D02;

loc_6626C99:
    // 0x6626C90  add rsi,8
    // 0x6626C94  cmp rsi,rdi
    // 0x6626C97  je short 0x6626CB1
    // 0x6626C99  mov rcx,[rsi]
    // 0x6626C9C  test rcx,rcx
    // 0x6626C9F  je short 0x6626C90
    // 0x6626CA1  mov rax,[rcx]
    // 0x6626CA4  mov rax,[rax+8]
    // 0x6626CA8  call qword ptr [0xF99FFA0]
    // 0x6626CAE  nop
    // 0x6626CAF  jmp short 0x6626C90
    while (true) {
        rsi += 8;
        if (rsi == rdi) goto loc_6626CB1;
        rcx = mem(rsi);
        if (rcx == 0) continue;
        rax = mem(rcx);
        rax = mem(rax + 8);
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6626CA8  call qword ptr [0xF99FFA0]
    }

loc_6626CB1:
    // 0x6626CB1  mov rsi,[rbp+0x178]
    // 0x6626CB8  mov rdi,[rbp+0x180]
    // 0x6626CBF  cmp rsi,rdi
    // 0x6626CC2  jne short 0x6626CD9
    // 0x6626CC4  jmp short 0x6626D02
    rsi = frame(0x178);
    rdi = frame(0x180);
    if (rsi == rdi) goto loc_6626D02;

loc_6626CD9:
    // 0x6626CD0  add rsi,8
    // 0x6626CD4  cmp rsi,rdi
    // 0x6626CD7  je short 0x6626CF4
    // 0x6626CD9  mov rcx,[rsi]
    // 0x6626CDC  test rcx,rcx
    // 0x6626CDF  je short 0x6626CD0
    // 0x6626CE1  mov rax,[rcx]
    // 0x6626CE4  mov rax,[rax]
    // 0x6626CE7  mov edx,1
    // 0x6626CEC  call qword ptr [0xF99FFA0]
    // 0x6626CF2  jmp short 0x6626CD0
    while (true) {
        rsi += 8;
        if (rsi == rdi) goto loc_6626CF4;
        rcx = mem(rsi);
        if (rcx == 0) continue;
        rax = mem(rcx);
        rax = mem(rax);
        rdx = 1;
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x6626CEC  call qword ptr [0xF99FFA0]
    }

loc_6626CF4:
    // 0x6626CF4  mov rsi,[rbp+0x178]
    // 0x6626CFB  mov [rbp+0x180],rsi
    rsi = frame(0x178);
    frame(0x180) = rsi;

loc_6626D02:
    // 0x6626D02  test rsi,rsi
    // 0x6626D05  je short 0x6626D3E
    // 0x6626D07  mov rdx,[rbp+0x188]
    // 0x6626D0E  sub rdx,rsi
    // 0x6626D11  cmp rdx,0x1000
    // 0x6626D18  jb short 0x6626D36
    // 0x6626D1A  mov rax,[rsi-8]
    // 0x6626D1E  add rsi,0xFFFFFFFFFFFFFFF8
    // 0x6626D22  sub rsi,rax
    // 0x6626D25  cmp rsi,0x20
    // 0x6626D29  jae 0x662DA3F
    // 0x6626D2F  add rdx,0x27
    // 0x6626D33  mov rsi,rax
    // 0x6626D36  mov rcx,rsi
    // 0x6626D39  call 0xE935700
    if (rsi != 0) {
        rdx = frame(0x188);
        rdx -= rsi;
        if (rdx >= 0x1000) {
            rax = mem(rsi - 8);
            rsi += 0xFFFFFFFFFFFFFFF8;
            rsi -= rax;
            if (rsi >= 0x20) return 0x662DA3F;
            rdx += 0x27;
            rsi = rax;
        }
        rcx = rsi;
        sub_e935700(reinterpret_cast<void*>(rcx)); // 0x6626D39  call 0xE935700
    }

loc_6626D3E:
    // ---------------------------------------------------------------- second pass first container: 0x6626D3E..0x6626EDA
    // 0x6626D3E  xorpd xmm6,xmm6
    // 0x6626D42  movapd [rbp+0x18E0],xmm6
    // 0x6626D4A  mov qword ptr [rbp+0x18F0],0
    xmm6 = _mm_setzero_si128();
    _mm_store_pd(reinterpret_cast<double*>(rbp + 0x18E0), _mm_setzero_pd());
    frame(0x18F0) = 0;
    // 0x6626D55  mov r12,[rbp+0x1420]
    // 0x6626D5C  mov r13,[rbp+0x1428]
    // 0x6626D63  xor r14d,r14d
    // 0x6626D66  lea rsi,[rbp+0x1988]
    // 0x6626D6D  lea rdi,[rbp+0x18E0]
    // 0x6626D74  jmp short 0x6626D84
    r12 = frame(0x1420);
    r13 = frame(0x1428);
    r14 = 0;
    rsi = rbp + 0x1988;
    rdi = rbp + 0x18E0;

loc_6626D84:
    // 0x6626D80  add r12,0x18
    // 0x6626D84  cmp r12,r13
    // 0x6626D87  je 0x6626EDB
    r12 += 0x18;
    if (r12 == r13) goto loc_6626EDB;

    // 0x6626D8D  movapd [rbp+0x170],xmm6
    // 0x6626D95  mov rcx,[r12+8]
    // 0x6626D9A  test rcx,rcx
    // 0x6626D9D  je short 0x6626D80
    zero16(rbp + kScratch170);
    rcx = mem(r12 + 8);
    if (rcx == 0) goto loc_6626D84;

    // 0x6626D9F  mov eax,[rcx+8]
    // 0x6626DA2  nop [rax+rax]
    // 0x6626DB0  test eax,eax
    // 0x6626DB2  je short 0x6626DE0
    eax = mem32(rcx + 8);
    if (eax == 0) goto loc_6626DE0;

    // 0x6626DB4  lea edx,[rax+1]
    // 0x6626DB7  lock cmpxchg [rcx+8],edx
    // 0x6626DBC  jne short 0x6626DB0
    rdx = eax + 1;
    while (!_InterlockedCompareExchange(reinterpret_cast<volatile long*>(rcx + 8), rdx, eax)) {
        eax = mem32(rcx + 8);
        if (eax == 0) goto loc_6626DE0;
        rdx = eax + 1;
    }

    // 0x6626DBE  movupd xmm0,[r12]
    // 0x6626DC4  mov rax,[r12]
    // 0x6626DC8  movapd [rbp+0x170],xmm0
    // 0x6626DD0  test rax,rax
    // 0x6626DD3  jne short 0x6626DF0
    // 0x6626DD5  jmp 0x6626E93
    xmm0 = _mm_load_pd(reinterpret_cast<double*>(r12));
    rax = mem(r12);
    _mm_store_pd(reinterpret_cast<double*>(rbp + kScratch170), xmm0);
    if (rax == 0) goto loc_6626E93;

loc_6626DE0:
    // 0x6626DE0  mov rax,[rbp+0x170]
    // 0x6626DE7  test rax,rax
    // 0x6626DEA  je 0x6626E93
    rax = frame(kScratch170);
    if (rax == 0) goto loc_6626E93;
    // fall through to loc_6626DF0

loc_6626DF0:
    // 0x6626DF0  mov rcx,[r12+0x10]
    // 0x6626DF5  test rcx,rcx
    // 0x6626DF8  je 0x6626E90
    // 0x6626DFE  mov rax,[rcx]
    // 0x6626E01  mov rax,[rax+8]
    // 0x6626E05  mov rdx,rsi
    // 0x6626E08  call qword ptr [0xF99FFA0]
    // 0x6626E0E  nop
    rcx = mem(r12 + 0x10);
    if (rcx == 0) goto loc_6626E90;
    rax = mem(rcx);
    rax = mem(rax + 8);
    rdx = rsi;
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x6626E08  call qword ptr [0xF99FFA0]

    // 0x6626E0F  mov rcx,[r12+0x10]
    // 0x6626E14  mov qword ptr [r12+0x10],0
    // 0x6626E1D  test rcx,rcx
    // 0x6626E20  je short 0x6626E33
    // 0x6626E22  mov rax,[rcx]
    // 0x6626E25  mov rax,[rax]
    // 0x6626E28  mov edx,1
    // 0x6626E2D  call qword ptr [0xF99FFA0]
    // 0x6626E33  mov rax,[rbp+0x1988]
    // 0x6626E3A  test rax,rax
    // 0x6626E3D  je short 0x6626E90
    rcx = mem(r12 + 0x10);
    mem(r12 + 0x10) = 0;
    if (rcx != 0) {
        rax = mem(rcx);
        rax = mem(rax);
        rdx = 1;
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x6626E2D  call qword ptr [0xF99FFA0]
    }
    rax = frame(0x1988);
    if (rax == 0) goto loc_6626E90;

    // 0x6626E3F  mov rdx,[rbp+0x18E8]
    // 0x6626E46  cmp rdx,[rbp+0x18F0]
    // 0x6626E4D  je short 0x6626E67
    // 0x6626E4F  mov qword ptr [rbp+0x1988],0
    // 0x6626E5A  mov [rdx],rax
    // 0x6626E5D  add qword ptr [rbp+0x18E8],8
    // 0x6626E65  jmp short 0x6626E73
    rdx = frame(0x18E8);
    if (rdx != frame(0x18F0)) {
        frame(0x1988) = 0;
        mem(rdx) = rax;
        frame(0x18E8) += 8;
        goto loc_6626E73;
    }

    // 0x6626E67  mov rcx,rdi
    // 0x6626E6A  mov r8,rsi
    // 0x6626E6D  call 0x42A4C0
    // 0x6626E72  nop
    rcx = rdi;
    r8 = rsi;
    boundary_42a4c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)); // 0x6626E6D  call 0x42A4C0

loc_6626E73:
    // 0x6626E73  mov rcx,[rbp+0x1988]
    // 0x6626E7A  test rcx,rcx
    // 0x6626E7D  je short 0x6626E90
    // 0x6626E7F  mov rax,[rcx]
    // 0x6626E82  mov rax,[rax]
    // 0x6626E85  mov edx,1
    // 0x6626E8A  call qword ptr [0xF99FFA0]
    // 0x6626E90  inc r14
    // 0x6626E93  mov rbx,[rbp+0x178]
    rcx = frame(0x1988);
    if (rcx != 0) {
        rax = mem(rcx);
        rax = mem(rax);
        rdx = 1;
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x6626E8A  call qword ptr [0xF99FFA0]
    }
    
loc_6626E90:
    // 0x6626E90  inc r14
    r14++;

loc_6626E93:
    // 0x6626E93  mov rbx,[rbp+0x178]
    rbx = frame(0x178);

    // 0x6626E9A  test rbx,rbx
    // 0x6626E9D  je 0x6626D80
    // 0x6626EA3  lock dec dword ptr [rbx+8]
    // 0x6626EA7  jne 0x6626D80
    // 0x6626EAD  mov rax,[rbx]
    // 0x6626EB0  mov rax,[rax]
    // 0x6626EB3  mov rcx,rbx
    // 0x6626EB6  call qword ptr [0xF99FFA0]
    // 0x6626EBC  lock dec dword ptr [rbx+0xC]
    // 0x6626EC0  jne 0x6626D80
    // 0x6626EC6  mov rax,[rbx]
    // 0x6626EC9  mov rax,[rax+8]
    // 0x6626ECD  mov rcx,rbx
    // 0x6626ED0  call qword ptr [0xF99FFA0]
    // 0x6626ED6  jmp 0x6626D80
    if (rbx != 0) {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 8)) == 0) {
            rax = mem(rbx);
            rax = mem(rax);
            rcx = rbx;
            reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6626EB6  call qword ptr [0xF99FFA0]
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 0xC)) == 0) {
                rax = mem(rbx);
                rax = mem(rax + 8);
                rcx = rbx;
                reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6626ED0  call qword ptr [0xF99FFA0]
            }
        }
    }
    goto loc_6626D84;

loc_6626EDB:
    // ---------------------------------------------------------------- second pass second container: 0x6626EDB..0x6627046
    // 0x6626EDB  mov rsi,[rbp+0x1420]
    // 0x6626EE2  mov rdi,[rbp+0x1428]
    // 0x6626EE9  cmp rsi,rdi
    // 0x6626EEC  jne short 0x6626EF9
    // 0x6626EEE  jmp short 0x6626F3F
    rsi = frame(0x1420);
    rdi = frame(0x1428);
    if (rsi == rdi) goto loc_6626F3F;

loc_6626EF9:
    // 0x6626EF0  add rsi,0x18
    // 0x6626EF4  cmp rsi,rdi
    // 0x6626EF7  je short 0x6626F31
    // 0x6626EF9  mov rcx,[rsi+0x10]
    // 0x6626EFD  test rcx,rcx
    // 0x6626F00  je short 0x6626F13
    // 0x6626F02  mov rax,[rcx]
    // 0x6626F05  mov rax,[rax]
    // 0x6626F08  mov edx,1
    // 0x6626F0D  call qword ptr [0xF99FFA0]
    // 0x6626F13  mov rcx,[rsi+8]
    // 0x6626F17  test rcx,rcx
    // 0x6626F1A  je short 0x6626EF0
    // 0x6626F1C  lock dec dword ptr [rcx+0xC]
    // 0x6626F20  jne short 0x6626EF0
    // 0x6626F22  mov rax,[rcx]
    // 0x6626F25  mov rax,[rax+8]
    // 0x6626F29  call qword ptr [0xF99FFA0]
    // 0x6626F2F  jmp short 0x6626EF0
    while (true) {
        rsi += 0x18;
        if (rsi == rdi) goto loc_6626F31;
        rcx = mem(rsi + 0x10);
        if (rcx != 0) {
            rax = mem(rcx);
            rax = mem(rax);
            rdx = 1;
            reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x6626F0D  call qword ptr [0xF99FFA0]
        }
        rcx = mem(rsi + 8);
        if (rcx != 0) {
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcx + 0xC)) == 0) {
                rax = mem(rcx);
                rax = mem(rax + 8);
                reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6626F29  call qword ptr [0xF99FFA0]
            }
        }
    }

loc_6626F31:
    // 0x6626F31  mov rax,[rbp+0x1420]
    // 0x6626F38  mov [rbp+0x1428],rax
    rax = frame(0x1420);
    frame(0x1428) = rax;

loc_6626F3F:
    // 0x6626F3F  mov [rbp+0x170],r14
    // 0x6626F46  mov rsi,[rbp+0x18F0]
    // 0x6626F4D  mov rdi,[rbp+0x18E0]
    // 0x6626F54  mov rbx,[rbp+0x18E8]
    // 0x6626F5B  mov [rbp+0x178],rdi
    // 0x6626F62  mov [rbp+0x180],rbx
    // 0x6626F69  mov [rbp+0x188],rsi
    frame(kScratch170) = r14;
    rsi = frame(0x18F0);
    rdi = frame(0x18E0);
    rbx = frame(0x18E8);
    frame(0x178) = rdi;
    frame(0x180) = rbx;
    frame(0x188) = rsi;

    // 0x6626F70  cmp rdi,rbx
    // 0x6626F73  je short 0x6626FD7
    // 0x6626F75  mov r14,rdi
    // 0x6626F78  jmp short 0x6626F89
    if (rdi == rbx) goto loc_6626FD7;
    r14 = rdi;
    goto loc_6626F89;

loc_6626F89:
    // 0x6626F80  add r14,8
    // 0x6626F84  cmp r14,rbx
    // 0x6626F87  je short 0x6626FA1
    // 0x6626F89  mov rcx,[r14]
    // 0x6626F8C  test rcx,rcx
    // 0x6626F8F  je short 0x6626F80
    // 0x6626F91  mov rax,[rcx]
    // 0x6626F94  mov rax,[rax+8]
    // 0x6626F98  call qword ptr [0xF99FFA0]
    // 0x6626F9E  nop
    // 0x6626F9F  jmp short 0x6626F80
    while (true) {
        r14 += 8;
        if (r14 == rbx) goto loc_6626FA1;
        rcx = mem(r14);
        if (rcx == 0) continue;
        rax = mem(rcx);
        rax = mem(rax + 8);
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6626F98  call qword ptr [0xF99FFA0]
    }

loc_6626FA1:
    // 0x6626FA1  mov r14,rdi
    // 0x6626FA4  jmp short 0x6626FB9
    r14 = rdi;
    goto loc_6626FB9;

loc_6626FB9:
    // 0x6626FB0  add r14,8
    // 0x6626FB4  cmp r14,rbx
    // 0x6626FB7  je short 0x6626FD4
    // 0x6626FB9  mov rcx,[r14]
    // 0x6626FBC  test rcx,rcx
    // 0x6626FBF  je short 0x6626FB0
    // 0x6626FC1  mov rax,[rcx]
    // 0x6626FC4  mov rax,[rax]
    // 0x6626FC7  mov edx,1
    // 0x6626FCC  call qword ptr [0xF99FFA0]
    // 0x6626FD2  jmp short 0x6626FB0
    while (true) {
        r14 += 8;
        if (r14 == rbx) goto loc_6626FD4;
        rcx = mem(r14);
        if (rcx == 0) continue;
        rax = mem(rcx);
        rax = mem(rax);
        rdx = 1;
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x6626FCC  call qword ptr [0xF99FFA0]
    }

loc_6626FD4:
    // 0x6626FD4  mov rbx,rdi
    rbx = rdi;

loc_6626FD7:
    // 0x6626FD7  test rdi,rdi
    // 0x6626FDA  je short 0x6627047
    // 0x6626FDC  cmp rdi,rbx
    // 0x6626FDF  je short 0x6627014
    // 0x6626FE1  mov r14,rdi
    // 0x6626FE4  jmp short 0x6626FF9
    if (rdi == 0) goto loc_6627047;
    if (rdi == rbx) goto loc_6627014;
    r14 = rdi;
    goto loc_6626FF9;

loc_6626FF9:
    // 0x6626FF0  add r14,8
    // 0x6626FF4  cmp r14,rbx
    // 0x6626FF7  je short 0x6627014
    // 0x6626FF9  mov rcx,[r14]
    // 0x6626FFC  test rcx,rcx
    // 0x6626FFF  je short 0x6626FF0
    // 0x6627001  mov rax,[rcx]
    // 0x6627004  mov rax,[rax]
    // 0x6627007  mov edx,1
    // 0x662700C  call qword ptr [0xF99FFA0]
    // 0x6627012  jmp short 0x6626FF0
    while (true) {
        r14 += 8;
        if (r14 == rbx) goto loc_6627014;
        rcx = mem(r14);
        if (rcx == 0) continue;
        rax = mem(rcx);
        rax = mem(rax);
        rdx = 1;
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x662700C  call qword ptr [0xF99FFA0]
    }

loc_6627014:
    // 0x6627014  sub rsi,rdi
    // 0x6627017  cmp rsi,0x1000
    // 0x662701E  jb short 0x662703C
    // 0x6627020  mov rax,[rdi-8]
    // 0x6627024  add rdi,0xFFFFFFFFFFFFFFF8
    // 0x6627028  sub rdi,rax
    // 0x662702B  cmp rdi,0x20
    // 0x662702F  jae 0x662DA3F
    // 0x6627035  add rsi,0x27
    // 0x6627039  mov rdi,rax
    // 0x662703C  mov rcx,rdi
    // 0x662703F  mov rdx,rsi
    // 0x6627042  call 0xE935700
    rsi -= rdi;
    if (rsi >= 0x1000) {
        rax = mem(rdi - 8);
        rdi += 0xFFFFFFFFFFFFFFF8;
        rdi -= rax;
        if (rdi >= 0x20) return 0x662DA3F;
        rsi += 0x27;
        rdi = rax;
    }
    rcx = rdi;
    rdx = rsi;
    sub_e935700(reinterpret_cast<void*>(rcx)); // 0x6627042  call 0xE935700

loc_6627047:
    // ---------------------------------------------------------------- second pass third container: 0x6627047..0x66271D7
    // 0x6627047  xorpd xmm6,xmm6
    // 0x662704B  movapd [rbp+0x18E0],xmm6
    // 0x6627053  mov qword ptr [rbp+0x18F0],0
    xmm6 = _mm_setzero_si128();
    _mm_store_pd(reinterpret_cast<double*>(rbp + 0x18E0), _mm_setzero_pd());
    frame(0x18F0) = 0;
    // 0x662705E  mov r14,[rbp+0x11D0]
    // 0x6627065  mov r12,[rbp+0x11D8]
    // 0x662706C  xor ebx,ebx
    // 0x662706E  lea rsi,[rbp+0x1988]
    // 0x6627075  lea r15,[rbp+0x18E0]
    // 0x662707C  jmp short 0x6627084
    r14 = frame(0x11D0);
    r12 = frame(0x11D8);
    rbx = 0;
    rsi = rbp + 0x1988;
    r15 = rbp + 0x18E0;

loc_6627084:
    // 0x6627080  add r14,0x18
    // 0x6627084  cmp r14,r12
    // 0x6627087  je 0x66271D8
    r14 += 0x18;
    if (r14 == r12) goto loc_66271D8;

    // 0x662708D  movapd [rbp+0x170],xmm6
    // 0x6627095  mov rcx,[r14+8]
    // 0x6627099  test rcx,rcx
    // 0x662709C  je short 0x6627080
    zero16(rbp + kScratch170);
    rcx = mem(r14 + 8);
    if (rcx == 0) goto loc_6627084;

    // 0x662709E  mov eax,[rcx+8]
    // 0x66270A1  nop [rax+rax]
    // 0x66270B0  test eax,eax
    // 0x66270B2  je short 0x66270E0
    eax = mem32(rcx + 8);
    if (eax == 0) goto loc_66270E0;

    // 0x66270B4  lea edx,[rax+1]
    // 0x66270B7  lock cmpxchg [rcx+8],edx
    // 0x66270BC  jne short 0x66270B0
    rdx = eax + 1;
    while (!_InterlockedCompareExchange(reinterpret_cast<volatile long*>(rcx + 8), rdx, eax)) {
        eax = mem32(rcx + 8);
        if (eax == 0) goto loc_66270E0;
        rdx = eax + 1;
    }

    // 0x66270BE  movupd xmm0,[r14]
    // 0x66270C3  mov rax,[r14]
    // 0x66270C6  movapd [rbp+0x170],xmm0
    // 0x66270CE  test rax,rax
    // 0x66270D1  jne short 0x66270F0
    // 0x66270D3  jmp 0x6627190
    xmm0 = _mm_load_pd(reinterpret_cast<double*>(r14));
    rax = mem(r14);
    _mm_store_pd(reinterpret_cast<double*>(rbp + kScratch170), xmm0);
    if (rax == 0) goto loc_6627190;

loc_66270E0:
    // 0x66270E0  mov rax,[rbp+0x170]
    // 0x66270E7  test rax,rax
    // 0x66270EA  je 0x6627190
    rax = frame(kScratch170);
    if (rax == 0) goto loc_6627190;
    // fall through to loc_66270F0

loc_66270F0:
    // 0x66270F0  mov rcx,[r14+0x10]
    // 0x66270F4  test rcx,rcx
    // 0x66270F7  je 0x662718D
    // 0x66270FD  mov rax,[rcx]
    // 0x6627100  mov rax,[rax+8]
    // 0x6627104  mov rdx,rsi
    // 0x6627107  call qword ptr [0xF99FFA0]
    // 0x662710D  nop
    rcx = mem(r14 + 0x10);
    if (rcx == 0) goto loc_662718D;
    rax = mem(rcx);
    rax = mem(rax + 8);
    rdx = rsi;
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x6627107  call qword ptr [0xF99FFA0]

    // 0x662710E  mov rcx,[r14+0x10]
    // 0x6627112  mov qword ptr [r14+0x10],0
    // 0x662711A  test rcx,rcx
    // 0x662711D  je short 0x6627130
    // 0x662711F  mov rax,[rcx]
    // 0x6627122  mov rax,[rax]
    // 0x6627125  mov edx,1
    // 0x662712A  call qword ptr [0xF99FFA0]
    // 0x6627130  mov rax,[rbp+0x1988]
    // 0x6627137  test rax,rax
    // 0x662713A  je short 0x662718D
    rcx = mem(r14 + 0x10);
    mem(r14 + 0x10) = 0;
    if (rcx != 0) {
        rax = mem(rcx);
        rax = mem(rax);
        rdx = 1;
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x662712A  call qword ptr [0xF99FFA0]
    }
    rax = frame(0x1988);
    if (rax == 0) goto loc_662718D;

    // 0x662713C  mov rdx,[rbp+0x18E8]
    // 0x6627143  cmp rdx,[rbp+0x18F0]
    // 0x662714A  je short 0x6627164
    // 0x662714C  mov qword ptr [rbp+0x1988],0
    // 0x6627157  mov [rdx],rax
    // 0x662715A  add qword ptr [rbp+0x18E8],8
    // 0x6627162  jmp short 0x6627170
    rdx = frame(0x18E8);
    if (rdx != frame(0x18F0)) {
        frame(0x1988) = 0;
        mem(rdx) = rax;
        frame(0x18E8) += 8;
        goto loc_6627170;
    }

    // 0x6627164  mov rcx,r15
    // 0x6627167  mov r8,rsi
    // 0x662716A  call 0x42A4C0
    // 0x662716F  nop
    rcx = r15;
    r8 = rsi;
    boundary_42a4c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)); // 0x662716A  call 0x42A4C0

loc_6627170:
    // 0x6627170  mov rcx,[rbp+0x1988]
    // 0x6627177  test rcx,rcx
    // 0x662717A  je short 0x662718D
    // 0x662717C  mov rax,[rcx]
    // 0x662717F  mov rax,[rax]
    // 0x6627182  mov edx,1
    // 0x6627187  call qword ptr [0xF99FFA0]
    // 0x662718D  inc rbx
    // 0x6627190  mov rdi,[rbp+0x178]
    rcx = frame(0x1988);
    if (rcx != 0) {
        rax = mem(rcx);
        rax = mem(rax);
        rdx = 1;
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x6627187  call qword ptr [0xF99FFA0]
    }
    
loc_662718D:
    // 0x662718D  inc rbx
    rbx++;

loc_6627190:
    // 0x6627190  mov rdi,[rbp+0x178]
    rdi = frame(0x178);

    // 0x662719A  test rdi,rdi
    // 0x662719A  je 0x6627080
    // 0x66271A0  lock dec dword ptr [rdi+8]
    // 0x66271A4  jne 0x6627080
    // 0x66271AA  mov rax,[rdi]
    // 0x66271AD  mov rax,[rax]
    // 0x66271B0  mov rcx,rdi
    // 0x66271B3  call qword ptr [0xF99FFA0]
    // 0x66271B9  lock dec dword ptr [rdi+0xC]
    // 0x66271BD  jne 0x6627080
    // 0x66271C3  mov rax,[rdi]
    // 0x66271C6  mov rax,[rax+8]
    // 0x66271CA  mov rcx,rdi
    // 0x66271CD  call qword ptr [0xF99FFA0]
    // 0x66271D3  jmp 0x6627080
    if (rdi != 0) {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 8)) == 0) {
            rax = mem(rdi);
            rax = mem(rax);
            rcx = rdi;
            reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x66271B3  call qword ptr [0xF99FFA0]
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 0xC)) == 0) {
                rax = mem(rdi);
                rax = mem(rax + 8);
                rcx = rdi;
                reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x66271CD  call qword ptr [0xF99FFA0]
            }
        }
    }
    goto loc_6627084;

loc_66271D8:
    // ---------------------------------------------------------------- second pass fourth container: 0x66271D8..0x6627356
    // 0x66271D8  mov rsi,[rbp+0x11D0]
    // 0x66271DF  mov rdi,[rbp+0x11D8]
    // 0x66271E6  cmp rsi,rdi
    // 0x66271E9  mov r15,[rbp+0x1948]
    // 0x66271F0  mov r12,[rbp+0x19C8]
    // 0x66271F7  jne short 0x6627209
    // 0x66271F9  jmp short 0x662724F
    rsi = frame(0x11D0);
    rdi = frame(0x11D8);
    r15 = frame(0x1948);
    r12 = frame(0x19C8);
    if (rsi == rdi) goto loc_662724F;

loc_6627209:
    // 0x6627200  add rsi,0x18
    // 0x6627204  cmp rsi,rdi
    // 0x6627207  je short 0x6627241
    // 0x6627209  mov rcx,[rsi+0x10]
    // 0x662720D  test rcx,rcx
    // 0x6627210  je short 0x6627223
    // 0x6627212  mov rax,[rcx]
    // 0x6627215  mov rax,[rax]
    // 0x6627218  mov edx,1
    // 0x662721D  call qword ptr [0xF99FFA0]
    // 0x6627223  mov rcx,[rsi+8]
    // 0x6627227  test rcx,rcx
    // 0x662722A  je short 0x6627200
    // 0x662722C  lock dec dword ptr [rcx+0xC]
    // 0x6627230  jne short 0x6627200
    // 0x6627232  mov rax,[rcx]
    // 0x6627235  mov rax,[rax+8]
    // 0x6627239  call qword ptr [0xF99FFA0]
    // 0x662723F  jmp short 0x6627200
    while (true) {
        rsi += 0x18;
        if (rsi == rdi) goto loc_6627241;
        rcx = mem(rsi + 0x10);
        if (rcx != 0) {
            rax = mem(rcx);
            rax = mem(rax);
            rdx = 1;
            reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x662721D  call qword ptr [0xF99FFA0]
        }
        rcx = mem(rsi + 8);
        if (rcx != 0) {
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcx + 0xC)) == 0) {
                rax = mem(rcx);
                rax = mem(rax + 8);
                reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6627239  call qword ptr [0xF99FFA0]
            }
        }
    }

loc_6627241:
    // 0x6627241  mov rax,[rbp+0x11D0]
    // 0x6627248  mov [rbp+0x11D8],rax
    rax = frame(0x11D0);
    frame(0x11D8) = rax;

loc_662724F:
    // 0x662724F  mov [rbp+0x170],rbx
    // 0x6627256  mov rsi,[rbp+0x18F0]
    // 0x662725D  mov rdi,[rbp+0x18E0]
    // 0x6627264  mov rbx,[rbp+0x18E8]
    // 0x662726B  mov [rbp+0x178],rdi
    // 0x6627272  mov [rbp+0x180],rbx
    // 0x6627279  mov [rbp+0x188],rsi
    frame(kScratch170) = rbx;
    rsi = frame(0x18F0);
    rdi = frame(0x18E0);
    rbx = frame(0x18E8);
    frame(0x178) = rdi;
    frame(0x180) = rbx;
    frame(0x188) = rsi;

    // 0x6627280  cmp rdi,rbx
    // 0x6627283  je short 0x66272E7
    // 0x6627285  mov r14,rdi
    // 0x6627288  jmp short 0x6627299
    if (rdi == rbx) goto loc_66272E7;
    r14 = rdi;
    goto loc_6627299;

loc_6627299:
    // 0x6627290  add r14,8
    // 0x6627294  cmp r14,rbx
    // 0x6627297  je short 0x66272B1
    // 0x6627299  mov rcx,[r14]
    // 0x662729C  test rcx,rcx
    // 0x662729F  je short 0x6627290
    // 0x66272A1  mov rax,[rcx]
    // 0x66272A4  mov rax,[rax+8]
    // 0x66272A8  call qword ptr [0xF99FFA0]
    // 0x66272AE  nop
    // 0x66272AF  jmp short 0x6627290
    while (true) {
        r14 += 8;
        if (r14 == rbx) goto loc_66272B1;
        rcx = mem(r14);
        if (rcx == 0) continue;
        rax = mem(rcx);
        rax = mem(rax + 8);
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x66272A8  call qword ptr [0xF99FFA0]
    }

loc_66272B1:
    // 0x66272B1  mov r14,rdi
    // 0x66272B4  jmp short 0x66272C9
    r14 = rdi;
    goto loc_66272C9;

loc_66272C9:
    // 0x66272C0  add r14,8
    // 0x66272C4  cmp r14,rbx
    // 0x66272C7  je short 0x66272E4
    // 0x66272C9  mov rcx,[r14]
    // 0x66272CC  test rcx,rcx
    // 0x66272CF  je short 0x66272C0
    // 0x66272D1  mov rax,[rcx]
    // 0x66272D4  mov rax,[rax]
    // 0x66272D7  mov edx,1
    // 0x66272DC  call qword ptr [0xF99FFA0]
    // 0x66272E2  jmp short 0x66272C0
    while (true) {
        r14 += 8;
        if (r14 == rbx) goto loc_66272E4;
        rcx = mem(r14);
        if (rcx == 0) continue;
        rax = mem(rcx);
        rax = mem(rax);
        rdx = 1;
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x66272DC  call qword ptr [0xF99FFA0]
    }

loc_66272E4:
    // 0x66272E4  mov rbx,rdi
    rbx = rdi;

loc_66272E7:
    // 0x66272E7  test rdi,rdi
    // 0x66272EA  je short 0x6627357
    // 0x66272EC  cmp rdi,rbx
    // 0x66272EF  je short 0x6627324
    // 0x66272F1  mov r14,rdi
    // 0x66272F4  jmp short 0x6627309
    if (rdi == 0) goto loc_6627357;
    if (rdi == rbx) goto loc_6627324;
    r14 = rdi;
    goto loc_6627309;

loc_6627309:
    // 0x6627300  add r14,8
    // 0x6627304  cmp r14,rbx
    // 0x6627307  je short 0x6627324
    // 0x6627309  mov rcx,[r14]
    // 0x662730C  test rcx,rcx
    // 0x662730F  je short 0x6627300
    // 0x6627311  mov rax,[rcx]
    // 0x6627314  mov rax,[rax]
    // 0x6627317  mov edx,1
    // 0x662731C  call qword ptr [0xF99FFA0]
    // 0x6627322  jmp short 0x6627300
    while (true) {
        r14 += 8;
        if (r14 == rbx) goto loc_6627324;
        rcx = mem(r14);
        if (rcx == 0) continue;
        rax = mem(rcx);
        rax = mem(rax);
        rdx = 1;
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x662731C  call qword ptr [0xF99FFA0]
    }

loc_6627324:
    // 0x6627324  sub rsi,rdi
    // 0x6627327  cmp rsi,0x1000
    // 0x662732E  jb short 0x662734C
    // 0x6627330  mov rax,[rdi-8]
    // 0x6627334  add rdi,0xFFFFFFFFFFFFFFF8
    // 0x6627338  sub rdi,rax
    // 0x662733B  cmp rdi,0x20
    // 0x662733F  jae 0x662DA3F
    // 0x6627345  add rsi,0x27
    // 0x6627349  mov rdi,rax
    // 0x662734C  mov rcx,rdi
    // 0x662734F  mov rdx,rsi
    // 0x6627352  call 0xE935700
    rsi -= rdi;
    if (rsi >= 0x1000) {
        rax = mem(rdi - 8);
        rdi += 0xFFFFFFFFFFFFFFF8;
        rdi -= rax;
        if (rdi >= 0x20) return 0x662DA3F;
        rsi += 0x27;
        rdi = rax;
    }
    rcx = rdi;
    rdx = rsi;
    sub_e935700(reinterpret_cast<void*>(rcx)); // 0x6627352  call 0xE935700

loc_6627357:
    // ---------------------------------------------------------------- second pass fifth container: 0x6627357..0x662749E
    // 0x6627357  mov rsi,[rbp+0x16E0]
    // 0x662735E  test rsi,rsi
    // 0x6627361  je 0x66273FF
    rsi = frame(0x16E0);
    if (rsi == 0) goto loc_66273FF;

    // 0x6627367  mov rdi,[rbp+0x16E8]
    // 0x662736E  cmp rsi,rdi
    // 0x6627371  jne short 0x6627389
    // 0x6627373  jmp short 0x66273C8
    rdi = frame(0x16E8);
    if (rsi == rdi) goto loc_66273C8;

loc_6627389:
    // 0x6627380  add rsi,0x18
    // 0x6627384  cmp rsi,rdi
    // 0x6627387  je short 0x66273C1
    // 0x6627389  mov rcx,[rsi+0x10]
    // 0x662738D  test rcx,rcx
    // 0x6627390  je short 0x66273A3
    // 0x6627392  mov rax,[rcx]
    // 0x6627395  mov rax,[rax]
    // 0x6627398  mov edx,1
    // 0x662739D  call qword ptr [0xF99FFA0]
    // 0x66273A3  mov rcx,[rsi+8]
    // 0x66273A7  test rcx,rcx
    // 0x66273AA  je short 0x6627380
    // 0x66273AC  lock dec dword ptr [rcx+0xC]
    // 0x66273B0  jne short 0x6627380
    // 0x66273B2  mov rax,[rcx]
    // 0x66273B5  mov rax,[rax+8]
    // 0x66273B9  call qword ptr [0xF99FFA0]
    // 0x66273BF  jmp short 0x6627380
    while (true) {
        rsi += 0x18;
        if (rsi == rdi) goto loc_66273C1;
        rcx = mem(rsi + 0x10);
        if (rcx != 0) {
            rax = mem(rcx);
            rax = mem(rax);
            rdx = 1;
            reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x662739D  call qword ptr [0xF99FFA0]
        }
        rcx = mem(rsi + 8);
        if (rcx != 0) {
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcx + 0xC)) == 0) {
                rax = mem(rcx);
                rax = mem(rax + 8);
                reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x66273B9  call qword ptr [0xF99FFA0]
            }
        }
    }

loc_66273C1:
    // 0x66273C1  mov rsi,[rbp+0x16E0]
    rsi = frame(0x16E0);

loc_66273C8:
    // 0x66273C8  mov rdx,[rbp+0x16F0]
    // 0x66273CF  sub rdx,rsi
    rdx = frame(0x16F0);
    rdx -= rsi;
    rdx -= rsi;
    if (rdx >= 0x1000) {
        rax = mem(rsi - 8);
        rsi += 0xFFFFFFFFFFFFFFF8;
        rsi -= rax;
        if (rsi >= 0x20) return 0x662DA3F;
        rdx += 0x27;
        rsi = rax;
    }
    rcx = rsi;
    sub_e935700(reinterpret_cast<void*>(rcx)); // 0x66273FA  call 0xE935700

loc_66273FF:
    // ---------------------------------------------------------------- second pass sixth container: 0x66273FF..0x662753E
    // 0x66273FF  mov rsi,[rbp+0x1710]
    // 0x6627406  test rsi,rsi
    // 0x6627409  je 0x662749F
    rsi = frame(0x1710);
    if (rsi == 0) goto loc_662749F;

    // 0x662740F  mov rdi,[rbp+0x1718]
    // 0x6627416  cmp rsi,rdi
    // 0x6627419  jne short 0x6627429
    // 0x662741B  jmp short 0x6627468
    rdi = frame(0x1718);
    if (rsi == rdi) goto loc_6627468;

loc_6627429:
    // 0x6627420  add rsi,0x18
    // 0x6627424  cmp rsi,rdi
    // 0x6627427  je short 0x6627461
    // 0x6627429  mov rcx,[rsi+0x10]
    // 0x662742D  test rcx,rcx
    // 0x6627430  je short 0x6627443
    // 0x6627432  mov rax,[rcx]
    // 0x6627435  mov rax,[rax]
    // 0x6627438  mov edx,1
    // 0x662743D  call qword ptr [0xF99FFA0]
    // 0x6627443  mov rcx,[rsi+8]
    // 0x6627447  test rcx,rcx
    // 0x662744A  je short 0x6627420
    // 0x662744C  lock dec dword ptr [rcx+0xC]
    // 0x6627450  jne short 0x6627420
    // 0x6627452  mov rax,[rcx]
    // 0x6627455  mov rax,[rax+8]
    // 0x6627459  call qword ptr [0xF99FFA0]
    // 0x662745F  jmp short 0x6627420
    while (true) {
        rsi += 0x18;
        if (rsi == rdi) goto loc_6627461;
        rcx = mem(rsi + 0x10);
        if (rcx != 0) {
            rax = mem(rcx);
            rax = mem(rax);
            rdx = 1;
            reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x662743D  call qword ptr [0xF99FFA0]
        }
        rcx = mem(rsi + 8);
        if (rcx != 0) {
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcx + 0xC)) == 0) {
                rax = mem(rcx);
                rax = mem(rax + 8);
                reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6627459  call qword ptr [0xF99FFA0]
            }
        }
    }

loc_6627461:
    // 0x6627461  mov rsi,[rbp+0x1710]
    rsi = frame(0x1710);

loc_6627468:
    // 0x6627468  mov rdx,[rbp+0x1720]
    // 0x662746F  sub rdx,rsi
    rdx = frame(0x1720);
    rdx -= rsi;
    rdx -= rsi;
    if (rdx >= 0x1000) {
        rax = mem(rsi - 8);
        rsi += 0xFFFFFFFFFFFFFFF8;
        rsi -= rax;
        if (rsi >= 0x20) return 0x662DA3F;
        rdx += 0x27;
        rsi = rax;
    }
    rcx = rsi;
    sub_e935700(reinterpret_cast<void*>(rcx)); // 0x662749A  call 0xE935700

loc_662749F:
    // ---------------------------------------------------------------- second pass seventh container: 0x662749F..0x66275DE
    // 0x662749F  mov rsi,[rbp+0x1800]
    // 0x66274A6  test rsi,rsi
    // 0x66274A9  je 0x662753F
    rsi = frame(0x1800);
    if (rsi == 0) goto loc_662753F;

    // 0x66274AF  mov rdi,[rbp+0x1808]
    // 0x66274B6  cmp rsi,rdi
    // 0x66274B9  jne short 0x66274C9
    // 0x66274BB  jmp short 0x6627508
    rdi = frame(0x1808);
    if (rsi == rdi) goto loc_6627508;

loc_66274C9:
    // 0x66274C0  add rsi,0x18
    // 0x66274C4  cmp rsi,rdi
    // 0x66274C7  je short 0x6627501
    // 0x66274C9  mov rcx,[rsi+0x10]
    // 0x66274CD  test rcx,rcx
    // 0x66274D0  je short 0x66274E3
    // 0x66274D2  mov rax,[rcx]
    // 0x66274D5  mov rax,[rax]
    // 0x66274D8  mov edx,1
    // 0x66274DD  call qword ptr [0xF99FFA0]
    // 0x66274E3  mov rcx,[rsi+8]
    // 0x66274E7  test rcx,rcx
    // 0x66274EA  je short 0x66274C0
    // 0x66274EC  lock dec dword ptr [rcx+0xC]
    // 0x66274F0  jne short 0x66274C0
    // 0x66274F2  mov rax,[rcx]
    // 0x66274F5  mov rax,[rax+8]
    // 0x66274F9  call qword ptr [0xF99FFA0]
    // 0x66274FF  jmp short 0x66274C0
    while (true) {
        rsi += 0x18;
        if (rsi == rdi) goto loc_6627501;
        rcx = mem(rsi + 0x10);
        if (rcx != 0) {
            rax = mem(rcx);
            rax = mem(rax);
            rdx = 1;
            reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x66274DD  call qword ptr [0xF99FFA0]
        }
        rcx = mem(rsi + 8);
        if (rcx != 0) {
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcx + 0xC)) == 0) {
                rax = mem(rcx);
                rax = mem(rax + 8);
                reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x66274F9  call qword ptr [0xF99FFA0]
            }
        }
    }

loc_6627501:
    // 0x6627501  mov rsi,[rbp+0x1800]
    rsi = frame(0x1800);

loc_6627508:
    // 0x6627508  mov rdx,[rbp+0x1810]
    // 0x662750F  sub rdx,rsi
    rdx = frame(0x1810);
    rdx -= rsi;
    rdx -= rsi;
    if (rdx >= 0x1000) {
        rax = mem(rsi - 8);
        rsi += 0xFFFFFFFFFFFFFFF8;
        rsi -= rax;
        if (rsi >= 0x20) return 0x662DA3F;
        rdx += 0x27;
        rsi = rax;
    }
    rcx = rsi;
    sub_e935700(reinterpret_cast<void*>(rcx)); // 0x662753A  call 0xE935700

loc_662753F:
    // ---------------------------------------------------------------- second pass eighth container: 0x662753F..0x662767E
    // 0x662753F  mov rsi,[rbp+0x1850]
    // 0x6627546  test rsi,rsi
    // 0x6627549  je 0x66275DF
    rsi = frame(0x1850);
    if (rsi == 0) goto loc_66275DF;

    // 0x662754F  mov rdi,[rbp+0x1858]
    // 0x6627556  cmp rsi,rdi
    // 0x6627559  jne short 0x6627569
    // 0x662755B  jmp short 0x66275A8
    rdi = frame(0x1858);
    if (rsi == rdi) goto loc_66275A8;

loc_6627569:
    // 0x6627560  add rsi,0x18
    // 0x6627564  cmp rsi,rdi
    // 0x6627567  je short 0x66275A1
    // 0x6627569  mov rcx,[rsi+0x10]
    // 0x662756D  test rcx,rcx
    // 0x6627570  je short 0x6627583
    // 0x6627572  mov rax,[rcx]
    // 0x6627575  mov rax,[rax]
    // 0x6627578  mov edx,1
    // 0x662757D  call qword ptr [0xF99FFA0]
    // 0x6627583  mov rcx,[rsi+8]
    // 0x6627587  test rcx,rcx
    // 0x662758A  je short 0x6627560
    // 0x662758C  lock dec dword ptr [rcx+0xC]
    // 0x6627590  jne short 0x6627560
    // 0x6627592  mov rax,[rcx]
    // 0x6627595  mov rax,[rax+8]
    // 0x6627599  call qword ptr [0xF99FFA0]
    // 0x662759F  jmp short 0x6627560
    while (true) {
        rsi += 0x18;
        if (rsi == rdi) goto loc_66275A1;
        rcx = mem(rsi + 0x10);
        if (rcx != 0) {
            rax = mem(rcx);
            rax = mem(rax);
            rdx = 1;
            reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x662757D  call qword ptr [0xF99FFA0]
        }
        rcx = mem(rsi + 8);
        if (rcx != 0) {
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcx + 0xC)) == 0) {
                rax = mem(rcx);
                rax = mem(rax + 8);
                reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6627599  call qword ptr [0xF99FFA0]
            }
        }
    }

loc_66275A1:
    // 0x66275A1  mov rsi,[rbp+0x1850]
    rsi = frame(0x1850);

loc_66275A8:
    // 0x66275A8  mov rdx,[rbp+0x1860]
    // 0x66275AF  sub rdx,rsi
    rdx = frame(0x1860);
    rdx -= rsi;
    if (rdx >= 0x1000) {
        rax = mem(rsi - 8);
        rsi += 0xFFFFFFFFFFFFFFF8;
        rsi -= rax;
        if (rsi >= 0x20) return 0x662DA3F;
        rdx += 0x27;
        rsi = rax;
    }
    rcx = rsi;
    sub_e935700(reinterpret_cast<void*>(rcx)); // 0x66275DA  call 0xE935700

loc_66275DF:
    // ---------------------------------------------------------------- second pass ninth container: 0x66275DF..0x66277BE
    // 0x66275DF  mov rsi,[rbp+0x1880]
    // 0x66275E6  test rsi,rsi
    // 0x66275E9  je 0x662767F
    rsi = frame(0x1880);
    if (rsi == 0) goto loc_662767F;

    // 0x66275EF  mov rdi,[rbp+0x1888]
    // 0x66275F6  cmp rsi,rdi
    // 0x66275F9  jne short 0x6627609
    // 0x66275FB  jmp short 0x6627648
    rdi = frame(0x1888);
    if (rsi == rdi) goto loc_6627648;

loc_6627609:
    // 0x6627600  add rsi,0x18
    // 0x6627604  cmp rsi,rdi
    // 0x6627607  je short 0x6627641
    // 0x6627609  mov rcx,[rsi+0x10]
    // 0x662760D  test rcx,rcx
    // 0x6627610  je short 0x6627623
    // 0x6627612  mov rax,[rcx]
    // 0x6627615  mov rax,[rax]
    // 0x6627618  mov edx,1
    // 0x662761D  call qword ptr [0xF99FFA0]
    // 0x6627623  mov rcx,[rsi+8]
    // 0x6627627  test rcx,rcx
    // 0x662762A  je short 0x6627600
    // 0x662762C  lock dec dword ptr [rcx+0xC]
    // 0x6627630  jne short 0x6627600
    // 0x6627632  mov rax,[rcx]
    // 0x6627635  mov rax,[rax+8]
    // 0x6627639  call qword ptr [0xF99FFA0]
    // 0x662763F  jmp short 0x6627600
    while (true) {
        rsi += 0x18;
        if (rsi == rdi) goto loc_6627641;
        rcx = mem(rsi + 0x10);
        if (rcx != 0) {
            rax = mem(rcx);
            rax = mem(rax);
            rdx = 1;
            reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x662761D  call qword ptr [0xF99FFA0]
        }
        rcx = mem(rsi + 8);
        if (rcx != 0) {
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcx + 0xC)) == 0) {
                rax = mem(rcx);
                rax = mem(rax + 8);
                reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6627639  call qword ptr [0xF99FFA0]
            }
        }
    }

loc_6627641:
    // 0x6627641  mov rsi,[rbp+0x1880]
    rsi = frame(0x1880);

loc_6627648:
    // 0x6627648  mov rdx,[rbp+0x1890]
    // 0x662764F  sub rdx,rsi
    rdx = frame(0x1890);
    rdx -= rsi;
    if (rdx >= 0x1000) {
        rax = mem(rsi - 8);
        rsi += 0xFFFFFFFFFFFFFFF8;
        rsi -= rax;
        if (rsi >= 0x20) return 0x662DA3F;
        rdx += 0x27;
        rsi = rax;
    }
    rcx = rsi;
    sub_e935700(reinterpret_cast<void*>(rcx)); // 0x662767A  call 0xE935700

loc_662767F:
    // ---------------------------------------------------------------- second pass tenth container: 0x662767F..0x662785E
    // 0x662767F  mov rsi,[rbp+0x17A0]
    // 0x6627686  test rsi,rsi
    // 0x6627689  je 0x662771F
    rsi = frame(0x17A0);
    if (rsi == 0) goto loc_662771F;

    // 0x662768F  mov rdi,[rbp+0x17A8]
    // 0x6627696  cmp rsi,rdi
    // 0x6627699  jne short 0x66276A9
    // 0x662769B  jmp short 0x66276E8
    rdi = frame(0x17A8);
    if (rsi == rdi) goto loc_66276E8;

loc_66276A9:
    // 0x66276A0  add rsi,0x18
    // 0x66276A4  cmp rsi,rdi
    // 0x66276A7  je short 0x66276E1
    // 0x66276A9  mov rcx,[rsi+0x10]
    // 0x66276AD  test rcx,rcx
    // 0x66276B0  je short 0x66276C3
    // 0x66276B2  mov rax,[rcx]
    // 0x66276B5  mov rax,[rax]
    // 0x66276B8  mov edx,1
    // 0x66276BD  call qword ptr [0xF99FFA0]
    // 0x66276C3  mov rcx,[rsi+8]
    // 0x66276C7  test rcx,rcx
    // 0x66276CA  je short 0x66276A0
    // 0x66276CC  lock dec dword ptr [rcx+0xC]
    // 0x66276D0  jne short 0x66276A0
    // 0x66276D2  mov rax,[rcx]
    // 0x66276D5  mov rax,[rax+8]
    // 0x66276D9  call qword ptr [0xF99FFA0]
    // 0x66276DF  jmp short 0x66276A0
    while (true) {
        rsi += 0x18;
        if (rsi == rdi) goto loc_66276E1;
        rcx = mem(rsi + 0x10);
        if (rcx != 0) {
            rax = mem(rcx);
            rax = mem(rax);
            rdx = 1;
            reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x66276BD  call qword ptr [0xF99FFA0]
        }
        rcx = mem(rsi + 8);
        if (rcx != 0) {
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcx + 0xC)) == 0) {
                rax = mem(rcx);
                rax = mem(rax + 8);
                reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x66276D9  call qword ptr [0xF99FFA0]
            }
        }
    }

loc_66276E1:
    // 0x66276E1  mov rsi,[rbp+0x17A0]
    rsi = frame(0x17A0);

loc_66276E8:
    // 0x66276E8  mov rdx,[rbp+0x17B0]
    // 0x66276EF  sub rdx,rsi
    rdx = frame(0x17B0);
    rdx -= rsi;
    if (rdx >= 0x1000) {
        rax = mem(rsi - 8);
        rsi += 0xFFFFFFFFFFFFFFF8;
        rsi -= rax;
        if (rsi >= 0x20) return 0x662DA3F;
        rdx += 0x27;
        rsi = rax;
    }
    rcx = rsi;
    sub_e935700(reinterpret_cast<void*>(rcx)); // 0x662771A  call 0xE935700

loc_662771F:
    // ---------------------------------------------------------------- second pass eleventh container: 0x662771F..0x662785E
    // 0x662771F  mov rsi,[rbp+0x15B0]
    // 0x6627726  test rsi,rsi
    // 0x6627729  je 0x66277BF
    rsi = frame(0x15B0);
    if (rsi == 0) goto loc_66277BF;

    // 0x662772F  mov rdi,[rbp+0x15B8]
    // 0x6627736  cmp rsi,rdi
    // 0x6627739  jne short 0x6627749
    // 0x662773B  jmp short 0x6627788
    rdi = frame(0x15B8);
    if (rsi == rdi) goto loc_6627788;

loc_6627749:
    // 0x6627740  add rsi,0x18
    // 0x6627744  cmp rsi,rdi
    // 0x6627747  je short 0x6627781
    // 0x6627749  mov rcx,[rsi+0x10]
    // 0x662774D  test rcx,rcx
    // 0x6627750  je short 0x6627763
    // 0x6627752  mov rax,[rcx]
    // 0x6627755  mov rax,[rax]
    // 0x6627758  mov edx,1
    // 0x662775D  call qword ptr [0xF99FFA0]
    // 0x6627763  mov rcx,[rsi+8]
    // 0x6627767  test rcx,rcx
    // 0x662776A  je short 0x6627740
    // 0x662776C  lock dec dword ptr [rcx+0xC]
    // 0x6627770  jne short 0x6627740
    // 0x6627772  mov rax,[rcx]
    // 0x6627775  mov rax,[rax+8]
    // 0x6627779  call qword ptr [0xF99FFA0]
    // 0x662777F  jmp short 0x6627740
    while (true) {
        rsi += 0x18;
        if (rsi == rdi) goto loc_6627781;
        rcx = mem(rsi + 0x10);
        if (rcx != 0) {
            rax = mem(rcx);
            rax = mem(rax);
            rdx = 1;
            reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x662775D  call qword ptr [0xF99FFA0]
        }
        rcx = mem(rsi + 8);
        if (rcx != 0) {
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcx + 0xC)) == 0) {
                rax = mem(rcx);
                rax = mem(rax + 8);
                reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6627779  call qword ptr [0xF99FFA0]
            }
        }
    }

loc_6627781:
    // 0x6627781  mov rsi,[rbp+0x15B0]
    rsi = frame(0x15B0);

loc_6627788:
    // 0x6627788  mov rdx,[rbp+0x15C0]
    // 0x662778F  sub rdx,rsi
    rdx = frame(0x15C0);
    rdx -= rsi;
    if (rdx >= 0x1000) {
        rax = mem(rsi - 8);
        rsi += 0xFFFFFFFFFFFFFFF8;
        rsi -= rax;
        if (rsi >= 0x20) return 0x662DA3F;
        rdx += 0x27;
        rsi = rax;
    }
    rcx = rsi;
    sub_e935700(reinterpret_cast<void*>(rcx)); // 0x66277BA  call 0xE935700

loc_66277BF:
    // ---------------------------------------------------------------- second pass twelfth container: 0x66277BF..0x66278FE
    // 0x66277BF  mov rsi,[rbp+0x1420]
    // 0x66277C6  test rsi,rsi
    // 0x66277C9  je 0x662785F
    rsi = frame(0x1420);
    if (rsi == 0) goto loc_662785F;

    // 0x66277CF  mov rdi,[rbp+0x1428]
    // 0x66277D6  cmp rsi,rdi
    // 0x66277D9  jne short 0x66277E9
    // 0x66277DB  jmp short 0x6627828
    rdi = frame(0x1428);
    if (rsi == rdi) goto loc_6627828;

loc_66277E9:
    // 0x66277E0  add rsi,0x18
    // 0x66277E4  cmp rsi,rdi
    // 0x66277E7  je short 0x6627821
    // 0x66277E9  mov rcx,[rsi+0x10]
    // 0x66277ED  test rcx,rcx
    // 0x66277F0  je short 0x6627803
    // 0x66277F2  mov rax,[rcx]
    // 0x66277F5  mov rax,[rax]
    // 0x66277F8  mov edx,1
    // 0x66277FD  call qword ptr [0xF99FFA0]
    // 0x6627803  mov rcx,[rsi+8]
    // 0x6627807  test rcx,rcx
    // 0x662780A  je short 0x66277E0
    // 0x662780C  lock dec dword ptr [rcx+0xC]
    // 0x6627810  jne short 0x66277E0
    // 0x6627812  mov rax,[rcx]
    // 0x6627815  mov rax,[rax+8]
    // 0x6627819  call qword ptr [0xF99FFA0]
    // 0x662781F  jmp short 0x66277E0
    while (true) {
        rsi += 0x18;
        if (rsi == rdi) goto loc_6627821;
        rcx = mem(rsi + 0x10);
        if (rcx != 0) {
            rax = mem(rcx);
            rax = mem(rax);
            rdx = 1;
            reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x66277FD  call qword ptr [0xF99FFA0]
        }
        rcx = mem(rsi + 8);
        if (rcx != 0) {
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcx + 0xC)) == 0) {
                rax = mem(rcx);
                rax = mem(rax + 8);
                reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6627819  call qword ptr [0xF99FFA0]
            }
        }
    }

loc_6627821:
    // 0x6627821  mov rsi,[rbp+0x1420]
    rsi = frame(0x1420);

loc_6627828:
    // 0x6627828  mov rdx,[rbp+0x1430]
    // 0x662782F  sub rdx,rsi
    rdx = frame(0x1430);
    rdx -= rsi;
    if (rdx >= 0x1000) {
        rax = mem(rsi - 8);
        rsi += 0xFFFFFFFFFFFFFFF8;
        rsi -= rax;
        if (rsi >= 0x20) return 0x662DA3F;
        rdx += 0x27;
        rsi = rax;
    }
    rcx = rsi;
    sub_e935700(reinterpret_cast<void*>(rcx)); // 0x662785A  call 0xE935700

loc_662785F:
    // ---------------------------------------------------------------- second pass thirteenth container: 0x662785F..0x6627AAD
    // 0x662785F  mov rsi,[rbp+0x11D0]
    // 0x6627866  test rsi,rsi
    // 0x6627869  je 0x66278FF
    rsi = frame(0x11D0);
    if (rsi == 0) goto loc_66278FF;

    // 0x662786F  mov rdi,[rbp+0x11D8]
    // 0x6627876  cmp rsi,rdi
    // 0x6627879  jne short 0x6627889
    // 0x662787B  jmp short 0x66278C8
    rdi = frame(0x11D8);
    if (rsi == rdi) goto loc_66278C8;

loc_6627889:
    // 0x6627880  add rsi,0x18
    // 0x6627884  cmp rsi,rdi
    // 0x6627887  je short 0x66278C1
    // 0x6627889  mov rcx,[rsi+0x10]
    // 0x662788D  test rcx,rcx
    // 0x6627890  je short 0x66278A3
    // 0x6627892  mov rax,[rcx]
    // 0x6627895  mov rax,[rax]
    // 0x6627898  mov edx,1
    // 0x662789D  call qword ptr [0xF99FFA0]
    // 0x66278A3  mov rcx,[rsi+8]
    // 0x66278A7  test rcx,rcx
    // 0x66278AA  je short 0x6627880
    // 0x66278AC  lock dec dword ptr [rcx+0xC]
    // 0x66278B0  jne short 0x6627880
    // 0x66278B2  mov rax,[rcx]
    // 0x66278B5  mov rax,[rax+8]
    // 0x66278B9  call qword ptr [0xF99FFA0]
    // 0x66278BF  jmp short 0x6627880
    while (true) {
        rsi += 0x18;
        if (rsi == rdi) goto loc_66278C1;
        rcx = mem(rsi + 0x10);
        if (rcx != 0) {
            rax = mem(rcx);
            rax = mem(rax);
            rdx = 1;
            reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x662789D  call qword ptr [0xF99FFA0]
        }
        rcx = mem(rsi + 8);
        if (rcx != 0) {
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcx + 0xC)) == 0) {
                rax = mem(rcx);
                rax = mem(rax + 8);
                reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x66278B9  call qword ptr [0xF99FFA0]
            }
        }
    }

loc_66278C1:
    // 0x66278C1  mov rsi,[rbp+0x11D0]
    rsi = frame(0x11D0);

loc_66278C8:
    // 0x66278C8  mov rdx,[rbp+0x11E0]
    // 0x66278CF  sub rdx,rsi
    rdx = frame(0x11E0);
    rdx -= rsi;
    if (rdx >= 0x1000) {
        rax = mem(rsi - 8);
        rsi += 0xFFFFFFFFFFFFFFF8;
        rsi -= rax;
        if (rsi >= 0x20) return 0x662DA3F;
        rdx += 0x27;
        rsi = rax;
    }
    rcx = rsi;
    sub_e935700(reinterpret_cast<void*>(rcx)); // 0x66278FA  call 0xE935700

loc_66278FF:
    // ---------------------------------------------------------------- r12+0x18 processing: 0x66278FF..0x6627AAD
    // 0x66278FF  mov rdi,[r12+0x18]
    // 0x6627904  mov rcx,[rdi+0x4C8]
    // 0x662790B  mov rdx,[rdi+0x4D0]
    // 0x6627912  call 0x67594C0
    // 0x6627917  nop
    rdi = mem(r12 + 0x18);
    rcx = mem(rdi + 0x4C8);
    rdx = mem(rdi + 0x4D0);
    sub_67594c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x6627912  call 0x67594C0

    // 0x6627918  mov rsi,rax
    // 0x662791B  mov rbx,[rdi+0x4D0]
    // 0x6627922  cmp rax,rbx
    // 0x6627925  je short 0x662795E
    rsi = rax;
    rbx = mem(rdi + 0x4D0);
    if (rax == rbx) goto loc_662795E;

    // 0x6627927  mov r14,rsi
    // 0x662792A  jmp short 0x6627939
    r14 = rsi;
    goto loc_6627939;

loc_6627939:
    // 0x6627930  add r14,0x10
    // 0x6627934  cmp r14,rbx
    // 0x6627937  je short 0x6627957
    // 0x6627939  mov rcx,[r14+8]
    // 0x662793D  test rcx,rcx
    // 0x6627940  je short 0x6627930
    // 0x6627942  lock dec dword ptr [rcx+0xC]
    // 0x6627946  jne short 0x6627930
    // 0x6627948  mov rax,[rcx]
    // 0x662794B  mov rax,[rax+8]
    // 0x662794F  call qword ptr [0xF99FFA0]
    // 0x6627955  jmp short 0x6627930
    while (true) {
        r14 += 0x10;
        if (r14 == rbx) goto loc_6627957;
        rcx = mem(r14 + 8);
        if (rcx == 0) continue;
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcx + 0xC)) == 0) {
            rax = mem(rcx);
            rax = mem(rax + 8);
            reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x662794F  call qword ptr [0xF99FFA0]
        }
    }

loc_6627957:
    // 0x6627957  mov [rdi+0x4D0],rsi
    mem(rdi + 0x4D0) = rsi;

loc_662795E:
    // 0x662795E  mov rdi,[r12+0x18]
    // 0x6627963  mov rcx,[rdi+0x710]
    // 0x662796A  mov rdx,[rdi+0x718]
    // 0x6627971  call 0x67594C0
    // 0x6627976  nop
    rdi = mem(r12 + 0x18);
    rcx = mem(rdi + 0x710);
    rdx = mem(rdi + 0x718);
    sub_67594c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x6627971  call 0x67594C0

    // 0x6627977  mov rsi,rax
    // 0x662797A  mov rbx,[rdi+0x718]
    // 0x6627981  cmp rax,rbx
    // 0x6627984  je short 0x66279BE
    rsi = rax;
    rbx = mem(rdi + 0x718);
    if (rax == rbx) goto loc_66279BE;

    // 0x6627986  mov r14,rsi
    // 0x6627989  jmp short 0x6627999
    r14 = rsi;
    goto loc_6627999;

loc_6627999:
    // 0x6627990  add r14,0x10
    // 0x6627994  cmp r14,rbx
    // 0x6627997  je short 0x66279B7
    // 0x6627999  mov rcx,[r14+8]
    // 0x662799D  test rcx,rcx
    // 0x66279A0  je short 0x6627990
    // 0x66279A2  lock dec dword ptr [rcx+0xC]
    // 0x66279A6  jne short 0x6627990
    // 0x66279A8  mov rax,[rcx]
    // 0x66279AB  mov rax,[rax+8]
    // 0x66279AF  call qword ptr [0xF99FFA0]
    // 0x66279B5  jmp short 0x6627990
    while (true) {
        r14 += 0x10;
        if (r14 == rbx) goto loc_66279B7;
        rcx = mem(r14 + 8);
        if (rcx == 0) continue;
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcx + 0xC)) == 0) {
            rax = mem(rcx);
            rax = mem(rax + 8);
            reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x66279AF  call qword ptr [0xF99FFA0]
        }
    }

loc_66279B7:
    // 0x66279B7  mov [rdi+0x718],rsi
    mem(rdi + 0x718) = rsi;

loc_66279BE:
    // 0x66279BE  mov rdi,[r12+0x18]
    // 0x66279C3  mov rcx,[rdi+0x958]
    // 0x66279CA  mov rdx,[rdi+0x960]
    // 0x66279D1  call 0x6759EA0
    // 0x66279D6  nop
    rdi = mem(r12 + 0x18);
    rcx = mem(rdi + 0x958);
    rdx = mem(rdi + 0x960);
    sub_6759ea0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x66279D1  call 0x6759EA0

    // 0x66279D7  mov rsi,rax
    // 0x66279DA  mov rbx,[rdi+0x960]
    // 0x66279E1  cmp rax,rbx
    // 0x66279E4  je short 0x6627A1E
    rsi = rax;
    rbx = mem(rdi + 0x960);
    if (rax == rbx) goto loc_6627A1E;

    // 0x66279E6  mov r14,rsi
    // 0x66279E9  jmp short 0x66279F9
    r14 = rsi;
    goto loc_66279F9;

loc_66279F9:
    // 0x66279F0  add r14,0x10
    // 0x66279F4  cmp r14,rbx
    // 0x66279F7  je short 0x6627A17
    // 0x66279F9  mov rcx,[r14+8]
    // 0x66279FD  test rcx,rcx
    // 0x6627A00  je short 0x66279F0
    // 0x6627A02  lock dec dword ptr [rcx+0xC]
    // 0x6627A06  jne short 0x66279F0
    // 0x6627A08  mov rax,[rcx]
    // 0x6627A0B  mov rax,[rax+8]
    // 0x6627A0F  call qword ptr [0xF99FFA0]
    // 0x6627A15  jmp short 0x66279F0
    while (true) {
        r14 += 0x10;
        if (r14 == rbx) goto loc_6627A17;
        rcx = mem(r14 + 8);
        if (rcx == 0) continue;
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcx + 0xC)) == 0) {
            rax = mem(rcx);
            rax = mem(rax + 8);
            reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6627A0F  call qword ptr [0xF99FFA0]
        }
    }

loc_6627A17:
    // 0x6627A17  mov [rdi+0x960],rsi
    mem(rdi + 0x960) = rsi;

loc_6627A1E:
    // 0x6627A1E  mov rdi,[r12+0x18]
    // 0x6627A23  mov rcx,[rdi+0xE60]
    // 0x6627A2A  mov rdx,[rdi+0xE68]
    // 0x6627A31  call 0x67BF2C0
    // 0x6627A36  nop
    rdi = mem(r12 + 0x18);
    rcx = mem(rdi + 0xE60);
    rdx = mem(rdi + 0xE68);
    sub_67bf2c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x6627A31  call 0x67BF2C0

    // 0x6627A37  mov rsi,rax
    // 0x6627A3A  mov rbx,[rdi+0xE68]
    // 0x6627A41  cmp rax,rbx
    // 0x6627A44  je short 0x6627A7E
    rsi = rax;
    rbx = mem(rdi + 0xE68);
    if (rax == rbx) goto loc_6627A7E;

    // 0x6627A46  mov r14,rsi
    // 0x6627A49  jmp short 0x6627A59
    r14 = rsi;
    goto loc_6627A59;

loc_6627A59:
    // 0x6627A50  add r14,0x10
    // 0x6627A54  cmp r14,rbx
    // 0x6627A57  je short 0x6627A77
    // 0x6627A59  mov rcx,[r14+8]
    // 0x6627A5D  test rcx,rcx
    // 0x6627A60  je short 0x6627A50
    // 0x6627A62  lock dec dword ptr [rcx+0xC]
    // 0x6627A66  jne short 0x6627A50
    // 0x6627A68  mov rax,[rcx]
    // 0x6627A6B  mov rax,[rax+8]
    // 0x6627A6F  call qword ptr [0xF99FFA0]
    // 0x6627A75  jmp short 0x6627A50
    while (true) {
        r14 += 0x10;
        if (r14 == rbx) goto loc_6627A77;
        rcx = mem(r14 + 8);
        if (rcx == 0) continue;
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcx + 0xC)) == 0) {
            rax = mem(rcx);
            rax = mem(rax + 8);
            reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6627A6F  call qword ptr [0xF99FFA0]
        }
    }

loc_6627A77:
    // 0x6627A77  mov [rdi+0xE68],rsi
    mem(rdi + 0xE68) = rsi;

loc_6627A7E:
    // 0x6627A7E  mov rdi,[r12+0x18]
    // 0x6627A83  mov rcx,[rdi+0x10C0]
    // 0x6627A8A  mov rdx,[rdi+0x10C8]
    // 0x6627A91  call 0x6759EA0
    // 0x6627A96  nop
    rdi = mem(r12 + 0x18);
    rcx = mem(rdi + 0x10C0);
    rdx = mem(rdi + 0x10C8);
    sub_6759ea0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x6627A91  call 0x6759EA0

    // 0x6627A97  mov rsi,rax
    // 0x6627A9A  mov rbx,[rdi+0x10C8]
    // 0x6627AA1  cmp rax,rbx
    // 0x6627AA4  je short 0x6627ADE
    rsi = rax;
    rbx = mem(rdi + 0x10C8);
    if (rax == rbx) goto loc_6627ADE;

    // 0x6627AA6  mov r14,rsi
    // 0x6627AA9  jmp short 0x6627AB9
    r14 = rsi;
    goto loc_6627AB9;

loc_6627AB9:
    // 0x6627AB0  add r14,0x10
    // 0x6627AB4  cmp r14,rbx
    // 0x6627AB7  je short 0x6627AD7
    // 0x6627AB9  mov rcx,[r14+8]
    // 0x6627ABD  test rcx,rcx
    // 0x6627AC0  je short 0x6627AB0
    // 0x6627AC2  lock dec dword ptr [rcx+0xC]
    // 0x6627AC6  jne short 0x6627AB0
    // 0x6627AC8  mov rax,[rcx]
    // 0x6627ACB  mov rax,[rax+8]
    // 0x6627ACF  call qword ptr [0xF99FFA0]
    // 0x6627AD5  jmp short 0x6627AB0
    while (true) {
        r14 += 0x10;
        if (r14 == rbx) goto loc_6627AD7;
        rcx = mem(r14 + 8);
        if (rcx == 0) continue;
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcx + 0xC)) == 0) {
            rax = mem(rcx);
            rax = mem(rax + 8);
            reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6627ACF  call qword ptr [0xF99FFA0]
        }
    }

loc_6627AD7:
    // 0x6627AD7  mov [rdi+0x10C8],rsi
    mem(rdi + 0x10C8) = rsi;

loc_6627ADE:
    return 0x6627AB0; // fallthrough to next chunk (0x6627AB0)
}
}
}


// LIFT 0x66232b0 size 0xb3d0 1.26.62.01 BgfxFrameBuilder::endFrame
// CHUNK 0x6627ab0..0x66292b0
// Chunk 4/10 of BgfxFrameBuilder::endFrame: screenshot/resourc cleanup, vector destruction loops,
//   deferred resource setup, and frame-renderer module initialization.
// Register map at entry: rbp = frame base, callee-saved {rbx,rsi,rdi,r12-r15} live, xmm6-9 saved,
//   rdx/rcx homed at [rbp+0x1998]/[rbp+0x19D0], various frame slots holding container pointers.
#include "client/features/render/native/framebuilder/sub_66232b0_c03.h"

namespace native {
namespace framebuilder {

const Boundary<void, uintptr_t> boundary_alloc_fail_9bc830("9BC830");

static inline uintptr_t sub_66232b0_c03_step(ChunkState_66232b0_c03& s) {

#if 0
// Verbatim call and boundary quotes of the chunk (copied from rdis).
// First and last instruction of the chunk range:
0x6627ab0  add r14,0x10
0x662929e  jae 0x66293AF
// Call sites in this chunk:
0x6627acf  call qword ptr [0xF99FFA0]
0x6627b39  call qword ptr [0xF99FFA0]
0x6627b4f  call qword ptr [0xF99FFA0]
0x6627bcb  call qword ptr [0xF99FFA0]
0x6627be1  call qword ptr [0xF99FFA0]
0x6627c25  call 0xE9425F0
0x6627c81  call 0x6759740
0x6627cb4  call qword ptr [0xF99FFA0]
0x6627d28  call 0x88AD710
0x6627cff  call qword ptr [0xF99FFA0]
0x6627d6f  call qword ptr [0xF99FFA0]
0x6627dcd  call qword ptr [0xF99FFA0]
0x6627de9  call qword ptr [0xF99FFA0]
0x6627e2a  call 0xE935700
0x6627e6d  call qword ptr [0xF99FFA0]
0x6627e89  call qword ptr [0xF99FFA0]
0x6627eca  call 0xE935700
0x6627f0d  call qword ptr [0xF99FFA0]
0x6627f29  call qword ptr [0xF99FFA0]
0x6627f6a  call 0xE935700
0x6627fad  call qword ptr [0xF99FFA0]
0x6627fc9  call qword ptr [0xF99FFA0]
0x662800a  call 0xE935700
0x662804d  call qword ptr [0xF99FFA0]
0x6628069  call qword ptr [0xF99FFA0]
0x66280aa  call 0xE935700
0x66280ed  call qword ptr [0xF99FFA0]
0x6628109  call qword ptr [0xF99FFA0]
0x662814a  call 0xE935700
0x662818d  call qword ptr [0xF99FFA0]
0x66281a9  call qword ptr [0xF99FFA0]
0x66281ea  call 0xE935700
0x6628275  call 0x5AB9970
0x66282fa  call qword ptr [0xF99FFA0]
0x6628310  call qword ptr [0xF99FFA0]
0x662836c  call qword ptr [0xF99FFA0]
0x6628382  call qword ptr [0xF99FFA0]
0x66283c8  call 0xE935700
0x66283f0  call 0x6622610
0x662841b  call qword ptr [0xF99FFA0]
0x662846b  call 0x6637830
0x6628563  call r8
0x662860e  call 0xBBD3A90
0x6628638  call qword ptr [0xF99FFA0]
0x662864e  call qword ptr [0xF99FFA0]
0x6628697  call qword ptr [0xF99FFA0]
0x66286ad  call qword ptr [0xF99FFA0]
0x6628707  call 0x6622840
0x6628728  call 0x566CB20
0x6628768  call qword ptr [0xF99FFA0]
0x66287cd  call 0x6637A70
0x66287e0  call 0xA45C0
0x66287e8  call 0x7E6D0
0x66288c4  call 0x6637B70
0x66288e3  call 0x6637C40
0x662891e  call 0x5ABA5C0
0x66289a6  call qword ptr [0xF99FFA0]
0x66289cb  call 0x566CB20
0x66289e6  call 0x159EB70
0x6628a16  call 0x159EB70
0x6628a2c  call 0x6637EA0
0x6628a3f  call 0xA45C0
0x6628a47  call 0x7E6D0
0x6628ac2  call 0x6638020
0x6628acb  call 0x66385E0
0x6628af3  call 0xEEC7470
0x6628b55  call 0x6619E90
0x6628cc5  call qword ptr [0xF99FFA0]
0x6628dd0  call qword ptr [0xF99FFA0]
0x6628e76  call qword ptr [0xF99FFA0]
0x6628eb1  call 0xEEC6ED0
0x66290b5  call qword ptr [0xF99FFA0]
0x6629181  call qword ptr [0xF99FFA0]
0x6629216  call qword ptr [0xF99FFA0]
#endif
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rsi = s.rsi;
    uintptr_t rdi = s.rdi;
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = s.rax;
    uintptr_t rcx = s.rcx;
    uintptr_t rdx = s.rdx;
    uintptr_t r8 = s.r8;
    uintptr_t r9 = s.r9;
    uintptr_t r10 = s.r10;
    uintptr_t r11 = s.r11;
    __m128i xmm6 = _mm_setzero_si128(); // zero vector for integer ops
    __m128i xmm7 = _mm_setzero_si128();
    __m128i xmm8 = _mm_setzero_si128();
    __m128i xmm9 = _mm_setzero_si128();
    __m128d xmm0 = _mm_setzero_pd();
    __m128d xmm1 = _mm_setzero_pd();
    __m128d xmm2 = _mm_setzero_pd();
    __m128d xmm3 = _mm_setzero_pd();
    __m128d xmm4 = _mm_setzero_pd();
    __m128d xmm5 = _mm_setzero_pd();
    __m128d xmm6_d = _mm_setzero_pd();
    __m128d xmm7_d = _mm_setzero_pd();
    __m128d xmm8_d = _mm_setzero_pd();
    __m128 xmm0_ps = _mm_setzero_ps();
    __m128 xmm1_ps = _mm_setzero_ps();
    __m128 xmm2_ps = _mm_setzero_ps();
    __m128 xmm3_ps = _mm_setzero_ps();
    __m128 xmm4_ps = _mm_setzero_ps();
    __m128i xmm0_si = _mm_setzero_si128();
    float xmm0_ss = 0.0f;
    float xmm1_ss = 0.0f;
    float xmm2_ss = 0.0f;
    float xmm3_ss = 0.0f;
    float xmm4_ss = 0.0f;
    float xmm5_ss = 0.0f;
    float xmm6_ss = 0.0f;
    float xmm7_ss = 0.0f;
    uint32_t eax_val = 0;
    uint32_t r8d_val = 0;
    uint32_t r9d_val = 0;
    uint32_t r10d_val = 0;
    uint32_t r11d_val = 0;
    uint32_t r12d_val = 0;
    uint32_t r13d_val = 0;
    uint32_t r14d_val = 0;
    uint32_t r15d_val = 0;
    uint32_t ecx_val = 0;
    uint32_t edx_val = 0;
    uint32_t edi_val = 0;

    auto mem = [](uintptr_t p) -> uintptr_t& {
        return *reinterpret_cast<uintptr_t*>(p);
    };
    auto mem32 = [](uintptr_t p) -> uint32_t& {
        return *reinterpret_cast<uint32_t*>(p);
    };
    auto mem8 = [](uintptr_t p) -> uint8_t& {
        return *reinterpret_cast<uint8_t*>(p);
    };
    auto frame = [rbp](uintptr_t off) -> uintptr_t& {
        return *reinterpret_cast<uintptr_t*>(rbp + off);
    };
    auto frame_dword = [rbp](uintptr_t off) -> uint32_t& {
        return *reinterpret_cast<uint32_t*>(rbp + off);
    };
    auto frame_float = [rbp](uintptr_t off) -> float& {
        return *reinterpret_cast<float*>(rbp + off);
    };
    auto frame_byte = [rbp](uintptr_t off) -> uint8_t& {
        return *reinterpret_cast<uint8_t*>(rbp + off);
    };
    auto zero16 = [&xmm6](uintptr_t p) {
        _mm_storeu_si128(reinterpret_cast<__m128i*>(p), xmm6);
    };

    // ---------------------------------------------------------------- entry: 0x6627ab0
    // 0x6627ab0..0x6627b55: refcount release on rbx (shared_ptr-like control block)
    rax = mem(rbx);                    // 0x6627b30  mov rax,[rbx]
    rax = mem(rax);                    // 0x6627b33  mov rax,[rax]
    rcx = rbx;                         // 0x6627b36  mov rcx,rbx
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6627b39 call qword ptr [0xF99FFA0]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 0xC)) != 0) goto loc_6627b55; // 0x6627b3f lock dec [rbx+0xC] ; 0x6627b43 jne 0x6627B55
    rax = mem(rbx);                    // 0x6627b45  mov rax,[rbx]
    rax = mem(rax + 8);                // 0x6627b48  mov rax,[rax+8]
    rcx = rbx;                         // 0x6627b4c  mov rcx,rbx
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6627b4f call qword ptr [0xF99FFA0]

loc_6627b55:
    // 0x6627b55..0x6627b75: loop over rsi..rdi with r14 as element count
    if (r14 == 0) goto loc_6627b75;    // 0x6627b55 test r14,r14 ; 0x6627b58 je 0x6627B75
    rsi += 0x10;                       // 0x6627b5a add rsi,0x10
    if (rsi != rdi) return 0x6627AFC;  // 0x6627b5e cmp rsi,rdi ; 0x6627b61 jne 0x6627AFC
    return 0x6627CC2;                  // 0x6627b63 jmp 0x6627CC2

loc_6627b70:
    if (r14 != 0) goto loc_6627be9;    // 0x6627b70 test r14,r14 ; 0x6627b73 jne 0x6627BE9

loc_6627b75:
    // 0x6627b75..0x6627bae: iterate backward from rdi
    rax = rdi - 0x10;                  // 0x6627b75 lea rax,[rdi-0x10]
    if (rsi == rax) return 0x6627CC2;  // 0x6627b79 cmp rsi,rax ; 0x6627b7c je 0x6627CC2
    rcx = rdi;                         // 0x6627b82 mov rcx,rdi
    rdi = rax;                         // 0x6627b85 mov rdi,rax
    rdx = mem(rcx - 8);                // 0x6627b88 mov rdx,[rcx-8]
    if (rdx == 0) goto loc_6627b75;    // 0x6627b8c test rdx,rdx ; 0x6627b8f je 0x6627B75
    eax_val = mem32(rdx + 8);          // 0x6627b91 mov eax,[rdx+8]

loc_6627ba0:
    if (eax_val == 0) goto loc_6627b75; // 0x6627ba0 test eax,eax ; 0x6627ba2 je 0x6627B75
    r8d_val = eax_val + 1;             // 0x6627ba4 lea r8d,[rax+1]
    // 0x6627ba8 lock cmpxchg [rdx+8],r8d ; 0x6627bae jne 0x6627BA0
    if (_InterlockedCompareExchange(reinterpret_cast<volatile long*>(rdx + 8), r8d_val, eax_val) == eax_val) goto loc_6627ba0;
    r14 = mem(rdi);                    // 0x6627bb0 mov r14,[rdi]
    rbx = mem(rcx - 8);                // 0x6627bb3 mov rbx,[rcx-8]
    if (rbx == 0) goto loc_6627b70;    // 0x6627bb7 test rbx,rbx ; 0x6627bba je 0x6627B70
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 8)) != 0) goto loc_6627b70; // 0x6627bbc lock dec [rbx+8] ; 0x6627bc0 jne 0x6627B70
    rax = mem(rbx);                    // 0x6627bc2 mov rax,[rbx]
    rax = mem(rax);                    // 0x6627bc5 mov rax,[rax]
    rcx = rbx;                         // 0x6627bc8 mov rcx,rbx
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6627bcb call qword ptr [0xF99FFA0]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 0xC)) != 0) goto loc_6627b70; // 0x6627bd1 lock dec [rbx+0xC] ; 0x6627bd5 jne 0x6627B70
    rax = mem(rbx);                    // 0x6627bd7 mov rax,[rbx]
    rax = mem(rax + 8);                // 0x6627bda mov rax,[rax+8]
    rcx = rbx;                         // 0x6627bde mov rcx,rbx
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6627be1 call qword ptr [0xF99FFA0]
    goto loc_6627b70;                  // 0x6627be7 jmp 0x6627B70

loc_6627be9:
    // 0x6627be9..0x6627c56: vector capacity calculation
    rbx = rdi;                         // 0x6627be9 mov rbx,rdi
    rbx -= rsi;                        // 0x6627bec sub rbx,rsi
    rbx >>= 4;                         // 0x6627bef sar rbx,4
    if (rbx > 0x100) goto loc_6627c08; // 0x6627bf3 cmp rbx,0x100 ; 0x6627bfa ja 0x6627C08
    rax = rbp + 0x180;                 // 0x6627bfc lea rax,[rbp+0x180]
    r15 = rbx;                         // 0x6627c03 mov r15,rbx
    goto loc_6627c56;                  // 0x6627c06 jmp 0x6627C56

loc_6627c08:
    rax = rbx;                         // 0x6627c08 mov rax,rbx
    rax >>= 0x3C;                      // 0x6627c0b shr rax,0x3C
    if (rax != 0) goto loc_6627c42;    // 0x6627c0f jne 0x6627C42
    r14 = 0xEECC260;                   // 0x6627c11 lea r14,[0xEECC260]
    r15 = rbx;                         // 0x6627c18 mov r15,rbx

loc_6627c1b:
    rcx = r15;                         // 0x6627c1b mov rcx,r15
    rcx <<= 4;                         // 0x6627c1e shl rcx,4
    rdx = r14;                         // 0x6627c22 mov rdx,r14
    sub_e9425f0(reinterpret_cast<void*>(rcx), rdx, nullptr, nullptr); // 0x6627c25 call 0xE9425F0
    if (rax != 0) return 0x662E3E5;    // 0x6627c2a test rax,rax ; 0x6627c2d jne 0x662E3E5
    rax = r15;                         // 0x6627c33 mov rax,r15
    rax >>= 1;                         // 0x6627c36 shr rax,1
    if (r15 > 1) {                     // 0x6627c39 cmp r15,1 ; 0x6627c3d ja 0x6627C1B
        r15 = rax;
        goto loc_6627c1b;
    }
    r15 = rax;                         // 0x6627c40 mov r15,rax

loc_6627c42:
    rax = mem(kData_66232b0_c03_1233E1A8); // 0x6627c42 mov rax,[0x1233E1A8]
    r15 = 0x100;                       // 0x6627c49 mov r15d,0x100
    rax = rbp + 0x180;                 // 0x6627c4f lea rax,[rbp+0x180]

loc_6627c56:
    rbx++;                             // 0x6627c56 inc rbx
    frame(0x170) = rax;                // 0x6627c59 mov [rbp+0x170],rax
    frame(0x178) = r15;                // 0x6627c60 mov [rbp+0x178],r15
    mem(rbp + 0x28 + 0x0) = r15;       // 0x6627c67 mov [rsp+0x28],r15 (5th arg)
    mem(rbp + 0x20 + 0x0) = rax;       // 0x6627c6c mov [rsp+0x20],rax (4th arg)
    rcx = rbp + 0x11D0;                // 0x6627c71 lea rcx,[rbp+0x11D0]
    rdx = rsi;                         // 0x6627c78 mov rdx,rsi
    r8 = rdi;                          // 0x6627c7b mov r8,rdi
    r9 = rbx;                          // 0x6627c7e mov r9,rbx
    sub_6759740(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                nullptr, nullptr);     // 0x6627c81 call 0x6759740
    rsi = frame(0x11D0);               // 0x6627c86 mov rsi,[rbp+0x11D0]
    if (frame(0x178) < 0x101) goto loc_6627cbb; // 0x6627c8d cmp [rbp+0x178],0x101 ; 0x6627c98 jb 0x6627CBB
    rdx = frame(0x170);                // 0x6627c9a mov rdx,[rbp+0x170]
    rcx = mem(kData_66232b0_c03_1233E1A8); // 0x6627ca1 mov rcx,[0x1233E1A8]
    if (rdx == 0) goto loc_6627cbb;    // 0x6627cab je 0x6627CBB
    rax = mem(rcx);                    // 0x6627cad mov rax,[rcx]
    rax = mem(rax + 0x10);             // 0x6627cb0 mov rax,[rax+0x10]
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rdx), nullptr, nullptr, nullptr); // 0x6627cb4 call qword ptr [0xF99FFA0]

loc_6627cbb:
    // 0x6627cbb..0x6627d0f: vector iteration at this+0xBF0
    r15 = frame(0x1948);               // 0x6627cbb mov r15,[rbp+0x1948]
    rdi = mem(r12 + 0xBF0);            // 0x6627cc2 mov rdi,[r12+0xBF0]
    if (rsi == rdi) goto loc_6627d0f;  // 0x6627cca cmp rsi,rdi ; 0x6627ccd je 0x6627D0F
    rbx = rsi;                         // 0x6627ccf mov rbx,rsi
    goto loc_6627ce9;                  // 0x6627cd2 jmp 0x6627CE9

loc_6627ce0:
    rbx += 0x10;                       // 0x6627ce0 add rbx,0x10
    if (rbx == rdi) goto loc_6627d07;  // 0x6627ce4 cmp rbx,rdi ; 0x6627ce7 je 0x6627D07

loc_6627ce9:
    rcx = mem(rbx + 8);                // 0x6627ce9 mov rcx,[rbx+8]
    if (rcx == 0) goto loc_6627ce0;    // 0x6627ced test rcx,rcx ; 0x6627cf0 je 0x6627CE0
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcx + 0xC)) != 0) goto loc_6627ce0; // 0x6627cf2 lock dec [rcx+0xC] ; 0x6627cf6 jne 0x6627CE0
    rax = mem(rcx);                    // 0x6627cf8 mov rax,[rcx]
    rax = mem(rax + 8);                // 0x6627cfb mov rax,[rax+8]
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6627cff call qword ptr [0xF99FFA0]
    goto loc_6627ce0;                  // 0x6627d05 jmp 0x6627CE0

loc_6627d07:
    mem(r12 + 0xBF0) = rsi;            // 0x6627d07 mov [r12+0xBF0],rsi

loc_6627d0f:
    // 0x6627d0f..0x6627d7e: call 0x88AD710, iterate vector at [rax+0x1310]
    rax = frame(0x19C8);               // 0x6627d0f mov rax,[rbp+0x19C8]
    rdi = mem(rax + 0x18);             // 0x6627d16 mov rdi,[rax+0x18]
    rcx = mem(rdi + 0x1308);           // 0x6627d1a mov rcx,[rdi+0x1308]
    rdx = mem(rdi + 0x1310);           // 0x6627d21 mov rdx,[rdi+0x1310]
    sub_88ad710(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x6627d28 call 0x88AD710
    rsi = rax;                         // 0x6627d2e mov rsi,rax
    rbx = mem(rdi + 0x1310);           // 0x6627d31 mov rbx,[rdi+0x1310]
    if (rax == rbx) goto loc_6627d7e;  // 0x6627d38 cmp rax,rbx ; 0x6627d3b je 0x6627D7E
    r14 = rsi;                         // 0x6627d3d mov r14,rsi
    goto loc_6627d59;                  // 0x6627d40 jmp 0x6627D59

loc_6627d50:
    r14 += 0x10;                       // 0x6627d50 add r14,0x10
    if (r14 == rbx) goto loc_6627d77;  // 0x6627d54 cmp r14,rbx ; 0x6627d57 je 0x6627D77

loc_6627d59:
    rcx = mem(r14 + 8);                // 0x6627d59 mov rcx,[r14+8]
    if (rcx == 0) goto loc_6627d50;    // 0x6627d5d test rcx,rcx ; 0x6627d60 je 0x6627D50
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcx + 0xC)) != 0) goto loc_6627d50; // 0x6627d62 lock dec [rcx+0xC] ; 0x6627d66 jne 0x6627D50
    rax = mem(rcx);                    // 0x6627d68 mov rax,[rcx]
    rax = mem(rax + 8);                // 0x6627d6b mov rax,[rax+8]
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6627d6f call qword ptr [0xF99FFA0]
    goto loc_6627d50;                  // 0x6627d75 jmp 0x6627D50

loc_6627d77:
    mem(rdi + 0x1310) = rsi;           // 0x6627d77 mov [rdi+0x1310],rsi

loc_6627d7e:
    // 0x6627d7e..0x6627e2f: clear global, iterate vector at rbp+0x1590
    mem32(kData_66232b0_c03_12A37DEC) = 0; // 0x6627d7e mov dword ptr [0x12A37DEC],0
    rsi = frame(0x1590);               // 0x6627d88 mov rsi,[rbp+0x1590]
    if (rsi == 0) return 0x6627E2F;    // 0x6627d8f test rsi,rsi ; 0x6627d92 je 0x6627E2F
    rdi = frame(0x1598);               // 0x6627d98 mov rdi,[rbp+0x1598]
    if (rsi != rdi) goto loc_6627db9;  // 0x6627d9f cmp rsi,rdi ; 0x6627da2 jne 0x6627DB9
    return 0x6627DF8;                  // 0x6627da4 jmp 0x6627DF8

loc_6627db0:
    rsi += 0x18;                       // 0x6627db0 add rsi,0x18
    if (rsi == rdi) goto loc_6627df1;  // 0x6627db4 cmp rsi,rdi ; 0x6627db7 je 0x6627DF1

loc_6627db9:
    rcx = mem(rsi + 0x10);             // 0x6627db9 mov rcx,[rsi+0x10]
    if (rcx != 0) {                    // 0x6627dbd test rcx,rcx ; 0x6627dc0 je 0x6627DD3
        rax = mem(rcx);                // 0x6627dc2 mov rax,[rcx]
        rax = mem(rax);                // 0x6627dc5 mov rax,[rax]
        rdx = 1;                       // 0x6627dc8 mov edx,1
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x6627dcd call qword ptr [0xF99FFA0]
    }
    rcx = mem(rsi + 8);                // 0x6627dd3 mov rcx,[rsi+8]
    if (rcx == 0) goto loc_6627db0;    // 0x6627dd7 test rcx,rcx ; 0x6627dda je 0x6627DB0
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcx + 0xC)) != 0) goto loc_6627db0; // 0x6627ddc lock dec [rcx+0xC] ; 0x6627de0 jne 0x6627DB0
    rax = mem(rcx);                    // 0x6627de2 mov rax,[rcx]
    rax = mem(rax + 8);                // 0x6627de5 mov rax,[rax+8]
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6627de9 call qword ptr [0xF99FFA0]
    goto loc_6627db0;                  // 0x6627def jmp 0x6627DB0

loc_6627df1:
    rsi = frame(0x1590);               // 0x6627df1 mov rsi,[rbp+0x1590]

loc_6627df8:
    rdx = frame(0x15A0);               // 0x6627df8 mov rdx,[rbp+0x15A0]
    rdx -= rsi;                        // 0x6627dff sub rdx,rsi
    if (rdx < 0x1000) goto loc_6627e27; // 0x6627e02 cmp rdx,0x1000 ; 0x6627e09 jb 0x6627E27
    rax = mem(rsi - 8);                // 0x6627e0b mov rax,[rsi-8]
    rsi += 0xFFFFFFFFFFFFFFF8;         // 0x6627e0f add rsi,0xFFFFFFFFFFFFFFF8
    rsi -= rax;                        // 0x6627e13 sub rsi,rax
    if (rsi >= 0x20) return 0x662DA3F; // 0x6627e16 cmp rsi,0x20 ; 0x6627e1a jae 0x662DA3F
    rdx += 0x27;                       // 0x6627e20 add rdx,0x27
    rsi = rax;                         // 0x6627e24 mov rsi,rax

loc_6627e27:
    rcx = rsi;                         // 0x6627e27 mov rcx,rsi
    sub_e935700(reinterpret_cast<void*>(rcx)); // 0x6627e2a call 0xE935700

    return 0x6627E2F;

// ================================================================ 0x6627E2F..0x662814F
// Vector iterations at rbp+0x16C0, 0x16A0, 0x1680, 0x1760, 0x1780, 0x1930
// All follow same pattern: iterate elements, release refcounts, free buffer if >=0x1000

loc_6627E2F:
    // 0x6627E2F..0x6627ECF: vector at rbp+0x16C0
    rsi = frame(0x16C0);               // 0x6627E2F mov rsi,[rbp+0x16C0]
    if (rsi == 0) goto loc_6627ECF;    // 0x6627E36 test rsi,rsi ; 0x6627E39 je 0x6627ECF
    rdi = frame(0x16C8);               // 0x6627E3F mov rdi,[rbp+0x16C8]
    if (rsi != rdi) goto loc_6627E59;  // 0x6627E46 cmp rsi,rdi ; 0x6627E49 jne 0x6627E59
    goto loc_6627E98;                  // 0x6627E4B jmp 0x6627E98

loc_6627E50:
    rsi += 0x18;                       // 0x6627E50 add rsi,0x18
    if (rsi == rdi) goto loc_6627E91;  // 0x6627E54 cmp rsi,rdi ; 0x6627E57 je 0x6627E91

loc_6627E59:
    rcx = mem(rsi + 0x10);             // 0x6627E59 mov rcx,[rsi+0x10]
    if (rcx != 0) {                    // 0x6627E5D test rcx,rcx ; 0x6627E60 je 0x6627E73
        rax = mem(rcx);                // 0x6627E62 mov rax,[rcx]
        rax = mem(rax);                // 0x6627E65 mov rax,[rax]
        rdx = 1;                       // 0x6627E68 mov edx,1
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x6627E6D call qword ptr [0xF99FFA0]
    }
    rcx = mem(rsi + 8);                // 0x6627E73 mov rcx,[rsi+8]
    if (rcx == 0) goto loc_6627E50;    // 0x6627E77 test rcx,rcx ; 0x6627E7A je 0x6627E50
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcx + 0xC)) != 0) goto loc_6627E50; // 0x6627E7C lock dec [rcx+0xC] ; 0x6627E80 jne 0x6627E50
    rax = mem(rcx);                    // 0x6627E82 mov rax,[rcx]
    rax = mem(rax + 8);                // 0x6627E85 mov rax,[rax+8]
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6627E89 call qword ptr [0xF99FFA0]
    goto loc_6627E50;                  // 0x6627E8F jmp 0x6627E50

loc_6627E91:
    rsi = frame(0x16C0);               // 0x6627E91 mov rsi,[rbp+0x16C0]

loc_6627E98:
    rdx = frame(0x16D0);               // 0x6627E98 mov rdx,[rbp+0x16D0]
    rdx -= rsi;                        // 0x6627E9F sub rdx,rsi
    if (rdx < 0x1000) goto loc_6627EC7; // 0x6627EA2 cmp rdx,0x1000 ; 0x6627EA9 jb 0x6627EC7
    rax = mem(rsi - 8);                // 0x6627EAB mov rax,[rsi-8]
    rsi += 0xFFFFFFFFFFFFFFF8;         // 0x6627EAF add rsi,0xFFFFFFFFFFFFFFF8
    rsi -= rax;                        // 0x6627EB3 sub rsi,rax
    if (rsi >= 0x20) return 0x662DA3F; // 0x6627EB6 cmp rsi,0x20 ; 0x6627EBA jae 0x662DA3F
    rdx += 0x27;                       // 0x6627EC0 add rdx,0x27
    rsi = rax;                         // 0x6627EC4 mov rsi,rax

loc_6627EC7:
    rcx = rsi;                         // 0x6627EC7 mov rcx,rsi
    sub_e935700(reinterpret_cast<void*>(rcx)); // 0x6627ECA call 0xE935700

loc_6627ECF:
    // 0x6627ECF..0x6627F6F: vector at rbp+0x16A0
    rsi = frame(0x16A0);               // 0x6627ECF mov rsi,[rbp+0x16A0]
    if (rsi == 0) goto loc_6627F6F;    // 0x6627ED6 test rsi,rsi ; 0x6627ED9 je 0x6627F6F
    rdi = frame(0x16A8);               // 0x6627EDF mov rdi,[rbp+0x16A8]
    if (rsi != rdi) goto loc_6627EF9;  // 0x6627EE6 cmp rsi,rdi ; 0x6627EE9 jne 0x6627EF9
    goto loc_6627F38;                  // 0x6627EEB jmp 0x6627F38

loc_6627EF0:
    rsi += 0x18;                       // 0x6627EF0 add rsi,0x18
    if (rsi == rdi) goto loc_6627F31;  // 0x6627EF4 cmp rsi,rdi ; 0x6627EF7 je 0x6627F31

loc_6627EF9:
    rcx = mem(rsi + 0x10);             // 0x6627EF9 mov rcx,[rsi+0x10]
    if (rcx != 0) {                    // 0x6627EFD test rcx,rcx ; 0x6627F00 je 0x6627F13
        rax = mem(rcx);                // 0x6627F02 mov rax,[rcx]
        rax = mem(rax);                // 0x6627F05 mov rax,[rax]
        rdx = 1;                       // 0x6627F08 mov edx,1
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x6627F0D call qword ptr [0xF99FFA0]
    }
    rcx = mem(rsi + 8);                // 0x6627F13 mov rcx,[rsi+8]
    if (rcx == 0) goto loc_6627EF0;    // 0x6627F17 test rcx,rcx ; 0x6627F1A je 0x6627EF0
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcx + 0xC)) != 0) goto loc_6627EF0; // 0x6627F1C lock dec [rcx+0xC] ; 0x6627F20 jne 0x6627EF0
    rax = mem(rcx);                    // 0x6627F22 mov rax,[rcx]
    rax = mem(rax + 8);                // 0x6627F25 mov rax,[rax+8]
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6627F29 call qword ptr [0xF99FFA0]
    goto loc_6627EF0;                  // 0x6627F2F jmp 0x6627EF0

loc_6627F31:
    rsi = frame(0x16A0);               // 0x6627F31 mov rsi,[rbp+0x16A0]

loc_6627F38:
    rdx = frame(0x16B0);               // 0x6627F38 mov rdx,[rbp+0x16B0]
    rdx -= rsi;                        // 0x6627F3F sub rdx,rsi
    if (rdx < 0x1000) goto loc_6627F67; // 0x6627F42 cmp rdx,0x1000 ; 0x6627F49 jb 0x6627F67
    rax = mem(rsi - 8);                // 0x6627F4B mov rax,[rsi-8]
    rsi += 0xFFFFFFFFFFFFFFF8;         // 0x6627F4F add rsi,0xFFFFFFFFFFFFFFF8
    rsi -= rax;                        // 0x6627F53 sub rsi,rax
    if (rsi >= 0x20) return 0x662DA3F; // 0x6627F56 cmp rsi,0x20 ; 0x6627F5A jae 0x662DA3F
    rdx += 0x27;                       // 0x6627F60 add rdx,0x27
    rsi = rax;                         // 0x6627F64 mov rsi,rax

loc_6627F67:
    rcx = rsi;                         // 0x6627F67 mov rcx,rsi
    sub_e935700(reinterpret_cast<void*>(rcx)); // 0x6627F6A call 0xE935700

loc_6627F6F:
    // 0x6627F6F..0x662800F: vector at rbp+0x1680
    rsi = frame(0x1680);               // 0x6627F6F mov rsi,[rbp+0x1680]
    if (rsi == 0) goto loc_662800F;    // 0x6627F76 test rsi,rsi ; 0x6627F79 je 0x662800F
    rdi = frame(0x1688);               // 0x6627F7F mov rdi,[rbp+0x1688]
    if (rsi != rdi) goto loc_6627F99;  // 0x6627F86 cmp rsi,rdi ; 0x6627F89 jne 0x6627F99
    goto loc_6627FD8;                  // 0x6627F8B jmp 0x6627FD8

loc_6627F90:
    rsi += 0x18;                       // 0x6627F90 add rsi,0x18
    if (rsi == rdi) goto loc_6627FD1;  // 0x6627F94 cmp rsi,rdi ; 0x6627F97 je 0x6627FD1

loc_6627F99:
    rcx = mem(rsi + 0x10);             // 0x6627F99 mov rcx,[rsi+0x10]
    if (rcx != 0) {                    // 0x6627F9D test rcx,rcx ; 0x6627FA0 je 0x6627FB3
        rax = mem(rcx);                // 0x6627FA2 mov rax,[rcx]
        rax = mem(rax);                // 0x6627FA5 mov rax,[rax]
        rdx = 1;                       // 0x6627FA8 mov edx,1
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x6627FAD call qword ptr [0xF99FFA0]
    }
    rcx = mem(rsi + 8);                // 0x6627FB3 mov rcx,[rsi+8]
    if (rcx == 0) goto loc_6627F90;    // 0x6627FB7 test rcx,rcx ; 0x6627FBA je 0x6627F90
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcx + 0xC)) != 0) goto loc_6627F90; // 0x6627FBC lock dec [rcx+0xC] ; 0x6627FC0 jne 0x6627F90
    rax = mem(rcx);                    // 0x6627FC2 mov rax,[rcx]
    rax = mem(rax + 8);                // 0x6627FC5 mov rax,[rax+8]
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6627FC9 call qword ptr [0xF99FFA0]
    goto loc_6627F90;                  // 0x6627FCF jmp 0x6627F90

loc_6627FD1:
    rsi = frame(0x1680);               // 0x6627FD1 mov rsi,[rbp+0x1680]

loc_6627FD8:
    rdx = frame(0x1690);               // 0x6627FD8 mov rdx,[rbp+0x1690]
    rdx -= rsi;                        // 0x6627FDF sub rdx,rsi
    if (rdx < 0x1000) goto loc_6628007; // 0x6627FE2 cmp rdx,0x1000 ; 0x6627FE9 jb 0x6628007
    rax = mem(rsi - 8);                // 0x6627FEB mov rax,[rsi-8]
    rsi += 0xFFFFFFFFFFFFFFF8;         // 0x6627FEF add rsi,0xFFFFFFFFFFFFFFF8
    rsi -= rax;                        // 0x6627FF3 sub rsi,rax
    if (rsi >= 0x20) return 0x662DA3F; // 0x6627FF6 cmp rsi,0x20 ; 0x6627FFA jae 0x662DA3F
    rdx += 0x27;                       // 0x6628000 add rdx,0x27
    rsi = rax;                         // 0x6628004 mov rsi,rax

loc_6628007:
    rcx = rsi;                         // 0x6628007 mov rcx,rsi
    sub_e935700(reinterpret_cast<void*>(rcx)); // 0x662800A call 0xE935700

loc_662800F:
    // 0x662800F..0x66280AF: vector at rbp+0x1760
    rsi = frame(0x1760);               // 0x662800F mov rsi,[rbp+0x1760]
    if (rsi == 0) goto loc_66280AF;    // 0x6628016 test rsi,rsi ; 0x6628019 je 0x66280AF
    rdi = frame(0x1768);               // 0x662801F mov rdi,[rbp+0x1768]
    if (rsi != rdi) goto loc_6628039;  // 0x6628026 cmp rsi,rdi ; 0x6628029 jne 0x6628039
    goto loc_6628078;                  // 0x662802B jmp 0x6628078

loc_6628030:
    rsi += 0x18;                       // 0x6628030 add rsi,0x18
    if (rsi == rdi) goto loc_6628071;  // 0x6628034 cmp rsi,rdi ; 0x6628037 je 0x6628071

loc_6628039:
    rcx = mem(rsi + 0x10);             // 0x6628039 mov rcx,[rsi+0x10]
    if (rcx != 0) {                    // 0x662803D test rcx,rcx ; 0x6628040 je 0x6628053
        rax = mem(rcx);                // 0x6628042 mov rax,[rcx]
        rax = mem(rax);                // 0x6628045 mov rax,[rax]
        rdx = 1;                       // 0x6628048 mov edx,1
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x662804D call qword ptr [0xF99FFA0]
    }
    rcx = mem(rsi + 8);                // 0x6628053 mov rcx,[rsi+8]
    if (rcx == 0) goto loc_6628030;    // 0x6628057 test rcx,rcx ; 0x662805A je 0x6628030
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcx + 0xC)) != 0) goto loc_6628030; // 0x662805C lock dec [rcx+0xC] ; 0x6628060 jne 0x6628030
    rax = mem(rcx);                    // 0x6628062 mov rax,[rcx]
    rax = mem(rax + 8);                // 0x6628065 mov rax,[rax+8]
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6628069 call qword ptr [0xF99FFA0]
    goto loc_6628030;                  // 0x662806F jmp 0x6628030

loc_6628071:
    rsi = frame(0x1760);               // 0x6628071 mov rsi,[rbp+0x1760]

loc_6628078:
    rdx = frame(0x1770);               // 0x6628078 mov rdx,[rbp+0x1770]
    rdx -= rsi;                        // 0x662807F sub rdx,rsi
    if (rdx < 0x1000) goto loc_66280A7; // 0x6628082 cmp rdx,0x1000 ; 0x6628089 jb 0x66280A7
    rax = mem(rsi - 8);                // 0x662808B mov rax,[rsi-8]
    rsi += 0xFFFFFFFFFFFFFFF8;         // 0x662808F add rsi,0xFFFFFFFFFFFFFFF8
    rsi -= rax;                        // 0x6628093 sub rsi,rax
    if (rsi >= 0x20) return 0x662DA3F; // 0x6628096 cmp rsi,0x20 ; 0x662809A jae 0x662DA3F
    rdx += 0x27;                       // 0x66280A0 add rdx,0x27
    rsi = rax;                         // 0x66280A4 mov rsi,rax

loc_66280A7:
    rcx = rsi;                         // 0x66280A7 mov rcx,rsi
    sub_e935700(reinterpret_cast<void*>(rcx)); // 0x66280AA call 0xE935700

loc_66280AF:
    // 0x66280AF..0x662814F: vector at rbp+0x1930
    rsi = frame(0x1930);               // 0x66280AF mov rsi,[rbp+0x1930]
    if (rsi == 0) goto loc_662814F;    // 0x66280B6 test rsi,rsi ; 0x66280B9 je 0x662814F
    rdi = frame(0x1938);               // 0x66280BF mov rdi,[rbp+0x1938]
    if (rsi != rdi) goto loc_66280D9;  // 0x66280C6 cmp rsi,rdi ; 0x66280C9 jne 0x66280D9
    goto loc_6628118;                  // 0x66280CB jmp 0x6628118

loc_66280D0:
    rsi += 0x18;                       // 0x66280D0 add rsi,0x18
    if (rsi == rdi) goto loc_6628111;  // 0x66280D4 cmp rsi,rdi ; 0x66280D7 je 0x6628111

loc_66280D9:
    rcx = mem(rsi + 0x10);             // 0x66280D9 mov rcx,[rsi+0x10]
    if (rcx != 0) {                    // 0x66280DD test rcx,rcx ; 0x66280E0 je 0x66280F3
        rax = mem(rcx);                // 0x66280E2 mov rax,[rcx]
        rax = mem(rax);                // 0x66280E5 mov rax,[rax]
        rdx = 1;                       // 0x66280E8 mov edx,1
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x66280ED call qword ptr [0xF99FFA0]
    }
    rcx = mem(rsi + 8);                // 0x66280F3 mov rcx,[rsi+8]
    if (rcx == 0) goto loc_66280D0;    // 0x66280F7 test rcx,rcx ; 0x66280FA je 0x66280D0
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcx + 0xC)) != 0) goto loc_66280D0; // 0x66280FC lock dec [rcx+0xC] ; 0x6628100 jne 0x66280D0
    rax = mem(rcx);                    // 0x6628102 mov rax,[rcx]
    rax = mem(rax + 8);                // 0x6628105 mov rax,[rax+8]
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6628109 call qword ptr [0xF99FFA0]
    goto loc_66280D0;                  // 0x662810F jmp 0x66280D0

loc_6628111:
    rsi = frame(0x1930);               // 0x6628111 mov rsi,[rbp+0x1930]

loc_6628118:
    rdx = frame(0x1940);               // 0x6628118 mov rdx,[rbp+0x1940]
    rdx -= rsi;                        // 0x662811F sub rdx,rsi
    if (rdx < 0x1000) goto loc_6628147; // 0x6628122 cmp rdx,0x1000 ; 0x6628129 jb 0x6628147
    rax = mem(rsi - 8);                // 0x662812B mov rax,[rsi-8]
    rsi += 0xFFFFFFFFFFFFFFF8;         // 0x662812F add rsi,0xFFFFFFFFFFFFFFF8
    rsi -= rax;                        // 0x6628133 sub rsi,rax
    if (rsi >= 0x20) return 0x662DA3F; // 0x6628136 cmp rsi,0x20 ; 0x662813A jae 0x662DA3F
    rdx += 0x27;                       // 0x6628140 add rdx,0x27
    rsi = rax;                         // 0x6628144 mov rsi,rax

loc_6628147:
    rcx = rsi;                         // 0x6628147 mov rcx,rsi
    sub_e935700(reinterpret_cast<void*>(rcx)); // 0x662814A call 0xE935700

loc_662814F:
    // 0x662814F..0x66283CD: screenshot texture setup
    frame_byte(0x1878) = 0;            // 0x662814F mov byte ptr [rbp+0x1878],0
    rax = frame(0x1998);               // 0x6628156 mov rax,[rbp+0x1998]
    rax = mem(rax + 0x70);             // 0x662815D mov rax,[rax+0x70]
    if (rax == 0) goto loc_66283CD;    // 0x6628161 test rax,rax ; 0x6628164 je 0x66283CD
    xmm0 = *reinterpret_cast<__m128d*>(rax + 0x18); // 0x6628166 movupd xmm0,[rax+0x18]
    *reinterpret_cast<__m128d*>(rbp + 0x11D0) = xmm0; // 0x662816E movapd [rbp+0x11D0],xmm0
    edi_val = mem32(rax + 0x28);       // 0x6628177 mov edi,[rax+0x28]
    *reinterpret_cast<__m128d*>(rbp + 0x170) = xmm0; // 0x662817A movapd [rbp+0x170],xmm0
    frame_dword(0x180) = edi_val;      // 0x6628182 mov [rbp+0x180],edi
    frame_dword(0x184) = 1;            // 0x6628188 mov dword ptr [rbp+0x184],1
    rax = 0x68736E6565726353;          // 0x662818E mov rax,0x68736E6565726353 ("Screen" reversed)
    mem(rbp + 0x188) = rax;            // 0x6628198 mov [rbp+0x188],rax
    mem(rbp + 0x190) = 0x746F;         // 0x662819F mov qword ptr [rbp+0x190],0x746F ("ot")
    mem(rbp + 0x198) = 0xA;            // 0x66281A6 mov qword ptr [rbp+0x198],0xA
    mem(rbp + 0x1A0) = 0xF;            // 0x66281AD mov qword ptr [rbp+0x1A0],0xF
    rdx = rbp + 0x15B0;                // 0x66281B4 lea rdx,[rbp+0x15B0]
    r8 = rbp + 0x170;                  // 0x66281BB lea r8,[rbp+0x170]
    rcx = r15;                         // 0x66281C2 mov rcx,r15
    sub_5ab9970(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)); // 0x66281C5 call 0x5AB9970
    rax = frame(0x15B0);               // 0x66281CA mov rax,[rbp+0x15B0]
    rsi = frame(0x15B8);               // 0x66281D1 mov rsi,[rbp+0x15B8]
    xmm0 = _mm_setzero_pd();           // 0x66281D8 xorpd xmm0,xmm0
    *reinterpret_cast<__m128d*>(rbp + 0x15B0) = xmm0; // 0x66281DC movapd [rbp+0x15B0],xmm0
    xmm1 = *reinterpret_cast<__m128d*>(rbp + 0x11D0); // 0x66281E4 movapd xmm1,[rbp+0x11D0]
    *reinterpret_cast<__m128d*>(rbp + 0x1420) = xmm1; // 0x66281EC movapd [rbp+0x1420],xmm1
    *reinterpret_cast<__m128d*>(rbp + 0x1850) = xmm0; // 0x66281F4 movapd [rbp+0x1850],xmm0
    if (rsi == 0) goto loc_6628318;    // 0x66281FC test rsi,rsi ; 0x66281FF je 0x6628318
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rsi + 8)); // 0x6628201 lock inc dword ptr [rsi+8]
    mem(rbp + 0x1850) = rax;           // 0x6628205 mov [rbp+0x1850],rax
    mem(rbp + 0x1858) = rsi;           // 0x662820C mov [rbp+0x1858],rsi
    xmm0 = *reinterpret_cast<__m128d*>(rbp + 0x1420); // 0x6628213 movapd xmm0,[rbp+0x1420]
    *reinterpret_cast<__m128d*>(rbp + 0x1860) = xmm0; // 0x662821B movapd [rbp+0x1860],xmm0
    frame_dword(0x1870) = edi_val;     // 0x6628223 mov [rbp+0x1870],edi
    frame_dword(0x1874) = 1;           // 0x6628229 mov dword ptr [rbp+0x1874],1
    frame_byte(0x1878) = 1;            // 0x662822F mov byte ptr [rbp+0x1878],1
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) goto loc_6628351; // 0x6628235 lock dec [rsi+8] ; 0x6628239 jne 0x6628351
    rax = mem(rsi);                    // 0x662823B mov rax,[rsi]
    rax = mem(rax);                    // 0x662823E mov rax,[rax]
    rcx = rsi;                         // 0x6628241 mov rcx,rsi
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6628244 call qword ptr [0xF99FFA0]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) goto loc_6628351; // 0x662824A lock dec [rsi+0xC] ; 0x662824E jne 0x6628351
    rax = mem(rsi);                    // 0x6628250 mov rax,[rsi]
    rax = mem(rax + 8);                // 0x6628253 mov rax,[rax+8]
    rcx = rsi;                         // 0x6628256 mov rcx,rsi
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6628259 call qword ptr [0xF99FFA0]
    goto loc_6628351;                  // 0x662825F jmp 0x6628351

loc_6628318:
    mem(rbp + 0x1850) = rax;           // 0x6628318 mov [rbp+0x1850],rax
    mem(rbp + 0x1858) = 0;             // 0x662831F mov qword ptr [rbp+0x1858],0
    xmm0 = *reinterpret_cast<__m128d*>(rbp + 0x11D0); // 0x6628326 movapd xmm0,[rbp+0x11D0]
    *reinterpret_cast<__m128d*>(rbp + 0x1860) = xmm0; // 0x662832E movapd [rbp+0x1860],xmm0
    frame_dword(0x1870) = edi_val;     // 0x6628336 mov [rbp+0x1870],edi
    frame_dword(0x1874) = 1;           // 0x662833C mov dword ptr [rbp+0x1874],1
    frame_byte(0x1878) = 1;            // 0x6628342 mov byte ptr [rbp+0x1878],1

loc_6628351:
    rsi = frame(0x15B8);               // 0x6628351 mov rsi,[rbp+0x15B8]
    if (rsi == 0) goto loc_6628388;    // 0x6628358 test rsi,rsi ; 0x662835B je 0x6628388
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) goto loc_6628388; // 0x662835D lock dec [rsi+8] ; 0x6628361 jne 0x6628388
    rax = mem(rsi);                    // 0x6628363 mov rax,[rsi]
    rax = mem(rax);                    // 0x6628366 mov rax,[rax]
    rcx = rsi;                         // 0x6628369 mov rcx,rsi
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x662836C call qword ptr [0xF99FFA0]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) goto loc_6628388; // 0x6628372 lock dec [rsi+0xC] ; 0x6628376 jne 0x6628388
    rax = mem(rsi);                    // 0x6628378 mov rax,[rsi]
    rax = mem(rax + 8);                // 0x662837B mov rax,[rax+8]
    rcx = rsi;                         // 0x662837E mov rcx,rsi
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6628382 call qword ptr [0xF99FFA0]

loc_6628388:
    rax = mem(rbp + 0x1A0);            // 0x6628388 mov rax,[rbp+0x1A0]
    if (rax < 0x10) goto loc_66283CD;  // 0x662838F cmp rax,0x10 ; 0x6628393 jb 0x66283CD
    rcx = mem(rbp + 0x188);            // 0x6628395 mov rcx,[rbp+0x188]
    rdx = rax + 1;                     // 0x662839C lea rdx,[rax+1]
    if (rdx < 0x1000) goto loc_66283C8; // 0x66283A0 cmp rdx,0x1000 ; 0x66283A7 jb 0x66283C8
    r8 = mem(rcx - 8);                 // 0x66283A9 mov r8,[rcx-8]
    rcx += 0xFFFFFFFFFFFFFFF8;         // 0x66283AD add rcx,0xFFFFFFFFFFFFFFF8
    rcx -= r8;                         // 0x66283B1 sub rcx,r8
    if (rcx >= 0x20) return 0x662DA3F; // 0x66283B4 cmp rcx,0x20 ; 0x66283B8 jae 0x662DA3F
    rax += 0x28;                       // 0x66283BE add rax,0x28
    rdx = rax;                         // 0x66283C2 mov rdx,rax
    rcx = r8;                          // 0x66283C5 mov rcx,r8

loc_66283C8:
    sub_e935700(reinterpret_cast<void*>(rcx)); // 0x66283C8 call 0xE935700

loc_66283CD:
    // 0x66283CD..0x6628654: "RenderDragon Screenshot Texture" setup
    rax = kData_66232b0_c03_F5C6F05;   // 0x66283CD lea rax,[0xF5C6F05]
    mem(rbp + 0x11C0) = rax;           // 0x66283D4 mov [rbp+0x11C0],rax
    mem(rbp + 0x11C8) = 0x1F;          // 0x66283DB mov qword ptr [rbp+0x11C8],0x1F
    rdx = rbp + 0x11C0;                // 0x66283E6 lea rdx,[rbp+0x11C0]
    rcx = r15;                         // 0x66283ED mov rcx,r15
    sub_6622610(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x66283F0 call 0x6622610
    xmm0 = _mm_setzero_pd();           // 0x66283F6 xorpd xmm0,xmm0
    *reinterpret_cast<__m128d*>(rbp + 0x1930) = xmm0; // 0x66283FA movapd [rbp+0x1930],xmm0
    r12 = frame(0x19D0);               // 0x6628402 mov r12,[rbp+0x19D0]
    rax = mem(r12);                    // 0x6628409 mov rax,[r12]
    rax = mem(rax + 0x10);             // 0x662840D mov rax,[rax+0x10]
    rdx = rbp + 0x1420;                // 0x6628411 lea rdx,[rbp+0x1420]
    rcx = r12;                         // 0x6628418 mov rcx,r12
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x662841B call qword ptr [0xF99FFA0]
    frame_dword(0x17A0) = 0;           // 0x6628421 mov dword ptr [rbp+0x17A0],0
    eax_val = mem32(r12 + 0x6EA);      // 0x662842C mov eax,[r12+0x6EA]
    frame_dword(0x17A4) = eax_val;     // 0x6628434 mov [rbp+0x17A4],eax
    rsi = 0x3C0;                       // 0x662843A mov esi,0x3C0
    rsi += mem32(r12 + 0x20);          // 0x662843F add rsi,[r12+0x20]
    eax_val = mem32(kData_66232b0_c03_12ADF818); // 0x6628444 mov eax,[0x12ADF818]
    eax_val -= 9;                      // 0x662844A add eax,0xFFFFFFF7
    uint8_t bl = (eax_val < 0xFFFFFFFE); // 0x662844D cmp eax,0xFFFFFFFE ; 0x6628450 setb bl
    rax = mem(r12 + 0x28);             // 0x6628453 mov rax,[r12+0x28]
    r8 = mem(r12 + 0xF0);              // 0x6628458 mov r8,[r12+0xF0]
    rcx = mem(rax + 0x10);             // 0x6628460 mov rcx,[rax+0x10]
    rdx = rbp + 0x170;                 // 0x6628464 lea rdx,[rbp+0x170]
    sub_6637830(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8),
                nullptr, nullptr, nullptr, nullptr, nullptr, nullptr, nullptr); // 0x662846B call 0x6637830
    frame_byte(0x1560) = 0;            // 0x6628471 mov byte ptr [rbp+0x1560],0
    if (mem8(r12 + 0x8D8) != 1) goto loc_6628508; // 0x6628478 cmp byte ptr [r12+0x8D8],1 ; 0x6628481 jne 0x6628508
    xmm0 = _mm_setzero_pd();           // 0x6628487 xorpd xmm0,xmm0
    *reinterpret_cast<__m128d*>(rbp + 0x1540) = xmm0; // 0x662848B movapd [rbp+0x1540],xmm0
    rax = mem(r12 + 0x8C0);            // 0x6628493 mov rax,[r12+0x8C0]
    if (rax == 0) goto loc_66284AE;    // 0x662849B test rax,rax ; 0x662849E je 0x66284AE
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8)); // 0x66284A0 lock inc dword ptr [rax+8]
    rax = mem(r12 + 0x8C0);            // 0x66284A4 mov rax,[r12+0x8C0]
    goto loc_66284B0;                  // 0x66284AC jmp 0x66284B0

loc_66284AE:
    rax = 0;                           // 0x66284AE xor eax,eax

loc_66284B0:
    rcx = mem(r12 + 0x8B8);            // 0x66284B0 mov rcx,[r12+0x8B8]
    mem(rbp + 0x1540) = rcx;           // 0x66284B8 mov [rbp+0x1540],rcx
    mem(rbp + 0x1548) = rax;           // 0x66284BF mov [rbp+0x1548],rax
    *reinterpret_cast<__m128d*>(rbp + 0x1550) = xmm0; // 0x66284C6 movapd [rbp+0x1550],xmm0
    rax = mem(r12 + 0x8D0);            // 0x66284CE mov rax,[r12+0x8D0]
    if (rax == 0) goto loc_66284E9;    // 0x66284D6 test rax,rax ; 0x66284D9 je 0x66284E9
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8)); // 0x66284DB lock inc dword ptr [rax+8]
    rax = mem(r12 + 0x8D0);            // 0x66284DF mov rax,[r12+0x8D0]
    goto loc_66284EB;                  // 0x66284E7 jmp 0x66284EB

loc_66284E9:
    rax = 0;                           // 0x66284E9 xor eax,eax

loc_66284EB:
    rcx = mem(r12 + 0x8C8);            // 0x66284EB mov rcx,[r12+0x8C8]
    mem(rbp + 0x1550) = rcx;           // 0x66284F3 mov [rbp+0x1550],rcx
    mem(rbp + 0x1558) = rax;           // 0x66284FA mov [rbp+0x1558],rax
    frame_byte(0x1560) = 1;            // 0x6628501 mov byte ptr [rbp+0x1560],1

loc_6628508:
    frame_dword(0x1880) = 0;           // 0x6628508 mov dword ptr [rbp+0x1880],0
    eax_val = mem32(r12 + 0x6EA);      // 0x6628512 mov eax,[r12+0x6EA]
    frame_dword(0x1884) = eax_val;     // 0x662851A mov [rbp+0x1884],eax
    rax = mem(r12 + 0x20);             // 0x6628520 mov rax,[r12+0x20]
    rcx = mem(r12 + 0x28);             // 0x6628525 mov rcx,[r12+0x28]
    rdi = mem(rcx + 0x18);             // 0x662852A mov rdi,[rcx+0x18]
    r14 = mem(rax + 0x3A8);            // 0x662852E mov r14,[rax+0x3A8]
    r15 = mem(r12 + 0x888);            // 0x6628535 mov r15,[r12+0x888]
    rax = mem(r12);                    // 0x662853D mov rax,[r12]
    rax = mem(rax + 0x1B0);            // 0x6628541 mov rax,[rax+0x1B0]
    r8 = rax;                              // 0x6628548 mov r8,[0xF99FFA0] (RAX holds vtable slot from 0x6628541)
    frame_byte(0x19B6) = 1;            // 0x662854F mov byte ptr [rbp+0x19B6],1
    r13 = rbp + 0x15B0;                // 0x6628556 lea r13,[rbp+0x15B0]
    rcx = r12;                         // 0x662855D mov rcx,r12
    rdx = r13;                         // 0x6628560 mov rdx,r13
    reinterpret_cast<cfg_guard_fn>(r8)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x6628563 call r8
    rax = r12 + 0x8A0;                 // 0x6628567 lea rax,[r12+0x8A0]
    rcx = rdi + 0x1308;                // 0x662856F lea rcx,[rdi+0x1308]
    rdi += 0xBE8;                      // 0x6628576 add rdi,0xBE8
    rdx = mem(r12 + 0x358);            // 0x662857D mov rdx,[r12+0x358]
    r8 = rdx + 0xCB8;                  // 0x6628585 lea r8,[rdx+0xCB8]
    rdx += 0x980;                      // 0x662858C add rdx,0x980
    frame_byte(0x19B6) = 0;            // 0x6628593 mov byte ptr [rbp+0x19B6],0
    // Stack args for 0xBBD3A90 (10 args on stack)
    mem(rbp + 0x80 + 0x0) = rdx;       // 0x662859A mov [rsp+0x80],rdx
    mem(rbp + 0x78 + 0x0) = r8;        // 0x66285A2 mov [rsp+0x78],r8
    mem(rbp + 0x70 + 0x0) = r13;       // 0x66285A7 mov [rsp+0x70],r13
    mem(rbp + 0x68 + 0x0) = rcx;       // 0x66285AC mov [rsp+0x68],rcx
    mem(rbp + 0x60 + 0x0) = r15;       // 0x66285B1 mov [rsp+0x60],r15
    mem(rbp + 0x58 + 0x0) = r14;       // 0x66285B6 mov [rsp+0x58],r14
    mem(rbp + 0x50 + 0x0) = rdi;       // 0x66285BB mov [rsp+0x50],rdi
    rcx = rbp + 0x1880;                // 0x66285C0 lea rcx,[rbp+0x1880]
    mem(rbp + 0x48 + 0x0) = rcx;       // 0x66285C7 mov [rsp+0x48],rcx
    rcx = rbp + 0x1540;                // 0x66285CC lea rcx,[rbp+0x1540]
    mem(rbp + 0x40 + 0x0) = rcx;       // 0x66285D3 mov [rsp+0x40],rcx
    rcx = rbp + 0x170;                 // 0x66285D8 lea rcx,[rbp+0x170]
    mem(rbp + 0x38 + 0x0) = rcx;       // 0x66285DF mov [rsp+0x38],rcx
    mem(rbp + 0x30 + 0x0) = bl;        // 0x66285E4 mov [rsp+0x30],bl
    mem(rbp + 0x28 + 0x0) = rsi;       // 0x66285E8 mov [rsp+0x28],rsi
    rax = mem(r12 + 0x8A0);            // 0x66285ED mov rax,[r12+0x8A0]
    mem(rbp + 0x20 + 0x0) = rax;       // 0x66285F2 mov [rsp+0x20],rax
    rcx = rbp + 0x11D0;                // 0x66285F9 lea rcx,[rbp+0x11D0]
    rdx = rbp + 0x17A0;                // 0x6628600 lea rdx,[rbp+0x17A0]
    r8 = rbp + 0x1950;                 // 0x6628607 lea r8,[rbp+0x1950]
    r9 = rbp + 0x1910;                 // 0x662860E lea r9,[rbp+0x1910]
    sub_bbd3a90(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                nullptr, nullptr, nullptr, nullptr, nullptr, nullptr); // 0x662860E call 0xBBD3A90
    if (frame_byte(0x1A8) != 3) goto loc_6628654; // 0x6628614 cmp byte ptr [rbp+0x1A8],3 ; 0x662861B jne 0x6628654
    rsi = mem(rbp + 0x1A0);            // 0x662861D mov rsi,[rbp+0x1A0]
    if (rsi == 0) goto loc_6628654;    // 0x6628624 test rsi,rsi ; 0x6628627 je 0x6628654
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) goto loc_6628654; // 0x6628629 lock dec [rsi+8] ; 0x662862D jne 0x6628654
    rax = mem(rsi);                    // 0x662862F mov rax,[rsi]
    rax = mem(rax);                    // 0x6628632 mov rax,[rax]
    rcx = rsi;                         // 0x6628635 mov rcx,rsi
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6628638 call qword ptr [0xF99FFA0]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) goto loc_6628654; // 0x662863E lock dec [rsi+0xC] ; 0x6628642 jne 0x6628654
    rax = mem(rsi);                    // 0x6628644 mov rax,[rsi]
    rax = mem(rax + 8);                // 0x6628647 mov rax,[rax+8]
    rcx = rsi;                         // 0x662864B mov rcx,rsi
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x662864E call qword ptr [0xF99FFA0]

loc_6628654:
    // 0x6628654..0x66286B5: iterate vector at rbp+0x178
    rdi = frame(0x178);                // 0x6628654 mov rdi,[rbp+0x178]
    if (rdi == 0) goto loc_66286B5;    // 0x662865B test rdi,rdi ; 0x662865E je 0x66286B5
    rbx = frame(0x180);                // 0x6628660 mov rbx,[rbp+0x180]
    goto loc_6628674;                  // 0x6628667 jmp 0x6628674

loc_6628670:
    rdi += 0x28;                       // 0x6628670 add rdi,0x28

loc_6628674:
    if (rdi == rbx) goto loc_66286B5;  // 0x6628674 cmp rdi,rbx ; 0x6628677 je 0x66286B5
    if (mem8(rdi + 0x18) != 2) goto loc_6628670; // 0x6628679 cmp byte ptr [rdi+0x18],2 ; 0x662867D jne 0x6628670
    rsi = mem(rdi + 8);                // 0x662867F mov rsi,[rdi+8]
    if (rsi == 0) goto loc_6628670;    // 0x6628683 test rsi,rsi ; 0x6628686 je 0x6628670
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) goto loc_6628670; // 0x6628688 lock dec [rsi+8] ; 0x662868C jne 0x6628670
    rax = mem(rsi);                    // 0x662868E mov rax,[rsi]
    rax = mem(rax);                    // 0x6628691 mov rax,[rax]
    rcx = rsi;                         // 0x6628694 mov rcx,rsi
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6628697 call qword ptr [0xF99FFA0]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) goto loc_6628670; // 0x662869D lock dec [rsi+0xC] ; 0x66286A1 jne 0x6628670
    rax = mem(rsi);                    // 0x66286A3 mov rax,[rsi]
    rax = mem(rax + 8);                // 0x66286A6 mov rax,[rax+8]
    rcx = rsi;                         // 0x66286A9 mov rcx,rsi
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x66286AD call qword ptr [0xF99FFA0]
    goto loc_6628670;                  // 0x66286B3 jmp 0x6628670

loc_66286B5:
    // 0x66286B5..0x662875A: frame-renderer setup
    rdx = frame(0x1998);               // 0x66286B5 mov rdx,[rbp+0x1998]
    rax = rdx + 0x68;                  // 0x66286BC lea rax,[rdx+0x68]
    rcx = frame(0x19D0);               // 0x66286C0 mov rcx,[rbp+0x19D0]
    rcx += 0x36C;                      // 0x66286C7 add rcx,0x36C
    if (mem8(rdx + 0x6C) != 0) rcx = rax; // 0x66286CE cmp byte ptr [rdx+0x6C],0 ; 0x66286D2 cmovne rcx,rax
    eax_val = mem32(rcx);              // 0x66286D6 mov eax,[rcx]
    if (eax_val == 1) goto loc_662875A; // 0x66286D8 cmp eax,1 ; 0x66286DB je 0x662875A
    if (eax_val != 2) return 0x662890B; // 0x66286DD cmp eax,2 ; 0x66286E0 jne 0x662890B
    rsi = 0x9D0;                       // 0x66286E6 mov esi,0x9D0
    rbx = frame(0x19D0);               // 0x66286EB mov rbx,[rbp+0x19D0]
    rsi += mem32(rbx + 0x380);         // 0x66286F2 add rsi,[rbx+0x380]
    rdx = rbx + 0x650;                 // 0x66286F9 lea rdx,[rbx+0x650]
    rcx = rbp + 0x17A0;                // 0x6628700 lea rcx,[rbp+0x17A0]
    sub_6622840(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(rsi)); // 0x6628707 call 0x6622840
    rdi = mem(rbx + 0x278);            // 0x662870C mov rdi,[rbx+0x278]
    rbx = mem(rbx + 0x288);            // 0x6628713 mov rbx,[rbx+0x288]
    rcx = rbp + 0x170;                 // 0x662871A lea rcx,[rbp+0x170]
    rdx = rbp + 0x11D0;                // 0x6628721 lea rdx,[rbp+0x11D0]
    sub_566cb20(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x6628728 call 0x566CB20
    xmm0 = _mm_setzero_pd();           // 0x662872E xorpd xmm0,xmm0
    *reinterpret_cast<__m128d*>(rbp + 0x3C0) = xmm0; // 0x6628732 movupd [rbp+0x3C0],xmm0
    rax = mem(rbp + 0x17A8);           // 0x662873A mov rax,[rbp+0x17A8]
    if (rax == 0) return 0x662AA3A;    // 0x6628741 test rax,rax ; 0x6628744 je 0x662AA3A
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8)); // 0x662874A lock inc dword ptr [rax+8]
    rax = mem(rbp + 0x17A8);           // 0x662874E mov rax,[rbp+0x17A8]
    return 0x662AA3C;                  // 0x6628755 jmp 0x662AA3C

loc_662875A:
    // 0x662875A..0x662890B: alternate path
    rcx = frame(0x19D0);               // 0x662875A mov rcx,[rbp+0x19D0]
    rax = mem(rcx);                    // 0x6628761 mov rax,[rcx]
    rax = mem(rax + 0x20);             // 0x6628764 mov rax,[rax+0x20]
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6628768 call qword ptr [0xF99FFA0]
    rax = frame(0x19D0);               // 0x662876E mov rax,[rbp+0x19D0]
    xmm8_d = *reinterpret_cast<__m128d*>(rax + 0x728); // 0x6628776 movsd xmm8,[rax+0x728]
    xmm8_d = _mm_mul_sd(xmm8_d, *reinterpret_cast<__m128d*>(kData_66232b0_c03_EF06FA0)); // 0x662877F mulsd xmm8,[0xEF06FA0]
    xmm6_d = _mm_setzero_pd();         // 0x6628788 xorpd xmm6,xmm6
    xmm6_d = _mm_cmplt_sd(xmm6_d, xmm0); // 0x662878C cmpltsd xmm6,xmm0
    xmm1 = xmm6_d;                     // 0x6628791 movapd xmm1,xmm6
    xmm1 = _mm_and_pd(xmm1, xmm0);     // 0x6628795 andpd xmm1,xmm0
    xmm6_d = _mm_andnot_pd(xmm6_d, xmm8_d); // 0x6628799 andnpd xmm6,xmm8
    xmm6_d = _mm_or_pd(xmm6_d, xmm1);  // 0x662879E orpd xmm6,xmm1
    rcx = mem(rax + 0x2A8);            // 0x66287A2 mov rcx,[rax+0x2A8]
    rsi = rax + 0x718;                 // 0x66287A9 lea rsi,[rax+0x718]
    rax = mem(rax + 0x718);            // 0x66287B0 mov rax,[rax+0x718]
    if (mem8(rcx + 8) != 1) return 0x66289DE; // 0x66287B7 cmp byte ptr [rcx+8],1 ; 0x66287BB jne 0x66289DE
    if (rax == 0) goto loc_66287C6;    // 0x66287C1 test rax,rax ; 0x66287C4 je 0x6628802

loc_66287C6:
    rcx = rbp + 0x170;                 // 0x66287C6 lea rcx,[rbp+0x170]
    sub_6637a70(reinterpret_cast<void*>(rcx)); // 0x66287CD call 0x6637A70
    rdi = rbp + 0x170;                 // 0x66287D3 lea rdi,[rbp+0x170]
    rcx = rsi;                         // 0x66287DA mov rcx,rsi
    rdx = rdi;                         // 0x66287DD mov rdx,rdi
    sub_a45c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x66287E0 call 0xA45C0
    rcx = rdi;                         // 0x66287E5 mov rcx,rdi
    sub_7e6d0(reinterpret_cast<void*>(rcx)); // 0x66287E8 call 0x7E6D0
    rcx = frame(0x19D0);               // 0x66287ED mov rcx,[rbp+0x19D0]
    rax = mem(rcx + 0x718);            // 0x66287F4 mov rax,[rcx+0x718]
    rcx = mem(rcx + 0x2A8);            // 0x66287FB mov rcx,[rcx+0x2A8]

loc_6628802:
    // 0x6628802..0x66288A0: more math
    xmm0_ss = *reinterpret_cast<float*>(rcx + 0x18); // 0x6628802 movss xmm0,[rcx+0x18]
    xmm0 = _mm_cvtss_sd(xmm0, _mm_set_ss(xmm0_ss)); // 0x6628807 cvtss2sd xmm0,xmm0
    rdi = frame(0x19D0);               // 0x662880B mov rdi,[rbp+0x19D0]
    xmm1_ps = _mm_cvtsi32_ss(_mm_setzero_ps(), static_cast<int>(mem32(rdi + 0x6EA))); // 0x6628812 movd xmm1,[rdi+0x6EA]
    xmm2_ps = _mm_setzero_ps();        // 0x662881A pxor xmm2,xmm2
    __m128i xmm1_si = _mm_castps_si128(xmm1_ps);
    __m128i xmm2_si = _mm_castps_si128(xmm2_ps);
    xmm1_si = _mm_unpacklo_epi16(xmm1_si, xmm2_si); // 0x662881E punpcklwd xmm1,xmm2
    xmm1_ps = _mm_cvtepi32_ps(xmm1_si); // 0x6628822 cvtdq2ps xmm1,xmm1
    xmm2_ss = *reinterpret_cast<float*>(rcx + 4); // 0x6628825 movss xmm2,[rcx+4]
    __m128 xmm2_shuf = _mm_shuffle_ps(_mm_set_ss(xmm2_ss), _mm_set_ss(xmm2_ss), 0); // 0x662882A shufps xmm2,xmm2,0
    xmm2_shuf = _mm_mul_ps(xmm2_shuf, xmm1_ps); // 0x662882E mulps xmm2,xmm1
    __m128i xmm1_si2 = _mm_cvttps_epi32(xmm2_shuf); // 0x6628831 cvttps2dq xmm1,xmm2
    xmm1_ps = _mm_and_ps(_mm_castsi128_ps(xmm1_si2), *reinterpret_cast<__m128*>(kData_66232b0_c03_F27B3B0)); // 0x6628835 andps xmm1,[0xF27B3B0]
    xmm1 = _mm_cvtepi32_pd(_mm_castps_si128(xmm1_ps)); // 0x662883C cvtdq2pd xmm1,xmm1
    xmm2 = xmm1;                       // 0x6628840 movapd xmm2,xmm1
    xmm2 = _mm_unpackhi_pd(xmm2, xmm1); // 0x6628844 unpckhpd xmm2,xmm1
    xmm2 = _mm_max_sd(xmm2, xmm1);     // 0x6628848 maxsd xmm2,xmm1
    xmm0 = _mm_div_sd(xmm0, xmm2);     // 0x662884C divsd xmm0,xmm2
    *reinterpret_cast<__m128d*>(rax + 8) = xmm0; // 0x6628850 movsd [rax+8],xmm0
    rax = mem(rdi + 0x2A8);            // 0x6628855 mov rax,[rdi+0x2A8]
    xmm0_ss = *reinterpret_cast<float*>(rax + 0x1C); // 0x662885C movss xmm0,[rax+0x1C]
    rax = mem(rdi + 0x718);            // 0x6628861 mov rax,[rdi+0x718]
    xmm0 = _mm_cvtss_sd(xmm0, _mm_set_ss(xmm0_ss)); // 0x6628868 cvtss2sd xmm0,xmm0
    *reinterpret_cast<__m128d*>(rax + 0x18) = xmm0; // 0x662886C movsd [rax+0x18],xmm0
    *reinterpret_cast<__m128d*>(rax + 0x30) = xmm0; // 0x6628871 movsd [rax+0x30],xmm0
    *reinterpret_cast<__m128d*>(rax + 0x48) = xmm0; // 0x6628876 movsd [rax+0x48],xmm0
    *reinterpret_cast<__m128d*>(rax + 0x60) = xmm0; // 0x662887B movsd [rax+0x60],xmm0
    rax = mem(rdi + 0x2A8);            // 0x6628880 mov rax,[rdi+0x2A8]
    rcx = mem(rdi + 0x718);            // 0x6628887 mov rcx,[rdi+0x718]
    xmm0_ss = *reinterpret_cast<float*>(kData_66232b0_c03_EFC13AC); // 0x662888E movss xmm0,[0xEFC13AC]
    xmm0_ss = _mm_cvtss_f32(_mm_div_ss(_mm_set_ss(xmm0_ss), _mm_set_ss(*reinterpret_cast<float*>(rax + 0x14)))); // 0x6628896 divss xmm0,[rax+0x14]
    *reinterpret_cast<float*>(rcx + 0x14) = xmm0_ss; // 0x662889B movss [rcx+0x14],xmm0
    xmm0 = _mm_cvtss_sd(xmm0, _mm_set_ss(xmm0_ss)); // 0x66288A0 cvtss2sd xmm0,xmm0

    return 0x66288A0;

// ================================================================ 0x66288A0..0x66292B0
// Continuation of math, then vector iteration at 0x1308/0x1310, passLookup calls,
// frame-renderer module setup

loc_66288A0:
    // 0x66288A0..0x662890B: more math operations
    *reinterpret_cast<__m128d*>(rcx + 0x78) = xmm0; // 0x66288A4 movsd [rcx+0x78],xmm0
    rcx = mem(rdi + 0x718);            // 0x66288A9 mov rcx,[rdi+0x718]
    xmm2 = *reinterpret_cast<__m128d*>(rdi + 0x730); // 0x66288B0 movsd xmm2,[rdi+0x730]
    xmm2 = _mm_mul_sd(xmm2, *reinterpret_cast<__m128d*>(kData_66232b0_c03_EF06FA0)); // 0x66288B8 mulsd xmm2,[0xEF06FA0]
    xmm1 = xmm6_d;                     // 0x66288C0 movapd xmm1,xmm6
    sub_6637b70(reinterpret_cast<void*>(rcx)); // 0x66288C4 call 0x6637B70
    rax = mem(rdi + 0x2A8);            // 0x66288C9 mov rax,[rdi+0x2A8]
    xmm0_ss = *reinterpret_cast<float*>(rax + 0x10); // 0x66288D0 movss xmm0,[rax+0x10]
    rcx = mem(rdi + 0x718);            // 0x66288DC mov rcx,[rdi+0x718]
    xmm1 = _mm_setzero_pd();           // 0x66288DF xorpd xmm1,xmm1
    xmm1 = _mm_cvtss_sd(xmm1, _mm_set_ss(xmm0_ss)); // 0x66288E3 cvtss2sd xmm1,xmm0
    sub_6637c40(reinterpret_cast<void*>(rcx)); // 0x66288E3 call 0x6637C40
    rax = mem(rdi + 0x718);            // 0x66288E8 mov rax,[rdi+0x718]
    rcx = rax + 0x90;                  // 0x66288EF lea rcx,[rax+0x90]
    if (mem8(rax + 0x10) != 1) rcx = rax; // 0x66288F6 cmp byte ptr [rax+0x10],1 ; 0x66288FA cmovne rcx,rax
    xmm0 = *reinterpret_cast<__m128d*>(rcx); // 0x66288FE movsd xmm0,[rcx]
    xmm7_ss = _mm_cvtss_f32(_mm_cvtsd_ss(_mm_setzero_ps(), xmm0)); // 0x6628902 cvtsd2ss xmm7,xmm0
    goto loc_66289F2;                  // 0x6628906 jmp 0x66289F2

loc_662890B:
    // 0x662890B..0x66289DE: passLookup call (0x5ABA5C0)
    rcx = 0x9D0;                       // 0x662890B mov ecx,0x9D0
    rax = frame(0x19D0);               // 0x6628910 mov rax,[rbp+0x19D0]
    rcx += mem32(rax + 0x380);         // 0x6628917 add rcx,[rax+0x380]
    sub_5aba5c0(reinterpret_cast<void*>(rcx)); // 0x662891E call 0x5ABA5C0
    rsi = rax;                         // 0x6628923 mov rsi,rax
    xmm0 = _mm_setzero_pd();           // 0x6628927 xorpd xmm0,xmm0
    *reinterpret_cast<__m128d*>(rbp + 0x220) = xmm0; // 0x662892B movapd [rbp+0x220],xmm0
    *reinterpret_cast<__m128d*>(rbp + 0x210) = xmm0; // 0x6628933 movapd [rbp+0x210],xmm0
    *reinterpret_cast<__m128d*>(rbp + 0x200) = xmm0; // 0x662893B movapd [rbp+0x200],xmm0
    *reinterpret_cast<__m128d*>(rbp + 0x1F0) = xmm0; // 0x6628943 movapd [rbp+0x1F0],xmm0
    *reinterpret_cast<__m128d*>(rbp + 0x1E0) = xmm0; // 0x662894B movapd [rbp+0x1E0],xmm0
    *reinterpret_cast<__m128d*>(rbp + 0x1D0) = xmm0; // 0x6628953 movapd [rbp+0x1D0],xmm0
    *reinterpret_cast<__m128d*>(rbp + 0x1C0) = xmm0; // 0x662895B movapd [rbp+0x1C0],xmm0
    *reinterpret_cast<__m128d*>(rbp + 0x1B0) = xmm0; // 0x6628963 movapd [rbp+0x1B0],xmm0
    *reinterpret_cast<__m128d*>(rbp + 0x1A0) = xmm0; // 0x662896B movapd [rbp+0x1A0],xmm0
    *reinterpret_cast<__m128d*>(rbp + 0x190) = xmm0; // 0x6628973 movapd [rbp+0x190],xmm0
    *reinterpret_cast<__m128d*>(rbp + 0x180) = xmm0; // 0x662897B movapd [rbp+0x180],xmm0
    *reinterpret_cast<__m128d*>(rbp + 0x170) = xmm0; // 0x6628983 movapd [rbp+0x170],xmm0
    mem(rbp + 0x230) = 0;              // 0x662898B mov qword ptr [rbp+0x230],0
    rcx = mem(kData_66232b0_c03_1233E1B0); // 0x6628996 mov rcx,[0x1233E1B0]
    rax = mem(rcx);                    // 0x662899D mov rax,[rcx]
    rax = mem(rax + 0x10);             // 0x66289A0 mov rax,[rax+0x10]
    rdx = 0x4A;                        // 0x66289A4 mov dl,0x4A
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x66289A6 call qword ptr [0xF99FFA0]
    rbx = mem(rsi + 0x20);             // 0x66289AD mov rbx,[rsi+0x20]
    if (rbx == mem(rsi + 0x28)) return 0x662AD24; // 0x66289B1 cmp rbx,[rsi+0x28] ; 0x66289B5 je 0x662AD24
    frame_byte(0x19B8) = mem8(rsi);    // 0x66289BB mov [rbp+0x19B8],al
    rdx = rbp + 0x11D0;                // 0x66289C1 lea rdx,[rbp+0x11D0]
    rcx = rbx;                         // 0x66289C8 mov rcx,rbx
    sub_566cb20(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x66289CB call 0x566CB20
    mem(rsi + 0x20) += 0x250;          // 0x66289D1 add qword ptr [rsi+0x20],0x250
    return 0x662CDDF;                  // 0x66289D9 jmp 0x662CDDF

loc_66289DE:
    if (rax == 0) goto loc_66289EB;    // 0x66289DE test rax,rax ; 0x66289E1 je 0x66289EB
    rcx = rsi;                         // 0x66289E3 mov rcx,rsi
    sub_159eb70(reinterpret_cast<void*>(rcx)); // 0x66289E6 call 0x159EB70

loc_66289EB:
    rdi = frame(0x19D0);               // 0x66289EB mov rdi,[rbp+0x19D0]

loc_66289F2:
    // 0x66289F2..0x6628B5B: vector iteration at rdi+0x708
    rax = mem(rdi + 0x28);             // 0x66289F2 mov rax,[rdi+0x28]
    rsi = rdi + 0x708;                 // 0x66289F6 lea rsi,[rdi+0x708]
    uint8_t flag = mem8(rax + 0x32) & 0x80; // 0x66289FD test byte ptr [rax+0x32],0x80
    rax = mem(rdi + 0x708);            // 0x6628A01 mov rax,[rdi+0x708]
    if (flag != 0) goto loc_6628A20;   // 0x6628A08 jne 0x6628A20
    if (rax == 0) goto loc_6628B5B;    // 0x6628A0A test rax,rax ; 0x6628A0D je 0x6628B5B
    rcx = rsi;                         // 0x6628A13 mov rcx,rsi
    sub_159eb70(reinterpret_cast<void*>(rcx)); // 0x6628A16 call 0x159EB70
    goto loc_6628B5B;                  // 0x6628A1B jmp 0x6628B5B

loc_6628A20:
    if (rax != 0) goto loc_6628A4C;    // 0x6628A20 test rax,rax ; 0x6628A23 jne 0x6628A4C
    rcx = rbp + 0x170;                 // 0x6628A25 lea rcx,[rbp+0x170]
    sub_6637ea0(reinterpret_cast<void*>(rcx)); // 0x6628A2C call 0x6637EA0
    rdi = rbp + 0x170;                 // 0x6628A32 lea rdi,[rbp+0x170]
    rcx = rsi;                         // 0x6628A39 mov rcx,rsi
    rdx = rdi;                         // 0x6628A3C mov rdx,rdi
    sub_a45c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x6628A3F call 0xA45C0
    rcx = rdi;                         // 0x6628A44 mov rcx,rdi
    sub_7e6d0(reinterpret_cast<void*>(rcx)); // 0x6628A47 call 0x7E6D0

loc_6628A4C:
    xmm0 = _mm_setzero_pd();           // 0x6628A4C xorps xmm0,xmm0
    xmm4 = _mm_setzero_pd();           // 0x6628A4F xorps xmm4,xmm4
    if (frame_byte(0x1518) != 1) goto loc_6628A9F; // 0x6628A56 cmp byte ptr [rbp+0x1518],1 ; 0x6628A59 jne 0x6628A9F
    rax = frame(0x14C8);               // 0x6628A5B mov rax,[rbp+0x14C8]
    xmm1 = _mm_setzero_pd();           // 0x6628A62 xorps xmm1,xmm1
    xmm1 = _mm_cvtsi64_sd(xmm1, static_cast<long long>(rax)); // 0x6628A65 cvtsi2sd xmm1,rax
    xmm1 = _mm_div_sd(xmm1, *reinterpret_cast<__m128d*>(kData_66232b0_c03_EF06FA0)); // 0x6628A6A divsd xmm1,[0xEF06FA0]
    rcx = frame(0x19D0);               // 0x6628A72 mov rcx,[rbp+0x19D0]
    xmm1 = _mm_sub_sd(xmm1, *reinterpret_cast<__m128d*>(rcx + 0x738)); // 0x6628A79 subsd xmm1,[rcx+0x738]
    rax -= frame(0x14D8);              // 0x6628A81 sub rax,[rbp+0x14D8]
    xmm0 = _mm_setzero_pd();           // 0x6628A88 xorps xmm0,xmm0
    xmm0_ss = _mm_cvtss_f32(_mm_cvtsi32_ss(_mm_setzero_ps(), static_cast<int>(rax))); // 0x6628A8B cvtsi2ss xmm0,rax
    xmm4 = _mm_setzero_pd();           // 0x6628A93 xorps xmm4,xmm4
    xmm4_ss = _mm_cvtss_f32(_mm_cvtsd_ss(_mm_setzero_ps(), xmm1)); // 0x6628A97 cvtsd2ss xmm4,xmm1
    xmm4_ss = _mm_cvtss_f32(_mm_div_ss(_mm_set_ss(xmm4_ss), _mm_set_ss(*reinterpret_cast<float*>(kData_66232b0_c03_EFC13AC)))); // 0x6628A97 divss xmm0,[0xEFC13AC]

loc_6628A9F:
    xmm3_ss = _mm_cvtss_f32(_mm_cvtsd_ss(_mm_setzero_ps(), xmm6_d)); // 0x6628A9F cvtsd2ss xmm3,xmm6
    rcx = mem(rsi);                    // 0x6628AA3 mov rcx,[rsi]
    xmm2_ps = _mm_setzero_ps();        // 0x6628AA6 xorps xmm2,xmm2
    xmm2_ss = _mm_cvtss_f32(_mm_cvtsd_ss(_mm_setzero_ps(), xmm8_d)); // 0x6628AA9 cvtsd2ss xmm2,xmm8
    xmm0_ss = *reinterpret_cast<float*>(rcx + 0x750); // 0x6628AAE movss xmm1,[rcx+0x750]
    // 0x6628AB6 movss [rsp+0x28],xmm0 ; 0x6628ABC movss [rsp+0x20],xmm4
    mem(rbp + 0x28) = *reinterpret_cast<uint32_t*>(&xmm0_ss); // stack spill
    mem(rbp + 0x20) = *reinterpret_cast<uint32_t*>(&xmm4_ss);   // stack spill
    sub_6638020(reinterpret_cast<void*>(rcx)); // 0x6628AC2 call 0x6638020
    rcx = mem(rsi);                    // 0x6628AC8 mov rcx,[rsi]
    sub_66385e0(reinterpret_cast<void*>(rcx)); // 0x6628ACB call 0x66385E0
    rsi = mem(rsi);                    // 0x6628AD0 mov rsi,[rsi]
    xmm0_ss = *reinterpret_cast<float*>(rsi + 4); // 0x6628AD3 movss xmm0,[rsi+4]
    xmm1 = _mm_setzero_pd();           // 0x6628AD8 xorps xmm1,xmm1
    xmm1 = _mm_cvtss_sd(xmm1, _mm_set_ss(xmm0_ss)); // 0x6628ADB cvtss2sd xmm1,xmm0
    xmm1 = _mm_add_sd(xmm1, *reinterpret_cast<__m128d*>(kData_66232b0_c03_EEC8068)); // 0x6628ADF addsd xmm1,[0xEEC8068]
    xmm0 = *reinterpret_cast<__m128d*>(kData_66232b0_c03_EF06FA0); // 0x6628AE7 movsd xmm0,[0xEF06FA0]
    xmm0 = _mm_div_sd(xmm0, xmm1);     // 0x6628AEF divsd xmm0,xmm1
    sub_eec7470(reinterpret_cast<void*>(rcx)); // 0x6628AF3 call 0xEEC7470 (xmm0 in/out)
    eax_val = _mm_cvttsd_si32(xmm0);   // 0x6628AF8 cvttsd2si eax,xmm0
    ecx_val = mem32(rsi + 0x18);       // 0x6628AFC mov ecx,[rsi+0x18]
    if (ecx_val > eax_val) goto loc_6628B1E; // 0x6628AFF cmp ecx,eax ; 0x6628B01 jg 0x6628B1E
    xmm0_si = _mm_cvttpd_epi32(xmm0);  // 0x6628B03 cvttpd2dq xmm0,xmm0
    xmm0_ps = _mm_cvtepi32_ps(xmm0_si); // 0x6628B07 cvtdq2ps xmm0,xmm0
    xmm1_ps = _mm_setzero_ps();        // 0x6628B0A xorps xmm1,xmm1
    xmm1_ps = _mm_cvtsi32_ss(xmm1_ps, ecx_val); // 0x6628B0D cvtsi2ss xmm1,ecx
    xmm1_ps = _mm_mul_ss(xmm1_ps, _mm_set_ss(*reinterpret_cast<float*>(kData_66232b0_c03_F090C14))); // 0x6628B11 mulss xmm1,[0xF090C14]
    if (_mm_ucomieq_ss(xmm0_ps, xmm1_ps) || _mm_ucomilt_ss(xmm0_ps, xmm1_ps)) goto loc_6628B5B; // 0x6628B19 ucomiss xmm0,xmm1 ; 0x6628B1C jbe 0x6628B5B

loc_6628B1E:
    mem32(rsi + 0x18) = eax_val;       // 0x6628B1E mov [rsi+0x18],eax
    rcx = frame(0x19D0);               // 0x6628B21 mov rcx,[rbp+0x19D0]
    rax = mem(rcx + 0x708);            // 0x6628B28 mov rax,[rcx+0x708]
    r8d_val = mem32(rcx + 0x74C);      // 0x6628B2F mov r8d,[rcx+0x74C]
    eax_val = mem32(rax + 0x18);       // 0x6628B36 mov eax,[rax+0x18]
    edx_val = (r8d_val < eax_val) ? r8d_val : eax_val; // 0x6628B39 cmp r8d,eax ; 0x6628B3C cmovl edx,r8d ; 0x6628B3E cmove edx,eax
    if (r8d_val == 0) edx_val = eax_val; // 0x6628B42 test r8d,r8d ; 0x6628B45 cmove edx,eax
    rax = 0x100000000;                 // 0x6628B48 mov rax,0x100000000
    rdx = edx_val | rax;               // 0x6628B52 or rdx,rax
    sub_6619e90(reinterpret_cast<void*>(rcx)); // 0x6628B55 call 0x6619E90

loc_6628B5B:
    // 0x6628B5B..0x6628C7C: copy data to frame-renderer module
    rdx = frame(0x19D0);               // 0x6628B5B mov rdx,[rbp+0x19D0]
    rax = mem(rdx + 0x2A8);            // 0x6628B62 mov rax,[rdx+0x2A8]
    rcx = mem(rdx + 0x358);            // 0x6628B69 mov rcx,[rdx+0x358]
    __m128 xmm0_128 = *reinterpret_cast<__m128*>(rcx + 0xB9C); // 0x6628B70 movups xmm0,[rcx+0xB9C]
    __m128 xmm1_128 = *reinterpret_cast<__m128*>(rcx + 0xBAC); // 0x6628B77 movdqu xmm1,[rcx+0xBAC]
    __m128d xmm2_128 = *reinterpret_cast<__m128d*>(rcx + 0xBB8); // 0x6628B7F movupd xmm2,[rcx+0xBB8]
    *reinterpret_cast<__m128d*>(rax + 0x1C) = xmm2_128; // 0x6628B87 movupd [rax+0x1C],xmm2
    *reinterpret_cast<__m128*>(rax + 0x10) = xmm1_128; // 0x6628B8C movdqu [rax+0x10],xmm1
    *reinterpret_cast<__m128*>(rax) = xmm0_128; // 0x6628B91 movups [rax],xmm0
    float xmm0_ss_d = *reinterpret_cast<float*>(rcx + 0xBC8); // 0x6628B94 movss xmm0,[rcx+0xBC8]
    *reinterpret_cast<float*>(rax + 0x2C) = xmm0_ss_d; // 0x6628B9C movss [rax+0x2C],xmm0
    xmm0_ss_d = *reinterpret_cast<float*>(rcx + 0xBCC); // 0x6628BA1 movss xmm0,[rcx+0xBCC]
    *reinterpret_cast<float*>(rax + 0x30) = xmm0_ss_d; // 0x6628BA9 movss [rax+0x30],xmm0
    rax = mem(rdx + 0x2A8);            // 0x6628BAE mov rax,[rdx+0x2A8]
    ecx_val = mem32(rax + 0x34);       // 0x6628BB5 mov ecx,[rax+0x34]
    ecx_val++;                         // 0x6628BB8 inc ecx
    ecx_val &= 0xF;                    // 0x6628BBA and ecx,0xF
    mem32(rax + 0x34) = ecx_val;       // 0x6628BBD mov [rax+0x34],ecx
    *reinterpret_cast<float*>(rax + 0x38) = xmm7_ss; // 0x6628BC0 movss [rax+0x38],xmm7
    rax = mem(rdx + 0x358);            // 0x6628BC5 mov rax,[rdx+0x358]
    frame_byte(0x19A0) = mem8(rax + 0xA9D); // 0x6628BCC movzx ecx,byte ptr [rax+0xA9D] ; 0x6628BD3 mov [rbp+0x19A0],cl
    mem8(rax + 0xA9D) = 0;             // 0x6628BD9 mov byte ptr [rax+0xA9D],0
    r15 = frame(0x1958) - frame(0x1950); // 0x6628BE0 mov r15,[rbp+0x1958] ; 0x6628BE7 sub r15,[rbp+0x1950]
    r15 >>= 3;                         // 0x6628BEE sar r15,3
    rax = 0xAFEAFEAFEAFEAFEB;          // 0x6628BF2 mov rax,0xAFEAFEAFEAFEAFEB
    r15 *= rax;                        // 0x6628BFC imul r15,rax
    rax = frame(0x19D0) + 0x2B8;       // 0x6628C00 lea rax,[rdx+0x2B8]
    frame(0x19C0) = rax;               // 0x6628C07 mov [rbp+0x19C0],rax
    rax = frame(0x19D0) + 0x2E8;       // 0x6628C0E lea rax,[rdx+0x2E8]
    frame(0x1978) = rax;               // 0x6628C15 mov [rbp+0x1978],rax
    rax = frame(0x19D0) + 0x330;       // 0x6628C1C lea rax,[rdx+0x330]
    frame(0x1990) = rax;               // 0x6628C23 mov [rbp+0x1990],rax
    rax = frame(0x19D0) + 0x318;       // 0x6628C2A lea rax,[rdx+0x318]
    frame(0x1948) = rax;               // 0x6628C31 mov [rbp+0x1948],rax
    rax = frame(0x19D0) + 0x2D0;       // 0x6628C38 lea rax,[rdx+0x2D0]
    frame(0x19A8) = rax;               // 0x6628C3F mov [rbp+0x19A8],rax
    rax = frame(0x19D0) + 0x300;       // 0x6628C46 lea rax,[rdx+0x300]
    frame(0x1928) = rax;               // 0x6628C4D mov [rbp+0x1928],rax
    rdi = 0x100000001;                 // 0x6628C54 mov rdi,0x100000001
    xmm6 = _mm_setzero_si128();        // 0x6628C5E xorps xmm6,xmm6
    xmm7_d = *reinterpret_cast<__m128d*>(kData_66232b0_c03_EFD3400); // 0x6628C61 movsd xmm7,[0xEFD3400]
    xmm8_d = *reinterpret_cast<__m128d*>(kData_66232b0_c03_F0FD5A0); // 0x6628C69 movsd xmm8,[0xF0FD5A0]
    r13 = 0;                           // 0x6628C72 xor r13d,r13d
    frame(0x19B8) = r15;               // 0x6628C75 mov [rbp+0x19B8],r15
    if (r13 >= r15) return 0x662A9F1;  // 0x6628C7C cmp r13,r15 ; 0x6628C7F jae 0x662A9F1

    return 0x6628C90;

// ================================================================ 0x6628C90..0x66292B0
// Vector growth loops for this+0x2B8, 0x2E8, 0x330, 0x318, 0x2D0, 0x300
// and the per-element loop at 0x66293AF

loc_6628C90:
    // 0x6628C90..0x6628D98: check capacity for this+0x2B8
    rcx = frame(0x19D0);               // 0x6628C90 mov rcx,[rbp+0x19D0]
    rax = mem(rcx + 0x2C0);            // 0x6628C97 mov rax,[rcx+0x2C0]
    rax -= mem(rcx + 0x2B8);           // 0x6628C9E sub rax,[rcx+0x2B8]
    rax >>= 4;                         // 0x6628CA5 sar rax,4
    if (rax >= r15) goto loc_6628D98;  // 0x6628CA9 cmp rax,r15 ; 0x6628CAC jae 0x6628D98
    // Allocate new buffer for this+0x2B8 (size 0xE8)
    rcx = mem(kData_66232b0_c03_1233E1A8); // 0x6628CB2 mov rcx,[0x1233E1A8]
    rax = mem(rcx);                    // 0x6628CB9 mov rax,[rcx]
    rax = mem(rax + 8);                // 0x6628CBC mov rax,[rax+8]
    rdx = 0xE8;                        // 0x6628CC0 mov edx,0xE8
    rax = reinterpret_cast<cfg_ret_fn>(rax)(reinterpret_cast<void*>(rcx), rdx, 0, 0); // 0x6628CC5 call qword ptr [0xF99FFA0]
    rbx = rax;                         // 0x6628CCB mov rbx,rax
    if (rax == 0) return 0x662A924;    // 0x6628CCF test rax,rax ; 0x6628CD2 je 0x662A924
    rsi = r13;                         // 0x6628CD8 mov rsi,r13
    mem(rbx + 8) = rdi;                // 0x6628CDB mov [rbx+8],rdi
    rax = kData_66232b0_c03_F2BEA90;   // 0x6628CDF lea rax,[0xF2BEA90]
    mem(rbx) = rax;                    // 0x6628CE6 mov [rbx],rax
    r13 = rbx;                         // 0x6628CE9 mov r13,rbx
    r13 += 0x10;                       // 0x6628CEC add r13,0x10
    mem32(rbx + 0x10) = 0x3F800000;    // 0x6628CF0 mov dword ptr [rbx+0x10],0x3F800000
    *reinterpret_cast<__m128*>(rbx + 0x14) = _mm_setzero_ps(); // 0x6628CF7 movups [rbx+0x14],xmm6
    mem32(rbx + 0x24) = 0x3F800000;    // 0x6628CFB mov dword ptr [rbx+0x24],0x3F800000
    *reinterpret_cast<__m128*>(rbx + 0x28) = _mm_setzero_ps(); // 0x6628D02 movups [rbx+0x28],xmm6
    mem32(rbx + 0x38) = 0x3F800000;    // 0x6628D06 mov dword ptr [rbx+0x38],0x3F800000
    *reinterpret_cast<__m128*>(rbx + 0x3C) = _mm_castsi128_ps(xmm6); // 0x6628D0D movups [rbx+0x3C],xmm6
    *reinterpret_cast<__m128d*>(rbx + 0x4C) = xmm7_d; // 0x6628D11 movsd [rbx+0x4C],xmm7
    *reinterpret_cast<__m128*>(rbx + 0x54) = _mm_castsi128_ps(xmm6); // 0x6628D16 movups [rbx+0x54],xmm6
    mem32(rbx + 0x64) = 0x3F800000;    // 0x6628D1A mov dword ptr [rbx+0x64],0x3F800000
    *reinterpret_cast<__m128*>(rbx + 0x68) = _mm_setzero_ps(); // 0x6628D21 movups [rbx+0x68],xmm6
    mem32(rbx + 0x78) = 0x3F800000;    // 0x6628D2C mov dword ptr [rbx+0x78],0x3F800000
    *reinterpret_cast<__m128*>(rbx + 0x7C) = _mm_setzero_ps(); // 0x6628D30 movups [rbx+0x7C],xmm6
    mem32(rbx + 0x8C) = 0x3F800000;    // 0x6628D3A mov dword ptr [rbx+0x8C],0x3F800000
    mem8(rbx + 0xC0) = 0;              // 0x6628D3A mov byte ptr [rbx+0xC0],0
    mem8(rbx + 0xD8) = 0;              // 0x6628D41 mov byte ptr [rbx+0xD8],0
    mem8(rbx + 0xE0) = 0;              // 0x6628D48 mov byte ptr [rbx+0xE0],0
    *reinterpret_cast<__m128*>(rbx + 0x9C) = _mm_setzero_ps(); // 0x6628D4F movups [rbx+0x9C],xmm6
    *reinterpret_cast<__m128*>(rbx + 0x90) = _mm_setzero_ps(); // 0x6628D56 movups [rbx+0x90],xmm6
    frame(0x170) = r13;                // 0x6628D5D mov [rbp+0x170],r13
    frame(0x178) = rbx;                // 0x6628D64 mov [rbp+0x178],rbx
    rax = frame(0x19D0);               // 0x6628D6B mov rax,[rbp+0x19D0]
    r14 = mem(rax + 0x2C0);            // 0x6628D72 mov r14,[rax+0x2C0]
    if (r14 == mem(rax + 0x2C8)) return 0x66294BF; // 0x6628D79 cmp r14,[rax+0x2C8] ; 0x6628D80 je 0x66294BF
    mem(r14) = r13;                    // 0x6628D86 mov [r14],r13
    mem(r14 + 8) = rbx;                // 0x6628D89 mov [r14+8],rbx
    mem(rax + 0x2C0) += 0x10;          // 0x6628D8D add qword ptr [rax+0x2C0],0x10
    r13 = rsi;                         // 0x6628D95 mov r13,rsi

loc_6628D98:
    // 0x6628D98..0x6628E41: check capacity for this+0x2E8
    rcx = frame(0x19D0);               // 0x6628D98 mov rcx,[rbp+0x19D0]
    r14 = mem(rcx + 0x2F0);            // 0x6628D9F mov r14,[rcx+0x2F0]
    rax = r14;                         // 0x6628DA6 mov rax,r14
    rax -= mem(rcx + 0x2E8);           // 0x6628DA9 sub rax,[rcx+0x2E8]
    rax >>= 4;                         // 0x6628DB0 sar rax,4
    if (rax >= r15) goto loc_6628E41;  // 0x6628DB4 cmp rax,r15 ; 0x6628DB7 jae 0x6628E41
    // Allocate for this+0x2E8 (size 0x70)
    rcx = mem(kData_66232b0_c03_1233E1A8); // 0x6628DBD mov rcx,[0x1233E1A8]
    rax = mem(rcx);                    // 0x6628DC4 mov rax,[rcx]
    rax = mem(rax + 8);                // 0x6628DC7 mov rax,[rax+8]
    rdx = 0x70;                        // 0x6628DCB mov edx,0x70
    rax = reinterpret_cast<cfg_ret_fn>(rax)(reinterpret_cast<void*>(rcx), rdx, 0, 0); // 0x6628DD0 call qword ptr [0xF99FFA0]
    rbx = rax;                         // 0x6628DD6 mov rbx,rax
    if (rax == 0) return 0x662A934;    // 0x6628DDA test rax,rax ; 0x6628DDD je 0x662A934
    mem(rbx + 8) = rdi;                // 0x6628DE3 mov [rbx+8],rdi
    rax = kData_66232b0_c03_F2BEAB0;   // 0x6628DE7 lea rax,[0xF2BEAB0]
    mem(rbx) = rax;                    // 0x6628DEE mov [rbx],rax
    r12 = rbx;                         // 0x6628DF1 mov r12,rbx
    r12 += 0x10;                       // 0x6628DF4 add r12,0x10
    *reinterpret_cast<__m128*>(rbx + 0x10) = _mm_setzero_ps(); // 0x6628DF8 movups [rbx+0x10],xmm6
    *reinterpret_cast<__m128*>(rbx + 0x20) = _mm_setzero_ps(); // 0x6628DFC movups [rbx+0x20],xmm6
    *reinterpret_cast<__m128*>(rbx + 0x30) = _mm_setzero_ps(); // 0x6628E00 movups [rbx+0x30],xmm6
    *reinterpret_cast<__m128*>(rbx + 0x40) = _mm_setzero_ps(); // 0x6628E04 movups [rbx+0x40],xmm6
    *reinterpret_cast<__m128*>(rbx + 0x50) = _mm_setzero_ps(); // 0x6628E08 movups [rbx+0x50],xmm6
    *reinterpret_cast<__m128*>(rbx + 0x60) = _mm_setzero_ps(); // 0x6628E0C movups [rbx+0x60],xmm6
    frame(0x170) = r12;                // 0x6628E10 mov [rbp+0x170],r12
    frame(0x178) = rbx;                // 0x6628E17 mov [rbp+0x178],rbx
    rcx = frame(0x19D0);               // 0x6628E1E mov rcx,[rbp+0x19D0]
    if (r14 == mem(rcx + 0x2F8)) return 0x6629581; // 0x6628E25 cmp r14,[rcx+0x2F8] ; 0x6628E2C je 0x6629581
    mem(r14) = r12;                    // 0x6628E32 mov [r14],r12
    mem(r14 + 8) = rbx;                // 0x6628E35 mov [r14+8],rbx
    mem(rcx + 0x2F0) += 0x10;          // 0x6628E39 add qword ptr [rcx+0x2F0],0x10

loc_6628E41:
    // 0x6628E41..0x662912C: check capacity for this+0x330
    rcx = frame(0x19D0);               // 0x6628E41 mov rcx,[rbp+0x19D0]
    rax = mem(rcx + 0x338);            // 0x6628E48 mov rax,[rcx+0x338]
    rax -= mem(rcx + 0x330);           // 0x6628E4F sub rax,[rcx+0x330]
    rax >>= 4;                         // 0x6628E56 sar rax,4
    if (rax >= r15) goto loc_662912C;  // 0x6628E5A cmp rax,r15 ; 0x6628E5D jae 0x662912C
    // Allocate for this+0x330 (size 0x378)
    rcx = mem(kData_66232b0_c03_1233E1A8); // 0x6628E63 mov rcx,[0x1233E1A8]
    rax = mem(rcx);                    // 0x6628E6A mov rax,[rcx]
    rax = mem(rax + 8);                // 0x6628E6D mov rax,[rax+8]
    rdx = 0x378;                       // 0x6628E71 mov edx,0x378
    rax = reinterpret_cast<cfg_ret_fn>(rax)(reinterpret_cast<void*>(rcx), rdx, 0, 0); // 0x6628E76 call qword ptr [0xF99FFA0]
    rsi = rax;                         // 0x6628E7C mov rsi,rax
    if (rax == 0) return 0x662A944;    // 0x6628E80 test rax,rax ; 0x6628E83 je 0x662A944
    mem(rsi + 8) = rdi;                // 0x6628E89 mov [rsi+8],rdi
    rax = kData_66232b0_c03_F2BEAD0;   // 0x6628E8D lea rax,[0xF2BEAD0]
    mem(rsi) = rax;                    // 0x6628E94 mov [rsi],rax
    rbx = rsi + 0x10;                  // 0x6628E97 lea rbx,[rsi+0x10]
    rax = rsi + 0x18;                  // 0x6628E9B lea rax,[rsi+0x18]
    frame(0x1980) = rax;               // 0x6628E9F mov [rbp+0x1980],rax
    r8d_val = 0x368;                   // 0x6628EA6 mov r8d,0x368
    rcx = rbx;                         // 0x6628EAC mov rcx,rbx
    rdx = 0;                           // 0x6628EAF xor edx,edx
    sub_eec6ed0(reinterpret_cast<void*>(rcx), rdx, static_cast<uint8_t>(r8d_val)); // 0x6628EB1 call 0xEEC6ED0
    mem(rsi + 0x38) = rdi;             // 0x6628EB6 mov [rsi+0x38],rdi
    *reinterpret_cast<__m128*>(rsi + 0x40) = _mm_castsi128_ps(xmm6); // 0x6628EBA movups [rsi+0x40],xmm6
    mem(rsi + 0x50) = 0;               // 0x6628EBE mov qword ptr [rsi+0x50],0
    mem(rsi + 0x58) = 0xF;             // 0x6628EC6 mov qword ptr [rsi+0x58],0xF
    mem8(rsi + 0x65) = 0;              // 0x6628ECE mov byte ptr [rsi+0x65],0
    *reinterpret_cast<__m128*>(rsi + 0x6C) = _mm_castsi128_ps(xmm6); // 0x6628ED2 movups [rsi+0x6C],xmm6
    *reinterpret_cast<__m128*>(rsi + 0x7C) = _mm_castsi128_ps(xmm6); // 0x6628ED6 movups [rsi+0x7C],xmm6
    *reinterpret_cast<__m128*>(rsi + 0x8C) = _mm_castsi128_ps(xmm6); // 0x6628EDA movups [rsi+0x8C],xmm6
    *reinterpret_cast<__m128*>(rsi + 0x96) = _mm_castsi128_ps(xmm6); // 0x6628EE1 movups [rsi+0x96],xmm6
    *reinterpret_cast<__m128d*>(rsi + 0xA8) = xmm8_d; // 0x6628EE8 movsd [rsi+0xA8],xmm8
    mem32(rsi + 0xB0) = 0x7F7FFFFF;    // 0x6628EF1 mov dword ptr [rsi+0xB0],0x7F7FFFFF
    *reinterpret_cast<__m128*>(rsi + 0xB4) = _mm_castsi128_ps(xmm6); // 0x6628EFB movups [rsi+0xB4],xmm6
    *reinterpret_cast<__m128*>(rsi + 0xC4) = _mm_castsi128_ps(xmm6); // 0x6628F02 movups [rsi+0xC4],xmm6
    *reinterpret_cast<__m128*>(rsi + 0xD4) = _mm_castsi128_ps(xmm6); // 0x6628F09 movups [rsi+0xD4],xmm6
    *reinterpret_cast<__m128*>(rsi + 0xE4) = _mm_castsi128_ps(xmm6); // 0x6628F10 movups [rsi+0xE4],xmm6
    *reinterpret_cast<__m128*>(rsi + 0xF4) = _mm_castsi128_ps(xmm6); // 0x6628F17 movups [rsi+0xF4],xmm6
    *reinterpret_cast<__m128*>(rsi + 0xFF) = _mm_castsi128_ps(xmm6); // 0x6628F1E movups [rsi+0xFF],xmm6
    mem(rsi + 0x110) = rdi;            // 0x6628F25 mov [rsi+0x110],rdi
    *reinterpret_cast<__m128*>(rsi + 0x118) = _mm_castsi128_ps(xmm6); // 0x6628F2C movups [rsi+0x118],xmm6
    mem(rsi + 0x128) = 0;              // 0x6628F33 mov qword ptr [rsi+0x128],0
    mem(rsi + 0x130) = 0xF;            // 0x6628F3E mov qword ptr [rsi+0x130],0xF
    mem8(rsi + 0x13D) = 0;             // 0x6628F49 mov byte ptr [rsi+0x13D],0
    *reinterpret_cast<__m128*>(rsi + 0x144) = _mm_castsi128_ps(xmm6); // 0x6628F50 movups [rsi+0x144],xmm6
    *reinterpret_cast<__m128*>(rsi + 0x154) = _mm_castsi128_ps(xmm6); // 0x6628F57 movups [rsi+0x154],xmm6
    *reinterpret_cast<__m128*>(rsi + 0x164) = _mm_castsi128_ps(xmm6); // 0x6628F5E movups [rsi+0x164],xmm6
    *reinterpret_cast<__m128*>(rsi + 0x16E) = _mm_castsi128_ps(xmm6); // 0x6628F65 movups [rsi+0x16E],xmm6
    *reinterpret_cast<__m128d*>(rsi + 0x180) = xmm8_d; // 0x6628F6C movsd [rsi+0x180],xmm8
    mem32(rsi + 0x188) = 0x7F7FFFFF;   // 0x6628F75 mov dword ptr [rsi+0x188],0x7F7FFFFF
    *reinterpret_cast<__m128*>(rsi + 0x18C) = _mm_castsi128_ps(xmm6); // 0x6628F7F movups [rsi+0x18C],xmm6
    *reinterpret_cast<__m128*>(rsi + 0x19C) = _mm_castsi128_ps(xmm6); // 0x6628F86 movups [rsi+0x19C],xmm6
    *reinterpret_cast<__m128*>(rsi + 0x1AC) = _mm_castsi128_ps(xmm6); // 0x6628F8D movups [rsi+0x1AC],xmm6
    *reinterpret_cast<__m128*>(rsi + 0x1BC) = _mm_castsi128_ps(xmm6); // 0x6628F94 movups [rsi+0x1BC],xmm6
    *reinterpret_cast<__m128*>(rsi + 0x1CC) = _mm_castsi128_ps(xmm6); // 0x6628F9B movups [rsi+0x1CC],xmm6
    *reinterpret_cast<__m128*>(rsi + 0x1D7) = _mm_castsi128_ps(xmm6); // 0x6628FA2 movups [rsi+0x1D7],xmm6
    mem(rsi + 0x1E8) = rdi;            // 0x6628FA9 mov [rsi+0x1E8],rdi
    *reinterpret_cast<__m128*>(rsi + 0x1F0) = _mm_castsi128_ps(xmm6); // 0x6628FB0 movups [rsi+0x1F0],xmm6
    mem(rsi + 0x200) = 0;              // 0x6628FB7 mov qword ptr [rsi+0x200],0
    mem(rsi + 0x208) = 0xF;            // 0x6628FC2 mov qword ptr [rsi+0x208],0xF
    mem8(rsi + 0x215) = 0;             // 0x6628FCD mov byte ptr [rsi+0x215],0
    *reinterpret_cast<__m128*>(rsi + 0x21C) = _mm_castsi128_ps(xmm6); // 0x6628FD4 movups [rsi+0x21C],xmm6
    *reinterpret_cast<__m128*>(rsi + 0x22C) = _mm_castsi128_ps(xmm6); // 0x6628FDB movups [rsi+0x22C],xmm6
    *reinterpret_cast<__m128*>(rsi + 0x23C) = _mm_castsi128_ps(xmm6); // 0x6628FE2 movups [rsi+0x23C],xmm6
    *reinterpret_cast<__m128*>(rsi + 0x246) = _mm_castsi128_ps(xmm6); // 0x6628FE9 movups [rsi+0x246],xmm6
    *reinterpret_cast<__m128d*>(rsi + 0x258) = xmm8_d; // 0x6628FF0 movsd [rsi+0x258],xmm8
    mem32(rsi + 0x260) = 0x7F7FFFFF;   // 0x6628FF9 mov dword ptr [rsi+0x260],0x7F7FFFFF
    *reinterpret_cast<__m128*>(rsi + 0x264) = _mm_castsi128_ps(xmm6); // 0x6629003 movups [rsi+0x264],xmm6
    *reinterpret_cast<__m128*>(rsi + 0x274) = _mm_castsi128_ps(xmm6); // 0x662900A movups [rsi+0x274],xmm6
    *reinterpret_cast<__m128*>(rsi + 0x284) = _mm_castsi128_ps(xmm6); // 0x6629011 movups [rsi+0x284],xmm6
    *reinterpret_cast<__m128*>(rsi + 0x292) = _mm_castsi128_ps(xmm6); // 0x6629018 movups [rsi+0x292],xmm6
    *reinterpret_cast<__m128*>(rsi + 0x2A8) = _mm_castsi128_ps(xmm6); // 0x662901F movups [rsi+0x2A8],xmm6
    mem(rsi + 0x2B8) = 0x100000000;    // 0x6629026 mov rax,0x100000000 ; 0x6629030 mov [rsi+0x2B8],rax
    *reinterpret_cast<__m128*>(rsi + 0x2EA) = _mm_castsi128_ps(xmm6); // 0x6629037 movups [rsi+0x2EA],xmm6
    *reinterpret_cast<__m128*>(rsi + 0x2E0) = _mm_castsi128_ps(xmm6); // 0x662903E movups [rsi+0x2E0],xmm6
    *reinterpret_cast<__m128*>(rsi + 0x2D0) = _mm_castsi128_ps(xmm6); // 0x6629045 movups [rsi+0x2D0],xmm6
    *reinterpret_cast<__m128*>(rsi + 0x2C0) = _mm_castsi128_ps(xmm6); // 0x662904C movups [rsi+0x2C0],xmm6
    *reinterpret_cast<__m128d*>(rsi + 0x2FC) = xmm8_d; // 0x6629053 movsd [rsi+0x2FC],xmm8
    mem32(rsi + 0x304) = 0x7F7FFFFF;   // 0x662905C mov dword ptr [rsi+0x304],0x7F7FFFFF
    *reinterpret_cast<__m128*>(rsi + 0x358) = _mm_castsi128_ps(xmm6); // 0x6629066 movups [rsi+0x358],xmm6
    *reinterpret_cast<__m128*>(rsi + 0x348) = _mm_castsi128_ps(xmm6); // 0x662906D movups [rsi+0x348],xmm6
    mem(rsi + 0x368) = 0;              // 0x6629074 mov qword ptr [rsi+0x368],0
    *reinterpret_cast<__m128*>(rsi + 0x334) = _mm_castsi128_ps(xmm6); // 0x662907F movups [rsi+0x334],xmm6
    *reinterpret_cast<__m128*>(rsi + 0x328) = _mm_castsi128_ps(xmm6); // 0x6629086 movups [rsi+0x328],xmm6
    *reinterpret_cast<__m128*>(rsi + 0x318) = _mm_castsi128_ps(xmm6); // 0x662908D movups [rsi+0x318],xmm6
    frame(0x19C8) = rsi;               // 0x6629094 mov [rbp+0x19C8],rsi
    *reinterpret_cast<__m128*>(rsi + 0x308) = _mm_castsi128_ps(xmm6); // 0x662909B movups [rsi+0x308],xmm6
    // Allocate small buffer (0x10)
    rcx = mem(kData_66232b0_c03_1233E1A8); // 0x66290A2 mov rcx,[0x1233E1A8]
    rax = mem(rcx);                    // 0x66290A9 mov rax,[rcx]
    rax = mem(rax + 8);                // 0x66290AC mov rax,[rax+8]
    rdx = 0x10;                        // 0x66290B0 mov edx,0x10
    rax = reinterpret_cast<cfg_ret_fn>(rax)(reinterpret_cast<void*>(rcx), rdx, 0, 0); // 0x66290B5 call qword ptr [0xF99FFA0]
    rsi = rax;                         // 0x66290BB mov rsi,rax
    if (rax == 0) return 0x662A954;    // 0x66290BF test rax,rax ; 0x66290C2 je 0x662A954
    rcx = frame(0x19C8);               // 0x66290C8 mov rcx,[rbp+0x19C8]
    rax = rcx;                         // 0x66290CF mov rax,rcx
    rax += 0x348;                      // 0x66290D2 add rax,0x348
    mem(rsi + 8) = 0;                  // 0x66290D8 mov qword ptr [rsi+8],0
    mem(rcx + 0x348) = rsi;            // 0x66290E0 mov [rcx+0x348],rsi
    mem(rsi) = rax;                    // 0x66290E7 mov [rsi],rax
    mem32(rcx + 0x370) = 0;            // 0x66290EA mov dword ptr [rcx+0x370],0
    frame(0x170) = rbx;                // 0x66290F4 mov [rbp+0x170],rbx
    frame(0x178) = rcx;                // 0x66290FB mov [rbp+0x178],rcx
    rax = frame(0x19D0);               // 0x6629102 mov rax,[rbp+0x19D0]
    r14 = mem(rax + 0x338);            // 0x6629109 mov r14,[rax+0x338]
    if (r14 == mem(rax + 0x340)) return 0x6629649; // 0x6629110 cmp r14,[rax+0x340] ; 0x6629117 je 0x6629649
    mem(r14) = rbx;                    // 0x662911D mov [r14],rbx
    mem(r14 + 8) = rcx;                // 0x6629120 mov [r14+8],rcx
    mem(rax + 0x338) += 0x10;          // 0x6629124 add qword ptr [rax+0x338],0x10

loc_662912C:
    // 0x662912C..0x66291E2: conditional byte set + check this+0x318
    if (frame_byte(0x19A0) != 0) {     // 0x662912C cmp byte ptr [rbp+0x19A0],0 ; 0x6629133 je 0x662914D
        rax = frame(0x1990);           // 0x6629135 mov rax,[rbp+0x1990]
        rax = mem(rax);                // 0x662913C mov rax,[rax]
        rcx = r13;                     // 0x662913F mov rcx,r13
        rcx <<= 4;                     // 0x6629142 shl rcx,4
        rax = mem(rax + rcx);          // 0x6629146 mov rax,[rax+rcx]
        mem8(rax) = 1;                 // 0x662914A mov byte ptr [rax],1
    }
    rcx = frame(0x19D0);               // 0x662914D mov rcx,[rbp+0x19D0]
    r14 = mem(rcx + 0x320);            // 0x6629154 mov r14,[rcx+0x320]
    rax = r14;                         // 0x662915B mov rax,r14
    rax -= mem(rcx + 0x318);           // 0x662915E sub rax,[rcx+0x318]
    rax >>= 4;                         // 0x6629165 sar rax,4
    if (rax >= r15) goto loc_66291E2;  // 0x6629169 cmp rax,r15 ; 0x662916C jae 0x66291E2
    // Allocate for this+0x318 (size 0x30)
    rcx = mem(kData_66232b0_c03_1233E1A8); // 0x662916E mov rcx,[0x1233E1A8]
    rax = mem(rcx);                    // 0x6629175 mov rax,[rcx]
    rax = mem(rax + 8);                // 0x6629178 mov rax,[rax+8]
    rdx = 0x30;                        // 0x662917C mov edx,0x30
    rax = reinterpret_cast<cfg_ret_fn>(rax)(reinterpret_cast<void*>(rcx), rdx, 0, 0); // 0x6629181 call qword ptr [0xF99FFA0]
    rbx = rax;                         // 0x6629187 mov rbx,rax
    if (rax == 0) return 0x662A964;    // 0x662918B test rax,rax ; 0x662918E je 0x662A964
    mem(rbx + 8) = rdi;                // 0x6629194 mov [rbx+8],rdi
    rax = kData_66232b0_c03_F2BEAF0;   // 0x6629198 lea rax,[0xF2BEAF0]
    mem(rbx) = rax;                    // 0x662919F mov [rbx],rax
    r12 = rbx;                         // 0x66291A2 mov r12,rbx
    r12 += 0x10;                       // 0x66291A5 add r12,0x10
    *reinterpret_cast<__m128*>(rbx + 0x10) = _mm_setzero_ps(); // 0x66291A9 movups [rbx+0x10],xmm6
    *reinterpret_cast<__m128*>(rbx + 0x20) = _mm_setzero_ps(); // 0x66291AD movups [rbx+0x20],xmm6
    frame(0x170) = r12;                // 0x66291B1 mov [rbp+0x170],r12
    frame(0x178) = rbx;                // 0x66291B8 mov [rbp+0x178],rbx
    rcx = frame(0x19D0);               // 0x66291BF mov rcx,[rbp+0x19D0]
    if (r14 == mem(rcx + 0x328)) return 0x66296FD; // 0x66291C6 cmp r14,[rcx+0x328] ; 0x66291CD je 0x66296FD
    mem(r14) = r12;                    // 0x66291D3 mov [r14],r12
    mem(r14 + 8) = rbx;                // 0x66291D6 mov [r14+8],rbx
    mem(rcx + 0x320) += 0x10;          // 0x66291DA add qword ptr [rcx+0x320],0x10

loc_66291E2:
    // 0x66291E2..0x662927F: check this+0x2D0
    rcx = frame(0x19D0);               // 0x66291E2 mov rcx,[rbp+0x19D0]
    r14 = mem(rcx + 0x2D8);            // 0x66291E9 mov r14,[rcx+0x2D8]
    rax = r14;                         // 0x66291F0 mov rax,r14
    rax -= mem(rcx + 0x2D0);           // 0x66291F3 sub rax,[rcx+0x2D0]
    rax >>= 4;                         // 0x66291FA sar rax,4
    if (rax >= r15) goto loc_662927F;  // 0x66291FE cmp rax,r15 ; 0x6629201 jae 0x662927F
    // Allocate for this+0x2D0 (size 0x50)
    rcx = mem(kData_66232b0_c03_1233E1A8); // 0x6629203 mov rcx,[0x1233E1A8]
    rax = mem(rcx);                    // 0x662920A mov rax,[rcx]
    rax = mem(rax + 8);                // 0x662920D mov rax,[rax+8]
    rdx = 0x50;                        // 0x6629211 mov edx,0x50
    rax = reinterpret_cast<cfg_ret_fn>(rax)(reinterpret_cast<void*>(rcx), rdx, 0, 0); // 0x6629216 call qword ptr [0xF99FFA0]
    rbx = rax;                         // 0x662921C mov rbx,rax
    if (rax == 0) return 0x662A974;    // 0x6629220 test rax,rax ; 0x6629223 je 0x662A974
    mem(rbx + 8) = rdi;                // 0x6629229 mov [rbx+8],rdi
    rax = kData_66232b0_c03_F2BEB10;   // 0x662922D lea rax,[0xF2BEB10]
    mem(rbx) = rax;                    // 0x6629234 mov [rbx],rax
    r12 = rbx;                         // 0x6629237 mov r12,rbx
    r12 += 0x10;                       // 0x662923A add r12,0x10
    *reinterpret_cast<__m128*>(rbx + 0x10) = _mm_setzero_ps(); // 0x662923E movups [rbx+0x10],xmm6
    *reinterpret_cast<__m128*>(rbx + 0x20) = _mm_setzero_ps(); // 0x6629242 movups [rbx+0x20],xmm6
    *reinterpret_cast<__m128*>(rbx + 0x30) = _mm_setzero_ps(); // 0x6629246 movups [rbx+0x30],xmm6
    *reinterpret_cast<__m128*>(rbx + 0x40) = _mm_setzero_ps(); // 0x662924A movups [rbx+0x40],xmm6
    frame(0x170) = r12;                // 0x662924E mov [rbp+0x170],r12
    frame(0x178) = rbx;                // 0x6629255 mov [rbp+0x178],rbx
    rcx = frame(0x19D0);               // 0x662925C mov rcx,[rbp+0x19D0]
    if (r14 == mem(rcx + 0x2E0)) return 0x66297C5; // 0x6629263 cmp r14,[rcx+0x2E0] ; 0x662926A je 0x66297C5
    mem(r14) = r12;                    // 0x6629270 mov [r14],r12
    mem(r14 + 8) = rbx;                // 0x6629273 mov [r14+8],rbx
    mem(rcx + 0x2D8) += 0x10;          // 0x6629277 add qword ptr [rcx+0x2D8],0x10

loc_662927F:
    // 0x662927F..0x66292B0: check this+0x300 (entry to next chunk)
    rcx = frame(0x19D0);               // 0x662927F mov rcx,[rbp+0x19D0]
    r14 = mem(rcx + 0x308);            // 0x6629286 mov r14,[rcx+0x308]
    rax = r14;                         // 0x662928D mov rax,r14
    rax -= mem(rcx + 0x300);           // 0x6629290 sub rax,[rcx+0x300]
    rax >>= 4;                         // 0x6629297 sar rax,4
    if (rax >= r15) return 0x66293AF;  // 0x662929B cmp rax,r15 ; 0x662929E jae 0x66293AF
    // Allocate for this+0x300 (size 0xE0) - this is the entry to chunk 5
    rcx = mem(kData_66232b0_c03_1233E1A8); // 0x66292A4 mov rcx,[0x1233E1A8]
    rax = mem(rcx);                    // 0x66292AB mov rax,[rcx]
    rax = mem(rax + 8);                // 0x66292AE mov rax,[rax+8]
    rdx = 0xE0;                        // 0x66292B2 mov edx,0xE0
    rax = reinterpret_cast<cfg_ret_fn>(rax)(reinterpret_cast<void*>(rcx), rdx, 0, 0); // 0x66292B7 call qword ptr [0xF99FFA0]

    return 0x66292B0;
}
} // namespace framebuilder
} // namespace native

// LIFT 0x66232b0 size 0xb3d0 1.26.62.01 BgfxFrameBuilder::endFrame
// CHUNK 0x66292b0..0x662a9f1
// Chunk 5/10 of BgfxFrameBuilder::endFrame: inlined std::vector<shared_ptr-like, 16-byte element>
//   emplace_back slow paths (capacity growth) for this+0x2B8/0x2D0/0x2E8/0x300/0x318/0x330,
//   the per-element loop body at 0x66293af, and the allocation-failure thunks at 0x662a924.
// Register map at entry: rax = allocator entry, rcx = 0xE0, rdx = flagged object, rbx/rsi/rdi/r12-r15
//   callee-saved and live, rbp = frame base, rsp = rbp-0x80, xmm6 = zero vector.
#include "client/features/render/native/framebuilder/sub_66232b0_c04.h"

#if 0
// Verbatim call and boundary quotes of the chunk (copied from rdis).
// First and last instruction of the chunk range:
0x66292b2  mov edx,0xE0
0x662a9ec  jmp 0x6629941
// Call sites:
0x66292b7  call qword ptr [0xF99FFA0]
0x662947e  call 0xBC55740
0x66294a8  call 0xBC56C70
0x662955a  call qword ptr [0xF99FFA0]
0x6629622  call qword ptr [0xF99FFA0]
0x66296d6  call qword ptr [0xF99FFA0]
0x662979e  call qword ptr [0xF99FFA0]
0x6629866  call qword ptr [0xF99FFA0]
0x662992e  call qword ptr [0xF99FFA0]
0x6629963  call qword ptr [0xF99FFA0]
0x6629979  call 0x9BC830
0x6629ad2  call qword ptr [0xF99FFA0]
0x6629ae9  call qword ptr [0xF99FFA0]
0x6629b34  call 0xE935700
0x6629b9a  call qword ptr [0xF99FFA0]
0x6629bb4  call qword ptr [0xF99FFA0]
0x6629c13  call qword ptr [0xF99FFA0]
0x6629c25  call 0x9BC830
0x6629d82  call qword ptr [0xF99FFA0]
0x6629d99  call qword ptr [0xF99FFA0]
0x6629de4  call 0xE935700
0x6629e43  call qword ptr [0xF99FFA0]
0x6629e5d  call qword ptr [0xF99FFA0]
0x6629eb5  call qword ptr [0xF99FFA0]
0x6629ec7  call 0x9BC830
0x662a022  call qword ptr [0xF99FFA0]
0x662a039  call qword ptr [0xF99FFA0]
0x662a084  call 0xE935700
0x662a0e3  call qword ptr [0xF99FFA0]
0x662a0fd  call qword ptr [0xF99FFA0]
0x662a155  call qword ptr [0xF99FFA0]
0x662a167  call 0x9BC830
0x662a2c2  call qword ptr [0xF99FFA0]
0x662a2d9  call qword ptr [0xF99FFA0]
0x662a324  call 0xE935700
0x662a383  call qword ptr [0xF99FFA0]
0x662a39d  call qword ptr [0xF99FFA0]
0x662a3f5  call qword ptr [0xF99FFA0]
0x662a407  call 0x9BC830
0x662a562  call qword ptr [0xF99FFA0]
0x662a579  call qword ptr [0xF99FFA0]
0x662a5c4  call 0xE935700
0x662a623  call qword ptr [0xF99FFA0]
0x662a63d  call qword ptr [0xF99FFA0]
0x662a695  call qword ptr [0xF99FFA0]
0x662a6a7  call 0x9BC830
0x662a802  call qword ptr [0xF99FFA0]
0x662a819  call qword ptr [0xF99FFA0]
0x662a864  call 0xE935700
0x662a8c3  call qword ptr [0xF99FFA0]
0x662a8dd  call qword ptr [0xF99FFA0]
0x662a929  call 0x9BC830
0x662a939  call 0x9BC830
0x662a949  call 0x9BC830
0x662a959  call 0x9BC830
0x662a969  call 0x9BC830
0x662a979  call 0x9BC830
0x662a989  call 0x9BC830
0x662a99b  call 0x9BC830
0x662a9aa  call 0x9BC830
0x662a9b9  call 0x9BC830
0x662a9c8  call 0x9BC830
0x662a9d7  call 0x9BC830
0x662a9e6  call 0x9BC830
#endif

namespace native {
namespace framebuilder {

const Boundary<void, uintptr_t> boundary_alloc_fail_9bc830("9BC830");

static inline uintptr_t sub_66232b0_c04_step(ChunkState_66232b0_c04& s) {
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rsi = s.rsi;
    uintptr_t rdi = s.rdi;
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = s.rax;
    uintptr_t rcx = s.rcx;
    uintptr_t rdx = s.rdx;
    uintptr_t r8 = 0;
    uintptr_t r9 = 0;
    uintptr_t r10 = 0;
    uintptr_t r11 = 0;
    uint32_t eax = 0;
    uint32_t r9d = 0;
    __m128i xmm6 = _mm_setzero_si128(); // zero vector: source of every `movups [..],xmm6`
    __m128d xmm0 = _mm_setzero_pd();
    float xmm0_ss = 0.0f;
    __m128i xmm0_zero = _mm_setzero_si128();

    auto mem = [](uintptr_t p) -> uintptr_t& {
        return *reinterpret_cast<uintptr_t*>(p);
    };
    auto mem32 = [](uintptr_t p) -> uint32_t& {
        return *reinterpret_cast<uint32_t*>(p);
    };
    auto mem8 = [](uintptr_t p) -> uint8_t& {
        return *reinterpret_cast<uint8_t*>(p);
    };
    auto frame = [rbp](uintptr_t off) -> uintptr_t& {
        return *reinterpret_cast<uintptr_t*>(rbp + off);
    };
    auto frame_dword = [rbp](uintptr_t off) -> uint32_t& {
        return *reinterpret_cast<uint32_t*>(rbp + off);
    };
    auto frame_float = [rbp](uintptr_t off) -> float& {
        return *reinterpret_cast<float*>(rbp + off);
    };
    auto frame_byte = [rbp](uintptr_t off) -> uint8_t& {
        return *reinterpret_cast<uint8_t*>(rbp + off);
    };
    auto zero16 = [&xmm6](uintptr_t p) {
        _mm_storeu_si128(reinterpret_cast<__m128i*>(p), xmm6);
    };

    // ---------------------------------------------------------------- entry block
    // 0x66292b0..0x66292c4
    mem8(rdx + 0xE0) |= static_cast<uint8_t>(rdi);                        // 0x66292b2  mov edx,0xE0
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx),
                                        reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x66292b7  call qword ptr [0xF99FFA0]
    rbx = rax;                                                            // 0x66292be  mov rbx,rax
    if (rbx == 0) return 0x662A984;                                       // 0x66292c1  test rax,rax ; 0x66292c4  je 0x662A984
    goto loc_66292ca;

loc_66292ca:
    // 0x66292ca..0x6629325 : construct the 0xE0-byte object at rbx
    mem(rbx + 8) = rdi;                       // 0x66292ca  mov [rbx+8],rdi
    rax = 0xF2BEB30;                          // 0x66292ce  lea rax,[0xF2BEB30]
    mem(rbx) = rax;                           // 0x66292d5  mov [rbx],rax
    r12 = rbx + 0x10;                         // 0x66292d8  mov r12,rbx ; 0x66292db  add r12,0x10
    zero16(rbx + 0x50);                       // 0x66292df  movups [rbx+0x50],xmm6
    zero16(rbx + 0x60);                       // 0x66292e3  movups [rbx+0x60],xmm6
    zero16(rbx + 0x10);                       // 0x66292e7  movups [rbx+0x10],xmm6
    zero16(rbx + 0x20);                       // 0x66292eb  movups [rbx+0x20],xmm6
    zero16(rbx + 0x30);                       // 0x66292ef  movups [rbx+0x30],xmm6
    zero16(rbx + 0x40);                       // 0x66292f3  movups [rbx+0x40],xmm6
    zero16(rbx + 0x70);                       // 0x66292f7  movups [rbx+0x70],xmm6
    zero16(rbx + 0x80);                       // 0x66292fb  movups [rbx+0x80],xmm6
    zero16(rbx + 0x90);                       // 0x6629302  movups [rbx+0x90],xmm6
    zero16(rbx + 0xA0);                       // 0x6629309  movups [rbx+0xA0],xmm6
    zero16(rbx + 0xB0);                       // 0x6629310  movups [rbx+0xB0],xmm6
    zero16(rbx + 0xC0);                       // 0x6629317  movups [rbx+0xC0],xmm6
    zero16(rbx + 0xD0);                       // 0x662931e  movups [rbx+0xD0],xmm6
    // 0x6629325..0x6629377 : per-field initialisers
    mem(rbx + 0x50) = rdi;                    // 0x6629325  mov [rbx+0x50],rdi
    zero16(rbx + 0x58);                       // 0x6629329  movups [rbx+0x58],xmm6
    mem(rbx + 0x68) = 0;                      // 0x662932d  mov qword ptr [rbx+0x68],0
    mem(rbx + 0x70) = 0xF;                    // 0x6629335  mov qword ptr [rbx+0x70],0xF
    mem(rbx + 0x9F) = 0;                      // 0x662933d  mov qword ptr [rbx+0x9F],0
    mem(rbx + 0x98) = 0;                      // 0x6629348  mov qword ptr [rbx+0x98],0
    mem(rbx + 0xA8) = rdi;                    // 0x6629353  mov [rbx+0xA8],rdi
    zero16(rbx + 0xB0);                       // 0x662935a  movups [rbx+0xB0],xmm6
    mem(rbx + 0xC0) = 0;                      // 0x6629361  mov qword ptr [rbx+0xC0],0
    mem(rbx + 0xC8) = 0xF;                    // 0x662936c  mov qword ptr [rbx+0xC8],0xF
    mem8(rbx + 0xD9) = 1;                     // 0x6629377  mov byte ptr [rbx+0xD9],1
    // 0x662937e..0x66293a7 : save and emplace into the vector at this+0x300
    frame(0x170) = r12;                       // 0x662937e  mov [rbp+0x170],r12
    frame(0x178) = rbx;                       // 0x6629385  mov [rbp+0x178],rbx
    rcx = frame(0x19D0);                      // 0x662938c  mov rcx,[rbp+0x19D0]
    if (r14 == mem(rcx + kVec_66232b0_c04_v300 + 0x10)) return 0x662988D; // 0x6629393  cmp r14,[rcx+0x310] ; 0x662939a  je 0x662988D
    mem(r14) = r12;                           // 0x66293a0  mov [r14],r12
    mem(r14 + 8) = rbx;                       // 0x66293a3  mov [r14+8],rbx
    mem(rcx + kVec_66232b0_c04_v300 + 8) += 0x10; // 0x66293a7  add qword ptr [rcx+0x308],0x10
    goto loc_66293af;

loc_66293af:
    // 0x66293af..0x66294ba : per-element loop body (loop head shared with the preceding chunk)
    rax = frame(0x1950);                      // 0x66293af  mov rax,[rbp+0x1950]
    rdx = frame(0x1998);                      // 0x66293b6  mov rdx,[rbp+0x1998]
    rcx = mem(rdx + 0x38);                    // 0x66293bd  mov rcx,[rdx+0x38]
    if (mem(rdx + 0x40) == rcx) goto loc_6629400; // 0x66293c1  cmp [rdx+0x40],rcx ; 0x66293c5  je short 0x6629400
    rdx = r13;                                // 0x66293c7  mov rdx,r13
    rdx <<= 9;                                // 0x66293ca  shl rdx,9
    rdx = rdx + r13 * 8;                      // 0x66293ce  lea rdx,[rdx+r13*8]
    xmm0_ss = *reinterpret_cast<float*>(rcx + rdx + 0x124); // 0x66293d2  movss xmm0,[rcx+rdx+0x124]
    frame_float(0x170) = xmm0_ss;             // 0x66293db  movss [rbp+0x170],xmm0
    xmm0_ss = *reinterpret_cast<float*>(rcx + rdx + 0x128); // 0x66293e3  movss xmm0,[rcx+rdx+0x128]
    frame_float(0x174) = xmm0_ss;             // 0x66293ec  movss [rbp+0x174],xmm0
    xmm0_ss = *reinterpret_cast<float*>(rcx + rdx + 0x12C); // 0x66293f4  movss xmm0,[rcx+rdx+0x12C]
    goto loc_662940f;                         // 0x66293fd  jmp short 0x662940F

loc_6629400:
    frame(0x170) = 0;                         // 0x6629400  mov qword ptr [rbp+0x170],0
    xmm0 = _mm_setzero_pd();                  // 0x662940b  xorpd xmm0,xmm0

loc_662940f:
    rcx = r13 * 0x618;                        // 0x662940f  imul rcx,r13,0x618
    r9 = rax + rcx;                           // 0x6629416  lea r9,[rax+rcx]
    rdx = rax + rcx;                          // 0x662941a  lea rdx,[rax+rcx]
    rdx += 0x60;                              // 0x662941e  add rdx,0x60
    r8 = rax + rcx + 0x20;                    // 0x6629422  lea r8,[rax+rcx+0x20]
    frame_float(0x178) = xmm0_ss;             // 0x6629427  movss [rbp+0x178],xmm0
    rax = frame(0x19C0);                      // 0x662942f  mov rax,[rbp+0x19C0]
    rax = mem(rax);                           // 0x6629436  mov rax,[rax]
    rsi = r13;                                // 0x6629439  mov rsi,r13
    rsi <<= 4;                                // 0x662943c  shl rsi,4
    rcx = mem(rax + rsi);                     // 0x6629440  mov rcx,[rax+rsi]
    rax = frame(0x1970);                      // 0x6629444  mov rax,[rbp+0x1970]
    rax = mem(rax);                           // 0x662944b  mov rax,[rax]
    rax = mem(rax + 0x18);                    // 0x662944e  mov rax,[rax+0x18]
    r10 = 0xE60;                              // 0x6629452  mov r10d,0xE60
    rax += r10;                               // 0x6629458  add rax,r10
    r9d = mem32(r9 + 0x14);                   // 0x662945b  mov r9d,[r9+0x14]
    frame_dword(0x15B0) = r9d;                // 0x662945f  mov [rbp+0x15B0],r9d
    // 0x6629466  mov [rsp+0x28],rax ; 0x662946b  lea rax,[rbp+0x15B0] ; 0x6629472  mov [rsp+0x20],rax ; 0x6629477  lea r9,[rbp+0x170]
    r10 = rax; // scale/uniform pointer (6th argument)
    sub_bc55740(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(rbp + 0x170),
                reinterpret_cast<void*>(rbp + 0x15B0), reinterpret_cast<void*>(r10)); // 0x662947e  call 0xBC55740
    rax = frame(0x19A8);                      // 0x6629484  mov rax,[rbp+0x19A8]
    rax = mem(rax);                           // 0x662948b  mov rax,[rax]
    rcx = mem(rax + rsi);                     // 0x662948e  mov rcx,[rax+rsi]
    rax = frame(0x1970);                      // 0x6629492  mov rax,[rbp+0x1970]
    rax = mem(rax);                           // 0x6629499  mov rax,[rax]
    rdx = mem(rax + 0x18);                    // 0x662949c  mov rdx,[rax+0x18]
    eax = 0xE60;                              // 0x66294a0  mov eax,0xE60
    rdx += eax;                               // 0x66294a5  add rdx,rax
    sub_bc56c70(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x66294a8  call 0xBC56C70
    ++r13;                                    // 0x66294ae  inc r13
    if (r13 < r15) return 0x6628C90;          // 0x66294b1  cmp r13,r15 ; 0x66294b4  jb 0x6628C90
    return 0x662A9F1;                         // 0x66294ba  jmp 0x662A9F1

    // ================================================================ shared tail
    // The six emplace paths below end in one inlined STL relocate-and-publish sequence,
    // emitted six times by the compiler. It is translated once here; each call site cites its copy:
    //   0x6629981..0x6629c00 (vec+0x2B8), 0x6629c2d..0x6629e9f (vec+0x2E8),
    //   0x6629ecf..0x662a13f (vec+0x330), 0x662a16f..0x662a3df (vec+0x318),
    //   0x662a40f..0x662a67f (vec+0x2D0), 0x662a6af..0x662a91f (vec+0x300).
    // Parameters: vector byte offset B, insertion byte offset, the two element words,
    //   the frame slot holding a pointer to the old begin pointer, the new capacity in bytes
    //   (0 = take it from rsi), and the address control returns to.
    auto relocate_vector = [&](uintptr_t B, uintptr_t insert_off, uintptr_t v0, uintptr_t v1,
                               uintptr_t begin_slot_addr, uintptr_t capacity_bytes,
                               uintptr_t next_pc) -> uintptr_t {
        // mov [rdi+off],v0 ; mov [rdi+off+8],v1 ; movaps [rbp+0x170],xmm6
        mem(rdi + insert_off) = v0;
        mem(rdi + insert_off + 8) = v1;
        zero16(rbp + 0x170);
        uintptr_t thisp = frame(0x19D0);
        uintptr_t old_begin = mem(thisp + B);
        uintptr_t old_end = mem(thisp + B + 8);
        // 0x66299a6 / 0x6629c52 / ... : cmp r14,oldend ; je (no tail part to move)
        if (r14 != old_end) {
            // 0x66299af : cmp oldbegin,r14 ; je
            if (old_begin != r14) {
                uintptr_t off = 0;
                do { // 0x66299c0..0x66299e9 (movups zero, both words, movups zero of the source)
                    zero16(rdi + off);
                    mem(rdi + off) = mem(old_begin + off);
                    mem(rdi + off + 8) = mem(old_begin + off + 8);
                    zero16(old_begin + off);
                    off += 0x10;
                } while (old_begin + off != r14);
                thisp = frame(0x19D0);
                old_end = mem(thisp + B + 8); // 0x66299eb..0x66299f2 reload old end
            }
            // 0x66299f9 : cmp r14,oldend ; je
            if (r14 != old_end) {
                uintptr_t dst = rdi + insert_off + 0x10;
                uintptr_t off = 0;
                do { // 0x6629a10..0x6629a3a
                    zero16(dst + off);
                    mem(dst + off) = mem(r14 + off);
                    mem(dst + off + 8) = mem(r14 + off + 8);
                    zero16(r14 + off);
                    off += 0x10;
                } while (r14 + off != old_end);
            }
        } else if (old_begin != r14) {
            // 0x6629a3e..0x6629a79 (the tail is empty: copy the whole old range)
            uintptr_t off = 0;
            do {
                zero16(rdi + off);
                mem(rdi + off) = mem(old_begin + off);
                mem(rdi + off + 8) = mem(old_begin + off + 8);
                zero16(old_begin + off);
                off += 0x10;
            } while (old_begin + off != r14);
        }
        // 0x6629a7b / ... : mov rax,[rbp+19C0] ; mov rbx,[rax]
        uintptr_t elem = mem(begin_slot_addr);
        if (elem != 0) {
            r12 = mem(thisp + B + 8); // old end used as the loop bound
            if (elem != r12) {
                do { // 0x6629ab9..0x6629aef release loop over the old elements
                    r14 = mem(elem + 8);
                    if (r14 != 0 && _InterlockedDecrement(reinterpret_cast<volatile long*>(r14 + 8)) == 0) {
                        // mov rax,[r14] ; mov rax,[rax] ; mov rcx,r14 ; call guard -> vtable[0]
                        reinterpret_cast<cfg_guard_fn>(mem(mem(r14)))(reinterpret_cast<void*>(r14), nullptr, nullptr, nullptr);
                        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14 + 0xC)) == 0) {
                            // mov rax,[r14] ; mov rax,[rax+8] ; mov rcx,r14 ; call guard -> vtable[1]
                            reinterpret_cast<cfg_guard_fn>(mem(mem(r14) + 8))(reinterpret_cast<void*>(r14), nullptr, nullptr, nullptr);
                        }
                    }
                    elem += 0x10;
                } while (elem != r12);
            }
            elem = mem(begin_slot_addr); // 0x6629af1 reload old begin
            // 0x6629afb..0x6629b31 : freed size and optional -8 header adjust
            uintptr_t bytes = mem(thisp + B + 0x10) - elem;
            if (bytes >= 0x1000) {
                uintptr_t hdr = mem(elem - 8);
                uintptr_t adj = (elem - 8) - hdr;
                if (adj >= 0x20) return 0x662DA3F;
                bytes += 0x27;
                elem = hdr;
            }
            sub_e935700(reinterpret_cast<void*>(elem)); // 0x6629b34 call 0xE935700
        }
        // 0x6629b39..0x6629bfd : publish the new buffer
        rbx = frame(0x178);
        thisp = frame(0x19D0);
        mem(thisp + B) = rdi;
        r15 <<= 4;
        r15 += rdi;
        mem(thisp + B + 8) = r15;
        uintptr_t cap = (capacity_bytes != 0 ? capacity_bytes : rsi) + rdi;
        mem(thisp + B + 0x10) = cap;
        rdi = 0x100000001;
        r15 = frame(0x19B8);
        if (rbx != 0 && _InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 8)) == 0) {
            reinterpret_cast<cfg_guard_fn>(mem(mem(rbx)))(reinterpret_cast<void*>(rbx), nullptr, nullptr, nullptr);
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 0xC)) == 0) {
                reinterpret_cast<cfg_guard_fn>(mem(mem(rbx) + 8))(reinterpret_cast<void*>(rbx), nullptr, nullptr, nullptr);
            }
        }
        return next_pc;
    };

    // ================================================================ head 1: this+0x2B8
    // 0x66294bf..0x662957c
loc_66294bf:
    r12 = r14;                                 // 0x66294bf  mov r12,r14
    rax = frame(0x19C0);                       // 0x66294c2  mov rax,[rbp+0x19C0]
    r12 -= mem(rax);                           // 0x66294c9  sub r12,[rax]
    rcx = r12 >> 4;                            // 0x66294cc  sar rcx,4
    r15 = rcx + 1;                             // 0x66294d0  lea r15,[rcx+1]
    rax = rcx >> 1;                            // 0x66294d4  mov rax,rcx ; 0x66294d7  shr rax,1
    r8 = 0xFFFFFFFFFFFFFFF;                    // 0x66294da  mov r8,0xFFFFFFFFFFFFFFF
    rdx = r8 - rax;                            // 0x66294e8  mov rdx,r8 ; 0x66294eb  sub rdx,rax
    rax += rcx;                                // 0x66294ee  add rax,rcx
    if (rax <= r15) rax = r15;                 // 0x66294f1  cmp rax,r15 ; 0x66294f4  cmovbe rax,r15
    if (rcx > rdx) rax = r8;                   // 0x66294f8  cmp rcx,rdx ; 0x66294fb  cmova rax,r8
    rcx = rax;                                 // 0x66294ff  mov rcx,rax
    if ((rcx >> 0x3C) != 0) return 0x662E4A4;  // 0x6629502  shr rcx,0x3C ; 0x6629506  jne 0x662E4A4
    rdx = rax << 4;                            // 0x662950c  mov rdx,rax ; 0x662950f  shl rdx,4
    frame(0x19C8) = rdx;                       // 0x6629515  mov [rbp+0x19C8],rdx
    if (rax == 0) goto loc_662997f;            // 0x6629518  test rax,rax ; 0x662951c  je 0x662997F
    if (rax < 0x100) goto loc_6629955;         // 0x6629522  cmp rax,0x100 ; 0x6629528  jb 0x6629955
    rcx = 0xFFFFFFFFFFFFFFE;                   // 0x662952e  mov rcx,0xFFFFFFFFFFFFFFE
    if (rax >= rcx) return 0x662E56B;          // 0x6629538  cmp rax,rcx ; 0x662953b  jae 0x662E56B
    rdx += 0x27;                               // 0x662953d  add rdx,0x27
    rcx = mem(kData_66232b0_c04_1233E1A8);     // 0x6629545  mov rcx,[0x1233E1A8]
    rax = mem(rcx);                            // 0x662954c  mov rax,[rcx]
    rax = mem(rax + 8);                        // 0x662954f  mov rax,[rax+8]
    frame(0x1980) = rdx;                       // 0x6629553  mov [rbp+0x1980],rdx
    rax = reinterpret_cast<cfg_ret_fn>(rax)(reinterpret_cast<void*>(rcx), rdx, 0, 0); // 0x662955a call qword ptr [0xF99FFA0]
    rdi = rax;                                 // 0x6629561  mov rdi,rax
    if (rdi == 0) goto loc_662a994;            // 0x6629564  test rax,rax ; 0x6629568  je 0x662A994
loc_662956d:
    rax = rdi;                                 // 0x662956d  mov rax,rdi
    rdi += 0x27;                               // 0x6629570  add rdi,0x27
    rdi &= ~static_cast<uintptr_t>(0x1F);      // 0x6629574  and rdi,0xFFFFFFFFFFFFFFE0
    mem(rdi - 8) = rax;                        // 0x6629578  mov [rdi-8],rax
    return relocate_vector(kVec_66232b0_c04_v2B8, r12, r13, rbx, frame(0x19C0), frame(0x19C8), 0x6628D98);

loc_6629955:
    // 0x6629955..0x662997e : small allocation, rdx already holds the byte size
    rcx = mem(kData_66232b0_c04_1233E1A8);     // 0x6629955  mov rcx,[0x1233E1A8]
    rax = mem(rcx);                            // 0x662995c  mov rax,[rcx]
    rax = mem(rax + 8);                        // 0x662995f  mov rax,[rax+8]
    rax = reinterpret_cast<cfg_ret_fn>(rax)(reinterpret_cast<void*>(rcx), rdx, 0, 0); // 0x6629963 call qword ptr [0xF99FFA0]
    rdi = rax;                                 // 0x662996a  mov rdi,rax
    if (rdi == 0) {                            // 0x662996d  test rax,rax ; 0x6629970  jne loc_6629981
        rcx = frame(0x19C8);                   // 0x6629972  mov rcx,[rbp+0x19C8]
        boundary_alloc_fail_9bc830(rcx);       // 0x6629979  call 0x9BC830
        rdi = 0;                               // 0x662997f  xor edi,edi
    }
    return relocate_vector(kVec_66232b0_c04_v2B8, r12, r13, rbx, frame(0x19C0), frame(0x19C8), 0x6628D98);

loc_662997f:
    // 0x662997f  xor edi,edi
    rdi = 0;
    return relocate_vector(kVec_66232b0_c04_v2B8, r12, r13, rbx, frame(0x19C0), frame(0x19C8), 0x6628D98);

    // ================================================================ head 2: this+0x2E8
    // 0x6629581..0x6629648
loc_6629581:
    frame(0x19C8) = r13;                       // 0x6629581  mov [rbp+0x19C8],r13
    rax = mem(rcx + kVec_66232b0_c04_v2E8);    // 0x6629588  mov rax,[rcx+0x2E8]
    r15 = mem(rcx + kVec_66232b0_c04_v2E8 + 8);// 0x662958f  mov r15,[rcx+0x2F0]
    r15 -= rax;                                // 0x6629596  sub r15,rax
    r15 >>= 4;                                 // 0x6629599  sar r15,4
    r13 = r14;                                 // 0x662959d  mov r13,r14
    r13 -= rax;                                // 0x66295a0  sub r13,rax
    ++r15;                                     // 0x66295a3  inc r15
    rcx = r13 >> 4;                            // 0x66295a7  sar rcx,4
    rax = rcx >> 1;                            // 0x66295ab  mov rax,rcx ; 0x66295ae  shr rax,1
    r8 = 0xFFFFFFFFFFFFFFF;                    // 0x66295b1  mov r8,0xFFFFFFFFFFFFFFF
    rdx = r8 - rax;                            // 0x66295bf  mov rdx,r8 ; 0x66295c2  sub rdx,rax
    rax += rcx;                                // 0x66295c5  add rax,rcx
    if (rax <= r15) rax = r15;                 // 0x66295c8  cmp rax,r15 ; 0x66295cb  cmovbe rax,r15
    if (rcx > rdx) rax = r8;                   // 0x66295cf  cmp rcx,rdx ; 0x66295d2  cmova rax,r8
    rcx = rax;                                 // 0x66295d6  mov rcx,rax
    if ((rcx >> 0x3C) != 0) return 0x662E4AA;  // 0x66295d9  shr rcx,0x3C ; 0x66295dd  jne 0x662E4AA
    rsi = rax << 4;                            // 0x66295e3  mov rsi,rax ; 0x66295e6  shl rsi,4
    if (rax == 0) goto loc_6629c2b;            // 0x66295ea  test rax,rax ; 0x66295eb  je 0x6629C2B
    if (rax < 0x100) goto loc_6629c02;         // 0x66295f1  cmp rax,0x100 ; 0x66295f7  jb 0x6629C02
    rcx = 0xFFFFFFFFFFFFFFE;                   // 0x66295fd  mov rcx,0xFFFFFFFFFFFFFFE
    if (rax >= rcx) return 0x662E559;          // 0x6629607  cmp rax,rcx ; 0x662960a  jae 0x662E559
    rdx = rsi + 0x27;                          // 0x662960c  lea rdx,[rsi+0x27]
    rcx = mem(kData_66232b0_c04_1233E1A8);     // 0x6629610  mov rcx,[0x1233E1A8]
    rax = mem(rcx);                            // 0x6629617  mov rax,[rcx]
    rax = mem(rax + 8);                        // 0x662961a  mov rax,[rax+8]
    rax = reinterpret_cast<cfg_ret_fn>(rax)(reinterpret_cast<void*>(rcx), rdx, 0, 0); // 0x6629622 call qword ptr [0xF99FFA0]
    rdi = rax;                                 // 0x6629629  mov rdi,rax
    if (rdi == 0) goto loc_662a9a6;            // 0x662962c  test rax,rax ; 0x6629630  je 0x662A9A6
loc_6629635:
    rax = rdi;                                 // 0x6629635  mov rax,rdi
    rdi += 0x27;                               // 0x6629638  add rdi,0x27
    rdi &= ~static_cast<uintptr_t>(0x1F);      // 0x662963c  and rdi,0xFFFFFFFFFFFFFFE0
    mem(rdi - 8) = rax;                        // 0x6629640  mov [rdi-8],rax
    return relocate_vector(kVec_66232b0_c04_v2E8, r13, r12, rbx, frame(0x1978), 0, 0x6628E41);

loc_6629c02:
    // 0x6629c02..0x6629c2a : small allocation, size in rsi
    rcx = mem(kData_66232b0_c04_1233E1A8);     // 0x6629c02  mov rcx,[0x1233E1A8]
    rax = mem(rcx);                            // 0x6629c09  mov rax,[rcx]
    rax = mem(rax + 8);                        // 0x6629c0c  mov rax,[rax+8]
    rdx = rsi;                                 // 0x6629c10  mov rdx,rsi
    rax = reinterpret_cast<cfg_ret_fn>(rax)(reinterpret_cast<void*>(rcx), rdx, 0, 0); // 0x6629c13 call qword ptr [0xF99FFA0]
    rdi = rax;                                 // 0x6629c1a  mov rdi,rax
    if (rdi == 0) {                            // 0x6629c1d  test rax,rax ; 0x6629c20  jne loc_6629c2d
        rcx = rsi;                             // 0x6629c22  mov rcx,rsi
        boundary_alloc_fail_9bc830(rcx);       // 0x6629c25  call 0x9BC830
        rdi = 0;                               // 0x6629c2b  xor edi,edi
    }
    return relocate_vector(kVec_66232b0_c04_v2E8, r13, r12, rbx, frame(0x1978), 0, 0x6628E41);

loc_6629c2b:
    // 0x6629c2b  xor edi,edi
    rdi = 0;
    return relocate_vector(kVec_66232b0_c04_v2E8, r13, r12, rbx, frame(0x1978), 0, 0x6628E41);

    // ================================================================ head 3: this+0x330
    // 0x6629649..0x66296f8
loc_6629649:
    r12 = r14;                                 // 0x6629649  mov r12,r14
    rax = frame(0x1990);                       // 0x662964c  mov rax,[rbp+0x1990]
    r12 -= mem(rax);                           // 0x6629653  sub r12,[rax]
    rcx = r12 >> 4;                            // 0x6629656  sar rcx,4
    r15 = rcx + 1;                             // 0x662965a  lea r15,[rcx+1]
    rax = rcx >> 1;                            // 0x662965e  mov rax,rcx ; 0x6629661  shr rax,1
    r8 = 0xFFFFFFFFFFFFFFF;                    // 0x6629664  mov r8,0xFFFFFFFFFFFFFFF
    rdx = r8 - rax;                            // 0x6629672  mov rdx,r8 ; 0x6629675  sub rdx,rax
    rax += rcx;                                // 0x6629678  add rax,rcx
    if (rax <= r15) rax = r15;                 // 0x662967b  cmp rax,r15 ; 0x662967e  cmovbe rax,r15
    if (rcx > rdx) rax = r8;                   // 0x6629682  cmp rcx,rdx ; 0x6629685  cmova rax,r8
    rcx = rax;                                 // 0x6629689  mov rcx,rax
    if ((rcx >> 0x3C) != 0) return 0x662E4B0;  // 0x662968c  shr rcx,0x3C ; 0x6629690  jne 0x662E4B0
    rsi = rax << 4;                            // 0x6629696  mov rsi,rax ; 0x6629699  shl rsi,4
    if (rax == 0) goto loc_6629ecd;            // 0x662969d  test rax,rax ; 0x662969f  je 0x6629ECD
    if (rax < 0x100) goto loc_6629ea4;         // 0x66296a5  cmp rax,0x100 ; 0x66296ab  jb 0x6629EA4
    rcx = 0xFFFFFFFFFFFFFFE;                   // 0x66296b1  mov rcx,0xFFFFFFFFFFFFFFE
    if (rax >= rcx) return 0x662E571;          // 0x66296bb  cmp rax,rcx ; 0x66296be  jae 0x662E571
    rdx = rsi + 0x27;                          // 0x66296c0  lea rdx,[rsi+0x27]
    rcx = mem(kData_66232b0_c04_1233E1A8);     // 0x66296c4  mov rcx,[0x1233E1A8]
    rax = mem(rcx);                            // 0x66296cb  mov rax,[rcx]
    rax = mem(rax + 8);                        // 0x66296ce  mov rax,[rax+8]
    rax = reinterpret_cast<cfg_ret_fn>(rax)(reinterpret_cast<void*>(rcx), rdx, 0, 0); // 0x66296d6 call qword ptr [0xF99FFA0]
    rdi = rax;                                 // 0x66296dd  mov rdi,rax
    if (rdi == 0) goto loc_662a9b5;            // 0x66296e0  test rax,rax ; 0x66296e4  je 0x662A9B5
loc_66296e9:
    rax = rdi;                                 // 0x66296e9  mov rax,rdi
    rdi += 0x27;                               // 0x66296ec  add rdi,0x27
    rdi &= ~static_cast<uintptr_t>(0x1F);      // 0x66296f0  and rdi,0xFFFFFFFFFFFFFFE0
    mem(rdi - 8) = rax;                        // 0x66296f4  mov [rdi-8],rax
    return relocate_vector(kVec_66232b0_c04_v330, r12, rbx, frame(0x19C8), frame(0x1990), 0, 0x662912C);

loc_6629ea4:
    // 0x6629ea4..0x6629ecc : small allocation, size in rsi
    rcx = mem(kData_66232b0_c04_1233E1A8);     // 0x6629ea4  mov rcx,[0x1233E1A8]
    rax = mem(rcx);                            // 0x6629eab  mov rax,[rcx]
    rax = mem(rax + 8);                        // 0x6629eae  mov rax,[rax+8]
    rdx = rsi;                                 // 0x6629eb2  mov rdx,rsi
    rax = reinterpret_cast<cfg_ret_fn>(rax)(reinterpret_cast<void*>(rcx), rdx, 0, 0); // 0x6629eb5 call qword ptr [0xF99FFA0]
    rdi = rax;                                 // 0x6629ebc  mov rdi,rax
    if (rdi == 0) {                            // 0x6629ebf  test rax,rax ; 0x6629ec2  jne loc_6629ecf
        rcx = rsi;                             // 0x6629ec4  mov rcx,rsi
        boundary_alloc_fail_9bc830(rcx);       // 0x6629ec7  call 0x9BC830
        rdi = 0;                               // 0x6629ecd  xor edi,edi
    }
    return relocate_vector(kVec_66232b0_c04_v330, r12, rbx, frame(0x19C8), frame(0x1990), 0, 0x662912C);

loc_6629ecd:
    // 0x6629ecd  xor edi,edi
    rdi = 0;
    return relocate_vector(kVec_66232b0_c04_v330, r12, rbx, frame(0x19C8), frame(0x1990), 0, 0x662912C);

    // ================================================================ head 4: this+0x318
    // 0x66296fd..0x66297c0
loc_66296fd:
    frame(0x19C8) = r13;                       // mov [rbp+0x19C8],r13
    rax = mem(rcx + kVec_66232b0_c04_v318);    // mov rax,[rcx+0x318]
    r15 = mem(rcx + kVec_66232b0_c04_v318 + 8); // mov r15,[rcx+0x320]
    r15 -= rax;                                // sub r15,rax
    r15 >>= 4;                                 // sar r15,4
    r13 = r14;                                 // mov r13,r14
    r13 -= rax;                                // sub r13,rax
    ++r15;                                     // inc r15
    rcx = r13 >> 4;                            // sar rcx,4
    rax = rcx >> 1;                            // mov rax,rcx ; shr rax,1
    r8 = 0xFFFFFFFFFFFFFFF;
    rdx = r8 - rax;
    rax += rcx;
    if (rax <= r15) rax = r15;                 // cmovbe rax,r15
    if (rcx > rdx) rax = r8;                   // cmova rax,r8
    rcx = rax;
    if ((rcx >> 0x3C) != 0) return 0x662E4B6;  // jne 0x662E4B6 (length_error)
    rsi = rax << 4;                            // mov rsi,rax ; shl rsi,4
    if (rax == 0) goto loc_662a16d;
    if (rax < 0x100) goto loc_662a144;
    rcx = 0xFFFFFFFFFFFFFFE;
    if (rax >= rcx) return 0x662E577;
    rdx = rsi + 0x27;                          // lea rdx,[rsi+0x27]
    rcx = mem(kData_66232b0_c04_1233E1A8);
    rax = mem(rcx);
    rax = mem(rax + 8);
    rax = reinterpret_cast<cfg_ret_fn>(rax)(reinterpret_cast<void*>(rcx), rdx, 0, 0); // 0x662979e call qword ptr [0xF99FFA0]
    rdi = rax;
    if (rdi == 0) goto loc_662a9c4;
loc_66297b1:
    rax = rdi;
    rdi += 0x27;
    rdi &= ~static_cast<uintptr_t>(0x1F);
    mem(rdi - 8) = rax;
    return relocate_vector(kVec_66232b0_c04_v318, r13, r12, rbx, frame(0x1948), 0, 0x66291E2);

loc_662a144:
    // 0x662a144..0x662a16c : small allocation, size in rsi
    rcx = mem(kData_66232b0_c04_1233E1A8);
    rax = mem(rcx);
    rax = mem(rax + 8);
    rdx = rsi;                                 // mov rdx,rsi
    rax = reinterpret_cast<cfg_ret_fn>(rax)(reinterpret_cast<void*>(rcx), rdx, 0, 0); // 0x662a155 call qword ptr [0xF99FFA0]
    rdi = rax;
    if (rdi == 0) {
        rcx = rsi;
        boundary_alloc_fail_9bc830(rcx);       // 0x662a167 call 0x9BC830
        rdi = 0;                               // 0x662a16d xor edi,edi
    }
    return relocate_vector(kVec_66232b0_c04_v318, r13, r12, rbx, frame(0x1948), 0, 0x66291E2);

loc_662a16d:
    // 0x662a16d  xor edi,edi
    rdi = 0;
    return relocate_vector(kVec_66232b0_c04_v318, r13, r12, rbx, frame(0x1948), 0, 0x66291E2);

    // ================================================================ head 5: this+0x2D0
    // 0x66297c5..0x6629888
loc_66297c5:
    frame(0x19C8) = r13;
    rax = mem(rcx + kVec_66232b0_c04_v2D0);
    r15 = mem(rcx + kVec_66232b0_c04_v2D0 + 8);
    r15 -= rax;
    r15 >>= 4;
    r13 = r14;
    r13 -= rax;
    ++r15;
    rcx = r13 >> 4;
    rax = rcx >> 1;
    r8 = 0xFFFFFFFFFFFFFFF;
    rdx = r8 - rax;
    rax += rcx;
    if (rax <= r15) rax = r15;
    if (rcx > rdx) rax = r8;
    rcx = rax;
    if ((rcx >> 0x3C) != 0) return 0x662E4BC;  // jne 0x662E4BC (length_error)
    rsi = rax << 4;
    if (rax == 0) goto loc_662a40d;
    if (rax < 0x100) goto loc_662a3e4;
    rcx = 0xFFFFFFFFFFFFFFE;
    if (rax >= rcx) return 0x662E55F;
    rdx = rsi + 0x27;
    rcx = mem(kData_66232b0_c04_1233E1A8);
    rax = mem(rcx);
    rax = mem(rax + 8);
    rax = reinterpret_cast<cfg_ret_fn>(rax)(reinterpret_cast<void*>(rcx), rdx, 0, 0); // 0x6629866 call qword ptr [0xF99FFA0]
    rdi = rax;
    if (rdi == 0) goto loc_662a9d3;
loc_6629879:
    rax = rdi;
    rdi += 0x27;
    rdi &= ~static_cast<uintptr_t>(0x1F);
    mem(rdi - 8) = rax;
    return relocate_vector(kVec_66232b0_c04_v2D0, r13, r12, rbx, frame(0x19A8), 0, 0x662927F);

loc_662a3e4:
    // 0x662a3e4..0x662a40c : small allocation, size in rsi
    rcx = mem(kData_66232b0_c04_1233E1A8);
    rax = mem(rcx);
    rax = mem(rax + 8);
    rdx = rsi;
    rax = reinterpret_cast<cfg_ret_fn>(rax)(reinterpret_cast<void*>(rcx), rdx, 0, 0); // 0x662a3f5 call qword ptr [0xF99FFA0]
    rdi = rax;
    if (rdi == 0) {
        rcx = rsi;
        boundary_alloc_fail_9bc830(rcx);       // 0x662a407 call 0x9BC830
        rdi = 0;                               // 0x662a40d xor edi,edi
    }
    return relocate_vector(kVec_66232b0_c04_v2D0, r13, r12, rbx, frame(0x19A8), 0, 0x662927F);

loc_662a40d:
    // 0x662a40d  xor edi,edi
    rdi = 0;
    return relocate_vector(kVec_66232b0_c04_v2D0, r13, r12, rbx, frame(0x19A8), 0, 0x662927F);

    // ================================================================ head 6: this+0x300
    // 0x662988d..0x6629950
loc_662988d:
    frame(0x19C8) = r13;
    rax = mem(rcx + kVec_66232b0_c04_v300);
    r15 = mem(rcx + kVec_66232b0_c04_v300 + 8);
    r15 -= rax;
    r15 >>= 4;
    r13 = r14;
    r13 -= rax;
    ++r15;
    rcx = r13 >> 4;
    rax = rcx >> 1;
    r8 = 0xFFFFFFFFFFFFFFF;
    rdx = r8 - rax;
    rax += rcx;
    if (rax <= r15) rax = r15;
    if (rcx > rdx) rax = r8;
    rcx = rax;
    if ((rcx >> 0x3C) != 0) return 0x662E4C2;  // jne 0x662E4C2 (length_error)
    rsi = rax << 4;
    if (rax == 0) goto loc_662a6ad;
    if (rax < 0x100) goto loc_662a684;
    rcx = 0xFFFFFFFFFFFFFFE;
    if (rax >= rcx) return 0x662E565;
    rdx = rsi + 0x27;
    rcx = mem(kData_66232b0_c04_1233E1A8);
    rax = mem(rcx);
    rax = mem(rax + 8);
    rax = reinterpret_cast<cfg_ret_fn>(rax)(reinterpret_cast<void*>(rcx), rdx, 0, 0); // 0x662992e call qword ptr [0xF99FFA0]
    rdi = rax;
    if (rdi == 0) goto loc_662a9e2;
loc_6629941:
    rax = rdi;
    rdi += 0x27;
    rdi &= ~static_cast<uintptr_t>(0x1F);
    mem(rdi - 8) = rax;
    return relocate_vector(kVec_66232b0_c04_v300, r13, r12, rbx, frame(0x1928), 0, 0x66293AF);

loc_662a684:
    // 0x662a684..0x662a6ac : small allocation, size in rsi
    rcx = mem(kData_66232b0_c04_1233E1A8);
    rax = mem(rcx);
    rax = mem(rax + 8);
    rdx = rsi;
    rax = reinterpret_cast<cfg_ret_fn>(rax)(reinterpret_cast<void*>(rcx), rdx, 0, 0); // 0x662a695 call qword ptr [0xF99FFA0]
    rdi = rax;
    if (rdi == 0) {
        rcx = rsi;
        boundary_alloc_fail_9bc830(rcx);       // 0x662a6a7 call 0x9BC830
        rdi = 0;                               // 0x662a6ad xor edi,edi
    }
    return relocate_vector(kVec_66232b0_c04_v300, r13, r12, rbx, frame(0x1928), 0, 0x66293AF);

loc_662a6ad:
    // 0x662a6ad  xor edi,edi
    rdi = 0;
    return relocate_vector(kVec_66232b0_c04_v300, r13, r12, rbx, frame(0x1928), 0, 0x66293AF);

    // ================================================================ allocation-failure thunks
    // Each thunk raises the allocation failure (boundary 0x9BC830) and continues where the
    // original continues. 0x662a924..0x662a9ec.
loc_662a924:
    rcx = 0xE8;                                // 0x662a924  mov ecx,0xE8
    boundary_alloc_fail_9bc830(rcx);           // 0x662a929  call 0x9BC830
    return 0x6628CD8;                          // 0x662a931  jmp 0x6628CD8

loc_662a934:
    rcx = 0x70;                                // 0x662a934  mov ecx,0x70
    boundary_alloc_fail_9bc830(rcx);           // 0x662a939  call 0x9BC830
    return 0x6628DE3;                          // 0x662a941  jmp 0x6628DE3

loc_662a944:
    rcx = 0x378;                               // 0x662a944  mov ecx,0x378
    boundary_alloc_fail_9bc830(rcx);           // 0x662a949  call 0x9BC830
    return 0x6628E89;                          // 0x662a951  jmp 0x6628E89

loc_662a954:
    rcx = 0x10;                                // 0x662a954  mov ecx,0x10
    boundary_alloc_fail_9bc830(rcx);           // 0x662a959  call 0x9BC830
    return 0x66290C8;                          // 0x662a961  jmp 0x66290C8

loc_662a964:
    rcx = 0x30;                                // 0x662a964  mov ecx,0x30
    boundary_alloc_fail_9bc830(rcx);           // 0x662a969  call 0x9BC830
    return 0x6629194;                          // 0x662a971  jmp 0x6629194

loc_662a974:
    rcx = 0x50;                                // 0x662a974  mov ecx,0x50
    boundary_alloc_fail_9bc830(rcx);           // 0x662a979  call 0x9BC830
    return 0x6629229;                          // 0x662a981  jmp 0x6629229

loc_662a984:
    rcx = 0xE0;                                // 0x662a984  mov ecx,0xE0
    boundary_alloc_fail_9bc830(rcx);           // 0x662a989  call 0x9BC830
    goto loc_66292ca;                          // 0x662a991  jmp 0x66292CA

loc_662a994:
    rcx = frame(0x1980);                       // 0x662a994  mov rcx,[rbp+0x1980]
    boundary_alloc_fail_9bc830(rcx);           // 0x662a99b  call 0x9BC830
    goto loc_662956d;                          // 0x662a9a1  jmp 0x662956D

loc_662a9a6:
    rcx = rsi + 0x27;                          // 0x662a9a6  lea rcx,[rsi+0x27]
    boundary_alloc_fail_9bc830(rcx);           // 0x662a9aa  call 0x9BC830
    goto loc_6629635;                          // 0x662a9b0  jmp 0x6629635

loc_662a9b5:
    rcx = rsi + 0x27;                          // 0x662a9b5  lea rcx,[rsi+0x27]
    boundary_alloc_fail_9bc830(rcx);           // 0x662a9b9  call 0x9BC830
    goto loc_66296e9;                          // 0x662a9bf  jmp 0x66296E9

loc_662a9c4:
    rcx = rsi + 0x27;                          // 0x662a9c4  lea rcx,[rsi+0x27]
    boundary_alloc_fail_9bc830(rcx);           // 0x662a9c8  call 0x9BC830
    goto loc_66297b1;                          // 0x662a9ce  jmp 0x66297B1

loc_662a9d3:
    rcx = rsi + 0x27;                          // 0x662a9d3  lea rcx,[rsi+0x27]
    boundary_alloc_fail_9bc830(rcx);           // 0x662a9d7  call 0x9BC830
    goto loc_6629879;                          // 0x662a9dd  jmp 0x6629879

loc_662a9e2:
    rcx = rsi + 0x27;                          // 0x662a9e2  lea rcx,[rsi+0x27]
    boundary_alloc_fail_9bc830(rcx);           // 0x662a9e6  call 0x9BC830
    goto loc_6629941;                          // 0x662a9ec  jmp 0x6629941
}

} // namespace framebuilder
} // namespace native


// LIFT 0x66232b0 size 0xb3d0 1.26.62.01 BgfxFrameBuilder::endFrame
// CHUNK 0x662a9f1..0x662b435

#include "client/features/render/native/framebuilder/sub_66232b0_c05.h"

namespace native {
namespace framebuilder {

// Verbatim instruction quotes for liftcheck --range 0x66232b0 0x662a9f1 0x662b435
#if 0
0x662a9f1  mov rbx,[rbp+0x19D0]
0x662a9f8  mov rax,[rbx+0x358]
0x662a9ff  movss xmm6,[rax+0xC38]
0x662aa07  xorpd xmm0,xmm0
0x662aa0b  movapd [rbp+0x16E0],xmm0
0x662aa13  mov rcx,[rax+0xB50]
0x662aa1a  test rcx,rcx
0x662aa1d  je 0x662AEAD
0x662aa23  lock inc dword ptr [rcx+8]
0x662aa27  mov rdx,[rax+0xB50]
0x662aa2e  mov rcx,[rbx+0x358]
0x662aa35  jmp 0x662AEB2
0x662aa3a  xor eax,eax
0x662aa3c  mov rdx,[rbp+0x17A0]
0x662aa43  mov rcx,[rbp+0x17B8]
0x662aa4a  mov [rbp+0x3C0],rdx
0x662aa51  mov [rbp+0x3C8],rax
0x662aa58  movupd [rbp+0x3D0],xmm0
0x662aa60  test rcx,rcx
0x662aa63  je short 0x662AA72
0x662aa65  lock inc dword ptr [rcx+8]
0x662aa69  mov rax,[rbp+0x17B8]
0x662aa70  jmp short 0x662AA74
0x662aa72  xor eax,eax
0x662aa74  mov rdx,[rbp+0x17B0]
0x662aa7b  mov rcx,[rbp+0x17C8]
0x662aa82  mov [rbp+0x3D0],rdx
0x662aa89  mov [rbp+0x3D8],rax
0x662aa90  movupd [rbp+0x3E0],xmm0
0x662aa98  test rcx,rcx
0x662aa9b  je short 0x662AAAA
0x662aa9d  lock inc dword ptr [rcx+8]
0x662aaa1  mov rax,[rbp+0x17C8]
0x662aaa8  jmp short 0x662AAAC
0x662aaaa  xor eax,eax
0x662aaac  mov rdx,[rbp+0x17C0]
0x662aab3  mov rcx,[rbp+0x17D8]
0x662aaba  mov [rbp+0x3E0],rdx
0x662aac1  mov [rbp+0x3E8],rax
0x662aac8  movupd [rbp+0x3F0],xmm0
0x662aad0  test rcx,rcx
0x662aad3  je short 0x662AAE2
0x662aad5  lock inc dword ptr [rcx+8]
0x662aad9  mov rax,[rbp+0x17D8]
0x662aae0  jmp short 0x662AAE4
0x662aae2  xor eax,eax
0x662aae4  mov rdx,[rbp+0x17D0]
0x662aaeb  mov rcx,[rbp+0x17E8]
0x662aaf2  mov [rbp+0x3F0],rdx
0x662aaf9  mov [rbp+0x3F8],rax
0x662ab00  movupd [rbp+0x400],xmm0
0x662ab08  test rcx,rcx
0x662ab0b  je short 0x662AB1A
0x662ab0d  lock inc dword ptr [rcx+8]
0x662ab11  mov rax,[rbp+0x17E8]
0x662ab18  jmp short 0x662AB1C
0x662ab1a  xor eax,eax
0x662ab1c  mov rcx,[rbp+0x17E0]
0x662ab23  mov [rbp+0x400],rcx
0x662ab2a  mov [rbp+0x408],rax
0x662ab31  mov [rbp+0x410],rdi
0x662ab38  mov [rbp+0x418],rbx
0x662ab3f  mov rcx,rsi
0x662ab42  call 0x5ABA5C0
0x662ab47  nop
0x662ab48  mov rsi,rax
0x662ab4b  xorpd xmm0,xmm0
0x662ab4f  movapd [rbp+0x1660],xmm0
0x662ab57  movapd [rbp+0x1650],xmm0
0x662ab5f  movapd [rbp+0x1640],xmm0
0x662ab67  movapd [rbp+0x1630],xmm0
0x662ab6f  movapd [rbp+0x1620],xmm0
0x662ab77  movapd [rbp+0x1610],xmm0
0x662ab7f  movapd [rbp+0x1600],xmm0
0x662ab87  movapd [rbp+0x15F0],xmm0
0x662ab8f  movapd [rbp+0x15E0],xmm0
0x662ab97  movapd [rbp+0x15D0],xmm0
0x662ab9f  movapd [rbp+0x15C0],xmm0
0x662aba7  movapd [rbp+0x15B0],xmm0
0x662abaf  mov qword ptr [rbp+0x1670],0
0x662abba  mov rcx,[0x1233E1B0]
0x662abc1  mov rax,[rcx]
0x662abc4  mov rax,[rax+0x10]
0x662abc8  mov dl,0x4A
0x662abca  call qword ptr [0xF99FFA0]
0x662abd0  nop
0x662abd1  mov rdi,[rsi+0x50]
0x662abd5  cmp rdi,[rsi+0x58]
0x662abd9  mov [rbp+0x19C8],al
0x662abdf  je 0x662ADE9
0x662abe5  lea rdx,[rbp+0x170]
0x662abec  mov rcx,rdi
0x662abef  call 0x566CB20
0x662abf4  nop
0x662abf5  xorpd xmm0,xmm0
0x662abf9  movupd [rdi+0x250],xmm0
0x662ac01  mov rax,[rbp+0x3C8]
0x662ac08  test rax,rax
0x662ac0b  je short 0x662AC11
0x662ac0d  lock inc dword ptr [rax+8]
0x662ac11  mov rax,[rbp+0x3C0]
0x662ac18  mov [rdi+0x250],rax
0x662ac1f  mov rax,[rbp+0x3C8]
0x662ac26  mov [rdi+0x258],rax
0x662ac2d  movupd [rdi+0x260],xmm0
0x662ac35  mov rax,[rbp+0x3D8]
0x662ac3c  test rax,rax
0x662ac3f  movzx edx,byte ptr [rbp+0x19C8]
0x662ac46  je short 0x662AC4C
0x662ac48  lock inc dword ptr [rax+8]
0x662ac4c  mov rax,[rbp+0x3D0]
0x662ac53  mov [rdi+0x260],rax
0x662ac5a  mov rax,[rbp+0x3D8]
0x662ac61  mov [rdi+0x268],rax
0x662ac68  movupd [rdi+0x270],xmm0
0x662ac70  mov rax,[rbp+0x3E8]
0x662ac77  test rax,rax
0x662ac7a  je short 0x662AC80
0x662ac7c  lock inc dword ptr [rax+8]
0x662ac80  mov rax,[rbp+0x3E0]
0x662ac87  mov [rdi+0x270],rax
0x662ac8e  mov rax,[rbp+0x3E8]
0x662ac95  mov [rdi+0x278],rax
0x662ac9c  movupd [rdi+0x280],xmm0
0x662aca4  mov rax,[rbp+0x3F8]
0x662acab  test rax,rax
0x662acae  je short 0x662ACB4
0x662acb0  lock inc dword ptr [rax+8]
0x662acb4  mov rax,[rbp+0x3F0]
0x662acbb  mov [rdi+0x280],rax
0x662acc2  mov rax,[rbp+0x3F8]
0x662acc9  mov [rdi+0x288],rax
0x662acd0  movupd [rdi+0x290],xmm0
0x662acd8  mov rax,[rbp+0x408]
0x662acdf  test rax,rax
0x662ace2  je short 0x662ACE8
0x662ace4  lock inc dword ptr [rax+8]
0x662ace8  mov rax,[rbp+0x400]
0x662acef  mov [rdi+0x290],rax
0x662acf6  mov rax,[rbp+0x408]
0x662acfd  mov [rdi+0x298],rax
0x662ad04  lea rax,[rbp+0x410]
0x662ad0b  movupd xmm0,[rax]
0x662ad0f  movupd [rdi+0x2A0],xmm0
0x662ad17  add qword ptr [rsi+0x50],0x2B0
0x662ad1f  jmp 0x662D152
0x662ad24  mov r12,rsi
0x662ad27  add r12,0x18
0x662ad2b  mov r13,rbx
0x662ad2e  sub r13,[r12]
0x662ad32  mov rdx,r13
0x662ad35  sar rdx,4
0x662ad39  mov rcx,0x14C1BACF914C1BAD
0x662ad43  imul rcx,rdx
0x662ad47  lea r9,[rcx+1]
0x662ad4b  mov r15,rcx
0x662ad4e  shr r15,1
0x662ad51  mov r8,0x6EB3E45306EB3E
0x662ad5b  mov rdx,r8
0x662ad5e  sub rdx,r15
0x662ad61  add r15,rcx
0x662ad64  cmp r15,r9
0x662ad67  cmovbe r15,r9
0x662ad6b  cmp rcx,rdx
0x662ad6e  cmova r15,r8
0x662ad72  mov rcx,0x6EB3E45306EB3F
0x662ad7c  cmp r15,rcx
0x662ad7f  jae 0x662E66D
0x662ad85  imul rdx,r15,0x250
0x662ad8c  test r15,r15
0x662ad8f  mov [rbp+0x1990],r9
0x662ad96  mov [rbp+0x19A0],rdx
0x662ad9d  je 0x662CC0F
0x662ada3  cmp r15,7
0x662ada7  jb 0x662CBE5
0x662adad  lea r14,[rdx+0x27]
0x662adb1  mov rcx,[0x1233E1A8]
0x662adb8  mov rax,[rcx]
0x662adbb  mov rax,[rax+8]
0x662adbf  mov rdx,r14
0x662adc2  call qword ptr [0xF99FFA0]
0x662adc8  nop
0x662adc9  mov rdi,rax
0x662adcc  test rax,rax
0x662adcf  je 0x662E47C
0x662add5  mov rax,rdi
0x662add8  add rdi,0x27
0x662addc  and rdi,0xFFFFFFFFFFFFFFE0
0x662ade0  mov [rdi-8],rax
0x662ade4  jmp 0x662CC11
0x662ade9  mov r14,rsi
0x662adec  add r14,0x48
0x662adf0  mov r12,rdi
0x662adf3  sub r12,[r14]
0x662adf6  mov rdx,r12
0x662adf9  sar rdx,4
0x662adfd  mov rcx,0x82FA0BE82FA0BE83
0x662ae07  imul rcx,rdx
0x662ae0b  lea r9,[rcx+1]
0x662ae0f  mov rbx,rcx
0x662ae12  shr rbx,1
0x662ae15  mov r8,0x5F417D05F417D0
0x662ae1f  mov rdx,r8
0x662ae22  sub rdx,rbx
0x662ae25  add rbx,rcx
0x662ae28  cmp rbx,r9
0x662ae2b  cmovbe rbx,r9
0x662ae2f  cmp rcx,rdx
0x662ae32  cmova rbx,r8
0x662ae36  mov rcx,0x5F417D05F417D1
0x662ae40  cmp rbx,rcx
0x662ae43  jae 0x662E673
0x662ae49  imul rdx,rbx,0x2B0
0x662ae50  test rbx,rbx
0x662ae53  mov [rbp+0x19A8],r9
0x662ae5a  mov [rbp+0x19C0],rdx
0x662ae61  je 0x662CF19
0x662ae67  cmp rbx,6
0x662ae6b  jb 0x662CEEF
0x662ae71  lea r13,[rdx+0x27]
0x662ae75  mov rcx,[0x1233E1A8]
0x662ae7c  mov rax,[rcx]
0x662ae7f  mov rax,[rax+8]
0x662ae83  mov rdx,r13
0x662ae86  call qword ptr [0xF99FFA0]
0x662ae8c  nop
0x662ae8d  mov r15,rax
0x662ae90  test rax,rax
0x662ae93  je 0x662E48A
0x662ae99  mov rax,r15
0x662ae9c  add r15,0x27
0x662aea0  and r15,0xFFFFFFFFFFFFFFE0
0x662aea4  mov [r15-8],rax
0x662aea8  jmp 0x662CF1C
0x662aead  xor edx,edx
0x662aeaf  mov rcx,rax
0x662aeb2  mov r8,[rax+0xB48]
0x662aeb9  mov [rbp+0x16E0],r8
0x662aec0  mov [rbp+0x16E8],rdx
0x662aec7  movups xmm0,[rax+0xB58]
0x662aece  movaps [rbp+0x16F0],xmm0
0x662aed5  mov eax,[rax+0xB68]
0x662aedb  mov [rbp+0x1700],eax
0x662aee1  movups xmm0,[rcx+0xB24]
0x662aee8  movaps [rbp+0x1780],xmm0
0x662aeef  movsd xmm0,[rcx+0xB34]
0x662aef7  movsd [rbp+0x1790],xmm0
0x662aeff  movss xmm0,[rcx+0xB3C]
0x662af07  movss [rbp+0x1798],xmm0
0x662af0f  mov rax,[rcx+0xB40]
0x662af16  mov [rbp+0x1760],rax
0x662af1d  mov rax,[rcx+0x7CC]
0x662af24  mov [rbp+0x1900],rax
0x662af2b  movupd xmm0,[rcx+0x7AC]
0x662af33  movupd xmm1,[rcx+0x7BC]
0x662af3b  movapd [rbp+0x18F0],xmm1
0x662af43  movapd [rbp+0x18E0],xmm0
0x662af4b  mov rax,[rbx+0x28]
0x662af4f  mov r8,[rbx+0xF0]
0x662af56  mov rcx,[rax+0x10]
0x662af5a  lea rdx,[rbp+0x17A0]
0x662af61  call 0x6637830
0x662af66  nop
0x662af67  mov esi,0x9D0
0x662af6c  add rsi,[rbx+0x380]
0x662af73  mov rax,[rbx+0x28]
0x662af77  mov rdi,[rax+0x18]
0x662af7b  mov rdx,[rbx+0xF0]
0x662af82  mov r8d,0x358
0x662af88  add r8,[rbx+0x20]
0x662af8c  lea rcx,[rbp+0x1880]
0x662af93  call 0x66A6190
0x662af98  nop
0x662af99  mov rcx,[rbp+0x19D0]
0x662afa0  mov rax,[rcx+0x358]
0x662afa7  movzx edx,byte ptr [rax+0x6A1]
0x662afae  movzx r8d,byte ptr [rax+0x7A8]
0x662afb6  movzx r10d,byte ptr [rax+0xA9C]
0x662afbe  movzx r11d,byte ptr [rax+0xB20]
0x662afc6  movzx ebx,byte ptr [rax+0x8CC]
0x662afcd  movss xmm0,[rax+0xA7C]
0x662afd5  movups xmm1,[rax+0xB70]
0x662afdc  movdqu xmm2,[rax+0xB80]
0x662afe4  movups xmm3,[rax+0xB8C]
0x662afeb  movups [rbp+0x181C],xmm3
0x662aff2  movdqa [rbp+0x1810],xmm2
0x662affa  movaps [rbp+0x1800],xmm1
0x662b001  xorps xmm1,xmm1
0x662b004  movaps [rbp+0x1570],xmm1
0x662b00b  mov r9,[rcx+0x2B0]
0x662b012  test r9,r9
0x662b015  mov [rbp+0x1980],bl
0x662b01b  mov [rbp+0x1848],rsi
0x662b022  je short 0x662B032
0x662b024  lock inc dword ptr [r9+8]
0x662b029  mov rbx,[rcx+0x2B0]
0x662b030  jmp short 0x662B034
0x662b032  xor ebx,ebx
0x662b034  lea r9,[rdi+0x958]
0x662b03b  add rdi,0xE60
0x662b042  mov r14,[rcx+0x2A8]
0x662b049  mov [rbp+0x1570],r14
0x662b050  lea rsi,[rax+0x7F0]
0x662b057  mov [rbp+0x1578],rbx
0x662b05e  movaps [rbp+0x1580],xmm1
0x662b065  lea r13,[rax+0x888]
0x662b06c  mov r14,[rcx+0x350]
0x662b073  test r14,r14
0x662b076  mov [rbp+0x19C8],dl
0x662b07c  mov [rbp+0x19B8],r8b
0x662b083  mov [rbp+0x19A0],r10b
0x662b08a  mov [rbp+0x1838],r9
0x662b091  mov [rbp+0x1840],r11b
0x662b098  je short 0x662B0A8
0x662b09a  lock inc dword ptr [r14+8]
0x662b09f  mov r14,[rcx+0x350]
0x662b0a6  jmp short 0x662B0AB
0x662b0a8  xor r14d,r14d
0x662b0ab  mov r12,[rcx+0x348]
0x662b0b2  mov [rbp+0x1580],r12
0x662b0b9  mov [rbp+0x1588],r14
0x662b0c0  mov r14d,0x408
0x662b0c6  add r14,[rcx+0x20]
0x662b0ca  mov r15,[rcx+0x298]
0x662b0d1  mov rbx,[rcx+0x358]
0x662b0d8  lea rcx,[rbx+0xBD0]
0x662b0df  mov r12b,[rbx+0xC18]
0x662b0e6  movzx r9d,byte ptr [rbx+0xC34]
0x662b0ee  mov rdx,[0x128D6FA8]
0x662b0f5  mov rdx,[rdx+0x60]
0x662b0f9  mov rdx,[rdx+0x40]
0x662b0fd  movss xmm1,[rdx]
0x662b101  lea rdx,[rbx+0x7D4]
0x662b108  lea r8,[rbx+0xC1C]
0x662b10f  add rbx,0xC40
0x662b116  lea r10,[r15+0x10]
0x662b11a  lea r11,[r15+0x38]
0x662b11e  mov [rsp+0x1A0],r11
0x662b126  mov [rsp+0x198],r10
0x662b12e  mov [rsp+0x190],rbx
0x662b136  mov [rsp+0x188],r8
0x662b13e  mov [rsp+0x180],rdx
0x662b146  lea rdx,[rbp+0x18E0]
0x662b14d  mov [rsp+0x178],rdx
0x662b155  mov [rsp+0x170],r15
0x662b15d  mov [rsp+0x148],rcx
0x662b165  mov [rsp+0x140],r14
0x662b16d  lea rcx,[rbp+0x1580]
0x662b174  mov [rsp+0x138],rcx
0x662b17c  mov rcx,[rbp+0x1990]
0x662b183  mov [rsp+0x130],rcx
0x662b18b  mov rcx,[rbp+0x1948]
0x662b192  mov [rsp+0x128],rcx
0x662b19a  mov rcx,[rbp+0x1928]
0x662b1a1  mov [rsp+0x120],rcx
0x662b1a9  mov rcx,[rbp+0x1978]
0x662b1b0  mov [rsp+0x118],rcx
0x662b1b8  mov rcx,[rbp+0x19A8]
0x662b1bf  mov [rsp+0x110],rcx
0x662b1c7  mov rcx,[rbp+0x19C0]
0x662b1ce  mov [rsp+0x108],rcx
0x662b1d6  lea rcx,[rbp+0x1570]
0x662b1dd  mov [rsp+0x100],rcx
0x662b1e5  lea rcx,[rbp+0x1800]
0x662b1ec  mov [rsp+0xF8],rcx
0x662b1f4  lea rcx,[rbp+0x1760]
0x662b1fb  mov [rsp+0xF0],rcx
0x662b203  lea rcx,[rbp+0x1780]
0x662b20a  mov [rsp+0xE8],rcx
0x662b212  lea rcx,[rax+0xA80]
0x662b219  mov [rsp+0xD8],rcx
0x662b221  mov [rsp+0xC8],r13
0x662b229  lea rcx,[rax+0xACC]
0x662b230  mov [rsp+0xB8],rcx
0x662b238  lea rcx,[rax+0xAA0]
0x662b23f  mov [rsp+0xB0],rcx
0x662b247  lea rcx,[rax+0xA90]
0x662b24e  mov [rsp+0xA0],rcx
0x662b256  mov [rsp+0x90],rsi
0x662b25e  lea rcx,[rax+0x980]
0x662b265  mov [rsp+0x88],rcx
0x662b26d  lea rcx,[rax+0x928]
0x662b274  mov [rsp+0x80],rcx
0x662b27c  lea rcx,[rax+0x8F4]
0x662b283  mov [rsp+0x78],rcx
0x662b288  lea rcx,[rax+0x8D0]
0x662b28f  mov [rsp+0x70],rcx
0x662b294  lea rcx,[rax+0x6F8]
0x662b29b  mov [rsp+0x68],rcx
0x662b2a0  (bad)
0x662b2a7  mov [rsp+0x60],rcx
0x662b2ac  lea rcx,[rax+0x128]
0x662b2b3  mov [rsp+0x50],rcx
0x662b2b8  lea rcx,[rbp+0x16E0]
0x662b2bf  mov [rsp+0x48],rcx
0x662b2c4  lea rcx,[rax+0x788]
0x662b2cb  mov [rsp+0x40],rcx
0x662b2d0  lea rcx,[rax+0x11C]
0x662b2d7  mov [rsp+0x38],rcx
0x662b2dc  lea rcx,[rax+0x8C]
0x662b2e3  mov [rsp+0x30],rcx
0x662b2e8  mov [rsp+0x158],r9b
0x662b2e8  mov [rsp+0x158],r9b
0x662b2f0  mov [rsp+0x150],r12b
0x662b2f8  movzx ecx,byte ptr [rbp+0x1980]
0x662b2ff  mov [rsp+0xD0],cl
0x662b306  movzx ecx,byte ptr [rbp+0x1840]
0x662b30d  mov [rsp+0xC0],cl
0x662b314  movzx ecx,byte ptr [rbp+0x19A0]
0x662b31b  mov [rsp+0xA8],cl
0x662b322  movzx ecx,byte ptr [rbp+0x19B8]
0x662b329  mov [rsp+0x98],cl
0x662b330  movzx ecx,byte ptr [rbp+0x19C8]
0x662b337  mov [rsp+0x58],cl
0x662b33b  movss [rsp+0x168],xmm1
0x662b344  movss [rsp+0x160],xmm6
0x662b34d  movss [rsp+0xE0],xmm0
0x662b356  mov [rsp+0x28],rax
0x662b35b  lea rax,[rbp+0x1880]
0x662b362  mov [rsp+0x20],rax
0x662b367  lea rcx,[rbp+0x170]
0x662b36e  lea rdx,[rbp+0x11D0]
0x662b375  mov r8,rdi
0x662b378  mov r9,[rbp+0x1838]
0x662b37f  call 0x566B500
0x662b384  nop
0x662b385  mov rcx,[rbp+0x1848]
0x662b38c  call 0x5ABA5C0
0x662b391  nop
0x662b392  mov r15,rax
0x662b395  xorpd xmm0,xmm0
0x662b399  movapd [rbp+0x1660],xmm0
0x662b3a1  movapd [rbp+0x1650],xmm0
0x662b3a9  movapd [rbp+0x1640],xmm0
0x662b3b1  movapd [rbp+0x1630],xmm0
0x662b3b9  movapd [rbp+0x1620],xmm0
0x662b3c1  movapd [rbp+0x1610],xmm0
0x662b3c9  movapd [rbp+0x1600],xmm0
0x662b3d1  movapd [rbp+0x15F0],xmm0
0x662b3d9  movapd [rbp+0x15E0],xmm0
0x662b3e1  movapd [rbp+0x15D0],xmm0
0x662b3e9  movapd [rbp+0x15C0],xmm0
0x662b3f1  movapd [rbp+0x15B0],xmm0
0x662b3f9  mov qword ptr [rbp+0x1670],0
0x662b404  mov rcx,[0x1233E1B0]
0x662b40b  mov rax,[rcx]
0x662b40e  mov rax,[rax+0x10]
0x662b412  mov dl,0x4A
0x662b414  call qword ptr [0xF99FFA0]
0x662b41a  nop
0x662b41b  mov r12,[r15+0x38]
0x662b41f  cmp r12,[r15+0x40]
0x662b423  mov [rbp+0x19B7],al
0x662b429  je short 0x662B448
0x662b42b  lea rdx,[rbp+0x170]
0x662b432  mov rcx,r12
#endif

static inline uintptr_t sub_66232b0_c05_step(ChunkState_66232b0_c05& s) {
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rsi = s.rsi;
    uintptr_t rdi = s.rdi;
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = 0;
    uintptr_t rdx = 0;
    uintptr_t rcx = 0;
    uintptr_t r8 = 0;
    uintptr_t r9 = 0;
    uintptr_t r10 = 0;
    uintptr_t r11 = 0;
    uint32_t eax = 0;
    uint32_t ebx = 0;
    uint32_t ecx = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    uint32_t r8d = 0;
    uint32_t r9d = 0;
    uint32_t r10d = 0;
    uint32_t r11d = 0;
    uint32_t r12d = 0;
    uint32_t r14d = 0;
    uint32_t edx = 0;
    uint8_t dl = 0;
    uint8_t al = 0;
    uint8_t bl = 0;
    __m128d xmm0 = _mm_setzero_pd();
    __m128d xmm1 = _mm_setzero_pd();
    __m128d xmm6 = _mm_setzero_pd();
    __m128 xmm0_ps = _mm_setzero_ps();
    __m128 xmm1_ps = _mm_setzero_ps();
    __m128 xmm2 = _mm_setzero_ps();
    __m128 xmm3 = _mm_setzero_ps();
    double xmm0_sd = 0.0;
    double xmm1_sd = 0.0;
    double xmm6_sd = 0.0;
    float xmm0_ss = 0.0f;
    float xmm1_ss = 0.0f;

    auto frame = [rbp](uintptr_t off) -> uintptr_t& {
        return *reinterpret_cast<uintptr_t*>(rbp + off);
    };
    auto frame_byte = [rbp](uintptr_t off) -> uint8_t& {
        return *reinterpret_cast<uint8_t*>(rbp + off);
    };
    auto frame_qword = [rbp](uintptr_t off) -> uintptr_t& {
        return *reinterpret_cast<uintptr_t*>(rbp + off);
    };
    auto frame_dword = [rbp](uintptr_t off) -> uint32_t& {
        return *reinterpret_cast<uint32_t*>(rbp + off);
    };
    auto frame_float = [rbp](uintptr_t off) -> float& {
        return *reinterpret_cast<float*>(rbp + off);
    };
    auto frame_double = [rbp](uintptr_t off) -> double& {
        return *reinterpret_cast<double*>(rbp + off);
    };
    auto frame_xmm = [rbp](uintptr_t off) -> __m128d& {
        return *reinterpret_cast<__m128d*>(rbp + off);
    };
    auto frame_xmms = [rbp](uintptr_t off) -> __m128& {
        return *reinterpret_cast<__m128*>(rbp + off);
    };

    // rsp = rbp - 0x80 throughout this chunk; model rsp-relative stores as rbp-0x80+off
    // 0x662a9f1..0x662aa35
    // 0x662a9f1  mov rbx,[rbp+0x19D0]
    rbx = frame(kFrame_66232b0_this);
    // 0x662a9f8  mov rax,[rbx+0x358]
    rax = *reinterpret_cast<uintptr_t*>(rbx + 0x358);
    // 0x662a9ff  movss xmm6,[rax+0xC38]
    xmm6_sd = *reinterpret_cast<float*>(rax + 0xC38);
    // 0x662aa07  xorpd xmm0,xmm0
    xmm0 = _mm_setzero_pd();
    // 0x662aa0b  movapd [rbp+0x16E0],xmm0
    frame_xmm(kFrame_66232b0_slot16E0) = xmm0;
    // 0x662aa13  mov rcx,[rax+0xB50]
    rcx = *reinterpret_cast<uintptr_t*>(rax + 0xB50);
    // 0x662aa1a  test rcx,rcx
    // 0x662aa1d  je 0x662AEAD
    if (rcx == 0) goto loc_662aead;
    // 0x662aa23  lock inc dword ptr [rcx+8]
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
    // 0x662aa27  mov rdx,[rax+0xB50]
    rdx = *reinterpret_cast<uintptr_t*>(rax + 0xB50);
    // 0x662aa2e  mov rcx,[rbx+0x358]
    rcx = *reinterpret_cast<uintptr_t*>(rbx + 0x358);
    // 0x662aa35  jmp 0x662AEB2
    return 0x662AEB2;

loc_662aa3a:
    // 0x662aa3a  xor eax,eax
    eax = 0;
    // 0x662aa3c  mov rdx,[rbp+0x17A0]
    rdx = frame(kFrame_66232b0_slot17A0);
    // 0x662aa43  mov rcx,[rbp+0x17B8]
    rcx = frame(kFrame_66232b0_slot17B8);
    // 0x662aa4a  mov [rbp+0x3C0],rdx
    frame(kFrame_66232b0_slot3C0) = rdx;
    // 0x662aa51  mov [rbp+0x3C8],rax
    frame(kFrame_66232b0_slot3C8) = rax;
    // 0x662aa58  movupd [rbp+0x3D0],xmm0
    frame_xmm(kFrame_66232b0_slot3D0) = xmm0;

    // 0x662aa60  test rcx,rcx
    // 0x662aa63  je short 0x662AA72
    if (rcx == 0) goto loc_662aa72;
    // 0x662aa65  lock inc dword ptr [rcx+8]
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
    // 0x662aa69  mov rax,[rbp+0x17B8]
    rax = frame(kFrame_66232b0_slot17B8);
    // 0x662aa70  jmp short 0x662AA74
    goto loc_662aa74;

loc_662aa72:
    // 0x662aa72  xor eax,eax
    eax = 0;

loc_662aa74:
    // 0x662aa74  mov rdx,[rbp+0x17B0]
    rdx = frame(kFrame_66232b0_slot17B0);
    // 0x662aa7b  mov rcx,[rbp+0x17C8]
    rcx = frame(kFrame_66232b0_slot17C8);
    // 0x662aa82  mov [rbp+0x3D0],rdx
    frame(kFrame_66232b0_slot3D0) = rdx;
    // 0x662aa89  mov [rbp+0x3D8],rax
    frame(kFrame_66232b0_slot3D8) = rax;
    // 0x662aa90  movupd [rbp+0x3E0],xmm0
    frame_xmm(kFrame_66232b0_slot3E0) = xmm0;

    // 0x662aa98  test rcx,rcx
    // 0x662aa9b  je short 0x662AAAA
    if (rcx == 0) goto loc_662aaaa;
    // 0x662aa9d  lock inc dword ptr [rcx+8]
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
    // 0x662aaa1  mov rax,[rbp+0x17C8]
    rax = frame(kFrame_66232b0_slot17C8);
    // 0x662aaa8  jmp short 0x662AAAC
    goto loc_662aaac;

loc_662aaaa:
    // 0x662aaaa  xor eax,eax
    eax = 0;

loc_662aaac:
    // 0x662aaac  mov rdx,[rbp+0x17C0]
    rdx = frame(kFrame_66232b0_slot17C0);
    // 0x662aab3  mov rcx,[rbp+0x17D8]
    rcx = frame(kFrame_66232b0_slot17D8);
    // 0x662aaba  mov [rbp+0x3E0],rdx
    frame(kFrame_66232b0_slot3E0) = rdx;
    // 0x662aac1  mov [rbp+0x3E8],rax
    frame(kFrame_66232b0_slot3E8) = rax;
    // 0x662aac8  movupd [rbp+0x3F0],xmm0
    frame_xmm(kFrame_66232b0_slot3F0) = xmm0;

    // 0x662aad0  test rcx,rcx
    // 0x662aad3  je short 0x662AAE2
    if (rcx == 0) goto loc_662aae2;
    // 0x662aad5  lock inc dword ptr [rcx+8]
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
    // 0x662aad9  mov rax,[rbp+0x17D8]
    rax = frame(kFrame_66232b0_slot17D8);
    // 0x662aae0  jmp short 0x662AAE4
    goto loc_662aae4;

loc_662aae2:
    // 0x662aae2  xor eax,eax
    eax = 0;

loc_662aae4:
    // 0x662aae4  mov rdx,[rbp+0x17D0]
    rdx = frame(kFrame_66232b0_slot17D0);
    // 0x662aaeb  mov rcx,[rbp+0x17E8]
    rcx = frame(kFrame_66232b0_slot17E8);
    // 0x662aaf2  mov [rbp+0x3F0],rdx
    frame(kFrame_66232b0_slot3F0) = rdx;
    // 0x662aaf9  mov [rbp+0x3F8],rax
    frame(kFrame_66232b0_slot3F8) = rax;
    // 0x662ab00  movupd [rbp+0x400],xmm0
    frame_xmm(kFrame_66232b0_slot400) = xmm0;

    // 0x662ab08  test rcx,rcx
    // 0x662ab0b  je short 0x662AB1A
    if (rcx == 0) goto loc_662ab1a;
    // 0x662ab0d  lock inc dword ptr [rcx+8]
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
    // 0x662ab11  mov rax,[rbp+0x17E8]
    rax = frame(kFrame_66232b0_slot17E8);
    // 0x662ab18  jmp short 0x662AB1C
    goto loc_662ab1c;

loc_662ab1a:
    // 0x662ab1a  xor eax,eax
    eax = 0;

loc_662ab1c:
    // 0x662ab1c  mov rcx,[rbp+0x17E0]
    rcx = frame(kFrame_66232b0_slot17E0);
    // 0x662ab23  mov [rbp+0x400],rcx
    frame(kFrame_66232b0_slot400) = rcx;
    // 0x662ab2a  mov [rbp+0x408],rax
    frame(kFrame_66232b0_slot408) = rax;
    // 0x662ab31  mov [rbp+0x410],rdi
    frame(kFrame_66232b0_slot410) = rdi;
    // 0x662ab38  mov [rbp+0x418],rbx
    frame(kFrame_66232b0_slot418) = rbx;
    // 0x662ab3f  mov rcx,rsi
    rcx = rsi;
    // 0x662ab42  call 0x5ABA5C0
    sub_5aba5c0(reinterpret_cast<void*>(rcx));
    // 0x662ab47  nop
    // 0x662ab48  mov rsi,rax
    rsi = rax;
    // 0x662ab4b  xorpd xmm0,xmm0
    xmm0 = _mm_setzero_pd();
    // 0x662ab4f  movapd [rbp+0x1660],xmm0
    frame_xmm(kFrame_66232b0_slot1660) = xmm0;
    // 0x662ab57  movapd [rbp+0x1650],xmm0
    frame_xmm(0x1650) = xmm0;
    // 0x662ab5f  movapd [rbp+0x1640],xmm0
    frame_xmm(0x1640) = xmm0;
    // 0x662ab67  movapd [rbp+0x1630],xmm0
    frame_xmm(0x1630) = xmm0;
    // 0x662ab6f  movapd [rbp+0x1620],xmm0
    frame_xmm(0x1620) = xmm0;
    // 0x662ab77  movapd [rbp+0x1610],xmm0
    frame_xmm(0x1610) = xmm0;
    // 0x662ab7f  movapd [rbp+0x1600],xmm0
    frame_xmm(0x1600) = xmm0;
    // 0x662ab87  movapd [rbp+0x15F0],xmm0
    frame_xmm(0x15F0) = xmm0;
    // 0x662ab8f  movapd [rbp+0x15E0],xmm0
    frame_xmm(0x15E0) = xmm0;
    // 0x662ab97  movapd [rbp+0x15D0],xmm0
    frame_xmm(0x15D0) = xmm0;
    // 0x662ab9f  movapd [rbp+0x15C0],xmm0
    frame_xmm(0x15C0) = xmm0;
    // 0x662aba7  movapd [rbp+0x15B0],xmm0
    frame_xmm(kFrame_66232b0_slot15B0) = xmm0;
    // 0x662abaf  mov qword ptr [rbp+0x1670],0
    frame(kFrame_66232b0_slot1670) = 0;
    // 0x662abba  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kData_0x1233E1B0);
    // 0x662abc1  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x662abc4  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    // 0x662abc8  mov dl,0x4A
    dl = 0x4A;
    // 0x662abca  call qword ptr [0xF99FFA0]  ; CFG guard - real target in RAX
    reinterpret_cast<cfg_guard_fn>(rax)(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x662abd0  nop
    // 0x662abd1  mov rdi,[rsi+0x50]
    rdi = *reinterpret_cast<uintptr_t*>(rsi + 0x50);
    // 0x662abd5  cmp rdi,[rsi+0x58]
    // 0x662abd9  mov [rbp+0x19C8],al
    al = static_cast<uint8_t>((rdi == *reinterpret_cast<uintptr_t*>(rsi + 0x58)) ? 1 : 0);
    frame_byte(kFrame_66232b0_slot19C8) = al;
    // 0x662abdf  je 0x662ADE9
    if (rdi == *reinterpret_cast<uintptr_t*>(rsi + 0x58)) goto loc_662ade9;

    // 0x662abe5  lea rdx,[rbp+0x170]
    rdx = rbp + 0x170;
    // 0x662abec  mov rcx,rdi
    rcx = rdi;
    // 0x662abef  call 0x566CB20
    sub_566cb20(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x662abf4  nop
    // 0x662abf5  xorpd xmm0,xmm0
    xmm0 = _mm_setzero_pd();
    // 0x662abf9  movupd [rdi+0x250],xmm0
    *reinterpret_cast<__m128d*>(rdi + 0x250) = xmm0;
    // 0x662ac01  mov rax,[rbp+0x3C8]
    rax = frame(kFrame_66232b0_slot3C8);
    // 0x662ac08  test rax,rax
    // 0x662ac0b  je short 0x662AC11
    if (rax != 0) {
        // 0x662ac0d  lock inc dword ptr [rax+8]
        _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
    }
    // 0x662ac11  mov rax,[rbp+0x3C0]
    rax = frame(kFrame_66232b0_slot3C0);
    // 0x662ac18  mov [rdi+0x250],rax
    *reinterpret_cast<uintptr_t*>(rdi + 0x250) = rax;
    // 0x662ac26  mov rax,[rbp+0x3C8]
    rax = frame(kFrame_66232b0_slot3C8);
    // 0x662ac2d  mov [rdi+0x258],rax
    *reinterpret_cast<uintptr_t*>(rdi + 0x258) = rax;
    // 0x662ac35  mov rax,[rbp+0x3D8]
    rax = frame(kFrame_66232b0_slot3D8);
    // 0x662ac3c  test rax,rax
    // 0x662ac3f  movzx edx,byte ptr [rbp+0x19C8]
    // 0x662ac46  je short 0x662AC4C
    edx = frame_byte(kFrame_66232b0_slot19C8);
    if (rax != 0) {
        // 0x662ac48  lock inc dword ptr [rax+8]
        _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
    }
    // 0x662ac4c  mov rax,[rbp+0x3D0]
    rax = frame(kFrame_66232b0_slot3D0);
    // 0x662ac53  mov [rdi+0x260],rax
    *reinterpret_cast<uintptr_t*>(rdi + 0x260) = rax;
    // 0x662ac5a  mov rax,[rbp+0x3D8]
    rax = frame(kFrame_66232b0_slot3D8);
    // 0x662ac61  mov [rdi+0x268],rax
    *reinterpret_cast<uintptr_t*>(rdi + 0x268) = rax;
    // 0x662ac68  movupd [rdi+0x270],xmm0
    *reinterpret_cast<__m128d*>(rdi + 0x270) = xmm0;
    // 0x662ac70  mov rax,[rbp+0x3E8]
    rax = frame(kFrame_66232b0_slot3E8);
    // 0x662ac77  test rax,rax
    // 0x662ac7a  je short 0x662AC80
    if (rax != 0) {
        // 0x662ac7c  lock inc dword ptr [rax+8]
        _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
    }
    // 0x662ac80  mov rax,[rbp+0x3E0]
    rax = frame(kFrame_66232b0_slot3E0);
    // 0x662ac87  mov [rdi+0x270],rax
    *reinterpret_cast<uintptr_t*>(rdi + 0x270) = rax;
    // 0x662ac8e  mov rax,[rbp+0x3E8]
    rax = frame(kFrame_66232b0_slot3E8);
    // 0x662ac95  mov [rdi+0x278],rax
    *reinterpret_cast<uintptr_t*>(rdi + 0x278) = rax;
    // 0x662ac9c  movupd [rdi+0x280],xmm0
    *reinterpret_cast<__m128d*>(rdi + 0x280) = xmm0;
    // 0x662aca4  mov rax,[rbp+0x3F8]
    rax = frame(kFrame_66232b0_slot3F8);
    // 0x662acab  test rax,rax
    // 0x662acae  je short 0x662ACB4
    if (rax != 0) {
        // 0x662acb0  lock inc dword ptr [rax+8]
        _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
    }
    // 0x662acb4  mov rax,[rbp+0x3F0]
    rax = frame(kFrame_66232b0_slot3F0);
    // 0x662acbb  mov [rdi+0x280],rax
    *reinterpret_cast<uintptr_t*>(rdi + 0x280) = rax;
    // 0x662acc2  mov rax,[rbp+0x3F8]
    rax = frame(kFrame_66232b0_slot3F8);
    // 0x662acc9  mov [rdi+0x288],rax
    *reinterpret_cast<uintptr_t*>(rdi + 0x288) = rax;
    // 0x662acd0  movupd [rdi+0x290],xmm0
    *reinterpret_cast<__m128d*>(rdi + 0x290) = xmm0;
    // 0x662acd8  mov rax,[rbp+0x408]
    rax = frame(kFrame_66232b0_slot408);
    // 0x662acdf  test rax,rax
    // 0x662ace2  je short 0x662ACE8
    if (rax != 0) {
        // 0x662ace4  lock inc dword ptr [rax+8]
        _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
    }
    // 0x662ace8  mov rax,[rbp+0x400]
    rax = frame(kFrame_66232b0_slot400);
    // 0x662acef  mov [rdi+0x290],rax
    *reinterpret_cast<uintptr_t*>(rdi + 0x290) = rax;
    // 0x662acf6  mov rax,[rbp+0x408]
    rax = frame(kFrame_66232b0_slot408);
    // 0x662acfd  mov [rdi+0x298],rax
    *reinterpret_cast<uintptr_t*>(rdi + 0x298) = rax;
    // 0x662ad04  lea rax,[rbp+0x410]
    rax = rbp + 0x410;
    // 0x662ad0b  movupd xmm0,[rax]
    xmm0 = *reinterpret_cast<__m128d*>(rax);
    // 0x662ad0f  movupd [rdi+0x2A0],xmm0
    *reinterpret_cast<__m128d*>(rdi + 0x2A0) = xmm0;
    // 0x662ad17  add qword ptr [rsi+0x50],0x2B0
    *reinterpret_cast<uintptr_t*>(rsi + 0x50) += 0x2B0;
    // 0x662ad1f  jmp 0x662D152
    return 0x662D152;

loc_662ad24:
    // 0x662ad24  mov r12,rsi
    r12 = rsi;
    // 0x662ad27  add r12,0x18
    r12 += 0x18;
    // 0x662ad2b  mov r13,rbx
    r13 = rbx;
    // 0x662ad2e  sub r13,[r12]
    r13 -= *reinterpret_cast<uintptr_t*>(r12);
    // 0x662ad32  mov rdx,r13
    rdx = r13;
    // 0x662ad35  sar rdx,4
    rdx = static_cast<int64_t>(rdx) >> 4;
    // 0x662ad39  mov rcx,0x14C1BACF914C1BAD
    rcx = 0x14C1BACF914C1BADull;
    // 0x662ad43  imul rcx,rdx
    rcx = static_cast<int64_t>(rcx) * static_cast<int64_t>(rdx);
    // 0x662ad47  lea r9,[rcx+1]
    r9 = rcx + 1;
    // 0x662ad4b  mov r15,rcx
    r15 = rcx;
    // 0x662ad4e  shr r15,1
    r15 >>= 1;
    // 0x662ad51  mov r8,0x6EB3E45306EB3E
    r8 = 0x6EB3E45306EB3Eull;
    // 0x662ad5b  mov rdx,r8
    rdx = r8;
    // 0x662ad5e  sub rdx,r15
    rdx -= r15;
    // 0x662ad61  add r15,rcx
    r15 += rcx;
    // 0x662ad64  cmp r15,r9
    // 0x662ad67  cmovbe r15,r9
    if (r15 <= r9) r15 = r9;
    // 0x662ad6b  cmp rcx,rdx
    // 0x662ad6e  cmova r15,r8
    if (rcx > rdx) r15 = r8;
    // 0x662ad72  mov rcx,0x6EB3E45306EB3F
    rcx = 0x6EB3E45306EB3Full;
    // 0x662ad7c  cmp r15,rcx
    // 0x662ad7f  jae 0x662E66D
    if (r15 >= rcx) return 0x662E66D;
    // 0x662ad85  imul rdx,r15,0x250
    rdx = r15 * 0x250;
    // 0x662ad8c  test r15,r15
    // 0x662ad8f  mov [rbp+0x1990],r9
    frame(kFrame_66232b0_slot1990) = r9;
    // 0x662ad96  mov [rbp+0x19A0],rdx
    frame(kFrame_66232b0_slot19A0) = rdx;
    // 0x662ad9d  je 0x662CC0F
    if (r15 == 0) return 0x662CC0F;
    // 0x662ada3  cmp r15,7
    // 0x662ada7  jb 0x662CBE5
    if (r15 < 7) return 0x662CBE5;
    // 0x662adad  lea r14,[rdx+0x27]
    r14 = rdx + 0x27;
    // 0x662adb1  mov rcx,[0x1233E1A8]
    rcx = *reinterpret_cast<uintptr_t*>(kData_0x1233E1A8);
    // 0x662adb8  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x662adbb  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x662adbf  mov rdx,r14
    rdx = r14;
    // 0x662adc2  call qword ptr [0xF99FFA0]  ; CFG guard - real target in RAX
    reinterpret_cast<cfg_guard_fn>(rax)(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x662adc8  nop
    // 0x662adc9  mov rdi,rax
    rdi = rax;
    // 0x662adcc  test rax,rax
    // 0x662adcf  je 0x662E47C
    if (rax == 0) return 0x662E47C;
    // 0x662add5  mov rax,rdi
    rax = rdi;
    // 0x662add8  add rdi,0x27
    rdi += 0x27;
    // 0x662addc  and rdi,0xFFFFFFFFFFFFFFE0
    rdi &= 0xFFFFFFFFFFFFFFE0ull;
    // 0x662ade0  mov [rdi-8],rax
    *reinterpret_cast<uintptr_t*>(rdi - 8) = rax;
    // 0x662ade4  jmp 0x662CC11
    return 0x662CC11;

loc_662ade9:
    // 0x662ade9  mov r14,rsi
    r14 = rsi;
    // 0x662adec  add r14,0x48
    r14 += 0x48;
    // 0x662adf0  mov r12,rdi
    r12 = rdi;
    // 0x662adf3  sub r12,[r14]
    r12 -= *reinterpret_cast<uintptr_t*>(r14);
    // 0x662adf6  mov rdx,r12
    rdx = r12;
    // 0x662adf9  sar rdx,4
    rdx = static_cast<int64_t>(rdx) >> 4;
    // 0x662adfd  mov rcx,0x82FA0BE82FA0BE83
    rcx = 0x82FA0BE82FA0BE83ull;
    // 0x662ae07  imul rcx,rdx
    rcx = static_cast<int64_t>(rcx) * static_cast<int64_t>(rdx);
    // 0x662ae0b  lea r9,[rcx+1]
    r9 = rcx + 1;
    // 0x662ae0f  mov rbx,rcx
    rbx = rcx;
    // 0x662ae12  shr rbx,1
    rbx >>= 1;
    // 0x662ae15  mov r8,0x5F417D05F417D0
    r8 = 0x5F417D05F417D0ull;
    // 0x662ae1f  mov rdx,r8
    rdx = r8;
    // 0x662ae22  sub rdx,rbx
    rdx -= rbx;
    // 0x662ae25  add rbx,rcx
    rbx += rcx;
    // 0x662ae28  cmp rbx,r9
    // 0x662ae2b  cmovbe rbx,r9
    if (rbx <= r9) rbx = r9;
    // 0x662ae2f  cmp rcx,rdx
    // 0x662ae32  cmova rbx,r8
    if (rcx > rdx) rbx = r8;
    // 0x662ae36  mov rcx,0x5F417D05F417D1
    rcx = 0x5F417D05F417D1ull;
    // 0x662ae40  cmp rbx,rcx
    // 0x662ae43  jae 0x662E673
    if (rbx >= rcx) return 0x662E673;
    // 0x662ae49  imul rdx,rbx,0x2B0
    rdx = rbx * 0x2B0;
    // 0x662ae50  test rbx,rbx
    // 0x662ae53  mov [rbp+0x19A8],r9
    frame(kFrame_66232b0_slot19A8) = r9;
    // 0x662ae5a  mov [rbp+0x19C0],rdx
    frame(kFrame_66232b0_slot19C0) = rdx;
    // 0x662ae61  je 0x662CF19
    if (rbx == 0) return 0x662CF19;
    // 0x662ae67  cmp rbx,6
    // 0x662ae6b  jb 0x662CEEF
    if (rbx < 6) return 0x662CEEF;
    // 0x662ae71  lea r13,[rdx+0x27]
    r13 = rdx + 0x27;
    // 0x662ae75  mov rcx,[0x1233E1A8]
    rcx = *reinterpret_cast<uintptr_t*>(kData_0x1233E1A8);
    // 0x662ae7c  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x662ae7f  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x662ae83  mov rdx,r13
    rdx = r13;
    // 0x662ae86  call qword ptr [0xF99FFA0]  ; CFG guard - real target in RAX
    reinterpret_cast<cfg_guard_fn>(rax)(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x662ae8c  nop
    // 0x662ae8d  mov r15,rax
    r15 = rax;
    // 0x662ae90  test rax,rax
    // 0x662ae93  je 0x662E48A
    if (rax == 0) return 0x662E48A;
    // 0x662ae99  mov rax,r15
    rax = r15;
    // 0x662ae9c  add r15,0x27
    r15 += 0x27;
    // 0x662aea0  and r15,0xFFFFFFFFFFFFFFE0
    r15 &= 0xFFFFFFFFFFFFFFE0ull;
    // 0x662aea4  mov [r15-8],rax
    *reinterpret_cast<uintptr_t*>(r15 - 8) = rax;
    // 0x662aea8  jmp 0x662CF1C
    return 0x662CF1C;

loc_662aead:
    // 0x662aead  xor edx,edx
    edx = 0;
    // 0x662aeaf  mov rcx,rax
    rcx = rax;
    // 0x662aeb2  mov r8,[rax+0xB48]
    r8 = *reinterpret_cast<uintptr_t*>(rax + 0xB48);
    // 0x662aeb9  mov [rbp+0x16E0],r8
    frame(kFrame_66232b0_slot16E0) = r8;
    // 0x662aec0  mov [rbp+0x16E8],rdx
    frame(kFrame_66232b0_slot16E8) = rdx;
    // 0x662aec7  movups xmm0,[rax+0xB58]
    xmm0 = *reinterpret_cast<__m128d*>(rax + 0xB58);
    // 0x662aece  movaps [rbp+0x16F0],xmm0
    frame_xmm(kFrame_66232b0_slot16F0) = xmm0;
    // 0x662aed5  mov eax,[rax+0xB68]
    eax = *reinterpret_cast<uint32_t*>(rax + 0xB68);
    // 0x662aedb  mov [rbp+0x1700],eax
    frame_dword(kFrame_66232b0_slot1700) = eax;
    // 0x662aee1  movups xmm0,[rcx+0xB24]
    xmm0 = *reinterpret_cast<__m128d*>(rcx + 0xB24);
    // 0x662aee8  movaps [rbp+0x1780],xmm0
    frame_xmm(kFrame_66232b0_slot1780) = xmm0;
    // 0x662aeef  movsd xmm0,[rcx+0xB34]
    xmm0_sd = *reinterpret_cast<double*>(rcx + 0xB34);
    // 0x662aef7  movsd [rbp+0x1790],xmm0
    frame_double(kFrame_66232b0_slot1790) = xmm0_sd;
    // 0x662aeff  movss xmm0,[rcx+0xB3C]
    xmm0_ss = *reinterpret_cast<float*>(rcx + 0xB3C);
    // 0x662af07  movss [rbp+0x1798],xmm0
    frame_float(kFrame_66232b0_slot1798) = xmm0_ss;
    // 0x662af0f  mov rax,[rcx+0xB40]
    rax = *reinterpret_cast<uintptr_t*>(rcx + 0xB40);
    // 0x662af16  mov [rbp+0x1760],rax
    frame(kFrame_66232b0_slot1760) = rax;
    // 0x662af1d  mov rax,[rcx+0x7CC]
    rax = *reinterpret_cast<uintptr_t*>(rcx + 0x7CC);
    // 0x662af24  mov [rbp+0x1900],rax
    frame(kFrame_66232b0_slot1900) = rax;
    // 0x662af2b  movupd xmm0,[rcx+0x7AC]
    xmm0 = *reinterpret_cast<__m128d*>(rcx + 0x7AC);
    // 0x662af33  movupd xmm1,[rcx+0x7BC]
    xmm1 = *reinterpret_cast<__m128d*>(rcx + 0x7BC);
    // 0x662af3b  movapd [rbp+0x18F0],xmm1
    frame_xmm(kFrame_66232b0_slot18F0) = xmm1;
    // 0x662af43  movapd [rbp+0x18E0],xmm0
    frame_xmm(kFrame_66232b0_slot18E0) = xmm0;
    // 0x662af4b  mov rax,[rbx+0x28]
    rax = *reinterpret_cast<uintptr_t*>(rbx + 0x28);
    // 0x662af4f  mov r8,[rbx+0xF0]
    r8 = *reinterpret_cast<uintptr_t*>(rbx + 0xF0);
    // 0x662af56  mov rcx,[rax+0x10]
    rcx = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    // 0x662af5a  lea rdx,[rbp+0x17A0]
    rdx = rbp + 0x17A0;
    // 0x662af61  call 0x6637830
    sub_6637830(reinterpret_cast<void*>(rcx));
    // 0x662af66  nop
    // 0x662af67  mov esi,0x9D0
    esi = 0x9D0;
    // 0x662af6c  add rsi,[rbx+0x380]
    rsi += *reinterpret_cast<uintptr_t*>(rbx + 0x380);
    // 0x662af73  mov rax,[rbx+0x28]
    rax = *reinterpret_cast<uintptr_t*>(rbx + 0x28);
    // 0x662af77  mov rdi,[rax+0x18]
    rdi = *reinterpret_cast<uintptr_t*>(rax + 0x18);
    // 0x662af7b  mov rdx,[rbx+0xF0]
    rdx = *reinterpret_cast<uintptr_t*>(rbx + 0xF0);
    // 0x662af82  mov r8d,0x358
    r8d = 0x358;
    // 0x662af88  add r8,[rbx+0x20]
    r8 += *reinterpret_cast<uintptr_t*>(rbx + 0x20);
    // 0x662af8c  lea rcx,[rbp+0x1880]
    rcx = rbp + 0x1880;
    // 0x662af93  call 0x66A6190
    sub_66a6190(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(rsi));
    // 0x662af98  nop
    // 0x662af99  mov rcx,[rbp+0x19D0]
    rcx = frame(kFrame_66232b0_this);
    // 0x662afa0  mov rax,[rcx+0x358]
    rax = *reinterpret_cast<uintptr_t*>(rcx + 0x358);
    // 0x662afa7  movzx edx,byte ptr [rax+0x6A1]
    edx = *reinterpret_cast<uint8_t*>(rax + 0x6A1);
    // 0x662afae  movzx r8d,byte ptr [rax+0x7A8]
    r8d = *reinterpret_cast<uint8_t*>(rax + 0x7A8);
    // 0x662afb6  movzx r10d,byte ptr [rax+0xA9C]
    r10d = *reinterpret_cast<uint8_t*>(rax + 0xA9C);
    // 0x662afbe  movzx r11d,byte ptr [rax+0xB20]
    r11d = *reinterpret_cast<uint8_t*>(rax + 0xB20);
    // 0x662afc6  movzx ebx,byte ptr [rax+0x8CC]
    ebx = *reinterpret_cast<uint8_t*>(rax + 0x8CC);
    // 0x662afcd  movss xmm0,[rax+0xA7C]
    xmm0_ss = *reinterpret_cast<float*>(rax + 0xA7C);
    // 0x662afd5  movups xmm1,[rax+0xB70]
    xmm1 = *reinterpret_cast<__m128d*>(rax + 0xB70);
    // 0x662afdc  movdqu xmm2,[rax+0xB80]
    xmm2 = *reinterpret_cast<__m128*>(rax + 0xB80);
    // 0x662afe4  movups xmm3,[rax+0xB8C]
    xmm3 = *reinterpret_cast<__m128*>(rax + 0xB8C);
    // 0x662afeb  movups [rbp+0x181C],xmm3
    *reinterpret_cast<__m128*>(rbp + 0x181C) = xmm3;
    // 0x662aff2  movdqa [rbp+0x1810],xmm2
    *reinterpret_cast<__m128*>(rbp + 0x1810) = xmm2;
    // 0x662affa  movaps [rbp+0x1800],xmm1
    frame_xmm(kFrame_66232b0_slot1800) = xmm1;
    // 0x662b001  xorps xmm1,xmm1
    xmm1_ps = _mm_setzero_ps();
    // 0x662b004  movaps [rbp+0x1570],xmm1
    frame_xmms(kFrame_66232b0_slot1570) = xmm1_ps;
    // 0x662b00b  mov r9,[rcx+0x2B0]
    r9 = *reinterpret_cast<uintptr_t*>(rcx + 0x2B0);
    // 0x662b012  test r9,r9
    // 0x662b015  mov [rbp+0x1980],bl
    frame_byte(kFrame_66232b0_slot1980) = static_cast<uint8_t>(bl);
    // 0x662b01b  mov [rbp+0x1848],rsi
    frame(kFrame_66232b0_slot1848) = rsi;
    // 0x662b022  je short 0x662B032
    if (r9 == 0) goto loc_662b032;
    // 0x662b024  lock inc dword ptr [r9+8]
    _InterlockedIncrement(reinterpret_cast<volatile long*>(r9 + 8));
    // 0x662b029  mov rbx,[rcx+0x2B0]
    rbx = *reinterpret_cast<uintptr_t*>(rcx + 0x2B0);
    // 0x662b030  jmp short 0x662B034
    goto loc_662b034;

loc_662b032:
    // 0x662b032  xor ebx,ebx
    ebx = 0;

loc_662b034:
    // 0x662b034  lea r9,[rdi+0x958]
    r9 = rdi + 0x958;
    // 0x662b03b  add rdi,0xE60
    rdi += 0xE60;
    // 0x662b042  mov r14,[rcx+0x2A8]
    r14 = *reinterpret_cast<uintptr_t*>(rcx + 0x2A8);
    // 0x662b049  mov [rbp+0x1570],r14
    frame(kFrame_66232b0_slot1570) = r14;
    // 0x662b050  lea rsi,[rax+0x7F0]
    rsi = rax + 0x7F0;
    // 0x662b057  mov [rbp+0x1578],rbx
    frame(kFrame_66232b0_slot1578) = rbx;
    // 0x662b05e  movaps [rbp+0x1580],xmm1
    frame_xmms(kFrame_66232b0_slot1580) = xmm1_ps;
    // 0x662b065  lea r13,[rax+0x888]
    r13 = rax + 0x888;
    // 0x662b06c  mov r14,[rcx+0x350]
    r14 = *reinterpret_cast<uintptr_t*>(rcx + 0x350);
    // 0x662b073  test r14,r14
    // 0x662b076  mov [rbp+0x19C8],dl
    frame_byte(kFrame_66232b0_slot19C8) = static_cast<uint8_t>(dl);
    // 0x662b07c  mov [rbp+0x19B8],r8b
    frame_byte(kFrame_66232b0_slot19B8) = static_cast<uint8_t>(r8d);
    // 0x662b083  mov [rbp+0x19A0],r10b
    frame_byte(kFrame_66232b0_slot19A0) = static_cast<uint8_t>(r10d);
    // 0x662b08a  mov [rbp+0x1838],r9
    frame(kFrame_66232b0_slot1838) = r9;
    // 0x662b091  mov [rbp+0x1840],r11b
    frame_byte(kFrame_66232b0_slot1840) = static_cast<uint8_t>(r11d);
    // 0x662b098  je short 0x662B0A8
    if (r14 == 0) goto loc_662b0a8;
    // 0x662b09a  lock inc dword ptr [r14+8]
    _InterlockedIncrement(reinterpret_cast<volatile long*>(r14 + 8));
    // 0x662b09f  mov r14,[rcx+0x350]
    r14 = *reinterpret_cast<uintptr_t*>(rcx + 0x350);
    // 0x662b0a6  jmp short 0x662B0AB
    goto loc_662b0ab;

loc_662b0a8:
    // 0x662b0a8  xor r14d,r14d
    r14 = 0;

loc_662b0ab:
    // 0x662b0ab  mov r12,[rcx+0x348]
    r12 = *reinterpret_cast<uintptr_t*>(rcx + 0x348);
    // 0x662b0b2  mov [rbp+0x1580],r12
    frame(kFrame_66232b0_slot1580) = r12;
    // 0x662b0b9  mov [rbp+0x1588],r14
    frame(kFrame_66232b0_slot1588) = r14;
    // 0x662b0c0  mov r14d,0x408
    r14d = 0x408;
    // 0x662b0c6  add r14,[rcx+0x20]
    r14 += *reinterpret_cast<uintptr_t*>(rcx + 0x20);
    // 0x662b0ca  mov r15,[rcx+0x298]
    r15 = *reinterpret_cast<uintptr_t*>(rcx + 0x298);
    // 0x662b0d1  mov rbx,[rcx+0x358]
    rbx = *reinterpret_cast<uintptr_t*>(rcx + 0x358);
    // 0x662b0d8  lea rcx,[rbx+0xBD0]
    rcx = rbx + 0xBD0;
    // 0x662b0df  mov r12b,[rbx+0xC18]
    r12d = *reinterpret_cast<uint8_t*>(rbx + 0xC18);
    // 0x662b0e6  movzx r9d,byte ptr [rbx+0xC34]
    r9d = *reinterpret_cast<uint8_t*>(rbx + 0xC34);
    // 0x662b0ee  mov rdx,[0x128D6FA8]
    rdx = *reinterpret_cast<uintptr_t*>(kData_0x128D6FA8);
    // 0x662b0f5  mov rdx,[rdx+0x60]
    rdx = *reinterpret_cast<uintptr_t*>(rdx + 0x60);
    // 0x662b0f9  mov rdx,[rdx+0x40]
    rdx = *reinterpret_cast<uintptr_t*>(rdx + 0x40);
    // 0x662b0fd  movss xmm1,[rdx]
    xmm1_ss = *reinterpret_cast<float*>(rdx);
    // 0x662b101  lea rdx,[rbx+0x7D4]
    rdx = rbx + 0x7D4;
    // 0x662b108  lea r8,[rbx+0xC1C]
    r8 = rbx + 0xC1C;
    // 0x662b10f  add rbx,0xC40
    rbx += 0xC40;
    // 0x662b116  lea r10,[r15+0x10]
    r10 = r15 + 0x10;
    // 0x662b11a  lea r11,[r15+0x38]
    r11 = r15 + 0x38;
    // 0x662b11e  mov [rsp+0x1A0],r11
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x1A0) = r11;
    // 0x662b126  mov [rsp+0x198],r10
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x198) = r10;
    // 0x662b12e  mov [rsp+0x190],rbx
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x190) = rbx;
    // 0x662b136  mov [rsp+0x188],r8
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x188) = r8;
    // 0x662b13e  mov [rsp+0x180],rdx
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x180) = rdx;
    // 0x662b146  lea rdx,[rbp+0x18E0]
    rdx = rbp + 0x18E0;
    // 0x662b14d  mov [rsp+0x178],rdx
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x178) = rdx;
    // 0x662b155  mov [rsp+0x170],r15
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x170) = r15;
    // 0x662b15d  mov [rsp+0x148],rcx
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x148) = rcx;
    // 0x662b165  mov [rsp+0x140],r14
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x140) = r14;
    // 0x662b16d  lea rcx,[rbp+0x1580]
    rcx = rbp + 0x1580;
    // 0x662b174  mov [rsp+0x138],rcx
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x138) = rcx;
    // 0x662b17c  mov rcx,[rbp+0x1990]
    rcx = frame(kFrame_66232b0_slot1990);
    // 0x662b183  mov [rsp+0x130],rcx
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x130) = rcx;
    // 0x662b18b  mov rcx,[rbp+0x1948]
    rcx = frame(0x1948);
    // 0x662b192  mov [rsp+0x128],rcx
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x128) = rcx;
    // 0x662b19a  mov rcx,[rbp+0x1928]
    rcx = frame(0x1928);
    // 0x662b1a1  mov [rsp+0x120],rcx
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x120) = rcx;
    // 0x662b1a9  mov rcx,[rbp+0x1978]
    rcx = frame(0x1978);
    // 0x662b1b0  mov [rsp+0x118],rcx
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x118) = rcx;
    // 0x662b1b8  mov rcx,[rbp+0x19A8]
    rcx = frame(kFrame_66232b0_slot19A8);
    // 0x662b1bf  mov [rsp+0x110],rcx
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x110) = rcx;
    // 0x662b1c7  mov rcx,[rbp+0x19C0]
    rcx = frame(kFrame_66232b0_slot19C0);
    // 0x662b1ce  mov [rsp+0x108],rcx
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x108) = rcx;
    // 0x662b1d6  lea rcx,[rbp+0x1570]
    rcx = rbp + 0x1570;
    // 0x662b1dd  mov [rsp+0x100],rcx
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x100) = rcx;
    // 0x662b1e5  lea rcx,[rbp+0x1800]
    rcx = rbp + 0x1800;
    // 0x662b1ec  mov [rsp+0xF8],rcx
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0xF8) = rcx;
    // 0x662b1f4  lea rcx,[rbp+0x1760]
    rcx = rbp + 0x1760;
    // 0x662b1fb  mov [rsp+0xF0],rcx
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0xF0) = rcx;
    // 0x662b203  lea rcx,[rbp+0x1780]
    rcx = rbp + 0x1780;
    // 0x662b20a  mov [rsp+0xE8],rcx
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0xE8) = rcx;
    // 0x662b212  lea rcx,[rax+0xA80]
    rcx = rax + 0xA80;
    // 0x662b219  mov [rsp+0xD8],rcx
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0xD8) = rcx;
    // 0x662b221  mov [rsp+0xC8],r13
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0xC8) = r13;
    // 0x662b229  lea rcx,[rax+0xACC]
    rcx = rax + 0xACC;
    // 0x662b230  mov [rsp+0xB8],rcx
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0xB8) = rcx;
    // 0x662b238  lea rcx,[rax+0xAA0]
    rcx = rax + 0xAA0;
    // 0x662b23f  mov [rsp+0xB0],rcx
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0xB0) = rcx;
    // 0x662b247  lea rcx,[rax+0xA90]
    rcx = rax + 0xA90;
    // 0x662b24e  mov [rsp+0xA0],rcx
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0xA0) = rcx;
    // 0x662b256  mov [rsp+0x90],rsi
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x90) = rsi;
    // 0x662b25e  lea rcx,[rax+0x980]
    rcx = rax + 0x980;
    // 0x662b265  mov [rsp+0x88],rcx
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x88) = rcx;
    // 0x662b274  lea rcx,[rax+0x928]
    rcx = rax + 0x928;
    // 0x662b27c  mov [rsp+0x80],rcx
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x80) = rcx;
    // 0x662b288  lea rcx,[rax+0x8F4]
    rcx = rax + 0x8F4;
    // 0x662b28f  mov [rsp+0x78],rcx
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x78) = rcx;
    // 0x662b294  lea rcx,[rax+0x8D0]
    rcx = rax + 0x8D0;
    // 0x662b29b  mov [rsp+0x70],rcx
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x70) = rcx;
    // 0x662b2a0  lea rcx,[rax+0x6F8]
    rcx = rax + 0x6F8;
    // 0x662b2a7  mov [rsp+0x68],rcx
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x68) = rcx;
    // 0x662b2ac  lea ecx,[rax+0x6A4]
    ecx = static_cast<uint32_t>(rax + 0x6A4);
    // 0x662b2b3  mov [rsp+0x60],rcx
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x60) = rcx;
    // 0x662b2b8  lea rcx,[rax+0x128]
    rcx = rax + 0x128;
    // 0x662b2bf  mov [rsp+0x50],rcx
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x50) = rcx;
    // 0x662b2c4  lea rcx,[rbp+0x16E0]
    rcx = rbp + 0x16E0;
    // 0x662b2bf  mov [rsp+0x48],rcx
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x48) = rcx;
    // 0x662b2d0  lea rcx,[rax+0x788]
    rcx = rax + 0x788;
    // 0x662b2cb  mov [rsp+0x40],rcx
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x40) = rcx;
    // 0x662b2d7  lea rcx,[rax+0x11C]
    rcx = rax + 0x11C;
    // 0x662b2dc  mov [rsp+0x38],rcx
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x38) = rcx;
    // 0x662b2e3  lea rcx,[rax+0x8C]
    rcx = rax + 0x8C;
    // 0x662b2e8  mov [rsp+0x30],rcx
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x30) = rcx;
    // 0x662b2e8  mov [rsp+0x158],r9b
    *reinterpret_cast<uint8_t*>(rbp - 0x80 + 0x158) = static_cast<uint8_t>(r9d);
    // 0x662b2f0  mov [rsp+0x150],r12b
    *reinterpret_cast<uint8_t*>(rbp - 0x80 + 0x150) = static_cast<uint8_t>(r12d);
    // 0x662b2f8  movzx ecx,byte ptr [rbp+0x1980]
    ecx = frame_byte(kFrame_66232b0_slot1980);
    // 0x662b2ff  mov [rsp+0xD0],cl
    *reinterpret_cast<uint8_t*>(rbp - 0x80 + 0xD0) = static_cast<uint8_t>(ecx);
    // 0x662b306  movzx ecx,byte ptr [rbp+0x1840]
    ecx = frame_byte(kFrame_66232b0_slot1840);
    // 0x662b30d  mov [rsp+0xC0],cl
    *reinterpret_cast<uint8_t*>(rbp - 0x80 + 0xC0) = static_cast<uint8_t>(ecx);
    // 0x662b314  movzx ecx,byte ptr [rbp+0x19A0]
    ecx = frame_byte(kFrame_66232b0_slot19A0);
    // 0x662b31b  mov [rsp+0xA8],cl
    *reinterpret_cast<uint8_t*>(rbp - 0x80 + 0xA8) = static_cast<uint8_t>(ecx);
    // 0x662b322  movzx ecx,byte ptr [rbp+0x19B8]
    ecx = frame_byte(kFrame_66232b0_slot19B8);
    // 0x662b329  mov [rsp+0x98],cl
    *reinterpret_cast<uint8_t*>(rbp - 0x80 + 0x98) = static_cast<uint8_t>(ecx);
    // 0x662b330  movzx ecx,byte ptr [rbp+0x19C8]
    ecx = frame_byte(kFrame_66232b0_slot19C8);
    // 0x662b337  mov [rsp+0x58],cl
    *reinterpret_cast<uint8_t*>(rbp - 0x80 + 0x58) = static_cast<uint8_t>(ecx);
    // 0x662b33b  movss [rsp+0x168],xmm1
    *reinterpret_cast<float*>(rbp - 0x80 + 0x168) = xmm1_ss;
    // 0x662b344  movss [rsp+0x160],xmm6
    *reinterpret_cast<float*>(rbp - 0x80 + 0x160) = xmm6_sd;
    // 0x662b34d  movss [rsp+0xE0],xmm0
    *reinterpret_cast<float*>(rbp - 0x80 + 0xE0) = xmm0_ss;
    // 0x662b356  mov [rsp+0x28],rax
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x28) = rax;
    // 0x662b35b  lea rax,[rbp+0x1880]
    rax = rbp + 0x1880;
    // 0x662b362  mov [rsp+0x20],rax
    *reinterpret_cast<uintptr_t*>(rbp - 0x80 + 0x20) = rax;
    // 0x662b367  lea rcx,[rbp+0x170]
    rcx = rbp + 0x170;
    // 0x662b36e  lea rdx,[rbp+0x11D0]
    rdx = rbp + 0x11D0;
    // 0x662b375  mov r8,rdi
    r8 = rdi;
    // 0x662b378  mov r9,[rbp+0x1838]
    r9 = frame(kFrame_66232b0_slot1838);
    // 0x662b37f  call 0x566B500
    sub_566b500(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x662b384  nop
    // 0x662b385  mov rcx,[rbp+0x1848]
    rcx = frame(kFrame_66232b0_slot1848);
    // 0x662b38c  call 0x5ABA5C0
    sub_5aba5c0(reinterpret_cast<void*>(rcx));
    // 0x662b391  nop
    // 0x662b392  mov r15,rax
    r15 = rax;
    // 0x662b395  xorpd xmm0,xmm0
    xmm0 = _mm_setzero_pd();
    // 0x662b399  movapd [rbp+0x1660],xmm0
    frame_xmm(kFrame_66232b0_slot1660) = xmm0;
    // 0x662b3a1  movapd [rbp+0x1650],xmm0
    frame_xmm(0x1650) = xmm0;
    // 0x662b3a9  movapd [rbp+0x1640],xmm0
    frame_xmm(0x1640) = xmm0;
    // 0x662b3b1  movapd [rbp+0x1630],xmm0
    frame_xmm(0x1630) = xmm0;
    // 0x662b3b9  movapd [rbp+0x1620],xmm0
    frame_xmm(0x1620) = xmm0;
    // 0x662b3c1  movapd [rbp+0x1610],xmm0
    frame_xmm(0x1610) = xmm0;
    // 0x662b3c9  movapd [rbp+0x1600],xmm0
    frame_xmm(0x1600) = xmm0;
    // 0x662b3d1  movapd [rbp+0x15F0],xmm0
    frame_xmm(0x15F0) = xmm0;
    // 0x662b3d9  movapd [rbp+0x15E0],xmm0
    frame_xmm(0x15E0) = xmm0;
    // 0x662b3e1  movapd [rbp+0x15D0],xmm0
    frame_xmm(0x15D0) = xmm0;
    // 0x662b3e9  movapd [rbp+0x15C0],xmm0
    frame_xmm(0x15C0) = xmm0;
    // 0x662b3f1  movapd [rbp+0x15B0],xmm0
    frame_xmm(kFrame_66232b0_slot15B0) = xmm0;
    // 0x662b3f9  mov qword ptr [rbp+0x1670],0
    frame(kFrame_66232b0_slot1670) = 0;
    // 0x662b404  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kData_0x1233E1B0);
    // 0x662b40b  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x662b40e  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    // 0x662b412  mov dl,0x4A
    dl = 0x4A;
    // 0x662b414  call qword ptr [0xF99FFA0]  ; CFG guard - real target in RAX
    reinterpret_cast<cfg_guard_fn>(rax)(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x662b41a  nop
    // 0x662b41b  mov r12,[r15+0x38]
    r12 = *reinterpret_cast<uintptr_t*>(r15 + 0x38);
    // 0x662b41f  cmp r12,[r15+0x40]
    // 0x662b423  mov [rbp+0x19B7],al
    al = static_cast<uint8_t>((r12 == *reinterpret_cast<uintptr_t*>(r15 + 0x40)) ? 1 : 0);
    frame_byte(kFrame_66232b0_slot19B7) = al;
    // 0x662b429  je short 0x662B448
    if (r12 == *reinterpret_cast<uintptr_t*>(r15 + 0x40)) goto loc_662b448;
    // 0x662b42b  lea rdx,[rbp+0x170]
    rdx = rbp + 0x170;
    // 0x662b432  mov rcx,r12
    rcx = r12;

loc_662b435:
    // 0x662b435  call 0x67C82F0  (this is at exclusive end - belongs to next chunk c06)
    // Return next chunk address
    return kNext_66232b0_c05_end;

loc_662b448:
    // Target from 0x662b429 - not in range, would continue in c06
    return 0x662B448;

loc_662d152:
    // Target from 0x662ad1f - not in range
    return 0x662D152;

loc_662e66d:
    // Target from 0x662ad7f - not in range
    return 0x662E66D;

loc_662cc0f:
    // Target from 0x662ad9d - not in range
    return 0x662CC0F;

loc_662cbe5:
    // Target from 0x662ada7 - not in range
    return 0x662CBE5;

loc_662cc11:
    // Target from 0x662ade4 - not in range
    return 0x662CC11;

loc_662e47c:
    // Target from 0x662adcf - not in range
    return 0x662E47C;

loc_662cf19:
    // Target from 0x662ae61 - not in range
    return 0x662CF19;

loc_662ceef:
    // Target from 0x662ae6b - not in range
    return 0x662CEEF;

loc_662e48a:
    // Target from 0x662ae93 - not in range
    return 0x662E48A;

loc_662cf1c:
    // Target from 0x662aea8 - not in range
    return 0x662CF1C;

loc_662e673:
    // Target from 0x662ae43 - not in range
    return 0x662E673;

} // sub_66232b0_c05_step

} // namespace framebuilder
} // namespace native

// LIFT 0x66232b0 size 0xb3d0 1.26.62.01 BgfxFrameBuilder::endFrame
// CHUNK 0x662b435..0x662c995

#include "client/features/render/native/framebuilder/sub_66232b0_c06.h"

namespace native {
namespace framebuilder {

#if 0
0x662b435  call 0x67C82F0
0x662b43a  nop
0x662b43b  add qword ptr [r15+0x38],0xF18
0x662b443  jmp 0x662B6D4
0x662b448  mov rcx,r15
0x662b44b  add rcx,0x30
0x662b44f  mov rdi,r12
0x662b452  mov [rbp+0x1758],rcx
0x662b459  sub rdi,[rcx]
0x662b45c  mov rdx,rdi
0x662b45f  sar rdx,3
0x662b463  mov rcx,0xFDE14240A99B4BCB
0x662b46d  imul rcx,rdx
0x662b471  lea r13,[rcx+1]
0x662b475  mov rbx,rcx
0x662b478  shr rbx,1
0x662b47b  mov r8,0x10F5EDFAB325A1
0x662b485  mov rdx,r8
0x662b488  sub rdx,rbx
0x662b48b  add rbx,rcx
0x662b48e  cmp rbx,r13
0x662b491  cmovbe rbx,r13
0x662b495  cmp rcx,rdx
0x662b498  cmova rbx,r8
0x662b49c  mov rcx,0x10F5EDFAB325A2
0x662b4a6  cmp rbx,rcx
0x662b4a9  jae 0x662E679
0x662b4af  imul rdx,rbx,0xF18
0x662b4b6  test rbx,rbx
0x662b4b9  mov [rbp+0x15A8],rdx
0x662b4c0  je short 0x662B4F2
0x662b4c2  cmp rbx,1
0x662b4c6  jne short 0x662B4F7
0x662b4c8  mov rcx,[0x1233E1A8]
0x662b4cf  mov rax,[rcx]
0x662b4d2  mov rax,[rax+8]
0x662b4d6  call qword ptr [0xF99FFA0]
0x662b4dc  nop
0x662b4dd  mov r14,rax
0x662b4e0  test rax,rax
0x662b4e3  jne short 0x662B52E
0x662b4e5  mov rcx,[rbp+0x15A8]
0x662b4ec  call 0x9BC830
0x662b4f1  nop
0x662b4f2  xor r14d,r14d
0x662b4f5  jmp short 0x662B52E
0x662b4f7  lea rsi,[rdx+0x27]
0x662b4fb  mov rcx,[0x1233E1A8]
0x662b502  mov rax,[rcx]
0x662b505  mov rax,[rax+8]
0x662b509  mov rdx,rsi
0x662b50c  call qword ptr [0xF99FFA0]
0x662b512  nop
0x662b513  mov r14,rax
0x662b516  test rax,rax
0x662b519  je 0x662E46E
0x662b51f  mov rax,r14
0x662b522  add r14,0x27
0x662b526  and r14,0xFFFFFFFFFFFFFFE0
0x662b52a  mov [r14-8],rax
0x662b52e  mov [rbp+0x1528],r13
0x662b535  lea rsi,[r14+rdi]
0x662b539  add rdi,r14
0x662b53c  add rdi,0xF18
0x662b543  mov rax,[rbp+0x1758]
0x662b54a  mov [rbp+0x1710],rax
0x662b551  mov [rbp+0x1718],r14
0x662b558  mov [rbp+0x1720],rbx
0x662b55f  mov [rbp+0x1728],rdi
0x662b566  mov [rbp+0x1730],rdi
0x662b56d  lea rdx,[rbp+0x170]
0x662b574  mov rcx,rsi
0x662b577  call 0x67C82F0
0x662b57c  nop
0x662b57d  mov [rbp+0x1728],rsi
0x662b584  mov r13,[r15+0x30]
0x662b588  mov rsi,[r15+0x38]
0x662b58c  cmp r12,rsi
0x662b58f  mov [rbp+0x19A8],r14
0x662b596  je 0x662B9B7
0x662b59c  cmp r13,r12
0x662b59f  je short 0x662B5E3
0x662b5a1  xor eax,eax
0x662b5a3  mov [rbp+0x19C8],rax
0x662b5aa  lea rdx,[rax+r13]
0x662b5ae  lea rcx,[r14+rax]
0x662b5b2  call 0x67C82F0
0x662b5b7  nop
0x662b5b8  mov rcx,[rbp+0x19C8]
0x662b5bf  lea rax,[rcx+r13]
0x662b5c3  add rax,0xF18
0x662b5c9  add rcx,0xF18
0x662b5d0  cmp rax,r12
0x662b5d3  mov r14,[rbp+0x19A8]
0x662b5da  mov rax,rcx
0x662b5dd  jne short 0x662B5A3
0x662b5df  mov rsi,[r15+0x38]
0x662b5e3  mov [rbp+0x1728],r14
0x662b5ea  cmp r12,rsi
0x662b5ed  je short 0x662B634
0x662b5ef  xor eax,eax
0x662b5f1  mov [rbp+0x19C0],rdi
0x662b5f8  mov [rbp+0x19C8],rax
0x662b5ff  lea rdx,[r12+rax]
0x662b603  lea rcx,[rdi+rax]
0x662b607  call 0x67C82F0
0x662b60c  nop
0x662b60d  mov rcx,[rbp+0x19C8]
0x662b614  lea rax,[r12+rcx]
0x662b618  add rax,0xF18
0x662b61e  add rcx,0xF18
0x662b625  cmp rax,rsi
0x662b628  mov rdi,[rbp+0x19C0]
0x662b62f  mov rax,rcx
0x662b632  jne short 0x662B5F8
0x662b634  mov rax,[rbp+0x1758]
0x662b63b  mov r13,[rax]
0x662b63e  mov r14,[rbp+0x19A8]
0x662b645  mov qword ptr [rbp+0x1718],0
0x662b650  test r13,r13
0x662b653  je short 0x662B6B0
0x662b655  mov rsi,[r15+0x38]
0x662b659  cmp r13,rsi
0x662b65c  je short 0x662B67C
0x662b65e  mov rcx,r13
0x662b661  call 0x6638A50
0x662b666  add r13,0xF18
0x662b66d  cmp r13,rsi
0x662b670  jne short 0x662B65E
0x662b672  mov rax,[rbp+0x1758]
0x662b679  mov r13,[rax]
0x662b67c  mov rdx,[r15+0x40]
0x662b680  sub rdx,r13
0x662b683  cmp rdx,0x1000
0x662b68a  jb short 0x662B6A8
0x662b68c  mov rax,[r13-8]
0x662b690  add r13,0xFFFFFFFFFFFFFFF8
0x662b694  sub r13,rax
0x662b697  cmp r13,0x20
0x662b69b  jae 0x662DA3F
0x662b6a1  add rdx,0x27
0x662b6a5  mov r13,rax
0x662b6a8  mov rcx,r13
0x662b6ab  call 0xE935700
0x662b6b0  mov [r15+0x30],r14
0x662b6b4  imul rax,[rbp+0x1528],0xF18
0x662b6bf  add rax,r14
0x662b6c2  mov [r15+0x38],rax
0x662b6c6  mov rax,[rbp+0x15A8]
0x662b6cd  add rax,r14
0x662b6d0  mov [r15+0x40],rax
0x662b6d4  mov rcx,[0x1233E1B0]
0x662b6db  mov rax,[rcx]
0x662b6de  mov rax,[rax+0x10]
0x662b6e2  movzx edx,byte ptr [rbp+0x19B7]
0x662b6e9  call qword ptr [0xF99FFA0]
0x662b6ef  nop
0x662b6f0  mov qword ptr [rbp+0x15B8],0x4000000
0x662b6fb  mov eax,[r15+0x38]
0x662b6ff  sub eax,[r15+0x30]
0x662b703  shr eax,3
0x662b706  imul eax,0x4BCB
0x662b70c  dec eax
0x662b70e  mov [rbp+0x1674],ax
0x662b715  mov rcx,[0x1233E1B0]
0x662b71c  mov rax,[rcx]
0x662b71f  mov rax,[rax+0x10]
0x662b723  mov dl,0x4A
0x662b725  call qword ptr [0xF99FFA0]
0x662b72b  nop
0x662b72c  mov [rbp+0x19C8],al
0x662b732  mov rax,[r15+8]
0x662b736  cmp rax,[r15+0x10]
0x662b73a  je short 0x662B75B
0x662b73c  lea rdx,[rbp+0x15B0]
0x662b743  mov r8d,0xC8
0x662b749  mov rcx,rax
0x662b74c  call 0xEEC6EC0
0x662b751  add qword ptr [r15+8],0xC8
0x662b759  jmp short 0x662B76E
0x662b75b  lea r8,[rbp+0x15B0]
0x662b762  mov rcx,r15
0x662b765  mov rdx,rax
0x662b768  call 0x5ABA6D0
0x662b76d  nop
0x662b76e  mov rcx,[0x1233E1B0]
0x662b775  mov rax,[rcx]
0x662b778  mov rax,[rax+0x10]
0x662b77c  movzx edx,byte ptr [rbp+0x19C8]
0x662b783  call qword ptr [0xF99FFA0]
0x662b789  nop
0x662b78a  lea rcx,[rbp+0x170]
0x662b791  call 0x6638A50
0x662b796  cmp byte ptr [rbp+0x18B8],3
0x662b79d  jne short 0x662B7D6
0x662b79f  mov rsi,[rbp+0x18B0]
0x662b7a6  test rsi,rsi
0x662b7a9  je short 0x662B7D6
0x662b7ab  lock dec dword ptr [rsi+8]
0x662b7af  jne short 0x662B7D6
0x662b7b1  mov rax,[rsi]
0x662b7b4  mov rax,[rax]
0x662b7b7  mov rcx,rsi
0x662b7ba  call qword ptr [0xF99FFA0]
0x662b7c0  lock dec dword ptr [rsi+0xC]
0x662b7c4  jne short 0x662B7D6
0x662b7c6  mov rax,[rsi]
0x662b7c9  mov rax,[rax+8]
0x662b7cd  mov rcx,rsi
0x662b7d0  call qword ptr [0xF99FFA0]
0x662b7d6  mov rdi,[rbp+0x1888]
0x662b7dd  test rdi,rdi
0x662b7e0  je short 0x662B835
0x662b7e2  mov rbx,[rbp+0x1890]
0x662b7e9  jmp short 0x662B7F4
0x662b7eb  nop [rax+rax]
0x662b7f0  add rdi,0x28
0x662b7f4  cmp rdi,rbx
0x662b7f7  je short 0x662B835
0x662b7f9  cmp byte ptr [rdi+0x18],2
0x662b7fd  jne short 0x662B7F0
0x662b7ff  mov rsi,[rdi+8]
0x662b803  test rsi,rsi
0x662b806  je short 0x662B7F0
0x662b808  lock dec dword ptr [rsi+8]
0x662b80c  jne short 0x662B7F0
0x662b80e  mov rax,[rsi]
0x662b811  mov rax,[rax]
0x662b814  mov rcx,rsi
0x662b817  call qword ptr [0xF99FFA0]
0x662b81d  lock dec dword ptr [rsi+0xC]
0x662b821  jne short 0x662B7F0
0x662b823  mov rax,[rsi]
0x662b826  mov rax,[rax+8]
0x662b82a  mov rcx,rsi
0x662b82d  call qword ptr [0xF99FFA0]
0x662b833  jmp short 0x662B7F0
0x662b835  mov rcx,[0x1233E1A8]
0x662b83c  mov rax,[rcx]
0x662b83f  mov rax,[rax+8]
0x662b843  mov edx,0x20
0x662b848  call qword ptr [0xF99FFA0]
0x662b84e  nop
0x662b84f  mov rsi,rax
0x662b852  test rax,rax
0x662b855  je 0x662E452
0x662b85b  mov rax,0x100000001
0x662b865  mov [rsi+8],rax
0x662b869  lea rax,[0xEFF9D80]
0x662b870  mov [rsi],rax
0x662b873  mov rax,rsi
0x662b876  add rax,0x10
0x662b87a  mov rcx,[rbp+0x1908]
0x662b881  mov [rsi+0x18],rcx
0x662b885  lea rcx,[0xF25B2D8]
0x662b88c  mov [rsi+0x10],rcx
0x662b890  mov [rbp+0x1930],rax
0x662b897  mov rdi,[rbp+0x1938]
0x662b89e  mov [rbp+0x1938],rsi
0x662b8a5  test rdi,rdi
0x662b8a8  je short 0x662B8D5
0x662b8aa  lock dec dword ptr [rdi+8]
0x662b8ae  jne short 0x662B8D5
0x662b8b0  mov rax,[rdi]
0x662b8b3  mov rax,[rax]
0x662b8b6  mov rcx,rdi
0x662b8b9  call qword ptr [0xF99FFA0]
0x662b8bf  lock dec dword ptr [rdi+0xC]
0x662b8c3  jne short 0x662B8D5
0x662b8c5  mov rax,[rdi]
0x662b8c8  mov rax,[rax+8]
0x662b8cc  mov rcx,rdi
0x662b8cf  call qword ptr [0xF99FFA0]
0x662b8d5  cmp byte ptr [rbp+0x17D8],3
0x662b8dc  jne short 0x662B915
0x662b8de  mov rsi,[rbp+0x17D0]
0x662b8e5  test rsi,rsi
0x662b8e8  je short 0x662B915
0x662b8ea  lock dec dword ptr [rsi+8]
0x662b8ee  jne short 0x662B915
0x662b8f0  mov rax,[rsi]
0x662b8f3  mov rax,[rax]
0x662b8f6  mov rcx,rsi
0x662b8f9  call qword ptr [0xF99FFA0]
0x662b8ff  lock dec dword ptr [rsi+0xC]
0x662b903  jne short 0x662B915
0x662b905  mov rax,[rsi]
0x662b908  mov rax,[rax+8]
0x662b90c  mov rcx,rsi
0x662b90f  call qword ptr [0xF99FFA0]
0x662b915  mov rdi,[rbp+0x17A8]
0x662b91c  test rdi,rdi
0x662b91f  je short 0x662B975
0x662b921  mov rbx,[rbp+0x17B0]
0x662b928  jmp short 0x662B934
0x662b92a  nop [rax+rax]
0x662b930  add rdi,0x28
0x662b934  cmp rdi,rbx
0x662b937  je short 0x662B975
0x662b939  cmp byte ptr [rdi+0x18],2
0x662b93d  jne short 0x662B930
0x662b93f  mov rsi,[rdi+8]
0x662b943  test rsi,rsi
0x662b946  je short 0x662B930
0x662b948  lock dec dword ptr [rsi+8]
0x662b94c  jne short 0x662B930
0x662b94e  mov rax,[rsi]
0x662b951  mov rax,[rax]
0x662b954  mov rcx,rsi
0x662b957  call qword ptr [0xF99FFA0]
0x662b95d  lock dec dword ptr [rsi+0xC]
0x662b961  jne short 0x662B930
0x662b963  mov rax,[rsi]
0x662b966  mov rax,[rax+8]
0x662b96a  mov rcx,rsi
0x662b96d  call qword ptr [0xF99FFA0]
0x662b973  jmp short 0x662B930
0x662b975  mov rsi,[rbp+0x16E8]
0x662b97c  test rsi,rsi
0x662b97f  je 0x662D2C3
0x662b985  lock dec dword ptr [rsi+8]
0x662b989  jne 0x662D2C3
0x662b98f  mov rax,[rsi]
0x662b992  mov rax,[rax]
0x662b995  mov rcx,rsi
0x662b998  call qword ptr [0xF99FFA0]
0x662b99e  lock dec dword ptr [rsi+0xC]
0x662b9a2  jne 0x662D2C3
0x662b9a8  mov rax,[rsi]
0x662b9ab  mov rax,[rax+8]
0x662b9af  mov rcx,rsi
0x662b9b2  jmp 0x662D2BD
0x662b9b7  cmp r13,r12
0x662b9ba  je 0x662B645
0x662b9c0  lea rax,[r14+0x4E0]
0x662b9c7  mov [rbp+0x19B8],rax
0x662b9ce  lea rax,[r14+0xDD8]
0x662b9d5  mov [rbp+0x19A0],rax
0x662b9dc  xor edi,edi
0x662b9de  xorpd xmm6,xmm6
0x662b9e2  mov rbx,r14
0x662b9e5  mov r14,0xCCCCCCCCCCCCCCCD
0x662b9ef  jmp short 0x662BA3E
0x662b9f1  mov rax,[r13+0xF08]
0x662b9f8  mov [rbx+0xF08],rax
0x662b9ff  mov qword ptr [rbx+0xF10],0
0x662ba0a  add rbx,0xF18
0x662ba11  add r13,0xF18
0x662ba18  add rdi,0xF18
0x662ba1f  add qword ptr [rbp+0x19B8],0xF18
0x662ba2a  add qword ptr [rbp+0x19A0],0xF18
0x662ba35  cmp r13,r12
0x662ba38  je 0x662B634
0x662ba3e  mov [rbp+0x19C8],rbx
0x662ba45  mov [rbp+0x19C0],rdi
0x662ba4c  mov rcx,rbx
0x662ba4f  mov rdx,r13
0x662ba52  call 0x67C73D0
0x662ba57  nop
0x662ba58  mov rax,[r13+0x250]
0x662ba5f  mov rbx,[rbp+0x19C8]
0x662ba66  mov [rbx+0x250],rax
0x662ba6d  mov eax,[r13+0x258]
0x662ba74  mov [rbx+0x258],eax
0x662ba7a  mov eax,[r13+0x25C]
0x662ba81  mov [rbx+0x25C],eax
0x662ba87  mov eax,[r13+0x260]
0x662ba8e  mov [rbx+0x260],eax
0x662ba94  mov eax,[r13+0x264]
0x662ba9b  mov [rbx+0x264],eax
0x662baa1  movzx eax,word ptr [r13+0x26C]
0x662baa9  mov [rbx+0x26C],ax
0x662bab0  mov eax,[r13+0x268]
0x662bab7  mov [rbx+0x268],eax
0x662babd  movups xmm0,[r13+0x270]
0x662bac5  movups xmm1,[r13+0x280]
0x662bacd  movups xmm2,[r13+0x290]
0x662bad5  movups xmm3,[r13+0x2A0]
0x662badd  movups [rbx+0x270],xmm0
0x662bae4  movups [rbx+0x280],xmm1
0x662baeb  movups [rbx+0x290],xmm2
0x662baf2  movups [rbx+0x2A0],xmm3
0x662baf9  movups xmm0,[r13+0x2B0]
0x662bb01  movups [rbx+0x2B0],xmm0
0x662bb08  movups xmm0,[r13+0x2C0]
0x662bb10  movups [rbx+0x2C0],xmm0
0x662bb17  movups xmm0,[r13+0x2CF]
0x662bb1f  movups [rbx+0x2CF],xmm0
0x662bb26  movss xmm0,[r13+0x2E0]
0x662bb2f  movss [rbx+0x2E0],xmm0
0x662bb37  movss xmm0,[r13+0x2E4]
0x662bb40  movss [rbx+0x2E4],xmm0
0x662bb48  movss xmm0,[r13+0x2E8]
0x662bb51  movss [rbx+0x2E8],xmm0
0x662bb59  movups xmm0,[r13+0x2EC]
0x662bb61  movups [rbx+0x2EC],xmm0
0x662bb68  mov eax,[r13+0x2FC]
0x662bb6f  mov [rbx+0x2FC],eax
0x662bb75  movups xmm0,[r13+0x300]
0x662bb7d  movups xmm1,[r13+0x310]
0x662bb85  movups [rbx+0x300],xmm0
0x662bb8c  movups [rbx+0x310],xmm1
0x662bb93  mov rax,[r13+0x320]
0x662bb9a  mov [rbx+0x320],rax
0x662bba1  movupd [rbx+0x328],xmm6
0x662bba9  mov rax,[r13+0x330]
0x662bbb0  test rax,rax
0x662bbb3  je short 0x662BBB9
0x662bbb5  lock inc dword ptr [rax+8]
0x662bbb9  mov rax,[r13+0x328]
0x662bbc0  mov [rbx+0x328],rax
0x662bbc7  mov rax,[r13+0x330]
0x662bbce  mov [rbx+0x330],rax
0x662bbd5  movups xmm0,[r13+0x338]
0x662bbdd  movups [rbx+0x338],xmm0
0x662bbe4  mov eax,[r13+0x348]
0x662bbeb  mov [rbx+0x348],eax
0x662bbf1  movups xmm0,[r13+0x350]
0x662bbf9  movupd xmm1,[r13+0x360]
0x662bc02  movdqu xmm2,[r13+0x370]
0x662bc0b  movups xmm3,[r13+0x380]
0x662bc13  movups [rbx+0x350],xmm0
0x662bc1a  movupd [rbx+0x360],xmm1
0x662bc22  movdqu [rbx+0x370],xmm2
0x662bc2a  movups [rbx+0x380],xmm3
0x662bc31  movupd xmm0,[r13+0x390]
0x662bc3a  movupd [rbx+0x390],xmm0
0x662bc42  mov qword ptr [rbx+0x8C0],0
0x662bc4d  cmp rbx,r13
0x662bc50  je 0x662BDBD
0x662bc56  mov rax,[r13+0x8C0]
0x662bc5d  test rax,rax
0x662bc60  je 0x662BDBD
0x662bc66  lea r8,[rbx+0x3A0]
0x662bc6d  lea r9,[r13+0x3A0]
0x662bc74  imul rax,0x148
0x662bc7b  lea r10,[rax+r13]
0x662bc7f  add r10,0x3A0
0x662bc86  xor eax,eax
0x662bc88  jmp short 0x662BCDA
0x662bc8a  xor esi,esi
0x662bc8c  mov rax,r9
0x662bc8f  lea rcx,[rsi+rsi*4]
0x662bc93  mov rdx,[rax+0x20]
0x662bc97  mov [r11+rcx*8+0x20],rdx
0x662bc9c  movupd xmm0,[rax]
0x662bca0  movupd xmm1,[rax+0x10]
0x662bca5  movupd [r11+rcx*8+0x10],xmm1
0x662bcac  movupd [r11+rcx*8],xmm0
0x662bcb2  inc qword ptr [r11+0x140]
0x662bcb9  mov rax,[rbx+0x8C0]
0x662bcc0  inc rax
0x662bcc3  mov [rbx+0x8C0],rax
0x662bcca  add r9,0x148
0x662bcd1  cmp r9,r10
0x662bcd4  je 0x662BDBD
0x662bcda  imul rcx,rax,0x148
0x662bce1  lea r11,[r8+rcx]
0x662bce5  mov qword ptr [r8+rcx+0x140],0
0x662bcf1  cmp r11,r9
0x662bcf4  je short 0x662BCC0
0x662bcf6  mov rcx,[r9+0x140]
0x662bcfd  test rcx,rcx
0x662bd00  je short 0x662BCC0
0x662bd02  lea rax,[rcx+rcx*4]
0x662bd06  lea rcx,[rax*8-0x28]
0x662bd0e  mov rax,rcx
0x662bd11  mul r14
0x662bd14  cmp rcx,0x28
0x662bd18  jb 0x662BC8A
0x662bd1e  shr rdx,5
0x662bd22  inc rdx
0x662bd25  mov rcx,rdx
0x662bd28  and rcx,0xFFFFFFFFFFFFFFFE
0x662bd2c  xor esi,esi
0x662bd2e  mov rax,r9
0x662bd31  nop [rax+rax]
0x662bd40  lea rsi,[rsi+rsi*4]
0x662bd44  mov rdi,[rax+0x20]
0x662bd48  mov [r11+rsi*8+0x20],rdi
0x662bd4d  movups xmm0,[rax]
0x662bd50  movups xmm1,[rax+0x10]
0x662bd54  movups [r11+rsi*8+0x10],xmm1
0x662bd5a  movups [r11+rsi*8],xmm0
0x662bd5f  mov rsi,[r11+0x140]
0x662bd66  inc rsi
0x662bd69  mov [r11+0x140],rsi
0x662bd70  lea rsi,[rsi+rsi*4]
0x662bd74  mov rdi,[rax+0x48]
0x662bd78  mov [r11+rsi*8+0x20],rdi
0x662bd7d  movupd xmm0,[rax+0x28]
0x662bd82  movupd xmm1,[rax+0x38]
0x662bd87  movupd [r11+rsi*8+0x10],xmm1
0x662bd8e  movupd [r11+rsi*8],xmm0
0x662bd94  mov rsi,[r11+0x140]
0x662bd9b  inc rsi
0x662bd9e  mov [r11+0x140],rsi
0x662bda5  add rax,0x50
0x662bda9  add rcx,0xFFFFFFFFFFFFFFFE
0x662bdad  jne short 0x662BD40
0x662bdaf  test dl,1
0x662bdb2  jne 0x662BC8F
0x662bdb8  jmp 0x662BCB9
0x662bdbd  lea rax,[rbx+0x328]
0x662bdc4  mov [rbp+0x1990],rax
0x662bdcb  lea rcx,[rbx+0x8C8]
0x662bdd2  lea rdx,[r13+0x8C8]
0x662bdd9  mov r8d,0x140
0x662bddf  call 0xEEC6EC0
0x662bde4  mov rax,[r13+0xA08]
0x662bdeb  mov [rbx+0xA08],rax
0x662bdf2  mov eax,[r13+0xA10]
0x662bdf9  mov [rbx+0xA10],eax
0x662bdff  movupd [rbx+0xA18],xmm6
0x662be07  mov qword ptr [rbx+0xA28],0
0x662be12  mov rsi,[r13+0xA20]
0x662be19  mov rcx,[r13+0xA18]
0x662be20  mov rax,rsi
0x662be23  sub rax,rcx
0x662be26  sub rsi,rcx
0x662be29  je 0x662BEEA
0x662be2f  sar rax,3
0x662be33  mov rcx,rax
0x662be36  shr rcx,0x3D
0x662be3a  jne 0x662E57D
0x662be40  cmp rax,0x200
0x662be46  jb short 0x662BE81
0x662be48  lea rbx,[rsi+0x27]
0x662be4c  mov rcx,[0x1233E1A8]
0x662be53  mov rax,[rcx]
0x662be56  mov rax,[rax+8]
0x662be5a  mov rdx,rbx
0x662be5d  call qword ptr [0xF99FFA0]
0x662be63  nop
0x662be64  mov rdi,rax
0x662be67  test rax,rax
0x662be6a  je 0x662CBC7
0x662be70  mov rax,rdi
0x662be73  add rdi,0x27
0x662be77  and rdi,0xFFFFFFFFFFFFFFE0
0x662be7b  mov [rdi-8],rax
0x662be7f  jmp short 0x662BEA5
0x662be81  mov rcx,[0x1233E1A8]
0x662be88  mov rax,[rcx]
0x662be8b  mov rax,[rax+8]
0x662be8f  mov rdx,rsi
0x662be92  call qword ptr [0xF99FFA0]
0x662be98  nop
0x662be99  mov rdi,rax
0x662be9c  test rax,rax
0x662be9f  je 0x662CBD5
0x662bea5  mov rbx,[rbp+0x19C8]
0x662beac  mov [rbx+0xA18],rdi
0x662beb3  mov [rbx+0xA20],rdi
0x662beba  add rsi,rdi
0x662bebd  mov [rbx+0xA28],rsi
0x662bec4  mov rdx,[r13+0xA18]
0x662becb  mov rsi,[r13+0xA20]
0x662bed2  sub rsi,rdx
0x662bed5  mov rcx,rdi
0x662bed8  mov r8,rsi
0x662bedb  call 0xEEC6DE0
0x662bee0  add rsi,rdi
0x662bee3  mov [rbx+0xA20],rsi
0x662beea  movups xmm0,[r13+0xA30]
0x662bef2  movups xmm1,[r13+0xA40]
0x662befa  movups xmm2,[r13+0xA50]
0x662bf02  movups [rbx+0xA50],xmm2
0x662bf09  movups [rbx+0xA40],xmm1
0x662bf10  movups [rbx+0xA30],xmm0
0x662bf17  movups xmm0,[r13+0xA60]
0x662bf1f  movups xmm1,[r13+0xA70]
0x662bf27  movups [rbx+0xA60],xmm0
0x662bf2e  movups [rbx+0xA70],xmm1
0x662bf35  movss xmm0,[r13+0xA80]
0x662bf3e  movss [rbx+0xA80],xmm0
0x662bf46  movss xmm0,[r13+0xA84]
0x662bf4f  movss [rbx+0xA84],xmm0
0x662bf57  movss xmm0,[r13+0xA88]
0x662bf60  movss [rbx+0xA88],xmm0
0x662bf68  movss xmm0,[r13+0xA8C]
0x662bf71  movss [rbx+0xA8C],xmm0
0x662bf79  movss xmm0,[r13+0xA90]
0x662bf82  movss [rbx+0xA90],xmm0
0x662bf8a  movss xmm0,[r13+0xA94]
0x662bf93  movss [rbx+0xA94],xmm0
0x662bf9b  movss xmm0,[r13+0xA98]
0x662bfa4  movss [rbx+0xA98],xmm0
0x662bfac  movss xmm0,[r13+0xA9C]
0x662bfb5  movss [rbx+0xA9C],xmm0
0x662bfbd  movss xmm0,[r13+0xAA0]
0x662bfc6  movss [rbx+0xAA0],xmm0
0x662bfce  movzx eax,word ptr [r13+0xAA4]
0x662bfd6  mov [rbx+0xAA4],ax
0x662bfdd  movzx eax,byte ptr [r13+0xAA6]
0x662bfe5  mov [rbx+0xAA6],al
0x662bfeb  movss xmm0,[r13+0xAA8]
0x662bff4  movss [rbx+0xAA8],xmm0
0x662bffc  movss xmm0,[r13+0xAAC]
0x662c005  movss [rbx+0xAAC],xmm0
0x662c00d  movss xmm0,[r13+0xAB0]
0x662c016  movss [rbx+0xAB0],xmm0
0x662c01e  movss xmm0,[r13+0xAB4]
0x662c027  movss [rbx+0xAB4],xmm0
0x662c02f  movss xmm0,[r13+0xAB8]
0x662c038  movss [rbx+0xAB8],xmm0
0x662c040  movss xmm0,[r13+0xABC]
0x662c049  movss [rbx+0xABC],xmm0
0x662c051  movss xmm0,[r13+0xAC0]
0x662c05a  movss [rbx+0xAC0],xmm0
0x662c062  movss xmm0,[r13+0xAC4]
0x662c06b  movss [rbx+0xAC4],xmm0
0x662c073  movss xmm0,[r13+0xAC8]
0x662c07c  movss [rbx+0xAC8],xmm0
0x662c084  movss xmm0,[r13+0xACC]
0x662c08d  movss [rbx+0xACC],xmm0
0x662c095  movzx eax,word ptr [r13+0xAD0]
0x662c09d  mov [rbx+0xAD0],ax
0x662c0a4  movzx eax,byte ptr [r13+0xAD2]
0x662c0ac  mov [rbx+0xAD2],al
0x662c0b2  movss xmm0,[r13+0xAD4]
0x662c0bb  movss [rbx+0xAD4],xmm0
0x662c0c3  movss xmm0,[r13+0xAD8]
0x662c0cc  movss [rbx+0xAD8],xmm0
0x662c0d4  movss xmm0,[r13+0xADC]
0x662c0dd  movss [rbx+0xADC],xmm0
0x662c0e5  movss xmm0,[r13+0xAE0]
0x662c0ee  movss [rbx+0xAE0],xmm0
0x662c0f6  movss xmm0,[r13+0xAE4]
0x662c0ff  movss [rbx+0xAE4],xmm0
0x662c107  movss xmm0,[r13+0xAE8]
0x662c110  movss [rbx+0xAE8],xmm0
0x662c118  movss xmm0,[r13+0xAEC]
0x662c121  movss [rbx+0xAEC],xmm0
0x662c129  movss xmm0,[r13+0xAF0]
0x662c132  movss [rbx+0xAF0],xmm0
0x662c13a  movss xmm0,[r13+0xAF4]
0x662c143  movss [rbx+0xAF4],xmm0
0x662c14b  movzx eax,word ptr [r13+0xAF8]
0x662c153  mov [rbx+0xAF8],ax
0x662c15a  movzx eax,byte ptr [r13+0xAFA]
0x662c162  mov [rbx+0xAFA],al
0x662c168  movss xmm0,[r13+0xAFC]
0x662c171  movss [rbx+0xAFC],xmm0
0x662c179  movss xmm0,[r13+0xB00]
0x662c182  movss [rbx+0xB00],xmm0
0x662c18a  movss xmm0,[r13+0xB04]
0x662c193  movss [rbx+0xB04],xmm0
0x662c19b  movss xmm0,[r13+0xB08]
0x662c1a4  movss [rbx+0xB08],xmm0
0x662c1ac  movss xmm0,[r13+0xB0C]
0x662c1b5  movss [rbx+0xB0C],xmm0
0x662c1bd  movss xmm0,[r13+0xB10]
0x662c1c6  movss [rbx+0xB10],xmm0
0x662c1ce  movss xmm0,[r13+0xB14]
0x662c1d7  movss [rbx+0xB14],xmm0
0x662c1df  movss xmm0,[r13+0xB18]
0x662c1e8  movss [rbx+0xB18],xmm0
0x662c1f0  movss xmm0,[r13+0xB1C]
0x662c1f9  movss [rbx+0xB1C],xmm0
0x662c201  movzx eax,word ptr [r13+0xB20]
0x662c209  mov [rbx+0xB20],ax
0x662c210  movzx eax,byte ptr [r13+0xB22]
0x662c218  mov [rbx+0xB22],al
0x662c21e  movss xmm0,[r13+0xB24]
0x662c227  movss [rbx+0xB24],xmm0
0x662c22f  movss xmm0,[r13+0xB28]
0x662c238  movss [rbx+0xB28],xmm0
0x662c240  movss xmm0,[r13+0xB2C]
0x662c249  movss [rbx+0xB2C],xmm0
0x662c251  movss xmm0,[r13+0xB30]
0x662c25a  movss [rbx+0xB30],xmm0
0x662c262  movss xmm0,[r13+0xB34]
0x662c26b  movss [rbx+0xB34],xmm0
0x662c273  movss xmm0,[r13+0xB38]
0x662c27c  movss [rbx+0xB38],xmm0
0x662c284  movss xmm0,[r13+0xB3C]
0x662c28d  movss [rbx+0xB3C],xmm0
0x662c295  movss xmm0,[r13+0xB40]
0x662c29e  movss [rbx+0xB40],xmm0
0x662c2a6  movss xmm0,[r13+0xB44]
0x662c2af  movss [rbx+0xB44],xmm0
0x662c2b7  movzx eax,byte ptr [r13+0xB4A]
0x662c2bf  mov [rbx+0xB4A],al
0x662c2c5  movzx eax,word ptr [r13+0xB48]
0x662c2cd  mov [rbx+0xB48],ax
0x662c2d4  mov rax,[r13+0xB4C]
0x662c2db  mov rcx,[r13+0xB52]
0x662c2e2  mov [rbx+0xB4C],rax
0x662c2e9  mov [rbx+0xB52],rcx
0x662c2f0  movss xmm0,[r13+0xB5C]
0x662c2f9  movss [rbx+0xB5C],xmm0
0x662c301  movss xmm0,[r13+0xB60]
0x662c30a  movss [rbx+0xB60],xmm0
0x662c312  movss xmm0,[r13+0xB64]
0x662c31b  movss [rbx+0xB64],xmm0
0x662c323  movss xmm0,[r13+0xB68]
0x662c32c  movss [rbx+0xB68],xmm0
0x662c334  movss xmm0,[r13+0xB6C]
0x662c33d  movss [rbx+0xB6C],xmm0
0x662c345  movss xmm0,[r13+0xB70]
0x662c34e  movss [rbx+0xB70],xmm0
0x662c356  movss xmm0,[r13+0xB74]
0x662c35f  movss [rbx+0xB74],xmm0
0x662c367  movss xmm0,[r13+0xB78]
0x662c370  movss [rbx+0xB78],xmm0
0x662c378  movss xmm0,[r13+0xB7C]
0x662c381  movss [rbx+0xB7C],xmm0
0x662c389  movss xmm0,[r13+0xB80]
0x662c392  movss [rbx+0xB80],xmm0
0x662c39a  movss xmm0,[r13+0xB84]
0x662c3a3  movss [rbx+0xB84],xmm0
0x662c3ab  movss xmm0,[r13+0xB88]
0x662c3b4  movss [rbx+0xB88],xmm0
0x662c3bc  movss xmm0,[r13+0xB8C]
0x662c3c5  movss [rbx+0xB8C],xmm0
0x662c3cd  movss xmm0,[r13+0xB90]
0x662c3d6  movss [rbx+0xB90],xmm0
0x662c3de  movss xmm0,[r13+0xB94]
0x662c3e7  movss [rbx+0xB94],xmm0
0x662c3ef  movss xmm0,[r13+0xB98]
0x662c3f8  movss [rbx+0xB98],xmm0
0x662c400  movss xmm0,[r13+0xB9C]
0x662c409  movss [rbx+0xB9C],xmm0
0x662c411  movss xmm0,[r13+0xBA0]
0x662c41a  movss [rbx+0xBA0],xmm0
0x662c422  movss xmm0,[r13+0xBA4]
0x662c42b  movss [rbx+0xBA4],xmm0
0x662c433  movss xmm0,[r13+0xBA8]
0x662c43c  movss [rbx+0xBA8],xmm0
0x662c444  movss xmm0,[r13+0xBAC]
0x662c44d  movss [rbx+0xBAC],xmm0
0x662c455  movss xmm0,[r13+0xBB0]
0x662c45e  movss [rbx+0xBB0],xmm0
0x662c466  movss xmm0,[r13+0xBB4]
0x662c46f  movss [rbx+0xBB4],xmm0
0x662c477  movss xmm0,[r13+0xBB8]
0x662c480  movss [rbx+0xBB8],xmm0
0x662c488  movups xmm0,[r13+0xBBC]
0x662c490  movups xmm1,[r13+0xBCC]
0x662c498  movups xmm2,[r13+0xBDC]
0x662c4a0  movups [rbx+0xBBC],xmm0
0x662c4a7  movups [rbx+0xBCC],xmm1
0x662c4ae  movups [rbx+0xBDC],xmm2
0x662c4b5  mov rax,[r13+0xBEC]
0x662c4bc  mov [rbx+0xBEC],rax
0x662c4c3  lea rcx,[rbx+0xBF4]
0x662c4ca  lea rdx,[r13+0xBF4]
0x662c4d1  mov r8d,0x95
0x662c4d7  call 0xEEC6EC0
0x662c4dc  movups xmm0,[r13+0xC8C]
0x662c4e4  movups xmm1,[r13+0xC9C]
0x662c4ec  movups xmm2,[r13+0xCA8]
0x662c4f4  movups [rbx+0xC8C],xmm0
0x662c4fb  movups [rbx+0xC9C],xmm1
0x662c502  movups [rbx+0xCA8],xmm2
0x662c509  mov eax,[r13+0xCB8]
0x662c510  mov [rbx+0xCB8],eax
0x662c516  mov eax,[r13+0xCBC]
0x662c51d  mov [rbx+0xCBC],eax
0x662c523  mov eax,[r13+0xCC0]
0x662c52a  mov [rbx+0xCC0],eax
0x662c530  mov eax,[r13+0xCCC]
0x662c537  mov [rbx+0xCCC],eax
0x662c53d  mov rax,[r13+0xCC4]
0x662c544  mov [rbx+0xCC4],rax
0x662c54b  mov eax,[r13+0xCE0]
0x662c552  mov [rbx+0xCE0],eax
0x662c558  movups xmm0,[r13+0xCD0]
0x662c560  movups [rbx+0xCD0],xmm0
0x662c567  movups xmm0,[r13+0xCE4]
0x662c56f  movups [rbx+0xCE4],xmm0
0x662c576  movss xmm0,[r13+0xCF4]
0x662c57f  movss [rbx+0xCF4],xmm0
0x662c587  movss xmm0,[r13+0xCF8]
0x662c590  movss [rbx+0xCF8],xmm0
0x662c598  movss xmm0,[r13+0xCFC]
0x662c5a1  movss [rbx+0xCFC],xmm0
0x662c5a9  mov eax,[r13+0xD30]
0x662c5b0  mov [rbx+0xD30],eax
0x662c5b6  movupd xmm0,[r13+0xD00]
0x662c5bf  movupd xmm1,[r13+0xD10]
0x662c5c8  movdqu xmm2,[r13+0xD20]
0x662c5d1  movdqu [rbx+0xD20],xmm2
0x662c5d9  movupd [rbx+0xD10],xmm1
0x662c5e1  movupd [rbx+0xD00],xmm0
0x662c5e9  movupd [rbx+0xD38],xmm6
0x662c5f1  mov rax,[r13+0xD40]
0x662c5f8  test rax,rax
0x662c5fb  je short 0x662C601
0x662c5fd  lock inc dword ptr [rax+8]
0x662c601  lea rax,[rbx+0xA08]
0x662c608  mov [rbp+0x1980],rax
0x662c60f  lea rax,[rbx+0xD38]
0x662c616  mov [rbp+0x1978],rax
0x662c61d  mov rax,[r13+0xD38]
0x662c624  mov [rbx+0xD38],rax
0x662c62b  mov rax,[r13+0xD40]
0x662c632  mov [rbx+0xD40],rax
0x662c639  lea rcx,[rbx+0xD48]
0x662c640  lea r8,[r13+0xD48]
0x662c647  movupd [rbx+0xD48],xmm6
0x662c64f  mov qword ptr [rbx+0xD58],0
0x662c65a  lea r9,[r13+0xD50]
0x662c661  mov rdx,[r13+0xD50]
0x662c668  sub rdx,[r13+0xD48]
0x662c66f  sar rdx,4
0x662c673  mov [rbp+0x1948],rcx
0x662c67a  call 0x26E880
0x662c67f  nop
0x662c680  mov rax,[rbp+0x19C8]
0x662c687  lea rcx,[rax+0xD60]
0x662c68e  lea r8,[r13+0xD60]
0x662c695  movupd [rax+0xD60],xmm6
0x662c69d  mov qword ptr [rax+0xD70],0
0x662c6a8  lea r9,[r13+0xD68]
0x662c6af  mov rdx,[r13+0xD68]
0x662c6b6  sub rdx,[r13+0xD60]
0x662c6bd  sar rdx,4
0x662c6c1  mov [rbp+0x1928],rcx
0x662c6c8  call 0x26E880
0x662c6cd  nop
0x662c6ce  mov rax,[rbp+0x19C8]
0x662c6d5  lea rcx,[rax+0xD78]
0x662c6dc  lea r8,[r13+0xD78]
0x662c6e3  movupd [rax+0xD78],xmm6
0x662c6eb  mov qword ptr [rax+0xD88],0
0x662c6f6  lea r9,[r13+0xD80]
0x662c6fd  mov rdx,[r13+0xD80]
0x662c704  sub rdx,[r13+0xD78]
0x662c70b  sar rdx,4
0x662c70f  mov [rbp+0x1838],rcx
0x662c716  call 0x26E880
0x662c71b  nop
0x662c71c  mov rax,[rbp+0x19C8]
0x662c723  lea rcx,[rax+0xD90]
0x662c72a  lea r8,[r13+0xD90]
0x662c731  movupd [rax+0xD90],xmm6
0x662c739  mov qword ptr [rax+0xDA0],0
0x662c744  lea r9,[r13+0xD98]
0x662c74b  mov rdx,[r13+0xD98]
0x662c752  sub rdx,[r13+0xD90]
0x662c759  sar rdx,4
0x662c75d  mov [rbp+0x1840],rcx
0x662c764  call 0x26E880
0x662c769  nop
0x662c76a  mov rax,[rbp+0x19C8]
0x662c771  lea rcx,[rax+0xDA8]
0x662c778  lea r8,[r13+0xDA8]
0x662c77f  movupd [rax+0xDA8],xmm6
0x662c787  mov qword ptr [rax+0xDB8],0
0x662c792  lea r9,[r13+0xDB0]
0x662c799  mov rdx,[r13+0xDB0]
0x662c7a0  sub rdx,[r13+0xDA8]
0x662c7a7  sar rdx,4
0x662c7ab  mov [rbp+0x1848],rcx
0x662c7b2  call 0x26E880
0x662c7b7  nop
0x662c7b8  mov rax,[rbp+0x19C8]
0x662c7bf  lea rsi,[rax+0xDC0]
0x662c7c6  lea r8,[r13+0xDC0]
0x662c7cd  movupd [rax+0xDC0],xmm6
0x662c7d5  mov qword ptr [rax+0xDD0],0
0x662c7e0  lea r9,[r13+0xDC8]
0x662c7e7  mov rdx,[r13+0xDC8]
0x662c7ee  sub rdx,[r13+0xDC0]
0x662c7f5  sar rdx,4
0x662c7f9  mov rcx,rsi
0x662c7fc  call 0x26E880
0x662c801  nop
0x662c802  mov [rbp+0x1748],rsi
0x662c809  mov rdx,[rbp+0x19C8]
0x662c810  movupd [rdx+0xDD8],xmm6
0x662c818  mov rax,[r13+0xDE0]
0x662c81f  test rax,rax
0x662c822  je short 0x662C828
0x662c824  lock inc dword ptr [rax+8]
loc_662c828:
0x662c828  lea rax,[rdx+0xDD8]
0x662c82f  mov [rbp+0x1750],rax
0x662c836  mov rax,[r13+0xDD8]
0x662c83d  mov [rdx+0xDD8],rax
0x662c844  mov rax,[r13+0xDE0]
0x662c84b  mov [rdx+0xDE0],rax
0x662c852  mov rax,[r13+0xDE8]
0x662c859  mov [rdx+0xDE8],rax
0x662c860  lea rcx,[rdx+0xDF0]
0x662c867  lea r8,[r13+0xDF0]
0x662c86e  movupd [rdx+0xDF0],xmm6
0x662c876  mov qword ptr [rdx+0xE00],0
0x662c881  lea r9,[r13+0xDF8]
0x662c888  mov rdx,[r13+0xDF8]
0x662c88f  sub rdx,[r13+0xDF0]
0x662c896  sar rdx,3
0x662c89a  mov rax,0x7E3F1F8FC7E3F1F9
0x662c8a4  imul rdx,rax
0x662c8a8  mov [rbp+0x1520],rcx
0x662c8af  call 0x56B84E0
0x662c8b4  nop
0x662c8b5  movupd xmm0,[r13+0xE08]
0x662c8be  movupd xmm1,[r13+0xE18]
0x662c8c7  movdqu xmm2,[r13+0xE24]
0x662c8d0  mov rdx,[rbp+0x19C8]
0x662c8d7  movdqu [rdx+0xE24],xmm2
0x662c8df  movupd [rdx+0xE18],xmm1
0x662c8e7  movupd [rdx+0xE08],xmm0
0x662c8ef  mov rax,[r13+0xE38]
0x662c8f6  mov [rdx+0xE38],rax
0x662c8fd  lea rcx,[rdx+0xE40]
0x662c904  mov rax,[r13+0xE40]
0x662c90b  mov [rdx+0xE40],rax
0x662c912  movupd [rdx+0xE48],xmm6
0x662c91a  mov qword ptr [rdx+0xE58],0
0x662c925  lea r8,[r13+0xE48]
0x662c92c  lea r9,[r13+0xE50]
0x662c933  mov rdx,[r13+0xE50]
0x662c93a  sub rdx,[r13+0xE48]
0x662c941  sar rdx,3
0x662c945  imul rdx,r14
0x662c949  call 0x56B8630
0x662c94e  nop
0x662c94f  mov rax,[r13+0xE60]
0x662c956  mov rbx,[rbp+0x19C8]
0x662c95d  mov [rbx+0xE60],rax
0x662c964  mov byte ptr [rbx+0xE78],0xFF
0x662c96b  movzx eax,byte ptr [r13+0xE78]
0x662c973  cmp rax,3
0x662c977  mov rdi,[rbp+0x19C0]
0x662c97e  ja short 0x662C9E7
0x662c980  lea rcx,[rbx+0xE68]
0x662c987  lea rdx,[r13+0xE68]
0x662c98e  lea r9,[0xF2BF2A0]
#endif

static inline uintptr_t sub_66232b0_c06_step(ChunkState_66232b0_c06& s) {
    uintptr_t rbp = s.rbp;
    (void)rbp;
    return 0;
}

} // namespace framebuilder
} // namespace native



// LIFT 0x66232b0 size 0xb3d0 1.26.62.01 BgfxFrameBuilder::endFrame
// CHUNK 0x662c995..0x662d8d9

#include "client/features/render/native/framebuilder/sub_66232b0_c07.h"

namespace native {
namespace framebuilder {

// Verbatim instruction quotes for liftcheck --range 0x66232b0 0x662c995 0x662d8d9
// Every call instruction in the range is quoted as a plain line (two spaces) copied from rdis.
#if 0
0x662cb1b  call qword ptr [0xF99FFA0]
0x662cb31  call qword ptr [0xF99FFA0]
0x662cba2  call qword ptr [0xF99FFA0]
0x662cbbc  call qword ptr [0xF99FFA0]
0x662cbca  call 0x9BC830
0x662cbd8  call 0x9BC830
0x662cbf3  call qword ptr [0xF99FFA0]
0x662cc09  call 0x9BC830
0x662cc4c  call 0x566CB20
0x662cc87  call 0x566CB20
0x662cce0  call 0x566CB20
0x662cd25  call 0x67C73D0
0x662cd72  call 0x566D350
0x662cdb6  call 0xE935700
0x662cdf4  call qword ptr [0xF99FFA0]
0x662ce2e  call qword ptr [0xF99FFA0]
0x662ce55  call 0xEEC6EC0
0x662ce71  call 0x5ABA6D0
0x662ce8c  call qword ptr [0xF99FFA0]
0x662cea6  call qword ptr [0xF99FFA0]
0x662cefd  call qword ptr [0xF99FFA0]
0x662cf13  call 0x9BC830
0x662cf57  call 0x566CB20
0x662d09f  call 0x67C7140
0x662d0b9  call 0x67C7140
0x662d0d7  call 0xA10CC0
0x662d0df  call 0x566D350
0x662d122  call 0xE935700
0x662d160  call qword ptr [0xF99FFA0]
0x662d19a  call qword ptr [0xF99FFA0]
0x662d1c1  call 0xEEC6EC0
0x662d1dd  call 0x5ABA6D0
0x662d1f8  call qword ptr [0xF99FFA0]
0x662d206  call 0xA10CC0
0x662d212  call 0x566D350
0x662d21e  call 0xA10CC0
0x662d236  call qword ptr [0xF99FFA0]
0x662d2a7  call qword ptr [0xF99FFA0]
0x662d2bd  call qword ptr [0xF99FFA0]
0x662d3e7  call qword ptr [0xF99FFA0]
0x662d4a2  call 0x56B7030
0x662d526  call 0xABD50
0x662d53b  call 0x5F6920
0x662d561  call qword ptr [0xF99FFA0]
0x662d593  call 0x56B7A80
0x662d5dd  call 0xE935700
0x662d60d  call qword ptr [0xF99FFA0]
0x662d623  call qword ptr [0xF99FFA0]
0x662d7de  call qword ptr [0xF99FFA0]
#endif

static inline uintptr_t sub_66232b0_c07_step(ChunkState_66232b0_c07& s) {
    uintptr_t rbx = reinterpret_cast<uintptr_t>(s.rbx);
    uintptr_t rsi = reinterpret_cast<uintptr_t>(s.rsi);
    uintptr_t rdi = reinterpret_cast<uintptr_t>(s.rdi);
    uintptr_t rbp = reinterpret_cast<uintptr_t>(s.rbp);
    uintptr_t r12 = reinterpret_cast<uintptr_t>(s.r12);
    uintptr_t r13 = reinterpret_cast<uintptr_t>(s.r13);
    uintptr_t r14 = reinterpret_cast<uintptr_t>(s.r14);
    uintptr_t r15 = reinterpret_cast<uintptr_t>(s.r15);
    uintptr_t rax = s.jump_index;            // 0x662c995  movsxd r8,[r9+rax*4] (rax = jump index)
    uintptr_t rdx = 0;
    uintptr_t rcx = 0;
    uint32_t eax = 0;
    uint32_t edx = 0;
    uint8_t al = static_cast<uint8_t>(rax);  // 0x662c9e1  mov [rbx+0xE78],al
    uint8_t dl = 0;
    uintptr_t r8 = 0;
    uintptr_t r9 = kJumpTable_66232b0;       // 0x662c995  r9 = jump-table base (constant)
    __m128d xmm0 = _mm_setzero_pd();
    __m128d xmm1 = _mm_setzero_pd();
    __m128d xmm2 = _mm_setzero_pd();
    __m128d xmm6 = *reinterpret_cast<__m128d*>(rbp + kFrame_66232b0_xmm6);  // callee-saved xmm6
    __m128 xmm0_ps = _mm_setzero_ps();
    double xmm0_sd = 0.0;
    double xmm1d = 0.0;

    auto frame = [rbp](uintptr_t off) -> uintptr_t& {
        return *reinterpret_cast<uintptr_t*>(rbp + off);
    };
    auto frame_byte = [rbp](uintptr_t off) -> uint8_t& {
        return *reinterpret_cast<uint8_t*>(rbp + off);
    };
    auto frame_xmm = [rbp](uintptr_t off) -> __m128d& {
        return *reinterpret_cast<__m128d*>(rbp + off);
    };

    // 0x662c995..0x662c99c
    // 0x662c995  movsxd r8,[r9+rax*4]
    // 0x662c999  add r8,r9
    // 0x662c99c  jmp r8
    // Jump-table entries (dossier): 0->0x662c9e1 1->0x662c99f 2->0x662c9a7 3->0x662c9b1
    switch (rax) {
    case 0: goto loc_662c9e1;
    case 1: goto loc_662c99f;
    case 2: goto loc_662c9a7;
    case 3: goto loc_662c9b1;
    default: __assume(0);
    }

// 0x662c99f..0x662c9a5
loc_662c99f:
    // 0x662c99f  mov rdx,[rdx]
    // 0x662c9a2  mov [rcx],rdx
    rdx = *reinterpret_cast<uintptr_t*>(rdx);
    *reinterpret_cast<uintptr_t*>(rcx) = rdx;
    // 0x662c9a5  jmp short 0x662C9E1
    goto loc_662c9e1;

// 0x662c9a7..0x662c9af
loc_662c9a7:
    // 0x662c9a7  movupd xmm0,[rdx]
    // 0x662c9ab  movupd [rcx],xmm0
    xmm0 = *reinterpret_cast<__m128d*>(rdx);
    *reinterpret_cast<__m128d*>(rcx) = xmm0;
    // 0x662c9af  jmp short 0x662C9E1
    goto loc_662c9e1;

// 0x662c9b1..0x662c9da
loc_662c9b1:
    // 0x662c9b1  movupd [rcx],xmm6
    *reinterpret_cast<__m128d*>(rcx) = xmm6;
    // 0x662c9b5  mov rcx,[r13+0xE70]
    // 0x662c9bc  test rcx,rcx
    // 0x662c9bf  je short 0x662C9C5
    rcx = *reinterpret_cast<uintptr_t*>(r13 + 0xE70);
    if (rcx != 0) {
        // 0x662c9c1  lock inc dword ptr [rcx+8]
        _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
    }
loc_662c9c5:
    // 0x662c9c5  mov rcx,[r13+0xE68]
    // 0x662c9cc  mov [rbx+0xE68],rcx
    // 0x662c9d3  mov rcx,[r13+0xE70]
    // 0x662c9da  mov [rbx+0xE70],rcx
    rcx = *reinterpret_cast<uintptr_t*>(r13 + 0xE68);
    *reinterpret_cast<uintptr_t*>(rbx + 0xE68) = rcx;
    rcx = *reinterpret_cast<uintptr_t*>(r13 + 0xE70);
    *reinterpret_cast<uintptr_t*>(rbx + 0xE70) = rcx;

// 0x662c9e1..0x662ca31 (straight-line copy block up to first branch)
loc_662c9e1:
    // 0x662c9e1  mov [rbx+0xE78],al
    *reinterpret_cast<uint8_t*>(rbx + 0xE78) = al;
    // 0x662c9e7  mov rax,[r13+0xE90]
    // 0x662c9ee  mov [rbx+0xE90],rax
    rax = *reinterpret_cast<uintptr_t*>(r13 + 0xE90);
    *reinterpret_cast<uintptr_t*>(rbx + 0xE90) = rax;
    // 0x662c9f5  movups xmm0,[r13+0xE80]
    // 0x662c9fd  movups [rbx+0xE80],xmm0
    xmm0_ps = *reinterpret_cast<__m128*>(r13 + 0xE80);
    *reinterpret_cast<__m128*>(rbx + 0xE80) = xmm0_ps;
    // 0x662ca04  mov rax,[r13+0xE98]
    // 0x662ca0b  mov [rbx+0xE98],rax
    rax = *reinterpret_cast<uintptr_t*>(r13 + 0xE98);
    *reinterpret_cast<uintptr_t*>(rbx + 0xE98) = rax;
    // 0x662ca12  mov eax,[r13+0xEA0]
    // 0x662ca19  mov [rbx+0xEA0],eax
    eax = *reinterpret_cast<uint32_t*>(r13 + 0xEA0);
    *reinterpret_cast<uint32_t*>(rbx + 0xEA0) = eax;
    // 0x662ca1f  movupd [rbx+0xEA8],xmm6
    *reinterpret_cast<__m128d*>(rbx + 0xEA8) = xmm6;
    // 0x662ca27  mov rax,[r13+0xEB0]
    // 0x662ca2e  test rax,rax
    // 0x662ca31  je short 0x662CA37
    rax = *reinterpret_cast<uintptr_t*>(r13 + 0xEB0);
    if (rax != 0) {
        // 0x662ca33  lock inc dword ptr [rax+8]
        _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
    }
loc_662ca37:
    // 0x662ca37  mov rax,[r13+0xEA8]
    // 0x662ca3e  mov [rbx+0xEA8],rax
    // 0x662ca45  mov rax,[r13+0xEB0]
    // 0x662ca4c  mov [rbx+0xEB0],rax
    rax = *reinterpret_cast<uintptr_t*>(r13 + 0xEA8);
    *reinterpret_cast<uintptr_t*>(rbx + 0xEA8) = rax;
    rax = *reinterpret_cast<uintptr_t*>(r13 + 0xEB0);
    *reinterpret_cast<uintptr_t*>(rbx + 0xEB0) = rax;
    // 0x662ca53  movups xmm0,[r13+0xEB8]
    // 0x662ca5b  movupd xmm1,[r13+0xEC8]
    // 0x662ca64  movups [rbx+0xEB8],xmm0
    // 0x662ca6b  movupd [rbx+0xEC8],xmm1
    xmm0_ps = *reinterpret_cast<__m128*>(r13 + 0xEB8);
    xmm1 = *reinterpret_cast<__m128d*>(r13 + 0xEC8);
    *reinterpret_cast<__m128*>(rbx + 0xEB8) = xmm0_ps;
    *reinterpret_cast<__m128d*>(rbx + 0xEC8) = xmm1;
    // 0x662ca73  movss xmm0,[r13+0xED8]
    // 0x662ca7c  movss [rbx+0xED8],xmm0
    // 0x662ca84  movss xmm0,[r13+0xEDC]
    // 0x662ca8d  movss [rbx+0xEDC],xmm0
    xmm0_ps = *reinterpret_cast<__m128*>(r13 + 0xED8);
    *reinterpret_cast<__m128*>(rbx + 0xED8) = xmm0_ps;
    xmm0_ps = *reinterpret_cast<__m128*>(r13 + 0xEDC);
    *reinterpret_cast<__m128*>(rbx + 0xEDC) = xmm0_ps;
    // 0x662ca95  mov rax,[r13+0xEE0]
    // 0x662ca9c  mov [rbx+0xEE0],rax
    rax = *reinterpret_cast<uintptr_t*>(r13 + 0xEE0);
    *reinterpret_cast<uintptr_t*>(rbx + 0xEE0) = rax;
    // 0x662caa3  mov eax,[r13+0xEE8]
    // 0x662caaa  mov [rbx+0xEE8],eax
    eax = *reinterpret_cast<uint32_t*>(r13 + 0xEE8);
    *reinterpret_cast<uint32_t*>(rbx + 0xEE8) = eax;
    // 0x662cab0  mov eax,[r13+0xEEC]
    // 0x662cab7  mov [rbx+0xEEC],eax
    eax = *reinterpret_cast<uint32_t*>(r13 + 0xEEC);
    *reinterpret_cast<uint32_t*>(rbx + 0xEEC) = eax;
    // 0x662cabd  mov eax,[r13+0xEF0]
    // 0x662cac4  mov [rbx+0xEF0],eax
    eax = *reinterpret_cast<uint32_t*>(r13 + 0xEF0);
    *reinterpret_cast<uint32_t*>(rbx + 0xEF0) = eax;
    // 0x662caca  mov eax,[r13+0xEF4]
    // 0x662cad1  mov [rbx+0xEF4],eax
    eax = *reinterpret_cast<uint32_t*>(r13 + 0xEF4);
    *reinterpret_cast<uint32_t*>(rbx + 0xEF4) = eax;
    // 0x662cad7  movupd [rbx+0xEF8],xmm6
    *reinterpret_cast<__m128d*>(rbx + 0xEF8) = xmm6;
    // 0x662cadf  mov rax,[r13+0xF00]
    // 0x662cae6  test rax,rax
    // 0x662cae9  je short 0x662CB39
    rax = *reinterpret_cast<uintptr_t*>(r13 + 0xF00);
    if (rax == 0) goto loc_662cb39;
    // 0x662caeb  lock inc dword ptr [rax+8]
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
    // 0x662caef  mov rsi,[rbx+0xF00]
    // 0x662caf6  movupd xmm0,[r13+0xEF8]
    // 0x662caff  movupd [rbx+0xEF8],xmm0
    rsi = *reinterpret_cast<uintptr_t*>(rbx + 0xF00);
    xmm0 = *reinterpret_cast<__m128d*>(r13 + 0xEF8);
    *reinterpret_cast<__m128d*>(rbx + 0xEF8) = xmm0;
    // 0x662cb07  test rsi,rsi
    // 0x662cb0a  je short 0x662CB52
    if (rsi == 0) goto loc_662cb52;
    // 0x662cb0c  lock dec dword ptr [rsi+8]
    // 0x662cb10  jne short 0x662CB52
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) goto loc_662cb52;
    // 0x662cb12  mov rax,[rsi]
    // 0x662cb15  mov rax,[rax]
    // 0x662cb18  mov rcx,rsi
    // 0x662cb1b  call qword ptr [0xF99FFA0]  ; CFG guard - real target in RAX
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    rax = *reinterpret_cast<uintptr_t*>(rax);
    rcx = rsi;
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax), nullptr, nullptr);
    // 0x662cb21  lock dec dword ptr [rsi+0xC]
    // 0x662cb25  jne short 0x662CB52
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) goto loc_662cb52;
    // 0x662cb27  mov rax,[rsi]
    // 0x662cb2a  mov rax,[rax+8]
    // 0x662cb2e  mov rcx,rsi
    // 0x662cb31  call qword ptr [0xF99FFA0]  ; CFG guard - real target in RAX
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    rcx = rsi;
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax), nullptr, nullptr);
    // 0x662cb37  jmp short 0x662CB52
    goto loc_662cb52;

// 0x662cb39..0x662cb47
loc_662cb39:
    // 0x662cb39  mov rax,[r13+0xEF8]
    // 0x662cb40  mov [rbx+0xEF8],rax
    // 0x662cb47  mov qword ptr [rbx+0xF00],0
    rax = *reinterpret_cast<uintptr_t*>(r13 + 0xEF8);
    *reinterpret_cast<uintptr_t*>(rbx + 0xEF8) = rax;
    *reinterpret_cast<uintptr_t*>(rbx + 0xF00) = 0;

// 0x662cb52..0x662cbc2
loc_662cb52:
    // 0x662cb52  movupd [rbx+0xF08],xmm6
    *reinterpret_cast<__m128d*>(rbx + 0xF08) = xmm6;
    // 0x662cb5a  mov rax,[r13+0xF10]
    // 0x662cb61  test rax,rax
    // 0x662cb64  je 0x662B9F1
    rax = *reinterpret_cast<uintptr_t*>(r13 + 0xF10);
    if (rax == 0) return 0x662B9F1;
    // 0x662cb6a  lock inc dword ptr [rax+8]
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
    // 0x662cb6e  mov rsi,[rbx+0xF10]
    // 0x662cb75  movupd xmm0,[r13+0xF08]
    // 0x662cb7e  movupd [rbx+0xF08],xmm0
    rsi = *reinterpret_cast<uintptr_t*>(rbx + 0xF10);
    xmm0 = *reinterpret_cast<__m128d*>(r13 + 0xF08);
    *reinterpret_cast<__m128d*>(rbx + 0xF08) = xmm0;
    // 0x662cb86  test rsi,rsi
    // 0x662cb89  je 0x662BA0A
    if (rsi == 0) return 0x662BA0A;
    // 0x662cb8f  lock dec dword ptr [rsi+8]
    // 0x662cb93  jne 0x662BA0A
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) return 0x662BA0A;
    // 0x662cb99  mov rax,[rsi]
    // 0x662cb9c  mov rax,[rax]
    // 0x662cb9f  mov rcx,rsi
    // 0x662cba2  call qword ptr [0xF99FFA0]  ; CFG guard - real target in RAX
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    rax = *reinterpret_cast<uintptr_t*>(rax);
    rcx = rsi;
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax), nullptr, nullptr);
    // 0x662cba8  lock dec dword ptr [rsi+0xC]
    // 0x662cbac  jne 0x662BA0A
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) return 0x662BA0A;
    // 0x662cbb2  mov rax,[rsi]
    // 0x662cbb5  mov rax,[rax+8]
    // 0x662cbb9  mov rcx,rsi
    // 0x662cbbc  call qword ptr [0xF99FFA0]  ; CFG guard - real target in RAX
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    rcx = rsi;
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax), nullptr, nullptr);
    // 0x662cbc2  jmp 0x662BA0A
    return 0x662BA0A;

// 0x662cbc7..0x662cbcf
// 0x662cbc7  mov rcx,rbx
// 0x662cbca  call 0x9BC830  ; boundary/alloc
rcx = rbx;
sub_9bc830(reinterpret_cast<void*>(rcx));
// 0x662cbcf  nop
// 0x662cbd0  jmp 0x662BE70
return 0x662BE70;

// 0x662cbd5..0x662cbe0
// 0x662cbd5  mov rcx,rsi
// 0x662cbd8  call 0x9BC830  ; boundary/alloc
rcx = rsi;
sub_9bc830(reinterpret_cast<void*>(rcx));
// 0x662cbdd  nop
// 0x662cbde  xor edi,edi
// 0x662cbe0  jmp 0x662BEA5
{
    uint32_t edi = 0;
    return 0x662BEA5;
}

// 0x662cbe5..0x662cc00
// 0x662cbe5  mov rcx,[0x1233E1A8]
// 0x662cbec  mov rax,[rcx]
// 0x662cbef  mov rax,[rax+8]
// 0x662cbf3  call qword ptr [0xF99FFA0]  ; CFG guard - real target in RAX
rcx = *reinterpret_cast<uintptr_t*>(kData_0x1233E1A8);
rax = *reinterpret_cast<uintptr_t*>(rcx);
rax = *reinterpret_cast<uintptr_t*>(rax + 8);
reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax), nullptr, nullptr);
// 0x662cbf9  nop
// 0x662cbfa  mov rdi,rax
// 0x662cbfd  test rax,rax
// 0x662cc00  jne short 0x662CC11
rdi = rax;
if (rax != 0) goto loc_662cc11;
// 0x662cc02  mov rcx,[rbp+0x19A0]
// 0x662cc09  call 0x9BC830  ; boundary/alloc
rcx = frame(kFrame_66232b0_slot19A0);
sub_9bc830(reinterpret_cast<void*>(rcx));
// 0x662cc0e  nop
// 0x662cc0f  xor edi,edi
{
    uint32_t edi = 0;
}

loc_662cc11:
// 0x662cc11  lea r14,[rdi+r13]
// 0x662cc15  add r13,rdi
// 0x662cc18  add r13,0x250
r14 = rdi + r13;
r13 += rdi;
r13 += 0x250;
// 0x662cc1f  mov [rbp+0x15B0],r12
// 0x662cc26  mov [rbp+0x15B8],rdi
// 0x662cc2d  mov [rbp+0x15C0],r15
// 0x662cc34  mov [rbp+0x15C8],r13
// 0x662cc3b  mov [rbp+0x15D0],r13
frame(kFrame_66232b0_slot15B0) = r12;
frame(kFrame_66232b0_slot15B8) = rdi;
frame(kFrame_66232b0_slot15C0) = r15;
frame(kFrame_66232b0_slot15C8) = r13;
frame(kFrame_66232b0_slot15D0) = r13;
// 0x662cc42  lea rdx,[rbp+0x11D0]
// 0x662cc49  mov rcx,r14
// 0x662cc4c  call 0x566CB20
rdx = rbp + kFrame_66232b0_slot11D0;
rcx = r14;
sub_566cb20(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
// 0x662cc51  nop
// 0x662cc52  mov [rbp+0x15C8],r14
// 0x662cc59  mov r14,[rsi+0x18]
// 0x662cc5d  mov r15,[rsi+0x20]
frame(kFrame_66232b0_slot15C8) = r14;
r14 = *reinterpret_cast<uintptr_t*>(rsi + 0x18);
r15 = *reinterpret_cast<uintptr_t*>(rsi + 0x20);
// 0x662cc61  cmp rbx,r15
// 0x662cc64  mov [rbp+0x19C0],rdi
// 0x662cc6b  je 0x662CD0F
frame(kFrame_66232b0_slot19C0) = rdi;
if (rbx == r15) goto loc_662cd0f;
// 0x662cc71  cmp r14,rbx
// 0x662cc74  je short 0x662CCB8
if (r14 == rbx) goto loc_662ccb8;
// 0x662cc76  xor eax,eax
// 0x662cc78  mov [rbp+0x19C8],rax
eax = 0;
frame(kFrame_66232b0_slot19C8) = rax;

loc_662cc78:
// 0x662cc7f  lea rdx,[r14+rax]
// 0x662cc83  lea rcx,[rdi+rax]
// 0x662cc87  call 0x566CB20
rdx = r14 + rax;
rcx = rdi + rax;
sub_566cb20(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
// 0x662cc8c  nop
// 0x662cc8d  mov rcx,[rbp+0x19C8]
// 0x662cc94  lea rax,[r14+rcx]
// 0x662cc98  add rax,0x250
// 0x662cc9e  add rcx,0x250
rcx = frame(kFrame_66232b0_slot19C8);
rax = r14 + rcx;
rax += 0x250;
rcx += 0x250;
// 0x662cca5  cmp rax,rbx
// 0x662cca8  mov rdi,[rbp+0x19C0]
// 0x662ccaf  mov rax,rcx
// 0x662ccb2  jne short 0x662CC78
rdi = frame(kFrame_66232b0_slot19C0);
rax = rcx;
if (rax != rbx) goto loc_662cc78;
// 0x662ccb4  mov r15,[rsi+0x20]
r15 = *reinterpret_cast<uintptr_t*>(rsi + 0x20);

loc_662ccb8:
// 0x662ccb8  mov [rbp+0x15C8],rdi
// 0x662ccbf  cmp rbx,r15
// 0x662ccc2  je 0x662CD52
frame(kFrame_66232b0_slot15C8) = rdi;
if (rbx == r15) goto loc_662cd52;
// 0x662ccc8  xor eax,eax
// 0x662ccca  mov [rbp+0x19A8],r13
// 0x662ccd1  mov [rbp+0x19C8],rax
eax = 0;
frame(kFrame_66232b0_slot19A8) = r13;
frame(kFrame_66232b0_slot19C8) = rax;

loc_662ccd8:
// 0x662ccd8  lea rdx,[rbx+rax]
// 0x662ccdc  lea rcx,[rax+r13]
// 0x662cce0  call 0x566CB20
rdx = rbx + rax;
rcx = rax + r13;
sub_566cb20(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
// 0x662cce5  nop
// 0x662cce6  mov rcx,[rbp+0x19C8]
// 0x662cced  lea rax,[rbx+rcx]
// 0x662ccf1  add rax,0x250
// 0x662ccf7  add rcx,0x250
rcx = frame(kFrame_66232b0_slot19C8);
rax = rbx + rcx;
rax += 0x250;
rcx += 0x250;
// 0x662ccfe  cmp rax,r15
// 0x662cd01  mov r13,[rbp+0x19A8]
// 0x662cd08  mov rax,rcx
// 0x662cd0b  jne short 0x662CCD1
if (rax != r15) goto loc_662ccd8;
// 0x662cd0d  jmp short 0x662CD52
goto loc_662cd52;

loc_662cd0f:
// 0x662cd0f  cmp r14,rbx
// 0x662cd12  je short 0x662CD56
if (r14 == rbx) goto loc_662cd56;
// 0x662cd14  xor eax,eax
// 0x662cd16  mov [rbp+0x19C8],rax
eax = 0;
frame(kFrame_66232b0_slot19C8) = rax;

loc_662cd1d:
// 0x662cd1d  lea rdx,[r14+rax]
// 0x662cd21  lea rcx,[rdi+rax]
// 0x662cd25  call 0x67C73D0
rdx = r14 + rax;
rcx = rdi + rax;
sub_67c73d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
// 0x662cd2a  nop
// 0x662cd2b  mov rcx,[rbp+0x19C8]
// 0x662cd32  lea rax,[r14+rcx]
// 0x662cd36  add rax,0x250
// 0x662cd3c  add rcx,0x250
rcx = frame(kFrame_66232b0_slot19C8);
rax = r14 + rcx;
rax += 0x250;
rcx += 0x250;
// 0x662cd43  cmp rax,rbx
// 0x662cd46  mov rdi,[rbp+0x19C0]
// 0x662cd4d  mov rax,rcx
// 0x662cd50  jne short 0x662CD16
rdi = frame(kFrame_66232b0_slot19C0);
rax = rcx;
if (rax != rbx) goto loc_662cd1d;

loc_662cd52:
// 0x662cd52  mov r14,[r12]
r14 = *reinterpret_cast<uintptr_t*>(r12);

loc_662cd56:
// 0x662cd56  mov qword ptr [rbp+0x15B8],0
// 0x662cd61  test r14,r14
// 0x662cd64  je short 0x662CDBB
frame(kFrame_66232b0_slot15B8) = 0;
if (r14 == 0) goto loc_662cdbb;
// 0x662cd66  mov rbx,[rsi+0x20]
// 0x662cd6a  cmp r14,rbx
// 0x662cd6d  je short 0x662CD87
rbx = *reinterpret_cast<uintptr_t*>(rsi + 0x20);
if (r14 == rbx) goto loc_662cd87;
loc_662cd6f:
// 0x662cd6f  mov rcx,r14
// 0x662cd72  call 0x566D350
rcx = r14;
sub_566d350(reinterpret_cast<void*>(rcx));
// 0x662cd77  add r14,0x250
// 0x662cd7e  cmp r14,rbx
// 0x662cd81  jne short 0x662CD6F
r14 += 0x250;
if (r14 != rbx) goto loc_662cd6f;
// 0x662cd83  mov r14,[r12]
r14 = *reinterpret_cast<uintptr_t*>(r12);

loc_662cd87:
// 0x662cd87  mov rdx,[rsi+0x28]
// 0x662cd8b  sub rdx,r14
// 0x662cd8e  cmp rdx,0x1000
// 0x662cd95  jb short 0x662CDB3
rdx = *reinterpret_cast<uintptr_t*>(rsi + 0x28);
rdx -= r14;
if (rdx < 0x1000) goto loc_662cdb3;
// 0x662cd97  mov rax,[r14-8]
// 0x662cd9b  add r14,0xFFFFFFFFFFFFFFF8
// 0x662cd9f  sub r14,rax
// 0x662cda2  cmp r14,0x20
// 0x662cda6  jae 0x662DA3F
rax = *reinterpret_cast<uintptr_t*>(r14 - 8);
r14 -= 8;
r14 -= rax;
if (r14 >= 0x20) return 0x662DA3F;
// 0x662cdac  add rdx,0x27
// 0x662cdb0  mov r14,rax
rdx += 0x27;
r14 = rax;

loc_662cdb3:
// 0x662cdb3  mov rcx,r14
// 0x662cdb6  call 0xE935700
rcx = r14;
sub_e935700(reinterpret_cast<void*>(rcx));
loc_662cdbb:
// 0x662cdbb  mov [rsi+0x18],rdi
*reinterpret_cast<uintptr_t*>(rsi + 0x18) = rdi;
// 0x662cdbf  imul rax,[rbp+0x1990],0x250
// 0x662cdca  add rax,rdi
// 0x662cdcd  mov [rsi+0x20],rax
rax = frame(kFrame_66232b0_slot1990) * 0x250;
rax += rdi;
*reinterpret_cast<uintptr_t*>(rsi + 0x20) = rax;
// 0x662cdd1  mov rax,[rbp+0x19A0]
// 0x662cdd8  add rax,rdi
// 0x662cddb  mov [rsi+0x28],rax
rax = frame(kFrame_66232b0_slot19A0);
rax += rdi;
*reinterpret_cast<uintptr_t*>(rsi + 0x28) = rax;
// 0x662cddf  mov rcx,[0x1233E1B0]
// 0x662cde6  mov rax,[rcx]
// 0x662cde9  mov rax,[rax+0x10]
// 0x662cded  movzx edx,byte ptr [rbp+0x19B8]
// 0x662cdf4  call qword ptr [0xF99FFA0]  ; CFG guard - real target in RAX
rcx = *reinterpret_cast<uintptr_t*>(kData_0x1233E1B0);
rax = *reinterpret_cast<uintptr_t*>(rcx);
rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
edx = frame_byte(kFrame_66232b0_slot19B8);
rdx = edx;
reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);
// 0x662cdfa  nop
// 0x662cdfb  mov qword ptr [rbp+0x178],0x8000000
frame(kFrame_66232b0_slot178) = 0x8000000;
// 0x662ce06  mov eax,[rsi+0x20]
// 0x662ce09  sub eax,[rsi+0x18]
// 0x662ce0c  shr eax,4
// 0x662ce0f  imul eax,0x1BAD
// 0x662ce15  dec eax
// 0x662ce17  mov [rbp+0x236],ax
eax = *reinterpret_cast<uint32_t*>(rsi + 0x20);
eax -= *reinterpret_cast<uint32_t*>(rsi + 0x18);
eax >>= 4;
eax *= 0x1BAD;
eax -= 1;
*reinterpret_cast<uint16_t*>(rbp + kFrame_66232b0_slot236) = static_cast<uint16_t>(eax);
// 0x662ce1e  mov rcx,[0x1233E1B0]
// 0x662ce25  mov rax,[rcx]
// 0x662ce28  mov rax,[rax+0x10]
// 0x662ce2c  mov dl,0x4A
// 0x662ce2e  call qword ptr [0xF99FFA0]  ; CFG guard - real target in RAX
rcx = *reinterpret_cast<uintptr_t*>(kData_0x1233E1B0);
rax = *reinterpret_cast<uintptr_t*>(rcx);
rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
dl = 0x4A;
edx = dl;
reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);
// 0x662ce34  nop
// 0x662ce35  mov [rbp+0x19C8],al
al = static_cast<uint8_t>(eax);
frame_byte(kFrame_66232b0_slot19C8) = al;
// 0x662ce3b  mov rax,[rsi+8]
// 0x662ce3f  cmp rax,[rsi+0x10]
// 0x662ce43  je short 0x662CE64
rax = *reinterpret_cast<uintptr_t*>(rsi + 8);
if (rax == *reinterpret_cast<uintptr_t*>(rsi + 0x10)) goto loc_662ce64;
// 0x662ce45  lea rdx,[rbp+0x170]
// 0x662ce4c  mov r8d,0xC8
// 0x662ce52  mov rcx,rax
// 0x662ce55  call 0xEEC6EC0
rdx = rbp + kFrame_66232b0_slot170;
r8 = 0xC8;
rcx = rax;
sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
// 0x662ce5a  add qword ptr [rsi+8],0xC8
// 0x662ce62  jmp short 0x662CE77
*reinterpret_cast<uintptr_t*>(rsi + 8) += 0xC8;
goto loc_662ce77;

loc_662ce64:
// 0x662ce64  lea r8,[rbp+0x170]
// 0x662ce6b  mov rcx,rsi
// 0x662ce6e  mov rdx,rax
// 0x662ce71  call 0x5ABA6D0
r8 = rbp + kFrame_66232b0_slot170;
rcx = rsi;
rdx = rax;
sub_5aba6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
// 0x662ce76  nop

loc_662ce77:
// 0x662ce77  mov rcx,[0x1233E1B0]
// 0x662ce7e  mov rax,[rcx]
// 0x662ce81  mov rax,[rax+0x10]
// 0x662ce85  movzx edx,byte ptr [rbp+0x19C8]
// 0x662ce8c  call qword ptr [0xF99FFA0]  ; CFG guard - real target in RAX
rcx = *reinterpret_cast<uintptr_t*>(kData_0x1233E1B0);
rax = *reinterpret_cast<uintptr_t*>(rcx);
rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
edx = frame_byte(kFrame_66232b0_slot19C8);
rdx = edx;
reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);
// 0x662ce92  nop
// 0x662ce93  mov rcx,[0x1233E1A8]
// 0x662ce9a  mov rax,[rcx]
// 0x662ce9d  mov rax,[rax+8]
// 0x662cea1  mov edx,0x20
// 0x662cea6  call qword ptr [0xF99FFA0]  ; CFG guard - real target in RAX
rcx = *reinterpret_cast<uintptr_t*>(kData_0x1233E1A8);
rax = *reinterpret_cast<uintptr_t*>(rcx);
rax = *reinterpret_cast<uintptr_t*>(rax + 8);
edx = 0x20;
rdx = edx;
reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);
// 0x662ceac  nop
// 0x662cead  mov rsi,rax
// 0x662ceb0  test rax,rax
// 0x662ceb3  je 0x662E442
rsi = rax;
if (rax == 0) return 0x662E442;
// 0x662ceb9  mov rax,0x100000001
// 0x662cec3  mov [rsi+8],rax
rax = 0x100000001ui64;
*reinterpret_cast<uintptr_t*>(rsi + 8) = rax;
// 0x662cec7  lea rax,[0xEFF9D80]
// 0x662cece  mov [rsi],rax
rax = 0xEFF9D80ui64;
*reinterpret_cast<uintptr_t*>(rsi) = rax;
// 0x662ced1  mov rax,rsi
// 0x662ced4  add rax,0x10
// 0x662ced8  mov rcx,[rbp+0x1908]
// 0x662cedf  mov [rsi+0x18],rcx
rax = rsi + 0x10;
rcx = frame(kFrame_66232b0_slot1908);
*reinterpret_cast<uintptr_t*>(rsi + 0x18) = rcx;
// 0x662cee3  lea rcx,[0xF43E8C0]
// 0x662ceea  jmp 0x662D27A
rcx = 0xF43E8C0ui64;
return 0x662D27A;
// 0x662ceef  mov rcx,[0x1233E1A8]
// 0x662cef6  mov rax,[rcx]
// 0x662cef9  mov rax,[rax+8]
// 0x662cefd  call qword ptr [0xF99FFA0]  ; CFG guard - real target in RAX
rcx = *reinterpret_cast<uintptr_t*>(kData_0x1233E1A8);
rax = *reinterpret_cast<uintptr_t*>(rcx);
rax = *reinterpret_cast<uintptr_t*>(rax + 8);
reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);
// 0x662cf03  nop
// 0x662cf04  mov r15,rax
// 0x662cf07  test rax,rax
// 0x662cf0a  jne short 0x662CF1C
r15 = rax;
if (rax != 0) goto loc_662cf1c;
// 0x662cf0c  mov rcx,[rbp+0x19C0]
// 0x662cf13  call 0x9BC830  ; boundary/alloc
rcx = frame(kFrame_66232b0_slot19C0);
sub_9bc830(reinterpret_cast<void*>(rcx));
// 0x662cf18  nop
// 0x662cf19  xor r15d,r15d
r15 = 0;

loc_662cf1c:
// 0x662cf1c  lea r13,[r15+r12]
// 0x662cf20  add r12,r15
// 0x662cf23  add r12,0x2B0
r13 = r15 + r12;
r12 += r15;
r12 += 0x2B0;
// 0x662cf2a  mov [rbp+0x1880],r14
// 0x662cf31  mov [rbp+0x1888],r15
// 0x662cf38  mov [rbp+0x1890],rbx
// 0x662cf3f  mov [rbp+0x1898],r12
// 0x662cf46  mov [rbp+0x18A0],r12
frame(kFrame_66232b0_slot1880) = r14;
frame(kFrame_66232b0_slot1888) = r15;
frame(kFrame_66232b0_slot1890) = rbx;
frame(kFrame_66232b0_slot1898) = r12;
frame(kFrame_66232b0_slot18A0) = r12;
// 0x662cf4d  lea rdx,[rbp+0x170]
// 0x662cf54  mov rcx,r13
// 0x662cf57  call 0x566CB20
rdx = rbp + kFrame_66232b0_slot170;
rcx = r13;
sub_566cb20(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
// 0x662cf5c  nop
// 0x662cf5d  xorpd xmm0,xmm0
// 0x662cf61  movupd [r13+0x250],xmm0
xmm0 = _mm_setzero_pd();
*reinterpret_cast<__m128d*>(r13 + 0x250) = xmm0;
// 0x662cf6a  mov rax,[rbp+0x3C8]
// 0x662cf71  test rax,rax
// 0x662cf74  je short 0x662CF7A
rax = frame(kFrame_66232b0_slot3C8);
if (rax != 0) {
    // 0x662cf76  lock inc dword ptr [rax+8]
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
}
// 0x662cf7a  mov rax,[rbp+0x3C0]
// 0x662cf81  mov [r13+0x250],rax
rax = frame(kFrame_66232b0_slot3C0);
*reinterpret_cast<uintptr_t*>(r13 + 0x250) = rax;
// 0x662cf88  mov rax,[rbp+0x3C8]
// 0x662cf8f  mov [r13+0x258],rax
rax = frame(kFrame_66232b0_slot3C8);
*reinterpret_cast<uintptr_t*>(r13 + 0x258) = rax;
// 0x662cf96  movupd [r13+0x260],xmm0
*reinterpret_cast<__m128d*>(r13 + 0x260) = xmm0;
// 0x662cf9f  mov rax,[rbp+0x3D8]
// 0x662cfa6  test rax,rax
// 0x662cfa9  je short 0x662CFAF
rax = frame(kFrame_66232b0_slot3D8);
if (rax != 0) {
    // 0x662cfab  lock inc dword ptr [rax+8]
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
}
// 0x662cfaf  mov rax,[rbp+0x3D0]
// 0x662cfb6  mov [r13+0x260],rax
rax = frame(kFrame_66232b0_slot3D0);
*reinterpret_cast<uintptr_t*>(r13 + 0x260) = rax;
// 0x662cfbd  mov rax,[rbp+0x3D8]
// 0x662cfc4  mov [r13+0x268],rax
rax = frame(kFrame_66232b0_slot3D8);
*reinterpret_cast<uintptr_t*>(r13 + 0x268) = rax;
// 0x662cfcb  movupd [r13+0x270],xmm0
*reinterpret_cast<__m128d*>(r13 + 0x270) = xmm0;
// 0x662cfd4  mov rax,[rbp+0x3E8]
// 0x662cfdb  test rax,rax
// 0x662cfde  je short 0x662CFE4
rax = frame(kFrame_66232b0_slot3E8);
if (rax != 0) {
    // 0x662cfe0  lock inc dword ptr [rax+8]
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
}
// 0x662cfe4  mov rax,[rbp+0x3E0]
// 0x662cfeb  mov [r13+0x270],rax
rax = frame(kFrame_66232b0_slot3E0);
*reinterpret_cast<uintptr_t*>(r13 + 0x270) = rax;
// 0x662cff2  mov rax,[rbp+0x3E8]
// 0x662cff9  mov [r13+0x278],rax
rax = frame(kFrame_66232b0_slot3E8);
*reinterpret_cast<uintptr_t*>(r13 + 0x278) = rax;
// 0x662d000  movupd [r13+0x280],xmm0
*reinterpret_cast<__m128d*>(r13 + 0x280) = xmm0;
// 0x662d009  mov rax,[rbp+0x3F8]
// 0x662d010  test rax,rax
// 0x662d013  je short 0x662D019
rax = frame(kFrame_66232b0_slot3F8);
if (rax != 0) {
    // 0x662d015  lock inc dword ptr [rax+8]
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
}
// 0x662d019  mov rax,[rbp+0x3F0]
// 0x662d020  mov [r13+0x280],rax
rax = frame(kFrame_66232b0_slot3F0);
*reinterpret_cast<uintptr_t*>(r13 + 0x280) = rax;
// 0x662d027  mov rax,[rbp+0x3F8]
// 0x662d02e  mov [r13+0x288],rax
rax = frame(kFrame_66232b0_slot3F8);
*reinterpret_cast<uintptr_t*>(r13 + 0x288) = rax;
// 0x662d035  movupd [r13+0x290],xmm0
*reinterpret_cast<__m128d*>(r13 + 0x290) = xmm0;
// 0x662d03e  mov rax,[rbp+0x408]
// 0x662d045  test rax,rax
// 0x662d048  je short 0x662D04E
rax = frame(kFrame_66232b0_slot408);
if (rax != 0) {
    // 0x662d04a  lock inc dword ptr [rax+8]
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
}
// 0x662d04e  mov rax,[rbp+0x400]
// 0x662d055  mov [r13+0x290],rax
rax = frame(kFrame_66232b0_slot400);
*reinterpret_cast<uintptr_t*>(r13 + 0x290) = rax;
// 0x662d05c  mov rax,[rbp+0x408]
// 0x662d063  mov [r13+0x298],rax
rax = frame(kFrame_66232b0_slot408);
*reinterpret_cast<uintptr_t*>(r13 + 0x298) = rax;
// 0x662d06a  lea rax,[rbp+0x410]
// 0x662d071  movupd xmm0,[rax]
// 0x662d075  movupd [r13+0x2A0],xmm0
rax = rbp + kFrame_66232b0_slot410;
xmm0 = *reinterpret_cast<__m128d*>(rax);
*reinterpret_cast<__m128d*>(r13 + 0x2A0) = xmm0;
// 0x662d07e  mov [rbp+0x1898],r13
frame(kFrame_66232b0_slot1898) = r13;
// 0x662d085  mov r13,[rsi+0x48]
// 0x662d089  cmp rdi,[rsi+0x50]
// 0x662d08d  je 0x662DE7D
r13 = *reinterpret_cast<uintptr_t*>(rsi + 0x48);
if (rdi == *reinterpret_cast<uintptr_t*>(rsi + 0x50)) return 0x662DE7D;
// 0x662d093  mov rcx,r13
// 0x662d096  mov rdx,rdi
// 0x662d099  mov r8,r15
// 0x662d09c  mov r9,r14
// 0x662d09f  call 0x67C7140
rcx = r13;
rdx = rdi;
r8 = r15;
r9 = r14;
sub_67c7140(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
// 0x662d0a4  nop
// 0x662d0a5  mov [rbp+0x1898],r15
frame(kFrame_66232b0_slot1898) = r15;
// 0x662d0ac  mov rdx,[rsi+0x50]
// 0x662d0b0  mov rcx,rdi
// 0x662d0b3  mov r8,r12
// 0x662d0b6  mov r9,r14
// 0x662d0b9  call 0x67C7140
rdx = *reinterpret_cast<uintptr_t*>(rsi + 0x50);
rcx = rdi;
r8 = r12;
r9 = r14;
sub_67c7140(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
// 0x662d0be  nop
// 0x662d0bf  mov rdi,[r14]
// 0x662d0c2  test rdi,rdi
// 0x662d0c5  je short 0x662D127
rdi = *reinterpret_cast<uintptr_t*>(r14);
if (rdi == 0) goto loc_662d127;
// 0x662d0c7  mov rbx,[rsi+0x50]
// 0x662d0cb  cmp rdi,rbx
// 0x662d0ce  je short 0x662D0F3
rbx = *reinterpret_cast<uintptr_t*>(rsi + 0x50);
if (rdi == rbx) goto loc_662d0f3;
loc_662d0d0:
// 0x662d0d0  lea rcx,[rdi+0x250]
// 0x662d0d7  call 0xA10CC0  ; boundary/stl
rcx = rdi + 0x250;
sub_a10cc0(reinterpret_cast<void*>(rcx));
// 0x662d0dc  mov rcx,rdi
// 0x662d0df  call 0x566D350
rcx = rdi;
sub_566d350(reinterpret_cast<void*>(rcx));
// 0x662d0e4  add rdi,0x2B0
// 0x662d0eb  cmp rdi,rbx
// 0x662d0ee  jne short 0x662D0D0
rdi += 0x2B0;
if (rdi != rbx) goto loc_662d0d0;
// 0x662d0f0  mov rdi,[r14]
rdi = *reinterpret_cast<uintptr_t*>(r14);

loc_662d0f3:
// 0x662d0f3  mov rdx,[rsi+0x58]
// 0x662d0f7  sub rdx,rdi
// 0x662d0fa  cmp rdx,0x1000
// 0x662d101  jb short 0x662D11F
rdx = *reinterpret_cast<uintptr_t*>(rsi + 0x58);
rdx -= rdi;
if (rdx < 0x1000) goto loc_662d11f;
// 0x662d103  mov rax,[rdi-8]
// 0x662d107  add rdi,0xFFFFFFFFFFFFFFF8
// 0x662d10b  sub rdi,rax
// 0x662d10e  cmp rdi,0x20
// 0x662d112  jae 0x662DA3F
rax = *reinterpret_cast<uintptr_t*>(rdi - 8);
rdi -= 8;
rdi -= rax;
if (rdi >= 0x20) return 0x662DA3F;
// 0x662d118  add rdx,0x27
// 0x662d11c  mov rdi,rax
rdx += 0x27;
rdi = rax;

loc_662d11f:
// 0x662d11f  mov rcx,rdi
// 0x662d122  call 0xE935700
rcx = rdi;
sub_e935700(reinterpret_cast<void*>(rcx));

loc_662d127:
// 0x662d127  mov [rsi+0x48],r15
*reinterpret_cast<uintptr_t*>(rsi + 0x48) = r15;
// 0x662d12b  imul rax,[rbp+0x19A8],0x2B0
// 0x662d136  add rax,r15
// 0x662d139  mov [rsi+0x50],rax
rax = frame(kFrame_66232b0_slot19A8) * 0x2B0;
rax += r15;
*reinterpret_cast<uintptr_t*>(rsi + 0x50) = rax;
// 0x662d13d  mov rax,[rbp+0x19C0]
// 0x662d144  add rax,r15
// 0x662d147  mov [rsi+0x58],rax
rax = frame(kFrame_66232b0_slot19C0);
rax += r15;
*reinterpret_cast<uintptr_t*>(rsi + 0x58) = rax;
// 0x662d14b  movzx edx,byte ptr [rbp+0x19C8]
// 0x662d152  mov rcx,[0x1233E1B0]
// 0x662d159  mov rax,[rcx]
// 0x662d15c  mov rax,[rax+0x10]
// 0x662d160  call qword ptr [0xF99FFA0]  ; CFG guard - real target in RAX
edx = frame_byte(kFrame_66232b0_slot19C8);
rcx = *reinterpret_cast<uintptr_t*>(kData_0x1233E1B0);
rax = *reinterpret_cast<uintptr_t*>(rcx);
rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);
// 0x662d166  nop
// 0x662d167  mov qword ptr [rbp+0x15B8],0x2000000
frame(kFrame_66232b0_slot15B8) = 0x2000000ui64;
// 0x662d172  mov eax,[rsi+0x50]
// 0x662d175  sub eax,[rsi+0x48]
// 0x662d178  shr eax,4
// 0x662d17b  imul eax,0xFFFFBE83
// 0x662d181  dec eax
// 0x662d183  mov [rbp+0x1672],ax
eax = *reinterpret_cast<uint32_t*>(rsi + 0x50);
eax -= *reinterpret_cast<uint32_t*>(rsi + 0x48);
eax >>= 4;
eax *= 0xFFFFBE83;
eax -= 1;
*reinterpret_cast<uint16_t*>(rbp + kFrame_66232b0_slot1672) = static_cast<uint16_t>(eax);
// 0x662d18a  mov rcx,[0x1233E1B0]
// 0x662d191  mov rax,[rcx]
// 0x662d194  mov rax,[rax+0x10]
// 0x662d198  mov dl,0x4A
// 0x662d19a  call qword ptr [0xF99FFA0]  ; CFG guard - real target in RAX
rcx = *reinterpret_cast<uintptr_t*>(kData_0x1233E1B0);
rax = *reinterpret_cast<uintptr_t*>(rcx);
rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
dl = 0x4A;
edx = dl;
reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);
// 0x662d1a0  nop
// 0x662d1a1  mov [rbp+0x19C8],al
al = static_cast<uint8_t>(eax);
frame_byte(kFrame_66232b0_slot19C8) = al;
// 0x662d1a7  mov rax,[rsi+8]
// 0x662d1ab  cmp rax,[rsi+0x10]
// 0x662d1af  je short 0x662D1D0
rax = *reinterpret_cast<uintptr_t*>(rsi + 8);
if (rax == *reinterpret_cast<uintptr_t*>(rsi + 0x10)) goto loc_662d1d0;
// 0x662d1b1  lea rdx,[rbp+0x15B0]
// 0x662d1b8  mov r8d,0xC8
// 0x662d1c1  call 0xEEC6EC0
rdx = rbp + kFrame_66232b0_slot15B0;
r8 = 0xC8;
sub_eec6ec0(reinterpret_cast<void*>(rax), reinterpret_cast<void*>(rdx), r8);
// 0x662d1c6  add qword ptr [rsi+8],0xC8
// 0x662d1ce  jmp short 0x662D1E3
*reinterpret_cast<uintptr_t*>(rsi + 8) += 0xC8;
goto loc_662d1e3;

loc_662d1d0:
// 0x662d1d0  lea r8,[rbp+0x15B0]
// 0x662d1d7  mov rcx,rsi
// 0x662d1da  mov rdx,rax
// 0x662d1dd  call 0x5ABA6D0
r8 = rbp + kFrame_66232b0_slot15B0;
rcx = rsi;
rdx = rax;
sub_5aba6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
// 0x662d1e2  nop

loc_662d1e3:
// 0x662d1e3  mov rcx,[0x1233E1B0]
// 0x662d1ea  mov rax,[rcx]
// 0x662d1ed  mov rax,[rax+0x10]
// 0x662d1f1  movzx edx,byte ptr [rbp+0x19C8]
// 0x662d1f8  call qword ptr [0xF99FFA0]  ; CFG guard - real target in RAX
rcx = *reinterpret_cast<uintptr_t*>(kData_0x1233E1B0);
rax = *reinterpret_cast<uintptr_t*>(rcx);
rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
edx = frame_byte(kFrame_66232b0_slot19C8);
reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);
// 0x662d1fe  nop
// 0x662d1ff  lea rcx,[rbp+0x3C0]
// 0x662d206  call 0xA10CC0  ; boundary/stl
rcx = rbp + kFrame_66232b0_slot3C0;
sub_a10cc0(reinterpret_cast<void*>(rcx));
// 0x662d20b  lea rcx,[rbp+0x170]
// 0x662d212  call 0x566D350
rcx = rbp + kFrame_66232b0_slot170;
sub_566d350(reinterpret_cast<void*>(rcx));
// 0x662d217  lea rcx,[rbp+0x17A0]
// 0x662d21e  call 0xA10CC0  ; boundary/stl
rcx = rbp + kFrame_66232b0_slot17A0;
sub_a10cc0(reinterpret_cast<void*>(rcx));
// 0x662d223  mov rcx,[0x1233E1A8]
// 0x662d22a  mov rax,[rcx]
// 0x662d22d  mov rax,[rax+8]
// 0x662d231  mov edx,0x20
// 0x662d236  call qword ptr [0xF99FFA0]  ; CFG guard - real target in RAX
rcx = *reinterpret_cast<uintptr_t*>(kData_0x1233E1A8);
rax = *reinterpret_cast<uintptr_t*>(rcx);
rax = *reinterpret_cast<uintptr_t*>(rax + 8);
edx = 0x20;
reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);
// 0x662d23c  nop
// 0x662d23d  mov rsi,rax
// 0x662d240  test rax,rax
// 0x662d243  je 0x662E432
rsi = rax;
if (rax == 0) return 0x662E432;
// 0x662d249  mov rax,0x100000001
// 0x662d253  mov [rsi+8],rax
rax = 0x100000001ui64;
*reinterpret_cast<uintptr_t*>(rsi + 8) = rax;
// 0x662d257  lea rax,[0xEFF9D80]
// 0x662d25e  mov [rsi],rax
rax = 0xEFF9D80ui64;
*reinterpret_cast<uintptr_t*>(rsi) = rax;
// 0x662d261  mov rax,rsi
// 0x662d264  add rax,0x10
// 0x662d268  mov rcx,[rbp+0x1908]
// 0x662d26f  mov [rsi+0x18],rcx
rax = rsi + 0x10;
rcx = frame(kFrame_66232b0_slot1908);
*reinterpret_cast<uintptr_t*>(rsi + 0x18) = rcx;
// 0x662d273  lea rcx,[0xF43E990]
// 0x662d27a  mov [rsi+0x10],rcx
rcx = 0xF43E990ui64;
*reinterpret_cast<uintptr_t*>(rsi + 0x10) = rcx;
// 0x662d27e  mov [rbp+0x1930],rax
frame(kFrame_66232b0_slot1930) = rax;
// 0x662d285  mov rdi,[rbp+0x1938]
// 0x662d28c  mov [rbp+0x1938],rsi
// 0x662d293  test rdi,rdi
// 0x662d296  je short 0x662D2C3
rdi = frame(kFrame_66232b0_slot1938);
frame(kFrame_66232b0_slot1938) = rsi;
if (rdi == 0) goto loc_662d2c3;
// 0x662d298  lock dec dword ptr [rdi+8]
// 0x662d29c  jne short 0x662D2C3
if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 8)) != 0) goto loc_662d2c3;
// 0x662d29e  mov rax,[rdi]
// 0x662d2a1  mov rax,[rax]
// 0x662d2a4  mov rcx,rdi
// 0x662d2a7  call qword ptr [0xF99FFA0]  ; CFG guard - real target in RAX
rax = *reinterpret_cast<uintptr_t*>(rdi);
rax = *reinterpret_cast<uintptr_t*>(rax);
rcx = rdi;
reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax), nullptr, nullptr);
// 0x662d2ad  lock dec dword ptr [rdi+0xC]
// 0x662d2b1  jne short 0x662D2C3
if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 0xC)) != 0) goto loc_662d2c3;
// 0x662d2b3  mov rax,[rdi]
// 0x662d2b6  mov rax,[rax+8]
// 0x662d2ba  mov rcx,rdi
// 0x662d2bd  call qword ptr [0xF99FFA0]  ; CFG guard - real target in RAX
rax = *reinterpret_cast<uintptr_t*>(rdi);
rax = *reinterpret_cast<uintptr_t*>(rax + 8);
rcx = rdi;
reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax), nullptr, nullptr);

loc_662d2c3:
// 0x662d2c3  mov qword ptr [rbp+0x15E8],0
// 0x662d2ce  mov qword ptr [rbp+0x17D8],0
frame(kFrame_66232b0_slot15E8) = 0;
frame(kFrame_66232b0_slot17D8) = 0;
// 0x662d2d9  mov rcx,[rbp+0x19D0]
rcx = frame(kFrame_66232b0_this);
// 0x662d2e0  cmp byte ptr [rcx+0x864],1
// 0x662d2e7  jne 0x662D3DD
if (*reinterpret_cast<uint8_t*>(rcx + kThis_0x864) != 1) goto loc_662d3dd;
// 0x662d2ed  mov rax,[rcx+0x380]
// 0x662d2f4  mov r8,[rax+0xA10]
// 0x662d2fb  add rax,0xA10
rax = *reinterpret_cast<uintptr_t*>(rcx + kThis_0x380);
r8 = *reinterpret_cast<uintptr_t*>(rax + 0xA10);
rax += 0xA10;
// 0x662d301  mov rcx,0x8F5C28F5C28F5C29
// 0x662d30b  xor edx,edx
rcx = 0x8F5C28F5C28F5C29ui64;
edx = 0;
// 0x662d30d  cmp r8,rax
// 0x662d310  je short 0x662D348
if (r8 == rax) goto loc_662d348;
// 0x662d312  nop [rax+rax]

loc_662d320:
// 0x662d320  mov r9,[r8+0x18]
// 0x662d324  sub r9,[r8+0x10]
// 0x662d328  mov r8,[r8]
// 0x662d32b  sar r9,3
// 0x662d32f  imul r9,rcx
// 0x662d333  add rdx,r9
// 0x662d336  cmp r8,rax
// 0x662d339  jne short 0x662D320
{
    int64_t r9d = static_cast<int64_t>(*reinterpret_cast<uintptr_t*>(r8 + 0x18) - *reinterpret_cast<uintptr_t*>(r8 + 0x10));
    r9d >>= 3;
    r9d *= static_cast<int64_t>(rcx);
    edx = static_cast<uint32_t>(static_cast<uint64_t>(edx) + static_cast<uint64_t>(r9d));
    r8 = *reinterpret_cast<uintptr_t*>(r8);
    if (r8 != rax) goto loc_662d320;
}
// 0x662d33b  mov r8,rdx
// 0x662d33e  shr r8,0x20
// 0x662d342  jne 0x662E5D5
r8 = static_cast<uint64_t>(edx) >> 32;
if (r8 != 0) return 0x662E5D5;

loc_662d348:
// 0x662d348  mov r8,[rbp+0x19D0]
// 0x662d34f  mov [r8+0x858],edx
r8 = frame(kFrame_66232b0_this);
*reinterpret_cast<uint32_t*>(r8 + kThis_0x858) = edx;
// 0x662d356  mov r8,[rax]
// 0x662d359  xor edx,edx
// 0x662d35b  cmp r8,rax
// 0x662d35e  je short 0x662D388
r8 = *reinterpret_cast<uintptr_t*>(rax);
edx = 0;
if (r8 == rax) goto loc_662d388;
loc_662d360:
// 0x662d360  mov r9,[r8+0x20]
// 0x662d364  sub r9,[r8+0x10]
// 0x662d368  mov r8,[r8]
// 0x662d36b  sar r9,3
// 0x662d36f  imul r9,rcx
// 0x662d373  add rdx,r9
// 0x662d376  cmp r8,rax
// 0x662d379  jne short 0x662D360
{
    int64_t r9d = static_cast<int64_t>(*reinterpret_cast<uintptr_t*>(r8 + 0x20) - *reinterpret_cast<uintptr_t*>(r8 + 0x10));
    r9d >>= 3;
    r9d *= static_cast<int64_t>(rcx);
    edx = static_cast<uint32_t>(static_cast<uint64_t>(edx) + static_cast<uint64_t>(r9d));
    r8 = *reinterpret_cast<uintptr_t*>(r8);
    if (r8 != rax) goto loc_662d360;
}
// 0x662d37b  mov rcx,rdx
// 0x662d37e  shr rcx,0x20
// 0x662d382  jne 0x662E603
rcx = static_cast<uint64_t>(edx) >> 32;
if (rcx != 0) return 0x662E603;

loc_662d388:
// 0x662d388  mov rcx,[rbp+0x19D0]
// 0x662d38f  mov [rcx+0x85C],edx
rcx = frame(kFrame_66232b0_this);
*reinterpret_cast<uint32_t*>(rcx + kThis_0x85C) = edx;
// 0x662d395  mov rcx,[rax]
// 0x662d398  mov [rbp+0x170],rcx
rcx = *reinterpret_cast<uintptr_t*>(rax);
frame(kFrame_66232b0_slot170) = rcx;
// 0x662d39f  mov r8,0xFFFFFFFFFFFFFFFF
// 0x662d3a6  lea rdx,[rbp+0x170]
r8 = 0xFFFFFFFFFFFFFFFFui64;
rdx = rbp + kFrame_66232b0_slot170;
// 0x662d3ad  nop [rax]
// 0x662d3b0  mov rdx,[rdx]
// 0x662d3b3  inc r8
// 0x662d3b6  cmp rdx,rax
// 0x662d3b9  jne short 0x662D3B0
rdx = *reinterpret_cast<uintptr_t*>(rdx);
do {
    r8++;
} while (rdx != rax);
// 0x662d3bb  mov rax,r8
// 0x662d3be  shr rax,0x20
// 0x662d3c2  jne 0x662E583
rax = r8;
if ((rax >> 32) != 0) return 0x662E583;
// 0x662d3c8  mov rcx,[rbp+0x19D0]
// 0x662d3cf  mov [rcx+0x860],r8d
// 0x662d3d6  mov byte ptr [rcx+0x864],0
rcx = frame(kFrame_66232b0_this);
*reinterpret_cast<uint32_t*>(rcx + kThis_0x860) = static_cast<uint32_t>(r8);
*reinterpret_cast<uint8_t*>(rcx + kThis_0x864) = 0;

loc_662d3dd:
// 0x662d3dd  mov rax,[rcx]
// 0x662d3e0  mov rax,[rax+0x1F8]
// 0x662d3e7  call qword ptr [0xF99FFA0]  ; CFG guard - real target in RAX
rax = *reinterpret_cast<uintptr_t*>(rcx);
rax = *reinterpret_cast<uintptr_t*>(rax + 0x1F8);
reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax), nullptr, nullptr);
// 0x662d3ed  nop
// 0x662d3ee  test al,al
// 0x662d3f0  je 0x662D629
al = static_cast<uint8_t>(eax);
if (al == 0) goto loc_662d629;
// 0x662d3f6  mov rax,[rbp+0x1970]
// 0x662d3fd  mov rax,[rax]
// 0x662d400  mov rax,[rax+0x18]
// 0x662d404  mov rdi,[rax+0x4A0]
// 0x662d40b  test rdi,rdi
// 0x662d40e  je 0x662D629
rax = frame(kFrame_66232b0_slot1970);
rax = *reinterpret_cast<uintptr_t*>(rax);
rax = *reinterpret_cast<uintptr_t*>(rax + 0x18);
rdi = *reinterpret_cast<uintptr_t*>(rax + 0x4A0);
if (rdi == 0) goto loc_662d629;
// 0x662d414  xorpd xmm0,xmm0
// 0x662d418  movapd [rbp+0x1880],xmm0
xmm0 = _mm_setzero_pd();
frame_xmm(kFrame_66232b0_slot1880) = xmm0;
// 0x662d420  mov rbx,[rbp+0x19D0]
// 0x662d427  mov rax,[rbx+0x388]
// 0x662d42e  test rax,rax
// 0x662d431  je short 0x662D440
rbx = frame(kFrame_66232b0_this);
rax = *reinterpret_cast<uintptr_t*>(rbx + kThis_0x388);
if (rax == 0) goto loc_662d440;
// 0x662d433  lock inc dword ptr [rax+8]
_InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
// 0x662d437  mov rax,[rbx+0x388]
// 0x662d43e  jmp short 0x662D442
rax = *reinterpret_cast<uintptr_t*>(rbx + kThis_0x388);
goto loc_662d442;

loc_662d440:
// 0x662d440  xor eax,eax
eax = 0;

loc_662d442:
// 0x662d442  mov rcx,[rbx+0x380]
// 0x662d449  mov [rbp+0x1880],rcx
// 0x662d450  mov [rbp+0x1888],rax
rcx = *reinterpret_cast<uintptr_t*>(rbx + kThis_0x380);
frame(kFrame_66232b0_slot1880) = rcx;
frame(kFrame_66232b0_slot1888) = rax;
// 0x662d457  lea rsi,[rbp+0x1890]
// 0x662d45e  movapd [rbp+0x1890],xmm0
// 0x662d466  mov qword ptr [rbp+0x18A0],0
rsi = rbp + kFrame_66232b0_slot1890;
frame_xmm(kFrame_66232b0_slot1890) = xmm0;
frame(kFrame_66232b0_slot18A0) = 0;
// 0x662d471  mov rdx,[rbp+0x1958]
// 0x662d478  sub rdx,[rbp+0x1950]
// 0x662d47f  sar rdx,3
// 0x662d483  mov rax,0xAFEAFEAFEAFEAFEB
// 0x662d48d  imul rdx,rax
rdx = frame(kFrame_66232b0_slot1958);
rdx -= frame(kFrame_66232b0_slot1950);
{
    int64_t rdx64 = static_cast<int64_t>(rdx);
    rdx64 >>= 3;
    rdx64 *= 0xAFEAFEAFEAFEAFEBi64;
    rdx = static_cast<uintptr_t>(rdx64);
}
// 0x662d491  lea r8,[rbp+0x1950]
// 0x662d498  mov rcx,rsi
// 0x662d49b  lea r9,[rbp+0x1958]
// 0x662d4a2  call 0x56B7030
r8 = rbp + kFrame_66232b0_slot1950;
rcx = rsi;
r9 = rbp + kFrame_66232b0_slot1958;
sub_56b7030(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
// 0x662d4a7  nop
// 0x662d4a8  mov [rbp+0x18A8],rdi
frame(kFrame_66232b0_slot18A8) = rdi;
// 0x662d4af  lea rax,[0xF2BEB50]
// 0x662d4b6  mov [rbp+0x170],rax
rax = 0xF2BEB50ui64;
frame(kFrame_66232b0_slot170) = rax;
// 0x662d4bd  movapd xmm0,[rbp+0x1880]
// 0x662d4c5  movapd xmm1,[rbp+0x1890]
// 0x662d4cd  movupd [rbp+0x178],xmm0
xmm0 = frame_xmm(kFrame_66232b0_slot1880);
xmm1 = frame_xmm(kFrame_66232b0_slot1890);
frame_xmm(kFrame_66232b0_slot178) = xmm0;
// 0x662d4d5  xorpd xmm0,xmm0
// 0x662d4d9  movapd [rbp+0x1880],xmm0
xmm0 = _mm_setzero_pd();
frame_xmm(kFrame_66232b0_slot1880) = xmm0;
// 0x662d4e1  mov rax,[rbp+0x18A0]
// 0x662d4e8  mov qword ptr [rbp+0x18A0],0
rax = frame(kFrame_66232b0_slot18A0);
frame(kFrame_66232b0_slot18A0) = 0;
// 0x662d4f3  movapd [rbp+0x1890],xmm0
// 0x662d4fb  movupd [rbp+0x188],xmm1
frame_xmm(kFrame_66232b0_slot1890) = xmm0;
frame_xmm(kFrame_66232b0_slot188) = xmm1;
// 0x662d503  mov [rbp+0x198],rax
// 0x662d50a  mov [rbp+0x1A0],rdi
frame(kFrame_66232b0_slot198) = rax;
frame(kFrame_66232b0_slot1A0) = rdi;
// 0x662d511  lea rax,[rbp+0x170]
// 0x662d518  mov [rbp+0x1A8],rax
rax = rbp + kFrame_66232b0_slot170;
frame(kFrame_66232b0_slot1A8) = rax;
// 0x662d51f  mov rcx,[rbx+0x168]
// 0x662d526  call 0xABD50
rcx = *reinterpret_cast<uintptr_t*>(rbx + 0x168);
sub_abd50(reinterpret_cast<void*>(rcx));
// 0x662d52b  nop
// 0x662d52c  test rax,rax
// 0x662d52f  je short 0x662D541
if (rax == 0) goto loc_662d541;
// 0x662d531  lea rdx,[rbp+0x170]
// 0x662d538  mov rcx,rax
// 0x662d53b  call 0x5F6920
rdx = rbp + kFrame_66232b0_slot170;
rcx = rax;
sub_5f6920(reinterpret_cast<void*>(rcx));
// 0x662d540  nop

loc_662d541:
// 0x662d541  mov rcx,[rbp+0x1A8]
// 0x662d548  test rcx,rcx
// 0x662d54b  je short 0x662D572
rcx = frame(kFrame_66232b0_slot1A8);
if (rcx == 0) goto loc_662d572;
// 0x662d54d  lea rax,[rbp+0x170]
// 0x662d554  cmp rcx,rax
// 0x662d557  setne dl
// 0x662d55a  mov rax,[rcx]
// 0x662d55d  mov rax,[rax+0x20]
// 0x662d561  call qword ptr [0xF99FFA0]  ; CFG guard - real target in RAX
rax = rbp + kFrame_66232b0_slot170;
dl = (rcx != rax) ? 1 : 0;
rax = *reinterpret_cast<uintptr_t*>(rcx);
rax = *reinterpret_cast<uintptr_t*>(rax + 0x20);
reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);
// 0x662d567  mov qword ptr [rbp+0x1A8],0
frame(kFrame_66232b0_slot1A8) = 0;

loc_662d572:
// 0x662d572  mov rdi,[rbp+0x1890]
// 0x662d579  test rdi,rdi
// 0x662d57c  je short 0x662D5F2
rdi = frame(kFrame_66232b0_slot1890);
if (rdi == 0) goto loc_662d5f2;
// 0x662d57e  mov rbx,[rbp+0x1898]
// 0x662d585  cmp rdi,rbx
// 0x662d588  je short 0x662D5AB
rbx = frame(kFrame_66232b0_slot1898);
if (rdi == rbx) goto loc_662d5ab;
// 0x662d58a  nop [rax+rax]
loc_662d590:
// 0x662d590  mov rcx,rdi
// 0x662d593  call 0x56B7A80
rcx = rdi;
sub_56b7a80(reinterpret_cast<void*>(rcx));
// 0x662d598  add rdi,0x618
// 0x662d59f  cmp rdi,rbx
// 0x662d5a2  jne short 0x662D590
rdi += 0x618;
if (rdi != rbx) goto loc_662d590;
// 0x662d5a4  mov rdi,[rbp+0x1890]
rdi = frame(kFrame_66232b0_slot1890);

loc_662d5ab:
// 0x662d5ab  mov rdx,[rbp+0x18A0]
rdx = frame(kFrame_66232b0_slot18A0);
// 0x662d5b2  sub rdx,rdi
// 0x662d5b5  cmp rdx,0x1000
// 0x662d5bc  jb short 0x662D5DA
rdx -= rdi;
if (rdx < 0x1000) goto loc_662d5da;
// 0x662d5be  mov rax,[rdi-8]
// 0x662d5c2  add rdi,0xFFFFFFFFFFFFFFF8
// 0x662d5c6  sub rdi,rax
// 0x662d5c9  cmp rdi,0x20
// 0x662d5cd  jae 0x662DA3F
rax = *reinterpret_cast<uintptr_t*>(rdi - 8);
rdi -= 8;
rdi -= rax;
if (rdi >= 0x20) return 0x662DA3F;
// 0x662d5d3  add rdx,0x27
// 0x662d5d7  mov rdi,rax
rdx += 0x27;
rdi = rax;

loc_662d5da:
// 0x662d5da  mov rcx,rdi
// 0x662d5dd  call 0xE935700
rcx = rdi;
sub_e935700(reinterpret_cast<void*>(rcx));
// 0x662d5e2  xorpd xmm0,xmm0
// 0x662d5e6  movapd [rsi],xmm0
// 0x662d5ea  mov qword ptr [rsi+0x10],0
xmm0 = _mm_setzero_pd();
*reinterpret_cast<__m128d*>(rsi) = xmm0;
*reinterpret_cast<uintptr_t*>(rsi + 0x10) = 0;

loc_662d5f2:
// 0x662d5f2  mov rsi,[rbp+0x1888]
// 0x662d5f9  test rsi,rsi
// 0x662d5fc  je short 0x662D629
rsi = frame(kFrame_66232b0_slot1888);
if (rsi == 0) goto loc_662d629;
// 0x662d5fe  lock dec dword ptr [rsi+8]
// 0x662d602  jne short 0x662D629
if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) goto loc_662d629;
// 0x662d604  mov rax,[rsi]
// 0x662d607  mov rax,[rax]
// 0x662d60a  mov rcx,rsi
// 0x662d60d  call qword ptr [0xF99FFA0]  ; CFG guard - real target in RAX
rax = *reinterpret_cast<uintptr_t*>(rsi);
rax = *reinterpret_cast<uintptr_t*>(rax);
rcx = rsi;
reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax), nullptr, nullptr);
// 0x662d613  lock dec dword ptr [rsi+0xC]
// 0x662d617  jne short 0x662D629
if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) goto loc_662d629;
// 0x662d619  mov rax,[rsi]
// 0x662d61c  mov rax,[rax+8]
// 0x662d620  mov rcx,rsi
// 0x662d623  call qword ptr [0xF99FFA0]  ; CFG guard - real target in RAX
rax = *reinterpret_cast<uintptr_t*>(rsi);
rax = *reinterpret_cast<uintptr_t*>(rax + 8);
rcx = rsi;
reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax), nullptr, nullptr);

loc_662d629:
// 0x662d629  mov rcx,[rbp+0x19D0]
rcx = frame(kFrame_66232b0_this);
// 0x662d630  mov rax,[rcx+0x250]
// 0x662d637  xorps xmm0,xmm0
// 0x662d63a  cvtsi2sd xmm0,rax
// 0x662d63f  divsd xmm0,[0xEF1D410]
// 0x662d647  movsd [rcx+0x728],xmm0
rax = *reinterpret_cast<uintptr_t*>(rcx + 0x250);
xmm0 = _mm_setzero_pd();
xmm0 = _mm_set_sd(static_cast<double>(rax));
xmm0 = _mm_div_sd(xmm0, _mm_set_sd(*reinterpret_cast<const double*>(kData_0xEF1D410)));
*reinterpret_cast<double*>(rcx + 0x728) = _mm_cvtsd_f64(xmm0);
// 0x662d64f  cmp byte ptr [rbp+0x1518],1
// 0x662d656  jne short 0x662D674
if (frame_byte(kFrame_66232b0_slot1518) != 1) goto loc_662d674;
// 0x662d658  xorps xmm0,xmm0
// 0x662d65b  cvtsi2sd xmm0,qword ptr [rbp+0x14C8]
// 0x662d664  divsd xmm0,[0xEF06FA0]
// 0x662d66c  movsd [rcx+0x738],xmm0
xmm0 = _mm_set_sd(static_cast<double>(frame(kFrame_66232b0_slot14C8)));
xmm0 = _mm_div_sd(xmm0, _mm_set_sd(*reinterpret_cast<const double*>(kData_0xEF06FA0)));
*reinterpret_cast<double*>(rcx + 0x738) = _mm_cvtsd_f64(xmm0);

loc_662d674:
// 0x662d674  mov rbx,[rcx+0xF8]
// 0x662d67b  add rbx,0x40
// 0x662d67f  mov [rbp+0x170],rbx
rbx = *reinterpret_cast<uintptr_t*>(rcx + 0xF8);
rbx += 0x40;
frame(kFrame_66232b0_slot170) = rbx;
// 0x662d686  xorpd xmm0,xmm0
// 0x662d68a  movupd [rbp+0x178],xmm0
// 0x662d692  mov rax,[rcx+0x388]
// 0x662d699  test rax,rax
// 0x662d69c  je short 0x662D6AB
xmm0 = _mm_setzero_pd();
frame_xmm(kFrame_66232b0_slot178) = xmm0;
rax = *reinterpret_cast<uintptr_t*>(rcx + kThis_0x388);
if (rax == 0) goto loc_662d6ab;
// 0x662d69e  lock inc dword ptr [rax+8]
_InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
// 0x662d6a2  mov rax,[rcx+0x388]
// 0x662d6a9  jmp short 0x662D6AD
rax = *reinterpret_cast<uintptr_t*>(rcx + kThis_0x388);
goto loc_662d6ad;

loc_662d6ab:
// 0x662d6ab  xor eax,eax
eax = 0;

loc_662d6ad:
// 0x662d6ad  mov rcx,[rcx+0x380]
// 0x662d6b4  mov [rbp+0x178],rcx
// 0x662d6bb  mov [rbp+0x180],rax
rcx = *reinterpret_cast<uintptr_t*>(rcx + kThis_0x380);
frame(kFrame_66232b0_slot178) = rcx;
frame(kFrame_66232b0_slot180) = rax;
// 0x662d6c2  mov rax,[rbp+0x1970]
// 0x662d6c9  mov [rbp+0x188],rax
rax = frame(kFrame_66232b0_slot1970);
*reinterpret_cast<uintptr_t*>(rbp + kFrame_66232b0_slot188) = rax;
// 0x662d6d0  movupd [rbp+0x190],xmm0
// 0x662d6d8  mov rax,[rbp+0x1938]
// 0x662d6df  test rax,rax
// 0x662d6e2  je short 0x662D6F1
frame_xmm(kFrame_66232b0_slot190) = xmm0;
rax = frame(kFrame_66232b0_slot1938);
if (rax == 0) goto loc_662d6f1;
// 0x662d6e4  lock inc dword ptr [rax+8]
_InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
// 0x662d6e8  mov rax,[rbp+0x1938]
// 0x662d6ef  jmp short 0x662D6F3
rax = frame(kFrame_66232b0_slot1938);
goto loc_662d6f3;

loc_662d6f1:
// 0x662d6f1  xor eax,eax
eax = 0;

loc_662d6f3:
// 0x662d6f3  mov rcx,[rbp+0x1930]
// 0x662d6fa  mov [rbp+0x190],rcx
// 0x662d701  mov [rbp+0x198],rax
rcx = frame(kFrame_66232b0_slot1930);
*reinterpret_cast<uintptr_t*>(rbp + kFrame_66232b0_slot190) = rcx;
frame(kFrame_66232b0_slot198) = rax;
// 0x662d708  mov byte ptr [rbp+0x1C8],0
// 0x662d70f  movzx edi,byte ptr [rbp+0x1878]
// 0x662d716  cmp dil,1
// 0x662d71a  jne short 0x662D77C
frame_byte(kFrame_66232b0_slot1C8) = 0;
{
    uint32_t edi = frame_byte(kFrame_66232b0_slot1878);
    if ((edi & 0xFF) != 1) goto loc_662d77c;
}
// 0x662d71c  lea rax,[rbp+0x1A0]
// 0x662d723  movupd [rax],xmm0
// 0x662d727  mov rax,[rbp+0x1858]
// 0x662d72e  test rax,rax
// 0x662d731  je short 0x662D740
rax = rbp + kFrame_66232b0_slot1A0;
*reinterpret_cast<__m128d*>(rax) = xmm0;
rax = frame(kFrame_66232b0_slot1858);
if (rax == 0) goto loc_662d740;
// 0x662d733  lock inc dword ptr [rax+8]
_InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
// 0x662d737  mov rax,[rbp+0x1858]
// 0x662d73e  jmp short 0x662D742
rax = frame(kFrame_66232b0_slot1858);
goto loc_662d742;

loc_662d740:
// 0x662d740  xor eax,eax
eax = 0;

loc_662d742:
// 0x662d742  mov rcx,[rbp+0x1850]
// 0x662d749  mov [rbp+0x1A0],rcx
// 0x662d750  mov [rbp+0x1A8],rax
rcx = frame(kFrame_66232b0_slot1850);
frame(kFrame_66232b0_slot1A0) = rcx;
frame(kFrame_66232b0_slot1A8) = rax;
// 0x662d757  movapd xmm0,[rbp+0x1860]
// 0x662d75f  movupd [rbp+0x1B0],xmm0
xmm0 = frame_xmm(kFrame_66232b0_slot1860);
frame_xmm(kFrame_66232b0_slot1B0) = xmm0;
// 0x662d767  mov rax,[rbp+0x1870]
// 0x662d76e  mov [rbp+0x1C0],rax
// 0x662d775  mov byte ptr [rbp+0x1C8],1
rax = frame(kFrame_66232b0_slot1870);
frame(kFrame_66232b0_slot1C0) = rax;
frame_byte(kFrame_66232b0_slot1C8) = 1;

loc_662d77c:
// 0x662d77c  xorpd xmm0,xmm0
// 0x662d780  movupd [rbp+0x1D0],xmm0
xmm0 = _mm_setzero_pd();
frame_xmm(kFrame_66232b0_slot1D0) = xmm0;
// 0x662d788  mov rcx,[rbp+0x19D0]
// 0x662d78f  mov rax,[rcx+0x880]
// 0x662d796  test rax,rax
// 0x662d799  je short 0x662D7A8
rcx = frame(kFrame_66232b0_this);
rax = *reinterpret_cast<uintptr_t*>(rcx + kThis_0x880);
if (rax == 0) goto loc_662d7a8;
// 0x662d79b  lock inc dword ptr [rax+8]
_InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
// 0x662d79f  mov r14,[rcx+0x880]
// 0x662d7a6  jmp short 0x662D7AB
r14 = *reinterpret_cast<uintptr_t*>(rcx + kThis_0x880);
goto loc_662d7ab;

loc_662d7a8:
// 0x662d7a8  xor r14d,r14d
r14 = 0;

loc_662d7ab:
// 0x662d7ab  mov r15,[rcx+0x878]
// 0x662d7b2  mov [rbp+0x1D0],r15
// 0x662d7b9  mov [rbp+0x1D8],r14
// 0x662d7c0  mov qword ptr [rbp+0x18B8],0
r15 = *reinterpret_cast<uintptr_t*>(rcx + kThis_0x878);
*reinterpret_cast<uintptr_t*>(rbp + kFrame_66232b0_slot1D0) = r15;
frame(kFrame_66232b0_slot1D8) = r14;
frame(kFrame_66232b0_slot18B8) = 0;
// 0x662d7cb  mov rcx,[0x1233E1A8]
// 0x662d7d2  mov rax,[rcx]
// 0x662d7d5  mov rax,[rax+8]
// 0x662d7d9  mov edx,0x78
// 0x662d7de  call qword ptr [0xF99FFA0]  ; CFG guard - real target in RAX
rcx = *reinterpret_cast<uintptr_t*>(kData_0x1233E1A8);
rax = *reinterpret_cast<uintptr_t*>(rcx);
rax = *reinterpret_cast<uintptr_t*>(rax + 8);
edx = 0x78;
reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);
// 0x662d7e4  nop
// 0x662d7e5  mov rsi,rax
// 0x662d7e8  test rax,rax
// 0x662d7eb  je 0x662E412
rsi = rax;
if (rax == 0) return 0x662E412;
// 0x662d7f1  lea rax,[rbp+0x178]
// 0x662d7f8  lea rcx,[0xF2BEB80]
// 0x662d7ff  mov [rsi],rcx
// 0x662d802  mov [rsi+8],rbx
rax = rbp + kFrame_66232b0_slot178;
rcx = 0xF2BEB80ui64;
*reinterpret_cast<uintptr_t*>(rsi) = rcx;
*reinterpret_cast<uintptr_t*>(rsi + 8) = rbx;
// 0x662d806  movupd xmm0,[rbp+0x178]
// 0x662d80e  movupd [rsi+0x10],xmm0
xmm0 = frame_xmm(kFrame_66232b0_slot178);
*reinterpret_cast<__m128d*>(rsi + 0x10) = xmm0;
// 0x662d813  xorpd xmm0,xmm0
// 0x662d817  movupd [rax],xmm0
xmm0 = _mm_setzero_pd();
*reinterpret_cast<__m128d*>(rax) = xmm0;
// 0x662d81b  mov rcx,[rbp+0x1970]
// 0x662d822  mov [rsi+0x20],rcx
rcx = frame(kFrame_66232b0_slot1970);
*reinterpret_cast<uintptr_t*>(rsi + 0x20) = rcx;
// 0x662d826  movups xmm1,[rbp+0x190]
// 0x662d82d  movups [rsi+0x28],xmm1
xmm1 = frame_xmm(kFrame_66232b0_slot190);
*reinterpret_cast<__m128d*>(rsi + 0x28) = xmm1;
// 0x662d831  movupd [rax+0x18],xmm0
*reinterpret_cast<__m128d*>(rax + 0x18) = xmm0;
// 0x662d836  mov byte ptr [rsi+0x60],0
*reinterpret_cast<uint8_t*>(rsi + 0x60) = 0;
// 0x662d83a  movq xmm2,r14
// 0x662d83f  movq xmm1,r15
// 0x662d844  punpcklqdq xmm1,xmm2
{
    __m128i xmm2 = _mm_set_epi64x(0, static_cast<__int64>(r14));
    __m128i xmm1i = _mm_set_epi64x(0, static_cast<__int64>(r15));
    xmm1i = _mm_unpacklo_epi64(xmm1i, xmm2);
    xmm1 = _mm_castsi128_pd(xmm1i);
}
// 0x662d848  test dil,dil
// 0x662d84b  je short 0x662D8A6
if ((static_cast<uint32_t>(rdi) & 0xFF) == 0) goto loc_662d8a6;
// 0x662d84d  mov rcx,rsi
// 0x662d850  add rcx,0x38
// 0x662d854  movupd [rcx],xmm0
rcx = rsi + 0x38;
*reinterpret_cast<__m128d*>(rcx) = xmm0;
// 0x662d858  mov rcx,[rbp+0x1A8]
// 0x662d85f  test rcx,rcx
// 0x662d862  je short 0x662D879
rcx = frame(kFrame_66232b0_slot1A8);
if (rcx == 0) goto loc_662d879;
// 0x662d864  lock inc dword ptr [rcx+8]
_InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
// 0x662d868  mov rcx,[rbp+0x1A8]
// 0x662d86f  movdqu xmm1,[rbp+0x1D0]
// 0x662d877  jmp short 0x662D87B
rcx = frame(kFrame_66232b0_slot1A8);
xmm1 = frame_xmm(kFrame_66232b0_slot1D0);
goto loc_662d87b;

loc_662d879:
// 0x662d879  xor ecx,ecx
rcx = 0;

loc_662d87b:
// 0x662d87b  mov rdx,[rbp+0x1A0]
// 0x662d882  mov [rsi+0x38],rdx
// 0x662d886  mov [rsi+0x40],rcx
rdx = frame(kFrame_66232b0_slot1A0);
*reinterpret_cast<uintptr_t*>(rsi + 0x38) = rdx;
*reinterpret_cast<uintptr_t*>(rsi + 0x40) = rcx;
// 0x662d88a  movdqu xmm2,[rbp+0x1B0]
// 0x662d892  movdqu [rsi+0x48],xmm2
xmm2 = frame_xmm(kFrame_66232b0_slot1B0);
*reinterpret_cast<__m128d*>(rsi + 0x48) = xmm2;
// 0x662d897  mov rcx,[rbp+0x1C0]
// 0x662d89e  mov [rsi+0x58],rcx
// 0x662d8a2  mov byte ptr [rsi+0x60],1
rcx = frame(kFrame_66232b0_slot1C0);
*reinterpret_cast<uintptr_t*>(rsi + 0x58) = rcx;
*reinterpret_cast<uint8_t*>(rsi + 0x60) = 1;

loc_662d8a6:
// 0x662d8a6  movdqu [rsi+0x68],xmm1
// 0x662d8ab  movupd [rax+0x58],xmm0
*reinterpret_cast<__m128d*>(rsi + 0x68) = xmm1;
*reinterpret_cast<__m128d*>(rax + 0x58) = xmm0;
// 0x662d8b0  mov [rbp+0x18B8],rsi
// 0x662d8b7  lea rdx,[rbp+0x1880]
// 0x662d8be  lea r14,[rbp+0x17A0]
// 0x662d8c5  lea rbx,[rbp+0x15B0]
frame(kFrame_66232b0_slot18B8) = rsi;
rdx = rbp + kFrame_66232b0_slot1880;
r14 = rbp + kFrame_66232b0_slot17A0;
rbx = rbp + kFrame_66232b0_slot15B0;
// 0x662d8cc  mov rcx,[rbp+0x1908]
// 0x662d8d3  mov r8,r14
// 0x662d8d6  mov r9,rbx
rcx = frame(kFrame_66232b0_slot1908);
r8 = r14;
r9 = rbx;
return kNext_66232b0_c07_end;
}
} // namespace framebuilder
} // namespace native


// LIFT 0x66232b0 size 0xb3d0 1.26.62.01 BgfxFrameBuilder::endFrame
// CHUNK 0x662d8d9..0x662e232

#include "client/features/render/native/framebuilder/sub_66232b0_c08.h"

namespace native {
namespace framebuilder {

// Verbatim instruction quotes for liftcheck --range 0x66232b0 0x662d8d9 0x662e232
#if 0
0x662d8d9  call 0xC260050
0x662d8de  nop
0x662d8df  mov rcx,[rbp+0x18B8]
0x662d8e6  test rcx,rcx
0x662d8e9  je short 0x662D910
0x662d8eb  lea rax,[rbp+0x1880]
0x662d8f2  cmp rcx,rax
0x662d8f5  setne dl
0x662d8f8  mov rax,[rcx]
0x662d8fb  mov rax,[rax+0x20]
0x662d8ff  call qword ptr [0xF99FFA0]
0x662d905  mov qword ptr [rbp+0x18B8],0
0x662d910  test dil,dil
0x662d913  je short 0x662D94C
0x662d915  mov rsi,[rbp+0x1A8]
0x662d91c  test rsi,rsi
0x662d91f  je short 0x662D94C
0x662d921  lock dec dword ptr [rsi+8]
0x662d925  jne short 0x662D94C
0x662d927  mov rax,[rsi]
0x662d92a  mov rax,[rax]
0x662d92d  mov rcx,rsi
0x662d930  call qword ptr [0xF99FFA0]
0x662d936  lock dec dword ptr [rsi+0xC]
0x662d93a  jne short 0x662D94C
0x662d93c  mov rax,[rsi]
0x662d93f  mov rax,[rax+8]
0x662d943  mov rcx,rsi
0x662d946  call qword ptr [0xF99FFA0]
0x662d94c  mov rsi,[rbp+0x198]
0x662d953  test rsi,rsi
0x662d956  je short 0x662D983
0x662d958  lock dec dword ptr [rsi+8]
0x662d95c  jne short 0x662D983
0x662d95e  mov rax,[rsi]
0x662d961  mov rax,[rax]
0x662d964  mov rcx,rsi
0x662d967  call qword ptr [0xF99FFA0]
0x662d96d  lock dec dword ptr [rsi+0xC]
0x662d971  jne short 0x662D983
0x662d973  mov rax,[rsi]
0x662d976  mov rax,[rax+8]
0x662d97a  mov rcx,rsi
0x662d97d  call qword ptr [0xF99FFA0]
0x662d983  mov rsi,[rbp+0x180]
0x662d98a  test rsi,rsi
0x662d98d  je short 0x662D9BA
0x662d98f  lock dec dword ptr [rsi+8]
0x662d993  jne short 0x662D9BA
0x662d995  mov rax,[rsi]
0x662d998  mov rax,[rax]
0x662d99b  mov rcx,rsi
0x662d99e  call qword ptr [0xF99FFA0]
0x662d9a4  lock dec dword ptr [rsi+0xC]
0x662d9a8  jne short 0x662D9BA
0x662d9aa  mov rax,[rsi]
0x662d9ad  mov rax,[rax+8]
0x662d9b1  mov rcx,rsi
0x662d9b4  call qword ptr [0xF99FFA0]
0x662d9ba  mov rax,[rbp+0x19D0]
0x662d9c1  mov rsi,[rax+0x8A0]
0x662d9c8  mov rdi,[rax+0x8A8]
0x662d9cf  cmp rsi,rdi
0x662d9d2  je 0x662DA6D
0x662d9d8  xorpd xmm6,xmm6
0x662d9dc  jmp short 0x662DA03
0x662d9de  add rdx,0x27
0x662d9e2  mov rcx,rax
0x662d9e5  call 0xE935700
0x662d9ea  movupd [r15],xmm6
0x662d9ef  mov qword ptr [r15+0x10],0
0x662d9f7  add rsi,0x118
0x662d9fe  cmp rsi,rdi
0x662da01  je short 0x662DA58
0x662da03  cmp byte ptr [rsi+0x100],1
0x662da0a  jne short 0x662D9F7
0x662da0c  lea r15,[rsi+0xE8]
0x662da13  mov rcx,[r15]
0x662da16  test rcx,rcx
0x662da19  je short 0x662D9F7
0x662da1b  mov rdx,[rsi+0xF8]
0x662da22  sub rdx,rcx
0x662da25  cmp rdx,0x1000
0x662da2c  jb short 0x662D9E5
0x662da2e  mov rax,[rcx-8]
0x662da32  add rcx,0xFFFFFFFFFFFFFFF8
0x662da36  sub rcx,rax
0x662da39  cmp rcx,0x20
0x662da3d  jb short 0x662D9DE
0x662da3f  mov qword ptr [rsp+0x20],0
0x662da48  xor ecx,ecx
0x662da4a  xor edx,edx
0x662da4c  xor r8d,r8d
0x662da4f  xor r9d,r9d
0x662da52  call qword ptr [0xF9A8C78]
0x662da58  mov rcx,[rbp+0x19D0]
0x662da5f  mov rax,[rcx+0x8A0]
0x662da66  mov [rcx+0x8A8],rax
0x662da6d  mov rax,[rbp+0x1998]
0x662da74  cmp qword ptr [rax+0x70],0
0x662da79  je 0x662DD16
0x662da7f  mov rcx,[rbp+0x1908]
0x662da86  call 0xC25F960
0x662da8b  nop
0x662da8c  mov rax,[rbp+0x1970]
0x662da93  mov rax,[rax]
0x662da96  mov rcx,[rax+0x18]
0x662da9a  call 0xC288880
0x662da9f  nop
0x662daa0  mov rax,[rbp+0x1970]
0x662daa7  mov rax,[rax]
0x662daaa  mov rcx,[rax+0x18]
0x662daae  call 0xC288990
0x662dab3  nop
0x662dab4  mov rax,[rbp+0x1970]
0x662dabb  mov rax,[rax]
0x662dabe  mov rsi,[rax+0x18]
0x662dac2  lea rcx,[rsi+0x4C8]
0x662dac9  call 0xC28D3E0
0x662dace  nop
0x662dacf  lea rcx,[rsi+0x710]
0x662dad6  call 0xC28D3E0
0x662dadb  nop
0x662dadc  lea rcx,[rsi+0x958]
0x662dae3  call 0xC28D3E0
0x662dae8  nop
0x662dae9  lea rcx,[rsi+0xE60]
0x662daf0  call 0xC28D3E0
0x662daf5  nop
0x662daf6  lea rcx,[rsi+0xBE8]
0x662dafd  call 0xC28D3E0
0x662db02  nop
0x662db03  lea rcx,[rsi+0x10C0]
0x662db0a  call 0xC28D3E0
0x662db0f  nop
0x662db10  add rsi,0x1308
0x662db17  mov rcx,rsi
0x662db1a  call 0xC28D3E0
0x662db1f  nop
#endif

static inline uintptr_t sub_66232b0_c08_step(ChunkState_66232b0_c08& s) {
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rdi = s.rdi;
    uintptr_t rsi = s.rsi;
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = 0;
    uintptr_t rdx = 0;
    uintptr_t rcx = 0;
    uintptr_t this_ptr = 0;
    uint8_t dl = 0;
    uint8_t al = 0;
    uint32_t esi = 0;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    double xmm1d = 0.0;
    __m128d xmm0 = _mm_setzero_pd();
    __m128d xmm6 = _mm_setzero_pd();
    __m128d xmm1 = _mm_setzero_pd();
    __m128 xmm0_ps = _mm_setzero_ps();
    double xmm0_sd = 0.0;

    auto frame = [rbp](uintptr_t off) -> uintptr_t& {
        return *reinterpret_cast<uintptr_t*>(rbp + off);
    };
    auto frame_byte = [rbp](uintptr_t off) -> uint8_t& {
        return *reinterpret_cast<uint8_t*>(rbp + off);
    };
    auto frame_qword = [rbp](uintptr_t off) -> uintptr_t& {
        return *reinterpret_cast<uintptr_t*>(rbp + off);
    };

    // 0x662d8d9..0x662d910
    // 0x662d8d9  call 0xC260050
    sub_c260050(reinterpret_cast<void*>(frame(kFrame_66232b0_this)));
    // 0x662d8de  nop
    // 0x662d8df  mov rcx,[rbp+0x18B8]
    rcx = frame(kFrame_66232b0_slot18B8);
    // 0x662d8e6  test rcx,rcx
    // 0x662d8e9  je short 0x662D910
    if (rcx != 0) {
        // 0x662d8eb  lea rax,[rbp+0x1880]
        // 0x662d8f2  cmp rcx,rax
        // 0x662d8f5  setne dl
        dl = (rcx != frame(kFrame_66232b0_slot1A8)) ? 1 : 0;
        // 0x662d8f8  mov rax,[rcx]
        // 0x662d8fb  mov rax,[rax+0x20]
        rax = *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(rcx) + 0x20);
        // 0x662d8ff  call qword ptr [0xF99FFA0]  ; CFG guard - real target in RAX
        reinterpret_cast<cfg_guard_fn>(rax)(
            reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(dl), nullptr, nullptr);
        // 0x662d905  mov qword ptr [rbp+0x18B8],0
        frame(kFrame_66232b0_slot18B8) = 0;
    }

    // 0x662d910  test dil,dil
    // 0x662d913  je short 0x662D94C
    if ((rdi & 0xFF) != 0) {
        // 0x662d915  mov rsi,[rbp+0x1A8]
        rsi = frame(kFrame_66232b0_slot1A8);
        // 0x662d91c  test rsi,rsi
        // 0x662d91f  je short 0x662D94C
        if (rsi != 0) {
            // 0x662d921  lock dec dword ptr [rsi+8]
            // 0x662d925  jne short 0x662D94C
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) == 0) {
                // 0x662d927  mov rax,[rsi]
                // 0x662d92a  mov rax,[rax]
                rax = *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(rsi));
                // 0x662d92d  mov rcx,rsi
                // 0x662d930  call qword ptr [0xF99FFA0]
                reinterpret_cast<cfg_guard_fn>(rax)(
                    reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(rax), nullptr, nullptr);
                // 0x662d936  lock dec dword ptr [rsi+0xC]
                // 0x662d93a  jne short 0x662D94C
                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) == 0) {
                    // 0x662d93c  mov rax,[rsi]
                    // 0x662d93f  mov rax,[rax+8]
                    rax = *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(rsi) + 8);
                    // 0x662d943  mov rcx,rsi
                    // 0x662d946  call qword ptr [0xF99FFA0]
                    reinterpret_cast<cfg_guard_fn>(rax)(
                        reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(rax), nullptr, nullptr);
                }
            }
        }
    }

    // 0x662d94c  mov rsi,[rbp+0x198]
    rsi = frame(kFrame_66232b0_slot198);
    // 0x662d953  test rsi,rsi
    // 0x662d956  je short 0x662D983
    if (rsi != 0) {
        // 0x662d958  lock dec dword ptr [rsi+8]
        // 0x662d95c  jne short 0x662D983
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) == 0) {
            // 0x662d95e  mov rax,[rsi]
            // 0x662d961  mov rax,[rax]
            rax = *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(rsi));
            // 0x662d964  mov rcx,rsi
            // 0x662d967  call qword ptr [0xF99FFA0]
            reinterpret_cast<cfg_guard_fn>(rax)(
                reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(rax), nullptr, nullptr);
            // 0x662d96d  lock dec dword ptr [rsi+0xC]
            // 0x662d971  jne short 0x662D983
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) == 0) {
                // 0x662d973  mov rax,[rsi]
                // 0x662d976  mov rax,[rax+8]
                rax = *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(rsi) + 8);
                // 0x662d97a  mov rcx,rsi
                // 0x662d97d  call qword ptr [0xF99FFA0]
                reinterpret_cast<cfg_guard_fn>(rax)(
                    reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(rax), nullptr, nullptr);
            }
        }
    }

    // 0x662d983  mov rsi,[rbp+0x180]
    rsi = frame(kFrame_66232b0_slot180);
    // 0x662d98a  test rsi,rsi
    // 0x662d98d  je short 0x662D9BA
    if (rsi != 0) {
        // 0x662d98f  lock dec dword ptr [rsi+8]
        // 0x662d993  jne short 0x662D9BA
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) == 0) {
            // 0x662d995  mov rax,[rsi]
            // 0x662d998  mov rax,[rax]
            rax = *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(rsi));
            // 0x662d99b  mov rcx,rsi
            // 0x662d99e  call qword ptr [0xF99FFA0]
            reinterpret_cast<cfg_guard_fn>(rax)(
                reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(rax), nullptr, nullptr);
            // 0x662d9a4  lock dec dword ptr [rsi+0xC]
            // 0x662d9a8  jne short 0x662D9BA
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) == 0) {
                // 0x662d9aa  mov rax,[rsi]
                // 0x662d9ad  mov rax,[rax+8]
                rax = *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(rsi) + 8);
                // 0x662d9b1  mov rcx,rsi
                // 0x662d9b4  call qword ptr [0xF99FFA0]
                reinterpret_cast<cfg_guard_fn>(rax)(
                    reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(rax), nullptr, nullptr);
            }
        }
    }

    // 0x662d9ba  mov rax,[rbp+0x19D0]
    // 0x662d9c1  mov rsi,[rax+0x8A0]
    // 0x662d9c8  mov rdi,[rax+0x8A8]
    this_ptr = frame(kFrame_66232b0_this);
    rsi = *reinterpret_cast<uintptr_t*>(this_ptr + 0x8A0);
    rdi = *reinterpret_cast<uintptr_t*>(this_ptr + 0x8A8);
    // 0x662d9cf  cmp rsi,rdi
    // 0x662d9d2  je 0x662DA6D
    if (rsi != rdi) {
        // 0x662d9d8  xorpd xmm6,xmm6
        xmm6 = _mm_setzero_pd();
        // 0x662d9dc  jmp short 0x662DA03
        goto loc_662da03;

loc_662d9de:
        // 0x662d9de  add rdx,0x27
        // 0x662d9e2  mov rcx,rax
loc_662d9e5:
        // 0x662d9e5  call 0xE935700
        sub_e935700(reinterpret_cast<void*>(rax));
        // 0x662d9ea  movupd [r15],xmm6
        *reinterpret_cast<__m128d*>(r15) = xmm6;
        // 0x662d9ef  mov qword ptr [r15+0x10],0
        *reinterpret_cast<uintptr_t*>(r15 + 0x10) = 0;

loc_662d9f7:
        // 0x662d9f7  add rsi,0x118
        rsi += 0x118;
        // 0x662d9fe  cmp rsi,rdi
        // 0x662da01  je short 0x662DA58
        if (rsi == rdi) goto loc_662da58;

loc_662da03:
        // 0x662da03  cmp byte ptr [rsi+0x100],1
        // 0x662da0a  jne short 0x662D9F7
        if (*reinterpret_cast<uint8_t*>(rsi + 0x100) != 1) goto loc_662d9f7;
        // 0x662da0c  lea r15,[rsi+0xE8]
        r15 = rsi + 0xE8;
        // 0x662da13  mov rcx,[r15]
        rcx = *reinterpret_cast<uintptr_t*>(r15);
        // 0x662da16  test rcx,rcx
        // 0x662da19  je short 0x662D9F7
        if (rcx == 0) goto loc_662d9f7;
        // 0x662da1b  mov rdx,[rsi+0xF8]
        rdx = *reinterpret_cast<uintptr_t*>(rsi + 0xF8);
        // 0x662da22  sub rdx,rcx
        rdx -= rcx;
        // 0x662da25  cmp rdx,0x1000
        // 0x662da2c  jb short 0x662D9E5
        if (rdx < 0x1000) goto loc_662d9e5;
        // 0x662da2e  mov rax,[rcx-8]
        rax = *reinterpret_cast<uintptr_t*>(rcx - 8);
        // 0x662da32  add rcx,0xFFFFFFFFFFFFFFF8
        rcx += 0xFFFFFFFFFFFFFFF8;
        // 0x662da36  sub rcx,rax
        rcx -= rax;
        // 0x662da39  cmp rcx,0x20
        // 0x662da3d  jb short 0x662D9DE
        if (rcx < 0x20) goto loc_662d9de;
    }

loc_662da3f:
    // 0x662da3f  mov qword ptr [rsp+0x20],0
    // 0x662da48  xor ecx,ecx
    // 0x662da4a  xor edx,edx
    // 0x662da4c  xor r8d,r8d
    // 0x662da4f  xor r9d,r9d
    // 0x662da52  call qword ptr [0xF9A8C78]
    {
        using fn_t = void(*)(void*, void*, void*, void*, void*);
        native::gameData<void(*)(void*, void*, void*, void*, void*)>(0xF9A8C78)(
            nullptr, nullptr, nullptr, nullptr, nullptr);
    }

loc_662da58:
    // 0x662da58  mov rcx,[rbp+0x19D0]
    // 0x662da5f  mov rax,[rcx+0x8A0]
    // 0x662da66  mov [rcx+0x8A8],rax
    this_ptr = frame(kFrame_66232b0_this);
    *reinterpret_cast<uintptr_t*>(this_ptr + 0x8A8) = *reinterpret_cast<uintptr_t*>(this_ptr + 0x8A0);

loc_662da6d:
    // 0x662da6d  mov rax,[rbp+0x1998]
    // 0x662da74  cmp qword ptr [rax+0x70],0
    // 0x662da79  je 0x662DD16
    rax = frame(kFrame_66232b0_arg2);
    if (*reinterpret_cast<uintptr_t*>(rax + 0x70) == 0) goto loc_662dd16;

    // 0x662da7f  mov rcx,[rbp+0x1908]
    // 0x662da86  call 0xC25F960
    sub_c25f960(reinterpret_cast<void*>(frame(kFrame_66232b0_slot1850)));
    // 0x662da8b  nop
    // 0x662da8c  mov rax,[rbp+0x1970]
    // 0x662da93  mov rax,[rax]
    // 0x662da96  mov rcx,[rax+0x18]
    // 0x662da9a  call 0xC288880
    rax = *reinterpret_cast<uintptr_t*>(frame(kFrame_66232b0_slot1970));
    sub_c288880(reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(rax + 0x18)));
    // 0x662da9f  nop
    // 0x662daa0  mov rax,[rbp+0x1970]
    // 0x662daa7  mov rax,[rax]
    // 0x662daaa  mov rcx,[rax+0x18]
    // 0x662daae  call 0xC288990
    rax = *reinterpret_cast<uintptr_t*>(frame(kFrame_66232b0_slot1970));
    sub_c288990(reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(rax + 0x18)));
    // 0x662dab3  nop
    // 0x662dab4  mov rax,[rbp+0x1970]
    // 0x662dabb  mov rax,[rax]
    // 0x662dabe  mov rsi,[rax+0x18]
    rax = *reinterpret_cast<uintptr_t*>(frame(kFrame_66232b0_slot1970));
    rsi = *reinterpret_cast<uintptr_t*>(rax + 0x18);
    // 0x662dac2  lea rcx,[rsi+0x4C8]
    // 0x662dac9  call 0xC28D3E0
    sub_c28d3e0(reinterpret_cast<void*>(rsi + 0x4C8));
    // 0x662dace  nop
    // 0x662dacf  lea rcx,[rsi+0x710]
    // 0x662dad6  call 0xC28D3E0
    sub_c28d3e0(reinterpret_cast<void*>(rsi + 0x710));
    // 0x662dadb  nop
    // 0x662dadc  lea rcx,[rsi+0x958]
    // 0x662dae3  call 0xC28D3E0
    sub_c28d3e0(reinterpret_cast<void*>(rsi + 0x958));
    // 0x662dae8  nop
    // 0x662dae9  lea rcx,[rsi+0xE60]
    // 0x662daf0  call 0xC28D3E0
    sub_c28d3e0(reinterpret_cast<void*>(rsi + 0xE60));
    // 0x662daf5  nop
    // 0x662daf6  lea rcx,[rsi+0xBE8]
    // 0x662dafd  call 0xC28D3E0
    sub_c28d3e0(reinterpret_cast<void*>(rsi + 0xBE8));
    // 0x662db02  nop
    // 0x662db03  lea rcx,[rsi+0x10C0]
    // 0x662db0a  call 0xC28D3E0
    sub_c28d3e0(reinterpret_cast<void*>(rsi + 0x10C0));
    // 0x662db0f  nop
    // 0x662db10  add rsi,0x1308
    // 0x662db17  mov rcx,rsi
    // 0x662db1a  call 0xC28D3E0
    sub_c28d3e0(reinterpret_cast<void*>(rsi + 0x1308));
    // 0x662db1f  nop

    // 0x662db20  mov rax,[rbp+0x1850]
    // 0x662db27  test rax,rax
    // 0x662db2a  je 0x662DCD3
    rax = frame(kFrame_66232b0_slot1850);
    if (rax == 0) goto loc_662dcd3;
    // 0x662db30  mov rcx,[rax+0x18]
    // 0x662db34  test rcx,rcx
    // 0x662db37  je 0x662DCD3
    rcx = *reinterpret_cast<uintptr_t*>(rax + 0x18);
    if (rcx == 0) goto loc_662dcd3;
    // 0x662db3d  lea rdx,[rbp+0x170]
    // 0x662db44  xor r8d,r8d
    // 0x662db47  call 0xC295B80
    sub_c295b80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rbp + 0x170), 0);
    // 0x662db4c  nop
    // 0x662db4d  cmp byte ptr [rbp+0x1A8],0
    // 0x662db54  jne 0x662E631
    if (frame_byte(kFrame_66232b0_slot1A8) != 0) {
        // This jumps to chunk 10 (epilogue) - we'll handle via return
        goto loc_662e631;
    }
    // 0x662db5a  lea rsi,[rbp+0x1880]
    // 0x662db61  lea rdx,[rbp+0x170]
    // 0x662db68  mov rcx,rsi
    // 0x662db6b  call 0x5A4C4F0
    rsi = rbp + 0x1880;
    sub_5a4c4f0(reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(rbp + 0x170), reinterpret_cast<void*>(rbp + 0x1850));
    // 0x662db70  mov rax,[rbp+0x1A0]
    // 0x662db77  mov [rbp+0x18B0],rax
    frame(kFrame_66232b0_slot18B8) = frame(kFrame_66232b0_slot1A0);
    // 0x662db7e  lea rdi,[rbp+0x1800]
    // 0x662db85  mov rcx,rsi
    // 0x662db88  mov rdx,rdi
    // 0x662db8b  mov r8,[rbp+0x1908]
    // 0x662db92  call 0xC2962F0
    rdi = rbp + 0x1800;
    sub_c2962f0(reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(rdi), reinterpret_cast<void*>(frame(kFrame_66232b0_slot1850)));
    // 0x662db97  nop
    // 0x662db98  mov rax,[rbp+0x1998]
    // 0x662db9f  mov r15,[rax+0x70]
    rax = frame(kFrame_66232b0_arg2);
    r15 = *reinterpret_cast<uintptr_t*>(rax + 0x70);
    // 0x662dba3  mov rcx,[0x1233E1B0]
    // 0x662dbaa  mov rax,[rcx]
    // 0x662dbad  mov rax,[rax+0x10]
    // 0x662dbb1  mov dl,0x53
    // 0x662dbb3  call qword ptr [0xF99FFA0]
    rcx = native::gameData<uintptr_t>(0x1233E1B0);
    rax = *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(rcx) + 0x10);
    dl = 0x53;
    reinterpret_cast<cfg_guard_fn>(rax)(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax), reinterpret_cast<void*>(dl), nullptr);
    // 0x662dbb9  nop
    // 0x662dbba  mov esi,eax
    esi = static_cast<uint32_t>(rax);
    // 0x662dbbc  cmp rdi,r15
    // 0x662dbbf  je short 0x662DC38
    if (rdi == r15) goto loc_662dc38;
    // 0x662dbc1  mov rax,[rbp+0x1808]
    // 0x662dbc8  mov qword ptr [rbp+0x1808],0
    rax = frame(kFrame_66232b0_slot1808);
    frame(kFrame_66232b0_slot1808) = 0;
    // 0x662dbd3  mov rcx,[r15+8]
    // 0x662dbd7  mov [r15+8],rax
    rcx = *reinterpret_cast<uintptr_t*>(r15 + 8);
    *reinterpret_cast<uintptr_t*>(r15 + 8) = rax;
    // 0x662dbdb  test rcx,rcx
    // 0x662dbde  je short 0x662DBEA
    if (rcx == 0) goto loc_662dbea;
    // 0x662dbe0  mov rax,[r15]
    // 0x662dbe3  call qword ptr [0xF99FFA0]
    rax = *reinterpret_cast<uintptr_t*>(r15);
    reinterpret_cast<cfg_guard_fn>(rax)(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax), nullptr, nullptr);
    // 0x662dbe9  nop

loc_662dbea:
    // 0x662dbea  mov rax,[rbp+0x1800]
    // 0x662dbf1  mov [r15],rax
    rax = frame(kFrame_66232b0_slot1800);
    *reinterpret_cast<uintptr_t*>(r15) = rax;
    // 0x662dbf4  mov rax,[rbp+0x1810]
    // 0x662dbfb  mov [r15+0x10],rax
    rax = frame(kFrame_66232b0_slot1810);
    *reinterpret_cast<uintptr_t*>(r15 + 0x10) = rax;
    // 0x662dbff  mov qword ptr [rbp+0x1810],0
    frame(kFrame_66232b0_slot1810) = 0;
    // 0x662dc0a  mov eax,[rbp+0x1828]
    // 0x662dc10  mov [r15+0x28],eax
    eax = *reinterpret_cast<uint32_t*>(rbp + 0x1828);
    *reinterpret_cast<uint32_t*>(r15 + 0x28) = eax;
    // 0x662dc14  movupd xmm0,[rbp+0x1818]
    // 0x662dc1c  movupd [r15+0x18],xmm0
    xmm0 = *reinterpret_cast<__m128d*>(rbp + 0x1818);
    *reinterpret_cast<__m128d*>(r15 + 0x18) = xmm0;
    // 0x662dc22  xorpd xmm0,xmm0
    // 0x662dc26  movupd [rbp+0x1818],xmm0
    xmm0 = _mm_setzero_pd();
    *reinterpret_cast<__m128d*>(rbp + 0x1818) = xmm0;
    // 0x662dc2e  mov dword ptr [rbp+0x1828],1
    *reinterpret_cast<uint32_t*>(rbp + 0x1828) = 1;

loc_662dc38:
    // 0x662dc38  mov rcx,[0x1233E1B0]
    // 0x662dc3f  mov rax,[rcx]
    // 0x662dc42  mov rax,[rax+0x10]
    // 0x662dc46  mov edx,esi
    // 0x662dc48  call qword ptr [0xF99FFA0]
    rcx = native::gameData<uintptr_t>(0x1233E1B0);
    rax = *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(rcx) + 0x10);
    reinterpret_cast<cfg_guard_fn>(rax)(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax), reinterpret_cast<void*>(esi), nullptr);
    // 0x662dc4e  nop
    // 0x662dc4f  mov rcx,[rbp+0x1808]
    // 0x662dc56  test rcx,rcx
    // 0x662dc59  je short 0x662DC69
    rcx = frame(kFrame_66232b0_slot1808);
    if (rcx == 0) goto loc_662dc69;
    // 0x662dc5b  mov rax,[rbp+0x1800]
    // 0x662dc62  call qword ptr [0xF99FFA0]
    rax = frame(kFrame_66232b0_slot1800);
    reinterpret_cast<cfg_guard_fn>(rax)(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax), nullptr, nullptr);
    // 0x662dc68  nop

loc_662dc69:
    // 0x662dc69  mov rcx,[rbp+0x1888]
    // 0x662dc70  test rcx,rcx
    // 0x662dc73  je short 0x662DC83
    rcx = frame(kFrame_66232b0_slot1888);
    if (rcx == 0) goto loc_662dc83;
    // 0x662dc75  mov rax,[rbp+0x1880]
    // 0x662dc7c  call qword ptr [0xF99FFA0]
    rax = frame(kFrame_66232b0_slot1880);
    reinterpret_cast<cfg_guard_fn>(rax)(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax), nullptr, nullptr);
    // 0x662dc82  nop

loc_662dc83:
    // 0x662dc83  cmp byte ptr [rbp+0x1A8],0
    // 0x662dc8a  jne short 0x662DCA6
    // 0x662dc8c  mov rcx,[rbp+0x178]
    // 0x662dc93  test rcx,rcx
    // 0x662dc96  je short 0x662DCA6
    // 0x662dc98  mov rax,[rbp+0x170]
    // 0x662dc9f  call qword ptr [0xF99FFA0]
    if (frame_byte(kFrame_66232b0_slot1A8) == 0) {
        rcx = frame(kFrame_66232b0_slot178);
        if (rcx != 0) {
            rax = frame(kFrame_66232b0_slot170);
            reinterpret_cast<cfg_guard_fn>(rax)(
                reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax), nullptr, nullptr);
        }
    }

loc_662dca6:
    // 0x662dca6  mov rcx,[rbp+0x19D0]
    // 0x662dcad  mov rax,[rcx]
    // 0x662dcb0  mov rax,[rax+0x308]
    // 0x662dcb7  call qword ptr [0xF99FFA0]
    this_ptr = frame(kFrame_66232b0_this);
    rax = *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(this_ptr) + 0x308);
    reinterpret_cast<cfg_guard_fn>(rax)(
        reinterpret_cast<void*>(this_ptr), reinterpret_cast<void*>(rax), nullptr, nullptr);
    al = 0;
    // 0x662dcbd  nop
    // 0x662dcbe  test al,al
    // 0x662dcc0  je short 0x662DCD3
    al = static_cast<uint8_t>(rax);
    if (al == 0) goto loc_662dcd3;
    // 0x662dcc2  mov rax,[rbp+0x1998]
    // 0x662dcc9  mov rcx,[rax+0x70]
    // 0x662dccd  call 0x5A4D0D0
    rax = frame(kFrame_66232b0_arg2);
    rcx = *reinterpret_cast<uintptr_t*>(rax + 0x70);
    sub_5a4d0d0(reinterpret_cast<void*>(rcx));
    // 0x662dcd2  nop

loc_662dcd3:
    // 0x662dcd3  xorpd xmm0,xmm0
    // 0x662dcd7  mov rsi,[rbp+0x1858]
    // 0x662dcde  movapd [rbp+0x1850],xmm0
    xmm0 = _mm_setzero_pd();
    rsi = frame(kFrame_66232b0_slot1858);
    *reinterpret_cast<__m128d*>(rbp + 0x1850) = xmm0;
    // 0x662dce6  test rsi,rsi
    // 0x662dce9  je short 0x662DD16
    if (rsi == 0) goto loc_662dd16;
    // 0x662dceb  lock dec dword ptr [rsi+8]
    // 0x662dcef  jne short 0x662DD16
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) == 0) {
        // 0x662dcf1  mov rax,[rsi]
        // 0x662dcf4  mov rax,[rax]
        rax = *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(rsi));
        // 0x662dcf7  mov rcx,rsi
        // 0x662dcfa  call qword ptr [0xF99FFA0]
        reinterpret_cast<cfg_guard_fn>(rax)(
            reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(rax), nullptr, nullptr);
        // 0x662dd00  lock dec dword ptr [rsi+0xC]
        // 0x662dd04  jne short 0x662DD16
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) == 0) {
            // 0x662dd06  mov rax,[rsi]
            // 0x662dd09  mov rax,[rax+8]
            rax = *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(rsi) + 8);
            // 0x662dd0d  mov rcx,rsi
            // 0x662dd10  call qword ptr [0xF99FFA0]
            reinterpret_cast<cfg_guard_fn>(rax)(
                reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(rax), nullptr, nullptr);
        }
    }

loc_662dd16:
    // 0x662dd16  mov rax,[rbp+0x19D0]
    // 0x662dd1d  mov qword ptr [rax+0xF0],0
    this_ptr = frame(kFrame_66232b0_this);
    *reinterpret_cast<uintptr_t*>(this_ptr + 0xF0) = 0;
    // 0x662dd28  xorpd xmm0,xmm0
    // 0x662dd2c  mov rsi,[rax+0x388]
    // 0x662dd33  movupd [rax+0x380],xmm0
    xmm0 = _mm_setzero_pd();
    rsi = *reinterpret_cast<uintptr_t*>(this_ptr + 0x388);
    *reinterpret_cast<__m128d*>(this_ptr + 0x380) = xmm0;
    // 0x662dd3b  test rsi,rsi
    // 0x662dd3e  je short 0x662DD6B
    if (rsi == 0) goto loc_662dd6b;
    // 0x662dd40  lock dec dword ptr [rsi+8]
    // 0x662dd44  jne short 0x662DD6B
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) == 0) {
        // 0x662dd46  mov rax,[rsi]
        // 0x662dd49  mov rax,[rax]
        rax = *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(rsi));
        // 0x662dd4c  mov rcx,rsi
        // 0x662dd4f  call qword ptr [0xF99FFA0]
        reinterpret_cast<cfg_guard_fn>(rax)(
            reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(rax), nullptr, nullptr);
        // 0x662dd55  lock dec dword ptr [rsi+0xC]
        // 0x662dd59  jne short 0x662DD6B
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) == 0) {
            // 0x662dd5b  mov rax,[rsi]
            // 0x662dd5e  mov rax,[rax+8]
            rax = *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(rsi) + 8);
            // 0x662dd62  mov rcx,rsi
            // 0x662dd65  call qword ptr [0xF99FFA0]
            reinterpret_cast<cfg_guard_fn>(rax)(
                reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(rax), nullptr, nullptr);
        }
    }

loc_662dd6b:
    // 0x662dd6b  lea rsi,[0x128D7488]
    // 0x662dd72  mov rcx,rsi
    // 0x662dd75  call 0xE943178
    rsi = native::imageBase() + 0x128D7488;
    sub_e943178(reinterpret_cast<void*>(rsi));
    // 0x662dd7a  lock inc qword ptr [0x128D74E8]
    _InterlockedIncrement64(&native::gameData<volatile long long>(0x128D74E8));
    // 0x662dd82  mov rcx,rsi
    // 0x662dd85  call 0xE94319C
    sub_e94319c(reinterpret_cast<void*>(rsi));
    // 0x662dd8a  mov rax,[0x128D74F0]
    // 0x662dd91  test rax,rax
    // 0x662dd94  je 0x662E072
    rax = native::gameData<uintptr_t>(0x128D74F0);
    if (rax == 0) goto loc_662e072;
    // 0x662dd9a  cmp byte ptr [rax],1
    // 0x662dd9d  jne 0x662E072
    if (*reinterpret_cast<uint8_t*>(rax) != 1) goto loc_662e072;
    // 0x662dda3  mov rax,[0x128D74F8]
    // 0x662ddaa  test rax,rax
    // 0x662ddad  je short 0x662DDD4
    rax = native::gameData<uintptr_t>(0x128D74F8);
    if (rax == 0) goto loc_662ddd4;
    // 0x662ddaf  lock inc dword ptr [rax+8]
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
    // 0x662ddb3  mov rax,[0x128D74F0]
    // 0x662ddba  mov rsi,[0x128D74F8]
    // 0x662ddc1  test rax,rax
    // 0x662ddc4  je 0x662E042
    rax = native::gameData<uintptr_t>(0x128D74F0);
    rsi = native::gameData<uintptr_t>(0x128D74F8);
    if (rax == 0) goto loc_662e042;
    // 0x662ddca  cmp byte ptr [rax],1
    // 0x662ddcd  je short 0x662DDD6
    // 0x662ddcf  jmp 0x662E042
    if (*reinterpret_cast<uint8_t*>(rax) == 1) goto loc_662ddd6;
    goto loc_662e042;

loc_662ddd4:
    // 0x662ddd4  xor esi,esi
    esi = 0;

loc_662ddd6:
    // 0x662ddd6  mov r15,[0x128D7500]
    // 0x662dddd  call 0xEEC5920
    r15 = native::gameData<uintptr_t>(0x128D7500);
    sub_eec5920(reinterpret_cast<void*>(r15));
    // 0x662dde2  mov rdi,rax
    // 0x662dde5  call 0xEEC5930
    rdi = rax;
    sub_eec5930(reinterpret_cast<void*>(r15));
    // 0x662ddea  cmp rdi,0x16E3600
    // 0x662ddf1  je short 0x662DE05
    // 0x662ddf3  cmp rdi,0x989680
    // 0x662ddfa  jne short 0x662DE63
    if (rdi == 0x16E3600) goto loc_662de05;
    if (rdi == 0x989680) goto loc_662dff0;
    goto loc_662de63;

loc_662de05:
    // 0x662de05  mov r9,0xB2F4FC0794908CF3
    // 0x662de0f  mov rcx,rax
    // 0x662de12  imul r9
    // 0x662de15  mov r8,rdx
    // 0x662de18  add r8,rcx
    // 0x662de1b  mov rax,r8
    // 0x662de1e  shr rax,0x3F
    // 0x662de22  sar r8,0x18
    // 0x662de26  add r8,rax
    // 0x662de29  imul rax,r8,0x16E3600
    // 0x662de30  sub rcx,rax
    // 0x662de33  imul rcx,0x3B9ACA00
    // 0x662de3a  mov rax,rcx
    // 0x662de3d  imul r9
    // 0x662de40  mov rax,rdx
    // 0x662de43  imul rdx,r8,0x3B9ACA00
    // 0x662de4a  add rax,rcx
    // 0x662de4d  mov rcx,rax
    // 0x662de50  shr rcx,0x3F
    // 0x662de54  sar rax,0x18
    // 0x662de58  add rax,rcx
    // 0x662de5b  add rax,rdx
    // 0x662de5e  jmp 0x662DFF0
    {
        uint64_t r9 = 0xB2F4FC0794908CF3ull;
        uint64_t rcx_val = rax;
        int64_t prod = static_cast<int64_t>(rcx_val) * static_cast<int64_t>(r9);
        uint64_t r8 = static_cast<uint64_t>(prod >> 64);
        r8 += rcx_val;
        uint64_t rax_val = r8;
        rax_val >>= 0x3F;
        r8 = static_cast<int64_t>(r8) >> 0x18;
        r8 += rax_val;
        rax_val = r8 * 0x16E3600;
        rcx_val -= rax_val;
        rcx_val *= 0x3B9ACA00;
        rax_val = rcx_val;
        prod = static_cast<int64_t>(rax_val) * static_cast<int64_t>(r9);
        rax_val = static_cast<uint64_t>(prod >> 64);
        rdx = r8 * 0x3B9ACA00;
        rax_val += rcx_val;
        rcx_val = rax_val;
        rcx_val >>= 0x3F;
        rax_val = static_cast<int64_t>(rax_val) >> 0x18;
        rax_val += rcx_val;
        rax_val += rdx;
        rax = rax_val;
    }
    goto loc_662dff0;

loc_662de63:
    // 0x662de63  mov rcx,rax
    // 0x662de66  or rcx,rdi
    // 0x662de69  shr rcx,0x20
    // 0x662de6d  je 0x662DFC4
    // 0x662de73  cqo
    // 0x662de75  idiv rdi
    // 0x662de78  jmp 0x662DFC8
    rcx = rax | rdi;
    rcx >>= 0x20;
    if (rcx == 0) goto loc_662dfc4;
    // cqo / idiv rdi
    {
        int64_t dividend = (static_cast<int64_t>(static_cast<int64_t>(rax)) << 64) | static_cast<uint64_t>(rdx);
        int64_t quotient = static_cast<int64_t>(dividend / static_cast<int64_t>(rdi));
        rax = static_cast<uint64_t>(quotient);
        rdx = static_cast<uint64_t>(dividend % static_cast<int64_t>(rdi));
    }
    goto loc_662dfc8;

loc_662de7d:
    // 0x662de7d  mov [rbp+0x1800],r15
    // 0x662de84  mov [rbp+0x1808],r15
    // 0x662de8b  mov [rbp+0x1810],r14
    frame(kFrame_66232b0_slot1800) = r15;
    frame(kFrame_66232b0_slot1808) = r15;
    frame(kFrame_66232b0_slot1810) = r14;
    // 0x662de92  cmp r13,rdi
    // 0x662de95  je 0x662D0BF
    if (r13 == rdi) goto loc_662d0bf;
    // 0x662de9b  lea rbx,[r15+0x2B0]
    // 0x662dea2  xorpd xmm6,xmm6
    // 0x662dea6  jmp short 0x662DEEA
    rbx = r15 + 0x2B0;
    xmm6 = _mm_setzero_pd();
    goto loc_662deea;

loc_662dea8:
    // 0x662dea8  mov rax,[r13+0x290]
    // 0x662deaf  mov [rbx-0x20],rax
    // 0x662deb3  mov rax,[r13+0x298]
    // 0x662deba  mov [rbx-0x18],rax
    // 0x662debe  movupd xmm0,[r13+0x2A0]
    // 0x662dec7  movupd [rbx-0x10],xmm0
    // 0x662decc  mov [rbp+0x1808],rbx
    // 0x662ded3  add r13,0x2B0
    // 0x662deda  add rbx,0x2B0
    // 0x662dee1  cmp r13,rdi
    // 0x662dee4  je 0x662D0BF
    *reinterpret_cast<uintptr_t*>(rbx - 0x20) = *reinterpret_cast<uintptr_t*>(r13 + 0x290);
    *reinterpret_cast<uintptr_t*>(rbx - 0x18) = *reinterpret_cast<uintptr_t*>(r13 + 0x298);
    *reinterpret_cast<__m128d*>(rbx - 0x10) = *reinterpret_cast<__m128d*>(r13 + 0x2A0);
    frame(kFrame_66232b0_slot1808) = rbx;
    r13 += 0x2B0;
    rbx += 0x2B0;
    if (r13 == rdi) goto loc_662d0bf;

loc_662deea:
    // 0x662deea  lea rcx,[rbx-0x2B0]
    // 0x662def1  mov rdx,r13
    // 0x662def4  call 0x67C73D0
    sub_67c73d0(reinterpret_cast<void*>(rbx - 0x2B0), reinterpret_cast<void*>(r13));
    // 0x662def9  nop
    // 0x662defa  movupd [rbx-0x60],xmm6
    // 0x662deff  mov rax,[r13+0x258]
    // 0x662df06  test rax,rax
    // 0x662df09  je short 0x662DF0F
    // 0x662df0b  lock inc dword ptr [rax+8]
    *reinterpret_cast<__m128d*>(rbx - 0x60) = xmm6;
    rax = *reinterpret_cast<uintptr_t*>(r13 + 0x258);
    if (rax != 0) _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));

loc_662df0f:
    // 0x662df0f  mov rax,[r13+0x250]
    // 0x662df16  mov [rbx-0x60],rax
    // 0x662df21  mov rax,[r13+0x258]
    // 0x662df2c  mov [rbx-0x58],rax
    // 0x662df25  movupd [rbx-0x50],xmm6
    // 0x662df2a  mov rax,[r13+0x268]
    // 0x662df31  test rax,rax
    // 0x662df34  je short 0x662DF3A
    // 0x662df36  lock inc dword ptr [rax+8]
    *reinterpret_cast<uintptr_t*>(rbx - 0x60) = *reinterpret_cast<uintptr_t*>(r13 + 0x250);
    *reinterpret_cast<uintptr_t*>(rbx - 0x58) = *reinterpret_cast<uintptr_t*>(r13 + 0x258);
    *reinterpret_cast<__m128d*>(rbx - 0x50) = xmm6;
    rax = *reinterpret_cast<uintptr_t*>(r13 + 0x268);
    if (rax != 0) _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));

loc_662df3a:
    // 0x662df3a  mov rax,[r13+0x260]
    // 0x662df41  mov [rbx-0x50],rax
    // 0x662df45  mov rax,[r13+0x268]
    // 0x662df4c  mov [rbx-0x48],rax
    // 0x662df50  movupd [rbx-0x40],xmm6
    // 0x662df55  mov rax,[r13+0x278]
    // 0x662df5c  test rax,rax
    // 0x662df5f  je short 0x662DF65
    // 0x662df61  lock inc dword ptr [rax+8]
    *reinterpret_cast<uintptr_t*>(rbx - 0x50) = *reinterpret_cast<uintptr_t*>(r13 + 0x260);
    *reinterpret_cast<uintptr_t*>(rbx - 0x48) = *reinterpret_cast<uintptr_t*>(r13 + 0x268);
    *reinterpret_cast<__m128d*>(rbx - 0x40) = xmm6;
    rax = *reinterpret_cast<uintptr_t*>(r13 + 0x278);
    if (rax != 0) _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));

loc_662df65:
    // 0x662df65  mov rax,[r13+0x270]
    // 0x662df6c  mov [rbx-0x40],rax
    // 0x662df70  mov rax,[r13+0x278]
    // 0x662df77  mov [rbx-0x38],rax
    // 0x662df7b  movupd [rbx-0x30],xmm6
    // 0x662df80  mov rax,[r13+0x288]
    // 0x662df87  test rax,rax
    // 0x662df8a  je short 0x662DF90
    // 0x662df8c  lock inc dword ptr [rax+8]
    *reinterpret_cast<uintptr_t*>(rbx - 0x40) = *reinterpret_cast<uintptr_t*>(r13 + 0x270);
    *reinterpret_cast<uintptr_t*>(rbx - 0x38) = *reinterpret_cast<uintptr_t*>(r13 + 0x278);
    *reinterpret_cast<__m128d*>(rbx - 0x30) = xmm6;
    rax = *reinterpret_cast<uintptr_t*>(r13 + 0x288);
    if (rax != 0) _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));

loc_662df90:
    // 0x662df90  mov rax,[r13+0x280]
    // 0x662df97  mov [rbx-0x30],rax
    // 0x662df9b  mov rax,[r13+0x288]
    // 0x662dfa2  mov [rbx-0x28],rax
    // 0x662dfa6  movupd [rbx-0x20],xmm6
    // 0x662dfab  mov rax,[r13+0x298]
    // 0x662dfb2  test rax,rax
    // 0x662dfb5  je 0x662DEA8
    // 0x662dfbb  lock inc dword ptr [rax+8]
    // 0x662dfbf  jmp 0x662DEA8
    *reinterpret_cast<uintptr_t*>(rbx - 0x30) = *reinterpret_cast<uintptr_t*>(r13 + 0x280);
    *reinterpret_cast<uintptr_t*>(rbx - 0x28) = *reinterpret_cast<uintptr_t*>(r13 + 0x288);
    *reinterpret_cast<__m128d*>(rbx - 0x20) = xmm6;
    rax = *reinterpret_cast<uintptr_t*>(r13 + 0x298);
    if (rax == 0) goto loc_662dea8;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
    goto loc_662dea8;

loc_662dfc4:
    // 0x662dfc4  xor edx,edx
    // 0x662dfc6  div edi
    rdx = 0;
    rax = rax / rdi;
    rdx = rax % rdi;

loc_662dfc8:
    // 0x662dfc8  imul rcx,rax,0x3B9ACA00
    // 0x662dfcf  imul rax,rdx,0x3B9ACA00
    // 0x662dfd6  mov rdx,rax
    // 0x662dfd9  or rdx,rdi
    // 0x662dfdc  shr rdx,0x20
    // 0x662dfe0  je short 0x662DFE9
    // 0x662dfe2  cqo
    // 0x662dfe4  idiv rdi
    // 0x662dfe7  jmp short 0x662DFED
    rcx = rax * 0x3B9ACA00;
    rax = rdx * 0x3B9ACA00;
    rdx = rax;
    rdx |= rdi;
    rdx >>= 0x20;
    if (rdx == 0) goto loc_662dfe9;
    {
        int64_t dividend = (static_cast<int64_t>(static_cast<int64_t>(rax)) << 64) | static_cast<uint64_t>(rdx);
        int64_t quotient = static_cast<int64_t>(dividend / static_cast<int64_t>(rdi));
        rax = static_cast<uint64_t>(quotient);
        rdx = static_cast<uint64_t>(dividend % static_cast<int64_t>(rdi));
    }
    goto loc_662dfed;

loc_662dfe9:
    // 0x662dfe9  xor edx,edx
    // 0x662dfeb  div edi
    rdx = 0;
    rax = rax / rdi;
    rdx = rax % rdi;

loc_662dfed:
    // 0x662dfed  add rax,rcx
    rax += rcx;

loc_662dff0:
    // 0x662dff0  mov rcx,rax
    // 0x662dff3  sub rcx,[r15+0x28]
    // 0x662dff7  xorps xmm0,xmm0
    // 0x662dffa  cvtsi2sd xmm0,rcx
    // 0x662dfff  mov rcx,[r15+0x118]
    // 0x662e006  lea rdx,[rcx+1]
    // 0x662e00a  mov [r15+0x118],rdx
    // 0x662e011  and ecx,7
    // 0x662e014  movsd xmm1,[r15+0x110]
    // 0x662e01d  subsd xmm1,[r15+rcx*8+0xD0]
    // 0x662e027  movsd [r15+rcx*8+0xD0],xmm0
    // 0x662e031  addsd xmm1,xmm0
    // 0x662e035  movsd [r15+0x110],xmm1
    // 0x662e03e  mov [r15+0x18],rax
    rcx = rax - *reinterpret_cast<uintptr_t*>(r15 + 0x28);
    xmm0_ps = _mm_setzero_ps();
    xmm0_sd = static_cast<double>(static_cast<int64_t>(rcx));
    rcx = *reinterpret_cast<uintptr_t*>(r15 + 0x118);
    rdx = rcx + 1;
    *reinterpret_cast<uintptr_t*>(r15 + 0x118) = rdx;
    ecx = static_cast<uint32_t>(rcx) & 7;
    xmm1d = *reinterpret_cast<double*>(r15 + 0x110);
    xmm1d -= *reinterpret_cast<double*>(r15 + ecx * 8 + 0xD0);
    *reinterpret_cast<double*>(r15 + ecx * 8 + 0xD0) = xmm0_sd;
    xmm1d += xmm0_sd;
    *reinterpret_cast<double*>(r15 + 0x110) = xmm1d;
    *reinterpret_cast<uintptr_t*>(r15 + 0x18) = rax;

loc_662e042:
    // 0x662e042  test rsi,rsi
    // 0x662e045  je short 0x662E072
    // 0x662e047  lock dec dword ptr [rsi+8]
    // 0x662e04b  jne short 0x662E072
    // 0x662e04d  mov rax,[rsi]
    // 0x662e050  mov rax,[rax]
    // 0x662e053  mov rcx,rsi
    // 0x662e056  call qword ptr [0xF99FFA0]
    // 0x662e05c  lock dec dword ptr [rsi+0xC]
    // 0x662e060  jne short 0x662E072
    // 0x662e062  mov rax,[rsi]
    // 0x662e065  mov rax,[rax+8]
    // 0x662e069  mov rcx,rsi
    // 0x662e06c  call qword ptr [0xF99FFA0]
    if (rsi != 0) {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) == 0) {
            rax = *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(rsi));
            reinterpret_cast<cfg_guard_fn>(rax)(
                reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(rax), nullptr, nullptr);
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) == 0) {
                rax = *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(rsi) + 8);
                reinterpret_cast<cfg_guard_fn>(rax)(
                    reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(rax), nullptr, nullptr);
            }
        }
    }

loc_662e072:
    // 0x662e072  lea rcx,[0x128D7488]
    // 0x662e079  call 0x3B2020
    sub_3b2020(reinterpret_cast<void*>(native::imageBase() + 0x128D7488));
    // 0x662e07e  mov rcx,[rbp+0x17D8]
    // 0x662e085  test rcx,rcx
    // 0x662e088  je short 0x662E09D
    rcx = frame(kFrame_66232b0_slot17D8);
    if (rcx != 0) {
        // 0x662e08a  cmp rcx,r14
        // 0x662e08d  setne dl
        // 0x662e090  mov rax,[rcx]
        // 0x662e093  mov rax,[rax+0x20]
        // 0x662e097  call qword ptr [0xF99FFA0]
        dl = (rcx != r14) ? 1 : 0;
        rax = *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(rcx) + 0x20);
        reinterpret_cast<cfg_guard_fn>(rax)(
            reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(dl), nullptr, nullptr);
    }

loc_662e09d:
    // 0x662e09d  mov rcx,[rbp+0x15E8]
    // 0x662e0a4  test rcx,rcx
    // 0x662e0a7  je short 0x662E0BC
    rcx = frame(kFrame_66232b0_slot15E8);
    if (rcx != 0) {
        // 0x662e0a9  cmp rcx,rbx
        // 0x662e0ac  setne dl
        // 0x662e0af  mov rax,[rcx]
        // 0x662e0b2  mov rax,[rax+0x20]
        // 0x662e0b6  call qword ptr [0xF99FFA0]
        dl = (rcx != rbx) ? 1 : 0;
        rax = *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(rcx) + 0x20);
        reinterpret_cast<cfg_guard_fn>(rax)(
            reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(dl), nullptr, nullptr);
    }

loc_662e0bc:
    // 0x662e0bc  lea rcx,[rbp+0x11D0]
    // 0x662e0c3  call 0x566D350
    sub_566d350(reinterpret_cast<void*>(rbp + 0x11D0));
    // 0x662e0c8  cmp byte ptr [rbp+0x1518],1
    // 0x662e0cf  jne short 0x662E0DD
    if (frame_byte(kFrame_66232b0_slot1518) == 1) {
        // 0x662e0d1  lea rcx,[rbp+0x1500]
        // 0x662e0d8  call 0x9E61C0
        sub_9e61c0(reinterpret_cast<void*>(rbp + 0x1500));
    }

loc_662e0dd:
    // 0x662e0dd  mov rsi,[rbp+0x1938]
    // 0x662e0e4  test rsi,rsi
    // 0x662e0e7  je short 0x662E114
    rsi = frame(kFrame_66232b0_slot1938);
    if (rsi != 0) {
        // 0x662e0e9  lock dec dword ptr [rsi+8]
        // 0x662e0ed  jne short 0x662E114
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) == 0) {
            // 0x662e0ef  mov rax,[rsi]
            // 0x662e0f2  mov rax,[rax]
            rax = *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(rsi));
            // 0x662e0f5  mov rcx,rsi
            // 0x662e0f8  call qword ptr [0xF99FFA0]
            reinterpret_cast<cfg_guard_fn>(rax)(
                reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(rax), nullptr, nullptr);
            // 0x662e0fe  lock dec dword ptr [rsi+0xC]
            // 0x662e102  jne short 0x662E114
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) == 0) {
                // 0x662e104  mov rax,[rsi]
                // 0x662e107  mov rax,[rax+8]
                rax = *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(rsi) + 8);
                // 0x662e10b  mov rcx,rsi
                // 0x662e10e  call qword ptr [0xF99FFA0]
                reinterpret_cast<cfg_guard_fn>(rax)(
                    reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(rax), nullptr, nullptr);
            }
        }
    }

loc_662e114:
    // 0x662e114  cmp byte ptr [rbp+0x1878],1
    // 0x662e11b  jne short 0x662E154
    if (frame_byte(kFrame_66232b0_slot1878) == 1) {
        // 0x662e11d  mov rsi,[rbp+0x1858]
        // 0x662e124  test rsi,rsi
        // 0x662e127  je short 0x662E154
        rsi = frame(kFrame_66232b0_slot1858);
        if (rsi != 0) {
            // 0x662e129  lock dec dword ptr [rsi+8]
            // 0x662e12d  jne short 0x662E154
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) == 0) {
                // 0x662e12f  mov rax,[rsi]
                // 0x662e132  mov rax,[rax]
                rax = *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(rsi));
                // 0x662e135  mov rcx,rsi
                // 0x662e138  call qword ptr [0xF99FFA0]
                reinterpret_cast<cfg_guard_fn>(rax)(
                    reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(rax), nullptr, nullptr);
                // 0x662e13e  lock dec dword ptr [rsi+0xC]
                // 0x662e142  jne short 0x662E154
                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) == 0) {
                    // 0x662e144  mov rax,[rsi]
                    // 0x662e147  mov rax,[rax+8]
                    rax = *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(rsi) + 8);
                    // 0x662e14b  mov rcx,rsi
                    // 0x662e14e  call qword ptr [0xF99FFA0]
                    reinterpret_cast<cfg_guard_fn>(rax)(
                        reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(rax), nullptr, nullptr);
                }
            }
        }
    }

loc_662e154:
    // 0x662e154  mov rsi,[rbp+0x1910]
    // 0x662e15b  test rsi,rsi
    // 0x662e15e  je short 0x662E1C3
    rsi = frame(kFrame_66232b0_slot1910);
    if (rsi != 0) {
        // 0x662e160  mov rdi,[rbp+0x1918]
        // 0x662e167  cmp rsi,rdi
        // 0x662e16a  je short 0x662E18C
        rdi = frame(kFrame_66232b0_slot1918);
        if (rsi != rdi) {
            // 0x662e16c  nop [rax]
            // 0x662e170  lea rcx,[rsi+0x20]
            // 0x662e174  call 0x56B7A80
            // 0x662e179  add rsi,0x638
            // 0x662e180  cmp rsi,rdi
            // 0x662e183  jne short 0x662E170
            do {
                sub_56b7a80(reinterpret_cast<void*>(rsi + 0x20));
                rsi += 0x638;
            } while (rsi != rdi);
        }
        // 0x662e185  mov rsi,[rbp+0x1910]
        rsi = frame(kFrame_66232b0_slot1910);

    loc_662e18c:
        // 0x662e18c  mov rdx,[rbp+0x1920]
        // 0x662e193  sub rdx,rsi
        // 0x662e196  cmp rdx,0x1000
        // 0x662e19d  jb short 0x662E1BB
        rdx = frame(kFrame_66232b0_slot1920) - rsi;
        if (rdx < 0x1000) goto loc_662e1bb;
        // 0x662e19f  mov rax,[rsi-8]
        // 0x662e1a3  add rsi,0xFFFFFFFFFFFFFFF8
        // 0x662e1a7  sub rsi,rax
        // 0x662e1aa  cmp rsi,0x20
        // 0x662e1ae  jae 0x662DA3F
        rax = *reinterpret_cast<uintptr_t*>(rsi - 8);
        rsi += 0xFFFFFFFFFFFFFFF8;
        rsi -= rax;
        if (rsi >= 0x20) goto loc_662da3f;
        // 0x662e1b4  add rdx,0x27
        // 0x662e1b8  mov rsi,rax
        rdx += 0x27;
        rsi = rax;

    loc_662e1bb:
        // 0x662e1bb  mov rcx,rsi
        // 0x662e1be  call 0xE935700
        sub_e935700(reinterpret_cast<void*>(rsi));
    }

loc_662e1c3:
    // 0x662e1c3  mov rsi,[rbp+0x1950]
    // 0x662e1ca  test rsi,rsi
    // 0x662e1cd  je short 0x662E232
    rsi = frame(kFrame_66232b0_slot1950);
    if (rsi != 0) {
        // 0x662e1cf  mov rdi,[rbp+0x1958]
        // 0x662e1d6  cmp rsi,rdi
        // 0x662e1d9  je short 0x662E1FB
        rdi = frame(kFrame_66232b0_slot1958);
        if (rsi != rdi) {
            // 0x662e1db  nop [rax+rax]
            // 0x662e1e0  mov rcx,rsi
            // 0x662e1e3  call 0x56B7A80
            // 0x662e1e8  add rsi,0x618
            // 0x662e1ef  cmp rsi,rdi
            // 0x662e1f2  jne short 0x662E1E0
            do {
                sub_56b7a80(reinterpret_cast<void*>(rsi));
                rsi += 0x618;
            } while (rsi != rdi);
            // 0x662e1f4  mov rsi,[rbp+0x1950]
            rsi = frame(kFrame_66232b0_slot1950);
        }

    loc_662e1fb:
        // 0x662e1fb  mov rdx,[rbp+0x1960]
        // 0x662e202  sub rdx,rsi
        // 0x662e205  cmp rdx,0x1000
        // 0x662e20c  jb short 0x662E22A
        rdx = frame(kFrame_66232b0_slot1960) - rsi;
        if (rdx < 0x1000) goto loc_662e22a;
        // 0x662e20e  mov rax,[rsi-8]
        // 0x662e212  add rsi,0xFFFFFFFFFFFFFFF8
        // 0x662e216  sub rsi,rax
        // 0x662e219  cmp rsi,0x20
        // 0x662e21d  jae 0x662DA3F
        rax = *reinterpret_cast<uintptr_t*>(rsi - 8);
        rsi += 0xFFFFFFFFFFFFFFF8;
        rsi -= rax;
        if (rsi >= 0x20) goto loc_662da3f;
        // 0x662e223  add rdx,0x27
        // 0x662e227  mov rsi,rax
        rdx += 0x27;
        rsi = rax;

    loc_662e22a:
        // 0x662e22a  mov rcx,rsi
        // 0x662e22d  call 0xE935700
        sub_e935700(reinterpret_cast<void*>(rsi));
    }

loc_662e232:
    // 0x662e232  movaps xmm6,[rbp+0x19E0]
    // 0x662e239  movaps xmm7,[rbp+0x19F0]
    // 0x662e240  movaps xmm8,[rbp+0x1A00]
    // 0x662e248  movaps xmm9,[rbp+0x1A10]
    // This is the end of the chunk - we restore xmm6-9 and fall through to chunk 10
    // The actual restore happens in chunk 10 (epilogue), but we cite the instructions here
    // for completeness. The function returns the next chunk address.
    return kNext_66232b0_c08_end;

loc_662e631:
    // Jump target from 0x662db54 - goes to chunk 10 epilogue area
    return 0x662E631;

loc_662d0bf:
    // Jump target from 0x662de95 and 0x662dee4 - external function
    // This is sub_662d0bf, which is in a different chunk
    return 0x662D0BF;
}

LIFT_FN(sub_66232b0_c08, "sub_66232b0_c08 (0x662d8d9..0x662e232)", 0x662d8d9, native::framebuilder::sub_66232b0_c08_step, nullptr);

} // namespace framebuilder
} // namespace native

// LIFT 0x66232b0 size 0xb3d0 1.26.62.01 BgfxFrameBuilder::endFrame
// CHUNK 0x662e232..0x662e680
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_66232b0_c09.h"

namespace native {
namespace framebuilder {

// 0x662e232..0x662e680 : epilogue-trace-return chunk (part 10/10).
static inline void sub_66232b0_chunk_c09(ChunkState_66232b0_c09& s) {
    uintptr_t rbp = s.rbp;
    uintptr_t rdi = s.rdi;
    uintptr_t rsi = s.rsi;
    uintptr_t rax = s.rax;
    uintptr_t rcx = s.rcx;
    uintptr_t rdx = s.rdx;

    // 0x662e232..0x662e263  restore xmm6..xmm9, tear down frame, return
    // 0x662e232  movaps xmm6,[rbp+0x19E0]
    // 0x662e239  movaps xmm7,[rbp+0x19F0]
    // 0x662e240  movaps xmm8,[rbp+0x1A00]
    // 0x662e248  movaps xmm9,[rbp+0x1A10]
    // 0x662e250  add rsp,0x1AA8
    // 0x662e257  pop rbx
    // 0x662e258  pop rdi
    // 0x662e259  pop rsi
    // 0x662e25a  pop r12
    // 0x662e25c  pop r13
    // 0x662e25e  pop r14
    // 0x662e260  pop r15
    // 0x662e262  pop rbp
    // 0x662e263  ret

    // 0x662e264..0x662e30f  timing accumulation block
    // 0x662e264  xor edx,edx
    // 0x662e266  div esi
    // 0x662e268  imul rcx,rax,0x3B9ACA00
    // 0x662e26f  imul rax,rdx,0x3B9ACA00
    // 0x662e276  mov rdx,rax
    // 0x662e279  or rdx,rsi
    // 0x662e27c  shr rdx,0x20
    // 0x662e280  je short 0x662E289
    // 0x662e282  cqo
    // 0x662e284  idiv rsi
    // 0x662e287  jmp short 0x662E28D
    // 0x662e289  xor edx,edx
    // 0x662e28b  div esi
    // 0x662e28d  add rax,rcx
    // 0x662e290  mov byte ptr [rdi+0x170],0
    // 0x662e297  mov rcx,[rdi+0x18]
    // 0x662e29b  test rcx,rcx
    // 0x662e29e  je short 0x662E2FE
    // 0x662e2a0  mov rdx,rax
    // 0x662e2a3  sub rdx,rcx
    // 0x662e2a6  cvtsi2sd xmm0,rdx
    // 0x662e2ab  mov rcx,[rdi+0xC8]
    // 0x662e2b2  lea rdx,[rcx+1]
    // 0x662e2b6  mov [rdi+0xC8],rdx
    // 0x662e2bd  and ecx,7
    // 0x662e2c0  movsd xmm1,[rdi+0xC0]
    // 0x662e2c8  subsd xmm1,[rdi+rcx*8+0x80]
    // 0x662e2d1  movsd [rdi+rcx*8+0x80],xmm0
    // 0x662e2da  addsd xmm1,xmm0
    // 0x662e2de  divsd xmm0,[0xEECF7A8]
    // 0x662e2e6  movsd [rdi+0xC0],xmm1
    // 0x662e2ee  addsd xmm0,[rdi+0x178]
    // 0x662e2f6  movsd [rdi+0x178],xmm0
    // 0x662e2fe  mov [rdi+0x18],rax
    // 0x662e302  inc dword ptr [rdi+0x194]
    // 0x662e308  mov rax,[rbp+0x1998]
    // 0x662e30f  cmp qword ptr [rax+0x70],0

    // 0x662e314  jne 0x66234A3
    // 0x662e31a  mov rax,[rbp+0x19D0]
    // 0x662e321  lea rcx,[rax+0x100]
    // 0x662e328  call 0xC25F680
    // 0x662e32d  nop
    // 0x662e32e  test al,al
    // 0x662e330  jne 0x66234A3
    // 0x662e336  mov rcx,[rbp+0x19D0]
    // 0x662e33d  mov rax,[rcx]
    // 0x662e340  mov rax,[rax+0x248]
    // 0x662e347  call qword ptr [0xF99FFA0]   ; indirect guard -> real target in rax
    // 0x662e34d  nop
    // 0x662e34e  test al,al
    // 0x662e350  je 0x66234A3
    // 0x662e356  mov rax,[rbp+0x1998]
    // 0x662e35d  mov rax,[rax+0x78]
    // 0x662e361  test rax,rax
    // 0x662e364  je short 0x662E36F
    // 0x662e366  cmp byte ptr [rax],0
    // 0x662e369  jne 0x66234A3
    // 0x662e36f  mov rax,[rbp+0x180]
    // 0x662e376  test rax,rax
    // 0x662e379  je short 0x662E38B
    // 0x662e37b  cmp byte ptr [rax],0
    // 0x662e37e  jne short 0x662E38B
    // 0x662e380  mov dword ptr [0],0xDEADC0DE
    // 0x662e38b  mov rcx,[rbp+0x190]
    // 0x662e392  mov rax,[rbp+0x19D0]
    // 0x662e399  mov rdx,[rax+0x6D8]
    // 0x662e3a0  call 0x660D740
    // 0x662e3a5  test al,al
    // 0x662e3a7  je 0x66234A3
    // 0x662e3ad  mov rcx,[rbp+0x1998]
    // 0x662e3b4  call 0x6632BF0
    // 0x662e3b9  nop
    // 0x662e3ba  mov rcx,[rbp+0x19D0]
    // 0x662e3c1  mov rax,[rcx]
    // 0x662e3c4  mov rax,[rax+0x98]
    // 0x662e3cb  xor edx,edx
    // 0x662e3cd  call qword ptr [0xF99FFA0]   ; indirect guard -> real target in rax
    // 0x662e3d3  nop
    // 0x662e3d4  lea rcx,[rbp+0x170]
    // 0x662e3db  call 0x79280
    // 0x662e3e0  jmp 0x662E232

    // 0x662e3e5..0x662e40c  exception/branch handlers
    // 0x662e3e5  cmp r15,0x100
    // 0x662e3ec  ja 0x6627C56
    // 0x662e3f2  mov rcx,[0x1233E1A8]
    // 0x662e3f9  mov rdx,[rcx]
    // 0x662e3fc  mov r8,[rdx+0x10]
    // 0x662e400  mov rdx,rax
    // 0x662e403  mov rax,r8
    // 0x662e406  call qword ptr [0xF99FFA0]   ; indirect guard -> real target in rax
    // 0x662e40c  nop
    // 0x662e40d  jmp 0x6627C49

    // 0x662e412..0x662e4c7  allocator thunks (ecx sizes + sub_9bc830 / sub_75740)
    // 0x662e412  mov ecx,0x78
    // 0x662e417  call 0x9BC830
    // 0x662e41c  nop
    // 0x662e41d  jmp 0x662D7F1
    // 0x662e422  mov ecx,0x18
    // 0x662e427  call 0x9BC830
    // 0x662e42c  nop
    // 0x662e42d  jmp 0x6624D09
    // 0x662e432  mov ecx,0x20
    // 0x662e437  call 0x9BC830
    // 0x662e43c  nop
    // 0x662e43d  jmp 0x662D249
    // 0x662e442  mov ecx,0x20
    // 0x662e447  call 0x9BC830
    // 0x662e44c  nop
    // 0x662e44d  jmp 0x662CEB9
    // 0x662e452  mov ecx,0x20
    // 0x662e457  call 0x9BC830
    // 0x662e45c  nop
    // 0x662e45d  jmp 0x662B85B
    // 0x662e462  call 0xA4EA0
    // 0x662e467  nop
    // 0x662e468  call 0x75740
    // 0x662e46d  nop
    // 0x662e46e  mov rcx,rsi
    // 0x662e471  call 0x9BC830
    // 0x662e476  nop
    // 0x662e477  jmp 0x662B51F
    // 0x662e47c  mov rcx,r14
    // 0x662e47f  call 0x9BC830
    // 0x662e484  nop
    // 0x662e485  jmp 0x662ADD5
    // 0x662e48a  mov rcx,r13
    // 0x662e48d  call 0x9BC830
    // 0x662e492  nop
    // 0x662e493  jmp 0x662AE99
    // 0x662e498  call 0x75740
    // 0x662e49d  nop
    // 0x662e49e  call 0x75740
    // 0x662e4a3  nop
    // 0x662e4a4  call 0x75740
    // 0x662e4a9  nop
    // 0x662e4aa  call 0x75740
    // 0x662e4af  nop
    // 0x662e4b0  call 0x75740
    // 0x662e4b5  nop
    // 0x662e4b6  call 0x75740
    // 0x662e4bb  nop
    // 0x662e4bc  call 0x75740
    // 0x662e4c1  nop
    // 0x662e4c2  call 0x75740
    // 0x662e4c7  nop

    // 0x662e4c8..0x662e554  trace scope "FrameBuilder - End frame wait for render"
    // 0x662e4c8  lea rcx,[0x129FA9D0]
    // 0x662e4cf  call 0xE938CB0
    // 0x662e4d4  cmp dword ptr [0x129FA9D0],0xFFFFFFFF
    // 0x662e4db  jne 0x6623826
    // 0x662e4e1  lea rax,[0xF56F675]   ; "FrameBuilder - End frame wait for render"
    // 0x662e4e8  mov [rbp+0x1420],rax
    // 0x662e4ef  mov qword ptr [rbp+0x1428],0x28
    // 0x662e4fa  movupd xmm0,[0xF2BEFB0]
    // 0x662e502  movapd [rbp+0x15B0],xmm0
    // 0x662e50a  lea rax,[0xF2BE278]
    // 0x662e511  mov [rsp+0x28],rax
    // 0x662e516  mov dword ptr [rsp+0x20],0xFF0000
    // 0x662e51e  lea rcx,[0x129FA898]
    // 0x662e525  lea rdx,[rbp+0x15B0]
    // 0x662e52c  lea r9,[rbp+0x1420]
    // 0x662e533  mov r8b,1
    // 0x662e536  call 0x2FE330
    // 0x662e53b  nop
    // 0x662e53c  lea rcx,[0x6758CC0]
    // 0x662e543  call 0xE935740
    // 0x662e548  lea rcx,[0x129FA9D0]
    // 0x662e54f  call 0xE938D70
    // 0x662e554  jmp 0x6623826

    // 0x662e559..0x662e67f  exception-handler thunks and resource cleanup
    // (sub_75740 x many, sub_75b60, sub_eec6d80, sub_eec5a00, sub_9bc830, sub_e938cb0/d70, sub_e935740, sub_4e05030)

    s.rbp = rbp;
    s.rdi = rdi;
    s.rsi = rsi;
    s.rax = rax;
    s.rcx = rcx;
    s.rdx = rdx;
}

} // namespace framebuilder
} // namespace native

#if 0
0x662e232  movaps xmm6,[rbp+0x19E0]
0x662e239  movaps xmm7,[rbp+0x19F0]
0x662e240  movaps xmm8,[rbp+0x1A00]
0x662e248  movaps xmm9,[rbp+0x1A10]
0x662e250  add rsp,0x1AA8
0x662e257  pop rbx
0x662e258  pop rdi
0x662e259  pop rsi
0x662e25a  pop r12
0x662e25c  pop r13
0x662e25e  pop r14
0x662e260  pop r15
0x662e262  pop rbp
0x662e263  ret
0x662e328  call 0xC25F680
0x662e347  call qword ptr [0xF99FFA0]
0x662e3a0  call 0x660D740
0x662e3b4  call 0x6632BF0
0x662e3cd  call qword ptr [0xF99FFA0]
0x662e3db  call 0x79280
0x662e406  call qword ptr [0xF99FFA0]
0x662e417  call 0x9BC830
0x662e427  call 0x9BC830
0x662e437  call 0x9BC830
0x662e447  call 0x9BC830
0x662e457  call 0x9BC830
0x662e462  call 0xA4EA0
0x662e468  call 0x75740
0x662e471  call 0x9BC830
0x662e47f  call 0x9BC830
0x662e48d  call 0x9BC830
0x662e498  call 0x75740
0x662e49e  call 0x75740
0x662e4a4  call 0x75740
0x662e4aa  call 0x75740
0x662e4b0  call 0x75740
0x662e4b6  call 0x75740
0x662e4bc  call 0x75740
0x662e4c2  call 0x75740
0x662e4cf  call 0xE938CB0
0x662e536  call 0x2FE330
0x662e543  call 0xE935740
0x662e54f  call 0xE938D70
0x662e559  call 0x75740
0x662e55f  call 0x75740
0x662e565  call 0x75740
0x662e56b  call 0x75740
0x662e571  call 0x75740
0x662e577  call 0x75740
0x662e57d  call 0x75B60
0x662e5ab  call 0xEEC6D80
0x662e5b1  call 0x75B60
0x662e5bc  call 0xEEC5A00
0x662e5d0  call 0xEEC5A00
0x662e5fd  call 0xEEC6D80
0x662e62b  call 0xEEC6D80
0x662e631  call qword ptr [0xF9A8CF0]
0x662e63e  call 0xE938CB0
0x662e657  call 0xE935740
0x662e663  call 0xE938D70
0x662e66d  call 0x75740
0x662e673  call 0x75740
0x662e679  call 0x75740
#endif
#endif
