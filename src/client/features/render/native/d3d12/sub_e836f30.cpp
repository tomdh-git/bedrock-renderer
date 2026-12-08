// LIFT 0xe836f30 size 0x91e 1.26.62.01 sub_e836f30
#include "client/features/render/native/Lift.h"

#include "client/features/render/native/d3d12/sub_e836f30.h"

#include <cstring>

namespace native::d3d12 {

// Boundary callees (not in the lift set) - declared here, called directly below.
//   0xe8370b8  call 0xA7AAF0                                 ; -> sub_a7aaf0
//   0xe8370fa  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
//   0xe8371d0  call 0xA7AAF0                                 ; -> sub_a7aaf0
//   0xe837212  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
//   0xe8372c9  call 0xA7AAF0                                 ; -> sub_a7aaf0
//   0xe83730b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
//   0xe8373ce  call 0xA7AAF0                                 ; -> sub_a7aaf0
//   0xe837410  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
//   0xe8374d8  call 0xA7AAF0                                 ; -> sub_a7aaf0
//   0xe83751a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
//   0xe837603  call 0xA7AAF0                                 ; -> sub_a7aaf0
//   0xe837645  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
//   0xe837723  call 0xA7AAF0                                 ; -> sub_a7aaf0
//   0xe837765  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
//   0xe8377e3  call 0x9BC830                                 ; -> sub_9bc830
//   0xe8377f3  call 0x9BC830                                 ; -> sub_9bc830
//   0xe837803  call 0x9BC830                                 ; -> sub_9bc830
//   0xe837813  call 0x9BC830                                 ; -> sub_9bc830
//   0xe837823  call 0x9BC830                                 ; -> sub_9bc830
//   0xe837833  call 0x9BC830                                 ; -> sub_9bc830
//   0xe837843  call 0x9BC830                                 ; -> sub_9bc830

// sub_a7aaf0(void* rcx, int edx, uintptr_t r8, uintptr_t r9) -> uintptr_t  (stl boundary)
extern "C" uintptr_t sub_a7aaf0(void* rcx, int edx, uintptr_t r8, uintptr_t r9);
// sub_9bc830(int ecx) -> void  (alloc boundary)
extern "C" void sub_9bc830(int ecx);
// Indirect CFG-guard call: call qword ptr [0xF99FFA0] is a guard, not a real callee.
// The target is the pointer in RAX at the call: *(*(void**)0x1233E1A8 + 8).
// Call THAT pointer with the real arguments (rcx, rdx, r8, r9).
using vtable_fn_t = void* (*)(void*, void*, uintptr_t, uintptr_t);

} // namespace native::d3d12

namespace native::d3d12 {

// Exact x64 Microsoft ABI signature matching the original.
// Registers map 1:1 to the Microsoft x64 ABI: rcx=1st, rdx=2nd, r8=3rd, r9=4th.
// Every register the callee reads (incl. r8/r9 passed on to sub_a7aaf0) must be a
// parameter, otherwise later arguments land in the wrong register.
extern "C" void sub_e836f30(void* rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9) {
    Obj_e836f30* rsi = static_cast<Obj_e836f30*>(rcx);
    uintptr_t r15 = 0;
    uintptr_t r14 = 0;
    uintptr_t rbx = 0;
    uintptr_t rdi = 0;
    uintptr_t rax = 0;
    uintptr_t rcx_val = 0;
    uintptr_t r10;
    uintptr_t r12 = 0;
    uintptr_t r13 = 0;

    // xmm0 = (x0l,x0h) stored at [rbp-0x20]; xmm1 = (x1l,x1h) with lo at [rbp-0x10], hi at [rbp-8]
    uint64_t x0l = 0, x0h = 0, x1l = 0, x1h = 0;

    auto load_xmm = [&](uint64_t& lo, uint64_t& hi, const void* p) {
        lo = *reinterpret_cast<const uint64_t*>(p);
        hi = *reinterpret_cast<const uint64_t*>(static_cast<const uint8_t*>(p) + 8);
    };

    // Write one element at *elem (offset 0x30): ptr00, ptr08, xmm0 at +0x10, xmm1 at +0x20.
    auto write_elem = [&](uintptr_t* elem, uintptr_t p00, uintptr_t p08) {
        elem[0] = p00;
        elem[1] = p08;
        uint8_t b0[16];
        memcpy(b0, &x0l, 8);
        memcpy(b0 + 8, &x0h, 8);
        memcpy(elem + 2, b0, 16);
        uint8_t b1[16];
        memcpy(b1, &x1l, 8);
        memcpy(b1 + 8, &x1h, 8);
        memcpy(elem + 4, b1, 16);
    };

    // Stack frame scratch (rbp-0x30)
    TempFrame_e836f30 frame{};

    // Pre-declare all variables to avoid goto initialization skipping
    std::atomic<uint64_t>* a78 = nullptr;
    std::atomic<uint32_t>* inc = nullptr;
    std::atomic<uint32_t>* inc1 = nullptr;
    std::atomic<uint32_t>* inc2 = nullptr;
    std::atomic<uint32_t>* inc3 = nullptr;
    std::atomic<uint32_t>* inc4 = nullptr;
    std::atomic<uint32_t>* inc5 = nullptr;
    std::atomic<uint32_t>* inc6 = nullptr;
    std::atomic<uint32_t>* inc7 = nullptr;

    // Helper for atomic increment of refcount at ptr+8
    auto atomic_inc_ref = [&](uintptr_t ptr) {
        if (ptr != 0) {
            std::atomic<uint32_t>* ref = reinterpret_cast<std::atomic<uint32_t>*>(ptr + 8);
            ref->fetch_add(1, std::memory_order_seq_cst);
        }
    };

    // Helper for calling the vtable function via CFG dispatch slot data_f99ffa0.
    // Original: mov rcx,[0x1233E1A8]; mov rax,[rcx]; mov rax,[rax+8]; mov edx,0x30; call qword ptr [0xF99FFA0]
    // Per hard rule: the slot is a CFG guard, not sub_eea6040. The target is the pointer
    // in RAX at the call instruction: *(*(void**)0x1233E1A8 + 8). Call THAT pointer with
    // the real arguments (rcx, rdx, r8, r9).
    auto call_vtable_fn = [&](void* rcx_ptr, uintptr_t rdx_val, uintptr_t r8_val, uintptr_t r9_val) -> uintptr_t {
        void* rax_ptr = *reinterpret_cast<void**>(rcx_ptr);
        void* target_fn = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax_ptr) + 8);
        return reinterpret_cast<uintptr_t>(reinterpret_cast<vtable_fn_t>(target_fn)(rcx_ptr, reinterpret_cast<void*>(rdx_val), r8_val, r9_val));
    };

    // 0xe836f30..0xe836f8c: initial checks
    rax = reinterpret_cast<uintptr_t>(rsi->ptr_40);
    if (rax == 0) goto epilogue;

    rax = reinterpret_cast<uintptr_t>(rsi->ptr_48);
    if (rax == 0) goto path_fdb;

    if (rax <= reinterpret_cast<uintptr_t>(rsi->ptr_60)) goto path_009;

    rax = reinterpret_cast<uintptr_t>(rsi->ptr_70);
    rcx_val = reinterpret_cast<uintptr_t>(rsi->ptr_60);
    if (rax != rcx_val) goto path_f92;

    rax = reinterpret_cast<uintptr_t>(rsi->ptr_50);
    rcx_val = reinterpret_cast<uintptr_t>(rsi->ptr_58);
    rax = rax - rcx_val;
    rax = rax + reinterpret_cast<uintptr_t>(rsi->ptr_48);
    if (rax != 0) goto path_164;

