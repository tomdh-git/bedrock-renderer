// LIFT 0x678c4c0 size 0x7e9 1.26.62.01 sub_678c4c0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_678c4c0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

// Lift-set callees, declared with the exact x64 ABI observed at the call sites
// in [0x678c4c0, 0x678cca9). These are the native symbols of their own units.
uintptr_t sub_c29a1d0(void* a0, void* a1, void* a2, void* a3, void* a4);
uintptr_t sub_c2aa290(void* self, std::uint32_t a1);
uintptr_t sub_c2adac0(void* self, void* value, std::uint32_t tag, std::uint64_t extra);
uintptr_t sub_c2adfd0(void* a0, void* a1, void* a2, void* a3);
uintptr_t sub_c2ae240(void* a0, void* a1, void* a2);
void*     sub_675d320(void* self);
void*     sub_66b2730(void* out, void* source, void* descriptor, void* arg4,
                      std::uint64_t arg5, void* arg6, std::uint32_t arg7);
void*     sub_e935700(void* a0);
void      sub_eec6d80(void* a0, std::uintptr_t a1);

// crt boundary (docs/data/native_boundary.tsv: 0x1166e0 crt).
extern "C" void sub_1166e0(void);

LIFT_FN(sub_678c4c0, "sub_678c4c0", 0x678c4c0, sub_678c4c0, nullptr);

// Verbatim call instructions from the disassembly of [0x678c4c0, 0x678cca9).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the file stays valid C++.
#if 0
0x678c5a6  call 0xC29A1D0
0x678c5e6  call 0xE935700
0x678c5fc  call 0xC2AA290
0x678c652  call 0xC2AA290
0x678c692  call qword ptr [0xF99FFA0]
0x678c6ec  call qword ptr [0xF99FFA0]
0x678c706  call qword ptr [0xF99FFA0]
0x678c775  call 0xC2ADFD0
0x678c889  call 0x66B2730
0x678c906  call 0xC2ADAC0
0x678c92a  call qword ptr [0xF99FFA0]
0x678c940  call qword ptr [0xF99FFA0]
0x678c98b  call 0xC2ADFD0
0x678c9ca  call 0xC2ADAC0
0x678c9ee  call qword ptr [0xF99FFA0]
0x678ca04  call qword ptr [0xF99FFA0]
0x678ca4f  call 0xC2ADFD0
0x678ca81  call qword ptr [0xF99FFA0]
0x678ca97  call qword ptr [0xF99FFA0]
0x678cab5  call qword ptr [0xF99FFA0]
0x678cacb  call qword ptr [0xF99FFA0]
0x678cae9  call qword ptr [0xF99FFA0]
0x678caff  call qword ptr [0xF99FFA0]
0x678cb25  call qword ptr [0xF99FFA0]
0x678cb3f  call qword ptr [0xF99FFA0]
0x678cb55  call 0x675D320
0x678cb6a  call 0xC2AE240
0x678cb80  call 0x675D320
0x678cb95  call 0xC2AE240
0x678cbdd  call 0x675D320
0x678cbf2  call 0xC2AE240
0x678cc30  call qword ptr [0xF99FFA0]
0x678cc4a  call qword ptr [0xF99FFA0]
0x678cc55  call 0x1166E0
0x678cc77  call 0xEEC6D80
0x678cc8f  call qword ptr [0xF9A8C78]
0x678cc96  call 0x1166E0
0x678cc9c  call 0x1166E0
0x678cca2  call 0x1166E0
#endif

namespace {

using vfunc_t = void (*)(void*);

// CFG dispatch thunk slot 0xF99FFA0 does `jmp rax`: the call sites load the
// vtable slot into RAX and call through the thunk. Calling the slot directly is
// the same operation with the same arguments.
void retain_ctrl(void* raw) {
    if (raw == nullptr) return;
    _InterlockedIncrement(
        reinterpret_cast<volatile long*>(&static_cast<sub_678c4c0_ctrl*>(raw)->strong));
}

void release_ctrl(void* raw) {
    if (raw == nullptr) return;
    auto* c = static_cast<sub_678c4c0_ctrl*>(raw);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&c->strong)) != 0) return;
    void** vt = *reinterpret_cast<void***>(c);
    reinterpret_cast<vfunc_t>(vt[0])(c);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&c->weak)) != 0) return;
    vt = *reinterpret_cast<void***>(c);
    reinterpret_cast<vfunc_t>(vt[1])(c);
}

