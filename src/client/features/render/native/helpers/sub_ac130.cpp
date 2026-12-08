// LIFT 0xac130 size 0x196 1.26.62.01 sub_ac130
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_ac130.h"
#include "client/features/render/native/helpers/sub_ac4f0.h"


namespace native::helpers {

extern "C" void* sub_acc50(void* arg1, void* arg2, void* arg3);

LIFT_FN(sub_ac130, "sub_ac130", 0xac130, sub_ac130, nullptr);

#if 0
0xac1e7  call 0xAC4F0
0xac227  call qword ptr [0xF99FFA0]
0xac247  call qword ptr [0xF99FFA0]
0xac26c  call 0xACC50
#endif

static_assert(offsetof(sub_ac130_rcx, allocIndex) == 0x20, "sub_0xac130 rcx+0x20 field");
static_assert(offsetof(sub_ac130_rcx, poolBase) == 0x28, "sub_0xac130 rcx+0x28 field");
static_assert(offsetof(sub_ac130_rcx, bucketArray) == 0x40, "sub_0xac130 rcx+0x40 field");
static_assert(offsetof(sub_ac130_rcx, allocator) == 0x50, "sub_0xac130 rcx+0x50 field");
static_assert(offsetof(sub_ac130_rcx, freeList) == 0x60, "sub_0xac130 rcx+0x60 field");

uintptr_t sub_ac130(void* self, void* a1) {
    auto* rcx_obj = static_cast<sub_ac130_rcx*>(self);
    auto* rdx_obj = static_cast<sub_ac130_rdx*>(a1);

    uintptr_t rbx = 0;
    uintptr_t r14 = 0;
    uintptr_t rdi = 0;
    uintptr_t rax = 0;
    uintptr_t rcx = 0;
    uintptr_t rdx = 0;
    uintptr_t r8 = 0;
    uintptr_t r12 = 0;
    uintptr_t r15 = 0;
    uint8_t al = 0;
    uint8_t dl = 0;

    rbx = static_cast<uintptr_t>(rcx_obj->allocIndex);
    r14 = rbx & 0x1FULL;
    rdx = reinterpret_cast<uintptr_t>(rdx_obj);
    if (r14 == 0ULL) goto L_0xac183;

    rdi = reinterpret_cast<uintptr_t>(rcx_obj->bucketArray);

L_0xac151:
    rbx += 1ULL;
    r14 = r14 << 6;
    *reinterpret_cast<void**>(reinterpret_cast<void*>(rdi + 0x38 + r14)) = nullptr;
    rcx = reinterpret_cast<uintptr_t>(rdx_obj->next);
    if (rcx == 0ULL) goto L_0xac258;

    rdi += r14;
    if (rcx == reinterpret_cast<uintptr_t>(rdx_obj)) goto L_0xac21a;

    reinterpret_cast<sub_ac130_rdi*>(reinterpret_cast<void*>(rdi))->bucketTag = reinterpret_cast<void*>(rcx);
    goto L_0xac250;

L_0xac183:
    rax = reinterpret_cast<uintptr_t>(rcx_obj->poolBase);
    rax -= rbx;
    rax += 0x7FFFFFFFFFFFFFDFULL;
    if (rax >= 0x7FFFFFFFFFFFFFFFULL) goto L_0xac2b6;

    rax = reinterpret_cast<uintptr_t>(rcx_obj->freeList);
    if (rax == 0ULL) goto L_0xac2b6;

L_0xac1b1:
    r15 = reinterpret_cast<uintptr_t>(rdx_obj);
    {
        auto* fl = reinterpret_cast<sub_ac130_rax*>(reinterpret_cast<void*>(rax));
        rdx = fl->headIndex + 1ULL;
        rcx = reinterpret_cast<uintptr_t>(fl->basePtr);
        r8 = reinterpret_cast<uintptr_t>(fl->nodeArray);
    }
    rcx -= 1ULL;
    rcx &= rdx;
    r12 = *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(r8 + rcx * 8ULL));
    {
        auto* node = reinterpret_cast<sub_ac130_r12*>(reinterpret_cast<void*>(r12));
        rdx = reinterpret_cast<uintptr_t>(node->value);
    }
    if (rdx == 1ULL) goto L_0xac260;

    {
        auto* node = reinterpret_cast<sub_ac130_r12*>(reinterpret_cast<void*>(r12));
        rdx = reinterpret_cast<uintptr_t>(node->payload);
    }
    if (rdx == 0ULL) goto L_0xac260;

