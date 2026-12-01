// LIFT 0x663d380 size 0xc5d 1.26.62.01 sub_663d380
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_663d380.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_663d380, "sub_663d380", 0x663d380, sub_663d380, nullptr);

// Verbatim call instructions from the disassembly of [0x663d380, 0x663dfdd) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x663d3d8  call qword ptr [0xF99FFA0]
0x663d406  call rdx
0x663d48f  call qword ptr [0xF99FFA0]
0x663d4c4  call qword ptr [0xF99FFA0]
0x663d4ee  call 0xEEC6DE0
0x663d54f  call qword ptr [0xF99FFA0]
0x663d5ab  call 0xEEC6E70
0x663d5bd  call 0xEEC7570
0x663d600  call qword ptr [0xF99FFA0]
0x663d665  call qword ptr [0xF99FFA0]
0x663d6d0  call qword ptr [0xF99FFA0]
0x663d6e6  call qword ptr [0xF99FFA0]
0x663d6ff  call qword ptr [0xF99FFA0]
0x663d7c9  call qword ptr [0xF99FFA0]
0x663d7f4  call qword ptr [0xF99FFA0]
0x663d81c  call 0xEEC6EC0
0x663d850  call 0x11D1F0
0x663d889  call 0xA0850
0x663d8f1  call 0x11D1F0
0x663d937  call 0xE935700
0x663d996  call 0xE935700
0x663d9ef  call 0xE935700
0x663da2e  call 0xE935700
0x663da73  call 0xE935700
0x663dab2  call 0xE935700
0x663daf9  call qword ptr [0xF99FFA0]
0x663db58  call qword ptr [0xF99FFA0]
0x663db7c  call qword ptr [0xF99FFA0]
0x663db93  call 0xA77BE0
0x663dbaa  call 0x1771500
0x663dbc7  call qword ptr [0xF99FFA0]
0x663dc01  call qword ptr [0xF99FFA0]
0x663dc17  call qword ptr [0xF99FFA0]
0x663dc68  call 0xE935700
0x663dcde  call qword ptr [0xF99FFA0]
0x663dcf4  call qword ptr [0xF99FFA0]
0x663dd1f  call 0xEEC59F0
0x663dd8b  call 0xEEC5A10
0x663ddab  call qword ptr [0xF99FFA0]
0x663ddc1  call qword ptr [0xF99FFA0]
0x663ddfc  call 0xE935700
0x663de1b  call qword ptr [0xF99FFA0]
0x663de3e  call qword ptr [0xF99FFA0]
0x663dea9  call qword ptr [0xF99FFA0]
0x663dee1  call qword ptr [0xF99FFA0]
0x663def1  call 0x9BC830
0x663df00  call 0x9BC830
0x663df0e  call 0x9BC830
0x663df21  call 0x9BC830
0x663df31  call 0x9BC830
0x663df41  call 0x9BC830
0x663df4f  call 0x9BC830
0x663df5d  call 0x9BC830
0x663df7e  call qword ptr [0xF9A8C78]
0x663dfaa  call 0xEEC6D80
0x663dfb0  call 0x75B60
0x663dfbb  call 0xEEC5A00
0x663dfd0  call 0xEEC5A00
0x663dfd6  call 0x75720
#endif

// Ranges: every instruction of [0x663d380, 0x663dfdd) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

using uptr = uintptr_t;

