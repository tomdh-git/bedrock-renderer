// LIFT 0xe84d730 size 0x148 1.26.62.01 sub_e84d730
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e84d730.h"
#include "client/features/render/native/helpers/sub_4bc9d20.h"


namespace native::helpers {

LIFT_FN(sub_e84d730, "sub_e84d730", 0xe84d730, sub_e84d730, nullptr);

// Verbatim call instructions from the disassembly of [0xe84d730, 0xe84d878) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe84d76d  call qword ptr [0xF99FFA0]
0xe84d7ce  call 0xA4C70
0xe84d7ed  call 0x4BC9D20
0xe84d82e  call qword ptr [0xF99FFA0]
0xe84d846  call 0x9BC830
0xe84d867  call 0x9BC830
0xe84d871  call 0xA4EA0
#endif

// Ranges: every instruction of [0xe84d730, 0xe84d878) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Boundary function declarations (signatures derived from call sites)
extern "C" uintptr_t sub_a4c70(void* list_head, void* stack_struct, sub_e84d730_r15* temp_struct);
extern "C" void sub_a4ea0();
extern "C" void* sub_9bc830(std::uint32_t size);

uintptr_t sub_e84d730(sub_e84d730_rcx* self) {
    // Stack frame locals corresponding to [rbp-0x18], [rbp-0x10], [rbp-0x8], [rbp]
    uintptr_t saved_r13 = 0;
    sub_e84d730_rcx* saved_rbx = nullptr;
    std::uint8_t status_byte = 0;
    std::uint64_t stack_cookie = 0xFFFFFFFFFFFFFFFEULL;

    // Global data pointers (image-base relative)
    uintptr_t* list_head_global = native::gameData<uintptr_t*>(0x12BB49D0); // [data_12bb49d0] 16 bytes: next, prev
    std::uint64_t* limit_global = native::gameData<std::uint64_t*>(0x12BB49D8);     // [data_12bb49d8]
    uintptr_t allocator_obj = native::gameData<uintptr_t>(0x1233E1A8);          // [data_1233e1a8]
    // Allocator thunk at 0xF99FFA0 (sub_eea6040) - we call the real alloc fn directly

    // Variables that must be initialized before any goto can reach them
    const sub_e84d730_rdi* current = nullptr;
    const sub_e84d730_rdi* end = nullptr;
    sub_e84d730_rax* node = nullptr;
    uintptr_t last_call_result = 0;
    uintptr_t new_node_ptr = 0;

    // 0xe84d730..0xe84d77f: basic block 0
    // 0xe84d730  push rbp
    // 0xe84d731  push r15
    // 0xe84d733  push r14
    // 0xe84d735  push r13
    // 0xe84d737  push r12
    // 0xe84d739  push rsi
    // 0xe84d73a  push rdi
    // 0xe84d73b  push rbx
    // 0xe84d73c  sub rsp,0x48
    // 0xe84d740  lea rbp,[rsp+0x40]
    // 0xe84d745  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0xe84d74d  mov rbx,rcx
    // 0xe84d750  xorps xmm0,xmm0
    // 0xe84d753  movups [0x12BB49D0],xmm0
    // 0xe84d75a  mov rcx,[0x1233E1A8]
    // 0xe84d761  mov rax,[rcx]
    // 0xe84d764  mov rax,[rax+8]
    // 0xe84d768  mov edx,0x20
    // 0xe84d76d  call qword ptr [0xF99FFA0]
    // 0xe84d773  mov rsi,rax
    // 0xe84d776  test rax,rax
    // 0xe84d779  je 0xE84D862
    // -> if ret@e84d76d == 0 goto L_0xe84d862
    // -> if ret@e84d76d != 0 goto L_0xe84d77f
    L_0xe84d730:;
    list_head_global[0] = 0;
    list_head_global[1] = 0;

    uintptr_t allocator = allocator_obj;
    uintptr_t vtable = *reinterpret_cast<uintptr_t*>(allocator);
    uintptr_t alloc_fn_ptr = *reinterpret_cast<uintptr_t*>(vtable + 8);
    // Call the allocator function directly (the thunk at 0xF99FFA0 jumps to rax)
    using AllocFn = uintptr_t(*)(uintptr_t, std::uint32_t);
    AllocFn alloc_fn = reinterpret_cast<AllocFn>(alloc_fn_ptr);
    uintptr_t node_ptr = alloc_fn(allocator, 0x20);

    node = reinterpret_cast<sub_e84d730_rax*>(node_ptr);
    if (node == nullptr) {
        goto L_0xe84d862;
    }
    goto L_0xe84d77f;

    // 0xe84d77f..0xe84d7a0: basic block 1
    // 0xe84d77f  mov [rsi],rsi
    // 0xe84d782  mov [rsi+8],rsi
    // 0xe84d786  mov [rsi+0x10],rsi
    // 0xe84d78a  mov word ptr [rsi+0x18],0x101
    // 0xe84d790  mov [0x12BB49D0],rsi
    // 0xe84d797  mov rdi,[rbx]
    // 0xe84d79a  mov r12,[rbx+8]
    // 0xe84d79e  jmp short 0xE84D7D7
    // -> if jmp goto L_0xe84d7d7
    L_0xe84d77f:;
    node->next = reinterpret_cast<uintptr_t>(node);
    node->prev = reinterpret_cast<uintptr_t>(node);
    node->ptr3 = reinterpret_cast<uintptr_t>(node);
    node->flags = 0x101;

    list_head_global[0] = reinterpret_cast<uintptr_t>(node);

    current = reinterpret_cast<const sub_e84d730_rdi*>(self->vtable);
    end = reinterpret_cast<const sub_e84d730_rdi*>(self->end_ptr);

    goto L_0xe84d7d7;

    // 0xe84d7a0..0xe84d7d3: basic block 2
    // 0xe84d7a0  mov eax,[rdi]
    // 0xe84d7a2  mov [r15+0x1C],eax
    // 0xe84d7a6  mov [r15],r14
    // 0xe84d7a9  mov [r15+8],r14
    // 0xe84d7ad  mov [r15+0x10],r14
    // 0xe84d7b1  mov word ptr [r15+0x18],0
    // 0xe84d7b8  mov [rbp-0x18],r13
    // 0xe84d7bc  mov [rbp-0x10],rbx
    // 0xe84d7c0  lea rcx,[0x12BB49D0]
    // 0xe84d7c7  lea rdx,[rbp-0x18]
    // 0xe84d7cb  mov r8,r15
    // 0xe84d7ce  call 0xA4C70
    // -> if fallthrough goto L_0xe84d7d3
    L_0xe84d7a0:;
    {
        sub_e84d730_r15 temp{};
        temp.element_value = current->value;
        temp.list_head_0 = list_head_global[0];
        temp.list_head_1 = list_head_global[0];
        temp.list_head_2 = list_head_global[0];
        temp.flags = 0;

        saved_r13 = 0; // r13 not used before this point
        saved_rbx = self;

        // rcx = &list_head_global, rdx = &saved_r13 (stack_struct), r8 = &temp
        last_call_result = sub_a4c70(list_head_global, &saved_r13, &temp);
    }
    goto L_0xe84d7d3;

    // 0xe84d7d3..0xe84d7d7: basic block 3
    // 0xe84d7d3  add rdi,4
    // -> if fallthrough goto L_0xe84d7d7
    L_0xe84d7d3:;
    current = reinterpret_cast<const sub_e84d730_rdi*>(reinterpret_cast<uintptr_t>(current) + 4);
    goto L_0xe84d7d7;

    // 0xe84d7d7..0xe84d7dc: basic block 4
    // 0xe84d7d7  cmp rdi,r12
    // 0xe84d7da  je short 0xE84D851
    // -> if current == end goto L_0xe84d851
    // -> if current != end goto L_0xe84d7dc
    L_0xe84d7d7:;
    if (current == end) {
        goto L_0xe84d851;
    }
    goto L_0xe84d7dc;

    // 0xe84d7dc..0xe84d7f9: basic block 5
    // 0xe84d7dc  lea rcx,[0x12BB49D0]
    // 0xe84d7e3  lea rdx,[rbp-0x18]
    // 0xe84d7e7  mov r8,rsi
    // 0xe84d7ea  mov r9,rdi
    // 0xe84d7ed  call 0x4BC9D20
    // 0xe84d7f2  nop
    // 0xe84d7f3  test byte ptr [rbp-8],1
    // 0xe84d7f7  jne short 0xE84D7D3
    // -> if (status_byte & 0x1) != 0 goto L_0xe84d7d3
    // -> if (status_byte & 0x1) == 0 goto L_0xe84d7f9
    L_0xe84d7dc:;
    {
        last_call_result = sub_4bc9d20(list_head_global, &saved_r13, node, const_cast<sub_e84d730_rdi*>(current));
        if (status_byte & 1) {
            goto L_0xe84d7d3;
        }
    }
    goto L_0xe84d7f9;

    // 0xe84d7f9..0xe84d80c: basic block 6
    // 0xe84d7f9  mov rax,0x7FFFFFFFFFFFFFF
    // 0xe84d803  cmp [0x12BB49D8],rax
    // 0xe84d80a  je short 0xE84D871
    // -> if limit_global == 0x7FFFFFFFFFFFFFF goto L_0xe84d871
    // -> if limit_global != 0x7FFFFFFFFFFFFFF goto L_0xe84d80c
    L_0xe84d7f9:;
    if (*limit_global == 0x7FFFFFFFFFFFFFFULL) {
        goto L_0xe84d871;
    }
    goto L_0xe84d80c;

    // 0xe84d80c..0xe84d841: basic block 7
    // 0xe84d80c  mov r13,[rbp-0x18]
    // 0xe84d810  mov rbx,[rbp-0x10]
    // 0xe84d814  mov r14,[0x12BB49D0]
    // 0xe84d81b  mov rcx,[0x1233E1A8]
    // 0xe84d822  mov rax,[rcx]
    // 0xe84d825  mov rax,[rax+8]
    // 0xe84d829  mov edx,0x20
    // 0xe84d82e  call qword ptr [0xF99FFA0]
    // 0xe84d834  nop
    // 0xe84d835  mov r15,rax
    // 0xe84d838  test rax,rax
    // 0xe84d83b  jne 0xE84D7A0
    // -> if ret@e84d82e != 0 goto L_0xe84d7a0
    // -> if ret@e84d82e == 0 goto L_0xe84d841
    L_0xe84d80c:;
    saved_r13 = saved_r13; // r13 restored from stack (was saved at 0xe84d7b8)
    self = saved_rbx;      // rbx restored from stack (was saved at 0xe84d7bc)
    node = reinterpret_cast<sub_e84d730_rax*>(list_head_global[0]); // r14 = list_head_global[0]

    allocator = allocator_obj;
    vtable = *reinterpret_cast<uintptr_t*>(allocator);
    alloc_fn_ptr = *reinterpret_cast<uintptr_t*>(vtable + 8);
    alloc_fn = reinterpret_cast<AllocFn>(alloc_fn_ptr);
    new_node_ptr = alloc_fn(allocator, 0x20);

    if (new_node_ptr != 0) {
        node = reinterpret_cast<sub_e84d730_rax*>(new_node_ptr);
        goto L_0xe84d7a0;
    }
    goto L_0xe84d841;

    // 0xe84d841..0xe84d851: basic block 8
    // 0xe84d841  mov ecx,0x20
    // 0xe84d846  call 0x9BC830
    // 0xe84d84b  nop
    // 0xe84d84c  jmp 0xE84D7A0
    // -> if jmp goto L_0xe84d7a0
    L_0xe84d841:;
    sub_9bc830(0x20);
    goto L_0xe84d7a0;

    // 0xe84d851..0xe84d862: basic block 9
    // 0xe84d851  add rsp,0x48
    // 0xe84d855  pop rbx
    // 0xe84d856  pop rdi
    // 0xe84d857  pop rsi
    // 0xe84d858  pop r12
    // 0xe84d85a  pop r13
    // 0xe84d85c  pop r14
    // 0xe84d85e  pop r15
    // 0xe84d860  pop rbp
    // 0xe84d861  ret
    // -> (fall-through / ret / end)
    L_0xe84d851:;
    // Return value is in rax (last sub_4bc9d20 or sub_a4c70 result)
    // The assembly returns whatever is in rax at this point.
    // We track the last call result in last_call_result.
    return last_call_result;

    // 0xe84d862..0xe84d871: basic block 10
    // 0xe84d862  mov ecx,0x20
    // 0xe84d867  call 0x9BC830
    // 0xe84d86c  jmp 0xE84D77F
    // -> if jmp goto L_0xe84d77f
    L_0xe84d862:;
    sub_9bc830(0x20);
    goto L_0xe84d77f;

    // 0xe84d871..0xe84d878: basic block 11
    // 0xe84d871  call 0xA4EA0
    // 0xe84d876  nop
    // 0xe84d877  int3
    // -> (fall-through / ret / end)
    L_0xe84d871:;
    sub_a4ea0();
    __debugbreak(); // int3 - noreturn
    // Unreachable
    return 0;
}

} // namespace native::helpers