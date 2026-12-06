// LIFT 0xbb45050 size 0x227a 1.26.62.01 sub_bb45050
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb45050_chunk_c00.h"

#include <cstring>
#include <emmintrin.h>
#include <intrin.h>

namespace native::helpers {

// Registry entry for the assembled unit (this file is one chunk of two; the
// full function is assembled from chunk c00 and chunk c01):
// LIFT_FN(sub_bb45050, "sub_bb45050", 0xbb45050, sub_bb45050, nullptr);

// Verbatim call instructions of [0xbb45050, 0xbb46772) (rdis `dis` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
#if 0
0xbb451c6  call 0xE935700
0xbb45291  call qword ptr [0xF99FFA0]
0xbb452d1  call qword ptr [0xF99FFA0]
0xbb4530f  call 0xEEC6DE0
0xbb4532f  call 0xEEC6DE0
0xbb45368  call 0xE935700
0xbb4549d  call qword ptr [0xF99FFA0]
0xbb454d2  call qword ptr [0xF99FFA0]
0xbb454e4  call 0x9BC830
0xbb45530  call 0xEEC6DE0
0xbb45551  call 0xEEC6DE0
0xbb4558b  call 0xE935700
0xbb455fb  call qword ptr [0xF99FFA0]
0xbb45631  call qword ptr [0xF99FFA0]
0xbb4566a  call 0xEEC6DE0
0xbb45696  call 0x566A450
0xbb456b7  call 0x5667C80
0xbb456de  call 0x56B68C0
0xbb456eb  call 0x5667E70
0xbb45700  call 0x655CEA0
0xbb4573a  call 0xE935700
0xbb4574d  call 0xBB47BF0
0xbb457d8  call 0xBC56990
0xbb458d8  call 0x119B5F0
0xbb45932  call 0xE935700
0xbb45a11  call 0xBC56990
0xbb45a6d  call qword ptr [0xF99FFA0]
0xbb45ab1  call qword ptr [0xF99FFA0]
0xbb45af3  call 0xEEC6DE0
0xbb45b25  call 0x566A450
0xbb45b46  call 0x5667C80
0xbb45b6e  call 0x56B68C0
0xbb45b7b  call 0x5667E70
0xbb45b90  call 0x655CEA0
0xbb45bd0  call 0xE935700
0xbb45c2b  call qword ptr [0xF99FFA0]
0xbb45c61  call qword ptr [0xF99FFA0]
0xbb45ca3  call 0xEEC6DE0
0xbb45cd2  call 0x566A450
0xbb45cf3  call 0x5667C80
0xbb45d1e  call 0x56B68C0
0xbb45d2b  call 0x5667E70
0xbb45d40  call 0x655CEA0
0xbb45d80  call 0xE935700
0xbb45e0e  call qword ptr [0xF99FFA0]
0xbb45e40  call 0xE935700
0xbb45eab  call qword ptr [0xF99FFA0]
0xbb45ef1  call qword ptr [0xF99FFA0]
0xbb45f2c  call 0xEEC6DE0
0xbb45f45  call 0x5667860
0xbb45f94  call qword ptr [0xF99FFA0]
0xbb45fd1  call qword ptr [0xF99FFA0]
0xbb46008  call 0xEEC6DE0
0xbb46055  call 0xE935700
0xbb463e7  call qword ptr [0xF99FFA0]
0xbb46421  call 0x56B68C0
0xbb46437  call 0x655CEA0
0xbb46477  call 0xE935700
0xbb464f6  call qword ptr [0xF99FFA0]
0xbb46538  call 0xEEC6DE0
0xbb465d0  call qword ptr [0xF99FFA0]
0xbb46605  call qword ptr [0xF99FFA0]
0xbb4664e  call 0xEEC6DE0
0xbb466fc  call 0x9BC830
0xbb4670a  call 0x9BC830
0xbb4671a  call 0x9BC830
0xbb46728  call 0x9BC830
0xbb46739  call 0x9BC830
0xbb46747  call 0x9BC830
0xbb46757  call 0x9BC830
0xbb46765  call 0x9BC830
#endif

// CHUNK 0xbb45050..0xbb46772
//
// Coverage of the whole chunk, in addition to the per-block comments below:
// 0xbb45050..0xbb46771

template <typename T>
static inline T ld(const void* p) {
    return *static_cast<const T*>(p);
}

template <typename T>
static inline void st(void* p, T v) {
    *static_cast<T*>(p) = v;
}

static inline std::uint8_t* u8(std::uint64_t v) {
    return reinterpret_cast<std::uint8_t*>(static_cast<std::uintptr_t>(v));
}

static inline std::uint8_t* u8(std::uint8_t* p) {
    return p;
}

static inline __m128 loadu(const void* p) {
    return _mm_loadu_ps(static_cast<const float*>(p));
}

static inline void storeu(void* p, __m128 v) {
    _mm_storeu_ps(static_cast<float*>(p), v);
}

static inline void zero16(void* p, __m128 zero) {
    _mm_storeu_si128(static_cast<__m128i*>(p), _mm_castps_si128(zero));
}

static inline __m128 loadss(const void* p) {
    return _mm_load_ss(static_cast<const float*>(p));
}

static inline __m128 load_ss_exact(__m128 dst, const void* p) {
    return _mm_move_ss(dst, _mm_load_ss(static_cast<const float*>(p)));
}

// maxss dst,src : dst = (dst > src) ? dst : src (src on unordered/equal)
static inline __m128 maxss_exact(__m128 dst, __m128 src) {
    const float a = _mm_cvtss_f32(dst);
    const float b = _mm_cvtss_f32(src);
    return _mm_move_ss(dst, _mm_set_ss(a > b ? a : b));
}

// minss dst,src : dst = (dst < src) ? dst : src (src on unordered/equal)
static inline __m128 minss_exact(__m128 dst, __m128 src) {
    const float a = _mm_cvtss_f32(dst);
    const float b = _mm_cvtss_f32(src);
    return _mm_move_ss(dst, _mm_set_ss(a < b ? a : b));
}

// Allocator interface reached through [0x1233E1A8]: object -> vtable -> slot 1,
// called with (object, size) exactly as the guarded indirect call does.
static inline void* alloc64(std::uint64_t size) {
    void* ctx = native::gameData<void*>(0x1233E1A8);
    void* vt = ld<void*>(ctx);
    using AllocFn = void* (*)(void*, std::uint64_t);
    const AllocFn fn = reinterpret_cast<AllocFn>(ld<void*>(u8(reinterpret_cast<std::uintptr_t>(vt) + 8)));
    return fn(ctx, size);
}

// Store the complete register file and return to the assembler, which resumes
// in part 2/2 at `target`.
#define EXIT_P2(target) do {                                                   \
    state->rax = rax; state->rbx = rbx; state->rcx = rcx; state->rdx = rdx;    \
    state->rsi = rsi; state->rdi = rdi; state->r8 = r8; state->r9 = r9;        \
    state->r10 = r10; state->r11 = r11; state->r12 = r12; state->r13 = r13;    \
    state->r14 = r14; state->r15 = r15; state->xmm6 = xmm6;                    \
    state->xmm7 = xmm7; state->xmm8 = xmm8;                                    \
    state->next = (target);                                                    \
    return;                                                                    \
} while (0)

