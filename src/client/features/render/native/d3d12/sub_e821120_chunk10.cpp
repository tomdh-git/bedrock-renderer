// LIFT 0xe821120 size 0xc3c3 1.26.62.01 D3D12 draw executor (per-job item loop) - chunk 10/16: predef_uniform_cases67891013
// CHUNK 0xe828d3b..0xe829b50
// Unit U-EX2.e821120.c09: chunk 10/16 -- predef_uniform_cases67891013 (per-job
// item loop, predefined-uniform cases 6/7/8/9/10/13 and the batch-append tail).
// Entry state (docs/data/native_chunks/e821120.tsv line 10):
//   r9 = ctx, rdx = prog, rsi = matrix_cache, rdi = uniform_type;
//   additionally rbx = job frame, r13 = matrix base pointer, r15 = record row,
//   al = predefined-uniform type flags.
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"
#include "client/features/render/native/d3d12/sub_e821120_chunk10.h"

#include <cstring>
#include <intrin.h>

namespace native {

// Continuations: out-of-range jump targets of the assembled executor.
// Defined here as empty stubs to satisfy per-file link; real definitions in
// sibling chunks override at assembly link time.
void cont_0xe827ed6(ChunkState_e821120_c10*) {}
void cont_0xe827eeb(ChunkState_e821120_c10*) {}
void cont_0xe827ef6(ChunkState_e821120_c10*) {}
void cont_0xe827f03(ChunkState_e821120_c10*) {}
void cont_0xe827f10(ChunkState_e821120_c10*) {}
void cont_0xe829b50(ChunkState_e821120_c10*) {}

// Boundary callees (docs/data/native_boundary.tsv): 0x47e8f0 stl scratch grow,
// 0xeec6ed0 crt memset. Both are called with the original's four/three register
// arguments; the Boundary wrapper records them for differential runs.
static const Boundary<void, void*, void*, void*, void*> sub_47e8f0{"sub_47e8f0"};
static const Boundary<void, void*, void*, uint64_t> sub_eec6ed0{"sub_eec6ed0"};

// Lift-set callee 0xe8360f0 (existing lifted function): scratch-ring append.
extern "C" void* sub_e8360f0(void* ring, void* out, size_t size, uint32_t flags);

LIFT_FN(sub_e821120_chunk10, "sub_e821120.c10", 0xE821120, chunk_e821120_c10_step, nullptr);

// Every instruction of 0xe828d3b..0xe829b50 is covered by the cited ranges
// below. Calls quoted verbatim (machine-checked against the exe):
#if 0
0xe828d3b  mov rcx,[rbx+0x130]
0xe829b4e  xchg ax,ax
0xe828d94  call 0x47E8F0
0xe828e0f  call 0x47E8F0
0xe828fb3  call 0x47E8F0
0xe82902e  call 0x47E8F0
0xe829088  call 0x47E8F0
0xe8290e2  call 0x47E8F0
0xe82913c  call 0x47E8F0
0xe82919c  call 0x47E8F0
0xe8291fc  call 0x47E8F0
0xe829256  call 0x47E8F0
0xe8292b0  call 0x47E8F0
0xe82930a  call 0x47E8F0
0xe829364  call 0x47E8F0
0xe8293be  call 0x47E8F0
0xe829418  call 0x47E8F0
0xe829472  call 0x47E8F0
0xe8294cc  call 0x47E8F0
0xe829526  call 0x47E8F0
0xe82953a  call 0xEEC6ED0
0xe829562  call 0xEEC6ED0
0xe829594  call 0xEEC6ED0
0xe8295c6  call 0xEEC6ED0
0xe8295f5  call 0xEEC6ED0
0xe829627  call 0xEEC6ED0
0xe82964f  call 0xEEC6ED0
0xe82968e  call 0xEEC6ED0
0xe8296b6  call 0xEEC6ED0
0xe8296ed  call 0xEEC6ED0
0xe829715  call 0xEEC6ED0
0xe829747  call 0xEEC6ED0
0xe829779  call 0xEEC6ED0
0xe8297a8  call 0xEEC6ED0
0xe8297d4  call 0xEEC6ED0
0xe829800  call 0xEEC6ED0
0xe82982f  call 0xEEC6ED0
0xe829861  call 0xEEC6ED0
0xe829893  call 0xEEC6ED0
0xe8298c2  call 0xEEC6ED0
0xe8298e7  call 0xEEC6ED0
0xe82991c  call 0xEEC6ED0
0xe82994e  call 0xEEC6ED0
0xe82997d  call 0xEEC6ED0
0xe8299ac  call 0xEEC6ED0
0xe8299d3  call 0xEEC6EC0
0xe829a1e  call 0xE8360F0
0xe829a83  call qword ptr [0xF99FFA0]
0xe829aa7  call qword ptr [0xF99FFA0]
0xe829b42  call 0xEEC6EC0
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

inline void st8lo(uint64_t address, __m128 value) {
    uint64_t low;
    std::memcpy(&low, &value, 8);
    std::memcpy(reinterpret_cast<void*>(address), &low, 8);
}

} // namespace

