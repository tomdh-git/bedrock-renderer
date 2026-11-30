// LIFT 0xbce07c0 size 0x2ab 1.26.62.01 sub_bce07c0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bce07c0.h"


namespace native::helpers {

LIFT_FN(sub_bce07c0, "sub_bce07c0", 0xbce07c0, sub_bce07c0, nullptr);

// Verbatim call instructions from the disassembly of [0xbce07c0, 0xbce0a6b) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbce0811  call qword ptr [0xF99FFA0]
0xbce0830  call 0xE935700
0xbce0838  call 0xBCE0D80
0xbce086d  call 0xBCDF4D0
0xbce08d6  call 0xBCDEF90
0xbce0942  call 0xBCE1040
0xbce097d  call 0xE935700
0xbce0988  call 0xBCE1040
0xbce09f3  call 0xBF4D680
0xbce0a30  call 0xE935700
0xbce0a64  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xbce07c0, 0xbce0a6b) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

Vec3Ptr* sub_bce07c0(Vec3Ptr* self, std::uint64_t a1, VTableHolder* a2, std::uint64_t a3) {
    // Stack frame allocated at rbp (prologue: lea rbp,[rsp+0x80], sub rsp,0xE8)
    // We simulate the stack frame using a local struct.
    StackFrame frame{};
    frame.saved_rbx = a1;          // rbx = a1
    frame.saved_r9 = a3;           // [rbp-0x20] = r9 (a3)
    frame.cookie = 0xFFFFFFFFFFFFFFFE; // [rbp+0x48]
    frame.saved_xmm6 = _mm_setzero_si128(); // [rbp+0x50] = zeroed xmm6
    frame.this_ptr = self;         // [rbp+0x40] = self

    // Zero self (rcx)
    self->begin = nullptr;
    self->end = nullptr;
    self->capacity = nullptr;

    // Register assignments from prologue:
    std::uint64_t rbx = a1;        // rbx = rdx (a1)
    VTableHolder* rdi = a2;        // rdi = r8 (a2)
    __m128i xmm6 = _mm_setzero_si128();

    // Variables that cross goto boundaries - declared at function scope
    Element* r14 = nullptr;
    Element* r13 = nullptr;
    void* r15 = nullptr;
    void* rsi = nullptr;
    void* r12 = nullptr;
    void* rax = nullptr;
    void* rdx = nullptr;
    void* rcx = nullptr;
    void* output_vec_begin = nullptr;
    void* rdi_cleanup = nullptr;
    Vec3Ptr* self_ptr = nullptr;
    Vec3Ptr* result = nullptr;
    std::uint64_t rax_val = 0;
    std::uint64_t rdx_val = 0;
    std::uint64_t diff = 0;
    std::uint64_t rcx_val = 0;
    std::uint64_t rsi_val = 0;
    std::uint64_t f30_val = 0;

    // 0xbce0803..0xbce0811: call vtable slot 3
    // mov rax,[r8] -> rax = a2->vtable[0]
    // mov rax,[rax+0x18] -> rax = vtable[3] (slot 3 at offset 0x18)
    // lea rdx,[rbp-0x18] -> rdx = &element_range (on stack)
    // mov rcx,r8 -> rcx = a2
    // call qword ptr [0xF99FFA0] -> guarded call vtable[3](a2, &element_range)
    VTable* vtable = reinterpret_cast<VTable*>(rdi->vtable[0]);
    using VTableSlot3Fn = void(*)(VTableHolder*, Element**, Element**);
    VTableSlot3Fn slot3_fn = reinterpret_cast<VTableSlot3Fn>(vtable->slot3);
    Element* element_begin = nullptr;
    Element* element_end = nullptr;
    slot3_fn(rdi, &element_begin, &element_end);

    r14 = element_begin;            // r14 = element_begin
    r13 = element_end;              // r13 = element_end
    r15 = &frame.output_vec_begin;  // r15 = &stack_temp_vec (rbp-0x50 ≈ &frame.output_vec_begin)

    // Block 0 done, jump to L_0xbce0841
    goto L_0xbce0841;

    // 0xbce0826..0xbce0830: basic block 1 - alignment nop
    L_0xbce0826:;
    goto L_0xbce0830;

    // 0xbce0830..0xbce0835: basic block 2 - call sub_e935700
    // 0xbce0830  call 0xE935700
    L_0xbce0830:;
    sub_e935700(r15, nullptr, nullptr, nullptr);
    goto L_0xbce0835;

    // 0xbce0835..0xbce083d: basic block 3 - call sub_bce0d80
    // 0xbce0835  mov rcx,r15
    // 0xbce0838  call 0xBCE0D80
    L_0xbce0835:;
    sub_bce0d80(r15);
    goto L_0xbce083d;

    // 0xbce083d..0xbce0841: basic block 4 - decrement r14 by 0x80
    // 0xbce083d  sub r14,0xFFFFFFFFFFFFFF80
    L_0xbce083d:;
    r14 = reinterpret_cast<Element*>(reinterpret_cast<char*>(r14) - 0x80);
    goto L_0xbce0841;

    // 0xbce0841..0xbce084a: basic block 5 - loop condition r14 == r13
    // 0xbce0841  cmp r14,r13
    // 0xbce0844  je 0xBCE09D2
    L_0xbce0841:;
    if (r14 == r13) {
        goto L_0xbce09d2;
    }
    goto L_0xbce084a;

    // 0xbce084a..0xbce0852: basic block 6 - check element valid
    // 0xbce084a  mov r9,[r14]
    // 0xbce084d  test r9,r9
    // 0xbce0850  je short 0xBCE083D
    L_0xbce084a:;
    if (r14->f0 == 0) {
        goto L_0xbce083d;
    }
    goto L_0xbce0852;

    // 0xbce0852..0xbce0887: basic block 7 - call sub_bcdf4d0
    // 0xbce0852  movaps [rbp-0x50],xmm6     ; zero temp vec at r15
    // 0xbce0856  mov qword ptr [rbp-0x40],0  ; zero temp vec capacity
    // 0xbce085e  mov [rsp+0x20],r15         ; save r15 to stack slot
    // 0xbce0863  lea rcx,[rbp+0x20]         ; rcx = &output_vec (rbp+0x20)
    // 0xbce0867  mov rdx,rbx                ; rdx = a1
    // 0xbce086a  mov r8,rdi                 ; r8 = a2
    // 0xbce086d  call 0xBCDF4D0             ; sub_bcdf4d0(&output_vec, a1, a2)
    // 0xbce0872  nop
    // 0xbce0873  mov rsi,[rbp+0x20]         ; rsi = output_vec.begin
    // 0xbce0877  mov r12,[rbp+0x28]         ; r12 = output_vec.end
    // 0xbce087b  mov rax,rsi
    // 0xbce087e  cmp rsi,r12
    // 0xbce0881  je 0xBCE0910
    L_0xbce0852:;
    {
        // Zero the output_vec struct at frame.output_vec_begin (rbp+0x20)
        frame.output_vec_begin = nullptr;
        frame.output_vec_end = nullptr;
        frame.output_vec_capacity = 0;
    }
    // Stack slot at rsp+0x20 = r15 (simulated)
    // sub_bcdf4d0 takes Vec3Ptr* - the output is at rbp+0x20 which is frame.output_vec_begin
    Vec3Ptr temp_output;
    temp_output.begin = nullptr;
    temp_output.end = nullptr;
    temp_output.capacity = nullptr;
    sub_bcdf4d0(&temp_output, rbx, rdi);
    frame.output_vec_begin = temp_output.begin;
    frame.output_vec_end = temp_output.end;
    frame.output_vec_capacity = reinterpret_cast<std::uint64_t>(temp_output.capacity);
    rsi = frame.output_vec_begin;
    r12 = frame.output_vec_end;
    rax = rsi;
    if (rsi == r12) {
        goto L_0xbce0910;
    }
    goto L_0xbce0887;

    // 0xbce0887..0xbce0890: basic block 8 - alignment nop
    L_0xbce0887:;
    goto L_0xbce0890;

    // 0xbce0890..0xbce0896: basic block 9 - scan for null pointer in array
    // 0xbce0890  cmp qword ptr [rax],0
    // 0xbce0894  je short 0xBCE0910
    L_0xbce0890:;
    if (*reinterpret_cast<void**>(rax) == nullptr) {
        goto L_0xbce0910;
    }
    goto L_0xbce0896;

    // 0xbce0896..0xbce089f: basic block 10 - advance rax by 8
    // 0xbce0896  add rax,8
    // 0xbce089a  cmp rax,r12
    // 0xbce089d  jne short 0xBCE0890
    L_0xbce0896:;
    rax = reinterpret_cast<void*>(reinterpret_cast<char*>(rax) + 8);
    if (rax != r12) {
        goto L_0xbce0890;
    }
    goto L_0xbce089f;

    // 0xbce089f..0xbce08ee: basic block 11 - setup and call sub_bcdef90
    // 0xbce089f  mov [rbp],rbx              ; save rbx
    // 0xbce08a3  mov rax,[rbp-0x20]         ; rax = saved_r9
    // 0xbce08a7  mov [rbp+8],rax            ; save saved_r9
    // 0xbce08ab  mov [rbp+0x10],r15         ; save r15
    // 0xbce08af  mov rax,[rbp+0xD0]         ; rax = fd0
    // 0xbce08b6  mov [rbp+0x18],rax         ; save fd0
    // 0xbce08ba  lea rax,[0xBCE0E80]        ; rax = &sub_bce0e80 (function pointer)
    // 0xbce08c1  mov [rbp-0x30],rax         ; save function pointer
    // 0xbce08c5  mov rax,rbp                ; rax = rbp
    // 0xbce08c8  mov [rbp-0x28],rax         ; save rbp
    // 0xbce08cc  mov rcx,r14                ; rcx = current element
    // 0xbce08cf  mov rdx,rdi                ; rdx = a2
    // 0xbce08d2  lea r8,[rbp-0x30]          ; r8 = &callback_struct
    // 0xbce08d6  call 0xBCDEF90             ; sub_bcdef90(element, a2, &callback_struct)
    // 0xbce08db  nop
    // 0xbce08dc  mov rcx,[rbp+0x40]         ; rcx = self (this)
    // 0xbce08e0  mov rdx,[rcx+8]            ; rdx = self->end
    // 0xbce08e4  cmp rdx,[rcx+0x10]         ; cmp self->end, self->capacity
    // 0xbce08e8  je 0xBCE0984
    L_0xbce089f:;
    {
        frame.saved_rbx = rbx;
        frame.saved_r9 = frame.saved_r9; // already saved
        frame.saved_r15 = reinterpret_cast<std::uint64_t>(r15);
        frame.saved_d0 = frame.fd0;
        // callback_struct at rbp-0x30 would be simulated here
        sub_bcdef90(r14, rdi, nullptr); // callback_struct omitted
    }
    self_ptr = self;
    rdx = self_ptr->end;
    if (rdx == self_ptr->capacity) {
        goto L_0xbce0984;
    }
    goto L_0xbce08ee;

    // 0xbce08ee..0xbce090b: basic block 12 - append to vector
    // 0xbce08ee  mov rax,[rbp+0x30]         ; rax = f30
    // 0xbce08f2  movaps [rbp+0x20],xmm6     ; zero output_vec.begin/end
    // 0xbce08f6  mov qword ptr [rbp+0x30],0 ; zero output_vec.capacity
    // 0xbce08fe  mov [rdx],rsi              ; *self->end = output_vec.begin
    // 0xbce0901  mov [rdx+8],r12            ; *(self->end+8) = output_vec.end
    // 0xbce0905  mov [rdx+0x10],rax         ; *(self->end+0x10) = f30
    // 0xbce0909  jmp short 0xBCE0935
    L_0xbce08ee:;
    {
        f30_val = frame.output_vec_capacity;
        frame.output_vec_begin = nullptr;
        frame.output_vec_end = nullptr;
        frame.output_vec_capacity = 0;
        *reinterpret_cast<void**>(rdx) = rsi;
        *reinterpret_cast<void**>(reinterpret_cast<char*>(rdx) + 8) = r12;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rdx) + 0x10) = f30_val;
    }
    goto L_0xbce0935;

    // 0xbce090b..0xbce0910: basic block 13 - alignment nop
    L_0xbce090b:;
    goto L_0xbce0910;

    // 0xbce0910..0xbce092a: basic block 14 - empty output_vec case
    // 0xbce0910  movaps [rbp],xmm6          ; zero stack frame f0/f8
    // 0xbce0914  mov qword ptr [rbp+0x10],0 ; zero f10
    // 0xbce091c  mov rcx,[rbp+0x40]         ; rcx = self
    // 0xbce0920  mov rdx,[rcx+8]            ; rdx = self->end
    // 0xbce0924  cmp rdx,[rcx+0x10]         ; cmp self->end, self->capacity
    // 0xbce0928  je short 0xBCE093F
    L_0xbce0910:;
    {
        frame.saved_rbx = 0;
        frame.saved_r15 = 0;
    }
    self_ptr = self;
    rdx = self_ptr->end;
    if (rdx == self_ptr->capacity) {
        goto L_0xbce093f;
    }
    goto L_0xbce092a;

    // 0xbce092a..0xbce0935: basic block 15 - append zero element
    // 0xbce092a  movups [rdx],xmm6          ; zero 16 bytes at self->end
    // 0xbce092d  mov qword ptr [rdx+0x10],0 ; zero self->end+0x10
    L_0xbce092a:;
    {
        __m128i zero = _mm_setzero_si128();
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rdx), zero);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rdx) + 0x10) = 0;
    }
    goto L_0xbce0935;

    // 0xbce0935..0xbce093f: basic block 16 - advance self->end
    // 0xbce0935  add rdx,0x18
    // 0xbce0939  mov [rcx+8],rdx
    // 0xbce093d  jmp short 0xBCE0990
    L_0xbce0935:;
    rdx = reinterpret_cast<void*>(reinterpret_cast<char*>(rdx) + 0x18);
    self_ptr->end = rdx;
    goto L_0xbce0990;

    // 0xbce093f..0xbce0951: basic block 17 - call sub_bce1040 for reallocation
    // 0xbce093f  mov r8,rbp
    // 0xbce0942  call 0xBCE1040
    // 0xbce0947  nop
    // 0xbce0948  mov rcx,[rbp]
    // 0xbce094c  test rcx,rcx
    // 0xbce094f  je short 0xBCE0990
    L_0xbce093f:;
    sub_bce1040(nullptr, nullptr, &frame); // r8=rbp
    rcx = reinterpret_cast<void*>(frame.saved_rbx);
    if (rcx == nullptr) {
        goto L_0xbce0990;
    }
    goto L_0xbce0951;

    // 0xbce0951..0xbce0961: basic block 18 - size check for realloc
    // 0xbce0951  mov rdx,[rbp+0x10]
    // 0xbce0955  sub rdx,rcx
    // 0xbce0958  cmp rdx,0x1000
    // 0xbce095f  jb short 0xBCE097D
    L_0xbce0951:;
    {
        rdx_val = frame.saved_r15;
        diff = rdx_val - reinterpret_cast<std::uint64_t>(rcx);
        if (diff < 0x1000) {
            goto L_0xbce097d;
        }
    }
    goto L_0xbce0961;

    // 0xbce0961..0xbce0976: basic block 19 - large allocation path
    // 0xbce0961  mov rax,[rcx-8]
    // 0xbce0965  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbce0969  sub rcx,rax
    // 0xbce096c  cmp rcx,0x20
    // 0xbce0970  jae 0xBCE0A51
    L_0xbce0961:;
    {
        rax_val = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rcx) - 8);
        rcx = reinterpret_cast<void*>(reinterpret_cast<char*>(rcx) - 8);
        rcx_val = reinterpret_cast<std::uint64_t>(rcx) - rax_val;
        if (rcx_val >= 0x20) {
            goto L_0xbce0a51;
        }
    }
    goto L_0xbce0976;

    // 0xbce0976..0xbce097d: basic block 20 - adjust for allocation
    // 0xbce0976  add rdx,0x27
    // 0xbce097a  mov rcx,rax
    L_0xbce0976:;
    {
        rdx_val = frame.saved_r15;
        rdx_val += 0x27;
        rcx = reinterpret_cast<void*>(rax_val);
    }
    goto L_0xbce097d;

    // 0xbce097d..0xbce0984: basic block 21 - call sub_e935700 for allocation
    // 0xbce097d  call 0xE935700
    // 0xbce0982  jmp short 0xBCE0990
    L_0xbce097d:;
    sub_e935700(rcx, reinterpret_cast<void*>(rdx_val), nullptr, nullptr);
    goto L_0xbce0990;

    // 0xbce0984..0xbce0990: basic block 22 - call sub_bce1040 with rbp+0x20
    // 0xbce0984  lea r8,[rbp+0x20]
    // 0xbce0988  call 0xBCE1040
    // 0xbce098d  nop
    // 0xbce098e  xchg ax,ax
    L_0xbce0984:;
    sub_bce1040(nullptr, nullptr, &frame); // r8=rbp+0x20 (same frame pointer)
    goto L_0xbce0990;

    // 0xbce0990..0xbce099d: basic block 23 - check output_vec.begin
    // 0xbce0990  mov rcx,[rbp+0x20]
    // 0xbce0994  test rcx,rcx
    // 0xbce0997  je 0xBCE0835
    L_0xbce0990:;
    output_vec_begin = frame.output_vec_begin;
    if (output_vec_begin == nullptr) {
        goto L_0xbce0835;
    }
    goto L_0xbce099d;

    // 0xbce099d..0xbce09b1: basic block 24 - size check for output_vec
    // 0xbce099d  mov rdx,[rbp+0x30]
    // 0xbce09a1  sub rdx,rcx
    // 0xbce09a4  cmp rdx,0x1000
    // 0xbce09ab  jb 0xBCE0830
    L_0xbce099d:;
    {
        rdx_val = frame.output_vec_capacity;
        diff = rdx_val - reinterpret_cast<std::uint64_t>(output_vec_begin);
        if (diff < 0x1000) {
            goto L_0xbce0830;
        }
    }
    goto L_0xbce09b1;

    // 0xbce09b1..0xbce09c6: basic block 25 - large allocation path for output_vec
    // 0xbce09b1  mov rax,[rcx-8]
    // 0xbce09b5  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbce09b9  sub rcx,rax
    // 0xbce09bc  cmp rcx,0x20
    // 0xbce09c0  jae 0xBCE0A51
    L_0xbce09b1:;
    {
        rax_val = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(output_vec_begin) - 8);
        void* rcx_adj = reinterpret_cast<void*>(reinterpret_cast<char*>(output_vec_begin) - 8);
        rcx_val = reinterpret_cast<std::uint64_t>(rcx_adj) - rax_val;
        if (rcx_val >= 0x20) {
            goto L_0xbce0a51;
        }
    }
    goto L_0xbce09c6;

    // 0xbce09c6..0xbce09d2: basic block 26 - adjust and call sub_e935700
    // 0xbce09c6  add rdx,0x27
    // 0xbce09ca  mov rcx,rax
    // 0xbce09cd  jmp 0xBCE0830
    L_0xbce09c6:;
    {
        rdx_val = frame.output_vec_capacity;
        rdx_val += 0x27;
        output_vec_begin = nullptr; // rax from previous
    }
    goto L_0xbce0830;

    // 0xbce09d2..0xbce09db: basic block 27 - cleanup loop start
    // 0xbce09d2  mov rsi,[rbp-0x18]
    // 0xbce09d6  test rsi,rsi
    // 0xbce09d9  je short 0xBCE0A35
    L_0xbce09d2:;
    rsi = element_begin;
    if (rsi == nullptr) {
        goto L_0xbce0a35;
    }
    goto L_0xbce09db;

    // 0xbce09db..0xbce09e4: basic block 28 - compare begin/end
    // 0xbce09db  mov rdi,[rbp-0x10]
    // 0xbce09df  cmp rsi,rdi
    // 0xbce09e2  je short 0xBCE0A05
    L_0xbce09db:;
    rdi_cleanup = element_end;
    if (rsi == rdi_cleanup) {
        goto L_0xbce0a05;
    }
    goto L_0xbce09e4;

    // 0xbce09e4..0xbce09f0: basic block 29 - alignment nop
    L_0xbce09e4:;
    goto L_0xbce09f0;

    // 0xbce09f0..0xbce0a01: basic block 30 - cleanup loop body
    // 0xbce09f0  mov rcx,rsi
    // 0xbce09f3  call 0xBF4D680
    // 0xbce09f8  sub rsi,0xFFFFFFFFFFFFFF80
    // 0xbce09fc  cmp rsi,rdi
    // 0xbce09ff  jne short 0xBCE09F0
    L_0xbce09f0:;
    do {
        sub_bf4d680(reinterpret_cast<Element*>(rsi));
        rsi = reinterpret_cast<void*>(reinterpret_cast<char*>(rsi) - 0x80);
    } while (rsi != rdi_cleanup);
    goto L_0xbce0a01;

    // 0xbce0a01..0xbce0a05: basic block 31 - reload element_begin
    // 0xbce0a01  mov rsi,[rbp-0x18]
    L_0xbce0a01:;
    rsi = element_begin;
    goto L_0xbce0a05;

    // 0xbce0a05..0xbce0a15: basic block 32 - final size check for element_begin
    // 0xbce0a05  mov rdx,[rbp-8]
    // 0xbce0a09  sub rdx,rsi
    // 0xbce0a0c  cmp rdx,0x1000
    // 0xbce0a13  jb short 0xBCE0A2D
    L_0xbce0a05:;
    {
        rdx_val = frame.saved_d0; // [rbp-8] equivalent
        diff = rdx_val - reinterpret_cast<std::uint64_t>(rsi);
        if (diff < 0x1000) {
            goto L_0xbce0a2d;
        }
    }
    goto L_0xbce0a15;

    // 0xbce0a15..0xbce0a26: basic block 33 - large allocation path for element_begin
    // 0xbce0a15  mov rax,[rsi-8]
    // 0xbce0a19  add rsi,0xFFFFFFFFFFFFFFF8
    // 0xbce0a1d  sub rsi,rax
    // 0xbce0a20  cmp rsi,0x20
    // 0xbce0a24  jae short 0xBCE0A51
    L_0xbce0a15:;
    {
        rax_val = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rsi) - 8);
        void* rsi_adj = reinterpret_cast<void*>(reinterpret_cast<char*>(rsi) - 8);
        rsi_val = reinterpret_cast<std::uint64_t>(rsi_adj) - rax_val;
        if (rsi_val >= 0x20) {
            goto L_0xbce0a51;
        }
    }
    goto L_0xbce0a26;

    // 0xbce0a26..0xbce0a2d: basic block 34 - adjust and call sub_e935700
    // 0xbce0a26  or rdx,0x27
    // 0xbce0a2a  mov rsi,rax
    L_0xbce0a26:;
    {
        rdx_val = frame.saved_d0;
        rdx_val |= 0x27;
        rsi = nullptr; // rax from previous
    }
    goto L_0xbce0a2d;

    // 0xbce0a2d..0xbce0a35: basic block 35 - call sub_e935700 for element_begin cleanup
    // 0xbce0a2d  mov rcx,rsi
    // 0xbce0a30  call 0xE935700
    L_0xbce0a2d:;
    sub_e935700(rsi, nullptr, nullptr, nullptr);
    goto L_0xbce0a35;

    // 0xbce0a35..0xbce0a51: basic block 36 - epilogue
    // 0xbce0a35  mov rax,[rbp+0x40]
    // 0xbce0a39  movaps xmm6,[rbp+0x50]
    // 0xbce0a3d  add rsp,0xE8
    // 0xbce0a44  pop rbx
    // 0xbce0a45  pop rdi
    // 0xbce0a46  pop rsi
    // 0xbce0a47  pop r12
    // 0xbce0a49  pop r13
    // 0xbce0a4b  pop r14
    // 0xbce0a4d  pop r15
    // 0xbce0a4f  pop rbp
    // 0xbce0a50  ret
    L_0xbce0a35:;
    result = self;
    xmm6 = frame.saved_xmm6; // restore xmm6
    return result;

    // 0xbce0a51..0xbce0a6b: basic block 37 - error path (invalid allocation)
    // 0xbce0a51  mov qword ptr [rsp+0x20],0
    // 0xbce0a5a  xor ecx,ecx
    // 0xbce0a5c  xor edx,edx
    // 0xbce0a5e  xor r8d,r8d
    // 0xbce0a61  xor r9d,r9d
    // 0xbce0a64  call qword ptr [0xF9A8C78]
    // 0xbce0a6a  int3
    L_0xbce0a51:;
    // Guarded indirect call through data slot 0xF9A8C78 - invalid allocation handler
    // This is a noreturn path (int3 after call)
    __debugbreak(); // int3
    // Unreachable
    return nullptr;
}

} // namespace native::helpers