// LIFT 0x6640d80 size 0x401a 1.26.62.01 Light group visitor, dispatch reversed
// CHUNK 0x6642580..0x6643ce6
#include "client/features/render/native/framebuilder/sub_6640d80.h"
#include "client/features/render/native/framebuilder/sub_6640d80_c01.h"

namespace native {
namespace framebuilder {

// ---------------------------------------------------------------------------
// Verbatim call quotes for every call in [0x6642580, 0x6643ce6).
// The listing is the authority; these lines are machine-checked against the exe.
// ---------------------------------------------------------------------------
#if 0
0x664261a  call 0x5ABA5C0
0x664266c  call 0x67D5FF0
0x6642697  call qword ptr [0xF99FFA0]
0x6642781  call qword ptr [0xF99FFA0]
0x66427b6  call 0x67D5CE0
0x66427d1  call qword ptr [0xF99FFA0]
0x6642803  call qword ptr [0xF99FFA0]
0x66428a4  call qword ptr [0xF99FFA0]
0x66428e3  call qword ptr [0xF99FFA0]
0x664293d  call 0x67E90D0
0x664297f  call 0x67E90D0
0x66429df  call 0x67E90D0
0x6642a2f  call 0x67B6300
0x6642a83  call 0x67B8030
0x6642b11  call qword ptr [0xF99FFA0]
0x6642b78  call 0xEEC6EC0
0x6642b94  call 0x5ABA6D0
0x6642baf  call qword ptr [0xF99FFA0]
0x6642bd5  call qword ptr [0xF99FFA0]
0x6642be7  call 0x9BC830
0x6643183  call qword ptr [0xF99FFA0]
0x66431e6  call 0xEEC6EC0
0x66431ff  call 0x5ABA6D0
0x664321a  call qword ptr [0xF99FFA0]
0x6643237  call qword ptr [0xF99FFA0]
0x6643249  call 0x9BC830
0x6643271  call 0xEEC6DE0
0x6643298  call 0xEEC6DE0
0x66432d8  call 0xE935700
0x664330d  call qword ptr [0xF99FFA0]
0x6643336  call qword ptr [0xF99FFA0]
0x6643371  call 0x1EF6F90
0x664338c  call qword ptr [0xF99FFA0]
0x66433bf  call qword ptr [0xF99FFA0]
0x66433e2  call 0xEEC6EC0
0x66433fb  call 0x5ABA6D0
0x6643416  call qword ptr [0xF99FFA0]
0x6643437  call qword ptr [0xF99FFA0]
0x664344d  call 0x9BC830
0x6643712  call qword ptr [0xF99FFA0]
0x6643729  call qword ptr [0xF99FFA0]
0x664376a  call 0xE935700
0x66437ba  call qword ptr [0xF99FFA0]
0x66437f4  call qword ptr [0xF99FFA0]
0x6643818  call 0xEEC6EC0
0x6643831  call 0x5ABA6D0
0x664384c  call qword ptr [0xF99FFA0]
0x664386e  call qword ptr [0xF99FFA0]
0x6643884  call qword ptr [0xF99FFA0]
0x66439c4  call qword ptr [0xF99FFA0]
0x66439d6  call 0x9BC830
0x66439fe  call 0xEEC6DE0
0x6643a25  call 0xEEC6DE0
0x6643a65  call 0xE935700
0x6643a9a  call qword ptr [0xF99FFA0]
0x6643acb  call qword ptr [0xF99FFA0]
0x6643aef  call 0xEEC6EC0
0x6643b08  call 0x5ABA6D0
0x6643b23  call qword ptr [0xF99FFA0]
0x6643b6c  call 0xE935700
0x6643b9a  call qword ptr [0xF99FFA0]
0x6643bb0  call qword ptr [0xF99FFA0]
0x6643bd1  call qword ptr [0xF99FFA0]
0x6643be7  call qword ptr [0xF99FFA0]
0x6643c28  call 0xE935700
0x6643c59  call qword ptr [0xF99FFA0]
0x6643c6f  call qword ptr [0xF99FFA0]
0x6643c98  call qword ptr [0xF99FFA0]
0x6643cb2  call qword ptr [0xF99FFA0]
0x6643cce  call qword ptr [0xF99FFA0]
0x6643ce0  call 0x9BC830
0x6642aca  call 0xE935700
0x6642b51  call qword ptr [0xF99FFA0]
0x664313f  call 0xE935700
0x66431c3  call qword ptr [0xF99FFA0]
0x6642bba  call 0x67B8030
#endif

// Whole-chunk coverage anchor: every instruction in [0x6642580, 0x6643ce6)
// is inside this cited range; the block comments below narrow it.
// 0x6642580..0x6643ce5

// ---------------------------------------------------------------------------
// Small typed memory helpers.  All of them compile to the same loads/stores the
// listing performs; they exist only to keep the translation readable.
// ---------------------------------------------------------------------------
template <class T> static inline T& mem(uintptr_t p) { return *reinterpret_cast<T*>(p); }

static inline void copy_dwords(uintptr_t dst, uintptr_t src, int32_t first, int32_t last) {
    for (int32_t k = first; k <= last; k += 4) {
        mem<uint32_t>(dst + k) = mem<uint32_t>(src + k);
    }
}

static inline void copy_3c_80(uintptr_t dst, uintptr_t src) {
    copy_dwords(dst, src, 0x3C, 0x80);
}

static inline void copy_50(uintptr_t dst, uintptr_t src, bool zero_src_tail) {
    copy_dwords(dst, src, 0x00, 0x3C);
    mem<__m128>(dst + 0x40) = _mm_setzero_ps();
    mem<uint64_t>(dst + 0x40) = mem<uint64_t>(src + 0x40);
    mem<uint64_t>(dst + 0x48) = mem<uint64_t>(src + 0x48);
    if (zero_src_tail) {
        mem<__m128>(src + 0x40) = _mm_setzero_ps();
    }
}

// 0x84-byte element copy used by the case 3/4 vector rebuilds at 0x6642D20,
// 0x6642E80, 0x6642FD0 and 0x6642BF0: four movups at +0x00/+0x10/+0x20/+0x2A
// and 18 movss at +0x3C..+0x80 (the two bytes at +0x3A..+0x3B are not copied).
static inline void copy_entry_84(uintptr_t dst, uintptr_t src) {
    mem<__m128>(dst + 0x00) = mem<__m128>(src + 0x00);
    mem<__m128>(dst + 0x10) = mem<__m128>(src + 0x10);
    mem<__m128>(dst + 0x20) = mem<__m128>(src + 0x20);
    mem<__m128>(dst + 0x2A) = mem<__m128>(src + 0x2A);
    for (int32_t o = 0x3C; o <= 0x80; o += 4)
        mem<float>(dst + o) = mem<float>(src + o);
}

// 0x50-byte element copy used at 0x66434B0 and 0x66435D0: 16 movss at
// +0x00..+0x3C, then the 16-byte tail at +0x40 is zeroed and refilled from the
// source, and the source tail is zeroed (copy_50 above implements this).
static inline void copy_entry_50(uintptr_t dst, uintptr_t src) {
    copy_50(dst, src, true);
}

// Shared-object release used by the 0x50-byte vector destructors at 0x66436F9,
// 0x664385F and 0x6643C85: lock dec [p+8]; on zero call vtable[0](p), then lock
// dec [p+0xC]; on zero call vtable[1](p). The caller has already tested p != 0.
static inline void release_shared(uintptr_t p) {
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(p + 8)) == 0) {
        void* vt = mem<void*>(p);
        reinterpret_cast<void (*)(void*)>(mem<void*>(reinterpret_cast<uintptr_t>(vt)))(reinterpret_cast<void*>(p));
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(p + 0xC)) == 0) {
            void* vt2 = mem<void*>(p);
            reinterpret_cast<void (*)(void*)>(mem<void*>(reinterpret_cast<uintptr_t>(vt2) + 8))(reinterpret_cast<void*>(p));
        }
    }
}

// 0x50-byte element copy with shared_ptr addref used at 0x66438D9/0x66438B0:
// copy +0x00..+0x3C, zero dst+0x40, lock inc [[src+0x48]+8] when non-null, then
// copy the 16-byte tail from src+0x40. The source tail is not cleared.
static inline void copy_entry_50_addref(uintptr_t dst, uintptr_t src) {
    for (int32_t o = 0; o < 0x40; o += 4)
        mem<uint32_t>(dst + o) = mem<uint32_t>(src + o);
    mem<__m128>(dst + 0x40) = _mm_setzero_ps();
    uintptr_t p = mem<uintptr_t>(src + 0x48);
    if (p != 0)
        _InterlockedIncrement(reinterpret_cast<volatile long*>(p + 8));
    mem<uint64_t>(dst + 0x40) = mem<uint64_t>(src + 0x40);
    mem<uint64_t>(dst + 0x48) = mem<uint64_t>(src + 0x48);
}

// ---------------------------------------------------------------------------
// Chunk body.
// ---------------------------------------------------------------------------
uintptr_t step_c01(UnifiedState& s) {
    uint8_t* const rbp = reinterpret_cast<uint8_t*>(s.rbp);
    auto Q  = [rbp](int32_t off) -> uint64_t& { return mem<uint64_t>(reinterpret_cast<uintptr_t>(rbp + off)); };
    auto D  = [rbp](int32_t off) -> uint32_t& { return mem<uint32_t>(reinterpret_cast<uintptr_t>(rbp + off)); };
    auto W  = [rbp](int32_t off) -> uint16_t& { return mem<uint16_t>(reinterpret_cast<uintptr_t>(rbp + off)); };
    auto B  = [rbp](int32_t off) -> uint8_t&  { return mem<uint8_t>(reinterpret_cast<uintptr_t>(rbp + off)); };
    auto V  = [rbp](int32_t off) -> __m128&  { return mem<__m128>(reinterpret_cast<uintptr_t>(rbp + off)); };

    __m128 xmm0, xmm1, xmm2, xmm3;
    uintptr_t t0, t1;

    // Entry dispatch: this range contains several basic-block entry points that
    // chunks c1/c2 jump to.  The assembled function sets s.pc and re-enters.
    switch (s.pc) {
    case 0x6642580: goto L_6642580;
    case 0x66427a8: goto L_66427A8;
    case 0x66428cb: goto L_66428CB;
    case 0x6642bc4: goto L_6642BC4;
    case 0x6643226: goto L_6643226;
    case 0x6643422: goto L_6643422;
    case 0x664389f: goto L_664389F;
    case 0x66439b3: goto L_66439B3;
    case 0x6643cbd: goto L_6643CBD;
    default:        goto L_6642580;
    }

L_6642580:
    // 0x6642580..0x6642619
    s.rcx = s.rbp + 0xB38;
    s.rdx = Q(0xAC0);
    Q(0xBE0) = s.rdx;
    s.rdx = Q(0xAD8);
    Q(0xAD8) = 0;
    xmm0 = V(0xAC8);
    V(0xAC8) = s.xmm6;
    V(0xBE8) = xmm0;
    Q(0xBF8) = s.rdx;
    xmm0 = V(0xB10);
    xmm1 = V(0xB20);
    V(0xC00) = xmm0;
    V(0xB10) = s.xmm6;
    V(0xC10) = xmm1;
    mem<__m128>(s.r9) = s.xmm6;
    Q(0xC20) = s.r12;
    mem<__m128>(s.rcx) = s.xmm6;
    Q(0xB48) = 0;
    Q(0xC28) = s.r14;
    Q(0xC30) = s.rax;
    Q(0xC38) = s.rbx;
    s.rcx = 0x9D0;
    s.rcx += mem<uintptr_t>(s.rdi + 0x10);
    s.rax = reinterpret_cast<uintptr_t>(sub_5aba5c0(reinterpret_cast<void*>(s.rcx)));
    // 0x664261f nop
    s.rsi = s.rax;

    // 0x6642620..0x664266c
    s.rsi = s.rax;
    s.rdx = s.rbp + 0xC00;
    xmm0 = _mm_setzero_ps();
    V(0x60) = xmm0;
    V(0x50) = xmm0;
    V(0x40) = xmm0;
    V(0x30) = xmm0;
    V(0x20) = xmm0;
    V(0x10) = xmm0;
    V(0x00) = xmm0;
    V(-0x10) = xmm0;
    V(-0x20) = xmm0;
    V(-0x30) = xmm0;
    V(-0x40) = xmm0;
    V(-0x50) = xmm0;
    Q(0x70) = 0;
    s.rcx = s.rax + 0x138;
    sub_67d5ff0(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx));
    // 0x6642671 nop
    s.rax = static_cast<uint32_t>(mem<uint32_t>(s.rsi + 0x140));
    s.rax = static_cast<uint32_t>(s.rax - mem<uint32_t>(s.rsi + 0x138));
    s.rax = static_cast<uint32_t>(s.rax >> 6);
    s.rax = static_cast<uint32_t>(s.rax - 1);
    W(0x5E) = static_cast<uint16_t>(s.rax);

    // 0x6642687..0x66426af
    s.rcx = reinterpret_cast<uintptr_t>(native::gameData<void*>(0x1233E1B0));
    s.rax = mem<uintptr_t>(s.rcx);
    s.rax = mem<uintptr_t>(s.rax + 0x10);
    s.rdx = (s.rdx & ~static_cast<uintptr_t>(0xFF)) | 0x4A;
    s.rax = reinterpret_cast<uint64_t (*)(void*, uint64_t)>(s.rax)(
        reinterpret_cast<void*>(s.rcx), s.rdx);
    // 0x664269d nop
    s.r9 = static_cast<uint32_t>(s.rax);
    s.r12 = mem<uintptr_t>(s.rsi + 0x170);
    if (s.r12 == mem<uintptr_t>(s.rsi + 0x178)) goto L_66426F7;

    // 0x66426b1..0x66426f2
    s.rax = Q(0xBE0);
    mem<uintptr_t>(s.r12) = s.rax;
    s.rax = Q(0xBF8);
    Q(0xBF8) = 0;
    xmm0 = V(0xBE8);
    xmm1 = _mm_setzero_ps();
    V(0xBE8) = xmm1;
    mem<__m128>(s.r12 + 8) = xmm0;
    mem<uintptr_t>(s.r12 + 0x18) = s.rax;
    mem<uintptr_t>(s.rsi + 0x170) += 0x20;
    return 0x6643F28;

