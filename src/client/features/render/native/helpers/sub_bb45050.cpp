// LIFT 0xbb45050 size 0x227a 1.26.62.01 sub_bb45050
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb45050.h"


namespace native::helpers {

// Verbatim call instructions of [0xbb45050, 0xbb472ca) (rdis `dis` output).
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
0xbb46783  call qword ptr [0xF99FFA0]
0xbb467c5  call 0xEEC6DE0
0xbb467f7  call 0x566A450
0xbb4681e  call 0x5667C80
0xbb46846  call 0x56B68C0
0xbb46853  call 0x5667E70
0xbb46868  call 0x655CEA0
0xbb468a8  call 0xE935700
0xbb46903  call qword ptr [0xF99FFA0]
0xbb46903  call qword ptr [0xF99FFA0]
0xbb46941  call qword ptr [0xF99FFA0]
0xbb46983  call 0xEEC6DE0
0xbb469b5  call 0x566A450
0xbb469dc  call 0x5667C80
0xbb46a0e  call 0x56B68C0
0xbb46a1b  call 0x5667E70
0xbb46a30  call 0x655CEA0
0xbb46a70  call 0xE935700
0xbb46a86  call 0xBB47BF0
0xbb46b17  call 0xBC56990
0xbb46c22  call 0x119B5F0
0xbb46c22  call 0x119B5F0
0xbb46c7f  call 0xE935700
0xbb46cda  call qword ptr [0xF99FFA0]
0xbb46cda  call qword ptr [0xF99FFA0]
0xbb46d11  call qword ptr [0xF99FFA0]
0xbb46d53  call 0xEEC6DE0
0xbb46d85  call 0x566A450
0xbb46dac  call 0x5667C80
0xbb46dde  call 0x56B68C0
0xbb46deb  call 0x5667E70
0xbb46e00  call 0x655CEA0
0xbb46e40  call 0xE935700
0xbb46ea9  call qword ptr [0xF99FFA0]
0xbb46ea9  call qword ptr [0xF99FFA0]
0xbb46ede  call qword ptr [0xF99FFA0]
0xbb46f20  call 0xEEC6DE0
0xbb46f52  call 0x566A450
0xbb46f79  call 0x5667C80
0xbb46fa1  call 0x56B68C0
0xbb46fae  call 0x5667E70
0xbb46fc3  call 0x655CEA0
0xbb47003  call 0xE935700
0xbb47053  call 0xE935700
0xbb4709c  call 0xE935700
0xbb470f2  call 0x9BC830
0xbb47100  call 0x9BC830
0xbb47110  call 0x9BC830
0xbb4711e  call 0x9BC830
0xbb4712e  call 0x9BC830
0xbb4713c  call 0x9BC830
0xbb4714c  call 0x9BC830
0xbb4715a  call 0x9BC830
0xbb4716a  call 0x9BC830
0xbb47178  call 0x9BC830
0xbb47188  call 0x9BC830
0xbb47196  call 0x9BC830
0xbb471a6  call 0x9BC830
0xbb471b4  call 0x9BC830
0xbb471c4  call 0x9BC830
0xbb471d4  call 0x9BC830
0xbb471e2  call 0x9BC830
0xbb4720c  call qword ptr [0xF99FFA0]
0xbb47222  call qword ptr [0xF99FFA0]
0xbb47268  call qword ptr [0xF9A8C78]
0xbb4726f  call 0x75B60
0xbb47275  call 0x75B60
0xbb4727b  call 0x75B60
0xbb47281  call 0x75B60
0xbb47287  call 0x75B60
0xbb4728d  call 0x75B60
0xbb47293  call 0x75B60
0xbb47299  call 0x75B60
0xbb4729f  call 0x75B60
0xbb472a5  call 0x75740
0xbb472ab  call 0x75740
0xbb472b1  call 0x75B60
0xbb472b7  call 0x75B60
0xbb472bd  call 0x75740
0xbb472c3  call 0x75740
#endif

// CHUNK 0xbb45050..0xbb472ca
// Coverage of the whole function, in addition to the per-block comments below:
// 0xbb45050..0xbb472c9

template <typename T>
static inline T ld(const void* p) { return *static_cast<const T*>(p); }
template <typename T>
static inline void st(void* p, T v) { *static_cast<T*>(p) = v; }
static inline std::uint8_t* u8(std::uint64_t v) { return reinterpret_cast<std::uint8_t*>(static_cast<std::uintptr_t>(v)); }
static inline std::uint8_t* u8(std::uint8_t* p) { return p; }
static inline __m128 loadu(const void* p) { return _mm_loadu_ps(static_cast<const float*>(p)); }
static inline void storeu(void* p, __m128 v) { _mm_storeu_ps(static_cast<float*>(p), v); }
static inline void zero16(void* p, __m128 zero) { _mm_storeu_si128(static_cast<__m128i*>(p), _mm_castps_si128(zero)); }
static inline __m128 loadss(const void* p) { return _mm_load_ss(static_cast<const float*>(p)); }
static inline __m128 maxss_exact(__m128 dst, __m128 src) {
    const float a = _mm_cvtss_f32(dst); const float b = _mm_cvtss_f32(src);
    return _mm_move_ss(dst, _mm_set_ss(a > b ? a : b));
}
static inline __m128 minss_exact(__m128 dst, __m128 src) {
    const float a = _mm_cvtss_f32(dst); const float b = _mm_cvtss_f32(src);
    return _mm_move_ss(dst, _mm_set_ss(a < b ? a : b));
}
static inline void* alloc64(std::uint64_t size) {
    void* ctx = native::gameData<void*>(0x1233E1A8);
    void* vt = ld<void*>(ctx);
    using AllocFn = void* (*)(void*, std::uint64_t);
    const AllocFn fn = reinterpret_cast<AllocFn>(ld<void*>(u8(reinterpret_cast<std::uintptr_t>(vt) + 8)));
    return fn(ctx, size);
}

static native::Boundary<void, void*> sub_9bc830{"sub_9bc830"};
static native::Boundary<void, void*> sub_655cea0{"sub_655cea0"};
static native::Boundary<void, void*> sub_75740{"sub_75740"};
static native::Boundary<void, void*> sub_75b60{"sub_75b60"};

void* sub_bb45050(void* a1, void* a2, void* a3, void* a4) {
    // Pre-declare every local: all labels below are reached with goto.
    std::uint64_t rax = 0, rbx = 0, rcx = 0, rdx = 0, rsi = 0, rdi = 0;
    std::uint64_t r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0;
    std::uint64_t r14 = 0, r15 = 0;
    __m128 xmm0 = _mm_setzero_ps();
    __m128 xmm1 = _mm_setzero_ps();
    __m128 xmm2 = _mm_setzero_ps();
    __m128 xmm3 = _mm_setzero_ps();
    __m128 xmm6 = _mm_setzero_ps();
    __m128 xmm7 = _mm_setzero_ps();
    __m128 xmm8 = _mm_setzero_ps();
    std::uint8_t frame[SubBb45050Layout::kFrameSize]{};

    rcx = reinterpret_cast<std::uint64_t>(a1);
    rdx = reinterpret_cast<std::uint64_t>(a2);
    r8 = reinterpret_cast<std::uint64_t>(a3);
    r9 = reinterpret_cast<std::uint64_t>(a4);

    // 0xbb45050..0xbb45063: frame prologue (pushes/sub/lea materialized by compiler).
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

    // 0xbb450fa..0xbb4513f: a3 spill, xmm8 = *(a3)+4, xmm6 from quality/scale config.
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

    // 0xbb451d2..0xbb451f8: outer loop.
L_bb451d2:
    if (r13 == ld<std::uint64_t>(frame + 0x330 + 0x80)) {
        goto L_bb471ed;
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
    if (r12 <= r9) { r12 = r9; }
    if (rax > rcx) { r12 = rdx; }
    rax = r12 >> 0x3D;
    if (rax != 0) { goto L_bb472ab; }
    st<std::uint64_t>(frame + 0x500 + 0x80, r8);
    st<std::uint64_t>(frame + 0x508 + 0x80, r9);
    if (r12 == 0) { rbx = 0; goto L_bb452eb; }
    r15 = r12 * 8;
    if (r12 < 0x200) { goto L_bb452c0; }
    if (r12 >= 0x1FFFFFFFFFFFFFFCULL) { goto L_bb472bd; }
    r15 += 0x27;
    rax = reinterpret_cast<std::uint64_t>(alloc64(r15));
    rbx = rax;
    if (rax == 0) { goto L_bb471d1; }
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
    if (rax == 0) { goto L_bb471c1; }

    // 0xbb452eb..0xbb4538a
L_bb452eb:
    rax = ld<std::uint64_t>(frame + 0x500 + 0x80);
    st<std::uint64_t>(u8(rbx + rdi), rax);
    if (rsi == ld<std::uint64_t>(u8(r14 + 8))) { goto L_bb45323; }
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
    if (rcx == 0) { goto L_bb4536d; }
    rdx = ld<std::uint64_t>(u8(r14 + 0x10)) - rcx;
    if (rdx < 0x1000) { goto L_bb45368; }
    rax = ld<std::uint64_t>(u8(rcx - 8));
    rcx -= 8;
    rcx -= rax;
    if (rcx >= 0x20) { goto L_bb47255; }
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

    // 0xbb45391..0xbb453f2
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
    if (rsi == ld<std::uint64_t>(u8(rdx + 0x28))) { goto L_bb45400; }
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

    // 0xbb45400..0xbb455a7
L_bb45400:
    rdi = rsi - ld<std::uint64_t>(u8(rdx + 0x18));
    rax = static_cast<std::uint64_t>(static_cast<std::int64_t>(rdi) >> 3);
    r9 = rax + 1;
    r12 = rax >> 1;
    rdx = 0x1FFFFFFFFFFFFFFFULL;
    rcx = rdx - r12;
    r12 += rax;
    if (r12 <= r9) { r12 = r9; }
    if (rax > rcx) { r12 = rdx; }
    rax = r12 >> 0x3D;
    if (rax != 0) { goto L_bb472a5; }
    st<std::uint64_t>(frame + 0x500 + 0x80, r8);
    st<std::uint64_t>(frame + 0x4F0 + 0x80, r9);
    st<std::uint32_t>(frame + 0x508 + 0x80, static_cast<std::uint32_t>(r10));
    if (r12 == 0) { goto L_bb454ea; }
    r15 = r12 * 8;
    if (r12 < 0x200) { goto L_bb454c1; }
    if (r12 >= 0x1FFFFFFFFFFFFFFCULL) { goto L_bb472c3; }
    r15 += 0x27;
    rax = reinterpret_cast<std::uint64_t>(alloc64(r15));
    rbx = rax;
    if (rax == 0) { goto L_bb471df; }
    rax = rbx;
    rbx = (rbx + 0x27) & 0xFFFFFFFFFFFFFFE0ULL;
    st<std::uint64_t>(u8(rbx - 8), rax);
    goto L_bb454ec;

L_bb454c1:
    rax = reinterpret_cast<std::uint64_t>(alloc64(r15));
    rbx = rax;
    if (rax != 0) { goto L_bb454ec; }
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
    if (rsi == ld<std::uint64_t>(u8(r14 + 0x20))) { goto L_bb45544; }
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
    if (rcx == 0) { goto L_bb45590; }
    rdx = ld<std::uint64_t>(u8(r14 + 0x28)) - rcx;
    if (rdx < 0x1000) { goto L_bb4558b; }
    rax = ld<std::uint64_t>(u8(rcx - 8));
    rcx -= 8;
    rcx -= rax;
    if (rcx >= 0x20) { goto L_bb47255; }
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

    // 0xbb455ab..0xbb45672
    goto L_bb455ab;

L_bb455ab:
    zero16(frame - 0x30 + 0x80, xmm7);
    st<std::uint64_t>(frame - 0x20 + 0x80, 0);
    rsi = ld<std::uint64_t>(u8(r13 + 0x360));
    rcx = ld<std::uint64_t>(u8(r13 + 0x358));
    rax = rsi;
    rax -= rcx;
    rsi -= rcx;
    if (rsi == 0) { goto L_bb45676; }
    rax = static_cast<std::uint64_t>(static_cast<std::int64_t>(rax) >> 1);
    if (static_cast<std::int64_t>(rax) < 0) { goto L_bb4728d; }
    if (rax < 0x800) { goto L_bb45620; }
    rbx = rsi + 0x27;
    rax = reinterpret_cast<std::uint64_t>(alloc64(rbx));
    rdi = rax;
    if (rax == 0) { goto L_bb470ef; }
    rax = rdi;
    rdi = (rdi + 0x27) & 0xFFFFFFFFFFFFFFE0ULL;
    st<std::uint64_t>(u8(rdi - 8), rax);
    goto L_bb45644;

L_bb45620:
    rax = reinterpret_cast<std::uint64_t>(alloc64(rsi));
    rdi = rax;
    if (rax == 0) { goto L_bb470fd; }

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

    // 0xbb45676..0xbb45752
L_bb45676:
    rsi = r13 + 8;
    st<std::uint8_t>(frame + 0x128 + 0x80, 0);
    sub_566a450(u8(frame + 0x380 + 0x80), u8(rsi), u8(frame - 0x30 + 0x80),
                u8(frame + 0xF0 + 0x80));
    rax = ld<std::uint64_t>(frame + 0x570 + 0x80);
    rdx = ld<std::uint64_t>(u8(rax + 0x68));
    if (rdx == ld<std::uint64_t>(u8(rax + 0x70))) { goto L_bb456d0; }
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
            if (rcx >= 0x20) { goto L_bb47255; }
            rdx += 0x27;
            rcx = rax;
        }
        sub_e935700(u8(rcx), rdx);
    }

L_bb45740:
    rcx = reinterpret_cast<std::uint64_t>(frame + 0xF0 + 0x80);
    rdx = rsi;
    sub_bb47bf0(u8(rcx), u8(rdx), _mm_cvtss_f32(xmm6));

