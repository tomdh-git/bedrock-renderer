// LIFT 0xe837ca0 size 0x610 1.26.62.01 sub_e837ca0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e837ca0.h"
#include "client/features/render/native/helpers/sub_e815590.h"
#include "client/features/render/native/d3d12/sub_e838560.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_e837ca0, "sub_e837ca0", 0xe837ca0, sub_e837ca0, nullptr);

// Verbatim call instructions from the disassembly of [0xe837ca0, 0xe8382b0).
#if 0
0xe837d01  call 0xE815590
0xe837d19  call qword ptr [0xF99FFA0]
0xe837d39  call qword ptr [0xF99FFA0]
0xe837d9c  call qword ptr [0xF99FFA0]
0xe837e15  call qword ptr [0xF99FFA0]
0xe837eae  call qword ptr [0xF99FFA0]
0xe837ec3  call qword ptr [0xF99FFA0]
0xe837f7d  call qword ptr [0xF99FFA0]
0xe83802c  call 0xE838560
0xe838245  call qword ptr [0xF99FFA0]
0xe83825f  call qword ptr [0xF99FFA0]
0xe83826f  call 0x9BC830
0xe83827e  call 0x9BC830
0xe83828e  call 0x9BC830
0xe83829e  call 0x9BC830
0xe8382a9  call 0xA4EA0
#endif

// Header layout checks are the offsetof static_assert set in sub_e837ca0.h.
static_assert(sizeof(sub_e837ca0_ctrl30) == 0x30, "sub_0xe837ca0 ctrl30 layout check");
static_assert(sizeof(sub_e837ca0_entry) == 0xB0, "sub_0xe837ca0 entry layout check");
static_assert(sizeof(sub_e837ca0_map_node) == 0x38, "sub_0xe837ca0 map_node layout check");

#define M_PTR(b, o) (*reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(b) + (o)))
#define M_U64(b, o) (*reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(b) + (o)))
#define M_U32(b, o) (*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(b) + (o)))
#define M_U16(b, o) (*reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uintptr_t>(b) + (o)))
#define M_U8(b, o)  (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(b) + (o)))
#define M_ADD(b, o) (reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(b) + (o)))

namespace {
using AllocFn = void* (*)(void*, std::uint32_t);
using VFn0 = void* (*)(void*);
using VFnV = void (*)(void*);
}

uintptr_t sub_e837ca0(void* self_, void* a2_, std::uint64_t a3_) {
    void* RSI = self_;
    void* RDI = reinterpret_cast<void*>(a3_);
    void* R13 = a2_;
    void* RAX = nullptr;
    void* RBX = nullptr;
    void* RCX = nullptr;
    void* RDX = nullptr;
    void* R8 = nullptr;
    void* R9 = nullptr;
    void* R10 = nullptr;
    void* R12 = nullptr;
    void* R14 = nullptr;
    void* R15 = nullptr;
    bool R12B = false;
    void* saved_self = nullptr;
    void* saved_a2 = nullptr;
    void* saved_iter = nullptr;
    void* saved_node2 = nullptr;
    std::uint8_t out[0x20];

    // 0xe837ca0..0xe837d01: sub_e815590(rcx=gbl, rdx=&out, r8="LStaging", r9=0,
    //   [rsp+0x20]=low32(a3), [rsp+0x28]=gbl32, [rsp+0x30]=0)
    {
        void* g1 = native::gameData<void*>(0x12BB4910);
        std::uint32_t g2 = native::gameData<std::uint32_t>(0x1285DBF4);
        sub_e815590(g1, out, reinterpret_cast<void*>(native::imageBase() + 0xF848586), 0,
                    reinterpret_cast<void*>(static_cast<std::uintptr_t>(static_cast<std::uint32_t>(a3_))),
                    static_cast<int>(g2), 0);
    }
    R14 = *reinterpret_cast<void**>(out);
    if (R14) {
        // 0xe837d0f..0xe837d22
        RAX = *reinterpret_cast<void**>(R14);
        RAX = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(RAX) + 0x58);
        RCX = R14;
        R15 = reinterpret_cast<VFn0>(RAX)(RCX);
    }

