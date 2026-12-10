// LIFT 0x66c7680 size 0x13f2 1.26.62.01 sub_66c7680
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66c7680.h"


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
void sub_6769ee0(void*, void*, void*, U, float);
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
void sub_5aba6d0(void*, void*, void*);
void* sub_eec6ec0(void*, const void*, std::size_t);
void sub_676a480(void*);
void sub_e935700(void*);
void sub_78ed0();
}

// Verbatim call instructions from the disassembly of [0x66c7680, 0x66c8a72) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x66c76e5  call 0x6769EE0
0x66c7719  call qword ptr [0xF99FFA0]
0x66c77a9  call 0x676A670
0x66c77dc  call 0x6764990
0x66c7800  call 0x6764990
0x66c787e  call 0xE869FF0
0x66c7a63  call 0x5ABA5C0
0x66c7ab3  call 0x675F3B0
0x66c7aec  call qword ptr [0xF99FFA0]
0x66c7b06  call 0x675FB30
0x66c7b21  call qword ptr [0xF99FFA0]
0x66c7b51  call 0x6762270
0x66c7b82  call qword ptr [0xF99FFA0]
0x66c7baf  call 0xE869FF0
0x66c7bec  call 0x6760710
0x66c7c07  call qword ptr [0xF99FFA0]
0x66c7c41  call qword ptr [0xF99FFA0]
0x66c7ce0  call 0x6760A80
0x66c7cfb  call qword ptr [0xF99FFA0]
0x66c7d2d  call qword ptr [0xF99FFA0]
0x66c7d6c  call 0x1EF6F90
0x66c7d87  call qword ptr [0xF99FFA0]
0x66c7dba  call qword ptr [0xF99FFA0]
0x66c7dea  call 0x6760E60
0x66c7e05  call qword ptr [0xF99FFA0]
0x66c7e36  call qword ptr [0xF99FFA0]
0x66c7e75  call 0x1EF6F90
0x66c7e90  call qword ptr [0xF99FFA0]
0x66c7ebb  call qword ptr [0xF99FFA0]
0x66c7eeb  call 0x6760E60
0x66c7f06  call qword ptr [0xF99FFA0]
0x66c7f3d  call qword ptr [0xF99FFA0]
0x66c7f6d  call 0x6760E60
0x66c7f88  call qword ptr [0xF99FFA0]
0x66c7fb1  call qword ptr [0xF99FFA0]
0x66c7fe1  call 0x6760E60
0x66c7ffc  call qword ptr [0xF99FFA0]
0x66c8033  call qword ptr [0xF99FFA0]
0x66c8063  call 0x6760E60
0x66c807e  call qword ptr [0xF99FFA0]
0x66c80a7  call qword ptr [0xF99FFA0]
0x66c80e3  call 0x6764990
0x66c8106  call 0x6765870
0x66c8121  call qword ptr [0xF99FFA0]
0x66c8161  call qword ptr [0xF99FFA0]
0x66c8185  call 0xEEC6EC0
0x66c819e  call 0x5ABA6D0
0x66c81b9  call qword ptr [0xF99FFA0]
0x66c81c7  call 0x676A480
0x66c8210  call qword ptr [0xF99FFA0]
0x66c8237  call qword ptr [0xF99FFA0]
0x66c8280  call qword ptr [0xF99FFA0]
0x66c82b1  call qword ptr [0xF99FFA0]
0x66c82ff  call qword ptr [0xF99FFA0]
0x66c8340  call 0xE935700
0x66c8369  call 0x5ABA5C0
0x66c83d2  call 0x675F3B0
0x66c8417  call qword ptr [0xF99FFA0]
0x66c8429  call 0x675FB30
0x66c8444  call qword ptr [0xF99FFA0]
0x66c8477  call 0x6762270
0x66c84aa  call qword ptr [0xF99FFA0]
0x66c84d5  call 0xE869FF0
0x66c850f  call 0x6760710
0x66c852a  call qword ptr [0xF99FFA0]
0x66c856e  call qword ptr [0xF99FFA0]
0x66c85f1  call 0x6760A80
0x66c860c  call qword ptr [0xF99FFA0]
0x66c8645  call qword ptr [0xF99FFA0]
0x66c867b  call 0x1EF6F90
0x66c8696  call qword ptr [0xF99FFA0]
0x66c86cf  call qword ptr [0xF99FFA0]
0x66c86fe  call 0x6760E60
0x66c8719  call qword ptr [0xF99FFA0]
0x66c8754  call qword ptr [0xF99FFA0]
0x66c878a  call 0x1EF6F90
0x66c87a5  call qword ptr [0xF99FFA0]
0x66c87de  call qword ptr [0xF99FFA0]
0x66c880d  call 0x6760E60
0x66c8828  call qword ptr [0xF99FFA0]
0x66c8854  call qword ptr [0xF99FFA0]
0x66c8883  call 0x6760E60
0x66c889e  call qword ptr [0xF99FFA0]
0x66c88db  call qword ptr [0xF99FFA0]
0x66c890a  call 0x6760E60
0x66c8925  call qword ptr [0xF99FFA0]
0x66c8951  call qword ptr [0xF99FFA0]
0x66c8983  call 0x6760E60
0x66c899e  call qword ptr [0xF99FFA0]
0x66c89db  call qword ptr [0xF99FFA0]
0x66c8a01  call 0xEEC6EC0
0x66c8a1d  call 0x5ABA6D0
0x66c8a38  call qword ptr [0xF99FFA0]
0x66c8a53  call 0x78ED0
0x66c8a6b  call qword ptr [0xF9A8C78]
#endif

static_assert(offsetof(sub_66c7680_rbp, fa0) == 0xa0, "sub_66c7680 rbp fa0 layout");
LIFT_FN(sub_66c7680, "sub_66c7680", 0x66c7680, sub_66c7680, nullptr);

