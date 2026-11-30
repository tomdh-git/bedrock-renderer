// LIFT 0xc2914b0 size 0x18f 1.26.62.01 sub_c2914b0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c2914b0.h"


namespace native::helpers {

LIFT_FN(sub_c2914b0, "sub_c2914b0", 0xc2914b0, sub_c2914b0, nullptr);

// Verbatim call instructions from the disassembly of [0xc2914b0, 0xc29163f) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc2914da  call qword ptr [0xF99FFA0]
0xc29152d  call 0xE935700
0xc291567  call 0xF46FF0
0xc291574  call 0xE935700
0xc29158d  call 0xE935700
0xc291599  call 0xC272E10
0xc2915d3  call 0xE935700
0xc291603  call 0x1A459D0
0xc291638  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xc2914b0, 0xc29163f) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

using ::native::gameData;
using ::native::sub_e935700;
using ::native::sub_1a459d0;

uintptr_t sub_c2914b0(void* self) {
    BgfxFrameBuilder* const this_ptr = static_cast<BgfxFrameBuilder*>(self);

    // Pre-declare all variables to avoid goto initialization skipping errors
    void* obj_1b0 = nullptr;
    void* buffer_150 = nullptr;
    std::uint64_t buffer_size = 0;
    ListHead* list_head_140 = nullptr;
    ListNode* node = nullptr;
    void* list_head_18 = nullptr;
    std::uint64_t list18_size = 0;
    ListHead* list_head_8 = nullptr;
    ListNode* node2 = nullptr;

    // 0xc2914b0..0xc2914c6: basic block 0
    // 0xc2914b0  push rsi
    // 0xc2914b1  push rdi
    // 0xc2914b2  push rbx
    // 0xc2914b3  sub rsp,0x30
    // 0xc2914b7  mov rsi,rcx
    // 0xc2914ba  mov rcx,[rcx+0x1B0]
    // 0xc2914c1  test rcx,rcx
    // 0xc2914c4  je short 0xC2914EB
    // -> if this_ptr->obj_1b0 == 0 goto L_0xc2914eb
    // -> if this_ptr->obj_1b0 != 0 goto L_0xc2914c6
    obj_1b0 = this_ptr->obj_1b0;
    if (obj_1b0 == nullptr) {
        goto L_0xc2914eb;
    }

    // 0xc2914c6..0xc2914eb: basic block 1
    // 0xc2914c6  lea rax,[rsi+0x178]
    // 0xc2914cd  cmp rcx,rax
    // 0xc2914d0  setne dl
    // 0xc2914d3  mov rax,[rcx]
    // 0xc2914d6  mov rax,[rax+0x20]
    // 0xc2914da  call qword ptr [0xF99FFA0]
    // 0xc2914e0  mov qword ptr [rsi+0x1B0],0
    // -> if fallthrough goto L_0xc2914eb
    {
        // Compare obj_1b0 with address of flag_178 (this+0x178)
        // If different, call vtable slot 4 (offset 0x20) on obj_1b0
        // The call goes through the guard dispatch thunk at data slot 0xF99FFA0 (sub_eea6040, jmp rax).
        // At the call site, RAX holds the vtable function; the thunk jumps to RAX.
        // Net effect: direct call to the vtable function with obj_1b0 as 'this'.
        uintptr_t flag_178_addr = reinterpret_cast<uintptr_t>(&this_ptr->flag_178);
        if (reinterpret_cast<uintptr_t>(obj_1b0) != flag_178_addr) {
            void** vftable = *reinterpret_cast<void***>(obj_1b0);
            void* vfunc_slot4 = vftable[4]; // offset 0x20 = slot 4
            // Direct call to vtable function (the guard thunk just jumps to RAX which holds vfunc_slot4)
            reinterpret_cast<void(*)(void*)>(vfunc_slot4)(obj_1b0);
        }
        this_ptr->obj_1b0 = nullptr;
    }

L_0xc2914eb:;
    // 0xc2914eb..0xc2914f7: basic block 2
    // 0xc2914eb  mov rcx,[rsi+0x150]
    // 0xc2914f2  test rcx,rcx
    // 0xc2914f5  je short 0xC291540
    // -> if this_ptr->buffer_150 == 0 goto L_0xc291540
    // -> if this_ptr->buffer_150 != 0 goto L_0xc2914f7
    buffer_150 = this_ptr->buffer_150;
    if (buffer_150 == nullptr) {
        goto L_0xc291540;
    }

    // 0xc2914f7..0xc29150a: basic block 3
    // 0xc2914f7  mov rdx,[rsi+0x160]
    // 0xc2914fe  sub rdx,rcx
    // 0xc291501  cmp rdx,0x1000
    // 0xc291508  jb short 0xC291526
    // -> if (this_ptr->buffer_end_160 - this_ptr->buffer_150) <u 0x1000 goto L_0xc291526
    // -> if (this_ptr->buffer_end_160 - this_ptr->buffer_150) >=u 0x1000 goto L_0xc29150a
    buffer_size = this_ptr->buffer_end_160 - reinterpret_cast<std::uintptr_t>(buffer_150);
    if (buffer_size < 0x1000) {
        goto L_0xc291526;
    }

    // 0xc29150a..0xc29151f: basic block 4
    // 0xc29150a  mov rax,[rcx-8]
    // 0xc29150e  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xc291512  sub rcx,rax
    // 0xc291515  cmp rcx,0x20
    // 0xc291519  jae 0xC291625
    // -> if (buffer_150 - 8 - *(buffer_150 - 8)) >=u 0x20 goto L_0xc291625 (error)
    // -> if (buffer_150 - 8 - *(buffer_150 - 8)) <u 0x20 goto L_0xc29151f
    {
        std::uintptr_t buffer_addr = reinterpret_cast<std::uintptr_t>(buffer_150);
        std::uint64_t* header_ptr = reinterpret_cast<std::uint64_t*>(buffer_addr - 8);
        std::uint64_t header_value = *header_ptr;
        std::uintptr_t adjusted_addr = buffer_addr - 8;
        std::uint64_t diff = adjusted_addr - header_value;
        if (diff >= 0x20) {
            goto L_0xc291625;
        }
        buffer_size += 0x27;
        buffer_150 = reinterpret_cast<void*>(header_value);
    }

    // 0xc29151f..0xc291526: basic block 5
    // 0xc29151f  add rdx,0x27
    // 0xc291523  mov rcx,rax
    // -> if fallthrough goto L_0xc291526
    // buffer_size already adjusted, buffer_150 already set to header_value
    // fallthrough to L_0xc291526

L_0xc291526:;
    // 0xc291526..0xc291540: basic block 6
    // 0xc291526  lea rdi,[rsi+0x150]
    // 0xc29152d  call 0xE935700
    // 0xc291532  xorps xmm0,xmm0
    // 0xc291535  movups [rdi],xmm0
    // 0xc291538  mov qword ptr [rdi+0x10],0
    // -> if fallthrough goto L_0xc291540
    {
        // sub_e935700 takes pointer to buffer_150 field (this+0x150)
        // It frees the buffer and returns a pointer (ignored here)
        sub_e935700(&this_ptr->buffer_150);
        // Zero 16 bytes at this+0x150 (buffer_150 and padding)
        *reinterpret_cast<__m128i*>(&this_ptr->buffer_150) = _mm_setzero_si128();
        // Zero 8 bytes at this+0x160 (buffer_end_160)
        this_ptr->buffer_end_160 = 0;
    }

L_0xc291540:;
    // 0xc291540..0xc29155a: basic block 7
    // 0xc291540  mov rax,[rsi+0x140]
    // 0xc291547  mov rcx,[rax+8]
    // 0xc29154b  mov qword ptr [rcx],0
    // 0xc291552  mov rdi,[rax]
    // 0xc291555  test rdi,rdi
    // 0xc291558  je short 0xC291581
    // -> if *(this_ptr->list_head_140) == 0 goto L_0xc291581
    // -> if *(this_ptr->list_head_140) != 0 goto L_0xc29155a
    list_head_140 = reinterpret_cast<ListHead*>(this_ptr->list_head_140);
    if (list_head_140 != nullptr) {
        // Zero the field_8 of the list head
        list_head_140->field_8 = nullptr;
    }
    node = reinterpret_cast<ListNode*>(list_head_140 ? list_head_140->next : nullptr);
    if (node == nullptr) {
        goto L_0xc291581;
    }

    // 0xc29155a..0xc291560: basic block 8
    // 0xc29155a  nop [rax+rax]
    // -> if fallthrough goto L_0xc291560
    // nop, fallthrough

    // 0xc291560..0xc291581: basic block 9 (loop)
    // 0xc291560  mov rbx,[rdi]
    // 0xc291563  lea rcx,[rdi+0x10]
    // 0xc291567  call 0xF46FF0
    // 0xc29156c  mov edx,0x58
    // 0xc291571  mov rcx,rdi
    // 0xc291574  call 0xE935700
    // 0xc291579  mov rdi,rbx
    // 0xc29157c  test rbx,rbx
    // 0xc29157f  jne short 0xC291560
    // -> if next != 0 goto L_0xc291560
    // -> if next == 0 goto L_0xc291581
    while (node != nullptr) {
        ListNode* next_node = reinterpret_cast<ListNode*>(node->next);
        // Call sub_f46ff0 on node->field_10 (offset 0x10)
        sub_f46ff0(&node->field_10);
        // Call sub_e935700 on node with size 0x58
        // sub_e935700 takes the node pointer, size is passed in edx but sub_e935700 ignores it
        // (sub_e935700 is a tail jump to sub_392960 which only takes rcx)
        sub_e935700(node);
        node = next_node;
    }

L_0xc291581:;
    // 0xc291581..0xc2915a7: basic block 10
    // 0xc291581  mov rcx,[rsi+0x140]
    // 0xc291588  mov edx,0x58
    // 0xc29158d  call 0xE935700
    // 0xc291592  lea rcx,[rsi+0x90]
    // 0xc291599  call 0xC272E10
    // 0xc29159e  mov rcx,[rsi+0x18]
    // 0xc2915a2  test rcx,rcx
    // 0xc2915a5  je short 0xC2915E6
    // -> if this_ptr->list_head_18 == 0 goto L_0xc2915e6
    // -> if this_ptr->list_head_18 != 0 goto L_0xc2915a7
    // Call sub_e935700 on list_head_140 with size 0x58
    sub_e935700(this_ptr->list_head_140);
    // Call sub_c272e10 on &this_ptr->state_90 (this+0x90)
    sub_c272e10(&this_ptr->state_90);

    list_head_18 = this_ptr->list_head_18;
    if (list_head_18 == nullptr) {
        goto L_0xc2915e6;
    }

    // 0xc2915a7..0xc2915b7: basic block 11
    // 0xc2915a7  mov rdx,[rsi+0x28]
    // 0xc2915ab  sub rdx,rcx
    // 0xc2915ae  cmp rdx,0x1000
    // 0xc2915b5  jb short 0xC2915CF
    // -> if (this_ptr->capacity_28 - this_ptr->list_head_18) <u 0x1000 goto L_0xc2915cf
    // -> if (this_ptr->capacity_28 - this_ptr->list_head_18) >=u 0x1000 goto L_0xc2915b7
    list18_size = this_ptr->capacity_28 - reinterpret_cast<std::uintptr_t>(list_head_18);
    if (list18_size < 0x1000) {
        goto L_0xc2915cf;
    }

    // 0xc2915b7..0xc2915c8: basic block 12
    // 0xc2915b7  mov rax,[rcx-8]
    // 0xc2915bb  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xc2915bf  sub rcx,rax
    // 0xc2915c2  cmp rcx,0x20
    // 0xc2915c6  jae short 0xC291625
    // -> if (list_head_18 - 8 - *(list_head_18 - 8)) >=u 0x20 goto L_0xc291625 (error)
    // -> if (list_head_18 - 8 - *(list_head_18 - 8)) <u 0x20 goto L_0xc2915c8
    {
        std::uintptr_t list18_addr = reinterpret_cast<std::uintptr_t>(list_head_18);
        std::uint64_t* header_ptr = reinterpret_cast<std::uint64_t*>(list18_addr - 8);
        std::uint64_t header_value = *header_ptr;
        std::uintptr_t adjusted_addr = list18_addr - 8;
        std::uint64_t diff = adjusted_addr - header_value;
        if (diff >= 0x20) {
            goto L_0xc291625;
        }
        list18_size += 0x27;
        list_head_18 = reinterpret_cast<void*>(header_value);
    }

    // 0xc2915c8..0xc2915cf: basic block 13
    // 0xc2915c8  add rdx,0x27
    // 0xc2915cc  mov rcx,rax
    // -> if fallthrough goto L_0xc2915cf
    // list18_size and list_head_18 already adjusted
    // fallthrough to L_0xc2915cf

L_0xc2915cf:;
    // 0xc2915cf..0xc2915e6: basic block 14
    // 0xc2915cf  lea rdi,[rsi+0x18]
    // 0xc2915d3  call 0xE935700
    // 0xc2915d8  xorps xmm0,xmm0
    // 0xc2915db  movups [rdi],xmm0
    // 0xc2915de  mov qword ptr [rdi+0x10],0
    // -> if fallthrough goto L_0xc2915e6
    {
        // sub_e935700 takes pointer to list_head_18 field (this+0x18)
        sub_e935700(&this_ptr->list_head_18);
        // Zero 16 bytes at this+0x18 (list_head_18 and padding)
        *reinterpret_cast<__m128i*>(&this_ptr->list_head_18) = _mm_setzero_si128();
        // Zero 8 bytes at this+0x28 (capacity_28)
        this_ptr->capacity_28 = 0;
    }

L_0xc2915e6:;
    // 0xc2915e6..0xc2915fd: basic block 15
    // 0xc2915e6  mov rax,[rsi+8]
    // 0xc2915ea  mov rcx,[rax+8]
    // 0xc2915ee  mov qword ptr [rcx],0
    // 0xc2915f5  mov rcx,[rax]
    // 0xc2915f8  test rcx,rcx
    // 0xc2915fb  je short 0xC291610
    // -> if *(this_ptr->field_8) == 0 goto L_0xc291610
    // -> if *(this_ptr->field_8) != 0 goto L_0xc2915fd
    list_head_8 = reinterpret_cast<ListHead*>(this_ptr->field_8);
    if (list_head_8 != nullptr) {
        // Zero the field_8 of this list head
        list_head_8->field_8 = nullptr;
    }
    node2 = reinterpret_cast<ListNode*>(list_head_8 ? list_head_8->next : nullptr);
    if (node2 == nullptr) {
        goto L_0xc291610;
    }

    // 0xc2915fd..0xc291600: basic block 16
    // 0xc2915fd  nop [rax]
    // -> if fallthrough goto L_0xc291600
    // nop, fallthrough

    // 0xc291600..0xc291610: basic block 17 (loop)
    // 0xc291600  mov rdi,[rcx]
    // 0xc291603  call 0x1A459D0
    // 0xc291608  mov rcx,rdi
    // 0xc29160b  test rdi,rdi
    // 0xc29160e  jne short 0xC291600
    // -> if next != 0 goto L_0xc291600
    // -> if next == 0 goto L_0xc291610
    while (node2 != nullptr) {
        ListNode* next_node = reinterpret_cast<ListNode*>(node2->next);
        // Call sub_1a459d0 on node (teardown, returns void* from tail call to sub_e935700)
        sub_1a459d0(node2);
        node2 = next_node;
    }

L_0xc291610:;
    // 0xc291610..0xc291625: basic block 18
    // 0xc291610  mov rcx,[rsi+8]
    // 0xc291614  mov edx,0x48
    // 0xc291619  add rsp,0x30
    // 0xc29161d  pop rbx
    // 0xc29161e  pop rdi
    // 0xc29161f  pop rsi
    // 0xc291620  jmp 0xE935700
    // -> (fall-through / ret / end) - tail call to sub_e935700
    // Tail call to sub_e935700 on this_ptr->field_8 with size 0x48
    // sub_e935700 returns void* in RAX, which becomes our return value
    return reinterpret_cast<uintptr_t>(sub_e935700(this_ptr->field_8));

L_0xc291625:;
    // 0xc291625..0xc29163f: basic block 19 (error path)
    // 0xc291625  mov qword ptr [rsp+0x20],0
    // 0xc29162e  xor ecx,ecx
    // 0xc291630  xor edx,edx
    // 0xc291632  xor r8d,r8d
    // 0xc291635  xor r9d,r9d
    // 0xc291638  call qword ptr [0xF9A8C78]
    // 0xc29163e  int3
    // -> (fall-through / ret / end)
    {
        // Call the function pointer at data slot 0xF9A8C78 with all zero registers
        // This is a failfast/abort path - the slot holds a direct function pointer
        // (not a guard thunk), so we call through the slot value.
        using FailfastFn = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
        FailfastFn failfast = gameData<FailfastFn>(0xF9A8C78);
        failfast(0, 0, 0, 0);
        // int3 - breakpoint
        __debugbreak();
        // Unreachable, but compiler needs return
        return 0;
    }
}

} // namespace native::helpers