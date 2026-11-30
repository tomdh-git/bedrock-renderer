// LIFT 0x7a7870 size 0x230 1.26.62.01 sub_7a7870
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_7a7870.h"


namespace native::helpers {

LIFT_FN(sub_7a7870, "sub_7a7870", 0x7a7870, sub_7a7870, nullptr);

// Verbatim call instructions from the disassembly of [0x7a7870, 0x7a7aa0) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x7a7919  call qword ptr [0xF99FFA0]
0x7a7953  call qword ptr [0xF99FFA0]
0x7a7967  call 0x9BC830
0x7a7a8d  call 0x9BC830
0x7a7a9a  call 0x75740
#endif

// Boundary functions (not in lift set)
extern "C" void* sub_9bc830(std::uint64_t size);           // 0x9bc830 - fallback allocator
extern "C" uintptr_t sub_130ee0(void* vector, std::uint64_t old_size, std::uint64_t new_capacity); // 0x130ee0 - vector finalize
extern "C" void sub_75740();                                // 0x75740 - error handler

using allocate_fn = void*(void* allocator, std::uint64_t size);

uintptr_t sub_7a7870(void* vector, void* insert_pos, void* src_data) {
    // Variable declarations at function scope to avoid goto initialization skipping
    auto* vec = static_cast<sub_7a7870_rcx*>(vector);
    auto* src = static_cast<sub_7a7870_r8*>(src_data);
    std::uint64_t begin = reinterpret_cast<std::uint64_t>(vec->begin);
    std::uint64_t end = vec->end;
    std::uint64_t capacity = reinterpret_cast<std::uint64_t>(vec->capacity);
    std::uint64_t insert_pos_val = reinterpret_cast<std::uint64_t>(insert_pos);
    
    std::uint64_t size = 0;
    std::uint64_t new_size = 0;
    std::uint64_t old_capacity = 0;
    std::uint64_t half_capacity = 0;
    std::uint64_t max_size = ~std::uint64_t(0);
    std::uint64_t remaining = 0;
    std::uint64_t new_capacity = 0;
    std::uint64_t alloc_bytes = 0;
    void* allocator = nullptr;
    void* allocator_vtable = nullptr;
    allocate_fn* allocate = nullptr;
    void* raw_ptr = nullptr;
    std::uintptr_t aligned_ptr = 0;
    __m128i zero = _mm_setzero_si128();
    std::uint64_t insert_offset = 0;
    std::uint64_t src_lo = 0;
    std::uint64_t src_hi = 0;
    std::uint64_t old_begin = 0;
    std::uint64_t old_end = 0;
    std::uint64_t copy_offset = 0;
    std::uint64_t dst_after_insert = 0;
    std::uint64_t fallback_size = 0;
    void* fallback_ptr = nullptr;

    // 0x7a7870..0x7a78cf: basic block 0
    // 0x7a7870  push r15
    // 0x7a7872  push r14
    // 0x7a7874  push r13
    // 0x7a7876  push r12
    // 0x7a7878  push rsi
    // 0x7a7879  push rdi
    // 0x7a787a  push rbx
    // 0x7a787b  sub rsp,0x20
    // 0x7a787f  mov r12,[rcx]
    // 0x7a7882  mov rsi,[rcx+8]
    // 0x7a7886  sub rsi,r12
    // 0x7a7889  sar rsi,4
    // 0x7a788d  inc rsi
    // 0x7a7890  mov rax,[rcx+0x10]
    // 0x7a7894  sub rax,r12
    // 0x7a7897  sar rax,4
    // 0x7a789b  mov rdi,rax
    // 0x7a789e  shr rdi,1
    // 0x7a78a1  mov r9,0xFFFFFFFFFFFFFFF
    // 0x7a78ab  mov r10,r9
    // 0x7a78ae  sub r10,rdi
    // 0x7a78b1  add rdi,rax
    // 0x7a78b4  cmp rdi,rsi
    // 0x7a78b7  cmovbe rdi,rsi
    // 0x7a78bb  cmp rax,r10
    // 0x7a78be  cmova rdi,r9
    // 0x7a78c2  mov rax,rdi
    // 0x7a78c5  shr rax,0x3C
    // 0x7a78c9  jne 0x7A7A9A
    // -> if (new_capacity >> 60) != 0 goto L_0x7a7a9a (overflow/error)
    // -> if (new_capacity >> 60) == 0 goto L_0x7a78cf
    L_0x7a7870:;
    size = (end - begin) >> 4;              // element count (16-byte elements)
    new_size = size + 1;                    // size after insertion
    old_capacity = (capacity - begin) >> 4;
    half_capacity = old_capacity >> 1;
    remaining = max_size - half_capacity;
    new_capacity = half_capacity + old_capacity;  // grow by 1.5x
    if (new_capacity < new_size) new_capacity = new_size;       // cmovbe: ensure at least new_size
    if (old_capacity > remaining) new_capacity = max_size;      // cmova: clamp to max_size
    if ((new_capacity >> 60) != 0) {
        goto L_0x7a7a9a;  // overflow/error path
    }

    // 0x7a78cf..0x7a78de: basic block 1
    // 0x7a78cf  mov r14,r8
    // 0x7a78d2  mov rbx,rdx
    // 0x7a78d5  test rdi,rdi
    // 0x7a78d8  je 0x7A796F
    // -> if new_capacity == 0 goto L_0x7a796f
    // -> if new_capacity != 0 goto L_0x7a78de
    L_0x7a78cf:;
    if (new_capacity == 0) {
        goto L_0x7a796f;
    }

    // 0x7a78de..0x7a78ee: basic block 2
    // 0x7a78de  mov r15,rdi
    // 0x7a78e1  shl r15,4
    // 0x7a78e5  cmp rdi,0x100
    // 0x7a78ec  jb short 0x7A793C
    // -> if new_capacity < 256 goto L_0x7a793c (small allocation path)
    // -> if new_capacity >= 256 goto L_0x7a78ee
    L_0x7a78de:;
    alloc_bytes = new_capacity << 4;  // * 16
    if (new_capacity < 0x100) {
        goto L_0x7a793c;
    }

    // 0x7a78ee..0x7a7901: basic block 3
    // 0x7a78ee  mov rax,0xFFFFFFFFFFFFFFE
    // 0x7a78f8  cmp rdi,rax
    // 0x7a78fb  jae 0x7A7A9A
    // -> if new_capacity >= 0xFFFFFFFFFFFFFFFE goto L_0x7a7a9a (overflow)
    // -> if new_capacity < 0xFFFFFFFFFFFFFFFE goto L_0x7a7901
    L_0x7a78ee:;
    if (new_capacity >= 0xFFFFFFFFFFFFFFFE) {
        goto L_0x7a7a9a;
    }

    // 0x7a7901..0x7a7928: basic block 4
    // 0x7a7901  mov r13,rcx
    // 0x7a7904  add r15,0x27
    // 0x7a7908  mov rcx,[0x1233E1A8]
    // 0x7a790f  mov rax,[rcx]
    // 0x7a7912  mov rax,[rax+8]
    // 0x7a7916  mov rdx,r15
    // 0x7a7919  call qword ptr [0xF99FFA0]
    // 0x7a791f  test rax,rax
    // 0x7a7922  je 0x7A7A87
    // -> if allocation failed goto L_0x7a7a87
    // -> if allocation succeeded goto L_0x7a7928
    L_0x7a7901:;
    alloc_bytes += 0x27;  // alignment padding + header
    allocator = native::gameData<void*>(0x1233E1A8);
    allocator_vtable = *static_cast<void**>(allocator);
    allocate = *reinterpret_cast<allocate_fn**>(reinterpret_cast<std::uintptr_t>(allocator_vtable) + 8);
    raw_ptr = allocate(allocator, alloc_bytes);
    if (!raw_ptr) {
        goto L_0x7a7a87;
    }

    // 0x7a7928..0x7a793c: basic block 5
    // 0x7a7928  mov rdx,rax
    // 0x7a792b  add rdx,0x27
    // 0x7a792f  and rdx,0xFFFFFFFFFFFFFFE0
    // 0x7a7933  mov [rdx-8],rax
    // 0x7a7937  mov rcx,r13
    // 0x7a793a  jmp short 0x7A7971
    // -> if jmp goto L_0x7a7971
    L_0x7a7928:;
    aligned_ptr = (reinterpret_cast<std::uintptr_t>(raw_ptr) + 0x27) & ~0x1F;
    *reinterpret_cast<void**>(aligned_ptr - 8) = raw_ptr;  // store original pointer before aligned block
    goto L_0x7a7971;

    // 0x7a793c..0x7a7964: basic block 6
    // 0x7a793c  mov rdx,[0x1233E1A8]
    // 0x7a7943  mov rax,[rdx]
    // 0x7a7946  mov rax,[rax+8]
    // 0x7a794a  mov r13,rcx
    // 0x7a794d  mov rcx,rdx
    // 0x7a7950  mov rdx,r15
    // 0x7a7953  call qword ptr [0xF99FFA0]
    // 0x7a7959  mov rcx,r13
    // 0x7a795c  mov rdx,rax
    // 0x7a795f  test rax,rax
    // 0x7a7962  jne short 0x7A7971
    // -> if allocation succeeded goto L_0x7a7971
    // -> if allocation failed goto L_0x7a7964
    L_0x7a793c:;
    allocator = native::gameData<void*>(0x1233E1A8);
    allocator_vtable = *static_cast<void**>(allocator);
    allocate = *reinterpret_cast<allocate_fn**>(reinterpret_cast<std::uintptr_t>(allocator_vtable) + 8);
    raw_ptr = allocate(allocator, alloc_bytes);
    if (raw_ptr) {
        goto L_0x7a7971;
    }

    // 0x7a7964..0x7a796f: basic block 7
    // 0x7a7964  mov rcx,r15
    // 0x7a7967  call 0x9BC830
    // 0x7a796c  mov rcx,r13
    // -> if fallthrough goto L_0x7a796f
    L_0x7a7964:;
    sub_9bc830(alloc_bytes);  // fallback allocator (boundary)
    goto L_0x7a796f;

    // 0x7a796f..0x7a7971: basic block 8
    // 0x7a796f  xor edx,edx
    // -> if fallthrough goto L_0x7a7971
    L_0x7a796f:;
    aligned_ptr = 0;

    // 0x7a7971..0x7a79a3: basic block 9
    // 0x7a7971  mov r8,rbx
    // 0x7a7974  sub r8,r12
    // 0x7a7977  xorps xmm0,xmm0
    // 0x7a797a  movups [rdx+r8],xmm0
    // 0x7a797f  mov rax,[r14]
    // 0x7a7982  mov [rdx+r8],rax
    // 0x7a7986  mov rax,[r14+8]
    // 0x7a798a  mov [rdx+r8+8],rax
    // 0x7a798f  movups [r14],xmm0
    // 0x7a7993  mov rax,[rcx]
    // 0x7a7996  mov r9,[rcx+8]
    // 0x7a799a  cmp rbx,r9
    // 0x7a799d  je 0x7A7A2F
    // -> if insert_pos == end goto L_0x7a7a2f (insert at end)
    // -> if insert_pos != end goto L_0x7a79a3
    L_0x7a7971:;
    insert_offset = insert_pos_val - begin;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(aligned_ptr + insert_offset), zero);
    src_lo = src->data[0];
    src_hi = src->data[1];
    *reinterpret_cast<std::uint64_t*>(aligned_ptr + insert_offset) = src_lo;
    *reinterpret_cast<std::uint64_t*>(aligned_ptr + insert_offset + 8) = src_hi;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(src), zero);  // clear source

    old_begin = begin;
    old_end = vec->end;
    if (insert_pos_val == old_end) {
        goto L_0x7a7a2f;
    }

    // 0x7a79a3..0x7a79a8: basic block 10
    // 0x7a79a3  cmp rax,rbx
    // 0x7a79a6  je short 0x7A79E1
    // -> if old_begin == insert_pos goto L_0x7a79e1 (insert at begin)
    // -> if old_begin != insert_pos goto L_0x7a79a8
    L_0x7a79a3:;
    if (old_begin == insert_pos_val) {
        goto L_0x7a79e1;
    }

    // 0x7a79a8..0x7a79b0: basic block 11
    // 0x7a79a8  xor r9d,r9d
    // 0x7a79ab  nop [rax+rax]
    // -> if fallthrough goto L_0x7a79b0
    L_0x7a79a8:;
    copy_offset = 0;

    // 0x7a79b0..0x7a79dd: basic block 12
    // 0x7a79b0  movups [rdx+r9],xmm0
    // 0x7a79b5  mov r10,[rax+r9]
    // 0x7a79b9  mov [rdx+r9],r10
    // 0x7a79bd  mov r10,[rax+r9+8]
    // 0x7a79c2  mov [rdx+r9+8],r10
    // 0x7a79c7  movups [rax+r9],xmm0
    // 0x7a79cc  lea r10,[rax+r9]
    // 0x7a79d0  add r10,0x10
    // 0x7a79d4  add r9,0x10
    // 0x7a79d8  cmp r10,rbx
    // 0x7a79db  jne short 0x7A79B0
    // -> if next_src != insert_pos goto L_0x7a79b0
    // -> if next_src == insert_pos goto L_0x7a79dd
    L_0x7a79b0:;
    do {
        _mm_storeu_si128(reinterpret_cast<__m128i*>(aligned_ptr + copy_offset), zero);
        std::uint64_t val_lo = *reinterpret_cast<std::uint64_t*>(old_begin + copy_offset);
        std::uint64_t val_hi = *reinterpret_cast<std::uint64_t*>(old_begin + copy_offset + 8);
        *reinterpret_cast<std::uint64_t*>(aligned_ptr + copy_offset) = val_lo;
        *reinterpret_cast<std::uint64_t*>(aligned_ptr + copy_offset + 8) = val_hi;
        _mm_storeu_si128(reinterpret_cast<__m128i*>(old_begin + copy_offset), zero);
        copy_offset += 0x10;
    } while (old_begin + copy_offset != insert_pos_val);

    // 0x7a79dd..0x7a79e1: basic block 13
    // 0x7a79dd  mov r9,[rcx+8]
    // -> if fallthrough goto L_0x7a79e1
    L_0x7a79dd:;
    old_end = vec->end;

    // 0x7a79e1..0x7a79ea: basic block 14
    // 0x7a79e1  cmp rbx,r9
    // 0x7a79e4  je 0x7A7A6D
    // -> if insert_pos == old_end goto L_0x7a7a6d
    // -> if insert_pos != old_end goto L_0x7a79ea
    L_0x7a79e1:;
    if (insert_pos_val == old_end) {
        goto L_0x7a7a6d;
    }

    // 0x7a79ea..0x7a7a00: basic block 15
    // 0x7a79ea  lea rax,[r8+rdx]
    // 0x7a79ee  add rax,0x10
    // 0x7a79f2  xor r8d,r8d
    // 0x7a79f5  xorps xmm0,xmm0
    // 0x7a79f8  nop [rax+rax]
    // -> if fallthrough goto L_0x7a7a00
    L_0x7a79ea:;
    dst_after_insert = aligned_ptr + insert_offset + 0x10;
    copy_offset = 0;

    // 0x7a7a00..0x7a7a2d: basic block 16
    // 0x7a7a00  movups [rax+r8],xmm0
    // 0x7a7a05  mov r10,[rbx+r8]
    // 0x7a7a09  mov [rax+r8],r10
    // 0x7a7a0d  mov r10,[rbx+r8+8]
    // 0x7a7a12  mov [rax+r8+8],r10
    // 0x7a7a17  movups [rbx+r8],xmm0
    // 0x7a7a1c  lea r10,[rbx+r8]
    // 0x7a7a20  add r10,0x10
    // 0x7a7a24  add r8,0x10
    // 0x7a7a28  cmp r10,r9
    // 0x7a7a2b  jne short 0x7A7A00
    // -> if next_src != old_end goto L_0x7a7a00
    // -> if next_src == old_end goto L_0x7a7a2d
    L_0x7a7a00:;
    do {
        _mm_storeu_si128(reinterpret_cast<__m128i*>(dst_after_insert + copy_offset), zero);
        std::uint64_t val_lo = *reinterpret_cast<std::uint64_t*>(insert_pos_val + copy_offset);
        std::uint64_t val_hi = *reinterpret_cast<std::uint64_t*>(insert_pos_val + copy_offset + 8);
        *reinterpret_cast<std::uint64_t*>(dst_after_insert + copy_offset) = val_lo;
        *reinterpret_cast<std::uint64_t*>(dst_after_insert + copy_offset + 8) = val_hi;
        _mm_storeu_si128(reinterpret_cast<__m128i*>(insert_pos_val + copy_offset), zero);
        copy_offset += 0x10;
    } while (insert_pos_val + copy_offset != old_end);
    goto L_0x7a7a6d;

    // 0x7a7a2d..0x7a7a2f: basic block 17
    // 0x7a7a2d  jmp short 0x7A7A6D
    // -> if jmp goto L_0x7a7a6d
    L_0x7a7a2d:;
    goto L_0x7a7a6d;

    // 0x7a7a2f..0x7a7a34: basic block 18
    // 0x7a7a2f  cmp rax,rbx
    // 0x7a7a32  je short 0x7A7A6D
    // -> if old_begin == insert_pos goto L_0x7a7a6d
    // -> if old_begin != insert_pos goto L_0x7a7a34
    L_0x7a7a2f:;
    if (old_begin == insert_pos_val) {
        goto L_0x7a7a6d;
    }

    // 0x7a7a34..0x7a7a40: basic block 19
    // 0x7a7a34  xor r8d,r8d
    // 0x7a7a37  nop [rax+rax]
    // -> if fallthrough goto L_0x7a7a40
    L_0x7a7a34:;
    copy_offset = 0;

    // 0x7a7a40..0x7a7a6d: basic block 20
    // 0x7a7a40  movups [rdx+r8],xmm0
    // 0x7a7a45  mov r9,[rax+r8]
    // 0x7a7a49  mov [rdx+r8],r9
    // 0x7a7a4d  mov r9,[rax+r8+8]
    // 0x7a7a52  mov [rdx+r8+8],r9
    // 0x7a7a57  movups [rax+r8],xmm0
    // 0x7a7a5c  lea r9,[rax+r8]
    // 0x7a7a60  add r9,0x10
    // 0x7a7a64  add r8,0x10
    // 0x7a7a68  cmp r9,rbx
    // 0x7a7a6b  jne short 0x7A7A40
    // -> if next_src != insert_pos goto L_0x7a7a40
    // -> if next_src == insert_pos goto L_0x7a7a6d
    L_0x7a7a40:;
    do {
        _mm_storeu_si128(reinterpret_cast<__m128i*>(aligned_ptr + copy_offset), zero);
        std::uint64_t val_lo = *reinterpret_cast<std::uint64_t*>(old_begin + copy_offset);
        std::uint64_t val_hi = *reinterpret_cast<std::uint64_t*>(old_begin + copy_offset + 8);
        *reinterpret_cast<std::uint64_t*>(aligned_ptr + copy_offset) = val_lo;
        *reinterpret_cast<std::uint64_t*>(aligned_ptr + copy_offset + 8) = val_hi;
        _mm_storeu_si128(reinterpret_cast<__m128i*>(old_begin + copy_offset), zero);
        copy_offset += 0x10;
    } while (old_begin + copy_offset != insert_pos_val);

    // 0x7a7a6d..0x7a7a87: basic block 21
    // 0x7a7a6d  mov r8,rsi
    // 0x7a7a70  mov r9,rdi
    // 0x7a7a73  add rsp,0x20
    // 0x7a7a77  pop rbx
    // 0x7a7a78  pop rdi
    // 0x7a7a79  pop rsi
    // 0x7a7a7a  pop r12
    // 0x7a7a7c  pop r13
    // 0x7a7a7e  pop r14
    // 0x7a7a80  pop r15
    // 0x7a7a82  jmp 0x130EE0
    // -> tail call to sub_130ee0(vector, old_size, new_capacity)
    L_0x7a7a6d:;
    return sub_130ee0(vector, size, new_capacity);

    // 0x7a7a87..0x7a7a9a: basic block 22
    // 0x7a7a87  mov rcx,r15
    // 0x7a7a8a  mov r15,rax
    // 0x7a7a8d  call 0x9BC830
    // 0x7a7a92  mov rax,r15
    // 0x7a7a95  jmp 0x7A7928
    // -> if jmp goto L_0x7a7928 (retry with fallback allocation)
    L_0x7a7a87:;
    fallback_size = alloc_bytes;
    fallback_ptr = sub_9bc830(fallback_size);  // fallback allocator (boundary)
    raw_ptr = fallback_ptr;
    goto L_0x7a7928;

    // 0x7a7a9a..0x7a7aa0: basic block 23
    // 0x7a7a9a  call 0x75740
    // 0x7a7a9f  int3
    // -> error handler
    L_0x7a7a9a:;
    sub_75740();  // error handler (boundary)
    __debugbreak();  // int3 - unreachable
}

} // namespace native::helpers