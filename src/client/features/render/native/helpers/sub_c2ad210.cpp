// LIFT 0xc2ad210 size 0x872 1.26.62.01 sub_c2ad210
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c2ad210.h"

#include <cstdint>
#include <cstddef>

extern "C" void sub_e943170(void*);
extern "C" void sub_e935700(void*, std::uint64_t);
extern "C" void sub_e943194(void*);
extern "C" std::uint32_t sub_eec59f0(void*);
extern "C" void sub_eec5a10(void*);
extern "C" void sub_eec5a00(std::uint32_t);
extern "C" void sub_9bd3c0(void*);

namespace native::helpers {
namespace {
using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
inline u64 ld(const void* p) { return *static_cast<const u64*>(p); }
inline void st(const void* p, u64 v) { *const_cast<u64*>(static_cast<const u64*>(p)) = v; }
inline void* lp(const void* p) { return *reinterpret_cast<void* const*>(p); }
inline void sp(const void* p, const void* v) { *reinterpret_cast<void**>(const_cast<void*>(p)) = const_cast<void*>(v); }
inline u8 lb(const void* p) { return *static_cast<const u8*>(p); }
inline void* pa(void* p, u64 o) { return static_cast<char*>(p) + o; }
inline const void* cpa(const void* p, u64 o) { return static_cast<const char*>(p) + o; }
}

void sub_c2ad210(void* self) {
    using VoidFn5 = void (*)(u64, u64, u64, u64, u64);

    static_assert(offsetof(sub_c2ad210_state, mask70) == 0x30);
    static_assert(offsetof(sub_c2ad210_state, mask20) == 0x78);
    static_assert(offsetof(sub_c2ad210_state, status) == 0x12c);

    sub_c2ad210_state* s = static_cast<sub_c2ad210_state*>(self);

    u64 rax = 0, rcx = 0, rdx = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    void *r12 = nullptr, *r13 = nullptr, *r14 = nullptr, *r15 = nullptr, *rbx = nullptr;
    u64 saved70 = 0, buckets70 = 0, saved20 = 0, buckets20 = 0;
    void *bucketFirst70 = nullptr, *bucketFirst20 = nullptr;
    void *vt = nullptr, *fn = nullptr;
    u8 dl = 0;

    const u64 hOff70 = 0xCBF29CE484222325ULL;
    const u64 hOff20 = 0xBF29CE484222325ULL;
    const u64 hPrime = 0x100000001B3ULL;
    static volatile std::uint32_t statusRunning = 0x7FFFFFFF;
    static volatile std::uint32_t statusHalted = 0x7FFFFFFE;

    // 0xc2ad210..0xc2ad25c
    sub_e943170(pa(self, 0x40));
    rax = ld(cpa(self, 0x10));
    if (rax == 0) goto L_0xc2ad4dc;
    r14 = lp(cpa(self, 0x8));
    rcx = ld(cpa(self, 0x38));
    rcx >>= 3;
    if (rcx <= rax) goto L_0xc2ad3ee;

    // 0xc2ad262..0xc2ad2dd
    r13 = lp(r14);
    if (r13 == r14) goto L_0xc2ad4dc;
    buckets70 = ld(cpa(self, 0x18));
    saved70 = reinterpret_cast<u64>(lp(pa(r13, 0x8)));
    rax = lb(pa(r13, 0x10)); rax ^= hOff70; rax *= hPrime;
    rcx = lb(pa(r13, 0x11)); rcx ^= rax; rcx *= hPrime;
    rax = lb(pa(r13, 0x12)); rax ^= rcx; rax *= hPrime;
    rdi = lb(pa(r13, 0x13)); rdi ^= rax; rdi *= hPrime;
    rdi &= s->mask70; rdi <<= 4;
    bucketFirst70 = lp(pa(reinterpret_cast<void*>(buckets70), rdi));
    r12 = lp(pa(reinterpret_cast<void*>(buckets70), rdi + 8));
    r15 = r13;
    if (bucketFirst70 == r13) goto L_0xc2ad319;

    // 0xc2ad2e0..0xc2ad306
L_0xc2ad2e0:
    rbx = r15;
    r15 = lp(r15);
    sub_e935700(rbx, 0x70);
    s->count70 -= 1;
    if (rbx == r12) goto L_0xc2ad335;
    if (r15 != r14) goto L_0xc2ad2e0;
    goto L_0xc2ad4cd;

    // 0xc2ad310..0xc2ad313
L_0xc2ad310:
    if (r15 == r14) goto L_0xc2ad4c5;

    // 0xc2ad319..0xc2ad333
L_0xc2ad319:
    rbx = r15;
    r15 = lp(r15);
    sub_e935700(rbx, 0x70);
    s->count70 -= 1;
    if (rbx != r12) goto L_0xc2ad310;

    // 0xc2ad335..0xc2ad352
L_0xc2ad335:
    rax = saved70;
    if (bucketFirst70 == r13) {
        sp(pa(reinterpret_cast<void*>(buckets70), rdi), r14);
        rax = reinterpret_cast<u64>(r14);
    }
    sp(pa(reinterpret_cast<void*>(buckets70), rdi + 8), reinterpret_cast<void*>(rax));
    if (r15 == r14) goto L_0xc2ad4cd;
    r13 = reinterpret_cast<void*>(buckets70);

    // 0xc2ad35c..0xc2ad3a8
L_0xc2ad35c:
    rax = lb(pa(r15, 0x10)); rax ^= hOff70; rax *= hPrime;
    rcx = lb(pa(r15, 0x11)); rcx ^= rax; rcx *= hPrime;
    rax = lb(pa(r15, 0x12)); rax ^= rcx; rax *= hPrime;
    rdi = lb(pa(r15, 0x13)); rdi ^= rax; rdi *= hPrime;
    rdi &= s->mask70; rdi <<= 4;
    r12 = lp(pa(r13, rdi + 8));

    // 0xc2ad3b0..0xc2ad3d1
L_0xc2ad3b0:
    rbx = r15;
    r15 = lp(r15);
    sub_e935700(rbx, 0x70);
    s->count70 -= 1;
    if (rbx == r12) goto L_0xc2ad3d6;
    if (r15 != r14) goto L_0xc2ad3b0;
    goto L_0xc2ad4be;

    // 0xc2ad3d6..0xc2ad3e3
L_0xc2ad3d6:
    sp(pa(r13, rdi), r14);
    sp(pa(r13, rdi + 8), r14);
    if (r15 != r14) goto L_0xc2ad35c;
    goto L_0xc2ad4cd;

    // 0xc2ad3ee..0xc2ad4bc
L_0xc2ad3ee:
    rax = reinterpret_cast<u64>(lp(pa(r14, 8)));
    st(reinterpret_cast<void*>(rax), 0);
    rcx = reinterpret_cast<u64>(lp(r14));
    if (rcx == 0) goto L_0xc2ad425;
L_0xc2ad410:
    rdi = reinterpret_cast<u64>(lp(reinterpret_cast<void*>(rcx)));
    sub_e935700(reinterpret_cast<void*>(rcx), 0x70);
    rcx = rdi;
    if (rdi != 0) goto L_0xc2ad410;
L_0xc2ad425:
    rax = reinterpret_cast<u64>(lp(cpa(self, 8)));
    sp(reinterpret_cast<void*>(rax), reinterpret_cast<void*>(rax));
    sp(pa(reinterpret_cast<void*>(rax), 8), reinterpret_cast<void*>(rax));
    s->count70 = 0;
    rdx = reinterpret_cast<u64>(lp(cpa(self, 0x18)));
    rax = reinterpret_cast<u64>(lp(cpa(self, 0x20)));
    if (rdx == rax) goto L_0xc2ad4dc;
    rcx = reinterpret_cast<u64>(lp(cpa(self, 8)));
    r9 = rax - rdx + 0xFFFFFFFFFFFFFFF8ULL;
    if (r9 < 0x18) { r8 = rdx; goto L_0xc2ad4b0; }
    r9 >>= 3; r9 += 1;
    r10 = r9 & 0xFFFFFFFFFFFFFFFCULL;
    r8 = rdx + r10 * 8;
    r11 = 0;
L_0xc2ad490:
    st(reinterpret_cast<void*>(rdx + r11 * 8), rcx);
    st(reinterpret_cast<void*>(rdx + r11 * 8 + 8), rcx);
    st(reinterpret_cast<void*>(rdx + r11 * 8 + 0x10), rcx);
    st(reinterpret_cast<void*>(rdx + r11 * 8 + 0x18), rcx);
    r11 += 4;
    if (r10 != r11) goto L_0xc2ad490;
    if (r9 == r10) goto L_0xc2ad4dc;
L_0xc2ad4b0:
    st(reinterpret_cast<void*>(r8), rcx);
    r8 += 8;
    if (r8 != rax) goto L_0xc2ad4b0;
    goto L_0xc2ad4dc;

    // 0xc2ad4be..0xc2ad4c9
L_0xc2ad4be:
    sp(pa(r13, rdi), r15);
    goto L_0xc2ad4cd;
L_0xc2ad4c5:
    rax = buckets70;
    sp(pa(reinterpret_cast<void*>(rax), rdi), r15);

    // 0xc2ad4cd..0xc2ad4d8
L_0xc2ad4cd:
    rax = saved70;
    sp(reinterpret_cast<void*>(rax), r15);
    sp(pa(r15, 8), reinterpret_cast<void*>(rax));

    // 0xc2ad4dc..0xc2ad512
L_0xc2ad4dc:
    sub_e943194(pa(self, 0x40));
    sub_e943170(pa(self, 0x88));
    rax = ld(cpa(self, 0x58));
    if (rax == 0) goto L_0xc2ad75e;
    r14 = lp(cpa(self, 0x50));
    rcx = ld(cpa(self, 0x80));
    rcx >>= 3;
    if (rcx <= rax) goto L_0xc2ad67a;

    // 0xc2ad518..0xc2ad57d
    r15 = lp(r14);
    if (r15 == r14) goto L_0xc2ad75e;
    buckets20 = ld(cpa(self, 0x60));
    saved20 = reinterpret_cast<u64>(lp(pa(r15, 8)));
    rax = lb(pa(r15, 0x10)); rax ^= hOff20; rax *= hPrime;
    rdi = lb(pa(r15, 0x11)); rdi ^= rax; rdi *= hPrime;
    rdi &= s->mask20; rdi <<= 4;
    bucketFirst20 = lp(pa(reinterpret_cast<void*>(buckets20), rdi));
    r12 = lp(pa(reinterpret_cast<void*>(buckets20), rdi + 8));
    r13 = r15;
    if (bucketFirst20 == r15) goto L_0xc2ad5b9;

    // 0xc2ad580..0xc2ad5a7
L_0xc2ad580:
    rbx = r13;
    r13 = lp(r13);
    sub_e935700(rbx, 0x20);
    s->count20 -= 1;
    if (rbx == r12) goto L_0xc2ad5d6;
    if (r13 != r14) goto L_0xc2ad580;
    goto L_0xc2ad74c;

    // 0xc2ad5b0..0xc2ad5b3
L_0xc2ad5b0:
    if (r13 == r14) goto L_0xc2ad744;

    // 0xc2ad5b9..0xc2ad5d4
L_0xc2ad5b9:
    rbx = r13;
    r13 = lp(r13);
    sub_e935700(rbx, 0x20);
    s->count20 -= 1;
    if (rbx != r12) goto L_0xc2ad5b0;

    // 0xc2ad5d6..0xc2ad5f3
L_0xc2ad5d6:
    rax = saved20;
    if (bucketFirst20 == r15) {
        sp(pa(reinterpret_cast<void*>(buckets20), rdi), r14);
        rax = reinterpret_cast<u64>(r14);
    }
    sp(pa(reinterpret_cast<void*>(buckets20), rdi + 8), reinterpret_cast<void*>(rax));
    if (r13 == r14) goto L_0xc2ad74c;
    r12 = reinterpret_cast<void*>(buckets20);

    // 0xc2ad5fd..0xc2ad636
L_0xc2ad5fd:
    rax = lb(pa(r13, 0x10)); rax ^= hOff20; rax *= hPrime;
    rdi = lb(pa(r13, 0x11)); rdi ^= rax; rdi *= hPrime;
    rdi &= s->mask20; rdi <<= 4;
    r15 = lp(pa(r12, rdi + 8));

    // 0xc2ad640..0xc2ad662
L_0xc2ad640:
    rbx = r13;
    r13 = lp(r13);
    sub_e935700(rbx, 0x20);
    s->count20 -= 1;
    if (rbx == r15) goto L_0xc2ad667;
    if (r13 != r14) goto L_0xc2ad640;
    goto L_0xc2ad73e;

    // 0xc2ad667..0xc2ad673
L_0xc2ad667:
    sp(pa(r12, rdi), r14);
    sp(pa(r12, rdi + 8), r14);
    if (r13 != r14) goto L_0xc2ad5fd;
    goto L_0xc2ad74c;

    // 0xc2ad67a..0xc2ad73c
L_0xc2ad67a:
    rax = reinterpret_cast<u64>(lp(pa(r14, 8)));
    st(reinterpret_cast<void*>(rax), 0);
    rcx = reinterpret_cast<u64>(lp(r14));
    if (rcx == 0) goto L_0xc2ad6a5;
L_0xc2ad690:
    rdi = reinterpret_cast<u64>(lp(reinterpret_cast<void*>(rcx)));
    sub_e935700(reinterpret_cast<void*>(rcx), 0x20);
    rcx = rdi;
    if (rdi != 0) goto L_0xc2ad690;
L_0xc2ad6a5:
    rax = reinterpret_cast<u64>(lp(cpa(self, 0x50)));
    sp(reinterpret_cast<void*>(rax), reinterpret_cast<void*>(rax));
    sp(pa(reinterpret_cast<void*>(rax), 8), reinterpret_cast<void*>(rax));
    s->count20 = 0;
    rdx = reinterpret_cast<u64>(lp(cpa(self, 0x60)));
    rax = reinterpret_cast<u64>(lp(cpa(self, 0x68)));
    if (rdx == rax) goto L_0xc2ad75e;
    rcx = reinterpret_cast<u64>(lp(cpa(self, 0x50)));
    r9 = rax - rdx + 0xFFFFFFFFFFFFFFF8ULL;
    if (r9 < 0x18) { r8 = rdx; goto L_0xc2ad730; }
    r9 >>= 3; r9 += 1;
    r10 = r9 & 0xFFFFFFFFFFFFFFFCULL;
    r8 = rdx + r10 * 8;
    r11 = 0;
L_0xc2ad710:
    st(reinterpret_cast<void*>(rdx + r11 * 8), rcx);
    st(reinterpret_cast<void*>(rdx + r11 * 8 + 8), rcx);
    st(reinterpret_cast<void*>(rdx + r11 * 8 + 0x10), rcx);
    st(reinterpret_cast<void*>(rdx + r11 * 8 + 0x18), rcx);
    r11 += 4;
    if (r10 != r11) goto L_0xc2ad710;
    if (r9 == r10) goto L_0xc2ad75e;
L_0xc2ad730:
    st(reinterpret_cast<void*>(r8), rcx);
    r8 += 8;
    if (r8 != rax) goto L_0xc2ad730;
    goto L_0xc2ad75e;

    // 0xc2ad73e..0xc2ad742
L_0xc2ad73e:
    sp(pa(r12, rdi), r13);
    goto L_0xc2ad74c;
L_0xc2ad744:
    rax = buckets20;
    sp(pa(reinterpret_cast<void*>(rax), rdi), r13);

    // 0xc2ad74c..0xc2ad757
L_0xc2ad74c:
    rax = saved20;
    sp(reinterpret_cast<void*>(rax), r13);
    sp(pa(r13, 8), reinterpret_cast<void*>(rax));

    // 0xc2ad75e..0xc2ad787
L_0xc2ad75e:
    sub_e943194(pa(self, 0x88));
    rdi = reinterpret_cast<u64>(pa(self, 0xE0));
    rax = sub_eec59f0(reinterpret_cast<void*>(rdi));
    if (rax != 0) goto L_0xc2ada61;
    if (s->status == statusRunning) goto L_0xc2ada6c;
    r14 = pa(self, 0xD0);
    rbx = lp(cpa(self, 0xD0));
    if (rbx == r14) goto L_0xc2ad87f;
    goto L_0xc2ad7c9;

    // 0xc2ad7b0..0xc2ad7c3
L_0xc2ad7b0:
    sub_e935700(rbx, 0x48);
    rbx = lp(cpa(self, 0xD0));
    if (rbx == r14) goto L_0xc2ad87f;

    // 0xc2ad7c9..0xc2ad7fb
L_0xc2ad7c9:
    rcx = reinterpret_cast<u64>(lp(pa(rbx, 0x28)));
    if (rcx == 0) goto L_0xc2ad813;
    rdx = reinterpret_cast<u64>(lp(pa(rbx, 0x38)));
    rdx -= rcx;
    if (rdx < 0x1000) goto L_0xc2ad7fe;
    rax = reinterpret_cast<u64>(lp(reinterpret_cast<void*>(rcx - 8)));
    rcx -= 8; rcx -= rax;
    if (rcx >= 0x20) goto L_0xc2ada47;
    rdx += 0x27; rcx = rax;

    // 0xc2ad7fe..0xc2ad80b
L_0xc2ad7fe:
    r15 = pa(rbx, 0x28);
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    st(r15, 0); st(pa(r15, 8), 0); st(pa(r15, 0x10), 0);

    // 0xc2ad813..0xc2ad848
L_0xc2ad813:
    r15 = pa(rbx, 0x10);
    rcx = reinterpret_cast<u64>(lp(r15));
    if (rcx == 0) goto L_0xc2ad85c;
    rdx = reinterpret_cast<u64>(lp(pa(rbx, 0x20)));
    rdx -= rcx;
    if (rdx < 0x1000) goto L_0xc2ad84b;
    rax = reinterpret_cast<u64>(lp(reinterpret_cast<void*>(rcx - 8)));
    rcx -= 8; rcx -= rax;
    if (rcx >= 0x20) goto L_0xc2ada47;
    rdx += 0x27; rcx = rax;

    // 0xc2ad84b..0xc2ad854
L_0xc2ad84b:
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    st(r15, 0); st(pa(r15, 8), 0); st(pa(r15, 0x10), 0);

    // 0xc2ad85c..0xc2ad87a
L_0xc2ad85c:
    rax = reinterpret_cast<u64>(lp(rbx));
    if (reinterpret_cast<void*>(rax) == rbx) goto L_0xc2ad7b0;
    rcx = reinterpret_cast<u64>(lp(pa(rbx, 8)));
    sp(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax));
    sp(pa(reinterpret_cast<void*>(rax), 8), reinterpret_cast<void*>(rcx));
    sp(rbx, rbx);
    sp(pa(rbx, 8), rbx);
    goto L_0xc2ad7b0;

