// LIFT 0x67dcfe0 size 0x56b 1.26.62.01 sub_67dcfe0
#include <intrin.h>

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67dcfe0.h"


namespace native::helpers {

LIFT_FN(sub_67dcfe0, "sub_67dcfe0", 0x67dcfe0, sub_67dcfe0, nullptr);

extern "C" void* sub_5aba5c0(void* self);
extern "C" void* sub_675f3b0(void* a0, void* a1);
extern "C" void* sub_1ef6f90(void* a0, void* a1, void* a2);
extern "C" void* sub_e869ff0(void* dst, void* src);
extern "C" uintptr_t sub_6760710(void* a0, void* a1, void* a2);
extern "C" void* sub_675fb30(void* a0, void* a1);
extern "C" void* sub_1770a70(void* a0, void* a1, void* a2);
extern "C" void* sub_6760a80(void* a0, void* a1, void* a2);
extern "C" void sub_6760e60(void* a0, void* a1);
extern "C" void* sub_eec6ec0(void* dst, const void* src, std::size_t n);
extern "C" void* sub_5aba6d0(void* a0, void* a1, void* a2);

#if 0
0x67dd006  call 0x5ABA5C0
0x67dd04b  call 0x675F3B0
0x67dd083  call qword ptr [0xF99FFA0]
0x67dd0b6  call 0x1EF6F90
0x67dd0ce  call qword ptr [0xF99FFA0]
0x67dd0f9  call qword ptr [0xF99FFA0]
0x67dd120  call 0xE869FF0
0x67dd159  call 0x6760710
0x67dd171  call qword ptr [0xF99FFA0]
0x67dd1b9  call qword ptr [0xF99FFA0]
0x67dd1c8  call 0x675FB30
0x67dd1e0  call qword ptr [0xF99FFA0]
0x67dd219  call qword ptr [0xF99FFA0]
0x67dd262  call 0x1770A70
0x67dd27a  call qword ptr [0xF99FFA0]
0x67dd2bb  call qword ptr [0xF99FFA0]
0x67dd33b  call 0x6760A80
0x67dd353  call qword ptr [0xF99FFA0]
0x67dd385  call qword ptr [0xF99FFA0]
0x67dd3b1  call 0x6760E60
0x67dd3c9  call qword ptr [0xF99FFA0]
0x67dd3fa  call qword ptr [0xF99FFA0]
0x67dd426  call 0x6760E60
0x67dd43e  call qword ptr [0xF99FFA0]
0x67dd467  call qword ptr [0xF99FFA0]
0x67dd496  call 0x6760E60
0x67dd4ae  call qword ptr [0xF99FFA0]
0x67dd4e5  call qword ptr [0xF99FFA0]
0x67dd505  call 0xEEC6EC0
0x67dd51e  call 0x5ABA6D0
0x67dd536  call qword ptr [0xF99FFA0]
#endif

static_assert(offsetof(sub_67dcfe0_rax, f8a8) == 0x8a8, "sub_67dcfe0 rax+0x8a8 field layout");
static_assert(offsetof(sub_67dcfe0_rax, f8) == 0x8, "sub_67dcfe0 rax+0x8 field layout");
static_assert(offsetof(sub_67dcfe0_rax, f10) == 0x10, "sub_67dcfe0 rax+0x10 field layout");
static_assert(offsetof(sub_67dcfe0_rbp, f77) == 0x77, "sub_67dcfe0 rbp+0x77 field layout");

static inline std::uint8_t guarded_call_byte() {
    auto iface = reinterpret_cast<void*>(native::gameData<uintptr_t>(0x1233E1B0));
    auto vt = *reinterpret_cast<void**>(iface);
    auto slotFn = *reinterpret_cast<std::uint8_t (**)(void*, unsigned char)>(reinterpret_cast<char*>(vt) + 0x10);
    return slotFn(iface, 0x4A);
}

uintptr_t sub_67dcfe0(void* self, void* a1, void* drawItemPool, void* src) {
    sub_67dcfe0_rax* rsi = reinterpret_cast<sub_67dcfe0_rax*>(sub_5aba5c0(self));
    SourceItem* rdi = reinterpret_cast<SourceItem*>(src);
    DrawItem* rbx = reinterpret_cast<DrawItem*>(drawItemPool);
    void* rdx = nullptr;
    uintptr_t rax = 0;
    (void)a1;

    std::uint16_t local_30 = 0;
    std::uint16_t local_48 = 0;
    std::uint16_t local_2E = 0;
    std::uint16_t local_16 = 0;
    std::uint16_t local_1A = 0;
    std::uint16_t local_2C = 0;
    std::uint16_t local_3E = 0;
    std::uint16_t local_10 = 0;
    std::uint8_t flag77 = 0;
    std::uint64_t local_58 = 0;

    // 0x67dcfe0..0x67dd09c: basic block 0
    {
        int eax = static_cast<int>(rsi->f788) - static_cast<int>(rsi->f780);
        eax >>= 3;
        eax = static_cast<int>(static_cast<unsigned>(eax) * 0xFFFF8BA3u);
        eax -= 1;
        local_30 = static_cast<std::uint16_t>(eax);
    }
    sub_675f3b0(reinterpret_cast<void*>(&rsi->f780), a1);
    local_58 = 0x1000;
    flag77 = guarded_call_byte();
    rdx = rsi->f8a8;
    if (reinterpret_cast<uintptr_t>(rsi->f8a8) == static_cast<uintptr_t>(rsi->f8b0)) {
        goto L_0x67dd0ac;
    } else {
        goto L_0x67dd09c;
    }

    // 0x67dd09c..0x67dd0ac: basic block 1
    L_0x67dd09c:;
    *reinterpret_cast<std::uint16_t*>(rsi->f8a8) = *reinterpret_cast<std::uint16_t*>(rbx);
    rsi->f8a8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi->f8a8) + 2);
    goto L_0x67dd0bc;

    // 0x67dd0ac..0x67dd0bc: basic block 2
    L_0x67dd0ac:;
    sub_1ef6f90(reinterpret_cast<void*>(&rsi->f8a0), rdx, rbx);
    goto L_0x67dd0bc;

    // 0x67dd0bc..0x67dd112: basic block 3
    L_0x67dd0bc:;
    flag77 = guarded_call_byte();
    {
        int eax = static_cast<int>(reinterpret_cast<uintptr_t>(rsi->f8a8)) - static_cast<int>(static_cast<uintptr_t>(rsi->f8a0));
        eax >>= 1;
        eax -= 1;
        local_48 = static_cast<std::uint16_t>(eax);
    }
    flag77 = guarded_call_byte();
    rbx = reinterpret_cast<DrawItem*>(rsi->f770);
    if (reinterpret_cast<uintptr_t>(rbx) == static_cast<uintptr_t>(rsi->f778)) {
        goto L_0x67dd14c;
    } else {
        goto L_0x67dd112;
    }

    // 0x67dd112..0x67dd14c: basic block 4
    L_0x67dd112:;
    *reinterpret_cast<void**>(rbx) = *reinterpret_cast<void**>(rdi);
    sub_e869ff0(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx) + 8), reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) + 8));
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rbx) + 0x80) = reinterpret_cast<void*>(rdi->f80[0]);
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi) + 0x80) = nullptr;
    rsi->f770 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi->f770) + 0x88);
    goto L_0x67dd15f;

    // 0x67dd14c..0x67dd15f: basic block 5
    L_0x67dd14c:;
    sub_6760710(reinterpret_cast<void*>(&rsi->f768), rbx, rdi);
    goto L_0x67dd15f;

    // 0x67dd15f..0x67dd232: basic block 6
    L_0x67dd15f:;
    flag77 = guarded_call_byte();
    {
        void** home = reinterpret_cast<void**>(_AddressOfReturnAddress());
        rdi = reinterpret_cast<SourceItem*>(home[5]); // [rbp+0xD0] == rdx home slot
    }
    local_58 = 0x3001;
    {
        int eax = static_cast<int>(reinterpret_cast<uintptr_t>(rsi->f770)) - static_cast<int>(static_cast<uintptr_t>(rsi->f768));
        eax >>= 3;
        eax = static_cast<int>(static_cast<unsigned>(eax) * 0xFFFFF0F1u);
        eax -= 1;
        local_2E = static_cast<std::uint16_t>(eax);
    }
    rbx = reinterpret_cast<DrawItem*>(&rsi->f648);
    flag77 = guarded_call_byte();
    sub_675fb30(reinterpret_cast<void*>(&rsi->f648), rdi);
    flag77 = guarded_call_byte();
    {
        int eax = static_cast<int>(rsi->f650) - static_cast<int>(rsi->f648);
        rdi = reinterpret_cast<SourceItem*>(reinterpret_cast<void**>(_AddressOfReturnAddress())[6]); // [rbp+0xD8]
        eax >>= 3;
        eax = static_cast<int>(static_cast<unsigned>(eax) * 0xFFFF8E39u);
        eax -= 1;
        local_16 = static_cast<std::uint16_t>(eax);
    }
    flag77 = guarded_call_byte();
    rdx = rsi->f680;
    if (rdx == reinterpret_cast<void*>(static_cast<uintptr_t>(rsi->f688))) {
        goto L_0x67dd258;
    } else {
        goto L_0x67dd232;
    }

    // 0x67dd232..0x67dd258: basic block 7
    L_0x67dd232:;
    *reinterpret_cast<float*>(rdx) = rdi->m00[0];
    *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(rdx) + 4) = rdi->m00[1];
    *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(rdx) + 8) = rdi->m00[2];
    rsi->f680 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi->f680) + 0xC);
    goto L_0x67dd268;

    // 0x67dd258..0x67dd268: basic block 8
    L_0x67dd258:;
    sub_1770a70(reinterpret_cast<void*>(&rsi->f678), rdx, rdi);
    goto L_0x67dd268;

    // 0x67dd268..0x67dd2d4: basic block 9
    L_0x67dd268:;
    flag77 = guarded_call_byte();
    local_58 = 0x2803001;
    {
        int eax = static_cast<int>(reinterpret_cast<uintptr_t>(rsi->f680)) - static_cast<int>(static_cast<uintptr_t>(rsi->f678));
        eax >>= 2;
        eax = static_cast<int>(static_cast<unsigned>(eax) * 0xFFFFAAABu);
        eax -= 1;
        local_1A = static_cast<std::uint16_t>(eax);
    }
    rdi = reinterpret_cast<SourceItem*>(reinterpret_cast<void**>(_AddressOfReturnAddress())[7]); // [rbp+0xE0]
    flag77 = guarded_call_byte();
    rdx = rsi->f758;
    if (rdx == reinterpret_cast<void*>(static_cast<uintptr_t>(rsi->f760))) {
        goto L_0x67dd331;
    } else {
        goto L_0x67dd2d4;
    }

    // 0x67dd2d4..0x67dd331: basic block 10
    L_0x67dd2d4:;
    {
        auto* r8obj = rdi;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rdx) + 0x10) = r8obj->f50;
        *reinterpret_cast<std::uint64_t*>(rdx) = *reinterpret_cast<std::uint64_t*>(&r8obj->m00[0]);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(rdx) + 8) = *reinterpret_cast<std::uint64_t*>(&r8obj->m00[2]);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rdx) + 0x14) = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rdi) + 0x14);
        *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(rdx) + 0x18) = r8obj->f58;
        *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(rdx) + 0x1C) = r8obj->f5c;
        *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(rdx) + 0x20) = r8obj->f60;
        *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(rdx) + 0x24) = r8obj->f64;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(rdx) + 0x28) = r8obj->f70[0];
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(rdx) + 0x30) = r8obj->f70[1];
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(rdx) + 0x38) = r8obj->f80[0];
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(rdx) + 0x40) = r8obj->f80[1];
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(rdx) + 0x48) = r8obj->f90[0];
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(rdx) + 0x50) = r8obj->f90[1];
    }
    rsi->f758 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi->f758) + 0x58);
    goto L_0x67dd341;

    // 0x67dd331..0x67dd341: basic block 11
    L_0x67dd331:;
    sub_6760a80(reinterpret_cast<void*>(&rsi->f750), rsi->f758, rdi);
    goto L_0x67dd341;

    // 0x67dd341..0x67dd39e: basic block 12
    L_0x67dd341:;
    flag77 = guarded_call_byte();
    {
        int eax = static_cast<int>(reinterpret_cast<uintptr_t>(rsi->f758)) - static_cast<int>(static_cast<uintptr_t>(rsi->f750));
        eax >>= 3;
        eax = static_cast<int>(static_cast<unsigned>(eax) * 0xFFFF8BA3u);
        eax -= 1;
        local_2C = static_cast<std::uint16_t>(eax);
    }
    flag77 = guarded_call_byte();
    rdx = rsi->f830;
    if (rdx == reinterpret_cast<void*>(static_cast<uintptr_t>(rsi->f838))) {
        goto L_0x67dd3aa;
    } else {
        goto L_0x67dd39e;
    }

    // 0x67dd39e..0x67dd3aa: basic block 13
    L_0x67dd39e:;
    rsi->f830 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi->f830) + 1);
    goto L_0x67dd3b7;

    // 0x67dd3aa..0x67dd3b7: basic block 14
    L_0x67dd3aa:;
    sub_6760e60(reinterpret_cast<void*>(&rsi->f828), rsi->f830);
    goto L_0x67dd3b7;

    // 0x67dd3b7..0x67dd413: basic block 15
    L_0x67dd3b7:;
    flag77 = guarded_call_byte();
    local_58 = 0x2807021;
    {
        int eax = ~static_cast<int>(rsi->f828);
        eax += static_cast<int>(reinterpret_cast<uintptr_t>(rsi->f830));
        local_3E = static_cast<std::uint16_t>(eax);
    }
    flag77 = guarded_call_byte();
    rdx = rsi->f2d8;
    if (rdx == reinterpret_cast<void*>(static_cast<uintptr_t>(rsi->f2e0))) {
        goto L_0x67dd41f;
    } else {
        goto L_0x67dd413;
    }

    // 0x67dd413..0x67dd41f: basic block 16
    L_0x67dd413:;
    rsi->f2d8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi->f2d8) + 1);
    goto L_0x67dd42c;

    // 0x67dd41f..0x67dd42c: basic block 17
    L_0x67dd41f:;
    sub_6760e60(reinterpret_cast<void*>(&rsi->f2d0), rsi->f2d8);
    goto L_0x67dd42c;

    // 0x67dd42c..0x67dd480: basic block 18
    L_0x67dd42c:;
    flag77 = guarded_call_byte();
    {
        int eax = ~static_cast<int>(rsi->f2d0);
        eax += static_cast<int>(reinterpret_cast<uintptr_t>(rsi->f2d8));
        local_10 = static_cast<std::uint16_t>(eax);
    }
    flag77 = guarded_call_byte();
    rdx = rsi->f608;
    if (rdx == reinterpret_cast<void*>(static_cast<uintptr_t>(rsi->f610))) {
        goto L_0x67dd48c;
    } else {
        goto L_0x67dd480;
    }

    // 0x67dd480..0x67dd48c: basic block 19
    L_0x67dd480:;
    rsi->f608 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi->f608) + 1);
    goto L_0x67dd49c;

    // 0x67dd48c..0x67dd49c: basic block 20
    L_0x67dd48c:;
    sub_6760e60(reinterpret_cast<void*>(&rsi->f600), rsi->f608);
    goto L_0x67dd49c;

    // 0x67dd49c..0x67dd4f8: basic block 21
    L_0x67dd49c:;
    flag77 = guarded_call_byte();
    local_58 = 0x4000000012807021ULL;
    {
        int eax = ~static_cast<int>(rsi->f600);
        eax += static_cast<int>(reinterpret_cast<uintptr_t>(rsi->f608));
        local_10 = static_cast<std::uint16_t>(eax);
    }
    flag77 = guarded_call_byte();
    rax = reinterpret_cast<uintptr_t>(rsi->f8);
    if (rax == reinterpret_cast<uintptr_t>(rsi->f10)) {
        goto L_0x67dd514;
    } else {
        goto L_0x67dd4f8;
    }

    // 0x67dd4f8..0x67dd514: basic block 22
    L_0x67dd4f8:;
    sub_eec6ec0(reinterpret_cast<void*>(rax), reinterpret_cast<void*>(&local_58), 0xC8);
    rsi->f8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi->f8) + 0xC8);
    goto L_0x67dd524;

    // 0x67dd514..0x67dd524: basic block 23
    L_0x67dd514:;
    sub_5aba6d0(rsi, reinterpret_cast<void*>(rax), reinterpret_cast<void*>(&local_58));
    goto L_0x67dd524;

    // 0x67dd524..0x67dd54b: basic block 24
    L_0x67dd524:;
    flag77 = guarded_call_byte();
    return 0;
}

} // namespace native::helpers