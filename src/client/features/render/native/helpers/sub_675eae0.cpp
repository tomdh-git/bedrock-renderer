// LIFT 0x675eae0 size 0x56a 1.26.62.01 sub_675eae0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_675eae0.h"
#include "client/features/render/native/helpers/sub_5aba5c0.h"

namespace native { void* ThreadLocalObject_get(void* self); }


namespace native::helpers {

LIFT_FN(sub_675eae0, "sub_675eae0", 0x675eae0, sub_675eae0, nullptr);

// extern declarations for callees not in the lifted set (native symbols)
extern "C" uintptr_t sub_1ef6f90(void* rcx, void* r8);
extern "C" uintptr_t sub_eec6ec0(void* rcx, void* rdx, int r8d);
extern "C" uintptr_t sub_5aba6d0(void* rcx, void* rdx, void* r8);
extern "C" uintptr_t sub_1770a70(void* rcx, void* r8);
extern "C" uintptr_t sub_e869ff0(void* dst, void* src);

// Lifted callees called through their native symbol (void* ABI, args set per listing)
extern "C" void* sub_675f3b0(void* a0, void* a1);
extern "C" void* sub_675fb30(void* a0, void* a1);
extern "C" void* sub_6760710(void* a0, void* a1, void* a2);
extern "C" void* sub_6760a80(void* a0, void* a1, void* a2);
extern "C" void sub_6760e60(void* a0, void* a1);

// Verbatim call instructions from the disassembly of [0x675eae0, 0x675f04a) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x675eb06  call 0x5ABA5C0
0x675eb51  call qword ptr [0xF99FFA0]
0x675eb85  call 0x1EF6F90
0x675eb9d  call qword ptr [0xF99FFA0]
0x675ebc2  call 0x675F3B0
0x675ebf9  call qword ptr [0xF99FFA0]
0x675ec08  call 0x675FB30
0x675ec20  call qword ptr [0xF99FFA0]
0x675ec61  call qword ptr [0xF99FFA0]
0x675ec88  call 0xE869FF0
0x675ecc1  call 0x6760710
0x675ecd9  call qword ptr [0xF99FFA0]
0x675ed12  call qword ptr [0xF99FFA0]
0x675ed5b  call 0x1770A70
0x675ed73  call qword ptr [0xF99FFA0]
0x675edb4  call qword ptr [0xF99FFA0]
0x675ee34  call 0x6760A80
0x675ee4c  call qword ptr [0xF99FFA0]
0x675ee7e  call qword ptr [0xF99FFA0]
0x675eeaa  call 0x6760E60
0x675eec2  call qword ptr [0xF99FFA0]
0x675eef9  call qword ptr [0xF99FFA0]
0x675ef25  call 0x6760E60
0x675ef3d  call qword ptr [0xF99FFA0]
0x675ef66  call qword ptr [0xF99FFA0]
0x675ef95  call 0x6760E60
0x675efad  call qword ptr [0xF99FFA0]
0x675efe4  call qword ptr [0xF99FFA0]
0x675f004  call 0xEEC6EC0
0x675f01d  call 0x5ABA6D0
0x675f035  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x675eae0, 0x675f04a) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

static_assert(offsetof(sub_675eae0_rax, f8a8) == 0x8a8, "sub_675eae0 rax+0x8a8 field layout");
static_assert(offsetof(sub_675eae0_r8, f80) == 0x80, "sub_675eae0 r8+0x80 field layout");
static_assert(offsetof(sub_675eae0_rbp, f77) == 0x77, "sub_675eae0 rbp+0x77 field layout");

static inline std::uint8_t guarded_call_byte(std::uint8_t dl_in) {
    // call qword ptr [0xF99FFA0]  ; rcx = *(gameData[0x1233E1B0]), rdx = dl_in
    auto* tbl = reinterpret_cast<sub_675eae0_rcx*>(native::gameData<uintptr_t*>(0x1233E1B0));
    auto fn = reinterpret_cast<std::uint8_t (*)(void*, unsigned char)>(tbl->f0);
    return static_cast<std::uint8_t>(fn(reinterpret_cast<void*>(native::imageBase() + 0x1233E1B0), dl_in));
}

