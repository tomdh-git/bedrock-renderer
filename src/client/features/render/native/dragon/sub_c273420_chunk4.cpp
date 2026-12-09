// LIFT 0xc273420 size 0x8a73 1.26.62.01 frame-graph generate/encode
#include "sub_c273420.h"
// CHUNK 0xc278ff7..0xc27a772
//
// Member step function of the assembled sub_c273420 (frame-graph generate/encode).
// Live state is passed in ChunkState_c278ff7 (see sub_c273420_chunk4.h and
// docs/functions/c273420.md section 'Chunk state'). Jumps out of the chunk set
// state.resume_rva and return to the assembler; every in-chunk branch is a goto.

#include "sub_c273420_chunk4.h"
#include <intrin.h>

#if 0
// Verbatim call quotes for liftcheck --range 0xc273420 0xc278ff7 0xc27a772
// Range first and last instruction:
0xc278ff7  mov r12,[rbp+0x32E0]
0xc27a76d  jmp 0xC27A6B7
// Calls in the range:
0xc279079  call qword ptr [0xF99FFA0]
0xc2790b1  call qword ptr [0xF99FFA0]
0xc2790de  call 0xEEC6ED0
0xc2791c9  call qword ptr [0xF99FFA0]
0xc2791ea  call qword ptr [0xF99FFA0]
0xc279224  call qword ptr [0xF99FFA0]
0xc279236  call 0x9BC830
0xc2793fe  call 0xC27EC60
0xc2794b7  call 0x9BC830
0xc2794c5  call 0x9BC830
0xc2794d5  call 0x9BC830
0xc279514  call 0xC27EFB0
0xc27968f  call 0x56BB7D0
0xc2796d8  call qword ptr [0xF99FFA0]
0xc2796f2  call qword ptr [0xF99FFA0]
0xc279793  call qword ptr [0xF99FFA0]
0xc2797b5  call 0xBC76610
0xc279812  call qword ptr [0xF99FFA0]
0xc2799b4  call qword ptr [0xF99FFA0]
0xc2799ca  call qword ptr [0xF99FFA0]
0xc279a1b  call 0xE935700
0xc279c8f  call qword ptr [0xF99FFA0]
0xc279cb0  call qword ptr [0xF99FFA0]
0xc279d18  call qword ptr [0xF99FFA0]
0xc279d2e  call qword ptr [0xF99FFA0]
0xc279e09  call 0xE905EF0
0xc279e3f  call 0xE905CE0
0xc279e68  call 0xE905CE0
0xc279ea8  call 0xE905990
0xc279f48  call r8
0xc279fbd  call 0xE905EF0
0xc27a017  call 0xE905CE0
0xc27a04e  call 0xE935700
0xc27a0ea  call 0xEEC73F0
0xc27a1ca  call qword ptr [0xF99FFA0]
0xc27a280  call qword ptr [0xF99FFA0]
0xc27a2ce  call 0xE935700
0xc27a444  call 0xE905CE0
0xc27a4b3  call 0xE905CE0
0xc27a567  call 0xE905CE0
0xc27a60d  call 0x9BC830
0xc27a61b  call 0x9BC830
0xc27a62d  call 0x9BC830
0xc27a65a  call 0x67BF2C0
0xc27a6a3  call qword ptr [0xF99FFA0]
0xc27a740  call qword ptr [0xF99FFA0]
0xc27a756  call qword ptr [0xF99FFA0]
0xc27a768  call 0xE935700
#endif

namespace native {
namespace dragon {

namespace {

// ---- raw helpers -----------------------------------------------------------
template <typename T>
inline T& mem(uintptr_t base, ptrdiff_t off) {
    return *reinterpret_cast<T*>(base + off);
}

// shared_ptr control block: strong dec, destroy via vtable[0]; weak dec,
// destroy via vtable[1]. The original skips the weak dec when strong != 0.
inline void release_cb(void* ctrl) {
    if (ctrl == nullptr) return;
    auto* c = static_cast<uint8_t*>(ctrl);
    if (_InterlockedDecrement(reinterpret_cast<long*>(c + 8)) != 0) return;
    void** vt = *reinterpret_cast<void***>(ctrl);
    reinterpret_cast<void (*)(void*)>(vt[0])(ctrl);
    if (_InterlockedDecrement(reinterpret_cast<long*>(c + 0xC)) != 0) return;
    vt = *reinterpret_cast<void***>(ctrl);
    reinterpret_cast<void (*)(void*)>(vt[1])(ctrl);
}

// Weak-only release: dec weak count at +0xC, if zero call vt[1](ctrl).
inline void release_weak_cb(void* ctrl) {
    auto* c = static_cast<uint8_t*>(ctrl);
    if (_InterlockedDecrement(reinterpret_cast<long*>(c + 0xC)) != 0) return;
    void** vt = *reinterpret_cast<void***>(ctrl);
    reinterpret_cast<void (*)(void*)>(vt[1])(ctrl);
}

inline void acquire_cb(void* ctrl) {
    if (ctrl != nullptr)
        _InterlockedIncrement(reinterpret_cast<long*>(static_cast<uint8_t*>(ctrl) + 8));
}

// Allocation through the singleton at [0x1233E1A8]: vt[1](obj, bytes).
inline void* alloc_singleton(uintptr_t bytes) {
    void* obj = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8);
    void** vt = *reinterpret_cast<void***>(obj);
    return reinterpret_cast<void* (*)(void*, uintptr_t)>(vt[1])(obj, bytes);
}

// Object vtable call: vt[index](obj, arg).
inline void* vcall(void* obj, unsigned index, void* arg) {
    void** vt = *reinterpret_cast<void***>(obj);
    return reinterpret_cast<void* (*)(void*, void*)>(vt[index])(obj, arg);
}

// SSE/float helpers
inline __m128i ss(float f) { return _mm_castps_si128(_mm_set_ss(f)); }
inline float   fs(__m128i v) { return _mm_cvtss_f32(_mm_castsi128_ps(v)); }

} // namespace

void chunk_c273420_c04(ChunkState_c278ff7& state) {
    uintptr_t& rbp = state.rbp;
    uintptr_t& rax = state.rax;
    uintptr_t& rbx = state.rbx;
    uintptr_t& rcx = state.rcx;
    uintptr_t& rdx = state.rdx;
    uintptr_t& rsi = state.rsi;
    uintptr_t& rdi = state.rdi;
    uintptr_t& r8  = state.r8;
    uintptr_t& r9  = state.r9;
    uintptr_t& r10 = state.r10;
    uintptr_t& r11 = state.r11;
    uintptr_t& r12 = state.r12;
    uintptr_t& r13 = state.r13;
    uintptr_t& r14 = state.r14;
    uintptr_t& r15 = state.r15;
    __m128i& xmm6 = state.xmm6;
    __m128i& xmm7 = state.xmm7;
    __m128i& xmm8 = state.xmm8;
    __m128i& xmm9 = state.xmm9;
    __m128i& xmm10 = state.xmm10;
    __m128i& xmm11 = state.xmm11;
    __m128i& xmm12 = state.xmm12;
    __m128i& xmm13 = state.xmm13;
    __m128i& xmm14 = state.xmm14;
    __m128i& xmm15 = state.xmm15;
    __m128i xmm0 = _mm_setzero_si128();
    __m128i xmm1, xmm2, xmm3, xmm4, xmm5;
    uint32_t edx = 0;  // local for 32-bit register uses
    uint32_t ecx = 0;  // local for 32-bit register uses
    uint32_t r9d = 0;
    __m128i t0 = _mm_setzero_si128();
    uint32_t eax = 0;
    int32_t disp = 0;
    uint8_t t = 0;
    uint32_t type_idx = 0;
    uint32_t ebx = 0;
    uint8_t al = 0;
    uint16_t esi = 0;
    __m128i x0 = _mm_setzero_si128(), x1 = _mm_setzero_si128(), x2 = _mm_setzero_si128(), x3 = _mm_setzero_si128();
    float f2 = 0.0f, f0 = 0.0f, f1 = 0.0f, f3 = 0.0f;

    // =====================================================================
    // 0xc278ff7..0xc27903d  output-vector grow decision (part 1)
    // =====================================================================
    r12 = mem<uintptr_t>(rbp, kF_32E0);            // 0xc278ff7
    r13 = r14 - r12;
    rax = r13 >> 7;
    r8 = rax + 1;
    rbx = rax >> 1;
    rdx = 0x1FFFFFFFFFFFFFF;
    rcx = rdx - rbx;
    rbx += rax;
    if (rbx <= r8) rbx = r8;
    if (rax > rcx) rbx = rdx;
    rax = rbx >> 0x39;
    if (rax != 0) { state.resume_rva = 0xC27BE3B; return; }
    if (rbx == 0) goto loc_c27923C;
    // =====================================================================
    // 0xc279043..0xc27904d  test rbx / store r8 / je 0xC27923C
    // =====================================================================
    if (rbx == 0) goto loc_c27923C;                // 0xc279043 test / je
    mem<uintptr_t>(rbp, kF_3470) = r8;             // 0xc279046
    goto loc_c279053;

loc_c279053:                                       // 0xc279053
    // =====================================================================
    // 0xc279053..0xc27909b  try singleton alloc, large path
    // =====================================================================
    rsi = rbx << 7;
    if (rbx < 0x20) goto loc_c279213;
    rsi |= 0x27;
    rcx = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8));
    rax = mem<uintptr_t>(rcx, 0);
    rax = mem<uintptr_t>(rax, 8);
    rdx = rsi;
    rax = reinterpret_cast<uintptr_t>(alloc_singleton(rsi));                    // 0xc279079
    r15 = rax;
    if (rax == 0) goto loc_c2794D2;
loc_c27908C:                                       // 0xc27908C
    rax = r15;
    r15 = (r15 + 0x27) & ~0x1F;
    mem<uintptr_t>(r15, -8) = rax;
    goto loc_c27923F;

loc_c2790A0:                                       // 0xc2790A0  (external entry)
    // =====================================================================
    // 0xc2790a0..0xc2790e3  small path alloc + memset
    // =====================================================================
    rcx = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8));
    rax = mem<uintptr_t>(rcx, 0);
    rax = mem<uintptr_t>(rax, 8);
    rdx = rsi;
    rdi = reinterpret_cast<uintptr_t>(alloc_singleton(rsi));                    // 0xc2790b1
    if (rdi == 0) goto loc_c2794C2;
