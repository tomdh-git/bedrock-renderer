// LIFT 0x566a450 size 0x19f 1.26.62.01 sub_566a450
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_566a450.h"

#include "client/features/render/native/helpers/sub_111bb0.h"
#include "client/features/render/native/helpers/sub_5667860.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"


namespace native {
// Boundary callees (not in the lift set; provided by the harness boundary layer).
void sub_75b60();
void sub_9bc830(std::uintptr_t size);
} // namespace native

namespace native::helpers {

// Layout assertions for sub_566a450_rcx (mirror sub_566a450.h; every offset the
// function reads or writes is asserted here so the layout is pinned in this TU).
static_assert(offsetof(sub_566a450_rcx, f118) == 0x118, "sub_0x566a450 rcx+0x118 field");
static_assert(offsetof(sub_566a450_rcx, f128) == 0x128, "sub_0x566a450 rcx+0x128 field");
static_assert(offsetof(sub_566a450_rcx, f130) == 0x130, "sub_0x566a450 rcx+0x130 field");
static_assert(offsetof(sub_566a450_rcx, f138) == 0x138, "sub_0x566a450 rcx+0x138 field");
static_assert(offsetof(sub_566a450_rcx, f148) == 0x148, "sub_0x566a450 rcx+0x148 field");
static_assert(offsetof(sub_566a450_rcx, f158) == 0x158, "sub_0x566a450 rcx+0x158 field");
static_assert(offsetof(sub_566a450_rcx, f160) == 0x160, "sub_0x566a450 rcx+0x160 field");
static_assert(offsetof(sub_566a450_rcx, f168) == 0x168, "sub_0x566a450 rcx+0x168 field");
static_assert(sizeof(sub_566a450_rcx) >= 0x169, "sub_0x566a450 rcx sizeof lower bound");

static_assert(offsetof(sub_566a450_r8, f0) == 0x0, "sub_0x566a450 r8+0x0 field");
static_assert(offsetof(sub_566a450_r8, f8) == 0x8, "sub_0x566a450 r8+0x8 field");
static_assert(sizeof(sub_566a450_r8) >= 0x10, "sub_0x566a450 r8 sizeof lower bound");

static_assert(offsetof(sub_566a450_r9, f0) == 0x0, "sub_0x566a450 r9+0x0 field");
static_assert(offsetof(sub_566a450_r9, f8) == 0x8, "sub_0x566a450 r9+0x8 field");
static_assert(offsetof(sub_566a450_r9, f10) == 0x10, "sub_0x566a450 r9+0x10 field");
static_assert(offsetof(sub_566a450_r9, f38) == 0x38, "sub_0x566a450 r9+0x38 field");
static_assert(sizeof(sub_566a450_r9) >= 0x39, "sub_0x566a450 r9 sizeof lower bound");

LIFT_FN(sub_566a450, "sub_566a450", 0x566a450, sub_566a450, nullptr);

// Verbatim call instructions from the disassembly of [0x566a450, 0x566a5ef) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x566a472  call 0x5667860
0x566a4cd  call qword ptr [0xF99FFA0]
0x566a502  call qword ptr [0xF99FFA0]
0x566a541  call 0xEEC6DE0
0x566a5cc  call 0x9BC830
0x566a5da  call 0x9BC830
0x566a5e8  call 0x75B60
#endif

// Ranges: every instruction of [0x566a450, 0x566a5ef) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_566a450(sub_566a450_rcx* a0, const sub_5667860_state* a1, sub_566a450_r8* a2, sub_566a450_r9* a3) {
    // Allocator reached through the guarded indirect call at 0x566a4cd / 0x566a502.
    //   context = gameData<uintptr_t>(0x1233E1A8)
    //   func = *(*(uintptr_t*)context + 8)   (vtable[1] of the allocator context)
    //   rax = func(context, size)
    // This is the slot-0xF99FFA0 idiom (sub_eea6040 vendor target); the slot is never called by name.
    auto do_alloc = [](std::uintptr_t alloc_size) -> void* {
        std::uintptr_t context = native::gameData<std::uintptr_t>(0x1233E1A8);
        auto* ctx = reinterpret_cast<sub_111bb0_rdx*>(context);
        std::uintptr_t func = *reinterpret_cast<std::uintptr_t*>(ctx->f0 + 8);
        using AllocFn = void* (*)(std::uintptr_t, std::uintptr_t);
        return reinterpret_cast<AllocFn>(func)(context, alloc_size);
    };