L_d22:
    saved_self = RSI;
    // 0xe837d22..0xe837d4b: allocate 0x30
    {
        void* obj = native::gameData<void*>(0x1233E1A8);
        void** vt = *reinterpret_cast<void***>(obj);
        RBX = reinterpret_cast<AllocFn>(vt[1])(obj, 0x30);
    }
    if (!RBX) goto L_e83826a;

L_d4b:
    // 0xe837d4b..0xe837daf
    M_U64(RBX, 0x08) = 0x100000001ULL;
    M_PTR(RBX, 0x00) = reinterpret_cast<void*>(native::imageBase() + 0xF0A4C40);
    RSI = M_ADD(RBX, 0x10);
    M_PTR(RBX, 0x10) = R14;
    M_PTR(RBX, 0x18) = R15;
    M_U64(RBX, 0x20) = 0;
    M_U32(RBX, 0x28) = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(RDI));
    M_U32(RBX, 0x2C) = 0;
    {
        void* obj = native::gameData<void*>(0x1233E1A8);
        void** vt = *reinterpret_cast<void***>(obj);
        R14 = reinterpret_cast<AllocFn>(vt[1])(obj, 0xB0);
    }
    if (!R14) goto L_e838279;

L_daf:
    // 0xe837daf..0xe837e28
    M_U64(R14, 0x08) = 0x100000001ULL;
    M_PTR(R14, 0x00) = reinterpret_cast<void*>(native::imageBase() + 0xF4EE1B0);
    M_U64(R14, 0x10) = 0;
    M_U64(R14, 0x18) = 0;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(RBX) + 0x08));
    saved_iter = M_ADD(R14, 0x10);
    M_PTR(R14, 0x10) = RSI;
    M_PTR(R14, 0x18) = RBX;
    M_U64(R14, 0x20) = static_cast<std::uint64_t>(M_U32(RBX, 0x28));
    M_U64(R14, 0x28) = 0;
    M_U64(R14, 0x30) = 0;
    M_U64(R14, 0x38) = 0;
    M_U64(R14, 0x40) = 0;
    saved_node2 = R14;
    M_U64(R14, 0x48) = 0;
    {
        void* obj = native::gameData<void*>(0x1233E1A8);
        void** vt = *reinterpret_cast<void***>(obj);
        R14 = reinterpret_cast<AllocFn>(vt[1])(obj, 0x10);
    }
    if (!R14) goto L_e838289;

L_e28:
    // 0xe837e28..0xe837e9e
    {
        void* dec = M_ADD(RBX, 0x08);
        R15 = saved_node2;
        RCX = M_ADD(R15, 0x28);
        M_PTR(R14, 0x08) = nullptr;
        M_PTR(R15, 0x28) = R14;
        M_PTR(R14, 0x00) = RCX;
        M_U64(R15, 0x50) = 0;
        M_U64(R15, 0x58) = 0;
        RCX = M_PTR(R15, 0x20);
        M_U64(R15, 0x60) = reinterpret_cast<std::uintptr_t>(RCX);
        M_U64(R15, 0x68) = 0;
        M_U64(R15, 0x70) = reinterpret_cast<std::uintptr_t>(RCX);
        M_U64(R15, 0x78) = 0;
        M_U64(R15, 0x80) = reinterpret_cast<std::uintptr_t>(RCX);
        M_U64(R15, 0x88) = 0;
        M_U16(R15, 0x90) = 0;
        M_U64(R15, 0x98) = 0;
        M_U8(R15, 0xA8) = 0;
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(dec)) == 0) {
            void** vt = *reinterpret_cast<void***>(RBX);
            reinterpret_cast<VFnV>(vt[0])(RBX);
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(RBX) + 0x0C)) == 0) {
                void** vt2 = *reinterpret_cast<void***>(RBX);
                reinterpret_cast<VFnV>(vt2[1])(RBX);
            }
        }
    }

