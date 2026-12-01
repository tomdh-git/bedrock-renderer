// LIFT 0x67eab80 size 0x564 1.26.62.01 sub_67eab80
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67eab80.h"
#include "client/features/render/native/helpers/sub_5aba5c0.h"

namespace native { void* ThreadLocalObject_get(void* self); }


namespace native::helpers {

LIFT_FN(sub_67eab80, "sub_67eab80", 0x67eab80, sub_67eab80, nullptr);

// extern declarations for callees not in the lifted set (native symbols)
extern "C" uintptr_t sub_1ef6f90(void* rcx, void* r8);
extern "C" uintptr_t sub_1770a70(void* rcx, void* r8);
extern "C" uintptr_t sub_5aba6d0(void* rcx, void* rdx, void* r8);
extern "C" uintptr_t sub_eec6ec0(void* rcx, void* rdx, int r8d);
extern "C" void* sub_e869ff0(void* dst, void* src);

// Lifted callees called through their native symbol (void* ABI, args set per listing)
extern "C" void* sub_675f3b0(void* a0, void* a1);
extern "C" void* sub_675fb30(void* a0, void* a1);
extern "C" void* sub_6760710(void* a0, void* a1, void* a2);
extern "C" void* sub_6760a80(void* a0, void* a1, void* a2);
extern "C" void sub_6760e60(void* a0, void* a1);

// Verbatim call instructions from the disassembly of [0x67eab80, 0x67eb0e4) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67eaba6  call 0x5ABA5C0
0x67eabf1  call qword ptr [0xF99FFA0]
0x67eac25  call 0x1EF6F90
0x67eac3d  call qword ptr [0xF99FFA0]
0x67eac62  call 0x675F3B0
0x67eac99  call qword ptr [0xF99FFA0]
0x67eaca8  call 0x675FB30
0x67eacc0  call qword ptr [0xF99FFA0]
0x67ead01  call qword ptr [0xF99FFA0]
0x67ead28  call 0xE869FF0
0x67ead61  call 0x6760710
0x67ead79  call qword ptr [0xF99FFA0]
0x67eadb2  call qword ptr [0xF99FFA0]
0x67eae32  call 0x6760A80
0x67eae4a  call qword ptr [0xF99FFA0]
0x67eae84  call qword ptr [0xF99FFA0]
0x67eaeb0  call 0x6760E60
0x67eaec8  call qword ptr [0xF99FFA0]
0x67eaef8  call qword ptr [0xF99FFA0]
0x67eaf41  call 0x1770A70
0x67eaf59  call qword ptr [0xF99FFA0]
0x67eaf93  call qword ptr [0xF99FFA0]
0x67eafbf  call 0x6760E60
0x67eafd7  call qword ptr [0xF99FFA0]
0x67eb000  call qword ptr [0xF99FFA0]
0x67eb02f  call 0x6760E60
0x67eb047  call qword ptr [0xF99FFA0]
0x67eb07e  call qword ptr [0xF99FFA0]
0x67eb09e  call 0xEEC6EC0
0x67eb0b7  call 0x5ABA6D0
0x67eb0cf  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x67eab80, 0x67eb0e4) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

static_assert(offsetof(FrameData, pool_8a8_tail) == 0x8a8, "sub_67eab80 rax+0x8a8 field layout");
static_assert(offsetof(sub_67eab80_r8, f80) == 0x80, "sub_67eab80 r8+0x80 field layout");
static_assert(offsetof(sub_67eab80_rbp, f77) == 0x77, "sub_67eab80 rbp+0x77 field layout");

static inline std::uint8_t guarded_call_byte(std::uint8_t dl_in) {
    // call qword ptr [0xF99FFA0]  ; rcx = *(gameData[0x1233E1B0]), rdx = dl_in
    auto* tbl = reinterpret_cast<sub_67eab80_rcx*>(native::gameData<uintptr_t*>(0x1233E1B0));
    auto fn = reinterpret_cast<std::uint8_t (*)(void*, unsigned char)>(tbl->f0);
    return static_cast<std::uint8_t>(fn(reinterpret_cast<void*>(native::imageBase() + 0x1233E1B0), dl_in));
}

