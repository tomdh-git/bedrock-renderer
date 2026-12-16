// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 0xbb4f632..0xbb4f95e

#include "sub_bb4c2e0_chunk_c12.h"

namespace native {

// Verbatim instruction quotes for liftcheck verification
#if 0
bb4f632  mov qword ptr [rbp+0x590],0
bb4f63d  mov qword ptr [rbp+0x598],0xF
bb4f648  mov byte ptr [rbp+0x580],0
bb4f64f  cmp byte ptr [rbp+0x3C0],1
bb4f656  jne short 0xBB4F66E
bb4f658  cmp qword ptr [rbp+0x3A8],0
bb4f660  je short 0xBB4F66E
bb4f662  movups [rbx+0x48],xmm6
bb4f666  mov qword ptr [rbx+0x58],0
bb4f66e  mov rcx,rbx
bb4f671  call 0x655CEA0
bb4f676  mov rax,[rbp+0x358]
bb4f67d  cmp rax,0x10
bb4f681  jb short 0xBB4F6BB
bb4f683  mov rcx,[rbp+0x340]
bb4f68a  lea rdx,[rax+1]
bb4f68e  cmp rdx,0x1000
bb4f695  jb short 0xBB4F6B6
bb4f697  mov r8,[rcx-8]
bb4f69b  add rcx,0xFFFFFFFFFFFFFFF8
bb4f69f  sub rcx,r8
bb4f6a2  cmp rcx,0x20
bb4f6a6  jae 0xBB5DA6D
bb4f6ac  add rax,0x28
bb4f6b0  mov rdx,rax
bb4f6b3  mov rcx,r8
bb4f6b6  call 0xE935700
bb4f6bb  mov qword ptr [rbp+0x350],0
bb4f6c6  mov qword ptr [rbp+0x358],0xF
bb4f6d1  mov byte ptr [rbp+0x340],0
bb4f6d8  mov rax,[rbp+0xCA0]
bb4f6df  cmp rax,0x10
bb4f6e3  jb short 0xBB4F71D
bb4f6e5  mov rcx,[rbp+0xC88]
bb4f6ec  lea rdx,[rax+1]
bb4f6f0  cmp rdx,0x1000
bb4f6f7  jb short 0xBB4F718
bb4f6f9  mov r8,[rcx-8]
bb4f6fd  add rcx,0xFFFFFFFFFFFFFFF8
bb4f701  sub rcx,r8
bb4f704  cmp rcx,0x20
bb4f708  jae 0xBB5DA6D
bb4f70e  add rax,0x28
bb4f712  mov rdx,rax
bb4f715  mov rcx,r8
bb4f718  call 0xE935700
bb4f71d  mov rax,[rbp+0xC00]
bb4f724  cmp rax,0x10
bb4f728  jb short 0xBB4F762
bb4f72a  mov rcx,[rbp+0xBE8]
bb4f731  lea rdx,[rax+1]
bb4f735  cmp rdx,0x1000
bb4f73c  jb short 0xBB4F75D
bb4f73e  mov r8,[rcx-8]
bb4f742  add rcx,0xFFFFFFFFFFFFFFF8
bb4f746  sub rcx,r8
bb4f749  cmp rcx,0x20
bb4f74d  jae 0xBB5DA6D
bb4f753  add rax,0x28
bb4f757  mov rdx,rax
bb4f75a  mov rcx,r8
bb4f75d  call 0xE935700
bb4f762  mov rcx,[rbp+0x8E0]
bb4f769  test rcx,rcx
bb4f76c  je short 0xBB4F793
bb4f76e  lea rax,[rbp+0x8A8]
bb4f775  cmp rcx,rax
bb4f778  setne dl
bb4f77b  mov rax,[rcx]
bb4f77e  mov rax,[rax+0x20]
bb4f782  call qword ptr [0xF99FFA0]
bb4f788  mov qword ptr [rbp+0x8E0],0
bb4f793  mov rax,[rbp+0x898]
bb4f79a  cmp rax,0x10
bb4f79e  jb short 0xBB4F7D8
bb4f7a0  mov rcx,[rbp+0x880]
bb4f7a7  lea rdx,[rax+1]
bb4f7ab  cmp rdx,0x1000
bb4f7b2  jb short 0xBB4F7D3
bb4f7b4  mov r8,[rcx-8]
bb4f7b8  add rcx,0xFFFFFFFFFFFFFFF8
bb4f7bc  sub rcx,r8
bb4f7bf  cmp rcx,0x20
bb4f7c3  jae 0xBB5DA6D
bb4f7c9  add rax,0x28
bb4f7cd  mov rdx,rax
bb4f7d0  mov rcx,r8
bb4f7d3  call 0xE935700
bb4f7d8  mov qword ptr [rbp+0x890],0
bb4f7e3  mov qword ptr [rbp+0x898],0xF
bb4f7ee  mov byte ptr [rbp+0x880],0
bb4f7f5  cmp byte ptr [rbp+0x6C0],1
bb4f7fc  jne short 0xBB4F814
bb4f7fe  cmp qword ptr [rbp+0x6A8],0
bb4f806  je short 0xBB4F814
bb4f808  movups [rdi+0x48],xmm6
bb4f80c  mov qword ptr [rdi+0x58],0
bb4f814  mov rcx,rdi
bb4f817  call 0x655CEA0
bb4f81c  mov rax,[rbp+0x658]
bb4f823  cmp rax,0x10
bb4f827  lea rdi,[rbp+0x930]
bb4f82e  jb short 0xBB4F868
bb4f830  mov rcx,[rbp+0x640]
bb4f837  lea rdx,[rax+1]
bb4f83b  cmp rdx,0x1000
bb4f842  jb short 0xBB4F863
bb4f844  mov r8,[rcx-8]
bb4f848  add rcx,0xFFFFFFFFFFFFFFF8
bb4f84c  sub rcx,r8
bb4f84f  cmp rcx,0x20
bb4f853  jae 0xBB5DA6D
bb4f859  add rax,0x28
bb4f85d  mov rdx,rax
bb4f860  mov rcx,r8
bb4f863  call 0xE935700
bb4f868  mov qword ptr [rbp+0x650],0
bb4f873  mov qword ptr [rbp+0x658],0xF
bb4f87e  mov byte ptr [rbp+0x640],0
bb4f885  mov rax,[rbp+0xC28]
bb4f88c  cmp rax,0x10
bb4f890  jb short 0xBB4F8CA
bb4f892  mov rcx,[rbp+0xC10]
bb4f899  lea rdx,[rax+1]
bb4f89d  cmp rdx,0x1000
bb4f8a4  jb short 0xBB4F8C5
bb4f8a6  mov r8,[rcx-8]
bb4f8aa  add rcx,0xFFFFFFFFFFFFFFF8
bb4f8ae  sub rcx,r8
bb4f8b1  cmp rcx,0x20
bb4f8b5  jae 0xBB5DA6D
bb4f8bb  add rax,0x28
bb4f8bf  mov rdx,rax
bb4f8c2  mov rcx,r8
bb4f8c5  call 0xE935700
bb4f8ca  mov rax,[rbp+0xB68]
bb4f8d1  cmp rax,0x10
bb4f8d5  jb short 0xBB4F90F
bb4f8d7  mov rcx,[rbp+0xB50]
bb4f8de  lea rdx,[rax+1]
bb4f8e2  cmp rdx,0x1000
bb4f8e9  jb short 0xBB4F90A
bb4f8eb  mov r8,[rcx-8]
bb4f8ef  add rcx,0xFFFFFFFFFFFFFFF8
bb4f8f3  sub rcx,r8
bb4f8f6  cmp rcx,0x20
bb4f8fa  jae 0xBB5DA6D
bb4f900  add rax,0x28
bb4f904  mov rdx,rax
bb4f907  mov rcx,r8
bb4f90a  call 0xE935700
bb4f90f  mov qword ptr [rbp+0xB60],0
bb4f91a  mov qword ptr [rbp+0xB68],0xF
bb4f925  mov byte ptr [rbp+0xB50],0
bb4f92c  cmp byte ptr [rbp+0x990],1
bb4f933  jne 0xBB4E840
bb4f939  cmp qword ptr [rbp+0x978],0
bb4f941  je 0xBB4E840
bb4f947  movups [rsi-0x1D0],xmm6
bb4f94e  mov qword ptr [rsi-0x1C0],0
bb4f959  jmp 0xBB4E840
#endif

static inline void sub_bb4c2e0_chunk_c12_step(ChunkState_bb4c2e0_c12& s) {
    // Register variables for scratch values
    std::uintptr_t rax = 0;
    std::uintptr_t rcx = 0;
    std::uintptr_t rdx = 0;
    std::uintptr_t r8 = 0;
    std::uint8_t dl = 0;

    // Helper lambdas for stack slot access via rbp
    auto slot_u64 = [&](std::uintptr_t off) -> std::uintptr_t& {
        return *reinterpret_cast<std::uintptr_t*>(s.rbp + off);
    };
    auto slot_u8 = [&](std::uintptr_t off) -> std::uint8_t& {
        return *reinterpret_cast<std::uint8_t*>(s.rbp + off);
    };

    // ---- 0xbb4f632..0xbb4f66e: Initialize string at [rbp+0x590] ----
    // 0xbb4f632  mov qword ptr [rbp+0x590],0
    s.mem_590 = 0;
    // 0xbb4f63d  mov qword ptr [rbp+0x598],0xF
    s.mem_598 = 0xF;
    // 0xbb4f648  mov byte ptr [rbp+0x580],0
    s.mem_580 = 0;

    // ---- 0xbb4f64f..0xbb4f66d: Conditional xmm6 store to [rbx+0x48]/[rbx+0x58] ----
    // 0xbb4f64f  cmp byte ptr [rbp+0x3C0],1
    // 0xbb4f656  jne short 0xBB4F66E
    if (s.mem_3C0 == 1) {
        // 0xbb4f658  cmp qword ptr [rbp+0x3A8],0
        // 0xbb4f660  je short 0xBB4F66E
        if (s.mem_3A8 != 0) {
            // 0xbb4f662  movups [rbx+0x48],xmm6
            s.mem_rbx_48_xmm6 = s.rbx + 0x48;
            store_m128(reinterpret_cast<void*>(s.rbx + 0x48), s.xmm6);
            // 0xbb4f666  mov qword ptr [rbx+0x58],0
            s.mem_rbx_58_zero = s.rbx + 0x58;
            *reinterpret_cast<std::uintptr_t*>(s.rbx + 0x58) = 0;
        }
    }

    // ---- 0xbb4f66e..0xbb4f671: Call sub_655cea0 (STL boundary) ----
    // 0xbb4f66e  mov rcx,rbx
    // 0xbb4f671  call 0x655CEA0                                ; -> sub_655cea0
    boundary_sub_655cea0(reinterpret_cast<void*>(s.rbx));

    // ---- 0xbb4f676..0xbb4f6bb/0xbb4f6b6/0xbb4f6d1: String 1 deallocation ([rbp+0x358]/[rbp+0x340]) ----
    // 0xbb4f676  mov rax,[rbp+0x358]
    rax = s.mem_358;
    // 0xbb4f67d  cmp rax,0x10
    // 0xbb4f681  jb short 0xBB4F6BB
    if (rax < 0x10) {
        // 0xbb4f6bb  mov qword ptr [rbp+0x350],0
        s.mem_350_out = 0;
        // 0xbb4f6c6  mov qword ptr [rbp+0x358],0xF
        s.mem_358_out = 0xF;
        // 0xbb4f6d1  mov byte ptr [rbp+0x340],0
        s.mem_340_out = 0;
    } else {
        // 0xbb4f683  mov rcx,[rbp+0x340]
        rcx = s.mem_340;
        // 0xbb4f68a  lea rdx,[rax+1]
        rdx = rax + 1;
        // 0xbb4f68e  cmp rdx,0x1000
        // 0xbb4f695  jb short 0xBB4F6B6
        if (rdx < 0x1000) {
            // 0xbb4f6b6  call 0xE935700                                ; -> sub_e935700
            sub_e935700(reinterpret_cast<void*>(rcx), rdx);
        } else {
            // 0xbb4f697  mov r8,[rcx-8]
            r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
            // 0xbb4f69b  add rcx,0xFFFFFFFFFFFFFFF8
            // 0xbb4f69f  sub rcx,r8
            rcx = (rcx - 8) - r8;
            // 0xbb4f6a2  cmp rcx,0x20
            // 0xbb4f6a6  jae 0xBB5DA6D                                 ; -> sub_bb5da6d
            if (rcx >= 0x20) {
                s.exit_taken = Bb4c2e0_c12_Exit::Exit_Error_Large_1;
                boundary_sub_bb5da6d();
                return;
            }
            // 0xbb4f6ac  add rax,0x28
            rax = rax + 0x28;
            // 0xbb4f6b0  mov rdx,rax
            rdx = rax;
            // 0xbb4f6b3  mov rcx,r8
            rcx = r8;
            // 0xbb4f6b6  call 0xE935700                                ; -> sub_e935700
            sub_e935700(reinterpret_cast<void*>(rcx), rdx);
        }
        // Values preserved on non-SSO path
        s.mem_350_out = s.mem_350;
        s.mem_358_out = s.mem_358;
        s.mem_340_out = slot_u8(0x340);
    }

    // ---- 0xbb4f6d8..0xbb4f71d/0xbb4f718/0xbb4f728: String 2 deallocation ([rbp+0xCA0]/[rbp+0xC88]) ----
    // 0xbb4f6d8  mov rax,[rbp+0xCA0]
    rax = s.mem_CA0;
    // 0xbb4f6df  cmp rax,0x10
    // 0xbb4f6e3  jb short 0xBB4F71D
    if (rax < 0x10) {
        // 0xbb4f71d  (fallthrough - no explicit reinit in this chunk for string 2 SSO path)
        s.mem_CA0_out = 0xF;
        s.mem_C88_out = 0;
    } else {
        // 0xbb4f6e5  mov rcx,[rbp+0xC88]
        rcx = s.mem_C88;
        // 0xbb4f6ec  lea rdx,[rax+1]
        rdx = rax + 1;
        // 0xbb4f6f0  cmp rdx,0x1000
        // 0xbb4f6f7  jb short 0xBB4F718
        if (rdx < 0x1000) {
            // 0xbb4f718  call 0xE935700                                ; -> sub_e935700
            sub_e935700(reinterpret_cast<void*>(rcx), rdx);
        } else {
            // 0xbb4f6f9  mov r8,[rcx-8]
            r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
            // 0xbb4f6fd  add rcx,0xFFFFFFFFFFFFFFF8
            // 0xbb4f701  sub rcx,r8
            rcx = (rcx - 8) - r8;
            // 0xbb4f704  cmp rcx,0x20
            // 0xbb4f708  jae 0xBB5DA6D                                 ; -> sub_bb5da6d
            if (rcx >= 0x20) {
                s.exit_taken = Bb4c2e0_c12_Exit::Exit_Error_Large_2;
                boundary_sub_bb5da6d();
                return;
            }
            // 0xbb4f70e  add rax,0x28
            rax = rax + 0x28;
            // 0xbb4f712  mov rdx,rax
            rdx = rax;
            // 0xbb4f715  mov rcx,r8
            rcx = r8;
            // 0xbb4f718  call 0xE935700                                ; -> sub_e935700
            sub_e935700(reinterpret_cast<void*>(rcx), rdx);
        }
        s.mem_CA0_out = s.mem_CA0;
        s.mem_C88_out = s.mem_C88;
    }

    // ---- 0xbb4f71d..0xbb4f762/0xbb4f75d/0xbb4f728: String 3 deallocation ([rbp+0xC00]/[rbp+0xBE8]) ----
    // 0xbb4f71d  mov rax,[rbp+0xC00]
    rax = s.mem_C00;
    // 0xbb4f724  cmp rax,0x10
    // 0xbb4f728  jb short 0xBB4F762
    if (rax < 0x10) {
        // SSO path
        s.mem_C00_out = 0xF;
        s.mem_BE8_out = 0;
    } else {
        // 0xbb4f72a  mov rcx,[rbp+0xBE8]
        rcx = s.mem_BE8;
        // 0xbb4f731  lea rdx,[rax+1]
        rdx = rax + 1;
        // 0xbb4f735  cmp rdx,0x1000
        // 0xbb4f73c  jb short 0xBB4F75D
        if (rdx < 0x1000) {
            // 0xbb4f75d  call 0xE935700                                ; -> sub_e935700
            sub_e935700(reinterpret_cast<void*>(rcx), rdx);
        } else {
            // 0xbb4f73e  mov r8,[rcx-8]
            r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
            // 0xbb4f742  add rcx,0xFFFFFFFFFFFFFFF8
            // 0xbb4f746  sub rcx,r8
            rcx = (rcx - 8) - r8;
            // 0xbb4f749  cmp rcx,0x20
            // 0xbb4f74d  jae 0xBB5DA6D                                 ; -> sub_bb5da6d
            if (rcx >= 0x20) {
                s.exit_taken = Bb4c2e0_c12_Exit::Exit_Error_Large_3;
                boundary_sub_bb5da6d();
                return;
            }
            // 0xbb4f753  add rax,0x28
            rax = rax + 0x28;
            // 0xbb4f757  mov rdx,rax
            rdx = rax;
            // 0xbb4f75a  mov rcx,r8
            rcx = r8;
            // 0xbb4f75d  call 0xE935700                                ; -> sub_e935700
            sub_e935700(reinterpret_cast<void*>(rcx), rdx);
        }
        s.mem_C00_out = s.mem_C00;
        s.mem_BE8_out = s.mem_BE8;
    }

    // ---- 0xbb4f762..0xbb4f793: Refcount cleanup for [rbp+0x8E0] ----
    // 0xbb4f762  mov rcx,[rbp+0x8E0]
    rcx = s.mem_8E0;
    // 0xbb4f769  test rcx,rcx
    // 0xbb4f76c  je short 0xBB4F793
    if (rcx != 0) {
        // 0xbb4f76e  lea rax,[rbp+0x8A8]
        rax = s.mem_8A8;
        // 0xbb4f775  cmp rcx,rax
        // 0xbb4f778  setne dl
        dl = (rcx != rax) ? 1 : 0;
        // 0xbb4f77b  mov rax,[rcx]
        // 0xbb4f77e  mov rax,[rax+0x20]
        rax = *reinterpret_cast<std::uintptr_t*>(*reinterpret_cast<std::uintptr_t*>(rcx) + 0x20);
        // 0xbb4f782  call qword ptr [0xF99FFA0]  ; direct call via RAX (CFG guard dispatch)
        reinterpret_cast<void(*)(void*, std::uint8_t)>(rax)(reinterpret_cast<void*>(rcx), dl);
        // 0xbb4f788  mov qword ptr [rbp+0x8E0],0
        s.mem_8E0_out = 0;
    } else {
        s.mem_8E0_out = s.mem_8E0;
    }

    // ---- 0xbb4f793..0xbb4f7d8/0xbb4f7d3/0xbb4f7e3: String 4 deallocation ([rbp+0x898]/[rbp+0x880]) ----
    // 0xbb4f793  mov rax,[rbp+0x898]
    rax = s.mem_898;
    // 0xbb4f79a  cmp rax,0x10
    // 0xbb4f79e  jb short 0xBB4F7D8
    if (rax < 0x10) {
        // 0xbb4f7d8  mov qword ptr [rbp+0x890],0
        s.mem_890_out = 0;
        // 0xbb4f7e3  mov qword ptr [rbp+0x898],0xF
        s.mem_898_out = 0xF;
        // 0xbb4f7ee  mov byte ptr [rbp+0x880],0
        s.mem_880_out = 0;
    } else {
        // 0xbb4f7a0  mov rcx,[rbp+0x880]
        rcx = s.mem_880;
        // 0xbb4f7a7  lea rdx,[rax+1]
        rdx = rax + 1;
        // 0xbb4f7ab  cmp rdx,0x1000
        // 0xbb4f7b2  jb short 0xBB4F7D3
        if (rdx < 0x1000) {
            // 0xbb4f7d3  call 0xE935700                                ; -> sub_e935700
            sub_e935700(reinterpret_cast<void*>(rcx), rdx);
        } else {
            // 0xbb4f7b4  mov r8,[rcx-8]
            r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
            // 0xbb4f7b8  add rcx,0xFFFFFFFFFFFFFFF8
            // 0xbb4f7bc  sub rcx,r8
            rcx = (rcx - 8) - r8;
            // 0xbb4f7bf  cmp rcx,0x20
            // 0xbb4f7c3  jae 0xBB5DA6D                                 ; -> sub_bb5da6d
            if (rcx >= 0x20) {
                s.exit_taken = Bb4c2e0_c12_Exit::Exit_Error_Large_4;
                boundary_sub_bb5da6d();
                return;
            }
            // 0xbb4f7c9  add rax,0x28
            rax = rax + 0x28;
            // 0xbb4f7cd  mov rdx,rax
            rdx = rax;
            // 0xbb4f7d0  mov rcx,r8
            rcx = r8;
            // 0xbb4f7d3  call 0xE935700                                ; -> sub_e935700
            sub_e935700(reinterpret_cast<void*>(rcx), rdx);
        }
        s.mem_890_out = s.mem_890;
        s.mem_898_out = s.mem_898;
        s.mem_880_out = slot_u8(0x880);
    }

    // ---- 0xbb4f7f5..0xbb4f814: Conditional xmm6 store to [rdi+0x48]/[rdi+0x58] ----
    // 0xbb4f7f5  cmp byte ptr [rbp+0x6C0],1
    // 0xbb4f7fc  jne short 0xBB4F814
    // 0xbb4f7fe  cmp qword ptr [rbp+0x6A8],0
    // 0xbb4f806  je short 0xBB4F814
    if (s.mem_6C0 == 1 && s.mem_6A8 != 0) {
        // 0xbb4f808  movups [rdi+0x48],xmm6
        s.mem_rdi_48_xmm6 = s.rdi + 0x48;
        store_m128(reinterpret_cast<void*>(s.rdi + 0x48), s.xmm6);
        // 0xbb4f80c  mov qword ptr [rdi+0x58],0
        s.mem_rdi_58_zero = s.rdi + 0x58;
        *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x58) = 0;
    } else {
        s.mem_rdi_48_xmm6 = 0;
        s.mem_rdi_58_zero = 0;
    }

