// LIFT 0x67e40a0 size 0x147 1.26.62.01 sub_67e40a0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67e40a0.h"


namespace native::helpers {

LIFT_FN(sub_67e40a0, "sub_67e40a0", 0x67e40a0, sub_67e40a0, nullptr);

#if 0
0x67e40f3  call 0xE935700
0x67e412a  call qword ptr [0xF99FFA0]
0x67e4140  call qword ptr [0xF99FFA0]
0x67e4197  call qword ptr [0xF99FFA0]
0x67e41ad  call qword ptr [0xF99FFA0]
0x67e41e0  call qword ptr [0xF9A8C78]
#endif

void sub_67e40a0(ChunkDrawContext* context) {
    // Loop variables (mirror rbx, r14 registers) - declared at function scope
    // to avoid C++ goto initialization skipping errors.
    ChunkDrawElement* current = nullptr;
    ChunkDrawElement* tail = nullptr;

    // 0x67e40a0..0x67e40b5: basic block 0
    // 0x67e40a0  push r14
    // 0x67e40a2  push rsi
    // 0x67e40a3  push rdi
    // 0x67e40a4  push rbx
    // 0x67e40a5  sub rsp,0x28
    // 0x67e40a9  mov rsi,rcx
    // 0x67e40ac  cmp byte ptr [rcx+0x140],1
    // 0x67e40b3  jne short 0x67E4106
    // -> if context->flag_140 != 1 goto L_0x67e4106
    L_0x67e40a0:
    if (context->flag_140 != 1) {
        goto L_0x67e4106;
    }

    // 0x67e40b5..0x67e40c4: basic block 1
    // 0x67e40b5  lea rdi,[rsi+0x100]
    // 0x67e40bc  mov rcx,[rdi]
    // 0x67e40bf  test rcx,rcx
    // 0x67e40c2  je short 0x67E4106
    // -> if context->buffer_ptr == nullptr goto L_0x67e4106
    L_0x67e40b5:
    {
        BufferObject* buffer = context->buffer_ptr;
        if (buffer == nullptr) {
            goto L_0x67e4106;
        }
        goto L_0x67e40c4;
    }

    // 0x67e40c4..0x67e40d7: basic block 2
    // 0x67e40c4  mov rdx,[rsi+0x110]
    // 0x67e40cb  sub rdx,rcx
    // 0x67e40ce  cmp rdx,0x1000
    // 0x67e40d5  jb short 0x67E40F3
    // -> if (context->buffer_end - (uintptr_t)buffer) < 0x1000 goto L_0x67e40f3
    L_0x67e40c4:
    {
        BufferObject* buffer = context->buffer_ptr;
        uintptr_t remaining = context->buffer_end - reinterpret_cast<uintptr_t>(buffer);
        if (remaining < 0x1000) {
            goto L_0x67e40f3;
        }
        goto L_0x67e40d7;
    }

    // 0x67e40d7..0x67e40ec: basic block 3
    // 0x67e40d7  mov rax,[rcx-8]
    // 0x67e40db  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67e40df  sub rcx,rax
    // 0x67e40e2  cmp rcx,0x20
    // 0x67e40e6  jae 0x67E41CD
    // -> if (*(buffer-8) header value check) >= 0x20 goto L_0x67e41cd (error)
    L_0x67e40d7:
    {
        BufferObject* buffer = context->buffer_ptr;
        void* header_ptr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(buffer) - 8);
        uintptr_t header_value = *reinterpret_cast<uintptr_t*>(header_ptr);
        uintptr_t calculated_size = reinterpret_cast<uintptr_t>(header_ptr) - header_value;
        if (calculated_size >= 0x20) {
            goto L_0x67e41cd;
        }
        goto L_0x67e40ec;
    }

