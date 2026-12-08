// LIFT 0x6792980 size 0x262 1.26.62.01 sub_6792980
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6792980.h"
#include "client/features/render/native/helpers/sub_6764990.h"
#include "client/features/render/native/d3d12/sub_e869ff0.h"
#include <intrin.h>


namespace native::helpers {

LIFT_FN(sub_6792980, "sub_6792980", 0x6792980, sub_6792980, nullptr);

// Verbatim call instructions from the disassembly of [0x6792980, 0x6792be2) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67929bc  call 0x6764990
0x67929d4  call 0xE869FF0
#endif

uintptr_t sub_6792980(DrawItemContext* ctx, DrawItemParams* params, ResourceDescriptors* res, PoolEntry* pool, void* stack_arg5) {
    // Pre-declare variables used across goto labels to avoid C2362 errors
    std::uint64_t offset10_val = 0;
    __m128i xmm0_val = _mm_setzero_si128();

    // 0x6792980..0x6792a3b: basic block 0
    // 0x6792980  push rbp
    // 0x6792981  push r14
    // 0x6792983  push rsi
    // 0x6792984  push rdi
    // 0x6792985  push rbx
    // 0x6792986  sub rsp,0x30
    // 0x679298a  lea rbp,[rsp+0x30]
    // 0x679298f  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
    // 0x6792997  mov rbx,r9
    // 0x679299a  mov rdi,r8
    // 0x679299d  mov rsi,rdx
    // 0x67929a0  mov r14,rcx
    // 0x67929a3  mov rdx,[rbp+0x50]
    // 0x67929a7  lea rax,[rcx+0x10]           ; R a0+0x10
    // 0x67929ab  mov [rcx],rax                ; W a0+0x0
    // 0x67929ae  mov rax,0x100000000
    // 0x67929b8  mov [rcx+8],rax              ; W a0+0x8
    // 0x67929bc  call 0x6764990               ; -> sub_6764990
    // 0x67929c1  mov rax,[rbx]                ; R a3+0x0
    // 0x67929c4  mov [r14+0x38],rax           ; W a0+0x38
    // 0x67929c8  mov [rbp-0x10],r14
    // 0x67929cc  lea rcx,[r14+0x40]           ; R a0+0x40
    // 0x67929d0  lea rdx,[rbx+8]              ; R a3+0x8
    // 0x67929d4  call 0xE869FF0               ; -> sub_e869ff0
    // 0x67929d9  nop
    // 0x67929da  mov rax,[rbx+0x80]           ; R a3+0x80
    // 0x67929e1  mov rcx,[rbp-0x10]
    // 0x67929e5  mov [rcx+0xB8],rax
    // 0x67929ec  mov qword ptr [rbx+0x80],0   ; W a3+0x80
    // 0x67929f7  movups xmm0,[rdi]            ; R a2+0x0
    // 0x67929fa  movups xmm1,[rdi+0x10]       ; R a2+0x10
    // 0x67929fe  mov qword ptr [rdi+8],0      ; W a2+0x8
    // 0x6792a06  xorps xmm2,xmm2
    // 0x6792a09  movups [rdi+0x10],xmm2       ; W a2+0x10
    // 0x6792a0d  movups [rcx+0xC0],xmm0
    // 0x6792a14  movups [rcx+0xD0],xmm1
    // 0x6792a1b  mov rax,[rdi+0x20]           ; R a2+0x20
    // 0x6792a1f  mov [rcx+0xE0],rax
    // 0x6792a26  mov byte ptr [rcx+0xF8],0xFF
    // 0x6792a2d  movzx r10d,byte ptr [rdi+0x38]; R a2+0x38
    // 0x6792a32  cmp r10,3
    // 0x6792a36  mov rax,rcx
    // 0x6792a39  ja short 0x6792A97           ; -> if *u8(a2+0x38) >u 0x3 goto L_0x6792a97
    // -> if *u8(a2+0x38) <=u 0x3 goto L_0x6792a3b
    L_0x6792980:;
    ctx->self_ptr = reinterpret_cast<std::uint64_t>(reinterpret_cast<uint8_t*>(ctx) + 0x10);
    ctx->flags = 0x100000000ULL;
    // sub_6764990 takes (ctx, stack_arg5): rcx=ctx, rdx=[rbp+0x50]=stack_arg5
    sub_6764990(ctx, stack_arg5);
    ctx->arg4_qword = pool->first_qword;
    // sub_e869ff0 takes (MoveStruct* dst, const MoveStruct* src): rcx=&ctx->move_struct[0], rdx=&pool->move_struct[0]
    native::d3d12::sub_e869ff0(
        reinterpret_cast<native::d3d12::MoveStruct*>(ctx->move_struct),
        reinterpret_cast<const native::d3d12::MoveStruct*>(pool->move_struct)
    );
    ctx->arg4_offset80 = pool->offset80;
    pool->offset80 = 0;
    ctx->xmm0_data = res->xmm0_data;
    ctx->xmm1_data = res->xmm1_data;
    // mov qword ptr [rdi+8],0  -> res+0x8 = 0 (high qword of xmm0_data)
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uint8_t*>(res) + 8) = 0;
    res->xmm1_data = _mm_setzero_si128();
    ctx->arg3_offset20 = res->offset20;
    ctx->arg3_type_byte = 0xFF;
    std::uint8_t type_byte = res->type_byte;
    if (type_byte > 3) {
        goto L_0x6792a97;
    }

