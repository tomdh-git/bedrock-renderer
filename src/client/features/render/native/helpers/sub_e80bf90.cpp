// LIFT 0xe80bf90 size 0x1ef 1.26.62.01 sub_e80bf90
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e80bf90.h"
#include "client/features/render/native/helpers/sub_e81da20.h"
#include "client/features/render/native/helpers/sub_e935700.h"


namespace native::helpers {

LIFT_FN(sub_e80bf90, "sub_e80bf90", 0xe80bf90, sub_e80bf90, nullptr);

// Verbatim call instructions from the disassembly of [0xe80bf90, 0xe80c17f) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe80bfda  call qword ptr [0xF99FFA0]
0xe80c084  call 0xE81DA20
0xe80c091  call 0xE935700
0xe80c0ca  call 0xE935700
0xe80c15b  call 0x9BC830
0xe80c178  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xe80bf90, 0xe80c17f) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Forward declarations for boundary functions
extern "C" void* sub_9bc830(std::uint64_t size); // allocator fallback
using AllocatorVfn = void* (*)(void* allocator, std::uint64_t size);

uintptr_t sub_e80bf90(void* self, std::uint64_t new_size) {
    // All variables declared at function scope to avoid C2362 (initialization skipped by goto)
    auto* vec = static_cast<sub_e80bf90_rcx*>(self);
    void* old_begin = nullptr;
    void* old_capacity = nullptr;
    std::uint64_t current_capacity = 0;
    std::uint64_t saved_new_size = 0;
    sub_e80bf90_rcx* saved_vec = nullptr;
    std::uint64_t old_end = 0;
    std::uint64_t new_byte_size = 0;
    void* allocator_global = nullptr;
    void* allocator_vtable = nullptr;
    AllocatorVfn allocate_fn = nullptr;
    void* new_begin = nullptr;
    void* allocation_result = nullptr;
    void* current_begin = nullptr;
    std::uint64_t current_end = 0;
    std::uint64_t byte_size = 0;
    std::uint64_t adjusted_size = 0;
    std::uint64_t aligned_size = 0;
    void* overlap_check_forward = nullptr;
    void* overlap_check_backward = nullptr;
    void* src = nullptr;
    void* dst = nullptr;
    std::uint64_t vec_end = 0;
    std::uint64_t element = 0;
    std::uintptr_t capacity_ptr = 0;
    std::uint64_t byte_capacity = 0;
    std::uint64_t header_value = 0;
    std::uint64_t header_ptr = 0;
    std::uint64_t header_diff = 0;
    std::uint64_t dealloc_ptr = 0;
    std::uint64_t old_byte_size = 0;
    std::uint64_t new_end = 0;
    std::uint64_t new_capacity = 0;
    std::uint64_t element_count = 0;
    std::uint64_t vectorized_count = 0;
    void* vectorized_src = nullptr;
    void* vectorized_dst = nullptr;
    std::uint64_t loop_counter = 0;
    void* fallback_allocation = nullptr;
    std::uintptr_t ret_val = 0;  // rax return value

    // 0xe80bf90..0xe80bfb7: basic block 0
    // 0xe80bf90  push r15
    // 0xe80bf92  push r14
    // 0xe80bf94  push r13
    // 0xe80bf96  push r12
    // 0xe80bf98  push rsi
    // 0xe80bf99  push rdi
    // 0xe80bf9a  push rbp
    // 0xe80bf9b  push rbx
    // 0xe80bf9c  sub rsp,0x28
    // 0xe80bfa0  mov r12,[rcx]           ; r12 = vec->begin
    // 0xe80bfa3  mov rax,[rcx+0x10]      ; rax = vec->capacity
    // 0xe80bfa7  sub rax,r12             ; rax = capacity - begin
    // 0xe80bfaa  sar rax,3               ; rax = (capacity - begin) / 8 (element count)
    // 0xe80bfae  cmp rdx,rax             ; compare new_size with current capacity
    // 0xe80bfb1  jbe 0xE80C0E4           ; if new_size <= capacity, jump to epilogue
    // -> if a1 <=u ((*(a0+0x10) - *(a0)) >>s 0x3) goto L_0xe80c0e4
    // -> if a1 >u ((*(a0+0x10) - *(a0)) >>s 0x3) goto L_0xe80bfb7
    L_0xe80bf90:;
    old_begin = vec->begin;
    old_capacity = vec->capacity;
    current_capacity = static_cast<std::uintptr_t>(static_cast<std::intptr_t>(reinterpret_cast<std::uintptr_t>(old_capacity) - reinterpret_cast<std::uintptr_t>(old_begin)) >> 3);
    ret_val = current_capacity;  // rax at epilogue for the early-return path (sar rax,3)
    if (new_size <= current_capacity) {
        goto L_0xe80c0e4;
    }

    // 0xe80bfb7..0xe80bfec: basic block 1
    // 0xe80bfb7  mov rdi,rdx             ; rdi = new_size (saved)
    // 0xe80bfba  mov rsi,rcx             ; rsi = vec (saved)
    // 0xe80bfbd  mov r13,[rcx+8]         ; r13 = vec->end
    // 0xe80bfc1  lea r14,[rdx*8]         ; r14 = new_size * 8 (byte size)
    // 0xe80bfc9  mov rcx,[0x1233E1A8]    ; rcx = allocator global
    // 0xe80bfd0  mov rax,[rcx]           ; rax = *allocator (vtable)
    // 0xe80bfd3  mov rax,[rax+8]         ; rax = allocator->vtable[1] (allocate)
    // 0xe80bfd7  mov rdx,r14             ; rdx = new_size * 8
    // 0xe80bfda  call qword ptr [0xF99FFA0] ; call allocator vtable thunk
    // 0xe80bfe0  mov rbx,rax             ; rbx = new_begin (allocation result)
    // 0xe80bfe3  test rax,rax            ; test allocation result
    // 0xe80bfe6  je 0xE80C158            ; if allocation failed, jump to fallback
    // -> if ret@e80bfda == 0 goto L_0xe80c158
    // -> if ret@e80bfda != 0 goto L_0xe80bfec
    L_0xe80bfb7:;
    saved_new_size = new_size;
    saved_vec = vec;
    old_end = vec->end;
    new_byte_size = new_size * 8;
    
    // Get allocator from global
    allocator_global = native::gameData<void*>(0x1233E1A8);
    allocator_vtable = *static_cast<void**>(allocator_global);
    allocate_fn = *reinterpret_cast<AllocatorVfn*>(reinterpret_cast<std::uintptr_t>(allocator_vtable) + 8);
    
    new_begin = allocate_fn(allocator_global, new_byte_size);
    allocation_result = new_begin;
    if (allocation_result == nullptr) {
        goto L_0xe80c158;
    }

    // 0xe80bfec..0xe80bff8: basic block 2
    // 0xe80bfec  mov r14,[rsi]           ; r14 = vec->begin (current)
    // 0xe80bfef  mov rax,[rsi+8]         ; rax = vec->end
    // 0xe80bff3  cmp r14,rax             ; compare begin vs end
    // 0xe80bff6  je short 0xE80C05D      ; if empty, jump to empty handling
    // -> if *(a0) == *(a0+0x8) goto L_0xe80c05d
    // -> if *(a0) != *(a0+0x8) goto L_0xe80bff8
    L_0xe80bfec:;
    current_begin = saved_vec->begin;
    current_end = saved_vec->end;
    if (current_begin == reinterpret_cast<void*>(current_end)) {
        goto L_0xe80c05d;
    }

    // 0xe80bff8..0xe80c00b: basic block 3
    // 0xe80bff8  mov r8,rax              ; r8 = end
    // 0xe80bffb  sub r8,r14              ; r8 = end - begin (byte size)
    // 0xe80bffe  add r8,0xFFFFFFFFFFFFFFF8 ; r8 = (end - begin) - 8
    // 0xe80c002  cmp r8,0x98             ; compare with 0x98 (152 bytes = 19 elements)
    // 0xe80c009  jb short 0xE80C033      ; if small, jump to simple copy
    // -> if (*(a0+0x8) - *(a0))-0x8 <u 0x98 goto L_0xe80c033
    // -> if (*(a0+0x8) - *(a0))-0x8 >=u 0x98 goto L_0xe80c00b
    L_0xe80bff8:;
    byte_size = current_end - reinterpret_cast<std::uintptr_t>(current_begin);
    adjusted_size = byte_size - 8;
    if (adjusted_size < 0x98) {
        goto L_0xe80c033;
    }

    // 0xe80c00b..0xe80c023: basic block 4
    // 0xe80c00b  mov rcx,r8              ; rcx = adjusted_size
    // 0xe80c00e  and rcx,0xFFFFFFFFFFFFFFF8 ; rcx = adjusted_size & ~7 (align down to 8)
    // 0xe80c012  lea rdx,[rbx+rcx]       ; rdx = new_begin + aligned_size
    // 0xe80c016  add rdx,8               ; rdx = new_begin + aligned_size + 8
    // 0xe80c01a  cmp r14,rdx             ; compare old_begin with new_begin + aligned_size + 8
    // 0xe80c01d  jae 0xE80C0F5           ; if old_begin >= that, buffers overlap forward -> jump to vectorized copy
    // -> if *(a0) >=u (ret@e80bfda + (((*(a0+0x8) - *(a0))-0x8 & -0x8) * 0x1))+0x8 goto L_0xe80c0f5
    // -> if *(a0) <u (ret@e80bfda + (((*(a0+0x8) - *(a0))-0x8 & -0x8) * 0x1))+0x8 goto L_0xe80c023
    L_0xe80c00b:;
    aligned_size = adjusted_size & ~std::uint64_t(7);
    overlap_check_forward = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(allocation_result) + aligned_size + 8);
    if (current_begin >= overlap_check_forward) {
        goto L_0xe80c0f5;
    }

    // 0xe80c023..0xe80c033: basic block 5
    // 0xe80c023  add rcx,r14             ; rcx = aligned_size + old_begin
    // 0xe80c026  add rcx,8               ; rcx = aligned_size + old_begin + 8
    // 0xe80c02a  cmp rbx,rcx             ; compare new_begin with that
    // 0xe80c02d  jae 0xE80C0F5           ; if new_begin >= that, buffers overlap backward -> jump to vectorized copy
    // -> if ret@e80bfda >=u (((*(a0+0x8) - *(a0))-0x8 & -0x8) + *(a0))+0x8 goto L_0xe80c0f5
    // -> if ret@e80bfda <u (((*(a0+0x8) - *(a0))-0x8 & -0x8) + *(a0))+0x8 goto L_0xe80c033
    L_0xe80c023:;
    overlap_check_backward = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(current_begin) + aligned_size + 8);
    if (allocation_result >= overlap_check_backward) {
        goto L_0xe80c0f5;
    }

    // 0xe80c033..0xe80c040: basic block 6
    // 0xe80c033  mov rcx,r14             ; rcx = old_begin (source)
    // 0xe80c036  mov rdx,rbx             ; rdx = new_begin (dest)
    // 0xe80c039  nop [rax]               ; memory reference to rax (end pointer)
    // -> if fallthrough goto L_0xe80c040
    L_0xe80c033:;
    src = current_begin;
    dst = allocation_result;
    (void)current_end; // rax referenced but not used here

    // 0xe80c040..0xe80c05a: basic block 7
    // 0xe80c040  mov r8,[rcx]            ; r8 = *src (element)
    // 0xe80c043  mov qword ptr [rcx],0   ; *src = 0 (zero old)
    // 0xe80c04a  mov [rdx],r8            ; *dst = element (copy to new)
    // 0xe80c04d  add rdx,8               ; dst += 8
    // 0xe80c051  add rcx,8               ; src += 8
    // 0xe80c055  cmp rcx,rax             ; compare src with end
    // 0xe80c058  jne short 0xE80C040     ; if not at end, continue loop
    // -> if ? != *(a0+0x8) goto L_0xe80c040
    // -> if ? == *(a0+0x8) goto L_0xe80c05a
    L_0xe80c040:;
    while (src != reinterpret_cast<void*>(current_end)) {
        element = *static_cast<std::uint64_t*>(src);
        *static_cast<std::uint64_t*>(src) = 0;
        *static_cast<std::uint64_t*>(dst) = element;
        dst = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(dst) + 8);
        src = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(src) + 8);
    }

    // 0xe80c05a..0xe80c05d: basic block 8
    // 0xe80c05a  mov r14,[rsi]           ; r14 = vec->begin (refresh)
    // -> if fallthrough goto L_0xe80c05d
    L_0xe80c05a:;
    current_begin = saved_vec->begin;

    // 0xe80c05d..0xe80c062: basic block 9
    // 0xe80c05d  test r14,r14            ; test begin
    // 0xe80c060  je short 0xE80C0CF      ; if begin == 0, jump to update pointers
    // -> if *(a0) == 0 goto L_0xe80c0cf
    // -> if *(a0) != 0 goto L_0xe80c062
    L_0xe80c05d:;
    if (current_begin == nullptr) {
        goto L_0xe80c0cf;
    }

    // 0xe80c062..0xe80c06b: basic block 10
    // 0xe80c062  mov rbp,[rsi+8]         ; rbp = vec->end
    // 0xe80c066  cmp r14,rbp             ; compare begin vs end
    // 0xe80c069  jne short 0xE80C079     ; if not empty, jump to destroy loop
    // -> if *(a0) != *(a0+0x8) goto L_0xe80c079
    // -> if *(a0) == *(a0+0x8) goto L_0xe80c06b
    L_0xe80c062:;
    vec_end = saved_vec->end;
    if (reinterpret_cast<std::uintptr_t>(current_begin) != vec_end) {
        goto L_0xe80c079;
    }

    // 0xe80c06b..0xe80c06d: basic block 11
    // 0xe80c06b  jmp short 0xE80C09B     ; jump to capacity check
    // -> if jmp goto L_0xe80c09b
    L_0xe80c06b:;
    goto L_0xe80c09b;

    // 0xe80c06d..0xe80c070: basic block 12
    // 0xe80c06d  nop [rax]               ; memory reference
    // -> if fallthrough goto L_0xe80c070
    L_0xe80c06d:;
    (void)vec_end; // rax referenced

    // 0xe80c070..0xe80c079: basic block 13
    // 0xe80c070  add r14,8               ; r14 += 8 (next element)
    // 0xe80c074  cmp r14,rbp             ; compare with end
    // 0xe80c077  je short 0xE80C098      ; if reached end, jump to after destroy loop
    // -> if ? == *(a0+0x8) goto L_0xe80c098
    // -> if ? != *(a0+0x8) goto L_0xe80c079
    L_0xe80c070:;
    current_begin = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(current_begin) + 8);
    if (reinterpret_cast<std::uintptr_t>(current_begin) == vec_end) {
        goto L_0xe80c098;
    }

    // 0xe80c079..0xe80c081: basic block 14
    // 0xe80c079  mov r15,[r14]           ; r15 = *current_begin (element)
    // 0xe80c07c  test r15,r15            ; test element
    // 0xe80c07f  je short 0xE80C070      ; if null, skip to next
    // -> if ? == 0 goto L_0xe80c070
    // -> if ? != 0 goto L_0xe80c081
    L_0xe80c079:;
    element = *static_cast<std::uint64_t*>(current_begin);
    if (element == 0) {
        goto L_0xe80c070;
    }

    // 0xe80c081..0xe80c098: basic block 15
    // 0xe80c081  mov rcx,r15             ; rcx = element
    // 0xe80c084  call 0xE81DA20          ; sub_e81da20(element)
    // 0xe80c089  mov edx,0x2268          ; edx = 0x2268 (dead setup for sub_e935700 which only takes rcx)
    // 0xe80c08e  mov rcx,r15             ; rcx = element
    // 0xe80c091  call 0xE935700          ; sub_e935700(element)
    // 0xe80c096  jmp short 0xE80C070     ; jump to next element
    // -> if jmp goto L_0xe80c070
    L_0xe80c081:;
    sub_e81da20(reinterpret_cast<void*>(element));
    // sub_e935700 is a tail jump to sub_392960; it takes (rcx, rdx). sub_392960 overwrites rdx with rcx on entry,
    // so the rdx value here is dead, but the ABI requires two arguments.
    sub_e935700(element, 0x2268ull);
    goto L_0xe80c070;

    // 0xe80c098..0xe80c09b: basic block 16
    // 0xe80c098  mov r14,[rsi]           ; r14 = vec->begin (refresh)
    // -> if fallthrough goto L_0xe80c09b
    L_0xe80c098:;
    current_begin = saved_vec->begin;

    // 0xe80c09b..0xe80c0ab: basic block 17
    // 0xe80c09b  mov rdx,[rsi+0x10]      ; rdx = vec->capacity
    // 0xe80c09f  sub rdx,r14             ; rdx = capacity - begin (byte capacity)
    // 0xe80c0a2  cmp rdx,0x1000          ; compare with 0x1000 (4096 bytes)
    // 0xe80c0a9  jb short 0xE80C0C7      ; if capacity < 4096, jump to deallocate old
    // -> if (*(a0+0x10) - *(a0)) <u 0x1000 goto L_0xe80c0c7
    // -> if (*(a0+0x10) - *(a0)) >=u 0x1000 goto L_0xe80c0ab
    L_0xe80c09b:;
    capacity_ptr = reinterpret_cast<std::uintptr_t>(saved_vec->capacity);
    byte_capacity = capacity_ptr - reinterpret_cast<std::uintptr_t>(current_begin);
    if (byte_capacity < 0x1000) {
        dealloc_ptr = reinterpret_cast<std::uintptr_t>(current_begin);
        goto L_0xe80c0c7;
    }

    // 0xe80c0ab..0xe80c0c0: basic block 18
    // 0xe80c0ab  mov rax,[r14-8]         ; rax = *(begin - 8) (alloc header)
    // 0xe80c0af  add r14,0xFFFFFFFFFFFFFFF8 ; r14 = begin - 8 (header pointer)
    // 0xe80c0b3  sub r14,rax             ; r14 = (begin - 8) - header_value
    // 0xe80c0b6  cmp r14,0x20            ; compare with 0x20
    // 0xe80c0ba  jae 0xE80C165           ; if >= 0x20, jump to error
    // -> if (*(a0)-0x8 - *(*(a0)-0x8)) >=u 0x20 goto L_0xe80c165
    // -> if (*(a0)-0x8 - *(*(a0)-0x8)) <u 0x20 goto L_0xe80c0c0
    L_0xe80c0ab:;
    header_value = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(current_begin) - 8);
    header_ptr = reinterpret_cast<std::uintptr_t>(current_begin) - 8;
    header_diff = header_ptr - header_value;
    if (header_diff >= 0x20) {
        goto L_0xe80c165;
    }

    // 0xe80c0c0..0xe80c0c7: basic block 19
    // 0xe80c0c0  add rdx,0x27            ; rdx = byte_capacity + 0x27
    // 0xe80c0c4  mov r14,rax             ; r14 = header_value
    // -> if fallthrough goto L_0xe80c0c7
    L_0xe80c0c0:;
    byte_capacity += 0x27;
    dealloc_ptr = header_value;

    // 0xe80c0c7..0xe80c0cf: basic block 20
    // 0xe80c0c7  mov rcx,r14             ; rcx = dealloc_ptr (or header_value)
    // 0xe80c0ca  call 0xE935700          ; sub_e935700(dealloc_ptr)
    // -> if fallthrough goto L_0xe80c0cf
    L_0xe80c0c7:;
    sub_e935700(dealloc_ptr, byte_capacity);

    // 0xe80c0cf..0xe80c0e4: basic block 21
    // 0xe80c0cf  mov [rsi],rbx           ; vec->begin = new_begin
    // 0xe80c0d2  sub r13,r12             ; r13 = old_end - old_begin (byte size)
    // 0xe80c0d5  add r13,rbx             ; r13 = new_begin + (old_end - old_begin) = new_end
    // 0xe80c0d8  mov [rsi+8],r13         ; vec->end = new_end
    // 0xe80c0dc  lea rax,[rbx+rdi*8]     ; rax = new_begin + new_size * 8 = new_capacity
    // 0xe80c0e0  mov [rsi+0x10],rax      ; vec->capacity = new_capacity
    // -> if fallthrough goto L_0xe80c0e4
    L_0xe80c0cf:;
    saved_vec->begin = allocation_result;
    old_byte_size = old_end - reinterpret_cast<std::uintptr_t>(old_begin);
    new_end = reinterpret_cast<std::uintptr_t>(allocation_result) + old_byte_size;
    saved_vec->end = new_end;
    new_capacity = reinterpret_cast<std::uintptr_t>(allocation_result) + saved_new_size * 8;
    ret_val = new_capacity;  // rax at epilogue for the reallocate path
    saved_vec->capacity = reinterpret_cast<void*>(new_capacity);

    // 0xe80c0e4..0xe80c0f5: basic block 22 (epilogue)
    // 0xe80c0e4  add rsp,0x28
    // 0xe80c0e8  pop rbx
    // 0xe80c0e9  pop rbp
    // 0xe80c0ea  pop rdi
    // 0xe80c0eb  pop rsi
    // 0xe80c0ec  pop r12
    // 0xe80c0ee  pop r13
    // 0xe80c0f0  pop r14
    // 0xe80c0f2  pop r15
    // 0xe80c0f4  ret
    // -> (fall-through / ret / end)
    L_0xe80c0e4:;
    return ret_val;

    // 0xe80c0f5..0xe80c120: basic block 23
    // 0xe80c0f5  shr r8,3                ; r8 = adjusted_size / 8 (element count)
    // 0xe80c0f9  inc r8                  ; r8 = element_count + 1
    // 0xe80c0fc  mov r9,r8               ; r9 = element_count + 1
    // 0xe80c0ff  and r9,0xFFFFFFFFFFFFFFFC ; r9 = (element_count + 1) & ~3 (round down to multiple of 4)
    // 0xe80c103  lea rcx,[r14+r9*8]      ; rcx = old_begin + r9*8 (src for vectorized)
    // 0xe80c107  lea rdx,[rbx+r9*8]      ; rdx = new_begin + r9*8 (dst for vectorized)
    // 0xe80c10b  xor r10d,r10d           ; r10 = 0 (loop counter)
    // 0xe80c10e  xorps xmm0,xmm0         ; xmm0 = 0 (for zeroing)
    // 0xe80c111  nop [rax+rax]           ; padding
    // -> if fallthrough goto L_0xe80c120
    L_0xe80c0f5:;
    element_count = adjusted_size >> 3;
    element_count += 1;
    vectorized_count = element_count & ~std::uint64_t(3);
    vectorized_src = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(current_begin) + vectorized_count * 8);
    vectorized_dst = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(allocation_result) + vectorized_count * 8);
    loop_counter = 0;

    // 0xe80c120..0xe80c14a: basic block 24 (vectorized copy loop)
    // 0xe80c120  movups xmm1,[r14+r10*8]     ; load 16 bytes (2 elements) from src
    // 0xe80c125  movups xmm2,[r14+r10*8+0x10] ; load next 16 bytes from src
    // 0xe80c12b  movups [r14+r10*8],xmm0     ; zero 16 bytes at src
    // 0xe80c130  movups [r14+r10*8+0x10],xmm0 ; zero next 16 bytes at src
    // 0xe80c136  movups [rbx+r10*8],xmm1     ; store first 16 bytes to dst
    // 0xe80c13b  movups [rbx+r10*8+0x10],xmm2 ; store next 16 bytes to dst
    // 0xe80c141  add r10,4                   ; loop_counter += 4 (elements)
    // 0xe80c145  cmp r9,r10                  ; compare vectorized_count with loop_counter
    // 0xe80c148  jne short 0xE80C120         ; if not done, continue
    // -> if (((*(a0+0x8) - *(a0))-0x8 >>u 0x3)+0x1 & -0x4) != ? goto L_0xe80c120
    // -> if (((*(a0+0x8) - *(a0))-0x8 >>u 0x3)+0x1 & -0x4) == ? goto L_0xe80c14a
    L_0xe80c120:;
    while (loop_counter < vectorized_count) {
        __m128i xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<std::uintptr_t>(current_begin) + loop_counter * 8));
        __m128i xmm2 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<std::uintptr_t>(current_begin) + loop_counter * 8 + 16));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(current_begin) + loop_counter * 8), _mm_setzero_si128());
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(current_begin) + loop_counter * 8 + 16), _mm_setzero_si128());
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(allocation_result) + loop_counter * 8), xmm1);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(allocation_result) + loop_counter * 8 + 16), xmm2);
        loop_counter += 4;
    }

    // 0xe80c14a..0xe80c153: basic block 25
    // 0xe80c14a  cmp r8,r9               ; compare element_count with vectorized_count
    // 0xe80c14d  jne 0xE80C040           ; if not equal, handle remaining elements with scalar loop
    // -> if ((*(a0+0x8) - *(a0))-0x8 >>u 0x3)+0x1 != (((*(a0+0x8) - *(a0))-0x8 >>u 0x3)+0x1 & -0x4) goto L_0xe80c040
    // -> if ((*(a0+0x8) - *(a0))-0x8 >>u 0x3)+0x1 == (((*(a0+0x8) - *(a0))-0x8 >>u 0x3)+0x1 & -0x4) goto L_0xe80c153
    L_0xe80c14a:;
    if (element_count != vectorized_count) {
        // Remaining elements: set up for scalar copy loop at L_0xe80c040
        src = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(current_begin) + vectorized_count * 8);
        dst = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(allocation_result) + vectorized_count * 8);
        current_end = reinterpret_cast<std::uintptr_t>(current_begin) + element_count * 8;
        goto L_0xe80c040;
    }

    // 0xe80c153..0xe80c158: basic block 26
    // 0xe80c153  jmp 0xE80C05A           ; jump to destroy old elements
    // -> if jmp goto L_0xe80c05a
    L_0xe80c153:;
    goto L_0xe80c05a;

    // 0xe80c158..0xe80c165: basic block 27 (allocation fallback)
    // 0xe80c158  mov rcx,r14             ; rcx = new_byte_size
    // 0xe80c15b  call 0x9BC830           ; sub_9bc830(new_byte_size) - fallback allocator
    // 0xe80c160  jmp 0xE80BFEC           ; jump back to retry with new allocation
    // -> if jmp goto L_0xe80bfec
    L_0xe80c158:;
    fallback_allocation = sub_9bc830(new_byte_size);
    allocation_result = fallback_allocation;
    goto L_0xe80bfec;

    // 0xe80c165..0xe80c17f: basic block 28 (error path)
    // 0xe80c165  mov qword ptr [rsp+0x20],0
    // 0xe80c16e  xor ecx,ecx
    // 0xe80c170  xor edx,edx
    // 0xe80c172  xor r8d,r8d
    // 0xe80c175  xor r9d,r9d
    // 0xe80c178  call qword ptr [0xF9A8C78] ; call error handler
    // 0xe80c17e  int3
    // -> (fall-through / ret / end)
    L_0xe80c165:;
    // Error handler call - zero all register args and call the error function pointer
    using ErrorHandler = void (*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
    void* error_handler_ptr = native::gameData<void*>(0xF9A8C78);
    ErrorHandler error_handler = reinterpret_cast<ErrorHandler>(error_handler_ptr);
    error_handler(0, 0, 0, 0);
    __debugbreak(); // int3 - unreachable
    return 0;
}

} // namespace native::helpers