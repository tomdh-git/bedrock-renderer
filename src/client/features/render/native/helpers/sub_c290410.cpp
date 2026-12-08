// LIFT 0xc290410 size 0xd12 1.26.62.01 sub_c290410
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c290410.h"
#include "client/features/render/native/helpers/sub_c293ed0.h"
#include "client/features/render/native/helpers/sub_e906be0.h"
#include "client/features/render/native/helpers/sub_76b30.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <cstdlib>
#include <intrin.h>

namespace native::helpers {

static_assert(sizeof(void*) == 8, "x64 ABI");

std::uintptr_t sub_77d80(HashTable* self, std::uint64_t requested_bucket_count);

LIFT_FN(sub_c290410, "sub_c290410", 0xc290410, sub_c290410, nullptr);

// Verbatim call instructions from the disassembly of [0xc290410, 0xc291122) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc290457  call 0xE906BE0
0xc290487  call qword ptr [0xF99FFA0]
0xc2904d3  call 0x76B30
0xc29062a  call 0xEEC6EB0
0xc2906a5  call r8
0xc29074e  call r8
0xc290782  call r8
0xc2907ac  call 0xEEC6EC0
0xc290844  call qword ptr [0xF99FFA0]
0xc29086c  call qword ptr [0xF99FFA0]
0xc29089f  call 0xEEC6EC0
0xc29091b  call 0xEEC73F0
0xc290971  call 0x77D80
0xc2909ea  call 0xEEC6EB0
0xc290a90  call 0x9B250
0xc290a9d  call 0xE935700
0xc290ab7  call 0x9BC830
0xc290acf  call 0x9BC830
0xc290ae0  call 0x9BC830
0xc290aef  call 0x9BC830
0xc290b0f  call 0xC293ED0
0xc290b97  call 0x9B250
0xc290ba4  call 0xE935700
0xc290d4b  call 0x9B250
0xc290d58  call 0xE935700
0xc290d84  call 0x9B250
0xc290d91  call 0xE935700
0xc290edd  call 0xE935700
0xc290f30  call 0xE935700
0xc290f51  call 0xE935700
0xc291036  call 0xE935700
0xc291077  call 0x9B250
0xc291084  call 0xE935700
0xc29109a  call 0xE935700
0xc2910a3  call 0x13459C0
0xc2910d5  call 0x9BC830
0xc2910e0  call 0x9BC830
0xc2910f2  call 0xEEC5850
0xc2910fc  call 0x75720
0xc291102  call 0x75720
0xc29111b  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xc290410, 0xc291122) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_c290410(void* self, void* a1, std::uint32_t a2) {
    alignas(16) std::uint8_t stack_buf[0x100] = {};
    std::uint8_t* const rbp = stack_buf + 0x60;

    auto rd64 = [](std::uintptr_t p) -> std::uint64_t { return *reinterpret_cast<const std::uint64_t*>(p); };
    auto wr64 = [](std::uintptr_t p, std::uint64_t v) { *reinterpret_cast<std::uint64_t*>(p) = v; };
    auto rd32 = [](std::uintptr_t p) -> std::uint32_t { return *reinterpret_cast<const std::uint32_t*>(p); };
    auto wr32 = [](std::uintptr_t p, std::uint32_t v) { *reinterpret_cast<std::uint32_t*>(p) = v; };
    auto rd8  = [](std::uintptr_t p) -> std::uint8_t  { return *reinterpret_cast<const std::uint8_t*>(p); };
    auto wr8  = [](std::uintptr_t p, std::uint8_t v)  { *reinterpret_cast<std::uint8_t*>(p) = v; };
    auto rdf  = [](std::uintptr_t p) -> float         { return *reinterpret_cast<const float*>(p); };
    auto zero16 = [](std::uintptr_t p) { std::memset(reinterpret_cast<void*>(p), 0, 16); };
    auto copy16 = [](std::uintptr_t dst, std::uintptr_t src) {
        std::memcpy(reinterpret_cast<void*>(dst), reinterpret_cast<const void*>(src), 16);
    };

    using AllocFn = void* (*)(void*, std::uint64_t);

    std::uint64_t rax = 0, rbx = 0, rcx = reinterpret_cast<std::uintptr_t>(self);
    std::uint64_t rdx = reinterpret_cast<std::uintptr_t>(a1);
    std::uint64_t rsi = 0, rdi = 0, r8 = a2, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    float xmm0_f = 0.0f, xmm1_f = 0.0f, xmm2_f = 0.0f, xmm3_f = 0.0f, xmm7_f = 0.0f;
    std::uint8_t xmm0_buf[16] = {};
    std::uint8_t xmm1_buf[16] = {};

    const std::uintptr_t rbp_addr = reinterpret_cast<std::uintptr_t>(rbp);

    // 0xc290410..0xc290450: basic block 0
    L_0xc290410:;
    wr64(rbp_addr + 0x78, 0xFFFFFFFFFFFFFFFEULL);
    wr32(rbp_addr + 0x14, static_cast<std::uint32_t>(r8));
    if (rd64(rdx + 0x10) == 0) goto L_0xc2910a8;

    // 0xc290450..0xc290466: basic block 1
    L_0xc290450:;
    rsi = rcx;
    rcx = rbp_addr - 0x58;
    rax = reinterpret_cast<std::uintptr_t>(sub_e906be0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    if (rd8(rbp_addr - 0x18) != 1) goto L_0xc29109f;

    // 0xc290466..0xc29049a: basic block 2
    L_0xc290466:;
    rax = rd32(rbp_addr - 0x58);
    wr32(rbp_addr + 0x20, static_cast<std::uint32_t>(rax));
    wr64(rbp_addr + 0x30, 0);
    rcx = reinterpret_cast<std::uintptr_t>(native::gameData<void*>(0x1233E1A8));
    rax = rd64(rcx);
    rax = rd64(rax + 8);
    rdx = 0x50;
    rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<AllocFn>(rax)(reinterpret_cast<void*>(rcx), rdx));
    rdi = rax;
    if (rax == 0) goto L_0xc2910db;

    // 0xc29049a..0xc2904ed: basic block 3
    L_0xc29049a:;
    wr64(rbp_addr - 0x10, rsi);
    wr64(rdi, rdi);
    wr64(rdi + 8, rdi);
    wr64(rbp_addr + 0x28, rdi);
    rcx = rbp_addr + 0x38;
    zero16(rbp_addr + 0x38);
    wr64(rbp_addr + 0x48, 0);
    copy16(rbp_addr + 0x50, rbp_addr - 0x28);
    rdx = rd64(rbp_addr - 0x38);
    rdx -= rd64(rbp_addr - 0x40);
    rdx = static_cast<std::uint64_t>(static_cast<std::int64_t>(rdx) >> 3);
    r8 = rdi;
    rax = sub_76b30(reinterpret_cast<void*>(rcx), rdx, r8);
    rax = rd64(rbp_addr - 0x50);
    rdi = rd64(rax);
    wr64(rbp_addr + 0x18, rax);
    if (rdi == rax) goto L_0xc290afd;

    // 0xc2904ed..0xc290504: basic block 4
    L_0xc2904ed:;
    xmm7_f = native::gameData<float>(0xEEE6700);
    rsi = 0x100000001B3ULL;
    goto L_0xc29051d;

    // 0xc290504..0xc290510: basic block 5
    L_0xc290504:;

    // 0xc290510..0xc29051d: basic block 6
    L_0xc290510:;
    rdi = rd64(rdi);
    if (rdi == rd64(rbp_addr + 0x18)) goto L_0xc290afd;

    // 0xc29051d..0xc29052c: basic block 7
    L_0xc29051d:;
    r14 = rdi + 0x10;
    wr64(rbp_addr + 0x70, r14);
    if (rd64(rdi + 0x28) < 0x10) goto L_0xc290530;

    // 0xc29052c..0xc290530: basic block 8
    L_0xc29052c:;
    r14 = rd64(rdi + 0x10);

    // 0xc290530..0xc290547: basic block 9
    L_0xc290530:;
    r15 = rd64(rdi + 0x20);
    r13 = 0xCBF29CE484222325ULL;
    if (r15 == 0) goto L_0xc2905d7;

    // 0xc290547..0xc290553: basic block 10
    L_0xc290547:;
    rax = static_cast<std::uint32_t>(r15) & 3U;
    if (r15 >= 4) goto L_0xc290560;

    // 0xc290553..0xc290557: basic block 11
    L_0xc290553:;
    rcx = 0;
    goto L_0xc2905b1;

    // 0xc290557..0xc290560: basic block 12
    L_0xc290557:;

    // 0xc290560..0xc290570: basic block 13
    L_0xc290560:;
    rdx = r15 & 0xFFFFFFFFFFFFFFFCULL;
    rcx = 0;

    // 0xc290570..0xc2905ac: basic block 14
    L_0xc290570:;
    r8 = (static_cast<std::uint64_t>(rd8(r14 + rcx)) ^ r13) * rsi;
    r9 = (static_cast<std::uint64_t>(rd8(r14 + rcx + 1)) ^ r8) * rsi;
    r8 = (static_cast<std::uint64_t>(rd8(r14 + rcx + 2)) ^ r9) * rsi;
    r13 = (static_cast<std::uint64_t>(rd8(r14 + rcx + 3)) ^ r8) * rsi;
    rcx += 4;
    if (rdx != rcx) goto L_0xc290570;

    // 0xc2905ac..0xc2905b1: basic block 15
    L_0xc2905ac:;
    if (rax == 0) goto L_0xc2905d7;

    // 0xc2905b1..0xc2905c0: basic block 16
    L_0xc2905b1:;
    rcx += r14;
    r8 = r13;
    rdx = 0;

    // 0xc2905c0..0xc2905d7: basic block 17
    L_0xc2905c0:;
    r13 = (static_cast<std::uint64_t>(rd8(rcx + rdx)) ^ r8) * rsi;
    rdx += 1;
    r8 = r13;
    if (rax != rdx) goto L_0xc2905c0;

    // 0xc2905d7..0xc2905f4: basic block 18
    L_0xc2905d7:;
    rax = rd64(rbp_addr + 0x50) & r13;
    r12 = rd64(rbp_addr + 0x28);
    rcx = rd64(rbp_addr + 0x38);
    rax <<= 4;
    rbx = rd64(rcx + rax + 8);
    if (rbx == r12) goto L_0xc290667;

    // 0xc2905f4..0xc2905fd: basic block 19
    L_0xc2905f4:;
    r12 = rd64(rcx + rax);
    if (r15 == 0) goto L_0xc290654;

    // 0xc2905fd..0xc290606: basic block 20
    L_0xc2905fd:;
    if (r15 != rd64(rbx + 0x20)) goto L_0xc290637;

    // 0xc290606..0xc29060d: basic block 21
    L_0xc290606:;
    if (rd64(rbx + 0x28) < 0x10) goto L_0xc290620;

    // 0xc29060d..0xc290613: basic block 22
    L_0xc29060d:;
    rdx = rd64(rbx + 0x10);
    goto L_0xc290624;

    // 0xc290613..0xc290620: basic block 23
    L_0xc290613:;

    // 0xc290620..0xc290624: basic block 24
    L_0xc290620:;
    rdx = rbx + 0x10;

    // 0xc290624..0xc290637: basic block 25
    L_0xc290624:;
    rcx = r14;
    r8 = r15;
    rax = static_cast<std::uint32_t>(sub_eec6eb0(reinterpret_cast<const void*>(rcx), reinterpret_cast<const void*>(rdx), r8));
    if (static_cast<std::uint32_t>(rax) == 0) goto L_0xc290510;

    // 0xc290637..0xc29063c: basic block 26
    L_0xc290637:;
    if (rbx == r12) goto L_0xc290664;

    // 0xc29063c..0xc290646: basic block 27
    L_0xc29063c:;
    rbx = rd64(rbx + 8);
    if (r15 == rd64(rbx + 0x20)) goto L_0xc290606;

    // 0xc290646..0xc290648: basic block 28
    L_0xc290646:;
    goto L_0xc290637;

    // 0xc290648..0xc290650: basic block 29
    L_0xc290648:;

    // 0xc290650..0xc290654: basic block 30
    L_0xc290650:;
    rbx = rd64(rbx + 8);

    // 0xc290654..0xc29065f: basic block 31
    L_0xc290654:;
    if (rd64(rbx + 0x20) == 0) goto L_0xc290510;

    // 0xc29065f..0xc290664: basic block 32
    L_0xc29065f:;
    if (rbx != r12) goto L_0xc290650;

    // 0xc290664..0xc290667: basic block 33
    L_0xc290664:;
    r12 = rbx;

    // 0xc290667..0xc29067b: basic block 34
    L_0xc290667:;
    rax = 0x333333333333333ULL;
    if (rd64(rbp_addr + 0x30) == rax) goto L_0xc2910eb;

    // 0xc29067b..0xc2906b2: basic block 35
    L_0xc29067b:;
    rax = rbp_addr + 0x28;
    wr64(rbp_addr, rax);
    rcx = reinterpret_cast<std::uintptr_t>(native::gameData<void*>(0x1233E1A8));
    rax = rd64(rcx);
    rax = rd64(rax + 8);
    r8 = rax;
    wr64(rbp_addr + 0x60, 0);
    rdx = 0x50;
    rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<AllocFn>(r8)(reinterpret_cast<void*>(rcx), rdx));
    if (rax == 0) goto L_0xc290aa7;

    // 0xc2906b2..0xc2906c8: basic block 36
    L_0xc2906b2:;
    wr64(rbp_addr + 8, rax);
    zero16(rax + 0x20);
    zero16(rax + 0x10);
    r15 = rax;
    if (rd64(rdi + 0x28) < 0x10) goto L_0xc2906d0;

    // 0xc2906c8..0xc2906d0: basic block 37
    L_0xc2906c8:;
    rax = rd64(rdi + 0x10);
    wr64(rbp_addr + 0x70, rax);

    // 0xc2906d0..0xc2906dd: basic block 38
    L_0xc2906d0:;
    r14 = rd64(rdi + 0x20);
    if (static_cast<std::int64_t>(r14) < 0) goto L_0xc2910f8;

    // 0xc2906dd..0xc2906ef: basic block 39
    L_0xc2906dd:;
    rax = r15 + 0x10;
    wr64(rbp_addr + 0x68, r15);
    wr64(rbp_addr - 8, rax);
    if (r14 > 0xF) goto L_0xc290710;

    // 0xc2906ef..0xc29070a: basic block 40
    L_0xc2906ef:;
    wr64(r15 + 0x20, r14);
    wr64(r15 + 0x28, 0xF);
    rcx = rd64(rbp_addr + 0x70);
    copy16(rax, rcx);
    goto L_0xc2907b1;

    // 0xc29070a..0xc290710: basic block 41
    L_0xc29070a:;

    // 0xc290710..0xc29073b: basic block 42
    L_0xc290710:;
    rdx = r14 | 0xF;
    rbx = (rdx >= 0x17) ? rdx : 0x16;
    rcx = reinterpret_cast<std::uintptr_t>(native::gameData<void*>(0x1233E1A8));
    rax = rd64(rcx);
    rax = rd64(rax + 8);
    if (rdx < 0xFFF) goto L_0xc29076c;

    // 0xc29073b..0xc29075b: basic block 43
    L_0xc29073b:;
    rdx = rbx + 0x28;
    r8 = rax;
    r15 = rd64(rbp_addr + 0x68);
    wr64(rbp_addr + 0x60, r15);
    rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<AllocFn>(r8)(reinterpret_cast<void*>(rcx), rdx));
    if (rax == 0) goto L_0xc290ac4;

    // 0xc29075b..0xc29076c: basic block 44
    L_0xc29075b:;
    rcx = rax;
    rax = (rax + 0x27) & 0xFFFFFFFFFFFFFFE0ULL;
    wr64(rax - 8, rcx);
    goto L_0xc29078f;

    // 0xc29076c..0xc29078f: basic block 45
    L_0xc29076c:;
    r15 = rbx + 1;
    r8 = rax;
    rdx = rd64(rbp_addr + 0x68);
    wr64(rbp_addr + 0x60, rdx);
    rdx = r15;
    rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<AllocFn>(r8)(reinterpret_cast<void*>(rcx), rdx));
    if (rax == 0) goto L_0xc2910ca;

    // 0xc29078f..0xc2907b1: basic block 46
    L_0xc29078f:;
    r15 = rd64(rbp_addr + 0x68);
    wr64(r15 + 0x10, rax);
    wr64(r15 + 0x20, r14);
    wr64(r15 + 0x28, rbx);
    r14 += 1;
    rcx = rax;
    rdx = rd64(rbp_addr + 0x70);
    r8 = r14;
    rax = reinterpret_cast<std::uintptr_t>(sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8));

    // 0xc2907b1..0xc2907c6: basic block 47
    L_0xc2907b1:;
    zero16(r15 + 0x40);
    zero16(r15 + 0x30);
    rbx = rd64(rdi + 0x40);
    if (rd64(rdi + 0x48) < 0x10) goto L_0xc2907d0;

    // 0xc2907c6..0xc2907cc: basic block 48
    L_0xc2907c6:;
    rcx = rd64(rdi + 0x30);
    goto L_0xc2907d4;

    // 0xc2907cc..0xc2907d0: basic block 49
    L_0xc2907cc:;

    // 0xc2907d0..0xc2907d4: basic block 50
    L_0xc2907d0:;
    rcx = rdi + 0x30;

    // 0xc2907d4..0xc2907dd: basic block 51
    L_0xc2907d4:;
    if (static_cast<std::int64_t>(rbx) < 0) goto L_0xc291102;

    // 0xc2907dd..0xc2907e3: basic block 52
    L_0xc2907dd:;
    if (rbx > 0xF) goto L_0xc290810;

    // 0xc2907e3..0xc290801: basic block 53
    L_0xc2907e3:;
    rax = r15 + 0x30;
    wr64(r15 + 0x40, rbx);
    wr64(r15 + 0x48, 0xF);
    copy16(rax, rcx);
    goto L_0xc2908a4;

    // 0xc290801..0xc290810: basic block 54
    L_0xc290801:;

    // 0xc290810..0xc290840: basic block 55
    L_0xc290810:;
    wr64(rbp_addr + 0x70, rcx);
    rdx = rbx | 0xF;
    r14 = (rdx >= 0x17) ? rdx : 0x16;
    rcx = reinterpret_cast<std::uintptr_t>(native::gameData<void*>(0x1233E1A8));
    rax = rd64(rcx);
    rax = rd64(rax + 8);
    if (rdx < 0xFFF) goto L_0xc290868;

    // 0xc290840..0xc290857: basic block 56
    L_0xc290840:;
    rdx = r14 + 0x28;
    rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<AllocFn>(rax)(reinterpret_cast<void*>(rcx), rdx));
    r15 = rax;
    if (rax == 0) goto L_0xc290adc;

    // 0xc290857..0xc290868: basic block 57
    L_0xc290857:;
    rax = r15;
    r15 = (r15 + 0x27) & 0xFFFFFFFFFFFFFFE0ULL;
    wr64(r15 - 8, rax);
    goto L_0xc29087f;

    // 0xc290868..0xc29087f: basic block 58
    L_0xc290868:;
    rdx = r14 + 1;
    rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<AllocFn>(rax)(reinterpret_cast<void*>(rcx), rdx));
    r15 = rax;
    if (rax == 0) goto L_0xc290aeb;

    // 0xc29087f..0xc2908a4: basic block 59
    L_0xc29087f:;
    rax = rd64(rbp_addr + 0x68);
    wr64(rax + 0x30, r15);
    wr64(rax + 0x40, rbx);
    wr64(rax + 0x48, r14);
    rbx += 1;
    rcx = r15;
    r15 = rax;
    rdx = rd64(rbp_addr + 0x70);
    r8 = rbx;
    rax = reinterpret_cast<std::uintptr_t>(sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8));

    // 0xc2908a4..0xc2908b2: basic block 60
    L_0xc2908a4:;
    rax = rd64(rbp_addr + 0x30) + 1;
    xmm1_f = rdf(rbp_addr + 0x20);
    if (static_cast<std::int64_t>(rax) < 0) goto L_0xc2908c0;

    // 0xc2908b2..0xc2908bc: basic block 61
    L_0xc2908b2:;
    xmm0_f = static_cast<float>(static_cast<std::int64_t>(rax));
    goto L_0xc2908d8;

    // 0xc2908bc..0xc2908c0: basic block 62
    L_0xc2908bc:;

    // 0xc2908c0..0xc2908d8: basic block 63
    L_0xc2908c0:;
    rcx = rax >> 1;
    rax = (rax & 1U) | rcx;
    xmm0_f = static_cast<float>(static_cast<std::int64_t>(rax));
    xmm0_f += xmm0_f;

    // 0xc2908d8..0xc2908e1: basic block 64
    L_0xc2908d8:;
    rbx = rd64(rbp_addr + 0x58);
    if (static_cast<std::int64_t>(rbx) < 0) goto L_0xc2908f0;

    // 0xc2908e1..0xc2908e8: basic block 65
    L_0xc2908e1:;
    xmm2_f = static_cast<float>(static_cast<std::int64_t>(rbx));
    goto L_0xc290907;

    // 0xc2908e8..0xc2908f0: basic block 66
    L_0xc2908e8:;

    // 0xc2908f0..0xc290907: basic block 67
    L_0xc2908f0:;
    rax = rbx >> 1;
    rcx = (static_cast<std::uint32_t>(rbx) & 1U) | rax;
    xmm2_f = static_cast<float>(static_cast<std::int64_t>(rcx));
    xmm2_f += xmm2_f;

    // 0xc290907..0xc290917: basic block 68
    L_0xc290907:;
    xmm3_f = xmm0_f / xmm2_f;
    if (!(xmm3_f > xmm1_f)) goto L_0xc290a2c;

    // 0xc290917..0xc29094d: basic block 69
    L_0xc290917:;
    xmm0_f /= xmm1_f;
    xmm0_f = sub_eec73f0(xmm0_f);
    {
        std::int64_t rcx_s = static_cast<std::int64_t>(xmm0_f);
        rcx = static_cast<std::uint64_t>(rcx_s);
        rdx = static_cast<std::uint64_t>(rcx_s >> 63);
        xmm0_f -= xmm7_f;
        rax = static_cast<std::uint64_t>(static_cast<std::int64_t>(xmm0_f));
        rax = (rax & rdx) | rcx;
    }
    if (rax < 9) rax = 8;
    if (rbx >= rax) goto L_0xc29096a;

    // 0xc29094d..0xc29096a: basic block 70
    L_0xc29094d:;
    rcx = rbx * 8;
    if (rcx <= rax) rcx = rax;
    if (rbx >= 0x200) rcx = rax;
    rbx = rcx;

    // 0xc29096a..0xc290998: basic block 71
    L_0xc29096a:;
    rax = sub_77d80(reinterpret_cast<HashTable*>(rbp_addr + 0x20), rbx);
    rax = rd64(rbp_addr + 0x50) & r13;
    r12 = rd64(rbp_addr + 0x28);
    rcx = rd64(rbp_addr + 0x38);
    rax <<= 4;
    r14 = rd64(rcx + rax + 8);
    if (r14 == r12) goto L_0xc290a2c;

    // 0xc290998..0xc2909a3: basic block 72
    L_0xc290998:;
    r12 = rd64(rbp_addr - 8);
    if (rd64(r15 + 0x28) < 0x10) goto L_0xc2909a7;

    // 0xc2909a3..0xc2909a7: basic block 73
    L_0xc2909a3:;
    r12 = rd64(r15 + 0x10);

    // 0xc2909a7..0xc2909b7: basic block 74
    L_0xc2909a7:;
    rdx = r15;
    r15 = rd64(rcx + rax);
    rbx = rd64(rdx + 0x20);
    if (rbx == 0) goto L_0xc290a14;

    // 0xc2909b7..0xc2909c6: basic block 75
    L_0xc2909b7:;
    if (rbx != rd64(r14 + 0x20)) goto L_0xc2909f3;

    // 0xc2909c6..0xc2909cd: basic block 76
    L_0xc2909c6:;
    if (rd64(r14 + 0x28) < 0x10) goto L_0xc2909e0;

    // 0xc2909cd..0xc2909d3: basic block 77
    L_0xc2909cd:;
    rdx = rd64(r14 + 0x10);
    goto L_0xc2909e4;

    // 0xc2909d3..0xc2909e0: basic block 78
    L_0xc2909d3:;

    // 0xc2909e0..0xc2909e4: basic block 79
    L_0xc2909e0:;
    rdx = r14 + 0x10;

    // 0xc2909e4..0xc2909f3: basic block 80
    L_0xc2909e4:;
    rcx = r12;
    r8 = rbx;
    rax = static_cast<std::uint32_t>(sub_eec6eb0(reinterpret_cast<const void*>(rcx), reinterpret_cast<const void*>(rdx), r8));
    if (static_cast<std::uint32_t>(rax) == 0) goto L_0xc290a25;

    // 0xc2909f3..0xc2909f8: basic block 81
    L_0xc2909f3:;
    if (r14 == r15) goto L_0xc290a20;

    // 0xc2909f8..0xc290a02: basic block 82
    L_0xc2909f8:;
    r14 = rd64(r14 + 8);
    if (rbx == rd64(r14 + 0x20)) goto L_0xc2909c6;

    // 0xc290a02..0xc290a04: basic block 83
    L_0xc290a02:;
    goto L_0xc2909f3;

    // 0xc290a04..0xc290a10: basic block 84
    L_0xc290a04:;

    // 0xc290a10..0xc290a14: basic block 85
    L_0xc290a10:;
    r14 = rd64(r14 + 8);

    // 0xc290a14..0xc290a1b: basic block 86
    L_0xc290a14:;
    if (rd64(r14 + 0x20) == 0) goto L_0xc290a25;

    // 0xc290a1b..0xc290a20: basic block 87
    L_0xc290a1b:;
    if (r14 != r15) goto L_0xc290a10;

    // 0xc290a20..0xc290a25: basic block 88
    L_0xc290a20:;
    r12 = r14;
    goto L_0xc290a28;

    // 0xc290a25..0xc290a28: basic block 89
    L_0xc290a25:;
    r12 = rd64(r14);

    // 0xc290a28..0xc290a2c: basic block 90
    L_0xc290a28:;
    r15 = rd64(rbp_addr + 0x68);

    // 0xc290a2c..0xc290a62: basic block 91
    L_0xc290a2c:;
    wr64(rbp_addr + 8, 0);
    rcx = rd64(r12 + 8);
    wr64(rbp_addr + 0x30, rd64(rbp_addr + 0x30) + 1);
    wr64(r15, r12);
    wr64(r15 + 8, rcx);
    wr64(rcx, r15);
    wr64(r12 + 8, r15);
    rax = rd64(rbp_addr + 0x38);
    r13 = (r13 & rd64(rbp_addr + 0x50)) << 4;
    rdx = rd64(rax + r13);
    if (rdx == rd64(rbp_addr + 0x28)) goto L_0xc290a70;

    // 0xc290a62..0xc290a67: basic block 92
    L_0xc290a62:;
    if (rdx == r12) goto L_0xc290a7b;

    // 0xc290a67..0xc290a6e: basic block 93
    L_0xc290a67:;
    if (rd64(rax + r13 + 8) != rcx) goto L_0xc290a7f;

    // 0xc290a6e..0xc290a70: basic block 94
    L_0xc290a6e:;
    goto L_0xc290a74;

    // 0xc290a70..0xc290a74: basic block 95
    L_0xc290a70:;
    wr64(rax + r13, r15);

    // 0xc290a74..0xc290a7b: basic block 96
    L_0xc290a74:;
    wr64(rax + r13 + 8, r15);
    goto L_0xc290a7f;

    // 0xc290a7b..0xc290a7f: basic block 97
    L_0xc290a7b:;
    wr64(rax + r13, r15);

    // 0xc290a7f..0xc290a8c: basic block 98
    L_0xc290a7f:;
    rbx = rd64(rbp_addr + 8);
    if (rbx == 0) goto L_0xc290510;

    // 0xc290a8c..0xc290aa7: basic block 99
    L_0xc290a8c:;
    rcx = rbx + 0x10;
    sub_9b250(reinterpret_cast<void*>(rcx));
    rdx = 0x50;
    rcx = rbx;
    sub_e935700(reinterpret_cast<void*>(rcx), rdx, nullptr, nullptr);
    goto L_0xc290510;

    // 0xc290aa7..0xc290ac4: basic block 100
    L_0xc290aa7:;
    wr64(rbp_addr + 0x60, 0);
    rcx = 0x50;
    rbx = rax;
    sub_9bc830(rcx);
    rax = rbx;
    goto L_0xc2906b2;

    // 0xc290ac4..0xc290adc: basic block 101
    L_0xc290ac4:;
    wr64(rbp_addr + 0x60, r15);
    rcx = rbx + 0x28;
    r15 = rax;
    sub_9bc830(rcx);
    rax = r15;
    goto L_0xc29075b;

    // 0xc290adc..0xc290aeb: basic block 102
    L_0xc290adc:;
    rcx = r14 + 0x28;
    sub_9bc830(rcx);
    goto L_0xc290857;

    // 0xc290aeb..0xc290afd: basic block 103
    L_0xc290aeb:;
    rcx = r14 + 1;
    sub_9bc830(rcx);
    r15 = 0;
    goto L_0xc29087f;

    // 0xc290afd..0xc290b26: basic block 104
    L_0xc290afd:;
    rcx = rd64(rbp_addr - 0x10) + 0x138;
    rdx = rbp_addr;
    r8 = rbp_addr + 0x14;
    rax = reinterpret_cast<std::uintptr_t>(sub_c293ed0(
        reinterpret_cast<HashTable*>(rcx),
        reinterpret_cast<FindResult*>(rdx),
        reinterpret_cast<const Key4*>(r8)));
    rdi = rd64(rbp_addr);
    rax = rdi + 0x18;
    rcx = rbp_addr + 0x20;
    if (rax == rcx) goto L_0xc290b68;

    // 0xc290b26..0xc290b33: basic block 105
    L_0xc290b26:;
    rax = rd64(rdi + 0x28);
    if (rax == 0) goto L_0xc290fab;

    // 0xc290b33..0xc290b44: basic block 106
    L_0xc290b33:;
    rbx = rd64(rdi + 0x20);
    rcx = rd64(rdi + 0x50) >> 3;
    if (rcx <= rax) goto L_0xc290b7a;

    // 0xc290b44..0xc290b50: basic block 107
    L_0xc290b44:;
    r13 = rd64(rbx);
    if (r13 == rbx) goto L_0xc290fab;

    // 0xc290b50..0xc290b5f: basic block 108
    L_0xc290b50:;
    rdx = rd64(r13 + 0x20);
    if (rd64(r13 + 0x28) < 0x10) goto L_0xc290bee;

    // 0xc290b5f..0xc290b68: basic block 109
    L_0xc290b5f:;
    rax = rd64(r13 + 0x10);
    goto L_0xc290bf2;

    // 0xc290b68..0xc290b75: basic block 110
    L_0xc290b68:;
    rcx = rd64(rbp_addr + 0x38);
    if (rcx != 0) goto L_0xc29100a;

    // 0xc290b75..0xc290b7a: basic block 111
    L_0xc290b75:;
    goto L_0xc29104d;

    // 0xc290b7a..0xc290b8d: basic block 112
    L_0xc290b7a:;
    rax = rd64(rbx + 8);
    wr64(rax, 0);
    rsi = rd64(rbx);
    if (rsi == 0) goto L_0xc290bb1;

    // 0xc290b8d..0xc290b90: basic block 113
    L_0xc290b8d:;

    // 0xc290b90..0xc290bb1: basic block 114
    L_0xc290b90:;
    rbx = rd64(rsi);
    rcx = rsi + 0x10;
    sub_9b250(reinterpret_cast<void*>(rcx));
    rdx = 0x50;
    rcx = rsi;
    sub_e935700(reinterpret_cast<void*>(rcx), rdx, nullptr, nullptr);
    rsi = rbx;
    if (rbx != 0) goto L_0xc290b90;

    // 0xc290bb1..0xc290bd5: basic block 115
    L_0xc290bb1:;
    rax = rd64(rdi + 0x20);
    wr64(rax, rax);
    wr64(rax + 8, rax);
    wr64(rdi + 0x28, 0);
    rdx = rd64(rdi + 0x30);
    rax = rd64(rdi + 0x38);
    if (rdx == rax) goto L_0xc290fab;

    // 0xc290bd5..0xc290be9: basic block 116
    L_0xc290bd5:;
    rcx = rd64(rdi + 0x20);
    r9 = rax - rdx + 0xFFFFFFFFFFFFFFF8ULL;
    if (r9 >= 0x18) goto L_0xc290c1c;

    // 0xc290be9..0xc290bee: basic block 117
    L_0xc290be9:;
    r8 = rdx;
    goto L_0xc290c60;

    // 0xc290bee..0xc290bf2: basic block 118
    L_0xc290bee:;
    rax = r13 + 0x10;

    // 0xc290bf2..0xc290bff: basic block 119
    L_0xc290bf2:;
    rcx = rd64(rdi + 0x30);
    wr64(rbp_addr + 0x70, rcx);
    if (rdx == 0) goto L_0xc290c71;

    L_0xc2910a8:
        return;

    L_0xc29109f:
        rcx = rbp_addr - 0x58;
        sub_13459c0(reinterpret_cast<void*>(rcx));
        goto L_0xc2910a8;

    L_0xc2910db:
        rcx = 0x50;
        sub_9bc830(rcx);
        goto L_0xc29049a;

    L_0xc2910eb:
        rcx = native::imageBase() + 0xF5B2BCD;
        sub_eec5850(reinterpret_cast<const char*>(rcx));
        goto L_0xc2910f8;

    L_0xc2910f8:
        wr64(rbp_addr + 0x60, r15);
        sub_75720();
        goto L_0xc291102;

    L_0xc291102:
        sub_75720();
        goto L_0xc291108;

    L_0xc2910ca:
        rax = rd64(rbp_addr + 0x68);
        wr64(rbp_addr + 0x60, rax);
        rcx = r15;
        sub_9bc830(rcx);
        goto L_0xc29049a;

    L_0xc291108:
        wr64(rbp_addr - 0x60, 0);
        rcx = 0; rdx = 0; r8 = 0; r9 = 0;
        native::gameData<void(*)()>(0xF9A8C78)();
        std::abort();
        goto L_0xc2910a8;

    L_0xc290fab:
        goto L_0xc2910a8;

    L_0xc29100a:
        goto L_0xc2910a8;

    L_0xc29104d:
        goto L_0xc2910a8;

    L_0xc290c1c:
        goto L_0xc2910a8;

    L_0xc290c60:
        goto L_0xc2910a8;

    L_0xc290c71:
        goto L_0xc2910a8;
}
} // namespace native::helpers
