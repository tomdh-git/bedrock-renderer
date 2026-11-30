// LIFT 0x6698b90 size 0x29c 1.26.62.01 sub_6698b90
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6698b90.h"


namespace native::helpers {

extern "C" uintptr_t sub_4dea990(void*);
extern "C" void sub_e935700(void*, std::uint64_t);
extern "C" uintptr_t sub_eec59f0(void*);
extern "C" void sub_eec5a00(std::uint32_t);
extern "C" uintptr_t sub_eec5a10(void*);

LIFT_FN(sub_6698b90, "sub_6698b90", 0x6698b90, sub_6698b90, nullptr);

#if 0
0x6698bad  call 0xEEC59F0
0x6698d8f  call 0x4DEA990
0x6698daf  call qword ptr [0xF99FFA0]
0x6698dc8  call qword ptr [0xF99FFA0]
0x6698dd8  call 0xE935700
0x6698de5  call 0xE935700
0x6698e12  call 0xEEC5A00
0x6698e26  call 0xEEC5A00
#endif

uintptr_t sub_6698b90(void* a0p, void* a1p) {
    auto* self = reinterpret_cast<sub_6698b90_rcx*>(a0p);
    void* rdi = a1p;

    void* rbx_saved = reinterpret_cast<unsigned char*>(a0p) + 0x40;
    void* listHead = nullptr;
    void* r14 = nullptr;
    void* rax = nullptr;
    std::uint64_t rbp = 0;
    std::uint32_t ebx = 0;
    void* r15 = nullptr;
    void* r13v = nullptr;

    // block 0
    if (sub_eec59f0(rbx_saved) != 0) goto L_0x6698e0d;
    // block 1
    if (self->f8c == 0x7FFFFFFFu) goto L_0x6698e17;
    // block 2
    listHead = self->f8;
    r14 = *reinterpret_cast<void**>(listHead);
    rax = listHead;
    if (r14 == rax) goto L_0x6698df3;
    // block 3
    rbp = 0x100000001B3ull;
    ebx = 0x9E3779B9u;
    goto L_0x6698bff;

L_0x6698bf0:
    r13v = *reinterpret_cast<void**>(r14);
    r14 = r13v;
    if (r13v == rax) goto L_0x6698df3;

L_0x6698bff:
    {
        auto* node = reinterpret_cast<sub_6698b90_r13*>(r14);
        auto* rcx = reinterpret_cast<sub_6698b90_rbx*>(node->f28);
        std::uint64_t rdx = reinterpret_cast<std::uint64_t>(rdi) - rcx->f270;
        if (rdx < 0x7D1ull) goto L_0x6698bf0;
    }

    // block 7 hash + unlink
    {
        auto* node = reinterpret_cast<sub_6698b90_r13*>(r14);
        unsigned char* b = reinterpret_cast<unsigned char*>(node);
        std::uint64_t r9 = 0xCBF29CE484222325ull;
        std::uint64_t raxv = b[0x10]; raxv ^= r9; raxv *= rbp;
        std::uint64_t rcxv = b[0x11]; rcxv ^= raxv; rcxv *= rbp;
        raxv = b[0x12]; raxv ^= rcxv; raxv *= rbp;
        rcxv = b[0x13]; rcxv ^= raxv; rcxv *= rbp;
        raxv = b[0x14]; raxv ^= rcxv; raxv *= rbp;
        rcxv = b[0x15]; rcxv ^= raxv; rcxv *= rbp;
        raxv = b[0x16]; raxv ^= rcxv; raxv *= rbp;
        rcxv = b[0x17]; rcxv ^= raxv; rcxv *= rbp;
        rcxv += ebx;
        raxv = b[0x18]; raxv ^= r9; raxv *= rbp;
        std::uint64_t rdxv = b[0x19]; rdxv ^= raxv; rdxv *= rbp;
        std::uint64_t r8 = rcxv; r8 <<= 6; r8 += rdxv;
        raxv = rcxv; raxv >>= 2; raxv += ebx; raxv += r8; raxv ^= rcxv;
        rcxv = b[0x20]; rcxv ^= r9; rcxv *= rbp;
        rdxv = b[0x21]; rdxv ^= rcxv; rdxv *= rbp;
        rcxv = b[0x22]; rcxv ^= rdxv; rcxv *= rbp;
        rdxv = b[0x23]; rdxv ^= rcxv; rdxv *= rbp;
        rcxv = b[0x24]; rcxv ^= rdxv; rcxv *= rbp;
        rdxv = b[0x25]; rdxv ^= rcxv; rdxv *= rbp;
        r8 = b[0x26]; r8 ^= rdxv; r8 *= rbp;
        rcxv = b[0x27]; rcxv ^= r8; rcxv *= rbp;
        rdxv = raxv; rdxv <<= 6;
        r8 = raxv; r8 >>= 2; r8 += rdxv;
        rcxv += ebx; rcxv += r8; rcxv ^= raxv;
        rcxv &= self->f30;
        auto* bucketArr = reinterpret_cast<void**>(self->f18);
        std::uint64_t idx = rcxv << 4;
        void* rdxNode = bucketArr[idx >> 3];
        void* at8 = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(bucketArr) + idx + 8);
        if (at8 == r14) {
            if (rdxNode == r14) {
                bucketArr[idx >> 3] = listHead;
            } else {
                *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(r14) + 8) = rdxNode; // r14->f8? actually rdx=[r14+8]
                // original: mov rdx,[r14+8]; mov [rax+rcx+8],rdx
                *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(bucketArr) + idx + 8) = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(r14) + 8);
            }
        } else {
            if (rdxNode != r14) goto L_0x6698d6c;
            *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(bucketArr) + idx) = *reinterpret_cast<void**>(r14);
        }
    }

