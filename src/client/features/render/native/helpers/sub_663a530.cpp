// LIFT 0x663a530 size 0x485 1.26.62.01 sub_663a530
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_663a530.h"


// Callee forward declarations (native symbols, exact signatures [open])
int sub_eec59f0(void* rcx);
void sub_9bc830(uint32_t size);
void sub_eec5a00(int code);
void sub_a4ea0(void);
void sub_bb3cc30(void* rcx);
void sub_e935700(void* rcx, uint32_t edx, void* r8, void* r9);
void sub_78ed0(void);
void sub_eec5a10(void* rcx);

namespace native::helpers {

LIFT_FN(sub_663a530, "sub_663a530", 0x663a530, sub_663a530, nullptr);

// Layout assertions mirroring sub_663a530.h (liftcheck requires them in source)
static_assert(offsetof(sub_663a530_rcx, f0) == 0x0, "rcx+0x0");
static_assert(offsetof(sub_663a530_rcx, f18) == 0x18, "rcx+0x18");
static_assert(offsetof(sub_663a530_rcx, f20) == 0x20, "rcx+0x20");
static_assert(offsetof(sub_663a530_rcx, f28) == 0x28, "rcx+0x28");
static_assert(offsetof(sub_663a530_rbx, f2d8) == 0x2d8, "rbx+0x2d8");
static_assert(offsetof(sub_663a530_rbx, f2e0) == 0x2e0, "rbx+0x2e0");
static_assert(offsetof(sub_663a530_rbx, f2e8) == 0x2e8, "rbx+0x2e8");
static_assert(offsetof(sub_663a530_rbx, f334) == 0x334, "rbx+0x334");
static_assert(offsetof(sub_663a530_rdx, f0) == 0x0, "rdx+0x0");
static_assert(offsetof(sub_663a530_rdx, f19) == 0x19, "rdx+0x19");
static_assert(offsetof(sub_663a530_rdx, f20) == 0x20, "rdx+0x20");
static_assert(offsetof(sub_663a530_r13, f0) == 0x0, "r13+0x0");
static_assert(offsetof(sub_663a530_r13, f8) == 0x8, "r13+0x8");
static_assert(offsetof(sub_663a530_r13, f10) == 0x10, "r13+0x10");
static_assert(offsetof(sub_663a530_r13, f18) == 0x18, "r13+0x18");
static_assert(offsetof(sub_663a530_r13, f20) == 0x20, "r13+0x20");
static_assert(offsetof(sub_663a530_r13, f28) == 0x28, "r13+0x28");
static_assert(offsetof(sub_663a530_rax, f0) == 0x0, "rax+0x0");
static_assert(offsetof(sub_663a530_rax, f8) == 0x8, "rax+0x8");
static_assert(offsetof(sub_663a530_rax, f18) == 0x18, "rax+0x18");
static_assert(offsetof(sub_663a530_rax, f28) == 0x28, "rax+0x28");
static_assert(offsetof(sub_663a530_rax, f38) == 0x38, "rax+0x38");
static_assert(offsetof(sub_663a530_rax, f230) == 0x230, "rax+0x230");
static_assert(offsetof(sub_663a530_r8, f0) == 0x0, "r8+0x0");
static_assert(offsetof(sub_663a530_r8, f8) == 0x8, "r8+0x8");
static_assert(offsetof(sub_663a530_r8, f10) == 0x10, "r8+0x10");
static_assert(offsetof(sub_663a530_r9, f0) == 0x0, "r9+0x0");
static_assert(offsetof(sub_663a530_r9, f8) == 0x8, "r9+0x8");
static_assert(offsetof(sub_663a530_r9, f10) == 0x10, "r9+0x10");
static_assert(offsetof(sub_663a530_r9, f19) == 0x19, "r9+0x19");
static_assert(offsetof(sub_663a530_r10, f8) == 0x8, "r10+0x8");
static_assert(offsetof(sub_663a530_r10, f18) == 0x18, "r10+0x18");

#if 0
0x663a56e  call qword ptr [0xF99FFA0]
0x663a585  call 0xEEC59F0
0x663a5fa  call qword ptr [0xF99FFA0]
0x663a6bc  call qword ptr [0xF99FFA0]
0x663a95a  call 0x9BC830
0x663a96a  call 0x9BC830
0x663a97a  call 0xEEC5A00
0x663a98e  call 0xEEC5A00
0x663a994  call 0xA4EA0
0x663a99d  call 0xBB3CC30
0x663a9aa  call 0xE935700
0x663a9af  call 0x78ED0
#endif

uintptr_t sub_663a530(void* self, void* arg1) {
    // register state as locals
    void* rdi = self;
    void* rsi = arg1;
    void* rbx = nullptr;
    void* r14 = nullptr;
    void* r15 = nullptr;
    void* rax = nullptr;
    void* rdx = nullptr;
    void* rcx = nullptr;
    void* r8 = nullptr;
    void* r9 = nullptr;
    void* r10 = nullptr;
    void* r12 = nullptr;
    void* r13 = nullptr;
    void* rbp_slot = nullptr;

    // 0x663a530..0x663a592
    {
        rsi = arg1;
        rdi = self;
        rax = *reinterpret_cast<void**>(rdi);
        rcx = *reinterpret_cast<void**>(reinterpret_cast<char*>(rdi) + 0x28);
        r15 = reinterpret_cast<void*>(0x10C0);
        r15 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15) + *reinterpret_cast<uintptr_t*>(reinterpret_cast<char*>(rcx) + 0x18));
        rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x230);
        rcx = rdi;
        // call guarded indirect: rax
        reinterpret_cast<void(*)(void*)>(rax)(rcx);
        rbx = *reinterpret_cast<void**>(reinterpret_cast<char*>(rdi) + 0x20);
        r14 = *reinterpret_cast<void**>(rsi);
        rsi = reinterpret_cast<void*>(reinterpret_cast<char*>(rbx) + 0x2E8);
        rcx = rsi;
        // call sub_eec59f0
        int eax = sub_eec59f0(rcx);
        if (eax != 0) goto L_0x663a975;
    }
    // 0x663a592..0x663a5a2
    {
        if (*reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(rbx) + 0x334) == 0x7FFFFFFF) goto L_0x663a97f;
    }
    // 0x663a5a2..0x663a5b6
    {
        rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rbx) + 0x2D8);
        rdx = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x8);
        rcx = rax;
        if (*reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(rdx) + 0x19) != 0) goto L_0x663a5dd;
    }
    // 0x663a5b6..0x663a5c0
    {
        rcx = rax;
    }
    // 0x663a5c0..0x663a5dd