void sub_bb45050_chunk_c00(Sub_bb45050_Chunk1State* state) {
    static native::Boundary<void, void*> sub_9bc830{"sub_9bc830"};
    static native::Boundary<void, void*> sub_655cea0{"sub_655cea0"};

    // Pre-declare every local: all labels below are reached with goto.
    std::uint64_t rax = 0, rbx = 0, rcx = 0, rdx = 0, rsi = 0, rdi = 0;
    std::uint64_t r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0;
    std::uint64_t r14 = 0, r15 = 0;
    __m128 xmm0 = _mm_setzero_ps();
    __m128 xmm1 = _mm_setzero_ps();
    __m128 xmm2 = _mm_setzero_ps();
    __m128 xmm3 = _mm_setzero_ps();
    std::uint8_t* const frame = state->frame;

    rax = state->rax;
    rbx = state->rbx;
    rcx = state->rcx;
    rdx = state->rdx;
    rsi = state->rsi;
    rdi = state->rdi;
    r8 = state->r8;
    r9 = state->r9;
    r10 = state->r10;
    r11 = state->r11;
    r12 = state->r12;
    r13 = state->r13;
    r14 = state->r14;
    r15 = state->r15;
    __m128 xmm6 = state->xmm6;
    __m128 xmm7 = state->xmm7;
    __m128 xmm8 = state->xmm8;

    switch (state->entry) {
    case 0xbb451bf: goto L_bb451bf;
    case 0xbb451cb: goto L_bb451cb;
    case 0xbb451d2: goto L_bb451d2;
    case 0xbb452eb: goto L_bb452eb;
    case 0xbb45391: goto L_bb45391;
    default: break;
    }

    // 0xbb45050..0xbb45063: frame prologue. The registers are held in this
    // chunk's state by the assembled function; push/sub/lea materialize the
    // flat frame. 0xbb45050  push rbp / 0xbb45063  lea rbp,[rsp+0x80].

    // 0xbb4506b..0xbb45082: spill xmm8/xmm7/xmm6 and the -2 state flag.
    storeu(frame + 0x5A0 + 0x80, xmm8);
    storeu(frame + 0x590 + 0x80, xmm7);
    storeu(frame + 0x580 + 0x80, xmm6);
    st<std::uint64_t>(frame + 0x578 + 0x80, 0xFFFFFFFFFFFFFFFEULL);

    // 0xbb4508d..0xbb450f6: a4 spill, a1, zero a1[0x0..0xE0].
    st<std::uint64_t>(frame + 0x338 + 0x80, r9);
    r14 = rcx;
    xmm7 = _mm_setzero_ps();
    zero16(u8(r14 + 0xE0), xmm7);
    zero16(u8(r14 + 0xD0), xmm7);
    zero16(u8(r14 + 0xC0), xmm7);
    zero16(u8(r14 + 0xB0), xmm7);
    zero16(u8(r14 + 0xA0), xmm7);
    zero16(u8(r14 + 0x90), xmm7);
    zero16(u8(r14 + 0x80), xmm7);
    zero16(u8(r14 + 0x70), xmm7);
    zero16(u8(r14 + 0x60), xmm7);
    zero16(u8(r14 + 0x50), xmm7);
    zero16(u8(r14 + 0x40), xmm7);
    zero16(u8(r14 + 0x30), xmm7);
    zero16(u8(r14 + 0x20), xmm7);
    zero16(u8(r14 + 0x10), xmm7);
    zero16(u8(r14 + 0x00), xmm7);

    // 0xbb450fa..0xbb4513f: a3 spill, xmm8 = *(a3)+4, xmm6 from the
    // quality/scale config, scaled by xmm8.
    st<std::uint64_t>(frame + 0x4F8 + 0x80, r8);
    rax = ld<std::uint64_t>(u8(r8));
    xmm8 = loadss(u8(rax + 4));
    if (ld<std::uint8_t>(u8(rax + 8)) == 1) {
        rcx = rax + 0x38;
        r8 = rax + 0xC;
        if (ld<std::uint8_t>(u8(rax + 9)) != 0) {
            rcx = r8;
        }
        xmm0 = loadss(u8(rax + 0x10));
        xmm0 = maxss_exact(xmm0, loadss(u8(rcx)));
        xmm6 = loadss(&native::gameData<float>(0xEEC8060));
        xmm6 = minss_exact(xmm6, xmm0);
    } else {
        xmm6 = loadss(&native::gameData<float>(0xEEC8060));
    }
    xmm6 = _mm_mul_ss(xmm6, xmm8);

    // 0xbb45144..0xbb45147: iterator range [a2[0], a2[1]).
    r13 = ld<std::uint64_t>(u8(rdx));
    rax = ld<std::uint64_t>(u8(rdx + 8));
    st<std::uint64_t>(frame + 0x330 + 0x80, rax);

    // 0xbb45152..0xbb451b6: sub-object pointers derived from a1.
    st<std::uint64_t>(frame + 0x340 + 0x80, r14 + 0x60);
    st<std::uint64_t>(frame + 0x348 + 0x80, r14 + 0x48);
    st<std::uint64_t>(frame + 0x350 + 0x80, r14 + 0x30);
    st<std::uint64_t>(frame + 0x328 + 0x80, r14 + 0x78);
    st<std::uint64_t>(frame + 0x368 + 0x80, r14 + 0xA8);
    st<std::uint64_t>(frame + 0x358 + 0x80, r14 + 0x90);
    st<std::uint64_t>(frame + 0x360 + 0x80, r14 + 0xC0);
    st<std::uint64_t>(frame + 0x370 + 0x80, r14 + 0xD8);
    st<std::uint64_t>(frame + 0x570 + 0x80, r14);

    // 0xbb451bd: enter the outer loop.
    goto L_bb451d2;

    // 0xbb451bf..0xbb451c6: cold free continuation of the second vector
    // (entered from part 2/2); rdx = size + 0x27, rcx = stored pointer.
L_bb451bf:
    rdx += 0x27;
    rcx = rax;
    sub_e935700(u8(rcx), rdx);

    // 0xbb451cb: advance the outer iterator and re-test it.
L_bb451cb:
    r13 += 0x618;

    // 0xbb451d2..0xbb451f8: outer loop. r13 walks [a2[0], a2[1]) in
    // 0x618-byte records; the record's qword at +0x10 is pushed into a1+0x0.
L_bb451d2:
    if (r13 == ld<std::uint64_t>(frame + 0x330 + 0x80)) {
        EXIT_P2(0xbb471ed);
    }
    r8 = ld<std::uint64_t>(u8(r13 + 0x10));
    rsi = ld<std::uint64_t>(u8(r14 + 8));
    if (rsi == ld<std::uint64_t>(u8(r14 + 0x10))) {
        goto L_bb45200;
    }
    st<std::uint64_t>(u8(rsi), r8);
    st<std::uint64_t>(u8(r14 + 8), ld<std::uint64_t>(u8(r14 + 8)) + 8);
    rdx = r14;
    goto L_bb45391;

    // 0xbb45200..0xbb452e5: grow a1+0x0, allocate, store the new qword.
L_bb45200:
    rdi = rsi - ld<std::uint64_t>(u8(r14));
    rax = static_cast<std::uint64_t>(static_cast<std::int64_t>(rdi) >> 3);
    r9 = rax + 1;
    r12 = rax >> 1;
    rdx = 0x1FFFFFFFFFFFFFFFULL;
    rcx = rdx - r12;
    r12 += rax;
    if (r12 <= r9) {
        r12 = r9;
    }
    if (rax > rcx) {
        r12 = rdx;
    }
    rax = r12 >> 0x3D;
    if (rax != 0) {
        EXIT_P2(0xbb472ab);
    }
    st<std::uint64_t>(frame + 0x500 + 0x80, r8);
    st<std::uint64_t>(frame + 0x508 + 0x80, r9);
    if (r12 == 0) {
        rbx = 0;
        goto L_bb452eb;
    }
    r15 = r12 * 8;
    if (r12 < 0x200) {
        goto L_bb452c0;
    }
    if (r12 >= 0x1FFFFFFFFFFFFFFCULL) {
        EXIT_P2(0xbb472bd);
    }
    r15 += 0x27;
    rax = reinterpret_cast<std::uint64_t>(alloc64(r15));
    rbx = rax;
    if (rax == 0) {
        EXIT_P2(0xbb471d1);
    }
    rax = rbx;
    rbx = (rbx + 0x27) & 0xFFFFFFFFFFFFFFE0ULL;
    st<std::uint64_t>(u8(rbx - 8), rax);
    r14 = ld<std::uint64_t>(frame + 0x570 + 0x80);
    goto L_bb452eb;

L_bb452bc:
    rbx = 0;
    goto L_bb452eb;

L_bb452c0:
    rax = reinterpret_cast<std::uint64_t>(alloc64(r15));
    rbx = rax;
    r14 = ld<std::uint64_t>(frame + 0x570 + 0x80);
    if (rax == 0) {
        EXIT_P2(0xbb471c1);
    }

    // 0xbb452eb..0xbb4538a: insert, move the tail, release the old buffer,
    // publish begin/end/cap.
L_bb452eb:
    rax = ld<std::uint64_t>(frame + 0x500 + 0x80);
    st<std::uint64_t>(u8(rbx + rdi), rax);
    if (rsi == ld<std::uint64_t>(u8(r14 + 8))) {
        goto L_bb45323;
    }
    rdi += rbx;
    rdi += 8;
    rdx = ld<std::uint64_t>(u8(r14));
    r8 = rsi - rdx;
    rcx = rbx;
    sub_eec6de0(u8(rcx), u8(rdx), r8);
    r8 = ld<std::uint64_t>(u8(r14 + 8)) - rsi;
    rcx = rdi;
    rdx = rsi;
    goto L_bb4532f;

L_bb45323:
    rdx = ld<std::uint64_t>(u8(r14));
    rsi -= rdx;
    rcx = rbx;
    r8 = rsi;

L_bb4532f:
    sub_eec6de0(u8(rcx), u8(rdx), r8);
    rcx = ld<std::uint64_t>(u8(r14));
    if (rcx == 0) {
        goto L_bb4536d;
    }
    rdx = ld<std::uint64_t>(u8(r14 + 0x10)) - rcx;
    if (rdx < 0x1000) {
        goto L_bb45368;
    }
    rax = ld<std::uint64_t>(u8(rcx - 8));
    rcx -= 8;
    rcx -= rax;
    if (rcx >= 0x20) {
        EXIT_P2(0xbb47255);
    }
    rdx += 0x27;
    rcx = rax;

L_bb45368:
    sub_e935700(u8(rcx), rdx);

L_bb4536d:
    st<std::uint64_t>(u8(r14), rbx);
    rax = ld<std::uint64_t>(frame + 0x508 + 0x80);
    rax = rbx + rax * 8;
    st<std::uint64_t>(u8(r14 + 8), rax);
    rax = rbx + r12 * 8;
    st<std::uint64_t>(u8(r14 + 0x10), rax);
    rdx = r14;
    r8 = ld<std::uint64_t>(frame + 0x500 + 0x80);

    // 0xbb45391..0xbb453f2: unpack the two 16-bit components of the record
    // qword, scale both by xmm8 (truncating to int), push the packed qword
    // into a1+0x18. 0xbb45391  mov rax,r8 / 0xbb453f2  jmp 0xBB455AB.
L_bb45391:
    rax = r8 >> 0x20;
    rcx = r8;
    rax = static_cast<std::uint16_t>(rax);
    xmm0 = _mm_cvtsi32_ss(_mm_setzero_ps(), static_cast<int>(rax));
    rcx >>= 0x30;
    xmm0 = _mm_mul_ss(xmm0, xmm8);
    r10 = static_cast<std::uint32_t>(_mm_cvtt_ss2si(xmm0));
    rax = static_cast<std::uint16_t>(rcx);
    xmm0 = _mm_cvtsi32_ss(_mm_setzero_ps(), static_cast<int>(rax));
    xmm0 = _mm_mul_ss(xmm0, xmm8);
    r14 = static_cast<std::uint32_t>(_mm_cvtt_ss2si(xmm0));
    rsi = ld<std::uint64_t>(u8(rdx + 0x20));
    if (rsi == ld<std::uint64_t>(u8(rdx + 0x28))) {
        goto L_bb45400;
    }
    rax = static_cast<std::uint16_t>(r14);
    rax <<= 0x30;
    rcx = static_cast<std::uint16_t>(r10);
    rcx <<= 0x20;
    rcx |= rax;
    rax = static_cast<std::uint32_t>(r8);
    rax |= rcx;
    st<std::uint64_t>(u8(rsi), rax);
    st<std::uint64_t>(u8(rdx + 0x20), ld<std::uint64_t>(u8(rdx + 0x20)) + 8);
    goto L_bb455ab;

    // 0xbb45400..0xbb455a7: grow a1+0x18, pack, move, release, publish.
L_bb45400:
    rdi = rsi - ld<std::uint64_t>(u8(rdx + 0x18));
    rax = static_cast<std::uint64_t>(static_cast<std::int64_t>(rdi) >> 3);
    r9 = rax + 1;
    r12 = rax >> 1;
    rdx = 0x1FFFFFFFFFFFFFFFULL;
    rcx = rdx - r12;
    r12 += rax;
    if (r12 <= r9) {
        r12 = r9;
    }
    if (rax > rcx) {
        r12 = rdx;
    }
    rax = r12 >> 0x3D;
    if (rax != 0) {
        EXIT_P2(0xbb472a5);
    }
    st<std::uint64_t>(frame + 0x500 + 0x80, r8);
    st<std::uint64_t>(frame + 0x4F0 + 0x80, r9);
    st<std::uint32_t>(frame + 0x508 + 0x80, static_cast<std::uint32_t>(r10));
    if (r12 == 0) {
        goto L_bb454ea;
    }
    r15 = r12 * 8;
    if (r12 < 0x200) {
        goto L_bb454c1;
    }
    if (r12 >= 0x1FFFFFFFFFFFFFFCULL) {
        EXIT_P2(0xbb472c3);
    }
    r15 += 0x27;
    rax = reinterpret_cast<std::uint64_t>(alloc64(r15));
    rbx = rax;
    if (rax == 0) {
        EXIT_P2(0xbb471df);
    }
    rax = rbx;
    rbx = (rbx + 0x27) & 0xFFFFFFFFFFFFFFE0ULL;
    st<std::uint64_t>(u8(rbx - 8), rax);
    goto L_bb454ec;

L_bb454c1:
    rax = reinterpret_cast<std::uint64_t>(alloc64(r15));
    rbx = rax;
    if (rax != 0) {
        goto L_bb454ec;
    }
    rcx = r15;
    sub_9bc830(u8(rcx));

L_bb454ea:
    rbx = 0;

L_bb454ec:
    rax = static_cast<std::uint16_t>(r14);
    rax <<= 0x30;
    rcx = static_cast<std::uint16_t>(ld<std::uint32_t>(frame + 0x508 + 0x80));
    rcx <<= 0x20;
    rcx |= rax;
    rax = static_cast<std::uint32_t>(ld<std::uint32_t>(frame + 0x500 + 0x80));
    rax |= rcx;
    st<std::uint64_t>(u8(rbx + rdi), rax);
    r14 = ld<std::uint64_t>(frame + 0x570 + 0x80);
    if (rsi == ld<std::uint64_t>(u8(r14 + 0x20))) {
        goto L_bb45544;
    }
    rdi += rbx;
    rdi += 8;
    rdx = ld<std::uint64_t>(u8(r14 + 0x18));
    r8 = rsi - rdx;
    rcx = rbx;
    sub_eec6de0(u8(rcx), u8(rdx), r8);
    r8 = ld<std::uint64_t>(u8(r14 + 0x20)) - rsi;
    rcx = rdi;
    rdx = rsi;
    goto L_bb45551;

L_bb45544:
    rdx = ld<std::uint64_t>(u8(r14 + 0x18));
    rsi -= rdx;
    rcx = rbx;
    r8 = rsi;

L_bb45551:
    sub_eec6de0(u8(rcx), u8(rdx), r8);
    rcx = ld<std::uint64_t>(u8(r14 + 0x18));
    if (rcx == 0) {
        goto L_bb45590;
    }
    rdx = ld<std::uint64_t>(u8(r14 + 0x28)) - rcx;
    if (rdx < 0x1000) {
        goto L_bb4558b;
    }
    rax = ld<std::uint64_t>(u8(rcx - 8));
    rcx -= 8;
    rcx -= rax;
    if (rcx >= 0x20) {
        EXIT_P2(0xbb47255);
    }
    rdx += 0x27;
    rcx = rax;

L_bb4558b:
    sub_e935700(u8(rcx), rdx);

L_bb45590:
    st<std::uint64_t>(u8(r14 + 0x18), rbx);
    rax = ld<std::uint64_t>(frame + 0x4F0 + 0x80);
    rax = rbx + rax * 8;
    st<std::uint64_t>(u8(r14 + 0x20), rax);
    rax = rbx + r12 * 8;
    st<std::uint64_t>(u8(r14 + 0x28), rax);

    // 0xbb455ab..0xbb45672: copy [r13+0x358, r13+0x360) into the temp vector
    // at rbp-0x30. 0xbb455ab  movdqa [rbp-0x30],xmm7 /
    // 0xbb45672  mov [rbp-0x28],rsi.
    goto L_bb455ab;

L_bb455ab:
    zero16(frame - 0x30 + 0x80, xmm7);
    st<std::uint64_t>(frame - 0x20 + 0x80, 0);
    rsi = ld<std::uint64_t>(u8(r13 + 0x360));
    rcx = ld<std::uint64_t>(u8(r13 + 0x358));
    rax = rsi;
    rax -= rcx;
    rsi -= rcx;
    if (rsi == 0) {
        goto L_bb45676;
    }
    rax = static_cast<std::uint64_t>(static_cast<std::int64_t>(rax) >> 1);
    if (static_cast<std::int64_t>(rax) < 0) {
        EXIT_P2(0xbb4728d);
    }
    if (rax < 0x800) {
        goto L_bb45620;
    }
    rbx = rsi + 0x27;
    rax = reinterpret_cast<std::uint64_t>(alloc64(rbx));
    rdi = rax;
    if (rax == 0) {
        EXIT_P2(0xbb470ef);
    }
    rax = rdi;
    rdi = (rdi + 0x27) & 0xFFFFFFFFFFFFFFE0ULL;
    st<std::uint64_t>(u8(rdi - 8), rax);
    goto L_bb45644;

L_bb45620:
    rax = reinterpret_cast<std::uint64_t>(alloc64(rsi));
    rdi = rax;
    if (rax == 0) {
        EXIT_P2(0xbb470fd);
    }

L_bb45644:
    st<std::uint64_t>(frame - 0x30 + 0x80, rdi);
    st<std::uint64_t>(frame - 0x28 + 0x80, rdi);
    rsi += rdi;
    st<std::uint64_t>(frame - 0x20 + 0x80, rsi);
    rdx = ld<std::uint64_t>(u8(r13 + 0x358));
    rsi = ld<std::uint64_t>(u8(r13 + 0x360)) - rdx;
    rcx = rdi;
    r8 = rsi;
    sub_eec6de0(u8(rcx), u8(rdx), r8);
    rsi += rdi;
    st<std::uint64_t>(frame - 0x28 + 0x80, rsi);

    // 0xbb45676..0xbb45752: build the temp object at rbp+0x380, append it to
    // a1+0x68, destroy the temp, release the scratch vector, call 0xBB47BF0.
    // 0xbb45676  lea rsi,[r13+8] / 0xbb45752  nop.
L_bb45676:
    rsi = r13 + 8;
    st<std::uint8_t>(frame + 0x128 + 0x80, 0);
    sub_566a450(u8(frame + 0x380 + 0x80), u8(rsi), u8(frame - 0x30 + 0x80),
                u8(frame + 0xF0 + 0x80));
    rax = ld<std::uint64_t>(frame + 0x570 + 0x80);
    rdx = ld<std::uint64_t>(u8(rax + 0x68));
    if (rdx == ld<std::uint64_t>(u8(rax + 0x70))) {
        goto L_bb456d0;
    }
    rcx = rdx;
    rdx = reinterpret_cast<std::uint64_t>(frame + 0x380 + 0x80);
    sub_5667c80(u8(rcx), u8(rdx));
    rax = ld<std::uint64_t>(frame + 0x570 + 0x80);
    st<std::uint64_t>(u8(rax + 0x68), ld<std::uint64_t>(u8(rax + 0x68)) + 0x170);
    goto L_bb456e4;

L_bb456d0:
    rcx = ld<std::uint64_t>(frame + 0x340 + 0x80);
    sub_56b68c0(u8(rcx), u8(rdx), u8(frame + 0x380 + 0x80));

L_bb456e4:
    sub_5667e70(u8(frame + 0x380 + 0x80));
    if (ld<std::uint8_t>(frame + 0x128 + 0x80) == 1) {
        sub_655cea0(u8(frame + 0xF0 + 0x80));
    }
    if (ld<std::uint64_t>(frame - 0x30 + 0x80) != 0) {
        rcx = ld<std::uint64_t>(frame - 0x30 + 0x80);
        rdx = ld<std::uint64_t>(frame - 0x20 + 0x80) - rcx;
        if (rdx >= 0x1000) {
            rax = ld<std::uint64_t>(u8(rcx - 8));
            rcx -= 8;
            rcx -= rax;
            if (rcx >= 0x20) {
                EXIT_P2(0xbb47255);
            }
            rdx += 0x27;
            rcx = rax;
        }
        sub_e935700(u8(rcx), rdx);
    }

L_bb45740:
    rcx = reinterpret_cast<std::uint64_t>(frame + 0xF0 + 0x80);
    rdx = rsi;
    sub_bb47bf0(u8(rcx), u8(rdx), _mm_cvtss_f32(xmm6));

    // 0xbb45753..0xbb458d8: build the second temp object and run 0xBC56990.
    // 0xbb45753  lea rsi,[rbp+0x108] / 0xbb458d8  call 0x119B5F0.
    rsi = reinterpret_cast<std::uint64_t>(frame + 0x108 + 0x80);
    xmm0 = loadu(u8(rsi + 0xC0));
    storeu(frame - 0x30 + 0x80, xmm0);
    st<std::uint32_t>(frame + 0x210 + 0x80, 0);
    rax = ld<std::uint32_t>(frame + 0xFC + 0x80);
    rcx = ld<std::uint32_t>(frame + 0x104 + 0x80);
    st<std::uint32_t>(frame + 0x214 + 0x80, static_cast<std::uint32_t>(rcx));
    st<std::uint32_t>(frame + 0x510 + 0x80, 0);
    st<std::uint32_t>(frame + 0x514 + 0x80, static_cast<std::uint32_t>(rax));
    r14 = reinterpret_cast<std::uint64_t>(frame + 0x1F8 + 0x80);
    rbx = reinterpret_cast<std::uint64_t>(frame + 0x1D8 + 0x80);
    sub_bc56990(u8(frame + 0x380 + 0x80), u8(frame + 0x510 + 0x80),
                u8(frame + 0x210 + 0x80), u8(frame + 0x148 + 0x80),
                u8(rsi), u8(frame - 0x30 + 0x80), u8(rbx), u8(r14), 0);

    // 0xbb457de..0xbb458eb: copy the result object, attach the string, free
    // the optional buffer. 0xbb457de  mov rax,[rbp+0x390] /
    // 0xbb458eb  cmp byte ptr [rbp+0x480],1.
    rax = ld<std::uint64_t>(frame + 0x390 + 0x80);
    st<std::uint64_t>(frame + 0x100 + 0x80, rax);
    storeu(frame + 0xF0 + 0x80, loadu(frame + 0x380 + 0x80));
    storeu(frame + 0x108 + 0x80, loadu(frame + 0x398 + 0x80));
    storeu(frame + 0x118 + 0x80, loadu(frame + 0x3A8 + 0x80));
    storeu(frame + 0x128 + 0x80, loadu(frame + 0x3B8 + 0x80));
    storeu(frame + 0x138 + 0x80, loadu(frame + 0x3C8 + 0x80));
    storeu(frame + 0x148 + 0x80, loadu(frame + 0x3D8 + 0x80));
    storeu(frame + 0x158 + 0x80, loadu(frame + 0x3E8 + 0x80));
    storeu(frame + 0x168 + 0x80, loadu(frame + 0x3F8 + 0x80));
    xmm0 = loadu(frame + 0x408 + 0x80);
    xmm1 = loadu(frame + 0x418 + 0x80);
    xmm2 = loadu(frame + 0x428 + 0x80);
    xmm3 = loadu(frame + 0x438 + 0x80);
    storeu(frame + 0x178 + 0x80, xmm0);
    storeu(frame + 0x188 + 0x80, xmm1);
    storeu(frame + 0x198 + 0x80, xmm2);
    storeu(frame + 0x1A8 + 0x80, xmm3);
    st<double>(frame + 0x1B8 + 0x80, ld<double>(frame + 0x448 + 0x80));
    st<float>(frame + 0x1C0 + 0x80, ld<float>(frame + 0x450 + 0x80));
    rdi = reinterpret_cast<std::uint64_t>(frame + 0x454 + 0x80);
    st<std::uint32_t>(u8(rsi + 0xCC), ld<std::uint32_t>(u8(rdi + 0x10)));
    storeu(u8(rsi + 0xBC), loadu(u8(rdi)));
    rcx = rbx;
    rdx = reinterpret_cast<std::uint64_t>(frame + 0x468 + 0x80);
    sub_119b5f0(u8(rcx), u8(rdx));
    st<std::uint32_t>(u8(r14 + 8), ld<std::uint32_t>(u8(rdi + 0x3C)));
    st<std::uint64_t>(u8(r14), ld<std::uint64_t>(u8(rdi + 0x34)));
    rsi = r14;
    if (ld<std::uint8_t>(frame + 0x480 + 0x80) == 1) {
        rcx = ld<std::uint64_t>(frame + 0x468 + 0x80);
        if (rcx != 0) {
            rdx = ld<std::uint64_t>(frame + 0x478 + 0x80) - rcx;
            if (rdx >= 0x1000) {
                rax = ld<std::uint64_t>(u8(rcx - 8));
                rcx -= 8;
                rcx -= rax;
                if (rcx >= 0x20) {
                    EXIT_P2(0xbb47255);
                }
                rdx += 0x27;
                rcx = rax;
            }
            sub_e935700(u8(rcx), rdx);
        }
    }

    // 0xbb45937..0xbb45a16: rebuild the 0x380 object from 0x108, patch the
    // two packed floats, run 0xBC56990 again.
    // 0xbb45937  mov rax,[rbp+0x4F8] / 0xbb45a16  nop.
    rax = ld<std::uint64_t>(frame + 0x4F8 + 0x80);
    rax = ld<std::uint64_t>(u8(rax));
    rax = ld<std::uint32_t>(u8(rax + 0x34));
    xmm0 = loadu(u8(frame + 0x108 + 0x80));
    xmm1 = loadu(u8(frame + 0x118 + 0x80));
    storeu(frame + 0x380 + 0x80, xmm0);
    storeu(frame + 0x390 + 0x80, xmm1);
    xmm0 = loadu(u8(frame + 0x130 + 0x80));
    storeu(frame + 0x3A8 + 0x80, xmm0);
    st<double>(frame + 0x3B8 + 0x80, ld<double>(frame + 0x140 + 0x80));
    xmm0 = _mm_castsi128_ps(_mm_cvtsi32_si128(ld<std::int32_t>(frame + 0xFC + 0x80)));
    rcx = 0xF441220 + rax * 8;
    xmm1 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(
        u8(native::imageBase() + static_cast<std::uintptr_t>(rcx)))));
    xmm0 = _mm_castsi128_ps(
        _mm_unpacklo_epi16(_mm_castps_si128(xmm0), _mm_castps_si128(xmm7)));
    xmm0 = _mm_cvtepi32_ps(_mm_castps_si128(xmm0));
    xmm1 = _mm_div_ps(xmm1, xmm0);
    xmm0 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(u8(frame + 0x128 + 0x80))));
    xmm2 = xmm0;
    xmm2 = _mm_add_ps(xmm2, xmm1);
    xmm0 = _mm_sub_ps(xmm0, xmm1);
    xmm0 = _mm_shuffle_ps(xmm0, xmm2, 1);
    xmm0 = _mm_shuffle_ps(xmm0, xmm2, 0xE2);
    _mm_storel_epi64(reinterpret_cast<__m128i*>(frame + 0x3A0 + 0x80),
                     _mm_castps_si128(xmm0));
    rax = reinterpret_cast<std::uint64_t>(frame + 0x108 + 0x80);
    xmm0 = loadu(u8(rax + 0xC0));
    storeu(frame + 0x210 + 0x80, xmm0);
    sub_bc56990(u8(frame - 0x30 + 0x80), u8(frame + 0xF8 + 0x80),
                u8(frame + 0x100 + 0x80), u8(frame + 0x148 + 0x80),
                u8(frame + 0x380 + 0x80), u8(frame + 0x210 + 0x80),
                u8(rbx), u8(rsi), 0);

    // 0xbb45a17..0xbb45b95: third temp vector from the r13 range, append the
    // temp object at 0x380 to a1+0x50. 0xbb45a17  movdqa [rbp+0x510],xmm7 /
    // 0xbb45b95  mov rcx,[rbp+0x510].
