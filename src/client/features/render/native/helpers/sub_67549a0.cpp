// LIFT 0x67549a0 size 0x28c 1.26.62.01 sub_67549a0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67549a0.h"

#include <cstdint>

namespace native::helpers {

LIFT_FN(sub_67549a0, "sub_67549a0", 0x67549a0, sub_67549a0, nullptr);

// Verbatim call instructions from the disassembly of [0x67549a0, 0x6754c2c) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6754ace  call qword ptr [0xF99FFA0]
0x6754af4  call qword ptr [0xF99FFA0]
0x6754b3f  call qword ptr [0xF99FFA0]
0x6754b65  call qword ptr [0xF99FFA0]
0x6754bb0  call qword ptr [0xF99FFA0]
0x6754bd6  call qword ptr [0xF99FFA0]
#endif

static_assert(offsetof(sub_67549a0_rcx, f188) == 0x188, "layout assertion: rcx f188 at 0x188");
static_assert(offsetof(sub_67549a0_rdx, ff8) == 0xf8, "layout assertion: rdx ff8 at 0xf8");

// Vtable helper: each object's first field (offset +0x00) is its vtable pointer.
// Slot 1 lives at vtable[+0x08], slot 4 at vtable[+0x20]. Each virtual function takes
// (object pointer, rdx_arg) and returns a pointer.
using VtFn = void* (*)(void*, void*);

static inline void* vt_slot1(void* obj, void* rdx_arg) {
    void** vtable = reinterpret_cast<void**>(obj);
    return reinterpret_cast<VtFn>(vtable[1])(obj, rdx_arg);
}

static inline void* vt_slot4(void* obj, void* rdx_arg) {
    void** vtable = reinterpret_cast<void**>(obj);
    return reinterpret_cast<VtFn>(vtable[4])(obj, rdx_arg);
}

uintptr_t sub_67549a0(void* a0, void* a1) {
    auto* dst = reinterpret_cast<sub_67549a0_rcx*>(a0);
    auto* src = reinterpret_cast<sub_67549a0_rdx*>(a1);
    void* rbx = nullptr;
    void* rbx2 = nullptr;
    void* rbx3 = nullptr;
    void* tmp_f8 = nullptr;
    void* tmp_f138 = nullptr;
    void* tmp_f178 = nullptr;

    // 0x67549a0..0x67549d3: basic block 0
    dst->f10 = src->f10;
    dst->f0[0] = src->f0[0];
    dst->f0[1] = src->f0[1];
    dst->f18 = src->f18;
    dst->f1c = src->f1c;
    dst->f48 = 0;
    if (src->f48 != 1) goto L_0x6754a0c;
    L_0x67549d3:;

    // 0x67549d3..0x6754a0c: basic block 1
    dst->f30[0] = 0;
    dst->f30[1] = 0;
    dst->f20[0] = 0;
    dst->f20[1] = 0;
    dst->f30[1] = src->f30[1];
    dst->f30[0] = src->f30[0];
    dst->f20[1] = src->f20[1];
    dst->f20[0] = src->f20[0];
    src->f30[0] = 0;
    src->f30[1] = 0xF;
    // 0x67549fe: mov byte ptr [rdi+0x20],0  -- only the first byte of f20[0] is cleared
    *reinterpret_cast<std::uint8_t*>(&src->f20[0]) = 0;
    dst->f40 = src->f40;
    dst->f48 = 1;
    goto L_0x6754a0c;
    L_0x6754a0c:;

    // 0x6754a0c..0x6754aab: basic block 2
    dst->f60 = src->f60;
    dst->f50[0] = src->f50[0];
    dst->f50[1] = src->f50[1];
    dst->f78[0] = 0;
    dst->f78[1] = 0;
    dst->f68[0] = 0;
    dst->f68[1] = 0;
    dst->f78[1] = src->f78[1];
    dst->f78[0] = src->f78[0];
    dst->f68[1] = src->f68[1];
    dst->f68[0] = src->f68[0];
    src->f78[0] = 0;
    src->f78[1] = 0xF;
    // 0x6754a4a: mov byte ptr [rdi+0x68],0  -- only the first byte of f68[0] is cleared
    *reinterpret_cast<std::uint8_t*>(&src->f68[0]) = 0;
    // 0x88: 8-byte store, then 0x8E: 8-byte store (overlapping; both reads happen before either write)
    {
        void* v88 = src->f88;
        std::uint64_t v8e = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(src) + 0x8E);
        dst->f88 = v88;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(dst) + 0x8E) = v8e;
    }
    dst->fb8 = src->fb8;
    dst->f98[0] = src->f98[0];
    dst->f98[1] = src->f98[1];
    dst->fa8[0] = src->fa8[0];
    dst->fa8[1] = src->fa8[1];
    dst->ff8 = nullptr;
    tmp_f8 = src->ff8;
    if (tmp_f8 == nullptr) goto L_0x6754b05;
    L_0x6754aab:;

    // 0x6754aab..0x6754ab7: basic block 3
    rbx = reinterpret_cast<std::uint8_t*>(src) + 0xC0;
    if (tmp_f8 == rbx) goto L_0x6754ac0;
    L_0x6754ab7:;

    // 0x6754ab7..0x6754ac0: basic block 4
    dst->ff8 = tmp_f8;
    goto L_0x6754afa;

    // 0x6754ac0..0x6754ae7: basic block 5
    L_0x6754ac0:;
    {
        void* ret = vt_slot1(tmp_f8, reinterpret_cast<std::uint8_t*>(dst) + 0xC0);
        dst->ff8 = ret;
        tmp_f8 = dst->ff8;
        if (tmp_f8 == nullptr) goto L_0x6754b05;
        L_0x6754ae7:;
    }

    // 0x6754ae7..0x6754afa: basic block 6
    {
        void* rdx_arg = reinterpret_cast<void*>((tmp_f8 != rbx) ? 1 : 0);
        vt_slot4(tmp_f8, rdx_arg);
    }
    goto L_0x6754afa;

    // 0x6754afa..0x6754b05: basic block 7
    L_0x6754afa:;
    src->ff8 = nullptr;
    L_0x6754b05:;

    // 0x6754b05..0x6754b1c: basic block 8
    dst->f138 = nullptr;
    tmp_f138 = src->f138;
    if (tmp_f138 == nullptr) goto L_0x6754b76;
    L_0x6754b1c:;

    // 0x6754b1c..0x6754b28: basic block 9
    rbx2 = reinterpret_cast<std::uint8_t*>(src) + 0x100;
    if (tmp_f138 == rbx2) goto L_0x6754b31;
    L_0x6754b28:;

    // 0x6754b28..0x6754b31: basic block 10
    dst->f138 = tmp_f138;
    goto L_0x6754b6b;

    // 0x6754b31..0x6754b58: basic block 11
    L_0x6754b31:;
    {
        void* ret = vt_slot1(tmp_f138, reinterpret_cast<std::uint8_t*>(dst) + 0x100);
        dst->f138 = ret;
        tmp_f138 = src->f138;
        if (tmp_f138 == nullptr) goto L_0x6754b76;
        L_0x6754b58:;
    }

    // 0x6754b58..0x6754b6b: basic block 12
    {
        void* rdx_arg = reinterpret_cast<void*>((tmp_f138 != rbx2) ? 1 : 0);
        vt_slot4(tmp_f138, rdx_arg);
    }
    goto L_0x6754b6b;

    // 0x6754b6b..0x6754b76: basic block 13
    L_0x6754b6b:;
    src->f138 = nullptr;
    L_0x6754b76:;

    // 0x6754b76..0x6754b8d: basic block 14
    dst->f178 = nullptr;
    tmp_f178 = src->f178;
    if (tmp_f178 == nullptr) goto L_0x6754be7;
    L_0x6754b8d:;

    // 0x6754b8d..0x6754b99: basic block 15
    rbx3 = reinterpret_cast<std::uint8_t*>(src) + 0x140;
    if (tmp_f178 == rbx3) goto L_0x6754ba2;
    L_0x6754b99:;

    // 0x6754b99..0x6754ba2: basic block 16
    dst->f178 = tmp_f178;
    goto L_0x6754bdc;

    // 0x6754ba2..0x6754bc9: basic block 17
    L_0x6754ba2:;
    {
        void* ret = vt_slot1(tmp_f178, reinterpret_cast<std::uint8_t*>(dst) + 0x140);
        dst->f178 = ret;
        tmp_f178 = src->f178;
        if (tmp_f178 == nullptr) goto L_0x6754be7;
        L_0x6754bc9:;
    }

    // 0x6754bc9..0x6754bdc: basic block 18
    {
        void* rdx_arg = reinterpret_cast<void*>((tmp_f178 != rbx3) ? 1 : 0);
        vt_slot4(tmp_f178, rdx_arg);
    }
    goto L_0x6754bdc;

    // 0x6754bdc..0x6754be7: basic block 19
    L_0x6754bdc:;
    src->f178 = nullptr;
    L_0x6754be7:;

    // 0x6754be7..0x6754c2c: basic block 20
    dst->f180 = src->f180;
    dst->f188[0] = 0;
    dst->f188[1] = 0;
    dst->f188[0] = src->f188[0];
    dst->f188[1] = src->f188[1];
    src->f188[0] = nullptr;
    src->f188[1] = nullptr;
    return reinterpret_cast<uintptr_t>(dst);
}

} // namespace native::helpers
