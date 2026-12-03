// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0 chunk c45 (0xbb58edc..0xbb58f99)
#include "sub_bb4c2e0.h"

#if 0
// Verbatim instruction quotes for liftcheck --range 0xbb4c2e0 0xbb58edc 0xbb58f99
bb58edc  mov qword ptr [rbp+0xCD8],0
bb58ee7  mov qword ptr [rbp+0xCE0],9
bb58ef2  mov qword ptr [rbp+0xCE8],0xF
bb58efd  mov rax,[0xF51B4B8]
bb58f04  mov [rbp+0xCD0],rax
bb58f0b  movzx eax,byte ptr [0xF51B4C0]
bb58f12  mov [rbp+0xCD8],al
bb58f18  mov qword ptr [rbp+0xBD0],0xF
bb58f23  mov qword ptr [rbp+0xBD8],0
bb58f2e  mov qword ptr [rbp+0xBC8],0xF
bb58f39  mov rax,[0xF5BE057]
bb58f40  mov [rbp+0xBB8],rax
bb58f47  mov rax,[0xF5BE05E]
bb58f4e  mov [rbp+0xBBF],rax
bb58f55  mov byte ptr [rbp+0xBC7],0
bb58f5c  mov rax,0xB4F7A29EE293E6DB
bb58f66  mov [rbp+0xBB0],rax
bb58f6d  mov r13,[rbp+0x278]
bb58f74  mov rax,[rbp+0x280]
bb58f7b  mov [rbp+0xC78],rax
bb58f82  lea r12,[rbp+0xB48]
bb58f89  xorps xmm6,xmm6
bb58f8c  cmp r13,[rbp+0xC78]
bb58f93  jne 0xBB5AA54
#endif

namespace native::helpers {

// CHUNK 0xbb58edc..0xbb58f99
// 0xbb58edc..0xbb58f18  Initialize "DepthOnly" string buffer at [rbp+0xCD0..0xCD8]
// 0xbb58f18..0xbb58f55  Initialize "DepthOnlyOpaque"/"lyOpaque" string buffers at [rbp+0xBB0..0xBC7]
// 0xbb58f55..0xbb58f66  Write constant 0xB4F7A29EE293E6DB to [rbp+0xBB0]
// 0xbb58f6d..0xbb58f93  Load r13 from [rbp+0x278], copy [rbp+0x280] to [rbp+0xC78], set r12=&[rbp+0xB48], zero xmm6, cmp r13 vs [rbp+0xC78], jne to 0xBB5AA54
static inline void sub_bb4c2e0_chunk_c45_step(ChunkState_bb4c2e0_c45& state) {
    // Stack frame base for [rbp+...] accesses
    std::uintptr_t rbp = state.rbp;

    // 0xbb58edc..0xbb58ef2: Initialize "DepthOnly" string buffer (SSO, capacity 0xF, length 9)
    *reinterpret_cast<std::uint64_t*>(rbp + 0xCD8) = 0;           // 0xbb58edc  mov qword ptr [rbp+0xCD8],0
    *reinterpret_cast<std::uint64_t*>(rbp + 0xCE0) = 9;           // 0xbb58ee7  mov qword ptr [rbp+0xCE0],9
    *reinterpret_cast<std::uint64_t*>(rbp + 0xCE8) = 0xF;         // 0xbb58ef2  mov qword ptr [rbp+0xCE8],0xF

    // 0xbb58efd..0xbb58f12: Load "DepthOnly" string pointer and flags
    *reinterpret_cast<std::uint64_t*>(rbp + 0xCD0) = *reinterpret_cast<std::uint64_t*>(0xF51B4B8);  // 0xbb58efd  mov rax,[0xF51B4B8] ; 0xbb58f04  mov [rbp+0xCD0],rax
    *reinterpret_cast<std::uint8_t*>(rbp + 0xCD8) = *reinterpret_cast<std::uint8_t*>(0xF51B4C0);   // 0xbb58f0b  movzx eax,byte ptr [0xF51B4C0] ; 0xbb58f12  mov [rbp+0xCD8],al

    // 0xbb58f18..0xbb58f2e: Initialize "DepthOnlyOpaque" string buffer (SSO, capacity 0xF)
    *reinterpret_cast<std::uint64_t*>(rbp + 0xBD0) = 0xF;         // 0xbb58f18  mov qword ptr [rbp+0xBD0],0xF
    *reinterpret_cast<std::uint64_t*>(rbp + 0xBD8) = 0;           // 0xbb58f23  mov qword ptr [rbp+0xBD8],0
    *reinterpret_cast<std::uint64_t*>(rbp + 0xBC8) = 0xF;         // 0xbb58f2e  mov qword ptr [rbp+0xBC8],0xF

    // 0xbb58f39..0xbb58f4e: Load "DepthOnlyOpaque" and "lyOpaque" string pointers
    *reinterpret_cast<std::uint64_t*>(rbp + 0xBB8) = *reinterpret_cast<std::uint64_t*>(0xF5BE057);  // 0xbb58f39  mov rax,[0xF5BE057] ; 0xbb58f40  mov [rbp+0xBB8],rax
    *reinterpret_cast<std::uint64_t*>(rbp + 0xBBF) = *reinterpret_cast<std::uint64_t*>(0xF5BE05E);  // 0xbb58f47  mov rax,[0xF5BE05E] ; 0xbb58f4e  mov [rbp+0xBBF],rax

    // 0xbb58f55..0xbb58f66: Clear flag at [rbp+0xBC7], write constant to [rbp+0xBB0]
    *reinterpret_cast<std::uint8_t*>(rbp + 0xBC7) = 0;            // 0xbb58f55  mov byte ptr [rbp+0xBC7],0
    *reinterpret_cast<std::uint64_t*>(rbp + 0xBB0) = 0xB4F7A29EE293E6DBull;  // 0xbb58f5c  mov rax,0xB4F7A29EE293E6DB ; 0xbb58f66  mov [rbp+0xBB0],rax

    // 0xbb58f6d: Load r13 from [rbp+0x278]
    state.r13 = *reinterpret_cast<std::uint64_t*>(rbp + 0x278);   // 0xbb58f6d  mov r13,[rbp+0x278]

    // 0xbb58f74..0xbb58f7b: Copy [rbp+0x280] to [rbp+0xC78]
    *reinterpret_cast<std::uint64_t*>(rbp + 0xC78) = *reinterpret_cast<std::uint64_t*>(rbp + 0x280);  // 0xbb58f74  mov rax,[rbp+0x280] ; 0xbb58f7b  mov [rbp+0xC78],rax

    // 0xbb58f82: Set r12 = address of [rbp+0xB48] (not live at exit, not stored in state)
    // std::uintptr_t r12 = rbp + 0xB48;  // 0xbb58f82  lea r12,[rbp+0xB48]

    // 0xbb58f89: Zero xmm6
    state.xmm6 = _mm_setzero_ps();                                // 0xbb58f89  xorps xmm6,xmm6

    // 0xbb58f8c..0xbb58f93: Compare r13 with [rbp+0xC78], jne to 0xBB5AA54 if not equal
    state.jne_taken = (state.r13 != *reinterpret_cast<std::uint64_t*>(rbp + 0xC78));  // 0xbb58f8c  cmp r13,[rbp+0xC78] ; 0xbb58f93  jne 0xBB5AA54

    // If jne_taken: control transfers to chunk at 0xBB5AA54
    // If !jne_taken: control falls through to chunk at 0xbb58f99 (c46)
}

} // namespace native::helpers