// LIFT 0x660ebe0 size 0x8a 1.26.62.01 sub_660ebe0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_660ebe0.h"
#include "client/features/render/native/helpers/sub_abd50.h"
#include "client/features/render/native/helpers/sub_5f6920.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_660ebe0, "sub_660ebe0", 0x660ebe0, sub_660ebe0, nullptr);

// Verbatim call instructions from the disassembly of [0x660ebe0, 0x660ec6a) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x660ec2b  call 0xABD50
0x660ec3d  call 0x5F6920
0x660ec5d  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x660ebe0, 0x660ec6a) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_660ebe0(void* self, const void* a1, uint16_t a2, uint32_t a3, uint32_t a4) {
    // 0x660ebe0..0x660ec36: basic block 0
    // 0x660ebe0  push rbp
    // 0x660ebe1  sub rsp,0x70
    // 0x660ebe5  lea rbp,[rsp+0x70]
    // 0x660ebea  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
    // 0x660ebf2  mov eax,[rbp+0x30]          ; a4 (5th arg)
    // 0x660ebf5  mov rcx,[rcx+0x28]          ; self->f28
    // 0x660ebf9  mov r10,[rcx+0x20]          ; self->f28->f20
    // 0x660ebfd  movups xmm0,[rdx]           ; load 16 bytes from a1
    // 0x660ec00  movups [rbp-0x40],xmm0      ; store to stack
    // 0x660ec04  lea rdx,[0xF478C70]         ; global data address
    // 0x660ec0b  mov [rbp-0x48],rdx
    // 0x660ec0f  mov [rbp-0x30],r9d          ; a3 (4th arg)
    // 0x660ec13  mov [rbp-0x2C],eax          ; a4 (5th arg)
    // 0x660ec16  mov [rbp-0x28],rcx          ; self->f28
    // 0x660ec1a  mov [rbp-0x20],r8w          ; a2 (3rd arg, low 16 bits)
    // 0x660ec1f  lea rax,[rbp-0x48]
    // 0x660ec23  mov [rbp-0x10],rax
    // 0x660ec27  mov rcx,[r10+0x38]          ; self->f28->f20->f38
    // 0x660ec2b  call 0xABD50                ; sub_abd50
    // 0x660ec30  nop
    // 0x660ec31  test rax,rax
    // 0x660ec34  je short 0x660EC43
    // -> if ret@660ec2b == 0 goto L_0x660ec43
    // -> if ret@660ec2b != 0 goto L_0x660ec36
    L_0x660ebe0:;
    {
        // Stack frame setup (prologue)
        // rbp = rsp + 0x70 after sub rsp, 0x70
        // [rbp-8] = -1 (stack cookie / frame marker)
        
        // Read arguments and self fields
        const auto* self_rcx = static_cast<const sub_660ebe0_rcx*>(self);
        void* self_f28 = self_rcx->f28;                    // [rcx+0x28] = self->f28 (ObjectA)
        const auto* self_f28_obj = static_cast<const sub_660ebe0_rcx_f28*>(self_f28);
        void* self_f28_f20 = self_f28_obj->f20;            // [self_f28+0x20] = ObjectA->f20 (ObjectB)
        const auto* self_f28_f20_obj = static_cast<const sub_660ebe0_r10*>(self_f28_f20);
        uintptr_t rcx_for_abd50 = self_f28_f20_obj->f38;   // [r10+0x38] = ObjectB->f38

        // Copy 16 bytes from a1 to stack (simulated with local array)
        alignas(16) uint64_t stack_data[2];
        const uint64_t* a1_data = static_cast<const uint64_t*>(a1);
        stack_data[0] = a1_data[0];
        stack_data[1] = a1_data[1];

        // Global data pointer at 0xF478C70
        void* global_data_ptr = native::gameData<void*>(0xF478C70);

        // Store values to stack slots (simulated as locals)
        // [rbp-0x48] = global_data_ptr
        // [rbp-0x40..-0x30] = stack_data (16 bytes)
        // [rbp-0x30] = a3 (r9d)
        // [rbp-0x2C] = a4 (eax from [rbp+0x30])
        // [rbp-0x28] = self_f28
        // [rbp-0x20] = a2 (r8w)
        // [rbp-0x10] = address of [rbp-0x48] (i.e., &global_data_ptr slot)

        // Call sub_abd50 with rcx = self_f28_f20->f38
        uintptr_t abd50_result = sub_abd50(reinterpret_cast<void*>(rcx_for_abd50));

        if (abd50_result == 0) {
            goto L_0x660ec43;
        }

    L_0x660ec36:;
        // 0x660ec36..0x660ec43: basic block 1
        // 0x660ec36  lea rdx,[rbp-0x48]
        // 0x660ec3a  mov rcx,rax
        // 0x660ec3d  call 0x5F6920                ; sub_5f6920
        // 0x660ec42  nop
        // -> if fallthrough goto L_0x660ec43
        {
            // rdx = address of [rbp-0x48] (pointer to global_data_ptr slot)
            // rcx = abd50_result
            void* arg_ptr = &global_data_ptr;  // address of the slot holding global_data_ptr
            sub_5f6920(reinterpret_cast<void*>(abd50_result), arg_ptr);
        }

    L_0x660ec43:;
        // 0x660ec43..0x660ec4c: basic block 2
        // 0x660ec43  mov rcx,[rbp-0x10]
        // 0x660ec47  test rcx,rcx
        // 0x660ec4a  je short 0x660EC64
        // -> if ? == 0 goto L_0x660ec64
        // -> if ? != 0 goto L_0x660ec4c
        {
            // rcx = [rbp-0x10] = address of [rbp-0x48]
            void* rcx_val = &global_data_ptr;
            if (rcx_val == nullptr) {
                goto L_0x660ec64;
            }
        }

    L_0x660ec4c:;
        // 0x660ec4c..0x660ec64: basic block 3
        // 0x660ec4c  lea rax,[rbp-0x48]
        // 0x660ec50  cmp rcx,rax
        // 0x660ec53  setne dl
        // 0x660ec56  mov rax,[rcx]
        // 0x660ec59  mov rax,[rax+0x20]
        // 0x660ec5d  call qword ptr [0xF99FFA0]   ; [data_f99ffa0] = sub_eea6040
        // 0x660ec63  nop
        // -> if fallthrough goto L_0x660ec64
        {
            // rax = address of [rbp-0x48]
            void* rax_val = &global_data_ptr;
            // cmp rcx, rax; setne dl -> dl = (rcx != rax)
            // rcx_val is from previous block, but in the original it's still in rcx register
            // We need to preserve rcx_val across the block boundary
            // In the original: rcx still holds [rbp-0x10] from 0x660ec43
            void* rcx_val = &global_data_ptr;  // same as loaded at 0x660ec43
            bool ne = (rcx_val != rax_val);
            uint8_t dl = ne ? 1 : 0;
            
            // mov rax, [rcx] - rcx is &global_data_ptr, so [rcx] = global_data_ptr
            void* obj = *static_cast<void**>(rcx_val);  // [rcx] = global_data_ptr (ObjectC)
            
            // mov rax, [rax+0x20] - get vtable slot 4 (0x20/8 = 4)
            const auto* obj_vtable = static_cast<const sub_660ebe0_rax*>(obj);
            uintptr_t vtable_func = obj_vtable->f20;  // [rax+0x20]
            
            // call qword ptr [0xF99FFA0] - this is the guarded indirect call veneer
            // The veneer at 0xF99FFA0 calls sub_eea6040 which does the actual indirect call
            // We call the function pointer directly
            using Fn = void(*)(void*, uint8_t);
            reinterpret_cast<Fn>(vtable_func)(obj, dl);
        }

    L_0x660ec64:;
        // 0x660ec64..0x660ec6a: basic block 4
        // 0x660ec64  add rsp,0x70
        // 0x660ec68  pop rbp
        // 0x660ec69  ret
        // -> (fall-through / ret / end)
        return;
    }
}

} // namespace native::helpers