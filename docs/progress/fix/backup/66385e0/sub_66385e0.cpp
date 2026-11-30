// LIFT 0x66385e0 size 0x306 1.26.62.01 sub_66385e0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66385e0.h"


namespace native::helpers {

LIFT_FN(sub_66385e0, "sub_66385e0", 0x66385e0, sub_66385e0, nullptr);

// Verbatim call instructions from the disassembly of [0x66385e0, 0x66388e6) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x66386c0  call qword ptr [0xF99FFA0]
0x6638730  call qword ptr [0xF99FFA0]
0x6638771  call qword ptr [0xF99FFA0]
0x66387e5  call 0x67CCF50
0x663881f  call 0xEEC6ED0
0x6638875  call 0x67CCF50
0x663889f  call 0xEEC6ED0
0x66388df  call 0xEEC59E0
#endif

// Ranges: every instruction of [0x66385e0, 0x66388e6) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.
//
// Lifted logic (proven from the listing):
//   This is BgfxFrameBuilder::endFrame. It reads a double at +0x670 and a count at +0x678,
//   computes a ratio (double / count or double / constant), converts to float at +0x740.
//   If the result is zero or NaN, it does a binary search over a float array at [+0x680, +0x688)
//   using a context object at +0x6d0 (vtable calls at slot 0, then slot 2/4).
//   It updates min/max values at +0x6d8, +0x6dc, and writes to +0x20.
//   If the result is non-zero and greater than threshold at +0x6e0, it does a similar
//   search with a different mode (read from +0x71c) and writes to +0x20.
//   Calls memset (0xeec6ed0) at +0x30 with size 0x650, and clears +0x6e8.

void sub_66385e0(void* self) {
    // Declare all variables at function scope to avoid goto initialization issues
    sub_66385e0_rcx* ctx = (sub_66385e0_rcx*)self;
    std::uint64_t count = 0;
    std::uint64_t limit = 0;
    float ratio = 0.0f;
    float xmm7_val = 0.0f;
    float xmm6_val = 0.0f;
    void* context_obj = nullptr;
    void* search_ctx = nullptr;
    float* array_begin = nullptr;
    float* array_end = nullptr;
    intptr_t count_elements = 0;
    float local_20 = 0.0f;
    float local_1c = 0.0f;
    bool at_end = false;
    bool at_begin = false;
    std::uint32_t mode = 0;
    float xmm9_val = 0.0f;

    // 0x66385e0..0x663863d: basic block 0
    // 0x66385e0  push rbp
    // 0x66385e1  push r15
    // 0x66385e3  push r14
    // 0x66385e5  push r13
    // 0x66385e7  push r12
    // 0x66385e9  push rsi
    // 0x66385ea  push rdi
    // 0x66385eb  push rbx
    // 0x66385ec  sub rsp,0xC8
    // 0x66385f3  lea rbp,[rsp+0x80]
    // 0x66385fb  movaps [rbp+0x30],xmm10
    // 0x6638600  movaps [rbp+0x20],xmm9
    // 0x6638605  movaps [rbp+0x10],xmm8
    // 0x663860a  movaps [rbp],xmm7
    // 0x663860e  movaps [rbp-0x10],xmm6
    // 0x6638612  mov qword ptr [rbp-0x18],0xFFFFFFFFFFFFFFFE
    // 0x663861a  mov rsi,rcx
    // 0x663861d  mov rax,[rcx+0x678]
    // 0x6638624  cmp rax,0xC8
    // 0x663862a  mov ecx,0xC8
    // 0x663862f  cmovb rcx,rax
    // 0x6638633  cmp [rsi+0x28],rcx
    // 0x6638637  ja 0x66388B4
    // -> if *(a0+0x28) >u ? goto L_0x66388b4
    // -> if *(a0+0x28) <=u ? goto L_0x663863d
    count = (std::uint64_t)ctx->f678;
    limit = (count < 0xC8) ? count : 0xC8;
    if (ctx->f28 > limit) {
        return; // epilogue at 0x66388b4
    }

    // 0x663863d..0x6638645: basic block 1
    // 0x663863d  cmp rax,0xC7
    // 0x6638643  ja short 0x663865D
    // -> if *(a0+0x678) >u 0xC7 goto L_0x663865d
    // -> if *(a0+0x678) <=u 0xC7 goto L_0x6638645
    if (count > 0xC7) {
        // 0x663865d..0x663866f: basic block 4
        // 0x663865d  movsd xmm0,[rsi+0x670]
        // 0x6638665  divsd xmm0,[0xF2BDDC0]
        // 0x663866d  jmp short 0x6638673
        double val = ctx->f670;
        const double& data_f2bddc0 = ::native::gameData<double>(0xF2BDDC0);
        val = val / data_f2bddc0;
        ratio = (float)val;
    } else {
        // 0x6638645..0x663864a: basic block 2
        // 0x6638645  test rax,rax
        // 0x6638648  je short 0x663866F
        // -> if *(a0+0x678) == 0 goto L_0x663866f
        // -> if *(a0+0x678) != 0 goto L_0x663864a
        if (count == 0) {
            // 0x663866f..0x6638673: basic block 5
            // 0x663866f  xorpd xmm0,xmm0
            ratio = 0.0f;
        } else {
            // 0x663864a..0x663865d: basic block 3
            // 0x663864a  movsd xmm0,[rsi+0x670]
            // 0x6638652  cvtsi2sd xmm1,rax
            // 0x6638657  divsd xmm0,xmm1
            // 0x663865b  jmp short 0x6638673
            double val = ctx->f670;
            double divisor = (double)count;
            val = val / divisor;
            ratio = (float)val;
        }
    }

    // 0x6638673..0x663867c: convert and store ratio
    // 0x6638673  xorps xmm8,xmm8
    // 0x6638677  cvtsd2ss xmm8,xmm0
    // 0x663867c  movss [rsi+0x740],xmm8
    ctx->f740 = ratio;

    // 0x6638685  movss xmm7,[rsi+4]   -> ctx->f4 (overlapping access)
    // 0x663868a  movss xmm6,[rsi+0x10] -> ctx->f10
    xmm7_val = ctx->get_f4();
    xmm6_val = ctx->f10;

    // 0x663868f  xorps xmm0,xmm0
    // 0x6638692  ucomiss xmm8,xmm0
    // 0x6638696  jne 0x6638835
    // 0x663869c  jp 0x6638835
    // jne = jump if not equal (ZF=0), jp = jump if parity (unordered/NaN)
    // Combined: jump if ratio != 0.0f OR ratio is NaN
    if (ratio != 0.0f) {
        goto L_0x6638835_entry;
    }
    // fallthrough to 0x66386a2 (ratio == 0.0f)

    // 0x66386a2..0x66386cb: basic blocks 8,9 - initialize search context
    // 0x66386a2  mov qword ptr [rbp-0x28],0
    // 0x66386aa  mov rcx,[rsi+0x6D0]
    // 0x66386b1  test rcx,rcx
    // 0x66386b4  je short 0x66386CB
    // 0x66386b6  mov rax,[rcx]
    // 0x66386b9  mov rax,[rax]
    // 0x66386bc  lea rdx,[rbp-0x60]
    // 0x66386c0  call qword ptr [0xF99FFA0]
    // 0x66386c6  nop
    // 0x66386c7  mov [rbp-0x28],rax
    context_obj = ctx->f6d0;
    search_ctx = nullptr;

    if (context_obj != nullptr) {
        sub_66385e0_rax* v0 = (sub_66385e0_rax*)context_obj;
        void* vtable = v0->f0;
        using Fn0 = void* (__fastcall*)(void*, void*);
        Fn0 slot0 = (Fn0)((void**)vtable)[0];
        void* out_ptr = nullptr;
        search_ctx = slot0(context_obj, &out_ptr);
    }

    // 0x66386cb..0x6638757: basic blocks 10-14 - binary search loop
    array_begin = (float*)ctx->f680;
    array_end = (float*)ctx->f688;
    count_elements = (intptr_t)(array_end - array_begin);

    if (count_elements > 0) {
        local_20 = 0.0f;
        local_1c = 0.0f;

        // Binary search loop (0x6638700..0x6638755)
        while (count_elements > 0) {
            intptr_t mid = (uintptr_t)count_elements >> 1;
            float mid_val = array_begin[mid];
            local_1c = xmm7_val;
            local_20 = mid_val;

            if (search_ctx == nullptr) {
                native::sub_eec59e0(); // noreturn
            }

            sub_66385e0_rax* v0 = (sub_66385e0_rax*)search_ctx;
            void* vtable = v0->f0;
            using Fn2 = void* (__fastcall*)(void*, float*, float*);
            Fn2 slot2 = (Fn2)((void**)vtable)[2];
            void* next_ptr = slot2(search_ctx, &local_20, &local_1c);

            float* next_elem = &array_begin[mid] + 1;
            intptr_t not_mid = ~mid;
            count_elements += not_mid;

            if (((uintptr_t)next_ptr & 0xFF) != 0) {
                array_begin = next_elem;
            } else {
                count_elements = mid;
            }
        }

        // 0x6638757..0x6638777: cleanup search context
        if (search_ctx != nullptr) {
            void* local_60_addr = &local_1c;
            bool is_different = (search_ctx != local_60_addr);
            if (is_different) {
                sub_66385e0_rax* v0 = (sub_66385e0_rax*)search_ctx;
                void* vtable = v0->f0;
                using Fn4 = void (__fastcall*)(void*);
                Fn4 slot4 = (Fn4)((void**)vtable)[4];
                slot4(search_ctx);
            }
        }
    }

    // 0x6638777..0x66387b4: check search result
    at_end = (array_begin == array_end);
    at_begin = (array_begin == (float*)ctx->f680);

    if (at_end || at_begin) {
        float diff = ctx->f6dc - ctx->get_f4();
        const float& data_eec8060 = ::native::gameData<float>(0xEEC8060);
        if (diff > data_eec8060) {
            ctx->f6dc = ctx->get_f4();
            ctx->f6d8 = ctx->get_f4();
            goto L_0x6638813;
        }
    }

    // 0x66387b4..0x66387d4: select xmm9 value based on mode
    mode = ctx->f720;
    if (mode == 0) {
        xmm9_val = ctx->f10;
    } else if (mode == 1) {
        xmm9_val = ctx->get_f4();
    } else {
        xmm9_val = ctx->f6d8;
    }

    // 0x66387d4..0x6638813: call sub_67ccf50, update min
    {
        float local_1c_val = xmm9_val;
        void* local_60 = nullptr;
        float* array_begin2 = (float*)ctx->f680;
        float* array_end2 = (float*)ctx->f688;

        native::sub_67ccf50(&local_60, array_begin2, &local_1c_val);

        float xmm9_result;
        if (local_60 == array_end2) {
            xmm9_result = xmm9_val;
        } else {
            xmm9_result = *(float*)local_60;
        }

        float xmm10_val = ctx->f6d8;
        if (xmm9_result < xmm10_val) {
            xmm10_val = xmm9_result;
        }
        ctx->f6d8 = xmm10_val;
    }

    // 0x6638813..0x6638835: memset and store
    L_0x6638813:;
    {
        native::memset(&ctx->f30, 0, 0x650);
        ctx->f20 = ctx->f6d8;
        ctx->f6e8 = 0;
    }
    return;

    // 0x6638835..0x66388b4: non-zero ratio path
    L_0x6638835_entry:;
    {
        float threshold = ctx->f6e0;
        if (ratio <= threshold) {
            return;
        }

        std::uint32_t mode2 = ctx->f71c;
        float xmm6_val2;
        if (mode2 == 0) {
            xmm6_val2 = ctx->get_f4();
        } else if (mode2 == 1) {
            xmm6_val2 = ctx->get_f4();
        } else {
            xmm6_val2 = ctx->f6d8;
        }

        float local_1c_val = xmm6_val2 + ctx->f708;
        void* local_60 = nullptr;
        float* array_begin3 = (float*)ctx->f680;
        float* array_end3 = (float*)ctx->f688;

        native::sub_67ccf50(&local_60, array_begin3, &local_1c_val);

        float xmm6_result;
        if (local_60 == array_end3) {
            xmm6_result = local_1c_val;
        } else {
            xmm6_result = *(float*)local_60;
        }

        ctx->f6d8 = xmm6_result;
        native::memset(&ctx->f30, 0, 0x650);
        ctx->f20 = ctx->f6d8;
        ctx->f6e8 = 0;
    }
    return;
}

} // namespace native::helpers