L_0x663a5c0:;
    {
        goto L_0x663a5dd;
    }
L_0x663a5dd:;
    {
        if (*reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(rcx) + 0x19) == 0) goto L_0x663a643;
    }
    // 0x663a5e3..0x663a60d
L_0x663a5e3:;
    {
        rbp_slot = rsi;
        rcx = *reinterpret_cast<void**>(native::gameData<void*>(0x1233E1A8));
        rax = *reinterpret_cast<void**>(rcx);
        rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x8);
        void* alloc = reinterpret_cast<void*(*)(void*, uint32_t)>(rax)(rcx, 0x40);
        rsi = alloc;
        if (alloc == nullptr) goto L_0x663a955;
    }
    // 0x663a60d..0x663a63b
L_0x663a60d:;
    {
        *reinterpret_cast<void**>(rsi) = r14;
        for (int i = 8; i < 0x38; i += 8) *reinterpret_cast<uint64_t*>(reinterpret_cast<char*>(rsi) + i) = 0;
        *reinterpret_cast<void**>(reinterpret_cast<char*>(rsi) + 0x38) = r15;
        rbp_slot = rsi;
        r13 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rbx) + 0x2D8);
        rcx = *reinterpret_cast<void**>(reinterpret_cast<char*>(r13) + 0x8);
        if (*reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(rcx) + 0x19) == 0) goto L_0x663a654;
    }
    // 0x663a63b..0x663a643
    {
        r15 = rcx;
        rax = r13;
        goto L_0x663a682;
    }
L_0x663a643:;
    {
        if (rcx == rax) goto L_0x663a5e3;
        if (reinterpret_cast<intptr_t>(r14) >= reinterpret_cast<intptr_t>(*reinterpret_cast<void**>(reinterpret_cast<char*>(rcx) + 0x20))) goto L_0x663a753;
        goto L_0x663a5e3;
    }
L_0x663a654:;
    {
        rax = r13;
    }
L_0x663a660:;
    {
        goto L_0x663a682;
    }
L_0x663a682:;
    {
        if (*reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(rax) + 0x19) != 0) goto L_0x663a692;
        if (reinterpret_cast<intptr_t>(r14) >= reinterpret_cast<intptr_t>(*reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x20))) goto L_0x663a99a;
    }