struct exc_t {
    void*         f0;
    std::uint64_t f8;
    std::uint64_t f10;
};

} // namespace

static_assert(offsetof(sub_678c4c0_out, f38) == 0x38, "sub_678c4c0 output layout");
static_assert(offsetof(sub_678c4c0_entry, variant28) == 0x28, "sub_678c4c0 entry layout");

void sub_678c4c0(void* a0, void* a1, void* a2, void* a3, void* a4) {
    auto* out = static_cast<sub_678c4c0_out*>(a0);
    auto* entry = static_cast<sub_678c4c0_entry*>(a4);
    void* ctx = a1;
    void* meshRef = a2;

    sub_678c4c0_sp meshLocal;   // [rbp]
    sub_678c4c0_sp p1;          // [rbp-0x30]
    sub_678c4c0_sp p2;          // [rbp-0x20]
    sub_678c4c0_sp p3;          // [rbp-0x40]
    sub_678c4c0_sp tmpB;        // [rbp-0x10] (pair for sub_66b2730)
    sub_678c4c0_scratch sc;     // [rbp+0x10]
    sub_678c4c0_name nm;        // [rbp+0x10] (variant 1 name descriptor)
    exc_t exc;
    void* containerPtr;         // [rbp-0x10] (container address slot)
    void* mesh;
    void* rec;
    void* c;
    void* obj;
    void** vt;
    std::uint64_t recordArg;
    std::uint64_t count;
    std::uint64_t idx;
    std::uint64_t* arr;
    std::uint32_t si;           // startIndex (edi / r14d)
    std::uint32_t ic;           // indexCount (esi / ebx)
    std::uint8_t tag;

    // 0x678c4c0..0x678c509: prologue, argument remap, variant dispatch
    if (entry->variant28 == 0) goto L_62b;
    if (entry->variant28 != 1) goto L_cc55;

    // 0x678c509..0x678c5b6: variant 1 preamble, output reset, record select
    mesh = reinterpret_cast<void*>(entry->f00);
    rec = reinterpret_cast<std::uint8_t*>(mesh)
        + static_cast<std::uint64_t>(entry->idx10) * 0x50;
    out->f0 = *reinterpret_cast<void**>(*reinterpret_cast<void**>(ctx));
    out->f38 = 0;
    out->f40 = 0;
    out->f48 = 0;
    out->f8[0] = 0;
    out->f8[1] = 0;
    out->f18[0] = 0;
    out->f18[1] = 0;
    out->f50 = ctx;
    recordArg = *reinterpret_cast<std::uint64_t*>(
        reinterpret_cast<std::uint8_t*>(rec) + 0x38);

    // 0x678c551..0x678c5a6: name descriptor {tag, "RenderChunk", 11, 15, 0},
    // then sub_c29a1d0(rec->f38, rec, &name, out, passRecord)
    nm.tag = 0x48C1C16A03CAD660ULL;
    nm.buf[0] = 'R'; nm.buf[1] = 'e'; nm.buf[2] = 'n'; nm.buf[3] = 'd';
    nm.buf[4] = 'e'; nm.buf[5] = 'r'; nm.buf[6] = 'C'; nm.buf[7] = 'h';
    nm.buf[8] = 'u'; nm.buf[9] = 'n'; nm.buf[10] = 'k';
    nm.buf[11] = 0; nm.buf[12] = 0; nm.buf[13] = 0; nm.buf[14] = 0;
    nm.buf[15] = 0;
    nm.size = 0xB;
    nm.capacity = 0xF;
    nm.extra = 0;
    sub_c29a1d0(reinterpret_cast<void*>(static_cast<std::uintptr_t>(recordArg)),
                rec, &nm, out, a3);

    // 0x678c5ac..0x678c5e6: name destructor (frees only when capacity >= 0x10)
    if (nm.capacity >= 0x10) {
        void* ptr = *reinterpret_cast<void**>(nm.buf);
        std::uint64_t freed = nm.capacity + 1;
        if (freed >= 0x1000) {
            std::uint64_t header = *(reinterpret_cast<std::uint64_t*>(ptr) - 1);
            std::uint64_t adjusted = reinterpret_cast<std::uint64_t>(
                reinterpret_cast<std::uint8_t*>(ptr) - 8);
            if (adjusted - header >= 0x20) goto L_cc7c;
            freed = nm.capacity + 0x28;
            (void)freed;
            ptr = reinterpret_cast<void*>(header);
        }
        sub_e935700(ptr);
    }

    // 0x678c5eb..0x678c5f6: mode selector
    if (entry->mode30 == 0) goto L_711;

    // 0x678c5f6..0x678c62b: variant 1, id source (meshRef smart pointer)
    sub_c2aa290(meshRef, *reinterpret_cast<std::uint32_t*>(
        reinterpret_cast<std::uint8_t*>(rec) + 0x48));
    si = entry->startIndex34;
    ic = entry->indexCount38;
    c = reinterpret_cast<sub_678c4c0_meshref*>(meshRef)->f50;
    if (c == nullptr) goto L_960;
    retain_ctrl(c);
    c = reinterpret_cast<sub_678c4c0_meshref*>(meshRef)->f50;
    goto L_962;
L_960:
    c = nullptr;
L_962:
    // 0x678c962..0x678c9a5: tagged-3 visit over the meshRef smart pointer
    sc.f0 = reinterpret_cast<sub_678c4c0_meshref*>(meshRef)->f48;
    sc.f8 = c;
    sc.tag = 3;
    containerPtr = reinterpret_cast<std::uint8_t*>(out) + 0x28;
    sub_c2adfd0(reinterpret_cast<void*>(static_cast<std::uintptr_t>(4)),
                &containerPtr, &sc, nullptr);
    tag = sc.tag;
    if (tag >= 3) goto L_cb72;
    out->f40 = si;
    out->f48 = ic;
    goto L_cbbb;

L_711:
    // 0x678c711..0x678c7a3: variant 1, element source from entry->f08
    si = entry->startIndex34;
    ic = entry->indexCount38;
    arr = reinterpret_cast<std::uint64_t*>(entry->f08);
    idx = static_cast<std::uint64_t>(entry->idx10);
    sc.f0 = nullptr;
    sc.f8 = nullptr;
    c = reinterpret_cast<sub_678c4c0_element*>(
        reinterpret_cast<std::uint8_t*>(arr) + idx * 0x18)->ctrl;
    if (c != nullptr) retain_ctrl(c); else c = nullptr;
    sc.f0 = reinterpret_cast<sub_678c4c0_element*>(
        reinterpret_cast<std::uint8_t*>(arr) + idx * 0x18)->ptr;
    sc.f8 = c;
    sc.tag = 3;
    containerPtr = reinterpret_cast<std::uint8_t*>(out) + 0x28;
    sub_c2adfd0(reinterpret_cast<void*>(static_cast<std::uintptr_t>(4)),
                &containerPtr, &sc, nullptr);
    tag = sc.tag;
    if (tag >= 3) goto L_cb47;
    out->f40 = si;
    out->f48 = ic;
    goto L_cbbb;

L_62b:
    // 0x678c62b..0x678c64d: variant 0 head, count overflow check, mesh select
    count = entry->count18;
    if ((count >> 32) != 0) goto L_cc5a;
    mesh = reinterpret_cast<void*>(entry->f00);
    meshLocal.ptr = nullptr;
    meshLocal.ctrl = nullptr;
    if (entry->mode30 != 1) goto L_6af;

    // 0x678c64d..0x678c6af: variant 0, id source (meshRef smart pointer)
    sub_c2aa290(meshRef, static_cast<std::uint32_t>(count));
    c = reinterpret_cast<sub_678c4c0_meshref*>(meshRef)->f50;
    if (c == nullptr) goto L_793;
    retain_ctrl(c);
    {
        void* old = meshLocal.ctrl;
        meshLocal.ptr = reinterpret_cast<sub_678c4c0_meshref*>(meshRef)->f48;
        meshLocal.ctrl = reinterpret_cast<sub_678c4c0_meshref*>(meshRef)->f50;
        if (old != nullptr) release_ctrl(old);
    }
    goto L_7a3;
L_793:
    meshLocal.ptr = reinterpret_cast<sub_678c4c0_meshref*>(meshRef)->f48;
    meshLocal.ctrl = nullptr;
    goto L_7a3;

L_6af:
    // 0x678c6af..0x678c711: variant 0, element source from entry->f08
    arr = reinterpret_cast<std::uint64_t*>(entry->f08);
    c = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(arr) + 0x48);
    if (c == nullptr) goto L_749;
    retain_ctrl(c);
    {
        void* old = meshLocal.ctrl;
        meshLocal.ptr = *reinterpret_cast<void**>(
            reinterpret_cast<std::uint8_t*>(arr) + 0x40);
        meshLocal.ctrl = c;
        if (old != nullptr) release_ctrl(old);
    }
    goto L_7a3;
