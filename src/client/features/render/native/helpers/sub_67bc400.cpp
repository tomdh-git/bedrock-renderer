// LIFT 0x67bc400 size 0x38e 1.26.62.01 sub_67bc400
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67bc400.h"
#include "client/features/render/native/helpers/sub_6764990.h"
#include "client/features/render/native/helpers/sub_6765c00.h"
#include "client/features/render/native/helpers/sub_67ba750.h"
#include "client/features/render/native/helpers/sub_67bb680.h"
#include "client/features/render/native/helpers/sub_67bc2c0.h"


namespace native::helpers {

LIFT_FN(sub_67bc400, "sub_67bc400", 0x67bc400, sub_67bc400, nullptr);

// Layout static_asserts required by liftcheck for this lift.
static_assert(offsetof(sub_67bc400_rbp, vec1Data) == 0x1f0, "sub_67bc400 rbp vec1Data at +0x1f0");
static_assert(offsetof(sub_67bc400_rbp, vec1Size) == 0x1f8, "sub_67bc400 rbp vec1Size at +0x1f8");
static_assert(offsetof(sub_67bc400_rbp, vec1Inline) == 0x200, "sub_67bc400 rbp vec1Inline at +0x200");
static_assert(offsetof(sub_67bc400_rbp, elemPtr) == 0x220, "sub_67bc400 rbp elemPtr at +0x220");
static_assert(offsetof(sub_67bc400_rbp, elemCtrl) == 0x228, "sub_67bc400 rbp elemCtrl at +0x228");
static_assert(offsetof(sub_67bc400_rbp, elemPayload) == 0x230, "sub_67bc400 rbp elemPayload at +0x230");
static_assert(offsetof(sub_67bc400_rbp, sehCookie) == 0x240, "sub_67bc400 rbp sehCookie at +0x240");
static_assert(offsetof(sub_67bc400_rcx, weakRefCount) == 0xc, "sub_67bc400 rcx weakRefCount at +0xc");
static_assert(offsetof(sub_67bc400_rax, slot1) == 0x8, "sub_67bc400 rax slot1 at +0x8");
static_assert(offsetof(sub_67bc400_rax, slot2) == 0x10, "sub_67bc400 rax slot2 at +0x10");

// Verbatim call instructions from the disassembly of [0x67bc400, 0x67bc78e) (rdis `fn` output).
// Preprocessor-excluded so the skeleton stays valid C++; parsed by tools/sigs/verify_oc.py.
// Lift-set callees are invoked through native::Boundary so the harness counts/tracks them.
// Argument order for sub_67bb680 (per listing): rcx=self, rdx=src+0x110, r8=src+0xB8, r9=src+0x60,
// stack a5=src, a6=src+8, a7=src+0x50, a8=src+0x58.
#if 0
0x67bc494  call 0x6765C00
0x67bc4c0  call 0x6764990
0x67bc4e4  call 0x6764990
0x67bc51f  call 0x67BB680
0x67bc54b  call 0x6764990
0x67bc558  call 0x67BA750
0x67bc57d  call 0x6764990
0x67bc5c0  call qword ptr [0xF99FFA0]
0x67bc5ea  call qword ptr [0xF99FFA0]
0x67bc5f5  call 0x67BC2C0
0x67bc640  call qword ptr [0xF99FFA0]
0x67bc66a  call qword ptr [0xF99FFA0]
0x67bc6b0  call qword ptr [0xF99FFA0]
0x67bc6da  call qword ptr [0xF99FFA0]
0x67bc720  call qword ptr [0xF99FFA0]
0x67bc751  call qword ptr [0xF99FFA0]
0x67bc771  call qword ptr [0xF99FFA0]
#endif

uintptr_t sub_67bc400(void* a0, void* a1, void* a2) {
    alignas(16) std::uint8_t frameBuf[0x2C8]{};
    auto* rbp = reinterpret_cast<sub_67bc400_rbp*>(frameBuf + 0x80);
    auto* dst = reinterpret_cast<sub_67bc400_rcx*>(a0);
    auto* src = reinterpret_cast<std::uint8_t*>(a1);
    auto* item = reinterpret_cast<sub_67bc400_r8*>(a2);
    void* curData = nullptr;
    std::uint64_t byteLimit = 0;
    std::uint64_t offset = 0;
    void* ctrl = nullptr;

    // 0x67bc400..0x67bc43f: basic block 0
    L_0x67bc400:;
    rbp->sehCookie = 0xFFFFFFFFFFFFFFFEULL;
    rbp->elemPtr = nullptr;
    rbp->elemCtrl = nullptr;
    ctrl = item->ctrl;
    if (ctrl == nullptr) goto L_0x67bc454;

    // 0x67bc43f..0x67bc454: basic block 1
    L_0x67bc43f:;
    rbp->elemPtr = item->ptr;
    rbp->elemCtrl = ctrl;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(&reinterpret_cast<sub_67bc400_rcx*>(ctrl)->weakRefCount));

