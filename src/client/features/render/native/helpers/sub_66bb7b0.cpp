// LIFT 0x66bb7b0 size 0x114f 1.26.62.01 sub_66bb7b0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66bb7b0.h"


namespace native::helpers {

namespace {
using U = std::uint64_t;
using u8 = std::uint8_t; using u16 = std::uint16_t; using u32 = std::uint32_t; using u64 = std::uint64_t;
inline U LD(const void* p){ U v; std::memcpy(&v, p, 8); return v; }
inline u32 LD32(const void* p){ u32 v; std::memcpy(&v, p, 4); return v; }
inline u16 LD16(const void* p){ u16 v; std::memcpy(&v, p, 2); return v; }
inline u8 LD8(const void* p){ u8 v; std::memcpy(&v, p, 1); return v; }
inline float LDF(const void* p){ float v; std::memcpy(&v, p, 4); return v; }
inline void ST(void* p, U v){ std::memcpy(p, &v, 8); }
inline void ST32(void* p, u32 v){ std::memcpy(p, &v, 4); }
inline void ST16(void* p, u16 v){ std::memcpy(p, &v, 2); }
inline void ST8(void* p, u8 v){ std::memcpy(p, &v, 1); }
inline void STF(void* p, float v){ std::memcpy(p, &v, 4); }
template<class F> inline F as_fn(U x){ F f; std::memcpy(&f, &x, sizeof(f)); return f; }
inline U guard_call(U g, U v){ U vt = LD((void*)g); U fn = LD((void*)(vt + 0x10)); return as_fn<U(*)(U,U)>(fn)(g, v); }
}

extern "C" {
void sub_6769ee0(void*, void*, void*, float);
void sub_676a670(void*, void*, void*);
void sub_6764990(void*, void*);
void sub_e869ff0(void*, void*);
void* sub_5aba5c0(U);
void sub_675f3b0(void*, void*);
void sub_675fb30(void*, void*);
void sub_6760710(void*, void*, void*);
void sub_6760a80(void*, void*, void*);
void sub_1ef6f90(void*, void*, void*);
void sub_6760e60(void*, void*);
void sub_6765870(void*, void*, void*);
void sub_5aba6d0(void*, void*, void*);
void* sub_eec6ec0(void*, const void*, std::size_t);
void sub_67d8950(void*);
void sub_e935700(void*);
void sub_78ed0();
}

LIFT_FN(sub_66bb7b0, "sub_66bb7b0", 0x66bb7b0, sub_66bb7b0, nullptr);

// Verbatim call instructions from the disassembly of [0x66bb7b0, 0x66bc8ff) (rdis `fn` output).
#if 0
0x66bb815  call 0x6769EE0
0x66bb849  call qword ptr [0xF99FFA0]
0x66bb8d9  call 0x676A670
0x66bb90f  call 0x6764990
0x66bb933  call 0x6764990
0x66bb9b1  call 0xE869FF0
0x66bbb53  call 0x5ABA5C0
0x66bbb9d  call 0x675F3B0
0x66bbbce  call qword ptr [0xF99FFA0]
0x66bbbe8  call 0x675FB30
0x66bbc03  call qword ptr [0xF99FFA0]
0x66bbc3d  call qword ptr [0xF99FFA0]
0x66bbc6a  call 0xE869FF0
0x66bbca7  call 0x6760710
0x66bbcc2  call qword ptr [0xF99FFA0]
0x66bbcf4  call qword ptr [0xF99FFA0]
0x66bbd93  call 0x6760A80
0x66bbdae  call qword ptr [0xF99FFA0]
0x66bbde8  call qword ptr [0xF99FFA0]
0x66bbe27  call 0x1EF6F90
0x66bbe42  call qword ptr [0xF99FFA0]
0x66bbe6d  call qword ptr [0xF99FFA0]
0x66bbe9d  call 0x6760E60
0x66bbeb8  call qword ptr [0xF99FFA0]
0x66bbeef  call qword ptr [0xF99FFA0]
0x66bbf2e  call 0x1EF6F90
0x66bbf49  call qword ptr [0xF99FFA0]
0x66bbf74  call qword ptr [0xF99FFA0]
0x66bbfa4  call 0x6760E60
0x66bbfbf  call qword ptr [0xF99FFA0]
0x66bbff6  call qword ptr [0xF99FFA0]
0x66bc026  call 0x6760E60
0x66bc041  call qword ptr [0xF99FFA0]
0x66bc06a  call qword ptr [0xF99FFA0]
0x66bc0a6  call 0x6764990
0x66bc0c9  call 0x6765870
0x66bc0e4  call qword ptr [0xF99FFA0]
0x66bc124  call qword ptr [0xF99FFA0]
0x66bc148  call 0xEEC6EC0
0x66bc161  call 0x5ABA6D0
0x66bc17c  call qword ptr [0xF99FFA0]
0x66bc18a  call 0x67D8950
0x66bc1d0  call qword ptr [0xF99FFA0]
0x66bc1f7  call qword ptr [0xF99FFA0]
0x66bc240  call qword ptr [0xF99FFA0]
0x66bc271  call qword ptr [0xF99FFA0]
0x66bc2bf  call qword ptr [0xF99FFA0]
0x66bc300  call 0xE935700
0x66bc329  call 0x5ABA5C0
0x66bc39d  call 0x675F3B0
0x66bc3d7  call qword ptr [0xF99FFA0]
0x66bc3e9  call 0x675FB30
0x66bc404  call qword ptr [0xF99FFA0]
0x66bc439  call qword ptr [0xF99FFA0]
0x66bc464  call 0xE869FF0
0x66bc49e  call 0x6760710
0x66bc4b9  call qword ptr [0xF99FFA0]
0x66bc4fd  call qword ptr [0xF99FFA0]
0x66bc580  call 0x6760A80
0x66bc59b  call qword ptr [0xF99FFA0]
0x66bc5d4  call qword ptr [0xF99FFA0]
0x66bc60a  call 0x1EF6F90
0x66bc625  call qword ptr [0xF99FFA0]
0x66bc65e  call qword ptr [0xF99FFA0]
0x66bc68d  call 0x6760E60
0x66bc6a8  call qword ptr [0xF99FFA0]
0x66bc6d8  call qword ptr [0xF99FFA0]
0x66bc70e  call 0x1EF6F90
0x66bc729  call qword ptr [0xF99FFA0]
0x66bc768  call qword ptr [0xF99FFA0]
0x66bc797  call 0x6760E60
0x66bc7b2  call qword ptr [0xF99FFA0]
0x66bc7de  call qword ptr [0xF99FFA0]
0x66bc810  call 0x6760E60
0x66bc82b  call qword ptr [0xF99FFA0]
0x66bc868  call qword ptr [0xF99FFA0]
0x66bc88e  call 0xEEC6EC0
0x66bc8aa  call 0x5ABA6D0
0x66bc8c5  call qword ptr [0xF99FFA0]
0x66bc8e0  call 0x78ED0
0x66bc8f8  call qword ptr [0xF9A8C78]
#endif

void sub_66bb7b0(void* self, const void* a1, const void* a2, const void* a3, const void* a4, float a5) {
    alignas(16) u8 frame[0x400];
    u8* rbp = frame + 0x80;
    U rax = 0, rbx = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    U rsi = reinterpret_cast<U>(a4);
    U rdi = reinterpret_cast<U>(self);
    U g = native::gameData<U>(0x1233E1B0);
    u32 ecx32 = 0;
    (void)a3; (void)r9;
    // 0x66bb7b0..0x66bb7ef: basic block 0
    L_0x66bb7b0:;
    ST(rbp + 0x2D0, (U)0xFFFFFFFFFFFFFFFEull);
    rax = reinterpret_cast<U>(a1);
    rdi = reinterpret_cast<U>(self);
    rsi = reinterpret_cast<U>(a4);
    rdx = LD((void*)rax);
    if (rdx == 0) goto L_0x66bc312;
    // 0x66bb7ef..0x66bb7fc: basic block 1
    L_0x66bb7ef:;
    r14 = reinterpret_cast<U>(a2);
    if (LD((void*)r14) == 0) goto L_0x66bc312;
    // 0x66bb7fc..0x66bb83b: basic block 2
    L_0x66bb7fc:;
    r8 = LD((void*)(rax + 8));
    STF((void*)(frame + 0x20), a5);
    sub_6769ee0((void*)(rbp + 0x2A8), (void*)rdx, (void*)r8, a5);
    r12 = LD(rbp + 0x2A8);
    rax = LD(rbp + 0x2B0);
    rbx = r12;
    ST(rbp + 0x2C0, rax);
    if (r12 == rax) goto L_0x66bc27f;
    // 0x66bb83b..0x66bb86e: basic block 3
    L_0x66bb83b:;
    rcx = LD((void*)r14);
    rax = LD((void*)rcx);
    rax = LD((void*)(rax + 0x48));
    as_fn<void(*)(U,U)>(rax)(rcx, (U)(rbp - 0x58));
    rbx = LD(rbp + 0x2A8);
    r13 = LD(rbp + 0x2B0);
    rax = r13 - rbx;
    if (rax == (U)0xFFFFFFFFFFFFFFE0ull) goto L_0x66bc8e0;
    // 0x66bb86e..0x66bb882: basic block 4
    L_0x66bb86e:;
    if (!((rbx != 0) || (r13 == 0))) goto L_0x66bc8e0;
    // 0x66bb882..0x66bb896: basic block 5
    L_0x66bb882:;
    if (!((rbx != 0) || (r13 == rbx))) goto L_0x66bc8e0;
    // 0x66bb896..0x66bb8ba: basic block 6
    L_0x66bb896:;
    rax = reinterpret_cast<U>(rbp + 0x288);
    ST(rbp + 0x278, rax);
    rax = 0x100000000ull;
    ST(rbp + 0x280, rax);
    if (r13 == rbx) goto L_0x66bb8e8;
    // 0x66bb8ba..0x66bb8d0: basic block 7
    L_0x66bb8ba:;
    r14 = reinterpret_cast<U>(rbp + 0x278);
    r15 = reinterpret_cast<U>(rbp + 0xA0);
    // 0x66bb8d0..0x66bb8e8: basic block 8
    L_0x66bb8d0:;
    sub_676a670((void*)r14, (void*)r15, (void*)rbx);
    rbx += 0x20;
    if (rbx != r13) goto L_0x66bb8d0;
    // 0x66bb8e8..0x66bb9e6: basic block 9
    L_0x66bb8e8:;
    r13 = reinterpret_cast<U>(rbp + 0x80);
    ST(rbp + 0x70, r13);
    r14 = 0x100000000ull;
    ST(rbp + 0x78, r14);
    rbx = reinterpret_cast<U>(rbp + 0x70);
    rdx = reinterpret_cast<U>(rbp + 0x278);
    sub_6764990((void*)rbx, (void*)rdx);
    rax = reinterpret_cast<U>(rbp + 0xB0);
    ST(rbp + 0xA0, rax);
    ST(rbp + 0xA8, r14);
    sub_6764990((void*)(rbp + 0xA0), (void*)rbx);
    ST16(rbp + 0xE0, LD16((void*)(rsi + 2)));
    ST16(rbp + 0xF0, LD16((void*)(rsi + 6)));
    ST32(rbp + 0x108, LD32((void*)(rsi + 0x18)));
    std::memcpy((void*)(rbp + 0xF8), (void*)(rsi + 8), 16);
    ST8(rbp + 0x10C, LD8((void*)(rsi + 0x1C)));
    std::memcpy((void*)(rbp + 0x110), (void*)(rsi + 0x20), 16);
    std::memcpy((void*)(rbp + 0x120), (void*)(rsi + 0x30), 16);
    std::memcpy((void*)(rbp + 0x130), (void*)(rsi + 0x40), 16);
    std::memcpy((void*)(rbp + 0x13F), (void*)(rsi + 0x4F), 16);
    ST(rbp + 0x150, LD((void*)(rsi + 0x60)));
    r14 = reinterpret_cast<U>(rbp + 0x158);
    sub_e869ff0((void*)r14, (void*)(rsi + 0x68));
    ST(rbp + 0x1D0, LD((void*)(rsi + 0xE0)));
    ST((void*)(rsi + 0xE0), 0);
    ST8(rbp + 0x218, 0xFF);
    ecx32 = LD8((void*)(rsi + 0x128));
    if ((int)ecx32 > 1) goto L_0x66bba24;
    // 0x66bb9e6..0x66bb9ea: basic block 10
    L_0x66bb9e6:;
    if (ecx32 != 0) goto L_0x66bba39;
    // 0x66bb9ea..0x66bba24: basic block 11
    L_0x66bb9ea:;
    std::memcpy((void*)(rbp + 0x1D8), (void*)(rsi + 0xE8), 16);
    std::memcpy((void*)(rbp + 0x1E8), (void*)(rsi + 0xF8), 16);
    std::memcpy((void*)(rbp + 0x1F8), (void*)(rsi + 0x108), 16);
    std::memcpy((void*)(rbp + 0x208), (void*)(rsi + 0x118), 16);
    goto L_0x66bba6a;
    // 0x66bba24..0x66bba29: basic block 12
    L_0x66bba24:;
    if (ecx32 != 2) goto L_0x66bba70;
    // 0x66bba29..0x66bba39: basic block 13
    L_0x66bba29:;
    rcx = LD((void*)(rsi + 0xE8));
    ST(rbp + 0x1D8, rcx);
    goto L_0x66bba6a;
    // 0x66bba39..0x66bba6a: basic block 14
    L_0x66bba39:;
    rcx = LD((void*)(rsi + 0xF8));
    ST((void*)(rsi + 0xF8), 0);
    {
        u8 t[16];
        std::memcpy(t, (void*)(rsi + 0xE8), 16);
        std::memset((void*)(rsi + 0xE8), 0, 16);
        std::memcpy((void*)(rbp + 0x1D8), t, 16);
    }
    ST(rbp + 0x1E8, rcx);
    // 0x66bba6a..0x66bba70: basic block 15
    L_0x66bba6a:;
    ST8(rbp + 0x218, (u8)ecx32);
    // 0x66bba70..0x66bbac3: basic block 16
    L_0x66bba70:;
    std::memcpy((void*)(rbp + 0x220), (void*)(rsi + 0x130), 16);
    ST((void*)(rsi + 0x138), 0);
    std::memcpy((void*)(rbp + 0x230), (void*)(rsi + 0x140), 16);
    std::memset((void*)(rsi + 0x140), 0, 16);
    ST(rbp + 0x240, LD((void*)(rsi + 0x150)));
    ST8(rbp + 0x258, 0xFF);
    rax = LD8((void*)(rsi + 0x168));
    if (rax > 3) goto L_0x66bbb2e;
    // 0x66bbac3..0x66bbae2: basic block 17
    L_0x66bbac3:;
    rdx = reinterpret_cast<U>(rbp + 0x248);
    rcx = rsi + 0x158;
    r8 = native::imageBase() + 0xF2BFA00ull;
    switch (rax) {
        case 0: goto L_0x66bbb28;
        case 1: goto L_0x66bbae2;
        case 2: goto L_0x66bbaee;
        case 3: goto L_0x66bbaf6;
        default: goto L_0x66bbb28;
    }
    // 0x66bbae2..0x66bbaee: basic block 18
    L_0x66bbae2:;
    rcx = LD((void*)rcx);
    ST(rbp + 0x248, rcx);
    goto L_0x66bbb28;
    // 0x66bbaee..0x66bbaf6: basic block 19
    L_0x66bbaee:;
    std::memcpy((void*)rdx, (void*)rcx, 16);
    goto L_0x66bbb28;
    // 0x66bbaf6..0x66bbb08: basic block 20
    L_0x66bbaf6:;
    std::memset((void*)rdx, 0, 16);
    rdx = LD((void*)(rsi + 0x160));
    if (rdx == 0) goto L_0x66bbb15;
    // 0x66bbb08..0x66bbb15: basic block 21
    L_0x66bbb08:;
    _InterlockedIncrement(reinterpret_cast<volatile long*>((void*)(rdx + 8)));
    rdx = LD((void*)(rsi + 0x160));
    goto L_0x66bbb17;
    // 0x66bbb15..0x66bbb17: basic block 22
    L_0x66bbb15:;
    rdx = 0;
    // 0x66bbb17..0x66bbb28: basic block 23
    L_0x66bbb17:;
    rcx = LD((void*)rcx);
    ST(rbp + 0x248, rcx);
    ST(rbp + 0x250, rdx);
    // 0x66bbb28..0x66bbb2e: basic block 24
    L_0x66bbb28:;
    ST8(rbp + 0x258, (u8)rax);
    // 0x66bbb2e..0x66bbc59: basic block 25
    L_0x66bbb2e:;
    ST(rbp + 0x270, LD((void*)(rsi + 0x180)));
    std::memcpy((void*)(rbp + 0x260), (void*)(rsi + 0x170), 16);
    rcx = 0x9D0 + LD((void*)(rdi + 0x10));
    rbx = reinterpret_cast<U>(sub_5aba5c0(rcx));
    rdx = reinterpret_cast<U>(rbp + 0x220);
    std::memset((void*)(rbp - 0x50), 0, 0xC0);
    sub_675f3b0((void*)(rbx + 0x780), (void*)rdx);
    {
        u32 e = LD32((void*)(rbx + 0x788)) - LD32((void*)(rbx + 0x780));
        e >>= 3;
        e *= 0xFFFF8BA3u;
        e -= 1;
        ST16(rbp - 0x30, (u16)e);
    }
    ST8(rbp + 0x2CF, (u8)guard_call(g, 0x4A));
    sub_675fb30((void*)(rbx + 0x648), (void*)(rbp + 0x1D8));
    guard_call(g, LD8(rbp + 0x2CF));
    ST(rbp - 0x58, 0x2001000);
    {
        u32 e = LD32((void*)(rbx + 0x650)) - LD32((void*)(rbx + 0x648));
        e >>= 3;
        e *= 0xFFFF8E39u;
        e -= 1;
        ST16(rbp - 0x16, (u16)e);
    }
    ST8(rbp + 0x2CF, (u8)guard_call(g, 0x4A));
    r15 = LD((void*)(rbx + 0x770));
    if (r15 == LD((void*)(rbx + 0x778))) goto L_0x66bbc96;
    // 0x66bbc59..0x66bbc96: basic block 26
    L_0x66bbc59:;
    ST((void*)r15, LD(rbp + 0x150));
    sub_e869ff0((void*)(r15 + 8), (void*)r14);
    ST((void*)(r15 + 0x80), LD(rbp + 0x1D0));
    ST(rbp + 0x1D0, 0);
    ST((void*)(rbx + 0x770), LD((void*)(rbx + 0x770)) + 0x88);
    goto L_0x66bbcad;
    // 0x66bbc96..0x66bbcad: basic block 27
    L_0x66bbc96:;
    sub_6760710((void*)(rbx + 0x768), (void*)r15, (void*)(rbp + 0x150));
    // 0x66bbcad..0x66bbd18: basic block 28
    L_0x66bbcad:;
    guard_call(g, LD8(rbp + 0x2CF));
    {
        u32 e = LD32((void*)(rbx + 0x770)) - LD32((void*)(rbx + 0x768));
        e >>= 3;
        e *= 0xFFFFF0F1u;
        e -= 1;
        ST16(rbp - 0x2E, (u16)e);
    }
    ST8(rbp + 0x2CF, (u8)guard_call(g, 0x4A));
    r8 = reinterpret_cast<U>(rbp + 0xF8);
    rdx = LD((void*)(rbx + 0x758));
    if (rdx == LD((void*)(rbx + 0x760))) goto L_0x66bbd8c;
    // 0x66bbd18..0x66bbd8c: basic block 29
    rax = reinterpret_cast<U>(rbp + 0x120);
    ST32((void*)(rdx + 0x10), LD32((void*)(r8 + 0x10)));
    std::memcpy((void*)rdx, (void*)r8, 16);
    ST8((void*)(rdx + 0x14), LD8((void*)(rbp + 0x10C)));
    STF((void*)(rdx + 0x18), LDF((void*)(rbp + 0x110)));
    STF((void*)(rdx + 0x1C), LDF((void*)(rbp + 0x114)));
    STF((void*)(rdx + 0x20), LDF((void*)(rbp + 0x118)));
    STF((void*)(rdx + 0x24), LDF((void*)(rbp + 0x11C)));
    std::memcpy((void*)(rdx + 0x28), (void*)rax, 16);
    std::memcpy((void*)(rdx + 0x38), (void*)(rax + 0x10), 16);
    std::memcpy((void*)(rdx + 0x47), (void*)(rax + 0x1F), 16);
    ST((void*)(rbx + 0x758), LD((void*)(rbx + 0x758)) + 0x58);
    goto L_0x66bbd99;
    // 0x66bbd8c..0x66bbd99: basic block 30
    L_0x66bbd8c:;
    sub_6760a80((void*)(rbx + 0x750), (void*)rdx, (void*)r8);
    // 0x66bbd99..0x66bbe19: basic block 31
    L_0x66bbd99:;
    guard_call(g, LD8(rbp + 0x2CF));
    ST(rbp - 0x58, 0x2007000);
    {
        u32 e = LD32((void*)(rbx + 0x758)) - LD32((void*)(rbx + 0x750));
        e >>= 3;
        e *= 0xFFFF8BA3u;
        e -= 1;
        ST16(rbp - 0x2C, (u16)e);
    }
    ST8(rbp + 0x2CF, (u8)guard_call(g, 0x4A));
    rdx = LD((void*)(rbx + 0x8A8));
    if (rdx == LD((void*)(rbx + 0x8B0))) goto L_0x66bbe19;
    // 0x66bbe05..0x66bbe19: basic block 32
    ST16((void*)rdx, LD16(rbp + 0xF0));
    ST((void*)(rbx + 0x8A8), LD((void*)(rbx + 0x8A8)) + 2);
    goto L_0x66bbe2d;
    // 0x66bbe19..0x66bbe2d: basic block 33
    L_0x66bbe19:;
    sub_1ef6f90((void*)(rbx + 0x8A0), (void*)rdx, (void*)(rbp + 0xF0));
    // 0x66bbe2d..0x66bbe96: basic block 34
    L_0x66bbe2d:;
    guard_call(g, LD8(rbp + 0x2CF));
    {
        u32 e = LD32((void*)(rbx + 0x8A8)) - LD32((void*)(rbx + 0x8A0));
        e >>= 1;
        e -= 1;
        ST16(rbp - 0x48, (u16)e);
    }
    ST8(rbp + 0x2CF, (u8)guard_call(g, 0x4A));
    rdx = LD((void*)(rbx + 0x320));
    if (rdx == LD((void*)(rbx + 0x328))) goto L_0x66bbe96;
    // 0x66bbe8a..0x66bbe96: basic block 35
    rdx += 1;
    ST((void*)(rbx + 0x320), rdx);
    goto L_0x66bbea3;
    // 0x66bbe96..0x66bbea3: basic block 36
    L_0x66bbe96:;
    sub_6760e60((void*)(rbx + 0x318), (void*)rdx);
    // 0x66bbea3..0x66bbf20: basic block 37
    L_0x66bbea3:;
    guard_call(g, LD8(rbp + 0x2CF));
    ST(rbp - 0x58, (U)0x800000002007001ull);
    {
        u32 e = (~LD32((void*)(rbx + 0x318))) + LD32((void*)(rbx + 0x320));
        ST16(rbp + 0x2E, (u16)e);
    }
    ST8(rbp + 0x2CF, (u8)guard_call(g, 0x4A));
    rdx = LD((void*)(rbx + 0x698));
    if (rdx == LD((void*)(rbx + 0x6A0))) goto L_0x66bbf20;
    // 0x66bbf0c..0x66bbf20: basic block 38
    ST16((void*)rdx, LD16(rbp + 0xE0));
    ST((void*)(rbx + 0x698), LD((void*)(rbx + 0x698)) + 2);
    goto L_0x66bbf34;
    // 0x66bbf20..0x66bbf34: basic block 39
    L_0x66bbf20:;
    sub_1ef6f90((void*)(rbx + 0x690), (void*)rdx, (void*)(rbp + 0xE0));
    // 0x66bbf34..0x66bbf9d: basic block 40
    L_0x66bbf34:;
    guard_call(g, LD8(rbp + 0x2CF));
    {
        u32 e = LD32((void*)(rbx + 0x698)) - LD32((void*)(rbx + 0x690));
        e >>= 1;
        e -= 1;
        ST16(rbp - 0x1C, (u16)e);
    }
    ST8(rbp + 0x2CF, (u8)guard_call(g, 0x4A));
    rdx = LD((void*)(rbx + 0x308));
    if (rdx == LD((void*)(rbx + 0x310))) goto L_0x66bbf9d;
    // 0x66bbf91..0x66bbf9d: basic block 41
    rdx += 1;
    ST((void*)(rbx + 0x308), rdx);
    goto L_0x66bbfaa;
    // 0x66bbf9d..0x66bbfaa: basic block 42
    L_0x66bbf9d:;
    sub_6760e60((void*)(rbx + 0x300), (void*)rdx);
    // 0x66bbfaa..0x66bc01f: basic block 43
    L_0x66bbfaa:;
    guard_call(g, LD8(rbp + 0x2CF));
    ST(rbp - 0x58, (U)0x1800000002407001ull);
    {
        u32 e = (~LD32((void*)(rbx + 0x300))) + LD32((void*)(rbx + 0x308));
        ST16(rbp + 0x30, (u16)e);
    }
    ST8(rbp + 0x2CF, (u8)guard_call(g, 0x4A));
    rdx = LD((void*)(rbx + 0x890));
    if (rdx == LD((void*)(rbx + 0x898))) goto L_0x66bc01f;
    // 0x66bc013..0x66bc01f: basic block 44
    rdx += 1;
    ST((void*)(rbx + 0x890), rdx);
    goto L_0x66bc02c;
    // 0x66bc01f..0x66bc02c: basic block 45
    L_0x66bc01f:;
    sub_6760e60((void*)(rbx + 0x888), (void*)rdx);
    // 0x66bc02c..0x66bc0b5: basic block 46
    L_0x66bc02c:;
    guard_call(g, LD8(rbp + 0x2CF));
    {
        u32 e = (~LD32((void*)(rbx + 0x888))) + LD32((void*)(rbx + 0x890));
        ST16(rbp - 0x46, (u16)e);
    }
    ST8(rbp + 0x2CF, (u8)guard_call(g, 0x4A));
    rax = LD((void*)(rbx + 0x590));
    if (rax == LD((void*)(rbx + 0x598))) goto L_0x66bc0b5;
    // 0x66bc087..0x66bc0b5: basic block 47
    rcx = rax + 0x10;
    ST((void*)rax, rcx);
    rcx = 0x100000000ull;
    ST((void*)(rax + 8), rcx);
    sub_6764990((void*)rax, (void*)(rbp + 0xA0));
    ST((void*)(rbx + 0x590), LD((void*)(rbx + 0x590)) + 0x30);
    goto L_0x66bc0cf;
    // 0x66bc0b5..0x66bc0cf: basic block 48
    L_0x66bc0b5:;
    sub_6765870((void*)(rbx + 0x588), (void*)rax, (void*)(rbp + 0xA0));
    // 0x66bc0cf..0x66bc157: basic block 49
    L_0x66bc0cf:;
    guard_call(g, LD8(rbp + 0x2CF));
    ST(rbp - 0x58, (U)0x1800000202407003ull);
    {
        u32 e = LD32((void*)(rbx + 0x590)) - LD32((void*)(rbx + 0x588));
        e >>= 4;
        e *= 0xFFFFAAABu;
        e -= 1;
        ST16(rbp - 6, (u16)e);
    }
    ST8(rbp + 0x2CF, (u8)guard_call(g, 0x4A));
    rax = LD((void*)(rbx + 8));
    if (rax == LD((void*)(rbx + 0x10))) goto L_0x66bc157;
    // 0x66bc13b..0x66bc157: basic block 50
    sub_eec6ec0((void*)rax, (void*)(rbp - 0x58), (std::size_t)0xC8);
    ST((void*)(rbx + 8), LD((void*)(rbx + 8)) + 0xC8);
    goto L_0x66bc167;
    // 0x66bc157..0x66bc167: basic block 51
    L_0x66bc157:;
    sub_5aba6d0((void*)rbx, (void*)rax, (void*)(rbp - 0x58));
    // 0x66bc167..0x66bc19c: basic block 52
    L_0x66bc167:;
    guard_call(g, LD8(rbp + 0x2CF));
    sub_67d8950((void*)(rbp + 0xA0));
    rbx = LD(rbp + 0x70);
    r14 = LD32(rbp + 0x78);
    if (r14 == 0) goto L_0x66bc1dc;
    // 0x66bc19c..0x66bc1b0: basic block 53
    L_0x66bc19c:;
    r14 <<= 5;
    r15 = 0;
    goto L_0x66bc1b9;
    // 0x66bc1b0..0x66bc1b9: basic block 54
    L_0x66bc1b0:;
    r15 += 0x20;
    if (r14 == r15) goto L_0x66bc1d8;
    // 0x66bc1b9..0x66bc1c3: basic block 55
    L_0x66bc1b9:;
    rcx = LD((void*)(rbx + r15 + 8));
    if (rcx == 0) goto L_0x66bc1b0;
    // 0x66bc1c3..0x66bc1c9: basic block 56
    _InterlockedDecrement(reinterpret_cast<volatile long*>((void*)(rcx + 0xC)));
    if (LD32((void*)(rcx + 0xC)) != 0) goto L_0x66bc1b0;
    // 0x66bc1c9..0x66bc1d8: basic block 57
    rax = LD((void*)rcx);
    rax = LD((void*)(rax + 8));
    as_fn<void(*)(U)>(rax)(rcx);
    goto L_0x66bc1b0;
    // 0x66bc1d8..0x66bc1dc: basic block 58
    L_0x66bc1d8:;
    rbx = LD(rbp + 0x70);
    // 0x66bc1dc..0x66bc1fe: basic block 59
    L_0x66bc1dc:;
    if (r13 == rbx) goto L_0x66bc1fe;
    // 0x66bc1e1..0x66bc1ed: basic block 60
    rcx = native::gameData<U>(0x1233E1A8);
    if (rbx == 0) goto L_0x66bc1fe;
    // 0x66bc1ed..0x66bc1fe: basic block 61
    rax = LD((void*)rcx);
    rax = LD((void*)(rax + 0x10));
    as_fn<void(*)(U,U)>(rax)(rcx, rbx);
    // 0x66bc1fe..0x66bc211: basic block 62
    L_0x66bc1fe:;
    rbx = LD(rbp + 0x278);
    r14 = LD32(rbp + 0x280);
    if (r14 == 0) goto L_0x66bc24f;
    // 0x66bc211..0x66bc220: basic block 63
    L_0x66bc211:;
    r14 <<= 5;
    r15 = 0;
    goto L_0x66bc229;
    // 0x66bc220..0x66bc229: basic block 64
    L_0x66bc220:;
    r15 += 0x20;
    if (r14 == r15) goto L_0x66bc248;
    // 0x66bc229..0x66bc233: basic block 65
    L_0x66bc229:;
    rcx = LD((void*)(rbx + r15 + 8));
    if (rcx == 0) goto L_0x66bc220;
    // 0x66bc233..0x66bc239: basic block 66
    _InterlockedDecrement(reinterpret_cast<volatile long*>((void*)(rcx + 0xC)));
    if (LD32((void*)(rcx + 0xC)) != 0) goto L_0x66bc220;
    // 0x66bc239..0x66bc248: basic block 67
    rax = LD((void*)rcx);
    rax = LD((void*)(rax + 8));
    as_fn<void(*)(U)>(rax)(rcx);
    goto L_0x66bc220;
    // 0x66bc248..0x66bc24f: basic block 68
    L_0x66bc248:;
    rbx = LD(rbp + 0x278);
    // 0x66bc24f..0x66bc278: basic block 69
    L_0x66bc24f:;
    rax = reinterpret_cast<U>(rbp + 0x288);
    if (rax == rbx) goto L_0x66bc278;
    // 0x66bc25b..0x66bc267: basic block 70
    rcx = native::gameData<U>(0x1233E1A8);
    if (rbx == 0) goto L_0x66bc278;
    // 0x66bc267..0x66bc278: basic block 71
    rax = LD((void*)rcx);
    rax = LD((void*)(rax + 0x10));
    as_fn<void(*)(U,U)>(rax)(rcx, rbx);
    // 0x66bc278..0x66bc27f: basic block 72
    L_0x66bc278:;
    rbx = LD(rbp + 0x2A8);
    // 0x66bc27f..0x66bc2a0: basic block 73
    L_0x66bc27f:;
    if (rbx == 0) goto L_0x66bc305;
    r14 = LD(rbp + 0x2B0);
    if (rbx != r14) goto L_0x66bc2a9;
    goto L_0x66bc2ce;
    // 0x66bc2a0..0x66bc2a9: basic block 74
    L_0x66bc2a0:;
    rbx += 0x20;
    if (rbx == r14) goto L_0x66bc2c7;
    // 0x66bc2a9..0x66bc2b2: basic block 75
    L_0x66bc2a9:;
    rcx = LD((void*)(rbx + 8));
    if (rcx == 0) goto L_0x66bc2a0;
    // 0x66bc2b2..0x66bc2b8: basic block 76
    _InterlockedDecrement(reinterpret_cast<volatile long*>((void*)(rcx + 0xC)));
    if (LD32((void*)(rcx + 0xC)) != 0) goto L_0x66bc2a0;
    // 0x66bc2b8..0x66bc2c7: basic block 77
    rax = LD((void*)rcx);
    rax = LD((void*)(rax + 8));
    as_fn<void(*)(U)>(rax)(rcx);
    goto L_0x66bc2a0;
    // 0x66bc2c7..0x66bc2ce: basic block 78
    L_0x66bc2c7:;
    rbx = LD(rbp + 0x2A8);
    // 0x66bc2ce..0x66bc2fd: basic block 79
    L_0x66bc2ce:;
    rdx = LD(rbp + 0x2B8);
    rdx -= rbx;
    if (rdx < 0x1000) goto L_0x66bc2fd;
    // 0x66bc2e1..0x66bc2f6: basic block 80
    rax = LD((void*)(rbx - 8));
    rbx += 0xFFFFFFFFFFFFFFF8ull;
    rbx -= rax;
    if (rbx >= 0x20) goto L_0x66bc8e5;
    // 0x66bc2f6..0x66bc2fd: basic block 81
    rdx += 0x27;
    rbx = rax;
    // 0x66bc2fd..0x66bc305: basic block 82
    L_0x66bc2fd:;
    sub_e935700((void*)rbx);
    // 0x66bc305..0x66bc312: basic block 83
    L_0x66bc305:;
    if (r12 != LD(rbp + 0x2C0)) goto L_0x66bc8cc;
    // 0x66bc312..0x66bc455: basic block 84
    L_0x66bc312:;
    rcx = 0x9D0 + LD((void*)(rdi + 0x10));
    rbx = rsi + 0xE8;
    r14 = rsi + 0x130;
    rdi = reinterpret_cast<U>(sub_5aba5c0(rcx));
    std::memset((void*)(rbp + 0xA0), 0, 0xC0);
    ST(rbp + 0x160, 0);
    sub_675f3b0((void*)(rdi + 0x780), (void*)r14);
    {
        u32 e = LD32((void*)(rdi + 0x788)) - LD32((void*)(rdi + 0x780));
        e >>= 3;
        e *= 0xFFFF8BA3u;
        e -= 1;
        ST16(rbp + 0xC8, (u16)e);
    }
    r14 = rdi + 0x648;
    ST8(rbp + 0x2C0, (u8)guard_call(g, 0x4A));
    sub_675fb30((void*)r14, (void*)rbx);
    guard_call(g, LD8(rbp + 0x2C0));
    {
        u32 e = LD32((void*)(rdi + 0x650)) - LD32((void*)(rdi + 0x648));
        e >>= 3;
        e *= 0xFFFF8E39u;
        e -= 1;
        ST16(rbp + 0xE2, (u16)e);
    }
    ST8(rbp + 0x2C0, (u8)guard_call(g, 0x4A));
    rbx = LD((void*)(rdi + 0x770));
    if (rbx == LD((void*)(rdi + 0x778))) goto L_0x66bc490;
    // 0x66bc455..0x66bc490: basic block 85
    L_0x66bc455:;
    ST((void*)rbx, LD((void*)(rsi + 0x60)));
    sub_e869ff0((void*)(rbx + 8), (void*)(rsi + 0x68));
    ST((void*)(rbx + 0x80), LD((void*)(rsi + 0xE0)));
    ST((void*)(rsi + 0xE0), 0);
    ST((void*)(rdi + 0x770), LD((void*)(rdi + 0x770)) + 0x88);
    goto L_0x66bc4a4;
    // 0x66bc490..0x66bc4a4: basic block 86
    L_0x66bc490:;
    sub_6760710((void*)(rdi + 0x768), (void*)rbx, (void*)(rsi + 0x60));
    // 0x66bc4a4..0x66bc576: basic block 87
    L_0x66bc4a4:;
    guard_call(g, LD8(rbp + 0x2C0));
    ST(rbp + 0xA0, 0x2003000);
    {
        u32 e = LD32((void*)(rdi + 0x770)) - LD32((void*)(rdi + 0x768));
        e >>= 3;
        e *= 0xFFFFF0F1u;
        e -= 1;
        ST16(rbp + 0xCA, (u16)e);
    }
    rbx = rsi + 8;
    ST8(rbp + 0x2C0, (u8)guard_call(g, 0x4A));
    rdx = LD((void*)(rdi + 0x758));
    if (rdx == LD((void*)(rdi + 0x760))) goto L_0x66bc576;
    // 0x66bc519..0x66bc576: basic block 88
    ST32((void*)(rdx + 0x10), LD32((void*)(rbx + 0x10)));
    std::memcpy((void*)rdx, (void*)rbx, 16);
    ST8((void*)(rdx + 0x14), LD8((void*)(rsi + 0x1C)));
    STF((void*)(rdx + 0x18), LDF((void*)(rsi + 0x20)));
    STF((void*)(rdx + 0x1C), LDF((void*)(rsi + 0x24)));
    STF((void*)(rdx + 0x20), LDF((void*)(rsi + 0x28)));
    STF((void*)(rdx + 0x24), LDF((void*)(rsi + 0x2C)));
    std::memcpy((void*)(rdx + 0x28), (void*)(rsi + 0x30), 16);
    std::memcpy((void*)(rdx + 0x38), (void*)(rsi + 0x40), 16);
    std::memcpy((void*)(rdx + 0x47), (void*)(rsi + 0x4F), 16);
    ST((void*)(rdi + 0x758), LD((void*)(rdi + 0x758)) + 0x58);
    goto L_0x66bc586;
    // 0x66bc576..0x66bc586: basic block 89
    L_0x66bc576:;
    sub_6760a80((void*)(rdi + 0x750), (void*)rdx, (void*)rbx);
    // 0x66bc586..0x66bc600: basic block 90
    L_0x66bc586:;
    guard_call(g, LD8(rbp + 0x2C0));
    {
        u32 e = LD32((void*)(rdi + 0x758)) - LD32((void*)(rdi + 0x750));
        e >>= 3;
        e *= 0xFFFF8BA3u;
        e -= 1;
        ST16(rbp + 0xCC, (u16)e);
    }
    rbx = rsi + 6;
    ST8(rbp + 0x2C0, (u8)guard_call(g, 0x4A));
    rdx = LD((void*)(rdi + 0x8A8));
    if (rdx == LD((void*)(rdi + 0x8B0))) goto L_0x66bc600;
    // 0x66bc5f0..0x66bc600: basic block 91
    ST16((void*)rdx, LD16((void*)rbx));
    ST((void*)(rdi + 0x8A8), LD((void*)(rdi + 0x8A8)) + 2);
    goto L_0x66bc610;
    // 0x66bc600..0x66bc610: basic block 92
    L_0x66bc600:;
    sub_1ef6f90((void*)(rdi + 0x8A0), (void*)rdx, (void*)rbx);
    // 0x66bc610..0x66bc686: basic block 93
    L_0x66bc610:;
    guard_call(g, LD8(rbp + 0x2C0));
    ST(rbp + 0xA0, 0x2007001);
    {
        u32 e = LD32((void*)(rdi + 0x8A8)) - LD32((void*)(rdi + 0x8A0));
        e >>= 1;
        e -= 1;
        ST16(rbp + 0xB0, (u16)e);
    }
    ST8(rbp + 0x2C0, (u8)guard_call(g, 0x4A));
    rdx = LD((void*)(rdi + 0x320));
    if (rdx == LD((void*)(rdi + 0x328))) goto L_0x66bc686;
    // 0x66bc67a..0x66bc686: basic block 94
    rdx += 1;
    ST((void*)(rdi + 0x320), rdx);
    goto L_0x66bc693;
    // 0x66bc686..0x66bc693: basic block 95
    L_0x66bc686:;
    sub_6760e60((void*)(rdi + 0x318), (void*)rdx);
    // 0x66bc693..0x66bc704: basic block 96
    L_0x66bc693:;
    guard_call(g, LD8(rbp + 0x2C0));
    rsi += 2;
    {
        u32 e = (~LD32((void*)(rdi + 0x318))) + LD32((void*)(rdi + 0x320));
        ST16(rbp + 0x126, (u16)e);
    }
    ST8(rbp + 0x2C0, (u8)guard_call(g, 0x4A));
    rdx = LD((void*)(rdi + 0x698));
    if (rdx == LD((void*)(rdi + 0x6A0))) goto L_0x66bc704;
    // 0x66bc6f4..0x66bc704: basic block 97
    ST16((void*)rdx, LD16((void*)rsi));
    ST((void*)(rdi + 0x698), LD((void*)(rdi + 0x698)) + 2);
    goto L_0x66bc714;
    // 0x66bc704..0x66bc714: basic block 98
    L_0x66bc704:;
    sub_1ef6f90((void*)(rdi + 0x690), (void*)rdx, (void*)rsi);
    // 0x66bc714..0x66bc790: basic block 99
    L_0x66bc714:;
    guard_call(g, LD8(rbp + 0x2C0));
    ST(rbp + 0xA0, (U)0x800000002407001ull);
    {
        u32 e = LD32((void*)(rdi + 0x698)) - LD32((void*)(rdi + 0x690));
        e >>= 1;
        e -= 1;
        ST16(rbp + 0xDC, (u16)e);
    }
    ST8(rbp + 0x2C0, (u8)guard_call(g, 0x4A));
    rdx = LD((void*)(rdi + 0x308));
    if (rdx == LD((void*)(rdi + 0x310))) goto L_0x66bc790;
    // 0x66bc784..0x66bc790: basic block 100
    rdx += 1;
    ST((void*)(rdi + 0x308), rdx);
    goto L_0x66bc79d;
    // 0x66bc790..0x66bc79d: basic block 101
    L_0x66bc790:;
    sub_6760e60((void*)(rdi + 0x300), (void*)rdx);
    // 0x66bc79d..0x66bc806: basic block 102
    L_0x66bc79d:;
    guard_call(g, LD8(rbp + 0x2C0));
    {
        u32 e = (~LD32((void*)(rdi + 0x300))) + LD32((void*)(rdi + 0x308));
        ST16(rbp + 0x128, (u16)e);
    }
    ST8(rbp + 0x2C0, (u8)guard_call(g, 0x4A));
    rdx = LD((void*)(rdi + 0x890));
    if (rdx == LD((void*)(rdi + 0x898))) goto L_0x66bc806;
    // 0x66bc7fa..0x66bc806: basic block 103
    rdx += 1;
    ST((void*)(rdi + 0x890), rdx);
    goto L_0x66bc816;
    // 0x66bc806..0x66bc816: basic block 104
    L_0x66bc806:;
    sub_6760e60((void*)(rdi + 0x888), (void*)rdx);
    // 0x66bc816..0x66bc89d: basic block 105
    L_0x66bc816:;
    guard_call(g, LD8(rbp + 0x2C0));
    ST(rbp + 0xA0, (U)0x1800000002407003ull);
    {
        u32 e = (~LD32((void*)(rdi + 0x888))) + LD32((void*)(rdi + 0x890));
        ST16(rbp + 0xB2, (u16)e);
    }
    ST8(rbp + 0x2C0, (u8)guard_call(g, 0x4A));
    rax = LD((void*)(rdi + 8));
    if (rax == LD((void*)(rdi + 0x10))) goto L_0x66bc89d;
    // 0x66bc87e..0x66bc89d: basic block 106
    sub_eec6ec0((void*)rax, (void*)(rbp + 0xA0), (std::size_t)0xC8);
    ST((void*)(rdi + 8), LD((void*)(rdi + 8)) + 0xC8);
    goto L_0x66bc8b0;
    // 0x66bc89d..0x66bc8b0: basic block 107
    L_0x66bc89d:;
    sub_5aba6d0((void*)rdi, (void*)rax, (void*)(rbp + 0xA0));
    // 0x66bc8b0..0x66bc8cc: basic block 108
    L_0x66bc8b0:;
    guard_call(g, LD8(rbp + 0x2C0));
    // 0x66bc8cc..0x66bc8e0: basic block 109
    L_0x66bc8cc:;
    return;
    // 0x66bc8e0..0x66bc8e5: basic block 110
    L_0x66bc8e0:;
    sub_78ed0();
    // 0x66bc8e5..0x66bc8ff: basic block 111
    L_0x66bc8e5:;
    ST((void*)(frame + 0x20), 0);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0;
    as_fn<void(*)(U,U,U,U)>(native::gameData<U>(0xF9A8C78))(rcx, rdx, r8, r9);
    __debugbreak();
}

} // namespace native::helpers
