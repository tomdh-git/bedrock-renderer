// LIFT 0xbcd2cd0 size 0x6f7 1.26.62.01 sub_bcd2cd0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bcd2cd0.h"

namespace native::helpers {

LIFT_FN(sub_bcd2cd0, "sub_bcd2cd0", 0xbcd2cd0, sub_bcd2cd0, nullptr);

extern "C" void sub_76a8a0(void*, void*);
extern "C" void sub_9bc830(void*);
extern "C" [[noreturn]] void sub_75740();
extern "C" void sub_e935700(std::uint64_t, std::uint64_t, void*, void*);
extern "C" int sub_eec6eb0(const void*, const void*, std::size_t);
extern "C" void sub_b14370(void*, void*, void*, void*);

static_assert(sizeof(void*) == 8, "x64");

static inline void vcall0(void* o, void* f) { reinterpret_cast<void(*)(void*)>(f)(o); }
static inline void vcall1(void* o, void* f) { reinterpret_cast<void(*)(void*)>(f)(o); }

void* sub_bcd2cd0(void* self, void* arg1, void* arg2, void* arg3) {
    void* rsi = self;
    void* rdi = arg1;
    void* r8 = arg2;
    void* rbx = arg3;
    void* r9 = nullptr;
    void* rax = nullptr;
    void* rcx = nullptr;
    void* rdx = nullptr;
    void* r12 = nullptr;
    void* r13 = nullptr;
    void* r14 = nullptr;
    void* r15 = nullptr;

    void* stk_m0x10 = nullptr;
    void* stk_m8 = nullptr;
    void* stk_p0x18 = nullptr;
    void* stk_p0x20 = nullptr;
    void* stk_p0 = nullptr;
    void* stk_p8 = nullptr;
    void* stk_p0x10 = nullptr;
    void* stk_m0x48 = nullptr;
    void* stk_m0x50 = rdi;
    void* stk_m0x58 = nullptr;

    char buf[0x40] = {};
    sub_76a8a0(buf, r8);

    rax = *(void**)((uint8_t*)rbx + 8);
    if (rax != nullptr) {
        *(uint32_t*)((uint8_t*)rax + 8) += 1u;
        r15 = rax;
    } else {
        r15 = nullptr;
    }
L_bcd2d2d:
    rax = *(void**)rbx;
    stk_m0x10 = rax;
    stk_m8 = r15;
    r12 = *(void**)rsi;
    rax = *(void**)((uint8_t*)rsi + 8);
    rbx = *(void**)((uint8_t*)rsi + 0x18);
    r14 = rax;
    r14 = (void*)((uint8_t*)r14 - (uint8_t*)r12);
    r13 = r12;
    if ((int64_t)(intptr_t)r14 <= 0) goto L_bcd2e48;
    stk_p0x18 = rsi;
    stk_p0x20 = rbx;
    // L_bcd2d5d
    r14 = (void*)((uint64_t)r14 >> 4);
    if (*(uint64_t*)&buf[0x20] < 0x10ULL) goto L_bcd2d7e;
    rax = *(void**)&buf[8];
    goto L_bcd2d82;
L_bcd2d7e:
    rax = buf + 8;
L_bcd2d82:
    stk_p0x10 = rax;
    rax = (void*)0xAAAAAAAAAAAAAAABULL;
    r14 = (void*)((uint64_t)r14 * (uint64_t)rax);
    r12 = *(void**)&buf[0];   // 0
    rdi = *(void**)&buf[0x18]; // size
    rsi = r14;                 // count
    goto L_bcd2db0;

L_bcd2db0:
    rbx = stk_p0x20;
    r14 = rsi;
    if ((int64_t)(intptr_t)rsi <= 0) goto L_bcd2e34;
    goto L_bcd2dbc;
L_bcd2dbc:
    rsi = (void*)((uint64_t)rsi >> 1);
    rax = (void*)((uint8_t*)rsi + (uint64_t)rsi * 2); // rsi+rsi*2
    rax = (void*)((uint64_t)rax << 4);
    rbx = (void*)((uint8_t*)r13 + (uint64_t)rax);
    {
        uint64_t rec0 = *(uint64_t*)((uint8_t*)r13 + (uint64_t)rax);
        unsigned char cl = (rec0 < (uint64_t)r12) ? 1 : 0;
        bool eq = (rec0 == (uint64_t)r12);
        if (eq) {
            void* rcx2;
            if (*(uint64_t*)((uint8_t*)rbx + 0x20) >= 0x10ULL)
                rcx2 = *(void**)((uint8_t*)rbx + 8);
            else
                rcx2 = (void*)((uint8_t*)rbx + 8);
            r15 = *(void**)((uint8_t*)rbx + 0x18);
            void* r8b = (rdi < r15) ? rdi : r15;
            int eax = sub_eec6eb0(rcx2, stk_p0x10, (std::size_t)(uintptr_t)r8b);
            cl = (rdi < r15) ? 1 : 0;
            unsigned char dl = (eax < 0) ? 1 : 0;
            if (eax != 0) cl = dl;
        }
        if (cl == 0) goto L_bcd2db0;
    }
    rbx = (void*)((uint8_t*)rbx + 0x30);
    rsi = (void*)~(uint64_t)rsi;
    rsi = (void*)((uint8_t*)rsi + (uint64_t)r14);
    r13 = rbx;
    goto L_bcd2db0;

L_bcd2e34:
    rdi = stk_m0x50;
    rsi = stk_p0x18;
    r15 = stk_p0;
    r12 = stk_p8;
    rax = stk_m0x48;
    goto L_bcd2e48;

L_bcd2e48:
    if (rax == r13) goto L_bcd2e74;
    rax = *(void**)r13;
    if (*(void**)&buf[0] != rax) goto L_bcd2e6e;
    if (*(uint64_t*)((uint8_t*)r13 + 0x20) < 0x10ULL) goto L_bcd3059;
    rbx = rdi;
    rdx = *(void**)((uint8_t*)r13 + 8);
    goto L_bcd3060;

L_bcd2e6e:
    if (*(uint64_t*)&buf[0] >= (uint64_t)rax) goto L_bcd30ad;
    goto L_bcd2e74;

L_bcd2e74:
    stk_m0x58 = nullptr;
    rcx = rsi;
    rdx = (void*)&stk_m0x58;
    r8 = r13;
    r9 = buf;
    sub_b14370(rcx, rdx, r8, r9);
    rcx = buf;
    r13 = (void*)((uint8_t*)r13 - (uint8_t*)r12);
    rax = (void*)0xAAAAAAAAAAAAAAABULL;
    r13 = (void*)((uint64_t)r13 * (uint64_t)rax);
    r14 = (void*)((uint8_t*)rbx + (uint64_t)r13);
    rax = *(void**)((uint8_t*)rsi + 0x20);
    if (rax == *(void**)((uint8_t*)rsi + 0x28)) goto L_bcd2f77;
    if (rax == r14) goto L_bcd3036;
    *(uint64_t*)&buf[0x30] = 0;
    *(uint64_t*)((uint8_t*)&buf[0x30] + 8) = 0;
    rcx = rsi;
    rsi = (void*)((uint8_t*)rax - 0x10);
    rax = *(void**)((uint8_t*)rax - 0x10);
    *(void**)rax = rax;
    *(uint64_t*)((uint8_t*)rax - 0x10) = 0;
    *(uint64_t*)((uint8_t*)rcx + 0x20) = (uint64_t)*(uint64_t*)((uint8_t*)rcx + 0x20) + 0x10ULL;
    goto L_bcd2ee4;

L_bcd2ee0:
    rsi = (void*)((uint8_t*)rsi - 0x10);
L_bcd2ee4:
    if (rsi == r14) goto L_bcd2f2a;
    rax = *(void**)((uint8_t*)rsi - 0x10);
    *(uint64_t*)((uint8_t*)rsi - 0x10) = 0;
    *(uint64_t*)((uint8_t*)rsi) = (uint64_t)rax;
    rbx = *(void**)((uint8_t*)rsi + 8);
    if (rbx == nullptr) goto L_bcd2ee0;
    *(uint32_t*)((uint8_t*)rbx + 8) -= 1u;
    if (*(uint32_t*)((uint8_t*)rbx + 8) != 0) goto L_bcd2ee0;
    rax = *(void**)rbx;
    rax = *(void**)rax;
    vcall0(rbx, rax);
    *(uint32_t*)((uint8_t*)rbx + 0xC) -= 1u;
    if (*(uint32_t*)((uint8_t*)rbx + 0xC) != 0) goto L_bcd2ee0;
    rax = *(void**)rbx;
    rax = *(void**)((uint8_t*)rax + 8);
    vcall1(rbx, rax);
    goto L_bcd2ee0;

L_bcd2f2a:
    rbx = *(void**)((uint8_t*)r14 + 8);
    *(uint64_t*)r14 = *(uint64_t*)&buf[0x30];
    rsi = stk_p0x18;
    if (rbx == nullptr) goto L_bcd32cb;
    *(uint32_t*)((uint8_t*)rbx + 8) -= 1u;
    if (*(uint32_t*)((uint8_t*)rbx + 8) != 0) goto L_bcd32cb;
    rax = *(void**)rbx;
    rax = *(void**)rax;
    vcall0(rbx, rax);
    *(uint32_t*)((uint8_t*)rbx + 0xC) -= 1u;
    if (*(uint32_t*)((uint8_t*)rbx + 0xC) != 0) goto L_bcd32cb;
    rax = *(void**)rbx;
    rax = *(void**)((uint8_t*)rax + 8);
    vcall1(rbx, rax);
    goto L_bcd32cb;

L_bcd2f77:
    rcx = *(void**)((uint8_t*)rsi + 0x18);
    stk_p0x20 = rcx;
    rax = (void*)((uint8_t*)rax - (uint8_t*)rcx);
    rax = (void*)((uint64_t)rax >> 4);
    r9 = (void*)((uint64_t)rax + 1);
    rcx = rax;
    rcx = (void*)((uint64_t)rcx >> 1);
    rdx = (void*)0xFFFFFFFFFFFFFFFULL;
    r8 = rdx;
    r8 = (void*)((uint64_t)r8 - (uint64_t)rcx);
    rcx = (void*)((uint64_t)rcx + (uint64_t)rax);
    if ((uint64_t)rcx <= (uint64_t)r9) rcx = r9;
    if ((uint64_t)rax > (uint64_t)r8) rcx = rdx;
    rax = rcx;
    if ((uint64_t)rax >> 0x3C != 0) goto L_bcd33ba;
    rdx = (void*)((uint64_t)rcx << 4);
    stk_p8 = r9;
    stk_p0x10 = rdx;
    if (rcx == nullptr) goto L_bcd30dd;
    if ((uint64_t)rcx < 0x100ULL) goto L_bcd30e5;
    rax = (void*)0xFFFFFFFFFFFFFFEULL;
    if ((uint64_t)rcx >= (uint64_t)rax) goto L_bcd33c0;
    r12 = buf;
    rdx = (void*)((uint64_t)rdx + 0x27);
    rcx = native::gameData<void*>(0x1233E1A8);
    rax = *(void**)rcx;
    rax = *(void**)((uint8_t*)rax + 8);
    stk_p0 = rdx;
    sub_e935700((std::uint64_t)rcx, (std::uint64_t)rax, nullptr, nullptr);
    r15 = rax;
    if (rax == nullptr) goto L_bcd3391;
    goto L_bcd3022;

L_bcd3022:
    rax = r15;
    r15 = (void*)((uint8_t*)r15 + 0x27);
    r15 = (void*)((uint64_t)r15 & 0xFFFFFFFFFFFFFFE0ULL);
    *(void**)((uint8_t*)r15 - 8) = rax;
    goto L_bcd3109;

L_bcd3036:
    rax = nullptr;
    *(void**)rax = 0;
    rcx = stk_m0x10;
    *(void**)rax = rcx;
    rcx = stk_m8;
    *(void**)((uint8_t*)rax + 8) = rcx;
    *(uint64_t*)&buf[0x30] = 0;
    *(uint64_t*)((uint8_t*)rsi + 0x20) = (uint64_t)*(uint64_t*)((uint8_t*)rsi + 0x20) + 0x10ULL;
    goto L_bcd32cb;

L_bcd3059:
    rbx = rdi;
    rdx = (void*)((uint8_t*)r13 + 8);
L_bcd3060:
    rsi = *(void**)((uint8_t*)r13 + 0x18);
    rdi = stk_m0x50;
    if (*(uint64_t*)&buf[0x20] < 0x10ULL) goto L_bcd3075;
    rcx = *(void**)&buf[8];
    goto L_bcd3079;
L_bcd3075:
    rcx = buf + 8;
L_bcd3079:
    r8 = ((uint64_t)rsi < (uint64_t)rdi) ? rsi : rdi;
    {
        int eax = sub_eec6eb0(rcx, stk_p0x10, (std::size_t)(uintptr_t)r8);
        unsigned char cl = ((uint64_t)rdi < (uint64_t)rsi) ? 1 : 0;
        unsigned char dl = 0;
        if (eax != 0) dl = (eax < 0) ? 1 : 0;
        if (eax != 0) cl = dl;
        if (cl != 0) {
            rdi = rbx; rsi = stk_p0x18; rbx = stk_p0x20;
            goto L_bcd2e74;
        }
    }
    rdi = rbx; rsi = stk_p0x18; rbx = stk_p0x20;

L_bcd30ad:
    rax = (void*)((uint8_t*)r13 - (uint8_t*)r12);
    rcx = (void*)0xAAAAAAAAAAAAAAABULL;
    rax = (void*)((uint64_t)rax * (uint64_t)rcx);
    rbx = (void*)((uint8_t*)rbx + (uint64_t)rax);
    *(void**)rdi = r13;
    *(void**)((uint8_t*)rdi + 8) = rbx;
    *(uint8_t*)((uint8_t*)rdi + 0x10) = 0;
    if (r15 != nullptr) goto L_bcd32fb;
    goto L_bcd3328;

L_bcd30dd:
    r12 = buf;
    goto L_bcd3109;

L_bcd30e0:
    r15 = nullptr;
    goto L_bcd3109;

L_bcd30e5:
    r12 = buf;
    rcx = native::gameData<void*>(0x1233E1A8);
    rax = *(void**)rcx;
    rax = *(void**)((uint8_t*)rax + 8);
    sub_e935700((std::uint64_t)rcx, (std::uint64_t)rax, nullptr, nullptr);
    r15 = rax;
    if (rax == nullptr) goto L_bcd3382;
    goto L_bcd30e0;

L_bcd3109:
    rax = (void*)((uint8_t*)r14 - (uint8_t*)stk_p0x20);
    *(uint64_t*)((uint8_t*)r15 + (uint64_t)rax) = 0;
    *(uint64_t*)((uint8_t*)r15 + (uint64_t)rax) = (uint64_t)stk_m0x10;
    *(uint64_t*)((uint8_t*)r15 + (uint64_t)rax + 8) = (uint64_t)stk_m8;
    *(uint64_t*)r12 = 0;
    r12 = *(void**)((uint8_t*)rsi + 0x18);
    rax = *(void**)((uint8_t*)rsi + 0x20);
    if (rax == r14) goto L_bcd31cf;
    if (r12 == r14) goto L_bcd3181;
    goto L_bcd3150;

L_bcd3150:
    {
        uint64_t off = (uint64_t)rax;
        *(uint64_t*)((uint8_t*)r15 + off) = 0;
        rcx = *(void**)((uint8_t*)r12 + off);
        *(void**)((uint8_t*)r15 + off) = rcx;
        rcx = *(void**)((uint8_t*)r12 + off + 8);
        *(void**)((uint8_t*)r15 + off + 8) = rcx;
        *(uint64_t*)((uint8_t*)r12 + off) = 0;
        rcx = (void*)((uint8_t*)r12 + off);
        rcx = (void*)((uint8_t*)rcx + 0x10);
        rax = (void*)((uint8_t*)rax + 0x10);
    }
    if (rcx != r14) goto L_bcd3150;
    rax = *(void**)((uint8_t*)rsi + 0x20);
    goto L_bcd3181;

L_bcd3181:
    if (rax == r14) goto L_bcd320d;
    rcx = rbx;
    rcx = (void*)((uint8_t*)rcx - (uint8_t*)stk_p0x20);
    rcx = (void*)((uint8_t*)rcx + (uint64_t)r15);
    rcx = (void*)((uint8_t*)rcx + 0x10);
    goto L_bcd31a0;

L_bcd31a0:
    {
        uint64_t off = (uint64_t)r13;
        *(uint64_t*)((uint8_t*)rcx + off) = 0;
        rdx = *(void**)((uint8_t*)rbx + off);
        *(void**)((uint8_t*)rcx + off) = rdx;
        rdx = *(void**)((uint8_t*)rbx + off + 8);
        *(void**)((uint8_t*)rcx + off + 8) = rdx;
        *(uint64_t*)((uint8_t*)rbx + off) = 0;
        rdx = (void*)((uint8_t*)rbx + off);
        rdx = (void*)((uint8_t*)rdx + 0x10);
        r13 = (void*)((uint8_t*)r13 + 0x10);
    }
    if (rdx != rax) goto L_bcd31a0;
    goto L_bcd320d;

L_bcd31cf:
    if (r12 == r14) goto L_bcd3211;
    goto L_bcd31e0;

L_bcd31e0:
    {
        uint64_t off = (uint64_t)rax;
        *(uint64_t*)((uint8_t*)r15 + off) = 0;
        rcx = *(void**)((uint8_t*)r12 + off);
        *(void**)((uint8_t*)r15 + off) = rcx;
        rcx = *(void**)((uint8_t*)r12 + off + 8);
        *(void**)((uint8_t*)r15 + off + 8) = rcx;
        *(uint64_t*)((uint8_t*)r12 + off) = 0;
        rcx = (void*)((uint8_t*)r12 + off);
        rcx = (void*)((uint8_t*)rcx + 0x10);
        rax = (void*)((uint8_t*)rax + 0x10);
    }
    if (rcx != r14) goto L_bcd31e0;
    goto L_bcd320d;

L_bcd320d:
    r12 = *(void**)((uint8_t*)rsi + 0x18);
L_bcd3211:
    if (r12 == nullptr) goto L_bcd32ad;
    rsi = *(void**)((uint8_t*)rsi + 0x20);
    if (r12 != rsi) goto L_bcd3239;
    rsi = stk_p0x18;
    goto L_bcd3278;

L_bcd3239:
    rbx = *(void**)((uint8_t*)r12 + 8);
    if (rbx == nullptr) goto L_bcd3230;
    *(uint32_t*)((uint8_t*)rbx + 8) -= 1u;
    if (*(uint32_t*)((uint8_t*)rbx + 8) != 0) goto L_bcd3230;
    rax = *(void**)rbx;
    rax = *(void**)rax;
    vcall0(rbx, rax);
    *(uint32_t*)((uint8_t*)rbx + 0xC) -= 1u;
    if (*(uint32_t*)((uint8_t*)rbx + 0xC) != 0) goto L_bcd3230;
    rax = *(void**)rbx;
    rax = *(void**)((uint8_t*)rax + 8);
    vcall1(rbx, rax);
    goto L_bcd3230;

L_bcd3230:
    r12 = (void*)((uint8_t*)r12 + 0x10);
    if (r12 == rsi) goto L_bcd3270;
    goto L_bcd3239;

L_bcd3270:
    rsi = stk_p0x18;
    r12 = *(void**)((uint8_t*)rsi + 0x18);
L_bcd3278:
    rdx = *(void**)((uint8_t*)rsi + 0x28);
    rdx = (void*)((uint8_t*)rdx - (uint8_t*)r12);
    if ((uint64_t)rdx < 0x1000ULL) goto L_bcd32a5;
    rax = *(void**)((uint8_t*)r12 - 8);
    r12 = (void*)((uint8_t*)r12 - 8);
    r12 = (void*)((uint8_t*)r12 - (uint8_t*)rax);
    if ((uint64_t)r12 >= 0x20ULL) goto L_bcd33a0;
    rdx = (void*)((uint64_t)rdx + 0x27);
    r12 = rax;
    goto L_bcd32a5;

L_bcd32a5:
    rcx = r12;
    sub_e935700((std::uint64_t)rcx, (std::uint64_t)rdx, r8, r9);
    goto L_bcd32ad;

L_bcd32ad:
    *(void**)((uint8_t*)rsi + 0x18) = r15;
    rax = stk_p8;
    rax = (void*)((uint64_t)rax << 4);
    rax = (void*)((uint8_t*)rax + (uint64_t)r15);
    *(void**)((uint8_t*)rsi + 0x20) = rax;
    rax = stk_p0x10;
    rax = (void*)((uint64_t)rax << 0);
    rax = (void*)((uint8_t*)rax + (uint64_t)r15);
    *(void**)((uint8_t*)rsi + 0x28) = rax;
    goto L_bcd32cb;

L_bcd32cb:
    rax = stk_m0x58;
    rcx = rax;
    rcx = (void*)((uint8_t*)rcx - (uint8_t*)rsi);
    rcx = (void*)((uint64_t)rcx * 0xAAAAAAAAAAAAAAABULL);
    rcx = (void*)((uint8_t*)rcx + (uint64_t)rsi);
    *(void**)rdi = rax;
    *(void**)((uint8_t*)rdi + 8) = rcx;
    *(uint8_t*)((uint8_t*)rdi + 0x10) = 1;
    r15 = stk_m8;
    if (r15 == nullptr) goto L_bcd3328;
    goto L_bcd32fb;

L_bcd32fb:
    *(uint32_t*)((uint8_t*)r15 + 8) -= 1u;
    if (*(uint32_t*)((uint8_t*)r15 + 8) != 0) goto L_bcd3328;
    rax = *(void**)r15;
    rax = *(void**)rax;
    vcall0(r15, rax);
    *(uint32_t*)((uint8_t*)r15 + 0xC) -= 1u;
    if (*(uint32_t*)((uint8_t*)r15 + 0xC) != 0) goto L_bcd3328;
    rax = *(void**)r15;
    rax = *(void**)((uint8_t*)rax + 8);
    vcall1(r15, rax);
L_bcd3328:
    rax = (void*)*(uint64_t*)&buf[0x20];
    if ((uint64_t)rax < 0x10ULL) goto L_bcd3363;
    rcx = *(void**)&buf[8];
    rdx = (void*)((uint64_t)rax + 1);
    if ((uint64_t)rdx < 0x1000ULL) goto L_bcd335e;
    r8 = *(void**)((uint8_t*)rcx - 8);
    rcx = (void*)((uint8_t*)rcx - 8);
    rcx = (void*)((uint8_t*)rcx - (uint8_t*)r8);
    if ((uint64_t)rcx >= 0x20ULL) goto L_bcd33a0;
    rax = (void*)((uint64_t)rax + 0x28);
    rdx = rax;
    rcx = r8;
    goto L_bcd335e;

L_bcd335e:
    sub_e935700((std::uint64_t)rcx, (std::uint64_t)rdx, r8, r9);
    goto L_bcd3363;

L_bcd3363:
    return rdi;

L_bcd3382:
    rcx = stk_p0x10;
    sub_9bc830(rcx);
    goto L_bcd30e0;

L_bcd3391:
    rcx = stk_p0;
    sub_9bc830(rcx);
    goto L_bcd3022;

L_bcd33a0:
    sub_75740();
    __assume(false);

L_bcd33ba:
    sub_75740();
    __assume(false);

L_bcd33c0:
    sub_75740();
    __assume(false);
}

} // namespace native::helpers