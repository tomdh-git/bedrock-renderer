// LIFT 0xe821120 size 0xc3c3 1.26.62.01 D3D12 draw executor (per-job item loop) - chunk 13/16: predef_uniform_loop_cases012345
// CHUNK 0xe82a49e..0xe82b341
// Unit U-EX2.e821120.c12: chunk 13/16 -- predefined-uniform item loop, cases
// 0..5 and 7, 9, 11, 12, 13. Fragment variants (type & 0x10) and the
// zero-fill / copy / append continuations live in the neighbouring chunks.
// Entry state (docs/data/native_chunks/e821120.tsv line 13):
//   r9 = ctx, rdx = prog, rsi = predefined record, rdi = scratch kind;
//   additionally rbx = job frame, r14 = program record, r15 = item index,
//   r12 = [rbx+0xF0], al = predefined-uniform type flags.
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"
#include "client/features/render/native/d3d12/Chunk_e821120_c13.h"

#include <cstring>
#include <intrin.h>

namespace native {

// Continuations: out-of-range jump targets of the assembled executor. Each is
// an entry point into another chunk of sub_e821120, forward-declared with its
// exact RVA-based symbol name (sub_<rva>) per the native lifting rules.
void sub_e82b341(ChunkState_e821120_c13* s);
void sub_e82b3b5(ChunkState_e821120_c13* s);
void sub_e82b54d(ChunkState_e821120_c13* s);
void sub_e82b5c1(ChunkState_e821120_c13* s);
void sub_e82b61a(ChunkState_e821120_c13* s);
void sub_e82b673(ChunkState_e821120_c13* s);
void sub_e82b6ce(ChunkState_e821120_c13* s);
void sub_e82b72e(ChunkState_e821120_c13* s);
void sub_e82b78e(ChunkState_e821120_c13* s);
void sub_e82b7e7(ChunkState_e821120_c13* s);
void sub_e82b840(ChunkState_e821120_c13* s);
void sub_e82b89b(ChunkState_e821120_c13* s);
void sub_e82b8f6(ChunkState_e821120_c13* s);
void sub_e82b94f(ChunkState_e821120_c13* s);
void sub_e82bab5(ChunkState_e821120_c13* s);
void sub_e82bacd(ChunkState_e821120_c13* s);
void sub_e82bad8(ChunkState_e821120_c13* s);
void sub_e82bae7(ChunkState_e821120_c13* s);
void sub_e82baff(ChunkState_e821120_c13* s);
void sub_e82bb0a(ChunkState_e821120_c13* s);
void sub_e82bb59(ChunkState_e821120_c13* s);
void sub_e82bb6e(ChunkState_e821120_c13* s);
void sub_e82bb79(ChunkState_e821120_c13* s);
void sub_e82bbba(ChunkState_e821120_c13* s);
void sub_e82bbd2(ChunkState_e821120_c13* s);
void sub_e82bbdc(ChunkState_e821120_c13* s);
void sub_e82bc29(ChunkState_e821120_c13* s);
void sub_e82bc41(ChunkState_e821120_c13* s);
void sub_e82bc4b(ChunkState_e821120_c13* s);
void sub_e82bc8d(ChunkState_e821120_c13* s);
void sub_e82bca5(ChunkState_e821120_c13* s);
void sub_e82bcb0(ChunkState_e821120_c13* s);
void sub_e82bcf5(ChunkState_e821120_c13* s);
void sub_e82bd0d(ChunkState_e821120_c13* s);
void sub_e82bd18(ChunkState_e821120_c13* s);
void sub_e82bd67(ChunkState_e821120_c13* s);
void sub_e82bd7c(ChunkState_e821120_c13* s);
void sub_e82bd8e(ChunkState_e821120_c13* s);
void sub_e82bd9a(ChunkState_e821120_c13* s);
void sub_e82bdaf(ChunkState_e821120_c13* s);
void sub_e82bdc1(ChunkState_e821120_c13* s);
void sub_e82be2d(ChunkState_e821120_c13* s);
void sub_e82be45(ChunkState_e821120_c13* s);
void sub_e82be50(ChunkState_e821120_c13* s);
void sub_e82be9f(ChunkState_e821120_c13* s);
void sub_e82beb4(ChunkState_e821120_c13* s);
void sub_e82bebf(ChunkState_e821120_c13* s);
void sub_e82bfe9(ChunkState_e821120_c13* s);
void sub_e82c0a8(ChunkState_e821120_c13* s);

// Boundary callees (docs/data/native_boundary.tsv): 0x47e8f0 stl scratch grow.
// The scratch zero-fill (0xeec6ed0) and copy (0xeec6ec0) are boundary/lift
// helpers, called with the original's register arguments.
static const Boundary<void, void*, void*, void*, void*> sub_47e8f0{"sub_47e8f0"};
static const Boundary<void, void*, void*, uint64_t> sub_eec6ed0{"sub_eec6ed0"};

LIFT_FN(sub_e821120_chunk_c13, "sub_e821120.c13", 0xE821120, chunk_e821120_c13_step, nullptr);

// Every instruction of 0xe82a49e..0xe82b341 is covered by the cited ranges
// below. First/last instruction and every call quoted verbatim (machine-checked
// against the exe):
#if 0
0xe82a49e  movzx eax,byte ptr [r14+0xF0]
0xe82a4c4  call 0xEEC6ED0
0xe82a4f2  call 0xEEC6EC0
0xe82a58a  call 0x47E8F0
0xe82a70f  call 0x47E8F0
0xe82a783  call 0x47E8F0
0xe82a7e0  call 0x47E8F0
0xe82a863  call 0x47E8F0
0xe82a8f3  call 0x47E8F0
0xe82ac21  call 0x47E8F0
0xe82af3a  call 0x47E8F0
0xe82afb3  call 0x47E8F0
0xe82b2d9  call 0x47E8F0
0xe82b336  call 0x47E8F0
0xe82b33c  jmp 0xE82BEB4
#endif

namespace {

template <class T>
inline T ld(uint64_t address) {
    T value;
    std::memcpy(&value, reinterpret_cast<const void*>(address), sizeof(T));
    return value;
}

template <class T>
inline void st(uint64_t address, const T& value) {
    std::memcpy(reinterpret_cast<void*>(address), &value, sizeof(T));
}

inline void st16(uint64_t address, __m128 value) {
    std::memcpy(reinterpret_cast<void*>(address), &value, 16);
}

// One row of the 4x4 matrix product used by case 11: row * viewProj where the
// four columns are c0..c3. Same multiply/add order as the original SSE block
// (z*c2 + x*c0 first, then w*c3 + y*c1, then both halves).
inline __m128 row_mul(__m128 row, __m128 c0, __m128 c1, __m128 c2, __m128 c3) {
    __m128 a = _mm_shuffle_ps(row, row, 0x00);
    __m128 b = _mm_shuffle_ps(row, row, 0x55);
    __m128 c = _mm_shuffle_ps(row, row, 0xAA);
    __m128 d = _mm_shuffle_ps(row, row, 0xFF);
    a = _mm_mul_ps(a, c0);
    b = _mm_mul_ps(b, c1);
    c = _mm_mul_ps(c, c2);
    c = _mm_add_ps(c, a);
    d = _mm_mul_ps(d, c3);
    d = _mm_add_ps(d, b);
    d = _mm_add_ps(d, c);
    return d;
}

} // namespace

void chunk_e821120_c13_step(ChunkState_e821120_c13* state) {
    ChunkState_e821120_c13& s = *state;

    uint64_t rax = s.rax, rcx = s.rcx, rdx = s.rdx, rbx = s.rbx, rbp = s.rbp;
    uint64_t rsi = s.rsi, rdi = s.rdi, r8 = s.r8, r9 = s.r9, r10 = s.r10;
    uint64_t r11 = s.r11, r12 = s.r12, r13 = s.r13, r14 = s.r14, r15 = s.r15;
    __m128 xmm0 = s.xmm0, xmm1 = s.xmm1, xmm2 = s.xmm2, xmm3 = s.xmm3;
    __m128 xmm4 = s.xmm4, xmm5 = s.xmm5, xmm6 = s.xmm6, xmm7 = s.xmm7;
    __m128 xmm8 = s.xmm8, xmm9 = s.xmm9, xmm10 = s.xmm10, xmm11 = s.xmm11;
    __m128 xmm12 = s.xmm12, xmm13 = s.xmm13, xmm14 = s.xmm14, xmm15 = s.xmm15;
    const uint64_t b = rbx;
    uint8_t type = 0;

    auto go = [&](void (*next)(ChunkState_e821120_c13*)) {
        s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.rbx = rbx; s.rbp = rbp;
        s.rsi = rsi; s.rdi = rdi; s.r8 = r8; s.r9 = r9; s.r10 = r10;
        s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.xmm0 = xmm0; s.xmm1 = xmm1; s.xmm2 = xmm2; s.xmm3 = xmm3;
        s.xmm4 = xmm4; s.xmm5 = xmm5; s.xmm6 = xmm6; s.xmm7 = xmm7;
        s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
        s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
        next(&s);
    };

    // Inline 4x4 inverse over SSE, transcribed from 0xe82a912..0xe82abb1 (case
    // 3); cases 5 and 7 run the identical sequence with other source/cache/dest
    // addresses. The routine deliberately leaves xmm0..xmm15 in the original's
    // post-state, including xmm9 = 0, because the next loop iteration's case 0
    // and case 1 reuse xmm9 as the zero word source.
    auto inverse4x4 = [&](uint64_t src, uint64_t dst) {
        xmm6 = ld<__m128>(src + 0x00);
        xmm0 = ld<__m128>(src + 0x10);
        xmm9 = ld<__m128>(src + 0x20);
        xmm3 = ld<__m128>(src + 0x30);
        xmm1 = _mm_shuffle_ps(xmm6, xmm0, 0x88);
        xmm5 = _mm_shuffle_ps(xmm9, xmm3, 0x88);
        xmm6 = _mm_shuffle_ps(xmm6, xmm0, 0xDD);
        xmm9 = _mm_shuffle_ps(xmm9, xmm3, 0xDD);
        xmm3 = _mm_shuffle_ps(xmm1, xmm5, 0x88);
        xmm0 = _mm_shuffle_ps(xmm9, xmm6, 0x88);
        xmm10 = xmm0;
        xmm0 = _mm_shuffle_ps(xmm1, xmm5, 0xDD);
        xmm2 = _mm_shuffle_ps(xmm9, xmm6, 0xDD);
        xmm8 = _mm_mul_ps(xmm0, xmm2);
        xmm7 = _mm_shuffle_ps(xmm8, xmm8, 0xB1);
        st16(b + 0x190, xmm7);
        xmm0 = _mm_mul_ps(xmm0, xmm10);
        st16(b + 0x200, xmm0);
        xmm5 = _mm_shuffle_ps(xmm5, xmm1, 0xDD);
        xmm4 = _mm_mul_ps(xmm3, xmm10);
        xmm14 = _mm_mul_ps(xmm3, xmm2);
        xmm15 = _mm_shuffle_ps(xmm14, xmm14, 0xB1);
        xmm0 = _mm_mul_ps(xmm5, xmm15);
        st16(b + 0x180, xmm0);
        xmm15 = _mm_mul_ps(xmm15, xmm10);
        xmm0 = xmm10;
        xmm1 = xmm10;
        xmm0 = _mm_mul_ps(xmm0, xmm7);
        xmm7 = _mm_sub_ps(_mm_setzero_ps(), xmm0);
        st16(b + 0x240, xmm7);
        xmm6 = _mm_shuffle_ps(xmm6, xmm9, 0x88);
        xmm13 = _mm_shuffle_ps(xmm4, xmm4, 0xB1);
        xmm4 = _mm_shuffle_ps(xmm4, xmm4, 0x1B);
        xmm0 = xmm2;
        xmm2 = _mm_mul_ps(xmm2, xmm13);
        st16(b + 0x1C0, xmm2);
        xmm2 = _mm_mul_ps(xmm0, xmm4);
        st16(b + 0x140, xmm2);
        xmm13 = _mm_mul_ps(xmm13, xmm5);
        xmm4 = _mm_mul_ps(xmm4, xmm5);
        st16(b + 0x130, xmm4);
        xmm14 = _mm_shuffle_ps(xmm14, xmm14, 0x1B);
        xmm9 = _mm_mul_ps(xmm3, xmm5);
        xmm10 = xmm5;
        st16(b + 0x1B0, xmm5);
        xmm5 = _mm_mul_ps(xmm5, xmm14);
        xmm14 = _mm_mul_ps(xmm14, xmm1);
        xmm4 = _mm_shuffle_ps(xmm9, xmm9, 0xB1);
        xmm7 = _mm_mul_ps(xmm0, xmm4);
        xmm4 = _mm_mul_ps(xmm4, xmm1);
        xmm6 = _mm_mul_ps(xmm6, xmm0);
        xmm9 = _mm_shuffle_ps(xmm9, xmm9, 0x1B);
        xmm11 = xmm0;
        xmm12 = xmm0;
        xmm0 = _mm_mul_ps(xmm0, xmm9);
        st16(b + 0x300, xmm0);
        xmm0 = xmm1;
        xmm9 = _mm_mul_ps(xmm9, xmm1);
        xmm8 = _mm_shuffle_ps(xmm8, xmm8, 0x1B);
        xmm0 = _mm_mul_ps(xmm0, xmm8);
        xmm0 = _mm_add_ps(xmm0, ld<__m128>(b + 0x240));
        xmm1 = _mm_mul_ps(ld<__m128>(b + 0x190), xmm3);
        xmm2 = _mm_sub_ps(_mm_setzero_ps(), xmm1);
        xmm8 = _mm_mul_ps(xmm8, xmm3);
        xmm8 = _mm_add_ps(xmm8, xmm2);
        xmm2 = ld<__m128>(b + 0x200);
        xmm1 = _mm_shuffle_ps(xmm2, xmm2, 0xB1);
        xmm11 = _mm_mul_ps(xmm11, xmm1);
        xmm11 = _mm_add_ps(xmm11, xmm0);
        xmm0 = _mm_shuffle_ps(xmm2, xmm2, 0x1B);
        xmm12 = _mm_mul_ps(xmm12, xmm0);
        xmm11 = _mm_sub_ps(xmm11, xmm12);
        xmm12 = ld<__m128>(imageBase() + 0xF441630);
        xmm2 = xmm3;
        xmm1 = _mm_mul_ps(xmm1, xmm3);
        xmm0 = _mm_mul_ps(xmm0, xmm3);
        xmm1 = _mm_sub_ps(xmm1, xmm0);
        xmm0 = _mm_shuffle_ps(xmm6, xmm6, 0xB1);
        xmm10 = _mm_mul_ps(xmm10, xmm0);
        xmm10 = _mm_add_ps(xmm10, xmm11);
        xmm11 = ld<__m128>(imageBase() + 0xF08ED30);
        xmm6 = _mm_shuffle_ps(xmm6, xmm6, 0x1B);
        xmm3 = _mm_mul_ps(ld<__m128>(b + 0x1B0), xmm6);
        xmm10 = _mm_sub_ps(xmm10, xmm3);
        xmm0 = _mm_mul_ps(xmm0, xmm2);
        xmm6 = _mm_mul_ps(xmm6, xmm2);
        xmm0 = _mm_sub_ps(xmm0, xmm6);
        xmm0 = _mm_shuffle_ps(xmm0, xmm0, 0x4E);
        xmm0 = _mm_sub_ps(xmm0, ld<__m128>(b + 0x1C0));
        xmm3 = _mm_add_ps(ld<__m128>(b + 0x140), xmm0);
        xmm1 = _mm_shuffle_ps(xmm1, xmm1, 0x4E);
        xmm13 = _mm_add_ps(xmm13, xmm1);
        xmm13 = _mm_sub_ps(xmm13, ld<__m128>(b + 0x130));
        xmm8 = _mm_shuffle_ps(xmm8, xmm8, 0x4E);
        xmm8 = _mm_sub_ps(xmm8, ld<__m128>(b + 0x180));
        xmm5 = _mm_add_ps(xmm5, xmm8);
        xmm15 = _mm_add_ps(xmm15, xmm3);
        xmm15 = _mm_sub_ps(xmm15, xmm14);
        xmm7 = _mm_add_ps(xmm7, xmm5);
        xmm7 = _mm_sub_ps(xmm7, ld<__m128>(b + 0x300));
        xmm13 = _mm_sub_ps(xmm13, xmm4);
        xmm9 = _mm_add_ps(xmm9, xmm13);
        xmm2 = _mm_mul_ps(xmm2, xmm10);
        xmm0 = _mm_shuffle_ps(xmm2, xmm2, 0x39);
        xmm0 = _mm_add_ps(xmm0, xmm2);
        xmm1 = _mm_shuffle_ps(xmm0, xmm0, 0x4E);
        xmm1 = _mm_add_ps(xmm1, xmm0);
        xmm0 = ld<__m128>(imageBase() + 0xEF40DE0);
        xmm0 = _mm_div_ps(xmm0, xmm1);
        xmm10 = _mm_mul_ps(xmm10, xmm0);
        st16(dst + 0x00, xmm10);
        xmm10 = ld<__m128>(imageBase() + 0xF441650);
        xmm7 = _mm_mul_ps(xmm7, xmm0);
        st16(dst + 0x10, xmm7);
        xmm15 = _mm_mul_ps(xmm15, xmm0);
        st16(dst + 0x20, xmm15);
        xmm0 = _mm_mul_ps(xmm0, xmm9);
        xmm9 = _mm_setzero_ps();
        st16(dst + 0x30, xmm0);
    };

    // ---------------------------------------------------------------------
    // 0xe82a49e..0xe82a4bb: item-loop header. numPredefined = u8[prog+0xF0];
    // zero items leave the chunk at 0xe82c0a8.
    // ---------------------------------------------------------------------
    rax = ld<uint8_t>(r14 + frame_c13::kProgram);
    st<uint64_t>(b + frame_c13::kCount, rax);
    if (rax == 0) {
        native::Boundary<void, ChunkState_e821120_c13*>{"sub_e82c0a8"}(&s);
        return;
    }
    r15 = 0;
    goto loc_e82a507;

    // ---------------------------------------------------------------------
    // 0xe82a527..0xe82a595: case 0 -- view rectangle (4 u16 at frame+0x90A8)
    // widened to 4 floats in xmm8, copied to the uniform scratch at location
    // entry+0x10.
    // ---------------------------------------------------------------------
loc_e82a527:
    xmm0 = _mm_castsi128_ps(_mm_loadl_epi64(reinterpret_cast<const __m128i*>(b + frame_c13::kRect)));
    xmm0 = _mm_castsi128_ps(_mm_unpacklo_epi16(_mm_castps_si128(xmm0), _mm_castps_si128(xmm9)));
    xmm8 = _mm_cvtepi32_ps(_mm_castps_si128(xmm0));
    rdi = static_cast<uint64_t>(ld<uint32_t>(r14 + r15 * 8 + 0x10));
    if ((type & 0x10) != 0) native::Boundary<void, ChunkState_e821120_c13*>{"sub_e82b840"}(&s); return;
    rdx = rdi + 0x10;
    rax = ld<uint64_t>(b + frame_c13::kCursor);
    rcx = ld<uint64_t>(rax);
    rax = ld<uint64_t>(r13);
    r9 = rcx;
    r9 -= rax;
    r8 = rdx;
    r8 -= r9;
    if (r8 <= r9) native::Boundary<void, ChunkState_e821120_c13*>{"sub_e82bd8e"}(&s); return;
    r9 = ld<uint64_t>(b + frame_c13::kScratch);
    r9 = ld<uint64_t>(r9 + 0x38);
    r9 -= rax;
    if (rdx <= r9) native::Boundary<void, ChunkState_e821120_c13*>{"sub_e82bd67"}(&s); return;
    rcx = r13;
    r8 = b + frame_c13::kTempVec;
    sub_47e8f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
               reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    native::Boundary<void, ChunkState_e821120_c13*>{"sub_e82bd7c"}(&s); return;

    // ---------------------------------------------------------------------
    // 0xe82a595..0xe82a71a: case 11 -- viewProj (frame+0x2F0) times model row
    // draw.startMatrix (draw+0x3C) from frame+0x2F8, four rows into the temp
    // matrix at frame+0x3B0..0x3E0, then copy `min(count,4)*16` bytes to the
    // uniform location.
    // ---------------------------------------------------------------------
loc_e82a595:
    rcx = static_cast<uint64_t>(ld<uint32_t>(r12 + 0x3C));
    rcx <<= 6;
    rdx = ld<uint64_t>(b + frame_c13::kModelRows);
    r8 = ld<uint64_t>(b + frame_c13::kViewProj);
    xmm3 = ld<__m128>(r8 + 0x00);
    xmm2 = ld<__m128>(r8 + 0x10);
    xmm1 = ld<__m128>(r8 + 0x20);
    xmm0 = ld<__m128>(r8 + 0x30);
    st16(b + 0x3B0, row_mul(ld<__m128>(rdx + rcx + 0x00), xmm3, xmm2, xmm1, xmm0));
    st16(b + 0x3C0, row_mul(ld<__m128>(rdx + rcx + 0x10), xmm3, xmm2, xmm1, xmm0));
    st16(b + 0x3D0, row_mul(ld<__m128>(rdx + rcx + 0x20), xmm3, xmm2, xmm1, xmm0));
    st16(b + 0x3E0, row_mul(ld<__m128>(rdx + rcx + 0x30), xmm3, xmm2, xmm1, xmm0));
    rcx = static_cast<uint64_t>(ld<uint32_t>(r14 + r15 * 8 + 0x14));
    if (static_cast<uint16_t>(rcx) >= 4) rcx = 4;
    r12 = static_cast<uint64_t>(ld<uint32_t>(r14 + r15 * 8 + 0x10));
    rcx = static_cast<uint32_t>(rcx << 4);
    rdi = static_cast<uint16_t>(rcx);
    if ((type & 0x10) != 0) native::Boundary<void, ChunkState_e821120_c13*>{"sub_e82b5c1"}(&s); return;
    rdx = rdi + r12;
    rax = ld<uint64_t>(b + frame_c13::kCursor);
    rax = ld<uint64_t>(rax);
    rcx = ld<uint64_t>(r13);
    r9 = rax;
    r9 -= rcx;
    r8 = rdx;
    r8 -= r9;
    if (r8 <= r9) native::Boundary<void, ChunkState_e821120_c13*>{"sub_e82bad8"}(&s); return;
    r9 = ld<uint64_t>(b + frame_c13::kScratch);
    r9 = ld<uint64_t>(r9 + 0x38);
    r9 -= rcx;
    if (rdx <= r9) native::Boundary<void, ChunkState_e821120_c13*>{"sub_e82bab5"}(&s); return;
    rcx = r13;
    r8 = b + frame_c13::kTempVecAlt;
    sub_47e8f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
               reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    native::Boundary<void, ChunkState_e821120_c13*>{"sub_e82bacd"}(&s); return;

    // ---------------------------------------------------------------------
    // 0xe82a71a..0xe82a78e: case 4 -- inverse projection, cached. The copy
    // count is clamped to four rows.
    // ---------------------------------------------------------------------
loc_e82a71a:
    rcx = static_cast<uint64_t>(ld<uint32_t>(r14 + r15 * 8 + 0x14));
    if (static_cast<uint16_t>(rcx) >= 4) rcx = 4;
    r12 = static_cast<uint64_t>(ld<uint32_t>(r14 + r15 * 8 + 0x10));
    rcx = static_cast<uint32_t>(rcx << 4);
    rdi = static_cast<uint16_t>(rcx);
    if ((type & 0x10) != 0) native::Boundary<void, ChunkState_e821120_c13*>{"sub_e82b61a"}(&s); return;
    rdx = rdi + r12;
    rax = ld<uint64_t>(b + frame_c13::kCursor);
    rax = ld<uint64_t>(rax);
    rcx = ld<uint64_t>(r13);
    r9 = rax;
    r9 -= rcx;
    r8 = rdx;
    r8 -= r9;
    if (r8 <= r9) native::Boundary<void, ChunkState_e821120_c13*>{"sub_e82bb0a"}(&s); return;
    r9 = ld<uint64_t>(b + frame_c13::kScratch);
    r9 = ld<uint64_t>(r9 + 0x38);
    r9 -= rcx;
    if (rdx <= r9) native::Boundary<void, ChunkState_e821120_c13*>{"sub_e82bae7"}(&s); return;
    rcx = r13;
    r8 = b + frame_c13::kTempVec;
    sub_47e8f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
               reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    native::Boundary<void, ChunkState_e821120_c13*>{"sub_e82baff"}(&s); return;

    // ---------------------------------------------------------------------
    // 0xe82a78e..0xe82a7eb: case 12 -- a 16-byte value with no draw input
    // (already prepared in the temp matrix by the caller of this chunk).
    // ---------------------------------------------------------------------
loc_e82a78e:
    rdi = static_cast<uint64_t>(ld<uint32_t>(r14 + r15 * 8 + 0x10));
    if ((type & 0x10) != 0) native::Boundary<void, ChunkState_e821120_c13*>{"sub_e82b673"}(&s); return;
    rdx = rdi + 0x10;
    rax = ld<uint64_t>(b + frame_c13::kCursor);
    rcx = ld<uint64_t>(rax);
    r12 = ld<uint64_t>(r13);
    rax = rcx;
    rax -= r12;
    r8 = rdx;
    r8 -= rax;
    if (r8 <= rax) native::Boundary<void, ChunkState_e821120_c13*>{"sub_e82bb79"}(&s); return;
    rax = ld<uint64_t>(b + frame_c13::kScratch);
    rax = ld<uint64_t>(rax + 0x38);
    rax -= r12;
    if (rdx <= rax) native::Boundary<void, ChunkState_e821120_c13*>{"sub_e82bb59"}(&s); return;
    rcx = r13;
    r8 = b + frame_c13::kTempVec;
    sub_47e8f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
               reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    native::Boundary<void, ChunkState_e821120_c13*>{"sub_e82bb6e"}(&s); return;

    // ---------------------------------------------------------------------
    // 0xe82a7eb..0xe82a86e: case 9 -- model matrix rows
    // draw.startMatrix (draw+0x3C), count = min(draw+0x5E * 4, entry.count).
    // ---------------------------------------------------------------------
loc_e82a7eb:
    rcx = static_cast<uint64_t>(ld<uint16_t>(r14 + r15 * 8 + 0x14));
    rdi = static_cast<uint64_t>(ld<uint16_t>(r12 + 0x5E));
    rdi <<= 2;
    if (rdi >= rcx) rdi = rcx;
    r12 = static_cast<uint64_t>(ld<uint32_t>(r12 + 0x3C));
    r13 = static_cast<uint64_t>(ld<uint32_t>(r14 + r15 * 8 + 0x10));
    rdi <<= 4;
    if ((type & 0x10) != 0) native::Boundary<void, ChunkState_e821120_c13*>{"sub_e82b6ce"}(&s); return;
    rdx = rdi + r13;
    rax = ld<uint64_t>(b + frame_c13::kCursor);
    rax = ld<uint64_t>(rax);
    rcx = ld<uint64_t>(b + frame_c13::kBeginPtr);
    rcx = ld<uint64_t>(rcx);
    r9 = rax;
    r9 -= rcx;
    r8 = rdx;
    r8 -= r9;
    if (r8 <= r9) native::Boundary<void, ChunkState_e821120_c13*>{"sub_e82bbdc"}(&s); return;
    r9 = ld<uint64_t>(b + frame_c13::kScratch);
    r9 = ld<uint64_t>(r9 + 0x38);
    r9 -= rcx;
    if (rdx <= r9) native::Boundary<void, ChunkState_e821120_c13*>{"sub_e82bbba"}(&s); return;
    rcx = ld<uint64_t>(b + frame_c13::kBeginPtr);
    r8 = b + frame_c13::kTempVec;
    sub_47e8f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
               reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    native::Boundary<void, ChunkState_e821120_c13*>{"sub_e82bbd2"}(&s); return;

    // ---------------------------------------------------------------------
    // 0xe82a86e..0xe82a8fe: case 2 -- view matrix row viewIndex
    // (frame+0x1E8) from the table at frame+0x90A0, count clamped to four.
    // ---------------------------------------------------------------------
loc_e82a86e:
    rcx = static_cast<uint64_t>(ld<uint32_t>(r14 + r15 * 8 + 0x14));
    if (static_cast<uint16_t>(rcx) >= 4) rcx = 4;
    rdi = static_cast<uint64_t>(static_cast<uint32_t>(ld<uint64_t>(b + frame_c13::kViewIndex)) << 6);
    rdi += ld<uint64_t>(b + frame_c13::kViewTable);
    r13 = static_cast<uint64_t>(ld<uint32_t>(r14 + r15 * 8 + 0x10));
    rcx = static_cast<uint32_t>(rcx << 4);
    r12 = static_cast<uint64_t>(static_cast<uint16_t>(rcx));
    if ((type & 0x10) != 0) native::Boundary<void, ChunkState_e821120_c13*>{"sub_e82b72e"}(&s); return;
    rdx = r12 + r13;
    rax = ld<uint64_t>(b + frame_c13::kCursor);
    rax = ld<uint64_t>(rax);
    rcx = ld<uint64_t>(b + frame_c13::kBeginPtr);
    rcx = ld<uint64_t>(rcx);
    r9 = rax;
    r9 -= rcx;
    r8 = rdx;
    r8 -= r9;
    if (r8 <= r9) native::Boundary<void, ChunkState_e821120_c13*>{"sub_e82bc4b"}(&s); return;
    r9 = ld<uint64_t>(b + frame_c13::kScratch);
    r9 = ld<uint64_t>(r9 + 0x38);
    r9 -= rcx;
    if (rdx <= r9) native::Boundary<void, ChunkState_e821120_c13*>{"sub_e82bc29"}(&s); return;
    rcx = ld<uint64_t>(b + frame_c13::kBeginPtr);
    r8 = b + frame_c13::kTempVec;
    sub_47e8f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
               reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    native::Boundary<void, ChunkState_e821120_c13*>{"sub_e82bc41"}(&s); return;

    // ---------------------------------------------------------------------
    // 0xe82a8fe..0xe82ac2c: case 3 -- inverse view matrix for viewIndex.
    // Cached by the generation key at frame+0x10E (slot frame+0xE174); on a
    // miss the source row viewIndex is inverted into frame+0x90B0.
    // ---------------------------------------------------------------------
loc_e82a8fe:
    rcx = static_cast<uint64_t>(ld<uint16_t>(b + frame_c13::kCacheKey));
    if (static_cast<uint16_t>(rcx) == ld<uint16_t>(b + frame_c13::kCacheView)) goto loc_e82abb8;
    rcx = static_cast<uint64_t>(ld<uint16_t>(b + frame_c13::kCacheKey));
    st<uint16_t>(b + frame_c13::kCacheView, static_cast<uint16_t>(rcx));
    rcx = ld<uint64_t>(b + frame_c13::kViewTable);
    rdx = static_cast<uint64_t>(static_cast<uint32_t>(ld<uint64_t>(b + frame_c13::kViewIndex)) << 6);
    inverse4x4(rcx + rdx, b + frame_c13::kInvView);

loc_e82abb8:
    rcx = static_cast<uint64_t>(ld<uint32_t>(r14 + r15 * 8 + 0x14));
    if (static_cast<uint16_t>(rcx) >= 4) rcx = 4;
    r12 = static_cast<uint64_t>(ld<uint32_t>(r14 + r15 * 8 + 0x10));
    rcx = static_cast<uint32_t>(rcx << 4);
    rdi = static_cast<uint16_t>(rcx);
    if ((type & 0x10) != 0) native::Boundary<void, ChunkState_e821120_c13*>{"sub_e82b78e"}(&s); return;
    rdx = rdi + r12;
    rax = ld<uint64_t>(b + frame_c13::kCursor);
    rax = ld<uint64_t>(rax);
    rcx = ld<uint64_t>(r13);
    r9 = rax;
    r9 -= rcx;
    r8 = rdx;
    r8 -= r9;
    if (r8 <= r9) native::Boundary<void, ChunkState_e821120_c13*>{"sub_e82bcb0"}(&s); return;
    r9 = ld<uint64_t>(b + frame_c13::kScratch);
    r9 = ld<uint64_t>(r9 + 0x38);
    r9 -= rcx;
    if (rdx <= r9) native::Boundary<void, ChunkState_e821120_c13*>{"sub_e82bc8d"}(&s); return;
    rcx = r13;
    r8 = b + frame_c13::kTempVec;
    sub_47e8f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
               reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    native::Boundary<void, ChunkState_e821120_c13*>{"sub_e82bca5"}(&s); return;

    // ---------------------------------------------------------------------
    // 0xe82ac2c..0xe82af45: case 7 -- inverse viewProj (frame+0x2F0), cached
    // at frame+0xE178, output frame+0x9130.
    // ---------------------------------------------------------------------
loc_e82ac2c:
    rcx = static_cast<uint64_t>(ld<uint16_t>(b + frame_c13::kCacheKey));
    if (static_cast<uint16_t>(rcx) == ld<uint16_t>(b + frame_c13::kCacheViewProj)) goto loc_e82aed1;
    st<uint16_t>(b + frame_c13::kCacheViewProj, static_cast<uint16_t>(rcx));
    rcx = ld<uint64_t>(b + frame_c13::kViewProj);
    inverse4x4(rcx, b + frame_c13::kInvViewProj);

loc_e82aed1:
    rcx = static_cast<uint64_t>(ld<uint32_t>(r14 + r15 * 8 + 0x14));
    if (static_cast<uint16_t>(rcx) >= 4) rcx = 4;
    r12 = static_cast<uint64_t>(ld<uint32_t>(r14 + r15 * 8 + 0x10));
    rcx = static_cast<uint32_t>(rcx << 4);
    rdi = static_cast<uint16_t>(rcx);
    if ((type & 0x10) != 0) native::Boundary<void, ChunkState_e821120_c13*>{"sub_e82b7e7"}(&s); return;
    rdx = rdi + r12;
    rax = ld<uint64_t>(b + frame_c13::kCursor);
    rax = ld<uint64_t>(rax);
    rcx = ld<uint64_t>(r13);
    r9 = rax;
    r9 -= rcx;
    r8 = rdx;
    r8 -= r9;
    if (r8 <= r9) native::Boundary<void, ChunkState_e821120_c13*>{"sub_e82bd18"}(&s); return;
    r9 = ld<uint64_t>(b + frame_c13::kScratch);
    r9 = ld<uint64_t>(r9 + 0x38);
    r9 -= rcx;
    if (rdx <= r9) native::Boundary<void, ChunkState_e821120_c13*>{"sub_e82bcf5"}(&s); return;
    rcx = r13;
    r8 = b + frame_c13::kTempVec;
    sub_47e8f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
               reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    native::Boundary<void, ChunkState_e821120_c13*>{"sub_e82bd0d"}(&s); return;

    // ---------------------------------------------------------------------
    // 0xe82af45..0xe82afbe: case 1 -- texel size: constant vector at
    // 0xEFD3400 divided by the u32 texel size at frame+0x90AC.
    // ---------------------------------------------------------------------
loc_e82af45:
    xmm0 = _mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int>(ld<uint32_t>(b + frame_c13::kTexel))));
    xmm0 = _mm_castsi128_ps(_mm_unpacklo_epi16(_mm_castps_si128(xmm0), _mm_castps_si128(xmm9)));
    xmm0 = _mm_cvtepi32_ps(_mm_castps_si128(xmm0));
    xmm8 = _mm_div_ps(ld<__m128>(imageBase() + 0xEFD3400), xmm0);
    rdi = static_cast<uint64_t>(ld<uint32_t>(r14 + r15 * 8 + 0x10));
    if ((type & 0x10) != 0) native::Boundary<void, ChunkState_e821120_c13*>{"sub_e82b89b"}(&s); return;
    rdx = rdi + 0x10;
    rax = ld<uint64_t>(b + frame_c13::kCursor);
    rcx = ld<uint64_t>(rax);
    rax = ld<uint64_t>(r13);
    r9 = rcx;
    r9 -= rax;
    r8 = rdx;
    r8 -= r9;
    if (r8 <= r9) native::Boundary<void, ChunkState_e821120_c13*>{"sub_e82bdc1"}(&s); return;
    r9 = ld<uint64_t>(b + frame_c13::kScratch);
    r9 = ld<uint64_t>(r9 + 0x38);
    r9 -= rax;
    if (rdx <= r9) native::Boundary<void, ChunkState_e821120_c13*>{"sub_e82bd9a"}(&s); return;
    rcx = r13;
    r8 = b + frame_c13::kTempVec;
    sub_47e8f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
               reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    native::Boundary<void, ChunkState_e821120_c13*>{"sub_e82bdaf"}(&s); return;

    // ---------------------------------------------------------------------
    // 0xe82afbe..0xe82b2e4: case 5 -- inverse projection from
    // [[frame+0x5B0]+0x360], cached at frame+0xE176, output frame+0x90F0.
    // ---------------------------------------------------------------------
