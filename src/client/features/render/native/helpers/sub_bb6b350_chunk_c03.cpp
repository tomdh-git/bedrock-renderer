// LIFT 0xbb6b350 size 0x512a 1.26.62.01 sub_bb6b350 (chunk c03)
// CHUNK 0xbb6fb16..0xbb7047a
#include "client/features/render/native/helpers/sub_bb6b350_chunk_c03.h"
#include "client/features/render/native/Lift.h"

namespace native::helpers {

static_assert(sizeof(ChunkState_bb6b350_c03) == 8, "chunk state size");

static Boundary<void, void*> sub_73150_fn("sub_73150");
static Boundary<void, void*, const char*> sub_79580_fn("sub_79580");
static Boundary<void, void*> sub_e938cb0_fn("sub_e938cb0");
static Boundary<void, void*> sub_e938d70_fn("sub_e938d70");

static constexpr uint64_t kFnvOffset = 0xCBF29CE484222325ULL;
static constexpr uint64_t kFnvPrime = 0x100000001B3ULL;

static constexpr uintptr_t kData_12ADEAD0 = 0x12ADEAD0;
static constexpr uintptr_t kData_12ADEAD8 = 0x12ADEAD8;
static constexpr uintptr_t kData_12ADEAE0 = 0x12ADEAE0;
static constexpr uintptr_t kData_12ADEAE8 = 0x12ADEAE8;
static constexpr uintptr_t kData_12ADEAF0 = 0x12ADEAF0;
static constexpr uintptr_t kData_12ADEAF8 = 0x12ADEAF8;
static constexpr uintptr_t kData_12ADEB00 = 0x12ADEB00;
static constexpr uintptr_t kData_12ADEB08 = 0x12ADEB08;
static constexpr uintptr_t kData_12ADEB10 = 0x12ADEB10;
static constexpr uintptr_t kData_12ADEB18 = 0x12ADEB18;
static constexpr uintptr_t kData_12ADEB20 = 0x12ADEB20;
static constexpr uintptr_t kData_12ADEB28 = 0x12ADEB28;
static constexpr uintptr_t kData_12ADEB30 = 0x12ADEB30;
static constexpr uintptr_t kData_12ADEB38 = 0x12ADEB38;
static constexpr uintptr_t kData_12ADEB40 = 0x12ADEB40;
static constexpr uintptr_t kData_12ADEB48 = 0x12ADEB48;
static constexpr uintptr_t kData_12ADEB50 = 0x12ADEB50;
static constexpr uintptr_t kData_12ADEB58 = 0x12ADEB58;
static constexpr uintptr_t kData_12ADEB60 = 0x12ADEB60;
static constexpr uintptr_t kData_12ADEB68 = 0x12ADEB68;

static constexpr uintptr_t kStr_NormalsAndDepthLighting = 0xF5B3BBE;
static constexpr uintptr_t kStr_SceneResolutionAndRecipResolution = 0xF585150;
static constexpr uintptr_t kStr_DownsampleResolutionAndRecipResolution = 0xF585172;
static constexpr uintptr_t kStr_CausticsParameters = 0xF54B7DA;

uint64_t bb6b350_chunk_c03(ChunkState_bb6b350_c03& s, uintptr_t rax_in, uintptr_t r12_in, uintptr_t r15_in, uintptr_t rdx_in) {
    uintptr_t rax = rax_in, rbx = 0, rcx = 0, rdx = rdx_in;
    uintptr_t r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    uintptr_t r12 = r12_in, r13 = 0, r14 = 0, r15 = r15_in;
    uintptr_t rsi = 0, rdi = 0, rbp = 0;
    uint32_t eax32 = 0;

    rbp = reinterpret_cast<uintptr_t>(s.rbp);

    // 0xbb6fb16..0xbb6fb23
    L_bb6fb16:
    rcx = kFnvOffset;
    r8 = 0;
    goto L_bb70179;

    // 0xbb6fb28..0xbb6fb3b
    L_bb6fb28:
    rcx = native::imageBase() + kData_12ADEB38;
    sub_e938cb0_fn(reinterpret_cast<void*>(rcx));
    if (*reinterpret_cast<uint32_t*>(native::imageBase() + kData_12ADEB38) != 0xFFFFFFFFu)
        goto L_bb6b861;

    // 0xbb6fb41..0xbb6fb57
    L_bb6fb41:
    rdx = native::imageBase() + kStr_NormalsAndDepthLighting;
    r12 = rbp + 0x3F0;
    rcx = r12;
    sub_79580_fn(reinterpret_cast<void*>(rcx), reinterpret_cast<const char*>(rdx));

    // 0xbb6fb58..0xbb6fb69
    L_bb6fb58:
    rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x400);
    if (*reinterpret_cast<uintptr_t*>(rbp + 0x408) >= 0x10)
        r12 = *reinterpret_cast<uintptr_t*>(rbp + 0x3F0);

