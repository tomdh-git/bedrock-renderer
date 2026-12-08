// LIFT 0xe86c820 size 0x687 1.26.62.01 sub_e86c820
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e86c820.h"
#include "client/features/render/native/helpers/sub_bcd1540.h"
#include "client/features/render/native/helpers/sub_bcd3ea0.h"
#include "client/features/render/native/helpers/sub_1a2440.h"
#include "client/features/render/native/helpers/sub_1d3b70.h"
#include "client/features/render/native/helpers/sub_6754880.h"

namespace native {

void* sub_e935700(void* a0);
void* sub_2462890(void* a0);
void sub_bcd41c0(void* a0);
void* sub_bcd40f0(void* thisPtr);

} // namespace native

namespace native::helpers {

extern "C" void sub_9b250(void* a1);
extern "C" void sub_75c10(void* a1);
extern "C" void sub_4305e0(void* a1);

static_assert(offsetof(sub_e86c820_rcx, f0) == 0x0, "layout");
static_assert(offsetof(sub_e86c820_rcx, f8) == 0x8, "layout");
static_assert(offsetof(sub_e86c820_rcx, f10) == 0x10, "layout");
static_assert(offsetof(sub_e86c820_rcx, f20) == 0x20, "layout");
static_assert(offsetof(sub_e86c820_rcx, f128) == 0x128, "layout");
static_assert(offsetof(sub_e86c820_rcx, f138) == 0x138, "layout");
static_assert(offsetof(sub_e86c820_rcx, f140) == 0x140, "layout");
static_assert(offsetof(sub_e86c820_rcx, f148) == 0x148, "layout");
static_assert(offsetof(sub_e86c820_rcx, f158) == 0x158, "layout");
static_assert(offsetof(sub_e86c820_rcx, f160) == 0x160, "layout");
static_assert(offsetof(sub_e86c820_rcx, f168) == 0x168, "layout");
static_assert(offsetof(sub_e86c820_rcx, f170) == 0x170, "layout");
static_assert(offsetof(sub_e86c820_rcx, f198) == 0x198, "layout");
static_assert(offsetof(sub_e86c820_rcx, f1a0) == 0x1a0, "layout");
static_assert(offsetof(sub_e86c820_rcx, f1c8) == 0x1c8, "layout");
static_assert(offsetof(sub_e86c820_rcx, f220) == 0x220, "layout");
static_assert(offsetof(sub_e86c820_rcx, f238) == 0x238, "layout");
static_assert(offsetof(sub_e86c820_rcx, f258) == 0x258, "layout");
static_assert(offsetof(sub_e86c820_rcx, f268) == 0x268, "layout");
static_assert(offsetof(sub_e86c820_rcx, f278) == 0x278, "layout");
static_assert(offsetof(sub_e86c820_rcx, f290) == 0x290, "layout");
static_assert(offsetof(sub_e86c820_rcx, f2b0) == 0x2b0, "layout");
static_assert(offsetof(sub_e86c820_rcx, f2c0) == 0x2c0, "layout");
static_assert(offsetof(sub_e86c820_rcx, f2d0) == 0x2d0, "layout");
static_assert(offsetof(sub_e86c820_rcx, f2f0) == 0x2f0, "layout");
static_assert(offsetof(sub_e86c820_rcx, f2f8) == 0x2f8, "layout");
static_assert(offsetof(sub_e86c820_rcx, f310) == 0x310, "layout");
static_assert(offsetof(sub_e86c820_rcx, f318) == 0x318, "layout");
static_assert(offsetof(sub_e86c820_rcx, f320) == 0x320, "layout");
static_assert(offsetof(sub_e86c820_rcx, f330) == 0x330, "layout");
static_assert(offsetof(sub_e86c820_rcx, f340) == 0x340, "layout");
static_assert(offsetof(sub_e86c820_rcx, f350) == 0x350, "layout");
static_assert(offsetof(sub_e86c820_rcx, f370) == 0x370, "layout");
static_assert(offsetof(sub_e86c820_rcx, f380) == 0x380, "layout");
static_assert(offsetof(sub_e86c820_rcx, f390) == 0x390, "layout");
static_assert(offsetof(sub_e86c820_rcx, f3b0) == 0x3b0, "layout");
static_assert(offsetof(sub_e86c820_rcx, f3c0) == 0x3c0, "layout");
static_assert(offsetof(sub_e86c820_rcx, f3d0) == 0x3d0, "layout");
static_assert(offsetof(sub_e86c820_rcx, f3f0) == 0x3f0, "layout");
static_assert(offsetof(sub_e86c820_rcx, f400) == 0x400, "layout");
static_assert(offsetof(sub_e86c820_rcx, f410) == 0x410, "layout");
static_assert(sizeof(sub_e86c820_rcx) >= 0x418, "layout");

uintptr_t sub_e86c820(void* self) {
    auto* const a0 = static_cast<sub_e86c820_rcx*>(self);
    uintptr_t retVal = 0;

    // Failure path 0xe86ce8d: data-slot call with five zero args, then int3.
    auto fail = []() -> void {
        using FailFn = void (*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
        FailFn const fn = native::gameData<FailFn>(0xF9A8C78);
        fn(0, 0, 0, 0, 0);
        __debugbreak();
    };

    // Zero a 16-byte pair plus the following qword, as movups [p],xmm0 + qword [p+0x10],0.
    auto zeroQwords3 = [](void* p) {
        std::uint8_t* const b = static_cast<std::uint8_t*>(p);
        *reinterpret_cast<std::uint64_t*>(b) = 0;
        *reinterpret_cast<std::uint64_t*>(b + 8) = 0;
        *reinterpret_cast<std::uint64_t*>(b + 0x10) = 0;
    };

    // 0xe86ca59: lock dec [obj+8]; if zero: vtable[0](obj); lock dec [obj+0xC];
    // if zero: vtable[1](obj).
    auto releaseRefcounted = [](void* obj) {
        volatile long* const rc8 = reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(obj) + 8);
        long const prev8 = *rc8;
        *rc8 = prev8 - 1;
        if (prev8 - 1 == 0) {
            void* volatile* const vfptr = *reinterpret_cast<void* volatile**>(obj);
            reinterpret_cast<void(*)(void*)>(vfptr[0])(obj);
            volatile long* const rcC = reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(obj) + 0xC);
            long const prevC = *rcC;
            *rcC = prevC - 1;
            if (prevC - 1 == 0) {
                void* volatile* const vfptr2 = *reinterpret_cast<void* volatile**>(obj);
                reinterpret_cast<void(*)(void*)>(vfptr2[1])(obj);
            }
        }
    };

