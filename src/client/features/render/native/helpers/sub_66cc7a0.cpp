// LIFT 0x66cc7a0 size 0x13f2 1.26.62.01 sub_66cc7a0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66cc7a0.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

namespace native::helpers {

extern "C" void* sub_5aba5c0(void*);
extern "C" void sub_675f3b0(void*, void*);
extern "C" void sub_675fb30(void*, void*);
extern "C" void sub_6760710(void*, void*, void*);
extern "C" void sub_6760a80(void*, void*);
extern "C" void sub_6760e60(void*);
extern "C" void sub_6762270(void*, void*);
extern "C" void sub_6764990(void*, void*);
extern "C" void sub_6765870(void*, void*, void*);
extern "C" void sub_6769ee0(void*, void*, void*, float);
extern "C" void sub_676a480(void*);
extern "C" void sub_676a670(void*, void*, void*);

extern "C" void sub_78ed0();
extern "C" void sub_1ef6f90(void*, void*);
extern "C" void sub_5aba6d0(void*, void*, std::uint32_t);
extern "C" void sub_e869ff0(void*, void*);
extern "C" void sub_e935700(void*);
extern "C" void sub_eec6ec0(void*, void*, std::uint32_t);

LIFT_FN(sub_66cc7a0, "sub_66cc7a0", 0x66cc7a0, sub_66cc7a0, nullptr);

#if 0
0x66cc805  call 0x6769EE0
0x66cc839  call qword ptr [0xF99FFA0]
0x66cc8c9  call 0x676A670
0x66cc8fc  call 0x6764990
0x66cc920  call 0x6764990
0x66cc99e  call 0xE869FF0
0x66ccb83  call 0x5ABA5C0
0x66ccbd3  call 0x675F3B0
0x66ccc0c  call qword ptr [0xF99FFA0]
0x66ccc26  call 0x675FB30
0x66ccc41  call qword ptr [0xF99FFA0]
0x66ccc71  call 0x6762270
0x66ccca2  call qword ptr [0xF99FFA0]
0x66ccccf  call 0xE869FF0
0x66ccd0c  call 0x6760710
0x66ccd27  call qword ptr [0xF99FFA0]
0x66ccd61  call qword ptr [0xF99FFA0]
0x66cce00  call 0x6760A80
0x66cce1b  call qword ptr [0xF99FFA0]
0x66cce4d  call qword ptr [0xF99FFA0]
0x66cce8c  call 0x1EF6F90
0x66ccea7  call qword ptr [0xF99FFA0]
0x66cceda  call qword ptr [0xF99FFA0]
0x66ccf0a  call 0x6760E60
0x66ccf25  call qword ptr [0xF99FFA0]
0x66ccf56  call qword ptr [0xF99FFA0]
0x66ccf95  call 0x1EF6F90
0x66ccfb0  call qword ptr [0xF99FFA0]
0x66ccfdb  call qword ptr [0xF99FFA0]
0x66cd00b  call 0x6760E60
0x66cd026  call qword ptr [0xF99FFA0]
0x66cd05d  call qword ptr [0xF99FFA0]
0x66cd08d  call 0x6760E60
0x66cd0a8  call qword ptr [0xF99FFA0]
0x66cd0d1  call qword ptr [0xF99FFA0]
0x66cd101  call 0x6760E60
0x66cd11c  call qword ptr [0xF99FFA0]
0x66cd153  call qword ptr [0xF99FFA0]
0x66cd183  call 0x6760E60
0x66cd19e  call qword ptr [0xF99FFA0]
0x66cd1c7  call qword ptr [0xF99FFA0]
0x66cd203  call 0x6764990
0x66cd226  call 0x6765870
0x66cd241  call qword ptr [0xF99FFA0]
0x66cd281  call qword ptr [0xF99FFA0]
0x66cd2a5  call 0xEEC6EC0
0x66cd2be  call 0x5ABA6D0
0x66cd2d9  call qword ptr [0xF99FFA0]
0x66cd2e7  call 0x676A480
0x66cd330  call qword ptr [0xF99FFA0]
0x66cd357  call qword ptr [0xF99FFA0]
0x66cd3a0  call qword ptr [0xF99FFA0]
0x66cd3d1  call qword ptr [0xF99FFA0]
0x66cd41f  call qword ptr [0xF99FFA0]
0x66cd460  call 0xE935700
0x66cd489  call 0x5ABA5C0
0x66cd4f2  call 0x675F3B0
0x66cd537  call qword ptr [0xF99FFA0]
0x66cd549  call 0x675FB30
0x66cd564  call qword ptr [0xF99FFA0]
0x66cd597  call 0x6762270
0x66cd5ca  call qword ptr [0xF99FFA0]
0x66cd5f5  call 0xE869FF0
0x66cd62f  call 0x6760710
0x66cd64a  call qword ptr [0xF99FFA0]
0x66cd68e  call qword ptr [0xF99FFA0]
0x66cd711  call 0x6760A80
0x66cd72c  call qword ptr [0xF99FFA0]
0x66cd765  call qword ptr [0xF99FFA0]
0x66cd79b  call 0x1EF6F90
0x66cd7b6  call qword ptr [0xF99FFA0]
0x66cd7ef  call qword ptr [0xF99FFA0]
0x66cd81e  call 0x6760E60
0x66cd839  call qword ptr [0xF99FFA0]
0x66cd874  call qword ptr [0xF99FFA0]
0x66cd8aa  call 0x1EF6F90
0x66cd8c5  call qword ptr [0xF99FFA0]
0x66cd8fe  call qword ptr [0xF99FFA0]
0x66cd92d  call 0x6760E60
0x66cd948  call qword ptr [0xF99FFA0]
0x66cd974  call qword ptr [0xF99FFA0]
0x66cd9a3  call 0x6760E60
0x66cd9be  call qword ptr [0xF99FFA0]
0x66cd9fb  call qword ptr [0xF99FFA0]
0x66cda2a  call 0x6760E60
0x66cda45  call qword ptr [0xF99FFA0]
0x66cda71  call qword ptr [0xF99FFA0]
0x66cdaa3  call 0x6760E60
0x66cdabe  call qword ptr [0xF99FFA0]
0x66cdafb  call qword ptr [0xF99FFA0]
0x66cdb21  call 0xEEC6EC0
0x66cdb3d  call 0x5ABA6D0
0x66cdb58  call qword ptr [0xF99FFA0]
0x66cdb73  call 0x78ED0
0x66cdb8b  call qword ptr [0xF9A8C78]
#endif

void sub_66cc7a0(void* self, void* input, void* frame, float scale) {
    // Declare ALL locals up front to avoid goto initialization skips
    auto* a1 = static_cast<void**>(input);
    auto* a2 = static_cast<void**>(frame);
    auto* self_b = static_cast<std::uint8_t*>(self);

    std::uint8_t rbp_local[0x390] = {};

    void* rdx_val = nullptr;
    void* r14 = nullptr;
    void* r8_val = nullptr;
    void* rbp_2e8 = nullptr;
    void* r12 = nullptr;
    void* rbp_2f0 = nullptr;
    void* rbx = nullptr;
    void* rcx_vt = nullptr;
    void* vt_slot_48 = nullptr;
    void* r13 = nullptr;
    void* rbp_2c8 = nullptr;
    void* rbp_2b8 = nullptr;
    std::uint64_t rbp_2c0 = 0;
    void* r14_loop = nullptr;
    void* r15_loop = nullptr;
    void* r13_stack = nullptr;
    void* rbp_58 = nullptr;
    std::uint64_t r14_2 = 0;
    void* rbx_2 = nullptr;
    void* rdx_2 = nullptr;
    void* rbp_A0 = nullptr;
    std::uint64_t rbp_A8 = 0;
    void* rbp_A0_ptr = nullptr;
    void* rsi_val = nullptr;
    std::uint8_t ecx = 0;
    std::uint8_t al = 0;
    void* rdx_jt = nullptr;
    void* rcx_jt = nullptr;
    bool b_nz = false;
    bool r13_nz = false;
    bool r13_eq_rbx = false;
    void* rcx_5aba = nullptr;
    std::uint32_t eax2 = 0;
    std::uint32_t eax3 = 0;
    std::uint32_t eax_v2 = 0;

    void* pool_result = nullptr;
    std::uint32_t eax_v = 0;
    std::int16_t* rbp_0_ptr = nullptr;
    void* data_slot = nullptr;
    void* vt = nullptr;
    void* fn = nullptr;
    std::uint8_t al_res = 0;
    void* r15 = nullptr;
    void* r15_end = nullptr;
    void* rdx_6760a80 = nullptr;
    void* rdx_end = nullptr;

    // Null check
    rdx_val = *a1;
    r14 = *a2;
    if (!rdx_val || !r14) {
        void* pool2 = sub_5aba5c0(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(self_b + 0x10)) + 0x9D0));
        (void)pool2;
        return;
    }

    // 0x66cc805: call sub_6769ee0(&rbp+0x2E8, *a1, *(a1+8), scale)
    r8_val = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(a1) + 0x8);
    rbp_2e8 = &rbp_local[0x2E8];
    sub_6769ee0(rbp_2e8, rdx_val, r8_val, scale);

    // 0x66cc80a: r12 = [rbp+0x2E8], rax = [rbp+0x2F0], rbx = r12
    r12 = *reinterpret_cast<void**>(rbp_2e8);
    rbp_2f0 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rbp_2e8) + 0x8);
    rbx = r12;

    // 0x66cc82b-0x66cc840: vtable call on r14
    rcx_vt = *reinterpret_cast<void**>(r14);
    vt_slot_48 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rcx_vt) + 0x48);
    using FnVt48 = void(*)(void*, void*);
    reinterpret_cast<FnVt48>(vt_slot_48)(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(&rbp_local[0]) - 0x28), nullptr);

    rbx = r12;
    r13 = rbp_2f0;

    // 0x66cc84e-0x66cc886: range validation
    std::uintptr_t diff = reinterpret_cast<std::uintptr_t>(r13) - reinterpret_cast<std::uintptr_t>(rbx);
    if (diff == 0xFFFFFFFFFFFFFFE0ULL) goto loc_66cdb73;
    b_nz = (rbx != nullptr);
    r13_nz = (r13 != nullptr);
    if (!(b_nz || r13_nz)) goto loc_66cdb73;
    r13_eq_rbx = (r13 == rbx);
    if (!(b_nz || r13_eq_rbx)) goto loc_66cdb73;

    // 0x66cc886-0x66cc8a8
    rbp_2c8 = &rbp_local[0x2C8];
    rbp_2b8 = rbp_2c8;
    rbp_2c0 = 0x100000000ULL;
    if (r13 == rbx) goto loc_66cc8d8;

    // 0x66cc8aa-0x66cc8c0
    r14_loop = &rbp_2b8;
    r15_loop = &rbp_local[0xA0];

    // 0x66cc8c0-0x66cc8d6: loop sub_676a670
    while (rbx != r13) {
        sub_676a670(r14_loop, r15_loop, rbx);
        rbx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x20);
    }

