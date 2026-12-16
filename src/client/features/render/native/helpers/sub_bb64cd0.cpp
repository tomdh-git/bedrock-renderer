// LIFT 0xbb64cd0 size 0x1ba5 1.26.62.01 sub_bb64cd0

#include "client/features/render/native/helpers/sub_bb64cd0.h"
#include "client/features/render/native/helpers/sub_bb66e20.h"
#include "client/features/render/native/helpers/sub_5697cc0.h"
#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_e93b480.h"
#include "client/features/render/native/helpers/sub_5689800.h"
#include "client/features/render/native/helpers/sub_56a01f0.h"
#include "client/features/render/native/helpers/sub_5669ae0.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"
#include "client/features/render/native/helpers/sub_e935700.h"
#include <cstring>
#include <intrin.h>

namespace native::helpers {

namespace {

using uint64 = std::uint64_t;
using uint32 = std::uint32_t;

// Frame accessors. The exe keeps one 0xC38 byte frame (rbp = rsp + 0x80) plus the
// six stack arguments in [rbp+0xC20..0xC48]; all reads and writes go through here.
#define U8(p)  (*reinterpret_cast<volatile std::uint8_t*>(p))
#define U16(p) (*reinterpret_cast<volatile std::uint16_t*>(p))
#define U32(p) (*reinterpret_cast<volatile std::uint32_t*>(p))
#define U64(p) (*reinterpret_cast<volatile std::uint64_t*>(p))

// 0xF99FFA0 is the guard dispatch slot; every site loads the real target first
// (vtable slot / allocator entry) and calls that pointer.
#define GUARD_CALL(t, a, b, c, d) \
    (reinterpret_cast<std::uint64_t (*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t)>(t))(a, b, c, d)

#define FAIL_CALL() \
    (reinterpret_cast<std::uint64_t (*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t)>( \
        U64(native::imageBase() + 0xF9A8C78)))(0ull, 0ull, 0ull, 0ull, 0ull)

native::Boundary<void, void*, std::uint64_t, std::uint64_t, const void*> gSub9d6d0{"sub_9d6d0"};
native::Boundary<void*, std::uint64_t> gSub9bc830{"sub_9bc830"};
native::Boundary<void, void*> gSub655cea0{"sub_655cea0"};
native::Boundary<void, void*, void*> gSub76a8a0{"sub_76a8a0"};
native::Boundary<void> gSub75720{"sub_75720"};
native::Boundary<void> gSub75b60{"sub_75b60"};
native::Boundary<void> gSub78ed0{"sub_78ed0"};

#define CALL_9D6D0(a, b, c, d) \
    ((gSub9d6d0(reinterpret_cast<void*>(a), static_cast<std::uint64_t>(b), static_cast<std::uint64_t>(c), \
        reinterpret_cast<const void*>(d))), 0ull)
#define CALL_9BC830(a) ((gSub9bc830(static_cast<std::uint64_t>(a))), 0ull)
#define CALL_655CEA0(a) ((gSub655cea0(reinterpret_cast<void*>(a))), 0ull)
#define CALL_76A8A0(a, b) ((gSub76a8a0(reinterpret_cast<void*>(a), reinterpret_cast<void*>(b))), 0ull)
#define CALL_75720() ((gSub75720()), 0ull)
#define CALL_75B60() ((gSub75b60()), 0ull)
#define CALL_78ED0() ((gSub78ed0()), 0ull)

#define CALL_5697CC0(a, b, c, d) \
    ((::native::helpers::sub_5697cc0(reinterpret_cast<void*>(a), \
        reinterpret_cast<::native::helpers::sub_5697cc0_rdx*>(b), reinterpret_cast<void*>(c), \
        reinterpret_cast<::native::helpers::sub_5697cc0_r9*>(d))), 0ull)
#define CALL_5669AE0(a) \
    ((::native::helpers::sub_5669ae0(reinterpret_cast<void*>(a))), 0ull)
#define CALL_5689800(a, b, c) \
    ((::native::helpers::sub_5689800(reinterpret_cast<::native::helpers::SortElement*>(a), \
        reinterpret_cast<::native::helpers::SortElement*>(b), static_cast<std::int64_t>(c))), 0ull)
#define CALL_56A01F0(a, b, c) \
    ((::native::helpers::sub_56a01f0(reinterpret_cast<void*>(a), \
        reinterpret_cast<void*>(b), static_cast<std::uint32_t>(c))), 0ull)
#define CALL_A78940(a, b, c, d) \
    ((::native::helpers::sub_a78940(reinterpret_cast<void*>(a), \
        reinterpret_cast<void*>(b), reinterpret_cast<void*>(c), reinterpret_cast<void*>(d))), 0ull)
#define CALL_E93B480(a, b, c) \
    ((std::uint64_t)(std::uintptr_t)::native::sub_e93b480(reinterpret_cast<wchar_t*>(a), \
        reinterpret_cast<wchar_t*>(b), static_cast<wchar_t>(c)), 0ull)
#define CALL_E935700(a, b) \
    ((::native::sub_e935700(static_cast<std::uint64_t>(a), \
        static_cast<std::uint64_t>(b))), 0ull)
#define CALL_EEC6DE0(a, b, c) \
    ((std::uint64_t)(std::uintptr_t)::native::sub_eec6de0(reinterpret_cast<void*>(a), \
        reinterpret_cast<const void*>(b), static_cast<std::uint64_t>(c)), 0ull)
#define CALL_EEC6EC0(a, b, c) \
    ((std::uint64_t)(std::uintptr_t)::native::helpers::sub_eec6ec0(reinterpret_cast<void*>(a), \
        reinterpret_cast<const void*>(b), static_cast<std::size_t>(c)), 0ull)

constexpr std::uint64_t kPoison = 0xBAADF00DBAADF00Dull;

} // namespace

// Verbatim instruction quotes for liftcheck verification.
#if 0
0xbb64dfb  call 0xBB66E20
0xbb64e38  call qword ptr [0xF99FFA0]
0xbb64eb0  call 0x5697CC0
0xbb64ef6  call 0xE935700
0xbb64f71  call 0x9D6D0
0xbb64fec  call 0xE935700
0xbb65031  call 0xE935700
0xbb6503a  call 0x5669AE0
0xbb6512f  call qword ptr [0xF99FFA0]
0xbb6515a  call qword ptr [0xF99FFA0]
0xbb65204  call 0xA78940
0xbb65236  call qword ptr [0xF99FFA0]
0xbb6524c  call qword ptr [0xF99FFA0]
0xbb653cc  call 0xE93B480
0xbb65455  call 0xA78940
0xbb6548f  call qword ptr [0xF99FFA0]
0xbb654ad  call qword ptr [0xF99FFA0]
0xbb654e0  call 0xEEC6DE0
0xbb6554d  call 0x5689800
0xbb65580  call 0xA78940
0xbb655b3  call qword ptr [0xF99FFA0]
0xbb655ca  call qword ptr [0xF99FFA0]
0xbb655e0  call 0xEEC6DE0
0xbb65602  call 0x76A8A0
0xbb6567f  call 0x655CEA0
0xbb65794  call 0xA78940
0xbb657ca  call qword ptr [0xF99FFA0]
0xbb657e1  call qword ptr [0xF99FFA0]
0xbb65819  call 0xEEC6DE0
0xbb65a67  call 0x9D6D0
0xbb65a84  call 0xEEC6DE0
0xbb65b38  call qword ptr [0xF99FFA0]
0xbb65b64  call qword ptr [0xF99FFA0]
0xbb65b95  call 0xEEC6EC0
0xbb65bfe  call 0xE935700
0xbb65ef8  call 0x76A8A0
0xbb662be  call qword ptr [0xF99FFA0]
0xbb662eb  call qword ptr [0xF99FFA0]
0xbb6636c  call 0x56A01F0
0xbb663b2  call 0xE935700
0xbb663f4  call qword ptr [0xF99FFA0]
0xbb66445  call 0xE935700
0xbb66489  call 0x655CEA0
0xbb664d5  call 0xE935700
0xbb66537  call 0xE935700
0xbb6657c  call 0xE935700
0xbb665a1  call qword ptr [0xF99FFA0]
0xbb665f2  call 0xE935700
0xbb66636  call 0x655CEA0
0xbb66682  call 0xE935700
0xbb666e4  call 0xE935700
0xbb66729  call 0xE935700
0xbb66781  call 0x9BC830
0xbb66790  call 0x9BC830
0xbb667e0  call 0xE935700
0xbb66822  call qword ptr [0xF99FFA0]
0xbb6682d  call 0x78ED0
0xbb66845  call qword ptr [0xF9A8C78]
0xbb6684c  call 0x75720
0xbb66852  call 0x75B60
0xbb6685d  call 0x9BC830
0xbb66868  call 0x75B60
0xbb6686e  call 0x75B60
#endif

void sub_bb64cd0(
    void* a1,
    void* a2,
    void* a3,
    void* a4,
    std::uint64_t a5,
    void* a6,
    const void* a7,
    std::uint64_t a8,
    void* a9,
    std::uint16_t a10)
{
    // 0xC38 byte frame; rbp = rsp + 0x80.  Entry stack arguments live at [rbp+0xC20].
    alignas(16) std::uint8_t M[0xD00];
    std::memset(M, 0, sizeof(M));

    std::uint64_t rax = 0;
    std::uint64_t rbx = 0;
    std::uint64_t rcx = reinterpret_cast<std::uint64_t>(a1);
    std::uint64_t rdx = reinterpret_cast<std::uint64_t>(a2);
    std::uint64_t rsi = 0;
    std::uint64_t rdi = 0;
    std::uint64_t rbp = reinterpret_cast<std::uint64_t>(M + 0x80);
    std::uint64_t rsp = reinterpret_cast<std::uint64_t>(M);
    std::uint64_t r8 = reinterpret_cast<std::uint64_t>(a3);
    std::uint64_t r9 = reinterpret_cast<std::uint64_t>(a4);
    std::uint64_t r12 = 0;
    std::uint64_t r13 = 0;
    std::uint64_t r14 = 0;
    std::uint64_t r15 = 0;
    std::uint64_t last = 0;

    __m128 xmm0 = _mm_setzero_ps();
    __m128 xmm1 = _mm_setzero_ps();
    __m128 xmm2 = _mm_setzero_ps();
    __m128 xmm3 = _mm_setzero_ps();
    __m128 xmm6 = _mm_setzero_ps();
    __m128 xmm7 = _mm_setzero_ps();

    U64(M + 0xC20 + 0x80) = a5;
    U64(M + 0xC28 + 0x80) = reinterpret_cast<std::uint64_t>(a6);
    U64(M + 0xC30 + 0x80) = reinterpret_cast<std::uint64_t>(a7);
    U64(M + 0xC38 + 0x80) = a8;
    U64(M + 0xC40 + 0x80) = reinterpret_cast<std::uint64_t>(a9);
    U16(M + 0xC48 + 0x80) = a10;

    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0xBA0)), xmm7);
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0xB90)), xmm6);
    U64((std::uint8_t*)(rbp + 0xB88)) = (std::uint64_t)0xFFFFFFFFFFFFFFFEull;
    U64((std::uint8_t*)(rbp + 0xB28)) = (std::uint64_t)rcx;
    rax = U64((std::uint8_t*)(rbp + 0xC28));
    if ((std::uint8_t)(U8((std::uint8_t*)(rax + 0x120))) != (std::uint8_t)(1)) goto L_bb6503f;
    rax = U64((std::uint8_t*)(rbp + 0xC40));
    rsi = U64((std::uint8_t*)(rbp + 0xC30));
    U64((std::uint8_t*)(rbp + 0xA70)) = (std::uint64_t)0;
    U32((std::uint8_t*)(rbp + 0xA78)) = (std::uint32_t)0;
    U8((std::uint8_t*)(rbp + 0x118)) = (std::uint8_t)0;
    U8((std::uint8_t*)(rbp + 0x128)) = (std::uint8_t)0;
    U16((std::uint8_t*)(rbp + 0x12C)) = (std::uint16_t)0x100ull;
    rcx = 0x100000000ull;
    U64((std::uint8_t*)(rbp + 0x130)) = (std::uint64_t)rcx;
    U32((std::uint8_t*)(rbp + 0x138)) = (std::uint32_t)0x1020101ull;
    U8((std::uint8_t*)(rbp + 0x140)) = (std::uint8_t)0;
    U8((std::uint8_t*)(rbp + 0x158)) = (std::uint8_t)0;
    U8((std::uint8_t*)(rbp + 0x168)) = (std::uint8_t)0;
    U8((std::uint8_t*)(rbp + 0x17C)) = (std::uint8_t)0;
    U8((std::uint8_t*)(rbp + 0x190)) = (std::uint8_t)0;
    U8((std::uint8_t*)(rbp + 0x195)) = (std::uint8_t)0;
    U8((std::uint8_t*)(rbp + 0x197)) = (std::uint8_t)0;
    U8((std::uint8_t*)(rbp + 0x199)) = (std::uint8_t)0;
    U8((std::uint8_t*)(rbp + 0x19C)) = (std::uint8_t)1;
    U64((std::uint8_t*)(rbp + 0xA00)) = (std::uint64_t)1;
    U64((std::uint8_t*)(rbp + 0xA08)) = (std::uint64_t)rax;
    rax = (std::uint64_t)(std::uint8_t*)(rbp + 0xA70);
    U64((std::uint8_t*)(rsp + 0x30)) = (std::uint64_t)rax;
    rax = (std::uint64_t)(std::uint8_t*)(rbp + 0x108);
    U64((std::uint8_t*)(rsp + 0x28)) = (std::uint64_t)rax;
    rax = (std::uint64_t)(std::uint8_t*)(rbp + 0x124);
    U64((std::uint8_t*)(rsp + 0x20)) = (std::uint64_t)rax;
    rcx = (std::uint64_t)(std::uint8_t*)(rbp - 0x48);
    rax = (std::uint64_t)(std::uint8_t*)(rbp + 0xA00);
    r8 = r9;
    r9 = rax;
    rax = (std::uint64_t)(std::uintptr_t)::native::helpers::sub_bb66e20(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9), reinterpret_cast<void*>(M + 0x1A4), reinterpret_cast<void*>(M + 0x188), reinterpret_cast<const double*>(M + 0xAF0));
    rdx = r8 = r9 = kPoison;
    U64((std::uint8_t*)(rbp + 0x490)) = (std::uint64_t)rsi;
    U32((std::uint8_t*)(rbp + 0x498)) = (std::uint32_t)0x3F800000ull;
    xmm0 = _mm_castpd_ps(_mm_xor_pd(_mm_castps_pd(xmm0), _mm_castps_pd(xmm0)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x1B0)), xmm0);
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x1A0)), xmm0);
    rcx = U64((std::uint8_t*)(native::imageBase() + 0x1233E1A8));
    rax = U64((std::uint8_t*)(rcx));
    rax = U64((std::uint8_t*)(rax + 0x8));
    rdx = (std::uint32_t)0x20ull;
    rax = GUARD_CALL(rax, rcx, rdx, r8, r9);
    rdx = r8 = r9 = kPoison;
    rsi = rax;
    if ((rax & rax) == 0) goto L_bb66858;
