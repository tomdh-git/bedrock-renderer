// LIFT 0x67bf5b0 size 0x4a9 1.26.62.01 sub_67bf5b0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67bf5b0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include <emmintrin.h>

namespace native::helpers {

// Layout assertions (mirror header; liftcheck checks the .cpp source for static_assert).
static_assert(offsetof(sub_67bf5b0_rcx, f0) == 0x0, "sub_0x67bf5b0 rcx+0x0 field");
static_assert(offsetof(sub_67bf5b0_rcx, f8) == 0x8, "sub_0x67bf5b0 rcx+0x8 field");
static_assert(sizeof(sub_67bf5b0_rcx) >= 0x10, "sub_0x67bf5b0 rcx sizeof lower bound");

static_assert(offsetof(sub_67bf5b0_rdx, f0) == 0x0, "sub_0x67bf5b0 rdx+0x0 field");
static_assert(offsetof(sub_67bf5b0_rdx, f10) == 0x10, "sub_0x67bf5b0 rdx+0x10 field");
static_assert(offsetof(sub_67bf5b0_rdx, f18) == 0x18, "sub_0x67bf5b0 rdx+0x18 field");
static_assert(sizeof(sub_67bf5b0_rdx) >= 0x20, "sub_0x67bf5b0 rdx sizeof lower bound");

static_assert(offsetof(sub_67bf5b0_r8, f0) == 0x0, "sub_0x67bf5b0 r8+0x0 field");
static_assert(offsetof(sub_67bf5b0_r8, f8) == 0x8, "sub_0x67bf5b0 r8+0x8 field");
static_assert(sizeof(sub_67bf5b0_r8) >= 0x10, "sub_0x67bf5b0 r8 sizeof lower bound");

static_assert(offsetof(sub_67bf5b0_r13, f0) == 0x0, "sub_0x67bf5b0 r13+0x0 field");
static_assert(offsetof(sub_67bf5b0_r13, f8) == 0x8, "sub_0x67bf5b0 r13+0x8 field");
static_assert(offsetof(sub_67bf5b0_r13, f10) == 0x10, "sub_0x67bf5b0 r13+0x10 field");
static_assert(offsetof(sub_67bf5b0_r13, f18) == 0x18, "sub_0x67bf5b0 r13+0x18 field");
static_assert(sizeof(sub_67bf5b0_r13) >= 0x20, "sub_0x67bf5b0 r13 sizeof lower bound");

static_assert(offsetof(sub_67bf5b0_r14, f10) == 0x10, "sub_0x67bf5b0 r14+0x10 field");
static_assert(sizeof(sub_67bf5b0_r14) >= 0x11, "sub_0x67bf5b0 r14 sizeof lower bound");

static_assert(offsetof(sub_67bf5b0_rbp, f0) == 0x0, "sub_0x67bf5b0 rbp+0x0 field");
static_assert(offsetof(sub_67bf5b0_rbp, f10) == 0x10, "sub_0x67bf5b0 rbp+0x10 field");
static_assert(sizeof(sub_67bf5b0_rbp) >= 0x11, "sub_0x67bf5b0 rbp sizeof lower bound");

static_assert(offsetof(StackFrame, f20) == 0x20, "sub_0x67bf5b0 frame+0x20 field");
static_assert(offsetof(StackFrame, f28) == 0x28, "sub_0x67bf5b0 frame+0x28 field");
static_assert(offsetof(StackFrame, f30) == 0x30, "sub_0x67bf5b0 frame+0x30 field");
static_assert(offsetof(StackFrame, f38) == 0x38, "sub_0x67bf5b0 frame+0x38 field");
static_assert(offsetof(StackFrame, f40) == 0x40, "sub_0x67bf5b0 frame+0x40 field");
static_assert(offsetof(StackFrame, f48) == 0x48, "sub_0x67bf5b0 frame+0x48 field");
static_assert(offsetof(StackFrame, f50) == 0x50, "sub_0x67bf5b0 frame+0x50 field");
static_assert(offsetof(StackFrame, f58) == 0x58, "sub_0x67bf5b0 frame+0x58 field");
static_assert(offsetof(StackFrame, f60) == 0x60, "sub_0x67bf5b0 frame+0x60 field");
static_assert(offsetof(StackFrame, fe0) == 0xe0, "sub_0x67bf5b0 frame+0xe0 field");
static_assert(offsetof(StackFrame, fe8) == 0xe8, "sub_0x67bf5b0 frame+0xe8 field");
static_assert(offsetof(StackFrame, ff0) == 0xf0, "sub_0x67bf5b0 frame+0xf0 field");

// Forward declaration of the already-lifted callee.
uintptr_t sub_675a5f0(void* self, void* a1, void* a2, uintptr_t a3, void* a4, void* a5, uintptr_t a6);

LIFT_FN(sub_67bf5b0, "sub_67bf5b0", 0x67bf5b0, sub_67bf5b0, nullptr);

// Verbatim call instructions from the disassembly of [0x67bf5b0, 0x67bfa59) (rdis `fn` output).
// Each `call qword ptr [0xF99FFA0]` is a guarded indirect call to the value in RAX (a vtable slot).
// The `call 0x67BF5B0` is a recursive call to the lifted function itself.
// The `call 0x675A5F0` is a call to the already-lifted sub_675a5f0.
#if 0
0x67bf6d6  call qword ptr [0xF99FFA0]
0x67bf6ec  call qword ptr [0xF99FFA0]
0x67bf72f  call qword ptr [0xF99FFA0]
0x67bf7bb  call qword ptr [0xF99FFA0]
0x67bf7d4  call qword ptr [0xF99FFA0]
0x67bf84f  call qword ptr [0xF99FFA0]
0x67bf86b  call qword ptr [0xF99FFA0]
0x67bf8cf  call 0x67BF5B0
0x67bf908  call qword ptr [0xF99FFA0]
0x67bf95f  call qword ptr [0xF99FFA0]
0x67bf9b3  call qword ptr [0xF99FFA0]
0x67bf9dd  call 0x67BF5B0
0x67bfa29  call 0x675A5F0
#endif

uintptr_t sub_67bf5b0(void* self, void* srcObj, void* destCursor, std::uint16_t r9w,
                      void* outBuf, std::int64_t index, std::uint64_t count) {
    // All locals declared up-front so goto never skips initialization.
    uintptr_t rdi = reinterpret_cast<uintptr_t>(destCursor);
    uintptr_t rsi = 0;
    uintptr_t rbx = 0;
    uintptr_t rbp = reinterpret_cast<uintptr_t>(outBuf);
    uintptr_t r12 = 0;
    uintptr_t r13 = 0;
    uintptr_t r14 = 0;
    uintptr_t r15 = reinterpret_cast<uintptr_t>(srcObj);
    uintptr_t rax = 0;
    uintptr_t rcx = 0;
    uintptr_t rdx = 0;
    uintptr_t r8 = 0;
    uintptr_t r9 = 0;
    __m128i xmm6 = _mm_setzero_si128();
    __m128i xmm0 = _mm_setzero_si128();
    std::int32_t eax = 0;
    std::int32_t edx32 = 0;
    std::uint16_t ax = 0;
    bool cmpEq = false;

    // Stack frame locals (modeled after [rsp+off] slots).
    std::uint64_t local20 = 0;   // rsp+0x20: sub-call arg (index)
    std::uint64_t local28 = 0;   // rsp+0x28: sub-call arg (outBuf)
    std::uint64_t local30 = 0;   // rsp+0x30: sub-call arg (count)
    std::uint64_t local38 = 0;   // rsp+0x38: caller's r8 (saved cursor)
    std::uint64_t local40 = 0;   // rsp+0x40: r8 save slot across calls
    std::uint64_t local48 = reinterpret_cast<uintptr_t>(self);   // rsp+0x48: caller's self (rcx)
    std::uint64_t local50 = 0;   // rsp+0x50: recursive call return (cursor)
    std::uint64_t local58 = 0;   // rsp+0x58: recursive call returned count delta
    std::uint64_t localE0 = static_cast<uintptr_t>(index);   // rsp+0xe0: caller's rdx (source object / index)
    std::uint64_t localE8 = 0;   // rsp+0xe8: caller's rbp (output buffer)
    std::uint64_t localF0 = count;   // rsp+0xf0: caller's r9w (element count)

    rdx = localE0;
    rax = rdx - 1;
    if ((std::int64_t)rax <= (std::int64_t)localF0) goto L_0x67bf62c;
    // fall through to block 1

L_0x67bf5ee:
    rsi = rdx;
    {
        std::int64_t rsi_v = static_cast<std::int64_t>(rsi);
        std::int64_t sign = rsi_v >> 63;
        rsi_v = (rsi_v + sign) >> 1;
        rsi = static_cast<uintptr_t>(rsi_v);
    }
    rax = rsi;
    rax <<= 4;
    r8 = r15 + rax;
    r12 = r15 + rax;
    r12 -= 0x10;
    rax = rdx & ~1ull;
    local38 = r8;
    if (rax != 2) goto L_0x67bf73e;
    // fall through to block 2

L_0x67bf624:
    rbx = rsi;
    goto L_0x67bf7e7;

L_0x67bf62c:
    xmm6 = _mm_setzero_si128();
    *reinterpret_cast<__m128i*>(reinterpret_cast<void*>(rbp)) = xmm6;
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(r15));
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(rbp)) = rax;
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(r15 + 8));
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(rbp + 8)) = rax;
    *reinterpret_cast<__m128i*>(reinterpret_cast<void*>(r15)) = xmm6;
    rsi = rbp + 0x10;
    rax = r15 + 0x10;
    if (rax == rdi) goto L_0x67bf8e3;
    // fall through to block 4