loc_c2790C4:                                       // 0xc2790C4
    mem<uintptr_t>(rbp, kF_33F0) = rdi;
    rbx = rdi + rsi;
    mem<uintptr_t>(rbp, kF_3400) = rbx;
    rcx = rdi;
    rdx = 0;
    r8 = rsi;
    native::Boundary<void, void*, int, uintptr_t>{"sub_eec6ed0"}(reinterpret_cast<void*>(rdi), 0, rsi); // 0xc2790de
    rdx = rbx;

loc_c2790E6:                                       // 0xc2790e6
    // =====================================================================
    // 0xc2790e6..0xc279111  zero-fill loop with SSE
    // =====================================================================
    mem<uintptr_t>(rbp, kF_33F8) = rbx;
    r8 = rdx - rdi;
    if ((r8 & 0xFFFFFFFF80000000) != 0) goto loc_c279116;
    if (rdx == rdi) goto loc_c2794EB;
    if (r8 < 4) goto loc_c279202;
    rax = 0;
    goto loc_c2794E0;

loc_c279116:                                       // 0xc279116
    // =====================================================================
    // 0xc279116..0xc2791ac  vectorized zero-fill (paddb loop)
    // =====================================================================
    if (rdx == rdi) goto loc_c2794EB;
    rax = r8 & ~0x1F;
    rcx = 0;
    xmm0 = xmm10;
    do {
        __m128i xmm1 = _mm_add_epi8(xmm0, xmm11);  // paddb xmm1,xmm11
        mem<__m128i>(rdi, rcx) = xmm0;             // 0xc279139
        mem<__m128i>(rdi, rcx + 0x10) = xmm1;      // 0xc27913e
        rcx += 0x20;
        xmm0 = _mm_add_epi8(xmm0, xmm12);          // paddb xmm0,xmm12
    } while (rax != rcx);
    if (r8 == rax) goto loc_c2794EB;
    if ((r8 & 0x1C) == 0) goto loc_c279495;
    rcx = r8 & ~3;
    r9d = static_cast<uint8_t>(rax);
    xmm0 = _mm_set_epi32(0,0,0, r9d);              // movd xmm0,r9d
    xmm0 = _mm_unpacklo_epi8(xmm0, xmm0);          // punpcklbw xmm0,xmm0
    xmm0 = _mm_shufflelo_epi16(xmm0, 0);           // pshuflw xmm0,xmm0,0
    xmm0 = _mm_or_si128(xmm0, xmm8);               // por xmm0,xmm8
    do {
        mem<uint32_t>(rdi, rax) = _mm_cvtsi128_si32(xmm0); // movd [rdi+rax],xmm0
        rax += 4;
        xmm0 = _mm_add_epi8(xmm0, xmm9); // paddb xmm0,xmm9
    } while (rcx != rax);
    if (r8 != rcx) goto loc_c2794A0;
    goto loc_c2794EB;

loc_c2791B1:                                       // 0xc2791b1 (external entry)
    // =====================================================================
    // 0xc2791b1..0xc2791fd  vcall pass cursor, goto cleanup
    // =====================================================================
    rax = mem<uintptr_t>(rbp, kF_3450);
    rcx = mem<uintptr_t>(rax, 0);
    rax = mem<uintptr_t>(rcx, 0);
    rax = mem<uintptr_t>(rax, 0x10);
    rdx = rbp + kF_1FC0;
    rdi = reinterpret_cast<uintptr_t>(vcall(reinterpret_cast<void*>(rcx), 2, reinterpret_cast<void*>(rdx))); // 0xc2791c9
    goto loc_c2791F1;

loc_c2791D2:                                       // 0xc2791d2 (external entry)
    rax = mem<uintptr_t>(rbp, kF_3450);
    rcx = mem<uintptr_t>(rax, 0);
    rax = mem<uintptr_t>(rcx, 0);
    rax = mem<uintptr_t>(rax, 0x10);
    rdx = rbp + kF_1FC0;
    rdi = reinterpret_cast<uintptr_t>(vcall(reinterpret_cast<void*>(rcx), 2, reinterpret_cast<void*>(rdx))); // 0xc2791ea
    goto loc_c2791F1;

loc_c2791F1:                                       // 0xc2791f1
    mem<uint32_t>(rbp, kF_3448) = 3;
    rdi = 0;
    goto loc_c279CC3;

loc_c279202:                                       // 0xc279202
    // =====================================================================
    // 0xc279202..0xc27920e  small remainder handling
    // =====================================================================
    if (r8 >= 0x20) goto loc_c27940B;
    rax = 0;
    goto loc_c279455;

loc_c279213:                                       // 0xc279213
    // =====================================================================
    // 0xc279213..0xc27923f  small alloc path
    // =====================================================================
    rcx = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8));
    rax = mem<uintptr_t>(rcx, 0);
    rax = mem<uintptr_t>(rax, 8);
    rdx = rsi;
    r15 = reinterpret_cast<uintptr_t>(alloc_singleton(rsi));                    // 0xc279224
    if (r15 != 0) goto loc_c27923F;
    rcx = rsi;
    native::Boundary<void, uintptr_t>{"sub_9bc830"}(rsi); // 0xc279236
loc_c27923C:                                       // 0xc27923c
    r15 = 0;
loc_c27923F:                                       // 0xc27923f
    // =====================================================================
    // 0xc27923f..0xc2792ff  init new record at r15+r13
    // =====================================================================
    mem<__m128i>(r15 + r13, 0) = xmm7;
    rcx = mem<uintptr_t>(rbp, kF_3460);
    rax = mem<uintptr_t>(rcx, 0x28);
    mem<uintptr_t>(r15 + r13, 0) = rax;
    rax = mem<uintptr_t>(rcx, 0x30);
    mem<uintptr_t>(r15 + r13, 8) = rax;
    mem<__m128i>(rdi, 0) = xmm7;
    t0 = mem<__m128i>(rbp, kF_331C);
    mem<__m128i>(r15 + r13, 0x1C) = t0;
    t0 = mem<__m128i>(rbp, kF_3310);
    mem<__m128i>(r15 + r13, 0x10) = t0;
    rax = mem<uintptr_t>(rbp, kF_3340);
    mem<uintptr_t>(rbp, kF_3340) = 0;
    t0 = mem<__m128i>(rbp, kF_3330);
    mem<__m128i>(rbp, kF_3330) = xmm7;
    mem<__m128i>(r15 + r13, 0x30) = t0;
    mem<uintptr_t>(r15 + r13, 0x40) = rax;
    rax = mem<uintptr_t>(rbp, kF_3358);
    mem<uintptr_t>(rbp, kF_3358) = 0;
    t0 = mem<__m128i>(rbp, kF_3348);
    mem<__m128i>(rbp, kF_3348) = xmm7;
    mem<__m128i>(r15 + r13, 0x48) = t0;
    mem<uintptr_t>(r15 + r13, 0x58) = rax;
    rax = mem<uintptr_t>(rbp, kF_3370);
    mem<uintptr_t>(rbp, kF_3370) = 0;
    t0 = mem<__m128i>(rbp, kF_3360);
    mem<__m128i>(rbp, kF_3360) = xmm7;
    mem<__m128i>(r15 + r13, 0x60) = t0;
    mem<uintptr_t>(r15 + r13, 0x70) = rax;
    mem<uintptr_t>(r15 + r13, 0x78) = 0;

loc_c279308:                                       // 0xc279308
    // =====================================================================
    // 0xc279308..0xc2793ea  copy from r12..r14 to r15
    // =====================================================================
    if (r12 == r14) goto loc_c2793EA;
    rax = 0;
    do {
        mem<__m128i>(r15, rax) = xmm7;
        rcx = mem<uintptr_t>(r12, rax);
        mem<uintptr_t>(r15, rax) = rcx;
        rcx = mem<uintptr_t>(r12, rax + 8);
        mem<uintptr_t>(r15, rax + 8) = rcx;
        mem<__m128i>(r12, rax) = xmm7;
        __m128i t1 = mem<__m128i>(r12, rax + 0x10);
        __m128i t2 = mem<__m128i>(r12, rax + 0x1C);
        mem<__m128i>(r15, rax + 0x1C) = t2;
        mem<__m128i>(r15, rax + 0x10) = t1;
        rcx = mem<uintptr_t>(r12, rax + 0x40);
        mem<uintptr_t>(r12, rax + 0x40) = 0;
        t1 = mem<__m128i>(r12, rax + 0x30);
        mem<__m128i>(r12, rax + 0x30) = xmm7;
        mem<__m128i>(r15, rax + 0x30) = t1;
        mem<uintptr_t>(r15, rax + 0x40) = rcx;
        rcx = mem<uintptr_t>(r12, rax + 0x58);
        mem<uintptr_t>(r12, rax + 0x58) = 0;
        t1 = mem<__m128i>(r12, rax + 0x48);
        mem<__m128i>(r12, rax + 0x48) = xmm7;
        mem<__m128i>(r15, rax + 0x48) = t1;
        mem<uintptr_t>(r15, rax + 0x58) = rcx;
        rcx = mem<uintptr_t>(r12, rax + 0x70);
        mem<uintptr_t>(r12, rax + 0x70) = 0;
        t1 = mem<__m128i>(r12, rax + 0x60);
        mem<__m128i>(r12, rax + 0x60) = xmm7;
        mem<__m128i>(r15, rax + 0x60) = t1;
        mem<uintptr_t>(r15, rax + 0x70) = rcx;
        rcx = mem<uintptr_t>(r12, rax + 0x78);
        mem<uintptr_t>(r15, rax + 0x78) = rcx;
        rcx = r12 + rax + 0x80;
        rax += 0x80;
    } while (rcx != r14);

loc_c2793EA:                                       // 0xc2793ea
    // =====================================================================
    // 0xc2793ea..0xc279406  call sub_c27ec60 / entry 0xc279403
    // =====================================================================
    rcx = rbp + kF_32E0;
    rdx = r15;
    r8 = mem<uintptr_t>(rbp, kF_3470);
    r9 = rbx;
    sub_c27ec60(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8, reinterpret_cast<void*>(r9)); // 0xc2793fe
loc_c279403:                                       // 0xc279403 (external entry)
    rdi = 1;
    goto loc_c279CC3;

loc_c27940B:                                       // 0xc27940b
    // =====================================================================
    // 0xc27940b..0xc279493  alternate zero-fill (eax=r8d&~0x1F)
    // =====================================================================
    eax = static_cast<uint32_t>(r8 & 0x7FFFFFE0);
    rcx = 0;
    xmm0 = xmm10;
    do {
        __m128i xmm1 = _mm_add_epi8(xmm0, xmm11);
        mem<__m128i>(rdi, rcx) = xmm0;
        mem<__m128i>(rdi, rcx + 0x10) = xmm1;
        rcx += 0x20;
        xmm0 = _mm_add_epi8(xmm0, xmm12);
    } while (eax != rcx);
    if (r8 == rax) goto loc_c2794EB;
    if ((r8 & 0x1C) == 0) goto loc_c2794E0;
