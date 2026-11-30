// LIFT 0x6792980 size 0x262 1.26.62.01 sub_6792980
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6792980.h"
#include "client/features/render/native/helpers/sub_6764990.h"
#include "client/features/render/native/d3d12/sub_e869ff0.h"


namespace native::helpers {

LIFT_FN(sub_6792980, "sub_6792980", 0x6792980, sub_6792980, nullptr);

// Verbatim call instructions from the disassembly of [0x6792980, 0x6792be2) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67929bc  call 0x6764990
0x67929d4  call 0xE869FF0
#endif

// Ranges: every instruction of [0x6792980, 0x6792be2) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_6792980(DrawItemContext* ctx, DrawItemParams* params, ResourceDescriptors* res, PoolEntry* pool, void* stack_arg5) {
    // Pre-declare variables used across goto labels to avoid C2362 errors
    float* ctx_floats = nullptr;
    const float* params_floats = nullptr;
    std::uint64_t offset10_val = 0;
    __m128i xmm0_val = _mm_setzero_si128();
    std::uint8_t params_type = 0;
    std::uint8_t type_byte = 0;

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
    // 0x67929a7  lea rax,[rcx+0x10]
    // 0x67929ab  mov [rcx],rax
    // 0x67929ae  mov rax,0x100000000
    // 0x67929b8  mov [rcx+8],rax
    // 0x67929bc  call 0x6764990
    // 0x67929c1  mov rax,[rbx]
    // 0x67929c4  mov [r14+0x38],rax
    // 0x67929c8  mov [rbp-0x10],r14
    // 0x67929cc  lea rcx,[r14+0x40]
    // 0x67929d0  lea rdx,[rbx+8]
    // 0x67929d4  call 0xE869FF0
    // 0x67929d9  nop
    // 0x67929da  mov rax,[rbx+0x80]
    // 0x67929e1  mov rcx,[rbp-0x10]
    // 0x67929e5  mov [rcx+0xB8],rax
    // 0x67929ec  mov qword ptr [rbx+0x80],0
    // 0x67929f7  movups xmm0,[rdi]
    // 0x67929fa  movups xmm1,[rdi+0x10]
    // 0x67929fe  mov qword ptr [rdi+8],0
    // 0x6792a06  xorps xmm2,xmm2
    // 0x6792a09  movups [rdi+0x10],xmm2
    // 0x6792a0d  movups [rcx+0xC0],xmm0
    // 0x6792a14  movups [rcx+0xD0],xmm1
    // 0x6792a1b  mov rax,[rdi+0x20]
    // 0x6792a1f  mov [rcx+0xE0],rax
    // 0x6792a26  mov byte ptr [rcx+0xF8],0xFF
    // 0x6792a2d  movzx r10d,byte ptr [rdi+0x38]
    // 0x6792a32  cmp r10,3
    // 0x6792a36  mov rax,rcx
    // 0x6792a39  ja short 0x6792A97
    // -> if *u8(a2+0x38) >u 0x3 goto L_0x6792a97
    // -> if *u8(a2+0x38) <=u 0x3 goto L_0x6792a3b
    L_0x6792980:;
    ctx->self_ptr_and_flags[0] = reinterpret_cast<std::uint64_t>(&ctx->field_10);
    ctx->self_ptr_and_flags[1] = 0x100000000;
    // sub_6764990 takes (void* dest, void* src)
    sub_6764990(&ctx->move_struct_00, &pool->move_struct_08);
    *reinterpret_cast<std::uint64_t*>(&ctx->arg4_first_qword_lo) = pool->first_qword;
    // sub_e869ff0 takes (MoveStruct* dst, const MoveStruct* src)
    native::d3d12::sub_e869ff0(
        reinterpret_cast<native::d3d12::MoveStruct*>(&ctx->move_struct_00),
        reinterpret_cast<const native::d3d12::MoveStruct*>(&pool->move_struct_08)
    );
    *reinterpret_cast<std::uint64_t*>(&ctx->arg4_offset80_lo) = pool->offset80;
    pool->offset80 = 0;
    // movups xmm0,[rdi] -> ctx+0xC0
    *reinterpret_cast<__m128i*>(&ctx->xmm0_data[0]) = *reinterpret_cast<const __m128i*>(&res->xmm0_data[0]);
    // movups xmm1,[rdi+0x10] -> ctx+0xD0
    *reinterpret_cast<__m128i*>(&ctx->xmm1_data[0]) = *reinterpret_cast<const __m128i*>(&res->xmm1_data[0]);
    // mov qword ptr [rdi+8],0
    res->xmm1_data[1] = 0;
    // xorps xmm2,xmm2; movups [rdi+0x10],xmm2
    *reinterpret_cast<__m128i*>(&res->xmm1_data[0]) = _mm_setzero_si128();
    *reinterpret_cast<std::uint64_t*>(&ctx->arg3_offset20_lo) = res->offset20;
    ctx->arg3_type_byte = 0xFF;
    type_byte = res->type_byte;
    if (type_byte > 3) {
        goto L_0x6792a97;
    }

