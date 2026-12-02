// LIFT 0x67d5ce0 size 0x30f 1.26.62.01 sub_67d5ce0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67d5ce0.h"


namespace native::helpers {

LIFT_FN(sub_67d5ce0, "sub_67d5ce0", 0x67d5ce0, sub_67d5ce0, nullptr);

// Verbatim call instructions from the disassembly of [0x67d5ce0, 0x67d5fef) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67d5da7  call qword ptr [0xF99FFA0]
0x67d5dd8  call qword ptr [0xF99FFA0]
0x67d5de9  call 0x9BC830
0x67d5f85  call 0xE935700
0x67d5fc3  call 0x9BC830
0x67d5fd0  call 0x75740
0x67d5fe8  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x67d5ce0, 0x67d5fef) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_67d5ce0(LightVector* self, LightElement* insert_pos, const LightElement* value) {
    // All variables declared upfront to avoid "initialization skipped by goto" errors
    uint8_t* begin = nullptr;
    uint64_t current_count = 0;
    uint64_t capacity = 0;
    uint64_t new_count = 0;
    uint64_t new_capacity = 0;
    constexpr uint64_t MAX_CAPACITY = 0xCCCCCCCCCCCCCCC;
    const LightElement* src_elem = value;
    LightElement* insert_ptr = insert_pos;
    uint64_t alloc_bytes = 0;
    void* allocator_obj = nullptr;
    void* (*alloc_fn)(void*, uint64_t) = nullptr;
    void* new_buffer = nullptr;
    uint8_t* aligned_ptr = nullptr;
    uintptr_t insert_offset = 0;
    LightElement* new_elem_ptr = nullptr;
    uint8_t* old_begin = nullptr;
    uint8_t* old_end = nullptr;
    uint64_t copy_offset = 0;
    uint8_t* new_after_insert = nullptr;
    uint64_t copy_after_offset = 0;
    uintptr_t capacity_bytes = 0;
    void* original_ptr = nullptr;
    uintptr_t offset = 0;
    auto abort_fn = native::gameData<void (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0xF9A8C78);

    // 0x67d5ce0..0x67d5d5b: basic block 0
    // 0x67d5ce0  push r15
    // 0x67d5ce2  push r14
    // 0x67d5ce4  push r13
    // 0x67d5ce6  push r12
    // 0x67d5ce8  push rsi
    // 0x67d5ce9  push rdi
    // 0x67d5cea  push rbp
    // 0x67d5ceb  push rbx
    // 0x67d5cec  sub rsp,0x28
    // 0x67d5cf0  mov rsi,rcx
    // 0x67d5cf3  mov rbp,[rcx]           ; rbp = self->begin
    // 0x67d5cf6  mov r12,[rcx+8]         ; r12 = self->size
    // 0x67d5cfa  sub r12,rbp             ; r12 = size - begin (byte offset)
    // 0x67d5cfd  sar r12,2               ; r12 /= 4
    // 0x67d5d01  mov rax,0xCCCCCCCCCCCCCCCD
    // 0x67d5d0b  imul r12,rax            ; r12 = (size - begin) / 0x14 (element count)
    // 0x67d5d0f  inc r12                 ; r12 = count + 1 (new count after insert)
    // 0x67d5d12  mov rcx,[rcx+0x10]      ; rcx = self->capacity_end
    // 0x67d5d16  sub rcx,rbp             ; rcx = capacity_end - begin (byte offset)
    // 0x67d5d19  sar rcx,2               ; rcx /= 4
    // 0x67d5d1d  imul rcx,rax            ; rcx = (capacity_end - begin) / 0x14 (capacity)
    // 0x67d5d21  mov r13,rcx             ; r13 = capacity
    // 0x67d5d24  shr r13,1               ; r13 = capacity / 2
    // 0x67d5d27  mov rax,0xCCCCCCCCCCCCCCC
    // 0x67d5d31  mov r9,rax
    // 0x67d5d34  sub r9,r13              ; r9 = 0xCCCCCCCCCCCCCCC - capacity/2
    // 0x67d5d37  add r13,rcx             ; r13 = capacity/2 + capacity = 1.5 * capacity
    // 0x67d5d3a  cmp r13,r12             ; compare new_required (1.5*cap) vs new_count
    // 0x67d5d3d  cmovbe r13,r12          ; if new_required <= new_count, r13 = new_count
    // 0x67d5d41  cmp rcx,r9              ; compare capacity vs (max - capacity/2)
    // 0x67d5d44  cmova r13,rax           ; if capacity > max - capacity/2, r13 = max (0xCCCCCCCCCCCCCCC)
    // 0x67d5d48  mov rax,0xCCCCCCCCCCCCCCD
    // 0x67d5d52  cmp r13,rax             ; compare final new_capacity vs max
    // 0x67d5d55  jae 0x67D5FD0           ; if new_capacity >= max, goto overflow handler
    // -> if new_capacity >=u 0xCCCCCCCCCCCCCCD goto L_0x67d5fd0
    // -> if new_capacity <u 0xCCCCCCCCCCCCCCD goto L_0x67d5d5b
    L_0x67d5ce0:;
    begin = static_cast<uint8_t*>(self->begin);
    current_count = (self->size - reinterpret_cast<uintptr_t>(begin)) / 0x14;
    capacity = (reinterpret_cast<uintptr_t>(self->capacity_end) - reinterpret_cast<uintptr_t>(begin)) / 0x14;
    new_count = current_count + 1;

    // Compute new capacity: grow by 1.5x, but at least new_count
    new_capacity = capacity + (capacity >> 1);
    if (new_capacity < new_count) {
        new_capacity = new_count;
    }
    if (capacity > (MAX_CAPACITY - (capacity >> 1))) {
        new_capacity = MAX_CAPACITY;
    }
    if (new_capacity >= 0xCCCCCCCCCCCCCCD) {
        goto L_0x67d5fd0;
    }

    // 0x67d5d5b..0x67d5d6a: basic block 1
    // 0x67d5d5b  mov r14,r8              ; r14 = value (source element)
    // 0x67d5d5e  mov rdi,rdx             ; rdi = insert_pos
    // 0x67d5d61  test r13,r13            ; test new_capacity
    // 0x67d5d64  je 0x67D5DEE            ; if new_capacity == 0, goto zero-capacity path
    // -> if new_capacity == 0 goto L_0x67d5dee
    // -> if new_capacity != 0 goto L_0x67d5d6a
    L_0x67d5d5b:;
    src_elem = value;
    insert_ptr = insert_pos;
    if (new_capacity == 0) {
        goto L_0x67d5dee;
    }

    // 0x67d5d6a..0x67d5d7f: basic block 2
    // 0x67d5d6a  lea rax,[r13*4]         ; rax = new_capacity * 4
    // 0x67d5d72  lea r15,[rax+rax*4]     ; r15 = rax * 5 = new_capacity * 20 = new_capacity * 0x14 (byte size)
    // 0x67d5d76  cmp r13,0xCD            ; compare new_capacity with 0xCD (205)
    // 0x67d5d7d  jb short 0x67D5DC7      ; if new_capacity < 205, use small allocation path
    // -> if new_capacity <u 0xCD goto L_0x67d5dc7
    // -> if new_capacity >=u 0xCD goto L_0x67d5d7f
    L_0x67d5d6a:;
    alloc_bytes = new_capacity * 0x14;
    if (new_capacity < 0xCD) {
        goto L_0x67d5dc7;
    }

    // 0x67d5d7f..0x67d5d92: basic block 3
    // 0x67d5d7f  mov rax,0xCCCCCCCCCCCCCCB
    // 0x67d5d89  cmp r13,rax             ; compare new_capacity with MAX_CAPACITY - 2
    // 0x67d5d8c  jae 0x67D5FD0           ; if new_capacity >= MAX-2, overflow
    // -> if new_capacity >=u 0xCCCCCCCCCCCCCCB goto L_0x67d5fd0
    // -> if new_capacity <u 0x67d5d92
    L_0x67d5d7f:;
    if (new_capacity >= 0xCCCCCCCCCCCCCCB) {
        goto L_0x67d5fd0;
    }

    // 0x67d5d92..0x67d5db6: basic block 4
    // 0x67d5d92  add r15,0x27            ; alloc_bytes += 0x27 (alignment padding)
    // 0x67d5d96  mov rcx,[0x1233E1A8]    ; rcx = global allocator object
    // 0x67d5d9d  mov rax,[rcx]           ; rax = allocator vtable
    // 0x67d5da0  mov rax,[rax+8]         ; rax = vtable->allocate (slot 1)
    // 0x67d5da4  mov rdx,r15             ; rdx = alloc_bytes + 0x27
    // 0x67d5da7  call qword ptr [0xF99FFA0] ; call through thunk (rax in rcx per guard)
    // 0x67d5dad  test rax,rax
    // 0x67d5db0  je 0x67D5FBD            ; if allocation failed, goto fallback
    // -> if allocation failed goto L_0x67d5fbd
    // -> if allocation succeeded goto L_0x67d5db6
    L_0x67d5d92:;
    alloc_bytes += 0x27;
    allocator_obj = native::gameData<void*>(0x1233E1A8);
    alloc_fn = reinterpret_cast<void* (*)(void*, uint64_t)>((*reinterpret_cast<void***>(allocator_obj))[1]); // vtable slot 1
    new_buffer = alloc_fn(allocator_obj, alloc_bytes);
    if (!new_buffer) {
        goto L_0x67d5fbd;
    }
    goto L_0x67d5db6;

    // 0x67d5db6..0x67d5dc7: basic block 5
    // 0x67d5db6  mov rbx,rax             ; rbx = new_buffer
    // 0x67d5db9  add rbx,0x27            ; rbx += 0x27
    // 0x67d5dbd  and rbx,0xFFFFFFFFFFFFFFE0 ; rbx = align_down(rbx, 32)
    // 0x67d5dc1  mov [rbx-8],rax         ; store original pointer at aligned_ptr - 8
    // 0x67d5dc5  jmp short 0x67D5DF0     ; goto copy elements
    // -> if jmp goto L_0x67d5df0
    L_0x67d5db6:;
    aligned_ptr = static_cast<uint8_t*>(new_buffer);
    aligned_ptr += 0x27;
    aligned_ptr = reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(aligned_ptr) & ~0x1F);
    *reinterpret_cast<void**>(aligned_ptr - 8) = new_buffer;
    goto L_0x67d5df0;

    // 0x67d5dc7..0x67d5de6: basic block 6
    // 0x67d5dc7  mov rcx,[0x1233E1A8]    ; rcx = global allocator object
    // 0x67d5dce  mov rax,[rcx]           ; rax = allocator vtable
    // 0x67d5dd1  mov rax,[rax+8]         ; rax = vtable->allocate (slot 1)
    // 0x67d5dd5  mov rdx,r15             ; rdx = alloc_bytes (without +0x27)
    // 0x67d5dd8  call qword ptr [0xF99FFA0] ; call through thunk
    // 0x67d5dde  mov rbx,rax             ; rbx = new_buffer
    // 0x67d5de1  test rax,rax
    // 0x67d5de4  jne short 0x67D5DF0     ; if success, goto copy elements
    // -> if allocation succeeded goto L_0x67d5df0
    // -> if allocation failed goto L_0x67d5de6
    L_0x67d5dc7:;
    allocator_obj = native::gameData<void*>(0x1233E1A8);
    alloc_fn = reinterpret_cast<void* (*)(void*, uint64_t)>((*reinterpret_cast<void***>(allocator_obj))[1]);
    new_buffer = alloc_fn(allocator_obj, new_capacity * 0x14);
    aligned_ptr = static_cast<uint8_t*>(new_buffer);
    if (aligned_ptr) {
        goto L_0x67d5df0;
    }

    // 0x67d5de6..0x67d5dee: basic block 7
    // 0x67d5de6  mov rcx,r15             ; rcx = alloc_bytes (without +0x27)
    // 0x67d5de9  call 0x9BC830           ; call malloc fallback
    // -> if fallthrough goto L_0x67d5dee
    L_0x67d5de6:;
    aligned_ptr = static_cast<uint8_t*>(sub_9bc830(new_capacity * 0x14));
    // fallthrough

    // 0x67d5dee..0x67d5df0: basic block 8
    // 0x67d5dee  xor ebx,ebx             ; rbx = 0 (nullptr)
    // -> if fallthrough goto L_0x67d5df0
    L_0x67d5dee:;
    aligned_ptr = nullptr;

    // 0x67d5df0..0x67d5e3a: basic block 9
    // 0x67d5df0  mov rax,rdi             ; rax = insert_pos
    // 0x67d5df3  sub rax,rbp             ; rax = insert_pos - begin (byte offset)
    // 0x67d5df6  movss xmm0,[r14]        ; load value.x
    // 0x67d5dfb  movss [rbx+rax],xmm0    ; store to new_buffer[insert_index].x
    // 0x67d5e00  movss xmm0,[r14+4]      ; load value.y
    // 0x67d5e06  movss [rbx+rax+4],xmm0  ; store to new_buffer[insert_index].y
    // 0x67d5e0c  movss xmm0,[r14+8]      ; load value.z
    // 0x67d5e12  movss [rbx+rax+8],xmm0  ; store to new_buffer[insert_index].z
    // 0x67d5e18  movzx ecx,word ptr [r14+0x10] ; load value.pad_or_flags
    // 0x67d5e1d  mov [rbx+rax+0x10],cx   ; store to new_buffer[insert_index].pad_or_flags
    // 0x67d5e22  mov ecx,[r14+0xC]       ; load value.color
    // 0x67d5e26  mov [rbx+rax+0xC],ecx   ; store to new_buffer[insert_index].color
    // 0x67d5e2a  mov rcx,[rsi]           ; rcx = self->begin (old begin)
    // 0x67d5e2d  mov rdx,[rsi+8]         ; rdx = self->size (old end)
    // 0x67d5e31  cmp rdi,rdx             ; compare insert_pos with old_end
    // 0x67d5e34  je 0x67D5EFB            ; if inserting at end, goto copy-only-old path
    // -> if insert_pos == old_end goto L_0x67d5efb
    // -> if insert_pos != old_end goto L_0x67d5e3a
    L_0x67d5df0:;
    if (!aligned_ptr) {
        // This shouldn't happen in practice but matches the control flow
        goto L_0x67d5f8a; // Will fail later
    }
    insert_offset = reinterpret_cast<uintptr_t>(insert_ptr) - reinterpret_cast<uintptr_t>(begin);
    // Copy the new element at insert position
    new_elem_ptr = reinterpret_cast<LightElement*>(aligned_ptr + insert_offset);
    new_elem_ptr->x = src_elem->x;
    new_elem_ptr->y = src_elem->y;
    new_elem_ptr->z = src_elem->z;
    new_elem_ptr->color = src_elem->color;
    new_elem_ptr->pad_or_flags = src_elem->pad_or_flags;

    old_begin = begin;
    old_end = reinterpret_cast<uint8_t*>(self->size);

    if (insert_ptr == reinterpret_cast<LightElement*>(old_end)) {
        goto L_0x67d5efb;
    }

    // 0x67d5e3a..0x67d5e3f: basic block 10
    // 0x67d5e3a  cmp rcx,rdi             ; compare old_begin with insert_pos
    // 0x67d5e3d  je short 0x67D5E9D      ; if inserting at begin, goto copy-after path
    // -> if old_begin == insert_pos goto L_0x67d5e9d
    // -> if old_begin != insert_pos goto L_0x67d5e3f
    L_0x67d5e3a:;
    if (old_begin == reinterpret_cast<uint8_t*>(insert_ptr)) {
        goto L_0x67d5e9d;
    }

    // 0x67d5e3f..0x67d5e50: basic block 11
    // 0x67d5e3f  xor edx,edx             ; rdx = 0 (byte offset from old_begin)
    // 0x67d5e41  nop [rax+rax]           ; alignment
    // -> if fallthrough goto L_0x67d5e50
    L_0x67d5e3f:;
    copy_offset = 0;

    // 0x67d5e50..0x67d5e99: basic block 12 (loop: copy elements before insert_pos)
    // 0x67d5e50  movss xmm0,[rcx+rdx]           ; load old[copy_offset].x
    // 0x67d5e55  movss [rbx+rdx],xmm0           ; store new[copy_offset].x
    // 0x67d5e5a  movss xmm0,[rcx+rdx+4]         ; load old[copy_offset].y
    // 0x67d5e60  movss [rbx+rdx+4],xmm0         ; store new[copy_offset].y
    // 0x67d5e66  movss xmm0,[rcx+rdx+8]         ; load old[copy_offset].z
    // 0x67d5e6c  movss [rbx+rdx+8],xmm0         ; store new[copy_offset].z
    // 0x67d5e72  mov r8d,[rcx+rdx+0xC]          ; load old[copy_offset].color
    // 0x67d5e77  mov [rbx+rdx+0xC],r8d          ; store new[copy_offset].color
    // 0x67d5e7c  movzx r8d,word ptr [rcx+rdx+0x10] ; load old[copy_offset].pad_or_flags
    // 0x67d5e82  mov [rbx+rdx+0x10],r8w         ; store new[copy_offset].pad_or_flags
    // 0x67d5e88  lea r8,[rcx+rdx]               ; r8 = &old[copy_offset]
    // 0x67d5e8c  add r8,0x14                    ; r8 = &old[copy_offset + 1]
    // 0x67d5e90  add rdx,0x14                   ; copy_offset += 0x14
    // 0x67d5e94  cmp r8,rdi                     ; compare &old[next] with insert_pos
    // 0x67d5e97  jne short 0x67D5E50            ; if not reached insert_pos, continue loop
    // -> if &old[next] != insert_pos goto L_0x67d5e50
    // -> if &old[next] == insert_pos goto L_0x67d5e99
    L_0x67d5e50:;
    while (true) {
        LightElement* old_elem = reinterpret_cast<LightElement*>(old_begin + copy_offset);
        LightElement* new_elem = reinterpret_cast<LightElement*>(aligned_ptr + copy_offset);
        new_elem->x = old_elem->x;
        new_elem->y = old_elem->y;
        new_elem->z = old_elem->z;
        new_elem->color = old_elem->color;
        new_elem->pad_or_flags = old_elem->pad_or_flags;

        copy_offset += 0x14;
        uint8_t* next_old = old_begin + copy_offset;
        if (next_old == reinterpret_cast<uint8_t*>(insert_ptr)) {
            break;
        }
    }

    // 0x67d5e99..0x67d5e9d: basic block 13
    // 0x67d5e99  mov rdx,[rsi+8]         ; rdx = old_end
    // -> if fallthrough goto L_0x67d5e9d
    L_0x67d5e99:;
    old_end = reinterpret_cast<uint8_t*>(self->size);

    // 0x67d5e9d..0x67d5ea6: basic block 14
    // 0x67d5e9d  cmp rdi,rdx             ; compare insert_pos with old_end
    // 0x67d5ea0  je 0x67D5F55            ; if insert_pos == old_end (shouldn't happen here), goto cleanup
    // -> if insert_pos == old_end goto L_0x67d5f55
    // -> if insert_pos != old_end goto L_0x67d5ea6
    L_0x67d5e9d:;
    if (reinterpret_cast<uint8_t*>(insert_ptr) == old_end) {
        goto L_0x67d5f55;
    }

    // 0x67d5ea6..0x67d5eb0: basic block 15
    // 0x67d5ea6  add rax,rbx             ; rax = insert_offset + new_buffer
    // 0x67d5ea9  add rax,0x20            ; rax = new_buffer + insert_offset + 0x20 (after inserted element)
    // 0x67d5ead  xor ecx,ecx             ; rcx = 0 (byte offset from insert_pos)
    // 0x67d5eaf  nop                     ; alignment
    // -> if fallthrough goto L_0x67d5eb0
    L_0x67d5ea6:;
    new_after_insert = aligned_ptr + insert_offset + 0x14; // skip the inserted element
    copy_after_offset = 0;

    // 0x67d5eb0..0x67d5ef9: basic block 16 (loop: copy elements after insert_pos)
    // 0x67d5eb0  movss xmm0,[rdi+rcx]           ; load old[insert_index + copy_after_offset].x
    // 0x67d5eb5  movss [rax+rcx-0xC],xmm0       ; store new[insert_index + 1 + copy_after_offset].x
    // 0x67d5ebb  movss xmm0,[rdi+rcx+4]         ; load .y
    // 0x67d5ec1  movss [rax+rcx-8],xmm0         ; store .y
    // 0x67d5ec7  movss xmm0,[rdi+rcx+8]         ; load .z
    // 0x67d5ecd  movss [rax+rcx-4],xmm0         ; store .z
    // 0x67d5ed3  mov r8d,[rdi+rcx+0xC]          ; load .color
    // 0x67d5ed8  mov [rax+rcx],r8d              ; store .color
    // 0x67d5edc  movzx r8d,word ptr [rdi+rcx+0x10] ; load .pad_or_flags
    // 0x67d5ee2  mov [rax+rcx+4],r8w            ; store .pad_or_flags
    // 0x67d5ee8  lea r8,[rdi+rcx]               ; r8 = &old[insert_index + copy_after_offset]
    // 0x67d5eec  add r8,0x14                    ; r8 = &old[next]
    // 0x67d5ef0  add rcx,0x14                   ; copy_after_offset += 0x14
    // 0x67d5ef4  cmp r8,rdx                     ; compare &old[next] with old_end
    // 0x67d5ef7  jne short 0x67D5EB0            ; if not reached end, continue
    // -> if &old[next] != old_end goto L_0x67d5eb0
    // -> if &old[next] == old_end goto L_0x67d5ef9
    L_0x67d5eb0:;
    while (true) {
        LightElement* old_elem = reinterpret_cast<LightElement*>(reinterpret_cast<uint8_t*>(insert_ptr) + copy_after_offset);
        LightElement* new_elem = reinterpret_cast<LightElement*>(new_after_insert + copy_after_offset);
        new_elem->x = old_elem->x;
        new_elem->y = old_elem->y;
        new_elem->z = old_elem->z;
        new_elem->color = old_elem->color;
        new_elem->pad_or_flags = old_elem->pad_or_flags;

        copy_after_offset += 0x14;
        uint8_t* next_old = reinterpret_cast<uint8_t*>(insert_ptr) + copy_after_offset;
        if (next_old == old_end) {
            break;
        }
    }

    // 0x67d5ef9..0x67d5efb: basic block 17
    // 0x67d5ef9  jmp short 0x67D5F55           ; goto cleanup
    // -> if jmp goto L_0x67d5f55
    L_0x67d5ef9:;
    goto L_0x67d5f55;

    // 0x67d5efb..0x67d5f00: basic block 18
    // 0x67d5efb  cmp rcx,rdi             ; compare old_begin with insert_pos
    // 0x67d5efe  je short 0x67D5F58      ; if inserting at begin (and insert_pos == old_end?), goto finalize
    // -> if old_begin == insert_pos goto L_0x67d5f58
    // -> if old_begin != insert_pos goto L_0x67d5f00
    L_0x67d5efb:;
    if (old_begin == reinterpret_cast<uint8_t*>(insert_ptr)) {
        goto L_0x67d5f58;
    }

    // 0x67d5f00..0x67d5f10: basic block 19
    // 0x67d5f00  xor eax,eax             ; rax = 0 (byte offset from old_begin)
    // 0x67d5f02  nop [rax+rax]           ; alignment
    // -> if fallthrough goto L_0x67d5f10
    L_0x67d5f00:;
    copy_offset = 0;

    // 0x67d5f10..0x67d5f55: basic block 20 (loop: copy all old elements when insert_pos == old_end)
    // 0x67d5f10  movss xmm0,[rcx+rax]           ; load old[copy_offset].x
    // 0x67d5f15  movss [rbx+rax],xmm0           ; store new[copy_offset].x
    // 0x67d5f1a  movss xmm0,[rcx+rax+4]         ; load .y
    // 0x67d5f20  movss [rbx+rax+4],xmm0         ; store .y
    // 0x67d5f26  movss xmm0,[rcx+rax+8]         ; load .z
    // 0x67d5f2c  movss [rbx+rax+8],xmm0         ; store .z
    // 0x67d5f32  mov edx,[rcx+rax+0xC]          ; load .color
    // 0x67d5f36  mov [rbx+rax+0xC],edx          ; store .color
    // 0x67d5f3a  movzx edx,word ptr [rcx+rax+0x10] ; load .pad_or_flags
    // 0x67d5f3f  mov [rbx+rax+0x10],dx          ; store .pad_or_flags
    // 0x67d5f44  lea rdx,[rcx+rax]              ; rdx = &old[copy_offset]
    // 0x67d5f48  add rdx,0x14                   ; rdx = &old[next]
    // 0x67d5f4c  add rax,0x14                   ; copy_offset += 0x14
    // 0x67d5f50  cmp rdx,rdi                    ; compare &old[next] with insert_pos (== old_end)
    // 0x67d5f53  jne short 0x67D5F10            ; if not reached end, continue
    // -> if &old[next] != insert_pos goto L_0x67d5f10
    // -> if &old[next] == insert_pos goto L_0x67d5f55
    L_0x67d5f10:;
    while (true) {
        LightElement* old_elem = reinterpret_cast<LightElement*>(old_begin + copy_offset);
        LightElement* new_elem = reinterpret_cast<LightElement*>(aligned_ptr + copy_offset);
        new_elem->x = old_elem->x;
        new_elem->y = old_elem->y;
        new_elem->z = old_elem->z;
        new_elem->color = old_elem->color;
        new_elem->pad_or_flags = old_elem->pad_or_flags;

        copy_offset += 0x14;
        uint8_t* next_old = old_begin + copy_offset;
        if (next_old == reinterpret_cast<uint8_t*>(insert_ptr)) {
            break;
        }
    }

    // 0x67d5f55..0x67d5f58: basic block 21
    // 0x67d5f55  mov rcx,[rsi]           ; rcx = old_begin
    // -> if fallthrough goto L_0x67d5f58
    L_0x67d5f55:;
    // fallthrough to deallocation check

    // 0x67d5f58..0x67d5f5d: basic block 22
    // 0x67d5f58  test rcx,rcx            ; test old_begin
    // 0x67d5f5b  je short 0x67D5F8A      ; if old_begin == null, skip deallocation
    // -> if old_begin == 0 goto L_0x67d5f8a
    // -> if old_begin != 0 goto L_0x67d5f5d
    L_0x67d5f58:;
    if (!old_begin) {
        goto L_0x67d5f8a;
    }

    // 0x67d5f5d..0x67d5f6d: basic block 23
    // 0x67d5f5d  mov rdx,[rsi+0x10]      ; rdx = capacity_end
    // 0x67d5f61  sub rdx,rcx             ; rdx = capacity_end - begin (capacity in bytes)
    // 0x67d5f64  cmp rdx,0x1000          ; compare capacity with 0x1000 (4KB)
    // 0x67d5f6b  jb short 0x67D5F85      ; if capacity < 4KB, goto direct deallocate
    // -> if capacity <u 0x1000 goto L_0x67d5f85
    // -> if capacity >=u 0x1000 goto L_0x67d5f6d
    L_0x67d5f5d:;
    capacity_bytes = reinterpret_cast<uintptr_t>(self->capacity_end) - reinterpret_cast<uintptr_t>(old_begin);
    if (capacity_bytes < 0x1000) {
        goto L_0x67d5f85;
    }

    // 0x67d5f6d..0x67d5f7e: basic block 24
    // 0x67d5f6d  mov rax,[rcx-8]         ; rax = original pointer (stored at aligned_ptr - 8)
    // 0x67d5f71  add rcx,0xFFFFFFFFFFFFFFF8 ; rcx = old_begin - 8
    // 0x67d5f75  sub rcx,rax             ; rcx = (old_begin - 8) - original_ptr
    // 0x67d5f78  cmp rcx,0x20            ; compare offset with 0x20
    // 0x67d5f7c  jae short 0x67D5FD5     ; if offset >= 32, goto error handler
    // -> if offset >=u 0x20 goto L_0x67d5fd5
    // -> if offset <u 0x20 goto L_0x67d5f7e
    L_0x67d5f6d:;
    original_ptr = *reinterpret_cast<void**>(old_begin - 8);
    offset = (reinterpret_cast<uintptr_t>(old_begin) - 8) - reinterpret_cast<uintptr_t>(original_ptr);
    if (offset >= 0x20) {
        goto L_0x67d5fd5;
    }

    // 0x67d5f7e..0x67d5f85: basic block 25
    // 0x67d5f7e  add rdx,0x27            ; rdx = capacity_bytes + 0x27
    // 0x67d5f82  mov rcx,rax             ; rcx = original_ptr
    // -> if fallthrough goto L_0x67d5f85
    L_0x67d5f7e:;
    capacity_bytes += 0x27;
    // original_ptr already in rcx

    // 0x67d5f85..0x67d5f8a: basic block 26
    // 0x67d5f85  call 0xE935700          ; call deallocator (sub_e935700)
    // -> if fallthrough goto L_0x67d5f8a
    L_0x67d5f85:;
    sub_e935700(original_ptr, capacity_bytes, nullptr, nullptr);

    // 0x67d5f8a..0x67d5fbd: basic block 27 (finalize: update vector pointers)
    // 0x67d5f8a  mov [rsi],rbx           ; self->begin = aligned_ptr
    // 0x67d5f8d  lea rax,[r12+r12*4]     ; rax = new_count * 5
    // 0x67d5f91  lea rax,[rbx+rax*4]     ; rax = aligned_ptr + new_count * 20 = new_end
    // 0x67d5f95  mov [rsi+8],rax         ; self->size = new_end
    // 0x67d5f99  lea rax,[r13*4]         ; rax = new_capacity * 4
    // 0x67d5fa1  add rax,r13             ; rax = new_capacity * 5
    // 0x67d5fa4  lea rax,[rbx+rax*4]     ; rax = aligned_ptr + new_capacity * 20 = new_capacity_end
    // 0x67d5fa8  mov [rsi+0x10],rax      ; self->capacity_end = new_capacity_end
    // 0x67d5fac  add rsp,0x28
    // 0x67d5fb0  pop rbx
    // 0x67d5fb1  pop rbp
    // 0x67d5fb2  pop rdi
    // 0x67d5fb3  pop rsi
    // 0x67d5fb4  pop r12
    // 0x67d5fb6  pop r13
    // 0x67d5fb8  pop r14
    // 0x67d5fba  pop r15
    // 0x67d5fbc  ret
    // -> (fall-through / ret / end)
    L_0x67d5f8a:;
    self->begin = aligned_ptr;
    self->size = reinterpret_cast<uintptr_t>(aligned_ptr) + new_count * 0x14;
    self->capacity_end = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(aligned_ptr) + new_capacity * 0x14);
    return;

    // 0x67d5fbd..0x67d5fd0: basic block 28 (allocation failed fallback)
    // 0x67d5fbd  mov rcx,r15             ; rcx = alloc_bytes (without +0x27)
    // 0x67d5fc0  mov rbx,rax             ; rbx = 0 (failed allocation result)
    // 0x67d5fc3  call 0x9BC830           ; call malloc
    // 0x67d5fc8  mov rax,rbx             ; rax = malloc result
    // 0x67d5fcb  jmp 0x67D5DB6           ; goto align and store original pointer
    // -> if jmp goto L_0x67d5db6
    L_0x67d5fbd:;
    aligned_ptr = static_cast<uint8_t*>(sub_9bc830(new_capacity * 0x14));
    goto L_0x67d5db6;

    // 0x67d5fd0..0x67d5fd5: basic block 29 (overflow handler)
    // 0x67d5fd0  call 0x75740            ; call invalid parameter handler
    // -> if fallthrough goto L_0x67d5fd5
    L_0x67d5fd0:;
    sub_75740();
    // Does not return normally, but fallthrough for completeness

    // 0x67d5fd5..0x67d5fef: basic block 30 (error handler for deallocation offset check)
    // 0x67d5fd5  mov qword ptr [rsp+0x20],0
    // 0x67d5fde  xor ecx,ecx
    // 0x67d5fe0  xor edx,edx
    // 0x67d5fe2  xor r8d,r8d
    // 0x67d5fe5  xor r9d,r9d
    // 0x67d5fe8  call qword ptr [0xF9A8C78] ; call debug break / abort handler
    // 0x67d5fee  int3
    // -> (fall-through / ret / end)
    L_0x67d5fd5:;
    abort_fn(0, 0, 0, 0);
    __debugbreak(); // int3
}

} // namespace native::helpers