    // 0xbb6fb70..0xbb6fb73
    L_bb6fb70:
    if (rdx == 0)
        goto L_bb6fd55;

    // 0xbb6fb79..0xbb6fb82
    L_bb6fb79:
    eax32 = static_cast<uint32_t>(rdx);
    eax32 &= 3;
    rax = eax32;
    if (rdx >= 4)
        goto L_bb701cd;

    // 0xbb6fb88..0xbb6fb95
    L_bb6fb88:
    rcx = kFnvOffset;
    r8 = 0;
    goto L_bb70229;

    // 0xbb6fb9a..0xbb6fbad
    L_bb6fb9a:
    rcx = native::imageBase() + kData_12ADEB48;
    sub_e938cb0_fn(reinterpret_cast<void*>(rcx));
    if (*reinterpret_cast<uint32_t*>(native::imageBase() + kData_12ADEB48) != 0xFFFFFFFFu)
        goto L_bb6b886;

    // 0xbb6fbb3..0xbb6fbc9
    L_bb6fbb3:
    rdx = native::imageBase() + kStr_SceneResolutionAndRecipResolution;
    r12 = rbp + 0x3F0;
    rcx = r12;
    sub_79580_fn(reinterpret_cast<void*>(rcx), reinterpret_cast<const char*>(rdx));