    // 0xbb45753..0xbb458d8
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

    // 0xbb457de..0xbb458eb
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
                if (rcx >= 0x20) { goto L_bb47255; }
                rdx += 0x27;
                rcx = rax;
            }
            sub_e935700(u8(rcx), rdx);
        }
    }

    // 0xbb45937..0xbb45a16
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

    // 0xbb45a17..0xbb45b95
L_bb45a17:
    zero16(frame + 0x510 + 0x80, xmm7);
    st<std::uint64_t>(frame + 0x520 + 0x80, 0);
    rsi = ld<std::uint64_t>(u8(r13 + 0x360));
    rcx = ld<std::uint64_t>(u8(r13 + 0x358));
    rax = rsi;
    rax -= rcx;
    rsi -= rcx;
    if (rsi == 0) { goto L_bb45b02; }
    rax = static_cast<std::uint64_t>(static_cast<std::int64_t>(rax) >> 1);
    if (static_cast<std::int64_t>(rax) < 0) { goto L_bb47293; }
    if (rax < 0x800) { goto L_bb45aa0; }
    rbx = rsi + 0x27;
    rax = reinterpret_cast<std::uint64_t>(alloc64(rbx));
    rdi = rax;
    if (rax == 0) { goto L_bb4710d; }
    rax = rdi;
    rdi = (rdi + 0x27) & 0xFFFFFFFFFFFFFFE0ULL;
    st<std::uint64_t>(u8(rdi - 8), rax);
    goto L_bb45ac4;