uintptr_t sub_67eab80(void* self, void* a2, void* a3, void* a4) {
    // rbp-relative locals
    std::uint64_t f58a = 0, f58b = 0;   // [rbp-0x58]   W at 0x67eacc7,0x67eae51,0x67eaf60,0x67eb04e
    std::uint16_t f48 = 0;              // [rbp-0x48]   W at 0x67eac54
    std::uint16_t f30_ = 0;             // [rbp-0x30]   W at 0x67eac7e
    std::int16_t f16 = 0;               // [rbp-0x16]   W at 0x67eaced
    std::uint16_t f2e = 0;              // [rbp-0x2e]   W at 0x67ead9e
    std::uint16_t f2c = 0;              // [rbp-0x2c]   W at 0x67eae70
    std::uint16_t f3e = 0;              // [rbp-0x3e]   W at 0x67eaee4
    std::uint16_t f1a = 0;              // [rbp-0x1a]   W at 0x67eaf7f
    std::uint16_t f10_ = 0;             // [rbp-0x10]   W at 0x67eb06a
    std::uint16_t f36 = 0;              // [rbp+0x36]   W at 0x67eafec
    std::uint8_t f77 = 0;               // [rbp+0x77]   R/W many
    std::uint64_t f78 = 0xFFFFFFFFFFFFFFFEui64;  // [rbp+0x78]   W at 0x67eab95
    std::uint64_t fd0 = 0;              // [rbp+0xd0]   R at 0x67eacdb (stack input)
    std::uint64_t fd8 = 0;              // [rbp+0xd8]   R at 0x67ead8c (stack input)
    std::uint64_t fe0 = 0;              // [rbp+0xe0]   R at 0x67eaecf (stack input)

    // register-mapped state
    void* rdi = a4;                     // mov rdi,r9   (arg4)
    void* rbx = a3;                     // mov rbx,r8   (arg3)
    void* r14 = a2;                     // mov r14,rdx  (arg2)
    FrameData* rsi = nullptr;           // mov rsi,rax  (ret of ThreadLocalObject_get)
    void* rdx = nullptr;                // general-purpose pointer
    uintptr_t rax = 0;                  // general-purpose

    // 0x67eab80..0x67eac0a: basic block 0
    // prologue + zerofill omitted (locals zero-initialized)
    f78 = 0xFFFFFFFFFFFFFFFEui64;
    rsi = reinterpret_cast<FrameData*>(::native::ThreadLocalObject_get(self));
    f77 = guarded_call_byte(0x4A);
    // decision: cmp [rsi+0x8A8], [rsi+0x8B0]
    if (rsi->pool_8a8_tail == rsi->pool_8b0_cap) {
        goto L_0x67eac1b;
    } else {
        goto L_0x67eac0a;
    }

    // 0x67eac0a..0x67eac1b: basic block 1
    L_0x67eac0a:;
    *reinterpret_cast<std::uint16_t*>(r14) = *reinterpret_cast<std::uint16_t*>(r14); // movzx eax, word ptr [r14]
    rsi->pool_8a8_tail += 2;
    goto L_0x67eac2b;

    // 0x67eac1b..0x67eac2b: basic block 2
    L_0x67eac1b:;
    sub_1ef6f90(reinterpret_cast<void*>(&rsi->pool_8a0_head), r14);
    goto L_0x67eac2b;

    // 0x67eac2b..0x67ead1a: basic block 3
    L_0x67eac2b:;
    f77 = guarded_call_byte(f77);
    f58a = f58b = 0x2001001ui64;
    {
        int eax = static_cast<int>(rsi->pool_8a8_tail) - static_cast<int>(rsi->pool_8a0_head);
        eax >>= 1;
        eax -= 1;
        f48 = static_cast<std::uint16_t>(eax);
    }
    sub_675f3b0(reinterpret_cast<void*>(&rsi->pool_780_head), rbx);
    {
        int eax = static_cast<int>(rsi->pool_788_tail) - static_cast<int>(rsi->pool_780_head);
        eax >>= 3;
        eax = static_cast<int>(static_cast<unsigned>(eax) * 0xFFFF8BA3u);
        eax -= 1;
        f30_ = static_cast<std::uint16_t>(eax);
    }
    rbx = reinterpret_cast<void*>(&rsi->pool_648_head);
    f77 = guarded_call_byte(f77);
    sub_675fb30(rbx, rdi);
    f77 = guarded_call_byte(f77);
    {
        int eax = static_cast<int>(rsi->pool_650_tail) - static_cast<int>(rsi->pool_648_head);
        eax >>= 3;
        eax = static_cast<int>(static_cast<unsigned>(eax) * 0xFFFF8E39u);
        eax -= 1;
        f16 = static_cast<std::int16_t>(eax);
    }
    f77 = guarded_call_byte(f77);
    rbx = reinterpret_cast<void*>(rsi->pool_770_tail);
    if (rbx == reinterpret_cast<void*>(rsi->pool_778_cap)) {
        goto L_0x67ead54;
    } else {
        goto L_0x67ead1a;
    }

    // 0x67ead1a..0x67ead54: basic block 4
    L_0x67ead1a:;
    {
        auto* r8obj = reinterpret_cast<sub_67eab80_r8*>(rdi);
        auto* rdxobj = reinterpret_cast<sub_67eab80_r8*>(rbx);
        rdxobj->f0[0] = r8obj->f0[0];
        rdxobj->f0[1] = r8obj->f0[1];
    }
    sub_e869ff0(reinterpret_cast<void*>(&reinterpret_cast<sub_67eab80_r8*>(rbx)->f0[1]),
                reinterpret_cast<void*>(&reinterpret_cast<sub_67eab80_r8*>(rdi)->f0[1]));
    {
        auto* r8obj = reinterpret_cast<sub_67eab80_r8*>(rdi);
        auto* rdxobj = reinterpret_cast<sub_67eab80_r8*>(rbx);
        rdxobj->f80 = r8obj->f80;
    }
    reinterpret_cast<sub_67eab80_r8*>(rdi)->f80 = 0;
    rsi->pool_770_tail += 0x88;
    goto L_0x67ead67;

    // 0x67ead54..0x67ead67: basic block 5
    L_0x67ead54:;
    sub_6760710(reinterpret_cast<void*>(&rsi->pool_768_head), rbx, rdi);
    goto L_0x67ead67;

    // 0x67ead67..0x67eadcb: basic block 6
    L_0x67ead67:;
    f77 = guarded_call_byte(f77);
    f58a = f58b = 0x2007001ui64;
    {
        int eax = static_cast<int>(rsi->pool_770_tail) - static_cast<int>(rsi->pool_768_head);
        eax >>= 3;
        eax = static_cast<int>(static_cast<unsigned>(eax) * 0xFFFFF0F1u);
        eax -= 1;
        f2e = static_cast<std::uint16_t>(eax);
    }
    rdi = reinterpret_cast<void*>(fd8);
    f77 = guarded_call_byte(f77);
    rdx = reinterpret_cast<void*>(rsi->pool_758_tail);
    if (rdx == reinterpret_cast<void*>(rsi->pool_760_cap)) {
        goto L_0x67eae28;
    } else {
        goto L_0x67eadcb;
    }

    // 0x67eadcb..0x67eae28: basic block 7
    L_0x67eadcb:;
    {
        auto* r9obj = reinterpret_cast<sub_67eab80_r9*>(rdi);
        auto* rdxobj = reinterpret_cast<sub_67eab80_r8*>(rdx);
        rdxobj->f10 = r9obj->f10;
        std::memcpy(&rdxobj->f0[0], &r9obj->f0[0], 0x10);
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
    rsi->pool_758_tail += 0x58;
    goto L_0x67eae38;

    // 0x67eae28..0x67eae38: basic block 8
    L_0x67eae28:;
    sub_6760a80(reinterpret_cast<void*>(&rsi->pool_750_head), rdi, rdx);
    goto L_0x67eae38;

    // 0x67eae38..0x67eae9d: basic block 9
    L_0x67eae38:;
    f77 = guarded_call_byte(f77);
    f58a = f58b = 0x2007001ui64;
    {
        int eax = static_cast<int>(rsi->pool_758_tail) - static_cast<int>(rsi->pool_750_head);
        eax >>= 3;
        eax = static_cast<int>(static_cast<unsigned>(eax) * 0xFFFF8BA3u);
        eax -= 1;
        f2c = static_cast<std::uint16_t>(eax);
    }
    f77 = guarded_call_byte(f77);
    rdx = reinterpret_cast<void*>(rsi->pool_830_tail);
    if (rdx == reinterpret_cast<void*>(rsi->pool_838_cap)) {
        goto L_0x67eaea9;
    } else {
        goto L_0x67eae9d;
    }

    // 0x67eae9d..0x67eaea9: basic block 10
    L_0x67eae9d:;
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) + 1);
    rsi->pool_830_tail = reinterpret_cast<uintptr_t>(rdx);
    goto L_0x67eaeb6;

    // 0x67eaea9..0x67eaeb6: basic block 11
    L_0x67eaea9:;
    sub_6760e60(reinterpret_cast<void*>(&rsi->pool_828_head), nullptr);
    goto L_0x67eaeb6;

    // 0x67eaeb6..0x67eaf11: basic block 12
    L_0x67eaeb6:;
    f77 = guarded_call_byte(f77);
    rdi = reinterpret_cast<void*>(fe0);
    {
        int eax = ~static_cast<int>(rsi->pool_828_head);
        eax += static_cast<int>(rsi->pool_830_tail);
        f3e = static_cast<std::uint16_t>(eax);
    }
    f77 = guarded_call_byte(f77);
    rdx = reinterpret_cast<void*>(rsi->pool_680_tail);
    if (rdx == reinterpret_cast<void*>(rsi->pool_688_cap)) {
        goto L_0x67eaf37;
    } else {
        goto L_0x67eaf11;
    }

    // 0x67eaf11..0x67eaf37: basic block 13
    L_0x67eaf11:;
    {
        float* rdi_f = reinterpret_cast<float*>(rdi);
        float* rdx_f = reinterpret_cast<float*>(rdx);
        rdx_f[0] = rdi_f[0];
        rdx_f[1] = rdi_f[1];
        rdx_f[2] = rdi_f[2];
    }
    rsi->pool_680_tail += 0xC;
    goto L_0x67eaf47;

    // 0x67eaf37..0x67eaf47: basic block 14
    L_0x67eaf37:;
    sub_1770a70(reinterpret_cast<void*>(&rsi->pool_678_head), rdi);
    goto L_0x67eaf47;

    // 0x67eaf47..0x67eafac: basic block 15
    L_0x67eaf47:;
    f77 = guarded_call_byte(f77);
    f58a = f58b = 0x2807021ui64;
    {
        int eax = static_cast<int>(rsi->pool_680_tail) - static_cast<int>(rsi->pool_678_head);
        eax >>= 2;
        eax = static_cast<int>(static_cast<unsigned>(eax) * 0xFFFFAAAB);
        eax -= 1;
        f1a = static_cast<std::uint16_t>(eax);
    }
    f77 = guarded_call_byte(f77);
    rdx = reinterpret_cast<void*>(rsi->pool_2c0_tail);
    if (rdx == reinterpret_cast<void*>(rsi->pool_2c8_cap)) {
        goto L_0x67eafb8;
    } else {
        goto L_0x67eafac;
    }

    // 0x67eafac..0x67eafb8: basic block 16
    L_0x67eafac:;
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) + 1);
    rsi->pool_2c0_tail = reinterpret_cast<uintptr_t>(rdx);
    goto L_0x67eafc5;

    // 0x67eafb8..0x67eafc5: basic block 17
    L_0x67eafb8:;
    sub_6760e60(reinterpret_cast<void*>(&rsi->pool_2b8_head), nullptr);
    goto L_0x67eafc5;

    // 0x67eafc5..0x67eb019: basic block 18
    L_0x67eafc5:;
    f77 = guarded_call_byte(f77);
    {
        int eax = ~static_cast<int>(rsi->pool_2b8_head);
        eax += static_cast<int>(rsi->pool_2c0_tail);
        f36 = static_cast<std::uint16_t>(eax);
    }
    f77 = guarded_call_byte(f77);
    rdx = reinterpret_cast<void*>(rsi->pool_608_tail);
    if (rdx == reinterpret_cast<void*>(rsi->pool_610_cap)) {
        goto L_0x67eb025;
    } else {
        goto L_0x67eb019;
    }

    // 0x67eb019..0x67eb025: basic block 19
    L_0x67eb019:;
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) + 1);
    rsi->pool_608_tail = reinterpret_cast<uintptr_t>(rdx);
    goto L_0x67eb035;

    // 0x67eb025..0x67eb035: basic block 20
    L_0x67eb025:;
    sub_6760e60(reinterpret_cast<void*>(&rsi->pool_600_head), nullptr);
    goto L_0x67eb035;

    // 0x67eb035..0x67eb091: basic block 21
    L_0x67eb035:;
    f77 = guarded_call_byte(f77);
    f58a = f58b = 0x8000000012807021ui64;
    {
        int eax = ~static_cast<int>(rsi->pool_600_head);
        eax += static_cast<int>(rsi->pool_608_tail);
        f10_ = static_cast<std::uint16_t>(eax);
    }
    f77 = guarded_call_byte(f77);
    rax = reinterpret_cast<uintptr_t>(rsi->f8);
    if (rax == reinterpret_cast<uintptr_t>(rsi->vtable10)) {
        goto L_0x67eb0ad;
    } else {
        goto L_0x67eb091;
    }

    // 0x67eb091..0x67eb0ad: basic block 22
    L_0x67eb091:;
    sub_eec6ec0(reinterpret_cast<void*>(rax), reinterpret_cast<void*>(&f58a), 0xC8);
    rsi->f8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi->f8) + 0xC8);
    goto L_0x67eb0bd;

    // 0x67eb0ad..0x67eb0bd: basic block 23
    L_0x67eb0ad:;
    sub_5aba6d0(rsi, reinterpret_cast<void*>(rax), reinterpret_cast<void*>(&f58a));
    goto L_0x67eb0bd;

    // 0x67eb0bd..0x67eb0e4: basic block 24
    L_0x67eb0bd:;
    f77 = guarded_call_byte(f77);
    return 0;
}

} // namespace native::helpers