loc_c279455:                                       // 0xc279455
    rcx = rax;
    eax = static_cast<uint32_t>(r8 & 0x7FFFFFFC);
    xmm0 = _mm_set_epi32(0,0,0, static_cast<uint8_t>(rcx));
    xmm0 = _mm_unpacklo_epi8(xmm0, xmm0);
    xmm0 = _mm_shufflelo_epi16(xmm0, 0);
    xmm0 = _mm_or_si128(xmm0, xmm8);
    do {
        mem<uint32_t>(rdi, rcx) = _mm_cvtsi128_si32(xmm0);
        rcx += 4;
        xmm0 = _mm_add_epi8(xmm0, xmm9);
    } while (eax != rcx);
    goto loc_c2794E6;

loc_c279495:                                       // 0xc279495
    // =====================================================================
    // 0xc279495..0xc2794b2  byte store loop
    // =====================================================================
    rcx = rax;
loc_c2794A0:                                       // 0xc2794a0
    mem<uint8_t>(rdi, rcx) = static_cast<uint8_t>(rcx);
    rax = rdi + rcx + 1;
    rcx += 1;
    if (rax != rdx) goto loc_c2794A0;
    goto loc_c2794EB;

loc_c2794B4:                                       // 0xc2794b4 (external entry)
    // =====================================================================
    // 0xc2794b4..0xc2794bd  free rbx and resume 0xC27819B
    // =====================================================================
    rcx = rbx;
    native::Boundary<void, uintptr_t>{"sub_9bc830"}(rbx); // 0xc2794b7
    state.resume_rva = 0xC27819B; return;

loc_c2794C2:                                       // 0xc2794c2
    // =====================================================================
    // 0xc2794c2..0xc2794cd  free rsi and jump to 0xc2790C4
    // =====================================================================
    rcx = rsi;
    native::Boundary<void, uintptr_t>{"sub_9bc830"}(rsi); // 0xc2794c5
    rdi = 0;
    goto loc_c2790C4;

loc_c2794D2:                                       // 0xc2794d2
    // =====================================================================
    // 0xc2794d2..0xc2794db  free rsi and jump to 0xc27908C
    // =====================================================================
    rcx = rsi;
    native::Boundary<void, uintptr_t>{"sub_9bc830"}(rsi); // 0xc2794d5
    goto loc_c27908C;

loc_c2794E0:                                       // 0xc2794e0
    // =====================================================================
    // 0xc2794e0..0xc2794e9  scalar store tail
    // =====================================================================
    mem<uint8_t>(rdi, rax) = static_cast<uint8_t>(rax);
    rax += 1;
loc_c2794E6:                                       // 0xc2794e6
    if (r8 != rax) goto loc_c2794E0;
loc_c2794EB:                                       // 0xc2794eb
    // =====================================================================
    // 0xc2794eb..0xc279519  build pass record and call sub_c27efb0
    // =====================================================================
    rax = rbp + kF_2FD0;
    mem<uintptr_t>(rbp, kF_1FC0) = rax;
    rax = rbp + kF_3380;
    mem<uintptr_t>(rbp, kF_1FC8) = rax;
    rcx = rdi;
    r14 = rbp + kF_1FC0;
    r9 = r14;
    sub_c27efb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8, reinterpret_cast<void*>(r9)); // 0xc279514

    // =====================================================================
    // 0xc279519..0xc279589  zero 16 type bytes at 0x1FD8 stride 0x20
    // =====================================================================
    for (int i = 0; i < 16; ++i) {
        mem<uint8_t>(rbp, kF_1FD8 + 0x20 * i) = 0;
    }

    // =====================================================================
    // 0xc279589..0xc2795ba  iter over pass records
    // =====================================================================
    rdi = mem<uintptr_t>(rbp, kF_33F0);
    rbx = mem<uintptr_t>(rbp, kF_33F8);
    if (rdi == rbx) goto loc_c27970B;

loc_c2795B0:                                       // 0xc2795b0
    rdi += 1;
    r14 += 0x20;
    if (rdi == rbx) goto loc_c2796FD;

loc_c2795C0:                                       // 0xc2795c0
    // =====================================================================
    // 0xc2795c0..0xc2795ee  decode type from pass record
    // =====================================================================
    type_idx = mem<uint8_t>(rdi, 0);
    rcx = mem<uintptr_t>(r12, 0);
    rdx = type_idx * 5;
    mem<uint8_t>(rbp, kF_3398) = 0xFF;
    type_idx = mem<uint8_t>(rcx, rdx * 8 + 0x18);
    if (type_idx > 4) goto loc_c279632;
    rcx += rdx * 8;
    // Jump table at 0xF478DEC: cases 0->loc_c279632, 1->loc_c279617, 2->loc_c2795FC, 3/4->loc_c2795F0
    switch (type_idx) {
        case 0: goto loc_c279632;
        case 1: goto loc_c279617;
        case 2: goto loc_c2795FC;
        default: goto loc_c2795F0; // 3,4
    }

loc_c2795F0:                                       // 0xc2795f0 (type 3/4)
    xmm0 = mem<__m128i>(rcx, 0);
    mem<__m128i>(rbp, kF_3380) = xmm0;
    goto loc_c279670;

loc_c2795FC:                                       // 0xc2795fc (type 2)
    mem<__m128i>(rbp, kF_3380) = xmm7;
    rdx = mem<uintptr_t>(rcx, 8);
    if (rdx != 0) {
        acquire_cb(reinterpret_cast<void*>(rdx));
        rdx = mem<uintptr_t>(rcx, 8);
    }
    goto loc_c279638;

loc_c279617:                                       // 0xc279617 (type 1)
    mem<__m128i>(rbp, kF_3380) = xmm7;
    rdx = mem<uintptr_t>(rcx, 8);
    if (rdx != 0) {
        acquire_cb(reinterpret_cast<void*>(rdx));
        rdx = mem<uintptr_t>(rcx, 8);
    }
    goto loc_c279658;

loc_c279632:                                       // 0xc279632 (type 0)
    rcx = 0;
    goto loc_c27967A;

loc_c279636:                                       // 0xc279636
    rdx = 0;

loc_c279638:                                       // 0xc279638 (type 2 cont)
    r8 = mem<uintptr_t>(rcx, 0);
    mem<uintptr_t>(rbp, kF_3380) = r8;
    mem<uintptr_t>(rbp, kF_3388) = rdx;
    rcx = mem<uint16_t>(rcx, 0x10);
    mem<uint16_t>(rbp, kF_3390) = static_cast<uint16_t>(rcx);
    goto loc_c279670;

loc_c279656:                                       // 0xc279656
    rdx = 0;

loc_c279658:                                       // 0xc279658 (type 1 cont)
    rcx = mem<uintptr_t>(rcx, 0);
    mem<uintptr_t>(rbp, kF_3380) = rcx;
    mem<uintptr_t>(rbp, kF_3388) = rdx;
    goto loc_c279670;

loc_c279670:                                       // 0xc279670
    mem<uint8_t>(rbp, kF_3398) = static_cast<uint8_t>(rax);
    rcx = rax + 1;

loc_c27967A:                                       // 0xc27967a
    // =====================================================================
    // 0xc27967a..0xc2796f8  call sub_56bb7d0 + cleanup switch (0xF478E00)
    // =====================================================================
    mem<uintptr_t>(rbp, kF_32C0) = r14;
    rcx = rbp + kF_32C0;
    rdx = rbp + kF_3380;
    sub_56bb7d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(rdx)); // 0xc27968f
    t = mem<uint8_t>(rbp, kF_3398);
    if (t > 4) goto loc_c2795B0;
    // switch 0xF478E00: cases 0,3,4 -> 0xc2795B0; 1,2 -> 0xc2796B5
    if (t == 1 || t == 2) goto loc_c2796B5;
    goto loc_c2795B0;

loc_c2796B5:                                       // 0xc2796b5
    rsi = mem<uintptr_t>(rbp, kF_3388);
    if (rsi == 0) goto loc_c2795B0;
    release_cb(reinterpret_cast<void*>(rsi));      // 0xc2796d8 / 0xc2796f2
    goto loc_c2795B0;

loc_c2796FD:                                       // 0xc2796fd
    rdi = mem<uintptr_t>(rbp, kF_33F0);
    rbx = mem<uintptr_t>(rbp, kF_33F8);
    // fall through to B23 loc_c27970B

loc_c27970B:                                       // 0xc27970b
    // =====================================================================
    // 0xc27970b..0xc27976d  build compare key + vcall loop
    // =====================================================================
    rax = mem<uintptr_t>(rbp, kF_3200);
    rax = mem<uintptr_t>(rax, 0);
    mem<uintptr_t>(rbp, kF_2FE0) = rax;
    rax = rbp + kF_3200;
    mem<uintptr_t>(rbp, kF_2FE8) = rax;
    rax = 0xF478B80;
    mem<uintptr_t>(rbp, kF_3380) = rax;
    rax = rbp + kF_2FE0;
    mem<uintptr_t>(rbp, kF_3388) = rax;
    rax = rbp + kF_3307;
    mem<uintptr_t>(rbp, kF_3390) = rax;
    rcx = rbp + kF_3380;
    mem<uintptr_t>(rbp, kF_33B8) = rcx;
    mem<__m128i>(rbp, kF_32C0) = xmm7;
    if (rdi == rbx) goto loc_c279D36;

loc_c279780:                                       // 0xc279780
    // =====================================================================
    // 0xc279780..0xc2797d4  vcall(2) + sub_bc76610 loop
    // =====================================================================
    if (rcx == 0) { state.resume_rva = 0xC27BD27; return; }
    rax = mem<uintptr_t>(rcx, 0);
    rax = mem<uintptr_t>(rax, 0x10);
    rdx = rdi;
    rax = reinterpret_cast<uintptr_t>(vcall(reinterpret_cast<void*>(rcx), 2, reinterpret_cast<void*>(rdx))); // 0xc279793
    mem<uintptr_t>(rbp, kF_31F8) = rax;
    rcx = rbp + kF_32C0;
    rdx = rbp + kF_31F8;
    r8 = 8;
    sub_bc76610(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), 8); // 0xc2797b5
    rdi += 1;
    if (rdi == rbx) goto loc_c2797D4;
    rcx = mem<uintptr_t>(rbp, kF_33B8);
    if (rcx != 0) goto loc_c279780;
    { state.resume_rva = 0xC27BD27; return; }

