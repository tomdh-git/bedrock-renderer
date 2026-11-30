// LIFT 0x56b7f40 size 0x143 1.26.62.01 sub_56b7f40
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56b7f40.h"


namespace native::helpers {

LIFT_FN(sub_56b7f40, "sub_56b7f40", 0x56b7f40, sub_56b7f40, nullptr);

// Verbatim call instructions from the disassembly of [0x56b7f40, 0x56b8083) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56b7fb3  call qword ptr [0xF99FFA0]
0x56b7fe4  call qword ptr [0xF99FFA0]
0x56b8026  call 0x5667860
0x56b805b  call 0x9BC830
0x56b806b  call 0x9BC830
0x56b8078  call 0x75B60
0x56b807d  call 0x75740
#endif

// Forward declarations for boundary callees (signatures derived from call sites)
extern "C" void sub_9bc830(std::uintptr_t);          // boundary=alloc, called with rcx = pointer or size
extern "C" void __declspec(noreturn) sub_75b60();    // boundary=stl, throw length_error
extern "C" void __declspec(noreturn) sub_75740();    // boundary=stl, throw bad_alloc

// Lifted callee in our set
extern "C" void sub_5667860(void* dest, void* src);  // lifted, element copy ctor/assign (0x118 bytes)

void* sub_56b7f40(void* container, std::uintptr_t count, void* src_end_ptr, void* src_begin_ptr) {
    // All variables declared at function scope to avoid goto initialization skipping errors
    void* src_begin = src_begin_ptr;
    void* src_end = src_end_ptr;
    void* ctr = container;
    constexpr std::uintptr_t MAX_COUNT = 0xEA0EA0EA0EA0EBui64;
    constexpr std::uintptr_t MAX_COUNT_MINUS_1 = 0xEA0EA0EA0EA0EAui64;
    std::uintptr_t total_size = count * 0x118ui64;
    std::uintptr_t alloc_size = 0;
    void* allocator_obj = nullptr;
    using AllocFn = void* (*)(void*, std::uintptr_t);
    AllocFn allocate = nullptr;
    void* allocated = nullptr;
    std::uintptr_t aligned = 0;
    void* begin_ptr = nullptr;
    std::uintptr_t capacity_ptr = 0;
    void* vtable = nullptr;

    // 0x56b7f40..0x56b7f62: basic block 0 - prologue & zero check
    // 0x56b7f40  push rbp
    // 0x56b7f41  push r15
    // 0x56b7f43  push r14
    // 0x56b7f45  push rsi
    // 0x56b7f46  push rdi
    // 0x56b7f47  push rbx
    // 0x56b7f48  sub rsp,0x48
    // 0x56b7f4c  lea rbp,[rsp+0x40]
    // 0x56b7f51  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x56b7f59  test rdx,rdx
    // 0x56b7f5c  je 0x56B804B
    // -> if count == 0 goto L_0x56b804b (early return)
    // -> if count != 0 goto L_0x56b7f62
    if (count == 0) {
        goto L_0x56b804b;
    }

    // 0x56b7f62..0x56b7f75: basic block 1 - max count check (overflow guard)
    // 0x56b7f62  mov rax,0xEA0EA0EA0EA0EB
    // 0x56b7f6c  cmp rdx,rax
    // 0x56b7f6f  jae 0x56B8078
    // -> if count >=u 0xEA0EA0EA0EA0EB goto L_0x56b8078 (throw length_error)
    // -> if count <u  0xEA0EA0EA0EA0EB goto L_0x56b7f75
    if (count >= MAX_COUNT) {
        goto L_0x56b8078;
    }

    // 0x56b7f75..0x56b7f8b: basic block 2 - register save & size calc, small/large branch
    // 0x56b7f75  mov rdi,r9                 ; rdi = src_begin_ptr
    // 0x56b7f78  mov rsi,r8                 ; rsi = src_end_ptr
    // 0x56b7f7b  mov r15,rcx                ; r15 = container
    // 0x56b7f7e  imul rbx,rdx,0x118         ; rbx = count * 0x118 (total byte size)
    // 0x56b7f85  cmp rdx,0xF
    // 0x56b7f89  jb short 0x56B7FD3
    // -> if count <u 0xF goto L_0x56b7fd3 (small allocation path)
    // -> if count >=u 0xF goto L_0x56b7f8b (large allocation path)
    // Variables already initialized above
    if (count < 0xF) {
        goto L_0x56b7fd3;
    }

    // 0x56b7f8b..0x56b7f9e: basic block 3 - exact max count check
    // 0x56b7f8b  mov rax,0xEA0EA0EA0EA0EA
    // 0x56b7f95  cmp rdx,rax
    // 0x56b7f98  je 0x56B807D
    // -> if count == 0xEA0EA0EA0EA0EA goto L_0x56b807d (throw bad_alloc)
    // -> if count != 0xEA0EA0EA0EA0EA goto L_0x56b7f9e
    if (count == MAX_COUNT_MINUS_1) {
        goto L_0x56b807d;
    }

    // 0x56b7f9e..0x56b7fc2: basic block 4 - large allocation (with alignment padding)
    // 0x56b7f9e  lea r14,[rbx+0x27]         ; r14 = total_size + 0x27 (alignment padding)
    // 0x56b7fa2  mov rcx,[0x1233E1A8]       ; rcx = global allocator object
    // 0x56b7fa9  mov rax,[rcx]              ; rax = allocator vtable
    // 0x56b7fac  mov rax,[rax+8]            ; rax = allocator::allocate (vtable slot 1)
    // 0x56b7fb0  mov rdx,r14                ; rdx = size
    // 0x56b7fb3  call qword ptr [0xF99FFA0] ; guarded indirect call to allocate
    // 0x56b7fb9  test rax,rax
    // 0x56b7fbc  je 0x56B8065
    // -> if allocate returns null goto L_0x56b8065 (large allocation failure)
    // -> if allocate returns non-null goto L_0x56b7fc2
    alloc_size = total_size + 0x27;
    allocator_obj = native::gameData<void*>(0x1233E1A8);
    vtable = *reinterpret_cast<void**>(allocator_obj);
    allocate = *reinterpret_cast<AllocFn*>(reinterpret_cast<char*>(vtable) + 8);
    allocated = allocate(allocator_obj, alloc_size);
    if (allocated == nullptr) {
        goto L_0x56b8065;
    }

    // 0x56b7fc2..0x56b7fd3: basic block 5 - align pointer and store original
    // 0x56b7fc2  mov r14,rax                ; r14 = allocated pointer
    // 0x56b7fc5  add r14,0x27               ; r14 += 0x27
    // 0x56b7fc9  and r14,0xFFFFFFFFFFFFFFE0 ; r14 = align_down(r14, 32)
    // 0x56b7fcd  mov [r14-8],rax            ; store original pointer at aligned_ptr - 8
    // 0x56b7fd1  jmp short 0x56B7FF2
    // -> goto L_0x56b7ff2
    aligned = (reinterpret_cast<std::uintptr_t>(allocated) + 0x27) & ~0x1Fui64;
    *reinterpret_cast<void**>(aligned - 8) = allocated;
    begin_ptr = reinterpret_cast<void*>(aligned);
    capacity_ptr = aligned + total_size;
    goto L_0x56b7ff2;

    // 0x56b7fd3..0x56b7ff2: basic block 6 - small allocation (exact size, no alignment padding)
    // 0x56b7fd3  mov rcx,[0x1233E1A8]       ; rcx = global allocator object
    // 0x56b7fda  mov rax,[rcx]              ; rax = allocator vtable
    // 0x56b7fdd  mov rax,[rax+8]            ; rax = allocator::allocate (vtable slot 1)
    // 0x56b7fe1  mov rdx,rbx                ; rdx = total_size (exact)
    // 0x56b7fe4  call qword ptr [0xF99FFA0] ; guarded indirect call to allocate
    // 0x56b7fea  mov r14,rax                ; r14 = allocated pointer
    // 0x56b7fed  test rax,rax
    // 0x56b7ff0  je short 0x56B8058
    // -> if allocate returns null goto L_0x56b8058 (small allocation failure)
    // -> if allocate returns non-null goto L_0x56b7ff2 (merge with large path at block 7)
L_0x56b7fd3:
    alloc_size = total_size;
    allocator_obj = native::gameData<void*>(0x1233E1A8);
    vtable = *reinterpret_cast<void**>(allocator_obj);
    allocate = *reinterpret_cast<AllocFn*>(reinterpret_cast<char*>(vtable) + 8);
    allocated = allocate(allocator_obj, alloc_size);
    if (allocated == nullptr) {
        goto L_0x56b8058;
    }
    // For small allocations, no alignment adjustment - begin_ptr = allocated directly
    begin_ptr = allocated;
    capacity_ptr = reinterpret_cast<std::uintptr_t>(allocated) + total_size;

    // 0x56b7ff2..0x56b801b: basic block 7 - initialize container and start copy loop
    // 0x56b7ff2  mov [r15],r14                                  ; container->begin = aligned_ptr
    // 0x56b7ff5  mov [r15+8],r14                                ; container->end = aligned_ptr
    // 0x56b7ff9  add rbx,r14                                    ; rbx = capacity_ptr (total_size + aligned)
    // 0x56b7ffc  mov [r15+0x10],rbx                             ; container->capacity = capacity_ptr
    // 0x56b8000  mov rdi,[rdi]                                  ; rdi = *src_begin_ptr (actual source begin)
    // 0x56b8003  mov rsi,[rsi]                                  ; rsi = *src_end_ptr (actual source end)
    // 0x56b8006  mov [rbp-0x20],r14                             ; stack save
    // 0x56b800a  mov [rbp-0x18],r14                             ; stack save
    // 0x56b800e  mov [rbp-8],r15                                ; stack save
    // 0x56b8012  mov [rbp-0x10],r15                             ; stack save
    // 0x56b8016  cmp rsi,rdi                                    ; compare source end vs begin
    // 0x56b8019  je short 0x56B8043                             ; if equal goto L_0x56b8043 (empty range)
    // -> if *src_end_ptr == *src_begin_ptr goto L_0x56b8043
    // -> if *src_end_ptr != *src_begin_ptr goto L_0x56b801b
L_0x56b7ff2:
    {
        auto* ctr_struct = static_cast<sub_56b7f40_container*>(ctr);
        ctr_struct->f0 = begin_ptr;
        ctr_struct->begin = begin_ptr;
        ctr_struct->end = reinterpret_cast<void*>(capacity_ptr);
    }
    src_begin = *static_cast<void**>(src_begin_ptr);
    src_end = *static_cast<void**>(src_end_ptr);
    if (src_begin == src_end) {
        goto L_0x56b8043;
    }

    // 0x56b801b..0x56b8020: basic block 8 - nop (fallthrough)
    // 0x56b801b  nop [rax+rax]
    // -> goto L_0x56b8020

    // 0x56b8020..0x56b8043: basic block 9 - copy loop
    // 0x56b8020  mov rcx,r14                                    ; rcx = dest (current)
    // 0x56b8023  mov rdx,rsi                                    ; rdx = src (current)
    // 0x56b8026  call 0x5667860                                ; sub_5667860(dest, src)
    // 0x56b802b  nop
    // 0x56b802c  add r14,0x118                                  ; dest += element_size
    // 0x56b8033  mov [rbp-0x18],r14                             ; stack save
    // 0x56b8037  add rsi,0x118                                  ; src += element_size
    // 0x56b803e  cmp rsi,rdi                                    ; compare src with source_end
    // 0x56b8041  jne short 0x56B8020                            ; if not equal loop
    // -> if src != source_end goto L_0x56b8020
    // -> if src == source_end goto L_0x56b8043
    {
        void* dest = begin_ptr;
        void* src = src_begin;
        while (src != src_end) {
            sub_5667860(dest, src);
            dest = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(dest) + 0x118);
            src = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(src) + 0x118);
        }
        begin_ptr = dest;
    }

    // 0x56b8043..0x56b804b: basic block 10 - update container end pointer
    // 0x56b8043  mov rax,[rbp-8]                                ; rax = container
    // 0x56b8047  mov [rax+8],r14                                ; container->end = final_dest
    // -> fallthrough to L_0x56b804b
