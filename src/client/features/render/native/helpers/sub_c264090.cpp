// LIFT 0xc264090 size 0x164a 1.26.62.01 sub_c264090
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c264090.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_c264090, "sub_c264090", 0xc264090, sub_c264090, nullptr);

#if 0
0xc264127  call 0x2FB1C0
0xc2641ff  call 0x62F03C0
0xc264218  call qword ptr [0xF99FFA0]
0xc264323  call 0x16C3C90
0xc2643c1  call qword ptr [0xF99FFA0]
0xc2643ec  call qword ptr [0xF99FFA0]
0xc26441e  call 0xEEC6EC0
0xc264468  call qword ptr [0xF99FFA0]
0xc264496  call qword ptr [0xF99FFA0]
0xc2647e4  call qword ptr [0xF99FFA0]
0xc26496d  call 0xEEC5870
0xc2649a0  call 0xEEC5860
0xc264a2c  call qword ptr [0xF99FFA0]
0xc264a61  call qword ptr [0xF99FFA0]
0xc264aaa  call 0xEEC6DE0
0xc264b36  call 0xE93E0F0
0xc264b5d  call qword ptr [0xF99FFA0]
0xc264c29  call 0xC265B20
0xc264c4b  call 0x8F21D0
0xc264c58  call 0xE935700
0xc264c9d  call 0xE935700
0xc264cd9  call 0xA4EC0
0xc264dc8  call qword ptr [0xF99FFA0]
0xc264df7  call qword ptr [0xF99FFA0]
0xc264e28  call 0xEEC6EC0
0xc264ecf  call 0xE93E0F0
0xc264eef  call qword ptr [0xF99FFA0]
0xc264fbb  call 0xC265B20
0xc26500f  call 0xE935700
0xc265071  call 0xE935700
0xc2650ae  call 0xA4EC0
0xc26516b  call qword ptr [0xF99FFA0]
0xc2651a0  call qword ptr [0xF99FFA0]
0xc2651b2  call 0x9BC830
0xc265385  call 0x8F21D0
0xc265392  call 0xE935700
0xc2653e4  call 0xE935700
0xc26553d  call 0x9BC830
0xc26554b  call 0x9BC830
0xc265559  call 0x9BC830
0xc265569  call 0x9BC830
0xc26558e  call qword ptr [0xF99FFA0]
0xc265598  call 0x62F07F0
0xc2655df  call 0xE935700
0xc2655f9  call 0x8F1FA0
0xc265606  call 0xE935700
0xc265629  call 0x78ED0
0xc265634  call 0x9BC830
0xc265644  call 0x9BC830
0xc265654  call 0x9BC830
0xc265662  call 0x9BC830
0xc265670  call 0x9BC830
0xc265680  call 0x9BC830
0xc26568e  call 0x9BC830
0xc26569b  call 0x75720
0xc2656b4  call qword ptr [0xF9A8C78]
0xc2656bb  call 0x75740
0xc2656c1  call 0x75740
0xc2656c7  call 0x75B60
0xc2656cd  call 0x75720
0xc2656d3  call 0x75B60
#endif

extern "C" void sub_2fb1c0(void*, void*);
extern "C" void sub_62f03c0(void*, void*, std::uint64_t, std::uint64_t, void*, void*);
extern "C" void sub_16c3c90(void*, void*, std::uint64_t);
extern "C" void sub_78ed0();
extern "C" void sub_75b60();
extern "C" void sub_75720();
extern "C" void sub_75740();
extern "C" void sub_9bc830(std::uint64_t);
extern "C" void sub_eec6ec0(void*, const void*, std::size_t);
extern "C" void sub_eec6de0(void*, const void*, std::size_t);
extern "C" void sub_eec5870(void*, std::uint32_t);
extern "C" void sub_eec5860(void*);
extern "C" void sub_e935700(void*, std::uint64_t);
extern "C" void sub_a4ec0(void*, void*, void*);
extern "C" void* sub_c265b20(void*, void*, void*, void*, void*, void*);
extern "C" void sub_62f07f0(std::uint64_t);
extern "C" void sub_8f1fa0(void*, void*, std::uint64_t);
extern "C" void sub_8f21d0(void*, void*);
extern "C" void sub_e93e0f0(void*, void*, std::uint64_t, std::uint64_t, void*, void*, void*, void*);

