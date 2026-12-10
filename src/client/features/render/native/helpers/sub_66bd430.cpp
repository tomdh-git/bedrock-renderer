// LIFT 0x66bd430 size 0x11f0 1.26.62.01 sub_66bd430
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66bd430.h"


namespace native::helpers {

namespace {
using U = std::uint64_t;
using u8 = std::uint8_t; using u16 = std::uint16_t; using u32 = std::uint32_t; using u64 = std::uint64_t;
inline U LD(const void* p){ U v; std::memcpy(&v, p, 8); return v; }
inline u32 LD32(const void* p){ u32 v; std::memcpy(&v, p, 4); return v; }
inline u16 LD16(const void* p){ u16 v; std::memcpy(&v, p, 2); return v; }
inline u8 LD8(const void* p){ u8 v; std::memcpy(&v, p, 1); return v; }
inline float LDF(const void* p){ float v; std::memcpy(&v, p, 4); return v; }
inline double LDD(const void* p){ double v; std::memcpy(&v, p, 8); return v; }
inline void ST(void* p, U v){ std::memcpy(p, &v, 8); }
inline void ST32(void* p, u32 v){ std::memcpy(p, &v, 4); }
inline void ST16(void* p, u16 v){ std::memcpy(p, &v, 2); }
inline void ST8(void* p, u8 v){ std::memcpy(p, &v, 1); }
inline void STF(void* p, float v){ std::memcpy(p, &v, 4); }
inline void STD(void* p, double v){ std::memcpy(p, &v, 8); }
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
void sub_6762270(void*, void*);
void sub_6760710(void*, void*, void*);
void sub_6760a80(void*, void*, void*);
void sub_1ef6f90(void*, void*, void*);
void sub_6760e60(void*, void*);
void sub_6765870(void*, void*, void*);
void sub_67d8b40(void*);
void sub_5aba6d0(void*, void*, void*);
void* sub_eec6ec0(void*, const void*, std::size_t);
void sub_e935700(void*);
void sub_78ed0();
}

LIFT_FN(sub_66bd430, "sub_66bd430", 0x66bd430, sub_66bd430, nullptr);

// Verbatim call instructions from the disassembly of [0x66bd430, 0x66be620) (rdis `fn` output).
#if 0
0x66bd495  call 0x6769EE0
0x66bd4c9  call qword ptr [0xF99FFA0]
0x66bd559  call 0x676A670
0x66bd58f  call 0x6764990
0x66bd5b3  call 0x6764990
0x66bd631  call 0xE869FF0
0x66bd816  call 0x5ABA5C0
0x66bd860  call 0x675F3B0
0x66bd891  call qword ptr [0xF99FFA0]
0x66bd8ab  call 0x675FB30
0x66bd8c6  call qword ptr [0xF99FFA0]
0x66bd8f6  call 0x6762270
0x66bd92f  call qword ptr [0xF99FFA0]
0x66bd95c  call 0xE869FF0
0x66bd999  call 0x6760710
0x66bd9b4  call qword ptr [0xF99FFA0]
0x66bd9e6  call qword ptr [0xF99FFA0]
0x66bda85  call 0x6760A80
0x66bdaa0  call qword ptr [0xF99FFA0]
0x66bdada  call qword ptr [0xF99FFA0]
0x66bdb19  call 0x1EF6F90
0x66bdb34  call qword ptr [0xF99FFA0]
0x66bdb5f  call qword ptr [0xF99FFA0]
0x66bdb8f  call 0x6760E60
0x66bdbaa  call qword ptr [0xF99FFA0]
0x66bdbe1  call qword ptr [0xF99FFA0]
0x66bdc20  call 0x1EF6F90
0x66bdc3b  call qword ptr [0xF99FFA0]
0x66bdc66  call qword ptr [0xF99FFA0]
0x66bdc96  call 0x6760E60
0x66bdcb1  call qword ptr [0xF99FFA0]
0x66bdce8  call qword ptr [0xF99FFA0]
0x66bdd18  call 0x6760E60
0x66bdd33  call qword ptr [0xF99FFA0]
0x66bdd5c  call qword ptr [0xF99FFA0]
0x66bdd98  call 0x6764990
0x66bddbb  call 0x6765870
0x66bddd6  call qword ptr [0xF99FFA0]
0x66bde16  call qword ptr [0xF99FFA0]
0x66bde3a  call 0xEEC6EC0
0x66bde53  call 0x5ABA6D0
0x66bde6e  call qword ptr [0xF99FFA0]
0x66bde7c  call 0x67D8B40
0x66bdec0  call qword ptr [0xF99FFA0]
0x66bdee7  call qword ptr [0xF99FFA0]
0x66bdf30  call qword ptr [0xF99FFA0]
0x66bdf61  call qword ptr [0xF99FFA0]
0x66bdfaf  call qword ptr [0xF99FFA0]
0x66bdff0  call 0xE935700
0x66be019  call 0x5ABA5C0
0x66be082  call 0x675F3B0
0x66be0c7  call qword ptr [0xF99FFA0]
0x66be0d9  call 0x675FB30
0x66be0f4  call qword ptr [0xF99FFA0]
0x66be127  call 0x6762270
0x66be15a  call qword ptr [0xF99FFA0]
0x66be185  call 0xE869FF0
0x66be1bf  call 0x6760710
0x66be1da  call qword ptr [0xF99FFA0]
0x66be21e  call qword ptr [0xF99FFA0]
0x66be2a1  call 0x6760A80
0x66be2bc  call qword ptr [0xF99FFA0]
0x66be2f5  call qword ptr [0xF99FFA0]
0x66be32b  call 0x1EF6F90
0x66be346  call qword ptr [0xF99FFA0]
0x66be37f  call qword ptr [0xF99FFA0]
0x66be3ae  call 0x6760E60
0x66be3c9  call qword ptr [0xF99FFA0]
0x66be3f9  call qword ptr [0xF99FFA0]
0x66be42f  call 0x1EF6F90
0x66be44a  call qword ptr [0xF99FFA0]
0x66be489  call qword ptr [0xF99FFA0]
0x66be4b8  call 0x6760E60
0x66be4d3  call qword ptr [0xF99FFA0]
0x66be4ff  call qword ptr [0xF99FFA0]
0x66be531  call 0x6760E60
0x66be54c  call qword ptr [0xF99FFA0]
0x66be589  call qword ptr [0xF99FFA0]
0x66be5af  call 0xEEC6EC0
0x66be5cb  call 0x5ABA6D0
0x66be5e6  call qword ptr [0xF99FFA0]
0x66be601  call 0x78ED0
0x66be619  call qword ptr [0xF9A8C78]
#endif

void sub_66bd430(void* self, const void* a1, const void* a2, const void* a3, const void* a4, float a5) {
    alignas(16) u8 frame[0x400];
    u8* rbp = frame + 0x80;
    U rax = 0, rbx = 0, rcx = 0, rdx = 0, r8 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    U rsi = reinterpret_cast<U>(a1);
    U rdi = reinterpret_cast<U>(self);
    U r9 = reinterpret_cast<U>(a3);
    U g = native::gameData<U>(0x1233E1B0);
    u8 al = 0;
    u32 ecx32 = 0;
    // 0x66bd430..0x66bd46f: basic block 0
    L_0x66bd430:;
    ST(rbp + 0x300, (U)0xFFFFFFFFFFFFFFFEull);
    rax = reinterpret_cast<U>(a1);
    rdi = reinterpret_cast<U>(self);
    rsi = reinterpret_cast<U>(a4);
    rdx = LD((void*)rax);
    if (rdx == 0) goto L_0x66be002;
    // 0x66bd46f..0x66bd47c: basic block 1
    L_0x66bd46f:;
    r14 = reinterpret_cast<U>(a2);
    if (LD((void*)r14) == 0) goto L_0x66be002;
    // 0x66bd47c..0x66bd4bb: basic block 2
    L_0x66bd47c:;
    r8 = LD((void*)(rax + 8));
    STF((void*)(frame + 0x20 + (rbp - frame)), a5);
    sub_6769ee0((void*)(rbp + 0x2D8), (void*)rdx, (void*)r8, a5);
    r12 = LD(rbp + 0x2D8);
    rax = LD(rbp + 0x2E0);
    rbx = r12;
    ST(rbp + 0x2F0, rax);
    if (r12 == rax) goto L_0x66bdf6f;
    // 0x66bd4bb..0x66bd4ee: basic block 3
    L_0x66bd4bb:;
    rcx = LD((void*)r14);
    rax = LD((void*)rcx);
    rax = LD((void*)(rax + 0x48));
    as_fn<void(*)(U,U)>(rax)(rcx, (U)(rbp - 0x58));
    rbx = LD(rbp + 0x2D8);
    r13 = LD(rbp + 0x2E0);
    rax = r13 - rbx;
    if (rax == (U)0xFFFFFFFFFFFFFFE0ull) goto L_0x66be601;
    // 0x66bd4ee..0x66bd502: basic block 4
    L_0x66bd4ee:;
    if (!((rbx != 0) || (r13 == 0))) goto L_0x66be601;
    // 0x66bd502..0x66bd516: basic block 5
    L_0x66bd502:;
    if (!((rbx != 0) || (r13 == rbx))) goto L_0x66be601;
    // 0x66bd516..0x66bd53a: basic block 6
    L_0x66bd516:;
    rax = (U)(rbp + 0x2B8);
    ST(rbp + 0x2A8, rax);
    rax = 0x100000000ull;
    ST(rbp + 0x2B0, rax);
    if (r13 == rbx) goto L_0x66bd568;
    // 0x66bd53a..0x66bd550: basic block 7
    L_0x66bd53a:;
    r14 = (U)(rbp + 0x2A8);
    r15 = (U)(rbp + 0xA0);
    // 0x66bd550..0x66bd568: basic block 8
    L_0x66bd550:;
    sub_676a670((void*)r14, (void*)r15, (void*)rbx);
    rbx += 0x20;
    if (rbx != r13) goto L_0x66bd550;
    // 0x66bd568..0x66bd660: basic block 9
    L_0x66bd568:;
    r13 = (U)(rbp + 0x80);
    ST(rbp + 0x70, r13);
    r14 = 0x100000000ull;
    ST32(rbp + 0x78, (u32)r14);
    rbx = (U)(rbp + 0x70);
    rdx = (U)(rbp + 0x2A8);
    sub_6764990((void*)rbx, (void*)rdx);
    rax = (U)(rbp + 0xB0);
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
    r14 = (U)(rbp + 0x158);
    sub_e869ff0((void*)r14, (void*)(rsi + 0x68));
    ST(rbp + 0x1D0, LD((void*)(rsi + 0xE0)));
    ST((void*)(rsi + 0xE0), 0);
    ST8(rbp + 0x1F0, 0xFF);
    if (LD8((void*)(rsi + 0x100)) == 0xFF) goto L_0x66bd685;
    // 0x66bd660..0x66bd685: basic block 10
    L_0x66bd660:;
    std::memcpy((void*)(rbp + 0x1D8), (void*)(rsi + 0xE8), 16);
    STD(rbp + 0x1E8, LDD((void*)(rsi + 0xF8)));
    ST8(rbp + 0x1F0, 0);
    // 0x66bd685..0x66bd6a9: basic block 11
    L_0x66bd685:;
    std::memcpy((void*)(rbp + 0x1F4), (void*)(rsi + 0x104), 16);
    ST8(rbp + 0x248, 0xFF);
    ecx32 = LD8((void*)(rsi + 0x158));
    if ((int)ecx32 > 1) goto L_0x66bd6e7;
    // 0x66bd6a9..0x66bd6ad: basic block 12
    L_0x66bd6a9:;
    if (ecx32 != 0) goto L_0x66bd6fc;
    // 0x66bd6ad..0x66bd6e7: basic block 13
    L_0x66bd6ad:;
    std::memcpy((void*)(rbp + 0x208), (void*)(rsi + 0x118), 16);
    std::memcpy((void*)(rbp + 0x218), (void*)(rsi + 0x128), 16);
    std::memcpy((void*)(rbp + 0x228), (void*)(rsi + 0x138), 16);
    std::memcpy((void*)(rbp + 0x238), (void*)(rsi + 0x148), 16);
    goto L_0x66bd72d;
    // 0x66bd6e7..0x66bd6ec: basic block 14
    L_0x66bd6e7:;
    if (ecx32 != 2) goto L_0x66bd733;
    // 0x66bd6ec..0x66bd6fc: basic block 15
    L_0x66bd6ec:;
    rcx = LD((void*)(rsi + 0x118));
    ST(rbp + 0x208, rcx);
    goto L_0x66bd72d;
    // 0x66bd6fc..0x66bd72d: basic block 16
    L_0x66bd6fc:;
    rcx = LD((void*)(rsi + 0x128));
    ST((void*)(rsi + 0x128), 0);
    {
        u8 t[16];
        std::memcpy(t, (void*)(rsi + 0x118), 16);
        std::memset((void*)(rsi + 0x118), 0, 16);
        std::memcpy((void*)(rbp + 0x208), t, 16);
    }
    ST(rbp + 0x218, rcx);
    // 0x66bd72d..0x66bd733: basic block 17
    L_0x66bd72d:;
    ST8(rbp + 0x248, (u8)al);
    // 0x66bd733..0x66bd786: basic block 18
    L_0x66bd733:;
    {
        u8 t[16];
        std::memcpy(t, (void*)(rsi + 0x160), 16);
        ST((void*)(rsi + 0x168), 0);
        std::memcpy((void*)(rbp + 0x250), t, 16);
    }
    {
        u8 t[16];
        std::memcpy(t, (void*)(rsi + 0x170), 16);
        std::memset((void*)(rsi + 0x170), 0, 16);
        std::memcpy((void*)(rbp + 0x260), t, 16);
    }
    ST(rbp + 0x270, LD((void*)(rsi + 0x180)));
    ST8(rbp + 0x288, 0xFF);
    rax = LD8((void*)(rsi + 0x198));
    if (rax > 3) goto L_0x66bd7f1;
    // 0x66bd786..0x66bd7a5: basic block 19
    L_0x66bd786:;
    rdx = (U)(rbp + 0x278);
    rcx = (U)(rsi + 0x188);
    r8 = native::imageBase() + 0xF2BFA10;
    switch (rax) {
        case 0: goto L_0x66bd7eb;
        case 1: goto L_0x66bd7a5;
        case 2: goto L_0x66bd7b1;
        case 3: goto L_0x66bd7b9;
        default: goto L_0x66bd7eb;
    }
    // 0x66bd7a5..0x66bd7b1: basic block 20
    L_0x66bd7a5:;
    rcx = LD((void*)rcx);
    ST(rbp + 0x278, rcx);
    goto L_0x66bd7eb;
    // 0x66bd7b1..0x66bd7b9: basic block 21
    L_0x66bd7b1:;
    std::memcpy((void*)rdx, (void*)rcx, 16);
    goto L_0x66bd7eb;
    // 0x66bd7b9..0x66bd7cb: basic block 22
    L_0x66bd7b9:;
    std::memset((void*)rdx, 0, 16);
    rdx = LD((void*)(rsi + 0x190));
    if (rdx == 0) goto L_0x66bd7d8;
    // 0x66bd7cb..0x66bd7d8: basic block 23
    L_0x66bd7cb:;
    _InterlockedIncrement(reinterpret_cast<volatile long*>((void*)(rdx + 8)));
    rdx = LD((void*)(rsi + 0x190));
    goto L_0x66bd7da;
    // 0x66bd7d8..0x66bd7da: basic block 24
    L_0x66bd7d8:;
    rdx = 0;
    // 0x66bd7da..0x66bd7eb: basic block 25
    L_0x66bd7da:;
    rcx = LD((void*)rcx);
    ST(rbp + 0x278, rcx);
    ST(rbp + 0x280, rdx);
    // 0x66bd7eb..0x66bd7f1: basic block 26
    L_0x66bd7eb:;
    ST8(rbp + 0x288, (u8)rax);
    // 0x66bd7f1..0x66bd94b: basic block 27
    L_0x66bd7f1:;
    ST(rbp + 0x2A0, LD((void*)(rsi + 0x1B0)));
    std::memcpy((void*)(rbp + 0x290), (void*)(rsi + 0x1A0), 16);
    rcx = 0x9D0 + LD((void*)(rdi + 0x10));
    rbx = reinterpret_cast<U>(sub_5aba5c0(rcx));
    rdx = (U)(rbp + 0x250);
    std::memset((void*)(rbp - 0x50), 0, 0xB0);
    sub_675f3b0((void*)(rbx + 0x780), (void*)rdx);
    ST(rbp - 0x58, 0x1000);
    {
        u32 e = LD32((void*)(rbx + 0x788)) - LD32((void*)(rbx + 0x780));
        e >>= 3;
        e *= 0xFFFF8BA3u;
        e -= 1;
        ST16(rbp - 0x30, (u16)e);
    }
    ST8(rbp + 0x2FF, (u8)guard_call(g, 0x4A));
    sub_675fb30((void*)(rbx + 0x648), (void*)(rbp + 0x208));
    guard_call(g, LD8(rbp + 0x2FF));
    {
        u32 e = LD32((void*)(rbx + 0x650)) - LD32((void*)(rbx + 0x648));
        e >>= 3;
        e *= 0xFFFF8E39u;
        e -= 1;
        ST16(rbp - 0x16, (u16)e);
    }
    sub_6762270((void*)(rbx + 0x660), (void*)(rbp + 0x1D8));
    ST(rbp - 0x58, 0x3001000);
    {
        u32 e = LD32((void*)(rbx + 0x668)) - LD32((void*)(rbx + 0x660));
        e >>= 2;
        e *= 0xFFFF8BA3u;
        e -= 1;
        ST16(rbp - 0x18, (u16)e);
    }
    ST8(rbp + 0x2FF, (u8)guard_call(g, 0x4A));
    r15 = LD((void*)(rbx + 0x770));
    if (r15 == LD((void*)(rbx + 0x778))) goto L_0x66bd988;
    // 0x66bd94b..0x66bd988: basic block 28
    L_0x66bd94b:;
    ST((void*)r15, LD(rbp + 0x150));
    sub_e869ff0((void*)(r15 + 8), (void*)r14);
    ST((void*)(r15 + 0x80), LD(rbp + 0x1D0));
    ST(rbp + 0x1D0, 0);
    ST((void*)(rbx + 0x770), LD((void*)(rbx + 0x770)) + 0x88);
    goto L_0x66bd99f;
    // 0x66bd988..0x66bd99f: basic block 29
    L_0x66bd988:;
    sub_6760710((void*)(rbx + 0x768), (void*)r15, (void*)(rbp + 0x150));
    // 0x66bd99f..0x66bda0a: basic block 30
    L_0x66bd99f:;
    guard_call(g, LD8(rbp + 0x2FF));
    {
        u32 e = LD32((void*)(rbx + 0x770)) - LD32((void*)(rbx + 0x768));
        e >>= 3;
        e *= 0xFFFFF0F1u;
        e -= 1;
        ST16(rbp - 0x2E, (u16)e);
    }
    ST8(rbp + 0x2FF, (u8)guard_call(g, 0x4A));
    r8 = (U)(rbp + 0xF8);
    rdx = LD((void*)(rbx + 0x758));
    if (rdx == LD((void*)(rbx + 0x760))) goto L_0x66bda7e;
    // 0x66bda0a..0x66bda7e: basic block 31
    L_0x66bda0a:;
    rax = (U)(rbp + 0x120);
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
    goto L_0x66bda8b;
    // 0x66bda7e..0x66bda8b: basic block 32
    L_0x66bda7e:;
    sub_6760a80((void*)(rbx + 0x750), (void*)rdx, (void*)r8);
    // 0x66bda8b..0x66bdaf7: basic block 33
    L_0x66bda8b:;
    guard_call(g, LD8(rbp + 0x2FF));
    ST(rbp - 0x58, 0x3007000);
    {
        u32 e = LD32((void*)(rbx + 0x758)) - LD32((void*)(rbx + 0x750));
        e >>= 3;
        e *= 0xFFFF8BA3u;
        e -= 1;
        ST16(rbp - 0x2C, (u16)e);
    }
    ST8(rbp + 0x2FF, (u8)guard_call(g, 0x4A));
    rdx = LD((void*)(rbx + 0x8A8));
    if (rdx == LD((void*)(rbx + 0x8B0))) goto L_0x66bdb0b;
    // 0x66bdaf7..0x66bdb0b: basic block 34
    L_0x66bdaf7:;
    ST16((void*)rdx, LD16(rbp + 0xF0));
    ST((void*)(rbx + 0x8A8), LD((void*)(rbx + 0x8A8)) + 2);
    goto L_0x66bdb1f;
    // 0x66bdb0b..0x66bdb1f: basic block 35
    L_0x66bdb0b:;
    sub_1ef6f90((void*)(rbx + 0x8A0), (void*)rdx, (void*)(rbp + 0xF0));
    // 0x66bdb1f..0x66bdb7c: basic block 36
    L_0x66bdb1f:;
    guard_call(g, LD8(rbp + 0x2FF));
    {
        u32 e = LD32((void*)(rbx + 0x8A8)) - LD32((void*)(rbx + 0x8A0));
        e >>= 1;
        e -= 1;
        ST16(rbp - 0x48, (u16)e);
    }
    ST8(rbp + 0x2FF, (u8)guard_call(g, 0x4A));
    rdx = LD((void*)(rbx + 0x320));
    if (rdx == LD((void*)(rbx + 0x328))) goto L_0x66bdb88;
    // 0x66bdb7c..0x66bdb88: basic block 37
    L_0x66bdb7c:;
    rdx += 1;
    ST((void*)(rbx + 0x320), rdx);
    goto L_0x66bdb95;
    // 0x66bdb88..0x66bdb95: basic block 38
    L_0x66bdb88:;
    sub_6760e60((void*)(rbx + 0x318), (void*)rdx);
    // 0x66bdb95..0x66bdbfe: basic block 39
    L_0x66bdb95:;
    guard_call(g, LD8(rbp + 0x2FF));
    ST(rbp - 0x58, (U)0x800000003007001ull);
    {
        u32 e = (~LD32((void*)(rbx + 0x318))) + LD32((void*)(rbx + 0x320));
        ST16(rbp + 0x2E, (u16)e);
    }
    ST8(rbp + 0x2FF, (u8)guard_call(g, 0x4A));
    rdx = LD((void*)(rbx + 0x698));
    if (rdx == LD((void*)(rbx + 0x6A0))) goto L_0x66bdc12;
    // 0x66bdbfe..0x66bdc12: basic block 40
    L_0x66bdbfe:;
    ST16((void*)rdx, LD16(rbp + 0xE0));
    ST((void*)(rbx + 0x698), LD((void*)(rbx + 0x698)) + 2);
    goto L_0x66bdc26;
    // 0x66bdc12..0x66bdc26: basic block 41
    L_0x66bdc12:;
    sub_1ef6f90((void*)(rbx + 0x690), (void*)rdx, (void*)(rbp + 0xE0));
    // 0x66bdc26..0x66bdc83: basic block 42
    L_0x66bdc26:;
    guard_call(g, LD8(rbp + 0x2FF));
    {
        u32 e = LD32((void*)(rbx + 0x698)) - LD32((void*)(rbx + 0x690));
        e >>= 1;
        e -= 1;
        ST16(rbp - 0x1C, (u16)e);
    }
    ST8(rbp + 0x2FF, (u8)guard_call(g, 0x4A));
    rdx = LD((void*)(rbx + 0x308));
    if (rdx == LD((void*)(rbx + 0x310))) goto L_0x66bdc8f;
    // 0x66bdc83..0x66bdc8f: basic block 43
    L_0x66bdc83:;
    rdx += 1;
    ST((void*)(rbx + 0x308), rdx);
    goto L_0x66bdc9c;
    // 0x66bdc8f..0x66bdc9c: basic block 44
    L_0x66bdc8f:;
    sub_6760e60((void*)(rbx + 0x300), (void*)rdx);
    // 0x66bdc9c..0x66bdd05: basic block 45
    L_0x66bdc9c:;
    guard_call(g, LD8(rbp + 0x2FF));
    ST(rbp - 0x58, (U)0x1800000003407001ull);
    {
        u32 e = (~LD32((void*)(rbx + 0x300))) + LD32((void*)(rbx + 0x308));
        ST16(rbp + 0x30, (u16)e);
    }
    ST8(rbp + 0x2FF, (u8)guard_call(g, 0x4A));
    rdx = LD((void*)(rbx + 0x860));
    if (rdx == LD((void*)(rbx + 0x868))) goto L_0x66bdd11;
    // 0x66bdd05..0x66bdd11: basic block 46
    L_0x66bdd05:;
    rdx += 1;
    ST((void*)(rbx + 0x860), rdx);
    goto L_0x66bdd1e;
    // 0x66bdd11..0x66bdd1e: basic block 47
    L_0x66bdd11:;
    sub_6760e60((void*)(rbx + 0x858), (void*)rdx);
    // 0x66bdd1e..0x66bdd79: basic block 48
    L_0x66bdd1e:;
    guard_call(g, LD8(rbp + 0x2FF));
    {
        u32 e = (~LD32((void*)(rbx + 0x858))) + LD32((void*)(rbx + 0x860));
        ST16(rbp - 0x42, (u16)e);
    }
    ST8(rbp + 0x2FF, (u8)guard_call(g, 0x4A));
    rax = LD((void*)(rbx + 0x590));
    if (rax == LD((void*)(rbx + 0x598))) goto L_0x66bdda7;
    // 0x66bdd79..0x66bdda7: basic block 49
    L_0x66bdd79:;
    rcx = rax + 0x10;
    ST((void*)rax, rcx);
    rcx = 0x100000000ull;
    ST((void*)(rax + 8), rcx);
    sub_6764990((void*)rax, (void*)(rbp + 0xA0));
    ST((void*)(rbx + 0x590), LD((void*)(rbx + 0x590)) + 0x30);
    goto L_0x66bddc1;
    // 0x66bdda7..0x66bddc1: basic block 50
    L_0x66bdda7:;
    sub_6765870((void*)(rbx + 0x588), (void*)rax, (void*)(rbp + 0xA0));
    // 0x66bddc1..0x66bde2d: basic block 51
    L_0x66bddc1:;
    guard_call(g, LD8(rbp + 0x2FF));
    ST(rbp - 0x58, (U)0x1800000203407009ull);
    {
        u32 e = LD32((void*)(rbx + 0x590)) - LD32((void*)(rbx + 0x588));
        e >>= 4;
        e *= 0xFFFFAAABu;
        e -= 1;
        ST16(rbp - 6, (u16)e);
    }
    ST8(rbp + 0x2FF, (u8)guard_call(g, 0x4A));
    rax = LD((void*)(rbx + 8));
    if (rax == LD((void*)(rbx + 0x10))) goto L_0x66bde49;
    // 0x66bde2d..0x66bde49: basic block 52
    L_0x66bde2d:;
    sub_eec6ec0((void*)rax, (void*)(rbp - 0x58), (std::size_t)0xC8);
    ST((void*)(rbx + 8), LD((void*)(rbx + 8)) + 0xC8);
    goto L_0x66bde59;
    // 0x66bde49..0x66bde59: basic block 53
    L_0x66bde49:;
    sub_5aba6d0((void*)rbx, (void*)rax, (void*)(rbp - 0x58));
    // 0x66bde59..0x66bde8e: basic block 54
    L_0x66bde59:;
    guard_call(g, LD8(rbp + 0x2FF));
    sub_67d8b40((void*)(rbp + 0xA0));
    rbx = LD(rbp + 0x70);
    r14 = LD32(rbp + 0x78);
    if (r14 == 0) goto L_0x66bdecc;
    // 0x66bde8e..0x66bde97: basic block 55
    L_0x66bde8e:;
    r14 <<= 5;
    r15 = 0;
    goto L_0x66bdea9;
    // 0x66bde97..0x66bdea0: basic block 56
    L_0x66bde97:;
    // 0x66bdea0..0x66bdea9: basic block 57
    L_0x66bdea0:;
    r15 += 0x20;
    if (r14 == r15) goto L_0x66bdec8;
    // 0x66bdea9..0x66bdeb3: basic block 58
    L_0x66bdea9:;
    rcx = LD((void*)(rbx + r15 + 8));
    if (rcx == 0) goto L_0x66bdea0;
    // 0x66bdeb3..0x66bdeb9: basic block 59
    L_0x66bdeb3:;
    _InterlockedDecrement(reinterpret_cast<volatile long*>((void*)(rcx + 0xC)));
    if (LD32((void*)(rcx + 0xC)) != 0) goto L_0x66bdea0;
    // 0x66bdeb9..0x66bdec8: basic block 60
    L_0x66bdeb9:;
    rax = LD((void*)rcx);
    rax = LD((void*)(rax + 8));
    as_fn<void(*)(U)>(rax)(rcx);
    goto L_0x66bdea0;
    // 0x66bdec8..0x66bdecc: basic block 61
    L_0x66bdec8:;
    rbx = LD(rbp + 0x70);
    // 0x66bdecc..0x66bded1: basic block 62
    L_0x66bdecc:;
    if (r13 == rbx) goto L_0x66bdeee;
    // 0x66bded1..0x66bdedd: basic block 63
    L_0x66bded1:;
    rcx = native::gameData<U>(0x1233E1A8);
    if (rbx == 0) goto L_0x66bdeee;
    // 0x66bdedd..0x66bdeee: basic block 64
    L_0x66bdedd:;
    rax = LD((void*)rcx);
    rax = LD((void*)(rax + 0x10));
    as_fn<void(*)(U,U)>(rax)(rcx, rbx);
    // 0x66bdeee..0x66bdf01: basic block 65
    L_0x66bdeee:;
    rbx = LD(rbp + 0x2A8);
    r14 = LD32(rbp + 0x2B0);
    if (r14 == 0) goto L_0x66bdf3f;
    // 0x66bdf01..0x66bdf0a: basic block 66
    L_0x66bdf01:;
    r14 <<= 5;
    r15 = 0;
    goto L_0x66bdf19;
    // 0x66bdf0a..0x66bdf10: basic block 67
    L_0x66bdf0a:;
    // 0x66bdf10..0x66bdf19: basic block 68
    L_0x66bdf10:;
    r15 += 0x20;
    if (r14 == r15) goto L_0x66bdf38;
    // 0x66bdf19..0x66bdf23: basic block 69
    L_0x66bdf19:;
    rcx = LD((void*)(rbx + r15 + 8));
    if (rcx == 0) goto L_0x66bdf10;
    // 0x66bdf23..0x66bdf29: basic block 70
    L_0x66bdf23:;
    _InterlockedDecrement(reinterpret_cast<volatile long*>((void*)(rcx + 0xC)));
    if (LD32((void*)(rcx + 0xC)) != 0) goto L_0x66bdf10;
    // 0x66bdf29..0x66bdf38: basic block 71
    L_0x66bdf29:;
    rax = LD((void*)rcx);
    rax = LD((void*)(rax + 8));
    as_fn<void(*)(U)>(rax)(rcx);
    goto L_0x66bdf10;
    // 0x66bdf38..0x66bdf3f: basic block 72
    L_0x66bdf38:;
    rbx = LD(rbp + 0x2A8);
    // 0x66bdf3f..0x66bdf4b: basic block 73
    L_0x66bdf3f:;
    rax = (U)(rbp + 0x2B8);
    if (rax == rbx) goto L_0x66bdf68;
    // 0x66bdf4b..0x66bdf57: basic block 74
    L_0x66bdf4b:;
    rcx = native::gameData<U>(0x1233E1A8);
    if (rbx == 0) goto L_0x66bdf68;
    // 0x66bdf57..0x66bdf68: basic block 75
    L_0x66bdf57:;
    rax = LD((void*)rcx);
    rax = LD((void*)(rax + 0x10));
    as_fn<void(*)(U,U)>(rax)(rcx, rbx);
    // 0x66bdf68..0x66bdf6f: basic block 76
    L_0x66bdf68:;
    rbx = LD(rbp + 0x2D8);
    // 0x66bdf6f..0x66bdf78: basic block 77
    L_0x66bdf6f:;
    if (rbx == 0) goto L_0x66bdff5;
    // 0x66bdf78..0x66bdf84: basic block 78
    L_0x66bdf78:;
    r14 = LD(rbp + 0x2E0);
    if (rbx != r14) goto L_0x66bdf99;
    goto L_0x66bdfbe;
    // 0x66bdf84..0x66bdf86: basic block 79
    L_0x66bdf84:;
    goto L_0x66bdfbe;
    // 0x66bdf86..0x66bdf90: basic block 80
    L_0x66bdf86:;
    // 0x66bdf90..0x66bdf99: basic block 81
    L_0x66bdf90:;
    rbx += 0x20;
    if (rbx == r14) goto L_0x66bdfb7;
    // 0x66bdf99..0x66bdfa2: basic block 82
    L_0x66bdf99:;
    rcx = LD((void*)(rbx + 8));
    if (rcx == 0) goto L_0x66bdf90;
    // 0x66bdfa2..0x66bdfa8: basic block 83
    L_0x66bdfa2:;
    _InterlockedDecrement(reinterpret_cast<volatile long*>((void*)(rcx + 0xC)));
    if (LD32((void*)(rcx + 0xC)) != 0) goto L_0x66bdf90;
    // 0x66bdfa8..0x66bdfb7: basic block 84
    L_0x66bdfa8:;
    rax = LD((void*)rcx);
    rax = LD((void*)(rax + 8));
    as_fn<void(*)(U)>(rax)(rcx);
    goto L_0x66bdf90;
    // 0x66bdfb7..0x66bdfbe: basic block 85
    L_0x66bdfb7:;
    rbx = LD(rbp + 0x2D8);
    // 0x66bdfbe..0x66bdfd1: basic block 86
    L_0x66bdfbe:;
    rdx = LD(rbp + 0x2E8);
    rdx -= rbx;
    if (rdx < 0x1000) goto L_0x66bdfed;
    // 0x66bdfd1..0x66bdfe6: basic block 87
    L_0x66bdfd1:;
    rax = LD((void*)(rbx - 8));
    rbx += 0xFFFFFFFFFFFFFFF8ull;
    rbx -= rax;
    if (rbx >= 0x20) goto L_0x66be606;
    // 0x66bdfe6..0x66bdfed: basic block 88
    L_0x66bdfe6:;
    rdx += 0x27;
    rbx = rax;
    // 0x66bdfed..0x66bdff5: basic block 89
    L_0x66bdfed:;
    sub_e935700((void*)rbx);
    // 0x66bdff5..0x66be002: basic block 90
    L_0x66bdff5:;
    if (r12 != LD(rbp + 0x2F0)) goto L_0x66be5ed;
    // 0x66be002..0x66be176: basic block 91
    L_0x66be002:;
    rcx = 0x9D0 + LD((void*)(rdi + 0x10));
    rbx = rsi + 0x118;
    r14 = rsi + 0x160;
    rdi = reinterpret_cast<U>(sub_5aba5c0(rcx));
    std::memset((void*)(rbp + 0xA8), 0, 0xB0);
    sub_675f3b0((void*)(rdi + 0x780), (void*)r14);
    ST(rbp + 0xA0, 0x1000);
    {
        u32 e = LD32((void*)(rdi + 0x788)) - LD32((void*)(rdi + 0x780));
        e >>= 3;
        e *= 0xFFFF8BA3u;
        e -= 1;
        ST16(rbp + 0xC8, (u16)e);
    }
    r14 = rdi + 0x648;
    ST8(rbp + 0x2F0, (u8)guard_call(g, 0x4A));
    sub_675fb30((void*)r14, (void*)rbx);
    guard_call(g, LD8(rbp + 0x2F0));
    rdx = (U)(rsi + 0xE8);
    {
        u32 e = LD32((void*)(rdi + 0x650)) - LD32((void*)(rdi + 0x648));
        e >>= 3;
        e *= 0xFFFF8E39u;
        e -= 1;
        ST16(rbp + 0xE2, (u16)e);
    }
    sub_6762270((void*)(rdi + 0x660), (void*)rdx);
    {
        u32 e = LD32((void*)(rdi + 0x668)) - LD32((void*)(rdi + 0x660));
        e >>= 2;
        e *= 0xFFFF8BA3u;
        e -= 1;
        ST16(rbp + 0xE0, (u16)e);
    }
    ST8(rbp + 0x2F0, (u8)guard_call(g, 0x4A));
    rbx = LD((void*)(rdi + 0x770));
    if (rbx == LD((void*)(rdi + 0x778))) goto L_0x66be1b1;
    // 0x66be176..0x66be1b1: basic block 92
    L_0x66be176:;
    ST((void*)rbx, LD((void*)(rsi + 0x60)));
    sub_e869ff0((void*)(rbx + 8), (void*)(rsi + 0x68));
    ST((void*)(rbx + 0x80), LD((void*)(rsi + 0xE0)));
    ST((void*)(rsi + 0xE0), 0);
    ST((void*)(rdi + 0x770), LD((void*)(rdi + 0x770)) + 0x88);
    goto L_0x66be1c5;
    // 0x66be1b1..0x66be1c5: basic block 93
    L_0x66be1b1:;
    sub_6760710((void*)(rdi + 0x768), (void*)rbx, (void*)(rsi + 0x60));
    // 0x66be1c5..0x66be23a: basic block 94
    L_0x66be1c5:;
    guard_call(g, LD8(rbp + 0x2F0));
    ST(rbp + 0xA0, 0x3003000);
    {
        u32 e = LD32((void*)(rdi + 0x770)) - LD32((void*)(rdi + 0x768));
        e >>= 3;
        e *= 0xFFFFF0F1u;
        e -= 1;
        ST16(rbp + 0xCA, (u16)e);
    }
    ST8(rbp + 0x2F0, (u8)guard_call(g, 0x4A));
    rdx = LD((void*)(rdi + 0x758));
    if (rdx == LD((void*)(rdi + 0x760))) goto L_0x66be297;
    // 0x66be23a..0x66be297: basic block 95
    L_0x66be23a:;
    ST32((void*)(rdx + 0x10), LD32((void*)(rsi + 8 + 0x10)));
    std::memcpy((void*)rdx, (void*)(rsi + 8), 16);
    ST8((void*)(rdx + 0x14), LD8((void*)(rsi + 0x1C)));
    STF((void*)(rdx + 0x18), LDF((void*)(rsi + 0x20)));
    STF((void*)(rdx + 0x1C), LDF((void*)(rsi + 0x24)));
    STF((void*)(rdx + 0x20), LDF((void*)(rsi + 0x28)));
    STF((void*)(rdx + 0x24), LDF((void*)(rsi + 0x2C)));
    std::memcpy((void*)(rdx + 0x28), (void*)(rsi + 0x30), 16);
    std::memcpy((void*)(rdx + 0x38), (void*)(rsi + 0x40), 16);
    std::memcpy((void*)(rdx + 0x47), (void*)(rsi + 0x4F), 16);
    ST((void*)(rdi + 0x758), LD((void*)(rdi + 0x758)) + 0x58);
    goto L_0x66be2a7;
    // 0x66be297..0x66be2a7: basic block 96
    L_0x66be297:;
    sub_6760a80((void*)(rdi + 0x750), (void*)rdx, (void*)(rsi + 8));
    // 0x66be2a7..0x66be311: basic block 97
    L_0x66be2a7:;
    guard_call(g, LD8(rbp + 0x2F0));
    {
        u32 e = LD32((void*)(rdi + 0x758)) - LD32((void*)(rdi + 0x750));
        e >>= 3;
        e *= 0xFFFF8BA3u;
        e -= 1;
        ST16(rbp + 0xCC, (u16)e);
    }
    ST8(rbp + 0x2F0, (u8)guard_call(g, 0x4A));
    rdx = LD((void*)(rdi + 0x8A8));
    if (rdx == LD((void*)(rdi + 0x8B0))) goto L_0x66be321;
    // 0x66be311..0x66be321: basic block 98
    L_0x66be311:;
    ST16((void*)rdx, LD16((void*)(rsi + 6)));
    ST((void*)(rdi + 0x8A8), LD((void*)(rdi + 0x8A8)) + 2);
    goto L_0x66be331;
    // 0x66be321..0x66be331: basic block 99
    L_0x66be321:;
    sub_1ef6f90((void*)(rdi + 0x8A0), (void*)rdx, (void*)(rsi + 6));
    // 0x66be331..0x66be39b: basic block 100
    L_0x66be331:;
    guard_call(g, LD8(rbp + 0x2F0));
    ST(rbp + 0xA0, 0x3007001);
    {
        u32 e = LD32((void*)(rdi + 0x8A8)) - LD32((void*)(rdi + 0x8A0));
        e >>= 1;
        e -= 1;
        ST16(rbp + 0xB0, (u16)e);
    }
    ST8(rbp + 0x2F0, (u8)guard_call(g, 0x4A));
    rdx = LD((void*)(rdi + 0x320));
    if (rdx == LD((void*)(rdi + 0x328))) goto L_0x66be3a7;
    // 0x66be39b..0x66be3a7: basic block 101
    L_0x66be39b:;
    rdx += 1;
    ST((void*)(rdi + 0x320), rdx);
    goto L_0x66be3b4;
    // 0x66be3a7..0x66be3b4: basic block 102
    L_0x66be3a7:;
    sub_6760e60((void*)(rdi + 0x318), (void*)rdx);
    // 0x66be3b4..0x66be415: basic block 103
    L_0x66be3b4:;
    guard_call(g, LD8(rbp + 0x2F0));
    rsi += 2;
    {
        u32 e = (~LD32((void*)(rdi + 0x318))) + LD32((void*)(rdi + 0x320));
        ST16(rbp + 0x126, (u16)e);
    }
    ST8(rbp + 0x2F0, (u8)guard_call(g, 0x4A));
    rdx = LD((void*)(rdi + 0x698));
    if (rdx == LD((void*)(rdi + 0x6A0))) goto L_0x66be425;
    // 0x66be415..0x66be425: basic block 104
    L_0x66be415:;
    ST16((void*)rdx, LD16((void*)rsi));
    ST((void*)(rdi + 0x698), LD((void*)(rdi + 0x698)) + 2);
    goto L_0x66be435;
    // 0x66be425..0x66be435: basic block 105
    L_0x66be425:;
    sub_1ef6f90((void*)(rdi + 0x690), (void*)rdx, (void*)rsi);
    // 0x66be435..0x66be4a5: basic block 106
    L_0x66be435:;
    guard_call(g, LD8(rbp + 0x2F0));
    ST(rbp + 0xA0, (U)0x800000003407001ull);
    {
        u32 e = LD32((void*)(rdi + 0x698)) - LD32((void*)(rdi + 0x690));
        e >>= 1;
        e -= 1;
        ST16(rbp + 0xDC, (u16)e);
    }
    ST8(rbp + 0x2F0, (u8)guard_call(g, 0x4A));
    rdx = LD((void*)(rdi + 0x308));
    if (rdx == LD((void*)(rdi + 0x310))) goto L_0x66be4b1;
    // 0x66be4a5..0x66be4b1: basic block 107
    L_0x66be4a5:;
    rdx += 1;
    ST((void*)(rdi + 0x308), rdx);
    goto L_0x66be4be;
    // 0x66be4b1..0x66be4be: basic block 108
    L_0x66be4b1:;
    sub_6760e60((void*)(rdi + 0x300), (void*)rdx);
    // 0x66be4be..0x66be51b: basic block 109
    L_0x66be4be:;
    guard_call(g, LD8(rbp + 0x2F0));
    {
        u32 e = (~LD32((void*)(rdi + 0x300))) + LD32((void*)(rdi + 0x308));
        ST16(rbp + 0x128, (u16)e);
    }
    ST8(rbp + 0x2F0, (u8)guard_call(g, 0x4A));
    rdx = LD((void*)(rdi + 0x860));
    if (rdx == LD((void*)(rdi + 0x868))) goto L_0x66be527;
    // 0x66be51b..0x66be527: basic block 110
    L_0x66be51b:;
    rdx += 1;
    ST((void*)(rdi + 0x860), rdx);
    goto L_0x66be537;
    // 0x66be527..0x66be537: basic block 111
    L_0x66be527:;
    sub_6760e60((void*)(rdi + 0x858), (void*)rdx);
    // 0x66be537..0x66be59f: basic block 112
    L_0x66be537:;
    guard_call(g, LD8(rbp + 0x2F0));
    ST(rbp + 0xA0, (U)0x1800000003407009ull);
    {
        u32 e = (~LD32((void*)(rdi + 0x858))) + LD32((void*)(rdi + 0x860));
        ST16(rbp + 0xB6, (u16)e);
    }
    ST8(rbp + 0x2F0, (u8)guard_call(g, 0x4A));
    rax = LD((void*)(rdi + 8));
    if (rax == LD((void*)(rdi + 0x10))) goto L_0x66be5be;
    // 0x66be59f..0x66be5be: basic block 113
    L_0x66be59f:;
    sub_eec6ec0((void*)rax, (void*)(rbp + 0xA0), (std::size_t)0xC8);
    ST((void*)(rdi + 8), LD((void*)(rdi + 8)) + 0xC8);
    goto L_0x66be5d1;
    // 0x66be5be..0x66be5d1: basic block 114
    L_0x66be5be:;
    sub_5aba6d0((void*)rdi, (void*)rax, (void*)(rbp + 0xA0));
    // 0x66be5d1..0x66be5ed: basic block 115
    L_0x66be5d1:;
    guard_call(g, LD8(rbp + 0x2F0));
    // 0x66be5ed..0x66be601: basic block 116
    L_0x66be5ed:;
    return;
    // 0x66be601..0x66be606: basic block 117
    L_0x66be601:;
    sub_78ed0();
    // 0x66be606..0x66be620: basic block 118
    L_0x66be606:;
    ST((void*)(frame + 0x20 + (rbp - frame)), 0);
    rcx = 0; rdx = 0; r8 = 0; r9 = 0;
    as_fn<void(*)(U,U,U,U)>(native::gameData<U>(0xF9A8C78))(rcx, rdx, r8, r9);
    __debugbreak();
}

} // namespace native::helpers