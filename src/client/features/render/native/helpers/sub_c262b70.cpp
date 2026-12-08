// LIFT 0xc262b70 size 0x434 1.26.62.01 sub_c262b70
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c262b70.h"
#include "client/features/render/native/helpers/sub_62f1fd0.h"
#include "client/features/render/native/helpers/sub_62f20f0.h"
#include "client/features/render/native/helpers/sub_e935700.h"
#include "client/features/render/native/helpers/sub_eec6d80.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_c262b70, "sub_c262b70", 0xc262b70, sub_c262b70, nullptr);

// Verbatim call instructions from the disassembly of [0xc262b70, 0xc262fa4).
#if 0
0xc262bb3  call 0x62F1E90
0xc262c54  call 0x62F1FD0
0xc262cc7  call 0x774210
0xc262cd8  call 0x774210
0xc262d95  call 0xEEC5CC0
0xc262dce  call 0xEEC5CD0
0xc262e07  call qword ptr [data_f99ffa0]
0xc262e21  call qword ptr [data_f99ffa0]
0xc262e47  call 0x62F20F0
0xc262e78  call 0x62F20F0
0xc262f22  call 0xE935700
0xc262f3f  call 0x78ED0
0xc262f61  call 0xEEC6D80
0xc262f7a  call qword ptr [data_f9a8c78]
0xc262f9d  call 0xEEC6D80
#endif

extern "C" void sub_62f1e90(void* out, std::uintptr_t count, std::uintptr_t r8_leftover);
extern "C" void sub_eec5cc0();
extern "C" void sub_eec5cd0();

using VTableFn = void (*)(void*);

// (end - begin) >> 3 with an arithmetic shift, matching `sar` in the listing.
static inline std::uintptr_t div8(std::uintptr_t end, std::uintptr_t begin) {
    return static_cast<std::uintptr_t>(
        (static_cast<std::int64_t>(end) - static_cast<std::int64_t>(begin)) >> 3);
}

// The frame object filled by sub_62f1e90 at [rbp-0x48]. Sized to its full write
// extent (out+0x00..out+0x30) so the callee never writes outside this object.
#pragma pack(push, 1)
struct FrameVec {
    std::uintptr_t out0;   // +0x00 [rbp-0x48]
    std::uintptr_t out8;   // +0x08 [rbp-0x40]
    std::uintptr_t out10;  // +0x10 [rbp-0x38]  element count
    std::uintptr_t out18;  // +0x18 [rbp-0x30]  data pointer
    std::uintptr_t out20;  // +0x20 [rbp-0x28]  (zeroed)
    std::uintptr_t out28;  // +0x28 [rbp-0x20]  (zeroed)
    std::uintptr_t out30;  // +0x30 [rbp-0x18]  (zeroed)
};
#pragma pack(pop)