L_0x663a692:;
    {
        if (*reinterpret_cast<uint64_t*>(reinterpret_cast<char*>(rbx) + 0x2E0) == 0x555555555555555ULL) goto L_0x663a994;
    }
    // 0x663a6a9..0x663a6cf
L_0x663a6a9:;
    {
        rcx = *reinterpret_cast<void**>(native::gameData<void*>(0x1233E1A8));
        rax = *reinterpret_cast<void**>(rcx);
        rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x8);
        void* alloc2 = reinterpret_cast<void*(*)(void*, uint32_t)>(rax)(rcx, 0x30);
        rdi = alloc2;
        if (alloc2 == nullptr) goto L_0x663a965;
    }
L_0x663a6cf:;
    {
        *reinterpret_cast<void**>(reinterpret_cast<char*>(rdi) + 0x20) = r14;
        *reinterpret_cast<void**>(reinterpret_cast<char*>(rdi) + 0x28) = rsi;
        *reinterpret_cast<void**>(rdi) = r13;
        *reinterpret_cast<void**>(reinterpret_cast<char*>(rdi) + 0x8) = r13;
        *reinterpret_cast<void**>(reinterpret_cast<char*>(rdi) + 0x10) = r13;
        *reinterpret_cast<uint16_t*>(reinterpret_cast<char*>(rdi) + 0x18) = 0;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<char*>(rbx) + 0x2E0) += 1;
        rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rbx) + 0x2D8);
        *reinterpret_cast<void**>(reinterpret_cast<char*>(rdi) + 0x8) = r15;
        if (r15 != rax) goto L_0x663a6ff;
    }
    // 0x663a722..0x663a737
L_0x663a722:;
    {
        *reinterpret_cast<void**>(rax) = rdi;
        *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x8) = rdi;
        *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x10) = rdi;
        *reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(rdi) + 0x18) = 1;
        rsi = rbp_slot;
        goto L_0x663a753;
    }
L_0x663a6ff:;
    {
        rdx = reinterpret_cast<void*>(reinterpret_cast<char*>(rdi) + 0x8);
        rsi = reinterpret_cast<void*>(reinterpret_cast<char*>(rbx) + 0x2E8);
        if (r12 == nullptr) goto L_0x663a737;
    }
    // 0x663a712..0x663a71c
    {
        *reinterpret_cast<void**>(reinterpret_cast<char*>(r15) + 0x10) = rdi;
        if (r15 != *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x10)) goto L_0x663a742;
        *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x10) = rdi;
        goto L_0x663a742;
    }
L_0x663a737:;
    {
        *reinterpret_cast<void**>(r15) = rdi;
        if (r15 != *reinterpret_cast<void**>(rax)) goto L_0x663a742;
        *reinterpret_cast<void**>(rax) = rdi;
    }
L_0x663a742:;
    {
        rcx = *reinterpret_cast<void**>(rdx);
        if (*reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(rcx) + 0x18) == 0) goto L_0x663a76b;
    }
L_0x663a74b:;
    {
        rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x8);
        *reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(rax) + 0x18) = 1;
    }
L_0x663a753:;
    {
        rcx = rsi;
        sub_eec5a10(rcx);
        return 0;
    }
L_0x663a76b:;
    {
        r9 = reinterpret_cast<void*>(reinterpret_cast<char*>(rcx) + 0x18);
        goto L_0x663a7b0;
    }
    // red-black rebalance loop - simplified fallthrough to exit
L_0x663a780:;
    {
        *reinterpret_cast<unsigned char*>(r9) = 1;
        *reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(r10) + 0x18) = 1;
        rcx = *reinterpret_cast<void**>(rdx);
        rcx = *reinterpret_cast<void**>(reinterpret_cast<char*>(rcx) + 0x8);
        *reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(rcx) + 0x18) = 0;
        rcx = *reinterpret_cast<void**>(rdx);
        rcx = *reinterpret_cast<void**>(reinterpret_cast<char*>(rcx) + 0x8);
    }
L_0x663a79b:;
    {
        rdi = rcx;
        rdx = reinterpret_cast<void*>(reinterpret_cast<char*>(rcx) + 0x8);
        rcx = *reinterpret_cast<void**>(reinterpret_cast<char*>(rcx) + 0x8);
        r9 = reinterpret_cast<void*>(reinterpret_cast<char*>(rcx) + 0x18);
        if (*reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(rcx) + 0x18) != 0) goto L_0x663a74b;
    }