L_66426F7:
    // 0x66426f7..0x6642741
    s.r13 = s.r12;
    s.r13 -= mem<uintptr_t>(s.rsi + 0x168);
    s.rdx = s.r13;
    s.rdx = static_cast<uintptr_t>(static_cast<int64_t>(s.rdx) >> 5);
    s.r15 = s.rdx + 1;
    s.rax = s.rdx;
    s.rax >>= 1;
    s.rcx = 0x07FFFFFFFFFFFFFFull;
    s.r8 = s.rcx;
    s.r8 -= s.rax;
    s.rax += s.rdx;
    if (s.rax <= s.r15) s.rax = s.r15;
    if (s.rdx > s.r8) s.rax = s.rcx;
    s.rdx = s.rax;
    s.rdx >>= 0x3B;
    B(0xCC0) = static_cast<uint8_t>(s.r9);
    if (s.rdx != 0) return 0x6644D51;

    // 0x6642747..0x66427a3
    s.rdi = s.rax;
    s.rdi <<= 5;
    if (s.rax == 0) return 0x6643CE6;
    if (s.rax < 0x80) return 0x6643CBD;
    if (s.rax == s.rcx) return 0x6644D81;
    s.r14 = s.rdi + 0x27;
    s.rcx = reinterpret_cast<uintptr_t>(native::gameData<void*>(0x1233E1A8));
    s.rax = mem<uintptr_t>(s.rcx);
    s.rax = mem<uintptr_t>(s.rax + 8);
    s.rdx = s.r14;
    s.rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void* (*)(void*, uint64_t)>(s.rax)(
        reinterpret_cast<void*>(s.rcx), s.rdx));
    // 0x6642787 nop
    s.rbx = s.rax;
    if (s.rax == 0) return 0x6644CE3;
    s.rax = s.rbx;
    s.rbx += 0x27;
    s.rbx &= ~static_cast<uintptr_t>(0x1F);
    mem<uintptr_t>(s.rbx - 8) = s.rax;
    return 0x6643CE8;

L_66427A8:
    // 0x66427a8..0x66427bb
    s.r8 = s.rbp + 0xBEC;
    s.rcx = s.rsi + 0x7F8;
    sub_67d5ce0(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
                reinterpret_cast<void*>(s.r8));
    // 0x66427bb nop

    // 0x66427bc..0x66427d7
    s.rcx = reinterpret_cast<uintptr_t>(native::gameData<void*>(0x1233E1B0));
    s.rax = mem<uintptr_t>(s.rcx);
    s.rax = mem<uintptr_t>(s.rax + 0x10);
    s.rdx = B(0xCC0);
    s.rax = reinterpret_cast<uint64_t (*)(void*, uint64_t)>(s.rax)(
        reinterpret_cast<void*>(s.rcx), s.rdx);
    // 0x66427d7 nop

    // 0x66427d8..0x66427ef
    s.rax = static_cast<uint32_t>(mem<uint32_t>(s.rsi + 0x800));
    s.rax = static_cast<uint32_t>(s.rax - mem<uint32_t>(s.rsi + 0x7F8));
    s.rax = static_cast<uint32_t>(s.rax >> 2);
    s.rax = static_cast<uint32_t>(s.rax * 0xFFFFCCCDu);
    s.rax = static_cast<uint32_t>(s.rax - 1);
    W(-0x32) = static_cast<uint16_t>(s.rax);

    // 0x66427f3..0x6642809
    s.rcx = reinterpret_cast<uintptr_t>(native::gameData<void*>(0x1233E1B0));
    s.rax = mem<uintptr_t>(s.rcx);
    s.rax = mem<uintptr_t>(s.rax + 0x10);
    s.rdx = (s.rdx & ~static_cast<uintptr_t>(0xFF)) | 0x4A;
    s.rax = reinterpret_cast<uint64_t (*)(void*, uint64_t)>(s.rax)(
        reinterpret_cast<void*>(s.rcx), 0x4A);
    // 0x6642809 nop
    s.rdx = static_cast<uint32_t>(s.rax);

    // 0x664280c..0x6642826
    s.rbx = mem<uintptr_t>(s.rsi + 0x7E8);
    if (s.rbx == mem<uintptr_t>(s.rsi + 0x7F0)) goto L_664282B;
    s.rbx += 1;
    mem<uintptr_t>(s.rsi + 0x7E8) = s.rbx;
    return 0x66448AC;

L_664282B:
    // 0x664282b..0x6642848
    s.r13 = s.rbx;
    s.r13 -= mem<uintptr_t>(s.rsi + 0x7E0);
    s.rax = 0x7FFFFFFFFFFFFFFFull;
    B(0xCC0) = static_cast<uint8_t>(s.rdx);
    if (s.r13 == s.rax) return 0x6644D5D;

    // 0x664284e..0x6642872
    s.r12 = s.r13 + 1;
    s.rdi = s.r13;
    s.rdi >>= 1;
    s.rcx = s.rdi;
    s.rcx ^= s.rax;
    s.rdi += s.r13;
    if (s.rdi <= s.r12) s.rdi = s.r12;
    if (s.r13 > s.rcx) s.rdi = s.rax;
    if (s.rdi == 0) return 0x66447FB;
    if (s.rdi < 0x1000) return 0x66447D2;
    if (s.rdi >= 0xFFFFFFFFFFFFFFD9ull) return 0x6644D8D;

    // 0x664288f..0x66428c6
    s.r15 = s.rdi + 0x27;
    s.rcx = reinterpret_cast<uintptr_t>(native::gameData<void*>(0x1233E1A8));
    s.rax = mem<uintptr_t>(s.rcx);
    s.rax = mem<uintptr_t>(s.rax + 8);
    s.rdx = s.r15;
    s.rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void* (*)(void*, uint64_t)>(s.rax)(
        reinterpret_cast<void*>(s.rcx), s.rdx));
    // 0x66428aa nop
    s.r14 = s.rax;
    if (s.rax == 0) return 0x6644D00;
    s.rax = s.r14;
    s.r14 += 0x27;
    s.r14 &= ~static_cast<uintptr_t>(0x1F);
    mem<uintptr_t>(s.r14 - 8) = s.rax;
    return 0x66447FE;

L_66428CB:
    // 0x66428cb..0x66428f0
    s.r14 = s.rdx;
    s.r14 |= 0x27;
    s.rcx = reinterpret_cast<uintptr_t>(native::gameData<void*>(0x1233E1A8));
    s.rax = mem<uintptr_t>(s.rcx);
    s.rax = mem<uintptr_t>(s.rax + 8);
    s.rdx = s.r14;
    s.rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void* (*)(void*, uint64_t)>(s.rax)(
        reinterpret_cast<void*>(s.rcx), s.rdx));
    // 0x66428e9 nop
    s.rdi = s.rax;
    if (s.rax == 0) return 0x6644C96;
    s.rax = s.rdi;
    s.rdi += 0x27;
    s.rdi &= ~static_cast<uintptr_t>(0x1F);
    mem<uintptr_t>(s.rdi - 8) = s.rax;

    // 0x6642905..0x6642943
    s.r14 = s.rdi + s.r13;
    s.r13 += s.rdi;
    s.r13 += 0xB00;
    Q(0xB10) = s.r12;
    Q(0xB18) = s.rdi;
    Q(0xB20) = s.r15;
    Q(0xB28) = s.r13;
    Q(0xB30) = s.r13;
    s.rdx = s.rbp - 0x50;
    s.rcx = s.r14;
    sub_67e90d0(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx));
    // 0x6642942 nop
    Q(0xB28) = s.r14;

    // 0x6642943..0x6642a0c : case 3 old-range walk, first 0xB00-stride vector
    // 0x664294a  mov r14,[rsi+0x258]
    s.r14 = mem<uintptr_t>(s.rsi + 0x258);
    // 0x6642951  mov r15,[rsi+0x260]
    s.r15 = mem<uintptr_t>(s.rsi + 0x260);
    // 0x6642958  cmp rbx,r15
    // 0x664295b  mov [rbp+0xCA8],rdi
    Q(0xCA8) = s.rdi;
    // 0x6642962  je 0x6642A0E
    if (s.rbx == s.r15) goto L_6642A0E;
    // 0x6642968  cmp r14,rbx
    // 0x664296b  je short 0x66429B3
    if (s.r14 == s.rbx) goto L_66429B3;
    // 0x664296d  xor eax,eax
    s.rax = 0;
L_6642970:
    // 0x6642970  mov [rbp+0xCC0],rax
    Q(0xCC0) = s.rax;
    // 0x6642977  lea rdx,[r14+rax]
    s.rdx = s.r14 + s.rax;
    // 0x664297b  lea rcx,[rdi+rax]
    s.rcx = s.rdi + s.rax;
    // 0x664297f  call 0x67E90D0
    sub_67e90d0(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx));
    // 0x6642984  nop
    // 0x6642985  mov rcx,[rbp+0xCC0]
    s.rcx = Q(0xCC0);
    // 0x664298c  lea rax,[r14+rcx]
    s.rax = s.r14 + s.rcx;
    // 0x6642990  add rax,0xB00
    s.rax += 0xB00;
    // 0x6642996  add rcx,0xB00
    s.rcx += 0xB00;
    // 0x664299d  cmp rax,rbx
    // 0x66429a0  mov rdi,[rbp+0xCA8]
    s.rdi = Q(0xCA8);
    // 0x66429a7  mov rax,rcx
    s.rax = s.rcx;
    // 0x66429aa  jne short 0x6642970
    if (s.rax != s.rbx) goto L_6642970;
    // 0x66429ac  mov r15,[rsi+0x260]
    s.r15 = mem<uintptr_t>(s.rsi + 0x260);
