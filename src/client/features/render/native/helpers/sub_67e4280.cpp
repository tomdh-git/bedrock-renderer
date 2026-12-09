// LIFT 0x67e4280 size 0xee5 1.26.62.01 sub_67e4280
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67e4280.h"

#include <cstdint>
#include <cstddef>
#include <cstring>

namespace native::helpers {

static uint8_t vtable_call_slot2(uint8_t dl) {
    void* db = native::gameData<void*>(0x1233E1B0);
    void** vt = *reinterpret_cast<void***>(db);
    auto fn = reinterpret_cast<uint8_t(*)(void*, uint8_t)>(vt[2]);
    return fn(db, dl);
}

extern "C" void sub_6769ee0(void*, void*);
extern "C" void sub_676a670(void*, void*, void*);
extern "C" void sub_6764990(void*, void*);
extern "C" void sub_6792160(void*, void*, void*, void*, void*);
extern "C" void* sub_5aba5c0(std::uint64_t);
extern "C" void sub_1ef6f90(void*, void*, void*);
extern "C" void sub_6760a80(void*, void*);
extern "C" void sub_6760e60(void*, void*);
extern "C" void sub_675fb30(void*, void*);
extern "C" void sub_675f3b0(void*);
extern "C" void sub_6760710(void*, void*, void*);
extern "C" void sub_6765870(void*, void*, void*);
extern "C" void sub_eec6ec0(void*, void*, std::uint32_t);
extern "C" void sub_5aba6d0(void*, void*, void*);
extern "C" void sub_e869ff0(void*, void*);
extern "C" void sub_e935700(void*, std::uintptr_t, void*, void*);
extern "C" void sub_6792400(void*);
extern "C" void sub_78ed0(void);

LIFT_FN(sub_67e4280, "sub_67e4280", 0x67e4280, sub_67e4280, nullptr);

// Verbatim call instructions from the disassembly of [0x67e4280, 0x67e5165) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67e42df  call 0x6769EE0
0x67e4316  call qword ptr [0xF99FFA0]
0x67e43a9  call 0x676A670
0x67e43e8  call 0x6764990
0x67e4408  call 0x6792160
0x67e4484  call 0x5ABA5C0
0x67e44f4  call qword ptr [0xF99FFA0]
0x67e4533  call 0x1EF6F90
0x67e454e  call qword ptr [0xF99FFA0]
0x67e4587  call qword ptr [0xF99FFA0]
0x67e4626  call 0x6760A80
0x67e4641  call qword ptr [0xF99FFA0]
0x67e4676  call qword ptr [0xF99FFA0]
0x67e46a6  call 0x6760E60
0x67e46c1  call qword ptr [0xF99FFA0]
0x67e46ed  call qword ptr [0xF99FFA0]
0x67e470a  call 0x675FB30
0x67e4725  call qword ptr [0xF99FFA0]
0x67e4755  call 0x675F3B0
0x67e4794  call qword ptr [0xF99FFA0]
0x67e47bf  call 0xE869FF0
0x67e47f3  call 0x6760710
0x67e480e  call qword ptr [0xF99FFA0]
0x67e4843  call qword ptr [0xF99FFA0]
0x67e4873  call 0x6760E60
0x67e488e  call qword ptr [0xF99FFA0]
0x67e48c5  call qword ptr [0xF99FFA0]
0x67e48f5  call 0x6760E60
0x67e4910  call qword ptr [0xF99FFA0]
0x67e493c  call qword ptr [0xF99FFA0]
0x67e4975  call 0x6764990
0x67e4995  call 0x6765870
0x67e49b0  call qword ptr [0xF99FFA0]
0x67e49f6  call qword ptr [0xF99FFA0]
0x67e4a1d  call 0xEEC6EC0
0x67e4a39  call 0x5ABA6D0
0x67e4a54  call qword ptr [0xF99FFA0]
0x67e4a9f  call 0xE935700
0x67e4ab7  call 0x6792400
0x67e4b00  call qword ptr [0xF99FFA0]
0x67e4b2a  call qword ptr [0xF99FFA0]
0x67e4b70  call qword ptr [0xF99FFA0]
0x67e4ba1  call qword ptr [0xF99FFA0]
0x67e4bef  call qword ptr [0xF99FFA0]
0x67e4c30  call 0xE935700
0x67e4c52  call 0x5ABA5C0
0x67e4c9d  call qword ptr [0xF99FFA0]
0x67e4cd3  call 0x1EF6F90
0x67e4cee  call qword ptr [0xF99FFA0]
0x67e4d28  call qword ptr [0xF99FFA0]
0x67e4dc3  call 0x6760A80
0x67e4dde  call qword ptr [0xF99FFA0]
0x67e4e10  call qword ptr [0xF99FFA0]
0x67e4e3f  call 0x6760E60
0x67e4e5a  call qword ptr [0xF99FFA0]
0x67e4e99  call qword ptr [0xF99FFA0]
0x67e4eab  call 0x675FB30
0x67e4ec6  call qword ptr [0xF99FFA0]
0x67e4ef6  call 0x675F3B0
0x67e4f26  call qword ptr [0xF99FFA0]
0x67e4f51  call 0xE869FF0
0x67e4f8e  call 0x6760710
0x67e4fa9  call qword ptr [0xF99FFA0]
0x67e4fe3  call qword ptr [0xF99FFA0]
0x67e5012  call 0x6760E60
0x67e502d  call qword ptr [0xF99FFA0]
0x67e5056  call qword ptr [0xF99FFA0]
0x67e5088  call 0x6760E60
0x67e50a3  call qword ptr [0xF99FFA0]
0x67e50d4  call qword ptr [0xF99FFA0]
0x67e50f7  call 0xEEC6EC0
0x67e5110  call 0x5ABA6D0
0x67e512b  call qword ptr [0xF99FFA0]
0x67e5146  call 0x78ED0
0x67e515e  call qword ptr [0xF9A8C78]
#endif

uintptr_t sub_67e4280(void* self, void* a1, void* a2) {
    // All locals declared up front so that goto-based control flow (mirroring the
    // disassembly's basic blocks) never skips an initialization.
    sub_67e4280_rbp f{};
    sub_67e4280_rsp rsp{};
    std::uint64_t stk_m50 = 0;
    std::uint16_t stk_m40 = 0;
    std::uint16_t stk_m3a = 0;
    std::uint16_t stk_m28 = 0;
    std::uint16_t stk_m26 = 0;
    std::uint16_t stk_m18 = 0;
    std::uint16_t stk_m16 = 0;
    std::uint64_t stk_m10 = 0;
    std::uint64_t stk_m8 = 0;
    void* rdx = nullptr;
    void* r8 = nullptr;
    void* rbx = nullptr;
    void* rax = nullptr;
    void* rcx = nullptr;
    sub_67e4280_rsi* rsi = nullptr;
    sub_67e4280_r13* rdi = nullptr;
    void (*fn2p)(void*, void*) = nullptr;
    void** vt = nullptr;
    void (*vfn3)(void*, void*) = nullptr;
    sub_67e4280_r8* a2obj = nullptr;
    void* rax2 = nullptr;
    void* r13 = nullptr;
    void* rdx2 = nullptr;
    void* obj = nullptr;
    void* rdx3 = nullptr;
    void* r14b = nullptr;
    void* r15b = nullptr;
    void* rdi2 = nullptr;
    void* rbx3 = nullptr;
    void* obj2 = nullptr;
    void* r14c = nullptr;
    void* r15c = nullptr;
    void* rdx4 = nullptr;
    void* rdx5 = nullptr;
    void* rax7 = nullptr;
    void* rax8 = nullptr;
    void* rcx9 = nullptr;
    std::uintptr_t rdx9 = 0;
    void* rax9 = nullptr;
    void* rbx2 = nullptr;
    void* rcx10 = nullptr;
    void* cntp = nullptr;
    void* vtp = nullptr;
    void* fn10p = nullptr;
    void* rbx4 = nullptr;
    void* rcx11 = nullptr;
    void* cnt2p = nullptr;
    void* vt3p = nullptr;
    void* fn12p = nullptr;
    void* rax12 = nullptr;
    void* rbx5 = nullptr;
    void* rcx12 = nullptr;
    void* cnt3p = nullptr;
    void* vt5p = nullptr;
    void* fn14p = nullptr;
    void* rdx7 = nullptr;
    void* rax13 = nullptr;
    std::uint32_t r14d = 0;
    std::uint32_t r15d = 0;

    // 0x67e4280..0x67e42bf: basic block 0
    f.f2d0 = 0xFFFFFFFFFFFFFFFEULL;
    rdi = reinterpret_cast<sub_67e4280_r13*>(self);
    rdx = reinterpret_cast<sub_67e4280_rdx*>(a1)->f0;
    r8 = a2;
    rsi = reinterpret_cast<sub_67e4280_rsi*>(f.f340);
    if (rdx == nullptr) goto L_0x67e4c42;

    L_0x67e42bf:;
    a2obj = reinterpret_cast<sub_67e4280_r8*>(a2);
    if (a2obj->f0[0] == nullptr) goto L_0x67e4c42;

    L_0x67e42cc:;
    r8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(a1) + 8);
    rsp.f20 = 0x41800000u;
    sub_6769ee0(&f.f2a8, rdx);
    r12like:
    r13 = f.f2a8;
    rax = f.f2b0;
    rbx = r13;
    rax2 = reinterpret_cast<void*>(f.f2c0); // placeholder, overwritten below
    f.f2c0 = reinterpret_cast<uintptr_t>(rax);
    if (r13 == rax) goto L_0x67e4baf;

