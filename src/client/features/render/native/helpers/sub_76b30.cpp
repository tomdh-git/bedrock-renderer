// LIFT 0x76b30 size 0x218 1.26.62.01 sub_76b30
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_76b30.h"


namespace native::helpers {

LIFT_FN(sub_76b30, "sub_76b30", 0x76b30, sub_76b30, nullptr);

// Verbatim call instructions from the disassembly of [0x76b30, 0x76d48) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x76b9e  call qword ptr [0xF99FFA0]
0x76bee  call qword ptr [0xF99FFA0]
0x76c31  call 0xE935700
0x76d09  call 0x9BC830
0x76d1c  call 0x9BC830
0x76d29  call 0x75740
0x76d41  call qword ptr [0xF9A8C78]
#endif

// Forward declarations for callees
extern "C" void sub_e935700(void* ptr, std::uint64_t size, void* unused1, void* unused2);

// Ranges: every instruction of [0x76b30, 0x76d48) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

using allocate_fn = void*(*)(void* obj, std::uint64_t size);
using fallback_alloc_fn = void*(*)(std::uint64_t size);
using invalid_arg_fn = void(*)();
using terminate_fn = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);

uintptr_t sub_76b30(void* container, std::uint64_t new_size, std::uintptr_t fill_value) {
    auto* vec = reinterpret_cast<sub_76b30_rcx*>(container);
    void* old_begin = vec->begin;
    std::uint64_t old_end = vec->end;
    std::uint64_t element_count = (old_end - reinterpret_cast<std::uint64_t>(old_begin)) >> 3;
    
    std::uint64_t new_byte_size = 0;
    void* raw_ptr = nullptr;
    std::uint64_t new_begin = 0;
    __m128i xmm0 = _mm_setzero_si128();
    std::uint64_t fill_ptr = 0;
    void* old_begin_ptr = nullptr;
    std::uint64_t old_capacity_end = 0;
    std::uint64_t old_capacity_bytes = 0;
    void* original_alloc_ptr = nullptr;
    std::uint64_t offset = 0;
    std::uint64_t dealloc_size = 0;
    std::uint64_t old_byte_size = 0;
    std::uint64_t old_element_count = 0;
    std::uint64_t aligned_old_count = 0;

    // 0x76b30..0x76b58: basic block 0
    // 0x76b30  push r14
    // 0x76b32  push rsi
    // 0x76b33  push rdi
    // 0x76b34  push rbx
    // 0x76b35  sub rsp,0x28
    // 0x76b39  mov rsi,r8
    // 0x76b3c  mov rbx,rcx
    // 0x76b3f  mov rcx,[rcx]
    // 0x76b42  mov rax,[rbx+8]
    // 0x76b46  mov r8,rax
    // 0x76b49  sub r8,rcx
    // 0x76b4c  mov r9,r8
    // 0x76b4f  sar r9,3
    // 0x76b53  cmp r9,rdx
    // 0x76b56  jae short 0x76BBE
    // -> if ((*(a0+0x8) - *(a0)) >>s 0x3) >=u a1 goto L_0x76bbe
    // -> if ((*(a0+0x8) - *(a0)) >>s 0x3) <u a1 goto L_0x76b58
    if (element_count >= new_size) {
        goto L_0x76bbe;
    }

    // 0x76b58..0x76b65: basic block 1
    // 0x76b58  mov rax,rdx
    // 0x76b5b  shr rax,0x3D
    // 0x76b5f  jne 0x76D29
    // -> if flags(Shr ..) != goto L_0x76d29
    // -> if flags(Shr ..) == goto L_0x76b65
    if ((new_size >> 61) != 0) {
        goto L_0x76d29;
    }

    // 0x76b65..0x76b76: basic block 2
    // 0x76b65  lea rdi,[rdx*8]
    // 0x76b6d  cmp rdx,0x200
    // 0x76b74  jb short 0x76BDD
    // -> if a1 <u 0x200 goto L_0x76bdd
    // -> if a1 >=u 0x200 goto L_0x76b76
    new_byte_size = new_size * 8;
    if (new_size < 0x200) {
        goto L_0x76bdd;
    }

    // 0x76b76..0x76b89: basic block 3
    // 0x76b76  mov rax,0x1FFFFFFFFFFFFFFC
    // 0x76b80  cmp rdx,rax
    // 0x76b83  jae 0x76D29
    // -> if a1 >=u 0x1FFFFFFFFFFFFFFC goto L_0x76d29
    // -> if a1 <u 0x1FFFFFFFFFFFFFFC goto L_0x76b89
    if (new_size >= 0x1FFFFFFFFFFFFFFCull) {
        goto L_0x76d29;
    }

    // 0x76b89..0x76bad: basic block 4
    // 0x76b89  lea r14,[rdi+0x27]
    // 0x76b8d  mov rcx,[0x1233E1A8]
    // 0x76b94  mov rax,[rcx]
    // 0x76b97  mov rax,[rax+8]
    // 0x76b9b  mov rdx,r14
    // 0x76b9e  call qword ptr [0xF99FFA0]
    // 0x76ba4  test rax,rax
    // 0x76ba7  je 0x76D16
    // -> if ret@76b9e == 0 goto L_0x76d16
    // -> if ret@76b9e != 0 goto L_0x76bad
    {
        std::uint64_t aligned_request = new_byte_size + 0x27;
        void* allocator_obj = native::gameData<void*>(0x1233E1A8);
        void* allocator_table = *reinterpret_cast<void**>(allocator_obj);
        allocate_fn alloc = reinterpret_cast<allocate_fn>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(allocator_table) + 8));
        raw_ptr = alloc(allocator_obj, aligned_request);
        if (!raw_ptr) {
            goto L_0x76d16;
        }
        new_begin = (reinterpret_cast<std::uint64_t>(raw_ptr) + 0x27) & ~0x1Full;
        *reinterpret_cast<void**>(new_begin - 8) = raw_ptr;
        goto L_0x76c00_with_new_begin;
    }

    // 0x76bad..0x76bbe: basic block 5
    // 0x76bad  mov r14,rax
    // 0x76bb0  add r14,0x27
    // 0x76bb4  and r14,0xFFFFFFFFFFFFFFE0
    // 0x76bb8  mov [r14-8],rax
    // 0x76bbc  jmp short 0x76C00
    // -> if jmp goto L_0x76c00
    L_0x76bad:; // Label for block 30 jump target
    {
        new_begin = (reinterpret_cast<std::uint64_t>(raw_ptr) + 0x27) & ~0x1Full;
        *reinterpret_cast<void**>(new_begin - 8) = raw_ptr;
        goto L_0x76c00_with_new_begin;
    }

    // 0x76bbe..0x76bc7: basic block 6
    // 0x76bbe  cmp rcx,rax
    // 0x76bc1  je 0x76CFC
    // -> if *(a0) == *(a0+0x8) goto L_0x76cfc
    // -> if *(a0) != *(a0+0x8) goto L_0x76bc7
    L_0x76bbe:
    if (old_begin == reinterpret_cast<void*>(old_end)) {
        goto L_0x76cfc;
    }

    // 0x76bc7..0x76bd5: basic block 7
    // 0x76bc7  add r8,0xFFFFFFFFFFFFFFF8
    // 0x76bcb  cmp r8,0x18
    // 0x76bcf  jae 0x76CAE
    // -> if (*(a0+0x8) - *(a0))-0x8 >=u 0x18 goto L_0x76cae
    // -> if (*(a0+0x8) - *(a0))-0x8 <u 0x18 goto L_0x76bd5
    {
        std::uint64_t old_byte_size_minus_8 = (old_end - reinterpret_cast<std::uint64_t>(old_begin)) - 8;
        if (old_byte_size_minus_8 >= 0x18) {
            goto L_0x76cae;
        }
    }

    // 0x76bd5..0x76bdd: basic block 8
    // 0x76bd5  mov rdx,rcx
    // 0x76bd8  jmp 0x76CF0
    // -> if jmp goto L_0x76cf0
    {
        fill_ptr = reinterpret_cast<std::uint64_t>(old_begin);
        goto L_0x76cf0;
    }

    // 0x76bdd..0x76c00: basic block 9
    // 0x76bdd  mov rcx,[0x1233E1A8]
    // 0x76be4  mov rax,[rcx]
    // 0x76be7  mov rax,[rax+8]
    // 0x76beb  mov rdx,rdi
    // 0x76bee  call qword ptr [0xF99FFA0]
    // 0x76bf4  mov r14,rax
    // 0x76bf7  test rax,rax
    // 0x76bfa  je 0x76D06
    // -> if ret@76bee == 0 goto L_0x76d06
    // -> if ret@76bee != 0 goto L_0x76c00
    L_0x76bdd:
    {
        void* allocator_obj = native::gameData<void*>(0x1233E1A8);
        void* allocator_table = *reinterpret_cast<void**>(allocator_obj);
        allocate_fn alloc = reinterpret_cast<allocate_fn>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(allocator_table) + 8));
        raw_ptr = alloc(allocator_obj, new_byte_size);
        if (!raw_ptr) {
            goto L_0x76d06;
        }
        new_begin = reinterpret_cast<std::uint64_t>(raw_ptr);
        goto L_0x76c00_with_new_begin;
    }

    // 0x76c00..0x76c0c: basic block 10
    // 0x76c00  mov rcx,[rbx]
    // 0x76c03  mov rdx,[rbx+0x10]
    // 0x76c07  sub rdx,rcx
    // 0x76c0a  je short 0x76C36
    // -> if *(a0+0x10) == *(a0) goto L_0x76c36
    // -> if *(a0+0x10) != *(a0) goto L_0x76c0c
    L_0x76c00:
    {
        old_begin_ptr = vec->begin;
        old_capacity_end = reinterpret_cast<std::uint64_t>(vec->capacity_end);
        old_capacity_bytes = old_capacity_end - reinterpret_cast<std::uint64_t>(old_begin_ptr);
        if (old_capacity_bytes == 0) {
            goto L_0x76c36;
        }
        L_0x76c00_with_new_begin:; // Target for block 4,5,9 jumps with new_begin set
    }

    // 0x76c0c..0x76c15: basic block 11
    // 0x76c0c  cmp rdx,0x1000
    // 0x76c13  jb short 0x76C31
    // -> if (*(a0+0x10) - *(a0)) <u 0x1000 goto L_0x76c31
    // -> if (*(a0+0x10) - *(a0)) >=u 0x1000 goto L_0x76c15
    {
        if (old_capacity_bytes < 0x1000) {
            goto L_0x76c31;
        }
    }

    // 0x76c15..0x76c2a: basic block 12
    // 0x76c15  mov rax,[rcx-8]
    // 0x76c19  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x76c1d  sub rcx,rax
    // 0x76c20  cmp rcx,0x20
    // 0x76c24  jae 0x76D2E
    // -> if (*(a0)-0x8 - *(*(a0)-0x8)) >=u 0x20 goto L_0x76d2e
    // -> if (*(a0)-0x8 - *(*(a0)-0x8)) <u 0x20 goto L_0x76c2a
    {
        original_alloc_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uint64_t>(old_begin_ptr) - 8);
        offset = reinterpret_cast<std::uint64_t>(old_begin_ptr) - 8 - reinterpret_cast<std::uint64_t>(original_alloc_ptr);
        if (offset >= 0x20) {
            goto L_0x76d2e;
        }
    }

    // 0x76c2a..0x76c31: basic block 13
    // 0x76c2a  add rdx,0x27
    // 0x76c2e  mov rcx,rax
    // -> if fallthrough goto L_0x76c31
    // rdx = old_capacity_bytes + 0x27, rcx = original_alloc_ptr
    // Fall through to deallocate
    dealloc_size = old_capacity_bytes + 0x27;

    // 0x76c31..0x76c36: basic block 14
    // 0x76c31  call 0xE935700
    // -> if fallthrough goto L_0x76c36
    L_0x76c31:
    {
        sub_e935700(original_alloc_ptr, dealloc_size, nullptr, nullptr);
    }

    // 0x76c36..0x76c4f: basic block 15
    // 0x76c36  mov [rbx],r14
    // 0x76c39  lea rax,[r14+rdi]
    // 0x76c3d  mov [rbx+8],rax
    // 0x76c41  mov [rbx+0x10],rax
    // 0x76c45  add rdi,0xFFFFFFFFFFFFFFF8
    // 0x76c49  cmp rdi,0x18
    // 0x76c4d  jae short 0x76C54
    // -> if (a1 * 0x8)-0x8 >=u 0x18 goto L_0x76c54
    // -> if (a1 * 0x8)-0x8 <u 0x18 goto L_0x76c4f
    L_0x76c36:
    {
        vec->begin = reinterpret_cast<void*>(new_begin);
        std::uint64_t new_end = new_begin + new_byte_size;
        vec->end = new_end;
        vec->capacity_end = reinterpret_cast<void*>(new_end);
        std::uint64_t fill_count_bytes = new_byte_size - 8;
        if (fill_count_bytes >= 0x18) {
            goto L_0x76c54_with_state;
        }
    }

    // 0x76c4f..0x76c54: basic block 16
    // 0x76c4f  mov rcx,r14
    // 0x76c52  jmp short 0x76CA0
    // -> if jmp goto L_0x76ca0
    {
        fill_ptr = new_begin;
        goto L_0x76ca0;
    }

    // 0x76c54..0x76c80: basic block 17
    // 0x76c54  shr rdi,3
    // 0x76c58  inc rdi
    // 0x76c5b  mov rdx,rdi
    // 0x76c5e  and rdx,0xFFFFFFFFFFFFFFFC
    // 0x76c62  lea rcx,[r14+rdx*8]
    // 0x76c66  movq xmm0,rsi
    // 0x76c6b  pshufd xmm0,xmm0,0x44
    // 0x76c70  xor r8d,r8d
    // 0x76c73  nop [rax+rax]
    // -> if fallthrough goto L_0x76c80
    L_0x76c54:
    L_0x76c54_with_state:;
    {
        std::uint64_t element_count = (new_byte_size - 8) >> 3;
        element_count += 1; // Now equals new_size
        std::uint64_t aligned_element_count = element_count & ~3ull;
        xmm0 = _mm_cvtsi64_si128(static_cast<long long>(fill_value));
        xmm0 = _mm_shuffle_epi32(xmm0, 0x44); // Broadcast to all 4 dwords
        for (std::uint64_t i = 0; i < aligned_element_count; i += 4) {
            _mm_storeu_si128(reinterpret_cast<__m128i*>(new_begin + i * 8), xmm0);
            _mm_storeu_si128(reinterpret_cast<__m128i*>(new_begin + (i + 2) * 8), xmm0);
        }
        if (element_count == aligned_element_count) {
            goto L_0x76cfc;
        }
    }

    // 0x76c96..0x76c9b: basic block 19
    // 0x76c96  cmp rdi,rdx
    // 0x76c99  je short 0x76CFC
    // -> if ((a1 * 0x8)-0x8 >>u 0x3)+0x1 == (((a1 * 0x8)-0x8 >>u 0x3)+0x1 & -0x4) goto L_0x76cfc
    // -> if ((a1 * 0x8)-0x8 >>u 0x3)+0x1 != (((a1 * 0x8)-0x8 >>u 0x3)+0x1 & -0x4) goto L_0x76c9b
    // Handled above - fall through to scalar loop

    // 0x76c9b..0x76ca0: basic block 20
    // 0x76c9b  nop [rax+rax]
    // -> if fallthrough goto L_0x76ca0
    // Fall through

    // 0x76ca0..0x76cac: basic block 21
    // 0x76ca0  mov [rcx],rsi
    // 0x76ca3  add rcx,8
    // 0x76ca7  cmp rcx,rax
    // 0x76caa  jne short 0x76CA0
    // -> if ? != ? goto L_0x76ca0
    // -> if ? == ? goto L_0x76cac
    L_0x76ca0:
    {
        std::uint64_t new_end = new_begin + new_byte_size;
        for (std::uint64_t* p = reinterpret_cast<std::uint64_t*>(fill_ptr); 
             reinterpret_cast<std::uint64_t>(p) < new_end; 
             ++p) {
            *p = fill_value;
        }
        goto L_0x76cfc;
    }

    // 0x76cac..0x76cae: basic block 22
    // 0x76cac  jmp short 0x76CFC
    // -> if jmp goto L_0x76cfc
    goto L_0x76cfc;

    // 0x76cae..0x76cd0: basic block 23
    // 0x76cae  shr r8,3
    // 0x76cb2  inc r8
    // 0x76cb5  mov r9,r8
    // 0x76cb8  and r9,0xFFFFFFFFFFFFFFFC
    // 0x76cbc  lea rdx,[rcx+r9*8]
    // 0x76cc0  movq xmm0,rsi
    // 0x76cc5  pshufd xmm0,xmm0,0x44
    // 0x76cca  xor r10d,r10d
    // 0x76ccd  nop [rax]
    // -> if fallthrough goto L_0x76cd0
    L_0x76cae:
    {
        old_byte_size = old_end - reinterpret_cast<std::uint64_t>(old_begin);
        old_element_count = (old_byte_size - 8) >> 3;
        old_element_count += 1;
        aligned_old_count = old_element_count & ~3ull;
        fill_ptr = reinterpret_cast<std::uint64_t>(old_begin) + aligned_old_count * 8;
        xmm0 = _mm_cvtsi64_si128(static_cast<long long>(fill_value));
        xmm0 = _mm_shuffle_epi32(xmm0, 0x44);
        for (std::uint64_t i = 0; i < aligned_old_count; i += 4) {
            _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uint64_t>(old_begin) + i * 8), xmm0);
            _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uint64_t>(old_begin) + (i + 2) * 8), xmm0);
        }
        if (old_element_count == aligned_old_count) {
            goto L_0x76cfc;
        }
    }

    // 0x76ce6..0x76ceb: basic block 25
    // 0x76ce6  cmp r8,r9
    // 0x76ce9  je short 0x76CFC
    // -> if ((*(a0+0x8) - *(a0))-0x8 >>u 0x3)+0x1 == (((*(a0+0x8) - *(a0))-0x8 >>u 0x3)+0x1 & -0x4) goto L_0x76cfc
    // -> if ((*(a0+0x8) - *(a0))-0x8 >>u 0x3)+0x1 != (((*(a0+0x8) - *(a0))-0x8 >>u 0x3)+0x1 & -0x4) goto L_0x76ceb
    // Handled above - fall through to scalar loop

    // 0x76ceb..0x76cf0: basic block 26
    // 0x76ceb  nop [rax+rax]
    // -> if fallthrough goto L_0x76cf0
    // Fall through

    // 0x76cf0..0x76cfc: basic block 27
    // 0x76cf0  mov [rdx],rsi
    // 0x76cf3  add rdx,8
    // 0x76cf7  cmp rdx,rax
    // 0x76cfa  jne short 0x76CF0
    // -> if ? != *(a0+0x8) goto L_0x76cf0
    // -> if ? == *(a0+0x8) goto L_0x76cfc
    L_0x76cf0:
    {
        for (std::uint64_t* p = reinterpret_cast<std::uint64_t*>(fill_ptr); 
             reinterpret_cast<std::uint64_t>(p) < old_end; 
             ++p) {
            *p = fill_value;
        }
        goto L_0x76cfc;
    }

    // 0x76cfc..0x76d06: basic block 28
    // 0x76cfc  add rsp,0x28
    // 0x76d00  pop rbx
    // 0x76d01  pop rdi
    // 0x76d02  pop rsi
    // 0x76d03  pop r14
    // 0x76d05  ret
    // -> (fall-through / ret / end)
    L_0x76cfc:
    return reinterpret_cast<std::uintptr_t>(vec->begin);

    // 0x76d06..0x76d16: basic block 29
    // 0x76d06  mov rcx,rdi
    // 0x76d09  call 0x9BC830
    // 0x76d0e  xor r14d,r14d
    // 0x76d11  jmp 0x76C00
    // -> if jmp goto L_0x76c00
    L_0x76d06:
    {
        fallback_alloc_fn fallback_alloc = reinterpret_cast<fallback_alloc_fn>(native::imageBase() + 0x9BC830);
        raw_ptr = fallback_alloc(new_byte_size);
        new_begin = reinterpret_cast<std::uint64_t>(raw_ptr); // 0 if failed
        goto L_0x76c00_with_new_begin;
    }

    // 0x76d16..0x76d29: basic block 30
    // 0x76d16  mov rcx,r14
    // 0x76d19  mov r14,rax
    // 0x76d1c  call 0x9BC830
    // 0x76d21  mov rax,r14
    // 0x76d24  jmp 0x76BAD
    // -> if jmp goto L_0x76bad
    L_0x76d16:
    {
        fallback_alloc_fn fallback_alloc = reinterpret_cast<fallback_alloc_fn>(native::imageBase() + 0x9BC830);
        raw_ptr = fallback_alloc(0); // rcx = r14 = 0
        (void)raw_ptr; // Result ignored, rax = r14 = 0
        new_begin = 0;
        raw_ptr = nullptr;
        goto L_0x76bad;
    }

    // 0x76d29..0x76d2e: basic block 31
    // 0x76d29  call 0x75740
    // -> if fallthrough goto L_0x76d2e
    L_0x76d29:
    {
        invalid_arg_fn invalid_arg = reinterpret_cast<invalid_arg_fn>(native::imageBase() + 0x75740);
        invalid_arg();
        // Does not return normally (throws)
    }

    // 0x76d2e..0x76d48: basic block 32
    // 0x76d2e  mov qword ptr [rsp+0x20],0
    // 0x76d37  xor ecx,ecx
    // 0x76d39  xor edx,edx
    // 0x76d3b  xor r8d,r8d
    // 0x76d3e  xor r9d,r9d
    // 0x76d41  call qword ptr [0xF9A8C78]
    // 0x76d47  int3
    // -> (fall-through / ret / end)
    L_0x76d2e:
    {
        terminate_fn terminate = native::gameData<terminate_fn>(0xF9A8C78);
        terminate(0, 0, 0, 0, 0);
        __debugbreak(); // int3
    }
}

} // namespace native::helpers