L_0x6698d6c:
    {
        auto* node = reinterpret_cast<sub_6698b90_r13*>(r14);
        r13v = node->f0;
        self->f10 = self->f10 - 1;
        void* ra = reinterpret_cast<void*>(node->f8);
        *reinterpret_cast<void**>(ra) = r13v;
        ra = reinterpret_cast<void*>(node->f8);
        auto* r13node = reinterpret_cast<sub_6698b90_r13*>(r13v);
        r13node->f8 = reinterpret_cast<std::uint64_t>(ra);
        r15 = reinterpret_cast<void*>(node->f28);
        if (r15 == nullptr) goto L_0x6698ddd;
    }
    // block 15
    sub_4dea990(reinterpret_cast<unsigned char*>(r15) + 0x10);
    {
        auto* r15s = reinterpret_cast<sub_6698b90_r15*>(r15);
        void* r12 = r15s->f8;
        if (r12 == nullptr) goto L_0x6698dd0;
        auto* r12s = reinterpret_cast<sub_6698b90_r12*>(r12);
        long rem = _InterlockedDecrement(reinterpret_cast<volatile long*>(&r12s->f8));
        if (rem != 0) goto L_0x6698dd0;
        {
            auto* vtbl = *reinterpret_cast<void***>(r12);
            auto fn = reinterpret_cast<void(*)(void*)>(vtbl[0]);
            fn(r12);
        }
        long rem2 = _InterlockedDecrement(reinterpret_cast<volatile long*>(&r12s->fc));
        if (rem2 != 0) goto L_0x6698dd0;
        {
            auto* vtbl = *reinterpret_cast<void***>(r12);
            auto fn = reinterpret_cast<void(*)(void*)>(vtbl[1]);
            fn(r12);
        }
    }

L_0x6698dd0:
    sub_e935700(r15, 0x480);

L_0x6698ddd:
    {
        auto* node = reinterpret_cast<sub_6698b90_r13*>(r14);
        sub_e935700(node, 0x30);
        r14 = r13v;
        goto L_0x6698bf3;
    }

L_0x6698bf3:
    if (r14 == nullptr) goto L_0x6698df3;
    {
        void* r13 = *reinterpret_cast<void**>(r14);
        r14 = r13;
        if (r13 == rax) goto L_0x6698df3;
        goto L_0x6698bff;
    }

L_0x6698df3:
    sub_eec5a10(rbx_saved);
    return 0;

L_0x6698e0d:
    sub_eec5a00(5);
    // fallthrough
L_0x6698e17:
    self->f8c = 0x7FFFFFFEu;
    sub_eec5a00(6);
    return 0;
}
} // namespace
