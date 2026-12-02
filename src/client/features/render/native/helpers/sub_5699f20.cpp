// LIFT 0x5699f20 size 0x1c9 1.26.62.01 sub_5699f20
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_5699f20.h"


namespace native::helpers {

LIFT_FN(sub_5699f20, "sub_5699f20", 0x5699f20, sub_5699f20, nullptr);

// Verbatim call instructions from the disassembly of [0x5699f20, 0x569a0e9) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x5699f9a  call qword ptr [0xF99FFA0]
0x5699fba  call qword ptr [0xF99FFA0]
0x569a04a  call qword ptr [0xF99FFA0]
0x569a072  call qword ptr [0xF99FFA0]
0x569a0a2  call 0xEEC6EC0
0x569a0c4  call 0x9BC830
0x569a0cf  call 0x9BC830
0x569a0e2  call 0x75720
#endif

// Ranges: every instruction of [0x5699f20, 0x569a0e9) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Forward declarations for boundary callees
extern "C" void* sub_eec6ec0(void* dest, const void* src, std::size_t count); // 0xEEC6EC0 - memcpy
extern "C" void sub_9bc830(std::size_t size); // 0x9BC830 - allocation failure handler (noreturn)
extern "C" void sub_75720(); // 0x75720 - termination handler (noreturn)

// Type for vtable slot 1 (allocate): void* (allocator*, size_t)
using AllocateFn = void* (*)(void*, std::size_t);
// Type for vtable slot 4 (release): void (object*, char)
using ReleaseFn = void (*)(void*, char);

uintptr_t sub_5699f20(void* self, void* a1, void* a2, void* a3) {
    sub_5699f20_rcx* self_obj = static_cast<sub_5699f20_rcx*>(self);
    auto* const a1_obj = static_cast<sub_5699f20_rdx*>(a1);
    auto* const a2_obj = static_cast<sub_5699f20_r8*>(a2);
    auto* const a3_obj = static_cast<sub_5699f20_r9*>(a3);

    // Register variables (declared upfront to avoid C++ goto initialization skipping errors)
    char* r15 = nullptr;
    void* rcx = nullptr;
    void* rdi = nullptr;
    std::uint64_t* rdi_ptr = nullptr;
    void* rbx = nullptr;
    std::uint64_t r12 = 0;
    std::int64_t rsi = 0;
    char* saved_r15 = nullptr;
    sub_5699f20_rcx* saved_r14 = nullptr;
    std::uint64_t rdx_val = 0;
    void* allocator = nullptr;
    void** alloc_vtable = nullptr;
    AllocateFn allocate = nullptr;

    // 0x5699f20..0x5699f82: basic block 0
    // 0x5699f20  push rbp
    // 0x5699f21  push r15
    // 0x5699f23  push r14
    // 0x5699f25  push r12
    // 0x5699f27  push rsi
    // 0x5699f28  push rdi
    // 0x5699f29  push rbx
    // 0x5699f2a  sub rsp,0x50
    // 0x5699f2e  lea rbp,[rsp+0x50]
    // 0x5699f33  movaps [rbp-0x10],xmm6
    // 0x5699f37  mov qword ptr [rbp-0x18],0xFFFFFFFFFFFFFFFE
    // 0x5699f3f  mov rsi,r9          ; rsi = a3
    // 0x5699f42  mov rbx,r8          ; rbx = a2
    // 0x5699f45  mov r14,rcx         ; r14 = self
    // 0x5699f48  xorps xmm6,xmm6     ; xmm6 = 0
    // 0x5699f4b  movups [rcx+0x18],xmm6  ; zero self+0x18 (16 bytes)
    // 0x5699f4f  movups [rcx+0x8],xmm6   ; zero self+0x8 (16 bytes)
    // 0x5699f53  mov qword ptr [rcx+0x28],0xF  ; self->sso_capacity = 15
    // 0x5699f5b  mov qword ptr [rcx+0x30],0    ; self->size = 0
    // 0x5699f63  lea rax,[0xF25C850]           ; vtable for string class
    // 0x5699f6a  mov [rcx],rax                 ; self->vtable = vtable
    // 0x5699f6d  lea r15,[rcx+0x38]            ; r15 = &self->sso_buffer
    // 0x5699f71  mov qword ptr [rcx+0x70],0    ; self->heap_ptr = 0
    // 0x5699f79  mov rcx,[rdx+0x38]            ; rcx = a1->obj_ptr
    // 0x5699f7d  test rcx,rcx
    // 0x5699f80  je short 0x5699FC8
    // -> if a1->obj_ptr == 0 goto L_0x5699fc8
    // -> if a1->obj_ptr != 0 goto L_0x5699f82
    L_0x5699f20:;
    self_obj->sso_pad1[0] = 0;
    self_obj->sso_pad1[1] = 0;
    self_obj->sso_pad0[0] = 0;
    self_obj->sso_pad0[1] = 0;
    self_obj->sso_capacity = 0xF;
    self_obj->size = 0;
    self_obj->vtable = reinterpret_cast<void*>(native::imageBase() + 0xF25C850);
    r15 = self_obj->sso_buffer;
    self_obj->heap_ptr = 0;
    rcx = a1_obj->obj_ptr;
    if (rcx == nullptr) {
        goto L_0x5699fc8;
    }

    // 0x5699f82..0x5699f8a: basic block 1
    // 0x5699f82  mov rdi,rdx       ; rdi = a1
    // 0x5699f85  cmp rcx,rdx       ; compare a1->obj_ptr with a1
    // 0x5699f88  je short 0x5699F90
    // -> if a1->obj_ptr == a1 goto L_0x5699f90
    // -> if a1->obj_ptr != a1 goto L_0x5699f8a
    L_0x5699f82:;
    rdi = a1;
    if (rcx == rdi) {
        goto L_0x5699f90;
    }

    // 0x5699f8a..0x5699f90: basic block 2
    // 0x5699f8a  mov [r14+0x70],rcx  ; self->heap_ptr = a1->obj_ptr
    // 0x5699f8e  jmp short 0x5699FC0
    // -> goto L_0x5699fc0
    L_0x5699f8a:;
    self_obj->heap_ptr = reinterpret_cast<std::uint64_t>(rcx);
    goto L_0x5699fc0;

    // 0x5699f90..0x5699fad: basic block 3
    // 0x5699f90  mov rax,[rcx]           ; rax = vtable of a1->obj_ptr
    // 0x5699f93  mov rax,[rax+8]         ; rax = vtable[1] (allocate)
    // 0x5699f97  mov rdx,r15             ; rdx = &self->sso_buffer
    // 0x5699f9a  call qword ptr [0xF99FFA0]  ; guarded call: rax(rcx, rdx, r8, r9)
    // 0x5699fa0  mov [r14+0x70],rax      ; self->heap_ptr = result
    // 0x5699fa4  mov rcx,[rdi+0x38]      ; rcx = a1->obj_ptr (again)
    // 0x5699fa8  test rcx,rcx
    // 0x5699fab  je short 0x5699FC8
    // -> if a1->obj_ptr == 0 goto L_0x5699fc8
    // -> if a1->obj_ptr != 0 goto L_0x5699fad
    L_0x5699f90:;
    {
        auto* const obj_vtable = *reinterpret_cast<void***>(rcx);
        AllocateFn allocate_fn = reinterpret_cast<AllocateFn>(obj_vtable[1]);
        void* result = allocate_fn(rcx, reinterpret_cast<std::size_t>(r15));
        self_obj->heap_ptr = reinterpret_cast<std::uint64_t>(result);
        rcx = a1_obj->obj_ptr;
        if (rcx == nullptr) {
            goto L_0x5699fc8;
        }
    }

    // 0x5699fad..0x5699fc0: basic block 4
    // 0x5699fad  cmp rcx,rdi           ; compare a1->obj_ptr with a1
    // 0x5699fb0  setne dl              ; dl = (rcx != rdi)
    // 0x5699fb3  mov rax,[rcx]         ; rax = vtable
    // 0x5699fb6  mov rax,[rax+0x20]    ; rax = vtable[4] (release)
    // 0x5699fba  call qword ptr [0xF99FFA0]  ; guarded call: rax(rcx, rdx, r8, r9) where rdx=dl
    // -> fallthrough to L_0x5699fc0
    L_0x5699fad:;
    {
        char dl = (rcx != rdi) ? 1 : 0;
        auto* const obj_vtable = *reinterpret_cast<void***>(rcx);
        ReleaseFn release = reinterpret_cast<ReleaseFn>(obj_vtable[4]);
        release(rcx, dl);
    }

    // 0x5699fc0..0x5699fc8: basic block 5
    // 0x5699fc0  mov qword ptr [rdi+0x38],0  ; a1->obj_ptr = 0
    // -> fallthrough to L_0x5699fc8
    L_0x5699fc0:;
    a1_obj->obj_ptr = nullptr;

    // 0x5699fc8..0x5699ff8: basic block 6
    // 0x5699fc8  movzx eax,word ptr [rsi+8]   ; eax = a3->flags
    // 0x5699fcc  mov [r14+0x80],ax            ; self->src_flags = a3->flags
    // 0x5699fd4  mov rax,[rsi]                ; rax = a3->vtable
    // 0x5699fd7  mov [r14+0x78],rax           ; self->src_vtable = a3->vtable
    // 0x5699fdb  movups [r14+0x88],xmm6       ; zero self->allocated_ptr[0..1] (16 bytes)
    // 0x5699fe3  movups [r14+0x98],xmm6       ; zero self->length/capacity (16 bytes)
    // 0x5699feb  mov rsi,[rbx+8]              ; rsi = a2->length (signed)
    // 0x5699fef  test rsi,rsi
    // 0x5699ff2  js 0x569A0DA
    // -> if a2->length < 0 goto L_0x569a0da
    // -> if a2->length >= 0 goto L_0x5699ff8
    L_0x5699fc8:;
    self_obj->src_flags = a3_obj->flags;
    self_obj->src_vtable = reinterpret_cast<std::uint64_t>(a3_obj->vtable);
    self_obj->allocated_ptr[0] = 0;
    self_obj->allocated_ptr[1] = 0;
    self_obj->length = 0;
    self_obj->capacity = 0;
    rsi = a2_obj->length;
    if (rsi < 0) {
        goto L_0x569a0da;
    }

    // 0x5699ff8..0x569a00e: basic block 7
    // 0x5699ff8  lea rdi,[r14+0x88]     ; rdi = &self->allocated_ptr
    // 0x5699fff  mov rbx,[rbx]          ; rbx = a2->data_ptr
    // 0x569a002  mov r12d,0xF           ; r12 = 15 (default capacity)
    // 0x569a008  cmp rsi,0x10           ; compare length with 16
    // 0x569a00c  jb short 0x569A08B
    // -> if length < 16 goto L_0x569a08b (SSO path)
    // -> if length >= 16 goto L_0x569a00e (heap allocation path)
    L_0x5699ff8:;
    rdi_ptr = self_obj->allocated_ptr;
    rbx = a2_obj->data_ptr;
    r12 = 0xF;
    if (static_cast<std::uint64_t>(rsi) < 0x10) {
        goto L_0x569a08b;
    }

    // 0x569a00e..0x569a042: basic block 8
    // 0x569a00e  mov [rbp-0x28],r15     ; save &self->sso_buffer
    // 0x569a012  mov [rbp-0x20],r14     ; save self
    // 0x569a016  mov rdx,rsi            ; rdx = length
    // 0x569a019  or rdx,0xF             ; rdx = length | 0xF (align up to 16)
    // 0x569a01d  cmp rdx,0x17           ; compare with 23
    // 0x569a021  mov r12d,0x16          ; r12 = 22 (min allocation)
    // 0x569a027  cmovae r12,rdx         ; if (length|0xF) >= 23, r12 = length|0xF
    // 0x569a02b  mov rcx,[0x1233E1A8]   ; rcx = global allocator
    // 0x569a032  mov rax,[rcx]          ; rax = allocator vtable
    // 0x569a035  mov rax,[rax+8]        ; rax = vtable[1] (allocate)
    // 0x569a039  cmp rdx,0xFFF          ; compare (length|0xF) with 4095
    // 0x569a040  jb short 0x569A06A
    // -> if (length|0xF) < 4095 goto L_0x569a06a
    // -> if (length|0xF) >= 4095 goto L_0x569a042
    L_0x569a00e:;
    saved_r15 = r15;
    saved_r14 = self_obj;
    rdx_val = static_cast<std::uint64_t>(rsi) | 0xF;
    if (rdx_val < 0x17) {
        r12 = 0x16;
    } else {
        r12 = rdx_val;
    }
    allocator = native::gameData<void*>(0x1233E1A8);
    alloc_vtable = *reinterpret_cast<void***>(allocator);
    allocate = reinterpret_cast<AllocateFn>(alloc_vtable[1]);
    if (rdx_val < 0xFFF) {
        goto L_0x569a06a;
    }

    // 0x569a042..0x569a059: basic block 9
    // 0x569a042  lea r15,[r12+0x28]     ; r15 = r12 + 40 (size + overhead)
    // 0x569a047  mov rdx,r15            ; rdx = allocation size
    // 0x569a04a  call qword ptr [0xF99FFA0]  ; guarded call: allocate(allocator, rdx)
    // 0x569a050  nop
    // 0x569a051  mov r14,rax            ; r14 = allocated pointer
    // 0x569a054  test rax,rax
    // 0x569a057  je short 0x569A0C1
    // -> if allocation failed (null) goto L_0x569a0c1
    // -> if allocation succeeded goto L_0x569a059
    L_0x569a042:;
    {
        std::uint64_t r15_val = r12 + 0x28;
        void* allocated = allocate(allocator, r15_val);
        self_obj = reinterpret_cast<sub_5699f20_rcx*>(allocated);
        if (allocated == nullptr) {
            goto L_0x569a0c1;
        }
        goto L_0x569a059;
    }

    // 0x569a059..0x569a06a: basic block 10
    // 0x569a059  mov rax,r14            ; rax = allocated pointer
    // 0x569a05c  add r14,0x27           ; r14 += 39
    // 0x569a060  and r14,0xFFFFFFFFFFFFFFE0  ; r14 = align up to 32 bytes
    // 0x569a064  mov [r14-8],rax        ; store original pointer at aligned_ptr-8
    // 0x569a068  jmp short 0x569A081
    // -> goto L_0x569a081
    L_0x569a059:;
    {
        void* original = self_obj;
        self_obj = reinterpret_cast<sub_5699f20_rcx*>((reinterpret_cast<std::uintptr_t>(self_obj) + 0x27) & ~0x1F);
        *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(self_obj) - 8) = original;
        goto L_0x569a081;
    }

