// LIFT 0xe815c30 size 0x13c 1.26.62.01 sub_e815c30
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e815c30.h"
#include "client/features/render/native/helpers/sub_e80f290.h"
#include "client/features/render/native/helpers/sub_e83abb0.h"
#include "client/features/render/native/bgfx/sub_bc5f110.h"


namespace native::helpers {

LIFT_FN(sub_e815c30, "sub_e815c30", 0xe815c30, sub_e815c30, nullptr);

static_assert(offsetof(sub_e815c30_rcx, pageDir) == 0xc96178, "sub_0xe815c30 layout");

// Verbatim call instructions from the disassembly of [0xe815c30, 0xe815d6c) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe815c57  call 0xE83ABB0
0xe815c77  call 0xBC5F110
0xe815d53  call 0xE80F290
#endif

// Ranges: every instruction of [0xe815c30, 0xe815d6c) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_e815c30(void* self, std::uint16_t index, void* value) {
    std::uint64_t rbx = reinterpret_cast<std::uint64_t>(self);
    std::uint64_t rsi = reinterpret_cast<std::uint64_t>(value);
    std::uint64_t rdi = 0, r8 = 0, rcx = 0, rax = 0, rdx = 0;
    std::uint32_t r14d = 0, eax32 = 0;

    // 0xe815c30..0xe815c65: basic block 0
    // 0xe815c30  push r14
    // 0xe815c32  push rsi
    // 0xe815c33  push rdi
    // 0xe815c34  push rbx
    // 0xe815c35  sub rsp,0x28
    // 0xe815c39  mov rsi,r8
    // 0xe815c3c  mov rbx,rcx
    // 0xe815c3f  mov byte ptr [0x12AE1750],1
    // 0xe815c46  lea rdi,[rcx+0xBDE178]
    // 0xe815c4d  movzx r14d,dx
    // 0xe815c51  mov rcx,rdi
    // 0xe815c54  mov rdx,r14
    // 0xe815c57  call 0xE83ABB0
    // 0xe815c5c  cmp r14d,0x1000
    // 0xe815c63  jb short 0xE815C85
    // -> if u32(u32(u16(a1))) <u 0x1000 goto L_0xe815c85
    // -> if u32(u32(u16(a1))) >=u 0x1000 goto L_0xe815c65
    native::gameData<std::uint8_t>(0x12AE1750) = 1;
    rdi = rbx + 0xBDE178;
    r14d = static_cast<std::uint32_t>(index);
    rcx = rdi;
    rdx = r14d;
    sub_e83abb0(reinterpret_cast<void*>(rcx), static_cast<std::uint64_t>(r14d));
    if (r14d < 0x1000u) goto L_0xe815c85;

    // 0xe815c65..0xe815c6e: basic block 1
    // 0xe815c65  cmp byte ptr [rbx+0xC96190],0
    // 0xe815c6c  je short 0xE815C85
    // -> if *u8(a0+0xC96190) == 0x0 goto L_0xe815c85
    // -> if *u8(a0+0xC96190) != 0x0 goto L_0xe815c6e
    L_0xe815c65:;
    if (*reinterpret_cast<std::uint8_t*>(rbx + 0xC96190) == 0) goto L_0xe815c85;

    // 0xe815c6e..0xe815c85: basic block 2
    // 0xe815c6e  lea rdx,[0xF7F68E3]
    // 0xe815c75  xor ecx,ecx
    // 0xe815c77  call 0xBC5F110
    // 0xe815c7c  imul r8,r14,0xB8
    // 0xe815c83  jmp short 0xE815C99
    // -> if jmp goto L_0xe815c99
    L_0xe815c6e:;
    rdx = static_cast<std::uint64_t>(native::imageBase() + 0xF7F68E3);
    rcx = 0;
    native::bgfx::sub_bc5f110(0, reinterpret_cast<const char*>(rdx), 0, 0);
    r8 = static_cast<std::uint64_t>(r14d) * 0xB8u;
    goto L_0xe815c99;