path_f92:
    // 0xe836f92..0xe836fd6
    rax = reinterpret_cast<uintptr_t>(rsi->ptr_50);
    if (rax == 0) goto path_462;

    rcx_val = reinterpret_cast<uintptr_t>(rsi->ptr_58);
    rax = rax - rcx_val;
    rax = rax + reinterpret_cast<uintptr_t>(rsi->ptr_48);
    a78 = reinterpret_cast<std::atomic<uint64_t>*>(&rsi->atomic_78);
    a78->fetch_add(rax, std::memory_order_seq_cst);
    rax = reinterpret_cast<uintptr_t>(rsi->ptr_88);
    load_xmm(x0l, x0h, reinterpret_cast<const void*>(rsi + 0x48));   // movups xmm0,[rsi+0x48]
    x1l = 0; x1h = 0;                                               // xorps xmm1,xmm1
    r15 = reinterpret_cast<uintptr_t>(rsi->refcounted_ptr08);
    if (r15 != 0) {
        atomic_inc_ref(r15);                                        // lock inc [r8+8] only if r8 != 0
    }
    rbx = reinterpret_cast<uintptr_t>(rsi->refcounted_ptr08);
    goto path_399;

path_fdb:
    // 0xe836fdb..0xe837007
    rbx = reinterpret_cast<uintptr_t>(rsi->ptr_40);
    rax = reinterpret_cast<uintptr_t>(rsi->ptr_88);
    rcx_val = reinterpret_cast<uintptr_t>(rsi->ptr_40);
    rdx = reinterpret_cast<uintptr_t>(rsi->ptr_48);
    load_xmm(x0l, x0h, reinterpret_cast<const void*>(rsi + 0x48));   // movups xmm0,[rsi+0x48]
    x1l = 0; x1h = 0;                                               // xorps xmm1,xmm1
    r8 = reinterpret_cast<uintptr_t>(rsi->refcounted_ptr08);        // mov r8,[rsi+8]
    if (r8 != 0) {
        atomic_inc_ref(r8);                                         // lock inc [r8+8] only if r8 != 0
    }
    r14 = reinterpret_cast<uintptr_t>(rsi->refcounted_ptr08);       // mov r14,[rsi+8] (skipped when r8==0 via path_07c)
    goto path_07f;

path_07c:
    // 0xe83707c
    r14 = 0;
    goto path_07f;

path_009:
    // 0xe837009..0xe83704b
    rax = reinterpret_cast<uintptr_t>(rsi->ptr_70);
    if (rax != rcx_val) goto path_050;

    rax = reinterpret_cast<uintptr_t>(rsi->ptr_58);
    if (rax == reinterpret_cast<uintptr_t>(rsi->ptr_48)) goto path_6d1;

    rax = reinterpret_cast<uintptr_t>(rsi->ptr_88);
    rcx_val = reinterpret_cast<uintptr_t>(rsi->ptr_58);
    rdx = reinterpret_cast<uintptr_t>(rsi->ptr_48);
    rcx_val = rcx_val - rdx;
    r8 = reinterpret_cast<uintptr_t>(rsi->refcounted_ptr08);        // mov r8,[rsi+8]
    if (r8 != 0) {
        atomic_inc_ref(r8);
    }
    rbx = reinterpret_cast<uintptr_t>(rsi->refcounted_ptr08);
    r8 = reinterpret_cast<uintptr_t>(rsi->refcounted_ptr08);
    if (r8 == 0) goto path_5c8;
    atomic_inc_ref(r8);
    rbx = reinterpret_cast<uintptr_t>(rsi->refcounted_ptr08);
    goto path_5ca;

path_050:
    // 0xe837050..0xe837077
    rax = reinterpret_cast<uintptr_t>(rsi->ptr_88);
    load_xmm(x0l, x0h, reinterpret_cast<const void*>(rsi + 0x48));   // movups xmm0,[rsi+0x48]
    x1l = 0; x1h = 0;                                               // xorps xmm1,xmm1
    r15 = reinterpret_cast<uintptr_t>(rsi->refcounted_ptr08);
    if (r15 != 0) {
        atomic_inc_ref(r15);
    }
    r14 = reinterpret_cast<uintptr_t>(rsi->refcounted_ptr08);
    goto path_198;

path_07f:
    // 0xe83707f..0xe8370c2
    r15 = reinterpret_cast<uintptr_t>(rsi->vtable_or_ptr00);
    frame.frame_ptr00 = reinterpret_cast<void*>(r15);
    frame.frame_ptr08 = reinterpret_cast<void*>(r14);
    x0h = reinterpret_cast<uintptr_t>(rsi->ptr_40);                 // movaps [rbp-0x20]: xmm0 high = rcx = ptr_40
    x1l = 0; x1h = rax;                                             // mov [rbp-8],rax = ptr_88
    r12 = rsi->capacity_28;
    rax = rsi->counter_38;
    rcx_val = rax + 1;
    if (r12 <= rcx_val) {
        sub_a7aaf0(&rsi->field_18, 1, r8, r9);                      // 0xe8370b8  call 0xA7AAF0
        r12 = rsi->capacity_28;
        rax = rsi->counter_38;
    }
    goto path_0c6;

path_0c6:
    // 0xe8370c6..0xe837107
    r12--;
    r13 = rsi->mask_30;
    r13 = r13 & r12;
    rsi->mask_30 = r13;
    r13 = r13 + rax;
    r12 = r12 & r13;
    rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
    rax = *reinterpret_cast<uintptr_t*>(rax + r12 * 8);
    if (rax == 0) {
        void* vt_rcx = reinterpret_cast<void*>(native::gameData<uintptr_t>(0x1233E1A8));
        rdi = call_vtable_fn(vt_rcx, 0x30, r8, r9);                 // 0xe8370fa  call qword ptr [0xF99FFA0]
        if (rdi == 0) goto path_7de;
        rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
        *reinterpret_cast<uintptr_t*>(rax + r12 * 8) = rdi;
        rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
        rcx_val = rsi->capacity_28;
        rcx_val--;
        rcx_val = rcx_val & r13;
        rax = *reinterpret_cast<uintptr_t*>(rax + rcx_val * 8);
    }
    goto path_127;

