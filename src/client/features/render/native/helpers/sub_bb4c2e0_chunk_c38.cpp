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
    std::uintptr_t _ret = 0;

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
                native::Boundary<void>{"sub_bb5da6d"}();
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
                native::Boundary<void>{"sub_bb5da6d"}();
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
        state.exit_taken = Bb4c2e0_c38_Exit::Exit_Loop_Exit_8EDC;
        native::Boundary<void>{"sub_bb58edc"}();
        return;
    }
    // 0xbb57653  mov qword ptr [rbp+0xCD8],0
    slot_u64(0xCD8) = 0;
    // 0xbb5765e  mov qword ptr [rbp+0xCE0],9
    slot_u64(0xCE0) = 9;
    // 0xbb57669  mov qword ptr [rbp+0xCE8],0xF
    state.slot_ce8 = kChunkC38SSOCapacity;
    // 0xbb57674  mov rax,[0xF51B4B8]        ; [data_f51b4b8] "DepthOnly"
    // 0xbb5767b  mov [rbp+0xCD0],rax
    state.slot_cd0 = *reinterpret_cast<std::uintptr_t*>(native::imageBase() + kChunkC38DepthOnlyStr);
    // 0xbb57682  movzx eax,byte ptr [0xF51B4C0]
    // 0xbb57689  mov [rbp+0xCD8],al
    slot_u8(0xCD8) = *reinterpret_cast<std::uint8_t*>(native::imageBase() + kChunkC38DepthOnlyStr + 8);
    // 0xbb5768f  lea rcx,[rbp+0xBB8]
    // 0xbb57696  xorps xmm6,xmm6
    state.xmm6 = _mm_setzero_ps();
    // 0xbb57699  movaps [rbp+0xBC0],xmm6
    slot_u64(0xBC0) = 0;
    // 0xbb576a0  movaps [rbp+0xBB0],xmm6
    state.slot_bb0 = 0;
    // 0xbb576a7  mov qword ptr [rbp+0xBD0],0xF
    state.slot_bd0 = kChunkC38SSOCapacity;
    // 0xbb576b2  mov qword ptr [rbp+0xBD8],0
    slot_u64(0xBD8) = 0;
    // 0xbb576bd  lea r9,[0xF52CF20]        ; [data_f52cf20] "DepthOnlyAlphaTest"
    // 0xbb576c4  mov edx,0x12
    // 0xbb576c9  call 0x9D6D0
    native::Boundary<void, void*, void*, std::size_t, void*>{"sub_9d6d0"}(reinterpret_cast<void*>(state.slot_bb8), reinterpret_cast<void*>(native::imageBase() + kChunkC38DepthOnlyAlphaTestStr), 0x12, reinterpret_cast<void*>(state.slot_bb8));
    // 0xbb576ce  nop
    // 0xbb576cf  mov rax,0x2D9D2EAC17667206
    // 0xbb576d9  mov [rbp+0xBB0],rax
    state.slot_bb0 = kChunkC38Magic3;
    // 0xbb576e0  mov rax,[rbp+0x278]
    // 0xbb576e7  mov rcx,[rbp+0x280]
    // 0xbb576ee  mov [rbp+0xC78],rcx
    rax = slot_u64(0x278);
    slot_u64(0xC78) = slot_u64(0x280);
    // 0xbb576f5  mov r12,0x400080002
    state.r12 = kChunkC38Magic1;
    // 0xbb576ff  jmp short 0xBB5771D
    // Jump to 0xbb5771d

    // 0xbb5771d  cmp rax,[rbp+0xC78]
    // 0xbb57724  je 0xBB58F99
    // rax already holds state.slot_278
    if (slot_u64(0x278) == slot_u64(0xC78)) {
        state.exit_taken = Bb4c2e0_c38_Exit::Exit_Merge_8F99;
        native::Boundary<void>{"sub_bb58f99"}();
        return;
    }

    // 0xbb5772a  mov [rbp+0xD00],rax
    slot_u64(0xD00) = slot_u64(0x278);
    // 0xbb57731  add rax,0x240
    rax = slot_u64(0x278) + 0x240;
    // 0xbb57737  mov rsi,[rbp+0x270]
    state.rsi = state.slot_270;
    // 0xbb5773e  lea rcx,[0xF43F3C0]
    // 0xbb57745  mov [rbp+0x8F0],rcx
    state.slot_8f0 = native::imageBase() + 0xF43F3C0;
    // 0xbb5774c  mov [rbp+0x8F8],rax
    slot_u64(0x8F8) = rax;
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
        if (rax == slot_u64(0xC78)) {
            state.exit_taken = Bb4c2e0_c38_Exit::Exit_Merge_8F99;
            native::Boundary<void>{"sub_bb58f99"}();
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
        native::Boundary<void>{"sub_bb57710"}();
        return;
    }

    // ---- 0xbb5778c..0xbb57940: inner loop over render pass elements ----
bb5778c:
    // 0xbb5778c  mov rbx,[rdi+0x10]
    state.rbx = *reinterpret_cast<std::uintptr_t*>(state.rdi + 0x10);
    // 0xbb57790  mov r14,[rdi+0x18]
    state.r14 = *reinterpret_cast<std::uintptr_t*>(state.rdi + 0x18);
    // 0xbb57794  cmp rbx,r14
    // 0xbb57797  je short 0xBB57780
    if (state.rbx == state.r14) goto bb57780;
    // 0xbb57799  lea r15,[rdi+0x28]
    state.r15 = state.rdi + 0x28;
    // 0xbb5779d  jmp short 0xBB577AC
    goto bb577ac;
bb57780:
    // 0xbb57780  mov rdi,[rdi]
    state.rdi = *reinterpret_cast<std::uintptr_t*>(state.rdi);
    // 0xbb57783  cmp rdi,rsi
    // 0xbb57786  je 0xBB58EAD
    if (state.rdi == state.rsi) { state.exit_taken = Bb4c2e0_c38_Exit::Exit_Loop_Exit_8EAD; native::Boundary<void>{"sub_bb58ead"}(); return; }
    // 0xbb5778c  mov rbx,[rdi+0x10]
    state.rbx = *reinterpret_cast<std::uintptr_t*>(state.rdi + 0x10);
    // 0xbb57790  mov r14,[rdi+0x18]
    state.r14 = *reinterpret_cast<std::uintptr_t*>(state.rdi + 0x18);
    // 0xbb57794  cmp rbx,r14
    // 0xbb57797  je short 0xBB57780
    if (state.rbx == state.r14) goto bb57780;
    // 0xbb57799  lea r15,[rdi+0x28]
    state.r15 = state.rdi + 0x28;
    // 0xbb5779d  jmp short 0xBB577AC
    goto bb577ac;
bb577a0:
    // 0xbb577a0  add rbx,0xC8
    state.rbx += 0xC8;
    // 0xbb577a7  cmp rbx,r14
    // 0xbb577aa  je short 0xBB57780
    if (state.rbx == state.r14) goto bb57780;
