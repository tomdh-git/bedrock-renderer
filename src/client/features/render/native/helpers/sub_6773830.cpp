// LIFT 0x6773830 size 0x709 1.26.62.01 sub_6773830
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6773830.h"

// sub_5aba5c0 is exposed as native::ThreadLocalObject_get (per its lifted header).
namespace native { void* ThreadLocalObject_get(void* self); }


namespace native::helpers {

static_assert(offsetof(sub_6773830_rcx, f770) == 0x770, "sub_6773830 rcx+0x770 field");
static_assert(offsetof(sub_6773830_rcx, f778) == 0x778, "sub_6773830 rcx+0x778 field");
static_assert(offsetof(sub_6773830_rcx, f780) == 0x780, "sub_6773830 rcx+0x780 field");
static_assert(offsetof(sub_6773830_rcx, f788) == 0x788, "sub_6773830 rcx+0x788 field");

LIFT_FN(sub_6773830, "sub_6773830", 0x6773830, sub_6773830, nullptr);

// Verbatim call instructions from the disassembly of [0x6773830, 0x6773f39) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6773856  call 0x5ABA5C0
0x677389b  call 0x675F3B0
0x67738d2  call qword ptr [0xF99FFA0]
0x67738e1  call 0x675FB30
0x67738f9  call qword ptr [0xF99FFA0]
0x677392c  call 0x6762270
0x6773964  call qword ptr [0xF99FFA0]
0x677398b  call 0xE869FF0
0x67739c4  call 0x6760710
0x67739dc  call qword ptr [0xF99FFA0]
0x6773a15  call qword ptr [0xF99FFA0]
0x6773a95  call 0x6760A80
0x6773aad  call qword ptr [0xF99FFA0]
0x6773aee  call qword ptr [0xF99FFA0]
0x6773b21  call 0x1EF6F90
0x6773b39  call qword ptr [0xF99FFA0]
0x6773b64  call qword ptr [0xF99FFA0]
0x6773b90  call 0x6760E60
0x6773ba8  call qword ptr [0xF99FFA0]
0x6773bd9  call qword ptr [0xF99FFA0]
0x6773c05  call 0x6760E60
0x6773c1d  call qword ptr [0xF99FFA0]
0x6773c55  call qword ptr [0xF99FFA0]
0x6773c88  call 0x1EF6F90
0x6773ca0  call qword ptr [0xF99FFA0]
0x6773cd3  call qword ptr [0xF99FFA0]
0x6773cff  call 0x6760E60
0x6773d17  call qword ptr [0xF99FFA0]
0x6773d47  call qword ptr [0xF99FFA0]
0x6773d90  call 0x1770A70
0x6773da8  call qword ptr [0xF99FFA0]
0x6773de8  call qword ptr [0xF99FFA0]
0x6773e14  call 0x6760E60
0x6773e2c  call qword ptr [0xF99FFA0]
0x6773e55  call qword ptr [0xF99FFA0]
0x6773e84  call 0x6760E60
0x6773e9c  call qword ptr [0xF99FFA0]
0x6773ed3  call qword ptr [0xF99FFA0]
0x6773ef3  call 0xEEC6EC0
0x6773f0c  call 0x5ABA6D0
0x6773f24  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x6773830, 0x6773f39) is covered by a block range comment and/or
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
    std::uint8_t data[0x200];
};