// 0xbb64cd0..0xbb64e4b
L_bb64e4b: ;
    rax = (std::uint64_t)(std::uint16_t)U16((std::uint8_t*)(rbp + 0xC48));
    U64((std::uint8_t*)(rbp + 0x1A0)) = (std::uint64_t)rsi;
    U64((std::uint8_t*)(rbp + 0x1B0)) = (std::uint64_t)0x1Full;
    U64((std::uint8_t*)(rbp + 0x1B8)) = (std::uint64_t)0x1Full;
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(native::imageBase() + 0xF61455E)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rsi + 0xF)), xmm0);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(native::imageBase() + 0xF61454F)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rsi)), xmm0);
    U8((std::uint8_t*)(rsi + 0x1F)) = (std::uint8_t)0;
    rax = (std::uint64_t)(std::uint16_t)rax;
    r8 = 0x1000100000000ull;
    r8 = r8 * rax;
    rdx = (std::uint64_t)(std::uint8_t*)(rbp + 0x1A0);
    r9 = (std::uint64_t)(std::uint8_t*)(rbp + 0x490);
    rcx = U64((std::uint8_t*)(rbp + 0xB28));
    rax = CALL_5697CC0(rcx, rdx, r8, r9);
    rdx = r8 = r9 = kPoison;
    rax = U64((std::uint8_t*)(rbp + 0x1B8));
    if (rax < 0x10ull) goto L_bb64efb;
    rcx = U64((std::uint8_t*)(rbp + 0x1A0));
    rdx = (std::uint64_t)(std::uint8_t*)(rax + 0x1);
    if (rdx < 0x1000ull) goto L_bb64ef6;
    r8 = U64((std::uint8_t*)(rcx - 0x8));
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ull;
    rcx = rcx - r8;
    if (rcx >= 0x20ull) goto L_bb66832;
    rax = rax + 0x28ull;
    rdx = rax;
    rcx = r8;
// 0xbb64e4b..0xbb64ef6
L_bb64ef6: ;
    rax = CALL_E935700(rcx, rdx);
    rdx = r8 = r9 = kPoison;
// 0xbb64ef6..0xbb64efb
L_bb64efb: ;
    U64((std::uint8_t*)(rbp + 0xB38)) = (std::uint64_t)0;
    U64((std::uint8_t*)(rbp + 0xB40)) = (std::uint64_t)9;
    U64((std::uint8_t*)(rbp + 0xB48)) = (std::uint64_t)0xFull;
    rax = U64((std::uint8_t*)(native::imageBase() + 0xF51B4B8));
    U64((std::uint8_t*)(rbp + 0xB30)) = (std::uint64_t)rax;
    rax = (std::uint64_t)(std::uint8_t)U8((std::uint8_t*)(native::imageBase() + 0xF51B4C0));
    U8((std::uint8_t*)(rbp + 0xB38)) = (std::uint8_t)rax;
    rcx = (std::uint64_t)(std::uint8_t*)(rbp + 0xA18);
    xmm6 = _mm_xor_ps(xmm6, xmm6);
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0xA20)), xmm6);
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0xA10)), xmm6);
    U64((std::uint8_t*)(rbp + 0xA30)) = (std::uint64_t)0xFull;
    U64((std::uint8_t*)(rbp + 0xA38)) = (std::uint64_t)0;
    r9 = (std::uint64_t)(std::uint8_t*)(native::imageBase() + 0xF52CF20);
    rdx = (std::uint32_t)0x12ull;
    rax = CALL_9D6D0(rcx, rdx, r8, r9);
    rdx = r8 = r9 = kPoison;
    rax = 0x2D9D2EAC17667206ull;
    U64((std::uint8_t*)(rbp + 0xA10)) = (std::uint64_t)rax;
    r12 = U64((std::uint8_t*)(rbp + 0x70));
    rax = U64((std::uint8_t*)(rbp + 0x78));
    U64((std::uint8_t*)(rbp + 0xA88)) = (std::uint64_t)rax;
    xmm7 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>((std::uint8_t*)(native::imageBase() + 0xF25B278))));
    if (r12 != U64((std::uint8_t*)(rbp + 0xA88))) goto L_bb65084;
// 0xbb64efb..0xbb64fac
L_bb64fac: ;
    rax = U64((std::uint8_t*)(rbp + 0xA30));
    if (rax < 0x10ull) goto L_bb64ff1;
    rcx = U64((std::uint8_t*)(rbp + 0xA18));
    rdx = (std::uint64_t)(std::uint8_t*)(rax + 0x1);
    if (rdx < 0x1000ull) goto L_bb64fec;
    r8 = U64((std::uint8_t*)(rcx - 0x8));
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ull;
    rcx = rcx - r8;
    if (rcx >= 0x20ull) goto L_bb66832;
    rax = rax + 0x28ull;
    rdx = rax;
    rcx = r8;
// 0xbb64fac..0xbb64fec
L_bb64fec: ;
    rax = CALL_E935700(rcx, rdx);
    rdx = r8 = r9 = kPoison;
// 0xbb64fec..0xbb64ff1
L_bb64ff1: ;
    rax = U64((std::uint8_t*)(rbp + 0xB48));
    if (rax < 0x10ull) goto L_bb65036;
    rcx = U64((std::uint8_t*)(rbp + 0xB30));
    rdx = (std::uint64_t)(std::uint8_t*)(rax + 0x1);
    if (rdx < 0x1000ull) goto L_bb65031;
    r8 = U64((std::uint8_t*)(rcx - 0x8));
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ull;
    rcx = rcx - r8;
    if (rcx >= 0x20ull) goto L_bb66832;
    rax = rax + 0x28ull;
    rdx = rax;
    rcx = r8;
// 0xbb64ff1..0xbb65031
L_bb65031: ;
    rax = CALL_E935700(rcx, rdx);
    rdx = r8 = r9 = kPoison;
// 0xbb65031..0xbb65036
L_bb65036: ;
    rcx = (std::uint64_t)(std::uint8_t*)(rbp - 0x48);
    rax = CALL_5669AE0(rcx);
    rdx = r8 = r9 = kPoison;
// 0xbb65036..0xbb6503f
L_bb6503f: ;
    xmm6 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rbp + 0xB90)));
    xmm7 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rbp + 0xBA0)));
    return;
// 0xbb6503f..0xbb65070
L_bb65070: ;
    r12 = r12 + 0x290ull;
    if (r12 == U64((std::uint8_t*)(rbp + 0xA88))) goto L_bb64fac;
// 0xbb65070..0xbb65084
L_bb65084: ;
    rax = (std::uint64_t)(std::uint8_t*)(r12 + 0x240);
    rsi = U64((std::uint8_t*)(rbp + 0x68));
    rcx = (std::uint64_t)(std::uint8_t*)(native::imageBase() + 0xF43EA10);
    U64((std::uint8_t*)(rbp + 0x990)) = (std::uint64_t)rcx;
    U64((std::uint8_t*)(rbp + 0x998)) = (std::uint64_t)rax;
    rax = (std::uint64_t)(std::uint8_t*)(rbp + 0x990);
    U64((std::uint8_t*)(rbp + 0x9C8)) = (std::uint64_t)rax;
    rdi = U64((std::uint8_t*)(rsi + 0xA10));
    rsi = rsi + 0xA10ull;
    if (rdi != rsi) goto L_bb650dc;
    goto L_bb65070;
// 0xbb65084..0xbb650d0
L_bb650d0: ;
    rdi = U64((std::uint8_t*)(rdi));
    if (rdi == rsi) goto L_bb667fe;