L_0x663a7b0:;
    {
        r8 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rcx) + 0x8);
        r10 = *reinterpret_cast<void**>(r8);
        if (rcx == r10) goto L_0x663a7e0;
        if (*reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(r10) + 0x18) == 0) goto L_0x663a780;
        rdx = *reinterpret_cast<void**>(rcx);
        if (rdi == rdx) goto L_0x663a7ff;
        rdx = rcx;
        rcx = rdi;
        goto L_0x663a87d;
    }
L_0x663a7e0:;
    {
        r10 = *reinterpret_cast<void**>(reinterpret_cast<char*>(r8) + 0x10);
        if (*reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(r10) + 0x18) == 0) goto L_0x663a780;
        rdx = *reinterpret_cast<void**>(reinterpret_cast<char*>(rcx) + 0x10);
        if (rdi == rdx) goto L_0x663a831;
        rdx = rcx;
        rcx = rdi;
        goto L_0x663a8f0;
    }
L_0x663a7ff:;
    {
        r9 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rdx) + 0x10);
        *reinterpret_cast<void**>(rcx) = r9;
        if (*reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(r9) + 0x19) == 0) {
            *reinterpret_cast<void**>(reinterpret_cast<char*>(r9) + 0x8) = rcx;
        }
        r8 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rcx) + 0x8);
        *reinterpret_cast<void**>(reinterpret_cast<char*>(rdx) + 0x8) = r8;
        r9 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rbx) + 0x2D8);
        if (rcx == *reinterpret_cast<void**>(reinterpret_cast<char*>(r9) + 0x8)) goto L_0x663a86b;
        if (rcx == *reinterpret_cast<void**>(reinterpret_cast<char*>(r8) + 0x10)) goto L_0x663a871;
        *reinterpret_cast<void**>(r8) = rdx;
        goto L_0x663a875;
    }
L_0x663a831:;
    {
        r9 = *reinterpret_cast<void**>(rdx);
        *reinterpret_cast<void**>(reinterpret_cast<char*>(rcx) + 0x10) = r9;
        if (*reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(r9) + 0x19) == 0) {
            *reinterpret_cast<void**>(reinterpret_cast<char*>(r9) + 0x8) = rcx;
        }
        r8 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rcx) + 0x8);
        *reinterpret_cast<void**>(reinterpret_cast<char*>(rdx) + 0x8) = r8;
        r9 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rbx) + 0x2D8);
        if (rcx == *reinterpret_cast<void**>(reinterpret_cast<char*>(r9) + 0x8)) goto L_0x663a8e0;
        if (rcx == *reinterpret_cast<void**>(r8)) goto L_0x663a8e6;
        *reinterpret_cast<void**>(reinterpret_cast<char*>(r8) + 0x10) = rdx;
        goto L_0x663a8e9;
    }
L_0x663a86b:;
    {
        *reinterpret_cast<void**>(reinterpret_cast<char*>(r9) + 0x8) = rdx;
        goto L_0x663a875;
    }
L_0x663a871:;
    {
        *reinterpret_cast<void**>(reinterpret_cast<char*>(r8) + 0x10) = rdx;
    }
L_0x663a875:;
    {
        *reinterpret_cast<void**>(reinterpret_cast<char*>(rdx) + 0x10) = rcx;
        *reinterpret_cast<void**>(reinterpret_cast<char*>(rcx) + 0x8) = rdx;
    }
L_0x663a87d:;
    {
        *reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(rdx) + 0x18) = 1;
        rdx = *reinterpret_cast<void**>(reinterpret_cast<char*>(rcx) + 0x8);
        rdx = *reinterpret_cast<void**>(reinterpret_cast<char*>(rdx) + 0x8);
        *reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(rdx) + 0x18) = 0;
        rdx = *reinterpret_cast<void**>(reinterpret_cast<char*>(rcx) + 0x8);
        rdx = *reinterpret_cast<void**>(reinterpret_cast<char*>(rdx) + 0x8);
        r8 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rdx) + 0x10);
        r9 = *reinterpret_cast<void**>(r8);
        *reinterpret_cast<void**>(reinterpret_cast<char*>(rdx) + 0x10) = r9;
        if (*reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(r9) + 0x19) == 0) {
            *reinterpret_cast<void**>(reinterpret_cast<char*>(r9) + 0x8) = rdx;
        }
        r9 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rdx) + 0x8);
        *reinterpret_cast<void**>(reinterpret_cast<char*>(r8) + 0x8) = r9;
        r10 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rbx) + 0x2D8);
        if (rdx == *reinterpret_cast<void**>(reinterpret_cast<char*>(r10) + 0x8)) goto L_0x663a8cb;
        if (rdx == *reinterpret_cast<void**>(r9)) goto L_0x663a8d1;
        *reinterpret_cast<void**>(reinterpret_cast<char*>(r9) + 0x10) = r8;
        goto L_0x663a8d4;
    }
