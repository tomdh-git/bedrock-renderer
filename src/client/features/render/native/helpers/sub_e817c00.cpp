// LIFT 0xe817c00 size 0xe5 1.26.62.01 destroyFrameBuffer slot 41 (release swap chain, window-list swap-remove), fully reversed
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e817c00.h"
#include "client/features/render/native/d3d12/sub_e80ecb0.h"
#include "client/features/render/native/d3d12/sub_e81ac80.h"

#include <cstdint>
#include <cstddef>

static_assert(sizeof(void*) == 8, "x64 pointers are 8 bytes");

namespace native::helpers {

LIFT_FN(sub_e817c00, "sub_e817c00", 0xe817c00, sub_e817c00, nullptr);

// Verbatim disassembly of [0xe817c00, 0xe817ce5) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the translation unit stays valid C++.
#if 0
0xe817c00  push rsi
0xe817c01  push rdi
0xe817c02  push rbx
0xe817c03  sub rsp,0x20
0xe817c07  mov rsi,rcx
0xe817c0a  movzx eax,dx
0xe817c0d  imul rax,0x68
0xe817c11  lea rbx,[rcx+rax]
0xe817c15  add rbx,0xC97698
0xe817c1c  cmp qword ptr [rcx+rax+0xC976B0],0
0xe817c25  je short 0xE817C7D
0xe817c27  mov rax,[rsi]
0xe817c2a  mov rax,[rax+0x1E8]
0xe817c31  mov rcx,rsi
0xe817c34  xor edx,edx
0xe817c36  call qword ptr [0xF99FFA0]
0xe817c3c  lea rdi,[rsi+0xCC9268]
0xe817c43  mov rcx,rdi
0xe817c46  mov edx,0xFFFFFFFF
0xe817c4b  call 0xE80ECB0
0xe817c50  mov rcx,rdi
0xe817c53  call 0xE81AC80
0xe817c58  mov [rsi+0x19F58],rax
0xe817c5f  mov rcx,[rbx+0x18]
0xe817c63  test rcx,rcx
0xe817c66  je short 0xE817C7D
0xe817c68  mov rax,[rcx]
0xe817c6b  mov rax,[rax+0x10]
0xe817c6f  call qword ptr [0xF99FFA0]
0xe817c75  mov qword ptr [rbx+0x18],0
0xe817c7d  mov qword ptr [rbx+0x20],0
0xe817c85  mov byte ptr [rbx+0x33],0
0xe817c89  mov byte ptr [rbx+0x64],0
0xe817c8d  mov word ptr [rbx+0x10],0xFFFF
0xe817c93  movzx eax,word ptr [rbx+0x30]
0xe817c97  mov word ptr [rbx+0x30],0xFFFF
0xe817c9d  cmp rax,0xFFFF
0xe817ca3  je short 0xE817CDD
0xe817ca5  mov ecx,[rsi+0x2F8]
0xe817cab  dec ecx
0xe817cad  mov [rsi+0x2F8],cx
0xe817cb4  cmp cx,2
0xe817cb8  jb short 0xE817CDD
0xe817cba  lea rdx,[rsi+0xC97698]
0xe817cc1  movzx ecx,cx
0xe817cc4  movzx ecx,word ptr [rsi+rcx*2+0x2FA]
0xe817ccc  mov [rsi+rax*2+0x2FA],cx
0xe817cd4  imul rcx,0x68
0xe817cd8  mov [rdx+rcx+0x30],ax
0xe817cdd  add rsp,0x20
0xe817ce1  pop rbx
0xe817ce2  pop rdi
0xe817ce3  pop rsi
0xe817ce4  ret
#endif

namespace {

// `call qword ptr [0xF99FFA0]` loads its target in RAX immediately before the
// call; reproduce the vtable slot load and call that pointer.
using VtableSlot61 = void (*)(void* self, std::uint32_t arg);
using VtableSlot2  = void (*)(void* self);

} // namespace

void sub_e817c00(void* a0, std::uint16_t a1) {
    char* const self = static_cast<char*>(a0);                          // mov rsi,rcx
    sub_e817c00_rcx* const st = reinterpret_cast<sub_e817c00_rcx*>(a0);
    sub_e817c00_rbx* const entry = reinterpret_cast<sub_e817c00_rbx*>(
        self + 0xC97698 + static_cast<std::uintptr_t>(a1) * 0x68);      // movzx eax,dx ; imul rax,0x68 ; lea rbx,[rcx+rax] ; add rbx,0xC97698

    // 0xe817c1c..0xe817c25
    if (entry->f18 != nullptr) {                                        // cmp qword ptr [rbx+0x18],0 ; je 0xe817c7d
        // 0xe817c27..0xe817c36
        sub_e817c00_rax* const vt = reinterpret_cast<sub_e817c00_rax*>(
            *reinterpret_cast<void**>(a0));                             // mov rax,[rsi]
        reinterpret_cast<VtableSlot61>(vt->f1e8)(a0, 0u);               // mov rax,[rax+0x1E8] ; mov rcx,rsi ; xor edx,edx ; call [0xF99FFA0]

        // 0xe817c3c..0xe817c58
        char* const mgr = self + 0xCC9268;                              // lea rdi,[rsi+0xCC9268]
        native::sub_e80ecb0(mgr, 0xFFFFFFFFu);                          // mov rcx,rdi ; mov edx,0xFFFFFFFF ; call 0xE80ECB0
        st->f19f58 = native::sub_e81ac80(mgr);                          // mov rcx,rdi ; call 0xE81AC80 ; mov [rsi+0x19F58],rax

        // 0xe817c5f..0xe817c75
        void* const obj = entry->f18;                                   // mov rcx,[rbx+0x18]
        if (obj != nullptr) {                                           // test rcx,rcx ; je 0xe817c7d
            sub_e817c00_rax* const vt2 = reinterpret_cast<sub_e817c00_rax*>(
                *reinterpret_cast<void**>(obj));                        // mov rax,[rcx]
            reinterpret_cast<VtableSlot2>(vt2->f10)(obj);               // mov rax,[rax+0x10] ; call [0xF99FFA0]
            entry->f18 = nullptr;                                       // mov qword ptr [rbx+0x18],0
        }
    }

    // 0xe817c7d..0xe817ca3
    entry->f20 = 0;                                                     // mov qword ptr [rbx+0x20],0
    entry->f33 = 0;                                                     // mov byte ptr [rbx+0x33],0
    entry->f64 = 0;                                                     // mov byte ptr [rbx+0x64],0
    entry->f10 = 0xFFFF;                                                // mov word ptr [rbx+0x10],0xFFFF
    const std::uint16_t oldIdx = entry->f30;                            // movzx eax,word ptr [rbx+0x30]
    entry->f30 = 0xFFFF;                                                // mov word ptr [rbx+0x30],0xFFFF
    if (oldIdx != 0xFFFF) {                                             // cmp rax,0xFFFF ; je 0xe817cdd
        // 0xe817ca5..0xe817cb8
        const std::uint16_t count = static_cast<std::uint16_t>(st->f2f8 - 1); // mov ecx,[rsi+0x2F8] ; dec ecx
        st->f2f8 = count;                                               // mov [rsi+0x2F8],cx
        if (count >= 2) {                                               // cmp cx,2 ; jb 0xe817cdd
            // 0xe817cba..0xe817cd8
            std::uint16_t* const indexTable =
                reinterpret_cast<std::uint16_t*>(self + 0x2FA);         // slot-index table at rsi+0x2FA
            const std::uint16_t movedIdx = indexTable[count];           // movzx ecx,cx ; movzx ecx,word ptr [rsi+rcx*2+0x2FA]
            indexTable[oldIdx] = movedIdx;                              // mov [rsi+rax*2+0x2FA],cx
            sub_e817c00_rbx* const moved = reinterpret_cast<sub_e817c00_rbx*>(
                self + 0xC97698 + static_cast<std::uintptr_t>(movedIdx) * 0x68); // imul rcx,0x68
            moved->f30 = oldIdx;                                        // mov [rdx+rcx+0x30],ax
        }
    }
    // 0xe817cdd..0xe817ce4  add rsp,0x20 ; pop rbx ; pop rdi ; pop rsi ; ret
}

} // namespace native::helpers