    // 0xe815c85..0xe815c99: basic block 3
    // 0xe815c85  imul r8,r14,0xB8
    // 0xe815c8c  cmp r14d,0xFFF
    // 0xe815c93  jbe 0xE815D4D
    // -> if u32(u32(u16(a1))) <=u 0xFFF goto L_0xe815d4d
    // -> if u32(u32(u16(a1))) >u 0xFFF goto L_0xe815c99
    L_0xe815c85:;
    r8 = static_cast<std::uint64_t>(r14d) * 0xB8u;
    if (r14d <= 0xFFFu) goto L_0xe815d4d;

    // 0xe815c99..0xe815cb7: basic block 4
    // 0xe815c99  lea rdi,[r8-0xB8000]
    // 0xe815ca0  mov rax,[rbx+0xC96178]
    // 0xe815ca7  mov rcx,[rax]
    // 0xe815caa  cmp rdi,0xB8000
    // 0xe815cb1  jb 0xE815D48
    // -> if (u32(u16(a1)) * 0xB8)-0xB8000 <u 0xB8000 goto L_0xe815d48
    // -> if (u32(u16(a1)) * 0xB8)-0xB8000 >=u 0xB8000 goto L_0xe815cb7
    L_0xe815c99:;
    rdi = r8 - 0xB8000u;
    rax = *reinterpret_cast<std::uint64_t*>(rbx + 0xC96178);
    rcx = *reinterpret_cast<std::uint64_t*>(rax);
    if (rdi < 0xB8000u) goto L_0xe815d48;

    // 0xe815cb7..0xe815cda: basic block 5
    // 0xe815cb7  add r8,0xFFFFFFFFFFE90000
    // 0xe815cbe  mov rax,r8
    // 0xe815cc1  shr rax,0xF
    // 0xe815cc5  mov rdx,0xB21642C8590B217
    // 0xe815ccf  mul rdx
    // 0xe815cd2  mov eax,edx
    // 0xe815cd4  not eax
    // 0xe815cd6  test al,7
    // 0xe815cd8  je short 0xE815CF3
    // -> if (? & 0x7) == 0 goto L_0xe815cf3
    // -> if (? & 0x7) != 0 goto L_0xe815cda
    L_0xe815cb7:;
    r8 = r8 + 0xFFFFFFFFFFE90000ull;
    rax = r8 >> 0xF;
    {
        std::uint64_t high = 0;
        _umul128(rax, 0xB21642C8590B217ull, &high);
        rdx = high;
        eax32 = ~static_cast<std::uint32_t>(high);
    }
    if ((eax32 & 7u) == 0) goto L_0xe815cf3;

    // 0xe815cda..0xe815ce0: basic block 6
    // 0xe815cda  inc edx
    // 0xe815cdc  and edx,7
    // 0xe815cdf  nop
    // -> if fallthrough goto L_0xe815ce0
    L_0xe815cda:;
    rdx = (rdx + 1u) & 7u;

    // 0xe815ce0..0xe815cf3: basic block 7
    // 0xe815ce0  add rdi,0xFFFFFFFFFFF48000
    // 0xe815ce7  mov rcx,[rcx+0xB8000]
    // 0xe815cee  dec rdx
    // 0xe815cf1  jne short 0xE815CE0
    // -> if (Dec ?, ?) != 0 goto L_0xe815ce0
    // -> if (Dec ?, ?) == 0 goto L_0xe815cf3
    L_0xe815ce0:;
    rdi = rdi + 0xFFFFFFFFFFF48000ull;
    rcx = *reinterpret_cast<std::uint64_t*>(rcx + 0xB8000u);
    rdx = rdx - 1u;
    if (rdx != 0) goto L_0xe815ce0;