loc_66cc8d8:
    // 0x66cc8d8-0x66cc8fc
    r13_stack = &rbp_local[-0x48];
    rbp_58 = r13_stack;
    r14_2 = 0x100000000ULL;
    rbx_2 = &rbp_58;
    rdx_2 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(&rbp_local[0x2B8]));
    sub_6764990(rbx_2, rdx_2);

    // 0x66cc901-0x66cc920
    rbp_A0 = &rbp_local[0xB0];
    rbp_A8 = r14_2;
    rbp_A0_ptr = &rbp_A0;
    sub_6764990(rbp_A0_ptr, rbx_2);

    // 0x66cc925-0x66cc9a4
    rsi_val = rdx_val;
    *reinterpret_cast<std::uint64_t*>(&rbp_local[0x168]) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi_val) + 0x168);
    *reinterpret_cast<std::uint64_t*>(&rbp_local[0x170]) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi_val) + 0x170);
    *reinterpret_cast<std::uint64_t*>(&rbp_local[0x260]) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi_val) + 0x168);
    *reinterpret_cast<std::uint64_t*>(&rbp_local[0x268]) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi_val) + 0x170);
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi_val) + 0x170) = nullptr;
    *reinterpret_cast<void**>(&rbp_local[0x280]) = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi_val) + 0x188);

    // sub_e869ff0(&rbp+0x168, rsi+0x70)
    sub_e869ff0(&rbp_local[0x168], reinterpret_cast<std::uint8_t*>(rsi_val) + 0x70);

    *reinterpret_cast<void**>(&rbp_local[0x1E0]) = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi_val) + 0xE8);
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi_val) + 0xE8) = nullptr;

    rbp_local[0x200] = 0xFF;
    if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rsi_val) + 0x108) == 0xFF) {
        goto loc_66cc9f2;
    }
    *reinterpret_cast<std::uint64_t*>(&rbp_local[0x1E8]) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi_val) + 0xF0);
    *reinterpret_cast<std::uint64_t*>(&rbp_local[0x1F0]) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi_val) + 0xF8);
    *reinterpret_cast<double*>(&rbp_local[0x1F8]) = *reinterpret_cast<double*>(reinterpret_cast<std::uintptr_t>(rsi_val) + 0x100);
    rbp_local[0x200] = 0;