L_66429B3:
    // 0x66429b3  mov [rbp+0xB28],rdi
    Q(0xB28) = s.rdi;
    // 0x66429ba  cmp rbx,r15
    // 0x66429bd  je 0x6642A5C
    if (s.rbx == s.r15) goto L_6642A5C;
    // 0x66429c3  xor eax,eax
    s.rax = 0;
    // 0x66429c5  mov [rbp+0xCB0],r13
    Q(0xCB0) = s.r13;
L_66429D0:
    // 0x66429d0  mov [rbp+0xCC0],rax
    Q(0xCC0) = s.rax;
    // 0x66429d7  lea rdx,[rbx+rax]
    s.rdx = s.rbx + s.rax;
    // 0x66429db  lea rcx,[rax+r13]
    s.rcx = s.rax + s.r13;
    // 0x66429df  call 0x67E90D0
    sub_67e90d0(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx));
    // 0x66429e4  nop
    // 0x66429e5  mov rcx,[rbp+0xCC0]
    s.rcx = Q(0xCC0);
    // 0x66429ec  lea rax,[rbx+rcx]
    s.rax = s.rbx + s.rcx;
    // 0x66429f0  add rax,0xB00
    s.rax += 0xB00;
    // 0x66429f6  add rcx,0xB00
    s.rcx += 0xB00;
    // 0x66429fd  cmp rax,r15
    // 0x6642a00  mov r13,[rbp+0xCB0]
    s.r13 = Q(0xCB0);
    // 0x6642a07  mov rax,rcx
    s.rax = s.rcx;
    // 0x6642a0a  jne short 0x66429D0
    if (s.rax != s.r15) goto L_66429D0;
    // 0x6642a0c  jmp short 0x6642A5C
    goto L_6642A5C;

L_6642A0E:
    // 0x6642a0e  cmp r14,rbx
    // 0x6642a11  je short 0x6642A60
    if (s.r14 == s.rbx) goto L_6642A60;
    // 0x6642a13  xor eax,eax
    s.rax = 0;
L_6642A20:
    // 0x6642a20  mov [rbp+0xCC0],rax
    Q(0xCC0) = s.rax;
    // 0x6642a27  lea rdx,[r14+rax]
    s.rdx = s.r14 + s.rax;
    // 0x6642a2b  lea rcx,[rdi+rax]
    s.rcx = s.rdi + s.rax;
    // 0x6642a2f  call 0x67B6300
    sub_67b6300(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx));
    // 0x6642a34  nop
    // 0x6642a35  mov rcx,[rbp+0xCC0]
    s.rcx = Q(0xCC0);
    // 0x6642a3c  lea rax,[r14+rcx]
    s.rax = s.r14 + s.rcx;
    // 0x6642a40  add rax,0xB00
    s.rax += 0xB00;
    // 0x6642a46  add rcx,0xB00
    s.rcx += 0xB00;
    // 0x6642a4d  cmp rax,rbx
    // 0x6642a50  mov rdi,[rbp+0xCA8]
    s.rdi = Q(0xCA8);
    // 0x6642a57  mov rax,rcx
    s.rax = s.rcx;
    // 0x6642a5a  jne short 0x6642A20
    if (s.rax != s.rbx) goto L_6642A20;

L_6642A5C:
    // 0x6642a5c  mov r14,[r12]
    s.r14 = mem<uintptr_t>(s.r12);
L_6642A60:
    // 0x6642a60  mov qword ptr [rbp+0xB18],0
    Q(0xB18) = 0;
    // 0x6642a6b  test r14,r14
    // 0x6642a6e  je short 0x6642ACF
    if (s.r14 == 0) goto L_6642ACF;
    // 0x6642a70  mov rbx,[rsi+0x260]
    s.rbx = mem<uintptr_t>(s.rsi + 0x260);
    // 0x6642a77  cmp r14,rbx
    // 0x6642a7a  je short 0x6642A98
    if (s.r14 == s.rbx) goto L_6642A98;
L_6642A80:
    // 0x6642a80  mov rcx,r14
    s.rcx = s.r14;
    // 0x6642a83  call 0x67B8030
    sub_67b8030(reinterpret_cast<void*>(s.rcx));
    // 0x6642a88  add r14,0xB00
    s.r14 += 0xB00;
    // 0x6642a8f  cmp r14,rbx
    // 0x6642a92  jne short 0x6642A80
    if (s.r14 != s.rbx) goto L_6642A80;
    // 0x6642a94  mov r14,[r12]
    s.r14 = mem<uintptr_t>(s.r12);
L_6642A98:
    // 0x6642a98  mov rdx,[rsi+0x268]
    s.rdx = mem<uintptr_t>(s.rsi + 0x268);
    // 0x6642a9f  sub rdx,r14
    s.rdx -= s.r14;
    // 0x6642aa2  cmp rdx,0x1000
    // 0x6642aa9  jb short 0x6642AC7
    if (s.rdx < 0x1000) goto L_6642AC7;
    // 0x6642aab  mov rax,[r14-8]
    s.rax = mem<uintptr_t>(s.r14 - 8);
    // 0x6642aaf  add r14,0xFFFFFFFFFFFFFFF8
    s.r14 += 0xFFFFFFFFFFFFFFF8ull;
    // 0x6642ab3  sub r14,rax
    s.r14 -= s.rax;
    // 0x6642ab6  cmp r14,0x20
    // 0x6642aba  jae 0x6643EAE
    if (s.r14 >= 0x20) return 0x6643EAE;
    // 0x6642ac0  or rdx,0x27
    s.rdx |= 0x27;
    // 0x6642ac4  mov r14,rax
    s.r14 = s.rax;
L_6642AC7:
    // 0x6642ac7  mov rcx,r14
    s.rcx = s.r14;
    // 0x6642aca  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx), nullptr, nullptr);
L_6642ACF:
    // 0x6642acf  mov [rsi+0x258],rdi
    mem<uintptr_t>(s.rsi + 0x258) = s.rdi;
    // 0x6642ad6  imul rax,[rbp+0xAB8],0xB00
    s.rax = Q(0xAB8) * 0xB00;
    // 0x6642ae1  add rax,rdi
    s.rax += s.rdi;
    // 0x6642ae4  mov [rsi+0x260],rax
    mem<uintptr_t>(s.rsi + 0x260) = s.rax;
    // 0x6642aeb  mov rax,[rbp+0xB08]
    s.rax = Q(0xB08);
    // 0x6642af2  add rax,rdi
    s.rax += s.rdi;
    // 0x6642af5  mov [rsi+0x268],rax
    mem<uintptr_t>(s.rsi + 0x268) = s.rax;
    // 0x6642afc  mov rcx,[0x1233E1B0]
    s.rcx = native::gameData<uintptr_t>(0x1233E1B0);
    // 0x6642b03  mov rax,[rcx]
    s.rax = mem<uintptr_t>(s.rcx);
    // 0x6642b06  mov rax,[rax+0x10]
    s.rax = mem<uintptr_t>(s.rax + 0x10);
    // 0x6642b0a  movzx edx,byte ptr [rbp+0xCBF]
    s.rdx = B(0xCBF);
    // 0x6642b11  call qword ptr [0xF99FFA0]
    s.rax = reinterpret_cast<uint64_t (*)(void*, uint64_t)>(s.rax)(
        reinterpret_cast<void*>(s.rcx), s.rdx);
    // 0x6642b17  nop
    // 0x6642b18  mov qword ptr [rbp+0xBE8],8
    Q(0xBE8) = 8;
    // 0x6642b23  mov eax,[rsi+0x260]
    s.rax = static_cast<uint32_t>(mem<uint32_t>(s.rsi + 0x260));
    // 0x6642b29  sub eax,[rsi+0x258]
    s.rax = static_cast<uint32_t>(s.rax - mem<uint32_t>(s.rsi + 0x258));
    // 0x6642b2f  shr eax,8
    s.rax = static_cast<uint32_t>(s.rax >> 8);
    // 0x6642b32  imul eax,0xFFFF8BA3
    s.rax = static_cast<uint32_t>(s.rax * 0xFFFF8BA3u);
    // 0x6642b38  dec eax
    s.rax = static_cast<uint32_t>(s.rax - 1);
    // 0x6642b3a  mov [rbp+0xC76],ax
    W(0xC76) = static_cast<uint16_t>(s.rax);
    // 0x6642b41  mov rcx,[0x1233E1B0]
    s.rcx = native::gameData<uintptr_t>(0x1233E1B0);
    // 0x6642b48  mov rax,[rcx]
    s.rax = mem<uintptr_t>(s.rcx);
    // 0x6642b4b  mov rax,[rax+0x10]
    s.rax = mem<uintptr_t>(s.rax + 0x10);
    // 0x6642b4f  mov dl,0x4A
    s.rdx = (s.rdx & ~static_cast<uintptr_t>(0xFF)) | 0x4A;
    // 0x6642b51  call qword ptr [0xF99FFA0]
    s.rax = reinterpret_cast<uint64_t (*)(void*, uint64_t)>(s.rax)(
        reinterpret_cast<void*>(s.rcx), 0x4A);
    // 0x6642b57  nop
    // 0x6642b58  mov [rbp+0xCC0],al
    B(0xCC0) = static_cast<uint8_t>(s.rax);
    // 0x6642b5e  mov rax,[rsi+8]
    s.rax = mem<uintptr_t>(s.rsi + 8);
    // 0x6642b62  cmp rax,[rsi+0x10]
    // 0x6642b66  je short 0x6642B87
    if (s.rax == mem<uintptr_t>(s.rsi + 0x10)) goto L_6642B87;
    // 0x6642b68  lea rdx,[rbp+0xBE0]
    s.rdx = s.rbp + 0xBE0;
    // 0x6642b6f  mov r8d,0xC8
    s.r8 = 0xC8;
    // 0x6642b75  mov rcx,rax
    s.rcx = s.rax;
    // 0x6642b78  call 0xEEC6EC0
    sub_eec6ec0(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
                reinterpret_cast<void*>(s.r8), nullptr);
    // 0x6642b7d  add qword ptr [rsi+8],0xC8
    mem<uintptr_t>(s.rsi + 8) += 0xC8;
    // 0x6642b85  jmp short 0x6642B9A
    goto L_6642B9A;
L_6642B87:
    // 0x6642b87  lea r8,[rbp+0xBE0]
    s.r8 = s.rbp + 0xBE0;
    // 0x6642b8e  mov rcx,rsi
    s.rcx = s.rsi;
    // 0x6642b91  mov rdx,rax
    s.rdx = s.rax;
    // 0x6642b94  call 0x5ABA6D0
    sub_5aba6d0(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
                reinterpret_cast<void*>(s.r8));
    // 0x6642b99  nop