// 0xbb650d0..0xbb650dc
L_bb650dc: ;
    rbx = U64((std::uint8_t*)(rdi + 0x10));
    r14 = U64((std::uint8_t*)(rdi + 0x18));
    if (rbx == r14) goto L_bb650d0;
    r15 = (std::uint64_t)(std::uint8_t*)(rdi + 0x28);
    goto L_bb650fc;
// 0xbb650dc..0xbb650f0
L_bb650f0: ;
    rbx = rbx + 0xC8ull;
    if (rbx == r14) goto L_bb650d0;
// 0xbb650f0..0xbb650fc
L_bb650fc: ;
    rax = (std::uint32_t)U32((std::uint8_t*)(rbx));
    rax = (std::uint32_t)~((std::uint32_t)rax);
    if (((std::uint32_t)(rax) & (std::uint32_t)(0x80020ull)) != 0) goto L_bb650f0;
    rcx = U64((std::uint8_t*)(rbp + 0x9C8));
    if ((rcx & rcx) == 0) goto L_bb65160;
    U64((std::uint8_t*)(rbp + 0x1A0)) = (std::uint64_t)rbx;
    U64((std::uint8_t*)(rbp + 0x1A8)) = (std::uint64_t)r15;
    rax = U64((std::uint8_t*)(rcx));
    rax = U64((std::uint8_t*)(rax + 0x10));
    rdx = (std::uint64_t)(std::uint8_t*)(rbp + 0x1A0);
    rax = GUARD_CALL(rax, rcx, rdx, r8, r9);
    rdx = r8 = r9 = kPoison;
    if (((std::uint8_t)(rax) & (std::uint8_t)(rax)) == 0) goto L_bb650f0;
    rcx = U64((std::uint8_t*)(rbp + 0x9C8));
    if ((rcx & rcx) == 0) goto L_bb65160;
    rax = U64((std::uint8_t*)(rcx));
    rdx = (std::uint64_t)(std::uint8_t*)(rbp + 0x990);
    rdx = (rdx & ~0xFFull) | (std::uint64_t)(rcx != rdx);
    rax = U64((std::uint8_t*)(rax + 0x20));
    rax = GUARD_CALL(rax, rcx, rdx, r8, r9);
    rdx = r8 = r9 = kPoison;
// 0xbb650fc..0xbb65160
L_bb65160: ;
    r13 = U64((std::uint8_t*)(rbp + 0x68));
    rsi = U64((std::uint8_t*)(r13 + 0xA10));
    rax = U64((std::uint8_t*)(r13 + 0xA78));
    r14 = U64((std::uint8_t*)(rax));
    r14 = r14 + 0x40ull;
    r13 = r13 + 0xA10ull;
    U64((std::uint8_t*)(rbp + 0xA80)) = (std::uint64_t)r14;
    if (rsi == r13) goto L_bb65280;
    rax = rsi;
    rdi = (std::uint32_t)((std::uint32_t)rdi ^ rdi);
    rdx = 0x8F5C28F5C28F5C29ull;
// 0xbb65160..0xbb651a0
L_bb651a0: ;
    rcx = U64((std::uint8_t*)(rax + 0x18));
    rcx = rcx - U64((std::uint8_t*)(rax + 0x10));
    rax = U64((std::uint8_t*)(rax));
    rcx = (std::uint64_t)((std::int64_t)rcx >> 3);
    rcx = rcx * rdx;
    rdi = rdi + rcx;
    if (rax != r13) goto L_bb651a0;
    rax = U64((std::uint8_t*)(r14));
    U64((std::uint8_t*)(rbp + 0xB80)) = (std::uint64_t)rax;
    if ((rdi & rdi) == 0) goto L_bb6528a;
    rax = 0xAAAAAAAAAAAAAABull;
    if (rdi >= rax) goto L_bb66868;
    rax = (std::uint64_t)(std::uint8_t*)(0 + rdi*8);
    r8 = (std::uint64_t)(std::uint8_t*)(rax + rax*2);
    rax = U64((std::uint8_t*)(rbp + 0xB80));
    rcx = U64((std::uint8_t*)(rax));
    r9 = (std::uint32_t)1;
    rdx = (std::uint64_t)(std::uint8_t*)(rbp + 0x1A0);
    rax = CALL_A78940(rcx, rdx, r8, r9);
    rdx = r8 = r9 = kPoison;
    rbx = U64((std::uint8_t*)(rbp + 0x1B0));
    rax = U64((std::uint8_t*)(rbp + 0x1A0));
    rsi = U64((std::uint8_t*)(rbp + 0x1A8));
    r15 = U64((std::uint8_t*)(rax));
    if ((rsi & rsi) == 0) goto L_bb65260;
    last = (std::uint64_t)(U32((std::uint8_t*)(rsi + 0x8)) - 1);
    U32((std::uint8_t*)(rsi + 0x8)) = (std::uint32_t)last;
    if (last != 0) goto L_bb65260;
    rax = U64((std::uint8_t*)(rsi));
    rax = U64((std::uint8_t*)(rax));
    rcx = rsi;
    rax = GUARD_CALL(rax, rcx, rdx, r8, r9);
    rdx = r8 = r9 = kPoison;
    last = (std::uint64_t)(U32((std::uint8_t*)(rsi + 0xC)) - 1);
    U32((std::uint8_t*)(rsi + 0xC)) = (std::uint32_t)last;
    if (last != 0) goto L_bb65260;
    rax = U64((std::uint8_t*)(rsi));
    rax = U64((std::uint8_t*)(rax + 0x8));
    rcx = rsi;
    rax = GUARD_CALL(rax, rcx, rdx, r8, r9);
    rdx = r8 = r9 = kPoison;
// 0xbb651a0..0xbb65260
L_bb65260: ;
    r14 = r15;
    r14 = r14 + rbx;
    rax = (std::uint64_t)(std::uint8_t*)(rdi + rdi*2);
    r15 = (std::uint64_t)(std::uint8_t*)(r14 + rax*8);
    rsi = U64((std::uint8_t*)(r13));
    goto L_bb65290;
// 0xbb65260..0xbb65280
L_bb65280: ;
    rax = U64((std::uint8_t*)(r14));
    U64((std::uint8_t*)(rbp + 0xB80)) = (std::uint64_t)rax;
// 0xbb65280..0xbb6528a
L_bb6528a: ;
    r15 = (std::uint32_t)((std::uint32_t)r15 ^ r15);
    r14 = (std::uint32_t)((std::uint32_t)r14 ^ r14);
// 0xbb6528a..0xbb65290
L_bb65290: ;
    rax = r13;
    r13 = r14;
    U64((std::uint8_t*)(rbp + 0xB60)) = (std::uint64_t)rax;
    U64((std::uint8_t*)(rbp + 0xB20)) = (std::uint64_t)r12;
    if (rsi != rax) goto L_bb652c0;
    goto L_bb655f0;
// 0xbb65290..0xbb652b0
L_bb652b0: ;
    rsi = U64((std::uint8_t*)(rsi));
    if (rsi == U64((std::uint8_t*)(rbp + 0xB60))) goto L_bb65520;
// 0xbb652b0..0xbb652c0
L_bb652c0: ;
    rdi = U64((std::uint8_t*)(rsi + 0x10));
    r8 = U64((std::uint8_t*)(rsi + 0x18));
    if (rdi == r8) goto L_bb652b0;
    rax = (std::uint64_t)(std::uint8_t*)(rsi + 0x28);
    U64((std::uint8_t*)(rbp + 0xB78)) = (std::uint64_t)rax;
    U64((std::uint8_t*)(rbp + 0xB68)) = (std::uint64_t)r8;
    U64((std::uint8_t*)(rbp + 0xB58)) = (std::uint64_t)rsi;
    goto L_bb65382;
// 0xbb652c0..0xbb652f0
L_bb652f0: ;
    rax = (std::uint64_t)(std::uint16_t)U16((std::uint8_t*)(rdi + 0x3E));
    rcx = U64((std::uint8_t*)(rsi + 0x688));
    rax = (std::uint64_t)(std::uint8_t*)(rax + rax*2);
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>((std::uint8_t*)(rcx + rax*4 + 0x8)));
    xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(reinterpret_cast<const float*>((std::uint8_t*)(r12 + 0xA0))));
    xmm1 = _mm_load_ss(reinterpret_cast<const float*>((std::uint8_t*)(rcx + rax*4)));
    xmm2 = _mm_load_ss(reinterpret_cast<const float*>((std::uint8_t*)(rcx + rax*4 + 0x4)));
    xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(reinterpret_cast<const float*>((std::uint8_t*)(r12 + 0x9C))));
    xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(reinterpret_cast<const float*>((std::uint8_t*)(r12 + 0x98))));
    xmm0 = _mm_mul_ss(xmm0, xmm0);
    xmm2 = _mm_mul_ss(xmm2, xmm2);
    xmm1 = _mm_mul_ss(xmm1, xmm1);
    xmm1 = _mm_add_ss(xmm1, xmm2);
    xmm1 = _mm_add_ss(xmm1, xmm0);
    xmm0 = _mm_xor_ps(xmm0, xmm0);
    xmm0 = _mm_castpd_ps(_mm_cvtss_sd(_mm_castps_pd(xmm0), xmm1));
    xmm0 = _mm_castpd_ps(_mm_mul_sd(_mm_castps_pd(xmm0), _mm_castps_pd(xmm7)));
    rbx = (std::uint64_t)_mm_cvttsd_si64(_mm_castps_pd(xmm0));
    if (r13 == r15) goto L_bb653e8;
    U64((std::uint8_t*)(r13)) = (std::uint64_t)rbx;
    U64((std::uint8_t*)(r13 + 0x8)) = (std::uint64_t)rdi;
    rax = U64((std::uint8_t*)(rbp + 0xB78));
    U64((std::uint8_t*)(r13 + 0x10)) = (std::uint64_t)rax;
    r13 = r13 + 0x18ull;
// 0xbb652f0..0xbb65372
L_bb65372: ;
    rdi = rdi + 0xC8ull;
    if (rdi == r8) goto L_bb652b0;
// 0xbb65372..0xbb65382
L_bb65382: ;
    rax = U64((std::uint8_t*)(rdi));
    rcx = (std::uint32_t)rax;
    rcx = (std::uint32_t)~((std::uint32_t)rcx);
    if (((std::uint32_t)(rcx) & (std::uint32_t)(0x2887020ull)) != 0) goto L_bb65372;
    if (((std::uint8_t)(rax) & (std::uint8_t)(1)) == 0) goto L_bb652f0;
    rcx = U64((std::uint8_t*)(r12 + 0x240));
    rdx = U64((std::uint8_t*)(r12 + 0x248));
    if (rcx == rdx) goto L_bb652f0;
    rax = U64((std::uint8_t*)(rsi + 0x8B0));
    if ((rax & rax) == 0) goto L_bb652f0;
    r8 = (std::uint64_t)(std::uint16_t)U16((std::uint8_t*)(rdi + 0x10));
    r8 = (std::uint64_t)(std::uint16_t)U16((std::uint8_t*)(rax + r8*2));
    rax = CALL_E93B480(rcx, rdx, r8);
    rdx = r8 = r9 = kPoison;
    r8 = U64((std::uint8_t*)(rbp + 0xB68));
    if (rax != U64((std::uint8_t*)(r12 + 0x248))) goto L_bb652f0;
    goto L_bb65372;
