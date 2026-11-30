// LIFT 0x56d5810 size 0x98 1.26.62.01 sub_56d5810
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56d5810.h"
#include "client/features/render/native/helpers/sub_eec59f0.h"
#include "client/features/render/native/helpers/sub_eec5a00.h"
#include "client/features/render/native/helpers/sub_eec5a10.h"
#include "client/features/render/native/helpers/sub_e935700.h"
#include "client/features/render/native/helpers/sub_56d58b0.h"


namespace native::helpers {

LIFT_FN(sub_56d5810, "sub_56d5810", 0x56d5810, sub_56d5810, nullptr);

static_assert(offsetof(sub_56d5810_rcx, f0) == 0x0, "sub_0x56d5810 rcx+0x0 field");
static_assert(offsetof(sub_56d5810_rcx, f40) == 0x40, "sub_0x56d5810 rcx+0x40 field");
static_assert(offsetof(sub_56d5810_rcx, f50) == 0x50, "sub_0x56d5810 rcx+0x50 field");
static_assert(offsetof(sub_56d5810_rcx, f9c) == 0x9c, "sub_0x56d5810 rcx+0x9c field");
static_assert(sizeof(sub_56d5810_rcx) >= 0xa0, "sub_0x56d5810 rcx sizeof lower bound");

static_assert(offsetof(sub_56d5810_rax, f8) == 0x8, "sub_0x56d5810 rax+0x8 field");
static_assert(sizeof(sub_56d5810_rax) >= 0x9, "sub_0x56d5810 rax sizeof lower bound");

static_assert(offsetof(sub_56d5810_rbx, f0) == 0x0, "sub_0x56d5810 rbx+0x0 field");
static_assert(offsetof(sub_56d5810_rbx, f8) == 0x8, "sub_0x56d5810 rbx+0x8 field");
static_assert(offsetof(sub_56d5810_rbx, f10) == 0x10, "sub_0x56d5810 rbx+0x10 field");
static_assert(sizeof(sub_56d5810_rbx) >= 0x11, "sub_0x56d5810 rbx sizeof lower bound");

#if 0
0x56d5821  call 0xEEC59F0
0x56d5848  call 0xE935700
0x56d5859  call 0x56D58B0
0x56d588e  call 0xEEC5A00
0x56d58a2  call 0xEEC5A00
#endif

uintptr_t sub_56d5810(void* self) {
    auto* rsi = reinterpret_cast<sub_56d5810_rcx*>(self);
    void* rdi = reinterpret_cast<char*>(self) + 0x50;
    void* rbx = nullptr;
    void* rax = nullptr;

    // 0x56d5810..0x56d582a: basic block 0
    L_0x56d5810:;
    if (native::sub_eec59f0(reinterpret_cast<_Mtx*>(rdi)) != 0) goto L_0x56d5889;

    // 0x56d582a..0x56d5836: basic block 1
    L_0x56d582a:;
    if (rsi->f9c == 0x7FFFFFFF) goto L_0x56d5893;

    // 0x56d5836..0x56d5840: basic block 2
    L_0x56d5836:;
    rbx = rsi->f40;
    rsi = reinterpret_cast<sub_56d5810_rcx*>(reinterpret_cast<char*>(rsi) + 0x40);
    goto L_0x56d5850;

    // 0x56d5840..0x56d5850: basic block 3
    L_0x56d5840:;
    native::sub_e935700(rbx);
    rbx = *reinterpret_cast<void**>(rsi);

    // 0x56d5850..0x56d5855: basic block 4
    L_0x56d5850:;
    if (rbx == rsi) goto L_0x56d587a;

    // 0x56d5855..0x56d5866: basic block 5
    L_0x56d5855:;
    native::helpers::sub_56d58b0(reinterpret_cast<char*>(rbx) + 0x10);
    rax = *reinterpret_cast<void**>(rbx);
    if (rax == rbx) goto L_0x56d5840;

    // 0x56d5866..0x56d587a: basic block 6
    L_0x56d5866:;
    {
        void* rcx = *reinterpret_cast<void**>(reinterpret_cast<char*>(rbx) + 0x8);
        *reinterpret_cast<void**>(rcx) = rax;
        *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x8) = rcx;
        *reinterpret_cast<void**>(rbx) = rbx;
        *reinterpret_cast<void**>(reinterpret_cast<char*>(rbx) + 0x8) = rbx;
    }
    goto L_0x56d5840;

    // 0x56d587a..0x56d5889: basic block 7
    L_0x56d587a:;
    native::sub_eec5a10(reinterpret_cast<_Mtx_t>(rdi));
    return 0;

    // 0x56d5889..0x56d5893: basic block 8
    L_0x56d5889:;
    native::sub_eec5a00(5);

    // 0x56d5893..0x56d58a8: basic block 9
    L_0x56d5893:;
    reinterpret_cast<sub_56d5810_rcx*>(self)->f9c = 0x7FFFFFFE;
    native::sub_eec5a00(6);
    __debugbreak();
    return 0;
}

} // namespace native::helpers