loc_c2797D4:                                       // 0xc2797d4
    // =====================================================================
    // 0xc2797d4..0xc279856  MurmurHash2A finalize + vcall(4) optional
    // =====================================================================
    rbx = static_cast<uint32_t>(mem<uint32_t>(rbp, kF_32C4)) * 0x5BD1E995u;
    rdi = static_cast<uint32_t>(mem<uint32_t>(rbp, kF_32C0)) * 0x5BD1E995u;
    rsi = static_cast<uint32_t>(mem<uint32_t>(rbp, kF_32CC)) * 0x5BD1E995u;
    rcx = mem<uintptr_t>(rbp, kF_33B8);
    if (rcx != 0) {
loc_c2797FE:                                       // 0xc2797fe
        rax = rbp + kF_3380;
        uint8_t dl = (rcx != rax);
        rax = mem<uintptr_t>(rcx, 0);
        rax = mem<uintptr_t>(rax, 0x20);
        vcall(reinterpret_cast<void*>(rcx), 4, reinterpret_cast<void*>(static_cast<uintptr_t>(dl))); // 0xc279812
    }

loc_c279818:                                       // 0xc279818
    ebx = rbx ^ (rbx >> 0x18);
    ebx *= 0x5BD1E995u;
    ebx ^= rdi;
    ecx = rsi ^ (rsi >> 0x18);
    ecx *= 0x5BD1E995u;
    ebx *= 0x5BD1E995u;
    ebx ^= ecx;
    ecx = ebx ^ (ebx >> 0xD);
    eax = ecx * 0x5BD1E995u;
    ecx = eax ^ (eax >> 0xF);
    mem<uint32_t>(rbp, kF_33E8) = ecx;
    rax = 0;
    r10 = 0xF478E14;
    goto loc_c27988A;

loc_c27988A:                                       // 0xc27988a
    // =====================================================================
    // 0xc27988a..0xc2798bd  build slot records (switch 0xF478E14)
    // =====================================================================
    mem<uint8_t>(rbp, rax + kF_3008) = 0xFF;
    ecx = mem<uint8_t>(rbp, rax + kF_1FD8);
    if (ecx > 4) goto loc_c27987A;
    rdx = rbp + rax + kF_2FF0;
    r8 = rbp + rax + kF_1FC0;
    // switch 0xF478E14: 0->877, 1->8C0, 2->8E0, 3/4->870
    switch (ecx) {
        case 0: goto loc_c279877;
        case 1: goto loc_c2798C0;
        case 2: goto loc_c2798E0;
        default: goto loc_c279870; // 3,4
    }

loc_c279870:                                       // 0xc279870
    xmm0 = mem<__m128i>(r8, 0);
    mem<__m128i>(rdx, 0) = xmm0;

loc_c279877:                                       // 0xc279877
    mem<uint8_t>(rdx, 0x18) = static_cast<uint8_t>(ecx);

loc_c27987A:                                       // 0xc27987a
    rax += 0x20;
    if (rax == 0x200) goto loc_c279960;
    goto loc_c27988A;

loc_c2798C0:                                       // 0xc2798c0 (type 1)
    // =====================================================================
    // 0xc2798c0..0xc27992d  slot type 1: zero + acquire
    // =====================================================================
    mem<__m128i>(rdx, 0) = xmm7;
    r8 = mem<uintptr_t>(rbp, rax + kF_1FC8);
    if (r8 != 0) {
        acquire_cb(reinterpret_cast<void*>(r8));
        r8 = mem<uintptr_t>(rbp, rax + kF_1FC8);
    } else {
        r8 = 0;
    }
    r9 = mem<uintptr_t>(rbp, rax + kF_1FC0);
    mem<uintptr_t>(rbp, rax + kF_2FF0) = r9;
    mem<uintptr_t>(rbp, rax + kF_2FF8) = r8;
    goto loc_c279877;

loc_c2798E0:                                       // 0xc2798e0 (type 2)
    // =====================================================================
    // 0xc2798e0..0xc27994d  slot type 2: zero + acquire + word copy
    // =====================================================================
    mem<__m128i>(rdx, 0) = xmm7;
    r8 = mem<uintptr_t>(rbp, rax + kF_1FC8);
    if (r8 != 0) {
        acquire_cb(reinterpret_cast<void*>(r8));
        r8 = mem<uintptr_t>(rbp, rax + kF_1FC8);
    } else {
        r8 = 0;
    }
    r9 = mem<uintptr_t>(rbp, rax + kF_1FC0);
    mem<uintptr_t>(rbp, rax + kF_2FF0) = r9;
    mem<uintptr_t>(rbp, rax + kF_2FF8) = r8;
    r8 = mem<uint16_t>(rbp, rax + kF_1FD0);
    mem<uint16_t>(rbp, rax + kF_3000) = static_cast<uint16_t>(r8);
    goto loc_c279877;

loc_c279960:                                       // 0xc279960
    // =====================================================================
    // 0xc279960..0xc2799e0  cleanup loop 1 (switch 0xF478E28)
    // =====================================================================
    rdi = 0x1E8;
loc_c27997A:                                       // 0xc27997a
    type_idx = mem<uint8_t>(rbp, rdi + kF_1FD0);
    if (type_idx > 4) goto loc_c279970;
    // switch 0xF478E28: 1,2 -> 0xc279998; else 0xc279970
    if (type_idx == 1 || type_idx == 2) goto loc_c279998;
    goto loc_c279970;

loc_c279998:                                       // 0xc279998
    rsi = mem<uintptr_t>(rbp, rdi + kF_1FC0);
    if (rsi == 0) goto loc_c279970;
    release_cb(reinterpret_cast<void*>(rsi));      // 0xc2799b4 / 0xc2799ca
    goto loc_c279970;

loc_c279970:                                       // 0xc279970
    rdi = static_cast<uintptr_t>(static_cast<intptr_t>(rdi) - 0x20);
    if (rdi == static_cast<uintptr_t>(-0x18)) goto loc_c2799E0;
    goto loc_c27997A;

loc_c2799E0:                                       // 0xc2799e0
    // =====================================================================
    // 0xc2799e0..0xc279a20  free temp buffer if large
    // =====================================================================
    rcx = mem<uintptr_t>(rbp, kF_33F0);
    if (rcx == 0) goto loc_c279A20;
    rdx = mem<uintptr_t>(rbp, kF_3400) - rcx;
    if (rdx < 0x1000) goto loc_c279A1B;
    rax = mem<uintptr_t>(rcx, -8);
    rcx = rcx - 8 - rax;
    if (rcx >= 0x20) { state.resume_rva = 0xC27BCD1; return; }
    rdx += 0x27;
    rcx = rax;
loc_c279A1B:                                       // 0xc279a1b
    native::Boundary<void, void*, uint32_t>{"sub_e935700"}(reinterpret_cast<void*>(rcx), static_cast<uint32_t>(rdx)); // 0xc279a1b

loc_c279A20:                                       // 0xc279a20
    // =====================================================================
    // 0xc279a20..0xc279aad  init 0x3380 record + loop over slots (ext entry 0xc279A33)
    // =====================================================================
    rbx = 0x100000000;
    if ((r15 & 0xFF) != 0) { state.resume_rva = 0xC27822B; return; }

loc_c279A33:                                       // 0xc279a33 (external entry)
    mem<__m128i>(rbp, kF_3380) = xmm13;
    mem<__m128i>(rbp, kF_3390) = xmm14;
    mem<__m128i>(rbp, kF_33A0) = xmm15;
    mem<__m128i>(rbp, kF_33B0) = xmm13;
    mem<__m128i>(rbp, kF_33C0) = xmm14;
    mem<__m128i>(rbp, kF_33D0) = xmm15;
    mem<uint32_t>(rbp, kF_33E0) = 0xFFFF;
    mem<uint16_t>(rbp, kF_33E4) = 0;
    rax = 0;
    goto loc_c279AAD;

loc_c279A80:                                       // 0xc279a80
    // =====================================================================
    // 0xc279a80..0xc279aad  loop: build 6-byte entries from slot records
    // =====================================================================
    r8 = rax * 3;
    mem<uint16_t>(rbp, r8 * 2 + kF_3380) = static_cast<uint16_t>(rdx);
    xmm0 = _mm_cvtsi64_si128(mem<uint64_t>(rcx, 0x10)); // movq xmm0,[rcx+0x10]

loc_c279A92:                                       // 0xc279a92
    xmm0 = _mm_unpacklo_epi8(xmm0, xmm7);          // punpcklbw xmm0,xmm7
    mem<uint32_t>(rbp, r8 * 2 + kF_3382) = _mm_cvtsi128_si32(xmm0); // movd

loc_c279AA0:                                       // 0xc279aa0
    rax += 1;
    if (rax == 0x10) goto loc_c279BF0;

loc_c279AAD:                                       // 0xc279aad
    rdx = rax << 5;
    rcx = rbp + rdx + kF_2FF0;
    edx = mem<uint8_t>(rbp, rdx + kF_3008);
    if (edx == 1) goto loc_c279BC0;
    if (edx == 2) goto loc_c279B90;
    if (edx != 3) goto loc_c279AA0;

    // type 3
    rdx = mem<uintptr_t>(rcx, 0);
    rdx = (rdx * 5) << 3;                          // *0x28
    r9 = mem<uintptr_t>(rbp, kF_3468);
    r8 = r9;
    rdx += mem<uintptr_t>(r13, 0x238);
    r9 = mem<uintptr_t>(r9, 8);
    if (mem<uint8_t>(r9, 0x19) != 0) goto loc_c279B2E;

loc_c279B10:                                       // 0xc279b10
    r10 = mem<uintptr_t>(rdx, 0x20);
    r8 = mem<uintptr_t>(rbp, kF_3468);
    r11 = 0;
    if (mem<uintptr_t>(r9, 0x20) < r10) r11 = 1;
    if (mem<uintptr_t>(r9, 0x20) >= r10) r8 = r9;
    r11 <<= 4;
    r9 = mem<uintptr_t>(r9, r11);
    if (mem<uint8_t>(r9, 0x19) == 0) goto loc_c279B10;