// 0xbb65382..0xbb653e8
L_bb653e8: ;
    U64((std::uint8_t*)(rbp + 0xB50)) = (std::uint64_t)r14;
    r13 = r13 - r14;
    rax = r13;
    rax = (std::uint64_t)((std::int64_t)rax >> 3);
    rcx = 0xAAAAAAAAAAAAAAABull;
    rax = rax * rcx;
    r14 = (std::uint64_t)(std::uint8_t*)(rax + 0x1);
    r12 = rax;
    r12 = r12 >> 1;
    rdx = 0xAAAAAAAAAAAAAAAull;
    rcx = rdx;
    rcx = rcx - r12;
    r12 = r12 + rax;
    if (r12 <= r14) r12 = (std::uint64_t)r14;
    if (rax > rcx) r12 = (std::uint64_t)rdx;
    rax = (std::uint64_t)(std::uint8_t*)(0 + r12*8);
    r8 = (std::uint64_t)(std::uint8_t*)(rax + rax*2);
    rax = U64((std::uint8_t*)(rbp + 0xB80));
    rcx = U64((std::uint8_t*)(rax));
    r9 = (std::uint32_t)1;
    rdx = (std::uint64_t)(std::uint8_t*)(rbp + 0x1A0);
    rax = CALL_A78940(rcx, rdx, r8, r9);
    rdx = r8 = r9 = kPoison;
    rcx = U64((std::uint8_t*)(rbp + 0x1B0));
    rax = U64((std::uint8_t*)(rbp + 0x1A0));
    r15 = U64((std::uint8_t*)(rbp + 0x1A8));
    rsi = U64((std::uint8_t*)(rax));
    if ((r15 & r15) == 0) goto L_bb654ba;
    last = (std::uint64_t)(U32((std::uint8_t*)(r15 + 0x8)) - 1);
    U32((std::uint8_t*)(r15 + 0x8)) = (std::uint32_t)last;
    if (last != 0) goto L_bb654ba;
    rax = U64((std::uint8_t*)(r15));
    rax = U64((std::uint8_t*)(rax));
    U64((std::uint8_t*)(rbp + 0xB70)) = (std::uint64_t)rcx;
    rcx = r15;
    rax = GUARD_CALL(rax, rcx, rdx, r8, r9);
    rdx = r8 = r9 = kPoison;
    rcx = U64((std::uint8_t*)(rbp + 0xB70));
    last = (std::uint64_t)(U32((std::uint8_t*)(r15 + 0xC)) - 1);
    U32((std::uint8_t*)(r15 + 0xC)) = (std::uint32_t)last;
    if (last != 0) goto L_bb654ba;
    rax = U64((std::uint8_t*)(r15));
    rax = U64((std::uint8_t*)(rax + 0x8));
    rcx = r15;
    rax = GUARD_CALL(rax, rcx, rdx, r8, r9);
    rdx = r8 = r9 = kPoison;
    rcx = U64((std::uint8_t*)(rbp + 0xB70));
// 0xbb653e8..0xbb654ba
L_bb654ba: ;
    rsi = rsi + rcx;
    U64((std::uint8_t*)(r13 + rsi)) = (std::uint64_t)rbx;
    U64((std::uint8_t*)(r13 + rsi + 0x8)) = (std::uint64_t)rdi;
    rax = U64((std::uint8_t*)(rbp + 0xB78));
    U64((std::uint8_t*)(r13 + rsi + 0x10)) = (std::uint64_t)rax;
    rcx = rsi;
    rdx = U64((std::uint8_t*)(rbp + 0xB50));
    r8 = r13;
    rax = CALL_EEC6DE0(rcx, rdx, r8);
    rax = (std::uint64_t)(std::uint8_t*)(r14 + r14*2);
    r13 = (std::uint64_t)(std::uint8_t*)(rsi + rax*8);
    rax = (std::uint64_t)(std::uint8_t*)(r12 + r12*2);
    r15 = (std::uint64_t)(std::uint8_t*)(rsi + rax*8);
    r14 = rsi;
    r12 = U64((std::uint8_t*)(rbp + 0xB20));
    rsi = U64((std::uint8_t*)(rbp + 0xB58));
    r8 = U64((std::uint8_t*)(rbp + 0xB68));
    goto L_bb65372;
// 0xbb654ba..0xbb65520
L_bb65520: ;
    if (r14 == r13) goto L_bb655f0;
    rsi = r13;
    rsi = rsi - r14;
    r15 = rsi;
    r15 = (std::uint64_t)((std::int64_t)r15 >> 3);
    rax = 0xAAAAAAAAAAAAAAABull;
    r15 = r15 * rax;
    rcx = r14;
    rdx = r13;
    r8 = r15;
    rax = CALL_5689800(rcx, rdx, r8);
    rdx = r8 = r9 = kPoison;
    rax = 0xAAAAAAAAAAAAAABull;
    if (r15 >= rax) goto L_bb6686e;
    rax = U64((std::uint8_t*)(rbp + 0xB80));
    rcx = U64((std::uint8_t*)(rax));
    r9 = (std::uint32_t)1;
    rdx = (std::uint64_t)(std::uint8_t*)(rbp + 0x1A0);
    r8 = rsi;
    rax = CALL_A78940(rcx, rdx, r8, r9);
    rdx = r8 = r9 = kPoison;
    rdi = U64((std::uint8_t*)(rbp + 0x1B0));
    rax = U64((std::uint8_t*)(rbp + 0x1A0));
    r15 = U64((std::uint8_t*)(rbp + 0x1A8));
    rbx = U64((std::uint8_t*)(rax));
    if ((r15 & r15) == 0) goto L_bb655d0;
    last = (std::uint64_t)(U32((std::uint8_t*)(r15 + 0x8)) - 1);
    U32((std::uint8_t*)(r15 + 0x8)) = (std::uint32_t)last;
    if (last != 0) goto L_bb655d0;
    rax = U64((std::uint8_t*)(r15));
    rax = U64((std::uint8_t*)(rax));
    rcx = r15;
    rax = GUARD_CALL(rax, rcx, rdx, r8, r9);
    rdx = r8 = r9 = kPoison;
    last = (std::uint64_t)(U32((std::uint8_t*)(r15 + 0xC)) - 1);
    U32((std::uint8_t*)(r15 + 0xC)) = (std::uint32_t)last;
    if (last != 0) goto L_bb655d0;
    rax = U64((std::uint8_t*)(r15));
    rax = U64((std::uint8_t*)(rax + 0x8));
    rcx = r15;
    rax = GUARD_CALL(rax, rcx, rdx, r8, r9);
    rdx = r8 = r9 = kPoison;
// 0xbb65520..0xbb655d0
L_bb655d0: ;
    rbx = rbx + rdi;
    rdi = (std::uint64_t)(std::uint8_t*)(rbx + rsi);
    rcx = rbx;
    rdx = r14;
    r8 = rsi;
    rax = CALL_EEC6DE0(rcx, rdx, r8);
    goto L_bb655f4;
// 0xbb655d0..0xbb655f0
L_bb655f0: ;
    rbx = (std::uint32_t)((std::uint32_t)rbx ^ rbx);
    rdi = (std::uint32_t)((std::uint32_t)rdi ^ rdi);
// 0xbb655f0..0xbb655f4
L_bb655f4: ;
    rcx = (std::uint64_t)(std::uint8_t*)(rbp + 0x9D0);
    rdx = (std::uint64_t)(std::uint8_t*)(rbp + 0xA18);
    rax = CALL_76A8A0(rcx, rdx);
    rdx = r8 = r9 = kPoison;
    rax = rdi;
    rax = rax - rbx;
    U64((std::uint8_t*)(rbp + 0xB78)) = (std::uint64_t)rax;
    rcx = rax;
    rcx = (std::uint64_t)((std::int64_t)rcx >> 3);
    rax = 0xAAAAAAAAAAAAAAABull;
    rcx = rcx * rax;
    U64((std::uint8_t*)(rbp + 0xB60)) = (std::uint64_t)rcx;
    rax = (std::uint64_t)(std::uint8_t*)(r12 + 0x198);
    U64((std::uint8_t*)(rbp + 0xB68)) = (std::uint64_t)rax;
    rax = (std::uint64_t)(std::uint8_t*)(r12 + 0x22C);
    U64((std::uint8_t*)(rbp + 0xB50)) = (std::uint64_t)rax;
    r15 = rbx;
    rsi = (std::uint64_t)(std::uint8_t*)(rbp + 0x958);
    U64((std::uint8_t*)(rbp + 0xB70)) = (std::uint64_t)rdi;
    U64((std::uint8_t*)(rbp + 0xB58)) = (std::uint64_t)rbx;
    goto L_bb65684;
// 0xbb655f4..0xbb65670
L_bb65670: ;
    rax = (std::uint64_t)(std::uint8_t*)(r14 + r14*2);
    r15 = (std::uint64_t)(std::uint8_t*)(r15 + rax*8);
    rcx = (std::uint64_t)(std::uint8_t*)(rbp + 0x740);
    rax = CALL_655CEA0(rcx);
    rdx = r8 = r9 = kPoison;
// 0xbb65670..0xbb65684
L_bb65684: ;
    if (r15 == rdi) goto L_bb667a0;
    r13 = rdi;
    r13 = r13 - r15;
    r13 = (std::uint64_t)((std::int64_t)r13 >> 3);
    rax = 0xAAAAAAAAAAAAAAABull;
    r13 = r13 * rax;
    rax = (std::uint32_t)0x200ull;
    if (r13 >= 0x200ull) r13 = (std::uint64_t)rax;
    rax = U64((std::uint8_t*)(r12 + 0x258));
    U64((std::uint8_t*)(rbp + 0x740)) = (std::uint64_t)rax;
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rsi - 0x210)), xmm6);
    rax = U64((std::uint8_t*)(r12 + 0x268));
    if ((rax & rax) == 0) goto L_bb656f0;
    last = (std::uint64_t)(U32((std::uint8_t*)(rax + 0x8)) + 1);
    U32((std::uint8_t*)(rax + 0x8)) = (std::uint32_t)last;
    rax = U64((std::uint8_t*)(r12 + 0x268));
    goto L_bb656f2;
// 0xbb65684..0xbb656f0
L_bb656f0: ;
    rax = (std::uint32_t)((std::uint32_t)rax ^ rax);