    // 0x569a06a..0x569a081: basic block 11
    // 0x569a06a  lea r15,[r12+1]        ; r15 = r12 + 1
    // 0x569a06f  mov rdx,r15            ; rdx = allocation size
    // 0x569a072  call qword ptr [0xF99FFA0]  ; guarded call: allocate(allocator, rdx)
    // 0x569a078  nop
    // 0x569a079  mov r14,rax            ; r14 = allocated pointer
    // 0x569a07c  test rax,rax
    // 0x569a07f  je short 0x569A0CC
    // -> if allocation failed goto L_0x569a0cc
    // -> if allocation succeeded goto L_0x569a081
    L_0x569a06a:;
    {
        std::uint64_t r15_val = r12 + 1;
        void* allocated = allocate(allocator, r15_val);
        self_obj = reinterpret_cast<sub_5699f20_rcx*>(allocated);
        if (allocated == nullptr) {
            goto L_0x569a0cc;
        }
        goto L_0x569a081;
    }

    // 0x569a081..0x569a08b: basic block 12
    // 0x569a081  mov [rdi],r14          ; *&self->allocated_ptr = aligned/allocated pointer
    // 0x569a084  mov rdi,r14            ; rdi = allocated pointer (destination for memcpy)
    // 0x569a087  mov r14,[rbp-0x20]     ; r14 = self (restore)
    // -> fallthrough to L_0x569a08b
    L_0x569a081:;
    *rdi_ptr = reinterpret_cast<std::uint64_t>(self_obj);
    rdi_ptr = reinterpret_cast<std::uint64_t*>(self_obj);
    self_obj = saved_r14;
    goto L_0x569a08b;