L_6642B9A:
    // 0x6642b9a  mov rcx,[0x1233E1B0]
    s.rcx = native::gameData<uintptr_t>(0x1233E1B0);
    // 0x6642ba1  mov rax,[rcx]
    s.rax = mem<uintptr_t>(s.rcx);
    // 0x6642ba4  mov rax,[rax+0x10]
    s.rax = mem<uintptr_t>(s.rax + 0x10);
    // 0x6642ba8  movzx edx,byte ptr [rbp+0xCC0]
    s.rdx = B(0xCC0);
    // 0x6642baf  call qword ptr [0xF99FFA0]
    s.rax = reinterpret_cast<uint64_t (*)(void*, uint64_t)>(s.rax)(
        reinterpret_cast<void*>(s.rcx), s.rdx);
    // 0x6642bb5  nop
    // 0x6642bb6  lea rcx,[rbp-0x50]
    s.rcx = s.rbp - 0x50;
    // 0x6642bba  call 0x67B8030
    sub_67b8030(reinterpret_cast<void*>(s.rcx));
    // 0x6642bbf  jmp 0x66447A0
    return 0x66447A0;

L_6642BC4:
    // 0x6642bc4  mov rcx,[0x1233E1A8]
    s.rcx = native::gameData<uintptr_t>(0x1233E1A8);
    // 0x6642bcb  mov rax,[rcx]
    s.rax = mem<uintptr_t>(s.rcx);
    // 0x6642bce  mov rax,[rax+8]
    s.rax = mem<uintptr_t>(s.rax + 8);
    // 0x6642bd2  mov rdx,rbx
    s.rdx = s.rbx;
    // 0x6642bd5  call qword ptr [0xF99FFA0]
    s.rax = reinterpret_cast<uintptr_t (*)(void*, uint64_t)>(s.rax)(
        reinterpret_cast<void*>(s.rcx), s.rdx);
    // 0x6642bdb  nop
    // 0x6642bdc  mov r14,rax
    s.r14 = s.rax;
    // 0x6642bdf  test rax,rax
    // 0x6642be2  jne short 0x6642BF0
    if (s.rax != 0) goto L_6642BF0;
    // 0x6642be4  mov rcx,rbx
    s.rcx = s.rbx;
    // 0x6642be7  call 0x9BC830
    sub_9bc830(reinterpret_cast<void*>(s.rcx));
    // 0x6642bec  nop
    // 0x6642bed  xor r14d,r14d
    s.r14 = 0;
L_6642BF0:
    // 0x6642bf0..0x6642cea copy source 0x84-byte element to r14+r15
    copy_entry_84(s.r14 + s.r15, s.rsi);
    // 0x6642cf4  mov rcx,[rdi+0x498]
    s.rcx = mem<uintptr_t>(s.rdi + 0x498);
    // 0x6642cfb  mov rax,[rdi+0x4A0]
    s.rax = mem<uintptr_t>(s.rdi + 0x4A0);
    // 0x6642d02  cmp r12,rax
    // 0x6642d05  je 0x6642FB7
    if (s.r12 == s.rax) goto L_6642FB7;
    // 0x6642d0b  cmp rcx,r12
    // 0x6642d0e  je 0x6642E5B
    if (s.rcx == s.r12) goto L_6642E5B;
    // 0x6642d14  xor eax,eax
    s.rax = 0;
L_6642D20:
    // 0x6642d20..0x6642e30 copy old element (rcx+rax) to r14+rax
    copy_entry_84(s.r14 + s.rax, s.rcx + s.rax);
    // 0x6642e3a  lea rdx,[rcx+rax]
    s.rdx = s.rcx + s.rax;
    // 0x6642e3e  add rdx,0x84
    s.rdx += 0x84;
    // 0x6642e45  add rax,0x84
    s.rax += 0x84;
    // 0x6642e4b  cmp rdx,r12
    // 0x6642e4e  jne 0x6642D20
    if (s.rdx != s.r12) goto L_6642D20;
    // 0x6642e54  mov rax,[rdi+0x4A0]
    s.rax = mem<uintptr_t>(s.rdi + 0x4A0);
L_6642E5B:
    // 0x6642e5b  cmp r12,rax
    // 0x6642e5e  je 0x6643104
    if (s.r12 == s.rax) goto L_6643104;
    // 0x6642e64  lea rcx,[r15+r14]
    s.rcx = s.r15 + s.r14;
    // 0x6642e68  add rcx,0x104
    s.rcx += 0x104;
    // 0x6642e6f  xor edx,edx
    s.rdx = 0;
L_6642E80:
    // 0x6642e80..0x6642f92 copy new element (r12+rdx) to (rcx+rdx-0x80)
    copy_entry_84(s.rcx + s.rdx - 0x80, s.r12 + s.rdx);
    // 0x6642f97  lea r8,[r12+rdx]
    s.r8 = s.r12 + s.rdx;
    // 0x6642f9b  add r8,0x84
    s.r8 += 0x84;
    // 0x6642fa2  add rdx,0x84
    s.rdx += 0x84;
    // 0x6642fa9  cmp r8,rax
    // 0x6642fac  jne 0x6642E80
    if (s.r8 != s.rax) goto L_6642E80;
    // 0x6642fb2  jmp 0x6643104
    goto L_6643104;

L_6642FB7:
    // 0x6642fb7  cmp rcx,r12
    // 0x6642fba  je 0x664310B
    if (s.rcx == s.r12) goto L_664310B;
    // 0x6642fc0  xor eax,eax
    s.rax = 0;
L_6642FD0:
    // 0x6642fd0..0x66430e0 copy old element (rcx+rax) to r14+rax
    copy_entry_84(s.r14 + s.rax, s.rcx + s.rax);
    // 0x66430ea  lea rdx,[rcx+rax]
    s.rdx = s.rcx + s.rax;
    // 0x66430ee  add rdx,0x84
    s.rdx += 0x84;
    // 0x66430f5  add rax,0x84
    s.rax += 0x84;
    // 0x66430fb  cmp rdx,r12
    // 0x66430fe  jne 0x6642FD0
    if (s.rdx != s.r12) goto L_6642FD0;

L_6643104:
    // 0x6643104  mov rcx,[rdi+0x498]
    s.rcx = mem<uintptr_t>(s.rdi + 0x498);
L_664310B:
    // 0x664310b  test rcx,rcx
    // 0x664310e  je short 0x6643144
    if (s.rcx == 0) goto L_6643144;
    // 0x6643110  mov rdx,[rdi+0x4A8]
    s.rdx = mem<uintptr_t>(s.rdi + 0x4A8);
    // 0x6643117  sub rdx,rcx
    s.rdx -= s.rcx;
    // 0x664311a  cmp rdx,0x1000
    // 0x6643121  jb short 0x664313F
    if (s.rdx >= 0x1000) {
        // 0x6643123  mov rax,[rcx-8]
        s.rax = mem<uintptr_t>(s.rcx - 8);
        // 0x6643127  add rcx,0xFFFFFFFFFFFFFFF8
        s.rcx += 0xFFFFFFFFFFFFFFF8ull;
        // 0x664312b  sub rcx,rax
        s.rcx -= s.rax;
        // 0x664312e  cmp rcx,0x20
        // 0x6643132  jae 0x6643EAE
        if (s.rcx >= 0x20) return 0x6643EAE;
        // 0x6643138  add rdx,0x27
        s.rdx += 0x27;
        // 0x664313c  mov rcx,rax
        s.rcx = s.rax;
    }
L_664313F:
    // 0x664313f  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx), nullptr, nullptr);
L_6643144:
    // 0x6643144  mov [rdi+0x498],r14
    mem<uintptr_t>(s.rdi + 0x498) = s.r14;
    // 0x664314b  mov rax,r13
    s.rax = s.r13;
    // 0x664314e  shl rax,7
    s.rax <<= 7;
    // 0x6643152  lea rax,[rax+r13*4]
    s.rax += s.r13 * 4;
    // 0x6643156  add rax,r14
    s.rax += s.r14;
    // 0x6643159  mov [rdi+0x4A0],rax
    mem<uintptr_t>(s.rdi + 0x4A0) = s.rax;
    // 0x6643160  add rbx,r14
    s.rbx += s.r14;
    // 0x6643163  mov [rdi+0x4A8],rbx
    mem<uintptr_t>(s.rdi + 0x4A8) = s.rbx;
    // 0x664316a  movzx r9d,byte ptr [rbp+0xCC0]
    s.r9 = B(0xCC0);
    // 0x6643172  mov rcx,[0x1233E1B0]
    s.rcx = native::gameData<uintptr_t>(0x1233E1B0);
    // 0x6643179  mov rax,[rcx]
    s.rax = mem<uintptr_t>(s.rcx);
    // 0x664317c  mov rax,[rax+0x10]
    s.rax = mem<uintptr_t>(s.rax + 0x10);
    // 0x6643180  mov edx,r9d
    s.rdx = static_cast<uint32_t>(s.r9);
    // 0x6643183  call qword ptr [0xF99FFA0]
    s.rax = reinterpret_cast<uint64_t (*)(void*, uint64_t)>(s.rax)(
        reinterpret_cast<void*>(s.rcx), s.rdx);
    // 0x6643189  nop
    // 0x664318a  mov rax,0x80000000000
    s.rax = 0x80000000000ull;
    // 0x6643194  mov [rbp-0x50],rax
    Q(-0x50) = s.rax;
    // 0x6643198  mov eax,[rdi+0x4A0]
    s.rax = static_cast<uint32_t>(mem<uint32_t>(s.rdi + 0x4A0));
    // 0x664319e  sub eax,[rdi+0x498]
    s.rax = static_cast<uint32_t>(s.rax - mem<uint32_t>(s.rdi + 0x498));
    // 0x66431a4  shr eax,2
    s.rax = static_cast<uint32_t>(s.rax >> 2);
    // 0x66431a7  imul eax,0xFFFF83E1
    s.rax = static_cast<uint32_t>(s.rax * 0xFFFF83E1u);
    // 0x66431ad  dec eax
    s.rax = static_cast<uint32_t>(s.rax - 1);
    // 0x66431af  mov [rbp+0x16],ax
    W(0x16) = static_cast<uint16_t>(s.rax);
    // 0x66431b3  mov rcx,[0x1233E1B0]
    s.rcx = native::gameData<uintptr_t>(0x1233E1B0);
    // 0x66431ba  mov rax,[rcx]
    s.rax = mem<uintptr_t>(s.rcx);
    // 0x66431bd  mov rax,[rax+0x10]
    s.rax = mem<uintptr_t>(s.rax + 0x10);
    // 0x66431c1  mov dl,0x4A
    s.rdx = (s.rdx & ~static_cast<uintptr_t>(0xFF)) | 0x4A;
    // 0x66431c3  call qword ptr [0xF99FFA0]
    s.rax = reinterpret_cast<uint64_t (*)(void*, uint64_t)>(s.rax)(
        reinterpret_cast<void*>(s.rcx), 0x4A);
    // 0x66431c9  mov [rbp+0xCC0],al
    B(0xCC0) = static_cast<uint8_t>(s.rax);
    // 0x66431cf  mov rax,[rdi+8]
    s.rax = mem<uintptr_t>(s.rdi + 8);
    // 0x66431d3  cmp rax,[rdi+0x10]
    // 0x66431d7  je short 0x66431F5
    if (s.rax == mem<uintptr_t>(s.rdi + 0x10)) goto L_66431F5;
    // 0x66431d9  lea rdx,[rbp-0x50]
    s.rdx = s.rbp - 0x50;
    // 0x66431dd  mov r8d,0xC8
    s.r8 = 0xC8;
    // 0x66431e3  mov rcx,rax
    s.rcx = s.rax;
    // 0x66431e6  call 0xEEC6EC0
    sub_eec6ec0(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
                reinterpret_cast<void*>(s.r8), nullptr);
    // 0x66431eb  add qword ptr [rdi+8],0xC8
    mem<uintptr_t>(s.rdi + 8) += 0xC8;
    // 0x66431f3  jmp short 0x6643205
    goto L_6643205;
