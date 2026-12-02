// LIFT 0x67c0090 size 0x268 1.26.62.01 sub_67c0090
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67c0090.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_67c0090, "sub_67c0090", 0x67c0090, sub_67c0090, nullptr);

#if 0
0x67c0130  call qword ptr [0xF99FFA0]
0x67c0147  call qword ptr [0xF99FFA0]
0x67c016a  call 0xEEC6DE0
0x67c01cc  call qword ptr [0xF99FFA0]
0x67c01e3  call qword ptr [0xF99FFA0]
0x67c0222  call qword ptr [0xF99FFA0]
0x67c0239  call qword ptr [0xF99FFA0]
0x67c0278  call 0xA79E10
0x67c0283  call 0x67C0300
#endif

std::uint64_t sub_67c0090(FrameBuilder* self, FrameBuilderArg* arg) {
    void (*deleter)(void*) = nullptr;
    void (*destructor)(void*) = nullptr;
    uintptr_t rax_ptr = 0;
    uintptr_t rcx_ptr = 0;
    uintptr_t rdx = 0;
    uintptr_t r8_val = 0;
    uintptr_t rsi_val = 0;

    FrameBuilder* rdi = self;
    FrameBuilderArg* rbx = arg;
    std::uint64_t* r14 = rdi->currentPtr;
    std::uint64_t* rax = rdi->endPtr;
    FrameArray* rbp = reinterpret_cast<FrameArray*>(rdi->endPtr);

    std::uint64_t savedEndPtr = reinterpret_cast<uintptr_t>(rax);
    std::uint64_t savedCurrentPtr = reinterpret_cast<uintptr_t>(r14);

    RefCounted* r15 = nullptr;
    FrameState* r13 = nullptr;
    FrameArray* r12 = nullptr;
    std::uint16_t field80 = 0;
    std::uint64_t field78 = 0;
    uintptr_t r14_field0 = 0;
    long newStrongRef = 0;
    long newWeakRef = 0;
    __m128i xmm0 = _mm_setzero_si128();
    __m128i xmm1 = _mm_setzero_si128();

    // 0x67c0090..0x67c00c4: basic block 0
    if (r14 != rax) goto L_0x67c0250;

L_0x67c00c4:;
    if (rbp == reinterpret_cast<FrameArray*>(rdi->committedPtr)) goto L_0x67c02cf;

L_0x67c00d4:;
    goto L_0x67c0250;

L_0x67c00d9:;
    rax_ptr = reinterpret_cast<uintptr_t>(rbp->items[0]);
    r13 = reinterpret_cast<FrameState*>(rbx->field8);
    if (r13->field58 == 0) goto L_0x67c0106;

L_0x67c00e7:;
    if ((reinterpret_cast<FrameData*>(rax_ptr)->field98 & 1) == 0) goto L_0x67c0106;

L_0x67c00f0:;
    rdx = reinterpret_cast<uintptr_t>(rbx->vtable);
    rdx = *reinterpret_cast<uintptr_t*>(rdx);
    rdx -= reinterpret_cast<FrameData*>(rax_ptr)->field90;
    if (rdx <= static_cast<uintptr_t>(r13->field58)) goto L_0x67c02b2;

L_0x67c0106:;
    rcx_ptr = reinterpret_cast<uintptr_t>(reinterpret_cast<FrameData*>(rax_ptr)->refCounted);
    rsi_val = reinterpret_cast<FrameData*>(rax_ptr)->field10;
    if (rcx_ptr == 0) goto L_0x67c014d;

L_0x67c0113:;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(&reinterpret_cast<RefCounted*>(rcx_ptr)->strongRefCount));
    r15 = reinterpret_cast<RefCounted*>(rcx_ptr);
    if (r15 == nullptr) goto L_0x67c014d;

L_0x67c0120:;
    newStrongRef = _InterlockedDecrement(reinterpret_cast<volatile long*>(&r15->strongRefCount));
    if (newStrongRef != 0) goto L_0x67c014d;