loc_e82afbe:
    rcx = static_cast<uint64_t>(ld<uint16_t>(b + frame_c13::kCacheKey));
    if (static_cast<uint16_t>(rcx) == ld<uint16_t>(b + frame_c13::kCacheProj)) goto loc_e82b270;
    st<uint16_t>(b + frame_c13::kCacheProj, static_cast<uint16_t>(rcx));
    rcx = ld<uint64_t>(b + frame_c13::kMatrixB);
    inverse4x4(rcx + 0x360, b + frame_c13::kInvProj);

loc_e82b270:
    rcx = static_cast<uint64_t>(ld<uint32_t>(r14 + r15 * 8 + 0x14));
    if (static_cast<uint16_t>(rcx) >= 4) rcx = 4;
    r12 = static_cast<uint64_t>(ld<uint32_t>(r14 + r15 * 8 + 0x10));
    rcx = static_cast<uint32_t>(rcx << 4);
    rdi = static_cast<uint16_t>(rcx);
    if ((type & 0x10) != 0) native::Boundary<void, ChunkState_e821120_c13*>{"sub_e82b8f6"}(&s); return;
    rdx = rdi + r12;
    rax = ld<uint64_t>(b + frame_c13::kCursor);
    rax = ld<uint64_t>(rax);
    rcx = ld<uint64_t>(r13);
    r9 = rax;
    r9 -= rcx;
    r8 = rdx;
    r8 -= r9;
    if (r8 <= r9) native::Boundary<void, ChunkState_e821120_c13*>{"sub_e82be50"}(&s); return;
    r9 = ld<uint64_t>(b + frame_c13::kScratch);
    r9 = ld<uint64_t>(r9 + 0x38);
    r9 -= rcx;
    if (rdx <= r9) native::Boundary<void, ChunkState_e821120_c13*>{"sub_e82be2d"}(&s); return;
    rcx = r13;
    r8 = b + frame_c13::kTempVec;
    sub_47e8f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
               reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    native::Boundary<void, ChunkState_e821120_c13*>{"sub_e82be45"}(&s); return;

    // ---------------------------------------------------------------------
    // 0xe82b2e4..0xe82b341: case 13 -- a 16-byte value with no draw input.
    // The last instruction of the chunk jumps into the next chunk's copy tail.
    // ---------------------------------------------------------------------
