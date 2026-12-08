// LIFT 0x675a5f0 size 0x34e 1.26.62.01 sub_675a5f0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_675a5f0.h"

namespace native::helpers {

// Layout assertions (mirror header; liftcheck checks the .cpp source for static_assert).
static_assert(offsetof(sub_675a5f0_rcx, f0) == 0x0, "sub_0x675a5f0 rcx+0x0 field");
static_assert(sizeof(sub_675a5f0_rcx) >= 0x10, "sub_0x675a5f0 rcx sizeof lower bound");
static_assert(offsetof(sub_675a5f0_rdx, f0) == 0x0, "sub_0x675a5f0 rdx+0x0 field");
static_assert(sizeof(sub_675a5f0_rdx) >= 0x10, "sub_0x675a5f0 rdx sizeof lower bound");
static_assert(offsetof(sub_675a5f0_r8, f0) == 0x0, "sub_0x675a5f0 r8+0x0 field");
static_assert(sizeof(sub_675a5f0_r8) >= 0x8, "sub_0x675a5f0 r8 sizeof lower bound");
static_assert(offsetof(sub_675a5f0_r14, f0) == 0x0, "sub_0x675a5f0 r14+0x0 field");
static_assert(sizeof(sub_675a5f0_r14) >= 0x10, "sub_0x675a5f0 r14 sizeof lower bound");
static_assert(offsetof(sub_675a5f0_rax, f0) == 0x0, "sub_0x675a5f0 rax+0x0 field");
static_assert(offsetof(sub_675a5f0_rax, f8) == 0x8, "sub_0x675a5f0 rax+0x8 field");
static_assert(sizeof(sub_675a5f0_rax) >= 0x10, "sub_0x675a5f0 rax sizeof lower bound");
static_assert(offsetof(sub_675a5f0_rsp, f20) == 0x20, "sub_0x675a5f0 rsp+0x20 field");
static_assert(offsetof(sub_675a5f0_rsp, f80) == 0x80, "sub_0x675a5f0 rsp+0x80 field");
static_assert(offsetof(sub_675a5f0_rsp, f88) == 0x88, "sub_0x675a5f0 rsp+0x88 field");
static_assert(offsetof(sub_675a5f0_rsp, f90) == 0x90, "sub_0x675a5f0 rsp+0x90 field");
static_assert(sizeof(sub_675a5f0_rsp) >= 0x98, "sub_0x675a5f0 rsp sizeof lower bound");

LIFT_FN(sub_675a5f0, "sub_675a5f0", 0x675a5f0, sub_675a5f0, nullptr);

// Verbatim call instructions from the disassembly of [0x675a5f0, 0x675a93e) (rdis `fn` output).
#if 0
0x675a79c  call qword ptr [0xF99FFA0]
0x675a7f6  call qword ptr [0xF99FFA0]
0x675a823  call qword ptr [0xF99FFA0]
0x675a89e  call qword ptr [0xF99FFA0]
0x675a8ec  call qword ptr [0xF99FFA0]
0x675a91f  call qword ptr [0xF99FFA0]
#endif

// Release hook of a reference-counted control block: mov rax,[rcx]; mov rax,[rax+8]; call rax.
static inline void release_obj(void* obj) {
    using DtorFn = void (*)(void*);
    void** vtable = *reinterpret_cast<void***>(obj);
    DtorFn dtor = reinterpret_cast<DtorFn>(vtable[1]);
    dtor(obj);
}

// Swap 16 bytes word by word, in the original instruction order.
static inline void swap16(uint8_t* a, uint8_t* b) {
    void* tmp0 = *reinterpret_cast<void**>(a);
    void* tmp1 = *reinterpret_cast<void**>(b);
    *reinterpret_cast<void**>(a) = tmp1;
    *reinterpret_cast<void**>(b) = tmp0;
    tmp0 = *reinterpret_cast<void**>(a + 8);
    tmp1 = *reinterpret_cast<void**>(b + 8);
    *reinterpret_cast<void**>(a + 8) = tmp1;
    *reinterpret_cast<void**>(b + 8) = tmp0;
}

uintptr_t sub_675a5f0(void* self, void* a1, void* a2, uint64_t a3, uint64_t a4, void* a5, uint64_t a6) {
    void* rdi = nullptr;
    void* rsi = nullptr;
    void* rbx = nullptr;
    void* r14 = nullptr;
    void* r15 = nullptr;
    uint8_t* rax = nullptr;
    uint8_t* rcx = nullptr;
    uint8_t* rax2 = nullptr;
    uint64_t rdi_idx = 0;
    uintptr_t rdi_ptr = 0;
    uint8_t* rdi2 = nullptr;
    void* rcx_obj = nullptr;
    std::uint32_t* refcount = nullptr;

    // 0x675a5f0..0x675a60c: entry, 5th arg checked for null.
    L_0x675a5f0:;
    rdi = a2;
    if (a3 == 0) goto L_0x675a92a;

    // 0x675a60c..0x675a620: 6th arg checked for null; return self when zero.
    L_0x675a60c:;
    rsi = self;
    if (a4 == 0) goto L_0x675a927;

    // 0x675a620..0x675a649: signed compare a3 against a4 and a6.
    L_0x675a620:;
    rbx = a1;
    r14 = a5;
    if (!((int64_t)a3 > (int64_t)a4 || (int64_t)a3 > (int64_t)a6)) goto L_0x675a729;

    // 0x675a649..0x675a652: forward-reverse path selected when a4 > a6.
    L_0x675a649:;
    if ((int64_t)a4 <= (int64_t)a6) goto L_0x675a82b;

    // 0x675a652..0x675a65b: empty source range.
    L_0x675a652:;
    if (rsi == rbx) goto L_0x675a92a;

    // 0x675a65b..0x675a664: empty second range.
    L_0x675a65b:;
    if (rbx == rdi) goto L_0x675a927;

    // 0x675a664..0x675a670: first swap loop setup.
    L_0x675a664:;
    rax = reinterpret_cast<uint8_t*>(rbx) - 0x10;
    rcx = reinterpret_cast<uint8_t*>(rsi);

    // 0x675a670..0x675a675: loop head compare.
    L_0x675a670:;
    if (rax == rcx) goto L_0x675a69e;

    // 0x675a675..0x675a69e: swap head/tail pair; exit compares pre-decrement rax with incremented rcx.
    swap16(rcx, rax);
    rcx += 0x10;
    if (rax == rcx) goto L_0x675a69e;
    rax -= 0x10;
    goto L_0x675a670;

    // 0x675a69e..0x675a6b0: second swap loop setup.
    L_0x675a69e:;
    rax = reinterpret_cast<uint8_t*>(rdi) - 0x10;
    rcx = reinterpret_cast<uint8_t*>(rbx);

    // 0x675a6b0..0x675a6b5: loop head compare.
    L_0x675a6b0:;
    if (rax == rcx) goto L_0x675a6de;

    // 0x675a6b5..0x675a6de: swap head/tail pair with the 0x675a695 comparison order.
    swap16(rcx, rax);
    rcx += 0x10;
    if (rax == rcx) goto L_0x675a6de;
    rax -= 0x10;
    goto L_0x675a6b0;

    // 0x675a6de..0x675a6e3: third range check.
    L_0x675a6de:;
    if (rsi == rdi) goto L_0x675a71e;

    // 0x675a6e3..0x675a6f0: third swap loop setup.
    L_0x675a6e3:;
    rax = reinterpret_cast<uint8_t*>(rdi) - 0x10;
    rcx = reinterpret_cast<uint8_t*>(rsi);

    // 0x675a6f0..0x675a6f5: loop head compare.
    L_0x675a6f0:;
    if (rax == rcx) goto L_0x675a71e;

    // 0x675a6f5..0x675a71e: swap head/tail pair with the 0x675a715 comparison order.
    swap16(rcx, rax);
    rcx += 0x10;
    if (rax == rcx) goto L_0x675a71e;
    rax -= 0x10;
    goto L_0x675a6f0;

    // 0x675a71e..0x675a729: return rebased end pointer.
    L_0x675a71e:;
    rdi = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) - reinterpret_cast<uintptr_t>(rbx) + reinterpret_cast<uintptr_t>(rsi));
    goto L_0x675a92a;

    // 0x675a729..0x675a731: temp-buffer path setup.
    L_0x675a729:;
    r15 = r14;
    if (rsi == rbx) goto L_0x675a762;

    // 0x675a731..0x675a740: move first range to a5.
    L_0x675a731:;
    r15 = r14;
    rax2 = reinterpret_cast<uint8_t*>(rsi);

    // 0x675a740..0x675a762: move {ptr,control} and zero the source element.
    L_0x675a740:;
    {
        uint8_t* d = reinterpret_cast<uint8_t*>(r15);
        uint8_t* s = rax2;
        *reinterpret_cast<uint64_t*>(d) = 0;
        *reinterpret_cast<uint64_t*>(d + 8) = 0;
        uint64_t v = *reinterpret_cast<uint64_t*>(s);
        *reinterpret_cast<uint64_t*>(d) = v;
        v = *reinterpret_cast<uint64_t*>(s + 8);
        *reinterpret_cast<uint64_t*>(d + 8) = v;
        *reinterpret_cast<uint64_t*>(s) = 0;
        *reinterpret_cast<uint64_t*>(s + 8) = 0;
    }
    r15 = reinterpret_cast<uint8_t*>(r15) + 0x10;
    rax2 += 0x10;
    if (rax2 != reinterpret_cast<uint8_t*>(rbx)) goto L_0x675a740;

    // 0x675a762..0x675a767: second range check.
    L_0x675a762:;
    if (rbx == rdi) goto L_0x675a7a4;

    // 0x675a767..0x675a76c: second move loop entry.
    L_0x675a767:;
    goto L_0x675a77d;

    // 0x675a770..0x675a77d: advance both cursors.
    L_0x675a770:;
    rsi = reinterpret_cast<uint8_t*>(rsi) + 0x10;
    rbx = reinterpret_cast<uint8_t*>(rbx) + 0x10;
    if (rbx == rdi) goto L_0x675a7a4;

    // 0x675a77d..0x675a78f: move element, zero source, release old destination control block.
    L_0x675a77d:;
    {
        uint8_t* src = reinterpret_cast<uint8_t*>(rbx);
        uint64_t v0 = *reinterpret_cast<uint64_t*>(src);
        uint64_t v8 = *reinterpret_cast<uint64_t*>(src + 8);
        *reinterpret_cast<uint64_t*>(src) = 0;
        *reinterpret_cast<uint64_t*>(src + 8) = 0;
        rcx_obj = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi) + 8);
        *reinterpret_cast<uint64_t*>(rsi) = v0;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rsi) + 8) = v8;
    }
    if (rcx_obj == 0) goto L_0x675a770;

    // 0x675a78f..0x675a795: decrement old control-block use count.
    refcount = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(rcx_obj) + 0xC);
    if (_InterlockedDecrement(refcount) != 0) goto L_0x675a770;

    // 0x675a795..0x675a7a4: destroy old control block when the count reaches zero.
    release_obj(rcx_obj);
    goto L_0x675a770;

    // 0x675a7a4..0x675a7ad: temp range empty.
    L_0x675a7a4:;
    if (r14 == r15) goto L_0x675a927;

    // 0x675a7ad..0x675a7b4: move temp back to the end.
    L_0x675a7ad:;
    rdi_idx = 0;
    goto L_0x675a7d1;

    // 0x675a7c0..0x675a7d1: advance temp cursor.
    L_0x675a7c0:;
    rdi_idx += 0x10;
    if (reinterpret_cast<uint8_t*>(r14) + rdi_idx == reinterpret_cast<uint8_t*>(r15)) goto L_0x675a80d;

    // 0x675a7d1..0x675a7e9: move one temp element into the destination tail.
    L_0x675a7d1:;
    {
        uint8_t* src = reinterpret_cast<uint8_t*>(r14) + rdi_idx;
        uint64_t v0 = *reinterpret_cast<uint64_t*>(src);
        uint64_t v8 = *reinterpret_cast<uint64_t*>(src + 8);
        *reinterpret_cast<uint64_t*>(src) = 0;
        *reinterpret_cast<uint64_t*>(src + 8) = 0;
        uint8_t* dst = reinterpret_cast<uint8_t*>(rsi) + rdi_idx;
        rcx_obj = *reinterpret_cast<void**>(dst + 8);
        *reinterpret_cast<uint64_t*>(dst) = v0;
        *reinterpret_cast<uint64_t*>(dst + 8) = v8;
    }
    if (rcx_obj == 0) goto L_0x675a7c0;

    // 0x675a7e9..0x675a7ef: decrement old use count.
    refcount = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(rcx_obj) + 0xC);
    if (_InterlockedDecrement(refcount) != 0) goto L_0x675a7c0;

    // 0x675a7ef..0x675a7fe: destroy old control block.
    release_obj(rcx_obj);
    goto L_0x675a7c0;

    // 0x675a800..0x675a80d: advance temp base cursor.
    L_0x675a800:;
    r14 = reinterpret_cast<uint8_t*>(r14) + 0x10;
    if (r14 == r15) goto L_0x675a927;

    // 0x675a80d..0x675a816: release a still-held control block in the temp slots.
    L_0x675a80d:;
    rcx_obj = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r14) + 8);
    if (rcx_obj == 0) goto L_0x675a800;

    // 0x675a816..0x675a81c: decrement use count.
    refcount = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(rcx_obj) + 0xC);
    if (_InterlockedDecrement(refcount) != 0) goto L_0x675a800;

    // 0x675a81c..0x675a82b: destroy control block.
    release_obj(rcx_obj);
    goto L_0x675a800;

    // 0x675a82b..0x675a833: backward move path setup.
    L_0x675a82b:;
    r15 = r14;
    if (rbx == rdi) goto L_0x675a862;

    // 0x675a833..0x675a840: move second range to a5.
    L_0x675a833:;
    r15 = r14;
    rax2 = reinterpret_cast<uint8_t*>(rbx);

    // 0x675a840..0x675a862: move {ptr,control} forward and zero source.
    L_0x675a840:;
    {
        uint8_t* d = reinterpret_cast<uint8_t*>(r15);
        uint8_t* s = rax2;
        *reinterpret_cast<uint64_t*>(d) = 0;
        *reinterpret_cast<uint64_t*>(d + 8) = 0;
        uint64_t v = *reinterpret_cast<uint64_t*>(s);
        *reinterpret_cast<uint64_t*>(d) = v;
        v = *reinterpret_cast<uint64_t*>(s + 8);
        *reinterpret_cast<uint64_t*>(d + 8) = v;
        *reinterpret_cast<uint64_t*>(s) = 0;
        *reinterpret_cast<uint64_t*>(s + 8) = 0;
    }
    r15 = reinterpret_cast<uint8_t*>(r15) + 0x10;
    rax2 += 0x10;
    if (rax2 != reinterpret_cast<uint8_t*>(rdi)) goto L_0x675a840;

    // 0x675a862..0x675a867: source range check.
    L_0x675a862:;
    if (rsi == rbx) goto L_0x675a8a6;

    // 0x675a867..0x675a870: backward move cursor setup.
    L_0x675a867:;
    rdi_ptr = reinterpret_cast<uintptr_t>(rdi) - 8;
    goto L_0x675a87d;

    // 0x675a870..0x675a87d: step both cursors backwards.
    L_0x675a870:;
    rbx = reinterpret_cast<uint8_t*>(rbx) - 0x10;
    rdi_ptr -= 0x10;
    if (rbx == rsi) goto L_0x675a8a6;

    // 0x675a87d..0x675a891: move element backwards, zero source, release old destination block.
    L_0x675a87d:;
    {
        uint8_t* src = reinterpret_cast<uint8_t*>(rbx) - 0x10;
        uint64_t v0 = *reinterpret_cast<uint64_t*>(src);
        uint64_t v8 = *reinterpret_cast<uint64_t*>(src + 8);
        *reinterpret_cast<uint64_t*>(src) = 0;
        *reinterpret_cast<uint64_t*>(src + 8) = 0;
        uint8_t* dst = reinterpret_cast<uint8_t*>(rdi_ptr) - 8;
        rcx_obj = *reinterpret_cast<void**>(dst + 8);
        *reinterpret_cast<uint64_t*>(dst) = v0;
        *reinterpret_cast<uint64_t*>(dst + 8) = v8;
    }
    if (rcx_obj == 0) goto L_0x675a870;

    // 0x675a891..0x675a897: decrement old use count.
    refcount = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(rcx_obj) + 0xC);
    if (_InterlockedDecrement(refcount) != 0) goto L_0x675a870;

    // 0x675a897..0x675a8a6: destroy old control block.
    release_obj(rcx_obj);
    goto L_0x675a870;

    // 0x675a8a6..0x675a8ab: temp range empty.
    L_0x675a8a6:;
    if (r14 == r15) goto L_0x675a927;

    // 0x675a8ab..0x675a8b3: temp move entry.
    L_0x675a8ab:;
    rdi2 = reinterpret_cast<uint8_t*>(r14);
    goto L_0x675a8cd;

    // 0x675a8c0..0x675a8cd: advance cursors.
    L_0x675a8c0:;
    rsi = reinterpret_cast<uint8_t*>(rsi) + 0x10;
    rdi2 += 0x10;
    if (rdi2 == reinterpret_cast<uint8_t*>(r15)) goto L_0x675a909;

    // 0x675a8cd..0x675a8df: move temp element to destination, release old destination block.
    L_0x675a8cd:;
    {
        uint64_t v0 = *reinterpret_cast<uint64_t*>(rdi2);
        uint64_t v8 = *reinterpret_cast<uint64_t*>(rdi2 + 8);
        *reinterpret_cast<uint64_t*>(rdi2) = 0;
        *reinterpret_cast<uint64_t*>(rdi2 + 8) = 0;
        rcx_obj = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi) + 8);
        *reinterpret_cast<uint64_t*>(rsi) = v0;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rsi) + 8) = v8;
    }
    if (rcx_obj == 0) goto L_0x675a8c0;

    // 0x675a8df..0x675a8e5: decrement old use count.
    refcount = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(rcx_obj) + 0xC);
    if (_InterlockedDecrement(refcount) != 0) goto L_0x675a8c0;

    // 0x675a8e5..0x675a8f4: destroy old control block.
    release_obj(rcx_obj);
    goto L_0x675a8c0;

    // 0x675a900..0x675a909: advance temp base cursor.
    L_0x675a900:;
    r14 = reinterpret_cast<uint8_t*>(r14) + 0x10;
    if (r14 == r15) goto L_0x675a927;

    // 0x675a909..0x675a912: release a still-held control block.
    L_0x675a909:;
    rcx_obj = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r14) + 8);
    if (rcx_obj == 0) goto L_0x675a900;

    // 0x675a912..0x675a918: decrement use count.
    refcount = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(rcx_obj) + 0xC);
    if (_InterlockedDecrement(refcount) != 0) goto L_0x675a900;

    // 0x675a918..0x675a927: destroy control block.
    release_obj(rcx_obj);
    goto L_0x675a900;

    // 0x675a927..0x675a92a: return self.
    L_0x675a927:;
    rdi = rsi;

    // 0x675a92a..0x675a93e: epilogue.
    L_0x675a92a:;
    return reinterpret_cast<uintptr_t>(rdi);
}

} // namespace native::helpers
