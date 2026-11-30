// LIFT 0xe809c30 size 0x69 1.26.62.01 sub_e809c30
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e809c30.h"
#include "client/features/render/native/helpers/sub_e837a10.h"
#include "client/features/render/native/helpers/sub_8e56b0.h"
#include "client/features/render/native/helpers/sub_e935700.h"


namespace native::helpers {

LIFT_FN(sub_e809c30, "sub_e809c30", 0xe809c30, sub_e809c30, nullptr);

// Verbatim call instructions from the disassembly of [0xe809c30, 0xe809c99) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe809c60  call 0xE837A10
0xe809c6e  call 0x8E56B0
0xe809c7c  call 0xE935700
0xe809c89  call 0xE935700
#endif

// Ranges: every instruction of [0xe809c30, 0xe809c99) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

RendererContextD3D12_slot58* sub_e809c30(RendererContextD3D12_slot58* self, RendererContextD3D12_slot58_arg* arg) {
    // 0xe809c30..0xe809c5c: basic block 0
    // 0xe809c30  push rbp
    // 0xe809c31  push rsi
    // 0xe809c32  push rdi
    // 0xe809c33  sub rsp,0x30
    // 0xe809c37  lea rbp,[rsp+0x30]
    // 0xe809c3c  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
    // 0xe809c44  mov rsi,rcx
    // 0xe809c47  mov rax,[rdx]
    // 0xe809c4a  mov qword ptr [rdx],0
    // 0xe809c51  mov rdi,[rcx]
    // 0xe809c54  mov [rcx],rax
    // 0xe809c57  test rdi,rdi
    // 0xe809c5a  je short 0xE809C8E
    // -> if *(a0) == 0 goto L_0xe809c8e
    // -> if *(a0) != 0 goto L_0xe809c5c
    RendererContextD3D12_slot58* const self_saved = self;           // rsi = rcx
    void* const arg_ptr = arg->m_ptr;                               // rax = [rdx]
    arg->m_ptr = nullptr;                                           // [rdx] = 0
    RendererContextD3D12_slot58_inner* const inner = reinterpret_cast<RendererContextD3D12_slot58_inner*>(self->m_ptr); // rdi = [rcx]
    self->m_ptr = arg_ptr;                                          // [rcx] = rax

    if (inner != nullptr) {
        // 0xe809c5c..0xe809c8e: basic block 1
        // 0xe809c5c  lea rcx,[rdi+8]
        // 0xe809c60  call 0xE837A10
        // 0xe809c65  nop
        // 0xe809c66  mov rax,[rdi+0x30]
        // 0xe809c6a  mov rcx,[rax+8]
        // 0xe809c6e  call 0x8E56B0
        // 0xe809c73  mov rcx,[rdi+0x30]
        // 0xe809c77  mov edx,0x38
        // 0xe809c7c  call 0xE935700
        // 0xe809c81  mov edx,0x70
        // 0xe809c86  mov rcx,rdi
        // 0xe809c89  call 0xE935700
        // -> if fallthrough goto L_0xe809c8e
        sub_e837a10(reinterpret_cast<void*>(&inner->pad0x08));          // lea rcx, [rdi+8]; call sub_e837a10
        void* const unk30 = inner->m_unk30;                             // rax = [rdi+0x30]
        sub_8e56b0(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(unk30) + 8)); // mov rcx, [rax+8]; call sub_8e56b0
        sub_e935700(unk30);                                             // mov rcx, [rdi+0x30]; mov edx, 0x38; call sub_e935700 (edx unused by callee)
        sub_e935700(inner);                                             // mov edx, 0x70; mov rcx, rdi; call sub_e935700 (edx unused by callee)
    }

    // 0xe809c8e..0xe809c99: basic block 2
    // 0xe809c8e  mov rax,rsi
    // 0xe809c91  add rsp,0x30
    // 0xe809c95  pop rdi
    // 0xe809c96  pop rsi
    // 0xe809c97  pop rbp
    // 0xe809c98  ret
    // -> (fall-through / ret / end)
    return self_saved;                                              // mov rax, rsi; ret
}

} // namespace native::helpers