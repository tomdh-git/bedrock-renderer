// LIFT 0xe84d730 size 0x148 1.26.62.01 sub_e84d730
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e84d730.h"
#include "client/features/render/native/helpers/sub_4bc9d20.h"

namespace native::helpers {

// Verbatim call instructions from the disassembly of [0xe84d730, 0xe84d878)
// (preprocessor-excluded so the skeleton stays valid C++).
#if 0
0xe84d76d  call qword ptr [0xF99FFA0]
0xe84d7ce  call 0xA4C70
0xe84d7ed  call 0x4BC9D20
0xe84d82e  call qword ptr [0xF99FFA0]
0xe84d846  call 0x9BC830
0xe84d867  call 0x9BC830
0xe84d871  call 0xA4EA0
#endif

// Boundary function declarations (signatures derived from call sites)
extern "C" uintptr_t sub_a4c70(uintptr_t* global_head, uintptr_t* stack_slot, void* node);
extern "C" void sub_a4ea0();
extern "C" void* sub_9bc830(std::uint32_t size);

// Stack frame layout at [rbp-0x18] through [rbp-8]. sub_4bc9d20 receives &[rbp-0x18]
// as its second argument and writes the status byte tested at 0xe84d7f3 into
// [rbp-8] via [rdx+0x10] where rdx = &saved_r13.
#pragma pack(push, 1)
struct sub_e84d730_stack {
    uintptr_t saved_r13;               // +0x00 = [rbp-0x18], loop-carried through sub_4bc9d20
    sub_e84d730_rcx* saved_rbx;        // +0x08 = [rbp-0x10] (reloaded but never meaningfully stored)
    std::uint8_t status_byte;           // +0x10 = [rbp-8], written by sub_4bc9d20 at [rdx+0x10]
};
#pragma pack(pop)

static_assert(offsetof(sub_e84d730_stack, saved_r13) == 0x0, "sub_e84d730 stack+0x0 field");
static_assert(offsetof(sub_e84d730_stack, saved_rbx) == 0x8, "sub_e84d730 stack+0x8 field");
static_assert(offsetof(sub_e84d730_stack, status_byte) == 0x10, "sub_e84d730 stack+0x10 field");

uintptr_t sub_e84d730(sub_e84d730_rcx* self) {
    // Stack frame locals
    sub_e84d730_stack stack{};
    uintptr_t r14 = 0;                 // [rbp-0x18] value of list_head_global[0], reloaded each outer pass

    // Game globals accessed by ADDRESS (image-base relative). The exe takes the
    // address of 0x12BB49D0 (lea rcx,[0x12BB49D0], movups [0x12BB49D0],xmm0).
    auto& list_head_global = native::gameData<std::array<uintptr_t, 2>>(0x12BB49D0);
    auto& limit_global = native::gameData<std::uint64_t>(0x12BB49D8);
    uintptr_t allocator_obj = native::gameData<uintptr_t>(0x1233E1A8);

    // Guarded indirect call through slot 0xF99FFA0: rax holds the allocator entry
    // pointer (allocator vtable + 8); called as alloc_fn(allocator_obj, 0x20).
    uintptr_t allocator_vtable = *reinterpret_cast<uintptr_t*>(allocator_obj);
    using AllocFn = uintptr_t(*)(uintptr_t, std::uint32_t);
    AllocFn alloc_fn = reinterpret_cast<AllocFn>(*reinterpret_cast<uintptr_t*>(allocator_vtable + 8));

    // Loop variables
    const sub_e84d730_rdi* current = nullptr;
    const sub_e84d730_rdi* end = nullptr;
    sub_e84d730_rax* node = nullptr;
    sub_e84d730_r15* elem_node = nullptr;
    uintptr_t last_call_result = 0;

    // 0xe84d730..0xe84d77f: block 0
    // 0xe84d745  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0xe84d750  xorps xmm0,xmm0
    // 0xe84d753  movups [0x12BB49D0],xmm0   ; 16-byte zero store of the global
    // 0xe84d75a  mov rcx,[0x1233E1A8]
    // 0xe84d761  mov rax,[rcx]
    // 0xe84d764  mov rax,[rax+8]
    // 0xe84d76d  call qword ptr [0xF99FFA0]
    list_head_global[0] = 0;
    list_head_global[1] = 0;

    node = reinterpret_cast<sub_e84d730_rax*>(alloc_fn(allocator_obj, 0x20));
    if (node == nullptr) {
        goto L_0xe84d862;
    }
    goto L_0xe84d77f;

    // 0xe84d77f..0xe84d7a0: block 1
    // 0xe84d77f  mov [rsi],rsi
    // 0xe84d782  mov [rsi+8],rsi
    // 0xe84d786  mov [rsi+0x10],rsi
    // 0xe84d78a  mov word ptr [rsi+0x18],0x101
    // 0xe84d790  mov [0x12BB49D0],rsi
    // 0xe84d797  mov rdi,[rbx]     ; self->vtable
    // 0xe84d79a  mov r12,[rbx+8]   ; self->end_ptr
    L_0xe84d77f:;
    node->next = reinterpret_cast<uintptr_t>(node);
    node->prev = reinterpret_cast<uintptr_t>(node);
    node->ptr3 = reinterpret_cast<uintptr_t>(node);
    node->flags = 0x101;

    list_head_global[0] = reinterpret_cast<uintptr_t>(node);

    current = reinterpret_cast<const sub_e84d730_rdi*>(self->vtable);
    end = reinterpret_cast<const sub_e84d730_rdi*>(self->end_ptr);

    goto L_0xe84d7d7;

    // 0xe84d7a0..0xe84d7d3: block 2
    // 0xe84d7a0  mov eax,[rdi]
    // 0xe84d7a2  mov [r15+0x1C],eax
    // 0xe84d7a6  mov [r15],r14
    // 0xe84d7a9  mov [r15+8],r14
    // 0xe84d7ad  mov [r15+0x10],r14
    // 0xe84d7b1  mov word ptr [r15+0x18],0
    // 0xe84d7b8  mov [rbp-0x18],r13   ; stack slot already holds r13
    // 0xe84d7bc  mov [rbp-0x10],rbx   ; stack slot already holds rbx
    // 0xe84d7c0  lea rcx,[0x12BB49D0]
    // 0xe84d7c7  lea rdx,[rbp-0x18]
    // 0xe84d7cb  mov r8,r15
    // 0xe84d7ce  call 0xA4C70
    L_0xe84d7a0:;
    elem_node->element_value = current->value;
    elem_node->list_head_0 = r14;
    elem_node->list_head_1 = r14;
    elem_node->list_head_2 = r14;
    elem_node->flags = 0;

    // 0xe84d7ce  call 0xA4C70
    last_call_result = sub_a4c70(list_head_global.data(), &stack.saved_r13,
                                 reinterpret_cast<void*>(node));

    goto L_0xe84d7d3;

    // 0xe84d7d3..0xe84d7d7: block 3
    // 0xe84d7d3  add rdi,4
    L_0xe84d7d3:;
    current = reinterpret_cast<const sub_e84d730_rdi*>(
        reinterpret_cast<uintptr_t>(current) + 4);
    goto L_0xe84d7d7;

    // 0xe84d7d7..0xe84d7dc: block 4
    // 0xe84d7d7  cmp rdi,r12
    // 0xe84d7da  je short 0xE84D851
    L_0xe84d7d7:;
    if (current == end) {
        goto L_0xe84d851;
    }
    goto L_0xe84d7dc;

    // 0xe84d7dc..0xe84d7f9: block 5
    // 0xe84d7dc  lea rcx,[0x12BB49D0]
    // 0xe84d7e3  lea rdx,[rbp-0x18]
    // 0xe84d7e7  mov r8,rsi
    // 0xe84d7ea  mov r9,rdi
    // 0xe84d7ed  call 0x4BC9D20
    // 0xe84d7f2  nop
    // 0xe84d7f3  test byte ptr [rbp-8],1
    L_0xe84d7dc:;
    // 0xe84d7ed  call 0x4BC9D20 (native lift: sub_4bc9d20(void*, void*, void*, void*))
    last_call_result = sub_4bc9d20(reinterpret_cast<void*>(list_head_global.data()),
                                   reinterpret_cast<void*>(&stack.saved_r13),
                                   reinterpret_cast<void*>(node),
                                   reinterpret_cast<void*>(const_cast<sub_e84d730_rdi*>(current)));
    if (stack.status_byte & 1) {
        goto L_0xe84d7d3;
    }
    goto L_0xe84d7f9;

    // 0xe84d7f9..0xe84d80c: block 6
    // 0xe84d7f9  mov rax,0x7FFFFFFFFFFFFFF
    // 0xe84d803  cmp [0x12BB49D8],rax
    L_0xe84d7f9:;
    if (limit_global == 0x7FFFFFFFFFFFFFFULL) {
        goto L_0xe84d871;
    }
    goto L_0xe84d80c;

    // 0xe84d80c..0xe84d841: block 7
    // 0xe84d80c  mov r13,[rbp-0x18]   ; stack slot already holds r13
    // 0xe84d810  mov rbx,[rbp-0x10]   ; stack slot already holds rbx
    // 0xe84d814  mov r14,[0x12BB49D0]
    // 0xe84d81b  mov rcx,[0x1233E1A8]
    // 0xe84d822  mov rax,[rcx]
    // 0xe84d825  mov rax,[rax+8]
    // 0xe84d82e  call qword ptr [0xF99FFA0]
    // 0xe84d834  nop
    // 0xe84d835  mov r15,rax
    // 0xe84d838  test rax,rax
    // 0xe84d83b  jne 0xE84D7A0
    L_0xe84d80c:;
    r14 = list_head_global[0];
    node = reinterpret_cast<sub_e84d730_rax*>(list_head_global[0]);

    elem_node = reinterpret_cast<sub_e84d730_r15*>(alloc_fn(allocator_obj, 0x20));
    if (elem_node != nullptr) {
        goto L_0xe84d7a0;
    }
    goto L_0xe84d841;

    // 0xe84d841..0xe84d851: block 8
    // 0xe84d841  mov ecx,0x20
    // 0xe84d846  call 0x9BC830
    // 0xe84d84b  nop
    L_0xe84d841:;
    sub_9bc830(0x20);
    goto L_0xe84d7a0;

    // 0xe84d851..0xe84d862: block 9
    // 0xe84d851  add rsp,0x48 ... pop ... ret
    L_0xe84d851:;
    return last_call_result;

    // 0xe84d862..0xe84d871: block 10
    // 0xe84d862  mov ecx,0x20
    // 0xe84d867  call 0x9BC830
    L_0xe84d862:;
    sub_9bc830(0x20);
    goto L_0xe84d77f;

    // 0xe84d871..0xe84d878: block 11
    // 0xe84d871  call 0xA4EA0
    // 0xe84d876  nop
    // 0xe84d877  int3  ; control falls into the following function, so we return
    L_0xe84d871:;
    sub_a4ea0();
    return 0;
}

LIFT_FN(sub_e84d730, "sub_e84d730", 0xe84d730, sub_e84d730, nullptr);

} // namespace native::helpers