L_0x67bf657:
    r12 = r15;
    goto L_0x67bf68b;

L_0x67bf65c:
    goto L_0x67bf660;

L_0x67bf660:
    *reinterpret_cast<__m128i*>(reinterpret_cast<void*>(rsi)) = xmm6;
    rax = reinterpret_cast<sub_67bf5b0_r13*>(reinterpret_cast<void*>(r13))->f0;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(rsi)) = rax;
    rax = reinterpret_cast<sub_67bf5b0_r13*>(reinterpret_cast<void*>(r15))->f18;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(rsi + 8)) = rax;
    *reinterpret_cast<__m128i*>(reinterpret_cast<void*>(r13)) = xmm6;
    rsi += 0x10;
    goto L_0x67bf67b;

L_0x67bf67b:
    rax = r13 + 0x10;
    r15 = r13;
    if (rax == rdi) goto L_0x67bf8e6;
    // fall through to block 8

L_0x67bf68b:
    r13 = rax;
    rcx = reinterpret_cast<sub_67bf5b0_r13*>(reinterpret_cast<void*>(r15))->f18;
    if (rcx == 0) goto L_0x67bf660;
    // fall through to block 9

L_0x67bf697:
    eax = reinterpret_cast<sub_67bf5b0_rcx*>(reinterpret_cast<void*>(rcx))->f8;
    goto L_0x67bf6a0;

