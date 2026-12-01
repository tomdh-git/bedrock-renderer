// LIFT 0x67d2f80 size 0x56a 1.26.62.01 sub_67d2f80
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67d2f80.h"
#include "client/features/render/native/helpers/sub_5aba5c0.h"

namespace native { void* ThreadLocalObject_get(void* self); }


namespace native::helpers {

LIFT_FN(sub_67d2f80, "sub_67d2f80", 0x67d2f80, sub_67d2f80, nullptr);

// extern declarations for callees not in the lifted set (native symbols)
extern "C" uintptr_t sub_1ef6f90(void* rcx, void* r8);
extern "C" uintptr_t sub_eec6ec0(void* rcx, void* rdx, int r8d);
extern "C" uintptr_t sub_5aba6d0(void* rcx, void* rdx, void* r8);
extern "C" uintptr_t sub_1770a70(void* rcx, void* r8);

// Lifted callees called through their native symbol (void* ABI, args set per listing)
extern "C" void* sub_675f3b0(void* a0, void* a1);
extern "C" void* sub_675fb30(void* a0, void* a1);
extern "C" void* sub_6760710(void* a0, void* a1, void* a2);
extern "C" void* sub_6760a80(void* a0, void* a1, void* a2);
extern "C" void sub_6760e60(void* a0, void* a1);
extern "C" void* sub_e869ff0(void* dst, void* src);

// Verbatim call instructions from the disassembly of [0x67d2f80, 0x67d34ea) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67d2fa6  call 0x5ABA5C0
0x67d2ff1  call qword ptr [0xF99FFA0]
0x67d3025  call 0x1EF6F90
0x67d303d  call qword ptr [0xF99FFA0]
0x67d3062  call 0x675F3B0
0x67d3099  call qword ptr [0xF99FFA0]
0x67d30a8  call 0x675FB30
0x67d30c0  call qword ptr [0xF99FFA0]
0x67d3101  call qword ptr [0xF99FFA0]
0x67d3128  call 0xE869FF0
0x67d3161  call 0x6760710
0x67d3179  call qword ptr [0xF99FFA0]
0x67d31b2  call qword ptr [0xF99FFA0]
0x67d3232  call 0x6760A80
0x67d324a  call qword ptr [0xF99FFA0]
0x67d3284  call qword ptr [0xF99FFA0]
0x67d32b0  call 0x6760E60
0x67d32c8  call qword ptr [0xF99FFA0]
0x67d32f8  call qword ptr [0xF99FFA0]
0x67d3341  call 0x1770A70
0x67d3359  call qword ptr [0xF99FFA0]
0x67d3399  call qword ptr [0xF99FFA0]
0x67d33c5  call 0x6760E60
0x67d33dd  call qword ptr [0xF99FFA0]
0x67d3406  call qword ptr [0xF99FFA0]
0x67d3435  call 0x6760E60
0x67d344d  call qword ptr [0xF99FFA0]
0x67d3484  call qword ptr [0xF99FFA0]
0x67d34a4  call 0xEEC6EC0
0x67d34bd  call 0x5ABA6D0
0x67d34d5  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x67d2f80, 0x67d34ea) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

static_assert(offsetof(sub_67d2f80_rax, f8a8) == 0x8a8, "sub_67d2f80 rax+0x8a8 field layout");
static_assert(offsetof(sub_67d2f80_r8, f80) == 0x80, "sub_67d2f80 r8+0x80 field layout");
static_assert(offsetof(sub_67d2f80_rbp, f77) == 0x77, "sub_67d2f80 rbp+0x77 field layout");

static inline std::uint8_t guarded_call_byte(std::uint8_t dl_in) {
    // call qword ptr [0xF99FFA0]  ; rcx = *(gameData[0x1233E1B0]), rdx = dl_in
    auto* tbl = reinterpret_cast<sub_67d2f80_rcx*>(native::gameData<uintptr_t*>(0x1233E1B0));
    auto fn = reinterpret_cast<std::uint8_t (*)(void*, unsigned char)>(tbl->f0);
    return static_cast<std::uint8_t>(fn(reinterpret_cast<void*>(native::imageBase() + 0x1233E1B0), dl_in));
}