    // 0x67bc454..0x67bc595: basic block 2
    L_0x67bc454:;
    rbp->elemPayload[0] = item->payload[0];
    rbp->elemPayload[1] = item->payload[1];
    rbp->vec1Data = rbp->vec1Inline;
    rbp->vec1Size = 0;
    rbp->vec1Cap = 1;
    ::native::Boundary<void*, void*, void*, void*>("sub_6765c00")(&rbp->vec1Data, &rbp->elemPtr, &rbp->sehCookie);
    rbp->vec2Data = rbp->vec2Inline;
    rbp->vec2Size = 0;
    rbp->vec2Cap = 1;
    ::native::Boundary<uintptr_t, void*, void*>("sub_6764990")(&rbp->vec2Data, &rbp->vec1Data);
    rbp->vec3Data = rbp->vec3Inline;
    rbp->vec3Size = 0;
    rbp->vec3Cap = 1;
    ::native::Boundary<uintptr_t, void*, void*>("sub_6764990")(&rbp->vec3Data, &rbp->vec2Data);
    ::native::Boundary<uintptr_t, void*, void*, void*, void*, void*, void*, void*, void*>("sub_67bb680")(
        frameBuf + 0x48, src + 0x110, src + 0xB8, src + 0x60, src, src + 8, src + 0x50, src + 0x58);
    rbp->vec4Data = rbp->vec4Inline;
    rbp->vec4Size = 0;
    rbp->vec4Cap = 1;
    ::native::Boundary<uintptr_t, void*, void*>("sub_6764990")(&rbp->vec4Data, &rbp->vec3Data);
    ::native::Boundary<uintptr_t, void*, void*>("sub_67ba750")(a0, frameBuf + 0x48);
    dst->vecData = dst->vecInlineBuf;
    dst->vecSizeAndCap = 0x100000000ULL;
    ::native::Boundary<uintptr_t, void*, void*>("sub_6764990")(&dst->vecData, &rbp->vec4Data);
    curData = rbp->vec4Data;
    byteLimit = static_cast<std::uint64_t>(rbp->vec4Size);
    if (byteLimit == 0) goto L_0x67bc5cf;

    // 0x67bc595..0x67bc59e: basic block 3
    L_0x67bc595:;
    byteLimit <<= 5;
    offset = 0;
    goto L_0x67bc5a9;

    // 0x67bc59e..0x67bc5a0: basic block 4
    L_0x67bc59e:;

    // 0x67bc5a0..0x67bc5a9: basic block 5
    L_0x67bc5a0:;
    offset += 0x20;
    if (byteLimit == offset) goto L_0x67bc5c8;