    // ---- 0xbb4f814..0xbb4f817: Call sub_655cea0 (STL boundary) ----
    // 0xbb4f814  mov rcx,rdi
    // 0xbb4f817  call 0x655CEA0                                ; -> sub_655cea0
    boundary_sub_655cea0(reinterpret_cast<void*>(s.rdi));

    // ---- 0xbb4f81c..0xbb4f868/0xbb4f863/0xbb4f873: String 5 deallocation ([rbp+0x658]/[rbp+0x640]) ----
    // 0xbb4f81c  mov rax,[rbp+0x658]
    rax = s.mem_658;
    // 0xbb4f823  cmp rax,0x10
    // 0xbb4f827  lea rdi,[rbp+0x930]        ; rdi modified but not used after this chunk
    // 0xbb4f82e  jb short 0xBB4F868
    if (rax < 0x10) {
        // 0xbb4f868  mov qword ptr [rbp+0x650],0
        s.mem_650_out = 0;
        // 0xbb4f873  mov qword ptr [rbp+0x658],0xF
        s.mem_658_out = 0xF;
        // 0xbb4f87e  mov byte ptr [rbp+0x640],0
        s.mem_640_out = 0;
    } else {
        // 0xbb4f830  mov rcx,[rbp+0x640]
        rcx = s.mem_640;
        // 0xbb4f837  lea rdx,[rax+1]
        rdx = rax + 1;
        // 0xbb4f83b  cmp rdx,0x1000
        // 0xbb4f842  jb short 0xBB4F863
        if (rdx < 0x1000) {
            // 0xbb4f863  call 0xE935700                                ; -> sub_e935700
            sub_e935700(reinterpret_cast<void*>(rcx), rdx);
        } else {
            // 0xbb4f844  mov r8,[rcx-8]
            r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
            // 0xbb4f848  add rcx,0xFFFFFFFFFFFFFFF8
            // 0xbb4f84c  sub rcx,r8
            rcx = (rcx - 8) - r8;
            // 0xbb4f84f  cmp rcx,0x20
            // 0xbb4f853  jae 0xBB5DA6D                                 ; -> sub_bb5da6d
            if (rcx >= 0x20) {
                s.exit_taken = Bb4c2e0_c12_Exit::Exit_Error_Large_5;
                boundary_sub_bb5da6d();
                return;
            }
            // 0xbb4f859  add rax,0x28
            rax = rax + 0x28;
            // 0xbb4f85d  mov rdx,rax
            rdx = rax;
            // 0xbb4f860  mov rcx,r8
            rcx = r8;
            // 0xbb4f863  call 0xE935700                                ; -> sub_e935700
            sub_e935700(reinterpret_cast<void*>(rcx), rdx);
        }
        s.mem_650_out = s.mem_650;
        s.mem_658_out = s.mem_658;
        s.mem_640_out = slot_u8(0x640);
    }

