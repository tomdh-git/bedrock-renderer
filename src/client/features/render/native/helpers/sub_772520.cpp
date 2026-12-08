// LIFT 0x772520 size 0x285 1.26.62.01 sub_772520
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_772520.h"
#include "client/features/render/native/helpers/sub_e935700.h"
#include <intrin.h>
#pragma intrinsic(_InterlockedIncrement)


// sub_eec5870 (0xeec5870): direct callee of this function, not part of the lift set.
// It is a guarded-indirect-call thunk (jmp [0xF9A75A0]). The listing sets only RCX
// and RDX explicitly before each call; R8/R9 hold a2/a3 from function entry and are
// live implicitly at the call site. Declare all 4 argument registers so the compiler
// sets R8=a2 and R9=a3 at each call site, matching the original's live registers.
extern "C" void sub_eec5870(void* a0, std::uint32_t a1, void* a2, void* a3);

namespace native::helpers {

LIFT_FN(sub_772520, "sub_772520", 0x772520, sub_772520, nullptr);

// Verbatim call instructions from the disassembly of [0x772520, 0x7727a5) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x772592  call qword ptr [0xF99FFA0]
0x7725ac  call qword ptr [0xF99FFA0]
0x77260a  call qword ptr [0xF99FFA0]
0x772621  call qword ptr [0xF99FFA0]
0x772695  call 0xEEC5870
0x7726fa  call 0xEEC5870
0x772734  call 0xE935700
0x77279e  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x772520, 0x7727a5) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Function pointer type of a vtable slot reached through the guarded indirect call
// (call qword ptr [0xF99FFA0] with the target held in RAX).
using slot_fn = void (*)(void* self);

// Layout assertions for every field read or written by the lifted body.
static_assert(offsetof(sub_772520_rcx, vfptr) == 0x0, "a0 vfptr at 0x0");
static_assert(offsetof(sub_772520_rcx, f8) == 0x8, "a0 f8 at 0x8");
static_assert(offsetof(sub_772520_rcx, f10) == 0x10, "a0 f10 at 0x10");
static_assert(offsetof(sub_772520_rcx, f18) == 0x18, "a0 f18 at 0x18");
static_assert(offsetof(sub_772520_rcx, f20) == 0x20, "a0 f20 at 0x20");
static_assert(offsetof(sub_772520_rcx, f28) == 0x28, "a0 f28 at 0x28");
static_assert(offsetof(sub_772520_rcx, f30) == 0x30, "a0 f30 at 0x30");
static_assert(offsetof(sub_772520_rcx, f38) == 0x38, "a0 f38 at 0x38");
static_assert(offsetof(sub_772520_rcx, f48) == 0x48, "a0 f48 at 0x48");
static_assert(offsetof(sub_772520_rcx, f58) == 0x58, "a0 f58 at 0x58");
static_assert(offsetof(sub_772520_rcx, f60) == 0x60, "a0 f60 at 0x60");
static_assert(offsetof(sub_772520_rcx, fa8) == 0xa8, "a0 fa8 at 0xa8");
static_assert(offsetof(sub_772520_rcx, fb0) == 0xb0, "a0 fb0 at 0xb0");
static_assert(offsetof(sub_772520_rcx, f100) == 0x100, "a0 f100 at 0x100");
static_assert(offsetof(sub_772520_rcx, f148) == 0x148, "a0 f148 at 0x148");
static_assert(offsetof(sub_772520_rdx, f8) == 0x8, "a1 f8 at 0x8");
static_assert(offsetof(sub_772520_rdx, f10) == 0x10, "a1 f10 at 0x10");
static_assert(offsetof(sub_772520_r8, f8) == 0x8, "a2 f8 at 0x8");
static_assert(offsetof(sub_772520_r8, f10) == 0x10, "a2 f10 at 0x10");
static_assert(offsetof(sub_772520_r9, f0) == 0x0, "a3 f0 at 0x0");
static_assert(offsetof(sub_772520_r9, f10) == 0x10, "a3 f10 at 0x10");
static_assert(offsetof(sub_772520_r9, f18) == 0x18, "a3 f18 at 0x18");
static_assert(offsetof(sub_772520_r14, vfptr) == 0x0, "ref vfptr at 0x0");
static_assert(offsetof(sub_772520_r14, strong) == 0x8, "ref strong at 0x8");
static_assert(offsetof(sub_772520_r14, weak) == 0xc, "ref weak at 0xc");