L_0x67c0127:;
    rcx_ptr = reinterpret_cast<uintptr_t>(r15->vtable);
    destructor = reinterpret_cast<void (*)(void*)>(*reinterpret_cast<void**>(rcx_ptr));
    destructor(r15);
    newWeakRef = _InterlockedDecrement(reinterpret_cast<volatile long*>(&r15->weakRefCount));
    if (newWeakRef != 0) goto L_0x67c014d;

L_0x67c013d:;
    rcx_ptr = reinterpret_cast<uintptr_t>(r15->vtable);
    deleter = reinterpret_cast<void (*)(void*)>(*reinterpret_cast<void**>(rcx_ptr + 8));
    deleter(r15);

L_0x67c014d:;
    rsi_val = -static_cast<std::int64_t>(rsi_val);
    _InterlockedExchangeAdd64(reinterpret_cast<volatile long long*>(&r13->atomicCounter20), static_cast<long long>(rsi_val));
    rdx = reinterpret_cast<uintptr_t>(r14 + 1);
    r13 = reinterpret_cast<FrameState*>(reinterpret_cast<char*>(rbp) + 0x10);
    rsi_val = reinterpret_cast<uintptr_t>(rdi->currentPtr);
    r8_val = rsi_val - rdx;
    rax_ptr = reinterpret_cast<uintptr_t>(r14);
    sub_eec6de0(reinterpret_cast<void*>(rax_ptr), reinterpret_cast<void*>(rdx), r8_val);
    rsi_val -= 8;
    rdi->currentPtr = reinterpret_cast<std::uint64_t*>(rsi_val);
    rsi_val = rdi->committedPtr;
    r12 = rbp;
    if (rsi_val == reinterpret_cast<uintptr_t>(r13)) goto L_0x67c01f4;

L_0x67c0183:;
    r12 = rbp;
    goto L_0x67c019e;

L_0x67c0190:;
    r12 = reinterpret_cast<FrameArray*>(reinterpret_cast<char*>(r12) + 0x10);
    {
        uintptr_t rax_local = reinterpret_cast<uintptr_t>(r12) + 0x10;
        if (rax_local == rsi_val) goto L_0x67c01eb;
    }

L_0x67c019e:;
    xmm0 = *reinterpret_cast<__m128i*>(reinterpret_cast<char*>(r12) + 0x10);
    xmm1 = _mm_setzero_si128();
    *reinterpret_cast<__m128i*>(reinterpret_cast<char*>(r12) + 0x10) = xmm1;
    r15 = r12->items[1];
    *reinterpret_cast<__m128i*>(r12) = xmm0;
    if (r15 == nullptr) goto L_0x67c0190;

L_0x67c01bc:;
    newStrongRef = _InterlockedDecrement(reinterpret_cast<volatile long*>(&r15->strongRefCount));
    if (newStrongRef != 0) goto L_0x67c0190;

L_0x67c01c3:;
    rcx_ptr = reinterpret_cast<uintptr_t>(r15->vtable);
    destructor = reinterpret_cast<void (*)(void*)>(*reinterpret_cast<void**>(rcx_ptr));
    destructor(r15);
    newWeakRef = _InterlockedDecrement(reinterpret_cast<volatile long*>(&r15->weakRefCount));
    if (newWeakRef != 0) goto L_0x67c0190;

L_0x67c01d9:;
    rcx_ptr = reinterpret_cast<uintptr_t>(r15->vtable);
    deleter = reinterpret_cast<void (*)(void*)>(*reinterpret_cast<void**>(rcx_ptr + 8));
    deleter(r15);
    goto L_0x67c0190;

L_0x67c01eb:;
    r13 = reinterpret_cast<FrameState*>(rdi->committedPtr);
    if (reinterpret_cast<uintptr_t>(r12) == reinterpret_cast<uintptr_t>(r13)) goto L_0x67c0241;

L_0x67c01f4:;
    rsi_val = reinterpret_cast<uintptr_t>(r12);
    goto L_0x67c0209;

L_0x67c0200:;
    rsi_val += 0x10;
    if (rsi_val == reinterpret_cast<uintptr_t>(r13)) goto L_0x67c0241;