    // ---- 0xbb4f885..0xbb4f8ca/0xbb4f8c5/0xbb4f890: String 6 deallocation ([rbp+0xC28]/[rbp+0xC10]) ----
    // 0xbb4f885  mov rax,[rbp+0xC28]
    rax = s.mem_C28;
    // 0xbb4f88c  cmp rax,0x10
    // 0xbb4f890  jb short 0xBB4F8CA
    if (rax < 0x10) {
        // SSO path
        s.mem_C28_out = 0xF;
        s.mem_C10_out = 0;
    } else {
        // 0xbb4f892  mov rcx,[rbp+0xC10]
        rcx = s.mem_C10;
        // 0xbb4f899  lea rdx,[rax+1]
        rdx = rax + 1;
        // 0xbb4f89d  cmp rdx,0x1000
        // 0xbb4f8a4  jb short 0xBB4F8C5
        if (rdx < 0x1000) {
            // 0xbb4f8c5  call 0xE935700                                ; -> sub_e935700
            sub_e935700(reinterpret_cast<void*>(rcx), rdx);
        } else {
            // 0xbb4f8a6  mov r8,[rcx-8]
            r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
            // 0xbb4f8aa  add rcx,0xFFFFFFFFFFFFFFF8
            // 0xbb4f8ae  sub rcx,r8
            rcx = (rcx - 8) - r8;
            // 0xbb4f8b1  cmp rcx,0x20
            // 0xbb4f8b5  jae 0xBB5DA6D                                 ; -> sub_bb5da6d
            if (rcx >= 0x20) {
                s.exit_taken = Bb4c2e0_c12_Exit::Exit_Error_Large_6;
                boundary_sub_bb5da6d();
                return;
            }
            // 0xbb4f8bb  add rax,0x28
            rax = rax + 0x28;
            // 0xbb4f8bf  mov rdx,rax
            rdx = rax;
            // 0xbb4f8c2  mov rcx,r8
            rcx = r8;
            // 0xbb4f8c5  call 0xE935700                                ; -> sub_e935700
            sub_e935700(reinterpret_cast<void*>(rcx), rdx);
        }
        s.mem_C28_out = s.mem_C28;
        s.mem_C10_out = s.mem_C10;
    }

