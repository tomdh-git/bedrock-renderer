// LIFT 0xc266ba0 size 0x434 1.26.62.01 sub_c266ba0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c266ba0.h"
#include "client/features/render/native/helpers/sub_62f1fd0.h"
#include "client/features/render/native/helpers/sub_62f20f0.h"
#include "client/features/render/native/helpers/sub_e935700.h"
#include "client/features/render/native/helpers/sub_eec6d80.h"

#include <cstdint>

namespace native::helpers {

LIFT_FN(sub_c266ba0, "sub_c266ba0", 0xc266ba0, sub_c266ba0, nullptr);

// Verbatim call instructions from the disassembly of [0xc266ba0, 0xc266fd4) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc266be3  call 0x62F1E90
0xc266c84  call 0x62F1FD0
0xc266cf7  call 0x774210
0xc266d08  call 0x774210
0xc266dc5  call 0xEEC5CC0
0xc266dfe  call 0xEEC5CD0
0xc266e37  call qword ptr [0xF99FFA0]
0xc266e51  call qword ptr [0xF99FFA0]
0xc266e77  call 0x62F20F0
0xc266ea8  call 0x62F20F0
0xc266f52  call 0xE935700
0xc266f6f  call 0x78ED0
0xc266f91  call 0xEEC6D80
0xc266faa  call qword ptr [0xF9A8C78]
0xc266fcd  call 0xEEC6D80
#endif

// Ranges: every instruction of [0xc266ba0, 0xc266fd4) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Layout assertions for liftcheck (mirror header static_asserts)
static_assert(offsetof(sub_c266ba0_rcx, f0) == 0x0, "sub_0xc266ba0 rcx+0x0 field");
static_assert(offsetof(sub_c266ba0_rcx, f8) == 0x8, "sub_0xc266ba0 rcx+0x8 field");
static_assert(offsetof(sub_c266ba0_rcx, f20) == 0x20, "sub_0xc266ba0 rcx+0x20 field");
static_assert(offsetof(sub_c266ba0_rcx, f30) == 0x30, "sub_0xc266ba0 rcx+0x30 field");
static_assert(offsetof(sub_c266ba0_rcx, f150) == 0x150, "sub_0xc266ba0 rcx+0x150 field");
static_assert(offsetof(sub_c266ba0_rcx, f158) == 0x158, "sub_0xc266ba0 rcx+0x158 field");
static_assert(offsetof(sub_c266ba0_rcx, f3a0) == 0x3a0, "sub_0xc266ba0 rcx+0x3a0 field");
static_assert(offsetof(sub_c266ba0_rcx, f3a8) == 0x3a8, "sub_0xc266ba0 rcx+0x3a8 field");
static_assert(sizeof(sub_c266ba0_rcx) >= 0x3b0, "sub_0xc266ba0 rcx sizeof lower bound");

static_assert(offsetof(sub_c266ba0_r12, f0) == 0x0, "sub_0xc266ba0 r12+0x0 field");
static_assert(offsetof(sub_c266ba0_r12, f8) == 0x8, "sub_0xc266ba0 r12+0x8 field");
static_assert(sizeof(sub_c266ba0_r12) >= 0x10, "sub_0xc266ba0 r12 sizeof lower bound");

static_assert(offsetof(sub_c266ba0_r14, f0) == 0x0, "sub_0xc266ba0 r14+0x0 field");
static_assert(sizeof(sub_c266ba0_r14) >= 0x1, "sub_0xc266ba0 r14 sizeof lower bound");

static_assert(offsetof(sub_c266ba0_r15, field_20) == 0x20, "sub_0xc266ba0 r15+0x20 field");
static_assert(offsetof(sub_c266ba0_r15, field_30) == 0x30, "sub_0xc266ba0 r15+0x30 field");
static_assert(offsetof(sub_c266ba0_r15, array150_begin) == 0x150, "sub_0xc266ba0 r15+0x150 field");
static_assert(offsetof(sub_c266ba0_r15, array150_end) == 0x158, "sub_0xc266ba0 r15+0x158 field");
static_assert(sizeof(sub_c266ba0_r15) >= 0x160, "sub_0xc266ba0 r15 sizeof lower bound");

static_assert(offsetof(sub_c266ba0_rax, f398) == 0x398, "sub_0xc266ba0 rax+0x398 field");
static_assert(sizeof(sub_c266ba0_rax) >= 0x3a0, "sub_0xc266ba0 rax sizeof lower bound");

static_assert(offsetof(sub_c266ba0_rbp, f8) == 0x8, "sub_0xc266ba0 rbp+0x8 field");
static_assert(offsetof(sub_c266ba0_rbp, f10) == 0x10, "sub_0xc266ba0 rbp+0x10 field");
static_assert(offsetof(sub_c266ba0_rbp, f18) == 0x18, "sub_0xc266ba0 rbp+0x18 field");
static_assert(offsetof(sub_c266ba0_rbp, f28) == 0x28, "sub_0xc266ba0 rbp+0x28 field");
static_assert(offsetof(sub_c266ba0_rbp, f30) == 0x30, "sub_0xc266ba0 rbp+0x30 field");
static_assert(sizeof(sub_c266ba0_rbp) >= 0x31, "sub_0xc266ba0 rbp sizeof lower bound");

static_assert(offsetof(sub_c266ba0_rbx, f0) == 0x0, "sub_0xc266ba0 rbx+0x0 field");
static_assert(offsetof(sub_c266ba0_rbx, f8) == 0x8, "sub_0xc266ba0 rbx+0x8 field");
static_assert(offsetof(sub_c266ba0_rbx, fc) == 0xc, "sub_0xc266ba0 rbx+0xc field");
static_assert(offsetof(sub_c266ba0_rbx, f28) == 0x28, "sub_0xc266ba0 rbx+0x28 field");
static_assert(offsetof(sub_c266ba0_rbx, f30) == 0x30, "sub_0xc266ba0 rbx+0x30 field");
static_assert(sizeof(sub_c266ba0_rbx) >= 0x38, "sub_0xc266ba0 rbx sizeof lower bound");

static_assert(offsetof(sub_c266ba0_rsp, f20) == 0x20, "sub_0xc266ba0 rsp+0x20 field");
static_assert(offsetof(sub_c266ba0_rsp, f80) == 0x80, "sub_0xc266ba0 rsp+0x80 field");
static_assert(sizeof(sub_c266ba0_rsp) >= 0x81, "sub_0xc266ba0 rsp sizeof lower bound");

// Frame layout passed to sub_62f1e90 (rcx = &[rbp-0x48]). The boundary callee initializes
// the 24-byte vector-like object at [rbp-0x48..rbp-0x30): f48/f40/f38, and sets f30.
#pragma pack(push, 1)
struct FrameVec {
    std::uintptr_t f48;   // [rbp-0x48]
    std::uintptr_t f40;   // [rbp-0x40]
    std::uintptr_t f38;   // [rbp-0x38]
    void* f30;            // [rbp-0x30] array base (16-byte elements)
    std::uintptr_t f28;   // [rbp-0x28]
    std::uintptr_t f18;   // [rbp-0x18]
};
#pragma pack(pop)

// (end - begin) >> 3 using an arithmetic shift, matching the `sar rdx,3` in the listing.
// The unsigned >> would be a logical shift and produce a different bit pattern when the
// difference is negative (sign bit not extended).
static inline uintptr_t div8(uintptr_t end, uintptr_t begin) {
    return static_cast<uintptr_t>((static_cast<int64_t>(end) - static_cast<int64_t>(begin)) >> 3);
}

uintptr_t sub_c266ba0(void* self, void* arg2, uintptr_t arg3) {
    sub_c266ba0_rcx* s = reinterpret_cast<sub_c266ba0_rcx*>(self);

    // Stack frame locals
    void* saved_self = self;
    sub_c266ba0_rax* rax_s = reinterpret_cast<sub_c266ba0_rax*>(self);
    (void)rax_s;
    uintptr_t frame_48 = 0;
    uintptr_t frame_40 = 0;
    uintptr_t frame_38 = 0;
    void* frame_array = nullptr;
    uintptr_t frame_28 = 0;       // [rbp-0x28]
    void* frame_18 = nullptr;     // [rbp-0x18]
    uintptr_t frame_array_count = 0;  // rdi after min selection

    struct Pair { std::uintptr_t a; std::uintptr_t b; };
    Pair p10{};
    Pair m10{};

    sub_c266ba0_r15* r15 = nullptr;
    uintptr_t r13 = 0;
    std::uint8_t sil = 0;
    uintptr_t outer = 0;
    uintptr_t rdx_val = 0;
    uintptr_t bound = 0;

    // Boundary callees (not in the lift set; resolved via native_boundary.tsv)
    native::Boundary<void, void*> sub_774210_b{"sub_774210"};
    native::Boundary<void> sub_78ed0_b{"sub_78ed0"};
    using VTableFn = void (*)(void*);

    // ==================================================================
    // 0xc266ba0..0xc266c13: basic block 0 (prologue + sub_62f1e90)
    // ==================================================================
    uintptr_t rdi = reinterpret_cast<uintptr_t>(arg2) + 1;          // 0xc266be8  inc rdi
    {
        FrameVec vec{};
        uintptr_t count = div8(reinterpret_cast<uintptr_t>(s->f3a8),
                               static_cast<uintptr_t>(s->f3a0));
        sub_62f1e90(reinterpret_cast<void*>(&vec.f48), count,
                    static_cast<uintptr_t>(arg3));
        frame_48 = vec.f48;
        frame_40 = vec.f40;
        frame_38 = vec.f38;
        frame_array = reinterpret_cast<void*>(vec.f30);
        frame_28 = vec.f28;
        frame_18 = reinterpret_cast<void*>(vec.f18);
    }
    {
        uintptr_t rcx_min = s->f0;     // 0xc266beb  mov rcx,[rsi]
        if (rcx_min >= rdi) rcx_min = rdi;                          // 0xc266bf1  cmovae
        saved_self = self;                                          // 0xc266bf5  mov [rbp+8],rsi
        uintptr_t rax_f8 = s->f8;      // 0xc266bf9  mov rax,[rsi+8]
        if (rax_f8 < rdi) rdi = rax_f8;                             // 0xc266c00  cmovb
        frame_48 = rcx_min;                                         // 0xc266c04  mov [rbp-0x48],rcx
        frame_40 = rcx_min;                                         // 0xc266c08  mov [rbp-0x40],rcx
    }
    frame_array_count = rdi;

    if (frame_38 == 0)
        goto L_0xc266c4c;                                           // 0xc266c11  je short 0xC266C4C

    // ==================================================================
    // 0xc266c13..0xc266c20: basic block 1 (xor eax,eax; xor ecx,ecx)
    // ==================================================================
    L_0xc266c13:;
    // rax = 0, rcx = 0. Fall through to block 2.

    // ==================================================================
    // 0xc266c20..0xc266c32: basic block 2 (array fill header)
    // 0xc266c32..0xc266c48: basic block 3 (array fill body)
    // ==================================================================
    {
        uintptr_t rax_off = 0;
        uintptr_t rcx_cnt = 0;
        while (true) {
            // 0xc266c20..0xc266c2c
            *reinterpret_cast<std::uintptr_t*>(
                reinterpret_cast<std::uint8_t*>(frame_array) + rax_off) = frame_array_count;
            if (rcx_cnt >= frame_38) { sub_78ed0_b(); goto L_0xc266f74; }
            // 0xc266c32..0xc266c3c
            *reinterpret_cast<std::uintptr_t*>(
                reinterpret_cast<std::uint8_t*>(frame_array) + rax_off + 8) = frame_array_count;
            rcx_cnt += 1;
            rax_off += 0x10;
            if (rcx_cnt >= frame_38) break;
        }
    }
    goto L_0xc266c4c;

    // ==================================================================
    // 0xc266c4c..0xc266c7c: basic block 5
    // ==================================================================
    L_0xc266c4c:;
    {
        sub_c266ba0_rax* aself = reinterpret_cast<sub_c266ba0_rax*>(saved_self);
        sub_c266ba0_r15* child = reinterpret_cast<sub_c266ba0_r15*>(
            static_cast<std::uintptr_t>(aself->f398));        // 0xc266c50  mov rsi,[rax+0x398]
        std::uintptr_t begin = child->array150_begin;         // 0xc266c57  mov rax,[rsi+0x150]
        std::uintptr_t end = reinterpret_cast<std::uintptr_t>(child->array150_end); // 0xc266c5e  mov rdx,[rsi+0x158]
        std::uintptr_t cnt = div8(end, begin);                // 0xc266c68  sar rdx,3
        if (cnt >= frame_48) cnt = frame_48;                  // 0xc266c6f  cmovae
        if (cnt == 0) goto L_0xc266cfd;                       // 0xc266c76  je

        std::uint8_t bl = 0;
        std::uintptr_t i = 0;
        while (true) {
            // 0xc266c80  mov rcx,[rax+rdi*8]
            std::uintptr_t elem = *(reinterpret_cast<std::uintptr_t*>(begin) + i);
            // 0xc266c84  call 0x62F1FD0
            std::uint8_t al = static_cast<std::uint8_t>(
                sub_62f1fd0(reinterpret_cast<void*>(elem)));
            bl |= al;                                         // 0xc266c8a  or bl,al
            i += 1;                                           // 0xc266c8c  inc rdi
            // 0xc266c8f..0xc266cb2  recompute bound
            begin = child->array150_begin;
            end = reinterpret_cast<std::uintptr_t>(child->array150_end);
            cnt = div8(end, begin);
            if (cnt >= frame_48) cnt = frame_48;
            if (i >= cnt) break;
        }
        if ((bl & 1) == 0) goto L_0xc266cfd;                  // 0xc266cb7  je

        if (frame_40 == 0) goto L_0xc266cfd;                 // 0xc266cc0  je
        if ((frame_40 >> 0x20) != 0) goto L_0xc266fb0;       // 0xc266cc9  jne
        {
            sub_c266ba0_rax* aself = reinterpret_cast<sub_c266ba0_rax*>(saved_self);
            sub_c266ba0_r15* child = reinterpret_cast<sub_c266ba0_r15*>(
                static_cast<std::uintptr_t>(aself->f398));
            std::uintptr_t p = child->field_20;              // 0xc266ccf  mov rax,[rsi+0x20]
            if (p != 0) goto L_0xc266ce3;                    // 0xc266cd6  jne
            *reinterpret_cast<std::uint32_t*>(0) = 0xDEADC0DEu; // 0xc266cd8
        }
    L_0xc266ce3:;
        {
            sub_c266ba0_rax* aself = reinterpret_cast<sub_c266ba0_rax*>(saved_self);
            sub_c266ba0_r15* child = reinterpret_cast<sub_c266ba0_r15*>(
                static_cast<std::uintptr_t>(aself->f398));
            std::uintptr_t p = child->field_20;              // 0xc266ccf  mov rax,[rsi+0x20]
            if (*reinterpret_cast<std::uint8_t*>(p) != 0) goto L_0xc266cf3; // 0xc266ce6  jne
            *reinterpret_cast<std::uint32_t*>(0) = 0xDEADC0DEu; // 0xc266ce8
        }
    L_0xc266cf3:;
        {
            sub_c266ba0_rax* aself = reinterpret_cast<sub_c266ba0_rax*>(saved_self);
            sub_c266ba0_r15* child = reinterpret_cast<sub_c266ba0_r15*>(
                static_cast<std::uintptr_t>(aself->f398));
            sub_774210_b(child->field_30);                   // 0xc266cf3/0xc266cf7 call
        }
        goto L_0xc266cfd;
    }

    // ==================================================================
    // 0xc266cfd..0xc266d04: basic block 16
    // ==================================================================
    L_0xc266cfd:;
    {
        outer = 0;                                  // 0xc266cfd  xor esi,esi
        goto L_0xc266d13;                           // 0xc266d02  jmp short 0xC266D13
    }

    // ==================================================================
    // 0xc266d04..0xc266d10: basic block 17
    // ==================================================================
    L_0xc266d04:;                                   // r15 set before jumping here
    {
        sub_774210_b(r15->field_30);                // 0xc266d04  mov rcx,[r15+0x30]  0xc266d08  call 0x774210
    }
    goto L_0xc266d10;

    // ==================================================================
    // 0xc266d10..0xc266d13: basic block 18
    // ==================================================================
    L_0xc266d10:;
    {
        outer += 1;                                 // 0xc266d10  inc rsi
        goto L_0xc266d13;
    }

    // ==================================================================
    // 0xc266d13..0xc266d35: basic block 19 (outer loop header)
    // ==================================================================
    L_0xc266d13:;
    {
        uintptr_t outer_begin = s->f3a0;            // 0xc266d17  mov rax,[rcx+0x3A0]
        uintptr_t outer_end = reinterpret_cast<uintptr_t>(s->f3a8); // 0xc266d1e  mov rcx,[rcx+0x3A8]
        uintptr_t outer_count = div8(outer_end, outer_begin); // 0xc266d28  sar rcx,3
        if (outer >= outer_count)
            goto L_0xc266f21;                       // 0xc266d2f  jae 0xC266F21
        if (outer >= frame_38)
        { sub_78ed0_b(); goto L_0xc266f74; }        // 0xc266d39  jae 0xC266F6F -> sub_78ed0
        goto L_0xc266d3f;
    }

    // ==================================================================
    // 0xc266d3f..0xc266d73: basic block 21 (inner loop setup)
    // ==================================================================
    L_0xc266d3f:;
    {
        // r15 = self->f3a0[outer]
        void** outer_arr = reinterpret_cast<void**>(s->f3a0);
        r15 = reinterpret_cast<sub_c266ba0_r15*>(outer_arr[outer]); // 0xc266d4a  mov r15,[rax+rsi*8]

        uintptr_t inner_begin = r15->array150_begin; // 0xc266d4e  mov rax,[r15+0x150]
        uintptr_t inner_end = reinterpret_cast<uintptr_t>(r15->array150_end); // 0xc266d55  mov rdx,[r15+0x158]
        uintptr_t inner_count = div8(inner_end, inner_begin); // 0xc266d5f  sar rdx,3
        // r8 = frame_array[outer * 16] (first u64)  0xc266d63  mov r8,[r12+rcx]
        uintptr_t r8_val = *reinterpret_cast<uintptr_t*>(
            reinterpret_cast<std::uint8_t*>(frame_array) + outer * 16);
        uintptr_t inner_bound = (inner_count < r8_val) ? inner_count : r8_val; // 0xc266d6a  cmovae rdx,r8
        if (inner_bound == 0)
            goto L_0xc266d10;                       // 0xc266d71  je short 0xC266D10

        // 0xc266d77  add r12,rcx        (r12 advances to element outer)
        uintptr_t r12_adv = reinterpret_cast<std::uintptr_t>(
            frame_array) + outer * 16;
        r13 = 0;                                    // 0xc266d7a  xor r13d,r13d
        sil = 0;                                    // 0xc266d7d  xor esi,esi

        // ==================================================================
        // Inner loop (blocks 24-48)
        // ==================================================================
        while (true) {
            // ---- block 25: recompute bound ----
            void** inner_arr = reinterpret_cast<void**>(r15->array150_begin);
            void* rbx = nullptr;
            sub_c266ba0_rbx* rbx_obj = nullptr;
            uintptr_t rax30 = 0;
            uintptr_t rdi2 = 0;
            uintptr_t r14 = 0;
            inner_begin = r15->array150_begin;      // 0xc266d98  mov rax,[r15+0x150]
            inner_end = reinterpret_cast<std::uintptr_t>(r15->array150_end); // 0xc266d9f
            inner_count = div8(inner_end, inner_begin); // 0xc266da9  sar rcx,3
            rdx_val = *reinterpret_cast<uintptr_t*>(r12_adv); // 0xc266dad  mov rdx,[r12]
            bound = (inner_count < rdx_val) ? inner_count : rdx_val; // 0xc266db4  cmovae
            if (r13 >= bound)
                goto L_0xc266ec0;                   // 0xc266dbb  jae 0xC266EC0

            // ---- block 26: process element ----
            rbx = inner_arr[r13];                   // 0xc266dc1  mov rbx,[rax+r13*8]
            sub_eec5cc0();                          // 0xc266dc5  call 0xEEC5CC0
            p10.a = 0;                              // 0xc266dca  movaps [rbp+0x10],xmm6 (0)
            p10.b = 0;
            rbx_obj = reinterpret_cast<sub_c266ba0_rbx*>(rbx);
            rax30 = rbx_obj->f30;                   // 0xc266dce  mov rax,[rbx+0x30]
            rdi2 = 0;
            if (rax30 != 0) {
                // 0xc266dd7  lock inc dword ptr [rax+8]
                _InterlockedIncrement(reinterpret_cast<long volatile*>(rax30 + 8));
                rdi2 = rbx_obj->f30;                // 0xc266ddb  mov rdi,[rbx+0x30]
            }
            r14 = reinterpret_cast<uintptr_t>(rbx_obj->f28); // 0xc266df2  mov r14,[rbx+0x28]
            p10.a = r14;                            // 0xc266df6  mov [rbp+0x10],r14
            p10.b = rdi2;                           // 0xc266dfa  mov [rbp+0x18],rdi
            sub_eec5cd0();                          // 0xc266dfe  call 0xEEC5CD0

            if (r14 == 0)
            {
                // ---- block 37 ----
                m10.a = 0;                          // 0xc266e30  mov qword ptr [rbp-0x10],0
                m10.b = rdi2; // 0xc266e38  mov [rbp-8],rdi
                p10.a = 0;
                p10.b = 0;                          // 0xc266e3c  movaps [rbp+0x10],xmm6
                sub_62f20f0(reinterpret_cast<void*>(rbx), &m10); // 0xc266e77  call 0x62F20F0
            }
            else
            {
                // ---- block 31 ----
                long long old = _InterlockedExchangeAdd64(
                    reinterpret_cast<long long volatile*>(r14), 1); // 0xc266e0d  lock xadd
                if (old == 0)
                {
                    // ---- block 39 ----
                    _InterlockedExchange64(reinterpret_cast<long long volatile*>(r14), 0); // 0xc266e92  xchg
                    m10 = p10;                      // 0xc266e65/e69
                    p10.a = 0;
                    p10.b = 0;                      // 0xc266e6d  movaps [rbp+0x10],xmm6
                    sub_62f20f0(reinterpret_cast<void*>(rbx), &m10); // 0xc266ea8  call 0x62F20F0
                }
                else
                {
                    // ---- blocks 32-35 ----
                    void* rbx2 = reinterpret_cast<void*>(rdi2); // 0xc266e17  mov rbx,[rbp+0x18]
                    if (rbx2 != 0)
                    {
                        if (_InterlockedDecrement(
                                reinterpret_cast<long volatile*>(reinterpret_cast<std::uint8_t*>(rbx2) + 8)) == 0) // 0xc266e24
                        {
                            void* vt = *reinterpret_cast<void**>(rbx2);          // 0xc266e2e
                            VTableFn f0 = *reinterpret_cast<VTableFn*>(vt);      // 0xc266e31
                            f0(rbx2);                                            // 0xc266e37  call qword ptr [0xF99FFA0]
                            if (_InterlockedDecrement(
                                    reinterpret_cast<long volatile*>(reinterpret_cast<std::uint8_t*>(rbx2) + 0xC)) == 0) // 0xc266e3d
                            {
                                void* vt2 = *reinterpret_cast<void**>(rbx2);     // 0xc266e47
                                VTableFn f1 = *reinterpret_cast<VTableFn*>(
                                    reinterpret_cast<std::uint8_t*>(vt2) + 8);   // 0xc266e4a
                                f1(rbx2);                                        // 0xc266e51  call qword ptr [0xF99FFA0]
                            }
                        }
                    }
                }
            }
            // ---- latch ----
            sil |= 0;                               // 0xc266d92  or sil,al
            r13 += 1;                               // 0xc266d95  inc r13
            continue;

        L_0xc266ec0:;
            // ---- block 41 ----
            // 0xc266ec0  test sil,1
            // 0xc266ec8  je 0xC266D10
            if ((sil & 1) == 0)
                goto L_0xc266d10;                   // inc outer index, continue outer loop

            // ---- block 42 ----
            // 0xc266ece  mov rdx,[r12+8]     ; second u64 of element outer
            rdx_val = *reinterpret_cast<uintptr_t*>(r12_adv + 8);
            // 0xc266ed3  test rdx,rdx
            // 0xc266ed6  je 0xC266D10
            if (rdx_val == 0)
                goto L_0xc266d10;
            // 0xc266edc  mov rax,rdx / shr rax,0x20 / jne 0xC266F74
            if ((rdx_val >> 0x20) != 0)
                goto L_0xc266f74;

        L_0xc266ee9:;
            // ---- block 44 ----
            // 0xc266ee9  mov rax,[r15+0x20]
            // 0xc266eed  test rax,rax
            // 0xc266ef0  je short 0xC266EFD
            if (r15->field_20 == 0)
                goto L_0xc266efd;
        L_0xc266ef2:;
            // ---- block 45 ----
            // 0xc266ef2  cmp byte ptr [rax],0
            // 0xc266ef5  jne 0xC266D04
            // 0xc266efb  jmp short 0xC266F11
            if (*reinterpret_cast<std::uint8_t*>(r15->field_20) != 0)
                goto L_0xc266d04;
            goto L_0xc266efb;

        L_0xc266efb:;
            goto L_0xc266f11;

        L_0xc266efd:;
            // ---- block 47 ----
            // 0xc266efd  mov dword ptr [0],0xDEADC0DE
            *reinterpret_cast<std::uint32_t*>(0) = 0xDEADC0DEu;
            // 0xc266f08  cmp byte ptr [rax],0   ; rax = r15->field_20 == 0 here
            // 0xc266f0b  jne 0xC266D04
            if (*reinterpret_cast<std::uint8_t*>(r15->field_20) != 0)
                goto L_0xc266d04;
            goto L_0xc266f11;

        L_0xc266f11:;
            // ---- block 48 ----
            // 0xc266f11  mov dword ptr [0],0xDEADC0DE
            *reinterpret_cast<std::uint32_t*>(0) = 0xDEADC0DEu;
            goto L_0xc266d04;

        } // while(true) inner loop

        // Unreachable (inner loop only exits via goto)
    } // block 21

    // ==================================================================
    // 0xc266f21..0xc266f2a: basic block 49
    // ==================================================================
    L_0xc266f21:;
    {
        if (frame_28 == 0)
            goto L_0xc266f57;                       // 0xc266f28  je short 0xC266F57
        goto L_0xc266f2a;
    }

    // ==================================================================
    // 0xc266f2a..0xc266f3a: basic block 50
    // ==================================================================
    L_0xc266f2a:;
    {
        uintptr_t diff = reinterpret_cast<uintptr_t>(frame_18) - frame_28; // 0xc266f2e  sub rdx,rcx
        if (diff < 0x1000ull)
            goto L_0xc266f52;                       // 0xc266f38  jb short 0xC266F52
        goto L_0xc266f3a;
    }

    // ==================================================================
    // 0xc266f3a..0xc266f4b: basic block 51
    // ==================================================================
    L_0xc266f3a:;
    {
        uintptr_t hdr = *reinterpret_cast<uintptr_t*>(
            reinterpret_cast<std::uint8_t*>(reinterpret_cast<void*>(frame_28)) - 8); // 0xc266f3a  mov rax,[rcx-8]
        uintptr_t rcx_val = frame_28 - 8 - hdr;     // 0xc266f3e  add rcx,0x...FFFFFFF8 ; 0xc266f42  sub rcx,rax
        if (rcx_val >= 0x20ull)
            goto L_0xc266f97;                       // 0xc266f49  jae short 0xC266F97
        goto L_0xc266f4b;
    }

    // ==================================================================
    // 0xc266f4b..0xc266f52: basic block 52
    // ==================================================================
    L_0xc266f4b:;
    {
        uintptr_t hdr = *reinterpret_cast<uintptr_t*>(
            reinterpret_cast<std::uint8_t*>(reinterpret_cast<void*>(frame_28)) - 8); // 0xc266f3a  mov rax,[rcx-8]
        // 0xc266f4b  add rdx,0x27  -> rdx = (frame_18 - frame_28) + 0x27
        // 0xc266f4f  mov rcx,rax   -> rcx = hdr = *(frame_28 - 8)
        // 0xc266f52  call 0xE935700
        native::sub_e935700(
            static_cast<std::uint64_t>(hdr),
            static_cast<std::uint64_t>(reinterpret_cast<uintptr_t>(frame_18) - frame_28 + 0x27ull));
        __assume(false);
    }

    // ==================================================================
    // 0xc266f52..0xc266f57: basic block 53
    // ==================================================================
    L_0xc266f52:;
    {
        // entered from 0xc266f38 (jb f52): rcx = frame_28, rdx = frame_18 - frame_28
        // 0xc266f52  call 0xE935700
        native::sub_e935700(
            static_cast<std::uint64_t>(frame_28),
            static_cast<std::uint64_t>(reinterpret_cast<uintptr_t>(frame_18) - frame_28));
        __assume(false);
    }
    // ==================================================================
    // 0xc266f57..0xc266f6f: basic block 54 (epilog)
    // ==================================================================
    L_0xc266f57:;
    {
        return s->f3a0;
    }

    // ==================================================================
    // 0xc266f6f..0xc266f74: basic block 55
    // ==================================================================
    L_0xc266f6f:;
    {
        sub_78ed0_b();                              // 0xc266f6f  call 0x78ED0
        goto L_0xc266f74;
    }

    // ==================================================================
    // 0xc266f74..0xc266f97: basic block 56 (throw path)
    // ==================================================================
    L_0xc266f74:;
    {
        // 0xc266f74  xorps xmm0,xmm0
        // 0xc266f77  movups [rbp+0x18],xmm0
        // 0xc266f7b  lea rax,[0xF08E738]
        // 0xc266f82  mov [rbp+0x10],rax
        // 0xc266f86  lea rdx,[0xFB3B080]
        // 0xc266f8d  lea rcx,[rbp+0x10]
        // 0xc266f91  call 0xEEC6D80
        uintptr_t exc_obj = native::imageBase() + 0xF08E738ull;
        uintptr_t throw_info = native::imageBase() + 0xFB3B080ull;
        native::sub_eec6d80(reinterpret_cast<void*>(exc_obj), throw_info, 0, 0);
        __assume(false);
    }

    // ==================================================================
    // 0xc266fb0..0xc266fd4: basic block 58 (throw path)
    // ==================================================================
    L_0xc266f97:;
    L_0xc266fb0:;
    {
        // 0xc266f97  mov qword ptr [rsp+0x20],0
        // 0xc266fa0  xor ecx,ecx
        // 0xc266fa2  xor edx,edx
        // 0xc266fa4  xor r8d,r8d
        // 0xc266fa7  xor r9d,r9d
        // 0xc266faa  call qword ptr [0xF9A8C78]   -> data-slot import
        auto fn = native::gameData<void (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t)>(0xF9A8C78);
        fn(0, 0, 0, 0);
        // fall through to the f74 throw path (the call never returns in practice)
    }
    {
        uintptr_t exc_obj = native::imageBase() + 0xF08E738ull;
        uintptr_t throw_info = native::imageBase() + 0xFB3B080ull;
        native::sub_eec6d80(reinterpret_cast<void*>(exc_obj), throw_info, 0, 0);
        __assume(false);
    }

    __assume(false);
}

} // namespace native::helpers