path_127:
    // 0xe837127..0xe83715f
    write_elem(reinterpret_cast<uintptr_t*>(rax), r15, r14);
    rsi->counter_38++;
    rax = reinterpret_cast<uintptr_t>(rsi->ptr_60);
    rax = rax - rbx;
    rax = rax + reinterpret_cast<uintptr_t>(rsi->ptr_68);
    rsi->ptr_48 = reinterpret_cast<void*>(rbx);
    rsi->ptr_58 = reinterpret_cast<void*>(rbx);
    goto path_6b9;

path_164:
    // 0xe837164..0xe837190
    rax = reinterpret_cast<uintptr_t>(rsi->ptr_88);
    rcx_val = reinterpret_cast<uintptr_t>(rsi->ptr_40);
    rdx = reinterpret_cast<uintptr_t>(rsi->ptr_48);
    r8 = reinterpret_cast<uintptr_t>(rsi->refcounted_ptr08);        // mov r8,[rsi+8]
    if (r8 == 0) {
        rbx = 0;
        goto path_6ea;
    }
    atomic_inc_ref(r8);
    rbx = reinterpret_cast<uintptr_t>(rsi->refcounted_ptr08);
    goto path_6ea;

path_198:
    // 0xe837198..0xe8371da
    rdi = reinterpret_cast<uintptr_t>(&rsi->field_18);
    r15 = reinterpret_cast<uintptr_t>(rsi->vtable_or_ptr00);
    x1l = 0; x1h = rax;
    r12 = rsi->capacity_28;
    rax = rsi->counter_38;
    rcx_val = rax + 1;
    if (r12 <= rcx_val) {
        sub_a7aaf0(reinterpret_cast<void*>(rdi), 1, r8, r9);        // 0xe8371d0  call 0xA7AAF0
        r12 = rsi->capacity_28;
        rax = rsi->counter_38;
    }
    goto path_1de;

path_1de:
    // 0xe8371de..0xe83721f
    r12--;
    r13 = rsi->mask_30;
    r13 = r13 & r12;
    rsi->mask_30 = r13;
    r13 = r13 + rax;
    r12 = r12 & r13;
    rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
    rax = *reinterpret_cast<uintptr_t*>(rax + r12 * 8);
    if (rax == 0) {
        void* vt_rcx = reinterpret_cast<void*>(native::gameData<uintptr_t>(0x1233E1A8));
        rbx = call_vtable_fn(vt_rcx, 0x30, r8, r9);                 // 0xe837212  call qword ptr [0xF99FFA0]
        if (rbx == 0) goto path_7ee;
        rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
        *reinterpret_cast<uintptr_t*>(rax + r12 * 8) = rbx;
        rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
        rcx_val = rsi->capacity_28;
        rcx_val--;
        rcx_val = rcx_val & r13;
        rax = *reinterpret_cast<uintptr_t*>(rax + rcx_val * 8);
    }
    goto path_23f;

path_23f:
    // 0xe83723f..0xe83728c
    write_elem(reinterpret_cast<uintptr_t*>(rax), r15, r14);
    rsi->counter_38++;
    rax = reinterpret_cast<uintptr_t>(rsi->ptr_88);
    rcx_val = reinterpret_cast<uintptr_t>(rsi->ptr_70);
    rdx = reinterpret_cast<uintptr_t>(rsi->ptr_60);
    rcx_val = rcx_val - rdx;
    r8 = reinterpret_cast<uintptr_t>(rsi->refcounted_ptr08);        // mov r8,[rsi+8]
    if (r8 == 0) goto path_28e;
    atomic_inc_ref(r8);
    r14 = reinterpret_cast<uintptr_t>(rsi->refcounted_ptr08);
    goto path_291;

path_28e:
    // 0xe83728e
    r14 = 0;
    goto path_291;

path_291:
    // 0xe837291..0xe8372d3
    r15 = reinterpret_cast<uintptr_t>(rsi->vtable_or_ptr00);
    x0l = rdx; x0h = rcx_val;
    x1l = 0; x1h = rax;
    r12 = rsi->capacity_28;
    rax = rsi->counter_38;
    rcx_val = rax + 1;
    if (r12 <= rcx_val) {
        sub_a7aaf0(reinterpret_cast<void*>(rdi), 1, r8, r9);        // 0xe8372c9  call 0xA7AAF0
        r12 = rsi->capacity_28;
        rax = rsi->counter_38;
    }
    r12--;
    r13 = rsi->mask_30;
    r13 = r13 & r12;
    rsi->mask_30 = r13;
    r13 = r13 + rax;
    r12 = r12 & r13;
    rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
    rax = *reinterpret_cast<uintptr_t*>(rax + r12 * 8);
    if (rax == 0) {
        void* vt_rcx = reinterpret_cast<void*>(native::gameData<uintptr_t>(0x1233E1A8));
        rdi = call_vtable_fn(vt_rcx, 0x30, r8, r9);                 // 0xe83730b  call qword ptr [0xF99FFA0]
        if (rdi == 0) goto path_7fe;
        rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
        *reinterpret_cast<uintptr_t*>(rax + r12 * 8) = rdi;
        rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
        rcx_val = rsi->capacity_28;
        rcx_val--;
        rcx_val = rcx_val & r13;
        rax = *reinterpret_cast<uintptr_t*>(rax + rcx_val * 8);
    }
    write_elem(reinterpret_cast<uintptr_t*>(rax), r15, r14);
    rsi->counter_38++;
    rax = reinterpret_cast<uintptr_t>(rsi->ptr_60);
    rcx_val = reinterpret_cast<uintptr_t>(rsi->ptr_70);
    rcx_val = rcx_val - reinterpret_cast<uintptr_t>(rsi->ptr_60);
    rax = rax + rcx_val;
    rdx = reinterpret_cast<uintptr_t>(rsi->ptr_68);
    r8 = reinterpret_cast<uintptr_t>(rsi->ptr_60);
    r9 = reinterpret_cast<uintptr_t>(rsi->ptr_70);
    r8 = r8 - r9;
    r8 = r8 + rdx;
    rsi->ptr_48 = reinterpret_cast<void*>(rcx_val);
    rsi->ptr_58 = reinterpret_cast<void*>(rcx_val);
    rsi->ptr_50 = reinterpret_cast<void*>(r8);
    r8 = r8 + reinterpret_cast<uintptr_t>(rsi->ptr_48);
    rsi->ptr_60 = reinterpret_cast<void*>(r8);
    rsi->ptr_70 = reinterpret_cast<void*>(r8);
    goto path_6c9;

