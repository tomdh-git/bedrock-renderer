// LIFT 0xa79330 size 0x251 1.26.62.01 sub_a79330
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_a79330.h"
#include "client/features/render/native/helpers/sub_a79e10.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

// static_assert for liftcheck layout verification
static_assert(sizeof(native::helpers::sub_a79330_rcx) >= 0x68, "layout check");
static_assert(sizeof(native::helpers::sub_a79330_rdx) >= 0x10, "layout check");
static_assert(sizeof(native::helpers::sub_a79330_r8) >= 0x89, "layout check");
static_assert(sizeof(native::helpers::sub_a79330_rax) >= 0x28, "layout check");
static_assert(sizeof(native::helpers::sub_a79330_rbp) >= 0x41, "layout check");
static_assert(sizeof(native::helpers::sub_a79330_rbx) >= 0x10, "layout check");
static_assert(sizeof(native::helpers::sub_a79330_rsp) >= 0x81, "layout check");

namespace native::helpers {

LIFT_FN(sub_a79330, "sub_a79330", 0xa79330, sub_a79330, nullptr);

uintptr_t sub_a79330(void* self, void* a1, void* a2) {
    // Pre-declare all variables to avoid "initialization skipped by goto" errors
    void* rsi = self;
    void* r15 = a1;
    void* rdi = a2;
    void** g_alloc = nullptr;
    void* alloc_obj = nullptr;
    void* vtable = nullptr;
    using AllocFn = void*(*)(void*, std::uint32_t);
    AllocFn slot1 = nullptr;
    void* r12 = nullptr;
    void* r14 = nullptr;
    void* r13 = nullptr;
    void* r12_val = nullptr;
    void* r14_call = nullptr;
    char* rbx = nullptr;
    void* rax_val = nullptr;
    char* rcx_ref = nullptr;
    char* rax_lea = nullptr;
    void* rdx_val = nullptr;
    void* rdx_val2 = nullptr;
    void* rdx_val3 = nullptr;
    void* r8_val = nullptr;
    void* rdx_val4 = nullptr;
    void* r8_val2 = nullptr;
    void* rbx2 = nullptr;
    void* rbx3 = nullptr;
    void* r14b = nullptr;
    void* rax_ret = nullptr;
    std::uint16_t field_80 = 0;

    // rbp-relative stack frame
    std::uint8_t frame_storage[0x200] = {};
    char* fp = reinterpret_cast<char*>(frame_storage + 0x100);  // fp[0] == [rbp+0x0]

    // [rbp+0x38] = 0xFFFFFFFFFFFFFFFE
    *reinterpret_cast<std::int64_t*>(fp + 0x38) = -2;

    // ---- block 0: 0xa79330..0xa79388 ----
    // mov rcx,[0x1233E1A8] ; mov rax,[rcx] ; mov rax,[rax+8] ; call [0xF99FFA0](rcx,rdx=0x28)
    g_alloc = get_global_allocator_object_ptr();     // *[imageBase+0x1233E1A8] -> pointer to allocator object
    alloc_obj = *g_alloc;                             // the allocator object
    vtable = *reinterpret_cast<void**>(alloc_obj);
    slot1 = reinterpret_cast<AllocFn>(*reinterpret_cast<void**>(reinterpret_cast<char*>(vtable) + 8));
    r12 = slot1(alloc_obj, 0x28);
    r14 = r12;
    if (r12 == nullptr) goto L_0xa79562;

L_0xa79388:
    // ---- block 1: 0xa79388..0xa793c1 ----
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(r14) + 8) = 0x100000001ull;
    *reinterpret_cast<void**>(r14) = vtable_alloc1();
    r12 = reinterpret_cast<char*>(r14) + 0x10;
    *reinterpret_cast<void**>(fp + 0x30) = r12;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(r14) + 0x10) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(r14) + 0x18) = 0;
    *reinterpret_cast<void**>(fp - 0x18) = r14;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(r14) + 0x20) = 0;
    if (rdi == nullptr) goto L_0xa793d2;

    // ---- block 2: 0xa793c1..0xa793d2 ----
    sub_47e8f0(*reinterpret_cast<void**>(fp + 0x30), rdi, fp - 8);

    // ---- block 3: 0xa793d2..0xa79408 ----
L_0xa793d2:
    r13 = *reinterpret_cast<void**>(fp + 0x30);
    *reinterpret_cast<void**>(fp + 0x10) = r13;
    r12_val = *reinterpret_cast<void**>(fp - 0x18);
    *reinterpret_cast<void**>(fp + 0x18) = r12_val;

    // alloc 0xC0 via same global allocator
    alloc_obj = *g_alloc;
    vtable = *reinterpret_cast<void**>(alloc_obj);
    slot1 = reinterpret_cast<AllocFn>(*reinterpret_cast<void**>(reinterpret_cast<char*>(vtable) + 8));
    r14 = slot1(alloc_obj, 0xC0);
    if (r14 == nullptr) goto L_0xa79571;