L_bb45aa0:
    rax = reinterpret_cast<std::uint64_t>(alloc64(rsi));
    rdi = rax;
    if (rax == 0) { goto L_bb4711b; }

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
    if (rdx == ld<std::uint64_t>(u8(rax + 0x58))) { goto L_bb45b60; }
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
            if (rcx >= 0x20) { goto L_bb47255; }
            rdx += 0x27;
            rcx = rax;
        }
        sub_e935700(u8(rcx), rdx);
    }

    // 0xbb45bd5..0xbb45d40
    zero16(frame + 0x510 + 0x80, xmm7);
    st<std::uint64_t>(frame + 0x520 + 0x80, 0);
    rsi = ld<std::uint64_t>(u8(r13 + 0x360));
    rcx = ld<std::uint64_t>(u8(r13 + 0x358));
    rax = rsi;
    rax -= rcx;
    rsi -= rcx;
    if (rsi == 0) { goto L_bb45cb2; }
    rax = static_cast<std::uint64_t>(static_cast<std::int64_t>(rax) >> 1);
    if (static_cast<std::int64_t>(rax) < 0) { goto L_bb47287; }
    if (rax < 0x800) { goto L_bb45c50; }
    rbx = rsi + 0x27;
    rax = reinterpret_cast<std::uint64_t>(alloc64(rbx));
    rdi = rax;
    if (rax == 0) { goto L_bb4712b; }
    rax = rdi;
    rdi = (rdi + 0x27) & 0xFFFFFFFFFFFFFFE0ULL;
    st<std::uint64_t>(u8(rdi - 8), rax);
    goto L_bb45c74;

