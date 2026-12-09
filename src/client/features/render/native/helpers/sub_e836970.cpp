// LIFT 0xe836970 size 0x334 1.26.62.01 sub_e836970
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e836970.h"
#include "client/features/render/native/helpers/sub_e815590.h"
#include "client/features/render/native/d3d12/sub_e836dc0.h"
#include "client/features/render/native/d3d12/sub_e836f30.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_e836970, "sub_e836970", 0xe836970, sub_e836970, nullptr);

// Verbatim call instructions from the disassembly of [0xe836970, 0xe836ca4).
#if 0
0xe8369e4  call 0xE815590
0xe836a00  call qword ptr [0xF99FFA0]
0xe836a2a  call qword ptr [0xF99FFA0]
0xe836a43  call qword ptr [0xF99FFA0]
0xe836a9f  call qword ptr [0xF99FFA0]
0xe836adf  call 0xE836DC0
0xe836ba9  call qword ptr [0xF99FFA0]
0xe836bf0  call 0xA4C70
0xe836c13  call 0xE836F30
0xe836c50  call qword ptr [0xF99FFA0]
0xe836c66  call qword ptr [0xF99FFA0]
0xe836c73  call 0x9BC830
0xe836c82  call 0x9BC830
0xe836c92  call 0x9BC830
0xe836c9d  call 0xA4EA0
#endif

// Layout checks for the state structs used below (offsets from the exe).
static_assert(offsetof(RendererContextD3D12, resourcePtr) == 0x28, "sub_e836970 resource map");
static_assert(offsetof(TreeNode, key) == 0x20, "sub_e836970 tree key");
static_assert(sizeof(TreeNode) == 0x38, "sub_e836970 tree node size");

using Fn815590 = void (*)(void*, void*, void*, std::uint64_t, std::uint64_t,
                          std::uint32_t, std::uint64_t);
using Fn836dc0 = void (*)(void*, void*);
using Fn836f30 = void (*)(void*);
using FnTreeInsert = void (*)(void*, void*, void*);
using FnTerminate = void (*)(void*);
using FnAllocSmall = void* (*)(std::uint32_t);
using FnAllocObj = void* (*)(void*, std::uint32_t);
using FnVtAddRef = void* (*)(void*);
using FnVtMethod = void (*)(void*, std::uint64_t, void*, void*);
using FnVtRelease = void (*)(void*);

