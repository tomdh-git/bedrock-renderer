// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 0xbb55b9c..0xbb55c92

#include "sub_bb4c2e0.h"

namespace native::helpers {

// Verbatim instruction quotes for liftcheck verification
#if 0
bb55b9c  mov qword ptr [rbp+0x650],0
bb55ba7  mov qword ptr [rbp+0x658],0xF
bb55bb2  mov byte ptr [rbp+0x640],0
bb55bb9  mov rax,[rbp+0xC28]
bb55bc0  cmp rax,0x10
bb55bc4  jb short 0xBB55BFE
bb55bc6  mov rcx,[rbp+0xC10]
bb55bcd  lea rdx,[rax+1]
bb55bd1  cmp rdx,0x1000
bb55bd8  jb short 0xBB55BF9
bb55bda  mov r8,[rcx-8]
bb55bde  add rcx,0xFFFFFFFFFFFFFFF8
bb55be2  sub rcx,r8
bb55be5  cmp rcx,0x20
bb55be9  jae 0xBB5DA6D
bb55bef  add rax,0x28
bb55bf3  mov rdx,rax
bb55bf6  mov rcx,r8
bb55bf9  call 0xE935700
bb55bfe  mov rax,[rbp+0xB68]
bb55c05  cmp rax,0x10
bb55c09  jb short 0xBB55C43
bb55c0b  mov rcx,[rbp+0xB50]
bb55c12  lea rdx,[rax+1]
bb55c16  cmp rdx,0x1000
bb55c1d  jb short 0xBB55C3E
bb55c1f  mov r8,[rcx-8]
bb55c23  add rcx,0xFFFFFFFFFFFFFFF8
bb55c27  sub rcx,r8
bb55c2a  cmp rcx,0x20
bb55c2e  jae 0xBB5DA6D
bb55c34  add rax,0x28
bb55c38  mov rdx,rax
bb55c3b  mov rcx,r8
bb55c3e  call 0xE935700
bb55c43  mov qword ptr [rbp+0xB60],0
bb55c4e  mov qword ptr [rbp+0xB68],0xF
bb55c59  mov byte ptr [rbp+0xB50],0
bb55c60  cmp byte ptr [rbp+0x990],1
bb55c67  jne 0xBB54B70
bb55c6d  cmp qword ptr [rbp+0x978],0
bb55c75  je 0xBB54B70
bb55c7b  movups [rsi-0x1D0],xmm6
bb55c82  mov qword ptr [rsi-0x1C0],0
bb55c8d  jmp 0xBB54B70
bb55c92  mov rcx,r14
#endif

static inline void sub_bb4c2e0_chunk_c30_step(ChunkState_bb4c2e0_c30& state) {
    // 0xbb55b9c..0xbb55bb9  Initialize first string buffer at [rbp+0x650]/[rbp+0x658]/[rbp+0x640] to SSO empty
    // 0xbb55b9c  mov qword ptr [rbp+0x650],0
    state.mem_650 = 0;
    // 0xbb55ba7  mov qword ptr [rbp+0x658],0xF
    state.mem_658 = 0xF;
    // 0xbb55bb2  mov byte ptr [rbp+0x640],0
    state.mem_640 = 0;

    // 0xbb55bb9..0xbb55bfe  First string deallocation: load len/ptr, classify size
    // 0xbb55bb9  mov rax,[rbp+0xC28]
    std::uintptr_t len1 = state.mem_C28;
    // 0xbb55bc0  cmp rax,0x10
    // 0xbb55bc4  jb short 0xBB55BFE
    if (len1 < 0x10) {
        // SSO string: no deallocation needed, fall through to second string at 0xbb55bfe
    } else {
        // 0xbb55bc6  mov rcx,[rbp+0xC10]
        std::uintptr_t ptr1 = state.mem_C10;
        // 0xbb55bcd  lea rdx,[rax+1]
        std::uintptr_t size1 = len1 + 1;
        // 0xbb55bd1  cmp rdx,0x1000
        // 0xbb55bd8  jb short 0xBB55BF9
        if (size1 < 0x1000) {
            // Normal heap string: call sub_e935700(ptr1, size1)
            // 0xbb55bf9  call 0xE935700
            sub_e935700(reinterpret_cast<void*>(ptr1), size1);
        } else {
            // Large string: compute allocation base from [ptr1-8]
            // 0xbb55bda  mov r8,[rcx-8]
            std::uintptr_t alloc_base = *reinterpret_cast<std::uintptr_t*>(ptr1 - 8);
            // 0xbb55bde  add rcx,0xFFFFFFFFFFFFFFF8
            // 0xbb55be2  sub rcx,r8
            std::uintptr_t adjusted_ptr = ptr1 - 8;
            std::uintptr_t offset = adjusted_ptr - alloc_base;
            // 0xbb55be5  cmp rcx,0x20
            // 0xbb55be9  jae 0xBB5DA6D
            if (offset >= 0x20) {
                // Large allocation: jump to error handler
                state.exit_taken = Bb4c2e0_c30_Exit::Exit_Large_First;
                boundary_sub_bb5da6d(); // 0xBB5DA6D
                return;
            }
            // Adjusted normal: call sub_e935700(alloc_base, len1+0x28)
            // 0xbb55bef  add rax,0x28
            // 0xbb55bf3  mov rdx,rax
            // 0xbb55bf6  mov rcx,r8
            // 0xbb55bf9  call 0xE935700
            sub_e935700(reinterpret_cast<void*>(alloc_base), len1 + 0x28);
        }
    }

    // 0xbb55bfe..0xbb55c43  Second string deallocation: load len/ptr, classify size
    // 0xbb55bfe  mov rax,[rbp+0xB68]
    std::uintptr_t len2 = state.mem_B68;
    // 0xbb55c05  cmp rax,0x10
    // 0xbb55c09  jb short 0xBB55C43
    if (len2 < 0x10) {
        // SSO string: no deallocation needed, fall through to re-init at 0xbb55c43
    } else {
        // 0xbb55c0b  mov rcx,[rbp+0xB50]
        std::uintptr_t ptr2 = state.mem_B50;
        // 0xbb55c12  lea rdx,[rax+1]
        std::uintptr_t size2 = len2 + 1;
        // 0xbb55c16  cmp rdx,0x1000
        // 0xbb55c1d  jb short 0xBB55C3E
        if (size2 < 0x1000) {
            // Normal heap string: call sub_e935700(ptr2, size2)
            // 0xbb55c3e  call 0xE935700
            sub_e935700(reinterpret_cast<void*>(ptr2), size2);
        } else {
            // Large string: compute allocation base from [ptr2-8]
            // 0xbb55c1f  mov r8,[rcx-8]
            std::uintptr_t alloc_base = *reinterpret_cast<std::uintptr_t*>(ptr2 - 8);
            // 0xbb55c23  add rcx,0xFFFFFFFFFFFFFFF8
            // 0xbb55c27  sub rcx,r8
            std::uintptr_t adjusted_ptr = ptr2 - 8;
            std::uintptr_t offset = adjusted_ptr - alloc_base;
            // 0xbb55c2a  cmp rcx,0x20
            // 0xbb55c2e  jae 0xBB5DA6D
            if (offset >= 0x20) {
                // Large allocation: jump to error handler
                state.exit_taken = Bb4c2e0_c30_Exit::Exit_Large_Second;
                boundary_sub_bb5da6d(); // 0xBB5DA6D
                return;
            }
            // Adjusted normal: call sub_e935700(alloc_base, len2+0x28)
            // 0xbb55c34  add rax,0x28
            // 0xbb55c38  mov rdx,rax
            // 0xbb55c3b  mov rcx,r8
            // 0xbb55c3e  call 0xE935700
            sub_e935700(reinterpret_cast<void*>(alloc_base), len2 + 0x28);
        }
    }

    // 0xbb55c43..0xbb55c60  Re-initialize second string buffer at [rbp+0xB60]/[rbp+0xB68]/[rbp+0xB50] to SSO empty
    // 0xbb55c43  mov qword ptr [rbp+0xB60],0
    state.mem_B60 = 0;
    // 0xbb55c4e  mov qword ptr [rbp+0xB68],0xF
    state.mem_B68_out = 0xF;
    // 0xbb55c59  mov byte ptr [rbp+0xB50],0
    state.mem_B50_out = 0;

    // 0xbb55c60..0xbb55c67  Check [rbp+0x990] == 1
    // 0xbb55c60  cmp byte ptr [rbp+0x990],1
    // 0xbb55c67  jne 0xBB54B70
    if (state.mem_990 != 1) {
        state.exit_taken = Bb4c2e0_c30_Exit::Exit_To_54B70_From_Flag1;
        boundary_sub_bb54b70(); // 0xBB54B70
        return;
    }

    // 0xbb55c6d..0xbb55c75  Check [rbp+0x978] != 0
    // 0xbb55c6d  cmp qword ptr [rbp+0x978],0
    // 0xbb55c75  je 0xBB54B70
    if (state.mem_978 == 0) {
        state.exit_taken = Bb4c2e0_c30_Exit::Exit_To_54B70_From_Flag2;
        boundary_sub_bb54b70(); // 0xBB54B70
        return;
    }

    // 0xbb55c7b..0xbb55c8d  Store xmm6 at [rsi-0x1D0], zero at [rsi-0x1C0], jump to 0xBB54B70
    // 0xbb55c7b  movups [rsi-0x1D0],xmm6
    *reinterpret_cast<__m128*>(state.rsi - 0x1D0) = state.xmm6;
    // 0xbb55c82  mov qword ptr [rsi-0x1C0],0
    *reinterpret_cast<std::uintptr_t*>(state.rsi - 0x1C0) = 0;
    // 0xbb55c8d  jmp 0xBB54B70
    state.exit_taken = Bb4c2e0_c30_Exit::Exit_To_54B70_From_Pass;
    boundary_sub_bb54b70(); // 0xBB54B70
}

} // namespace native::helpers