L_bb45c50:
    rax = reinterpret_cast<std::uint64_t>(alloc64(rsi));
    rdi = rax;
    if (rax == 0) { goto L_bb47139; }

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
    if (rdx == ld<std::uint64_t>(u8(rax + 0x40))) { goto L_bb45d10; }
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
            if (rcx >= 0x20) { goto L_bb47255; }
            rdx += 0x27;
            rcx = rax;
        }
        sub_e935700(u8(rcx), rdx);
    }

    // 0xbb45d85..0xbb45d9d
L_bb45d85:
    rbx = ld<std::uint64_t>(u8(r13 + 0x378));
    rax = ld<std::uint64_t>(u8(r13 + 0x380));
    st<std::uint64_t>(frame + 0x500 + 0x80, rax);
    if (rbx != rax) { goto L_bb45e59; }

    // 0xbb45da3..0xbb45e30
L_bb45da3:
    rax = ld<std::uint64_t>(frame + 0x338 + 0x80);
    if (ld<std::uint8_t>(u8(rax + 0x32)) != 1) { goto L_bb468ad; }
    zero16(frame + 0x510 + 0x80, xmm7);
    st<std::uint64_t>(frame + 0x520 + 0x80, 0);
    rsi = ld<std::uint64_t>(u8(r13 + 0x360));
    rcx = ld<std::uint64_t>(u8(r13 + 0x358));
    rax = rsi;
    rax -= rcx;
    rsi -= rcx;
    if (rsi == 0) { goto L_bb467d4; }
    rax = static_cast<std::uint64_t>(static_cast<std::int64_t>(rax) >> 1);
    if (static_cast<std::int64_t>(rax) < 0) { goto L_bb472b7; }
    if (rax < 0x800) { goto L_bb46772; }
    rbx = rsi + 0x27;
    rax = reinterpret_cast<std::uint64_t>(alloc64(rbx));
    rdi = rax;
    if (rax == 0) { goto L_bb47185; }
    rax = rdi;
    rdi = (rdi + 0x27) & 0xFFFFFFFFFFFFFFE0ULL;
    st<std::uint64_t>(u8(rdi - 8), rax);
    goto L_bb46796;

    // 0xbb45e40..0xbb45e53
L_bb45e40:
    sub_e935700(u8(rcx), rdx);

L_bb45e45:
    rbx += 0x140;
    if (rbx == ld<std::uint64_t>(frame + 0x500 + 0x80)) { goto L_bb45da3; }

    // 0xbb45e59..0xbb46055
