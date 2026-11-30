// LIFT 0x62f20f0 size 0x2a4 1.26.62.01 sub_62f20f0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_62f20f0.h"


namespace native::helpers {

LIFT_FN(sub_62f20f0, "sub_62f20f0", 0x62f20f0, sub_62f20f0, nullptr);

// Verbatim call instructions from the disassembly of [0x62f20f0, 0x62f2394) (rdis `fn` output).
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x62f2128  call qword ptr [0xF99FFA0]
0x62f21a7  call 0x62F2470
0x62f222f  call qword ptr [0xF99FFA0]
0x62f2256  call 0x62F25B0
0x62f227a  call qword ptr [0xF99FFA0]
0x62f2299  call qword ptr [0xF99FFA0]
0x62f22af  call qword ptr [0xF99FFA0]
0x62f22d1  call qword ptr [0xF99FFA0]
0x62f22e7  call qword ptr [0xF99FFA0]
0x62f2326  call qword ptr [0xF99FFA0]
0x62f233c  call qword ptr [0xF99FFA0]
0x62f235a  call qword ptr [0xF99FFA0]
0x62f2370  call qword ptr [0xF99FFA0]
0x62f2389  call 0x9BC830
#endif

// Layout assertions for liftcheck (mirror header static_asserts)
static_assert(offsetof(sub_62f20f0_rcx, vtable) == 0x0, "rcx vtable at +0x0");
static_assert(offsetof(sub_62f20f0_rcx, strongRef) == 0x8, "rcx strongRef at +0x8");
static_assert(offsetof(sub_62f20f0_rcx, weakRef) == 0xc, "rcx weakRef at +0xc");
static_assert(offsetof(sub_62f20f0_rcx, field10) == 0x10, "rcx field10 at +0x10");
static_assert(offsetof(sub_62f20f0_rcx, field18) == 0x18, "rcx field18 at +0x18");
static_assert(offsetof(sub_62f20f0_rcx, field20) == 0x20, "rcx field20 at +0x20");
static_assert(offsetof(sub_62f20f0_rcx, field28) == 0x28, "rcx field28 at +0x28");
static_assert(offsetof(sub_62f20f0_rcx, field38) == 0x38, "rcx field38 at +0x38");
static_assert(sizeof(sub_62f20f0_rcx) >= 0x40, "rcx sizeof lower bound");

static_assert(offsetof(sub_62f20f0_rax, vtable) == 0x0, "rax vtable at +0x0");
static_assert(offsetof(sub_62f20f0_rax, refCount) == 0x8, "rax refCount at +0x8");
static_assert(offsetof(sub_62f20f0_rax, value) == 0x10, "rax value at +0x10");
static_assert(offsetof(sub_62f20f0_rax, vtableSlot8) == 0x40, "rax vtableSlot8 at +0x40");
static_assert(sizeof(sub_62f20f0_rax) >= 0x48, "rax sizeof lower bound");

static_assert(offsetof(sub_62f20f0_rbp, frame00) == 0x0, "rbp frame00 at +0x0");
static_assert(offsetof(sub_62f20f0_rbp, frame10) == 0x10, "rbp frame10 at +0x10");
static_assert(offsetof(sub_62f20f0_rbp, frame20) == 0x20, "rbp frame20 at +0x20");
static_assert(offsetof(sub_62f20f0_rbp, frame28) == 0x28, "rbp frame28 at +0x28");
static_assert(offsetof(sub_62f20f0_rbp, frame30) == 0x30, "rbp frame30 at +0x30");
static_assert(offsetof(sub_62f20f0_rbp, frame40) == 0x40, "rbp frame40 at +0x40");
static_assert(offsetof(sub_62f20f0_rbp, frame44) == 0x44, "rbp frame44 at +0x44");
static_assert(offsetof(sub_62f20f0_rbp, frame4C) == 0x4c, "rbp frame4C at +0x4c");
static_assert(offsetof(sub_62f20f0_rbp, frame50) == 0x50, "rbp frame50 at +0x50");
static_assert(offsetof(sub_62f20f0_rbp, frame58) == 0x58, "rbp frame58 at +0x58");
static_assert(offsetof(sub_62f20f0_rbp, frame60) == 0x60, "rbp frame60 at +0x60");
static_assert(offsetof(sub_62f20f0_rbp, frame68) == 0x68, "rbp frame68 at +0x68");
static_assert(offsetof(sub_62f20f0_rbp, frame78) == 0x78, "rbp frame78 at +0x78");
static_assert(offsetof(sub_62f20f0_rbp, frame80) == 0x80, "rbp frame80 at +0x80");
static_assert(offsetof(sub_62f20f0_rbp, frame88) == 0x88, "rbp frame88 at +0x88");
static_assert(offsetof(sub_62f20f0_rbp, frame90) == 0x90, "rbp frame90 at +0x90");
static_assert(sizeof(sub_62f20f0_rbp) >= 0x98, "rbp sizeof lower bound");

static_assert(offsetof(sub_62f20f0_rsp, rsp20) == 0x20, "rsp rsp20 at +0x20");
static_assert(offsetof(sub_62f20f0_rsp, rsp28) == 0x28, "rsp rsp28 at +0x28");
static_assert(offsetof(sub_62f20f0_rsp, rsp80) == 0x80, "rsp rsp80 at +0x80");
static_assert(sizeof(sub_62f20f0_rsp) >= 0x81, "rsp sizeof lower bound");

uintptr_t sub_62f20f0(void* self, void* arg2) {
    // Pre-declare ALL locals to avoid C++ goto initialization errors
    sub_62f20f0_rbp frame{};              // zero-initialise all stack locals (rbp = rsp + 0x80)
    std::uint32_t rsp20 = 0;              // [rsp+0x20]
    void* rsp28_addr = nullptr;           // [rsp+0x28]
    void* rdi = nullptr;                  // working register
    void* rax = nullptr;                  // working register
    std::uint32_t ebx = 0;                // return value register

    // Block 1 locals
    sub_62f20f0_rcx* s = nullptr;
    void* allocatorObj = nullptr;
    void* allocatorVtable = nullptr;
    AllocFn allocFn = nullptr;
    sub_62f20f0_rax* allocObj = nullptr;
    std::uint32_t* refLow = nullptr;
    void* field28Addr = nullptr;

    // Block 2/3/4 locals
    std::uint64_t field20Val = 0;
    std::uint32_t f20d0 = 0;
    std::uint32_t f20d3 = 0;
    void* field38 = nullptr;
    void* f38vtable = nullptr;
    VTableFn8 vtable8 = nullptr;
    std::uint32_t eax = 0;
    void* local60_addr = nullptr;
    void* local10_addr = nullptr;
    void* local8 = nullptr;
    void* local8_obj = nullptr;
    void* local8vtable = nullptr;
    VTableFn2 vtable2 = nullptr;
    void* rsi_local = nullptr;

    // Release block locals
    sub_62f20f0_rcx* relObj = nullptr;
    std::uint32_t* sr = nullptr;
    void* relVtable = nullptr;
    VTableFn0 vtable0 = nullptr;
    std::uint32_t* wr = nullptr;
    VTableFn1 vtable1 = nullptr;
    std::uintptr_t* vtPtr = nullptr;
    std::uintptr_t oldVal = 0;
    std::uintptr_t prevVal = 0;
    sub_62f20f0_rax* relObjRax = nullptr;

    // ------------------------------------------------------------------
    // 0x62f20f0..0x62f213b: basic block 0 (prologue + allocation)
    L_0x62f20f0:;
    frame.frame90 = 0xFFFFFFFFFFFFFFFEull;
    frame.frame78 = arg2;
    s = reinterpret_cast<sub_62f20f0_rcx*>(self);

    allocatorObj = native::gameData<void*>(0x1233E1A8);
    allocatorVtable = *reinterpret_cast<void**>(allocatorObj);
    allocFn = reinterpret_cast<AllocFn>(
        *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uint8_t*>(allocatorVtable) + 8));
    rdi = allocFn(allocatorObj, 0x18ull);
    if (rdi == nullptr) goto L_0x62f2384;