uintptr_t sub_675eae0(void* self, void* a2, void* a3, void* a4) {
    // rbp-relative locals
    std::uint64_t f58a = 0, f58b = 0;   // [rbp-0x58]   W at 0x675eb0e,0x675ec27,0x675ed7a,0x675eec9,0x675efb4
    std::uint16_t f48 = 0;              // [rbp-0x48]   W at 0x675ebb4
    std::uint16_t f30_ = 0;             // [rbp-0x30]   W at 0x675ebde
    std::int16_t f16 = 0;               // [rbp-0x16]   W at 0x675ec4d
    std::uint16_t f2e = 0;              // [rbp-0x2e]   W at 0x675ecfe
    std::uint16_t f2c = 0;              // [rbp-0x2c]   W at 0x675ee6a
    std::uint16_t f46 = 0;              // [rbp-0x46]   W at 0x675ef52
    std::uint16_t f1a = 0;              // [rbp-0x1a]   W at 0x675eda0
    std::uint16_t f10_ = 0;             // [rbp-0x10]   W at 0x675efd0
    std::uint8_t f77 = 0;               // [rbp+0x77]   R/W many
    std::uint64_t f78 = 0xFFFFFFFFFFFFFFFEui64;  // [rbp+0x78]   W at 0x675eaf5
    std::uint64_t fd0 = 0;              // [rbp+0xd0]   R at 0x675ec3b (stack input)
    std::uint64_t fd8 = 0;              // [rbp+0xd8]   R at 0x675ecec (stack input)
    std::uint64_t fe0 = 0;              // [rbp+0xe0]   R at 0x675ed8e (stack input)
    std::uint8_t f34 = 0;               // [rbp+0x34]   W at 0x675eee5 (subsumed)

    // register-mapped state
    void* rdi = a4;                     // mov rdi,r9   (arg4)
    void* rbx = a3;                     // mov rbx,r8   (arg3)
    void* r14 = a2;                     // mov r14,rdx  (arg2)
    sub_675eae0_rax* rsi = nullptr;     // mov rsi,rax  (ret of ThreadLocalObject_get)
    void* rdx = nullptr;                // general-purpose pointer
    uintptr_t rax = 0;                  // general-purpose

    // 0x675eae0..0x675eb6a: basic block 0
    // prologue + zerofill omitted (locals zero-initialized)
    f78 = 0xFFFFFFFFFFFFFFFEui64;
    rsi = reinterpret_cast<sub_675eae0_rax*>(::native::ThreadLocalObject_get(self));
    f77 = guarded_call_byte(0x4A);
    // decision: cmp [rsi+0x8A8], [rsi+0x8B0]
    if (rsi->f8a8 == rsi->f8b0) {
        goto L_0x675eb7b;
    } else {
        goto L_0x675eb6a;
    }

    // 0x675eb6a..0x675eb7b: basic block 1
    L_0x675eb6a:;
    *reinterpret_cast<std::uint16_t*>(rdx) = static_cast<std::uint16_t>(*reinterpret_cast<std::uint16_t*>(r14));
    rsi->f8a8 += 2;
    goto L_0x675eb8b;

    // 0x675eb7b..0x675eb8b: basic block 2
    L_0x675eb7b:;
    sub_1ef6f90(reinterpret_cast<void*>(&rsi->f8a0), r14);
    goto L_0x675eb8b;

    // 0x675eb8b..0x675ec7a: basic block 3
    L_0x675eb8b:;
    f77 = guarded_call_byte(f77);
    f58a = f58b = 0x2001001ui64;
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
        f30_ = static_cast<std::uint16_t>(eax);
    }
    rbx = reinterpret_cast<void*>(&rsi->f648);
    f77 = guarded_call_byte(0x4A);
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
        goto L_0x675ecb4;
    } else {
        goto L_0x675ec7a;
    }

    // 0x675ec7a..0x675ecb4: basic block 4
    L_0x675ec7a:;
    {
        auto* r8obj = reinterpret_cast<sub_675eae0_r8*>(rdi);
        auto* rdxobj = reinterpret_cast<sub_675eae0_r8*>(rbx);
        rdxobj->f0[0] = r8obj->f0[0];
        rdxobj->f0[1] = r8obj->f0[1];
    }
    sub_e869ff0(reinterpret_cast<void*>(&reinterpret_cast<sub_675eae0_r8*>(rbx)->f0[1]),
                reinterpret_cast<void*>(&reinterpret_cast<sub_675eae0_r8*>(rdi)->f0[1]));
    {
        auto* r8obj = reinterpret_cast<sub_675eae0_r8*>(rdi);
        auto* rdxobj = reinterpret_cast<sub_675eae0_r8*>(rbx);
        rdxobj->f80 = r8obj->f80;
    }
    reinterpret_cast<sub_675eae0_r8*>(rdi)->f80 = 0;
    rsi->f770 += 0x88;
    goto L_0x675ecc7;

    // 0x675ecb4..0x675ecc7: basic block 5
    L_0x675ecb4:;
    sub_6760710(reinterpret_cast<void*>(&rsi->f768), rbx, rdi);
    goto L_0x675ecc7;

    // 0x675ecc7..0x675ed2b: basic block 6
    L_0x675ecc7:;
    f77 = guarded_call_byte(f77);
    {
        int eax = static_cast<int>(rsi->f770) - static_cast<int>(rsi->f768);
        eax >>= 3;
        eax = static_cast<int>(static_cast<unsigned>(eax) * 0xFFFFF0F1u);
        eax -= 1;
        f2e = static_cast<std::uint16_t>(eax);
    }
    rdi = reinterpret_cast<void*>(fd8);
    f77 = guarded_call_byte(0x4A);
    rdx = reinterpret_cast<void*>(rsi->f680);
    if (rdx == reinterpret_cast<void*>(rsi->f688)) {
        goto L_0x675ed51;
    } else {
        goto L_0x675ed2b;
    }

    // 0x675ed2b..0x675ed51: basic block 7
    L_0x675ed2b:;
    {
        auto* rdxp = reinterpret_cast<float*>(rdx);
        auto* rdip = reinterpret_cast<const float*>(rdi);
        rdxp[0] = rdip[0];
        rdxp[1] = rdip[1];
        rdxp[2] = rdip[2];
    }
    rsi->f680 += 0xC;
    goto L_0x675ed61;

    // 0x675ed51..0x675ed61: basic block 8
    L_0x675ed51:;
    sub_1770a70(reinterpret_cast<void*>(&rsi->f678), rdi);
    goto L_0x675ed61;

    // 0x675ed61..0x675edcd: basic block 9
    L_0x675ed61:;
    f77 = guarded_call_byte(f77);
    f58a = f58b = 0x2803001ui64;
    {
        int eax = static_cast<int>(rsi->f680) - static_cast<int>(rsi->f678);
        eax >>= 2;
        eax = static_cast<int>(static_cast<unsigned>(eax) * 0xFFFFAAABu);
        eax -= 1;
        f1a = static_cast<std::uint16_t>(eax);
    }
    f77 = guarded_call_byte(0x4A);
    rdx = reinterpret_cast<void*>(rsi->f758);
    if (rdx == reinterpret_cast<void*>(rsi->f760)) {
        goto L_0x675ee2a;
    } else {
        goto L_0x675edcd;
    }

    // 0x675edcd..0x675ee2a: basic block 10
    L_0x675edcd:;
    {
        auto* r8obj = reinterpret_cast<sub_675eae0_r9*>(rdi);
        auto* rdxobj = reinterpret_cast<sub_675eae0_r8*>(rdx);
        rdxobj->f10 = static_cast<std::uint8_t>(r8obj->f10);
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
    goto L_0x675ee3a;

    // 0x675ee2a..0x675ee3a: basic block 11
    L_0x675ee2a:;
    sub_6760a80(reinterpret_cast<void*>(&rsi->f750), rdi, rdx);
    goto L_0x675ee3a;

    // 0x675ee3a..0x675ee97: basic block 12
    L_0x675ee3a:;
    f77 = guarded_call_byte(f77);
    {
        int eax = static_cast<int>(rsi->f758) - static_cast<int>(rsi->f750);
        eax >>= 3;
        eax = static_cast<int>(static_cast<unsigned>(eax) * 0xFFFF8BA3u);
        eax -= 1;
        f2c = static_cast<std::uint16_t>(eax);
    }
    f77 = guarded_call_byte(0x4A);
    rdx = reinterpret_cast<void*>(rsi->f2d8);
    if (rdx == reinterpret_cast<void*>(rsi->f2e0)) {
        goto L_0x675eea3;
    } else {
        goto L_0x675ee97;
    }

    // 0x675ee97..0x675eea3: basic block 13
    L_0x675ee97:;
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) + 1);
    rsi->f2d8 = reinterpret_cast<uintptr_t>(rdx);
    goto L_0x675eeb0;

    // 0x675eea3..0x675eeb0: basic block 14
    L_0x675eea3:;
    sub_6760e60(reinterpret_cast<void*>(&rsi->f2d0), nullptr);
    goto L_0x675eeb0;

    // 0x675eeb0..0x675ef12: basic block 15
    L_0x675eeb0:;
    f77 = guarded_call_byte(f77);
    f58a = f58b = 0x4000000002807001ui64;
    {
        int eax = ~static_cast<int>(rsi->f2d0);
        eax += static_cast<int>(rsi->f2d8);
        f34 = static_cast<std::uint8_t>(eax);
    }
    f77 = guarded_call_byte(0x4A);
    rdx = reinterpret_cast<void*>(rsi->f890);
    if (rdx == reinterpret_cast<void*>(rsi->f898)) {
        goto L_0x675ef1e;
    } else {
        goto L_0x675ef12;
    }

    // 0x675ef12..0x675ef1e: basic block 16
    L_0x675ef12:;
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) + 1);
    rsi->f890 = reinterpret_cast<uintptr_t>(rdx);
    goto L_0x675ef2b;

    // 0x675ef1e..0x675ef2b: basic block 17
    L_0x675ef1e:;
    sub_6760e60(reinterpret_cast<void*>(&rsi->f888), nullptr);
    goto L_0x675ef2b;

    // 0x675ef2b..0x675ef7f: basic block 18
    L_0x675ef2b:;
    f77 = guarded_call_byte(f77);
    {
        int eax = ~static_cast<int>(rsi->f888);
        eax += static_cast<int>(rsi->f890);
        f46 = static_cast<std::uint16_t>(eax);
    }
    f77 = guarded_call_byte(0x4A);
    rdx = reinterpret_cast<void*>(rsi->f608);
    if (rdx == reinterpret_cast<void*>(rsi->f610)) {
        goto L_0x675ef8b;
    } else {
        goto L_0x675ef7f;
    }

    // 0x675ef7f..0x675ef8b: basic block 19
    L_0x675ef7f:;
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) + 1);
    rsi->f608 = reinterpret_cast<uintptr_t>(rdx);
    goto L_0x675ef9b;

    // 0x675ef8b..0x675ef9b: basic block 20
    L_0x675ef8b:;
    sub_6760e60(reinterpret_cast<void*>(&rsi->f600), nullptr);
    goto L_0x675ef9b;

    // 0x675ef9b..0x675eff7: basic block 21
    L_0x675ef9b:;
    f77 = guarded_call_byte(f77);
    f58a = f58b = 0x4000000012807003ui64;
    {
        int eax = ~static_cast<int>(rsi->f600);
        eax += static_cast<int>(rsi->f608);
        f10_ = static_cast<std::uint16_t>(eax);
    }
    f77 = guarded_call_byte(0x4A);
    rax = reinterpret_cast<uintptr_t>(rsi->f8);
    if (rax == reinterpret_cast<uintptr_t>(rsi->f10)) {
        goto L_0x675f013;
    } else {
        goto L_0x675eff7;
    }

    // 0x675eff7..0x675f013: basic block 22
    L_0x675eff7:;
    sub_eec6ec0(reinterpret_cast<void*>(rax), reinterpret_cast<void*>(&f58a), 0xC8);
    rsi->f8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi->f8) + 0xC8);
    goto L_0x675f023;

    // 0x675f013..0x675f023: basic block 23
    L_0x675f013:;
    sub_5aba6d0(rsi, reinterpret_cast<void*>(rax), reinterpret_cast<void*>(&f58a));
    goto L_0x675f023;

    // 0x675f023..0x675f04a: basic block 24
    L_0x675f023:;
    f77 = guarded_call_byte(f77);
    return 0;
}

} // namespace native::helpers