loc_c279B2E:                                       // 0xc279b2e
    if (mem<uint8_t>(r8, 0x19) != 0) { state.resume_rva = 0xC279C98; return; }
    if (r8 == mem<uintptr_t>(rbp, kF_3468)) { state.resume_rva = 0xC279C98; return; }
    r9 = mem<uintptr_t>(r8, 0x20);
    if (mem<uintptr_t>(rdx, 0x20) < r9) { state.resume_rva = 0xC279C98; return; }
    if (mem<uint8_t>(r8, 0x38) != 0) { state.resume_rva = 0xC27BD5D; return; }
    r8 = mem<uintptr_t>(r8, 0x28);
    rdx = 0xFFFF;
    if (r8 == 0) goto loc_c279B79;
    r8 = mem<uintptr_t>(r8, 0x18);
    if (r8 == 0) goto loc_c279B79;
    rdx = mem<uint16_t>(r8, 0);
loc_c279B79:                                       // 0xc279b79
    r8 = rax * 3;
    mem<uint16_t>(rbp, r8 * 2 + kF_3380) = static_cast<uint16_t>(rdx);
    xmm0 = _mm_cvtsi64_si128(mem<uint64_t>(rcx, 8)); // movq xmm0,[rcx+8]
    goto loc_c279A92; // 0xc279a92 (inside loop)

loc_c279B90:                                       // 0xc279b90 (type 2)
    // =====================================================================
    // 0xc279b90..0xc279bb1  slot type 2: read word from node
    // =====================================================================
    r8 = mem<uintptr_t>(rcx, 0);
    rdx = 0xFFFF;
    if (r8 == 0) goto loc_c279A80;
    r8 = mem<uintptr_t>(r8, 0x18);
    if (r8 == 0) goto loc_c279A80;
    rdx = mem<uint16_t>(r8, 0);
    goto loc_c279A80;

loc_c279BC0:                                       // 0xc279bc0 (type 1)
    // =====================================================================
    // 0xc279bc0..0xc279be4  slot type 1: read word from node
    // =====================================================================
    rdx = mem<uintptr_t>(rcx, 0);
    rcx = 0xFFFF;
    if (rdx == 0) goto loc_c279BD8;
    rdx = mem<uintptr_t>(rdx, 0x18);
    if (rdx == 0) goto loc_c279BD8;
    rcx = mem<uint16_t>(rdx, 0);
loc_c279BD8:                                       // 0xc279bd8
    rdx = rax * 3;
    mem<uint16_t>(rbp, rdx * 2 + kF_3380) = static_cast<uint16_t>(rcx);
    goto loc_c279AA0;

loc_c279BF0:                                       // 0xc279bf0
    // =====================================================================
    // 0xc279bf0..0xc279c0a  mode dispatch on [r13+0x20]
    // =====================================================================
    eax = mem<uint8_t>(r13, 0x20);
    if (eax == 1) goto loc_c279D84;
    if (eax == 2) goto loc_c279D4A;
    if (eax != 3) goto loc_c279DA4;

    // mode 3
    rax = mem<uintptr_t>(r13, 8);
    rax = (rax * 5) << 3;
    rdx = mem<uintptr_t>(rbp, kF_3468);
    rcx = rdx;
    rax += mem<uintptr_t>(r13, 0x238);
    rdx = mem<uintptr_t>(rdx, 8);
    if (mem<uint8_t>(rdx, 0x19) != 0) goto loc_c279C6D;

loc_c279C50:                                       // 0xc279c50
    r9 = 0;
    if (mem<uintptr_t>(rdx, 0x20) < r8) r9 = 1;
    if (mem<uintptr_t>(rdx, 0x20) >= r8) rcx = rdx;
    r9 <<= 4;
    rdx = mem<uintptr_t>(rdx, r9);
    if (mem<uint8_t>(rdx, 0x19) == 0) goto loc_c279C50;

loc_c279C6D:                                       // 0xc279c6d
    if (mem<uint8_t>(rcx, 0x19) != 0) goto loc_c27A1F1;

loc_c279C77:                                       // 0xc279c77
    // found
    rax = mem<uintptr_t>(rbp, kF_3450);
    rcx = mem<uintptr_t>(rax, 0);
    rax = mem<uintptr_t>(rcx, 0);
    rax = mem<uintptr_t>(rax, 0x10);
    rdx = rbp + kF_1FC0;
    vcall(reinterpret_cast<void*>(rcx), 2, reinterpret_cast<void*>(rdx)); // 0xc279c8f
    goto loc_c279CB7;

loc_c279C98:                                       // 0xc279c98 (external entry)
    rax = mem<uintptr_t>(rbp, kF_3450);
    rcx = mem<uintptr_t>(rax, 0);
    rax = mem<uintptr_t>(rcx, 0);
    rax = mem<uintptr_t>(rax, 0x10);
    rdx = rbp + kF_1FC0;
    vcall(reinterpret_cast<void*>(rcx), 2, reinterpret_cast<void*>(rdx)); // 0xc279cb0

loc_c279CB7:                                       // 0xc279cb7 (external entry)
    mem<uint32_t>(rbp, kF_3448) = 2;
    rdi = 0;
    // fall through to loc_c279CC3

loc_c279CC3:                                       // 0xc279cc3
    // =====================================================================
    // 0xc279cc3..0xc279d36  cleanup loop 2 (switch 0xF478E50)
    // =====================================================================
    rbx = 0x1E8;
    goto loc_c279CDE;

loc_c279CD0:                                       // 0xc279cd0
    rbx = static_cast<uintptr_t>(static_cast<intptr_t>(rbx) - 0x20);
    if (rbx == static_cast<uintptr_t>(-0x18)) { state.resume_rva = 0xC277EF0; return; }

loc_c279CDE:                                       // 0xc279cde
    type_idx = mem<uint8_t>(rbp, rbx + kF_3000);
    if (type_idx > 4) goto loc_c279CD0;
    // switch 0xF478E50: 1,2 -> 0xc279CFC; else 0xc279CD0
    if (type_idx == 1 || type_idx == 2) goto loc_c279CFC;
    goto loc_c279CD0;

loc_c279CFC:                                       // 0xc279cfc
    rsi = mem<uintptr_t>(rbp, rbx + kF_2FF0);
    if (rsi == 0) goto loc_c279CD0;
    release_cb(reinterpret_cast<void*>(rsi));      // 0xc279d18 / 0xc279d2e
    goto loc_c279CD0;

loc_c279D36:                                       // 0xc279d36 (from 0xc27976d je)
    // =====================================================================
    // 0xc279d36..0xc279d45  zero regs and branch
    // =====================================================================
    rsi = 0; rdi = 0; rbx = 0;
    if (rcx != 0) goto loc_c2797FE;
    goto loc_c279818;

loc_c279D4A:                                       // 0xc279d4a (mode 2)
    // =====================================================================
    // 0xc279d4a..0xc279d82  mode 2: read word from r13+8 chain
    // =====================================================================
    rcx = mem<uintptr_t>(r13, 8);
    rax = 0xFFFF;
    if (rcx == 0) goto loc_c279D63;
    rcx = mem<uintptr_t>(rcx, 0x18);
    if (rcx == 0) goto loc_c279D63;
    rax = mem<uint16_t>(rcx, 0);
loc_c279D63:                                       // 0xc279d63
    mem<uint16_t>(rbp, kF_33E0) = static_cast<uint16_t>(rax);
    eax = mem<uint8_t>(r13, 0x18);
    mem<uint16_t>(rbp, kF_33E2) = static_cast<uint16_t>(eax);
    eax = mem<uint8_t>(r13, 0x19);
loc_c279D7B:                                       // 0xc279d7b
    mem<uint16_t>(rbp, kF_33E4) = static_cast<uint16_t>(eax);
    goto loc_c279DA4;

loc_c279D84:                                       // 0xc279d84 (mode 1)
    // =====================================================================
    // 0xc279d84..0xc279d9d  mode 1: read word from r13+8 chain
    // =====================================================================
    rcx = mem<uintptr_t>(r13, 8);
    rax = 0xFFFF;
    if (rcx == 0) goto loc_c279D9D;
    rcx = mem<uintptr_t>(rcx, 0x18);
    if (rcx == 0) goto loc_c279D9D;
    rax = mem<uint16_t>(rcx, 0);
loc_c279D9D:                                       // 0xc279d9d
    mem<uint16_t>(rbp, kF_33E0) = static_cast<uint16_t>(rax);
    // fall through to loc_c279DA4

loc_c279DA4:                                       // 0xc279da4
    // =====================================================================
    // 0xc279da4..0xc279ead  build key record + hash lookup/insert
    // =====================================================================
    rax = mem<uintptr_t>(rbp, kF_3420);
    r12 = mem<uintptr_t>(rax, 8);
    rax = mem<uintptr_t>(rbp, kF_33DE);
    rdx = rbp + kF_1FC8;
    mem<uintptr_t>(rdx, 0x5E) = rax;
    x0 = mem<__m128i>(rbp, kF_33D0);
    mem<__m128i>(rdx, 0x50) = x0;
    x0 = mem<__m128i>(rbp, kF_33C0);
    mem<__m128i>(rdx, 0x40) = x0;
    x0 = mem<__m128i>(rbp, kF_3380);
    x1 = mem<__m128i>(rbp, kF_3390);
    x2 = mem<__m128i>(rbp, kF_33A0);
    x3 = mem<__m128i>(rbp, kF_33B0);
    mem<__m128i>(rdx, 0x30) = x3;
    mem<__m128i>(rdx, 0x20) = x2;
    mem<__m128i>(rdx, 0x10) = x1;
    mem<__m128i>(rdx, 0) = x0;
    rcx = rbp + kF_33F0;
    rax = reinterpret_cast<uintptr_t>(sub_e905ef0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx))); // 0xc279e09
    mem<uintptr_t>(rbp, kF_1FC0) = rax;
    rax &= mem<uintptr_t>(r12, 0x38);
    rcx = mem<uintptr_t>(r12, 0x20);
    rax <<= 4;
    rsi = mem<uintptr_t>(rcx, rax + 8);
    if (rsi == mem<uintptr_t>(r12, 0x10)) goto loc_c279E97;
    rdi = mem<uintptr_t>(rcx, rax);
    rdx = rsi + 0x18;
    rcx = rbp + kF_1FC8;
    al = sub_e905ce0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0xc279e3f
    if (al != 0) goto loc_c279E70;
    if (rsi == rdi) goto loc_c279E97;
    rsi = mem<uintptr_t>(rsi, 8);
    rdx = rsi + 0x18;
    rcx = rbp + kF_1FC8;
    al = sub_e905ce0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0xc279e68
    if (al != 0) goto loc_c279E70;
    if (rsi == rdi) goto loc_c279E97;
    goto loc_c279E50; // loop (labels merged)

loc_c279E50:                                       // 0xc279e50
    al = sub_e905ce0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    if (al != 0) goto loc_c279E70;
    if (rsi == rdi) goto loc_c279E97;
    rsi = mem<uintptr_t>(rsi, 8);
    rdx = rsi + 0x18;
    goto loc_c279E50;