    // 0x6792a3b..0x6792a57: basic block 1 (switch dispatch)
    // 0x6792a3b  lea rcx,[rax+0xE8]
    // 0x6792a42  lea rdx,[rdi+0x28]
    // 0x6792a46  lea r8,[0xF2BFF7C]          ; [data_f2bff7c]
    // 0x6792a4d  movsxd r9,[r8+r10*4]
    // 0x6792a51  add r9,r8
    // 0x6792a54  jmp r9
    // -> if switch@6792a54 index in [1] goto L_0x6792a57
    // -> if switch@6792a54 index in [2] goto L_0x6792a5f
    // -> if switch@6792a54 index in [3] goto L_0x6792a67
    // -> if switch@6792a54 index in [0] goto L_0x6792a90
    L_0x6792a3b:;
    if (type_byte == 1) {
        goto L_0x6792a57;
    } else if (type_byte == 2) {
        goto L_0x6792a5f;
    } else if (type_byte == 3) {
        goto L_0x6792a67;
    } else {
        goto L_0x6792a90;
    }

    // 0x6792a57..0x6792a5f: basic block 2 (case 1)
    // 0x6792a57  mov rdx,[rdx]               ; R *(a2+0x28+0x0)
    // 0x6792a5a  mov [rcx],rdx               ; ctx+0xE8 = res->switch_src_ptr
    // 0x6792a5d  jmp short 0x6792A90
    L_0x6792a57:;
    ctx->switch_dst_lo = res->switch_src_ptr;
    goto L_0x6792a90;

    // 0x6792a5f..0x6792a67: basic block 3 (case 2)
    // 0x6792a5f  movups xmm0,[rdx]           ; R *(a2+0x28+0x0)+0x0  (16 bytes from res->switch_src_ptr)
    // 0x6792a62  movups [rcx],xmm0           ; ctx+0xE8 = *(__m128i*)(&res->switch_src_ptr)
    // 0x6792a65  jmp short 0x6792A90
    L_0x6792a5f:;
    *reinterpret_cast<__m128i*>(&ctx->switch_dst_lo) = *reinterpret_cast<const __m128i*>(&res->switch_src_ptr);
    goto L_0x6792a90;

    // 0x6792a67..0x6792a76: basic block 4 (case 3 part 1)
    // 0x6792a67  xorps xmm0,xmm2
    // 0x6792a6a  movups [rcx],xmm0           ; ctx+0xE8 = 0 (16 bytes)
    // 0x6792a6d  mov rcx,[rdi+0x30]          ; R a2+0x30 = res->refcounted_ptr
    // 0x6792a71  test rcx,rcx
    // 0x6792a74  je short 0x6792A7A          ; -> if *(a2+0x30) == 0 goto L_0x6792a7a
    // -> if *(a2+0x30) != 0 goto L_0x6792a76
    L_0x6792a67:;
    *reinterpret_cast<__m128i*>(&ctx->switch_dst_lo) = _mm_setzero_si128();
    if (res->refcounted_ptr != 0) {
        goto L_0x6792a76;
    } else {
        goto L_0x6792a7a;
    }

