// LIFT 0xe8fe1d0 size 0x483 1.26.62.01 sub_e8fe1d0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e8fe1d0.h"
#include "client/features/render/native/helpers/sub_e935700.h"


namespace native::helpers {

static_assert(offsetof(sub_e8fe1d0_rcx, f8) == 0x8, "sub_0xe8fe1d0 rcx+0x8 field");
static_assert(offsetof(sub_e8fe1d0_rcx, f10) == 0x10, "sub_0xe8fe1d0 rcx+0x10 field");
static_assert(offsetof(sub_e8fe1d0_rcx, f18) == 0x18, "sub_0xe8fe1d0 rcx+0x18 field");
static_assert(offsetof(sub_e8fe1d0_rcx, f20) == 0x20, "sub_0xe8fe1d0 rcx+0x20 field");
static_assert(offsetof(sub_e8fe1d0_rcx, f30) == 0x30, "sub_0xe8fe1d0 rcx+0x30 field");
static_assert(offsetof(sub_e8fe1d0_rcx, f38) == 0x38, "sub_0xe8fe1d0 rcx+0x38 field");
static_assert(sizeof(sub_e8fe1d0_rcx) >= 0x40, "sub_0xe8fe1d0 rcx sizeof lower bound");

static_assert(offsetof(sub_e8fe1d0_r12, f0) == 0x0, "sub_0xe8fe1d0 r12+0x0 field");
static_assert(offsetof(sub_e8fe1d0_r12, f10) == 0x10, "sub_0xe8fe1d0 r12+0x10 field");
static_assert(offsetof(sub_e8fe1d0_r12, f18) == 0x18, "sub_0xe8fe1d0 r12+0x18 field");
static_assert(offsetof(sub_e8fe1d0_r12, f28) == 0x28, "sub_0xe8fe1d0 r12+0x28 field");
static_assert(sizeof(sub_e8fe1d0_r12) >= 0x30, "sub_0xe8fe1d0 r12 sizeof lower bound");

static_assert(offsetof(sub_e8fe1d0_rbp, f0) == 0x0, "sub_0xe8fe1d0 rbp+0x0 field");
static_assert(offsetof(sub_e8fe1d0_rbp, f10) == 0x10, "sub_0xe8fe1d0 rbp+0x10 field");
static_assert(offsetof(sub_e8fe1d0_rbp, f18) == 0x18, "sub_0xe8fe1d0 rbp+0x18 field");
static_assert(sizeof(sub_e8fe1d0_rbp) >= 0x30, "sub_0xe8fe1d0 rbp sizeof lower bound");

static_assert(offsetof(sub_e8fe1d0_rbx, f0) == 0x0, "sub_0xe8fe1d0 rbx+0x0 field");
static_assert(offsetof(sub_e8fe1d0_rbx, f8) == 0x8, "sub_0xe8fe1d0 rbx+0x8 field");
static_assert(offsetof(sub_e8fe1d0_rbx, f18) == 0x18, "sub_0xe8fe1d0 rbx+0x18 field");
static_assert(offsetof(sub_e8fe1d0_rbx, f28) == 0x28, "sub_0xe8fe1d0 rbx+0x28 field");
static_assert(sizeof(sub_e8fe1d0_rbx) >= 0x30, "sub_0xe8fe1d0 rbx sizeof lower bound");

static_assert(offsetof(sub_e8fe1d0_rsp, f20) == 0x20, "sub_0xe8fe1d0 rsp+0x20 field");
static_assert(offsetof(sub_e8fe1d0_rsp, f28) == 0x28, "sub_0xe8fe1d0 rsp+0x28 field");
static_assert(offsetof(sub_e8fe1d0_rsp, f30) == 0x30, "sub_0xe8fe1d0 rsp+0x30 field");
static_assert(offsetof(sub_e8fe1d0_rsp, f38) == 0x38, "sub_0xe8fe1d0 rsp+0x38 field");
static_assert(offsetof(sub_e8fe1d0_rsp, f40) == 0x40, "sub_0xe8fe1d0 rsp+0x40 field");
static_assert(sizeof(sub_e8fe1d0_rsp) >= 0x41, "sub_0xe8fe1d0 rsp sizeof lower bound");

LIFT_FN(sub_e8fe1d0, "sub_e8fe1d0", 0xe8fe1d0, sub_e8fe1d0, nullptr);

#if 0
0xe8fe30c  call 0xE935700
0xe8fe326  call 0xE935700
0xe8fe398  call 0xE935700
0xe8fe3b2  call 0xE935700
0xe8fe4ac  call 0xE935700
0xe8fe4c7  call 0xE935700
0xe8fe524  call 0xE935700
0xe8fe53d  call 0xE935700
0xe8fe64c  call qword ptr [0xF9A8C78]
#endif

uintptr_t sub_e8fe1d0(void* self) {
    auto* s = reinterpret_cast<sub_e8fe1d0_rcx*>(self);
    void* rbx = s->f8;
    std::uint64_t rax = s->f10;
    void* rsi = self;
    void* rdx = nullptr;
    void* rsp30 = nullptr;
    unsigned char* bytes = nullptr;
    std::uint64_t h = 0;
    std::uint64_t r14 = 0;
    void* rsp38ptr = nullptr;
    void* rsp28 = nullptr;
    void* r15 = nullptr;
    void* rdi = nullptr;
    void* rbp = nullptr;
    void* rcx = nullptr;
    void* rdx2 = nullptr;
    std::uintptr_t diff = 0;
    void* rax2 = nullptr;
    void* r13 = nullptr;
    void* rbp2 = nullptr;
    void* r12p = nullptr;
    std::uintptr_t r9 = 0;
    std::uintptr_t r10 = 0;
    void* r8 = nullptr;
    void* rax3 = nullptr;
    void* rcx2 = nullptr;
    void* r12 = nullptr;
    if (rax == 0) goto L_0xe8fe623;
    if ((reinterpret_cast<std::uintptr_t>(s->f38) >> 3) <= rax) goto L_0xe8fe4fe;
    r12 = *reinterpret_cast<void**>(rbx);
    if (r12 == rbx) goto L_0xe8fe623;
    rdx = s->f18;
    rsp30 = *reinterpret_cast<void**>(reinterpret_cast<char*>(r12) + 8);
    bytes = reinterpret_cast<unsigned char*>(r12) + 0x10;
    h = 0xcbf29ce484222325ULL;
    for (int i = 0; i < 8; ++i) { h ^= *(bytes + i); h *= 0x100000001b3ULL; }
    r14 = h & s->f30;
    r14 <<= 4;
    rsp38ptr = *reinterpret_cast<void**>(reinterpret_cast<char*>(rdx) + r14);
    rsp28 = rdx;
    r15 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rdx) + r14 + 8);
    rdi = r12;
    if (rsp38ptr == r12) goto L_0xe8fe35c;