static void* alloc_call(void* obj, std::uintptr_t edx_val, std::uintptr_t r8_val, std::uintptr_t r9_val) {
    void** vtable = *reinterpret_cast<void***>(obj);
    void* fn = vtable[1];
    auto call = reinterpret_cast<void* (*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(fn);
    return call(obj, edx_val, r8_val, r9_val, 0);
}

void* sub_c264090(void* self, void* second, const void* text, const void* range, const void* a4) {
    using namespace native;
    auto* out = static_cast<std::uint64_t*>(self);
    auto* str = static_cast<const std::uint8_t*>(text);
    auto* bounds = static_cast<const std::uint64_t*>(range);
    auto* first = reinterpret_cast<std::uint8_t*>(bounds[0]);
    auto* last = reinterpret_cast<std::uint8_t*>(bounds[1]);
    std::uint64_t count = 0;
    std::uintptr_t chosen = 0;

    // Register mirrors (x64 ABI)
    std::uintptr_t rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
    void* rsi = nullptr;
    void* rdi = nullptr;
    std::uintptr_t r14 = 0;
    const std::uint8_t* r15 = first;
    const std::uint8_t* r12 = last;
    void* rbx = nullptr;
    void* r13 = nullptr;

    // Stack-slot mirrors [rbp+off]
    std::uintptr_t s_m40 = 0, s_m30 = 0, s_m10 = 0, s_m8 = 0;
    std::uintptr_t s00 = 0, s08 = 0, s10 = 0, s18 = 0, s20 = 0, s28 = 0, s30 = 0, s40 = 0, s48 = 0;
    std::uintptr_t s50 = 0, s58 = 0, s60 = 0, s68 = 0, s70 = 0, s80 = 0, s88 = 0, s90 = 0;
    std::uintptr_t s98 = 0, sa0 = 0, sa8 = 0, sb0 = 0, sc0 = 0, sc8 = 0, sd8 = 0, se0 = 0, se8 = 0;
    std::uintptr_t sf0 = 0, sf8 = 0, s100 = 0, s108 = 0, s110 = 0, s118 = 0;
    std::uintptr_t s120 = 0, s128 = 0, s130 = 0, s138 = 0, s140 = 0, s150 = 0, s158 = 0;
    std::uintptr_t s160 = 0, s168 = 0, s170 = 0, s178 = 0, s180 = 0, s188 = 0, s198 = 0;
    std::uintptr_t s1a0 = 0, s1a8 = 0, s1b0 = 0, s1b8 = 0;
    std::uintptr_t s_m20 = 0;

    L_0xc264090:;
    // 0xc264090..0xc26410f: basic block 0
    s1b8 = static_cast<std::uintptr_t>(-2);
    rsi = const_cast<void*>(reinterpret_cast<const void*>(str));
    out[0] = 0;
    s180 = reinterpret_cast<std::uintptr_t>(out);
    out[1] = reinterpret_cast<std::uintptr_t>(second);
    s130 = 0;
    s140 = 0;
    r15 = first;
    r12 = last;
    {
        std::int64_t d = static_cast<std::int64_t>(reinterpret_cast<std::intptr_t>(r12) - reinterpret_cast<std::intptr_t>(r15));
        d >>= 3;
        rax = 0xAAAAAAAAAAAAAAABULL * static_cast<std::uint64_t>(d);
    }
    s70 = rax;
    count = rax;
    if (r12 == r15) goto L_0xc264134;

    L_0xc26410f:;
    // 0xc26410f..0xc264119: basic block 1
    rax = count;
    if ((rax >> 61) != 0) { sub_75b60(); return self; }

    L_0xc264119:;
    // 0xc264119..0xc264134: basic block 2
    rdi = reinterpret_cast<void*>(r9);
    rcx = reinterpret_cast<std::uintptr_t>(&s130);
    rdx = reinterpret_cast<std::uintptr_t>(&count);
    sub_2fb1c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    r15 = reinterpret_cast<std::uint8_t*>(bounds[0]);
    r12 = reinterpret_cast<std::uint8_t*>(bounds[1]);

    L_0xc264134:;
    // 0xc264134..0xc264150: basic block 3
    r13 = const_cast<void*>(a4);
    chosen = 0;
    rbx = reinterpret_cast<void*>(&s130);
    r14 = 0;
    if (first != last) goto L_0xc264336;
    goto L_0xc264150;

    L_0xc264150:;
    // 0xc264150..0xc264159: basic block 4
    if (chosen == 0) goto L_0xc26437e;
    goto L_0xc264159;

    L_0xc264159:;
    // 0xc264159..0xc26417c: basic block 5
    sub_78ed0();
    goto L_0xc265629;

    L_0xc26417c:;
    // 0xc26417c..0xc264194: basic block 6
    goto L_0xc264194;

    L_0xc264194:;
    // 0xc264194..0xc2641ca: basic block 7
    rax = s140;
    s140 = 0;
    s_m30 = rax;
    rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rsi) + 0x10);
    if (*reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rsi) + 0x18) < 0x10) goto L_0xc2641cd;

    L_0xc2641ca:;
    // 0xc2641ca..0xc2641cd: basic block 8
    rsi = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(rsi));

    L_0xc2641cd:;
    // 0xc2641cd..0xc26422b: basic block 9
    s00 = reinterpret_cast<std::uintptr_t>(rsi);
    s08 = rax;
    s30 = reinterpret_cast<std::uintptr_t>(&s_m10);
    s28 = reinterpret_cast<std::uintptr_t>(&s_m30);
    s20 = r14;
    rsi = reinterpret_cast<void*>(&s70);
    rdx = reinterpret_cast<std::uintptr_t>(&s00);
    rcx = reinterpret_cast<std::uintptr_t>(rsi);
    r8 = 1;
    r9 = reinterpret_cast<std::uintptr_t>(rdi);
    sub_62f03c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8, r9, reinterpret_cast<void*>(&s_m10), reinterpret_cast<void*>(&s70));
    rax = reinterpret_cast<std::uintptr_t>(alloc_call(gameData<void*>(0x1233E1A8), rcx, rdx, r8));
    rdi = reinterpret_cast<void*>(rax);
    if ((rax & rax) == 0) goto L_0xc26562f;

    L_0xc26422b:;
    // 0xc26422b..0xc26427b: basic block 10
    s10 = 0xF4785E0;
    rax = s180;
    s18 = rax;
    s48 = reinterpret_cast<std::uintptr_t>(&s10);
    rax = sa0;
    rcx = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rax) + 0x28);
    rcx -= *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rax) + 0x20);
    rcx >>= 3;
    s1b0 = reinterpret_cast<std::uintptr_t>(rdi);
    *reinterpret_cast<std::uintptr_t*>(rdi) = rcx;
    rax = sa8;
    rcx = sb0;
    rdx = 0;
    if (rax == rcx) goto L_0xc2642a2;

    L_0xc26427b:;
    // 0xc26427b..0xc264280: basic block 11
    ;

    L_0xc264280:;
    // 0xc264280..0xc2642a2: basic block 12
    r8 = rdx;
    r9 = *reinterpret_cast<std::uintptr_t*>(rax);
    rdx = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(r9) + 0x28);
    rdx -= *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(r9) + 0x20);
    rdx >>= 3;
    if (r8 > rdx) rdx = r8;
    rax += 8;
    if (rax != rcx) goto L_0xc264280;

    L_0xc2642a2:;
    // 0xc2642a2..0xc2642d5: basic block 13
    rax = s1b0;
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rax) + 8) = rdx;
    rdi = reinterpret_cast<void*>(s80);
    if (s88 < 0x10) goto L_0xc2642d9;

    L_0xc2642d5:;
    // 0xc2642d5..0xc2642d9: basic block 14
    rsi = reinterpret_cast<void*>(s70);

    L_0xc2642d9:;
    // 0xc2642d9..0xc2642f4: basic block 15
    r14 = s1b0;
    sf8 = reinterpret_cast<std::uintptr_t>(reinterpret_cast<char*>(r14) + 0x10);
    if (reinterpret_cast<std::intptr_t>(rdi) < 0) goto L_0xc2656cd;

    L_0xc2642f4:;
    // 0xc2642f4..0xc264309: basic block 16
    sf0 = reinterpret_cast<std::uintptr_t>(reinterpret_cast<char*>(r14) + 0x28);
    if (reinterpret_cast<std::uintptr_t>(rdi) > 0xF) goto L_0xc26438e;

    L_0xc264309:;
    // 0xc264309..0xc264320: basic block 17
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(r14) + 0x38) = reinterpret_cast<std::uintptr_t>(rdi);
    goto L_0xc264423;

    L_0xc264320:;
    // 0xc264320..0xc264329: basic block 18
    rcx = reinterpret_cast<std::uintptr_t>(rbx);
    sub_16c3c90(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);

    L_0xc264329:;
    // 0xc264329..0xc264336: basic block 19
    r15 += 0x18;
    if (r15 == r12) goto L_0xc264150;

    L_0xc264336:;
    // 0xc264336..0xc26433d: basic block 20
    if (*reinterpret_cast<const std::uint8_t*>(r15 + 0x10) != 1) goto L_0xc264370;

    L_0xc26433d:;
    // 0xc26433d..0xc264350: basic block 21
    r8 = *reinterpret_cast<const std::uintptr_t*>(r15);
    rdx = s138;
    if (rdx == s140) goto L_0xc264320;

    L_0xc264350:;
    // 0xc264350..0xc264364: basic block 22
    *reinterpret_cast<std::uintptr_t*>(rdx) = r8;
    s138 += 8;
    r15 += 0x18;
    if (r15 != r12) goto L_0xc264336;

    L_0xc264364:;
    // 0xc264364..0xc264369: basic block 23
    goto L_0xc264150;

    L_0xc264370:;
    // 0xc264370..0xc264375: basic block 25
    if (r14 != 0) goto L_0xc264329;

    L_0xc264375:;
    // 0xc264375..0xc26437e: basic block 26
    r14 = *reinterpret_cast<const std::uintptr_t*>(r15);
    rdi = reinterpret_cast<void*>(*reinterpret_cast<const std::uintptr_t*>(r15 + 8));
    goto L_0xc264329;

    L_0xc26437e:;
    // 0xc26437e..0xc26438e: basic block 27
    s1b0 = 0;
    goto L_0xc26559d;

    L_0xc26438e:;
    // 0xc26438e..0xc2643ba: basic block 28
    rdx = reinterpret_cast<std::uintptr_t>(rdi);
    rdx |= 0xF;
    r15 = reinterpret_cast<std::uint8_t*>(0x16);
    if (rdx >= 0x17) r15 = reinterpret_cast<std::uint8_t*>(rdx);
    rax = reinterpret_cast<std::uintptr_t>(alloc_call(gameData<void*>(0x1233E1A8), rcx, rdx, r8));
    if (rdx < 0xFFF) goto L_0xc2643e5;

    L_0xc2643ba:;
    // 0xc2643ba..0xc2643d4: basic block 29
    r14 = reinterpret_cast<std::uintptr_t>(r15) + 0x28;
    rdx = r14;
    rax = reinterpret_cast<std::uintptr_t>(alloc_call(gameData<void*>(0x1233E1A8), rcx, rdx, r8));
    rbx = reinterpret_cast<void*>(rax);
    if ((rax & rax) == 0) goto L_0xc26567d;

    L_0xc2643d4:;
    // 0xc2643d4..0xc2643e5: basic block 30
    rax = reinterpret_cast<std::uintptr_t>(rbx);
    rbx = reinterpret_cast<void*>((reinterpret_cast<std::uintptr_t>(rbx) + 0x27) & 0xFFFFFFFFFFFFFFE0);
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rbx) - 8) = rax;
    goto L_0xc2643ff;

    L_0xc2643e5:;
    // 0xc2643e5..0xc2643ff: basic block 31
    r14 = reinterpret_cast<std::uintptr_t>(r15) + 1;
    rdx = r14;
    rax = reinterpret_cast<std::uintptr_t>(alloc_call(gameData<void*>(0x1233E1A8), rcx, rdx, r8));
    rbx = reinterpret_cast<void*>(rax);
    if ((rax & rax) == 0) goto L_0xc26568b;

    L_0xc2643ff:;
    // 0xc2643ff..0xc264423: basic block 32
    r14 = s1b0;
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(r14) + 0x28) = reinterpret_cast<std::uintptr_t>(rbx);
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(r14) + 0x38) = reinterpret_cast<std::uintptr_t>(rdi);
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(r14) + 0x40) = reinterpret_cast<std::uintptr_t>(r15);
    rdi = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) + 1);
    rcx = reinterpret_cast<std::uintptr_t>(rbx);
    rdx = reinterpret_cast<std::uintptr_t>(rsi);
    r8 = reinterpret_cast<std::uintptr_t>(rdi);
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);

    L_0xc264423:;
    // 0xc264423..0xc264445: basic block 33
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(r14) + 0x48) = static_cast<std::uint32_t>(s90);
    rsi = reinterpret_cast<void*>(reinterpret_cast<char*>(r14) + 0x50);
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(r14) + 0x88) = 0;
    rcx = s48;
    if (rcx == 0) goto L_0xc2644a4;

    L_0xc264445:;
    // 0xc264445..0xc26444e: basic block 34
    rax = reinterpret_cast<std::uintptr_t>(&s10);
    if (rcx == rax) goto L_0xc26445e;

    L_0xc26444e:;
    // 0xc26444e..0xc26445e: basic block 35
    rax = s1b0;
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rax) + 0x88) = rcx;
    goto L_0xc26449c;

    L_0xc26445e:;
    // 0xc26445e..0xc264485: basic block 36
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rdx = reinterpret_cast<std::uintptr_t>(rsi);
    rax = reinterpret_cast<std::uintptr_t>(alloc_call(gameData<void*>(0x1233E1A8), rcx, rdx, r8));
    rcx = s1b0;
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rcx) + 0x88) = rax;
    rcx = s48;
    if (rcx == 0) goto L_0xc2644a4;

    L_0xc264485:;
    // 0xc264485..0xc26449c: basic block 37
    rax = reinterpret_cast<std::uintptr_t>(&s10);
    if (rcx != rax) {
        rax = *reinterpret_cast<std::uintptr_t*>(rcx);
        rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x20);
        rax = reinterpret_cast<std::uintptr_t>(alloc_call(gameData<void*>(0x1233E1A8), rcx, rdx, r8));
    }

    L_0xc26449c:;
    // 0xc26449c..0xc2644a4: basic block 38
    s48 = 0;

    L_0xc2644a4:;
    // 0xc2644a4..0xc2647f7: basic block 39 (large initialization)
    s68 = reinterpret_cast<std::uintptr_t>(rsi);
    rdx = s1b0;
    for (std::uintptr_t off = 0xA8; off <= 0x2F8; off += 8) {
        *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rdx) + off) = 0;
    }
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rdx) + 0xC0) = 0;
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rdx) + 0xD0) = 0;
    rcx = reinterpret_cast<std::uintptr_t>(reinterpret_cast<char*>(rdx) + 0xD8);
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rdx) + 0xD8) = 0x20;
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rdx) + 0xE0) = rax;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rdx) + 0xF0) = 0;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rdx) + 0x100) = 0;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rdx) + 0x110) = 0;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rdx) + 0x120) = 0;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rdx) + 0x130) = 0;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rdx) + 0x140) = 0;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rdx) + 0x150) = 0;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rdx) + 0x160) = 0;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rdx) + 0x170) = 0;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rdx) + 0x180) = 0;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rdx) + 0x190) = 0;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rdx) + 0x1A0) = 0;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rdx) + 0x1B0) = 0;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rdx) + 0x1C0) = 0;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rdx) + 0x1D0) = 0;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rdx) + 0x1E0) = 0;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rdx) + 0x1F0) = 0;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rdx) + 0x200) = 0;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rdx) + 0x210) = 0;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rdx) + 0x220) = 0;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rdx) + 0x230) = 0;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rdx) + 0x240) = 0;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rdx) + 0x250) = 0;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rdx) + 0x260) = 0;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rdx) + 0x270) = 0;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rdx) + 0x280) = 0;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rdx) + 0x290) = 0;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rdx) + 0x2A0) = 0;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rdx) + 0x2B0) = 0;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rdx) + 0x2C0) = 0;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rdx) + 0x2D0) = 0;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rdx) + 0x2E0) = 0;
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rdx) + 0xE8) = 0;
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rdx) + 0xC8) = rcx;
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rdx) + 0xB8) = 0x20;
    rax = reinterpret_cast<std::uintptr_t>(alloc_call(gameData<void*>(0x1233E1A8), rcx, 0x10900, r8));
    rsi = reinterpret_cast<void*>(rax);
    if ((rax & rax) == 0) goto L_0xc26563f;

    L_0xc2647f7:;
    // 0xc2647f7..0xc264810: basic block 40
    rax = s1b0;
    s58 = rax + 0x98;

    L_0xc264810:;
    // 0xc264810..0xc2648eb: basic block 41 - loop
    rax = 0x2118;
    do {
        *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rsi) + rax - 0x18E0) = 0;
        *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rsi) + rax - 0x1098) = 0;
        *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rsi) + rax - 0x850) = 0;
        *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rsi) + rax - 8) = 0;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rsi) + rax - 0x18E8) = 0;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(rsi) + rax - 0x18D8) = 1;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rsi) + rax - 0x10A0) = 0;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(rsi) + rax - 0x1090) = 1;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rsi) + rax - 0x858) = 0;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(rsi) + rax - 0x848) = 1;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rsi) + rax - 0x10) = 0;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(rsi) + rax) = 1;
        rax += 0x2120;
    } while (rax != 0x12A18);

    L_0xc2648eb:;
    // 0xc2648eb..0xc264903: basic block 42
    rbx = reinterpret_cast<void*>(s1b0);
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rbx) + 0xB0) = reinterpret_cast<std::uintptr_t>(rsi);
    if (*reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rbx) + 0xB8) == 0) goto L_0xc26492d;

    L_0xc264903:;
    // 0xc264903..0xc264910: basic block 43
    rax = 0x840;
    rcx = 0;

    L_0xc264910:;
    // 0xc264910..0xc26492d: basic block 44
    do {
        rdx = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rbx) + 0xB0);
        *reinterpret_cast<std::uint8_t*>(rdx + rax) = 0;
        rcx++;
        rax += 0x848;
    } while (rcx < *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rbx) + 0xB8));

    L_0xc26492d:;
    // 0xc26492d..0xc2649fe: basic block 45
    rcx = reinterpret_cast<std::uintptr_t>(reinterpret_cast<char*>(rbx) + 0x300);
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rbx) + 0x300) = 0;
    sub_eec5870(reinterpret_cast<void*>(rcx), 2);
    rcx = reinterpret_cast<std::uintptr_t>(reinterpret_cast<char*>(rbx) + 0x350);
    sub_eec5860(reinterpret_cast<void*>(rcx));
    rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<char*>(rbx) + 0x398);
    se8 = rax;
    rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<char*>(rbx) + 0x3A0);
    s178 = rax;
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rbx) + 0x3C8) = 0;
    rsi = reinterpret_cast<void*>(sc8);
    rcx = sc0;
    rax = reinterpret_cast<std::uintptr_t>(rsi);
    rax -= rcx;
    rsi = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi) - rcx);
    if (rsi == nullptr) goto L_0xc264ab9;

    L_0xc2649fe:;
    // 0xc2649fe..0xc264a0f: basic block 46
    rax >>= 2;
    rcx = rax;
    rcx >>= 0x3E;
    if (rcx != 0) { sub_75b60(); }

    L_0xc264a0f:;
    // 0xc264a0f..0xc264a17: basic block 47
    if (rax < 0x400) goto L_0xc264a50;

    L_0xc264a17:;
    // 0xc264a17..0xc264a3f: basic block 48
    rbx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi) + 0x27);
    rax = reinterpret_cast<std::uintptr_t>(alloc_call(gameData<void*>(0x1233E1A8), rcx, reinterpret_cast<std::uintptr_t>(rbx), r8));
    rdi = reinterpret_cast<void*>(rax);
    if ((rax & rax) == 0) goto L_0xc26565f;

    L_0xc264a3f:;
    // 0xc264a3f..0xc264a50: basic block 49
    rax = reinterpret_cast<std::uintptr_t>(rdi);
    rdi = reinterpret_cast<void*>((reinterpret_cast<std::uintptr_t>(rdi) + 0x27) & 0xFFFFFFFFFFFFFFE0);
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rdi) - 8) = rax;
    goto L_0xc264a74;

    L_0xc264a50:;
    // 0xc264a50..0xc264a74: basic block 50
    rax = reinterpret_cast<std::uintptr_t>(alloc_call(gameData<void*>(0x1233E1A8), rcx, reinterpret_cast<std::uintptr_t>(rsi), r8));
    rdi = reinterpret_cast<void*>(rax);
    if ((rax & rax) == 0) goto L_0xc26566d;

    L_0xc264a74:;
    // 0xc264a74..0xc264ab9: basic block 51
    rbx = reinterpret_cast<void*>(s1b0);
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rbx) + 0x3B8) = reinterpret_cast<std::uintptr_t>(rdi);
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rbx) + 0x3C0) = reinterpret_cast<std::uintptr_t>(rdi);
    rsi = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi) + reinterpret_cast<std::uintptr_t>(rdi));
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rbx) + 0x3C8) = reinterpret_cast<std::uintptr_t>(rsi);
    rdx = sc0;
    rsi = reinterpret_cast<void*>(sc8);
    rsi = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi) - rdx);
    rcx = reinterpret_cast<std::uintptr_t>(rdi);
    r8 = reinterpret_cast<std::uintptr_t>(rsi);
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    rsi = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi) + reinterpret_cast<std::uintptr_t>(rdi));
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rbx) + 0x3C0) = reinterpret_cast<std::uintptr_t>(rsi);

    L_0xc264ab9:;
    // 0xc264ab9..0xc264ad2: basic block 52
    sd8 = reinterpret_cast<std::uintptr_t>(rbx);
    rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rbx) + 0x38);
    if (*reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rbx) + 0x40) < 0x10) goto L_0xc264ad6;

    L_0xc264ad2:;
    // 0xc264ad2..0xc264ad6: basic block 53
    rcx = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rbx) + 0x28);

    L_0xc264ad6:;
    // 0xc264ad6..0xc264b70: basic block 54
    rbx = reinterpret_cast<void*>(reinterpret_cast<char*>(rbx) + 0x3B8);
    s60 = reinterpret_cast<std::uintptr_t>(rbx);
    s110 = rcx;
    s118 = rax;
    s150 = 0xD;
    s158 = reinterpret_cast<std::uintptr_t>(&s110);
    s100 = 0xF81F89E;
    s108 = 0xC;
    rcx = reinterpret_cast<std::uintptr_t>(&s188);
    rdx = reinterpret_cast<std::uintptr_t>(&s100);
    r8 = reinterpret_cast<std::uintptr_t>(&s150);
    sub_e93e0f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8, r9, nullptr, nullptr, nullptr, nullptr);
    L_0xc264b70:;
    rbx = reinterpret_cast<void*>(s98);
    r14 = sa0;
    rax = reinterpret_cast<std::uintptr_t>(alloc_call(gameData<void*>(0x1233E1A8), rcx, 0x168, r8));
    rsi = reinterpret_cast<void*>(rax);
    if ((rax & rax) == 0) goto L_0xc26564f;

    L_0xc265629:;
    sub_78ed0();
    return self;

    // Error handlers
    L_0xc26562f:;
    sub_9bc830(0x3D0);
    goto L_0xc26422b;
    L_0xc26563f:;
    sub_9bc830(0x10900);
    goto L_0xc2647f7;
    L_0xc26564f:;
    sub_9bc830(0x168);
    goto L_0xc264b70;
    L_0xc26565f:;
    sub_9bc830(reinterpret_cast<std::uintptr_t>(rbx));
    goto L_0xc264a3f;
    L_0xc26566d:;
    sub_9bc830(reinterpret_cast<std::uintptr_t>(rsi));
    rdi = nullptr;
    goto L_0xc264a74;
    L_0xc26567d:;
    sub_9bc830(r14);
    goto L_0xc2643d4;
    L_0xc26568b:;
    sub_9bc830(r14);
    rbx = nullptr;
    goto L_0xc2643ff;
    L_0xc26569b:;
    sub_75720();
    L_0xc2656a1:;
    *reinterpret_cast<std::uintptr_t*>(&s20) = 0;
    rcx = 0; rdx = 0; r8 = 0; r9 = 0;
    return self;
    L_0xc265574:;
    rcx = s48;
    if (rcx != 0) {
        rax = reinterpret_cast<std::uintptr_t>(&s10);
        rdx = (rcx != rax) ? 1u : 0u;
        rax = *reinterpret_cast<std::uintptr_t*>(rcx);
        rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rax) + 0x20);
        auto vfn = reinterpret_cast<void (*)(void*, std::uintptr_t)>(rax);
        vfn(reinterpret_cast<void*>(rcx), rdx);
    }
    rcx = reinterpret_cast<std::uintptr_t>(&s70);
    sub_62f07f0(static_cast<std::uint64_t>(rcx));

    L_0xc26559d:;
    rdi = reinterpret_cast<void*>(s180);
    rcx = s130;
    if (rcx != 0) {
        rdx = s140;
        rdx -= rcx;
        if (rdx >= 0x1000) goto L_0xc2656a1;
        sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    }
    rsi = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(rdi));
    rax = s1b0;
    *reinterpret_cast<std::uintptr_t*>(rdi) = rax;
    if (rsi != 0) {
        sub_8f1fa0(rsi, nullptr, 0);
        sub_e935700(rsi, 0x3D0);
    }
    return rdi;

    L_0xc2656bb:;
    sub_75740();
    L_0xc2656c1:;
    sub_75740();
    L_0xc2656c7:;
    sub_75b60();
    L_0xc2656cd:;
    sub_75720();
    L_0xc2656d3:;
    sub_75b60();
    return self;
}

} // namespace native::helpers
static_assert(sizeof(void*) == 8, "x64 layout");
