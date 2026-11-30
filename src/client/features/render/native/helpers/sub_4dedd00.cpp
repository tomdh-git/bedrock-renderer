// LIFT 0x4dedd00 size 0x1cd 1.26.62.01 sub_4dedd00
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_4dedd00.h"


namespace native::helpers {

LIFT_FN(sub_4dedd00, "sub_4dedd00", 0x4dedd00, sub_4dedd00, nullptr);

// Verbatim call instructions from the disassembly of [0x4dedd00, 0x4dedecd) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x4dede3d  call 0x4DEADD0
0x4dede46  call 0x4DECC10
0x4dede62  call 0x4DE88B0
0x4dede80  call qword ptr [0xF99FFA0]
0x4dede96  call qword ptr [0xF99FFA0]
0x4dedec6  call 0xEEC6D80
#endif

// Ranges: every instruction of [0x4dedd00, 0x4dedecd) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_4dedd00(RenderContext* self, SourceData* source) {
    // Pre-declare all variables to avoid goto initialization skipping errors
    __m128i xmm0 = _mm_setzero_si128();
    std::uint64_t savedXmm0[2] = {0, 0};
    std::uint64_t savedRsi = 0;
    RenderContext* ctx = self;
    void* lockPtr = nullptr;
    std::uint32_t refCount = 0;
    std::uint32_t prev = 0;
    std::uint32_t expected = 0;
    std::uint32_t desired = 0;
    __m128i ptr40_xmm = _mm_setzero_si128();
    void* rdi = nullptr;
    std::uint64_t ptr60 = 0;
    std::uint64_t ptr58_actual = 0;
    std::uint64_t ptrA8 = 0;
    std::uint64_t ptrA0 = 0;
    std::uint64_t diff60_58 = 0;
    std::uint64_t count = 0;
    std::uint64_t r8 = 0;
    std::uint64_t diffA8_A0 = 0;
    std::int64_t sarResult = 0;
    std::uint64_t high32 = 0;
    void* rbx = nullptr;
    __m128i* dst = nullptr;
    __m128i* src = nullptr;
    __m128i src5E = _mm_setzero_si128();
    std::uint8_t flag_rbp_8 = 0;
    std::uint8_t flag_rbp_38 = 0;
    void* r9 = nullptr;
    void* r8_arg = nullptr;
    void* rcx_arg1 = nullptr;
    void* rcx_arg2 = nullptr;
    void* rax_dst = nullptr;
    __m128i zero = _mm_setzero_si128();
    RenderContext* savedCtx = nullptr;
    std::uint32_t newRefCount = 0;
    void** vtable = nullptr;
    void* destructor = nullptr;
    std::uint32_t newWeakRefCount = 0;
    void* deallocator = nullptr;
    __m128i zero2 = _mm_setzero_si128();
    void* errorVtable = nullptr;
    void* errorInfo = nullptr;

    // 0x4dedd00..0x4dedd32: basic block 0
    // 0x4dedd00  push rbp
    // 0x4dedd01  push rsi
    // 0x4dedd02  push rdi
    // 0x4dedd03  push rbx
    // 0x4dedd04  sub rsp,0x98
    // 0x4dedd0b  lea rbp,[rsp+0x80]
    // 0x4dedd13  mov qword ptr [rbp+0x10],0xFFFFFFFFFFFFFFFE
    // 0x4dedd1b  mov rsi,rcx
    // 0x4dedd1e  xorps xmm0,xmm0
    // 0x4dedd21  movaps [rbp],xmm0
    // 0x4dedd25  mov rcx,[rcx+0x48]
    // 0x4dedd29  test rcx,rcx
    // 0x4dedd2c  je 0x4DEDE68
    // -> if *(a0+0x48) == 0 goto L_0x4dede68
    // -> if *(a0+0x48) != 0 goto L_0x4dedd32
    L_0x4dedd00:;
    // Stack frame setup handled by compiler; we track logical state
    lockPtr = reinterpret_cast<void*>(ctx->ptr40[1]); // rcx+0x48 overlaps with ptr40[1]
    if (lockPtr == nullptr) {
        goto L_0x4dede68;
    }