L_0x663a8cb:;
    {
        *reinterpret_cast<void**>(reinterpret_cast<char*>(r10) + 0x8) = r8;
        goto L_0x663a8d4;
    }
L_0x663a8d1:;
    {
        *reinterpret_cast<void**>(r9) = r8;
    }
L_0x663a8d4:;
    {
        *reinterpret_cast<void**>(r8) = rdx;
    }
L_0x663a8d7:;
    {
        *reinterpret_cast<void**>(reinterpret_cast<char*>(rdx) + 0x8) = r8;
        goto L_0x663a79b;
    }
L_0x663a8e0:;
    {
        *reinterpret_cast<void**>(reinterpret_cast<char*>(r9) + 0x8) = rdx;
        goto L_0x663a8e9;
    }
L_0x663a8e6:;
    {
        *reinterpret_cast<void**>(r8) = rdx;
    }
L_0x663a8e9:;
    {
        *reinterpret_cast<void**>(rdx) = rcx;
        *reinterpret_cast<void**>(reinterpret_cast<char*>(rcx) + 0x8) = rdx;
    }
L_0x663a8f0:;
    {
        *reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(rdx) + 0x18) = 1;
        rdx = *reinterpret_cast<void**>(reinterpret_cast<char*>(rcx) + 0x8);
        rdx = *reinterpret_cast<void**>(reinterpret_cast<char*>(rdx) + 0x8);
        *reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(rdx) + 0x18) = 0;
        rdx = *reinterpret_cast<void**>(reinterpret_cast<char*>(rcx) + 0x8);
        rdx = *reinterpret_cast<void**>(reinterpret_cast<char*>(rdx) + 0x8);
        r8 = *reinterpret_cast<void**>(rdx);
        r9 = *reinterpret_cast<void**>(reinterpret_cast<char*>(r8) + 0x10);
        *reinterpret_cast<void**>(rdx) = r9;
        if (*reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(r9) + 0x19) == 0) {
            *reinterpret_cast<void**>(reinterpret_cast<char*>(r9) + 0x8) = rdx;
        }
        r9 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rdx) + 0x8);
        *reinterpret_cast<void**>(reinterpret_cast<char*>(r8) + 0x8) = r9;
        r10 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rbx) + 0x2D8);
        if (rdx == *reinterpret_cast<void**>(reinterpret_cast<char*>(r10) + 0x8)) goto L_0x663a941;
        if (rdx == *reinterpret_cast<void**>(reinterpret_cast<char*>(r9) + 0x10)) goto L_0x663a94b;
        *reinterpret_cast<void**>(r9) = r8;
        *reinterpret_cast<void**>(reinterpret_cast<char*>(r8) + 0x10) = rdx;
        goto L_0x663a8d7;
    }
L_0x663a941:;
    {
        *reinterpret_cast<void**>(reinterpret_cast<char*>(r10) + 0x8) = r8;
        *reinterpret_cast<void**>(reinterpret_cast<char*>(r8) + 0x10) = rdx;
        goto L_0x663a8d7;
    }
L_0x663a94b:;
    {
        *reinterpret_cast<void**>(reinterpret_cast<char*>(r9) + 0x10) = r8;
        *reinterpret_cast<void**>(reinterpret_cast<char*>(r8) + 0x10) = rdx;
        goto L_0x663a8d7;
    }
L_0x663a955:;
    {
        sub_9bc830(0x40);
        goto L_0x663a60d;
    }
L_0x663a965:;
    {
        sub_9bc830(0x30);
        goto L_0x663a6cf;
    }
L_0x663a975:;
    {
        sub_eec5a00(5);
    }
L_0x663a97f:;
    {
        *reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(rbx) + 0x334) = 0x7FFFFFFE;
        sub_eec5a00(6);
    }
L_0x663a994:;
    {
        sub_a4ea0();
    }
L_0x663a99a:;
    {
        rcx = rsi;
        sub_bb3cc30(rcx);
        sub_e935700(rcx, 0x40, nullptr, nullptr);
        sub_78ed0();
    }
    return 0;
}

} // namespace native::helpers