loc_66cc9f2:
    *reinterpret_cast<std::uint64_t*>(&rbp_local[0x204]) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi_val) + 0x10C);
    *reinterpret_cast<std::uint64_t*>(&rbp_local[0x20C]) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi_val) + 0x114);
    rbp_local[0x258] = 0xFF;

    ecx = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rsi_val) + 0x160);
    if (ecx > 1) goto loc_66cca54;
    if (ecx != 0) goto loc_66cca69;

    *reinterpret_cast<std::uint64_t*>(&rbp_local[0x218]) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi_val) + 0x120);
    *reinterpret_cast<std::uint64_t*>(&rbp_local[0x220]) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi_val) + 0x128);
    *reinterpret_cast<std::uint64_t*>(&rbp_local[0x228]) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi_val) + 0x130);
    *reinterpret_cast<std::uint64_t*>(&rbp_local[0x230]) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi_val) + 0x138);
    *reinterpret_cast<std::uint64_t*>(&rbp_local[0x238]) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi_val) + 0x140);
    *reinterpret_cast<std::uint64_t*>(&rbp_local[0x240]) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi_val) + 0x148);
    *reinterpret_cast<std::uint64_t*>(&rbp_local[0x248]) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi_val) + 0x150);
    *reinterpret_cast<std::uint64_t*>(&rbp_local[0x250]) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi_val) + 0x158);
    goto loc_66cca9a;