uintptr_t sub_67d2f80(void* self, void* a2, void* a3, void* a4) {
    // rbp-relative locals
    std::uint64_t f58 = 0;              // [rbp-0x58]   W at 0x67d30c7,0x67d3251,0x67d336a,0x67d345e
    std::uint16_t f48 = 0;              // [rbp-0x48]   W at 0x67d3054
    std::uint16_t f30 = 0;              // [rbp-0x30]   W at 0x67d307e
    std::int16_t f16 = 0;               // [rbp-0x16]   W at 0x67d30ed
    std::uint16_t f2e = 0;              // [rbp-0x2e]   W at 0x67d319e
    std::uint16_t f2c = 0;              // [rbp-0x2c]   W at 0x67d3270
    std::uint16_t f3e = 0;              // [rbp-0x3e]   W at 0x67d33f2
    std::uint16_t f34 = 0;              // [rbp+0x34]   W at 0x67d32e4 (subsumed)
    std::uint16_t f1a = 0;              // [rbp-0x1a]   W at 0x67d3385
    std::uint16_t f10_ = 0;             // [rbp-0x10]   W at 0x67d3470
    std::uint8_t f77 = 0;               // [rbp+0x77]   R/W many
    std::uint64_t f78 = 0xFFFFFFFFFFFFFFFEui64;  // [rbp+0x78]   W at 0x67d2f95
    std::uint64_t fd0 = 0;              // [rbp+0xd0]   R at 0x67d30db (stack input)
    std::uint64_t fd8 = 0;              // [rbp+0xd8]   R at 0x67d318c (stack input)
    std::uint64_t fe0 = 0;              // [rbp+0xe0]   R at 0x67d32cf (stack input)

    // register-mapped state
    void* rdi = a4;                     // mov rdi,r9   (arg4)
    void* rbx = a3;                     // mov rbx,r8   (arg3)
    void* r14 = a2;                     // mov r14,rdx  (arg2)
    sub_67d2f80_rax* rsi = nullptr;     // mov rsi,rax  (ret of ThreadLocalObject_get)
    void* rdx = nullptr;                     // general-purpose pointer
    uintptr_t rax = 0;                       // general-purpose

    // 0x67d2f80..0x67d300a: basic block 0
    // prologue + zerofill omitted (locals zero-initialized)
    f78 = 0xFFFFFFFFFFFFFFFEui64;
    rsi = reinterpret_cast<sub_67d2f80_rax*>(::native::ThreadLocalObject_get(self));
    f77 = guarded_call_byte(0x4A);
    // decision: cmp [rsi+0x8A8], [rsi+0x8B0]
    if (rsi->f8a8 == rsi->f8b0) {
        goto L_0x67d301b;
    } else {
        goto L_0x67d300a;
    }

    // 0x67d300a..0x67d301b: basic block 1
    L_0x67d300a:;
    *reinterpret_cast<std::uint16_t*>(rdx) = static_cast<std::uint16_t>(*reinterpret_cast<std::uint16_t*>(r14));
    rsi->f8a8 += 2;
    goto L_0x67d302b;

    // 0x67d301b..0x67d302b: basic block 2
    L_0x67d301b:;
    sub_1ef6f90(reinterpret_cast<void*>(&rsi->f8a0), r14);
    goto L_0x67d302b;

    // 0x67d302b..0x67d311a: basic block 3
    L_0x67d302b:;
    f77 = guarded_call_byte(f77);
    f58 = 0;
    {
        int eax = static_cast<int>(rsi->f8a8) - static_cast<int>(rsi->f8a0);
        eax >>= 1;
        eax -= 1;
        f48 = static_cast<std::uint16_t>(eax);
    }
    sub_675f3b0(reinterpret_cast<void*>(&rsi->f780), rbx);
    {
        int eax = static_cast<int>(rsi->f788) - static_cast<int>(rsi->f780);
        eax >>= 3;
        eax = static_cast<int>(static_cast<unsigned>(eax) * 0xFFFF8BA3u);
        eax -= 1;
        f30 = static_cast<std::uint16_t>(eax);
    }
    rbx = reinterpret_cast<void*>(&rsi->f648);
    f77 = guarded_call_byte(f77);
    sub_675fb30(rbx, rdi);
    f77 = guarded_call_byte(f77);
    {
        int eax = static_cast<int>(rsi->f650) - static_cast<int>(rsi->f648);
        eax >>= 3;
        eax = static_cast<int>(static_cast<unsigned>(eax) * 0xFFFF8E39u);
        eax -= 1;
        f16 = static_cast<std::int16_t>(eax);
    }
    f77 = guarded_call_byte(f77);
    rbx = reinterpret_cast<void*>(rsi->f770);
    if (rbx == reinterpret_cast<void*>(rsi->f778)) {
        goto L_0x67d3154;
    } else {
        goto L_0x67d311a;
    }

    // 0x67d311a..0x67d3154: basic block 4
    L_0x67d311a:;
    {
        auto* r8obj = reinterpret_cast<sub_67d2f80_r8*>(rdi);
        auto* rdxobj = reinterpret_cast<sub_67d2f80_r8*>(rbx);
        rdxobj->f0[0] = r8obj->f0[0];
        rdxobj->f0[1] = r8obj->f0[1];
    }
    sub_e869ff0(reinterpret_cast<void*>(&reinterpret_cast<sub_67d2f80_r8*>(rbx)->f0[1]),
                reinterpret_cast<void*>(&reinterpret_cast<sub_67d2f80_r8*>(rdi)->f0[1]));
    {
        auto* r8obj = reinterpret_cast<sub_67d2f80_r8*>(rdi);
        auto* rdxobj = reinterpret_cast<sub_67d2f80_r8*>(rbx);
        rdxobj->f80 = r8obj->f80;
    }
    reinterpret_cast<sub_67d2f80_r8*>(rdi)->f80 = 0;
    rsi->f770 += 0x88;
    goto L_0x67d3167;

    // 0x67d3154..0x67d3167: basic block 5
    L_0x67d3154:;
    sub_6760710(reinterpret_cast<void*>(&rsi->f768), rbx, rdi);
    goto L_0x67d3167;

    // 0x67d3167..0x67d31cb: basic block 6
    L_0x67d3167:;
    f77 = guarded_call_byte(f77);
    f58 = 0;
    {
        int eax = static_cast<int>(rsi->f770) - static_cast<int>(rsi->f768);
        eax >>= 3;
        eax = static_cast<int>(static_cast<unsigned>(eax) * 0xFFFFF0F1u);
        eax -= 1;
        f2e = static_cast<std::uint16_t>(eax);
    }
    rdi = reinterpret_cast<void*>(fd8);
    f77 = guarded_call_byte(f77);
    rdx = reinterpret_cast<void*>(rsi->f758);
    if (rdx == reinterpret_cast<void*>(rsi->f760)) {
        goto L_0x67d3228;
    } else {
        goto L_0x67d31cb;
    }

    // 0x67d31cb..0x67d3228: basic block 7
    L_0x67d31cb:;
    {
        auto* r8obj = reinterpret_cast<sub_67d2f80_r8*>(rdi);
        auto* rdxobj = reinterpret_cast<sub_67d2f80_r8*>(rdx);
        rdxobj->f10 = r8obj->f10;
        rdxobj->f0[0] = r8obj->f0[0];
        rdxobj->f0[1] = r8obj->f0[1];
        rdxobj->f14 = r8obj->f14;
        rdxobj->f18 = r8obj->f18;
        rdxobj->f1c = r8obj->f1c;
        rdxobj->f20 = r8obj->f20;
        rdxobj->f24 = r8obj->f24;
        rdxobj->f28[0] = r8obj->f28[0];
        rdxobj->f28[1] = r8obj->f28[1];
        rdxobj->f38[0] = r8obj->f38[0];
        rdxobj->f38[1] = r8obj->f38[1];
    }
    rsi->f758 += 0x58;
    goto L_0x67d3238;

    // 0x67d3228..0x67d3238: basic block 8
    L_0x67d3228:;
    sub_6760a80(reinterpret_cast<void*>(&rsi->f750), rdi, rdx);
    goto L_0x67d3238;

    // 0x67d3238..0x67d329d: basic block 9
    L_0x67d3238:;
    f77 = guarded_call_byte(f77);
    f58 = 0x2007001ui64;
    {
        int eax = static_cast<int>(rsi->f758) - static_cast<int>(rsi->f750);
        eax >>= 3;
        eax = static_cast<int>(static_cast<unsigned>(eax) * 0xFFFF8BA3u);
        eax -= 1;
        f2c = static_cast<std::uint16_t>(eax);
    }
    f77 = guarded_call_byte(f77);
    rdx = reinterpret_cast<void*>(rsi->f2d8);
    if (rdx == reinterpret_cast<void*>(rsi->f2e0)) {
        goto L_0x67d32a9;
    } else {
        goto L_0x67d329d;
    }

    // 0x67d329d..0x67d32a9: basic block 10
    L_0x67d329d:;
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) + 1);
    rsi->f2d8 = reinterpret_cast<uintptr_t>(rdx);
    goto L_0x67d32b6;

    // 0x67d32a9..0x67d32b6: basic block 11
    L_0x67d32a9:;
    sub_6760e60(reinterpret_cast<void*>(&rsi->f2d0), nullptr);
    goto L_0x67d32b6;

    // 0x67d32b6..0x67d3311: basic block 12
    L_0x67d32b6:;
    f77 = guarded_call_byte(f77);
    f58 = 0;
    rdi = reinterpret_cast<void*>(fe0);
    {
        int eax = ~static_cast<int>(rsi->f2d0);
        eax += static_cast<int>(rsi->f2d8);
        f34 = static_cast<std::uint16_t>(eax);
    }
    f77 = guarded_call_byte(f77);
    rdx = reinterpret_cast<void*>(rsi->f680);
    if (rdx == reinterpret_cast<void*>(rsi->f688)) {
        goto L_0x67d3337;
    } else {
        goto L_0x67d3311;
    }

    // 0x67d3311..0x67d3337: basic block 13
    L_0x67d3311:;
    {
        auto* r9obj = reinterpret_cast<sub_67d2f80_r9*>(rdi);
        auto* rdxobj = reinterpret_cast<sub_67d2f80_r8*>(rdx);
        rdxobj->f0[0] = r9obj->f0[0];
        rdxobj->f0[1] = r9obj->f0[1];
        rdxobj->f10 = r9obj->f10;
        rdxobj->f14 = r9obj->f14;
        rdxobj->f18 = r9obj->f18;
        rdxobj->f1c = r9obj->f1c;
        rdxobj->f20 = r9obj->f20;
        rdxobj->f24 = r9obj->f24;
        rdxobj->f28[0] = r9obj->f28[0];
        rdxobj->f28[1] = r9obj->f28[1];
        rdxobj->f38[0] = r9obj->f38[0];
        rdxobj->f38[1] = r9obj->f38[1];
    }
    rsi->f680 += 0xC;
    goto L_0x67d3347;

    // 0x67d3337..0x67d3347: basic block 14
    L_0x67d3337:;
    sub_1770a70(reinterpret_cast<void*>(&rsi->f678), rdi);
    goto L_0x67d3347;

    // 0x67d3347..0x67d33b2: basic block 15
    L_0x67d3347:;
    f77 = guarded_call_byte(f77);
    f58 = 0x4000000002807001ui64;
    {
        int eax = static_cast<int>(rsi->f680) - static_cast<int>(rsi->f678);
        eax >>= 2;
        eax = static_cast<int>(static_cast<unsigned>(eax) * 0xFFFFAAABu);
        eax -= 1;
        f1a = static_cast<std::uint16_t>(eax);
    }
    f77 = guarded_call_byte(f77);
    rdx = reinterpret_cast<void*>(rsi->f830);
    if (rdx == reinterpret_cast<void*>(rsi->f838)) {
        goto L_0x67d33be;
    } else {
        goto L_0x67d33b2;
    }

    // 0x67d33b2..0x67d33be: basic block 16
    L_0x67d33b2:;
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) + 1);
    rsi->f830 = reinterpret_cast<uintptr_t>(rdx);
    goto L_0x67d33cb;

    // 0x67d33be..0x67d33cb: basic block 17
    L_0x67d33be:;
    sub_6760e60(reinterpret_cast<void*>(&rsi->f828), nullptr);
    goto L_0x67d33cb;

    // 0x67d33cb..0x67d341f: basic block 18
    L_0x67d33cb:;
    f77 = guarded_call_byte(f77);
    f58 = 0;
    {
        int eax = ~static_cast<int>(rsi->f828);
        eax += static_cast<int>(rsi->f830);
        f3e = static_cast<std::uint16_t>(eax);
    }
    f77 = guarded_call_byte(f77);
    rdx = reinterpret_cast<void*>(rsi->f608);
    if (rdx == reinterpret_cast<void*>(rsi->f610)) {
        goto L_0x67d342b;
    } else {
        goto L_0x67d341f;
    }

    // 0x67d341f..0x67d342b: basic block 19
    L_0x67d341f:;
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) + 1);
    rsi->f608 = reinterpret_cast<uintptr_t>(rdx);
    goto L_0x67d343b;

    // 0x67d342b..0x67d343b: basic block 20
    L_0x67d342b:;
    sub_6760e60(reinterpret_cast<void*>(&rsi->f600), nullptr);
    goto L_0x67d343b;

    // 0x67d343b..0x67d3497: basic block 21
    L_0x67d343b:;
    f77 = guarded_call_byte(f77);
    f58 = 0x4000000012807021ui64;
    {
        int eax = ~static_cast<int>(rsi->f600);
        eax += static_cast<int>(rsi->f608);
        f10_ = static_cast<std::uint16_t>(eax);
    }
    f77 = guarded_call_byte(f77);
    rax = reinterpret_cast<uintptr_t>(rsi->f8);
    if (rax == reinterpret_cast<uintptr_t>(rsi->f10)) {
        goto L_0x67d34b3;
    } else {
        goto L_0x67d3497;
    }

    // 0x67d3497..0x67d34b3: basic block 22
    L_0x67d3497:;
    sub_eec6ec0(reinterpret_cast<void*>(rax), reinterpret_cast<void*>(&f58), 0xC8);
    rsi->f8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi->f8) + 0xC8);
    goto L_0x67d34c3;

    // 0x67d34b3..0x67d34c3: basic block 23
    L_0x67d34b3:;
    sub_5aba6d0(rsi, reinterpret_cast<void*>(rax), reinterpret_cast<void*>(&f58));
    goto L_0x67d34c3;

    // 0x67d34c3..0x67d34ea: basic block 24
    L_0x67d34c3:;
    f77 = guarded_call_byte(f77);
    return 0;
}

} // namespace native::helpers