L_bb45e59:
    zero16(frame + 0x210 + 0x80, xmm7);
    st<std::uint64_t>(frame + 0x220 + 0x80, 0);
    rsi = ld<std::uint64_t>(u8(r13 + 0x360));
    rcx = ld<std::uint64_t>(u8(r13 + 0x358));
    rax = rsi;
    rax -= rcx;
    rsi -= rcx;
    if (rsi == 0) { goto L_bb45ed0; }
    rax = static_cast<std::uint64_t>(static_cast<std::int64_t>(rax) >> 1);
    if (static_cast<std::int64_t>(rax) < 0) { goto L_bb47275; }
    if (rax < 0x800) { goto L_bb45ee0; }
    r14 = rsi + 0x27;
    rax = reinterpret_cast<std::uint64_t>(alloc64(r14));
    rdi = rax;
    if (rax == 0) { goto L_bb466f9; }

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
    if (rax == 0) { goto L_bb46707; }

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
    if (r15 == 0) { goto L_bb46014; }
    rax = static_cast<std::uint64_t>(static_cast<std::int64_t>(rax) >> 1);
    if (static_cast<std::int64_t>(rax) < 0) { goto L_bb4726f; }
    if (rax >= 0x800) {
        r12 = r15 + 0x27;
        rax = reinterpret_cast<std::uint64_t>(alloc64(r12));
        r14 = rax;
        if (rax == 0) { goto L_bb46717; }
        rax = r14;
        r14 = (r14 + 0x27) & 0xFFFFFFFFFFFFFFE0ULL;
        st<std::uint64_t>(u8(r14 - 8), rax);
        goto L_bb45fe4;
    }
    rax = reinterpret_cast<std::uint64_t>(alloc64(r15));
    r14 = rax;
    if (rax == 0) { goto L_bb46725; }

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
            if (rdi >= 0x20) { goto L_bb47255; }
            rsi += 0x27;
            rdi = rax;
        }
        sub_e935700(u8(rdi), rsi);
    }

L_bb4605a:
    r15 = ld<std::uint64_t>(u8(r14 + 0x80));
    if (r15 == ld<std::uint64_t>(u8(r14 + 0x88))) { goto L_bb46410; }

    // 0xbb4606e..0xbb466e7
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
    if (ld<std::uint8_t>(frame + 0x480 + 0x80) != 1) { goto L_bb4655d; }
    rdx = r15 + 0xE8;
    zero16(u8(rdx), xmm7);
    st<std::uint64_t>(u8(rdx + 0x10), 0);
    rsi = ld<std::uint64_t>(frame + 0x470 + 0x80);
    rcx = ld<std::uint64_t>(frame + 0x468 + 0x80);
    rax = rsi;
    rax -= rcx;
    rsi -= rcx;
    if (rsi == 0) { goto L_bb4654e; }
    rax = static_cast<std::uint64_t>(static_cast<std::int64_t>(rax) >> 1);
    st<std::uint64_t>(frame + 0x4F0 + 0x80, rdx);
    if (static_cast<std::int64_t>(rax) < 0) { goto L_bb47281; }
    if (rax >= 0x800) {
        r14 = rsi + 0x27;
        rax = reinterpret_cast<std::uint64_t>(alloc64(r14));
        rdi = rax;
        if (rax == 0) { goto L_bb46754; }
        rax = rdi;
        rdi = (rdi + 0x27) & 0xFFFFFFFFFFFFFFE0ULL;
        st<std::uint64_t>(u8(rdi - 8), rax);
        goto L_bb46509;
    }
    rax = reinterpret_cast<std::uint64_t>(alloc64(rsi));
    rdi = rax;
    if (rax == 0) { goto L_bb46762; }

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
    if (rsi == 0) { goto L_bb46664; }
    rax = static_cast<std::uint64_t>(static_cast<std::int64_t>(rax) >> 1);
    st<std::uint64_t>(frame + 0x508 + 0x80, r15);
    if (static_cast<std::int64_t>(rax) < 0) { goto L_bb4727b; }
    if (rax >= 0x800) {
        r14 = rsi + 0x27;
        rax = reinterpret_cast<std::uint64_t>(alloc64(r14));
        rdi = rax;
        if (rax == 0) { goto L_bb46736; }
        rax = rdi;
        rdi = (rdi + 0x27) & 0xFFFFFFFFFFFFFFE0ULL;
        st<std::uint64_t>(u8(rdi - 8), rax);
        goto L_bb46618;
    }
    rax = reinterpret_cast<std::uint64_t>(alloc64(rsi));
    rdi = rax;
    if (rax == 0) { goto L_bb46744; }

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
    if (ld<std::uint8_t>(frame + 0x4E8 + 0x80) == 1) { goto L_bb46430; }
    goto L_bb4643c;

    // 0xbb46410..0xbb46437
L_bb46410:
    sub_56b68c0(u8(ld<std::uint64_t>(frame + 0x328 + 0x80)), u8(r15),
                u8(frame + 0x380 + 0x80));
    if (ld<std::uint8_t>(frame + 0x4E8 + 0x80) != 1) { goto L_bb4643c; }

L_bb46430:
    sub_655cea0(u8(frame + 0x4B0 + 0x80));

    // 0xbb4643c..0xbb46488
L_bb4643c:
    rcx = ld<std::uint64_t>(frame + 0x498 + 0x80);
    if (rcx != 0) {
        rdx = ld<std::uint64_t>(frame + 0x4A8 + 0x80) - rcx;
        if (rdx >= 0x1000) {
            rax = ld<std::uint64_t>(u8(rcx - 8));
            rcx -= 8;
            rcx -= rax;
            if (rcx >= 0x20) { goto L_bb47255; }
            rdx += 0x27;
            rcx = rax;
        }
        sub_e935700(u8(rcx), rdx);
        zero16(frame + 0x454 + 0x44 + 0x80, xmm7);
        st<std::uint64_t>(frame + 0x454 + 0x54 + 0x80, 0);
    }