L_0x67c0209:;
    r15 = reinterpret_cast<FrameArray*>(reinterpret_cast<void*>(rsi_val))->items[1];
    if (r15 == nullptr) goto L_0x67c0200;

L_0x67c0212:;
    newStrongRef = _InterlockedDecrement(reinterpret_cast<volatile long*>(&r15->strongRefCount));
    if (newStrongRef != 0) goto L_0x67c0200;

L_0x67c0219:;
    rcx_ptr = reinterpret_cast<uintptr_t>(r15->vtable);
    destructor = reinterpret_cast<void (*)(void*)>(*reinterpret_cast<void**>(rcx_ptr));
    destructor(r15);
    newWeakRef = _InterlockedDecrement(reinterpret_cast<volatile long*>(&r15->weakRefCount));
    if (newWeakRef != 0) goto L_0x67c0200;

L_0x67c022f:;
    rcx_ptr = reinterpret_cast<uintptr_t>(r15->vtable);
    deleter = reinterpret_cast<void (*)(void*)>(*reinterpret_cast<void**>(rcx_ptr + 8));
    deleter(r15);
    goto L_0x67c0200;

L_0x67c0241:;
    rdi->committedPtr = reinterpret_cast<std::uint64_t>(r12);
    if (reinterpret_cast<uintptr_t>(r14) == reinterpret_cast<uintptr_t>(rdi->currentPtr)) goto L_0x67c02c4;

L_0x67c024b:;
    // nop - fallthrough

L_0x67c0250:;
    rax_ptr = reinterpret_cast<uintptr_t>(rbx->vtable);
    r13 = reinterpret_cast<FrameState*>(rbx->field8);
    r15 = rbp->items[0];
    rax_ptr = *reinterpret_cast<uintptr_t*>(rax_ptr);
    field80 = r15->field80;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<char*>(r15) + 0xA0) = rax_ptr;
    r15->fieldA8 = 1;
    sub_a79e10(r15, nullptr);
    sub_67c0300(r15, reinterpret_cast<void*>(rax_ptr));
    rax_ptr = reinterpret_cast<uintptr_t>(rbp->items[0]);
    field78 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rax_ptr) + 0x78);
    if (field78 == 0) goto L_0x67c02a0;

L_0x67c0295:;
    _InterlockedExchangeAdd64(reinterpret_cast<volatile long long*>(&r13->atomicCounter18), static_cast<long long>(field78));
    goto L_0x67c02b2;

L_0x67c029c:;
    // nop - fallthrough

L_0x67c02a0:;
    r14_field0 = *reinterpret_cast<uintptr_t*>(r14);
    if (r14_field0 != r13->field10) goto L_0x67c00d9;

L_0x67c02ad:;
    _InterlockedOr(reinterpret_cast<volatile long*>(&reinterpret_cast<StackFrame*>(_AddressOfReturnAddress())->field0), 0);

L_0x67c02b2:;
    r14 = r14 + 1;
    rbp = reinterpret_cast<FrameArray*>(reinterpret_cast<char*>(rbp) + 0x10);
    r12 = reinterpret_cast<FrameArray*>(rdi->committedPtr);
    if (reinterpret_cast<uintptr_t>(r14) != reinterpret_cast<uintptr_t>(rdi->currentPtr)) goto L_0x67c0250;

L_0x67c02c4:;
    if (rbp != r12) goto L_0x67c0250;

L_0x67c02c9:;
    rcx_ptr = reinterpret_cast<uintptr_t>(rdi->vtable);
    rdx = reinterpret_cast<uintptr_t>(r14);

L_0x67c02cf:;
    {
        int64_t rdx_diff = static_cast<int64_t>(rdx) - static_cast<int64_t>(rcx_ptr);
        int64_t rax_val = static_cast<int64_t>(savedEndPtr) - static_cast<int64_t>(savedCurrentPtr);
        rax_val = rax_val >> 3;
        rdx_diff = rdx_diff >> 3;
        rax_val = rax_val - rdx_diff;
        return static_cast<std::uint64_t>(rax_val);
    }
}

} // namespace native::helpers