loc_66cca54:
    if (ecx != 2) goto loc_66ccaa0;
    *reinterpret_cast<void**>(&rbp_local[0x218]) = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi_val) + 0x120);
    goto loc_66cca9a;

loc_66cca69:
    {
        void* rcx_5 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi_val) + 0x130);
        *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi_val) + 0x130) = nullptr;
        std::uint64_t x0_low = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi_val) + 0x120);
        std::uint64_t x0_high = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi_val) + 0x128);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi_val) + 0x120) = 0;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi_val) + 0x128) = 0;
        *reinterpret_cast<std::uint64_t*>(&rbp_local[0x218]) = x0_low;
        *reinterpret_cast<std::uint64_t*>(&rbp_local[0x220]) = x0_high;
        *reinterpret_cast<void**>(&rbp_local[0x228]) = rcx_5;
    }

loc_66cca9a:
    rbp_local[0x258] = ecx;

loc_66ccaa0:
    *reinterpret_cast<std::uint64_t*>(&rbp_local[0x260]) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi_val) + 0x168);
    *reinterpret_cast<std::uint64_t*>(&rbp_local[0x268]) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi_val) + 0x170);
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi_val) + 0x170) = nullptr;
    *reinterpret_cast<std::uint64_t*>(&rbp_local[0x270]) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi_val) + 0x178);
    *reinterpret_cast<std::uint64_t*>(&rbp_local[0x278]) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi_val) + 0x180);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi_val) + 0x178) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi_val) + 0x180) = 0;
    *reinterpret_cast<void**>(&rbp_local[0x280]) = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi_val) + 0x188);
    rbp_local[0x298] = 0xFF;

    al = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rsi_val) + 0x1A0);
    if (al > 3) goto loc_66ccb5e;

    rdx_jt = &rbp_local[0x288];
    rcx_jt = reinterpret_cast<std::uint8_t*>(rsi_val) + 0x190;
    switch (al) {
        case 0:
            *reinterpret_cast<void**>(rdx_jt) = *reinterpret_cast<void**>(rcx_jt);
            break;
        case 1:
            *reinterpret_cast<std::uint64_t*>(rdx_jt) = *reinterpret_cast<std::uint64_t*>(rcx_jt);
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rdx_jt) + 8) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rcx_jt) + 8);
            break;
        case 2:
            *reinterpret_cast<std::uint64_t*>(rdx_jt) = 0;
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rdx_jt) + 8) = 0;
            {
                void* rdx_2 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi_val) + 0x198);
                if (!rdx_2) goto loc_66ccb45;
                _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(rdx_2) + 8));
                rdx_2 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi_val) + 0x198);
                goto loc_66ccb47;
            }
        case 3:
    loc_66ccb45:
        {
            rdx_jt = nullptr;
        loc_66ccb47:
            *reinterpret_cast<void**>(rdx_jt) = *reinterpret_cast<void**>(rcx_jt);
            *reinterpret_cast<void**>(&rbp_local[0x290]) = rdx_jt;
            break;
        }
    }
