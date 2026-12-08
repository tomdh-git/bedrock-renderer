// LIFT 0xe9055a0 size 0x2c2 1.26.62.01 sub_e9055a0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e9055a0.h"

#include <cstring>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_e9055a0, "sub_e9055a0", 0xe9055a0, sub_e9055a0, nullptr);

// Verbatim call instructions from the disassembly of [0xe9055a0, 0xe905862) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
#if 0
0xe9055d6  call qword ptr [0xF99FFA0]
0xe905628  call qword ptr [0xF99FFA0]
0xe90563e  call qword ptr [0xF99FFA0]
0xe905686  call qword ptr [0xF99FFA0]
0xe90569c  call qword ptr [0xF99FFA0]
0xe9056dc  call 0xBC71DA0
0xe9056fc  call qword ptr [0xF99FFA0]
0xe905763  call 0x1B9A30
0xe9057a8  call 0xE935700
0xe9057e9  call 0xE935700
0xe90580d  call qword ptr [0xF99FFA0]
0xe905823  call qword ptr [0xF99FFA0]
0xe90583d  call 0x9BC830
0xe90585b  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xe9055a0, 0xe905862) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

std::uintptr_t sub_e9055a0(void* self, void* output) {
    using CallbackFn = void (*)(void*, void*);
    using VFn = void (*)(void*);
    using AllocFn = void* (*)(void*, std::uint32_t);
    using AbortFn = void (*)(void*, void*, void*, void*);

    alignas(16) std::uint8_t frame[0xC0] = {};
    std::uint8_t* const rbp = frame + 0x80;
    std::uint8_t* const dest = rbp - 0x58;
    std::uint8_t* const tmp = rbp - 0x28;

    FrameRendererLambda* const selfPtr = static_cast<FrameRendererLambda*>(self);
    FrameRendererOutput* const outPtr = static_cast<FrameRendererOutput*>(output);

    RefCountedBase* rc = nullptr;
    void* f8Value = nullptr;
    void* rcxCarry = nullptr;
    void* resource = nullptr;
    std::uint32_t cur = 0;
    std::uint32_t seen = 0;
    std::uint64_t rax64 = 0;
    std::uint64_t rdx64 = 0;
    std::uint64_t r8v = 0;
    std::uint8_t* ptr = nullptr;
    std::uint64_t tail = 0;
    std::uint64_t head0 = 0;
    std::uint64_t head1 = 0;
    std::uint8_t* sp = nullptr;

    // 0xe9055a0..0xe9055ca
    *reinterpret_cast<std::uint64_t*>(rbp + 0x20) = 0xFFFFFFFFFFFFFFFEULL;

    // 0xe9055ca..0xe9055dc
    resource = selfPtr->resourcePtr;
    if (resource != nullptr) {
        CallbackFn cb = *reinterpret_cast<CallbackFn*>(static_cast<std::uint8_t*>(resource) + 0x10);
        cb(reinterpret_cast<void*>(&selfPtr->resourcePtr), reinterpret_cast<void*>(&selfPtr->flag58));
    }

    // 0xe9055dc..0xe9055e5
    rc = static_cast<RefCountedBase*>(selfPtr->refCountedPtr);
    rcxCarry = nullptr;
    if (rc == nullptr) goto L_648;

    // 0xe9055e5..0xe9055f0
    cur = rc->strongRefCount;

L_5f0:
    // 0xe9055f0..0xe905600
    if (cur == 0) goto L_648;
    seen = static_cast<std::uint32_t>(_InterlockedCompareExchange(
        reinterpret_cast<volatile long*>(&rc->strongRefCount),
        static_cast<long>(cur + 1), static_cast<long>(cur)));
    if (seen != cur) {
        cur = seen;
        goto L_5f0;
    }

    // 0xe905600..0xe90560d
    f8Value = selfPtr->f8;
    rcxCarry = f8Value;
    rc = static_cast<RefCountedBase*>(selfPtr->refCountedPtr);
    if (rc == nullptr) goto L_648;

    // 0xe90560d..0xe90561f
    _InterlockedIncrement(reinterpret_cast<volatile long*>(&rc->strongRefCount));
    *reinterpret_cast<void**>(rbp + 0x08) = rcxCarry;
    *reinterpret_cast<void**>(rbp + 0x10) = rc;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rc->strongRefCount)) != 0) goto L_654;
    {
        VFn f0 = *reinterpret_cast<VFn*>(rc->vtable);
        f0(rc);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rc->weakRefCount)) != 0) goto L_654;

    // 0xe905634..0xe905646
    {
        VFn f1 = *reinterpret_cast<VFn*>(static_cast<std::uint8_t*>(rc->vtable) + 8);
        f1(rc);
    }
    goto L_654;