L_0x56b8043:
    static_cast<sub_56b7f40_container*>(ctr)->begin = begin_ptr;
    // fallthrough

    // 0x56b804b..0x56b8058: basic block 11 - epilog & return
    // 0x56b804b  add rsp,0x48
    // 0x56b804f  pop rbx
    // 0x56b8050  pop rdi
    // 0x56b8051  pop si
    // 0x56b8052  pop r14
    // 0x56b8054  pop r15
    // 0x56b8056  pop rbp
    // 0x56b8057  ret
L_0x56b804b:
    return ctr;

    // 0x56b8058..0x56b8065: basic block 12 - small allocation failure
    // 0x56b8058  mov rcx,rbx                                    ; rcx = total_size
    // 0x56b805b  call 0x9BC830                                 ; sub_9bc830(total_size)
    // 0x56b8060  xor r14d,r14d                                  ; r14 = 0 (null begin)
    // 0x56b8063  jmp short 0x56B7FF2                           ; goto L_0x56b7ff2 (init with null)
L_0x56b8058:
    sub_9bc830(total_size);
    begin_ptr = nullptr;
    capacity_ptr = 0;
    goto L_0x56b7ff2;

    // 0x56b8065..0x56b8078: basic block 13 - large allocation failure
    // 0x56b8065  mov rcx,r14                                    ; rcx = alloc_size (total_size + 0x27)
    // 0x56b8068  mov r14,rax                                    ; r14 = 0 (rax is null from failed alloc)
    // 0x56b806b  call 0x9BC830                                 ; sub_9bc830(alloc_size)
    // 0x56b8070  mov rax,r14                                    ; rax = 0
    // 0x56b8073  jmp 0x56B7FC2                                 ; goto L_0x56b7fc2 (align null pointer path)
L_0x56b8065:
    {
        std::uintptr_t failed_alloc_size = total_size + 0x27;
        sub_9bc830(failed_alloc_size);
        // Block 5 with rax=0: aligned = (0 + 0x27) & ~0x1F = 0x20, store 0 at [0x18]
        aligned = 0x20;
        *reinterpret_cast<void**>(aligned - 8) = nullptr;
        begin_ptr = reinterpret_cast<void*>(aligned);
        capacity_ptr = aligned + total_size;
        goto L_0x56b7ff2;
    }

    // 0x56b8078..0x56b807d: basic block 14 - count too large (>= MAX_COUNT)
    // 0x56b8078  call 0x75B60                                 ; sub_75b60() - throw length_error
    // -> fallthrough (but sub_75b60 is noreturn)
L_0x56b8078:
    sub_75b60();
    __assume(0); // MSVC noreturn marker

    // 0x56b807d..0x56b8083: basic block 15 - count == MAX_COUNT_MINUS_1
    // 0x56b807d  call 0x75740                                 ; sub_75740() - throw bad_alloc
    // 0x56b8082  int3
    // -> (noreturn)
L_0x56b807d:
    sub_75740();
    __assume(0);
}

} // namespace native::helpers