L_0x67bf6a0:
    if (eax == 0) goto L_0x67bf660;
    // fall through to block 11

L_0x67bf6a4:
    edx32 = eax + 1;
    cmpEq = atomicCmpXchg32(reinterpret_cast<volatile long*>(reinterpret_cast<void*>(rcx + 8)), eax, edx32);
    if (!cmpEq) goto L_0x67bf6a0;
    // fall through to block 12

L_0x67bf6ae:
    r14 = reinterpret_cast<sub_67bf5b0_r13*>(reinterpret_cast<void*>(r13))->f0;
    rbx = reinterpret_cast<sub_67bf5b0_r13*>(reinterpret_cast<void*>(r15))->f18;
    if (r14 == 0) goto L_0x67bf6c2;
    // fall through to block 13

L_0x67bf6bb:
    ax = 0;
    ax = static_cast<std::uint16_t>(
        _InterlockedExchange16(reinterpret_cast<volatile short*>(reinterpret_cast<void*>(r14 + 0x10)), static_cast<short>(ax)));
    goto L_0x67bf6c2;

L_0x67bf6c2:
    if (rbx == 0) goto L_0x67bf700;
    // fall through to block 15

L_0x67bf6c7:
    if (atomicDec32(reinterpret_cast<volatile long*>(reinterpret_cast<void*>(rbx + 8))) != 0) goto L_0x67bf700;
    // fall through to block 16

