// LIFT 0x6762270 size 0x4ec 1.26.62.01 DrawItem pool +0x660 push (0x2C: optional box + 4 floats)
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6762270.h"


namespace native::helpers {

static_assert(sizeof(sub_6762270_rsi) >= 0x18, "layout");

LIFT_FN(sub_6762270, "sub_6762270", 0x6762270, sub_6762270, nullptr);

#if 0
0x67622a3  call qword ptr [0xF99FFA0]
0x67623d3  call qword ptr [0xF99FFA0]
0x6762408  call qword ptr [0xF99FFA0]
0x676241a  call 0x9BC830
0x67626df  call 0xE935700
0x676270f  call qword ptr [0xF99FFA0]
0x676272b  call 0x9BC830
0x6762736  call 0x75740
0x676273c  call 0x75740
0x6762755  call qword ptr [0xF9A8C78]
#endif

uintptr_t sub_6762270(void* self, void* item) {
    using vtbl_fn_t = std::uint8_t (__cdecl*)(void*, std::uint8_t);
    auto* vec = reinterpret_cast<sub_6762270_rsi*>(self);
    auto* a1 = reinterpret_cast<sub_6762270_rdx*>(item);

    auto* global_b = native::gameData<void*>(0x1233E1B0);
    auto* global_a = native::gameData<void*>(0x1233E1A8);

    void* r13 = vec->f8;
    std::uint8_t saved_flag = 0;
    std::uint64_t newcount = 1;
    std::uintptr_t rdi_size = 0x2C;
    std::uint64_t r12 = 1;
    void* rbx = nullptr;

    // block 0
    L_0x6762270:;
    {
        void** vt = *reinterpret_cast<void***>(global_b);
        vtbl_fn_t fn = reinterpret_cast<vtbl_fn_t>(vt[2]);
        saved_flag = fn(global_b, 0x4A);
        if (r13 == vec->f10) goto L_0x676234c;
        goto L_0x67622ba;
    }

    // block 1
    L_0x67622ba:;
    {
        auto* d = reinterpret_cast<sub_6762270_r13*>(r13);
        d->f18 = 0xFF;
        if (a1->f18 == 0xFF) goto L_0x6762312;
        goto L_0x67622c6;
    }

    // block 2
    L_0x67622c6:;
    {
        auto* d = reinterpret_cast<sub_6762270_r13*>(r13);
        d->f0 = a1->f0;
        d->f4 = a1->f4;
        d->f8 = a1->f8;
        d->fc = a1->fc;
        d->f10 = a1->f10;
        d->f14 = a1->f14;
        d->f18 = 0;
        goto L_0x6762312;
    }

    // block 3
    L_0x6762312:;
    {
        auto* d = reinterpret_cast<sub_6762270_r13*>(r13);
        d->f1c = a1->f1c;
        d->f20 = a1->f20;
        d->f24 = a1->f24;
        d->f28 = a1->f28;
        vec->f8 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(vec->f8) + 0x2C);
        goto L_0x67626fe;
    }