L_ec9:
    // 0xe837ec9..0xe837f0e
    RAX = saved_iter;
    M_PTR(R13, 0x00) = RAX;
    M_PTR(R13, 0x08) = R15;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(R15) + 0x08));
    RAX = R13;
    R13 = M_PTR(R13, 0x00);
    saved_a2 = RAX;
    RBX = M_PTR(RAX, 0x08);
    RAX = saved_self;
    RSI = M_PTR(RAX, 0x28);
    RCX = M_PTR(RSI, 0x08);
    R12B = true;
    if (M_U8(RCX, 0x19) == 0) goto L_f16;
    R15 = RCX;
    RAX = RSI;
    goto L_f42;

L_f16:
    RAX = RSI;
    // 0xe837f20..0xe837f42: lower_bound search
L_f20:
    for (;;) {
        R15 = RCX;
        R12B = false;
        if (M_U64(RCX, 0x20) < reinterpret_cast<std::uintptr_t>(RDI)) R12B = true;
        if (!R12B) RAX = RCX;
        RCX = M_PTR(R15, R12B ? 0x10 : 0x00);
        if (M_U8(RCX, 0x19) != 0) break;
    }

L_f42:
    // 0xe837f42..0xe837f52
    if (M_U8(RAX, 0x19) != 0) goto L_f52;
    if (reinterpret_cast<std::uintptr_t>(RDI) >= M_U64(RAX, 0x20)) goto L_e838221;

L_f52:
    // 0xe837f52..0xe837f6a
    if (M_U64(saved_self, 0x30) == 0x492492492492492ULL) goto L_e8382a9;
    {
        void* obj = native::gameData<void*>(0x1233E1A8);
        void** vt = *reinterpret_cast<void***>(obj);
        R14 = reinterpret_cast<AllocFn>(vt[1])(obj, 0x38);
    }
    if (!R14) goto L_e838299;

L_f90:
    // 0xe837f90..0xe837fc3
    M_PTR(R14, 0x20) = RDI;
    M_PTR(R14, 0x28) = R13;
    M_PTR(R14, 0x30) = RBX;
    M_PTR(R14, 0x00) = RSI;
    M_PTR(R14, 0x08) = RSI;
    M_PTR(R14, 0x10) = RSI;
    M_U16(R14, 0x18) = 0;
    RSI = saved_self;
    M_U64(RSI, 0x30) += 1;
    RAX = M_PTR(RSI, 0x28);
    M_PTR(R14, 0x08) = R15;
    if (R15 == RAX) goto L_fe3;
    RDX = M_ADD(R14, 0x08);
    R12 = saved_a2;
    if (!R12B) goto L_ff9;
    M_PTR(R15, 0x10) = R14;
    if (R15 != M_PTR(RAX, 0x10)) goto L_e838004;
    M_PTR(RAX, 0x10) = R14;
    goto L_e838004;

L_ff9:
    M_PTR(R15, 0x00) = R14;
    if (R15 != M_PTR(RAX, 0x00)) goto L_e838004;
    M_PTR(RAX, 0x00) = R14;
    goto L_e838004;

L_fe3:
    M_PTR(RAX, 0x00) = R14;
    M_PTR(RAX, 0x08) = R14;
    M_PTR(RAX, 0x10) = R14;
    M_U8(R14, 0x18) = 1;
    R12 = saved_a2;
    goto L_e838015;

L_e838004:
    // 0xe838004..0xe83800d
    RCX = M_PTR(R14, 0x08);
    if (M_U8(RCX, 0x18) == 0) goto L_e838055;

L_e83800d:
    RAX = M_PTR(RAX, 0x08);
    M_U8(RAX, 0x18) = 1;
    goto L_e838015;

L_e838055:
    R9 = M_ADD(RCX, 0x18);

L_e838094:
    // 0xe838094..0xe8380a0
    R8 = M_PTR(RCX, 0x08);
    R10 = M_PTR(R8, 0x00);
    if (RCX == R10) goto L_e8380c0;