    L_0x67e4305:;
    rcx = a2obj->f0[0];
    vt = *reinterpret_cast<void***>(rcx);
    vfn3 = reinterpret_cast<void(*)(void*, void*)>(vt[9]);
    (void)vfn3(rcx, &f.f180);
    f.f2cf = 0; // placeholder (call result discarded)
    r13 = f.f2b0;
    rax2 = r13;
    rax2 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax2) - reinterpret_cast<uintptr_t>(rbx));
    if (rax2 == reinterpret_cast<void*>(static_cast<uintptr_t>(-0x20))) goto L_0x67e5146;
    if (rbx == nullptr && r13 != nullptr) goto L_0x67e5146;

    L_0x67e4363:;
    f.f278 = reinterpret_cast<uintptr_t>(&f.f288);
    f.f280 = 0x100000000ULL;
    if (r13 == rbx) goto L_0x67e43b8;

    L_0x67e4387:;
    r14b = &f.f278;
    r15b = &stk_m50;

    L_0x67e43a0:;
    sub_676a670(r14b, r15b, rbx);
    rbx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx) + 0x20);
    if (rbx != r13) goto L_0x67e43a0;

    L_0x67e43b8:;
    f.f248 = reinterpret_cast<uintptr_t>(r13);
    f.f250 = 0x100000000ULL;
    rbx = &f.f248;
    rdx = &f.f278;
    sub_6764990(rbx, &f.f278);
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0xE8);
    r8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x90);
    rsp.f20 = reinterpret_cast<uintptr_t>(rbx);
    sub_6792160(&stk_m50, reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0xE8),
                reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x90),
                reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 8), rbx);
    f.f130 = rsi->f148;
    std::memcpy(&f.f120, &rsi->f138, 16);
    f.f134 = rsi->f14c;
    std::memcpy(&f.f138, &rsi->f150, 16);
    std::memcpy(&f.f148, &rsi->f160, 16);
    std::memcpy(&f.f158, &rsi->f170, 16);
    std::memcpy(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&f.f158) + 0xF),
                &rsi->f170, 16);
    f.f178 = rsi->f190;
    rbx = sub_5aba5c0(0x9D0ULL + rdi->f10[0]);
    obj = rbx;
    std::memset(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&f) + 0x188), 0, 0xB0);
    f.f2cf = vtable_call_slot2(0x4A);
    rdx2 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(obj) + 0x8A8);
    if (rdx2 != *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(obj) + 0x8B0)) {
        *reinterpret_cast<std::uint16_t*>(rdx2) = f.f178;
        *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(obj) + 0x8A8) =
            reinterpret_cast<uintptr_t>(rdx2) + 2;
        goto L_0x67e4539;
    }
    goto L_0x67e4525;

    L_0x67e4511:;
    *reinterpret_cast<std::uint16_t*>(rdx2) = f.f178;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(obj) + 0x8A8) =
        reinterpret_cast<uintptr_t>(rdx2) + 2;
    goto L_0x67e4539;

    L_0x67e4525:;
    sub_1ef6f90(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(obj) + 0x8A0),
                reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0xE8), &f.f178);
    goto L_0x67e4539;

    L_0x67e4539:;
    f.f2cf = vtable_call_slot2(f.f2cf);
    f.f2cf = vtable_call_slot2(0x4A);
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(&f) + 0x190) =
        static_cast<std::uint16_t>((static_cast<std::uint32_t>(*reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(obj) + 0x8A8)) -
                                    static_cast<std::uint32_t>(*reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(obj) + 0x8A0))) >> 1) - 1;
    rdx3 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(obj) + 0x758);
    if (rdx3 == *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(obj) + 0x760)) goto L_0x67e461f;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rdx3) + 0x10) = f.f130;
    std::memcpy(rdx3, &f.f120, 16);
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rdx3) + 0x14) = f.f134;
    *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(rdx3) + 0x18) = f.f138[0];
    *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(rdx3) + 0x1C) = f.f138[1];
    *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(&f) + 0x140);
    *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(&f) + 0x144);
    std::memcpy(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx3) + 0x28), &f.f148, 16);
    std::memcpy(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx3) + 0x38), &f.f158, 16);
    std::memcpy(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx3) + 0x47),
                reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&f.f158) + 0xF), 16);
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(obj) + 0x758) =
        reinterpret_cast<uintptr_t>(rdx3) + 0x58;
    goto L_0x67e462c;

    L_0x67e461f:;
    sub_6760a80(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(obj) + 0x750), rdx3);
    goto L_0x67e462c;

    L_0x67e462c:;
    f.f2cf = vtable_call_slot2(f.f2cf);
    {
        std::uint32_t eax2 = static_cast<std::uint32_t>(*reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(obj) + 0x758)) -
                             static_cast<std::uint32_t>(*reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(obj) + 0x750));
        eax2 >>= 3;
        eax2 = eax2 * 0xFFFF8BA3u - 1;
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(&f) + 0x1AC) = static_cast<std::uint16_t>(eax2);
    }
    f.f2cf = vtable_call_slot2(0x4A);
    rdx4 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(obj) + 0x860);
    if (rdx4 == *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(obj) + 0x868)) goto L_0x67e469f;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(obj) + 0x860) =
        reinterpret_cast<uintptr_t>(rdx4) + 1;
    goto L_0x67e46ac;

    L_0x67e469f:;
    sub_6760e60(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(obj) + 0x858),
                *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(obj) + 0x860));
    goto L_0x67e46ac;

    L_0x67e46ac:;
    f.f2cf = vtable_call_slot2(f.f2cf);
    {
        std::uint32_t eax3 = ~static_cast<std::uint32_t>(*reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(obj) + 0x858)) +
                             static_cast<std::uint32_t>(*reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(obj) + 0x860));
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(&f) + 0x196) = static_cast<std::uint16_t>(eax3);
    }
    f.f2cf = vtable_call_slot2(0x4A);
    r14c = &f.fd0;
    sub_675fb30(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(obj) + 0x648), r14c);
    f.f2cf = vtable_call_slot2(f.f2cf);
    {
        std::uint32_t e = static_cast<std::uint32_t>(*reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(obj) + 0x650)) -
                          static_cast<std::uint32_t>(*reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(obj) + 0x648));
        e >>= 3;
        e = e * 0xFFFF8E39u - 1;
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(&f) + 0x1C2) = static_cast<std::uint16_t>(e);
    }
    sub_675f3b0(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(obj) + 0x780));
    f.f180 = 0x2005009ULL;
    {
        std::uint32_t e2 = static_cast<std::uint32_t>(*reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(obj) + 0x788)) -
                           static_cast<std::uint32_t>(*reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(obj) + 0x780));
        e2 >>= 3;
        e2 = e2 * 0xFFFF8BA3u - 1;
        *reinterpret_cast<std::uint16_t*>(&f.f1a8) = static_cast<std::uint16_t>(e2);
    }
    f.f2cf = vtable_call_slot2(0x4A);
    r15c = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(obj) + 0x770);
    if (r15c == *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(obj) + 0x778)) goto L_0x67e47e5;
    *reinterpret_cast<uintptr_t*>(r15c) = stk_m10;
    sub_e869ff0(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15c) + 8), &stk_m8);
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(r15c) + 0x80) =
        *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(&f) + 0x70);
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(&f) + 0x70) = 0;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(obj) + 0x770) =
        reinterpret_cast<uintptr_t>(r15c) + 0x88;
    goto L_0x67e47f9;

    L_0x67e47e5:;
    sub_6760710(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(obj) + 0x768), r15c, &stk_m10);
    goto L_0x67e47f9;

    L_0x67e47f9:;
    f.f2cf = vtable_call_slot2(f.f2cf);
    {
        std::uint32_t e3 = (static_cast<std::uint32_t>(*reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(obj) + 0x770)) -
                            static_cast<std::uint32_t>(*reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(obj) + 0x768))) >> 3;
        e3 = e3 * 0xFFFFF0F1u - 1;
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(&f) + 0x1AA) = static_cast<std::uint16_t>(e3);
    }
    f.f2cf = vtable_call_slot2(0x4A);
    rdx5 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(obj) + 0x6C8);
    if (rdx5 == *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(obj) + 0x6D0)) goto L_0x67e486c;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(obj) + 0x6C8) =
        reinterpret_cast<uintptr_t>(rdx5) + 1;
    goto L_0x67e4879;

    L_0x67e486c:;
    sub_6760e60(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(obj) + 0x6C0),
                *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(obj) + 0x6c8));
    goto L_0x67e4879;

    L_0x67e4879:;
    f.f2cf = vtable_call_slot2(f.f2cf);
    f.f180 = 0x2107009ULL;
    {
        std::uint32_t e4 = ~static_cast<std::uint32_t>(*reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(obj) + 0x6C0)) +
                           static_cast<std::uint32_t>(*reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(obj) + 0x6C8));
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(&f) + 0x1B8) = static_cast<std::uint16_t>(e4);
    }
    f.f2cf = vtable_call_slot2(0x4A);
    rdx4 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(obj) + 0x6B0);
    if (rdx4 == *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(obj) + 0x6B8)) goto L_0x67e48ee;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(obj) + 0x6B0) =
        reinterpret_cast<uintptr_t>(rdx4) + 1;
    goto L_0x67e48fb;

    L_0x67e48ee:;
    sub_6760e60(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(obj) + 0x6A8),
                *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(obj) + 0x6b0));
    goto L_0x67e48fb;

    L_0x67e48fb:;
    f.f2cf = vtable_call_slot2(f.f2cf);
    {
        std::uint32_t e5 = ~static_cast<std::uint32_t>(*reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(obj) + 0x6A8)) +
                           static_cast<std::uint32_t>(*reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(obj) + 0x6B0));
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(&f) + 0x1BA) = static_cast<std::uint16_t>(e5);
    }
    f.f2cf = vtable_call_slot2(0x4A);
    rax7 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(obj) + 0x590);
    if (rax7 == *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(obj) + 0x598)) goto L_0x67e4984;
    *reinterpret_cast<void**>(rax7) = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax7) + 0x10);
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rax7) + 8) = 0x100000000ULL;
    sub_6764990(rax7, &stk_m50);
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(obj) + 0x590) =
        reinterpret_cast<uintptr_t>(rax7) + 0x30;
    goto L_0x67e499b;

    L_0x67e4984:;
    sub_6765870(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(obj) + 0x588), rax7, &stk_m50);
    goto L_0x67e499b;

    L_0x67e499b:;
    f.f2cf = vtable_call_slot2(f.f2cf);
    f.f180 = 0x202307009ULL;
    {
        std::uint32_t e6 = (static_cast<std::uint32_t>(*reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(obj) + 0x590)) -
                            static_cast<std::uint32_t>(*reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(obj) + 0x588))) >> 4;
        e6 = e6 * 0xFFFFAAABu - 1;
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(&f) + 0x1D2) = static_cast<std::uint16_t>(e6);
    }
    f.f2cf = vtable_call_slot2(0x4A);
    rax8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(obj) + 8);
    if (rax8 == *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(obj) + 0x10)) goto L_0x67e4a2c;
    sub_eec6ec0(rax8, &f.f180, 0xC8u);
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(obj) + 8) =
        reinterpret_cast<uintptr_t>(rax8) + 0xC8;
    goto L_0x67e4a3f;

    L_0x67e4a2c:;
    sub_5aba6d0(obj, rax8, &f.f180);
    goto L_0x67e4a3f;

    L_0x67e4a3f:;
    f.f2cf = vtable_call_slot2(f.f2cf);
    if (f.f110 != 1) goto L_0x67e4ab3;
    if (f.fd0 == 0) goto L_0x67e4ab3;
    rcx9 = reinterpret_cast<void*>(f.fd0);
    rdx9 = f.fe0 - reinterpret_cast<uintptr_t>(rcx9);
    if (rdx9 < 0x1000) goto L_0x67e4a9f;
    rax9 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx9) - 8);
    rcx9 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx9) - 8);
    if (reinterpret_cast<uintptr_t>(rcx9) - reinterpret_cast<uintptr_t>(rax9) >= 0x20) goto L_0x67e514b;
    rdx9 |= 0x27;
    rcx9 = rax9;

    L_0x67e4a9f:;
    sub_e935700(rcx9, static_cast<std::uintptr_t>(rdx9), nullptr, nullptr);
    std::memset(&f.fd0, 0, 24);

    L_0x67e4ab3:;
    sub_6792400(&stk_m50);
    rbx2 = reinterpret_cast<void*>(f.f248);
    r14d = f.f250;
    if (r14d == 0) goto L_0x67e4b0f;
    r14d <<= 5;
    r15d = 0;
    goto L_0x67e4ae9;

    L_0x67e4ad8:;
    goto L_0x67e4ae0;

    L_0x67e4ae0:;
    r15d += 0x20;
    if (r14d == r15d) goto L_0x67e4b08;

    L_0x67e4ae9:;
    rcx10 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rbx2) + r15d + 8);
    if (rcx10 == nullptr) goto L_0x67e4ae0;
    cntp = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx10) + 0xC);
    {
        auto* c = reinterpret_cast<std::uint32_t*>(cntp);
        (*c)--;
        if (*c != 0) goto L_0x67e4ae0;
    }
    vtp = *reinterpret_cast<void***>(rcx10);
    {
        auto f1p = reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtp) + 8));
        f1p(rcx10);
    }
    goto L_0x67e4ae0;

    L_0x67e4b08:;
    rbx2 = reinterpret_cast<void*>(f.f248);
    goto L_0x67e4b0f;

    L_0x67e4b0f:;
    if (r13 == rbx2) goto L_0x67e4b31;
    if (rbx2 == nullptr) goto L_0x67e4b31;
    rcx = native::gameData<void*>(0x1233E1A8);
    if (rcx == nullptr) goto L_0x67e4b31;
    vt2p:
    vtp = *reinterpret_cast<void***>(rcx);
    fn2p = reinterpret_cast<void(*)(void*, void*)>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtp) + 16));
    fn2p(rcx, rbx2);
    goto L_0x67e4b31;

    L_0x67e4b31:;
    rbx = reinterpret_cast<void*>(f.f278);
    r14d = f.f280;
    if (r14d == 0) goto L_0x67e4b7f;
    r14d <<= 5;
    r15d = 0;
    goto L_0x67e4b59;

    L_0x67e4b4d:;
    goto L_0x67e4b50;

    L_0x67e4b50:;
    r15d += 0x20;
    if (r14d == r15d) goto L_0x67e4b78;

    L_0x67e4b59:;
    rcx11 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rbx) + r15d + 8);
    if (rcx11 == nullptr) goto L_0x67e4b50;
    cnt2p = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx11) + 0xC);
    {
        auto* c = reinterpret_cast<std::uint32_t*>(cnt2p);
        (*c)--;
        if (*c != 0) goto L_0x67e4b50;
    }
    vt3p = *reinterpret_cast<void***>(rcx11);
    {
        auto f1p = reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vt3p) + 8));
        f1p(rcx11);
    }
    goto L_0x67e4b50;

    L_0x67e4b78:;
    rbx = reinterpret_cast<void*>(f.f278);
    goto L_0x67e4b7f;

    L_0x67e4b7f:;
    rax12 = &f.f288;
    if (rax12 == rbx) goto L_0x67e4ba8;
    if (rbx == nullptr) goto L_0x67e4ba8;
    rcx = native::gameData<void*>(0x1233E1A8);
    if (rcx == nullptr) goto L_0x67e4ba8;
    vtp = *reinterpret_cast<void***>(rcx);
    fn2p = reinterpret_cast<void(*)(void*, void*)>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtp) + 16));
    fn2p(rcx, rbx);
    goto L_0x67e4ba8;

    L_0x67e4ba8:;
    rbx = f.f2a8;
    goto L_0x67e4baf;

    L_0x67e4baf:;
    if (rbx == nullptr) goto L_0x67e4c35;
    rbx4 = reinterpret_cast<void*>(f.f2b0);
    if (rbx != rbx4) goto L_0x67e4bd9;
    goto L_0x67e4bfe;

    L_0x67e4bd0:;
    rbx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx) + 0x20);
    if (rbx == rbx4) goto L_0x67e4bf7;

    L_0x67e4bd9:;
    rcx12 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rbx) + 8);
    if (rcx12 == nullptr) goto L_0x67e4bd0;
    cnt3p = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx12) + 0xC);
    {
        auto* c = reinterpret_cast<std::uint32_t*>(cnt3p);
        (*c)--;
        if (*c != 0) goto L_0x67e4bd0;
    }
    vt5p = *reinterpret_cast<void***>(rcx12);
    {
        auto f1p = reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vt5p) + 8));
        f1p(rcx12);
    }
    goto L_0x67e4bd0;

    L_0x67e4bf7:;
    rbx = f.f2a8;
    goto L_0x67e4bfe;

    L_0x67e4bfe:;
    rdx7 = *reinterpret_cast<void**>(static_cast<uintptr_t>(f.f2b8));
    rdx7 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx7) - reinterpret_cast<uintptr_t>(rbx));
    if (reinterpret_cast<uintptr_t>(rdx7) < 0x1000) goto L_0x67e4c2d;
    rax13 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rbx) - 8);
    rbx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx) - 8);
    if (reinterpret_cast<uintptr_t>(rbx) - reinterpret_cast<uintptr_t>(rax13) >= 0x20) goto L_0x67e514b;
    rdx7 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx7) + 0x27);
    rbx = rax13;

    L_0x67e4c2d:;
    sub_e935700(rbx, reinterpret_cast<std::uintptr_t>(rdx7), nullptr, nullptr);
    goto L_0x67e4c35;

    L_0x67e4c35:;
    if (r13 != reinterpret_cast<void*>(f.f2c0)) goto L_0x67e5132;

    L_0x67e4c42:;
    rcx = reinterpret_cast<void*>(0x9D0);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) + rdi->f10[0]);
    rdi2 = sub_5aba5c0(reinterpret_cast<uintptr_t>(rcx));
    rbx3 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x190);
    std::memset(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&f) - 0x48), 0, 0xB0);
    f.f2cf = vtable_call_slot2(0x4A);
    *reinterpret_cast<std::uint8_t*>(&f.f2c0) = vtable_call_slot2(0x4A);
    rdx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi2) + 0x8A8);
    obj2 = reinterpret_cast<sub_67e4280_r13*>(rdi2);
    if (rdx != *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(obj2) + 0x8B0)) {
        *reinterpret_cast<std::uint16_t*>(rdx) = *reinterpret_cast<std::uint16_t*>(rbx3);
        *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(obj2) + 0x8A8) =
            reinterpret_cast<uintptr_t>(rdx) + 2;
        goto L_0x67e4cd9;
    }
    goto L_0x67e4cc9;

    L_0x67e4cc9:;
    sub_1ef6f90(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi2) + 0x8A0),
                reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rdi2) + 0x8A8)), rbx3);
    goto L_0x67e4cd9;

    L_0x67e4cd9:;
    f.f2cf = vtable_call_slot2(*reinterpret_cast<std::uint8_t*>(&f.f2c0));
    rbx3 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x138);
    stk_m50 = 1;
    {
        std::uint32_t eax4 = static_cast<std::uint32_t>(*reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(obj2) + 0x8A8)) -
                             static_cast<std::uint32_t>(*reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(obj2) + 0x8A0));
        eax4 >>= 1;
        eax4 -= 1;
        stk_m40 = static_cast<std::uint16_t>(eax4);
    }
    f.f2cf = vtable_call_slot2(0x4A);
    *reinterpret_cast<std::uint8_t*>(&f.f2c0) = f.f2cf;
    goto L_0x67e5132;

    L_0x67e5132:;
    return 0;
    L_0x67e5146:;
    sub_78ed0();
    return 0;
    L_0x67e514b:;
    rsp.f20 = 0;
    {
        auto fn = native::gameData<void*>(0xF9A8C78);
        reinterpret_cast<void(*)(void*, void*, void*, void*)>(fn)(nullptr, nullptr, nullptr, nullptr);
    }
    return 0;
}

} // namespace native::helpers