    std::uint8_t* const begin = reinterpret_cast<std::uint8_t*>(a2->f0);  // [rdi]  (rdi = a2)
    std::uint8_t* const end = reinterpret_cast<std::uint8_t*>(a2->f8);   // [rdi+8]
    const std::uintptr_t size = reinterpret_cast<std::uintptr_t>(end) - reinterpret_cast<std::uintptr_t>(begin);  // rax = end - begin

    // All locals declared here so no goto jumps over an initialization.
    std::uintptr_t rbx = size;   // rbx = size (end - begin)
    std::uintptr_t r14 = 0;      // alloc result / aligned buffer
    std::intptr_t half = 0;      // sar rax,1 (signed)

    // 0x566a450..0x566a4a3: block 0
    //   prologue; sub_5667860(a0, a1); xorps xmm0; movups [a0+0x118],xmm0; mov [a0+0x128],0;
    //   rbx=[a2+8]; rcx=[a2]; rax=rbx; rax-=rcx; rbx-=rcx; je block11
    // a0 is sub_566a450_rcx*; its first 0x114 bytes are the sub_5667860_state written by sub_5667860.
    native::helpers::sub_5667860(reinterpret_cast<sub_5667860_state*>(a0), a1);
    a0->f118[0] = std::uint64_t{0};
    a0->f118[1] = std::uint64_t{0};   // movups 16-byte zero at +0x118
    a0->f128 = std::uint64_t{0};

    if (size == 0) goto L_0x566a550;   // je block 7/11

    // 0x566a4a3..0x566a4b0: block 1
    //   sar rax,1; mov [rbp-8],r15 (spill a0, elided in this lift); js block14
    half = static_cast<std::intptr_t>(size) >> 1;
    if (half < 0) goto L_0x566a5e8;    // js block 14

    // 0x566a4b0..0x566a4b8: block 2
    //   cmp rax,0x800; jb block5
    if (static_cast<std::uintptr_t>(half) < 0x800ULL) goto L_0x566a4f1;  // jb block 5
    goto L_0x566a4b8;                  // block 3

L_0x566a4b8:;  // 0x566a4b8..0x566a4e0: block 3 — large allocation, size = rbx + 0x27
    {
        const std::uintptr_t r15tmp = rbx + 0x27;   // lea r15,[rbx+0x27]
        void* const raw = do_alloc(r15tmp);           // rax = func(ctx, r15tmp)
        r14 = reinterpret_cast<std::uintptr_t>(raw);
        if (r14 == 0) goto L_0x566a5c9;             // je block 12 (OOM)
        goto L_0x566a4e0;                            // block 4
    }

L_0x566a4e0:;  // 0x566a4e0..0x566a4f1: block 4 — align_down(raw + 0x27, 32), store header
    {
        const std::uintptr_t rax = r14;             // mov rax,r14 (original alloc ptr)
        r14 = (r14 + 0x27) & ~0x1FULL;            // add r14,0x27; and r14,~0x1F
        *reinterpret_cast<std::uintptr_t*>(r14 - 8) = rax;  // mov [r14-8],rax
        goto L_0x566a515;                          // block 6
    }

L_0x566a4f1:;  // 0x566a4f1..0x566a515: block 5 — small allocation, size = rbx
    {
        void* const raw = do_alloc(rbx);            // rax = func(ctx, rbx)
        r14 = reinterpret_cast<std::uintptr_t>(raw);
        if (r14 == 0) goto L_0x566a5d7;            // je block 13 (OOM)
        goto L_0x566a515;                          // block 6
    }

L_0x566a515:;  // 0x566a515..0x566a550: block 6 — install buffer, memmove, finish
    {
        std::uintptr_t end_ptr;
        std::uintptr_t msize;
        std::uintptr_t cur;

        a0->f118[0] = r14;                             // mov [r15+0x118],r14  (buf)
        a0->f118[1] = r14;                             // mov [r15+0x120],r14  (cur = f120)
        end_ptr = rbx + r14;                           // rbx = size + aligned buf
        a0->f128 = end_ptr;                            // mov [r15+0x128],rbx  (end ptr)
        msize = reinterpret_cast<std::uintptr_t>(end) - reinterpret_cast<std::uintptr_t>(begin);  // [rdi+8]-[rdi] = size
        native::sub_eec6de0(
            reinterpret_cast<void*>(a0->f118[0]),
            begin,
            msize);                                     // call 0xEEC6DE0  memmove(buf, begin, size)
        cur = msize + r14;                             // add rdi,r14  (size + buf)
        a0->f118[1] = cur;                             // mov [r15+0x120],rdi  (cur = end)
    }
    goto L_0x566a550;                              // block 7/11

L_0x566a550:;  // 0x566a550..0x566a55e: block 7/11 — epilogue prep (reached from block 0 size==0 and block 6)
    a0->f168 = std::uint8_t{0};                    // mov byte [r15+0x168],0
    if (a3->f38 != std::uint8_t{1}) goto L_0x566a5b9;  // jne block 10 (epilogue)