L_0xe8fe2d0: {
    rbp = *reinterpret_cast<void**>(rdi);
    rcx = *reinterpret_cast<void**>(reinterpret_cast<char*>(rdi) + 0x18);
    if (rcx == nullptr) goto L_0xe8fe31e;
    rdx2 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rdi) + 0x28);
    diff = reinterpret_cast<std::uintptr_t>(rdx2) - reinterpret_cast<std::uintptr_t>(rcx);
    if (diff < 0x1000) goto L_0xe8fe308;
    rax2 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rcx) - 8);
    rcx = reinterpret_cast<void*>(reinterpret_cast<char*>(rcx) - 8);
    if (reinterpret_cast<std::uintptr_t>(rcx) - reinterpret_cast<std::uintptr_t>(rax2) > 0x1f) goto L_0xe8fe639;
    diff += 0x27;
    rcx = rax2;
L_0xe8fe308:
    r13 = reinterpret_cast<char*>(rdi) + 0x18;
    native::sub_e935700(rcx);
    *reinterpret_cast<std::uint64_t*>(r13) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(r13) + 8) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(r13) + 0x10) = 0;
L_0xe8fe31e:
    native::sub_e935700(rdi);
    --s->f10;
    if (rdi == r15) goto L_0xe8fe3c0;
    rdi = rbp;
    if (rbp != rbx) goto L_0xe8fe2d0;
    goto L_0xe8fe617;
}