    // 0xc2ad87f..0xc2ad8bb
L_0xc2ad87f:
    sub_eec5a10(reinterpret_cast<void*>(rdi));
    sub_9bd3c0(pa(self, 0x130));
    rax = reinterpret_cast<u64>(lp(cpa(self, 0xD0)));
    if (reinterpret_cast<void*>(rax) == r14) goto L_0xc2ad8bd;
L_0xc2ad8a0:
    rcx = reinterpret_cast<u64>(lp(reinterpret_cast<void*>(rax)));
    rdx = reinterpret_cast<u64>(lp(pa(reinterpret_cast<void*>(rax), 8)));
    sp(reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(rcx));
    sp(pa(reinterpret_cast<void*>(rcx), 8), reinterpret_cast<void*>(rdx));
    sp(reinterpret_cast<void*>(rax), reinterpret_cast<void*>(rax));
    sp(pa(reinterpret_cast<void*>(rax), 8), reinterpret_cast<void*>(rax));
    rax = reinterpret_cast<u64>(lp(cpa(self, 0xD0)));
    if (reinterpret_cast<void*>(rax) != r14) goto L_0xc2ad8a0;

    // 0xc2ad8bd..0xc2ad8d7
L_0xc2ad8bd:
    if (reinterpret_cast<void*>(rax) == r14) goto L_0xc2ad8de;
    rcx = reinterpret_cast<u64>(lp(cpa(self, 0xD8)));
    sp(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax));
    sp(pa(reinterpret_cast<void*>(rax), 8), reinterpret_cast<void*>(rcx));
    sp(cpa(self, 0xD0), r14);
    sp(cpa(self, 0xD8), r14);

    // 0xc2ad8de..0xc2ad904
