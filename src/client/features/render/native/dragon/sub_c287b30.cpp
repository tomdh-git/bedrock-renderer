// LIFT 0xc287b30 size 0x991 1.26.62.01 loader owner teardown
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/dragon/sub_c287b30.h"
#include "client/features/render/native/dragon/sub_c28b100.h"
#include "client/features/render/native/dragon/sub_c28b720.h"
#include "client/features/render/native/helpers/sub_6ae330.h"
#include "client/features/render/native/helpers/sub_9bd3c0.h"
#include "client/features/render/native/helpers/sub_e935700.h"
#include "client/features/render/native/helpers/sub_eec59f0.h"
#include "client/features/render/native/helpers/sub_eec5a00.h"
#include "client/features/render/native/helpers/sub_eec5a10.h"

#include <cstdint>
#include <cstring>
#include <intrin.h>

// Global-scope lift-set callee (declared at global scope in sub_c2914b0.h)
uintptr_t sub_c2914b0(void* self);

namespace native::helpers {
struct BgfxFrameBuilder;
struct FrameBuilder;
struct ResourceTracker;

void sub_67570b0(void* self);
void sub_6757320(void* self);
void sub_6757450(void* self);
uintptr_t sub_67576c0(void* self);
uintptr_t sub_67bfc10(BgfxFrameBuilder* self);
uintptr_t sub_67bfe80(FrameBuilder* self);
void sub_c273060(void* self);
uintptr_t sub_c2878c0(void* self);
uintptr_t sub_c2879f0(void* self);
uintptr_t sub_c28b930(void* self);
void sub_c28bcf0(ResourceTracker* tracker);
uintptr_t sub_c2a4150(void* self);
void sub_c2ad210(void* self);
} // namespace native::helpers