    // 0x566a55e..0x566a57c: block 8 — a3->f38 == 1
    a0->f130 = a3->f0;                            // mov [r15+0x130],rax  (ptr from [a3])
    a0->f138[0] = std::uint64_t{0};               // xorps xmm0; movups 16-byte zero at f138 (@0x138)
    a0->f138[1] = std::uint64_t{0};
    if (a3->f10 != 0) {
        // 0x566a57c: lock inc dword ptr [a3->f10 + 8]  — refcount increment
        *reinterpret_cast<std::uint32_t*>(a3->f10 + 8) += 1;
    }
    goto L_0x566a580;                              // block 10

L_0x566a580:;  // 0x566a580..0x566a5b9: block 10
    a0->f138[0] = a3->f8;                         // mov [r15+0x138],rax
    a0->f138[1] = a3->f10;                        // mov [r15+0x140],rax  (f140 overlaps f138[1])
    a0->f148[0] = std::uint64_t{0};               // movups 16-byte zero at f148 (@0x148)
    a0->f148[1] = std::uint64_t{0};
    a0->f158 = std::uint64_t{0};                  // mov [r15+0x158],0
    a0->f160 = std::uint8_t{1};                    // mov byte [r15+0x160],1
    a0->f168 = std::uint8_t{1};                    // mov byte [r15+0x168],1

L_0x566a5b9:;  // 0x566a5b9..0x566a5c9: block 11 — epilogue, return a0
    return reinterpret_cast<uintptr_t>(a0);

L_0x566a5c9:;  // 0x566a5c9..0x566a5d7: block 12 — OOM on large allocation (size + 0x27)
    native::sub_9bc830(rbx + 0x27);                // mov rcx,r15 (r15 = size+0x27); call 0x9BC830
    goto L_0x566a4e0;                              // jmp block 4 (dead if sub_9bc830 terminates)

L_0x566a5d7:;  // 0x566a5d7..0x566a5e8: block 13 — OOM on small allocation (size)
    native::sub_9bc830(rbx);                        // mov rcx,rbx; call 0x9BC830
    r14 = 0;                                        // xor r14d,r14d
    goto L_0x566a515;                              // jmp block 6

L_0x566a5e8:;  // 0x566a5e8..0x566a5ef: block 14 — negative size (unreachable)
    native::sub_75b60();                            // call 0x75B60
    __debugbreak();                                // int3
    return 0;                                       // unreachable
}

} // namespace native::helpers