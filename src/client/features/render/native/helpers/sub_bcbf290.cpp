// LIFT 0xbcbf290 size 0x111 1.26.62.01 sub_bcbf290
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bcbf290.h"

// Callee signatures (native symbols). Declared here instead of including the
// callee headers because those headers redeclare extern "C" _Mtx_lock /
// _Mtx_unlock which conflict with declarations already visible via Pch.h.
namespace native {
struct _Mtx;
void sub_eec59f0(struct _Mtx* mtx);
void sub_eec5a00(int errorCode);
void sub_eec5a10(struct _Mtx* mtx);
} // namespace native

#include "client/features/render/native/helpers/sub_567d8b0.h"


namespace native::helpers {

LIFT_FN(sub_bcbf290, "sub_bcbf290", 0xbcbf290, sub_bcbf290, nullptr);

static_assert(offsetof(sub_bcbf290_rcx, vfptr) == 0x8, "sub_0xbcbf290 rcx+0x8 layout");
static_assert(offsetof(sub_bcbf290_rcx, listBegin) == 0x80, "sub_0xbcbf290 rcx+0x80 layout");
static_assert(offsetof(sub_bcbf290_rcx, listEnd) == 0x88, "sub_0xbcbf290 rcx+0x88 layout");
static_assert(offsetof(sub_bcbf290_rcx, mtx) == 0x98, "sub_0xbcbf290 rcx+0x98 layout");
static_assert(offsetof(sub_bcbf290_rcx, state) == 0xe4, "sub_0xbcbf290 rcx+0xe4 layout");
static_assert(offsetof(sub_bcbf290_rax, f0) == 0x0, "sub_0xbcbf290 rax+0x0 layout");
static_assert(offsetof(sub_bcbf290_rax, f8) == 0x8, "sub_0xbcbf290 rax+0x8 layout");
static_assert(offsetof(sub_bcbf290_rax, f30) == 0x30, "sub_0xbcbf290 rax+0x30 layout");
static_assert(offsetof(sub_bcbf290_rbx, object) == 0x8, "sub_0xbcbf290 rbx+0x8 layout");
static_assert(offsetof(sub_bcbf290_rdi, vtable) == 0x0, "sub_0xbcbf290 rdi+0x0 layout");
static_assert(offsetof(sub_bcbf290_rdi, strongRefs) == 0x8, "sub_0xbcbf290 rdi+0x8 layout");
static_assert(offsetof(sub_bcbf290_rdi, weakRefs) == 0xc, "sub_0xbcbf290 rdi+0xc layout");
static_assert(offsetof(sub_bcbf290_rsp, f30) == 0x30, "sub_0xbcbf290 rsp+0x30 layout");

#if 0
0xbcbf2b4  call 0xEEC59F0
0xbcbf321  call qword ptr [0xF99FFA0]
0xbcbf337  call qword ptr [0xF99FFA0]
0xbcbf359  call 0x567D8B0
0xbcbf387  call 0xEEC5A00
0xbcbf39b  call 0xEEC5A00
#endif

void sub_bcbf290(void* self) {
    sub_bcbf290_rcx* a0 = nullptr;
    void* rdiTmp = nullptr;
    void* savedMtxAddr = nullptr;
    void* vfptrValue = nullptr;
    void* rax = nullptr;
    sub_bcbf290_rbx* rbx = nullptr;
    sub_bcbf290_rbx* listEnd = nullptr;
    void* rdi_obj = nullptr;
    std::uint64_t stackCookie = 0;

    using Thunk = uintptr_t(__fastcall*)(void*);

    L_0xbcbf290:;
    stackCookie = 0xFFFFFFFFFFFFFFFEui64;
    (void)stackCookie;
    a0 = reinterpret_cast<sub_bcbf290_rcx*>(self);
    rdiTmp = reinterpret_cast<void*>(&a0->mtx);
    {
        using Caller = int(__cdecl*)(::native::_Mtx*);
        if (reinterpret_cast<Caller>(native::sub_eec59f0)(reinterpret_cast<::native::_Mtx*>(&a0->mtx)) != 0) goto L_0xbcbf382;
    }

    L_0xbcbf2c1:;
    if (a0->state == 0x7FFFFFFFu) goto L_0xbcbf38c;

    L_0xbcbf2d1:;
    savedMtxAddr = rdiTmp;
    vfptrValue = a0->vfptr;
    rax = *a0->vfptr;
    if (rax != vfptrValue) goto L_0xbcbf34d;

    L_0xbcbf2e1:;
    rbx = a0->listBegin;
    listEnd = a0->listEnd;
    if (rbx != listEnd) goto L_0xbcbf309;
    goto L_0xbcbf36f;

    L_0xbcbf300:;
    rbx = reinterpret_cast<sub_bcbf290_rbx*>(reinterpret_cast<char*>(rbx) + 0x10);
    if (rbx == listEnd) goto L_0xbcbf361;

    L_0xbcbf309:;
    rdi_obj = rbx->object;
    if (rdi_obj == nullptr) goto L_0xbcbf300;

    L_0xbcbf312:;
    {
        auto* rd = reinterpret_cast<sub_bcbf290_rdi*>(rdi_obj);
        if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(&rd->strongRefs)) != 0) goto L_0xbcbf300;
    }

    L_0xbcbf318:;
    {
        auto* rd = reinterpret_cast<sub_bcbf290_rdi*>(rdi_obj);
        (void)rd->vtable;
        (void)*reinterpret_cast<std::uintptr_t*>(rd->vtable);
        reinterpret_cast<Thunk>(*reinterpret_cast<std::uintptr_t*>(rd->vtable))(rdi_obj);
        if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(&rd->weakRefs)) != 0) goto L_0xbcbf300;
    }

    L_0xbcbf32d:;
    {
        auto* rd = reinterpret_cast<sub_bcbf290_rdi*>(rdi_obj);
        (void)rd->vtable;
        (void)*reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rd->vtable) + 8);
        reinterpret_cast<Thunk>(*reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rd->vtable) + 8))(rdi_obj);
    }
    goto L_0xbcbf300;

    L_0xbcbf340:;
    {
        auto* vt = reinterpret_cast<sub_bcbf290_rax*>(rax);
        vt->f30 = 0;
        rax = vt->f0;
    }

    L_0xbcbf347:;
    if (rax == vfptrValue) goto L_0xbcbf2e1;

    L_0xbcbf34d:;
    {
        auto* vt = reinterpret_cast<sub_bcbf290_rax*>(rax);
        if (vt->f30 != 0) goto L_0xbcbf340;
    }

    L_0xbcbf353:;
    rax = native::helpers::sub_567d8b0(a0, rax);
    goto L_0xbcbf347;

    L_0xbcbf361:;
    listEnd = a0->listBegin;

    L_0xbcbf36f:;
    native::sub_eec5a10(reinterpret_cast<::native::_Mtx*>(savedMtxAddr));

    L_0xbcbf382:;
    native::sub_eec5a00(5);

    L_0xbcbf38c:;
    a0->state = 0x7FFFFFFEu;
    native::sub_eec5a00(6);
}

} // namespace native::helpers