L_0xc2ad8de:
    rcx = reinterpret_cast<u64>(lp(cpa(self, 0xC8)));
    if (rcx == 0) goto L_0xc2ad90f;
    rax = reinterpret_cast<u64>(pa(self, 0x90));
    dl = (rcx != rax) ? static_cast<u8>(1) : static_cast<u8>(0);
    vt = lp(reinterpret_cast<void*>(rcx));
    fn = lp(pa(vt, 0x20));
    reinterpret_cast<void (*)(void*, u8)>(fn)(reinterpret_cast<void*>(rcx), dl);
    sp(cpa(self, 0xC8), nullptr);

    // 0xc2ad90f..0xc2ad955
L_0xc2ad90f:
    rcx = reinterpret_cast<u64>(lp(cpa(self, 0x60)));
    if (rcx == 0) goto L_0xc2ad95d;
    rdx = reinterpret_cast<u64>(lp(cpa(self, 0x70)));
    rdx -= rcx;
    if (rdx < 0x1000) goto L_0xc2ad944;
    rax = reinterpret_cast<u64>(lp(reinterpret_cast<void*>(rcx - 8)));
    rcx -= 8; rcx -= rax;
    if (rcx >= 0x20) goto L_0xc2ada47;
    rdx += 0x27; rcx = rax;
