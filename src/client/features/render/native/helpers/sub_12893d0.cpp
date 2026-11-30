// LIFT 0x12893d0 size 0x203 1.26.62.01 runJobs (lock weak, Job::run, collect continuations, count), fully reversed
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_12893d0.h"


namespace native::helpers {

LIFT_FN(sub_12893d0, "sub_12893d0", 0x12893d0, sub_12893d0, nullptr);

// Verbatim call instructions from the disassembly of [0x12893d0, 0x12895d3) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x1289490  call qword ptr [0xF99FFA0]
0x12894b3  call qword ptr [0xF99FFA0]
0x12894e5  call 0x42A4C0
0x12894ff  call qword ptr [0xF99FFA0]
0x1289529  call qword ptr [0xF99FFA0]
0x1289544  call qword ptr [0xF99FFA0]
0x128957d  call qword ptr [0xF99FFA0]
0x1289599  call qword ptr [0xF99FFA0]
#endif

static_assert(offsetof(sub_12893d0_rcx, f0) == 0x0, "sub_12893d0 layout");
static_assert(offsetof(sub_12893d0_rcx, f8) == 0x8, "sub_12893d0 layout");
static_assert(offsetof(sub_12893d0_rdx, f0) == 0x0, "sub_12893d0 layout");
static_assert(offsetof(sub_12893d0_rdx, f8) == 0x8, "sub_12893d0 layout");
static_assert(offsetof(sub_12893d0_rdx, f18) == 0x18, "sub_12893d0 layout");
static_assert(offsetof(sub_12893d0_r13, f0) == 0x0, "sub_12893d0 layout");
static_assert(offsetof(sub_12893d0_r13, f10) == 0x10, "sub_12893d0 layout");
static_assert(offsetof(sub_12893d0_r15, f0) == 0x0, "sub_12893d0 layout");
static_assert(offsetof(sub_12893d0_r15, f8) == 0x8, "sub_12893d0 layout");
static_assert(offsetof(sub_12893d0_r15, fc) == 0xc, "sub_12893d0 layout");

sub_12893d0_rdx* sub_12893d0(sub_12893d0_rcx* self, sub_12893d0_rdx* out) {
    // 0x12893d0..0x1289416: basic block 0 (prologue)
    sub_12893d0_rcx* a0 = self;
    sub_12893d0_rdx* rsi = out;
    sub_12893d0_r13* r13 = reinterpret_cast<sub_12893d0_r13*>(a0->f0);
    sub_12893d0_r13* r14 = reinterpret_cast<sub_12893d0_r13*>(a0->f8);
    std::uint64_t r12 = 0;
    void* local20 = nullptr;                 // [rbp-0x20] continuation slot
    void** rbx = &local20;                   // [rbp-0x20] address
    std::uint64_t local40_data = 0;          // [rbp-0x40] data pointer
    void* local38 = nullptr;                 // [rbp-0x38] cursor pointer
    void* local30 = nullptr;                 // [rbp-0x30] limit pointer
    std::uint64_t local50_lo = 0;            // [rbp-0x50] low qword
    std::uint64_t local50_hi = 0;            // [rbp-0x48] high qword
    void* local48 = nullptr;                 // [rbp-0x48] (= local50_hi)
    void* rbx2 = nullptr;                    // block 26 array iterator
    void* r14b = nullptr;                    // block 26 array end
    goto L_0x1289424;

    L_0x1289416:;
    goto L_0x1289420;

    L_0x1289420:;
    r13 = reinterpret_cast<sub_12893d0_r13*>(reinterpret_cast<char*>(r13) + 0x18);
    goto L_0x1289424;

    L_0x1289424:;
    if (r13 == r14) goto L_0x128954f;
    goto L_0x128942d;

    L_0x128942d:;
    local50_lo = 0;
    local50_hi = 0;
    local48 = nullptr;
    {
        sub_12893d0_r15* rcx = reinterpret_cast<sub_12893d0_r15*>(r13->f0[1]);
        if (rcx == nullptr) goto L_0x1289420;
        std::uint32_t eax = rcx->f8;
        if (eax == 0) goto L_0x1289470;
        {
            std::uint32_t* weakRefCount = &rcx->f8;
            std::uint32_t expected = eax;
            std::uint32_t desired = eax + 1;
            for (;;) {
                if (_InterlockedCompareExchange(weakRefCount, desired, expected) == expected)
                    break;
                expected = *weakRefCount;
                desired = expected + 1;
                if (expected == 0) goto L_0x1289470;
            }
        }
        {
            void* f0v = r13->f0[0];
            void* f8v = r13->f0[1];
            local50_lo = reinterpret_cast<std::uint64_t>(f0v);
            local50_hi = reinterpret_cast<std::uint64_t>(f8v);
            local48 = f8v;
            if (f0v != nullptr) goto L_0x128947d;
            goto L_0x1289508;
        }
    }
    L_0x1289470:;
    {
        void* rax = reinterpret_cast<void*>(local50_lo);
        if (rax == nullptr) goto L_0x1289508;
        goto L_0x128947d;
    }
    L_0x128947d:;
    {
        sub_12893d0_r15* rcx2 = reinterpret_cast<sub_12893d0_r15*>(r13->f10);
        if (rcx2 == nullptr) goto L_0x1289505;
        {
            void** vt = rcx2->f0;
            sub_12893d0_run_fn runFn = reinterpret_cast<sub_12893d0_run_fn>(vt[1]);
            runFn(rcx2, &local20);
            r13->f10 = nullptr;
            if (rcx2 == nullptr) goto L_0x12894b9;
            goto L_0x12894a8;
        }
    }
    L_0x12894a8:;
    {
        sub_12893d0_r15* rcx2 = reinterpret_cast<sub_12893d0_r15*>(r13->f10);
        void** vt = rcx2->f0;
        sub_12893d0_release_fn relFn = reinterpret_cast<sub_12893d0_release_fn>(vt[0]);
        relFn(rcx2, std::uint64_t{1});
        goto L_0x12894b9;
    }
    L_0x12894b9:;
    {
        void* rax = local20;
        if (rax == nullptr) goto L_0x1289505;
        void* rdx = local38;
        if (rdx == local30) goto L_0x12894de;
        {
            local20 = nullptr;
            *reinterpret_cast<void**>(rdx) = rax;
            local38 = reinterpret_cast<void*>(reinterpret_cast<char*>(rdx) + 8);
            goto L_0x12894eb;
        }
    }
    L_0x12894de:;
    {
        sub_12893d0_array arr;
        arr.data = reinterpret_cast<void*>(local40_data);
        arr.cursor = local38;
        arr.limit = local30;
        sub_42a4c0(&arr, local38, &local20);
        local40_data = reinterpret_cast<std::uint64_t>(arr.data);
        local38 = arr.cursor;
        local30 = arr.limit;
        goto L_0x12894eb;
    }
    L_0x12894eb:;
    {
        void* rcx = local20;
        if (rcx == nullptr) goto L_0x1289505;
        {
            void** vt = *reinterpret_cast<void***>(rcx);
            sub_12893d0_release_fn relFn = reinterpret_cast<sub_12893d0_release_fn>(vt[0]);
            relFn(rcx, std::uint64_t{1});
            goto L_0x1289505;
        }
    }
    L_0x1289508:;
    {
        void* r15 = local48;
        if (r15 == nullptr) goto L_0x1289420;
        {
            sub_12893d0_r15* r15j = reinterpret_cast<sub_12893d0_r15*>(r15);
            if (_InterlockedDecrement(&r15j->f8) != 0) goto L_0x1289420;
            {
                void** vt = r15j->f0;
                sub_12893d0_void_fn v0 = reinterpret_cast<sub_12893d0_void_fn>(vt[0]);
                v0(r15);
                if (_InterlockedDecrement(&r15j->fc) != 0) goto L_0x1289420;
                {
                    sub_12893d0_void_fn v1 = reinterpret_cast<sub_12893d0_void_fn>(vt[1]);
                    v1(r15);
                    goto L_0x1289420;
                }
            }
        }
    }
    L_0x1289505:;
    {
        r12 += 1;
        goto L_0x1289508;
    }

    // 0x128954f..0x128955b: basic block 26 (second loop over self->[f0, f8))
    L_0x128954f:;
    {
        rbx2 = a0->f0;
        r14b = a0->f8;
        if (rbx2 != r14b) goto L_0x1289569;
        goto L_0x12895a8;
    }
    L_0x1289560:;
    {
        rbx2 = reinterpret_cast<void*>(reinterpret_cast<char*>(rbx2) + 0x18);
        if (rbx2 == r14b) goto L_0x12895a1;
        goto L_0x1289569;
    }
    L_0x1289569:;
    {
        sub_12893d0_r13* elem = reinterpret_cast<sub_12893d0_r13*>(rbx2);
        sub_12893d0_r15* rcx = reinterpret_cast<sub_12893d0_r15*>(elem->f10);
        if (rcx == nullptr) goto L_0x1289583;
        {
            void** vt = rcx->f0;
            sub_12893d0_release_fn relFn = reinterpret_cast<sub_12893d0_release_fn>(vt[0]);
            relFn(rcx, std::uint64_t{1});
            goto L_0x1289583;
        }
    }
    L_0x1289583:;
    {
        sub_12893d0_r13* elem = reinterpret_cast<sub_12893d0_r13*>(rbx2);
        sub_12893d0_r15* rcx = reinterpret_cast<sub_12893d0_r15*>(elem->f0[1]);
        if (rcx == nullptr) goto L_0x1289560;
        if (_InterlockedDecrement(&rcx->fc) != 0) goto L_0x1289560;
        {
            void** vt = rcx->f0;
            sub_12893d0_void_fn v1 = reinterpret_cast<sub_12893d0_void_fn>(vt[1]);
            v1(rcx);
            goto L_0x1289560;
        }
    }
    L_0x12895a1:;
    {
        void* rax = a0->f0;
        a0->f8 = rax;
        goto L_0x12895a8;
    }
    L_0x12895a8:;
    {
        rsi->f0 = r12;
        rsi->f8[0] = local40_data;
        rsi->f8[1] = reinterpret_cast<std::uint64_t>(local38);
        rsi->f18 = local30;
        return rsi;
    }

    return out;
}

} // namespace native::helpers