    // ------------------------------------------------------------------
    // 0x62f213b..0x62f21b6: basic block 1 (initialise allocated object + call sub_62f2470)
    L_0x62f213b:;
    allocObj = reinterpret_cast<sub_62f20f0_rax*>(rdi);
    allocObj->refCount = 0x100000001ull;
    allocObj->vtable = reinterpret_cast<void*>(native::imageBase() + 0xEFCC490ull);
    allocObj->value = 1ull;
    frame.frame80 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x10);
    frame.frame88 = rdi;
    refLow = reinterpret_cast<std::uint32_t*>(&allocObj->refCount);
    InterlockedIncrement(refLow);

    field28Addr = reinterpret_cast<void*>(&s->field28);
    frame.frame20 = frame.frame80;
    frame.frame28 = frame.frame88;
    rsp20 = 5u;
    rdi = arg2;
    ebx = sub_62f2470(field28Addr, rdi, &frame.frame20, 5u);
    if ((ebx & 0xFFu) == 0u) goto L_0x62f22ef;

    // ------------------------------------------------------------------
    // 0x62f21b6..0x62f21cc: basic block 2
    L_0x62f21b6:;
    InterlockedIncrement64(reinterpret_cast<std::int64_t*>(native::imageBase() + 0x128D4238));
    rax = s->field10;
    if (s->field18 < 0x10ull) goto L_0x62f21cf;
    // fallthrough: rcx = s (self pointer itself)

    // ------------------------------------------------------------------
    // 0x62f21cc..0x62f21cf: basic block 3
    L_0x62f21cc:;
    // rcx_local = s->vtable (used below)

    // ------------------------------------------------------------------
    // 0x62f21cf..0x62f228a: basic block 4
    L_0x62f21cf:;
    if (s->field18 < 0x10ull) {
        frame.frame20 = s;                     // block 3: rcx = s itself
    } else {
        frame.frame20 = s->vtable;             // block 2 path: rcx = s->vtable
    }
    frame.frame28 = reinterpret_cast<void*>(rax);
    frame.frame30[0] = 0;
    frame.frame30[1] = 0;
    frame.frame40 = 0u;
    frame.frame4C = 0xFFFFFFFFu;
    frame.frame50 = 0;
    frame.frame58 = 0;

    field20Val = s->field20;
    f20d0 = static_cast<std::uint32_t>(field20Val);
    f20d3 = static_cast<std::uint32_t>(field20Val >> 32);
    frame.frame44 = static_cast<std::uint64_t>(f20d0) | (static_cast<std::uint64_t>(f20d0) << 32);

    field38 = s->field38;
    frame.frame60 = self;
    frame.frame68[0] = reinterpret_cast<std::uintptr_t>(frame.frame80);
    frame.frame68[1] = reinterpret_cast<std::uintptr_t>(frame.frame88);
    frame.frame80 = nullptr;
    frame.frame10[0] = 0;
    frame.frame10[1] = 0;
    frame.frame10[2] = 0;
    frame.frame10[3] = 0;

    f38vtable = *reinterpret_cast<void**>(field38);
    vtable8 = reinterpret_cast<VTableFn8>(
        *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uint8_t*>(f38vtable) + 0x40));
    eax = vtable8(field38);

    local60_addr = &frame.frame60;
    local10_addr = &frame.frame10[0];
    rsp28_addr = local60_addr;
    rsp20 = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(local10_addr));
    local8 = nullptr;
    local8 = sub_62f25b0(field38, &local8, &frame.frame20, eax);

    local8_obj = local8;
    local8vtable = *reinterpret_cast<void**>(local8_obj);
    vtable2 = reinterpret_cast<VTableFn2>(
        *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uint8_t*>(local8vtable) + 0x10));
    vtable2(local8_obj);

    rsi_local = frame.frame00;
    if (rsi_local == nullptr) goto L_0x62f22b5;

    // ------------------------------------------------------------------
    // 0x62f228a..0x62f2290: basic block 5
    L_0x62f228a:;
    relObj = reinterpret_cast<sub_62f20f0_rcx*>(rsi_local);
    sr = reinterpret_cast<std::uint32_t*>(&relObj->strongRef);
    if (InterlockedDecrement(sr) != 0) goto L_0x62f22b5;

    // ------------------------------------------------------------------
    // 0x62f2290..0x62f22a5: basic block 6
    L_0x62f2290:;
    relObj = reinterpret_cast<sub_62f20f0_rcx*>(rsi_local);
    relVtable = *reinterpret_cast<void**>(rsi_local);
    vtable0 = reinterpret_cast<VTableFn0>(
        *reinterpret_cast<std::uintptr_t*>(relVtable));
    vtable0(rsi_local);
    wr = reinterpret_cast<std::uint32_t*>(&relObj->weakRef);
    if (InterlockedDecrement(wr) != 0) goto L_0x62f22b5;

    // ------------------------------------------------------------------
    // 0x62f22a5..0x62f22b5: basic block 7
    L_0x62f22a5:;
    relObj = reinterpret_cast<sub_62f20f0_rcx*>(rsi_local);
    relVtable = *reinterpret_cast<void**>(rsi_local);
    vtable1 = reinterpret_cast<VTableFn1>(
        *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uint8_t*>(relVtable) + 8));
    vtable1(rsi_local);

    // ------------------------------------------------------------------
    // 0x62f22b5..0x62f22c2: basic block 8
    L_0x62f22b5:;
    rsi_local = reinterpret_cast<void*>(frame.frame68[1]);
    rdi = frame.frame78;
    if (rsi_local == nullptr) goto L_0x62f230b;

    // ------------------------------------------------------------------
    // 0x62f22c2..0x62f22c8: basic block 9
    L_0x62f22c2:;
    relObj = reinterpret_cast<sub_62f20f0_rcx*>(rsi_local);
    sr = reinterpret_cast<std::uint32_t*>(&relObj->strongRef);
    if (InterlockedDecrement(sr) != 0) goto L_0x62f230b;

    // ------------------------------------------------------------------
    // 0x62f22c8..0x62f22dd: basic block 10
    L_0x62f22c8:;
    relObj = reinterpret_cast<sub_62f20f0_rcx*>(rsi_local);
    relVtable = *reinterpret_cast<void**>(rsi_local);
    vtable0 = reinterpret_cast<VTableFn0>(
        *reinterpret_cast<std::uintptr_t*>(relVtable));
    vtable0(rsi_local);
    wr = reinterpret_cast<std::uint32_t*>(&relObj->weakRef);
    if (InterlockedDecrement(wr) != 0) goto L_0x62f230b;

    // ------------------------------------------------------------------
    // 0x62f22dd..0x62f22ef: basic block 11
    L_0x62f22dd:;
    relObj = reinterpret_cast<sub_62f20f0_rcx*>(rsi_local);
    relVtable = *reinterpret_cast<void**>(rsi_local);
    vtable1 = reinterpret_cast<VTableFn1>(
        *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uint8_t*>(relVtable) + 8));
    vtable1(rsi_local);
    goto L_0x62f230b;

    // ------------------------------------------------------------------
    // 0x62f22ef..0x62f2306: basic block 12-14 (sub_62f2470 returned 0)
    L_0x62f22ef:;
    if (allocObj->vtable != nullptr) {
        L_0x62f22f7:;
        vtPtr = reinterpret_cast<std::uintptr_t*>(allocObj->vtable);
        oldVal = InterlockedIncrement64(reinterpret_cast<std::int64_t*>(vtPtr));
        if (oldVal != 0) goto L_0x62f230b;
        L_0x62f2306:;
        prevVal = InterlockedExchange64(reinterpret_cast<std::int64_t*>(vtPtr), 0);
    }

    // ------------------------------------------------------------------
    // 0x62f230b..0x62f2317: basic block 15
    L_0x62f230b:;
    rsi_local = frame.frame88;
    if (rsi_local == nullptr) goto L_0x62f2342;

    // ------------------------------------------------------------------
    // 0x62f2317..0x62f231d: basic block 16
    L_0x62f2317:;
    relObjRax = reinterpret_cast<sub_62f20f0_rax*>(rsi_local);
    sr = reinterpret_cast<std::uint32_t*>(&relObjRax->refCount);
    if (InterlockedDecrement(sr) != 0) goto L_0x62f2342;

    // ------------------------------------------------------------------
    // 0x62f231d..0x62f2332: basic block 17
    L_0x62f231d:;
    relObjRax = reinterpret_cast<sub_62f20f0_rax*>(rsi_local);
    relVtable = *reinterpret_cast<void**>(rsi_local);
    vtable0 = reinterpret_cast<VTableFn0>(
        *reinterpret_cast<std::uintptr_t*>(relVtable));
    vtable0(rsi_local);
    if (InterlockedDecrement(reinterpret_cast<std::uint32_t volatile*>(
            reinterpret_cast<std::uint8_t*>(rsi_local) + 0xC)) != 0) goto L_0x62f2342;

    // ------------------------------------------------------------------
    // 0x62f2332..0x62f2342: basic block 18
    L_0x62f2332:;
    relObjRax = reinterpret_cast<sub_62f20f0_rax*>(rsi_local);
    relVtable = *reinterpret_cast<void**>(rsi_local);
    vtable1 = reinterpret_cast<VTableFn1>(
        *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uint8_t*>(relVtable) + 8));
    vtable1(rsi_local);

    // ------------------------------------------------------------------
    // 0x62f2342..0x62f234b: basic block 19
    L_0x62f2342:;
    rsi_local = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 8);
    if (rsi_local == nullptr) goto L_0x62f2376;

    // ------------------------------------------------------------------
    // 0x62f234b..0x62f2351: basic block 20
    L_0x62f234b:;
    relObj = reinterpret_cast<sub_62f20f0_rcx*>(rsi_local);
    sr = reinterpret_cast<std::uint32_t*>(&relObj->strongRef);
    if (InterlockedDecrement(sr) != 0) goto L_0x62f2376;

    // ------------------------------------------------------------------
    // 0x62f2351..0x62f2366: basic block 21
    L_0x62f2351:;
    relObj = reinterpret_cast<sub_62f20f0_rcx*>(rsi_local);
    relVtable = *reinterpret_cast<void**>(rsi_local);
    vtable0 = reinterpret_cast<VTableFn0>(
        *reinterpret_cast<std::uintptr_t*>(relVtable));
    vtable0(rsi_local);
    if (InterlockedDecrement(reinterpret_cast<std::uint32_t volatile*>(
            reinterpret_cast<std::uint8_t*>(rsi_local) + 0xC)) != 0) goto L_0x62f2376;

    // ------------------------------------------------------------------
    // 0x62f2366..0x62f2376: basic block 22
    L_0x62f2366:;
    relObj = reinterpret_cast<sub_62f20f0_rcx*>(rsi_local);
    relVtable = *reinterpret_cast<void**>(rsi_local);
    vtable1 = reinterpret_cast<VTableFn1>(
        *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uint8_t*>(relVtable) + 8));
    vtable1(rsi_local);

    // ------------------------------------------------------------------
    // 0x62f2376..0x62f2384: basic block 23 (epilogue)
    L_0x62f2376:;
    return static_cast<uintptr_t>(ebx);

    // ------------------------------------------------------------------
    // 0x62f2384..0x62f2394: basic block 24 (alloc failure path)
    L_0x62f2384:;
    rdi = sub_9bc830(0x18ull);
    goto L_0x62f213b;
}

} // namespace native::helpers