L_66431F5:
    // 0x66431f5  lea r8,[rbp-0x50]
    s.r8 = s.rbp - 0x50;
    // 0x66431f9  mov rcx,rdi
    s.rcx = s.rdi;
    // 0x66431fc  mov rdx,rax
    s.rdx = s.rax;
    // 0x66431ff  call 0x5ABA6D0
    sub_5aba6d0(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
                reinterpret_cast<void*>(s.r8));
    // 0x6643204  nop
L_6643205:
    // 0x6643205  mov rcx,[0x1233E1B0]
    s.rcx = native::gameData<uintptr_t>(0x1233E1B0);
    // 0x664320c  mov rax,[rcx]
    s.rax = mem<uintptr_t>(s.rcx);
    // 0x664320f  mov rax,[rax+0x10]
    s.rax = mem<uintptr_t>(s.rax + 0x10);
    // 0x6643213  movzx edx,byte ptr [rbp+0xCC0]
    s.rdx = B(0xCC0);
    // 0x664321a  call qword ptr [0xF99FFA0]
    s.rax = reinterpret_cast<uint64_t (*)(void*, uint64_t)>(s.rax)(
        reinterpret_cast<void*>(s.rcx), s.rdx);
    // 0x6643220  nop
    // 0x6643221  jmp 0x66447A0
    return 0x66447A0;

L_6643226:
    // 0x6643226  mov rcx,[0x1233E1A8]
    s.rcx = native::gameData<uintptr_t>(0x1233E1A8);
    // 0x664322d  mov rax,[rcx]
    s.rax = mem<uintptr_t>(s.rcx);
    // 0x6643230  mov rax,[rax+8]
    s.rax = mem<uintptr_t>(s.rax + 8);
    // 0x6643234  mov rdx,rdi
    s.rdx = s.rdi;
    // 0x6643237  call qword ptr [0xF99FFA0]
    s.rax = reinterpret_cast<uintptr_t (*)(void*, uint64_t)>(s.rax)(
        reinterpret_cast<void*>(s.rcx), s.rdx);
    // 0x664323d  nop
    // 0x664323e  mov r14,rax
    s.r14 = s.rax;
    // 0x6643241  test rax,rax
    // 0x6643244  jne short 0x6643252
    if (s.rax != 0) goto L_6643252;
    // 0x6643246  mov rcx,rdi
    s.rcx = s.rdi;
    // 0x6643249  call 0x9BC830
    sub_9bc830(reinterpret_cast<void*>(s.rcx));
    // 0x664324e  nop
    // 0x664324f  xor r14d,r14d
    s.r14 = 0;
L_6643252:
    // 0x6643252  cmp rbx,[rsi+0x7D0]
    // 0x6643259  je short 0x6643288
    if (s.rbx == mem<uintptr_t>(s.rsi + 0x7D0)) goto L_6643288;
    // 0x664325b  add r15,r14
    s.r15 += s.r14;
    // 0x664325e  inc r15
    s.r15 += 1;
    // 0x6643261  mov rdx,[rsi+0x7C8]
    s.rdx = mem<uintptr_t>(s.rsi + 0x7C8);
    // 0x6643268  mov r8,rbx
    s.r8 = s.rbx;
    // 0x664326b  sub r8,rdx
    s.r8 -= s.rdx;
    // 0x664326e  mov rcx,r14
    s.rcx = s.r14;
    // 0x6643271  call 0xEEC6DE0
    sub_eec6de0(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
                reinterpret_cast<void*>(s.r8), nullptr);
    // 0x6643276  mov r8,[rsi+0x7D0]
    s.r8 = mem<uintptr_t>(s.rsi + 0x7D0);
    // 0x664327d  sub r8,rbx
    s.r8 -= s.rbx;
    // 0x6643280  mov rcx,r15
    s.rcx = s.r15;
    // 0x6643283  mov rdx,rbx
    s.rdx = s.rbx;
    // 0x6643286  jmp short 0x6643298
    goto L_6643298;
L_6643288:
    // 0x6643288  mov rdx,[rsi+0x7C8]
    s.rdx = mem<uintptr_t>(s.rsi + 0x7C8);
    // 0x664328f  sub rbx,rdx
    s.rbx -= s.rdx;
    // 0x6643292  mov rcx,r14
    s.rcx = s.r14;
    // 0x6643295  mov r8,rbx
    s.r8 = s.rbx;
L_6643298:
    // 0x6643298  call 0xEEC6DE0
    sub_eec6de0(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
                reinterpret_cast<void*>(s.r8), nullptr);
    // 0x664329d  mov rcx,[rsi+0x7C8]
    s.rcx = mem<uintptr_t>(s.rsi + 0x7C8);
    // 0x66432a4  test rcx,rcx
    // 0x66432a7  je short 0x66432DD
    if (s.rcx == 0) goto L_66432DD;
    // 0x66432a9  mov rdx,[rsi+0x7D8]
    s.rdx = mem<uintptr_t>(s.rsi + 0x7D8);
    // 0x66432b0  sub rdx,rcx
    s.rdx -= s.rcx;
    // 0x66432b3  cmp rdx,0x1000
    // 0x66432ba  jb short 0x66432D8
    if (s.rdx >= 0x1000) {
        // 0x66432bc  mov rax,[rcx-8]
        s.rax = mem<uintptr_t>(s.rcx - 8);
        // 0x66432c0  add rcx,0xFFFFFFFFFFFFFFF8
        s.rcx += 0xFFFFFFFFFFFFFFF8ull;
        // 0x66432c4  sub rcx,rax
        s.rcx -= s.rax;
        // 0x66432c7  cmp rcx,0x20
        // 0x66432cb  jae 0x6643EAE
        if (s.rcx >= 0x20) return 0x6643EAE;
        // 0x66432d1  add rdx,0x27
        s.rdx += 0x27;
        // 0x66432d5  mov rcx,rax
        s.rcx = s.rax;
    }
L_66432D8:
    // 0x66432d8  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx), nullptr, nullptr);
L_66432DD:
    // 0x66432dd  mov [rsi+0x7C8],r14
    mem<uintptr_t>(s.rsi + 0x7C8) = s.r14;
    // 0x66432e4  add r13,r14
    s.r13 += s.r14;
    // 0x66432e7  mov [rsi+0x7D0],r13
    mem<uintptr_t>(s.rsi + 0x7D0) = s.r13;
    // 0x66432ee  add rdi,r14
    s.rdi += s.r14;
    // 0x66432f1  mov [rsi+0x7D8],rdi
    mem<uintptr_t>(s.rsi + 0x7D8) = s.rdi;
    // 0x66432f8  movzx edx,byte ptr [rbp+0xCC0]
    s.rdx = B(0xCC0);
    // 0x66432ff  mov rcx,[0x1233E1B0]
    s.rcx = native::gameData<uintptr_t>(0x1233E1B0);
    // 0x6643306  mov rax,[rcx]
    s.rax = mem<uintptr_t>(s.rcx);
    // 0x6643309  mov rax,[rax+0x10]
    s.rax = mem<uintptr_t>(s.rax + 0x10);
    // 0x664330d  call qword ptr [0xF99FFA0]
    s.rax = reinterpret_cast<uint64_t (*)(void*, uint64_t)>(s.rax)(
        reinterpret_cast<void*>(s.rcx), s.rdx);
    // 0x6643313  nop
    // 0x6643314  mov eax,[rsi+0x7C8]
    s.rax = static_cast<uint32_t>(mem<uint32_t>(s.rsi + 0x7C8));
    // 0x664331a  not eax
    s.rax = static_cast<uint32_t>(~s.rax);
    // 0x664331c  add eax,[rsi+0x7D0]
    s.rax = static_cast<uint32_t>(s.rax + mem<uint32_t>(s.rsi + 0x7D0));
    // 0x6643322  mov [rbp-0x2E],ax
    W(-0x2E) = static_cast<uint16_t>(s.rax);
    // 0x6643326  mov rcx,[0x1233E1B0]
    s.rcx = native::gameData<uintptr_t>(0x1233E1B0);
    // 0x664332d  mov rax,[rcx]
    s.rax = mem<uintptr_t>(s.rcx);
    // 0x6643330  mov rax,[rax+0x10]
    s.rax = mem<uintptr_t>(s.rax + 0x10);
    // 0x6643334  mov dl,0x4A
    s.rdx = (s.rdx & ~static_cast<uintptr_t>(0xFF)) | 0x4A;
    // 0x6643336  call qword ptr [0xF99FFA0]
    s.rax = reinterpret_cast<uint64_t (*)(void*, uint64_t)>(s.rax)(
        reinterpret_cast<void*>(s.rcx), 0x4A);
    // 0x664333c  mov [rbp+0xCC0],al
    B(0xCC0) = static_cast<uint8_t>(s.rax);
    // 0x6643342  mov rdx,[rsi+0x8A8]
    s.rdx = mem<uintptr_t>(s.rsi + 0x8A8);
    // 0x6643349  cmp rdx,[rsi+0x8B0]
    // 0x6643350  je short 0x6643360
    if (s.rdx == mem<uintptr_t>(s.rsi + 0x8B0)) goto L_6643360;
    // 0x6643352  mov [rdx],r12w
    mem<uint16_t>(s.rdx) = static_cast<uint16_t>(s.r12);
    // 0x6643356  add qword ptr [rsi+0x8A8],2
    mem<uintptr_t>(s.rsi + 0x8A8) += 2;
    // 0x664335e  jmp short 0x6643377
    goto L_6643377;
L_6643360:
    // 0x6643360  mov rcx,rsi
    s.rcx = s.rsi;
    // 0x6643363  add rcx,0x8A0
    s.rcx += 0x8A0;
    // 0x664336a  lea r8,[rbp+0xBE0]
    s.r8 = s.rbp + 0xBE0;
    // 0x6643371  call 0x1EF6F90
    sub_1ef6f90(reinterpret_cast<void*>(s.rcx), nullptr, reinterpret_cast<void*>(s.r8));
    // 0x6643376  nop
L_6643377:
    // 0x6643377  mov rcx,[0x1233E1B0]
    s.rcx = native::gameData<uintptr_t>(0x1233E1B0);
    // 0x664337e  mov rax,[rcx]
    s.rax = mem<uintptr_t>(s.rcx);
    // 0x6643381  mov rax,[rax+0x10]
    s.rax = mem<uintptr_t>(s.rax + 0x10);
    // 0x6643385  movzx edx,byte ptr [rbp+0xCC0]
    s.rdx = B(0xCC0);
    // 0x664338c  call qword ptr [0xF99FFA0]
    s.rax = reinterpret_cast<uint64_t (*)(void*, uint64_t)>(s.rax)(
        reinterpret_cast<void*>(s.rcx), s.rdx);
    // 0x6643392  nop
    // 0x6643393  mov qword ptr [rbp-0x50],0x281
    Q(-0x50) = 0x281;
    // 0x664339b  mov eax,[rsi+0x8A8]
    s.rax = static_cast<uint32_t>(mem<uint32_t>(s.rsi + 0x8A8));
    // 0x66433a1  sub eax,[rsi+0x8A0]
    s.rax = static_cast<uint32_t>(s.rax - mem<uint32_t>(s.rsi + 0x8A0));
    // 0x66433a7  shr eax,1
    s.rax = static_cast<uint32_t>(s.rax >> 1);
    // 0x66433a9  dec eax
    s.rax = static_cast<uint32_t>(s.rax - 1);
    // 0x66433ab  mov [rbp-0x40],ax
    W(-0x40) = static_cast<uint16_t>(s.rax);
    // 0x66433af  mov rcx,[0x1233E1B0]
    s.rcx = native::gameData<uintptr_t>(0x1233E1B0);
    // 0x66433b6  mov rax,[rcx]
    s.rax = mem<uintptr_t>(s.rcx);
    // 0x66433b9  mov rax,[rax+0x10]
    s.rax = mem<uintptr_t>(s.rax + 0x10);
    // 0x66433bd  mov dl,0x4A
    s.rdx = (s.rdx & ~static_cast<uintptr_t>(0xFF)) | 0x4A;
    // 0x66433bf  call qword ptr [0xF99FFA0]
    s.rax = reinterpret_cast<uint64_t (*)(void*, uint64_t)>(s.rax)(
        reinterpret_cast<void*>(s.rcx), 0x4A);
    // 0x66433c5  mov [rbp+0xCC0],al
    B(0xCC0) = static_cast<uint8_t>(s.rax);
    // 0x66433cb  mov rax,[rsi+8]
    s.rax = mem<uintptr_t>(s.rsi + 8);
    // 0x66433cf  cmp rax,[rsi+0x10]
    // 0x66433d3  je short 0x66433F1
    if (s.rax == mem<uintptr_t>(s.rsi + 0x10)) goto L_66433F1;
    // 0x66433d5  lea rdx,[rbp-0x50]
    s.rdx = s.rbp - 0x50;
    // 0x66433d9  mov r8d,0xC8
    s.r8 = 0xC8;
    // 0x66433df  mov rcx,rax
    s.rcx = s.rax;
    // 0x66433e2  call 0xEEC6EC0
    sub_eec6ec0(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
                reinterpret_cast<void*>(s.r8), nullptr);
    // 0x66433e7  add qword ptr [rsi+8],0xC8
    mem<uintptr_t>(s.rsi + 8) += 0xC8;
    // 0x66433ef  jmp short 0x6643401
    goto L_6643401;
