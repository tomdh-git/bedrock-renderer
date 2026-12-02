// LIFT 0xe836f30 size 0x91e 1.26.62.01 sub_e836f30
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e836f30.h"

namespace native::d3d12 {

// Boundary callees (not in lift set) - use native::Boundary wrappers
//   0xe8370b8: call 0xA7AAF0                                 ; -> sub_a7aaf0 -> sub_a7aaf0
//   0xe8370fa: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xe8371d0: call 0xA7AAF0                                 ; -> sub_a7aaf0 -> sub_a7aaf0
//   0xe837212: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xe8372c9: call 0xA7AAF0                                 ; -> sub_a7aaf0 -> sub_a7aaf0
//   0xe83730b: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xe8373ce: call 0xA7AAF0                                 ; -> sub_a7aaf0 -> sub_a7aaf0
//   0xe837410: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xe8374d8: call 0xA7AAF0                                 ; -> sub_a7aaf0 -> sub_a7aaf0
//   0xe83751a: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xe837603: call 0xA7AAF0                                 ; -> sub_a7aaf0 -> sub_a7aaf0
//   0xe837645: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xe837723: call 0xA7AAF0                                 ; -> sub_a7aaf0 -> sub_a7aaf0
//   0xe837765: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xe8377e3: call 0x9BC830                                 ; -> sub_9bc830 -> sub_9bc830
//   0xe8377f3: call 0x9BC830                                 ; -> sub_9bc830 -> sub_9bc830
//   0xe837803: call 0x9BC830                                 ; -> sub_9bc830 -> sub_9bc830
//   0xe837813: call 0x9BC830                                 ; -> sub_9bc830 -> sub_9bc830
//   0xe837823: call 0x9BC830                                 ; -> sub_9bc830 -> sub_9bc830
//   0xe837833: call 0x9BC830                                 ; -> sub_9bc830 -> sub_9bc830
//   0xe837843: call 0x9BC830                                 ; -> sub_9bc830 -> sub_9bc830

// sub_a7aaf0(void* rcx, int edx)
static native::Boundary<void, void*, int> sub_a7aaf0_boundary("sub_a7aaf0");
// sub_9bc830(int ecx)
static native::Boundary<void, int> sub_9bc830_boundary("sub_9bc830");

} // namespace native::d3d12

namespace native::d3d12 {

// Exact x64 Microsoft ABI signature matching the original
extern "C" void sub_e836f30(void* rcx) {
    Obj_e836f30* rsi = static_cast<Obj_e836f30*>(rcx);
    uintptr_t r15 = 0;
    uintptr_t r14 = 0;
    uintptr_t rbx = 0;
    uintptr_t rdi = 0;
    uintptr_t rax = 0;
    uintptr_t rcx_val = 0;
    uintptr_t rdx = 0;
    uintptr_t r8 = 0;
    uintptr_t r9 = 0;
    uintptr_t r10 = 0;
    uintptr_t r12 = 0;
    uintptr_t r13 = 0;

    // Stack frame: rbp-0x30 (TempFrame_e836f30)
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

    // Helper for writing element data from frame (16 bytes from xmm0, 16 from xmm1)
    auto write_element = [&](Element_e836f30* elem, uintptr_t ptr00, uintptr_t ptr08) {
        elem->elem_ptr00 = reinterpret_cast<void*>(ptr00);
        elem->elem_ptr08 = reinterpret_cast<void*>(ptr08);
        std::memcpy(&elem->data_10[0], &frame.xmm0_10[0], 16);
        std::memcpy(&elem->data_10[16], &frame.xmm1_20[0], 16);
    };

    // Helper for calling the vtable function via CFG dispatch slot data_f99ffa0
    // Original: mov rcx,[0x1233E1A8]; mov rax,[rcx]; mov rax,[rax+8]; mov edx,0x30; call qword ptr [0xF99FFA0]
    // The call goes through CFG thunk at 0xF99FFA0 (sub_eea6040 = jmp rax). We call the target directly.
    auto call_vtable_fn = [&]() -> uintptr_t {
        void* rcx_ptr = native::gameData<void*>(0x1233E1A8);
        void* rax_ptr = *reinterpret_cast<void**>(rcx_ptr);
        void* target_fn = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax_ptr) + 8);
        using fn_type = void* (*)(void*, size_t);
        return reinterpret_cast<uintptr_t>(reinterpret_cast<fn_type>(target_fn)(rcx_ptr, 0x30));
    };

    // 0xe836f30..0xe836f8c: initial checks
    rax = reinterpret_cast<uintptr_t>(rsi->ptr_40);
    if (rax == 0) goto epilogue;

    rax = reinterpret_cast<uintptr_t>(rsi->ptr_48);
    if (rax == 0) goto path_fdb;

    if (rax > reinterpret_cast<uintptr_t>(rsi->ptr_60)) goto path_009;

    rax = reinterpret_cast<uintptr_t>(rsi->ptr_70);
    rcx_val = reinterpret_cast<uintptr_t>(rsi->ptr_60);
    if (rax != rcx_val) goto path_f92;

    rax = reinterpret_cast<uintptr_t>(rsi->ptr_50);
    rcx_val = reinterpret_cast<uintptr_t>(rsi->ptr_58);
    rax = rax - rcx_val;
    rax = rax + reinterpret_cast<uintptr_t>(rsi->ptr_48);
    if (rax != 0) goto path_164;

