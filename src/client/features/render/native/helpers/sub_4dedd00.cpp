// LIFT 0x4dedd00 size 0x1cd 1.26.62.01 sub_4dedd00
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_4dedd00.h"
#include "client/features/render/native/helpers/sub_eec6d80.h"

extern "C" void sub_4deadd0(void*, void*, void*, void*);
extern "C" void sub_4decc10(void*);
extern "C" void sub_4de88b0(void*, void*, void*);

namespace native::helpers {

LIFT_FN(sub_4dedd00, "sub_4dedd00", 0x4dedd00, sub_4dedd00, nullptr);

#if 0
0x4dede3d  call 0x4DEADD0
0x4dede46  call 0x4DECC10
0x4dede62  call 0x4DE88B0
0x4dede80  call qword ptr [0xF99FFA0]
0x4dede96  call qword ptr [0xF99FFA0]
0x4dedec6  call 0xEEC6D80
#endif

void sub_4dedd00(RenderContext* self, SourceData* source) {
    RenderContext* ctx = self;
    void* lockPtr = nullptr;
    std::uint32_t refCount = 0;
    std::uint32_t prev = 0;
    std::uint32_t expected = 0;
    std::uint32_t desired = 0;
    void* rdi = nullptr;
    std::uint64_t ptr60 = 0;
    std::uint64_t ptr58 = 0;
    std::uint64_t ptrA8 = 0;
    std::uint64_t ptrA0 = 0;
    std::uint64_t diff60_58 = 0;
    std::uint64_t r8reg = 0;
    std::int64_t sarResult = 0;
    void* rbx = nullptr;
    std::uint64_t savedXmm0[2] = {0, 0};
    std::uint8_t flag_rbp_8 = 0;
    std::uint8_t flag_rbp_38 = 0;
    void* r9 = nullptr;
    void* r8_arg = nullptr;
    void* rax_dst = nullptr;
    __m128i zero = _mm_setzero_si128();
    void* rsi_at_68 = nullptr;      // [rbp+8] at L_0x4dede68: lockPtr if block 4 ran, else 0
    RenderContext* savedCtx = nullptr;
    std::uint32_t newRefCount = 0;
    void** vtable = nullptr;
    void* destructor = nullptr;
    std::uint32_t newWeakRefCount = 0;
    void* deallocator = nullptr;
    __m128i zero2 = _mm_setzero_si128();
    void* errorVtable = nullptr;
    void* errorInfo = nullptr;
    __m128i ptr40_xmm = _mm_setzero_si128();
    __m128i* dst = nullptr;
    __m128i* src = nullptr;
    __m128i src5E = _mm_setzero_si128();

    // 0x4dedd00..0x4dedd32
    lockPtr = reinterpret_cast<void*>(ctx->ptr40[1]);
    rsi_at_68 = nullptr;   // [rbp+8] = 0 from initial xorps/movaps at block 0
    if (lockPtr == nullptr) goto L_0x4dede68;

    // 0x4dedd32..0x4dedd40
    refCount = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(lockPtr) + 8);

    // 0x4dedd40..0x4dedd44
    L_0x4dedd40:;
    if (refCount == 0) goto L_0x4dedd66;