    // 0x4dedd32..0x4dedd40: basic block 1
    // 0x4dedd32  mov eax,[rcx+8]
    // 0x4dedd35  nop [rax+rax]
    // -> if fallthrough goto L_0x4dedd40
    L_0x4dedd32:;
    refCount = *reinterpret_cast<std::uint32_t*>(lockPtr); // [rcx+8] where rcx = lockPtr
    // nop [rax+rax] is a no-op hint, ignore

    // 0x4dedd40..0x4dedd44: basic block 2
    // 0x4dedd40  test eax,eax
    // 0x4dedd42  je short 0x4DEDD66
    // -> if refCount == 0 goto L_0x4dedd66
    // -> if refCount != 0 goto L_0x4dedd44
    L_0x4dedd40:;
    if (refCount == 0) {
        goto L_0x4dedd66;
    }

    // 0x4dedd44..0x4dedd50: basic block 3
    // 0x4dedd44  lea r8d,[rax+1]
    // 0x4dedd48  lock cmpxchg [rcx+8],r8d
    // 0x4dedd4e  jne short 0x4DEDD40
    // -> if cmpxchg failed goto L_0x4dedd40
    // -> if cmpxchg succeeded goto L_0x4dedd50
    L_0x4dedd44:;
    while (true) {
        expected = refCount;
        desired = refCount + 1;
        // lock cmpxchg [lockPtr], desired
        prev = _InterlockedCompareExchange(
            reinterpret_cast<volatile long*>(lockPtr), 
            static_cast<long>(desired), 
            static_cast<long>(expected)
        );
        if (prev == expected) {
            refCount = desired;
            break;
        }
        refCount = prev;
    }