    // 0x569a08b..0x569a0c1: basic block 13 (SSO path or after allocation)
    // 0x569a08b  mov [r14+0x98],rsi     ; self->length = length
    // 0x569a092  mov [r14+0xA0],r12     ; self->capacity = capacity
    // 0x569a099  mov rcx,rdi            ; rcx = destination (self or allocated buffer)
    // 0x569a09c  mov rdx,rbx            ; rdx = source data pointer
    // 0x569a09f  mov r8,rsi             ; r8 = length
    // 0x569a0a2  call 0xEEC6EC0         ; memcpy(dest, src, len)
    // 0x569a0a7  mov byte ptr [rdi+rsi],0  ; null-terminate
    // 0x569a0ab  mov rax,r14            ; rax = self (return value)
    // 0x569a0ae  movaps xmm6,[rbp-0x10] ; restore xmm6
    // 0x569a0b2  add rsp,0x50           ; epilogue
    // 0x569a0b6  pop rbx
    // 0x569a0b7  pop rdi
    // 0x569a0b8  pop rsi
    // 0x569a0b9  pop r12
    // 0x569a0bb  pop r14
    // 0x569a0bd  pop r15
    // 0x569a0bf  pop rbp
    // 0x569a0c0  ret
    L_0x569a08b:;
    self_obj->length = static_cast<std::uint64_t>(rsi);
    self_obj->capacity = r12;
    sub_eec6ec0(rdi_ptr, rbx, static_cast<std::size_t>(rsi));
    *reinterpret_cast<char*>(reinterpret_cast<std::uintptr_t>(rdi_ptr) + rsi) = 0;
    return reinterpret_cast<std::uintptr_t>(self_obj);

