// LIFT 0x56d09d0 size 0x270 1.26.62.01 sub_56d09d0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56d09d0.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"


namespace native::helpers {

LIFT_FN(sub_56d09d0, "sub_56d09d0", 0x56d09d0, sub_56d09d0, nullptr);

// Verbatim call instructions from the disassembly of [0x56d09d0, 0x56d0c40) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56d0a4a  call qword ptr [0xF99FFA0]
0x56d0a6a  call qword ptr [0xF99FFA0]
0x56d0b80  call qword ptr [0xF99FFA0]
0x56d0ba8  call qword ptr [0xF99FFA0]
0x56d0bd8  call 0xEEC6EC0
0x56d0c10  call 0x9BC830
0x56d0c1e  call 0x9BC830
0x56d0c39  call 0x75720
#endif

// Ranges: every instruction of [0x56d09d0, 0x56d0c40) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_56d09d0(sub_56d09d0_rcx* self, sub_56d09d0_rdx* arg2, sub_56d09d0_r8* arg3, sub_56d09d0_r9* arg4) {
    // Pre-declare all variables to avoid goto skipping initialization errors
    sub_56d09d0_rdx* rdi = nullptr;
    void* arg2_vtable_ptr = nullptr;
    void* arg2_vtable_ptr2 = nullptr;
    std::uint64_t rbx_val = 0;
    std::uint64_t r12_val = 0;
    std::uint64_t size = 0;
    std::uint64_t* rdi_ptr = nullptr;
    std::uint64_t aligned_size = 0;
    std::uint64_t r12_capacity = 0;
    void* global_allocator = nullptr;
    void** allocator_vtable = nullptr;
    void* (*allocator_alloc)(void*, std::uint64_t) = nullptr;
    std::uint64_t large_alloc_size = 0;
    void* large_alloc = nullptr;
    std::uint64_t* r14_alloc = nullptr;
    std::uint64_t* original_ptr = nullptr;
    std::uint64_t aligned_ptr_val = 0;
    std::uint64_t* aligned_ptr = nullptr;
    std::uint64_t small_alloc_size = 0;
    void* small_alloc = nullptr;
    std::uint64_t* memcpy_dest = nullptr;
    __m128i xmm0 = _mm_setzero_si128();
    __m128i xmm1 = _mm_setzero_si128();

    // 0x56d09d0..0x56d0a32: basic block 0
    // 0x56d09d0  push rbp
    // 0x56d09d1  push r15
    // 0x56d09d3  push r14
    // 0x56d09d5  push r12
    // 0x56d09d7  push rsi
    // 0x56d09d8  push rdi
    // 0x56d09d9  push rbx
    // 0x56d09da  sub rsp,0x60
    // 0x56d09de  lea rbp,[rsp+0x60]
    // 0x56d09e3  movaps [rbp-0x10],xmm6
    // 0x56d09e7  mov qword ptr [rbp-0x18],0xFFFFFFFFFFFFFFFE
    // 0x56d09ef  mov rsi,r9         ; rsi = arg4
    // 0x56d09f2  mov rbx,r8         ; rbx = arg3
    // 0x56d09f5  mov r14,rcx        ; r14 = self
    // 0x56d09f8  xorps xmm6,xmm6    ; xmm6 = 0
    // 0x56d09fb  movups [rcx+0x18],xmm6  ; self->padding2 = 0
    // 0x56d09ff  movups [rcx+8],xmm6     ; self->padding1 = 0
    // 0x56d0a03  mov qword ptr [rcx+0x28],0xF  ; self->constant_0xF = 15
    // 0x56d0a0b  mov qword ptr [rcx+0x30],0    ; self->zero_field = 0
    // 0x56d0a13  lea rax,[0xF25CA70]           ; vtable address
    // 0x56d0a1a  mov [rcx],rax                 ; self->vtable = &vtable_F25CA70
    // 0x56d0a1d  lea r15,[rcx+0x38]            ; r15 = &self->callback_ptr
    // 0x56d0a21  mov qword ptr [rcx+0x70],0    ; self->allocated_ptr = 0
    // 0x56d0a29  mov rcx,[rdx+0x38]            ; rcx = arg2->vtable_ptr
    // 0x56d0a2d  test rcx,rcx
    // 0x56d0a30  je short 0x56D0A78            ; if (arg2->vtable_ptr == 0) goto L_0x56d0a78
    // -> if *(a1+0x38) == 0 goto L_0x56d0a78
    // -> if *(a1+0x38) != 0 goto L_0x56d0a32
    L_0x56d09d0:;
    self->padding2[0] = 0; self->padding2[1] = 0;
    self->padding1[0] = 0; self->padding1[1] = 0;
    self->constant_0xF = 0xF;
    self->zero_field = 0;
    self->vtable = native::gameData<void*>(0xF25CA70);
    self->allocated_ptr = 0;
    arg2_vtable_ptr = arg2->vtable_ptr;
    if (arg2_vtable_ptr == nullptr) {
        goto L_0x56d0a78;
    }