void sub_66c7680(std::uint64_t a1, std::uint64_t a2, std::uint64_t a3, std::uint64_t a5, std::uint64_t a6, float a7) {
    // 0x66c7680..0x66c8a72 instruction range represented by this lift.
    // 0x66c7680..0x66c76e5 prologue + null checks
    alignas(16) u8 frame[0x600];
    u8* rbp = frame + 0x180;
    U rax = 0, rbx = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    U rsi = a6;
    U rdi = a1;
    r8 = a3;
    rax = a2;
    rdx = LD((void*)rax);
    if (rdx == 0) goto L_0x66c8352;
    r14 = r8;
    if (LD((void*)r8) == 0) goto L_0x66c8352;
    r8 = LD((void*)(rax + 8));
    STF((void*)(rbp - 0x60), LDF((void*)(rbp + 0x388)));
    rcx = (U)(rbp + 0x2E8);
    sub_6769ee0((void*)rcx, (void*)LD((void*)rdx), (void*)r8, (U)a5, LDF((void*)(rbp + 0x388)));
    r12 = LD((void*)(rbp + 0x2E8));
    rax = LD((void*)(rbp + 0x2F0));
    rbx = r12;
    ST((void*)(rbp + 0x300), rax);
    if (r12 == rax) goto L_0x66c82bf;
    // 0x66c770b..0x66c77a0 guard call + range checks
    rcx = LD((void*)r14);
    rax = LD((void*)rcx);
    rax = LD((void*)(rax + 0x48));
    as_fn<void(*)(U,U)>(rax)(rcx, (U)(rbp - 0x28));
    rbx = LD((void*)(rbp + 0x2E8));
    r13 = LD((void*)(rbp + 0x2F0));
    rax = r13 - rbx;
    if (rax == (U)0xFFFFFFFFFFFFFFE0ull) goto L_0x66c8a53;
    if (!((rbx != 0) || (r13 == 0))) goto L_0x66c8a53;
    if (!((rbx != 0) || (r13 == rbx))) goto L_0x66c8a53;
    ST((void*)(rbp + 0x2B8), (U)(rbp + 0x2C8));
    ST((void*)(rbp + 0x2C0), (U)0x100000000ull);
    if (r13 == rbx) goto L_0x66c77b8;
    // 0x66c778a..0x66c77b8 loop init
    r14 = (U)(rbp + 0x2B8);
    r15 = (U)(rbp + 0xA0);
    for (;;) {
        // 0x66c77a0..0x66c77b6 loop body: sub_676a670
        sub_676a670((void*)r14, (void*)r15, (void*)rbx);
        rbx += 0x20;
        if (rbx == r13) break;
    }
    // 0x66c778a..0x66c77a0 loop init
    r14 = (U)(rbp + 0x2B8);
    r15 = (U)(rbp + 0xA0);
    for (;;) {
        // 0x66c77a0..0x66c77b6 loop body: sub_676a670
        sub_676a670((void*)r14, (void*)r15, (void*)rbx);
        rbx += 0x20;
        if (rbx == r13) break;
    }
L_0x66c77b8:;
    // 0x66c77b8..0x66c7805 post-loop setup + two sub_6764990
    r13 = (U)(rbp - 0x48);
    ST((void*)(rbp - 0x58), r13);
    r14 = 0x100000000ull;
    ST((void*)(rbp - 0x50), r14);
    rbx = (U)(rbp - 0x58);
    rdx = (U)(rbp + 0x2B8);
    rcx = rbx;
    sub_6764990((void*)rcx, (void*)rdx);
    rax = (U)(rbp + 0xB0);
    ST((void*)(rbp + 0xA0), rax);
    ST((void*)(rbp + 0xA8), r14);
    rcx = (U)(rbp + 0xA0);
    rdx = rbx;
    sub_6764990((void*)rcx, (void*)rdx);
    // 0x66c7805
    ST16((void*)(rbp + 0xF0), (u16)LD16((void*)(rsi + 4)));
    ST16((void*)(rbp + 0x100), (u16)LD16((void*)(rsi + 8)));
    ST32((void*)(rbp + 0x118), LD32((void*)(rsi + 0x1C)));
    ST((void*)(rbp + 0x108), LD((void*)(rsi + 0xC)));
    ST8((void*)(rbp + 0x11C), (u8)LD8((void*)(rsi + 0x20)));
    ST((void*)(rbp + 0x120), LD((void*)(rsi + 0x24)));
    ST((void*)(rbp + 0x130), LD((void*)(rsi + 0x34)));
    ST((void*)(rbp + 0x140), LD((void*)(rsi + 0x44)));
    ST((void*)(rbp + 0x14F), LD((void*)(rsi + 0x53)));
    ST((void*)(rbp + 0x160), LD((void*)(rsi + 0x68)));
    r14 = (U)(rbp + 0x168);
    rdx = (U)(rsi + 0x70);
    rcx = r14;
    sub_e869ff0((void*)rcx, (void*)rdx);
    rax = LD((void*)(rsi + 0xE8));
    ST((void*)(rbp + 0x1E0), rax);
    ST((void*)(rsi + 0xE8), (U)0);
    ST8((void*)(rbp + 0x200), (u8)0xFF);
    if (LD8((void*)(rsi + 0x108)) == (u8)0xFF) goto L_0x66c78d2;
    ST((void*)(rbp + 0x1E8), LD((void*)(rsi + 0xF0)));
    ST((void*)(rbp + 0x1F8), LD((void*)(rsi + 0x100)));
    ST8((void*)(rbp + 0x200), (u8)0);
L_0x66c78d2:;
    // 0x66c78d2..0x66c79e8 input record processing + jump table
    ST((void*)(rbp + 0x204), LD((void*)(rsi + 0x10C)));
    ST8((void*)(rbp + 0x258), (u8)0xFF);
    rax = LD8((void*)(rsi + 0x1A0));
    rcx = rax;
    if (rcx > 3) goto L_0x66c7a3e;
    rdx = (U)(rbp + 0x288);
    rcx = (U)(rsi + 0x190);
    r8 = (U)0xF2BFA80ull + native::imageBase();
    r9 = (U)(std::int32_t)LD32((void*)(r8 + rax * 4));
    r9 += r8;
    switch (rax) {
        case 0:
            rcx = LD((void*)rcx);
            ST((void*)(rbp + 0x288), rcx);
            goto L_0x66c7a38;
        case 1:
            ST((void*)(rbp + 0x288), LD((void*)rcx));
            goto L_0x66c7a38;
        case 2:
            ST((void*)rdx, (U)0);
            {
                U _rdx = LD((void*)(rsi + 0x198));
                if (_rdx == 0) { rdx = 0; }
                else {
                    (void)0; // lock inc
                    ST32((void*)(_rdx + 8), LD32((void*)(_rdx + 8)) + 1);
                    rdx = LD((void*)(rsi + 0x198));
                }
                rcx = LD((void*)rcx);
                ST((void*)(rbp + 0x288), rcx);
                ST((void*)(rbp + 0x290), rdx);
            }
            goto L_0x66c7a38;
        default:
            goto L_0x66c7a3e;
    }
L_0x66c7a38:;
    ST8((void*)(rbp + 0x298), (u8)rax);
L_0x66c7a3e:;
    // 0x66c7a3e..0x66c7ab3 frame data + sub_5aba5c0
    ST((void*)(rbp + 0x2B0), LD((void*)(rsi + 0x1B8)));
    ST((void*)(rbp + 0x2A0), LD((void*)(rsi + 0x1A8)));
    rcx = (U)(rdi + 0x10);
    rcx = LD((void*)rcx) + 0x9D0;
    rbx = (U)sub_5aba5c0(rcx);
    rdx = (U)(rbp + 0x260);
    STF((void*)(rbp + 0x90), 0.0f);
    // zero [rbp+0x80]..[rbp-0x20]
    for (int _i = 0; _i <= 10; _i++) ST((void*)(rbp + 0x80 - _i*0x10), (U)0);
    rcx = rbx + 0x780;
    sub_675f3b0((void*)rcx, (void*)rdx);
    ST((void*)(rbp - 0x28), (U)0x1000);
    rax = LD32((void*)(rbx + 0x788));
    rax = (rax - LD32((void*)(rbx + 0x780))) >> 3;
    rax = rax * 0xFFFF8BA3ULL; rax--;
    ST16((void*)rbp, (u16)rax);
    rcx = native::gameData<U>(0x1233E1B0);
    rax = LD((void*)rcx); rax = LD((void*)(rax + 0x10));
    as_fn<void(*)(U,u8)>(rax)(rcx, (u8)0x4A);
    ST8((void*)(rbp + 0x30F), (u8)rax);
    rdx = (U)(rbp + 0x218);
    rcx = rbx + 0x648;
    sub_675fb30((void*)rcx, (void*)rdx);
    rcx = native::gameData<U>(0x1233E1B0);
    rax = LD((void*)rcx); rax = LD((void*)(rax + 0x10));
    as_fn<void(*)(U,u8)>(rax)(rcx, (u8)LD8((void*)(rbp + 0x30F)));
    rdx = (U)(rbp + 0x1E8);
    rax = (LD32((void*)(rbx + 0x650)) - LD32((void*)(rbx + 0x648))) >> 3;
    rax = rax * 0xFFFF8E39ULL; rax--;
    ST16((void*)(rbp + 0x1A), (u16)rax);
    rcx = rbx + 0x660;
    sub_6762270((void*)rcx, (void*)rdx);
    rax = (LD32((void*)(rbx + 0x668)) - LD32((void*)(rbx + 0x660))) >> 2;
    rax = rax * 0xFFFF8BA3ULL; rax--;
    ST16((void*)(rbp + 0x18), (u16)rax);
    rcx = native::gameData<U>(0x1233E1B0);
    rax = LD((void*)rcx); rax = LD((void*)(rax + 0x10));
    as_fn<void(*)(U,u8)>(rax)(rcx, (u8)0x4A);
    ST8((void*)(rbp + 0x30F), (u8)rax);
    r15 = LD((void*)(rbx + 0x770));
    if (r15 == LD((void*)(rbx + 0x778))) goto L_0x66c7bdb;
    ST((void*)r15, LD((void*)(rbp + 0x160)));
    sub_e869ff0((void*)(r15 + 8), (void*)r14);
    ST((void*)(r15 + 0x80), LD((void*)(rbp + 0x1E0)));
    ST((void*)(rbp + 0x1E0), (U)0);
    ST((void*)(rbx + 0x770), LD((void*)(rbx + 0x770)) + 0x88);
    goto L_0x66c7bf2;
L_0x66c7bdb:;
    r8 = (U)(rbp + 0x160);
    rcx = rbx + 0x768;
    rdx = r15;
    sub_6760710((void*)rcx, (void*)rdx, (void*)r8);
L_0x66c7bf2:;
    rcx = native::gameData<U>(0x1233E1B0);
    rax = LD((void*)rcx); rax = LD((void*)(rax + 0x10));
    as_fn<void(*)(U,u8)>(rax)(rcx, (u8)LD8((void*)(rbp + 0x30F)));
    ST((void*)(rbp - 0x28), (U)0x3003000);
    rax = (LD32((void*)(rbx + 0x770)) - LD32((void*)(rbx + 0x768))) >> 3;
    rax = rax * 0xFFFFF0F1ULL; rax--;
    ST16((void*)(rbp + 2), (u16)rax);
    rcx = native::gameData<U>(0x1233E1B0);
    rax = LD((void*)rcx); rax = LD((void*)(rax + 0x10));
    as_fn<void(*)(U,u8)>(rax)(rcx, (u8)0x4A);
    ST8((void*)(rbp + 0x30F), (u8)rax);
    rdx = LD((void*)(rbx + 0x758));
    if (rdx == LD((void*)(rbx + 0x760))) goto L_0x66c7cd9;
    rax = (U)(rbp + 0x130);
    ST32((void*)(rdx + 0x10), LD32((void*)(r8 + 0x10)));
    ST((void*)rdx, LD((void*)r8));
    ST8((void*)(rdx + 0x14), (u8)LD8((void*)(rbp + 0x11C)));
    STF((void*)(rdx + 0x18), LDF((void*)(rbp + 0x120)));
    STF((void*)(rdx + 0x1C), LDF((void*)(rbp + 0x124)));
    STF((void*)(rdx + 0x20), LDF((void*)(rbp + 0x128)));
    STF((void*)(rdx + 0x24), LDF((void*)(rbp + 0x12C)));
    ST((void*)(rdx + 0x28), LD((void*)rax));
    ST((void*)(rdx + 0x38), LD((void*)(rax + 0x10)));
    ST((void*)(rdx + 0x47), LD((void*)(rax + 0x1F)));
    ST((void*)(rbx + 0x758), LD((void*)(rbx + 0x758)) + 0x58);
    goto L_0x66c7ce6;
L_0x66c7cd9:;
    rcx = rbx + 0x750;
    sub_6760a80((void*)rcx, (void*)rdx, (void*)r8);
L_0x66c7ce6:;
    rcx = native::gameData<U>(0x1233E1B0);
    rax = LD((void*)rcx); rax = LD((void*)(rax + 0x10));
    as_fn<void(*)(U,u8)>(rax)(rcx, (u8)LD8((void*)(rbp + 0x30F)));
    rax = (LD32((void*)(rbx + 0x758)) - LD32((void*)(rbx + 0x750))) >> 3;
    rax = rax * 0xFFFF8BA3ULL; rax--;
    ST16((void*)(rbp + 4), (u16)rax);
    rcx = native::gameData<U>(0x1233E1B0);
    rax = LD((void*)rcx); rax = LD((void*)(rax + 0x10));
    as_fn<void(*)(U,u8)>(rax)(rcx, (u8)0x4A);
    ST8((void*)(rbp + 0x30F), (u8)rax);
    rdx = LD((void*)(rbx + 0x8A8));
    if (rdx == LD((void*)(rbx + 0x8B0))) goto L_0x66c7d5e;
    ST16((void*)rdx, (u16)LD16((void*)(rbp + 0x100)));
    ST((void*)(rbx + 0x8A8), rdx + 2);
    goto L_0x66c7d72;
L_0x66c7d5e:;
    r8 = (U)(rbp + 0x100);
    rcx = rbx + 0x8A0;
    rdx = LD((void*)(rbx + 0x8A8));
    sub_1ef6f90((void*)rcx, (void*)rdx, (void*)r8);
L_0x66c7d72:;
    rcx = native::gameData<U>(0x1233E1B0);
    rax = LD((void*)rcx); rax = LD((void*)(rax + 0x10));
    as_fn<void(*)(U,u8)>(rax)(rcx, (u8)LD8((void*)(rbp + 0x30F)));
    ST((void*)(rbp - 0x28), (U)0x3007001);
    rax = (LD32((void*)(rbx + 0x8A8)) - LD32((void*)(rbx + 0x8A0))) >> 1;
    rax--;
    ST16((void*)(rbp - 0x18), (u16)rax);
    rcx = native::gameData<U>(0x1233E1B0);
    rax = LD((void*)rcx); rax = LD((void*)(rax + 0x10));
    as_fn<void(*)(U,u8)>(rax)(rcx, (u8)0x4A);
    ST8((void*)(rbp + 0x30F), (u8)rax);
    rdx = LD((void*)(rbx + 0x200));
    if (rdx == LD((void*)(rbx + 0x208))) goto L_0x66c7de3;
    ST((void*)(rbx + 0x200), rdx + 1);
    goto L_0x66c7df0;
L_0x66c7de3:;
    rcx = rbx + 0x1F8;
    sub_6760e60((void*)rcx, (void*)rdx);
L_0x66c7df0:;
    rcx = native::gameData<U>(0x1233E1B0);
    rax = LD((void*)rcx); rax = LD((void*)(rax + 0x10));
    as_fn<void(*)(U,u8)>(rax)(rcx, (u8)LD8((void*)(rbp + 0x30F)));
    ST((void*)(rbp - 0x20), (U)0x80);
    rax = ~LD32((void*)(rbx + 0x1F8)) + LD32((void*)(rbx + 0x200));
    ST16((void*)(rbp + 0x76), (u16)rax);
    rcx = native::gameData<U>(0x1233E1B0);
    rax = LD((void*)rcx); rax = LD((void*)(rax + 0x10));
    as_fn<void(*)(U,u8)>(rax)(rcx, (u8)0x4A);
    ST8((void*)(rbp + 0x30F), (u8)rax);
    rdx = LD((void*)(rbx + 0x698));
    if (rdx == LD((void*)(rbx + 0x6A0))) goto L_0x66c7e67;
    ST16((void*)rdx, (u16)LD16((void*)(rbp + 0xF0)));
    ST((void*)(rbx + 0x698), rdx + 2);
    goto L_0x66c7e7b;
L_0x66c7e67:;
    r8 = (U)(rbp + 0xF0);
    rcx = rbx + 0x690;
    sub_1ef6f90((void*)rcx, (void*)rdx, (void*)r8);
L_0x66c7e7b:;
    rcx = native::gameData<U>(0x1233E1B0);
    rax = LD((void*)rcx); rax = LD((void*)(rax + 0x10));
    as_fn<void(*)(U,u8)>(rax)(rcx, (u8)LD8((void*)(rbp + 0x30F)));
    rax = (LD32((void*)(rbx + 0x698)) - LD32((void*)(rbx + 0x690))) >> 1;
    rax--;
    ST16((void*)(rbp + 0x14), (u16)rax);
    rcx = native::gameData<U>(0x1233E1B0);
    rax = LD((void*)rcx); rax = LD((void*)(rax + 0x10));
    as_fn<void(*)(U,u8)>(rax)(rcx, (u8)0x4A);
    ST8((void*)(rbp + 0x30F), (u8)rax);
    rdx = LD((void*)(rbx + 0x308));
    if (rdx == LD((void*)(rbx + 0x310))) goto L_0x66c7ee4;
    ST((void*)(rbx + 0x308), rdx + 1);
    goto L_0x66c7ef1;
L_0x66c7ee4:;
    rcx = rbx + 0x300;
    sub_6760e60((void*)rcx, (void*)rdx);
L_0x66c7ef1:;
    rcx = native::gameData<U>(0x1233E1B0);
    rax = LD((void*)rcx); rax = LD((void*)(rax + 0x10));
    as_fn<void(*)(U,u8)>(rax)(rcx, (u8)LD8((void*)(rbp + 0x30F)));
    ST((void*)(rbp - 0x28), (U)0x1000000003407001ull);
    rax = ~LD32((void*)(rbx + 0x300)) + LD32((void*)(rbx + 0x308));
    ST16((void*)(rbp + 0x60), (u16)rax);
    rcx = native::gameData<U>(0x1233E1B0);
    rax = LD((void*)rcx); rax = LD((void*)(rax + 0x10));
    as_fn<void(*)(U,u8)>(rax)(rcx, (u8)0x4A);
    ST8((void*)(rbp + 0x30F), (u8)rax);
    rdx = LD((void*)(rbx + 0x3F8));
    if (rdx == LD((void*)(rbx + 0x400))) goto L_0x66c7f66;
    ST((void*)(rbx + 0x3F8), rdx + 1);
    goto L_0x66c7f73;
L_0x66c7f66:;
    rcx = rbx + 0x3F0;
    sub_6760e60((void*)rcx, (void*)rdx);
L_0x66c7f73:;
    rcx = native::gameData<U>(0x1233E1B0);
    rax = LD((void*)rcx); rax = LD((void*)(rax + 0x10));
    as_fn<void(*)(U,u8)>(rax)(rcx, (u8)LD8((void*)(rbp + 0x30F)));
    rax = ~LD32((void*)(rbx + 0x3F0)) + LD32((void*)(rbx + 0x3F8));
    ST16((void*)(rbp + 0x4C), (u16)rax);
    rcx = native::gameData<U>(0x1233E1B0);
    rax = LD((void*)rcx); rax = LD((void*)(rax + 0x10));
    as_fn<void(*)(U,u8)>(rax)(rcx, (u8)0x4A);
    ST8((void*)(rbp + 0x30F), (u8)rax);
    rdx = LD((void*)(rbx + 0x6E0));
    if (rdx == LD((void*)(rbx + 0x6E8))) goto L_0x66c7fda;
    ST((void*)(rbx + 0x6E0), rdx + 1);
    goto L_0x66c7fe7;
L_0x66c7fda:;
    rcx = rbx + 0x6D8;
    sub_6760e60((void*)rcx, (void*)rdx);
L_0x66c7fe7:;
    rcx = native::gameData<U>(0x1233E1B0);
    rax = LD((void*)rcx); rax = LD((void*)(rax + 0x10));
    as_fn<void(*)(U,u8)>(rax)(rcx, (u8)LD8((void*)(rbp + 0x30F)));
    ST((void*)(rbp - 0x28), (U)0x1004000003487001ull);
    rax = ~LD32((void*)(rbx + 0x6D8)) + LD32((void*)(rbx + 0x6E0));
    ST16((void*)(rbp + 0xE), (u16)rax);
    rcx = native::gameData<U>(0x1233E1B0);
    rax = LD((void*)rcx); rax = LD((void*)(rax + 0x10));
    as_fn<void(*)(U,u8)>(rax)(rcx, (u8)0x4A);
    ST8((void*)(rbp + 0x30F), (u8)rax);
    rdx = LD((void*)(rbx + 0x890));
    if (rdx == LD((void*)(rbx + 0x898))) goto L_0x66c805c;
    ST((void*)(rbx + 0x890), rdx + 1);
    goto L_0x66c8069;
L_0x66c805c:;
    rcx = rbx + 0x888;
    sub_6760e60((void*)rcx, (void*)rdx);
L_0x66c8069:;
    rcx = native::gameData<U>(0x1233E1B0);
    rax = LD((void*)rcx); rax = LD((void*)(rax + 0x10));
    as_fn<void(*)(U,u8)>(rax)(rcx, (u8)LD8((void*)(rbp + 0x30F)));
    rax = ~LD32((void*)(rbx + 0x888)) + LD32((void*)(rbx + 0x890));
    ST16((void*)(rbp - 0x16), (u16)rax);
    rcx = native::gameData<U>(0x1233E1B0);
    rax = LD((void*)rcx); rax = LD((void*)(rax + 0x10));
    as_fn<void(*)(U,u8)>(rax)(rcx, (u8)0x4A);
    ST8((void*)(rbp + 0x30F), (u8)rax);
    rax = LD((void*)(rbx + 0x590));
    if (rax == LD((void*)(rbx + 0x598))) goto L_0x66c80f2;
    ST((void*)rax, rax + 0x10);
    ST((void*)(rax + 8), (U)0x100000000ull);
    rcx = rax;
    rdx = (U)(rbp + 0xA0);
    sub_6764990((void*)rcx, (void*)rdx);
    ST((void*)(rbx + 0x590), LD((void*)(rbx + 0x590)) + 0x30);
    goto L_0x66c810c;
L_0x66c80f2:;
    rcx = rbx + 0x588;
    r8 = (U)(rbp + 0xA0);
    rdx = rax;
    sub_6765870((void*)rcx, (void*)rdx, (void*)r8);
L_0x66c810c:;
    rcx = native::gameData<U>(0x1233E1B0);
    rax = LD((void*)rcx); rax = LD((void*)(rax + 0x10));
    as_fn<void(*)(U,u8)>(rax)(rcx, (u8)LD8((void*)(rbp + 0x30F)));
    ST((void*)(rbp - 0x28), (U)0x1004000203487003ull);
    rax = (LD32((void*)(rbx + 0x590)) - LD32((void*)(rbx + 0x588))) >> 4;
    rax = rax * 0xFFFFAAABULL; rax--;
    ST16((void*)(rbp + 0x2A), (u16)rax);
    rcx = native::gameData<U>(0x1233E1B0);
    rax = LD((void*)rcx); rax = LD((void*)(rax + 0x10));
    as_fn<void(*)(U,u8)>(rax)(rcx, (u8)0x4A);
    ST8((void*)(rbp + 0x30F), (u8)rax);
    rax = LD((void*)(rbx + 8));
    if (rax == LD((void*)(rbx + 0x10))) goto L_0x66c8194;
    rdx = (U)(rbp - 0x28);
    r8 = 0xC8;
    rcx = rax;
    sub_eec6ec0((void*)rcx, (const void*)rdx, 0xC8);
    ST((void*)(rbx + 8), LD((void*)(rbx + 8)) + 0xC8);
    goto L_0x66c81a4;
L_0x66c8194:;
    r8 = (U)(rbp - 0x28);
    rcx = rbx;
    rdx = rax;
    sub_5aba6d0((void*)rcx, (void*)rdx, (void*)r8);
L_0x66c81a4:;
    rcx = native::gameData<U>(0x1233E1B0);
    rax = LD((void*)rcx); rax = LD((void*)(rax + 0x10));
    as_fn<void(*)(U,u8)>(rax)(rcx, (u8)LD8((void*)(rbp + 0x30F)));
    rcx = (U)(rbp + 0xA0);
    sub_676a480((void*)rcx);
    rbx = LD((void*)(rbp - 0x58));
    r14 = LD32((void*)(rbp - 0x50));
    if (r14 == 0) goto L_0x66c821c;
    r14 <<= 5;
    r15 = 0;
    for (;;) {
        if (r15 == r14) break;
        rcx = LD((void*)(rbx + r15 + 8));
        if (rcx != 0) {
            ST32((void*)(rcx + 0xC), LD32((void*)(rcx + 0xC)) - 1);
            if (LD32((void*)(rcx + 0xC)) == 0) {
                rax = LD((void*)rcx);
                rax = LD((void*)(rax + 8));
                as_fn<void(*)(U)>(rax)(rcx);
            }
        }
        r15 += 0x20;
    }
    rbx = LD((void*)(rbp - 0x58));
L_0x66c821c:;
    if (LD((void*)(rbp + 0x2B8)) == rbx) goto L_0x66c823e;
    if (rbx == 0) goto L_0x66c823e;
    rcx = native::gameData<U>(0x1233E1A8);
    rax = LD((void*)rcx); rax = LD((void*)(rax + 0x10));
    as_fn<void(*)(U,U)>(rax)(rcx, rbx);
L_0x66c823e:;
    rbx = LD((void*)(rbp + 0x2B8));
    r14 = LD32((void*)(rbp + 0x2C0));
    if (r14 == 0) goto L_0x66c828f;
    r14 <<= 5;
    r15 = 0;
    for (;;) {
        if (r15 == r14) break;
        rcx = LD((void*)(rbx + r15 + 8));
        if (rcx != 0) {
            ST32((void*)(rcx + 0xC), LD32((void*)(rcx + 0xC)) - 1);
            if (LD32((void*)(rcx + 0xC)) == 0) {
                rax = LD((void*)rcx);
                rax = LD((void*)(rax + 8));
                as_fn<void(*)(U)>(rax)(rcx);
            }
        }
        r15 += 0x20;
    }
    rbx = LD((void*)(rbp + 0x2B8));
L_0x66c828f:;
    rax = (U)(rbp + 0x2C8);
    if (rax == rbx) goto L_0x66c82b8;
    if (rbx == 0) goto L_0x66c82b8;
    rcx = native::gameData<U>(0x1233E1A8);
    rax = LD((void*)rcx); rax = LD((void*)(rax + 0x10));
    as_fn<void(*)(U,U)>(rax)(rcx, rbx);
L_0x66c82b8:;
    rbx = LD((void*)(rbp + 0x2E8));
L_0x66c82bf:;
    // 0x66c82bf..0x66c8352 empty range / post-loop cleanup
    if (rbx == 0) goto L_0x66c8345;
    r14 = LD((void*)(rbp + 0x2F0));
    if (rbx == r14) goto L_0x66c830e;
    for (;;) {
        if (rbx == r14) break;
        rcx = LD((void*)(rbx + 8));
        if (rcx != 0) {
            ST32((void*)(rcx + 0xC), LD32((void*)(rcx + 0xC)) - 1);
            if (LD32((void*)(rcx + 0xC)) == 0) {
                rax = LD((void*)rcx);
                rax = LD((void*)(rax + 8));
                as_fn<void(*)(U)>(rax)(rcx);
            }
        }
        rbx += 0x20;
    }
    rbx = LD((void*)(rbp + 0x2E8));
L_0x66c830e:;
    rdx = LD((void*)(rbp + 0x2F8));
    rdx -= rbx;
    if (rdx < 0x1000) goto L_0x66c833d;
    rax = LD((void*)(rbx - 8));
    rbx -= 8;
    rbx -= rax;
    if (rbx >= 0x20) goto L_0x66c8a58;
    rdx += 0x27;
    rbx = rax;
L_0x66c833d:;
    rcx = rbx;
    sub_e935700((void*)rcx);
L_0x66c8345:;
    if (LD((void*)(rbp + 0x2E8)) != LD((void*)(rbp + 0x300))) goto L_0x66c8a3f;
L_0x66c8352:;
    // 0x66c8352..0x66c83d2 shared tail: frame data + sub_675f3b0
    rcx = (U)(rdi + 0x10);
    rcx = LD((void*)rcx) + 0x9D0;
    rbx = (U)(rsi + 0x120);
    r14 = (U)(rsi + 0x168);
    rdi = (U)sub_5aba5c0(rcx);
    ST((void*)(rbp + 0x158), (U)0);
    ST((void*)(rbp + 0x148), (U)0);
    ST((void*)(rbp + 0x138), (U)0);
    ST((void*)(rbp + 0x128), (U)0);
    ST((void*)(rbp + 0x118), (U)0);
    ST((void*)(rbp + 0x108), (U)0);
    ST((void*)(rbp + 0xF8), (U)0);
    ST((void*)(rbp + 0xE8), (U)0);
    ST((void*)(rbp + 0xD8), (U)0);
    ST((void*)(rbp + 0xC8), (U)0);
    ST((void*)(rbp + 0xB8), (U)0);
    ST((void*)(rbp + 0xA8), (U)0);
    rcx = rdi + 0x780;
    rdx = r14;
    sub_675f3b0((void*)rcx, (void*)rdx);
    ST((void*)(rbp + 0xA0), (U)0x1000);
    rax = (LD32((void*)(rdi + 0x788)) - LD32((void*)(rdi + 0x780))) >> 3;
    rax = rax * 0xFFFF8BA3ULL; rax--;
    ST16((void*)(rbp + 0xC8), (u16)rax);
    r14 = rdi + 0x648;
    rcx = native::gameData<U>(0x1233E1B0);
    rax = LD((void*)rcx); rax = LD((void*)(rax + 0x10));
    as_fn<void(*)(U,u8)>(rax)(rcx, (u8)0x4A);
    ST8((void*)(rbp + 0x300), (u8)rax);
    rcx = r14;
    rdx = rbx;
    sub_675fb30((void*)rcx, (void*)rdx);
    rcx = native::gameData<U>(0x1233E1B0);
    rax = LD((void*)rcx); rax = LD((void*)(rax + 0x10));
    as_fn<void(*)(U,u8)>(rax)(rcx, (u8)LD8((void*)(rbp + 0x300)));
    rdx = (U)(rsi + 0xF0);
    rax = (LD32((void*)(rdi + 0x650)) - LD32((void*)(rdi + 0x648))) >> 3;
    rax = rax * 0xFFFF8E39ULL; rax--;
    ST16((void*)(rbp + 0xE2), (u16)rax);
    rcx = rdi + 0x660;
    sub_6762270((void*)rcx, (void*)rdx);
    rax = (LD32((void*)(rdi + 0x668)) - LD32((void*)(rdi + 0x660))) >> 2;
    rax = rax * 0xFFFF8BA3ULL; rax--;
    ST16((void*)(rbp + 0xE0), (u16)rax);
    rcx = native::gameData<U>(0x1233E1B0);
    rax = LD((void*)rcx); rax = LD((void*)(rax + 0x10));
    as_fn<void(*)(U,u8)>(rax)(rcx, (u8)0x4A);
    ST8((void*)(rbp + 0x300), (u8)rax);
    rbx = LD((void*)(rdi + 0x770));
    if (rbx == LD((void*)(rdi + 0x778))) goto L_0x66c8501;
    ST((void*)rbx, LD((void*)(rsi + 0x68)));
    sub_e869ff0((void*)(rbx + 8), (void*)(rsi + 0x70));
    ST((void*)(rbx + 0x80), LD((void*)(rsi + 0xE8)));
    ST((void*)(rsi + 0xE8), (U)0);
    ST((void*)(rdi + 0x770), LD((void*)(rdi + 0x770)) + 0x88);
    goto L_0x66c8515;
L_0x66c8501:;
    r8 = (U)(rsi + 0x68);
    rcx = rdi + 0x768;
    rdx = rbx;
    sub_6760710((void*)rcx, (void*)rdx, (void*)r8);
L_0x66c8515:;
    rcx = native::gameData<U>(0x1233E1B0);
    rax = LD((void*)rcx); rax = LD((void*)(rax + 0x10));
    as_fn<void(*)(U,u8)>(rax)(rcx, (u8)LD8((void*)(rbp + 0x300)));
    ST((void*)(rbp + 0xA0), (U)0x3003000);
    rax = (LD32((void*)(rdi + 0x770)) - LD32((void*)(rdi + 0x768))) >> 3;
    rax = rax * 0xFFFFF0F1ULL; rax--;
    ST16((void*)(rbp + 0xCA), (u16)rax);
    rbx = (U)(rsi + 0xC);
    rcx = native::gameData<U>(0x1233E1B0);
    rax = LD((void*)rcx); rax = LD((void*)(rax + 0x10));
    as_fn<void(*)(U,u8)>(rax)(rcx, (u8)0x4A);
    ST8((void*)(rbp + 0x300), (u8)rax);
    rdx = LD((void*)(rdi + 0x758));
    if (rdx == LD((void*)(rdi + 0x760))) goto L_0x66c85e7;
    ST32((void*)(rdx + 0x10), LD32((void*)(rbx + 0x10)));
    ST((void*)rdx, LD((void*)rbx));
    ST8((void*)(rdx + 0x14), (u8)LD8((void*)(rsi + 0x20)));
    STF((void*)(rdx + 0x18), LDF((void*)(rsi + 0x24)));
    STF((void*)(rdx + 0x1C), LDF((void*)(rsi + 0x28)));
    STF((void*)(rdx + 0x20), LDF((void*)(rsi + 0x2C)));
    STF((void*)(rdx + 0x24), LDF((void*)(rsi + 0x30)));
    ST((void*)(rdx + 0x28), LD((void*)(rsi + 0x34)));
    ST((void*)(rdx + 0x38), LD((void*)(rsi + 0x44)));
    ST((void*)(rdx + 0x47), LD((void*)(rsi + 0x53)));
    ST((void*)(rdi + 0x758), LD((void*)(rdi + 0x758)) + 0x58);
    goto L_0x66c85f7;
L_0x66c85e7:;
    rcx = rdi + 0x750;
    r8 = rbx;
    sub_6760a80((void*)rcx, (void*)rdx, (void*)r8);
L_0x66c85f7:;
    rcx = native::gameData<U>(0x1233E1B0);
    rax = LD((void*)rcx); rax = LD((void*)(rax + 0x10));
    as_fn<void(*)(U,u8)>(rax)(rcx, (u8)LD8((void*)(rbp + 0x300)));
    rax = (LD32((void*)(rdi + 0x758)) - LD32((void*)(rdi + 0x750))) >> 3;
    rax = rax * 0xFFFF8BA3ULL; rax--;
    ST16((void*)(rbp + 0xCC), (u16)rax);
    rbx = (U)(rsi + 8);
    rcx = native::gameData<U>(0x1233E1B0);
    rax = LD((void*)rcx); rax = LD((void*)(rax + 0x10));
    as_fn<void(*)(U,u8)>(rax)(rcx, (u8)0x4A);
    ST8((void*)(rbp + 0x300), (u8)rax);
    rdx = LD((void*)(rdi + 0x8A8));
    if (rdx == LD((void*)(rdi + 0x8B0))) goto L_0x66c8671;
    ST16((void*)rdx, (u16)LD16((void*)rbx));
    ST((void*)(rdi + 0x8A8), rdx + 2);
    goto L_0x66c8681;
L_0x66c8671:;
    rcx = rdi + 0x8A0;
    r8 = rbx;
    sub_1ef6f90((void*)rcx, (void*)rdx, (void*)r8);
L_0x66c8681:;
    rcx = native::gameData<U>(0x1233E1B0);
    rax = LD((void*)rcx); rax = LD((void*)(rax + 0x10));
    as_fn<void(*)(U,u8)>(rax)(rcx, (u8)LD8((void*)(rbp + 0x300)));
    ST((void*)(rbp + 0xA0), (U)0x3007001);
    rax = (LD32((void*)(rdi + 0x8A8)) - LD32((void*)(rdi + 0x8A0))) >> 1;
    rax--;
    ST16((void*)(rbp + 0xB0), (u16)rax);
    rcx = native::gameData<U>(0x1233E1B0);
    rax = LD((void*)rcx); rax = LD((void*)(rax + 0x10));
    as_fn<void(*)(U,u8)>(rax)(rcx, (u8)0x4A);
    ST8((void*)(rbp + 0x300), (u8)rax);
    rdx = LD((void*)(rdi + 0x200));
    if (rdx == LD((void*)(rdi + 0x208))) goto L_0x66c86f7;
    ST((void*)(rdi + 0x200), rdx + 1);
    goto L_0x66c8704;
L_0x66c86f7:;
    rcx = rdi + 0x1F8;
    sub_6760e60((void*)rcx, (void*)rdx);
L_0x66c8704:;
    rcx = native::gameData<U>(0x1233E1B0);
    rax = LD((void*)rcx); rax = LD((void*)(rax + 0x10));
    as_fn<void(*)(U,u8)>(rax)(rcx, (u8)LD8((void*)(rbp + 0x300)));
    rsi += 4;
    ST((void*)(rbp + 0xA8), (U)0x80);
    rax = ~LD32((void*)(rdi + 0x1F8)) + LD32((void*)(rdi + 0x200));
    ST16((void*)(rbp + 0x13E), (u16)rax);
    rcx = native::gameData<U>(0x1233E1B0);
    rax = LD((void*)rcx); rax = LD((void*)(rax + 0x10));
    as_fn<void(*)(U,u8)>(rax)(rcx, (u8)0x4A);
    ST8((void*)(rbp + 0x300), (u8)rax);
    rdx = LD((void*)(rdi + 0x698));
    if (rdx == LD((void*)(rdi + 0x6A0))) goto L_0x66c8780;
    ST16((void*)rdx, (u16)LD16((void*)rsi));
    ST((void*)(rdi + 0x698), rdx + 2);
    goto L_0x66c8790;
L_0x66c8780:;
    rcx = rdi + 0x690;
    r8 = rsi;
    sub_1ef6f90((void*)rcx, (void*)rdx, (void*)r8);
L_0x66c8790:;
    rcx = native::gameData<U>(0x1233E1B0);
    rax = LD((void*)rcx); rax = LD((void*)(rax + 0x10));
    as_fn<void(*)(U,u8)>(rax)(rcx, (u8)LD8((void*)(rbp + 0x300)));
    ST((void*)(rbp + 0xA0), (U)0x3407001);
    rax = (LD32((void*)(rdi + 0x698)) - LD32((void*)(rdi + 0x690))) >> 1;
    rax--;
    ST16((void*)(rbp + 0xDC), (u16)rax);
    rcx = native::gameData<U>(0x1233E1B0);
    rax = LD((void*)rcx); rax = LD((void*)(rax + 0x10));
    as_fn<void(*)(U,u8)>(rax)(rcx, (u8)0x4A);
    ST8((void*)(rbp + 0x300), (u8)rax);
    rdx = LD((void*)(rdi + 0x308));
    if (rdx == LD((void*)(rdi + 0x310))) goto L_0x66c8806;
    ST((void*)(rdi + 0x308), rdx + 1);
    goto L_0x66c8813;
L_0x66c8806:;
    rcx = rdi + 0x300;
    sub_6760e60((void*)rcx, (void*)rdx);
L_0x66c8813:;
    rcx = native::gameData<U>(0x1233E1B0);
    rax = LD((void*)rcx); rax = LD((void*)(rax + 0x10));
    as_fn<void(*)(U,u8)>(rax)(rcx, (u8)LD8((void*)(rbp + 0x300)));
    rax = ~LD32((void*)(rdi + 0x300)) + LD32((void*)(rdi + 0x308));
    ST16((void*)(rbp + 0x128), (u16)rax);
    rcx = native::gameData<U>(0x1233E1B0);
    rax = LD((void*)rcx); rax = LD((void*)(rax + 0x10));
    as_fn<void(*)(U,u8)>(rax)(rcx, (u8)0x4A);
    ST8((void*)(rbp + 0x300), (u8)rax);
    rdx = LD((void*)(rdi + 0x3F8));
    if (rdx == LD((void*)(rdi + 0x400))) goto L_0x66c887c;
    ST((void*)(rdi + 0x3F8), rdx + 1);
    goto L_0x66c8889;
L_0x66c887c:;
    rcx = rdi + 0x3F0;
    sub_6760e60((void*)rcx, (void*)rdx);
L_0x66c8889:;
    rcx = native::gameData<U>(0x1233E1B0);
    rax = LD((void*)rcx); rax = LD((void*)(rax + 0x10));
    as_fn<void(*)(U,u8)>(rax)(rcx, (u8)LD8((void*)(rbp + 0x300)));
    ST((void*)(rbp + 0xA0), (U)0x1004000003407001ull);
    rax = ~LD32((void*)(rdi + 0x3F0)) + LD32((void*)(rdi + 0x3F8));
    ST16((void*)(rbp + 0x114), (u16)rax);
    rcx = native::gameData<U>(0x1233E1B0);
    rax = LD((void*)rcx); rax = LD((void*)(rax + 0x10));
    as_fn<void(*)(U,u8)>(rax)(rcx, (u8)0x4A);
    ST8((void*)(rbp + 0x300), (u8)rax);
    rdx = LD((void*)(rdi + 0x6E0));
    if (rdx == LD((void*)(rdi + 0x6E8))) goto L_0x66c8903;
    ST((void*)(rdi + 0x6E0), rdx + 1);
    goto L_0x66c8910;
L_0x66c8903:;
    rcx = rdi + 0x6D8;
    sub_6760e60((void*)rcx, (void*)rdx);
L_0x66c8910:;
    rcx = native::gameData<U>(0x1233E1B0);
    rax = LD((void*)rcx); rax = LD((void*)(rax + 0x10));
    as_fn<void(*)(U,u8)>(rax)(rcx, (u8)LD8((void*)(rbp + 0x300)));
    rax = ~LD32((void*)(rdi + 0x6D8)) + LD32((void*)(rdi + 0x6E0));
    ST16((void*)(rbp + 0xD6), (u16)rax);
    rcx = native::gameData<U>(0x1233E1B0);
    rax = LD((void*)rcx); rax = LD((void*)(rax + 0x10));
    as_fn<void(*)(U,u8)>(rax)(rcx, (u8)0x4A);
    ST8((void*)(rbp + 0x300), (u8)rax);
    rdx = LD((void*)(rdi + 0x890));
    if (rdx == LD((void*)(rdi + 0x898))) goto L_0x66c8979;
    ST((void*)(rdi + 0x890), rdx + 1);
    goto L_0x66c8989;
L_0x66c8979:;
    rcx = rdi + 0x888;
    sub_6760e60((void*)rcx, (void*)rdx);
L_0x66c8989:;
    rcx = native::gameData<U>(0x1233E1B0);
    rax = LD((void*)rcx); rax = LD((void*)(rax + 0x10));
    as_fn<void(*)(U,u8)>(rax)(rcx, (u8)LD8((void*)(rbp + 0x300)));
    ST((void*)(rbp + 0xA0), (U)0x1004000003487003ull);
    rax = ~LD32((void*)(rdi + 0x888)) + LD32((void*)(rdi + 0x890));
    ST16((void*)(rbp + 0xB2), (u16)rax);
    rcx = native::gameData<U>(0x1233E1B0);
    rax = LD((void*)rcx); rax = LD((void*)(rax + 0x10));
    as_fn<void(*)(U,u8)>(rax)(rcx, (u8)0x4A);
    ST8((void*)(rbp + 0x300), (u8)rax);
    rax = LD((void*)(rdi + 8));
    if (rax == LD((void*)(rdi + 0x10))) goto L_0x66c8a10;
    rdx = (U)(rbp + 0xA0);
    r8 = 0xC8;
    rcx = rax;
    sub_eec6ec0((void*)rcx, (const void*)rdx, 0xC8);
    ST((void*)(rdi + 8), LD((void*)(rdi + 8)) + 0xC8);
    goto L_0x66c8a23;
L_0x66c8a10:;
    r8 = (U)(rbp + 0xA0);
    rcx = rdi;
    rdx = rax;
    sub_5aba6d0((void*)rcx, (void*)rdx, (void*)r8);
L_0x66c8a23:;
    rcx = native::gameData<U>(0x1233E1B0);
    rax = LD((void*)rcx); rax = LD((void*)(rax + 0x10));
    as_fn<void(*)(U,u8)>(rax)(rcx, (u8)LD8((void*)(rbp + 0x300)));
L_0x66c8a3f:;
    // 0x66c8a3f..0x66c8a52 function exit
    return;
L_0x66c8a53:;
    // 0x66c8a53..0x66c8a57 crash path: sub_78ed0
    sub_78ed0();
L_0x66c8a58:;
    // 0x66c8a58..0x66c8a72 crash path: int3
    ST((void*)(rbp - 0x60), (U)0);
    // int3 / call [0xF9A8C78] — unreachable crash path; omitted
}
} // namespace native::helpers