loc_66ccb58:
    rbp_local[0x298] = al;

loc_66ccb5e:
    *reinterpret_cast<void**>(&rbp_local[0x2B0]) = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi_val) + 0x1B8);
    *reinterpret_cast<std::uint64_t*>(&rbp_local[0x2A0]) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi_val) + 0x1A8);
    *reinterpret_cast<std::uint64_t*>(&rbp_local[0x2A8]) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi_val) + 0x1B0);

    rcx_5aba = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(self_b + 0x10)) + 0x9D0);
    pool_result = sub_5aba5c0(rcx_5aba);
    rbx = pool_result;

    std::memset(&rbp_local[-0x20], 0, 0xB0);

    // sub_675f3b0(pool+0x780, &rbp+0x260)
    sub_675f3b0(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(pool_result) + 0x780), &rbp_local[0x260]);

    *reinterpret_cast<std::uint64_t*>(&rbp_local[-0x28]) = 0x1000ULL;
    eax_v = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(pool_result) + 0x788);
    eax_v -= *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(pool_result) + 0x780);
    eax_v >>= 3;
    eax_v = static_cast<std::uint32_t>(static_cast<std::int64_t>(eax_v) * 0xFFFF8BA3);
    eax_v--;
    rbp_0_ptr = reinterpret_cast<std::int16_t*>(&rbp_local[0]);
    *rbp_0_ptr = static_cast<std::int16_t>(eax_v);

    // vtable call slot 2 (dl=0x4A); [rbp+0x30F] = al
    data_slot = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1B0);
    vt = *reinterpret_cast<void**>(data_slot);
    fn = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vt) + 0x10);
    al_res = reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(fn)(data_slot, 0x4A);
    rbp_local[0x30F] = al_res;

    // sub_675fb30(pool+0x648, &rbp+0x218)
    sub_675fb30(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(pool_result) + 0x648), &rbp_local[0x218]);

    // vtable call slot 2
    data_slot = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1B0);
    vt = *reinterpret_cast<void**>(data_slot);
    fn = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vt) + 0x10);
    al_res = reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(fn)(data_slot, rbp_local[0x30F]);
    rbp_local[0x30F] = al_res;

    // rbp+0x1A
    eax2 = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(pool_result) + 0x650);
    eax2 -= *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(pool_result) + 0x648);
    eax2 >>= 3;
    eax2 = static_cast<std::uint32_t>(static_cast<std::int64_t>(eax2) * 0xFFFF8E39);
    eax2--;
    *reinterpret_cast<std::int16_t*>(&rbp_local[0x1A]) = static_cast<std::int16_t>(eax2);

    // sub_6762270(pool+0x660, &rbp+0x1E8)
    sub_6762270(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(pool_result) + 0x660), &rbp_local[0x1E8]);

    // rbp+0x18
    eax3 = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(pool_result) + 0x668);
    eax3 -= *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(pool_result) + 0x660);
    eax3 >>= 2;
    eax3 = static_cast<std::uint32_t>(static_cast<std::int64_t>(eax3) * 0xFFFF8BA3);
    eax3--;
    *reinterpret_cast<std::int16_t*>(&rbp_local[0x18]) = static_cast<std::int16_t>(eax3);

    // vtable call slot 2 (dl=0x4A)
    data_slot = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1B0);
    vt = *reinterpret_cast<void**>(data_slot);
    fn = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vt) + 0x10);
    al_res = reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(fn)(data_slot, 0x4A);
    rbp_local[0x30F] = al_res;

    r15 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(pool_result) + 0x770);
    r15_end = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(pool_result) + 0x778);

    if (r15 == r15_end) {
        goto loc_66cccfb;
    }

    *reinterpret_cast<void**>(r15) = *reinterpret_cast<void**>(&rbp_local[0x160]);
    sub_e869ff0(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r15) + 8), reinterpret_cast<void*>(0x100000000ULL));

    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r15) + 0x80) = *reinterpret_cast<void**>(&rbp_local[0x1E0]);
    *reinterpret_cast<void**>(&rbp_local[0x1E0]) = nullptr;
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(pool_result) + 0x770) = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r15) + 0x88);
    goto loc_66ccd12;