path_f92:
    rax = reinterpret_cast<uintptr_t>(rsi->ptr_50);
    if (rax == 0) goto path_462;

    rcx_val = reinterpret_cast<uintptr_t>(rsi->ptr_58);
    rax = rax - rcx_val;
    rax = rax + reinterpret_cast<uintptr_t>(rsi->ptr_48);
    a78 = reinterpret_cast<std::atomic<uint64_t>*>(&rsi->atomic_78);
    a78->fetch_add(rax, std::memory_order_seq_cst);
    rax = reinterpret_cast<uintptr_t>(rsi->ptr_88);
    r15 = reinterpret_cast<uintptr_t>(rsi->refcounted_ptr08);
    atomic_inc_ref(r15);
    rbx = reinterpret_cast<uintptr_t>(rsi->refcounted_ptr08);
    goto path_399;

path_fdb:
    rbx = reinterpret_cast<uintptr_t>(rsi->ptr_40);
    rax = reinterpret_cast<uintptr_t>(rsi->ptr_88);
    rcx_val = reinterpret_cast<uintptr_t>(rsi->ptr_40);
    rdx = reinterpret_cast<uintptr_t>(rsi->ptr_48);
    r15 = reinterpret_cast<uintptr_t>(rsi->refcounted_ptr08);
    atomic_inc_ref(r15);
    r14 = reinterpret_cast<uintptr_t>(rsi->refcounted_ptr08);
    goto path_07f;

path_009:
    rax = reinterpret_cast<uintptr_t>(rsi->ptr_70);
    if (rax != rcx_val) goto path_050;

    rax = reinterpret_cast<uintptr_t>(rsi->ptr_58);
    if (rax == reinterpret_cast<uintptr_t>(rsi->ptr_48)) goto path_6d1;

    rax = reinterpret_cast<uintptr_t>(rsi->ptr_88);
    rcx_val = reinterpret_cast<uintptr_t>(rsi->ptr_58);
    rdx = reinterpret_cast<uintptr_t>(rsi->ptr_48);
    rcx_val = rcx_val - rdx;
    r15 = reinterpret_cast<uintptr_t>(rsi->refcounted_ptr08);
    atomic_inc_ref(r15);
    rbx = reinterpret_cast<uintptr_t>(rsi->refcounted_ptr08);
    goto path_5ca;

path_050:
    rax = reinterpret_cast<uintptr_t>(rsi->ptr_88);
    r15 = reinterpret_cast<uintptr_t>(rsi->refcounted_ptr08);
    atomic_inc_ref(r15);
    r14 = reinterpret_cast<uintptr_t>(rsi->refcounted_ptr08);
    goto path_198;