L_0xc2ad944:
    rdi = reinterpret_cast<u64>(pa(self, 0x60));
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    st(reinterpret_cast<void*>(rdi), 0);
    st(reinterpret_cast<void*>(rdi + 8), 0);
    st(reinterpret_cast<void*>(rdi + 0x10), 0);

    // 0xc2ad95d..0xc2ad9a3
L_0xc2ad95d:
    rax = reinterpret_cast<u64>(lp(cpa(self, 0x50)));
    rcx = reinterpret_cast<u64>(lp(pa(reinterpret_cast<void*>(rax), 8)));
    st(reinterpret_cast<void*>(rcx), 0);
    rcx = reinterpret_cast<u64>(lp(reinterpret_cast<void*>(rax)));
    if (rcx == 0) goto L_0xc2ad995;
L_0xc2ad980:
    rdi = reinterpret_cast<u64>(lp(reinterpret_cast<void*>(rcx)));
    sub_e935700(reinterpret_cast<void*>(rcx), 0x20);
    rcx = rdi;
    if (rdi != 0) goto L_0xc2ad980;
L_0xc2ad995:
    sub_e935700(lp(cpa(self, 0x50)), 0x20);
    rcx = reinterpret_cast<u64>(lp(cpa(self, 0x18)));
    if (rcx == 0) goto L_0xc2ad9ed;
    rdx = reinterpret_cast<u64>(lp(cpa(self, 0x28)));
    rdx -= rcx;
    if (rdx < 0x1000) goto L_0xc2ad9d4;
    rax = reinterpret_cast<u64>(lp(reinterpret_cast<void*>(rcx - 8)));
    rcx -= 8; rcx -= rax;
    if (rcx >= 0x20) goto L_0xc2ada47;
    rdx += 0x27; rcx = rax;
