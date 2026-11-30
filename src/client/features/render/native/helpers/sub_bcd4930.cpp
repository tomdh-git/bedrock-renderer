// LIFT 0xbcd4930 size 0x181 1.26.62.01 sub_bcd4930
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bcd4930.h"


namespace native::helpers {

LIFT_FN(sub_bcd4930, "sub_bcd4930", 0xbcd4930, sub_bcd4930, nullptr);

// Verbatim call instructions from the disassembly of [0xbcd4930, 0xbcd4ab1) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbcd496a  call qword ptr [0xF99FFA0]
0xbcd49cc  call qword ptr [0xF99FFA0]
0xbcd4a11  call 0xE935700
0xbcd4a7d  call 0x9BC830
0xbcd4a8c  call 0x9BC830
0xbcd4aaa  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xbcd4930, 0xbcd4ab1) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

RenderResourceHeader* sub_bcd4930(RenderResourceHeader* self, const RenderResourceInitParams* params) {
    // Variable declarations at function scope to avoid goto initialization skipping
    __m128i zero = _mm_setzero_si128();
    SentinelNode* sentinel = nullptr;
    void* buffer = nullptr;
    std::uint64_t buffer_start = 0;
    std::uint64_t buffer_end = 0;
    std::uint64_t buffer_used = 0;
    std::uint64_t* header_ptr = nullptr;
    std::uint64_t header_value = 0;
    std::uint64_t adjusted_ptr = 0;
    std::uint64_t block_size = 0;
    std::uint64_t buffer_base = 0;
    std::uint64_t* buf_ptr = nullptr;

    // 0xbcd4930..0xbcd497c: basic block 0
    // 0xbcd4930  push rbp
    // 0xbcd4931  push rsi
    // 0xbcd4932  push rdi
    // 0xbcd4933  push rbx
    // 0xbcd4934  sub rsp,0x58
    // 0xbcd4938  lea rbp,[rsp+0x50]
    // 0xbcd493d  movaps [rbp-0x10],xmm6
    // 0xbcd4941  mov qword ptr [rbp-0x18],0xFFFFFFFFFFFFFFFE
    // 0xbcd4949  mov rsi,rcx
    // 0xbcd494c  mov eax,[rdx]
    // 0xbcd494e  mov [rcx],eax
    // 0xbcd4950  xorps xmm6,xmm6
    // 0xbcd4953  movups [rcx+8],xmm6
    // 0xbcd4957  mov rcx,[0x1233E1A8]
    // 0xbcd495e  mov rax,[rcx]
    // 0xbcd4961  mov rax,[rax+8]
    // 0xbcd4965  mov edx,0x70
    // 0xbcd496a  call qword ptr [0xF99FFA0]
    // 0xbcd4970  mov rdi,rax
    // 0xbcd4973  test rax,rax
    // 0xbcd4976  je 0xBCD4A78
    // -> if ret@bcd496a == 0 goto L_0xbcd4a78
    // -> if ret@bcd496a != 0 goto L_0xbcd497c
    L_0xbcd4930:;
    self->field_0 = params->field_0;  // 0xbcd494c/0xbcd494e: copy init value (low 32 bits)
    *reinterpret_cast<__m128i*>(&self->sentinel_ptrs[0]) = zero;  // 0xbcd4953: zero 16 bytes at +0x8
    
    // 0xbcd4957-0xbcd496a: allocate sentinel node (0x70 bytes) via allocator instance's allocate function
    // mov rcx,[0x1233E1A8] -> rcx = global allocator vtable pointer
    // mov rax,[rcx] -> rax = allocator instance
    // mov rax,[rax+8] -> rax = allocator_instance->allocate (at offset 8)
    // call qword ptr [0xF99FFA0] -> CFG-guarded call to rax (thunk jmp rax)
    void* allocator_vtable = native::gameData<void*>(0x1233E1A8);
    void* allocator_instance = *reinterpret_cast<void**>(allocator_vtable);
    using AllocFn = void* (*)(void* allocator, std::uint64_t size);
    AllocFn alloc_fn = *reinterpret_cast<AllocFn*>(reinterpret_cast<uintptr_t>(allocator_instance) + 8);
    sentinel = reinterpret_cast<SentinelNode*>(alloc_fn(allocator_instance, 0x70));
    
    if (!sentinel) {
        goto L_0xbcd4a78;  // 0xbcd4976: allocation failed
    }

    // 0xbcd497c..0xbcd49df: basic block 1
    // 0xbcd497c  lea rax,[rsi+8]
    // 0xbcd4980  mov [rbp-0x28],rax
    // 0xbcd4984  mov [rdi],rdi
    // 0xbcd4987  mov [rdi+8],rdi
    // 0xbcd498b  mov [rsi+8],rdi
    // 0xbcd498f  lea rax,[rsi+0x18]
    // 0xbcd4993  mov [rbp-0x20],rax
    // 0xbcd4997  movups [rsi+0x18],xmm6
    // 0xbcd499b  mov qword ptr [rsi+0x28],0
    // 0xbcd49a3  mov qword ptr [rsi+0x30],7
    // 0xbcd49ab  mov qword ptr [rsi+0x38],8
    // 0xbcd49b3  mov dword ptr [rsi],0x3F800000
    // 0xbcd49b9  mov rcx,[0x1233E1A8]
    // 0xbcd49c0  mov rax,[rcx]
    // 0xbcd49c3  mov rax,[rax+8]
    // 0xbcd49c7  mov edx,0x80
    // 0xbcd49cc  call qword ptr [0xF99FFA0]
    // 0xbcd49d2  nop
    // 0xbcd49d3  mov rbx,rax
    // 0xbcd49d6  test rax,rax
    // 0xbcd49d9  je 0xBCD4A87
    // -> if ret@bcd49cc == 0 goto L_0xbcd4a87
    // -> if ret@bcd49cc != 0 goto L_0xbcd49df
    L_0xbcd497c:;
    // Initialize sentinel node as circular list (points to self)
    sentinel->next = reinterpret_cast<std::uint64_t>(sentinel);  // 0xbcd4984
    sentinel->prev = reinterpret_cast<std::uint64_t>(sentinel);  // 0xbcd4987
    
    // Link sentinel into header (first slot of sentinel_ptrs at +0x8)
    self->sentinel_ptrs[0] = reinterpret_cast<std::uint64_t>(sentinel);  // 0xbcd498b
    // Second slot (sentinel_ptrs[1] at +0x10) remains zero from initialization
    
    // Zero buffer pointers (buffer_ptrs[0], buffer_ptrs[1] at +0x18, +0x20)
    *reinterpret_cast<__m128i*>(&self->buffer_ptrs[0]) = zero;  // 0xbcd4997: 16 bytes at +0x18
    self->field_28 = 0;                                       // 0xbcd499b
    self->field_30 = 7;                                       // 0xbcd49a3
    self->field_38 = 8;                                       // 0xbcd49ab
    *reinterpret_cast<std::uint32_t*>(&self->field_0) = 0x3F800000;  // 0xbcd49b3: float 1.0
    
    // Allocate buffer array (0x80 bytes = 16 pointers) - same allocator sequence
    allocator_vtable = native::gameData<void*>(0x1233E1A8);
    allocator_instance = *reinterpret_cast<void**>(allocator_vtable);
    alloc_fn = *reinterpret_cast<AllocFn*>(reinterpret_cast<uintptr_t>(allocator_instance) + 8);
    buffer = alloc_fn(allocator_instance, 0x80);        // 0xbcd49b9-0xbcd49cc
    
    if (!buffer) {
        goto L_0xbcd4a87;  // 0xbcd49d9: allocation failed
    }

    // 0xbcd49df..0xbcd49ec: basic block 2
    // 0xbcd49df  mov rcx,[rsi+0x18]
    // 0xbcd49e3  mov rdx,[rsi+0x28]
    // 0xbcd49e7  sub rdx,rcx
    // 0xbcd49ea  je short 0xBCD4A16
    // -> if *(a0+0x28) == *(a0+0x18) goto L_0xbcd4a16
    // -> if *(a0+0x28) != *(a0+0x18) goto L_0xbcd49ec
    L_0xbcd49df:;
    buffer_start = self->buffer_ptrs[0];   // 0xbcd49df: buffer_ptrs[0] at +0x18
    buffer_end = self->field_28;           // 0xbcd49e3: field_28 at +0x28
    if (buffer_end == buffer_start) {      // 0xbcd49e7/0xbcd49ea
        goto L_0xbcd4a16;
    }

    // 0xbcd49ec..0xbcd49f5: basic block 3
    // 0xbcd49ec  cmp rdx,0x1000
    // 0xbcd49f3  jb short 0xBCD4A11
    // -> if (*(a0+0x28) - *(a0+0x18)) <u 0x1000 goto L_0xbcd4a11
    // -> if (*(a0+0x28) - *(a0+0x18)) >=u 0x1000 goto L_0xbcd49f5
    L_0xbcd49ec:;
    buffer_used = buffer_end - buffer_start;  // 0xbcd49e7
    if (buffer_used < 0x1000) {               // 0xbcd49ec/0xbcd49f3
        goto L_0xbcd4a11;
    }

    // 0xbcd49f5..0xbcd4a0a: basic block 4
    // 0xbcd49f5  mov rax,[rcx-8]
    // 0xbcd49f9  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbcd49fd  sub rcx,rax
    // 0xbcd4a00  cmp rcx,0x20
    // 0xbcd4a04  jae 0xBCD4A97
    // -> if (*(a0+0x18)-0x8 - *(*(a0+0x18)-0x8)) >=u 0x20 goto L_0xbcd4a97
    // -> if (*(a0+0x18)-0x8 - *(*(a0+0x18)-0x8)) <u 0x20 goto L_0xbcd4a0a
    L_0xbcd49f5:;
    // Check allocation header before buffer_start (at buffer_start - 8)
    header_ptr = reinterpret_cast<std::uint64_t*>(buffer_start - 8);
    header_value = *header_ptr;               // 0xbcd49f5
    adjusted_ptr = buffer_start - 8;          // 0xbcd49f9
    block_size = adjusted_ptr - header_value; // 0xbcd49fd
    if (block_size >= 0x20) {                 // 0xbcd4a00/0xbcd4a04
        goto L_0xbcd4a97;  // Invalid heap block, abort
    }

    // 0xbcd4a0a..0xbcd4a11: basic block 5
    // 0xbcd4a0a  add rdx,0x27
    // 0xbcd4a0e  mov rcx,rax
    // -> if fallthrough goto L_0xbcd4a11
    L_0xbcd4a0a:;
    buffer_used += 0x27;        // 0xbcd4a0a: add alignment padding
    // rcx = header_value (passed as first arg to deallocator)

    // 0xbcd4a11..0xbcd4a16: basic block 6
    // 0xbcd4a11  call 0xE935700
    // -> if fallthrough goto L_0xbcd4a16
    L_0xbcd4a11:;
    sub_e935700(reinterpret_cast<void*>(header_value), buffer_used);  // 0xbcd4a11: deallocate old buffer

    // 0xbcd4a16..0xbcd4a78: basic block 7 (success path)
    // 0xbcd4a16  mov [rsi+0x18],rbx
    // 0xbcd4a1a  mov rax,rbx
    // 0xbcd4a1d  sub rax,0xFFFFFFFFFFFFFF80
    // 0xbcd4a21  mov [rsi+0x20],rax
    // 0xbcd4a25  mov [rsi+0x28],rax
    // 0xbcd4a29  mov [rbx],rdi
    // 0xbcd4a2c  mov [rbx+8],rdi
    // 0xbcd4a30  mov [rbx+0x10],rdi
    // 0xbcd4a34  mov [rbx+0x18],rdi
    // 0xbcd4a38  mov [rbx+0x20],rdi
    // 0xbcd4a3c  mov [rbx+0x28],rdi
    // 0xbcd4a40  mov [rbx+0x30],rdi
    // 0xbcd4a44  mov [rbx+0x38],rdi
    // 0xbcd4a48  mov [rbx+0x40],rdi
    // 0xbcd4a4c  mov [rbx+0x48],rdi
    // 0xbcd4a50  mov [rbx+0x50],rdi
    // 0xbcd4a54  mov [rbx+0x58],rdi
    // 0xbcd4a58  mov [rbx+0x60],rdi
    // 0xbcd4a5c  mov [rbx+0x68],rdi
    // 0xbcd4a60  mov [rbx+0x70],rdi
    // 0xbcd4a64  mov [rbx+0x78],rdi
    // 0xbcd4a68  mov rax,rsi
    // 0xbcd4a6b  movaps xmm6,[rbp-0x10]
    // 0xbcd4a6f  add rsp,0x58
    // 0xbcd4a73  pop rbx
    // 0xbcd4a74  pop rdi
    // 0xbcd4a75  pop rsi
    // 0xbcd4a76  pop rbp
    // 0xbcd4a77  ret
    // -> (fall-through / ret / end)
    L_0xbcd4a16:;
    self->buffer_ptrs[0] = reinterpret_cast<std::uint64_t>(buffer);        // 0xbcd4a16: buffer_ptrs[0] at +0x18
    buffer_base = reinterpret_cast<std::uint64_t>(buffer) - 0x80;  // 0xbcd4a1a/0xbcd4a1d
    self->buffer_ptrs[1] = buffer_base;                                    // 0xbcd4a21: buffer_ptrs[1] at +0x20
    self->field_28 = buffer_base;                                          // 0xbcd4a25
    
    // Fill the 0x80-byte buffer with 16 copies of the sentinel pointer (0xbcd4a29-0xbcd4a64)
    buf_ptr = reinterpret_cast<std::uint64_t*>(buffer);
    for (int idx = 0; idx < 16; ++idx) {
        buf_ptr[idx] = reinterpret_cast<std::uint64_t>(sentinel);
    }
    
    return self;  // 0xbcd4a64/0xbcd4a77

    // 0xbcd4a78..0xbcd4a87: basic block 8 (first allocation fallback)
    // 0xbcd4a78  mov ecx,0x70
    // 0xbcd4a7d  call 0x9BC830
    // 0xbcd4a82  jmp 0xBCD497C
    // -> if jmp goto L_0xbcd497c
    L_0xbcd4a78:;
    sentinel = reinterpret_cast<SentinelNode*>(sub_9bc830(0x70));  // 0xbcd4a78/0xbcd4a7d: fallback alloc
    goto L_0xbcd497c;  // 0xbcd4a82: retry with fallback allocation

    // 0xbcd4a87..0xbcd4a97: basic block 9 (second allocation fallback)
    // 0xbcd4a87  mov ecx,0x80
    // 0xbcd4a8c  call 0x9BC830
    // 0xbcd4a91  nop
    // 0xbcd4a92  jmp 0xBCD49DF
    // -> if jmp goto L_0xbcd49df
    L_0xbcd4a87:;
    buffer = sub_9bc830(0x80);  // 0xbcd4a87/0xbcd4a8c: fallback alloc for buffer
    goto L_0xbcd49df;  // 0xbcd4a92: retry buffer initialization

    // 0xbcd4a97..0xbcd4ab1: basic block 10 (abort on heap corruption)
    // 0xbcd4a97  mov qword ptr [rsp+0x20],0
    // 0xbcd4aa0  xor ecx,ecx
    // 0xbcd4aa2  xor edx,edx
    // 0xbcd4aa4  xor r8d,r8d
    // 0xbcd4aa7  xor r9d,r9d
    // 0xbcd4aaa  call qword ptr [0xF9A8C78]
    // 0xbcd4ab0  int3
    // -> (fall-through / ret / end)
    L_0xbcd4a97:;
    using AbortFn = void (*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
    AbortFn abort_fn = *reinterpret_cast<AbortFn*>(native::gameData<void*>(0xF9A8C78));
    abort_fn(0, 0, 0, 0);  // 0xbcd4aaa: heap corruption detected, abort
    __assume(0);  // 0xbcd4ab0: int3 (unreachable)
}

} // namespace native::helpers