loc_66cccfb:
    sub_6760710(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(pool_result) + 0x768), r15, &rbp_local[0x160]);

loc_66ccd12:
    data_slot = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1B0);
    vt = *reinterpret_cast<void**>(data_slot);
    fn = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vt) + 0x10);
    al_res = reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(fn)(data_slot, 0x4A);
    rbp_local[0x30F] = al_res;

    *reinterpret_cast<std::uint64_t*>(&rbp_local[-0x28]) = 0x3003000ULL;
    eax_v2 = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(pool_result) + 0x770);
    eax_v2 -= *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(pool_result) + 0x768);
    eax_v2 >>= 3;
    eax_v2 = static_cast<std::uint32_t>(static_cast<std::int64_t>(eax_v2) * 0xFFFFF0F1);
    eax_v2--;
    *reinterpret_cast<std::int16_t*>(&rbp_local[2]) = static_cast<std::int16_t>(eax_v2);

    data_slot = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1B0);
    vt = *reinterpret_cast<void**>(data_slot);
    fn = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vt) + 0x10);
    al_res = reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(fn)(data_slot, rbp_local[0x30F]);
    rbp_local[0x30F] = al_res;

    rdx_6760a80 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(pool_result) + 0x758);
    rdx_end = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(pool_result) + 0x760);
    if (rdx_6760a80 == rdx_end) {
        goto loc_66ccdf9;
    }
    sub_6760a80(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(pool_result) + 0x750), rdx_6760a80);
    goto loc_66cce06;

loc_66ccdf9:
    sub_6760a80(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(pool_result) + 0x750), &rbp_local[0x108]);

loc_66cce06:
    sub_6760e60(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(pool_result) + 0x1F8));
    sub_6760e60(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(pool_result) + 0x300));
    sub_6760e60(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(pool_result) + 0x3F0));
    sub_6760e60(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(pool_result) + 0x6D8));
    sub_6760e60(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(pool_result) + 0x858));

    sub_1ef6f90(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(pool_result) + 0x8A0), &rbp_local[0x100]);
    sub_1ef6f90(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(pool_result) + 0x690), &rbp_local[0xF0]);

    sub_676a480(&rbp_local[0xA0]);

    sub_eec6ec0(nullptr, &rbp_local[-0x28], 0xC8);
    sub_5aba6d0(pool_result, nullptr, 0);

    return;

loc_66cd472:
    return;
loc_66cd3df:
    return;
loc_66cdb73:
    sub_78ed0();
    return;
loc_66cdb45:
    return;
loc_66cdb47:
    return;
loc_66cdb5f:
    return;
}

} // namespace native::helpers