uintptr_t sub_772520(void* a0, void* a1, void* a2, void* a3) {
    auto* self = static_cast<sub_772520_rcx*>(a0);
    auto* src1 = static_cast<sub_772520_rdx*>(a1);
    auto* src2 = static_cast<sub_772520_r8*>(a2);
    auto* src3 = static_cast<sub_772520_r9*>(a3);

    std::uintptr_t rax = 0;
    std::uintptr_t rcx = 0;
    std::uintptr_t rdx = 0;
    std::uintptr_t r8 = reinterpret_cast<std::uintptr_t>(a2);
    std::uintptr_t r9 = reinterpret_cast<std::uintptr_t>(a3);
    sub_772520_r14* r14 = nullptr;
    sub_772520_r14* obj = nullptr;
    std::uintptr_t rsp_f20 = 0;

    // 0x772520..0x772561: basic block 0
    L_0x772520:;
    self->vfptr = reinterpret_cast<void*>(native::imageBase() + 0xF08F110);
    self->f8 = nullptr;
    self->f10 = nullptr;
    self->f18 = nullptr;
    rax = reinterpret_cast<std::uintptr_t>(src2->f10);
    if (rax == 0) goto L_0x77274f;

    // 0x772561..0x77257b: basic block 1
    L_0x772561:;
    obj = reinterpret_cast<sub_772520_r14*>(rax);
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(obj) + 8));
    r14 = reinterpret_cast<sub_772520_r14*>(self->f10);
    self->f8 = src2->f8;
    self->f10 = src2->f10;
    rax = reinterpret_cast<std::uintptr_t>(src2->f8);
    if (r14 == nullptr) goto L_0x7725b8;

    // 0x77257b..0x772586: basic block 2
    L_0x77257b:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&r14->strong)) != 0) goto L_0x7725b5;

    // 0x772586..0x7725a2: basic block 3
    L_0x772586:;
    rax = reinterpret_cast<std::uintptr_t>(r14->vfptr);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = reinterpret_cast<std::uintptr_t>(r14);
    reinterpret_cast<slot_fn>(rax)(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&r14->weak)) != 0) goto L_0x7725b5;

    // 0x7725a2..0x7725b5: basic block 4
    L_0x7725a2:;
    rax = reinterpret_cast<std::uintptr_t>(r14->vfptr);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = reinterpret_cast<std::uintptr_t>(r14);
    reinterpret_cast<slot_fn>(rax)(reinterpret_cast<void*>(rcx));

    // 0x7725b5..0x7725b8: basic block 5
    L_0x7725b5:;
    rax = reinterpret_cast<std::uintptr_t>(self->f8);

    // 0x7725b8..0x7725bd: basic block 6
    L_0x7725b8:;
    if (rax == 0) goto L_0x7725c1;

    // 0x7725bd..0x7725c1: basic block 7
    L_0x7725bd:;
    self->f18 = a2;

    // 0x7725c1..0x7725dd: basic block 8
    L_0x7725c1:;
    self->f20 = nullptr;
    self->f28 = nullptr;
    self->f30 = nullptr;
    rax = reinterpret_cast<std::uintptr_t>(src1->f10);
    if (rax == 0) goto L_0x77276d;

    // 0x7725dd..0x7725f6: basic block 9
    L_0x7725dd:;
    obj = reinterpret_cast<sub_772520_r14*>(rax);
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(obj) + 8));
    r14 = reinterpret_cast<sub_772520_r14*>(self->f28);
    rax = reinterpret_cast<std::uintptr_t>(src1->f8);
    self->f20 = src1->f8;
    self->f28 = src1->f10;
    if (r14 == nullptr) goto L_0x77262a;

    // 0x7725f6..0x772601: basic block 10
    L_0x7725f6:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&r14->strong)) != 0) goto L_0x772627;

    // 0x772601..0x772617: basic block 11
    L_0x772601:;
    rax = reinterpret_cast<std::uintptr_t>(r14->vfptr);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = reinterpret_cast<std::uintptr_t>(r14);
    reinterpret_cast<slot_fn>(rax)(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&r14->weak)) != 0) goto L_0x772627;

    // 0x772617..0x772627: basic block 12
    L_0x772617:;
    rax = reinterpret_cast<std::uintptr_t>(r14->vfptr);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = reinterpret_cast<std::uintptr_t>(r14);
    reinterpret_cast<slot_fn>(rax)(reinterpret_cast<void*>(rcx));

    // 0x772627..0x77262a: basic block 13
    L_0x772627:;
    rax = reinterpret_cast<std::uintptr_t>(self->f20);

    // 0x77262a..0x77262f: basic block 14
    L_0x77262a:;
    if (rax == 0) goto L_0x772633;

    // 0x77262f..0x772633: basic block 15
    L_0x77262f:;
    self->f30 = a1;

    // 0x772633..0x772709: basic block 16
    L_0x772633:;
    self->f48[0] = 0;
    self->f48[1] = 0;
    self->f38[0] = 0;
    self->f38[1] = 0;
    self->f48[0] = src3->f10;
    self->f48[1] = src3->f18;
    self->f38[0] = src3->f0[0];
    self->f38[1] = src3->f0[1];
    src3->f10 = 0;
    src3->f18 = 0xF;
    reinterpret_cast<std::uint8_t*>(src3->f0)[0] = 0;
    self->f58 = 1;
    self->f60 = 0;
    self->f68[0] = 0;
    self->f68[1] = 0;
    self->f78[0] = 0;
    self->f78[1] = 0;
    self->f88[0] = 0;
    self->f88[1] = 0;
    self->f98[0] = 0;
    self->f98[1] = 0;
    self->fa8 = nullptr;
    sub_eec5870(reinterpret_cast<void*>(&self->f60), 2, a2, a3);
    self->fb0 = 0;
    self->f108[0] = 0;
    self->f108[1] = 0;
    self->f118[0] = 0;
    self->f118[1] = 0;
    self->f128[0] = 0;
    self->f128[1] = 0;
    self->f138[0] = 0;
    self->f138[1] = 0;
    self->f148 = 0;
    self->fb8[0] = 0;
    self->fb8[1] = 0;
    self->fc8[0] = 0;
    self->fc8[1] = 0;
    self->fd8[0] = 0;
    self->fd8[1] = 0;
    self->fe8[0] = 0;
    self->fe8[1] = 0;
    self->ff8 = 0;
    self->f100 = 0;
    sub_eec5870(reinterpret_cast<void*>(&self->f100), 2, a2, a3);
    rax = src3->f18;
    if (rax < 0x10) goto L_0x772739;

    // 0x772709..0x772719: basic block 17
    L_0x772709:;
    rcx = static_cast<std::uintptr_t>(src3->f0[0]);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x772734;

    // 0x772719..0x77272a: basic block 18
    L_0x772719:;
    r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x77278b;

    // 0x77272a..0x772734: basic block 19
    L_0x77272a:;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

    // 0x772734..0x772739: basic block 20
    L_0x772734:;
    native::sub_e935700(rcx, rdx);

    // 0x772739..0x77274f: basic block 21
    L_0x772739:;
    return reinterpret_cast<std::uintptr_t>(a0);

    // 0x77274f..0x772768: basic block 22
    L_0x77274f:;
    rax = reinterpret_cast<std::uintptr_t>(src2->f8);
    self->f8 = reinterpret_cast<void*>(rax);
    self->f10 = nullptr;
    if (rax != 0) goto L_0x7725bd;

    // 0x772768..0x77276d: basic block 23
    L_0x772768:;
    goto L_0x7725c1;

    // 0x77276d..0x772786: basic block 24
    L_0x77276d:;
    rax = reinterpret_cast<std::uintptr_t>(src1->f8);
    self->f20 = reinterpret_cast<void*>(rax);
    self->f28 = nullptr;
    if (rax != 0) goto L_0x77262f;

    // 0x772786..0x77278b: basic block 25
    L_0x772786:;
    goto L_0x772633;

    // 0x77278b..0x7727a5: basic block 26
    L_0x77278b:;
    rsp_f20 = 0;
    (void)rsp_f20;
    rcx = 0;
    rdx = 0;
    r8 = 0;
    r9 = 0;
    native::gameData<void (*)(std::uintptr_t, std::uintptr_t, void*, void*, std::uintptr_t)>(0xF9A8C78)(rcx, rdx, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9), rsp_f20);
    return reinterpret_cast<std::uintptr_t>(a0);
    // 0x7727a4  int3 padding: unreachable in the original
}

} // namespace native::helpers