L_e8380a0:
    if (M_U8(R10, 0x18) == 0) goto L_e838060;
    RDX = M_PTR(RCX, 0x00);
    if (R14 == RDX) goto L_e8380df;
    RDX = RCX;
    RCX = R14;
    goto L_e83814f;

L_e838060:
    M_U8(R9, 0x00) = 1;
    M_U8(R10, 0x18) = 1;
    RCX = M_PTR(RDX, 0x00);
    RCX = M_PTR(RCX, 0x08);
    M_U8(RCX, 0x18) = 0;
    RCX = M_PTR(RDX, 0x00);
    RCX = M_PTR(RCX, 0x08);

L_e83807b:
    R14 = RCX;
    RDX = M_ADD(RCX, 0x08);
    RCX = M_PTR(RCX, 0x08);
    R9 = M_ADD(RCX, 0x18);
    if (M_U8(RCX, 0x18) != 0) goto L_e83800d;
    goto L_e838094;

L_e8380c0:
    R10 = M_PTR(R8, 0x10);
    if (M_U8(R10, 0x18) == 0) goto L_e838060;
    RDX = M_PTR(RCX, 0x10);
    if (R14 == RDX) goto L_e83810e;
    RDX = RCX;
    RCX = R14;
    goto L_e8381bf;

L_e8380df:
    R9 = M_PTR(RDX, 0x10);
    M_PTR(RCX, 0x00) = R9;
    if (M_U8(R9, 0x19) != 0) goto L_e8380f5;
    M_PTR(R9, 0x08) = RCX;
    R8 = M_PTR(RCX, 0x08);

L_e8380f5:
    M_PTR(RDX, 0x08) = R8;
    R9 = M_PTR(RSI, 0x28);
    if (RCX == M_PTR(R9, 0x08)) goto L_e83813d;
    if (RCX == M_PTR(R8, 0x10)) goto L_e838143;
    M_PTR(R8, 0x00) = RDX;
    goto L_e838147;

L_e83813d:
    M_PTR(R9, 0x08) = RDX;
    goto L_e838147;

L_e838143:
    M_PTR(R8, 0x10) = RDX;

L_e838147:
    M_PTR(RDX, 0x10) = RCX;
    M_PTR(RCX, 0x08) = RDX;
    goto L_e83814f;

L_e83810e:
    R9 = M_PTR(RDX, 0x00);
    M_PTR(RCX, 0x10) = R9;
    if (M_U8(R9, 0x19) != 0) goto L_e838124;
    M_PTR(R9, 0x08) = RCX;
    R8 = M_PTR(RCX, 0x08);

L_e838124:
    M_PTR(RDX, 0x08) = R8;
    R9 = M_PTR(RSI, 0x28);
    if (RCX == M_PTR(R9, 0x08)) goto L_e8381af;
    if (RCX == M_PTR(R8, 0x00)) goto L_e8381b5;
    M_PTR(R8, 0x10) = RDX;
    goto L_e8381b8;

L_e8381af:
    M_PTR(R9, 0x08) = RDX;
    goto L_e8381b8;

L_e8381b5:
    M_PTR(R8, 0x00) = RDX;

L_e8381b8:
    M_PTR(RDX, 0x00) = RCX;
    M_PTR(RCX, 0x08) = RDX;
    goto L_e8381bf;

L_e83814f:
    M_U8(RDX, 0x18) = 1;
    RDX = M_PTR(RCX, 0x08);
    RDX = M_PTR(RDX, 0x08);
    M_U8(RDX, 0x18) = 0;
    RDX = M_PTR(RCX, 0x08);
    RDX = M_PTR(RDX, 0x08);
    R8 = M_PTR(RDX, 0x10);
    R9 = M_PTR(R8, 0x00);
    M_PTR(RDX, 0x10) = R9;
    if (M_U8(R9, 0x19) != 0) goto L_e83817d;
    M_PTR(R9, 0x08) = RDX;

