// LIFT 0x673cc80 size 0x184 1.26.62.01 sub_673cc80
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_673cc80.h"


namespace native::helpers {

LIFT_FN(sub_673cc80, "sub_673cc80", 0x673cc80, sub_673cc80, nullptr);

// Verbatim call instructions from the disassembly of [0x673cc80, 0x673ce04) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x673cd05  call qword ptr [0xF99FFA0]
0x673cd1b  call qword ptr [0xF99FFA0]
0x673cd72  call qword ptr [0xF99FFA0]
0x673cd88  call qword ptr [0xF99FFA0]
0x673cdd4  call qword ptr [0xF99FFA0]
0x673cdea  call qword ptr [0xF99FFA0]
#endif

// The exe uses CFG-guarded indirect calls: `call qword ptr [0xF99FFA0]` where RAX holds
// the actual target (a vtable slot). The guard (sub_eea6040) validates and jumps to RAX.
// We lift this as a direct call to the vtable function pointer, bypassing the guard.
// Helpers to read vtable slots from a refcounted object (vtable at offset 0).
static inline void call_vtable_slot0(void* obj) {
    auto** vtable = *reinterpret_cast<void***>(obj);
    using Fn = void(*)(void*);
    reinterpret_cast<Fn>(vtable[0])(obj);
}
static inline void call_vtable_slot1(void* obj) {
    auto** vtable = *reinterpret_cast<void***>(obj);
    using Fn = void(*)(void*);
    reinterpret_cast<Fn>(vtable[1])(obj);
}

// Atomic increment/decrement matching lock inc/lock dec on dword
static inline std::uint32_t atomic_inc(std::uint32_t* ptr) {
    return _InterlockedIncrement(reinterpret_cast<volatile long*>(ptr));
}
static inline std::uint32_t atomic_dec(std::uint32_t* ptr) {
    return _InterlockedDecrement(reinterpret_cast<volatile long*>(ptr));
}

sub_673cc80_rcx* sub_673cc80(sub_673cc80_rcx* self, const sub_673cc80_rdx* input, std::uint8_t arg_r8, std::uint64_t arg_r9,
                             void* stack_arg_70, std::uint16_t stack_arg_78, void* stack_arg_80, void* stack_arg_88,
                             std::uint32_t stack_arg_90, std::uint32_t stack_arg_98) {
    // Pre-declare all variables used across goto labels to avoid C2362 (initialization skipped by goto)
    auto* rbx_obj = reinterpret_cast<sub_673cc80_rbx*>(stack_arg_80);
    auto* rax_obj = reinterpret_cast<sub_673cc80_rax*>(stack_arg_70);
    auto* r14_obj = reinterpret_cast<sub_673cc80_r14*>(stack_arg_88);
    std::uint32_t ebx_val = 0;
    std::uint32_t ebp_val = 0;
    void* rcx_ptr = nullptr;
    void* rax_val = nullptr;
    void* old_field_30 = nullptr;
    void* old_field_40 = nullptr;
    void* old_field_50 = nullptr;

    // 0x673cc80..0x673cca6: basic block 0
    // 0x673cc80  push r14
    // 0x673cc82  push rsi
    // 0x673cc83  push rdi
    // 0x673cc84  push rbp
    // 0x673cc85  push rbx
    // 0x673cc86  sub rsp,0x20
    // 0x673cc8a  mov rsi,rcx
    // 0x673cc8d  movzx ecx,word ptr [rsp+0x78]
    // 0x673cc92  mov rax,[rsp+0x70]
    // 0x673cc97  xorps xmm0,xmm0
    // 0x673cc9a  movups [rsi],xmm0
    // 0x673cc9d  mov r10,[rdx+8]
    // 0x673cca1  test r10,r10
    // 0x673cca4  je short 0x673CCAB
    // -> if *(a1+0x8) == 0 goto L_0x673ccab
    // -> if *(a1+0x8) != 0 goto L_0x673cca6
    L_0x673cc80:;
    // Zero out the first 16 bytes (field_0 and field_8)
    self->field_0 = nullptr;
    self->field_8 = nullptr;
    
    // input->field_8 is a refcounted pointer; if non-null, increment its strong refcount
    if (input->field_8 != nullptr) {
        auto* refcounted = reinterpret_cast<sub_673cc80_rdi*>(input->field_8);
        atomic_inc(&refcounted->strong_ref_count);
    }

    // 0x673cca6..0x673ccab: basic block 1
    // 0x673cca6  lock inc dword ptr [r10+8]
    // -> if fallthrough goto L_0x673ccab
    L_0x673cca6:;
    // Already handled above via the if statement; fallthrough

    // 0x673ccab..0x673cce2: basic block 2
    // 0x673ccab  mov rbx,[rsp+0x80]
    // 0x673ccb3  mov r10,[rdx]
    // 0x673ccb6  mov [rsi],r10
    // 0x673ccb9  mov rdx,[rdx+8]
    // 0x673ccbd  mov [rsi+8],rdx
    // 0x673ccc1  mov [rsi+0x10],r8b
    // 0x673ccc5  mov [rsi+0x18],r9
    // 0x673ccc9  mov [rsi+0x20],cx
    // 0x673cccd  movups [rsi+0x28],xmm0
    // 0x673ccd1  movups [rsi+0x38],xmm0
    // 0x673ccd5  movups [rsi+0x48],xmm0
    // 0x673ccd9  mov rcx,[rax+8]
    // 0x673ccdd  test rcx,rcx
    // 0x673cce0  je short 0x673CD23
    // -> if ? == 0 goto L_0x673cd23
    // -> if ? != 0 goto L_0x673cce2
    L_0x673ccab:;
    // Copy input fields to self
    self->field_0 = input->field_0;
    self->field_8 = input->field_8;
    self->field_10 = arg_r8;
    self->field_18 = arg_r9;
    self->field_20 = stack_arg_78;
    
    // Zero field_28, field_30 (part of field_28 xmm0 store), field_38, field_40 (part of field_38 xmm0), field_48, field_50 (part of field_48 xmm0)
    self->field_28 = nullptr;
    self->field_30 = nullptr;
    self->field_38 = nullptr;
    self->field_40 = nullptr;
    self->field_48 = nullptr;
    self->field_50 = nullptr;
    
    // rax = stack_arg_70 (from [rsp+0x70])
    // rcx = [rax+8] -> stack_arg_70's field_8
    rcx_ptr = rax_obj->field_8;
    
    if (rcx_ptr == nullptr) {
        goto L_0x673cd23;
    }

    // 0x673cce2..0x673ccf6: basic block 3
    // 0x673cce2  lock inc dword ptr [rcx+8]
    // 0x673cce6  mov rdi,[rsi+0x30]
    // 0x673ccea  movups xmm0,[rax]
    // 0x673cced  movups [rsi+0x28],xmm0
    // 0x673ccf1  test rdi,rdi
    // 0x673ccf4  je short 0x673CD32
    // -> if *(a0+0x30) == 0 goto L_0x673cd32
    // -> if *(a0+0x30) != 0 goto L_0x673ccf6
    L_0x673cce2:;
    {
        // Increment strong refcount of rcx_ptr (which is rax_obj->field_8)
        auto* rcx_refcounted = reinterpret_cast<sub_673cc80_rdi*>(rcx_ptr);
        atomic_inc(&rcx_refcounted->strong_ref_count);
        
        // Save old self->field_30 to rdi
        old_field_30 = self->field_30;
        
        // Copy 16 bytes from rax (vtable + field_8) to self->field_28
        self->field_28 = rax_obj->vtable;
        self->field_30 = rax_obj->field_8;
        
        if (old_field_30 == nullptr) {
            goto L_0x673cd32;
        }
    }

    // 0x673ccf6..0x673ccfc: basic block 4
    // 0x673ccf6  lock dec dword ptr [rdi+8]
    // 0x673ccfa  jne short 0x673CD32
    // -> if (Dec *u32(*(a0+0x30)+0x8), ?) != 0 goto L_0x673cd32
    // -> if (Dec *u32(*(a0+0x30)+0x8), ?) == 0 goto L_0x673ccfc
    L_0x673ccf6:;
    {
        auto* old_refcounted = reinterpret_cast<sub_673cc80_rdi*>(old_field_30);
        if (atomic_dec(&old_refcounted->strong_ref_count) != 0) {
            goto L_0x673cd32;
        }
    }

    // 0x673ccfc..0x673cd11: basic block 5
    // 0x673ccfc  mov rax,[rdi]
    // 0x673ccff  mov rax,[rax]
    // 0x673cd02  mov rcx,rdi
    // 0x673cd05  call qword ptr [0xF99FFA0]
    // 0x673cd0b  lock dec dword ptr [rdi+0xC]
    // 0x673cd0f  jne short 0x673CD32
    // -> if (Dec *u32(*(a0+0x30)+0xC), ?) != 0 goto L_0x673cd32
    // -> if (Dec *u32(*(a0+0x30)+0xC), ?) == 0 goto L_0x673cd11
    L_0x673ccfc:;
    {
        // Call vtable slot 0 (destructor/release) - the exe does CFG-guarded call via [0xF99FFA0]
        call_vtable_slot0(old_field_30);
        
        auto* old_refcounted = reinterpret_cast<sub_673cc80_rdi*>(old_field_30);
        if (atomic_dec(&old_refcounted->weak_ref_count) != 0) {
            goto L_0x673cd32;
        }
    }

    // 0x673cd11..0x673cd23: basic block 6
    // 0x673cd11  mov rax,[rdi]
    // 0x673cd14  mov rax,[rax+8]
    // 0x673cd18  mov rcx,rdi
    // 0x673cd1b  call qword ptr [0xF99FFA0]
    // 0x673cd21  jmp short 0x673CD32
    // -> if jmp goto L_0x673cd32
    L_0x673cd11:;
    {
        // Call vtable slot 1 (weak release / final delete) - CFG-guarded call via [0xF99FFA0]
        call_vtable_slot1(old_field_30);
        goto L_0x673cd32;
    }

    // 0x673cd23..0x673cd32: basic block 7
    // 0x673cd23  mov rax,[rax]
    // 0x673cd26  mov [rsi+0x28],rax
    // 0x673cd2a  mov qword ptr [rsi+0x30],0
    // -> if fallthrough goto L_0x673cd32
    L_0x673cd23:;
    {
        // rax still points to stack_arg_70 (rax_obj)
        // mov rax, [rax] -> vtable pointer
        self->field_28 = rax_obj->vtable;
        self->field_30 = nullptr;
    }

    // 0x673cd32..0x673cd3b: basic block 8
    // 0x673cd32  mov rax,[rbx+8]
    // 0x673cd36  test rax,rax
    // 0x673cd39  je short 0x673CD45
    // -> if ? == 0 goto L_0x673cd45
    // -> if ? != 0 goto L_0x673cd3b
    L_0x673cd32:;
    rax_val = rbx_obj->field_8;
    if (rax_val == nullptr) {
        goto L_0x673cd45;
    }

    // 0x673cd3b..0x673cd45: basic block 9
    // 0x673cd3b  lock inc dword ptr [rax+8]
    // 0x673cd3f  mov rax,[rbx+8]
    // 0x673cd43  jmp short 0x673CD47
    // -> if jmp goto L_0x673cd47
    L_0x673cd3b:;
    {
        auto* refcounted = reinterpret_cast<sub_673cc80_rdi*>(rax_val);
        atomic_inc(&refcounted->strong_ref_count);
        rax_val = rbx_obj->field_8;
        goto L_0x673cd47;
    }

    // 0x673cd45..0x673cd47: basic block 10
    // 0x673cd45  xor eax,eax
    // -> if fallthrough goto L_0x673cd47
    L_0x673cd45:;
    rax_val = nullptr;

    // 0x673cd47..0x673cd63: basic block 11
    // 0x673cd47  mov r14,[rsp+0x88]
    // 0x673cd4f  mov rcx,[rbx]
    // 0x673cd52  mov [rsi+0x38],rcx
    // 0x673cd56  mov rdi,[rsi+0x40]
    // 0x673cd5a  mov [rsi+0x40],rax
    // 0x673cd5e  test rdi,rdi
    // 0x673cd61  je short 0x673CD8E
    // -> if *(a0+0x40) == 0 goto L_0x673cd8e
    // -> if *(a0+0x40) != 0 goto L_0x673cd63
    L_0x673cd47:;
    self->field_38 = rbx_obj->field_0;
    old_field_40 = self->field_40;
    self->field_40 = rax_val;
    
    if (old_field_40 == nullptr) {
        goto L_0x673cd8e;
    }

    // 0x673cd63..0x673cd69: basic block 12
    // 0x673cd63  lock dec dword ptr [rdi+8]
    // 0x673cd67  jne short 0x673CD8E
    // -> if (Dec *u32(*(a0+0x40)+0x8), ?) != 0 goto L_0x673cd8e
    // -> if (Dec *u32(*(a0+0x40)+0x8), ?) == 0 goto L_0x673cd69
    L_0x673cd63:;
    {
        auto* refcounted = reinterpret_cast<sub_673cc80_rdi*>(old_field_40);
        if (atomic_dec(&refcounted->strong_ref_count) != 0) {
            goto L_0x673cd8e;
        }
    }

    // 0x673cd69..0x673cd7e: basic block 13
    // 0x673cd69  mov rax,[rdi]
    // 0x673cd6c  mov rax,[rax]
    // 0x673cd6f  mov rcx,rdi
    // 0x673cd72  call qword ptr [0xF99FFA0]
    // 0x673cd78  lock dec dword ptr [rdi+0xC]
    // 0x673cd7c  jne short 0x673CD8E
    // -> if (Dec *u32(*(a0+0x40)+0xC), ?) != 0 goto L_0x673cd8e
    // -> if (Dec *u32(*(a0+0x40)+0xC), ?) == 0 goto L_0x673cd7e
    L_0x673cd69:;
    {
        // Call vtable slot 0 - CFG-guarded call via [0xF99FFA0]
        call_vtable_slot0(old_field_40);
        
        auto* refcounted = reinterpret_cast<sub_673cc80_rdi*>(old_field_40);
        if (atomic_dec(&refcounted->weak_ref_count) != 0) {
            goto L_0x673cd8e;
        }
    }

    // 0x673cd7e..0x673cd8e: basic block 14
    // 0x673cd7e  mov rax,[rdi]
    // 0x673cd81  mov rax,[rax+8]
    // 0x673cd85  mov rcx,rdi
    // 0x673cd88  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x673cd8e
    L_0x673cd7e:;
    {
        // Call vtable slot 1 - CFG-guarded call via [0xF99FFA0]
        call_vtable_slot1(old_field_40);
    }

    // 0x673cd8e..0x673cd97: basic block 15
    // 0x673cd8e  mov rax,[r14+8]
    // 0x673cd92  test rax,rax
    // 0x673cd95  je short 0x673CDA1
    // -> if ? == 0 goto L_0x673cda1
    // -> if ? != 0 goto L_0x673cd97
    L_0x673cd8e:;
    rax_val = r14_obj->field_8;
    if (rax_val == nullptr) {
        goto L_0x673cda1;
    }

    // 0x673cd97..0x673cda1: basic block 16
    // 0x673cd97  lock inc dword ptr [rax+8]
    // 0x673cd9b  mov rax,[r14+8]
    // 0x673cd9f  jmp short 0x673CDA3
    // -> if jmp goto L_0x673cda3
    L_0x673cd97:;
    {
        auto* refcounted = reinterpret_cast<sub_673cc80_rdi*>(rax_val);
        atomic_inc(&refcounted->strong_ref_count);
        rax_val = r14_obj->field_8;
        goto L_0x673cda3;
    }

    // 0x673cda1..0x673cda3: basic block 17
    // 0x673cda1  xor eax,eax
    // -> if fallthrough goto L_0x673cda3
    L_0x673cda1:;
    rax_val = nullptr;

    // 0x673cda3..0x673cdc5: basic block 18
    // 0x673cda3  mov ebx,[rsp+0x98]
    // 0x673cdaa  mov ebp,[rsp+0x90]
    // 0x673cdb1  mov rcx,[r14]
    // 0x673cdb4  mov [rsi+0x48],rcx
    // 0x673cdb8  mov rdi,[rsi+0x50]
    // 0x673cdbc  mov [rsi+0x50],rax
    // 0x673cdc0  test rdi,rdi
    // 0x673cdc3  je short 0x673CDF0
    // -> if *(a0+0x50) == 0 goto L_0x673cdf0
    // -> if *(a0+0x50) != 0 goto L_0x673cdc5
    L_0x673cda3:;
    ebx_val = stack_arg_98;
    ebp_val = stack_arg_90;
    self->field_48 = r14_obj->field_0;
    old_field_50 = self->field_50;
    self->field_50 = rax_val;
    
    if (old_field_50 == nullptr) {
        goto L_0x673cdf0;
    }

    // 0x673cdc5..0x673cdcb: basic block 19
    // 0x673cdc5  lock dec dword ptr [rdi+8]
    // 0x673cdc9  jne short 0x673CDF0
    // -> if (Dec *u32(*(a0+0x50)+0x8), ?) != 0 goto L_0x673cdf0
    // -> if (Dec *u32(*(a0+0x50)+0x8), ?) == 0 goto L_0x673cdcb
    L_0x673cdc5:;
    {
        auto* refcounted = reinterpret_cast<sub_673cc80_rdi*>(old_field_50);
        if (atomic_dec(&refcounted->strong_ref_count) != 0) {
            goto L_0x673cdf0;
        }
    }

    // 0x673cdcb..0x673cde0: basic block 20
    // 0x673cdcb  mov rax,[rdi]
    // 0x673cdce  mov rax,[rax]
    // 0x673cdd1  mov rcx,rdi
    // 0x673cdd4  call qword ptr [0xF99FFA0]
    // 0x673cdda  lock dec dword ptr [rdi+0xC]
    // 0x673cdde  jne short 0x673CDF0
    // -> if (Dec *u32(*(a0+0x50)+0xC), ?) != 0 goto L_0x673cdf0
    // -> if (Dec *u32(*(a0+0x50)+0xC), ?) == 0 goto L_0x673cde0
    L_0x673cdcb:;
    {
        // Call vtable slot 0 - CFG-guarded call via [0xF99FFA0]
        call_vtable_slot0(old_field_50);
        
        auto* refcounted = reinterpret_cast<sub_673cc80_rdi*>(old_field_50);
        if (atomic_dec(&refcounted->weak_ref_count) != 0) {
            goto L_0x673cdf0;
        }
    }

    // 0x673cde0..0x673cdf0: basic block 21
    // 0x673cde0  mov rax,[rdi]
    // 0x673cde3  mov rax,[rax+8]
    // 0x673cde7  mov rcx,rdi
    // 0x673cdea  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x673cdf0
    L_0x673cde0:;
    {
        // Call vtable slot 1 - CFG-guarded call via [0xF99FFA0]
        call_vtable_slot1(old_field_50);
    }

    // 0x673cdf0..0x673ce04: basic block 22
    // 0x673cdf0  mov [rsi+0x58],ebp
    // 0x673cdf3  mov [rsi+0x5C],ebx
    // 0x673cdf6  mov rax,rsi
    // 0x673cdf9  add rsp,0x20
    // 0x673cdfd  pop rbx
    // 0x673cdfe  pop rbp
    // 0x673cdff  pop rdi
    // 0x673ce00  pop rsi
    // 0x673ce01  pop r14
    // 0x673ce03  ret
    // -> (fall-through / ret / end)
    L_0x673cdf0:;
    self->field_58 = ebp_val;
    self->field_5C = ebx_val;
    return self;
}

} // namespace native::helpers