path_07f:
    r15 = reinterpret_cast<uintptr_t>(rsi->vtable_or_ptr00);
    frame.frame_ptr00 = reinterpret_cast<void*>(r15);
    frame.frame_ptr08 = reinterpret_cast<void*>(r14);
    frame.qword_m10 = 0;
    frame.qword_m8 = rax;
    r12 = rsi->capacity_28;
    rax = rsi->counter_38;
    rcx_val = rax + 1;
    if (r12 > rcx_val) {
        sub_a7aaf0_boundary(&rsi->field_18, 1);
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
        rdi = call_vtable_fn();
        if (rdi == 0) goto path_7de;
        rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
        *reinterpret_cast<uintptr_t*>(rax + r12 * 8) = rdi;
        rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
        rcx_val = rsi->capacity_28;
        rcx_val--;
        rcx_val = rcx_val & r13;
        rax = *reinterpret_cast<uintptr_t*>(rax + rcx_val * 8);
    }
    write_element(reinterpret_cast<Element_e836f30*>(rax), r15, r14);
    rsi->counter_38++;
    rax = reinterpret_cast<uintptr_t>(rsi->ptr_60);
    rax = rax - rbx;
    rax = rax + reinterpret_cast<uintptr_t>(rsi->ptr_68);
    rsi->ptr_48 = reinterpret_cast<void*>(rbx);
    rsi->ptr_58 = reinterpret_cast<void*>(rbx);
    goto path_6b9;

path_164:
    rax = reinterpret_cast<uintptr_t>(rsi->ptr_88);
    rcx_val = reinterpret_cast<uintptr_t>(rsi->ptr_40);
    rdx = reinterpret_cast<uintptr_t>(rsi->ptr_48);
    r15 = reinterpret_cast<uintptr_t>(rsi->refcounted_ptr08);
    atomic_inc_ref(r15);
    rbx = reinterpret_cast<uintptr_t>(rsi->refcounted_ptr08);
    goto path_6ea;

path_198:
    rdi = reinterpret_cast<uintptr_t>(&rsi->field_18);
    r15 = reinterpret_cast<uintptr_t>(rsi->vtable_or_ptr00);
    frame.frame_ptr00 = reinterpret_cast<void*>(r15);
    frame.frame_ptr08 = reinterpret_cast<void*>(r14);
    *reinterpret_cast<uint64_t*>(&frame.xmm0_10[0]) = 0;
    *reinterpret_cast<uint64_t*>(&frame.xmm0_10[8]) = 0;
    frame.qword_m10 = 0;
    frame.qword_m8 = rax;
    r12 = rsi->capacity_28;
    rax = rsi->counter_38;
    rcx_val = rax + 1;
    if (r12 > rcx_val) {
        sub_a7aaf0_boundary(reinterpret_cast<void*>(rdi), 1);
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
        rbx = call_vtable_fn();
        if (rbx == 0) goto path_7ee;
        rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
        *reinterpret_cast<uintptr_t*>(rax + r12 * 8) = rbx;
        rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
        rcx_val = rsi->capacity_28;
        rcx_val--;
        rcx_val = rcx_val & r13;
        rax = *reinterpret_cast<uintptr_t*>(rax + rcx_val * 8);
    }
    write_element(reinterpret_cast<Element_e836f30*>(rax), r15, r14);
    rsi->counter_38++;
    rax = reinterpret_cast<uintptr_t>(rsi->ptr_88);
    rcx_val = reinterpret_cast<uintptr_t>(rsi->ptr_70);
    rdx = reinterpret_cast<uintptr_t>(rsi->ptr_60);
    rcx_val = rcx_val - rdx;
    r15 = reinterpret_cast<uintptr_t>(rsi->refcounted_ptr08);
    atomic_inc_ref(r15);
    r14 = reinterpret_cast<uintptr_t>(rsi->refcounted_ptr08);
    goto path_291;

