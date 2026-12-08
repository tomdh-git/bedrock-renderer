// LIFT 0x6611410 size 0x1a5 1.26.62.01 sub_6611410
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6611410.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"

#include <emmintrin.h>

#include <cstdint>
#include <cstring>

namespace native::helpers {

// Verbatim call instructions from the disassembly of [0x6611410, 0x66115b5).
// Two spaces after the address; parseable by tools/sigs/verify_oc.py.
#if 0
0x66114bf  call qword ptr [0xF99FFA0]
0x66114e6  call qword ptr [0xF99FFA0]
0x6611510  call 0xEEC6EC0
0x661156f  call qword ptr [0xF99FFA0]
0x661159a  call 0x9BC830
0x66115a7  call 0x75720
0x66115af  call 0x9BC830
#endif

// Layout assertions mirrored in the lift source (liftcheck requires a static_assert
// in the source or the dossier). Field offsets/widths match sub_6611410.h exactly.
static_assert(offsetof(sub_6611410_rcx, f0) == 0x0, "rcx+0x0");
static_assert(offsetof(sub_6611410_rcx, f10) == 0x10, "rcx+0x10");
static_assert(offsetof(sub_6611410_rcx, f18) == 0x18, "rcx+0x18");
static_assert(offsetof(sub_6611410_rcx, f28) == 0x28, "rcx+0x28");
static_assert(offsetof(sub_6611410_rcx, f38) == 0x38, "rcx+0x38");
static_assert(offsetof(sub_6611410_rcx, f3e) == 0x3e, "rcx+0x3e");
static_assert(offsetof(sub_6611410_rcx, f48) == 0x48, "rcx+0x48");
static_assert(offsetof(sub_6611410_rcx, f58) == 0x58, "rcx+0x58");
static_assert(offsetof(sub_6611410_rcx, f68) == 0x68, "rcx+0x68");
static_assert(offsetof(sub_6611410_rcx, f70) == 0x70, "rcx+0x70");
static_assert(offsetof(sub_6611410_rcx, fa8) == 0xa8, "rcx+0xa8");
static_assert(offsetof(sub_6611410_rdx, f0) == 0x0, "rdx+0x0");
static_assert(offsetof(sub_6611410_rdx, f10) == 0x10, "rdx+0x10");
static_assert(offsetof(sub_6611410_rdx, f18) == 0x18, "rdx+0x18");
static_assert(offsetof(sub_6611410_rdx, f28) == 0x28, "rdx+0x28");
static_assert(offsetof(sub_6611410_rdx, f30) == 0x30, "rdx+0x30");
static_assert(offsetof(sub_6611410_rdx, f38) == 0x38, "rdx+0x38");
static_assert(offsetof(sub_6611410_rdx, f3e) == 0x3e, "rdx+0x3e");
static_assert(offsetof(sub_6611410_rdx, f48) == 0x48, "rdx+0x48");
static_assert(offsetof(sub_6611410_rdx, f58) == 0x58, "rdx+0x58");
static_assert(offsetof(sub_6611410_rdx, f68) == 0x68, "rdx+0x68");
static_assert(offsetof(sub_6611410_rdx, fa8) == 0xa8, "rdx+0xa8");

// The function clones a small-string/buffer object from src (rdx) to dst (rcx).
// rcx and rdx are distinct objects at entry: rcx -> r12 (dst), rdx -> rsi (src).
uintptr_t sub_6611410(void* dst, void* src) {
    auto* d = reinterpret_cast<sub_6611410_rcx*>(dst);
    auto* s = reinterpret_cast<sub_6611410_rdx*>(src);

    // 0x6611410..0x6611455: block 0 (prologue + header copies)
L_0x6611410:
    // 0x6611439  movups xmm0,[rdx]   ; 0x661143c  movups [rcx],xmm0   (16-byte store at +0x0)
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&d->f0[0]),
                     _mm_loadu_si128(reinterpret_cast<const __m128i*>(&s->f0[0])));
    // 0x6611431  mov rax,[rdx+0x10]  ; 0x6611435  mov [rcx+0x10],rax  (8-byte store at +0x10)
    *reinterpret_cast<std::uint64_t*>(&d->f10) =
        *reinterpret_cast<const std::uint64_t*>(&s->f10);
    // 0x6611442  movups [rcx+0x18],xmm0 ; 0x6611446  movups [rcx+0x28],xmm0   (zero +0x18..+0x37)
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&d->f18[0]), _mm_setzero_si128());
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&d->f28[0]), _mm_setzero_si128());
    // 0x661144a  mov rdi,[rdx+0x28]   ; size
    // 0x661144e  cmp qword ptr [rdx+0x30],0x10  ; cap
    uintptr_t size = s->f28;
    uintptr_t cap = s->f30;

    // 0x6611455..0x661145f: block 1+2 (rbx = source buffer pointer)