    rcx = reinterpret_cast<uintptr_t>(self);
    al = static_cast<uint8_t>(sub_ac4f0(reinterpret_cast<void*>(rcx)));
    if (al == 0) goto L_0xac2b6;

L_0xac1f4:
    rax = reinterpret_cast<uintptr_t>(rcx_obj->freeList);
    {
        auto* fl = reinterpret_cast<sub_ac130_rax*>(reinterpret_cast<void*>(rax));
        rcx = fl->headIndex + 1ULL;
        rdx = reinterpret_cast<uintptr_t>(fl->basePtr);
        r8 = reinterpret_cast<uintptr_t>(fl->nodeArray);
    }
    rdx -= 1ULL;
    rdx &= rcx;
    r12 = *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(r8 + rdx * 8ULL));
    {
        auto* node = reinterpret_cast<sub_ac130_r12*>(reinterpret_cast<void*>(r12));
        node->value = reinterpret_cast<void*>(rbx);
    }
    {
        auto* fl = reinterpret_cast<sub_ac130_rax*>(reinterpret_cast<void*>(rax));
        fl->headIndex = rdx;
    }
    goto L_0xac268;

L_0xac21a:
    {
        void* vtable_ptr = *reinterpret_cast<void**>(reinterpret_cast<void*>(rcx));
        void* fn = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtable_ptr) + 8);
        using Fn = void* (*)(void*, void*);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<Fn>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdi)));
    }
    {
        auto* rdi_obj = reinterpret_cast<sub_ac130_rdi*>(reinterpret_cast<void*>(rdi));
        rdi_obj->bucketTag = reinterpret_cast<void*>(rax);
    }
    r14 = reinterpret_cast<uintptr_t>(rdx_obj);
    rcx = reinterpret_cast<uintptr_t>(reinterpret_cast<sub_ac130_rdx*>(reinterpret_cast<void*>(r14))->next);
    if (rcx == 0ULL) goto L_0xac258;

    dl = (rcx != r14) ? 1 : 0;
    {
        void* vtable_ptr = *reinterpret_cast<void**>(reinterpret_cast<void*>(rcx));
        void* fn = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtable_ptr) + 0x20);
        using Fn = void* (*)(void*, void*);
        uintptr_t rdx_call = (rdi & ~0xFFULL) | static_cast<uintptr_t>(dl);
        reinterpret_cast<Fn>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx_call));
    }
    rdx = r14;
    goto L_0xac250;

L_0xac250:
    reinterpret_cast<sub_ac130_rdx*>(reinterpret_cast<void*>(rdx))->next = nullptr;
    goto L_0xac258;

L_0xac258:
    rcx_obj->allocIndex = rbx;
    al = 1;
    goto L_0xac2b8;

L_0xac260:
    {
        auto* node = reinterpret_cast<sub_ac130_r12*>(reinterpret_cast<void*>(r12));
        node->value = reinterpret_cast<void*>(rbx);
    }
    {
        auto* fl = reinterpret_cast<sub_ac130_rax*>(reinterpret_cast<void*>(rax));
        fl->headIndex = rcx;
    }
    goto L_0xac268;

L_0xac268:
    rcx = reinterpret_cast<uintptr_t>(rcx_obj->allocator);
    rax = reinterpret_cast<uintptr_t>(sub_acc50(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)));
    if (rax == 0ULL) goto L_0xac295;

    rdi = rax;
    {
        auto* rax_obj = reinterpret_cast<sub_ac130_rax*>(reinterpret_cast<void*>(rax));
        rax_obj->zeroMarker = 0;
    }
    {
        auto* node = reinterpret_cast<sub_ac130_r12*>(reinterpret_cast<void*>(r12));
        node->payload = reinterpret_cast<void*>(rax);
    }
    rcx_obj->bucketArray = reinterpret_cast<void*>(rax);
    rdx = r15;
    goto L_0xac151;

L_0xac295:
    rax = reinterpret_cast<uintptr_t>(rcx_obj->freeList);
    {
        auto* fl = reinterpret_cast<sub_ac130_rax*>(reinterpret_cast<void*>(rax));
        rcx = fl->headIndex - 1ULL;
        rdx = reinterpret_cast<uintptr_t>(fl->basePtr);
    }
    rdx -= 1ULL;
    rdx &= rcx;
    {
        auto* fl = reinterpret_cast<sub_ac130_rax*>(reinterpret_cast<void*>(rax));
        fl->headIndex = rdx;
    }
    {
        auto* node = reinterpret_cast<sub_ac130_r12*>(reinterpret_cast<void*>(r12));
        node->payload = nullptr;
    }
    goto L_0xac2b6;

L_0xac2b6:
    return 0;

L_0xac2b8:
    return 1;
}

} // namespace native::helpers