loc_c279E70:                                       // 0xc279e70
    if (rsi == mem<uintptr_t>(r12, 0x10)) goto loc_c279E97;
    mem<uint8_t>(rsi, 0x82) = 1;
    eax = mem<uint16_t>(rsi, 0x80);
    if (mem<uint8_t>(rbp, kF_3322) == 0) { state.resume_rva = 0xC278244; return; }
    { state.resume_rva = 0xC27824B; return; }

loc_c279E97:                                       // 0xc279e97
    rcx = r12;
    rdx = rbp + kF_32C0;
    r8 = rbp + kF_3380;
    sub_e905990(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)); // 0xc279ea8

    // =====================================================================
    // 0xc279eae..0xc27a062  alloc Node88 and insert into hash map
    // =====================================================================
    esi = mem<uint16_t>(rbp, kF_32C0);
    if (esi == 0xFFFF) goto loc_c27A02C;
    rax = mem<uintptr_t>(rbp, kF_33DE);
    mem<uintptr_t>(rbp, 0x201E) = rax;
    x0 = mem<__m128i>(rbp, kF_33D0);
    mem<__m128i>(rbp, 0x2010) = x0;
    x0 = mem<__m128i>(rbp, kF_33C0);
    mem<__m128i>(rbp, 0x2000) = x0;
    x0 = mem<__m128i>(rbp, kF_3380);
    x1 = mem<__m128i>(rbp, kF_3390);
    x2 = mem<__m128i>(rbp, kF_33A0);
    x3 = mem<__m128i>(rbp, kF_33B0);
    mem<__m128i>(rbp, 0x1FF0) = x3;
    mem<__m128i>(rbp, 0x1FE0) = x2;
    mem<__m128i>(rbp, 0x1FD0) = x1;
    mem<__m128i>(rbp, 0x1FC0) = x0;
    mem<uintptr_t>(rbp, kF_3278) = 0;
    rdx = 0x88;
    rax = reinterpret_cast<uintptr_t>(alloc_singleton(rdx));                    // 0xc279f48 call r8
    rdi = rax;
    if (rax == 0) goto loc_c27A5FD;

loc_c279F58:                                       // 0xc279f58
    r15 = rdi + 0x18;
    rax = mem<uintptr_t>(rbp, 0x201E);
    mem<uintptr_t>(rdi, 0x76) = rax;
    x0 = mem<__m128i>(rbp, 0x2010);
    mem<__m128i>(rdi, 0x68) = x0;
    x0 = mem<__m128i>(rbp, 0x2000);
    mem<__m128i>(rdi, 0x58) = x0;
    x0 = mem<__m128i>(rbp, 0x1FC0);
    x1 = mem<__m128i>(rbp, 0x1FD0);
    x2 = mem<__m128i>(rbp, 0x1FE0);
    x3 = mem<__m128i>(rbp, 0x1FF0);
    mem<__m128i>(rdi, 0x48) = x3;
    mem<__m128i>(rdi, 0x38) = x2;
    mem<__m128i>(rdi, 0x28) = x1;
    mem<__m128i>(rdi, 0x18) = x0;
    mem<uintptr_t>(rbp, kF_3278) = rdi;
    rcx = rbp + kF_33F0;
    rdx = r15;
    rax = reinterpret_cast<uintptr_t>(sub_e905ef0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx))); // 0xc279fbd
    rsi |= 0x10000;
    mem<uintptr_t>(rdi, 0x10) = rax;
    mem<uint32_t>(rdi, 0x80) = static_cast<uint32_t>(rsi);
    rcx = mem<uintptr_t>(r12, 0x38);
    mem<uintptr_t>(rbp, kF_3428) = rax;
    rcx &= rax;
    rax = mem<uintptr_t>(r12, 0x10);
    rdx = mem<uintptr_t>(r12, 0x20);
    rcx <<= 4;
    rsi = mem<uintptr_t>(rdx, rcx + 8);
    mem<uintptr_t>(rbp, kF_3458) = rdi;
    if (rsi == rax) goto loc_c27A062;
    rdi = mem<uintptr_t>(rdx, rcx);

loc_c27A010:                                       // 0xc27a010
    rdx = rsi + 0x18;
    rcx = r15;
    al = sub_e905ce0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0xc27a017
    if (al != 0) goto loc_c27A042;
    if (rsi == rdi) goto loc_c27A058;
    rsi = mem<uintptr_t>(rsi, 8);
    goto loc_c27A010;

loc_c27A02C:                                       // 0xc27a02c
    rax = 0xFFFF;
    if (mem<uint8_t>(rbp, kF_3322) == 0) { state.resume_rva = 0xC278244; return; }
    { state.resume_rva = 0xC27824B; return; }

loc_c27A042:                                       // 0xc27a042
    rdx = 0x88;
    rcx = mem<uintptr_t>(rbp, kF_3458);
    native::Boundary<void, void*, uint32_t>{"sub_e935700"}(reinterpret_cast<void*>(rcx), 0x88); // 0xc27a04e
    goto loc_c27A5E4; // in-chunk

loc_c27A058:                                       // 0xc27a058
    rax = rsi;
    rdi = mem<uintptr_t>(rbp, kF_3458);

loc_c27A062:                                       // 0xc27a062
    // =====================================================================
    // 0xc27a062..0xc27a139  float division and capacity calc
    // =====================================================================
    rcx = mem<uintptr_t>(r12, 0x18);
    rdx = 0x1E1E1E1E1E1E1E1;
    if (rcx == rdx) { state.resume_rva = 0xC27BE47; return; }
    rcx += 1;
    if ((int64_t)rcx >= 0) {
        xmm0 = ss(static_cast<float>(rcx));
        goto loc_c27A0A1;
    }
    rdx = rcx >> 1;
    ecx = static_cast<uint32_t>(rcx) & 1;
    rcx = rdx | ecx;
    xmm0 = ss(static_cast<float>(rcx));
    xmm0 = _mm_castps_si128(_mm_add_ss(_mm_castsi128_ps(xmm0), _mm_castsi128_ps(xmm0))); // addss xmm0,xmm0
loc_c27A0A1:                                       // 0xc27a0a1
    rsi = mem<uintptr_t>(r12, 0x40);
    if ((int64_t)rsi >= 0) {
        xmm1 = ss(static_cast<float>(rsi));
        goto loc_c27A0CF;
    }
    rcx = rsi >> 1;
    edx = static_cast<uint32_t>(rsi) & 1;
    rdx = rcx | edx;
    xmm1 = ss(static_cast<float>(rdx));
    xmm1 = _mm_castps_si128(_mm_add_ss(_mm_castsi128_ps(xmm1), _mm_castsi128_ps(xmm1)));
loc_c27A0CF:                                       // 0xc27a0cf
    f2 = mem<float>(r12, 8);
    f0 = fs(xmm0);
    f1 = fs(xmm1);
    if (!(f0 / f1 > f2)) goto loc_c27A58B;
    f3 = f0 / f2;
    xmm0 = ss(sub_eec73f0(f3)); // 0xc27a0ea divss + call
    rcx = static_cast<uintptr_t>(_mm_cvttss_si64(_mm_castsi128_ps(xmm0)));
    rdx = rcx >> 0x3F;
    f0 = fs(xmm0) - fs(xmm6);
    xmm0 = ss(f0);
    rax = static_cast<uintptr_t>(_mm_cvttss_si64(_mm_castsi128_ps(xmm0)));
    rax &= rdx;
    rax |= rcx;
    if (rax < 9) { ecx = 8; rax = rcx; }
    if (rsi >= rax) goto loc_c27A139;
    rcx = rsi * 8;
    if (rcx <= rax) rcx = rax;
    if (rsi >= 0x200) rcx = rax;
    rsi = rcx;

loc_c27A139:                                       // 0xc27a139
    // =====================================================================
    // 0xc27a139..0xc27a1af  compute new capacity, alloc if needed
    // =====================================================================
    rax = 0x800000000000001;
    if (rsi >= rax) { state.resume_rva = 0xC27BE54; return; }
    rax = (rsi - 1) | 1;
    unsigned long bsr_idx;
    _BitScanReverse64(&bsr_idx, rax);
    rcx = bsr_idx + 1;
    r14 = 1ULL << (rcx & 63);
    r9 = 2ULL << (rcx & 63);
    rax = mem<uintptr_t>(r12, 0x10);
    mem<uintptr_t>(rbp, kF_3470) = rax;
    rdx = mem<uintptr_t>(r12, 0x20);
    rax = mem<uintptr_t>(r12, 0x28);
    r8 = rax - rdx;
    r10 = static_cast<uintptr_t>(static_cast<intptr_t>(r8) >> 3);
    if (r10 >= r9) goto loc_c27A24C;
    rdx = 0x10ULL << (rcx & 63);
    if (rsi < 0x81) goto loc_c27A272;
    mem<uintptr_t>(rbp, kF_3430) = rdx;
    rdi = rdx + 0x27;
    rcx = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8));
    rax = mem<uintptr_t>(rcx, 0);
    rax = mem<uintptr_t>(rax, 8);
    rdx = rdi;
    rsi = reinterpret_cast<uintptr_t>(alloc_singleton(rdi));                    // 0xc27a1ca
    if (rsi == 0) goto loc_c27A618;

loc_c27A1DD:                                       // 0xc27a1dd
    rax = rsi;
    rsi = (rsi + 0x27) & ~0x1F;
    mem<uintptr_t>(rsi, -8) = rax;
    goto loc_c27A293;

loc_c27A1F1:                                       // 0xc27a1f1 (mode 3 not found)
    // =====================================================================
    // 0xc27a1f1..0xc27a247  mode 3 not-found path
    // =====================================================================
    if (rcx == mem<uintptr_t>(rbp, kF_3468)) goto loc_c279C77;
    rdx = mem<uintptr_t>(rcx, 0x20);
    if (mem<uintptr_t>(rax, 0x20) < rdx) goto loc_c279C77;
    if (mem<uint8_t>(rcx, 0x38) != 0) { state.resume_rva = 0xC27BE67; return; }
    rcx = mem<uintptr_t>(rcx, 0x28);
    rax = 0xFFFF;
    if (rcx == 0) goto loc_c27A22F;
    rcx = mem<uintptr_t>(rcx, 0x18);
    if (rcx == 0) goto loc_c27A22F;
    rax = mem<uint16_t>(rcx, 0);