    // 0xbb6fbca..0xbb6fbe2
    L_bb6fbca:
    rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x400);
    if (*reinterpret_cast<uintptr_t*>(rbp + 0x408) >= 0x10)
        r12 = *reinterpret_cast<uintptr_t*>(rbp + 0x3F0);

    // 0xbb6fbe2..0xbb6fbe5
    L_bb6fbe2:
    if (rdx == 0)
        goto L_bb6fd64;

    // 0xbb6fbeb..0xbb6fbf4
    L_bb6fbeb:
    eax32 = static_cast<uint32_t>(rdx);
    eax32 &= 3;
    rax = eax32;
    if (rdx >= 4)
        goto L_bb7027d;

    // 0xbb6fbfa..0xbb6fc07
    L_bb6fbfa:
    rcx = kFnvOffset;
    r8 = 0;
    goto L_bb702d9;

    // 0xbb6fc0c..0xbb6fc1f
    L_bb6fc0c:
    rcx = native::imageBase() + kData_12ADEB58;
    sub_e938cb0_fn(reinterpret_cast<void*>(rcx));
    if (*reinterpret_cast<uint32_t*>(native::imageBase() + kData_12ADEB58) != 0xFFFFFFFFu)
        goto L_bb6b8ab;

    // 0xbb6fc25..0xbb6fc3b
    L_bb6fc25:
    rdx = native::imageBase() + kStr_DownsampleResolutionAndRecipResolution;
    r12 = rbp + 0x3F0;
    rcx = r12;
    sub_79580_fn(reinterpret_cast<void*>(rcx), reinterpret_cast<const char*>(rdx));

    // 0xbb6fc3c..0xbb6fc54
    L_bb6fc3c:
    rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x400);
    if (*reinterpret_cast<uintptr_t*>(rbp + 0x408) >= 0x10)
        r12 = *reinterpret_cast<uintptr_t*>(rbp + 0x3F0);

    // 0xbb6fc54..0xbb6fc57
    L_bb6fc54:
    if (rdx == 0)
        goto L_bb6fd73;

    // 0xbb6fc5d..0xbb6fc62
    L_bb6fc5d:
    eax32 = static_cast<uint32_t>(rdx);
    eax32 &= 3;
    rax = eax32;
    if (rdx >= 4)
        goto L_bb7032d;

    // 0xbb6fc6c..0xbb6fc76
    L_bb6fc6c:
    rcx = kFnvOffset;
    r8 = 0;
    goto L_bb70389;

    // 0xbb6fc7e..0xbb6fc91
    L_bb6fc7e:
    rcx = native::imageBase() + kData_12ADEB68;
    sub_e938cb0_fn(reinterpret_cast<void*>(rcx));
    if (*reinterpret_cast<uint32_t*>(native::imageBase() + kData_12ADEB68) != 0xFFFFFFFFu)
        goto L_bb6b945;

    // 0xbb6fc97..0xbb6fcae
    L_bb6fc97:
    rdx = native::imageBase() + kStr_CausticsParameters;
    rsi = rbp + 0x3F0;
    rcx = rsi;
    sub_79580_fn(reinterpret_cast<void*>(rcx), reinterpret_cast<const char*>(rdx));

    // 0xbb6fcae..0xbb6fcc6
    L_bb6fcae:
    r8 = *reinterpret_cast<uintptr_t*>(rbp + 0x400);
    if (*reinterpret_cast<uintptr_t*>(rbp + 0x408) >= 0x10)
        rsi = *reinterpret_cast<uintptr_t*>(rbp + 0x3F0);

    // 0xbb6fcc6..0xbb6fcc9
    L_bb6fcc6:
    if (r8 == 0)
        goto L_bb6fd82;

    // 0xbb6fccf..0xbb6fcdd
    L_bb6fccf:
    eax32 = static_cast<uint32_t>(r8);
    eax32 &= 3;
    rax = eax32;
    rcx = kFnvPrime;
    if (r8 >= 4)
        goto L_bb703dd;

    // 0xbb6fce9..0xbb6fcf6
    L_bb6fce9:
    rdx = kFnvOffset;
    r9 = 0;
    goto L_bb7042f;

    // 0xbb6fd91..0xbb6fd9f
    L_bb6fd91:
    rdx &= 0xFFFFFFFFFFFFFFF8ULL;
    rcx = kFnvOffset;
    r8 = kFnvPrime;

    // 0xbb6fda9..0xbb6fe10 (8-byte unrolled loop)
    L_bb6fda9:
    r9 = (*reinterpret_cast<const uint8_t*>(r15)) ^ rcx;
    r9 *= r8;
    rcx = (*reinterpret_cast<const uint8_t*>(r15 + 1)) ^ r9;
    rcx *= r8;
    r9 = (*reinterpret_cast<const uint8_t*>(r15 + 2)) ^ rcx;
    r9 *= r8;
    rcx = (*reinterpret_cast<const uint8_t*>(r15 + 3)) ^ r9;
    rcx *= r8;
    r9 = (*reinterpret_cast<const uint8_t*>(r15 + 4)) ^ rcx;
    r9 *= r8;
    rcx = (*reinterpret_cast<const uint8_t*>(r15 + 5)) ^ r9;
    rcx *= r8;
    r9 = (*reinterpret_cast<const uint8_t*>(r15 + 6)) ^ rcx;
    r9 *= r8;
    rcx = (*reinterpret_cast<const uint8_t*>(r15 + 7)) ^ r9;
    rcx *= r8;
    r15 += 8;
    rdx -= 8;
    if (rdx != 0)
        goto L_bb6fda9;

    // 0xbb6fe12..0xbb6fe17
    L_bb6fe12:
    if (rax == 0)
        goto L_bb6fe37;

    // 0xbb6fe17..0xbb6fe22
    L_bb6fe17:
    rdx = 0;
    r8 = kFnvPrime;

    // 0xbb6fe23..0xbb6fe35 (byte loop)
    L_bb6fe23:
    rcx *= r8;
    r9 = *reinterpret_cast<const uint8_t*>(r15 + rdx);
    rcx ^= r9;
    rdx += 1;
    if (rax != rdx)
        goto L_bb6fe23;

    // 0xbb6fe37..0xbb6fe5f
    L_bb6fe37:
    *reinterpret_cast<uint64_t*>(native::imageBase() + kData_12ADEAD0) = rcx;
    r12 = rbp + 0x3F0;
    sub_73150_fn(reinterpret_cast<void*>(r12));
    rcx = native::imageBase() + kData_12ADEAD8;
    sub_e938d70_fn(reinterpret_cast<void*>(rcx));
    rbx = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rbp + 0x10B0));
    rdi = rsi;
    r14 = *reinterpret_cast<uintptr_t*>(rbp + 0x11F8);
    goto L_bb6b646;

    // 0xbb6fe64..0xbb6fe75
    L_bb6fe64:
    rdx &= 0xFFFFFFFFFFFFFFFCULL;
    rcx = kFnvOffset;
    r8 = 0;
    r9 = kFnvPrime;

    // 0xbb6fe7f..0xbb6feb9 (4-byte loop)
    L_bb6fe7f:
    r10 = *reinterpret_cast<const uint8_t*>(r12 + r8);
    r10 ^= rcx;
    r10 *= r9;
    rcx = *reinterpret_cast<const uint8_t*>(r12 + r8 + 1);
    rcx ^= r10;
    rcx *= r9;
    r10 = *reinterpret_cast<const uint8_t*>(r12 + r8 + 2);
    r10 ^= rcx;
    r10 *= r9;
    rcx = *reinterpret_cast<const uint8_t*>(r12 + r8 + 3);
    rcx ^= r10;
    rcx *= r9;
    r8 += 4;
    if (rdx != r8)
        goto L_bb6fe7f;

    // 0xbb6febb..0xbb6fecf
    L_bb6febb:
    if (rax == 0)
        goto L_bb6fee9;

    // 0xbb6fec0..0xbb6fecf
    L_bb6fec0:
    r12 += r8;
    rdx = 0;
    r8 = kFnvPrime;
    r9 = rcx;

    // 0xbb6fed2..0xbb6fee7 (byte loop)
    L_bb6fed2:
    rcx = *reinterpret_cast<const uint8_t*>(r12 + rdx);
    rcx ^= r9;
    rcx *= r8;
    rdx += 1;
    r9 = rcx;
    if (rax != rdx)
        goto L_bb6fed2;

    // 0xbb6fee9..0xbb6ff0b
    L_bb6fee9:
    *reinterpret_cast<uint64_t*>(native::imageBase() + kData_12ADEAE0) = rcx;
    r12 = rbp + 0x3F0;
    sub_73150_fn(reinterpret_cast<void*>(r12));
    rcx = native::imageBase() + kData_12ADEAE8;
    sub_e938d70_fn(reinterpret_cast<void*>(rcx));
    rbx = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rbp + 0x10B0));
    rdi = rsi;
    r14 = *reinterpret_cast<uintptr_t*>(rbp + 0x11F8);
    goto L_bb6b7a1;

    // 0xbb6ff0d..0xbb6ff27
    L_bb6ff0d:
    rdx &= 0xFFFFFFFFFFFFFFFCULL;
    rcx = kFnvOffset;
    r8 = 0;
    r9 = kFnvPrime;

    // 0xbb6ff28..0xbb6ff67 (4-byte loop)
    L_bb6ff28:
    r10 = *reinterpret_cast<const uint8_t*>(r12 + r8);
    r10 ^= rcx;
    r10 *= r9;
    rcx = *reinterpret_cast<const uint8_t*>(r12 + r8 + 1);
    rcx ^= r10;
    rcx *= r9;
    r10 = *reinterpret_cast<const uint8_t*>(r12 + r8 + 2);
    r10 ^= rcx;
    r10 *= r9;
    rcx = *reinterpret_cast<const uint8_t*>(r12 + r8 + 3);
    rcx ^= r10;
    rcx *= r9;
    r8 += 4;
    if (rdx != r8)
        goto L_bb6ff28;

    // 0xbb6ff69..0xbb6ff7d
    L_bb6ff69:
    if (rax == 0)
        goto L_bb6ff92;

    // 0xbb6ff6b..0xbb6ff7d
    L_bb6ff6b:
    r12 += r8;
    rdx = 0;
    r8 = kFnvPrime;
    r9 = rcx;

    // 0xbb6ff7f..0xbb6ff90 (byte loop)
    L_bb6ff7f:
    rcx = *reinterpret_cast<const uint8_t*>(r12 + rdx);
    rcx ^= r9;
    rcx *= r8;
    rdx += 1;
    r9 = rcx;
    if (rax != rdx)
        goto L_bb6ff7f;

    // 0xbb6ff92..0xbb6ffb4
    L_bb6ff92:
    *reinterpret_cast<uint64_t*>(native::imageBase() + kData_12ADEAF0) = rcx;
    r12 = rbp + 0x3F0;
    sub_73150_fn(reinterpret_cast<void*>(r12));
    rcx = native::imageBase() + kData_12ADEAF8;
    sub_e938d70_fn(reinterpret_cast<void*>(rcx));
    rbx = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rbp + 0x10B0));
    rdi = rsi;
    r14 = *reinterpret_cast<uintptr_t*>(rbp + 0x11F8);
    goto L_bb6b7cd;

    // 0xbb6ffbd..0xbb6ffd7
    L_bb6ffbd:
    rdx &= 0xFFFFFFFFFFFFFFFCULL;
    rcx = kFnvOffset;
    r8 = 0;
    r9 = kFnvPrime;

    // 0xbb6ffd8..0xbb70017 (4-byte loop)
    L_bb6ffd8:
    r10 = *reinterpret_cast<const uint8_t*>(r12 + r8);
    r10 ^= rcx;
    r10 *= r9;
    rcx = *reinterpret_cast<const uint8_t*>(r12 + r8 + 1);
    rcx ^= r10;
    rcx *= r9;
    r10 = *reinterpret_cast<const uint8_t*>(r12 + r8 + 2);
    r10 ^= rcx;
    r10 *= r9;
    rcx = *reinterpret_cast<const uint8_t*>(r12 + r8 + 3);
    rcx ^= r10;
    rcx *= r9;
    r8 += 4;
    if (rdx != r8)
        goto L_bb6ffd8;

    // 0xbb70019..0xbb7002d
    L_bb70019:
    if (rax == 0)
        goto L_bb70042;

    // 0xbb7001b..0xbb7002d
    L_bb7001b:
    r12 += r8;
    rdx = 0;
    r8 = kFnvPrime;
    r9 = rcx;

    // 0xbb7002f..0xbb70040 (byte loop)
    L_bb7002f:
    rcx = *reinterpret_cast<const uint8_t*>(r12 + rdx);
    rcx ^= r9;
    rcx *= r8;
    rdx += 1;
    r9 = rcx;
    if (rax != rdx)
        goto L_bb7002f;

    // 0xbb70042..0xbb70064
    L_bb70042:
    *reinterpret_cast<uint64_t*>(native::imageBase() + kData_12ADEB00) = rcx;
    r12 = rbp + 0x3F0;
    sub_73150_fn(reinterpret_cast<void*>(r12));
    rcx = native::imageBase() + kData_12ADEB08;
    sub_e938d70_fn(reinterpret_cast<void*>(rcx));
    rbx = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rbp + 0x10B0));
    rdi = rsi;
    r14 = *reinterpret_cast<uintptr_t*>(rbp + 0x11F8);
    goto L_bb6b7f2;

    // 0xbb7006d..0xbb70087
    L_bb7006d:
    rdx &= 0xFFFFFFFFFFFFFFFCULL;
    rcx = kFnvOffset;
    r8 = 0;
    r9 = kFnvPrime;

    // 0xbb70088..0xbb700c7 (4-byte loop)
    L_bb70088:
    r10 = *reinterpret_cast<const uint8_t*>(r12 + r8);
    r10 ^= rcx;
    r10 *= r9;
    rcx = *reinterpret_cast<const uint8_t*>(r12 + r8 + 1);
    rcx ^= r10;
    rcx *= r9;
    r10 = *reinterpret_cast<const uint8_t*>(r12 + r8 + 2);
    r10 ^= rcx;
    r10 *= r9;
    rcx = *reinterpret_cast<const uint8_t*>(r12 + r8 + 3);
    rcx ^= r10;
    rcx *= r9;
    r8 += 4;
    if (rdx != r8)
        goto L_bb70088;

    // 0xbb700c9..0xbb700dd
    L_bb700c9:
    if (rax == 0)
        goto L_bb700f2;

    // 0xbb700cb..0xbb700dd
    L_bb700cb:
    r12 += r8;
    rdx = 0;
    r8 = kFnvPrime;
    r9 = rcx;

    // 0xbb700df..0xbb700f0 (byte loop)
    L_bb700df:
    rcx = *reinterpret_cast<const uint8_t*>(r12 + rdx);
    rcx ^= r9;
    rcx *= r8;
    rdx += 1;
    r9 = rcx;
    if (rax != rdx)
        goto L_bb700df;

    // 0xbb700f2..0xbb70114
    L_bb700f2:
    *reinterpret_cast<uint64_t*>(native::imageBase() + kData_12ADEB10) = rcx;
    r12 = rbp + 0x3F0;
    sub_73150_fn(reinterpret_cast<void*>(r12));
    rcx = native::imageBase() + kData_12ADEB18;
    sub_e938d70_fn(reinterpret_cast<void*>(rcx));
    rbx = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rbp + 0x10B0));
    rdi = rsi;
    r14 = *reinterpret_cast<uintptr_t*>(rbp + 0x11F8);
    goto L_bb6b817;

    // 0xbb7011d..0xbb70137
    L_bb7011d:
    rdx &= 0xFFFFFFFFFFFFFFFCULL;
    rcx = kFnvOffset;
    r8 = 0;
    r9 = kFnvPrime;

    // 0xbb70138..0xbb70177 (4-byte loop)
    L_bb70138:
    r10 = *reinterpret_cast<const uint8_t*>(r12 + r8);
    r10 ^= rcx;
    r10 *= r9;
    rcx = *reinterpret_cast<const uint8_t*>(r12 + r8 + 1);
    rcx ^= r10;
    rcx *= r9;
    r10 = *reinterpret_cast<const uint8_t*>(r12 + r8 + 2);
    r10 ^= rcx;
    r10 *= r9;
    rcx = *reinterpret_cast<const uint8_t*>(r12 + r8 + 3);
    rcx ^= r10;
    rcx *= r9;
    r8 += 4;
    if (rdx != r8)
        goto L_bb70138;

    // 0xbb70179..0xbb7018a (byte loop tail for chunk entry)
    L_bb70179:
    r12 += r8;
    rdx = 0;
    r8 = kFnvPrime;
    r9 = rcx;

    // 0xbb7018b..0xbb701a0 (byte loop)
    L_bb7018b:
    rcx = *reinterpret_cast<const uint8_t*>(r12 + rdx);
    rcx ^= r9;
    rcx *= r8;
    rdx += 1;
    r9 = rcx;
    if (rax != rdx)
        goto L_bb7018b;

    // 0xbb701a2..0xbb701c4
    L_bb701a2:
    *reinterpret_cast<uint64_t*>(native::imageBase() + kData_12ADEB20) = rcx;
    r12 = rbp + 0x3F0;
    sub_73150_fn(reinterpret_cast<void*>(r12));
    rcx = native::imageBase() + kData_12ADEB28;
    sub_e938d70_fn(reinterpret_cast<void*>(rcx));
    rbx = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rbp + 0x10B0));
    rdi = rsi;
    r14 = *reinterpret_cast<uintptr_t*>(rbp + 0x11F8);
    goto L_bb6b83c;

    // 0xbb701cd..0xbb701e7
    L_bb701cd:
    rdx &= 0xFFFFFFFFFFFFFFFCULL;
    rcx = kFnvOffset;
    r8 = 0;
    r9 = kFnvPrime;

    // 0xbb701e8..0xbb70227 (4-byte loop)
    L_bb701e8:
    r10 = *reinterpret_cast<const uint8_t*>(r12 + r8);
    r10 ^= rcx;
    r10 *= r9;
    rcx = *reinterpret_cast<const uint8_t*>(r12 + r8 + 1);
    rcx ^= r10;
    rcx *= r9;
    r10 = *reinterpret_cast<const uint8_t*>(r12 + r8 + 2);
    r10 ^= rcx;
    r10 *= r9;
    rcx = *reinterpret_cast<const uint8_t*>(r12 + r8 + 3);
    rcx ^= r10;
    rcx *= r9;
    r8 += 4;
    if (rdx != r8)
        goto L_bb701e8;

    // 0xbb70224..0xbb70227
    L_bb70224:
    if (rax == 0)
        goto L_bb70252;

    // 0xbb70229..0xbb7023a
    L_bb70229:
    r12 += r8;
    rdx = 0;
    r8 = kFnvPrime;
    r9 = rcx;

    // 0xbb7023b..0xbb70250 (byte loop)
    L_bb7023b:
    rcx = *reinterpret_cast<const uint8_t*>(r12 + rdx);
    rcx ^= r9;
    rcx *= r8;
    rdx += 1;
    r9 = rcx;
    if (rax != rdx)
        goto L_bb7023b;

    // 0xbb70252..0xbb70274
    L_bb70252:
    *reinterpret_cast<uint64_t*>(native::imageBase() + kData_12ADEB30) = rcx;
    r12 = rbp + 0x3F0;
    sub_73150_fn(reinterpret_cast<void*>(r12));
    rcx = native::imageBase() + kData_12ADEB38;
    sub_e938d70_fn(reinterpret_cast<void*>(rcx));
    rbx = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rbp + 0x10B0));
    rdi = rsi;
    r14 = *reinterpret_cast<uintptr_t*>(rbp + 0x11F8);
    goto L_bb6b861;

    // 0xbb7027d..0xbb70297
    L_bb7027d:
    rdx &= 0xFFFFFFFFFFFFFFFCULL;
    rcx = kFnvOffset;
    r8 = 0;
    r9 = kFnvPrime;

    // 0xbb70298..0xbb702d7 (4-byte loop)
    L_bb70298:
    r10 = *reinterpret_cast<const uint8_t*>(r12 + r8);
    r10 ^= rcx;
    r10 *= r9;
    rcx = *reinterpret_cast<const uint8_t*>(r12 + r8 + 1);
    rcx ^= r10;
    rcx *= r9;
    r10 = *reinterpret_cast<const uint8_t*>(r12 + r8 + 2);
    r10 ^= rcx;
    r10 *= r9;
    rcx = *reinterpret_cast<const uint8_t*>(r12 + r8 + 3);
    rcx ^= r10;
    rcx *= r9;
    r8 += 4;
    if (rdx != r8)
        goto L_bb70298;

    // 0xbb702d4..0xbb702d7
    L_bb702d4:
    if (rax == 0)
        goto L_bb70302;

    // 0xbb702d9..0xbb702ea
    L_bb702d9:
    r12 += r8;
    rdx = 0;
    r8 = kFnvPrime;
    r9 = rcx;

    // 0xbb702eb..0xbb70300 (byte loop)
    L_bb702eb:
    rcx = *reinterpret_cast<const uint8_t*>(r12 + rdx);
    rcx ^= r9;
    rcx *= r8;
    rdx += 1;
    r9 = rcx;
    if (rax != rdx)
        goto L_bb702eb;

    // 0xbb70302..0xbb70324
    L_bb70302:
    *reinterpret_cast<uint64_t*>(native::imageBase() + kData_12ADEB40) = rcx;
    r12 = rbp + 0x3F0;
    sub_73150_fn(reinterpret_cast<void*>(r12));
    rcx = native::imageBase() + kData_12ADEB48;
    sub_e938d70_fn(reinterpret_cast<void*>(rcx));
    rbx = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rbp + 0x10B0));
    rdi = rsi;
    r14 = *reinterpret_cast<uintptr_t*>(rbp + 0x11F8);
    goto L_bb6b886;

    // 0xbb7032d..0xbb70347
    L_bb7032d:
    rdx &= 0xFFFFFFFFFFFFFFFCULL;
    rcx = kFnvOffset;
    r8 = 0;
    r9 = kFnvPrime;

    // 0xbb70348..0xbb70387 (4-byte loop)
    L_bb70348:
    r10 = *reinterpret_cast<const uint8_t*>(r12 + r8);
    r10 ^= rcx;
    r10 *= r9;
    rcx = *reinterpret_cast<const uint8_t*>(r12 + r8 + 1);
    rcx ^= r10;
    rcx *= r9;
    r10 = *reinterpret_cast<const uint8_t*>(r12 + r8 + 2);
    r10 ^= rcx;
    r10 *= r9;
    rcx = *reinterpret_cast<const uint8_t*>(r12 + r8 + 3);
    rcx ^= r10;
    rcx *= r9;
    r8 += 4;
    if (rdx != r8)
        goto L_bb70348;

    // 0xbb70384..0xbb70387
    L_bb70384:
    if (rax == 0)
        goto L_bb703b2;

    // 0xbb70389..0xbb7039a
    L_bb70389:
    r12 += r8;
    rdx = 0;
    r8 = kFnvPrime;
    r9 = rcx;

    // 0xbb7039b..0xbb703b0 (byte loop)
    L_bb7039b:
    rcx = *reinterpret_cast<const uint8_t*>(r12 + rdx);
    rcx ^= r9;
    rcx *= r8;
    rdx += 1;
    r9 = rcx;
    if (rax != rdx)
        goto L_bb7039b;

    // 0xbb703b2..0xbb703d4
    L_bb703b2:
    *reinterpret_cast<uint64_t*>(native::imageBase() + kData_12ADEB50) = rcx;
    r12 = rbp + 0x3F0;
    sub_73150_fn(reinterpret_cast<void*>(r12));
    rcx = native::imageBase() + kData_12ADEB58;
    sub_e938d70_fn(reinterpret_cast<void*>(rcx));
    rbx = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rbp + 0x10B0));
    rdi = rsi;
    r14 = *reinterpret_cast<uintptr_t*>(rbp + 0x11F8);
    goto L_bb6b8ab;

    // 0xbb703dd..0xbb703ec
    L_bb703dd:
    r8 &= 0xFFFFFFFFFFFFFFFCULL;
    rdx = kFnvOffset;
    r9 = 0;

    // 0xbb703ee..0xbb7042a (4-byte loop, rsi-based)
    L_bb703ee:
    r10 = *reinterpret_cast<const uint8_t*>(rsi + r9);
    r10 ^= rdx;
    r10 *= rcx;
    rdx = *reinterpret_cast<const uint8_t*>(rsi + r9 + 1);
    rdx ^= r10;
    rdx *= rcx;
    r10 = *reinterpret_cast<const uint8_t*>(rsi + r9 + 2);
    r10 ^= rdx;
    r10 *= rcx;
    rdx = *reinterpret_cast<const uint8_t*>(rsi + r9 + 3);
    rdx ^= r10;
    rdx *= rcx;
    r9 += 4;
    if (r8 != r9)
        goto L_bb703ee;

    // 0xbb7042a..0xbb7042d
    L_bb7042a:
    if (rax == 0)
        goto L_bb7044f;

    // 0xbb7042f..0xbb70440
    L_bb7042f:
    rsi += r9;
    rdx = 0;
    r8 = kFnvPrime;
    r9 = 0;

    // 0xbb70441..0xbb7044e (byte loop)
    L_bb70441:
    rcx = *reinterpret_cast<const uint8_t*>(rsi + rdx);
    rcx ^= r9;
    rcx *= r8;
    rdx += 1;
    r9 = rcx;
    if (rax != rdx)
        goto L_bb70441;

    // 0xbb7044f..0xbb70475
    L_bb7044f:
    *reinterpret_cast<uint64_t*>(native::imageBase() + kData_12ADEB60) = rcx;
    r12 = rbp + 0x3F0;
    sub_73150_fn(reinterpret_cast<void*>(r12));
    rcx = native::imageBase() + kData_12ADEB68;
    sub_e938d70_fn(reinterpret_cast<void*>(rcx));
    rbx = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rbp + 0x10B0));
    // Chain D: 0xbb7046e mov r14, [rbp+0x11F8]; 0xbb70475 jmp 0xBB6B945
    // No "mov edi, esi" in this chain - rdi is not modified here
    r14 = *reinterpret_cast<uintptr_t*>(rbp + 0x11F8);
    goto L_bb6b945;

    // Size==0 paths
    // 0xbb6fd55
    L_bb6fd55:
    rcx = kFnvOffset;
    goto L_bb70252;

    // 0xbb6fd64
    L_bb6fd64:
    rcx = kFnvOffset;
    goto L_bb70302;

    // 0xbb6fd73
    L_bb6fd73:
    rcx = kFnvOffset;
    goto L_bb703b2;

    // 0xbb6fd82
    L_bb6fd82:
    rdx = kFnvOffset;
    goto L_bb7044f;

    // Exit labels
    L_bb6b646:
    return 0xbb6b646ULL;
    L_bb6b7a1:
    return 0xbb6b7a1ULL;
    L_bb6b7cd:
    return 0xbb6b7cdULL;
    L_bb6b7f2:
    return 0xbb6b7f2ULL;
    L_bb6b817:
    return 0xbb6b817ULL;
    L_bb6b83c:
    return 0xbb6b83cULL;
    L_bb6b861:
    return 0xbb6b861ULL;
    L_bb6b886:
    return 0xbb6b886ULL;
    L_bb6b8ab:
    return 0xbb6b8abULL;
    L_bb6b945:
    return 0xbb6b945ULL;
}