void chunk_e821120_c10_step(ChunkState_e821120_c10* state) {
    ChunkState_e821120_c10& s = *state;

    uint64_t rax = s.rax, rcx = s.rcx, rdx = s.rdx, rbx = s.rbx, rbp = s.rbp;
    uint64_t rsi = s.rsi, rdi = s.rdi, r8 = s.r8, r9 = s.r9, r10 = s.r10;
    uint64_t r11 = s.r11, r12 = s.r12, r13 = s.r13, r14 = s.r14, r15 = s.r15;
    __m128 xmm0 = s.xmm0, xmm1 = s.xmm1, xmm2 = s.xmm2, xmm3 = s.xmm3;
    __m128 xmm4 = s.xmm4, xmm5 = s.xmm5, xmm6 = s.xmm6, xmm7 = s.xmm7;
    __m128 xmm8 = s.xmm8;
    const uint64_t b = rbx;

    auto go = [&](void (*next)(ChunkState_e821120_c10*)) {
        s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.rbx = rbx; s.rbp = rbp;
        s.rsi = rsi; s.rdi = rdi; s.r8 = r8; s.r9 = r9; s.r10 = r10;
        s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.xmm0 = xmm0; s.xmm1 = xmm1; s.xmm2 = xmm2; s.xmm3 = xmm3;
        s.xmm4 = xmm4; s.xmm5 = xmm5; s.xmm6 = xmm6; s.xmm7 = xmm7;
        s.xmm8 = xmm8;
        next(&s);
    };

    // Zero-fill n bytes at the scratch cursor, then publish the advanced cursor.
    // The cursor variable itself is pointed at by [rbx+0x98].
    auto fill = [&](uint64_t cursor, uint64_t n) -> uint64_t {
        const uint64_t end = cursor + n;
        sub_eec6ed0(reinterpret_cast<void*>(cursor), nullptr, n);
        st<uint64_t>(ld<uint64_t>(b + frame_c10::kCursor), end);
        return end;
    };

    // ---------------------------------------------------------------------
    // 0xe828d3b..0xe828d9a: case 13 entry.
    // ---------------------------------------------------------------------
    rcx = ld<uint64_t>(b + frame_c10::kProgram);
    rsi = static_cast<uint64_t>(ld<uint32_t>(rcx + r15 * 8 + 0x10));
    if ((rax & 0x10) != 0)
        goto loc_e8293c9;
    rdx = rsi + 0x10;
    rax = ld<uint64_t>(b + frame_c10::kCursor);
    rcx = ld<uint64_t>(rax);
    rdi = ld<uint64_t>(r13);
    rax = rcx - rdi;
    r8 = rdx - rax;
    if (r8 <= rax)
        goto loc_e8298dc;
    rax = ld<uint64_t>(b + frame_c10::kScratch);
    rax = ld<uint64_t>(rax + 0x38);
    rax -= rdi;
    if (rdx <= rax)
        goto loc_e8298bc;
    rcx = r13;
    r8 = b + frame_c10::kTempVec;
    sub_47e8f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
               reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    goto loc_e8298d1;

    // ---------------------------------------------------------------------
    // 0xe828d9f..0xe828e15: case 6 entry.
    // ---------------------------------------------------------------------
loc_e828d9f:
    r8 = ld<uint64_t>(b + frame_c10::kProgram);
    rcx = static_cast<uint64_t>(ld<uint32_t>(r8 + r15 * 8 + 0x14));
    if (static_cast<uint16_t>(rcx) >= 4)
        rcx = 4;
    rdi = static_cast<uint64_t>(ld<uint32_t>(r8 + r15 * 8 + 0x10));
    rcx = static_cast<uint32_t>(rcx << 4);
    rsi = static_cast<uint16_t>(rcx);
    if ((rax & 0x10) != 0)
        goto loc_e829423;
    rdx = rsi + rdi;
    rax = ld<uint64_t>(b + frame_c10::kCursor);
    rax = ld<uint64_t>(rax);
    rcx = ld<uint64_t>(r13);
    r9 = rax - rcx;
    r8 = rdx - r9;
    if (r8 <= r9)
        goto loc_e829936;
    r9 = ld<uint64_t>(b + frame_c10::kScratch);
    r9 = ld<uint64_t>(r9 + 0x38);
    r9 -= rcx;
    if (rdx <= r9)
        goto loc_e829913;
    rcx = r13;
    r8 = b + frame_c10::kTempVec;
    sub_47e8f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
               reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    goto loc_e82992b;

    // ---------------------------------------------------------------------
    // 0xe828e1a..0xe828f3c: case 10 -- 4x4 matrix multiply into the temp.
    // ---------------------------------------------------------------------
loc_e828e1a:
    rcx = ld<uint64_t>(b + frame_c10::kRecord);
    rcx = static_cast<uint64_t>(ld<uint32_t>(rcx + 8));
    rcx <<= 6;
    rdx = ld<uint64_t>(b + frame_c10::kMatrixSrc);
    r8 = ld<uint64_t>(b + frame_c10::kMatrixRow);
    r8 = static_cast<uint64_t>(static_cast<uint32_t>(r8) << 6);
    r9 = ld<uint64_t>(b + frame_c10::kMatrixRows);
    xmm4 = ld<__m128>(r9 + rcx);
    xmm5 = _mm_shuffle_ps(xmm4, xmm4, 0x00);
    xmm6 = _mm_shuffle_ps(xmm4, xmm4, 0x55);
    xmm7 = _mm_shuffle_ps(xmm4, xmm4, 0xAA);
    xmm4 = _mm_shuffle_ps(xmm4, xmm4, 0xFF);
    xmm3 = ld<__m128>(rdx + r8);
    xmm2 = ld<__m128>(rdx + r8 + 0x10);
    xmm1 = ld<__m128>(rdx + r8 + 0x20);
    xmm0 = ld<__m128>(rdx + r8 + 0x30);
    xmm5 = _mm_mul_ps(xmm5, xmm3);
    xmm6 = _mm_mul_ps(xmm6, xmm2);
    xmm7 = _mm_mul_ps(xmm7, xmm1);
    xmm7 = _mm_add_ps(xmm7, xmm5);
    xmm4 = _mm_mul_ps(xmm4, xmm0);
    xmm4 = _mm_add_ps(xmm4, xmm6);
    xmm4 = _mm_add_ps(xmm4, xmm7);
    st16(b + frame_c10::kTempVec, xmm4);

    xmm4 = ld<__m128>(r9 + rcx + 0x10);
    xmm5 = _mm_shuffle_ps(xmm4, xmm4, 0x00);
    xmm6 = _mm_shuffle_ps(xmm4, xmm4, 0x55);
    xmm7 = _mm_shuffle_ps(xmm4, xmm4, 0xAA);
    xmm4 = _mm_shuffle_ps(xmm4, xmm4, 0xFF);
    xmm5 = _mm_mul_ps(xmm5, xmm3);
    xmm6 = _mm_mul_ps(xmm6, xmm2);
    xmm7 = _mm_mul_ps(xmm7, xmm1);
    xmm7 = _mm_add_ps(xmm7, xmm5);
    xmm4 = _mm_mul_ps(xmm4, xmm0);
    xmm4 = _mm_add_ps(xmm4, xmm6);
    xmm4 = _mm_add_ps(xmm4, xmm7);
    st16(b + frame_c10::kTempVec + 0x10, xmm4);

    xmm4 = ld<__m128>(r9 + rcx + 0x20);
    xmm5 = _mm_shuffle_ps(xmm4, xmm4, 0x00);
    xmm6 = _mm_shuffle_ps(xmm4, xmm4, 0x55);
    xmm7 = _mm_shuffle_ps(xmm4, xmm4, 0xAA);
    xmm4 = _mm_shuffle_ps(xmm4, xmm4, 0xFF);
    xmm5 = _mm_mul_ps(xmm5, xmm3);
    xmm6 = _mm_mul_ps(xmm6, xmm2);
    xmm7 = _mm_mul_ps(xmm7, xmm1);
    xmm7 = _mm_add_ps(xmm7, xmm5);
    xmm4 = _mm_mul_ps(xmm4, xmm0);
    xmm4 = _mm_add_ps(xmm4, xmm6);
    xmm4 = _mm_add_ps(xmm4, xmm7);
    st16(b + frame_c10::kTempVec + 0x20, xmm4);

    xmm4 = ld<__m128>(r9 + rcx + 0x30);
    xmm5 = _mm_shuffle_ps(xmm4, xmm4, 0x00);
    xmm6 = _mm_shuffle_ps(xmm4, xmm4, 0x55);
    xmm7 = _mm_shuffle_ps(xmm4, xmm4, 0xAA);
    xmm4 = _mm_shuffle_ps(xmm4, xmm4, 0xFF);
    xmm5 = _mm_mul_ps(xmm5, xmm3);
    xmm6 = _mm_mul_ps(xmm6, xmm2);
    xmm7 = _mm_mul_ps(xmm7, xmm1);
    xmm7 = _mm_add_ps(xmm7, xmm5);
    xmm4 = _mm_mul_ps(xmm4, xmm0);
    xmm4 = _mm_add_ps(xmm4, xmm6);
    xmm4 = _mm_add_ps(xmm4, xmm7);
    st16(b + frame_c10::kTempVec + 0x30, xmm4);

    // ---------------------------------------------------------------------
    // 0xe828f43..0xe828fb9: case 10 continuation -- bounds check + emit.
    // ---------------------------------------------------------------------
loc_e828f43:
    r8 = ld<uint64_t>(b + frame_c10::kProgram);
    rcx = static_cast<uint64_t>(ld<uint32_t>(r8 + r15 * 8 + 0x14));
    if (static_cast<uint16_t>(rcx) >= 4)
        rcx = 4;
    rdi = static_cast<uint64_t>(ld<uint32_t>(r8 + r15 * 8 + 0x10));
    rcx = static_cast<uint32_t>(rcx << 4);
    rsi = static_cast<uint16_t>(rcx);
    if ((rax & 0x10) != 0)
        goto loc_e82947d;
    rdx = rsi + rdi;
    rax = ld<uint64_t>(b + frame_c10::kCursor);
    rax = ld<uint64_t>(rax);
    rcx = ld<uint64_t>(r13);
    r9 = rax - rcx;
    r8 = rdx - r9;
    if (r8 <= r9)
        goto loc_e829554;
    r9 = ld<uint64_t>(b + frame_c10::kScratch);
    r9 = ld<uint64_t>(r9 + 0x38);
    r9 -= rcx;
    if (rdx <= r9)
        goto loc_e829531;
    rcx = r13;
    r8 = b + frame_c10::kVecB;
    sub_47e8f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
               reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    goto loc_e829549;

    // ---------------------------------------------------------------------
    // 0xe828fbe..0xe829034: case 8 entry.
    // ---------------------------------------------------------------------
loc_e828fbe:
    r8 = ld<uint64_t>(b + frame_c10::kProgram);
    rcx = static_cast<uint64_t>(ld<uint32_t>(r8 + r15 * 8 + 0x14));
    if (static_cast<uint16_t>(rcx) >= 4)
        rcx = 4;
    rdi = static_cast<uint64_t>(ld<uint32_t>(r8 + r15 * 8 + 0x10));
    rcx = static_cast<uint32_t>(rcx << 4);
    rsi = static_cast<uint16_t>(rcx);
    if ((rax & 0x10) != 0)
        goto loc_e8294d7;
    rdx = rsi + rdi;
    rax = ld<uint64_t>(b + frame_c10::kCursor);
    rax = ld<uint64_t>(rax);
    rcx = ld<uint64_t>(r13);
    r9 = rax - rcx;
    r8 = rdx - r9;
    if (r8 <= r9)
        goto loc_e829997;
    r9 = ld<uint64_t>(b + frame_c10::kScratch);
    r9 = ld<uint64_t>(r9 + 0x38);
    r9 -= rcx;
    if (rdx <= r9)
        goto loc_e829974;
    rcx = r13;
    r8 = b + frame_c10::kTempVec;
    sub_47e8f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
               reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    goto loc_e82998c;

    // ---------------------------------------------------------------------
    // 0xe829039..0xe82908e: shared emit, grow temp at +0xC0, block ptr +0x3B0.
    // ---------------------------------------------------------------------
loc_e829039:
    r12 = static_cast<uint64_t>(ld<uint32_t>(b + frame_c10::kRowCounter));
    r12 += rdi;
    rdx = r12 + rsi;
    rax = ld<uint64_t>(b + frame_c10::kCursor);
    rax = ld<uint64_t>(rax);
    rcx = ld<uint64_t>(r13);
    r9 = rax - rcx;
    r8 = rdx - r9;
    if (r8 <= r9)
        goto loc_e82957c;
    r9 = ld<uint64_t>(b + frame_c10::kScratch);
    r9 = ld<uint64_t>(r9 + 0x38);
    r9 -= rcx;
    if (rdx <= r9)
        goto loc_e829559;
    rcx = r13;
    r8 = b + frame_c10::kVecB;
    sub_47e8f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
               reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    goto loc_e829571;

    // ---------------------------------------------------------------------
    // 0xe829093..0xe8290e8: same, final block pointer +0x5B8.
    // ---------------------------------------------------------------------
loc_e829093:
    r12 = static_cast<uint64_t>(ld<uint32_t>(b + frame_c10::kRowCounter));
    r12 += rdi;
    rdx = r12 + rsi;
    rax = ld<uint64_t>(b + frame_c10::kCursor);
    rax = ld<uint64_t>(rax);
    rcx = ld<uint64_t>(r13);
    r9 = rax - rcx;
    r8 = rdx - r9;
    if (r8 <= r9)
        goto loc_e8295e0;
    r9 = ld<uint64_t>(b + frame_c10::kScratch);
    r9 = ld<uint64_t>(r9 + 0x38);
    r9 -= rcx;
    if (rdx <= r9)
        goto loc_e8295bd;
    rcx = r13;
    r8 = b + frame_c10::kTempVec;
    sub_47e8f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
               reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    goto loc_e8295d5;

    // ---------------------------------------------------------------------
    // 0xe8290ed..0xe829142: +0x10 block, external fill targets (chunk 9).
    // ---------------------------------------------------------------------
loc_e8290ed:
    rdi = static_cast<uint64_t>(ld<uint32_t>(b + frame_c10::kRowCounter));
    rdx = rdi + rsi;
    rdx += 0x10;
    rax = ld<uint64_t>(b + frame_c10::kCursor);
    rcx = ld<uint64_t>(rax);
    rax = ld<uint64_t>(r13);
    r9 = rcx - rax;
    r8 = rdx - r9;
    if (r8 <= r9) {
        go(cont_0xe827ef6);
        return;
    }
    r9 = ld<uint64_t>(b + frame_c10::kScratch);
    r9 = ld<uint64_t>(r9 + 0x38);
    r9 -= rax;
    if (rdx <= r9) {
        go(cont_0xe827ed6);
        return;
    }
    rcx = r13;
    r8 = b + frame_c10::kTempVec;
    sub_47e8f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
               reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    go(cont_0xe827eeb);
    return;

    // ---------------------------------------------------------------------
    // 0xe829147..0xe8291a2: block ptr +0x3B0, final rdi<<6 + matrix table.
    // ---------------------------------------------------------------------
loc_e829147:
    rcx = r13;
    r13 = static_cast<uint64_t>(ld<uint32_t>(b + frame_c10::kRowCounter));
    r13 += r12;
    rdx = rsi + r13;
    rax = ld<uint64_t>(b + frame_c10::kCursor);
    rax = ld<uint64_t>(rax);
    rcx = ld<uint64_t>(rcx);
    r9 = rax - rcx;
    r8 = rdx - r9;
    if (r8 <= r9)
        goto loc_e829668;
    r9 = ld<uint64_t>(b + frame_c10::kScratch);
    r9 = ld<uint64_t>(r9 + 0x38);
    r9 -= rcx;
    if (rdx <= r9)
        goto loc_e829646;
    rcx = ld<uint64_t>(b + frame_c10::kBeginPtr);
    r8 = b + frame_c10::kTempVec;
    sub_47e8f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
               reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    goto loc_e82965e;

    // ---------------------------------------------------------------------
    // 0xe8291a7..0xe829202: same, final rdx=rsi / r8=rdi into the copy.
    // ---------------------------------------------------------------------
loc_e8291a7:
    rcx = r13;
    r13 = static_cast<uint64_t>(ld<uint32_t>(b + frame_c10::kRowCounter));
    r13 += r12;
    rdx = rdi + r13;
    rax = ld<uint64_t>(b + frame_c10::kCursor);
    rax = ld<uint64_t>(rax);
    rcx = ld<uint64_t>(rcx);
    r9 = rax - rcx;
    r8 = rdx - r9;
    if (r8 <= r9)
        goto loc_e8296cf;
    r9 = ld<uint64_t>(b + frame_c10::kScratch);
    r9 = ld<uint64_t>(r9 + 0x38);
    r9 -= rcx;
    if (rdx <= r9)
        goto loc_e8296ad;
    rcx = ld<uint64_t>(b + frame_c10::kBeginPtr);
    r8 = b + frame_c10::kTempVec;
    sub_47e8f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
               reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    goto loc_e8296c5;

    // ---------------------------------------------------------------------
    // 0xe829207..0xe82925c: block ptr +0x90B0.
    // ---------------------------------------------------------------------
loc_e829207:
    r12 = static_cast<uint64_t>(ld<uint32_t>(b + frame_c10::kRowCounter));
    r12 += rdi;
    rdx = r12 + rsi;
    rax = ld<uint64_t>(b + frame_c10::kCursor);
    rax = ld<uint64_t>(rax);
    rcx = ld<uint64_t>(r13);
    r9 = rax - rcx;
    r8 = rdx - r9;
    if (r8 <= r9)
        goto loc_e82972f;
    r9 = ld<uint64_t>(b + frame_c10::kScratch);
    r9 = ld<uint64_t>(r9 + 0x38);
    r9 -= rcx;
    if (rdx <= r9)
        goto loc_e82970c;
    rcx = r13;
    r8 = b + frame_c10::kTempVec;
    sub_47e8f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
               reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    goto loc_e829724;

    // ---------------------------------------------------------------------
    // 0xe829261..0xe8292b6: block ptr +0x9130.
    // ---------------------------------------------------------------------
loc_e829261:
    r12 = static_cast<uint64_t>(ld<uint32_t>(b + frame_c10::kRowCounter));
    r12 += rdi;
    rdx = r12 + rsi;
    rax = ld<uint64_t>(b + frame_c10::kCursor);
    rax = ld<uint64_t>(rax);
    rcx = ld<uint64_t>(r13);
    r9 = rax - rcx;
    r8 = rdx - r9;
    if (r8 <= r9)
        goto loc_e829793;
    r9 = ld<uint64_t>(b + frame_c10::kScratch);
    r9 = ld<uint64_t>(r9 + 0x38);
    r9 -= rcx;
    if (rdx <= r9)
        goto loc_e829770;
    rcx = r13;
    r8 = b + frame_c10::kTempVec;
    sub_47e8f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
               reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    goto loc_e829788;

    // ---------------------------------------------------------------------
    // 0xe8292bb..0xe829310: +0x10 block, 16-byte vector store.
    // ---------------------------------------------------------------------
loc_e8292bb:
    rdi = static_cast<uint64_t>(ld<uint32_t>(b + frame_c10::kRowCounter));
    rdx = rdi + rsi;
    rdx += 0x10;
    rax = ld<uint64_t>(b + frame_c10::kCursor);
    rcx = ld<uint64_t>(rax);
    rax = ld<uint64_t>(r13);
    r9 = rcx - rax;
    r8 = rdx - r9;
    if (r8 <= r9)
        goto loc_e82981a;
    r9 = ld<uint64_t>(b + frame_c10::kScratch);
    r9 = ld<uint64_t>(r9 + 0x38);
    r9 -= rax;
    if (rdx <= r9)
        goto loc_e8297fa;
    rcx = r13;
    r8 = b + frame_c10::kTempVec;
    sub_47e8f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
               reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    goto loc_e82980f;

    // ---------------------------------------------------------------------
    // 0xe829315..0xe82936a: +0x10 block, 8-byte vector store.
    // ---------------------------------------------------------------------
loc_e829315:
    rdi = static_cast<uint64_t>(ld<uint32_t>(b + frame_c10::kRowCounter));
    rdx = rdi + rsi;
    rdx += 0x10;
    rax = ld<uint64_t>(b + frame_c10::kCursor);
    rcx = ld<uint64_t>(rax);
    rax = ld<uint64_t>(r13);
    r9 = rcx - rax;
    r8 = rdx - r9;
    if (r8 <= r9)
        goto loc_e829849;
    r9 = ld<uint64_t>(b + frame_c10::kScratch);
    r9 = ld<uint64_t>(r9 + 0x38);
    r9 -= rax;
    if (rdx <= r9)
        goto loc_e829829;
    rcx = r13;
    r8 = b + frame_c10::kTempVec;
    sub_47e8f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
               reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    goto loc_e82983e;

    // ---------------------------------------------------------------------
    // 0xe82936f..0xe8293c4: block ptr +0x90F0.
    // ---------------------------------------------------------------------
loc_e82936f:
    r12 = static_cast<uint64_t>(ld<uint32_t>(b + frame_c10::kRowCounter));
    r12 += rdi;
    rdx = r12 + rsi;
    rax = ld<uint64_t>(b + frame_c10::kCursor);
    rax = ld<uint64_t>(rax);
    rcx = ld<uint64_t>(r13);
    r9 = rax - rcx;
    r8 = rdx - r9;
    if (r8 <= r9)
        goto loc_e8298ad;
    r9 = ld<uint64_t>(b + frame_c10::kScratch);
    r9 = ld<uint64_t>(r9 + 0x38);
    r9 -= rcx;
    if (rdx <= r9)
        goto loc_e82988a;
    rcx = r13;
    r8 = b + frame_c10::kTempVec;
    sub_47e8f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
               reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    goto loc_e8298a2;

    // ---------------------------------------------------------------------
    // 0xe8293c9..0xe82941e: case 13 flag path, final 0xD170 into record.
    // ---------------------------------------------------------------------
loc_e8293c9:
    rdi = static_cast<uint64_t>(ld<uint32_t>(b + frame_c10::kRowCounter));
    rdx = rdi + rsi;
    rdx += 0x10;
    rax = ld<uint64_t>(b + frame_c10::kCursor);
    rcx = ld<uint64_t>(rax);
    rax = ld<uint64_t>(r13);
    r9 = rcx - rax;
    r8 = rdx - r9;
    if (r8 <= r9)
        goto loc_e829901;
    r9 = ld<uint64_t>(b + frame_c10::kScratch);
    r9 = ld<uint64_t>(r9 + 0x38);
    r9 -= rax;
    if (rdx <= r9)
        goto loc_e8298e1;
    rcx = r13;
    r8 = b + frame_c10::kTempVec;
    sub_47e8f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
               reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    goto loc_e8298f6;

    // ---------------------------------------------------------------------
    // 0xe829423..0xe829478: case 6 flag path, block ptr +0x2F0.
    // ---------------------------------------------------------------------
loc_e829423:
    r12 = static_cast<uint64_t>(ld<uint32_t>(b + frame_c10::kRowCounter));
    r12 += rdi;
    rdx = r12 + rsi;
    rax = ld<uint64_t>(b + frame_c10::kCursor);
    rax = ld<uint64_t>(rax);
    rcx = ld<uint64_t>(r13);
    r9 = rax - rcx;
    r8 = rdx - r9;
    if (r8 <= r9)
        goto loc_e829968;
    r9 = ld<uint64_t>(b + frame_c10::kScratch);
    r9 = ld<uint64_t>(r9 + 0x38);
    r9 -= rcx;
    if (rdx <= r9)
        goto loc_e829945;
    rcx = r13;
    r8 = b + frame_c10::kTempVec;
    sub_47e8f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
               reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    goto loc_e82995d;

    // ---------------------------------------------------------------------
    // 0xe82947d..0xe8294d2: case 10 flag path, grow temp +0xC0.
    // ---------------------------------------------------------------------
loc_e82947d:
    r12 = static_cast<uint64_t>(ld<uint32_t>(b + frame_c10::kRowCounter));
    r12 += rdi;
    rdx = r12 + rsi;
    rax = ld<uint64_t>(b + frame_c10::kCursor);
    rax = ld<uint64_t>(rax);
    rcx = ld<uint64_t>(r13);
    r9 = rax - rcx;
    r8 = rdx - r9;
    if (r8 <= r9)
        goto loc_e82957c;
    r9 = ld<uint64_t>(b + frame_c10::kScratch);
    r9 = ld<uint64_t>(r9 + 0x38);
    r9 -= rcx;
    if (rdx <= r9)
        goto loc_e829559;
    rcx = r13;
    r8 = b + frame_c10::kVecB;
    sub_47e8f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
               reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    goto loc_e829571;

    // ---------------------------------------------------------------------
    // 0xe8294d7..0xe82952c: case 8 flag path, block ptr +0x5C0.
    // ---------------------------------------------------------------------
loc_e8294d7:
    r12 = static_cast<uint64_t>(ld<uint32_t>(b + frame_c10::kRowCounter));
    r12 += rdi;
    rdx = r12 + rsi;
    rax = ld<uint64_t>(b + frame_c10::kCursor);
    rax = ld<uint64_t>(rax);
    rcx = ld<uint64_t>(r13);
    r9 = rax - rcx;
    r8 = rdx - r9;
    if (r8 <= r9)
        goto loc_e8299c6;
    r9 = ld<uint64_t>(b + frame_c10::kScratch);
    r9 = ld<uint64_t>(r9 + 0x38);
    r9 -= rcx;
    if (rdx <= r9)
        goto loc_e8299a3;
    rcx = r13;
    r8 = b + frame_c10::kTempVec;
    sub_47e8f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
               reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    goto loc_e8299bb;

    // ---------------------------------------------------------------------
    // 0xe829531..0xe829586: fills, reloads, and the shared copy dispatch.
    // ---------------------------------------------------------------------
loc_e829531:
    r12 = fill(rax, r8);
    goto loc_e829549;

loc_e829549:
    r13 = ld<uint64_t>(b + frame_c10::kBeginPtr);
    rcx = ld<uint64_t>(r13);
    goto loc_e829554;

loc_e829554:
    rcx += rdi;
    goto loc_e82957f;

loc_e829559:
    rdi = fill(rax, r8);
    goto loc_e829571;

loc_e829571:
    r13 = ld<uint64_t>(b + frame_c10::kBeginPtr);
    rcx = ld<uint64_t>(r13);
    goto loc_e82957c;

loc_e82957c:
    rcx += r12;
    goto loc_e82957f;

loc_e82957f:
    rdx = b + frame_c10::kTempVec;
    goto loc_e8299d0;

loc_e82958b:
    r12 = fill(rax, r8);
    r13 = ld<uint64_t>(b + frame_c10::kBeginPtr);
    rcx = ld<uint64_t>(r13);
    rcx += rdi;
    rdx = ld<uint64_t>(b + frame_c10::kConst5B8);
    goto loc_e8299d0;

loc_e8295bd:
    rdi = fill(rax, r8);
    goto loc_e8295d5;

loc_e8295d5:
    r13 = ld<uint64_t>(b + frame_c10::kBeginPtr);
    rcx = ld<uint64_t>(r13);
    goto loc_e8295e0;

loc_e8295e0:
    rcx += r12;
    rdx = ld<uint64_t>(b + frame_c10::kConst5B8);
    goto loc_e8299d0;

loc_e8295ef:
    rdi = fill(rcx, r8);
    r13 = ld<uint64_t>(b + frame_c10::kBeginPtr);
    rdi = ld<uint64_t>(r13);
    rdi += rsi;
    rax = ld<uint64_t>(b + frame_c10::kConst5C8);
    go(cont_0xe827f03);
    return;

loc_e82961e:
    r13 = fill(rax, r8);
    r13 = ld<uint64_t>(b + frame_c10::kBeginPtr);
    rcx = ld<uint64_t>(r13);
    rcx += r12;
    goto loc_e829672;

loc_e829646:
    r12 = fill(rax, r8);
    goto loc_e82965e;

loc_e82965e:
    rax = ld<uint64_t>(b + frame_c10::kBeginPtr);
    rcx = ld<uint64_t>(rax);
    goto loc_e829668;

loc_e829668:
    rcx += r13;
    r13 = ld<uint64_t>(b + frame_c10::kBeginPtr);
    goto loc_e829672;

loc_e829672:
    rdi <<= 6;
    rdi += ld<uint64_t>(b + frame_c10::kMatrixRows);
    rdx = rdi;
    goto loc_e8299d0;

loc_e829685:
    r13 = fill(rax, r8);
    r13 = ld<uint64_t>(b + frame_c10::kBeginPtr);
    rcx = ld<uint64_t>(r13);
    rcx += r12;
    goto loc_e8296d9;

loc_e8296ad:
    r12 = fill(rax, r8);
    goto loc_e8296c5;

loc_e8296c5:
    rax = ld<uint64_t>(b + frame_c10::kBeginPtr);
    rcx = ld<uint64_t>(rax);
    goto loc_e8296cf;

loc_e8296cf:
    rcx += r13;
    r13 = ld<uint64_t>(b + frame_c10::kBeginPtr);
    goto loc_e8296d9;

loc_e8296d9:
    rdx = rsi;
    r8 = rdi;
    goto loc_e8299d3;

loc_e8296e4:
    r12 = fill(rax, r8);
    r13 = ld<uint64_t>(b + frame_c10::kBeginPtr);
    rcx = ld<uint64_t>(r13);
    rcx += rdi;
    goto loc_e829732;

loc_e82970c:
    rdi = fill(rax, r8);
    goto loc_e829724;

loc_e829724:
    r13 = ld<uint64_t>(b + frame_c10::kBeginPtr);
    rcx = ld<uint64_t>(r13);
    goto loc_e82972f;

loc_e82972f:
    rcx += r12;
    goto loc_e829732;

loc_e829732:
    rdx = b + frame_c10::kConst90B0;
    goto loc_e8299d0;

loc_e82973e:
    r12 = fill(rax, r8);
    r13 = ld<uint64_t>(b + frame_c10::kBeginPtr);
    rcx = ld<uint64_t>(r13);
    rcx += rdi;
    rdx = b + frame_c10::kConst9130;
    goto loc_e8299d0;

loc_e829770:
    rdi = fill(rax, r8);
    goto loc_e829788;

loc_e829788:
    r13 = ld<uint64_t>(b + frame_c10::kBeginPtr);
    rcx = ld<uint64_t>(r13);
    goto loc_e829793;

loc_e829793:
    rcx += r12;
    rdx = b + frame_c10::kConst9130;
    goto loc_e8299d0;

loc_e8297a2:
    rdi = fill(rcx, r8);
    r13 = ld<uint64_t>(b + frame_c10::kBeginPtr);
    rax = ld<uint64_t>(r13);
    rax += rsi;
    st16(rax, xmm8);
    go(cont_0xe827f10);
    return;

loc_e8297ce:
    rdi = fill(rcx, r8);
    r13 = ld<uint64_t>(b + frame_c10::kBeginPtr);
    rax = ld<uint64_t>(r13);
    rax += rsi;
    st8lo(rax, xmm8);
    go(cont_0xe827f10);
    return;

loc_e8297fa:
    r12 = fill(rcx, r8);
    goto loc_e82980f;

loc_e82980f:
    r13 = ld<uint64_t>(b + frame_c10::kBeginPtr);
    rax = ld<uint64_t>(r13);
    goto loc_e82981a;

loc_e82981a:
    rdi += rsi;
    rdi += rax;
    st16(rdi, xmm8);
    go(cont_0xe827f10);
    return;

loc_e829829:
    r12 = fill(rcx, r8);
    goto loc_e82983e;

loc_e82983e:
    r13 = ld<uint64_t>(b + frame_c10::kBeginPtr);
    rax = ld<uint64_t>(r13);
    goto loc_e829849;

loc_e829849:
    rdi += rsi;
    rdi += rax;
    st8lo(rdi, xmm8);
    go(cont_0xe827f10);
    return;

loc_e829858:
    r12 = fill(rax, r8);
    r13 = ld<uint64_t>(b + frame_c10::kBeginPtr);
    rcx = ld<uint64_t>(r13);
    rcx += rdi;
    rdx = b + frame_c10::kConst90F0;
    goto loc_e8299d0;

loc_e82988a:
    rdi = fill(rax, r8);
    goto loc_e8298a2;

loc_e8298a2:
    r13 = ld<uint64_t>(b + frame_c10::kBeginPtr);
    rcx = ld<uint64_t>(r13);
    goto loc_e8298ad;

loc_e8298ad:
    rcx += r12;
    rdx = b + frame_c10::kConst90F0;
    goto loc_e8299d0;

loc_e8298bc:
    rdi = fill(rcx, r8);
    goto loc_e8298d1;

loc_e8298d1:
    r13 = ld<uint64_t>(b + frame_c10::kBeginPtr);
    rdi = ld<uint64_t>(r13);
    goto loc_e8298dc;

loc_e8298dc:
    rdi += rsi;
    goto loc_e829907;

loc_e8298e1:
    r12 = fill(rcx, r8);
    goto loc_e8298f6;

loc_e8298f6:
    r13 = ld<uint64_t>(b + frame_c10::kBeginPtr);
    rax = ld<uint64_t>(r13);
    goto loc_e829901;

loc_e829901:
    rdi += rsi;
    rdi += rax;
    goto loc_e829907;

loc_e829907:
    rax = b + frame_c10::kD170;
    go(cont_0xe827f03);
    return;

loc_e829913:
    r12 = fill(rax, r8);
    goto loc_e82992b;

loc_e82992b:
    r13 = ld<uint64_t>(b + frame_c10::kBeginPtr);
    rcx = ld<uint64_t>(r13);
    goto loc_e829936;

loc_e829936:
    rcx += rdi;
    rdx = ld<uint64_t>(b + frame_c10::kConst2F0);
    goto loc_e8299d0;

loc_e829945:
    rdi = fill(rax, r8);
    goto loc_e82995d;

loc_e82995d:
    r13 = ld<uint64_t>(b + frame_c10::kBeginPtr);
    rcx = ld<uint64_t>(r13);
    goto loc_e829968;

loc_e829968:
    rcx += r12;
    rdx = ld<uint64_t>(b + frame_c10::kConst2F0);
    goto loc_e8299d0;

loc_e829974:
    r12 = fill(rax, r8);
    goto loc_e82998c;

loc_e82998c:
    r13 = ld<uint64_t>(b + frame_c10::kBeginPtr);
    rcx = ld<uint64_t>(r13);
    goto loc_e829997;

loc_e829997:
    rcx += rdi;
    rdx = ld<uint64_t>(b + frame_c10::kConst5C0);
    goto loc_e8299d0;

loc_e8299a3:
    rdi = fill(rax, r8);
    goto loc_e8299bb;

loc_e8299bb:
    r13 = ld<uint64_t>(b + frame_c10::kBeginPtr);
    rcx = ld<uint64_t>(r13);
    goto loc_e8299c6;

loc_e8299c6:
    rcx += r12;
    rdx = ld<uint64_t>(b + frame_c10::kConst5C0);

loc_e8299d0:
    r8 = rsi;

loc_e8299d3:
    helpers::sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                         static_cast<size_t>(r8));
    go(cont_0xe827f10);
    return;

    // ---------------------------------------------------------------------
    // 0xe8299dd..0xe829b4e: batch append tail.
    // ---------------------------------------------------------------------