L_bb45a17:
    zero16(frame + 0x510 + 0x80, xmm7);
    st<std::uint64_t>(frame + 0x520 + 0x80, 0);
    rsi = ld<std::uint64_t>(u8(r13 + 0x360));
    rcx = ld<std::uint64_t>(u8(r13 + 0x358));
    rax = rsi;
    rax -= rcx;
    rsi -= rcx;
    if (rsi == 0) {
        goto L_bb45b02;
    }
    rax = static_cast<std::uint64_t>(static_cast<std::int64_t>(rax) >> 1);
    if (static_cast<std::int64_t>(rax) < 0) {
        EXIT_P2(0xbb47293);
    }
    if (rax < 0x800) {
        goto L_bb45aa0;
    }
    rbx = rsi + 0x27;
    rax = reinterpret_cast<std::uint64_t>(alloc64(rbx));
    rdi = rax;
    if (rax == 0) {
        EXIT_P2(0xbb4710d);
    }
    rax = rdi;
    rdi = (rdi + 0x27) & 0xFFFFFFFFFFFFFFE0ULL;
    st<std::uint64_t>(u8(rdi - 8), rax);
    goto L_bb45ac4;

L_bb45aa0:
    rax = reinterpret_cast<std::uint64_t>(alloc64(rsi));
    rdi = rax;
    if (rax == 0) {
        EXIT_P2(0xbb4711b);
    }

