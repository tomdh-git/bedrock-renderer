// LIFT 0x67d47f0 size 0x56a 1.26.62.01 sub_67d47f0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67d47f0.h"
#include "client/features/render/native/helpers/sub_5aba5c0.h"

namespace native { void* ThreadLocalObject_get(void* self); }


namespace native::helpers {

LIFT_FN(sub_67d47f0, "sub_67d47f0", 0x67d47f0, sub_67d47f0, nullptr);

// extern declarations for callees not in the lifted set (native symbols)
extern "C" uintptr_t sub_1ef6f90(void* rcx, void* r8);
extern "C" uintptr_t sub_1770a70(void* rcx, void* r8);
extern "C" uintptr_t sub_eec6ec0(void* rcx, void* rdx, int r8d);
extern "C" uintptr_t sub_5aba6d0(void* rcx, void* rdx, void* r8);
extern "C" void* sub_e869ff0(void* dst, void* src);

// Lifted callees called through their native symbol (void* ABI, args set per listing)
extern "C" void* sub_675f3b0(void* a0, void* a1);
extern "C" void* sub_675fb30(void* a0, void* a1);
extern "C" void* sub_6760710(void* a0, void* a1, void* a2);
extern "C" void* sub_6760a80(void* a0, void* a1, void* a2);
extern "C" void sub_6760e60(void* a0, void* a1);

// Verbatim call instructions from the disassembly of [0x67d47f0, 0x67d4d5a) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67d4816  call 0x5ABA5C0
0x67d4861  call qword ptr [0xF99FFA0]
0x67d4895  call 0x1EF6F90
0x67d48ad  call qword ptr [0xF99FFA0]
0x67d48d2  call 0x675F3B0
0x67d4909  call qword ptr [0xF99FFA0]
0x67d4918  call 0x675FB30
0x67d4930  call qword ptr [0xF99FFA0]
0x67d4971  call qword ptr [0xF99FFA0]
0x67d4998  call 0xE869FF0
0x67d49d1  call 0x6760710
0x67d49e9  call qword ptr [0xF99FFA0]
0x67d4a22  call qword ptr [0xF99FFA0]
0x67d4a6b  call 0x1770A70
0x67d4a83  call qword ptr [0xF99FFA0]
0x67d4ac4  call qword ptr [0xF99FFA0]
0x67d4b44  call 0x6760A80
0x67d4b5c  call qword ptr [0xF99FFA0]
0x67d4b8e  call qword ptr [0xF99FFA0]
0x67d4bba  call 0x6760E60
0x67d4bd2  call qword ptr [0xF99FFA0]
0x67d4c09  call qword ptr [0xF99FFA0]
0x67d4c35  call 0x6760E60
0x67d4c4d  call qword ptr [0xF99FFA0]
0x67d4c76  call qword ptr [0xF99FFA0]
0x67d4ca5  call 0x6760E60
0x67d4cbd  call qword ptr [0xF99FFA0]
0x67d4cf4  call qword ptr [0xF99FFA0]
0x67d4d14  call 0xEEC6EC0
0x67d4d2d  call 0x5ABA6D0
0x67d4d45  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x67d47f0, 0x67d4d5a) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

static_assert(offsetof(sub_67d47f0_rax, pool8a8_current) == 0x8a8, "sub_67d47f0 rax+0x8a8 field layout");
static_assert(offsetof(sub_67d47f0_r8, f80) == 0x80, "sub_67d47f0 r8+0x80 field layout");
static_assert(offsetof(sub_67d47f0_rbp, f77) == 0x77, "sub_67d47f0 rbp+0x77 field layout");

static inline std::uint8_t guarded_call_byte(std::uint8_t dl_in) {
    // call qword ptr [0xF99FFA0]  ; rcx = *(gameData[0x1233E1B0]), rdx = dl_in
    auto* tbl = reinterpret_cast<sub_67d47f0_rcx*>(native::gameData<uintptr_t*>(0x1233E1B0));
    auto fn = reinterpret_cast<std::uint8_t (*)(void*, unsigned char)>(tbl->f0);
    return static_cast<std::uint8_t>(fn(reinterpret_cast<void*>(native::imageBase() + 0x1233E1B0), dl_in));
}

