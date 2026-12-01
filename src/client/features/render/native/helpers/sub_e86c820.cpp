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

    // Fail handler: data slot 0xF9A8C78, 5 stack args all zero, noreturn.
    auto fail = []() -> void {
        using FailFn = void (*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
        FailFn const fn = native::gameData<FailFn>(0xF9A8C78);
        fn(0, 0, 0, 0, 0);
        __debugbreak();
    };

    // Refcounted object release: lock dec [obj+8]; if 0: vtable[0](obj); lock dec [obj+0xC]; if 0: vtable[1](obj).
    auto releaseRefcounted = [](void* obj) {
        volatile long* const rc8 = reinterpret_cast<volatile long*>(reinterpret_cast<uint8_t*>(obj) + 8);
        long const prev8 = *rc8;
        *rc8 = prev8 - 1;
        if (prev8 - 1 == 0) {
            void* volatile* const vfptr = *reinterpret_cast<void* volatile**>(obj);
            reinterpret_cast<void(*)(void*)>(vfptr[0])(obj);
            volatile long* const rcC = reinterpret_cast<volatile long*>(reinterpret_cast<uint8_t*>(obj) + 0xC);
            long const prevC = *rcC;
            *rcC = prevC - 1;
            if (prevC - 1 == 0) {
                void* volatile* const vfptr2 = *reinterpret_cast<void* volatile**>(obj);
                reinterpret_cast<void(*)(void*)>(vfptr2[1])(obj);
            }
        }
    };

    // Buffer cleanup pattern A: if ptr != 0, release and zero fields.
    auto releaseBufferA = [&](void*& ptrField, std::uint64_t& endField) {
        void* const ptr = ptrField;
        if (ptr != nullptr) {
            uintptr_t const endVal = static_cast<uintptr_t>(endField);
            void* const end = (void*)endVal;
            uintptr_t const remaining = reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(ptr);
            void* arg;
            if (remaining >= 0x1000) {
                uintptr_t const before = *reinterpret_cast<uintptr_t volatile*>(reinterpret_cast<uintptr_t>(ptr) - 8);
                uintptr_t const delta = (reinterpret_cast<uintptr_t>(ptr) - 8) - before;
                if (delta >= 0x20) { fail(); }
                arg = reinterpret_cast<void*>(before);
            } else {
                arg = ptr;
            }
            retVal = reinterpret_cast<uintptr_t>(native::sub_e935700(arg));
            ptrField = nullptr;
            endField = 0;
        }
    };

    // === Block 0: sub_bcd1540(self + 0x428) ===
    sub_bcd1540(reinterpret_cast<uint8_t*>(self) + 0x428);

    // === Blocks 1-4: buffer cleanup f400/f410 (pattern A) ===
    releaseBufferA(a0->f400, a0->f410);

    // === Block 5: sub_bcd3ea0(&f3f0, f3f0); sub_e935700(f3f0) ===
    sub_bcd3ea0(&a0->f3f0, reinterpret_cast<sub_bcd3ea0_rdx*>(a0->f3f0));
    retVal = reinterpret_cast<uintptr_t>(native::sub_e935700(a0->f3f0));

    // === Blocks 6-9: buffer cleanup f3c0/f3d0 (pattern A) ===
    releaseBufferA(a0->f3c0, a0->f3d0);

    // === Block 10: sub_2462890(f3b0) ===
    native::sub_2462890(reinterpret_cast<void*>(&a0->f3b0));

    // === Blocks 11-14: buffer cleanup f380/f390 (pattern A) ===
    releaseBufferA(a0->f380, a0->f390);

    // === Blocks 15-18: f370 list release ===
    {
        void* const rax = a0->f370;
        void* const statePtr = *reinterpret_cast<void* volatile*>(reinterpret_cast<uint8_t*>(rax) + 8);
        *reinterpret_cast<void* volatile*>(statePtr) = nullptr;
        void* rcx = *reinterpret_cast<void* volatile*>(rax);
        while (rcx != nullptr) {
            void* const rdi = *reinterpret_cast<void* volatile*>(rcx);
            retVal = reinterpret_cast<uintptr_t>(native::sub_e935700(rcx));
            rcx = rdi;
        }
        retVal = reinterpret_cast<uintptr_t>(native::sub_e935700(a0->f370));
    }

    // === Blocks 18-22: buffer cleanup f340/f350 (pattern A) ===
    releaseBufferA(a0->f340, a0->f350);

    // === Block 23: sub_bcd40f0(&f330) ===
    sub_bcd40f0(&a0->f330);

    // === Blocks 24-36: f310-f318 list release + buffer f310/f320 ===
    {
        void* rdi = a0->f310;
        void* const r15 = (void*)a0->f318;
        while (rdi != r15) {
            void* const rbx = *reinterpret_cast<void* volatile*>(reinterpret_cast<uint8_t*>(rdi) + 8);
            if (rbx != nullptr) {
                releaseRefcounted(rbx);
            }
            rdi = reinterpret_cast<uint8_t*>(rdi) + 0x10;
        }
        rdi = a0->f310;
        // Buffer cleanup pattern B (f310/f320): always called, also zeroes f318.
        {
            void* const ptr = rdi;
            uintptr_t const endVal = static_cast<uintptr_t>(a0->f320);
            void* const end = (void*)endVal;
            uintptr_t const remaining = reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(ptr);
            void* arg;
            if (remaining >= 0x1000) {
                uintptr_t const before = *reinterpret_cast<uintptr_t volatile*>(reinterpret_cast<uintptr_t>(ptr) - 8);
                uintptr_t const delta = (reinterpret_cast<uintptr_t>(ptr) - 8) - before;
                if (delta >= 0x20) { fail(); }
                arg = reinterpret_cast<void*>(before);
            } else {
                arg = ptr;
            }
            retVal = reinterpret_cast<uintptr_t>(native::sub_e935700(arg));
        }
        a0->f310 = nullptr;
        a0->f318 = 0;
        a0->f320 = 0;
    }

    // === Blocks 37-40: sub_4305e0(&f2f8); f2f0 refcounted release ===
    sub_4305e0(&a0->f2f8);
    {
        void* const rdi = (void*)a0->f2f0;
        if (rdi != nullptr) {
            releaseRefcounted(rdi);
        }
    }

    // === Blocks 41-45: buffer cleanup f2c0/f2d0 (pattern A) ===
    releaseBufferA(a0->f2c0, a0->f2d0);

    // === Blocks 46-48: f2b0 list release (sub_9b250 + sub_e935700 per node) ===
    {
        void* const rax = a0->f2b0;
        void* const statePtr = *reinterpret_cast<void* volatile*>(reinterpret_cast<uint8_t*>(rax) + 8);
        *reinterpret_cast<void* volatile*>(statePtr) = nullptr;
        void* rdi = *reinterpret_cast<void* volatile*>(rax);
        void* rbx = nullptr;
        if (rdi != nullptr) {
            do {
                rbx = *reinterpret_cast<void* volatile*>(rdi);
                sub_9b250(reinterpret_cast<uint8_t*>(rdi) + 0x10);
                retVal = reinterpret_cast<uintptr_t>(native::sub_e935700(rdi));
                rdi = rbx;
            } while (rbx != nullptr);
        }
        retVal = reinterpret_cast<uintptr_t>(native::sub_e935700(a0->f2b0));
    }

    // === Block 49: sub_75c10(&f290) ===
    sub_75c10(&a0->f290);

    // === Blocks 50-53: buffer cleanup f268/f278 (pattern A) ===
    releaseBufferA(a0->f268, a0->f278);

    // === Blocks 54-56: f258 list release + sub_e935700(f258) ===
    {
        void* const rax = a0->f258;
        void* const statePtr = *reinterpret_cast<void* volatile*>(reinterpret_cast<uint8_t*>(rax) + 8);
        *reinterpret_cast<void* volatile*>(statePtr) = nullptr;
        void* rcx = *reinterpret_cast<void* volatile*>(rax);
        while (rcx != nullptr) {
            void* const rdi = *reinterpret_cast<void* volatile*>(rcx);
            retVal = reinterpret_cast<uintptr_t>(native::sub_e935700(rcx));
            rcx = rdi;
        }
        retVal = reinterpret_cast<uintptr_t>(native::sub_e935700(a0->f258));
    }

    // sub_bcd41c0(&f238)
    native::sub_bcd41c0(&a0->f238);
    // sub_6754880(&f1a0)
    retVal = sub_6754880(reinterpret_cast<sub_6754880_state*>(&a0->f1a0));

    // === Blocks 57-60: f220 refcounted release ===
    {
        void* const rdi = (void*)a0->f220;
        if (rdi != nullptr) {
            releaseRefcounted(rdi);
        }
    }

    // === Block 61: sub_1d3b70(&f1c8) ===
    sub_1d3b70(&a0->f1c8);

    // === Blocks 61-64: f198 refcounted release ===
    {
        void* const rdi = (void*)a0->f198;
        if (rdi != nullptr) {
            releaseRefcounted(rdi);
        }
    }

    // === Blocks 65-66: if f170: sub_e935700(f170) ===
    if (a0->f170 != nullptr) {
        retVal = reinterpret_cast<uintptr_t>(native::sub_e935700(a0->f170));
    }

    // === Blocks 67-73: if f168 == 1: buffer cleanup f148/(f160+1); zero f158/f160/f148 ===
    if (a0->f168 != 0) {
        if (reinterpret_cast<uintptr_t>(a0->f160) >= 0x10) {
            void* const rcx = a0->f148;
            uintptr_t const rdx = reinterpret_cast<uintptr_t>(a0->f160) + 1;
            void* arg;
            if (rdx >= 0x1000) {
                uintptr_t const r8 = *reinterpret_cast<uintptr_t volatile*>(reinterpret_cast<uintptr_t>(rcx) - 8);
                uintptr_t const delta = (reinterpret_cast<uintptr_t>(rcx) - 8) - r8;
                if (delta >= 0x20) { fail(); }
                arg = reinterpret_cast<void*>(r8);
            } else {
                arg = rcx;
            }
            retVal = reinterpret_cast<uintptr_t>(native::sub_e935700(arg));
        }
        a0->f158 = 0;
        a0->f160 = reinterpret_cast<void*>(0xF);
        a0->f148 = nullptr;
    }

    // === Blocks 74-78: buffer cleanup f128/(f140+1); zero f138/f140/f128 ===
    if (reinterpret_cast<uintptr_t>(a0->f140) >= 0x10) {
        void* const rcx = a0->f128;
        uintptr_t const rdx = reinterpret_cast<uintptr_t>(a0->f140) + 1;
        void* arg;
        if (rdx >= 0x1000) {
            uintptr_t const r8 = *reinterpret_cast<uintptr_t volatile*>(reinterpret_cast<uintptr_t>(rcx) - 8);
            uintptr_t const delta = (reinterpret_cast<uintptr_t>(rcx) - 8) - r8;
            if (delta >= 0x20) { fail(); }
            arg = reinterpret_cast<void*>(r8);
        } else {
            arg = rcx;
        }
        retVal = reinterpret_cast<uintptr_t>(native::sub_e935700(arg));
        a0->f138 = 0;
        a0->f140 = reinterpret_cast<void*>(0xF);
        a0->f128 = nullptr;
    }

    // === Block 79: sub_1a2440(&f20) ===
    sub_1a2440(&a0->f20);

    // === Blocks 80-92: f0-f8 list release + buffer f0/f10 ===
    {
        void* rdi = a0->f0;
        void* const r14 = a0->f8;
        while (rdi != r14) {
            void* const rbx = *reinterpret_cast<void* volatile*>(reinterpret_cast<uint8_t*>(rdi) + 0x10);
            if (rbx != nullptr) {
                releaseRefcounted(rbx);
            }
            rdi = reinterpret_cast<uint8_t*>(rdi) + 0x18;
        }
        rdi = a0->f0;
        // Buffer cleanup pattern B (f0/f10): always called.
        {
            void* const ptr = rdi;
            uintptr_t const endVal = static_cast<uintptr_t>(a0->f10);
            void* const end = (void*)endVal;
            uintptr_t const remaining = reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(ptr);
            void* arg;
            if (remaining >= 0x1000) {
                uintptr_t const before = *reinterpret_cast<uintptr_t volatile*>(reinterpret_cast<uintptr_t>(ptr) - 8);
                uintptr_t const delta = (reinterpret_cast<uintptr_t>(ptr) - 8) - before;
                if (delta >= 0x20) { fail(); }
                arg = reinterpret_cast<void*>(before);
            } else {
                arg = ptr;
            }
            retVal = reinterpret_cast<uintptr_t>(native::sub_e935700(arg));
        }
        a0->f0 = nullptr;
        a0->f10 = 0;
    }

    return retVal;
}

LIFT_FN(sub_e86c820, "sub_e86c820", 0xe86c820, sub_e86c820, nullptr);

} // namespace native::helpers