path_291:
    r15 = reinterpret_cast<uintptr_t>(rsi->vtable_or_ptr00);
    frame.frame_ptr00 = reinterpret_cast<void*>(r15);
    frame.frame_ptr08 = reinterpret_cast<void*>(r14);
    *reinterpret_cast<uint64_t*>(&frame.xmm0_10[0]) = rdx;
    *reinterpret_cast<uint64_t*>(&frame.xmm0_10[8]) = rcx_val;
    *reinterpret_cast<uint64_t*>(&frame.xmm1_20[0]) = 0;
    *reinterpret_cast<uint64_t*>(&frame.xmm1_20[8]) = rax;
    r12 = rsi->capacity_28;
    rax = rsi->counter_38;
    rcx_val = rax + 1;
    if (r12 > rcx_val) {
        sub_a7aaf0_boundary(reinterpret_cast<void*>(rdi), 1);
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
        rdi = call_vtable_fn();
        if (rdi == 0) goto path_7fe;
        rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
        *reinterpret_cast<uintptr_t*>(rax + r12 * 8) = rdi;
        rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
        rcx_val = rsi->capacity_28;
        rcx_val--;
        rcx_val = rcx_val & r13;
        rax = *reinterpret_cast<uintptr_t*>(rax + rcx_val * 8);
    }
    write_element(reinterpret_cast<Element_e836f30*>(rax), r15, r14);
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

path_399:
    r14 = reinterpret_cast<uintptr_t>(rsi->vtable_or_ptr00);
    frame.frame_ptr00 = reinterpret_cast<void*>(r14);
    frame.frame_ptr08 = reinterpret_cast<void*>(rbx);
    *reinterpret_cast<uint64_t*>(&frame.xmm0_10[0]) = 0;
    *reinterpret_cast<uint64_t*>(&frame.xmm0_10[8]) = 0;
    frame.qword_m10 = 0;
    frame.qword_m8 = rax;
    r15 = rsi->capacity_28;
    rax = rsi->counter_38;
    rcx_val = rax + 1;
    if (r15 > rcx_val) {
        sub_a7aaf0_boundary(&rsi->field_18, 1);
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
        rdi = call_vtable_fn();
        if (rdi == 0) goto path_80e;
        rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
        *reinterpret_cast<uintptr_t*>(rax + r15 * 8) = rdi;
        rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
        rcx_val = rsi->capacity_28;
        rcx_val--;
        rcx_val = rcx_val & r12;
        rax = *reinterpret_cast<uintptr_t*>(rax + rcx_val * 8);
    }
    write_element(reinterpret_cast<Element_e836f30*>(rax), r14, rbx);
    rsi->counter_38++;
    r8 = reinterpret_cast<uintptr_t>(rsi->ptr_70);
    if (r8 == reinterpret_cast<uintptr_t>(rsi->ptr_60)) goto path_570;

    rax = reinterpret_cast<uintptr_t>(rsi->ptr_88);
    rcx_val = r8 - reinterpret_cast<uintptr_t>(rsi->ptr_60);
    rdx = reinterpret_cast<uintptr_t>(rsi->refcounted_ptr08);
    atomic_inc_ref(rdx);
    rbx = reinterpret_cast<uintptr_t>(rsi->refcounted_ptr08);
    goto path_49b;

path_49b:
    r14 = reinterpret_cast<uintptr_t>(rsi->vtable_or_ptr00);
    frame.frame_ptr00 = reinterpret_cast<void*>(r14);
    frame.frame_ptr08 = reinterpret_cast<void*>(rbx);
    *reinterpret_cast<uint64_t*>(&frame.xmm0_10[0]) = 0;
    *reinterpret_cast<uint64_t*>(&frame.xmm0_10[8]) = 0;
    *reinterpret_cast<uint64_t*>(&frame.xmm1_20[0]) = rcx_val;
    *reinterpret_cast<uint64_t*>(&frame.xmm1_20[8]) = rax;
    r15 = rsi->capacity_28;
    rax = rsi->counter_38;
    rcx_val = rax + 1;
    if (r15 > rcx_val) {
        sub_a7aaf0_boundary(&rsi->field_18, 1);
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
        rdi = call_vtable_fn();
        if (rdi == 0) goto path_81e;
        rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
        *reinterpret_cast<uintptr_t*>(rax + r15 * 8) = rdi;
        rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
        rcx_val = rsi->capacity_28;
        rcx_val--;
        rcx_val = rcx_val & r12;
        rax = *reinterpret_cast<uintptr_t*>(rax + rcx_val * 8);
    }
    write_element(reinterpret_cast<Element_e836f30*>(rax), r14, rbx);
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

path_570:
    r15 = reinterpret_cast<uintptr_t>(rsi->refcounted_ptr08);
    atomic_inc_ref(r15);
    rbx = reinterpret_cast<uintptr_t>(rsi->refcounted_ptr08);
    goto path_5ca;