L_749:
    meshLocal.ptr = *reinterpret_cast<void**>(
        reinterpret_cast<std::uint8_t*>(arr) + 0x40);
    meshLocal.ctrl = nullptr;

L_7a3:
    // 0x678c7a3..0x678c7b3: start/count snapshot and mesh flag test
    si = entry->startIndex34;
    ic = entry->indexCount38;
    if (reinterpret_cast<sub_678c4c0_meshnode*>(mesh)->flag40 != 1) goto L_7cd;

    // 0x678c7b3..0x678c7e9: three-stream merge, copy 1 (local smart pointer)
    p1.ptr = meshLocal.ptr;
    p1.ctrl = meshLocal.ctrl;
    if (p1.ctrl != nullptr) retain_ctrl(p1.ctrl);

    // 0x678c7e9..0x678c837: copy 2 (mesh->f60 / mesh->f68)
    c = reinterpret_cast<sub_678c4c0_meshnode*>(mesh)->f68;
    if (c != nullptr) retain_ctrl(c); else c = nullptr;
    p2.ptr = reinterpret_cast<sub_678c4c0_meshnode*>(mesh)->f60;
    p2.ctrl = c;

    // 0x678c837..0x678c896: copy 3 (mesh->f48 / mesh->f50)
    p3.ptr = nullptr;
    p3.ctrl = nullptr;
    c = reinterpret_cast<sub_678c4c0_meshnode*>(mesh)->f50;
    if (c != nullptr) retain_ctrl(c); else c = nullptr;
    p3.ptr = reinterpret_cast<sub_678c4c0_meshnode*>(mesh)->f48;
    p3.ctrl = c;

    // 0x678c896..0x678c8e9: output reset and 2-armed value from copy 3
    out->f0 = *reinterpret_cast<void**>(*reinterpret_cast<void**>(ctx));
    out->f38 = 0;
    out->f40 = 0;
    out->f48 = 0;
    out->f8[0] = 0;
    out->f8[1] = 0;
    out->f18[0] = 0;
    out->f18[1] = 0;
    out->f50 = ctx;
    sc.f0 = nullptr;
    sc.f8 = nullptr;
    c = p3.ctrl;
    if (c != nullptr) retain_ctrl(c); else c = nullptr;
    sc.f0 = p3.ptr;
    sc.f8 = c;
    sc.kind = 2;
    sub_c2adac0(out, &sc, 0u, count);

    // 0x678c8e9..0x678c946: consume result 1, 2-armed value from copy 2
    if (sc.kind == 2) release_ctrl(sc.f8);
    sc.f0 = nullptr;
    sc.f8 = nullptr;
    c = p2.ctrl;
    if (c != nullptr) retain_ctrl(c); else c = nullptr;
    sc.f0 = p2.ptr;
    sc.f8 = c;
    sc.kind = 2;
    sub_c2adac0(out, &sc, 0u, count);

    // 0x678c946..0x678c9ac: consume result 2, tagged-3 value from copy 1
    if (sc.kind == 2) release_ctrl(sc.f8);
    sc.f0 = nullptr;
    sc.f8 = nullptr;
    c = p1.ctrl;
    if (c != nullptr) retain_ctrl(c); else c = nullptr;
    sc.f0 = p1.ptr;
    sc.f8 = c;
    sc.tag = 3;
    containerPtr = reinterpret_cast<std::uint8_t*>(out) + 0x28;
    sub_c2adfd0(reinterpret_cast<void*>(static_cast<std::uintptr_t>(4)),
                &containerPtr, &sc, nullptr);

    // 0x678c9ac..0x678ca69: store start/count and consume result 3
    tag = sc.tag;
    if (tag >= 3) goto L_cbcf;
    out->f40 = si;
    out->f48 = ic;
    goto L_ca69;