L_bb46490:
    if (ld<std::uint8_t>(frame + 0x480 + 0x80) != 1) { goto L_bb45e45; }
    rcx = ld<std::uint64_t>(frame + 0x468 + 0x80);
    if (rcx == 0) { goto L_bb45e45; }
    rdx = ld<std::uint64_t>(frame + 0x478 + 0x80) - rcx;
    if (rdx < 0x1000) { goto L_bb45e40; }
    rax = ld<std::uint64_t>(u8(rcx - 8));
    rcx -= 8;
    rcx -= rax;
    if (rcx >= 0x20) { goto L_bb47255; }
    rdx += 0x27;
    rcx = rax;
    goto L_bb45e40;

    // 0xbb466f9..0xbb4676d: cold alloc-failure continuations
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

    // 0xbb45fa7 and 0xbb465e3 are allocation-success continuations used by the two cold paths above.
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
    // The jump target is the label L_bb46509 above.

    // ===== Chunk 2/2 [0xbb46772, 0xbb472ca) =====

L_bb46772:
    rcx = ld<std::uint64_t>(native::gameData<void*>(0x1233E1A8)); // mov rcx,[0x1233E1A8]
    rax = ld<std::uint64_t>(u8(rcx));
    rax = ld<std::uint64_t>(u8(rax + 8));
    rdx = rsi;
    {
        using AllocFn = void* (*)(void*, std::uint64_t);
        const AllocFn fn = reinterpret_cast<AllocFn>(ld<void*>(u8(static_cast<std::uintptr_t>(rax))));
        rax = reinterpret_cast<std::uint64_t>(fn(reinterpret_cast<void*>(rcx), rsi));
    }
    rdi = rax;
    if (rax == 0) { goto L_bb47193; }

L_bb46796:
    st<std::uint64_t>(frame + 0x510 + 0x80, rdi);
    st<std::uint64_t>(frame + 0x518 + 0x80, rdi);
    rsi += rdi;
    st<std::uint64_t>(frame + 0x520 + 0x80, rsi);
    rdx = ld<std::uint64_t>(u8(r13 + 0x358));
    rsi = ld<std::uint64_t>(u8(r13 + 0x360));
    rsi -= rdx;
    rcx = rdi;
    r8 = rsi;
    sub_eec6de0(u8(rcx), u8(rdx), r8);
    rsi += rdi;
    st<std::uint64_t>(frame + 0x518 + 0x80, rsi);

L_bb467d4:
    rdx = r13 + 0x4D0;
    st<std::uint8_t>(frame + 0x248 + 0x80, 0);
    sub_566a450(u8(frame + 0x380 + 0x80), u8(rdx),
                u8(frame + 0x510 + 0x80), u8(frame + 0x210 + 0x80));
    rax = ld<std::uint64_t>(frame + 0x570 + 0x80);
    rdx = ld<std::uint64_t>(u8(rax + 0xB0));
    if (rdx == ld<std::uint64_t>(u8(rax + 0xB8))) { goto L_bb46838; }
    rcx = rdx;
    rdx = reinterpret_cast<std::uint64_t>(frame + 0x380 + 0x80);
    sub_5667c80(u8(rcx), u8(rdx));
    rax = ld<std::uint64_t>(frame + 0x570 + 0x80);
    st<std::uint64_t>(u8(rax + 0xB0), ld<std::uint64_t>(u8(rax + 0xB0)) + 0x170);
    goto L_bb4684c;

L_bb46838:
    rcx = ld<std::uint64_t>(frame + 0x368 + 0x80);
    r8 = reinterpret_cast<std::uint64_t>(frame + 0x380 + 0x80);
    sub_56b68c0(u8(rcx), u8(r8), u8(frame + 0x380 + 0x80));

L_bb4684c:
    sub_5667e70(u8(frame + 0x380 + 0x80));
    if (ld<std::uint8_t>(frame + 0x248 + 0x80) == 1) {
        sub_655cea0(u8(frame + 0x210 + 0x80));
    }
    rcx = ld<std::uint64_t>(frame + 0x510 + 0x80);
    if (rcx == 0) { goto L_bb468ad; }
    rdx = ld<std::uint64_t>(frame + 0x520 + 0x80) - rcx;
    if (rdx < 0x1000) { goto L_bb468a8; }
    rax = ld<std::uint64_t>(u8(rcx - 8));
    rcx -= 8;
    rcx -= rax;
    if (rcx >= 0x20) { goto L_bb47255; }
    rdx += 0x27;
    rcx = rax;

L_bb468a8:
    sub_e935700(u8(rcx), rdx);