L_0xa79408:
    // ---- block 4: 0xa79408..0xa794c0 ----
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(r14) + 8) = 0x100000001ull;
    *reinterpret_cast<void**>(r14) = vtable_alloc2();
    *reinterpret_cast<void**>(fp - 0x10) = r14;
    r14_call = reinterpret_cast<char*>(r14) + 0x10;
    *reinterpret_cast<void**>(fp - 8) = r13;
    *reinterpret_cast<void**>(fp + 0) = r12_val;
    *reinterpret_cast<std::uint64_t*>(fp + 0x10) = 0;
    *reinterpret_cast<std::uint64_t*>(fp + 0x18) = 0;
    rbx = fp - 8;
    sub_a79900(r14_call, rbx);
    *reinterpret_cast<void**>(r15) = r14_call;
    rax_val = *reinterpret_cast<void**>(fp - 0x10);
    *reinterpret_cast<void**>(reinterpret_cast<char*>(r15) + 8) = rax_val;
    rcx_ref = reinterpret_cast<char*>(rsi) + 0x28;
    *reinterpret_cast<void**>(fp + 0x10) = rdi;
    *reinterpret_cast<std::uint64_t*>(fp + 0x18) = 0;
    *reinterpret_cast<std::uint64_t*>(fp + 0x20) = 0;   // movups [rbp+0x18] zeroes 0x18..0x27
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(r14) + 8));
    rax_val = *reinterpret_cast<void**>(fp + 0x10);
    *reinterpret_cast<void**>(fp - 8) = rax_val;
    rax_lea = fp;
    rdx_val = *reinterpret_cast<void**>(r15);
    *reinterpret_cast<void**>(fp + 0) = rdx_val;
    *reinterpret_cast<void**>(fp + 0x28) = r15;
    rdx_val2 = *reinterpret_cast<void**>(reinterpret_cast<char*>(r15) + 8);
    *reinterpret_cast<void**>(fp + 8) = rdx_val2;
    *reinterpret_cast<std::uint64_t*>(fp + 0x18) = 0;
    rdx_val3 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rsi) + 0x30);
    r8_val = *reinterpret_cast<void**>(reinterpret_cast<char*>(rsi) + 0x48);
    *reinterpret_cast<void**>(fp - 0x38) = rdx_val3;
    *reinterpret_cast<void**>(fp - 0x30) = r8_val;
    rdx_val4 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rsi) + 0x28);
    r8_val2 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rsi) + 0x40);
    *reinterpret_cast<void**>(fp - 0x28) = rdx_val4;
    *reinterpret_cast<void**>(fp - 0x20) = r8_val2;
    *reinterpret_cast<void**>(fp - 0x58) = rax_lea;   // [rsp+0x28] = [rbp-0x58]
    *reinterpret_cast<void**>(fp - 0x60) = rbx;        // [rsp+0x20] = [rbp-0x60]
    sub_a79ba0(reinterpret_cast<void*>(reinterpret_cast<char*>(rsi) + 0x28), // rcx = rsi+0x28
               fp - 0x50,                                                    // rdx
               fp - 0x28,                                                    // r8
               fp - 0x38,                                                    // r9
               *reinterpret_cast<void**>(fp - 0x60),                         // [rsp+0x20]
               *reinterpret_cast<void**>(fp - 0x58));                        // [rsp+0x28]
    rbx2 = *reinterpret_cast<void**>(fp + 8);
    if (rbx2 == nullptr) goto L_0xa794eb;

    // ---- block 5: 0xa794c0..0xa794c6 ----
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rbx2) + 8)) != 0)
        goto L_0xa794eb;
    // ---- block 6: 0xa794c6..0xa794db ----
    {
        void* vt = *reinterpret_cast<void**>(rbx2);
        reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(vt))(rbx2);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rbx2) + 0xC)) != 0)
        goto L_0xa794eb;
    // ---- block 7: 0xa794db..0xa794eb ----
    {
        void* vt = *reinterpret_cast<void**>(rbx2);
        reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(reinterpret_cast<char*>(vt) + 8))(rbx2);
    }

L_0xa794eb:
    // ---- block 8: 0xa794eb..0xa794f8 ----
    rbx3 = *reinterpret_cast<void**>(fp + 0x20);
    r14b = *reinterpret_cast<void**>(fp + 0x28);
    if (rbx3 == nullptr) goto L_0xa79523;
    // block 9/10/11: refcount cleanup for rbx3
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rbx3) + 8)) != 0)
        goto L_0xa79523;
    {
        void* vt = *reinterpret_cast<void**>(rbx3);
        reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(vt))(rbx3);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rbx3) + 0xC)) != 0)
        goto L_0xa79523;
    {
        void* vt = *reinterpret_cast<void**>(rbx3);
        reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(reinterpret_cast<char*>(vt) + 8))(rbx3);
    }

L_0xa79523:
    // ---- block 12: 0xa79523..0xa79562 ----
    // lock add [rsi+0x20], rdi - 64-bit atomic add, use volatile write-add for lift
    *reinterpret_cast<volatile std::uint64_t*>(reinterpret_cast<char*>(rsi) + 0x20) += reinterpret_cast<std::uint64_t>(rdi);
    rdi = *reinterpret_cast<void**>(r14b);
    rsi = *reinterpret_cast<void**>(reinterpret_cast<char*>(rsi) + 0x60);
    native::helpers::sub_a79e10(static_cast<void*>(rdi));
    *reinterpret_cast<void**>(reinterpret_cast<char*>(rdi) + 0x88) = rsi;
    rax_ret = *reinterpret_cast<void**>(fp + 0x28);
    // [rbp+0x40] xmm6 restore - callee-saved, no net effect
    return reinterpret_cast<uintptr_t>(rax_ret);

L_0xa79562:
    // ---- block 13: 0xa79562..0xa79571 ----
    {
        void* rax = sub_9bc830(0x28);
        r12 = rax;
        r14 = rax;
        if (rax != nullptr) goto L_0xa79388;
    }
    return 0;

L_0xa79571:
    // ---- block 14: 0xa79571..0xa79581 ----
    {
        void* rax = sub_9bc830(0xC0);
        r14 = rax;
        if (rax != nullptr) goto L_0xa79408;
    }
    return 0;
}

} // namespace native::helpers