L_7cd:
    // 0x678c7cd..0x678c85f: two smart-pointer arguments for sub_66b2730
    sc.f0 = nullptr;
    sc.f8 = nullptr;
    c = meshLocal.ctrl;
    if (c != nullptr) retain_ctrl(c); else c = nullptr;
    sc.f0 = meshLocal.ptr;
    sc.f8 = c;
    tmpB.ptr = nullptr;
    tmpB.ctrl = nullptr;
    c = reinterpret_cast<sub_678c4c0_meshnode*>(mesh)->f50;
    if (c != nullptr) retain_ctrl(c); else c = nullptr;
    tmpB.ptr = reinterpret_cast<sub_678c4c0_meshnode*>(mesh)->f48;
    tmpB.ctrl = c;

    // 0x678c85f..0x678c894: sub_66b2730(out, ctx, &mesh pair, &local pair, count,
    // indexCount, startIndex)
    sub_66b2730(out, ctx, &tmpB, &sc, count,
                reinterpret_cast<void*>(static_cast<std::uintptr_t>(ic)), si);
    goto L_cb05;

L_cb47:
    // 0x678cb47..0x678cb72: tagged-3 consume for the entry->f08 variant
    if (tag != 3) goto L_cc96;
    obj = sub_675d320(reinterpret_cast<std::uint8_t*>(out->f50) + 8);
    sub_c2ae240(reinterpret_cast<std::uint8_t*>(obj) + 0x50, &containerPtr, &sc);
    goto L_cb9b;

