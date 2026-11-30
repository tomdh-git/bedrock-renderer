// LIFT 0x67693f0 size 0x4a3 1.26.62.01 DrawItem pool +0x108 push (0x38: two shared_ptr, 16 bytes, u64)
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67693f0.h"

#include "client/features/render/native/helpers/sub_e935700.h"


namespace native {
void* sub_e935700(void* a0);
} // namespace native

namespace native::helpers {

using Item = sub_67693f0_rdx;
using Pool = sub_67693f0_rsi;

static_assert(offsetof(Pool, f0) == 0x0, "pool begin offset");
static_assert(offsetof(Pool, f8) == 0x8, "pool end offset");
static_assert(offsetof(Pool, f10) == 0x10, "pool cap offset");
static_assert(offsetof(Item, f0) == 0x0, "item f0 offset");
static_assert(offsetof(Item, f10) == 0x10, "item f10 offset");
static_assert(offsetof(Item, f20) == 0x20, "item f20 offset");
static_assert(offsetof(Item, f30) == 0x30, "item f30 offset");

void sub_75740();
void sub_9bc830(uintptr_t size);

LIFT_FN(sub_67693f0, "sub_67693f0", 0x67693f0, sub_67693f0, nullptr);

#if 0
0x6769423  call qword ptr [0xF99FFA0]
0x676951f  call qword ptr [0xF99FFA0]
0x6769554  call qword ptr [0xF99FFA0]
0x6769566  call 0x9BC830
0x6769792  call qword ptr [0xF99FFA0]
0x67697a9  call qword ptr [0xF99FFA0]
0x67697c9  call qword ptr [0xF99FFA0]
0x67697e0  call qword ptr [0xF99FFA0]
0x6769816  call 0xE935700
0x6769846  call qword ptr [0xF99FFA0]
0x6769862  call 0x9BC830
0x676986d  call 0x75740
0x6769873  call 0x75740
0x676988c  call qword ptr [0xF9A8C78]
#endif

uintptr_t sub_67693f0(void* a0, void* a1) {
    Pool* pool = static_cast<Pool*>(a0);
    Item* item = static_cast<Item*>(a1);

    // hoisted locals (avoid goto-skipping-initialization)
    std::uint32_t r9d = 0;
    Item* r13 = nullptr;
    uintptr_t r15v = 0;
    uintptr_t item_count = 0;
    uintptr_t rdi = 0;
    uintptr_t rbx = 0;
    Item* slot = nullptr;
    uintptr_t t = 0;
    uintptr_t t2 = 0;
    Item* r14p = nullptr;
    Item* old_end = nullptr;
    Item* dst = nullptr;
    Item* src = nullptr;
    Item* cur = nullptr;
    uintptr_t cb = 0;
    uintptr_t base = 0;
    uintptr_t check = 0;
    uintptr_t rdxv = 0;

    uintptr_t g0 = native::gameData<uintptr_t>(0x1233E1B0);
    uintptr_t vt0 = *reinterpret_cast<uintptr_t*>(g0);
    uintptr_t fn_iface = *reinterpret_cast<uintptr_t*>(vt0 + 0x10);
    using IfaceFn = uintptr_t (*)(uintptr_t, uintptr_t);

    auto do_alloc = [&](uintptr_t size) -> uintptr_t {
        uintptr_t ctx = native::gameData<uintptr_t>(0x1233E1A8);
        uintptr_t vt = *reinterpret_cast<uintptr_t*>(ctx);
        uintptr_t fn = *reinterpret_cast<uintptr_t*>(vt + 0x8);
        using AllocFn = uintptr_t (*)(uintptr_t, uintptr_t);
        return reinterpret_cast<AllocFn>(fn)(ctx, size);
    };

    auto lock_inc = [](volatile std::uint32_t* p) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(p));
    };
    auto lock_dec = [](volatile std::uint32_t* p) -> std::uint32_t {
        return (std::uint32_t)_InterlockedDecrement(reinterpret_cast<volatile long*>(p));
    };

    // Block 0
    r9d = (std::uint32_t)reinterpret_cast<IfaceFn>(fn_iface)(g0, 0x4A);

    r13 = static_cast<Item*>(pool->f8);
    if (r13 == static_cast<Item*>(pool->f10)) goto L_grow;

    // fast path
    {
        slot = r13;
        slot->f0[0] = nullptr;
        slot->f0[1] = nullptr;
        t = reinterpret_cast<uintptr_t>(item->f0[1]);
        if (t != 0) lock_inc(reinterpret_cast<volatile std::uint32_t*>(t + 8));
        slot->f0[0] = item->f0[0];
        slot->f0[1] = item->f0[1];
        slot->f10[0] = nullptr;
        slot->f10[1] = nullptr;
        t = reinterpret_cast<uintptr_t>(item->f10[1]);
        if (t != 0) lock_inc(reinterpret_cast<volatile std::uint32_t*>(t + 8));
        slot->f10[0] = item->f10[0];
        slot->f10[1] = item->f10[1];
        slot->f20[0] = item->f20[0];
        slot->f20[1] = item->f20[1];
        slot->f30 = item->f30;
        pool->f8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(pool->f8) + 0x38);
        goto L_epilogue;
    }