// 0xbb6fb2f  call 0xE938CB0
// 0xbb6fb52  call 0x79580
// 0xbb6fba1  call 0xE938CB0
// 0xbb6fbc4  call 0x79580
// 0xbb6fc13  call 0xE938CB0
// 0xbb6fc36  call 0x79580
// 0xbb6fc85  call 0xE938CB0
// 0xbb6fca8  call 0x79580
// 0xbb6fe45  call 0x73150
// 0xbb6fe51  call 0xE938D70
// 0xbb6fef7  call 0x73150
// 0xbb6ff03  call 0xE938D70
// 0xbb6ffa0  call 0x73150
// 0xbb6ffac  call 0xE938D70
// 0xbb70050  call 0x73150
// 0xbb7005c  call 0xE938D70
// 0xbb70100  call 0x73150
// 0xbb7010c  call 0xE938D70
// 0xbb701b0  call 0x73150
// 0xbb701bc  call 0xE938D70
// 0xbb70260  call 0x73150
// 0xbb7026c  call 0xE938D70
// 0xbb70310  call 0x73150
// 0xbb7031c  call 0xE938D70
// 0xbb703c0  call 0x73150
// 0xbb703cc  call 0xE938D70
// 0xbb7045d  call 0x73150
// 0xbb70469  call 0xE938D70

