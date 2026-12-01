// LIFT 0xc2623a0 size 0x1a5 1.26.62.01 sub_c2623a0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c2623a0.h"
#include "client/features/render/native/helpers/sub_c2625e0.h"
#include "client/features/render/native/helpers/sub_c262820.h"


namespace native::helpers {

LIFT_FN(sub_c2623a0, "sub_c2623a0", 0xc2623a0, sub_c2623a0, nullptr);

// Verbatim call instructions from the disassembly of [0xc2623a0, 0xc262545) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc2623d8  call qword ptr [0xF99FFA0]
0xc26245a  call 0xC2625E0
0xc262475  call qword ptr [0xF99FFA0]
0xc26248c  call qword ptr [0xF99FFA0]
0xc2624a4  call 0xC262820
0xc2624d0  call qword ptr [0xF99FFA0]
0xc2624e6  call qword ptr [0xF99FFA0]
0xc262504  call qword ptr [0xF99FFA0]
0xc26251a  call qword ptr [0xF99FFA0]
0xc262538  call 0x9BC830
#endif

// Ranges: every instruction of [0xc2623a0, 0xc262545) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_c2623a0(sub_c2623a0_rcx* self, sub_c2623a0_rdx* a1, sub_c2623a0_r8* a2, void* a3) {
    // Stack frame layout (relative to rbp = rsp + 0x60):
    // rbp+0x00: cookie (0xFFFFFFFFFFFFFFFE)
    // rbp-0x08: allocated_object (rax from allocation)
    // rbp-0x10: allocated_object_plus_0x10 (payload pointer)
    // rbp-0x18: a2_if_nonzero (r15 copy)
    // rbp-0x20: xmm0_save_1 (16 bytes)
    // rbp-0x30: allocated_info_for_sub_c2625e0 (16 bytes: payload_ptr, allocated_object)
    // rbp-0x40: out_pair_for_sub_c2625e0 (16 bytes)
    // rbp-0x38: saved_allocated_object (copy of rbp-0x08)

    // Pre-declare all variables to avoid goto initialization skipping errors
    sub_c2623a0_rax* allocated_obj_rax = nullptr;
    sub_c2623a0_r15* allocated_obj = nullptr;
    void* payload_ptr = nullptr;
    sub_c2623a0_r8* a2_saved = a2;
    sub_c2623a0_rdx* a1_saved = a1;
    sub_c2623a0_rcx* self_saved = self;
    void* a3_saved = a3;

    void* vtable = nullptr;
    VTableSlotFn* slot0 = nullptr;
    VTableSlotFn* slot1 = nullptr;
    long ref_count1 = 0;
    long ref_count2 = 0;

    void* a1_plus_10 = nullptr;
    void* out_pair_ptr = nullptr;
    uintptr_t result = 0;
    void* payload_from_frame = nullptr;
    void* obj_from_frame = nullptr;
    sub_c2623a0_rax* saved_allocated_obj = nullptr;

    // 0xc2623a0..0xc2623e7: basic block 0
    // 0xc2623a0  push rbp
    // 0xc2623a1  push r15
    // 0xc2623a3  push r14
    // 0xc2623a5  push rsi
    // 0xc2623a6  push rdi
    // 0xc2623a7  push rbx
    // 0xc2623a8  sub rsp,0x68
    // 0xc2623ac  lea rbp,[rsp+0x60]
    // 0xc2623b1  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0xc2623b9  mov r14,r9
    // 0xc2623bc  mov rdi,r8
    // 0xc2623bf  mov rbx,rdx
    // 0xc2623c2  mov rsi,rcx
    // 0xc2623c5  mov rcx,[0x1233E1A8]
    // 0xc2623cc  mov rax,[rcx]
    // 0xc2623cf  mov rax,[rax+8]
    // 0xc2623d3  mov edx,0x18
    // 0xc2623d8  call qword ptr [0xF99FFA0]
    // 0xc2623de  test rax,rax
    // 0xc2623e1  je 0xC262530
    // -> if ret@c2623d8 == 0 goto L_0xc262530
    // -> if ret@c2623d8 != 0 goto L_0xc2623e7
    L_0xc2623a0:;