// 0xbb656f0..0xbb656f2
L_bb656f2: ;
    rcx = U64((std::uint8_t*)(r12 + 0x260));
    U64((std::uint8_t*)(rbp + 0x748)) = (std::uint64_t)rcx;
    U64((std::uint8_t*)(rbp + 0x750)) = (std::uint64_t)rax;
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rsi - 0x200)), xmm6);
    U64((std::uint8_t*)(rsi - 0x1F0)) = (std::uint64_t)0;
    U8((std::uint8_t*)(rbp + 0x770)) = (std::uint8_t)1;
    U8((std::uint8_t*)(rbp + 0x7A0)) = (std::uint8_t)0;
    rax = U64((std::uint8_t*)(rbp + 0xA80));
    U64((std::uint8_t*)(rbp + 0x778)) = (std::uint64_t)rax;
    rax = U64((std::uint8_t*)(rbp + 0xB80));
    U64((std::uint8_t*)(rbp + 0x780)) = (std::uint64_t)rax;
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rsi - 0x1D0)), xmm6);
    U64((std::uint8_t*)(rsi - 0x1C0)) = (std::uint64_t)0;
    if (rdi == rbx) goto L_bb6582f;
    rax = 0xAAAAAAAAAAAAAABull;
    if (U64((std::uint8_t*)(rbp + 0xB60)) >= rax) goto L_bb66852;
    rax = U64((std::uint8_t*)(rbp + 0xB80));
    rcx = U64((std::uint8_t*)(rax));
    r9 = (std::uint32_t)1;
    rdx = (std::uint64_t)(std::uint8_t*)(rbp + 0x1A0);
    r8 = U64((std::uint8_t*)(rbp + 0xB78));
    rax = CALL_A78940(rcx, rdx, r8, r9);
    rdx = r8 = r9 = kPoison;
    r14 = r15;
    rdi = U64((std::uint8_t*)(rbp + 0x1B0));
    rax = U64((std::uint8_t*)(rbp + 0x1A0));
    r15 = U64((std::uint8_t*)(rbp + 0x1A8));
    rsi = U64((std::uint8_t*)(rax));
    if ((r15 & r15) == 0) goto L_bb657f0;
    last = (std::uint64_t)(U32((std::uint8_t*)(r15 + 0x8)) - 1);
    U32((std::uint8_t*)(r15 + 0x8)) = (std::uint32_t)last;
    if (last != 0) goto L_bb657f0;
    rax = U64((std::uint8_t*)(r15));
    rax = U64((std::uint8_t*)(rax));
    rcx = r15;
    rax = GUARD_CALL(rax, rcx, rdx, r8, r9);
    rdx = r8 = r9 = kPoison;
    last = (std::uint64_t)(U32((std::uint8_t*)(r15 + 0xC)) - 1);
    U32((std::uint8_t*)(r15 + 0xC)) = (std::uint32_t)last;
    if (last != 0) goto L_bb657f0;
    rax = U64((std::uint8_t*)(r15));
    rax = U64((std::uint8_t*)(rax + 0x8));
    rcx = r15;
    rax = GUARD_CALL(rax, rcx, rdx, r8, r9);
    rdx = r8 = r9 = kPoison;
// 0xbb656f2..0xbb657f0
L_bb657f0: ;
    rsi = rsi + rdi;
    U64((std::uint8_t*)(rbp + 0x788)) = (std::uint64_t)rsi;
    U64((std::uint8_t*)(rbp + 0x790)) = (std::uint64_t)rsi;
    r8 = U64((std::uint8_t*)(rbp + 0xB78));
    rdi = (std::uint64_t)(std::uint8_t*)(rsi + r8);
    U64((std::uint8_t*)(rbp + 0x798)) = (std::uint64_t)rdi;
    rcx = rsi;
    rdx = rbx;
    rax = CALL_EEC6DE0(rcx, rdx, r8);
    U64((std::uint8_t*)(rbp + 0x790)) = (std::uint64_t)rdi;
    rsi = (std::uint64_t)(std::uint8_t*)(rbp + 0x958);
    r15 = r14;
// 0xbb657f0..0xbb6582f
L_bb6582f: ;
    rax = r15;
    rax = rax - rbx;
    rax = (std::uint64_t)((std::int64_t)rax >> 3);
    rcx = 0xAAAAAAAAAAAAAAABull;
    rax = rax * rcx;
    U8((std::uint8_t*)(rbp + 0x7A0)) = (std::uint8_t)1;
    U64((std::uint8_t*)(rbp + 0x7A8)) = (std::uint64_t)rax;
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(r12 + 0x118)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x7B8)), xmm0);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(r12 + 0x128)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x7C8)), xmm0);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(r12 + 0x138)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x7D8)), xmm0);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(r12 + 0x148)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x7E8)), xmm0);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(r12 + 0x158)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x7F8)), xmm0);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(r12 + 0x168)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x808)), xmm0);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(r12 + 0x178)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x818)), xmm0);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(r12 + 0x188)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x828)), xmm0);
    rcx = U64((std::uint8_t*)(rbp + 0xB68));
    rax = (std::uint32_t)U32((std::uint8_t*)(rcx + 0x10));
    U32((std::uint8_t*)(rsi - 0x110)) = (std::uint32_t)rax;
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rcx)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rsi - 0x120)), xmm0);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(r12 + 0x1AC)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x84C)), xmm0);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(r12 + 0x1BC)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x85C)), xmm0);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(r12 + 0x1CC)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x86C)), xmm0);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(r12 + 0x1DC)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x87C)), xmm0);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(r12 + 0x1EC)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x88C)), xmm0);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(r12 + 0x1FC)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x89C)), xmm0);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(r12 + 0x20C)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x8AC)), xmm0);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(r12 + 0x21C)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x8BC)), xmm0);
    rax = U64((std::uint8_t*)(rbp + 0xB50));
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rax)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rsi - 0x8C)), xmm0);
    U8((std::uint8_t*)(rbp + 0x954)) = (std::uint8_t)0;
    if ((std::uint8_t)(U8((std::uint8_t*)(rbp + 0x100))) != (std::uint8_t)(1)) goto L_bb65a0a;
    rax = (std::uint64_t)(std::uint8_t*)(rbp + 0x88);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rax)));
    xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rax + 0x10)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rsi - 0x6C)), xmm1);
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rsi - 0x7C)), xmm0);
    U8((std::uint8_t*)(rbp + 0x910)) = (std::uint8_t)0;
    if ((std::uint8_t)(U8((std::uint8_t*)(rbp + 0xBC))) != (std::uint8_t)(1)) goto L_bb659da;
    rax = (std::uint64_t)(std::uint8_t)U8((std::uint8_t*)(rbp + 0xA8));
    U8((std::uint8_t*)(rbp + 0x8FC)) = (std::uint8_t)rax;
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rbp + 0xAC)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x900)), xmm0);
    U8((std::uint8_t*)(rbp + 0x910)) = (std::uint8_t)1;
// 0xbb6582f..0xbb659da
L_bb659da: ;
    rax = (std::uint64_t)(std::uint8_t*)(rbp + 0x88);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rax + 0x38)));
    xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rax + 0x48)));
    xmm2 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rax + 0x58)));
    xmm3 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rax + 0x66)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rsi - 0x16)), xmm3);
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rsi - 0x24)), xmm2);
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rsi - 0x34)), xmm1);
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rsi - 0x44)), xmm0);
    U8((std::uint8_t*)(rbp + 0x954)) = (std::uint8_t)1;
// 0xbb659da..0xbb65a0a
L_bb65a0a: ;
    rax = U64((std::uint8_t*)(rbp + 0x7A8));
    rax = rax + r13;
    U64((std::uint8_t*)(rbp + 0x7B0)) = (std::uint64_t)rax;
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rsi + 0x10)), xmm6);
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rsi)), xmm6);
    U64((std::uint8_t*)(rbp + 0x978)) = (std::uint64_t)0xFull;
    U64((std::uint8_t*)(rbp + 0x980)) = (std::uint64_t)0;
    rsi = U64((std::uint8_t*)(rbp + 0x9E8));
    r9 = (std::uint64_t)(std::uint8_t*)(rbp + 0x9D8);
    if (U64((std::uint8_t*)(rbp + 0x9F0)) < 0x10ull) goto L_bb65a57;
    r9 = U64((std::uint8_t*)(rbp + 0x9D8));
// 0xbb65a0a..0xbb65a57
L_bb65a57: ;
    if (rsi <= 0xFull) goto L_bb65a70;
    rcx = (std::uint64_t)(std::uint8_t*)(rbp + 0x960);
    rdx = rsi;
    rax = CALL_9D6D0(rcx, rdx, r8, r9);
    rdx = r8 = r9 = kPoison;
    goto L_bb65a91;
// 0xbb65a57..0xbb65a70
L_bb65a70: ;
    U64((std::uint8_t*)(rbp + 0x970)) = (std::uint64_t)rsi;
    rcx = (std::uint64_t)(std::uint8_t*)(rbp + 0x960);
    rdx = r9;
    r8 = rsi;
    rax = CALL_EEC6DE0(rcx, rdx, r8);
    U8((std::uint8_t*)(rbp + rsi + 0x960)) = (std::uint8_t)0;
// 0xbb65a70..0xbb65a91
L_bb65a91: ;
    rax = U64((std::uint8_t*)(rbp + 0x9D0));
    U64((std::uint8_t*)(rbp + 0x958)) = (std::uint64_t)rax;
    rsi = U64((std::uint8_t*)(rbp + 0xB40));
    r12 = (std::uint64_t)(std::uint8_t*)(rbp + 0xB30);
    if (U64((std::uint8_t*)(rbp + 0xB48)) < 0x10ull) goto L_bb65abe;
    r12 = U64((std::uint8_t*)(rbp + 0xB30));
// 0xbb65a91..0xbb65abe
L_bb65abe: ;
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0xAF0)), xmm6);
    U64((std::uint8_t*)(rbp + 0xB00)) = (std::uint64_t)0;
    U64((std::uint8_t*)(rbp + 0xB08)) = (std::uint64_t)0xFull;
    if ((rsi & rsi) == 0) goto L_bb6682d;
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0xAB0)), xmm6);
    if ((std::int64_t)((rsi & rsi)) < 0) goto L_bb6684c;
    r14 = r13;
    r13 = r15;
    rdi = (std::uint32_t)0xFull;
    r15 = (std::uint64_t)(std::uint8_t*)(rbp + 0xAB0);
    if (rsi < 0x10ull) goto L_bb65b7e;
    rdx = rsi;
    rdx = rdx | 0xFull;
    rdi = (std::uint32_t)0x16ull;
    if (rdx >= 0x17ull) rdi = (std::uint64_t)rdx;
    rcx = U64((std::uint8_t*)(native::imageBase() + 0x1233E1A8));
    rax = U64((std::uint8_t*)(rcx));
    rax = U64((std::uint8_t*)(rax + 0x8));
    if (rdx < 0xFFFull) goto L_bb65b60;
    rdx = (std::uint64_t)(std::uint8_t*)(rdi + 0x28);
    rax = GUARD_CALL(rax, rcx, rdx, r8, r9);
    rdx = r8 = r9 = kPoison;
    r15 = rax;
    if ((rax & rax) == 0) goto L_bb6677d;
// 0xbb65abe..0xbb65b4b
L_bb65b4b: ;
    rax = r15;
    r15 = r15 + 0x27ull;
    r15 = r15 & 0xFFFFFFFFFFFFFFE0ull;
    U64((std::uint8_t*)(r15 - 0x8)) = (std::uint64_t)rax;
    goto L_bb65b77;
// 0xbb65b4b..0xbb65b60
L_bb65b60: ;
    rdx = (std::uint64_t)(std::uint8_t*)(rdi + 0x1);
    rax = GUARD_CALL(rax, rcx, rdx, r8, r9);
    rdx = r8 = r9 = kPoison;
    r15 = rax;
    if ((rax & rax) == 0) goto L_bb6678c;
// 0xbb65b60..0xbb65b77
L_bb65b77: ;
    U64((std::uint8_t*)(rbp + 0xAB0)) = (std::uint64_t)r15;
