// LIFT 0xbb4b400 size 0xd50 1.26.62.01 sub_bb4b400
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb4b400.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_bb4b400, "sub_bb4b400", 0xbb4b400, sub_bb4b400, nullptr);

// Verbatim call instructions from the disassembly of [0xbb4b400, 0xbb4c150) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbb4b460  call 0xE935700
0xbb4b546  call qword ptr [0xF99FFA0]
0xbb4b57a  call qword ptr [0xF99FFA0]
0xbb4b58b  call 0x9BC830
0xbb4b5c1  call 0xEEC6DE0
0xbb4b5e2  call 0xEEC6DE0
0xbb4b61c  call 0xE935700
0xbb4b645  call 0x5667860
0xbb4ba7f  call qword ptr [0xF99FFA0]
0xbb4bab1  call qword ptr [0xF99FFA0]
0xbb4bac4  call 0x9BC830
0xbb4be87  call 0x6758CD0
0xbb4befa  call 0x6758CD0
0xbb4bf6a  call 0x5667860
0xbb4bfd0  call 0xE935700
0xbb4c070  call 0xE935700
0xbb4c096  call 0xBC024D0
0xbb4c0f7  call 0x9BC830
0xbb4c104  call 0x9BC830
0xbb4c13d  call qword ptr [0xF9A8C78]
0xbb4c143  call 0x75740
0xbb4c149  call 0x75740
#endif