    // 0x569a0c1..0x569a0cc: basic block 14 (large allocation failure)
    // 0x569a0c1  mov rcx,r15            ; rcx = requested size
    // 0x569a0c4  call 0x9BC830          ; allocation failure handler (noreturn)
    // 0x569a0c9  nop
    // 0x569a0ca  jmp short 0x569A059    ; (unreachable)
    L_0x569a0c1:;
    sub_9bc830(r12 + 0x28);
    __assume(0);

    // 0x569a0cc..0x569a0da: basic block 15 (small allocation failure)
    // 0x569a0cc  mov rcx,r15            ; rcx = requested size
    // 0x569a0cf  call 0x9BC830          ; allocation failure handler (noreturn)
    // 0x569a0d4  nop
    // 0x569a0d5  xor r14d,r14d          ; r14 = 0
    // 0x569a0d8  jmp short 0x569A081    ; goto L_0x569a081 (with null pointer)
    L_0x569a0cc:;
    sub_9bc830(r12 + 1);
    __assume(0);

    // 0x569a0da..0x569a0e9: basic block 16 (negative length error)
    // 0x569a0da  mov [rbp-0x28],r15     ; save &self->sso_buffer
    // 0x569a0de  mov [rbp-0x20],r14     ; save self
    // 0x569a0e2  call 0x75720           ; termination handler (noreturn)
    // 0x569a0e7  nop
    // 0x569a0e8  int3                   ; breakpoint (unreachable)
    L_0x569a0da:;
    sub_75720();
    __assume(0);
}

} // namespace native::helpers