    // Conditional buffer release: ptr != 0, optional allocator-header adjustment, free,
    // then zero the pointer/end/capacity qwords at [base].
    auto releaseBuffer = [&](void*& ptrField, std::uint64_t& endField) {
        void* const ptr = ptrField;
        if (ptr != nullptr) {
            std::uintptr_t const remaining = static_cast<std::uintptr_t>(endField) - reinterpret_cast<std::uintptr_t>(ptr);
            void* arg = ptr;
            if (remaining >= 0x1000) {
                std::uintptr_t const before = *reinterpret_cast<std::uintptr_t volatile*>(reinterpret_cast<std::uintptr_t>(ptr) - 8);
                std::uintptr_t const delta = (reinterpret_cast<std::uintptr_t>(ptr) - 8) - before;
                if (delta >= 0x20) { fail(); }
                arg = reinterpret_cast<void*>(before);
            }
            retVal = reinterpret_cast<std::uintptr_t>(native::sub_e935700(arg));
            zeroQwords3(&ptrField);
        }
    };

    // 0xe86c843: sub_bcd1540(self + 0x428)
    sub_bcd1540(reinterpret_cast<std::uint8_t*>(self) + 0x428);

    // 0xe86c848..0xe86c89d: buffer a0+0x400
    releaseBuffer(a0->f400, a0->f410);

    // 0xe86c89d..0xe86c8bc: sub_bcd3ea0(&f3f0, f3f0); sub_e935700(f3f0)
    sub_bcd3ea0(&a0->f3f0, reinterpret_cast<sub_bcd3ea0_rdx*>(a0->f3f0));
    retVal = reinterpret_cast<std::uintptr_t>(native::sub_e935700(a0->f3f0));

    // 0xe86c8c1..0xe86c916: buffer a0+0x3C0
    releaseBuffer(a0->f3c0, a0->f3d0);

    // 0xe86c916: sub_2462890(f3b0)
    native::sub_2462890(reinterpret_cast<void*>(&a0->f3b0));

    // 0xe86c922..0xe86c977: buffer a0+0x380
    releaseBuffer(a0->f380, a0->f390);

    // 0xe86c977..0xe86c9c6: f370 node list, then free the owner object
    {
        void* const rax = a0->f370;
        void* const statePtr = *reinterpret_cast<void* volatile*>(reinterpret_cast<std::uint8_t*>(rax) + 8);
        *reinterpret_cast<void* volatile*>(statePtr) = nullptr;
        void* rcx = *reinterpret_cast<void* volatile*>(rax);
        while (rcx != nullptr) {
            void* const rdi = *reinterpret_cast<void* volatile*>(rcx);
            retVal = reinterpret_cast<std::uintptr_t>(native::sub_e935700(rcx));
            rcx = rdi;
        }
        retVal = reinterpret_cast<std::uintptr_t>(native::sub_e935700(a0->f370));
    }