namespace native::dragon {

namespace {

[[noreturn]] void invalidParamAbort() {
    // 0xc2884a7..0xc2884c0
    auto fn = native::gameData<void (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t)>(0xF9A8C78);
    fn(0, 0, 0, 0, 0);
    __debugbreak();
}

void releaseRefCounted0C(std::uint8_t* obj) {
    if (obj != nullptr) {
        if (_InterlockedDecrement(reinterpret_cast<long*>(obj + 0xC)) == 0) {
            auto** vt = *reinterpret_cast<void***>(obj);
            reinterpret_cast<void (*)(void*)>(vt[1])(obj);
        }
    }
}

void releaseSharedControlBlock(std::uint8_t* ctrl) {
    if (ctrl != nullptr) {
        if (_InterlockedDecrement(reinterpret_cast<long*>(ctrl + 0x8)) == 0) {
            auto** vt = *reinterpret_cast<void***>(ctrl);
            reinterpret_cast<void (*)(void*)>(vt[0])(ctrl);
            if (_InterlockedDecrement(reinterpret_cast<long*>(ctrl + 0xC)) == 0) {
                vt = *reinterpret_cast<void***>(ctrl);
                reinterpret_cast<void (*)(void*)>(vt[1])(ctrl);
            }
        }
    }
}

void releaseInlineableSlot4(std::uint8_t* obj, std::uint8_t* inlineAddr) {
    if (obj != nullptr) {
        bool heapAllocated = (obj != inlineAddr);
        auto** vt = *reinterpret_cast<void***>(obj);
        reinterpret_cast<void (*)(void*, bool)>(vt[4])(obj, heapAllocated);
    }
}

void unlinkNode(std::uint8_t* node) {
    auto* next = *reinterpret_cast<std::uint8_t**>(node);
    if (next != node) {
        auto* prev = *reinterpret_cast<std::uint8_t**>(node + 0x8);
        *reinterpret_cast<void**>(prev) = next;
        *reinterpret_cast<void**>(next + 0x8) = prev;
        *reinterpret_cast<void**>(node) = node;
        *reinterpret_cast<void**>(node + 0x8) = node;
    }
}

void drainRemainingSentinelList(std::uint8_t* sentinel) {
    auto* cur = *reinterpret_cast<std::uint8_t**>(sentinel);
    while (cur != sentinel) {
        auto* next = *reinterpret_cast<std::uint8_t**>(cur);
        auto* prev = *reinterpret_cast<std::uint8_t**>(cur + 0x8);
        *reinterpret_cast<void**>(prev) = next;
        *reinterpret_cast<void**>(next + 0x8) = prev;
        *reinterpret_cast<void**>(cur) = cur;
        *reinterpret_cast<void**>(cur + 0x8) = cur;
        cur = *reinterpret_cast<std::uint8_t**>(sentinel);
    }
    if (cur != sentinel) {
        auto* tail = *reinterpret_cast<std::uint8_t**>(sentinel + 0x8);
        *reinterpret_cast<void**>(tail) = cur;
        *reinterpret_cast<void**>(cur + 0x8) = tail;
        *reinterpret_cast<void**>(sentinel) = sentinel;
        *reinterpret_cast<void**>(sentinel + 0x8) = sentinel;
    }
}

} // namespace

void sub_c287b30(void* a0) {
    auto* self = static_cast<std::uint8_t*>(a0);

    // 0xc287b30..0xc287b91
    {
        std::uint64_t cap = *reinterpret_cast<std::uint64_t*>(self + kC287b30F1570);
        if (cap >= 0x10) {
            auto* ptr = *reinterpret_cast<std::uint8_t**>(self + kC287b30F1558);
            if (cap + 1 >= 0x1000) {
                auto* basePtr = *reinterpret_cast<std::uint8_t**>(ptr - 8);
                std::uintptr_t diff = reinterpret_cast<std::uintptr_t>(ptr - 8) - reinterpret_cast<std::uintptr_t>(basePtr);
                if (diff >= 0x20) {
                    invalidParamAbort();
                }
                ptr = basePtr;
            }
            // 0xc287b94..0xc287b94
            native::sub_e935700(ptr);
        }
    }

    // 0xc287b99..0xc287c12
    *reinterpret_cast<std::uint64_t*>(self + kC287b30F1568) = 0;
    *reinterpret_cast<std::uint64_t*>(self + kC287b30F1570) = 0xF;
    *reinterpret_cast<std::uint8_t*>(self + kC287b30F1558) = 0;

    auto* tracker = reinterpret_cast<native::helpers::ResourceTracker*>(self + kC287b30F1308);
    native::helpers::sub_c28bcf0(tracker);
    native::helpers::sub_c28bcf0(tracker);

    auto* mtx1 = reinterpret_cast<struct _Mtx*>(self + kC287b30F14D8);
    if (native::sub_eec59f0(mtx1) != 0) {
        // 0xc288447..0xc288451
        native::sub_eec5a00(5);
    }
    if (*reinterpret_cast<std::int32_t*>(self + kC287b30F1524) == 0x7FFFFFFF) {
        // 0xc288452..0xc288466
        *reinterpret_cast<std::int32_t*>(self + kC287b30F1524) = 0x7FFFFFFE;
        native::sub_eec5a00(6);
    }

    // 0xc287bf6..0xc287ca9
    {
        auto* sentinel1 = self + kC287b30F14C8;
        auto* node = *reinterpret_cast<std::uint8_t**>(sentinel1);
        while (node != sentinel1) {
            // 0xc287c35..0xc287c4b
            if (*reinterpret_cast<std::uint8_t*>(node + 0x30) == 1) {
                auto* cur = *reinterpret_cast<std::uint8_t**>(node + 0x18);
                if (cur != nullptr) {
                    auto* end = *reinterpret_cast<std::uint8_t**>(node + 0x20);
                    // 0xc287c50..0xc287c78
                    while (cur != end) {
                        releaseRefCounted0C(*reinterpret_cast<std::uint8_t**>(cur + 0x8));
                        cur += 0x10;
                    }
                    // 0xc287c80..0xc287c87
                    *reinterpret_cast<std::uint64_t*>(node + 0x18) = 0;
                    *reinterpret_cast<std::uint64_t*>(node + 0x20) = 0;
                    *reinterpret_cast<std::uint64_t*>(node + 0x28) = 0;
                }
            }
            // 0xc287c8f..0xc287ca9
            unlinkNode(node);
            // 0xc287c20..0xc287c33
            native::sub_e935700(node);
            node = *reinterpret_cast<std::uint8_t**>(sentinel1);
        }
    }

    // 0xc287cae..0xc287cce
    native::sub_eec5a10(reinterpret_cast<_Mtx_t>(mtx1));
    native::sub_9bd3c0(self + kC287b30F1528);

    // 0xc287cd0..0xc287d07
    drainRemainingSentinelList(self + kC287b30F14C8);

    // 0xc287d0e..0xc287d34
    releaseInlineableSlot4(*reinterpret_cast<std::uint8_t**>(self + kC287b30F14C0), self + kC287b30F1488);
    *reinterpret_cast<std::uint64_t*>(self + kC287b30F14C0) = 0;

    // 0xc287d3f..0xc287d82
    auto* mtx2 = reinterpret_cast<struct _Mtx*>(self + kC287b30F1430);
    if (native::sub_eec59f0(mtx2) != 0) {
        // 0xc288467..0xc288471
        native::sub_eec5a00(5);
    }
    if (*reinterpret_cast<std::int32_t*>(self + kC287b30F147C) == 0x7FFFFFFF) {
        // 0xc288472..0xc288486
        *reinterpret_cast<std::int32_t*>(self + kC287b30F147C) = 0x7FFFFFFE;
        native::sub_eec5a00(6);
    }

    // 0xc287d66..0xc287e3d
    {
        auto* sentinel2 = self + kC287b30F1420;
        auto* node = *reinterpret_cast<std::uint8_t**>(sentinel2);
        while (node != sentinel2) {
            // 0xc287da9..0xc287dbf
            if (*reinterpret_cast<std::uint8_t*>(node + 0x30) == 1) {
                auto* cur = *reinterpret_cast<std::uint8_t**>(node + 0x18);
                if (cur != nullptr) {
                    auto* end = *reinterpret_cast<std::uint8_t**>(node + 0x20);
                    // 0xc287dc0..0xc287e03
                    while (cur != end) {
                        if (auto* obj10 = *reinterpret_cast<std::uint8_t**>(cur + 0x10); obj10 != nullptr) {
                            auto** vt = *reinterpret_cast<void***>(obj10);
                            reinterpret_cast<void (*)(void*, std::uint32_t)>(vt[0])(obj10, 1);
                        }
                        releaseRefCounted0C(*reinterpret_cast<std::uint8_t**>(cur + 0x8));
                        cur += 0x18;
                    }
                    // 0xc287e10..0xc287e17
                    *reinterpret_cast<std::uint64_t*>(node + 0x18) = 0;
                    *reinterpret_cast<std::uint64_t*>(node + 0x20) = 0;
                    *reinterpret_cast<std::uint64_t*>(node + 0x28) = 0;
                }
            }
            // 0xc287e1f..0xc287e3d
            unlinkNode(node);
            // 0xc287d90..0xc287da3
            native::sub_e935700(node);
            node = *reinterpret_cast<std::uint8_t**>(sentinel2);
        }
    }

    // 0xc287e42..0xc287e62
    native::sub_eec5a10(reinterpret_cast<_Mtx_t>(mtx2));
    native::sub_9bd3c0(self + kC287b30F1480);

    // 0xc287e70..0xc287ea7
    drainRemainingSentinelList(self + kC287b30F1420);

    // 0xc287eae..0xc287ed4
    releaseInlineableSlot4(*reinterpret_cast<std::uint8_t**>(self + kC287b30F1418), self + kC287b30F13E0);
    *reinterpret_cast<std::uint64_t*>(self + kC287b30F1418) = 0;

    // 0xc287edf..0xc287f16
    auto* mtx3 = reinterpret_cast<struct _Mtx*>(self + kC287b30F1388);
    if (native::sub_eec59f0(mtx3) != 0) {
        // 0xc288487..0xc288491
        native::sub_eec5a00(5);
    }
    if (*reinterpret_cast<std::int32_t*>(self + kC287b30F13D4) == 0x7FFFFFFF) {
        // 0xc288492..0xc2884a6
        *reinterpret_cast<std::int32_t*>(self + kC287b30F13D4) = 0x7FFFFFFE;
        native::sub_eec5a00(6);
    }

    // 0xc287f06..0xc287f4c
    {
        auto* sentinel3 = self + kC287b30F1378;
        auto* node = *reinterpret_cast<std::uint8_t**>(sentinel3);
        while (node != sentinel3) {
            unlinkNode(node);
            // 0xc287f20..0xc287f2a
            native::sub_e935700(node);
            node = *reinterpret_cast<std::uint8_t**>(sentinel3);
        }
    }

    // 0xc287f4e..0xc287f6e
    native::sub_eec5a10(reinterpret_cast<_Mtx_t>(mtx3));
    native::sub_9bd3c0(self + kC287b30F13D8);

    // 0xc287f70..0xc287fa7
    drainRemainingSentinelList(self + kC287b30F1378);

    // 0xc287fae..0xc287fd4
    releaseInlineableSlot4(*reinterpret_cast<std::uint8_t**>(self + kC287b30F1370), self + kC287b30F1338);
    *reinterpret_cast<std::uint64_t*>(self + kC287b30F1370) = 0;

    // 0xc287fdf..0xc288077
    native::sub_6ae330(self + kC287b30F1320);
    if (auto* vecBegin = *reinterpret_cast<std::uint8_t**>(self + kC287b30F1308); vecBegin != nullptr) {
        auto* vecEnd = *reinterpret_cast<std::uint8_t**>(self + kC287b30F1310);
        if (vecBegin != vecEnd) {
            // 0xc288010..0xc288035
            for (auto* cur = vecBegin; cur != vecEnd; cur += 0x10) {
                releaseRefCounted0C(*reinterpret_cast<std::uint8_t**>(cur + 0x8));
            }
            // 0xc288037..0xc288037
            vecBegin = *reinterpret_cast<std::uint8_t**>(self + kC287b30F1308);
        }
        // 0xc28803a..0xc288077
        auto* vecCap = *reinterpret_cast<std::uint8_t**>(self + kC287b30F1318);
        if (static_cast<std::size_t>(vecCap - vecBegin) >= 0x1000) {
            auto* basePtr = *reinterpret_cast<std::uint8_t**>(vecBegin - 8);
            std::uintptr_t diff = reinterpret_cast<std::uintptr_t>(vecBegin - 8) - reinterpret_cast<std::uintptr_t>(basePtr);
            if (diff >= 0x20) {
                invalidParamAbort();
            }
            vecBegin = basePtr;
        }
        native::sub_e935700(vecBegin);
        *reinterpret_cast<std::uint64_t*>(self + kC287b30F1308) = 0;
        *reinterpret_cast<std::uint64_t*>(self + kC287b30F1310) = 0;
        *reinterpret_cast<std::uint64_t*>(self + kC287b30F1318) = 0;
    }

    // 0xc28807f..0xc288117
    {
        auto* cur = *reinterpret_cast<std::uint8_t**>(self + kC287b30F10C0);
        auto* end = *reinterpret_cast<std::uint8_t**>(self + kC287b30F10C8);
        while (cur != end) {
            auto* ctrl = *reinterpret_cast<std::uint8_t**>(cur + 0x8);
            if (ctrl != nullptr) {
                long expected = *reinterpret_cast<long*>(ctrl + 0x8);
                // 0xc2880c0..0xc2880e3
                while (expected != 0) {
                    long prev = _InterlockedCompareExchange(reinterpret_cast<long*>(ctrl + 0x8), expected + 1, expected);
                    if (prev == expected) {
                        auto* obj = *reinterpret_cast<std::uint8_t**>(cur);
                        auto* ctrl2 = *reinterpret_cast<std::uint8_t**>(cur + 0x8);
                        if (obj != nullptr) {
                            auto* inner = *reinterpret_cast<std::uint8_t**>(obj + 0x18);
                            *reinterpret_cast<std::uint16_t*>(inner) = 0xFFFF;
                            *reinterpret_cast<std::uint8_t*>(obj + 0x10) = 0;
                        }
                        // 0xc2880e7..0xc288117
                        releaseSharedControlBlock(ctrl2);
                        break;
                    }
                    expected = prev;
                }
            }
            // 0xc2880a0..0xc2880a0
            cur += 0x10;
        }
    }

    // 0xc288119..0xc2881c3
    native::sub_6ae330(self + kC287b30F10D8);
    *reinterpret_cast<std::uint64_t*>(self + kC287b30F10D8) = 0;
    *reinterpret_cast<std::uint64_t*>(self + kC287b30F10D8 + 8) = 0;
    *reinterpret_cast<std::uint64_t*>(self + kC287b30F10E8) = 0;
    native::helpers::sub_c28b930(self + kC287b30F10C0);

    auto* frameBuilder = self + kC287b30FE60;
    native::helpers::sub_67bfe80(reinterpret_cast<native::helpers::FrameBuilder*>(frameBuilder));
    releaseSharedControlBlock(*reinterpret_cast<std::uint8_t**>(self + kC287b30F10A0));
    // 0xc288189..0xc2881ba
    releaseSharedControlBlock(*reinterpret_cast<std::uint8_t**>(self + kC287b30F1090));
    // 0xc2881c0..0xc2881fd
    native::helpers::sub_67bfc10(reinterpret_cast<native::helpers::BgfxFrameBuilder*>(frameBuilder));

    // 0xc2881c8..0xc288236
    auto* loader = self + kC287b30FBE8;
    native::sub_c28b720(loader);
    releaseInlineableSlot4(*reinterpret_cast<std::uint8_t**>(self + kC287b30FE50), self + kC287b30FE18);
    *reinterpret_cast<std::uint64_t*>(self + kC287b30FE50) = 0;
    // 0xc288208..0xc288236
    native::sub_c28b100(loader);
    releaseInlineableSlot4(*reinterpret_cast<std::uint8_t**>(self + kC287b30FBE0), self + kC287b30FBA8);
    *reinterpret_cast<std::uint64_t*>(self + kC287b30FBE0) = 0;

    // 0xc288241..0xc2882df
    {
        auto* cur = *reinterpret_cast<std::uint8_t**>(self + kC287b30F958);
        auto* end = *reinterpret_cast<std::uint8_t**>(self + kC287b30F960);
        while (cur != end) {
            auto* ctrl = *reinterpret_cast<std::uint8_t**>(cur + 0x8);
            if (ctrl != nullptr) {
                long expected = *reinterpret_cast<long*>(ctrl + 0x8);
                // 0xc288280..0xc2882ab
                while (expected != 0) {
                    long prev = _InterlockedCompareExchange(reinterpret_cast<long*>(ctrl + 0x8), expected + 1, expected);
                    if (prev == expected) {
                        auto* obj = *reinterpret_cast<std::uint8_t**>(cur);
                        auto* ctrl2 = *reinterpret_cast<std::uint8_t**>(cur + 0x8);
                        if (obj != nullptr) {
                            auto* inner = *reinterpret_cast<std::uint8_t**>(obj + 0x18);
                            *reinterpret_cast<std::uint16_t*>(inner) = 0xFFFF;
                            *reinterpret_cast<std::uint64_t*>(inner + 0x4) = 0;
                            *reinterpret_cast<std::uint8_t*>(obj + 0x10) = 0;
                        }
                        // 0xc2882af..0xc2882df
                        releaseSharedControlBlock(ctrl2);
                        break;
                    }
                    expected = prev;
                }
            }
            // 0xc288260..0xc288260
            cur += 0x10;
        }
    }

    // 0xc2882e4..0xc28836e
    native::sub_6ae330(self + kC287b30F970);
    *reinterpret_cast<std::uint64_t*>(self + kC287b30F970) = 0;
    *reinterpret_cast<std::uint64_t*>(self + kC287b30F970 + 8) = 0;
    *reinterpret_cast<std::uint64_t*>(self + kC287b30F980) = 0;
    native::helpers::sub_c273060(self + kC287b30F958);

    native::helpers::sub_67576c0(self + kC287b30F710);
    native::helpers::sub_6757450(self + kC287b30F710);
    native::helpers::sub_6757320(self + kC287b30F4C8);
    native::helpers::sub_67570b0(self + kC287b30F4C8);

    releaseSharedControlBlock(*reinterpret_cast<std::uint8_t**>(self + kC287b30F4A8));
    // 0xc288374..0xc2883a5
    releaseSharedControlBlock(*reinterpret_cast<std::uint8_t**>(self + kC287b30F498));

    // 0xc2883ab..0xc2883d9
    ::sub_c2914b0(self + kC287b30F2D8);
    native::helpers::sub_c2878c0(self + kC287b30F1D0);
    native::helpers::sub_c2879f0(self + kC287b30F40);
    if (*reinterpret_cast<void**>(self + kC287b30F38) != nullptr) {
        native::helpers::sub_c2a4150(self + kC287b30F38);
    }

    // 0xc2883de..0xc2883eb
    if (*reinterpret_cast<void**>(self + kC287b30F28) != nullptr) {
        native::helpers::sub_c2a4150(self + kC287b30F28);
    }

    // 0xc2883f0..0xc288409
    if (void* p20 = *reinterpret_cast<void**>(self + kC287b30F20); p20 != nullptr) {
        native::helpers::sub_c2ad210(p20);
        native::sub_e935700(p20);
    }

    // 0xc28840e..0xc28842d
    if (*reinterpret_cast<void**>(self + kC287b30F00) != nullptr) {
        native::helpers::sub_c2a4150(self);
        return;
    }

    // 0xc288432..0xc288446
    return;
}

static_assert(sizeof(SubC287b30Layout) == 0x1578, "sub_c287b30: owner layout size 0x1578");
static_assert(kC287b30F1558 + 0x10 == kC287b30F1568, "sub_c287b30: std::string SSO buffer + size offset");
static_assert(kC287b30F1568 + 0x8 == kC287b30F1570, "sub_c287b30: std::string size + capacity offset");

// Verbatim log of every call instruction in [0xc287b30, 0xc2884c1) (rdis dis output, two spaces after address):
#if 0
0xc287b94  call 0xE935700                                ; -> sub_e935700
0xc287bc0  call 0xC28BCF0                                ; -> sub_c28bcf0
0xc287bc9  call 0xC28BCF0                                ; -> sub_c28bcf0
0xc287bd9  call 0xEEC59F0                                ; -> sub_eec59f0
0xc287c28  call 0xE935700                                ; -> sub_e935700
0xc287c70  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc287cb1  call 0xEEC5A10                                ; -> sub_eec5a10
0xc287cbd  call 0x9BD3C0                                 ; -> sub_9bd3c0
0xc287d2e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc287d49  call 0xEEC59F0                                ; -> sub_eec59f0
0xc287d98  call 0xE935700                                ; -> sub_e935700
0xc287dde  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc287dfb  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc287e45  call 0xEEC5A10                                ; -> sub_eec5a10
0xc287e51  call 0x9BD3C0                                 ; -> sub_9bd3c0
0xc287ece  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc287ee9  call 0xEEC59F0                                ; -> sub_eec59f0
0xc287f25  call 0xE935700                                ; -> sub_e935700
0xc287f51  call 0xEEC5A10                                ; -> sub_eec5a10
0xc287f5d  call 0x9BD3C0                                 ; -> sub_9bd3c0
0xc287fce  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc287fe6  call 0x6AE330                                 ; -> sub_6ae330
0xc28802f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc28806c  call 0xE935700                                ; -> sub_e935700
0xc2880fb  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc288111  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc288120  call 0x6AE330                                 ; -> sub_6ae330
0xc28813d  call 0xC28B930                                ; -> sub_c28b930
0xc28814c  call 0x67BFE80                                ; -> sub_67bfe80
0xc28816d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc288183  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc2881a4  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc2881ba  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc2881c3  call 0x67BFC10                                ; -> sub_67bfc10
0xc2881d2  call 0xC28B720                                ; -> sub_c28b720
0xc2881f7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc28820b  call 0xC28B100                                ; -> sub_c28b100
0xc288230  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc2882c3  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc2882d9  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc2882eb  call 0x6AE330                                 ; -> sub_6ae330
0xc288308  call 0xC273060                                ; -> sub_c273060
0xc288317  call 0x67576C0                                ; -> sub_67576c0
0xc288320  call 0x6757450                                ; -> sub_6757450
0xc28832f  call 0x6757320                                ; -> sub_6757320
0xc288338  call 0x67570B0                                ; -> sub_67570b0
0xc288358  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc28836e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc28838f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc2883a5  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc2883b2  call 0xC2914B0                                ; -> sub_c2914b0
0xc2883be  call 0xC2878C0                                ; -> sub_c2878c0
0xc2883c7  call 0xC2879F0                                ; -> sub_c2879f0
0xc2883d9  call 0xC2A4150                                ; -> sub_c2a4150
0xc2883eb  call 0xC2A4150                                ; -> sub_c2a4150
0xc2883fc  call 0xC2AD210                                ; -> sub_c2ad210
0xc288409  call 0xE935700                                ; -> sub_e935700
0xc28844c  call 0xEEC5A00                                ; -> sub_eec5a00
0xc288461  call 0xEEC5A00                                ; -> sub_eec5a00
0xc28846c  call 0xEEC5A00                                ; -> sub_eec5a00
0xc288481  call 0xEEC5A00                                ; -> sub_eec5a00
0xc28848c  call 0xEEC5A00                                ; -> sub_eec5a00
0xc2884a1  call 0xEEC5A00                                ; -> sub_eec5a00
0xc2884ba  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
#endif

LIFT_FN(sub_c287b30, "sub_c287b30", 0xc287b30, native::dragon::sub_c287b30, nullptr);

} // namespace native::dragon