    // 0xe815cf3..0xe815cfc: basic block 8
    // 0xe815cf3  cmp r8d,0x508000
    // 0xe815cfa  jb short 0xE815D48
    // -> if u32((u32(u16(a1)) * 0xB8)-0x170000) <u 0x508000 goto L_0xe815d48
    // -> if u32((u32(u16(a1)) * 0xB8)-0x170000) >=u 0x508000 goto L_0xe815cfc
    L_0xe815cf3:;
    if (static_cast<std::uint32_t>(r8) < 0x508000u) goto L_0xe815d48;

    // 0xe815cfc..0xe815d00: basic block 9
    // 0xe815cfc  nop [rax]
    // -> if fallthrough goto L_0xe815d00
    L_0xe815cfc:;

    // 0xe815d00..0xe815d48: basic block 10
    // 0xe815d00  mov rax,[rcx+0xB8000]
    // 0xe815d07  mov rax,[rax+0xB8000]
    // 0xe815d0e  mov rax,[rax+0xB8000]
    // 0xe815d15  mov rax,[rax+0xB8000]
    // 0xe815d1c  mov rax,[rax+0xB8000]
    // 0xe815d23  mov rax,[rax+0xB8000]
    // 0xe815d2a  mov rax,[rax+0xB8000]
    // 0xe815d31  add rdi,0xFFFFFFFFFFA40000
    // 0xe815d38  mov rcx,[rax+0xB8000]
    // 0xe815d3f  cmp rdi,0xB7FFF
    // 0xe815d46  ja short 0xE815D00
    // -> if ? >u 0xB7FFF goto L_0xe815d00
    // -> if ? <=u 0xB7FFF goto L_0xe815d48
    L_0xe815d00:;
    rax = *reinterpret_cast<std::uint64_t*>(rcx + 0xB8000u);
    rax = *reinterpret_cast<std::uint64_t*>(rax + 0xB8000u);
    rax = *reinterpret_cast<std::uint64_t*>(rax + 0xB8000u);
    rax = *reinterpret_cast<std::uint64_t*>(rax + 0xB8000u);
    rax = *reinterpret_cast<std::uint64_t*>(rax + 0xB8000u);
    rax = *reinterpret_cast<std::uint64_t*>(rax + 0xB8000u);
    rax = *reinterpret_cast<std::uint64_t*>(rax + 0xB8000u);
    rdi = rdi + 0xFFFFFFFFFFA40000ull;
    rcx = *reinterpret_cast<std::uint64_t*>(rax + 0xB8000u);
    if (rdi > 0xB7FFFu) goto L_0xe815d00;

    // 0xe815d48..0xe815d4d: basic block 11
    // 0xe815d48  add rdi,rcx
    // 0xe815d4b  jmp short 0xE815D50
    // -> if jmp goto L_0xe815d50
    L_0xe815d48:;
    rdi = rdi + rcx;
    goto L_0xe815d50;

    // 0xe815d4d..0xe815d50: basic block 12
    // 0xe815d4d  add rdi,r8
    // -> if fallthrough goto L_0xe815d50
    L_0xe815d4d:;
    rdi = rdi + r8;

    // 0xe815d50..0xe815d6c: basic block 13
    // 0xe815d50  mov rcx,rdi
    // 0xe815d53  call 0xE80F290
    // 0xe815d58  or byte ptr [rdi+0x9B],0x40
    // 0xe815d5f  mov [rdi],rsi
    // 0xe815d62  add rsp,0x28
    // 0xe815d66  pop rbx
    // 0xe815d67  pop rdi
    // 0xe815d68  pop rsi
    // 0xe815d69  pop r14
    // 0xe815d6b  ret
    // -> (fall-through / ret / end)
    L_0xe815d50:;
    rcx = rdi;
    std::uint64_t ret = reinterpret_cast<std::uint64_t(*)(void*, std::uint64_t, std::uint64_t, std::uint32_t)>(native::imageBase() + 0xe80f290)(reinterpret_cast<void*>(rcx), rdx, r8, 0u);
    *reinterpret_cast<std::uint8_t*>(rdi + 0x9B) |= 0x40u;
    *reinterpret_cast<void**>(rdi) = reinterpret_cast<void*>(rsi);
    return ret;
}

} // namespace native::helpers