L_0x6611455:
    // 0x6611455  mov rbx,[rsi+0x18]    (cap >= 0x10)
    // 0x661145b  lea rbx,[rsi+0x18]    (cap < 0x10)
    void* rbx = (cap < 0x10) ? reinterpret_cast<void*>(reinterpret_cast<char*>(s) + 0x18)
                             : s->f18;

    // 0x661145f..0x6611468: block 3 (negative size -> stl boundary sub_75720)
L_0x661145f:
    // 0x661145f  test rdi,rdi ; 0x6611462  js 0x66115A7
    if ((int64_t)size < 0) {
        // 0x66115a7  call 0x75720  (rcx = r12 = dst at this point in the original)
        reinterpret_cast<void (*)(void*)>(native::boundaryAddress("sub_75720"))(dst);
        // 0x66115ac  mov rcx,r14 ; 0x66115af  call 0x9BC830
        // r14 is not initialized on this path in the original; sub_75720 is an STL
        // boundary that does not return in practice, so the code after it is dead.
        reinterpret_cast<void (*)(uintptr_t)>(native::boundaryAddress("sub_9bc830"))(0);
        // 0x66115b4  int3  (no return follows in the original)
        __debugbreak();
        return reinterpret_cast<uintptr_t>(dst);
    }

    if (size > 0xF) {
L_0x661148c:
        // 0x661148f  or rdx,0xF ; 0x6611497  mov r15d,0x16 ; 0x661149d  cmovae r15,rdx
        uintptr_t rdx = size | 0xF;
        uintptr_t r15 = (rdx >= 0x17) ? rdx : 0x16;
        // 0x66114b8  lea r14,[r15+0x28]  /  0x66114df  lea r14,[r15+1]
        uintptr_t r14 = (rdx < 0xFFF) ? (r15 + 1) : (r15 + 0x28);

        // 0x66114a1  mov rcx,[0x1233E1A8] ; 0x66114a8  mov rax,[rcx] ; 0x66114ab  mov rax,[rax+8]
        void* allocatorObj = native::gameData<void*>(0x1233E1A8);
        void** vtable = *reinterpret_cast<void***>(allocatorObj);
        using AllocFn = void* (*)(void*, size_t);
        AllocFn allocFn = reinterpret_cast<AllocFn>(vtable[1]);
        void* alloc = allocFn(allocatorObj, static_cast<size_t>(r14));

        if (alloc != nullptr) {
L_0x66114f8:
            // 0x66114d1  add rcx,0x27 ; 0x66114d5  and rcx,0xFFFFFFFFFFFFFFE0 ; 0x66114d9  mov [rcx-8],rax
            uintptr_t aligned = (reinterpret_cast<uintptr_t>(alloc) + 0x27) &
                                0xFFFFFFFFFFFFFFE0ull;
            *reinterpret_cast<void**>(aligned - 8) = alloc;
            // 0x66114f8..0x6611510: block 10 (store ptr, size, cap; memcpy)
            // 0x66114f8  mov [r12+0x18],rcx ; 0x66114fd  mov [r12+0x28],rdi ; 0x6611502  mov [r12+0x30],r15
            // 0x6611507  inc rdi ; 0x661150a  mov rdx,rbx ; 0x661150d  mov r8,rdi ; 0x6611510  call 0xEEC6EC0
            d->f18[0] = aligned;
            d->f28[0] = size;
            d->f28[1] = r15;
            sub_eec6ec0(reinterpret_cast<void*>(aligned), rbx, size + 1);
        } else {
            // 0x6611594..0x66114ce: allocation failure path (rax == 0)
            // 0x661159a  call 0x9BC830
            reinterpret_cast<void (*)(uintptr_t)>(native::boundaryAddress("sub_9bc830"))(r14);
            // 0x66114ce..0x66114dd: block 8 (rax == 0 -> aligned == 0x20; store rax at aligned-8)
            uintptr_t aligned = 0x20u;
            *reinterpret_cast<void**>(aligned - 8) = nullptr;
            d->f18[0] = aligned;
            d->f28[0] = size;
            d->f28[1] = r15;
            // 0x6611510  call 0xEEC6EC0   (memcpy to 0x20)
            sub_eec6ec0(reinterpret_cast<void*>(aligned), rbx, size + 1);
            // fall through to tail (the original continues to 0x6611515 after the memcpy)
        }
    } else {
L_0x661146e:
        // 0x6611473  mov [r12+0x28],rdi ; 0x6611478  mov [r12+0x30],0xF
        d->f28[0] = size;
        d->f28[1] = 0xF;
        // 0x6611481  movups xmm0,[rbx] ; 0x6611484  movups [rax],xmm0   (16-byte copy to &dst->f18)
        _mm_storeu_si128(reinterpret_cast<__m128i*>(&d->f18[0]),
                         _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbx)));
    }

