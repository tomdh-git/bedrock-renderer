// LIFT 0xc269790 size 0xb48 1.26.62.01 sub_c269790
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/dragon/sub_c269790.h"
#include "client/features/render/native/helpers/sub_58f1b0.h"
#include "client/features/render/native/helpers/sub_6754f80.h"
#include "client/features/render/native/helpers/sub_6755280.h"
#include "client/features/render/native/helpers/sub_6755820.h"
#include "client/features/render/native/helpers/sub_67559d0.h"
#include "client/features/render/native/helpers/sub_6755c40.h"
#include "client/features/render/native/helpers/sub_67580d0.h"
#include "client/features/render/native/helpers/sub_e935700.h"

#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace native {
void* sub_c26caa0(void* a0, void* a1, void* a2);
} // namespace native

namespace native::dragon {

namespace {

// 0xc269881  call qword ptr [0xF99FFA0]
__declspec(noinline) void* vtable_slot0(void* self, void* out) {
    auto vtable = *reinterpret_cast<void***>(self);
    using Fn = void* (*)(void*, void*);
    return reinterpret_cast<Fn>(vtable[0])(self, out);
}

__declspec(noinline) void* vtable_slot1(void* self, void* out) {
    auto vtable = *reinterpret_cast<void***>(self);
    using Fn = void* (*)(void*, void*);
    return reinterpret_cast<Fn>(vtable[1])(self, out);
}

__declspec(noinline) void vtable_slot4(void* self, int flag) {
    auto vtable = *reinterpret_cast<void***>(self);
    using Fn = void (*)(void*, int);
    reinterpret_cast<Fn>(vtable[4])(self, flag);
}

__declspec(noinline) std::uint8_t allocator_slot2(void* self, std::uint64_t arg) {
    auto vtable = *reinterpret_cast<void***>(self);
    using Fn = std::uint8_t (*)(void*, std::uint64_t);
    return reinterpret_cast<Fn>(vtable[2])(self, arg);
}

// 0xc26a2d1  call qword ptr [0xF9A8C78]
[[noreturn]] __declspec(noinline) void invalid_parameter() {
    native::gameData<void (*)(void*, void*, void*, void*, void*)>(0xF9A8C78)(
        nullptr, nullptr, nullptr, nullptr, nullptr);
    __debugbreak();
    for (;;) {
    }
}

// Exact MSVC large-block free used by the four string resets.
__declspec(noinline) void free_block(void* buffer, std::uint64_t cap) {
    if (cap < 0x10) {
        return;
    }
    std::uint64_t size = cap + 1;
    void* block = buffer;
    if (size >= 0x1000) {
        std::uint8_t* header = static_cast<std::uint8_t*>(buffer) - 8;
        void* h = *reinterpret_cast<void**>(header);          // value read, not dereferenced
        if (reinterpret_cast<std::uintptr_t>(header) -
                reinterpret_cast<std::uintptr_t>(h) >= 0x20) {
            invalid_parameter();
        }
        size = cap + 0x28;
        block = h;
    }
    native::sub_e935700(reinterpret_cast<std::uintptr_t>(block), size);
}

} // namespace

Out1* sub_c269790(Out1* p1, P2* p2, P3* p3, std::uint64_t p4, Big* p5,
                  std::uint8_t p6, P7* p7, native::helpers::sub_58f1b0_rdx* p8,
                  P9* p9, std::uint16_t p10, P9* p11, P9* p12) {
    std::uint8_t* p1b = reinterpret_cast<std::uint8_t*>(p1);
    std::uint8_t* p5b = reinterpret_cast<std::uint8_t*>(p5);
    std::uint8_t* p7b = reinterpret_cast<std::uint8_t*>(p7);
    Out1* saveOut = p1;
    void* rcxTmp = nullptr;
    void* rdiTmp = nullptr;
    void* rsiMove = nullptr;
    void* r14Self = nullptr;
    std::uint8_t buf5D8[0x38]{};
    void* saved610 = nullptr;
    std::uint8_t buf618[0x38]{};
    void* saved650 = nullptr;
    std::uint8_t flag658 = 0;
    std::uint8_t buf660[0x38]{};
    void* saved698 = nullptr;
    native::helpers::sub_58f1b0_rcx local6E0{};
    std::uint8_t buf590[0x38]{};
    void* saved5C8 = nullptr;
    std::uint8_t saved71F = 0;
    Arg7Copy arg7copy{};
    std::uint8_t* a7b = reinterpret_cast<std::uint8_t*>(&arg7copy);
    Local350 local350{};
    std::uint8_t* l350b = reinterpret_cast<std::uint8_t*>(&local350);
    FrameStateM58 localM58{};
    Big local178{};
    std::uint8_t* l178b = reinterpret_cast<std::uint8_t*>(&local178);
    std::uint8_t al = 0;
    std::uint8_t state = 0;
    std::uint8_t esiState = 0;

    // 0xc269790..0xc269888: prologue, zero arg1, shared_ptr of arg12+0x38
    std::memset(p1->f10, 0, 0x10);              // 0xc2697db
    std::memset(p1->f00, 0, 0x10);              // 0xc2697df
    p1->f20 = p4;                               // 0xc2697e2
    p1->f28 = 0x2D000000500ULL;                 // 0xc2697f0
    p1->f30 = 0;                                // 0xc2697f4
    *(p1b + 0x35) = 0;                          // 0xc2697fb
    std::memset(p1->f68, 0, 0x10);              // 0xc26982b
    p1->f78 = 0;                                // 0xc26982f
    std::memset(p1->zero0x38, 0, 0x10);         // 0xc269837
    std::memset(p1->zero0x38 + 0x10, 0, 0x10);  // 0xc26983b
    std::memset(p1b + 0x54, 0, 0x10);           // 0xc26983f
    saved610 = nullptr;                         // 0xc269843
    rcxTmp = p12->ctrl;                         // 0xc26984e
    saveOut = p1;                               // 0xc26985d
    if (rcxTmp) {
        saved610 = vtable_slot0(rcxTmp, buf5D8);
        // 0xc269881  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    }

    // 0xc26988f..0xc2698be: shared_ptr of arg11+0x38
    saved698 = nullptr;
    rcxTmp = p11->ctrl;                         // 0xc2698a1
    if (rcxTmp) {
        saved698 = vtable_slot0(rcxTmp, buf660);
        // 0xc2698b7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    }

    // 0xc2698c5..0xc269923: copy arg8 string, conditional shared_ptr of arg9
    (void)native::helpers::sub_58f1b0(&local6E0, p8);
    // 0xc2698d3  call 0x58F1B0                                 ; -> sub_58f1b0
    flag658 = 0;                                // 0xc2698d9
    rcxTmp = p9->ctrl;                          // 0xc2698ff
    if (p9->f40 == 1) {                         // 0xc2698e7
        saved650 = nullptr;
        if (rcxTmp) {
            saved650 = vtable_slot0(rcxTmp, buf618);
            // 0xc269915  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
        }
        flag658 = 1;                            // 0xc269923
    }

    // 0xc26992a..0xc2699d4: copy arg7 head into rbp+0x520
    *(reinterpret_cast<std::uint64_t*>(a7b + 0x10)) = p7->f10;   // 0xc26992a
    std::memcpy(a7b, p7b, 0x10);                                 // 0xc269935
    std::memcpy(a7b + 0x28, p7b + 0x28, 0x10);                   // 0xc269945
    std::memcpy(a7b + 0x18, p7b + 0x18, 0x10);                   // 0xc269940
    p7->size28 = 0;                                              // 0xc269958
    p7->cap30 = 0xF;                                             // 0xc269960
    *reinterpret_cast<std::uint8_t*>(&p7->buf18) = 0;            // 0xc269968
    std::memcpy(a7b + 0x38, p7b + 0x38, 0x08);                   // 0xc26996d
    std::memcpy(a7b + 0x3E, p7b + 0x3E, 0x08);                   // 0xc269971
    std::memcpy(a7b + 0x48, p7b + 0x48, 0x10);                   // 0xc269983
    std::memcpy(a7b + 0x58, p7b + 0x58, 0x10);                   // 0xc269988
    std::memcpy(a7b + 0x68, p7b + 0x68, 0x08);                   // 0xc26999b

    // 0xc2699a6..0xc269a17: steal arg7's +0xA8 shared_ptr
    rsiMove = buf590;                            // 0xc2699a6
    r14Self = p7b + 0x70;                        // 0xc2699ad
    saved5C8 = nullptr;                          // 0xc2699b1
    rcxTmp = p7->a8;                             // 0xc2699bc
    if (!rcxTmp) {
        goto Lc269a17;
    }
    if (rcxTmp == r14Self) {
        goto Lc2699d6;
    }
    saved5C8 = rcxTmp;                           // 0xc2699cd
    goto Lc269a0c;

Lc2699d6:
    // 0xc2699d6..0xc269a06
    saved5C8 = vtable_slot1(rcxTmp, rsiMove);
    // 0xc2699e0  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    rcxTmp = p7->a8;                             // 0xc2699ed
    if (!rcxTmp) {
        goto Lc269a17;
    }
    vtable_slot4(rcxTmp, rcxTmp != r14Self ? 1 : 0);
    // 0xc269a06  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

Lc269a0c:
    // 0xc269a0c..0xc269a0c
    p7->a8 = nullptr;                            // 0xc269a0c

    // 0xc269a17..0xc269abf: allocate tag, build the request in rbp+0x350
Lc269a17:
    saved71F = allocator_slot2(native::gameData<void*>(0x1233E1B0), 0x42);
    // 0xc269a27  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    local350.f10 = p10;                          // 0xc269a34
    std::memcpy(&local350.f0, p2, 0x10);         // 0xc269a42
    std::memcpy(&local350.f14, p3, 0x08);        // 0xc269a53
    local350.f1c = p6;                           // 0xc269a3b
    local350.f60 = 0;                            // 0xc269a63
    local350.f90 = 0;                            // 0xc269a71
    if (local6E0.flag == 1) {                    // 0xc269a78
        std::memcpy(l350b + 0x68, reinterpret_cast<std::uint8_t*>(&local6E0), 0x10);
        std::memcpy(l350b + 0x78, reinterpret_cast<std::uint8_t*>(&local6E0) + 0x10, 0x10);
        local6E0.size = 0;
        local6E0.capacity = 0xF;
        *reinterpret_cast<std::uint8_t*>(&local6E0.buffer) = 0;
        local350.f88 = local6E0.f20;             // 0xc269ab3
        local350.f90 = 1;                        // 0xc269abf
    }

    // 0xc269ac6..0xc269af1: shared_ptr of arg11 (saved698)
    local350.saved420 = nullptr;
    rcxTmp = saved698;
    if (rcxTmp) {
        local350.saved420 = vtable_slot0(rcxTmp, local350.buf3E8);
        // 0xc269aea  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    }

    // 0xc269af8..0xc269b23: shared_ptr of arg12 (saved610)
    local350.saved460 = nullptr;
    rcxTmp = saved610;
    if (rcxTmp) {
        local350.saved460 = vtable_slot0(rcxTmp, local350.buf428);
        // 0xc269b1c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    }

    // 0xc269b2a..0xc269bd9: copy arg7 head into the request at +0x118
    *(reinterpret_cast<std::uint64_t*>(l350b + 0x128)) = arg7copy.f10;  // 0xc269b2a
    std::memcpy(l350b + 0x118, a7b, 0x10);                              // 0xc269b3f
    std::memcpy(l350b + 0x130, a7b + 0x18, 0x10);                       // 0xc269b4d
    std::memcpy(l350b + 0x140, a7b + 0x28, 0x10);                       // 0xc269b50
    arg7copy.size28 = 0;                                                // 0xc269b62
    arg7copy.cap30 = 0xF;                                               // 0xc269b6d
    *reinterpret_cast<std::uint8_t*>(&arg7copy.buf18) = 0;              // 0xc269b78
    std::memcpy(l350b + 0x150, a7b + 0x38, 0x08);                       // 0xc269b7f
    std::memcpy(l350b + 0x156, a7b + 0x3E, 0x08);                       // 0xc269b83
    std::memcpy(l350b + 0x160, a7b + 0x48, 0x10);                       // 0xc269b95
    std::memcpy(l350b + 0x170, a7b + 0x58, 0x10);                       // 0xc269b99
    std::memcpy(l350b + 0x180, a7b + 0x68, 0x08);                       // 0xc269bab
    local350.saved510 = nullptr;                                        // 0xc269bb6
    rcxTmp = saved5C8;                                                  // 0xc269bc1
    if (!rcxTmp) {
        goto Lc269c20;
    }
    if (rcxTmp == rsiMove) {
        goto Lc269bdb;
    }
    local350.saved510 = rcxTmp;                                         // 0xc269bd2
    goto Lc269c15;

Lc269bdb:
    // 0xc269bdb..0xc269c0f
    local350.saved510 = vtable_slot1(rcxTmp, local350.buf4D8);
    // 0xc269be9  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    rcxTmp = saved5C8;                                                  // 0xc269bf6
    if (!rcxTmp) {
        goto Lc269c20;
    }
    vtable_slot4(rcxTmp, rcxTmp != rsiMove ? 1 : 0);
    // 0xc269c0f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

Lc269c15:
    // 0xc269c15..0xc269c15
    saved5C8 = nullptr;                                                 // 0xc269c15

    // 0xc269c20..0xc269c9e: load, step, free the tag, release arg7's copy
Lc269c20:
    (void)native::helpers::sub_6754f80(
        reinterpret_cast<native::helpers::sub_6754f80_rcx*>(&localM58),
        reinterpret_cast<const native::helpers::sub_6754f80_rdx*>(&local350));
    // 0xc269c2b  call 0x6754F80                                ; -> sub_6754f80
    localM58.f1c8 = 0;                            // 0xc269c31
    (void)native::sub_c26caa0(p1, &local178, &localM58);
    // 0xc269c4a  call 0xC26CAA0                                ; -> sub_c26caa0
    (void)native::helpers::sub_6755820(&local350);
    // 0xc269c57  call 0x6755820                                ; -> sub_6755820
    (void)allocator_slot2(native::gameData<void*>(0x1233E1B0), saved71F);
    // 0xc269c71  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    rcxTmp = saved5C8;
    if (rcxTmp) {
        vtable_slot4(rcxTmp, rcxTmp != rsiMove ? 1 : 0);
        // 0xc269c98  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
        saved5C8 = nullptr;
    }

    // 0xc269ca9..0xc269ce9: reset arg7 copy (rbp+0x520) string
    free_block(arg7copy.buf18, arg7copy.cap30);
    // 0xc269ce9  call 0xE935700                                ; -> sub_e935700

    // 0xc269cee..0xc269d3a: reset the copy; release arg9's shared_ptr
    arg7copy.size28 = 0;                         // 0xc269cee
    arg7copy.cap30 = 0xF;                        // 0xc269cf9
    *reinterpret_cast<std::uint8_t*>(&arg7copy.buf18) = 0;  // 0xc269d04
    if (flag658 == 1) {                          // 0xc269d0b
        rcxTmp = saved650;
        if (rcxTmp) {
            vtable_slot4(rcxTmp, rcxTmp != static_cast<void*>(buf618) ? 1 : 0);
            // 0xc269d34  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
            saved650 = nullptr;
        }
    }

    // 0xc269d45..0xc269da9: reset arg8's string if it was copied
    if (local6E0.flag == 1) {                    // 0xc269d45
        free_block(local6E0.buffer, local6E0.capacity);
        // 0xc269d8e  call 0xE935700                                ; -> sub_e935700
        local6E0.size = 0;                       // 0xc269d93
        local6E0.capacity = 0xF;                 // 0xc269d9e
        *reinterpret_cast<std::uint8_t*>(&local6E0.buffer) = 0;  // 0xc269da9
    }

    // 0xc269db0..0xc269dd6: release arg11's saved shared_ptr
    rcxTmp = saved698;
    if (rcxTmp) {
        vtable_slot4(rcxTmp, rcxTmp != static_cast<void*>(buf660) ? 1 : 0);
        // 0xc269dd0  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
        saved698 = nullptr;
    }

    // 0xc269de1..0xc269e08: release arg12's saved shared_ptr
    rcxTmp = saved610;
    if (rcxTmp) {
        vtable_slot4(rcxTmp, rcxTmp != static_cast<void*>(buf5D8) ? 1 : 0);
        // 0xc269e08  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    }

    // 0xc269e0e..0xc269e42: state transition of the new state (local178)
    al = p5->f1d0;                               // 0xc269e0e
    if (local178.f1d0 == 1) {                    // 0xc269e15
        if (al == 0) {
            goto Lc269e7a;
        }
        localM58.head.f0[0] = p5;                // 0xc269e22
        native::helpers::sub_67580d0(p5, &localM58, &local178);
        // 0xc269e3c  call 0x67580D0                                ; -> sub_67580d0
        goto Lc269eec;
    }

    // 0xc269e47..0xc269e78: old state present, dispatch on p5->f1c8
    if (al == 0) {
        goto Lc269eec;
    }
    state = static_cast<std::uint8_t>(p5->f1c8); // 0xc269e4f
    if (state > 3) {
        goto Lc269ee5;
    }
    if (state == 0) {
        (void)native::helpers::sub_6755820(p5);
        // 0xc269e73  call 0x6755820                                ; -> sub_6755820
        goto Lc269ee5;
    }
    if (state == 1) {
        (void)native::helpers::sub_67559d0(p5);
        // 0xc269ebe  call 0x67559D0                                ; -> sub_67559d0
        goto Lc269ee5;
    }
    if (state == 2) {
        (void)native::helpers::sub_6755c40(p5);
        // 0xc269ee0  call 0x6755C40                                ; -> sub_6755c40
    }
    goto Lc269ee5;

    // 0xc269e7a..0xc269ee0: no old state, dispatch on local178.f1c8
Lc269e7a:
    p5->f1c8 = -1;                               // 0xc269e7a
    esiState = static_cast<std::uint8_t>(local178.f1c8);  // 0xc269e81
    if (esiState > 3) {
        goto Lc26a148;
    }
    if (esiState == 0) {
        (void)native::helpers::sub_6754f80(
            reinterpret_cast<native::helpers::sub_6754f80_rcx*>(p5),
            reinterpret_cast<const native::helpers::sub_6754f80_rdx*>(&local178));
        // 0xc269eb0  call 0x6754F80                                ; -> sub_6754f80
        goto Lc26a133;
    }
    if (esiState == 1) {
        (void)native::helpers::sub_6755280(p5, &local178);
        // 0xc269ed3  call 0x6755280                                ; -> sub_6755280
        goto Lc26a133;
    }
    if (esiState == 2) {
        goto Lc269efe;
    }
    goto Lc26a133;

Lc269ee5:
    // 0xc269ee5..0xc269ee5
    p5->f1d0 = 0;                                // 0xc269ee5

Lc269eec:
    // 0xc269eec..0xc269f46
    if (local178.f1d0 == 1) {                    // 0xc269eec
        goto Lc26a158;
    }
    goto Lc26a19d;

    // 0xc269efe..0xc269f46: move local178 string/flag into p5
Lc269efe:
    p5->f28 = 0;                                 // 0xc269efe
    if (local178.f28 == 1) {                     // 0xc269f02
        std::memcpy(p5b + 0x10, l178b + 0x10, 0x10);          // 0xc269f0b
        std::memcpy(p5b, l178b, 0x10);                        // 0xc269f12
        *reinterpret_cast<std::uint64_t*>(l178b + 0x10) = 0;  // 0xc269f20
        *reinterpret_cast<std::uint64_t*>(l178b + 0x18) = 0xF;// 0xc269f2b
        l178b[0] = 0;                                         // 0xc269f36
        *reinterpret_cast<std::uint32_t*>(p5b + 0x20) =
            *reinterpret_cast<std::uint32_t*>(l178b + 0x20);  // 0xc269f3d
    }
    p5->f28 = 1;                                 // 0xc269f46

    // 0xc269f4a..0xc269f6e: move shared_ptr +0x68
    p5->f68 = nullptr;                           // 0xc269f4a
    rcxTmp = local178.f68;                       // 0xc269f52
    if (rcxTmp) {
        rdiTmp = l178b + 0x30;                   // 0xc269f5e
        if (rcxTmp != rdiTmp) {
            p5->f68 = rcxTmp;                    // 0xc269f6a
            goto Lc269fa4;
        }
        // 0xc269f70..0xc269f9e
        p5->f68 = vtable_slot1(rcxTmp, p5b + 0x30);
        // 0xc269f7b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
        rcxTmp = local178.f68;                   // 0xc269f85
        if (rcxTmp) {
            vtable_slot4(rcxTmp, rcxTmp != rdiTmp ? 1 : 0);
            // 0xc269f9e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
        }
    }
Lc269fa4:
    // 0xc269fa4..0xc269fa4
    local178.f68 = nullptr;                      // 0xc269fa4

    // 0xc269faf..0xc269fd9: move shared_ptr +0xA8
    p5->fa8 = nullptr;                           // 0xc269faf
    rcxTmp = local178.fa8;                       // 0xc269fba
    if (rcxTmp) {
        rdiTmp = l178b + 0x70;                   // 0xc269fc6
        if (rcxTmp != rdiTmp) {
            p5->fa8 = rcxTmp;                    // 0xc269fd2
            goto Lc26a012;
        }
        // 0xc269fdb..0xc26a00c
        p5->fa8 = vtable_slot1(rcxTmp, p5b + 0x70);
        // 0xc269fe6  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
        rcxTmp = local178.fa8;                   // 0xc269ff3
        if (rcxTmp) {
            vtable_slot4(rcxTmp, rcxTmp != rdiTmp ? 1 : 0);
            // 0xc26a00c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
        }
    }
Lc26a012:
    // 0xc26a012..0xc26a012
    local178.fa8 = nullptr;                      // 0xc26a012

    // 0xc26a01d..0xc26a0e9: copy the remaining fields, move shared_ptr +0x158
    p5->fc0 = local178.fc0;                       // 0xc26a01d
    std::memcpy(p5b + 0xb0, l178b + 0xb0, 0x10);  // 0xc26a02b
    std::memcpy(p5b + 0xd8, l178b + 0xd8, 0x10);  // 0xc26a039
    std::memcpy(p5b + 0xc8, l178b + 0xc8, 0x10);  // 0xc26a04e
    *reinterpret_cast<std::uint64_t*>(l178b + 0xd8) = 0;   // 0xc26a055
    *reinterpret_cast<std::uint64_t*>(l178b + 0xe0) = 0xF; // 0xc26a060
    l178b[0xc8] = 0;                              // 0xc26a06b
    p5->fe8 = local178.fe8;                       // 0xc26a072
    std::memcpy(p5b + 0xee, l178b + 0xee, 0x08);  // 0xc26a07f
    std::memcpy(p5b + 0xf8, l178b + 0xf8, 0x10);  // 0xc26a08e
    std::memcpy(p5b + 0x108, l178b + 0x108, 0x10);// 0xc26a09c
    p5->f118 = local178.f118;                     // 0xc26a0aa
    p5->f158 = nullptr;                           // 0xc26a0b8
    rcxTmp = local178.f158;                       // 0xc26a0c3
    if (rcxTmp) {
        void* p5Reload = p5;                      // 0xc26a0cf
        rdiTmp = l178b + 0x120;                   // 0xc26a0d6
        if (rcxTmp != rdiTmp) {
            static_cast<Big*>(p5Reload)->f158 = rcxTmp;  // 0xc26a0e2
            goto Lc26a128;
        }
        // 0xc26a0eb..0xc26a122
        static_cast<Big*>(p5Reload)->f158 =
            vtable_slot1(rcxTmp, reinterpret_cast<std::uint8_t*>(p5Reload) + 0x120);
        // 0xc26a0fc  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
        rcxTmp = local178.f158;                   // 0xc26a109
        if (rcxTmp) {
            vtable_slot4(rcxTmp, rcxTmp != rdiTmp ? 1 : 0);
            // 0xc26a122  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
        }
    }
Lc26a128:
    // 0xc26a128..0xc26a128
    local178.f158 = nullptr;                      // 0xc26a128

    // 0xc26a133..0xc26a141: commit the state byte
Lc26a133:
    p5->f1c8 = static_cast<std::int8_t>(esiState); // 0xc26a13a

    // 0xc26a148..0xc26a156
Lc26a148:
    p5->f1d0 = 1;                                 // 0xc26a148
    if (local178.f1d0 != 1) {                     // 0xc26a14f
        goto Lc26a19d;
    }

    // 0xc26a158..0xc26a198: destroy local178's old state
Lc26a158:
    state = static_cast<std::uint8_t>(local178.f1c8);  // 0xc26a158
    if (state > 3) {
        goto Lc26a19d;
    }
    if (state == 0) {
        (void)native::helpers::sub_6755820(&local178);
        // 0xc26a17c  call 0x6755820                                ; -> sub_6755820
        goto Lc26a19d;
    }
    if (state == 1) {
        (void)native::helpers::sub_67559d0(&local178);
        // 0xc26a18a  call 0x67559D0                                ; -> sub_67559d0
        goto Lc26a19d;
    }
    if (state == 2) {
        (void)native::helpers::sub_6755c40(&local178);
        // 0xc26a198  call 0x6755C40                                ; -> sub_6755c40
    }

    // 0xc26a19d..0xc26a1bc: release arg7's +0xA8 shared_ptr (rdi = arg7)
Lc26a19d:
    rcxTmp = p7->a8;                              // 0xc26a19d
    if (rcxTmp) {
        vtable_slot4(rcxTmp, rcxTmp != r14Self ? 1 : 0);
        // 0xc26a1b6  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    }
    p7->a8 = nullptr;                             // 0xc26a1bc

    // 0xc26a1c7..0xc26a220: free and reset arg7's string
    free_block(p7->buf18, p7->cap30);
    // 0xc26a20b  call 0xE935700                                ; -> sub_e935700
    p7->size28 = 0;                               // 0xc26a210
    p7->cap30 = 0xF;                              // 0xc26a218
    *reinterpret_cast<std::uint8_t*>(&p7->buf18) = 0;  // 0xc26a220

    // 0xc26a224..0xc26a282: free and reset arg8's string
    if (p8->flag == 1) {                          // 0xc26a22b
        free_block(p8->buffer, p8->capacity);
        // 0xc26a266  call 0xE935700                                ; -> sub_e935700
        p8->size = 0;                             // 0xc26a272
        p8->capacity = 0xF;                       // 0xc26a27a
        *reinterpret_cast<std::uint8_t*>(&p8->buffer) = 0;  // 0xc26a282
    }

    // 0xc26a285..0xc26a2a1: release arg9's +0x38 shared_ptr
    if (p9->f40 == 1) {                           // 0xc26a285
        rcxTmp = p9->ctrl;                        // 0xc26a28b
        if (rcxTmp) {
            vtable_slot4(rcxTmp, rcxTmp != p9 ? 1 : 0);
            // 0xc26a2a1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
        }
    }

    // 0xc26a2a7..0xc26a2bd: epilogue
    return saveOut;                               // 0xc26a2a7
}

// 0xc26a2be..0xc26a2d7: invalid_parameter() handler above.
// 0xc26a2d1  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]

// Verbatim log of every call instruction in [0xc269790, 0xc26a2d8) (rdis dis output, two spaces after address):
#if 0
0xc269881  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc2698b7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc2698d3  call 0x58F1B0                                 ; -> sub_58f1b0
0xc269915  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc2699e0  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc269a06  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc269a27  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc269aea  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc269b1c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc269be9  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc269c0f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc269c2b  call 0x6754F80                                ; -> sub_6754f80
0xc269c4a  call 0xC26CAA0                                ; -> sub_c26caa0
0xc269c57  call 0x6755820                                ; -> sub_6755820
0xc269c71  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc269c98  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc269ce9  call 0xE935700                                ; -> sub_e935700
0xc269d34  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc269d8e  call 0xE935700                                ; -> sub_e935700
0xc269dd0  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc269e08  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc269e3c  call 0x67580D0                                ; -> sub_67580d0
0xc269e73  call 0x6755820                                ; -> sub_6755820
0xc269eb0  call 0x6754F80                                ; -> sub_6754f80
0xc269ebe  call 0x67559D0                                ; -> sub_67559d0
0xc269ed3  call 0x6755280                                ; -> sub_6755280
0xc269ee0  call 0x6755C40                                ; -> sub_6755c40
0xc269f7b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc269f9e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc269fe6  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc26a00c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc26a0fc  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc26a122  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc26a17c  call 0x6755820                                ; -> sub_6755820
0xc26a18a  call 0x67559D0                                ; -> sub_67559d0
0xc26a198  call 0x6755C40                                ; -> sub_6755c40
0xc26a1b6  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc26a20b  call 0xE935700                                ; -> sub_e935700
0xc26a266  call 0xE935700                                ; -> sub_e935700
0xc26a2a1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc26a2d1  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
#endif

LIFT_FN(sub_c269790, "sub_c269790", 0xc269790, sub_c269790, nullptr);

} // namespace native::dragon