OutputResource* sub_e836970(RendererContextD3D12* self, OutputResource* a1,
                            std::uint32_t a2) {
    const std::uintptr_t base = static_cast<std::uintptr_t>(native::imageBase());

    // Register-class locals kept as integers, mirroring the machine registers.
    std::uintptr_t rsi = reinterpret_cast<std::uintptr_t>(self);
    std::uintptr_t r12 = reinterpret_cast<std::uintptr_t>(a1);
    std::uintptr_t r15 = static_cast<std::uintptr_t>(a2);
    std::uintptr_t rbx = 0, r13 = 0, r14 = 0, rdi = 0, rax = 0, r8 = 0, rcx = 0, rdx = 0;
    std::uint32_t edi = 0, r8d = 0;
    std::uintptr_t g_12BB4910 = 0;
    std::uint32_t g_1285DC24 = 0;
    std::uint64_t tmpM30[2] = {0u, 0u};   // [rbp-0x30] pair / out slot
    std::uint64_t tmpM10 = 0;             // [rbp-0x10]
    std::uint64_t tmpM8 = 0;              // [rbp-0x08]
    std::uint64_t tmp0 = 0;               // [rbp]
    std::uint64_t tmpP8q = 0;             // [rbp+0x08]
    std::uint64_t tmpP10 = 0;             // [rbp+0x10]
    std::uint64_t tmpM48 = 0;             // [rbp-0x48]

    Fn815590 p815590 = reinterpret_cast<Fn815590>(&sub_e815590);
    Fn836dc0 p836dc0 = reinterpret_cast<Fn836dc0>(&sub_e836dc0);
    Fn836f30 p836f30 = reinterpret_cast<Fn836f30>(&native::d3d12::sub_e836f30);
    FnTreeInsert pTreeInsert = reinterpret_cast<FnTreeInsert>(base + 0xA4C70);
    FnTerminate pTerminate = reinterpret_cast<FnTerminate>(base + 0xA4EA0);
    FnAllocSmall pAllocSmall = reinterpret_cast<FnAllocSmall>(base + 0x9BC830);

    // 0xe836970..0xe8369f6
    L_0xe836970:;
    tmpM8 = 0;
    tmp0 = 0;
    tmpP8q = static_cast<std::uint64_t>(a2) | (static_cast<std::uint64_t>(2) << 32);
    g_12BB4910 = *reinterpret_cast<std::uintptr_t*>(base + 0x12BB4910);
    g_1285DC24 = *reinterpret_cast<std::uint32_t*>(base + 0x1285DC24);
    p815590(reinterpret_cast<void*>(g_12BB4910), tmpM30,
            reinterpret_cast<void*>(base + 0xF848586),
            static_cast<std::uint64_t>(2), static_cast<std::uint64_t>(a2),
            g_1285DC24, static_cast<std::uint64_t>(0));
    rbx = tmpM30[0];
    tmpM10 = rbx;
    if (rbx == 0) goto L_0xe836a30;

    // 0xe8369f6..0xe836a30
    {
        void** vt = *reinterpret_cast<void***>(rbx);
        FnVtAddRef addRef = reinterpret_cast<FnVtAddRef>(vt[0x58 / 8]);
        tmpM8 = reinterpret_cast<std::uintptr_t>(addRef(reinterpret_cast<void*>(rbx)));
    }
    tmp0 = 0;
    tmpM30[0] = 0;
    tmpM30[1] = 0;
    {
        void** vt = *reinterpret_cast<void***>(rbx);
        FnVtMethod method = reinterpret_cast<FnVtMethod>(vt[0x40 / 8]);
        method(reinterpret_cast<void*>(rbx), static_cast<std::uint64_t>(0),
               tmpM30, &tmp0);
    }

    // 0xe836a30..0xe836a55
    L_0xe836a30:;
    {
        std::uintptr_t allocator = *reinterpret_cast<std::uintptr_t*>(base + 0x1233E1A8);
        std::uintptr_t vtbl = *reinterpret_cast<std::uintptr_t*>(allocator);
        FnAllocObj af = reinterpret_cast<FnAllocObj>(
            *reinterpret_cast<std::uintptr_t*>(vtbl + 8));
        rbx = reinterpret_cast<std::uintptr_t>(
            af(reinterpret_cast<void*>(allocator), 0x30u));
    }
    if (rbx == 0) goto L_0xe836c6e;

    // 0xe836a55..0xe836ab2
    L_0xe836a55:;
    *reinterpret_cast<std::uint64_t*>(rbx + 8) = 0x100000001ULL;
    *reinterpret_cast<std::uintptr_t*>(rbx) = base + 0xF0A4C40;
    rdi = rbx + 0x10;
    *reinterpret_cast<std::uint64_t*>(rdi + 0x00) = tmpM10;
    *reinterpret_cast<std::uint64_t*>(rdi + 0x08) = tmpM8;
    *reinterpret_cast<std::uint64_t*>(rdi + 0x10) = tmp0;
    *reinterpret_cast<std::uint64_t*>(rdi + 0x18) = tmpP8q;
    {
        std::uintptr_t allocator = *reinterpret_cast<std::uintptr_t*>(base + 0x1233E1A8);
        std::uintptr_t vtbl = *reinterpret_cast<std::uintptr_t*>(allocator);
        FnAllocObj af = reinterpret_cast<FnAllocObj>(
            *reinterpret_cast<std::uintptr_t*>(vtbl + 8));
        r13 = reinterpret_cast<std::uintptr_t>(
            af(reinterpret_cast<void*>(allocator), 0xB0u));
    }
    if (r13 == 0) goto L_0xe836c7d;

    // 0xe836ab2..0xe836b29
    L_0xe836ab2:;
    *reinterpret_cast<std::uint64_t*>(r13 + 8) = 0x100000001ULL;
    *reinterpret_cast<std::uintptr_t*>(r13) = base + 0xF4EE190;
    r14 = r13 + 0x10;
    tmpM10 = rdi;
    tmpM8 = rbx;
    tmpP10 = r13;
    p836dc0(reinterpret_cast<void*>(r14), &tmpM10);
    *reinterpret_cast<std::uintptr_t*>(r12) = r14;
    *reinterpret_cast<std::uintptr_t*>(r12 + 8) = r13;
    tmpM48 = r15;
    tmpM10 = r15;
    tmpM8 = 0;
    tmp0 = 0;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(r13 + 8));
    r15 = *reinterpret_cast<std::uintptr_t*>(r12);
    tmpP10 = r12;
    rbx = *reinterpret_cast<std::uintptr_t*>(r12 + 8);
    tmpM8 = r15;
    tmp0 = rbx;
    r12 = *reinterpret_cast<std::uintptr_t*>(rsi + 0x28);
    r8 = *reinterpret_cast<std::uintptr_t*>(r12 + 8);
    edi = 0;
    if (*reinterpret_cast<std::uint8_t*>(r8 + 0x19) == 0) goto L_0xe836b37;

    // 0xe836b29..0xe836b37
    L_0xe836b29:;
    r13 = r8;
    rax = r12;
    if (*reinterpret_cast<std::uint8_t*>(r12 + 0x19) != 0) goto L_0xe836b82;
    goto L_0xe836b74;

    // 0xe836b37..0xe836b40
    L_0xe836b37:;
    rcx = tmpM10;
    rax = r12;

    // 0xe836b40..0xe836b65  (ordered-tree lower-bound walk)
    L_0xe836b40:;
    for (;;) {
        r13 = r8;
        rdx = *reinterpret_cast<std::uint64_t*>(r8 + 0x20);
        r8d = (rdx < rcx) ? 1u : 0u;
        if (rdx >= rcx) rax = r13;
        r8 = *reinterpret_cast<std::uintptr_t*>(
            r13 + (static_cast<std::uintptr_t>(r8d) << 4));
        if (*reinterpret_cast<std::uint8_t*>(r8 + 0x19) != 0) break;
    }

    // 0xe836b65..0xe836b74
    L_0xe836b65:;
    edi = (rdx >= rcx) ? 1u : 0u;
    if (*reinterpret_cast<std::uint8_t*>(rax + 0x19) != 0) goto L_0xe836b82;

    // 0xe836b74..0xe836b82
    L_0xe836b74:;
    rcx = tmpM10;
    if (rcx >= *reinterpret_cast<std::uint64_t*>(rax + 0x20)) goto L_0xe836c3c;

    // 0xe836b82..0xe836b96
    L_0xe836b82:;
    if (*reinterpret_cast<std::uint64_t*>(rsi + 0x30) == 0x492492492492492ULL)
        goto L_0xe836c9d;

    // 0xe836b96..0xe836bbc
    L_0xe836b96:;
    {
        std::uintptr_t allocator = *reinterpret_cast<std::uintptr_t*>(base + 0x1233E1A8);
        std::uintptr_t vtbl = *reinterpret_cast<std::uintptr_t*>(allocator);
        FnAllocObj af = reinterpret_cast<FnAllocObj>(
            *reinterpret_cast<std::uintptr_t*>(vtbl + 8));
        r14 = reinterpret_cast<std::uintptr_t>(
            af(reinterpret_cast<void*>(allocator), 0x38u));
    }
    if (r14 == 0) goto L_0xe836c8d;

    // 0xe836bbc..0xe836bf5
    L_0xe836bbc:;
    *reinterpret_cast<std::uint64_t*>(r14 + 0x20) = tmpM10;
    *reinterpret_cast<std::uint64_t*>(r14 + 0x28) = r15;
    *reinterpret_cast<std::uint64_t*>(r14 + 0x30) = rbx;
    *reinterpret_cast<std::uintptr_t*>(r14 + 0x00) = r12;
    *reinterpret_cast<std::uintptr_t*>(r14 + 0x08) = r12;
    *reinterpret_cast<std::uintptr_t*>(r14 + 0x10) = r12;
    *reinterpret_cast<std::uint16_t*>(r14 + 0x18) = 0;
    tmpM30[0] = r13;
    *reinterpret_cast<std::uint32_t*>(&tmpM30[1]) = edi;
    pTreeInsert(reinterpret_cast<void*>(rsi + 0x28), tmpM30,
                reinterpret_cast<void*>(r14));

    // 0xe836bf5..0xe836c3c
    L_0xe836bf5:;
    _InterlockedExchangeAdd64(reinterpret_cast<volatile __int64*>(rsi + 0x20),
                              static_cast<__int64>(tmpM48));
    {
        std::uintptr_t obj = *reinterpret_cast<std::uintptr_t*>(tmpP10);
        void* cb = *reinterpret_cast<void**>(rsi + 0x40);
        (void)*reinterpret_cast<std::uint16_t*>(obj + 0x80);
        p836f30(reinterpret_cast<void*>(obj));
        *reinterpret_cast<void**>(obj + 0x88) = cb;
    }
    return reinterpret_cast<OutputResource*>(tmpP10);

    // 0xe836c3c..0xe836c41
    L_0xe836c3c:;
    if (rbx == 0) goto L_0xe836bf5;

    // 0xe836c41..0xe836c47
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 8)) != 0)
        goto L_0xe836bf5;

    // 0xe836c47..0xe836c5c
    {
        void** vt = *reinterpret_cast<void***>(rbx);
        FnVtRelease rel = reinterpret_cast<FnVtRelease>(vt[0]);
        rel(reinterpret_cast<void*>(rbx));
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 0xC)) != 0)
        goto L_0xe836bf5;

    // 0xe836c5c..0xe836c6e
    {
        void** vt = *reinterpret_cast<void***>(rbx);
        FnVtRelease rel = reinterpret_cast<FnVtRelease>(vt[1]);
        rel(reinterpret_cast<void*>(rbx));
    }
    goto L_0xe836bf5;

    // 0xe836c6e..0xe836c7d
    L_0xe836c6e:;
    rbx = reinterpret_cast<std::uintptr_t>(pAllocSmall(0x30u));
    goto L_0xe836a55;

    // 0xe836c7d..0xe836c8d
    L_0xe836c7d:;
    r13 = reinterpret_cast<std::uintptr_t>(pAllocSmall(0xB0u));
    goto L_0xe836ab2;

    // 0xe836c8d..0xe836c9d
    L_0xe836c8d:;
    r14 = reinterpret_cast<std::uintptr_t>(pAllocSmall(0x38u));
    goto L_0xe836bbc;

    // 0xe836c9d..0xe836ca4  (version sentinel: terminate path, int3 follows)
    L_0xe836c9d:;
    pTerminate(reinterpret_cast<void*>(tmpM10));
    return reinterpret_cast<OutputResource*>(tmpP10);
}

} // namespace native::helpers