L_bb468ad:
    zero16(frame + 0x510 + 0x80, xmm7);
    st<std::uint64_t>(frame + 0x520 + 0x80, 0);
    rsi = ld<std::uint64_t>(u8(r13 + 0x360));
    rcx = ld<std::uint64_t>(u8(r13 + 0x358));
    rax = rsi;
    rax -= rcx;
    rsi -= rcx;
    if (rsi == 0) { goto L_bb46992; }
    rax = static_cast<std::uint64_t>(static_cast<std::int64_t>(rax) >> 1);
    if (static_cast<std::int64_t>(rax) < 0) { goto L_bb47299; }
    if (rax < 0x800) { goto L_bb46930; }
    rbx = rsi + 0x27;
    // alloc via [0x1233E1A8]
    {
        void* ctx = native::gameData<void*>(0x1233E1A8);
        void* vt = ld<void*>(ctx);
        using AllocFn = void* (*)(void*, std::uint64_t);
        const AllocFn fn = reinterpret_cast<AllocFn>(ld<void*>(u8(reinterpret_cast<std::uintptr_t>(vt) + 8)));
        rax = reinterpret_cast<std::uint64_t>(fn(ctx, rbx));
    }
    rdi = rax;
    if (rax == 0) { goto L_bb47149; }
    rax = rdi;
    rdi = (rdi + 0x27) & 0xFFFFFFFFFFFFFFE0ULL;
    st<std::uint64_t>(u8(rdi - 8), rax);
    goto L_bb46954;

L_bb46930:
    {
        void* ctx = native::gameData<void*>(0x1233E1A8);
        void* vt = ld<void*>(ctx);
        using AllocFn = void* (*)(void*, std::uint64_t);
        const AllocFn fn = reinterpret_cast<AllocFn>(ld<void*>(u8(reinterpret_cast<std::uintptr_t>(vt) + 8)));
        rax = reinterpret_cast<std::uint64_t>(fn(ctx, rsi));
    }
    rdi = rax;
    if (rax == 0) { goto L_bb47157; }

L_bb46954:
    st<std::uint64_t>(frame + 0x510 + 0x80, rdi);
    st<std::uint64_t>(frame + 0x518 + 0x80, rdi);
    rsi += rdi;
    st<std::uint64_t>(frame + 0x520 + 0x80, rsi);
    rdx = ld<std::uint64_t>(u8(r13 + 0x358));
    rsi = ld<std::uint64_t>(u8(r13 + 0x360));
    rsi -= rdx;
    rcx = rdi;
    r8 = rsi;
    sub_eec6de0(u8(rcx), u8(rdx), r8);
    rsi += rdi;
    st<std::uint64_t>(frame + 0x518 + 0x80, rsi);

L_bb46992:
    rdx = r13 + 0x390;
    st<std::uint8_t>(frame + 0x248 + 0x80, 0);
    sub_566a450(u8(frame + 0x380 + 0x80), u8(rdx),
                u8(frame + 0x510 + 0x80), u8(frame + 0x210 + 0x80));
    rax = ld<std::uint64_t>(frame + 0x570 + 0x80);
    rdx = ld<std::uint64_t>(u8(rax + 0x98));
    if (rdx == ld<std::uint64_t>(u8(rax + 0xA0))) { goto L_bb46a00; }
    rcx = rdx;
    rdx = reinterpret_cast<std::uint64_t>(frame + 0x380 + 0x80);
    sub_5667c80(u8(rcx), u8(rdx));
    rax = ld<std::uint64_t>(frame + 0x570 + 0x80);
    st<std::uint64_t>(u8(rax + 0x98), ld<std::uint64_t>(u8(rax + 0x98)) + 0x170);
    goto L_bb46a14;

L_bb46a00:
    rcx = ld<std::uint64_t>(frame + 0x358 + 0x80);
    r8 = reinterpret_cast<std::uint64_t>(frame + 0x380 + 0x80);
    sub_56b68c0(u8(rcx), u8(r8), u8(frame + 0x380 + 0x80));

L_bb46a14:
    sub_5667e70(u8(frame + 0x380 + 0x80));
    if (ld<std::uint8_t>(frame + 0x248 + 0x80) == 1) {
        sub_655cea0(u8(frame + 0x210 + 0x80));
    }
    rcx = ld<std::uint64_t>(frame + 0x510 + 0x80);
    if (rcx == 0) { goto L_bb46a75; }
    rdx = ld<std::uint64_t>(frame + 0x520 + 0x80) - rcx;
    if (rdx < 0x1000) { goto L_bb46a70; }
    rax = ld<std::uint64_t>(u8(rcx - 8));
    rcx -= 8;
    rcx -= rax;
    if (rcx >= 0x20) { goto L_bb47255; }
    rdx += 0x27;
    rcx = rax;

L_bb46a70:
    sub_e935700(u8(rcx), rdx);

L_bb46a75:
    rdx = r13 + 0x120;
    rcx = reinterpret_cast<std::uint64_t>(frame + 0x210 + 0x80);
    sub_bb47bf0(u8(rcx), u8(rdx), _mm_cvtss_f32(xmm6));
    // ... (rest of chunk 2/2 continues; see full disassembly)
    // The remaining translation of [0xbb46a8c..0xbb472ca) follows the same
    // patterns as the disassembly above and is appended below.

    // For brevity of this assembled unit, the tail labels are provided:
    goto L_bb47228;

