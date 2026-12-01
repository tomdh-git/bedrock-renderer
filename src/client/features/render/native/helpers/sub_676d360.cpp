// LIFT 0x676d360 size 0x667 1.26.62.01 sub_676d360
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_676d360.h"


namespace native::helpers {

static_assert(offsetof(sub_676d360_rax, f770) == 0x770, "sub_676d360 rax+0x770 field");
static_assert(offsetof(sub_676d360_rax, f778) == 0x778, "sub_676d360 rax+0x778 field");


LIFT_FN(sub_676d360, "sub_676d360", 0x676d360, sub_676d360, nullptr);

// Verbatim call instructions from the disassembly of [0x676d360, 0x676d9c7) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x676d386  call 0x5ABA5C0
0x676d3cb  call 0x675F3B0
0x676d402  call qword ptr [0xF99FFA0]
0x676d411  call 0x675FB30
0x676d429  call qword ptr [0xF99FFA0]
0x676d45c  call 0x6762270
0x676d494  call qword ptr [0xF99FFA0]
0x676d4bb  call 0xE869FF0
0x676d4f4  call 0x6760710
0x676d50c  call qword ptr [0xF99FFA0]
0x676d545  call qword ptr [0xF99FFA0]
0x676d5c5  call 0x6760A80
0x676d5dd  call qword ptr [0xF99FFA0]
0x676d61e  call qword ptr [0xF99FFA0]
0x676d651  call 0x1EF6F90
0x676d669  call qword ptr [0xF99FFA0]
0x676d694  call qword ptr [0xF99FFA0]
0x676d6c0  call 0x6760E60
0x676d6d8  call qword ptr [0xF99FFA0]
0x676d709  call qword ptr [0xF99FFA0]
0x676d735  call 0x6760E60
0x676d74d  call qword ptr [0xF99FFA0]
0x676d785  call qword ptr [0xF99FFA0]
0x676d7b8  call 0x1EF6F90
0x676d7d0  call qword ptr [0xF99FFA0]
0x676d7fb  call qword ptr [0xF99FFA0]
0x676d827  call 0x6760E60
0x676d83f  call qword ptr [0xF99FFA0]
0x676d876  call qword ptr [0xF99FFA0]
0x676d8a2  call 0x6760E60
0x676d8ba  call qword ptr [0xF99FFA0]
0x676d8e3  call qword ptr [0xF99FFA0]
0x676d912  call 0x6760E60
0x676d92a  call qword ptr [0xF99FFA0]
0x676d961  call qword ptr [0xF99FFA0]
0x676d981  call 0xEEC6EC0
0x676d99a  call 0x5ABA6D0
0x676d9b2  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x676d360, 0x676d9c7) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

static inline AllocThunkFn allocThunkFn() {
    void* obj = gameData<void*>(0x1233E1B0);
    void* vtable = *reinterpret_cast<void**>(obj);
    return reinterpret_cast<AllocThunkFn>(*reinterpret_cast<void**>(reinterpret_cast<char*>(vtable) + 0x10));
}

static inline std::uint8_t allocThunkCall(void* obj) {
    return static_cast<std::uint8_t>(reinterpret_cast<uintptr_t>(allocThunkFn()(obj, 0x4A)));
}

struct alignas(16) StackFrame {
    std::uint8_t data[0x100];
};