loc_e82b2e4:
    rdi = static_cast<uint64_t>(ld<uint32_t>(r14 + r15 * 8 + 0x10));
    if ((type & 0x10) != 0) native::Boundary<void, ChunkState_e821120_c13*>{"sub_e82b94f"}(&s); return;
    rdx = rdi + 0x10;
    rax = ld<uint64_t>(b + frame_c13::kCursor);
    rcx = ld<uint64_t>(rax);
    r12 = ld<uint64_t>(r13);
    rax = rcx;
    rax -= r12;
    r8 = rdx;
    r8 -= rax;
    if (r8 <= rax) native::Boundary<void, ChunkState_e821120_c13*>{"sub_e82bebf"}(&s); return;
    rax = ld<uint64_t>(b + frame_c13::kScratch);
    rax = ld<uint64_t>(rax + 0x38);
    rax -= r12;
    if (rdx <= rax) native::Boundary<void, ChunkState_e821120_c13*>{"sub_e82be9f"}(&s); return;
    rcx = r13;
    r8 = b + frame_c13::kTempVec;
    sub_47e8f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
               reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    native::Boundary<void, ChunkState_e821120_c13*>{"sub_e82beb4"}(&s); return;

    // ---------------------------------------------------------------------
    // 0xe82a4bb..0xe82a4f7: shared zero-fill/copy tail. The continuation
    // chunks jump back here after growing/copying a scratch block: r8 bytes at
    // rax are zeroed, the cursor is republished, then rdi bytes are copied from
    // [begin]+rsi to the temp matrix at frame+0x3B0.
    // ---------------------------------------------------------------------