path_2d7:
    // 0xe8372d7..0xe837318
    r12--;
    r13 = rsi->mask_30;
    r13 = r13 & r12;
    rsi->mask_30 = r13;
    r13 = r13 + rax;
    r12 = r12 & r13;
    rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
    rax = *reinterpret_cast<uintptr_t*>(rax + r12 * 8);
    if (rax == 0) {
        void* vt_rcx = reinterpret_cast<void*>(native::gameData<uintptr_t>(0x1233E1A8));
        rdi = call_vtable_fn(vt_rcx, 0x30, r8, r9);                 // 0xe83730b... wait this is 0xe83730b
        if (rdi == 0) goto path_7fe;
        rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
        *reinterpret_cast<uintptr_t*>(rax + r12 * 8) = rdi;
        rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
        rcx_val = rsi->capacity_28;
        rcx_val--;
        rcx_val = rcx_val & r13;
        rax = *reinterpret_cast<uintptr_t*>(rax + rcx_val * 8);
    }
    goto path_31e;

path_31e:
    // 0xe83731e..0xe837334
    rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
    *reinterpret_cast<uintptr_t*>(rax + r12 * 8) = rdi;
    rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
    rcx_val = rsi->capacity_28;
    rcx_val--;
    rcx_val = rcx_val & r13;
    rax = *reinterpret_cast<uintptr_t*>(rax + rcx_val * 8);
    goto path_338;

path_338:
    // 0xe837338..0xe837392
    write_elem(reinterpret_cast<uintptr_t*>(rax), r15, r14);
    rsi->counter_38++;
    rax = reinterpret_cast<uintptr_t>(rsi->ptr_60);
    rcx_val = reinterpret_cast<uintptr_t>(rsi->ptr_70);
    rcx_val = rcx_val - reinterpret_cast<uintptr_t>(rsi->ptr_60);
    rax = rax + rcx_val;
    rdx = reinterpret_cast<uintptr_t>(rsi->ptr_68);
    r8 = reinterpret_cast<uintptr_t>(rsi->ptr_60);
    r9 = reinterpret_cast<uintptr_t>(rsi->ptr_70);
    r8 = r8 - r9;
    r8 = r8 + rdx;
    rsi->ptr_48 = reinterpret_cast<void*>(rcx_val);
    rsi->ptr_58 = reinterpret_cast<void*>(rcx_val);
    rsi->ptr_50 = reinterpret_cast<void*>(r8);
    r8 = r8 + reinterpret_cast<uintptr_t>(rsi->ptr_48);
    rsi->ptr_60 = reinterpret_cast<void*>(r8);
    rsi->ptr_70 = reinterpret_cast<void*>(r8);
    goto path_6c9;

path_397:
    // 0xe837397
    rbx = 0;
    goto path_399;

path_399:
    // 0xe837399..0xe8373d8
    r14 = reinterpret_cast<uintptr_t>(rsi->vtable_or_ptr00);
    // movaps [rbp-0x20],xmm0 (= [ptr_48] loaded in path_f92 via load_xmm)
    // mov qword ptr [rbp-0x10],0 ; mov [rbp-8],rax
    x1l = 0; x1h = rax;
    r15 = rsi->capacity_28;
    rax = rsi->counter_38;
    rcx_val = rax + 1;
    if (r15 <= rcx_val) {
        sub_a7aaf0(&rsi->field_18, 1, r8, r9);                      // 0xe8373ce  call 0xA7AAF0
        r15 = rsi->capacity_28;
        rax = rsi->counter_38;
    }
    r15--;
    r12 = rsi->mask_30;
    r12 = r12 & r15;
    rsi->mask_30 = r12;
    r12 = r12 + rax;
    r15 = r15 & r12;
    rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
    rax = *reinterpret_cast<uintptr_t*>(rax + r15 * 8);
    if (rax == 0) {
        void* vt_rcx = reinterpret_cast<void*>(native::gameData<uintptr_t>(0x1233E1A8));
        rdi = call_vtable_fn(vt_rcx, 0x30, r8, r9);                 // 0xe837410  call qword ptr [0xF99FFA0]
        if (rdi == 0) goto path_80e;
        rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
        *reinterpret_cast<uintptr_t*>(rax + r15 * 8) = rdi;
        rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
        rcx_val = rsi->capacity_28;
        rcx_val--;
        rcx_val = rcx_val & r12;
        rax = *reinterpret_cast<uintptr_t*>(rax + rcx_val * 8);
    }
    write_elem(reinterpret_cast<uintptr_t*>(rax), r14, rbx);
    rsi->counter_38++;
    r8 = reinterpret_cast<uintptr_t>(rsi->ptr_70);
    if (r8 == reinterpret_cast<uintptr_t>(rsi->ptr_60)) goto path_570;

    rax = reinterpret_cast<uintptr_t>(rsi->ptr_88);
    rcx_val = r8 - reinterpret_cast<uintptr_t>(rsi->ptr_60);
    rdx = reinterpret_cast<uintptr_t>(rsi->refcounted_ptr08);
    if (rdx != 0) {
        atomic_inc_ref(rdx);
    }
    rbx = reinterpret_cast<uintptr_t>(rsi->refcounted_ptr08);
    goto path_49b;

path_3dc:
    // 0xe8373dc..0xe83741d
    r12--;
    r13 = rsi->mask_30;
    r13 = r13 & r15;
    rsi->mask_30 = r13;
    r13 = r13 + rax;
    r12 = r12 & r13;
    rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
    rax = *reinterpret_cast<uintptr_t*>(rax + r12 * 8);
    if (rax == 0) {
        void* vt_rcx = reinterpret_cast<void*>(native::gameData<uintptr_t>(0x1233E1A8));
        rdi = call_vtable_fn(vt_rcx, 0x30, r8, r9);                 // 0xe837410  call qword ptr [0xF99FFA0]
        if (rdi == 0) goto path_80e;
        rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
        *reinterpret_cast<uintptr_t*>(rax + r12 * 8) = rdi;
        rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
        rcx_val = rsi->capacity_28;
        rcx_val--;
        rcx_val = rcx_val & r12;
        rax = *reinterpret_cast<uintptr_t*>(rax + rcx_val * 8);
    }
    goto path_43d;

path_423:
    // 0xe837423..0xe837439
    rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
    *reinterpret_cast<uintptr_t*>(rax + r15 * 8) = rdi;
    rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
    rcx_val = rsi->capacity_28;
    rcx_val--;
    rcx_val = rcx_val & r12;
    rax = *reinterpret_cast<uintptr_t*>(rax + rcx_val * 8);
    goto path_43d;

path_43d:
    // 0xe83743d..0xe83745e
    write_elem(reinterpret_cast<uintptr_t*>(rax), r14, rbx);
    rsi->counter_38++;
    goto path_462;