loc_e8299dd:
    rsi = static_cast<uint64_t>(ld<uint32_t>(b + frame_c10::kRowCounter));
    r14 = static_cast<uint64_t>(ld<uint32_t>(b + frame_c10::kRowStride));
    rax = ld<uint64_t>(b + frame_c10::kCursorOff);
    rcx = rax + rsi;
    rdx = static_cast<uint64_t>(ld<uint32_t>(b + frame_c10::kCapacity));
    if (rcx <= rdx)
        goto loc_e829b20;
    r8 = 0xFFFF;
    r9 = 0x100;
    rcx = ld<uint64_t>(b + frame_c10::kBlob);
    rdx = b + frame_c10::kTempVec;
    sub_e8360f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                static_cast<size_t>(0xFFFF), static_cast<uint32_t>(0x100));
    r15 = ld<uint64_t>(b + frame_c10::kBlobEnd);
    r12 = static_cast<uint64_t>(ld<uint32_t>(b + frame_c10::kBlobSize));
    rax = ld<uint64_t>(b + frame_c10::kTempVec);
    rdi = ld<uint64_t>(b + frame_c10::kBlobOut);
    xmm0 = ld<__m128>(rax);
    xmm1 = ld<__m128>(rax + 0x10);
    st16(b + frame_c10::kVecB + 0x10, xmm1);
    st16(b + frame_c10::kVecB, xmm0);
    rdx = ld<uint64_t>(rax + 8);
    rcx = ld<uint64_t>(rax + 0x10);
    r13 = static_cast<uint64_t>(ld<uint32_t>(rax + 0x1C));
    if (rdi != 0) {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 8)) == 0) {
            rax = ld<uint64_t>(rdi);
            rax = ld<uint64_t>(rax);
            st<uint64_t>(b + frame_c10::kSavedRcx, rcx);
            rcx = rdi;
            st<uint64_t>(b + frame_c10::kSavedRdx, rdx);
            reinterpret_cast<void (*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
            rdx = ld<uint64_t>(b + frame_c10::kSavedRdx);
            rcx = ld<uint64_t>(b + frame_c10::kSavedRcx);
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 0xC)) == 0) {
                rax = ld<uint64_t>(rdi);
                rax = ld<uint64_t>(rax + 8);
                rcx = rdi;
                reinterpret_cast<void (*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
                rdx = ld<uint64_t>(b + frame_c10::kSavedRdx);
                rcx = ld<uint64_t>(b + frame_c10::kSavedRcx);
            }
        }
    }