L_cb72:
    // 0x678cb72..0x678cb9b: tagged-3 consume for the meshRef variant
    if (tag != 3) goto L_cc9c;
    obj = sub_675d320(reinterpret_cast<std::uint8_t*>(out->f50) + 8);
    sub_c2ae240(reinterpret_cast<std::uint8_t*>(obj) + 0x50, &containerPtr, &sc);

L_cb9b:
    // 0x678cb9b..0x678cbbb: store start/count, release the tagged-3 control
    tag = sc.tag;
    out->f40 = si;
    out->f48 = ic;
    if (tag != 3) goto L_cbbb;
    if (sc.f8 == nullptr) goto L_cbbb;

L_cb12:
    // 0x678cb12..0x678cb47: strong/weak release through the vtable
    release_ctrl(sc.f8);
    goto L_cbbb;

L_cbcf:
    // 0x678cbcf..0x678cc10: tagged-3 consume for the three-stream merge
    if (tag != 3) goto L_cca2;
    obj = sub_675d320(reinterpret_cast<std::uint8_t*>(out->f50) + 8);
    sub_c2ae240(reinterpret_cast<std::uint8_t*>(obj) + 0x50, &containerPtr, &sc);
    out->f40 = si;
    out->f48 = ic;
    if (sc.tag != 3) goto L_ca69;

L_cc10:
    // 0x678cc10..0x678cc55: release the tagged-3 control, then common cleanup
    if (sc.f8 == nullptr) goto L_ca69;
    release_ctrl(sc.f8);
    goto L_ca69;

L_ca69:
    // 0x678ca69..0x678cb05: release the three copied control blocks
    release_ctrl(p3.ctrl);
    release_ctrl(p2.ctrl);
    release_ctrl(p1.ctrl);

L_cb05:
    // 0x678cb05..0x678cb12: release the local smart pointer control block
    release_ctrl(meshLocal.ctrl);

L_cbbb:
    // 0x678cbbb..0x678cbd5: epilogue
    (void)vt;
    (void)a3;
    return;

L_cc55:
    // 0x678cc55..0x678cc5a: invalid variant
    sub_1166e0();

L_cc5a:
    // 0x678cc5a..0x678cc7c: count-does-not-fit exception object + throw
    exc.f0 = reinterpret_cast<void*>(native::imageBase() + 0xF08E738);
    exc.f8 = 0;
    exc.f10 = 0;
    sub_eec6d80(&exc, native::imageBase() + 0xFB3B080);

L_cc7c:
    // 0x678cc7c..0x678cc96: invalid aligned delete -> import slot 0xF9A8C78
    using import_fn = uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
    native::gameData<import_fn>(0xF9A8C78)(0, 0, 0, 0);

L_cc96:
    // 0x678cc96..0x678cca9: unreachable failure tails
    sub_1166e0();

L_cc9c:
    sub_1166e0();

L_cca2:
    sub_1166e0();
}

} // namespace native::helpers