L_bb45ac4:
    st<std::uint64_t>(frame + 0x510 + 0x80, rdi);
    st<std::uint64_t>(frame + 0x518 + 0x80, rdi);
    rsi += rdi;
    st<std::uint64_t>(frame + 0x520 + 0x80, rsi);
    rdx = ld<std::uint64_t>(u8(r13 + 0x358));
    rsi = ld<std::uint64_t>(u8(r13 + 0x360)) - rdx;
    rcx = rdi;
    r8 = rsi;
    sub_eec6de0(u8(rcx), u8(rdx), r8);
    rsi += rdi;
    st<std::uint64_t>(frame + 0x518 + 0x80, rsi);

L_bb45b02:
    st<std::uint8_t>(frame + 0x248 + 0x80, 0);
    sub_566a450(u8(frame + 0x380 + 0x80), u8(frame + 0xF0 + 0x80),
                u8(frame + 0x510 + 0x80), u8(frame + 0x210 + 0x80));
    rax = ld<std::uint64_t>(frame + 0x570 + 0x80);
    rdx = ld<std::uint64_t>(u8(rax + 0x50));
    if (rdx == ld<std::uint64_t>(u8(rax + 0x58))) {
        goto L_bb45b60;
    }
    rcx = rdx;
    rdx = reinterpret_cast<std::uint64_t>(frame + 0x380 + 0x80);
    sub_5667c80(u8(rcx), u8(rdx));
    rax = ld<std::uint64_t>(frame + 0x570 + 0x80);
    st<std::uint64_t>(u8(rax + 0x50), ld<std::uint64_t>(u8(rax + 0x50)) + 0x170);
    goto L_bb45b74;