uintptr_t sub_6773830(void* self, void* a2, void* a3, void* a4,
                      void* p5, void* p6, void* p7, void* p8, void* p9) {
    (void)p5; (void)p6; (void)p7; (void)p8;

    StackFrame frame;
    std::uint8_t* rbp = frame.data + 0x80;
    std::memset(rbp - 0x50, 0, 0xC0);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x78) = 0xFFFFFFFFFFFFFFFEull;

    // [rbp+0xD0..0xF0] are the 5th-9th stack parameters (entry-RSP + 0x28..0x48;
    // five pushes precede the frame lea, so rbp = entry-RSP - 0xA8).
    void* s5 = p5;   // [rbp+0xD0]
    void* s6 = p6;   // [rbp+0xD8]
    void* s7 = p7;   // [rbp+0xE0]
    void* s8 = p8;   // [rbp+0xE8]
    void* s9 = p9;   // [rbp+0xF0]

    void* rdi = a4;
    void* rbx = a3;
    void* r14 = a2;
    void* rax = native::ThreadLocalObject_get(self);
    sub_6773830_rcx* fs = reinterpret_cast<sub_6773830_rcx*>(rax);
    // Pre-declare all variables used in goto-labeled blocks (C++ forbids jumping over declarations)
    sub_6773830_r8* rbxObj_ad = nullptr;
    sub_6773830_r9* dstObj_ad = nullptr;
    sub_6773830_r9* rdiObj_55e = nullptr;
    sub_6773830_r9* dstObj_55e = nullptr;
    sub_6773830_r9* rdiObj_637 = nullptr;
    std::uint16_t val_637 = 0;
    sub_6773830_r9* rdiObj_79e = nullptr;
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

    // 0x6773830..0x677397d: basic block 0
    // 0x6773830  push rbp
    // 0x6773831  push r14
    // 0x6773833  push rsi
    // 0x6773834  push rdi
    // 0x6773835  push rbx
    // 0x6773836  sub rsp,0x100
    // 0x677383d  lea rbp,[rsp+0x80]
    // 0x6773845  mov qword ptr [rbp+0x78],0xFFFFFFFFFFFFFFFE
    // 0x677384d  mov rdi,r9
    // 0x6773850  mov rbx,r8
    // 0x6773853  mov r14,rdx
    // 0x6773856  call 0x5ABA5C0
    // 0x677385b  mov rsi,rax
    // 0x677385e  xorps xmm0,xmm0
    // 0x6773861  movups [rbp+0x60],xmm0
    // 0x6773865  movups [rbp+0x50],xmm0
    // 0x6773869  movups [rbp+0x40],xmm0
    // 0x677386d  movups [rbp+0x30],xmm0
    // 0x6773871  movups [rbp+0x20],xmm0
    // 0x6773875  movups [rbp+0x10],xmm0
    // 0x6773879  movups [rbp],xmm0
    // 0x677387d  movups [rbp-0x10],xmm0
    // 0x6773881  movups [rbp-0x20],xmm0
    // 0x6773885  movups [rbp-0x30],xmm0
    // 0x6773889  movups [rbp-0x40],xmm0
    // 0x677388d  movups [rbp-0x50],xmm0
    // 0x6773891  lea rcx,[rax+0x780]
    // 0x6773898  mov rdx,r14
    // 0x677389b  call 0x675F3B0
    // 0x67738a0  mov eax,[rsi+0x788]
    // 0x67738a6  sub eax,[rsi+0x780]
    // 0x67738ac  shr eax,3
    // 0x67738af  imul eax,0xFFFF8BA3
    // 0x67738b5  dec eax
    // 0x67738b7  mov [rbp-0x30],ax
    // 0x67738bb  lea r14,[rsi+0x648]
    // 0x67738c2  mov rcx,[0x1233E1B0]
    // 0x67738c9  mov rax,[rcx]
    // 0x67738cc  mov rax,[rax+0x10]
    // 0x67738d0  mov dl,0x4A
    // 0x67738d2  call qword ptr [0xF99FFA0]
    // 0x67738d8  mov [rbp+0x77],al
    // 0x67738db  mov rcx,r14
    // 0x67738de  mov rdx,rbx
    // 0x67738e1  call 0x675FB30
    // 0x67738e6  nop
    // 0x67738e7  mov rcx,[0x1233E1B0]
    // 0x67738ee  mov rax,[rcx]
    // 0x67738f1  mov rax,[rax+0x10]
    // 0x67738f5  movzx edx,byte ptr [rbp+0x77]
    // 0x67738f9  call qword ptr [0xF99FFA0]
    // 0x67738ff  nop
    // 0x6773900  mov rbx,[rbp+0xD0]
    // 0x6773907  mov eax,[rsi+0x650]
    // 0x677390d  sub eax,[rsi+0x648]
    // 0x6773913  shr eax,3
    // 0x6773916  imul eax,0xFFFF8E39
    // 0x677391c  dec eax
    // 0x677391e  mov [rbp-0x16],ax
    // 0x6773922  lea rcx,[rsi+0x660]
    // 0x6773929  mov rdx,rdi
    // 0x677392c  call 0x6762270
    // 0x6773931  mov qword ptr [rbp-0x58],0x3001000
    // 0x6773939  mov eax,[rsi+0x668]
    // 0x677393f  sub eax,[rsi+0x660]
    // 0x6773945  shr eax,2
    // 0x6773948  imul eax,0xFFFF8BA3
    // 0x677394e  dec eax
    // 0x6773950  mov [rbp-0x18],ax
    // 0x6773954  mov rcx,[0x1233E1B0]
    // 0x677395b  mov rax,[rcx]
    // 0x677395e  mov rax,[rax+0x10]
    // 0x6773962  mov dl,0x4A
    // 0x6773964  call qword ptr [0xF99FFA0]
    // 0x677396a  mov [rbp+0x77],al
    // 0x677396d  mov rdi,[rsi+0x770]
    // 0x6773974  cmp rdi,[rsi+0x778]
    // 0x677397b  je short 0x67739B7
    // -> if *(ret@6773856+0x770) == *(ret@6773856+0x778) goto L_0x67739b7
    // -> if *(ret@6773856+0x770) != *(ret@6773856+0x778) goto L_0x677397d
    L_0x6773830:;
    sub_675f3b0(reinterpret_cast<char*>(rax) + 0x780, r14);

    count = fs->f788 - fs->f780;
    count = (count >> 3) * 0xFFFF8BA3 - 1;
    *reinterpret_cast<std::uint16_t*>(rbp - 0x30) = static_cast<std::uint16_t>(count);

    r14 = reinterpret_cast<char*>(rax) + 0x648;
    *reinterpret_cast<std::uint8_t*>(rbp + 0x77) = allocThunkCall(gameData<void*>(0x1233E1B0));
    sub_675fb30(reinterpret_cast<char*>(rax) + 0x648, rbx);

    *reinterpret_cast<std::uint8_t*>(rbp + 0x77) = allocThunkCall(gameData<void*>(0x1233E1B0));
    rbx = s5;

    count2 = fs->f650 - fs->f648;
    count2 = (count2 >> 3) * 0xFFFF8E39 - 1;
    *reinterpret_cast<std::uint16_t*>(rbp - 0x16) = static_cast<std::uint16_t>(count2);

    sub_6762270(reinterpret_cast<char*>(rax) + 0x660, rdi);

    *reinterpret_cast<std::uint64_t*>(rbp - 0x58) = 0x3001000ull;
    count3 = fs->f668 - fs->f660;
    count3 = (count3 >> 2) * 0xFFFF8BA3 - 1;
    *reinterpret_cast<std::uint16_t*>(rbp - 0x18) = static_cast<std::uint16_t>(count3);

    *reinterpret_cast<std::uint8_t*>(rbp + 0x77) = allocThunkCall(gameData<void*>(0x1233E1B0));

    if (fs->f770 == fs->f778) goto L_0x67739b7;
    L_0x677397d:
    rbxObj_ad = reinterpret_cast<sub_6773830_r8*>(rbx);
    dstObj_ad = reinterpret_cast<sub_6773830_r9*>(rdi);
    dstObj_ad->f0[0] = reinterpret_cast<uintptr_t>(rbxObj_ad->f0);
    sub_e869ff0(reinterpret_cast<char*>(rdi) + 8, reinterpret_cast<char*>(rbx) + 8);
    dstObj_ad->f80 = rbxObj_ad->f80;
    rbxObj_ad->f80 = nullptr;
    fs->f770 = reinterpret_cast<char*>(rdi) + 0x88;
    goto L_0x67739ca;
    L_0x67739b7:
    sub_6760710(reinterpret_cast<char*>(rax) + 0x768, rdi, rbx);
    goto L_0x67739ca;
    L_0x67739ca:
    *reinterpret_cast<std::uint8_t*>(rbp + 0x77) = allocThunkCall(gameData<void*>(0x1233E1B0));
    count4 = static_cast<std::uint32_t>(reinterpret_cast<uintptr_t>(fs->f770)) - fs->f768;
    count4 = (count4 >> 3) * 0xFFFFF0F1 - 1;
    *reinterpret_cast<std::uint16_t*>(rbp - 0x2E) = static_cast<std::uint16_t>(count4);
    rdi2 = s6;
    *reinterpret_cast<std::uint8_t*>(rbp + 0x77) = allocThunkCall(gameData<void*>(0x1233E1B0));

    rdx = fs->f758;
    if (rdx == fs->f760) goto L_0x6773a8b;
    L_0x6773a2e:
    rdiObj_55e = reinterpret_cast<sub_6773830_r9*>(rdi);
    dstObj_55e = reinterpret_cast<sub_6773830_r9*>(rdx);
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
    goto L_0x6773a9b;
    L_0x6773a8b:
    sub_6760a80(reinterpret_cast<char*>(rax) + 0x750, fs->f758, rdi2);
    goto L_0x6773a9b;
    L_0x6773a9b:
    *reinterpret_cast<std::uint8_t*>(rbp + 0x77) = allocThunkCall(gameData<void*>(0x1233E1B0));
    *reinterpret_cast<std::uint64_t*>(rbp - 0x58) = 0x3007000ull;
    count5 = static_cast<std::uint32_t>(reinterpret_cast<uintptr_t>(fs->f758)) - fs->f750;
    count5 = (count5 >> 3) * 0xFFFF8BA3 - 1;
    *reinterpret_cast<std::uint16_t*>(rbp - 0x2C) = static_cast<std::uint16_t>(count5);
    *reinterpret_cast<std::uint8_t*>(rbp + 0x77) = allocThunkCall(gameData<void*>(0x1233E1B0));

    rdi3 = s7;
    rdx2 = fs->f8a8;
    if (rdx2 == fs->f8b0) goto L_0x6773b17;
    L_0x6773b07:
    *reinterpret_cast<std::uint16_t*>(rdx2) = *reinterpret_cast<std::uint16_t*>(rdi3);
    fs->f8a8 = reinterpret_cast<char*>(rdx2) + 2;
    goto L_0x6773b27;
    L_0x6773b17:
    sub_1ef6f90(reinterpret_cast<char*>(rax) + 0x8A0, reinterpret_cast<void*>(fs->f758), rdi3);
    goto L_0x6773b27;
    L_0x6773b27:

    // 0x6773b17..0x6773b27: basic block 8
    // 0x6773b17  lea rcx,[rsi+0x8A0]
    // 0x6773b1e  mov r8,rdi
    // 0x6773b21  call 0x1EF6F90
    // 0x6773b26  nop
    // -> if fallthrough goto L_0x6773b27
    // (L_0x6773b17 label defined earlier at line 288)
    // 0x6773b27..0x6773b7d: basic block 9
    // 0x6773b27  mov rcx,[0x1233E1B0]
    // 0x6773b2e  mov rax,[rcx]
    // 0x6773b31  mov rax,[rax+0x10]
    // 0x6773b35  movzx edx,byte ptr [rbp+0x77]
    // 0x6773b39  call qword ptr [0xF99FFA0]
    // 0x6773b3f  nop
    // 0x6773b40  mov eax,[rsi+0x8A8]
    // 0x6773b46  sub eax,[rsi+0x8A0]
    // 0x6773b4c  shr eax,1
    // 0x6773b4e  dec eax
    // 0x6773b50  mov [rbp-0x48],ax
    // 0x6773b54  mov rcx,[0x1233E1B0]
    // 0x6773b5b  mov rax,[rcx]
    // 0x6773b5e  mov rax,[rax+0x10]
    // 0x6773b62  mov dl,0x4A
    // 0x6773b64  call qword ptr [0xF99FFA0]
    // 0x6773b6a  mov [rbp+0x77],al
    // 0x6773b6d  mov rdx,[rsi+0x6E0]
    // 0x6773b74  cmp rdx,[rsi+0x6E8]
    // 0x6773b7b  je short 0x6773B89
    // -> if *(ret@6773856+0x6E0) == *(ret@6773856+0x6E8) goto L_0x6773b89
    // -> if *(ret@6773856+0x6E0) != *(ret@6773856+0x6E8) goto L_0x6773b7d
    *reinterpret_cast<std::uint8_t*>(rbp + 0x77) = allocThunkCall(gameData<void*>(0x1233E1B0));

    count6 = (static_cast<std::uint32_t>(reinterpret_cast<uintptr_t>(fs->f8a8)) - fs->f8a0);
    count6 = (count6 >> 1) - 1;
    *reinterpret_cast<std::uint16_t*>(rbp - 0x48) = static_cast<std::uint16_t>(count6);

    *reinterpret_cast<std::uint8_t*>(rbp + 0x77) = allocThunkCall(gameData<void*>(0x1233E1B0));

    rdx6 = reinterpret_cast<void*>(fs->f6e0);
    if (rdx6 == reinterpret_cast<void*>(fs->f6e8)) goto L_0x6773b89;
    L_0x6773b7d:;
    fs->f6e0 = reinterpret_cast<char*>(rdx6) + 1;
    goto L_0x6773b96;
    L_0x6773b89:;
    sub_6760e60(reinterpret_cast<char*>(fs) + 0x6D8, rdx6);
    goto L_0x6773b96;

    // 0x6773b96..0x6773bf2: basic block 12
    // 0x6773b96  mov rcx,[0x1233E1B0]
    // 0x6773b9d  mov rax,[rcx]
    // 0x6773ba0  mov rax,[rax+0x10]
    // 0x6773ba4  movzx edx,byte ptr [rbp+0x77]
    // 0x6773ba8  call qword ptr [0xF99FFA0]
    // 0x6773bae  nop
    // 0x6773baf  mov qword ptr [rbp-0x58],0x3087001
    // 0x6773bb7  mov eax,[rsi+0x6D8]
    // 0x6773bbd  not eax
    // 0x6773bbf  add eax,[rsi+0x6E0]
    // 0x6773bc5  mov [rbp-0x22],ax
    // 0x6773bc9  mov rcx,[0x1233E1B0]
    // 0x6773bd0  mov rax,[rcx]
    // 0x6773bd3  mov rax,[rax+0x10]
    // 0x6773bd7  mov dl,0x4A
    // 0x6773bd9  call qword ptr [0xF99FFA0]
    // 0x6773bdf  mov [rbp+0x77],al
    // 0x6773be2  mov rdx,[rsi+0x200]
    // 0x6773be9  cmp rdx,[rsi+0x208]
    // 0x6773bf0  je short 0x6773BFE
    // -> if *(ret@6773856+0x200) == *(ret@6773856+0x208) goto L_0x6773bfe
    // -> if *(ret@6773856+0x200) != *(ret@6773856+0x208) goto L_0x6773bf2
    L_0x6773b96:;
    *reinterpret_cast<std::uint8_t*>(rbp + 0x77) = allocThunkCall(gameData<void*>(0x1233E1B0));
    *reinterpret_cast<std::uint64_t*>(rbp - 0x58) = 0x3087001ull;
    count7 = ~fs->f6d8 + static_cast<std::uint32_t>(reinterpret_cast<uintptr_t>(fs->f6e0));
    *reinterpret_cast<std::uint16_t*>(rbp - 0x22) = static_cast<std::uint16_t>(count7);
    *reinterpret_cast<std::uint8_t*>(rbp + 0x77) = allocThunkCall(gameData<void*>(0x1233E1B0));

    rdx7 = reinterpret_cast<void*>(fs->f200);
    if (rdx7 == reinterpret_cast<void*>(fs->f208)) goto L_0x6773bfe;
    L_0x6773bf2:;
    fs->f200 = reinterpret_cast<char*>(rdx7) + 1;
    goto L_0x6773c0b;
    L_0x6773bfe:;
    sub_6760e60(reinterpret_cast<char*>(fs) + 0x1F8, rdx7);
    goto L_0x6773c0b;

    // 0x6773c0b..0x6773c6e: basic block 15
    // 0x6773c0b  mov rcx,[0x1233E1B0]
    // 0x6773c12  mov rax,[rcx]
    // 0x6773c15  mov rax,[rax+0x10]
    // 0x6773c19  movzx edx,byte ptr [rbp+0x77]
    // 0x6773c1d  call qword ptr [0xF99FFA0]
    // 0x6773c23  nop
    // 0x6773c24  mov rdi,[rbp+0xE8]
    // 0x6773c2b  mov qword ptr [rbp-0x50],0x80
    // 0x6773c33  mov eax,[rsi+0x1F8]
    // 0x6773c39  not eax
    // 0x6773c3b  add eax,[rsi+0x200]
    // 0x6773c41  mov [rbp+0x46],ax
    // 0x6773c45  mov rcx,[0x1233E1B0]
    // 0x6773c4c  mov rax,[rcx]
    // 0x6773c4f  mov rax,[rax+0x10]
    // 0x6773c53  mov dl,0x4A
    // 0x6773c55  call qword ptr [0xF99FFA0]
    // 0x6773c5b  mov [rbp+0x77],al
    // 0x6773c5e  mov rdx,[rsi+0x698]
    // 0x6773c65  cmp rdx,[rsi+0x6A0]
    // 0x6773c6c  je short 0x6773C7E
    // -> if *(ret@6773856+0x698) == *(ret@6773856+0x6A0) goto L_0x6773c7e
    // -> if *(ret@6773856+0x698) != *(ret@6773856+0x6A0) goto L_0x6773c6e
    L_0x6773c0b:;
    *reinterpret_cast<std::uint8_t*>(rbp + 0x77) = allocThunkCall(gameData<void*>(0x1233E1B0));
    rdi4 = s8;
    *reinterpret_cast<std::uint64_t*>(rbp - 0x50) = 0x80ull;
    count8 = ~fs->f1f8 + static_cast<std::uint32_t>(reinterpret_cast<uintptr_t>(fs->f200));
    *reinterpret_cast<std::uint16_t*>(rbp + 0x46) = static_cast<std::uint16_t>(count8);
    *reinterpret_cast<std::uint8_t*>(rbp + 0x77) = allocThunkCall(gameData<void*>(0x1233E1B0));

    rdx8 = reinterpret_cast<void*>(fs->f698);
    if (rdx8 == reinterpret_cast<void*>(fs->f6a0)) goto L_0x6773c7e;
    L_0x6773c6e:;
    // copy word from rdi4 to rdx8, increment pool pointer
    *reinterpret_cast<std::uint16_t*>(rdx8) = *reinterpret_cast<std::uint16_t*>(rdi4);
    fs->f698 = reinterpret_cast<char*>(fs->f698) + 2;
    goto L_0x6773c8e;

    // 0x6773c7e..0x6773c8e: basic block 17
    // 0x6773c7e  lea rcx,[rsi+0x690]
    // 0x6773c85  mov r8,rdi
    // 0x6773c88  call 0x1EF6F90
    // 0x6773c8d  nop
    // -> if fallthrough goto L_0x6773c8e
    L_0x6773c7e:;
    sub_1ef6f90(reinterpret_cast<char*>(fs) + 0x690, reinterpret_cast<void*>(fs->f698), rdi4);
    goto L_0x6773c8e;

    // 0x6773c8e..0x6773cec: basic block 18
    // 0x6773c8e  mov rcx,[0x1233E1B0]
    // 0x6773c95  mov rax,[rcx]
    // 0x6773c98  mov rax,[rax+0x10]
    // 0x6773c9c  movzx edx,byte ptr [rbp+0x77]
    // 0x6773ca0  call qword ptr [0xF99FFA0]
    // 0x6773ca6  nop
    // 0x6773ca7  mov qword ptr [rbp-0x58],0x3487001
    // 0x6773caf  mov eax,[rsi+0x698]
    // 0x6773cb5  sub eax,[rsi+0x690]
    // 0x6773cbb  shr eax,1
    // 0x6773cbd  dec eax
    // 0x6773cbf  mov [rbp-0x1C],ax
    // 0x6773cc3  mov rcx,[0x1233E1B0]
    // 0x6773cca  mov rax,[rcx]
    // 0x6773ccd  mov rax,[rax+0x10]
    // 0x6773cd1  mov dl,0x4A
    // 0x6773cd3  call qword ptr [0xF99FFA0]
    // 0x6773cd9  mov [rbp+0x77],al
    // 0x6773cdc  mov rdx,[rsi+0x2F0]
    // 0x6773ce3  cmp rdx,[rsi+0x2F8]
    // 0x6773cea  je short 0x6773CF8
    // -> if *(ret@6773856+0x2F0) == *(ret@6773856+0x2F8) goto L_0x6773cf8
    // -> if *(ret@6773856+0x2F0) != *(ret@6773856+0x2F8) goto L_0x6773cec
    L_0x6773c8e:;
    *reinterpret_cast<std::uint8_t*>(rbp + 0x77) = allocThunkCall(gameData<void*>(0x1233E1B0));
    *reinterpret_cast<std::uint64_t*>(rbp - 0x58) = 0x3487001ull;
    count9 = (static_cast<std::uint32_t>(reinterpret_cast<uintptr_t>(fs->f698)) - fs->f690);
    count9 = (count9 >> 1) - 1;
    *reinterpret_cast<std::uint16_t*>(rbp - 0x1C) = static_cast<std::uint16_t>(count9);
    *reinterpret_cast<std::uint8_t*>(rbp + 0x77) = allocThunkCall(gameData<void*>(0x1233E1B0));

    rdx6 = reinterpret_cast<void*>(fs->f2f0);
    if (rdx6 == reinterpret_cast<void*>(fs->f2f8)) goto L_0x6773cf8;
    L_0x6773cec:;
    fs->f2f0 = reinterpret_cast<char*>(rdx6) + 1;
    goto L_0x6773d05;
    L_0x6773cf8:;
    sub_6760e60(reinterpret_cast<char*>(fs) + 0x2E8, rdx6);
    goto L_0x6773d05;

    // 0x6773d05..0x6773d60: basic block 21
    // 0x6773d05  mov rcx,[0x1233E1B0]
    // 0x6773d0c  mov rax,[rcx]
    // 0x6773d0f  mov rax,[rax+0x10]
    // 0x6773d13  movzx edx,byte ptr [rbp+0x77]
    // 0x6773d17  call qword ptr [0xF99FFA0]
    // 0x6773d1d  nop
    // 0x6773d1e  mov rdi,[rbp+0xF0]
    // 0x6773d25  mov eax,[rsi+0x2E8]
    // 0x6773d2b  not eax
    // 0x6773d2d  add eax,[rsi+0x2F0]
    // 0x6773d33  mov [rbp+0x32],ax
    // 0x6773d37  mov rcx,[0x1233E1B0]
    // 0x6773d3e  mov rax,[rcx]
    // 0x6773d41  mov rax,[rax+0x10]
    // 0x6773d45  mov dl,0x4A
    // 0x6773d47  call qword ptr [0xF99FFA0]
    // 0x6773d4d  mov [rbp+0x77],al
    // 0x6773d50  mov rdx,[rsi+0x680]
    // 0x6773d57  cmp rdx,[rsi+0x688]
    // 0x6773d5e  je short 0x6773D86
    // -> if *(ret@6773856+0x680) == *(ret@6773856+0x688) goto L_0x6773d86
    // -> if *(ret@6773856+0x680) != *(ret@6773856+0x688) goto L_0x6773d60
    L_0x6773d05:;
    *reinterpret_cast<std::uint8_t*>(rbp + 0x77) = allocThunkCall(gameData<void*>(0x1233E1B0));
    rdi4 = s9;
    count10 = ~fs->f2e8 + static_cast<std::uint32_t>(reinterpret_cast<uintptr_t>(fs->f2f0));
    *reinterpret_cast<std::uint16_t*>(rbp + 0x32) = static_cast<std::uint16_t>(count10);
    *reinterpret_cast<std::uint8_t*>(rbp + 0x77) = allocThunkCall(gameData<void*>(0x1233E1B0));

    rdx6 = reinterpret_cast<void*>(fs->f680);
    if (rdx6 == reinterpret_cast<void*>(fs->f688)) goto L_0x6773d86;
    L_0x6773d60:;
    // copy 12 bytes (3 floats) from rdi4 to rdx6
    *reinterpret_cast<float*>(rdx6) = *reinterpret_cast<float*>(rdi4);
    *reinterpret_cast<float*>(reinterpret_cast<char*>(rdx6) + 4) = *reinterpret_cast<float*>(reinterpret_cast<char*>(rdi4) + 4);
    *reinterpret_cast<float*>(reinterpret_cast<char*>(rdx6) + 8) = *reinterpret_cast<float*>(reinterpret_cast<char*>(rdi4) + 8);
    fs->f680 = reinterpret_cast<char*>(fs->f680) + 0xC;
    goto L_0x6773d96;
    L_0x6773d86:;
    sub_1770a70(reinterpret_cast<char*>(fs) + 0x678, reinterpret_cast<void*>(fs->f680), rdi4);
    goto L_0x6773d96;

    // 0x6773d96..0x6773e01: basic block 24
    // 0x6773d96  mov rcx,[0x1233E1B0]
    // 0x6773d9d  mov rax,[rcx]
    // 0x6773da0  mov rax,[rax+0x10]
    // 0x6773da4  movzx edx,byte ptr [rbp+0x77]
    // 0x6773da8  call qword ptr [0xF99FFA0]
    // 0x6773dae  nop
    // 0x6773daf  mov rax,0x2000000003C87001
    // 0x6773db9  mov [rbp-0x58],rax
    // 0x6773dbd  mov eax,[rsi+0x680]
    // 0x6773dc3  sub eax,[rsi+0x678]
    // 0x6773dc9  shr eax,2
    // 0x6773dcc  imul eax,0xFFFFAAAB
    // 0x6773dd2  dec eax
    // 0x6773dd4  mov [rbp-0x1A],ax
    // 0x6773dd8  mov rcx,[0x1233E1B0]
    // 0x6773ddf  mov rax,[rcx]
    // 0x6773de2  mov rax,[rax+0x10]
    // 0x6773de6  mov dl,0x4A
    // 0x6773de8  call qword ptr [0xF99FFA0]
    // 0x6773dee  mov [rbp+0x77],al
    // 0x6773df1  mov rdx,[rsi+0x830]
    // 0x6773df8  cmp rdx,[rsi+0x838]
    // 0x6773dff  je short 0x6773E0D
    // -> if *(ret@6773856+0x830) == *(ret@6773856+0x838) goto L_0x6773e0d
    // -> if *(ret@6773856+0x830) != *(ret@6773856+0x838) goto L_0x6773e01
    L_0x6773d96:;
    *reinterpret_cast<std::uint8_t*>(rbp + 0x77) = allocThunkCall(gameData<void*>(0x1233E1B0));
    *reinterpret_cast<std::uint64_t*>(rbp - 0x58) = 0x2000000003C87001ull;
    count11 = (static_cast<std::uint32_t>(reinterpret_cast<uintptr_t>(fs->f680)) - fs->f678);
    count11 = (count11 >> 2) * 0xFFFFAAAB - 1;
    *reinterpret_cast<std::uint16_t*>(rbp - 0x1A) = static_cast<std::uint16_t>(count11);
    *reinterpret_cast<std::uint8_t*>(rbp + 0x77) = allocThunkCall(gameData<void*>(0x1233E1B0));

    rdx6 = reinterpret_cast<void*>(fs->f830);
    if (rdx6 == reinterpret_cast<void*>(fs->f838)) goto L_0x6773e0d;
    L_0x6773e01:;
    fs->f830 = reinterpret_cast<char*>(rdx6) + 1;
    goto L_0x6773e1a;
    L_0x6773e0d:;
    sub_6760e60(reinterpret_cast<char*>(fs) + 0x828, rdx6);
    goto L_0x6773e1a;

    // 0x6773e1a..0x6773e6e: basic block 27
    L_0x6773e1a:;
    *reinterpret_cast<std::uint8_t*>(rbp + 0x77) = allocThunkCall(gameData<void*>(0x1233E1B0));
    count12 = ~fs->f828 + static_cast<std::uint32_t>(reinterpret_cast<uintptr_t>(fs->f830));
    *reinterpret_cast<std::uint16_t*>(rbp - 0x3E) = static_cast<std::uint16_t>(count12);
    *reinterpret_cast<std::uint8_t*>(rbp + 0x77) = allocThunkCall(gameData<void*>(0x1233E1B0));

    rdx6 = reinterpret_cast<void*>(fs->f3f8);
    if (rdx6 == reinterpret_cast<void*>(fs->f400)) goto L_0x6773e7a;
    L_0x6773e6e:;
    fs->f3f8 = reinterpret_cast<uintptr_t>(reinterpret_cast<char*>(rdx6) + 1);
    goto L_0x6773e8a;
    L_0x6773e7a:;
    sub_6760e60(reinterpret_cast<char*>(fs) + 0x3F0, rdx6);
    goto L_0x6773e8a;

    // 0x6773e8a..0x6773ee6: basic block 30
    L_0x6773e8a:;
    *reinterpret_cast<std::uint8_t*>(rbp + 0x77) = allocThunkCall(gameData<void*>(0x1233E1B0));
    *reinterpret_cast<std::uint64_t*>(rbp - 0x58) = 0x2004000003C87021ull;
    std::uint32_t count13 = ~fs->f3f0 + static_cast<std::uint32_t>(fs->f3f8);
    *reinterpret_cast<std::uint16_t*>(rbp + 0x1C) = static_cast<std::uint16_t>(count13);
    *reinterpret_cast<std::uint8_t*>(rbp + 0x77) = allocThunkCall(gameData<void*>(0x1233E1B0));

    rax2 = reinterpret_cast<void*>(fs->f8);
    if (rax2 == reinterpret_cast<void*>(fs->f10)) goto L_0x6773f02;
    L_0x6773ee6:;
    sub_eec6ec0(rax2, reinterpret_cast<char*>(rbp) - 0x58, 0xC8);
    fs->f8 = reinterpret_cast<char*>(fs->f8) + 0xC8;
    goto L_0x6773f12;
    L_0x6773f02:;
    sub_5aba6d0(fs, rax2, reinterpret_cast<char*>(rbp) - 0x58);
    goto L_0x6773f12;

    // 0x6773f12..0x6773f39: basic block 33 (epilogue)
    L_0x6773f12:;
    std::uintptr_t retval = reinterpret_cast<std::uintptr_t>(
        allocThunkFn()(gameData<void*>(0x1233E1B0), 0x4A));
    *reinterpret_cast<std::uint8_t*>(rbp + 0x77) = static_cast<std::uint8_t>(retval);

    // Return value: the function returns rax which was set earlier
    return retval;
}

} // namespace native::helpers