path_5ca:
    r14 = reinterpret_cast<uintptr_t>(rsi->vtable_or_ptr00);
    frame.frame_ptr00 = reinterpret_cast<void*>(r14);
    frame.frame_ptr08 = reinterpret_cast<void*>(rbx);
    *reinterpret_cast<uint64_t*>(&frame.xmm0_10[0]) = rdx;
    *reinterpret_cast<uint64_t*>(&frame.xmm0_10[8]) = rcx_val;
    *reinterpret_cast<uint64_t*>(&frame.xmm1_20[0]) = 0;
    *reinterpret_cast<uint64_t*>(&frame.xmm1_20[8]) = rax;
    r15 = rsi->capacity_28;
    rax = rsi->counter_38;
    rcx_val = rax + 1;
    if (r15 > rcx_val) {
        sub_a7aaf0_boundary(&rsi->field_18, 1);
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
        rdi = call_vtable_fn();
        if (rdi == 0) goto path_82e;
        rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
        *reinterpret_cast<uintptr_t*>(rax + r15 * 8) = rdi;
        rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
        rcx_val = rsi->capacity_28;
        rcx_val--;
        rcx_val = rcx_val & r12;
        rax = *reinterpret_cast<uintptr_t*>(rax + rcx_val * 8);
    }
    write_element(reinterpret_cast<Element_e836f30*>(rax), r14, rbx);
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

path_6b9:
    rsi->ptr_50 = reinterpret_cast<void*>(rax);
    rax = rax + reinterpret_cast<uintptr_t>(rsi->ptr_48);
    rsi->ptr_60 = reinterpret_cast<void*>(rax);
    rsi->ptr_70 = reinterpret_cast<void*>(rax);

path_6c9:
    rsi->ptr_68 = nullptr;

path_6d1:
    rax = 0;
    rax = reinterpret_cast<uintptr_t>(rsi->ptr_40);
    rsi->ptr_40 = nullptr;

path_462:
    goto epilogue;

epilogue:
    return;

path_6ea:
    r14 = reinterpret_cast<uintptr_t>(rsi->vtable_or_ptr00);
    frame.frame_ptr00 = reinterpret_cast<void*>(r14);
    frame.frame_ptr08 = reinterpret_cast<void*>(rbx);
    *reinterpret_cast<uint64_t*>(&frame.xmm0_10[0]) = rdx;
    *reinterpret_cast<uint64_t*>(&frame.xmm0_10[8]) = rcx_val;
    *reinterpret_cast<uint64_t*>(&frame.xmm1_20[0]) = 0;
    *reinterpret_cast<uint64_t*>(&frame.xmm1_20[8]) = rax;
    r15 = rsi->capacity_28;
    rax = rsi->counter_38;
    rcx_val = rax + 1;
    if (r15 > rcx_val) {
        sub_a7aaf0_boundary(&rsi->field_18, 1);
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
        rdi = call_vtable_fn();
        if (rdi == 0) goto path_83e;
        rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
        *reinterpret_cast<uintptr_t*>(rax + r15 * 8) = rdi;
        rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
        rcx_val = rsi->capacity_28;
        rcx_val--;
        rcx_val = rcx_val & r12;
        rax = *reinterpret_cast<uintptr_t*>(rax + rcx_val * 8);
    }
    write_element(reinterpret_cast<Element_e836f30*>(rax), r14, rbx);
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
    sub_9bc830_boundary(0x30);
    rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
    *reinterpret_cast<uintptr_t*>(rax + r12 * 8) = rdi;
    rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
    rcx_val = rsi->capacity_28;
    rcx_val--;
    rcx_val = rcx_val & r13;
    rax = *reinterpret_cast<uintptr_t*>(rax + rcx_val * 8);
    write_element(reinterpret_cast<Element_e836f30*>(rax), r15, r14);
    rsi->counter_38++;
    rax = reinterpret_cast<uintptr_t>(rsi->ptr_60);
    rax = rax - rbx;
    rax = rax + reinterpret_cast<uintptr_t>(rsi->ptr_68);
    rsi->ptr_48 = reinterpret_cast<void*>(rbx);
    rsi->ptr_58 = reinterpret_cast<void*>(rbx);
    goto path_6b9;