// 0xbb65b77..0xbb65b7e
L_bb65b7e: ;
    U64((std::uint8_t*)(rbp + 0xAC0)) = (std::uint64_t)rsi;
    U64((std::uint8_t*)(rbp + 0xAC8)) = (std::uint64_t)rdi;
    rcx = r15;
    rdx = r12;
    r8 = rsi;
    rax = CALL_EEC6EC0(rcx, rdx, r8);
    U8((std::uint8_t*)(r15 + rsi)) = (std::uint8_t)0;
    rax = U64((std::uint8_t*)(rbp + 0xB08));
    rsi = (std::uint64_t)(std::uint8_t*)(rbp + 0x958);
    r12 = U64((std::uint8_t*)(rbp + 0xB20));
    rdi = (std::uint64_t)(std::uint8_t*)(rbp + 0x4B0);
    rbx = (std::uint64_t)(std::uint8_t*)(rbp + 0x1C0);
    r15 = r13;
    if (rax < 0x10ull) goto L_bb65c03;
    rcx = U64((std::uint8_t*)(rbp + 0xAF0));
    rdx = (std::uint64_t)(std::uint8_t*)(rax + 0x1);
    if (rdx < 0x1000ull) goto L_bb65bfe;
    r8 = U64((std::uint8_t*)(rcx - 0x8));
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ull;
    rcx = rcx - r8;
    if (rcx >= 0x20ull) goto L_bb66832;
    rax = rax + 0x28ull;
    rdx = rax;
    rcx = r8;
// 0xbb65b7e..0xbb65bfe
L_bb65bfe: ;
    rax = CALL_E935700(rcx, rdx);
    rdx = r8 = r9 = kPoison;
// 0xbb65bfe..0xbb65c03
L_bb65c03: ;
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rbp + 0xAB0)));
    xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rbp + 0xAC0)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0xAA0)), xmm1);
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0xA90)), xmm0);
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x490)), xmm0);
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x4A0)), xmm1);
    U64((std::uint8_t*)(rbp + 0xAA0)) = (std::uint64_t)0;
    U64((std::uint8_t*)(rbp + 0xAA8)) = (std::uint64_t)0xFull;
    U8((std::uint8_t*)(rbp + 0xA90)) = (std::uint8_t)0;
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rbp + 0x740)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x4B0)), xmm0);
    rax = U64((std::uint8_t*)(rbp + 0x750));
    U64((std::uint8_t*)(rbp + 0x4C0)) = (std::uint64_t)rax;
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rsi - 0x210)), xmm6);
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rdi + 0x18)), xmm6);
    U64((std::uint8_t*)(rdi + 0x28)) = (std::uint64_t)0;
    rax = (std::uint64_t)(std::uint8_t)U8((std::uint8_t*)(rbp + 0x770));
    rcx = (std::uint64_t)(std::uint8_t)U8((std::uint8_t*)(rbp + 0x7A0));
    U8((std::uint8_t*)(rbp + 0x4E0)) = (std::uint8_t)rax;
    U8((std::uint8_t*)(rbp + 0x510)) = (std::uint8_t)0;
    if ((std::uint8_t)(rcx) != (std::uint8_t)(1)) goto L_bb65cdc;
    rax = U64((std::uint8_t*)(rbp + 0x798));
    U64((std::uint8_t*)(rbp + 0x798)) = (std::uint64_t)0;
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rbp + 0x778)));
    xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rbp + 0x788)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x4E8)), xmm0);
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x788)), xmm6);
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x4F8)), xmm1);
    U64((std::uint8_t*)(rbp + 0x508)) = (std::uint64_t)rax;
    U8((std::uint8_t*)(rbp + 0x510)) = (std::uint8_t)1;
// 0xbb65c03..0xbb65cdc
L_bb65cdc: ;
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rsi - 0x1B0)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rdi + 0x68)), xmm0);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rbp + 0x7B8)));
    xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rbp + 0x7C8)));
    xmm2 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rbp + 0x7D8)));
    xmm3 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rbp + 0x7E8)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x528)), xmm0);
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x538)), xmm1);
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x548)), xmm2);
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x558)), xmm3);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rbp + 0x7F8)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x568)), xmm0);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rbp + 0x808)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x578)), xmm0);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rbp + 0x818)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x588)), xmm0);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rbp + 0x828)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x598)), xmm0);
    rax = (std::uint32_t)U32((std::uint8_t*)(rsi - 0x110));
    U32((std::uint8_t*)(rdi + 0x108)) = (std::uint32_t)rax;
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rsi - 0x120)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rdi + 0xF8)), xmm0);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rbp + 0x84C)));
    xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rbp + 0x85C)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x5BC)), xmm0);
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x5CC)), xmm1);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rbp + 0x86C)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x5DC)), xmm0);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rbp + 0x87C)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x5EC)), xmm0);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rbp + 0x88C)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x5FC)), xmm0);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rbp + 0x89C)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x60C)), xmm0);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rbp + 0x8AC)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x61C)), xmm0);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rbp + 0x8BC)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x62C)), xmm0);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rsi - 0x8C)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rdi + 0x18C)), xmm0);
    U8((std::uint8_t*)(rbp + 0x6C4)) = (std::uint8_t)0;
    if ((std::uint8_t)(U8((std::uint8_t*)(rbp + 0x954))) != (std::uint8_t)(1)) goto L_bb65e7a;
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rsi - 0x7C)));
    xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rsi - 0x6C)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rdi + 0x1AC)), xmm1);
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rdi + 0x19C)), xmm0);
    U8((std::uint8_t*)(rbp + 0x680)) = (std::uint8_t)0;
    if ((std::uint8_t)(U8((std::uint8_t*)(rbp + 0x910))) != (std::uint8_t)(1)) goto L_bb65e47;
    rax = (std::uint64_t)(std::uint8_t)U8((std::uint8_t*)(rbp + 0x8FC));
    U8((std::uint8_t*)(rbp + 0x66C)) = (std::uint8_t)rax;
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rbp + 0x900)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x670)), xmm0);
    U8((std::uint8_t*)(rbp + 0x680)) = (std::uint8_t)1;
// 0xbb65cdc..0xbb65e47
L_bb65e47: ;
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rsi - 0x44)));
    xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rsi - 0x34)));
    xmm2 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rsi - 0x24)));
    xmm3 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rsi - 0x16)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rdi + 0x202)), xmm3);
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rdi + 0x1F4)), xmm2);
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rdi + 0x1E4)), xmm1);
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rdi + 0x1D4)), xmm0);
    U8((std::uint8_t*)(rbp + 0x6C4)) = (std::uint8_t)1;
// 0xbb65e47..0xbb65e7a
L_bb65e7a: ;
    U64((std::uint8_t*)(rbp + 0x6F0)) = (std::uint64_t)0;
    rax = (std::uint64_t)(std::uint8_t*)(rbp + 0x960);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rax)));
    xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rax + 0x10)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rdi + 0x230)), xmm1);
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rdi + 0x220)), xmm0);
    U64((std::uint8_t*)(rbp + 0x970)) = (std::uint64_t)0;
    U64((std::uint8_t*)(rbp + 0x978)) = (std::uint64_t)0xFull;
    U8((std::uint8_t*)(rbp + 0x960)) = (std::uint8_t)0;
    rax = U64((std::uint8_t*)(rbp + 0x958));
    U64((std::uint8_t*)(rbp + 0x6C8)) = (std::uint64_t)rax;
    rax = (std::uint64_t)(std::uint8_t*)(native::imageBase() + 0xF43EA40);
    U64((std::uint8_t*)(rbp + 0x6F8)) = (std::uint64_t)rax;
    rax = (std::uint64_t)(std::uint8_t*)(rbp + 0x6F8);
    U64((std::uint8_t*)(rbp + 0x730)) = (std::uint64_t)rax;
    rcx = (std::uint64_t)(std::uint8_t*)(rbp + 0xA40);
    rdx = (std::uint64_t)(std::uint8_t*)(rbp + 0xB30);
    rax = CALL_76A8A0(rcx, rdx);
    rdx = r8 = r9 = kPoison;
    rax = U64((std::uint8_t*)(rbp + 0xA40));
    rcx = U64((std::uint8_t*)(rbp + 0xA48));
    rdx = U64((std::uint8_t*)(rbp + 0xA60));
    U64((std::uint8_t*)(rbp + 0xA60)) = (std::uint64_t)0xFull;
    U8((std::uint8_t*)(rbp + 0xA48)) = (std::uint8_t)0;
    U64((std::uint8_t*)(rbp + 0xB18)) = (std::uint64_t)0;
    U64((std::uint8_t*)(rbp + 0xAF8)) = (std::uint64_t)rcx;
    U64((std::uint8_t*)(rbp + 0xAF0)) = (std::uint64_t)rax;
    r8 = U64((std::uint8_t*)(rbp + 0xC30));
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(r8)));
    r8 = (std::uint64_t)(std::uint8_t*)(rbp + 0xAE0);
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(r8)), xmm0);
    U64((std::uint8_t*)(rbp + 0xB08)) = (std::uint64_t)0;
    U64((std::uint8_t*)(rbp + 0xB10)) = (std::uint64_t)0xFull;
    U8((std::uint8_t*)(rbp + 0xAF8)) = (std::uint8_t)0;
    U64((std::uint8_t*)(rbp + 0xAD8)) = (std::uint64_t)0;
    U64((std::uint8_t*)(rbp + 0xAB8)) = (std::uint64_t)rcx;
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rbp + 0xA50)));
    rcx = U64((std::uint8_t*)(rbp + 0xA50));
    U64((std::uint8_t*)(rbp + 0xA58)) = (std::uint64_t)0;
    U64((std::uint8_t*)(rbp + 0xB00)) = (std::uint64_t)rcx;
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0xAC0)), xmm0);
    U64((std::uint8_t*)(rbp + 0xAD0)) = (std::uint64_t)rdx;
    U64((std::uint8_t*)(rbp + 0xAB0)) = (std::uint64_t)rax;
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rbp + 0x490)));
    xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rbp + 0x4A0)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x1B0)), xmm1);
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x1A0)), xmm0);
    U64((std::uint8_t*)(rbp + 0x4A0)) = (std::uint64_t)0;
    U64((std::uint8_t*)(rbp + 0x4A8)) = (std::uint64_t)0xFull;
    U8((std::uint8_t*)(rbp + 0x490)) = (std::uint8_t)0;
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rbp + 0x4B0)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x1C0)), xmm0);
    rax = U64((std::uint8_t*)(rbp + 0x4C0));
    U64((std::uint8_t*)(rbp + 0x1D0)) = (std::uint64_t)rax;
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rdi + 0x8)), xmm6);
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbx + 0x18)), xmm6);
    U64((std::uint8_t*)(rbx + 0x28)) = (std::uint64_t)0;
    rax = (std::uint64_t)(std::uint8_t)U8((std::uint8_t*)(rbp + 0x4E0));
    rcx = (std::uint64_t)(std::uint8_t)U8((std::uint8_t*)(rbp + 0x510));
    U8((std::uint8_t*)(rbp + 0x1F0)) = (std::uint8_t)rax;
    U8((std::uint8_t*)(rbp + 0x220)) = (std::uint8_t)0;
    if ((std::uint8_t)(rcx) != (std::uint8_t)(1)) goto L_bb66080;
    rax = U64((std::uint8_t*)(rbp + 0x508));
    U64((std::uint8_t*)(rbp + 0x508)) = (std::uint64_t)0;
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rbp + 0x4E8)));
    xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rbp + 0x4F8)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x1F8)), xmm0);
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x4F8)), xmm6);
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x208)), xmm1);
    U64((std::uint8_t*)(rbp + 0x218)) = (std::uint64_t)rax;
    U8((std::uint8_t*)(rbp + 0x220)) = (std::uint8_t)1;