L_0xe8fe350:
    rdi = rbp;
    if (rbp == rbx) goto L_0xe8fe60e;

L_0xe8fe35c: {
    rbp = *reinterpret_cast<void**>(rdi);
    rcx = *reinterpret_cast<void**>(reinterpret_cast<char*>(rdi) + 0x18);
    if (rcx == nullptr) goto L_0xe8fe3aa;
    rdx2 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rdi) + 0x28);
    diff = reinterpret_cast<std::uintptr_t>(rdx2) - reinterpret_cast<std::uintptr_t>(rcx);
    if (diff < 0x1000) goto L_0xe8fe394;
    rax2 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rcx) - 8);
    rcx = reinterpret_cast<void*>(reinterpret_cast<char*>(rcx) - 8);
    if (reinterpret_cast<std::uintptr_t>(rcx) - reinterpret_cast<std::uintptr_t>(rax2) >= 0x20) goto L_0xe8fe639;
    diff += 0x27;
    rcx = rax2;
L_0xe8fe394:
    r13 = reinterpret_cast<char*>(rdi) + 0x18;
    native::sub_e935700(rcx);
    *reinterpret_cast<std::uint64_t*>(r13) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(r13) + 8) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(r13) + 0x10) = 0;
L_0xe8fe3aa:
    native::sub_e935700(rdi);
    --s->f10;
    if (rdi != r15) goto L_0xe8fe350;
}

L_0xe8fe3c0:
    if (rsp38ptr != r12) goto L_0xe8fe3d8;
    *reinterpret_cast<void**>(reinterpret_cast<char*>(rsp28) + r14) = rbx;
    rsp30 = rbx;

L_0xe8fe3d8:
    *reinterpret_cast<void**>(reinterpret_cast<char*>(rsp28) + r14 + 8) = rsp30;
    if (rbp == rbx) goto L_0xe8fe617;

L_0xe8fe3ee: {
    unsigned char* p = reinterpret_cast<unsigned char*>(rbp) + 0x10;
    h = 0xcbf29ce484222325ULL;
    for (int i = 0; i < 8; ++i) { h ^= *(p + i); h *= 0x100000001b3ULL; }
    std::uint64_t r14b = h & s->f30;
    r14b <<= 4;
    r15 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rsp28) + r14b + 8);
    rdi = rbp;
L_0xe8fe470:
    rbp2 = *reinterpret_cast<void**>(rdi);
    rcx = *reinterpret_cast<void**>(reinterpret_cast<char*>(rdi) + 0x18);
    if (rcx == nullptr) goto L_0xe8fe4bf;
    rdx2 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rdi) + 0x28);
    diff = reinterpret_cast<std::uintptr_t>(rdx2) - reinterpret_cast<std::uintptr_t>(rcx);
    if (diff < 0x1000) goto L_0xe8fe4a8;
    rax2 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rcx) - 8);
    rcx = reinterpret_cast<void*>(reinterpret_cast<char*>(rcx) - 8);
    if (reinterpret_cast<std::uintptr_t>(rcx) - reinterpret_cast<std::uintptr_t>(rax2) >= 0x20) goto L_0xe8fe639;
    diff += 0x27;
    rcx = rax2;
L_0xe8fe4a8:
    r12p = reinterpret_cast<char*>(rdi) + 0x18;
    native::sub_e935700(rcx);
    *reinterpret_cast<std::uint64_t*>(r12p) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(r12p) + 8) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(r12p) + 0x10) = 0;
L_0xe8fe4bf:
    native::sub_e935700(rdi);
    --s->f10;
    if (rdi == r15) goto L_0xe8fe4e2;
    rdi = rbp2;
    if (rbp2 != rbx) goto L_0xe8fe470;
    goto L_0xe8fe60e;
