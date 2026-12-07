// LIFT 0xe87ac30 size 0xa4c 1.26.62.01 sub_e87ac30
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e87ac30.h"
#include "client/features/render/native/helpers/sub_77d80.h"
#include "client/features/render/native/helpers/sub_aa710.h"
#include "client/features/render/native/helpers/sub_114360.h"
#include "client/features/render/native/helpers/sub_bcd4740.h"
#include "client/features/render/native/helpers/sub_e87bd50.h"

#include <cstdint>
#include <cstddef>

// Boundary callees (not in the lift set); declared with the ABI their call sites set up.
extern "C" void sub_11a480(void*, void*, void*);
extern "C" void sub_11a650(void*);
extern "C" void sub_11a720(void*, void*, void*);
extern "C" void sub_11ae20(void*, void*);
extern "C" void sub_26bb30(void*, void*);
extern "C" void sub_75b60(void);
extern "C" void sub_75c10(void*);
extern "C" void sub_82cf0(void*);
extern "C" void sub_9bc830(void*);
extern "C" bool sub_a1b340(void*, void*);
extern "C" void sub_11cc4b0(void*, void*);
extern "C" void sub_11cccc0(void*, void*);

namespace native {
void* sub_e935700(void*);
int sub_eec6eb0(const void*, const void*, std::size_t);
float sub_eec73f0(float);
} // namespace native