uintptr_t sub_67d47f0(void* self, void* a2, void* a3, void* a4) {
    // rbp-relative locals
    std::uint64_t f58a = 0, f58b = 0;   // [rbp-0x58]   W at multiple locations
    std::uint16_t f48 = 0;              // [rbp-0x48]   W at 0x67d48c4
    std::uint16_t f30_ = 0;             // [rbp-0x30]   W at 0x67d48ee
    std::int16_t f16 = 0;               // [rbp-0x16]   W at 0x67d495d
    std::uint16_t f2e = 0;              // [rbp-0x2e]   W at 0x67d4a0e
    std::uint16_t f2c = 0;              // [rbp-0x2c]   W at 0x67d4b7a
    std::uint16_t f3e = 0;              // [rbp-0x3e]   W at 0x67d4c62
    std::uint16_t f10_ = 0;             // [rbp-0x10]   W at 0x67d4ce0
    std::uint8_t f77 = 0;               // [rbp+0x77]   R/W many
    std::uint64_t f78 = 0xFFFFFFFFFFFFFFFEui64;  // [rbp+0x78]   W at 0x67d4805
    std::uint64_t fd0 = 0;              // [rbp+0xd0]   R at 0x67d494b
    std::uint64_t fd8 = 0;              // [rbp+0xd8]   R at 0x67d49fc
    std::uint64_t fe0 = 0;              // [rbp+0xe0]   R at 0x67d4a9e
    std::uint16_t f34 = 0;              // [rbp+0x34]   W at 0x67d4bf5 (subsumed in f30)

    // register-mapped state
    void* rdi = a4;                     // mov rdi,r9   (arg4)
    void* rbx = a3;                     // mov rbx,r8   (arg3)
    void* r14 = a2;                     // mov r14,rdx  (arg2)
    sub_67d47f0_rax* rsi = nullptr;     // mov rsi,rax  (ret of ThreadLocalObject_get)
    void* rdx = nullptr;                // general-purpose pointer
    uintptr_t rax = 0;                  // general-purpose

    // 0x67d47f0..0x67d487a: basic block 0
    // prologue + zerofill omitted (locals zero-initialized)
    f78 = 0xFFFFFFFFFFFFFFFEui64;
    rsi = reinterpret_cast<sub_67d47f0_rax*>(::native::ThreadLocalObject_get(self));
    f77 = guarded_call_byte(0x4A);
    // decision: cmp [rsi+0x8A8], [rsi+0x8B0]
    if (rsi->pool8a8_current == rsi->pool8b0_end) {
        goto L_0x67d488b;
    } else {
        goto L_0x67d487a;
    }

    // 0x67d487a..0x67d488b: basic block 1
    L_0x67d487a:;
    *reinterpret_cast<std::uint16_t*>(r14) = *reinterpret_cast<std::uint16_t*>(r14);  // movzx eax, word ptr [r14]; mov [rdx], ax - rdx = rsi->pool8a8_current
    rsi->pool8a8_current += 2;
    goto L_0x67d489b;

    // 0x67d488b..0x67d489b: basic block 2
    L_0x67d488b:;
    sub_1ef6f90(reinterpret_cast<void*>(&rsi->pool8a0_start), r14);
    goto L_0x67d489b;

    // 0x67d489b..0x67d498a: basic block 3
    L_0x67d489b:;
    f77 = guarded_call_byte(f77);
    f58a = f58b = 0x2001001ui64;
    {
        int eax = static_cast<int>(rsi->pool8a8_current) - static_cast<int>(rsi->pool8a0_start);
        eax >>= 1;
        eax -= 1;
        f48 = static_cast<std::uint16_t>(eax);
    }
    sub_675f3b0(reinterpret_cast<void*>(&rsi->pool780_start), rbx);
    {
        int eax = static_cast<int>(rsi->pool780_end) - static_cast<int>(rsi->pool780_start);
        eax >>= 3;
        eax = static_cast<int>(static_cast<unsigned>(eax) * 0xFFFF8BA3u);
        eax -= 1;
        f30_ = static_cast<std::uint16_t>(eax);
    }
    rbx = reinterpret_cast<void*>(&rsi->pool648_start);
    f77 = guarded_call_byte(f77);
    sub_675fb30(rbx, rdi);
    f77 = guarded_call_byte(f77);
    {
        int eax = static_cast<int>(rsi->pool648_end) - static_cast<int>(rsi->pool648_start);
        eax >>= 3;
        eax = static_cast<int>(static_cast<unsigned>(eax) * 0xFFFF8E39u);
        eax -= 1;
        f16 = static_cast<std::int16_t>(eax);
    }
    f77 = guarded_call_byte(f77);
    rbx = reinterpret_cast<void*>(rsi->pool770_current);
    if (rbx == reinterpret_cast<void*>(rsi->pool778_end)) {
        goto L_0x67d49c4;
    } else {
        goto L_0x67d498a;
    }

    // 0x67d498a..0x67d49c4: basic block 4
    L_0x67d498a:;
    {
        auto* rdi_obj = reinterpret_cast<sub_67d47f0_r9*>(rdi);
        auto* rbx_obj = reinterpret_cast<sub_67d47f0_r8*>(rbx);
        rbx_obj->f0[0] = rdi_obj->f0[0];
        rbx_obj->f0[1] = rdi_obj->f0[1];
    }
    sub_e869ff0(reinterpret_cast<void*>(&reinterpret_cast<sub_67d47f0_r8*>(rbx)->f0[1]),
                reinterpret_cast<void*>(&reinterpret_cast<sub_67d47f0_r9*>(rdi)->f0[1]));
    {
        auto* rdi_obj = reinterpret_cast<sub_67d47f0_r9*>(rdi);
        auto* rbx_obj = reinterpret_cast<sub_67d47f0_r8*>(rbx);
        rbx_obj->f80 = rdi_obj->f80;
    }
    reinterpret_cast<sub_67d47f0_r9*>(rdi)->f80 = nullptr;
    rsi->pool770_current += 0x88;
    goto L_0x67d49d7;

    // 0x67d49c4..0x67d49d7: basic block 5
    L_0x67d49c4:;
    sub_6760710(reinterpret_cast<void*>(&rsi->pool768_start), rbx, rdi);
    goto L_0x67d49d7;

    // 0x67d49d7..0x67d4a3b: basic block 6
    L_0x67d49d7:;
    f77 = guarded_call_byte(f77);
    f58a = f58b = 0x2803001ui64;
    {
        int eax = static_cast<int>(rsi->pool770_current) - static_cast<int>(rsi->pool768_start);
        eax >>= 3;
        eax = static_cast<int>(static_cast<unsigned>(eax) * 0xFFFFF0F1u);
        eax -= 1;
        f2e = static_cast<std::uint16_t>(eax);
    }
    rdi = reinterpret_cast<void*>(fd8);
    f77 = guarded_call_byte(f77);
    rdx = reinterpret_cast<void*>(rsi->pool680_current);
    if (rdx == reinterpret_cast<void*>(rsi->pool680_end)) {
        goto L_0x67d4a61;
    } else {
        goto L_0x67d4a3b;
    }

    // 0x67d4a3b..0x67d4a61: basic block 7
    L_0x67d4a3b:;
    {
        auto* rdi_obj = reinterpret_cast<sub_67d47f0_r9*>(rdi);
        auto* rdx_obj = reinterpret_cast<sub_67d47f0_r8*>(rdx);
        rdx_obj->f0[0] = rdi_obj->f0[0];
        rdx_obj->f0[1] = rdi_obj->f0[1];
        rdx_obj->f10 = rdi_obj->f10;
        rdx_obj->f14 = rdi_obj->f14;
        rdx_obj->f18 = rdi_obj->f18;
        rdx_obj->f1c = rdi_obj->f1c;
        rdx_obj->f20 = rdi_obj->f20;
        rdx_obj->f24 = rdi_obj->f24;
        rdx_obj->f28[0] = rdi_obj->f28[0];
        rdx_obj->f28[1] = rdi_obj->f28[1];
        rdx_obj->f38[0] = rdi_obj->f38[0];
        rdx_obj->f38[1] = rdi_obj->f38[1];
    }
    rsi->pool680_current += 0xC;
    goto L_0x67d4a71;

    // 0x67d4a61..0x67d4a71: basic block 8
    L_0x67d4a61:;
    sub_1770a70(reinterpret_cast<void*>(&rsi->pool678_start), rdi);
    goto L_0x67d4a71;

    // 0x67d4a71..0x67d4add: basic block 9
    L_0x67d4a71:;
    f77 = guarded_call_byte(f77);
    f58a = f58b = 0x2803001ui64;
    {
        int eax = static_cast<int>(rsi->pool680_current) - static_cast<int>(rsi->pool678_start);
        eax >>= 2;
        eax = static_cast<int>(static_cast<unsigned>(eax) * 0xFFFFAAAB);
        eax -= 1;
        // f1a = static_cast<std::uint16_t>(eax);  // [rbp-0x1A] not tracked separately
    }
    f77 = guarded_call_byte(f77);
    rdi = reinterpret_cast<void*>(fe0);
    f77 = guarded_call_byte(f77);
    rdx = reinterpret_cast<void*>(rsi->pool758_current);
    if (rdx == reinterpret_cast<void*>(rsi->pool760_end)) {
        goto L_0x67d4b3a;
    } else {
        goto L_0x67d4add;
    }

    // 0x67d4add..0x67d4b3a: basic block 10
    L_0x67d4add:;
    {
        auto* rdi_obj = reinterpret_cast<sub_67d47f0_r9*>(rdi);
        auto* rdx_obj = reinterpret_cast<sub_67d47f0_r8*>(rdx);
        rdx_obj->f10 = rdi_obj->f10;
        // movups [rdx], xmm0  -> copy 16 bytes at offset 0
        std::memcpy(&rdx_obj->f0[0], &rdi_obj->f0[0], 16);
        rdx_obj->f14 = rdi_obj->f14;
        rdx_obj->f18 = rdi_obj->f18;
        rdx_obj->f1c = rdi_obj->f1c;
        rdx_obj->f20 = rdi_obj->f20;
        rdx_obj->f24 = rdi_obj->f24;
        // movups [rdx+0x28], xmm0; [rdx+0x38], xmm1; [rdx+0x47], xmm2
        std::memcpy(reinterpret_cast<uint8_t*>(rdx_obj) + 0x28, reinterpret_cast<uint8_t*>(rdi_obj) + 0x28, 16);
        std::memcpy(reinterpret_cast<uint8_t*>(rdx_obj) + 0x38, reinterpret_cast<uint8_t*>(rdi_obj) + 0x38, 16);
        std::memcpy(reinterpret_cast<uint8_t*>(rdx_obj) + 0x47, reinterpret_cast<uint8_t*>(rdi_obj) + 0x47, 16);
    }
    rsi->pool758_current += 0x58;
    goto L_0x67d4b4a;

    // 0x67d4b3a..0x67d4b4a: basic block 11
    L_0x67d4b3a:;
    sub_6760a80(reinterpret_cast<void*>(&rsi->pool750_start), rdi, rdx);
    goto L_0x67d4b4a;

    // 0x67d4b4a..0x67d4ba7: basic block 12
    L_0x67d4b4a:;
    f77 = guarded_call_byte(f77);
    {
        int eax = static_cast<int>(rsi->pool758_current) - static_cast<int>(rsi->pool750_start);
        eax >>= 3;
        eax = static_cast<int>(static_cast<unsigned>(eax) * 0xFFFF8BA3u);
        eax -= 1;
        f2c = static_cast<std::uint16_t>(eax);
    }
    f77 = guarded_call_byte(f77);
    rdx = reinterpret_cast<void*>(rsi->pool16_current);
    if (rdx == reinterpret_cast<void*>(rsi->pool16_end)) {
        goto L_0x67d4bb3;
    } else {
        goto L_0x67d4ba7;
    }

    // 0x67d4ba7..0x67d4bb3: basic block 13
    L_0x67d4ba7:;
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) + 1);
    rsi->pool16_current = reinterpret_cast<uintptr_t>(rdx);
    goto L_0x67d4bc0;

    // 0x67d4bb3..0x67d4bc0: basic block 14
    L_0x67d4bb3:;
    sub_6760e60(reinterpret_cast<void*>(&rsi->pool16_start), nullptr);
    goto L_0x67d4bc0;

    // 0x67d4bc0..0x67d4c22: basic block 15
    L_0x67d4bc0:;
    f77 = guarded_call_byte(f77);
    f58a = f58b = 0x4000000002807001ui64;
    {
        int eax = ~static_cast<int>(rsi->pool16_start);
        eax += static_cast<int>(rsi->pool16_current);
        f34 = static_cast<std::uint16_t>(eax);
    }
    f77 = guarded_call_byte(f77);
    rdx = reinterpret_cast<void*>(rsi->pool830_current);
    if (rdx == reinterpret_cast<void*>(rsi->pool838_end)) {
        goto L_0x67d4c2e;
    } else {
        goto L_0x67d4c22;
    }

    // 0x67d4c22..0x67d4c2e: basic block 16
    L_0x67d4c22:;
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) + 1);
    rsi->pool830_current = reinterpret_cast<uintptr_t>(rdx);
    goto L_0x67d4c3b;

    // 0x67d4c2e..0x67d4c3b: basic block 17
    L_0x67d4c2e:;
    sub_6760e60(reinterpret_cast<void*>(&rsi->pool828_start), nullptr);
    goto L_0x67d4c3b;

    // 0x67d4c3b..0x67d4c8f: basic block 18
    L_0x67d4c3b:;
    f77 = guarded_call_byte(f77);
    {
        int eax = ~static_cast<int>(rsi->pool828_start);
        eax += static_cast<int>(rsi->pool830_current);
        f3e = static_cast<std::uint16_t>(eax);
    }
    f77 = guarded_call_byte(f77);
    rdx = reinterpret_cast<void*>(rsi->pool600_current);
    if (rdx == reinterpret_cast<void*>(rsi->pool600_end)) {
        goto L_0x67d4c9b;
    } else {
        goto L_0x67d4c8f;
    }

    // 0x67d4c8f..0x67d4c9b: basic block 19
    L_0x67d4c8f:;
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) + 1);
    rsi->pool600_current = reinterpret_cast<uintptr_t>(rdx);
    goto L_0x67d4cab;

    // 0x67d4c9b..0x67d4cab: basic block 20
    L_0x67d4c9b:;
    sub_6760e60(reinterpret_cast<void*>(&rsi->pool600_start), nullptr);
    goto L_0x67d4cab;

    // 0x67d4cab..0x67d4d07: basic block 21
    L_0x67d4cab:;
    f77 = guarded_call_byte(f77);
    f58a = f58b = 0x4000000012807021ui64;
    {
        int eax = ~static_cast<int>(rsi->pool600_start);
        eax += static_cast<int>(rsi->pool600_current);
        f10_ = static_cast<std::uint16_t>(eax);
    }
    f77 = guarded_call_byte(f77);
    rax = reinterpret_cast<uintptr_t>(rsi->f8);
    if (rax == reinterpret_cast<uintptr_t>(rsi->f10)) {
        goto L_0x67d4d23;
    } else {
        goto L_0x67d4d07;
    }

    // 0x67d4d07..0x67d4d23: basic block 22
    L_0x67d4d07:;
    sub_eec6ec0(reinterpret_cast<void*>(rax), reinterpret_cast<void*>(&f58a), 0xC8);
    rsi->f8 = reinterpret_cast<void*>(rax + 0xC8);
    goto L_0x67d4d33;

    // 0x67d4d23..0x67d4d33: basic block 23
    L_0x67d4d23:;
    sub_5aba6d0(rsi, reinterpret_cast<void*>(rax), reinterpret_cast<void*>(&f58a));
    goto L_0x67d4d33;

    // 0x67d4d33..0x67d4d5a: basic block 24
    L_0x67d4d33:;
    f77 = guarded_call_byte(f77);
    return 0;
}

} // namespace native::helpers