L_0xe8fe4e2:
    *reinterpret_cast<void**>(reinterpret_cast<char*>(rsp28) + r14b) = rbx;
    *reinterpret_cast<void**>(reinterpret_cast<char*>(rsp28) + r14b + 8) = rbx;
    if (rbp2 != rbx) goto L_0xe8fe3ee;
    goto L_0xe8fe617;
}

L_0xe8fe4fe: {
    rax2 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rbx) + 8);
    *reinterpret_cast<void**>(rax2) = nullptr;
    rdi = *reinterpret_cast<void**>(rbx);
    if (rdi == nullptr) goto L_0xe8fe584;
    goto L_0xe8fe54a;
}

L_0xe8fe520:
    {
        void* r14p = reinterpret_cast<char*>(rdi) + 0x18;
        native::sub_e935700(r14p);
        *reinterpret_cast<std::uint64_t*>(r14p) = 0;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(r14p) + 8) = 0;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(r14p) + 0x10) = 0;
    }
    goto L_0xe8fe535;

L_0xe8fe535:
    native::sub_e935700(rdi);
    rdi = rbx;
    if (rbx == nullptr) goto L_0xe8fe584;

L_0xe8fe54a:
    rbx = *reinterpret_cast<void**>(rdi);
    rcx = *reinterpret_cast<void**>(reinterpret_cast<char*>(rdi) + 0x18);
    if (rcx == nullptr) goto L_0xe8fe535;
    rdx2 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rdi) + 0x28);
    diff = reinterpret_cast<std::uintptr_t>(rdx2) - reinterpret_cast<std::uintptr_t>(rcx);
    if (diff < 0x1000) goto L_0xe8fe520;
    rax2 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rcx) - 8);
    rcx = reinterpret_cast<void*>(reinterpret_cast<char*>(rcx) - 8);
    if (reinterpret_cast<std::uintptr_t>(rcx) - reinterpret_cast<std::uintptr_t>(rax2) >= 0x20) goto L_0xe8fe639;
    diff += 0x27;
    rcx = rax2;
    goto L_0xe8fe520;

L_0xe8fe584:
    {
        rax2 = s->f8;
        *reinterpret_cast<void**>(rax2) = rax2;
        *reinterpret_cast<void**>(reinterpret_cast<char*>(rax2) + 8) = rax2;
        s->f10 = 0;
        void* rdx2 = s->f18;
        rax3 = reinterpret_cast<void*>(s->f20);
        if (rdx2 == rax3) goto L_0xe8fe623;
        rcx2 = s->f8;
        std::uintptr_t r9 = reinterpret_cast<std::uintptr_t>(rax3) - reinterpret_cast<std::uintptr_t>(rdx2) - 8;
        if (r9 < 0x18) { r8 = rdx2; goto L_0xe8fe600; }
        r9 >>= 3; ++r9;
        r10 = r9 & ~3ULL;
        r8 = reinterpret_cast<void*>(reinterpret_cast<char*>(rdx2) + r10 * 8);
        if (r9 != r10) goto L_0xe8fe600; // simplified
        if (r9 == r10) goto L_0xe8fe623;
L_0xe8fe600:
        while (r8 != rax3) {
            *reinterpret_cast<void**>(r8) = rcx2;
            r8 = reinterpret_cast<char*>(r8) + 8;
        }
        goto L_0xe8fe623;
    }

L_0xe8fe60e:
    *reinterpret_cast<void**>(reinterpret_cast<char*>(rsp28) + r14) = rbp;

L_0xe8fe617:
    *reinterpret_cast<void**>(rsp30) = rbp;
    *reinterpret_cast<void**>(reinterpret_cast<char*>(rbp) + 8) = rsp30;

L_0xe8fe623:
    return reinterpret_cast<std::uintptr_t>(self);

L_0xe8fe639:
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(self) + 0x20) = 0;
    auto fn = native::gameData<void(*)(std::uint64_t,std::uint64_t,void*,void*)>(0xF9A8C78);
    fn(0, 0, nullptr, nullptr);
    return 0;
}

} // namespace native::helpers