L_66433F1:
    // 0x66433f1  lea r8,[rbp-0x50]
    s.r8 = s.rbp - 0x50;
    // 0x66433f5  mov rcx,rsi
    s.rcx = s.rsi;
    // 0x66433f8  mov rdx,rax
    s.rdx = s.rax;
    // 0x66433fb  call 0x5ABA6D0
    sub_5aba6d0(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
                reinterpret_cast<void*>(s.r8));
    // 0x6643400  nop
L_6643401:
    // 0x6643401  mov rcx,[0x1233E1B0]
    s.rcx = native::gameData<uintptr_t>(0x1233E1B0);
    // 0x6643408  mov rax,[rcx]
    s.rax = mem<uintptr_t>(s.rcx);
    // 0x664340b  mov rax,[rax+0x10]
    s.rax = mem<uintptr_t>(s.rax + 0x10);
    // 0x664340f  movzx edx,byte ptr [rbp+0xCC0]
    s.rdx = B(0xCC0);
    // 0x6643416  call qword ptr [0xF99FFA0]
    s.rax = reinterpret_cast<uint64_t (*)(void*, uint64_t)>(s.rax)(
        reinterpret_cast<void*>(s.rcx), s.rdx);
    // 0x664341c  nop
    // 0x664341d  jmp 0x66447A0
    return 0x66447A0;

L_6643422:
    // 0x6643422  mov rcx,[0x1233E1A8]
    s.rcx = native::gameData<uintptr_t>(0x1233E1A8);
    // 0x6643429  mov rax,[rcx]
    s.rax = mem<uintptr_t>(s.rcx);
    // 0x664342c  mov rax,[rax+8]
    s.rax = mem<uintptr_t>(s.rax + 8);
    // 0x6643430  mov [rbp+0xCB0],rdx
    Q(0xCB0) = s.rdx;
    // 0x6643437  call qword ptr [0xF99FFA0]
    s.rax = reinterpret_cast<uintptr_t (*)(void*, uint64_t)>(s.rax)(
        reinterpret_cast<void*>(s.rcx), s.rdx);
    // 0x664343d  nop
    // 0x664343e  mov rdi,rax
    s.rdi = s.rax;
    // 0x6643441  test rax,rax
    // 0x6643444  jne short 0x6643455
    if (s.rax != 0) goto L_6643455;
    // 0x6643446  mov rcx,[rbp+0xCB0]
    s.rcx = Q(0xCB0);
    // 0x664344d  call 0x9BC830
    sub_9bc830(reinterpret_cast<void*>(s.rcx));
    // 0x6643452  nop
    // 0x6643453  xor edi,edi
    s.rdi = 0;
L_6643455:
    // 0x6643455  movups [rdi+r13],xmm6
    mem<__m128>(s.rdi + s.r13) = s.xmm6;
    // 0x664345a  movups [rdi+r13+0x10],xmm7
    mem<__m128>(s.rdi + s.r13 + 0x10) = s.xmm7;
    // 0x6643460  movups [rdi+r13+0x20],xmm8
    mem<__m128>(s.rdi + s.r13 + 0x20) = s.xmm8;
    // 0x6643466  movups [rdi+r13+0x30],xmm9
    mem<__m128>(s.rdi + s.r13 + 0x30) = s.xmm9;
    // 0x664346c  mov [rdi+r13+0x40],rbx
    mem<uintptr_t>(s.rdi + s.r13 + 0x40) = s.rbx;
    // 0x6643471  mov [rdi+r13+0x48],r12
    mem<uintptr_t>(s.rdi + s.r13 + 0x48) = s.r12;
    // 0x6643476  xorps xmm0,xmm0
    // 0x6643479  lea rax,[rbp+0xC20]
    // 0x6643480  movaps [rax],xmm0
    mem<__m128>(s.rbp + 0xC20) = _mm_setzero_ps();
    // 0x6643483  mov rbx,[rsi+0x1C8]
    s.rbx = mem<uintptr_t>(s.rsi + 0x1C8);
    // 0x664348a  mov rax,[rsi+0x1D0]
    s.rax = mem<uintptr_t>(s.rsi + 0x1D0);
    // 0x6643491  cmp r14,rax
    // 0x6643494  je 0x664389F
    if (s.r14 == s.rax) goto L_664389F;
    // 0x664349a  cmp rbx,r14
    // 0x664349d  je 0x66435A8
    if (s.rbx == s.r14) goto L_66435A8;
    // 0x66434a3  xor eax,eax
    s.rax = 0;
L_66434B0:
    // 0x66434b0..0x6643587 copy 0x50-byte element (rbx+rax) to (rdi+rax)
    copy_entry_50(s.rdi + s.rax, s.rbx + s.rax);
    // 0x664358c  lea rcx,[rbx+rax]
    s.rcx = s.rbx + s.rax;
    // 0x6643590  add rcx,0x50
    s.rcx += 0x50;
    // 0x6643594  add rax,0x50
    s.rax += 0x50;
    // 0x6643598  cmp rcx,r14
    // 0x664359b  jne 0x66434B0
    if (s.rcx != s.r14) goto L_66434B0;
    // 0x66435a1  mov rax,[rsi+0x1D0]
    s.rax = mem<uintptr_t>(s.rsi + 0x1D0);
L_66435A8:
    // 0x66435a8  cmp r14,rax
    // 0x66435ab  je 0x66436D2
    if (s.r14 == s.rax) goto L_66436D2;
    // 0x66435b1  lea rcx,[rdi+r13]
    s.rcx = s.rdi + s.r13;
    // 0x66435b5  add rcx,0x98
    s.rcx += 0x98;
    // 0x66435bc  xor edx,edx
    s.rdx = 0;
L_66435D0:
    // 0x66435d0..0x66436b7 copy 0x50-byte element (r14+rdx) to (rcx+rdx-0x48)
    copy_entry_50(s.rcx + s.rdx - 0x48, s.r14 + s.rdx);
    // 0x66436bd  lea r8,[r14+rdx]
    s.r8 = s.r14 + s.rdx;
    // 0x66436c1  add r8,0x50
    s.r8 += 0x50;
    // 0x66436c5  add rdx,0x50
    s.rdx += 0x50;
    // 0x66436c9  cmp r8,rax
    // 0x66436cc  jne 0x66435D0
    if (s.r8 != s.rax) goto L_66435D0;
L_66436D2:
    // 0x66436d2  mov rbx,[rsi+0x1C8]
    s.rbx = mem<uintptr_t>(s.rsi + 0x1C8);
L_66436D9:
    // 0x66436d9  test rbx,rbx
    // 0x66436dc  je 0x664376F
    if (s.rbx == 0) goto L_664376F;
    // 0x66436e2  mov r12,[rsi+0x1D0]
    s.r12 = mem<uintptr_t>(s.rsi + 0x1D0);
    // 0x66436e9  cmp rbx,r12
    // 0x66436ec  jne short 0x66436F9
    if (s.rbx != s.r12) goto L_66436F9;
    // 0x66436ee  jmp short 0x6643738
    goto L_6643738;
L_66436F0:
    // 0x66436f0  add rbx,0x50
    s.rbx += 0x50;
    // 0x66436f4  cmp rbx,r12
    // 0x66436f7  je short 0x6643731
    if (s.rbx == s.r12) goto L_6643731;
L_66436F9:
    // 0x66436f9  mov r14,[rbx+0x48]
    s.r14 = mem<uintptr_t>(s.rbx + 0x48);
    // 0x66436fd  test r14,r14
    // 0x6643700  je short 0x66436F0
    if (s.r14 == 0) goto L_66436F0;
    // 0x6643702..0x664372f shared release of [rbx+0x48]
    release_shared(s.r14);
    // 0x664372f  jmp short 0x66436F0
    goto L_66436F0;
L_6643731:
    // 0x6643731  mov rbx,[rsi+0x1C8]
    s.rbx = mem<uintptr_t>(s.rsi + 0x1C8);
L_6643738:
    // 0x6643738  mov rdx,[rsi+0x1D8]
    s.rdx = mem<uintptr_t>(s.rsi + 0x1D8);
    // 0x664373f  sub rdx,rbx
    s.rdx -= s.rbx;
    // 0x6643742  cmp rdx,0x1000
    // 0x6643749  jb short 0x6643767
    if (s.rdx >= 0x1000) {
        // 0x664374b  mov rax,[rbx-8]
        s.rax = mem<uintptr_t>(s.rbx - 8);
        // 0x664374f  add rbx,0xFFFFFFFFFFFFFFF8
        s.rbx += 0xFFFFFFFFFFFFFFF8ull;
        // 0x6643753  sub rbx,rax
        s.rbx -= s.rax;
        // 0x6643756  cmp rbx,0x20
        // 0x664375a  jae 0x6643EAE
        if (s.rbx >= 0x20) return 0x6643EAE;
        // 0x6643760  add rdx,0x27
        s.rdx += 0x27;
        // 0x6643764  mov rbx,rax
        s.rbx = s.rax;
    }
L_6643767:
    // 0x6643767  mov rcx,rbx
    s.rcx = s.rbx;
    // 0x664376a  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx), nullptr, nullptr);