L_0x6611515:
    // 0x6611515  mov rax,[rsi+0x38] ; 0x6611519  mov rcx,[rsi+0x3E]
    // 0x661151d  mov [r12+0x3E],rcx   (8-byte store at +0x3e, first)
    // 0x6611522  mov [r12+0x38],rax   (8-byte store at +0x38, overwrites +0x3e..+0x3f low)
    *reinterpret_cast<std::uint64_t*>(&d->f3e) =
        *reinterpret_cast<const std::uint64_t*>(&s->f3e);
    *reinterpret_cast<std::uint64_t*>(&d->f38) =
        *reinterpret_cast<const std::uint64_t*>(&s->f38);
    // 0x6611527/0x661152f  +0x48 ;  0x661152b/0x6611535  +0x58   (movups 16-byte stores)
    __m128i v48 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&s->f48));
    __m128i v58 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&s->f58));
    // Load f48 into xmm0 then f58 into xmm1, store f58 first (xmm1 at +0x58) then f48
    // (xmm0 at +0x48). Descending stores keep the two movups separate so a store starts
    // exactly at +0x58, mirroring 'movups xmm1,[rsi+0x58] / movups [r12+0x58],xmm1'.
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&d->f58), v58);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&d->f48), v48);
    // 0x661153b  mov rax,[rsi+0x68] ; 0x661153f  mov [r12+0x68],rax   (8-byte store at +0x68)
    *reinterpret_cast<std::uint64_t*>(&d->f68) =
        *reinterpret_cast<const std::uint64_t*>(&s->f68);
    // 0x6611544  mov qword ptr [r12+0xa8],0
    d->fa8 = 0;

    // 0x6611550..0x6611582: block 12 (add-ref via src->fa8 vtable[0])
L_0x6611550:
    // 0x661155c  lea rdx,[r12+0x70]   ; 0x6611561  mov rax,[rcx] ; 0x6611564  mov rax,[rax]
    // 0x661156f  call qword ptr [0xF99FFA0]  ; 0x661157a  mov [r12+0xa8],rax
    void* a8 = s->fa8;
    if (a8 != nullptr) {
        void* scratch = reinterpret_cast<void*>(&d->f70);
        void** vt = *reinterpret_cast<void***>(a8);
        using AddRefFn = void* (*)(void*, void*);
        void* result = reinterpret_cast<AddRefFn>(vt[0])(a8, scratch);
        d->fa8 = reinterpret_cast<std::uint64_t>(result);
    }

    // 0x6611582..0x6611593: block 13 (epilog, rax = dst)
    return reinterpret_cast<uintptr_t>(dst);
}

LIFT_FN(sub_6611410, "sub_6611410", 0x6611410, sub_6611410, nullptr);

} // namespace native::helpers