path_7ee:
    sub_9bc830_boundary(0x30);
    rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
    *reinterpret_cast<uintptr_t*>(rax + r12 * 8) = rbx;
    rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
    rcx_val = rsi->capacity_28;
    rcx_val--;
    rcx_val = rcx_val & r13;
    rax = *reinterpret_cast<uintptr_t*>(rax + rcx_val * 8);
    write_element(reinterpret_cast<Element_e836f30*>(rax), r15, r14);
    rsi->counter_38++;
    rax = reinterpret_cast<uintptr_t>(rsi->ptr_88);
    rcx_val = reinterpret_cast<uintptr_t>(rsi->ptr_70);
    rdx = reinterpret_cast<uintptr_t>(rsi->ptr_60);
    rcx_val = rcx_val - rdx;
    r15 = reinterpret_cast<uintptr_t>(rsi->refcounted_ptr08);
    atomic_inc_ref(r15);
    r14 = reinterpret_cast<uintptr_t>(rsi->refcounted_ptr08);
    goto path_291;

path_7fe:
    sub_9bc830_boundary(0x30);
    rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
    *reinterpret_cast<uintptr_t*>(rax + r12 * 8) = rdi;
    rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
    rcx_val = rsi->capacity_28;
    rcx_val--;
    rcx_val = rcx_val & r13;
    rax = *reinterpret_cast<uintptr_t*>(rax + rcx_val * 8);
    write_element(reinterpret_cast<Element_e836f30*>(rax), r15, r14);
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
    sub_9bc830_boundary(0x30);
    rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
    *reinterpret_cast<uintptr_t*>(rax + r15 * 8) = rdi;
    rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
    rcx_val = rsi->capacity_28;
    rcx_val--;
    rcx_val = rcx_val & r12;
    rax = *reinterpret_cast<uintptr_t*>(rax + rcx_val * 8);
    write_element(reinterpret_cast<Element_e836f30*>(rax), r14, rbx);
    rsi->counter_38++;
    r8 = reinterpret_cast<uintptr_t>(rsi->ptr_70);
    if (r8 == reinterpret_cast<uintptr_t>(rsi->ptr_60)) goto path_570;
    rax = reinterpret_cast<uintptr_t>(rsi->ptr_88);
    rcx_val = r8 - reinterpret_cast<uintptr_t>(rsi->ptr_60);
    rdx = reinterpret_cast<uintptr_t>(rsi->refcounted_ptr08);
    atomic_inc_ref(rdx);
    rbx = reinterpret_cast<uintptr_t>(rsi->refcounted_ptr08);
    goto path_49b;

path_81e:
    sub_9bc830_boundary(0x30);
    rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
    *reinterpret_cast<uintptr_t*>(rax + r15 * 8) = rdi;
    rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
    rcx_val = rsi->capacity_28;
    rcx_val--;
    rcx_val = rcx_val & r12;
    rax = *reinterpret_cast<uintptr_t*>(rax + rcx_val * 8);
    write_element(reinterpret_cast<Element_e836f30*>(rax), r14, rbx);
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
    sub_9bc830_boundary(0x30);
    rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
    *reinterpret_cast<uintptr_t*>(rax + r15 * 8) = rdi;
    rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
    rcx_val = rsi->capacity_28;
    rcx_val--;
    rcx_val = rcx_val & r12;
    rax = *reinterpret_cast<uintptr_t*>(rax + rcx_val * 8);
    write_element(reinterpret_cast<Element_e836f30*>(rax), r14, rbx);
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
    sub_9bc830_boundary(0x30);
    rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
    *reinterpret_cast<uintptr_t*>(rax + r15 * 8) = rdi;
    rax = reinterpret_cast<uintptr_t>(rsi->array_ptr_20);
    rcx_val = rsi->capacity_28;
    rcx_val--;
    rcx_val = rcx_val & r12;
    rax = *reinterpret_cast<uintptr_t*>(rax + rcx_val * 8);
    write_element(reinterpret_cast<Element_e836f30*>(rax), r14, rbx);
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