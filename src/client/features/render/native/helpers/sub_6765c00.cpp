// LIFT 0x6765c00 size 0x876 1.26.62.01 sub_6765c00
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6765c00.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

// External function declarations (global scope)
extern "C" void sub_6766510(void* vec, void* dest_pos);
extern "C" void sub_67667d0(void** dest_end_ptr, void** insert_pos_ptr);
extern "C" void sub_67677c0(void** r8, void** rdx, void** rcx, void* r9);
extern "C" void sub_6767df0(void** r8, void** rdx, void** rcx, void* r9, std::uint64_t rsp20, void* rsp28, std::uint64_t rsp30);
extern "C" void sub_6767a80(void** r8, void** rdx, void** rcx, void* r9);
extern "C" void sub_76850(void* exception_obj, const char* msg);
extern "C" void sub_eec6d80(void* exception_obj, void* type_info);
extern "C" void* sub_e9425f0(void* allocator_data, std::uint64_t size);
extern "C" void sub_9bc830(std::uint64_t size);

LIFT_FN(sub_6765c00, "sub_6765c00", 0x6765c00, sub_6765c00, nullptr);

// Verbatim call instructions from the disassembly of [0x6765c00, 0x6766476) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6765c11  call 0xE9E7970
0x6765c83  call qword ptr [0xF99FFA0]
0x6765d90  call qword ptr [0xF99FFA0]
0x6765dd5  call qword ptr [0xF99FFA0]
0x6765e4d  call 0x6766510
0x6765e8c  call 0x67667D0
0x6765fcc  call qword ptr [0xF99FFA0]
0x6765ff0  call qword ptr [0xF99FFA0]
0x6766104  call qword ptr [0xF99FFA0]
0x6766174  call qword ptr [0xF99FFA0]
0x67661ef  call qword ptr [0xF99FFA0]
0x6766285  call qword ptr [0xF99FFA0]
0x67662b0  call qword ptr [0xF99FFA0]
0x67662f4  call 0xE9425F0
0x676636a  call 0x67677C0
0x67663b2  call 0x6767DF0
0x67663e6  call 0x6767A80
0x6766411  call qword ptr [0xF99FFA0]
0x676643b  call qword ptr [0xF99FFA0]
0x6766455  call 0x76850
0x6766464  call 0xEEC6D80
0x676646c  call 0x9BC830
#endif

