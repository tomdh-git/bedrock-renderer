// LIFT 0xe815590 size 0x2af 1.26.62.01 sub_e815590
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e815590.h"

#include <cstdint>
#include <cstddef>

namespace native::helpers {

LIFT_FN(sub_e815590, "sub_e815590", 0xe815590, sub_e815590, nullptr);

// Ranges: every instruction of [0xe815590, 0xe81583f) is covered by a block range comment.

uintptr_t sub_e815590(void* self, void* a1, void* a2, int idx, void* a4, int a5, int a6) {
    unsigned char frame[0x80]{};
    *reinterpret_cast<uintptr_t*>(frame + 0x78) = native::gameData<uintptr_t>(0x1230A0C0) ^ reinterpret_cast<uintptr_t>(frame);

    auto rax = a2;
    auto rsi = a1;
    uint32_t r10d = static_cast<uint32_t>(a6);
    void* r8 = a4;
    int ebx = a5;

    void* rdi = *reinterpret_cast<void**>(static_cast<char*>(self) + 0x19F08 + static_cast<ptrdiff_t>(idx) * 8);

    // 0xe815590..0xe8155d8: block 0
    L_0xe815590:;
    {
        unsigned char dl = (rdi != nullptr) ? 1u : 0u;
        dl &= *reinterpret_cast<unsigned char*>(static_cast<char*>(self) + 0x55);
        if (dl != 1) goto L_0xe815656;
    }

    // 0xe8155d8..0xe8155e9: block 1
    L_0xe8155d8:;
    if (idx != 5) goto L_0xe8156b1;

    // 0xe8155e9..0xe815618: block 2
    L_0xe8155e9:;
    {
        *reinterpret_cast<void**>(frame + 0x38) = frame + 0x40;
        *reinterpret_cast<uint32_t*>(frame + 0x28) = r10d;
        *reinterpret_cast<uint32_t*>(frame + 0x20) = static_cast<uint32_t>(ebx);
        *reinterpret_cast<uint64_t*>(frame + 0x30) = 0;
        using Fn = void * (__cdecl *)(void*, void*, void*, unsigned, unsigned, unsigned, unsigned long long, void*);
        void* ret = reinterpret_cast<Fn>(native::imageBase() + 0xe928660)(rdi, rax, r8, 0u, static_cast<unsigned>(ebx), r10d, 0ULL, frame + 0x40);
        if (ret != nullptr) goto L_0xe815646;
    }

    // 0xe815618..0xe815628: block 3
    L_0xe815618:;
    {
        void* p = native::gameData<void*>(0x12BB4910);
        if (*reinterpret_cast<int*>(static_cast<char*>(p) + 0x19F88) < 5) goto L_0xe815646;
    }

    // 0xe815628..0xe815633: block 4
    L_0xe815628:;
    {
        int edx = *reinterpret_cast<int*>(static_cast<char*>(rdi) + 0x28);
        if (edx < 0) goto L_0xe815752;
        goto L_0xe815633;
    }

    // 0xe815633..0xe815639: block 5
    L_0xe815633:;
    {
        int r8d = 3;
        *reinterpret_cast<int*>(static_cast<char*>(rdi) + 0x19F88) = r8d;
        *reinterpret_cast<unsigned char*>(static_cast<char*>(rdi) + 0x19F8C) = static_cast<unsigned char>(0);
        goto L_0xe815646;
    }

    L_0xe815639:;
    L_0xe815646:;
    {
        *reinterpret_cast<void**>(rsi) = rax;
        *reinterpret_cast<int*>(static_cast<char*>(rsi) + 8) = ebx;
        rax = *reinterpret_cast<void**>(frame + 0x40);
        goto L_0xe815728;
    }

    L_0xe815656:;
    L_0xe8156b1:;
    L_0xe815752:;

    // 0xe815728..0xe81572c: block 16
    L_0xe815728:;
    {
        *reinterpret_cast<void**>(static_cast<char*>(rsi) + 0x10) = rax;
        goto L_0xe81572c;
    }

    // 0xe81572c..0xe815744: block 17
    L_0xe81572c:;
    {
        if ((native::gameData<uintptr_t>(0x1230A0C0) ^ reinterpret_cast<uintptr_t>(frame)) != *reinterpret_cast<uintptr_t*>(frame + 0x78)) {
            reinterpret_cast<void(__cdecl*)()>(native::imageBase() + 0xe951550)();
        }
        goto L_0xe815744;
    }

    // 0xe815744..0xe815752: block 18
    L_0xe815744:;
    return (uintptr_t)rax;
}

}