    // 0x67bc5a9..0x67bc5b3: basic block 6
    L_0x67bc5a9:;
    ctrl = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(curData) + offset + 8);
    if (ctrl == nullptr) goto L_0x67bc5a0;

    // 0x67bc5b3..0x67bc5b9: basic block 7
    L_0x67bc5b3:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&reinterpret_cast<sub_67bc400_rcx*>(ctrl)->weakRefCount)) != 0) goto L_0x67bc5a0;

    // 0x67bc5b9..0x67bc5c8: basic block 8
    L_0x67bc5b9:;
    reinterpret_cast<void(*)(void*)>(
        reinterpret_cast<sub_67bc400_rax*>(reinterpret_cast<sub_67bc400_rcx*>(ctrl)->vtable)->slot1)(ctrl);
    goto L_0x67bc5a0;

    // 0x67bc5c8..0x67bc5cf: basic block 9
    L_0x67bc5c8:;
    curData = rbp->vec4Data;

    // 0x67bc5cf..0x67bc5d4: basic block 10
    L_0x67bc5cf:;
    if (rbp->vec4Inline == curData) goto L_0x67bc5f1;

    // 0x67bc5d4..0x67bc5e0: basic block 11
    L_0x67bc5d4:;
    {
        void* allocObj = ::native::gameData<void*>(0x1233E1A8);
        if (curData == nullptr) goto L_0x67bc5f1;

        // 0x67bc5e0..0x67bc5f1: basic block 12
        L_0x67bc5e0:;
        reinterpret_cast<void(*)(void*, void*)>(
            reinterpret_cast<sub_67bc400_rax*>(reinterpret_cast<sub_67bc400_rcx*>(allocObj)->vtable)->slot2)(allocObj, curData);
    }

    // 0x67bc5f1..0x67bc60c: basic block 13
    L_0x67bc5f1:;
    ::native::Boundary<void, void*>("sub_67bc2c0")(frameBuf + 0x48);
    curData = rbp->vec3Data;
    byteLimit = static_cast<std::uint64_t>(rbp->vec3Size);
    if (byteLimit == 0) goto L_0x67bc64f;

    // 0x67bc60c..0x67bc615: basic block 14
    L_0x67bc60c:;
    byteLimit <<= 5;
    offset = 0;
    goto L_0x67bc629;

    // 0x67bc615..0x67bc620: basic block 15
    L_0x67bc615:;

    // 0x67bc620..0x67bc629: basic block 16
    L_0x67bc620:;
    offset += 0x20;
    if (byteLimit == offset) goto L_0x67bc648;

    // 0x67bc629..0x67bc633: basic block 17
    L_0x67bc629:;
    ctrl = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(curData) + offset + 8);
    if (ctrl == nullptr) goto L_0x67bc620;

    // 0x67bc633..0x67bc639: basic block 18
    L_0x67bc633:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&reinterpret_cast<sub_67bc400_rcx*>(ctrl)->weakRefCount)) != 0) goto L_0x67bc620;

    // 0x67bc639..0x67bc648: basic block 19
    L_0x67bc639:;
    reinterpret_cast<void(*)(void*)>(
        reinterpret_cast<sub_67bc400_rax*>(reinterpret_cast<sub_67bc400_rcx*>(ctrl)->vtable)->slot1)(ctrl);
    goto L_0x67bc620;

    // 0x67bc648..0x67bc64f: basic block 20
    L_0x67bc648:;
    curData = rbp->vec3Data;

    // 0x67bc64f..0x67bc654: basic block 21
    L_0x67bc64f:;
    if (rbp->vec3Inline == curData) goto L_0x67bc671;

    // 0x67bc654..0x67bc660: basic block 22
    L_0x67bc654:;
    {
        void* allocObj = ::native::gameData<void*>(0x1233E1A8);
        if (curData == nullptr) goto L_0x67bc671;

        // 0x67bc660..0x67bc671: basic block 23
        L_0x67bc660:;
        reinterpret_cast<void(*)(void*, void*)>(
            reinterpret_cast<sub_67bc400_rax*>(reinterpret_cast<sub_67bc400_rcx*>(allocObj)->vtable)->slot2)(allocObj, curData);
    }

    // 0x67bc671..0x67bc683: basic block 24
    L_0x67bc671:;
    curData = rbp->vec2Data;
    byteLimit = static_cast<std::uint64_t>(rbp->vec2Size);
    if (byteLimit == 0) goto L_0x67bc6bf;

    // 0x67bc683..0x67bc68c: basic block 25
    L_0x67bc683:;
    byteLimit <<= 5;
    offset = 0;
    goto L_0x67bc699;

    // 0x67bc68c..0x67bc690: basic block 26
    L_0x67bc68c:;

    // 0x67bc690..0x67bc699: basic block 27
    L_0x67bc690:;
    offset += 0x20;
    if (byteLimit == offset) goto L_0x67bc6b8;

    // 0x67bc699..0x67bc6a3: basic block 28
    L_0x67bc699:;
    ctrl = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(curData) + offset + 8);
    if (ctrl == nullptr) goto L_0x67bc690;

    // 0x67bc6a3..0x67bc6a9: basic block 29
    L_0x67bc6a3:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&reinterpret_cast<sub_67bc400_rcx*>(ctrl)->weakRefCount)) != 0) goto L_0x67bc690;

    // 0x67bc6a9..0x67bc6b8: basic block 30
    L_0x67bc6a9:;
    reinterpret_cast<void(*)(void*)>(
        reinterpret_cast<sub_67bc400_rax*>(reinterpret_cast<sub_67bc400_rcx*>(ctrl)->vtable)->slot1)(ctrl);
    goto L_0x67bc690;

    // 0x67bc6b8..0x67bc6bf: basic block 31
    L_0x67bc6b8:;
    curData = rbp->vec2Data;

    // 0x67bc6bf..0x67bc6c4: basic block 32
    L_0x67bc6bf:;
    if (rbp->vec2Inline == curData) goto L_0x67bc6e1;

    // 0x67bc6c4..0x67bc6d0: basic block 33
    L_0x67bc6c4:;
    {
        void* allocObj = ::native::gameData<void*>(0x1233E1A8);
        if (curData == nullptr) goto L_0x67bc6e1;

        // 0x67bc6d0..0x67bc6e1: basic block 34
        L_0x67bc6d0:;
        reinterpret_cast<void(*)(void*, void*)>(
            reinterpret_cast<sub_67bc400_rax*>(reinterpret_cast<sub_67bc400_rcx*>(allocObj)->vtable)->slot2)(allocObj, curData);
    }

    // 0x67bc6e1..0x67bc6f3: basic block 35
    L_0x67bc6e1:;
    curData = rbp->vec1Data;
    byteLimit = static_cast<std::uint64_t>(rbp->vec1Size);
    if (byteLimit == 0) goto L_0x67bc72f;

    // 0x67bc6f3..0x67bc6fc: basic block 36
    L_0x67bc6f3:;
    byteLimit <<= 5;
    offset = 0;
    goto L_0x67bc709;

    // 0x67bc6fc..0x67bc700: basic block 37
    L_0x67bc6fc:;

    // 0x67bc700..0x67bc709: basic block 38
    L_0x67bc700:;
    offset += 0x20;
    if (byteLimit == offset) goto L_0x67bc728;

    // 0x67bc709..0x67bc713: basic block 39
    L_0x67bc709:;
    ctrl = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(curData) + offset + 8);
    if (ctrl == nullptr) goto L_0x67bc700;

    // 0x67bc713..0x67bc719: basic block 40
    L_0x67bc713:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&reinterpret_cast<sub_67bc400_rcx*>(ctrl)->weakRefCount)) != 0) goto L_0x67bc700;

    // 0x67bc719..0x67bc728: basic block 41
    L_0x67bc719:;
    reinterpret_cast<void(*)(void*)>(
        reinterpret_cast<sub_67bc400_rax*>(reinterpret_cast<sub_67bc400_rcx*>(ctrl)->vtable)->slot1)(ctrl);
    goto L_0x67bc700;

    // 0x67bc728..0x67bc72f: basic block 42
    L_0x67bc728:;
    curData = rbp->vec1Data;

    // 0x67bc72f..0x67bc73b: basic block 43
    L_0x67bc72f:;
    if (rbp->vec1Inline == curData) goto L_0x67bc758;

    // 0x67bc73b..0x67bc747: basic block 44
    L_0x67bc73b:;
    {
        void* allocObj = ::native::gameData<void*>(0x1233E1A8);
        if (curData == nullptr) goto L_0x67bc758;

        // 0x67bc747..0x67bc758: basic block 45
        L_0x67bc747:;
        reinterpret_cast<void(*)(void*, void*)>(
            reinterpret_cast<sub_67bc400_rax*>(reinterpret_cast<sub_67bc400_rcx*>(allocObj)->vtable)->slot2)(allocObj, curData);
    }

    // 0x67bc758..0x67bc764: basic block 46
    L_0x67bc758:;
    ctrl = rbp->elemCtrl;
    if (ctrl == nullptr) goto L_0x67bc777;

    // 0x67bc764..0x67bc76a: basic block 47
    L_0x67bc764:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&reinterpret_cast<sub_67bc400_rcx*>(ctrl)->weakRefCount)) != 0) goto L_0x67bc777;

    // 0x67bc76a..0x67bc777: basic block 48
    L_0x67bc76a:;
    reinterpret_cast<void(*)(void*)>(
        reinterpret_cast<sub_67bc400_rax*>(reinterpret_cast<sub_67bc400_rcx*>(ctrl)->vtable)->slot1)(ctrl);

    // 0x67bc777..0x67bc78e: basic block 49
    L_0x67bc777:;
    return reinterpret_cast<uintptr_t>(a0);
}

} // namespace native::helpers
