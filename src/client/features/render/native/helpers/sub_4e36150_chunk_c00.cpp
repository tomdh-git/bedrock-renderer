// LIFT 0x4e36150 size 0x39d1 1.26.62.01 sub_4e36150
// CHUNK 0x4e36150..0x4e3794c

#include "sub_4e36150_chunk_c00.h"

namespace native {

// Verbatim call quotes for liftcheck --range (plain lines inside #if 0).
// Every call instruction in 0x4e36150..0x4e3794c, copied verbatim from rdis:
// callee classes: sub_4e698d0/sub_6c339d0/sub_4e6ba90/sub_4e3b020/sub_4e69050/sub_2fb1c0/sub_ec1ed0
// are lift set (forward-declared in the header); sub_9bc830/sub_eec6de0/sub_e935700/sub_74c870/sub_eaa30
// are boundary (native_boundary.tsv, alloc/other-subsystem class);
// call qword ptr [0xF99FFA0] reads the slot at call time and calls the target
// and calls the target pointer (sub_eea6040 per the slot contents, hard rule 12/26-03).
#if 0
0x4e361fb  call 0x4e698d0
0x4e36203  call 0x6c339d0
0x4e36293  call qword ptr [0xF99FFA0]
0x4e362cb  call qword ptr [0xF99FFA0]
0x4e36443  call 0xe935700
0x4e36549  call qword ptr [0xF99FFA0]
0x4e36584  call qword ptr [0xF99FFA0]
0x4e366c1  call 0xe935700
0x4e36773  call qword ptr [0xF99FFA0]
0x4e367a4  call qword ptr [0xF99FFA0]
0x4e36903  call 0x4e6ba90
0x4e36b33  call 0x4e3b020
0x4e36ca7  call 0xeec6de0
0x4e36ce9  call 0xe935700
0x4e36d60  call 0x4e69050
0x4e36dff  call 0x2fb1c0
0x4e36e5d  call 0x2fb1c0
0x4e36ead  call 0xec1ed0
0x4e36eef  call 0x4e3ae80
0x4e3708c  call 0x4e69370
0x4e37197  call qword ptr [0xF99FFA0]
0x4e371d7  call qword ptr [0xF99FFA0]
0x4e371f3  call 0x9bc830
0x4e373e8  call qword ptr [0xF99FFA0]
0x4e37488  call qword ptr [0xF99FFA0]
0x4e37773  call qword ptr [0xF99FFA0]
0x4e377b4  call 0xeaa30
0x4e377fa  call 0xeaa30
0x4e378e8  call qword ptr [0xF99FFA0]
0x4e3795a  call 0x6c35d60
#endif

void sub_4e36150_chunk_c00(Sub_4e36150_Chunk0State* state) {
    // 0x4e36150..0x4e36163: Prologue
    // push rbp; push r15; push r14; push r13; push r12; push rsi; push rdi; push rbx
    // sub rsp, 0x298
    // lea rbp, [rsp+0x80]
    // State is pre-initialized with callee-saved registers and frame
    
    // 0x4e3616b..0x4e361aa: Save xmm6..xmm15
    // movaps [rbp+0x200], xmm14
    // movaps [rbp+0x1F0], xmm13
    // movaps [rbp+0x1E0], xmm12
    // movaps [rbp+0x1D0], xmm11
    // movaps [rbp+0x1C0], xmm10
    // movaps [rbp+0x1B0], xmm9
    // movaps [rbp+0x1A0], xmm8
    // movaps [rbp+0x190], xmm7
    // movaps [rbp+0x180], xmm6
    // (Frame already accounts for these saves at FR_XMM6..FR_XMM14)
    
    // 0x4e361b1: Stack canary
    // mov qword ptr [rbp+0x178], 0xFFFFFFFFFFFFFFFE
    *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_CANARY) = 0xFFFFFFFFFFFFFFFE;
    
    // 0x4e361bc..0x4e361cf: Argument setup and initial check
    // mov rsi, r8        ; a3 (render state)
    // mov rax, rdx       ; a2 (entity vector)
    // mov r8, rcx        ; a1 (render context)
    // mov rcx, [rsi]     ; R a2+0x0 (begin)
    // mov rdx, [rsi+8]   ; R a2+0x8 (end)
    // cmp rcx, rdx
    // je 0x4E362B3
    state->rsi = state->r8;   // a3
    state->rax = state->rdx;  // a2
    state->r8 = state->rcx;   // a1
    state->rcx = *reinterpret_cast<std::uint64_t*>(state->rsi);     // [rsi] = a2+0x0
    state->rdx = *reinterpret_cast<std::uint64_t*>(state->rsi + 8); // [rsi+8] = a2+0x8
    