    // ---- 0xbb4f8ca..0xbb4f90f/0xbb4f90a/0xbb4f925: String 7 deallocation ([rbp+0xB68]/[rbp+0xB50]) + reinit ----
    // 0xbb4f8ca  mov rax,[rbp+0xB68]
    rax = s.mem_B68;
    // 0xbb4f8d1  cmp rax,0x10
    // 0xbb4f8d5  jb short 0xBB4F90F
    if (rax < 0x10) {
        // 0xbb4f90f  mov qword ptr [rbp+0xB60],0
        s.mem_B60_out = 0;
        // 0xbb4f91a  mov qword ptr [rbp+0xB68],0xF
        s.mem_B68_out = 0xF;
        // 0xbb4f925  mov byte ptr [rbp+0xB50],0
        s.mem_B50_out = 0;
    } else {
        // 0xbb4f8d7  mov rcx,[rbp+0xB50]
        rcx = s.mem_B50;
        // 0xbb4f8de  lea rdx,[rax+1]
        rdx = rax + 1;
        // 0xbb4f8e2  cmp rdx,0x1000
        // 0xbb4f8e9  jb short 0xBB4F90A
        if (rdx < 0x1000) {
            // 0xbb4f90a  call 0xE935700                                ; -> sub_e935700
            sub_e935700(reinterpret_cast<void*>(rcx), rdx);
        } else {
            // 0xbb4f8eb  mov r8,[rcx-8]
            r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
            // 0xbb4f8ef  add rcx,0xFFFFFFFFFFFFFFF8
            // 0xbb4f8f3  sub rcx,r8
            rcx = (rcx - 8) - r8;
            // 0xbb4f8f6  cmp rcx,0x20
            // 0xbb4f8fa  jae 0xBB5DA6D                                 ; -> sub_bb5da6d
            if (rcx >= 0x20) {
                s.exit_taken = Bb4c2e0_c12_Exit::Exit_Error_Large_7;
                boundary_sub_bb5da6d();
                return;
            }
            // 0xbb4f900  add rax,0x28
            rax = rax + 0x28;
            // 0xbb4f904  mov rdx,rax
            rdx = rax;
            // 0xbb4f907  mov rcx,r8
            rcx = r8;
            // 0xbb4f90a  call 0xE935700                                ; -> sub_e935700
            sub_e935700(reinterpret_cast<void*>(rcx), rdx);
        }
        // 0xbb4f90f  mov qword ptr [rbp+0xB60],0
        s.mem_B60_out = 0;
        // 0xbb4f91a  mov qword ptr [rbp+0xB68],0xF
        s.mem_B68_out = 0xF;
        // 0xbb4f925  mov byte ptr [rbp+0xB50],0
        s.mem_B50_out = 0;
    }