path_462:
    // 0xe837462..0xe837497
    r8 = reinterpret_cast<uintptr_t>(rsi->ptr_70);
    if (r8 == reinterpret_cast<uintptr_t>(rsi->ptr_60)) goto path_570;

    rax = reinterpret_cast<uintptr_t>(rsi->ptr_88);
    rcx_val = reinterpret_cast<uintptr_t>(rsi->ptr_70);
    rdx = reinterpret_cast<uintptr_t>(rsi->ptr_60);
    rcx_val = rcx_val - rdx;
    x1l = 0; x1h = 0;                       // xorps xmm0,xmm0 ; movaps [rbp-0x30],xmm0
    r15 = reinterpret_cast<uintptr_t>(rsi->refcounted_ptr08);
    if (r15 == 0) goto path_499;
    atomic_inc_ref(r15);
    rbx = reinterpret_cast<uintptr_t>(rsi->refcounted_ptr08);
    goto path_49b;

path_499:
    // 0xe837499
    rbx = 0;
    goto path_49b;

path_49b:
    // 0xe83749b..0xe8374e2
    r14 = reinterpret_cast<uintptr_t>(rsi->vtable_or_ptr00);
    x0l = 0; x0h = rcx_val;                 // [rbp-0x20]=0, [rbp-0x18]=rcx = ptr_70-ptr_60
    x1l = 0; x1h = rax;                     // [rbp-0x10]=0, [rbp-8]=rax = ptr_88
    r15 = rsi->capacity_28;
    rax = rsi->counter_38;
    rcx_val = rax + 1;
    if (r15 <= rcx_val) {
        sub_a7aaf0(&rsi->field_18, 1, r8, r9);                      // 0xe8374d8  call 0xA7AAF0
        r15 = rsi->capacity_28;
        rax = rsi->counter_38;
    }
    r15--;
    r12 = rsi->mask_30;
    r12 = r12 & r15;
    rsi->mask_30 = r12;
    r12 = r12 + rax;
    r15 = r15 & r12;
    rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
    rax = *reinterpret_cast<uintptr_t*>(rax + r15 * 8);
    if (rax == 0) {
        void* vt_rcx = reinterpret_cast<void*>(native::gameData<uintptr_t>(0x1233E1A8));
        rdi = call_vtable_fn(vt_rcx, 0x30, r8, r9);                 // 0xe83751a  call qword ptr [0xF99FFA0]
        if (rdi == 0) goto path_81e;
        rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
        *reinterpret_cast<uintptr_t*>(rax + r15 * 8) = rdi;
        rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
        rcx_val = rsi->capacity_28;
        rcx_val--;
        rcx_val = rcx_val & r12;
        rax = *reinterpret_cast<uintptr_t*>(rax + rcx_val * 8);
    }
    write_elem(reinterpret_cast<uintptr_t*>(rax), r14, rbx);
    rsi->counter_38++;
    r8 = reinterpret_cast<uintptr_t>(rsi->ptr_60);
    rax = reinterpret_cast<uintptr_t>(rsi->ptr_68);
    r10 = reinterpret_cast<uintptr_t>(rsi->ptr_70);
    rcx_val = reinterpret_cast<uintptr_t>(rsi->ptr_60);
    rdx = reinterpret_cast<uintptr_t>(rsi->ptr_70);
    r9 = reinterpret_cast<uintptr_t>(rsi->ptr_60);
    if (r8 != 0) {
        rax = rax - r10;
        rax = rax + rcx_val;
        rdx = rdx + rcx_val;
        rdx = rdx - r9;
        rsi->ptr_48 = reinterpret_cast<void*>(rdx);
        rsi->ptr_58 = reinterpret_cast<void*>(rdx);
        goto path_6b9;
    }
    rcx_val = rcx_val - r10;
    rcx_val = rcx_val + rax;
    rdx = rdx - r9;
    rsi->ptr_48 = reinterpret_cast<void*>(rdx);
    rsi->ptr_58 = reinterpret_cast<void*>(rdx);
    rsi->ptr_50 = reinterpret_cast<void*>(rcx_val);
    rcx_val = rcx_val + reinterpret_cast<uintptr_t>(rsi->ptr_48);
    rsi->ptr_60 = reinterpret_cast<void*>(rcx_val);
    rsi->ptr_70 = reinterpret_cast<void*>(rcx_val);
    goto path_6c9;

path_4e6:
    // 0xe8374e6..0xe837527
    r12--;
    r13 = rsi->mask_30;
    r13 = r13 & r15;
    rsi->mask_30 = r13;
    r13 = r13 + rax;
    r12 = r12 & r13;
    rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
    rax = *reinterpret_cast<uintptr_t*>(rax + r12 * 8);
    if (rax == 0) {
        void* vt_rcx = reinterpret_cast<void*>(native::gameData<uintptr_t>(0x1233E1A8));
        rdi = call_vtable_fn(vt_rcx, 0x30, r8, r9);                 // 0xe83751a  call qword ptr [0xF99FFA0]
        if (rdi == 0) goto path_81e;
        rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
        *reinterpret_cast<uintptr_t*>(rax + r12 * 8) = rdi;
        rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
        rcx_val = rsi->capacity_28;
        rcx_val--;
        rcx_val = rcx_val & r12;
        rax = *reinterpret_cast<uintptr_t*>(rax + rcx_val * 8);
    }
    goto path_52d;

path_52d:
    // 0xe83752d..0xe837543
    rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
    *reinterpret_cast<uintptr_t*>(rax + r15 * 8) = rdi;
    rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
    rcx_val = rsi->capacity_28;
    rcx_val--;
    rcx_val = rcx_val & r12;
    rax = *reinterpret_cast<uintptr_t*>(rax + rcx_val * 8);
    goto path_547;

path_547:
    // 0xe837547..0xe83756c
    write_elem(reinterpret_cast<uintptr_t*>(rax), r14, rbx);
    rsi->counter_38++;
    r8 = reinterpret_cast<uintptr_t>(rsi->ptr_60);
    goto path_570;

path_570:
    // 0xe837570..0xe83759d
    rax = reinterpret_cast<uintptr_t>(rsi->ptr_68);
    r10 = reinterpret_cast<uintptr_t>(rsi->ptr_70);
    rcx_val = reinterpret_cast<uintptr_t>(rsi->ptr_60);
    rdx = reinterpret_cast<uintptr_t>(rsi->ptr_70);
    r9 = reinterpret_cast<uintptr_t>(rsi->ptr_60);
    if (r8 != 0) {
        rax = rax - r10;
        rax = rax + rcx_val;
        rdx = rdx + rcx_val;
        rdx = rdx - r9;
        rsi->ptr_48 = reinterpret_cast<void*>(rdx);
        rsi->ptr_58 = reinterpret_cast<void*>(rdx);
        goto path_6b9;
    }
    rcx_val = rcx_val - r10;
    rcx_val = rcx_val + rax;
    rdx = rdx - r9;
    rsi->ptr_48 = reinterpret_cast<void*>(rdx);
    rsi->ptr_58 = reinterpret_cast<void*>(rdx);
    rsi->ptr_50 = reinterpret_cast<void*>(rcx_val);
    rcx_val = rcx_val + reinterpret_cast<uintptr_t>(rsi->ptr_48);
    rsi->ptr_60 = reinterpret_cast<void*>(rcx_val);
    rsi->ptr_70 = reinterpret_cast<void*>(rcx_val);
    goto path_6c9;