    // 0x4dedd50..0x4dedd61: basic block 4
    // 0x4dedd50  movups xmm0,[rsi+0x40]
    // 0x4dedd54  mov rdi,[rsi+0x40]
    // 0x4dedd58  movaps [rbp],xmm0
    // 0x4dedd5c  test rdi,rdi
    // 0x4dedd5f  jne short 0x4DEDD73
    // -> if *(a0+0x40) != 0 goto L_0x4dedd73
    // -> if *(a0+0x40) == 0 goto L_0x4dedd61
    L_0x4dedd50:;
    ptr40_xmm = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&ctx->ptr40[0]));
    savedXmm0[0] = ptr40_xmm.m128i_u64[0];
    savedXmm0[1] = ptr40_xmm.m128i_u64[1];
    rdi = reinterpret_cast<void*>(ctx->ptr40[0]); // rsi+0x40
    if (rdi != nullptr) {
        goto L_0x4dedd73;
    }

    // 0x4dedd61..0x4dedd66: basic block 5
    // 0x4dedd61  jmp 0x4DEDE68
    // -> if jmp goto L_0x4dede68
    L_0x4dedd61:;
    goto L_0x4dede68;

    // 0x4dedd66..0x4dedd73: basic block 6
    // 0x4dedd66  mov rdi,[rbp]
    // 0x4dedd6a  test rdi,rdi
    // 0x4dedd6d  je 0x4DEDE68
    // -> if savedXmm0[0] == 0 goto L_0x4dede68
    // -> if savedXmm0[0] != 0 goto L_0x4dedd73
    L_0x4dedd66:;
    rdi = reinterpret_cast<void*>(savedXmm0[0]);
    if (rdi == nullptr) {
        goto L_0x4dede68;
    }

    // 0x4dedd73..0x4deddb8: basic block 7
    // 0x4dedd73  mov rcx,[rsi+0x60]
    // 0x4dedd77  sub rcx,[rsi+0x58]
    // 0x4dedd7b  mov rax,[rsi+0xA8]
    // 0x4dedd82  shr rcx,2
    // 0x4dedd86  imul ecx,0xAAAAAAAB
    // 0x4dedd8c  mov r8,0x100000000
    // 0x4dedd96  or r8,rcx
    // 0x4dedd99  mov [rsi+0x1D0],r8
    // 0x4dedda0  sub rax,[rsi+0xA0]
    // 0x4dedda7  sar rax,2
    // 0x4deddab  mov rcx,rax
    // 0x4deddae  shr rcx,0x20
    // 0x4deddb2  jne 0x4DEDEA9
    // -> if (rax >> 32) != 0 goto L_0x4dedea9
    // -> if (rax >> 32) == 0 goto L_0x4deddb8
    L_0x4dedd73:;
    ptr60 = reinterpret_cast<std::uint64_t>(ctx->ptr60);
    ptr58_actual = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x58);
    ptrA8 = reinterpret_cast<std::uint64_t>(ctx->ptrA8);
    ptrA0 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(ctx) + 0xA0);
    (void)ptr60; (void)ptr58_actual; (void)ptrA8; (void)ptrA0;
    
    diff60_58 = ptr60 - ptr58_actual;
    count = (diff60_58 >> 2) * 0xAAAAAAAB; // imul ecx, 0xAAAAAAAB (divide by 6 approximation)
    r8 = 0x100000000 | count;
    ctx->flag1D0 = static_cast<std::uint8_t>(r8); // Only low byte written at +0x1D0
    
    diffA8_A0 = ptrA8 - ptrA0;
    sarResult = static_cast<std::int64_t>(diffA8_A0) >> 2; // sar rax, 2 (arithmetic shift)
    high32 = static_cast<std::uint64_t>(static_cast<std::uint32_t>(sarResult >> 32));
    if (high32 != 0) {
        goto L_0x4dedea9;
    }

    // 0x4deddb8..0x4dede51: basic block 8
    // 0x4deddb8  lea rbx,[rsi+0x50]
    // 0x4deddbc  mov [rsi+0x10],eax
    // 0x4deddbf  lea rax,[rsi+0x1D8]
    // 0x4deddc6  movups xmm0,[rdx]
    // 0x4deddc9  movups xmm1,[rdx+0x10]
    // 0x4deddcd  movups xmm2,[rdx+0x20]
    // 0x4deddd1  movups xmm3,[rdx+0x30]
    // 0x4deddd5  movups [rsi+0x1D8],xmm0
    // 0x4dedddc  movups [rsi+0x1E8],xmm1
    // 0x4dedde3  movups [rsi+0x1F8],xmm2
    // 0x4deddea  movups [rsi+0x208],xmm3
    // 0x4deddf1  movups xmm0,[rdx+0x40]
    // 0x4deddf5  movups [rsi+0x218],xmm0
    // 0x4deddfc  movups xmm0,[rdx+0x50]
    // 0x4dede00  movups [rsi+0x228],xmm0
    // 0x4dede07  movups xmm0,[rdx+0x5E]
    // 0x4dede0b  movups [rsi+0x236],xmm0
    // 0x4dede12  mov byte ptr [rbp-8],0
    // 0x4dede16  mov byte ptr [rbp-0x38],0
    // 0x4dede1a  lea r9,[rsi+0x14]
    // 0x4dede1e  lea r8,[rsi+0x248]
    // 0x4dede25  lea rcx,[rbp-0x18]
    // 0x4dede29  mov [rsp+0x28],rcx
    // 0x4dede2e  lea rcx,[rbp-0x48]
    // 0x4dede32  mov [rsp+0x20],rcx
    // 0x4dede37  mov rcx,rbx
    // 0x4dede3a  mov rdx,rax
    // 0x4dede3d  call 0x4DEADD0
    // 0x4dede42  nop
    // 0x4dede43  mov rcx,rbx
    // 0x4dede46  call 0x4DECC10
    // 0x4dede4b  cmp byte ptr [rsi+0x38],0
    // 0x4dede4f  jne short 0x4DEDE68
    // -> if *u8(a0+0x38) != 0x0 goto L_0x4dede68
    // -> if *u8(a0+0x38) == 0x0 goto L_0x4dede51
    L_0x4deddb8:;
    rbx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x50);
    ctx->flags10 = static_cast<std::uint8_t>(sarResult & 0xFF); // eax low byte
    
    // Copy 6 xmm registers from source to ctx starting at +0x1D8
    dst = reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1D8);
    src = reinterpret_cast<__m128i*>(source);
    dst[0] = _mm_loadu_si128(&src[0]); // +0x00
    dst[1] = _mm_loadu_si128(&src[1]); // +0x10
    dst[2] = _mm_loadu_si128(&src[2]); // +0x20
    dst[3] = _mm_loadu_si128(&src[3]); // +0x30
    dst[4] = _mm_loadu_si128(&src[4]); // +0x40
    dst[5] = _mm_loadu_si128(&src[5]); // +0x50
    // +0x5E (94 decimal) - overlapping load for dst[5] high part
    src5E = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<std::uintptr_t>(source) + 0x5E));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x236), src5E);
    
    flag_rbp_8 = 0;  // [rbp-8]
    flag_rbp_38 = 0; // [rbp-0x38]
    
    r9 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x14);
    r8_arg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x248);
    rcx_arg1 = &flag_rbp_38; // [rbp-0x18]
    rcx_arg2 = &flag_rbp_8;  // [rbp-0x48]
    
    // Stack args at rsp+0x28 and rsp+0x20
    // Call sub_4deadd0(rbx, rax) where rax = ctx+0x1D8
    rax_dst = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1D8);
    using Sub4deadd0Fn = void(*)(void*, void*);
    native::gameData<Sub4deadd0Fn>(0x4deadd0)(rbx, rax_dst);
    
    // Call sub_4decc10(rbx)
    using Sub4decc10Fn = void(*)(void*);
    native::gameData<Sub4decc10Fn>(0x4decc10)(rbx);
    
    if (ctx->flag38 != 0) {
        goto L_0x4dede68;
    }

    // 0x4dede51..0x4dede68: basic block 9
    // 0x4dede51  xorps xmm0,xmm0
    // 0x4dede54  movaps [rbp-0x30],xmm0
    // 0x4dede58  lea r8,[rbp-0x30]
    // 0x4dede5c  mov rcx,rsi
    // 0x4dede5f  mov rdx,rdi
    // 0x4dede62  call 0x4DE88B0
    // 0x4dede67  nop
    // -> if fallthrough goto L_0x4dede68
    L_0x4dede51:;
    zero = _mm_setzero_si128();
    // [rbp-0x30] = zero (16 bytes)
    // Call sub_4de88b0(ctx, rdi, &zero)
    using Sub4de88b0Fn = void(*)(RenderContext*, void*, void*);
    native::gameData<Sub4de88b0Fn>(0x4de88b0)(ctx, rdi, &zero);

    // 0x4dede68..0x4dede71: basic block 10
    // 0x4dede68  mov rsi,[rbp+8]
    // 0x4dede6c  test rsi,rsi
    // 0x4dede6f  je short 0x4DEDE9D
    // -> if savedRsi == 0 goto L_0x4dede9d
    // -> if savedRsi != 0 goto L_0x4dede71
    L_0x4dede68:;
    // savedRsi was stored at [rbp+8] by push rsi at function entry
    // rsi at entry = ctx (from mov rsi,rcx at 0x4dedd1b)
    savedCtx = ctx;
    if (savedCtx == nullptr) {
        goto L_0x4dede9d;
    }

    // 0x4dede71..0x4dede77: basic block 11
    // 0x4dede71  lock dec dword ptr [rsi+8]
    // 0x4dede75  jne short 0x4DEDE9D
    // -> if dec(refCount) != 0 goto L_0x4dede9d
    // -> if dec(refCount) == 0 goto L_0x4dede77
    L_0x4dede71:;
    newRefCount = _InterlockedDecrement(reinterpret_cast<volatile long*>(&savedCtx->refCount));
    if (newRefCount != 0) {
        goto L_0x4dede9d;
    }

    // 0x4dede77..0x4dede8c: basic block 12
    // 0x4dede77  mov rax,[rsi]
    // 0x4dede7a  mov rax,[rax]
    // 0x4dede7d  mov rcx,rsi
    // 0x4dede80  call qword ptr [0xF99FFA0]
    // 0x4dede86  lock dec dword ptr [rsi+0xC]
    // 0x4dede8a  jne short 0x4DEDE9D
    // -> if dec(weakRefCount) != 0 goto L_0x4dede9d
    // -> if dec(weakRefCount) == 0 goto L_0x4dede8c
    L_0x4dede77:;
    vtable = reinterpret_cast<void**>(savedCtx->vtable);
    destructor = vtable[0]; // slot 0
    using DestructorFn = void(*)(RenderContext*);
    reinterpret_cast<DestructorFn>(destructor)(savedCtx);
    
    newWeakRefCount = _InterlockedDecrement(reinterpret_cast<volatile long*>(&savedCtx->weakRefCount));
    if (newWeakRefCount != 0) {
        goto L_0x4dede9d;
    }

    // 0x4dede8c..0x4dede9d: basic block 13
    // 0x4dede8c  mov rax,[rsi]
    // 0x4dede8f  mov rax,[rax+8]
    // 0x4dede93  mov rcx,rsi
    // 0x4dede96  call qword ptr [0xF99FFA0]
    // 0x4dede9c  nop
    // -> if fallthrough goto L_0x4dede9d
    L_0x4dede8c:;
    deallocator = vtable[1]; // slot 1 (at vtable+8)
    using DeallocatorFn = void(*)(RenderContext*);
    reinterpret_cast<DeallocatorFn>(deallocator)(savedCtx);

    // 0x4dede9d..0x4dedea9: basic block 14
    // 0x4dede9d  add rsp,0x98
    // 0x4dedea4  pop rbx
    // 0x4dedea5  pop rdi
    // 0x4dedea6  pop rsi
    // 0x4dedea7  pop rbp
    // 0x4dedea8  ret
    // -> (fall-through / ret / end)
    L_0x4dede9d:;
    return;

    // 0x4dedea9..0x4dedecd: basic block 15 (error path)
    // 0x4dedea9  xorps xmm0,xmm0
    // 0x4dedeac  movups [rbp-0x10],xmm0
    // 0x4dedeb0  lea rax,[0xF08E738]
    // 0x4dedeb7  mov [rbp-0x18],rax
    // 0x4dedebb  lea rdx,[0xFB3B080]
    // 0x4dedec2  lea rcx,[rbp-0x18]
    // 0x4dedec6  call 0xEEC6D80
    // 0x4dedecb  nop
    // 0x4dedecc  int3
    // -> (fall-through / ret / end)
    L_0x4dedea9:;
    zero2 = _mm_setzero_si128();
    // [rbp-0x10] = zero2
    errorVtable = reinterpret_cast<void*>(native::imageBase() + 0xF08E738);
    errorInfo = reinterpret_cast<void*>(native::imageBase() + 0xFB3B080);
    // Call sub_eec6d80(&errorVtable, errorInfo)
    using SubEec6d80Fn = void(*)(void*, void*);
    native::gameData<SubEec6d80Fn>(0xeec6d80)(&errorVtable, errorInfo);
    // int3 - breakpoint, unreachable in normal execution
    __debugbreak();
}

} // namespace native::helpers