    // 0x56d0a32..0x56d0a3a: basic block 1
    // 0x56d0a32  mov rdi,rdx        ; rdi = arg2
    // 0x56d0a35  cmp rcx,rdx        ; compare arg2->vtable_ptr with arg2
    // 0x56d0a38  je short 0x56D0A40 ; if (arg2->vtable_ptr == arg2) goto L_0x56d0a40
    // -> if *(a1+0x38) == a1 goto L_0x56d0a40
    // -> if *(a1+0x38) != a1 goto L_0x56d0a3a
    L_0x56d0a32:;
    rdi = arg2;
    if (arg2_vtable_ptr == arg2) {
        goto L_0x56d0a40;
    }

    // 0x56d0a3a..0x56d0a40: basic block 2
    // 0x56d0a3a  mov [r14+0x70],rcx ; self->allocated_ptr = arg2->vtable_ptr
    // 0x56d0a3e  jmp short 0x56D0A70 ; goto L_0x56d0a70
    // -> if jmp goto L_0x56d0a70
    L_0x56d0a3a:;
    self->allocated_ptr = reinterpret_cast<std::uint64_t>(arg2_vtable_ptr);
    goto L_0x56d0a70;

    // 0x56d0a40..0x56d0a5d: basic block 3
    // 0x56d0a40  mov rax,[rcx]              ; rax = *arg2_vtable_ptr (vtable)
    // 0x56d0a43  mov rax,[rax+8]            ; rax = vtable[1] (slot 1)
    // 0x56d0a47  mov rdx,r15                ; rdx = &self->callback_ptr
    // 0x56d0a4a  call qword ptr [0xF99FFA0] ; guarded call to rax (vtable[1])
    // 0x56d0a50  mov [r14+0x70],rax         ; self->allocated_ptr = result
    // 0x56d0a54  mov rcx,[rdi+0x38]         ; rcx = arg2->vtable_ptr (again)
    // 0x56d0a58  test rcx,rcx
    // 0x56d0a5b  je short 0x56D0A78         ; if (arg2->vtable_ptr == 0) goto L_0x56d0a78
    // -> if *(a1+0x38) == 0 goto L_0x56d0a78
    // -> if *(a1+0x38) != 0 goto L_0x56d0a5d
    L_0x56d0a40:;
    {
        void** vtable = *reinterpret_cast<void***>(arg2_vtable_ptr);
        using Fn1 = void*(void*, void*); // this, callback_ptr
        Fn1* fn = reinterpret_cast<Fn1*>(vtable[1]);
        void* allocated = fn(arg2_vtable_ptr, &self->callback_ptr);
        self->allocated_ptr = reinterpret_cast<std::uint64_t>(allocated);
    }
    arg2_vtable_ptr2 = rdi->vtable_ptr;
    if (arg2_vtable_ptr2 == nullptr) {
        goto L_0x56d0a78;
    }

    // 0x56d0a5d..0x56d0a70: basic block 4
    // 0x56d0a5d  cmp rcx,rdi                ; compare arg2->vtable_ptr with arg2
    // 0x56d0a60  setne dl                   ; dl = (rcx != rdi)
    // 0x56d0a63  mov rax,[rcx]              ; rax = *arg2_vtable_ptr
    // 0x56d0a66  mov rax,[rax+0x20]         ; rax = vtable[4] (slot 4)
    // 0x56d0a6a  call qword ptr [0xF99FFA0] ; guarded call to rax (vtable[4])
    // -> if fallthrough goto L_0x56d0a70
    L_0x56d0a5d:;
    {
        void** vtable = *reinterpret_cast<void***>(arg2_vtable_ptr2);
        using Fn4 = void(void*, std::uint8_t); // this, dl
        Fn4* fn = reinterpret_cast<Fn4*>(vtable[4]);
        std::uint8_t dl = (arg2_vtable_ptr2 != rdi) ? 1 : 0;
        fn(arg2_vtable_ptr2, dl);
    }