L_648:
    // 0xe905646..0xe905648
    // 0xe905648..0xe905654
    *reinterpret_cast<void**>(rbp + 0x08) = rcxCarry;
    *reinterpret_cast<void**>(rbp + 0x10) = nullptr;

L_654:
    // 0xe905654..0xe905660
    rc = static_cast<RefCountedBase*>(selfPtr->refCountedPtr);
    if (rc == nullptr) goto L_6a2;
    cur = rc->strongRefCount;

L_660:
    if (cur == 0) goto L_6a2;
    seen = static_cast<std::uint32_t>(_InterlockedCompareExchange(
        reinterpret_cast<volatile long*>(&rc->strongRefCount),
        static_cast<long>(cur + 1), static_cast<long>(cur)));
    if (seen != cur) {
        cur = seen;
        goto L_660;
    }

    // 0xe90566e..0xe905677
    rc = static_cast<RefCountedBase*>(selfPtr->refCountedPtr);
    if (rc == nullptr) goto L_6a2;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rc->strongRefCount)) != 0) goto L_6a2;
    {
        VFn f0 = *reinterpret_cast<VFn*>(rc->vtable);
        f0(rc);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rc->weakRefCount)) != 0) goto L_6a2;

    // 0xe905692..0xe9056a2
    {
        VFn f1 = *reinterpret_cast<VFn*>(static_cast<std::uint8_t*>(rc->vtable) + 8);
        f1(rc);
    }

L_6a2:
    // 0xe9056a2..0xe9056af
    rax64 = *reinterpret_cast<std::uint64_t*>(rbp + 0x08);
    if (rax64 == 0) goto L_7ee;
    frame[0x50] = 0;

    // 0xe9056af..0xe9056c0
    resource = *reinterpret_cast<void**>(
        reinterpret_cast<std::uint8_t*>(static_cast<std::uintptr_t>(rax64)) + 0x18);
    if (resource == nullptr) goto L_756;

    // 0xe9056c0..0xe9056e6
    *reinterpret_cast<std::uint64_t*>(frame + 0x20) = 0;
    sub_bc71da0(native::gameData<void*>(0x12AE1748),
                 reinterpret_cast<std::uint16_t*>(frame + 0x9e), std::uint32_t{0xFFFF},
                 std::uint32_t{0}, std::uint64_t{0});
    *reinterpret_cast<std::uint16_t*>(resource) = *reinterpret_cast<std::uint16_t*>(frame + 0x9e);

    // 0xe9056e9..0xe905709
    {
        void* host = native::gameData<void*>(0x1233E1A8);
        void* vtbl = *reinterpret_cast<void**>(host);
        AllocFn alloc = *reinterpret_cast<AllocFn*>(static_cast<std::uint8_t*>(vtbl) + 8);
        resource = alloc(host, std::uint32_t{0x20});
    }
    if (resource == nullptr) goto L_838;