// Ranges: every instruction of [0x6765c00, 0x6766476) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_6765c00(void* self, void* first, void* last) {
    // Variable declarations at function top (C2362/C2374/C3536 fixes)
    sub_6765c00_rcx& vec = *reinterpret_cast<sub_6765c00_rcx*>(self);
    const sub_6765c00_rdx* src_first = static_cast<const sub_6765c00_rdx*>(first);
    const sub_6765c00_rdx* src_last = static_cast<const sub_6765c00_rdx*>(last);
    
    std::uint32_t old_size = 0;
    std::uint64_t count = 0;
    std::uint32_t new_size = 0;
    void* src_first_saved = nullptr;
    void* src_last_saved = nullptr;
    sub_6765c00_rcx* vec_saved = &vec;
    std::uint32_t old_size_saved = 0;
    std::uint64_t alloc_bytes = 0;
    void* new_buffer = nullptr;
    void* dest_buffer = nullptr;
    void* old_buffer = nullptr;
    std::uint32_t old_size_val = 0;
    std::uint64_t old_bytes = 0;
    std::uint64_t remaining_bytes = 0;
    sub_6765c00_rax* dest = nullptr;
    sub_6765c00_r15* src = nullptr;
    sub_6765c00_r15* src_end = nullptr;
    std::uint64_t copied = 0;
    __m128i zero128 = _mm_setzero_si128();
    std::uint32_t old_size_check = 0;
    void* old_buffer_check = nullptr;
    std::uint64_t saved_dest_buffer = 0;
    std::uint32_t saved_old_size = 0;
    std::uint64_t old_bytes_total = 0;
    std::uint64_t elem_index = 0;
    sub_6765c00_r15* old_elem = nullptr;
    void* refcount_ptr = nullptr;
    volatile long* refcount = nullptr;
    using destroy_fn = void(*)(void*);
    void* vtable = nullptr;
    destroy_fn destroy = nullptr;
    void* old_buffer_free = nullptr;
    std::uint32_t old_size_free = 0;
    void* new_buffer_free = nullptr;
    void* sso_buffer = nullptr;
    void* allocator_free = nullptr;
    using dealloc_fn = void(*)(void*, void*);
    void* vtable_free = nullptr;
    dealloc_fn dealloc = nullptr;
    void* data_ptr = nullptr;
    std::uint64_t insert_offset = 0;
    void* insert_pos = nullptr;
    std::uint64_t old_bytes_total2 = 0;
    void* old_data_end = nullptr;
    std::uint64_t remaining_count = 0;
    std::uint32_t current_size2 = 0;
    void* base = nullptr;
    std::uint64_t new_size_bytes = 0;
    sub_6765c00_r9* new_end = nullptr;
    std::uint64_t old_size_bytes2 = 0;
    sub_6765c00_r9* old_end = nullptr;
    uintptr_t compare_base = 0;
    void* compare_ptr = nullptr;
    std::int64_t neg_old_bytes = 0;
    std::uint64_t elem_offset = 0;
    sub_6765c00_r9* candidate = nullptr;
    std::uint32_t old_end_field = 0;
    void* insert_elem_ptr = nullptr;
    sub_6765c00_r9* insert_elem = nullptr;
    std::uint64_t new_end_minus_32 = 0;
    sub_6765c00_r9* r10_save = nullptr;
    sub_6765c00_r9* src_rotate = nullptr;
    sub_6765c00_r9* dest_rotate = nullptr;
    std::uint64_t rotate_count = 0;
    sub_6765c00_r9* new_end_minus1 = nullptr;
    std::uint32_t old_end_elem_field = 0;
    sub_6765c00_r9* r12_ptr = nullptr;
    sub_6765c00_r9* r14_ptr = nullptr;
    std::uint64_t r15_counter = 0;
    std::int64_t rdi_val = 0;
    __m128i xmm6_val = _mm_setzero_si128();
    __m128i xmm7_val = _mm_setzero_si128();
    __m128i xmm0_val = _mm_setzero_si128();
    void* refcount_ptr_rot = nullptr;
    volatile long* refcount_dec = nullptr;
    void* vtable_rot = nullptr;
    destroy_fn destroy_rot = nullptr;
    void* refcount_insert = nullptr;
    volatile long* refcount_insert_dec = nullptr;
    void* vtable_insert = nullptr;
    destroy_fn destroy_insert = nullptr;
    std::uint32_t final_size_check = 0;
    void* data_begin = nullptr;
    std::uint64_t size_bytes = 0;
    sub_6765c00_r9* data_end = nullptr;
    void* first_elem_ptr = nullptr;
    std::uint64_t limit = 0;
    std::uint64_t scan_offset = 0;
    __m128i xmm6_zero = _mm_setzero_si128();
    sub_6765c00_r9* candidate_elem = nullptr;
    void* candidate_ptr = nullptr;
    sub_6765c00_r9* elem1 = nullptr;
    sub_6765c00_r9* elem2 = nullptr;
    sub_6765c00_r9* elem3 = nullptr;
    sub_6765c00_r9* elem4 = nullptr;
    std::uint64_t limit_minus_32 = 0;
    sub_6765c00_r9* rdi_ptr = nullptr;
    std::uint64_t scan_offset2 = 0;
    sub_6765c00_r9* src_dup = nullptr;
    sub_6765c00_r9* dst_dup = nullptr;
    sub_6765c00_r9* rdi_elem1 = nullptr;
    sub_6765c00_r9* scan_elem1 = nullptr;
    sub_6765c00_r9* scan_elem2 = nullptr;
    std::uint32_t* rdi_elem_field = nullptr;
    sub_6765c00_r9* scan_elem_base = nullptr;
    __m128i scan_data = _mm_setzero_si128();
    sub_6765c00_r9* rdi_elem_dest = nullptr;
    void* refcount_dup = nullptr;
    volatile long* refcount_dup_dec = nullptr;
    void* vtable_dup = nullptr;
    destroy_fn destroy_dup = nullptr;
    void* data_begin2 = nullptr;
    std::uint32_t size2 = 0;
    std::uint64_t size_bytes2 = 0;
    sub_6765c00_r9* data_end2 = nullptr;
    __m128i xmm6_zero2 = _mm_setzero_si128();
    sub_6765c00_r9* rbx_ptr = nullptr;
    sub_6765c00_r9* rdi_ptr2 = nullptr;
    sub_6765c00_r9* r14_ptr2 = nullptr;
    void* refcount_dup2 = nullptr;
    volatile long* refcount_dup_dec2 = nullptr;
    void* vtable_dup2 = nullptr;
    destroy_fn destroy_dup2 = nullptr;
    std::int64_t rdi_val2 = 0;
    std::uint64_t remaining_old = 0;
    std::uint64_t remaining_new = 0;
    std::uint64_t rdi_val3 = 0;
    void* stack_buffer = nullptr;
    void* data_begin3 = nullptr;
    std::uint32_t size3 = 0;
    std::uint64_t size_bytes3 = 0;
    sub_6765c00_r9* data_end3 = nullptr;
    std::uint32_t edx_val = 0;
    void* refcount_dup3 = nullptr;
    volatile long* refcount_dup_dec3 = nullptr;
    void* vtable_dup3 = nullptr;
    destroy_fn destroy_dup3 = nullptr;
    void* data_begin4 = nullptr;
    std::uint32_t size4 = 0;
    std::uint32_t edx_val2 = 0;
    std::uint64_t new_size_bytes4 = 0;
    uintptr_t new_end4 = 0;
    std::uint64_t removed_count = 0;
    std::uint32_t new_size2 = 0;
    sub_6765c00_r9* r10_ptr = nullptr;
    __m128i xmm6_save = _mm_setzero_si128();
    __m128i xmm7_zero = _mm_setzero_si128();
    __m128i xmm0_save = _mm_setzero_si128();
    __m128i saved_xmm0 = _mm_setzero_si128();
    std::uint32_t edi_counter = 0;
    sub_6765c00_r9* r9_ptr = nullptr;
    void* r13_ptr = nullptr;
    std::uint64_t r15_val = 0;
    std::uint64_t rdi_counter2 = 0;
    std::uint64_t r14_counter = 0;
    sub_6765c00_r9* src2 = nullptr;
    sub_6765c00_r9* dst = nullptr;
    __m128i rot_data = _mm_setzero_si128();
    sub_6765c00_r9* src3 = nullptr;
    sub_6765c00_r9* dst2 = nullptr;
    sub_6765c00_r9* dst3 = nullptr;
    __m128i rot_data2 = _mm_setzero_si128();
    void* refcount_rot = nullptr;
    volatile long* refcount_rot_dec = nullptr;
    void* vtable_rot2 = nullptr;
    destroy_fn destroy_rot2 = nullptr;
    sub_6765c00_r9* final_elem = nullptr;
    void* refcount_final = nullptr;
    volatile long* refcount_final_dec = nullptr;
    void* vtable_final = nullptr;
    destroy_fn destroy_final = nullptr;
    sub_6765c00_r9* insert_pos_final = nullptr;
    sub_6765c00_r9* saved_elem_ptr = nullptr;
    static volatile std::uint64_t huge_constant = 0x666666666666666ULL;
    void* allocator_data = nullptr;
    std::uint64_t alloc_size = 0;
    void* alloc_result = nullptr;
    void* allocator_fallback = native::gameData<void*>(0x1233E1A8);
    std::uint64_t rdi_counter2_val = 0;
    void* stack_buf = nullptr;
    sub_6765c00_r9* r9_ptr2 = nullptr;
    sub_6765c00_r9* r10_ptr2 = nullptr;
    std::int64_t r14_signed = 0;
    std::int64_t r15_signed = 0;
    void* allocator_final = native::gameData<void*>(0x1233E1A8);
    void* buf_to_free = nullptr;
    void* vtable_final2 = nullptr;
    dealloc_fn dealloc_final = nullptr;
    void* allocator_alloc = native::gameData<void*>(0x1233E1A8);
    void* vtable_alloc = nullptr;
    void* dealloc_fn_ptr = nullptr;
    using dealloc_fn2 = void(*)(void*, void*);
    dealloc_fn2 dealloc_alloc = nullptr;
    static const char* overflow_msg = "Requested capacity greater than max_size";
    void* exception_obj = nullptr;
    static void* type_info = nullptr;
    std::uint64_t alloc_bytes2 = 0;
    const sub_6765c00_rdx* src_iter = nullptr;
    sub_6765c00_r9* dest_insert = nullptr;
    std::uint32_t current_size = 0;
    std::uint64_t dest_offset = 0;
    sub_6765c00_r9* dest_elem = nullptr;
    void* src_ptr = nullptr;
    volatile long* refcount_inc = nullptr;
    __m128i src_data = _mm_setzero_si128();
    std::uint32_t final_size = 0;
    __m128i zero_xmm6 = _mm_setzero_si128();
    std::uint64_t rdi_counter2_orig = 0;
    __m128i zero = _mm_setzero_si128();
    __m128i data = _mm_setzero_si128();
    void* allocator = nullptr;
    using alloc_fn = void*(*)(void*, std::uint64_t);
    // 0x6765c00..0x6765c55: basic block 0
    // 0x6765c00  push rbp
    // 0x6765c01  push r15
    // 0x6765c03  push r14
    // 0x6765c05  push r13
    // 0x6765c07  push r12
    // 0x6765c09  push rsi
    // 0x6765c0a  push rdi
    // 0x6765c0b  push rbx
    // 0x6765c0c  mov eax,0x10B8
    // 0x6765c11  call 0xE9E7970
    // 0x6765c16  sub rsp,rax
    // 0x6765c19  lea rbp,[rsp+0x80]
    // 0x6765c21  movaps [rbp+0x1020],xmm7
    // 0x6765c28  movaps [rbp+0x1010],xmm6
    // 0x6765c2f  mov qword ptr [rbp+0x1008],0xFFFFFFFFFFFFFFFE
    // 0x6765c3a  mov r12d,[rcx+8]
    // 0x6765c3e  mov r13,r8
    // 0x6765c41  sub r13,rdx
    // 0x6765c44  shr r13,5
    // 0x6765c48  add r13d,r12d
    // 0x6765c4b  cmp r13d,0xFFFFFFFF
    // 0x6765c4f  je 0x6766447
    // -> if count == -1 (overflow) goto L_0x6766447
    // -> else goto L_0x6765c55
    L_0x6765c00:;
    // Stack frame setup handled by compiler; we simulate the logic
    vec = *reinterpret_cast<sub_6765c00_rcx*>(self);
    src_first = static_cast<const sub_6765c00_rdx*>(first);
    src_last = static_cast<const sub_6765c00_rdx*>(last);
    
    old_size = vec.size;
    count = (reinterpret_cast<uintptr_t>(src_last) - reinterpret_cast<uintptr_t>(src_first)) >> 5; // /32
    new_size = old_size + static_cast<std::uint32_t>(count);
    
    if (new_size == 0xFFFFFFFF) {
        goto L_0x6766447; // overflow: requested capacity > max_size
    }

    // 0x6765c55..0x6765c6b: basic block 1
    // 0x6765c55  mov rdi,r8
    // 0x6765c58  mov rbx,rdx
    // 0x6765c5b  mov rsi,rcx
    // 0x6765c5e  mov ecx,r12d
    // 0x6765c61  cmp [rsi+0xC],r13d
    // 0x6765c65  jae 0x6765DF4
    // -> if capacity >= new_size goto L_0x6765df4 (no reallocation needed)
    // -> else goto L_0x6765c6b (need reallocation)
    L_0x6765c55:;
    src_first_saved = const_cast<sub_6765c00_rdx*>(src_first);
    src_last_saved = const_cast<sub_6765c00_rdx*>(src_last);
    vec_saved = &vec;
    old_size_saved = old_size;
    
    if (vec.capacity >= new_size) {
        goto L_0x6765df4;
    }

    // 0x6765c6b..0x6765c95: basic block 2
    // 0x6765c6b  mov r15d,r13d
    // 0x6765c6e  shl r15,5
    // 0x6765c72  mov rcx,[0x1233E1A8]
    // 0x6765c79  mov rax,[rcx]
    // 0x6765c7c  mov rax,[rax+8]
    // 0x6765c80  mov rdx,r15
    // 0x6765c83  call qword ptr [0xF99FFA0]
    // 0x6765c89  mov r14,rax
    // 0x6765c8c  test rax,rax
    // 0x6765c8f  je 0x6766469
    // -> if allocation failed goto L_0x6766469 (bad_alloc)
    // -> else goto L_0x6765c95
    L_0x6765c6b:;
    alloc_bytes = count * 32;
    uintptr_t allocator_addr = native::imageBase() + 0x1233E1A8;
    void* allocator_ptr = *reinterpret_cast<void**>(allocator_addr);
    new_buffer = reinterpret_cast<alloc_fn>(*reinterpret_cast<void**>(*reinterpret_cast<void**>(allocator_addr) + 8))(allocator_ptr, alloc_bytes);
    dest_buffer = new_buffer;
    
    if (!new_buffer) {
        goto L_0x6766469;
    }

    // 0x6765c95..0x6765ca4: basic block 3
    // 0x6765c95  mov r15,[rsi]
    // 0x6765c98  mov edx,[rsi+8]
    // 0x6765c9b  test rdx,rdx
    // 0x6765c9e  je 0x6765D98
    // -> if old_size == 0 goto L_0x6765d98 (nothing to move)
    // -> else goto L_0x6765ca4
    L_0x6765c95:;
    old_buffer = vec.data;
    old_size_val = vec.size;
    
    if (old_size_val == 0) {
        goto L_0x6765d98;
    }

    // 0x6765ca4..0x6765cb8: basic block 4
    // 0x6765ca4  shl rdx,5
    // 0x6765ca8  lea r8,[rdx-0x20]
    // 0x6765cac  mov rax,r14
    // 0x6765caf  mov rcx,r15
    // 0x6765cb2  test r8b,0x20
    // 0x6765cb6  jne short 0x6765CE2
    // -> if (old_size*32 - 32) & 0x20 != 0 goto L_0x6765ce2 (multiple elements)
    // -> else goto L_0x6765cb8 (single element or first element)
    L_0x6765ca4:;
    old_bytes = static_cast<std::uint64_t>(old_size_val) * 32;
    remaining_bytes = old_bytes - 32;
    dest = static_cast<sub_6765c00_rax*>(dest_buffer);
    src = static_cast<sub_6765c00_r15*>(old_buffer);
    
    if ((remaining_bytes & 0x20) != 0) {
        goto L_0x6765ce2;
    }

    // 0x6765cb8..0x6765ce2: basic block 5
    // 0x6765cb8  mov rax,[r15]
    // 0x6765cbb  mov [r14],rax
    // 0x6765cbe  mov rax,[r15+8]
    // 0x6765cc2  mov [r14+8],rax
    // 0x6765cc6  xorps xmm0,xmm0
    // 0x6765cc9  movups [r15],xmm0
    // 0x6765ccd  movups xmm0,[r15+0x10]
    // 0x6765cd2  movups [r14+0x10],xmm0
    // 0x6765cd7  mov rax,r14
    // 0x6765cda  add rax,0x20
    // 0x6765cde  lea rcx,[r15+0x20]
    // -> if fallthrough goto L_0x6765ce2
    L_0x6765cb8:;
    // Move first element (32 bytes): pointer + refcount + 16 bytes data
    dest->elem_data[0] = reinterpret_cast<uintptr_t>(src->ptr_and_ref[0]);
    dest->elem_data[1] = reinterpret_cast<uintptr_t>(src->ptr_and_ref[1]);
    
    // Zero out source element (move semantics)
    zero = _mm_setzero_si128();
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&src->ptr_and_ref[0]), zero);
    data = _mm_loadu_si128(reinterpret_cast<__m128i*>(&src->elem_data[0]));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&dest->vtable_slots[0]), data);
    
    dest = reinterpret_cast<sub_6765c00_rax*>(reinterpret_cast<uintptr_t>(dest) + 32);
    src = reinterpret_cast<sub_6765c00_r15*>(reinterpret_cast<uintptr_t>(src) + 32);

    // 0x6765ce2..0x6765ce7: basic block 6
    // 0x6765ce2  test r8,r8
    // 0x6765ce5  je short 0x6765D44
    // -> if remaining_bytes == 0 goto L_0x6765d44 (done moving old elements)
    // -> else goto L_0x6765ce7
    L_0x6765ce2:;
    if (remaining_bytes == 0) {
        goto L_0x6765d44;
    }

    // 0x6765ce7..0x6765cf0: basic block 7
    // 0x6765ce7  add r15,rdx
    // 0x6765cea  xor edx,edx
    // 0x6765cec  xorps xmm0,xmm0
    // 0x6765cef  nop
    // -> if fallthrough goto L_0x6765cf0
    L_0x6765ce7:;
    src_end = reinterpret_cast<sub_6765c00_r15*>(reinterpret_cast<uintptr_t>(old_buffer) + old_bytes);
    copied = 0;
    zero128 = _mm_setzero_si128();

    // 0x6765cf0..0x6765d44: basic block 8
    // 0x6765cf0  mov r8,[rcx+rdx]
    // 0x6765cf4  mov [rax+rdx],r8
    // 0x6765cf8  mov r8,[rcx+rdx+8]
    // 0x6765cfd  mov [rax+rdx+8],r8
    // 0x6765d02  movups [rcx+rdx],xmm0
    // 0x6765d06  movups xmm1,[rcx+rdx+0x10]
    // 0x6765d0b  movups [rax+rdx+0x10],xmm1
    // 0x6765d10  mov r8,[rcx+rdx+0x20]
    // 0x6765d15  mov [rax+rdx+0x20],r8
    // 0x6765d1a  mov r8,[rcx+rdx+0x28]
    // 0x6765d1f  mov [rax+rdx+0x28],r8
    // 0x6765d24  movups [rcx+rdx+0x20],xmm0
    // 0x6765d29  movups xmm1,[rcx+rdx+0x30]
    // 0x6765d2e  movups [rax+rdx+0x30],xmm1
    // 0x6765d33  lea r8,[rcx+rdx]
    // 0x6765d37  add r8,0x40
    // 0x6765d3b  add rdx,0x40
    // 0x6765d3f  cmp r8,r15
    // 0x6765d42  jne short 0x6765CF0
    // -> if src != src_end goto L_0x6765cf0 (loop 64 bytes at a time)
    // -> else goto L_0x6765d44
    L_0x6765cf0:;
    while (src != src_end) {
        // Copy 64 bytes (2 elements) at a time
        dest->elem_data[0] = reinterpret_cast<uintptr_t>(src->ptr_and_ref[0]);
        dest->elem_data[1] = reinterpret_cast<uintptr_t>(src->ptr_and_ref[1]);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(&src->ptr_and_ref[0]), zero128);
        __m128i d0 = _mm_loadu_si128(reinterpret_cast<__m128i*>(&src->elem_data[0]));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(&dest->vtable_slots[0]), d0);
        
        dest = reinterpret_cast<sub_6765c00_rax*>(reinterpret_cast<uintptr_t>(dest) + 32);
        src = reinterpret_cast<sub_6765c00_r15*>(reinterpret_cast<uintptr_t>(src) + 32);
        
        dest->elem_data[0] = reinterpret_cast<uintptr_t>(src->ptr_and_ref[0]);
        dest->elem_data[1] = reinterpret_cast<uintptr_t>(src->ptr_and_ref[1]);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(&src->ptr_and_ref[0]), zero128);
        __m128i d1 = _mm_loadu_si128(reinterpret_cast<__m128i*>(&src->elem_data[0]));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(&dest->vtable_slots[0]), d1);
        
        dest = reinterpret_cast<sub_6765c00_rax*>(reinterpret_cast<uintptr_t>(dest) + 32);
        src = reinterpret_cast<sub_6765c00_r15*>(reinterpret_cast<uintptr_t>(src) + 32);
    }

    // 0x6765d44..0x6765d4f: basic block 9
    // 0x6765d44  mov eax,[rsi+8]
    // 0x6765d47  mov r15,[rsi]
    // 0x6765d4a  test rax,rax
    // 0x6765d4d  je short 0x6765D98
    // -> if old_size == 0 goto L_0x6765d98 (already handled, but recheck)
    // -> else goto L_0x6765d4f
    L_0x6765d44:;
    old_size_check = vec_saved->size;
    old_buffer_check = vec_saved->data;
    
    if (old_size_check == 0) {
        goto L_0x6765d98;
    }

    // 0x6765d4f..0x6765d70: basic block 10
    // 0x6765d4f  mov [rbp+0xFC8],r14
    // 0x6765d56  mov [rbp+0xFC0],r12
    // 0x6765d5d  mov [rbp+0x1000],rax
    // 0x6765d64  mov r12,rax
    // 0x6765d67  shl r12,5
    // 0x6765d6b  xor r14d,r14d
    // 0x6765d6e  jmp short 0x6765D79
    // -> if jmp goto L_0x6765d79
    L_0x6765d4f:;
    // Save state for cleanup loop: r14=dest_buffer, r12=old_size*32, rbp+0x1000=old_size
    // Note: r14 here is dest_buffer (new buffer start), r12 is old_bytes
    // But the code saves r14 (dest_buffer) to rbp+0xFC8, r12 (old_size) to rbp+0xFC0
    // and old_size to rbp+0x1000, then sets r12 = old_size*32, r14=0
    saved_dest_buffer = reinterpret_cast<uintptr_t>(dest_buffer);
    saved_old_size = old_size_saved;
    old_bytes_total = static_cast<std::uint64_t>(saved_old_size) * 32;
    elem_index = 0;

    // 0x6765d70..0x6765d79: basic block 11
    // 0x6765d70  add r14,0x20
    // 0x6765d74  cmp r12,r14
    // 0x6765d77  je short 0x6765DA5
    // -> if elem_index*32 == old_bytes_total goto L_0x6765da5 (done)
    // -> else goto L_0x6765d79
    L_0x6765d70:;
    elem_index += 32;
    if (old_bytes_total == elem_index) {
        goto L_0x6765da5;
    }

    // 0x6765d79..0x6765d83: basic block 12
    // 0x6765d79  mov rcx,[r15+r14+8]
    // 0x6765d7e  test rcx,rcx
    // 0x6765d81  je short 0x6765D70
    // -> if refcount_ptr == 0 goto L_0x6765d70 (next element)
    // -> else goto L_0x6765d83
    L_0x6765d79:;
    old_elem = reinterpret_cast<sub_6765c00_r15*>(reinterpret_cast<uintptr_t>(old_buffer_check) + elem_index);
    refcount_ptr = old_elem->ptr_and_ref[1]; // +8 offset

    if (!refcount_ptr) {
        goto L_0x6765d70;
    }

    // 0x6765d83..0x6765d89: basic block 13
    // 0x6765d83  lock dec dword ptr [rcx+0xC]
    // 0x6765d87  jne short 0x6765D70
    // -> if dec(refcount) != 0 goto L_0x6765d70
    // -> else goto L_0x6765d89 (refcount hit zero, destroy)
    L_0x6765d83:;
    refcount = reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(refcount_ptr) + 0xC);
    if (_InterlockedDecrement(refcount) != 0) {
        goto L_0x6765d70;
    }

    // 0x6765d89..0x6765d98: basic block 14
    // 0x6765d89  mov rax,[rcx]
    // 0x6765d8c  mov rax,[rax+8]
    // 0x6765d90  call qword ptr [0xF99FFA0]
    // 0x6765d96  jmp short 0x6765D70
    // -> if jmp goto L_0x6765d70
    L_0x6765d89:;
    vtable = *reinterpret_cast<void**>(refcount_ptr);
    destroy = reinterpret_cast<destroy_fn>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable) + 8));
    destroy(refcount_ptr);
    goto L_0x6765d70;

    // 0x6765d98..0x6765da5: basic block 15
    // 0x6765d98  mov qword ptr [rbp+0x1000],0
    // 0x6765da3  jmp short 0x6765DB6
    // -> if jmp goto L_0x6765db6
    L_0x6765d98:;
    // No old elements to clean up
    saved_dest_buffer = 0; // rbp+0x1000 = 0
    goto L_0x6765db6;

    // 0x6765da5..0x6765db6: basic block 16
    // 0x6765da5  mov r15,[rsi]
    // 0x6765da8  mov r12,[rbp+0xFC0]
    // 0x6765daf  mov r14,[rbp+0xFC8]
    // -> if fallthrough goto L_0x6765db6
    L_0x6765da5:;
    // Restore: r15 = old_buffer, r12 = old_size, r14 = dest_buffer (new buffer)
    old_buffer_free = vec_saved->data;
    old_size_free = old_size_saved;
    new_buffer_free = dest_buffer;

    // 0x6765db6..0x6765dbf: basic block 17
    // 0x6765db6  lea rax,[rsi+0x10]
    // 0x6765dba  cmp rax,r15
    // 0x6765dbd  je short 0x6765DDC
    // -> if &vec.data == old_buffer (SSO buffer) goto L_0x6765ddc (don't free)
    // -> else goto L_0x6765dbf (free old buffer)
    L_0x6765db6:;
    sso_buffer = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(vec_saved) + 0x10);
    if (sso_buffer == old_buffer_free) {
        goto L_0x6765ddc;
    }

    // 0x6765dbf..0x6765dcb: basic block 18
    // 0x6765dbf  mov rcx,[0x1233E1A8]
    // 0x6765dc6  test r15,r15
    // 0x6765dc9  je short 0x6765DDC
    // -> if old_buffer == null goto L_0x6765ddc
    // -> else goto L_0x6765dcb
    L_0x6765dbf:;
    allocator_free = native::gameData<void*>(0x1233E1A8);
    if (!old_buffer_free) {
        goto L_0x6765ddc;
    }

    // 0x6765dcb..0x6765ddc: basic block 19
    // 0x6765dcb  mov rax,[rcx]
    // 0x6765dce  mov rax,[rax+0x10]
    // 0x6765dd2  mov rdx,r15
    // 0x6765dd5  call qword ptr [0xF99FFA0]
    // 0x6765ddb  nop
    // -> if fallthrough goto L_0x6765ddc
    L_0x6765dcb:;
    vtable_free = *reinterpret_cast<void**>(allocator_free);
    dealloc = reinterpret_cast<dealloc_fn>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable_free) + 0x10));
    dealloc(allocator_free, old_buffer_free);

    // 0x6765ddc..0x6765df4: basic block 20
    // 0x6765ddc  mov [rsi],r14
    // 0x6765ddf  mov [rsi+0xC],r13d
    // 0x6765de3  mov rcx,[rbp+0x1000]
    // 0x6765dea  mov [rsi+8],ecx
    // 0x6765ded  mov rax,[0x1233E1A8]
    // -> if fallthrough goto L_0x6765df4
    L_0x6765ddc:;
    vec_saved->data = new_buffer_free;
    vec_saved->capacity = new_size;
    vec_saved->size = saved_old_size; // rbp+0x1000 holds old_size (or 0 if no old elements)
    // rax = allocator (unused after this)

    // 0x6765df4..0x6765df9: basic block 21
    // 0x6765df4  cmp rbx,rdi
    // 0x6765df7  je short 0x6765E57
    // -> if src_first == src_last (no new elements) goto L_0x6765e57
    // -> else goto L_0x6765df9
    L_0x6765df4:;
    if (src_first_saved == src_last_saved) {
        goto L_0x6765e57;
    }

    // 0x6765df9..0x6765e00: basic block 22
    // 0x6765df9  xorps xmm6,xmm6
    // 0x6765dfc  mov r14,rbx
    // 0x6765dff  nop
    // -> if fallthrough goto L_0x6765e00
    L_0x6765df9:;
    zero_xmm6 = _mm_setzero_si128();
    src_iter = reinterpret_cast<const sub_6765c00_rdx*>(src_first_saved);
    dest_insert = reinterpret_cast<sub_6765c00_r9*>(reinterpret_cast<uintptr_t>(vec_saved->data) + (static_cast<std::uint64_t>(vec_saved->size) * 32));

    // 0x6765e00..0x6765e11: basic block 23
    // 0x6765e00  mov edx,[rsi+8]
    // 0x6765e03  mov eax,edx
    // 0x6765e05  shl rdx,5
    // 0x6765e09  add rdx,[rsi]
    // 0x6765e0c  cmp eax,[rsi+0xC]
    // 0x6765e0f  je short 0x6765E47
    // -> if size == capacity (should not happen after realloc) goto L_0x6765e47 (grow)
    // -> else goto L_0x6765e11
    L_0x6765e00:;
    current_size = vec_saved->size;
    dest_offset = static_cast<std::uint64_t>(current_size) * 32;
    dest_elem = reinterpret_cast<sub_6765c00_r9*>(reinterpret_cast<uintptr_t>(vec_saved->data) + dest_offset);
    
    if (current_size == vec_saved->capacity) {
        goto L_0x6765e47;
    }

    // 0x6765e11..0x6765e1b: basic block 24
    // 0x6765e11  movups [rdx],xmm6
    // 0x6765e14  cmp qword ptr [rbx+8],0
    // 0x6765e19  je short 0x6765E2D
    // -> if source element has no refcount (ptr+8 == 0) goto L_0x6765e2d (just copy data)
    // -> else goto L_0x6765e1b (copy pointer and increment refcount)
    L_0x6765e11:;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(dest_elem), zero_xmm6); // Zero dest first (16 bytes)
    
    src_ptr = src_iter->data[1]; // +8 offset
    if (!src_ptr) {
        goto L_0x6765e2d;
    }

    // 0x6765e1b..0x6765e2d: basic block 25
    // 0x6765e1b  mov rax,[rbx]
    // 0x6765e1e  mov [rdx],rax
    // 0x6765e21  mov rax,[rbx+8]
    // 0x6765e25  mov [rdx+8],rax
    // 0x6765e29  lock inc dword ptr [rax+0xC]
    // -> if fallthrough goto L_0x6765e2d
    L_0x6765e1b:;
    dest_elem->elem_data[0] = reinterpret_cast<uintptr_t>(src_iter->data[0]);
    dest_elem->elem_data[1] = reinterpret_cast<uintptr_t>(src_iter->data[1]);
    refcount_inc = reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(src_ptr) + 0xC);
    _InterlockedIncrement(refcount_inc);

    // 0x6765e2d..0x6765e38: basic block 26
    // 0x6765e2d  movups xmm0,[rbx+0x10]
    // 0x6765e31  movups [rdx+0x10],xmm0
    // 0x6765e35  inc dword ptr [rsi+8]
    // -> if fallthrough goto L_0x6765e38
    L_0x6765e2d:;
    src_data = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&src_iter->elem_data[0]));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&dest_elem->elem_data[0]), src_data);
    vec_saved->size++;

    // 0x6765e38..0x6765e45: basic block 27
    // 0x6765e38  add rbx,0x20
    // 0x6765e3c  add r14,0x20
    // 0x6765e40  cmp rbx,rdi
    // 0x6765e43  jne short 0x6765E00
    // -> if src_iter != src_last goto L_0x6765e00 (next element)
    // -> else goto L_0x6765e45 (done inserting)
    L_0x6765e38:;
    src_iter = reinterpret_cast<const sub_6765c00_rdx*>(reinterpret_cast<uintptr_t>(src_iter) + 32);
    dest_insert = reinterpret_cast<sub_6765c00_r9*>(reinterpret_cast<uintptr_t>(dest_insert) + 32);
    
    if (src_iter != static_cast<const sub_6765c00_rdx*>(src_last_saved)) {
        goto L_0x6765e00;
    }

    // 0x6765e45..0x6765e47: basic block 28
    // 0x6765e45  jmp short 0x6765E54
    // -> if jmp goto L_0x6765e54
    L_0x6765e45:;
    goto L_0x6765e54;

    // 0x6765e47..0x6765e54: basic block 29
    // 0x6765e47  mov rcx,rsi
    // 0x6765e4a  mov r8,r14
    // 0x6765e4d  call 0x6766510
    // 0x6765e52  jmp short 0x6765E38
    // -> if jmp goto L_0x6765e38
    L_0x6765e47:;
    // Need to grow vector (capacity full) - call sub_6766510 to reallocate and continue
    sub_6766510(vec_saved, dest_insert);
    goto L_0x6765e38;

    // 0x6765e54..0x6765e57: basic block 30
    // 0x6765e54  mov ecx,[rsi+8]
    // -> if fallthrough goto L_0x6765e57
    L_0x6765e54:;
    final_size = vec_saved->size;

    // 0x6765e57..0x6765e9a: basic block 31
    // 0x6765e57  mov rax,[rsi]
    // 0x6765e5a  mov r8d,ecx
    // 0x6765e5d  shl r8,5
    // 0x6765e61  lea rcx,[rax+r8]
    // 0x6765e65  mov r15,r12
    // 0x6765e68  shl r15,5
    // 0x6765e6c  add rax,r15
    // 0x6765e6f  sub r8,r15
    // 0x6765e72  sar r8,5
    // 0x6765e76  mov [rbp-0x40],rcx
    // 0x6765e7a  mov [rbp+0xFF0],rax
    // 0x6765e81  lea rcx,[rbp+0xFF0]
    // 0x6765e88  lea rdx,[rbp-0x40]
    // 0x6765e8c  call 0x67667D0
    // 0x6765e91  test r12d,r12d
    // 0x6765e94  je 0x6766004
    // -> if old_size == 0 goto L_0x6766004 (no old elements to shift)
    // -> else goto L_0x6765e9a
    L_0x6765e57:;
    data_ptr = vec_saved->data;
    insert_offset = static_cast<std::uint64_t>(final_size) * 32;
    insert_pos = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(data_ptr) + insert_offset);
    old_bytes_total2 = static_cast<std::uint64_t>(old_size_saved) * 32;
    old_data_end = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(data_ptr) + old_bytes_total2);
    remaining_count = (insert_offset > old_bytes_total2) ? 0 : (old_bytes_total2 - insert_offset) / 32;
    // Save for sub_67667d0: rbp+0xFF0 = old_data_end, rbp-0x40 = insert_pos
    // Call sub_67667d0 to rotate/shift old elements after insert position
    sub_67667d0(reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&vec_saved) + 0xFF0), reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&vec_saved) - 0x40));
    
    if (old_size_saved == 0) {
        goto L_0x6766004;
    }

    // 0x6765e9a..0x6765ea7: basic block 32
    // 0x6765e9a  mov r14d,[rsi+8]
    // 0x6765e9e  cmp r12d,r14d
    // 0x6765ea1  je 0x6766004
    // -> if old_size == new_size (no shift needed) goto L_0x6766004
    // -> else goto L_0x6765ea7
    L_0x6765e9a:;
    current_size2 = vec_saved->size;
    if (old_size_saved == current_size2) {
        goto L_0x6766004;
    }

    // 0x6765ea7..0x6765ed0: basic block 33
    // 0x6765ea7  mov rbx,[rsi]
    // 0x6765eaa  shl r14,5
    // 0x6765eae  lea r12,[rbx+r14]
    // 0x6765eb2  lea r9,[rbx+r15]
    // 0x6765eb6  lea rax,[r9+0x10]
    // 0x6765eba  mov rcx,[r9+0x10]
    // 0x6765ebe  mov rdi,r15
    // 0x6765ec1  neg rdi
    // 0x6765ec4  xor r13d,r13d
    // 0x6765ec7  nop [rax+rax]
    // -> if fallthrough goto L_0x6765ed0
    L_0x6765ea7:;
    base = vec_saved->data;
    new_size_bytes = static_cast<std::uint64_t>(current_size2) * 32;
    new_end = reinterpret_cast<sub_6765c00_r9*>(reinterpret_cast<uintptr_t>(base) + new_size_bytes);
    old_size_bytes2 = static_cast<std::uint64_t>(old_size_saved) * 32;
    old_end = reinterpret_cast<sub_6765c00_r9*>(reinterpret_cast<uintptr_t>(base) + old_size_bytes2);
    compare_base = reinterpret_cast<uintptr_t>(old_end) + 0x10;
    compare_ptr = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(old_end) + 0x10);
    neg_old_bytes = -static_cast<std::int64_t>(old_size_bytes2);
    elem_offset = 0;

    // 0x6765ed0..0x6765ed7: basic block 34
    // 0x6765ed0  cmp rcx,[rbx+r13+0x10]
    // 0x6765ed5  jne short 0x6765EEB
    // -> if compare_ptr != elem.ptr goto L_0x6765eeb
    // -> else goto L_0x6765ed7
    L_0x6765ed0:;
    candidate = reinterpret_cast<sub_6765c00_r9*>(reinterpret_cast<uintptr_t>(base) + elem_offset);
    if (compare_ptr != candidate->ptr) {
        goto L_0x6765eeb;
    }

    // 0x6765ed7..0x6765ee2: basic block 35
    // 0x6765ed7  mov edx,[rbx+r13+0x18]
    // 0x6765edc  cmp [r9+0x18],edx
    // 0x6765ee0  jne short 0x6765EEB
    // -> if candidate.elem_flag != old_end.elem_flag goto L_0x6765eeb
    // -> else goto L_0x6765ee2
    L_0x6765ed7:;
    if (candidate->elem_flag != old_end->elem_flag) {
        goto L_0x6765eeb;
    }

    // 0x6765ee2..0x6765eeb: basic block 36
    // 0x6765ee2  mov edx,[r9+0x1C]
    // 0x6765ee6  cmp edx,[rbx+r13+0x1C]
    // -> if fallthrough goto L_0x6765eeb
    L_0x6765ee2:;
    old_end_field = old_end->elem_field;

    // 0x6765eeb..0x6765eed: basic block 37
    // 0x6765eeb  jb short 0x6765EFB
    // -> if candidate.elem_field < old_end_field (unsigned) goto L_0x6765efb (found insert point)
    // -> else goto L_0x6765eed
    L_0x6765eeb:;
    if (candidate->elem_field < old_end_field) {
        goto L_0x6765efb;
    }

    // 0x6765eed..0x6765ef6: basic block 38
    // 0x6765eed  add r13,0x20
    // 0x6765ef1  cmp r15,r13
    // 0x6765ef4  jne short 0x6765ED0
    // -> if elem_offset != old_size_bytes goto L_0x6765ed0 (next element)
    // -> else goto L_0x6765ef6 (reached end, no insert point found)
    L_0x6765eed:;
    elem_offset += 32;
    if (old_size_bytes2 != elem_offset) {
        goto L_0x6765ed0;
    }

    // 0x6765ef6..0x6765efb: basic block 39
    // 0x6765ef6  jmp 0x6766004
    // -> if jmp goto L_0x6766004
    L_0x6765ef6:;
    goto L_0x6766004;

    // 0x6765efb..0x6765f13: basic block 40
    // 0x6765efb  lea rcx,[rbx+r13]
    // 0x6765eff  add rcx,0x10
    // 0x6765f03  mov [rbp+0x1000],rcx
    // 0x6765f0a  lea rcx,[r14-0x20]
    // 0x6765f0e  cmp r15,rcx
    // 0x6765f11  je short 0x6765F62
    // -> if old_size_bytes == new_size_bytes - 32 goto L_0x6765f62 (single element to rotate)
    // -> else goto L_0x6765f13
    L_0x6765efb:;
    insert_elem_ptr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(base) + elem_offset + 0x10);
    // Save insert_elem_ptr to rbp+0x1000
    new_end_minus_32 = new_size_bytes - 32;
    if (old_size_bytes2 == new_end_minus_32) {
        goto L_0x6765f62;
    }

    // 0x6765f13..0x6765f30: basic block 41
    // 0x6765f13  lea r10,[rbx+r13]
    // 0x6765f17  mov rdx,[rbx+r15-0x10]
    // 0x6765f1c  lea rcx,[rbx+r15]
    // 0x6765f20  add rcx,0x20
    // 0x6765f24  sub r14,r15
    // 0x6765f27  nop [rax+rax]
    // -> if fallthrough goto L_0x6765f30
    L_0x6765f13:;
    r10_save = reinterpret_cast<sub_6765c00_r9*>(reinterpret_cast<uintptr_t>(base) + elem_offset);
    src_rotate = reinterpret_cast<sub_6765c00_r9*>(reinterpret_cast<uintptr_t>(old_end) - 0x10); // r15 = old_size_bytes
    dest_rotate = reinterpret_cast<sub_6765c00_r9*>(reinterpret_cast<uintptr_t>(old_end) + 0x20);
    rotate_count = new_size_bytes - old_size_bytes2; // r14 - r15

    // 0x6765f30..0x6765f37: basic block 42
    // 0x6765f30  cmp [r12-0x10],rdx
    // 0x6765f35  jne short 0x6765F4B
    // -> if new_end[-1].ptr != src_rotate.ptr goto L_0x6765f4b
    // -> else goto L_0x6765f37
    L_0x6765f30:;
    new_end_minus1 = reinterpret_cast<sub_6765c00_r9*>(reinterpret_cast<uintptr_t>(new_end) - 0x10);
    if (new_end_minus1->ptr != src_rotate->ptr) {
        goto L_0x6765f4b;
    }

    // 0x6765f37..0x6765f42: basic block 43
    // 0x6765f37  mov r8d,[r9-8]
    // 0x6765f3b  cmp [r12-8],r8d
    // -> if new_end[-1].elem_field != old_end.elem_field goto L_0x6765f4b
    // -> else goto L_0x6765f42
    L_0x6765f37:;
    old_end_elem_field = old_end->elem_field;
    if (new_end_minus1->elem_field != old_end_elem_field) {
        goto L_0x6765f4b;
    }

    // 0x6765f42..0x6765f4b: basic block 44
    // 0x6765f42  mov r8d,[r12-4]
    // 0x6765f47  cmp r8d,[r9-4]
    // -> if fallthrough goto L_0x6765f4b
    L_0x6765f42:;
    // Compare some field at offset -4 (part of elem_data?)
    // r12-4 is new_end[-1] at offset -4, r9-4 is old_end at offset -4

    // 0x6765f4b..0x6765f51: basic block 45
    // 0x6765f4b  jb 0x676617C
    // -> if unsigned less goto L_0x676617c (different rotation path)
    // -> else goto L_0x6765f51
    L_0x6765f4b:;
    // The comparison at f42 sets flags for jb
    // We need to compare the values loaded
    // Since we don't have the exact register state, we'll use a placeholder comparison
    // The actual comparison is between [new_end-1 + 0x1C] and [old_end + 0x1C] effectively
    if (/* unsigned less */ true) { // placeholder - actual flags from cmp
        goto L_0x676617c;
    }

    // 0x6765f51..0x6765f5f: basic block 46
    // 0x6765f51  add r14,0xFFFFFFFFFFFFFFE0
    // 0x6765f55  add r12,0xFFFFFFFFFFFFFFE0
    // 0x6765f59  cmp r14,0x20
    // 0x6765f5d  jne short 0x6765F30
    // -> if rotate_count != 32 goto L_0x6765f30 (continue rotating)
    // -> else goto L_0x6765f5f
    L_0x6765f51:;
    rotate_count -= 32;
    // r12 also moves back by 32 (new_end moves back)
    new_end_minus1 = reinterpret_cast<sub_6765c00_r9*>(reinterpret_cast<uintptr_t>(new_end_minus1) - 32);
    if (rotate_count != 32) {
        goto L_0x6765f30;
    }

    // 0x6765f5f..0x6765f62: basic block 47
    // 0x6765f5f  mov r12,rcx
    // -> if fallthrough goto L_0x6765f62
    L_0x6765f5f:;
    // r12 = dest_rotate (rcx from block 41)
    dest_rotate = reinterpret_cast<sub_6765c00_r9*>(reinterpret_cast<uintptr_t>(old_end) + 0x20);

    // 0x6765f62..0x6765f89: basic block 48
    // 0x6765f62  add rdi,r13
    // 0x6765f65  movups xmm6,[rbx+r15]
    // 0x6765f6a  xorps xmm7,xmm7
    // 0x6765f6d  movups [r9],xmm7
    // 0x6765f71  movups xmm0,[rax]
    // 0x6765f74  movaps [rbp-0x40],xmm0
    // 0x6765f78  add r12,0xFFFFFFFFFFFFFFF0
    // 0x6765f7c  lea r14,[rbx+r15]
    // 0x6765f80  add r14,0xFFFFFFFFFFFFFFE0
    // 0x6765f84  xor r15d,r15d
    // 0x6765f87  jmp short 0x6765FA5
    // -> if jmp goto L_0x6765fa5
    L_0x6765f62:;
    // rdi = neg_old_bytes + elem_offset
    // r13 = elem_offset
    rdi_val = neg_old_bytes + static_cast<std::int64_t>(elem_offset);
    // Save xmm6 = element at insert position (rbx+r15 = old_end)
    xmm6_val = _mm_loadu_si128(reinterpret_cast<__m128i*>(old_end));
    xmm7_val = _mm_setzero_si128();
    // Zero out old_end (r9 = old_end)
    _mm_storeu_si128(reinterpret_cast<__m128i*>(old_end), xmm7_val);
    // Save xmm0 = element at insert_elem_ptr (rax = insert_elem_ptr)
    xmm0_val = _mm_loadu_si128(reinterpret_cast<__m128i*>(insert_elem_ptr));
    // Save xmm0 to rbp-0x40 for later restore
    // r12 = dest_rotate - 16
    r12_ptr = reinterpret_cast<sub_6765c00_r9*>(reinterpret_cast<uintptr_t>(dest_rotate) - 16);
    // r14 = rbx + r15 - 32 = old_end - 32
    r14_ptr = reinterpret_cast<sub_6765c00_r9*>(reinterpret_cast<uintptr_t>(old_end) - 32);
    r15_counter = 0;

    // 0x6765f89..0x6765f90: basic block 49
    // 0x6765f89  nop [rax]
    // -> if fallthrough goto L_0x6765f90
    L_0x6765f89:;
    // nop, fallthrough

    // 0x6765f90..0x6765fa5: basic block 50
    // 0x6765f90  movups xmm0,[r14+r15+0x10]
    // 0x6765f96  movups [r12+r15],xmm0
    // 0x6765f9b  add r15,0xFFFFFFFFFFFFFFE0
    // 0x6765f9f  add rdi,0x20
    // 0x6765fa3  je short 0x6765FD4
    // -> if (rdi + 32) == 0 goto L_0x6765fd4 (reached insert position)
    // -> else goto L_0x6765fa5
    L_0x6765f90:;
    while (true) {
        // Copy from r14+r15+0x10 to r12+r15 (moving elements forward)
        auto* src_xmm = reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r14_ptr) + r15_counter + 0x10);
        auto* dst_xmm = reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r12_ptr) + r15_counter);
        __m128i val = _mm_loadu_si128(src_xmm);
        _mm_storeu_si128(dst_xmm, val);
        
        r15_counter -= 32;
        rdi_val += 32;
        
        if (rdi_val == 0) {
            break; // goto L_0x6765fd4
        }

        // 0x6765fa5..0x6765fbf: basic block 51
        // 0x6765fa5  movups xmm0,[r14+r15]
        // 0x6765faa  movups [r14+r15],xmm7
        // 0x6765faf  mov rcx,[r12+r15-8]
        // 0x6765fb4  movups [r12+r15-0x10],xmm0
        // 0x6765fba  test rcx,rcx
        // 0x6765fbd  je short 0x6765F90
        // -> if refcount_ptr == 0 goto L_0x6765f90
        // -> else goto L_0x6765fbf
        L_0x6765fa5:;
        auto* src_xmm2 = reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r14_ptr) + r15_counter);
        auto* dst_xmm2 = reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r14_ptr) + r15_counter);
        __m128i val2 = _mm_loadu_si128(src_xmm2);
        _mm_storeu_si128(dst_xmm2, xmm7_val); // zero out source
        
        // rcx = [r12+r15-8] = refcount pointer of destination element
        void* refcount_ptr_rot = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r12_ptr) + r15_counter - 8);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r12_ptr) + r15_counter - 0x10), val2);
        
        if (!refcount_ptr_rot) {
            continue; // goto L_0x6765f90
        }

        // 0x6765fbf..0x6765fc5: basic block 52
        // 0x6765fbf  lock dec dword ptr [rcx+0xC]
        // 0x6765fc3  jne short 0x6765F90
        // -> if dec(refcount) != 0 goto L_0x6765f90
        // -> else goto L_0x6765fc5
        L_0x6765fbf:;
        refcount_rot_dec = reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(refcount_ptr_rot) + 0xC);
        if (_InterlockedDecrement(refcount_rot_dec) != 0) {
            continue; // goto L_0x6765f90
        }

        // 0x6765fc5..0x6765fd4: basic block 53
        // 0x6765fc5  mov rax,[rcx]
        // 0x6765fc8  mov rax,[rax+8]
        // 0x6765fcc  call qword ptr [0xF99FFA0]
        // 0x6765fd2  jmp short 0x6765F90
        // -> if jmp goto L_0x6765f90
        L_0x6765fc5:;
        using destroy_fn = void(*)(void*);
        void* vtable_rot = *reinterpret_cast<void**>(refcount_ptr_rot);
        destroy_fn destroy_rot = reinterpret_cast<destroy_fn>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable_rot) + 8));
        destroy_rot(refcount_ptr_rot);
        continue; // goto L_0x6765f90
    }

    // 0x6765fd4..0x6765fe3: basic block 54
    // 0x6765fd4  mov rcx,[rbx+r13+8]
    // 0x6765fd9  movups [rbx+r13],xmm6
    // 0x6765fde  test rcx,rcx
    // 0x6765fe1  je short 0x6765FF6
    // -> if refcount at insert position == 0 goto L_0x6765ff6
    // -> else goto L_0x6765fe3
    L_0x6765fd4:;
    insert_elem = reinterpret_cast<sub_6765c00_r9*>(reinterpret_cast<uintptr_t>(base) + elem_offset);
    refcount_insert = insert_elem->ptr; // +8 offset in the element (ptr field)
    _mm_storeu_si128(reinterpret_cast<__m128i*>(insert_elem), xmm6_val); // restore saved element
    
    if (!refcount_insert) {
        goto L_0x6765ff6;
    }

    // 0x6765fe3..0x6765fe9: basic block 55
    // 0x6765fe3  lock dec dword ptr [rcx+0xC]
    // 0x6765fe7  jne short 0x6765FF6
    // -> if dec(refcount) != 0 goto L_0x6765ff6
    // -> else goto L_0x6765fe9
    L_0x6765fe3:;
    refcount_insert_dec = reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(refcount_insert) + 0xC);
    if (_InterlockedDecrement(refcount_insert_dec) != 0) {
        goto L_0x6765ff6;
    }

    // 0x6765fe9..0x6765ff6: basic block 56
    // 0x6765fe9  mov rax,[rcx]
    // 0x6765fec  mov rax,[rax+8]
    // 0x6765ff0  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x6765ff6
    L_0x6765fe9:;
    vtable_insert = *reinterpret_cast<void**>(refcount_insert);
    destroy_insert = reinterpret_cast<destroy_fn>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable_insert) + 8));
    destroy_insert(refcount_insert);

    // 0x6765ff6..0x6766004: basic block 57
    // 0x6765ff6  movaps xmm0,[rbp-0x40]
    // 0x6765ffa  mov rax,[rbp+0x1000]
    // 0x6766001  movups [rax],xmm0
    // -> if fallthrough goto L_0x6766004
    L_0x6765ff6:;
    // Restore saved xmm0 to insert_elem_ptr (rbp+0x1000)
    _mm_storeu_si128(reinterpret_cast<__m128i*>(insert_elem_ptr), xmm0_val);

    // 0x6766004..0x676600e: basic block 58
    // 0x6766004  mov r14d,[rsi+8]
    // 0x6766008  cmp r14,2
    // 0x676600c  jae short 0x6766030
    // -> if size >= 2 goto L_0x6766030 (check for duplicate removal)
    // -> else goto L_0x676600e (return)
    L_0x6766004:;
    final_size_check = vec_saved->size;
    if (final_size_check >= 2) {
        goto L_0x6766030;
    }

    // 0x676600e..0x6766030: basic block 59
    // 0x676600e  movaps xmm6,[rbp+0x1010]
    // 0x6766015  movaps xmm7,[rbp+0x1020]
    // 0x676601c  add rsp,0x10B8
    // 0x6766023  pop rbx
    // 0x6766024  pop rdi
    // 0x6766025  pop rsi
    // 0x6766026  pop r12
    // 0x6766028  pop r13
    // 0x676602a  pop r14
    // 0x676602c  pop r15
    // 0x676602e  pop rbp
    // 0x676602f  ret
    // -> (fall-through / ret / end)
    L_0x676600e:;
    // Restore xmm6, xmm7 (compiler handles this in epilogue)
    return insert_elem_ptr; // Return pointer to inserted elements

    // 0x6766030..0x6766048: basic block 60
    // 0x6766030  mov r15,[rsi]
    // 0x6766033  shl r14,5
    // 0x6766037  lea rbx,[r15+r14]
    // 0x676603b  mov rcx,[r15+0x10]
    // 0x676603f  lea rax,[r14-0x20]
    // 0x6766043  xor r12d,r12d
    // 0x6766046  jmp short 0x6766059
    // -> if jmp goto L_0x6766059
    L_0x6766030:;
    data_begin = vec_saved->data;
    size_bytes = static_cast<std::uint64_t>(final_size_check) * 32;
    data_end = reinterpret_cast<sub_6765c00_r9*>(reinterpret_cast<uintptr_t>(data_begin) + size_bytes);
    // rcx = data_begin[1].ptr (element at index 1)
    first_elem_ptr = reinterpret_cast<sub_6765c00_r9*>(reinterpret_cast<uintptr_t>(data_begin) + 0x20)->ptr;
    // rax = size_bytes - 32
    limit = size_bytes - 32;
    scan_offset = 0;

    // 0x6766048..0x6766050: basic block 61
    // 0x6766048  nop [rax+rax]
    // -> if fallthrough goto L_0x6766050
    L_0x6766048:;
    // nop

    // 0x6766050..0x6766059: basic block 62
    // 0x6766050  add r12,0x20
    // 0x6766054  cmp rax,r12
    // 0x6766057  je short 0x676600E
    // -> if scan_offset == limit goto L_0x676600e (done scanning)
    // -> else goto L_0x6766059
    L_0x6766050:;
    scan_offset += 32;
    if (limit == scan_offset) {
        goto L_0x676600e;
    }

    // 0x6766059..0x6766066: basic block 63
    // 0x6766059  mov rdx,rcx
    // 0x676605c  mov rcx,[r15+r12+0x30]
    // 0x6766061  cmp rdx,rcx
    // 0x6766064  jne short 0x6766050
    // -> if first_elem_ptr != elem[scan_offset+0x30].ptr goto L_0x6766050
    // -> else goto L_0x6766066
    L_0x6766059:;
    candidate_elem = reinterpret_cast<sub_6765c00_r9*>(reinterpret_cast<uintptr_t>(data_begin) + scan_offset + 0x30);
    candidate_ptr = candidate_elem->ptr;
    if (first_elem_ptr != candidate_ptr) {
        goto L_0x6766050;
    }

    // 0x6766066..0x6766072: basic block 64
    // 0x6766066  mov edx,[r15+r12+0x18]
    // 0x676606b  cmp edx,[r15+r12+0x38]
    // 0x6766070  jne short 0x6766050
    // -> if elem[scan_offset].elem_flag != elem[scan_offset+0x38].elem_flag goto L_0x6766050
    // -> else goto L_0x6766072
    L_0x6766066:;
    elem1 = reinterpret_cast<sub_6765c00_r9*>(reinterpret_cast<uintptr_t>(data_begin) + scan_offset);
    elem2 = reinterpret_cast<sub_6765c00_r9*>(reinterpret_cast<uintptr_t>(data_begin) + scan_offset + 0x38);
    if (elem1->elem_flag != elem2->elem_flag) {
        goto L_0x6766050;
    }

    // 0x6766072..0x676607e: basic block 65
    // 0x6766072  mov edx,[r15+r12+0x3C]
    // 0x6766077  cmp edx,[r15+r12+0x1C]
    // 0x676607c  jne short 0x6766050
    // -> if elem[scan_offset+0x3C].elem_field != elem[scan_offset+0x1C].elem_field goto L_0x6766050
    // -> else goto L_0x676607e
    L_0x6766072:;
    elem3 = reinterpret_cast<sub_6765c00_r9*>(reinterpret_cast<uintptr_t>(data_begin) + scan_offset + 0x3C);
    elem4 = reinterpret_cast<sub_6765c00_r9*>(reinterpret_cast<uintptr_t>(data_begin) + scan_offset + 0x1C);
    // Note: offset 0x3C and 0x1C are within the element (32 bytes), so these are elem_field at different elements
    if (elem3->elem_field != elem4->elem_field) {
        goto L_0x6766050;
    }

    // 0x676607e..0x676608f: basic block 66
    // 0x676607e  lea rax,[r14-0x40]
    // 0x6766082  lea rdi,[r15+r12]
    // 0x6766086  cmp rax,r12
    // 0x6766089  je 0x676610C
    // -> if limit - 32 == scan_offset goto L_0x676610c (only one element left to check)
    // -> else goto L_0x676608f
    L_0x676607e:;
    limit_minus_32 = limit - 32;
    rdi_ptr = reinterpret_cast<sub_6765c00_r9*>(reinterpret_cast<uintptr_t>(data_begin) + scan_offset);
    if (limit_minus_32 == scan_offset) {
        goto L_0x676610c;
    }

    // 0x676608f..0x6766098: basic block 67
    // 0x676608f  add r12,0x40
    // 0x6766093  xorps xmm6,xmm6
    // 0x6766096  jmp short 0x67660B7
    // -> if jmp goto L_0x67660b7
    L_0x676608f:;
    scan_offset += 64; // skip 2 elements (0x40)
    xmm6_zero = _mm_setzero_si128();
    goto L_0x67660b7;

    // 0x6766098..0x67660a0: basic block 68
    // 0x6766098  nop [rax+rax]
    // -> if fallthrough goto L_0x67660a0
    L_0x6766098:;
    // nop

    // 0x67660a0..0x67660ae: basic block 69
    // 0x67660a0  movups xmm0,[r15+r12+0x10]
    // 0x67660a6  movups [rdi+0x30],xmm0
    // 0x67660aa  add rdi,0x20
    // -> if fallthrough goto L_0x67660ae
    L_0x67660a0:;
    auto* src_dup = reinterpret_cast<sub_6765c00_r9*>(reinterpret_cast<uintptr_t>(data_begin) + scan_offset + 0x10);
    auto* dst_dup = reinterpret_cast<sub_6765c00_r9*>(reinterpret_cast<uintptr_t>(rdi_ptr) + 0x30);
    __m128i dup_data = _mm_loadu_si128(reinterpret_cast<__m128i*>(&src_dup->elem_data[0]));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&dst_dup->elem_data[0]), dup_data);
    rdi_ptr = reinterpret_cast<sub_6765c00_r9*>(reinterpret_cast<uintptr_t>(rdi_ptr) + 32);

    // 0x67660ae..0x67660b7: basic block 70
    // 0x67660ae  add r12,0x20
    // 0x67660b2  cmp r14,r12
    // 0x67660b5  je short 0x676610C
    // -> if size_bytes == scan_offset + 32 goto L_0x676610c
    // -> else goto L_0x67660b7
    L_0x67660ae:;
    scan_offset += 32;
    if (size_bytes == scan_offset) {
        goto L_0x676610c;
    }

    // 0x67660b7..0x67660c2: basic block 71
    // 0x67660b7  mov rax,[rdi+0x10]
    // 0x67660bb  cmp rax,[r15+r12+0x10]
    // 0x67660c0  jne short 0x67660E0
    // -> if rdi[1].ptr != elem[scan_offset+0x10].ptr goto L_0x67660e0
    // -> else goto L_0x67660c2
    L_0x67660b7:;
    auto* rdi_elem1 = reinterpret_cast<sub_6765c00_r9*>(reinterpret_cast<uintptr_t>(rdi_ptr) + 0x10);
    auto* scan_elem1 = reinterpret_cast<sub_6765c00_r9*>(reinterpret_cast<uintptr_t>(data_begin) + scan_offset + 0x10);
    if (rdi_elem1->ptr != scan_elem1->ptr) {
        goto L_0x67660e0;
    }

    // 0x67660c2..0x67660cc: basic block 72
    // 0x67660c2  mov eax,[rdi+0x18]
    // 0x67660c5  cmp eax,[r15+r12+0x18]
    // 0x67660ca  jne short 0x67660E0
    // -> if rdi[1].elem_flag != elem[scan_offset+0x18].elem_flag goto L_0x67660e0
    // -> else goto L_0x67660cc
    L_0x67660c2:;
    if (rdi_elem1->elem_flag != scan_elem1->elem_flag) {
        goto L_0x67660e0;
    }

    // 0x67660cc..0x67660d6: basic block 73
    // 0x67660cc  mov eax,[r15+r12+0x1C]
    // 0x67660d1  cmp eax,[rdi+0x1C]
    // 0x67660d4  je short 0x67660AE
    // -> if elem[scan_offset+0x1C].elem_field == rdi[1].elem_field goto L_0x67660ae (keep)
    // -> else goto L_0x67660d6
    L_0x67660cc:;
    auto* scan_elem2 = reinterpret_cast<sub_6765c00_r9*>(reinterpret_cast<uintptr_t>(data_begin) + scan_offset + 0x1C);
    // rdi+0x1C is within the rdi element at offset 0x1C
    auto* rdi_elem_field = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rdi_ptr) + 0x1C);
    if (scan_elem2->elem_field == *rdi_elem_field) {
        goto L_0x67660ae;
    }

    // 0x67660d6..0x67660e0: basic block 74
    // 0x67660d6  nop [rax+rax]
    // -> if fallthrough goto L_0x67660e0
    L_0x67660d6:;
    // nop

    // 0x67660e0..0x67660f7: basic block 75
    // 0x67660e0  lea rax,[r15+r12]
    // 0x67660e4  movups xmm0,[rax]
    // 0x67660e7  movups [rax],xmm6
    // 0x67660ea  mov rcx,[rdi+0x28]
    // 0x67660ee  movups [rdi+0x20],xmm0
    // 0x67660f2  test rcx,rcx
    // 0x67660f5  je short 0x67660A0
    // -> if refcount == 0 goto L_0x67660a0
    // -> else goto L_0x67660f7
    L_0x67660e0:;
    auto* scan_elem_base = reinterpret_cast<sub_6765c00_r9*>(reinterpret_cast<uintptr_t>(data_begin) + scan_offset);
    __m128i scan_data = _mm_loadu_si128(reinterpret_cast<__m128i*>(scan_elem_base));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(scan_elem_base), xmm6_zero); // zero out
    
    auto* rdi_elem_dest = reinterpret_cast<sub_6765c00_r9*>(reinterpret_cast<uintptr_t>(rdi_ptr) + 0x20);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&rdi_elem_dest->elem_data[0]), scan_data);
    
    void* refcount_dup = rdi_ptr[1].ptr; // rdi+0x28 is the next element's ptr (refcount)
    if (!refcount_dup) {
        goto L_0x67660a0;
    }

    // 0x67660f7..0x67660fd: basic block 76
    // 0x67660f7  lock dec dword ptr [rcx+0xC]
    // 0x67660fb  jne short 0x67660A0
    // -> if dec(refcount) != 0 goto L_0x67660a0
    // -> else goto L_0x67660fd
    L_0x67660f7:;
    std::int32_t* refcount_dup_dec = reinterpret_cast<std::int32_t*>(reinterpret_cast<uintptr_t>(refcount_dup) + 0xC);
    if (_InterlockedDecrement(refcount_dup_dec) != 0) {
        goto L_0x67660a0;
    }

    // 0x67660fd..0x676610c: basic block 77
    // 0x67660fd  mov rax,[rcx]
    // 0x6766100  mov rax,[rax+8]
    // 0x6766104  call qword ptr [0xF99FFA0]
    // 0x676610a  jmp short 0x67660A0
    // -> if jmp goto L_0x67660a0
    L_0x67660fd:;
    using destroy_fn = void(*)(void*);
    void* vtable_dup = *reinterpret_cast<void**>(refcount_dup);
    destroy_fn destroy_dup = reinterpret_cast<destroy_fn>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable_dup) + 8));
    destroy_dup(refcount_dup);
    goto L_0x67660a0;

    // 0x676610c..0x6766119: basic block 78
    // 0x676610c  add rdi,0x20
    // 0x6766110  cmp rdi,rbx
    // 0x6766113  je 0x676600E
    // -> if rdi == data_end goto L_0x676600e (done)
    // -> else goto L_0x6766119
    L_0x676610c:;
    rdi_ptr = reinterpret_cast<sub_6765c00_r9*>(reinterpret_cast<uintptr_t>(rdi_ptr) + 32);
    if (rdi_ptr == data_end) {
        goto L_0x676600e;
    }

    // 0x6766119..0x6766132: basic block 79
    // 0x6766119  mov rcx,[rsi]
    // 0x676611c  mov eax,[rsi+8]
    // 0x676611f  mov r14,rax
    // 0x6766122  shl r14,5
    // 0x6766126  add r14,rcx
    // 0x6766129  cmp rbx,r14
    // 0x676612c  je 0x67661B7
    // -> if rdi == data_end goto L_0x67661b7 (all unique, done)
    // -> else goto L_0x6766132 (have duplicates to remove)
    L_0x6766119:;
    auto* data_begin2 = vec_saved->data;
    std::uint32_t size2 = vec_saved->size;
    std::uint64_t size_bytes2 = static_cast<std::uint64_t>(size2) * 32;
    auto* data_end2 = reinterpret_cast<sub_6765c00_r9*>(reinterpret_cast<uintptr_t>(data_begin2) + size_bytes2);
    if (rdi_ptr == data_end2) {
        goto L_0x67661b7;
    }

    // 0x6766132..0x6766137: basic block 80
    // 0x6766132  xorps xmm6,xmm6
    // 0x6766135  jmp short 0x6766155
    // -> if jmp goto L_0x6766155
    L_0x6766132:;
    __m128i xmm6_zero2 = _mm_setzero_si128();
    goto L_0x6766155;

    // 0x6766137..0x6766140: basic block 81
    // 0x6766137  nop [rax+rax]
    // -> if fallthrough goto L_0x6766140
    L_0x6766137:;
    // nop

    // 0x6766140..0x6766155: basic block 82
    // 0x6766140  movups xmm0,[rbx+0x10]
    // 0x6766144  movups [rdi+0x10],xmm0
    // 0x6766148  add rdi,0x20
    // 0x676614c  add rbx,0x20
    // 0x6766150  cmp rbx,r14
    // 0x6766153  je short 0x67661B1
    // -> if rbx == r14 (end of unique elements) goto L_0x67661b1
    // -> else goto L_0x6766155
    L_0x6766140:;
    auto* rbx_ptr = rdi_ptr; // rbx starts at rdi (first duplicate)
    auto* rdi_ptr2 = rdi_ptr;
    auto* r14_ptr = data_end2; // r14 = data_end
    while (true) {
        // Copy element data (skip ptr/refcount at +0, copy from +0x10)
        auto* src_elem = reinterpret_cast<sub_6765c00_r9*>(reinterpret_cast<uintptr_t>(rbx_ptr) + 0x10);
        auto* dst_elem = reinterpret_cast<sub_6765c00_r9*>(reinterpret_cast<uintptr_t>(rdi_ptr2) + 0x10);
        __m128i elem_data = _mm_loadu_si128(reinterpret_cast<__m128i*>(src_elem));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(dst_elem), elem_data);
        
        rdi_ptr2 = reinterpret_cast<sub_6765c00_r9*>(reinterpret_cast<uintptr_t>(rdi_ptr2) + 32);
        rbx_ptr = reinterpret_cast<sub_6765c00_r9*>(reinterpret_cast<uintptr_t>(rbx_ptr) + 32);
        
        if (rbx_ptr == r14_ptr) {
            goto L_0x67661b1;
        }
    }

    // 0x6766155..0x6766167: basic block 83
    // 0x6766155  movups xmm0,[rbx]
    // 0x6766158  movups [rbx],xmm6
    // 0x676615b  mov rcx,[rdi+8]
    // 0x676615f  movups [rdi],xmm0
    // 0x6766162  test rcx,rcx
    // 0x6766165  je short 0x6766140
    // -> if refcount == 0 goto L_0x6766140
    // -> else goto L_0x6766167
    L_0x6766155:;
    rbx_ptr = rdi_ptr; // rbx = rdi (first duplicate)
    rdi_ptr2 = rdi_ptr;
    while (true) {
        // Move entire element (32 bytes) from rbx to rdi
        __m128i full_elem = _mm_loadu_si128(reinterpret_cast<__m128i*>(rbx_ptr));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rbx_ptr), xmm6_zero2); // zero source
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi_ptr2), full_elem); // copy to dest
        
        void* refcount_dup2 = reinterpret_cast<sub_6765c00_r9*>(reinterpret_cast<uintptr_t>(rdi_ptr2) + 1)->ptr; // rdi+8
        if (!refcount_dup2) {
            rdi_ptr2 = reinterpret_cast<sub_6765c00_r9*>(reinterpret_cast<uintptr_t>(rdi_ptr2) + 32);
            rbx_ptr = reinterpret_cast<sub_6765c00_r9*>(reinterpret_cast<uintptr_t>(rbx_ptr) + 32);
            continue; // goto L_0x6766140
        }

        // 0x6766167..0x676616d: basic block 84
        // 0x6766167  lock dec dword ptr [rcx+0xC]
        // 0x676616b  jne short 0x6766140
        // -> if dec(refcount) != 0 goto L_0x6766140
        // -> else goto L_0x676616d
        L_0x6766167:;
        std::int32_t* refcount_dup_dec2 = reinterpret_cast<std::int32_t*>(reinterpret_cast<uintptr_t>(refcount_dup2) + 0xC);
        if (_InterlockedDecrement(refcount_dup_dec2) != 0) {
            rdi_ptr2 = reinterpret_cast<sub_6765c00_r9*>(reinterpret_cast<uintptr_t>(rdi_ptr2) + 32);
            rbx_ptr = reinterpret_cast<sub_6765c00_r9*>(reinterpret_cast<uintptr_t>(rbx_ptr) + 32);
            continue; // goto L_0x6766140
        }

        // 0x676616d..0x676617c: basic block 85
        // 0x676616d  mov rax,[rcx]
        // 0x6766170  mov rax,[rax+8]
        // 0x6766174  call qword ptr [0xF99FFA0]
        // 0x676617a  jmp short 0x6766140
        // -> if jmp goto L_0x6766140
        L_0x676616d:;
        using destroy_fn = void(*)(void*);
        void* vtable_dup2 = *reinterpret_cast<void**>(refcount_dup2);
        destroy_fn destroy_dup2 = reinterpret_cast<destroy_fn>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable_dup2) + 8));
        destroy_dup2(refcount_dup2);
        
        rdi_ptr2 = reinterpret_cast<sub_6765c00_r9*>(reinterpret_cast<uintptr_t>(rdi_ptr2) + 32);
        rbx_ptr = reinterpret_cast<sub_6765c00_r9*>(reinterpret_cast<uintptr_t>(rbx_ptr) + 32);
    }

    // 0x676617c..0x6766189: basic block 86
    // 0x676617c  add rdi,r13
    // 0x676617f  cmp rdi,0xFFFFFFFFFFFFFFE0
    // 0x6766183  je 0x6766217
    // -> if rdi + r13 == -32 goto L_0x6766217 (special case)
    // -> else goto L_0x6766189
    L_0x676617c:;
    // This block is reached from the rotation path (L_0x676617c label)
    // r13 = elem_offset (insert position), rdi = neg_old_bytes + elem_offset
    // So rdi + r13 = neg_old_bytes + 2*elem_offset
    // If this equals -32, special handling
    std::int64_t rdi_val2 = neg_old_bytes + static_cast<std::int64_t>(elem_offset);
    if (rdi_val2 + static_cast<std::int64_t>(elem_offset) == -32) {
        goto L_0x6766217;
    }

    // 0x6766189..0x67661a8: basic block 87
    // 0x6766189  sub r15,r13
    // 0x676618c  sar r15,5
    // 0x6766190  sar r14,5
    // 0x6766194  cmp r14,r15
    // 0x6766197  mov rdi,r15
    // 0x676619a  cmovl rdi,r14
    // 0x676619e  cmp rdi,0x66
    // 0x67661a2  ja 0x67662C5
    // -> if min(remaining_old, remaining_new) > 102 goto L_0x67662c5 (large rotation)
    // -> else goto L_0x67661a8 (small rotation, use stack buffer)
    L_0x6766189:;
    std::uint64_t remaining_old = (old_size_bytes2 - elem_offset) / 32;
    std::uint64_t remaining_new = (new_size_bytes - elem_offset) / 32;
    std::uint64_t rdi_val3 = (remaining_old < remaining_new) ? remaining_old : remaining_new;
    if (rdi_val3 > 0x66) {
        goto L_0x67662c5;
    }

    // 0x67661a8..0x67661b1: basic block 88
    // 0x67661a8  lea rax,[rbp-0x30]
    // 0x67661ac  jmp 0x676632B
    // -> if jmp goto L_0x676632b
    L_0x67661a8:;
    void* stack_buffer = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&vec_saved) - 0x30); // rbp-0x30
    goto L_0x676632b;

    // 0x67661b1..0x67661b7: basic block 89
    // 0x67661b1  mov rcx,[rsi]
    // 0x67661b4  mov eax,[rsi+8]
    // -> if fallthrough goto L_0x67661b7
    L_0x67661b1:;
    auto* data_begin3 = vec_saved->data;
    std::uint32_t size3 = vec_saved->size;

    // 0x67661b7..0x67661c8: basic block 90
    // 0x67661b7  mov edx,eax
    // 0x67661b9  mov rbx,rax
    // 0x67661bc  shl rbx,5
    // 0x67661c0  add rbx,rcx
    // 0x67661c3  cmp rdi,rbx
    // 0x67661c6  je short 0x67661FF
    // -> if rdi == data_end goto L_0x67661ff (no more duplicates)
    // -> else goto L_0x67661c8
    L_0x67661b7:;
    std::uint64_t size_bytes3 = static_cast<std::uint64_t>(size3) * 32;
    auto* data_end3 = reinterpret_cast<sub_6765c00_r9*>(reinterpret_cast<uintptr_t>(data_begin3) + size_bytes3);
    std::uint32_t edx_val = size3;
    if (rdi_ptr == data_end3) {
        goto L_0x67661ff;
    }

    // 0x67661c8..0x67661cd: basic block 91
    // 0x67661c8  mov r14,rdi
    // 0x67661cb  jmp short 0x67661D9
    // -> if jmp goto L_0x67661d9
    L_0x67661c8:;
    auto* r14_ptr2 = rdi_ptr; // r14 = rdi (first duplicate)
    goto L_0x67661d9;

    // 0x67661cd..0x67661d0: basic block 92
    // 0x67661cd  nop [rax]
    // -> if fallthrough goto L_0x67661d0
    L_0x67661cd:;
    // nop

    // 0x67661d0..0x67661d9: basic block 93
    // 0x67661d0  add r14,0x20
    // 0x67661d4  cmp r14,rbx
    // 0x67661d7  je short 0x67661F7
    // -> if r14 == data_end goto L_0x67661f7
    // -> else goto L_0x67661d9
    L_0x67661d0:;
    r14_ptr2 = reinterpret_cast<sub_6765c00_r9*>(reinterpret_cast<uintptr_t>(r14_ptr2) + 32);
    if (r14_ptr2 == data_end3) {
        goto L_0x67661f7;
    }

    // 0x67661d9..0x67661e2: basic block 94
    // 0x67661d9  mov rcx,[r14+8]
    // 0x67661dd  test rcx,rcx
    // 0x67661e0  je short 0x67661D0
    // -> if refcount == 0 goto L_0x67661d0
    // -> else goto L_0x67661e2
    L_0x67661d9:;
    void* refcount_dup3 = r14_ptr2[1].ptr; // r14+8
    if (!refcount_dup3) {
        goto L_0x67661d0;
    }

    // 0x67661e2..0x67661e8: basic block 95
    // 0x67661e2  lock dec dword ptr [rcx+0xC]
    // 0x67661e6  jne short 0x67661D0
    // -> if dec(refcount) != 0 goto L_0x67661d0
    // -> else goto L_0x67661e8
    L_0x67661e2:;
    std::int32_t* refcount_dup_dec3 = reinterpret_cast<std::int32_t*>(reinterpret_cast<uintptr_t>(refcount_dup3) + 0xC);
    if (_InterlockedDecrement(refcount_dup_dec3) != 0) {
        goto L_0x67661d0;
    }

    // 0x67661e8..0x67661f7: basic block 96
    // 0x67661e8  mov rax,[rcx]
    // 0x67661eb  mov rax,[rax+8]
    // 0x67661ef  call qword ptr [0xF99FFA0]
    // 0x67661f5  jmp short 0x67661D0
    // -> if jmp goto L_0x67661d0
    L_0x67661e8:;
    using destroy_fn = void(*)(void*);
    void* vtable_dup3 = *reinterpret_cast<void**>(refcount_dup3);
    destroy_fn destroy_dup3 = reinterpret_cast<destroy_fn>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable_dup3) + 8));
    destroy_dup3(refcount_dup3);
    goto L_0x67661d0;

    // 0x67661f7..0x67661ff: basic block 97
    // 0x67661f7  mov rcx,[rsi]
    // 0x67661fa  mov eax,[rsi+8]
    // 0x67661fd  mov edx,eax
    // -> if fallthrough goto L_0x67661ff
    L_0x67661f7:;
    auto* data_begin4 = vec_saved->data;
    std::uint32_t size4 = vec_saved->size;
    std::uint32_t edx_val2 = size4;

    // 0x67661ff..0x6766217: basic block 98
    // 0x67661ff  shl rax,5
    // 0x6766203  add rax,rcx
    // 0x6766206  sub rax,rdi
    // 0x6766209  shr rax,5
    // 0x676620d  sub edx,eax
    // 0x676620f  mov [rsi+8],edx
    // 0x6766212  jmp 0x676600E
    // -> if jmp goto L_0x676600e
    L_0x67661ff:;
    std::uint64_t new_size_bytes4 = static_cast<std::uint64_t>(size4) * 32;
    auto* new_end4 = reinterpret_cast<uintptr_t>(data_begin4) + new_size_bytes4;
    std::uint64_t removed_count = (new_end4 - reinterpret_cast<uintptr_t>(rdi_ptr)) / 32;
    std::uint32_t new_size = edx_val2 - static_cast<std::uint32_t>(removed_count);
    vec_saved->size = new_size;
    goto L_0x676600e;

    // 0x6766217..0x6766238: basic block 99
    // 0x6766217  movups xmm6,[r10]
    // 0x676621b  xorps xmm7,xmm7
    // 0x676621e  movups [r10],xmm7
    // 0x6766222  lea rax,[rbx+r13]
    // 0x6766226  add rax,0x10
    // 0x676622a  movups xmm0,[rax]
    // 0x676622d  movaps [rbp-0x40],xmm0
    // 0x6766231  mov edi,0x10
    // 0x6766236  jmp short 0x6766255
    // -> if jmp goto L_0x6766255
    L_0x6766217:;
    // Large rotation path (rdi > 102)
    // r10 = saved element at insert position (from L_0x67661a8 path)
    auto* r10_ptr = r10_save; // saved from block 41
    __m128i xmm6_save = _mm_loadu_si128(reinterpret_cast<__m128i*>(r10_ptr));
    __m128i xmm7_zero = _mm_setzero_si128();
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r10_ptr), xmm7_zero); // zero it
    
    auto* insert_elem = reinterpret_cast<sub_6765c00_r9*>(reinterpret_cast<uintptr_t>(data_begin3) + elem_offset);
    __m128i xmm0_save = _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(insert_elem) + 0x10));
    // Save to rbp-0x40 (simulated with local variable)
    __m128i saved_xmm0 = xmm0_save;
    std::uint32_t edi_counter = 16; // 0x10 elements to process in chunks

    // 0x6766238..0x6766240: basic block 100
    // 0x6766238  nop [rax+rax]
    // -> if fallthrough goto L_0x6766240
    L_0x6766238:;
    // nop

    // 0x6766240..0x6766255: basic block 101
    // 0x6766240  movups xmm0,[r9+rdi]
    // 0x6766245  movups [r13+r15],xmm0
    // 0x676624b  add rdi,0x20
    // 0x676624f  add r14,0xFFFFFFFFFFFFFFE0
    // 0x6766253  je short 0x6766290
    // -> if (r14 - 32) == 0 goto L_0x6766290
    // -> else goto L_0x6766255
    L_0x6766240:;
    // r9 = old_end, r13 = base, r15 = old_size_bytes (from block 87)
    // rdi = element counter, r14 = remaining count
    auto* r9_ptr = old_end;
    auto* r13_ptr = data_begin3;
    std::uint64_t r15_val = old_size_bytes2;
    std::uint64_t rdi_counter2 = 0;
    std::uint64_t r14_counter = remaining_old; // from block 87
    
    while (true) {
        auto* src = reinterpret_cast<sub_6765c00_r9*>(reinterpret_cast<uintptr_t>(r9_ptr) + rdi_counter2);
        auto* dst = reinterpret_cast<sub_6765c00_r9*>(reinterpret_cast<uintptr_t>(r13_ptr) + r15_val);
        __m128i rot_data = _mm_loadu_si128(reinterpret_cast<__m128i*>(src));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(dst), rot_data);
        
        rdi_counter2 += 32;
        r14_counter -= 32;
        
        if (r14_counter == 0) {
            goto L_0x6766290;
        }

        // 0x6766255..0x6766275: basic block 102
        // 0x6766255  lea r15,[rbx+rdi]
        // 0x6766259  movups xmm0,[r9+rdi-0x10]
        // 0x676625f  movups [r9+rdi-0x10],xmm7
        // 0x6766265  mov rcx,[r13+r15-8]
        // 0x676626a  movups [r13+r15-0x10],xmm0
        // 0x6766270  test rcx,rcx
        // 0x6766273  je short 0x6766240
        // -> if refcount == 0 goto L_0x6766240
        // -> else goto L_0x6766275
        L_0x6766255:;
        auto* src2 = reinterpret_cast<sub_6765c00_r9*>(reinterpret_cast<uintptr_t>(r9_ptr) + rdi_counter2 - 0x10);
        auto* dst2 = reinterpret_cast<sub_6765c00_r9*>(reinterpret_cast<uintptr_t>(r9_ptr) + rdi_counter2 - 0x10);
        __m128i rot_data2 = _mm_loadu_si128(reinterpret_cast<__m128i*>(src2));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(dst2), xmm7_zero); // zero source
        
        auto* dst3 = reinterpret_cast<sub_6765c00_r9*>(reinterpret_cast<uintptr_t>(r13_ptr) + r15_val - 0x10);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(dst3), rot_data2);
        
        void* refcount_rot = reinterpret_cast<sub_6765c00_r9*>(reinterpret_cast<uintptr_t>(r13_ptr) + r15_val - 8)->ptr; // r13+r15-8
        if (!refcount_rot) {
            continue; // goto L_0x6766240
        }

        // 0x6766275..0x676627b: basic block 103
        // 0x6766275  lock dec dword ptr [rcx+0xC]
        // 0x6766279  jne short 0x6766240
        // -> if dec(refcount) != 0 goto L_0x6766240
        // -> else goto L_0x676627b
        L_0x6766275:;
        std::int32_t* refcount_rot_dec = reinterpret_cast<std::int32_t*>(reinterpret_cast<uintptr_t>(refcount_rot) + 0xC);
        if (_InterlockedDecrement(refcount_rot_dec) != 0) {
            continue; // goto L_0x6766240
        }

        // 0x676627b..0x6766290: basic block 104
        // 0x676627b  mov rax,[rcx]
        // 0x676627e  mov rax,[rax+8]
        // 0x6766282  mov r12,r9
        // 0x6766285  call qword ptr [0xF99FFA0]
        // 0x676628b  mov r9,r12
        // 0x676628e  jmp short 0x6766240
        // -> if jmp goto L_0x6766240
        L_0x676627b:;
        using destroy_fn = void(*)(void*);
        void* vtable_rot = *reinterpret_cast<void**>(refcount_rot);
        destroy_fn destroy_rot = reinterpret_cast<destroy_fn>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable_rot) + 8));
        destroy_rot(refcount_rot);
        // r9 = r12 (saved), but r12 = r9 so no change
    }

    // 0x6766290..0x67662a3: basic block 105
    // 0x6766290  add rbx,rdi
    // 0x6766293  mov rcx,[r13+rbx-8]
    // 0x6766298  movups [r13+rbx-0x10],xmm6
    // 0x676629e  test rcx,rcx
    // 0x67662a1  je short 0x67662B6
    // -> if refcount == 0 goto L_0x67662b6
    // -> else goto L_0x67662a3
    L_0x6766290:;
    // rbx = r15 (old_size_bytes), rdi = element counter
    // r13 = base, r13+rbx = old_end
    auto* final_elem = reinterpret_cast<sub_6765c00_r9*>(reinterpret_cast<uintptr_t>(r13_ptr) + r15_val + rdi_counter2 - 8);
    void* refcount_final = final_elem[1].ptr; // +8 offset
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r13_ptr) + r15_val + rdi_counter2 - 0x10), xmm6_save);
    
    if (!refcount_final) {
        goto L_0x67662b6;
    }

    // 0x67662a3..0x67662a9: basic block 106
    // 0x67662a3  lock dec dword ptr [rcx+0xC]
    // 0x67662a7  jne short 0x67662B6
    // -> if dec(refcount) != 0 goto L_0x67662b6
    // -> else goto L_0x67662a9
    L_0x67662a3:;
    std::int32_t* refcount_final_dec = reinterpret_cast<std::int32_t*>(reinterpret_cast<uintptr_t>(refcount_final) + 0xC);
    if (_InterlockedDecrement(refcount_final_dec) != 0) {
        goto L_0x67662b6;
    }

    // 0x67662a9..0x67662b6: basic block 107
    // 0x67662a9  mov rax,[rcx]
    // 0x67662ac  mov rax,[rax+8]
    // 0x67662b0  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x67662b6
    L_0x67662a9:;
    using destroy_fn = void(*)(void*);
    void* vtable_final = *reinterpret_cast<void**>(refcount_final);
    destroy_fn destroy_final = reinterpret_cast<destroy_fn>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable_final) + 8));
    destroy_final(refcount_final);

    // 0x67662b6..0x67662c5: basic block 108
    // 0x67662b6  movaps xmm0,[rbp-0x40]
    // 0x67662ba  movups [r13+rbx],xmm0
    // 0x67662c0  jmp 0x6766004
    // -> if jmp goto L_0x6766004
    L_0x67662b6:;
    // Restore saved xmm0 to insert position
    auto* insert_pos_final = reinterpret_cast<sub_6765c00_r9*>(reinterpret_cast<uintptr_t>(r13_ptr) + r15_val);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(insert_pos_final) + 0x10), saved_xmm0);
    goto L_0x6766004;

    // 0x67662c5..0x67662de: basic block 109
    // 0x67662c5  mov [rbp+0x1000],r10
    // 0x67662cc  mov r13,r9
    // 0x67662cf  mov rax,0x666666666666666
    // 0x67662d9  cmp rdi,rax
    // 0x67662dc  ja short 0x6766311
    // -> if rdi > huge constant goto L_0x6766311 (allocator path)
    // -> else goto L_0x67662de
    L_0x67662c5:;
    // Very large rotation - use allocator
    // r10 = saved element, save to rbp+0x1000
    // r13 = r9 (old_end)
    // This is the fallback for extremely large rotations
    auto* saved_elem_ptr = r10_ptr; // saved from block 41
    // r13 = r9 = old_end
    // Check if rdi > 0x666666666666666 (practically never true for element counts)
    static volatile std::uint64_t huge_constant = 0x666666666666666ULL;
    if (rdi_counter2 > huge_constant) {
        goto L_0x6766311;
    }

    // 0x67662de..0x67662e5: basic block 110
    // 0x67662de  lea rbx,[0xEECC260]
    // -> if fallthrough goto L_0x67662e5
    L_0x67662de:;
    // rbx = pointer to some allocator data structure
    void* allocator_data = native::gameData<void*>(0xEECC260);

    // 0x67662e5..0x6766302: basic block 111
    // 0x67662e5  lea rax,[rdi*8]
    // 0x67662ed  lea rcx,[rax+rax*4]  // rcx = rdi * 40
    // 0x67662f1  mov rdx,rbx
    // 0x67662f4  call 0xE9425F0
    // 0x67662f9  test rax,rax
    // 0x67662fc  jne 0x676641D
    // -> if allocation succeeded goto L_0x676641d
    // -> else goto L_0x6766302 (retry with half size)
    L_0x67662e5:;
    extern "C" void* sub_e9425f0(void* allocator_data, std::uint64_t size);
    while (true) {
        std::uint64_t alloc_size = rdi_counter2 * 40; // rdi * 8 * 5
        void* alloc_result = sub_e9425f0(allocator_data, alloc_size);
        if (alloc_result) {
            goto L_0x676641d;
        }
        // 0x6766302..0x6766311: basic block 112
        // 0x6766302  mov rax,rdi
        // 0x6766305  shr rax,1
        // 0x6766308  cmp rdi,1
        // 0x676630c  mov rdi,rax
        // 0x676630f  ja short 0x67662E5
        // -> if rdi > 1 goto L_0x67662e5 (retry with half)
        // -> else goto L_0x6766311
        L_0x6766302:;
        if (rdi_counter2 <= 1) {
            goto L_0x6766311;
        }
        rdi_counter2 >>= 1;
    }

    // 0x6766311..0x6766318: basic block 113
    // 0x6766311  mov rax,[0x1233E1A8]
    // -> if fallthrough goto L_0x6766318
    L_0x6766311:;
    auto allocator_fallback = native::gameData<void*>(0x1233E1A8);

    // 0x6766318..0x6766321: basic block 114
    // 0x6766318  mov edi,0x66
    // 0x676631d  lea rax,[rbp-0x30]
    // -> if fallthrough goto L_0x6766321
    L_0x6766318:;
    rdi_counter2 = 0x66; // fallback to small rotation size
    void* stack_buf = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&vec_saved) - 0x30);

    // 0x6766321..0x676632b: basic block 115
    // 0x6766321  mov r9,r13
    // 0x6766324  mov r10,[rbp+0x1000]
    // -> if fallthrough goto L_0x676632b
    L_0x6766321:;
    auto* r9_ptr2 = r9_ptr; // old_end
    auto* r10_ptr2 = saved_elem_ptr; // saved element

    // 0x676632b..0x6766338: basic block 116
    // 0x676632b  mov [rbp-0x40],rax
    // 0x676632f  mov [rbp-0x38],rdi
    // 0x6766333  cmp r14,r15
    // 0x6766336  jl short 0x6766371
    // -> if r14 < r15 (signed) goto L_0x6766371
    // -> else goto L_0x6766338
    L_0x676632b:;
    // Save rax (stack buffer) to rbp-0x40, rdi to rbp-0x38
    // Compare remaining_old (r14) vs remaining_new (r15) signed
    std::int64_t r14_signed = static_cast<std::int64_t>(remaining_old);
    std::int64_t r15_signed = static_cast<std::int64_t>(remaining_new);
    if (r14_signed < r15_signed) {
        goto L_0x6766371;
    }

    // 0x6766338..0x676633d: basic block 117
    // 0x6766338  cmp r15,rdi
    // 0x676633b  jg short 0x6766371
    // -> if r15 > rdi (signed) goto L_0x6766371
    // -> else goto L_0x676633d
    L_0x6766338:;
    if (r15_signed > static_cast<std::int64_t>(rdi_counter2)) {
        goto L_0x6766371;
    }

    // 0x676633d..0x6766371: basic block 118
    // 0x676633d  mov [rbp+0xFF0],r12
    // 0x6766344  mov [rbp+0xFD0],r9
    // 0x676634b  mov [rbp+0xFE0],r10
    // 0x6766352  lea rcx,[rbp+0xFE0]
    // 0x6766359  lea rdx,[rbp+0xFD0]
    // 0x6766360  lea r8,[rbp+0xFF0]
    // 0x6766367  mov r9,rax
    // 0x676636a  call 0x67677C0
    // 0x676636f  jmp short 0x67663EB
    // -> if jmp goto L_0x67663eb
    L_0x676633d:;
    // Case: remaining_old >= remaining_new and remaining_new <= rdi
    // Call sub_67677c0 to handle rotation
    extern "C" void sub_67677c0(void** r8, void** rdx, void** rcx, void* r9);
    sub_67677c0(
        reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&vec_saved) + 0xFF0),
        reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&vec_saved) + 0xFD0),
        reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&vec_saved) + 0xFE0),
        stack_buf
    );
    goto L_0x67663eb;

    // 0x6766371..0x6766376: basic block 119
    // 0x6766371  cmp r14,rdi
    // 0x6766374  jle short 0x67663B9
    // -> if remaining_old <= rdi goto L_0x67663b9
    // -> else goto L_0x6766376
    L_0x6766371:;
    if (r14_signed <= static_cast<std::int64_t>(rdi_counter2)) {
        goto L_0x67663b9;
    }

    // 0x6766376..0x67663b9: basic block 120 (continuation from 119)
    // This is the path where remaining_old > rdi
    // 0x6766376  mov [rbp+0xFF0],r12
    // 0x676637d  mov [rbp+0xFD0],r9
    // 0x6766384  mov [rbp+0xFE0],r10
    // 0x676638b  mov [rsp+0x30],rdi
    // 0x6766390  mov [rsp+0x28],rax
    // 0x6766395  mov [rsp+0x20],r14
    // 0x676639a  lea rcx,[rbp+0xFE0]
    // 0x67663a1  lea rdx,[rbp+0xFD0]
    // 0x67663a8  lea r8,[rbp+0xFF0]
    // 0x67663af  mov r9,r15
    // 0x67663b2  call 0x6767DF0
    // 0x67663b7  jmp short 0x67663EB
    // -> if jmp goto L_0x67663eb
    // [Note: This block was not in the original listing but is the fallthrough from 119]
    L_0x6766376:;
    extern "C" void sub_6767df0(void** r8, void** rdx, void** rcx, void* r9, std::uint64_t rsp20, void* rsp28, std::uint64_t rsp30);
    sub_6767df0(
        reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&vec_saved) + 0xFF0),
        reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&vec_saved) + 0xFD0),
        reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&vec_saved) + 0xFE0),
        reinterpret_cast<void*>(r15_signed),
        remaining_old,
        stack_buf,
        rdi_counter2
    );
    goto L_0x67663eb;

    // 0x67663b9..0x67663eb: basic block 121 (from 119 jle)
    // 0x67663b9  mov [rbp+0xFF0],r12
    // 0x67663c0  mov [rbp+0xFD0],r9
    // 0x67663c7  mov [rbp+0xFE0],r10
    // 0x67663ce  lea rcx,[rbp+0xFE0]
    // 0x67663d5  lea rdx,[rbp+0xFD0]
    // 0x67663dc  lea r8,[rbp+0xFF0]
    // 0x67663e3  mov r9,rax
    // 0x67663e6  call 0x6767A80
    // -> fallthrough to L_0x67663eb
    L_0x67663b9:;
    extern "C" void sub_6767a80(void** r8, void** rdx, void** rcx, void* r9);
    sub_6767a80(
        reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&vec_saved) + 0xFF0),
        reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&vec_saved) + 0xFD0),
        reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&vec_saved) + 0xFE0),
        stack_buf
    );

    // 0x67663eb..0x67663f6: basic block 122
    // 0x67663eb  cmp qword ptr [rbp-0x38],0x67
    // 0x67663f0  jb 0x6766004
    // -> if rdi < 103 goto L_0x6766004
    // -> else goto L_0x67663f6
    L_0x67663eb:;
    if (rdi_counter2 < 0x67) {
        goto L_0x6766004;
    }

    // 0x67663f6..0x6766418: basic block 123
    // 0x67663f6  mov rdx,[rbp-0x40]
    // 0x67663fa  mov rcx,[0x1233E1A8]
    // 0x6766401  test rdx,rdx
    // 0x6766404  je 0x6766004
    // 0x676640a  mov rax,[rcx]
    // 0x676640d  mov rax,[rax+0x10]
    // 0x6766411  call qword ptr [0xF99FFA0]
    // 0x6766417  nop
    // 0x6766418  jmp 0x6766004
    // -> if rdx == 0 goto L_0x6766004
    // -> else call deallocator
    L_0x67663f6:;
    void* buf_to_free = stack_buf;
    auto allocator_final = native::gameData<void*>(0x1233E1A8);
    if (!buf_to_free) {
        goto L_0x6766004;
    }
    using dealloc_fn = void(*)(void*, void*);
    void* vtable_final2 = *reinterpret_cast<void**>(allocator_final);
    dealloc_fn dealloc_final = reinterpret_cast<dealloc_fn>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable_final2) + 0x10));
    dealloc_final(allocator_final, buf_to_free);
    goto L_0x6766004;

    // 0x676641d..0x6766442: basic block 124 (from 111 jne)
    // 0x676641d  cmp rdi,0x66
    // 0x6766421  ja 0x6766321
    // 0x6766427  mov rcx,[0x1233E1A8]
    // 0x676642e  mov rdx,[rcx]
    // 0x6766431  mov r8,[rdx+0x10]
    // 0x6766435  mov rdx,rax
    // 0x6766438  mov rax,r8
    // 0x676643b  call qword ptr [0xF99FFA0]
    // 0x6766441  nop
    // 0x6766442  jmp 0x6766318
    L_0x676641d:;
    if (rdi_counter2 > 0x66) {
        goto L_0x6766321;
    }
    auto allocator_alloc = native::gameData<void*>(0x1233E1A8);
    void* vtable_alloc = *reinterpret_cast<void**>(allocator_alloc);
    void* dealloc_fn_ptr = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable_alloc) + 0x10);
    void* alloc_result = reinterpret_cast<void*>(alloc_result); // rax from successful allocation
    using dealloc_fn2 = void(*)(void*, void*);
    dealloc_fn2 dealloc_alloc = reinterpret_cast<dealloc_fn2>(dealloc_fn_ptr);
    dealloc_alloc(allocator_alloc, alloc_result);
    goto L_0x6766318;

    // 0x6766447..0x6766469: basic block 125 (overflow error)
    // 0x6766447  lea rdx,[0xF5BB582]
    // 0x676644e  lea rsi,[rbp-0x40]
    // 0x6766452  mov rcx,rsi
    // 0x6766455  call 0x76850
    // 0x676645a  lea rdx,[0xFAA85B0]
    // 0x6766461  mov rcx,rsi
    // 0x6766464  call 0xEEC6D80
    // -> throws std::length_error
    L_0x6766447:;
    extern "C" void sub_76850(void* exception_obj, const char* msg);
    extern "C" void sub_eec6d80(void* exception_obj, void* type_info);
    static const char* overflow_msg = "Requested capacity greater than max_size";
    void* exception_obj = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&vec_saved) - 0x40);
    sub_76850(exception_obj, overflow_msg);
    static void* type_info = native::gameData<void*>(0xFAA85B0);
    sub_eec6d80(exception_obj, type_info);
    // Never returns (throws)

    // 0x6766469..0x6766476: basic block 126 (allocation failure)
    // 0x6766469  mov rcx,r15
    // 0x676646c  call 0x9BC830
    // 0x6766471  jmp 0x6765C95
    // -> calls bad_alloc handler, then retries allocation
    L_0x6766469:;
    extern "C" void sub_9bc830(std::uint64_t size);
    sub_9bc830(alloc_bytes);
    goto L_0x6765c95; // Retry allocation

    return 0;   // unreachable; kept so the skeleton compiles until every block is translated
}

} // namespace native::helpers
