// LIFT 0xc25cd00 size 0x1d8b 1.26.62.01 sub_c25cd00
// CHUNK 0xc25e8c6..0xc25ea8b
//
// Chunk c03 of 4: finalize path, alloc-failure thunks and terminator stubs.
// Live state is ChunkState_c25cd00 (sub_c25cd00.h); its frame image and the
// live registers are documented in docs/functions/c25cd00.md, section
// 'Chunk state'.  Entered at 0xc25e8c6 (jmp 0xC25E9B9) from the previous
// chunk's loop tail when the switch tag is not 0/1/3.
//
// The reachable path from 0xc25e8c6 is the unconditional jump to the
// finalize block at 0xc25e9b9, which copies a2 into a1, runs sub_6755b50
// and returns a1.  The alloc-failure thunks (0xc25e8cb..0xc25e9b4) and the
// terminator stubs (0xc25ea40..0xc25ea8a) lie in this range but are not
// reachable from this entry: they are entered from the previous chunk
// (alloc failure / tag > 4) and transfer back out of this chunk, so they
// are cited below as dead blocks.

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/dragon/sub_c25cd00.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace native::dragon {

// Forward declaration: sub_6755b50 is in the lift set and is lifted by its own
// unit.  Here it is called with rcx = state byte + 1, rdx = &frame[rbp+0xB0]
// (the loop temp object), r8 = a2; its return value is discarded.
uintptr_t sub_6755b50(uintptr_t a0, uintptr_t a1, uintptr_t a2);

// Step c03 of the assembled sub_c25cd00.
static inline void* chunk_c25cd00_c03(ChunkState_c25cd00& s) {
    // 0xc25e8c6..0xc25e8cb
    // jmp 0xC25E9B9 -- unconditional transfer to the finalize block.
    goto loc_c25e9b9;

    // ---- dead blocks: entered from the previous chunk, not from 0xc25e8c6 ----
    // Alloc-failure thunks 0xc25e8cb..0xc25e9b4: each sets an allocation
    // size/pointer, calls boundary alloc 0x9bc830 and jumps back into the
    // previous chunk.  Cited for coverage; not reachable from this entry.
    // 0xc25e8cb..0xc25e8d6   mov ecx,0x20; call 0x9bc830; nop; jmp 0xC25CE50
    // 0xc25e8db..0xc25e8e6   mov ecx,0x3D0; call 0x9bc830; nop; jmp 0xC25CEF4
    // 0xc25e8eb..0xc25e8f6   mov ecx,0x168; call 0x9bc830; nop; jmp 0xC25D376
    // 0xc25e8fb..0xc25e906   mov ecx,0x58;  call 0x9bc830; nop; jmp 0xC25DDDB
    // 0xc25e90b..0xc25e916   mov ecx,0x18;  call 0x9bc830; nop; jmp 0xC25DEFC
    // 0xc25e91b..0xc25e926   mov ecx,0x18;  call 0x9bc830; nop; jmp 0xC25DF53
    // 0xc25e92b..0xc25e934   mov rcx,r15;   call 0x9bc830; nop; jmp 0xC25D25A
    // 0xc25e939..0xc25e945   mov rcx,rdi;   call 0x9bc830; nop; xor r14d,r14d; jmp 0xC25D28F
    // 0xc25e94a..0xc25e953   mov rcx,rbx;   call 0x9bc830; nop; jmp 0xC25D044
    // 0xc25e958..0xc25e964   mov rcx,r12;   call 0x9bc830; nop; xor r15d,r15d; jmp 0xC25D06F
    // 0xc25e969..0xc25e974   mov ecx,0x18;  call 0x9bc830; nop; jmp 0xC25E23D
    // 0xc25e979..0xc25e984   mov ecx,0x18;  call 0x9bc830; nop; jmp 0xC25E294
    // 0xc25e989..0xc25e994   mov ecx,0x88;  call 0x9bc830; nop; jmp 0xC25E3E9
    // 0xc25e999..0xc25e9a4   mov ecx,0x88;  call 0x9bc830; nop; jmp 0xC25E15B
    // 0xc25e9a9..0xc25e9b4   mov ecx,0x88;  call 0x9bc830; nop; jmp 0xC25E1C1

    // Terminator stubs 0xc25ea40..0xc25ea8a: unreachable after the ret at
    // 0xc25ea3f; entered via exception handling / the tag>4 path from the
    // previous chunk.  Cited for coverage; not reachable from this entry.
    // 0xc25ea40..0xc25ea72   call 0x78ed0; call 0x75720; ...; call [0xF9A8C78]; call 0x75740; call 0x75740
    // 0xc25ea72..0xc25ea8b   call 0xb432e0; call 0x75720; call 0x1166e0; call 0x75b60; int3

loc_c25e9b9:
    // 0xc25e9b9..0xc25e9bd
    // mov rsi,[rbp-0x18]   rsi = a1
    std::uint8_t* const rsi = reinterpret_cast<std::uint8_t*>(s.a1);

    // 0xc25e9bd..0xc25e9c1
    // mov byte ptr [rsi+0x40],0xFF
    rsi[0x40] = 0xFFu;

    // 0xc25e9c1..0xc25e9c4  cmp ecx,4
    // 0xc25e9c4..0xc25e9c6  je short 0xC25EA08
    if (s.rcx == 4) goto loc_c25ea08;

    // 0xc25e9c6..0xc25e9c9  cmp ecx,3
    // 0xc25e9c9..0xc25e9cb  je short 0xC25EA0D
    if (s.rcx == 3) goto loc_c25ea0d;

    // ---- tag 2 path: full 16-byte copy a2->a1, zero a2, move scalars ----
    // 0xc25e9cb..0xc25e9cf  movups xmm0,[rdi]
    // 0xc25e9ce..0xc25e9d2  movups [rsi],xmm0
    std::memcpy(rsi, reinterpret_cast<const void*>(s.rdi), 16);

    // 0xc25e9d1..0xc25e9d4  xorps xmm0,xmm0
    // 0xc25e9d4..0xc25e9d8  movups [rdi],xmm0   a2 = 0
    std::memset(reinterpret_cast<void*>(s.rdi), 0, 16);

    // 0xc25e9d7..0xc25e9db  mov rdx,[rbp+0x50]      rdx = &a2[0x10] = s.a2+0x10
    // 0xc25e9db..0xc25e9de  mov eax,[rdx+8]
    // 0xc25e9de..0xc25e9e1  mov [rsi+0x18],eax      [a1+0x18] = [a2+0x18]
    *reinterpret_cast<std::uint32_t*>(rsi + 0x18) =
        *reinterpret_cast<const std::uint32_t*>(s.a2 + 0x18);

    // 0xc25e9e1..0xc25e9e4  mov rax,[rdx]
    // 0xc25e9e4..0xc25e9e8  mov [rsi+0x10],rax      [a1+0x10] = [a2+0x10]
    *reinterpret_cast<std::uintptr_t*>(rsi + 0x10) =
        *reinterpret_cast<const std::uintptr_t*>(s.a2 + 0x10);

    // 0xc25e9e8..0xc25e9ec  movups xmm1,[rdi+0x20]
    // 0xc25e9ec..0xc25e9f0  movups [rsi+0x20],xmm1
    std::memcpy(rsi + 0x20, reinterpret_cast<const void*>(s.a2 + 0x20), 16);

    // 0xc25e9f0..0xc25e9f4  mov rax,[rbp+0x40]      rax = &a2[0x20] = s.a2+0x20
    // 0xc25e9f4..0xc25e9f8  movups [rax],xmm0       [a2+0x20] = 0
    std::memset(reinterpret_cast<void*>(s.a2 + 0x20), 0, 16);

    // 0xc25e9f7..0xc25e9fb  movups xmm1,[rdi+0x30]
    // 0xc25e9fb..0xc25e9ff  movups [rsi+0x30],xmm1
    std::memcpy(rsi + 0x30, reinterpret_cast<const void*>(s.a2 + 0x30), 16);

    // 0xc25e9ff..0xc25ea03  mov rax,[rbp+0x48]      rax = &a2[0x30] = s.a2+0x30
    // 0xc25ea03..0xc25ea07  movups [rax],xmm0       [a2+0x30] = 0
    std::memset(reinterpret_cast<void*>(s.a2 + 0x30), 0, 16);

    // 0xc25ea06..0xc25ea08  jmp short 0xC25EA0D
    goto loc_c25ea0d;

loc_c25ea08:
    // 0xc25ea08..0xc25ea0b  movzx eax,byte ptr [rdi]
    // 0xc25ea0b..0xc25ea0d  mov [rsi],al            [a1] = [a2] (byte, tag 4)
    *rsi = *reinterpret_cast<const std::uint8_t*>(s.rdi);

loc_c25ea0d:
    // 0xc25ea0d..0xc25ea10  mov [rsi+0x40],cl       [a1+0x40] = tag
    rsi[0x40] = static_cast<std::uint8_t>(s.rcx);

    // 0xc25ea10..0xc25ea13  inc rcx                 rcx = tag + 1
    ++s.rcx;

    // 0xc25ea13..0xc25ea1a  lea rdx,[rbp+0xB0]      rdx = &frame[rbp+0xB0]
    // 0xc25ea1a..0xc25ea1d  mov r8,rdi              r8 = a2
    // 0xc25ea1d..0xc25ea22  call 0x6755B50
    sub_6755b50(
        static_cast<uintptr_t>(s.rcx),
        reinterpret_cast<uintptr_t>(
            s.frame + kRbp_c25cd00_off + kSlot_c25cd00_loopB0),
        s.rdi);

    // 0xc25ea22..0xc25ea25  mov rax,rsi             rax = a1
    void* const rax = reinterpret_cast<void*>(s.a1);

    // 0xc25ea25..0xc25ea2c  movaps xmm6,[rbp+0x280] restore incoming xmm6
    std::memcpy(s.xmm6,
                s.frame + kRbp_c25cd00_off + kSlot_c25cd00_xmm6_280,
                sizeof s.xmm6);

    // 0xc25ea2c..0xc25ea3f  add rsp,0x318; pop rbx/rdi/rsi/r12/r13/r14/r15/rbp; ret
    return rax;
}

// Registry entry for chunk c03.  The assembled function is registered by the
// assembly unit; this entry names the chunk step and its range.
LIFT_FN(chunk_c25cd00_c03, "sub_c25cd00 chunk c03 (0xc25e8c6..0xc25ea8b)",
        0xc25cd00, chunk_c25cd00_c03, nullptr);

} // namespace native::dragon