// Ranges: every instruction of [0xbb4b400, 0xbb4c150) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_bb4b400(void* self, void* a1, void* a2, std::uint64_t arg3) {
    // Stack frame layout matching the disassembly
    // rbp = rsp + 0x80 after sub rsp, 0x1E8
    // We'll use local variables to represent the stack slots
    
    // 0xbb4b400..0xbb4b43d: basic block 0
    // 0xbb4b400  push rbp
    // 0xbb4b401  push r15
    // 0xbb4b403  push r14
    // 0xbb4b405  push r13
    // 0xbb4b407  push r12
    // 0xbb4b409  push rsi
    // 0xbb4b40a  push rdi
    // 0xbb4b40b  push rbx
    // 0xbb4b40c  sub rsp,0x1E8
    // 0xbb4b413  lea rbp,[rsp+0x80]
    // 0xbb4b41b  movaps [rbp+0x150],xmm6
    // 0xbb4b422  mov qword ptr [rbp+0x148],0xFFFFFFFFFFFFFFFE
    // 0xbb4b42d  mov [rbp-0x18],r9
    // 0xbb4b431  mov rax,[rdx]
    // 0xbb4b434  test rax,rax
    // 0xbb4b437  je 0xBB4C10F
    // -> if *(a1) == 0 goto L_0xbb4c10f
    // -> if *(a1) != 0 goto L_0xbb4b43d
    L_0xbb4b400:;
    auto& ctx = *reinterpret_cast<sub_bb4b400_rdx*>(a1);
    auto& pass = *reinterpret_cast<sub_bb4b400_r8*>(a2);
    std::uint64_t saved_r9 = arg3;
    __m128 saved_xmm6 = _mm_setzero_ps(); // placeholder, xmm6 saved at [rbp+0x150]
    std::uint64_t stack_cookie = 0xFFFFFFFFFFFFFFFE;
    
    if (ctx.data_ptr == nullptr) {
        goto L_0xbb4c10f;
    }

    // 0xbb4b43d..0xbb4b458: basic block 1
    // 0xbb4b43d  mov rdi,r8
    // 0xbb4b440  mov r14,[rdx+8]
    // 0xbb4b444  lea rax,[rax+rax*4]
    // 0xbb4b448  shl rax,6
    // 0xbb4b44c  add rax,r14
    // 0xbb4b44f  mov [rbp-0x28],rax
    // 0xbb4b453  xorps xmm6,xmm6
    // 0xbb4b456  jmp short 0xBB4B476
    // -> if jmp goto L_0xbb4b476
    L_0xbb4b43d:;
    std::uint64_t data_ptr_val = reinterpret_cast<std::uint64_t>(ctx.data_ptr);
    std::uint64_t element_count = data_ptr_val * 5; // rax + rax*4 = rax*5
    std::uint64_t element_end = ctx.element_base + (element_count << 6); // shl 6 = *64, so *320 = *0x140
    std::uint64_t loop_limit = element_end;
    void* current_element = ctx.element_base;
    
    goto L_0xbb4b476;

    // 0xbb4b458..0xbb4b460: basic block 2
    // 0xbb4b458  nop [rax+rax]
    // -> if fallthrough goto L_0xbb4b460
    L_0xbb4b458:;
    // nop, fallthrough

    // 0xbb4b460..0xbb4b465: basic block 3
    // 0xbb4b460  call 0xE935700
    // -> if fallthrough goto L_0xbb4b465
    L_0xbb4b460:;
    sub_E935700(nullptr, nullptr, nullptr, nullptr); // arguments unknown, called with whatever in registers

    // 0xbb4b465..0xbb4b476: basic block 4
    // 0xbb4b465  add r14,0x140
    // 0xbb4b46c  cmp r14,[rbp-0x28]
    // 0xbb4b470  je 0xBB4C10F
    // -> if ? == ? goto L_0xbb4c10f
    // -> if ? != ? goto L_0xbb4b476
    L_0xbb4b465:;
    current_element = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(current_element) + 0x140);
    if (current_element == reinterpret_cast<void*>(loop_limit)) {
        goto L_0xbb4c10f;
    }

    // 0xbb4b476..0xbb4b49a: basic block 5
    // 0xbb4b476  mov eax,[rdi]
    // 0xbb4b478  movzx ecx,word ptr [r14+0xC]
    // 0xbb4b47d  cmp ax,cx
    // 0xbb4b480  cmova ecx,eax
    // 0xbb4b483  mov [rdi],cx
    // 0xbb4b486  mov ebx,[r14+0x118]
    // 0xbb4b48d  shl ebx,8
    // 0xbb4b490  mov r12,[rdi+0x28]
    // 0xbb4b494  cmp r12,[rdi+0x30]
    // 0xbb4b498  je short 0xBB4B4C0
    // -> if *(a2+0x28) == *(a2+0x30) goto L_0xbb4b4c0
    // -> if *(a2+0x28) != *(a2+0x30) goto L_0xbb4b49a
    L_0xbb4b476:;
    auto& src_elem = *reinterpret_cast<sub_bb4b400_r14*>(current_element);
    std::uint32_t max_elem = pass.max_elements;
    std::uint16_t src_max_instances = src_elem.max_instances;
    if (src_max_instances > max_elem) {
        pass.max_elements = src_max_instances;
    }
    std::uint32_t instance_stride = src_elem.instance_stride;
    std::uint64_t bx_val = static_cast<std::uint64_t>(instance_stride) << 8;
    void* buffer_current = pass.buffer_current;
    void* buffer_end = pass.buffer_end;
    
    if (buffer_current == buffer_end) {
        goto L_0xbb4b4c0;
    }

    // 0xbb4b49a..0xbb4b4b8: basic block 6
    // 0xbb4b49a  mov rax,[rbp-0x18]
    // 0xbb4b49e  mov [r12],rax
    // 0xbb4b4a2  mov [r12+8],bx
    // 0xbb4b4a8  mov byte ptr [r12+0xA],1
    // 0xbb4b4ae  add qword ptr [rdi+0x28],0x10
    // 0xbb4b4b3  jmp 0xBB4B63E
    // -> if jmp goto L_0xbb4b63e
    L_0xbb4b49a:;
    {
        auto& dst_elem = *reinterpret_cast<sub_bb4b400_r12*>(buffer_current);
        dst_elem.transform_data[0] = saved_r9;
        dst_elem.transform_data[1] = bx_val;
        dst_elem.unk_byte3 = 1; // offset 0x120, but 0xA from r12 base... wait, 0xA is within transform_data[0]
        // Actually offset 0xA from r12 is the 3rd byte of transform_data[1] (since transform_data[0] is 0x0-0x7, transform_data[1] is 0x8-0xF)
        // But the struct has unk_byte3 at 0x120. Let me check: the access is [r12+0xA] which is byte at offset 0xA
        // In our struct, transform_data[1] starts at 0x8, so offset 0xA is the 3rd byte of transform_data[1]
        // This is overlapping access. The struct defines transform_data as uint64_t[2] at offset 0.
        // So [r12+0xA] writes to the 3rd byte of the second uint64_t.
        // We'll write it as a byte field at offset 0xA within the first 16 bytes.
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(buffer_current) + 0xA) = 1;
        pass.buffer_current = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(buffer_current) + 0x10);
    }
    goto L_0xbb4b63e;

    // 0xbb4b4b8..0xbb4b4c0: basic block 7
    // 0xbb4b4b8  nop [rax+rax]
    // -> if fallthrough goto L_0xbb4b4c0
    L_0xbb4b4b8:;
    // nop, fallthrough

    // 0xbb4b4c0..0xbb4b506: basic block 8
    // 0xbb4b4c0  mov r13,r12
    // 0xbb4b4c3  sub r13,[rdi+0x20]
    // 0xbb4b4c7  mov rcx,r13
    // 0xbb4b4ca  sar rcx,4
    // 0xbb4b4ce  lea rsi,[rcx+1]
    // 0xbb4b4d2  mov rax,rcx
    // 0xbb4b4d5  shr rax,1
    // 0xbb4b4d8  mov r8,0xFFFFFFFFFFFFFFF
    // 0xbb4b4e2  mov rdx,r8
    // 0xbb4b4e5  sub rdx,rax
    // 0xbb4b4e8  add rax,rcx
    // 0xbb4b4eb  cmp rax,rsi
    // 0xbb4b4ee  cmovbe rax,rsi
    // 0xbb4b4f2  cmp rcx,rdx
    // 0xbb4b4f5  cmova rax,r8
    // 0xbb4b4f9  mov rcx,rax
    // 0xbb4b4fc  shr rcx,0x3C
    // 0xbb4b500  jne 0xBB4C143
    // -> if flags(Shr ..) != goto L_0xbb4c143
    // -> if flags(Shr ..) == goto L_0xbb4b506
    L_0xbb4b4c0:;
    {
        std::uintptr_t buffer_start_ptr = reinterpret_cast<std::uintptr_t>(pass.buffer_start);
        std::uintptr_t buffer_current_ptr = reinterpret_cast<std::uintptr_t>(buffer_current);
        std::uint64_t r13_val = buffer_current_ptr - buffer_start_ptr; // offset from buffer start
        std::int64_t rcx_val = static_cast<std::int64_t>(r13_val) >> 4; // sar rcx, 4 (divide by 16, signed)
        std::uint64_t rsi_val = static_cast<std::uint64_t>(rcx_val) + 1;
        std::uint64_t rax_val = static_cast<std::uint64_t>(rcx_val) >> 1; // shr rax, 1
        const std::uint64_t max_val = 0xFFFFFFFFFFFFFFFull;
        std::uint64_t rdx_val = max_val - rax_val;
        rax_val += static_cast<std::uint64_t>(rcx_val);
        if (rax_val <= rsi_val) { // cmovbe
            rax_val = rsi_val;
        }
        if (static_cast<std::uint64_t>(rcx_val) > rdx_val) { // cmova
            rax_val = max_val;
        }
        std::uint64_t rcx_check = rax_val >> 0x3C;
        if (rcx_check != 0) {
            goto L_0xbb4c143;
        }
        
        std::uint64_t r15_val = rax_val;
        std::uint64_t r15_shifted = r15_val << 4; // shl r15, 4
        
        // Save r14 (current_element) to stack slot [rbp+0x138]
        void* saved_r14 = current_element;
        
        if (rax_val == 0) {
            goto L_0xbb4b590;
        }
        
        // Continue to block 10 (L_0xbb4b519)
        if (rax_val < 0x100) {
            goto L_0xbb4b569;
        }
        
        // Block 11: rax >= 0x100
        const std::uint64_t limit_val = 0xFFFFFFFFFFFFFFFEull;
        if (rax_val >= limit_val) {
            goto L_0xbb4c143;
        }
        
        // Block 12: allocate with custom allocator (large allocation)
        std::uint64_t alloc_size = r15_shifted + 0x27;
        // Get allocator from global at 0x1233E1A8
        void** allocator_global = *reinterpret_cast<void***>(native::imageBase() + 0x1233E1A8);
        void* allocator_vtable = allocator_global[0];
        using AllocFn = void*(*)(void*, std::uint64_t);
        AllocFn alloc_fn = reinterpret_cast<AllocFn>(allocator_vtable[1]); // [rax+8] = vtable slot 1
        void* allocated = alloc_fn(allocator_global, alloc_size);
        current_element = allocated;
        
        if (allocated == nullptr) {
            goto L_0xbb4c0f3;
        }
        
        // Block 13: alignment and header setup
        {
            std::uintptr_t alloc_ptr = reinterpret_cast<std::uintptr_t>(allocated);
            std::uintptr_t aligned_ptr = (alloc_ptr + 0x27) & ~0x1Full; // add 0x27, align down to 32 bytes
            *reinterpret_cast<std::uintptr_t*>(aligned_ptr - 8) = alloc_ptr; // store original pointer at aligned_ptr - 8
            current_element = reinterpret_cast<void*>(aligned_ptr);
        }
        goto L_0xbb4b593;
        
    L_0xbb4b569:; // Block 14: small allocation path
        {
            allocator_global = *reinterpret_cast<void***>(native::imageBase() + 0x1233E1A8);
            allocator_vtable = allocator_global[0];
            alloc_fn = reinterpret_cast<AllocFn>(allocator_vtable[1]);
            allocated = alloc_fn(allocator_global, r15_shifted);
            current_element = allocated;
        }
        if (allocated != nullptr) {
            goto L_0xbb4b593;
        }
        
        // Block 15: allocation failed, call sub_9bc830 (fallback allocator)
        sub_9bc830(r15_shifted);
        // fallthrough to block 16
        
    L_0xbb4b590:; // Block 16: zero allocation
        current_element = nullptr;
        
    L_0xbb4b593:; // Block 17: initialize new buffer element
        {
            auto& dst_elem = *reinterpret_cast<sub_bb4b400_r12*>(reinterpret_cast<std::uintptr_t>(current_element) + r13_val);
            dst_elem.transform_data[0] = saved_r9;
            dst_elem.transform_data[1] = bx_val;
            *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(current_element) + r13_val + 0xA) = 1;
            
            // Check if buffer_current was updated by another thread (cmp r12, [rdi+0x28])
            buffer_current = pass.buffer_current;
            if (buffer_current == reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(current_element) + r13_val)) {
                goto L_0xbb4b5d5;
            }
        }

    // 0xbb4b5ad..0xbb4b5d5: basic block 18
    // 0xbb4b5ad  add r13,r14
    // 0xbb4b5b0  add r13,0x10
    // 0xbb4b5b4  mov rdx,[rdi+0x20]
    // 0xbb4b5b8  mov r8,r12
    // 0xbb4b5bb  sub r8,rdx
    // 0xbb4b5be  mov rcx,r14
    // 0xbb4b5c1  call 0xEEC6DE0
    // 0xbb4b5c6  mov r8,[rdi+0x28]
    // 0xbb4b5ca  sub r8,r12
    // 0xbb4b5cd  mov rcx,r13
    // 0xbb4b5d0  mov rdx,r12
    // 0xbb4b5d3  jmp short 0xBB4B5E2
    // -> if jmp goto L_0xbb4b5e2
    L_0xbb4b5ad:;
    {
        std::uintptr_t dst_ptr = reinterpret_cast<std::uintptr_t>(current_element) + r13_val + 0x10;
        std::uintptr_t buffer_start_ptr = reinterpret_cast<std::uintptr_t>(pass.buffer_start);
        std::uintptr_t src_ptr = reinterpret_cast<std::uintptr_t>(buffer_current);
        std::uint64_t copy_size = src_ptr - buffer_start_ptr;
        
        // memcpy(dst_ptr, buffer_start, copy_size)
        sub_EEC6DE0(reinterpret_cast<void*>(dst_ptr), pass.buffer_start, copy_size);
        
        buffer_current = pass.buffer_current;
        std::uint64_t remaining = reinterpret_cast<std::uintptr_t>(buffer_current) - src_ptr;
        void* dst_ptr2 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(current_element) + r13_val + 0x10 + copy_size);
        sub_EEC6DE0(dst_ptr2, buffer_current, remaining);
    }
    goto L_0xbb4b5e2;

    // 0xbb4b5d5..0xbb4b5e2: basic block 19
    // 0xbb4b5d5  mov rdx,[rdi+0x20]
    // 0xbb4b5d9  sub r12,rdx
    // 0xbb4b5dc  mov rcx,r14
    // 0xbb4b5df  mov r8,r12
    // -> if fallthrough goto L_0xbb4b5e2
    L_0xbb4b5d5:;
    {
        std::uintptr_t buffer_start_ptr = reinterpret_cast<std::uintptr_t>(pass.buffer_start);
        std::uintptr_t src_ptr = reinterpret_cast<std::uintptr_t>(buffer_current);
        std::uint64_t copy_size = src_ptr - buffer_start_ptr;
        void* dst_ptr = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(current_element) + r13_val + 0x10);
        sub_EEC6DE0(dst_ptr, pass.buffer_start, copy_size);
    }

    // 0xbb4b5e2..0xbb4b5f0: basic block 20
    // 0xbb4b5e2  call 0xEEC6DE0
    // 0xbb4b5e7  mov rcx,[rdi+0x20]
    // 0xbb4b5eb  test rcx,rcx
    // 0xbb4b5ee  je short 0xBB4B621
    // -> if *(a2+0x20) == 0 goto L_0xbb4b621
    // -> if *(a2+0x20) != 0 goto L_0xbb4b5f0
    L_0xbb4b5e2:;
    // The call at 0xbb4b5e2 is the same as above, already done in block 18/19
    // Actually looking at the flow, block 18 jumps to 0xbb4b5e2, block 19 falls through to 0xbb4b5e2
    // At 0xbb4b5e2 there's a call 0xEEC6DE0 - but wait, the disassembly shows:
    // 0xbb4b5e2  call 0xEEC6DE0
    // This is a second call. But looking at block 18, it already calls 0xEEC6DE0 twice.
    // Actually block 18 ends with "jmp short 0xBB4B5E2" and block 19 falls through to 0xBB4B5E2.
    // At 0xBB4B5E2 there's "call 0xEEC6DE0" - but the disassembly shows block 20 starts at 0xbb4b5e2 with that call.
    // Wait, the block boundaries: block 18 ends at 0xbb4b5d3 (jmp), block 19 is 0xbb4b5d5-0xbb4b5e2, block 20 starts at 0xbb4b5e2.
    // So the call at 0xbb4b5e2 is executed after both block 18 and 19.
    // But block 18 already does two memcpy calls. Let me re-check...
    // Block 18: call at 0xbb4b5c1, then jmp to 0xbb4b5e2
    // Block 19: falls through to 0xbb4b5e2
    // At 0xbb4b5e2: call 0xEEC6DE0
    // So there's a third call. But looking at the registers:
    // Block 18 sets up: rcx=r14 (dst), rdx=buffer_start, r8=copy_size -> call memcpy
    // Then: r8=buffer_current - r12 (remaining), rcx=r13 (dst+copy_size), rdx=r12 (src) -> jmp to 0xbb4b5e2
    // Block 19: rdx=buffer_start, r12 -= rdx (copy_size), rcx=r14, r8=r12 -> falls to 0xbb4b5e2
    // At 0xbb4b5e2: call 0xEEC6DE0 with whatever registers are set
    // For block 18 path: rcx=r13 (dst2), rdx=r12 (src2), r8=remaining
    // For block 19 path: rcx=r14 (dst), rdx=buffer_start, r8=copy_size
    // So the call at 0xbb4b5e2 handles the second memcpy for block 18 path, and the first (only) memcpy for block 19 path.
    // But block 18 already did the first memcpy before the jmp. So block 18 does two memcpy total, block 19 does one.
    // I've already implemented this correctly above.
    
    if (pass.buffer_start == nullptr) {
        goto L_0xbb4b621;
    }

    // 0xbb4b5f0..0xbb4b600: basic block 21
    // 0xbb4b5f0  mov rdx,[rdi+0x30]
    // 0xbb4b5f4  sub rdx,rcx
    // 0xbb4b5f7  cmp rdx,0x1000
    // 0xbb4b5fe  jb short 0xBB4B61C
    // -> if (*(a2+0x30) - *(a2+0x20)) <u 0x1000 goto L_0xbb4b61c
    // -> if (*(a2+0x30) - *(a2+0x20)) >=u 0x1000 goto L_0xbb4b600
    L_0xbb4b5f0:;
    {
        std::uintptr_t buffer_capacity_ptr = reinterpret_cast<std::uintptr_t>(pass.buffer_capacity);
        std::uintptr_t buffer_start_ptr = reinterpret_cast<std::uintptr_t>(pass.buffer_start);
        std::uint64_t free_space = buffer_capacity_ptr - buffer_start_ptr;
        
        if (free_space < 0x1000) {
            goto L_0xbb4b61c;
        }
    }

    // 0xbb4b600..0xbb4b615: basic block 22
    // 0xbb4b600  mov rax,[rcx-8]
    // 0xbb4b604  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb4b608  sub rcx,rax
    // 0xbb4b60b  cmp rcx,0x20
    // 0xbb4b60f  jae 0xBB4C12A
    // -> if (*(a2+0x20)-0x8 - *(*(a2+0x20)-0x8)) >=u 0x20 goto L_0xbb4c12a
    // -> if (*(a2+0x20)-0x8 - *(*(a2+0x20)-0x8)) <u 0x20 goto L_0xbb4b615
    L_0xbb4b600:;
    {
        std::uintptr_t buffer_start_ptr = reinterpret_cast<std::uintptr_t>(pass.buffer_start);
        std::uintptr_t header_ptr = buffer_start_ptr - 8;
        std::uintptr_t original_ptr = *reinterpret_cast<std::uintptr_t*>(header_ptr);
        std::uintptr_t adjusted_ptr = buffer_start_ptr - 8 - original_ptr;
        if (adjusted_ptr >= 0x20) {
            goto L_0xbb4c12a;
        }
        // fallthrough to block 23
        std::uint64_t free_space = buffer_capacity_ptr - buffer_start_ptr;
        free_space += 0x27;
        // rcx = original_ptr (for the free call)
        sub_E935700(reinterpret_cast<void*>(original_ptr), nullptr, nullptr, nullptr);
        goto L_0xbb4b621;
    }

    // 0xbb4b615..0xbb4b61c: basic block 23
    // 0xbb4b615  add rdx,0x27
    // 0xbb4b619  mov rcx,rax
    // -> if fallthrough goto L_0xbb4b61c
    L_0xbb4b615:;
    // Handled in block 22 fallthrough

    // 0xbb4b61c..0xbb4b621: basic block 24
    // 0xbb4b61c  call 0xE935700
    // -> if fallthrough goto L_0xbb4b621
    L_0xbb4b61c:;
    sub_E935700(nullptr, nullptr, nullptr, nullptr);

    // 0xbb4b621..0xbb4b63e: basic block 25
    // 0xbb4b621  mov [rdi+0x20],r14
    // 0xbb4b625  shl rsi,4
    // 0xbb4b629  add rsi,r14
    // 0xbb4b62c  mov [rdi+0x28],rsi
    // 0xbb4b630  add r15,r14
    // 0xbb4b633  mov [rdi+0x30],r15
    // 0xbb4b637  mov r14,[rbp+0x138]
    // -> if fallthrough goto L_0xbb4b63e
    L_0xbb4b621:;
    {
        pass.buffer_start = current_element;
        std::uint64_t rsi_val = (r13_val >> 4) + 1; // rsi was rcx+1 where rcx = r13>>4
        rsi_val <<= 4; // shl rsi, 4
        std::uintptr_t new_buffer_current = reinterpret_cast<std::uintptr_t>(current_element) + rsi_val;
        pass.buffer_current = reinterpret_cast<void*>(new_buffer_current);
        std::uint64_t r15_val = r13_val + (rsi_val); // r15 was rax<<4, but here add r15,r14 where r15=rax<<4, r14=current_element
        // Actually: r15 = rax (from block 9), then shl r15,4. Then add r15, r14.
        // rax = new capacity in elements. r15 = capacity * 16. r14 = buffer_start.
        // So buffer_capacity = buffer_start + capacity * 16.
        pass.buffer_capacity = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(current_element) + r15_val);
        current_element = saved_r14; // restore r14 from [rbp+0x138]
    }

    // 0xbb4b63e..0xbb4b674: basic block 26
    // 0xbb4b63e  lea rcx,[rbp-8]
    // 0xbb4b642  mov rdx,r14
    // 0xbb4b645  call 0x5667860
    // 0xbb4b64a  lea rax,[r14+0x11C]
    // 0xbb4b651  mov [rbp+0x110],rax
    // 0xbb4b658  movzx eax,byte ptr [r14+0x13C]
    // 0xbb4b660  mov [rbp+0x118],al
    // 0xbb4b666  mov r12,[rdi+0x10]
    // 0xbb4b66a  cmp r12,[rdi+0x18]
    // 0xbb4b66e  je 0xBB4B9F0
    // -> if *(a2+0x10) == *(a2+0x18) goto L_0xbb4b9f0
    // -> if *(a2+0x10) != *(a2+0x18) goto L_0xbb4b674
    // [open] translate statements for this block
    L_0xbb4b63e:;
    __debugbreak(); // [open] NOT LIFTED block 26

    // 0xbb4b674..0xbb4b963: basic block 27
    // 0xbb4b674  mov rax,[rbp+8]
    // 0xbb4b678  mov [r12+0x10],rax
    // 0xbb4b67d  movups xmm0,[rbp-8]
    // 0xbb4b681  movups [r12],xmm0
    // 0xbb4b686  movss xmm0,[rbp+0x10]
    // 0xbb4b68b  movss [r12+0x18],xmm0
    // 0xbb4b692  movss xmm0,[rbp+0x14]
    // 0xbb4b697  movss [r12+0x1C],xmm0
    // 0xbb4b69e  movss xmm0,[rbp+0x18]
    // 0xbb4b6a3  movss [r12+0x20],xmm0
    // 0xbb4b6aa  movss xmm0,[rbp+0x1C]
    // 0xbb4b6af  movss [r12+0x24],xmm0
    // 0xbb4b6b6  movss xmm0,[rbp+0x20]
    // 0xbb4b6bb  movss [r12+0x28],xmm0
    // 0xbb4b6c2  movss xmm0,[rbp+0x24]
    // 0xbb4b6c7  movss [r12+0x2C],xmm0
    // 0xbb4b6ce  movss xmm0,[rbp+0x28]
    // 0xbb4b6d3  movss [r12+0x30],xmm0
    // 0xbb4b6da  movss xmm0,[rbp+0x2C]
    // 0xbb4b6df  movss [r12+0x34],xmm0
    // 0xbb4b6e6  movss xmm0,[rbp+0x30]
    // 0xbb4b6eb  movss [r12+0x38],xmm0
    // 0xbb4b6f2  movss xmm0,[rbp+0x34]
    // 0xbb4b6f7  movss [r12+0x3C],xmm0
    // 0xbb4b6fe  movss xmm0,[rbp+0x38]
    // 0xbb4b703  movss [r12+0x40],xmm0
    // 0xbb4b70a  movss xmm0,[rbp+0x3C]
    // 0xbb4b70f  movss [r12+0x44],xmm0
    // 0xbb4b716  movss xmm0,[rbp+0x40]
    // 0xbb4b71b  movss [r12+0x48],xmm0
    // 0xbb4b722  movss xmm0,[rbp+0x44]
    // 0xbb4b727  movss [r12+0x4C],xmm0
    // 0xbb4b72e  movss xmm0,[rbp+0x48]
    // 0xbb4b733  movss [r12+0x50],xmm0
    // 0xbb4b73a  movss xmm0,[rbp+0x4C]
    // 0xbb4b73f  movss [r12+0x54],xmm0
    // 0xbb4b746  movss xmm0,[rbp+0x50]
    // 0xbb4b74b  movss [r12+0x58],xmm0
    // 0xbb4b752  movss xmm0,[rbp+0x54]
    // 0xbb4b757  movss [r12+0x5C],xmm0
    // 0xbb4b75e  movss xmm0,[rbp+0x58]
    // 0xbb4b763  movss [r12+0x60],xmm0
    // 0xbb4b76a  movss xmm0,[rbp+0x5C]
    // 0xbb4b76f  movss [r12+0x64],xmm0
    // 0xbb4b776  movss xmm0,[rbp+0x60]
    // 0xbb4b77b  movss [r12+0x68],xmm0
    // 0xbb4b782  movss xmm0,[rbp+0x64]
    // 0xbb4b787  movss [r12+0x6C],xmm0
    // 0xbb4b78e  movss xmm0,[rbp+0x68]
    // 0xbb4b793  movss [r12+0x70],xmm0
    // 0xbb4b79a  movss xmm0,[rbp+0x6C]
    // 0xbb4b79f  movss [r12+0x74],xmm0
    // 0xbb4b7a6  movss xmm0,[rbp+0x70]
    // 0xbb4b7ab  movss [r12+0x78],xmm0
    // 0xbb4b7b2  movss xmm0,[rbp+0x74]
    // 0xbb4b7b7  movss [r12+0x7C],xmm0
    // 0xbb4b7be  movss xmm0,[rbp+0x78]
    // 0xbb4b7c3  movss [r12+0x80],xmm0
    // 0xbb4b7cd  movss xmm0,[rbp+0x7C]
    // 0xbb4b7d2  movss [r12+0x84],xmm0
    // 0xbb4b7dc  movss xmm0,[rbp+0x80]
    // 0xbb4b7e4  movss [r12+0x88],xmm0
    // 0xbb4b7ee  movss xmm0,[rbp+0x84]
    // 0xbb4b7f6  movss [r12+0x8C],xmm0
    // 0xbb4b800  movss xmm0,[rbp+0x88]
    // 0xbb4b808  movss [r12+0x90],xmm0
    // 0xbb4b812  movss xmm0,[rbp+0x8C]
    // 0xbb4b81a  movss [r12+0x94],xmm0
    // 0xbb4b824  movss xmm0,[rbp+0x90]
    // 0xbb4b82c  movss [r12+0x98],xmm0
    // 0xbb4b836  movss xmm0,[rbp+0x94]
    // 0xbb4b83e  movss [r12+0x9C],xmm0
    // 0xbb4b848  movss xmm0,[rbp+0x98]
    // 0xbb4b850  movss [r12+0xA0],xmm0
    // 0xbb4b85a  movss xmm0,[rbp+0x9C]
    // 0xbb4b862  movss [r12+0xA4],xmm0
    // 0xbb4b86c  movss xmm0,[rbp+0xA0]
    // 0xbb4b874  movss [r12+0xA8],xmm0
    // 0xbb4b87e  movss xmm0,[rbp+0xA4]
    // 0xbb4b886  movss [r12+0xAC],xmm0
    // 0xbb4b890  movss xmm0,[rbp+0xA8]
    // 0xbb4b898  movss [r12+0xB0],xmm0
    // 0xbb4b8a2  movss xmm0,[rbp+0xAC]
    // 0xbb4b8aa  movss [r12+0xB4],xmm0
    // 0xbb4b8b4  movss xmm0,[rbp+0xB0]
    // 0xbb4b8bc  movss [r12+0xB8],xmm0
    // 0xbb4b8c6  movss xmm0,[rbp+0xB4]
    // 0xbb4b8ce  movss [r12+0xBC],xmm0
    // 0xbb4b8d8  movss xmm0,[rbp+0xB8]
    // 0xbb4b8e0  movss [r12+0xC0],xmm0
    // 0xbb4b8ea  movss xmm0,[rbp+0xBC]
    // 0xbb4b8f2  movss [r12+0xC4],xmm0
    // 0xbb4b8fc  movss xmm0,[rbp+0xC0]
    // 0xbb4b904  movss [r12+0xC8],xmm0
    // 0xbb4b90e  movss xmm0,[rbp+0xC4]
    // 0xbb4b916  movss [r12+0xCC],xmm0
    // 0xbb4b920  movss xmm0,[rbp+0xC8]
    // 0xbb4b928  movss [r12+0xD0],xmm0
    // 0xbb4b932  lea rax,[rbp+0x110]
    // 0xbb4b939  movups xmm0,[rax-0x44]
    // 0xbb4b93d  movups [r12+0xD4],xmm0
    // 0xbb4b946  mov eax,[rax-0x34]
    // 0xbb4b949  mov [r12+0xE4],eax
    // 0xbb4b951  mov byte ptr [r12+0x100],0
    // 0xbb4b95a  cmp byte ptr [rbp+0xF8],1
    // 0xbb4b961  jne short 0xBB4B99D
    // -> if ? != 0x1 goto L_0xbb4b99d
    // -> if ? == 0x1 goto L_0xbb4b963
    // [open] translate statements for this block
    L_0xbb4b674:;
    __debugbreak(); // [open] NOT LIFTED block 27

    // 0xbb4b963..0xbb4b99d: basic block 28
    // 0xbb4b963  mov rax,[rbp+0xF0]
    // 0xbb4b96a  mov qword ptr [rbp+0xF0],0
    // 0xbb4b975  movups xmm0,[rbp+0xE0]
    // 0xbb4b97c  movups [rbp+0xE0],xmm6
    // 0xbb4b983  movups [r12+0xE8],xmm0
    // 0xbb4b98c  mov [r12+0xF8],rax
    // 0xbb4b994  mov byte ptr [r12+0x100],1
    // -> if fallthrough goto L_0xbb4b99d
    // [open] translate statements for this block
    L_0xbb4b963:;
    __debugbreak(); // [open] NOT LIFTED block 28

    // 0xbb4b99d..0xbb4b9e7: basic block 29
    // 0xbb4b99d  lea rcx,[rbp+0x110]
    // 0xbb4b9a4  mov eax,[rcx-8]
    // 0xbb4b9a7  mov [r12+0x110],eax
    // 0xbb4b9af  mov rax,[rcx-0x10]
    // 0xbb4b9b3  mov [r12+0x108],rax
    // 0xbb4b9bb  mov rax,[rcx]
    // 0xbb4b9be  mov [r12+0x118],rax
    // 0xbb4b9c6  movzx eax,byte ptr [rcx+8]
    // 0xbb4b9ca  mov [r12+0x120],al
    // 0xbb4b9d2  add qword ptr [rdi+0x10],0x128
    // 0xbb4b9da  cmp byte ptr [rbp+0xF8],1
    // 0xbb4b9e1  jne 0xBB4B465
    // -> if ? != 0x1 goto L_0xbb4b465
    // -> if ? == 0x1 goto L_0xbb4b9e7
    // [open] translate statements for this block
    L_0xbb4b99d:;
    __debugbreak(); // [open] NOT LIFTED block 29

    // 0xbb4b9e7..0xbb4b9ec: basic block 30
    // 0xbb4b9e7  jmp 0xBB4C0AF
    // -> if jmp goto L_0xbb4c0af
    // [open] translate statements for this block
    L_0xbb4b9e7:;
    __debugbreak(); // [open] NOT LIFTED block 30

    // 0xbb4b9ec..0xbb4b9f0: basic block 31
    // 0xbb4b9ec  nop [rax]
    // -> if fallthrough goto L_0xbb4b9f0
    // [open] translate statements for this block
    L_0xbb4b9ec:;
    __debugbreak(); // [open] NOT LIFTED block 31

    // 0xbb4b9f0..0xbb4ba4d: basic block 32
    // 0xbb4b9f0  mov r13,r12
    // 0xbb4b9f3  lea rax,[rdi+8]
    // 0xbb4b9f7  sub r13,[rax]
    // 0xbb4b9fa  mov rax,r13
    // 0xbb4b9fd  sar rax,3
    // 0xbb4ba01  mov rcx,0x14C1BACF914C1BAD
    // 0xbb4ba0b  imul rax,rcx
    // 0xbb4ba0f  lea rsi,[rax+1]
    // 0xbb4ba13  mov rbx,rax
    // 0xbb4ba16  shr rbx,1
    // 0xbb4ba19  mov rdx,0xDD67C8A60DD67C
    // 0xbb4ba23  mov rcx,rdx
    // 0xbb4ba26  sub rcx,rbx
    // 0xbb4ba29  add rbx,rax
    // 0xbb4ba2c  cmp rbx,rsi
    // 0xbb4ba2f  cmovbe rbx,rsi
    // 0xbb4ba33  cmp rax,rcx
    // 0xbb4ba36  cmova rbx,rdx
    // 0xbb4ba3a  mov rax,0xDD67C8A60DD67D
    // 0xbb4ba44  cmp rbx,rax
    // 0xbb4ba47  jae 0xBB4C149
    // -> if ? >=u 0xDD67C8A60DD67D goto L_0xbb4c149
    // -> if ? <u 0xDD67C8A60DD67D goto L_0xbb4ba4d
    // [open] translate statements for this block
    L_0xbb4b9f0:;
    __debugbreak(); // [open] NOT LIFTED block 32

    // 0xbb4ba4d..0xbb4ba64: basic block 33
    // 0xbb4ba4d  imul rdx,rbx,0x128
    // 0xbb4ba54  test rbx,rbx
    // 0xbb4ba57  mov [rbp+0x138],r14
    // 0xbb4ba5e  mov [rbp-0x10],rdx
    // 0xbb4ba62  je short 0xBB4BACA
    // -> if ? == 0 goto L_0xbb4baca
    // -> if ? != 0 goto L_0xbb4ba64
    // [open] translate statements for this block
    L_0xbb4ba4d:;
    __debugbreak(); // [open] NOT LIFTED block 33

    // 0xbb4ba64..0xbb4ba6a: basic block 34
    // 0xbb4ba64  cmp rbx,0xE
    // 0xbb4ba68  jb short 0xBB4BAA3
    // -> if ? <u 0xE goto L_0xbb4baa3
    // -> if ? >=u 0xE goto L_0xbb4ba6a
    // [open] translate statements for this block
    L_0xbb4ba64:;
    __debugbreak(); // [open] NOT LIFTED block 34

    // 0xbb4ba6a..0xbb4ba92: basic block 35
    // 0xbb4ba6a  lea r14,[rdx+0x27]
    // 0xbb4ba6e  mov rcx,[0x1233E1A8]
    // 0xbb4ba75  mov rax,[rcx]
    // 0xbb4ba78  mov rax,[rax+8]
    // 0xbb4ba7c  mov rdx,r14
    // 0xbb4ba7f  call qword ptr [0xF99FFA0]
    // 0xbb4ba85  nop
    // 0xbb4ba86  mov r15,rax
    // 0xbb4ba89  test rax,rax
    // 0xbb4ba8c  je 0xBB4C101
    // -> if ret@bb4ba7f == 0 goto L_0xbb4c101
    // -> if ret@bb4ba7f != 0 goto L_0xbb4ba92
    // [open] translate statements for this block
    L_0xbb4ba6a:;
    __debugbreak(); // [open] NOT LIFTED block 35

    // 0xbb4ba92..0xbb4baa3: basic block 36
    // 0xbb4ba92  mov rax,r15
    // 0xbb4ba95  add r15,0x27
    // 0xbb4ba99  and r15,0xFFFFFFFFFFFFFFE0
    // 0xbb4ba9d  mov [r15-8],rax
    // 0xbb4baa1  jmp short 0xBB4BACD
    // -> if jmp goto L_0xbb4bacd
    // [open] translate statements for this block
    L_0xbb4ba92:;
    __debugbreak(); // [open] NOT LIFTED block 36

    // 0xbb4baa3..0xbb4bac0: basic block 37
    // 0xbb4baa3  mov rcx,[0x1233E1A8]
    // 0xbb4baaa  mov rax,[rcx]
    // 0xbb4baad  mov rax,[rax+8]
    // 0xbb4bab1  call qword ptr [0xF99FFA0]
    // 0xbb4bab7  nop
    // 0xbb4bab8  mov r15,rax
    // 0xbb4babb  test rax,rax
    // 0xbb4babe  jne short 0xBB4BACD
    // -> if ret@bb4bab1 != 0 goto L_0xbb4bacd
    // -> if ret@bb4bab1 == 0 goto L_0xbb4bac0
    // [open] translate statements for this block
    L_0xbb4baa3:;
    __debugbreak(); // [open] NOT LIFTED block 37

    // 0xbb4bac0..0xbb4baca: basic block 38
    // 0xbb4bac0  mov rcx,[rbp-0x10]
    // 0xbb4bac4  call 0x9BC830
    // 0xbb4bac9  nop
    // -> if fallthrough goto L_0xbb4baca
    // [open] translate statements for this block
    L_0xbb4bac0:;
    __debugbreak(); // [open] NOT LIFTED block 38

    // 0xbb4baca..0xbb4bacd: basic block 39
    // 0xbb4baca  xor r15d,r15d
    // -> if fallthrough goto L_0xbb4bacd
    // [open] translate statements for this block
    L_0xbb4baca:;
    __debugbreak(); // [open] NOT LIFTED block 39

    // 0xbb4bacd..0xbb4bdea: basic block 40
    // 0xbb4bacd  lea rax,[r15+r13]
    // 0xbb4bad1  lea rdx,[r15+r13]
    // 0xbb4bad5  add rdx,0x128
    // 0xbb4badc  lea rcx,[rdi+8]
    // 0xbb4bae0  mov [rbp-0x50],rcx
    // 0xbb4bae4  mov [rbp-0x48],r15
    // 0xbb4bae8  mov [rbp-0x40],rbx
    // 0xbb4baec  mov [rbp-0x38],rdx
    // 0xbb4baf0  mov [rbp+0x140],rdx
    // 0xbb4baf7  mov [rbp-0x30],rdx
    // 0xbb4bafb  mov rcx,[rbp+8]
    // 0xbb4baff  mov [r15+r13+0x10],rcx
    // 0xbb4bb04  movups xmm0,[rbp-8]
    // 0xbb4bb08  movups [r15+r13],xmm0
    // 0xbb4bb0d  movss xmm0,[rbp+0x10]
    // 0xbb4bb12  movss [r15+r13+0x18],xmm0
    // 0xbb4bb19  movss xmm0,[rbp+0x14]
    // 0xbb4bb1e  movss [r15+r13+0x1C],xmm0
    // 0xbb4bb25  movss xmm0,[rbp+0x18]
    // 0xbb4bb2a  movss [r15+r13+0x20],xmm0
    // 0xbb4bb31  movss xmm0,[rbp+0x1C]
    // 0xbb4bb36  movss [r15+r13+0x24],xmm0
    // 0xbb4bb3d  movss xmm0,[rbp+0x20]
    // 0xbb4bb42  movss [r15+r13+0x28],xmm0
    // 0xbb4bb49  movss xmm0,[rbp+0x24]
    // 0xbb4bb4e  movss [r15+r13+0x2C],xmm0
    // 0xbb4bb55  movss xmm0,[rbp+0x28]
    // 0xbb4bb5a  movss [r15+r13+0x30],xmm0
    // 0xbb4bb61  movss xmm0,[rbp+0x2C]
    // 0xbb4bb66  movss [r15+r13+0x34],xmm0
    // 0xbb4bb6d  movss xmm0,[rbp+0x30]
    // 0xbb4bb72  movss [r15+r13+0x38],xmm0
    // 0xbb4bb79  movss xmm0,[rbp+0x34]
    // 0xbb4bb7e  movss [r15+r13+0x3C],xmm0
    // 0xbb4bb85  movss xmm0,[rbp+0x38]
    // 0xbb4bb8a  movss [r15+r13+0x40],xmm0
    // 0xbb4bb91  movss xmm0,[rbp+0x3C]
    // 0xbb4bb96  movss [r15+r13+0x44],xmm0
    // 0xbb4bb9d  movss xmm0,[rbp+0x40]
    // 0xbb4bba2  movss [r15+r13+0x48],xmm0
    // 0xbb4bba9  movss xmm0,[rbp+0x44]
    // 0xbb4bbae  movss [r15+r13+0x4C],xmm0
    // 0xbb4bbb5  movss xmm0,[rbp+0x48]
    // 0xbb4bbba  movss [r15+r13+0x50],xmm0
    // 0xbb4bbc1  movss xmm0,[rbp+0x4C]
    // 0xbb4bbc6  movss [r15+r13+0x54],xmm0
    // 0xbb4bbcd  movss xmm0,[rbp+0x50]
    // 0xbb4bbd2  movss [r15+r13+0x58],xmm0
    // 0xbb4bbd9  movss xmm0,[rbp+0x54]
    // 0xbb4bbde  movss [r15+r13+0x5C],xmm0
    // 0xbb4bbe5  movss xmm0,[rbp+0x58]
    // 0xbb4bbea  movss [r15+r13+0x60],xmm0
    // 0xbb4bbf1  movss xmm0,[rbp+0x5C]
    // 0xbb4bbf6  movss [r15+r13+0x64],xmm0
    // 0xbb4bbfd  movss xmm0,[rbp+0x60]
    // 0xbb4bc02  movss [r15+r13+0x68],xmm0
    // 0xbb4bc09  movss xmm0,[rbp+0x64]
    // 0xbb4bc0e  movss [r15+r13+0x6C],xmm0
    // 0xbb4bc15  movss xmm0,[rbp+0x68]
    // 0xbb4bc1a  movss [r15+r13+0x70],xmm0
    // 0xbb4bc21  movss xmm0,[rbp+0x6C]
    // 0xbb4bc26  movss [r15+r13+0x74],xmm0
    // 0xbb4bc2d  movss xmm0,[rbp+0x70]
    // 0xbb4bc32  movss [r15+r13+0x78],xmm0
    // 0xbb4bc39  movss xmm0,[rbp+0x74]
    // 0xbb4bc3e  movss [r15+r13+0x7C],xmm0
    // 0xbb4bc45  movss xmm0,[rbp+0x78]
    // 0xbb4bc4a  movss [r15+r13+0x80],xmm0
    // 0xbb4bc54  movss xmm0,[rbp+0x7C]
    // 0xbb4bc59  movss [r15+r13+0x84],xmm0
    // 0xbb4bc63  movss xmm0,[rbp+0x80]
    // 0xbb4bc6b  movss [r15+r13+0x88],xmm0
    // 0xbb4bc75  movss xmm0,[rbp+0x84]
    // 0xbb4bc7d  movss [r15+r13+0x8C],xmm0
    // 0xbb4bc87  movss xmm0,[rbp+0x88]
    // 0xbb4bc8f  movss [r15+r13+0x90],xmm0
    // 0xbb4bc99  movss xmm0,[rbp+0x8C]
    // 0xbb4bca1  movss [r15+r13+0x94],xmm0
    // 0xbb4bcab  movss xmm0,[rbp+0x90]
    // 0xbb4bcb3  movss [r15+r13+0x98],xmm0
    // 0xbb4bcbd  movss xmm0,[rbp+0x94]
    // 0xbb4bcc5  movss [r15+r13+0x9C],xmm0
    // 0xbb4bccf  movss xmm0,[rbp+0x98]
    // 0xbb4bcd7  movss [r15+r13+0xA0],xmm0
    // 0xbb4bce1  movss xmm0,[rbp+0x9C]
    // 0xbb4bce9  movss [r15+r13+0xA4],xmm0
    // 0xbb4bcf3  movss xmm0,[rbp+0xA0]
    // 0xbb4bcfb  movss [r15+r13+0xA8],xmm0
    // 0xbb4bd05  movss xmm0,[rbp+0xA4]
    // 0xbb4bd0d  movss [r15+r13+0xAC],xmm0
    // 0xbb4bd17  movss xmm0,[rbp+0xA8]
    // 0xbb4bd1f  movss [r15+r13+0xB0],xmm0
    // 0xbb4bd29  movss xmm0,[rbp+0xAC]
    // 0xbb4bd31  movss [r15+r13+0xB4],xmm0
    // 0xbb4bd3b  movss xmm0,[rbp+0xB0]
    // 0xbb4bd43  movss [r15+r13+0xB8],xmm0
    // 0xbb4bd4d  movss xmm0,[rbp+0xB4]
    // 0xbb4bd55  movss [r15+r13+0xBC],xmm0
    // 0xbb4bd5f  movss xmm0,[rbp+0xB8]
    // 0xbb4bd67  movss [r15+r13+0xC0],xmm0
    // 0xbb4bd71  movss xmm0,[rbp+0xBC]
    // 0xbb4bd79  movss [r15+r13+0xC4],xmm0
    // 0xbb4bd83  movss xmm0,[rbp+0xC0]
    // 0xbb4bd8b  movss [r15+r13+0xC8],xmm0
    // 0xbb4bd95  movss xmm0,[rbp+0xC4]
    // 0xbb4bd9d  movss [r15+r13+0xCC],xmm0
    // 0xbb4bda7  movss xmm0,[rbp+0xC8]
    // 0xbb4bdaf  movss [r15+r13+0xD0],xmm0
    // 0xbb4bdb9  lea rcx,[rbp+0x110]
    // 0xbb4bdc0  movups xmm0,[rcx-0x44]
    // 0xbb4bdc4  movups [r15+r13+0xD4],xmm0
    // 0xbb4bdcd  mov ecx,[rcx-0x34]
    // 0xbb4bdd0  mov [r15+r13+0xE4],ecx
    // 0xbb4bdd8  mov byte ptr [r15+r13+0x100],0
    // 0xbb4bde1  cmp byte ptr [rbp+0xF8],1
    // 0xbb4bde8  jne short 0xBB4BE1F
    // -> if ? != 0x1 goto L_0xbb4be1f
    // -> if ? == 0x1 goto L_0xbb4bdea
    // [open] translate statements for this block
    L_0xbb4bacd:;
    __debugbreak(); // [open] NOT LIFTED block 40

    // 0xbb4bdea..0xbb4be1f: basic block 41
    // 0xbb4bdea  mov rcx,[rbp+0xF0]
    // 0xbb4bdf1  mov qword ptr [rbp+0xF0],0
    // 0xbb4bdfc  movups xmm0,[rbp+0xE0]
    // 0xbb4be03  movups [rbp+0xE0],xmm6
    // 0xbb4be0a  movups [rax+0xE8],xmm0
    // 0xbb4be11  mov [rax+0xF8],rcx
    // 0xbb4be18  mov byte ptr [rax+0x100],1
    // -> if fallthrough goto L_0xbb4be1f
    // [open] translate statements for this block
    L_0xbb4bdea:;
    __debugbreak(); // [open] NOT LIFTED block 41

    // 0xbb4be1f..0xbb4be63: basic block 42
    // 0xbb4be1f  lea rdx,[rbp+0x110]
    // 0xbb4be26  mov ecx,[rdx-8]
    // 0xbb4be29  mov [rax+0x110],ecx
    // 0xbb4be2f  mov rcx,[rdx-0x10]
    // 0xbb4be33  mov [rax+0x108],rcx
    // 0xbb4be3a  mov rcx,[rdx]
    // 0xbb4be3d  mov [rax+0x118],rcx
    // 0xbb4be44  movzx ecx,byte ptr [rdx+8]
    // 0xbb4be48  mov [rax+0x120],cl
    // 0xbb4be4e  mov [rbp-0x38],rax
    // 0xbb4be52  mov r14,[rdi+8]
    // 0xbb4be56  mov rbx,[rdi+0x10]
    // 0xbb4be5a  cmp r12,rbx
    // 0xbb4be5d  je 0xBB4BF3A
    // -> if *(a2+0x10) == *(a2+0x10) goto L_0xbb4bf3a
    // -> if *(a2+0x10) != *(a2+0x10) goto L_0xbb4be63
    // [open] translate statements for this block
    L_0xbb4be1f:;
    __debugbreak(); // [open] NOT LIFTED block 42

    // 0xbb4be63..0xbb4be7a: basic block 43
    // 0xbb4be63  mov [rbp+0x120],r15
    // 0xbb4be6a  lea rax,[rdi+8]
    // 0xbb4be6e  mov [rbp+0x130],rax
    // 0xbb4be75  cmp r14,r12
    // 0xbb4be78  je short 0xBB4BEC4
    // -> if *(a2+0x8) == *(a2+0x10) goto L_0xbb4bec4
    // -> if *(a2+0x8) != *(a2+0x10) goto L_0xbb4be7a
    // [open] translate statements for this block
    L_0xbb4be63:;
    __debugbreak(); // [open] NOT LIFTED block 43

    // 0xbb4be7a..0xbb4be80: basic block 44
    // 0xbb4be7a  mov rcx,r15
    // 0xbb4be7d  nop [rax]
    // -> if fallthrough goto L_0xbb4be80
    // [open] translate statements for this block
    L_0xbb4be7a:;
    __debugbreak(); // [open] NOT LIFTED block 44

    // 0xbb4be80..0xbb4bec0: basic block 45
    // 0xbb4be80  mov [rbp-0x20],rcx
    // 0xbb4be84  mov rdx,r14
    // 0xbb4be87  call 0x6758CD0
    // 0xbb4be8c  nop
    // 0xbb4be8d  movzx eax,byte ptr [r14+0x120]
    // 0xbb4be95  mov rcx,[rbp-0x20]
    // 0xbb4be99  mov [rcx+0x120],al
    // 0xbb4be9f  mov rax,[r14+0x118]
    // 0xbb4bea6  mov [rcx+0x118],rax
    // 0xbb4bead  add rcx,0x128
    // 0xbb4beb4  add r14,0x128
    // 0xbb4bebb  cmp r14,r12
    // 0xbb4bebe  jne short 0xBB4BE80
    // -> if ? != *(a2+0x10) goto L_0xbb4be80
    // -> if ? == *(a2+0x10) goto L_0xbb4bec0
    // [open] translate statements for this block
    L_0xbb4be80:;
    __debugbreak(); // [open] NOT LIFTED block 45

    // 0xbb4bec0..0xbb4bec4: basic block 46
    // 0xbb4bec0  mov rbx,[rdi+0x10]
    // -> if fallthrough goto L_0xbb4bec4
    // [open] translate statements for this block
    L_0xbb4bec0:;
    __debugbreak(); // [open] NOT LIFTED block 46

    // 0xbb4bec4..0xbb4beea: basic block 47
    // 0xbb4bec4  mov [rbp-0x38],r15
    // 0xbb4bec8  mov rcx,[rbp+0x140]
    // 0xbb4becf  mov [rbp+0x120],rcx
    // 0xbb4bed6  lea rax,[rdi+8]
    // 0xbb4beda  mov [rbp+0x130],rax
    // 0xbb4bee1  cmp r12,rbx
    // 0xbb4bee4  je 0xBB4BFA6
    // -> if *(a2+0x10) == *(a2+0x10) goto L_0xbb4bfa6
    // -> if *(a2+0x10) != *(a2+0x10) goto L_0xbb4beea
    // [open] translate statements for this block
    L_0xbb4bec4:;
    __debugbreak(); // [open] NOT LIFTED block 47

    // 0xbb4beea..0xbb4bef0: basic block 48
    // 0xbb4beea  nop [rax+rax]
    // -> if fallthrough goto L_0xbb4bef0
    // [open] translate statements for this block
    L_0xbb4beea:;
    __debugbreak(); // [open] NOT LIFTED block 48

    // 0xbb4bef0..0xbb4bf38: basic block 49
    // 0xbb4bef0  mov [rbp+0x140],rcx
    // 0xbb4bef7  mov rdx,r12
    // 0xbb4befa  call 0x6758CD0
    // 0xbb4beff  nop
    // 0xbb4bf00  movzx eax,byte ptr [r12+0x120]
    // 0xbb4bf09  mov rcx,[rbp+0x140]
    // 0xbb4bf10  mov [rcx+0x120],al
    // 0xbb4bf16  mov rax,[r12+0x118]
    // 0xbb4bf1e  mov [rcx+0x118],rax
    // 0xbb4bf25  add rcx,0x128
    // 0xbb4bf2c  add r12,0x128
    // 0xbb4bf33  cmp r12,rbx
    // 0xbb4bf36  jne short 0xBB4BEF0
    // -> if ? != *(a2+0x10) goto L_0xbb4bef0
    // -> if ? == *(a2+0x10) goto L_0xbb4bf38
    // [open] translate statements for this block
    L_0xbb4bef0:;
    __debugbreak(); // [open] NOT LIFTED block 49

    // 0xbb4bf38..0xbb4bf3a: basic block 50
    // 0xbb4bf38  jmp short 0xBB4BFA6
    // -> if jmp goto L_0xbb4bfa6
    // [open] translate statements for this block
    L_0xbb4bf38:;
    __debugbreak(); // [open] NOT LIFTED block 50

    // 0xbb4bf3a..0xbb4bf51: basic block 51
    // 0xbb4bf3a  mov [rbp+0x120],r15
    // 0xbb4bf41  lea rax,[rdi+8]
    // 0xbb4bf45  mov [rbp+0x130],rax
    // 0xbb4bf4c  cmp r14,r12
    // 0xbb4bf4f  je short 0xBB4BFA6
    // -> if *(a2+0x8) == *(a2+0x10) goto L_0xbb4bfa6
    // -> if *(a2+0x8) != *(a2+0x10) goto L_0xbb4bf51
    // [open] translate statements for this block
    L_0xbb4bf3a:;
    __debugbreak(); // [open] NOT LIFTED block 51

    // 0xbb4bf51..0xbb4bf60: basic block 52
    // 0xbb4bf51  mov rcx,r15
    // 0xbb4bf54  nop [rax+rax]
    // -> if fallthrough goto L_0xbb4bf60
    // [open] translate statements for this block
    L_0xbb4bf51:;
    __debugbreak(); // [open] NOT LIFTED block 52

    // 0xbb4bf60..0xbb4bfa6: basic block 53
    // 0xbb4bf60  mov [rbp+0x140],rcx
    // 0xbb4bf67  mov rdx,r14
    // 0xbb4bf6a  call 0x5667860
    // 0xbb4bf6f  nop
    // 0xbb4bf70  movzx eax,byte ptr [r14+0x120]
    // 0xbb4bf78  mov rcx,[rbp+0x140]
    // 0xbb4bf7f  mov [rcx+0x120],al
    // 0xbb4bf85  mov rax,[r14+0x118]
    // 0xbb4bf8c  mov [rcx+0x118],rax
    // 0xbb4bf93  add rcx,0x128
    // 0xbb4bf9a  add r14,0x128
    // 0xbb4bfa1  cmp r14,r12
    // 0xbb4bfa4  jne short 0xBB4BF60
    // -> if ? != *(a2+0x10) goto L_0xbb4bf60
    // -> if ? == *(a2+0x10) goto L_0xbb4bfa6
    // [open] translate statements for this block
    L_0xbb4bf60:;
    __debugbreak(); // [open] NOT LIFTED block 53

    // 0xbb4bfa6..0xbb4bfbe: basic block 54
    // 0xbb4bfa6  mov qword ptr [rbp-0x48],0
    // 0xbb4bfae  lea rax,[rdi+8]
    // 0xbb4bfb2  mov r14,[rax]
    // 0xbb4bfb5  test r14,r14
    // 0xbb4bfb8  je 0xBB4C075
    // -> if *(a2+0x8) == 0 goto L_0xbb4c075
    // -> if *(a2+0x8) != 0 goto L_0xbb4bfbe
    // [open] translate statements for this block
    L_0xbb4bfa6:;
    __debugbreak(); // [open] NOT LIFTED block 54

    // 0xbb4bfbe..0xbb4bfc7: basic block 55
    // 0xbb4bfbe  mov rbx,[rdi+0x10]
    // 0xbb4bfc2  cmp r14,rbx
    // 0xbb4bfc5  jne short 0xBB4BFEF
    // -> if *(a2+0x8) != *(a2+0x10) goto L_0xbb4bfef
    // -> if *(a2+0x8) == *(a2+0x10) goto L_0xbb4bfc7
    // [open] translate statements for this block
    L_0xbb4bfbe:;
    __debugbreak(); // [open] NOT LIFTED block 55

    // 0xbb4bfc7..0xbb4bfc9: basic block 56
    // 0xbb4bfc7  jmp short 0xBB4C041
    // -> if jmp goto L_0xbb4c041
    // [open] translate statements for this block
    L_0xbb4bfc7:;
    __debugbreak(); // [open] NOT LIFTED block 56

    // 0xbb4bfc9..0xbb4bfd0: basic block 57
    // 0xbb4bfc9  nop [rax]
    // -> if fallthrough goto L_0xbb4bfd0
    // [open] translate statements for this block
    L_0xbb4bfc9:;
    __debugbreak(); // [open] NOT LIFTED block 57

    // 0xbb4bfd0..0xbb4bfe3: basic block 58
    // 0xbb4bfd0  call 0xE935700
    // 0xbb4bfd5  movups [r12],xmm6
    // 0xbb4bfda  mov qword ptr [r12+0x10],0
    // -> if fallthrough goto L_0xbb4bfe3
    // [open] translate statements for this block
    L_0xbb4bfd0:;
    __debugbreak(); // [open] NOT LIFTED block 58

    // 0xbb4bfe3..0xbb4bfef: basic block 59
    // 0xbb4bfe3  add r14,0x128
    // 0xbb4bfea  cmp r14,rbx
    // 0xbb4bfed  je short 0xBB4C03A
    // -> if ? == *(a2+0x10) goto L_0xbb4c03a
    // -> if ? != *(a2+0x10) goto L_0xbb4bfef
    // [open] translate statements for this block
    L_0xbb4bfe3:;
    __debugbreak(); // [open] NOT LIFTED block 59

    // 0xbb4bfef..0xbb4bff9: basic block 60
    // 0xbb4bfef  cmp byte ptr [r14+0x100],1
    // 0xbb4bff7  jne short 0xBB4BFE3
    // -> if ? != 0x1 goto L_0xbb4bfe3
    // -> if ? == 0x1 goto L_0xbb4bff9
    // [open] translate statements for this block
    L_0xbb4bfef:;
    __debugbreak(); // [open] NOT LIFTED block 60

    // 0xbb4bff9..0xbb4c009: basic block 61
    // 0xbb4bff9  lea r12,[r14+0xE8]
    // 0xbb4c000  mov rcx,[r12]
    // 0xbb4c004  test rcx,rcx
    // 0xbb4c007  je short 0xBB4BFE3
    // -> if ? == 0 goto L_0xbb4bfe3
    // -> if ? != 0 goto L_0xbb4c009
    // [open] translate statements for this block
    L_0xbb4bff9:;
    __debugbreak(); // [open] NOT LIFTED block 61

    // 0xbb4c009..0xbb4c01c: basic block 62
    // 0xbb4c009  mov rdx,[r14+0xF8]
    // 0xbb4c010  sub rdx,rcx
    // 0xbb4c013  cmp rdx,0x1000
    // 0xbb4c01a  jb short 0xBB4BFD0
    // -> if ? <u 0x1000 goto L_0xbb4bfd0
    // -> if ? >=u 0x1000 goto L_0xbb4c01c
    // [open] translate statements for this block
    L_0xbb4c009:;
    __debugbreak(); // [open] NOT LIFTED block 62

    // 0xbb4c01c..0xbb4c031: basic block 63
    // 0xbb4c01c  mov rax,[rcx-8]
    // 0xbb4c020  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb4c024  sub rcx,rax
    // 0xbb4c027  cmp rcx,0x20
    // 0xbb4c02b  jae 0xBB4C12A
    // -> if ? >=u 0x20 goto L_0xbb4c12a
    // -> if ? <u 0x20 goto L_0xbb4c031
    // [open] translate statements for this block
    L_0xbb4c01c:;
    __debugbreak(); // [open] NOT LIFTED block 63

    // 0xbb4c031..0xbb4c03a: basic block 64
    // 0xbb4c031  add rdx,0x27
    // 0xbb4c035  mov rcx,rax
    // 0xbb4c038  jmp short 0xBB4BFD0
    // -> if jmp goto L_0xbb4bfd0
    // [open] translate statements for this block
    L_0xbb4c031:;
    __debugbreak(); // [open] NOT LIFTED block 64

    // 0xbb4c03a..0xbb4c041: basic block 65
    // 0xbb4c03a  lea rax,[rdi+8]
    // 0xbb4c03e  mov r14,[rax]
    // -> if fallthrough goto L_0xbb4c041
    // [open] translate statements for this block
    L_0xbb4c03a:;
    __debugbreak(); // [open] NOT LIFTED block 65

    // 0xbb4c041..0xbb4c051: basic block 66
    // 0xbb4c041  mov rdx,[rdi+0x18]
    // 0xbb4c045  sub rdx,r14
    // 0xbb4c048  cmp rdx,0x1000
    // 0xbb4c04f  jb short 0xBB4C06D
    // -> if (*(a2+0x18) - *(a2+0x8)) <u 0x1000 goto L_0xbb4c06d
    // -> if (*(a2+0x18) - *(a2+0x8)) >=u 0x1000 goto L_0xbb4c051
    // [open] translate statements for this block
    L_0xbb4c041:;
    __debugbreak(); // [open] NOT LIFTED block 66

    // 0xbb4c051..0xbb4c066: basic block 67
    // 0xbb4c051  mov rax,[r14-8]
    // 0xbb4c055  add r14,0xFFFFFFFFFFFFFFF8
    // 0xbb4c059  sub r14,rax
    // 0xbb4c05c  cmp r14,0x20
    // 0xbb4c060  jae 0xBB4C12A
    // -> if (*(a2+0x8)-0x8 - *(*(a2+0x8)-0x8)) >=u 0x20 goto L_0xbb4c12a
    // -> if (*(a2+0x8)-0x8 - *(*(a2+0x8)-0x8)) <u 0x20 goto L_0xbb4c066
    // [open] translate statements for this block
    L_0xbb4c051:;
    __debugbreak(); // [open] NOT LIFTED block 67

    // 0xbb4c066..0xbb4c06d: basic block 68
    // 0xbb4c066  add rdx,0x27
    // 0xbb4c06a  mov r14,rax
    // -> if fallthrough goto L_0xbb4c06d
    // [open] translate statements for this block
    L_0xbb4c066:;
    __debugbreak(); // [open] NOT LIFTED block 68

    // 0xbb4c06d..0xbb4c075: basic block 69
    // 0xbb4c06d  mov rcx,r14
    // 0xbb4c070  call 0xE935700
    // -> if fallthrough goto L_0xbb4c075
    // [open] translate statements for this block
    L_0xbb4c06d:;
    __debugbreak(); // [open] NOT LIFTED block 69

    // 0xbb4c075..0xbb4c0af: basic block 70
    // 0xbb4c075  mov [rdi+8],r15
    // 0xbb4c079  imul rax,rsi,0x128
    // 0xbb4c080  add rax,r15
    // 0xbb4c083  mov [rdi+0x10],rax
    // 0xbb4c087  mov rax,[rbp-0x10]
    // 0xbb4c08b  add rax,r15
    // 0xbb4c08e  mov [rdi+0x18],rax
    // 0xbb4c092  lea rcx,[rbp-0x50]
    // 0xbb4c096  call 0xBC024D0
    // 0xbb4c09b  mov r14,[rbp+0x138]
    // 0xbb4c0a2  cmp byte ptr [rbp+0xF8],1
    // 0xbb4c0a9  jne 0xBB4B465
    // -> if ? != 0x1 goto L_0xbb4b465
    // -> if ? == 0x1 goto L_0xbb4c0af
    // [open] translate statements for this block
    L_0xbb4c075:;
    __debugbreak(); // [open] NOT LIFTED block 70

    // 0xbb4c0af..0xbb4c0bf: basic block 71
    // 0xbb4c0af  mov rcx,[rbp+0xE0]
    // 0xbb4c0b6  test rcx,rcx
    // 0xbb4c0b9  je 0xBB4B465
    // -> if ? == 0 goto L_0xbb4b465
    // -> if ? != 0 goto L_0xbb4c0bf
    // [open] translate statements for this block
    L_0xbb4c0af:;
    __debugbreak(); // [open] NOT LIFTED block 71

    // 0xbb4c0bf..0xbb4c0d6: basic block 72
    // 0xbb4c0bf  mov rdx,[rbp+0xF0]
    // 0xbb4c0c6  sub rdx,rcx
    // 0xbb4c0c9  cmp rdx,0x1000
    // 0xbb4c0d0  jb 0xBB4B460
    // -> if ? <u 0x1000 goto L_0xbb4b460
    // -> if ? >=u 0x1000 goto L_0xbb4c0d6
    // [open] translate statements for this block
    L_0xbb4c0bf:;
    __debugbreak(); // [open] NOT LIFTED block 72

    // 0xbb4c0d6..0xbb4c0e7: basic block 73
    // 0xbb4c0d6  mov rax,[rcx-8]
    // 0xbb4c0da  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb4c0de  sub rcx,rax
    // 0xbb4c0e1  cmp rcx,0x20
    // 0xbb4c0e5  jae short 0xBB4C12A
    // -> if ? >=u 0x20 goto L_0xbb4c12a
    // -> if ? <u 0x20 goto L_0xbb4c0e7
    // [open] translate statements for this block
    L_0xbb4c0d6:;
    __debugbreak(); // [open] NOT LIFTED block 73

    // 0xbb4c0e7..0xbb4c0f3: basic block 74
    // 0xbb4c0e7  add rdx,0x27
    // 0xbb4c0eb  mov rcx,rax
    // 0xbb4c0ee  jmp 0xBB4B460
    // -> if jmp goto L_0xbb4b460
    // [open] translate statements for this block
    L_0xbb4c0e7:;
    __debugbreak(); // [open] NOT LIFTED block 74

    // 0xbb4c0f3..0xbb4c101: basic block 75
    // 0xbb4c0f3  lea rcx,[r15+0x27]
    // 0xbb4c0f7  call 0x9BC830
    // 0xbb4c0fc  jmp 0xBB4B558
    // -> if jmp goto L_0xbb4b558
    // [open] translate statements for this block
    L_0xbb4c0f3:;
    __debugbreak(); // [open] NOT LIFTED block 75

    // 0xbb4c101..0xbb4c10f: basic block 76
    // 0xbb4c101  mov rcx,r14
    // 0xbb4c104  call 0x9BC830
    // 0xbb4c109  nop
    // 0xbb4c10a  jmp 0xBB4BA92
    // -> if jmp goto L_0xbb4ba92
    // [open] translate statements for this block
    L_0xbb4c101:;
    __debugbreak(); // [open] NOT LIFTED block 76

    // 0xbb4c10f..0xbb4c12a: basic block 77
    // 0xbb4c10f  movaps xmm6,[rbp+0x150]
    // 0xbb4c116  add rsp,0x1E8
    // 0xbb4c11d  pop rbx
    // 0xbb4c11e  pop rdi
    // 0xbb4c11f  pop rsi
    // 0xbb4c120  pop r12
    // 0xbb4c122  pop r13
    // 0xbb4c124  pop r14
    // 0xbb4c126  pop r15
    // 0xbb4c128  pop rbp
    // 0xbb4c129  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0xbb4c10f:;
    __debugbreak(); // [open] NOT LIFTED block 77

    // 0xbb4c12a..0xbb4c143: basic block 78
    // 0xbb4c12a  mov qword ptr [rsp+0x20],0
    // 0xbb4c133  xor ecx,ecx
    // 0xbb4c135  xor edx,edx
    // 0xbb4c137  xor r8d,r8d
    // 0xbb4c13a  xor r9d,r9d
    // 0xbb4c13d  call qword ptr [0xF9A8C78]
    // -> if fallthrough goto L_0xbb4c143
    // [open] translate statements for this block
    L_0xbb4c12a:;
    __debugbreak(); // [open] NOT LIFTED block 78

    // 0xbb4c143..0xbb4c149: basic block 79
    // 0xbb4c143  call 0x75740
    // 0xbb4c148  nop
    // -> if fallthrough goto L_0xbb4c149
    // [open] translate statements for this block
    L_0xbb4c143:;
    __debugbreak(); // [open] NOT LIFTED block 79

    // 0xbb4c149..0xbb4c150: basic block 80
    // 0xbb4c149  call 0x75740
    // 0xbb4c14e  nop
    // 0xbb4c14f  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0xbb4c149:;
    __debugbreak(); // [open] NOT LIFTED block 80

    return 0;   // unreachable; kept so the skeleton compiles until every block is translated
}

} // namespace native::helpers