path_5c8:
    // 0xe8375c8
    rbx = 0;
    goto path_5ca;

path_5ca:
    // 0xe8375ca..0xe83760d
    r14 = reinterpret_cast<uintptr_t>(rsi->vtable_or_ptr00);
    x0l = rdx; x0h = rcx_val;
    x1l = 0; x1h = rax;
    r15 = rsi->capacity_28;
    rax = rsi->counter_38;
    rcx_val = rax + 1;
    if (r15 <= rcx_val) {
        sub_a7aaf0(&rsi->field_18, 1, r8, r9);                      // 0xe837603  call 0xA7AAF0
        r15 = rsi->capacity_28;
        rax = rsi->counter_38;
    }
    r15--;
    r12 = rsi->mask_30;
    r12 = r12 & r15;
    rsi->mask_30 = r12;
    r12 = r12 + rax;
    r15 = r15 & r12;
    rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
    rax = *reinterpret_cast<uintptr_t*>(rax + r15 * 8);
    if (rax == 0) {
        void* vt_rcx = reinterpret_cast<void*>(native::gameData<uintptr_t>(0x1233E1A8));
        rdi = call_vtable_fn(vt_rcx, 0x30, r8, r9);                 // 0xe837645  call qword ptr [0xF99FFA0]
        if (rdi == 0) goto path_82e;
        rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
        *reinterpret_cast<uintptr_t*>(rax + r15 * 8) = rdi;
        rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
        rcx_val = rsi->capacity_28;
        rcx_val--;
        rcx_val = rcx_val & r12;
        rax = *reinterpret_cast<uintptr_t*>(rax + rcx_val * 8);
    }
    write_elem(reinterpret_cast<uintptr_t*>(rax), r14, rbx);
    rsi->counter_38++;
    rax = reinterpret_cast<uintptr_t>(rsi->ptr_48);
    rcx_val = reinterpret_cast<uintptr_t>(rsi->ptr_58);
    rcx_val = rcx_val - reinterpret_cast<uintptr_t>(rsi->ptr_48);
    rcx_val = rcx_val + rax;
    rax = reinterpret_cast<uintptr_t>(rsi->ptr_68);
    rax = rax + reinterpret_cast<uintptr_t>(rsi->ptr_60);
    rax = rax - rcx_val;
    rsi->ptr_48 = reinterpret_cast<void*>(rcx_val);
    rsi->ptr_58 = reinterpret_cast<void*>(rcx_val);
    goto path_6b9;

path_611:
    // 0xe837611..0xe837652
    r12--;
    r13 = rsi->mask_30;
    r13 = r13 & r15;
    rsi->mask_30 = r13;
    r13 = r13 + rax;
    r12 = r12 & r13;
    rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
    rax = *reinterpret_cast<uintptr_t*>(rax + r12 * 8);
    if (rax == 0) {
        void* vt_rcx = reinterpret_cast<void*>(native::gameData<uintptr_t>(0x1233E1A8));
        rdi = call_vtable_fn(vt_rcx, 0x30, r8, r9);                 // 0xe837645  call qword ptr [0xF99FFA0]
        if (rdi == 0) goto path_82e;
        rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
        *reinterpret_cast<uintptr_t*>(rax + r12 * 8) = rdi;
        rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
        rcx_val = rsi->capacity_28;
        rcx_val--;
        rcx_val = rcx_val & r12;
        rax = *reinterpret_cast<uintptr_t*>(rax + rcx_val * 8);
    }
    goto path_658;

path_658:
    // 0xe837658..0xe83766e
    rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
    *reinterpret_cast<uintptr_t*>(rax + r15 * 8) = rdi;
    rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
    rcx_val = rsi->capacity_28;
    rcx_val--;
    rcx_val = rcx_val & r12;
    rax = *reinterpret_cast<uintptr_t*>(rax + rcx_val * 8);
    goto path_672;

path_672:
    // 0xe837672..0xe8376b5
    write_elem(reinterpret_cast<uintptr_t*>(rax), r14, rbx);
    rsi->counter_38++;
    rax = reinterpret_cast<uintptr_t>(rsi->ptr_48);
    rcx_val = reinterpret_cast<uintptr_t>(rsi->ptr_58);
    rcx_val = rcx_val - reinterpret_cast<uintptr_t>(rsi->ptr_48);
    rcx_val = rcx_val + rax;
    rax = reinterpret_cast<uintptr_t>(rsi->ptr_68);
    rax = rax + reinterpret_cast<uintptr_t>(rsi->ptr_60);
    rax = rax - rcx_val;
    rsi->ptr_48 = reinterpret_cast<void*>(rcx_val);
    rsi->ptr_58 = reinterpret_cast<void*>(rcx_val);
    goto path_6b9;

path_6b9:
    // 0xe8376b9..0xe8376c5
    rsi->ptr_50 = reinterpret_cast<void*>(rax);
    rax = rax + reinterpret_cast<uintptr_t>(rsi->ptr_48);
    rsi->ptr_60 = reinterpret_cast<void*>(rax);
    rsi->ptr_70 = reinterpret_cast<void*>(rax);
    goto path_6c9;

path_6c9:
    // 0xe8376c9
    rsi->ptr_68 = nullptr;

path_6d1:
    // 0xe8376d1..0xe8376d3
    rax = 0;
    rax = reinterpret_cast<uintptr_t>(rsi->ptr_40);
    rsi->ptr_40 = nullptr;
    goto epilogue;

path_6ea:
    // 0xe8376ea..0xe83772d
    r14 = reinterpret_cast<uintptr_t>(rsi->vtable_or_ptr00);
    x0l = rdx; x0h = rcx_val;
    x1l = 0; x1h = rax;
    r15 = rsi->capacity_28;
    rax = rsi->counter_38;
    rcx_val = rax + 1;
    if (r15 <= rcx_val) {
        sub_a7aaf0(&rsi->field_18, 1, r8, r9);                      // 0xe837723  call 0xA7AAF0
        r15 = rsi->capacity_28;
        rax = rsi->counter_38;
    }
    r15--;
    r12 = rsi->mask_30;
    r12 = r12 & r15;
    rsi->mask_30 = r12;
    r12 = r12 + rax;
    r15 = r15 & r12;
    rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
    rax = *reinterpret_cast<uintptr_t*>(rax + r15 * 8);
    if (rax == 0) {
        void* vt_rcx = reinterpret_cast<void*>(native::gameData<uintptr_t>(0x1233E1A8));
        rdi = call_vtable_fn(vt_rcx, 0x30, r8, r9);                 // 0xe837765  call qword ptr [0xF99FFA0]
        if (rdi == 0) goto path_83e;
        rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
        *reinterpret_cast<uintptr_t*>(rax + r15 * 8) = rdi;
        rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
        rcx_val = rsi->capacity_28;
        rcx_val--;
        rcx_val = rcx_val & r12;
        rax = *reinterpret_cast<uintptr_t*>(rax + rcx_val * 8);
    }
    write_elem(reinterpret_cast<uintptr_t*>(rax), r14, rbx);
    rsi->counter_38++;
    rax = reinterpret_cast<uintptr_t>(rsi->ptr_50);
    rcx_val = reinterpret_cast<uintptr_t>(rsi->ptr_40);
    rax = rax - rcx_val;
    rcx_val = reinterpret_cast<uintptr_t>(rsi->ptr_48);
    rdx = reinterpret_cast<uintptr_t>(rsi->ptr_40);
    rdx = rdx + rcx_val;
    rsi->ptr_48 = reinterpret_cast<void*>(rdx);
    rsi->ptr_58 = reinterpret_cast<void*>(rdx);
    rsi->ptr_50 = reinterpret_cast<void*>(rax);
    goto path_6d1;