namespace native::helpers {

LIFT_FN(sub_e87ac30, "sub_e87ac30", 0xe87ac30, sub_e87ac30, nullptr);

// Verbatim call instructions from [0xe87ac30, 0xe87b67c) (rdis output).
#if 0
0xe87acbf  call 0x11A480
0xe87ad13  call 0xEEC73F0
0xe87ad6b  call 0xEEC73F0
0xe87ad9b  call 0x77D80
0xe87adb9  call 0x11A720
0xe87ae18  call 0xE935700
0xe87ae30  call 0x11A650
0xe87ae91  call 0x26BB30
0xe87aebf  call 0x11AE20
0xe87aee8  call 0x114360
0xe87af58  call qword ptr [0xF99FFA0]
0xe87af8e  call qword ptr [0xF99FFA0]
0xe87afdf  call 0xAA710
0xe87b023  call 0x82CF0
0xe87b064  call 0xE935700
0xe87b0c1  call 0x26BB30
0xe87b1fa  call 0xEEC6EB0
0xe87b296  call 0xEEC6EB0
0xe87b2d3  call 0x11AE20
0xe87b2f4  call 0x114360
0xe87b357  call 0xEEC6EB0
0xe87b379  call 0xA1B340
0xe87b3a9  call 0xAA710
0xe87b3cd  call 0xE87BD50
0xe87b3e3  call 0x75C10
0xe87b402  call 0x75C10
0xe87b433  call 0x82CF0
0xe87b478  call 0xE935700
0xe87b480  call 0x75C10
0xe87b497  call 0x11CCCC0
0xe87b4c3  call 0xBCD4740
0xe87b506  call 0xE935700
0xe87b57b  call 0xE935700
0xe87b599  call 0x11CC4B0
0xe87b5a7  call 0xE935700
0xe87b5c3  call 0xBCD4740
0xe87b602  call 0xE935700
0xe87b633  call 0x9BC830
0xe87b641  call 0x9BC830
0xe87b662  call qword ptr [0xF9A8C78]
0xe87b669  call 0x75B60
0xe87b66f  call 0x75B60
0xe87b675  call 0x75B60
#endif

// Layout checks live in sub_e87ac30.h; this translation unit keeps the word
// static_assert so the layout contract is always compiled alongside the lift.
static_assert(offsetof(sub_e87ac30_rdx, sentinel) == 0x8, "sub_0xe87ac30 layout check");

namespace {
using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i64 = std::int64_t;
} // namespace

#define M8(a)  (*reinterpret_cast<std::uint8_t*>(static_cast<std::uintptr_t>(a)))
#define M32(a) (*reinterpret_cast<std::uint32_t*>(static_cast<std::uintptr_t>(a)))
#define M64(a) (*reinterpret_cast<std::uint64_t*>(static_cast<std::uintptr_t>(a)))
#define MFL(a) (*reinterpret_cast<float*>(static_cast<std::uintptr_t>(a)))

bool sub_e87ac30(void* a1, void* a2, void* a3) {
    alignas(16) std::uint8_t frame[0x120];
    std::uint8_t* const rbpp = frame + 0x60;
    const u64 rbp = reinterpret_cast<u64>(rbpp);

    u64 rax = 0, rbx = 0, rcx = 0, rdx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
    u64 r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    u64 tq = 0, tq2 = 0, tsign = 0, trdi = 0, trdx = 0;
    i64 ts = 0;
    bool beq = false;
    float xmm0 = 0.0f, xmm1 = 0.0f, xmm6 = 0.0f, xmm8 = 0.0f;

#define F8(o)  (*reinterpret_cast<std::uint8_t*>(rbpp + (o)))
#define F32(o) (*reinterpret_cast<std::uint32_t*>(rbpp + (o)))
#define F64(o) (*reinterpret_cast<std::uint64_t*>(rbpp + (o)))
#define FFL(o) (*reinterpret_cast<float*>(rbpp + (o)))

    // ABI prologue (push rbp/r15/...; sub rsp,0x128; xmm spills) is stack plumbing.
    // 0xe87ac30..0xe87ac82
    F64(0x68) = 0xFFFFFFFFFFFFFFFEull;
    F64(0x60) = reinterpret_cast<u64>(a3);
    F64(0x20) = reinterpret_cast<u64>(a1);
    F64(0x30) = reinterpret_cast<u64>(a2);
    rsi = reinterpret_cast<u64>(a2);
    rsi = M64(rsi + 8);
    r13 = M64(rsi);
    if (r13 == rsi) goto L_e87ae4b;

    // 0xe87ac82..0xe87aca0
    rbx = rbp - 0x50;
    r14 = rbp;
    xmm6 = native::gameData<float>(0xEEE6700);

    // 0xe87aca0..0xe87acae
L_e87aca0:;
    rax = M64(r13 + 0x30);
    if (rax == M64(r13 + 0x38)) goto L_e87aec7;

    // 0xe87acae..0xe87acd9
    M32(rbp) = 0;
    sub_11a480(reinterpret_cast<void*>(rbp - 0x50), reinterpret_cast<void*>(rbp), reinterpret_cast<void*>(rbp + 0x40));
    r12 = M64(r13 + 0x30);
    r15 = M64(r13 + 0x38);
    ts = static_cast<i64>(r15 - r12) >> 5;
    rax = static_cast<u64>(ts);
    if (ts < 0) goto L_e87acf0;

    // 0xe87acd9..0xe87ace3
    xmm0 = static_cast<float>(static_cast<i64>(rax));
    goto L_e87ad08;

    // 0xe87ace3..0xe87acf0 (nop padding)
L_e87ace3:;

    // 0xe87acf0..0xe87ad08
L_e87acf0:;
    rcx = rax >> 1;
    rax = (rax & 1) | rcx;
    xmm0 = static_cast<float>(static_cast<i64>(rax));
    xmm0 = xmm0 + xmm0;

    // 0xe87ad08..0xe87ad21
L_e87ad08:;
    xmm8 = FFL(-0x50);
    xmm0 = xmm0 / xmm8;
    xmm0 = native::sub_eec73f0(xmm0);
    rax = F64(-0x40);
    if (static_cast<i64>(rax) < 0) goto L_e87ad30;

    // 0xe87ad21..0xe87ad2b
    xmm1 = static_cast<float>(static_cast<i64>(rax));
    goto L_e87ad48;

    // 0xe87ad2b..0xe87ad30 (nop)
L_e87ad2b:;

    // 0xe87ad30..0xe87ad48
L_e87ad30:;
    rcx = rax >> 1;
    rax = (rax & 1) | rcx;
    xmm1 = static_cast<float>(static_cast<i64>(rax));
    xmm1 = xmm1 + xmm1;

    // 0xe87ad48..0xe87ad98
L_e87ad48:;
    tq = static_cast<u64>(static_cast<i64>(xmm0));
    tsign = static_cast<u64>(static_cast<i64>(tq) >> 63);
    tq2 = static_cast<u64>(static_cast<i64>(xmm0 - xmm6));
    trdi = (tq2 & tsign) | tq;
    xmm1 = xmm1 / xmm8;
    xmm0 = xmm1;
    xmm0 = native::sub_eec73f0(xmm0);
    tq = static_cast<u64>(static_cast<i64>(xmm0));
    tsign = static_cast<u64>(static_cast<i64>(tq) >> 63);
    tq2 = static_cast<u64>(static_cast<i64>(xmm0 - xmm6));
    trdx = (tq2 & tsign) | tq;
    if (trdi > trdx) trdx = trdi;
    rdx = trdx;
    if (rdx <= F64(-0x18)) goto L_e87ada9;

    // 0xe87ad98..0xe87ada9
    sub_77d80(reinterpret_cast<HashTable*>(rbp - 0x50), rdx);
    r12 = M64(r13 + 0x30);
    r15 = M64(r13 + 0x38);

    // 0xe87ada9..0xe87adae
L_e87ada9:;
    if (r12 == r15) goto L_e87ade0;

    // 0xe87adae..0xe87adb0 (nop)
L_e87adae:;

    // 0xe87adb0..0xe87adc9
L_e87adb0:;
    sub_11a720(reinterpret_cast<void*>(rbp - 0x50), reinterpret_cast<void*>(rbp), reinterpret_cast<void*>(r12));
    rdi = M8(rbp + 8);
    if (static_cast<u8>(rdi) != 1) goto L_e87ade3;

    // 0xe87adc9..0xe87add2
    r12 = r12 + 0x20;
    if (r12 != r15) goto L_e87adb0;

    // 0xe87add2..0xe87add4
    goto L_e87ade3;

    // 0xe87add4..0xe87ade0 (nop)
L_e87add4:;

    // 0xe87ade0..0xe87ade3
L_e87ade0:;
    rdi = (rdi & 0xFFFFFFFFFFFFFF00ull) | 1ull;

    // 0xe87ade3..0xe87adec
L_e87ade3:;
    rcx = F64(-0x38);
    if (rcx == 0) goto L_e87ae2c;

    // 0xe87adec..0xe87adfc
    rdx = F64(-0x28);
    rdx = rdx - rcx;
    if (rdx < 0x1000) goto L_e87ae18;

    // 0xe87adfc..0xe87ae11
    rax = M64(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - rax;
    if (rcx >= 0x20) goto L_e87b64f;

    // 0xe87ae11..0xe87ae18
    rdx = rdx + 0x27;
    rcx = rax;

    // 0xe87ae18..0xe87ae2c
L_e87ae18:;
    native::sub_e935700(reinterpret_cast<void*>(rcx));
    rax = rbp - 0x38;
    M64(rax) = 0;
    M64(rax + 8) = 0;
    M64(rax + 0x10) = 0;

    // 0xe87ae2c..0xe87ae3e
L_e87ae2c:;
    sub_11a650(reinterpret_cast<void*>(rbp - 0x48));
    if (static_cast<u8>(rdi) == 0) goto L_e87aec7;

    // 0xe87ae3e..0xe87ae4b
    r13 = M64(r13);
    if (r13 != rsi) goto L_e87aca0;

    // 0xe87ae4b..0xe87ae64
L_e87ae4b:;
    r15 = F64(0x60);
    rax = M64(r15);
    beq = (rax == M64(r15 + 8));
    r12 = F64(0x30);
    r13 = F64(0x20);
    if (beq) goto L_e87b491;

    // 0xe87ae64..0xe87ae80
    M64(rbp) = 0;
    M64(rbp + 8) = 0;
    M64(rbp + 0x10) = 0;
    rcx = M64(rax + 0x18);
    F64(-0x50) = rcx;
    if (rcx == 0) goto L_e87ae9e;

    // 0xe87ae80..0xe87ae8a
    rcx = rcx >> 0x3B;
    if (rcx != 0) goto L_e87b669;

    // 0xe87ae8a..0xe87ae9e
L_e87ae8a:;
    sub_26bb30(reinterpret_cast<void*>(rbp), reinterpret_cast<void*>(rbp - 0x50));
    rax = F64(0x60);
    rax = M64(rax);

    // 0xe87ae9e..0xe87aeb0
L_e87ae9e:;
    rsi = M64(rax + 0x10);
    rdi = rbp;
    rbx = rsi;

    // 0xe87aeb0..0xe87aeb8
L_e87aeb0:;
    rbx = M64(rbx);
    if (rbx == rsi) goto L_e87aed6;

    // 0xe87aeb8..0xe87aec7
    sub_11ae20(reinterpret_cast<void*>(rdi), reinterpret_cast<void*>(rbx + 0x10));
    goto L_e87aeb0;

    // 0xe87aec7..0xe87aed6
L_e87aec7:;
    rdi = 0;
    r15 = F64(0x60);
    r12 = F64(0x30);
    goto L_e87b53f;

    // 0xe87aed6..0xe87af14
L_e87aed6:;
    rcx = M64(rbp);
    rdx = M64(rbp + 8);
    r8 = rdx - rcx;
    r8 = static_cast<u64>(static_cast<i64>(r8) >> 5);
    sub_114360(reinterpret_cast<u8*>(rcx), reinterpret_cast<u8*>(rdx), static_cast<std::intptr_t>(r8));
    xmm6 = 0.0f;
    M64(rbp + 0x40) = 0;
    M64(rbp + 0x48) = 0;
    M64(rbp + 0x50) = 0;
    r15 = F64(0x60);
    r14 = M64(r15);
    rsi = M64(r15 + 8);
    rax = rsi - r14;
    if (rax == 0) goto L_e87b07f;

    // 0xe87af14..0xe87af33
    rax = static_cast<u64>(static_cast<i64>(rax) >> 3);
    rsi = 0xF0F0F0F0F0F0F0F1ull;
    rsi = rsi * rax;
    rax = rsi;
    rax = rax >> 0x3A;
    if (rax != 0) goto L_e87b66f;

    // 0xe87af33..0xe87af40
    rdi = rsi;
    rdi = rdi << 6;
    if (rsi < 0x40) goto L_e87af7d;

    // 0xe87af40..0xe87af6b
    rbx = rdi | 0x27;
    rcx = native::gameData<u64>(0x1233E1A8);
    rax = M64(rcx);
    rax = M64(rax + 8);
    rdx = rbx;
    r12 = reinterpret_cast<u64 (*)(u64, u64)>(rax)(rcx, rdx);
    if (r12 == 0) goto L_e87b630;

    // 0xe87af6b..0xe87af7d
L_e87af6b:;
    rax = r12;
    r12 = r12 + 0x27;
    r12 = r12 & 0xFFFFFFFFFFFFFFE0ull;
    M64(r12 - 8) = rax;
    goto L_e87afa1;

    // 0xe87af7d..0xe87afa1
L_e87af7d:;
    rcx = native::gameData<u64>(0x1233E1A8);
    rax = M64(rcx);
    rax = M64(rax + 8);
    rdx = rdi;
    r12 = reinterpret_cast<u64 (*)(u64, u64)>(rax)(rcx, rdx);
    if (r12 == 0) goto L_e87b63e;

    // 0xe87afa1..0xe87afbe
L_e87afa1:;
    rax = rbp + 0x40;
    F64(-0x50) = rax;
    F64(-0x48) = r12;
    F64(-0x40) = rsi;
    rbx = F64(0x40);
    rsi = F64(0x48);
    if (rbx == rsi) goto L_e87b005;

    // 0xe87afbe..0xe87afd0
    rax = 0;
    r14 = rbp - 0x10;
    F64(0x28) = r12;

    // 0xe87afd0..0xe87b001
L_e87afd0:;
    F64(0x38) = rax;
    rdx = rbx + rax;
    rcx = r12 + rax;
    r8 = r14;
    sub_aa710(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rcx = F64(0x38);
    rax = rbx + rcx;
    rax = rax + 0x40;
    rcx = rcx + 0x40;
    beq = (rax != rsi);
    r12 = F64(0x28);
    rax = rcx;
    if (beq) goto L_e87afd0;

    // 0xe87b001..0xe87b005
L_e87b001:;
    rbx = F64(0x40);

    // 0xe87b005..0xe87b016
L_e87b005:;
    F64(-0x48) = 0;
    r15 = F64(0x60);
    if (rbx == 0) goto L_e87b069;

    // 0xe87b016..0xe87b01f
    rsi = F64(0x48);
    if (rbx == rsi) goto L_e87b035;

    // 0xe87b01f..0xe87b020 (nop)
L_e87b01f:;

    // 0xe87b020..0xe87b031
L_e87b020:;
    sub_82cf0(reinterpret_cast<void*>(rbx));
    rbx = rbx + 0x40;
    if (rbx != rsi) goto L_e87b020;

    // 0xe87b031..0xe87b035
    rbx = F64(0x40);

    // 0xe87b035..0xe87b045
L_e87b035:;
    rdx = F64(0x50);
    rdx = rdx - rbx;
    if (rdx < 0x1000) goto L_e87b061;

    // 0xe87b045..0xe87b05a
    rax = M64(rbx - 8);
    rbx = rbx - 8;
    rbx = rbx - rax;
    if (rbx >= 0x20) goto L_e87b64f;

    // 0xe87b05a..0xe87b061
    rdx = rdx | 0x27;
    rbx = rax;

    // 0xe87b061..0xe87b069
L_e87b061:;
    native::sub_e935700(reinterpret_cast<void*>(rbx));

    // 0xe87b069..0xe87b07f
L_e87b069:;
    F64(0x40) = r12;
    F64(0x48) = r12;
    rdi = rdi + r12;
    F64(0x50) = rdi;
    r14 = M64(r15);
    rsi = M64(r15 + 8);

    // 0xe87b07f..0xe87b096
L_e87b07f:;
    rbx = 0x100000001B3ull;
    F64(0x38) = rsi;
    if (r14 == rsi) goto L_e87b417;

    // 0xe87b096..0xe87b0af
L_e87b096:;
    M64(rbp - 0x50) = 0;
    M64(rbp - 0x48) = 0;
    M64(rbp - 0x40) = 0;
    rax = M64(r14 + 0x18);
    F64(-0x10) = rax;
    if (rax == 0) goto L_e87b0c7;

    // 0xe87b0af..0xe87b0b9
    rax = rax >> 0x3B;
    if (rax != 0) goto L_e87b675;

    // 0xe87b0b9..0xe87b0c7
L_e87b0b9:;
    sub_26bb30(reinterpret_cast<void*>(rbp - 0x50), reinterpret_cast<void*>(rbp - 0x10));

    // 0xe87b0c7..0xe87b0de
L_e87b0c7:;
    rax = r14 + 8;
    F64(-8) = rax;
    rax = M64(r14 + 0x10);
    r12 = rax;
    F64(0x28) = r14;
    F64(-0x58) = rax;

    // 0xe87b0de..0xe87b0eb
L_e87b0de:;
    r12 = M64(r12);
    if (r12 == rax) goto L_e87b2e2;

    // 0xe87b0eb..0xe87b0f8
    r13 = r12 + 0x10;
    if (M64(r12 + 0x28) < 0x10) goto L_e87b0fd;

    // 0xe87b0f8..0xe87b0fd
    r13 = M64(r12 + 0x10);

    // 0xe87b0fd..0xe87b115
L_e87b0fd:;
    rdi = M64(r12 + 0x20);
    rdx = 0xCBF29CE484222325ull;
    if (rdi == 0) goto L_e87b197;

    // 0xe87b115..0xe87b120
    rax = static_cast<u64>(static_cast<u32>(rdi) & 3u);
    if (rdi >= 4) goto L_e87b124;

    // 0xe87b120..0xe87b124
    rcx = 0;
    goto L_e87b172;

    // 0xe87b124..0xe87b130
L_e87b124:;
    r8 = rdi & 0xFFFFFFFFFFFFFFFCull;
    rcx = 0;

    // 0xe87b130..0xe87b16d
L_e87b130:;
    r9 = static_cast<u64>(M8(r13 + rcx));
    r9 = r9 ^ rdx;
    r9 = r9 * rbx;
    rdx = static_cast<u64>(M8(r13 + rcx + 1));
    rdx = rdx ^ r9;
    rdx = rdx * rbx;
    r9 = static_cast<u64>(M8(r13 + rcx + 2));
    r9 = r9 ^ rdx;
    r9 = r9 * rbx;
    rdx = static_cast<u64>(M8(r13 + rcx + 3));
    rdx = rdx ^ r9;
    rdx = rdx * rbx;
    rcx = rcx + 4;
    if (r8 != rcx) goto L_e87b130;

    // 0xe87b16d..0xe87b172
    if (rax == 0) goto L_e87b197;

    // 0xe87b172..0xe87b180
L_e87b172:;
    rcx = rcx + r13;
    r9 = rdx;
    r8 = 0;

    // 0xe87b180..0xe87b197
L_e87b180:;
    rdx = static_cast<u64>(M8(rcx + r8));
    rdx = rdx ^ r9;
    rdx = rdx * rbx;
    r8 = r8 + 1;
    r9 = rdx;
    if (rax != r8) goto L_e87b180;

    // 0xe87b197..0xe87b1b9
L_e87b197:;
    rax = F64(0x30);
    rdx = rdx & M64(rax + 0x30);
    rsi = M64(rax + 8);
    rax = M64(rax + 0x18);
    rdx = rdx << 4;
    r14 = M64(rax + rdx + 8);
    if (r14 == rsi) goto L_e87b3fe;

    // 0xe87b1b9..0xe87b1c2
    r15 = M64(rax + rdx);
    if (rdi == 0) goto L_e87b22d;

    // 0xe87b1c2..0xe87b1d6
L_e87b1c2:;
    if (rdi != M64(r14 + 0x20)) goto L_e87b203;

    // 0xe87b1d6..0xe87b1dd
L_e87b1d6:;
    if (M64(r14 + 0x28) < 0x10) goto L_e87b1f0;

    // 0xe87b1dd..0xe87b1e3
    rdx = M64(r14 + 0x10);
    goto L_e87b1f4;

    // 0xe87b1e3..0xe87b1f0 (nop)
L_e87b1e3:;

    // 0xe87b1f0..0xe87b1f4
L_e87b1f0:;
    rdx = r14 + 0x10;

    // 0xe87b1f4..0xe87b203
L_e87b1f4:;
    rcx = r13;
    r8 = rdi;
    rax = static_cast<u64>(static_cast<u32>(native::sub_eec6eb0(reinterpret_cast<const void*>(rcx), reinterpret_cast<const void*>(rdx), static_cast<std::size_t>(r8))));
    if (static_cast<u32>(rax) == 0) goto L_e87b234;

    // 0xe87b203..0xe87b20c
L_e87b203:;
    if (r14 == r15) goto L_e87b3fe;

    // 0xe87b20c..0xe87b216
    r14 = M64(r14 + 8);
    if (rdi == M64(r14 + 0x20)) goto L_e87b1d6;

    // 0xe87b216..0xe87b218
    goto L_e87b203;

    // 0xe87b218..0xe87b220 (nop)
L_e87b218:;

    // 0xe87b220..0xe87b229
L_e87b220:;
    if (r14 == r15) goto L_e87b3fe;

    // 0xe87b229..0xe87b22d
    r14 = M64(r14 + 8);

    // 0xe87b22d..0xe87b234
L_e87b22d:;
    if (M64(r14 + 0x20) != 0) goto L_e87b220;

    // 0xe87b234..0xe87b23d
L_e87b234:;
    if (r14 == rsi) goto L_e87b3fe;

    // 0xe87b23d..0xe87b24e
    rsi = M64(r14 + 0x30);
    r14 = M64(r14 + 0x38);
    if (rsi == r14) goto L_e87b3fe;

    // 0xe87b24e..0xe87b256
    if (M64(r12 + 0x48) < 0x10) goto L_e87b25d;

    // 0xe87b256..0xe87b25d
    rdi = M64(r12 + 0x30);
    goto L_e87b262;

    // 0xe87b25d..0xe87b262
L_e87b25d:;
    rdi = r12 + 0x30;

    // 0xe87b262..0xe87b26c
L_e87b262:;
    r13 = M64(r12 + 0x40);
    if (r13 != 0) goto L_e87b2ac;

    // 0xe87b26c..0xe87b270 (nop)
L_e87b26c:;

    // 0xe87b270..0xe87b277
L_e87b270:;
    if (M64(rsi + 0x10) == 0) goto L_e87b2c1;

    // 0xe87b277..0xe87b280
    rsi = rsi + 0x20;
    if (rsi != r14) goto L_e87b270;

    // 0xe87b280..0xe87b285
    goto L_e87b3fe;

    // 0xe87b285..0xe87b290 (nop)
L_e87b285:;

    // 0xe87b290..0xe87b29f
L_e87b290:;
    rdx = rdi;
    r8 = r13;
    rax = static_cast<u64>(static_cast<u32>(native::sub_eec6eb0(reinterpret_cast<const void*>(rcx), reinterpret_cast<const void*>(rdx), static_cast<std::size_t>(r8))));
    if (static_cast<u32>(rax) == 0) goto L_e87b2c1;

    // 0xe87b29f..0xe87b2ac
L_e87b29f:;
    rsi = rsi + 0x20;
    if (rsi == r14) goto L_e87b3fe;

    // 0xe87b2ac..0xe87b2b2
L_e87b2ac:;
    if (M64(rsi + 0x10) != r13) goto L_e87b29f;

    // 0xe87b2b2..0xe87b2bc
L_e87b2b2:;
    rcx = rsi;
    if (M64(rsi + 0x18) < 0x10) goto L_e87b290;

    // 0xe87b2bc..0xe87b2c1
    rcx = M64(rsi);
    goto L_e87b290;

    // 0xe87b2c1..0xe87b2ca
L_e87b2c1:;
    if (rsi == r14) goto L_e87b3fe;

    // 0xe87b2ca..0xe87b2e2
    sub_11ae20(reinterpret_cast<void*>(rbp - 0x50), reinterpret_cast<void*>(r12 + 0x10));
    rax = F64(-0x58);
    goto L_e87b0de;

    // 0xe87b2e2..0xe87b318
L_e87b2e2:;
    rcx = F64(-0x50);
    rdx = F64(-0x48);
    r8 = rdx - rcx;
    r8 = static_cast<u64>(static_cast<i64>(r8) >> 5);
    sub_114360(reinterpret_cast<u8*>(rcx), reinterpret_cast<u8*>(rdx), static_cast<std::intptr_t>(r8));
    rsi = F64(-0x50);
    rdi = F64(-0x48);
    rax = rdi - rsi;
    r14 = F64(0);
    rcx = F64(8);
    rcx = rcx - r14;
    if (rax == rcx) goto L_e87b325;

    // 0xe87b318..0xe87b31d
    goto L_e87b3fe;

    // 0xe87b31d..0xe87b325
L_e87b31d:;
    rsi = rsi + 0x20;
    r14 = r14 + 0x20;

    // 0xe87b325..0xe87b32a
L_e87b325:;
    if (rsi == rdi) goto L_e87b365;

    // 0xe87b32a..0xe87b334
    rdx = r14;
    if (M64(r14 + 0x18) < 0x10) goto L_e87b337;

    // 0xe87b334..0xe87b337
    rdx = M64(r14);

    // 0xe87b337..0xe87b341
L_e87b337:;
    rcx = rsi;
    if (M64(rsi + 0x18) < 0x10) goto L_e87b344;

    // 0xe87b341..0xe87b344
    rcx = M64(rsi);

    // 0xe87b344..0xe87b352
L_e87b344:;
    r8 = M64(r14 + 0x10);
    if (M64(rsi + 0x10) != r8) goto L_e87b3fe;

    // 0xe87b352..0xe87b357
    if (r8 == 0) goto L_e87b31d;

    // 0xe87b357..0xe87b360
    rax = static_cast<u64>(static_cast<u32>(native::sub_eec6eb0(reinterpret_cast<const void*>(rcx), reinterpret_cast<const void*>(rdx), static_cast<std::size_t>(r8))));
    if (static_cast<u32>(rax) == 0) goto L_e87b31d;

    // 0xe87b360..0xe87b365
    goto L_e87b3fe;

    // 0xe87b365..0xe87b372
L_e87b365:;
    r12 = F64(0x40);
    rdi = F64(0x48);
    if (r12 == rdi) goto L_e87b398;

    // 0xe87b372..0xe87b383
L_e87b372:;
    rcx = r12;
    rdx = F64(-8);
    beq = sub_a1b340(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    if (beq) goto L_e87b38f;

    // 0xe87b383..0xe87b38c
    r12 = r12 + 0x40;
    if (r12 != rdi) goto L_e87b372;

    // 0xe87b38c..0xe87b38f
    r12 = rdi;

    // 0xe87b38f..0xe87b398
L_e87b38f:;
    rdi = F64(0x48);
    if (r12 != rdi) goto L_e87b3fe;

    // 0xe87b398..0xe87b3c2
L_e87b398:;
    if (rdi == F64(0x50)) goto L_e87b3c2;

    // 0xe87b39e..0xe87b3c0
    rcx = rdi;
    rdx = F64(-8);
    r8 = rbp - 0x10;
    sub_aa710(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    r13 = F64(0x20);
    r14 = F64(0x28);
    rsi = F64(0x38);
    F64(0x48) = F64(0x48) + 0x40;
    goto L_e87b3df;

    // 0xe87b3c2..0xe87b3df
L_e87b3c2:;
    sub_e87bd50(reinterpret_cast<sub_e87bd50_rcx*>(rbp + 0x40), reinterpret_cast<void*>(rdi), reinterpret_cast<void*>(F64(-8)));
    r13 = F64(0x20);
    r14 = F64(0x28);
    rsi = F64(0x38);

    // 0xe87b3df..0xe87b3fc
L_e87b3df:;
    sub_75c10(reinterpret_cast<void*>(rbp - 0x50));
    r14 = r14 + 0x88;
    r15 = F64(0x60);
    if (r14 != rsi) goto L_e87b096;
    goto L_e87b417;

    // 0xe87b3fe..0xe87b417
L_e87b3fe:;
    sub_75c10(reinterpret_cast<void*>(rbp - 0x50));
    r15 = F64(0x60);
    r13 = F64(0x20);
    r14 = F64(0x28);
    rsi = F64(0x38);

    // 0xe87b417..0xe87b424
L_e87b417:;
    rdi = F64(0x40);
    r12 = F64(0x30);
    if (rdi == 0) goto L_e87b47d;

    // 0xe87b424..0xe87b42b
    rsi = F64(0x48);
    if (rdi == rsi) goto L_e87b445;

    // 0xe87b430..0xe87b441
L_e87b430:;
    sub_82cf0(reinterpret_cast<void*>(rdi));
    rdi = rdi + 0x40;
    if (rdi != rsi) goto L_e87b430;

    // 0xe87b441..0xe87b445
    rdi = F64(0x40);

    // 0xe87b445..0xe87b457
L_e87b445:;
    rdx = F64(0x50);
    rdx = rdx - rdi;
    rsi = F64(0x38);
    if (rdx < 0x1000) goto L_e87b475;

    // 0xe87b459..0xe87b46e
    rax = M64(rdi - 8);
    rdi = rdi - 8;
    rdi = rdi - rax;
    if (rdi >= 0x20) goto L_e87b64f;

    // 0xe87b46e..0xe87b475
    rdx = rdx | 0x27;
    rdi = rax;

    // 0xe87b475..0xe87b47d
L_e87b475:;
    native::sub_e935700(reinterpret_cast<void*>(rdi));

    // 0xe87b47d..0xe87b491
L_e87b47d:;
    sub_75c10(reinterpret_cast<void*>(rbp));
    if (r14 == rsi) goto L_e87b491;
    rdi = 0;
    goto L_e87b53f;

    // 0xe87b491..0xe87b4a7
L_e87b491:;
    rcx = r13;
    rdx = r12;
    sub_11cccc0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rsi = r13 + 0x40;
    rdi = (rdi & 0xFFFFFFFFFFFFFF00ull) | 1ull;
    if (rsi == r15) goto L_e87b53f;

    // 0xe87b4ad..0xe87b4b5
    rbx = M64(rsi);
    if (rbx == 0) goto L_e87b519;

    // 0xe87b4b5..0xe87b4bc
    r14 = M64(r13 + 0x48);
    if (rbx == r14) goto L_e87b4d7;

    // 0xe87b4c0..0xe87b4d4
L_e87b4c0:;
    sub_bcd4740(reinterpret_cast<void*>(rbx));
    rbx = rbx + 0x88;
    if (rbx != r14) goto L_e87b4c0;

    // 0xe87b4d4..0xe87b4d7
    rbx = M64(rsi);

    // 0xe87b4d7..0xe87b4e5
L_e87b4d7:;
    rdx = M64(r13 + 0x50);
    rdx = rdx - rbx;
    if (rdx < 0x1000) goto L_e87b503;

    // 0xe87b4e7..0xe87b4fc
    rax = M64(rbx - 8);
    rbx = rbx - 8;
    rbx = rbx - rax;
    if (rbx >= 0x20) goto L_e87b64f;

    // 0xe87b4fc..0xe87b503
    rdx = rdx + 0x27;
    rbx = rax;

    // 0xe87b503..0xe87b519
L_e87b503:;
    native::sub_e935700(reinterpret_cast<void*>(rbx));
    M64(rsi) = 0;
    M64(rsi + 8) = 0;
    M64(rsi + 0x10) = 0;

    // 0xe87b519..0xe87b53f
L_e87b519:;
    rax = M64(r15);
    M64(r13 + 0x40) = rax;
    rax = M64(r15 + 8);
    M64(r13 + 0x48) = rax;
    rax = M64(r15 + 0x10);
    M64(r13 + 0x50) = rax;
    M64(r15) = 0;
    M64(r15 + 8) = 0;
    M64(r15 + 0x10) = 0;

    // 0xe87b53f..0xe87b549
L_e87b53f:;
    rcx = M64(r12 + 0x18);
    if (rcx == 0) goto L_e87b58e;

    // 0xe87b549..0xe87b558
    rdx = M64(r12 + 0x28);
    rdx = rdx - rcx;
    if (rdx < 0x1000) goto L_e87b576;

    // 0xe87b55a..0xe87b56f
    rax = M64(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - rax;
    if (rcx >= 0x20) goto L_e87b64f;

    // 0xe87b56f..0xe87b576
    rdx = rdx + 0x27;
    rcx = rax;

    // 0xe87b576..0xe87b58e
L_e87b576:;
    rsi = r12 + 0x18;
    native::sub_e935700(reinterpret_cast<void*>(rcx));
    M64(rsi) = 0;
    M64(rsi + 8) = 0;
    M64(rsi + 0x10) = 0;

    // 0xe87b58e..0xe87b5ac
L_e87b58e:;
    r12 = r12 + 8;
    rdx = M64(r12);
    sub_11cc4b0(reinterpret_cast<void*>(r12), reinterpret_cast<void*>(rdx));
    rcx = M64(r12);
    rdx = 0x48;
    native::sub_e935700(reinterpret_cast<void*>(rcx));
    rsi = M64(r15);
    if (rsi == 0) goto L_e87b607;

    // 0xe87b5b4..0xe87b5bb
    rbx = M64(r15 + 8);
    if (rsi == rbx) goto L_e87b5d7;

    // 0xe87b5c0..0xe87b5d4
L_e87b5c0:;
    sub_bcd4740(reinterpret_cast<void*>(rsi));
    rsi = rsi + 0x88;
    if (rsi != rbx) goto L_e87b5c0;

    // 0xe87b5d4..0xe87b5d7
    rsi = M64(r15);

    // 0xe87b5d7..0xe87b5e5
L_e87b5d7:;
    rdx = M64(r15 + 0x10);
    rdx = rdx - rsi;
    if (rdx < 0x1000) goto L_e87b5ff;

    // 0xe87b5e7..0xe87b5f8
    rax = M64(rsi - 8);
    rsi = rsi - 8;
    rsi = rsi - rax;
    if (rsi >= 0x20) goto L_e87b64f;

    // 0xe87b5f8..0xe87b5ff
    rdx = rdx + 0x27;
    rsi = rax;

    // 0xe87b5ff..0xe87b607
L_e87b5ff:;
    native::sub_e935700(reinterpret_cast<void*>(rsi));

    // 0xe87b607..0xe87b62f
L_e87b607:;
    return static_cast<u32>(rdi) != 0;

    // 0xe87b630..0xe87b639 (allocator failure path)
L_e87b630:;
    sub_9bc830(reinterpret_cast<void*>(rbx));
    goto L_e87af6b;

    // 0xe87b63e..0xe87b64a
L_e87b63e:;
    sub_9bc830(reinterpret_cast<void*>(rdi));
    r12 = 0;
    goto L_e87afa1;

    // 0xe87b64f..0xe87b668 (fail handler; does not return)
L_e87b64f:;
    reinterpret_cast<void (*)(u64, u64, u64, u64, u64)>(native::gameData<void*>(0xF9A8C78))(0, 0, 0, 0, 0);
    return false;

    // 0xe87b669..0xe87b66e
L_e87b669:;
    sub_75b60();
    return false;

    // 0xe87b66f..0xe87b674
L_e87b66f:;
    sub_75b60();
    return false;

    // 0xe87b675..0xe87b67a
L_e87b675:;
    sub_75b60();
    return false;
}

} // namespace native::helpers
