// LIFT 0x56ca5e0 size 0x1c5 1.26.62.01 sub_56ca5e0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56ca5e0.h"
#include "client/features/render/native/helpers/sub_56c9fc0.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"


namespace native::helpers {

LIFT_FN(sub_56ca5e0, "sub_56ca5e0", 0x56ca5e0, sub_56ca5e0, nullptr);

// Verbatim call instructions from the disassembly of [0x56ca5e0, 0x56ca7a5) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56ca656  call qword ptr [0xF99FFA0]
0x56ca676  call qword ptr [0xF99FFA0]
0x56ca696  call 0x56C9FC0
0x56ca70e  call qword ptr [0xF99FFA0]
0x56ca736  call qword ptr [0xF99FFA0]
0x56ca766  call 0xEEC6EC0
0x56ca784  call 0x9BC830
0x56ca78f  call 0x9BC830
0x56ca79e  call 0x75720
#endif

// Ranges: every instruction of [0x56ca5e0, 0x56ca7a5) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Forward declarations for boundary functions
extern "C" void sub_9bc830(void*);
extern "C" void sub_75720();

sub_56ca5e0_rcx* sub_56ca5e0(sub_56ca5e0_rcx* self, sub_56ca5e0_rdx* a1, sub_56ca5e0_r8* a2, RenderResource* a3) {
    // Variable declarations at function scope to avoid C2362 (initialization skipped by goto)
    void* a1_self_ptr = nullptr;
    void* a1_self_ptr2 = nullptr;
    std::int64_t src_len = 0;
    std::uint64_t* dest_buf = nullptr;
    void* src_data = nullptr;
    std::uint64_t capacity = 0;
    std::uint64_t alloc_size = 0;
    void** allocator_global = nullptr;
    void* allocator_vtable = nullptr;
    void* allocator_alloc_fn = nullptr;

    // 0x56ca5e0..0x56ca63e: basic block 0
    // 0x56ca5e0  push rbp
    // 0x56ca5e1  push r15
    // 0x56ca5e3  push r14
    // 0x56ca5e5  push r12
    // 0x56ca5e7  push rsi
    // 0x56ca5e8  push rdi
    // 0x56ca5e9  push rbx
    // 0x56ca5ea  sub rsp,0x40
    // 0x56ca5ee  lea rbp,[rsp+0x40]
    // 0x56ca5f3  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
    // 0x56ca5fb  mov rsi,r9
    // 0x56ca5fe  mov rbx,r8
    // 0x56ca601  mov r14,rcx
    // 0x56ca604  xorps xmm0,xmm0
    // 0x56ca607  movups [rcx+0x18],xmm0
    // 0x56ca60b  movups [rcx+8],xmm0
    // 0x56ca60f  mov qword ptr [rcx+0x28],0xF
    // 0x56ca617  mov qword ptr [rcx+0x30],0
    // 0x56ca61f  lea rax,[0xF25C8B0]
    // 0x56ca626  mov [rcx],rax
    // 0x56ca629  lea r15,[rcx+0x38]
    // 0x56ca62d  mov qword ptr [rcx+0x70],0
    // 0x56ca635  mov rcx,[rdx+0x38]
    // 0x56ca639  test rcx,rcx
    // 0x56ca63c  je short 0x56CA684
    // -> if a1->self_ptr == 0 goto L_0x56ca684
    // -> if a1->self_ptr != 0 goto L_0x56ca63e
    L_0x56ca5e0:;
    self->data_ptr2[0] = 0;
    self->data_ptr2[1] = 0;
    self->data_ptr[0] = 0;
    self->data_ptr[1] = 0;
    self->capacity = 0xF;
    self->size = 0;
    self->vtable = reinterpret_cast<void*>(native::imageBase() + 0xF25C8B0);
    self->dependent_ptr = 0;
    a1_self_ptr = a1->self_ptr;
    if (a1_self_ptr == nullptr) {
        goto L_0x56ca684;
    }

    // 0x56ca63e..0x56ca646: basic block 1
    // 0x56ca63e  mov rdi,rdx
    // 0x56ca641  cmp rcx,rdx
    // 0x56ca644  je short 0x56CA64C
    // -> if a1->self_ptr == a1 goto L_0x56ca64c
    // -> if a1->self_ptr != a1 goto L_0x56ca646
    L_0x56ca63e:;
    if (a1_self_ptr == a1) {
        goto L_0x56ca64c;
    }

    // 0x56ca646..0x56ca64c: basic block 2
    // 0x56ca646  mov [r14+0x70],rcx
    // 0x56ca64a  jmp short 0x56CA67C
    // -> if jmp goto L_0x56ca67c
    L_0x56ca646:;
    self->dependent_ptr = reinterpret_cast<std::uint64_t>(a1_self_ptr);
    goto L_0x56ca67c;

    // 0x56ca64c..0x56ca669: basic block 3
    // 0x56ca64c  mov rax,[rcx]
    // 0x56ca64f  mov rax,[rax+8]
    // 0x56ca653  mov rdx,r15
    // 0x56ca656  call qword ptr [0xF99FFA0]  ; CFG-guarded call to vtable[1] of a1_self_ptr (RAX holds target)
    // 0x56ca65c  mov [r14+0x70],rax
    // 0x56ca660  mov rcx,[rdi+0x38]
    // 0x56ca664  test rcx,rcx
    // 0x56ca667  je short 0x56CA684
    // -> if a1->self_ptr == 0 goto L_0x56ca684
    // -> if a1->self_ptr != 0 goto L_0x56ca669
    L_0x56ca64c:;
    {
        // Call vtable slot 1 (offset 8) of a1_self_ptr with rdx = self + 0x38 (&self->flags)
        void** vtable = *reinterpret_cast<void***>(a1_self_ptr);
        using alloc_fn_t = void* (*)(void*, std::uint64_t);
        void* allocated = reinterpret_cast<alloc_fn_t>(vtable[1])(a1_self_ptr, reinterpret_cast<std::uint64_t>(&self->flags));
        self->dependent_ptr = reinterpret_cast<std::uint64_t>(allocated);
    }
    a1_self_ptr2 = a1->self_ptr;
    if (a1_self_ptr2 == nullptr) {
        goto L_0x56ca684;
    }

    // 0x56ca669..0x56ca67c: basic block 4
    // 0x56ca669  cmp rcx,rdi
    // 0x56ca66c  setne dl
    // 0x56ca66f  mov rax,[rcx]
    // 0x56ca672  mov rax,[rax+0x20]
    // 0x56ca676  call qword ptr [0xF99FFA0]  ; CFG-guarded call to vtable[4] of a1_self_ptr2 (RAX holds target)
    // -> if fallthrough goto L_0x56ca67c
    L_0x56ca669:;
    {
        bool not_equal = (a1_self_ptr2 != a1);
        // Call vtable slot 4 (offset 0x20) of a1_self_ptr2
        void** vtable2 = *reinterpret_cast<void***>(a1_self_ptr2);
        using free_fn_t = void (*)(void*, bool);
        reinterpret_cast<free_fn_t>(vtable2[4])(a1_self_ptr2, not_equal);
    }

    // 0x56ca67c..0x56ca684: basic block 5
    // 0x56ca67c  mov qword ptr [rdi+0x38],0
    // -> if fallthrough goto L_0x56ca684
    L_0x56ca67c:;
    a1->self_ptr = nullptr;

    // 0x56ca684..0x56ca6c0: basic block 6
    // 0x56ca684  mov [rbp-0x20],r15
    // 0x56ca688  lea r15,[r14+0x78]
    // 0x56ca68c  mov rcx,r15
    // 0x56ca68f  mov rdx,rsi
    // 0x56ca692  mov [rbp-0x10],r14
    // 0x56ca696  call 0x56C9FC0
    // 0x56ca69b  nop
    // 0x56ca69c  xorps xmm0,xmm0
    // 0x56ca69f  mov r14,[rbp-0x10]
    // 0x56ca6a3  movups [r14+0x350],xmm0
    // 0x56ca6ab  movups [r14+0x340],xmm0
    // 0x56ca6b3  mov rsi,[rbx+8]
    // 0x56ca6b7  test rsi,rsi
    // 0x56ca6ba  js 0x56CA79A
    // -> if a2->src_length < 0 goto L_0x56ca79a
    // -> if a2->src_length >= 0 goto L_0x56ca6c0
    L_0x56ca684:;
    sub_56c9fc0(&self->render_resource, a3);
    self->local_buffer[0] = 0;
    self->local_buffer[1] = 0;
    self->result_info[0] = 0;
    self->result_info[1] = 0;
    src_len = a2->src_length;
    if (src_len < 0) {
        goto L_0x56ca79a;
    }

    // 0x56ca6c0..0x56ca6d6: basic block 7
    // 0x56ca6c0  lea rdi,[r14+0x340]
    // 0x56ca6c7  mov rbx,[rbx]
    // 0x56ca6ca  mov r12d,0xF
    // 0x56ca6d0  cmp rsi,0x10
    // 0x56ca6d4  jb short 0x56CA74F
    // -> if a2->src_length <u 0x10 goto L_0x56ca74f
    // -> if a2->src_length >=u 0x10 goto L_0x56ca6d6
    L_0x56ca6c0:;
    dest_buf = &self->local_buffer[0];
    src_data = reinterpret_cast<void*>(a2->src_data_ptr);
    capacity = 0xF;
    if (static_cast<std::uint64_t>(src_len) < 0x10) {
        goto L_0x56ca74f;
    }

    // 0x56ca6d6..0x56ca706: basic block 8
    // 0x56ca6d6  mov [rbp-0x18],r15
    // 0x56ca6da  mov rdx,rsi
    // 0x56ca6dd  or rdx,0xF
    // 0x56ca6e1  cmp rdx,0x17
    // 0x56ca6e5  mov r12d,0x16
    // 0x56ca6eb  cmovae r12,rdx
    // 0x56ca6ef  mov rcx,[0x1233E1A8]
    // 0x56ca6f6  mov rax,[rcx]
    // 0x56ca6f9  mov rax,[rax+8]
    // 0x56ca6fd  cmp rdx,0xFFF
    // 0x56ca704  jb short 0x56CA72E
    // -> if (src_len | 0xF) <u 0xFFF goto L_0x56ca72e
    // -> if (src_len | 0xF) >=u 0xFFF goto L_0x56ca706
    L_0x56ca6d6:;
    alloc_size = static_cast<std::uint64_t>(src_len) | 0xF;
    if (alloc_size >= 0x17) {
        capacity = alloc_size;
    } else {
        capacity = 0x16;
    }
    // Get allocator from global at 0x1233E1A8
    // [0x1233E1A8] = allocator object pointer
    // allocator->vtable[1] = alloc function
    allocator_global = *reinterpret_cast<void***>(native::imageBase() + 0x1233E1A8);
    allocator_vtable = *reinterpret_cast<void**>(allocator_global);
    allocator_alloc_fn = *reinterpret_cast<void**>(reinterpret_cast<char*>(allocator_vtable) + 8);
    if (alloc_size < 0xFFF) {
        goto L_0x56ca72e;
    }

    // 0x56ca706..0x56ca71d: basic block 9
    // 0x56ca706  lea r15,[r12+0x28]
    // 0x56ca70b  mov rdx,r15
    // 0x56ca70e  call qword ptr [0xF99FFA0]  ; CFG-guarded call to allocator_alloc_fn (RAX holds target)
    // 0x56ca714  nop
    // 0x56ca715  mov r14,rax
    // 0x56ca718  test rax,rax
    // 0x56ca71b  je short 0x56CA781
    // -> if alloc returned 0 goto L_0x56ca781
    // -> if alloc returned != 0 goto L_0x56ca71d
    L_0x56ca706:;
    {
        std::uint64_t malloc_size = capacity + 0x28;
        using allocator_alloc_t = void* (*)(void*, std::uint64_t);
        void* malloc_result = reinterpret_cast<allocator_alloc_t>(allocator_alloc_fn)(allocator_global, malloc_size);
        if (malloc_result == nullptr) {
            goto L_0x56ca781;
        }
        std::uintptr_t raw_ptr = reinterpret_cast<std::uintptr_t>(malloc_result);
        std::uintptr_t aligned_ptr = (raw_ptr + 0x27) & ~0x1F;
        *reinterpret_cast<std::uintptr_t*>(aligned_ptr - 8) = raw_ptr;
        dest_buf = reinterpret_cast<std::uint64_t*>(aligned_ptr);
    }
    goto L_0x56ca745;

    // 0x56ca71d..0x56ca72e: basic block 10 (merged into L_0x56ca706)
    // 0x56ca71d  mov rax,r14
    // 0x56ca720  add r14,0x27
    // 0x56ca724  and r14,0xFFFFFFFFFFFFFFE0
    // 0x56ca728  mov [r14-8],rax
    // 0x56ca72c  jmp short 0x56CA745

    // 0x56ca72e..0x56ca745: basic block 11
    // 0x56ca72e  lea r15,[r12+1]
    // 0x56ca733  mov rdx,r15
    // 0x56ca736  call qword ptr [0xF99FFA0]  ; CFG-guarded call to allocator_alloc_fn (RAX holds target)
    // 0x56ca73c  nop
    // 0x56ca73d  mov r14,rax
    // 0x56ca740  test rax,rax
    // 0x56ca743  je short 0x56CA78C
    // -> if alloc returned 0 goto L_0x56ca78c
    // -> if alloc returned != 0 goto L_0x56ca745
    L_0x56ca72e:;
    {
        std::uint64_t malloc_size_small = capacity + 1;
        using allocator_alloc_t = void* (*)(void*, std::uint64_t);
        void* malloc_result_small = reinterpret_cast<allocator_alloc_t>(allocator_alloc_fn)(allocator_global, malloc_size_small);
        if (malloc_result_small == nullptr) {
            goto L_0x56ca78c;
        }
        dest_buf = reinterpret_cast<std::uint64_t*>(malloc_result_small);
    }

    // 0x56ca745..0x56ca74f: basic block 12
    // 0x56ca745  mov [rdi],r14
    // 0x56ca748  mov rdi,r14
    // 0x56ca74b  mov r14,[rbp-0x10]
    // -> if fallthrough goto L_0x56ca74f
    L_0x56ca745:;
    self->local_buffer[0] = reinterpret_cast<std::uint64_t>(dest_buf);

    // 0x56ca74f..0x56ca781: basic block 13
    // 0x56ca74f  mov [r14+0x350],rsi
    // 0x56ca756  mov [r14+0x358],r12
    // 0x56ca75d  mov rcx,rdi
    // 0x56ca760  mov rdx,rbx
    // 0x56ca763  mov r8,rsi
    // 0x56ca766  call 0xEEC6EC0
    // 0x56ca76b  mov byte ptr [rdi+rsi],0
    // 0x56ca76f  mov rax,r14
    // 0x56ca772  add rsp,0x40
    // 0x56ca776  pop rbx
    // 0x56ca777  pop rdi
    // 0x56ca778  pop rsi
    // 0x56ca779  pop r12
    // 0x56ca77b  pop r14
    // 0x56ca77d  pop r15
    // 0x56ca77f  pop rbp
    // 0x56ca780  ret
    // -> (fall-through / ret / end)
    L_0x56ca74f:;
    self->result_info[0] = static_cast<std::uint64_t>(src_len);
    self->result_info[1] = capacity;
    // memcpy(dest_buf, src_data, src_len)
    sub_eec6ec0(dest_buf, src_data, static_cast<std::size_t>(src_len));
    // Null terminate
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(dest_buf) + src_len) = 0;
    return self;