L_bb45b60:
    rcx = ld<std::uint64_t>(frame + 0x348 + 0x80);
    sub_56b68c0(u8(rcx), u8(rdx), u8(frame + 0x380 + 0x80));

L_bb45b74:
    sub_5667e70(u8(frame + 0x380 + 0x80));
    if (ld<std::uint8_t>(frame + 0x248 + 0x80) == 1) {
        sub_655cea0(u8(frame + 0x210 + 0x80));
    }
    rcx = ld<std::uint64_t>(frame + 0x510 + 0x80);
    if (rcx != 0) {
        rdx = ld<std::uint64_t>(frame + 0x520 + 0x80) - rcx;
        if (rdx >= 0x1000) {
            rax = ld<std::uint64_t>(u8(rcx - 8));
            rcx -= 8;
            rcx -= rax;
            if (rcx >= 0x20) {
                EXIT_P2(0xbb47255);
            }
            rdx += 0x27;
            rcx = rax;
        }
        sub_e935700(u8(rcx), rdx);
    }

    // 0xbb45bd5..0xbb45d40: fourth temp vector, append the temp object built
    // from rbp-0x30 to a1+0x38. 0xbb45bd5  movdqa [rbp+0x510],xmm7 /
    // 0xbb45d40  call 0x655CEA0.
    zero16(frame + 0x510 + 0x80, xmm7);
    st<std::uint64_t>(frame + 0x520 + 0x80, 0);
    rsi = ld<std::uint64_t>(u8(r13 + 0x360));
    rcx = ld<std::uint64_t>(u8(r13 + 0x358));
    rax = rsi;
    rax -= rcx;
    rsi -= rcx;
    if (rsi == 0) {
        goto L_bb45cb2;
    }
    rax = static_cast<std::uint64_t>(static_cast<std::int64_t>(rax) >> 1);
    if (static_cast<std::int64_t>(rax) < 0) {
        EXIT_P2(0xbb47287);
    }
    if (rax < 0x800) {
        goto L_bb45c50;
    }
    rbx = rsi + 0x27;
    rax = reinterpret_cast<std::uint64_t>(alloc64(rbx));
    rdi = rax;
    if (rax == 0) {
        EXIT_P2(0xbb4712b);
    }
    rax = rdi;
    rdi = (rdi + 0x27) & 0xFFFFFFFFFFFFFFE0ULL;
    st<std::uint64_t>(u8(rdi - 8), rax);
    goto L_bb45c74;