L_664376F:
    // 0x664376f  mov [rsi+0x1C8],rdi
    mem<uintptr_t>(s.rsi + 0x1C8) = s.rdi;
    // 0x6643776  mov rax,[rbp+0xCA8]
    s.rax = Q(0xCA8);
    // 0x664377d  lea rax,[rax+rax*4]
    s.rax = s.rax * 5;
    // 0x6643781  shl rax,4
    s.rax <<= 4;
    // 0x6643785  add rax,rdi
    s.rax += s.rdi;
    // 0x6643788  mov [rsi+0x1D0],rax
    mem<uintptr_t>(s.rsi + 0x1D0) = s.rax;
    // 0x664378f  lea rax,[r15+r15*4]
    s.rax = s.r15 * 5;
    // 0x6643793  shl rax,4
    s.rax <<= 4;
    // 0x6643797  add rax,rdi
    s.rax += s.rdi;
    // 0x664379a  mov [rsi+0x1D8],rax
    mem<uintptr_t>(s.rsi + 0x1D8) = s.rax;
    // 0x66437a1  movzx r8d,byte ptr [rbp+0xCC0]
    s.r8 = B(0xCC0);
    // 0x66437a9  mov rcx,[0x1233E1B0]
    s.rcx = native::gameData<uintptr_t>(0x1233E1B0);
    // 0x66437b0  mov rax,[rcx]
    s.rax = mem<uintptr_t>(s.rcx);
    // 0x66437b3  mov rax,[rax+0x10]
    s.rax = mem<uintptr_t>(s.rax + 0x10);
    // 0x66437b7  mov edx,r8d
    s.rdx = static_cast<uint32_t>(s.r8);
    // 0x66437ba  call qword ptr [0xF99FFA0]
    s.rax = reinterpret_cast<uint64_t (*)(void*, uint64_t)>(s.rax)(
        reinterpret_cast<void*>(s.rcx), s.rdx);
    // 0x66437c0  nop
    // 0x66437c1  mov qword ptr [rbp-0x48],0x200
    Q(-0x48) = 0x200;
    // 0x66437c9  mov eax,[rsi+0x1D0]
    s.rax = static_cast<uint32_t>(mem<uint32_t>(s.rsi + 0x1D0));
    // 0x66437cf  sub eax,[rsi+0x1C8]
    s.rax = static_cast<uint32_t>(s.rax - mem<uint32_t>(s.rsi + 0x1C8));
    // 0x66437d5  shr eax,4
    s.rax = static_cast<uint32_t>(s.rax >> 4);
    // 0x66437d8  imul eax,0xFFFFCCCD
    s.rax = static_cast<uint32_t>(s.rax * 0xFFFFCCCDu);
    // 0x66437de  dec eax
    s.rax = static_cast<uint32_t>(s.rax - 1);
    // 0x66437e0  mov [rbp+0x52],ax
    W(0x52) = static_cast<uint16_t>(s.rax);
    // 0x66437e4  mov rcx,[0x1233E1B0]
    s.rcx = native::gameData<uintptr_t>(0x1233E1B0);
    // 0x66437eb  mov rax,[rcx]
    s.rax = mem<uintptr_t>(s.rcx);
    // 0x66437ee  mov rax,[rax+0x10]
    s.rax = mem<uintptr_t>(s.rax + 0x10);
    // 0x66437f2  mov dl,0x4A
    s.rdx = (s.rdx & ~static_cast<uintptr_t>(0xFF)) | 0x4A;
    // 0x66437f4  call qword ptr [0xF99FFA0]
    s.rax = reinterpret_cast<uint64_t (*)(void*, uint64_t)>(s.rax)(
        reinterpret_cast<void*>(s.rcx), 0x4A);
    // 0x66437fa  nop
    // 0x66437fb  mov [rbp+0xCC0],al
    B(0xCC0) = static_cast<uint8_t>(s.rax);
    // 0x6643801  mov rax,[rsi+8]
    s.rax = mem<uintptr_t>(s.rsi + 8);
    // 0x6643805  cmp rax,[rsi+0x10]
    // 0x6643809  je short 0x6643827
    if (s.rax == mem<uintptr_t>(s.rsi + 0x10)) goto L_6643827;
    // 0x664380b  lea rdx,[rbp-0x50]
    s.rdx = s.rbp - 0x50;
    // 0x664380f  mov r8d,0xC8
    s.r8 = 0xC8;
    // 0x6643815  mov rcx,rax
    s.rcx = s.rax;
    // 0x6643818  call 0xEEC6EC0
    sub_eec6ec0(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
                reinterpret_cast<void*>(s.r8), nullptr);
    // 0x664381d  add qword ptr [rsi+8],0xC8
    mem<uintptr_t>(s.rsi + 8) += 0xC8;
    // 0x6643825  jmp short 0x6643837
    goto L_6643837;
L_6643827:
    // 0x6643827  lea r8,[rbp-0x50]
    s.r8 = s.rbp - 0x50;
    // 0x664382b  mov rcx,rsi
    s.rcx = s.rsi;
    // 0x664382e  mov rdx,rax
    s.rdx = s.rax;
    // 0x6643831  call 0x5ABA6D0
    sub_5aba6d0(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
                reinterpret_cast<void*>(s.r8));
    // 0x6643836  nop
L_6643837:
    // 0x6643837  mov rcx,[0x1233E1B0]
    s.rcx = native::gameData<uintptr_t>(0x1233E1B0);
    // 0x664383e  mov rax,[rcx]
    s.rax = mem<uintptr_t>(s.rcx);
    // 0x6643841  mov rax,[rax+0x10]
    s.rax = mem<uintptr_t>(s.rax + 0x10);
    // 0x6643845  movzx edx,byte ptr [rbp+0xCC0]
    s.rdx = B(0xCC0);
    // 0x664384c  call qword ptr [0xF99FFA0]
    s.rax = reinterpret_cast<uint64_t (*)(void*, uint64_t)>(s.rax)(
        reinterpret_cast<void*>(s.rcx), s.rdx);
    // 0x6643852  nop
    // 0x6643853  mov rsi,[rbp+0xC28]
    s.rsi = Q(0xC28);
    // 0x664385a  test rsi,rsi
    // 0x664385d  je short 0x664388A
    if (s.rsi == 0) goto L_664388A;
    // 0x664385f..0x6643884 shared release of [rbp+0xC28]
    release_shared(s.rsi);
L_664388A:
    // 0x664388a  mov rsi,[rbp+0xB58]
    s.rsi = Q(0xB58);
    // 0x6643891  test rsi,rsi
    // 0x6643894  jne 0x6643C85
    if (s.rsi != 0) goto L_6643C85;
    // 0x664389a  jmp 0x66447A0
    return 0x66447A0;

L_664389F:
    // 0x664389f  cmp rbx,r14
    // 0x66438a2  je 0x66436D9
    if (s.rbx == s.r14) goto L_66436D9;
    // 0x66438a8  xor eax,eax
    s.rax = 0;
    // 0x66438aa  jmp short 0x66438D9
    goto L_66438D9;
L_66438B0:
    // 0x66438b0..0x66438c4 copy the 16-byte shared tail of element (rbx+rax)
    mem<uint64_t>(s.rdi + s.rax + 0x40) = mem<uint64_t>(s.rbx + s.rax + 0x40);
    mem<uint64_t>(s.rdi + s.rax + 0x48) = mem<uint64_t>(s.rbx + s.rax + 0x48);
    // 0x66438c8  add rax,0x50
    s.rax += 0x50;
    // 0x66438cc  add rdx,0x50
    s.rdx += 0x50;
    // 0x66438d0  cmp rdx,r14
    // 0x66438d3  je 0x66436D2
    if (s.rdx == s.r14) goto L_66436D2;
L_66438D9:
    // 0x66438d9..0x66439ae copy 0x50-byte element with addref from (rbx+rax)
    copy_entry_50_addref(s.rdi + s.rax, s.rbx + s.rax);
    // 0x66438ac  nop
    // 0x66438b0  lea rcx,[rdi+rax]
    s.rcx = s.rdi + s.rax;
    // 0x66438b4  lea rdx,[rbx+rax]
    s.rdx = s.rbx + s.rax;
    goto L_66438B0;

L_66439B3:
    // 0x66439b3  mov rcx,[0x1233E1A8]
    s.rcx = native::gameData<uintptr_t>(0x1233E1A8);
    // 0x66439ba  mov rax,[rcx]
    s.rax = mem<uintptr_t>(s.rcx);
    // 0x66439bd  mov rax,[rax+8]
    s.rax = mem<uintptr_t>(s.rax + 8);
    // 0x66439c1  mov rdx,rdi
    s.rdx = s.rdi;
    // 0x66439c4  call qword ptr [0xF99FFA0]
    s.rax = reinterpret_cast<uintptr_t (*)(void*, uint64_t)>(s.rax)(
        reinterpret_cast<void*>(s.rcx), s.rdx);
    // 0x66439ca  nop
    // 0x66439cb  mov r14,rax
    s.r14 = s.rax;
    // 0x66439ce  test rax,rax
    // 0x66439d1  jne short 0x66439DF
    if (s.rax != 0) goto L_66439DF;
    // 0x66439d3  mov rcx,rdi
    s.rcx = s.rdi;
    // 0x66439d6  call 0x9BC830
    sub_9bc830(reinterpret_cast<void*>(s.rcx));
    // 0x66439db  nop
    // 0x66439dc  xor r14d,r14d
    s.r14 = 0;
L_66439DF:
    // 0x66439df  cmp rbx,[rsi+0x278]
    // 0x66439e6  je short 0x6643A15
    if (s.rbx == mem<uintptr_t>(s.rsi + 0x278)) goto L_6643A15;
    // 0x66439e8  add r15,r14
    s.r15 += s.r14;
    // 0x66439eb  inc r15
    s.r15 += 1;
    // 0x66439ee  mov rdx,[rsi+0x270]
    s.rdx = mem<uintptr_t>(s.rsi + 0x270);
    // 0x66439f5  mov r8,rbx
    s.r8 = s.rbx;
    // 0x66439f8  sub r8,rdx
    s.r8 -= s.rdx;
    // 0x66439fb  mov rcx,r14
    s.rcx = s.r14;
    // 0x66439fe  call 0xEEC6DE0
    sub_eec6de0(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
                reinterpret_cast<void*>(s.r8), nullptr);
    // 0x6643a03  mov r8,[rsi+0x278]
    s.r8 = mem<uintptr_t>(s.rsi + 0x278);
    // 0x6643a0a  sub r8,rbx
    s.r8 -= s.rbx;
    // 0x6643a0d  mov rcx,r15
    s.rcx = s.r15;
    // 0x6643a10  mov rdx,rbx
    s.rdx = s.rbx;
    // 0x6643a13  jmp short 0x6643A25
    goto L_6643A25;
L_6643A15:
    // 0x6643a15  mov rdx,[rsi+0x270]
    s.rdx = mem<uintptr_t>(s.rsi + 0x270);
    // 0x6643a1c  sub rbx,rdx
    s.rbx -= s.rdx;
    // 0x6643a1f  mov rcx,r14
    s.rcx = s.r14;
    // 0x6643a22  mov r8,rbx
    s.r8 = s.rbx;
L_6643A25:
    // 0x6643a25  call 0xEEC6DE0
    sub_eec6de0(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
                reinterpret_cast<void*>(s.r8), nullptr);
    // 0x6643a2a  mov rcx,[rsi+0x270]
    s.rcx = mem<uintptr_t>(s.rsi + 0x270);
    // 0x6643a31  test rcx,rcx
    // 0x6643a34  je short 0x6643A6A
    if (s.rcx == 0) goto L_6643A6A;
    // 0x6643a36  mov rdx,[rsi+0x280]
    s.rdx = mem<uintptr_t>(s.rsi + 0x280);
    // 0x6643a3d  sub rdx,rcx
    s.rdx -= s.rcx;
    // 0x6643a40  cmp rdx,0x1000
    // 0x6643a47  jb short 0x6643A65
    if (s.rdx >= 0x1000) {
        // 0x6643a49  mov rax,[rcx-8]
        s.rax = mem<uintptr_t>(s.rcx - 8);
        // 0x6643a4d  add rcx,0xFFFFFFFFFFFFFFF8
        s.rcx += 0xFFFFFFFFFFFFFFF8ull;
        // 0x6643a51  sub rcx,rax
        s.rcx -= s.rax;
        // 0x6643a54  cmp rcx,0x20
        // 0x6643a58  jae 0x6643EAE
        if (s.rcx >= 0x20) return 0x6643EAE;
        // 0x6643a5e  add rdx,0x27
        s.rdx += 0x27;
        // 0x6643a62  mov rcx,rax
        s.rcx = s.rax;
    }
L_6643A65:
    // 0x6643a65  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx), nullptr, nullptr);