L_0x67bf6cd:
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(rbx));
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(rax));
    rcx = rbx;
    RefrPtr<void>{reinterpret_cast<void*>(rbx)}.releaseStrong();
    if (atomicDec32(reinterpret_cast<volatile long*>(reinterpret_cast<void*>(rbx + 0xC))) != 0) goto L_0x67bf700;
    // fall through to block 17

L_0x67bf6e2:
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(rbx));
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(rax + 8));
    rcx = rbx;
    RefrPtr<void>{reinterpret_cast<void*>(rbx)}.destroy();
    goto L_0x67bf700;

L_0x67bf700:
    if (r14 == 0) goto L_0x67bf660;
    // fall through to block 19

L_0x67bf709:
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<void*>(r13)));
    *reinterpret_cast<__m128i*>(reinterpret_cast<void*>(r13)) = xmm6;
    rcx = reinterpret_cast<sub_67bf5b0_r8*>(reinterpret_cast<void*>(r12))->f8;
    *reinterpret_cast<__m128i*>(reinterpret_cast<void*>(r12)) = xmm0;
    if (rcx == 0) goto L_0x67bf735;
    // fall through to block 20

L_0x67bf722:
    if (atomicDec32(reinterpret_cast<volatile long*>(reinterpret_cast<void*>(rcx + 0xC))) != 0) goto L_0x67bf735;
    // fall through to block 21

L_0x67bf728:
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(rcx));
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(rax + 8));
    RefrPtr<void>{reinterpret_cast<void*>(rcx)}.destroy();
    goto L_0x67bf735;

L_0x67bf735:
    r12 += 0x10;
    goto L_0x67bf67b;

L_0x67bf73e:
    r13 = r8;
    rbx = rsi;
    goto L_0x67bf765;

L_0x67bf746:
    goto L_0x67bf750;

L_0x67bf750:
    if (r14 != 0) goto L_0x67bf9bb;
    // fall through to block 26

L_0x67bf759:
    rbx -= 1;
    r12 = r13 - 0x10;
    if (r15 == r12) goto L_0x67bf7df;
    // fall through to block 27

L_0x67bf765:
    rcx = r13;
    r13 = r12;
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(rcx - 8));
    if (rdx == 0) goto L_0x67bf759;
    // fall through to block 28

L_0x67bf774:
    eax = reinterpret_cast<sub_67bf5b0_rcx*>(reinterpret_cast<void*>(rdx))->f8;
    goto L_0x67bf780;

L_0x67bf780:
    if (eax == 0) goto L_0x67bf759;
    // fall through to block 30

L_0x67bf784:
    edx32 = eax + 1;
    cmpEq = atomicCmpXchg32(reinterpret_cast<volatile long*>(reinterpret_cast<void*>(rdx + 8)), eax, edx32);
    if (!cmpEq) goto L_0x67bf780;
    // fall through to block 31

L_0x67bf790:
    r14 = reinterpret_cast<sub_67bf5b0_r13*>(reinterpret_cast<void*>(r13))->f0;
    r12 = *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(rcx - 8));
    if (r14 == 0) goto L_0x67bf7a4;
    // fall through to block 32

L_0x67bf79d:
    ax = 0;
    ax = static_cast<std::uint16_t>(
        _InterlockedExchange16(reinterpret_cast<volatile short*>(reinterpret_cast<void*>(r14 + 0x10)), static_cast<short>(ax)));
    goto L_0x67bf7a4;

L_0x67bf7a4:
    if (r12 == 0) goto L_0x67bf750;
    // fall through to block 34

L_0x67bf7a9:
    if (atomicDec32(reinterpret_cast<volatile long*>(reinterpret_cast<void*>(r12 + 8))) != 0) goto L_0x67bf750;
    // fall through to block 35

L_0x67bf7b1:
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(r12));
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(rax));
    rcx = r12;
    RefrPtr<void>{reinterpret_cast<void*>(r12)}.releaseStrong();
    if (atomicDec32(reinterpret_cast<volatile long*>(reinterpret_cast<void*>(r12 + 0xC))) != 0) goto L_0x67bf750;
    // fall through to block 36

L_0x67bf7c9:
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(r12));
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(rax + 8));
    rcx = r12;
    RefrPtr<void>{reinterpret_cast<void*>(r12)}.destroy();
    goto L_0x67bf750;

L_0x67bf7df:
    r12 = r15;
    r8 = local38;
    goto L_0x67bf7e7;

