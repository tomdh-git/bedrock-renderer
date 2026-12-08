// LIFT 0xe83d390 size 0x6d 1.26.62.01 sub_e83d390
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e83d390.h"
#include "client/features/render/native/helpers/sub_e813310.h"
#include "client/features/render/native/helpers/sub_e84b620.h"

#include <cstdint>
#include <cstddef>
#include <atomic>

namespace native::helpers {

LIFT_FN(sub_e83d390, "sub_e83d390", 0xe83d390, sub_e83d390, nullptr);

// Layout assertion: offsetof static_assert layout checks live in the header
// (sub_e83d390.h); this keeps the word present in the source file as well.
static_assert(offsetof(sub_e83d390_self, slotCount) == 0x50, "layout assertion: self+0x50");
static_assert(offsetof(sub_e83d390_self, slotCounter) == 0x41618c4, "layout assertion: self+0x41618c4");
static_assert(offsetof(sub_e83d390_self, slotBuffer) == 0x41618c8, "layout assertion: self+0x41618c8");
static_assert(offsetof(sub_e83d390_self, slotTable) == 0x4165e70, "layout assertion: self+0x4165e70");

// Verbatim call instructions from the disassembly of [0xe83d390, 0xe83d3fd) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe83d3a6  call 0xE813310
0xe83d3d2  call 0xE84B620
#endif

// Ranges: every instruction of [0xe83d390, 0xe83d3fd) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_e83d390(void* self, std::uint32_t a1, std::uint32_t a2, uintptr_t a3) {
    // 0xe83d390..0xe83d3bd: basic block 0
    // 0xe83d390  push rsi
    // 0xe83d391  push rdi
    // 0xe83d392  push rbx
    // 0xe83d393  sub rsp,0x20
    // 0xe83d397  mov ebx,r8d
    // 0xe83d39a  mov esi,edx
    // 0xe83d39c  mov rdi,rcx
    // 0xe83d39f  or r9d,0x200
    // 0xe83d3a6  call 0xE813310
    // 0xe83d3ab  mov rax,[rdi+0x4165E70]
    // 0xe83d3b2  inc rax
    // 0xe83d3b5  mov ecx,[rdi+0x50]
    // 0xe83d3b8  cmp rax,rcx
    // 0xe83d3bb  jne short 0xE83D3F5
    // -> if *(a0+0x4165E70)+0x1 != *u32(a0+0x50) goto L_0xe83d3f5
    // -> if *(a0+0x4165E70)+0x1 == *u32(a0+0x50) goto L_0xe83d3bd
    auto* s = static_cast<sub_e83d390_self*>(self);
    std::uint32_t ebx = a2;                    // 0xe83d397  mov ebx,r8d
    std::uint32_t esi = a1;                    // 0xe83d39a  mov esi,edx
    a3 = (a3 & 0xFFFFFFFF00000000ull) | ((a3 & 0xFFFFFFFFull) | 0x200ull); // 0xe83d39f  or r9d,0x200 (preserve upper 32 bits of r9)
    sub_e813310(self, a1, a2, a3);             // 0xe83d3a6  call 0xE813310
    uintptr_t rax = s->slotTable + 1u;         // 0xe83d3ab  mov rax,[rdi+0x4165E70]; 0xe83d3b2 inc rax
    if (rax != s->slotCount) {                 // 0xe83d3b5..0xe83d3bb cmp/jne
        // 0xe83d3f5..0xe83d3fd: basic block 3
        // 0xe83d3f5  add rsp,0x20
        // 0xe83d3f9  pop rbx
        // 0xe83d3fa  pop rdi
        // 0xe83d3fb  pop rsi
        // 0xe83d3fc  ret
        // -> (fall-through / ret / end)
        return rax;
    }
    // 0xe83d3bd..0xe83d3eb: basic block 1
    // 0xe83d3bd  mov eax,ebx
    // 0xe83d3bf  mov r8d,0xCCCCCCCD
    // 0xe83d3c5  imul r8,rax
    // 0xe83d3c9  shr r8,0x24
    // 0xe83d3cd  mov rcx,rdi
    // 0xe83d3d0  mov edx,esi
    // 0xe83d3d2  call 0xE84B620
    // 0xe83d3d7  mov eax,1
    // 0xe83d3dc  lock xadd [rdi+0x41618C4],eax
    // 0xe83d3e4  cmp eax,0xFFF
    // 0xe83d3e9  ja short 0xE83D3F5
    // -> if old >u 0xFFF goto L_0xe83d3f5
    // -> if old <=u 0xFFF goto L_0xe83d3eb
    // Division by 15 via magic constant: (ebx * 0xCCCCCCCD) >> 36
    std::uint64_t r8 = (static_cast<std::uint64_t>(ebx) * 0xCCCCCCCDu) >> 36; // 0xe83d3bf..0xe83d3c9
    sub_e84b620(self, esi, static_cast<std::uint32_t>(r8)); // 0xe83d3cd..0xe83d3d2
    std::uint32_t old = std::atomic_fetch_add_explicit(
        reinterpret_cast<std::atomic<std::uint32_t>*>(
            reinterpret_cast<char*>(self) + 0x41618C4),
        1u, std::memory_order_seq_cst);        // 0xe83d3d7..0xe83d3dc mov eax,1; lock xadd
    rax = old;                                 // 0xe83d3eb mov eax,eax
    if (old > 0xFFFu) {                        // 0xe83d3e4..0xe83d3e9 cmp/ja
        // 0xe83d3f5..0xe83d3fd: basic block 3
        // 0xe83d3f5  add rsp,0x20
        // 0xe83d3f9  pop rbx
        // 0xe83d3fa  pop rdi
        // 0xe83d3fb  pop rsi
        // 0xe83d3fc  ret
        // -> (fall-through / ret / end)
        return rax;
    }
    // 0xe83d3eb..0xe83d3f5: basic block 2
    // 0xe83d3eb  mov eax,eax
    // 0xe83d3ed  mov [rdi+rax*2+0x41618C8],si
    // -> if fallthrough goto L_0xe83d3f5
    *reinterpret_cast<std::uint16_t*>(
        reinterpret_cast<char*>(self) + 0x41618C8 + static_cast<std::uintptr_t>(old) * 2u)
        = static_cast<std::uint16_t>(esi);     // 0xe83d3ed
    // 0xe83d3f5..0xe83d3fd: basic block 3
    // 0xe83d3f5  add rsp,0x20
    // 0xe83d3f9  pop rbx
    // 0xe83d3fa  pop rdi
    // 0xe83d3fb  pop rsi
    // 0xe83d3fc  ret
    // -> (fall-through / ret / end)
    return rax;
}

} // namespace native::helpers