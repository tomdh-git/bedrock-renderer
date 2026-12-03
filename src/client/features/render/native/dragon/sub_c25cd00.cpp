// LIFT 0xc25cd00 size 0x1d8b 1.26.62.01 sub_c25cd00
// CHUNK 0xc25cd00..0xc25cd80
//
// Chunk c00 of 4: prologue, frame setup and dispatch-state initialisation.
// Live state is ChunkState_c25cd00 (sub_c25cd00.h); its frame image and the
// live registers are documented in docs/functions/c25cd00.md, section
// 'Chunk state'.

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/dragon/sub_c25cd00.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace native::dragon {

// Step c00 of the assembled sub_c25cd00.  Arguments a0..a3 are the entry
// register arguments (rcx, rdx, r8, r9); the step leaves the dispatch state
// that the switch at 0xc25cd80 consumes.
static inline void chunk_c25cd00_c00(ChunkState_c25cd00& s) {
    // 0xc25cd00..0xc25cd0c
    // push rbp; push r15; push r14; push r13; push r12; push rsi; push rdi; push rbx
    // The eight saved GPRs are never read by this function: the C++ ABI of
    // this step keeps the callee-saved set of the caller, so no slot of the
    // modelled frame is written for them.
    std::byte* const frame = reinterpret_cast<std::byte*>(s.frame);

    // 0xc25cd0c..0xc25cd13
    // sub rsp,0x318 -- frame allocation, modelled by ChunkState::frame.
    // 0xc25cd13..0xc25cd1b
    // lea rbp,[rsp+0x80] -- rbp is the 16-byte-aligned frame base.
    std::byte* const rbp = frame + kRbp_c25cd00_off;
    s.rbp = reinterpret_cast<std::uintptr_t>(rbp);

    // 0xc25cd1b..0xc25cd22
    std::memcpy(rbp + kSlot_c25cd00_xmm6_280, s.xmm6, sizeof s.xmm6);

    // 0xc25cd22..0xc25cd2d
    *reinterpret_cast<std::uint64_t*>(rbp + kSlot_c25cd00_cookie278) =
        0xFFFFFFFFFFFFFFFEull;

    // 0xc25cd2d..0xc25cd30
    s.rdi = s.a2;
    // 0xc25cd30..0xc25cd34
    *reinterpret_cast<std::uintptr_t*>(rbp + kSlot_c25cd00_a1) = s.a1;
    // 0xc25cd34..0xc25cd37
    s.r14 = s.a0;

    // 0xc25cd37..0xc25cd3b
    std::uintptr_t rax = s.a2 + 0x20;
    // 0xc25cd3b..0xc25cd3f
    *reinterpret_cast<std::uintptr_t*>(rbp + kSlot_c25cd00_a2p20) = rax;
    // 0xc25cd3f..0xc25cd43
    rax = s.a2 + 0x10;
    // 0xc25cd43..0xc25cd47
    *reinterpret_cast<std::uintptr_t*>(rbp + kSlot_c25cd00_a2p10) = rax;
    // 0xc25cd47..0xc25cd4b
    rax = s.a2 + 0x30;
    // 0xc25cd4b..0xc25cd4f
    *reinterpret_cast<std::uintptr_t*>(rbp + kSlot_c25cd00_a2p30) = rax;
    // 0xc25cd4f..0xc25cd56
    rax = s.a0 + 0xA8;
    // 0xc25cd56..0xc25cd5a
    *reinterpret_cast<std::uintptr_t*>(rbp + kSlot_c25cd00_a0A8) = rax;

    // 0xc25cd5a..0xc25cd5d
    std::memset(s.xmm6, 0, sizeof s.xmm6);

    // 0xc25cd5d..0xc25cd62
    s.rcx = *reinterpret_cast<const std::uint8_t*>(s.a2 + 0x40);
    // 0xc25cd62..0xc25cd69
    s.rsi = native::imageBase() + kSwitchTable_c25cd00;
    // 0xc25cd69..0xc25cd70
    s.r15 = reinterpret_cast<std::uintptr_t>(rbp + kSlot_c25cd00_loopB0);

    // 0xc25cd70..0xc25cd77
    *reinterpret_cast<std::uintptr_t*>(rbp + kSlot_c25cd00_a2_268) = s.a2;
    // 0xc25cd77..0xc25cd7e
    *reinterpret_cast<std::uintptr_t*>(rbp + kSlot_c25cd00_a0_260) = s.r14;

    // 0xc25cd7e..0xc25cd80
    // xchg ax,ax -- two-byte alignment nop, no state change.
}

// Registry entry for chunk c00.  The assembled function is registered by the
// assembly unit; this entry names the chunk step and its range.
LIFT_FN(chunk_c25cd00_c00, "sub_c25cd00 chunk c00 (0xc25cd00..0xc25cd80)",
        0xc25cd00, chunk_c25cd00_c00, nullptr);

} // namespace native::dragon

#if 0
// Verbatim instruction quotes for chunk 0xc25cd00..0xc25cd80 (30 instructions,
// first 0xc25cd00 push rbp, last 0xc25cd7e xchg ax,ax).  There is no call
// instruction in this range.
0xc25cd00  push rbp
0xc25cd01  push r15
0xc25cd03  push r14
0xc25cd05  push r13
0xc25cd07  push r12
0xc25cd09  push rsi
0xc25cd0a  push rdi
0xc25cd0b  push rbx
0xc25cd0c  sub rsp,0x318
0xc25cd13  lea rbp,[rsp+0x80]
0xc25cd1b  movaps [rbp+0x280],xmm6
0xc25cd22  mov qword ptr [rbp+0x278],0xFFFFFFFFFFFFFFFE
0xc25cd2d  mov rdi,r8
0xc25cd30  mov [rbp-0x18],rdx
0xc25cd34  mov r14,rcx
0xc25cd37  lea rax,[r8+0x20]
0xc25cd3b  mov [rbp+0x40],rax
0xc25cd3f  lea rax,[r8+0x10]
0xc25cd43  mov [rbp+0x50],rax
0xc25cd47  lea rax,[r8+0x30]
0xc25cd4b  mov [rbp+0x48],rax
0xc25cd4f  lea rax,[rcx+0xA8]
0xc25cd56  mov [rbp-0x38],rax
0xc25cd5a  xorps xmm6,xmm6
0xc25cd5d  movzx ecx,byte ptr [r8+0x40]
0xc25cd62  lea rsi,[0xF478860]
0xc25cd69  lea r15,[rbp+0xB0]
0xc25cd70  mov [rbp+0x268],r8
0xc25cd77  mov [rbp+0x260],r14
0xc25cd7e  xchg ax,ax
#endif