loc_e829abb:
    rcx += r12;
    if (r13 != 2)
        rcx = 0;
    rdx += r12;
    st<uint32_t>(b + frame_c10::kRecordNo, static_cast<uint32_t>(r12));
    st<uint32_t>(b + frame_c10::kRecordCap, static_cast<uint32_t>(r15));
    xmm0 = ld<__m128>(b + frame_c10::kVecB);
    xmm1 = ld<__m128>(b + frame_c10::kVecB + 0x10);
    rax = b + frame_c10::kVecA;
    st16(rax + 0x10, xmm1);
    st16(rax, xmm0);
    st<uint64_t>(b + frame_c10::kSavedPtr, rdx);
    st<uint64_t>(b + frame_c10::kSavedEnd, rcx);
    st<uint64_t>(b + frame_c10::kCursorOff, 0);
    rax = 0;
    r13 = ld<uint64_t>(b + frame_c10::kBeginPtr);
    goto loc_e829b2e;

loc_e829b20:
    rdx = ld<uint64_t>(b + frame_c10::kSavedPtr);
    rcx = ld<uint64_t>(b + frame_c10::kSavedEnd);

loc_e829b2e:
    rcx += rax;
    rdx += rax;
    st<uint64_t>(b + frame_c10::kSavedRdx, rdx);
    rdx = ld<uint64_t>(r13);
    r8 = rsi;
    helpers::sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                         static_cast<size_t>(r8));
    st<uint64_t>(b + frame_c10::kCursorOff,
                 ld<uint64_t>(b + frame_c10::kCursorOff) + r14);
    go(cont_0xe829b50);
}

} // namespace native