#if 0
// Verbatim instruction quotes for chunk 0xc25e8c6..0xc25ea8b
// (first 0xc25e8c6 jmp 0xC25E9B9, last 0xc25ea8a int3).
0xc25e8c6  jmp 0xC25E9B9
0xc25e8cb  mov ecx,0x20
0xc25e8d0  call 0x9BC830
0xc25e8d5  nop
0xc25e8d6  jmp 0xC25CE50
0xc25e8db  mov ecx,0x3D0
0xc25e8e0  call 0x9BC830
0xc25e8e5  nop
0xc25e8e6  jmp 0xC25CEF4
0xc25e8eb  mov ecx,0x168
0xc25e8f0  call 0x9BC830
0xc25e8f5  nop
0xc25e8f6  jmp 0xC25D376
0xc25e8fb  mov ecx,0x58
0xc25e900  call 0x9BC830
0xc25e905  nop
0xc25e906  jmp 0xC25DDDB
0xc25e90b  mov ecx,0x18
0xc25e910  call 0x9BC830
0xc25e915  nop
0xc25e916  jmp 0xC25DEFC
0xc25e91b  mov ecx,0x18
0xc25e920  call 0x9BC830
0xc25e925  nop
0xc25e926  jmp 0xC25DF53
0xc25e92b  mov rcx,r15
0xc25e92e  call 0x9BC830
0xc25e933  nop
0xc25e934  jmp 0xC25D25A
0xc25e939  mov rcx,rdi
0xc25e93c  call 0x9BC830
0xc25e941  nop
0xc25e942  xor r14d,r14d
0xc25e945  jmp 0xC25D28F
0xc25e94a  mov rcx,rbx
0xc25e94d  call 0x9BC830
0xc25e952  nop
0xc25e953  jmp 0xC25D044
0xc25e958  mov rcx,r12
0xc25e95b  call 0x9BC830
0xc25e960  nop
0xc25e961  xor r15d,r15d
0xc25e964  jmp 0xC25D06F
0xc25e969  mov ecx,0x18
0xc25e96e  call 0x9BC830
0xc25e973  nop
0xc25e974  jmp 0xC25E23D
0xc25e979  mov ecx,0x18
0xc25e97e  call 0x9BC830
0xc25e983  nop
0xc25e984  jmp 0xC25E294
0xc25e989  mov ecx,0x88
0xc25e98e  call 0x9BC830
0xc25e993  nop
0xc25e994  jmp 0xC25E3E9
0xc25e999  mov ecx,0x88
0xc25e99e  call 0x9BC830
0xc25e9a3  nop
0xc25e9a4  jmp 0xC25E15B
0xc25e9a9  mov ecx,0x88
0xc25e9ae  call 0x9BC830
0xc25e9b3  nop
0xc25e9b4  jmp 0xC25E1C1
0xc25e9b9  mov rsi,[rbp-0x18]
0xc25e9bd  mov byte ptr [rsi+0x40],0xFF
0xc25e9c1  cmp ecx,4
0xc25e9c4  je short 0xC25EA08
0xc25e9c6  cmp ecx,3
0xc25e9c9  je short 0xC25EA0D
0xc25e9cb  movups xmm0,[rdi]
0xc25e9ce  movups [rsi],xmm0
0xc25e9d1  xorps xmm0,xmm0
0xc25e9d4  movups [rdi],xmm0
0xc25e9d7  mov rdx,[rbp+0x50]
0xc25e9db  mov eax,[rdx+8]
0xc25e9de  mov [rsi+0x18],eax
0xc25e9e1  mov rax,[rdx]
0xc25e9e4  mov [rsi+0x10],rax
0xc25e9e8  movups xmm1,[rdi+0x20]
0xc25e9ec  movups [rsi+0x20],xmm1
0xc25e9f0  mov rax,[rbp+0x40]
0xc25e9f4  movups [rax],xmm0
0xc25e9f7  movups xmm1,[rdi+0x30]
0xc25e9fb  movups [rsi+0x30],xmm1
0xc25e9ff  mov rax,[rbp+0x48]
0xc25ea03  movups [rax],xmm0
0xc25ea06  jmp short 0xC25EA0D
0xc25ea08  movzx eax,byte ptr [rdi]
0xc25ea0b  mov [rsi],al
0xc25ea0d  mov [rsi+0x40],cl
0xc25ea10  inc rcx
0xc25ea13  lea rdx,[rbp+0xB0]
0xc25ea1a  mov r8,rdi
0xc25ea1d  call 0x6755B50
0xc25ea22  mov rax,rsi
0xc25ea25  movaps xmm6,[rbp+0x280]
0xc25ea2c  add rsp,0x318
0xc25ea33  pop rbx
0xc25ea34  pop rdi
0xc25ea35  pop rsi
0xc25ea36  pop r12
0xc25ea38  pop r13
0xc25ea3a  pop r14
0xc25ea3c  pop r15
0xc25ea3e  pop rbp
0xc25ea3f  ret
0xc25ea40  call 0x78ED0
0xc25ea45  nop
0xc25ea46  call 0x75720
0xc25ea4b  nop
0xc25ea4c  mov qword ptr [rsp+0x20],0
0xc25ea55  xor ecx,ecx
0xc25ea57  xor edx,edx
0xc25ea59  xor r8d,r8d
0xc25ea5c  xor r9d,r9d
0xc25ea5f  call qword ptr [0xF9A8C78]
0xc25ea65  nop
0xc25ea66  call 0x75740
0xc25ea6b  nop
0xc25ea6c  call 0x75740
0xc25ea71  nop
0xc25ea72  call 0xB432E0
0xc25ea77  nop
0xc25ea78  call 0x75720
0xc25ea7d  nop
0xc25ea7e  call 0x1166E0
0xc25ea83  nop
0xc25ea84  call 0x75B60
0xc25ea89  nop
0xc25ea8a  int3
#endif