L_bb45c50:
    rax = reinterpret_cast<std::uint64_t>(alloc64(rsi));
    rdi = rax;
    if (rax == 0) {
        EXIT_P2(0xbb47139);
    }

L_bb45c74:
    st<std::uint64_t>(frame + 0x510 + 0x80, rdi);
    st<std::uint64_t>(frame + 0x518 + 0x80, rdi);
    rsi += rdi;
    st<std::uint64_t>(frame + 0x520 + 0x80, rsi);
    rdx = ld<std::uint64_t>(u8(r13 + 0x358));
    rsi = ld<std::uint64_t>(u8(r13 + 0x360)) - rdx;
    rcx = rdi;
    r8 = rsi;
    sub_eec6de0(u8(rcx), u8(rdx), r8);
    rsi += rdi;
    st<std::uint64_t>(frame + 0x518 + 0x80, rsi);

L_bb45cb2:
    st<std::uint8_t>(frame + 0x248 + 0x80, 0);
    sub_566a450(u8(frame + 0x380 + 0x80), u8(frame - 0x30 + 0x80),
                u8(frame + 0x510 + 0x80), u8(frame + 0x210 + 0x80));
    rax = ld<std::uint64_t>(frame + 0x570 + 0x80);
    rdx = ld<std::uint64_t>(u8(rax + 0x38));
    if (rdx == ld<std::uint64_t>(u8(rax + 0x40))) {
        goto L_bb45d10;
    }
    rcx = rdx;
    rdx = reinterpret_cast<std::uint64_t>(frame + 0x380 + 0x80);
    sub_5667c80(u8(rcx), u8(rdx));
    rax = ld<std::uint64_t>(frame + 0x570 + 0x80);
    st<std::uint64_t>(u8(rax + 0x38), ld<std::uint64_t>(u8(rax + 0x38)) + 0x170);
    goto L_bb45d24;

L_bb45d10:
    rcx = ld<std::uint64_t>(frame + 0x350 + 0x80);
    sub_56b68c0(u8(rcx), u8(rdx), u8(frame + 0x380 + 0x80));

L_bb45d24:
    sub_5667e70(u8(frame + 0x380 + 0x80));
    if (ld<std::uint8_t>(frame + 0x248 + 0x80) == 1) {
        sub_655cea0(u8(frame + 0x210 + 0x80));
    }
    rcx = ld<std::uint64_t>(frame + 0x510 + 0x80);
    if (rcx != 0) {
        rdx = ld<std::uint64_t>(frame + 0x520 + 0x80) - rcx;
        if (rdx >= 0x1000) {
            rax = ld<std::uint64_t>(u8(rcx - 8));
            rcx -= 8;
            rcx -= rax;
            if (rcx >= 0x20) {
                EXIT_P2(0xbb47255);
            }
            rdx += 0x27;
            rcx = rax;
        }
        sub_e935700(u8(rcx), rdx);
    }

    // 0xbb45d85..0xbb45d9d: inner loop over [r13+0x378, r13+0x380), stride
    // 0x140. 0xbb45d85  mov rbx,[r13+0x378] / 0xbb45d9d  jne 0xBB45E59.
L_bb45d85:
    rbx = ld<std::uint64_t>(u8(r13 + 0x378));
    rax = ld<std::uint64_t>(u8(r13 + 0x380));
    st<std::uint64_t>(frame + 0x500 + 0x80, rax);
    if (rbx != rax) {
        goto L_bb45e59;
    }

    // 0xbb45da3..0xbb45e30: when the inner range is empty, a4[0x32] selects
    // one more temp vector; its allocation paths continue in part 2/2.
    // 0xbb45da3  mov rax,[rbp+0x338] / 0xbb45e30  jmp 0xBB46796.
L_bb45da3:
    rax = ld<std::uint64_t>(frame + 0x338 + 0x80);
    if (ld<std::uint8_t>(u8(rax + 0x32)) != 1) {
        EXIT_P2(0xbb468ad);
    }
    zero16(frame + 0x510 + 0x80, xmm7);
    st<std::uint64_t>(frame + 0x520 + 0x80, 0);
    rsi = ld<std::uint64_t>(u8(r13 + 0x360));
    rcx = ld<std::uint64_t>(u8(r13 + 0x358));
    rax = rsi;
    rax -= rcx;
    rsi -= rcx;
    if (rsi == 0) {
        EXIT_P2(0xbb467d4);
    }
    rax = static_cast<std::uint64_t>(static_cast<std::int64_t>(rax) >> 1);
    if (static_cast<std::int64_t>(rax) < 0) {
        EXIT_P2(0xbb472b7);
    }
    if (rax < 0x800) {
        EXIT_P2(0xbb46772);
    }
    rbx = rsi + 0x27;
    rax = reinterpret_cast<std::uint64_t>(alloc64(rbx));
    rdi = rax;
    if (rax == 0) {
        EXIT_P2(0xbb47185);
    }
    rax = rdi;
    rdi = (rdi + 0x27) & 0xFFFFFFFFFFFFFFE0ULL;
    st<std::uint64_t>(u8(rdi - 8), rax);
    EXIT_P2(0xbb46796);

    // 0xbb45e40..0xbb45e53: shared free tail and inner-loop advance.
    // 0xbb45e40  call 0xE935700 / 0xbb45e53  je 0xBB45DA3.
L_bb45e40:
    sub_e935700(u8(rcx), rdx);

L_bb45e45:
    rbx += 0x140;
    if (rbx == ld<std::uint64_t>(frame + 0x500 + 0x80)) {
        goto L_bb45da3;
    }

    // 0xbb45e59..0xbb46055: build the 0x170-byte element source object:
    // copy the r13 range into the temp vector at rbp+0x210, run 0x5667860,
    // copy the range again into the vector at rbp+0x498, release the temp.
    // 0xbb45e59  movdqa [rbp+0x210],xmm7 / 0xbb46055  call 0xE935700.
