// LIFT 0xeaa30 size 0x182 1.26.62.01 sub_eaa30
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_eaa30.h"
#include "client/features/render/native/helpers/sub_3b2020.h"


namespace native::helpers {

static_assert(offsetof(sub_eaa30_r12, ref_count) == 0x8, "sub_0xeaa30 r12+0x8 field");
static_assert(offsetof(sub_eaa30_r12, type_flag) == 0x18, "sub_0xeaa30 r12+0x18 field");
static_assert(offsetof(sub_eaa30_rax, vtable) == 0x0, "sub_0xeaa30 rax+0x0 field");
static_assert(offsetof(sub_eaa30_rsi, vtable) == 0x0, "sub_0xeaa30 rsi+0x0 field");
static_assert(offsetof(sub_eaa30_rsi, strong_refs) == 0x8, "sub_0xeaa30 rsi+0x8 field");
static_assert(offsetof(sub_eaa30_rsi, weak_refs) == 0xc, "sub_0xeaa30 rsi+0xc field");
static_assert(offsetof(sub_eaa30_rsp, saved_arg4) == 0x20, "sub_0xeaa30 rsp+0x20 field");
static_assert(offsetof(sub_eaa30_rsp, local_30) == 0x58, "sub_0xeaa30 rsp+0x58 field");

LIFT_FN(sub_eaa30, "sub_eaa30", 0xeaa30, sub_eaa30, nullptr);

// Verbatim call instructions from the disassembly of [0xeaa30, 0xeabb2) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xeaa60  call 0xE943178
0xeaa70  call 0xE94319C
0xeaab9  call 0x3B2020
0xeab25  call 0x3D0730
0xeab49  call qword ptr [0xF99FFA0]
0xeab5f  call qword ptr [0xF99FFA0]
0xeab8d  call qword ptr [0xF99FFA0]
0xeaba7  call qword ptr [0xF99FFA0]
#endif

void sub_eaa30(void* self, uint32_t arg2, uint32_t arg3, void* arg4) {
    // 0xeaa30..0xeaa81: basic block 0
    auto* g_ef8 = reinterpret_cast<native::sub_3b2020_state*>(native::imageBase() + 0x128C1EF8);
    uint32_t r15d = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    // r14 = arg4, ebx = arg2, edi = arg3

    // All locals declared before any goto to avoid skipped-initialization errors
    void* local_30 = nullptr;
    uint8_t local_28 = 0;
    sub_eaa30_rax* local_20 = nullptr;
    sub_eaa30_rsi* local_18 = nullptr;
    sub_eaa30_r12* local_10 = nullptr;
    sub_eaa30_rax* rax = nullptr;
    sub_eaa30_rsi* rsi = nullptr;
    sub_eaa30_rsi* rcx = nullptr;

    sub_e943178(g_ef8);
    _InterlockedIncrement64(reinterpret_cast<volatile __int64*>(&native::gameData<std::uint64_t>(0x128C1F58)));
    sub_e94319c(g_ef8);

    rax = native::gameData<sub_eaa30_rax*>(0x128C1F60);
    if (rax == nullptr) goto L_0xeaaa6;
    if (*reinterpret_cast<std::uint8_t*>(rax) != 1) goto L_0xeaaa6;

    // 0xeaa81..0xeaa86: basic block 1 — *rax == 1 confirmed above

    // 0xeaa86..0xeaa92: basic block 2
    rcx = native::gameData<sub_eaa30_rsi*>(0x128C1F68);
    if (rcx == nullptr) goto L_0xeaaea;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(&rcx->strong_refs));
    rax = native::gameData<sub_eaa30_rax*>(0x128C1F60);
    rsi = native::gameData<sub_eaa30_rsi*>(0x128C1F68);
    goto L_0xeaaec;

L_0xeaaa6:
    // 0xeaaa6..0xeaabe: basic block 4
    local_30 = nullptr;
    local_28 = 0;
    sub_3b2020(g_ef8);
    goto L_0xeaabe;

L_0xeaaea:
    // 0xeaaea..0xeaaec: basic block 8
    rsi = nullptr;
    goto L_0xeaaec;

L_0xeaaec:
    // 0xeaaec..0xeab0c: basic block 9
    local_30 = g_ef8;
    local_28 = 1;
    local_20 = rax;
    local_18 = rsi;
    local_10 = reinterpret_cast<sub_eaa30_r12*>(native::gameData<sub_eaa30_r12*>(0x128C1F70));

    if (rax == nullptr) goto L_0xeab2b;
    if (*reinterpret_cast<std::uint8_t*>(rax) != 1) goto L_0xeab2b;
    if (*reinterpret_cast<std::uint8_t*>(&local_10->type_flag) != 1) goto L_0xeab2b;

    // 0xeab17..0xeab2b: basic block 12 — [rsp+0x20] = arg4 (5th stack argument to sub_3d0730)
    sub_3d0730(local_10, r15d, arg2, arg3, arg4);

L_0xeab2b:
    // 0xeab2b..0xeab3a: basic block 13 — zero 16 bytes at &local_20 (covers local_20 + local_18)
    local_20 = nullptr;
    local_18 = nullptr;

    if (rsi == nullptr) goto L_0xeaabe;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rsi->strong_refs)) != 0) goto L_0xeab65;

    // 0xeab40..0xeab55: basic block 15 — vtable[0] destructor call
    {
        auto** vtable = reinterpret_cast<void**>(rsi->vtable);
        auto* dtor = reinterpret_cast<void(*)(void*)>(vtable[0]);
        dtor(rsi);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rsi->weak_refs)) != 0) goto L_0xeab65;

    // 0xeab55..0xeab65: basic block 16 — vtable[1] deallocator call
    {
        auto** vtable = reinterpret_cast<void**>(rsi->vtable);
        auto* dealloc = reinterpret_cast<void(*)(void*)>(vtable[1]);
        dealloc(rsi);
    }
    goto L_0xeab65;

L_0xeab65:
    // 0xeab65..0xeab7a: basic block 17
    rsi = local_18;
    local_10 = nullptr;

    if (rsi == nullptr) goto L_0xeaabe;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rsi->strong_refs)) != 0) goto L_0xeaabe;

    // 0xeab84..0xeab9d: basic block 19 — vtable[0] destructor call
    {
        auto** vtable = reinterpret_cast<void**>(rsi->vtable);
        auto* dtor = reinterpret_cast<void(*)(void*)>(vtable[0]);
        dtor(rsi);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rsi->weak_refs)) != 0) goto L_0xeaabe;

    // 0xeab9d..0xeabb2: basic block 20 — vtable[1] deallocator call
    {
        auto** vtable = reinterpret_cast<void**>(rsi->vtable);
        auto* dealloc = reinterpret_cast<void(*)(void*)>(vtable[1]);
        dealloc(rsi);
    }
    goto L_0xeaabe;

L_0xeaabe:
    // 0xeaabe..0xeaac4: basic block 5
    if (local_28 != 1) goto L_0xeaadb;

    // 0xeaac4..0xeaadb: basic block 6 — tail call to sub_3b2020
    sub_3b2020(reinterpret_cast<native::sub_3b2020_state*>(local_30));
    return;

L_0xeaadb:
    // 0xeaadb..0xeaaea: basic block 7
    return;
}

} // namespace native::helpers
