// LIFT 0x67d5ff0 size 0x475 1.26.62.01 sub_67d5ff0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67d5ff0.h"
#include "client/features/render/native/helpers/sub_66ad730.h"
#include "client/features/render/native/helpers/sub_e935700.h"


namespace native::helpers {

LIFT_FN(sub_67d5ff0, "sub_67d5ff0", 0x67d5ff0, sub_67d5ff0, nullptr);

native::Boundary<void*, std::uint64_t> sub_9bc830_boundary("sub_9bc830");
native::Boundary<void> sub_75740_boundary("sub_75740");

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

static inline void copy_40(void* dst, const void* src) {
    auto* d = reinterpret_cast<std::uint64_t*>(dst);
    const auto* s = reinterpret_cast<const std::uint64_t*>(src);
    d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; d[3] = s[3];
    d[4] = s[4]; d[5] = s[5]; d[6] = s[6]; d[7] = s[7];
}
static inline void zero_40(void* p) {
    auto* d = reinterpret_cast<std::uint64_t*>(p);
    d[0] = 0; d[1] = 0; d[2] = 0; d[3] = 0;
    d[4] = 0; d[5] = 0; d[6] = 0; d[7] = 0;
}

uintptr_t sub_67d5ff0(sub_67d5ff0_rsi* state, sub_67d5ff0_rdx* block) {
    // 0x67d5ff0..0x67d6036: basic block 0 (prologue + vtable slot 2 call)
    void* g_object = native::gameData<void*>(0x1233E1B0);
    auto** g_vfptr = *reinterpret_cast<void***>(g_object);
    using Slot2Fn = uintptr_t(*)(void*, uint64_t);
    auto slot2_fn = reinterpret_cast<Slot2Fn>(g_vfptr[2]);  // vfptr[0x10]
    uint8_t saved_flag = static_cast<uint8_t>(slot2_fn(g_object, 0x4A));

    // All variables declared up front so goto cannot skip initialization.
    uintptr_t rdi = 0;
    uintptr_t r12 = 0;
    uintptr_t r15 = 0;
    void* rbx = nullptr;
    uint8_t* r14 = nullptr;
    uintptr_t rax = 0;
    uintptr_t r13 = state->f8;   // saved cursor from block 0
    uintptr_t saved_capacity = 0;

    // 0x67d6030: cmp r13,[rsi+0x10]; je L_0x67d609c
    if (r13 == state->f10) {
        goto L_0x67d609c;
    }

L_0x67d6036:
    // 0x67d6036..0x67d609c: basic block 1 (cursor != end: copy block to cursor)
    {
        auto* dst = reinterpret_cast<sub_67d5ff0_rdx*>(reinterpret_cast<uint8_t*>(r13));
        // Zero cursor+0x0 (f0)
        dst->f0[0] = 0; dst->f0[1] = 0;
        // Copy block->f0 to cursor
        dst->f0[0] = block->f0[0];
        dst->f0[1] = block->f0[1];
        // Zero block+0x0
        block->f0[0] = 0; block->f0[1] = 0;
        // Zero cursor+0x10 (f10)
        dst->f10[0] = 0; dst->f10[1] = 0;
        // Copy block->f10 to cursor
        dst->f10[0] = block->f10[0];
        dst->f10[1] = block->f10[1];
        // Copy block->f20 to cursor
        dst->f20 = block->f20;
        // Copy block->f38 to cursor, zero block->f38
        dst->f38 = block->f38;
        block->f38 = 0;
        // Copy block->f28 to cursor, zero block->f28
        dst->f28[0] = block->f28[0];
        dst->f28[1] = block->f28[1];
        block->f28[0] = 0;
        block->f28[1] = 0;
        state->f8 += 0x40;
        goto L_0x67d63fe;
    }

L_0x67d609c:
    // 0x67d609c..0x67d60e5: basic block 2 (compute new capacity)
    rdi = state->f8 - state->f0;         // offset = cursor - base
    {
        uintptr_t rcx = rdi >> 6;         // block index
        r12 = rcx + 1;                    // new block count
        rax = rcx >> 1;                   // index / 2
        uintptr_t r8 = 0x3FFFFFFFFFFFFFFull - rax;
        rax += rcx;                       // index * 1.5
        if (rax <= r12) rax = r12;
        if (rcx > r8) rax = 0x3FFFFFFFFFFFFFFull;
        rcx = rax;
        if ((rcx >> 0x3A) != 0) {
            goto L_0x67d6445;             // overflow -> terminate
        }
        r15 = rax << 6;                   // new capacity in bytes
    }
    saved_capacity = r15;

    if (rax == 0) {
        goto L_0x67d6138;                 // rbx = nullptr
    }
    if (rax < 0x40) {
        goto L_0x67d613c;                 // small alloc path
    }

L_0x67d60fb:
    // 0x67d60fb..0x67d6123: basic block 4/5 (normal alloc path)
    r15 |= 0x27;
    {
        void* a_object = native::gameData<void*>(0x1233E1A8);
        auto** a_vfptr = *reinterpret_cast<void***>(a_object);
        using AllocFn = void*(*)(void*, uint64_t);
        auto alloc_fn = reinterpret_cast<AllocFn>(a_vfptr[1]);  // [rcx]+8 = slot 1
        rbx = alloc_fn(a_object, r15);
    }
    if (rbx == nullptr) {
        goto L_0x67d6427;
    }

L_0x67d6123:
    // 0x67d6123..0x67d6132: basic block 6 (fixup header)
    rax = reinterpret_cast<uintptr_t>(rbx);
    rbx = reinterpret_cast<void*>((reinterpret_cast<uintptr_t>(rbx) + 0x27) & 0xFFFFFFFFFFFFFFE0ull);
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rbx) - 8) = rax;