    // 0x56d0a70..0x56d0a78: basic block 5
    // 0x56d0a70  mov qword ptr [rdi+0x38],0 ; arg2->vtable_ptr = 0
    // -> if fallthrough goto L_0x56d0a78
    L_0x56d0a70:;
    rdi->vtable_ptr = nullptr;

    // 0x56d0a78..0x56d0b22: basic block 6
    // 0x56d0a78  lea rcx,[r14+0x78]         ; rcx = &self->source_ptr
    // 0x56d0a7c  mov rax,[rsi]              ; rax = arg4->vtable
    // 0x56d0a7f  mov [r14+0x78],rax         ; self->source_ptr = arg4->vtable
    // 0x56d0a83  movups [r14+0x80],xmm6     ; self->source_data1 = 0
    // 0x56d0a8b  mov rax,[rsi+8]            ; rax = arg4->string_data[0]
    // 0x56d0a8f  mov [r14+0x80],rax         ; self->source_data1[0] = arg4->string_data[0]
    // 0x56d0a96  mov rax,[rsi+0x10]         ; rax = arg4->string_data[1]
    // 0x56d0a9a  mov [r14+0x88],rax         ; self->source_data1[1] = arg4->string_data[1]
    // 0x56d0aa1  movups [rsi+8],xmm6        ; arg4->string_data[0..1] = 0
    // 0x56d0aa5  movups [r14+0x90],xmm6     ; self->zeroed_buffer1 = 0
    // 0x56d0aad  mov qword ptr [r14+0xA0],0 ; self->zero_field2 = 0
    // 0x56d0ab8  movzx eax,byte ptr [rsi+0x30] ; eax = arg4->flags
    // 0x56d0abc  mov [r14+0xA8],al          ; self->flags_byte = arg4->flags
    // 0x56d0ac3  mov rax,[rsi+0x38]         ; rax = arg4->extra_ptr
    // 0x56d0ac7  mov [r14+0xB0],rax         ; self->source_ptr2 = arg4->extra_ptr
    // 0x56d0ace  lea rax,[r14+0xC0]         ; rax = &self->source_data2 (unused?)
    // 0x56d0ad5  movups xmm0,[rsi+0x40]     ; xmm0 = arg4->buffer1
    // 0x56d0ad9  movups xmm1,[rsi+0x50]     ; xmm1 = arg4->buffer2
    // 0x56d0add  mov qword ptr [rsi+0x48],0 ; arg4->buffer1[1] = 0
    // 0x56d0ae5  movups [rsi+0x50],xmm6     ; arg4->buffer2 = 0
    // 0x56d0ae9  movups [r14+0xB8],xmm0     ; self->source_data2 = arg4->buffer1
    // 0x56d0af1  movups [r14+0xC8],xmm1     ; self->source_data3 = arg4->buffer2
    // 0x56d0af9  movups xmm0,[rsi+0x60]     ; xmm0 = arg4->buffer3
    // 0x56d0afd  movups [r14+0xD8],xmm0     ; self->source_data4 = arg4->buffer3
    // 0x56d0b05  movups [r14+0xE8],xmm6     ; self->alloc_buffer = 0
    // 0x56d0b0d  movups [r14+0xF8],xmm6     ; self->size_and_capacity = 0
    // 0x56d0b15  mov rsi,[rbx+8]            ; rsi = arg3->size
    // 0x56d0b19  test rsi,rsi
    // 0x56d0b1c  js 0x56D0C29               ; if (arg3->size < 0) goto L_0x56d0c29
    // -> if *(a2+0x8) <0 0 goto L_0x56d0c29
    // -> if *(a2+0x8) >=0 0 goto L_0x56d0b22
    L_0x56d0a78:;
    self->source_ptr = reinterpret_cast<std::uintptr_t>(arg4->vtable);
    self->source_data1[0] = 0; self->source_data1[1] = 0;
    self->source_data1[0] = arg4->string_data[0];
    self->source_data1[1] = arg4->string_data[1];
    arg4->string_data[0] = 0; arg4->string_data[1] = 0;
    self->zeroed_buffer1[0] = 0; self->zeroed_buffer1[1] = 0;
    self->zero_field2 = 0;
    self->flags_byte = arg4->flags;
    self->source_ptr2 = reinterpret_cast<std::uintptr_t>(arg4->extra_ptr);
    xmm0 = *reinterpret_cast<__m128i*>(&arg4->buffer1);
    xmm1 = *reinterpret_cast<__m128i*>(&arg4->buffer2);
    arg4->buffer1[1] = 0;
    *reinterpret_cast<__m128i*>(&arg4->buffer2) = _mm_setzero_si128();
    *reinterpret_cast<__m128i*>(&self->source_data2) = xmm0;
    *reinterpret_cast<__m128i*>(&self->source_data3) = xmm1;
    xmm0 = *reinterpret_cast<__m128i*>(&arg4->buffer3);
    *reinterpret_cast<__m128i*>(&self->source_data4) = xmm0;
    self->alloc_buffer[0] = 0; self->alloc_buffer[1] = 0;
    self->size_and_capacity[0] = 0; self->size_and_capacity[1] = 0;
    rbx_val = arg3->data_ptr;
    r12_val = 0xF;
    size = static_cast<std::uint64_t>(arg3->size);
    rdi_ptr = &self->alloc_buffer[0];
    if (static_cast<std::int64_t>(size) < 0) {
        goto L_0x56d0c29;
    }

