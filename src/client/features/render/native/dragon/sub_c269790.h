#pragma once
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/helpers/sub_58f1b0.h"

namespace native::dragon {

#pragma pack(push, 1)

struct Out1 {
    std::uint8_t f00[0x10];       // +0x00: 0xc2697df
    std::uint8_t f10[0x10];       // +0x10: 0xc2697db
    std::uint64_t f20;            // +0x20: 0xc2697e2
    std::uint64_t f28;            // +0x28: 0xc2697f0
    std::uint32_t f30;            // +0x30: 0xc2697f4
    std::uint8_t gap34[0x01];     // +0x34
    std::uint8_t f35;             // +0x35: 0xc2697fb
    std::uint8_t gap36[0x02];     // +0x36..+0x37
    std::uint8_t zero0x38[0x30];  // +0x38..+0x67: 0xc269837..0xc26983f
    std::uint8_t f68[0x10];       // +0x68: 0xc26982b
    std::uint64_t f78;            // +0x78: 0xc26982f
};

struct P2 {
    std::uint8_t gap0[0x10];
};

struct P3 {
    std::uint8_t gap0[0x8];
};

struct P9 {
    std::uint8_t gap0[0x38];
    void* ctrl;                   // +0x38: 0xc26984e, 0xc2698a1, 0xc2698ff, 0xc26a28b
    std::uint8_t f40;             // +0x40: 0xc2698e7, 0xc26a285
};

struct P7 {
    std::uint8_t f0[0x10];        // +0x00: 0xc269935
    std::uint64_t f10;            // +0x10: 0xc26992a
    void* buf18;                  // +0x18: 0xc269940, 0xc269968, 0xc26a1d8, 0xc26a220
    std::uint8_t pad20[0x8];      // +0x20..+0x27
    std::uint64_t size28;         // +0x28: 0xc269958, 0xc26a210
    std::uint64_t cap30;          // +0x30: 0xc269960, 0xc26a1c7, 0xc26a218
    std::uint8_t f38[0x38];       // +0x38..+0x6f: 0xc26996d..0xc26999b
    std::uint8_t sso70[0x38];     // +0x70..+0xa7: 0xc2699ad
    void* a8;                     // +0xa8: 0xc2699bc, 0xc269a0c, 0xc26a19d, 0xc26a1bc
};

struct Arg7Copy {
    std::uint8_t f0[0x10];        // +0x00
    std::uint64_t f10;            // +0x10
    void* buf18;                  // +0x18
    std::uint8_t pad20[0x8];      // +0x20..+0x27
    std::uint64_t size28;         // +0x28
    std::uint64_t cap30;          // +0x30
    std::uint8_t f38[0x38];       // +0x38..+0x6f
};

struct Big {
    std::uint8_t f0[0x20];        // +0x00..+0x1f
    std::uint32_t f20;            // +0x20: 0xc269f43
    std::uint8_t pad24[0x4];      // +0x24..+0x27
    std::uint8_t f28;             // +0x28: 0xc269efe, 0xc269f02, 0xc269f46
    std::uint8_t pad29[0x7];      // +0x29..+0x2f
    std::uint8_t sso30[0x38];     // +0x30..+0x67: 0xc269f5e, 0xc269f70
    void* f68;                    // +0x68: 0xc269f4a..0xc269fa4
    std::uint8_t sso70[0x38];     // +0x70..+0xa7: 0xc269fc6, 0xc269fdb
    void* fa8;                    // +0xa8: 0xc269faf..0xc26a012
    std::uint8_t fb0[0x10];       // +0xb0..+0xbf: 0xc26a02b
    std::uint64_t fc0;            // +0xc0: 0xc26a01d
    std::uint8_t fc8[0x20];       // +0xc8..+0xe7: 0xc26a039..0xc26a06b
    std::uint64_t fe8;            // +0xe8: 0xc26a072
    std::uint8_t ff0[0x28];       // +0xf0..+0x117: 0xc26a087..0xc26a0a3
    std::uint64_t f118;           // +0x118: 0xc26a0aa
    std::uint8_t sso120[0x38];    // +0x120..+0x157: 0xc26a0d6, 0xc26a0ee
    void* f158;                   // +0x158: 0xc26a0b8..0xc26a128
    std::uint8_t f160[0x68];      // +0x160..+0x1c7
    std::int8_t f1c8;             // +0x1c8: 0xc269e4f, 0xc269e7a, 0xc26a13a
    std::uint8_t pad1c9[0x7];     // +0x1c9..+0x1cf
    std::uint8_t f1d0;            // +0x1d0: 0xc269e0e, 0xc269ee5, 0xc26a148
};

struct FrameStateM58 {
    struct {
        void* f0[2];
    } head;                       // +0x00: 0xc269e22
    std::uint8_t pad10[0x1b8];    // +0x10..+0x1c7
    std::int8_t f1c8;             // +0x1c8: 0xc269c31
    std::uint8_t pad1c9[0x8];     // +0x1c9..+0x1d0
};

struct Local350 {
    std::uint8_t f0[0x10];        // +0x00: 0xc269a45
    std::uint16_t f10;            // +0x10: 0xc269a4c
    std::uint8_t pad12[0x2];      // +0x12..+0x13
    std::uint64_t f14;            // +0x14: 0xc269a56
    std::uint8_t f1c;             // +0x1c: 0xc269a5d
    std::uint8_t pad1d[0x43];     // +0x1d..+0x5f
    std::uint8_t f60;             // +0x60: 0xc269a63
    std::uint8_t pad61[0x7];      // +0x61..+0x67
    std::uint8_t f68[0x20];       // +0x68..+0x87: 0xc269a6a
    std::uint32_t f88;            // +0x88: 0xc269ab9
    std::uint8_t pad8c[0x4];      // +0x8c..+0x8f
    std::uint8_t f90;             // +0x90: 0xc269a71, 0xc269abf
    std::uint8_t pad91[0x7];      // +0x91..+0x97
    std::uint8_t buf3E8[0x38];    // +0x98..+0xcf: rbp+0x3E8
    void* saved420;               // +0xd0: rbp+0x420
    std::uint8_t buf428[0x38];    // +0xd8..+0x10f: rbp+0x428
    void* saved460;               // +0x110: rbp+0x460
    std::uint8_t f118[0x70];      // +0x118..+0x187: rbp+0x468 (arg7copy)
    std::uint8_t buf4D8[0x38];    // +0x188..+0x1bf: rbp+0x4D8
    void* saved510;               // +0x1c0: rbp+0x510
};

#pragma pack(pop)

static_assert(sizeof(Out1) == 0x80);
static_assert(offsetof(Out1, f20) == 0x20);
static_assert(offsetof(Out1, f28) == 0x28);
static_assert(offsetof(Out1, f30) == 0x30);
static_assert(offsetof(Out1, f35) == 0x35);
static_assert(offsetof(Out1, zero0x38) == 0x38);
static_assert(offsetof(Out1, f68) == 0x68);
static_assert(offsetof(Out1, f78) == 0x78);

static_assert(sizeof(P2) == 0x10);
static_assert(sizeof(P3) == 0x8);
static_assert(offsetof(P9, ctrl) == 0x38);
static_assert(offsetof(P9, f40) == 0x40);

static_assert(offsetof(P7, f10) == 0x10);
static_assert(offsetof(P7, buf18) == 0x18);
static_assert(offsetof(P7, size28) == 0x28);
static_assert(offsetof(P7, cap30) == 0x30);
static_assert(offsetof(P7, sso70) == 0x70);
static_assert(offsetof(P7, a8) == 0xa8);

static_assert(sizeof(Arg7Copy) == 0x70);
static_assert(offsetof(Arg7Copy, f10) == 0x10);
static_assert(offsetof(Arg7Copy, buf18) == 0x18);
static_assert(offsetof(Arg7Copy, size28) == 0x28);
static_assert(offsetof(Arg7Copy, cap30) == 0x30);

static_assert(sizeof(Big) == 0x1D1);
static_assert(offsetof(Big, f20) == 0x20);
static_assert(offsetof(Big, f28) == 0x28);
static_assert(offsetof(Big, sso30) == 0x30);
static_assert(offsetof(Big, f68) == 0x68);
static_assert(offsetof(Big, sso70) == 0x70);
static_assert(offsetof(Big, fa8) == 0xa8);
static_assert(offsetof(Big, fb0) == 0xb0);
static_assert(offsetof(Big, fc0) == 0xc0);
static_assert(offsetof(Big, fc8) == 0xc8);
static_assert(offsetof(Big, fe8) == 0xe8);
static_assert(offsetof(Big, f118) == 0x118);
static_assert(offsetof(Big, sso120) == 0x120);
static_assert(offsetof(Big, f158) == 0x158);
static_assert(offsetof(Big, f1c8) == 0x1c8);
static_assert(offsetof(Big, f1d0) == 0x1d0);

static_assert(sizeof(FrameStateM58) == 0x1D1);
static_assert(offsetof(FrameStateM58, f1c8) == 0x1c8);

static_assert(sizeof(Local350) == 0x1C8);
static_assert(offsetof(Local350, f10) == 0x10);
static_assert(offsetof(Local350, f14) == 0x14);
static_assert(offsetof(Local350, f1c) == 0x1c);
static_assert(offsetof(Local350, f60) == 0x60);
static_assert(offsetof(Local350, f68) == 0x68);
static_assert(offsetof(Local350, f88) == 0x88);
static_assert(offsetof(Local350, f90) == 0x90);
static_assert(offsetof(Local350, buf3E8) == 0x98);
static_assert(offsetof(Local350, saved420) == 0xd0);
static_assert(offsetof(Local350, buf428) == 0xd8);
static_assert(offsetof(Local350, saved460) == 0x110);
static_assert(offsetof(Local350, f118) == 0x118);
static_assert(offsetof(Local350, buf4D8) == 0x188);
static_assert(offsetof(Local350, saved510) == 0x1c0);

Out1* sub_c269790(Out1* p1, P2* p2, P3* p3, std::uint64_t p4, Big* p5,
                  std::uint8_t p6, P7* p7, native::helpers::sub_58f1b0_rdx* p8,
                  P9* p9, std::uint16_t p10, P9* p11, P9* p12);

} // namespace native::dragon