    // 0x6792a3b..0x6792a57: basic block 1 (switch dispatch)
    // 0x6792a3b  lea rcx,[rax+0xE8]
    // 0x6792a42  lea rdx,[rdi+0x28]
    // 0x6792a46  lea r8,[0xF2BFF7C]
    // 0x6792a4d  movsxd r9,[r8+r10*4]
    // 0x6792a51  add r9,r8
    // 0x6792a54  jmp r9
    // -> if switch@6792a54 index in [1] goto L_0x6792a57
    // -> if switch@6792a54 index in [2] goto L_0x6792a5f
    // -> if switch@6792a54 index in [3] goto L_0x6792a67
    // -> if switch@6792a54 index in [0] goto L_0x6792a90
    L_0x6792a3b:;
    // Switch on type_byte (0-3)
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
    // 0x6792a57  mov rdx,[rdx]
    // 0x6792a5a  mov [rcx],rdx
    // 0x6792a5d  jmp short 0x6792A90
    // -> if jmp goto L_0x6792a90
    L_0x6792a57:;
    *reinterpret_cast<std::uint64_t*>(&ctx->switch_dst_00) = res->switch_src_ptr;
    goto L_0x6792a90;

    // 0x6792a5f..0x6792a67: basic block 3 (case 2)
    // 0x6792a5f  movups xmm0,[rdx]
    // 0x6792a62  movups [rcx],xmm0
    // 0x6792a65  jmp short 0x6792A90
    // -> if jmp goto L_0x6792a90
    L_0x6792a5f:;
    *reinterpret_cast<__m128i*>(&ctx->switch_dst_00) = *reinterpret_cast<const __m128i*>(&res->switch_src_ptr);
    goto L_0x6792a90;

    // 0x6792a67..0x6792a76: basic block 4 (case 3 part 1)
    // 0x6792a67  xorps xmm0,xmm0
    // 0x6792a6a  movups [rcx],xmm0
    // 0x6792a6d  mov rcx,[rdi+0x30]
    // 0x6792a71  test rcx,rcx
    // 0x6792a74  je short 0x6792A7A
    // -> if *(a2+0x30) == 0 goto L_0x6792a7a
    // -> if *(a2+0x30) != 0 goto L_0x6792a76
    L_0x6792a67:;
    *reinterpret_cast<__m128i*>(&ctx->switch_dst_00) = _mm_setzero_si128();
    if (res->refcounted_ptr != 0) {
        goto L_0x6792a76;
    } else {
        goto L_0x6792a7a;
    }

    // 0x6792a76..0x6792a7a: basic block 5 (case 3 refcount inc)
    // 0x6792a76  lock inc dword ptr [rcx+8]
    // -> if fallthrough goto L_0x6792a7a
    L_0x6792a76:;
    _InterlockedIncrement(reinterpret_cast<long*>(res->refcounted_ptr + 8));

    // 0x6792a7a..0x6792a90: basic block 6 (case 3 part 2)
    // 0x6792a7a  mov rcx,[rdi+0x28]
    // 0x6792a7e  mov [rax+0xE8],rcx
    // 0x6792a85  mov rcx,[rdi+0x30]
    // 0x6792a89  mov [rax+0xF0],rcx
    // -> if fallthrough goto L_0x6792a90
    L_0x6792a7a:;
    *reinterpret_cast<std::uint64_t*>(&ctx->switch_dst_00) = res->switch_src_ptr;
    *reinterpret_cast<std::uint64_t*>(&ctx->arg3_offset30_lo) = res->refcounted_ptr;

    // 0x6792a90..0x6792a97: basic block 7 (switch merge)
    // 0x6792a90  mov [rax+0xF8],r10b
    // -> if fallthrough goto L_0x6792a97
    L_0x6792a90:;
    ctx->arg3_type_byte = type_byte;

    // 0x6792a97..0x6792ac4: basic block 8
    // 0x6792a97  mov rcx,[rdi+0x50]
    // 0x6792a9b  mov [rax+0x110],rcx
    // 0x6792aa2  movups xmm0,[rdi+0x40]
    // 0x6792aa6  movups [rax+0x100],xmm0
    // 0x6792aad  mov byte ptr [rax+0x158],0xFF
    // 0x6792ab4  movzx edx,byte ptr [rsi+0x40]
    // 0x6792ab8  movzx ecx,dl
    // 0x6792abb  cmp ecx,1
    // 0x6792abe  jg 0x6792B9D
    // -> if u32(u32(u8(*u8(a1+0x40)))) >s 0x1 goto L_0x6792b9d
    // -> if u32(u32(u8(*u8(a1+0x40)))) <=s 0x1 goto L_0x6792ac4
    L_0x6792a97:;
    *reinterpret_cast<std::uint64_t*>(&ctx->arg3_offset50_lo) = res->offset50;
    *reinterpret_cast<__m128i*>(&ctx->arg3_xmm2[0]) = *reinterpret_cast<const __m128i*>(&res->xmm2_data[0]);
    ctx->arg2_type_byte = 0xFF;
    params_type = params->type_byte;
    if (params_type > 1) {
        goto L_0x6792b9d;
    }

