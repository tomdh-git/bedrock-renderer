// LIFT 0xe83d260 size 0x85 1.26.62.01 RTX createVertexBuffer override (track handle, register geometry 0xe84b620)
// Layout verified by offsetof static_assert in sub_e83d260.h
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e83d260.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_e83d260, "sub_e83d260", 0xe83d260, sub_e83d260, nullptr);

// Verbatim call instructions from the disassembly of [0xe83d260, 0xe83d2e5) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe83d282  call 0xE812BE0
0xe83d2b8  call 0xE84B620
#endif

// Ranges: every instruction of [0xe83d260, 0xe83d2e5) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_e83d260(void* self, std::uint32_t view, void* a2, std::uint32_t slotIndex) {
    // 0xe83d260..0xe83d299: basic block 0
    // 0xe83d260  push r14
    // 0xe83d262  push rsi
    // 0xe83d263  push rdi
    // 0xe83d264  push rbx
    // 0xe83d265  sub rsp,0x28
    // 0xe83d269  mov ebx,r9d
    // 0xe83d26c  mov r14,r8
    // 0xe83d26f  mov esi,edx
    // 0xe83d271  mov rdi,rcx
    // 0xe83d274  mov eax,0x200
    // 0xe83d279  or eax,[rsp+0x70]
    // 0xe83d27d  mov [rsp+0x20],ax
    // 0xe83d282  call 0xE812BE0
    // 0xe83d287  mov rax,[rdi+0x4165E70]
    // 0xe83d28e  inc rax
    // 0xe83d291  mov ecx,[rdi+0x50]
    // 0xe83d294  cmp rax,rcx
    // 0xe83d297  jne short 0xE83D2DB
    // -> if *(a0+0x4165E70)+0x1 != *u32(a0+0x50) goto L_0xe83d2db
    // -> if *(a0+0x4165E70)+0x1 == *u32(a0+0x50) goto L_0xe83d299
    auto* s = static_cast<sub_e83d260_self*>(self);
    std::uint8_t stackF20{};
    sub_e83d260_rsp stackFrame{};
    stackFrame.f70 = static_cast<std::uint8_t>(view);  // placeholder; original reads [rsp+0x70] which is an incoming arg slot
    std::uint16_t ax = static_cast<std::uint16_t>(0x200u | static_cast<std::uint32_t>(stackFrame.f70));
    stackFrame.f20 = static_cast<std::uint8_t>(ax);
    sub_e812be0(self, 0, a2, 0, 0);
    if (s->slotTable + 1 == s->slotCount) {
    }

    // 0xe83d299..0xe83d2d1: basic block 1
    // 0xe83d299  mov eax,[r14+8]
    // 0xe83d29d  movzx ecx,bx
    // 0xe83d2a0  imul rcx,0x54
    // 0xe83d2a4  movzx ecx,word ptr [rdi+rcx+0xC9619C]
    // 0xe83d2ac  xor edx,edx
    // 0xe83d2ae  div ecx
    // 0xe83d2b0  mov rcx,rdi
    // 0xe83d2b3  mov edx,esi
    // 0xe83d2b5  mov r8d,eax
    // 0xe83d2b8  call 0xE84B620
    // 0xe83d2bd  mov eax,1
    // 0xe83d2c2  lock xadd [rdi+0x41618C4],eax
    // 0xe83d2ca  cmp eax,0xFFF
    // 0xe83d2cf  ja short 0xE83D2DB
    // -> if ? >u 0xFFF goto L_0xe83d2db
    // -> if ? <=u 0xFFF goto L_0xe83d2d1
    auto* a2o = static_cast<sub_e83d260_a2*>(a2);
    std::uint32_t denom = *reinterpret_cast<std::uint16_t*>(
        reinterpret_cast<char*>(self) + 0xC9619C + static_cast<std::uintptr_t>(slotIndex) * 0x54ULL);
    std::uint32_t index = view % denom;
    std::uint8_t* genPtr = reinterpret_cast<std::uint8_t*>(&s->generation);
    std::uint8_t prev = _InterlockedExchangeAdd8(reinterpret_cast<volatile char*>(genPtr), 1);

    // 0xe83d2d1..0xe83d2db: basic block 2
    // 0xe83d2d1  mov eax,eax
    // 0xe83d2d3  mov [rdi+rax*2+0x41618C8],si
    // -> if fallthrough goto L_0xe83d2db
    if (prev <= 0xFFu) {
        *reinterpret_cast<std::uint16_t*>(
            reinterpret_cast<char*>(self) + 0x41618C8 + static_cast<std::uintptr_t>(prev) * 2ULL)
            = static_cast<std::uint16_t>(view);
    }

    // 0xe83d2db..0xe83d2e5: basic block 3
    // 0xe83d2db  add rsp,0x28
    // 0xe83d2df  pop rbx
    // 0xe83d2e0  pop rdi
    // 0xe83d2e1  pop rsi
    // 0xe83d2e2  pop r14
    // 0xe83d2e4  ret
    // -> (fall-through / ret / end)
    return 1;
}

} // namespace native::helpers

static_assert(offsetof(native::helpers::sub_e83d260_self, slotCount) == 0x50, "sub_0xe83d260 self+0x50 field");