    // 0x56d0b22..0x56d0b3c: basic block 7
    // 0x56d0b22  lea rdi,[r14+0xE8]         ; rdi = &self->alloc_buffer
    // 0x56d0b29  mov rbx,[rbx]              ; rbx = arg3->data_ptr
    // 0x56d0b2c  mov r12d,0xF               ; r12 = 15 (default capacity)
    // 0x56d0b32  cmp rsi,0x10               ; compare size with 16
    // 0x56d0b36  jb 0x56D0BC1               ; if (size < 16) goto L_0x56d0bc1 (small string optimization)
    // -> if *(a2+0x8) <u 0x10 goto L_0x56d0bc1
    // -> if *(a2+0x8) >=u 0x10 goto L_0x56d0b3c
    L_0x56d0b22:;
    if (size < 0x10) {
        goto L_0x56d0bc1;
    }

    // 0x56d0b3c..0x56d0b78: basic block 8
    // 0x56d0b3c  mov [rbp-0x28],rax         ; save rax
    // 0x56d0b40  mov [rbp-0x38],rcx         ; save rcx
    // 0x56d0b44  mov [rbp-0x30],r15         ; save r15
    // 0x56d0b48  mov [rbp-0x20],r14         ; save r14 (self)
    // 0x56d0b4c  mov rdx,rsi                ; rdx = size
    // 0x56d0b4f  or rdx,0xF                 ; rdx = size | 0xF (align up to 16)
    // 0x56d0b53  cmp rdx,0x17               ; compare with 23
    // 0x56d0b57  mov r12d,0x16              ; r12 = 22
    // 0x56d0b5d  cmovae r12,rdx             ; if (rdx >= 0x17) r12 = rdx
    // 0x56d0b61  mov rcx,[0x1233E1A8]       ; rcx = global allocator
    // 0x56d0b68  mov rax,[rcx]              ; rax = *allocator
    // 0x56d0b6b  mov rax,[rax+8]            ; rax = allocator_vtable[1] (allocate)
    // 0x56d0b6f  cmp rdx,0xFFF              ; compare aligned size with 4095
    // 0x56d0b76  jb short 0x56D0BA0         ; if (aligned_size < 0xFFF) goto L_0x56d0ba0 (small alloc)
    // -> if (*(a2+0x8) | 0xF) <u 0xFFF goto L_0x56d0ba0
    // -> if (*(a2+0x8) | 0xF) >=u 0xFFF goto L_0x56d0b78
    L_0x56d0b3c:;
    aligned_size = size | 0xF;
    r12_capacity = 0x16;
    if (aligned_size >= 0x17) {
        r12_capacity = aligned_size;
    }
    global_allocator = native::gameData<void*>(0x1233E1A8);
    allocator_vtable = *reinterpret_cast<void***>(global_allocator);
    allocator_alloc = reinterpret_cast<void*(*)(void*, std::uint64_t)>(allocator_vtable[1]);
    if (aligned_size < 0xFFF) {
        goto L_0x56d0ba0;
    }