L_bb45e59:
    zero16(frame + 0x210 + 0x80, xmm7);
    st<std::uint64_t>(frame + 0x220 + 0x80, 0);
    rsi = ld<std::uint64_t>(u8(r13 + 0x360));
    rcx = ld<std::uint64_t>(u8(r13 + 0x358));
    rax = rsi;
    rax -= rcx;
    rsi -= rcx;
    if (rsi == 0) {
        goto L_bb45ed0;
    }
    rax = static_cast<std::uint64_t>(static_cast<std::int64_t>(rax) >> 1);
    if (static_cast<std::int64_t>(rax) < 0) {
        EXIT_P2(0xbb47275);
    }
    if (rax < 0x800) {
        goto L_bb45ee0;
    }
    r14 = rsi + 0x27;
    rax = reinterpret_cast<std::uint64_t>(alloc64(r14));
    rdi = rax;
    if (rax == 0) {
        goto L_bb466f9;
    }

L_bb45ebe:
    rax = rdi;
    rdi = (rdi + 0x27) & 0xFFFFFFFFFFFFFFE0ULL;
    st<std::uint64_t>(u8(rdi - 8), rax);
    goto L_bb45f04;

L_bb45ed0:
    rsi = 0;
    rdi = 0;
    r15 = 0;
    goto L_bb45f3b;

L_bb45ee0:
    rax = reinterpret_cast<std::uint64_t>(alloc64(rsi));
    rdi = rax;
    if (rax == 0) {
        goto L_bb46707;
    }

L_bb45f04:
    st<std::uint64_t>(frame + 0x210 + 0x80, rdi);
    rsi += rdi;
    st<std::uint64_t>(frame + 0x220 + 0x80, rsi);
    rdx = ld<std::uint64_t>(u8(r13 + 0x358));
    r15 = ld<std::uint64_t>(u8(r13 + 0x360)) - rdx;
    rcx = rdi;
    r8 = r15;
    sub_eec6de0(u8(rcx), u8(rdx), r8);
    r15 += rdi;
    st<std::uint64_t>(frame + 0x218 + 0x80, r15);

L_bb45f3b:
    sub_5667860(u8(frame + 0x380 + 0x80), u8(rbx));
    rax = r15 - rdi;
    rcx = reinterpret_cast<std::uint64_t>(frame + 0x454 + 0x80);
    zero16(u8(rcx + 0x44), xmm7);
    st<std::uint64_t>(u8(rcx + 0x54), 0);
    r15 -= rdi;
    if (r15 == 0) {
        goto L_bb46014;
    }
    rax = static_cast<std::uint64_t>(static_cast<std::int64_t>(rax) >> 1);
    if (static_cast<std::int64_t>(rax) < 0) {
        EXIT_P2(0xbb4726f);
    }
    if (rax >= 0x800) {
        r12 = r15 + 0x27;
        rax = reinterpret_cast<std::uint64_t>(alloc64(r12));
        r14 = rax;
        if (rax == 0) {
            goto L_bb46717;
        }
        rax = r14;
        r14 = (r14 + 0x27) & 0xFFFFFFFFFFFFFFE0ULL;
        st<std::uint64_t>(u8(r14 - 8), rax);
        goto L_bb45fe4;
    }
    rax = reinterpret_cast<std::uint64_t>(alloc64(r15));
    r14 = rax;
    if (rax == 0) {
        goto L_bb46725;
    }

L_bb45fe4:
    st<std::uint64_t>(frame + 0x498 + 0x80, r14);
    st<std::uint64_t>(frame + 0x4A0 + 0x80, r14);
    r12 = r15 + r14;
    st<std::uint64_t>(frame + 0x4A8 + 0x80, r12);
    rcx = r14;
    rdx = rdi;
    r8 = r15;
    sub_eec6de0(u8(rcx), u8(rdx), r8);
    st<std::uint64_t>(frame + 0x4A0 + 0x80, r12);

L_bb46014:
    st<std::uint8_t>(frame + 0x4E8 + 0x80, 0);
    r14 = ld<std::uint64_t>(frame + 0x570 + 0x80);
    if (rdi != 0) {
        rsi -= rdi;
        if (rsi >= 0x1000) {
            rax = ld<std::uint64_t>(u8(rdi - 8));
            rdi -= 8;
            rdi -= rax;
            if (rdi >= 0x20) {
                EXIT_P2(0xbb47255);
            }
            rsi += 0x27;
            rdi = rax;
        }
        sub_e935700(u8(rdi), rsi);
    }

L_bb4605a:
    r15 = ld<std::uint64_t>(u8(r14 + 0x80));
    if (r15 == ld<std::uint64_t>(u8(r14 + 0x88))) {
        goto L_bb46410;
    }

    // 0xbb4606e..0xbb466e7: fill the 0x170-byte element at r15, build its
    // optional shared block, publish and advance a1+0x80.
    // 0xbb4606e  mov rax,[rbp+0x390] / 0xbb466e7  cmp byte ptr [rbp+0x4E8],1.
    st<std::uint64_t>(u8(r15 + 0x10), ld<std::uint64_t>(frame + 0x390 + 0x80));
    storeu(u8(r15), loadu(frame + 0x380 + 0x80));
    for (r11 = 0; r11 < 47; ++r11) {
        st<float>(u8(r15 + 0x18 + r11 * 4),
                  ld<float>(frame + 0x398 + r11 * 4 + 0x80));
    }
    rcx = reinterpret_cast<std::uint64_t>(frame + 0x454 + 0x80);
    storeu(u8(r15 + 0xD4), loadu(u8(rcx)));
    st<std::uint32_t>(u8(r15 + 0xE4), ld<std::uint32_t>(u8(rcx + 0x10)));
    st<std::uint8_t>(u8(r15 + 0x100), 0);
    if (ld<std::uint8_t>(frame + 0x480 + 0x80) != 1) {
        goto L_bb4655d;
    }
    rdx = r15 + 0xE8;
    zero16(u8(rdx), xmm7);
    st<std::uint64_t>(u8(rdx + 0x10), 0);
    rsi = ld<std::uint64_t>(frame + 0x470 + 0x80);
    rcx = ld<std::uint64_t>(frame + 0x468 + 0x80);
    rax = rsi;
    rax -= rcx;
    rsi -= rcx;
    if (rsi == 0) {
        goto L_bb4654e;
    }
    rax = static_cast<std::uint64_t>(static_cast<std::int64_t>(rax) >> 1);
    st<std::uint64_t>(frame + 0x4F0 + 0x80, rdx);
    if (static_cast<std::int64_t>(rax) < 0) {
        EXIT_P2(0xbb47281);
    }
    if (rax >= 0x800) {
        r14 = rsi + 0x27;
        rax = reinterpret_cast<std::uint64_t>(alloc64(r14));
        rdi = rax;
        if (rax == 0) {
            goto L_bb46754;
        }
        rax = rdi;
        rdi = (rdi + 0x27) & 0xFFFFFFFFFFFFFFE0ULL;
        st<std::uint64_t>(u8(rdi - 8), rax);
        goto L_bb46509;
    }
    rax = reinterpret_cast<std::uint64_t>(alloc64(rsi));
    rdi = rax;
    if (rax == 0) {
        goto L_bb46762;
    }

L_bb46509:
    st<std::uint64_t>(u8(r15 + 0xE8), rdi);
    st<std::uint64_t>(u8(r15 + 0xF0), rdi);
    rsi += rdi;
    st<std::uint64_t>(u8(r15 + 0xF8), rsi);
    rdx = ld<std::uint64_t>(frame + 0x468 + 0x80);
    rsi = ld<std::uint64_t>(frame + 0x470 + 0x80) - rdx;
    rcx = rdi;
    r8 = rsi;
    sub_eec6de0(u8(rcx), u8(rdx), r8);
    rsi += rdi;
    st<std::uint64_t>(u8(r15 + 0xF0), rsi);
    r14 = ld<std::uint64_t>(frame + 0x570 + 0x80);

L_bb4654e:
    st<std::uint8_t>(u8(r15 + 0x100), 1);
    rcx = reinterpret_cast<std::uint64_t>(frame + 0x454 + 0x80);

