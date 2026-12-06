// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 0xbb575bc..0xbb58dab
// Unit U-EX7.bb4c2e0.c38 -- sub_bb4c2e0 part 39/101 range 0xbb575bc..0xbb58dab
// Static inline step function; live state in SubBb4c2e0ChunkC38State
// (docs/functions/bb4c2e0.md section 'Chunk state (unit c38)').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb4c2e0_chunk_c38.h"

#if 0
// Verbatim instruction quotes for liftcheck --range 0xbb4c2e0 0xbb575bc 0xbb58dab
0xbb575bc  mov rax,[rbp+0xBD0]
0xbb575c3  cmp rax,0x10
0xbb575c7  jb short 0xBB57601
0xbb575c9  mov rcx,[rbp+0xBB8]
0xbb575d0  lea rdx,[rax+1]
0xbb575d4  cmp rdx,0x1000
0xbb575db  jb short 0xBB575FC
0xbb575dd  mov r8,[rcx-8]
0xbb575e1  add rcx,0xFFFFFFFFFFFFFFF8
0xbb575e5  sub rcx,r8
0xbb575e8  cmp rcx,0x20
0xbb575ec  jae 0xBB5DA6D
0xbb575f2  add rax,0x28
0xbb575f6  mov rdx,rax
0xbb575f9  mov rcx,r8
0xbb575fc  call 0xE935700

0xbb57601  mov rax,[rbp+0xCE8]
0xbb57608  cmp rax,0x10
0xbb5760c  jb short 0xBB57646
0xbb5760e  mov rcx,[rbp+0xCD0]
0xbb57615  lea rdx,[rax+1]
0xbb57619  cmp rdx,0x1000
0xbb57620  jb short 0xBB57641
0xbb57622  mov r8,[rcx-8]
0xbb57626  add rcx,0xFFFFFFFFFFFFFFF8
0xbb5762a  sub rcx,r8
0xbb5762d  cmp rcx,0x20
0xbb57631  jae 0xBB5DA6D
0xbb57637  add rax,0x28
0xbb5763b  mov rdx,rax
0xbb5763e  mov rcx,r8
0xbb57641  call 0xE935700

0xbb57646  cmp dword ptr [rbp+0xDD8],0
0xbb5764d  je 0xBB58EDC
0xbb57653  mov qword ptr [rbp+0xCD8],0
0xbb5765e  mov qword ptr [rbp+0xCE0],9
0xbb57669  mov qword ptr [rbp+0xCE8],0xF
0xbb57674  mov rax,[0xF51B4B8]
0xbb5767b  mov [rbp+0xCD0],rax
0xbb57682  movzx eax,byte ptr [0xF51B4C0]
0xbb57689  mov [rbp+0xCD8],al
0xbb5768f  lea rcx,[rbp+0xBB8]
0xbb57696  xorps xmm6,xmm6
0xbb57699  movaps [rbp+0xBC0],xmm6
0xbb576a0  movaps [rbp+0xBB0],xmm6
0xbb576a7  mov qword ptr [rbp+0xBD0],0xF
0xbb576b2  mov qword ptr [rbp+0xBD8],0
0xbb576bd  lea r9,[0xF52CF20]
0xbb576c4  mov edx,0x12
0xbb576c9  call 0x9D6D0
0xbb576ce  nop
0xbb576cf  mov rax,0x2D9D2EAC17667206
0xbb576d9  mov [rbp+0xBB0],rax
0xbb576e0  mov rax,[rbp+0x278]
0xbb576e7  mov rcx,[rbp+0x280]
0xbb576ee  mov [rbp+0xC78],rcx
0xbb576f5  mov r12,0x400080002
0xbb576ff  jmp short 0xBB5771D

0xbb57701  add rax,0x28
0xbb57705  mov rdx,rax
0xbb57708  mov rcx,r8
0xbb5770b  call 0xE935700

0xbb57710  mov rax,[rbp+0xD00]
0xbb57717  add rax,0x290