L_e83817d:
    R9 = M_PTR(RDX, 0x08);
    M_PTR(R8, 0x08) = R9;
    R10 = M_PTR(RSI, 0x28);
    if (RDX == M_PTR(R10, 0x08)) goto L_e83819a;
    if (RDX == M_PTR(R9, 0x00)) goto L_e8381a0;
    M_PTR(R9, 0x10) = R8;
    goto L_e8381a3;

L_e83819a:
    M_PTR(R10, 0x08) = R8;
    goto L_e8381a3;

L_e8381a0:
    M_PTR(R9, 0x00) = R8;

L_e8381a3:
    M_PTR(R8, 0x00) = RDX;

L_e8381a6:
    M_PTR(RDX, 0x08) = R8;
    goto L_e83807b;

L_e8381bf:
    M_U8(RDX, 0x18) = 1;
    RDX = M_PTR(RCX, 0x08);
    RDX = M_PTR(RDX, 0x08);
    M_U8(RDX, 0x18) = 0;
    RDX = M_PTR(RCX, 0x08);
    RDX = M_PTR(RDX, 0x08);
    R8 = M_PTR(RDX, 0x00);
    R9 = M_PTR(R8, 0x10);
    M_PTR(RDX, 0x00) = R9;
    if (M_U8(R9, 0x19) != 0) goto L_e8381ec;
    M_PTR(R9, 0x08) = RDX;

L_e8381ec:
    R9 = M_PTR(RDX, 0x08);
    M_PTR(R8, 0x08) = R9;
    R10 = M_PTR(RSI, 0x28);
    if (RDX == M_PTR(R10, 0x08)) goto L_e83820d;
    if (RDX == M_PTR(R9, 0x10)) goto L_e838217;
    M_PTR(R9, 0x00) = R8;
    M_PTR(R8, 0x10) = RDX;
    goto L_e8381a6;

L_e83820d:
    M_PTR(R10, 0x08) = R8;
    M_PTR(R8, 0x10) = RDX;
    goto L_e8381a6;

L_e838217:
    M_PTR(R9, 0x10) = R8;
    M_PTR(R8, 0x10) = RDX;
    goto L_e8381a6;

L_e838221:
    // 0xe838221..0xe83826a: release the temporary reference to the entry
    R12 = saved_a2;
    RSI = saved_self;
    if (RBX == nullptr) goto L_e838015;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(RBX) + 0x08)) != 0) goto L_e838015;
    {
        void** vt = *reinterpret_cast<void***>(RBX);
        reinterpret_cast<VFnV>(vt[0])(RBX);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(RBX) + 0x0C)) != 0) goto L_e838015;
    {
        void** vt = *reinterpret_cast<void***>(RBX);
        reinterpret_cast<VFnV>(vt[1])(RBX);
    }

L_e838015:
    // 0xe838015..0xe838055
    _InterlockedExchangeAdd64(reinterpret_cast<volatile long long*>(reinterpret_cast<std::uintptr_t>(RSI) + 0x20),
                              static_cast<long long>(reinterpret_cast<std::uintptr_t>(RDI)));
    RDI = M_PTR(R12, 0x00);
    RSI = M_PTR(RSI, 0x40);
    (void)*reinterpret_cast<volatile std::uint16_t*>(reinterpret_cast<std::uintptr_t>(RDI) + 0x80);
    RCX = RDI;
    native::d3d12::sub_e838560(RCX, reinterpret_cast<std::uintptr_t>(RDX), reinterpret_cast<std::uintptr_t>(R8));
    M_PTR(RDI, 0x88) = RSI;
    RAX = saved_a2;
    return reinterpret_cast<uintptr_t>(RAX);

L_e83826a:
    native::d3d12::sub_9bc830(0x30);
    goto L_d4b;

L_e838279:
    native::d3d12::sub_9bc830(0xB0);
    goto L_daf;

L_e838289:
    native::d3d12::sub_9bc830(0x10);
    goto L_e28;

L_e838299:
    native::d3d12::sub_9bc830(0x38);
    goto L_f90;

L_e8382a9:
    sub_a4ea0();
    return 0;
}

} // namespace native::helpers