loc_c27A22F:                                       // 0xc27a22f
    mem<uint16_t>(rbp, kF_33E0) = static_cast<uint16_t>(rax);
    eax = mem<uint8_t>(r13, 0x10);
    mem<uint16_t>(rbp, kF_33E2) = static_cast<uint16_t>(eax);
    eax = mem<uint8_t>(r13, 0x11);
    goto loc_c279D7B; // in-chunk

loc_c27A24C:                                       // 0xc27a24c
    // =====================================================================
    // 0xc27a24c..0xc27a26d  copy from old buffer
    // =====================================================================
    if (rdx == rax) goto loc_c27A3BC;
    r11 = mem<uintptr_t>(rbp, kF_3470);
    r8 -= 8;
    if (r8 >= 0x18) goto loc_c27A36E;
    rcx = rdx;
    goto loc_c27A3B0;

loc_c27A272:                                       // 0xc27a272
    // =====================================================================
    // 0xc27a272..0xc27a2a7  small alloc path
    // =====================================================================
    rcx = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8));
    rax = mem<uintptr_t>(rcx, 0);
    rax = mem<uintptr_t>(rax, 8);
    rsi = reinterpret_cast<uintptr_t>(alloc_singleton(rdx));                    // 0xc27a280
    if (rsi == 0) goto loc_c27A626;

loc_c27A293:                                       // 0xc27a293
    rcx = mem<uintptr_t>(r12, 0x20);
    rdx = mem<uintptr_t>(r12, 0x30) - rcx;
    rdi = mem<uintptr_t>(rbp, kF_3458);
    if (rdx == 0) goto loc_c27A2D3;
    if (rdx < 0x1000) goto loc_c27A2CE;
    rax = mem<uintptr_t>(rcx, -8);
    rcx = rcx - 8 - rax;
    if (rcx >= 0x20) { state.resume_rva = 0xC27BCD1; return; }
    rdx += 0x27;
    rcx = rax;
loc_c27A2CE:                                       // 0xc27a2ce
    native::Boundary<void, void*, uint32_t>{"sub_e935700"}(reinterpret_cast<void*>(rcx), static_cast<uint32_t>(rdx)); // 0xc27a2ce

loc_c27A2D3:                                       // 0xc27a2d3
    mem<uintptr_t>(r12, 0x20) = rsi;
    rdx = mem<uintptr_t>(rbp, kF_3430);
    rax = rsi + rdx;
    mem<uintptr_t>(r12, 0x28) = rax;
    mem<uintptr_t>(r12, 0x30) = rax;
    rdx -= 8;
    if (rdx < 0x18) goto loc_c27A2F7;
    rdx >>= 3;
    rdx += 1;
    r9 = rdx & ~3;
    rcx = rsi + r9 * 8;
    xmm0 = _mm_cvtsi64_si128(mem<uint64_t>(rbp, kF_3470)); // movq xmm0,[rbp+0x3470]
    xmm0 = _mm_shuffle_epi32(xmm0, 0x44);         // pshufd xmm0,xmm0,0x44
    r8 = 0;
    do {
        mem<__m128i>(rsi, r8 * 8) = xmm0;
        mem<__m128i>(rsi, r8 * 8 + 0x10) = xmm0;
        r8 += 4;
    } while (rdx != r8);
    if (r9 == rdx) goto loc_c27A3BC;
    r11 = mem<uintptr_t>(rbp, kF_3470);
    goto loc_c27A360;

loc_c27A2F7:                                       // 0xc27a2f7
    rcx = rsi;
    r11 = mem<uintptr_t>(rbp, kF_3470);
    goto loc_c27A360;

loc_c27A360:                                       // 0xc27a360
    mem<uintptr_t>(rcx, 0) = r11;
    rcx += 8;
    if (rcx != rax) goto loc_c27A360;
    goto loc_c27A3BC;

loc_c27A36E:                                       // 0xc27a36e
    r8 >>= 3;
    r8 += 1;
    r9 = r8 & ~3;
    rcx = rdx + r9 * 8;
    xmm0 = _mm_cvtsi64_si128(r11);                // movq xmm0,r11
    xmm0 = _mm_shuffle_epi32(xmm0, 0x44);         // pshufd xmm0,xmm0,0x44
    r10 = 0;
    do {
        mem<__m128i>(rdx, r10 * 8) = xmm0;
        mem<__m128i>(rdx, r10 * 8 + 0x10) = xmm0;
        r10 += 4;
    } while (r9 != r10);
    if (r8 == r9) goto loc_c27A3BC;

loc_c27A3B0:                                       // 0xc27a3b0
    mem<uintptr_t>(rcx, 0) = r11;
    rcx += 8;
    if (rcx != rax) goto loc_c27A3B0;

loc_c27A3BC:                                       // 0xc27a3bc
    // =====================================================================
    // 0xc27a3bc..0xc27a412  finalize vector + loop over hash map
    // =====================================================================
    rax = r12 + 8;
    rcx = r14 - 1;
    mem<uintptr_t>(r12, 0x38) = rcx;
    mem<uintptr_t>(r12, 0x40) = r14;
    mem<uintptr_t>(rbp, kF_33F0) = rax;
    rax = mem<uintptr_t>(r12, 0x10);
    r14 = mem<uintptr_t>(rax, 0);
    if (r14 == r11) goto loc_c27A540;
    mem<uintptr_t>(rbp, kF_3440) = rbx;
    mem<uintptr_t>(rbp, kF_3430) = r13;
    mem<uintptr_t>(rbp, kF_3438) = r15;
    goto loc_c27A412;

loc_c27A400:                                       // 0xc27a400
    mem<uintptr_t>(rbx, rdi) = r13;
    mem<uintptr_t>(rbx, rdi + 8) = r13;
    if (r14 == r11) goto loc_c27A521;

loc_c27A412:                                       // 0xc27a412
    r13 = r14;
    r14 = mem<uintptr_t>(r14, 0);
    rdi = mem<uintptr_t>(r12, 0x38) & mem<uintptr_t>(r13, 0x10);
    rbx = mem<uintptr_t>(r12, 0x20);
    rdi <<= 4;
    if (mem<uintptr_t>(rbx, rdi) == r11) goto loc_c27A400;
    r15 = r12;
    r12 = mem<uintptr_t>(rbx, rdi + 8);
    rdx = r12 + 0x18;
    rsi = r13 + 0x18;
    rcx = rsi;
    al = sub_e905ce0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0xc27a444
    if (al == 0) goto loc_c27A4A0;
    rax = mem<uintptr_t>(r12, 0);
    if (rax == r13) { r11 = mem<uintptr_t>(rbp, kF_3470); goto loc_c27A47F; }
    rcx = mem<uintptr_t>(r13, 8);
    mem<uintptr_t>(rcx, 0) = r14;
    rdx = mem<uintptr_t>(r14, 8);
    mem<uintptr_t>(rdx, 0) = rax;
    r8 = mem<uintptr_t>(rax, 8);
    mem<uintptr_t>(r8, 0) = r13;
    mem<uintptr_t>(rax, 8) = rdx;
    mem<uintptr_t>(r14, 8) = rcx;
    mem<uintptr_t>(r13, 8) = r8;
loc_c27A47F:                                       // 0xc27a47f
    mem<uintptr_t>(rbx, rdi + 8) = r13;
    r12 = r15;
    r15 = mem<uintptr_t>(rbp, kF_3438);
    goto loc_c27A409; // 0xc27a409 (cmp r14,r11; je 0xC27A521)

loc_c27A409:                                       // 0xc27a409
    // cmp r14,r11; je 0xC27A521
    if (r14 == r11) goto loc_c27A521;
    // fall through to loc_c27A4A0

loc_c27A4A0:                                       // 0xc27a4a0
    // =====================================================================
    // 0xc27a4a0..0xc27a51c  inner loop 2 + not-found
    // =====================================================================
    if (mem<uintptr_t>(rbx, rdi) == r12) goto loc_c27A4E4;
    r12 = mem<uintptr_t>(r12, 8);
    rdx = r12 + 0x18;
    rcx = rsi;
    al = sub_e905ce0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0xc27a4b3
    if (al == 0) goto loc_c27A4A0;
    rax = mem<uintptr_t>(r12, 0);
    rcx = mem<uintptr_t>(r13, 8);
    mem<uintptr_t>(rcx, 0) = r14;
    rdx = mem<uintptr_t>(r14, 8);
    mem<uintptr_t>(rdx, 0) = rax;
    r8 = mem<uintptr_t>(rax, 8);
    mem<uintptr_t>(r8, 0) = r13;
    mem<uintptr_t>(rax, 8) = rdx;
    mem<uintptr_t>(r14, 8) = rcx;
    mem<uintptr_t>(r13, 8) = r8;
    goto loc_c27A50B;

loc_c27A4E4:                                       // 0xc27a4e4
    rax = mem<uintptr_t>(r13, 8);
    mem<uintptr_t>(rax, 0) = r14;
    rcx = mem<uintptr_t>(r14, 8);
    mem<uintptr_t>(rcx, 0) = r12;
    rdx = mem<uintptr_t>(r12, 8);
    mem<uintptr_t>(rdx, 0) = r13;
    mem<uintptr_t>(r12, 8) = rcx;
    mem<uintptr_t>(r14, 8) = rax;
    mem<uintptr_t>(r13, 8) = rdx;
    mem<uintptr_t>(rbx, rdi) = r13;
loc_c27A50B:                                       // 0xc27a50b
    r12 = r15;
    r15 = mem<uintptr_t>(rbp, kF_3438);
    r11 = mem<uintptr_t>(rbp, kF_3470);
    goto loc_c27A409; // 0xc27a409 (cmp r14,r11; je 0xC27A521)

loc_c27A521:                                       // 0xc27a521
    rax = mem<uintptr_t>(r12, 0x10);
    rcx = mem<uintptr_t>(r12, 0x38);
    r13 = mem<uintptr_t>(rbp, kF_3430);
    rbx = mem<uintptr_t>(rbp, kF_3440);
    rdi = mem<uintptr_t>(rbp, kF_3458);

loc_c27A540:                                       // 0xc27a540
    // =====================================================================
    // 0xc27a540..0xc27a5f8  insert node into bucket list
    // =====================================================================
    rcx &= mem<uintptr_t>(rbp, kF_3428);
    rdx = mem<uintptr_t>(r12, 0x20);
    rcx <<= 4;
    rsi = mem<uintptr_t>(rdx, rcx + 8);
    if (rsi == rax) goto loc_c27A58B;
    rdi = mem<uintptr_t>(rdx, rcx);