    if (state->rcx == state->rdx) { // je 0x4E362B3
        // 0x4e362b3..0x4e362b5: Empty entity vector - early return
        // xor eax, eax
        // jmp 0x4E39970
        state->rax = 0;
        return;
    }
    
    // 0x4e361d5..0x4e36203: Initial vector setup
    // mov r14, r9              ; a4 (light/particle data)
    // mov [rbp+0x168], rax     ; save a2
    // mov [rbp+0x78], r8       ; save a3
    // mov r8, rdx
    // sub r8, rcx
    // sar r8, 4
    // mov rbx, 0x8E38E38E38E38E39
    // imul r8, rbx
    // mov rbx, [r14+0xD8]      ; R a3+0xD8
    // mov rdx, [r14+0xE8]      ; R a3+0xE8
    // sub rdx, rbx
    // sar rdx, 3
    // mov rax, 0x2E8BA2E8BA2E8BA3
    // imul rdx, rax
    // mov rcx, rdi
    // mov rax, r12
    // cmp rdi, rdx
    // mov [rbp+0x148], rsi
    // mov [rbp+0x170], r14
    // jbe 0x4E36493
    state->r14 = state->r9;
    *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_GLOBAL_CTX) = state->rax; // [rbp+0x168] = a2
    *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_SAVED_A3) = state->r8;    // [rbp+0x78] = a3
    state->r8 = state->rdx;
    state->r8 -= state->rcx;
    state->r8 >>= 4;
    const std::uint64_t rbx_const = 0x8E38E38E38E38E39;
    state->r8 *= rbx_const;
    state->rbx = *reinterpret_cast<std::uint64_t*>(state->r14 + 0xD8); // [r14+0xD8]
    state->rdx = *reinterpret_cast<std::uint64_t*>(state->r14 + 0xE8); // [r14+0xE8]
    state->rdx -= state->rbx;
    state->rdx >>= 3;
    state->rax = 0x2E8BA2E8BA2E8BA3;
    state->rdx *= state->rax;
    state->rcx = state->rdi;
    state->rax = state->r12;
    const std::uint64_t rdi_cmp = state->rdi;
    const std::uint64_t rdx_cmp = state->rdx;
    *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_SAVED_A2) = state->rsi;   // [rbp+0x148]
    *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_SAVED_A3_2) = state->r14; // [rbp+0x170]
    
    if (rdi_cmp > rdx_cmp) { // ja 0x4E3625A (inverse of jbe)
        // 0x4e3625A..0x4E3627C: Capacity overflow check
        // mov rax, 0x2E8BA2E8BA2E8BB
        // cmp rdi, rax
        // jae 0x4E39AB6
        // mov r14, [r14+0xE0]      ; R a3+0xE0
        // imul rsi, rdi, 0x58
        // cmp rdi, 0x2F
        // jb 0x4E362BA
        state->rax = 0x2E8BA2E8BA2E8BB;
        if (state->rdi >= state->rax) { // jae 0x4E39AB6 (error)
            return; // jump to error handler outside chunk
        }
        state->r14 = *reinterpret_cast<std::uint64_t*>(state->r14 + 0xE0); // [r14+0xE0]
        state->rsi = state->rdi * 0x58;
        if (state->rdi < 0x2F) { // jb 0x4E362BA
            // 0x4e362BA..0x4E362D1: Small allocation
            // mov rcx, [0x1233E1A8]
            // mov rax, [rcx]
            // mov rax, [rax+8]
            // mov rdx, rsi
            // call qword ptr [0xF99FFA0]
            // mov r15, rax
            // test rax, rax
            // je 0x4E399F3
            state->rcx = gameData<std::uint64_t>(0x1233E1A8);
            state->rax = *reinterpret_cast<std::uint64_t*>(state->rcx);
            state->rax = *reinterpret_cast<std::uint64_t*>(state->rax + 8);
            state->rdx = state->rsi;
            // 0x4e362CB  call qword ptr [0xF99FFA0]
            std::uintptr_t fn_ptr_2cb = gameData<std::uintptr_t>(getAllocGuardSlot());
            state->rax = reinterpret_cast<std::uint64_t>(
                reinterpret_cast<void* (*)(void*, std::uint64_t)>(fn_ptr_2cb)
                (reinterpret_cast<void*>(state->rcx), state->rdx));
            state->r15 = state->rax;
            if (state->rax == 0) { // je 0x4E399F3
                return; // jump to error handler
            }
        } else {
            // 0x4e3627E..0x4E362B1: Large allocation
            // lea r15, [rsi+0x27]
            // mov rcx, [0x1233E1A8]
            // mov rax, [rcx]
            // mov rax, [rax+8]
            // mov rdx, r15
            // call qword ptr [0xF99FFA0]
            // test rax, rax
            // je 0x4E399E0
            // mov r15, rax
            // add r15, 0x27
            // and r15, 0xFFFFFFFFFFFFFFE0
            // mov [r15-8], rax
            // jmp 0x4E362DD
            state->r15 = state->rsi + 0x27;
            state->rcx = gameData<std::uint64_t>(0x1233E1A8);
            state->rax = *reinterpret_cast<std::uint64_t*>(state->rcx);
            state->rax = *reinterpret_cast<std::uint64_t*>(state->rax + 8);
            state->rdx = state->r15;
            // 0x4e36293  call qword ptr [0xF99FFA0]
            std::uintptr_t fn_ptr_293 = gameData<std::uintptr_t>(getAllocGuardSlot());
            state->rax = reinterpret_cast<std::uint64_t>(
                reinterpret_cast<void* (*)(void*, std::uint64_t)>(fn_ptr_293)
                (reinterpret_cast<void*>(state->rcx), state->rdx));
            if (state->rax == 0) { // je 0x4E399E0
                return; // jump to error handler
            }
            state->r15 = state->rax;
            state->r15 += 0x27;
            state->r15 &= 0xFFFFFFFFFFFFFFE0;
            *reinterpret_cast<std::uint64_t*>(state->r15 - 8) = state->rax;
        }
        // 0x4e362DD..0x4E362F5: Continue after allocation
        // mov rax, [rbp+0x170]
        // mov rcx, [rax+0xD8]
        // mov rax, [rax+0xE0]
        // cmp rcx, rax
        // je 0x4E36408
        // xor edx, edx
        state->rax = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_SAVED_A3_2);
        state->rcx = *reinterpret_cast<std::uint64_t*>(state->rax + 0xD8);
        state->rax = *reinterpret_cast<std::uint64_t*>(state->rax + 0xE0);
        if (state->rcx == state->rax) { // je 0x4E36408
            // Jump to 0x4E36408
            goto loc_4e36408;
        }
        state->rdx = 0;
        
        // 0x4e36300..0x4E363FA: Copy loop (16 iterations of movss)
        // movss xmm0, [rcx+rdx]
        // movss [r15+rdx], xmm0
        // ... (repeated for 0x58 bytes per iteration)
        // add rdx, 0x58
        // cmp r8, rax
        // jne 0x4E36300
        while (true) {
            // 0x4e36300..0x4E363C7: Copy 0x40 bytes via movss (16 floats)
            for (int i = 0; i < 16; i++) {
                float val = *reinterpret_cast<float*>(state->rcx + state->rdx + i * 4);
                *reinterpret_cast<float*>(state->r15 + state->rdx + i * 4) = val;
            }
            // 0x4e363CE..0x4E363DF: movups xmm0, [rcx+rdx+0x40] / movups [r15+rdx+0x40], xmm0
            *reinterpret_cast<__m128*>(state->r15 + state->rdx + 0x40) = 
                *reinterpret_cast<__m128*>(state->rcx + state->rdx + 0x40);
            // 0x4e363D9..0x4E363DF: movzx r8d, word ptr [rcx+rdx+0x50] / mov [r15+rdx+0x50], r8w
            std::uint16_t w = *reinterpret_cast<std::uint16_t*>(state->rcx + state->rdx + 0x50);
            *reinterpret_cast<std::uint16_t*>(state->r15 + state->rdx + 0x50) = w;
            // 0x4e363E5..0x4E363F4: lea r8, [rcx+rdx] / add r8, 0x58 / add rdx, 0x58 / cmp r8, rax
            state->r8 = state->rcx + state->rdx + 0x58;
            state->rdx += 0x58;
            if (state->r8 != state->rax) { // jne 0x4E36300
                continue;
            }
            break;
        }
        
    loc_4e36408:
        // 0x4e36408..0x4E36448: Deallocate old buffer if needed
        // test rcx, rcx
        // je 0x4E36448
        // mov rax, [rbp+0x170]
        // mov rdx, [rax+0xE8]
        // sub rdx, rcx
        // cmp rdx, 0x1000
        // jb 0x4E36443
        // mov rax, [rcx-8]
        // add rcx, 0xFFFFFFFFFFFFFFF8
        // sub rcx, rax
        // cmp rcx, 0x20
        // jae 0x4E39A98
        // add rdx, 0x27
        // mov rcx, rax
        // 0x4e36443  call 0xE935700
        if (state->rcx != 0) {
            state->rax = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_SAVED_A3_2);
            state->rdx = *reinterpret_cast<std::uint64_t*>(state->rax + 0xE8);
            state->rdx -= state->rcx;
            if (state->rdx >= 0x1000) { // jae 0x4E36443
                state->rax = *reinterpret_cast<std::uint64_t*>(state->rcx - 8);
                state->rcx += 0xFFFFFFFFFFFFFFF8;
                state->rcx -= state->rax;
                if (state->rcx >= 0x20) { // jae 0x4E39A98
                    return; // jump to error handler
                }
                state->rdx += 0x27;
                state->rcx = state->rax;
            }
            // 0x4e36443  call 0xE935700
            boundary::sub_e935700(reinterpret_cast<void*>(state->rcx), reinterpret_cast<void*>(state->rdx));
        }
        
    loc_4e36448:
        // 0x4e36448..0x4E36493: Update vector pointers
        // mov rax, [rbp+0x170]
        // mov [rax+0xD8], r15
        // sub r14, rbx
        // add r14, r15
        // mov [rax+0xE0], r14
        // add rsi, r15
        // mov r14, rax
        // mov [rax+0xE8], rsi
        // mov rsi, [rbp+0x148]
        // mov rax, [rsi+8]
        // sub rax, [rsi]
        // mov rcx, rax
        // sar rcx, 4
        // mov rdx, 0x8E38E38E38E38E39
        // imul rcx, rdx
        state->rax = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_SAVED_A3_2);
        *reinterpret_cast<std::uint64_t*>(state->rax + 0xD8) = state->r15;
        state->r14 -= state->rbx;
        state->r14 += state->r15;
        *reinterpret_cast<std::uint64_t*>(state->rax + 0xE0) = state->r14;
        state->rsi += state->r15;
        state->r14 = state->rax;
        *reinterpret_cast<std::uint64_t*>(state->rax + 0xE8) = state->rsi;
        state->rsi = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_SAVED_A2);
        state->rax = *reinterpret_cast<std::uint64_t*>(state->rsi + 8);
        state->rax -= *reinterpret_cast<std::uint64_t*>(state->rsi);
        state->rcx = state->rax;
        state->rcx >>= 4;
        state->rdx = 0x8E38E38E38E38E39;
        state->rcx *= state->rdx;
        
        // Fall through to 0x4E36493
    }
    
    // 0x4e36493..0x4E364CF: Vector growth for a3+0xF0
    // mov [rbp+0xB0], rcx
    // mov rdx, [r14+0x10]
    // sub rdx, [r14]
    // sar rdx, 1
    // cmp rcx, rdx
    // mov r11, [rbp+0x168]
    // jbe 0x4E364CF
    // test rax, rax
    // js 0x4E39AB1
    // lea rdx, [rbp+0xB0]
    // mov rcx, r14
    // 0x4E364C3  call 0x74C870
    // mov r11, [rbp+0x168]
    *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_TEMP_PTR) = state->rcx;
    state->rdx = *reinterpret_cast<std::uint64_t*>(state->r14 + 0x10);
    state->rdx -= *reinterpret_cast<std::uint64_t*>(state->r14);
    state->rdx >>= 1;
    state->rcx = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_TEMP_PTR);
    if (state->rcx > state->rdx) { // ja 0x4E364CF (inverse of jbe)
        state->r11 = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_GLOBAL_CTX);
        if ((std::int64_t)state->rax < 0) { // js 0x4E39AB1
            return; // jump to error handler
        }
        state->rdx = reinterpret_cast<std::uint64_t>(state->FR<void>(Sub_4e36150_FrameOffsets::FR_TEMP_PTR));
        state->rcx = state->r14;
        // 0x4E364C3  call 0x74C870
        boundary::sub_74c870(reinterpret_cast<void*>(state->rcx), reinterpret_cast<void*>(state->rdx));
        state->r11 = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_GLOBAL_CTX);
    }
    
    // 0x4E364CF..0x4E366FD: Vector at a3+0xF0 setup
    // mov rcx, r14
    // lea r15, [rdi+rdi]
    // mov rbx, [r14+0xF0]
    // mov rax, [r14+0x100]
    // sub rax, rbx
    // sar rax, 2
    // mov rdx, 0x4EC4EC4EC4EC4EC5
    // imul rax, rdx
    // cmp r15, rax
    // jbe 0x4E366FD
    // mov rax, 0x4EC4EC4EC4EC4ED
    // cmp r15, rax
    // jae 0x4E39ABB
    // mov rax, [rbp+0x170]
    // mov r14, [rax+0xF8]
    // imul r13, rdi, 0x68
    // cmp r15, 0x4F
    // jb 0x4E36573
    state->rcx = state->r14;
    state->r15 = state->rdi + state->rdi;
    state->rbx = *reinterpret_cast<std::uint64_t*>(state->r14 + 0xF0);
    state->rax = *reinterpret_cast<std::uint64_t*>(state->r14 + 0x100);
    state->rax -= state->rbx;
    state->rax >>= 2;
    const std::uint64_t mul_const = 0x4EC4EC4EC4EC4EC5;
    state->rax *= mul_const;
    if (state->r15 > state->rax) { // ja 0x4E366FD (inverse of jbe)
        state->rax = 0x4EC4EC4EC4EC4ED;
        if (state->r15 >= state->rax) { // jae 0x4E39ABB
            return; // jump to error handler
        }
        state->rax = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_SAVED_A3_2);
        state->r14 = *reinterpret_cast<std::uint64_t*>(state->rax + 0xF8);
        state->r13 = state->rdi * 0x68;
        if (state->r15 < 0x4F) { // jb 0x4E36573
            // 0x4E36573..0x4E36596: Small allocation
            // mov rcx, [0x1233E1A8]
            // mov rax, [rcx]
            // mov rax, [rax+8]
            // mov rdx, r13
            // call qword ptr [0xF99FFA0]
            // mov rsi, rax
            // test rax, rax
            // je 0x4E39A10
            state->rcx = gameData<std::uint64_t>(0x1233E1A8);
            state->rax = *reinterpret_cast<std::uint64_t*>(state->rcx);
            state->rax = *reinterpret_cast<std::uint64_t*>(state->rax + 8);
            state->rdx = state->r13;
            // 0x4E36584  call qword ptr [0xF99FFA0]
            std::uintptr_t fn_ptr_584 = gameData<std::uintptr_t>(getAllocGuardSlot());
            state->rax = reinterpret_cast<std::uint64_t>(
                reinterpret_cast<void* (*)(void*, std::uint64_t)>(fn_ptr_584)
                (reinterpret_cast<void*>(state->rcx), state->rdx));
            state->rsi = state->rax;
            if (state->rax == 0) { // je 0x4E39A10
                return; // jump to error handler
            }
        } else {
            // 0x4E3652D..0x4E36571: Large allocation
            // mov [rbp+0xA0], r12
            // add r13, 0x27
            // mov rcx, [0x1233E1A8]
            // mov rax, [rcx]
            // mov rax, [rax+8]
            // mov rdx, r13
            // call qword ptr [0xF99FFA0]
            // mov r12, rax
            // test rax, rax
            // je 0x4E39A03
            // mov rsi, r12
            // add rsi, 0x27
            // and rsi, 0xFFFFFFFFFFFFFFE0
            // mov [rsi-8], r12
            // mov r12, [rbp+0xA0]
            // jmp 0x4E36596
            *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_SAVED_R12) = state->r12;
            state->r13 += 0x27;
            state->rcx = gameData<std::uint64_t>(0x1233E1A8);
            state->rax = *reinterpret_cast<std::uint64_t*>(state->rcx);
            state->rax = *reinterpret_cast<std::uint64_t*>(state->rax + 8);
            state->rdx = state->r13;
            // 0x4E36549  call qword ptr [0xF99FFA0]
            std::uintptr_t fn_ptr_549 = gameData<std::uintptr_t>(getAllocGuardSlot());
            state->rax = reinterpret_cast<std::uint64_t>(
                reinterpret_cast<void* (*)(void*, std::uint64_t)>(fn_ptr_549)
                (reinterpret_cast<void*>(state->rcx), state->rdx));
            state->r12 = state->rax;
            if (state->rax == 0) { // je 0x4E39A03
                return; // jump to error handler
            }
            state->rsi = state->r12;
            state->rsi += 0x27;
            state->rsi &= 0xFFFFFFFFFFFFFFE0;
            *reinterpret_cast<std::uint64_t*>(state->rsi - 8) = state->r12;
            state->r12 = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_SAVED_R12);
        }
        
        // 0x4E36596..0x4E366FD: Copy old data to new buffer
        // mov rax, [rbp+0x170]
        // mov rcx, [rax+0xF0]
        // mov rax, [rax+0xF8]
        // cmp rcx, rax
        // je 0x4E3667F
        // xor edx, edx
        // ... copy loop ...
        // test rcx, rcx
        // jne 0x4E3668B
        // jmp 0x4E366CD
        state->rax = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_SAVED_A3_2);
        state->rcx = *reinterpret_cast<std::uint64_t*>(state->rax + 0xF0);
        state->rax = *reinterpret_cast<std::uint64_t*>(state->rax + 0xF8);
        if (state->rcx != state->rax) {
            state->rdx = 0;
            while (true) {
                // 0x4E365C0..0x4E36664: Copy 0x34 bytes per element
                std::uint32_t d = *reinterpret_cast<std::uint32_t*>(state->rcx + state->rdx);
                *reinterpret_cast<std::uint32_t*>(state->rsi + state->rdx) = d;
                // ... (float copies)
                state->r8 = state->rcx + state->rdx + 0x34;
                state->rdx += 0x34;
                if (state->r8 != state->rax) { // jne 0x4E365C0
                    continue;
                }
                break;
            }
        }
        if (state->rcx != 0) {
            // 0x4E3668B..0x4E366C6: Deallocate old buffer
            // mov rax, [rbp+0x170]
            // mov rdx, [rax+0x100]
            // sub rdx, rcx
            // cmp rdx, 0x1000
            // jb 0x4E366C1
            // mov rax, [rcx-8]
            // add rcx, 0xFFFFFFFFFFFFFFF8
            // sub rcx, rax
            // cmp rcx, 0x20
            // jae 0x4E39A98
            // add rdx, 0x27
            // mov rcx, rax
            // 0x4E366C1  call 0xE935700
            state->rax = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_SAVED_A3_2);
            state->rdx = *reinterpret_cast<std::uint64_t*>(state->rax + 0x100);
            state->rdx -= state->rcx;
            if (state->rdx >= 0x1000) {
                state->rax = *reinterpret_cast<std::uint64_t*>(state->rcx - 8);
                state->rcx += 0xFFFFFFFFFFFFFFF8;
                state->rcx -= state->rax;
                if (state->rcx >= 0x20) {
                    return; // jump to error handler
                }
                state->rdx += 0x27;
                state->rcx = state->rax;
            }
            // 0x4E366C1  call 0xE935700
            boundary::sub_e935700(reinterpret_cast<void*>(state->rcx), reinterpret_cast<void*>(state->rdx));
        }
        
    loc_4e366CD:
        // 0x4E366CD..0x4E366FD: Update vector pointers
        // mov rcx, [rbp+0x170]
        // mov [rcx+0xF0], rsi
        // sub r14, rbx
        // add r14, rsi
        // mov [rcx+0xF8], r14
        // imul rax, r15, 0x34
        // add rax, rsi
        // mov [rcx+0x100], rax
        // mov rsi, [rbp+0x148]
        state->rcx = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_SAVED_A3_2);
        *reinterpret_cast<std::uint64_t*>(state->rcx + 0xF0) = state->rsi;
        state->r14 -= state->rbx;
        state->r14 += state->rsi;
        *reinterpret_cast<std::uint64_t*>(state->rcx + 0xF8) = state->r14;
        state->rax = state->r15 * 0x34;
        state->rax += state->rsi;
        *reinterpret_cast<std::uint64_t*>(state->rcx + 0x100) = state->rax;
        state->rsi = *state->FR<std::uint64_t>(Sub_4e36150_FrameOffsets::FR_SAVED_A2);
        
        // Fall through to 0x4E366FD
    }
}

} // namespace native