path_7de:
    // 0xe8377de..0xe8377e9
    sub_9bc830(0x30);                                               // 0xe8377e3  call 0x9BC830
    rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
    *reinterpret_cast<uintptr_t*>(rax + r12 * 8) = rdi;
    rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
    rcx_val = rsi->capacity_28;
    rcx_val--;
    rcx_val = rcx_val & r13;
    rax = *reinterpret_cast<uintptr_t*>(rax + rcx_val * 8);
    write_elem(reinterpret_cast<uintptr_t*>(rax), r15, r14);
    rsi->counter_38++;
    rax = reinterpret_cast<uintptr_t>(rsi->ptr_60);
    rax = rax - rbx;
    rax = rax + reinterpret_cast<uintptr_t>(rsi->ptr_68);
    rsi->ptr_48 = reinterpret_cast<void*>(rbx);
    rsi->ptr_58 = reinterpret_cast<void*>(rbx);
    goto path_6b9;

path_7ee:
    // 0xe8377ee..0xe8377f9
    sub_9bc830(0x30);                                               // 0xe8377f3  call 0x9BC830
    rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
    *reinterpret_cast<uintptr_t*>(rax + r12 * 8) = rbx;
    rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
    rcx_val = rsi->capacity_28;
    rcx_val--;
    rcx_val = rcx_val & r13;
    rax = *reinterpret_cast<uintptr_t*>(rax + rcx_val * 8);
    write_elem(reinterpret_cast<uintptr_t*>(rax), r15, r14);
    rsi->counter_38++;
    rax = reinterpret_cast<uintptr_t>(rsi->ptr_88);
    rcx_val = reinterpret_cast<uintptr_t>(rsi->ptr_70);
    rdx = reinterpret_cast<uintptr_t>(rsi->ptr_60);
    rcx_val = rcx_val - rdx;
    r15 = reinterpret_cast<uintptr_t>(rsi->refcounted_ptr08);
    if (r15 != 0) {
        atomic_inc_ref(r15);
    }
    r14 = reinterpret_cast<uintptr_t>(rsi->refcounted_ptr08);
    goto path_291;

path_7fe:
    // 0xe8377fe..0xe837809
    sub_9bc830(0x30);                                               // 0xe837803  call 0x9BC830
    rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
    *reinterpret_cast<uintptr_t*>(rax + r12 * 8) = rdi;
    rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
    rcx_val = rsi->capacity_28;
    rcx_val--;
    rcx_val = rcx_val & r13;
    rax = *reinterpret_cast<uintptr_t*>(rax + rcx_val * 8);
    write_elem(reinterpret_cast<uintptr_t*>(rax), r15, r14);
    rsi->counter_38++;
    rax = reinterpret_cast<uintptr_t>(rsi->ptr_60);
    rcx_val = reinterpret_cast<uintptr_t>(rsi->ptr_70);
    rcx_val = rcx_val - reinterpret_cast<uintptr_t>(rsi->ptr_60);
    rax = rax + rcx_val;
    rdx = reinterpret_cast<uintptr_t>(rsi->ptr_68);
    r8 = reinterpret_cast<uintptr_t>(rsi->ptr_60);
    r9 = reinterpret_cast<uintptr_t>(rsi->ptr_70);
    r8 = r8 - r9;
    r8 = r8 + rdx;
    rsi->ptr_48 = reinterpret_cast<void*>(rcx_val);
    rsi->ptr_58 = reinterpret_cast<void*>(rcx_val);
    rsi->ptr_50 = reinterpret_cast<void*>(r8);
    r8 = r8 + reinterpret_cast<uintptr_t>(rsi->ptr_48);
    rsi->ptr_60 = reinterpret_cast<void*>(r8);
    rsi->ptr_70 = reinterpret_cast<void*>(r8);
    goto path_6c9;

path_80e:
    // 0xe83780e..0xe837819
    sub_9bc830(0x30);                                               // 0xe837813  call 0x9BC830
    rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
    *reinterpret_cast<uintptr_t*>(rax + r15 * 8) = rdi;
    rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
    rcx_val = rsi->capacity_28;
    rcx_val--;
    rcx_val = rcx_val & r12;
    rax = *reinterpret_cast<uintptr_t*>(rax + rcx_val * 8);
    write_elem(reinterpret_cast<uintptr_t*>(rax), r14, rbx);
    rsi->counter_38++;
    r8 = reinterpret_cast<uintptr_t>(rsi->ptr_70);
    if (r8 == reinterpret_cast<uintptr_t>(rsi->ptr_60)) goto path_570;
    rax = reinterpret_cast<uintptr_t>(rsi->ptr_88);
    rcx_val = r8 - reinterpret_cast<uintptr_t>(rsi->ptr_60);
    rdx = reinterpret_cast<uintptr_t>(rsi->refcounted_ptr08);
    if (rdx != 0) {
        atomic_inc_ref(rdx);
    }
    rbx = reinterpret_cast<uintptr_t>(rsi->refcounted_ptr08);
    goto path_423;

