// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 0xbb55b9c..0xbb55c92
// Unit U-EX7.bb4c2e0.c30 -- sub_bb4c2e0 part 31/101 range 0xbb55b9c..0xbb55c92
#include "sub_bb4c2e0_chunk_c30.h"

namespace native { namespace helpers {

// Verbatim instruction quotes for liftcheck --range 0xbb4c2e0 0xbb55b9c 0xbb55c92.
#if 0
0xbb55b9c  mov qword ptr [rbp+0x650],0
0xbb55ba7  mov qword ptr [rbp+0x658],0xF
0xbb55bb2  mov byte ptr [rbp+0x640],0
0xbb55bb9  mov rax,[rbp+0xC28]
0xbb55bc0  cmp rax,0x10
0xbb55bc4  jb short 0xBB55BFE
0xbb55bc6  mov rcx,[rbp+0xC10]
0xbb55bcd  lea rdx,[rax+1]
0xbb55bd1  cmp rdx,0x1000
0xbb55bd8  jb short 0xBB55BF9
0xbb55bda  mov r8,[rcx-8]
0xbb55bde  add rcx,0xFFFFFFFFFFFFFFF8
0xbb55be2  sub rcx,r8
0xbb55be5  cmp rcx,0x20
0xbb55be9  jae 0xBB5DA6D
0xbb55bef  add rax,0x28
0xbb55bf3  mov rdx,rax
0xbb55bf6  mov rcx,r8
0xbb55bf9  call 0xE935700
0xbb55bfe  mov rax,[rbp+0xB68]
0xbb55c05  cmp rax,0x10
0xbb55c09  jb short 0xBB55C43
0xbb55c0b  mov rcx,[rbp+0xB50]
0xbb55c12  lea rdx,[rax+1]
0xbb55c16  cmp rdx,0x1000
0xbb55c1d  jb short 0xBB55C3E
0xbb55c1f  mov r8,[rcx-8]
0xbb55c23  add rcx,0xFFFFFFFFFFFFFFF8
0xbb55c27  sub rcx,r8
0xbb55c2a  cmp rcx,0x20
0xbb55c2e  jae 0xBB5DA6D
0xbb55c34  add rax,0x28
0xbb55c38  mov rdx,rax
0xbb55c3b  mov rcx,r8
0xbb55c3e  call 0xE935700
0xbb55c43  mov qword ptr [rbp+0xB60],0
0xbb55c4e  mov qword ptr [rbp+0xB68],0xF
0xbb55c59  mov byte ptr [rbp+0xB50],0
0xbb55c60  cmp byte ptr [rbp+0x990],1
0xbb55c67  jne 0xBB54B70
0xbb55c6d  cmp qword ptr [rbp+0x978],0
0xbb55c75  je 0xBB54B70
0xbb55c7b  movups [rsi-0x1D0],xmm6
0xbb55c82  mov qword ptr [rsi-0x1C0],0
0xbb55c8d  jmp 0xBB54B70
#endif

// 0xbb55b9c..0xbb55c92
// First instruction of the range: 0xbb55b9c  mov qword ptr [rbp+0x650],0
// Last instruction of the range:  0xbb55c8d  jmp 0xBB54B70
static inline void sub_bb4c2e0_chunk_c30_step(ChunkState_bb4c2e0_c30& s)
{
    // 0xbb55b9c..0xbb55bb2: reset the first string to empty SSO form.
    *reinterpret_cast<std::uint64_t*>(s.frame + kC30_650) = 0;
    *reinterpret_cast<std::uint64_t*>(s.frame + kC30_658) = 0xF;
    *reinterpret_cast<std::uint8_t*>(s.frame + kC30_640) = 0;

    // 0xbb55bb9..0xbb55bf9: release the first string's heap buffer when capacity >= 0x10.
    {
        std::uint64_t rax = *reinterpret_cast<std::uint64_t*>(s.frame + kC30_C28);
        if (rax >= 0x10) {
            std::uint64_t rcx = *reinterpret_cast<std::uint64_t*>(s.frame + kC30_C10);
            std::uint64_t rdx = rax + 1;
            if (rdx >= 0x1000) {
                std::uint64_t r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
                std::uint64_t delta = (rcx - 8) - r8;
                if (delta >= 0x20) {
                    s.next_rva = 0xbb5da6d;
                    return;
                }
                rax += 0x28;
                rdx = rax;
                rcx = r8;
            }
            // 0xbb55bf9  call 0xE935700
            sub_e935700(reinterpret_cast<void*>(rcx), static_cast<std::size_t>(rdx));
        }
    }

    // 0xbb55bfe..0xbb55c43: release the second string's heap buffer when capacity >= 0x10.
    {
        std::uint64_t rax = *reinterpret_cast<std::uint64_t*>(s.frame + kC30_B68);
        if (rax >= 0x10) {
            std::uint64_t rcx = *reinterpret_cast<std::uint64_t*>(s.frame + kC30_B50);
            std::uint64_t rdx = rax + 1;
            if (rdx >= 0x1000) {
                std::uint64_t r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
                std::uint64_t delta = (rcx - 8) - r8;
                if (delta >= 0x20) {
                    s.next_rva = 0xbb5da6d;
                    return;
                }
                rax += 0x28;
                rdx = rax;
                rcx = r8;
            }
            // 0xbb55c3e  call 0xE935700
            sub_e935700(reinterpret_cast<void*>(rcx), static_cast<std::size_t>(rdx));
        }
    }

    // 0xbb55c43..0xbb55c59: reset the second string to empty SSO form.
    *reinterpret_cast<std::uint64_t*>(s.frame + kC30_B60) = 0;
    *reinterpret_cast<std::uint64_t*>(s.frame + kC30_B68) = 0xF;
    *reinterpret_cast<std::uint8_t*>(s.frame + kC30_B50) = 0;

    // 0xbb55c60..0xbb55c8d: conditional 16-byte + 8-byte store through rsi.
    if (*reinterpret_cast<std::uint8_t*>(s.frame + kC30_990) == 1) {
        if (*reinterpret_cast<std::uint64_t*>(s.frame + kC30_978) != 0) {
            _mm_storeu_ps(
                reinterpret_cast<float*>(static_cast<std::uintptr_t>(s.rsi - kC30_rsi_1D0)),
                s.xmm6);
            *reinterpret_cast<std::uint64_t*>(static_cast<std::uintptr_t>(s.rsi - kC30_rsi_1C0)) = 0;
        }
    }

    // 0xbb55c8d  jmp 0xBB54B70: every path of this chunk transfers to 0xbb54b70.
    s.next_rva = 0xbb54b70;
}

}} // namespace native::helpers