bb577ac:
    // 0xbb577ac  mov rax,[rbx]
    rax = *reinterpret_cast<std::uintptr_t*>(state.rbx);
    // 0xbb577af  not rax
    rax = ~rax;
    // 0xbb577b2  test rax,r12
    // 0xbb577b5  jne short 0xBB577A0
    if ((rax & state.r12) != 0) goto bb577a0;
    // 0xbb577b7  mov rcx,[rbp+0x928]
    rcx = slot_u64(0x928);
    // 0xbb577be  test rcx,rcx
    // 0xbb577c1  je short 0xBB57810
    if (rcx == 0) goto bb57810;
    // 0xbb577c3  mov [rbp+0x340],rbx
    slot_u64(0x340) = state.rbx;
    // 0xbb577ca  mov [rbp+0x348],r15
    slot_u64(0x348) = state.r15;
    // 0xbb577d1  mov rax,[rcx]
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    // 0xbb577d4  mov rax,[rax+0x10]
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x10);
    // 0xbb577d8  lea rdx,[rbp+0x340]
    rdx = state.rbp + 0x340;
    // 0xbb577df  call qword ptr [0xF99FFA0]   (thunk: jmp rax; rax already holds vtable[0x10])
    _ret = reinterpret_cast<std::uintptr_t>(
        reinterpret_cast<void*(__cdecl*)(void*, void*)>(rax)(
            reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    // 0xbb577e5  nop
    // 0xbb577e6  test al,al
    // 0xbb577e8  je short 0xBB577A0
    if ((_ret & 0xFF) == 0) goto bb577a0;
    // 0xbb577ea  mov rcx,[rbp+0x928]
    rcx = slot_u64(0x928);
    // 0xbb577f1  test rcx,rcx
    // 0xbb577f4  je short 0xBB57810
    if (rcx == 0) goto bb57810;
    // 0xbb577f6  mov rax,[rcx]
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    // 0xbb577f9  lea rdx,[rbp+0x8F0]
    rdx = state.rbp + 0x8F0;
    // 0xbb57800  cmp rcx,rdx
    // 0xbb57803  setne dl
    dl = (rcx != rdx) ? 1u : 0u;
    // 0xbb57806  mov rax,[rax+0x20]
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x20);
    // 0xbb5780a  call qword ptr [0xF99FFA0]   (thunk: jmp rax; rax already holds vtable[0x20])
    reinterpret_cast<void(__cdecl*)(void*, std::uint8_t)>(rax)(
        reinterpret_cast<void*>(rcx), dl);
    // 0xbb57810  mov r13,[rbp+0x270]
bb57810:
    (void)0;

    // State at exit of this segment
    state.rcx_out = rcx;
    state.rdx_out = rdx;
    state.rax_out = rax;
    state.r8_out = r8;
    state.r13_out = state.r13;
    state.rdi_out = state.rdi;
    state.rsi_out = state.rsi;
    state.xmm6_out = state.xmm6;
}

}} // namespace native::helpers
#if 0
// Verbatim instruction quotes for the remainder of the chunk 0xbb5778c..0xbb58dab
0xbb5778c  mov rbx,[rdi+0x10]
0xbb57790  mov r14,[rdi+0x18]
0xbb57794  cmp rbx,r14
0xbb57797  je short 0xBB57780                            ; -> loc_bb57780
0xbb57799  lea r15,[rdi+0x28]
0xbb5779d  jmp short 0xBB577AC                           ; -> loc_bb577ac
0xbb5779f  nop
0xbb577a0  add rbx,0xC8
0xbb577a7  cmp rbx,r14
0xbb577aa  je short 0xBB57780                            ; -> loc_bb57780
0xbb577ac  mov rax,[rbx]
0xbb577af  not rax
0xbb577b2  test rax,r12
0xbb577b5  jne short 0xBB577A0                           ; -> loc_bb577a0
0xbb577b7  mov rcx,[rbp+0x928]
0xbb577be  test rcx,rcx
0xbb577c1  je short 0xBB57810                            ; -> loc_bb57810
0xbb577c3  mov [rbp+0x340],rbx
0xbb577ca  mov [rbp+0x348],r15
0xbb577d1  mov rax,[rcx]
0xbb577d4  mov rax,[rax+0x10]
0xbb577d8  lea rdx,[rbp+0x340]
0xbb577df  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb577e5  nop
0xbb577e6  test al,al
0xbb577e8  je short 0xBB577A0                            ; -> loc_bb577a0
0xbb577ea  mov rcx,[rbp+0x928]
0xbb577f1  test rcx,rcx
0xbb577f4  je short 0xBB57810                            ; -> loc_bb57810
0xbb577f6  mov rax,[rcx]
0xbb577f9  lea rdx,[rbp+0x8F0]
0xbb57800  cmp rcx,rdx
0xbb57803  setne dl
0xbb57806  mov rax,[rax+0x20]
0xbb5780a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb57810  mov r13,[rbp+0x270]
0xbb57817  mov rsi,[r13+0xA10]
0xbb5781e  mov rax,[r13+0xA78]
0xbb57825  mov r15,[rax]
0xbb57828  add r15,0x40
0xbb5782c  add r13,0xA10
0xbb57833  cmp rsi,r13
0xbb57836  mov [rbp+0xCC8],r15
0xbb5783d  je 0xBB57960                                  ; -> loc_bb57960
0xbb57843  mov rax,rsi
0xbb57846  xor edi,edi
0xbb57848  mov rbx,[rbp+0xD00]
0xbb5784f  lea r14,[rbp+0x930]
0xbb57856  mov r12,0x402087002
0xbb57860  mov rdx,0x8F5C28F5C28F5C29
0xbb5786a  nop [rax+rax]
0xbb57870  mov rcx,[rax+0x18]
0xbb57874  sub rcx,[rax+0x10]
0xbb57878  mov rax,[rax]
0xbb5787b  sar rcx,3
0xbb5787f  imul rcx,rdx
0xbb57883  add rdi,rcx
0xbb57886  cmp rax,r13
0xbb57889  jne short 0xBB57870                           ; -> loc_bb57870
0xbb5788b  mov rax,[r15]
0xbb5788e  mov [rbp+0xD18],rax
0xbb57895  test rdi,rdi
0xbb57898  je 0xBB57989                                  ; -> loc_bb57989
0xbb5789e  mov rax,0xAAAAAAAAAAAAAAB
0xbb578a8  cmp rdi,rax
0xbb578ab  jae 0xBB5DB5B                                 ; -> sub_bb5db5b
0xbb578b1  lea rax,[rdi*8]
0xbb578b9  lea r8,[rax+rax*2]
0xbb578bd  mov rax,[rbp+0xD18]
0xbb578c4  mov rcx,[rax]
0xbb578c7  mov r9d,1
0xbb578cd  lea rdx,[rbp+0x340]
0xbb578d4  call 0xA78940                                 ; -> sub_a78940
0xbb578d9  nop
0xbb578da  mov rdx,[rbp+0x350]
0xbb578e1  mov rax,[rbp+0x340]
0xbb578e8  mov rsi,[rbp+0x348]
0xbb578ef  mov rbx,[rax]
0xbb578f2  test rsi,rsi
0xbb578f5  je short 0xBB57940                            ; -> loc_bb57940
0xbb578f7  lock dec dword ptr [rsi+8]
0xbb578fb  jne short 0xBB57940                           ; -> loc_bb57940
0xbb578fd  mov rax,[rsi]
0xbb57900  mov rax,[rax]
0xbb57903  mov rcx,rsi
0xbb57906  mov [rbp+0xD10],rdx
0xbb5790d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb57913  mov rdx,[rbp+0xD10]
0xbb5791a  lock dec dword ptr [rsi+0xC]
0xbb5791e  jne short 0xBB57940                           ; -> loc_bb57940
0xbb57920  mov rax,[rsi]
0xbb57923  mov rax,[rax+8]
0xbb57927  mov rcx,rsi
0xbb5792a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb57930  mov rdx,[rbp+0xD10]
0xbb57937  nop [rax+rax]
0xbb57940  mov rcx,rbx
0xbb57943  add rcx,rdx
0xbb57946  lea rax,[rdi+rdi*2]
0xbb5794a  lea r15,[rcx+rax*8]
0xbb5794e  mov rsi,[r13]
0xbb57952  mov rbx,[rbp+0xD00]
0xbb57959  jmp short 0xBB5798E                           ; -> loc_bb5798e
0xbb5795b  nop [rax+rax]
0xbb57960  mov rax,[r15]
0xbb57963  mov [rbp+0xD18],rax
0xbb5796a  xor r15d,r15d
0xbb5796d  xor ecx,ecx
0xbb5796f  mov rbx,[rbp+0xD00]
0xbb57976  lea r14,[rbp+0x930]
0xbb5797d  mov r12,0x402087002
0xbb57987  jmp short 0xBB5798E                           ; -> loc_bb5798e
0xbb57989  xor r15d,r15d
0xbb5798c  xor ecx,ecx
0xbb5798e  mov rax,r13
0xbb57991  mov [rbp+0xD20],rcx
0xbb57998  mov r13,rcx
0xbb5799b  mov [rbp+0xCB8],rax
0xbb579a2  cmp rsi,rax
0xbb579a5  jne short 0xBB579C0                           ; -> loc_bb579c0
0xbb579a7  jmp 0xBB57CA0                                 ; -> loc_bb57ca0
0xbb579ac  nop [rax]
0xbb579b0  mov rsi,[rsi]
0xbb579b3  cmp rsi,[rbp+0xCB8]
0xbb579ba  je 0xBB57BC0                                  ; -> loc_bb57bc0
0xbb579c0  mov rdi,[rsi+0x10]
0xbb579c4  mov rax,[rsi+0x18]
0xbb579c8  mov [rbp+0xD10],rax
0xbb579cf  cmp rdi,rax
0xbb579d2  je short 0xBB579B0                            ; -> loc_bb579b0
0xbb579d4  lea rax,[rsi+0x28]
0xbb579d8  mov [rbp+0xD08],rax
0xbb579df  mov [rbp+0xCB0],rsi
0xbb579e6  jmp short 0xBB57A14                           ; -> loc_bb57a14
0xbb579e8  nop [rax+rax]
0xbb579f0  mov [r13],rax
0xbb579f4  movups xmm0,[rbp+0x640]
0xbb579fb  movups [r13+8],xmm0
0xbb57a00  add r13,0x18
0xbb57a04  add rdi,0xC8
0xbb57a0b  cmp rdi,[rbp+0xD10]
0xbb57a12  je short 0xBB579B0                            ; -> loc_bb579b0
0xbb57a14  mov rax,[rdi]
0xbb57a17  not rax
0xbb57a1a  test rax,r12
0xbb57a1d  jne short 0xBB57A04                           ; -> loc_bb57a04
0xbb57a1f  mov [rbp+0x640],rdi
0xbb57a26  mov rax,[rbp+0xD08]
0xbb57a2d  mov [rbp+0x648],rax
0xbb57a34  mov rcx,[rbx+0x240]
0xbb57a3b  mov rdx,[rbx+0x248]
0xbb57a42  cmp rcx,rdx
0xbb57a45  je short 0xBB57A70                            ; -> loc_bb57a70
0xbb57a47  test byte ptr [rdi],1
0xbb57a4a  je short 0xBB57A70                            ; -> loc_bb57a70
0xbb57a4c  mov rax,[rsi+0x8B0]
0xbb57a53  test rax,rax
0xbb57a56  je short 0xBB57A70                            ; -> loc_bb57a70
0xbb57a58  movzx r8d,word ptr [rdi+0x10]
0xbb57a5d  movzx r8d,word ptr [rax+r8*2]
0xbb57a62  call 0xE93B480                                ; -> sub_e93b480
0xbb57a67  cmp rax,[rbx+0x248]
0xbb57a6e  je short 0xBB57A04                            ; -> loc_bb57a04
0xbb57a70  mov rcx,r14
0xbb57a73  lea rdx,[rbp+0x640]
0xbb57a7a  call 0x56894C0                                ; -> sub_56894c0
0xbb57a7f  nop
0xbb57a80  cmp r13,r15
0xbb57a83  jne 0xBB579F0                                 ; -> loc_bb579f0
0xbb57a89  mov rbx,rax
0xbb57a8c  sub r13,[rbp+0xD20]
0xbb57a93  mov rax,r13
0xbb57a96  sar rax,3
0xbb57a9a  mov rcx,0xAAAAAAAAAAAAAAAB
0xbb57aa4  imul rax,rcx
0xbb57aa8  lea r14,[rax+1]
0xbb57aac  mov r12,rax
0xbb57aaf  shr r12,1
0xbb57ab2  mov rdx,0xAAAAAAAAAAAAAAA
0xbb57abc  mov rcx,rdx
0xbb57abf  sub rcx,r12
0xbb57ac2  add r12,rax
0xbb57ac5  cmp r12,r14
0xbb57ac8  cmovbe r12,r14
0xbb57acc  cmp rax,rcx
0xbb57acf  cmova r12,rdx
0xbb57ad3  lea rax,[r12*8]
0xbb57adb  lea r8,[rax+rax*2]
0xbb57adf  mov rax,[rbp+0xD18]
0xbb57ae6  mov rcx,[rax]
0xbb57ae9  mov r9d,1
0xbb57aef  lea rdx,[rbp+0x340]
0xbb57af6  call 0xA78940                                 ; -> sub_a78940
0xbb57afb  nop
0xbb57afc  mov rcx,[rbp+0x350]
0xbb57b03  mov rax,[rbp+0x340]
0xbb57b0a  mov r15,[rbp+0x348]
0xbb57b11  mov rsi,[rax]
0xbb57b14  test r15,r15
0xbb57b17  je short 0xBB57B5B                            ; -> loc_bb57b5b
0xbb57b19  lock dec dword ptr [r15+8]
0xbb57b1e  jne short 0xBB57B5B                           ; -> loc_bb57b5b
0xbb57b20  mov rax,[r15]
0xbb57b23  mov rax,[rax]
0xbb57b26  mov [rbp+0xCF8],rcx
0xbb57b2d  mov rcx,r15
0xbb57b30  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb57b36  mov rcx,[rbp+0xCF8]
0xbb57b3d  lock dec dword ptr [r15+0xC]
0xbb57b42  jne short 0xBB57B5B                           ; -> loc_bb57b5b
0xbb57b44  mov rax,[r15]
0xbb57b47  mov rax,[rax+8]
0xbb57b4b  mov rcx,r15
0xbb57b4e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb57b54  mov rcx,[rbp+0xCF8]
0xbb57b5b  add rsi,rcx
0xbb57b5e  mov [r13+rsi],rbx
0xbb57b63  movups xmm0,[rbp+0x640]
0xbb57b6a  movups [r13+rsi+8],xmm0
0xbb57b70  mov rcx,rsi
0xbb57b73  mov rdx,[rbp+0xD20]
0xbb57b7a  mov r8,r13
0xbb57b7d  call 0xEEC6DE0                                ; -> sub_eec6de0
0xbb57b82  lea rax,[r14+r14*2]
0xbb57b86  lea r13,[rsi+rax*8]
0xbb57b8a  lea rax,[r12+r12*2]
0xbb57b8e  lea r15,[rsi+rax*8]
0xbb57b92  mov [rbp+0xD20],rsi
0xbb57b99  mov rbx,[rbp+0xD00]
0xbb57ba0  lea r14,[rbp+0x930]
0xbb57ba7  mov r12,0x402087002
0xbb57bb1  mov rsi,[rbp+0xCB0]
0xbb57bb8  jmp 0xBB57A04                                 ; -> loc_bb57a04
0xbb57bbd  nop [rax]
0xbb57bc0  mov rcx,[rbp+0xD20]
0xbb57bc7  cmp rcx,r13
0xbb57bca  je 0xBB57CA0                                  ; -> loc_bb57ca0
0xbb57bd0  mov rsi,r13
0xbb57bd3  sub rsi,rcx
0xbb57bd6  mov r14,rsi
0xbb57bd9  sar r14,3
0xbb57bdd  mov rax,0xAAAAAAAAAAAAAAAB
0xbb57be7  imul r14,rax
0xbb57beb  mov rdx,r13
0xbb57bee  mov r8,r14
0xbb57bf1  call 0x5689800                                ; -> sub_5689800
0xbb57bf6  nop
0xbb57bf7  mov rax,0xAAAAAAAAAAAAAAB
0xbb57c01  cmp r14,rax
0xbb57c04  jae 0xBB5DB61                                 ; -> sub_bb5db61
0xbb57c0a  mov rax,[rbp+0xD18]
0xbb57c11  mov rcx,[rax]
0xbb57c14  mov r9d,1
0xbb57c1a  lea rdx,[rbp+0x340]
0xbb57c21  mov r8,rsi
0xbb57c24  call 0xA78940                                 ; -> sub_a78940
0xbb57c29  nop
0xbb57c2a  mov r14,[rbp+0xD20]
0xbb57c31  mov rdi,[rbp+0x350]
0xbb57c38  mov rax,[rbp+0x340]
0xbb57c3f  mov r15,[rbp+0x348]
0xbb57c46  mov r12,[rax]
0xbb57c49  test r15,r15
0xbb57c4c  je short 0xBB57C80                            ; -> loc_bb57c80
0xbb57c4e  lock dec dword ptr [r15+8]
0xbb57c53  jne short 0xBB57C80                           ; -> loc_bb57c80
0xbb57c55  mov rax,[r15]
0xbb57c58  mov rax,[rax]
0xbb57c5b  mov rcx,r15
0xbb57c5e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb57c64  lock dec dword ptr [r15+0xC]
0xbb57c69  jne short 0xBB57C80                           ; -> loc_bb57c80
0xbb57c6b  mov rax,[r15]
0xbb57c6e  mov rax,[rax+8]
0xbb57c72  mov rcx,r15
0xbb57c75  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb57c7b  nop [rax+rax]
0xbb57c80  add r12,rdi
0xbb57c83  lea r13,[r12+rsi]
0xbb57c87  mov rcx,r12
0xbb57c8a  mov rdx,r14
0xbb57c8d  mov r8,rsi
0xbb57c90  call 0xEEC6DE0                                ; -> sub_eec6de0
0xbb57c95  jmp short 0xBB57CA6                           ; -> loc_bb57ca6
0xbb57c97  nop [rax+rax]                                 ; R ret@eec6de0+0x0+idx
0xbb57ca0  xor r12d,r12d
0xbb57ca3  xor r13d,r13d
0xbb57ca6  lea rcx,[rbp+0xB80]
0xbb57cad  lea rdx,[rbp+0xBB8]
0xbb57cb4  call 0x76A8A0                                 ; -> sub_76a8a0
0xbb57cb9  nop
0xbb57cba  mov rax,r13
0xbb57cbd  sub rax,r12
0xbb57cc0  mov [rbp+0xD20],rax
0xbb57cc7  mov rcx,rax
0xbb57cca  sar rcx,3
0xbb57cce  mov rax,0xAAAAAAAAAAAAAAAB
0xbb57cd8  imul rcx,rax
0xbb57cdc  mov [rbp+0xCB8],rcx
0xbb57ce3  lea rax,[rbx+0x198]
0xbb57cea  mov [rbp+0xCB0],rax
0xbb57cf1  lea rax,[rbx+0x22C]
0xbb57cf8  mov [rbp+0xCF8],rax
0xbb57cff  mov rdi,r12
0xbb57d02  lea rsi,[rbp+0xB48]
0xbb57d09  jmp short 0xBB57D27                           ; -> loc_bb57d27
0xbb57d0b  nop [rax+rax]
0xbb57d10  mov rax,[rbp+0xD10]
0xbb57d17  lea rax,[rax+rax*2]
0xbb57d1b  lea rdi,[rdi+rax*8]
0xbb57d1f  mov rcx,r15
0xbb57d22  call 0x655CEA0                                ; -> sub_655cea0
0xbb57d27  cmp rdi,r13
0xbb57d2a  je 0xBB58E60                                  ; -> loc_bb58e60
0xbb57d30  mov rcx,r13
0xbb57d33  sub rcx,rdi
0xbb57d36  sar rcx,3
0xbb57d3a  mov rax,0xAAAAAAAAAAAAAAAB
0xbb57d44  imul rcx,rax
0xbb57d48  cmp rcx,0x200
0xbb57d4f  mov eax,0x200
0xbb57d54  cmovae rcx,rax
0xbb57d58  mov [rbp+0xD10],rcx
0xbb57d5f  mov rax,[rbx+0x258]
0xbb57d66  mov [rbp+0x930],rax
0xbb57d6d  movups [rsi-0x210],xmm6
0xbb57d74  mov rax,[rbx+0x268]
0xbb57d7b  test rax,rax
0xbb57d7e  je short 0xBB57D90                            ; -> loc_bb57d90
0xbb57d80  lock inc dword ptr [rax+8]
0xbb57d84  mov rax,[rbx+0x268]
0xbb57d8b  jmp short 0xBB57D92                           ; -> loc_bb57d92
0xbb57d8d  nop [rax]
0xbb57d90  xor eax,eax
0xbb57d92  mov rcx,[rbx+0x260]
0xbb57d99  mov [rbp+0x938],rcx
0xbb57da0  mov [rbp+0x940],rax
0xbb57da7  movups [rsi-0x200],xmm6
0xbb57dae  mov qword ptr [rsi-0x1F0],0
0xbb57db9  mov byte ptr [rbp+0x960],1
0xbb57dc0  mov byte ptr [rbp+0x990],0
0xbb57dc7  mov rax,[rbp+0xCC8]
0xbb57dce  mov [rbp+0x968],rax
0xbb57dd5  mov rax,[rbp+0xD18]
0xbb57ddc  mov [rbp+0x970],rax
0xbb57de3  movups [rsi-0x1D0],xmm6
0xbb57dea  mov qword ptr [rsi-0x1C0],0
0xbb57df5  cmp r13,r12
0xbb57df8  je 0xBB57ECF                                  ; -> loc_bb57ecf
0xbb57dfe  mov rax,0xAAAAAAAAAAAAAAB
0xbb57e08  cmp [rbp+0xCB8],rax
0xbb57e0f  jae 0xBB5DAEF                                 ; -> sub_bb5daef
0xbb57e15  mov r14,rdi
0xbb57e18  mov rax,[rbp+0xD18]
0xbb57e1f  mov rcx,[rax]
0xbb57e22  mov r9d,1
0xbb57e28  lea rdx,[rbp+0x340]
0xbb57e2f  mov r8,[rbp+0xD20]
0xbb57e36  call 0xA78940                                 ; -> sub_a78940
0xbb57e3b  nop
0xbb57e3c  mov rdi,[rbp+0x350]
0xbb57e43  mov rax,[rbp+0x340]
0xbb57e4a  mov r15,[rbp+0x348]
0xbb57e51  mov rsi,[rax]
0xbb57e54  test r15,r15
0xbb57e57  je short 0xBB57E90                            ; -> loc_bb57e90
0xbb57e59  lock dec dword ptr [r15+8]
0xbb57e5e  jne short 0xBB57E90                           ; -> loc_bb57e90
0xbb57e60  mov rax,[r15]
0xbb57e63  mov rax,[rax]
0xbb57e66  mov rcx,r15
0xbb57e69  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb57e6f  lock dec dword ptr [r15+0xC]
0xbb57e74  jne short 0xBB57E90                           ; -> loc_bb57e90
0xbb57e76  mov rax,[r15]
0xbb57e79  mov rax,[rax+8]
0xbb57e7d  mov rcx,r15
0xbb57e80  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb57e86  nop [rax+rax]
0xbb57e90  add rsi,rdi
0xbb57e93  mov [rbp+0x978],rsi
0xbb57e9a  mov [rbp+0x980],rsi
0xbb57ea1  mov r8,[rbp+0xD20]
0xbb57ea8  lea rdi,[rsi+r8]
0xbb57eac  mov [rbp+0x988],rdi
0xbb57eb3  mov rcx,rsi
0xbb57eb6  mov rdx,r12
0xbb57eb9  call 0xEEC6DE0                                ; -> sub_eec6de0
0xbb57ebe  mov [rbp+0x980],rdi
0xbb57ec5  lea rsi,[rbp+0xB48]
0xbb57ecc  mov rdi,r14
0xbb57ecf  mov rax,rdi
0xbb57ed2  sub rax,r12
0xbb57ed5  sar rax,3
0xbb57ed9  mov rcx,0xAAAAAAAAAAAAAAAB
0xbb57ee3  imul rax,rcx
0xbb57ee7  mov byte ptr [rbp+0x990],1
0xbb57eee  mov [rbp+0x998],rax
0xbb57ef5  movups xmm0,[rbx+0x118]
0xbb57efc  movups [rbp+0x9A8],xmm0
0xbb57f03  movups xmm0,[rbx+0x128]
0xbb57f0a  movups [rbp+0x9B8],xmm0
0xbb57f11  movups xmm0,[rbx+0x138]
0xbb57f18  movups [rbp+0x9C8],xmm0
0xbb57f1f  movups xmm0,[rbx+0x148]
0xbb57f26  movups [rbp+0x9D8],xmm0
0xbb57f2d  movups xmm0,[rbx+0x158]
0xbb57f34  movups [rbp+0x9E8],xmm0
0xbb57f3b  movups xmm0,[rbx+0x168]
0xbb57f42  movups [rbp+0x9F8],xmm0
0xbb57f49  movups xmm0,[rbx+0x178]
0xbb57f50  movups [rbp+0xA08],xmm0
0xbb57f57  movups xmm0,[rbx+0x188]
0xbb57f5e  movups [rbp+0xA18],xmm0
0xbb57f65  mov rcx,[rbp+0xCB0]
0xbb57f6c  mov eax,[rcx+0x10]
0xbb57f6f  mov [rsi-0x110],eax
0xbb57f75  movups xmm0,[rcx]
0xbb57f78  movups [rsi-0x120],xmm0
0xbb57f7f  movups xmm0,[rbx+0x1AC]
0xbb57f86  movups [rbp+0xA3C],xmm0
0xbb57f8d  movups xmm0,[rbx+0x1BC]
0xbb57f94  movups [rbp+0xA4C],xmm0
0xbb57f9b  movups xmm0,[rbx+0x1CC]
0xbb57fa2  movups [rbp+0xA5C],xmm0
0xbb57fa9  movups xmm0,[rbx+0x1DC]
0xbb57fb0  movups [rbp+0xA6C],xmm0
0xbb57fb7  movups xmm0,[rbx+0x1EC]
0xbb57fbe  movups [rbp+0xA7C],xmm0
0xbb57fc5  movups xmm0,[rbx+0x1FC]
0xbb57fcc  movups [rbp+0xA8C],xmm0
0xbb57fd3  movups xmm0,[rbx+0x20C]
0xbb57fda  movups [rbp+0xA9C],xmm0
0xbb57fe1  movups xmm0,[rbx+0x21C]
0xbb57fe8  movups [rbp+0xAAC],xmm0
0xbb57fef  mov rax,[rbp+0xCF8]
0xbb57ff6  movups xmm0,[rax]
0xbb57ff9  movups [rsi-0x8C],xmm0
0xbb58000  mov byte ptr [rbp+0xB44],0
0xbb58007  cmp byte ptr [rbp+0x308],1
0xbb5800e  jne short 0xBB58086                           ; -> loc_bb58086
0xbb58010  lea rax,[rbp+0x290]
0xbb58017  movups xmm0,[rax]
0xbb5801a  movups xmm1,[rax+0x10]
0xbb5801e  movups [rsi-0x6C],xmm1
0xbb58022  movups [rsi-0x7C],xmm0
0xbb58026  mov byte ptr [rbp+0xB00],0
0xbb5802d  cmp byte ptr [rbp+0x2C4],1
0xbb58034  jne short 0xBB58058                           ; -> loc_bb58058
0xbb58036  movzx eax,byte ptr [rbp+0x2B0]
0xbb5803d  mov [rbp+0xAEC],al
0xbb58043  movups xmm0,[rbp+0x2B4]
0xbb5804a  movaps [rbp+0xAF0],xmm0
0xbb58051  mov byte ptr [rbp+0xB00],1
0xbb58058  lea rax,[rbp+0x290]
0xbb5805f  movups xmm0,[rax+0x38]
0xbb58063  movups xmm1,[rax+0x48]
0xbb58067  movups xmm2,[rax+0x58]
0xbb5806b  movups xmm3,[rax+0x66]
0xbb5806f  movups [rsi-0x16],xmm3
0xbb58073  movups [rsi-0x24],xmm2
0xbb58077  movups [rsi-0x34],xmm1
0xbb5807b  movups [rsi-0x44],xmm0
0xbb5807f  mov byte ptr [rbp+0xB44],1
0xbb58086  mov rax,[rbp+0x998]
0xbb5808d  add rax,[rbp+0xD10]
0xbb58094  mov [rbp+0x9A0],rax
0xbb5809b  movups [rsi+0x10],xmm6
0xbb5809f  movups [rsi],xmm6
0xbb580a2  mov qword ptr [rbp+0xB68],0xF
0xbb580ad  mov qword ptr [rbp+0xB70],0
0xbb580b8  mov rsi,[rbp+0xB98]
0xbb580bf  cmp qword ptr [rbp+0xBA0],0x10
0xbb580c7  lea r9,[rbp+0xB88]
0xbb580ce  jb short 0xBB580D7                            ; -> loc_bb580d7
0xbb580d0  mov r9,[rbp+0xB88]
0xbb580d7  cmp rsi,0xF
0xbb580db  jbe short 0xBB580F0                           ; -> loc_bb580f0
0xbb580dd  lea rcx,[rbp+0xB50]
0xbb580e4  mov rdx,rsi
0xbb580e7  call 0x9D6D0                                  ; -> sub_9d6d0
0xbb580ec  nop
0xbb580ed  jmp short 0xBB58111                           ; -> loc_bb58111
0xbb580ef  nop
0xbb580f0  mov [rbp+0xB60],rsi
0xbb580f7  lea rcx,[rbp+0xB50]
0xbb580fe  mov rdx,r9
0xbb58101  mov r8,rsi
0xbb58104  call 0xEEC6DE0                                ; -> sub_eec6de0
0xbb58109  mov byte ptr [rbp+rsi+0xB50],0
0xbb58111  mov rax,[rbp+0xB80]
0xbb58118  mov [rbp+0xB48],rax
0xbb5811f  mov r15,[rbp+0xCE0]
0xbb58126  cmp qword ptr [rbp+0xCE8],0x10
0xbb5812e  lea rsi,[rbp+0xCD0]
0xbb58135  jb short 0xBB5813E                            ; -> loc_bb5813e
0xbb58137  mov rsi,[rbp+0xCD0]
0xbb5813e  movaps [rbp+0xC80],xmm6
0xbb58145  mov qword ptr [rbp+0xC90],0
0xbb58150  mov qword ptr [rbp+0xC98],0xF
0xbb5815b  test r15,r15
0xbb5815e  je 0xBB5D9B2                                  ; -> sub_bb5d9b2
0xbb58164  mov [rbp+0xD08],rdi
0xbb5816b  movaps [rbp+0xC30],xmm6
0xbb58172  js 0xBB5DABF                                  ; -> sub_bb5dabf
0xbb58178  mov rbx,r13
0xbb5817b  mov r13,r12
0xbb5817e  mov edi,0xF
0xbb58183  lea r12,[rbp+0xC30]
0xbb5818a  cmp r15,0x10
0xbb5818e  jb 0xBB58211                                  ; -> loc_bb58211
0xbb58194  mov rdx,r15
0xbb58197  or rdx,0xF
0xbb5819b  cmp rdx,0x17
0xbb5819f  mov edi,0x16
0xbb581a4  cmovae rdi,rdx
0xbb581a8  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
0xbb581af  mov rax,[rcx]
0xbb581b2  mov rax,[rax+8]
0xbb581b6  cmp rdx,0xFFF
0xbb581bd  jb short 0xBB581F0                            ; -> loc_bb581f0
0xbb581bf  lea r14,[rdi+0x28]
0xbb581c3  mov rdx,r14
0xbb581c6  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb581cc  nop
0xbb581cd  mov r12,rax
0xbb581d0  test rax,rax
0xbb581d3  je 0xBB58E32                                  ; -> loc_bb58e32
0xbb581d9  mov rax,r12
0xbb581dc  add r12,0x27
0xbb581e0  and r12,0xFFFFFFFFFFFFFFE0
0xbb581e4  mov [r12-8],rax
0xbb581e9  jmp short 0xBB5820A                           ; -> loc_bb5820a
0xbb581eb  nop [rax+rax]
0xbb581f0  lea r14,[rdi+1]
0xbb581f4  mov rdx,r14
0xbb581f7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb581fd  nop
0xbb581fe  mov r12,rax
0xbb58201  test rax,rax
0xbb58204  je 0xBB58E40                                  ; -> loc_bb58e40
0xbb5820a  mov [rbp+0xC30],r12
0xbb58211  mov [rbp+0xC40],r15
0xbb58218  mov [rbp+0xC48],rdi
0xbb5821f  mov rcx,r12
0xbb58222  mov rdx,rsi
0xbb58225  mov r8,r15
0xbb58228  call 0xEEC6EC0                                ; -> sub_eec6ec0
0xbb5822d  mov byte ptr [r12+r15],0
0xbb58232  mov rax,[rbp+0xC98]
0xbb58239  cmp rax,0x10
0xbb5823d  lea rsi,[rbp+0xB48]
0xbb58244  lea rdi,[rbp+0x660]
0xbb5824b  lea r14,[rbp+0x360]
0xbb58252  lea r15,[rbp+0x930]
0xbb58259  mov r12,r13
0xbb5825c  mov r13,rbx
0xbb5825f  mov rbx,[rbp+0xD00]
0xbb58266  jb short 0xBB582A0                            ; -> loc_bb582a0
0xbb58268  mov rcx,[rbp+0xC80]
0xbb5826f  lea rdx,[rax+1]
0xbb58273  cmp rdx,0x1000
0xbb5827a  jb short 0xBB5829B                            ; -> loc_bb5829b
0xbb5827c  mov r8,[rcx-8]
0xbb58280  add rcx,0xFFFFFFFFFFFFFFF8
0xbb58284  sub rcx,r8
0xbb58287  cmp rcx,0x20
0xbb5828b  jae 0xBB5DA6D                                 ; -> sub_bb5da6d
0xbb58291  add rax,0x28
0xbb58295  mov rdx,rax
0xbb58298  mov rcx,r8
0xbb5829b  call 0xE935700                                ; -> sub_e935700
0xbb582a0  movaps xmm0,[rbp+0xC30]
0xbb582a7  movaps xmm1,[rbp+0xC40]
0xbb582ae  movaps [rbp+0xC20],xmm1
0xbb582b5  movaps [rbp+0xC10],xmm0
0xbb582bc  movaps [rbp+0x640],xmm0
0xbb582c3  movaps [rbp+0x650],xmm1
0xbb582ca  mov qword ptr [rbp+0xC20],0
0xbb582d5  mov qword ptr [rbp+0xC28],0xF
0xbb582e0  mov byte ptr [rbp+0xC10],0
0xbb582e7  movaps xmm0,[rbp+0x930]
0xbb582ee  movaps [rbp+0x660],xmm0
0xbb582f5  mov rax,[rbp+0x940]
0xbb582fc  mov [rbp+0x670],rax
0xbb58303  movups [rsi-0x210],xmm6
0xbb5830a  movups [rdi+0x18],xmm6
0xbb5830e  mov qword ptr [rdi+0x28],0
0xbb58316  movzx eax,byte ptr [rbp+0x960]
0xbb5831d  movzx ecx,byte ptr [rbp+0x990]
0xbb58324  mov [rbp+0x690],al
0xbb5832a  mov byte ptr [rbp+0x6C0],0
0xbb58331  cmp cl,1
0xbb58334  jne short 0xBB58379                           ; -> loc_bb58379
0xbb58336  mov rax,[rbp+0x988]
0xbb5833d  mov qword ptr [rbp+0x988],0
0xbb58348  movups xmm0,[rbp+0x968]
0xbb5834f  movups xmm1,[rbp+0x978]
0xbb58356  movups [rbp+0x698],xmm0
0xbb5835d  movups [rbp+0x978],xmm6
0xbb58364  movups [rbp+0x6A8],xmm1
0xbb5836b  mov [rbp+0x6B8],rax
0xbb58372  mov byte ptr [rbp+0x6C0],1
0xbb58379  movups xmm0,[rsi-0x1B0]
0xbb58380  movups [rdi+0x68],xmm0
0xbb58384  movups xmm0,[rbp+0x9A8]
0xbb5838b  movups xmm1,[rbp+0x9B8]
0xbb58392  movups xmm2,[rbp+0x9C8]
0xbb58399  movups xmm3,[rbp+0x9D8]
0xbb583a0  movups [rbp+0x6D8],xmm0
0xbb583a7  movups [rbp+0x6E8],xmm1
0xbb583ae  movups [rbp+0x6F8],xmm2
0xbb583b5  movups [rbp+0x708],xmm3
0xbb583bc  movups xmm0,[rbp+0x9E8]
0xbb583c3  movups [rbp+0x718],xmm0
0xbb583ca  movups xmm0,[rbp+0x9F8]
0xbb583d1  movups [rbp+0x728],xmm0
0xbb583d8  movups xmm0,[rbp+0xA08]
0xbb583df  movups [rbp+0x738],xmm0
0xbb583e6  movups xmm0,[rbp+0xA18]
0xbb583ed  movups [rbp+0x748],xmm0
0xbb583f4  mov eax,[rsi-0x110]
0xbb583fa  mov [rdi+0x108],eax
0xbb58400  movups xmm0,[rsi-0x120]
0xbb58407  movups [rdi+0xF8],xmm0
0xbb5840e  movups xmm0,[rbp+0xA3C]
0xbb58415  movups xmm1,[rbp+0xA4C]
0xbb5841c  movups [rbp+0x76C],xmm0
0xbb58423  movups [rbp+0x77C],xmm1
0xbb5842a  movups xmm0,[rbp+0xA5C]
0xbb58431  movups [rbp+0x78C],xmm0
0xbb58438  movups xmm0,[rbp+0xA6C]
0xbb5843f  movups [rbp+0x79C],xmm0
0xbb58446  movups xmm0,[rbp+0xA7C]
0xbb5844d  movups [rbp+0x7AC],xmm0
0xbb58454  movups xmm0,[rbp+0xA8C]
0xbb5845b  movups [rbp+0x7BC],xmm0
0xbb58462  movups xmm0,[rbp+0xA9C]
0xbb58469  movups [rbp+0x7CC],xmm0
0xbb58470  movups xmm0,[rbp+0xAAC]
0xbb58477  movups [rbp+0x7DC],xmm0
0xbb5847e  movups xmm0,[rsi-0x8C]
0xbb58485  movups [rdi+0x18C],xmm0
0xbb5848c  mov byte ptr [rbp+0x874],0
0xbb58493  cmp byte ptr [rbp+0xB44],1
0xbb5849a  jne short 0xBB58517                           ; -> loc_bb58517
0xbb5849c  movups xmm0,[rsi-0x7C]
0xbb584a0  movups xmm1,[rsi-0x6C]
0xbb584a4  movups [rdi+0x1AC],xmm1
0xbb584ab  movups [rdi+0x19C],xmm0
0xbb584b2  mov byte ptr [rbp+0x830],0
0xbb584b9  cmp byte ptr [rbp+0xB00],1
0xbb584c0  jne short 0xBB584E4                           ; -> loc_bb584e4
0xbb584c2  movzx eax,byte ptr [rbp+0xAEC]
0xbb584c9  mov [rbp+0x81C],al
0xbb584cf  movaps xmm0,[rbp+0xAF0]
0xbb584d6  movaps [rbp+0x820],xmm0
0xbb584dd  mov byte ptr [rbp+0x830],1
0xbb584e4  movups xmm0,[rsi-0x44]
0xbb584e8  movups xmm1,[rsi-0x34]
0xbb584ec  movups xmm2,[rsi-0x24]
0xbb584f0  movups xmm3,[rsi-0x16]
0xbb584f4  movups [rdi+0x202],xmm3
0xbb584fb  movups [rdi+0x1F4],xmm2
0xbb58502  movups [rdi+0x1E4],xmm1
0xbb58509  movups [rdi+0x1D4],xmm0
0xbb58510  mov byte ptr [rbp+0x874],1
0xbb58517  mov qword ptr [rbp+0x8A0],0
0xbb58522  lea rax,[rbp+0xB50]
0xbb58529  movups xmm0,[rax]
0xbb5852c  movups xmm1,[rax+0x10]
0xbb58530  movups [rdi+0x230],xmm1
0xbb58537  movups [rdi+0x220],xmm0
0xbb5853e  mov qword ptr [rbp+0xB60],0
0xbb58549  mov qword ptr [rbp+0xB68],0xF
0xbb58554  mov byte ptr [rbp+0xB50],0
0xbb5855b  mov rax,[rbp+0xB48]
0xbb58562  mov [rbp+0x878],rax
0xbb58569  lea rax,[0xF43F3F0]                           ; [data_f43f3f0]
0xbb58570  mov [rbp+0x8A8],rax
0xbb58577  lea rax,[rbp+0x8A8]
0xbb5857e  mov [rbp+0x8E0],rax
0xbb58585  lea rcx,[rbp+0xBE0]
0xbb5858c  lea rdx,[rbp+0xCD0]
0xbb58593  call 0x76A8A0                                 ; -> sub_76a8a0
0xbb58598  nop
0xbb58599  mov rax,[rbp+0xBE0]
0xbb585a0  mov rcx,[rbp+0xBE8]
0xbb585a7  mov rdx,[rbp+0xC00]
0xbb585ae  mov qword ptr [rbp+0xC00],0xF
0xbb585b9  mov byte ptr [rbp+0xBE8],0
0xbb585c0  mov qword ptr [rbp+0xCA8],0
0xbb585cb  mov [rbp+0xC88],rcx
0xbb585d2  mov [rbp+0xC80],rax
0xbb585d9  movups xmm0,[rbp+0xBF0]
0xbb585e0  mov r8,[rbp+0xBF0]
0xbb585e7  mov qword ptr [rbp+0xBF8],0
0xbb585f2  mov [rbp+0xC90],r8
0xbb585f9  mov r8,[rbp+0x630]
0xbb58600  movups xmm1,[r8]
0xbb58604  lea r8,[rbp+0xC60]
0xbb5860b  movups [r8],xmm1
0xbb5860f  mov qword ptr [rbp+0xC98],0
0xbb5861a  mov qword ptr [rbp+0xCA0],0xF
0xbb58625  mov byte ptr [rbp+0xC88],0
0xbb5862c  mov qword ptr [rbp+0xC58],0
0xbb58637  mov [rbp+0xC38],rcx
0xbb5863e  movups [rbp+0xC40],xmm0
0xbb58645  mov [rbp+0xC50],rdx
0xbb5864c  mov [rbp+0xC30],rax
0xbb58653  movaps xmm0,[rbp+0x640]
0xbb5865a  movaps xmm1,[rbp+0x650]
0xbb58661  movaps [rbp+0x340],xmm0
0xbb58668  movaps [rbp+0x350],xmm1
0xbb5866f  mov qword ptr [rbp+0x650],0
0xbb5867a  mov qword ptr [rbp+0x658],0xF
0xbb58685  mov byte ptr [rbp+0x640],0
0xbb5868c  movaps xmm0,[rbp+0x660]
0xbb58693  movaps [rbp+0x360],xmm0
0xbb5869a  mov rax,[rbp+0x670]
0xbb586a1  mov [rbp+0x370],rax
0xbb586a8  movups [rdi+8],xmm6
0xbb586ac  movups [r14+0x18],xmm6
0xbb586b1  mov qword ptr [r14+0x28],0
0xbb586b9  movzx eax,byte ptr [rbp+0x690]
0xbb586c0  movzx ecx,byte ptr [rbp+0x6C0]
0xbb586c7  mov [rbp+0x390],al
0xbb586cd  mov byte ptr [rbp+0x3C0],0
0xbb586d4  cmp cl,1
0xbb586d7  jne short 0xBB5871C                           ; -> loc_bb5871c
0xbb586d9  mov rax,[rbp+0x6B8]
0xbb586e0  mov qword ptr [rbp+0x6B8],0
0xbb586eb  movups xmm0,[rbp+0x698]
0xbb586f2  movups xmm1,[rbp+0x6A8]
0xbb586f9  movups [rbp+0x398],xmm0
0xbb58700  movups [rbp+0x6A8],xmm6
0xbb58707  movups [rbp+0x3A8],xmm1
0xbb5870e  mov [rbp+0x3B8],rax
0xbb58715  mov byte ptr [rbp+0x3C0],1
0xbb5871c  movups xmm0,[rdi+0x68]
0xbb58720  movups [r14+0x68],xmm0
0xbb58725  movups xmm0,[rbp+0x6D8]
0xbb5872c  movups xmm1,[rbp+0x6E8]
0xbb58733  movups xmm2,[rbp+0x6F8]
0xbb5873a  movups xmm3,[rbp+0x708]
0xbb58741  movups [rbp+0x3D8],xmm0
0xbb58748  movups [rbp+0x3E8],xmm1
0xbb5874f  movups [rbp+0x3F8],xmm2
0xbb58756  movups [rbp+0x408],xmm3
0xbb5875d  movups xmm0,[rbp+0x718]
0xbb58764  movups [rbp+0x418],xmm0
0xbb5876b  movups xmm0,[rbp+0x728]
0xbb58772  movups [rbp+0x428],xmm0
0xbb58779  movups xmm0,[rbp+0x738]
0xbb58780  movups [rbp+0x438],xmm0
0xbb58787  movups xmm0,[rbp+0x748]
0xbb5878e  movups [rbp+0x448],xmm0
0xbb58795  mov eax,[rdi+0x108]
0xbb5879b  mov [r14+0x108],eax
0xbb587a2  movups xmm0,[rdi+0xF8]
0xbb587a9  movups [r14+0xF8],xmm0
0xbb587b1  movups xmm0,[rbp+0x76C]
0xbb587b8  movups xmm1,[rbp+0x77C]
0xbb587bf  movups [rbp+0x46C],xmm0
0xbb587c6  movups [rbp+0x47C],xmm1
0xbb587cd  movups xmm0,[rbp+0x78C]
0xbb587d4  movups [rbp+0x48C],xmm0
0xbb587db  movups xmm0,[rbp+0x79C]
0xbb587e2  movups [rbp+0x49C],xmm0
0xbb587e9  movups xmm0,[rbp+0x7AC]
0xbb587f0  movups [rbp+0x4AC],xmm0
0xbb587f7  movups xmm0,[rbp+0x7BC]
0xbb587fe  movups [rbp+0x4BC],xmm0
0xbb58805  movups xmm0,[rbp+0x7CC]
0xbb5880c  movups [rbp+0x4CC],xmm0
0xbb58813  movups xmm0,[rbp+0x7DC]
0xbb5881a  movups [rbp+0x4DC],xmm0
0xbb58821  movups xmm0,[rdi+0x18C]
0xbb58828  movups [r14+0x18C],xmm0
0xbb58830  mov byte ptr [rbp+0x574],0
0xbb58837  cmp byte ptr [rbp+0x874],1
0xbb5883e  mov rdx,[rbp+0xCC0]
0xbb58845  jne 0xBB588DE                                 ; -> loc_bb588de
0xbb5884b  movups xmm0,[rdi+0x19C]
0xbb58852  movups xmm1,[rdi+0x1AC]
0xbb58859  movups [r14+0x1AC],xmm1
0xbb58861  movups [r14+0x19C],xmm0
0xbb58869  mov byte ptr [rbp+0x530],0
0xbb58870  cmp byte ptr [rbp+0x830],1
0xbb58877  jne short 0xBB5889B                           ; -> loc_bb5889b
0xbb58879  movzx eax,byte ptr [rbp+0x81C]
0xbb58880  mov [rbp+0x51C],al
0xbb58886  movaps xmm0,[rbp+0x820]
0xbb5888d  movaps [rbp+0x520],xmm0
0xbb58894  mov byte ptr [rbp+0x530],1
0xbb5889b  movups xmm0,[rdi+0x1D4]
0xbb588a2  movups xmm1,[rdi+0x1E4]
0xbb588a9  movups xmm2,[rdi+0x1F4]
0xbb588b0  movups xmm3,[rdi+0x202]
0xbb588b7  movups [r14+0x202],xmm3
0xbb588bf  movups [r14+0x1F4],xmm2
0xbb588c7  movups [r14+0x1E4],xmm1
0xbb588cf  movups [r14+0x1D4],xmm0
0xbb588d7  mov byte ptr [rbp+0x574],1
0xbb588de  mov qword ptr [rbp+0x5A0],0
0xbb588e9  movups xmm0,[rdi+0x220]
0xbb588f0  movups xmm1,[rdi+0x230]
0xbb588f7  movups [r14+0x230],xmm1
0xbb588ff  movups [r14+0x220],xmm0
0xbb58907  mov qword ptr [rbp+0x890],0
0xbb58912  mov qword ptr [rbp+0x898],0xF
0xbb5891d  mov byte ptr [rbp+0x880],0
0xbb58924  mov rax,[rbp+0x878]
0xbb5892b  mov rcx,[rbp+0x8E0]
0xbb58932  mov [rbp+0x578],rax
0xbb58939  mov qword ptr [rbp+0x5E0],0
0xbb58944  test rcx,rcx
0xbb58947  je short 0xBB589BA                            ; -> loc_bb589ba
0xbb58949  lea rax,[rbp+0x8A8]
0xbb58950  cmp rcx,rax
0xbb58953  je short 0xBB58960                            ; -> loc_bb58960
0xbb58955  mov [rbp+0x5E0],rcx
0xbb5895c  jmp short 0xBB589AF                           ; -> loc_bb589af
0xbb5895e  xchg ax,ax
0xbb58960  mov rax,[rcx]
0xbb58963  mov rax,[rax+8]
0xbb58967  lea rdx,[rbp+0x5A8]
0xbb5896e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb58974  mov rdx,[rbp+0xCC0]
0xbb5897b  mov [rbp+0x5E0],rax
0xbb58982  mov rcx,[rbp+0x8E0]
0xbb58989  test rcx,rcx
0xbb5898c  je short 0xBB589BA                            ; -> loc_bb589ba
0xbb5898e  lea rax,[rbp+0x8A8]
0xbb58995  cmp rcx,rax
0xbb58998  setne dl
0xbb5899b  mov rax,[rcx]
0xbb5899e  mov rax,[rax+0x20]
0xbb589a2  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb589a8  mov rdx,[rbp+0xCC0]
0xbb589af  mov qword ptr [rbp+0x8E0],0
0xbb589ba  mov qword ptr [rbp+0x610],0
0xbb589c5  lea rcx,[rbp+0xC60]
0xbb589cc  movups xmm0,[rcx-0x28]
0xbb589d0  movups xmm1,[rcx-0x18]
0xbb589d4  movups [r14+0x2A0],xmm1
0xbb589dc  movups [r14+0x290],xmm0
0xbb589e4  mov qword ptr [rbp+0xC48],0
0xbb589ef  mov qword ptr [rbp+0xC50],0xF
0xbb589fa  mov byte ptr [rbp+0xC38],0
0xbb58a01  mov rax,[rbp+0xC30]
0xbb58a08  mov [rbp+0x5E8],rax
0xbb58a0f  movups xmm0,[rcx]
0xbb58a12  movups [r14+0x2B8],xmm0
0xbb58a1a  mov rcx,rdx
0xbb58a1d  lea rdx,[rbp+0x340]
0xbb58a24  xor r8d,r8d
0xbb58a27  call 0x56A01F0                                ; -> sub_56a01f0
0xbb58a2c  nop
0xbb58a2d  mov rax,[rbp+0x608]
0xbb58a34  cmp rax,0x10
0xbb58a38  jb short 0xBB58A72                            ; -> loc_bb58a72
0xbb58a3a  mov rcx,[rbp+0x5F0]
0xbb58a41  lea rdx,[rax+1]
0xbb58a45  cmp rdx,0x1000
0xbb58a4c  jb short 0xBB58A6D                            ; -> loc_bb58a6d
0xbb58a4e  mov r8,[rcx-8]
0xbb58a52  add rcx,0xFFFFFFFFFFFFFFF8
0xbb58a56  sub rcx,r8
0xbb58a59  cmp rcx,0x20
0xbb58a5d  jae 0xBB5DA6D                                 ; -> sub_bb5da6d
0xbb58a63  add rax,0x28
0xbb58a67  mov rdx,rax
0xbb58a6a  mov rcx,r8
0xbb58a6d  call 0xE935700                                ; -> sub_e935700
0xbb58a72  mov qword ptr [rbp+0x600],0
0xbb58a7d  mov qword ptr [rbp+0x608],0xF
0xbb58a88  mov byte ptr [rbp+0x5F0],0
0xbb58a8f  mov rcx,[rbp+0x5E0]
0xbb58a96  test rcx,rcx
0xbb58a99  je short 0xBB58AC0                            ; -> loc_bb58ac0
0xbb58a9b  lea rax,[rbp+0x5A8]
0xbb58aa2  cmp rcx,rax
0xbb58aa5  setne dl
0xbb58aa8  mov rax,[rcx]
0xbb58aab  mov rax,[rax+0x20]
0xbb58aaf  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb58ab5  mov qword ptr [rbp+0x5E0],0
0xbb58ac0  mov rax,[rbp+0x598]
0xbb58ac7  cmp rax,0x10
0xbb58acb  jb short 0xBB58B05                            ; -> loc_bb58b05
0xbb58acd  mov rcx,[rbp+0x580]
0xbb58ad4  lea rdx,[rax+1]
0xbb58ad8  cmp rdx,0x1000
0xbb58adf  jb short 0xBB58B00                            ; -> loc_bb58b00
0xbb58ae1  mov r8,[rcx-8]
0xbb58ae5  add rcx,0xFFFFFFFFFFFFFFF8
0xbb58ae9  sub rcx,r8
0xbb58aec  cmp rcx,0x20
0xbb58af0  jae 0xBB5DA6D                                 ; -> sub_bb5da6d
0xbb58af6  add rax,0x28
0xbb58afa  mov rdx,rax
0xbb58afd  mov rcx,r8
0xbb58b00  call 0xE935700                                ; -> sub_e935700
0xbb58b05  mov qword ptr [rbp+0x590],0
0xbb58b10  mov qword ptr [rbp+0x598],0xF
0xbb58b1b  mov byte ptr [rbp+0x580],0
0xbb58b22  cmp byte ptr [rbp+0x3C0],1
0xbb58b29  jne short 0xBB58B42                           ; -> loc_bb58b42
0xbb58b2b  cmp qword ptr [rbp+0x3A8],0
0xbb58b33  je short 0xBB58B42                            ; -> loc_bb58b42
0xbb58b35  movups [r14+0x48],xmm6
0xbb58b3a  mov qword ptr [r14+0x58],0
0xbb58b42  mov rcx,r14
0xbb58b45  call 0x655CEA0                                ; -> sub_655cea0
0xbb58b4a  mov rax,[rbp+0x358]
0xbb58b51  cmp rax,0x10
0xbb58b55  jb short 0xBB58B8F                            ; -> loc_bb58b8f
0xbb58b57  mov rcx,[rbp+0x340]
0xbb58b5e  lea rdx,[rax+1]
0xbb58b62  cmp rdx,0x1000
0xbb58b69  jb short 0xBB58B8A                            ; -> loc_bb58b8a
0xbb58b6b  mov r8,[rcx-8]
0xbb58b6f  add rcx,0xFFFFFFFFFFFFFFF8
0xbb58b73  sub rcx,r8
0xbb58b76  cmp rcx,0x20
0xbb58b7a  jae 0xBB5DA6D                                 ; -> sub_bb5da6d
0xbb58b80  add rax,0x28
0xbb58b84  mov rdx,rax
0xbb58b87  mov rcx,r8
0xbb58b8a  call 0xE935700                                ; -> sub_e935700
0xbb58b8f  mov qword ptr [rbp+0x350],0
0xbb58b9a  mov qword ptr [rbp+0x358],0xF
0xbb58ba5  mov byte ptr [rbp+0x340],0
0xbb58bac  mov rax,[rbp+0xCA0]
0xbb58bb3  cmp rax,0x10
0xbb58bb7  jb short 0xBB58BF1                            ; -> loc_bb58bf1
0xbb58bb9  mov rcx,[rbp+0xC88]
0xbb58bc0  lea rdx,[rax+1]
0xbb58bc4  cmp rdx,0x1000
0xbb58bcb  jb short 0xBB58BEC                            ; -> loc_bb58bec
0xbb58bcd  mov r8,[rcx-8]
0xbb58bd1  add rcx,0xFFFFFFFFFFFFFFF8
0xbb58bd5  sub rcx,r8
0xbb58bd8  cmp rcx,0x20
0xbb58bdc  jae 0xBB5DA6D                                 ; -> sub_bb5da6d
0xbb58be2  add rax,0x28
0xbb58be6  mov rdx,rax
0xbb58be9  mov rcx,r8
0xbb58bec  call 0xE935700                                ; -> sub_e935700
0xbb58bf1  mov rax,[rbp+0xC00]
0xbb58bf8  cmp rax,0x10
0xbb58bfc  jb short 0xBB58C36                            ; -> loc_bb58c36
0xbb58bfe  mov rcx,[rbp+0xBE8]
0xbb58c05  lea rdx,[rax+1]
0xbb58c09  cmp rdx,0x1000
0xbb58c10  jb short 0xBB58C31                            ; -> loc_bb58c31
0xbb58c12  mov r8,[rcx-8]
0xbb58c16  add rcx,0xFFFFFFFFFFFFFFF8
0xbb58c1a  sub rcx,r8
0xbb58c1d  cmp rcx,0x20
0xbb58c21  jae 0xBB5DA6D                                 ; -> sub_bb5da6d
0xbb58c27  add rax,0x28
0xbb58c2b  mov rdx,rax
0xbb58c2e  mov rcx,r8
0xbb58c31  call 0xE935700                                ; -> sub_e935700
0xbb58c36  mov rcx,[rbp+0x8E0]
0xbb58c3d  test rcx,rcx
0xbb58c40  je short 0xBB58C67                            ; -> loc_bb58c67
0xbb58c42  lea rax,[rbp+0x8A8]
0xbb58c49  cmp rcx,rax
0xbb58c4c  setne dl
0xbb58c4f  mov rax,[rcx]
0xbb58c52  mov rax,[rax+0x20]
0xbb58c56  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb58c5c  mov qword ptr [rbp+0x8E0],0
0xbb58c67  mov rax,[rbp+0x898]
0xbb58c6e  cmp rax,0x10
0xbb58c72  jb short 0xBB58CAC                            ; -> loc_bb58cac
0xbb58c74  mov rcx,[rbp+0x880]
0xbb58c7b  lea rdx,[rax+1]
0xbb58c7f  cmp rdx,0x1000
0xbb58c86  jb short 0xBB58CA7                            ; -> loc_bb58ca7
0xbb58c88  mov r8,[rcx-8]
0xbb58c8c  add rcx,0xFFFFFFFFFFFFFFF8
0xbb58c90  sub rcx,r8
0xbb58c93  cmp rcx,0x20
0xbb58c97  jae 0xBB5DA6D                                 ; -> sub_bb5da6d
0xbb58c9d  add rax,0x28
0xbb58ca1  mov rdx,rax
0xbb58ca4  mov rcx,r8
0xbb58ca7  call 0xE935700                                ; -> sub_e935700
0xbb58cac  mov qword ptr [rbp+0x890],0
0xbb58cb7  mov qword ptr [rbp+0x898],0xF
0xbb58cc2  mov byte ptr [rbp+0x880],0
0xbb58cc9  cmp byte ptr [rbp+0x6C0],1
0xbb58cd0  jne short 0xBB58CE8                           ; -> loc_bb58ce8
0xbb58cd2  cmp qword ptr [rbp+0x6A8],0
0xbb58cda  je short 0xBB58CE8                            ; -> loc_bb58ce8
0xbb58cdc  movups [rdi+0x48],xmm6
0xbb58ce0  mov qword ptr [rdi+0x58],0
0xbb58ce8  mov rcx,rdi
0xbb58ceb  call 0x655CEA0                                ; -> sub_655cea0
0xbb58cf0  mov rax,[rbp+0x658]
0xbb58cf7  cmp rax,0x10
0xbb58cfb  mov rdi,[rbp+0xD08]
0xbb58d02  jb short 0xBB58D3C                            ; -> loc_bb58d3c
0xbb58d04  mov rcx,[rbp+0x640]
0xbb58d0b  lea rdx,[rax+1]
0xbb58d0f  cmp rdx,0x1000
0xbb58d16  jb short 0xBB58D37                            ; -> loc_bb58d37
0xbb58d18  mov r8,[rcx-8]
0xbb58d1c  add rcx,0xFFFFFFFFFFFFFFF8
0xbb58d20  sub rcx,r8
0xbb58d23  cmp rcx,0x20
0xbb58d27  jae 0xBB5DA6D                                 ; -> sub_bb5da6d
0xbb58d2d  add rax,0x28
0xbb58d31  mov rdx,rax
0xbb58d34  mov rcx,r8
0xbb58d37  call 0xE935700                                ; -> sub_e935700
0xbb58d3c  mov qword ptr [rbp+0x650],0
0xbb58d47  mov qword ptr [rbp+0x658],0xF
0xbb58d52  mov byte ptr [rbp+0x640],0
0xbb58d59  mov rax,[rbp+0xC28]
0xbb58d60  cmp rax,0x10
0xbb58d64  jb short 0xBB58D9E                            ; -> loc_bb58d9e
0xbb58d66  mov rcx,[rbp+0xC10]
0xbb58d6d  lea rdx,[rax+1]
0xbb58d71  cmp rdx,0x1000
0xbb58d78  jb short 0xBB58D99                            ; -> loc_bb58d99
0xbb58d7a  mov r8,[rcx-8]
0xbb58d7e  add rcx,0xFFFFFFFFFFFFFFF8
0xbb58d82  sub rcx,r8
0xbb58d85  cmp rcx,0x20
0xbb58d89  jae 0xBB5DA6D                                 ; -> sub_bb5da6d
0xbb58d8f  add rax,0x28
0xbb58d93  mov rdx,rax
0xbb58d96  mov rcx,r8
0xbb58d99  call 0xE935700                                ; -> sub_e935700
0xbb58d9e  mov rax,[rbp+0xB68]
0xbb58da5  cmp rax,0x10
0xbb58da9  jb short 0xBB58DE3                            ; -> loc_bb58de3
#endif