#if 0
// Verbatim instruction quotes for liftcheck --range bb6b350 0xbb6fb16 0xbb7047a
0xbb6fb2f  call 0xE938CB0
0xbb6fb52  call 0x79580
0xbb6fba1  call 0xE938CB0
0xbb6fbc4  call 0x79580
0xbb6fc13  call 0xE938CB0
0xbb6fc36  call 0x79580
0xbb6fc85  call 0xE938CB0
0xbb6fca8  call 0x79580
0xbb6fe45  call 0x73150
0xbb6fe51  call 0xE938D70
0xbb6fef7  call 0x73150
0xbb6ff03  call 0xE938D70
0xbb6ffa0  call 0x73150
0xbb6ffac  call 0xE938D70
0xbb70050  call 0x73150
0xbb7005c  call 0xE938D70
0xbb70100  call 0x73150
0xbb7010c  call 0xE938D70
0xbb701b0  call 0x73150
0xbb701bc  call 0xE938D70
0xbb70260  call 0x73150
0xbb7026c  call 0xE938D70
0xbb70310  call 0x73150
0xbb7031c  call 0xE938D70
0xbb703c0  call 0x73150
0xbb703cc  call 0xE938D70
0xbb7045d  call 0x73150
0xbb70469  call 0xE938D70
#endif

LIFT_FN(bb6b350_chunk_c03, "sub_bb6b350", 0xbb6fb16, native::helpers::bb6b350_chunk_c03, nullptr);

} // namespace native::helpers