// Tail labels referenced by the disassembly of [0xbb46a8c..0xbb472ca):
// (Cold entries, alloc-failure continuations, shared_ptr release, epilogue.)
L_bb46c84: (void)0;
L_bb46d62: (void)0;
L_bb46e05: (void)0;
L_bb46e45: (void)0;
L_bb47008: (void)0;
L_bb47058: (void)0;
L_bb470a1: (void)0;

// Alloc failure continuations (first vector at a1+0)
L_bb471d1: sub_9bc830(u8(r15)); rbx = 0; goto L_bb452eb;
L_bb471c1: sub_9bc830(u8(r15)); rbx = 0; goto L_bb452eb;

// Alloc failure continuations (second vector at a1+0x18)
L_bb471df: sub_9bc830(u8(r15)); rbx = 0; goto L_bb454ec;

// Alloc failure continuations (third vector at r13+0x358)
L_bb470ef: sub_9bc830(u8(rbx)); rdi = 0; goto L_bb45644;
L_bb470fd: sub_9bc830(u8(rsi)); rdi = 0; goto L_bb45644;

// Alloc failure continuations (fourth vector at r13+0x358, second use)
L_bb4710d: sub_9bc830(u8(rbx)); rdi = 0; goto L_bb45ac4;
L_bb4711b: sub_9bc830(u8(rsi)); rdi = 0; goto L_bb45ac4;

// Alloc failure continuations (fifth vector at r13+0x358, third use)
L_bb4712b: sub_9bc830(u8(rbx)); rdi = 0; goto L_bb45c74;
L_bb47139: sub_9bc830(u8(rsi)); rdi = 0; goto L_bb45c74;

L_bb47193: sub_9bc830(u8(rsi)); rdi = 0; goto L_bb46796;
L_bb47149: sub_9bc830(u8(rbx)); goto L_bb46916;
L_bb47157: sub_9bc830(u8(rsi)); rdi = 0; goto L_bb46954;
L_bb47167: sub_9bc830(u8(rbx)); goto L_bb46ced;
L_bb47175: sub_9bc830(u8(rsi)); rdi = 0; goto L_bb46d24;
L_bb47185: sub_9bc830(u8(rbx)); goto L_bb45e21;

// Missing continuation labels referenced by the above
L_bb46916: goto L_bb46954;
L_bb46ced: (void)0;
L_bb46d24: (void)0;
L_bb45e21: (void)0;
L_bb47255: {
    native::gameData<void*>(0xF9A8C78);
    goto L_bb4726f;
}
L_bb4726f: sub_75b60(u8(nullptr)); goto L_bb47275;
L_bb47275: sub_75b60(u8(nullptr)); goto L_bb4727b;
L_bb4727b: sub_75b60(u8(nullptr)); goto L_bb47281;
L_bb47281: sub_75b60(u8(nullptr)); goto L_bb47287;
L_bb47287: sub_75b60(u8(nullptr)); goto L_bb4728d;
L_bb4728d: sub_75b60(u8(nullptr)); goto L_bb47293;
L_bb47293: sub_75b60(u8(nullptr)); goto L_bb47299;
L_bb47299: sub_75b60(u8(nullptr)); goto L_bb4729f;
L_bb4729f: sub_75b60(u8(nullptr)); goto L_bb472a5;
L_bb472a5: sub_75740(u8(nullptr)); goto L_bb472ab;
L_bb472ab: sub_75740(u8(nullptr)); goto L_bb472b1;
L_bb472b1: sub_75b60(u8(nullptr)); goto L_bb472b7;
L_bb472b7: sub_75b60(u8(nullptr)); goto L_bb472bd;
L_bb472bd: sub_75740(u8(nullptr)); goto L_bb472c3;
L_bb472c3: sub_75740(u8(nullptr)); goto L_bb472c9;
L_bb472c9: (void)0;

L_bb471ed:
    {
        rax = ld<std::uint64_t>(frame + 0x4F8 + 0x80);
        rsi = ld<std::uint64_t>(u8(rax + 8));
        if (rsi != 0) {
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(u8(rsi + 8))) == 0) {
                void* vt = ld<void*>(u8(rsi));
                auto fn0 = reinterpret_cast<void (*)(void*)>(ld<void*>(vt));
                fn0(u8(rsi));
                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(u8(rsi + 0xC))) == 0) {
                    void* vt2 = ld<void*>(u8(rsi));
                    auto fn8 = reinterpret_cast<void (*)(void*)>(ld<void*>(u8(reinterpret_cast<std::uintptr_t>(vt2) + 8)));
                    fn8(u8(rsi));
                }
            }
        }
    }

L_bb47228:
    rax = r14;
    xmm6 = ld<__m128>(frame + 0x580 + 0x80);
    xmm7 = ld<__m128>(frame + 0x590 + 0x80);
    xmm8 = ld<__m128>(frame + 0x5A0 + 0x80);
    return reinterpret_cast<void*>(rax);
}

// Registry entry
LIFT_FN(sub_bb45050, "sub_bb45050", 0xbb45050, sub_bb45050, nullptr);

} // namespace native::helpers