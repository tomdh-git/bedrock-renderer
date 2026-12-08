// LIFT 0xe928fb0 size 0x848 1.26.62.01 sub_e928fb0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e928fb0.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

extern "C" {
int sub_eec59f0(void*);
void sub_eec5a10(void*);
void sub_eec5a00(int);
void sub_eec5b70(void*);
std::uint64_t sub_e929880(void*, std::uint64_t);
void* sub_e9282e0(void*, std::uint64_t);
void sub_116730(void*, void*, void*);
void* sub_132910(void*, void*);
[[noreturn]] void sub_9bc830(std::uint64_t);
std::uint64_t sub_e929c10(void*);
void sub_e92b6a0(void*, void*, void*);
void sub_a4c70(void*, void*, void*);
[[noreturn]] void sub_a4ea0(void);
void sub_e935700(void*, std::uint64_t, void*, void*);
}

namespace native::helpers {

LIFT_FN(sub_e928fb0, "sub_e928fb0", 0xe928fb0, sub_e928fb0, nullptr);

// Verbatim call instructions from the disassembly of [0xe928fb0, 0xe9297f8).
#if 0
0xe928ff4  call 0xEEC59F0
0xe929078  call 0xE929880
0xe9290a9  call 0xE9282E0
0xe9290fd  call 0xEEC5A10
0xe92910f  call 0x116730
0xe929132  call 0xEEC5A10
0xe92913e  call 0xEEC59F0
0xe9291b5  call 0xEEC5A10
0xe9291e5  call 0xEEC59F0
0xe929213  call 0xEEC5B70
0xe92921b  call 0xEEC5A10
0xe929336  call r10
0xe9293bd  call r10
0xe9293f7  call 0x132910
0xe929404  call 0xE935700
0xe929423  call qword ptr [0xF99FFA0]
0xe929489  call 0xE929C10
0xe9294d8  call qword ptr [0xF99FFA0]
0xe9295b1  call qword ptr [0xF99FFA0]
0xe929601  call 0xA4C70
0xe929690  call qword ptr [0xF99FFA0]
0xe9296de  call 0xA4C70
0xe929706  call 0xE92B6A0
0xe92978f  call 0x9BC830
0xe92979f  call 0x9BC830
0xe9297af  call 0xEEC5A00
0xe9297c0  call 0xEEC5A00
0xe9297d1  call 0xEEC5A00
0xe9297e5  call 0xEEC5A00
0xe9297eb  call 0xA4EA0
0xe9297f1  call 0xA4EA0
#endif

namespace {

inline std::uint64_t address_of(const void* p) {
    return static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(p));
}
inline void* pointer_at(std::uint64_t a) {
    return reinterpret_cast<void*>(static_cast<std::uintptr_t>(a));
}
inline std::uint64_t rd64(std::uint64_t a) {
    std::uint64_t v;
    std::memcpy(&v, pointer_at(a), sizeof(v));
    return v;
}
inline std::uint32_t rd32(std::uint64_t a) {
    std::uint32_t v;
    std::memcpy(&v, pointer_at(a), sizeof(v));
    return v;
}
inline std::uint16_t rd16(std::uint64_t a) {
    std::uint16_t v;
    std::memcpy(&v, pointer_at(a), sizeof(v));
    return v;
}
inline std::uint8_t rd8(std::uint64_t a) {
    std::uint8_t v;
    std::memcpy(&v, pointer_at(a), sizeof(v));
    return v;
}
inline void wr64(std::uint64_t a, std::uint64_t v) {
    std::memcpy(pointer_at(a), &v, sizeof(v));
}
inline void wr32(std::uint64_t a, std::uint32_t v) {
    std::memcpy(pointer_at(a), &v, sizeof(v));
}
inline void wr16(std::uint64_t a, std::uint16_t v) {
    std::memcpy(pointer_at(a), &v, sizeof(v));
}
inline void wr8(std::uint64_t a, std::uint8_t v) {
    std::memcpy(pointer_at(a), &v, sizeof(v));
}
inline std::uint64_t image_rva(std::uint64_t rva) {
    return static_cast<std::uint64_t>(
               static_cast<std::uintptr_t>(native::imageBase())) +
           rva;
}

} // namespace