L_0x67d6132:
    // 0x67d6132..0x67d6138: basic block 7
    r15 = saved_capacity;
    goto L_0x67d6164;

L_0x67d6138:
    // 0x67d6138..0x67d613c: basic block 8 (rax == 0)
    rbx = nullptr;
    goto L_0x67d6164;

L_0x67d613c:
    // 0x67d613c..0x67d6164: basic block 9 (small alloc path)
    {
        void* a_object = native::gameData<void*>(0x1233E1A8);
        auto** a_vfptr = *reinterpret_cast<void***>(a_object);
        using AllocFn = void*(*)(void*, uint64_t);
        auto alloc_fn = reinterpret_cast<AllocFn>(a_vfptr[1]);
        rbx = alloc_fn(a_object, r15);
    }
    if (rbx == nullptr) {
        r15 = saved_capacity;
        goto L_0x67d6435;
    }
    goto L_0x67d6164;

L_0x67d6164:
    // 0x67d6164..0x67d61d4: basic block 10 (copy block to new buffer at offset rdi)
    if (rbx != nullptr) {
        uint8_t* dst = reinterpret_cast<uint8_t*>(rbx) + rdi;
        copy_40(dst, block);
        zero_40(block);
    }

    r14 = reinterpret_cast<uint8_t*>(state->f0);
    rax = state->f8;

    // cmp r13, rax ; je L_0x67d6300
    if (r13 == rax) {
        goto L_0x67d6300;
    }
    // cmp r14, r13 ; je L_0x67d625d
    if (reinterpret_cast<uintptr_t>(r14) == r13) {
        goto L_0x67d625d;
    }

    // 0x67d61dd: rax = 0
    rax = 0;

L_0x67d61e0:
    // 0x67d61e0..0x67d6259: basic block 13 (copy loop from r14 to rbx)
    {
        while (true) {
            uint8_t* src = r14 + rax;
            uint8_t* dst = reinterpret_cast<uint8_t*>(rbx) + rax;
            zero_40(dst);
            copy_40(dst, src);
            zero_40(src);
            rax += 0x40;
            if (reinterpret_cast<uintptr_t>(r14 + rax) != r13) {
                continue;
            }
            break;
        }
    }

L_0x67d6259:
    // 0x67d6259..0x67d625d: basic block 14
    rax = state->f8;

L_0x67d625d:
    // 0x67d625d..0x67d6266: basic block 15
    if (r13 == rax) {
        goto L_0x67d6389;
    }

L_0x67d6266:
    // 0x67d6266..0x67d62fb: basic block 16/17 (move loop from saved cursor)
    {
        uint8_t* rcx2 = reinterpret_cast<uint8_t*>(rdi + reinterpret_cast<uintptr_t>(rbx) + 0x40);
        uintptr_t rdx2 = 0;
        while (true) {
            uint8_t* src = reinterpret_cast<uint8_t*>(r13) + rdx2;
            uint8_t* dst = rcx2 + rdx2;
            zero_40(dst);
            copy_40(dst, src);
            zero_40(src);
            rdx2 += 0x40;
            if (reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t*>(r13) + rdx2) != rax) {
                continue;
            }
            break;
        }
    }
    goto L_0x67d6389;

