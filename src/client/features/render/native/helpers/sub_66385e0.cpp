// LIFT 0x66385e0 size 0x306 1.26.62.01 sub_66385e0

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66385e0.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace native::helpers {

LIFT_FN(sub_66385e0, "sub_66385e0", 0x66385e0, sub_66385e0, nullptr);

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

void sub_66385e0(void* self) {
    // 0x66385e0..0x663863d
    sub_66385e0_rcx* ctx = (sub_66385e0_rcx*)self;

    std::uint64_t count = (std::uint64_t)ctx->f678;
    std::uint64_t limit = (count < 0xC8) ? count : 0xC8;
    if (ctx->f28 > limit) {
        // 0x66388b4..0x66388de
        return;
    }

    // 0x663863d..0x6638673
    float ratio;
    if (count > 0xC7) {
        double val = ctx->f670;
        const double& data_f2bddc0 = ::native::gameData<double>(0xF2BDDC0);
        val = val / data_f2bddc0;
        ratio = (float)val;
    } else if (count == 0) {
        ratio = 0.0f;
    } else {
        double val = ctx->f670;
        double divisor = (double)count;
        val = val / divisor;
        ratio = (float)val;
    }

    // 0x6638673..0x6638696
    ctx->f740 = ratio;

    float xmm7_val = ctx->get_f4();
    float xmm6_val = ctx->f10;
    (void)xmm6_val;

    // 0x6638696..0x6638835
    if (ratio != 0.0f) {
        // 0x6638835..0x66388b4
        float threshold = ctx->f6e0;
        if (!(ratio > threshold)) {
            return;
        }

        std::uint32_t mode2 = ctx->f71c;
        float xmm6_val2;
        if (mode2 == 0 || mode2 == 1) {
            xmm6_val2 = ctx->get_f4();
        } else {
            xmm6_val2 = ctx->f6d8;
        }

        float local_1c_val = xmm6_val2 + ctx->f708;
        void* local_60 = nullptr;
        void* array_begin3 = &ctx->f680;
        void* array_end3 = (void*)ctx->f688;

        native::sub_67ccf50(&local_60, array_begin3, &local_1c_val);

        float xmm6_result;
        if (local_60 == array_end3) {
            xmm6_result = local_1c_val;
        } else {
            xmm6_result = *(float*)local_60;
        }

        ctx->f6d8 = xmm6_result;
        std::memset(&ctx->f30, 0, 0x650);
        ctx->f20 = ctx->f6d8;
        ctx->f6e8 = 0;
        return;
    }

    // 0x66386a2..0x66386cb
    void* context_obj = ctx->f6d0;
    void* search_ctx = nullptr;
    void* local_60 = nullptr;
    if (context_obj != nullptr) {
        sub_66385e0_rax* v0 = (sub_66385e0_rax*)context_obj;
        void* vtable = v0->f0;
        using Fn0 = void* (*)(void*, void*);
        Fn0 slot0 = (Fn0)((void**)vtable)[0];
        search_ctx = slot0(context_obj, &local_60);
    }

    // 0x66386cb..0x6638757
    float* array_begin = (float*)ctx->f680;
    float* array_end = (float*)ctx->f688;
    std::ptrdiff_t count_elements = (std::ptrdiff_t)((array_end - array_begin));

    if (count_elements > 0) {
        float local_20 = 0.0f;
        float local_1c = 0.0f;

        while (count_elements > 0) {
            // 0x6638700..0x6638755
            std::ptrdiff_t mid = count_elements >> 1;
            float mid_val = array_begin[mid];
            local_1c = xmm7_val;
            local_20 = mid_val;

            if (search_ctx == nullptr) {
                native::sub_eec59e0();
            }

            sub_66385e0_rax* v0 = (sub_66385e0_rax*)search_ctx;
            void* vtable = v0->f0;
            using Fn2 = void* (*)(void*, float*, float*);
            Fn2 slot2 = (Fn2)((void**)vtable)[2];
            void* next_ptr = slot2(search_ctx, &local_20, &local_1c);

            float* next_elem = &array_begin[mid] + 1;
            std::ptrdiff_t not_mid = ~mid;
            count_elements += not_mid;

            if (((std::uintptr_t)next_ptr & 0xFF) != 0) {
                array_begin = next_elem;
            } else {
                count_elements = mid;
            }
        }

        // 0x6638757..0x6638777
        if (search_ctx != nullptr) {
            bool release_arg = (search_ctx != local_60);
            sub_66385e0_rax* v0 = (sub_66385e0_rax*)search_ctx;
            void* vtable = v0->f0;
            using Fn4 = void (*)(void*, bool);
            Fn4 slot4 = (Fn4)((void**)vtable)[4];
            slot4(search_ctx, release_arg);
        }
    }

    // 0x6638777..0x66387b4
    bool at_end = (array_begin == array_end);
    bool at_begin = (array_begin == (float*)ctx->f680);

    bool skip_mode = false;
    if (at_end || at_begin) {
        float diff = ctx->f6dc - xmm7_val;
        const float& data_eec8060 = ::native::gameData<float>(0xEEC8060);
        if (diff > data_eec8060) {
            ctx->f6dc = xmm7_val;
            ctx->f6d8 = xmm7_val;
            skip_mode = true;
        }
    }

    if (!skip_mode) {
        // 0x66387b4..0x66387d4
        std::uint32_t mode = ctx->f720;
        float xmm9_val;
        if (mode == 0) {
            xmm9_val = ctx->f10;
        } else if (mode == 1) {
            xmm9_val = xmm7_val;
        } else {
            xmm9_val = ctx->f6d8;
        }

        // 0x66387d4..0x6638813
        float local_1c_val = xmm9_val;
        void* local_60 = nullptr;
        void* array_begin2 = &ctx->f680;
        void* array_end2 = (void*)ctx->f688;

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

    // 0x6638813..0x6638835
    std::memset(&ctx->f30, 0, 0x650);
    ctx->f20 = ctx->f6d8;
    ctx->f6e8 = 0;
}

} // namespace native::helpers