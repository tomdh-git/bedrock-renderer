// LIFT 0x66a0f60 size 0x3ba 1.26.62.01 sub_66a0f60
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66a0f60.h"
#include "client/features/render/native/helpers/sub_675d320.h"
#include "client/features/render/native/helpers/sub_c2aa290.h"
#include "client/features/render/native/helpers/sub_c2adac0.h"
#include "client/features/render/native/helpers/sub_c2adfd0.h"
#include "client/features/render/native/helpers/sub_c2ae240.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

extern "C" void sub_1166e0(void);

namespace native::helpers {

LIFT_FN(sub_66a0f60, "sub_66a0f60", 0x66a0f60, sub_66a0f60, nullptr);

// Verbatim call instructions from the disassembly of [0x66a0f60, 0x66a131a) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x66a0fae  call 0xC2AA290
0x66a1019  call qword ptr [0xF99FFA0]
0x66a102f  call qword ptr [0xF99FFA0]
0x66a10b5  call qword ptr [0xF99FFA0]
0x66a10cb  call qword ptr [0xF99FFA0]
0x66a111f  call 0xC2ADAC0
0x66a1143  call qword ptr [0xF99FFA0]
0x66a1159  call qword ptr [0xF99FFA0]
0x66a117f  call qword ptr [0xF99FFA0]
0x66a1195  call qword ptr [0xF99FFA0]
0x66a1209  call 0xC2ADFD0
0x66a1245  call qword ptr [0xF99FFA0]
0x66a1262  call qword ptr [0xF99FFA0]
0x66a127e  call 0x675D320
0x66a1293  call 0xC2AE240
0x66a12d8  call qword ptr [0xF99FFA0]
0x66a12f5  call qword ptr [0xF99FFA0]
0x66a1313  call 0x1166E0
#endif

// Intrusive refcounted-control release used at every `lock dec [x+8]` / `lock dec [x+0xC]`
// site (0x66a100a-0x66a1035, 0x66a10a6-0x66a10e2, 0x66a1134-0x66a115f,
// 0x66a1170-0x66a119b, 0x66a122f-0x66a1303). The `call qword ptr [0xF99FFA0]` sites are
// the guarded indirect calls to the vtable slots held in RAX.
namespace {
using vfunc_t = void (*)(void*);

void release_ctrl(void* raw) {
    if (raw == nullptr) return;
    auto* c = static_cast<sub_66a0f60_ctrl*>(raw);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&c->strong)) != 0) return;
    void** vt = *reinterpret_cast<void***>(c);
    reinterpret_cast<vfunc_t>(vt[0])(c);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&c->weak)) != 0) return;
    vt = *reinterpret_cast<void***>(c);
    reinterpret_cast<vfunc_t>(vt[1])(c);
}
} // namespace

static_assert(offsetof(sub_66a0f60_rcx, f50) == 0x50, "sub_66a0f60 output layout");
static_assert(offsetof(sub_66a0f60_ctrl, strong) == 0x8, "sub_66a0f60 control layout");

void* sub_66a0f60(void* a0, void* a1, void* a2, void* a3,
                  std::uint32_t a4, std::uint32_t a5, std::uint32_t a6) {
    auto* out = static_cast<sub_66a0f60_rcx*>(a0);
    auto* a1p = static_cast<sub_66a0f60_rdx*>(a1);
    auto* a2p = static_cast<sub_66a0f60_r8*>(a2);
    auto* a3p = static_cast<sub_66a0f60_r9*>(a3);

    void* n0 = nullptr;
    void* r14v = nullptr;
    void* spx_ptr = nullptr;
    void* spx_ctrl = nullptr;
    void* sp2_ptr = nullptr;
    void* sp2_ctrl = nullptr;
    sub_66a0f60_scratch scratch{};
    int edi = static_cast<int>(a4);
    std::uint32_t r14d = 0;
    std::uint64_t count = 0;
    void* p28 = nullptr;
    std::uint8_t tag = 0;
    void* c = nullptr;
    void* old = nullptr;
    void* p = nullptr;
    void* q = nullptr;
    std::uint32_t sel = 0;

    // 0x66a0f60..0x66a0f8f: block 0  (prologue; rbx=a1, r15=a0)
    n0 = a3p->f0;
    // 0x66a0f8a..0x66a0f8d  je -> L_fd2
    if (n0 == nullptr) goto L_fd2;

    // 0x66a0f8f..0x66a0f98: block 1
    r14v = static_cast<sub_66a0f60_rax*>(n0)->f18;
    if (r14v == nullptr) goto L_fd2;

    // 0x66a0f98..0x66a0f9f: block 2
    if (static_cast<sub_66a0f60_r14*>(r14v)->f28 != 2) goto L_fd2;

    // 0x66a0f9f..0x66a0fc8: block 3
    edi = static_cast<int>(a4);
    sub_c2aa290(a2, a4);
    spx_ptr = nullptr;
    spx_ctrl = nullptr;

    // 0x66a0fbb..0x66a0fd0: block 4 (inc the source control block)
    spx_ptr = a2p->f48;
    spx_ctrl = a2p->f50;
    if (spx_ctrl != nullptr)
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&static_cast<sub_66a0f60_ctrl*>(spx_ctrl)->strong));

    // 0x66a104c..0x66a1091: block 12
