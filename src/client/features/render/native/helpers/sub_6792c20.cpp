// LIFT 0x6792c20 size 0x14e 1.26.62.01 sub_6792c20
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6792c20.h"


namespace native::helpers {

LIFT_FN(sub_6792c20, "sub_6792c20", 0x6792c20, sub_6792c20, nullptr);

// Verbatim call instructions from the disassembly of [0x6792c20, 0x6792d6e) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6792c60  call qword ptr [0xF99FFA0]
0x6792c76  call qword ptr [0xF99FFA0]
0x6792cc7  call qword ptr [0xF99FFA0]
0x6792cdd  call qword ptr [0xF99FFA0]
0x6792d30  call qword ptr [0xF99FFA0]
0x6792d5a  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x6792c20, 0x6792d6e) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_6792c20(void* self) {
    auto* a0 = static_cast<sub_6792c20_rcx*>(self);
    sub_6792c20_rdi* rdi_obj = nullptr;
    sub_6792c20_rax* vtable = nullptr;
    sub_6792c20_rbx* rbx_iter = nullptr;
    sub_6792c20_r14* r14_list_head = nullptr;
    sub_6792c20_rbx* r15_list_end = nullptr;
    std::uint64_t rbx_scaled = 0;
    std::uint64_t r14_index = 0;
    sub_6792c20_rdi* rcx_obj = nullptr;
    void* allocator_obj = nullptr;
    void** allocator_table = nullptr;

    // 0x6792c20..0x6792c45: basic block 0
    // 0x6792c20  push rbp
    // 0x6792c21  push r15
    // 0x6792c23  push r14
    // 0x6792c25  push rsi
    // 0x6792c26  push rdi
    // 0x6792c27  push rbx
    // 0x6792c28  sub rsp,0x28
    // 0x6792c2c  lea rbp,[rsp+0x20]
    // 0x6792c31  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x6792c39  mov rsi,rcx
    // 0x6792c3c  cmp byte ptr [rcx+0xF8],3
    // 0x6792c43  jne short 0x6792C7C
    // -> if *u8(a0+0xF8) != 0x3 goto L_0x6792c7c
    // -> if *u8(a0+0xF8) == 0x3 goto L_0x6792c45
    L_0x6792c20:;
    if (a0->ff8 != 3) {
        goto L_0x6792c7c;
    }

    // 0x6792c45..0x6792c51: basic block 1
    // 0x6792c45  mov rdi,[rsi+0xF0]
    // 0x6792c4c  test rdi,rdi
    // 0x6792c4f  je short 0x6792C7C
    // -> if *(a0+0xF0) == 0 goto L_0x6792c7c
    // -> if *(a0+0xF0) != 0 goto L_0x6792c51
    L_0x6792c45:;
    rdi_obj = static_cast<sub_6792c20_rdi*>(a0->ff0);
    if (rdi_obj == nullptr) {
        goto L_0x6792c7c;
    }

    // 0x6792c51..0x6792c57: basic block 2
    // 0x6792c51  lock dec dword ptr [rdi+8]
    // 0x6792c55  jne short 0x6792C7C
    // -> if (Dec *u32(*(a0+0xF0)+0x8), ?) != 0 goto L_0x6792c7c
    // -> if (Dec *u32(*(a0+0xF0)+0x8), ?) == 0 goto L_0x6792c57
    L_0x6792c51:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rdi_obj->f8)) != 0) {
        goto L_0x6792c7c;
    }

    // 0x6792c57..0x6792c6c: basic block 3
    // 0x6792c57  mov rax,[rdi]
    // 0x6792c5a  mov rax,[rax]
    // 0x6792c5d  mov rcx,rdi
    // 0x6792c60  call qword ptr [0xF99FFA0]
    // 0x6792c66  lock dec dword ptr [rdi+0xC]
    // 0x6792c6a  jne short 0x6792C7C
    // -> if (Dec *u32(*(a0+0xF0)+0xC), ?) != 0 goto L_0x6792c7c
    // -> if (Dec *u32(*(a0+0xF0)+0xC), ?) == 0 goto L_0x6792c6c
    L_0x6792c57:;
    vtable = static_cast<sub_6792c20_rax*>(rdi_obj->f0);
    reinterpret_cast<sub_eea6040_t>(vtable->f0)(rdi_obj);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rdi_obj->fc)) != 0) {
        goto L_0x6792c7c;
    }

    // 0x6792c6c..0x6792c7c: basic block 4
    // 0x6792c6c  mov rax,[rdi]
    // 0x6792c6f  mov rax,[rax+8]
    // 0x6792c73  mov rcx,rdi
    // 0x6792c76  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x6792c7c
    L_0x6792c6c:;
    vtable = static_cast<sub_6792c20_rax*>(rdi_obj->f0);
    reinterpret_cast<sub_eea6040_t>(vtable->f8)(rdi_obj);

    // 0x6792c7c..0x6792c88: basic block 5
    // 0x6792c7c  mov rbx,[rsi+0xC8]
    // 0x6792c83  test rbx,rbx
    // 0x6792c86  je short 0x6792CF4
    // -> if *(a0+0xC8) == 0 goto L_0x6792cf4
    // -> if *(a0+0xC8) != 0 goto L_0x6792c88
    L_0x6792c7c:;
    rbx_iter = static_cast<sub_6792c20_rbx*>(a0->fc8);
    if (rbx_iter == nullptr) {
        goto L_0x6792cf4;
    }

    // 0x6792c88..0x6792c98: basic block 6
    // 0x6792c88  lea r14,[rsi+0xC8]
    // 0x6792c8f  mov r15,[rsi+0xD0]
    // 0x6792c96  jmp short 0x6792CA4
    // -> if jmp goto L_0x6792ca4
    L_0x6792c88:;
    r14_list_head = reinterpret_cast<sub_6792c20_r14*>(&a0->fc8);
    r15_list_end = reinterpret_cast<sub_6792c20_rbx*>(a0->fd0);
    goto L_0x6792ca4;

    // 0x6792c98..0x6792ca0: basic block 7
    // 0x6792c98  nop [rax+rax]
    // -> if fallthrough goto L_0x6792ca0
    L_0x6792c98:;
    goto L_0x6792ca0;

    // 0x6792ca0..0x6792ca4: basic block 8
    // 0x6792ca0  add rbx,0x28
    // -> if fallthrough goto L_0x6792ca4
    L_0x6792ca0:;
    rbx_iter = reinterpret_cast<sub_6792c20_rbx*>(reinterpret_cast<uintptr_t>(rbx_iter) + 0x28);

    // 0x6792ca4..0x6792ca9: basic block 9
    // 0x6792ca4  cmp rbx,r15
    // 0x6792ca7  je short 0x6792CE5
    // -> if ? == *(a0+0xD0) goto L_0x6792ce5
    // -> if ? != *(a0+0xD0) goto L_0x6792ca9
    L_0x6792ca4:;
    if (rbx_iter == r15_list_end) {
        goto L_0x6792ce5;
    }

    // 0x6792ca9..0x6792caf: basic block 10
    // 0x6792ca9  cmp byte ptr [rbx+0x18],2
    // 0x6792cad  jne short 0x6792CA0
    // -> if ? != 0x2 goto L_0x6792ca0
    // -> if ? == 0x2 goto L_0x6792caf
    L_0x6792ca9:;
    if (rbx_iter->f18 != 2) {
        goto L_0x6792ca0;
    }

    // 0x6792caf..0x6792cb8: basic block 11
    // 0x6792caf  mov rdi,[rbx+8]
    // 0x6792cb3  test rdi,rdi
    // 0x6792cb6  je short 0x6792CA0
    // -> if ? == 0 goto L_0x6792ca0
    // -> if ? != 0 goto L_0x6792cb8
    L_0x6792caf:;
    rdi_obj = static_cast<sub_6792c20_rdi*>(rbx_iter->f8);
    if (rdi_obj == nullptr) {
        goto L_0x6792ca0;
    }

    // 0x6792cb8..0x6792cbe: basic block 12
    // 0x6792cb8  lock dec dword ptr [rdi+8]
    // 0x6792cbc  jne short 0x6792CA0
    // -> if (Dec ?, ?) != 0 goto L_0x6792ca0
    // -> if (Dec ?, ?) == 0 goto L_0x6792cbe
    L_0x6792cb8:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rdi_obj->f8)) != 0) {
        goto L_0x6792ca0;
    }

    // 0x6792cbe..0x6792cd3: basic block 13
    // 0x6792cbe  mov rax,[rdi]
    // 0x6792cc1  mov rax,[rax]
    // 0x6792cc4  mov rcx,rdi
    // 0x6792cc7  call qword ptr [0xF99FFA0]
    // 0x6792ccd  lock dec dword ptr [rdi+0xC]
    // 0x6792cd1  jne short 0x6792CA0
    // -> if (Dec ?, ?) != 0 goto L_0x6792ca0
    // -> if (Dec ?, ?) == 0 goto L_0x6792cd3
    L_0x6792cbe:;
    vtable = static_cast<sub_6792c20_rax*>(rdi_obj->f0);
    reinterpret_cast<sub_eea6040_t>(vtable->f0)(rdi_obj);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rdi_obj->fc)) != 0) {
        goto L_0x6792ca0;
    }

    // 0x6792cd3..0x6792ce5: basic block 14
    // 0x6792cd3  mov rax,[rdi]
    // 0x6792cd6  mov rax,[rax+8]
    // 0x6792cda  mov rcx,rdi
    // 0x6792cdd  call qword ptr [0xF99FFA0]
    // 0x6792ce3  jmp short 0x6792CA0
    // -> if jmp goto L_0x6792ca0
    L_0x6792cd3:;
    vtable = static_cast<sub_6792c20_rax*>(rdi_obj->f0);
    reinterpret_cast<sub_eea6040_t>(vtable->f8)(rdi_obj);
    goto L_0x6792ca0;

    // 0x6792ce5..0x6792cf4: basic block 15
    // 0x6792ce5  xorps xmm0,xmm0
    // 0x6792ce8  movups [r14],xmm0
    // 0x6792cec  mov qword ptr [r14+0x10],0
    // -> if fallthrough goto L_0x6792cf4
    L_0x6792ce5:;
    r14_list_head->f0[0] = 0;
    r14_list_head->f0[1] = 0;
    r14_list_head->f10 = 0;

    // 0x6792cf4..0x6792cff: basic block 16
    // 0x6792cf4  mov rdi,[rsi]
    // 0x6792cf7  mov ebx,[rsi+8]
    // 0x6792cfa  test rbx,rbx
    // 0x6792cfd  je short 0x6792D3B
    // -> if *u32(a0+0x8) == 0 goto L_0x6792d3b
    // -> if *u32(a0+0x8) != 0 goto L_0x6792cff
    L_0x6792cf4:;
    rdi_obj = static_cast<sub_6792c20_rdi*>(a0->f0);
    std::uint32_t ebx_count = a0->f8;
    if (ebx_count == 0) {
        goto L_0x6792d3b;
    }

    // 0x6792cff..0x6792d08: basic block 17
    // 0x6792cff  shl rbx,5
    // 0x6792d03  xor r14d,r14d
    // 0x6792d06  jmp short 0x6792D19
    // -> if jmp goto L_0x6792d19
    L_0x6792cff:;
    rbx_scaled = static_cast<std::uint64_t>(ebx_count) << 5;
    r14_index = 0;
    goto L_0x6792d19;

    // 0x6792d08..0x6792d10: basic block 18
    // 0x6792d08  nop [rax+rax]
    // -> if fallthrough goto L_0x6792d10
    L_0x6792d08:;
    goto L_0x6792d10;

    // 0x6792d10..0x6792d19: basic block 19
    // 0x6792d10  add r14,0x20
    // 0x6792d14  cmp rbx,r14
    // 0x6792d17  je short 0x6792D38
    // -> if (*u32(a0+0x8) << 0x5) == ? goto L_0x6792d38
    // -> if (*u32(a0+0x8) << 0x5) != ? goto L_0x6792d19
    L_0x6792d10:;
    r14_index += 0x20;
    if (rbx_scaled == r14_index) {
        goto L_0x6792d38;
    }

    // 0x6792d19..0x6792d23: basic block 20
    // 0x6792d19  mov rcx,[rdi+r14+8]
    // 0x6792d1e  test rcx,rcx
    // 0x6792d21  je short 0x6792D10
    // -> if ? == 0 goto L_0x6792d10
    // -> if ? != 0 goto L_0x6792d23
    L_0x6792d19:;
    rcx_obj = *reinterpret_cast<sub_6792c20_rdi**>(reinterpret_cast<uintptr_t>(rdi_obj) + r14_index + 8);
    if (rcx_obj == nullptr) {
        goto L_0x6792d10;
    }

    // 0x6792d23..0x6792d29: basic block 21
    // 0x6792d23  lock dec dword ptr [rcx+0xC]
    // 0x6792d27  jne short 0x6792D10
    // -> if (Dec ?, ?) != 0 goto L_0x6792d10
    // -> if (Dec ?, ?) == 0 goto L_0x6792d29
    L_0x6792d23:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rcx_obj->fc)) != 0) {
        goto L_0x6792d10;
    }

    // 0x6792d29..0x6792d38: basic block 22
    // 0x6792d29  mov rax,[rcx]
    // 0x6792d2c  mov rax,[rax+8]
    // 0x6792d30  call qword ptr [0xF99FFA0]
    // 0x6792d36  jmp short 0x6792D10
    // -> if jmp goto L_0x6792d10
    L_0x6792d29:;
    vtable = static_cast<sub_6792c20_rax*>(rcx_obj->f0);
    reinterpret_cast<sub_eea6040_t>(vtable->f8)(rcx_obj);
    goto L_0x6792d10;

    // 0x6792d38..0x6792d3b: basic block 23
    // 0x6792d38  mov rdi,[rsi]
    // -> if fallthrough goto L_0x6792d3b
    L_0x6792d38:;
    rdi_obj = static_cast<sub_6792c20_rdi*>(a0->f0);

    // 0x6792d3b..0x6792d44: basic block 24
    // 0x6792d3b  add rsi,0x10
    // 0x6792d3f  cmp rsi,rdi
    // 0x6792d42  je short 0x6792D61
    // -> if a0+0x10 == *(a0) goto L_0x6792d61
    // -> if a0+0x10 != *(a0) goto L_0x6792d44
    L_0x6792d3b:;
    auto* rsi_plus_10 = reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(a0) + 0x10);
    if (rsi_plus_10 == reinterpret_cast<void**>(rdi_obj)) {
        goto L_0x6792d61;
    }

    // 0x6792d44..0x6792d50: basic block 25
    // 0x6792d44  mov rcx,[0x1233E1A8]
    // 0x6792d4b  test rdi,rdi
    // 0x6792d4e  je short 0x6792D61
    // -> if *(a0) == 0 goto L_0x6792d61
    // -> if *(a0) != 0 goto L_0x6792d50
    L_0x6792d44:;
    allocator_obj = gameData<void*>(0x1233E1A8);
    if (rdi_obj == nullptr) {
        goto L_0x6792d61;
    }

    // 0x6792d50..0x6792d61: basic block 26
    // 0x6792d50  mov rax,[rcx]
    // 0x6792d53  mov rax,[rax+0x10]
    // 0x6792d57  mov rdx,rdi
    // 0x6792d5a  call qword ptr [0xF99FFA0]
    // 0x6792d60  nop
    // -> if fallthrough goto L_0x6792d61
    L_0x6792d50:;
    allocator_table = *static_cast<void***>(allocator_obj);
    reinterpret_cast<sub_6792c20_free_t>(allocator_table[2])(allocator_obj, rdi_obj);

    // 0x6792d61..0x6792d6e: basic block 27
    // 0x6792d61  add rsp,0x28
    // 0x6792d65  pop rbx
    // 0x6792d66  pop rdi
    // 0x6792d67  pop rsi
    // 0x6792d68  pop r14
    // 0x6792d6a  pop r15
    // 0x6792d6c  pop rbp
    // 0x6792d6d  ret
    // -> (fall-through / ret / end)
    L_0x6792d61:;
    return;
}

} // namespace native::helpers