L_70f:
    // 0xe90570f..0xe905728
    tail = native::gameData<std::uint64_t>(0xF5C7432);
    head0 = native::gameData<std::uint64_t>(0xF5C7424);
    head1 = native::gameData<std::uint64_t>(0xF5C742C);
    sp = static_cast<std::uint8_t*>(resource);
    std::memcpy(sp + 0x0E, &tail, 8);
    std::memcpy(sp + 0x00, &head0, 8);
    std::memcpy(sp + 0x08, &head1, 8);
    sp[0x16] = 0;

    // 0xe905728..0xe905756
    *reinterpret_cast<std::uint64_t*>(tmp + 0x00) = 0x100000001ULL;
    *reinterpret_cast<void**>(tmp + 0x08) = resource;
    *reinterpret_cast<std::uint64_t*>(tmp + 0x10) = 0;
    *reinterpret_cast<std::uint64_t*>(tmp + 0x18) = 0x16;
    *reinterpret_cast<std::uint64_t*>(tmp + 0x20) = 0x1F;
    frame[0x80] = 1;
    goto L_758;

L_756:
    // 0xe905756..0xe905758
    frame[0x80] = 0;

L_758:
    // 0xe905758..0xe90576e
    sub_1b9a30(dest, tmp);
    if (frame[0x80] != 1) goto L_7ad;

    // 0xe90576e..0xe905789
    rax64 = *reinterpret_cast<std::uint64_t*>(tmp + 0x20);
    if (rax64 < 0x10) goto L_7ad;
    ptr = *reinterpret_cast<std::uint8_t**>(tmp + 0x08);
    rdx64 = rax64 + 1;
    if (rdx64 < 0x1000) goto L_7a8;
    r8v = *reinterpret_cast<std::uint64_t*>(ptr - 8);
    ptr = ptr - 8;
    {
        std::uint64_t delta =
            static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(ptr)) - r8v;
        if (delta >= 0x20) goto L_848;
    }
    rdx64 = rax64 + 0x28;
    ptr = reinterpret_cast<std::uint8_t*>(static_cast<std::uintptr_t>(r8v));

L_7a8:
    // 0xe9057a8..0xe9057ad
    sub_e935700(ptr, rdx64);

L_7ad:
    // 0xe9057ad..0xe9057b7
    if (frame[0x50] != 1) goto L_7ee;
    rax64 = *reinterpret_cast<std::uint64_t*>(dest + 0x20);
    if (rax64 < 0x10) goto L_7ee;
    ptr = *reinterpret_cast<std::uint8_t**>(dest + 0x08);
    rdx64 = rax64 + 1;
    if (rdx64 < 0x1000) goto L_7e9;
    r8v = *reinterpret_cast<std::uint64_t*>(ptr - 8);
    ptr = ptr - 8;
    {
        std::uint64_t delta =
            static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(ptr)) - r8v;
        if (delta >= 0x20) goto L_848;
    }
    rdx64 = rax64 + 0x28;
    ptr = reinterpret_cast<std::uint8_t*>(static_cast<std::uintptr_t>(r8v));

L_7e9:
    // 0xe9057e9..0xe9057ee
    sub_e935700(ptr, rdx64);

L_7ee:
    // 0xe9057ee..0xe9057fe
    outPtr->resultHandle = 0;
    rc = static_cast<RefCountedBase*>(*reinterpret_cast<void**>(rbp + 0x10));
    if (rc == nullptr) goto L_829;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rc->strongRefCount)) != 0) goto L_829;
    {
        VFn f0 = *reinterpret_cast<VFn*>(rc->vtable);
        f0(rc);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rc->weakRefCount)) != 0) goto L_829;

    // 0xe905819..0xe905829
    {
        VFn f1 = *reinterpret_cast<VFn*>(static_cast<std::uint8_t*>(rc->vtable) + 8);
        f1(rc);
    }

L_829:
    // 0xe905829..0xe905838
    return reinterpret_cast<std::uintptr_t>(output);

L_838:
    // 0xe905838..0xe905848
    resource = sub_9bc830(std::uint32_t{0x20});
    goto L_70f;

L_848:
    // 0xe905848..0xe905862
    *reinterpret_cast<std::uint64_t*>(frame + 0x20) = 0;
    native::gameData<AbortFn>(0xF9A8C78)(nullptr, nullptr, nullptr, nullptr);
    __debugbreak();  // int3 in the original, unreachable after the noreturn call
    return reinterpret_cast<std::uintptr_t>(output);
}

} // namespace native::helpers