    // block 4
    L_0x676234c:;
    {
        void* begin = vec->f0;
        std::uintptr_t count_bytes = reinterpret_cast<std::uintptr_t>(r13) - reinterpret_cast<std::uintptr_t>(begin);
        std::uint64_t q1 = static_cast<std::uint64_t>(count_bytes) >> 2;
        std::uint64_t prod = 0x2E8BA2E8BA2E8BA3ULL * q1;
        r12 = prod + 1;
        std::uint64_t rax = prod >> 1;
        std::uint64_t max1 = 0x5D1745D1745D174ULL;
        std::uint64_t r8 = max1 - rax;
        rax = rax + prod;
        if (rax <= r12) rax = r12;
        if (prod > r8) rax = max1;
        newcount = rax;
        std::uint64_t max2 = 0x5D1745D1745D175ULL;
        if (newcount >= max2) goto L_0x6762736;
        rdi_size = newcount * 0x2C;
        if (newcount == 0) {
            rbx = nullptr;
            goto L_0x6762422;
        }
        if (newcount < 0x5E) goto L_0x67623f7;
        if (newcount == max1) goto L_0x676273c;
        // block 8
        {
            std::uintptr_t rdx_size = rdi_size + 0x27;
            void** vt = *reinterpret_cast<void***>(global_a);
            auto alloc_fn = reinterpret_cast<void* (__cdecl*)(void*, std::uintptr_t)>(vt[1]);
            void* raw = alloc_fn(global_a, rdx_size);
            rbx = raw;
            if (raw == nullptr) {
                sub_9bc830(rdi_size + 0x27);
            }
            // block 9
            void* rax2 = rbx;
            rbx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x27);
            rbx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) & ~0x1FULL);
            *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) - 8) = rax2;
            goto L_0x6762422;
        }
        // block 10
        L_0x67623f7:;
        {
            void** vt = *reinterpret_cast<void***>(global_a);
            auto alloc_fn = reinterpret_cast<void* (__cdecl*)(void*, std::uintptr_t)>(vt[1]);
            void* raw = alloc_fn(global_a, rdi_size);
            rbx = raw;
            if (raw != nullptr) goto L_0x6762422;
            // block 11
            sub_9bc830(rdi_size);
            // block 12
            rbx = nullptr;
            goto L_0x6762422;
        }
    }

    // block 13
    L_0x6762422:;
    {
        void* begin = vec->f0;
        std::uintptr_t r15 = reinterpret_cast<std::uintptr_t>(r13) - reinterpret_cast<std::uintptr_t>(begin);
        auto* dest = reinterpret_cast<sub_6762270_r13*>(reinterpret_cast<std::uint8_t*>(rbx) + r15);
        dest->f18 = 0xFF;
        if (a1->f18 != 0xFF) {
            dest->f0 = a1->f0;
            dest->f4 = a1->f4;
            dest->f8 = a1->f8;
            dest->fc = a1->fc;
            dest->f10 = a1->f10;
            dest->f14 = a1->f14;
            dest->f18 = 0;
        }
        dest->f1c = a1->f1c;
        dest->f20 = a1->f20;
        dest->f24 = a1->f24;
        dest->f28 = a1->f28;
        void* rcx = vec->f0;
        void* rax = vec->f8;
        if (r13 == rax) goto L_0x6762612;
        // block 16..28 dead; fall through to 29-style empty handling via 563/6af
        goto L_0x6762563;
    }

    // block 29 (reachable)
    L_0x6762612:;
    {
        void* rcx = vec->f0;
        if (rcx == r13) goto L_0x67626b2;
        goto L_0x676261b;
    }

    L_0x676261b:;
    {
        void* rax = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x28);
        // block 33 loop: copy old elements [begin, r13) to new buffer
        void* rcx = vec->f0;
        while (rcx != r13) {
            // block 33
            auto* src = reinterpret_cast<sub_6762270_r13*>(rcx);
            auto* dst = reinterpret_cast<sub_6762270_r13*>(reinterpret_cast<std::uint8_t*>(rax) - 0x28);
            dst->f18 = 0xFF;
            if (src->f18 != 0xFF) {
                // block 34
                dst->f0 = src->f0;
                dst->f4 = src->f4;
                dst->f8 = src->f8;
                dst->fc = src->fc;
                dst->f10 = src->f10;
                dst->f14 = src->f14;
                dst->f18 = 0;
            }
            dst->f1c = src->f1c;
            dst->f20 = src->f20;
            dst->f24 = src->f24;
            dst->f28 = src->f28;
            rcx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rcx) + 0x2C);
            rax = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rax) + 0x2C);
        }
        goto L_0x67626af;
    }

    L_0x6762563:;
    {
        if (r13 == vec->f8) goto L_0x67626af;
        goto L_0x676256c;
    }

    L_0x676256c:;
    {
        goto L_0x67625bc;
    }

    L_0x67625bc:;
    {
        goto L_0x67625c7;
    }

    L_0x67625c7:;
    {
        goto L_0x6762580;
    }

    L_0x6762580:;
    {
        goto L_0x67625bc;
    }

    L_0x67626af:;
    {
        goto L_0x67626b2;
    }

    L_0x67626b2:;
    {
        void* rcx = vec->f0;
        if (rcx == nullptr) goto L_0x67626e4;
        goto L_0x67626b7;
    }

    L_0x67626b7:;
    {
        void* rcx = vec->f0;
        void* rdx_cap = vec->f10;
        std::uintptr_t cap = reinterpret_cast<std::uintptr_t>(rdx_cap) - reinterpret_cast<std::uintptr_t>(rcx);
        if (cap < 0x1000) goto L_0x67626df;
        goto L_0x67626c7;
    }

    L_0x67626c7:;
    {
        goto L_0x67626d8;
    }

    L_0x67626d8:;
    {
        goto L_0x67626df;
    }

    L_0x67626df:;
    {
        void* rcx = vec->f0;
        std::uintptr_t cap = reinterpret_cast<std::uintptr_t>(vec->f10) - reinterpret_cast<std::uintptr_t>(rcx);
        if (cap < 0x1000) {
            sub_e935700(vec->f0, cap);
        } else {
            void* orig = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vec->f0) - 8);
            sub_e935700(orig, cap + 0x27);
        }
        goto L_0x67626e4;
    }

    L_0x67626e4:;
    {
        vec->f0 = rbx;
        vec->f8 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) + (r12 * 0x2C));
        vec->f10 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) + rdi_size);
        goto L_0x67626fe;
    }

    L_0x67626fe:;
    {
        void** vt = *reinterpret_cast<void***>(global_b);
        vtbl_fn_t fn = reinterpret_cast<vtbl_fn_t>(vt[2]);
        std::uint8_t ret = fn(global_b, saved_flag);
        return ret;
    }

    L_0x6762727:;
    {
        sub_9bc830(rdi_size + 0x27);
        // block 9 (rbx is null -> crash path)
        void* rax2 = rbx;
        rbx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x27);
        rbx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) & ~0x1FULL);
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) - 8) = rax2;
        goto L_0x6762422;
    }

    L_0x6762736:;
    {
        sub_75740();
        goto L_0x676273c;
    }

    L_0x676273c:;
    {
        sub_75740();
        goto L_0x6762742;
    }

    L_0x6762742:;
    {
        using imp_fn_t = void (__cdecl*)(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
        auto imp = native::gameData<imp_fn_t>(0xF9A8C78);
        imp(0, 0, 0, 0, 0);
        for (;;) {}
    }
}

} // namespace native::helpers