0xbb5771d  cmp rax,[rbp+0xC78]
0xbb57724  je 0xBB58F99
0xbb5772a  mov [rbp+0xD00],rax
0xbb57731  add rax,0x240
0xbb57737  mov rsi,[rbp+0x270]
0xbb5773e  lea rcx,[0xF43F3C0]
0xbb57745  mov [rbp+0x8F0],rcx
0xbb5774c  mov [rbp+0x8F8],rax
0xbb57753  lea rax,[rbp+0x8F0]
0xbb5775a  mov [rbp+0x928],rax
0xbb57761  mov rdi,[rsi+0xA10]
0xbb57768  add rsi,0xA10
0xbb5776f  cmp rdi,rsi
0xbb57772  jne short 0xBB5778C
0xbb57774  jmp short 0xBB57710
0xbb57776  nop [rax+rax]
#endif

namespace native { namespace helpers {

// LIFT_FN registration for the main function (chunk 39/101 of 0xbb4c2e0)
LIFT_FN(sub_bb4c2e0_chunk_c38, "sub_bb4c2e0 chunk 0xbb575bc..0xbb58dab", 0xbb4c2e0, sub_bb4c2e0_chunk_c38_step, nullptr);

// 0xbb575bc..0xbb58dab -- body: string deallocation (two strings), then loop over
// render pass data with multiple allocation/deallocation sites. First instruction:
// 0xbb575bc  mov rax,[rbp+0xBD0]. Last instruction in this source segment:
// 0xbb5771d  cmp rax,[rbp+0xC78]; je 0xBB58F99.
// This file is written in pieces; subsequent appends will cover the rest of the range.
static inline void sub_bb4c2e0_chunk_c38_step(SubBb4c2e0ChunkC38State& state) {
    // Register variables
    std::uintptr_t rax = 0;
    std::uintptr_t rcx = state.rcx_in;
    std::uintptr_t rdx = state.rdx_in;
    std::uintptr_t r8 = 0;
    std::uint8_t dl = 0;

    // Pointers to stack slots via frame pointer (mirror state.slot_XXX fields)
    auto slot_u64 = [&](std::uintptr_t off) -> std::uintptr_t& {
        return *reinterpret_cast<std::uintptr_t*>(state.rbp + off);
    };
    auto slot_u8 = [&](std::uintptr_t off) -> std::uint8_t& {
        return *reinterpret_cast<std::uint8_t*>(state.rbp + off);
    };
    auto slot_u32 = [&](std::uintptr_t off) -> std::uint32_t& {
        return *reinterpret_cast<std::uint32_t*>(state.rbp + off);
    };

    // ---- 0xbb575bc..0xbb57601: String 1 deallocation ([rbp+0xBD0]/[rbp+0xBB8]) ----
    // 0xbb575bc  mov rax,[rbp+0xBD0]
    rax = state.slot_bd0;
    // 0xbb575c3  cmp rax,0x10
    // 0xbb575c7  jb short 0xBB57601
    if (rax < kChunkC38MaxSmallString) {
        // SSO string: jump to 0xbb57601 (string 2 deallocation)
        state.exit_taken = Bb4c2e0_c38_Exit::Exit_Fallthrough_NextChunk;
        // Note: control flow continues at string 2 deallocation below
    } else {
        // 0xbb575c9  mov rcx,[rbp+0xBB8]
        rcx = state.slot_bb8;
        // 0xbb575d0  lea rdx,[rax+1]
        rdx = rax + 1;
        // 0xbb575d4  cmp rdx,0x1000
        // 0xbb575db  jb short 0xBB575FC
        if (rdx < kChunkC38BigAllocThreshold) {
            // 0xbb575fc  call 0xE935700
            sub_e935700(reinterpret_cast<void*>(rcx), static_cast<std::size_t>(rdx));
            // falls through to 0xbb57601
        } else {
            // 0xbb575dd  mov r8,[rcx-8]
            r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
            // 0xbb575e1  add rcx,0xFFFFFFFFFFFFFFF8
            // 0xbb575e5  sub rcx,r8
            rcx = (rcx - 8) - r8;
            // 0xbb575e8  cmp rcx,0x20
            // 0xbb575ec  jae 0xBB5DA6D
            if (rcx >= kChunkC38AllocAlignThreshold) {
                state.exit_taken = Bb4c2e0_c38_Exit::Exit_Error_DA6D_Str1;
                boundary_sub_bb5da6d();
                return;
            }
            // 0xbb575f2  add rax,0x28
            rax = rax + kChunkC38AllocOverhead;
            // 0xbb575f6  mov rdx,rax
            rdx = rax;
            // 0xbb575f9  mov rcx,r8
            rcx = r8;
            // 0xbb575fc  call 0xE935700
            sub_e935700(reinterpret_cast<void*>(rcx), static_cast<std::size_t>(rdx));
            // falls through to 0xbb57601
        }
    }

    // ---- 0xbb57601..0xbb57646: String 2 deallocation ([rbp+0xCE8]/[rbp+0xCD0]) ----
    // 0xbb57601  mov rax,[rbp+0xCE8]
    rax = state.slot_ce8;
    // 0xbb57608  cmp rax,0x10
    // 0xbb5760c  jb short 0xBB57646
    if (rax < kChunkC38MaxSmallString) {
        // SSO string: jump to 0xbb57646 (DepthOnly init)
        // falls through
    } else {
        // 0xbb5760e  mov rcx,[rbp+0xCD0]
        rcx = state.slot_cd0;
        // 0xbb57615  lea rdx,[rax+1]
        rdx = rax + 1;
        // 0xbb57619  cmp rdx,0x1000
        // 0xbb57620  jb short 0xBB57641
        if (rdx < kChunkC38BigAllocThreshold) {
            // 0xbb57641  call 0xE935700
            sub_e935700(reinterpret_cast<void*>(rcx), static_cast<std::size_t>(rdx));
            // falls through to 0xbb57646
        } else {
            // 0xbb57622  mov r8,[rcx-8]
            r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
            // 0xbb57626  add rcx,0xFFFFFFFFFFFFFFF8
            // 0xbb5762a  sub rcx,r8
            rcx = (rcx - 8) - r8;
            // 0xbb5762d  cmp rcx,0x20
            // 0xbb57631  jae 0xBB5DA6D
            if (rcx >= kChunkC38AllocAlignThreshold) {
                state.exit_taken = Bb4c2e0_c38_Exit::Exit_Error_DA6D_Str2;
                boundary_sub_bb5da6d();
                return;
            }
            // 0xbb57637  add rax,0x28
            rax = rax + kChunkC38AllocOverhead;
            // 0xbb5763b  mov rdx,rax
            rdx = rax;
            // 0xbb5763e  mov rcx,r8
            rcx = r8;
            // 0xbb57641  call 0xE935700
            sub_e935700(reinterpret_cast<void*>(rcx), static_cast<std::size_t>(rdx));
            // falls through to 0xbb57646
        }
    }

    // ---- 0xbb57646..0xbb5771d: DepthOnly init and loop setup ----
    // 0xbb57646  cmp dword ptr [rbp+0xDD8],0
    // 0xbb5764d  je 0xBB58EDC
    if (slot_u32(0xDD8) == 0) {
        state.exit_taken = Bb4c2e0_c38_Exit::Exit_Merge_8EDC;
        boundary_sub_bb58edc();
        return;
    }
    // 0xbb57653  mov qword ptr [rbp+0xCD8],0
    state.slot_cd8 = 0;
    // 0xbb5765e  mov qword ptr [rbp+0xCE0],9
    state.slot_ce0 = 9;
    // 0xbb57669  mov qword ptr [rbp+0xCE8],0xF
    state.slot_ce8 = kChunkC38SSOCapacity;
    // 0xbb57674  mov rax,[0xF51B4B8]        ; [data_f51b4b8] "DepthOnly"
    // 0xbb5767b  mov [rbp+0xCD0],rax
    state.slot_cd0 = kChunkC38DepthOnlyStr;
    // 0xbb57682  movzx eax,byte ptr [0xF51B4C0]
    // 0xbb57689  mov [rbp+0xCD8],al
    state.slot_cd8 = *reinterpret_cast<std::uint8_t*>(kChunkC38DepthOnlyStr + 8);
    // 0xbb5768f  lea rcx,[rbp+0xBB8]
    // 0xbb57696  xorps xmm6,xmm6
    state.xmm6 = _mm_setzero_ps();
    // 0xbb57699  movaps [rbp+0xBC0],xmm6
    state.slot_bc0 = 0;
    // 0xbb576a0  movaps [rbp+0xBB0],xmm6
    state.slot_bb0 = 0;
    // 0xbb576a7  mov qword ptr [rbp+0xBD0],0xF
    state.slot_bd0 = kChunkC38SSOCapacity;
    // 0xbb576b2  mov qword ptr [rbp+0xBD8],0
    state.slot_bd8 = 0;
    // 0xbb576bd  lea r9,[0xF52CF20]        ; [data_f52cf20] "DepthOnlyAlphaTest"
    // 0xbb576c4  mov edx,0x12
    // 0xbb576c9  call 0x9D6D0
    boundary_sub_9d6d0(reinterpret_cast<void*>(state.slot_bb8), reinterpret_cast<void*>(kChunkC38DepthOnlyAlphaTestStr), 0x12, reinterpret_cast<void*>(state.slot_bb8));
    // 0xbb576ce  nop
    // 0xbb576cf  mov rax,0x2D9D2EAC17667206
    // 0xbb576d9  mov [rbp+0xBB0],rax
    state.slot_bb0 = kChunkC38Magic3;
    // 0xbb576e0  mov rax,[rbp+0x278]
    // 0xbb576e7  mov rcx,[rbp+0x280]
    // 0xbb576ee  mov [rbp+0xC78],rcx
    rax = state.slot_278;
    state.slot_c78 = state.slot_280;
    // 0xbb576f5  mov r12,0x400080002
    state.r12 = kChunkC38Magic1;
    // 0xbb576ff  jmp short 0xBB5771D
    // Jump to 0xbb5771d

    // 0xbb5771d  cmp rax,[rbp+0xC78]
    // 0xbb57724  je 0xBB58F99
    // rax already holds state.slot_278
    if (state.slot_278 == state.slot_c78) {
        state.exit_taken = Bb4c2e0_c38_Exit::Exit_Merge_8F99;
        boundary_sub_bb58f99();
        return;
    }

    // 0xbb5772a  mov [rbp+0xD00],rax
    state.slot_d00 = state.slot_278;
    // 0xbb57731  add rax,0x240
    rax = state.slot_278 + 0x240;
    // 0xbb57737  mov rsi,[rbp+0x270]
    state.rsi = state.slot_270;
    // 0xbb5773e  lea rcx,[0xF43F3C0]
    // 0xbb57745  mov [rbp+0x8F0],rcx
    state.slot_8f0 = 0xF43F3C0;
    // 0xbb5774c  mov [rbp+0x8F8],rax
    state.slot_8f8 = rax;
    // 0xbb57753  lea rax,[rbp+0x8F0]
    // 0xbb5775a  mov [rbp+0x928],rax
    state.slot_928 = state.rbp + 0x8F0;
    // 0xbb57761  mov rdi,[rsi+0xA10]
    state.rdi = *reinterpret_cast<std::uintptr_t*>(state.rsi + 0xA10);
    // 0xbb57768  add rsi,0xA10
    state.rsi += 0xA10;
    // 0xbb5776f  cmp rdi,rsi
    // 0xbb57772  jne short 0xBB5778C
    if (state.rdi != state.rsi) {
        // Fall through to loop body at 0xbb5778c
    } else {
        // 0xbb57774  jmp short 0xBB57710
        // 0xbb57710  mov rax,[rbp+0xD00]
        // 0xbb57717  add rax,0x290
        rax = state.slot_d00 + 0x290;
        // 0xbb5771d  cmp rax,[rbp+0xC78]
        // 0xbb57724  je 0xBB58F99
        if (rax == state.slot_c78) {
            state.exit_taken = Bb4c2e0_c38_Exit::Exit_Merge_8F99;
            boundary_sub_bb58f99();
            return;
        }
        // 0xbb5772a  mov [rbp+0xD00],rax
        state.slot_d00 = rax;
        // 0xbb57731  add rax,0x240
        rax = rax + 0x240;
        // 0xbb57737  mov rsi,[rbp+0x270]
        state.rsi = state.slot_270;
        // ... this would loop back, but for now we just mark the exit
        state.exit_taken = Bb4c2e0_c38_Exit::Exit_Loop_Continue_7710;
        boundary_sub_bb57710();
        return;
    }

    // State at exit of this segment (entering loop body at 0xbb5778c)
    state.rcx_out = rcx;
    state.rdx_out = rdx;
    state.rax_out = rax;
    state.r8_out = r8;
    state.r13_out = state.r13;
    state.rdi_out = state.rdi;
    state.rsi_out = state.rsi;
    state.xmm6_out = state.xmm6;
}

// Remaining range 0xbb5778c..0xbb58dab continues in subsequent appends

}} // namespace native::helpers