    // 0x56d0b78..0x56d0b8f: basic block 9 (large allocation)
    // 0x56d0b78  lea r15,[r12+0x28]         ; r15 = capacity + 0x28
    // 0x56d0b7d  mov rdx,r15                ; rdx = allocation size
    // 0x56d0b80  call qword ptr [0xF99FFA0] ; guarded call to rax (allocator_alloc)
    // 0x56d0b86  nop
    // 0x56d0b87  mov r14,rax                ; r14 = allocated pointer
    // 0x56d0b8a  test rax,rax
    // 0x56d0b8d  je short 0x56D0C0D         ; if (alloc failed) goto L_0x56d0c0d
    // -> if ret@56d0b80 == 0 goto L_0x56d0c0d
    // -> if ret@56d0b80 != 0 goto L_0x56d0b8f
    L_0x56d0b78:;
    large_alloc_size = r12_capacity + 0x28;
    large_alloc = allocator_alloc(global_allocator, large_alloc_size);
    if (large_alloc == nullptr) {
        goto L_0x56d0c0d;
    }
    r14_alloc = reinterpret_cast<std::uint64_t*>(large_alloc);

    // 0x56d0b8f..0x56d0ba0: basic block 10
    // 0x56d0b8f  mov rax,r14                ; rax = allocated pointer
    // 0x56d0b92  add r14,0x27               ; r14 += 0x27
    // 0x56d0b96  and r14,0xFFFFFFFFFFFFFFE0 ; r14 = align up to 32
    // 0x56d0b9a  mov [r14-8],rax            ; store original pointer before aligned pointer
    // 0x56d0b9e  jmp short 0x56D0BB7        ; goto L_0x56d0bb7
    // -> if jmp goto L_0x56d0bb7
    L_0x56d0b8f:;
    original_ptr = r14_alloc;
    aligned_ptr_val = reinterpret_cast<std::uint64_t>(r14_alloc) + 0x27;
    aligned_ptr_val &= 0xFFFFFFFFFFFFFFE0;
    aligned_ptr = reinterpret_cast<std::uint64_t*>(aligned_ptr_val);
    aligned_ptr[-1] = reinterpret_cast<std::uint64_t>(original_ptr);
    r14_alloc = aligned_ptr;
    goto L_0x56d0bb7;

    // 0x56d0ba0..0x56d0bb7: basic block 11 (small allocation)
    // 0x56d0ba0  lea r15,[r12+1]            ; r15 = capacity + 1
    // 0x56d0ba5  mov rdx,r15                ; rdx = allocation size
    // 0x56d0ba8  call qword ptr [0xF99FFA0] ; guarded call to rax (allocator_alloc)
    // 0x56d0bae  nop
    // 0x56d0baf  mov r14,rax                ; r14 = allocated pointer
    // 0x56d0bb2  test rax,rax
    // 0x56d0bb5  je short 0x56D0C1B         ; if (alloc failed) goto L_0x56d0c1b
    // -> if ret@56d0ba8 == 0 goto L_0x56d0c1b
    // -> if ret@56d0ba8 != 0 goto L_0x56d0bb7
    L_0x56d0ba0:;
    small_alloc_size = r12_capacity + 1;
    small_alloc = allocator_alloc(global_allocator, small_alloc_size);
    if (small_alloc == nullptr) {
        goto L_0x56d0c1b;
    }
    r14_alloc = reinterpret_cast<std::uint64_t*>(small_alloc);

    // 0x56d0bb7..0x56d0bc1: basic block 12
    // 0x56d0bb7  mov [rdi],r14              ; *rdi (self->alloc_buffer) = allocated pointer
    // 0x56d0bba  mov rdi,r14                ; rdi = allocated pointer (destination for memcpy)
    // 0x56d0bbd  mov r14,[rbp-0x20]         ; r14 = self (restore)
    // -> if fallthrough goto L_0x56d0bc1
    L_0x56d0bb7:;
    *rdi_ptr = reinterpret_cast<std::uint64_t>(r14_alloc);
    memcpy_dest = r14_alloc;
    goto L_0x56d0bc1;

