// LIFT 0x67d5ff0 size 0x475 1.26.62.01 sub_67d5ff0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67d5ff0.h"
#include "client/features/render/native/helpers/sub_66ad730.h"
#include "client/features/render/native/helpers/sub_e935700.h"


namespace native::helpers {

LIFT_FN(sub_67d5ff0, "sub_67d5ff0", 0x67d5ff0, sub_67d5ff0, nullptr);

native::Boundary<void*, std::uint64_t> sub_9bc830_boundary("sub_9bc830");
native::Boundary<void, std::uint64_t> sub_75740_boundary("sub_75740");

// Verbatim call instructions from the disassembly of [0x67d5ff0, 0x67d6465).
#if 0
0x67d6023  call qword ptr [0xF99FFA0]
0x67d6110  call qword ptr [0xF99FFA0]
0x67d614d  call qword ptr [0xF99FFA0]
0x67d63a3  call 0x66AD730
0x67d63df  call 0xE935700
0x67d640f  call qword ptr [0xF99FFA0]
0x67d642a  call 0x9BC830
0x67d6438  call 0x9BC830
0x67d6445  call 0x75740
0x67d645e  call qword ptr [0xF9A8C78]
#endif

static_assert(offsetof(sub_67d5ff0_rsi, f0) == 0x0, "sub_0x67d5ff0 rsi+0x0 field");
static_assert(offsetof(sub_67d5ff0_rsi, f8) == 0x8, "sub_0x67d5ff0 rsi+0x8 field");
static_assert(offsetof(sub_67d5ff0_rsi, f10) == 0x10, "sub_0x67d5ff0 rsi+0x10 field");
static_assert(sizeof(sub_67d5ff0_rsi) >= 0x18, "sub_0x67d5ff0 rsi sizeof lower bound");

static_assert(offsetof(sub_67d5ff0_rdx, f0) == 0x0, "sub_0x67d5ff0 rdx+0x0 field");
static_assert(offsetof(sub_67d5ff0_rdx, f10) == 0x10, "sub_0x67d5ff0 rdx+0x10 field");
static_assert(offsetof(sub_67d5ff0_rdx, f20) == 0x20, "sub_0x67d5ff0 rdx+0x20 field");
static_assert(offsetof(sub_67d5ff0_rdx, f28) == 0x28, "sub_0x67d5ff0 rdx+0x28 field");
static_assert(offsetof(sub_67d5ff0_rdx, f38) == 0x38, "sub_0x67d5ff0 rdx+0x38 field");
static_assert(sizeof(sub_67d5ff0_rdx) >= 0x40, "sub_0x67d5ff0 rdx sizeof lower bound");

static_assert(offsetof(sub_67d5ff0_rax, f10) == 0x10, "sub_0x67d5ff0 rax+0x10 field");
static_assert(sizeof(sub_67d5ff0_rax) >= 0x18, "sub_0x67d5ff0 rax sizeof lower bound");

// 0x40-byte element move: copy all eight qwords, then clear the source except
// its +0x20 qword, which the original routine deliberately copies but does not clear.
static inline void move_40(void* dst, void* src) {
    auto* d = reinterpret_cast<std::uint64_t*>(dst);
    auto* s = reinterpret_cast<std::uint64_t*>(src);
    const std::uint64_t keep20 = s[4];
    d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; d[3] = s[3];
    d[4] = keep20; d[5] = s[5]; d[6] = s[6]; d[7] = s[7];
    s[0] = 0; s[1] = 0; s[2] = 0; s[3] = 0;
    s[5] = 0; s[6] = 0; s[7] = 0;
}

std::uintptr_t sub_67d5ff0(sub_67d5ff0_rsi* state, sub_67d5ff0_rdx* block) {
    using Slot2Fn = std::uint32_t (*)(void*, std::uint32_t);
    using AllocFn = void* (*)(void*, std::uint64_t);
    using FatalFn = void (*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);

    std::uintptr_t rdi = 0;
    std::uintptr_t r12 = 0;
    std::uintptr_t r15 = 0;
    std::uintptr_t rax = 0;
    std::uint64_t overflow_bits = 0;
    void* rbx = nullptr;
    std::uint8_t* r14 = nullptr;
    std::uintptr_t saved_capacity = 0;
    std::uint64_t final_arg = 0;

    // 0x67d6013..0x67d6029: first slot-2 callback with 0x4A.
    void* g_object = native::gameData<void*>(0x1233E1B0);
    auto** g_vfptr = *reinterpret_cast<void***>(g_object);
    Slot2Fn slot2 = reinterpret_cast<Slot2Fn>(g_vfptr[2]);
    std::uint32_t call_ret = slot2(g_object, 0x4A);
    final_arg = call_ret;

    // 0x67d602c..0x67d6034: cursor/end compare.
    std::uintptr_t r13 = state->f8;
    if (r13 != state->f10) {
        // 0x67d6036..0x67d6097: append into the spare slot, then finish.
        move_40(reinterpret_cast<void*>(r13), block);
        state->f8 = r13 + 0x40;
        goto L_0x63fe;
    }

    // 0x67d609c..0x67d60e5: compute grown capacity.
    rdi = state->f8 - state->f0;
    {
        std::uintptr_t idx = rdi >> 6;
        r12 = idx + 1;
        std::uintptr_t half = idx >> 1;
        const std::uintptr_t lim = 0x3FFFFFFFFFFFFFFull;
        std::uintptr_t r8 = lim - half;
        rax = half + idx;
        if (rax <= r12) rax = r12;
        if (idx > r8) rax = lim;
        overflow_bits = rax >> 0x3A;
        final_arg = static_cast<std::uint8_t>(call_ret);
        if (overflow_bits != 0) goto L_0x6445;
        r15 = rax << 6;
    }
    saved_capacity = r15;

    if (rax == 0) {
        rbx = nullptr;
        goto L_0x6164;
    }
    if (rax < 0x40) {
        // 0x67d613c..0x67d6164: small allocation path.
        {
            void* a_object = native::gameData<void*>(0x1233E1A8);
            auto** a_vfptr = *reinterpret_cast<void***>(a_object);
            AllocFn alloc = reinterpret_cast<AllocFn>(a_vfptr[1]);
            rbx = alloc(a_object, r15);
        }
        if (rbx == nullptr) {
            r15 = saved_capacity;
            goto L_0x6435;
        }
        goto L_0x6164;
    }

    // 0x67d60fb..0x67d611d: large allocation path.
    r15 |= 0x27;
    {
        void* a_object = native::gameData<void*>(0x1233E1A8);
        auto** a_vfptr = *reinterpret_cast<void***>(a_object);
        AllocFn alloc = reinterpret_cast<AllocFn>(a_vfptr[1]);
        rbx = alloc(a_object, r15);
    }
    if (rbx == nullptr) goto L_0x6427;

L_0x6123:
    // 0x67d6123..0x67d6132: align the block and record the raw allocation pointer.
    rax = reinterpret_cast<std::uintptr_t>(rbx);
    rbx = reinterpret_cast<void*>((reinterpret_cast<std::uintptr_t>(rbx) + 0x27) & ~static_cast<std::uintptr_t>(0x1F));
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(rbx) - 8) = rax;

L_0x6132:
    r15 = saved_capacity;
    goto L_0x6164;

L_0x6164:
    // 0x67d6164..0x67d61d4: place the new element, then relocate the old ones.
    move_40(reinterpret_cast<std::uint8_t*>(rbx) + rdi, block);
    r14 = reinterpret_cast<std::uint8_t*>(state->f0);
    rax = state->f8;
    if (r13 == rax) goto L_0x6300;
    if (reinterpret_cast<std::uintptr_t>(r14) == r13) goto L_0x625d;
    {
        std::uintptr_t off = 0;
        do {
            move_40(reinterpret_cast<std::uint8_t*>(rbx) + off, r14 + off);
            off += 0x40;
        } while (reinterpret_cast<std::uintptr_t>(r14) + off != r13);
    }
    rax = state->f8;

L_0x625d:
    // 0x67d625d..0x67d62fb: relocate the tail after the insertion point.
    if (r13 == rax) goto L_0x6389;
    {
        std::uint8_t* dst = reinterpret_cast<std::uint8_t*>(rbx) + rdi + 0x40;
        std::uintptr_t off = 0;
        do {
            move_40(dst + off, reinterpret_cast<std::uint8_t*>(r13) + off);
            off += 0x40;
        } while (r13 + off != rax);
    }
    goto L_0x6389;

L_0x6300:
    // 0x67d6300..0x67d6389: insertion point at the end, relocate everything.
    if (reinterpret_cast<std::uintptr_t>(r14) == r13) goto L_0x638c;
    {
        std::uintptr_t off = 0;
        do {
            move_40(reinterpret_cast<std::uint8_t*>(rbx) + off, r14 + off);
            off += 0x40;
        } while (reinterpret_cast<std::uintptr_t>(r14) + off != r13);
    }

L_0x6389:
    r14 = reinterpret_cast<std::uint8_t*>(state->f0);

L_0x638c:
    // 0x67d638c..0x67d63e4: destroy the old elements, then release the old buffer.
    if (reinterpret_cast<std::uintptr_t>(r14) != 0) {
        rdi = state->f8;
        if (reinterpret_cast<std::uintptr_t>(r14) != rdi) {
            std::uint8_t* cur = r14;
            std::uint8_t* end = reinterpret_cast<std::uint8_t*>(rdi);
            do {
                sub_66ad730(reinterpret_cast<sub_66ad730_state*>(cur));
                cur += 0x40;
            } while (cur != end);
            r14 = reinterpret_cast<std::uint8_t*>(state->f0);
        }
        {
            std::uintptr_t base = reinterpret_cast<std::uintptr_t>(r14);
            std::uintptr_t dist = state->f10 - base;
            std::uintptr_t arg2 = dist;
            if (dist >= 0x1000) {
                std::uintptr_t raw = *reinterpret_cast<std::uintptr_t*>(base - 8);
                std::uintptr_t chk = base - 8 - raw;
                if (chk >= 0x20) goto L_0x644b;
                base = raw;
                arg2 = dist | 0x27;
            }
            ::native::sub_e935700(base, arg2);
        }
    }

L_0x63e4:
    // 0x67d63e4..0x67d63f9: commit the new base, cursor and end.
    state->f0 = reinterpret_cast<std::uintptr_t>(rbx);
    state->f8 = (r12 << 6) + reinterpret_cast<std::uintptr_t>(rbx);
    state->f10 = r15 + reinterpret_cast<std::uintptr_t>(rbx);

L_0x63fe:
    // 0x67d63fe..0x67d6426: final slot-2 callback and return.
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        auto** vf = *reinterpret_cast<void***>(obj);
        Slot2Fn fn = reinterpret_cast<Slot2Fn>(vf[2]);
        return fn(obj, static_cast<std::uint32_t>(final_arg));
    }

L_0x6427:
    // 0x67d6427..0x67d6430: large allocation failed.
    sub_9bc830_boundary(r15);
    goto L_0x6123;

L_0x6435:
    // 0x67d6435..0x67d6440: small allocation failed.
    sub_9bc830_boundary(r15);
    rbx = nullptr;
    goto L_0x6132;

L_0x6445:
    // 0x67d6445..0x67d644a: capacity overflow.
    sub_75740_boundary(overflow_bits);

L_0x644b:
    // 0x67d644b..0x67d6465: fatal element-handler path.
    {
        FatalFn fn = native::gameData<FatalFn>(0xF9A8C78);
        fn(0, 0, 0, 0, 0);
    }
#if defined(_MSC_VER) && !defined(__clang__)
    __assume(0);
#else
    __builtin_unreachable();
#endif
}

} // namespace native::helpers