    // 0xe86c9c6..0xe86ca1b: buffer a0+0x340
    releaseBuffer(a0->f340, a0->f350);

    // 0xe86ca1b: sub_bcd40f0(&f330)
    sub_bcd40f0(&a0->f330);

    // 0xe86ca27..0xe86cad0: f310 element list (refcounted), then buffer, guarded by f310 != 0.
    if (a0->f310 != nullptr) {
        void* rdi = a0->f310;
        void* const r15 = reinterpret_cast<void*>(static_cast<std::uintptr_t>(a0->f318));
        while (rdi != r15) {
            void* const rbx = *reinterpret_cast<void* volatile*>(reinterpret_cast<std::uint8_t*>(rdi) + 8);
            if (rbx != nullptr) {
                releaseRefcounted(rbx);
            }
            rdi = reinterpret_cast<std::uint8_t*>(rdi) + 0x10;
        }
        void* const ptr = a0->f310;
        std::uintptr_t const remaining = static_cast<std::uintptr_t>(a0->f320) - reinterpret_cast<std::uintptr_t>(ptr);
        void* arg = ptr;
        if (remaining >= 0x1000) {
            std::uintptr_t const before = *reinterpret_cast<std::uintptr_t volatile*>(reinterpret_cast<std::uintptr_t>(ptr) - 8);
            std::uintptr_t const delta = (reinterpret_cast<std::uintptr_t>(ptr) - 8) - before;
            if (delta >= 0x20) { fail(); }
            arg = reinterpret_cast<void*>(before);
        }
        retVal = reinterpret_cast<std::uintptr_t>(native::sub_e935700(arg));
        zeroQwords3(&a0->f310);
    }

    // 0xe86cad8: sub_4305e0(&f2f8)
    sub_4305e0(&a0->f2f8);

    // 0xe86cae4..0xe86cb15: f2f0 refcounted release
    {
        void* const rdi = reinterpret_cast<void*>(static_cast<std::uintptr_t>(a0->f2f0));
        if (rdi != nullptr) {
            releaseRefcounted(rdi);
        }
    }

    // 0xe86cb1b..0xe86cb68: buffer a0+0x2C0
    releaseBuffer(a0->f2c0, a0->f2d0);

    // 0xe86cb70..0xe86cbbd: f2b0 node list (sub_9b250 at +0x10), then free the owner
    {
        void* const rax = a0->f2b0;
        void* const statePtr = *reinterpret_cast<void* volatile*>(reinterpret_cast<std::uint8_t*>(rax) + 8);
        *reinterpret_cast<void* volatile*>(statePtr) = nullptr;
        void* rdi = *reinterpret_cast<void* volatile*>(rax);
        while (rdi != nullptr) {
            void* const rbx = *reinterpret_cast<void* volatile*>(rdi);
            sub_9b250(reinterpret_cast<std::uint8_t*>(rdi) + 0x10);
            retVal = reinterpret_cast<std::uintptr_t>(native::sub_e935700(rdi));
            rdi = rbx;
        }
        retVal = reinterpret_cast<std::uintptr_t>(native::sub_e935700(a0->f2b0));
    }

    // 0xe86cbc2: sub_75c10(&f290)
    sub_75c10(&a0->f290);

    // 0xe86cbce..0xe86cc23: buffer a0+0x268
    releaseBuffer(a0->f268, a0->f278);

    // 0xe86cc23..0xe86cc61: f258 node list, then free the owner
    {
        void* const rax = a0->f258;
        void* const statePtr = *reinterpret_cast<void* volatile*>(reinterpret_cast<std::uint8_t*>(rax) + 8);
        *reinterpret_cast<void* volatile*>(statePtr) = nullptr;
        void* rcx = *reinterpret_cast<void* volatile*>(rax);
        while (rcx != nullptr) {
            void* const rdi = *reinterpret_cast<void* volatile*>(rcx);
            retVal = reinterpret_cast<std::uintptr_t>(native::sub_e935700(rcx));
            rcx = rdi;
        }
        retVal = reinterpret_cast<std::uintptr_t>(native::sub_e935700(a0->f258));
    }

    // 0xe86cc66: sub_bcd41c0(&f238)
    native::sub_bcd41c0(&a0->f238);

    // 0xe86cc79: sub_6754880(&f1a0)
    retVal = sub_6754880(reinterpret_cast<sub_6754880_state*>(&a0->f1a0));

