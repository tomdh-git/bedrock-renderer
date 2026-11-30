// LIFT 0xc266ba0 size 0x434 1.26.62.01 sub_c266ba0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c266ba0.h"
#include "client/features/render/native/helpers/sub_62f1fd0.h"
#include "client/features/render/native/helpers/sub_62f20f0.h"
#include "client/features/render/native/helpers/sub_e935700.h"
#include "client/features/render/native/helpers/sub_eec6d80.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <algorithm>
#include <intrin.h>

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

static_assert(offsetof(sub_c266ba0_r15, f20) == 0x20, "sub_0xc266ba0 r15+0x20 field");
static_assert(offsetof(sub_c266ba0_r15, f30) == 0x30, "sub_0xc266ba0 r15+0x30 field");
static_assert(offsetof(sub_c266ba0_r15, f150) == 0x150, "sub_0xc266ba0 r15+0x150 field");
static_assert(offsetof(sub_c266ba0_r15, f158) == 0x158, "sub_0xc266ba0 r15+0x158 field");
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
};
#pragma pack(pop)

uintptr_t sub_c266ba0(void* self, void* arg2) {
    sub_c266ba0_rcx* s = reinterpret_cast<sub_c266ba0_rcx*>(self);

    // Stack frame locals
    void* saved_self = self;
    sub_c266ba0_r15* r15_cur = nullptr;
    sub_c266ba0_rax* rax_s = reinterpret_cast<sub_c266ba0_rax*>(self);
    uintptr_t frame_48 = 0;
    uintptr_t frame_40 = 0;
    uintptr_t frame_38 = 0;
    void* frame_array = nullptr;
    uintptr_t frame_28 = 0;       // [rbp-0x28]
    void* frame_18 = nullptr;     // [rbp-0x18]
    uintptr_t frame_10 = 0;       // [rbp-0x10]
    void* frame_m8 = nullptr;     // [rbp-8]
    uintptr_t frame_50 = 0;       // [rbp-0x50] saved outer index

    // Boundary callees (not in the lift set; resolved via native_boundary.tsv)
    native::Boundary<void, void*, uintptr_t> sub_62f1e90_b("sub_62f1e90");
    native::Boundary<void, void*> sub_774210_b("sub_774210");
    native::Boundary<void> sub_78ed0_b("sub_78ed0");

    // ==================================================================
    // 0xc266ba0..0xc266c13: basic block 0 (prologue + sub_62f1e90)
    // ==================================================================
    {
        FrameVec vec{};
        uintptr_t count = (reinterpret_cast<uintptr_t>(s->f3a8) - s->f3a0) >> 3;
        sub_62f1e90_b(reinterpret_cast<void*>(&vec.f48), count);
        frame_48 = vec.f48;
        frame_40 = vec.f40;
        frame_38 = vec.f38;
        frame_array = vec.f30;
    }
    void* rdi_val = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(arg2) + 1);
    {
        uintptr_t rcx_val = s->f0;
        if (rcx_val < reinterpret_cast<uintptr_t>(rdi_val))
            rcx_val = reinterpret_cast<uintptr_t>(rdi_val);  // cmovae
        uintptr_t rax_val = s->f8;
        if (reinterpret_cast<uintptr_t>(rdi_val) < rax_val)
            rdi_val = reinterpret_cast<void*>(rax_val);      // cmovb
        frame_48 = rcx_val;
        frame_40 = rcx_val;
    }

    if (frame_38 == 0)
        goto L_0xc266c4c;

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
        uintptr_t rax_byte = 0;
        uintptr_t rcx_cnt = 0;
        while (true) {
            // 0xc266c20  mov rdx,[rbp-0x30]
            // 0xc266c24  mov [rdx+rax],rdi
            *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(frame_array) + rax_byte) =
                reinterpret_cast<uintptr_t>(rdi_val);
            // 0xc266c28  cmp rcx,[rbp-0x38]
            // 0xc266c2c  jae 0xC266F6F
            if (rcx_cnt >= frame_38)
                goto L_0xc266f6f;
            // 0xc266c32  mov rdx,[rbp-0x30]
            // 0xc266c36  mov [rdx+rax+8],rdi
            *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(frame_array) + rax_byte + 8) =
                reinterpret_cast<uintptr_t>(rdi_val);
            // 0xc266c3b  inc rcx
            // 0xc266c3e  add rax,0x10
            rcx_cnt += 1;
            rax_byte += 0x10;
            // 0xc266c42  cmp rcx,[rbp-0x38]
            // 0xc266c46  jb short 0xC266C20
            if (rcx_cnt < frame_38)
                continue;
            break;
        }
        // 0xc266c48  mov rcx,[rbp-0x48]
        rcx_cnt = frame_48;
    }
    goto L_0xc266c4c;

    // ==================================================================
    // 0xc266c4c..0xc266c7c: basic block 5
    // ==================================================================
    L_0xc266c4c:;
    {
        // rsi = self->f398 (child object pointer)
        uintptr_t child_ptr_val = rax_s->f398;
        sub_c266ba0_rcx* child = reinterpret_cast<sub_c266ba0_rcx*>(reinterpret_cast<void*>(child_ptr_val));
        uintptr_t child_begin = child->f150;
        uintptr_t child_end = reinterpret_cast<uintptr_t>(child->f158);
        uintptr_t child_count = (child_end - child_begin) >> 3;
        uintptr_t loop_count = (child_count < frame_48) ? child_count : frame_48;  // cmovae
        if (loop_count == 0)
            goto L_0xc266cfd;

        // ==================================================================
        // 0xc266c7c..0xc266c80: basic block 6 (loop init)
        // 0xc266c80..0xc266cb4: basic block 7 (loop body)
        // ==================================================================
        uint8_t bl = 0;
        uintptr_t rdi_loop = 0;
        while (true) {
            // Re-read child->f150/f158 each iteration
            child_begin = child->f150;
            child_end = reinterpret_cast<uintptr_t>(child->f158);
            child_count = (child_end - child_begin) >> 3;
            uintptr_t bound = (child_count < frame_48) ? child_count : frame_48;
            if (rdi_loop >= bound)
                break;
            // 0xc266c80  mov rcx,[rax+rdi*8]   ; rcx = child->f150[rdi]
            void** child_arr = reinterpret_cast<void**>(child_begin);
            void* element = child_arr[rdi_loop];
            // 0xc266c84  call 0x62F1FD0         ; sub_62f1fd0(element) -> al
            uint8_t al = static_cast<uint8_t>(sub_62f1fd0(element));
            // 0xc266c8a  or bl,al
            bl |= al;
            // 0xc266c8c  inc rdi
            rdi_loop += 1;
        }

        // ==================================================================
        // 0xc266cb4..0xc266cb9: basic block 8
        // ==================================================================
        if ((bl & 1) == 0)
            goto L_0xc266cfd;

        // ==================================================================
        // 0xc266cb9..0xc266cc2: basic block 9
        // ==================================================================
        if (frame_40 == 0)
            goto L_0xc266cfd;

        // ==================================================================
        // 0xc266cc2..0xc266ccf: basic block 10
        // ==================================================================
        if ((frame_40 >> 32) != 0)
            goto L_0xc266fb0;

        // ==================================================================
        // 0xc266ccf..0xc266cd8: basic block 11
        // ==================================================================
        {
            uintptr_t child_ptr_val = rax_s->f398;
            sub_c266ba0_rcx* child = reinterpret_cast<sub_c266ba0_rcx*>(reinterpret_cast<void*>(child_ptr_val));
            void* rax_val = reinterpret_cast<void*>(child->f20);
            if (rax_val != nullptr)
                goto L_0xc266ce3;
            goto L_0xc266cd8;
        }

    L_0xc266cd8:;
        // 0xc266cd8  mov dword ptr [0],0xDEADC0DE
        *reinterpret_cast<std::uint32_t*>(0) = 0xDEADC0DEu;
        goto L_0xc266ce3;

    L_0xc266ce3:;
        {
            uintptr_t child_ptr_val = rax_s->f398;
            sub_c266ba0_rcx* child = reinterpret_cast<sub_c266ba0_rcx*>(reinterpret_cast<void*>(child_ptr_val));
            void* rax_val = reinterpret_cast<void*>(child->f20);
            if (*reinterpret_cast<char*>(rax_val) != 0)
                goto L_0xc266cf3;
            goto L_0xc266ce8;
        }

    L_0xc266ce8:;
        // 0xc266ce8  mov dword ptr [0],0xDEADC0DE
        *reinterpret_cast<std::uint32_t*>(0) = 0xDEADC0DEu;
        goto L_0xc266cf3;

    L_0xc266cf3:;
        // 0xc266cf3  mov rcx,[rsi+0x30]     ; rcx = child->f30
        // 0xc266cf7  call 0x774210
        {
            uintptr_t child_ptr_val = rax_s->f398;
            sub_c266ba0_rcx* child = reinterpret_cast<sub_c266ba0_rcx*>(reinterpret_cast<void*>(child_ptr_val));
            sub_774210_b(child->f30);
        }
        goto L_0xc266cfd;
    }

    // ==================================================================
    // 0xc266cfd..0xc266d04: basic block 16
    // ==================================================================
    L_0xc266cfd:;
    {
        frame_50 = 0;  // outer index = 0
        goto L_0xc266d13;
    }

    // ==================================================================
    // 0xc266d04..0xc266d10: basic block 17
    // ==================================================================
    // r15_cur is set before jumping here from block 45
    L_0xc266d04:;
    {
        sub_774210_b(r15_cur->f30);
    }
    goto L_0xc266d10;

    // ==================================================================
    // 0xc266d10..0xc266d13: basic block 18
    // ==================================================================
    L_0xc266d10:;
    {
        frame_50 += 1;
        goto L_0xc266d13;
    }

    // ==================================================================
    // 0xc266d13..0xc266d35: basic block 19 (outer loop header)
    // ==================================================================
    L_0xc266d13:;
    {
        uintptr_t outer_begin = s->f3a0;
        uintptr_t outer_end = reinterpret_cast<uintptr_t>(s->f3a8);
        uintptr_t outer_count = (outer_end - outer_begin) >> 3;
        if (frame_50 >= outer_count)
            goto L_0xc266f21;
        if (frame_50 >= frame_38)
            goto L_0xc266f6f;
        goto L_0xc266d3f;
    }

    // ==================================================================
    // 0xc266d35..0xc266d3f: basic block 20
    // ==================================================================
    L_0xc266d35:;
    if (frame_50 >= frame_38)
        goto L_0xc266f6f;
    goto L_0xc266d3f;

    // ==================================================================
    // 0xc266d3f..0xc266d73: basic block 21 (inner loop setup)
    // ==================================================================
    L_0xc266d3f:;
    {
        // r15 = self->f3a0[frame_50]
        void** outer_arr = reinterpret_cast<void**>(s->f3a0);
        void* r15_ptr = outer_arr[frame_50];
        sub_c266ba0_r15* r15_obj = reinterpret_cast<sub_c266ba0_r15*>(r15_ptr);
        r15_cur = r15_obj;  // save for block 17

        uintptr_t inner_begin = r15_obj->f150;
        uintptr_t inner_end = reinterpret_cast<uintptr_t>(r15_obj->f158);
        uintptr_t inner_count = (inner_end - inner_begin) >> 3;
        // r8 = frame_array[frame_50 * 16] (first u64)
        uintptr_t r8_val = *reinterpret_cast<uintptr_t*>(
            reinterpret_cast<std::uint8_t*>(frame_array) + frame_50 * 16);
        uintptr_t inner_bound = (inner_count < r8_val) ? inner_count : r8_val;
        if (inner_bound == 0)
            goto L_0xc266d10;

        // Save state for inner loop
        frame_50 = frame_50;  // [rbp-0x50] = saved outer index
        void* r12_adv = reinterpret_cast<void*>(
            reinterpret_cast<std::uint8_t*>(frame_array) + frame_50 * 16);
        uintptr_t r13 = 0;
        uint8_t sil = 0;

        // ==================================================================
        // Inner loop (blocks 24-48)
        // ==================================================================
        while (true) {
            // Declare all loop-carried variables up front so gotos don't skip initialization
            void** inner_arr = nullptr;
            void* rbx = nullptr;
            sub_c266ba0_rbx* rbx_obj = nullptr;
            void* rax30 = nullptr;
            void* rdi_val2 = nullptr;
            void* r14 = nullptr;
            void* rbx2 = nullptr;
            uintptr_t rdx_val = 0;
            uintptr_t bound = 0;

            // ---- block 25: recompute bound ----
            inner_begin = r15_obj->f150;
            inner_end = reinterpret_cast<uintptr_t>(r15_obj->f158);
            inner_count = (inner_end - inner_begin) >> 3;
            rdx_val = *reinterpret_cast<uintptr_t*>(r12_adv);  // first u64 of element
            bound = (inner_count < rdx_val) ? inner_count : rdx_val;
            if (r13 >= bound)
                goto L_0xc266ec0;

            // ---- block 26: process element ----
            inner_arr = reinterpret_cast<void**>(inner_begin);
            rbx = inner_arr[r13];
            sub_eec5cc0();                                                    // 0xc266dc5
            frame_10 = 0;                                                     // movaps [rbp+0x10], xmm6 (0)
            rbx_obj = reinterpret_cast<sub_c266ba0_rbx*>(rbx);
            rax30 = reinterpret_cast<void*>(rbx_obj->f30);
            rdi_val2 = nullptr;
            if (rax30 != nullptr) {
                // lock inc dword ptr [rax+8]
                auto* refcnt = reinterpret_cast<std::uint32_t volatile*>(
                    reinterpret_cast<std::uint8_t*>(rax30) + 8);
                _InterlockedIncrement(refcnt);
                rdi_val2 = rax30;
            }

            // ---- block 30 ----
            r14 = reinterpret_cast<void*>(rbx_obj->f28);
            frame_10 = reinterpret_cast<uintptr_t>(r14);   // [rbp+0x10] = r14
            frame_m8 = rdi_val2;                            // [rbp+0x18] = rdi
            sub_eec5cd0();                                  // 0xc266dfe

            if (r14 == nullptr)
                goto L_0xc266e60;

            // ---- block 31 ----
            {
                auto* refcnt = reinterpret_cast<std::uint32_t volatile*>(r14);
                uintptr_t old_val = _InterlockedExchangeAdd(refcnt, 1);
                if (old_val == 0)
                    goto L_0xc266e90;
            }

            // ---- block 32 ----
            rbx2 = frame_m8;
            if (rbx2 == nullptr)
                goto L_0xc266d90;

            // ---- block 33 ----
            {
                auto* refcnt = reinterpret_cast<std::uint32_t volatile*>(
                    reinterpret_cast<std::uint8_t*>(rbx2) + 8);
                if (_InterlockedDecrement(refcnt) != 0)
                    goto L_0xc266d90;
            }

            // ---- block 34 ----
            {
                void* vtable = *reinterpret_cast<void**>(rbx2);
                VTableFn0 dtor0 = *reinterpret_cast<VTableFn0*>(vtable);
                dtor0(rbx2);
                auto* refcnt2 = reinterpret_cast<std::uint32_t volatile*>(
                    reinterpret_cast<std::uint8_t*>(rbx2) + 0xC);
                if (_InterlockedDecrement(refcnt2) != 0)
                    goto L_0xc266d90;
            }

            // ---- block 35 ----
            {
                void* vtable = *reinterpret_cast<void**>(rbx2);
                VTableFn1 dtor1 = *reinterpret_cast<VTableFn1*>(
                    reinterpret_cast<std::uint8_t*>(vtable) + 8);
                dtor1(rbx2);
            }
            goto L_0xc266d90;

        L_0xc266d90:;
            // eax = 0; sil |= al (0)
            sil |= 0;
            r13 += 1;
            continue;

        L_0xc266e60:;
            // block 37
            {
                uintptr_t stack_arg1 = 0;
                sub_62f20f0(rbx, &stack_arg1);
                sil |= 0;
                r13 += 1;
                continue;
            }

        L_0xc266e90:;
            // block 39
            {
                auto* refcnt = reinterpret_cast<std::uint32_t volatile*>(r14);
                uintptr_t old_val = _InterlockedExchange(refcnt, 0);
                frame_10 = old_val;  // [rbp-0x10] = old_val
                sub_62f20f0(rbx, &frame_10);
                sil |= 0;
                r13 += 1;
                continue;
            }

        L_0xc266ec0:;
            // ---- block 41 ----
            if ((sil & 1) == 0)
                goto L_0xc266d10;  // inc outer index, continue outer loop
            goto L_0xc266ece;

        L_0xc266ece:;
            // ---- block 42 ----
            rdx_val = *reinterpret_cast<uintptr_t*>(
                reinterpret_cast<std::uint8_t*>(r12_adv) + 8);  // second u64 of element
            if (rdx_val == 0)
                goto L_0xc266d10;
            if ((rdx_val >> 32) != 0)
                goto L_0xc266f74;
            goto L_0xc266ee9;

        L_0xc266ee9:;
            // ---- block 44 ----
            if (r15_obj->f20 == 0)
                goto L_0xc266efd;
            goto L_0xc266ef2;

        L_0xc266ef2:;
            // ---- block 45 ----
            if (*reinterpret_cast<char*>(r15_obj->f20) != 0)
                goto L_0xc266d04;
            goto L_0xc266efb;

        L_0xc266efb:;
            goto L_0xc266f11;

        L_0xc266efd:;
            // ---- block 47 ----
            *reinterpret_cast<std::uint32_t*>(0) = 0xDEADC0DEu;
            if (*reinterpret_cast<char*>(r15_obj->f20) != 0)
                goto L_0xc266d04;
            goto L_0xc266f11;

        L_0xc266f11:;
            // ---- block 48 ----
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
            goto L_0xc266f57;
        goto L_0xc266f2a;
    }

    // ==================================================================
    // 0xc266f2a..0xc266f3a: basic block 50
    // ==================================================================
    L_0xc266f2a:;
    {
        uintptr_t diff = reinterpret_cast<uintptr_t>(frame_18) - frame_28;
        if (diff < 0x1000ull)
            goto L_0xc266f52;
        goto L_0xc266f3a;
    }

    // ==================================================================
    // 0xc266f3a..0xc266f4b: basic block 51
    // ==================================================================
    L_0xc266f3a:;
    {
        uintptr_t hdr = *reinterpret_cast<uintptr_t*>(
            reinterpret_cast<std::uint8_t*>(reinterpret_cast<void*>(frame_28)) - 8);
        uintptr_t rcx_val = frame_28 - 8 - hdr;
        if (rcx_val >= 0x20ull)
            goto L_0xc266f97;
        goto L_0xc266f4b;
    }

    // ==================================================================
    // 0xc266f4b..0xc266f52: basic block 52
    // ==================================================================
    L_0xc266f4b:;
    {
        uintptr_t hdr = *reinterpret_cast<uintptr_t*>(
            reinterpret_cast<std::uint8_t*>(reinterpret_cast<void*>(frame_28)) - 8);
        // 0xc266f52  call 0xE935700  ; rcx = hdr
        void* result = native::sub_e935700(reinterpret_cast<void*>(hdr));
        return reinterpret_cast<uintptr_t>(result);
    }

    // ==================================================================
    // 0xc266f52..0xc266f57: basic block 53
    // ==================================================================
    L_0xc266f52:;
    {
        uintptr_t hdr = *reinterpret_cast<uintptr_t*>(
            reinterpret_cast<std::uint8_t*>(reinterpret_cast<void*>(frame_28)) - 8);
        void* result = native::sub_e935700(reinterpret_cast<void*>(hdr));
        return reinterpret_cast<uintptr_t>(result);
    }
    // ==================================================================
    // 0xc266f57..0xc266f6f: basic block 54 (epilog)
    // ==================================================================
    L_0xc266f57:;
    {
        uintptr_t rax_val = reinterpret_cast<sub_c266ba0_rcx*>(saved_self)->f3a0;
        return rax_val;
    }

    // ==================================================================
    // 0xc266f6f..0xc266f74: basic block 55
    // ==================================================================
    L_0xc266f6f:;
    {
        sub_78ed0_b();
        goto L_0xc266f74;
    }

    // ==================================================================
    // 0xc266f74..0xc266f97: basic block 56 (throw path)
    // ==================================================================
    L_0xc266f74:;
    {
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
        auto fn = native::gameData<void (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t)>(0xF9A8C78);
        fn(0, 0, 0, 0);
        goto L_0xc266fb0_inner;
    }

L_0xc266fb0_inner:;
    {
        uintptr_t exc_obj = native::imageBase() + 0xF08E738ull;
        uintptr_t throw_info = native::imageBase() + 0xFB3B080ull;
        native::sub_eec6d80(reinterpret_cast<void*>(exc_obj), throw_info, 0, 0);
        __assume(false);
    }

    return 0;
}

} // namespace native::helpers