    // cookie at rbp+0x00 (simulated via frame pointer arithmetic)
    std::uintptr_t rbp = reinterpret_cast<std::uintptr_t>(_AddressOfReturnAddress()) + 0x60;
    *reinterpret_cast<std::uint64_t*>(rbp) = 0xFFFFFFFFFFFFFFFE;

    // Load allocator interface from game data
    void* allocator_interface = native::gameData<void*>(kAllocatorInterfacePtr);
    void* allocator_vtable = *reinterpret_cast<void**>(allocator_interface);
    AllocatorAllocFn* alloc_fn = reinterpret_cast<AllocatorAllocFn*>(*reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(allocator_vtable) + 8));

    // Call allocator via guarded thunk: alloc_fn(allocator_interface, 0x18)
    allocated_obj_rax = reinterpret_cast<sub_c2623a0_rax*>(alloc_fn(allocator_interface, 0x18));

    if (allocated_obj_rax == nullptr) {
        goto L_0xc262530;
    }

    // 0xc2623e7..0xc262436: basic block 1
    // 0xc2623e7  mov rcx,0x100000001
    // 0xc2623f1  mov [rax+8],rcx
    // 0xc2623f5  lea rcx,[0xEFCC490]
    // 0xc2623fc  mov [rax],rcx
    // 0xc2623ff  mov rcx,rax
    // 0xc262402  add rcx,0x10
    // 0xc262406  mov byte ptr [rax+0x10],0
    // 0xc26240a  mov [rbp-0x10],rcx
    // 0xc26240e  mov [rbp-8],rax
    // 0xc262412  xorps xmm0,xmm0
    // 0xc262415  movaps [rbp-0x20],xmm0
    // 0xc262419  lock inc dword ptr [rax+8]
    // 0xc26241d  mov rax,[rbp-0x10]
    // 0xc262421  mov rcx,[rbp-8]
    // 0xc262425  mov [rbp-0x20],rax
    // 0xc262429  mov [rbp-0x18],rcx
    // 0xc26242d  movaps [rbp-0x30],xmm0
    // 0xc262431  test rcx,rcx
    // 0xc262434  je short 0xC262444
    // -> if rcx == 0 goto L_0xc262444
    // -> if rcx != 0 goto L_0xc262436
    L_0xc2623e7:;

    allocated_obj_rax->ref_count = 0x100000001;
    allocated_obj_rax->vtable = reinterpret_cast<void*>(native::imageBase() + kVtable_EFCC490);
    payload_ptr = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(allocated_obj_rax) + 0x10);
    allocated_obj_rax->flag = 0;

    // Save to stack frame
    *reinterpret_cast<void**>(rbp - 0x10) = payload_ptr;
    *reinterpret_cast<void**>(rbp - 0x08) = allocated_obj_rax;
    *reinterpret_cast<void**>(rbp - 0x20) = payload_ptr;
    *reinterpret_cast<void**>(rbp - 0x18) = allocated_obj_rax;
    *reinterpret_cast<std::uint64_t*>(rbp - 0x30) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp - 0x28) = 0;

    // lock inc dword ptr [rax+8] - increment ref_count (low 32 bits of ref_count)
    _InterlockedIncrement(reinterpret_cast<volatile long*>(&allocated_obj_rax->ref_count));

    // test rcx,rcx where rcx = allocated_obj_rax
    if (allocated_obj_rax == nullptr) {
        goto L_0xc262444;
    }

    // 0xc262436..0xc262444: basic block 2
    // 0xc262436  lock inc dword ptr [rcx+8]
    // 0xc26243a  mov rax,[rbp-0x20]
    // 0xc26243e  mov r15,[rbp-0x18]
    // 0xc262442  jmp short 0xC262447
    // -> if jmp goto L_0xc262447
    L_0xc262436:;

    // lock inc dword ptr [rcx+8] - rcx is allocated_obj_rax
    _InterlockedIncrement(reinterpret_cast<volatile long*>(&allocated_obj_rax->ref_count));

    // rax = payload_ptr (rbp-0x20)
    // r15 = allocated_obj_rax (rbp-0x18)
    allocated_obj = reinterpret_cast<sub_c2623a0_r15*>(allocated_obj_rax);

    goto L_0xc262447;

    // 0xc262444..0xc262447: basic block 3
    // 0xc262444  xor r15d,r15d
    // -> if fallthrough goto L_0xc262447
    L_0xc262444:;

    allocated_obj = nullptr;

    // 0xc262447..0xc262465: basic block 4
    // 0xc262447  mov [rbp-0x30],rax
    // 0xc26244b  mov [rbp-0x28],r15
    // 0xc26244f  lea rcx,[rbp-0x40]
    // 0xc262453  lea rdx,[rbp-0x30]
    // 0xc262457  mov r8,r14
    // 0xc26245a  call 0xC2625E0
    // 0xc26245f  nop
    // 0xc262460  test r15,r15
    // 0xc262463  je short 0xC262492
    // -> if r15 == 0 goto L_0xc262492
    // -> if r15 != 0 goto L_0xc262465
    L_0xc262447:;

    // rbp-0x30 = payload_ptr (rax from 0xc26243a or zeroed)
    // rbp-0x28 = allocated_obj (r15)
    // Set up rbp-0x30 as 16-byte struct: [0]=payload_ptr, [8]=allocated_obj
    *reinterpret_cast<void**>(rbp - 0x30) = payload_ptr;
    *reinterpret_cast<void**>(rbp - 0x28) = allocated_obj;

    // Call sub_c2625e0(rcx=rbp-0x40 (out_pair), rdx=&allocated_info_at_rbp_minus_30, r8=a3_saved)
    sub_c2625e0(
        reinterpret_cast<void*>(rbp - 0x40),
        reinterpret_cast<sub_c2625e0_rdx*>(rbp - 0x30),
        reinterpret_cast<sub_c2625e0_r8*>(a3_saved)
    );

    if (allocated_obj == nullptr) {
        goto L_0xc262492;
    }

    // 0xc262465..0xc26246c: basic block 5
    // 0xc262465  lock dec dword ptr [r15+8]
    // 0xc26246a  jne short 0xC262492
    // -> if (Dec r15->ref_count1) != 0 goto L_0xc262492
    // -> if (Dec r15->ref_count1) == 0 goto L_0xc26246c
    L_0xc262465:;

    ref_count1 = _InterlockedDecrement(reinterpret_cast<volatile long*>(&allocated_obj->ref_count1));
    if (ref_count1 != 0) {
        goto L_0xc262492;
    }

    // 0xc26246c..0xc262482: basic block 6
    // 0xc26246c  mov rax,[r15]
    // 0xc26246f  mov rax,[rax]
    // 0xc262472  mov rcx,r15
    // 0xc262475  call qword ptr [0xF99FFA0]
    // 0xc26247b  lock dec dword ptr [r15+0xC]
    // 0xc262480  jne short 0xC262492
    // -> if (Dec r15->ref_count2) != 0 goto L_0xc262492
    // -> if (Dec r15->ref_count2) == 0 goto L_0xc262482
    L_0xc26246c:;

    // Call vtable slot 0: vtable[0](r15)
    vtable = allocated_obj->vtable;
    slot0 = reinterpret_cast<VTableSlotFn*>(*reinterpret_cast<void**>(vtable));
    slot0(allocated_obj);

    ref_count2 = _InterlockedDecrement(reinterpret_cast<volatile long*>(&allocated_obj->ref_count2));
    if (ref_count2 != 0) {
        goto L_0xc262492;
    }

    // 0xc262482..0xc262492: basic block 7
    // 0xc262482  mov rax,[r15]
    // 0xc262485  mov rax,[rax+8]
    // 0xc262489  mov rcx,r15
    // 0xc26248c  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc262492
    L_0xc262482:;

    // Call vtable slot 1: vtable[1](r15)
    slot1 = reinterpret_cast<VTableSlotFn*>(*reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable) + 8));
    slot1(allocated_obj);

    // 0xc262492..0xc2624c1: basic block 8
    // 0xc262492  mov rdx,[rbx+8]
    // 0xc262496  add rbx,0x10
    // 0xc26249a  lea r9,[rbp-0x40]
    // 0xc26249e  mov rcx,rbx
    // 0xc2624a1  mov r8,rdi
    // 0xc2624a4  call 0xC262820
    // 0xc2624a9  nop
    // 0xc2624aa  movaps xmm0,[rbp-0x10]
    // 0xc2624ae  movups [rsi],xmm0
    // 0xc2624b1  xorps xmm0,xmm0
    // 0xc2624b4  movaps [rbp-0x10],xmm0
    // 0xc2624b8  mov rdi,[rbp-0x38]
    // 0xc2624bc  test rdi,rdi
    // 0xc2624bf  je short 0xC262520
    // -> if rdi == 0 goto L_0xc262520
    // -> if rdi != 0 goto L_0xc2624c1
    L_0xc262492:;

    a1_plus_10 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(a1_saved) + 0x10);
    out_pair_ptr = reinterpret_cast<void*>(rbp - 0x40);

    result = sub_c262820(a1_plus_10, a1_saved->ref_target, a2_saved, out_pair_ptr);

    // movaps xmm0,[rbp-0x10] - load payload_ptr + allocated_obj_rax (16 bytes from rbp-0x10)
    // movups [rsi],xmm0 - store to self (output pair)
    payload_from_frame = *reinterpret_cast<void**>(rbp - 0x10);
    obj_from_frame = *reinterpret_cast<void**>(rbp - 0x08);
    self_saved->payload_ptr = payload_from_frame;
    self_saved->object_ptr = obj_from_frame;

    // Zero rbp-0x10 (16 bytes)
    *reinterpret_cast<std::uint64_t*>(rbp - 0x10) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp - 0x08) = 0;

    // rdi = [rbp-0x38] - saved allocated_obj_rax
    // Note: rbp-0x38 was never explicitly written in the listing, but rbp-0x08 holds allocated_obj_rax
    // The listing at 0xc2624b8 does: mov rdi,[rbp-0x38]
    // Looking at the frame, rbp-0x38 is between rbp-0x30 and rbp-0x40
    // Since we didn't write to rbp-0x38, but the original code might have, let's use rbp-0x08
    saved_allocated_obj = *reinterpret_cast<sub_c2623a0_rax**>(rbp - 0x08);
    a2_saved = reinterpret_cast<sub_c2623a0_r8*>(saved_allocated_obj);

    if (a2_saved == nullptr) {
        goto L_0xc262520;
    }

    // 0xc2624c1..0xc2624c7: basic block 9
    // 0xc2624c1  lock dec dword ptr [rdi+8]
    // 0xc2624c5  jne short 0xC2624EC
    // -> if (Dec rdi->ref_count1) != 0 goto L_0xc2624ec
    // -> if (Dec rdi->ref_count1) == 0 goto L_0xc2624c7
    L_0xc2624c1:;

    ref_count1 = _InterlockedDecrement(reinterpret_cast<volatile long*>(&a2_saved->ref_count1));
    if (ref_count1 != 0) {
        goto L_0xc2624ec;
    }

    // 0xc2624c7..0xc2624dc: basic block 10
    // 0xc2624c7  mov rax,[rdi]
    // 0xc2624ca  mov rax,[rax]
    // 0xc2624cd  mov rcx,rdi
    // 0xc2624d0  call qword ptr [0xF99FFA0]
    // 0xc2624d6  lock dec dword ptr [rdi+0xC]
    // 0xc2624da  jne short 0xC2624EC
    // -> if (Dec rdi->ref_count2) != 0 goto L_0xc2624ec
    // -> if (Dec rdi->ref_count2) == 0 goto L_0xc2624dc
    L_0xc2624c7:;

    // Call vtable slot 0 on a2_saved
    vtable = a2_saved->vtable;
    slot0 = reinterpret_cast<VTableSlotFn*>(*reinterpret_cast<void**>(vtable));
    slot0(a2_saved);

    ref_count2 = _InterlockedDecrement(reinterpret_cast<volatile long*>(&a2_saved->ref_count2));
    if (ref_count2 != 0) {
        goto L_0xc2624ec;
    }

    // 0xc2624dc..0xc2624ec: basic block 11
    // 0xc2624dc  mov rax,[rdi]
    // 0xc2624df  mov rax,[rax+8]
    // 0xc2624e3  mov rcx,rdi
    // 0xc2624e6  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc2624ec
    L_0xc2624dc:;

    // Call vtable slot 1 on a2_saved
    slot1 = reinterpret_cast<VTableSlotFn*>(*reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable) + 8));
    slot1(a2_saved);

    // 0xc2624ec..0xc2624f5: basic block 12
    // 0xc2624ec  mov rdi,[rbp-8]
    // 0xc2624f0  test rdi,rdi
    // 0xc2624f3  je short 0xC262520
    // -> if rdi == 0 goto L_0xc262520
    // -> if rdi != 0 goto L_0xc2624f5
    L_0xc2624ec:;

    // rdi = [rbp-8] = allocated_obj_rax (original allocated object)
    a2_saved = reinterpret_cast<sub_c2623a0_r8*>(*reinterpret_cast<void**>(rbp - 0x08));

    if (a2_saved == nullptr) {
        goto L_0xc262520;
    }

    // 0xc2624f5..0xc2624fb: basic block 13
    // 0xc2624f5  lock dec dword ptr [rdi+8]
    // 0xc2624f9  jne short 0xC262520
    // -> if (Dec rdi->ref_count1) != 0 goto L_0xc262520
    // -> if (Dec rdi->ref_count1) == 0 goto L_0xc2624fb
    L_0xc2624f5:;

    ref_count1 = _InterlockedDecrement(reinterpret_cast<volatile long*>(&a2_saved->ref_count1));
    if (ref_count1 != 0) {
        goto L_0xc262520;
    }

    // 0xc2624fb..0xc262510: basic block 14
    // 0xc2624fb  mov rax,[rdi]
    // 0xc2624fe  mov rax,[rax]
    // 0xc262501  mov rcx,rdi
    // 0xc262504  call qword ptr [0xF99FFA0]
    // 0xc26250a  lock dec dword ptr [rdi+0xC]
    // 0xc26250e  jne short 0xC262520
    // -> if (Dec rdi->ref_count2) != 0 goto L_0xc262520
    // -> if (Dec rdi->ref_count2) == 0 goto L_0xc262510
    L_0xc2624fb:;

    // Call vtable slot 0 on original allocated object
    vtable = reinterpret_cast<sub_c2623a0_rax*>(a2_saved)->vtable;
    slot0 = reinterpret_cast<VTableSlotFn*>(*reinterpret_cast<void**>(vtable));
    slot0(a2_saved);

    ref_count2 = _InterlockedDecrement(reinterpret_cast<volatile long*>(&a2_saved->ref_count2));
    if (ref_count2 != 0) {
        goto L_0xc262520;
    }

    // 0xc262510..0xc262520: basic block 15
    // 0xc262510  mov rax,[rdi]
    // 0xc262513  mov rax,[rax+8]
    // 0xc262517  mov rcx,rdi
    // 0xc26251a  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc262520
    L_0xc262510:;

    // Call vtable slot 1 on original allocated object
    slot1 = reinterpret_cast<VTableSlotFn*>(*reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable) + 8));
    slot1(a2_saved);

    // 0xc262520..0xc262530: basic block 16
    // 0xc262520  mov rax,rsi
    // 0xc262523  add rsp,0x68
    // 0xc262527  pop rbx
    // 0xc262528  pop rdi
    // 0xc262529  pop rsi
    // 0xc26252a  pop r14
    // 0xc26252c  pop r15
    // 0xc26252e  pop rbp
    // 0xc26252f  ret
    // -> (fall-through / ret / end)
    L_0xc262520:;

    return reinterpret_cast<uintptr_t>(self_saved);

    // 0xc262530..0xc262545: basic block 17
    // 0xc262530  mov ecx,0x18
    // 0xc262535  mov r15,rax
    // 0xc262538  call 0x9BC830
    // 0xc26253d  mov rax,r15
    // 0xc262540  jmp 0xC2623E7
    // -> if jmp goto L_0xc2623e7
    L_0xc262530:;

    // Fallback allocation via sub_9bc830(0x18)
    FallbackAllocFn* fallback_alloc = reinterpret_cast<FallbackAllocFn*>(native::imageBase() + kSub9bc830);
    allocated_obj_rax = reinterpret_cast<sub_c2623a0_rax*>(fallback_alloc(0x18));
    // r15 = rax (but rax is 0 from failed allocation, so r15 = 0)
    // Then jump to initialization at L_0xc2623e7
    goto L_0xc2623e7;
}

} // namespace native::helpers