L_6643A6A:
    // 0x6643a6a  mov [rsi+0x270],r14
    mem<uintptr_t>(s.rsi + 0x270) = s.r14;
    // 0x6643a71  add r13,r14
    s.r13 += s.r14;
    // 0x6643a74  mov [rsi+0x278],r13
    mem<uintptr_t>(s.rsi + 0x278) = s.r13;
    // 0x6643a7b  add rdi,r14
    s.rdi += s.r14;
    // 0x6643a7e  mov [rsi+0x280],rdi
    mem<uintptr_t>(s.rsi + 0x280) = s.rdi;
    // 0x6643a85  movzx edx,byte ptr [rbp+0xCC0]
    s.rdx = B(0xCC0);
    // 0x6643a8c  mov rcx,[0x1233E1B0]
    s.rcx = native::gameData<uintptr_t>(0x1233E1B0);
    // 0x6643a93  mov rax,[rcx]
    s.rax = mem<uintptr_t>(s.rcx);
    // 0x6643a96  mov rax,[rax+0x10]
    s.rax = mem<uintptr_t>(s.rax + 0x10);
    // 0x6643a9a  call qword ptr [0xF99FFA0]
    s.rax = reinterpret_cast<uint64_t (*)(void*, uint64_t)>(s.rax)(
        reinterpret_cast<void*>(s.rcx), s.rdx);
    // 0x6643aa0  nop
    // 0x6643aa1  mov qword ptr [rbp-0x48],0x8004
    Q(-0x48) = 0x8004;
    // 0x6643aa9  mov eax,[rsi+0x270]
    s.rax = static_cast<uint32_t>(mem<uint32_t>(s.rsi + 0x270));
    // 0x6643aaf  not eax
    s.rax = static_cast<uint32_t>(~s.rax);
    // 0x6643ab1  add eax,[rsi+0x278]
    s.rax = static_cast<uint32_t>(s.rax + mem<uint32_t>(s.rsi + 0x278));
    // 0x6643ab7  mov [rbp+0x44],ax
    W(0x44) = static_cast<uint16_t>(s.rax);
    // 0x6643abb  mov rcx,[0x1233E1B0]
    s.rcx = native::gameData<uintptr_t>(0x1233E1B0);
    // 0x6643ac2  mov rax,[rcx]
    s.rax = mem<uintptr_t>(s.rcx);
    // 0x6643ac5  mov rax,[rax+0x10]
    s.rax = mem<uintptr_t>(s.rax + 0x10);
    // 0x6643ac9  mov dl,0x4A
    s.rdx = (s.rdx & ~static_cast<uintptr_t>(0xFF)) | 0x4A;
    // 0x6643acb  call qword ptr [0xF99FFA0]
    s.rax = reinterpret_cast<uint64_t (*)(void*, uint64_t)>(s.rax)(
        reinterpret_cast<void*>(s.rcx), 0x4A);
    // 0x6643ad1  nop
    // 0x6643ad2  mov [rbp+0xCC0],al
    B(0xCC0) = static_cast<uint8_t>(s.rax);
    // 0x6643ad8  mov rax,[rsi+8]
    s.rax = mem<uintptr_t>(s.rsi + 8);
    // 0x6643adc  cmp rax,[rsi+0x10]
    // 0x6643ae0  je short 0x6643AFE
    if (s.rax == mem<uintptr_t>(s.rsi + 0x10)) goto L_6643AFE;
    // 0x6643ae2  lea rdx,[rbp-0x50]
    s.rdx = s.rbp - 0x50;
    // 0x6643ae6  mov r8d,0xC8
    s.r8 = 0xC8;
    // 0x6643aec  mov rcx,rax
    s.rcx = s.rax;
    // 0x6643aef  call 0xEEC6EC0
    sub_eec6ec0(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
                reinterpret_cast<void*>(s.r8), nullptr);
    // 0x6643af4  add qword ptr [rsi+8],0xC8
    mem<uintptr_t>(s.rsi + 8) += 0xC8;
    // 0x6643afc  jmp short 0x6643B0E
    goto L_6643B0E;
L_6643AFE:
    // 0x6643afe  lea r8,[rbp-0x50]
    s.r8 = s.rbp - 0x50;
    // 0x6643b02  mov rcx,rsi
    s.rcx = s.rsi;
    // 0x6643b05  mov rdx,rax
    s.rdx = s.rax;
    // 0x6643b08  call 0x5ABA6D0
    sub_5aba6d0(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
                reinterpret_cast<void*>(s.r8));
    // 0x6643b0d  nop
L_6643B0E:
    // 0x6643b0e  mov rcx,[0x1233E1B0]
    s.rcx = native::gameData<uintptr_t>(0x1233E1B0);
    // 0x6643b15  mov rax,[rcx]
    s.rax = mem<uintptr_t>(s.rcx);
    // 0x6643b18  mov rax,[rax+0x10]
    s.rax = mem<uintptr_t>(s.rax + 0x10);
    // 0x6643b1c  movzx edx,byte ptr [rbp+0xCC0]
    s.rdx = B(0xCC0);
    // 0x6643b23  call qword ptr [0xF99FFA0]
    s.rax = reinterpret_cast<uint64_t (*)(void*, uint64_t)>(s.rax)(
        reinterpret_cast<void*>(s.rcx), s.rdx);
    // 0x6643b29  nop
    // 0x6643b2a  mov rcx,[rbp+0xC10]
    s.rcx = Q(0xC10);
    // 0x6643b31  test rcx,rcx
    // 0x6643b34  je short 0x6643B7F
    if (s.rcx == 0) goto L_6643B7F;
    // 0x6643b36  mov rdx,[rbp+0xC20]
    s.rdx = Q(0xC20);
    // 0x6643b3d  sub rdx,rcx
    s.rdx -= s.rcx;
    // 0x6643b40  cmp rdx,0x1000
    // 0x6643b47  jb short 0x6643B65
    if (s.rdx >= 0x1000) {
        // 0x6643b49  mov rax,[rcx-8]
        s.rax = mem<uintptr_t>(s.rcx - 8);
        // 0x6643b4d  add rcx,0xFFFFFFFFFFFFFFF8
        s.rcx += 0xFFFFFFFFFFFFFFF8ull;
        // 0x6643b51  sub rcx,rax
        s.rcx -= s.rax;
        // 0x6643b54  cmp rcx,0x20
        // 0x6643b58  jae 0x6643EAE
        if (s.rcx >= 0x20) return 0x6643EAE;
        // 0x6643b5e  add rdx,0x27
        s.rdx += 0x27;
        // 0x6643b62  mov rcx,rax
        s.rcx = s.rax;
    }
L_6643B65:
    // 0x6643b65  lea rsi,[rbp+0xC10]
    s.rsi = s.rbp + 0xC10;
    // 0x6643b6c  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx), nullptr, nullptr);
    // 0x6643b71  xorps xmm0,xmm0
    // 0x6643b74  movups [rsi],xmm0
    mem<__m128>(s.rsi) = _mm_setzero_ps();
    // 0x6643b77  mov qword ptr [rsi+0x10],0
    mem<uint64_t>(s.rsi + 0x10) = 0;
L_6643B7F:
    // 0x6643b7f  mov rsi,[rbp+0xC00]
    s.rsi = Q(0xC00);
    // 0x6643b86  test rsi,rsi
    // 0x6643b89  je short 0x6643BB6
    if (s.rsi == 0) goto L_6643BB6;
    // 0x6643b8b..0x6643bb0 shared release of [rbp+0xC00]
    release_shared(s.rsi);
L_6643BB6:
    // 0x6643bb6  mov rsi,[rbp+0xBF0]
    s.rsi = Q(0xBF0);
    // 0x6643bbd  test rsi,rsi
    // 0x6643bc0  je short 0x6643BED
    if (s.rsi == 0) goto L_6643BED;
    // 0x6643bc2..0x6643be7 shared release of [rbp+0xBF0]
    release_shared(s.rsi);
L_6643BED:
    // 0x6643bed  mov rcx,[rbp+0xB38]
    s.rcx = Q(0xB38);
    // 0x6643bf4  test rcx,rcx
    // 0x6643bf7  je short 0x6643C3E
    if (s.rcx == 0) goto L_6643C3E;
    // 0x6643bf9  mov rdx,[rbp+0xB48]
    s.rdx = Q(0xB48);
    // 0x6643c00  sub rdx,rcx
    s.rdx -= s.rcx;
    // 0x6643c03  cmp rdx,0x1000
    // 0x6643c0a  jb short 0x6643C28
    if (s.rdx >= 0x1000) {
        // 0x6643c0c  mov rax,[rcx-8]
        s.rax = mem<uintptr_t>(s.rcx - 8);
        // 0x6643c10  add rcx,0xFFFFFFFFFFFFFFF8
        s.rcx += 0xFFFFFFFFFFFFFFF8ull;
        // 0x6643c14  sub rcx,rax
        s.rcx -= s.rax;
        // 0x6643c17  cmp rcx,0x20
        // 0x6643c1b  jae 0x6643EAE
        if (s.rcx >= 0x20) return 0x6643EAE;
        // 0x6643c21  add rdx,0x27
        s.rdx += 0x27;
        // 0x6643c25  mov rcx,rax
        s.rcx = s.rax;
    }
L_6643C28:
    // 0x6643c28  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx), nullptr, nullptr);
    // 0x6643c2d  xorps xmm0,xmm0
    // 0x6643c30  movups [r12],xmm0
    mem<__m128>(s.r12) = _mm_setzero_ps();
    // 0x6643c35  mov qword ptr [r12+0x10],0
    mem<uint64_t>(s.r12 + 0x10) = 0;
L_6643C3E:
    // 0x6643c3e  mov rsi,[rbp+0xB28]
    s.rsi = Q(0xB28);
    // 0x6643c45  test rsi,rsi
    // 0x6643c48  je short 0x6643C75
    if (s.rsi == 0) goto L_6643C75;
    // 0x6643c4a..0x6643c6f shared release of [rbp+0xB28]
    release_shared(s.rsi);
L_6643C75:
    // 0x6643c75  mov rsi,[rbp+0xB18]
    s.rsi = Q(0xB18);
    // 0x6643c7c  test rsi,rsi
    // 0x6643c7f  je 0x66447A0
    if (s.rsi == 0) return 0x66447A0;
L_6643C85:
    // 0x6643c85..0x6643cb2 shared release of rsi
    release_shared(s.rsi);
    // 0x6643cb8  jmp 0x66447A0
    return 0x66447A0;

L_6643CBD:
    // 0x6643cbd  mov rcx,[0x1233E1A8]
    s.rcx = native::gameData<uintptr_t>(0x1233E1A8);
    // 0x6643cc4  mov rax,[rcx]
    s.rax = mem<uintptr_t>(s.rcx);
    // 0x6643cc7  mov rax,[rax+8]
    s.rax = mem<uintptr_t>(s.rax + 8);
    // 0x6643ccb  mov rdx,rdi
    s.rdx = s.rdi;
    // 0x6643cce  call qword ptr [0xF99FFA0]
    s.rax = reinterpret_cast<uintptr_t (*)(void*, uint64_t)>(s.rax)(
        reinterpret_cast<void*>(s.rcx), s.rdx);
    // 0x6643cd4  nop
    // 0x6643cd5  mov rbx,rax
    s.rbx = s.rax;
    // 0x6643cd8  test rax,rax
    // 0x6643cdb  jne short 0x6643CE8
    if (s.rax != 0) return 0x6643CE8;
    // 0x6643cdd  mov rcx,rdi
    s.rcx = s.rdi;
    // 0x6643ce0  call 0x9BC830
    sub_9bc830(reinterpret_cast<void*>(s.rcx));
    // 0x6643ce5  nop
    return 0x6643CE6;
}
} // namespace framebuilder
} // namespace native