L_0x67bf7e7:
    rbx -= 1;
    if (r8 == rdi) goto L_0x67bf9fa;
    // fall through to block 39

L_0x67bf7f3:
    rax = 0;
    goto L_0x67bf7f5;

L_0x67bf7f5:
    r13 = rax;
    rcx = reinterpret_cast<sub_67bf5b0_r8*>(reinterpret_cast<void*>(r8))->f8;
    if (rcx == 0) goto L_0x67bf89f;
    // fall through to block 41

L_0x67bf805:
    eax = reinterpret_cast<sub_67bf5b0_rcx*>(reinterpret_cast<void*>(rcx))->f8;
    goto L_0x67bf810;

L_0x67bf810:
    if (eax == 0) goto L_0x67bf89f;
    // fall through to block 43

L_0x67bf818:
    edx32 = eax + 1;
    cmpEq = atomicCmpXchg32(reinterpret_cast<volatile long*>(reinterpret_cast<void*>(rcx + 8)), eax, edx32);
    if (!cmpEq) goto L_0x67bf810;
    // fall through to block 44

L_0x67bf822:
    r14 = reinterpret_cast<sub_67bf5b0_r8*>(reinterpret_cast<void*>(r8))->f0;
    r15 = reinterpret_cast<sub_67bf5b0_r8*>(reinterpret_cast<void*>(r8))->f8;
    if (r14 == 0) goto L_0x67bf835;
    // fall through to block 45

L_0x67bf82e:
    ax = 0;
    ax = static_cast<std::uint16_t>(
        _InterlockedExchange16(reinterpret_cast<volatile short*>(reinterpret_cast<void*>(r14 + 0x10)), static_cast<short>(ax)));
    goto L_0x67bf835;

L_0x67bf835:
    if (r15 == 0) goto L_0x67bf880;
    // fall through to block 47

L_0x67bf83a:
    if (atomicDec32(reinterpret_cast<volatile long*>(reinterpret_cast<void*>(r15 + 8))) != 0) goto L_0x67bf880;
    // fall through to block 48

L_0x67bf841:
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(r15));
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(rax));
    rcx = r15;
    local40 = r8;
    RefrPtr<void>{reinterpret_cast<void*>(r15)}.releaseStrong();
    r8 = local40;
    if (atomicDec32(reinterpret_cast<volatile long*>(reinterpret_cast<void*>(r15 + 0xC))) != 0) goto L_0x67bf880;
    // fall through to block 49

L_0x67bf861:
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(r15));
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(rax + 8));
    rcx = r15;
    RefrPtr<void>{reinterpret_cast<void*>(r15)}.destroy();
    r8 = local40;
    goto L_0x67bf880;

L_0x67bf880:
    if (r14 == 0) goto L_0x67bf89f;
    // fall through to block 51

L_0x67bf885:
    r8 += 0x10;
    rax = r13 + 1;
    if (r8 != rdi) goto L_0x67bf7f5;
    // fall through to block 52

L_0x67bf896:
    r13 += 2;
    goto L_0x67bfa00;

L_0x67bf89f:
    rcx = localE0;
    rcx -= rsi;
    rcx -= r13;
    r14 = localF0;
    local30 = r14;
    local28 = rbp;
    local20 = rcx;
    {
        uintptr_t callRet = sub_67bf5b0(
            reinterpret_cast<void*>(&local50),
            reinterpret_cast<void*>(r8),
            reinterpret_cast<void*>(rdi),
            static_cast<std::uint16_t>(0),
            reinterpret_cast<void*>(local28),
            static_cast<std::int64_t>(local20),
            local30
        );
        r8 = local50;
        r13 += static_cast<std::intptr_t>(local58);
        goto L_0x67bfa0c;
    }

L_0x67bf8e3:
    r12 = r15;
    goto L_0x67bf8e6;

L_0x67bf8e6:
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<void*>(rdi)));
    *reinterpret_cast<__m128i*>(reinterpret_cast<void*>(rdi)) = xmm6;
    rcx = reinterpret_cast<sub_67bf5b0_r13*>(reinterpret_cast<void*>(r12))->f8;
    *reinterpret_cast<__m128i*>(reinterpret_cast<void*>(r12)) = xmm0;
    if (rcx == 0) goto L_0x67bf90e;
    // fall through to block 56