loc_c27A560:                                       // 0xc27a560
    rdx = rsi + 0x18;
    rcx = r15;
    al = sub_e905ce0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0xc27a567
    if (al != 0) goto loc_c27A57C;
    if (rsi == rdi) goto loc_c27A581;
    rsi = mem<uintptr_t>(rsi, 8);
    goto loc_c27A560;

loc_c27A57C:                                       // 0xc27a57c
    rax = mem<uintptr_t>(rsi, 0);
    goto loc_c27A584;

loc_c27A581:                                       // 0xc27a581
    rax = rsi;

loc_c27A584:                                       // 0xc27a584
    rdi = mem<uintptr_t>(rbp, kF_3458);

loc_c27A58B:                                       // 0xc27a58b
    r8 = mem<uintptr_t>(rax, 8);
    mem<uintptr_t>(r12, 0x18) += 1;
    mem<uintptr_t>(rdi, 0) = rax;
    mem<uintptr_t>(rdi, 8) = r8;
    mem<uintptr_t>(r8, 0) = rdi;
    mem<uintptr_t>(rax, 8) = rdi;
    rcx = mem<uintptr_t>(r12, 0x20);
    rdx = mem<uintptr_t>(r12, 0x38) & mem<uintptr_t>(rbp, kF_3428);
    rdx <<= 4;
    r9 = mem<uintptr_t>(rcx, rdx);
    if (r9 == mem<uintptr_t>(r12, 0x10)) goto loc_c27A5D5;
    if (r9 == rax) goto loc_c27A5E0;
    if (mem<uintptr_t>(rcx, rdx + 8) != r8) goto loc_c27A5E4;
    mem<uintptr_t>(rcx, rdx + 8) = rdi;
    goto loc_c27A5E4;

loc_c27A5D5:                                       // 0xc27a5d5
    mem<uintptr_t>(rcx, rdx) = rdi;
    mem<uintptr_t>(rcx, rdx + 8) = rdi;
    goto loc_c27A5E4;

loc_c27A5E0:                                       // 0xc27a5e0
    mem<uintptr_t>(rcx, rdx) = rdi;

loc_c27A5E4:                                       // 0xc27a5e4
    eax = mem<uint16_t>(rbp, kF_32C0);
    if (mem<uint8_t>(rbp, kF_3322) != 0) { state.resume_rva = 0xC27824B; return; }
    { state.resume_rva = 0xC278244; return; }

loc_c27A5FD:                                       // 0xc27a5fd
    // =====================================================================
    // 0xc27a5fd..0xc27a613  alloc fail retry
    // =====================================================================
    mem<uintptr_t>(rbp, kF_3278) = 0;
    rcx = 0x88;
    native::Boundary<void, uintptr_t>{"sub_9bc830"}(0x88); // 0xc27a60d
    goto loc_c279F58;

loc_c27A618:                                       // 0xc27a618
    // =====================================================================
    // 0xc27a618..0xc27a635  alloc fail paths
    // =====================================================================
    rcx = rdi;
    native::Boundary<void, uintptr_t>{"sub_9bc830"}(rdi); // 0xc27a61b
    goto loc_c27A1DD; // 0xc27a1dd (inside loc_c27A139 block)

loc_c27A626:                                       // 0xc27a626
    rcx = mem<uintptr_t>(rbp, kF_3430);
    native::Boundary<void, uintptr_t>{"sub_9bc830"}(rcx); // 0xc27a62d
    rsi = 0;
    goto loc_c27A293;

loc_c27A63A:                                       // 0xc27a63a (external entry)
    // =====================================================================
    // 0xc27a63a..0xc27a76d  final cleanup loop over list
    // =====================================================================
    rax = mem<uintptr_t>(rbp, kF_3420);
    rbx = mem<uintptr_t>(rax, 0);
    rax = mem<uintptr_t>(rbx, 0x268);
    rsi = mem<uintptr_t>(rax, 0);
    if (rsi != rax) goto loc_c27A6C6;

loc_c27A653:                                       // 0xc27a653
    rcx = mem<uintptr_t>(rbx, 0);
    rdx = mem<uintptr_t>(rbx, 8);
    rax = reinterpret_cast<uintptr_t>(sub_67bf2c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx))); // 0xc27a65a
    rsi = rax;
    rdi = mem<uintptr_t>(rbx, 8);
    if (rax == rdi) { state.resume_rva = 0xC27A78C; return; }
    r14 = rsi;
    goto loc_c27A68D;

loc_c27A680:                                       // 0xc27a680
    r14 += 0x10;
    if (r14 == rdi) { state.resume_rva = 0xC27A788; return; }

loc_c27A68D:                                       // 0xc27a68d
    rcx = mem<uintptr_t>(r14, 8);
    if (rcx == 0) goto loc_c27A680;
    if (_InterlockedDecrement(reinterpret_cast<long*>(reinterpret_cast<uint8_t*>(rcx) + 0xC)) != 0) goto loc_c27A680;
    rax = mem<uintptr_t>(rcx, 0);
    rax = mem<uintptr_t>(rax, 8);
    vcall(reinterpret_cast<void*>(rcx), 1, nullptr); // 0xc27a6a3 release_weak
    goto loc_c27A680;

loc_c27A6B0:                                       // 0xc27a6b0
    mem<uint8_t>(rsi, 0x48) = 0;
    r14 = mem<uintptr_t>(rsi, 0);

loc_c27A6B7:                                       // 0xc27a6b7
    rax = mem<uintptr_t>(rbx, 0x268);
    rsi = r14;
    if (r14 == rax) goto loc_c27A653;

loc_c27A6C6:                                       // 0xc27a6c6
    if (mem<uint8_t>(rsi, 0x48) != 0) goto loc_c27A6B0;
    rcx = mem<uintptr_t>(rbx, 0x278);
    rdx = mem<uintptr_t>(rbx, 0x290) & mem<uintptr_t>(rsi, 0x10);
    rdx <<= 4;
    r8 = mem<uintptr_t>(rcx, rdx);
    if (mem<uintptr_t>(rcx, rdx + 8) == rsi) goto loc_c27A6FB;
    if (r8 != rsi) goto loc_c27A70F;
    rax = mem<uintptr_t>(rsi, 0);
    mem<uintptr_t>(rcx, rdx) = rax;
    goto loc_c27A70F;

loc_c27A6FB:                                       // 0xc27a6fb
    if (r8 != rsi) goto loc_c27A706;
    rax = mem<uintptr_t>(rsi, 8);
    goto loc_c27A70A;

loc_c27A706:                                       // 0xc27a706
    mem<uintptr_t>(rcx, rdx) = rax;

loc_c27A70A:                                       // 0xc27a70a
    mem<uintptr_t>(rcx, rdx + 8) = rax;

loc_c27A70F:                                       // 0xc27a70f
    r14 = mem<uintptr_t>(rsi, 0);
    mem<uintptr_t>(rbx, 0x270) -= 1;
    rax = mem<uintptr_t>(rsi, 8);
    mem<uintptr_t>(rax, 0) = r14;
    rax = mem<uintptr_t>(rsi, 8);
    mem<uintptr_t>(r14, 8) = rax;
    rdi = mem<uintptr_t>(rsi, 0x40);
    if (rdi == 0) goto loc_c27A760;
    if (_InterlockedDecrement(reinterpret_cast<long*>(reinterpret_cast<uint8_t*>(rdi) + 8)) != 0) goto loc_c27A760;
    rax = mem<uintptr_t>(rdi, 0);
    rax = mem<uintptr_t>(rax, 0);
    vcall(reinterpret_cast<void*>(rdi), 0, reinterpret_cast<void*>(rdi)); // 0xc27a740
    if (_InterlockedDecrement(reinterpret_cast<long*>(reinterpret_cast<uint8_t*>(rdi) + 0xC)) != 0) goto loc_c27A760;
    rax = mem<uintptr_t>(rdi, 0);
    rax = mem<uintptr_t>(rax, 8);
    vcall(reinterpret_cast<void*>(rdi), 1, reinterpret_cast<void*>(rdi)); // 0xc27a756
    goto loc_c27A760;

loc_c27A760:                                       // 0xc27a760
    rdx = 0x50;
    rcx = rsi;
    native::Boundary<void, void*, uint32_t>{"sub_e935700"}(reinterpret_cast<void*>(rcx), 0x50); // 0xc27a768
    goto loc_c27A6B7; // in-chunk loop

} // void chunk_c273420_c04(ChunkState_c278ff7& state)

// Registry entry for chunk c04. The assembled function is registered by the
// assembly unit; this entry names the chunk step and its range.
LIFT_FN(chunk_c273420_c04, "sub_c273420 chunk c04 (0xc278ff7..0xc27a772)",
        0xc273420, chunk_c273420_c04, nullptr);

} // namespace dragon
} // namespace native

namespace native::dragon {
void step_c273420_c04(ChunkStateBase& io) {
    ChunkState_c278ff7 s{};
    s.rbp = io.rbp;
    s.rax = io.rax; s.rbx = io.rbx; s.rcx = io.rcx; s.rdx = io.rdx;
    s.rsi = io.rsi; s.rdi = io.rdi; s.r8 = io.r8; s.r9 = io.r9;
    s.r10 = io.r10; s.r11 = io.r11; s.r12 = io.r12; s.r13 = io.r13;
    s.r14 = io.r14; s.r15 = io.r15;
    s.xmm6 = io.xmm6; s.xmm7 = io.xmm7; s.xmm8 = io.xmm8; s.xmm9 = io.xmm9;
    s.xmm10 = io.xmm10; s.xmm11 = io.xmm11; s.xmm12 = io.xmm12;
    s.xmm13 = io.xmm13; s.xmm14 = io.xmm14; s.xmm15 = io.xmm15;
    s.resume_rva = io.resume_rva;
    chunk_c273420_c04(s);
    io.rbp = s.rbp;
    io.rax = s.rax; io.rbx = s.rbx; io.rcx = s.rcx; io.rdx = s.rdx;
    io.rsi = s.rsi; io.rdi = s.rdi; io.r8 = s.r8; io.r9 = s.r9;
    io.r10 = s.r10; io.r11 = s.r11; io.r12 = s.r12; io.r13 = s.r13;
    io.r14 = s.r14; io.r15 = s.r15;
    io.xmm6 = s.xmm6; io.xmm7 = s.xmm7; io.xmm8 = s.xmm8; io.xmm9 = s.xmm9;
    io.xmm10 = s.xmm10; io.xmm11 = s.xmm11; io.xmm12 = s.xmm12;
    io.xmm13 = s.xmm13; io.xmm14 = s.xmm14; io.xmm15 = s.xmm15;
    io.resume_rva = s.resume_rva;
}
} // namespace native::dragon