// 0xbb65e7a..0xbb66080
L_bb66080: ;
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rdi + 0x68)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbx + 0x68)), xmm0);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rbp + 0x528)));
    xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rbp + 0x538)));
    xmm2 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rbp + 0x548)));
    xmm3 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rbp + 0x558)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x238)), xmm0);
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x248)), xmm1);
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x258)), xmm2);
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x268)), xmm3);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rbp + 0x568)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x278)), xmm0);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rbp + 0x578)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x288)), xmm0);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rbp + 0x588)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x298)), xmm0);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rbp + 0x598)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x2A8)), xmm0);
    rax = (std::uint32_t)U32((std::uint8_t*)(rdi + 0x108));
    U32((std::uint8_t*)(rbx + 0x108)) = (std::uint32_t)rax;
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rdi + 0xF8)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbx + 0xF8)), xmm0);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rbp + 0x5BC)));
    xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rbp + 0x5CC)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x2CC)), xmm0);
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x2DC)), xmm1);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rbp + 0x5DC)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x2EC)), xmm0);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rbp + 0x5EC)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x2FC)), xmm0);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rbp + 0x5FC)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x30C)), xmm0);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rbp + 0x60C)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x31C)), xmm0);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rbp + 0x61C)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x32C)), xmm0);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rbp + 0x62C)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x33C)), xmm0);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rdi + 0x18C)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbx + 0x18C)), xmm0);
    U8((std::uint8_t*)(rbp + 0x3D4)) = (std::uint8_t)0;
    if ((std::uint8_t)(U8((std::uint8_t*)(rbp + 0x6C4))) != (std::uint8_t)(1)) goto L_bb66231;
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rdi + 0x19C)));
    xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rdi + 0x1AC)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbx + 0x1AC)), xmm1);
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbx + 0x19C)), xmm0);
    U8((std::uint8_t*)(rbp + 0x390)) = (std::uint8_t)0;
    if ((std::uint8_t)(U8((std::uint8_t*)(rbp + 0x680))) != (std::uint8_t)(1)) goto L_bb661f2;
    rax = (std::uint64_t)(std::uint8_t)U8((std::uint8_t*)(rbp + 0x66C));
    U8((std::uint8_t*)(rbp + 0x37C)) = (std::uint8_t)rax;
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rbp + 0x670)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbp + 0x380)), xmm0);
    U8((std::uint8_t*)(rbp + 0x390)) = (std::uint8_t)1;
// 0xbb66080..0xbb661f2
L_bb661f2: ;
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rdi + 0x1D4)));
    xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rdi + 0x1E4)));
    xmm2 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rdi + 0x1F4)));
    xmm3 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rdi + 0x202)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbx + 0x202)), xmm3);
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbx + 0x1F4)), xmm2);
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbx + 0x1E4)), xmm1);
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbx + 0x1D4)), xmm0);
    U8((std::uint8_t*)(rbp + 0x3D4)) = (std::uint8_t)1;
// 0xbb661f2..0xbb66231
L_bb66231: ;
    U64((std::uint8_t*)(rbp + 0x400)) = (std::uint64_t)0;
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rdi + 0x220)));
    xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rdi + 0x230)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbx + 0x230)), xmm1);
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbx + 0x220)), xmm0);
    U64((std::uint8_t*)(rbp + 0x6E0)) = (std::uint64_t)0;
    U64((std::uint8_t*)(rbp + 0x6E8)) = (std::uint64_t)0xFull;
    U8((std::uint8_t*)(rbp + 0x6D0)) = (std::uint8_t)0;
    rax = U64((std::uint8_t*)(rbp + 0x6C8));
    rcx = U64((std::uint8_t*)(rbp + 0x730));
    U64((std::uint8_t*)(rbp + 0x3D8)) = (std::uint64_t)rax;
    U64((std::uint8_t*)(rbp + 0x440)) = (std::uint64_t)0;
    if ((rcx & rcx) == 0) goto L_bb662fc;
    rax = (std::uint64_t)(std::uint8_t*)(rbp + 0x6F8);
    if (rcx == rax) goto L_bb662b0;
    U64((std::uint8_t*)(rbp + 0x440)) = (std::uint64_t)rcx;
    goto L_bb662f1;
// 0xbb66231..0xbb662b0
L_bb662b0: ;
    rax = U64((std::uint8_t*)(rcx));
    rax = U64((std::uint8_t*)(rax + 0x8));
    rdx = (std::uint64_t)(std::uint8_t*)(rbp + 0x408);
    rax = GUARD_CALL(rax, rcx, rdx, r8, r9);
    rdx = r8 = r9 = kPoison;
    U64((std::uint8_t*)(rbp + 0x440)) = (std::uint64_t)rax;
    rcx = U64((std::uint8_t*)(rbp + 0x730));
    if ((rcx & rcx) == 0) goto L_bb662fc;
    rax = (std::uint64_t)(std::uint8_t*)(rbp + 0x6F8);
    rdx = (rdx & ~0xFFull) | (std::uint64_t)(rcx != rax);
    rax = U64((std::uint8_t*)(rcx));
    rax = U64((std::uint8_t*)(rax + 0x20));
    rax = GUARD_CALL(rax, rcx, rdx, r8, r9);
    rdx = r8 = r9 = kPoison;
// 0xbb662b0..0xbb662f1
L_bb662f1: ;
    U64((std::uint8_t*)(rbp + 0x730)) = (std::uint64_t)0;
// 0xbb662f1..0xbb662fc
L_bb662fc: ;
    U64((std::uint8_t*)(rbp + 0x470)) = (std::uint64_t)0;
    rcx = (std::uint64_t)(std::uint8_t*)(rbp + 0xAE0);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rcx - 0x28)));
    xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rcx - 0x18)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbx + 0x2A0)), xmm1);
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbx + 0x290)), xmm0);
    U64((std::uint8_t*)(rbp + 0xAC8)) = (std::uint64_t)0;
    U64((std::uint8_t*)(rbp + 0xAD0)) = (std::uint64_t)0xFull;
    U8((std::uint8_t*)(rbp + 0xAB8)) = (std::uint8_t)0;
    rax = U64((std::uint8_t*)(rbp + 0xAB0));
    U64((std::uint8_t*)(rbp + 0x448)) = (std::uint64_t)rax;
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>((std::uint8_t*)(rcx)));
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbx + 0x2B8)), xmm0);
    rcx = U64((std::uint8_t*)(rbp + 0xB28));
    rdx = (std::uint64_t)(std::uint8_t*)(rbp + 0x1A0);
    r8 = (std::uint32_t)((std::uint32_t)r8 ^ r8);
    rax = CALL_56A01F0(rcx, rdx, r8);
    rdx = r8 = r9 = kPoison;
    rax = U64((std::uint8_t*)(rbp + 0x468));
    if (rax < 0x10ull) goto L_bb663b7;
    rcx = U64((std::uint8_t*)(rbp + 0x450));
    rdx = (std::uint64_t)(std::uint8_t*)(rax + 0x1);
    if (rdx < 0x1000ull) goto L_bb663b2;
    r8 = U64((std::uint8_t*)(rcx - 0x8));
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ull;
    rcx = rcx - r8;
    if (rcx >= 0x20ull) goto L_bb66832;
    rax = rax + 0x28ull;
    rdx = rax;
    rcx = r8;
// 0xbb662fc..0xbb663b2
L_bb663b2: ;
    rax = CALL_E935700(rcx, rdx);
    rdx = r8 = r9 = kPoison;
// 0xbb663b2..0xbb663b7
L_bb663b7: ;
    U64((std::uint8_t*)(rbp + 0x460)) = (std::uint64_t)0;
    U64((std::uint8_t*)(rbp + 0x468)) = (std::uint64_t)0xFull;
    U8((std::uint8_t*)(rbp + 0x450)) = (std::uint8_t)0;
    rcx = U64((std::uint8_t*)(rbp + 0x440));
    if ((rcx & rcx) == 0) goto L_bb66405;
    rax = (std::uint64_t)(std::uint8_t*)(rbp + 0x408);
    rdx = (rdx & ~0xFFull) | (std::uint64_t)(rcx != rax);
    rax = U64((std::uint8_t*)(rcx));
    rax = U64((std::uint8_t*)(rax + 0x20));
    rax = GUARD_CALL(rax, rcx, rdx, r8, r9);
    rdx = r8 = r9 = kPoison;
    U64((std::uint8_t*)(rbp + 0x440)) = (std::uint64_t)0;
// 0xbb663b7..0xbb66405
L_bb66405: ;
    rax = U64((std::uint8_t*)(rbp + 0x3F8));
    if (rax < 0x10ull) goto L_bb6644a;
    rcx = U64((std::uint8_t*)(rbp + 0x3E0));
    rdx = (std::uint64_t)(std::uint8_t*)(rax + 0x1);
    if (rdx < 0x1000ull) goto L_bb66445;
    r8 = U64((std::uint8_t*)(rcx - 0x8));
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ull;
    rcx = rcx - r8;
    if (rcx >= 0x20ull) goto L_bb66832;
    rax = rax + 0x28ull;
    rdx = rax;
    rcx = r8;
// 0xbb66405..0xbb66445
L_bb66445: ;
    rax = CALL_E935700(rcx, rdx);
    rdx = r8 = r9 = kPoison;
// 0xbb66445..0xbb6644a
L_bb6644a: ;
    U64((std::uint8_t*)(rbp + 0x3F0)) = (std::uint64_t)0;
    U64((std::uint8_t*)(rbp + 0x3F8)) = (std::uint64_t)0xFull;
    U8((std::uint8_t*)(rbp + 0x3E0)) = (std::uint8_t)0;
    if ((std::uint8_t)(U8((std::uint8_t*)(rbp + 0x220))) != (std::uint8_t)(1)) goto L_bb66486;
    if (U64((std::uint8_t*)(rbp + 0x208)) == 0) goto L_bb66486;
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rbx + 0x48)), xmm6);
    U64((std::uint8_t*)(rbx + 0x58)) = (std::uint64_t)0;
// 0xbb6644a..0xbb66486
L_bb66486: ;
    rcx = rbx;
    rax = CALL_655CEA0(rcx);
    rdx = r8 = r9 = kPoison;
    rax = U64((std::uint8_t*)(rbp + 0x1B8));
    rbx = U64((std::uint8_t*)(rbp + 0xB58));
    if (rax < 0x10ull) goto L_bb664da;
    rcx = U64((std::uint8_t*)(rbp + 0x1A0));
    rdx = (std::uint64_t)(std::uint8_t*)(rax + 0x1);
    if (rdx < 0x1000ull) goto L_bb664d5;
    r8 = U64((std::uint8_t*)(rcx - 0x8));
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ull;
    rcx = rcx - r8;
    if (rcx >= 0x20ull) goto L_bb66832;
    rax = rax + 0x28ull;
    rdx = rax;
    rcx = r8;
// 0xbb66486..0xbb664d5
L_bb664d5: ;
    rax = CALL_E935700(rcx, rdx);
    rdx = r8 = r9 = kPoison;
// 0xbb664d5..0xbb664da
L_bb664da: ;
    U64((std::uint8_t*)(rbp + 0x1B0)) = (std::uint64_t)0;
    U64((std::uint8_t*)(rbp + 0x1B8)) = (std::uint64_t)0xFull;
    U8((std::uint8_t*)(rbp + 0x1A0)) = (std::uint8_t)0;
    rax = U64((std::uint8_t*)(rbp + 0xB10));
    if (rax < 0x10ull) goto L_bb6653c;
    rcx = U64((std::uint8_t*)(rbp + 0xAF8));
    rdx = (std::uint64_t)(std::uint8_t*)(rax + 0x1);
    if (rdx < 0x1000ull) goto L_bb66537;
    r8 = U64((std::uint8_t*)(rcx - 0x8));
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ull;
    rcx = rcx - r8;
    if (rcx >= 0x20ull) goto L_bb66832;
    rax = rax + 0x28ull;
    rdx = rax;
    rcx = r8;