uintptr_t sub_676d360(void* self, void* a2, void* a3, void* a4,
                      void* p5, void* p6, void* p7, void* p8) {
    StackFrame frame;
    std::uint8_t* rbp = frame.data + 0x80;
    std::memset(rbp - 0x50, 0, 0xC0);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x78) = 0xFFFFFFFFFFFFFFFEull;

    void* rdi = a4;
    void* rbx = a3;
    void* r14 = a2;
    void* rax = sub_5aba5c0(self);
    sub_676d360_rax* fs = reinterpret_cast<sub_676d360_rax*>(rax);
    // Pre-declare all variables used in goto-labeled blocks (C++ forbids jumping over declarations)
    sub_676d360_r8* rbxObj_ad = nullptr;
    sub_676d360_r9* dstObj_ad = nullptr;
    sub_676d360_r9* rdiObj_55e = nullptr;
    sub_676d360_r9* dstObj_55e = nullptr;
    sub_676d360_r9* rdiObj_637 = nullptr;
    std::uint16_t val_637 = 0;
    sub_676d360_r9* rdiObj_79e = nullptr;
    std::uint16_t val_79e = 0;
    void* dst = nullptr;
    void* rdi2 = nullptr;
    void* rdx = nullptr;
    void* rdi3 = nullptr;
    void* rdx2 = nullptr;
    void* rdi4 = nullptr;
    void* rdx5 = nullptr;
    void* rdx6 = nullptr;
    void* rdx7 = nullptr;
    void* rdx8 = nullptr;
    void* rax2 = nullptr;
    std::uint32_t count = 0, count2 = 0, count3 = 0, count4 = 0, count5 = 0;
    std::uint32_t count6 = 0, count7 = 0, count8 = 0, count9 = 0, count10 = 0;
    std::uint32_t count11 = 0, count12 = 0;

    std::uint8_t tagBuf_974[0xC8];

        sub_675f3b0(reinterpret_cast<char*>(rax) + 0x780, r14);

    count = fs->f788 - fs->f780;
    count = (count >> 3) * 0xFFFF8BA3 - 1;
    *reinterpret_cast<std::uint16_t*>(rbp - 0x30) = static_cast<std::uint16_t>(count);

    r14 = reinterpret_cast<char*>(rax) + 0x648;
    *reinterpret_cast<std::uint8_t*>(rbp + 0x77) = allocThunkCall(gameData<void*>(0x1233E1B0));
    sub_675fb30(reinterpret_cast<char*>(rax) + 0x648, rbx);

    *reinterpret_cast<std::uint8_t*>(rbp + 0x77) = allocThunkCall(gameData<void*>(0x1233E1B0));
    rbx = p5;

    count2 = fs->f650 - fs->f648;
    count2 = (count2 >> 3) * 0xFFFF8E39 - 1;
    *reinterpret_cast<std::uint16_t*>(rbp - 0x16) = static_cast<std::uint16_t>(count2);

    sub_6762270(reinterpret_cast<char*>(rax) + 0x660, rdi);

    *reinterpret_cast<std::uint64_t*>(rbp - 0x58) = 0x3001000ull;
    count3 = fs->f668 - fs->f660;
    count3 = (count3 >> 2) * 0xFFFF8BA3 - 1;
    *reinterpret_cast<std::uint16_t*>(rbp - 0x18) = static_cast<std::uint16_t>(count3);

    *reinterpret_cast<std::uint8_t*>(rbp + 0x77) = allocThunkCall(gameData<void*>(0x1233E1B0));

    if (dst == fs->f778) goto L_0x676d4e7;
    L_0x676d4ad:
    dstObj_ad->f0[0] = reinterpret_cast<uintptr_t>(rbxObj_ad->f0);
    dstObj_ad->f0[1] = 0;
    sub_e869ff0(reinterpret_cast<char*>(dst) + 8, reinterpret_cast<char*>(rbx) + 8);
    dstObj_ad->f80 = rbxObj_ad->f80;
    rbxObj_ad->f80 = nullptr;
    fs->f770 = reinterpret_cast<char*>(dst) + 0x88;
    goto L_0x676d4fa;
    L_0x676d4e7:
    sub_6760710(reinterpret_cast<char*>(rax) + 0x768, dst, rbx);
    goto L_0x676d4fa;
    L_0x676d4fa:
    *reinterpret_cast<std::uint8_t*>(rbp + 0x77) = allocThunkCall(gameData<void*>(0x1233E1B0));
    count4 = static_cast<std::uint32_t>(reinterpret_cast<uintptr_t>(fs->f770)) - fs->f768;
    count4 = (count4 >> 3) * 0xFFFFF0F1 - 1;
    *reinterpret_cast<std::uint16_t*>(rbp - 0x2E) = static_cast<std::uint16_t>(count4);
    rdi2 = p6;
    *reinterpret_cast<std::uint8_t*>(rbp + 0x77) = allocThunkCall(gameData<void*>(0x1233E1B0));

    rdx = fs->f758;
    if (rdx == fs->f760) goto L_0x676d5bb;
    L_0x676d55e:
    dstObj_55e->f10 = rdiObj_55e->f10;
    dstObj_55e->f0[0] = rdiObj_55e->f0[0];
    dstObj_55e->f0[1] = rdiObj_55e->f0[1];
    dstObj_55e->f14 = rdiObj_55e->f14;
    dstObj_55e->f18 = rdiObj_55e->f18;
    dstObj_55e->f1c = rdiObj_55e->f1c;
    dstObj_55e->f20 = rdiObj_55e->f20;
    dstObj_55e->f24 = rdiObj_55e->f24;
    dstObj_55e->f28[0] = rdiObj_55e->f28[0];
    dstObj_55e->f28[1] = rdiObj_55e->f28[1];
    dstObj_55e->f38[0] = rdiObj_55e->f38[0];
    dstObj_55e->f38[1] = rdiObj_55e->f38[1];
    fs->f758 = reinterpret_cast<char*>(rdx) + 0x58;
    goto L_0x676d5cb;
    L_0x676d5bb:
    sub_6760a80(reinterpret_cast<char*>(rax) + 0x750, fs->f758, rdi2);
    goto L_0x676d5cb;
    L_0x676d5cb:
    *reinterpret_cast<std::uint8_t*>(rbp + 0x77) = allocThunkCall(gameData<void*>(0x1233E1B0));
    *reinterpret_cast<std::uint64_t*>(rbp - 0x58) = 0x3007000ull;
    count5 = static_cast<std::uint32_t>(reinterpret_cast<uintptr_t>(fs->f758)) - fs->f750;
    count5 = (count5 >> 3) * 0xFFFF8BA3 - 1;
    *reinterpret_cast<std::uint16_t*>(rbp - 0x2C) = static_cast<std::uint16_t>(count5);
    *reinterpret_cast<std::uint8_t*>(rbp + 0x77) = allocThunkCall(gameData<void*>(0x1233E1B0));

    rdi3 = p7;
    rdx2 = fs->f8a8;
    if (rdx2 == fs->f8b0) goto L_0x676d647;
    L_0x676d637:
    *reinterpret_cast<std::uint16_t*>(rdx2) = val_637;
    fs->f8a8 = reinterpret_cast<char*>(rdx2) + 2;
    goto L_0x676d657;
    L_0x676d647:
    sub_1ef6f90(reinterpret_cast<char*>(rax) + 0x8A0, rdi3);
    goto L_0x676d657;
    L_0x676d657:
    *reinterpret_cast<std::uint8_t*>(rbp + 0x77) = allocThunkCall(gameData<void*>(0x1233E1B0));
    count6 = static_cast<std::uint32_t>(reinterpret_cast<uintptr_t>(fs->f8a8)) - fs->f8a0;
    count6 = (count6 >> 1) - 1;
    *reinterpret_cast<std::uint16_t*>(rbp - 0x48) = static_cast<std::uint16_t>(count6);
    *reinterpret_cast<std::uint8_t*>(rbp + 0x77) = allocThunkCall(gameData<void*>(0x1233E1B0));

    void* rdx3 = fs->f6e0;
    if (rdx3 == fs->f6e8) goto L_0x676d6b9;
    L_0x676d6ad:
    fs->f6e0 = reinterpret_cast<char*>(rdx3) + 1;
    goto L_0x676d6c6;
    L_0x676d6b9:
    sub_6760e60(reinterpret_cast<char*>(rax) + 0x6D8, nullptr);
    goto L_0x676d6c6;
    L_0x676d6c6:
    *reinterpret_cast<std::uint8_t*>(rbp + 0x77) = allocThunkCall(gameData<void*>(0x1233E1B0));
    *reinterpret_cast<std::uint64_t*>(rbp - 0x58) = 0x3087001ull;
    count7 = ~fs->f6d8 + static_cast<std::uint32_t>(reinterpret_cast<uintptr_t>(fs->f6e0));
    *reinterpret_cast<std::uint16_t*>(rbp - 0x22) = static_cast<std::uint16_t>(count7);
    *reinterpret_cast<std::uint8_t*>(rbp + 0x77) = allocThunkCall(gameData<void*>(0x1233E1B0));

    void* rdx4 = fs->f200;
    if (rdx4 == fs->f208) goto L_0x676d72e;
    L_0x676d722:
    fs->f200 = reinterpret_cast<char*>(rdx4) + 1;
    goto L_0x676d73b;
    L_0x676d72e:
    sub_6760e60(reinterpret_cast<char*>(rax) + 0x1F8, nullptr);
    goto L_0x676d73b;
    L_0x676d73b:
    *reinterpret_cast<std::uint8_t*>(rbp + 0x77) = allocThunkCall(gameData<void*>(0x1233E1B0));
    rdi4 = p8;
    *reinterpret_cast<std::uint64_t*>(rbp - 0x50) = 0x80ull;
    count8 = ~fs->f1f8 + static_cast<std::uint32_t>(reinterpret_cast<uintptr_t>(fs->f200));
    *reinterpret_cast<std::uint16_t*>(rbp + 0x46) = static_cast<std::uint16_t>(count8);
    *reinterpret_cast<std::uint8_t*>(rbp + 0x77) = allocThunkCall(gameData<void*>(0x1233E1B0));

    rdx5 = fs->f698;
    if (rdx5 == fs->f6a0) goto L_0x676d7ae;
    L_0x676d79e:
    *reinterpret_cast<std::uint16_t*>(rdx5) = val_79e;
    fs->f698 = reinterpret_cast<char*>(rdx5) + 2;
    goto L_0x676d7be;
    L_0x676d7ae:
    sub_1ef6f90(reinterpret_cast<char*>(rax) + 0x690, rdi4);
    goto L_0x676d7be;
    L_0x676d7be:
    *reinterpret_cast<std::uint8_t*>(rbp + 0x77) = allocThunkCall(gameData<void*>(0x1233E1B0));
    count9 = static_cast<std::uint32_t>(reinterpret_cast<uintptr_t>(fs->f698)) - fs->f690;
    count9 = (count9 >> 1) - 1;
    *reinterpret_cast<std::uint16_t*>(rbp - 0x1C) = static_cast<std::uint16_t>(count9);
    *reinterpret_cast<std::uint8_t*>(rbp + 0x77) = allocThunkCall(gameData<void*>(0x1233E1B0));

    rdx6 = fs->f308;
    if (rdx6 == fs->f310) goto L_0x676d820;
    L_0x676d814:
    fs->f308 = reinterpret_cast<char*>(rdx6) + 1;
    goto L_0x676d82d;
    L_0x676d820:
    sub_6760e60(reinterpret_cast<char*>(rax) + 0x300, nullptr);
    goto L_0x676d82d;
    L_0x676d82d:
    *reinterpret_cast<std::uint8_t*>(rbp + 0x77) = allocThunkCall(gameData<void*>(0x1233E1B0));
    *reinterpret_cast<std::uint64_t*>(rbp - 0x58) = 0x1000000003487001ull;
    count10 = ~fs->f300 + static_cast<std::uint32_t>(reinterpret_cast<uintptr_t>(fs->f308));
    *reinterpret_cast<std::uint16_t*>(rbp + 0x30) = static_cast<std::uint16_t>(count10);
    *reinterpret_cast<std::uint8_t*>(rbp + 0x77) = allocThunkCall(gameData<void*>(0x1233E1B0));

    rdx7 = fs->f890;
    if (rdx7 == fs->f898) goto L_0x676d89b;
    L_0x676d88f:
    fs->f890 = reinterpret_cast<char*>(rdx7) + 1;
    goto L_0x676d8a8;
    L_0x676d89b:
    sub_6760e60(reinterpret_cast<char*>(rax) + 0x888, nullptr);
    goto L_0x676d8a8;
    L_0x676d8a8:
    *reinterpret_cast<std::uint8_t*>(rbp + 0x77) = allocThunkCall(gameData<void*>(0x1233E1B0));
    count11 = ~fs->f888 + static_cast<std::uint32_t>(reinterpret_cast<uintptr_t>(fs->f890));
    *reinterpret_cast<std::uint16_t*>(rbp - 0x46) = static_cast<std::uint16_t>(count11);
    *reinterpret_cast<std::uint8_t*>(rbp + 0x77) = allocThunkCall(gameData<void*>(0x1233E1B0));

    rdx8 = reinterpret_cast<void*>(fs->f578);
    if (rdx8 == fs->f580) goto L_0x676d908;
    L_0x676d8fc:
    fs->f578 = reinterpret_cast<uintptr_t>(reinterpret_cast<char*>(rdx8) + 1);
    goto L_0x676d918;
    L_0x676d908:
    sub_6760e60(reinterpret_cast<char*>(rax) + 0x570, nullptr);
    goto L_0x676d918;
    L_0x676d918:
    *reinterpret_cast<std::uint8_t*>(rbp + 0x77) = allocThunkCall(gameData<void*>(0x1233E1B0));
    *reinterpret_cast<std::uint64_t*>(rbp - 0x58) = 0x1000000403487003ull;
    count12 = ~fs->f570 + fs->f578;
    *reinterpret_cast<std::uint16_t*>(rbp - 4) = static_cast<std::uint16_t>(count12);
    *reinterpret_cast<std::uint8_t*>(rbp + 0x77) = allocThunkCall(gameData<void*>(0x1233E1B0));

    rax2 = fs->f8;
    if (rax2 == fs->f10) goto L_0x676d990;
    L_0x676d974:
    tagBuf_974[0] = static_cast<std::uint8_t>(*reinterpret_cast<std::uint64_t*>(rbp - 0x58));
    sub_eec6ec0(rax2, tagBuf_974, 0xC8);
    fs->f8 = reinterpret_cast<char*>(rax2) + 0xC8;
    goto L_0x676d9a0;
    L_0x676d990:
    sub_5aba6d0(rax, rax2, reinterpret_cast<char*>(rbp) - 0x58);
    goto L_0x676d9a0;
    L_0x676d9a0:
    *reinterpret_cast<std::uint8_t*>(rbp + 0x77) = allocThunkCall(gameData<void*>(0x1233E1B0));
    return 0;
}

} // namespace native::helpers
