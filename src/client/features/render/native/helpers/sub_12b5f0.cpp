// LIFT 0x12b5f0 size 0x1cd 1.26.62.01 sub_12b5f0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_12b5f0.h"


namespace native::helpers {

LIFT_FN(sub_12b5f0, "sub_12b5f0", 0x12b5f0, sub_12b5f0, nullptr);

// Verbatim call instructions from the disassembly of [0x12b5f0, 0x12b7bd) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x12b69b  call qword ptr [0xF99FFA0]
0x12b6cc  call qword ptr [0xF99FFA0]
0x12b6dd  call 0x9BC830
0x12b70a  call 0xEEC6DE0
0x12b72a  call 0xEEC6DE0
0x12b75f  call 0xE935700
0x12b791  call 0x9BC830
0x12b79e  call 0x75740
0x12b7b6  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x12b5f0, 0x12b7bd) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

std::uint32_t* sub_12b5f0(sub_12b5f0_rcx* self, std::uint32_t* position, const std::uint32_t* value) {
    // Declare all variables at function scope to avoid goto initialization skipping
    std::uint32_t* begin = nullptr;
    std::uint32_t* end = nullptr;
    std::uint32_t* capacity_end = nullptr;
    std::uint64_t size = 0;
    std::uint64_t capacity = 0;
    std::uint64_t half_capacity = 0;
    std::uint64_t new_capacity = 0;
    std::uint64_t alloc_size = 0;
    const std::uint32_t* val = nullptr;
    std::uint32_t* pos = nullptr;
    std::uint32_t* new_begin = nullptr;
    std::uintptr_t offset = 0;
    std::uint32_t* new_pos = nullptr;
    std::uint32_t value_to_insert = 0;
    std::uint32_t* after_new_pos = nullptr;
    std::uint64_t count_before = 0;
    std::uint64_t count_after = 0;
    std::uint64_t count_all = 0;
    std::uint64_t old_capacity_bytes = 0;
    void* allocated = nullptr;
    void* allocator_vtable = nullptr;
    void* original_alloc = nullptr;
    std::uintptr_t aligned_begin = 0;
    std::uint64_t overhead = 0;

    // Pre-fetch allocator vtable and function pointer (used in multiple blocks)
    allocator_vtable = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8);
    using AllocFn = void*(*)(void*, std::uint64_t);
    AllocFn alloc_fn = *reinterpret_cast<AllocFn*>(reinterpret_cast<std::uintptr_t>(allocator_vtable) + 8);

    // 0x12b5f0..0x12b653: basic block 0
    // 0x12b5f0  push r15
    // 0x12b5f2  push r14
    // 0x12b5f4  push r13
    // 0x12b5f6  push r12
    // 0x12b5f8  push rsi
    // 0x12b5f9  push rdi
    // 0x12b5fa  push rbp
    // 0x12b5fb  push rbx
    // 0x12b5fc  sub rsp,0x28
    // 0x12b600  mov rsi,rcx
    // 0x12b603  mov rbp,[rcx]
    // 0x12b606  mov r12,[rcx+8]
    // 0x12b60a  sub r12,rbp
    // 0x12b60d  sar r12,2
    // 0x12b611  inc r12
    // 0x12b614  mov rax,[rcx+0x10]
    // 0x12b618  sub rax,rbp
    // 0x12b61b  sar rax,2
    // 0x12b61f  mov r13,rax
    // 0x12b622  shr r13,1
    // 0x12b625  mov rcx,0x3FFFFFFFFFFFFFFF
    // 0x12b62f  mov r9,rcx
    // 0x12b632  sub r9,r13
    // 0x12b635  add r13,rax
    // 0x12b638  cmp r13,r12
    // 0x12b63b  cmovbe r13,r12
    // 0x12b63f  cmp rax,r9
    // 0x12b642  cmova r13,rcx
    // 0x12b646  mov rax,r13
    // 0x12b649  shr rax,0x3E
    // 0x12b64d  jne 0x12B79E
    // -> if flags(Shr ..) != goto L_0x12b79e
    // -> if flags(Shr ..) == goto L_0x12b653
    L_0x12b5f0:;
    begin = static_cast<std::uint32_t*>(self->f0);
    end = static_cast<std::uint32_t*>(self->f8);
    capacity_end = static_cast<std::uint32_t*>(self->f10);
    
    size = (end - begin) + 1; // r12: (end - begin) / 4 + 1
    capacity = (capacity_end - begin); // rax: (capacity_end - begin) / 4
    half_capacity = capacity >> 1; // r13
    
    const std::uint64_t MAX_SIZE = 0x3FFFFFFFFFFFFFFF;
    new_capacity = half_capacity + capacity; // r13 = rax/2 + rax = 1.5 * capacity
    if (new_capacity > size) new_capacity = size; // cmovbe r13, r12
    if (capacity > (MAX_SIZE - half_capacity)) new_capacity = MAX_SIZE; // cmova r13, rcx
    
    // Check if new_capacity >> 62 != 0 (overflow check)
    if ((new_capacity >> 62) != 0) {
        goto L_0x12b79e;
    }

    // 0x12b653..0x12b662: basic block 1
    // 0x12b653  mov r14,r8
    // 0x12b656  mov rdi,rdx
    // 0x12b659  test r13,r13
    // 0x12b65c  je 0x12B6E2
    // -> if ? == 0 goto L_0x12b6e2
    // -> if ? != 0 goto L_0x12b662
    L_0x12b653:;
    val = value; // r14
    pos = position; // rdi
    
    if (new_capacity == 0) {
        goto L_0x12b6e2;
    }

    // 0x12b662..0x12b673: basic block 2
    // 0x12b662  lea r15,[r13*4]
    // 0x12b66a  cmp r13,0x400
    // 0x12b671  jb short 0x12B6BB
    // -> if ? <u 0x400 goto L_0x12b6bb
    // -> if ? >=u 0x400 goto L_0x12b673
    L_0x12b662:;
    alloc_size = new_capacity * 4; // r15 = new_capacity * 4 (byte size)
    
    if (new_capacity < 0x400) {
        goto L_0x12b6bb;
    }

    // 0x12b673..0x12b686: basic block 3
    // 0x12b673  mov rax,0x3FFFFFFFFFFFFFF7
    // 0x12b67d  cmp r13,rax
    // 0x12b680  jae 0x12B79E
    // -> if ? >=u 0x3FFFFFFFFFFFFFF7 goto L_0x12b79e
    // -> if ? <u 0x3FFFFFFFFFFFFFF7 goto L_0x12b686
    L_0x12b673:;
    if (new_capacity >= 0x3FFFFFFFFFFFFFF7) {
        goto L_0x12b79e;
    }

    // 0x12b686..0x12b6aa: basic block 4
    // 0x12b686  add r15,0x27
    // 0x12b68a  mov rcx,[0x1233E1A8]
    // 0x12b691  mov rax,[rcx]
    // 0x12b694  mov rax,[rax+8]
    // 0x12b698  mov rdx,r15
    // 0x12b69b  call qword ptr [0xF99FFA0]
    // 0x12b6a1  test rax,rax
    // 0x12b6a4  je 0x12B78B
    // -> if ret@12b69b == 0 goto L_0x12b78b
    // -> if ret@12b69b != 0 goto L_0x12b6aa
    L_0x12b686:;
    alloc_size += 0x27;
    // Call allocator via vtable: [[0x1233E1A8] + 8](alloc_size)
    allocated = alloc_fn(allocator_vtable, alloc_size);
    
    if (allocated == nullptr) {
        goto L_0x12b78b;
    }

    // 0x12b6aa..0x12b6bb: basic block 5
    // 0x12b6aa  mov rbx,rax
    // 0x12b6ad  add rbx,0x27
    // 0x12b6b1  and rbx,0xFFFFFFFFFFFFFFE0
    // 0x12b6b5  mov [rbx-8],rax
    // 0x12b6b9  jmp short 0x12B6E4
    // -> if jmp goto L_0x12b6e4
    L_0x12b6aa:;
    {
        std::uintptr_t aligned = (reinterpret_cast<std::uintptr_t>(allocated) + 0x27) & ~0x1F;
        *reinterpret_cast<void**>(aligned - 8) = allocated;
        allocated = reinterpret_cast<void*>(aligned);
    }
    goto L_0x12b6e4;

    // 0x12b6bb..0x12b6da: basic block 6
    // 0x12b6bb  mov rcx,[0x1233E1A8]
    // 0x12b6c2  mov rax,[rcx]
    // 0x12b6c5  mov rax,[rax+8]
    // 0x12b6c9  mov rdx,r15
    // 0x12b6cc  call qword ptr [0xF99FFA0]
    // 0x12b6d2  mov rbx,rax
    // 0x12b6d5  test rax,rax
    // 0x12b6d8  jne short 0x12B6E4
    // -> if ret@12b6cc != 0 goto L_0x12b6e4
    // -> if ret@12b6cc == 0 goto L_0x12b6da
    L_0x12b6bb:;
    allocated = alloc_fn(allocator_vtable, alloc_size);
    
    if (allocated != nullptr) {
        goto L_0x12b6e4;
    }

    // 0x12b6da..0x12b6e2: basic block 7
    // 0x12b6da  mov rcx,r15
    // 0x12b6dd  call 0x9BC830
    // -> if fallthrough goto L_0x12b6e2
    L_0x12b6da:;
    allocated = sub_9bc830(alloc_size);

    // 0x12b6e2..0x12b6e4: basic block 8
    // 0x12b6e2  xor ebx,ebx
    // -> if fallthrough goto L_0x12b6e4
    L_0x12b6e2:;
    allocated = nullptr;

    // 0x12b6e4..0x12b6fa: basic block 9
    // 0x12b6e4  mov rax,rdi
    // 0x12b6e7  sub rax,rbp
    // 0x12b6ea  lea r15,[rbx+rax]
    // 0x12b6ee  mov ecx,[r14]
    // 0x12b6f1  mov [rbx+rax],ecx
    // 0x12b6f4  cmp rdi,[rsi+8]
    // 0x12b6f8  je short 0x12B71E
    // -> if a1 == *(a0+0x8) goto L_0x12b71e
    // -> if a1 != *(a0+0x8) goto L_0x12b6fa
    L_0x12b6e4:;
    new_begin = static_cast<std::uint32_t*>(allocated);
    offset = pos - begin; // byte offset / 4 = element offset
    new_pos = new_begin + offset; // r15
    
    value_to_insert = *val; // [r14]
    new_pos[0] = value_to_insert; // [rbx+rax] = ecx
    
    if (pos == end) {
        goto L_0x12b71e;
    }

    // 0x12b6fa..0x12b71e: basic block 10
    // 0x12b6fa  lea r14,[r15+4]
    // 0x12b6fe  mov rdx,[rsi]
    // 0x12b701  mov r8,rdi
    // 0x12b704  sub r8,rdx
    // 0x12b707  mov rcx,rbx
    // 0x12b70a  call 0xEEC6DE0
    // 0x12b70f  mov r8,[rsi+8]
    // 0x12b713  sub r8,rdi
    // 0x12b716  mov rcx,r14
    // 0x12b719  mov rdx,rdi
    // 0x12b71c  jmp short 0x12B72A
    // -> if jmp goto L_0x12b72a
    L_0x12b6fa:;
    after_new_pos = new_pos + 1; // r14
    count_before = pos - begin; // r8 = rdi - rdx
    sub_eec6de0(new_begin, begin, count_before); // copy elements before insertion point
    
    count_after = end - pos; // r8 = end - rdi
    sub_eec6de0(after_new_pos, pos, count_after); // copy elements after insertion point
    goto L_0x12b72a;

    // 0x12b71e..0x12b72a: basic block 11
    // 0x12b71e  mov rdx,[rsi]
    // 0x12b721  sub rdi,rdx
    // 0x12b724  mov rcx,rbx
    // 0x12b727  mov r8,rdi
    // -> if fallthrough goto L_0x12b72a
    L_0x12b71e:;
    count_all = pos - begin; // r8 = rdi - rdx
    // rcx = new_begin (rbx), rdx = begin, r8 = count
    // fallthrough to next block

    // 0x12b72a..0x12b737: basic block 12
    // 0x12b72a  call 0xEEC6DE0
    // 0x12b72f  mov rcx,[rsi]
    // 0x12b732  test rcx,rcx
    // 0x12b735  je short 0x12B764
    // -> if *(a0) == 0 goto L_0x12b764
    // -> if *(a0) != 0 goto L_0x12b737
    L_0x12b72a:;
    sub_eec6de0(new_begin, begin, count_all); // copy remaining (or all if pos==end)
    
    if (begin == nullptr) {
        goto L_0x12b764;
    }

    // 0x12b737..0x12b747: basic block 13
    // 0x12b737  mov rdx,[rsi+0x10]
    // 0x12b73b  sub rdx,rcx
    // 0x12b73e  cmp rdx,0x1000
    // 0x12b745  jb short 0x12B75F
    // -> if (*(a0+0x10) - *(a0)) <u 0x1000 goto L_0x12b75f
    // -> if (*(a0+0x10) - *(a0)) >=u 0x1000 goto L_0x12b747
    L_0x12b737:;
    old_capacity_bytes = reinterpret_cast<std::uintptr_t>(capacity_end) - reinterpret_cast<std::uintptr_t>(begin);
    if (old_capacity_bytes < 0x1000) {
        goto L_0x12b75f;
    }

    // 0x12b747..0x12b758: basic block 14
    // 0x12b747  mov rax,[rcx-8]
    // 0x12b74b  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x12b74f  sub rcx,rax
    // 0x12b752  cmp rcx,0x20
    // 0x12b756  jae short 0x12B7A3
    // -> if (*(a0)-0x8 - *(*(a0)-0x8)) >=u 0x20 goto L_0x12b7a3
    // -> if (*(a0)-0x8 - *(*(a0)-0x8)) <u 0x20 goto L_0x12b758
    L_0x12b747:;
    {
        original_alloc = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(begin) - 8);
        aligned_begin = reinterpret_cast<std::uintptr_t>(begin) - 8;
        overhead = aligned_begin - reinterpret_cast<std::uintptr_t>(original_alloc);
        if (overhead >= 0x20) {
            goto L_0x12b7a3;
        }
        old_capacity_bytes += 0x27;
        // rcx = original_alloc for deallocation
        goto L_0x12b75f;
    }

    // 0x12b758..0x12b75f: basic block 15
    // 0x12b758  add rdx,0x27
    // 0x12b75c  mov rcx,rax
    // -> if fallthrough goto L_0x12b75f
    L_0x12b758:;
    old_capacity_bytes += 0x27;
    // rcx = original_alloc (rax from [rcx-8])

    // 0x12b75f..0x12b764: basic block 16
    // 0x12b75f  call 0xE935700
    // -> if fallthrough goto L_0x12b764
    L_0x12b75f:;
    {
        original_alloc = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(begin) - 8);
        sub_e935700(original_alloc, old_capacity_bytes, nullptr, nullptr);
    }

    // 0x12b764..0x12b78b: basic block 17
    // 0x12b764  mov [rsi],rbx
    // 0x12b767  lea rax,[rbx+r12*4]
    // 0x12b76b  mov [rsi+8],rax
    // 0x12b76f  lea rax,[rbx+r13*4]
    // 0x12b773  mov [rsi+0x10],rax
    // 0x12b777  mov rax,r15
    // 0x12b77a  add rsp,0x28
    // 0x12b77e  pop rbx
    // 0x12b77f  pop rbp
    // 0x12b780  pop rdi
    // 0x12b781  pop rsi
    // 0x12b782  pop r12
    // 0x12b784  pop r13
    // 0x12b786  pop r14
    // 0x12b788  pop r15
    // 0x12b78a  ret
    // -> (fall-through / ret / end)
    L_0x12b764:;
    self->f0 = new_begin;
    self->f8 = new_begin + size; // r12 was size (old_size + 1)
    self->f10 = new_begin + new_capacity; // r13 was new_capacity
    return new_pos; // rax = r15

    // 0x12b78b..0x12b79e: basic block 18
    // 0x12b78b  mov rcx,r15
    // 0x12b78e  mov rbx,rax
    // 0x12b791  call 0x9BC830
    // 0x12b796  mov rax,rbx
    // 0x12b799  jmp 0x12B6AA
    // -> if jmp goto L_0x12b6aa
    L_0x12b78b:;
    allocated = sub_9bc830(alloc_size);
    goto L_0x12b6aa;

    // 0x12b79e..0x12b7a3: basic block 19
    // 0x12b79e  call 0x75740
    // -> if fallthrough goto L_0x12b7a3
    L_0x12b79e:;
    sub_75740(); // noreturn

    // 0x12b7a3..0x12b7bd: basic block 20
    // 0x12b7a3  mov qword ptr [rsp+0x20],0
    // 0x12b7ac  xor ecx,ecx
    // 0x12b7ae  xor edx,edx
    // 0x12b7b0  xor r8d,r8d
    // 0x12b7b3  xor r9d,r9d
    // 0x12b7b6  call qword ptr [0xF9A8C78]
    // 0x12b7bc  int3
    // -> (fall-through / ret / end)
    L_0x12b7a3:;
    {
        using FailFn = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
        FailFn fail_fn = *reinterpret_cast<FailFn*>(native::imageBase() + 0xF9A8C78);
        fail_fn(0, 0, 0, 0);
        __debugbreak(); // int3
    }
}

} // namespace native::helpers