    // 0x4dedd44..0x4dedd50
    while (true) {
        expected = refCount;
        desired = refCount + 1;
        prev = _InterlockedCompareExchange(
            reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(lockPtr) + 8),
            static_cast<long>(desired),
            static_cast<long>(expected));
        if (prev == expected) { refCount = desired; break; }
        refCount = prev;
    }

    // 0x4dedd50..0x4dedd61
    ptr40_xmm = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&ctx->ptr40[0]));
    savedXmm0[0] = ptr40_xmm.m128i_u64[0];
    savedXmm0[1] = ptr40_xmm.m128i_u64[1];
    rdi = reinterpret_cast<void*>(ctx->ptr40[0]);
    rsi_at_68 = lockPtr;   // movaps [rbp],xmm0 wrote ptr40 pair: [rbp+8] = ptr40[1] = lockPtr
    if (rdi != nullptr) goto L_0x4dedd73;

    // 0x4dedd61..0x4dedd66
    goto L_0x4dede68;

    // 0x4dedd66..0x4dedd73
    L_0x4dedd66:;
    rdi = reinterpret_cast<void*>(savedXmm0[0]);
    if (rdi == nullptr) goto L_0x4dede68;

    // 0x4dedd73..0x4deddb8
    L_0x4dedd73:;
    ptr60 = ctx->ptr60;
    ptr58 = ctx->ptr58;
    ptrA8 = ctx->ptrA8;
    ptrA0 = ctx->ptrA0;
    diff60_58 = ptr60 - ptr58;
    {
        std::uint64_t rcx = diff60_58 >> 2;
        std::uint32_t ecx = static_cast<std::uint32_t>(rcx);
        ecx *= 0xAAAAAAAB; // 32-bit imul, upper bits of rcx stay 0
        rcx = ecx;
        r8reg = 0x100000000ULL | rcx; // 64-bit: mov r8,0x100000000; or r8,rcx
    }
    ctx->data1D0 = r8reg;
    sarResult = static_cast<std::int64_t>(ptrA8 - ptrA0) >> 2;
    if (static_cast<std::uint32_t>(sarResult >> 32) != 0) goto L_0x4dedea9;
    ctx->field10 = static_cast<std::uint32_t>(sarResult);

    // 0x4deddb8..0x4dede51
    L_0x4deddb8:;
    rbx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x50);
    dst = reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1D8);
    src = reinterpret_cast<__m128i*>(source);
    dst[0] = _mm_loadu_si128(&src[0]);
    dst[1] = _mm_loadu_si128(&src[1]);
    dst[2] = _mm_loadu_si128(&src[2]);
    dst[3] = _mm_loadu_si128(&src[3]);
    dst[4] = _mm_loadu_si128(&src[4]);
    dst[5] = _mm_loadu_si128(&src[5]);
    src5E = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<std::uintptr_t>(source) + 0x5E));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x236), src5E);

    flag_rbp_8 = 0;
    flag_rbp_38 = 0;
    r9 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x14);
    r8_arg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x248);
    rax_dst = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1D8);
    sub_4deadd0(rbx, rax_dst, r8_arg, r9);
    sub_4decc10(rbx);
    if (ctx->flag38 != 0) goto L_0x4dede68;

    // 0x4dede51..0x4dede68
    zero = _mm_setzero_si128();
    sub_4de88b0(ctx, rdi, &zero);

    // 0x4dede68..0x4dede9d
    L_0x4dede68:;
    savedCtx = reinterpret_cast<RenderContext*>(rsi_at_68);
    if (savedCtx == nullptr) goto L_0x4dede9d;
    newRefCount = _InterlockedDecrement(reinterpret_cast<volatile long*>(&savedCtx->refCount));
    if (newRefCount != 0) goto L_0x4dede9d;
    vtable = reinterpret_cast<void**>(savedCtx->vtable);
    destructor = vtable[0];
    reinterpret_cast<void(*)(RenderContext*)>(destructor)(savedCtx);
    newWeakRefCount = _InterlockedDecrement(reinterpret_cast<volatile long*>(&savedCtx->weakRefCount));
    if (newWeakRefCount != 0) goto L_0x4dede9d;
    deallocator = vtable[1];
    reinterpret_cast<void(*)(RenderContext*)>(deallocator)(savedCtx);

    // 0x4dede9d..0x4dedea9
    L_0x4dede9d:;
    return;

    // 0x4dedea9..0x4dedecd
    L_0x4dedea9:;
    zero2 = _mm_setzero_si128();
    errorVtable = reinterpret_cast<void*>(native::imageBase() + 0xF08E738);
    errorInfo = reinterpret_cast<void*>(native::imageBase() + 0xFB3B080);
    native::sub_eec6d80(&errorVtable, reinterpret_cast<std::uintptr_t>(errorInfo), 0, 0);
    return;
}

} // namespace native::helpers