    // 0x67e40ec..0x67e40f3: basic block 4
    // 0x67e40ec  or rdx,0x27
    // 0x67e40f0  mov rcx,rax
    // -> fallthrough to L_0x67e40f3
    L_0x67e40ec:
    {
        BufferObject* buffer = context->buffer_ptr;
        void* header_ptr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(buffer) - 8);
        uintptr_t header_value = *reinterpret_cast<uintptr_t*>(header_ptr);
        uintptr_t remaining = context->buffer_end - reinterpret_cast<uintptr_t>(buffer);
        uintptr_t size_flags = remaining | 0x27;
        sub_e935700(reinterpret_cast<void*>(header_value), size_flags);
        goto L_0x67e40f3;
    }

    // 0x67e40f3..0x67e4106: basic block 5
    // 0x67e40f3  call 0xE935700
    // 0x67e40f8  xorps xmm0,xmm0
    // 0x67e40fb  movups [rdi],xmm0
    // 0x67e40fe  mov qword ptr [rdi+0x10],0
    // -> fallthrough to L_0x67e4106
    L_0x67e40f3:
    {
        BufferObject* buffer = context->buffer_ptr;
        buffer->vtable = nullptr;
        buffer->refcount1 = 0;
        buffer->refcount2 = 0;
        buffer->capacity = 0;
    }
    // Fallthrough

    // 0x67e4106..0x67e410f: basic block 6
    // 0x67e4106  cmp byte ptr [rsi+0xE0],3
    // 0x67e410d  jne short 0x67E4146
    // -> if context->flag_e0 != 3 goto L_0x67e4146
    L_0x67e4106:
    if (context->flag_e0 != 3) {
        goto L_0x67e4146;
    }

    // 0x67e410f..0x67e411b: basic block 7
    // 0x67e410f  mov rdi,[rsi+0xD8]
    // 0x67e4116  test rdi,rdi
    // 0x67e4119  je short 0x67E4146
    // -> if context->ref_object == nullptr goto L_0x67e4146
    L_0x67e410f:
    {
        BufferObject* obj = context->ref_object;
        if (obj == nullptr) {
            goto L_0x67e4146;
        }
        goto L_0x67e411b;
    }

    // 0x67e411b..0x67e4121: basic block 8
    // 0x67e411b  lock dec dword ptr [rdi+8]
    // 0x67e411f  jne short 0x67E4146
    // -> if _InterlockedDecrement(&obj->refcount1) != 0 goto L_0x67e4146
    L_0x67e411b:
    {
        BufferObject* obj = context->ref_object;
        long new_count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&obj->refcount1));
        if (new_count != 0) {
            goto L_0x67e4146;
        }
        goto L_0x67e4121;
    }

    // 0x67e4121..0x67e4136: basic block 9
    // 0x67e4121  mov rax,[rdi]
    // 0x67e4124  mov rax,[rax]
    // 0x67e4127  mov rcx,rdi
    // 0x67e412a  call qword ptr [0xF99FFA0]
    // 0x67e4130  lock dec dword ptr [rdi+0xC]
    // 0x67e4134  jne short 0x67E4146
    // -> call vtable slot 0 (Release) via sub_eea6040
    // -> if _InterlockedDecrement(&obj->refcount2) != 0 goto L_0x67e4146
    L_0x67e4121:
    {
        BufferObject* obj = context->ref_object;
        if (obj->vtable && obj->vtable->slot_0) {
            obj->vtable->slot_0(obj);
        } else {
            sub_eea6040(obj);
        }
        long new_count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&obj->refcount2));
        if (new_count != 0) {
            goto L_0x67e4146;
        }
        goto L_0x67e4136;
    }

    // 0x67e4136..0x67e4146: basic block 10
    // 0x67e4136  mov rax,[rdi]
    // 0x67e4139  mov rax,[rax+8]
    // 0x67e413d  mov rcx,rdi
    // 0x67e4140  call qword ptr [0xF99FFA0]
    // -> call vtable slot 1 (Destroy) via sub_eea6040
    L_0x67e4136:
    {
        BufferObject* obj = context->ref_object;
        if (obj->vtable && obj->vtable->slot_1) {
            obj->vtable->slot_1(obj);
        } else {
            sub_eea6040(obj);
        }
    }
    // Fallthrough

    // 0x67e4146..0x67e4152: basic block 11
    // 0x67e4146  mov rbx,[rsi+0xB0]
    // 0x67e414d  test rbx,rbx
    // 0x67e4150  je short 0x67E41C3
    // -> if context->list_head == nullptr goto L_0x67e41c3 (return)
    L_0x67e4146:
    {
        current = context->list_head;
        if (current == nullptr) {
            goto L_0x67e41c3;
        }
        tail = context->list_tail;
        goto L_0x67e4174;
    }

    // 0x67e4162..0x67e4170: basic block 13 (NOP) - merged into loop increment
    // 0x67e4170..0x67e4174: basic block 14 (increment)
    L_0x67e4170_inc:
    current = reinterpret_cast<ChunkDrawElement*>(reinterpret_cast<uintptr_t>(current) + 0x28);

    // 0x67e4174..0x67e4179: basic block 15
    // 0x67e4174  cmp rbx,r14
    // 0x67e4177  je short 0x67E41B5
    // -> if current == tail goto L_0x67e41b5
    L_0x67e4174:
    if (current == tail) {
        goto L_0x67e41b5;
    }

    // 0x67e4179..0x67e417f: basic block 16
    // 0x67e4179  cmp byte ptr [rbx+0x18],2
    // 0x67e417d  jne short 0x67E4170
    // -> if current->type != 2 goto L_0x67e4170_inc
    L_0x67e4179:
    if (current->type != 2) {
        goto L_0x67e4170_inc;
    }

    // 0x67e417f..0x67e4188: basic block 17
    // 0x67e417f  mov rdi,[rbx+8]
    // 0x67e4183  test rdi,rdi
    // 0x67e4186  je short 0x67E4170
    // -> if current->object == nullptr goto L_0x67e4170_inc
    L_0x67e417f:
    {
        BufferObject* obj = current->object;
        if (obj == nullptr) {
            goto L_0x67e4170_inc;
        }
        goto L_0x67e4188;
    }

    // 0x67e4188..0x67e418e: basic block 18
    // 0x67e4188  lock dec dword ptr [rdi+8]
    // 0x67e418c  jne short 0x67E4170
    // -> if _InterlockedDecrement(&obj->refcount1) != 0 goto L_0x67e4170_inc
    L_0x67e4188:
    {
        BufferObject* obj = current->object;
        long new_count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&obj->refcount1));
        if (new_count != 0) {
            goto L_0x67e4170_inc;
        }
        goto L_0x67e418e;
    }

    // 0x67e418e..0x67e41a3: basic block 19
    // 0x67e418e  mov rax,[rdi]
    // 0x67e4191  mov rax,[rax]
    // 0x67e4194  mov rcx,rdi
    // 0x67e4197  call qword ptr [0xF99FFA0]
    // 0x67e419d  lock dec dword ptr [rdi+0xC]
    // 0x67e41a1  jne short 0x67E4170
    // -> call vtable slot 0 via sub_eea6040
    // -> if _InterlockedDecrement(&obj->refcount2) != 0 goto L_0x67e4170_inc
    L_0x67e418e:
    {
        BufferObject* obj = current->object;
        if (obj->vtable && obj->vtable->slot_0) {
            obj->vtable->slot_0(obj);
        } else {
            sub_eea6040(obj);
        }
        long new_count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&obj->refcount2));
        if (new_count != 0) {
            goto L_0x67e4170_inc;
        }
        goto L_0x67e41a3;
    }

    // 0x67e41a3..0x67e41b5: basic block 20
    // 0x67e41a3  mov rax,[rdi]
    // 0x67e41a6  mov rax,[rax+8]
    // 0x67e41aa  mov rcx,rdi
    // 0x67e41ad  call qword ptr [0xF99FFA0]
    // 0x67e41b3  jmp short 0x67E4170
    // -> call vtable slot 1 via sub_eea6040, then next element
    L_0x67e41a3:
    {
        BufferObject* obj = current->object;
        if (obj->vtable && obj->vtable->slot_1) {
            obj->vtable->slot_1(obj);
        } else {
            sub_eea6040(obj);
        }
        goto L_0x67e4170_inc;
    }

    // 0x67e41b5..0x67e41c3: basic block 21
    // 0x67e41b5  xorps xmm0,xmm0
    // 0x67e41b8  movups [rsi],xmm0
    // 0x67e41bb  mov qword ptr [rsi+0x10],0
    // rsi = context + 0xB0
    // Zero list_head, list_tail, and first 8 bytes of pad_0xC0
    L_0x67e41b5:
    {
        context->list_head = nullptr;
        context->list_tail = nullptr;
        *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(context) + 0xC0) = 0;
    }
    // Fallthrough

    // 0x67e41c3..0x67e41cd: basic block 22 (epilogue/return)
    // 0x67e41c3  add rsp,0x28
    // 0x67e41c7  pop rbx
    // 0x67e41c8  pop rdi
    // 0x67e41c9  pop rsi
    // 0x67e41ca  pop r14
    // 0x67e41cc  ret
    L_0x67e41c3:
    return;

    // 0x67e41cd..0x67e41e7: basic block 23 (error path)
    // 0x67e41cd  mov qword ptr [rsp+0x20],0
    // 0x67e41d6  xor ecx,ecx
    // 0x67e41d8  xor edx,edx
    // 0x67e41da  xor r8d,r8d
    // 0x67e41dd  xor r9d,r9d
    // 0x67e41e0  call qword ptr [0xF9A8C78]
    // 0x67e41e6  int3
    L_0x67e41cd:
    {
        sub_F9A8C78(0, 0, 0, 0, 0);
        __debugbreak(); // int3
    }
}

} // namespace native::helpers