path_81e:
    // 0xe83781e..0xe837829
    sub_9bc830(0x30);                                               // 0xe837823  call 0x9BC830
    rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
    *reinterpret_cast<uintptr_t*>(rax + r15 * 8) = rdi;
    rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
    rcx_val = rsi->capacity_28;
    rcx_val--;
    rcx_val = rcx_val & r12;
    rax = *reinterpret_cast<uintptr_t*>(rax + rcx_val * 8);
    write_elem(reinterpret_cast<uintptr_t*>(rax), r14, rbx);
    rsi->counter_38++;
    r8 = reinterpret_cast<uintptr_t>(rsi->ptr_60);
    rax = reinterpret_cast<uintptr_t>(rsi->ptr_68);
    r10 = reinterpret_cast<uintptr_t>(rsi->ptr_70);
    rcx_val = reinterpret_cast<uintptr_t>(rsi->ptr_60);
    rdx = reinterpret_cast<uintptr_t>(rsi->ptr_70);
    r9 = reinterpret_cast<uintptr_t>(rsi->ptr_60);
    if (r8 != 0) {
        rax = rax - r10;
        rax = rax + rcx_val;
        rdx = rdx + rcx_val;
        rdx = rdx - r9;
        rsi->ptr_48 = reinterpret_cast<void*>(rdx);
        rsi->ptr_58 = reinterpret_cast<void*>(rdx);
        goto path_6b9;
    }
    rcx_val = rcx_val - r10;
    rcx_val = rcx_val + rax;
    rdx = rdx - r9;
    rsi->ptr_48 = reinterpret_cast<void*>(rdx);
    rsi->ptr_58 = reinterpret_cast<void*>(rdx);
    rsi->ptr_50 = reinterpret_cast<void*>(rcx_val);
    rcx_val = rcx_val + reinterpret_cast<uintptr_t>(rsi->ptr_48);
    rsi->ptr_60 = reinterpret_cast<void*>(rcx_val);
    rsi->ptr_70 = reinterpret_cast<void*>(rcx_val);
    goto path_6c9;

path_82e:
    // 0xe83782e..0xe837839
    sub_9bc830(0x30);                                               // 0xe837833  call 0x9BC830
    rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
    *reinterpret_cast<uintptr_t*>(rax + r15 * 8) = rdi;
    rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
    rcx_val = rsi->capacity_28;
    rcx_val--;
    rcx_val = rcx_val & r12;
    rax = *reinterpret_cast<uintptr_t*>(rax + rcx_val * 8);
    write_elem(reinterpret_cast<uintptr_t*>(rax), r14, rbx);
    rsi->counter_38++;
    rax = reinterpret_cast<uintptr_t>(rsi->ptr_48);
    rcx_val = reinterpret_cast<uintptr_t>(rsi->ptr_58);
    rcx_val = rcx_val - reinterpret_cast<uintptr_t>(rsi->ptr_48);
    rcx_val = rcx_val + rax;
    rax = reinterpret_cast<uintptr_t>(rsi->ptr_68);
    rax = rax + reinterpret_cast<uintptr_t>(rsi->ptr_60);
    rax = rax - rcx_val;
    rsi->ptr_48 = reinterpret_cast<void*>(rcx_val);
    rsi->ptr_58 = reinterpret_cast<void*>(rcx_val);
    goto path_6b9;

path_83e:
    // 0xe83783e..0xe837849
    sub_9bc830(0x30);                                               // 0xe837843  call 0x9BC830
    rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
    *reinterpret_cast<uintptr_t*>(rax + r15 * 8) = rdi;
    rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
    rcx_val = rsi->capacity_28;
    rcx_val--;
    rcx_val = rcx_val & r12;
    rax = *reinterpret_cast<uintptr_t*>(rax + rcx_val * 8);
    write_elem(reinterpret_cast<uintptr_t*>(rax), r14, rbx);
    rsi->counter_38++;
    rax = reinterpret_cast<uintptr_t>(rsi->ptr_50);
    rcx_val = reinterpret_cast<uintptr_t>(rsi->ptr_40);
    rax = rax - rcx_val;
    rcx_val = reinterpret_cast<uintptr_t>(rsi->ptr_48);
    rdx = reinterpret_cast<uintptr_t>(rsi->ptr_40);
    rdx = rdx + rcx_val;
    rsi->ptr_48 = reinterpret_cast<void*>(rdx);
    rsi->ptr_58 = reinterpret_cast<void*>(rdx);
    rsi->ptr_50 = reinterpret_cast<void*>(rax);
    goto path_6d1;

epilogue:
    return;
}

// Layout assertions
static_assert(offsetof(Obj_e836f30, vtable_or_ptr00) == 0x00, "vtable_or_ptr00");
static_assert(offsetof(Obj_e836f30, refcounted_ptr08) == 0x08, "refcounted_ptr08");
static_assert(offsetof(Obj_e836f30, field_18) == 0x18, "field_18");
static_assert(offsetof(Obj_e836f30, array_ptr_20) == 0x20, "array_ptr_20");
static_assert(offsetof(Obj_e836f30, capacity_28) == 0x28, "capacity_28");
static_assert(offsetof(Obj_e836f30, mask_30) == 0x30, "mask_30");
static_assert(offsetof(Obj_e836f30, counter_38) == 0x38, "counter_38");
static_assert(offsetof(Obj_e836f30, ptr_40) == 0x40, "ptr_40");
static_assert(offsetof(Obj_e836f30, ptr_48) == 0x48, "ptr_48");
static_assert(offsetof(Obj_e836f30, ptr_50) == 0x50, "ptr_50");
static_assert(offsetof(Obj_e836f30, ptr_58) == 0x58, "ptr_58");
static_assert(offsetof(Obj_e836f30, ptr_60) == 0x60, "ptr_60");
static_assert(offsetof(Obj_e836f30, ptr_68) == 0x68, "ptr_68");
static_assert(offsetof(Obj_e836f30, ptr_70) == 0x70, "ptr_70");
static_assert(offsetof(Obj_e836f30, atomic_78) == 0x78, "atomic_78");
static_assert(offsetof(Obj_e836f30, ptr_88) == 0x88, "ptr_88");
static_assert(sizeof(Obj_e836f30) == 0x90, "Obj_e836f30 size");
static_assert(sizeof(Element_e836f30) == 0x30, "Element_e836f30 size");
static_assert(sizeof(TempFrame_e836f30) == 0x40, "TempFrame_e836f30 size");

// Verbatim log of every call instruction in [0xe836f30, 0xe83784e)
#if 0
0xe8370b8  call 0xA7AAF0                                 ; -> sub_a7aaf0
0xe8370fa  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe8371d0  call 0xA7AAF0                                 ; -> sub_a7aaf0
0xe837212  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe8372c9  call 0xA7AAF0                                 ; -> sub_a7aaf0
0xe83730b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe8373ce  call 0xA7AAF0                                 ; -> sub_a7aaf0
0xe837410  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe8374d8  call 0xA7AAF0                                 ; -> sub_a7aaf0
0xe83751a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe837603  call 0xA7AAF0                                 ; -> sub_a7aaf0
0xe837645  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe837723  call 0xA7AAF0                                 ; -> sub_a7aaf0
0xe837765  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe8377e3  call 0x9BC830                                 ; -> sub_9bc830
0xe8377f3  call 0x9BC830                                 ; -> sub_9bc830
0xe837803  call 0x9BC830                                 ; -> sub_9bc830
0xe837813  call 0x9BC830                                 ; -> sub_9bc830
0xe837823  call 0x9BC830                                 ; -> sub_9bc830
0xe837833  call 0x9BC830                                 ; -> sub_9bc830
0xe837843  call 0x9BC830                                 ; -> sub_9bc830
#endif

LIFT_FN(sub_e836f30, "sub_e836f30", 0xe836f30, sub_e836f30, nullptr);

} // namespace native::d3d12
