// LIFT 0x111bb0 size 0x164 1.26.62.01 sub_111bb0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_111bb0.h"


namespace native {
// Lift-set callee (defined in sub_e935700.cpp); forward-declared here so this
// translation unit does not pull in that header's heavyweight dependencies.
void* sub_e935700(void* a0);
} // namespace native

namespace native::helpers {

static_assert(offsetof(sub_111bb0_rcx, f0) == 0x0, "sub_111bb0 rcx f0 offset");
static_assert(offsetof(sub_111bb0_rcx, f10) == 0x10, "sub_111bb0 rcx f10 offset");
static_assert(offsetof(sub_111bb0_rdx, f8) == 0x8, "sub_111bb0 rdx f8 offset");

// Boundary callees (not in the lift set; provided by the harness boundary layer).
void sub_75740();
void sub_75b60();
void sub_9bc830(uintptr_t size);

LIFT_FN(sub_111bb0, "sub_111bb0", 0x111bb0, sub_111bb0, nullptr);

// Verbatim call instructions from the disassembly of [0x111bb0, 0x111d14) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the file stays valid C++.
#if 0
0x111c2e  call 0xE935700
0x111c88  call qword ptr [0xF99FFA0]
0x111cb8  call qword ptr [0xF99FFA0]
0x111cc6  call 0x9BC830
0x111ce9  call 0x9BC830
0x111cf0  call 0x75740
0x111cf5  call 0x75B60
0x111d0d  call qword ptr [0xF9A8C78]
#endif

uintptr_t sub_111bb0(void* container, uintptr_t new_count) {
    using rcx_t = sub_111bb0_rcx;
    auto* a0 = static_cast<rcx_t*>(container);
    using import_fn = uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t);

    const uintptr_t maxv = 0x3FFFFFFFFFFFFFFFULL;

    // 0x111bb0..0x111bc9: block 0
    uintptr_t arg2 = new_count;                 // mov rax,rdx (later)
    if ((arg2 >> 62) != 0) {                    // shr rcx,0x3E ; jne
        // 0x111cf5: block 18
        sub_75b60();
        // 0x111cfa: block 19 (terminal)
        return native::gameData<import_fn>(0xF9A8C78)(0, 0, 0, 0);
    }

    // 0x111bc9..0x111c09: block 1
    void* data = a0->f0[0];
    uintptr_t data_u = reinterpret_cast<uintptr_t>(data);
    uintptr_t end = reinterpret_cast<uintptr_t>(a0->f10);
    uintptr_t byte_size = end - data_u;         // sub rdx,rcx
    uintptr_t count = byte_size >> 2;           // sar r8,2 (byte_size non-negative)
    uintptr_t r14 = count >> 1;                 // shr r14,1
    uintptr_t r10 = maxv - r14;
    r14 = r14 + count;                          // count*3/2
    if (r14 <= arg2) r14 = arg2;               // cmovbe r14,rax (unsigned)
    if (count > r10) r14 = maxv;               // cmova r14,r9 (unsigned)

    // 0x111c04: test rcx,rcx ; je block6 if data == 0
    if (data != nullptr) {
        // 0x111c09: cmp rdx,0x1000 ; jb block5
        if (byte_size < 0x1000) {
            // block 5 (from block 2): rcx = data
            native::sub_e935700(data);
        } else {
            // block 3: mov rax,[rcx-8] ; rcx-8 ; sub rcx,rax ; cmp rcx,0x20 ; jae block19
            uintptr_t base = *reinterpret_cast<uintptr_t*>(data_u - 8);
            uintptr_t check = (data_u - 8) - base;
            if (check >= 0x20) {
                // block 19 (terminal)
                return native::gameData<import_fn>(0xF9A8C78)(0, 0, 0, 0);
            }
            // block 4: mov rcx,rax (rcx = base = *(data-8))
            native::sub_e935700(reinterpret_cast<void*>(base));
        }
        // block 5 tail: zero container (movups [rsi],xmm0 ; mov [rsi+0x10],0)
        a0->f0[0] = nullptr;
        a0->f0[1] = nullptr;
        a0->f10 = nullptr;
    }

    // 0x111c41: block 6
    if ((r14 >> 62) != 0) {                     // shr rax,0x3E ; jne block17
        // block 17
        sub_75740();
        sub_75b60();
        return native::gameData<import_fn>(0xF9A8C78)(0, 0, 0, 0);
    }
    if (r14 == 0) {                             // test r14,r14 ; je block14
        // block 14 -> block 15 (epilogue with rax = 0)
        a0->f0[0] = nullptr;
        a0->f0[1] = nullptr;
        a0->f10 = nullptr;
        return 0;
    }

    // Heap allocation through the allocator context at [0x1233E1A8]; the indirect
    // call target is read from *(*context + 8) (the value in RAX at the call site).
    auto do_alloc = [&](uintptr_t size) -> uintptr_t {
        uintptr_t context = native::gameData<uintptr_t>(0x1233E1A8);
        auto* ctx = reinterpret_cast<sub_111bb0_rdx*>(context);
        uintptr_t func = *reinterpret_cast<uintptr_t*>(ctx->f0 + 8);
        using AllocFn = uintptr_t (*)(uintptr_t, uintptr_t);
        return reinterpret_cast<AllocFn>(func)(context, size);
    };

    // 0x111c53: block 8
    uintptr_t rdi = r14 * 4;                    // lea rdi,[r14*4]
    if (r14 < 0x400) {                          // cmp r14,0x400 ; jb block12
        // block 12: small allocation, size = rdi
        uintptr_t rbx = do_alloc(rdi);
        if (rbx != 0) {
            // block 11
            uintptr_t aligned = (rbx + 0x27) & ~uintptr_t{0x1F};
            *reinterpret_cast<uintptr_t*>(aligned - 8) = rbx;
            uintptr_t rax = aligned;
            a0->f0[0] = reinterpret_cast<void*>(rax);
            a0->f0[1] = reinterpret_cast<void*>(rax);
            rax = rax + r14 * 4;
            a0->f10 = reinterpret_cast<void*>(rax);
            return rax;
        }
        // block 13: sub_9bc830(rdi) -> block 14 -> block 15 (rax = 0)
        sub_9bc830(rdi);
        a0->f0[0] = nullptr;
        a0->f0[1] = nullptr;
        a0->f10 = reinterpret_cast<void*>(r14 * 4);
        return r14 * 4;
    }

    // block 9
    if (r14 >= 0x3FFFFFFFFFFFFFF7ULL) {         // cmp r14,rax ; jae block17
        sub_75740();
        sub_75b60();
        return native::gameData<import_fn>(0xF9A8C78)(0, 0, 0, 0);
    }
    rdi += 0x27;                                // add rdi,0x27 (block 10 size)

    // block 10: large allocation
    uintptr_t rbx = do_alloc(rdi);
    if (rbx == 0) {
        // block 16: sub_9bc830(rdi) -> block 11 (rbx = 0)
        sub_9bc830(rdi);
        rbx = 0;
    }
    // block 11
    {
        uintptr_t aligned = (rbx + 0x27) & ~uintptr_t{0x1F};
        *reinterpret_cast<uintptr_t*>(aligned - 8) = rbx;
        uintptr_t rax = aligned;
        a0->f0[0] = reinterpret_cast<void*>(rax);
        a0->f0[1] = reinterpret_cast<void*>(rax);
        rax = rax + r14 * 4;
        a0->f10 = reinterpret_cast<void*>(rax);
        return rax;
    }
}

} // namespace native::helpers