    // 0x56ca781..0x56ca78c: basic block 14
    // 0x56ca781  mov rcx,r15
    // 0x56ca784  call 0x9BC830
    // 0x56ca789  nop
    // 0x56ca78a  jmp short 0x56CA71D
    // -> if jmp goto L_0x56ca71d
    L_0x56ca781:;
    // free the oversized allocation (r15 = capacity + 0x28)
    sub_9bc830(reinterpret_cast<void*>(capacity + 0x28));
    goto L_0x56ca706;

    // 0x56ca78c..0x56ca79a: basic block 15
    // 0x56ca78c  mov rcx,r15
    // 0x56ca78f  call 0x9BC830
    // 0x56ca794  nop
    // 0x56ca795  xor r14d,r14d
    // 0x56ca798  jmp short 0x56CA745
    // -> if jmp goto L_0x56ca745
    L_0x56ca78c:;
    // free the small allocation (r15 = capacity + 1)
    sub_9bc830(reinterpret_cast<void*>(capacity + 1));
    dest_buf = nullptr;
    goto L_0x56ca745;

    // 0x56ca79a..0x56ca7a5: basic block 16
    // 0x56ca79a  mov [rbp-0x18],r15
    // 0x56ca79e  call 0x75720
    // 0x56ca7a3  nop
    // 0x56ca7a4  int3
    // -> (fall-through / ret / end)
    L_0x56ca79a:;
    sub_75720();
    __debugbreak(); // int3 - invalid parameter handler never returns
    return nullptr; // unreachable
}

} // namespace native::helpers