L_0x67bf8fb:
    if (atomicDec32(reinterpret_cast<volatile long*>(reinterpret_cast<void*>(rcx + 0xC))) != 0) goto L_0x67bf90e;
    // fall through to block 57

L_0x67bf901:
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(rcx));
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(rax + 8));
    RefrPtr<void>{reinterpret_cast<void*>(rcx)}.destroy();
    goto L_0x67bf90e;

L_0x67bf90e:
    rdi = r12 + 0x10;
    if (rbp == rsi) goto L_0x67bfa34;
    r13 = localE0;
    goto L_0x67bf924;

L_0x67bf924:
    r12 += 0x18;
    xmm6 = _mm_setzero_si128();
    rbx = rbp;
    goto L_0x67bf93d;

L_0x67bf930:
    rbx += 0x10;
    r12 += 0x10;
    if (rbx == rsi) goto L_0x67bf967;
    // fall through to block 61

L_0x67bf93d:
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<void*>(rbx)));
    *reinterpret_cast<__m128i*>(reinterpret_cast<void*>(rbx)) = xmm6;
    rcx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(r12));
    *reinterpret_cast<__m128i*>(reinterpret_cast<void*>(r12 - 8)) = xmm0;
    if (rcx == 0) goto L_0x67bf930;
    // fall through to block 62

L_0x67bf952:
    if (atomicDec32(reinterpret_cast<volatile long*>(reinterpret_cast<void*>(rcx + 0xC))) != 0) goto L_0x67bf930;
    // fall through to block 63

L_0x67bf958:
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(rcx));
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(rax + 8));
    RefrPtr<void>{reinterpret_cast<void*>(rcx)}.destroy();
    goto L_0x67bf930;

L_0x67bf967:
    rax = rsi - rbp;
    rax >>= 4;
    r13 -= rax;
    rbx = local48;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(rbx)) = rdi;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(rbx + 8)) = r13;
    goto L_0x67bf99d;

L_0x67bf982:
    goto L_0x67bf990;

L_0x67bf990:
    rbp += 0x10;
    if (rbp == rsi) goto L_0x67bfa40;
    // fall through to block 67

L_0x67bf99d:
    rcx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(rbp + 8));
    if (rcx == 0) goto L_0x67bf990;
    // fall through to block 68

L_0x67bf9a6:
    if (atomicDec32(reinterpret_cast<volatile long*>(reinterpret_cast<void*>(rcx + 0xC))) != 0) goto L_0x67bf990;
    // fall through to block 69

L_0x67bf9ac:
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(rcx));
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(rax + 8));
    RefrPtr<void>{reinterpret_cast<void*>(rcx)}.destroy();
    goto L_0x67bf990;

L_0x67bf9bb:
    rax = localF0;
    local30 = rax;
    local28 = rbp;
    local20 = rbx;
    {
        uintptr_t callRet2 = sub_67bf5b0(
            reinterpret_cast<void*>(&local50),
            reinterpret_cast<void*>(r15),
            reinterpret_cast<void*>(r13),
            static_cast<std::uint16_t>(0),
            reinterpret_cast<void*>(local30),
            static_cast<std::int64_t>(local28),
            local20
        );
        r12 = local50;
        rbx = local58;
        r8 = local38;
        if (r8 != rdi) goto L_0x67bf7f3;
        goto L_0x67bf9fa;
    }

L_0x67bf9fa:
    r13 = 1;
    goto L_0x67bfa00;

L_0x67bfa00:
    r8 += 0x10;
    r14 = localF0;
    goto L_0x67bfa0c;

L_0x67bfa0c:
    rsi -= rbx;
    local30 = r14;
    local28 = rbp;
    local20 = r13;
    rcx = r12;
    rdx = local38;
    r9 = rsi;
    rdi = sub_675a5f0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8),
        r9,
        reinterpret_cast<void*>(local28),
        reinterpret_cast<void*>(local30),
        local20
    );
    r13 += rbx;
    goto L_0x67bfa34;

L_0x67bfa34:
    rbx = local48;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(rbx)) = rdi;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(rbx + 8)) = r13;
    goto L_0x67bfa40;

L_0x67bfa40:
    rax = rbx;
    return rax;
}

} // namespace native::helpers