L_0xc2ad9d4:
    rdi = reinterpret_cast<u64>(pa(self, 0x18));
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    st(reinterpret_cast<void*>(rdi), 0);
    st(reinterpret_cast<void*>(rdi + 8), 0);
    st(reinterpret_cast<void*>(rdi + 0x10), 0);

    // 0xc2ad9ed..0xc2ada23
L_0xc2ad9ed:
    rax = reinterpret_cast<u64>(lp(cpa(self, 8)));
    rcx = reinterpret_cast<u64>(lp(pa(reinterpret_cast<void*>(rax), 8)));
    st(reinterpret_cast<void*>(rcx), 0);
    rcx = reinterpret_cast<u64>(lp(reinterpret_cast<void*>(rax)));
    if (rcx == 0) goto L_0xc2ada25;
L_0xc2ada10:
    rdi = reinterpret_cast<u64>(lp(reinterpret_cast<void*>(rcx)));
    sub_e935700(reinterpret_cast<void*>(rcx), 0x70);
    rcx = rdi;
    if (rdi != 0) goto L_0xc2ada10;

    // 0xc2ada25..0xc2ada42
L_0xc2ada25:
    sub_e935700(lp(cpa(self, 8)), 0x70);
    return;

    // 0xc2ada47..0xc2ada60
L_0xc2ada47:
    native::gameData<VoidFn5>(0xF9A8C78)(0, 0, 0, 0, 0);

    // 0xc2ada61..0xc2ada6b
L_0xc2ada61:
    sub_eec5a00(5);
    return;

    // 0xc2ada6c..0xc2ada81
L_0xc2ada6c:
    s->status = statusHalted;
    sub_eec5a00(6);
    return;
}

LIFT_FN(sub_c2ad210, "sub_c2ad210", 0xc2ad210, sub_c2ad210, nullptr);

} // namespace native::helpers
