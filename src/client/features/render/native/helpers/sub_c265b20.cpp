// LIFT 0xc265b20 size 0x6d6 1.26.62.01 sub_c265b20
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c265b20.h"

#include "client/features/render/native/helpers/sub_772520.h"
#include "client/features/render/native/helpers/sub_775d90.h"
#include "client/features/render/native/helpers/sub_62f1240.h"
#include "client/features/render/native/helpers/sub_e935700.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"


extern "C" void sub_75720();

namespace native::helpers {

static_assert(sizeof(void*) == 8, "x64");

LIFT_FN(sub_c265b20, "sub_c265b20", 0xc265b20, sub_c265b20, nullptr);

#if 0
0xc265b7a  call 0x772520
0xc265bc2  call 0x775D90
0xc265bef  call 0xE935700
0xc265bfc  call 0xE935700
0xc265c6b  call qword ptr [0xF99FFA0]
0xc265cda  call qword ptr [0xF99FFA0]
0xc265d05  call qword ptr [0xF99FFA0]
0xc265d30  call 0xEEC6EC0
0xc265da9  call 0x62F1240
0xc265dd6  call qword ptr [0xF99FFA0]
0xc265dfc  call qword ptr [0xF99FFA0]
0xc265e12  call qword ptr [0xF99FFA0]
0xc265e59  call 0x9BC830
0xc265e67  call 0x9BC830
0xc265e75  call 0x9BC830
0xc265eb7  call 0xE935700
0xc265ef9  call 0xE935700
0xc265f30  call 0xE935700
0xc265f3d  call 0xE935700
0xc265f84  call qword ptr [0xF99FFA0]
0xc265ff3  call qword ptr [0xF99FFA0]
0xc266027  call qword ptr [0xF99FFA0]
0xc266055  call 0xEEC6EC0
0xc2660e8  call 0x62F1240
0xc266115  call qword ptr [0xF99FFA0]
0xc26613c  call qword ptr [0xF99FFA0]
0xc266153  call qword ptr [0xF99FFA0]
0xc26619e  call 0x9BC830
0xc2661ac  call 0x9BC830
0xc2661ba  call 0x9BC830
0xc2661cc  call 0x75720
0xc2661d6  call 0x75720
0xc2661ef  call qword ptr [0xF9A8C78]
#endif

uintptr_t sub_c265b20(void* self, void* a2, void* arg3, void* a3, std::uint32_t a5, void* a6, void** a7) {
    auto* rcxObj = (sub_c265b20_rcx*)self;
    auto* rdxObj = (sub_c265b20_rdx*)a2;
    auto* r9Obj  = (sub_c265b20_r9*)a3;

    // stack frame locals (rbp-relative)
    void* s_f0 = nullptr;          // [rbp+0x0]
    void* s_f8 = nullptr;          // [rbp+0x8]
    void* s_f10 = nullptr;         // [rbp+0x10]
    void* s_f18 = nullptr;         // [rbp+0x18]
    void* s_f20 = self;            // [rbp+0x20]
    std::int64_t s_f28 = -2;      // [rbp+0x28]
    // xmm6 save at [rbp+0x30] (not tracked as typed)
    std::uint32_t s_b0 = a5;      // [rbp+0xB0]
    void* s_b8 = a6;              // [rbp+0xB8]
    void** s_c0 = a7;             // [rbp+0xC0]

    // negative offsets
    std::uint64_t s_m50[2];       // [rbp-0x50]
    std::uint64_t s_m40[2];       // [rbp-0x40]
    void* s_m28 = a3;             // [rbp-0x28]
    sub_775d90_rdx s_m20{};      // [rbp-0x20]
    void* s_m8 = nullptr;         // [rbp-0x8]

    // registers
    void* r14 = self;
    void* rsi = a2;
    void* r8 = arg3;
    void* r9 = a3;
    void* rdi = nullptr;
    void* r12 = nullptr;
    std::int64_t r13 = 0;
    void* r15 = nullptr;
    void* rbx = nullptr;
    void* rax = nullptr;
    void* rcx = nullptr;
    void* rdx = nullptr;

    // block 0: 0xc265b20..0xc265bbb
    // save xmm0/xmm1 from a3
    s_m50[0] = r9Obj->f0[0];
    s_m50[1] = r9Obj->f0[1];
    s_m40[0] = r9Obj->f10[0];
    s_m40[1] = r9Obj->f10[1];
    r9Obj->f10[0] = 0;
    r9Obj->f10[1] = 0xF;
    s_m28 = r9;
    r9Obj->f0[0] = 0;   // mov byte [r9],0 (only low byte; treat as zeroing f0[0] low byte)
    // call sub_772520(self, a2, arg3, &stackSlot)
    sub_772520_r9 src3{};
    src3.f0[0] = s_m50[0];
    src3.f0[1] = s_m50[1];
    src3.f10 = s_m40[0];   // approximate
    src3.f18 = s_m40[1];
    sub_772520(r14, rsi, r8, &src3);
    rdi = s_b8;
    s_f0 = (void*)((std::uintptr_t)r14 + 0x150);
    // zero self->f150 (16 bytes) + f160
    rcxObj->f150[0] = 0;
    rcxObj->f150[1] = 0;
    rcxObj->f160 = 0;
    rcxObj->f58 = 0;
    s_f20 = r14;
    if (*(std::uint64_t*)rdi == 0) goto L_0xc265f19;

    // block 1: 0xc265bbb..0xc265be5
    sub_775d90((sub_775d90_rcx*)rsi, &s_m20);
    rax = *(void**)rdi;
    r12 = *((void**)rdi + 1);
    rdi = (void*)((std::uintptr_t)r12 + (std::uintptr_t)rax * 4);
    r14 = s_f20;
    s_m8 = (void*)((std::uintptr_t)r14 + 0x38);
    s_f18 = rdi;
    goto L_0xc265c14;

L_0xc265be5: // block 2
    rax = (void*)((std::uintptr_t)rax + 0x28);
    rdx = rax;
    rcx = r8;
    // fallthrough to call
L_0xc265bef: // block 3
    rax = ::native::sub_e935700(rcx);
    // fallthrough
L_0xc265bf4: // block 4
    rdx = (void*)0x88;
    rcx = rdi;
    ::native::sub_e935700(rcx);
    // fallthrough
L_0xc265c01: // block 5
    r14 = s_f20;
    rdi = s_f18;
    // fallthrough
L_0xc265c10: // block 6
    r12 = (void*)((std::uintptr_t)r12 + 4);
    // fallthrough
L_0xc265c14: // block 7
    if (r12 == rdi) goto L_0xc265e82;
    // block 8
    rax = s_m20.f0;
    rcx = s_m20.f8;
    if (rax == rcx) goto L_0xc265c10;
    // block 9
    {
        std::uint32_t edx = *(std::uint32_t*)r12;
        // block 10/11: linear search
        while (true) {
            if (*(std::uint32_t*)rax == edx) break;
            rax = (void*)((std::uintptr_t)rax + 4);
            if (rax == rcx) goto L_0xc265c10;
        }
    }
    // block 14
    if (rax == rcx) goto L_0xc265c10;
    // block 15
    if (rcxObj->f50 >= 0x10) {
        // block 16
        rsi = (void*)rcxObj->f38;
    } else {
        rsi = s_m8;
    }
    // block 17
    rbx = rcxObj->f48;
    rcx = ::native::gameData<void*>(0x1233e1a8);
    rax = *(void**)rcx;
    rax = *((void**)rax + 1);
    rdx = (void*)0x88;
    rax = reinterpret_cast<void*(*)(void*, void*)>(rax)(rcx, rdx);
    r14 = rax;
    if (rax == nullptr) goto L_0xc265e54;
    // block 18
L_0xc265c7e:
    r13 = *(std::int32_t*)r12;
    ((sub_c265b20_rax*)r14)->f10[0] = 0;
    ((sub_c265b20_rax*)r14)->f10[1] = 0;
    ((sub_c265b20_rax*)r14)->f0[0] = nullptr;
    ((sub_c265b20_rax*)r14)->f0[1] = nullptr;
    if ((std::int64_t)rbx < 0) goto L_0xc2661d2;
    r15 = (void*)0xF;
    rdi = r14;
    if ((std::uintptr_t)rbx < 0x10) goto L_0xc265d1f;
    // block 20
    s_f8 = r14;
    rdx = (void*)((std::uintptr_t)rbx | 0xF);
    if ((std::uintptr_t)rdx < 0x17) r15 = (void*)0x16;
    else r15 = rdx;
    rcx = ::native::gameData<void*>(0x1233e1a8);
    rax = *(void**)rcx;
    rax = *((void**)rax + 1);
    if ((std::uintptr_t)rdx >= 0xFFF) goto L_0xc265cd3;
    // block 23 (c265cfe)
    r14 = (void*)((std::uintptr_t)r15 + 1);
    rdx = r14;
    rax = reinterpret_cast<void*(*)(void*, void*)>(rax)(rcx, rdx);
    rdi = rax;
    if (rax == nullptr) goto L_0xc265e72;
    goto L_0xc265d18;
L_0xc265cd3: // block 21
    r14 = (void*)((std::uintptr_t)r15 + 0x28);
    rdx = r14;
    rax = reinterpret_cast<void*(*)(void*, void*)>(rax)(rcx, rdx);
    rdi = rax;
    if (rax == nullptr) goto L_0xc265e64;
    // block 22
L_0xc265ced:
    rax = rdi;
    rdi = (void*)((std::uintptr_t)rdi + 0x27);
    rdi = (void*)((std::uintptr_t)rdi & ~0x1FULL);
    *((void**)((std::uintptr_t)rdi - 8)) = rax;
    // fallthrough
L_0xc265d18: // block 24
    r14 = s_f8;
    *((void**)r14) = rdi;
    // fallthrough
L_0xc265d1f: // block 25
    ((sub_c265b20_rax*)r14)->f10[0] = (std::uint64_t)rbx;
    ((sub_c265b20_rax*)r14)->f10[1] = (std::uint64_t)r15;
    sub_eec6ec0(rdi, rsi, (std::size_t)rbx);
    *((std::uint8_t*)rdi + (std::uintptr_t)rbx) = 0;
    ((sub_c265b20_rax*)r14)->f20 = (void*)(std::uintptr_t)s_b0;
    ((sub_c265b20_rax*)r14)->f28[0] = 0;
    ((sub_c265b20_rax*)r14)->f28[1] = 0;
    r8 = s_f20;
    ((sub_c265b20_rax*)r14)->f38 = r8;
    rax = r14;
    rax = (void*)((std::uintptr_t)rax + 0x40);
    rcx = (void*)(::native::imageBase() + 0xF478610);
    ((sub_c265b20_rax*)r14)->f40 = rcx;
    rcx = s_c0 ? *s_c0 : nullptr;   // [rbp+0xC0] -> [rcx]
    ((sub_c265b20_rax*)r14)->f48 = rcx;
    ((sub_c265b20_rax*)r14)->f78 = rax;
    s_f10 = r14;
    rdx = *((void**)((std::uintptr_t)r8 + 0x158));
    if (rdx == *((void**)((std::uintptr_t)r8 + 0x160))) goto L_0xc265da1;
    // block 26
    s_f10 = nullptr;
    *(void**)rdx = r14;
    *((void**)((std::uintptr_t)r8 + 0x158)) = (void*)((std::uintptr_t)rdx + 8);
    goto L_0xc265daf;
L_0xc265da1: // block 27
    rcx = s_f0;
    r8 = &s_f10;
    sub_62f1240(rcx, r8, r14);
    // fallthrough
L_0xc265daf: // block 28
    rdi = s_f10;
    if (rdi == nullptr) goto L_0xc265c01;
    // block 29
    rcx = ((sub_c265b20_rax*)rdi)->f78;
    if (rcx == nullptr) goto L_0xc265de4;
    // block 30
    {
        void* rax2 = (void*)((std::uintptr_t)rdi + 0x40);
        std::uint8_t dl = (rcx != rax2) ? 1 : 0;
        void* vt = *(void**)rcx;
        void* fn = *((void**)vt + 4); // vtable[4] (offset 0x20)
        reinterpret_cast<void(*)(void*, std::uint8_t)>(fn)(rcx, dl);
    }
    ((sub_c265b20_rax*)rdi)->f78 = nullptr;
    // fallthrough
L_0xc265de4: // block 31
    rbx = (void*)((sub_c265b20_rax*)rdi)->f28[1]; // f30? actually f30 at 0x30; rax struct has f28[2] at 0x28. rdi->f30 (0x30) = f28[1]? f28[0]=0x28, f28[1]=0x30. yes rbx = f28[1]? Wait listing: mov rbx,[rdi+0x30]. rax struct f28[2] at 0x28 covers 0x28,0x30. So [rdi+0x30] = f28[1]. 
    if (rbx == nullptr) goto L_0xc265e18;
    // block 32
    if (_InterlockedDecrement((volatile long*)((std::uintptr_t)rbx + 8)) != 0) goto L_0xc265e18;
    // block 33
    {
        void* vt = *(void**)rbx;
        void* fn = *(void**)vt; // vtable[0]
        reinterpret_cast<void(*)(void*)>(fn)(rbx);
    }
    if (_InterlockedDecrement((volatile long*)((std::uintptr_t)rbx + 0xC)) != 0) goto L_0xc265e18;
    // block 34
    {
        void* vt = *(void**)rbx;
        void* fn = *((void**)vt + 1); // vtable[1]
        reinterpret_cast<void(*)(void*)>(fn)(rbx);
    }
    // fallthrough
L_0xc265e18: // block 35
    rax = (void*)((sub_c265b20_rax*)rdi)->f10[1]; // [rdi+0x18]
    if ((std::uintptr_t)rax < 0x10) goto L_0xc265bf4;
    // block 36
    rcx = *(void**)rdi;
    rdx = (void*)((std::uintptr_t)rax + 1);
    if ((std::uintptr_t)rdx < 0x1000) goto L_0xc265bef;
    // block 37
    r8 = *((void**)((std::uintptr_t)rcx - 8));
    rcx = (void*)((std::uintptr_t)rcx - 8);
    rcx = (void*)((std::uintptr_t)rcx - (std::uintptr_t)r8);
    if ((std::uintptr_t)rcx < 0x20) goto L_0xc265be5;
    // block 38
    goto L_0xc2661dc;

L_0xc265e54: // block 39
    sub_9bc830(0x88);
    goto L_0xc265c7e;

L_0xc265e64: // block 40
    sub_9bc830((std::uintptr_t)r14);
    goto L_0xc265ced;

L_0xc265e72: // block 41
    sub_9bc830((std::uintptr_t)r14);
    rdi = nullptr;
    goto L_0xc265d18;

L_0xc265e82: // block 42
    rcx = s_m20.f0;
    if (rcx == nullptr) goto L_0xc265ebc;
    // block 43
    rdx = s_m20.f8; // [rbp-0x10]? s_m20.f8 = end. yes rdx = s_m20.f8
    rdx = (void*)((std::uintptr_t)rdx - (std::uintptr_t)rcx);
    if ((std::uintptr_t)rdx < 0x1000) goto L_0xc265eb7;
    // block 44
    rax = *((void**)((std::uintptr_t)rcx - 8));
    rcx = (void*)((std::uintptr_t)rcx - 8);
    rcx = (void*)((std::uintptr_t)rcx - (std::uintptr_t)rax);
    if ((std::uintptr_t)rcx >= 0x20) goto L_0xc2661dc;
    // block 45
    rdx = (void*)((std::uintptr_t)rdx + 0x27);
    rcx = rax;
    // fallthrough
L_0xc265eb7: // block 46
    ::native::sub_e935700(rcx);
    // fallthrough
L_0xc265ebc: // block 47
    rcx = s_m28;
    rax = (void*)((sub_c265b20_r9*)rcx)->f10[1]; // [rcx+0x18]
    if ((std::uintptr_t)rax < 0x10) goto L_0xc265efe;
    // block 48
    rcx = *(void**)rcx;
    rdx = (void*)((std::uintptr_t)rax + 1);
    if ((std::uintptr_t)rdx < 0x1000) goto L_0xc265ef9;
    // block 49
    r8 = *((void**)((std::uintptr_t)rcx - 8));
    rcx = (void*)((std::uintptr_t)rcx - 8);
    rcx = (void*)((std::uintptr_t)rcx - (std::uintptr_t)r8);
    if ((std::uintptr_t)rcx >= 0x20) goto L_0xc2661dc;
    // block 50
    rax = (void*)((std::uintptr_t)rax + 0x28);
    rdx = rax;
    rcx = r8;
    // fallthrough
L_0xc265ef9: // block 51
    ::native::sub_e935700(rcx);
    // fallthrough
L_0xc265efe: // block 52
    rax = r14;
    // restore xmm6 etc. (not needed in C++)
    return (std::uintptr_t)rax;

L_0xc265f19: // block 53
    s_m8 = (void*)((std::uintptr_t)r14 + 0x38);
    r13 = 0;
    goto L_0xc265f49;

L_0xc265f26: // block 54
    rax = (void*)((std::uintptr_t)rax + 0x28);
    rdx = rax;
    rcx = r8;
    // fallthrough
L_0xc265f30: // block 55
    ::native::sub_e935700(rcx);
    // fallthrough
L_0xc265f35: // block 56
    rdx = (void*)0x88;
    rcx = rbx;
    ::native::sub_e935700(rcx);
    // fallthrough
L_0xc265f42: // block 57
    r13 = r13 + 1;
    r14 = s_f20;
    // fallthrough
L_0xc265f49: // block 58
    {
        std::uintptr_t a = (std::uintptr_t)(*((void**)((std::uintptr_t)rsi + 0x28)));
        std::uintptr_t b = (std::uintptr_t)(*((void**)((std::uintptr_t)rsi + 0x20)));
        std::uintptr_t cnt = (a - b) >> 3;
        if (r13 >= cnt) goto L_0xc265ebc;
    }
    // block 59
    if (rcxObj->f50 >= 0x10) {
        rbx = s_m8; // [rbp-8] already? rbp-8 = s_m8
        // actually block 59: mov rbx,[rbp-8]
        rbx = s_m8;
    } else {
        rbx = s_m8;
    }
    // block 59 always: mov rbx,[rbp-8]
    rbx = s_m8;
    // block 60
    if (rcxObj->f50 < 0x10) {
        // jb: rbx already = [rbp-8] (s_m8). block 60: mov rbx,[r14+0x38]
        // Wait block 60 only if >= 0x10 path? Let me re-read.
    }
    // Re-evaluate block 59/60 carefully:
    // c265f5e cmp qword [r14+0x50],0x10
    // c265f63 mov rbx,[rbp-8]
    // c265f67 jb short 0xC265F6D   (if < 0x10 skip the next mov)
    // c265f69 mov rbx,[r14+0x38]   (if >= 0x10)
    // So:
    if (rcxObj->f50 >= 0x10) rbx = (void*)rcxObj->f38;
    else rbx = s_m8;
    // block 61
    r14 = rcxObj->f48;
    rcx = ::native::gameData<void*>(0x1233e1a8);
    rax = *(void**)rcx;
    rax = *((void**)rax + 1);
    rdx = (void*)0x88;
    r12 = reinterpret_cast<void*(*)(void*, void*)>(rax)(rcx, rdx);
    if (r12 == nullptr) goto L_0xc266199;
    // block 62
L_0xc265f97:
    ((sub_c265b20_rax*)r12)->f10[0] = 0;
    ((sub_c265b20_rax*)r12)->f10[1] = 0;
    ((sub_c265b20_rax*)r12)->f0[0] = nullptr;
    ((sub_c265b20_rax*)r12)->f0[1] = nullptr;
    if ((std::int64_t)r14 < 0) goto L_0xc2661c8;
    // block 63
    rdi = (void*)0xF;
    r15 = r12;
    if ((std::uintptr_t)r14 < 0x10) goto L_0xc266042;
    // block 64
    s_f18 = r12;
    rdx = (void*)((std::uintptr_t)r14 | 0xF);
    if ((std::uintptr_t)rdx < 0x17) rdi = (void*)0x16;
    else rdi = rdx;
    rcx = ::native::gameData<void*>(0x1233e1a8);
    rax = *(void**)rcx;
    rax = *((void**)rax + 1);
    if ((std::uintptr_t)rdx < 0xFFF) goto L_0xc266020;
    // block 65
    r12 = (void*)((std::uintptr_t)rdi + 0x28);
    rdx = r12;
    r15 = reinterpret_cast<void*(*)(void*, void*)>(rax)(rcx, rdx);
    if (r15 == nullptr) goto L_0xc2661a9;
    // block 66
L_0xc266006:
    rax = r15;
    r15 = (void*)((std::uintptr_t)r15 + 0x27);
    r15 = (void*)((std::uintptr_t)r15 & ~0x1FULL);
    *((void**)((std::uintptr_t)r15 - 8)) = rax;
    goto L_0xc26603a;
L_0xc266020: // block 68
    r12 = (void*)((std::uintptr_t)rdi + 1);
    rdx = r12;
    r15 = reinterpret_cast<void*(*)(void*, void*)>(rax)(rcx, rdx);
    if (r15 == nullptr) goto L_0xc2661b7;
    // fallthrough
L_0xc26603a: // block 69
    r12 = s_f18;
    *(void**)r12 = r15;
    // fallthrough
L_0xc266042: // block 70
    ((sub_c265b20_rax*)r12)->f10[0] = (std::uint64_t)r14;
    ((sub_c265b20_rax*)r12)->f10[1] = (std::uint64_t)rdi;
    sub_eec6ec0(r15, rbx, (std::size_t)r14);
    *((std::uint8_t*)r15 + (std::uintptr_t)r14) = 0;
    ((sub_c265b20_rax*)r12)->f20 = (void*)(std::uintptr_t)s_b0;
    ((sub_c265b20_rax*)r12)->f28[0] = 0;
    ((sub_c265b20_rax*)r12)->f28[1] = 0;
    r8 = s_f20;
    ((sub_c265b20_rax*)r12)->f38 = r8;
    rax = r12;
    rax = (void*)((std::uintptr_t)rax + 0x40);
    rcx = (void*)(::native::imageBase() + 0xF478610);
    ((sub_c265b20_rax*)r12)->f40 = rcx;
    rcx = s_c0 ? *s_c0 : nullptr;
    ((sub_c265b20_rax*)r12)->f48 = rcx;
    ((sub_c265b20_rax*)r12)->f78 = rax;
    s_m20.f0 = (std::uint8_t*)r12; // [rbp-0x20] = r12 (mov [rbp-0x20],r12)
    rdx = *((void**)((std::uintptr_t)r8 + 0x158));
    if (rdx == *((void**)((std::uintptr_t)r8 + 0x160))) goto L_0xc2660e0;
    // block 71
    s_m20.f0 = nullptr; // mov qword [rbp-0x20],0
    *(void**)rdx = r12;
    *((void**)((std::uintptr_t)r8 + 0x158)) = (void*)((std::uintptr_t)rdx + 8);
    goto L_0xc2660ee;
L_0xc2660e0: // block 73
    rcx = s_f0;
    r8 = &s_m20.f0;
    sub_62f1240(rcx, r8, r12);
    // fallthrough
L_0xc2660ee: // block 74
    rbx = s_m20.f0;
    if (rbx == nullptr) goto L_0xc265f42;
    // block 75
    rcx = ((sub_c265b20_rax*)rbx)->f78;
    if (rcx == nullptr) goto L_0xc266123;
    // block 76
    {
        void* rax2 = (void*)((std::uintptr_t)rbx + 0x40);
        std::uint8_t dl = (rcx != rax2) ? 1 : 0;
        void* vt = *(void**)rcx;
        void* fn = *((void**)vt + 4);
        reinterpret_cast<void(*)(void*, std::uint8_t)>(fn)(rcx, dl);
    }
    ((sub_c265b20_rax*)rbx)->f78 = nullptr;
    // fallthrough
L_0xc266123: // block 77
    r14 = ((sub_c265b20_rax*)rbx)->f28[1] == 0 ? nullptr : (void*)(((sub_c265b20_rax*)rbx)->f28[1]); 
    // mov r14,[rbx+0x30]
    r14 = (void*)(((sub_c265b20_rax*)rbx)->f28[1]);
    if (r14 == nullptr) goto L_0xc266160;
    // block 78
    if (_InterlockedDecrement((volatile long*)((std::uintptr_t)r14 + 8)) != 0) goto L_0xc266160;
    // block 79
    {
        void* vt = *(void**)r14;
        void* fn = *(void**)vt;
        reinterpret_cast<void(*)(void*)>(fn)(r14);
    }
    if (_InterlockedDecrement((volatile long*)((std::uintptr_t)r14 + 0xC)) != 0) goto L_0xc266160;
    // block 80
    {
        void* vt = *(void**)r14;
        void* fn = *((void**)vt + 1);
        reinterpret_cast<void(*)(void*)>(fn)(r14);
    }
    // fallthrough
L_0xc266160: // block 81
    rax = (void*)((sub_c265b20_rax*)rbx)->f10[1];
    if ((std::uintptr_t)rax < 0x10) goto L_0xc265f35;
    // block 82
    rcx = *(void**)rbx;
    rdx = (void*)((std::uintptr_t)rax + 1);
    if ((std::uintptr_t)rdx < 0x1000) goto L_0xc265f30;
    // block 83
    r8 = *((void**)((std::uintptr_t)rcx - 8));
    rcx = (void*)((std::uintptr_t)rcx - 8);
    rcx = (void*)((std::uintptr_t)rcx - (std::uintptr_t)r8);
    if ((std::uintptr_t)rcx < 0x20) goto L_0xc265f26;
    // block 84
    goto L_0xc2661dc;

L_0xc266199: // block 85
    sub_9bc830(0x88);
    goto L_0xc265f97;

L_0xc2661a9: // block 86
    sub_9bc830((std::uintptr_t)r12);
    goto L_0xc266006;

L_0xc2661b7: // block 87
    sub_9bc830((std::uintptr_t)r12);
    r15 = nullptr;
    goto L_0xc26603a;

L_0xc2661c8: // block 88
    s_f18 = r12;
    sub_75720();
    // fallthrough
L_0xc2661d2: // block 89
    s_f8 = r14;
    sub_75720();
    // fallthrough
L_0xc2661dc: // block 90
    rcx = nullptr;
    rdx = nullptr;
    r8 = nullptr;
    r9 = nullptr;
    reinterpret_cast<void(*)(void*,void*,void*,void*,void*)>(::native::gameData<void*>(0xF9A8C78))(rcx, rdx, r8, r9, nullptr);
    return 0;
}

} // namespace native::helpers