L_grow:
    r15v = reinterpret_cast<uintptr_t>(pool->f8) - reinterpret_cast<uintptr_t>(pool->f0);
    item_count = r15v / 0x38;

    if (item_count >= 0x492492492492493ULL) {
        sub_75740();
        sub_75740();
        goto L_epilogue;
    }

    rdi = item_count * 0x38;
    rbx = 0;

    if (item_count == 0) {
        rbx = 0;
        goto L_block15;
    }
    if (item_count < 0x4A) {
        rbx = do_alloc(rdi);
        if (rbx != 0) goto L_block11;
        sub_9bc830(rdi);
        rbx = 0;
        goto L_block15;
    }
    if (item_count >= 0x492492492492492ULL) {
        sub_75740();
        goto L_epilogue;
    }
    rdi = rdi + 0x27;
    rbx = do_alloc(rdi);
    if (rbx == 0) {
        sub_9bc830(rdi);
    }
    goto L_block11;

L_block11:
    {
        uintptr_t rax = rbx;
        rbx = (rbx + 0x27) & ~uintptr_t{0x1F};
        *reinterpret_cast<uintptr_t*>(rbx - 8) = rax;
    }

L_block15:
    slot = reinterpret_cast<Item*>(rbx + r15v);
    slot->f0[0] = nullptr;
    slot->f0[1] = nullptr;
    t = reinterpret_cast<uintptr_t>(item->f0[1]);
    if (t != 0) lock_inc(reinterpret_cast<volatile std::uint32_t*>(t + 8));
    slot->f0[0] = item->f0[0];
    slot->f0[1] = item->f0[1];
    slot->f10[0] = nullptr;
    slot->f10[1] = nullptr;
    t = reinterpret_cast<uintptr_t>(item->f10[1]);
    if (t != 0) lock_inc(reinterpret_cast<volatile std::uint32_t*>(t + 8));
    slot->f10[0] = item->f10[0];
    slot->f10[1] = item->f10[1];
    slot->f20[0] = item->f20[0];
    slot->f20[1] = item->f20[1];
    slot->f30 = item->f30;

    // block 37: copy old items
    r14p = static_cast<Item*>(pool->f0);
    old_end = r13;
    if (r14p != old_end) {
        dst = reinterpret_cast<Item*>(rbx);
        src = r14p;
        while (src != old_end) {
            dst->f0[0] = nullptr;
            dst->f0[1] = nullptr;
            cb = reinterpret_cast<uintptr_t>(src->f0[1]);
            if (cb != 0) lock_inc(reinterpret_cast<volatile std::uint32_t*>(cb + 8));
            dst->f0[0] = src->f0[0];
            dst->f0[1] = src->f0[1];
            dst->f10[0] = nullptr;
            dst->f10[1] = nullptr;
            cb = reinterpret_cast<uintptr_t>(src->f10[1]);
            if (cb != 0) lock_inc(reinterpret_cast<volatile std::uint32_t*>(cb + 8));
            dst->f10[0] = src->f10[0];
            dst->f10[1] = src->f10[1];
            dst->f20[0] = src->f20[0];
            dst->f20[1] = src->f20[1];
            dst->f30 = src->f30;
            dst = dst + 1;
            src = src + 1;
        }
    }

    // destruction loop
    r14p = static_cast<Item*>(pool->f0);
    if (r14p != nullptr) {
        Item* r13p = static_cast<Item*>(pool->f8);
        if (r14p != r13p) {
            cur = r14p;
            while (cur != r13p) {
                cb = reinterpret_cast<uintptr_t>(cur->f10[1]);
                if (cb != 0) {
                    if (lock_dec(reinterpret_cast<volatile std::uint32_t*>(cb + 8)) == 0) {
                        uintptr_t vt = *reinterpret_cast<uintptr_t*>(cb);
                        uintptr_t fn0 = *reinterpret_cast<uintptr_t*>(vt + 0);
                        reinterpret_cast<void (*)(void*)>(fn0)(reinterpret_cast<void*>(cb));
                        if (lock_dec(reinterpret_cast<volatile std::uint32_t*>(cb + 0xC)) == 0) {
                            uintptr_t fn1 = *reinterpret_cast<uintptr_t*>(vt + 0x8);
                            reinterpret_cast<void (*)(void*)>(fn1)(reinterpret_cast<void*>(cb));
                        }
                    }
                }
                cb = reinterpret_cast<uintptr_t>(cur->f0[1]);
                if (cb != 0) {
                    if (lock_dec(reinterpret_cast<volatile std::uint32_t*>(cb + 8)) == 0) {
                        uintptr_t vt = *reinterpret_cast<uintptr_t*>(cb);
                        uintptr_t fn0 = *reinterpret_cast<uintptr_t*>(vt + 0);
                        reinterpret_cast<void (*)(void*)>(fn0)(reinterpret_cast<void*>(cb));
                        if (lock_dec(reinterpret_cast<volatile std::uint32_t*>(cb + 0xC)) == 0) {
                            uintptr_t fn1 = *reinterpret_cast<uintptr_t*>(vt + 0x8);
                            reinterpret_cast<void (*)(void*)>(fn1)(reinterpret_cast<void*>(cb));
                        }
                    }
                }
                cur = cur + 1;
            }
        }
    }

    // free old buffer
    r14p = static_cast<Item*>(pool->f0);
    if (r14p != nullptr) {
        rdxv = reinterpret_cast<uintptr_t>(pool->f10) - reinterpret_cast<uintptr_t>(r14p);
        if (rdxv < 0x1000) {
            native::sub_e935700(reinterpret_cast<void*>(r14p));
        } else {
            base = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(r14p) - 8);
            check = (reinterpret_cast<uintptr_t>(r14p) - 8) - base;
            if (check >= 0x20) {
                using ImportFn = uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
                native::gameData<ImportFn>(0xF9A8C78)(0, 0, 0, 0);
                return 0;
            }
            native::sub_e935700(reinterpret_cast<void*>(base));
        }
    }

    // block 64: update pool
    pool->f0 = reinterpret_cast<void*>(rbx);
    pool->f8 = reinterpret_cast<void*>(rbx + (item_count + 1) * 0x38);
    pool->f10 = reinterpret_cast<void*>(rbx + item_count * 0x38);
    goto L_epilogue;

L_epilogue:
    {
        uintptr_t result = reinterpret_cast<IfaceFn>(fn_iface)(g0, r9d);
        return result;
    }
}
} // namespace native::helpers
