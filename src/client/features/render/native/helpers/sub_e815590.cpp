// LIFT 0xe815590 size 0x2af 1.26.62.01 sub_e815590
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e815590.h"

#include <cstdint>
#include <cstddef>

namespace native::helpers {

LIFT_FN(sub_e815590, "sub_e815590", 0xe815590, sub_e815590, nullptr);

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
    {
        unsigned char dl = (rdi != nullptr) ? 1u : 0u;
        dl &= *reinterpret_cast<unsigned char*>(static_cast<char*>(self) + 0x55);
        if (dl != 1) goto L_0xe815656;
    }

    // 0xe8155d8..0xe8155e9: block 1
    if (idx != 5) goto L_0xe8156b1;

    // 0xe8155e9..0xe815618: block 2
    {
        *reinterpret_cast<void**>(frame + 0x38) = frame + 0x40;
        *reinterpret_cast<uint32_t*>(frame + 0x28) = r10d;
        *reinterpret_cast<uint32_t*>(frame + 0x20) = static_cast<uint32_t>(ebx);
        *reinterpret_cast<uint64_t*>(frame + 0x30) = 0;
        using Fn = void* (*)(void*, void*, void*, unsigned, unsigned, unsigned, unsigned long long, void*);
        void* ret = reinterpret_cast<Fn>(native::imageBase() + 0xe928660)(rdi, rax, r8, 0u, static_cast<unsigned>(ebx), r10d, 0ULL, frame + 0x40);
        rax = ret;
        if (ret != nullptr) goto L_0xe815646;
    }

    // 0xe815618..0xe815628: block 3
    {
        void* p = native::gameData<void*>(0x12BB4910);
        if (*reinterpret_cast<int*>(static_cast<char*>(p) + 0x19F88) < 5) goto L_0xe815646;
    }

    // 0xe815628..0xe815633: block 4
    {
        int edx = *reinterpret_cast<int*>(static_cast<char*>(rdi) + 0x28);
        if (edx < 0) goto L_0xe815633;
        goto L_0xe815633;
    }

    L_0xe815633:;
    {
        int r8d = 3;
        *reinterpret_cast<int*>(static_cast<char*>(rdi) + 0x19F88) = r8d;
        *reinterpret_cast<unsigned char*>(static_cast<char*>(rdi) + 0x19F8C) = static_cast<unsigned char>(0);
        goto L_0xe815646;
    }

    L_0xe815646:;
    {
        *reinterpret_cast<void**>(rsi) = rax;
        *reinterpret_cast<int*>(static_cast<char*>(rsi) + 8) = ebx;
        rax = *reinterpret_cast<void**>(frame + 0x40);
        goto L_0xe815728;
    }

    L_0xe815656:;
    {
        void* rdx_val = *reinterpret_cast<void**>(static_cast<char*>(self) + 0x400);
        *reinterpret_cast<int*>(frame + 0x40) = 1;
        *reinterpret_cast<uint64_t*>(frame + 0x48) = 0;
        *reinterpret_cast<void**>(frame + 0x50) = r8;
        *reinterpret_cast<uint64_t*>(frame + 0x58) = 0x1000100000001ULL;
        // movaps xmm0,[0xEF9FDD0] - load 16 bytes (frame+0x60 is written but never read back)
        for (int i = 0; i < 16; ++i) frame[0x60 + i] = 0;
        *reinterpret_cast<uint32_t*>(frame + 0x70) = r10d;
        *reinterpret_cast<uint64_t*>(frame + 0x20) = 0;
        using Fn2 = void (*)(void*, void*, unsigned, void*);
        reinterpret_cast<Fn2>(native::imageBase() + 0xe806560)(rsi, rdx_val, static_cast<unsigned>(idx), frame + 0x40);
        goto L_0xe81572c;
    }

    L_0xe8156b1:;
    {
        // xorps xmm0,xmm0; movups [rsp+0x30],xmm0
        *reinterpret_cast<uint64_t*>(frame + 0x30) = 0;
        *reinterpret_cast<uint64_t*>(frame + 0x38) = 0;
        *reinterpret_cast<uint32_t*>(frame + 0x28) = r10d;
        *reinterpret_cast<uint32_t*>(frame + 0x20) = static_cast<uint32_t>(ebx);
        using Fn3 = void* (*)(void*, void*, void*, unsigned, unsigned, unsigned, unsigned long long, void*);
        void* ret = reinterpret_cast<Fn3>(native::imageBase() + 0xe928fb0)(rdi, rax, r8, 0u, static_cast<unsigned>(ebx), r10d, 0ULL, frame + 0x30);
        rax = ret;
        if (ret == nullptr) goto L_0xe8156f0;
        *reinterpret_cast<void**>(rsi) = ret;
        *reinterpret_cast<int*>(static_cast<char*>(rsi) + 8) = ebx;
        void* rcx = *reinterpret_cast<void**>(ret);
        void* rdx2 = *reinterpret_cast<void**>(static_cast<char*>(rcx) + 0x58);
        using Fn4 = void (*)(void*);
        reinterpret_cast<Fn4>(rdx2)(ret);
        goto L_0xe815728;
    }

    L_0xe8156f0:;
    {
        void* p = native::gameData<void*>(0x12BB4910);
        if (*reinterpret_cast<int*>(static_cast<char*>(p) + 0x19F88) < 5) goto L_0xe81571c;
        int ecx = *reinterpret_cast<int*>(static_cast<char*>(rdi) + 0x28);
        if (ecx < 0) goto L_0xe81571c;
        goto L_0xe81570b;
    }

    L_0xe81570b:;
    {
        int edx = 3;
        void* p = native::gameData<void*>(0x12BB4910);
        *reinterpret_cast<int*>(static_cast<char*>(p) + 0x19F88) = edx;
        *reinterpret_cast<int*>(static_cast<char*>(p) + 0x19F8C) = *reinterpret_cast<int*>(static_cast<char*>(rdi) + 0x28);
        goto L_0xe81571c;
    }

    L_0xe81571c:;
    {
        *reinterpret_cast<void**>(rsi) = nullptr;
        *reinterpret_cast<int*>(static_cast<char*>(rsi) + 8) = ebx;
        rax = nullptr;
        goto L_0xe815728;
    }

    L_0xe815728:;
    {
        *reinterpret_cast<void**>(static_cast<char*>(rsi) + 0x10) = rax;
    }

    L_0xe81572c:;
    {
        if ((native::gameData<uintptr_t>(0x1230A0C0) ^ reinterpret_cast<uintptr_t>(frame)) != *reinterpret_cast<uintptr_t*>(frame + 0x78)) {
            reinterpret_cast<void(*)()>(native::imageBase() + 0xe951550)();
        }
        return reinterpret_cast<uintptr_t>(rsi);
    }
}

} // namespace native::helpers