    // ---- 0xbb4f92c..0xbb4f959: Final flag check and xmm6 store to [rsi-0x1D0]/[rsi-0x1C0] ----
    // 0xbb4f92c  cmp byte ptr [rbp+0x990],1
    // 0xbb4f933  jne 0xBB4E840
    if (s.mem_990 != 1) {
        s.exit_taken = Bb4c2e0_c12_Exit::Exit_To_BB4E840_Flag;
        return;
    }
    // 0xbb4f939  cmp qword ptr [rbp+0x978],0
    // 0xbb4f941  je 0xBB4E840
    if (s.mem_978 == 0) {
        s.exit_taken = Bb4c2e0_c12_Exit::Exit_To_BB4E840_Ptr;
        return;
    }
    // 0xbb4f947  movups [rsi-0x1D0],xmm6
    s.mem_rsi_1D0_xmm6 = s.rsi - 0x1D0;
    store_m128(reinterpret_cast<void*>(s.rsi - 0x1D0), s.xmm6);
    // 0xbb4f94e  mov qword ptr [rsi-0x1C0],0
    s.mem_rsi_1C0_zero = s.rsi - 0x1C0;
    *reinterpret_cast<std::uintptr_t*>(s.rsi - 0x1C0) = 0;
    // 0xbb4f959  jmp 0xBB4E840
    s.exit_taken = Bb4c2e0_c12_Exit::Exit_To_BB4E840_Pass;
    return;
}

} // namespace native