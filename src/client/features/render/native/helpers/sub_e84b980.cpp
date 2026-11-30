// LIFT 0xe84b980 size 0xae 1.26.62.01 sub_e84b980
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e84b980.h"
#include "client/features/render/native/helpers/sub_e80ef60.h"
#include "client/features/render/native/helpers/sub_e93c790.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_e84b980, "sub_e84b980", 0xe84b980, sub_e84b980, nullptr);

static_assert(offsetof(sub_e84b980_rcx, begin) == 0x436edf0, "sub_0xe84b980 rcx+0x436edf0 field");
static_assert(offsetof(sub_e84b980_rcx, end) == 0x436edf8, "sub_0xe84b980 rcx+0x436edf8 field");
static_assert(sizeof(sub_e84b980_rcx) >= 0x436ee00, "sub_0xe84b980 rcx sizeof lower bound");

// Verbatim call instructions from the disassembly of [0xe84b980, 0xe84ba2e) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe84b99b  call 0xE80EF60
0xe84b9ab  call 0xE80EF60
0xe84b9bb  call 0xE80EF60
0xe84b9cb  call 0xE80EF60
0xe84b9e4  call 0xE93B590
0xe84b9f7  call 0xE93C790
0xe84ba17  call 0xEEC6DE0
#endif

// Ranges: every instruction of [0xe84b980, 0xe84ba2e) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_e84b980(void* self, std::uint16_t index) {
    // sub_e93b590 (0xe93b590) is the game's own std::find<int>-style scan; it is not in the
    // lift set and not in native_boundary.tsv, so it is reached through a native::Boundary
    // wrapper that resolves the symbol by name at run time.
    static native::Boundary<std::uint8_t*, std::uint8_t*, std::uint8_t*, std::uint32_t> sub_e93b590("sub_e93b590");

    // 0xe84b980..0xe84b9ee: basic block 0
    // 0xe84b980  push rsi
    // 0xe84b981  push rdi
    // 0xe84b982  push rbx
    // 0xe84b983  sub rsp,0x20
    // 0xe84b987  mov rsi,rcx
    // 0xe84b98a  movzx edi,dx
    // 0xe84b98d  imul rbx,rdi,0x78
    // 0xe84b991  add rcx,rbx
    // 0xe84b994  add rcx,0x418EC10
    // 0xe84b99b  call 0xE80EF60
    // 0xe84b9a0  lea rcx,[rsi+rbx]
    // 0xe84b9a4  add rcx,0x42F6C10
    // 0xe84b9ab  call 0xE80EF60
    // 0xe84b9b0  lea rcx,[rsi+rbx]
    // 0xe84b9b4  add rcx,0x4206C10
    // 0xe84b9bb  call 0xE80EF60
    // 0xe84b9c0  lea rcx,[rsi+rbx]
    // 0xe84b9c4  add rcx,0x427EC10
    // 0xe84b9cb  call 0xE80EF60
    // 0xe84b9d0  mov rcx,[rsi+0x436EDF0]
    // 0xe84b9d7  mov rbx,[rsi+0x436EDF8]
    // 0xe84b9de  mov rdx,rbx
    // 0xe84b9e1  mov r8d,edi
    // 0xe84b9e4  call 0xE93B590
    // 0xe84b9e9  cmp rax,rbx
    // 0xe84b9ec  je short 0xE84BA26
    std::uint8_t* base = static_cast<std::uint8_t*>(self);
    std::uint64_t rbx = static_cast<std::uint64_t>(index) * 0x78;   // imul rbx,rdi,0x78
    sub_e80ef60(base + rbx + 0x418EC10);   // add rcx,rbx; add rcx,0x418EC10; call
    sub_e80ef60(base + rbx + 0x42F6C10);   // lea rcx,[rsi+rbx]; add rcx,0x42F6C10; call
    sub_e80ef60(base + rbx + 0x4206C10);   // lea rcx,[rsi+rbx]; add rcx,0x4206C10; call
    sub_e80ef60(base + rbx + 0x427EC10);   // lea rcx,[rsi+rbx]; add rcx,0x427EC10; call

    auto* s = reinterpret_cast<sub_e84b980_rcx*>(self);
    void* rcx = s->begin;                  // mov rcx,[rsi+0x436EDF0]
    rbx = s->end;                          // mov rbx,[rsi+0x436EDF8]
    std::uint8_t* rax = sub_e93b590(static_cast<std::uint8_t*>(rcx),
                                    reinterpret_cast<std::uint8_t*>(rbx),
                                    static_cast<std::uint32_t>(index));   // call 0xE93B590; rdx=rbx, r8d=edi
    // 0xe84b9e9  cmp rax,rbx ; 0xe84b9ec  je 0xE84BA26
    if (rax != reinterpret_cast<std::uint8_t*>(rbx)) {
        // 0xe84b9ee..0xe84ba01: basic block 1
        // 0xe84b9ee  mov rcx,rax
        // 0xe84b9f1  mov rdx,rbx
        // 0xe84b9f4  mov r8d,edi
        // 0xe84b9f7  call 0xE93C790
        // 0xe84b9fc  cmp rax,rbx
        // 0xe84b9ff  je short 0xE84BA26
        std::uint8_t* rax2 = reinterpret_cast<std::uint8_t*>(sub_e93c790(rax,
                                         reinterpret_cast<std::uint8_t*>(rbx),
                                         static_cast<std::uint32_t>(index)));   // call 0xE93C790
        // 0xe84b9fc  cmp rax,rbx ; 0xe84b9ff  je 0xE84BA26
        if (rax2 != reinterpret_cast<std::uint8_t*>(rbx)) {
            // 0xe84ba01..0xe84ba26: basic block 2
            // 0xe84ba01  mov rdi,[rsi+0x436EDF8]
            // 0xe84ba08  sub rdi,rbx
            // 0xe84ba0b  mov rcx,rax
            // 0xe84ba0e  mov rdx,rbx
            // 0xe84ba11  mov r8,rdi
            // 0xe84ba14  mov rbx,rax
            // 0xe84ba17  call 0xEEC6DE0
            // 0xe84ba1c  add rdi,rbx
            // 0xe84ba1f  mov [rsi+0x436EDF8],rdi
            std::uint64_t rdi = s->end - rbx;          // mov rdi,[rsi+0x436EDF8]; sub rdi,rbx
            std::uint8_t* rcx2 = rax2;                 // mov rcx,rax
            const void* rdx2 = reinterpret_cast<std::uint8_t*>(rbx);   // mov rdx,rbx
            std::uint8_t* rbx2 = rax2;                 // mov rbx,rax
            native::sub_eec6de0(rcx2, rdx2, rdi);      // call 0xEEC6DE0 (memmove); r8=rdi
            rdi += reinterpret_cast<std::uint64_t>(rbx2);   // add rdi,rbx
            s->end = rdi;                              // mov [rsi+0x436EDF8],rdi
        }
    }

    // 0xe84ba26..0xe84ba2e: basic block 3 (epilogue: add rsp,0x20; pop rbx/rdi/rsi; ret)
    // 0xe84ba26  add rsp,0x20
    // 0xe84ba2a  pop rbx
    // 0xe84ba2b  pop rdi
    // 0xe84ba2c  pop rsi
    // 0xe84ba2d  ret
}

} // namespace native::helpers