    // 0x56d0bc1..0x56d0c0d: basic block 13 (copy and finalize)
    // 0x56d0bc1  mov [r14+0xF8],rsi         ; self->size_and_capacity[0] = size
    // 0x56d0bc8  mov [r14+0x100],r12        ; self->size_and_capacity[1] = capacity
    // 0x56d0bcf  mov rcx,rdi                ; rcx = dest (allocated buffer)
    // 0x56d0bd2  mov rdx,rbx                ; rdx = src (arg3->data_ptr)
    // 0x56d0bd5  mov r8,rsi                 ; r8 = size
    // 0x56d0bd8  call 0xEEC6EC0             ; memcpy(dest, src, size)
    // 0x56d0bdd  mov byte ptr [rdi+rsi],0   ; null terminate
    // 0x56d0be1  xorps xmm0,xmm0
    // 0x56d0be4  movups [r14+0x108],xmm0    ; zero 16 bytes at +0x108
    // 0x56d0bec  mov qword ptr [r14+0x118],0 ; zero qword at +0x118
    // 0x56d0bf7  mov rax,r14                ; rax = self (return value)
    // 0x56d0bfa  movaps xmm6,[rbp-0x10]     ; restore xmm6
    // 0x56d0bfe  add rsp,0x60
    // 0x56d0c02  pop rbx
    // 0x56d0c03  pop rdi
    // 0x56d0c04  pop rsi
    // 0x56d0c05  pop r12
    // 0x56d0c07  pop r14
    // 0x56d0c09  pop r15
    // 0x56d0c0b  pop rbp
    // 0x56d0c0c  ret
    // -> (fall-through / ret / end)
    L_0x56d0bc1:;
    self->size_and_capacity[0] = size;
    self->size_and_capacity[1] = r12_capacity;
    sub_eec6ec0(memcpy_dest, reinterpret_cast<void*>(rbx_val), size);
    reinterpret_cast<std::uint8_t*>(memcpy_dest)[size] = 0;
    *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(self) + 0x108) = _mm_setzero_si128();
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(self) + 0x118) = 0;
    return reinterpret_cast<std::uintptr_t>(self);

    // 0x56d0c0d..0x56d0c1b: basic block 14 (large alloc failure)
    // 0x56d0c0d  mov rcx,r15                ; rcx = large_alloc_size
    // 0x56d0c10  call 0x9BC830              ; sub_9bc830(large_alloc_size)
    // 0x56d0c15  nop
    // 0x56d0c16  jmp 0x56D0B8F              ; goto L_0x56d0b8f (retry)
    // -> if jmp goto L_0x56d0b8f
    L_0x56d0c0d:;
    native::gameData<void(std::uint64_t)>(0x9BC830)(large_alloc_size);
    goto L_0x56d0b8f;

    // 0x56d0c1b..0x56d0c29: basic block 15 (small alloc failure)
    // 0x56d0c1b  mov rcx,r15                ; rcx = small_alloc_size
    // 0x56d0c1e  call 0x9BC830              ; sub_9bc830(small_alloc_size)
    // 0x56d0c23  nop
    // 0x56d0c24  xor r14d,r14d              ; r14 = 0
    // 0x56d0c27  jmp short 0x56D0BB7        ; goto L_0x56d0bb7
    // -> if jmp goto L_0x56d0bb7
    L_0x56d0c1b:;
    native::gameData<void(std::uint64_t)>(0x9BC830)(small_alloc_size);
    r14_alloc = nullptr;
    goto L_0x56d0bb7;

    // 0x56d0c29..0x56d0c40: basic block 16 (negative size error path)
    // 0x56d0c29  mov [rbp-0x28],rax
    // 0x56d0c2d  mov [rbp-0x38],rcx
    // 0x56d0c31  mov [rbp-0x30],r15
    // 0x56d0c35  mov [rbp-0x20],r14
    // 0x56d0c39  call 0x75720               ; sub_75720()
    // 0x56d0c3e  nop
    // 0x56d0c3f  int3                       ; breakpoint
    // -> (fall-through / ret / end)
    L_0x56d0c29:;
    native::gameData<void()>(0x75720)();
    __debugbreak(); // int3 - unreachable in normal execution
    return 0;
}

} // namespace native::helpers