// 0xbb664da..0xbb66537
L_bb66537: ;
    rax = CALL_E935700(rcx, rdx);
    rdx = r8 = r9 = kPoison;
// 0xbb66537..0xbb6653c
L_bb6653c: ;
    rax = U64((std::uint8_t*)(rbp + 0xA60));
    if (rax < 0x10ull) goto L_bb66581;
    rcx = U64((std::uint8_t*)(rbp + 0xA48));
    rdx = (std::uint64_t)(std::uint8_t*)(rax + 0x1);
    if (rdx < 0x1000ull) goto L_bb6657c;
    r8 = U64((std::uint8_t*)(rcx - 0x8));
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ull;
    rcx = rcx - r8;
    if (rcx >= 0x20ull) goto L_bb66832;
    rax = rax + 0x28ull;
    rdx = rax;
    rcx = r8;
// 0xbb6653c..0xbb6657c
L_bb6657c: ;
    rax = CALL_E935700(rcx, rdx);
    rdx = r8 = r9 = kPoison;
// 0xbb6657c..0xbb66581
L_bb66581: ;
    rcx = U64((std::uint8_t*)(rbp + 0x730));
    if ((rcx & rcx) == 0) goto L_bb665b2;
    rax = (std::uint64_t)(std::uint8_t*)(rbp + 0x6F8);
    rdx = (rdx & ~0xFFull) | (std::uint64_t)(rcx != rax);
    rax = U64((std::uint8_t*)(rcx));
    rax = U64((std::uint8_t*)(rax + 0x20));
    rax = GUARD_CALL(rax, rcx, rdx, r8, r9);
    rdx = r8 = r9 = kPoison;
    U64((std::uint8_t*)(rbp + 0x730)) = (std::uint64_t)0;
// 0xbb66581..0xbb665b2
L_bb665b2: ;
    rax = U64((std::uint8_t*)(rbp + 0x6E8));
    if (rax < 0x10ull) goto L_bb665f7;
    rcx = U64((std::uint8_t*)(rbp + 0x6D0));
    rdx = (std::uint64_t)(std::uint8_t*)(rax + 0x1);
    if (rdx < 0x1000ull) goto L_bb665f2;
    r8 = U64((std::uint8_t*)(rcx - 0x8));
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ull;
    rcx = rcx - r8;
    if (rcx >= 0x20ull) goto L_bb66832;
    rax = rax + 0x28ull;
    rdx = rax;
    rcx = r8;
// 0xbb665b2..0xbb665f2
L_bb665f2: ;
    rax = CALL_E935700(rcx, rdx);
    rdx = r8 = r9 = kPoison;
// 0xbb665f2..0xbb665f7
L_bb665f7: ;
    U64((std::uint8_t*)(rbp + 0x6E0)) = (std::uint64_t)0;
    U64((std::uint8_t*)(rbp + 0x6E8)) = (std::uint64_t)0xFull;
    U8((std::uint8_t*)(rbp + 0x6D0)) = (std::uint8_t)0;
    if ((std::uint8_t)(U8((std::uint8_t*)(rbp + 0x510))) != (std::uint8_t)(1)) goto L_bb66633;
    if (U64((std::uint8_t*)(rbp + 0x4F8)) == 0) goto L_bb66633;
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rdi + 0x48)), xmm6);
    U64((std::uint8_t*)(rdi + 0x58)) = (std::uint64_t)0;
// 0xbb665f7..0xbb66633
L_bb66633: ;
    rcx = rdi;
    rax = CALL_655CEA0(rcx);
    rdx = r8 = r9 = kPoison;
    rax = U64((std::uint8_t*)(rbp + 0x4A8));
    rdi = U64((std::uint8_t*)(rbp + 0xB70));
    if (rax < 0x10ull) goto L_bb66687;
    rcx = U64((std::uint8_t*)(rbp + 0x490));
    rdx = (std::uint64_t)(std::uint8_t*)(rax + 0x1);
    if (rdx < 0x1000ull) goto L_bb66682;
    r8 = U64((std::uint8_t*)(rcx - 0x8));
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ull;
    rcx = rcx - r8;
    if (rcx >= 0x20ull) goto L_bb66832;
    rax = rax + 0x28ull;
    rdx = rax;
    rcx = r8;
// 0xbb66633..0xbb66682
L_bb66682: ;
    rax = CALL_E935700(rcx, rdx);
    rdx = r8 = r9 = kPoison;
// 0xbb66682..0xbb66687
L_bb66687: ;
    U64((std::uint8_t*)(rbp + 0x4A0)) = (std::uint64_t)0;
    U64((std::uint8_t*)(rbp + 0x4A8)) = (std::uint64_t)0xFull;
    U8((std::uint8_t*)(rbp + 0x490)) = (std::uint8_t)0;
    rax = U64((std::uint8_t*)(rbp + 0xAA8));
    if (rax < 0x10ull) goto L_bb666e9;
    rcx = U64((std::uint8_t*)(rbp + 0xA90));
    rdx = (std::uint64_t)(std::uint8_t*)(rax + 0x1);
    if (rdx < 0x1000ull) goto L_bb666e4;
    r8 = U64((std::uint8_t*)(rcx - 0x8));
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ull;
    rcx = rcx - r8;
    if (rcx >= 0x20ull) goto L_bb66832;
    rax = rax + 0x28ull;
    rdx = rax;
    rcx = r8;
// 0xbb66687..0xbb666e4
L_bb666e4: ;
    rax = CALL_E935700(rcx, rdx);
    rdx = r8 = r9 = kPoison;
// 0xbb666e4..0xbb666e9
L_bb666e9: ;
    rax = U64((std::uint8_t*)(rbp + 0x978));
    if (rax < 0x10ull) goto L_bb6672e;
    rcx = U64((std::uint8_t*)(rbp + 0x960));
    rdx = (std::uint64_t)(std::uint8_t*)(rax + 0x1);
    if (rdx < 0x1000ull) goto L_bb66729;
    r8 = U64((std::uint8_t*)(rcx - 0x8));
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ull;
    rcx = rcx - r8;
    if (rcx >= 0x20ull) goto L_bb66832;
    rax = rax + 0x28ull;
    rdx = rax;
    rcx = r8;
// 0xbb666e9..0xbb66729
L_bb66729: ;
    rax = CALL_E935700(rcx, rdx);
    rdx = r8 = r9 = kPoison;
// 0xbb66729..0xbb6672e
L_bb6672e: ;
    U64((std::uint8_t*)(rbp + 0x970)) = (std::uint64_t)0;
    U64((std::uint8_t*)(rbp + 0x978)) = (std::uint64_t)0xFull;
    U8((std::uint8_t*)(rbp + 0x960)) = (std::uint8_t)0;
    if ((std::uint8_t)(U8((std::uint8_t*)(rbp + 0x7A0))) != (std::uint8_t)(1)) goto L_bb65670;
    if (U64((std::uint8_t*)(rbp + 0x788)) == 0) goto L_bb65670;
    _mm_storeu_ps(reinterpret_cast<float*>((std::uint8_t*)(rsi - 0x1D0)), xmm6);
    U64((std::uint8_t*)(rsi - 0x1C0)) = (std::uint64_t)0;
    goto L_bb65670;
// 0xbb6672e..0xbb6677d
L_bb6677d: ;
    rcx = (std::uint64_t)(std::uint8_t*)(rdi + 0x28);
    rax = CALL_9BC830(rcx);
    rdx = r8 = r9 = kPoison;
    goto L_bb65b4b;
// 0xbb6677d..0xbb6678c
L_bb6678c: ;
    rcx = (std::uint64_t)(std::uint8_t*)(rdi + 0x1);
    rax = CALL_9BC830(rcx);
    rdx = r8 = r9 = kPoison;
    r15 = (std::uint32_t)((std::uint32_t)r15 ^ r15);
    goto L_bb65b77;
// 0xbb6678c..0xbb667a0
L_bb667a0: ;
    rax = U64((std::uint8_t*)(rbp + 0x9F0));
    if (rax < 0x10ull) goto L_bb65070;
    rcx = U64((std::uint8_t*)(rbp + 0x9D8));
    rdx = (std::uint64_t)(std::uint8_t*)(rax + 0x1);
    if (rdx < 0x1000ull) goto L_bb667e0;
    r8 = U64((std::uint8_t*)(rcx - 0x8));
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ull;
    rcx = rcx - r8;
    if (rcx >= 0x20ull) goto L_bb66832;
    rax = rax + 0x28ull;
    rdx = rax;
    rcx = r8;
// 0xbb667a0..0xbb667e0
L_bb667e0: ;
    rax = CALL_E935700(rcx, rdx);
    rdx = r8 = r9 = kPoison;
    r12 = r12 + 0x290ull;
    if (r12 != U64((std::uint8_t*)(rbp + 0xA88))) goto L_bb65084;
    goto L_bb64fac;
// 0xbb667e0..0xbb667fe
L_bb667fe: ;
    rcx = U64((std::uint8_t*)(rbp + 0x9C8));
    if ((rcx & rcx) == 0) goto L_bb65070;
    rax = U64((std::uint8_t*)(rcx));
    rdx = (std::uint64_t)(std::uint8_t*)(rbp + 0x990);
    rdx = (rdx & ~0xFFull) | (std::uint64_t)(rcx != rdx);
    rax = U64((std::uint8_t*)(rax + 0x20));
    rax = GUARD_CALL(rax, rcx, rdx, r8, r9);
    rdx = r8 = r9 = kPoison;
    goto L_bb65070;
// 0xbb667fe..0xbb6682d
L_bb6682d: ;
    rax = CALL_78ED0();
    rdx = r8 = r9 = kPoison;
// 0xbb6682d..0xbb66832
L_bb66832: ;
    U64((std::uint8_t*)(rsp + 0x20)) = (std::uint64_t)0;
    rcx = (std::uint32_t)((std::uint32_t)rcx ^ rcx);
    rdx = (std::uint32_t)((std::uint32_t)rdx ^ rdx);
    r8 = (std::uint32_t)((std::uint32_t)r8 ^ r8);
    r9 = (std::uint32_t)((std::uint32_t)r9 ^ r9);
    rax = FAIL_CALL();
    rdx = r8 = r9 = kPoison;
// 0xbb66832..0xbb6684c
L_bb6684c: ;
    rax = CALL_75720();
    rdx = r8 = r9 = kPoison;
// 0xbb6684c..0xbb66852
L_bb66852: ;
    rax = CALL_75B60();
    rdx = r8 = r9 = kPoison;
// 0xbb66852..0xbb66858
L_bb66858: ;
    rcx = (std::uint32_t)0x20ull;
    rax = CALL_9BC830(rcx);
    rdx = r8 = r9 = kPoison;
    goto L_bb64e4b;
// 0xbb66858..0xbb66868
L_bb66868: ;
    rax = CALL_75B60();
    rdx = r8 = r9 = kPoison;
// 0xbb66868..0xbb6686e
L_bb6686e: ;
    rax = CALL_75B60();
    rdx = r8 = r9 = kPoison;
}

// Registry registration
LIFT_FN(sub_bb64cd0, "sub_bb64cd0", 0xBB64CD0, native::helpers::sub_bb64cd0, nullptr);

} // namespace native::helpers
