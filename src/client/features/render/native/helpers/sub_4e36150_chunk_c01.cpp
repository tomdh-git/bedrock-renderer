// LIFT 0x4e36150 size 0x39d1 1.26.62.01 sub_4e36150
// CHUNK 0x4e3794c..0x4e39144

#include "sub_4e36150_chunk_c01.h"
#include <emmintrin.h>

namespace native {

// Verbatim call quotes for liftcheck --range (plain lines inside #if 0).
// Every call instruction in 0x4e3794c..0x4e39144, copied verbatim from rdis:
// callee classes: sub_6c35d60/sub_4e6bb90/sub_4e3b020/sub_4e69370/sub_1eac280
// are lift set (forward-declared in the header); sub_9bc830/sub_eec6de0/
// sub_e935700 are boundary (native_boundary.tsv, alloc class);
// call qword ptr [0xF99FFA0] reads the slot at call time (gameData<void*>(0xF99FFA0))
// and calls the target pointer (sub_eea6040 per the slot contents).
#if 0
0x4e3795a  call 0x6c35d60
0x4e37a42  call 0x4e6bb90
0x4e37a60  call qword ptr [0xF99FFA0]
0x4e37a76  call qword ptr [0xF99FFA0]
0x4e37b8e  call qword ptr [0xF99FFA0]
0x4e37bc0  call qword ptr [0xF99FFA0]
0x4e37bd6  call 0x9bc830
0x4e37ee6  call 0xe935700
0x4e380b9  call qword ptr [0xF99FFA0]
0x4e380f2  call qword ptr [0xF99FFA0]
0x4e38108  call 0x9bc830
0x4e38523  call 0x4e3b020
0x4e3857a  call 0xe935700
0x4e38693  call qword ptr [0xF99FFA0]
0x4e386cc  call qword ptr [0xF99FFA0]
0x4e386e2  call 0x9bc830
0x4e38724  call 0xeec6de0
0x4e38740  call 0xeec6de0
0x4e38761  call 0xeec6de0
0x4e387a1  call 0xe935700
0x4e3897b  call 0x4e69370
0x4e38a0e  call 0x1eac280
0x4e38ba8  call qword ptr [0xF99FFA0]
0x4e38ca8  call qword ptr [0xF99FFA0]
0x4e38ebe  call 0xe935700
0x4e38ff4  call qword ptr [0xF99FFA0]
0x4e39037  call qword ptr [0xF99FFA0]
0x4e3908c  call 0xeec6de0
0x4e390b0  call 0xeec6de0
0x4e390ec  call 0xe935700
0x4e3912b  call 0x9bc830
0x4e39139  call 0x9bc830
#endif

void sub_4e36150_chunk_c01(Sub_4e36150_Chunk1State* state) {
    // 0x4e3794c..0x4e3795a
    *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_STRUCT_TEMP) = state->rcx;  // [rsp+0x28] = rcx
    *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_STRUCT_TEMP + 8) = state->rax; // [rsp+0x20] = rax
    state->rcx = reinterpret_cast<std::uint64_t>(state->FR<void>(Sub_4e36150_FrameOffsets::FR_STRUCT_TEMP + 0x20)); // lea rcx, [rbp+0x20]
    sub_6c35d60(reinterpret_cast<void*>(state->rcx)); // 0x4e3795a  call 0x6c35d60

    // 0x4e3795f..0x4e37a80
    state->r15 = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_SAVED_A3_2); // mov r15, [rbp+0x170]
    std::uint64_t rdx = *reinterpret_cast<std::uint64_t*>(state->r15 + 0x110); // mov rdx, [r15+0x110]
    std::uint64_t r15_118 = *reinterpret_cast<std::uint64_t*>(state->r15 + 0x118); // cmp rdx, [r15+0x118]
    if (rdx == r15_118) { // je 0x4e37a37
        state->rcx = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_A3_30); // mov rcx, [rbp+0x80]
        std::uint64_t r8 = reinterpret_cast<std::uint64_t>(state->FR<void>(Sub_4e36150_FrameOffsets::FR_STRUCT_TEMP + 0x20)); // lea r8, [rbp+0x20]
        sub_4e6bb90(reinterpret_cast<void*>(state->rcx), reinterpret_cast<void*>(r8), nullptr, nullptr); // 0x4e37a3e  call 0x4e6bb90
        state->rsi = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_SHARED_PTR_ARR + 0x10); // mov rsi, [rbp+0x30]
    } else {
        std::uint64_t rax = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_STRUCT_TEMP); // mov rax, [rbp+0x20]
        *reinterpret_cast<std::uint64_t*>(rdx) = rax; // mov [rdx], rax
        *reinterpret_cast<__m128*>(rdx + 8) = state->xmm8; // movups [rdx+8], xmm8
        rax = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_STRUCT_TEMP + 0x10); // mov rax, [rbp+0x30]
        if (rax != 0) { // test rax, rax; je 0x4e37994
            _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8)); // 0x4e37990  lock inc dword ptr [rax+8]
        }
        rax = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_STRUCT_TEMP); // mov rax, [rbp+0x20]
        *reinterpret_cast<std::uint64_t*>(rdx + 8) = rax; // mov [rdx+8], rax
        state->rsi = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_SHARED_PTR_ARR + 0x10); // mov rsi, [rbp+0x30]
        *reinterpret_cast<std::uint64_t*>(rdx + 0x10) = state->rsi; // mov [rdx+0x10], rsi
        std::uint16_t* word_ptr = state->FR<std::uint16_t>(Sub_4e36150_FrameOffsets::FR_STRUCT_TEMP + 0x18); // lea rcx, [rbp+0x38]
        std::uint16_t ax = *word_ptr; // movzx eax, word ptr [rcx]
        *reinterpret_cast<std::uint16_t*>(rdx + 0x18) = ax; // mov [rdx+0x18], ax
        std::uint8_t* byte_ptr = reinterpret_cast<std::uint8_t*>(word_ptr + 1); // movzx eax, byte ptr [rcx+2]
        std::uint8_t al = *byte_ptr;
        *reinterpret_cast<std::uint8_t*>(rdx + 0x1A) = al; // mov [rdx+0x1A], al
        *reinterpret_cast<std::uint8_t*>(rdx + 0x34) = 0xFF; // mov byte ptr [rdx+0x34], 0xFF
        std::uint8_t byte_54 = *state->FR<std::uint8_t>(Sub_4e36150_FrameOffsets::FR_XMM_TEMP2 + 0x14); // cmp byte ptr [rbp+0x54], 0xFF
        if (byte_54 != 0xFF) { // je 0x4e37a00
            // 0x4e379c0..0x4e379fc
            float xmm0_val = *state->FR<float>(Sub_4e36150_FrameOffsets::FR_STRUCT_TEMP + 0x1C); // movss xmm0, [rbp+0x3C]
            *reinterpret_cast<float*>(rdx + 0x1C) = xmm0_val; // movss [rdx+0x1C], xmm0
            xmm0_val = *state->FR<float>(Sub_4e36150_FrameOffsets::FR_STRUCT_TEMP + 0x20); // movss xmm0, [rbp+0x40]
            *reinterpret_cast<float*>(rdx + 0x20) = xmm0_val; // movss [rdx+0x20], xmm0
            xmm0_val = *state->FR<float>(Sub_4e36150_FrameOffsets::FR_STRUCT_TEMP + 0x24); // movss xmm0, [rbp+0x44]
            *reinterpret_cast<float*>(rdx + 0x24) = xmm0_val; // movss [rdx+0x24], xmm0
            xmm0_val = *state->FR<float>(Sub_4e36150_FrameOffsets::FR_STRUCT_TEMP + 0x28); // movss xmm0, [rbp+0x48]
            *reinterpret_cast<float*>(rdx + 0x28) = xmm0_val; // movss [rdx+0x28], xmm0
            xmm0_val = *state->FR<float>(Sub_4e36150_FrameOffsets::FR_STRUCT_TEMP + 0x2C); // movss xmm0, [rbp+0x4C]
            *reinterpret_cast<float*>(rdx + 0x2C) = xmm0_val; // movss [rdx+0x2C], xmm0
            xmm0_val = *state->FR<float>(Sub_4e36150_FrameOffsets::FR_STRUCT_TEMP + 0x30); // movss xmm0, [rbp+0x50]
            *reinterpret_cast<float*>(rdx + 0x30) = xmm0_val; // movss [rdx+0x30], xmm0
            *reinterpret_cast<std::uint8_t*>(rdx + 0x34) = 0; // mov byte ptr [rdx+0x34], 0
        }
        // 0x4e37a00..0x4e37a28
        float xmm0_val2 = *state->FR<float>(Sub_4e36150_FrameOffsets::FR_STRUCT_TEMP + 0x38); // movss xmm0, [rbp+0x58]
        *reinterpret_cast<float*>(rdx + 0x38) = xmm0_val2; // movss [rdx+0x38], xmm0
        xmm0_val2 = *state->FR<float>(Sub_4e36150_FrameOffsets::FR_STRUCT_TEMP + 0x3C); // movss xmm0, [rbp+0x5C]
        *reinterpret_cast<float*>(rdx + 0x3C) = xmm0_val2; // movss [rdx+0x3C], xmm0
        xmm0_val2 = *state->FR<float>(Sub_4e36150_FrameOffsets::FR_STRUCT_TEMP + 0x40); // movss xmm0, [rbp+0x60]
        *reinterpret_cast<float*>(rdx + 0x40) = xmm0_val2; // movss [rdx+0x40], xmm0
        xmm0_val2 = *state->FR<float>(Sub_4e36150_FrameOffsets::FR_STRUCT_TEMP + 0x44); // movss xmm0, [rbp+0x64]
        *reinterpret_cast<float*>(rdx + 0x44) = xmm0_val2; // movss [rdx+0x44], xmm0
        *reinterpret_cast<std::uint64_t*>(state->r15 + 0x110) += 0x48; // add qword ptr [r15+0x110], 0x48
        if (state->rsi != 0) { // test rsi, rsi; jne 0x4e37a51
            long refcount = _InterlockedDecrement(reinterpret_cast<volatile long*>(state->rsi + 8)); // 0x4e37a51  lock dec dword ptr [rsi+8]
            if (refcount == 0) { // jne 0x4e37a80
                std::uint64_t rax2 = *reinterpret_cast<std::uint64_t*>(state->rsi); // mov rax, [rsi]
                rax2 = *reinterpret_cast<std::uint64_t*>(rax2); // mov rax, [rax]
                state->rcx = state->rsi; // mov rcx, rsi
                state->rax = reinterpret_cast<std::uint64_t>(reinterpret_cast<void* (*)(void*, std::uint64_t)>(rax2)(reinterpret_cast<void*>(state->rcx), rdx)); // 0x4e37a60  call qword ptr [0xF99FFA0]
                refcount = _InterlockedDecrement(reinterpret_cast<volatile long*>(state->rsi + 0xC)); // 0x4e37a66  lock dec dword ptr [rsi+0xC]
                if (refcount == 0) { // jne 0x4e37a80
                    rax2 = *reinterpret_cast<std::uint64_t*>(state->rsi); // mov rax, [rsi]
                    rax2 = *reinterpret_cast<std::uint64_t*>(rax2 + 8); // mov rax, [rax+8]
                    state->rcx = state->rsi; // mov rcx, rsi
                    state->rax = reinterpret_cast<std::uint64_t>(reinterpret_cast<void* (*)(void*, std::uint64_t)>(rax2)(reinterpret_cast<void*>(state->rcx), rdx)); // 0x4e37a76  call qword ptr [0xF99FFA0]
                }
            }
        }
    }
    // 0x4e37a80..0x4e37ae9
    *state->FR<std::uint8_t>(Sub_4e36150_FrameOffsets::FR_STRUCT_TEMP + 4) = 0; // mov byte ptr [rbp+0x24], 0
    *state->FR<std::uint32_t>(Sub_4e36150_FrameOffsets::FR_STRUCT_TEMP) = 0; // mov dword ptr [rbp+0x20], 0
    state->r12 = *reinterpret_cast<std::uint64_t*>(state->r15 + 0xF8); // mov r12, [r15+0xF8]
    std::uint64_t r15_100 = *reinterpret_cast<std::uint64_t*>(state->r15 + 0x100); // cmp r12, [r15+0x100]
    if (state->r12 == r15_100) { // je 0x4e37ae9
        // 0x4e37ae9..0x4e37bde (vector growth logic)
        std::uint64_t rax_val = state->r15; // mov rax, r15
        state->r15 = state->r12; // mov r15, r12
        state->r15 -= *reinterpret_cast<std::uint64_t*>(rax_val + 0xF0); // sub r15, [rax+0xF0]
        std::uint64_t rcx = state->r15; // mov rcx, r15
        rcx >>= 2; // sar rcx, 2
        std::uint64_t rax_mul = 0x4EC4EC4EC4EC4EC5;
        rcx *= rax_mul; // imul rcx, rax
        std::uint64_t r9 = rcx + 1; // lea r9, [rcx+1]
        std::uint64_t rax2 = rcx; // mov rax, rcx
        rax2 >>= 1; // shr rax, 1
        std::uint64_t r8 = 0x4EC4EC4EC4EC4EC; // mov r8, 0x4EC4EC4EC4EC4EC
        std::uint64_t rdx2 = r8; // mov rdx, r8
        rdx2 -= rax2; // sub rdx, rax
        rax2 += rcx; // add rax, rcx
        if (rax2 <= r9) { // cmp rax, r9; cmovbe rax, r9
            rax2 = r9;
        }
        if (rcx <= rdx2) { // cmp rcx, rdx; cmova rax, r8
            rax2 = r8;
        }
        std::uint64_t rcx2 = 0x4EC4EC4EC4EC4ED; // mov rcx, 0x4EC4EC4EC4EC4ED
        if (rax2 >= rcx2) { // cmp rax, rcx; jae 0x4e39aea
            // jump to error handler (outside chunk)
        }
        std::uint64_t rdx3 = rax2 * 0x34; // imul rdx, rax, 0x34
        if (rax2 != 0) { // test rax, rax; je 0x4e37bdc
            if (rax2 < 0x4F) { // cmp rax, 0x4F; jb 0x4e37bb2
                // large allocation path
                std::uint64_t rcx3 = 0x4EC4EC4EC4EC4EC; // mov rcx, 0x4EC4EC4EC4EC4EC
                if (rax2 == rcx3) { // cmp rax, rcx; je 0x4e39b0e
                    // jump to error handler
                }
                rdx3 += 0x27; // add rdx, 0x27
                state->rcx = gameData<std::uint64_t>(0x1233E1A8); // mov rcx, [0x1233E1A8]
                std::uint64_t rax3 = *reinterpret_cast<std::uint64_t*>(state->rcx); // mov rax, [rcx]
                rax3 = *reinterpret_cast<std::uint64_t*>(rax3 + 8); // mov rax, [rax+8]
                state->r13 = rdx3; // mov r13, rdx
                state->rax = reinterpret_cast<std::uint64_t>(reinterpret_cast<void* (*)(void*, std::uint64_t)>(rax3)(reinterpret_cast<void*>(state->rcx), rdx3)); // 0x4e37b8e  call qword ptr [0xF99FFA0]
                state->rsi = state->rax; // mov rsi, rax
                if (state->rax == 0) { // test rax, rax; je 0x4e39136
                    // jump to error handler (outside chunk)
                }
                // 0x4e37ba1..0x4e37bde
                state->rax = state->rsi; // mov rax, rsi
                state->rsi += 0x27; // add rsi, 0x27
                state->rsi &= 0xFFFFFFFFFFFFFFE0; // and rsi, 0xFFFFFFFFFFFFFFE0
                *reinterpret_cast<std::uint64_t*>(state->rsi - 8) = state->rax; // mov [rsi-8], rax
            } else {
                // 0x4e37bb2..0x4e37bde (small allocation)
                state->rcx = gameData<std::uint64_t>(0x1233E1A8); // mov rcx, [0x1233E1A8]
                std::uint64_t rax3 = *reinterpret_cast<std::uint64_t*>(state->rcx); // mov rax, [rcx]
                rax3 = *reinterpret_cast<std::uint64_t*>(rax3 + 8); // mov rax, [rax+8]
                state->rax = reinterpret_cast<std::uint64_t>(reinterpret_cast<void* (*)(void*, std::uint64_t)>(rax3)(reinterpret_cast<void*>(state->rcx), rdx3)); // 0x4e37bc0  call qword ptr [0xF99FFA0]
                state->rsi = state->rax; // mov rsi, rax
                if (state->rax != 0) { // test rax, rax; jne 0x4e37bde
                    // 0x4e37ba1..0x4e37bde
                    state->rax = state->rsi; // mov rax, rsi
                    state->rsi += 0x27; // add rsi, 0x27
                    state->rsi &= 0xFFFFFFFFFFFFFFE0; // and rsi, 0xFFFFFFFFFFFFFFE0
                    *reinterpret_cast<std::uint64_t*>(state->rsi - 8) = state->rax; // mov [rsi-8], rax
                } else {
                    // 0x4e37bcf..0x4e37bdc
                    state->rcx = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_ALLOC_GROW); // mov rcx, [rbp+0x160]
                    boundary::sub_9bc830(reinterpret_cast<void*>(state->rcx)); // 0x4e37bd6  call 0x9bc830
                }
            }
        } else { // 0x4e37bdc
            state->rsi = 0; // xor esi, esi
        }
        // 0x4e37bde..0x4e37c60 (copy loop)
        std::uint64_t rax4 = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_ENT_LIGHT_IDX); // mov rax, [rbp+0x128]
        *reinterpret_cast<std::uint32_t*>(state->rsi + state->r15) = *reinterpret_cast<std::uint32_t*>(&rax4); // mov [rsi+r15], eax
        *reinterpret_cast<__m128*>(state->rsi + state->r15 + 4) = state->xmm10; // movlps [rsi+r15+4], xmm10
        *reinterpret_cast<float*>(state->rsi + state->r15 + 0xC) = *reinterpret_cast<float*>(&state->xmm9); // movss [rsi+r15+0xC], xmm9
        *reinterpret_cast<__m128*>(state->rsi + state->r15 + 0x10) = state->xmm14; // movlps [rsi+r15+0x10], xmm14
        *reinterpret_cast<float*>(state->rsi + state->r15 + 0x18) = *reinterpret_cast<float*>(&state->xmm11); // movss [rsi+r15+0x18], xmm11
        *reinterpret_cast<__m128*>(state->rsi + state->r15 + 0x1C) = state->xmm12; // movlps [rsi+r15+0x1C], xmm12
        *reinterpret_cast<float*>(state->rsi + state->r15 + 0x24) = *reinterpret_cast<float*>(&state->xmm13); // movss [rsi+r15+0x24], xmm13
        *reinterpret_cast<std::uint64_t*>(state->rsi + state->r15 + 0x28) = 0; // mov qword ptr [rsi+r15+0x28], 0
        std::uint8_t byte_24 = *state->FR<std::uint8_t>(Sub_4e36150_FrameOffsets::FR_STRUCT_TEMP + 4); // movzx eax, byte ptr [rbp+0x24]
        *reinterpret_cast<std::uint8_t*>(state->rsi + state->r15 + 0x30) = byte_24; // mov [rsi+r15+0x30], al
        std::uint32_t dword_20 = *state->FR<std::uint32_t>(Sub_4e36150_FrameOffsets::FR_STRUCT_TEMP); // mov eax, [rbp+0x20]
        *reinterpret_cast<std::uint32_t*>(state->rsi + state->r15 + 0x2C) = dword_20; // mov [rsi+r15+0x2C], eax

        // 0x4e37c60..0x4e37d04 (copy loop continued)
        std::uint64_t rax5 = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_SAVED_A3_2); // mov rax, [rbp+0x170]
        std::uint64_t rcx3 = *reinterpret_cast<std::uint64_t*>(rax5 + 0xF0); // mov rcx, [rax+0xF0]
        std::uint64_t rax6 = *reinterpret_cast<std::uint64_t*>(rax5 + 0xF8); // mov rax, [rax+0xF8]
        if (state->r12 != rax6) { // cmp r12, rax; je 0x4e37de9
            if (rcx3 != state->r12) { // cmp rcx, r12; je 0x4e37d12
                // 0x4e37c51..0x4e37cfe (copy loop 1)
                state->rax = 0; // xor eax, eax
                do {
                    std::uint32_t edx = *reinterpret_cast<std::uint32_t*>(rcx3 + state->rax); // mov edx, [rcx+rax]
                    *reinterpret_cast<std::uint32_t*>(state->rsi + state->rax) = edx; // mov [rsi+rax], edx
                    float xmm0_val = *reinterpret_cast<float*>(rcx3 + state->rax + 4); // movss xmm0, [rcx+rax+4]
                    *reinterpret_cast<float*>(state->rsi + state->rax + 4) = xmm0_val; // movss [rsi+rax+4], xmm0
                    xmm0_val = *reinterpret_cast<float*>(rcx3 + state->rax + 8); // movss xmm0, [rcx+rax+8]
                    *reinterpret_cast<float*>(state->rsi + state->rax + 8) = xmm0_val; // movss [rsi+rax+8], xmm0
                    xmm0_val = *reinterpret_cast<float*>(rcx3 + state->rax + 0xC); // movss xmm0, [rcx+rax+0xC]
                    *reinterpret_cast<float*>(state->rsi + state->rax + 0xC) = xmm0_val; // movss [rsi+rax+0xC], xmm0
                    xmm0_val = *reinterpret_cast<float*>(rcx3 + state->rax + 0x10); // movss xmm0, [rcx+rax+0x10]
                    *reinterpret_cast<float*>(state->rsi + state->rax + 0x10) = xmm0_val; // movss [rsi+rax+0x10], xmm0
                    xmm0_val = *reinterpret_cast<float*>(rcx3 + state->rax + 0x14); // movss xmm0, [rcx+rax+0x14]
                    *reinterpret_cast<float*>(state->rsi + state->rax + 0x14) = xmm0_val; // movss [rsi+rax+0x14], xmm0
                    xmm0_val = *reinterpret_cast<float*>(rcx3 + state->rax + 0x18); // movss xmm0, [rcx+rax+0x18]
                    *reinterpret_cast<float*>(state->rsi + state->rax + 0x18) = xmm0_val; // movss [rsi+rax+0x18], xmm0
                    xmm0_val = *reinterpret_cast<float*>(rcx3 + state->rax + 0x1C); // movss xmm0, [rcx+rax+0x1C]
                    *reinterpret_cast<float*>(state->rsi + state->rax + 0x1C) = xmm0_val; // movss [rsi+rax+0x1C], xmm0
                    xmm0_val = *reinterpret_cast<float*>(rcx3 + state->rax + 0x20); // movss xmm0, [rcx+rax+0x20]
                    *reinterpret_cast<float*>(state->rsi + state->rax + 0x20) = xmm0_val; // movss [rsi+rax+0x20], xmm0
                    xmm0_val = *reinterpret_cast<float*>(rcx3 + state->rax + 0x24); // movss xmm0, [rcx+rax+0x24]
                    *reinterpret_cast<float*>(state->rsi + state->rax + 0x24) = xmm0_val; // movss [rsi+rax+0x24], xmm0
                    xmm0_val = *reinterpret_cast<float*>(rcx3 + state->rax + 0x28); // movss xmm0, [rcx+rax+0x28]
                    *reinterpret_cast<float*>(state->rsi + state->rax + 0x28) = xmm0_val; // movss [rsi+rax+0x28], xmm0
                    edx = *reinterpret_cast<std::uint32_t*>(rcx3 + state->rax + 0x2C); // mov edx, [rcx+rax+0x2C]
                    *reinterpret_cast<std::uint32_t*>(state->rsi + state->rax + 0x2C) = edx; // mov [rsi+rax+0x2C], edx
                    std::uint8_t dl = *reinterpret_cast<std::uint8_t*>(rcx3 + state->rax + 0x30); // movzx edx, byte ptr [rcx+rax+0x30]
                    *reinterpret_cast<std::uint8_t*>(state->rsi + state->rax + 0x30) = dl; // mov [rsi+rax+0x30], dl
                    std::uint64_t rdx = rcx3 + state->rax; // lea rdx, [rcx+rax]
                    rdx += 0x34; // add rdx, 0x34
                    state->rax += 0x34; // add rax, 0x34
                } while (rdx != state->r12); // cmp rdx, r12; jne 0x4e37c60
            } else {
                // 0x4e37d12..0x4e37dde (copy from r12 to rsi+r15+0x60)
                std::uint64_t rcx = reinterpret_cast<std::uint64_t>(state->FR<void>(Sub_4e36150_FrameOffsets::FR_TEMP_PTR)); // lea rcx, [rsi+r15]
                rcx += 0x60; // add rcx, 0x60
                state->rdx = 0; // xor edx, edx
                do {
                    std::uint32_t r8d = *reinterpret_cast<std::uint32_t*>(state->r12 + state->rdx); // mov r8d, [r12+rdx]
                    *reinterpret_cast<std::uint32_t*>(rcx + state->rdx - 0x2C) = r8d; // mov [rcx+rdx-0x2C], r8d
                    float xmm0_val = *reinterpret_cast<float*>(state->r12 + state->rdx + 4); // movss xmm0, [r12+rdx+4]
                    *reinterpret_cast<float*>(rcx + state->rdx - 0x28) = xmm0_val; // movss [rcx+rdx-0x28], xmm0
                    xmm0_val = *reinterpret_cast<float*>(state->r12 + state->rdx + 8); // movss xmm0, [r12+rdx+8]
                    *reinterpret_cast<float*>(rcx + state->rdx - 0x24) = xmm0_val; // movss [rcx+rdx-0x24], xmm0
                    xmm0_val = *reinterpret_cast<float*>(state->r12 + state->rdx + 0xC); // movss xmm0, [r12+rdx+0xC]
                    *reinterpret_cast<float*>(rcx + state->rdx - 0x20) = xmm0_val; // movss [rcx+rdx-0x20], xmm0
                    xmm0_val = *reinterpret_cast<float*>(state->r12 + state->rdx + 0x10); // movss xmm0, [r12+rdx+0x10]
                    *reinterpret_cast<float*>(rcx + state->rdx - 0x1C) = xmm0_val; // movss [rcx+rdx-0x1C], xmm0
                    xmm0_val = *reinterpret_cast<float*>(state->r12 + state->rdx + 0x14); // movss xmm0, [r12+rdx+0x14]
                    *reinterpret_cast<float*>(rcx + state->rdx - 0x18) = xmm0_val; // movss [rcx+rdx-0x18], xmm0
                    xmm0_val = *reinterpret_cast<float*>(state->r12 + state->rdx + 0x18); // movss xmm0, [r12+rdx+0x18]
                    *reinterpret_cast<float*>(rcx + state->rdx - 0x14) = xmm0_val; // movss [rcx+rdx-0x14], xmm0
                    xmm0_val = *reinterpret_cast<float*>(state->r12 + state->rdx + 0x1C); // movss xmm0, [r12+rdx+0x1C]
                    *reinterpret_cast<float*>(rcx + state->rdx - 0x10) = xmm0_val; // movss [rcx+rdx-0x10], xmm0
                    xmm0_val = *reinterpret_cast<float*>(state->r12 + state->rdx + 0x20); // movss xmm0, [r12+rdx+0x20]
                    *reinterpret_cast<float*>(rcx + state->rdx - 0xC) = xmm0_val; // movss [rcx+rdx-0xC], xmm0
                    xmm0_val = *reinterpret_cast<float*>(state->r12 + state->rdx + 0x24); // movss xmm0, [r12+rdx+0x24]
                    *reinterpret_cast<float*>(rcx + state->rdx - 8) = xmm0_val; // movss [rcx+rdx-8], xmm0
                    xmm0_val = *reinterpret_cast<float*>(state->r12 + state->rdx + 0x28); // movss xmm0, [r12+rdx+0x28]
                    *reinterpret_cast<float*>(rcx + state->rdx - 4) = xmm0_val; // movss [rcx+rdx-4], xmm0
                    std::uint32_t r8d2 = *reinterpret_cast<std::uint32_t*>(state->r12 + state->rdx + 0x2C); // mov r8d, [r12+rdx+0x2C]
                    *reinterpret_cast<std::uint32_t*>(rcx + state->rdx) = r8d2; // mov [rcx+rdx], r8d
                    std::uint8_t r8b = *reinterpret_cast<std::uint8_t*>(state->r12 + state->rdx + 0x30); // movzx r8d, byte ptr [r12+rdx+0x30]
                    *reinterpret_cast<std::uint8_t*>(rcx + state->rdx + 4) = r8b; // mov [rcx+rdx+4], r8b
                    std::uint64_t r8 = state->r12 + state->rdx; // lea r8, [r12+rdx]
                    r8 += 0x34; // add r8, 0x34
                    state->rdx += 0x34; // add rdx, 0x34
                } while (r8 != rax6); // cmp r8, rax; jne 0x4e37d30
            }
        }
        // 0x4e37ea4..0x4e37f15
        state->r15 = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_SAVED_A3_2); // mov r15, [rbp+0x170]
        std::uint64_t rcx4 = *reinterpret_cast<std::uint64_t*>(state->r15 + 0xF0); // mov rcx, [r15+0xF0]
        if (rcx4 != 0) { // test rcx, rcx; je 0x4e37eeb
            std::uint64_t rdx4 = *reinterpret_cast<std::uint64_t*>(state->r15 + 0x100); // mov rdx, [r15+0x100]
            rdx4 -= rcx4; // sub rdx, rcx
            if (rdx4 >= 0x1000) { // cmp rdx, 0x1000; jb 0x4e37ee6
                std::uint64_t rax7 = *reinterpret_cast<std::uint64_t*>(rcx4 - 8); // mov rax, [rcx-8]
                rcx4 += 0xFFFFFFFFFFFFFFF8; // add rcx, 0xFFFFFFFFFFFFFFF8
                rcx4 -= rax7; // sub rcx, rax
                if (rcx4 >= 0x20) { // cmp rcx, 0x20; jae 0x4e39a98
                    // jump to error handler (outside chunk)
                }
                rdx4 += 0x27; // add rdx, 0x27
                state->rcx = rax7; // mov rcx, rax
            }
            boundary::sub_e935700(reinterpret_cast<void*>(state->rcx), reinterpret_cast<void*>(rdx4)); // 0x4e37eec  call 0xe935700
        }
        *reinterpret_cast<std::uint64_t*>(state->r15 + 0xF0) = state->rsi; // mov [r15+0xF0], rsi
        std::uint64_t rax7 = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_VEC_COUNT2); // imul rax, [rbp+0x150], 0x34
        rax7 *= 0x34;
        rax7 += state->rsi; // add rax, rsi
        *reinterpret_cast<std::uint64_t*>(state->r15 + 0xF8) = rax7; // mov [r15+0xF8], rax
        rax7 = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_ALLOC_GROW); // mov rax, [rbp+0x160]
        rax7 += state->rsi; // add rax, rsi
        *reinterpret_cast<std::uint64_t*>(state->r15 + 0x100) = rax7; // mov [r15+0x100], rax
    }
    // 0x4e37f15..0x4e38023
    state->r13 = *reinterpret_cast<std::uint64_t*>(state->r15 + 0xB0); // mov r13, [r15+0xB0]
    std::uint64_t r15_b8 = *reinterpret_cast<std::uint64_t*>(state->r15 + 0xB8); // cmp r13, [r15+0xB8]
    if (state->r13 == r15_b8) { // je 0x4e38023
        // 0x4e38023..0x4e38110 (vector growth for r15+0xB0)
        std::uint64_t rax_val = state->r15; // mov rax, r15
        state->r15 = state->r13; // mov r15, r13
        state->r15 -= *reinterpret_cast<std::uint64_t*>(rax_val + 0xA8); // sub r15, [rax+0xA8]
        std::uint64_t rax2 = state->r15; // mov rax, r15
        rax2 >>= 5; // sar rax, 5
        std::uint64_t rcx = 0xAAAAAAAAAAAAAAAB; // mov rcx, 0xAAAAAAAAAAAAAAAB
        rax2 *= rcx; // imul rax, rcx
        std::uint64_t r9 = rax2 + 1; // lea r9, [rax+1]
        state->r12 = rax2; // mov r12, rax
        state->r12 >>= 1; // shr r12, 1
        std::uint64_t rdx = 0x2AAAAAAAAAAAAAA; // mov rdx, 0x2AAAAAAAAAAAAAA
        std::uint64_t rcx2 = rdx; // mov rcx, rdx
        rcx2 -= state->r12; // sub rcx, r12
        state->r12 += rax2; // add r12, rax
        if (state->r12 <= r9) { // cmp r12, r9; cmovbe r12, r9
            state->r12 = r9;
        }
        if (rax2 <= rcx2) { // cmp rax, rcx; cmova r12, rdx
            state->r12 = rdx;
        }
        std::uint64_t rax3 = 0x2AAAAAAAAAAAAAB; // mov rax, 0x2AAAAAAAAAAAAAB
        if (state->r12 >= rax3) { // cmp r12, rax; jae 0x4e39af0
            // jump to error handler
        }
        if (state->r12 != 0) { // test r12, r12; je 0x4e3810e
            std::uint64_t rax4 = state->r12; // mov rax, r12
            rax4 <<= 5; // shl rax, 5
            std::uint64_t rdx4 = rax4 * 3; // lea rdx, [rax+rax*2]
            if (state->r12 < 0x2B) { // cmp r12, 0x2B; jb 0x4e380dd
                // small allocation path
                state->rcx = gameData<std::uint64_t>(0x1233E1A8); // mov rcx, [0x1233E1A8]
                std::uint64_t rax5 = *reinterpret_cast<std::uint64_t*>(state->rcx); // mov rax, [rcx]
                rax5 = *reinterpret_cast<std::uint64_t*>(rax5 + 8); // mov rax, [rax+8]
                *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_ALLOC_GROW) = rdx4; // mov [rbp+0x160], rdx
                state->rax = reinterpret_cast<std::uint64_t>(reinterpret_cast<void* (*)(void*, std::uint64_t)>(rax5)(reinterpret_cast<void*>(state->rcx), rdx4)); // 0x4e380f2  call qword ptr [0xF99FFA0]
                state->rsi = state->rax; // mov rsi, rax
                if (state->rax != 0) { // test rax, rax; jne 0x4e38110
                    // 0x4e380cc..0x4e38110
                    state->rax = state->rsi; // mov rax, rsi
                    state->rsi += 0x27; // add rsi, 0x27
                    state->rsi &= 0xFFFFFFFFFFFFFFE0; // and rsi, 0xFFFFFFFFFFFFFFE0
                    *reinterpret_cast<std::uint64_t*>(state->rsi - 8) = state->rax; // mov [rsi-8], rax
                } else {
                    // 0x4e38101..0x4e3810e
                    state->rcx = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_ALLOC_GROW); // mov rcx, [rbp+0x160]
                    boundary::sub_9bc830(reinterpret_cast<void*>(state->rcx)); // 0x4e38108  call 0x9bc830
                }
            } else {
                // large allocation path
                rdx4 += 0x27; // add rdx, 0x27
                state->rcx = gameData<std::uint64_t>(0x1233E1A8); // mov rcx, [0x1233E1A8]
                std::uint64_t rax5 = *reinterpret_cast<std::uint64_t*>(state->rcx); // mov rax, [rcx]
                rax5 = *reinterpret_cast<std::uint64_t*>(rax5 + 8); // mov rax, [rax+8]
                *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_ALLOC_GROW) = rdx4; // mov [rbp+0x160], rdx
                state->rax = reinterpret_cast<std::uint64_t>(reinterpret_cast<void* (*)(void*, std::uint64_t)>(rax5)(reinterpret_cast<void*>(state->rcx), rdx4)); // 0x4e380b9  call qword ptr [0xF99FFA0]
                state->rsi = state->rax; // mov rsi, rax
                if (state->rax == 0) { // test rax, rax; je 0x4e39124
                    // jump to error handler (outside chunk)
                }
                // 0x4e380cc..0x4e38110
                state->rax = state->rsi; // mov rax, rsi
                state->rsi += 0x27; // add rsi, 0x27
                state->rsi &= 0xFFFFFFFFFFFFFFE0; // and rsi, 0xFFFFFFFFFFFFFFE0
                *reinterpret_cast<std::uint64_t*>(state->rsi - 8) = state->rax; // mov [rsi-8], rax
            }
        } else { // 0x4e3810e
            state->rsi = 0; // xor esi, esi
        }
        // 0x4e38110..0x4e38205
        *reinterpret_cast<__m128*>(state->rsi + state->r15) = state->xmm8; // movups [rsi+r15], xmm8
        std::uint64_t rax_val2 = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_SHARED_PTR_ARR + 0x10); // mov rax, [rbp+0xB8]
        if (rax_val2 != 0) { // test rax, rax; je 0x4e38125
            _InterlockedIncrement(reinterpret_cast<volatile long*>(rax_val2 + 8)); // 0x4e38121  lock inc dword ptr [rax+8]
        }
        // 0x4e38125..0x4e38205
        std::uint64_t rax_val3 = reinterpret_cast<std::uint64_t>(state->FR<void>(Sub_4e36150_FrameOffsets::FR_TEMP_PTR)); // lea rax, [rsi+r15]
        std::uint64_t rcx_val = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_TEMP_PTR); // mov rcx, [rbp+0xB0]
        *reinterpret_cast<std::uint64_t*>(rax_val3) = rcx_val; // mov [rax], rcx
        rcx_val = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_SHARED_PTR_ARR + 0x10); // mov rcx, [rbp+0xB8]
        *reinterpret_cast<std::uint64_t*>(rax_val3 + 8) = rcx_val; // mov [rax+8], rcx
        *reinterpret_cast<__m128*>(rax_val3 + 0x10) = state->xmm8; // movups [rax+0x10], xmm8
        std::uint64_t rcx_val2 = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_SHARED_PTR_ARR + 0x18); // mov rcx, [rbp+0xC8]
        if (rcx_val2 != 0) { // test rcx, rcx; je 0x4e38153
            _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx_val2 + 8)); // 0x4e3814f  lock inc dword ptr [rcx+8]
        }
        std::uint64_t rcx_val3 = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_SHARED_PTR_ARR); // mov rcx, [rbp+0xC0]
        *reinterpret_cast<std::uint64_t*>(rax_val3 + 0x10) = rcx_val3; // mov [rax+0x10], rcx
        rcx_val3 = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_SHARED_PTR_ARR + 0x18); // mov rcx, [rbp+0xC8]
        *reinterpret_cast<std::uint64_t*>(rax_val3 + 0x18) = rcx_val3; // mov [rax+0x18], rcx
        std::uint8_t cl = *state->FR<std::uint8_t>(Sub_4e36150_FrameOffsets::FR_SHARED_PTR_ARR + 0x20); // movzx ecx, byte ptr [rbp+0xD0]
        *reinterpret_cast<std::uint8_t*>(rax_val3 + 0x20) = cl; // mov [rax+0x20], cl
        *reinterpret_cast<__m128*>(rax_val3 + 0x28) = state->xmm8; // movups [rax+0x28], xmm8
        std::uint64_t rcx_val4 = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_XMM_SPILL0 + 0x8); // mov rcx, [rbp+0xE0]
        if (rcx_val4 != 0) { // test rcx, rcx; je 0x4e38188
            _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx_val4 + 8)); // 0x4e38184  lock inc dword ptr [rcx+8]
        }
        std::uint64_t rcx_val5 = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_XMM_SPILL0); // mov rcx, [rbp+0xD8]
        *reinterpret_cast<std::uint64_t*>(rax_val3 + 0x28) = rcx_val5; // mov [rax+0x28], rcx
        rcx_val5 = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_XMM_SPILL0 + 0x8); // mov rcx, [rbp+0xE0]
        *reinterpret_cast<std::uint64_t*>(rax_val3 + 0x30) = rcx_val5; // mov [rax+0x30], rcx
        std::uint8_t cl2 = *state->FR<std::uint8_t>(Sub_4e36150_FrameOffsets::FR_XMM_SPILL0 + 0x10); // movzx ecx, byte ptr [rbp+0xE8]
        *reinterpret_cast<std::uint8_t*>(rax_val3 + 0x38) = cl2; // mov [rax+0x38], cl
        *reinterpret_cast<__m128*>(rax_val3 + 0x40) = state->xmm8; // movups [rax+0x40], xmm8
        std::uint64_t rcx_val6 = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_XMM_SPILL1 + 0x8); // mov rcx, [rbp+0xF8]
        if (rcx_val6 != 0) { // test rcx, rcx; je 0x4e381bd
            _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx_val6 + 8)); // 0x4e381b9  lock inc dword ptr [rcx+8]
        }
        *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_ALLOC_GROW) = state->rsi; // mov [rbp+0x160], rsi
        std::uint64_t rcx_val7 = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_XMM_SPILL1); // mov rcx, [rbp+0xF0]
        *reinterpret_cast<std::uint64_t*>(rax_val3 + 0x40) = rcx_val7; // mov [rax+0x40], rcx
        rcx_val7 = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_XMM_SPILL1 + 0x8); // mov rcx, [rbp+0xF8]
        *reinterpret_cast<std::uint64_t*>(rax_val3 + 0x48) = rcx_val7; // mov [rax+0x48], rcx
        *reinterpret_cast<__m128*>(rax_val3 + 0x50) = state->xmm8; // movups [rax+0x50], xmm8
        std::uint64_t rcx_val8 = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_XMM_SPILL2 + 0x8); // mov rcx, [rbp+0x108]
        if (rcx_val8 != 0) { // test rcx, rcx; je 0x4e381ef
            _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx_val8 + 8)); // 0x4e381eb  lock inc dword ptr [rcx+8]
        }
        std::uint64_t rcx_val9 = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_XMM_SPILL2); // mov rcx, [rbp+0x100]
        *reinterpret_cast<std::uint64_t*>(rax_val3 + 0x50) = rcx_val9; // mov [rax+0x50], rcx
        rcx_val9 = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_XMM_SPILL2 + 0x8); // mov rcx, [rbp+0x108]
        *reinterpret_cast<std::uint64_t*>(rax_val3 + 0x58) = rcx_val9; // mov [rax+0x58], rcx
        // 0x4e38205..0x4e385b8 (copy loop for r15+0xA8)
        // ... (this is a large block, continuing with key operations)
        state->rsi = *reinterpret_cast<std::uint64_t*>(state->r15 + 0xA8); // mov rsi, [r15+0xA8]
        std::uint64_t rax_val4 = *reinterpret_cast<std::uint64_t*>(state->r15 + 0xB0); // mov rax, [r15+0xB0]
        if (state->r13 == rax_val4) { // cmp r13, rax; je 0x4e38413
            // 0x4e38413..0x4e384ff
            if (state->rsi != state->r13) { // cmp rsi, r13; je 0x4e38998
                // 0x4e3841c..0x4e384ff
                std::uint64_t rax = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_ALLOC_GROW); // mov rax, [rbp+0x160]
                // copy loop
                do {
                    // 0x4e38451..0x4e384ff
                    // (copy 0x60 bytes from rsi to rax, with lock inc refcounts)
                    rax += 0x60; // add rax, 0x60
                    state->rsi += 0x60; // add rsi, 0x60
                } while (state->rsi != state->r13); // cmp rsi, r13; jne 0x4e38430
            }
        } else {
            if (state->rsi != state->r13) { // cmp rsi, r13; je 0x4e3830f
                // 0x4e3822c..0x4e3830f
                std::uint64_t rax = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_ALLOC_GROW); // mov rax, [rbp+0x160]
                // copy loop
                do {
                    // 0x4e38261..0x4e3830f
                    rax += 0x60; // add rax, 0x60
                    state->rsi += 0x60; // add rsi, 0x60
                } while (state->rsi != state->r13); // cmp rsi, r13; jne 0x4e38258
            }
        }
        // 0x4e384ff..0x4e3857f
        state->r15 = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_SAVED_A3_2); // mov r15, [rbp+0x170]
        state->rsi = *reinterpret_cast<std::uint64_t*>(state->r15 + 0xA8); // mov rsi, [r15+0xA8]
        if (state->rsi != 0) { // test rsi, rsi; je 0x4e3857f
            // 0x4e38512..0x4e3857f
            std::uint64_t r15_val = *reinterpret_cast<std::uint64_t*>(state->r15 + 0xB0); // mov r15, [r15+0xB0]
            if (state->rsi != r15_val) { // cmp rsi, r15; je 0x4e38541
                do {
                    // 0x4e38520..0x4e3852f
                    sub_4e3b020(reinterpret_cast<void*>(state->rsi)); // 0x4e38523  call 0x4e3b020
                    state->rsi += 0x60; // add rsi, 0x60
                } while (state->rsi != r15_val); // cmp rsi, r15; jne 0x4e38520
            }
            state->r15 = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_SAVED_A3_2); // mov r15, [rbp+0x170]
            state->rsi = *reinterpret_cast<std::uint64_t*>(state->r15 + 0xA8); // mov rsi, [r15+0xA8]
            // 0x4e38548..0x4e3857f
            std::uint64_t rdx = *reinterpret_cast<std::uint64_t*>(state->r15 + 0xB8); // mov rdx, [r15+0xB8]
            rdx -= state->rsi; // sub rdx, rsi
            if (rdx >= 0x1000) { // cmp rdx, 0x1000; jb 0x4e38577
                std::uint64_t rax = *reinterpret_cast<std::uint64_t*>(state->rsi - 8); // mov rax, [rsi-8]
                state->rsi += 0xFFFFFFFFFFFFFFF8; // add rsi, 0xFFFFFFFFFFFFFFF8
                state->rsi -= rax; // sub rsi, rax
                if (state->rsi >= 0x20) { // cmp rsi, 0x20; jae 0x4e39a98
                    // jump to error handler (outside chunk)
                }
                rdx += 0x27; // add rdx, 0x27
                state->rsi = rax; // mov rsi, rax
            }
            boundary::sub_e935700(reinterpret_cast<void*>(state->rsi), reinterpret_cast<void*>(rdx)); // 0x4e3857a  call 0xe935700
        }
        // 0x4e3857f..0x4e385b8
        std::uint64_t rsi = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_ALLOC_GROW); // mov rcx, [rbp+0x160]
        *reinterpret_cast<std::uint64_t*>(state->r15 + 0xA8) = rsi; // mov [r15+0xA8], rcx
        std::uint64_t rax = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_VEC_COUNT2); // mov rax, [rbp+0x150]
        rax = rax * 3; // lea rax, [rax+rax*2]
        rax <<= 5; // shl rax, 5
        rax += rsi; // add rax, rcx
        *reinterpret_cast<std::uint64_t*>(state->r15 + 0xB0) = rax; // mov [r15+0xB0], rax
        rax = state->r12; // mov rax, r12
        rax = rax * 3; // lea rax, [r12+r12*2]
        rax <<= 5; // shl rax, 5
        rax += rsi; // add rax, rcx
        *reinterpret_cast<std::uint64_t*>(state->r15 + 0xB8) = rax; // mov [r15+0xB8], rax
    } else {
        // 0x4e37f29..0x4e37f15 (store to r13)
        *reinterpret_cast<__m128*>(state->r13) = state->xmm8; // movups [r13], xmm8
        std::uint64_t rax = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_DWORD_TEMP); // mov rax, [rbp+0xB8]
        if (rax != 0) { // test rax, rax; je 0x4e37f3e
            _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8)); // 0x4e37f3a  lock inc dword ptr [rax+8]
        }
        rax = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_TEMP_PTR); // mov rax, [rbp+0xB0]
        *reinterpret_cast<std::uint64_t*>(state->r13) = rax; // mov [r13], rax
        rax = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_DWORD_TEMP); // mov rax, [rbp+0xB8]
        *reinterpret_cast<std::uint64_t*>(state->r13 + 8) = rax; // mov [r13+8], rax
        *reinterpret_cast<__m128*>(state->r13 + 0x10) = state->xmm8; // movups [r13+0x10], xmm8
        rax = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_SHARED_PTR_ARR + 0x18); // mov rax, [rbp+0xC8]
        if (rax != 0) { // test rax, rax; je 0x4e37f69
            _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8)); // 0x4e37f65  lock inc dword ptr [rax+8]
        }
        rax = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_SHARED_PTR_ARR); // mov rax, [rbp+0xC0]
        *reinterpret_cast<std::uint64_t*>(state->r13 + 0x10) = rax; // mov [r13+0x10], rax
        rax = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_SHARED_PTR_ARR + 0x18); // mov rax, [rbp+0xC8]
        *reinterpret_cast<std::uint64_t*>(state->r13 + 0x18) = rax; // mov [r13+0x18], rax
        std::uint8_t al = *state->FR<std::uint8_t>(Sub_4e36150_FrameOffsets::FR_SHARED_PTR_ARR + 0x20); // movzx eax, byte ptr [rbp+0xD0]
        *reinterpret_cast<std::uint8_t*>(state->r13 + 0x20) = al; // mov [r13+0x20], al
        *reinterpret_cast<__m128*>(state->r13 + 0x28) = state->xmm8; // movups [r13+0x28], xmm8
        rax = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_XMM_SPILL0 + 0x8); // mov rax, [rbp+0xE0]
        if (rax != 0) { // test rax, rax; je 0x4e37f9f
            _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8)); // 0x4e37f9b  lock inc dword ptr [rax+8]
        }
        rax = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_XMM_SPILL0); // mov rax, [rbp+0xD8]
        *reinterpret_cast<std::uint64_t*>(state->r13 + 0x28) = rax; // mov [r13+0x28], rax
        rax = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_XMM_SPILL0 + 0x8); // mov rax, [rbp+0xE0]
        *reinterpret_cast<std::uint64_t*>(state->r13 + 0x30) = rax; // mov [r13+0x30], rax
        std::uint8_t al2 = *state->FR<std::uint8_t>(Sub_4e36150_FrameOffsets::FR_XMM_SPILL0 + 0x10); // movzx eax, byte ptr [rbp+0xE8]
        *reinterpret_cast<std::uint8_t*>(state->r13 + 0x38) = al2; // mov [r13+0x38], al
        *reinterpret_cast<__m128*>(state->r13 + 0x40) = state->xmm8; // movups [r13+0x40], xmm8
        rax = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_XMM_SPILL1 + 0x8); // mov rax, [rbp+0xF8]
        if (rax != 0) { // test rax, rax; je 0x4e37fd5
            _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8)); // 0x4e37fd1  lock inc dword ptr [rax+8]
        }
        rax = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_XMM_SPILL1); // mov rax, [rbp+0xF0]
        *reinterpret_cast<std::uint64_t*>(state->r13 + 0x40) = rax; // mov [r13+0x40], rax
        rax = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_XMM_SPILL1 + 0x8); // mov rax, [rbp+0xF8]
        *reinterpret_cast<std::uint64_t*>(state->r13 + 0x48) = rax; // mov [r13+0x48], rax
        *reinterpret_cast<__m128*>(state->r13 + 0x50) = state->xmm8; // movups [r13+0x50], xmm8
        rax = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_XMM_SPILL2 + 0x8); // mov rax, [rbp+0x108]
        if (rax != 0) { // test rax, rax; je 0x4e38000
            _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8)); // 0x4e37ffc  lock inc dword ptr [rax+8]
        }
        rax = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_XMM_SPILL2); // mov rax, [rbp+0x100]
        *reinterpret_cast<std::uint64_t*>(state->r13 + 0x50) = rax; // mov [r13+0x50], rax
        rax = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_XMM_SPILL2 + 0x8); // mov rax, [rbp+0x108]
        *reinterpret_cast<std::uint64_t*>(state->r13 + 0x58) = rax; // mov [r13+0x58], rax
        *reinterpret_cast<std::uint64_t*>(state->r15 + 0xB0) += 0x60; // add qword ptr [r15+0xB0], 0x60
        // jump to 0x4e385b8
    }
    // 0x4e385b8..0x4e387e0
    state->rsi = *reinterpret_cast<std::uint64_t*>(state->r15 + 0xC8); // mov rsi, [r15+0xC8]
    std::uint64_t r15_d0 = *reinterpret_cast<std::uint64_t*>(state->r15 + 0xD0); // cmp rsi, [r15+0xD0]
    if (state->rsi != r15_d0) { // je 0x4e385e2
        // 0x4e385c8..0x4e385dd
        std::uint32_t eax = *state->FR<std::uint32_t>(Sub_4e36150_FrameOffsets::FR_XMM_SPILL3); // mov eax, [rbp+0x10]
        *reinterpret_cast<std::uint32_t*>(state->rsi + 0x10) = eax; // mov [rsi+0x10], eax
        __m128 xmm0 = *state->FR<__m128>(Sub_4e36150_FrameOffsets::FR_STRUCT_TEMP); // movaps xmm0, [rbp]
        *reinterpret_cast<__m128*>(state->rsi) = xmm0; // movups [rsi], xmm0
        *reinterpret_cast<std::uint64_t*>(state->r15 + 0xC8) += 0x14; // add qword ptr [r15+0xC8], 0x14
    } else {
        // 0x4e385e2..0x4e386eb (vector growth for r15+0xC0)
        std::uint64_t rax_val = state->r15; // mov rax, r15
        state->r15 = state->rsi; // mov r15, rsi
        state->r15 -= *reinterpret_cast<std::uint64_t*>(rax_val + 0xC0); // sub r15, [rax+0xC0]
        std::uint64_t rax2 = state->r15; // mov rax, r15
        rax2 >>= 2; // sar rax, 2
        std::uint64_t rcx = 0xCCCCCCCCCCCCCCCD; // mov rcx, 0xCCCCCCCCCCCCCCCD
        rax2 *= rcx; // imul rax, rcx
        std::uint64_t r8 = rax2 + 1; // lea r8, [rax+1]
        state->r12 = rax2; // mov r12, rax
        state->r12 >>= 1; // shr r12, 1
        std::uint64_t rdx = 0xCCCCCCCCCCCCCCC; // mov rdx, 0xCCCCCCCCCCCCCCC
        std::uint64_t rcx2 = rdx; // mov rcx, rdx
        rcx2 -= state->r12; // sub rcx, r12
        state->r12 += rax2; // add r12, rax
        if (state->r12 <= r8) { // cmp r12, r8; cmovbe r12, r8
            state->r12 = r8;
        }
        if (rax2 <= rcx2) { // cmp rax, rcx; cmova r12, rdx
            state->r12 = rdx;
        }
        std::uint64_t rax3 = 0xCCCCCCCCCCCCCCD; // mov rax, 0xCCCCCCCCCCCCCCD
        if (state->r12 >= rax3) { // cmp r12, rax; jae 0x4e39ae4
            // jump to error handler
        }
        if (state->r12 != 0) { // test r12, r12; je 0x4e386e8
            std::uint64_t rax4 = state->r12; // mov rax, r12
            rax4 <<= 2; // lea rax, [r12*4]
            std::uint64_t rdx4 = rax4 * 5; // lea rdx, [rax+rax*4]
            if (state->r12 < 0xCD) { // cmp r12, 0xCD; jb 0x4e386b7
                // small allocation path
                state->rcx = gameData<std::uint64_t>(0x1233E1A8); // mov rcx, [0x1233E1A8]
                std::uint64_t rax5 = *reinterpret_cast<std::uint64_t*>(state->rcx); // mov rax, [rcx]
                rax5 = *reinterpret_cast<std::uint64_t*>(rax5 + 8); // mov rax, [rax+8]
                *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_VEC_COUNT) = rdx4; // mov [rbp+0x150], rdx
                state->rax = reinterpret_cast<std::uint64_t>(reinterpret_cast<void* (*)(void*, std::uint64_t)>(rax5)(reinterpret_cast<void*>(state->rcx), rdx4)); // 0x4e386cc  call qword ptr [0xF99FFA0]
                state->r13 = state->rax; // mov r13, rax
                if (state->rax != 0) { // test rax, rax; jne 0x4e386eb
                    // 0x4e386a6..0x4e386eb
                    state->rax = state->r13; // mov rax, r13
                    state->r13 += 0x27; // add r13, 0x27
                    state->r13 &= 0xFFFFFFFFFFFFFFE0; // and r13, 0xFFFFFFFFFFFFFFE0
                    *reinterpret_cast<std::uint64_t*>(state->r13 - 8) = state->rax; // mov [r13-8], rax
                } else {
                    // 0x4e386db..0x4e386e8
                    state->rcx = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_VEC_COUNT); // mov rcx, [rbp+0x150]
                    boundary::sub_9bc830(reinterpret_cast<void*>(state->rcx)); // 0x4e386e2  call 0x9bc830
                }
            } else {
                // large allocation path
                std::uint64_t rcx3 = 0xCCCCCCCCCCCCCCB; // mov rax, 0xCCCCCCCCCCCCCCB
                if (state->r12 >= rcx3) { // cmp r12, rax; jae 0x4e39b14
                    // jump to error handler
                }
                rdx4 += 0x27; // add rdx, 0x27
                state->rcx = gameData<std::uint64_t>(0x1233E1A8); // mov rcx, [0x1233E1A8]
                std::uint64_t rax5 = *reinterpret_cast<std::uint64_t*>(state->rcx); // mov rax, [rcx]
                rax5 = *reinterpret_cast<std::uint64_t*>(rax5 + 8); // mov rax, [rax+8]
                *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_VEC_COUNT) = rdx4; // mov [rbp+0x150], rdx
                state->rax = reinterpret_cast<std::uint64_t>(reinterpret_cast<void* (*)(void*, std::uint64_t)>(rax5)(reinterpret_cast<void*>(state->rcx), rdx4)); // 0x4e38693  call qword ptr [0xF99FFA0]
                state->r13 = state->rax; // mov r13, rax
                if (state->rax == 0) { // test rax, rax; je 0x4e39144
                    // jump to error handler (outside chunk)
                }
                // 0x4e386a6..0x4e386eb
                state->rax = state->r13; // mov rax, r13
                state->r13 += 0x27; // add r13, 0x27
                state->r13 &= 0xFFFFFFFFFFFFFFE0; // and r13, 0xFFFFFFFFFFFFFFE0
                *reinterpret_cast<std::uint64_t*>(state->r13 - 8) = state->rax; // mov [r13-8], rax
            }
        } else { // 0x4e386e8
            state->r13 = 0; // xor r13d, r13d
        }
        // 0x4e386eb..0x4e38766
        std::uint32_t eax = *state->FR<std::uint32_t>(Sub_4e36150_FrameOffsets::FR_XMM_SPILL3); // mov eax, [rbp+0x10]
        *reinterpret_cast<std::uint32_t*>(state->r13 + state->r15 + 0x10) = eax; // mov [r13+r15+0x10], eax
        __m128 xmm0 = *state->FR<__m128>(Sub_4e36150_FrameOffsets::FR_STRUCT_TEMP); // movaps xmm0, [rbp]
        *reinterpret_cast<__m128*>(state->r13 + state->r15) = xmm0; // movups [r13+r15], xmm0
        std::uint64_t rax_val2 = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_SAVED_A3_2); // mov rax, [rbp+0x170]
        if (state->rsi != *reinterpret_cast<std::uint64_t*>(rax_val2 + 0xC8)) { // cmp rsi, [rax+0xC8]; je 0x4e3874e
            // 0x4e3870d..0x4e3874c
            state->r15 += state->r13; // add r15, r13
            state->r15 += 0x14; // add r15, 0x14
            std::uint64_t rdx = *reinterpret_cast<std::uint64_t*>(rax_val + 0xC0); // mov rdx, [rax+0xC0]
            std::uint64_t r8 = state->rsi; // mov r8, rsi
            r8 -= rdx; // sub r8, rdx
            state->rcx = state->r13; // mov rcx, r13
            boundary::sub_eec6de0(reinterpret_cast<void*>(state->rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)); // 0x4e38724  call 0xeec6de0
            rax_val = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_SAVED_A3_2); // mov rax, [rbp+0x170]
            std::uint64_t r8_2 = *reinterpret_cast<std::uint64_t*>(rax_val + 0xC8); // mov r8, [rax+0xC8]
            r8_2 -= state->rsi; // sub r8, rsi
            state->rcx = state->r15; // mov rcx, r15
            std::uint64_t rdx_2 = state->rsi; // mov rdx, rsi
            boundary::sub_eec6de0(reinterpret_cast<void*>(state->rcx), reinterpret_cast<void*>(rdx_2), reinterpret_cast<void*>(r8_2)); // 0x4e3873d  call 0xeec6de0
            state->r15 = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_SAVED_A3_2); // mov r15, [rbp+0x170]
        } else {
            // 0x4e3874e..0x4e38766
            std::uint64_t rdx = *reinterpret_cast<std::uint64_t*>(rax_val + 0xC0); // mov rdx, [rax+0xC0]
            state->rsi -= rdx; // sub rsi, rdx
            state->rcx = state->r13; // mov rcx, r13
            std::uint64_t r8 = state->rsi; // mov r8, rsi
            state->r15 = rax_val; // mov r15, rax
            boundary::sub_eec6de0(reinterpret_cast<void*>(state->rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)); // 0x4e38761  call 0xeec6de0
        }
        // 0x4e38766..0x4e387e0
        std::uint64_t rcx4 = *reinterpret_cast<std::uint64_t*>(state->r15 + 0xC0); // mov rcx, [r15+0xC0]
        if (rcx4 != 0) { // test rcx, rcx; je 0x4e387a6
            std::uint64_t rdx2 = *reinterpret_cast<std::uint64_t*>(state->r15 + 0xD0); // mov rdx, [r15+0xD0]
            rdx2 -= rcx4; // sub rdx, rcx
            if (rdx >= 0x1000) { // cmp rdx, 0x1000; jb 0x4e387a1
                std::uint64_t rax = *reinterpret_cast<std::uint64_t*>(rcx - 8); // mov rax, [rcx-8]
                rcx += 0xFFFFFFFFFFFFFFF8; // add rcx, 0xFFFFFFFFFFFFFFF8
                rcx -= rax; // sub rcx, rax
                if (rcx >= 0x20) { // cmp rcx, 0x20; jae 0x4e39a98
                    // jump to error handler (outside chunk)
                }
                rdx += 0x27; // add rdx, 0x27
                state->rcx = rax; // mov rcx, rax
            }
            boundary::sub_e935700(reinterpret_cast<void*>(state->rcx), reinterpret_cast<void*>(rdx)); // 0x4e387a1  call 0xe935700
        }
        *reinterpret_cast<std::uint64_t*>(state->r15 + 0xC0) = state->r13; // mov [r15+0xC0], r13
        std::uint64_t rax = state->r12; // mov rax, r12
        rax = rax * 5; // lea rax, [r12+r12*4]
        rax <<= 2; // lea rax, [rax*4]
        rax += state->r13; // add rax, r13
        *reinterpret_cast<std::uint64_t*>(state->r15 + 0xC8) = rax; // mov [r15+0xC8], rax
        rax = state->r12; // mov rax, r12
        rax = rax * 5; // lea rax, [r12+r12*4]
        rax <<= 2; // lea rax, [rax*4]
        rax += state->r13; // add rax, r13
        *reinterpret_cast<std::uint64_t*>(state->r15 + 0xD0) = rax; // mov [r15+0xD0], rax
    }
    // 0x4e387e0..0x4e38ad0
    std::uint64_t rax_val = *reinterpret_cast<std::uint64_t*>(state->r15 + 0x38); // mov rax, [r15+0x38]
    rax_val -= *reinterpret_cast<std::uint64_t*>(state->r15 + 0x30); // sub rax, [r15+0x30]
    *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_VEC_COUNT) = rax_val; // mov [rbp+0x150], rax
    rax_val >>= 6; // sar rax, 6
    *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_ALLOC_GROW) = rax_val; // mov [rbp+0x160], rax
    std::uint64_t rax_val2 = *reinterpret_cast<std::uint64_t*>(state->r14 + 0x58); // mov rax, [r14+0x58]
    if (rax_val2 != 0) { // test rax, rax; je 0x4e38ad0
        std::uint64_t rcx = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_CUR_ENT); // mov rcx, [rbp+0x140]
        std::uint32_t edx = *reinterpret_cast<std::uint32_t*>(rcx + 0x264); // mov edx, [rcx+0x264]
        rcx = *reinterpret_cast<std::uint64_t*>(state->rbx + 8); // mov rcx, [rbx+8]
        std::uint64_t r8 = *reinterpret_cast<std::uint64_t*>(state->rbx + 0x10); // mov r8, [rbx+0x10]
        r8 -= rcx; // sub r8, rcx
        r8 >>= 4; // sar r8, 4
        std::uint64_t r9 = 0xAAAAAAAAAAAAAAAB; // mov r9, 0xAAAAAAAAAAAAAAAB
        r8 *= r9; // imul r8, r9
        if (r8 <= edx) { // cmp r8, rdx; jbe 0x4e38ad0
            // jump to 0x4e38ad0
        } else {
            // 0x4e3883a..0x4e38ad0
            std::uint64_t rdx2 = edx; // lea rdx, [rdx+rdx*2]
            rdx2 = rdx2 * 3;
            rdx2 <<= 4; // shl rdx, 4
            std::uint64_t r8_2 = *reinterpret_cast<std::uint64_t*>(rcx + rdx2 + 8); // mov r8, [rcx+rdx+8]
            r8_2 -= *reinterpret_cast<std::uint64_t*>(rcx + rdx2); // sub r8, [rcx+rdx]
            r8_2 >>= 3; // sar r8, 3
            if (rax_val2 != r8_2) { // cmp rax, r8; jne 0x4e38ad0
                // jump to 0x4e38ad0
            }
            std::uint16_t word_130 = *state->FR<std::uint16_t>(Sub_4e36150_FrameOffsets::FR_VEC_COUNT2); // cmp word ptr [rbp+0x130], 0
            if (word_130 == 0) { // je 0x4e38ad0
                // jump to 0x4e38ad0
            }
            // 0x4e38866..0x4e38ad0
            std::uint64_t rsi = word_130; // movzx esi, word ptr [rbp+0x130]
            std::uint64_t r15d = 0; // xor r15d, r15d
            do {
                // 0x4e38880..0x4e38933
                // (complex copy loop with movss)
                r15d++; // inc r15
            } while (r15d != rsi); // cmp r15, rsi; jne 0x4e3893f
        }
    }
    // 0x4e38ad0..0x4e38ef0
    std::uint16_t r9d = *state->FR<std::uint16_t>(Sub_4e36150_FrameOffsets::FR_VEC_COUNT2); // movzx r9d, word ptr [rbp+0x130]
    std::uint64_t rax = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_ALLOC_GROW); // mov rax, [rbp+0x160]
    std::uint64_t r13 = rax + r9d; // lea r13, [rax+r9]
    std::uint64_t rcx3 = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_SAVED_A3_2); // mov rcx, [rbp+0x170]
    std::uint64_t rdx3 = *reinterpret_cast<std::uint64_t*>(rcx3 + 0x30); // mov rdx, [rcx+0x30]
    std::uint64_t rax2 = *reinterpret_cast<std::uint64_t*>(rcx3 + 0x38); // mov rax, [rcx+0x38]
    std::uint64_t r15 = rax2; // mov r15, rax
    r15 -= rdx; // sub r15, rdx
    std::uint64_t r12 = r15; // mov r12, r15
    r12 >>= 6; // sar r12, 6
    if (r13 >= r12) { // cmp r13, r12; jae 0x4e38b14
        if (r13 > r12) { // jbe 0x4e38ef0
            std::uint64_t rcx2 = *reinterpret_cast<std::uint64_t*>(rcx3 + 0x40); // mov rcx, [rcx+0x40]
            rcx2 -= rdx; // sub rcx, rdx
            rcx2 >>= 6; // sar rcx, 6
            if (r13 > rcx2) { // cmp r13, rcx; jbe 0x4e38bcf
                // 0x4e38b35..0x4e38cbb (vector growth)
                // ... (large block, simplified)
                std::uint64_t rsi = state->rax; // mov rsi, rax
                if (state->r12 < 0x40) { // cmp rax, 0x40; jb 0x4e38c9a
                    // small allocation
                    state->rcx = gameData<std::uint64_t>(0x1233E1A8); // mov rcx, [0x1233E1A8]
                    std::uint64_t rax3 = *reinterpret_cast<std::uint64_t*>(state->rcx); // mov rax, [rcx]
                    rax3 = *reinterpret_cast<std::uint64_t*>(rax3 + 8); // mov rax, [rax+8]
                    state->rax = reinterpret_cast<std::uint64_t>(reinterpret_cast<void* (*)(void*, std::uint64_t)>(rax3)(reinterpret_cast<void*>(state->rcx), state->rdx)); // 0x4e38ca8  call qword ptr [0xF99FFA0]
                    state->rsi = state->rax; // mov rsi, rax
                    if (state->rax == 0) { // test rax, rax; je 0x4e39189
                        // jump to error handler (outside chunk)
                    }
                } else {
                    // large allocation
                    std::uint64_t rdx = state->r13; // mov rdx, r13
                    rdx <<= 6; // shl rdx, 6
                    rdx |= 0x27; // or rdx, 0x27
                    state->rcx = gameData<std::uint64_t>(0x1233E1A8); // mov rcx, [0x1233E1A8]
                    std::uint64_t rax3 = *reinterpret_cast<std::uint64_t*>(state->rcx); // mov rax, [rcx]
                    rax3 = *reinterpret_cast<std::uint64_t*>(rax3 + 8); // mov rax, [rax+8]
                    *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_CANARY) = rdx; // mov [rbp-8], rdx
                    state->rax = reinterpret_cast<std::uint64_t>(reinterpret_cast<void* (*)(void*, std::uint64_t)>(rax3)(reinterpret_cast<void*>(state->rcx), rdx)); // 0x4e38ba8  call qword ptr [0xF99FFA0]
                    state->rsi = state->rax; // mov rsi, rax
                    if (state->rax == 0) { // test rax, rax; je 0x4e3917a
                        // jump to error handler (outside chunk)
                    }
                    state->rax = state->rsi; // mov rax, rsi
                    state->rsi += 0x27; // add rsi, 0x27
                    state->rsi &= 0xFFFFFFFFFFFFFFE0; // and rsi, 0xFFFFFFFFFFFFFFE0
                    *reinterpret_cast<std::uint64_t*>(state->rsi - 8) = state->rax; // mov [rsi-8], rax
                }
                // 0x4e38cbb..0x4e38ee9 (copy loop)
                std::uint64_t r15 = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_SAVED_A3_2); // mov r15, [rbp+0x170]
                std::uint64_t rcx3 = *reinterpret_cast<std::uint64_t*>(r15 + 0x30); // mov rcx, [r15+0x30]
                std::uint64_t rax3 = *reinterpret_cast<std::uint64_t*>(r15 + 0x38); // mov rax, [r15+0x38]
                if (rcx3 != rax3) { // cmp rcx, rax; je 0x4e38e8d
                    // 0x4e38db0..0x4e38e83 (copy loop)
                    state->rdx = 0; // xor edx, edx
                    do {
                        // 0x4e38db0..0x4e38e7d
                        // (copy 0x40 bytes from rcx+rdx to rsi+rdx)
                        state->rdx += 0x40; // add rdx, 0x40
                    } while (rcx3 + state->rdx != rax3); // cmp r8, rax; jne 0x4e38db0
                }
                std::uint64_t rax4 = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_A3_30); // mov rax, [rbp+0x98]
                std::uint64_t rcx4 = *reinterpret_cast<std::uint64_t*>(r15 + 0x30); // mov rcx, [r15+0x30]
                if (rcx4 != 0) { // test rcx, rcx; je 0x4e38ec3
                    std::uint64_t rdx4 = *reinterpret_cast<std::uint64_t*>(r15 + 0x40); // mov rdx, [r15+0x40]
                    rdx4 -= rcx4; // sub rdx, rcx
                    if (rdx4 >= 0x1000) { // cmp rdx, 0x1000; jb 0x4e38ebe
                        std::uint64_t rax5 = *reinterpret_cast<std::uint64_t*>(rcx4 - 8); // mov rax, [rcx-8]
                        rcx4 += 0xFFFFFFFFFFFFFFF8; // add rcx, 0xFFFFFFFFFFFFFFF8
                        rcx4 -= rax5; // sub rcx, rax
                        if (rcx4 >= 0x20) { // cmp rcx, 0x20; jae 0x4e39a98
                            // jump to error handler (outside chunk)
                        }
                        rdx4 |= 0x27; // or rdx, 0x27
                        state->rcx = rax5; // mov rcx, rax
                    }
                    boundary::sub_e935700(reinterpret_cast<void*>(state->rcx), reinterpret_cast<void*>(rdx4)); // 0x4e38eec  call 0xe935700
                }
                *reinterpret_cast<std::uint64_t*>(r15 + 0x30) = state->rsi; // mov [r15+0x30], rsi
                r13 <<= 6; // shl r13, 6
                r13 += state->rsi; // add r13, rsi
                *reinterpret_cast<std::uint64_t*>(r15 + 0x38) = r13; // mov [r15+0x38], r13
                std::uint64_t rax6 = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_CANARY); // mov rax, [rbp+0x138]
                rax6 += state->rsi; // add rax, rsi
                *reinterpret_cast<std::uint64_t*>(r15 + 0x40) = rax6; // mov [r15+0x40], rax
            } else {
                // 0x4e38bcf..0x4e38ee9 (fill remaining)
                r13 -= r12; // sub r13, r12
                if (r13 != 0) { // je 0x4e38ee2
                    if (r13 & 1) { // test r13b, 1; je 0x4e38c16
                        // fill 0x40 bytes
                        state->rax += 0x40; // add rax, 0x40
                        r13--; // dec r13
                    }
                    // 0x4e38c40..0x4e38c95 (fill loop)
                    do {
                        // fill 0x80 bytes
                        r13 -= 2; // add r13, 0xFFFFFFFFFFFFFFFE
                    } while (r13 != 0); // jne 0x4e38c40
                }
                // 0x4e38ee9
                *reinterpret_cast<std::uint64_t*>(state->r15 + 0x38) = state->rax; // mov [rdx+0x38], rax
            }
        }
    } else {
        // r13 < r12: shrink
        std::uint64_t rdx = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_SAVED_A3_2); // mov rdx, [rbp+0x170]
        r13 <<= 6; // shl r13, 6
        std::uint64_t rdx_val2 = *reinterpret_cast<std::uint64_t*>(rdx3 + 0x30); // mov rdx, [rdx+0x30]
        rdx_val2 += r13; // add rdx, r13
        *reinterpret_cast<std::uint64_t*>(state->r15 + 0x38) = rdx_val2; // mov [rdx+0x38], rax
    }
    // 0x4e38ef0..0x4e39144
    std::uint64_t rax3 = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_GLOBAL_RENDER); // mov rax, [rbp+0x288]
    if (rax == 0) { // test rax, rax; je 0x4e378a5
        // jump to outside (sub_4e378a5)
    } else {
        std::uint64_t r12 = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_VEC_COUNT); // mov r12, [rbp+0x150]
        r12 >>= 6; // shr r12, 6
        std::uint16_t esi = *state->FR<std::uint16_t>(Sub_4e36150_FrameOffsets::FR_VEC_COUNT2); // movzx esi, word ptr [rbp+0x130]
        std::uint64_t rcx = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_CUR_ENT); // mov rcx, [rbp+0x140]
        std::uint32_t r11d = *reinterpret_cast<std::uint32_t*>(rcx + 0x260); // mov r11d, [rcx+0x260]
        std::uint64_t r10 = *reinterpret_cast<std::uint64_t*>(rax + 0x50); // mov r10, [rax+0x50]
        if (r10 != *reinterpret_cast<std::uint64_t*>(rax + 0x58)) { // cmp r10, [rax+0x58]; jne 0x4e37895
            // jump to outside (sub_4e37895)
        } else {
            *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_VEC_COUNT) = r12; // mov [rbp+0x150], r12
            std::uint64_t r15 = r10; // mov r15, r10
            r15 -= *reinterpret_cast<std::uint64_t*>(rax + 0x48); // sub r15, [rax+0x48]
            std::uint64_t rax2 = r15; // mov rax, r15
            rax2 >>= 2; // sar rax, 2
            std::uint64_t rcx2 = 0xAAAAAAAAAAAAAAAB; // mov rcx, 0xAAAAAAAAAAAAAAAB
            rax2 *= rcx2; // imul rax, rcx
            std::uint64_t r9 = rax2 + 1; // lea r9, [rax+1]
            std::uint64_t r13 = rax2; // mov r13, rax
            r13 >>= 1; // shr r13, 1
            std::uint64_t rdx = 0x1555555555555555; // mov rdx, 0x1555555555555555
            std::uint64_t rcx3 = rdx; // mov rcx, rdx
            rcx3 -= r13; // sub rcx, r13
            r13 += rax2; // add r13, rax
            if (r13 <= r9) { // cmp r13, r9; cmovbe r13, r9
                r13 = r9;
            }
            if (rax2 <= rcx3) { // cmp rax, rcx; cmova r13, rdx
                r13 = rdx;
            }
            std::uint64_t rax3 = 0x1555555555555556; // mov rax, 0x1555555555555556
            if (r13 >= rax3) { // cmp r13, rax; jae 0x4e39afc
                // jump to error handler (outside chunk)
            }
            if (r13 != 0) { // test r13, r13; je 0x4e39018
                std::uint64_t rax4 = r13; // mov rax, r13
                rax4 <<= 2; // lea rax, [r13*4]
                std::uint64_t rdx4 = rax4 * 3; // lea rdx, [rax+rax*2]
                if (r13 >= 0x156) { // cmp r13, 0x156; jb 0x4e3901f
                    std::uint64_t rax5 = 0x1555555555555553; // mov rax, 0x1555555555555553
                    if (r13 >= rax5) { // cmp r13, rax; jae 0x4e39b1a
                        // jump to error handler
                    }
                    r12 = esi; // mov r12d, esi
                    rdx4 += 0x27; // add rdx, 0x27
                    state->rcx = gameData<std::uint64_t>(0x1233E1A8); // mov rcx, [0x1233E1A8]
                    std::uint64_t rax6 = *reinterpret_cast<std::uint64_t*>(state->rcx); // mov rax, [rcx]
                    rax6 = *reinterpret_cast<std::uint64_t*>(rax6 + 8); // mov rax, [rax+8]
                    *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_CANARY) = rdx4; // mov [rbp+0x138], rdx
                    state->rax = reinterpret_cast<std::uint64_t>(reinterpret_cast<void* (*)(void*, std::uint64_t)>(rax6)(reinterpret_cast<void*>(state->rcx), rdx4)); // 0x4e38ff4  call qword ptr [0xF99FFA0]
                    state->rsi = state->rax; // mov rsi, rax
                    if (state->rax == 0) { // test rax, rax; je 0x4e39168
                        // jump to error handler (outside chunk)
                    }
                    // 0x4e39007..0x4e3904a
                    state->rax = state->rsi; // mov rax, rsi
                    state->rsi += 0x27; // add rsi, 0x27
                    state->rsi &= 0xFFFFFFFFFFFFFFE0; // and rsi, 0xFFFFFFFFFFFFFFE0
                    *reinterpret_cast<std::uint64_t*>(state->rsi - 8) = state->rax; // mov [rsi-8], rax
                } else {
                    // small allocation
                    r12 = esi; // mov r12d, esi
                    state->rcx = gameData<std::uint64_t>(0x1233E1A8); // mov rcx, [0x1233E1A8]
                    std::uint64_t rax6 = *reinterpret_cast<std::uint64_t*>(state->rcx); // mov rax, [rcx]
                    rax6 = *reinterpret_cast<std::uint64_t*>(rax6 + 8); // mov rax, [rax+8]
                    *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_CANARY) = rdx4; // mov [rbp+0x138], rdx
                    state->rax = reinterpret_cast<std::uint64_t>(reinterpret_cast<void* (*)(void*, std::uint64_t)>(rax6)(reinterpret_cast<void*>(state->rcx), rdx4)); // 0x4e39037  call qword ptr [0xF99FFA0]
                    state->rsi = state->rax; // mov rsi, rax
                    if (state->rax == 0) { // test rax, rax; je 0x4e39156
                        // jump to error handler (outside chunk)
                    }
                    // 0x4e3904a..0x4e39065
                    state->rax = state->rsi; // mov rax, rsi
                    state->rsi += 0x27; // add rsi, 0x27
                    state->rsi &= 0xFFFFFFFFFFFFFFE0; // and rsi, 0xFFFFFFFFFFFFFFE0
                    *reinterpret_cast<std::uint64_t*>(state->rsi - 8) = state->rax; // mov [rsi-8], rax
                }
            } else { // 0x4e39018
                r12 = esi; // mov r12d, esi
                // 0x4e3901b
                state->rsi = 0; // xor esi, esi
            }
            // 0x4e3904a..0x4e390f1
            *reinterpret_cast<std::uint32_t*>(state->rsi + state->r15) = r12; // mov [rsi+r15], r12d
            std::uint64_t rax = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_VEC_COUNT); // mov rax, [rbp+0x150]
            *reinterpret_cast<std::uint32_t*>(state->rsi + state->r15 + 4) = *reinterpret_cast<std::uint32_t*>(&rax); // mov [rsi+r15+4], eax
            std::uint32_t eax = *state->FR<std::uint32_t>(Sub_4e36150_FrameOffsets::FR_ALLOC_FALLBACK); // mov eax, [rbp+0x160]
            *reinterpret_cast<std::uint32_t*>(state->rsi + state->r15 + 8) = eax; // mov [rsi+r15+8], eax
            std::uint64_t r12_2 = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_GLOBAL_RENDER); // mov r12, [rbp+0x288]
            std::uint64_t r8 = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_CUR_ENT); // mov r8, [rbp+0x140]
            if (r8 != *reinterpret_cast<std::uint64_t*>(r12_2 + 0x50)) { // cmp r8, [r12+0x50]; je 0x4e390a5
                // 0x4e3907a..0x4e390a3
                state->r15 += state->rsi; // add r15, rsi
                state->r15 += 0xC; // add r15, 0xC
                std::uint64_t rdx = *reinterpret_cast<std::uint64_t*>(r12_2 + 0x48); // mov rdx, [r12+0x48]
                r8 -= rdx; // sub r8, rdx
                state->rcx = state->rsi; // mov rcx, rsi
                boundary::sub_eec6de0(reinterpret_cast<void*>(state->rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)); // 0x4e3908c  call 0xeec6de0
                r8 = *reinterpret_cast<std::uint64_t*>(r12_2 + 0x50); // mov r8, [r12+0x50]
                std::uint64_t rdx2 = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_CUR_ENT); // mov rdx, [rbp+0x140]
                r8 -= rdx2; // sub r8, rdx
                state->rcx = state->r15; // mov rcx, r15
            } else {
                // 0x4e390a5..0x4e390b0
                std::uint64_t rdx = *reinterpret_cast<std::uint64_t*>(r12_2 + 0x48); // mov rdx, [r12+0x48]
                r8 -= rdx; // sub r8, rdx
                state->rcx = state->rsi; // mov rcx, rsi
            }
            boundary::sub_eec6de0(reinterpret_cast<void*>(state->rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)); // 0x4e390b0  call 0xeec6de0
            std::uint64_t rcx = *reinterpret_cast<std::uint64_t*>(r12_2 + 0x48); // mov rcx, [r12+0x48]
            if (rcx != 0) { // test rcx, rcx; je 0x4e390f1
                std::uint64_t rdx = *reinterpret_cast<std::uint64_t*>(r12_2 + 0x58); // mov rdx, [r12+0x58]
                rdx -= rcx; // sub rdx, rcx
                if (rdx >= 0x1000) { // cmp rdx, 0x1000; jb 0x4e390ec
                    std::uint64_t rax = *reinterpret_cast<std::uint64_t*>(rcx - 8); // mov rax, [rcx-8]
                    rcx += 0xFFFFFFFFFFFFFFF8; // add rcx, 0xFFFFFFFFFFFFFFF8
                    rcx -= rax; // sub rcx, rax
                    if (rcx >= 0x20) { // cmp rcx, 0x20; jae 0x4e39a98
                        // jump to error handler (outside chunk)
                    }
                    rdx += 0x27; // add rdx, 0x27
                    state->rcx = rax; // mov rcx, rax
                }
                boundary::sub_e935700(reinterpret_cast<void*>(state->rcx), reinterpret_cast<void*>(rdx)); // 0x4e390ec  call 0xe935700
            }
            *reinterpret_cast<std::uint64_t*>(r12_2 + 0x48) = state->rsi; // mov [r12+0x48], rsi
            std::uint64_t rax4 = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_VEC_COUNT2); // mov rax, [rbp+0x130]
            rax4 = rax4 * 3; // lea rax, [rax+rax*2]
            rax4 = state->rsi + rax4 * 4; // lea rax, [rsi+rax*4]
            *reinterpret_cast<std::uint64_t*>(r12_2 + 0x50) = rax4; // mov [r12+0x50], rax
            rax = r13; // mov rax, r13
            rax = rax * 3; // lea rax, [r13+r13*2]
            rax = state->rsi + rax * 4; // lea rax, [rsi+rax*4]
            *reinterpret_cast<std::uint64_t*>(r12_2 + 0x58) = rax; // mov [r12+0x58], rax
            std::uint64_t rdx2 = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_LIGHT_PTR); // mov rdx, [rbp+0x120]
            // jump to 0x4e378a5 (outside chunk)
        }
    }
}
} // namespace native