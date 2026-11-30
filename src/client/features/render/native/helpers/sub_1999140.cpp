// LIFT 0x1999140 size 0x241 1.26.62.01 sub_1999140
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_1999140.h"


namespace native::helpers {

LIFT_FN(sub_1999140, "sub_1999140", 0x1999140, sub_1999140, nullptr);

// Layout assertions for every accessed field offset.
static_assert(offsetof(sub_1999140_rcx, f0) == 0x0, "rcx+0x0");
static_assert(offsetof(sub_1999140_rcx, f4) == 0x4, "rcx+0x4");
static_assert(offsetof(sub_1999140_rcx, f8) == 0x8, "rcx+0x8");
static_assert(offsetof(sub_1999140_rcx, fc) == 0xc, "rcx+0xc");
static_assert(offsetof(sub_1999140_rcx, f10) == 0x10, "rcx+0x10");
static_assert(offsetof(sub_1999140_rcx, f14) == 0x14, "rcx+0x14");
static_assert(offsetof(sub_1999140_rcx, f18) == 0x18, "rcx+0x18");
static_assert(offsetof(sub_1999140_rcx, f1c) == 0x1c, "rcx+0x1c");
static_assert(offsetof(sub_1999140_rcx, f20) == 0x20, "rcx+0x20");
static_assert(offsetof(sub_1999140_rcx, f24) == 0x24, "rcx+0x24");
static_assert(offsetof(sub_1999140_rcx, f28) == 0x28, "rcx+0x28");
static_assert(offsetof(sub_1999140_rcx, f2c) == 0x2c, "rcx+0x2c");
static_assert(offsetof(sub_1999140_rcx, f30) == 0x30, "rcx+0x30");
static_assert(offsetof(sub_1999140_rcx, f34) == 0x34, "rcx+0x34");
static_assert(offsetof(sub_1999140_rcx, f38) == 0x38, "rcx+0x38");
static_assert(offsetof(sub_1999140_rcx, f3c) == 0x3c, "rcx+0x3c");
static_assert(offsetof(sub_1999140_rcx, f40) == 0x40, "rcx+0x40");
static_assert(offsetof(sub_1999140_rcx, f44) == 0x44, "rcx+0x44");
static_assert(offsetof(sub_1999140_rcx, f48) == 0x48, "rcx+0x48");
static_assert(offsetof(sub_1999140_rcx, f4c) == 0x4c, "rcx+0x4c");
static_assert(offsetof(sub_1999140_rcx, f50) == 0x50, "rcx+0x50");
static_assert(offsetof(sub_1999140_rcx, f54) == 0x54, "rcx+0x54");
static_assert(offsetof(sub_1999140_rcx, f58) == 0x58, "rcx+0x58");
static_assert(offsetof(sub_1999140_rcx, f5c) == 0x5c, "rcx+0x5c");
static_assert(offsetof(sub_1999140_rdx, f0) == 0x0, "rdx+0x0");
static_assert(offsetof(sub_1999140_rdx, f4) == 0x4, "rdx+0x4");
static_assert(offsetof(sub_1999140_rdx, f8) == 0x8, "rdx+0x8");
static_assert(offsetof(sub_1999140_r8, f0) == 0x0, "r8+0x0");
static_assert(offsetof(sub_1999140_r8, f4) == 0x4, "r8+0x4");
static_assert(offsetof(sub_1999140_r8, f8) == 0x8, "r8+0x8");

// Evaluates one row's term and returns 1 when term >= 0, else 0 (the block
// falls through to the fail-exit returning 0 when term < 0).
// sel   = (a < 0) ? xmm0 : xmm1       ; xmm0 = a1->f0, xmm1 = a2->f0
// rax   = (b < 0) ? a1 : a2           ; cmova after ucomiss(0, b)
// r9/r8 = (c < 0) ? a1 : a2
// term  = sel*a + b*rax->f4 + c*ptr->f8 + d
static int check_term(float xmm0, float xmm1,
                      sub_1999140_rdx* a1, sub_1999140_r8* a2,
                      float a, float b, float c, float d) {
    float sel = (a < 0.0f) ? xmm0 : xmm1;
    sub_1999140_rdx* rax = (b < 0.0f) ? a1 : reinterpret_cast<sub_1999140_rdx*>(a2);
    sub_1999140_r8*  ptr = (c < 0.0f) ? reinterpret_cast<sub_1999140_r8*>(a1) : a2;
    float term = sel * a + b * rax->f4 + c * ptr->f8 + d;
    return (term >= 0.0f) ? 1 : 0;
}

int sub_1999140(sub_1999140_rcx* self, sub_1999140_rdx* a1, sub_1999140_r8* a2) {
    float xmm0 = a1->f0;  // 0x199914d movss xmm0,[rdx]
    float xmm1 = a2->f0;  // 0x1999151 movss xmm1,[r8]

    // Block 0: row 0x50
    if (check_term(xmm0, xmm1, a1, a2, self->f50, self->f54, self->f58, self->f5c) == 0) return 0;
    // Block 1: row 0x00
    if (check_term(xmm0, xmm1, a1, a2, self->f0,  self->f4,  self->f8,  self->fc)  == 0) return 0;
    // Block 2: row 0x10
    if (check_term(xmm0, xmm1, a1, a2, self->f10, self->f14, self->f18, self->f1c) == 0) return 0;
    // Block 3: row 0x20
    if (check_term(xmm0, xmm1, a1, a2, self->f20, self->f24, self->f28, self->f2c) == 0) return 0;
    // Block 4: row 0x30
    if (check_term(xmm0, xmm1, a1, a2, self->f30, self->f34, self->f38, self->f3c) == 0) return 0;

    // Block 7: row 0x40 -> setae al (bool return)
    float a7 = self->f40;
    float b7 = self->f44;
    float c7 = self->f48;
    float d7 = self->f4c;
    float sel7 = (a7 < 0.0f) ? xmm0 : xmm1;                      // 0x199933e/0x199934e
    sub_1999140_rdx* rax7 = (b7 < 0.0f) ? a1 : reinterpret_cast<sub_1999140_rdx*>(a2); // 0x1999347
    sub_1999140_r8*  r8p7 = (c7 < 0.0f) ? reinterpret_cast<sub_1999140_r8*>(a1) : a2;   // 0x1999359
    float term7 = sel7 * a7 + b7 * rax7->f4 + c7 * r8p7->f8 + d7; // 0x199935d..0x1999374
    return (term7 >= 0.0f) ? 1 : 0;                              // 0x1999379 setae al
}

} // namespace native::helpers