L_0x67d6389:
    // 0x67d6389..0x67d638c: basic block 22
    r14 = reinterpret_cast<uint8_t*>(state->f0);

L_0x67d638c:
    // 0x67d638c..0x67d6391: basic block 23
    if (reinterpret_cast<uintptr_t>(r14) == 0) {
        goto L_0x67d63e4;
    }

    rdi = state->f8;
    // cmp r14, rdi ; je L_0x67d63b4
    if (reinterpret_cast<uintptr_t>(r14) == rdi) {
        goto L_0x67d63b4;
    }

L_0x67d63a0:
    // 0x67d63a0..0x67d63b1: basic block 26 (group_insert_light loop)
    {
        uint8_t* cur = r14;
        uint8_t* end = reinterpret_cast<uint8_t*>(rdi);
        while (cur != end) {
            sub_66ad730(reinterpret_cast<sub_66ad730_state*>(cur));
            cur += 0x40;
        }
    }

L_0x67d63b1:
    // 0x67d63b1..0x67d63b4: basic block 27
    r14 = reinterpret_cast<uint8_t*>(state->f0);

L_0x67d63b4:
    // 0x67d63b4..0x67d63e4: basic block 28/31
    {
        uintptr_t r14_val = reinterpret_cast<uintptr_t>(r14);
        uintptr_t rdx3 = state->f10 - r14_val;
        if (rdx3 >= 0x1000) {
            uintptr_t rax4 = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(r14_val - 8));
            r14_val -= 8;
            r14_val -= rax4;
            if (r14_val >= 0x20) {
                goto L_0x67d644b;
            }
            rdx3 |= 0x27;
            r14_val = rax4;
        }
        r14 = reinterpret_cast<uint8_t*>(r14_val);
        // 0x67d63dc: basic block 31 (free old buffer)
        ::native::sub_e935700(reinterpret_cast<void*>(r14_val));
    }

L_0x67d63e4:
    // 0x67d63e4..0x67d63fe: basic block 32
    state->f0 = reinterpret_cast<uintptr_t>(rbx);
    r12 <<= 6;
    r12 += reinterpret_cast<uintptr_t>(rbx);
    state->f8 = r12;
    r15 += reinterpret_cast<uintptr_t>(rbx);
    state->f10 = r15;

L_0x67d63fe:
    // 0x67d63fe..0x67d6426: basic block 33 (final vtable call + return)
    return slot2_fn(g_object, saved_flag);

L_0x67d6300:
    // 0x67d6300..0x67d6309: basic block 19
    if (reinterpret_cast<uintptr_t>(r14) == state->f8) {
        goto L_0x67d638c;
    }
    {
        rax = 0;
        while (true) {
            uint8_t* src = r14 + rax;
            uint8_t* dst = reinterpret_cast<uint8_t*>(rbx) + rax;
            zero_40(dst);
            copy_40(dst, src);
            zero_40(src);
            rax += 0x40;
            if (reinterpret_cast<uintptr_t>(r14 + rax) != state->f8) {
                continue;
            }
            break;
        }
    }
    goto L_0x67d6389;

L_0x67d6427:
    // 0x67d6427..0x67d6435: basic block 34 (abort path)
    sub_9bc830_boundary(r15);
    goto L_0x67d6123;

L_0x67d6435:
    // 0x67d6435..0x67d6445: basic block 35 (abort path)
    sub_9bc830_boundary(r15);
    rbx = nullptr;
    goto L_0x67d6132;

L_0x67d6445:
    // 0x67d6445..0x67d644b: basic block 36 (overflow -> terminate)
    sub_75740_boundary();
    goto L_0x67d644b;

L_0x67d644b:
    // 0x67d644b..0x67d6465: basic block 37 (heap corruption -> crash)
    {
        auto fn = native::gameData<void(*)(uint64_t, uint64_t, void*, void*)>(0xF9A8C78);
        fn(0, 0, nullptr, nullptr);
    }
    __debugbreak();
    return 0;
}

} // namespace native::helpers