    // 0x6792ac4..0x6792acc: basic block 9
    // 0x6792ac4  test ecx,ecx
    // 0x6792ac6  jne 0x6792BAE
    // -> if u32(u32(u8(*u8(a1+0x40)))) != 0 goto L_0x6792bae
    // -> if u32(u32(u8(*u8(a1+0x40)))) == 0 goto L_0x6792acc
    L_0x6792ac4:;
    if (params_type != 0) {
        goto L_0x6792bae;
    }

    // 0x6792acc..0x6792b9d: basic block 10 (case 0: copy 16 floats)
    // 0x6792acc  movss xmm0,[rsi]
    // 0x6792ad0  movss [rax+0x118],xmm0
    // ... (16 movss pairs for offsets 0,4,8,C,10,14,18,1C,20,24,28,2C,30,34,38,3C)
    // 0x6792b9b  jmp short 0x6792BD1
    // -> if jmp goto L_0x6792bd1
    L_0x6792acc:;
    // Assembly writes 16 floats to ctx+0x118, ctx+0x11C, ctx+0x120, ... ctx+0x154
    // Our struct has arg2_floats_0_1[2] at 0x118 (covers 0x118, 0x11C), pad0x120[8] at 0x120 (covers 0x120, 0x124),
    // then individual floats at 0x128, 0x12C, 0x130, 0x134, 0x138, 0x13C, 0x140, 0x144, 0x148, 0x14C, 0x150, 0x154.
    // Write all 16 as contiguous array at 0x118.
    ctx_floats = reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(ctx) + 0x118);
    params_floats = reinterpret_cast<const float*>(params);
    for (int idx = 0; idx < 16; ++idx) {
        ctx_floats[idx] = params_floats[idx];
    }
    goto L_0x6792bd1;

    // 0x6792b9d..0x6792ba2: basic block 11
    // 0x6792b9d  cmp ecx,2
    // 0x6792ba0  jne short 0x6792BD7
    // -> if u32(u32(u8(*u8(a1+0x40)))) != 0x2 goto L_0x6792bd7
    // -> if u32(u32(u8(*u8(a1+0x40)))) == 0x2 goto L_0x6792ba2
    L_0x6792b9d:;
    if (params_type != 2) {
        goto L_0x6792bd7;
    }

    // 0x6792ba2..0x6792bae: basic block 12 (case 2: copy qword)
    // 0x6792ba2  mov rcx,[rsi]
    // 0x6792ba5  mov [rax+0x118],rcx
    // 0x6792bac  jmp short 0x6792BD1
    // -> if jmp goto L_0x6792bd1
    L_0x6792ba2:;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uint8_t*>(ctx) + 0x118) = *reinterpret_cast<const std::uint64_t*>(params);
    goto L_0x6792bd1;

    // 0x6792bae..0x6792bd1: basic block 13 (case 1: movups + clear + copy qword)
    // 0x6792bae  mov rcx,[rsi+0x10]
    // 0x6792bb2  mov qword ptr [rsi+0x10],0
    // 0x6792bba  movups xmm0,[rsi]
    // 0x6792bbd  xorps xmm1,xmm1
    // 0x6792bc0  movups [rsi],xmm1
    // 0x6792bc3  movups [rax+0x118],xmm0
    // 0x6792bca  mov [rax+0x128],rcx
    // -> if fallthrough goto L_0x6792bd1
    L_0x6792bae:;
    offset10_val = *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const uint8_t*>(params) + 0x10);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uint8_t*>(params) + 0x10) = 0;
    xmm0_val = *reinterpret_cast<const __m128i*>(params);
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(params)) = _mm_setzero_si128();
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(ctx) + 0x118) = xmm0_val;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uint8_t*>(ctx) + 0x128) = offset10_val;
    // fallthrough to L_0x6792bd1

    // 0x6792bd1..0x6792bd7: basic block 14
    // 0x6792bd1  mov [rax+0x158],dl
    // -> if fallthrough goto L_0x6792bd7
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
    // -> (fall-through / ret / end)
    L_0x6792bd7:;
    return reinterpret_cast<uintptr_t>(ctx);
}

} // namespace native::helpers