loc_e82a4bb:
    r12 = rax + r8;
    rcx = rax;
    rdx = 0;
    sub_eec6ed0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    rax = ld<uint64_t>(b + frame_c13::kCursor);
    st<uint64_t>(rax, r12);

loc_e82a4d3:
    r13 = ld<uint64_t>(b + frame_c13::kBeginPtr);
    rcx = ld<uint64_t>(r13);

loc_e82a4de:
    r12 = ld<uint64_t>(b + frame_c13::kProgram);
    rcx += rsi;

loc_e82a4e8:
    rdx = b + frame_c13::kTempVec;

loc_e82a4ef:
    r8 = rdi;
    helpers::sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), static_cast<size_t>(r8));

    // ---------------------------------------------------------------------
    // 0xe82a4f7..0xe82a507: advance the item index; the loop ends at
    // 0xe82bfe9 when the predefined-uniform count is reached.
    // ---------------------------------------------------------------------
loc_e82a4f7:
    ++r15;
    if (r15 == ld<uint64_t>(b + frame_c13::kCount)) {
        native::Boundary<void, ChunkState_e821120_c13*>{"sub_e82bfe9"}(&s);
        return;
    }
    goto loc_e82a507;

    // ---------------------------------------------------------------------
    // 0xe82a507..0xe82a527: type dispatch. The index is type & ~0x10, and a
    // value above 13 skips to the loop increment. Fragment variants
    // (type & 0x10) and cases 6, 8, 10 continue in the neighbouring chunks.
    // ---------------------------------------------------------------------
loc_e82a507:
    rax = ld<uint8_t>(r14 + r15 * 8 + 0x16);
    type = static_cast<uint8_t>(rax);
    rcx = rax & 0xFFFFFFEFu;
    if (static_cast<uint32_t>(rcx) > 0xD) goto loc_e82a4f7;
    switch (static_cast<uint32_t>(rcx)) {
    case 0: goto loc_e82a527;
    case 1: goto loc_e82af45;
    case 2: goto loc_e82a86e;
    case 3: goto loc_e82a8fe;
    case 4: goto loc_e82a71a;
    case 5: goto loc_e82afbe;
    case 6: native::Boundary<void, ChunkState_e821120_c13*>{"sub_e82b341"}(&s); return;
    case 7: goto loc_e82ac2c;
    case 8: native::Boundary<void, ChunkState_e821120_c13*>{"sub_e82b54d"}(&s); return;
    case 9: goto loc_e82a7eb;
    case 10: native::Boundary<void, ChunkState_e821120_c13*>{"sub_e82b3b5"}(&s); return;
    case 11: goto loc_e82a595;
    case 12: goto loc_e82a78e;
    case 13: goto loc_e82b2e4;
    }
}

} // namespace