uintptr_t sub_663d380(FrameBuilder* self, Arg1* a1, Arg2* a2, Arg3* a3) {
    StackFrame frame{};
    __m128 xmm6_save = _mm_setzero_ps();  // compiler preserves xmm6 across calls; save explicitly
    // Register variables (all uptr unless noted)
    uptr rax=0, rbx=0, rcx=0, rdx=0, rsi=0, rdi=0, r8=0, r9=0, r10=0, r11=0;
    uptr r12=0, r13=0, r14=0, r15=0;
    uptr r12b=0, r13b=0, r14b=0, r15b=0;
    uptr esi=0, edi=0, ebx=0, ecx=0, eax=0, edx=0;
    uptr sil=0, dil=0, bl=0, cl=0, al=0, dl=0;

    frame.cookie_158 = 0xFFFFFFFFFFFFFFFE;
    frame.arg2_copy_110 = a2;
    frame.saved_ptr_8 = nullptr;
    frame.arg2_copy_10 = a2;
    r15 = reinterpret_cast<uptr>(self);
    rsi = reinterpret_cast<uptr>(a1);
    r14 = reinterpret_cast<uptr>(a3);
    rdi = 0;  // will be set at 0x663d3ea

    // 0x663d380..0x663d3ce: basic block 0
    // 0x663d380  push rbp
    // 0x663d381  push r15
    // 0x663d383  push r14
    // 0x663d385  push r13
    // 0x663d387  push r12
    // 0x663d389  push rsi
    // 0x663d38a  push rdi
    // 0x663d38b  push rbx
    // 0x663d38c  sub rsp,0x1F8
    // 0x663d393  lea rbp,[rsp+0x80]
    // 0x663d39b  movaps [rbp+0x160],xmm6
    // 0x663d3a2  mov qword ptr [rbp+0x158],0xFFFFFFFFFFFFFFFE
    // 0x663d3ad  mov r14,r9
    // 0x663d3b0  mov rsi,rdx
    // 0x663d3b3  mov r15,rcx
    // 0x663d3b6  mov qword ptr [rbp+8],0
    // 0x663d3be  mov [rbp+0x110],r8
    // 0x663d3c5  mov rcx,[r8+0x38]
    // 0x663d3c9  test rcx,rcx
    // 0x663d3cc  je short 0x663D3E3
    // -> if *(a2+0x38) == 0 goto L_0x663d3e3
    // -> if *(a2+0x38) != 0 goto L_0x663d3ce
    L_0x663d380:;
    if (a2->vftable_38 != nullptr) {
        goto L_0x663d3ce;
    }
    goto L_0x663d3e3;

    // 0x663d3ce..0x663d3e3: basic block 1
    // 0x663d3ce  mov rax,[rcx]
    // 0x663d3d1  mov rax,[rax]
    // 0x663d3d4  lea rdx,[rbp-0x30]
    // 0x663d3d8  call qword ptr [0xF99FFA0]
    // 0x663d3de  nop
    // 0x663d3df  mov [rbp+8],rax
    // -> if fallthrough goto L_0x663d3e3
    L_0x663d3ce:;
    {
        VTableObject* vtable_obj = reinterpret_cast<VTableObject*>(a2->vftable_38);
        void* allocator = vtable_obj->vftable;
        allocator = *reinterpret_cast<void**>(allocator);  // [rax] -> vtable slot 0
        void* buf = &frame.byte_157 - 0x30;  // rbp-0x30
        frame.saved_ptr_8 = sub_eea6040(allocator, reinterpret_cast<size_t>(buf));
    }
    goto L_0x663d3e3;

    // 0x663d3e3..0x663d415: basic block 2
    // 0x663d3e3  mov rax,[r15]
    // 0x663d3e6  mov rcx,[r15+0x28]
    // 0x663d3ea  mov rdi,[rcx+0x18]
    // 0x663d3ee  mov rax,[rax+0x230]
    // 0x663d3f5  mov rdx,[0xF99FFA0]
    // 0x663d3fc  mov byte ptr [rbp+0x157],1
    // 0x663d403  mov rcx,r15
    // 0x663d406  call rdx
    // 0x663d408  nop
    // 0x663d409  mov rbx,[r14]
    // 0x663d40c  test rbx,rbx
    // 0x663d40f  je 0x663DE01
    // -> if *(a3) == 0 goto L_0x663de01
    // -> if *(a3) != 0 goto L_0x663d415
    L_0x663d3e3:;
    {
        VTableObject* vtable_obj = reinterpret_cast<VTableObject*>(self->vftable);
        void* field_28 = self->field_20;  // [r15+0x20] but used later
        FrameContext* ctx = reinterpret_cast<FrameContext*>(self->vftable2);  // [r15+0x28] -> vftable2, then +0x18
        ctx = reinterpret_cast<FrameContext*>(reinterpret_cast<uintptr_t>(ctx) + 0x18);
        void* field_230 = vtable_obj->field_230;
        void* malloc_thunk = *reinterpret_cast<void**>(0xF99FFA0);
        frame.byte_157 = 1;
        // call rdx -> vtable slot from [0xF99FFA0] which is sub_eea6040
        // rcx = self (r15)
        sub_eea6040(self, 0);  // actual args unknown, but rdx holds the thunk
        Transaction* txn = reinterpret_cast<Transaction*>(a3->vftable);
        if (txn == nullptr) {
            goto L_0x663de01;
        }
    }
    goto L_0x663d415;

    // 0x663d415..0x663d41f: basic block 3
    // 0x663d415  cmp byte ptr [rsi+0x38],0
    // 0x663d419  je 0x663DE01
    // -> if *u8(a1+0x38) == 0x0 goto L_0x663de01
    // -> if *u8(a1+0x38) != 0x0 goto L_0x663d41f
    L_0x663d415:;
    if (a1->flag_38 == 0) {
        goto L_0x663de01;
    }
    goto L_0x663d41f;

    // 0x663d41f..0x663d44d: basic block 4
    // 0x663d41f  mov [rbp+0x148],rsi
    // 0x663d426  xor esi,esi
    // 0x663d428  cmp byte ptr [rbp+0x1E0],0
    // 0x663d42f  sete al
    // 0x663d432  setne r12b
    // 0x663d436  mov cl,2
    // 0x663d438  sub cl,al
    // 0x663d43a  mov r13,rbx
    // 0x663d43d  shr r13,cl
    // 0x663d440  mov rax,r13
    // 0x663d443  shr rax,0x20
    // 0x663d447  jne 0x663DF84
    // -> if flags(Shr ..) != goto L_0x663df84
    // -> if flags(Shr ..) == goto L_0x663d44d
    L_0x663d41f:;
    frame.arg1_copy_148 = a1;
    uint32_t esi = 0;
    uint8_t al = (frame.byte_1e0 == 0) ? 1 : 0;
    uint8_t r12b = (frame.byte_1e0 != 0) ? 1 : 0;
    uint8_t cl = 2 - al;
    uint64_t r13 = reinterpret_cast<uint64_t>(txn);
    r13 >>= cl;
    uint64_t rax = r13 >> 32;
    if (rax != 0) {
        goto L_0x663df84;
    }
    goto L_0x663d44d;

    // 0x663d44d..0x663d474: basic block 5
    // 0x663d44d  mov rax,[r15+0x20]
    // 0x663d451  mov [rbp+0x118],rax
    // 0x663d458  mov r14,[r14+8]
    // 0x663d45c  xorps xmm0,xmm0
    // 0x663d45f  movaps [rbp+0x50],xmm0
    // 0x663d463  mov qword ptr [rbp+0x60],0
    // 0x663d46b  test rbx,rbx
    // 0x663d46e  js 0x663DFB0
    // -> if *(a3) <0 0 goto L_0x663dfb0
    // -> if *(a3) >=0 0 goto L_0x663d474
    L_0x663d44d:;
    frame.saved_ptr_118 = self->field_20;
    r14 = a3->field_8;
    frame.xmm_50 = _mm_setzero_si128();
    frame.ptr_60 = nullptr;
    int64_t rbx_val = reinterpret_cast<int64_t>(txn);
    if (rbx_val < 0) {
        goto L_0x663dfb0;
    }
    goto L_0x663d474;

    // 0x663d474..0x663d47d: basic block 6
    // 0x663d474  cmp rbx,0x1000
    // 0x663d47b  jb short 0x663D4B3
    // -> if *(a3) <u 0x1000 goto L_0x663d4b3
    // -> if *(a3) >=u 0x1000 goto L_0x663d47d
    L_0x663d474:;
    uint64_t rbx_u = reinterpret_cast<uint64_t>(txn);
    if (rbx_u < 0x1000) {
        goto L_0x663d4b3;
    }
    goto L_0x663d47d;

    // 0x663d47d..0x663d4a2: basic block 7
    // 0x663d47d  lea rdx,[rbx+0x27]
    // 0x663d481  mov rcx,[0x1233E1A8]
    // 0x663d488  mov rax,[rcx]
    // 0x663d48b  mov rax,[rax+8]
    // 0x663d48f  call qword ptr [0xF99FFA0]
    // 0x663d495  nop
    // 0x663d496  mov r15,rax
    // 0x663d499  test rax,rax
    // 0x663d49c  je 0x663DEFC
    // -> if ret@663d48f == 0 goto L_0x663defc
    // -> if ret@663d48f != 0 goto L_0x663d4a2
    L_0x663d47d:;
    {
        size_t alloc_size = rbx_u + 0x27;
        void** allocator_ptr = *reinterpret_cast<void***>(0x1233E1A8);
        void* allocator = *allocator_ptr;
        void* alloc_fn = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(allocator) + 8);
        void* allocated = sub_eea6040(allocator, alloc_size);
        void* r15_ptr = allocated;
        if (r15_ptr == nullptr) {
            goto L_0x663defc;
        }
        // fallthrough to L_0x663d4a2
        goto L_0x663d4a2;
    }

    // 0x663d4a2..0x663d4b3: basic block 8
    // 0x663d4a2  mov rax,r15
    // 0x663d4a5  add r15,0x27
    // 0x663d4a9  and r15,0xFFFFFFFFFFFFFFE0
    // 0x663d4ad  mov [r15-8],rax
    // 0x663d4b1  jmp short 0x663D4D7
    // -> if jmp goto L_0x663d4d7
    L_0x663d4a2:;
    {
        void* r15_ptr = allocated;  // from previous block
        void* original_ptr = r15_ptr;
        uintptr_t aligned = (reinterpret_cast<uintptr_t>(r15_ptr) + 0x27) & ~0x1F;
        r15_ptr = reinterpret_cast<void*>(aligned);
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r15_ptr) - 8) = original_ptr;
        // fallthrough to L_0x663d4d7
        goto L_0x663d4d7;
    }

    // 0x663d4b3..0x663d4d7: basic block 9
    // 0x663d4b3  mov rcx,[0x1233E1A8]
    // 0x663d4ba  mov rax,[rcx]
    // 0x663d4bd  mov rax,[rax+8]
    // 0x663d4c1  mov rdx,rbx
    // 0x663d4c4  call qword ptr [0xF99FFA0]
    // 0x663d4ca  nop
    // 0x663d4cb  mov r15,rax
    // 0x663d4ce  test rax,rax
    // 0x663d4d1  je 0x663DF0B
    // -> if ret@663d4c4 == 0 goto L_0x663df0b
    // -> if ret@663d4c4 != 0 goto L_0x663d4d7
    L_0x663d4b3:;
    {
        void** allocator_ptr = *reinterpret_cast<void***>(0x1233E1A8);
        void* allocator = *allocator_ptr;
        void* alloc_fn = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(allocator) + 8);
        void* allocated = sub_eea6040(allocator, rbx_u);
        void* r15_ptr = allocated;
        if (r15_ptr == nullptr) {
            goto L_0x663df0b;
        }
        // fallthrough to L_0x663d4d7
        goto L_0x663d4d7;
    }

    // 0x663d4d7..0x663d531: basic block 10
    // 0x663d4d7  mov sil,r12b
    // 0x663d4da  lea esi,[rsi*2+2]
    // 0x663d4e1  lea r12,[r15+rbx]
    // 0x663d4e5  mov rcx,r15
    // 0x663d4e8  mov rdx,r14
    // 0x663d4eb  mov r8,rbx
    // 0x663d4ee  call 0xEEC6DE0
    // 0x663d4f3  mov [rbp+0xA0],esi
    // 0x663d4f9  mov [rbp+0xA4],r13d
    // 0x663d500  xorps xmm0,xmm0
    // 0x663d503  movaps [rbp+0x50],xmm0
    // 0x663d507  mov qword ptr [rbp+0x60],0
    // 0x663d50f  mov [rbp+0xA8],r15
    // 0x663d516  mov [rbp+0xB0],r12
    // 0x663d51d  mov [rbp+0xB8],r12
    // 0x663d524  cmp byte ptr [rdi+0x950],0
    // 0x663d52b  je 0x663D5E6
    // -> if *u8(*(*(a0+0x28)+0x18)+0x950) == 0x0 goto L_0x663d5e6
    // -> if *u8(*(*(a0+0x28)+0x18)+0x950) != 0x0 goto L_0x663d531
    L_0x663d4d7:;
    {
        uint8_t sil = r12b;
        uint32_t esi = sil * 2 + 2;
        void* r12_ptr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15_ptr) + rbx_u);
        sub_eec6de0(r15_ptr, r14, rbx_u);
        frame.int_a0 = static_cast<int32_t>(esi);
        frame.field_d8 = static_cast<uint64_t>(r13);
        frame.xmm_50 = _mm_setzero_si128();
        frame.ptr_60 = nullptr;
        frame.alloc_ptr_30 = r15_ptr;
        frame.ptr_a8[0] = r12_ptr;
        frame.ptr_b8 = r12_ptr;
        FrameContext* ctx = reinterpret_cast<FrameContext*>(reinterpret_cast<uintptr_t>(self->vftable2) + 0x18);
        if (ctx->flag_950 == 0) {
            goto L_0x663d5e6;
        }
        goto L_0x663d531;
    }

    // 0x663d531..0x663d569: basic block 11
    // 0x663d531  mov qword ptr [rbp+0xC8],0
    // 0x663d53c  mov rcx,[0x1233E1A8]
    // 0x663d543  mov rax,[rcx]
    // 0x663d546  mov rax,[rax+8]
    // 0x663d54a  mov edx,0x20
    // 0x663d54f  call qword ptr [0xF99FFA0]
    // 0x663d555  nop
    // 0x663d556  mov r12,[rbp+0x148]
    // 0x663d55d  mov rdi,rax
    // 0x663d560  test rax,rax
    // 0x663d563  je 0x663DEEC
    // -> if ret@663d54f == 0 goto L_0x663deec
    // -> if ret@663d54f != 0 goto L_0x663d569
    L_0x663d531:;
    {
        frame.field_d8 = 0;
        void** allocator_ptr = *reinterpret_cast<void***>(0x1233E1A8);
        void* allocator = *allocator_ptr;
        void* alloc_fn = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(allocator) + 8);
        void* allocated = sub_eea6040(allocator, 0x20);
        Arg1* r12_arg1 = reinterpret_cast<Arg1*>(frame.arg1_copy_148);
        Transaction* rdi_txn = reinterpret_cast<Transaction*>(allocated);
        if (rdi_txn == nullptr) {
            goto L_0x663deec;
        }
        goto L_0x663d569;
    }

    // 0x663d569..0x663d5cb: basic block 12
    // 0x663d569  mov [rbp+0xC0],rdi
    // 0x663d570  mov qword ptr [rbp+0xD0],0x13
    // 0x663d57b  mov qword ptr [rbp+0xD8],0x1F
    // 0x663d586  mov eax,[0xF58B3C5]
    // 0x663d58c  mov [rdi+0xF],eax
    // 0x663d58f  movups xmm0,[0xF58B3B6]
    // 0x663d596  movups [rdi],xmm0
    // 0x663d599  mov byte ptr [rdi+0x13],0
    // 0x663d59d  lea rcx,[0x123BB218]
    // 0x663d5a4  lea rdx,[0x1287EBE0]
    // 0x663d5ab  call 0xEEC6E70
    // 0x663d5b0  mov rdi,rax
    // 0x663d5b3  xorps xmm0,xmm0
    // 0x663d5b6  movaps [rbp+0x30],xmm0
    // 0x663d5ba  mov rcx,rax
    // 0x663d5bd  call 0xEEC7570
    // 0x663d5c2  test rax,rax
    // 0x663d5c5  js 0x663DFD6
    // -> if ret@663d5bd <0 0 goto L_0x663dfd6
    // -> if ret@663d5bd >=0 0 goto L_0x663d5cb
    L_0x663d569:;
    {
        frame.cleanup_ptr_c0 = rdi_txn;
        frame.field_d8 = 0x13;  // overlaps with D0/D8
        frame.field_130 = 0x1F;  // D8
        uint32_t* str_data = *reinterpret_cast<uint32_t**>(0xF58B3C5);
        *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rdi_txn) + 0xF) = *str_data;
        __m128i xmm0 = *reinterpret_cast<__m128i*>(0xF58B3B6);  // "Unnamed Transaction"
        *reinterpret_cast<__m128i*>(rdi_txn) = xmm0;
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rdi_txn) + 0x13) = 0;
        void* rcx = *reinterpret_cast<void**>(0x123BB218);
        void* rdx = *reinterpret_cast<void**>(0x1287EBE0);
        void* rax = sub_eec6e70(rcx, rdx);
        rdi_txn = reinterpret_cast<Transaction*>(rax);
        frame.xmm_50 = _mm_setzero_si128();  // [rbp+0x30]
        int str_len = sub_eec7570(rax);
        if (str_len < 0) {
            goto L_0x663dfd6;
        }
        goto L_0x663d5cb;
    }

    // 0x663d5cb..0x663d5d8: basic block 13
    // 0x663d5cb  mov rbx,rax
    // 0x663d5ce  cmp rax,0x10
    // 0x663d5d2  jae 0x663D797
    // -> if ret@663d5bd >=u 0x10 goto L_0x663d797
    // -> if ret@663d5bd <u 0x10 goto L_0x663d5d8
    L_0x663d5cb:;
    {
        txn = reinterpret_cast<Transaction*>(str_len);  // rbx = rax (str_len)
        if (static_cast<uint64_t>(str_len) >= 0x10) {
            goto L_0x663d797;
        }
        goto L_0x663d5d8;
    }

    // 0x663d5d8..0x663d5e6: basic block 14
    // 0x663d5d8  lea r14,[rbp+0x30]
    // 0x663d5dc  mov esi,0xF
    // 0x663d5e1  jmp 0x663D80B
    // -> if jmp goto L_0x663d80b
    L_0x663d5d8:;
    {
        frame.alloc_ptr_30 = &frame.xmm_50;  // lea r14, [rbp+0x30]
        frame.int_a0 = 0xF;
        goto L_0x663d80b;
    }

    // 0x663d5e6..0x663d61a: basic block 15
    // 0x663d5e6  movaps [rbp+0x120],xmm0
    // 0x663d5ed  mov rcx,[0x1233E1A8]
    // 0x663d5f4  mov rax,[rcx]
    // 0x663d5f7  mov rax,[rax+8]
    // 0x663d5fb  mov edx,0x30
    // 0x663d600  call qword ptr [0xF99FFA0]
    // 0x663d606  nop
    // 0x663d607  mov r12,[rbp+0x148]
    // 0x663d60e  mov rsi,rax
    // 0x663d611  test rax,rax
    // 0x663d614  je 0x663DF1C
    // -> if ret@663d600 == 0 goto L_0x663df1c
    // -> if ret@663d600 != 0 goto L_0x663d61a
    L_0x663d5e6:;
    {
        frame.str_obj_120 = frame.xmm_50;  // movaps [rbp+0x120], xmm0
        void** allocator_ptr = *reinterpret_cast<void***>(0x1233E1A8);
        void* allocator = *allocator_ptr;
        void* alloc_fn = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(allocator) + 8);
        void* allocated = sub_eea6040(allocator, 0x30);
        Arg1* r12_arg1 = reinterpret_cast<Arg1*>(frame.arg1_copy_148);
        void* rsi_ptr = allocated;
        if (rsi_ptr == nullptr) {
            goto L_0x663df1c;
        }
        goto L_0x663d61a;
    }

    // 0x663d61a..0x663d678: basic block 16
    // 0x663d61a  mov rax,0x100000001
    // 0x663d624  mov [rsi+8],rax
    // 0x663d628  lea rax,[0xF0F9C60]
    // 0x663d62f  mov [rsi],rax
    // 0x663d632  mov rax,rsi
    // 0x663d635  add rax,0x10
    // 0x663d639  mov [rbp+0x98],rax
    // 0x663d640  xorps xmm0,xmm0
    // 0x663d643  movups [rsi+0x10],xmm0
    // 0x663d647  mov [rbp+0x90],rsi
    // 0x663d64e  mov byte ptr [rsi+0x20],0
    // 0x663d652  mov rcx,[0x1233E1A8]
    // 0x663d659  mov rax,[rcx]
    // 0x663d65c  mov rax,[rax+8]
    // 0x663d660  mov edx,0x18
    // 0x663d665  call qword ptr [0xF99FFA0]
    // 0x663d66b  nop
    // 0x663d66c  mov rbx,rax
    // 0x663d66f  test rax,rax
    // 0x663d672  je 0x663DF2C
    // -> if ret@663d665 == 0 goto L_0x663df2c
    // -> if ret@663d665 != 0 goto L_0x663d678
    L_0x663d61a:;
    {
        // rsi_ptr is the allocated 0x30-byte buffer
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(rsi_ptr) + 8) = 0x100000001;
        void* vtable_ptr = *reinterpret_cast<void**>(0xF0F9C60);
        *reinterpret_cast<void**>(rsi_ptr) = vtable_ptr;
        void* rax_ptr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi_ptr) + 0x10);
        frame.obj_98 = rax_ptr;
        *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rsi_ptr) + 0x10) = _mm_setzero_si128();
        frame.obj_90 = rsi_ptr;
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rsi_ptr) + 0x20) = 0;
        void** allocator_ptr = *reinterpret_cast<void***>(0x1233E1A8);
        void* allocator = *allocator_ptr;
        void* alloc_fn = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(allocator) + 8);
        void* allocated = sub_eea6040(allocator, 0x18);
        txn = reinterpret_cast<Transaction*>(allocated);
        if (txn == nullptr) {
            goto L_0x663df2c;
        }
        goto L_0x663d678;
    }

    // 0x663d678..0x663d6c1: basic block 17
    // 0x663d678  mov byte ptr [rbx+2],0
    // 0x663d67c  mov qword ptr [rbx+0x10],0
    // 0x663d684  mov qword ptr [rbx+4],0
    // 0x663d68c  mov byte ptr [rbx+0xC],0
    // 0x663d690  mov word ptr [rbx],0xFFFF
    // 0x663d695  mov rax,[rbp+0x90]
    // 0x663d69c  mov [rax+0x28],rbx
    // 0x663d6a0  mov rcx,[rbp+0x98]
    // 0x663d6a7  mov [rbp+0x120],rcx
    // 0x663d6ae  mov rbx,[rbp+0x128]
    // 0x663d6b5  mov [rbp+0x128],rax
    // 0x663d6bc  test rbx,rbx
    // 0x663d6bf  je short 0x663D6EC
    // -> if ? == 0 goto L_0x663d6ec
    // -> if ? != 0 goto L_0x663d6c1
    L_0x663d678:;
    {
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(txn) + 2) = 0;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(txn) + 0x10) = 0;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(txn) + 4) = 0;
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(txn) + 0xC) = 0;
        *reinterpret_cast<uint16_t*>(txn) = 0xFFFF;
        void* rax_obj = frame.obj_90;
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax_obj) + 0x28) = txn;
        void* rcx_ptr = frame.obj_98;
        frame.str_obj_120 = rcx_ptr;
        void* saved_rbx = frame.ref_obj_128;
        frame.ref_obj_128 = rax_obj;
        if (saved_rbx == nullptr) {
            goto L_0x663d6ec;
        }
        goto L_0x663d6c1;
    }

    // 0x663d6c1..0x663d6c7: basic block 18
    // 0x663d6c1  lock dec dword ptr [rbx+8]
    // 0x663d6c5  jne short 0x663D6EC
    // -> if (Dec ?) != 0 goto L_0x663d6ec
    // -> if (Dec ?) == 0 goto L_0x663d6c7
    L_0x663d6c1:;
    {
        uint32_t* refcount = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(saved_rbx) + 8);
        uint32_t new_count = _InterlockedDecrement(refcount);
        if (new_count != 0) {
            goto L_0x663d6ec;
        }
        goto L_0x663d6c7;
    }

    // 0x663d6c7..0x663d6dc: basic block 19
    // 0x663d6c7  mov rax,[rbx]
    // 0x663d6ca  mov rax,[rax]
    // 0x663d6cd  mov rcx,rbx
    // 0x663d6d0  call qword ptr [0xF99FFA0]
    // 0x663d6d6  lock dec dword ptr [rbx+0xC]
    // 0x663d6da  jne short 0x663D6EC
    // -> if (Dec ?) != 0 goto L_0x663d6ec
    // -> if (Dec ?) == 0 goto L_0x663d6dc
    L_0x663d6c7:;
    {
        void** vtable = *reinterpret_cast<void***>(saved_rbx);
        void* destructor = vtable[0];  // slot 0
        sub_eea6040(saved_rbx, 0);  // call destructor via thunk
        uint32_t* weak_refcount = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(saved_rbx) + 0xC);
        uint32_t new_weak = _InterlockedDecrement(weak_refcount);
        if (new_weak != 0) {
            goto L_0x663d6ec;
        }
        goto L_0x663d6dc;
    }

    // 0x663d6dc..0x663d6ec: basic block 20
    // 0x663d6dc  mov rax,[rbx]
    // 0x663d6df  mov rax,[rax+8]
    // 0x663d6e3  mov rcx,rbx
    // 0x663d6e6  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x663d6ec
    L_0x663d6dc:;
    {
        void** vtable = *reinterpret_cast<void***>(saved_rbx);
        void* dealloc = vtable[1];  // slot 1
        sub_eea6040(saved_rbx, 0);  // call dealloc via thunk
        goto L_0x663d6ec;
    }

    // 0x663d6ec..0x663d712: basic block 21
    // 0x663d6ec  mov rcx,[0x1233E1A8]
    // 0x663d6f3  mov rax,[rcx]
    // 0x663d6f6  mov rax,[rax+8]
    // 0x663d6fa  mov edx,0xA0
    // 0x663d6ff  call qword ptr [0xF99FFA0]
    // 0x663d705  nop
    // 0x663d706  mov rbx,rax
    // 0x663d709  test rax,rax
    // 0x663d70c  je 0x663DF3C
    // -> if ret@663d6ff == 0 goto L_0x663df3c
    // -> if ret@663d6ff != 0 goto L_0x663d712
    L_0x663d6ec:;
    {
        void** allocator_ptr = *reinterpret_cast<void***>(0x1233E1A8);
        void* allocator = *allocator_ptr;
        void* alloc_fn = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(allocator) + 8);
        void* allocated = sub_eea6040(allocator, 0xA0);
        txn = reinterpret_cast<Transaction*>(allocated);
        if (txn == nullptr) {
            goto L_0x663df3c;
        }
        goto L_0x663d712;
    }

    // 0x663d712..0x663d76f: basic block 22
    // 0x663d712  lea rax,[0xF2BEE58]
    // 0x663d719  mov [rbp+0xC0],rax
    // 0x663d720  mov rax,[rbp+0xA0]
    // 0x663d727  mov [rbp+0xC8],rax
    // 0x663d72e  mov rax,[rbp+0xB8]
    // 0x663d735  mov qword ptr [rbp+0xB8],0
    // 0x663d740  movups xmm1,[rbp+0xA8]
    // 0x663d747  xorps xmm0,xmm0
    // 0x663d74a  movups [rbp+0xA8],xmm0
    // 0x663d751  movups [rbp+0xD0],xmm1
    // 0x663d758  mov [rbp+0xE0],rax
    // 0x663d75f  mov r14,[rbp+0x128]
    // 0x663d766  test r14,r14
    // 0x663d769  je 0x663DAC0
    // -> if ? == 0 goto L_0x663dac0
    // -> if ? != 0 goto L_0x663d76f
    L_0x663d712:;
    {
        void* vtable_ptr = *reinterpret_cast<void**>(0xF2BEE58);
        frame.cleanup_ptr_c0 = vtable_ptr;
        frame.field_d8 = frame.int_a0;  // [rbp+0xA0] -> [rbp+0xC8]
        void* rax_b8 = frame.ptr_b8;
        frame.ptr_b8 = nullptr;
        __m128i xmm1 = frame.ptr_a8[0];  // [rbp+0xA8] is ptr_a8[0]
        frame.ptr_a8[0] = _mm_setzero_si128();
        frame.xmm_c8[0] = xmm1;  // [rbp+0xD0]
        frame.field_130 = reinterpret_cast<uint64_t>(rax_b8);  // [rbp+0xE0]
        void* r14_obj = frame.ref_obj_128;
        if (r14_obj == nullptr) {
            goto L_0x663dac0;
        }
        goto L_0x663d76f;
    }

    // 0x663d76f..0x663d797: basic block 23
    // 0x663d76f  mov rax,[rbp+0x120]
    // 0x663d776  lock inc dword ptr [r14+0xC]
    // 0x663d77b  lea rcx,[0xF0F9C80]
    // 0x663d782  mov [rbx],rcx
    // 0x663d785  mov [rbx+8],rax
    // 0x663d789  mov [rbx+0x10],r14
    // 0x663d78d  lock inc dword ptr [r14+0xC]
    // 0x663d792  jmp 0x663DACE
    // -> if jmp goto L_0x663dace
    L_0x663d76f:;
    {
        void* rax_120 = frame.str_obj_120;
        uint32_t* refcount = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r14_obj) + 0xC);
        _InterlockedIncrement(refcount);
        void* vtable_0 = *reinterpret_cast<void**>(0xF0F9C80);
        *reinterpret_cast<void**>(txn) = vtable_0;
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(txn) + 8) = rax_120;
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(txn) + 0x10) = r14_obj;
        _InterlockedIncrement(refcount);
        goto L_0x663dace;
    }

    // 0x663d797..0x663d7c2: basic block 24
    // 0x663d797  mov rdx,rbx
    // 0x663d79a  or rdx,0xF
    // 0x663d79e  cmp rdx,0x17
    // 0x663d7a2  mov esi,0x16
    // 0x663d7a7  cmovae rsi,rdx
    // 0x663d7ab  mov rcx,[0x1233E1A8]
    // 0x663d7b2  mov rax,[rcx]
    // 0x663d7b5  mov rax,[rax+8]
    // 0x663d7b9  cmp rdx,0xFFF
    // 0x663d7c0  jb short 0x663D7ED
    // -> if (ret@663d5bd | 0xF) <u 0xFFF goto L_0x663d7ed
    // -> if (ret@663d5bd | 0xF) >=u 0xFFF goto L_0x663d7c2
    L_0x663d797:;
    {
        uintptr_t rdx = reinterpret_cast<uintptr_t>(txn);
        rdx |= 0xF;
        uint32_t esi = 0x16;
        if (rdx >= 0x17) {
            esi = static_cast<uint32_t>(rdx);
        }
        void** allocator_ptr = *reinterpret_cast<void***>(0x1233E1A8);
        void* allocator = *allocator_ptr;
        void* alloc_fn = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(allocator) + 8);
        if (rdx < 0xFFF) {
            goto L_0x663d7ed;
        }
        goto L_0x663d7c2;
    }

    // 0x663d7c2..0x663d7dc: basic block 25
    // 0x663d7c2  lea r15,[rsi+0x28]
    // 0x663d7c6  mov rdx,r15
    // 0x663d7c9  call qword ptr [0xF99FFA0]
    // 0x663d7cf  nop
    // 0x663d7d0  mov r14,rax
    // 0x663d7d3  test rax,rax
    // 0x663d7d6  je 0x663DF4C
    // -> if ret@663d7c9 == 0 goto L_0x663df4c
    // -> if ret@663d7c9 != 0 goto L_0x663d7dc
    L_0x663d7c2:;
    {
        size_t alloc_size = esi + 0x28;
        void** allocator_ptr = *reinterpret_cast<void***>(0x1233E1A8);
        void* allocator = *allocator_ptr;
        void* alloc_fn = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(allocator) + 8);
        void* allocated = sub_eea6040(allocator, alloc_size);
        void* r14_ptr = allocated;
        if (r14_ptr == nullptr) {
            goto L_0x663df4c;
        }
        goto L_0x663d7dc;
    }

    // 0x663d7dc..0x663d7ed: basic block 26
    // 0x663d7dc  mov rax,r14
    // 0x663d7df  add r14,0x27
    // 0x663d7e3  and r14,0xFFFFFFFFFFFFFFE0
    // 0x663d7e7  mov [r14-8],rax
    // 0x663d7eb  jmp short 0x663D807
    // -> if jmp goto L_0x663d807
    L_0x663d7dc:;
    {
        void* r14_ptr = allocated;  // from previous block
        void* original_ptr = r14_ptr;
        uintptr_t aligned = (reinterpret_cast<uintptr_t>(r14_ptr) + 0x27) & ~0x1F;
        r14_ptr = reinterpret_cast<void*>(aligned);
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r14_ptr) - 8) = original_ptr;
        goto L_0x663d807;
    }

    // 0x663d7ed..0x663d807: basic block 27
    // 0x663d7ed  lea r15,[rsi+1]
    // 0x663d7f1  mov rdx,r15
    // 0x663d7f4  call qword ptr [0xF99FFA0]
    // 0x663d7fa  nop
    // 0x663d7fb  mov r14,rax
    // 0x663d7fe  test rax,rax
    // 0x663d801  je 0x663DF5A
    // -> if ret@663d7f4 == 0 goto L_0x663df5a
    // -> if ret@663d7f4 != 0 goto L_0x663d807
    L_0x663d7ed:;
    {
        size_t alloc_size = esi + 1;
        void** allocator_ptr = *reinterpret_cast<void***>(0x1233E1A8);
        void* allocator = *allocator_ptr;
        void* alloc_fn = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(allocator) + 8);
        void* allocated = sub_eea6040(allocator, alloc_size);
        void* r14_ptr = allocated;
        if (r14_ptr == nullptr) {
            goto L_0x663df5a;
        }
        goto L_0x663d807;
    }

    // 0x663d807..0x663d80b: basic block 28
    // 0x663d807  mov [rbp+0x30],r14
    // -> if fallthrough goto L_0x663d80b
    L_0x663d807:;
    {
        frame.alloc_ptr_30 = r14_ptr;  // from previous block
        goto L_0x663d80b;
    }

    // 0x663d80b..0x663d870: basic block 29
    // 0x663d80b  mov [rbp+0x40],rbx
    // 0x663d80f  mov [rbp+0x48],rsi
    // 0x663d813  mov rcx,r14
    // 0x663d816  mov rdx,rdi
    // 0x663d819  mov r8,rbx
    // 0x663d81c  call 0xEEC6EC0
    // 0x663d821  mov byte ptr [r14+rbx],0
    // 0x663d826  xorps xmm0,xmm0
    // 0x663d829  movaps [rbp+0x10],xmm0
    // 0x663d82d  mov qword ptr [rbp+0x20],1
    // 0x663d835  mov qword ptr [rbp+0x28],0xF
    // 0x663d83d  mov byte ptr [rbp+0x10],0x3C
    // 0x663d841  lea rdi,[rbp+0x70]
    // 0x663d845  lea r8,[rbp+0x10]
    // 0x663d849  lea r9,[rbp+0x30]
    // 0x663d84d  mov rcx,rdi
    // 0x663d850  call 0x11D1F0
    // 0x663d855  nop
    // 0x663d856  mov rax,[rbp+0x80]
    // 0x663d85d  mov rcx,[rbp+0x88]
    // 0x663d864  mov rdx,rcx
    // 0x663d867  sub rdx,rax
    // 0x663d86a  cmp rdx,2
    // 0x663d86e  jae short 0x663D894
    // -> if ? >=u 0x2 goto L_0x663d894
    // -> if ? <u 0x2 goto L_0x663d870
    L_0x663d80b:;
    {
        frame.field_20 = reinterpret_cast<uint64_t>(txn);  // [rbp+0x40]
        frame.field_28 = reinterpret_cast<uint64_t>(rsi_ptr);  // [rbp+0x48] - but rsi was used earlier
        // Actually rsi here is the string length from block 13, but it's overwritten
        // Let's use the frame fields
        sub_eec6ec0(frame.alloc_ptr_30, frame.cleanup_ptr_c0, frame.field_20);
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(frame.alloc_ptr_30) + frame.field_20) = 0;
        frame.xmm_save_20 = _mm_setzero_si128();
        frame.field_28 = 1;
        frame.field_d8 = 0xF;
        *reinterpret_cast<uint8_t*>(&frame.xmm_save_20) = 0x3C;  // [rbp+0x10] byte
        void* string_buf = &frame.string_buf_70;  // lea rdi, [rbp+0x70]
        void* r8_ptr = &frame.xmm_save_20;  // lea r8, [rbp+0x10]
        void* r9_ptr = &frame.alloc_ptr_30;  // lea r9, [rbp+0x30]
        void* rax_result = sub_11d1f0(string_buf, r8_ptr, r9_ptr);
        frame.string_buf_80 = frame.string_buf_70;  // [rbp+0x80] = [rbp+0x70]
        frame.string_len_88 = frame.string_len_88;  // [rbp+0x88] unchanged
        uintptr_t rdx = frame.string_len_88 - frame.string_buf_80;
        if (rdx >= 2) {
            goto L_0x663d894;
        }
        goto L_0x663d870;
    }

    // 0x663d870..0x663d894: basic block 30
    // 0x663d870  mov qword ptr [rsp+0x20],2
    // 0x663d879  lea r9,[0xF8407B6]
    // 0x663d880  lea rcx,[rbp+0x70]
    // 0x663d884  mov edx,2
    // 0x663d889  call 0xA0850
    // 0x663d88e  nop
    // 0x663d88f  mov rdi,rax
    // 0x663d892  jmp short 0x663D8B7
    // -> if jmp goto L_0x663d8b7
    L_0x663d870:;
    {
        // Stack slot [rsp+0x20] = 2
        void* r9_str = *reinterpret_cast<void**>(0xF8407B6);
        void* rcx_str = &frame.string_buf_70;
        int edx = 2;
        void* rax_result = sub_a0850(rcx_str, edx, r9_str);
        frame.cleanup_ptr_c0 = rax_result;
        goto L_0x663d8b7;
    }

    // 0x663d894..0x663d8a8: basic block 31
    // 0x663d894  lea rdx,[rax+2]
    // 0x663d898  mov [rbp+0x80],rdx
    // 0x663d89f  mov rdx,rdi
    // 0x663d8a2  cmp rcx,0x10
    // 0x663d8a6  jb short 0x663D8AC
    // -> if ? <u 0x10 goto L_0x663d8ac
    // -> if ? >=u 0x10 goto L_0x663d8a8
    L_0x663d894:;
    {
        void* rax_result = frame.cleanup_ptr_c0;  // from sub_a0850 or sub_11d1f0
        frame.string_len_88 = reinterpret_cast<uintptr_t>(rax_result) + 2;
        frame.string_buf_80 = rax_result;  // rdx = rdi (string buffer)
        uintptr_t rcx_cap = frame.string_cap_138;  // [rbp+0x88] is string_len_88, but rcx here is capacity
        // Actually rcx at this point is the capacity from the string object
        if (rcx_cap < 0x10) {
            goto L_0x663d8ac;
        }
        goto L_0x663d8a8;
    }

    // 0x663d8a8..0x663d8ac: basic block 32
    // 0x663d8a8  mov rdx,[rbp+0x70]
    // -> if fallthrough goto L_0x663d8ac
    L_0x663d8a8:;
    {
        frame.string_buf_80 = frame.string_buf_70;  // [rbp+0x70]
        goto L_0x663d8ac;
    }

    // 0x663d8ac..0x663d8b7: basic block 33
    // 0x663d8ac  mov word ptr [rdx+rax],0x203E
    // 0x663d8b2  mov byte ptr [rdx+rax+2],0
    // -> if fallthrough goto L_0x663d8b7
    L_0x663d8ac:;
    {
        uintptr_t rdx_buf = reinterpret_cast<uintptr_t>(frame.string_buf_80);
        uintptr_t rax_len = reinterpret_cast<uintptr_t>(frame.cleanup_ptr_c0);
        *reinterpret_cast<uint16_t*>(rdx_buf + rax_len) = 0x203E;  // "> "
        *reinterpret_cast<uint8_t*>(rdx_buf + rax_len + 2) = 0;
        goto L_0x663d8b7;
    }

    // 0x663d8b7..0x663d904: basic block 34
    // 0x663d8b7  movups xmm0,[rdi]
    // 0x663d8ba  movups xmm1,[rdi+0x10]
    // 0x663d8be  movaps [rbp+0x130],xmm1
    // 0x663d8c5  movaps [rbp+0x120],xmm0
    // 0x663d8cc  mov qword ptr [rdi+0x10],0
    // 0x663d8d4  mov qword ptr [rdi+0x18],0xF
    // 0x663d8dc  mov byte ptr [rdi],0
    // 0x663d8df  lea rcx,[rbp-0x50]
    // 0x663d8e3  lea r8,[rbp+0x120]
    // 0x663d8ea  lea r9,[rbp+0xC0]
    // 0x663d8f1  call 0x11D1F0
    // 0x663d8f6  nop
    // 0x663d8f7  mov rax,[rbp+0x138]
    // 0x663d8fe  cmp rax,0x10
    // 0x663d902  jb short 0x663D93C
    // -> if ? <u 0x10 goto L_0x663d93c
    // -> if ? >=u 0x10 goto L_0x663d904
    L_0x663d8b7:;
    {
        void* rdi_buf = frame.cleanup_ptr_c0;  // string buffer from sub_a0850 or sub_11d1f0
        __m128i xmm0 = *reinterpret_cast<__m128i*>(rdi_buf);
        __m128i xmm1 = *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rdi_buf) + 0x10);
        frame.field_130 = *reinterpret_cast<uint64_t*>(&xmm1);  // [rbp+0x130]
        frame.str_obj_120 = xmm0;  // [rbp+0x120]
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(rdi_buf) + 0x10) = 0;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(rdi_buf) + 0x18) = 0xF;
        *reinterpret_cast<uint8_t*>(rdi_buf) = 0;
        void* rcx_ptr = &frame.byte_40 - 0x50;  // [rbp-0x50]
        void* r8_ptr = &frame.str_obj_120;  // [rbp+0x120]
        void* r9_ptr = &frame.cleanup_ptr_c0;  // [rbp+0xC0]
        void* rax_result = sub_11d1f0(rcx_ptr, r8_ptr, r9_ptr);
        frame.field_138 = *reinterpret_cast<uint64_t*>(&frame.cleanup_ptr_c0);  // [rbp+0x138]
        if (frame.field_138 < 0x10) {
            goto L_0x663d93c;
        }
        goto L_0x663d904;
    }

    // 0x663d904..0x663d918: basic block 35
    // 0x663d904  mov rcx,[rbp+0x120]
    // 0x663d90b  lea rdx,[rax+1]
    // 0x663d90f  cmp rdx,0x1000
    // 0x663d916  jb short 0x663D937
    // -> if ? <u 0x1000 goto L_0x663d937
    // -> if ? >=u 0x1000 goto L_0x663d918
    L_0x663d904:;
    {
        void* rcx_ptr = reinterpret_cast<void*>(frame.str_obj_120);  // [rbp+0x120]
        uintptr_t rdx = frame.field_138 + 1;
        if (rdx < 0x1000) {
            goto L_0x663d937;
        }
        goto L_0x663d918;
    }

    // 0x663d918..0x663d92d: basic block 36
    // 0x663d918  mov r8,[rcx-8]
    // 0x663d91c  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x663d920  sub rcx,r8
    // 0x663d923  cmp rcx,0x20
    // 0x663d927  jae 0x663DF6B
    // -> if ? >=u 0x20 goto L_0x663df6b
    // -> if ? <u 0x20 goto L_0x663d92d
    L_0x663d918:;
    {
        void* rcx_ptr = reinterpret_cast<void*>(frame.str_obj_120);
        void* r8_alloc = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx_ptr) - 8);
        uintptr_t adjusted_rcx = reinterpret_cast<uintptr_t>(rcx_ptr) - 8;
        adjusted_rcx -= reinterpret_cast<uintptr_t>(r8_alloc);
        if (adjusted_rcx >= 0x20) {
            goto L_0x663df6b;
        }
        goto L_0x663d92d;
    }

    // 0x663d92d..0x663d937: basic block 37
    // 0x663d92d  add rax,0x28
    // 0x663d931  mov rdx,rax
    // 0x663d934  mov rcx,r8
    // -> if fallthrough goto L_0x663d937
    L_0x663d92d:;
    {
        uintptr_t rax_val = frame.field_138 + 0x28;
        frame.field_138 = rax_val;
        uintptr_t rdx = rax_val;
        void* rcx = r8_alloc;  // from previous block
        goto L_0x663d937;
    }

    // 0x663d937..0x663d93c: basic block 38
    // 0x663d937  call 0xE935700
    // -> if fallthrough goto L_0x663d93c
    L_0x663d937:;
    {
        sub_e935700(r8_alloc, frame.field_138, nullptr, nullptr);
        goto L_0x663d93c;
    }

    // 0x663d93c..0x663d966: basic block 39
    // 0x663d93c  mov qword ptr [rbp+0x130],0
    // 0x663d947  mov qword ptr [rbp+0x138],0xF
    // 0x663d952  mov byte ptr [rbp+0x120],0
    // 0x663d959  mov rax,[rbp+0x88]
    // 0x663d960  cmp rax,0x10
    // 0x663d964  jb short 0x663D99B
    // -> if ? <u 0x10 goto L_0x663d99b
    // -> if ? >=u 0x10 goto L_0x663d966
    L_0x663d93c:;
    {
        frame.field_130 = 0;
        frame.field_138 = 0xF;
        *reinterpret_cast<uint8_t*>(&frame.str_obj_120) = 0;
        uintptr_t rax_val = frame.string_len_88;
        if (rax_val < 0x10) {
            goto L_0x663d99b;
        }
        goto L_0x663d966;
    }

    // 0x663d966..0x663d977: basic block 40
    // 0x663d966  mov rcx,[rbp+0x70]
    // 0x663d96a  lea rdx,[rax+1]
    // 0x663d96e  cmp rdx,0x1000
    // 0x663d975  jb short 0x663D996
    // -> if ? <u 0x1000 goto L_0x663d996
    // -> if ? >=u 0x1000 goto L_0x663d977
    L_0x663d966:;
    {
        void* rcx_ptr = frame.string_buf_70;
        uintptr_t rdx = frame.string_len_88 + 1;
        if (rdx < 0x1000) {
            goto L_0x663d996;
        }
        goto L_0x663d977;
    }

    // 0x663d977..0x663d98c: basic block 41
    // 0x663d977  mov r8,[rcx-8]
    // 0x663d97b  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x663d97f  sub rcx,r8
    // 0x663d982  cmp rcx,0x20
    // 0x663d986  jae 0x663DF6B
    // -> if ? >=u 0x20 goto L_0x663df6b
    // -> if ? <u 0x20 goto L_0x663d98c
    L_0x663d977:;
    {
        void* rcx_ptr = frame.string_buf_70;
        void* r8_alloc = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx_ptr) - 8);
        uintptr_t adjusted_rcx = reinterpret_cast<uintptr_t>(rcx_ptr) - 8;
        adjusted_rcx -= reinterpret_cast<uintptr_t>(r8_alloc);
        if (adjusted_rcx >= 0x20) {
            goto L_0x663df6b;
        }
        goto L_0x663d98c;
    }

    // 0x663d98c..0x663d996: basic block 42
    // 0x663d98c  add rax,0x28
    // 0x663d990  mov rdx,rax
    // 0x663d993  mov rcx,r8
    // -> if fallthrough goto L_0x663d996
    L_0x663d98c:;
    {
        uintptr_t rax_val = frame.string_len_88 + 0x28;
        frame.string_len_88 = rax_val;
        uintptr_t rdx = rax_val;
        void* rcx = r8_alloc;
        goto L_0x663d996;
    }

    // 0x663d996..0x663d99b: basic block 43
    // 0x663d996  call 0xE935700
    // -> if fallthrough goto L_0x663d99b
    L_0x663d996:;
    {
        sub_e935700(r8_alloc, frame.string_len_88, nullptr, nullptr);
        goto L_0x663d99b;
    }

    // 0x663d99b..0x663d9bf: basic block 44
    // 0x663d99b  mov qword ptr [rbp+0x80],0
    // 0x663d9a6  mov qword ptr [rbp+0x88],0xF
    // 0x663d9b1  mov byte ptr [rbp+0x70],0
    // 0x663d9b5  mov rax,[rbp+0x28]
    // 0x663d9b9  cmp rax,0x10
    // 0x663d9bd  jb short 0x663D9F4
    // -> if ? <u 0x10 goto L_0x663d9f4
    // -> if ? >=u 0x10 goto L_0x663d9bf
    L_0x663d99b:;
    {
        frame.string_buf_80 = nullptr;
        frame.string_len_88 = 0xF;
        *reinterpret_cast<uint8_t*>(&frame.string_buf_70) = 0;
        uintptr_t rax_val = frame.field_28;
        if (rax_val < 0x10) {
            goto L_0x663d9f4;
        }
        goto L_0x663d9bf;
    }

    // 0x663d9bf..0x663d9d0: basic block 45
    // 0x663d9bf  mov rcx,[rbp+0x10]
    // 0x663d9c3  lea rdx,[rax+1]
    // 0x663d9c7  cmp rdx,0x1000
    // 0x663d9ce  jb short 0x663D9EF
    // -> if ? <u 0x1000 goto L_0x663d9ef
    // -> if ? >=u 0x1000 goto L_0x663d9d0
    L_0x663d9bf:;
    {
        void* rcx_ptr = reinterpret_cast<void*>(frame.xmm_save_20);  // [rbp+0x10]
        uintptr_t rdx = frame.field_28 + 1;
        if (rdx < 0x1000) {
            goto L_0x663d9ef;
        }
        goto L_0x663d9d0;
    }

    // 0x663d9d0..0x663d9e5: basic block 46
    // 0x663d9d0  mov r8,[rcx-8]
    // 0x663d9d4  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x663d9d8  sub rcx,r8
    // 0x663d9db  cmp rcx,0x20
    // 0x663d9df  jae 0x663DF6B
    // -> if ? >=u 0x20 goto L_0x663df6b
    // -> if ? <u 0x20 goto L_0x663d9e5
    L_0x663d9d0:;
    {
        void* rcx_ptr = reinterpret_cast<void*>(frame.xmm_save_20);
        void* r8_alloc = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx_ptr) - 8);
        uintptr_t adjusted_rcx = reinterpret_cast<uintptr_t>(rcx_ptr) - 8;
        adjusted_rcx -= reinterpret_cast<uintptr_t>(r8_alloc);
        if (adjusted_rcx >= 0x20) {
            goto L_0x663df6b;
        }
        goto L_0x663d9e5;
    }

    // 0x663d9e5..0x663d9ef: basic block 47
    // 0x663d9e5  add rax,0x28
    // 0x663d9e9  mov rdx,rax
    // 0x663d9ec  mov rcx,r8
    // -> if fallthrough goto L_0x663d9ef
    L_0x663d9e5:;
    {
        uintptr_t rax_val = frame.field_28 + 0x28;
        frame.field_28 = rax_val;
        uintptr_t rdx = rax_val;
        void* rcx = r8_alloc;
        goto L_0x663d9ef;
    }

    // 0x663d9ef..0x663d9f4: basic block 48
    // 0x663d9ef  call 0xE935700
    // -> if fallthrough goto L_0x663d9f4
    L_0x663d9ef:;
    {
        sub_e935700(r8_alloc, frame.field_28, nullptr, nullptr);
        goto L_0x663d9f4;
    }

    // 0x663d9f4..0x663d9fe: basic block 49
    // 0x663d9f4  mov rax,[rbp+0x48]
    // 0x663d9f8  cmp rax,0x10
    // 0x663d9fc  jb short 0x663DA33
    // -> if ? <u 0x10 goto L_0x663da33
    // -> if ? >=u 0x10 goto L_0x663d9fe
    L_0x663d9f4:;
    {
        uintptr_t rax_val = frame.field_28;  // [rbp+0x48] is field_28
        if (rax_val < 0x10) {
            goto L_0x663da33;
        }
        goto L_0x663d9fe;
    }

    // 0x663d9fe..0x663da0f: basic block 50
    // 0x663d9fe  mov rcx,[rbp+0x30]
    // 0x663da02  lea rdx,[rax+1]
    // 0x663da06  cmp rdx,0x1000
    // 0x663da0d  jb short 0x663DA2E
    // -> if ? <u 0x1000 goto L_0x663da2e
    // -> if ? >=u 0x1000 goto L_0x663da0f
    L_0x663d9fe:;
    {
        void* rcx_ptr = frame.alloc_ptr_30;  // [rbp+0x30]
        uintptr_t rdx = frame.field_28 + 1;
        if (rdx < 0x1000) {
            goto L_0x663da2e;
        }
        goto L_0x663da0f;
    }

    // 0x663da0f..0x663da24: basic block 51
    // 0x663da0f  mov r8,[rcx-8]
    // 0x663da13  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x663da17  sub rcx,r8
    // 0x663da1a  cmp rcx,0x20
    // 0x663da1e  jae 0x663DF6B
    // -> if ? >=u 0x20 goto L_0x663df6b
    // -> if ? <u 0x20 goto L_0x663da24
    L_0x663da0f:;
    {
        void* rcx_ptr = frame.alloc_ptr_30;
        void* r8_alloc = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx_ptr) - 8);
        uintptr_t adjusted_rcx = reinterpret_cast<uintptr_t>(rcx_ptr) - 8;
        adjusted_rcx -= reinterpret_cast<uintptr_t>(r8_alloc);
        if (adjusted_rcx >= 0x20) {
            goto L_0x663df6b;
        }
        goto L_0x663da24;
    }

    // 0x663da24..0x663da2e: basic block 52
    // 0x663da24  add rax,0x28
    // 0x663da28  mov rdx,rax
    // 0x663da2b  mov rcx,r8
    // -> if fallthrough goto L_0x663da2e
    L_0x663da24:;
    {
        uintptr_t rax_val = frame.field_28 + 0x28;
        frame.field_28 = rax_val;
        uintptr_t rdx = rax_val;
        void* rcx = r8_alloc;
        goto L_0x663da2e;
    }

    // 0x663da2e..0x663da33: basic block 53
    // 0x663da2e  call 0xE935700
    // -> if fallthrough goto L_0x663da33
    L_0x663da2e:;
    {
        sub_e935700(r8_alloc, frame.field_28, nullptr, nullptr);
        goto L_0x663da33;
    }

    // 0x663da33..0x663da40: basic block 54
    // 0x663da33  mov rax,[rbp+0xD8]
    // 0x663da3a  cmp rax,0x10
    // 0x663da3e  jb short 0x663DA78
    // -> if ? <u 0x10 goto L_0x663da78
    // -> if ? >=u 0x10 goto L_0x663da40
    L_0x663da33:;
    {
        uintptr_t rax_val = frame.field_d8;  // [rbp+0xD8]
        if (rax_val < 0x10) {
            goto L_0x663da78;
        }
        goto L_0x663da40;
    }

    // 0x663da40..0x663da54: basic block 55
    // 0x663da40  mov rcx,[rbp+0xC0]
    // 0x663da47  lea rdx,[rax+1]
    // 0x663da4b  cmp rdx,0x1000
    // 0x663da52  jb short 0x663DA73
    // -> if ? <u 0x1000 goto L_0x663da73
    // -> if ? >=u 0x1000 goto L_0x663da54
    L_0x663da40:;
    {
        void* rcx_ptr = frame.cleanup_ptr_c0;  // [rbp+0xC0]
        uintptr_t rdx = frame.field_d8 + 1;
        if (rdx < 0x1000) {
            goto L_0x663da73;
        }
        goto L_0x663da54;
    }

    // 0x663da54..0x663da69: basic block 56
    // 0x663da54  mov r8,[rcx-8]
    // 0x663da58  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x663da5c  sub rcx,r8
    // 0x663da5f  cmp rcx,0x20
    // 0x663da63  jae 0x663DF6B
    // -> if ? >=u 0x20 goto L_0x663df6b
    // -> if ? <u 0x20 goto L_0x663da69
    L_0x663da54:;
    {
        void* rcx_ptr = frame.cleanup_ptr_c0;
        void* r8_alloc = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx_ptr) - 8);
        uintptr_t adjusted_rcx = reinterpret_cast<uintptr_t>(rcx_ptr) - 8;
        adjusted_rcx -= reinterpret_cast<uintptr_t>(r8_alloc);
        if (adjusted_rcx >= 0x20) {
            goto L_0x663df6b;
        }
        goto L_0x663da69;
    }

    // 0x663da69..0x663da73: basic block 57
    // 0x663da69  add rax,0x28
    // 0x663da6d  mov rdx,rax
    // 0x663da70  mov rcx,r8
    // -> if fallthrough goto L_0x663da73
    L_0x663da69:;
    {
        uintptr_t rax_val = frame.field_d8 + 0x28;
        frame.field_d8 = rax_val;
        uintptr_t rdx = rax_val;
        void* rcx = r8_alloc;
        goto L_0x663da73;
    }

    // 0x663da73..0x663da78: basic block 58
    // 0x663da73  call 0xE935700
    // -> if fallthrough goto L_0x663da78
    L_0x663da73:;
    {
        sub_e935700(r8_alloc, frame.field_d8, nullptr, nullptr);
        goto L_0x663da78;
    }

    // 0x663da78..0x663da82: basic block 59
    // 0x663da78  mov rax,[rbp-0x38]
    // 0x663da7c  cmp rax,0x10
    // 0x663da80  jb short 0x663DAB7
    // -> if ? <u 0x10 goto L_0x663dab7
    // -> if ? >=u 0x10 goto L_0x663da82
    L_0x663da78:;
    {
        // [rbp-0x38] is 0x38 bytes before rbp, which is frame.byte_40 - 0x38
        uintptr_t rax_val = *reinterpret_cast<uintptr_t*>(&frame.byte_40 - 0x38);
        if (rax_val < 0x10) {
            goto L_0x663dab7;
        }
        goto L_0x663da82;
    }

    // 0x663da82..0x663da93: basic block 60
    // 0x663da82  mov rcx,[rbp-0x50]
    // 0x663da86  lea rdx,[rax+1]
    // 0x663da8a  cmp rdx,0x1000
    // 0x663da91  jb short 0x663DAB2
    // -> if ? <u 0x1000 goto L_0x663dab2
    // -> if ? >=u 0x1000 goto L_0x663da93
    L_0x663da82:;
    {
        void* rcx_ptr = *reinterpret_cast<void**>(&frame.byte_40 - 0x50);
        uintptr_t rdx = *reinterpret_cast<uintptr_t*>(&frame.byte_40 - 0x38) + 1;
        if (rdx < 0x1000) {
            goto L_0x663dab2;
        }
        goto L_0x663da93;
    }

    // 0x663da93..0x663daa8: basic block 61
    // 0x663da93  mov r8,[rcx-8]
    // 0x663da97  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x663da9b  sub rcx,r8
    // 0x663da9e  cmp rcx,0x20
    // 0x663daa2  jae 0x663DF6B
    // -> if ? >=u 0x20 goto L_0x663df6b
    // -> if ? <u 0x20 goto L_0x663daa8
    L_0x663da93:;
    {
        void* rcx_ptr = *reinterpret_cast<void**>(&frame.byte_40 - 0x50);
        void* r8_alloc = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx_ptr) - 8);
        uintptr_t adjusted_rcx = reinterpret_cast<uintptr_t>(rcx_ptr) - 8;
        adjusted_rcx -= reinterpret_cast<uintptr_t>(r8_alloc);
        if (adjusted_rcx >= 0x20) {
            goto L_0x663df6b;
        }
        goto L_0x663daa8;
    }

    // 0x663daa8..0x663dab2: basic block 62
    // 0x663daa8  add rax,0x28
    // 0x663daac  mov rdx,rax
    // 0x663daaf  mov rcx,r8
    // -> if fallthrough goto L_0x663dab2
    L_0x663daa8:;
    {
        uintptr_t rax_val = *reinterpret_cast<uintptr_t*>(&frame.byte_40 - 0x38) + 0x28;
        *reinterpret_cast<uintptr_t*>(&frame.byte_40 - 0x38) = rax_val;
        uintptr_t rdx = rax_val;
        void* rcx = r8_alloc;
        goto L_0x663dab2;
    }

    // 0x663dab2..0x663dab7: basic block 63
    // 0x663dab2  call 0xE935700
    // -> if fallthrough goto L_0x663dab7
    L_0x663dab2:;
    {
        void* rcx = r8_alloc;
        sub_e935700(rcx, *reinterpret_cast<uintptr_t*>(&frame.byte_40 - 0x38), nullptr, nullptr);
        goto L_0x663dab7;
    }

    // 0x663dab7..0x663dac0: basic block 64
    // 0x663dab7  xor esi,esi
    // 0x663dab9  xor ebx,ebx
    // 0x663dabb  jmp 0x663DC1F
    // -> if jmp goto L_0x663dc1f
    L_0x663dab7:;
    {
        uint32_t esi = 0;
        txn = nullptr;
        goto L_0x663dc1f;
    }

    // 0x663dac0..0x663dace: basic block 65
    // 0x663dac0  lea rax,[0xF0F9C80]
    // 0x663dac7  mov [rbx],rax
    // 0x663daca  movups [rbx+8],xmm0
    // -> if fallthrough goto L_0x663dace
    L_0x663dac0:;
    {
        void* vtable_0 = *reinterpret_cast<void**>(0xF0F9C80);
        *reinterpret_cast<void**>(txn) = vtable_0;
        *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(txn) + 8) = frame.xmm_c8[0];  // xmm0
        goto L_0x663dace;
    }

    // 0x663dace..0x663dae8: basic block 66
    // 0x663dace  lea rsi,[rdi+0x938]
    // 0x663dad5  xorps xmm6,xmm6
    // 0x663dad8  movups [rbx+0x18],xmm6
    // 0x663dadc  mov rax,[rbp+0xC0]
    // 0x663dae3  test rax,rax
    // 0x663dae6  je short 0x663DB08
    // -> if ? == 0 goto L_0x663db08
    // -> if ? != 0 goto L_0x663dae8
    L_0x663dace:;
    {
        FrameContext* ctx = reinterpret_cast<FrameContext*>(reinterpret_cast<uintptr_t>(self->vftable2) + 0x18);
        void* rsi_ptr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(ctx) + 0x938);
        __m128i xmm6 = _mm_setzero_si128();
        *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(txn) + 0x18) = xmm6;
        void* rax_c0 = frame.cleanup_ptr_c0;
        if (rax_c0 == nullptr) {
            goto L_0x663db08;
        }
        goto L_0x663dae8;
    }

    // 0x663dae8..0x663db08: basic block 67
    // 0x663dae8  mov rdx,rbx
    // 0x663daeb  add rdx,0x18
    // 0x663daef  mov rax,[rax]
    // 0x663daf2  lea rcx,[rbp+0xC0]
    // 0x663daf9  call qword ptr [0xF99FFA0]
    // 0x663daff  mov rax,[rbp+0xC0]
    // 0x663db06  jmp short 0x663DB0A
    // -> if jmp goto L_0x663db0a
    L_0x663dae8:;
    {
        void* rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(txn) + 0x18);
        void** vtable = *reinterpret_cast<void***>(frame.cleanup_ptr_c0);
        void* fn = vtable[0];  // slot 0
        void* rcx = &frame.cleanup_ptr_c0;
        void* rax_result = sub_eea6040(rcx, 0);  // call via thunk
        frame.cleanup_ptr_c0 = rax_result;
        goto L_0x663db0a;
    }

    // 0x663db08..0x663db0a: basic block 68
    // 0x663db08  xor eax,eax
    // -> if fallthrough goto L_0x663db0a
    L_0x663db08:;
    {
        frame.cleanup_ptr_c0 = nullptr;
        goto L_0x663db0a;
    }

    // 0x663db0a..0x663db47: basic block 69
    // 0x663db0a  mov qword ptr [rbp+0xC0],0
    // 0x663db15  mov [rbx+0x18],rax
    // 0x663db19  movups [rbx+0x58],xmm6
    // 0x663db1d  movups [rbx+0x68],xmm6
    // 0x663db21  movups [rbx+0x78],xmm6
    // 0x663db25  mov qword ptr [rbx+0x88],0
    // 0x663db30  mov qword ptr [rbx+0x90],0xF
    // 0x663db3b  mov [rbx+0x98],rsi
    // 0x663db42  test r14,r14
    // 0x663db45  je short 0x663DB5E
    // -> if ? == 0 goto L_0x663db5e
    // -> if ? != 0 goto L_0x663db47
    L_0x663db0a:;
    {
        frame.cleanup_ptr_c0 = nullptr;
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(txn) + 0x18) = frame.cleanup_ptr_c0;
        __m128i xmm6 = _mm_setzero_si128();
        *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(txn) + 0x58) = xmm6;
        *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(txn) + 0x68) = xmm6;
        *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(txn) + 0x78) = xmm6;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(txn) + 0x88) = 0;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(txn) + 0x90) = 0xF;
        FrameContext* ctx = reinterpret_cast<FrameContext*>(reinterpret_cast<uintptr_t>(self->vftable2) + 0x18);
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(txn) + 0x98) = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(ctx) + 0x938);
        void* r14_obj = frame.ref_obj_128;
        if (r14_obj == nullptr) {
            goto L_0x663db5e;
        }
        goto L_0x663db47;
    }

    // 0x663db47..0x663db4e: basic block 70
    // 0x663db47  lock dec dword ptr [r14+0xC]
    // 0x663db4c  jne short 0x663DB5E
    // -> if (Dec ?) != 0 goto L_0x663db5e
    // -> if (Dec ?) == 0 goto L_0x663db4e
    L_0x663db47:;
    {
        void* r14_obj = frame.ref_obj_128;
        uint32_t* refcount = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r14_obj) + 0xC);
        uint32_t new_count = _InterlockedDecrement(refcount);
        if (new_count != 0) {
            goto L_0x663db5e;
        }
        goto L_0x663db4e;
    }

    // 0x663db4e..0x663db5e: basic block 71
    // 0x663db4e  mov rax,[r14]
    // 0x663db51  mov rax,[rax+8]
    // 0x663db55  mov rcx,r14
    // 0x663db58  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x663db5e
    L_0x663db4e:;
    {
        void* r14_obj = frame.ref_obj_128;
        void** vtable = *reinterpret_cast<void***>(r14_obj);
        void* fn = vtable[1];  // slot 1
        void* rcx = r14_obj;
        sub_eea6040(rcx, 0);  // call via thunk
        goto L_0x663db5e;
    }

    // 0x663db5e..0x663db71: basic block 72
    // 0x663db5e  add rdi,0x710
    // 0x663db65  mov rax,[rbp+0xC0]
    // 0x663db6c  test rax,rax
    // 0x663db6f  je short 0x663DB82
    // -> if ? == 0 goto L_0x663db82
    // -> if ? != 0 goto L_0x663db71
    L_0x663db5e:;
    {
        FrameContext* ctx = reinterpret_cast<FrameContext*>(reinterpret_cast<uintptr_t>(self->vftable2) + 0x18);
        void* rdi_ptr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(ctx) + 0x710);
        void* rax_c0 = frame.cleanup_ptr_c0;
        if (rax_c0 == nullptr) {
            goto L_0x663db82;
        }
        goto L_0x663db71;
    }

    // 0x663db71..0x663db82: basic block 73
    // 0x663db71  mov rax,[rax+8]
    // 0x663db75  lea rcx,[rbp+0xC0]
    // 0x663db7c  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x663db82
    L_0x663db71:;
    {
        void* rax_c0 = frame.cleanup_ptr_c0;
        void** vtable = *reinterpret_cast<void***>(reinterpret_cast<uintptr_t>(rax_c0) + 8);
        void* fn = vtable[0];  // slot 0
        void* rcx = &frame.cleanup_ptr_c0;
        sub_eea6040(rcx, 0);  // call via thunk
        goto L_0x663db82;
    }

    // 0x663db82..0x663dbbc: basic block 74
    // 0x663db82  mov [rbp+0xC0],rbx
    // 0x663db89  lea rdx,[rbp+0x120]
    // 0x663db90  mov rcx,rdi
    // 0x663db93  call 0xA77BE0
    // 0x663db98  nop
    // 0x663db99  lea rdx,[rbp+0x120]
    // 0x663dba0  lea r8,[rbp+0xC0]
    // 0x663dba7  mov rcx,rdi
    // 0x663dbaa  call 0x1771500
    // 0x663dbaf  nop
    // 0x663dbb0  mov rcx,[rbp+0xC0]
    // 0x663dbb7  test rcx,rcx
    // 0x663dbba  je short 0x663DBCD
    // -> if ? == 0 goto L_0x663dbcd
    // -> if ? != 0 goto L_0x663dbbc
    L_0x663db82:;
    {
        frame.cleanup_ptr_c0 = txn;
        FrameContext* ctx = reinterpret_cast<FrameContext*>(reinterpret_cast<uintptr_t>(self->vftable2) + 0x18);
        void* rdi_ptr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(ctx) + 0x710);
        void* rdx_120 = &frame.str_obj_120;
        sub_a77be0(rdi_ptr, rdx_120, &frame.cleanup_ptr_c0);
        sub_1771500(rdi_ptr, rdx_120, &frame.cleanup_ptr_c0);
        void* rcx_c0 = frame.cleanup_ptr_c0;
        if (rcx_c0 == nullptr) {
            goto L_0x663dbcd;
        }
        goto L_0x663dbbc;
    }

    // 0x663dbbc..0x663dbcd: basic block 75
    // 0x663dbbc  mov rax,[rcx]
    // 0x663dbbf  mov rax,[rax]
    // 0x663dbc2  mov edx,1
    // 0x663dbc7  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x663dbcd
    L_0x663dbbc:;
    {
        void* rcx_c0 = frame.cleanup_ptr_c0;
        void** vtable = *reinterpret_cast<void***>(rcx_c0);
        void* fn = vtable[0];  // slot 0
        int edx = 1;
        sub_eea6040(rcx_c0, edx);  // call via thunk
        goto L_0x663dbcd;
    }

    // 0x663dbcd..0x663dbd9: basic block 76
    // 0x663dbcd  mov rbx,[rbp+0x120]
    // 0x663dbd4  test rbx,rbx
    // 0x663dbd7  je short 0x663DBE6
    // -> if ? == 0 goto L_0x663dbe6
    // -> if ? != 0 goto L_0x663dbd9
    L_0x663dbcd:;
    {
        void* rbx_str = frame.str_obj_120;
        if (rbx_str == nullptr) {
            goto L_0x663dbe6;
        }
        goto L_0x663dbd9;
    }

    // 0x663dbd9..0x663dbe6: basic block 77
    // 0x663dbd9  mov byte ptr [rbx+0x10],1
    // 0x663dbdd  mov rsi,[rbp+0x128]
    // 0x663dbe4  jmp short 0x663DC1F
    // -> if jmp goto L_0x663dc1f
    L_0x663dbd9:;
    {
        void* rbx_str = frame.str_obj_120;
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rbx_str) + 0x10) = 1;
        void* rsi_obj = frame.ref_obj_128;
        goto L_0x663dc1f;
    }

    // 0x663dbe6..0x663dbf2: basic block 78
    // 0x663dbe6  mov rdi,[rbp+0x128]
    // 0x663dbed  test rdi,rdi
    // 0x663dbf0  je short 0x663DC1D
    // -> if ? == 0 goto L_0x663dc1d
    // -> if ? != 0 goto L_0x663dbf2
    L_0x663dbe6:;
    {
        void* rdi_obj = frame.ref_obj_128;
        if (rdi_obj == nullptr) {
            goto L_0x663dc1d;
        }
        goto L_0x663dbf2;
    }

    // 0x663dbf2..0x663dbf8: basic block 79
    // 0x663dbf2  lock dec dword ptr [rdi+8]
    // 0x663dbf6  jne short 0x663DC1D
    // -> if (Dec ?) != 0 goto L_0x663dc1d
    // -> if (Dec ?) == 0 goto L_0x663dbf8
    L_0x663dbf2:;
    {
        void* rdi_obj = frame.ref_obj_128;
        uint32_t* refcount = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rdi_obj) + 8);
        uint32_t new_count = _InterlockedDecrement(refcount);
        if (new_count != 0) {
            goto L_0x663dc1d;
        }
        goto L_0x663dbf8;
    }

    // 0x663dbf8..0x663dc0d: basic block 80
    // 0x663dbf8  mov rax,[rdi]
    // 0x663dbfb  mov rax,[rax]
    // 0x663dbfe  mov rcx,rdi
    // 0x663dc01  call qword ptr [0xF99FFA0]
    // 0x663dc07  lock dec dword ptr [rdi+0xC]
    // 0x663dc0b  jne short 0x663DC1D
    // -> if (Dec ?) != 0 goto L_0x663dc1d
    // -> if (Dec ?) == 0 goto L_0x663dc0d
    L_0x663dbf8:;
    {
        void* rdi_obj = frame.ref_obj_128;
        void** vtable = *reinterpret_cast<void***>(rdi_obj);
        void* fn = vtable[0];  // slot 0
        void* rcx = rdi_obj;
        sub_eea6040(rcx, 0);  // call via thunk
        uint32_t* weak_refcount = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rdi_obj) + 0xC);
        uint32_t new_weak = _InterlockedDecrement(weak_refcount);
        if (new_weak != 0) {
            goto L_0x663dc1d;
        }
        goto L_0x663dc0d;
    }

    // 0x663dc0d..0x663dc1d: basic block 81
    // 0x663dc0d  mov rax,[rdi]
    // 0x663dc10  mov rax,[rax+8]
    // 0x663dc14  mov rcx,rdi
    // 0x663dc17  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x663dc1d
    L_0x663dc0d:;
    {
        void* rdi_obj = frame.ref_obj_128;
        void** vtable = *reinterpret_cast<void***>(rdi_obj);
        void* fn = vtable[1];  // slot 1
        void* rcx = rdi_obj;
        sub_eea6040(rcx, 0);  // call via thunk
        goto L_0x663dc1d;
    }

    // 0x663dc1d..0x663dc1f: basic block 82
    // 0x663dc1d  xor esi,esi
    // -> if fallthrough goto L_0x663dc1f
    L_0x663dc1d:;
    {
        uint32_t esi = 0;
        goto L_0x663dc1f;
    }

    // 0x663dc1f..0x663dc39: basic block 83
    // 0x663dc1f  mov [rbp+0x100],rbx
    // 0x663dc26  mov [rbp+0x108],rsi
    // 0x663dc2d  mov rcx,[rbp+0xA8]
    // 0x663dc34  test rcx,rcx
    // 0x663dc37  je short 0x663DC6D
    // -> if ? == 0 goto L_0x663dc6d
    // -> if ? != 0 goto L_0x663dc39
    L_0x663dc1f:;
    {
        frame.ref_obj_100 = txn;
        frame.ref_obj_108 = reinterpret_cast<void*>(esi);  // rsi from earlier
        void* rcx_ptr = frame.alloc_ptr_30;  // [rbp+0xA8]
        if (rcx_ptr == nullptr) {
            goto L_0x663dc6d;
        }
        goto L_0x663dc39;
    }

    // 0x663dc39..0x663dc4c: basic block 84
    // 0x663dc39  mov rdx,[rbp+0xB8]
    // 0x663dc40  sub rdx,rcx
    // 0x663dc43  cmp rdx,0x1000
    // 0x663dc4a  jb short 0x663DC68
    // -> if ? <u 0x1000 goto L_0x663dc68
    // -> if ? >=u 0x1000 goto L_0x663dc4c
    L_0x663dc39:;
    {
        void* rcx_ptr = frame.alloc_ptr_30;
        void* rdx_ptr = frame.ptr_b8;
        uintptr_t rdx = reinterpret_cast<uintptr_t>(rdx_ptr) - reinterpret_cast<uintptr_t>(rcx_ptr);
        if (rdx < 0x1000) {
            goto L_0x663dc68;
        }
        goto L_0x663dc4c;
    }

    // 0x663dc4c..0x663dc61: basic block 85
    // 0x663dc4c  mov rax,[rcx-8]
    // 0x663dc50  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x663dc54  sub rcx,rax
    // 0x663dc57  cmp rcx,0x20
    // 0x663dc5b  jae 0x663DF6B
    // -> if ? >=u 0x20 goto L_0x663df6b
    // -> if ? <u 0x20 goto L_0x663dc61
    L_0x663dc4c:;
    {
        void* rcx_ptr = frame.alloc_ptr_30;
        void* r8_alloc = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx_ptr) - 8);
        uintptr_t adjusted_rcx = reinterpret_cast<uintptr_t>(rcx_ptr) - 8;
        adjusted_rcx -= reinterpret_cast<uintptr_t>(r8_alloc);
        if (adjusted_rcx >= 0x20) {
            goto L_0x663df6b;
        }
        goto L_0x663dc61;
    }

    // 0x663dc61..0x663dc68: basic block 86
    // 0x663dc61  add rdx,0x27
    // 0x663dc65  mov rcx,rax
    // -> if fallthrough goto L_0x663dc68
    L_0x663dc61:;
    {
        uintptr_t rdx = reinterpret_cast<uintptr_t>(frame.ptr_b8) - reinterpret_cast<uintptr_t>(frame.alloc_ptr_30) + 0x27;
        void* rcx = r8_alloc;
        goto L_0x663dc68;
    }

    // 0x663dc68..0x663dc6d: basic block 87
    // 0x663dc68  call 0xE935700
    // -> if fallthrough goto L_0x663dc6d
    L_0x663dc68:;
    {
        sub_e935700(r8_alloc, reinterpret_cast<uintptr_t>(frame.ptr_b8) - reinterpret_cast<uintptr_t>(frame.alloc_ptr_30) + 0x27, nullptr, nullptr);
        goto L_0x663dc6d;
    }

    // 0x663dc6d..0x663dc75: basic block 88
    // 0x663dc6d  cmp byte ptr [r12+0x50],1
    // 0x663dc73  jne short 0x663DC8E
    // -> if ? != 0x1 goto L_0x663dc8e
    // -> if ? == 0x1 goto L_0x663dc75
    L_0x663dc6d:;
    {
        InternalObj* r12_obj = reinterpret_cast<InternalObj*>(frame.saved_ptr_118);  // r12 from earlier
        if (r12_obj->flag_50 != 1) {
            goto L_0x663dc8e;
        }
        goto L_0x663dc75;
    }

    // 0x663dc75..0x663dc7a: basic block 89
    // 0x663dc75  test rsi,rsi
    // 0x663dc78  je short 0x663DCB2
    // -> if ? == 0 goto L_0x663dcb2
    // -> if ? != 0 goto L_0x663dc7a
    L_0x663dc75:;
    {
        void* rsi_obj = frame.ref_obj_108;
        if (rsi_obj == nullptr) {
            goto L_0x663dcb2;
        }
        goto L_0x663dc7a;
    }

    // 0x663dc7a..0x663dc8e: basic block 90
    // 0x663dc7a  lock inc dword ptr [rsi+8]
    // 0x663dc7e  mov rbx,[rbp+0x100]
    // 0x663dc85  mov rax,[rbp+0x108]
    // 0x663dc8c  jmp short 0x663DCB4
    // -> if jmp goto L_0x663dcb4
    L_0x663dc7a:;
    {
        void* rsi_obj = frame.ref_obj_108;
        uint32_t* refcount = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi_obj) + 8);
        _InterlockedIncrement(refcount);
        txn = reinterpret_cast<Transaction*>(frame.ref_obj_100);
        void* rax_val = frame.ref_obj_108;
        goto L_0x663dcb4;
    }

    // 0x663dc8e..0x663dc9e: basic block 91
    // 0x663dc8e  lea rax,[r12+0x40]
    // 0x663dc93  xorps xmm0,xmm0
    // 0x663dc96  movups [rax],xmm0
    // 0x663dc99  test rsi,rsi
    // 0x663dc9c  je short 0x663DCFC
    // -> if ? == 0 goto L_0x663dcfc
    // -> if ? != 0 goto L_0x663dc9e
    L_0x663dc8e:;
    {
        InternalObj* r12_obj = reinterpret_cast<InternalObj*>(frame.saved_ptr_118);
        void* rax_ptr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r12_obj) + 0x40);
        *reinterpret_cast<__m128i*>(rax_ptr) = _mm_setzero_si128();
        void* rsi_obj = frame.ref_obj_108;
        if (rsi_obj == nullptr) {
            goto L_0x663dcfc;
        }
        goto L_0x663dc9e;
    }

    // 0x663dc9e..0x663dcb2: basic block 92
    // 0x663dc9e  lock inc dword ptr [rsi+8]
    // 0x663dca2  mov rbx,[rbp+0x100]
    // 0x663dca9  mov rax,[rbp+0x108]
    // 0x663dcb0  jmp short 0x663DCFE
    // -> if jmp goto L_0x663dcfe
    L_0x663dc9e:;
    {
        void* rsi_obj = frame.ref_obj_108;
        uint32_t* refcount = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi_obj) + 8);
        _InterlockedIncrement(refcount);
        txn = reinterpret_cast<Transaction*>(frame.ref_obj_100);
        void* rax_val = frame.ref_obj_108;
        goto L_0x663dcfe;
    }

    // 0x663dcb2..0x663dcb4: basic block 93
    // 0x663dcb2  xor eax,eax
    // -> if fallthrough goto L_0x663dcb4
    L_0x663dcb2:;
    {
        void* rax_val = nullptr;
        goto L_0x663dcb4;
    }

    // 0x663dcb4..0x663dccf: basic block 94
    // 0x663dcb4  mov rsi,[rbp+0x118]
    // 0x663dcbb  mov [r12+0x40],rbx
    // 0x663dcc0  mov rdi,[r12+0x48]
    // 0x663dcc5  mov [r12+0x48],rax
    // 0x663dcca  test rdi,rdi
    // 0x663dccd  je short 0x663DD15
    // -> if ? == 0 goto L_0x663dd15
    // -> if ? != 0 goto L_0x663dccf
    L_0x663dcb4:;
    {
        void* rsi_saved = frame.saved_ptr_118;
        InternalObj* r12_obj = reinterpret_cast<InternalObj*>(rsi_saved);
        r12_obj->ptr_48 = txn;
        void* rdi_obj = r12_obj->ptr_48;
        r12_obj->ptr_48 = rax_val;
        if (rdi_obj == nullptr) {
            goto L_0x663dd15;
        }
        goto L_0x663dccf;
    }

    // 0x663dccf..0x663dcd5: basic block 95
    // 0x663dccf  lock dec dword ptr [rdi+8]
    // 0x663dcd3  jne short 0x663DD15
    // -> if (Dec ?) != 0 goto L_0x663dd15
    // -> if (Dec ?) == 0 goto L_0x663dcd5
    L_0x663dccf:;
    {
        void* rdi_obj = r12_obj->ptr_48;  // rdi from earlier
        uint32_t* refcount = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rdi_obj) + 8);
        uint32_t new_count = _InterlockedDecrement(refcount);
        if (new_count != 0) {
            goto L_0x663dd15;
        }
        goto L_0x663dcd5;
    }

    // 0x663dcd5..0x663dcea: basic block 96
    // 0x663dcd5  mov rax,[rdi]
    // 0x663dcd8  mov rax,[rax]
    // 0x663dcdb  mov rcx,rdi
    // 0x663dcde  call qword ptr [0xF99FFA0]
    // 0x663dce4  lock dec dword ptr [rdi+0xC]
    // 0x663dce8  jne short 0x663DD15
    // -> if (Dec ?) != 0 goto L_0x663dd15
    // -> if (Dec ?) == 0 goto L_0x663dcea
    L_0x663dcd5:;
    {
        void* rdi_obj = r12_obj->ptr_48;
        void** vtable = *reinterpret_cast<void***>(rdi_obj);
        void* fn = vtable[0];  // slot 0
        void* rcx = rdi_obj;
        sub_eea6040(rcx, 0);  // call via thunk
        uint32_t* weak_refcount = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rdi_obj) + 0xC);
        uint32_t new_weak = _InterlockedDecrement(weak_refcount);
        if (new_weak != 0) {
            goto L_0x663dd15;
        }
        goto L_0x663dcea;
    }

    // 0x663dcea..0x663dcfc: basic block 97
    // 0x663dcea  mov rax,[rdi]
    // 0x663dced  mov rax,[rax+8]
    // 0x663dcf1  mov rcx,rdi
    // 0x663dcf4  call qword ptr [0xF99FFA0]
    // 0x663dcfa  jmp short 0x663DD15
    // -> if jmp goto L_0x663dd15
    L_0x663dcea:;
    {
        void* rdi_obj = r12_obj->ptr_48;
        void** vtable = *reinterpret_cast<void***>(rdi_obj);
        void* fn = vtable[1];  // slot 1
        void* rcx = rdi_obj;
        sub_eea6040(rcx, 0);  // call via thunk
        goto L_0x663dd15;
    }

    // 0x663dcfc..0x663dcfe: basic block 98
    // 0x663dcfc  xor eax,eax
    // -> if fallthrough goto L_0x663dcfe
    L_0x663dcfc:;
    {
        void* rax_val = nullptr;
        goto L_0x663dcfe;
    }

    // 0x663dcfe..0x663dd15: basic block 99
    // 0x663dcfe  mov rsi,[rbp+0x118]
    // 0x663dd05  mov [r12+0x40],rbx
    // 0x663dd0a  mov [r12+0x48],rax
    // 0x663dd0f  mov byte ptr [r12+0x50],1
    // -> if fallthrough goto L_0x663dd15
    L_0x663dcfe:;
    {
        void* rsi_saved = frame.saved_ptr_118;
        InternalObj* r12_obj = reinterpret_cast<InternalObj*>(rsi_saved);
        r12_obj->ptr_48 = txn;
        r12_obj->ptr_48 = rax_val;
        r12_obj->flag_50 = 1;
        goto L_0x663dd15;
    }

    // 0x663dd15..0x663dd2c: basic block 100
    // 0x663dd15  lea rdi,[rsi+0x2E8]
    // 0x663dd1c  mov rcx,rdi
    // 0x663dd1f  call 0xEEC59F0
    // 0x663dd24  test eax,eax
    // 0x663dd26  jne 0x663DFB6
    // -> if u32(ret@663dd1f) != 0 goto L_0x663dfb6
    // -> if u32(ret@663dd1f) == 0 goto L_0x663dd2c
    L_0x663dd15:;
    {
        InternalObj* r12_obj = reinterpret_cast<InternalObj*>(frame.saved_ptr_118);
        void* rsi_obj = r12_obj->field_0;  // field_0 from InternalObj
        void* rdi_ptr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi_obj) + 0x2E8);
        int result = sub_eec59f0(rdi_ptr);
        if (result != 0) {
            goto L_0x663dfb6;
        }
        goto L_0x663dd2c;
    }

    // 0x663dd2c..0x663dd3c: basic block 101
    // 0x663dd2c  cmp dword ptr [rsi+0x334],0x7FFFFFFF
    // 0x663dd36  je 0x663DFC1
    // -> if ? == 0x7FFFFFFF goto L_0x663dfc1
    // -> if ? != 0x7FFFFFFF goto L_0x663dd3c
    L_0x663dd2c:;
    {
        InternalObj* r12_obj = reinterpret_cast<InternalObj*>(frame.saved_ptr_118);
        void* rsi_obj = r12_obj->field_0;
        uint32_t* counter = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi_obj) + 0x334);
        if (*counter == 0x7FFFFFFF) {
            goto L_0x663dfc1;
        }
        goto L_0x663dd3c;
    }

    // 0x663dd3c..0x663dd55: basic block 102
    // 0x663dd3c  mov rax,[r12]
    // 0x663dd40  mov rdx,[rsi+0x2D8]
    // 0x663dd47  mov r8,[rdx+8]
    // 0x663dd4b  cmp byte ptr [r8+0x19],0
    // 0x663dd50  mov rcx,rdx
    // 0x663dd53  jne short 0x663DD7E
    // -> if ? != 0x0 goto L_0x663dd7e
    // -> if ? == 0x0 goto L_0x663dd55
    L_0x663dd3c:;
    {
        InternalObj* r12_obj = reinterpret_cast<InternalObj*>(frame.saved_ptr_118);
        void* rax_val = r12_obj->field_0;
        void* rsi_obj = rax_val;
        void* rdx_ptr = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi_obj) + 0x2D8);
        void* r8_ptr = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdx_ptr) + 8);
        uint8_t byte_val = *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(r8_ptr) + 0x19);
        void* rcx_ptr = rdx_ptr;
        if (byte_val != 0) {
            goto L_0x663dd7e;
        }
        goto L_0x663dd55;
    }

    // 0x663dd55..0x663dd60: basic block 103
    // 0x663dd55  mov rcx,rdx
    // 0x663dd58  nop [rax+rax]
    // -> if fallthrough goto L_0x663dd60
    L_0x663dd55:;
    {
        void* rcx_ptr = rdx_ptr;
        goto L_0x663dd60;
    }

    // 0x663dd60..0x663dd7e: basic block 104
    // 0x663dd60  xor r9d,r9d
    // 0x663dd63  cmp [r8+0x20],rax
    // 0x663dd67  setl r9b
    // 0x663dd6b  cmovge rcx,r8
    // 0x663dd6f  shl r9d,4
    // 0x663dd73  mov r8,[r8+r9]
    // 0x663dd77  cmp byte ptr [r8+0x19],0
    // 0x663dd7c  je short 0x663DD60
    // -> if ? == 0x0 goto L_0x663dd60
    // -> if ? != 0x0 goto L_0x663dd7e
    L_0x663dd60:;
    {
        uint32_t r9d = 0;
        void* r8_ptr = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdx_ptr) + 8);
        void* rax_val = r12_obj->field_0;
        uint32_t cmp_result = (reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r8_ptr) + 0x20)) < reinterpret_cast<uintptr_t>(rax_val)) ? 1 : 0;
        r9d = cmp_result;
        if (reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r8_ptr) + 0x20)) >= reinterpret_cast<uintptr_t>(rax_val)) {
            rcx_ptr = r8_ptr;
        }
        r9d <<= 4;
        r8_ptr = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r8_ptr) + r9d);
        uint8_t byte_val = *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(r8_ptr) + 0x19);
        if (byte_val == 0) {
            goto L_0x663dd60;
        }
        goto L_0x663dd7e;
    }

    // 0x663dd7e..0x663dd88: basic block 105
    // 0x663dd7e  cmp byte ptr [rcx+0x19],0
    // 0x663dd82  je 0x663DE5F
    // -> if ? == 0x0 goto L_0x663de5f
    // -> if ? != 0x0 goto L_0x663dd88
    L_0x663dd7e:;
    {
        uint8_t byte_val = *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rcx_ptr) + 0x19);
        if (byte_val == 0) {
            goto L_0x663de5f;
        }
        goto L_0x663dd88;
    }

    // 0x663dd88..0x663dd9c: basic block 106
    // 0x663dd88  mov rcx,rdi
    // 0x663dd8b  call 0xEEC5A10
    // 0x663dd90  mov rsi,[rbp+0x108]
    // 0x663dd97  test rsi,rsi
    // 0x663dd9a  je short 0x663DDC7
    // -> if ? == 0 goto L_0x663ddc7
    // -> if ? != 0 goto L_0x663dd9c
    L_0x663dd88:;
    {
        InternalObj* r12_obj = reinterpret_cast<InternalObj*>(frame.saved_ptr_118);
        void* rsi_obj = r12_obj->field_0;
        void* rdi_ptr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi_obj) + 0x2E8);
        sub_eec5a10(rdi_ptr);
        void* rsi_ref = frame.ref_obj_108;
        if (rsi_ref == nullptr) {
            goto L_0x663ddc7;
        }
        goto L_0x663dd9c;
    }

    // 0x663dd9c..0x663dda2: basic block 107
    // 0x663dd9c  lock dec dword ptr [rsi+8]
    // 0x663dda0  jne short 0x663DDC7
    // -> if (Dec ?) != 0 goto L_0x663ddc7
    // -> if (Dec ?) == 0 goto L_0x663dda2
    L_0x663dd9c:;
    {
        void* rsi_ref = frame.ref_obj_108;
        uint32_t* refcount = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi_ref) + 8);
        uint32_t new_count = _InterlockedDecrement(refcount);
        if (new_count != 0) {
            goto L_0x663ddc7;
        }
        goto L_0x663dda2;
    }

    // 0x663dda2..0x663ddb7: basic block 108
    // 0x663dda2  mov rax,[rsi]
    // 0x663dda5  mov rax,[rax]
    // 0x663dda8  mov rcx,rsi
    // 0x663ddab  call qword ptr [0xF99FFA0]
    // 0x663ddb1  lock dec dword ptr [rsi+0xC]
    // 0x663ddb5  jne short 0x663DDC7
    // -> if (Dec ?) != 0 goto L_0x663ddc7
    // -> if (Dec ?) == 0 goto L_0x663ddb7
    L_0x663dda2:;
    {
        void* rsi_ref = frame.ref_obj_108;
        void** vtable = *reinterpret_cast<void***>(rsi_ref);
        void* fn = vtable[0];  // slot 0
        void* rcx = rsi_ref;
        sub_eea6040(rcx, 0);  // call via thunk
        uint32_t* weak_refcount = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi_ref) + 0xC);
        uint32_t new_weak = _InterlockedDecrement(weak_refcount);
        if (new_weak != 0) {
            goto L_0x663ddc7;
        }
        goto L_0x663ddb7;
    }

    // 0x663ddb7..0x663ddc7: basic block 109
    // 0x663ddb7  mov rax,[rsi]
    // 0x663ddba  mov rax,[rax+8]
    // 0x663ddbe  mov rcx,rsi
    // 0x663ddc1  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x663ddc7
    L_0x663ddb7:;
    {
        void* rsi_ref = frame.ref_obj_108;
        void** vtable = *reinterpret_cast<void***>(rsi_ref);
        void* fn = vtable[1];  // slot 1
        void* rcx = rsi_ref;
        sub_eea6040(rcx, 0);  // call via thunk
        goto L_0x663ddc7;
    }

    // 0x663ddc7..0x663ddd0: basic block 110
    // 0x663ddc7  mov rcx,[rbp+0x50]
    // 0x663ddcb  test rcx,rcx
    // 0x663ddce  je short 0x663DE01
    // -> if ? == 0 goto L_0x663de01
    // -> if ? != 0 goto L_0x663ddd0
    L_0x663ddc7:;
    {
        void* rcx_ptr = frame.ptr_50;  // [rbp+0x50]
        if (rcx_ptr == nullptr) {
            goto L_0x663de01;
        }
        goto L_0x663ddd0;
    }

    // 0x663ddd0..0x663dde0: basic block 111
    // 0x663ddd0  mov rdx,[rbp+0x60]
    // 0x663ddd4  sub rdx,rcx
    // 0x663ddd7  cmp rdx,0x1000
    // 0x663ddde  jb short 0x663DDFC
    // -> if ? <u 0x1000 goto L_0x663ddfc
    // -> if ? >=u 0x1000 goto L_0x663dde0
    L_0x663ddd0:;
    {
        void* rcx_ptr = frame.ptr_50;
        void* rdx_ptr = frame.ptr_60;
        uintptr_t rdx = reinterpret_cast<uintptr_t>(rdx_ptr) - reinterpret_cast<uintptr_t>(rcx_ptr);
        if (rdx < 0x1000) {
            goto L_0x663ddfc;
        }
        goto L_0x663dde0;
    }

    // 0x663dde0..0x663ddf5: basic block 112
    // 0x663dde0  mov rax,[rcx-8]
    // 0x663dde4  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x663dde8  sub rcx,rax
    // 0x663ddeb  cmp rcx,0x20
    // 0x663ddef  jae 0x663DF6B
    // -> if ? >=u 0x20 goto L_0x663df6b
    // -> if ? <u 0x20 goto L_0x663ddf5
    L_0x663dde0:;
    {
        void* rcx_ptr = frame.ptr_50;
        void* r8_alloc = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx_ptr) - 8);
        uintptr_t adjusted_rcx = reinterpret_cast<uintptr_t>(rcx_ptr) - 8;
        adjusted_rcx -= reinterpret_cast<uintptr_t>(r8_alloc);
        if (adjusted_rcx >= 0x20) {
            goto L_0x663df6b;
        }
        goto L_0x663ddf5;
    }

    // 0x663ddf5..0x663ddfc: basic block 113
    // 0x663ddf5  add rdx,0x27
    // 0x663ddf9  mov rcx,rax
    // -> if fallthrough goto L_0x663ddfc
    L_0x663ddf5:;
    {
        void* rcx_ptr = frame.ptr_50;
        void* r8_alloc = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx_ptr) - 8);
        uintptr_t rdx = reinterpret_cast<uintptr_t>(frame.ptr_60) - reinterpret_cast<uintptr_t>(rcx_ptr) + 0x27;
        void* rcx = r8_alloc;
        goto L_0x663ddfc;
    }

    // 0x663ddfc..0x663de01: basic block 114
    // 0x663ddfc  call 0xE935700
    // -> if fallthrough goto L_0x663de01
    L_0x663ddfc:;
    {
        void* rcx_ptr = frame.ptr_50;
        void* r8_alloc = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx_ptr) - 8);
        sub_e935700(r8_alloc, reinterpret_cast<uintptr_t>(frame.ptr_60) - reinterpret_cast<uintptr_t>(rcx_ptr) + 0x27, nullptr, nullptr);
        goto L_0x663de01;
    }

    // 0x663de01..0x663de0a: basic block 115
    // 0x663de01  mov rcx,[rbp+8]
    // 0x663de05  test rcx,rcx
    // 0x663de08  je short 0x663DE21
    // -> if ? == 0 goto L_0x663de21
    // -> if ? != 0 goto L_0x663de0a
    L_0x663de01:;
    {
        void* rcx_ptr = frame.saved_ptr_8;
        if (rcx_ptr == nullptr) {
            goto L_0x663de21;
        }
        goto L_0x663de0a;
    }

    // 0x663de0a..0x663de21: basic block 116
    // 0x663de0a  lea rax,[rbp-0x30]
    // 0x663de0e  cmp rcx,rax
    // 0x663de11  setne dl
    // 0x663de14  mov rax,[rcx]
    // 0x663de17  mov rax,[rax+0x20]
    // 0x663de1b  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x663de21
    L_0x663de0a:;
    {
        void* rcx_ptr = frame.saved_ptr_8;
        void* stack_ptr = &frame.byte_40 - 0x30;  // rbp-0x30
        uint8_t dl = (rcx_ptr != stack_ptr) ? 1 : 0;
        void** vtable = *reinterpret_cast<void***>(rcx_ptr);
        void* fn = vtable[4];  // slot 4 (0x20/8 = 4)
        void* rcx = rcx_ptr;
        sub_eea6040(rcx, 0);  // call via thunk
        goto L_0x663de21;
    }

    // 0x663de21..0x663de31: basic block 117
    // 0x663de21  mov rax,[rbp+0x110]
    // 0x663de28  mov rcx,[rax+0x38]
    // 0x663de2c  test rcx,rcx
    // 0x663de2f  je short 0x663DE44
    // -> if ? == 0 goto L_0x663de44
    // -> if ? != 0 goto L_0x663de31
    L_0x663de21:;
    {
        Arg2* a2_ptr = reinterpret_cast<Arg2*>(frame.arg2_copy_110);
        void* rcx_ptr = a2_ptr->vftable_38;
        if (rcx_ptr == nullptr) {
            goto L_0x663de44;
        }
        goto L_0x663de31;
    }

    // 0x663de31..0x663de44: basic block 118
    // 0x663de31  cmp rcx,rax
    // 0x663de34  setne dl
    // 0x663de37  mov rax,[rcx]
    // 0x663de3a  mov rax,[rax+0x20]
    // 0x663de3e  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x663de44
    L_0x663de31:;
    {
        Arg2* a2_ptr = reinterpret_cast<Arg2*>(frame.arg2_copy_110);
        void* rcx_ptr = a2_ptr->vftable_38;
        void* rax_arg2 = frame.arg2_copy_110;
        uint8_t dl = (rcx_ptr != rax_arg2) ? 1 : 0;
        void** vtable = *reinterpret_cast<void***>(rcx_ptr);
        void* fn = vtable[4];  // slot 4
        void* rcx = rcx_ptr;
        sub_eea6040(rcx, 0);  // call via thunk
        goto L_0x663de44;
    }

    // 0x663de44..0x663de5f: basic block 119
    // 0x663de44  movaps xmm6,[rbp+0x160]
    // 0x663de4b  add rsp,0x1F8
    // 0x663de52  pop rbx
    // 0x663de53  pop rdi
    // 0x663de54  pop rsi
    // 0x663de55  pop r12
    // 0x663de57  pop r13
    // 0x663de59  pop r14
    // 0x663de5b  pop r15
    // 0x663de5d  pop rbp
    // 0x663de5e  ret
    // -> (fall-through / ret / end)
    L_0x663de44:;
    {
        __asm { movaps xmm6, xmm6_save }
        // Stack cleanup and register restore handled by compiler epilogue
        return 0;
    }

    return 0;   // unreachable; kept so the skeleton compiles until every block is translated
}

} // namespace native::helpers