uintptr_t sub_c262b70(void* rcx, void* rdx, void* r8) {
    (void)rdx;
    sub_c262b70_rcx* self = reinterpret_cast<sub_c262b70_rcx*>(rcx);

    native::Boundary<void> sub_78ed0_b{"sub_78ed0"};
    native::Boundary<void, void*> sub_774210_b{"sub_774210"};

    std::uintptr_t frame_48 = 0;
    std::uintptr_t frame_40 = 0;
    std::uintptr_t frame_38 = 0;
    std::uintptr_t frame_28 = 0;
    void* frame_18 = nullptr;
    void* frame_array = nullptr;
    void* saved_self = nullptr;
    std::uintptr_t frame_m50 = 0;

    struct Pair { std::uintptr_t a; std::uintptr_t b; };
    Pair p10{};
    Pair m10{};

    sub_c262b70_r15* r15 = nullptr;
    std::uintptr_t r12 = 0;
    std::uintptr_t r13 = 0;
    std::uint8_t sil = 0;
    std::uintptr_t outer = 0;

    // 0xc262b70..0xc262be3: block 0 (prologue + sub_62f1e90)
    {
        FrameVec vec{};
        std::uintptr_t count = div8(reinterpret_cast<std::uintptr_t>(self->array3a0_end),
                                    static_cast<std::uintptr_t>(self->array3a0_begin));
        sub_62f1e90(reinterpret_cast<void*>(&vec.out0), count,
                    reinterpret_cast<std::uintptr_t>(r8));
        frame_48 = vec.out0;
        frame_40 = vec.out8;
        frame_38 = count;                 // sub_62f1e90 emits `count` 16-byte elements
        frame_array = reinterpret_cast<void*>(vec.out18);
        frame_28 = vec.out20;
        frame_18 = reinterpret_cast<void*>(vec.out30);
    }
    {
        std::uintptr_t rdi = reinterpret_cast<std::uintptr_t>(r8) + 1;      // 0xc262bb8 inc rdi
        std::uintptr_t rcx_min = reinterpret_cast<std::uintptr_t>(self->vtable); // 0xc262bbb
        if (rcx_min >= rdi) rcx_min = rdi;                                  // 0xc262bc1 cmovae
        saved_self = self;                                                  // 0xc262bc5
        std::uintptr_t rax_f8 = reinterpret_cast<std::uintptr_t>(self->f8); // 0xc262bc9
        if (rax_f8 < rdi) rdi = rax_f8;                                     // 0xc262bd0 cmovb
        frame_48 = rcx_min;                                                 // 0xc262bd4
        frame_40 = rcx_min;                                                 // 0xc262bd8
    }
    if (frame_38 == 0) goto L_c262c1c;                                      // 0xc262be1 je

    // 0xc262be3..0xc262c18: blocks 1-4 (fill frame_array)
    {
        std::uintptr_t rdi = reinterpret_cast<std::uintptr_t>(r8) + 1;
        std::uintptr_t rax_off = 0;
        std::uintptr_t rcx_cnt = 0;
        while (true) {
            // 0xc262bf0..0xc262bfc
            *reinterpret_cast<std::uintptr_t*>(
                reinterpret_cast<std::uint8_t*>(frame_array) + rax_off) = rdi;
            if (rcx_cnt >= frame_38) goto L_c262f3f;
            // 0xc262c02..0xc262c16
            *reinterpret_cast<std::uintptr_t*>(
                reinterpret_cast<std::uint8_t*>(frame_array) + rax_off + 8) = rdi;
            rcx_cnt += 1;
            rax_off += 0x10;
            if (rcx_cnt >= frame_38) break;
        }
    }

    // 0xc262c1c..0xc262c50: block 5 (scan child array)
L_c262c1c:;
    {
        sub_c262b70_rax* aself = reinterpret_cast<sub_c262b70_rax*>(saved_self);
        sub_c262b70_r15* child = reinterpret_cast<sub_c262b70_r15*>(
            static_cast<std::uintptr_t>(aself->field_398));        // 0xc262c20
        std::uintptr_t begin = child->array150_begin;              // 0xc262c27
        std::uintptr_t end = reinterpret_cast<std::uintptr_t>(child->array150_end); // 0xc262c2e
        std::uintptr_t cnt = div8(end, begin);                     // 0xc262c38
        if (cnt >= frame_48) cnt = frame_48;                       // 0xc262c3f cmovae
        if (cnt == 0) goto L_c262ccd;                              // 0xc262c46 je

        std::uint8_t bl = 0;
        std::uintptr_t i = 0;
        while (true) {
            // 0xc262c50..0xc262c5c
            std::uintptr_t elem = *(reinterpret_cast<std::uintptr_t*>(begin) + i); // 0xc262c50 [rax+rdi*8]
            std::uint8_t al = static_cast<std::uint8_t>(
                sub_62f1fd0(reinterpret_cast<void*>(elem)));
            bl |= al;
            i += 1;
            // 0xc262c5f..0xc262c82
            begin = child->array150_begin;
            end = reinterpret_cast<std::uintptr_t>(child->array150_end);
            cnt = div8(end, begin);
            if (cnt >= frame_48) cnt = frame_48;
            if (i >= cnt) break;
        }
        if ((bl & 1) == 0) goto L_c262ccd;                         // 0xc262c84
    }

    // 0xc262c89..0xc262c92: block 9
    if (frame_40 == 0) goto L_c262ccd;                             // 0xc262c90 je
    // 0xc262c92..0xc262c9f: block 10
    if ((frame_40 >> 0x20) != 0) goto L_c262f80;                   // 0xc262c99 jne
    {
        // 0xc262c9f..0xc262cb3: blocks 11-12
        sub_c262b70_rax* aself = reinterpret_cast<sub_c262b70_rax*>(saved_self);
        sub_c262b70_r15* child = reinterpret_cast<sub_c262b70_r15*>(
            static_cast<std::uintptr_t>(aself->field_398));
        std::uintptr_t p = child->field_20;                        // 0xc262c9f
        if (p != 0) goto L_c262cb3;                                // 0xc262ca6 jne
        *reinterpret_cast<std::uint32_t*>(0) = 0xDEADC0DEu;        // 0xc262ca8
    }
L_c262cb3:;
    {
        // 0xc262cb3..0xc262cc3: blocks 13-14
        sub_c262b70_rax* aself = reinterpret_cast<sub_c262b70_rax*>(saved_self);
        sub_c262b70_r15* child = reinterpret_cast<sub_c262b70_r15*>(
            static_cast<std::uintptr_t>(aself->field_398));
        std::uintptr_t p = child->field_20;
        if (*reinterpret_cast<std::uint8_t*>(p) != 0) goto L_c262cc3; // 0xc262cb6 jne
        *reinterpret_cast<std::uint32_t*>(0) = 0xDEADC0DEu;        // 0xc262cb8
    }
L_c262cc3:;
    {
        // 0xc262cc3..0xc262ccd: block 15
        sub_c262b70_rax* aself = reinterpret_cast<sub_c262b70_rax*>(saved_self);
        sub_c262b70_r15* child = reinterpret_cast<sub_c262b70_r15*>(
            static_cast<std::uintptr_t>(aself->field_398));
        sub_774210_b(child->field_30_vtable);                      // 0xc262cc7 call
    }

L_c262ccd:;
    // 0xc262ccd..0xc262ce3: blocks 16-18 (outer loop)
    outer = 0;
L_c262ce3:;
    {
        // 0xc262ce3..0xc262d09: block 19
        std::uintptr_t begin3a0 = self->array3a0_begin;            // 0xc262ce7
        std::uintptr_t end3a0 = reinterpret_cast<std::uintptr_t>(self->array3a0_end); // 0xc262cee
        std::uintptr_t outer_count = div8(end3a0, begin3a0);       // 0xc262cf8
        if (outer >= outer_count) goto L_c262ef1;                  // 0xc262cff jae
        if (outer >= frame_38) goto L_c262f3f;                     // 0xc262d09 jae

        // 0xc262d0f..0xc262d4f: block 21
        r12 = reinterpret_cast<std::uintptr_t>(frame_array);       // 0xc262d0f
        std::uintptr_t rcx16 = outer << 4;                         // 0xc262d16
        r15 = reinterpret_cast<sub_c262b70_r15*>(
            reinterpret_cast<std::uintptr_t*>(begin3a0)[outer]);   // 0xc262d1a
        std::uintptr_t inner_begin = r15->array150_begin;          // 0xc262d1e
        std::uintptr_t inner_end = reinterpret_cast<std::uintptr_t>(r15->array150_end); // 0xc262d25
        std::uintptr_t inner_cnt = div8(inner_end, inner_begin);   // 0xc262d2f
        std::uintptr_t r8v = *reinterpret_cast<std::uintptr_t*>(r12 + rcx16); // 0xc262d33
        if (inner_cnt >= r8v) inner_cnt = r8v;                     // 0xc262d3a cmovae
        if (inner_cnt == 0) goto L_c262ce0;                        // 0xc262d41 je
        frame_m50 = outer;                                         // 0xc262d43
        r12 += rcx16;                                              // 0xc262d47
        r13 = 0;                                                   // 0xc262d4a
        sil = 0;                                                   // 0xc262d4d

        // inner loop: blocks 25-48
        while (true) {
            // 0xc262d62..0xc262d8b: block 25 (recompute bound)
            std::uintptr_t b150 = r15->array150_begin;             // 0xc262d68
            std::uintptr_t e150 = reinterpret_cast<std::uintptr_t>(r15->array150_end); // 0xc262d6f
            std::uintptr_t cnt = div8(e150, b150);                 // 0xc262d79
            std::uintptr_t d = *reinterpret_cast<std::uintptr_t*>(r12); // 0xc262d7d
            if (cnt >= d) cnt = d;                                 // 0xc262d84 cmovae
            if (r13 >= cnt) break;                                 // 0xc262d8b jae

            // 0xc262d91..0xc262dda: block 26
            std::uintptr_t rbx = reinterpret_cast<std::uintptr_t*>(b150)[r13]; // 0xc262d91
            sub_eec5cc0();                                         // 0xc262d95
            sub_c262b70_rbx* obj = reinterpret_cast<sub_c262b70_rbx*>(rbx);
            p10.a = 0;
            p10.b = 0;
            std::uintptr_t rax30 = obj->field_30;                  // 0xc262d9e
            std::uintptr_t rdi2 = 0;
            if (rax30 != 0) {
                _InterlockedIncrement(reinterpret_cast<long volatile*>(rax30 + 8)); // 0xc262da7
                rdi2 = obj->field_30;                              // 0xc262dab
            }
            std::uintptr_t r14 = reinterpret_cast<std::uintptr_t>(obj->field_28); // 0xc262dc2
            p10.a = r14;                                           // 0xc262dc6 [rbp+0x10]
            p10.b = rdi2;                                          // 0xc262dca [rbp+0x18]
            sub_eec5cd0();                                         // 0xc262dce

            if (r14 == 0) {
                // 0xc262e30..0xc262e4d: block 37
                m10.a = 0;                                         // 0xc262e30 [rbp-0x10]
                m10.b = rdi2;                                      // 0xc262e38 [rbp-8]
                p10.a = 0;
                p10.b = 0;                                         // 0xc262e3c movaps [rbp+0x10],xmm6
                sub_62f20f0(reinterpret_cast<void*>(rbx), &m10);   // 0xc262e47
            } else {
                // 0xc262dd8..0xc262de5: block 31
                long long old = _InterlockedExchangeAdd64(
                    reinterpret_cast<long long volatile*>(r14), 1); // 0xc262ddd lock xadd
                if (old == 0) {
                    // 0xc262e60..0xc262e7e: block 39
                    _InterlockedExchange64(reinterpret_cast<long long volatile*>(r14), 0); // 0xc262e62 xchg
                    m10 = p10;                                     // 0xc262e65/e69
                    p10.a = 0;
                    p10.b = 0;                                     // 0xc262e6d movaps [rbp+0x10],xmm6
                    sub_62f20f0(reinterpret_cast<void*>(rbx), &m10); // 0xc262e78
                } else {
                    // 0xc262de7..0xc262e2c: blocks 32-35
                    std::uintptr_t rbx2 = p10.b;                   // 0xc262de7 [rbp+0x18]
                    if (rbx2 != 0) {
                        if (_InterlockedDecrement(
                                reinterpret_cast<long volatile*>(rbx2 + 8)) == 0) { // 0xc262df4
                            void* vt = *reinterpret_cast<void**>(rbx2);          // 0xc262dfe
                            VTableFn f0 = *reinterpret_cast<VTableFn*>(vt);      // 0xc262e01
                            f0(reinterpret_cast<void*>(rbx2));                   // 0xc262e07
                            if (_InterlockedDecrement(
                                    reinterpret_cast<long volatile*>(rbx2 + 0xc)) == 0) { // 0xc262e0d
                                void* vt2 = *reinterpret_cast<void**>(rbx2);     // 0xc262e17
                                VTableFn f1 = *reinterpret_cast<VTableFn*>(
                                    reinterpret_cast<std::uint8_t*>(vt2) + 8);   // 0xc262e1a
                                f1(reinterpret_cast<void*>(rbx2));               // 0xc262e21
                            }
                        }
                    }
                }
            }
            // 0xc262d60..0xc262d62: latch (al = 0)
            sil |= 0;
            r13 += 1;
        }

        // 0xc262e90..0xc262e9e: block 41
        if ((sil & 1) == 0) goto L_c262ce0;                        // 0xc262e98 je
        {
            // 0xc262e9e..0xc262ee1: blocks 42-48
            std::uintptr_t rdx2 = *reinterpret_cast<std::uintptr_t*>(r12 + 8); // 0xc262e9e
            if (rdx2 == 0) goto L_c262ce0;                         // 0xc262ea6 je
            if ((rdx2 >> 0x20) != 0) goto L_c262f44;               // 0xc262eb3 jne
            std::uintptr_t p = r15->field_20;                      // 0xc262eb9
            if (p == 0) goto L_c262ecd;                            // 0xc262ec0 je
            if (*reinterpret_cast<std::uint8_t*>(p) != 0) goto L_c262cd4; // 0xc262ec5 jne
            goto L_c262ee1;                                        // 0xc262ecb jmp
        }
    L_c262ecd:;
        *reinterpret_cast<std::uint32_t*>(0) = 0xDEADC0DEu;        // 0xc262ecd
        if (*reinterpret_cast<std::uint8_t*>(r15->field_20) != 0) goto L_c262cd4; // 0xc262edb
        // fall through
    L_c262ee1:;
        *reinterpret_cast<std::uint32_t*>(0) = 0xDEADC0DEu;        // 0xc262ee1
        goto L_c262cd4;                                            // 0xc262eec

    L_c262cd4:;
        // 0xc262cd4..0xc262ce0: block 17
        sub_774210_b(r15->field_30_vtable);                        // 0xc262cd8 call
    }
L_c262ce0:;
    // 0xc262ce0..0xc262ce3: block 18
    outer += 1;                                                    // 0xc262ce0 inc rsi
    goto L_c262ce3;

    // 0xc262ef1..0xc262f27: blocks 49-54 (cleanup / return)
L_c262ef1:;
    if (frame_28 == 0) goto L_c262f27;                             // 0xc262ef8 je
    {
        std::uintptr_t d = reinterpret_cast<std::uintptr_t>(frame_18) - frame_28; // 0xc262efa/efe
        if (d >= 0x1000) {
            std::uintptr_t hdr = *reinterpret_cast<std::uintptr_t*>(frame_28 - 8); // 0xc262f0a
            std::uintptr_t rc = (frame_28 - 8) - hdr;              // 0xc262f0e/f12
            if (rc >= 0x20) goto L_c262f67;                        // 0xc262f19 jae
            native::sub_e935700(hdr, d + 0x27);                    // 0xc262f1b/f22
            __assume(false);
        }
        native::sub_e935700(frame_28, d);                          // 0xc262f22
        __assume(false);
    }
L_c262f27:;
    return reinterpret_cast<sub_c262b70_rcx*>(saved_self)->array3a0_begin; // rax holds [self+0x3a0]

    // 0xc262f3f..0xc262f66: block 55-56 (abort -> throw)
L_c262f3f:;
    sub_78ed0_b();                                                 // 0xc262f3f
    goto L_c262f44;
L_c262f44:;
    {
        std::uintptr_t exc = native::imageBase() + 0xF08E738ull;
        std::uintptr_t ti = native::imageBase() + 0xFB3B080ull;
        native::sub_eec6d80(reinterpret_cast<void*>(exc), ti, 0, 0); // 0xc262f61
        __assume(false);
    }

    // 0xc262f67..0xc262f7f: block 57 (data-slot call)
L_c262f67:;
    {
        auto fn = native::gameData<void (*)(std::uintptr_t, std::uintptr_t,
                                            std::uintptr_t, std::uintptr_t)>(0xF9A8C78);
        fn(0, 0, 0, 0);                                            // 0xc262f7a
    }
    // fall through to the throw path

    // 0xc262f80..0xc262fa4: block 58 (throw)
L_c262f80:;
    {
        std::uintptr_t exc = native::imageBase() + 0xF08E738ull;
        std::uintptr_t ti = native::imageBase() + 0xFB3B080ull;
        native::sub_eec6d80(reinterpret_cast<void*>(exc), ti, 0, 0); // 0xc262f9d
        __assume(false);
    }
    return 0;
}

// Layout assertions pinning the reverse-engineered offsets (mirrored from the header).
static_assert(offsetof(sub_c262b70_rcx, vtable) == 0x0, "layout");
static_assert(offsetof(sub_c262b70_rcx, f8) == 0x8, "layout");
static_assert(offsetof(sub_c262b70_rcx, array150_begin) == 0x150, "layout");
static_assert(offsetof(sub_c262b70_rcx, array150_end) == 0x158, "layout");
static_assert(offsetof(sub_c262b70_rcx, array3a0_begin) == 0x3a0, "layout");
static_assert(offsetof(sub_c262b70_rcx, array3a0_end) == 0x3a8, "layout");
static_assert(offsetof(sub_c262b70_rax, field_398) == 0x398, "layout");
static_assert(offsetof(sub_c262b70_r15, array150_begin) == 0x150, "layout");
static_assert(offsetof(sub_c262b70_r15, array150_end) == 0x158, "layout");
static_assert(offsetof(sub_c262b70_rbx, field_30) == 0x30, "layout");
static_assert(offsetof(sub_c262b70_r14, refcount) == 0x0, "layout");

} // namespace native::helpers