    // 0xe86cc7f..0xe86ccb0: f220 refcounted release
    {
        void* const rdi = reinterpret_cast<void*>(static_cast<std::uintptr_t>(a0->f220));
        if (rdi != nullptr) {
            releaseRefcounted(rdi);
        }
    }

    // 0xe86ccb6: sub_1d3b70(&f1c8)
    sub_1d3b70(&a0->f1c8);

    // 0xe86ccc2..0xe86ccf3: f198 refcounted release
    {
        void* const rdi = reinterpret_cast<void*>(static_cast<std::uintptr_t>(a0->f198));
        if (rdi != nullptr) {
            releaseRefcounted(rdi);
        }
    }

    // 0xe86ccf9..0xe86cd0f: if f170: free with size 0x78
    if (a0->f170 != nullptr) {
        retVal = reinterpret_cast<std::uintptr_t>(native::sub_e935700(a0->f170));
    }

    // 0xe86cd0f..0xe86cd7a: f168 == 1 -> release f148 string when f160 >= 0x10, then reset
    if (a0->f168 == 1) {
        std::uintptr_t const len = reinterpret_cast<std::uintptr_t>(a0->f160);
        if (len >= 0x10) {
            void* const buf = a0->f148;
            void* arg = buf;
            std::uintptr_t size = len + 1;
            if (size >= 0x1000) {
                std::uintptr_t const before = *reinterpret_cast<std::uintptr_t volatile*>(reinterpret_cast<std::uintptr_t>(buf) - 8);
                std::uintptr_t const delta = (reinterpret_cast<std::uintptr_t>(buf) - 8) - before;
                if (delta >= 0x20) { fail(); }
                arg = reinterpret_cast<void*>(before);
                size = len + 0x28;
            }
            (void)size;
            retVal = reinterpret_cast<std::uintptr_t>(native::sub_e935700(arg));
        }
        a0->f158 = 0;
        a0->f160 = reinterpret_cast<void*>(0xF);
        a0->f148 = nullptr;
    }

    // 0xe86cd7a..0xe86cddc: release f128 string when f140 >= 0x10, then always reset
    {
        std::uintptr_t const len = reinterpret_cast<std::uintptr_t>(a0->f140);
        if (len >= 0x10) {
            void* const buf = a0->f128;
            void* arg = buf;
            std::uintptr_t size = len + 1;
            if (size >= 0x1000) {
                std::uintptr_t const before = *reinterpret_cast<std::uintptr_t volatile*>(reinterpret_cast<std::uintptr_t>(buf) - 8);
                std::uintptr_t const delta = (reinterpret_cast<std::uintptr_t>(buf) - 8) - before;
                if (delta >= 0x20) { fail(); }
                arg = reinterpret_cast<void*>(before);
                size = len + 0x28;
            }
            (void)size;
            retVal = reinterpret_cast<std::uintptr_t>(native::sub_e935700(arg));
        }
        a0->f138 = 0;
        a0->f140 = reinterpret_cast<void*>(0xF);
        a0->f128 = nullptr;
    }

    // 0xe86cddc: sub_1a2440(&f20)
    sub_1a2440(reinterpret_cast<void*>(&a0->f20));

    // 0xe86cde5..0xe86ce78: f0 element list (refcount at +0x10), then buffer, guarded by f0 != 0
    if (a0->f0 != nullptr) {
        void* rdi = a0->f0;
        void* const r14 = a0->f8;
        while (rdi != r14) {
            void* const rbx = *reinterpret_cast<void* volatile*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x10);
            if (rbx != nullptr) {
                releaseRefcounted(rbx);
            }
            rdi = reinterpret_cast<std::uint8_t*>(rdi) + 0x18;
        }
        void* const ptr = a0->f0;
        std::uintptr_t const remaining = static_cast<std::uintptr_t>(a0->f10) - reinterpret_cast<std::uintptr_t>(ptr);
        void* arg = ptr;
        if (remaining >= 0x1000) {
            std::uintptr_t const before = *reinterpret_cast<std::uintptr_t volatile*>(reinterpret_cast<std::uintptr_t>(ptr) - 8);
            std::uintptr_t const delta = (reinterpret_cast<std::uintptr_t>(ptr) - 8) - before;
            if (delta >= 0x20) { fail(); }
            arg = reinterpret_cast<void*>(before);
        }
        retVal = reinterpret_cast<std::uintptr_t>(native::sub_e935700(arg));
        zeroQwords3(&a0->f0);
    }

    return retVal;
}

LIFT_FN(sub_e86c820, "sub_e86c820", 0xe86c820, sub_e86c820, nullptr);

} // namespace native::helpers