L_104c:
    out->f0 = *static_cast<void**>(a1p->f0);
    out->f38 = 0;
    out->f40 = 0;
    out->f48 = 0;
    out->f8[0] = 0;
    out->f8[1] = 0;
    out->f18[0] = 0;
    out->f18[1] = 0;
    out->f50 = a1;
    sp2_ptr = nullptr;
    sp2_ctrl = nullptr;
    c = reinterpret_cast<void*>(static_cast<sub_66a0f60_r14*>(r14v)->f0[1]);
    if (c == nullptr) goto L_10d3;

    // 0x66a1091..0x66a10a6: block 13 (copy the visited node's smart pointer)
    _InterlockedIncrement(reinterpret_cast<volatile long*>(&static_cast<sub_66a0f60_ctrl*>(c)->strong));
    old = sp2_ctrl;
    sp2_ptr = reinterpret_cast<void*>(static_cast<sub_66a0f60_r14*>(r14v)->f0[0]);
    sp2_ctrl = c;
    // 0x66a10a6..0x66a10d3: blocks 14-16
    if (old != nullptr) release_ctrl(old);
    goto L_10e2;

    // 0x66a10d3..0x66a10e2: block 17
L_10d3:
    sp2_ptr = reinterpret_cast<void*>(static_cast<sub_66a0f60_r14*>(r14v)->f0[0]);
    sp2_ctrl = nullptr;

    // 0x66a10e2..0x66a112b: blocks 18-21 (build the 2-armed temporary)
L_10e2:
    scratch.f0 = nullptr;
    scratch.f8 = nullptr;
    c = sp2_ctrl;
    if (c != nullptr)
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&static_cast<sub_66a0f60_ctrl*>(c)->strong));
    scratch.f0 = sp2_ptr;
    scratch.f8 = c;
    scratch.f18 = 2;
    sub_c2adac0(out, &scratch, 0,
                static_cast<std::uint64_t>(static_cast<std::int64_t>(static_cast<std::int32_t>(a4))));
    // 0x66a1125..0x66a114f: blocks 22-25
    if (scratch.f18 == 2) release_ctrl(scratch.f8);

    // 0x66a115f..0x66a11a4: blocks 26-30
    r14d = a6;
    if (r14d == 0) goto L_11c1;

    // 0x66a11a4..0x66a11e1: blocks 31-32,36 (loop head)
L_11a4:
    count = static_cast<std::uint64_t>(r14d);
    scratch.f0 = nullptr;
    scratch.f8 = nullptr;
    c = spx_ctrl;
    if (c != nullptr)
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&static_cast<sub_66a0f60_ctrl*>(c)->strong));

    // 0x66a11e1..0x66a1222: block 37 (build the 3-armed temporary)
L_11e1:
    edi = static_cast<int>(a5);
    scratch.f0 = spx_ptr;
    scratch.f8 = c;
    scratch.f10 = 3;
    p28 = &out->f28;
    sub_c2adfd0(reinterpret_cast<void*>(static_cast<std::uintptr_t>(4)),
                reinterpret_cast<SmartPointerContainer*>(&p28),
                reinterpret_cast<SourceData*>(&scratch),
                reinterpret_cast<void*>(static_cast<std::uintptr_t>(
                    static_cast<std::int64_t>(static_cast<std::int32_t>(a4)))));
    tag = scratch.f10;
    if (tag >= 3) goto L_1270;

    // 0x66a1217..0x66a1222: block 38
    out->f40 = static_cast<std::uint32_t>(edi);
    out->f48 = count;
    goto L_1222;

    // 0x66a1270..0x66a12b5: blocks 43-44
L_1270:
    if (tag != 3) goto L_1313;
    p = static_cast<std::uint8_t*>(out->f50) + 8;
    q = sub_675d320(p);
    sub_c2ae240(static_cast<std::uint8_t*>(q) + 0x50, &p28, &scratch);
    tag = scratch.f10;
    out->f40 = static_cast<std::uint32_t>(edi);
    out->f48 = count;
    if (tag != 3) goto L_1222;
    // 0x66a12b5..0x66a1303: blocks 45-48
    release_ctrl(scratch.f8);
    goto L_1222;

    // 0x66a11c1..0x66a11df: blocks 33-35,49,50 (derive count when a6 == 0)
L_11c1:
    sel = *reinterpret_cast<std::uint32_t*>(a2);
    if (sel == 1) {
        r14d = static_cast<std::uint32_t>(edi);
        goto L_11a4;
    }
    if (sel != 0) {
        r14d = 0;
        goto L_11a4;
    }
    edi = static_cast<int>(static_cast<std::uint32_t>(edi) >> 1);
    edi = static_cast<int>(static_cast<std::uint32_t>(edi) & 0xFFFFFFFEu);
    r14d = static_cast<std::uint32_t>(edi) + static_cast<std::uint32_t>(edi) * 2u;
    goto L_11a4;

    // 0x66a1222..0x66a1303: blocks 39-42 (release source smart pointer)
L_1222:
    release_ctrl(spx_ctrl);
    goto L_1001;

    // 0x66a0fd2..0x66a1001: block 5 (empty result path)
L_fd2:
    out->f0 = *static_cast<void**>(a1p->f0);
    out->f38 = 0;
    out->f40 = 0;
    out->f48 = 0;
    out->f8[0] = 0;
    out->f8[1] = 0;
    out->f18[0] = 0;
    out->f18[1] = 0;
    out->f50 = a1;
    goto L_1001;

    // 0x66a1001..0x66a104a: blocks 6-10 (release a3 control, return a0)
L_1001:
    release_ctrl(a3p->f8);
    return out;

    // 0x66a1313..0x66a131a: block 51 (unreachable failure path)
L_1313:
    sub_1166e0();
    return out;
}

} // namespace native::helpers