    // 0x6792a76..0x6792a7a: basic block 5 (case 3 refcount inc)
    // 0x6792a76  lock inc dword ptr [rcx+8]  ; W *(a2+0x30)+0x8
    L_0x6792a76:;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<uint8_t*>(res->refcounted_ptr) + 8));
    goto L_0x6792a7a;

    // 0x6792a7a..0x6792a90: basic block 6 (case 3 part 2)
    // 0x6792a7a  mov rcx,[rdi+0x28]          ; R a2+0x28 = res->switch_src_ptr
    // 0x6792a7e  mov [rax+0xE8],rcx          ; ctx+0xE8 = res->switch_src_ptr
    // 0x6792a85  mov rcx,[rdi+0x30]          ; R a2+0x30 = res->refcounted_ptr
    // 0x6792a89  mov [rax+0xF0],rcx          ; ctx+0xF0 = res->refcounted_ptr
    L_0x6792a7a:;
    ctx->switch_dst_lo = res->switch_src_ptr;
    ctx->arg3_offset30 = res->refcounted_ptr;

    // 0x6792a90..0x6792a97: basic block 7 (switch merge)
    // 0x6792a90  mov [rax+0xF8],r10b         ; ctx+0xF8 = type_byte
    L_0x6792a90:;
    ctx->arg3_type_byte = type_byte;

    // 0x6792a97..0x6792ac4: basic block 8
    // 0x6792a97  mov rcx,[rdi+0x50]          ; R a2+0x50 = res->offset50
    // 0x6792a9b  mov [rax+0x110],rcx         ; ctx+0x110 = res->offset50
    // 0x6792aa2  movups xmm0,[rdi+0x40]      ; R a2+0x40 = res->xmm2
    // 0x6792aa6  movups [rax+0x100],xmm0     ; ctx+0x100 = res->xmm2
    // 0x6792aad  mov byte ptr [rax+0x158],0xFF
    // 0x6792ab4  movzx edx,byte ptr [rsi+0x40] ; R a1+0x40 = params->type_byte
    // 0x6792ab8  movzx ecx,dl
    // 0x6792abb  cmp ecx,1
    // 0x6792abe  jg 0x6792B9D                ; -> if params_type >s 1 goto L_0x6792b9d
    // -> if params_type <=s 1 goto L_0x6792ac4
    L_0x6792a97:;
    ctx->arg3_offset50 = res->offset50;
    ctx->arg3_xmm2 = res->xmm2_data;
    ctx->arg2_type_byte = 0xFF;
    std::uint8_t params_type = params->type_byte;
    if (params_type > 1) {
        goto L_0x6792b9d;
    }

    // 0x6792ac4..0x6792acc: basic block 9
    // 0x6792ac4  test ecx,ecx
    // 0x6792ac6  jne 0x6792BAE               ; -> if params_type != 0 goto L_0x6792bae
    // -> if params_type == 0 goto L_0x6792acc
    L_0x6792ac4:;
    if (params_type != 0) {
        goto L_0x6792bae;
    }

    // 0x6792acc..0x6792b9d: basic block 10 (case 0: copy 16 floats)
    // 16 movss pairs from params+0x0..0x3C to ctx+0x118..0x154
    // 0x6792b9b  jmp short 0x6792BD1
    L_0x6792acc:;
    for (int idx = 0; idx < 16; ++idx) {
        ctx->arg2_floats[idx] = params->floats[idx];
    }
    goto L_0x6792bd1;

    // 0x6792b9d..0x6792ba2: basic block 11
    // 0x6792b9d  cmp ecx,2
    // 0x6792ba0  jne short 0x6792BD7         ; -> if params_type != 2 goto L_0x6792bd7
    // -> if params_type == 2 goto L_0x6792ba2
    L_0x6792b9d:;
    if (params_type != 2) {
        goto L_0x6792bd7;
    }

    // 0x6792ba2..0x6792bae: basic block 12 (case 2: copy qword)
    // 0x6792ba2  mov rcx,[rsi]               ; R params+0x0
    // 0x6792ba5  mov [rax+0x118],rcx         ; ctx+0x118 = params+0x0 (8 bytes)
    // 0x6792bac  jmp short 0x6792BD1
    L_0x6792ba2:;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uint8_t*>(ctx) + 0x118) =
        *reinterpret_cast<const std::uint64_t*>(&params->floats[0]);
    goto L_0x6792bd1;

    // 0x6792bae..0x6792bd1: basic block 13 (case 1: movups + clear + copy qword)
    // 0x6792bae  mov rcx,[rsi+0x10]          ; R params+0x10
    // 0x6792bb2  mov qword ptr [rsi+0x10],0  ; W params+0x10 = 0
    // 0x6792bba  movups xmm0,[rsi]           ; R params+0x0 (16 bytes)
    // 0x6792bbd  xorps xmm1,xmm1
    // 0x6792bc0  movups [rsi],xmm1           ; W params+0x0 = 0 (16 bytes)
    // 0x6792bc3  movups [rax+0x118],xmm0     ; ctx+0x118 = saved params+0x0 (16 bytes)
    // 0x6792bca  mov [rax+0x128],rcx         ; ctx+0x128 = saved params+0x10
    L_0x6792bae:;
    offset10_val = *reinterpret_cast<const std::uint64_t*>(&params->floats[4]);
    *reinterpret_cast<std::uint64_t*>(&params->floats[4]) = 0;
    xmm0_val = *reinterpret_cast<const __m128i*>(params);
    *reinterpret_cast<__m128i*>(params) = _mm_setzero_si128();
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(ctx) + 0x118) = xmm0_val;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uint8_t*>(ctx) + 0x128) = offset10_val;
    // fallthrough to L_0x6792bd1

    // 0x6792bd1..0x6792bd7: basic block 14
    // 0x6792bd1  mov [rax+0x158],dl          ; ctx+0x158 = params_type
    L_0x6792bd1:;
    ctx->arg2_type_byte = params_type;

    // 0x6792bd7..0x6792be2: basic block 15 (epilogue)
    // 0x6792bd7  add rsp,0x30
    // 0x6792bdb  pop rbx
    // 0x6792bdc  pop rdi
    // 0x6792bdd  pop rsi
    // 0x6792bde  pop r14
    // 0x6792be0  pop rbp
    // 0x6792be1  ret
    L_0x6792bd7:;
    return reinterpret_cast<uintptr_t>(ctx);
}

} // namespace native::helpers
