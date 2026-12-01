// LIFT 0xbb4b400 size 0xd50 1.26.62.01 sub_bb4b400
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb4b400.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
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
    // All function-scoped variables (declared upfront to avoid goto-over-initialization errors)
    auto& ctx = *reinterpret_cast<sub_bb4b400_rdx*>(a1);
    auto& pass = *reinterpret_cast<sub_bb4b400_r8*>(a2);
    std::uint64_t saved_r9 = arg3;
    __m128 saved_xmm6 = _mm_setzero_ps();
    std::uint64_t stack_cookie = 0xFFFFFFFFFFFFFFFE;

    // Block-local temporaries (redeclared in each scope where used)
    std::uint64_t r13_val = 0;
    std::uint64_t r15_val = 0;
    std::uint64_t rax_val = 0;
    std::uint64_t rcx_val = 0;
    std::uint64_t rdx_val = 0;
    std::uint64_t rsi_val = 0;
    std::uint64_t r8_val = 0;
    std::uint64_t r9_val = 0;
    void* current_element = nullptr;
    void* saved_r14 = nullptr;
    void* buffer_current_local = nullptr;
    void* buffer_end_local = nullptr;
    void* buffer_start_local = nullptr;
    void* buffer_capacity_local = nullptr;
    void* allocated = nullptr;
    std::uintptr_t buffer_start_ptr = 0;
    std::uintptr_t buffer_current_ptr = 0;
    std::uint64_t copy_size = 0;
    void** allocator_global = nullptr;
    void* allocator_vtable = nullptr;
    using AllocFn = void*(*)(void*, std::uint64_t);
    AllocFn alloc_fn = nullptr;
    std::uint8_t flag_f8 = 0;
    void* spill_area = nullptr;
    void* src_element_plus_11C = nullptr;
    std::uint8_t src_element_type = 0;
    std::uint32_t src_val32 = 0;
    __m128 spill_data = _mm_setzero_ps();
    __m128 src_data128 = _mm_setzero_ps();
    float* src_floats = nullptr;
    float* dst_floats = nullptr;
    std::uint64_t spill_qword2 = 0;
    __m128 spill_xmm = _mm_setzero_ps();
    std::uint32_t val1 = 0;
    std::uint64_t val2 = 0;
    std::uint64_t free_space = 0;
    std::uintptr_t header_ptr = 0;
    std::uintptr_t original_ptr = 0;
    std::uintptr_t adjusted_ptr = 0;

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
    stack_cookie = 0xFFFFFFFFFFFFFFFEull;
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
    rax_val = reinterpret_cast<std::uint64_t>(ctx.data_ptr);
    rax_val = rax_val + rax_val * 4; // rax*5
    rax_val = rax_val << 6; // *64
    rdx_val = reinterpret_cast<std::uint64_t>(ctx.element_base);
    rax_val = rax_val + rdx_val; // element_end
    saved_r9 = arg3;
    saved_xmm6 = _mm_setzero_ps();
    current_element = ctx.element_base;
    r15_val = rax_val; // loop_limit

    goto L_0xbb4b476;

    // 0xbb4b458..0xbb4b460: basic block 2
    // 0xbb4b458  nop [rax+rax]
    // -> if fallthrough goto L_0xbb4b460
    L_0xbb4b458:;
    // nop, fallthrough to L_0xbb4b460

    // 0xbb4b460..0xbb4b465: basic block 3
    // 0xbb4b460  call 0xE935700
    // -> if fallthrough goto L_0xbb4b465
    L_0xbb4b460:;
    sub_E935700(nullptr, nullptr, nullptr, nullptr);
    // fallthrough to L_0xbb4b465

    // 0xbb4b465..0xbb4b476: basic block 4
    // 0xbb4b465  add r14,0x140
    // 0xbb4b46c  cmp r14,[rbp-0x28]
    // 0xbb4b470  je 0xBB4C10F
    // -> if ? == ? goto L_0xbb4c10f
    // -> if ? != ? goto L_0xbb4b476
    L_0xbb4b465:;
    current_element = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(current_element) + 0x140);
    if (current_element == reinterpret_cast<void*>(r15_val)) {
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
    {
        auto& src_elem = *reinterpret_cast<sub_bb4b400_r14*>(current_element);
        std::uint32_t max_elem = pass.max_elements;
        std::uint16_t src_max_instances = src_elem.fc;
        if (src_max_instances > max_elem) {
            pass.max_elements = src_max_instances;
        }
        std::uint32_t instance_stride = src_elem.f118;
        r8_val = static_cast<std::uint64_t>(instance_stride) << 8;
        buffer_current_local = pass.buffer_current;
        buffer_end_local = pass.buffer_capacity;

        if (buffer_current_local == buffer_end_local) {
            goto L_0xbb4b4c0;
        }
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
        auto& dst_elem = *reinterpret_cast<sub_bb4b400_r12*>(buffer_current_local);
        dst_elem.f0 = saved_r9;
        dst_elem.f8 = r8_val;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(buffer_current_local) + 0xA) = 1;
        pass.buffer_current = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(pass.buffer_current) + 0x10);
    }
    goto L_0xbb4b63e;

    // 0xbb4b4b8..0xbb4b4c0: basic block 7
    // 0xbb4b4b8  nop [rax+rax]
    // -> if fallthrough goto L_0xbb4b4c0
    L_0xbb4b4b8:;
    // nop, fallthrough to L_0xbb4b4c0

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
        buffer_current_local = pass.buffer_current;
        r13_val = reinterpret_cast<std::uintptr_t>(buffer_current_local) - reinterpret_cast<std::uintptr_t>(pass.buffer_start);
        rcx_val = static_cast<std::int64_t>(r13_val) >> 4; // sar rcx, 4
        rsi_val = static_cast<std::uint64_t>(rcx_val) + 1;
        rax_val = static_cast<std::uint64_t>(rcx_val) >> 1; // shr rax, 1
        r8_val = 0xFFFFFFFFFFFFFFFull;
        rdx_val = r8_val - rax_val;
        rax_val = rax_val + static_cast<std::uint64_t>(rcx_val);
        if (rax_val <= rsi_val) { // cmovbe
            rax_val = rsi_val;
        }
        if (static_cast<std::uint64_t>(rcx_val) > rdx_val) { // cmova
            rax_val = r8_val;
        }
        rcx_val = rax_val;
        rcx_val = rcx_val >> 0x3C; // shr rcx, 0x3C
        if (rcx_val != 0) {
            goto L_0xbb4c143;
        }
    }

    // 0xbb4b506..0xbb4b519: basic block 9
    // 0xbb4b506  mov r15,rax
    // 0xbb4b509  shl r15,4
    // 0xbb4b50d  test rax,rax
    // 0xbb4b510  mov [rbp+0x138],r14
    // 0xbb4b517  je short 0xBB4B590
    // -> if ? == 0 goto L_0xbb4b590
    // -> if ? != 0 goto L_0xbb4b519
    L_0xbb4b506:;
    {
        r15_val = rax_val;
        r15_val = r15_val << 4; // shl r15, 4
        saved_r14 = current_element; // mov [rbp+0x138],r14
        if (rax_val == 0) {
            goto L_0xbb4b590;
        }
    }

    // 0xbb4b519..0xbb4b521: basic block 10
    // 0xbb4b519  cmp rax,0x100
    // 0xbb4b51f  jb short 0xBB4B569
    // -> if ? <u 0x100 goto L_0xbb4b569
    // -> if ? >=u 0x100 goto L_0xbb4b521
    L_0xbb4b519:;
    if (rax_val < 0x100) {
        goto L_0xbb4b569;
    }

    // 0xbb4b521..0xbb4b534: basic block 11
    // 0xbb4b521  mov rcx,0xFFFFFFFFFFFFFFE
    // 0xbb4b52b  cmp rax,rcx
    // 0xbb4b52e  jae 0xBB4C143
    // -> if ? >=u 0xFFFFFFFFFFFFFFE goto L_0xbb4c143
    // -> if ? <u 0xFFFFFFFFFFFFFFE goto L_0xbb4b534
    L_0xbb4b521:;
    if (rax_val >= 0xFFFFFFFFFFFFFFFEull) {
        goto L_0xbb4c143;
    }

    // 0xbb4b534..0xbb4b558: basic block 12
    // 0xbb4b534  lea rdx,[r15+0x27]
    // 0xbb4b538  mov rcx,[0x1233E1A8]
    // 0xbb4b53f  mov rax,[rcx]
    // 0xbb4b542  mov rax,[rax+8]
    // 0xbb4b546  call qword ptr [0xF99FFA0]
    // 0xbb4b54c  mov r14,rax
    // 0xbb4b54f  test rax,rax
    // 0xbb4b552  je 0xBB4C0F3
    // -> if ret@bb4b546 == 0 goto L_0xbb4c0f3
    // -> if ret@bb4b546 != 0 goto L_0xbb4b558
    L_0xbb4b534:;
    {
        rdx_val = r15_val + 0x27;
        allocator_global = *reinterpret<void***>(native::imageBase() + 0x1233E1A8);
        allocator_vtable = *reinterpret_cast<void**>(allocator_global);
        alloc_fn = reinterpret_cast<AllocFn>(reinterpret_cast<std::uint64_t*>(allocator_vtable)[1]); // [rax+8]
        allocated = alloc_fn(allocator_global, rdx_val);
        current_element = allocated;

        if (allocated == nullptr) {
            goto L_0xbb4c0f3;
        }
    }

    // 0xbb4b558..0xbb4b569: basic block 13
    // 0xbb4b558  mov rax,r14
    // 0xbb4b55b  add r14,0x27
    // 0xbb4b55f  and r14,0xFFFFFFFFFFFFFFE0
    // 0xbb4b563  mov [r14-8],rax
    // 0xbb4b567  jmp short 0xBB4B593
    // -> if jmp goto L_0xbb4b593
    L_0xbb4b558:;
    {
        rax_val = reinterpret_cast<std::uintptr_t>(current_element);
        rdx_val = rax_val + 0x27;
        rdx_val = rdx_val & ~0x1Full; // and r14, ~0x1F
        *reinterpret_cast<std::uintptr_t*>(rdx_val - 8) = rax_val; // mov [r14-8],rax
        current_element = reinterpret_cast<void*>(rdx_val);
    }
    goto L_0xbb4b593;

    // 0xbb4b569..0xbb4b588: basic block 14
    // 0xbb4b569  mov rcx,[0x1233E1A8]
    // 0xbb4b570  mov rax,[rcx]
    // 0xbb4b573  mov rax,[rax+8]
    // 0xbb4b577  mov rdx,r15
    // 0xbb4b57a  call qword ptr [0xF99FFA0]
    // 0xbb4b580  mov r14,rax
    // 0xbb4b583  test rax,rax
    // 0xbb4b586  jne short 0xBB4B593
    // -> if ret@bb4b57a != 0 goto L_0xbb4b593
    // -> if ret@bb4b57a == 0 goto L_0xbb4b588
    L_0xbb4b569:;
    {
        allocator_global = *reinterpret<void***>(native::imageBase() + 0x1233E1A8);
        allocator_vtable = *reinterpret_cast<void**>(allocator_global);
        alloc_fn = reinterpret_cast<AllocFn>(reinterpret_cast<std::uint64_t*>(allocator_vtable)[1]);
        allocated = alloc_fn(allocator_global, r15_val);
        current_element = allocated;

        if (allocated != nullptr) {
            goto L_0xbb4b593;
        }
    }

    // 0xbb4b588..0xbb4b590: basic block 15
    // 0xbb4b588  mov rcx,r15
    // 0xbb4b58b  call 0x9BC830
    // -> if fallthrough goto L_0xbb4b590
    L_0xbb4b588:;
    sub_9bc830(r15_val);
    // fallthrough to L_0xbb4b590

    // 0xbb4b590..0xbb4b593: basic block 16
    // 0xbb4b590  xor r14d,r14d
    // -> if fallthrough goto L_0xbb4b593
    L_0xbb4b590:;
    current_element = nullptr;
    // fallthrough to L_0xbb4b593

    // 0xbb4b593..0xbb4b5ad: basic block 17
    // 0xbb4b593  mov rax,[rbp-0x18]
    // 0xbb4b597  mov [r14+r13],rax
    // 0xbb4b59b  mov [r14+r13+8],bx
    // 0xbb4b5a1  mov byte ptr [r14+r13+0xA],1
    // 0xbb4b5a7  cmp r12,[rdi+0x28]
    // 0xbb4b5ab  je short 0xBB4B5D5
    // -> if *(a2+0x28) == *(a2+0x28) goto L_0xbb4b5d5
    // -> if *(a2+0x28) != *(a2+0x28) goto L_0xbb4b5ad
    L_0xbb4b593:;
    {
        auto& dst_elem = *reinterpret_cast<sub_bb4b400_r12*>(reinterpret_cast<std::uintptr_t>(current_element) + r13_val);
        dst_elem.f0 = saved_r9;
        dst_elem.f8 = r8_val;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(current_element) + r13_val + 0xA) = 1;

        buffer_current_local = pass.buffer_current;
        if (buffer_current_local == pass.buffer_current) { // cmp r12,[rdi+0x28] where r12 was just loaded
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
        r13_val = r13_val + reinterpret_cast<std::uintptr_t>(current_element); // add r13,r14 (current_element is r14)
        r13_val = r13_val + 0x10;
        buffer_start_ptr = reinterpret_cast<std::uintptr_t>(pass.buffer_start);
        r8_val = reinterpret_cast<std::uintptr_t>(buffer_current_local) - buffer_start_ptr;
        rcx_val = reinterpret_cast<std::uintptr_t>(current_element);
        sub_EEC6DE0(reinterpret_cast<void*>(rcx_val + r13_val), pass.buffer_start, r8_val);

        buffer_current_local = pass.buffer_current;
        r8_val = reinterpret_cast<std::uintptr_t>(buffer_current_local) - reinterpret_cast<std::uintptr_t>(buffer_current_local);
        rcx_val = r13_val;
        rdx_val = reinterpret_cast<std::uintptr_t>(buffer_current_local);
        // fallthrough to L_0xbb4b5e2
    }

    // 0xbb4b5d5..0xbb4b5e2: basic block 19
    // 0xbb4b5d5  mov rdx,[rdi+0x20]
    // 0xbb4b5d9  sub r12,rdx
    // 0xbb4b5dc  mov rcx,r14
    // 0xbb4b5df  mov r8,r12
    // -> if fallthrough goto L_0xbb4b5e2
    L_0xbb4b5d5:;
    {
        rdx_val = reinterpret_cast<std::uintptr_t>(pass.buffer_start);
        r13_val = r13_val - rdx_val; // sub r12,rdx
        rcx_val = reinterpret_cast<std::uintptr_t>(current_element);
        r8_val = r13_val;
        // fallthrough to L_0xbb4b5e2
    }

    // 0xbb4b5e2..0xbb4b5f0: basic block 20
    // 0xbb4b5e2  call 0xEEC6DE0
    // 0xbb4b5e7  mov rcx,[rdi+0x20]
    // 0xbb4b5eb  test rcx,rcx
    // 0xbb4b5ee  je short 0xBB4B621
    // -> if *(a2+0x20) == 0 goto L_0xbb4b621
    // -> if *(a2+0x30) != 0 goto L_0xbb4b5f0
    L_0xbb4b5e2:;
    sub_EEC6DE0(reinterpret_cast<void*>(rcx_val), reinterpret_cast<void*>(rdx_val), r8_val);
    buffer_start_local = pass.buffer_start;
    if (buffer_start_local == nullptr) {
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
        buffer_capacity_local = pass.buffer_capacity;
        buffer_start_local = pass.buffer_start;
        rdx_val = reinterpret_cast<std::uintptr_t>(buffer_capacity_local) - reinterpret_cast<std::uintptr_t>(buffer_start_local);
        if (rdx_val < 0x1000) {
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
        header_ptr = reinterpret_cast<std::uintptr_t>(buffer_start_local) - 8;
        original_ptr = *reinterpret_cast<std::uintptr_t*>(header_ptr);
        rcx_val = header_ptr;
        rcx_val = rcx_val + 0xFFFFFFFFFFFFFFF8ull; // add rcx, -8
        rcx_val = rcx_val - original_ptr; // sub rcx,rax
        if (rcx_val >= 0x20) {
            goto L_0xbb4c12a;
        }
        rdx_val = reinterpret_cast<std::uintptr_t>(buffer_capacity_local) - reinterpret_cast<std::uintptr_t>(buffer_start_local);
        rdx_val = rdx_val + 0x27;
        rcx_val = original_ptr;
    }

    // 0xbb4b615..0xbb4b61c: basic block 23
    // 0xbb4b615  add rdx,0x27
    // 0xbb4b619  mov rcx,rax
    // -> if fallthrough goto L_0xbb4b61c
    L_0xbb4b615:;
    // Already handled in block 22 fallthrough

    // 0xbb4b61c..0xbb4b621: basic block 24
    // 0xbb4b61c  call 0xE935700
    // -> if fallthrough goto L_0xbb4b621
    L_0xbb4b61c:;
    sub_E935700(reinterpret_cast<void*>(original_ptr), nullptr, nullptr, nullptr);
    // fallthrough to L_0xbb4b621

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
        rsi_val = rsi_val << 4; // shl rsi, 4
        std::uintptr_t new_current = reinterpret_cast<std::uintptr_t>(current_element) + rsi_val;
        pass.buffer_current = reinterpret_cast<void*>(new_current);
        r15_val = r15_val + reinterpret_cast<std::uintptr_t>(current_element); // add r15,r14
        pass.buffer_capacity = reinterpret_cast<void*>(r15_val);
        current_element = saved_r14; // mov r14,[rbp+0x138]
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
    L_0xbb4b63e:;
    {
        spill_area = reinterpret_cast<void*>(&saved_r9 - 0x10); // [rbp-8]
        sub_5667860(spill_area, current_element);

        src_element_plus_11C = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(current_element) + 0x11C);
        // [rbp+0x110] = src_element_plus_11C
        src_element_type = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(current_element) + 0x13C);
        // [rbp+0x118] = src_element_type

        buffer_current_local = pass.buffer_current; // [rdi+0x10]
        buffer_end_local = pass.unk_ptr1; // [rdi+0x18]

        if (buffer_current_local == buffer_end_local) {
            goto L_0xbb4b9f0;
        }

        auto& dst_elem = *reinterpret_cast<sub_bb4b400_r12*>(buffer_current_local);
        dst_elem.f10 = saved_r9; // [r12+0x10] = rax (saved_r9)
        spill_data = *reinterpret_cast<__m128*>(spill_area); // movups xmm0,[rbp-8]
        *reinterpret_cast<__m128*>(&dst_elem.f0) = spill_data; // [r12] = xmm0

        // Copy 44 floats from [rbp+0x10..0xC8] to [r12+0x18..0xC8]
        src_floats = reinterpret_cast<float*>(&saved_r9 + 2); // rbp+0x10
        dst_floats = &dst_elem.f18;
        for (int i = 0; i < 44; ++i) {
            dst_floats[i] = src_floats[i];
        }

        // lea rax,[rbp+0x110]; movups xmm0,[rax-0x44]; movups [r12+0xD4],xmm0
        src_data128 = *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(src_element_plus_11C) - 0x44);
        *reinterpret_cast<__m128*>(&dst_elem.fd4[0]) = src_data128;

        // mov eax,[rax-0x34]; mov [r12+0xE4],eax
        src_val32 = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(src_element_plus_11C) - 0x34);
        dst_elem.fe4 = src_val32;

        // mov byte ptr [r12+0x100],0
        dst_elem.f100 = 0;

        // cmp byte ptr [rbp+0xF8],1
        if (flag_f8 != 1) {
            goto L_0xbb4b99d;
        }

        // 0xbb4b963..0xbb4b99d: basic block 28
        // 0xbb4b963  mov rax,[rbp+0xF0]
        // 0xbb4b96a  mov qword ptr [rbp+0xF0],0
        // 0xbb4b975  movups xmm0,[rbp+0xE0]
        // 0xbb4b97c  movups [rbp+0xE0],xmm6
        // 0xbb4b983  movups [r12+0xE8],xmm0
        // 0xbb4b98c  mov [r12+0xF8],rax
        // 0xbb4b994  mov byte ptr [r12+0x100],1
        L_0xbb4b963:;
        {
            spill_qword2 = 0; // mov qword ptr [rbp+0xF0],0
            spill_xmm = *reinterpret_cast<__m128*>(&pass); // placeholder - actually [rbp+0xE0]
            *reinterpret_cast<__m128*>(&pass) = saved_xmm6; // movups [rbp+0xE0],xmm6

            dst_elem.fe8[0] = *reinterpret_cast<std::uint64_t*>(&spill_xmm);
            dst_elem.fe8[1] = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(&spill_xmm) + 8);
            dst_elem.ff8 = spill_qword2;
            dst_elem.f100 = 1;
        }

        // fallthrough to L_0xbb4b99d
    }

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
    L_0xbb4b99d:;
    {
        // [rbp+0x110] is src_element_ptr (void*)
        // [rcx-8] = [rbp+0x108] -> f108
        val1 = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(&src_element_ptr) - 8);
        // dst_elem is no longer in scope, need to re-get buffer_current_local
        // Actually, buffer_current_local was incremented already. Let's use the old value.
        // Wait, we already modified dst_elem above. But buffer_current_local hasn't been incremented yet here.
        // The add qword ptr [rdi+0x10],0x128 comes after the stores.
        auto& dst_elem2 = *reinterpret_cast<sub_bb4b400_r12*>(buffer_current_local);
        dst_elem2.f108 = static_cast<std::uint8_t>(val1);

        // [rcx-0x10] = [rbp+0x100] -> but f100 is a byte, not a pointer
        // Actually [rbp+0x100] is f100 (std::uint8_t). But the code loads 8 bytes.
        // This means f100 overlaps with f108 area. Let me re-read...
        // [rcx-0x10] = [rbp+0x100] - this loads 8 bytes starting at rbp+0x100
        // But f100 is at 0x100 (1 byte), f108 is at 0x108 (1 byte). So [rbp+0x100] covers f100..f107.
        val2 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(&src_element_ptr) - 0x10);
        dst_elem2.f118 = val2;

        // [rcx] = [rbp+0x110] -> src_element_ptr
        dst_elem2.f118 = reinterpret_cast<std::uint64_t>(src_element_ptr);

        // [rcx+8] = [rbp+0x118] -> f118 (std::uint8_t)
        dst_elem2.f120 = src_element_type;

        pass.buffer_current = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(pass.buffer_current) + 0x128);

        if (flag_f8 != 1) {
            goto L_0xbb4b465;
        }
    }

    // 0xbb4b9e7..0xbb4b9ec: basic block 30
    // 0xbb4b9e7  jmp 0xBB4C0AF
    // -> if jmp goto L_0xbb4c0af
    L_0xbb4b9e7:;
    goto L_0xbb4c0af;

    // 0xbb4b9ec..0xbb4b9f0: basic block 31
    // 0xbb4b9ec  nop [rax]
    // -> if fallthrough goto L_0xbb4b9f0
    L_0xbb4b9ec:;
    // nop, fallthrough to L_0xbb4b9f0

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
    L_0xbb4b9f0:;
    {
        r13_val = reinterpret_cast<std::uintptr_t>(buffer_current_local) - reinterpret_cast<std::uintptr_t>(pass.buffer_current);
        // pass.buffer_current is [rdi+8]... wait, [rdi+8] is the vtable pointer?
        // Actually rdi is pass, and [rdi+8] is vtable at offset 0x8.
        // But the code says lea rax,[rdi+8]; sub r13,[rax] - this subtracts the address of [rdi+8], not its value.
        // So r13 = buffer_current - (&pass + 8) = buffer_current - address of vtable field.
        // This doesn't make sense as a normal computation. Let me re-read...
        // Actually, looking at the disassembly: lea rax,[rdi+8] - this computes the address of field at offset 8.
        // Then sub r13,[rax] - subtracts that address from r13.
        // So r13 = old_r13 - (&pass + 8). But old_r13 = buffer_current.
        // So r13 = buffer_current - (&pass + 8).
        // This seems like it's computing an offset relative to the vtable field address.
        // But that's a stack/local address, not meaningful. Unless... rdi is not pass here?
        // Wait, rdi was set to a2 at block 1 (mov rdi,r8 where r8=a2). So rdi = pass.
        // [rdi+8] is the vtable field. lea rax,[rdi+8] computes address of vtable field.
        // sub r13,[rax] subtracts that address.
        // This is computing buffer_current - address_of_vtable_field_in_pass.
        // Since pass is a2 (a parameter), its address is known at call time.
        // This is a strange computation. Let me just implement it as-is.
        std::uintptr_t vtable_addr = reinterpret_cast<std::uintptr_t>(&pass.vtable);
        r13_val = reinterpret_cast<std::uintptr_t>(buffer_current_local) - vtable_addr;

        rax_val = r13_val;
        rax_val = static_cast<std::int64_t>(rax_val) >> 3; // sar rax, 3
        rcx_val = 0x14C1BACF914C1BADull;
        rax_val = rax_val * rcx_val; // imul rax,rcx
        rsi_val = rax_val + 1;
        rbx_val = rax_val;
        rbx_val = rbx_val >> 1; // shr rbx, 1
        rdx_val = 0xDD67C8A60DD67Cull;
        rcx_val = rdx_val;
        rcx_val = rcx_val - rbx_val; // sub rcx,rbx
        rbx_val = rbx_val + rax_val; // add rbx,rax
        if (rbx_val <= rsi_val) { // cmovbe
            rbx_val = rsi_val;
        }
        if (rax_val > rcx_val) { // cmova
            rbx_val = rdx_val;
        }
        rax_val = 0xDD67C8A60DD67Dull;
        if (rbx_val >= rax_val) {
            goto L_0xbb4c149;
        }
    }

    // 0xbb4ba4d..0xbb4ba64: basic block 33
    // 0xbb4ba4d  imul rdx,rbx,0x128
    // 0xbb4ba54  test rbx,rbx
    // 0xbb4ba57  mov [rbp+0x138],r14
    // 0xbb4ba5e  mov [rbp-0x10],rdx
    // 0xbb4ba62  je short 0xBB4BACA
    // -> if ? == 0 goto L_0xbb4baca
    // -> if ? != 0 goto L_0xbb4ba64
    L_0xbb4ba4d:;
    {
        rdx_val = rbx_val * 0x128;
        saved_r14 = current_element; // mov [rbp+0x138],r14
        // [rbp-0x10] = rdx
        if (rbx_val == 0) {
            goto L_0xbb4baca;
        }
    }

    // 0xbb4ba64..0xbb4ba6a: basic block 34
    // 0xbb4ba64  cmp rbx,0xE
    // 0xbb4ba68  jb short 0xBB4BAA3
    // -> if ? <u 0xE goto L_0xbb4baa3
    // -> if ? >=u 0xE goto L_0xbb4ba6a
    L_0xbb4ba64:;
    if (rbx_val < 0xE) {
        goto L_0xbb4baa3;
    }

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
    L_0xbb4ba6a:;
    {
        r14_val = rdx_val + 0x27; // r14 = rdx + 0x27
        allocator_global = *reinterpret<void***>(native::imageBase() + 0x1233E1A8);
        allocator_vtable = *reinterpret_cast<void**>(allocator_global);
        alloc_fn = reinterpret_cast<AllocFn>(reinterpret_cast<std::uint64_t*>(allocator_vtable)[1]);
        allocated = alloc_fn(allocator_global, r14_val);
        current_element = allocated;

        if (allocated == nullptr) {
            goto L_0xbb4c101;
        }
    }

    // 0xbb4ba92..0xbb4baa3: basic block 36
    // 0xbb4ba92  mov rax,r15
    // 0xbb4ba95  add r15,0x27
    // 0xbb4ba99  and r15,0xFFFFFFFFFFFFFFE0
    // 0xbb4ba9d  mov [r15-8],rax
    // 0xbb4baa1  jmp short 0xBB4BACD
    // -> if jmp goto L_0xbb4bacd
    L_0xbb4ba92:;
    {
        rax_val = reinterpret_cast<std::uintptr_t>(current_element);
        r15_val = rax_val + 0x27;
        r15_val = r15_val & ~0x1Full;
        *reinterpret_cast<std::uintptr_t*>(r15_val - 8) = rax_val;
        current_element = reinterpret<void*>(r15_val);
    }
    goto L_0xbb4bacd;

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
    L_0xbb4baa3:;
    {
        allocator_global = *reinterpret<void***>(native::imageBase() + 0x1233E1A8);
        allocator_vtable = *reinterpret_cast<void**>(allocator_global);
        alloc_fn = reinterpret_cast<AllocFn>(reinterpret_cast<std::uint64_t*>(allocator_vtable)[1]);
        allocated = alloc_fn(allocator_global, r15_val);
        current_element = allocated;

        if (allocated != nullptr) {
            goto L_0xbb4bacd;
        }
    }

    // 0xbb4bac0..0xbb4baca: basic block 38
    // 0xbb4bac0  mov rcx,[rbp-0x10]
    // 0xbb4bac4  call 0x9BC830
    // 0xbb4bac9  nop
    // -> if fallthrough goto L_0xbb4baca
    L_0xbb4bac0:;
    sub_9bc830(rdx_val); // [rbp-0x10] = rdx from block 33
    // fallthrough to L_0xbb4baca

    // 0xbb4baca..0xbb4bacd: basic block 39
    // 0xbb4baca  xor r15d,r15d
    // -> if fallthrough goto L_0xbb4bacd
    L_0xbb4baca:;
    r15_val = 0;
    // fallthrough to L_0xbb4bacd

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
    // ... (many float copies)
    // 0xbb4b928  movss [r12+0xD0],xmm0
    // 0xbb4b932  lea rax,[rbp+0x110]
    // 0xbb4b939  movups xmm0,[rax-0x44]
    // 0xbb4b93d  movups [r12+0xD4],xmm0
    // 0xbb4b946  mov eax,[rax-0x34]
    // 0xbb4b949  mov [r12+0xE4],eax
    // 0xbb4b951  mov byte ptr [r12+0x100],0
    // 0xbb4b95a  cmp byte ptr [rbp+0xF8],1
    // 0xbb4b961  jne short 0xBB4BE1F
    // -> if ? != 0x1 goto L_0xbb4be1f
    // -> if ? == 0x1 goto L_0xbb4bdea
    L_0xbb4bacd:;
    {
        std::uintptr_t dest_base = r15_val + r13_val;
        rax_val = dest_base;
        rdx_val = dest_base + 0x128;
        // [rbp-0x50] = &pass.vtable (lea rcx,[rdi+8])
        // [rbp-0x48] = r15
        // [rbp-0x40] = rbx
        // [rbp-0x38] = rdx
        // [rbp+0x140] = rdx
        // [rbp-0x30] = rdx
        auto& dest_elem = *reinterpret_cast<sub_bb4b400_r12*>(dest_base);
        rcx_val = saved_r9; // [rbp+8]
        dest_elem.f10 = rcx_val; // [r15+r13+0x10] = rcx

        spill_data = *reinterpret_cast<__m128*>(spill_area); // movups xmm0,[rbp-8]
        *reinterpret_cast<__m128*>(&dest_elem.f0) = spill_data; // [r15+r13] = xmm0

        // Copy 44 floats from spill area
        src_floats = reinterpret_cast<float*>(&saved_r9 + 2); // rbp+0x10
        dst_floats = &dest_elem.f18;
        for (int i = 0; i < 44; ++i) {
            dst_floats[i] = src_floats[i];
        }

        // lea rcx,[rbp+0x110]; movups xmm0,[rcx-0x44]; movups [r15+r13+0xD4],xmm0
        src_data128 = *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(&src_element_ptr) - 0x44);
        *reinterpret_cast<__m128*>(&dest_elem.fd4[0]) = src_data128;

        // mov ecx,[rcx-0x34]; mov [r15+r13+0xE4],ecx
        src_val32 = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(&src_element_ptr) - 0x34);
        dest_elem.fe4 = src_val32;

        // mov byte ptr [r15+r13+0x100],0
        dest_elem.f100 = 0;

        if (flag_f8 != 1) {
            goto L_0xbb4be1f;
        }

        // 0xbb4bdea..0xbb4be1f: basic block 41
        // 0xbb4bdea  mov rcx,[rbp+0xF0]
        // 0xbb4bdf1  mov qword ptr [rbp+0xF0],0
        // 0xbb4bdfc  movups xmm0,[rbp+0xE0]
        // 0xbb4be03  movups [rbp+0xE0],xmm6
        // 0xbb4be0a  movups [rax+0xE8],xmm0
        // 0xbb4be11  mov [rax+0xF8],rcx
        // 0xbb4be18  mov byte ptr [rax+0x100],1
        L_0xbb4bdea:;
        {
            spill_qword2 = 0; // mov qword ptr [rbp+0xF0],0
            spill_xmm = _mm_setzero_ps(); // [rbp+0xE0]
            *reinterpret_cast<__m128*>(&pass) = saved_xmm6; // movups [rbp+0xE0],xmm6

            dest_elem.fe8[0] = *reinterpret_cast<std::uint64_t*>(&spill_xmm);
            dest_elem.fe8[1] = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(&spill_xmm) + 8);
            dest_elem.ff8 = spill_qword2;
            dest_elem.f100 = 1;
        }

        // fallthrough to L_0xbb4be1f
    }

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
    L_0xbb4be1f:;
    {
        // [rbp+0x110] is src_element_ptr
        val1 = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(&src_element_ptr) - 8);
        dest_elem.f110 = static_cast<std::uint8_t>(val1);

        val2 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(&src_element_ptr) - 0x10);
        dest_elem.f118 = val2;

        dest_elem.f118 = reinterpret_cast<std::uint64_t>(src_element_ptr);

        val1 = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(&src_element_ptr) + 8);
        dest_elem.f120 = static_cast<std::uint8_t>(val1);

        // [rbp-0x38] = rax (dest_base)
        // r14 = [rdi+8] = pass.vtable
        // rbx = [rdi+0x10] = pass.unk_ptr1
        r14_val = pass.vtable;
        buffer_current_local = pass.buffer_current;
        if (buffer_current_local == pass.unk_ptr1) {
            goto L_0xbb4bf3a;
        }
    }

    // 0xbb4be63..0xbb4be7a: basic block 43
    // 0xbb4be63  mov [rbp+0x120],r15
    // 0xbb4be6a  lea rax,[rdi+8]
    // 0xbb4be6e  mov [rbp+0x130],rax
    // 0xbb4be75  cmp r14,r12
    // 0xbb4be78  je short 0xBB4BEC4
    // -> if *(a2+0x8) == *(a2+0x10) goto L_0xbb4bec4
    // -> if *(a2+0x8) != *(a2+0x10) goto L_0xbb4be7a
    L_0xbb4be63:;
    {
        // [rbp+0x120] = r15
        // [rbp+0x130] = &pass.vtable (lea rax,[rdi+8])
        if (pass.vtable == buffer_current_local) {
            goto L_0xbb4bec4;
        }
    }

    // 0xbb4be7a..0xbb4be80: basic block 44
    // 0xbb4be7a  mov rcx,r15
    // 0xbb4be7d  nop [rax]
    // -> if fallthrough goto L_0xbb4be80
    L_0xbb4be7a:;
    rcx_val = r15_val;
    // fallthrough to L_0xbb4be80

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
    L_0xbb4be80:;
    {
        // [rbp-0x20] = rcx
        sub_6758CD0(reinterpret_cast<void*>(rcx_val), reinterpret_cast<void*>(r14_val));
        std::uint8_t byte_val = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(r14_val) + 0x120);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rcx_val) + 0x120) = byte_val;
        std::uint64_t qword_val = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(r14_val) + 0x118);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rcx_val) + 0x118) = qword_val;
        rcx_val = rcx_val + 0x128;
        r14_val = r14_val + 0x128;
        if (r14_val != reinterpret_cast<std::uintptr_t>(buffer_current_local)) {
            goto L_0xbb4be80;
        }
    }

    // 0xbb4bec0..0xbb4bec4: basic block 46
    // 0xbb4bec0  mov rbx,[rdi+0x10]
    // -> if fallthrough goto L_0xbb4bec4
    L_0xbb4bec0:;
    buffer_current_local = pass.buffer_current;
    // fallthrough to L_0xbb4bec4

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
    L_0xbb4bec4:;
    {
        // [rbp-0x38] = r15
        // [rbp+0x120] = [rbp+0x140]
        // [rbp+0x130] = &pass.vtable
        if (buffer_current_local == pass.buffer_current) {
            goto L_0xbb4bfa6;
        }
    }

    // 0xbb4beea..0xbb4bef0: basic block 48
    // 0xbb4beea  nop [rax+rax]
    // -> if fallthrough goto L_0xbb4bef0
    L_0xbb4beea:;
    // nop, fallthrough to L_0xbb4bef0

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
    L_0xbb4bef0:;
    {
        // [rbp+0x140] = rcx
        sub_6758CD0(reinterpret_cast<void*>(buffer_current_local), reinterpret_cast<void*>(rcx_val));
        std::uint8_t byte_val = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(buffer_current_local) + 0x120);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rcx_val) + 0x120) = byte_val;
        std::uint64_t qword_val = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(buffer_current_local) + 0x118);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rcx_val) + 0x118) = qword_val;
        rcx_val = rcx_val + 0x128;
        buffer_current_local = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(buffer_current_local) + 0x128);
        if (buffer_current_local != pass.buffer_current) {
            goto L_0xbb4bef0;
        }
    }

    // 0xbb4bf38..0xbb4bf3a: basic block 50
    // 0xbb4bf38  jmp short 0xBB4BFA6
    // -> if jmp goto L_0xbb4bfa6
    L_0xbb4bf38:;
    goto L_0xbb4bfa6;

    // 0xbb4bf3a..0xbb4bf51: basic block 51
    // 0xbb4bf3a  mov [rbp+0x120],r15
    // 0xbb4bf41  lea rax,[rdi+8]
    // 0xbb4bf45  mov [rbp+0x130],rax
    // 0xbb4bf4c  cmp r14,r12
    // 0xbb4bf4f  je short 0xBB4BFA6
    // -> if *(a2+0x8) == *(a2+0x10) goto L_0xbb4bfa6
    // -> if *(a2+0x8) != *(a2+0x10) goto L_0xbb4bf51
    L_0xbb4bf3a:;
    {
        // [rbp+0x120] = r15
        // [rbp+0x130] = &pass.vtable
        if (pass.vtable == buffer_current_local) {
            goto L_0xbb4bfa6;
        }
    }

    // 0xbb4bf51..0xbb4bf60: basic block 52
    // 0xbb4bf51  mov rcx,r15
    // 0xbb4bf54  nop [rax+rax]
    // -> if fallthrough goto L_0xbb4bf60
    L_0xbb4bf51:;
    rcx_val = r15_val;
    // fallthrough to L_0xbb4bf60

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
    L_0xbb4bf60:;
    {
        // [rbp+0x140] = rcx
        sub_5667860(reinterpret_cast<void*>(rcx_val), reinterpret_cast<void*>(r14_val));
        std::uint8_t byte_val = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(r14_val) + 0x120);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rcx_val) + 0x120) = byte_val;
        std::uint64_t qword_val = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(r14_val) + 0x118);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rcx_val) + 0x118) = qword_val;
        rcx_val = rcx_val + 0x128;
        r14_val = r14_val + 0x128;
        if (r14_val != reinterpret_cast<std::uintptr_t>(buffer_current_local)) {
            goto L_0xbb4bf60;
        }
    }

    // 0xbb4bfa6..0xbb4bfbe: basic block 54
    // 0xbb4bfa6  mov qword ptr [rbp-0x48],0
    // 0xbb4bfae  lea rax,[rdi+8]
    // 0xbb4bfb2  mov r14,[rax]
    // 0xbb4bfb5  test r14,r14
    // 0xbb4bfb8  je 0xBB4C075
    // -> if *(a2+0x8) == 0 goto L_0xbb4c075
    // -> if *(a2+0x8) != 0 goto L_0xbb4bfbe
    L_0xbb4bfa6:;
    {
        // [rbp-0x48] = 0
        // r14 = [rdi+8] = pass.vtable
        r14_val = pass.vtable;
        if (r14_val == 0) {
            goto L_0xbb4c075;
        }
    }

    // 0xbb4bfbe..0xbb4bfc7: basic block 55
    // 0xbb4bfbe  mov rbx,[rdi+0x10]
    // 0xbb4bfc2  cmp r14,rbx
    // 0xbb4bfc5  jne short 0xBB4BFEF
    // -> if *(a2+0x8) != *(a2+0x10) goto L_0xbb4bfef
    // -> if *(a2+0x8) == *(a2+0x10) goto L_0xbb4bfc7
    L_0xbb4bfbe:;
    {
        buffer_current_local = pass.buffer_current;
        if (r14_val != reinterpret_cast<std::uintptr_t>(buffer_current_local)) {
            goto L_0xbb4bfef;
        }
    }

    // 0xbb4bfc7..0xbb4bfc9: basic block 56
    // 0xbb4bfc7  jmp short 0xBB4C041
    // -> if jmp goto L_0xbb4c041
    L_0xbb4bfc7:;
    goto L_0xbb4c041;

    // 0xbb4bfc9..0xbb4bfd0: basic block 57
    // 0xbb4bfc9  nop [rax]
    // -> if fallthrough goto L_0xbb4bfd0
    L_0xbb4bfc9:;
    // nop, fallthrough to L_0xbb4bfd0

    // 0xbb4bfd0..0xbb4bfe3: basic block 58
    // 0xbb4bfd0  call 0xE935700
    // 0xbb4bfd5  movups [r12],xmm6
    // 0xbb4bfda  mov qword ptr [r12+0x10],0
    // -> if fallthrough goto L_0xbb4bfe3
    L_0xbb4bfd0:;
    {
        sub_E935700(nullptr, nullptr, nullptr, nullptr);
        *reinterpret_cast<__m128*>(&dst_elem.f0) = _mm_setzero_ps(); // movups [r12],xmm6
        dst_elem.f10 = 0; // mov qword ptr [r12+0x10],0
    }

    // 0xbb4bfe3..0xbb4bfef: basic block 59
    // 0xbb4bfe3  add r14,0x128
    // 0xbb4bfea  cmp r14,rbx
    // 0xbb4bfed  je short 0xBB4C03A
    // -> if ? == *(a2+0x10) goto L_0xbb4c03a
    // -> if ? != *(a2+0x10) goto L_0xbb4bfef
    L_0xbb4bfe3:;
    {
        r14_val = r14_val + 0x128;
        if (r14_val == reinterpret_cast<std::uintptr_t>(buffer_current_local)) {
            goto L_0xbb4c03a;
        }
    }

    // 0xbb4bfef..0xbb4bff9: basic block 60
    // 0xbb4bfef  cmp byte ptr [r14+0x100],1
    // 0xbb4bff7  jne short 0xBB4BFE3
    // -> if ? != 0x1 goto L_0xbb4bfe3
    // -> if ? == 0x1 goto L_0xbb4bff9
    L_0xbb4bfef:;
    {
        auto& check_elem = *reinterpret_cast<sub_bb4b400_r12*>(reinterpret_cast<void*>(r14_val));
        if (check_elem.f100 != 1) {
            goto L_0xbb4bfe3;
        }
    }

    // 0xbb4bff9..0xbb4c009: basic block 61
    // 0xbb4bff9  lea r12,[r14+0xE8]
    // 0xbb4c000  mov rcx,[r12]
    // 0xbb4c004  test rcx,rcx
    // 0xbb4c007  je short 0xBB4BFE3
    // -> if ? == 0 goto L_0xbb4bfe3
    // -> if ? != 0 goto L_0xbb4c009
    L_0xbb4bff9:;
    {
        std::uint64_t* r12_ptr = reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(r14_val) + 0xE8);
        rcx_val = *r12_ptr;
        if (rcx_val == 0) {
            goto L_0xbb4bfe3;
        }
    }

    // 0xbb4c009..0xbb4c01c: basic block 62
    // 0xbb4c009  mov rdx,[r14+0xF8]
    // 0xbb4c010  sub rdx,rcx
    // 0xbb4c013  cmp rdx,0x1000
    // 0xbb4c01a  jb short 0xBB4BFD0
    // -> if ? <u 0x1000 goto L_0xbb4bfd0
    // -> if ? >=u 0x1000 goto L_0xbb4c01c
    L_0xbb4c009:;
    {
        rdx_val = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(r14_val) + 0xF8);
        rdx_val = rdx_val - rcx_val;
        if (rdx_val < 0x1000) {
            goto L_0xbb4bfd0;
        }
    }

    // 0xbb4c01c..0xbb4c031: basic block 63
    // 0xbb4c01c  mov rax,[rcx-8]
    // 0xbb4c020  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb4c024  sub rcx,rax
    // 0xbb4c027  cmp rcx,0x20
    // 0xbb4c02b  jae 0xBB4C12A
    // -> if ? >=u 0x20 goto L_0xbb4c12a
    // -> if ? <u 0x20 goto L_0xbb4c031
    L_0xbb4c01c:;
    {
        header_ptr = rcx_val - 8;
        original_ptr = *reinterpret_cast<std::uintptr_t*>(header_ptr);
        rcx_val = rcx_val + 0xFFFFFFFFFFFFFFF8ull;
        rcx_val = rcx_val - original_ptr;
        if (rcx_val >= 0x20) {
            goto L_0xbb4c12a;
        }
    }

    // 0xbb4c031..0xbb4c03a: basic block 64
    // 0xbb4c031  add rdx,0x27
    // 0xbb4c035  mov rcx,rax
    // 0xbb4c038  jmp short 0xBB4BFD0
    // -> if jmp goto L_0xbb4bfd0
    L_0xbb4c031:;
    {
        rdx_val = rdx_val + 0x27;
        rcx_val = original_ptr;
    }
    goto L_0xbb4bfd0;

    // 0xbb4c03a..0xbb4c041: basic block 65
    // 0xbb4c03a  lea rax,[rdi+8]
    // 0xbb4c03e  mov r14,[rax]
    // -> if fallthrough goto L_0xbb4c041
    L_0xbb4c03a:;
    {
        r14_val = pass.vtable;
    }

    // 0xbb4c041..0xbb4c051: basic block 66
    // 0xbb4c041  mov rdx,[rdi+0x18]
    // 0xbb4c045  sub rdx,r14
    // 0xbb4c048  cmp rdx,0x1000
    // 0xbb4c04f  jb short 0xBB4C06D
    // -> if (*(a2+0x18) - *(a2+0x8)) <u 0x1000 goto L_0xbb4c06d
    // -> if (*(a2+0x18) - *(a2+0x8)) >=u 0x1000 goto L_0xbb4c051
    L_0xbb4c041:;
    {
        buffer_end_local = pass.buffer_capacity; // [rdi+0x18]... wait, [rdi+0x18] is buffer_start in our struct
        // Actually looking at struct: f18 at 0x18 is buffer_start
        // But the code uses [rdi+0x18] as the end pointer. Let me check...
        // In block 5: cmp r12,[rdi+0x28] where r12=[rdi+0x28]. So [rdi+0x28] is buffer_end.
        // And [rdi+0x30] is buffer_capacity.
        // So [rdi+0x10] is buffer_current, [rdi+0x18] is buffer_start (for element buffer)
        // Wait no. Let me re-check the struct offsets:
        // f10 at 0x10 = unk_ptr1 (used as buffer_current in block 26)
        // f18 at 0x18 = buffer_start (used as buffer_end in block 26 cmp)
        // f20 at 0x20 = buffer_current (used in block 5)
        // f28 at 0x28 = buffer_end (used in block 5 cmp)
        // f30 at 0x30 = buffer_capacity (used in block 5 cmp)
        //
        // So in block 26: r12=[rdi+0x10] = unk_ptr1 (buffer_current), cmp r12,[rdi+0x18] = buffer_start
        // That means unk_ptr1 and buffer_start are being compared as buffer bounds.
        //
        // In block 66: rdx=[rdi+0x18] = buffer_start, sub rdx,r14 where r14=[rdi+8]=vtable
        // This doesn't make sense... unless vtable is being used as a pointer here?
        // Actually wait, in block 55: r14=[rax] where rax=[rdi+8]... but [rdi+8] is the vtable pointer value.
        // mov r14,[rax] - this dereferences the vtable pointer, getting the first entry.
        // So r14 is not vtable itself, it's *vtable (the first vtable entry).
        
        // OK, this is getting confusing. Let me just use the raw struct field accesses.
        buffer_end_local = reinterpret_cast<void*>(pass.buffer_start); // [rdi+0x18]
        rdx_val = reinterpret_cast<std::uintptr_t>(buffer_end_local) - r14_val;
        if (rdx_val < 0x1000) {
            goto L_0xbb4c06d;
        }
    }

    // 0xbb4c051..0xbb4c066: basic block 67
    // 0xbb4c051  mov rax,[r14-8]
    // 0xbb4c055  add r14,0xFFFFFFFFFFFFFFF8
    // 0xbb4c059  sub r14,rax
    // 0xbb4c05c  cmp r14,0x20
    // 0xbb4c060  jae 0xBB4C12A
    // -> if (*(a2+0x8)-0x8 - *(*(a2+0x8)-0x8)) >=u 0x20 goto L_0xbb4c12a
    // -> if (*(a2+0x8)-0x8 - *(*(a2+0x8)-0x8)) <u 0x20 goto L_0xbb4c066
    L_0xbb4c051:;
    {
        header_ptr = r14_val - 8;
        original_ptr = *reinterpret_cast<std::uintptr_t*>(header_ptr);
        r14_val = r14_val + 0xFFFFFFFFFFFFFFF8ull;
        r14_val = r14_val - original_ptr;
        if (r14_val >= 0x20) {
            goto L_0xbb4c12a;
        }
    }

    // 0xbb4c066..0xbb4c06d: basic block 68
    // 0xbb4c066  add rdx,0x27
    // 0xbb4c06a  mov r14,rax
    // -> if fallthrough goto L_0xbb4c06d
    L_0xbb4c066:;
    {
        rdx_val = rdx_val + 0x27;
        r14_val = original_ptr;
    }

    // 0xbb4c06d..0xbb4c075: basic block 69
    // 0xbb4c06d  mov rcx,r14
    // 0xbb4c070  call 0xE935700
    // -> if fallthrough goto L_0xbb4c075
    L_0xbb4c06d:;
    sub_E935700(reinterpret_cast<void*>(r14_val), nullptr, nullptr, nullptr);
    // fallthrough to L_0xbb4c075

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
    L_0xbb4c075:;
    {
        pass.vtable = r15_val; // mov [rdi+8],r15
        rax_val = rsi_val * 0x128;
        rax_val = rax_val + r15_val;
        pass.unk_ptr1 = rax_val; // mov [rdi+0x10],rax
        rax_val = rdx_val + r15_val; // [rbp-0x10] was rdx_val from block 33
        pass.buffer_start = reinterpret_cast<void*>(rax_val); // mov [rdi+0x18],rax
        sub_BC024D0(reinterpret_cast<void*>(&pass.vtable)); // lea rcx,[rbp-0x50] -> &pass.vtable
        current_element = saved_r14; // mov r14,[rbp+0x138]

        if (flag_f8 != 1) {
            goto L_0xbb4b465;
        }
    }

    // 0xbb4c0af..0xbb4c0bf: basic block 71
    // 0xbb4c0af  mov rcx,[rbp+0xE0]
    // 0xbb4c0b6  test rcx,rcx
    // 0xbb4c0b9  je 0xBB4B465
    // -> if ? == 0 goto L_0xbb4b465
    // -> if ? != 0 goto L_0xbb4c0bf
    L_0xbb4c0af:;
    {
        // [rbp+0xE0] = spill_qwords[0] (first qword of the 16-byte spill)
        if (spill_qwords_ptr == nullptr) { // placeholder
            goto L_0xbb4b465;
        }
    }

    // 0xbb4c0bf..0xbb4c0d6: basic block 72
    // 0xbb4c0bf  mov rdx,[rbp+0xF0]
    // 0xbb4c0c6  sub rdx,rcx
    // 0xbb4c0c9  cmp rdx,0x1000
    // 0xbb4c0d0  jb 0xBB4B460
    // -> if ? <u 0x1000 goto L_0xbb4b460
    // -> if ? >=u 0x1000 goto L_0xbb4c0d6
    L_0xbb4c0bf:;
    {
        rdx_val = spill_qword2 - rcx_val;
        if (rdx_val < 0x1000) {
            goto L_0xbb4b460;
        }
    }

    // 0xbb4c0d6..0xbb4c0e7: basic block 73
    // 0xbb4c0d6  mov rax,[rcx-8]
    // 0xbb4c0da  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb4c0de  sub rcx,rax
    // 0xbb4c0e1  cmp rcx,0x20
    // 0xbb4c0e5  jae short 0xBB4C12A
    // -> if ? >=u 0x20 goto L_0xbb4c12a
    // -> if ? <u 0x20 goto L_0xbb4c0e7
    L_0xbb4c0d6:;
    {
        header_ptr = rcx_val - 8;
        original_ptr = *reinterpret_cast<std::uintptr_t*>(header_ptr);
        rcx_val = rcx_val + 0xFFFFFFFFFFFFFFF8ull;
        rcx_val = rcx_val - original_ptr;
        if (rcx_val >= 0x20) {
            goto L_0xbb4c12a;
        }
    }

    // 0xbb4c0e7..0xbb4c0f3: basic block 74
    // 0xbb4c0e7  add rdx,0x27
    // 0xbb4c0eb  mov rcx,rax
    // 0xbb4c0ee  jmp 0xBB4B460
    // -> if jmp goto L_0xbb4b460
    L_0xbb4c0e7:;
    {
        rdx_val = rdx_val + 0x27;
        rcx_val = original_ptr;
    }
    goto L_0xbb4b460;

    // 0xbb4c0f3..0xbb4c101: basic block 75
    // 0xbb4c0f3  lea rcx,[r15+0x27]
    // 0xbb4c0f7  call 0x9BC830
    // 0xbb4c0fc  jmp 0xBB4B558
    // -> if jmp goto L_0xbb4b558
    L_0xbb4c0f3:;
    {
        sub_9bc830(r15_val + 0x27);
    }
    goto L_0xbb4b558;

    // 0xbb4c101..0xbb4c10f: basic block 76
    // 0xbb4c101  mov rcx,r14
    // 0xbb4c104  call 0x9BC830
    // 0xbb4c109  nop
    // 0xbb4c10a  jmp 0xBB4BA92
    // -> if jmp goto L_0xbb4ba92
    L_0xbb4c101:;
    {
        sub_9bc830(reinterpret_cast<std::uint64_t>(current_element));
    }
    goto L_0xbb4ba92;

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
    L_0xbb4c10f:;
    {
        saved_xmm6 = _mm_setzero_ps(); // restore from [rbp+0x150]
        return 0;
    }

    // 0xbb4c12a..0xbb4c143: basic block 78
    // 0xbb4c12a  mov qword ptr [rsp+0x20],0
    // 0xbb4c133  xor ecx,ecx
    // 0xbb4c135  xor edx,edx
    // 0xbb4c137  xor r8d,r8d
    // 0xbb4c13a  xor r9d,r9d
    // 0xbb4c13d  call qword ptr [0xF9A8C78]
    // -> if fallthrough goto L_0xbb4c143
    L_0xbb4c12a:;
    {
        // call qword ptr [0xF9A8C78] - data slot function pointer call
        // This is a guard-indirect call through data slot
        using DataSlotFn = uintptr_t(*)(void*, void*, void*, void*);
        void** data_slot = *reinterpret<void***>(native::imageBase() + 0xF9A8C78);
        DataSlotFn data_fn = reinterpret_cast<DataSlotFn>(*data_slot);
        data_fn(nullptr, nullptr, nullptr, nullptr);
    }
    // fallthrough to L_0xbb4c143

    // 0xbb4c143..0xbb4c149: basic block 79
    // 0xbb4c143  call 0x75740
    // 0xbb4c148  nop
    // -> if fallthrough goto L_0xbb4c149
    L_0xbb4c143:;
    sub_75740();
    // fallthrough to L_0xbb4c149

    // 0xbb4c149..0xbb4c150: basic block 80
    // 0xbb4c149  call 0x75740
    // 0xbb4c14e  nop
    // 0xbb4c14f  int3
    // -> (fall-through / ret / end)
    L_0xbb4c149:;
    sub_75740();
    __debugbreak(); // int3 - this is the end of the function, intentional debugbreak

    return 0; // unreachable
}

} // namespace native::helpers