uintptr_t sub_e928fb0(void* self, void* /*a1*/, std::size_t count, void* a4,
                      std::uint32_t a5, std::uint32_t a6, void* a7, void* a8) {
    std::uint64_t rsi = address_of(self);
    std::uint64_t rdi = static_cast<std::uint64_t>(count);
    std::uint64_t r15 = 0, rbx = 0, r12 = ~std::uint64_t(0), r13 = 0, r14 = 0;
    std::uint64_t rax = 0, rcx = 0, rdx = 0;
    std::uint64_t r8 = static_cast<std::uint64_t>(count);
    std::uint64_t r9 = address_of(a4), r10 = 0, r11 = 0;
    std::int32_t eax = 0;
    float fx0 = 0.0f, fx1 = 0.0f;

    alignas(16) unsigned char frame[0x80];
    unsigned char* fp = frame + 0x40;

    // stack-slot accessors, fp corresponds to rbp of the original frame
    auto get64 = [&](int off) -> std::uint64_t {
        std::uint64_t v;
        std::memcpy(&v, fp + off, sizeof(v));
        return v;
    };
    auto set64 = [&](int off, std::uint64_t v) {
        std::memcpy(fp + off, &v, sizeof(v));
    };
    auto get32 = [&](int off) -> std::uint32_t {
        std::uint32_t v;
        std::memcpy(&v, fp + off, sizeof(v));
        return v;
    };
    auto set32 = [&](int off, std::uint32_t v) {
        std::memcpy(fp + off, &v, sizeof(v));
    };
    auto set16 = [&](int off, std::uint16_t v) {
        std::memcpy(fp + off, &v, sizeof(v));
    };
    auto set8 = [&](int off, std::uint8_t v) {
        std::memcpy(fp + off, &v, sizeof(v));
    };
    (void)r11;

    // 0xe928fb0..0xe928fdf
L_0xe928fb0:
    rsi = address_of(self);
    if (r8 == 0) goto L_0xe9290e3;
    goto L_0xe928fdf;

    // 0xe928fdf..0xe929001
L_0xe928fdf:
    rdi = r8;
    set64(0x40, r9);
    r15 = rd64(rsi + 0x150);
    rbx = rsi + 0x30;
    rcx = rbx;
    eax = sub_eec59f0(pointer_at(rcx));
    if (eax != 0) goto L_0xe9297aa;
    goto L_0xe929001;

    // 0xe929001..0xe92900e
L_0xe929001:
    if (rd32(rsi + 0x7c) == 0x7fffffffu) goto L_0xe9297b4;
    goto L_0xe92900e;

    // 0xe92900e..0xe92903b
L_0xe92900e:
    set64(0x48, rbx);
    rax = rdi - 1;
    set64(0x38, rax);
    set64(0x30, rdi);
    rax = r15 + rdi;
    rax = rax - 1;
    r15 = static_cast<std::uint64_t>(0 - r15) & rax;
    r12 = ~std::uint64_t(0);
    rbx = 0;
    r13 = 0;
    rdi = 0;
    goto L_0xe929057;

    // 0xe92903b..0xe929040
L_0xe92903b:
    goto L_0xe929040;

    // 0xe929040..0xe929054
L_0xe929040:
    rcx = rsi + 0x178;
    rcx = rd64(rcx);
    rdi = rd64(rcx + r13 * 8);
    rbx = rax;
    r12 = r13;
    goto L_0xe929054;

    // 0xe929054..0xe929057
L_0xe929054:
    r13 = r13 + 1;
    goto L_0xe929057;

    // 0xe929057..0xe929071
L_0xe929057:
    rax = rd64(rsi + 0x178);
    r14 = rd64(rsi + 0x180);
    r14 = r14 - rax;
    r14 = static_cast<std::uint64_t>(static_cast<std::int64_t>(r14) >> 3);
    if (r13 >= r14) goto L_0xe92908f;
    goto L_0xe929071;

    // 0xe929071..0xe929083
L_0xe929071:
    rcx = rd64(rax + r13 * 8);
    rdx = r15;
    rax = sub_e929880(pointer_at(rcx), rdx);
    if (rax < r15) goto L_0xe929054;
    goto L_0xe929083;

    // 0xe929083..0xe929088
L_0xe929083:
    if (rdi == 0) goto L_0xe929040;
    goto L_0xe929088;

    // 0xe929088..0xe92908d
L_0xe929088:
    if (rax >= rbx) goto L_0xe929054;
    goto L_0xe92908d;

    // 0xe92908d..0xe92908f
L_0xe92908d:
    goto L_0xe929040;

    // 0xe92908f..0xe929098
L_0xe92908f:
    if (rdi != 0) goto L_0xe929118;
    goto L_0xe929098;

    // 0xe929098..0xe9290b7
L_0xe929098:
    rdx = rd64(rsi + 0x148);
    if (r15 > rdx) rdx = r15;
    rcx = rsi;
    rax = address_of(sub_e9282e0(pointer_at(rcx), rdx));
    rdi = rax;
    if (rax == 0) goto L_0xe9290f2;
    goto L_0xe9290b7;

    // 0xe9290b7..0xe9290d6
L_0xe9290b7:
    set64(-0x28, rdi);
    rax = rd64(rdi + 0x18);
    wr64(rsi + 0x160, rd64(rsi + 0x160) + rax);
    rdx = rd64(rsi + 0x180);
    if (rdx == rd64(rsi + 0x188)) goto L_0xe929104;
    goto L_0xe9290d6;

    // 0xe9290d6..0xe9290e3
L_0xe9290d6:
    wr64(rdx, rdi);
    wr64(rsi + 0x180, rd64(rsi + 0x180) + 8);
    goto L_0xe929115;

    // 0xe9290e3..0xe9290ea
L_0xe9290e3:
    wr32(rsi + 0x28, 0x80070057u);
    goto L_0xe9290ea;

    // 0xe9290ea..0xe9290f2
L_0xe9290ea:
    r14 = 0;
    goto L_0xe929220;

    // 0xe9290f2..0xe929104
L_0xe9290f2:
    wr32(rsi + 0x28, 0x8007000eu);
    rcx = get64(0x48);
    sub_eec5a10(pointer_at(rcx));
    goto L_0xe9290ea;

    // 0xe929104..0xe929115
L_0xe929104:
    r8 = address_of(fp - 0x28);
    rcx = rsi + 0x178;
    sub_116730(pointer_at(rcx), pointer_at(rdx), pointer_at(r8));
    goto L_0xe929115;

    // 0xe929115..0xe929118
L_0xe929115:
    r12 = r14;
    goto L_0xe929118;

    // 0xe929118..0xe92914b
L_0xe929118:
    set64(-0x38, r12);
    rbx = get64(0x30);
    wr64(rsi + 0x168, rd64(rsi + 0x168) + rbx);
    wr64(rsi + 0x170, rd64(rsi + 0x170) + r15);
    rcx = rsi + 0x30;
    sub_eec5a10(pointer_at(rcx));
    r12 = rdi + 0x28;
    rcx = r12;
    eax = sub_eec59f0(pointer_at(rcx));
    if (eax != 0) goto L_0xe9297aa;
    goto L_0xe92914b;

    // 0xe92914b..0xe929158
L_0xe92914b:
    if (rd32(rdi + 0x74) == 0x7fffffffu) goto L_0xe9297c5;
    goto L_0xe929158;

    // 0xe929158..0xe929173
L_0xe929158:
    r15 = rd64(rdi + 0x20);
    rax = get64(0x38);
    rax = rax + r15;
    r15 = static_cast<std::uint64_t>(0 - r15) & rax;
    if (rd64(rdi + 0xb0) == 0) goto L_0xe929193;
    goto L_0xe929173;

    // 0xe929173..0xe929184
L_0xe929173:
    rcx = rd64(rdi + 0xa8);
    if (rd8(rcx + 0x19) == 0) goto L_0xe929237;
    goto L_0xe929184;

    // 0xe929184..0xe929188
L_0xe929184:
    rax = rd64(rcx + 0x10);
    goto L_0xe929188;

    // 0xe929188..0xe929191
L_0xe929188:
    rax = rd64(rax + 0x20);
    if (rax >= r15) goto L_0xe92919a;
    goto L_0xe9291af;

    // 0xe929191..0xe929193
L_0xe929191:
    goto L_0xe9291af;

    // 0xe929193..0xe92919a
L_0xe929193:
    rax = 0;
    if (rax < r15) goto L_0xe9291af;
    goto L_0xe92919a;

    // 0xe92919a..0xe9291af
L_0xe92919a:
    rax = rd64(rdi + 0xa8);
    rcx = rd64(rax + 8);
    if (rd8(rcx + 0x19) == 0) goto L_0xe929295;
    goto L_0xe9291af;

    // 0xe9291af..0xe9291b2
L_0xe9291af:
    r14 = 0;
    goto L_0xe9291b2;

    // 0xe9291b2..0xe9291db
L_0xe9291b2:
    rcx = r12;
    sub_eec5a10(pointer_at(rcx));
    eax = static_cast<std::int32_t>(rd32(rdi + 0x10));
    wr32(rsi + 0x28, static_cast<std::uint32_t>(eax));
    rax = rd64(rsi + 0x180) - rd64(rsi + 0x178);
    rax = static_cast<std::uint64_t>(static_cast<std::int64_t>(rax) >> 3);
    rax = rax - 1;
    if (get64(-0x38) != rax) goto L_0xe929220;
    goto L_0xe9291db;

    // 0xe9291db..0xe9291f2
L_0xe9291db:
    rdi = rsi + 0x80;
    rcx = rdi;
    eax = sub_eec59f0(pointer_at(rcx));
    if (eax != 0) goto L_0xe9297aa;
    goto L_0xe9291f2;

    // 0xe9291f2..0xe929202
L_0xe9291f2:
    if (rd32(rsi + 0xcc) == 0x7fffffffu) goto L_0xe9297d6;
    goto L_0xe929202;

    // 0xe929202..0xe929220
L_0xe929202:
    wr8(rsi + 0x118, 1);
    rsi = rsi + 0xd0;
    rcx = rsi;
    sub_eec5b70(pointer_at(rcx));
    rcx = rdi;
    sub_eec5a10(pointer_at(rcx));
    goto L_0xe929220;

    // 0xe929220..0xe929237
L_0xe929220:
    rax = r14;
    return static_cast<uintptr_t>(rax);

    // 0xe929237..0xe929240
L_0xe929237:
    rdx = rd64(rcx);
    if (rd8(rdx + 0x19) == 0) goto L_0xe929250;
    goto L_0xe929240;

    // 0xe929240..0xe92924e
L_0xe929240:
    rax = rd64(rcx + 8);
    if (rd8(rax + 0x19) != 0) goto L_0xe929188;
    goto L_0xe92924e;

    // 0xe92924e..0xe929250
L_0xe92924e:
    goto L_0xe92927d;

    // 0xe929250..0xe92925d
L_0xe929250:
    rax = rdx;
    rdx = rd64(rdx + 0x10);
    if (rd8(rdx + 0x19) == 0) goto L_0xe929250;
    goto L_0xe92925d;

    // 0xe92925d..0xe929262
L_0xe92925d:
    goto L_0xe929188;

    // 0xe929262..0xe929270
L_0xe929262:
    goto L_0xe929270;

    // 0xe929270..0xe92927d
L_0xe929270:
    rax = rd64(rdx + 8);
    rcx = rdx;
    if (rd8(rax + 0x19) != 0) goto L_0xe929288;
    goto L_0xe92927d;

    // 0xe92927d..0xe929285
L_0xe92927d:
    rdx = rax;
    if (rcx == rd64(rax)) goto L_0xe929270;
    goto L_0xe929285;

    // 0xe929285..0xe929288
L_0xe929285:
    rax = rdx;
    goto L_0xe929288;

    // 0xe929288..0xe929295
L_0xe929288:
    if (rd8(rcx + 0x19) != 0) rax = rcx;
    goto L_0xe929188;

    // 0xe929295..0xe9292a0
L_0xe929295:
    set64(-0x30, r12);
    r12 = rax;
    goto L_0xe9292a0;

    // 0xe9292a0..0xe9292ba
L_0xe9292a0:
    {
        const bool below = rd64(rcx + 0x20) < r15;
        if (!below) r12 = rcx;
        rdx = below ? 0x10 : 0x0;
        rcx = rd64(rcx + rdx);
    }
    if (rd8(rcx + 0x19) == 0) goto L_0xe9292a0;
    goto L_0xe9292ba;

    // 0xe9292ba..0xe9292c3
L_0xe9292ba:
    if (rax == r12) goto L_0xe9293da;
    goto L_0xe9292c3;

    // 0xe9292c3..0xe9292f1
L_0xe9292c3:
    rax = rd64(r12 + 0x28);
    r14 = rd64(rdi + 0x78);
    set64(0x38, rax);
    rax = rax * 3;
    rax = rax << 4;
    set64(0x48, rax);
    r8 = rd64(r14 + rax);
    set64(0x10, 0);
    r9 = get64(0x40);
    if (r9 == 0) goto L_0xe92933f;
    goto L_0xe9292f1;

    // 0xe9292f1..0xe92933f
L_0xe9292f1:
    rdx = rd64(rdi);
    rcx = rd64(rdi + 8);
    rax = rd64(rcx);
    rax = rd64(rax + 0xe8);
    r10 = rax;
    eax = reinterpret_cast<int (*)(void*, void*, void*, void*, std::uint32_t,
                                   void*, void*, void*)>(
              r10)(pointer_at(rcx), pointer_at(rdx), pointer_at(r8),
                   pointer_at(r9), a5, a7, pointer_at(image_rva(0xf4f3940)),
                   fp + 0x10);
    goto L_0xe9293c1;

    // 0xe92933f..0xe9293c1
L_0xe92933f:
    set32(-0x28, 1);
    set64(-0x20, 0x10000);
    set64(-0x18, rbx);
    set64(-0x10, 0x1000100000001ull);
    set64(-0x8, native::gameData<std::uint64_t>(0xef9fdd0));
    set64(0x0, native::gameData<std::uint64_t>(0xef9fdd8));
    set32(0x8, a6);
    rdx = rd64(rdi);
    rcx = rd64(rdi + 8);
    rax = rd64(rcx);
    rax = rd64(rax + 0xe8);
    r10 = rax;
    eax = reinterpret_cast<int (*)(void*, void*, void*, void*, std::uint32_t,
                                   void*, void*, void*)>(
              r10)(pointer_at(rcx), pointer_at(rdx), pointer_at(r8),
                   fp - 0x28, a5, a7, pointer_at(image_rva(0xf4f3940)),
                   fp + 0x10);
    goto L_0xe9293c1;

    // 0xe9293c1..0xe9293da
L_0xe9293c1:
    rdx = r14;
    wr32(rdi + 0x10, static_cast<std::uint32_t>(eax));
    {
        const bool sign = eax < 0;
        r14 = get64(0x10);
        const bool null_out = r14 == 0;
        if (!(sign || null_out)) goto L_0xe9293e6;
    }
    goto L_0xe9293da;

    // 0xe9293da..0xe9293e6
L_0xe9293da:
    r14 = 0;
    r12 = rdi + 0x28;
    goto L_0xe9291b2;

    // 0xe9293e6..0xe92940f
L_0xe9293e6:
    rbx = rdx + get64(0x48);
    rcx = rdi + 0xa8;
    rdx = r12;
    rax = address_of(sub_132910(pointer_at(rcx), pointer_at(rdx)));
    rcx = rax;
    rdx = 0x30;
    sub_e935700(pointer_at(rcx), 0x30, pointer_at(r8), pointer_at(r9));
    if (rd64(rbx + 0x10) != r15) goto L_0xe929486;
    goto L_0xe92940f;

    // 0xe92940f..0xe929419
L_0xe92940f:
    if (a8 == 0) goto L_0xe929434;
    goto L_0xe929419;

    // 0xe929419..0xe929434
L_0xe929419:
    rax = rd64(r14);
    rax = rd64(rax + 0x58);
    rcx = r14;
    {
        using FnSlot11 = std::uint64_t (*)(void*);
        const std::uint64_t ret =
            reinterpret_cast<FnSlot11>(rax)(pointer_at(rcx));
        wr64(address_of(a8), ret);
    }
    goto L_0xe929434;

    // 0xe929434..0xe929474
L_0xe929434:
    rax = rd64(rdi + 0x78);
    rcx = get64(0x38);
    rcx = rcx << 4;
    rcx = rcx + rcx * 2;
    wr64(rax + rcx + 0x28, r14);
    rax = rd64(rdi + 0x78);
    r8 = get64(0x30);
    wr64(rax + rcx + 8, r8);
    rax = rd64(rdi + 0x78);
    r9 = rd64(rax + rcx + 0x28);
    r10 = rd64(rdi + 0xb8);
    rdx = rd64(r10 + 8);
    if (rd8(rdx + 0x19) == 0) goto L_0xe929541;
    goto L_0xe929474;

    // 0xe929474..0xe929486
L_0xe929474:
    set32(0x48, 0);
    r12 = rdx;
    rax = r10;
    goto L_0xe92956f;

    // 0xe929486..0xe9294ce
L_0xe929486:
    rcx = rdi;
    rax = sub_e929c10(pointer_at(rcx));
    set64(0x40, rax);
    rbx = rd64(rdi + 0x78);
    rcx = get64(0x48);
    rdx = rbx + rcx;
    rax = get64(0x40);
    r12 = rax * 3;
    r12 = r12 << 4;
    rax = rd64(rbx + rcx);
    wr64(rbx + r12, rax);
    rcx = get64(0x30);
    wr64(rbx + r12 + 8, rcx);
    wr64(rbx + r12 + 0x10, r15);
    set64(0x20, rdx);
    if (a8 == 0) goto L_0xe9294f0;
    goto L_0xe9294ce;

    // 0xe9294ce..0xe9294f0
L_0xe9294ce:
    rax = rd64(r14);
    rax = rd64(rax + 0x58);
    rcx = r14;
    {
        using FnSlot11 = std::uint64_t (*)(void*);
        const std::uint64_t ret =
            reinterpret_cast<FnSlot11>(rax)(pointer_at(rcx));
        wr64(address_of(a8), ret);
    }
    rdx = get64(0x20);
    rax = rd64(rdx);
    goto L_0xe9294f0;

    // 0xe9294f0..0xe929527
L_0xe9294f0:
    rbx = rbx + r12;
    wr64(rbx + 0x28, r14);
    rax = rax + r15;
    wr64(rdx, rax);
    wr64(rdx + 0x10, rd64(rdx + 0x10) - r15);
    rax = rd64(rdx + 0x18);
    wr64(rbx + 0x18, rax);
    r8 = get64(0x40);
    wr64(rdx + 0x18, r8);
    rax = get64(0x38);
    wr64(rbx + 0x20, rax);
    rax = rd64(rbx + 0x18);
    if (rax == ~std::uint64_t(0)) goto L_0xe92960b;
    goto L_0xe929527;

    // 0xe929527..0xe929541
L_0xe929527:
    rcx = rd64(rdi + 0x78);
    rax = rax * 3;
    rax = rax << 4;
    wr64(rcx + rax + 0x20, r8);
    rbx = rd64(rbx + 0x28);
    goto L_0xe92960e;

    // 0xe929541..0xe929544
L_0xe929541:
    rax = r10;
    goto L_0xe929544;

    // 0xe929544..0xe929564
L_0xe929544:
    r12 = rdx;
    rcx = rd64(rdx + 0x20);
    {
        const bool below = rcx < r9;
        if (!below) rax = r12;
        rdx = below ? 0x10 : 0x0;
    }
    rdx = rd64(r12 + rdx);
    if (rd8(rdx + 0x19) == 0) goto L_0xe929544;
    goto L_0xe929564;

    // 0xe929564..0xe92956f
L_0xe929564:
    rdx = 0;
    if (rcx >= r9) rdx = 1;
    set32(0x48, static_cast<std::uint32_t>(rdx));
    goto L_0xe92956f;

    // 0xe92956f..0xe929575
L_0xe92956f:
    if (rd8(rax + 0x19) != 0) goto L_0xe92957f;
    goto L_0xe929575;

    // 0xe929575..0xe92957f
L_0xe929575:
    if (r9 >= rd64(rax + 0x20)) goto L_0xe929710;
    goto L_0xe92957f;

    // 0xe92957f..0xe92959e
L_0xe92957f:
    set64(0x20, r10);
    set64(0x40, r9);
    if (rd64(rdi + 0xc0) == 0x555555555555555ull) goto L_0xe9297eb;
    goto L_0xe92959e;

    // 0xe92959e..0xe9295c4
L_0xe92959e:
    {
        const std::uint64_t alloc_obj =
            native::gameData<std::uint64_t>(0x1233e1a8);
        std::uint64_t vt = rd64(alloc_obj);
        vt = rd64(vt + 8);
        rbx = address_of(
            reinterpret_cast<void* (*)(void*, std::uint64_t)>(vt)(
                pointer_at(alloc_obj), 0x30));
    }
    if (rbx == 0) goto L_0xe92978a;
    goto L_0xe9295c4;

    // 0xe9295c4..0xe92960b
L_0xe9295c4:
    rcx = rdi + 0xb8;
    rax = get64(0x40);
    wr64(rbx + 0x20, rax);
    rax = get64(0x38);
    wr64(rbx + 0x28, rax);
    rax = get64(0x20);
    wr64(rbx + 0x0, rax);
    wr64(rbx + 0x8, rax);
    wr64(rbx + 0x10, rax);
    wr16(rbx + 0x18, 0);
    set64(-0x28, r12);
    set32(-0x20, get32(0x48));
    rdx = address_of(fp - 0x28);
    r8 = rbx;
    sub_a4c70(pointer_at(rcx), pointer_at(rdx), pointer_at(r8));
    goto L_0xe92970c;

    // 0xe92960b..0xe92960e
L_0xe92960b:
    rbx = r14;
    goto L_0xe92960e;

    // 0xe92960e..0xe929623
L_0xe92960e:
    rax = rd64(rdi + 0xb8);
    rdx = rd64(rax + 8);
    set64(0x48, rax);
    if (rd8(rdx + 0x19) == 0) goto L_0xe92962f;
    goto L_0xe929623;

    // 0xe929623..0xe92962f
L_0xe929623:
    set32(0x2c, 0);
    r12 = rdx;
    goto L_0xe92965a;

    // 0xe92962f..0xe92964f
L_0xe92962f:
    r12 = rdx;
    rcx = rd64(rdx + 0x20);
    {
        const bool below = rcx < rbx;
        if (!below) rax = r12;
        rdx = below ? 0x10 : 0x0;
    }
    rdx = rd64(r12 + rdx);
    if (rd8(rdx + 0x19) == 0) goto L_0xe92962f;
    goto L_0xe92964f;

    // 0xe92964f..0xe92965a
L_0xe92964f:
    rdx = 0;
    if (rcx >= rbx) rdx = 1;
    set32(0x2c, static_cast<std::uint32_t>(rdx));
    goto L_0xe92965a;

    // 0xe92965a..0xe929660
L_0xe92965a:
    if (rd8(rax + 0x19) != 0) goto L_0xe929666;
    goto L_0xe929660;

    // 0xe929660..0xe929666
L_0xe929660:
    if (rbx >= rd64(rax + 0x20)) goto L_0xe9296e3;
    goto L_0xe929666;

    // 0xe929666..0xe92967d
L_0xe929666:
    if (rd64(rdi + 0xc0) == 0x555555555555555ull) goto L_0xe9297f1;
    goto L_0xe92967d;

    // 0xe92967d..0xe9296a3
L_0xe92967d:
    {
        const std::uint64_t alloc_obj =
            native::gameData<std::uint64_t>(0x1233e1a8);
        std::uint64_t vt = rd64(alloc_obj);
        vt = rd64(vt + 8);
        r13 = address_of(
            reinterpret_cast<void* (*)(void*, std::uint64_t)>(vt)(
                pointer_at(alloc_obj), 0x30));
    }
    if (r13 == 0) goto L_0xe92979a;
    goto L_0xe9296a3;

    // 0xe9296a3..0xe9296e3
L_0xe9296a3:
    rcx = rdi + 0xb8;
    wr64(r13 + 0x20, rbx);
    rax = get64(0x40);
    wr64(r13 + 0x28, rax);
    rax = get64(0x48);
    wr64(r13 + 0x0, rax);
    wr64(r13 + 0x8, rax);
    wr64(r13 + 0x10, rax);
    wr16(r13 + 0x18, 0);
    set64(-0x28, r12);
    set32(-0x20, get32(0x2c));
    rdx = address_of(fp - 0x28);
    r8 = r13;
    sub_a4c70(pointer_at(rcx), pointer_at(rdx), pointer_at(r8));
    goto L_0xe9296e3;

    // 0xe9296e3..0xe92970c
L_0xe9296e3:
    rax = get64(0x20);
    rax = rd64(rax + 0x10);
    set64(0x10, rax);
    rax = get64(0x38);
    set64(0x18, rax);
    rdx = address_of(fp - 0x28);
    r8 = address_of(fp + 0x10);
    rcx = rdi + 0xa8;
    sub_e92b6a0(pointer_at(rcx), pointer_at(rdx), pointer_at(r8));
    goto L_0xe92970c;

    // 0xe92970c..0xe929710
L_0xe92970c:
    r8 = get64(0x30);
    goto L_0xe929710;

    // 0xe929710..0xe929738
L_0xe929710:
    wr64(rdi + 0xe0, rd64(rdi + 0xe0) + r8);
    rax = rd64(rdi + 0xe8);
    rax = rax + r15;
    wr64(rdi + 0xe8, rax);
    wr64(rdi + 0xf0, rd64(rdi + 0xf0) - r15);
    r12 = rdi + 0x28;
    if (static_cast<std::int64_t>(rax) < 0) goto L_0xe92973f;
    goto L_0xe929738;

    // 0xe929738..0xe92973f
L_0xe929738:
    fx0 = static_cast<float>(static_cast<std::int64_t>(rax));
    goto L_0xe929754;

    // 0xe92973f..0xe929754
L_0xe92973f:
    {
        const std::uint64_t half = rax >> 1;
        const std::uint64_t low = rax & 1;
        rax = low | half;
    }
    fx0 = static_cast<float>(static_cast<std::int64_t>(rax));
    fx0 = fx0 + fx0;
    goto L_0xe929754;

    // 0xe929754..0xe92975d
L_0xe929754:
    rax = rd64(rdi + 0x18);
    if (static_cast<std::int64_t>(rax) < 0) goto L_0xe929764;
    goto L_0xe92975d;

    // 0xe92975d..0xe929764
L_0xe92975d:
    fx1 = static_cast<float>(static_cast<std::int64_t>(rax));
    goto L_0xe929779;

    // 0xe929764..0xe929779
L_0xe929764:
    {
        const std::uint64_t half = rax >> 1;
        const std::uint64_t low = rax & 1;
        rax = low | half;
    }
    fx1 = static_cast<float>(static_cast<std::int64_t>(rax));
    fx1 = fx1 + fx1;
    goto L_0xe929779;

    // 0xe929779..0xe92978a
L_0xe929779:
    fx0 = fx0 / fx1;
    {
        const float fv = fx0;
        std::memcpy(pointer_at(rdi + 0xf8), &fv, sizeof(fv));
    }
    goto L_0xe9291b2;

    // 0xe92978a..0xe92979a
L_0xe92978a:
    sub_9bc830(0x30);
    goto L_0xe9295c4;

    // 0xe92979a..0xe9297aa
L_0xe92979a:
    sub_9bc830(0x30);
    goto L_0xe9296a3;

    // 0xe9297aa..0xe9297b4
L_0xe9297aa:
    sub_eec5a00(5);
    goto L_0xe9297b4;

    // 0xe9297b4..0xe9297c5
L_0xe9297b4:
    wr32(rsi + 0x7c, 0x7ffffffeu);
    sub_eec5a00(6);
    goto L_0xe9297c5;

    // 0xe9297c5..0xe9297d6
L_0xe9297c5:
    wr32(rdi + 0x74, 0x7ffffffeu);
    sub_eec5a00(6);
    goto L_0xe9297d6;

    // 0xe9297d6..0xe9297eb
L_0xe9297d6:
    wr32(rsi + 0xcc, 0x7ffffffeu);
    sub_eec5a00(6);
    goto L_0xe9297eb;

    // 0xe9297eb..0xe9297f1
L_0xe9297eb:
    sub_a4ea0();
    goto L_0xe9297f1;

    // 0xe9297f1..0xe9297f8
L_0xe9297f1:
    sub_a4ea0();
    return 0;
}

} // namespace native::helpers

