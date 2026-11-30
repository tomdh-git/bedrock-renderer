// LIFT 0x675a9e0 size 0x160 1.26.62.01 sub_675a9e0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_675a9e0.h"


namespace native::helpers {

LIFT_FN(sub_675a9e0, "sub_675a9e0", 0x675a9e0, sub_675a9e0, nullptr);

// Verbatim call instructions from the disassembly of [0x675a9e0, 0x675ab40) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x675aa3b  call qword ptr [0xF99FFA0]
0x675aa6f  call qword ptr [0xF99FFA0]
0x675ab21  call 0x9BC830
0x675ab2e  call 0x9BC830
0x675ab3a  call 0x75B60
#endif

// Ranges: every instruction of [0x675a9e0, 0x675ab40) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

std::uint64_t sub_675a9e0(void* self, std::uint64_t count, void* src_ptr, void* dst_ptr) {
    // Pre-declare all variables to avoid goto-skipping-initialization errors
    std::uint64_t r14 = 0;
    std::uint64_t r15 = 0;
    sub_675a9e0_r9* rbx = nullptr;
    sub_675a9e0_r8* rdi = nullptr;
    sub_675a9e0_rcx* rsi = nullptr;
    std::uint64_t rcx = 0;
    void* dst_data = nullptr;
    void* src_data = nullptr;
    __m128i xmm0 = _mm_setzero_si128();
    sub_675a9e0_r15* src_elem = nullptr;
    sub_675a9e0_rdx* dst_elem = nullptr;
    void* ptr0 = nullptr;
    void* ptr8 = nullptr;
    // For allocator calls (block 3 and 5)
    void** allocator_vtable = nullptr;
    void* allocator_ctx = nullptr;
    sub_eea6040_t alloc_fn = nullptr;
    std::uintptr_t rax = 0;
    void* rax_ptr = nullptr;

    // 0x675a9e0..0x675a9f6: basic block 0
    // 0x675a9e0  push r15
    // 0x675a9e2  push r14
    // 0x675a9e4  push r12
    // 0x675a9e6  push rsi
    // 0x675a9e7  push rdi
    // 0x675a9e8  push rbx
    // 0x675a9e9  sub rsp,0x28
    // 0x675a9ed  test rdx,rdx
    // 0x675a9f0  je 0x675AB10
    // -> if count == 0 goto L_0x675ab10
    // -> if count != 0 goto L_0x675a9f6
    if (count == 0) {
        goto L_0x675ab10;
    }

    // 0x675a9f6..0x675aa0c: basic block 1
    // 0x675a9f6  mov r14,rdx
    // 0x675a9f9  mov rax,0x555555555555556
    // 0x675aa03  cmp rdx,rax
    // 0x675aa06  jae 0x675AB3A
    // -> if count >= 0x555555555555556 goto L_0x675ab3a
    // -> if count < 0x555555555555556 goto L_0x675aa0c
    r14 = count;
    if (r14 >= 0x555555555555556ui64) {
        goto L_0x675ab3a;
    }

    // 0x675aa0c..0x675aa26: basic block 2
    // 0x675aa0c  mov rbx,r9
    // 0x675aa0f  mov rdi,r8
    // 0x675aa12  mov rsi,rcx
    // 0x675aa15  mov rax,r14
    // 0x675aa18  shl rax,4
    // 0x675aa1c  lea r15,[rax+rax*2]
    // 0x675aa20  cmp r14,0x56
    // 0x675aa24  jb short 0x675AA5E
    // -> if count < 0x56 goto L_0x675aa5e
    // -> if count >= 0x56 goto L_0x675aa26
    rbx = static_cast<sub_675a9e0_r9*>(dst_ptr);
    rdi = static_cast<sub_675a9e0_r8*>(src_ptr);
    rsi = static_cast<sub_675a9e0_rcx*>(self);
    r15 = r14 * 48; // shl 4 (x16) + lea [rax+rax*2] (x3) = x48
    if (r14 < 0x56) {
        goto L_0x675aa5e;
    }

    // 0x675aa26..0x675aa4d: basic block 3
    // 0x675aa26  add r15,0x27
    // 0x675aa2a  mov rcx,[0x1233E1A8]
    // 0x675aa31  mov rax,[rcx]
    // 0x675aa34  mov rax,[rax+8]
    // 0x675aa38  mov rdx,r15
    // 0x675aa3b  call qword ptr [0xF99FFA0]
    // 0x675aa41  mov r12,rax
    // 0x675aa44  test rax,rax
    // 0x675aa47  je 0x675AB1E
    // -> if alloc result == 0 goto L_0x675ab1e
    // -> if alloc result != 0 goto L_0x675aa4d
    L_0x675aa26:;
    r15 += 0x27;
    allocator_vtable = native::gameData<void**>(0x1233E1A8);
    allocator_ctx = allocator_vtable[0];
    alloc_fn = reinterpret_cast<sub_eea6040_t>(allocator_vtable[1]);
    {
        void* r12 = alloc_fn(allocator_ctx, r15);
        if (r12 == nullptr) {
            goto L_0x675ab1e;
        }
        // 0x675aa4d..0x675aa5e: basic block 4
        // 0x675aa4d  mov rax,r12
        // 0x675aa50  add rax,0x27
        // 0x675aa54  and rax,0xFFFFFFFFFFFFFFE0
        // 0x675aa58  mov [rax-8],r12
        // 0x675aa5c  jmp short 0x675AA7E
        // -> if jmp goto L_0x675aa7e
        rax = reinterpret_cast<std::uintptr_t>(r12);
        rax += 0x27;
        rax &= 0xFFFFFFFFFFFFFFE0ui64;
        *reinterpret_cast<void**>(rax - 8) = r12;
        goto L_0x675aa7e;
    }

    // 0x675aa5e..0x675aa7e: basic block 5
    // 0x675aa5e  mov rcx,[0x1233E1A8]
    // 0x675aa65  mov rax,[rcx]
    // 0x675aa68  mov rax,[rax+8]
    // 0x675aa6c  mov rdx,r15
    // 0x675aa6f  call qword ptr [0xF99FFA0]
    // 0x675aa75  test rax,rax
    // 0x675aa78  je 0x675AB2B
    // -> if alloc result == 0 goto L_0x675ab2b
    // -> if alloc result != 0 goto L_0x675aa7e
    L_0x675aa5e:;
    allocator_vtable = native::gameData<void**>(0x1233E1A8);
    allocator_ctx = allocator_vtable[0];
    alloc_fn = reinterpret_cast<sub_eea6040_t>(allocator_vtable[1]);
    rax_ptr = alloc_fn(allocator_ctx, r15);
    if (rax_ptr == nullptr) {
        goto L_0x675ab2b;
    }
    rax = reinterpret_cast<std::uintptr_t>(rax_ptr);
    // fallthrough to L_0x675aa7e
    // 0x675aa7e..0x675aa9f: basic block 6
    // 0x675aa7e  mov [rsi],rax
    // 0x675aa81  mov [rsi+8],rax
    // 0x675aa85  lea rcx,[r14+r14*2]
    // 0x675aa89  shl rcx,4
    // 0x675aa8d  add rcx,rax
    // 0x675aa90  mov [rsi+0x10],rcx
    // 0x675aa94  mov rcx,[rbx]
    // 0x675aa97  mov rdx,[rdi]
    // 0x675aa9a  cmp rdx,rcx
    // 0x675aa9d  je short 0x675AB0C
    // -> if *dst_ptr == *src_ptr goto L_0x675ab0c
    // -> if *dst_ptr != *src_ptr goto L_0x675aa9f
    L_0x675aa7e:;
    rsi->f0 = rax;
    rsi->f8 = rax;
    rcx = r14 * 3; // lea [r14+r14*2] = r14*3
    rcx <<= 4; // shl 4 = *16, so rcx = r14 * 48
    rsi->f10 = rax + rcx;
    dst_data = rbx->f0;
    src_data = rdi->f0;
    if (dst_data == src_data) {
        goto L_0x675ab0c;
    }

    // 0x675aa9f..0x675aaa4: basic block 7
    // 0x675aa9f  xorps xmm0,xmm0
    // 0x675aaa2  jmp short 0x675AAED
    // -> if jmp goto L_0x675aaed
    xmm0 = _mm_setzero_si128();
    goto L_0x675aaed;

    // 0x675aaa4..0x675aab0: basic block 8 (nop, fallthrough)
    // 0x675aaa4  nop [rax+rax]
    // -> if fallthrough goto L_0x675aab0
    L_0x675aaa4:;

    // 0x675aab0..0x675aaed: basic block 9 (copy loop body)
    // 0x675aab0  movups xmm1,[rdx+0x10]
    // 0x675aab4  movups [rax+0x10],xmm1
    // 0x675aab8  movss xmm1,[rdx+0x20]
    // 0x675aabd  movss [rax+0x20],xmm1
    // 0x675aac2  movss xmm1,[rdx+0x24]
    // 0x675aac7  movss [rax+0x24],xmm1
    // 0x675aacc  movss xmm1,[rdx+0x28]
    // 0x675aad1  movss [rax+0x28],xmm1
    // 0x675aad6  movzx r8d,word ptr [rdx+0x2C]
    // 0x675aadb  mov [rax+0x2C],r8w
    // 0x675aae0  add rax,0x30
    // 0x675aae4  add rdx,0x30
    // 0x675aae8  cmp rdx,rcx
    // 0x675aaeb  je short 0x675AB0C
    // -> if src_end == dst_end_ptr goto L_0x675ab0c
    // -> if src_end != dst_end_ptr goto L_0x675aaed
    L_0x675aab0:;
    // This block is reached via jump from L_0x675aaed when [rdx+8] != 0
    // Copy 0x30 bytes from src (rdx) to dst (rax)
    src_elem = reinterpret_cast<sub_675a9e0_r15*>(src_data);
    dst_elem = reinterpret_cast<sub_675a9e0_rdx*>(rax);
    // Copy f10[2] (16 bytes at +0x10)
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&dst_elem->f10[0]), _mm_loadu_si128(reinterpret_cast<const __m128i*>(&src_elem->f10[0])));
    // Copy f20, f24, f28 (3 floats at +0x20, +0x24, +0x28)
    dst_elem->f20 = src_elem->f20;
    dst_elem->f24 = src_elem->f24;
    dst_elem->f28 = src_elem->f28;
    // Copy f2c (uint16 at +0x2c, stored as uint8)
    dst_elem->f2c = static_cast<std::uint8_t>(src_elem->f2c);
    rax += 0x30;
    src_data = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(src_data) + 0x30);
    if (src_data == dst_data) {
        goto L_0x675ab0c;
    }
    // fallthrough to L_0x675aaed

    // 0x675aaed..0x675aaf7: basic block 10
    // 0x675aaed  movups [rax],xmm0
    // 0x675aaf0  cmp qword ptr [rdx+8],0
    // 0x675aaf5  je short 0x675AAB0
    // -> if [src+8] == 0 goto L_0x675aab0
    // -> if [src+8] != 0 goto L_0x675aaf7
    L_0x675aaed:;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax), xmm0);
    if (*reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(src_data) + 8) == 0) {
        goto L_0x675aab0;
    }

    // 0x675aaf7..0x675ab0c: basic block 11
    // 0x675aaf7  mov r8,[rdx]
    // 0x675aafa  mov [rax],r8
    // 0x675aafd  mov r8,[rdx+8]
    // 0x675ab01  mov [rax+8],r8
    // 0x675ab05  lock inc dword ptr [r8+0xC]
    // 0x675ab0a  jmp short 0x675AAB0
    // -> if jmp goto L_0x675aab0
    L_0x675aaf7:;
    ptr0 = *reinterpret_cast<void**>(src_data);
    *reinterpret_cast<void**>(rax) = ptr0;
    ptr8 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(src_data) + 8);
    *reinterpret_cast<void**>(rax + 8) = ptr8;
    // lock inc dword ptr [r8+0xC] - increment refcount at offset 0xC
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(ptr8) + 0xC));
    goto L_0x675aab0;

    // 0x675ab0c..0x675ab10: basic block 12
    // 0x675ab0c  mov [rsi+8],rax
    // -> if fallthrough goto L_0x675ab10
    L_0x675ab0c:;
    rsi->f8 = rax;

    // 0x675ab10..0x675ab1e: basic block 13 (epilogue/return)
    // 0x675ab10  add rsp,0x28
    // 0x675ab14  pop rbx
    // 0x675ab15  pop rdi
    // 0x675ab16  pop rsi
    // 0x675ab17  pop r12
    // 0x675ab19  pop r14
    // 0x675ab1b  pop r15
    // 0x675ab1d  ret
    // -> (fall-through / ret / end)
    L_0x675ab10:;
    return rsi->f8;

    // 0x675ab1e..0x675ab2b: basic block 14
    // 0x675ab1e  mov rcx,r15
    // 0x675ab21  call 0x9BC830
    // 0x675ab26  jmp 0x675AA4D
    // -> if jmp goto L_0x675aa4d
    L_0x675ab1e:;
    {
        auto fallback_alloc = native::gameData<sub_9bc830_t>(0x9BC830);
        void* r12 = fallback_alloc(r15);
        // 0x675aa4d..0x675aa5e: basic block 4
        rax = reinterpret_cast<std::uintptr_t>(r12);
        rax += 0x27;
        rax &= 0xFFFFFFFFFFFFFFE0ui64;
        *reinterpret_cast<void**>(rax - 8) = r12;
        goto L_0x675aa7e;
    }

    // 0x675ab2b..0x675ab3a: basic block 15
    // 0x675ab2b  mov rcx,r15
    // 0x675ab2e  call 0x9BC830
    // 0x675ab33  xor eax,eax
    // 0x675ab35  jmp 0x675AA7E
    // -> if jmp goto L_0x675aa7e
    L_0x675ab2b:;
    {
        auto fallback_alloc = native::gameData<sub_9bc830_t>(0x9BC830);
        fallback_alloc(r15); // result ignored
        rax = 0;
        goto L_0x675aa7e;
    }

    // 0x675ab3a..0x675ab40: basic block 16
    // 0x675ab3a  call 0x75B60
    // 0x675ab3f  int3
    // -> (fall-through / ret / end)
    L_0x675ab3a:;
    {
        auto invalid_param = native::gameData<sub_75b60_t>(0x75B60);
        invalid_param();
        __debugbreak(); // int3
        return 0;
    }
}

} // namespace native::helpers