L_bb4655d:
    st<std::uint32_t>(u8(r15 + 0x110), ld<std::uint32_t>(u8(rcx + 0x3C)));
    st<std::uint64_t>(u8(r15 + 0x108), ld<std::uint64_t>(u8(rcx + 0x34)));
    zero16(u8(r15 + 0x118), xmm7);
    st<std::uint64_t>(u8(r15 + 0x128), 0);
    rsi = ld<std::uint64_t>(frame + 0x4A0 + 0x80);
    rcx = ld<std::uint64_t>(frame + 0x498 + 0x80);
    rax = rsi;
    rax -= rcx;
    rsi -= rcx;
    if (rsi == 0) {
        goto L_bb46664;
    }
    rax = static_cast<std::uint64_t>(static_cast<std::int64_t>(rax) >> 1);
    st<std::uint64_t>(frame + 0x508 + 0x80, r15);
    if (static_cast<std::int64_t>(rax) < 0) {
        EXIT_P2(0xbb4727b);
    }
    if (rax >= 0x800) {
        r14 = rsi + 0x27;
        rax = reinterpret_cast<std::uint64_t>(alloc64(r14));
        rdi = rax;
        if (rax == 0) {
            goto L_bb46736;
        }
        rax = rdi;
        rdi = (rdi + 0x27) & 0xFFFFFFFFFFFFFFE0ULL;
        st<std::uint64_t>(u8(rdi - 8), rax);
        goto L_bb46618;
    }
    rax = reinterpret_cast<std::uint64_t>(alloc64(rsi));
    rdi = rax;
    if (rax == 0) {
        goto L_bb46744;
    }

L_bb46618:
    r15 = ld<std::uint64_t>(frame + 0x508 + 0x80);
    st<std::uint64_t>(u8(r15 + 0x118), rdi);
    st<std::uint64_t>(u8(r15 + 0x120), rdi);
    rsi += rdi;
    st<std::uint64_t>(u8(r15 + 0x128), rsi);
    rdx = ld<std::uint64_t>(frame + 0x498 + 0x80);
    rsi = ld<std::uint64_t>(frame + 0x4A0 + 0x80) - rdx;
    rcx = rdi;
    r8 = rsi;
    sub_eec6de0(u8(rcx), u8(rdx), r8);
    rsi += rdi;
    st<std::uint64_t>(u8(r15 + 0x120), rsi);
    r14 = ld<std::uint64_t>(frame + 0x570 + 0x80);

L_bb46664:
    st<std::uint8_t>(u8(r15 + 0x168), 0);
    if (ld<std::uint8_t>(frame + 0x4E8 + 0x80) == 1) {
        st<std::uint64_t>(u8(r15 + 0x130), ld<std::uint64_t>(frame + 0x4B0 + 0x80));
        zero16(u8(r15 + 0x138), xmm7);
        rax = ld<std::uint64_t>(frame + 0x4C0 + 0x80);
        if (rax != 0) {
            _InterlockedIncrement(reinterpret_cast<volatile long*>(u8(rax + 8)));
        }
        st<std::uint64_t>(u8(r15 + 0x138), ld<std::uint64_t>(frame + 0x4B8 + 0x80));
        st<std::uint64_t>(u8(r15 + 0x140), ld<std::uint64_t>(frame + 0x4C0 + 0x80));
        zero16(u8(r15 + 0x148), xmm7);
        st<std::uint64_t>(u8(r15 + 0x158), 0);
        st<std::uint8_t>(u8(r15 + 0x160), 1);
        st<std::uint8_t>(u8(r15 + 0x168), 1);
    }
    st<std::uint64_t>(u8(r14 + 0x80), ld<std::uint64_t>(u8(r14 + 0x80)) + 0x170);
    if (ld<std::uint8_t>(frame + 0x4E8 + 0x80) == 1) {
        goto L_bb46430;
    }
    goto L_bb4643c;

    // 0xbb46410..0xbb46437: grow a1+0x80 (full vector), destroy the optional
    // block. 0xbb46410  mov rcx,[rbp+0x328] / 0xbb46437  call 0x655CEA0.
L_bb46410:
    sub_56b68c0(u8(ld<std::uint64_t>(frame + 0x328 + 0x80)), u8(r15),
                u8(frame + 0x380 + 0x80));
    if (ld<std::uint8_t>(frame + 0x4E8 + 0x80) != 1) {
        goto L_bb4643c;
    }

L_bb46430:
    sub_655cea0(u8(frame + 0x4B0 + 0x80));

    // 0xbb4643c..0xbb46488: release the 0x498 vector, reset it.
    // 0xbb4643c  mov rcx,[rbp+0x498] / 0xbb46488  mov qword ptr [rax+0x54],0.
L_bb4643c:
    rcx = ld<std::uint64_t>(frame + 0x498 + 0x80);
    if (rcx != 0) {
        rdx = ld<std::uint64_t>(frame + 0x4A8 + 0x80) - rcx;
        if (rdx >= 0x1000) {
            rax = ld<std::uint64_t>(u8(rcx - 8));
            rcx -= 8;
            rcx -= rax;
            if (rcx >= 0x20) {
                EXIT_P2(0xbb47255);
            }
            rdx += 0x27;
            rcx = rax;
        }
        sub_e935700(u8(rcx), rdx);
        zero16(frame + 0x454 + 0x44 + 0x80, xmm7);
        st<std::uint64_t>(frame + 0x454 + 0x54 + 0x80, 0);
    }

L_bb46490:
    if (ld<std::uint8_t>(frame + 0x480 + 0x80) != 1) {
        goto L_bb45e45;
    }
    rcx = ld<std::uint64_t>(frame + 0x468 + 0x80);
    if (rcx == 0) {
        goto L_bb45e45;
    }
    rdx = ld<std::uint64_t>(frame + 0x478 + 0x80) - rcx;
    if (rdx < 0x1000) {
        goto L_bb45e40;
    }
    rax = ld<std::uint64_t>(u8(rcx - 8));
    rcx -= 8;
    rcx -= rax;
    if (rcx >= 0x20) {
        EXIT_P2(0xbb47255);
    }
    rdx += 0x27;
    rcx = rax;
    goto L_bb45e40;

    // 0xbb466f9..0xbb4676d: cold allocation-failure continuations for the
    // element build; 0x9BC830 does not return, the following instructions are
    // the original's (unreachable) fall-through shape.
L_bb466f9:
    sub_9bc830(u8(r14));
    goto L_bb45ebe;

L_bb46707:
    sub_9bc830(u8(rsi));
    rdi = 0;
    goto L_bb45f04;

L_bb46717:
    sub_9bc830(u8(r12));
    goto L_bb45fa7;

L_bb46725:
    sub_9bc830(u8(r15));
    r14 = 0;
    goto L_bb45fe4;

L_bb46736:
    sub_9bc830(u8(r14));
    goto L_bb465e3;

L_bb46744:
    sub_9bc830(u8(rsi));
    rdi = 0;
    goto L_bb46618;

L_bb46754:
    sub_9bc830(u8(r14));
    goto L_bb463fa;

L_bb46762:
    sub_9bc830(u8(rsi));
    rdi = 0;
    goto L_bb46509;

    // 0xbb45fa7 and 0xbb465e3 are the allocation-success continuations used by
    // the two cold paths above.
L_bb45fa7:
    rax = r14;
    r14 = (r14 + 0x27) & 0xFFFFFFFFFFFFFFE0ULL;
    st<std::uint64_t>(u8(r14 - 8), rax);
    goto L_bb45fe4;

L_bb465e3:
    rax = rdi;
    rdi = (rdi + 0x27) & 0xFFFFFFFFFFFFFFE0ULL;
    st<std::uint64_t>(u8(rdi - 8), rax);
    goto L_bb46618;

    // 0xbb463fa is the allocation-success continuation of 0xbb46754.
L_bb463fa:
    rax = rdi;
    rdi = (rdi + 0x27) & 0xFFFFFFFFFFFFFFE0ULL;
    st<std::uint64_t>(u8(rdi - 8), rax);
    goto L_bb46509;

    // 0xbb4676d  jmp 0xBB46509 (last instruction of the chunk range).
    // The jump target is the label L_bb46509 above; the cold path at
    // 0xbb46762 re-enters it after zeroing rdi.
}

} // namespace native::helpers
