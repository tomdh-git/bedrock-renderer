// LIFT 0xe86fb90 size 0x19f 1.26.62.01 sub_e86fb90
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e86fb90.h"
#include "client/features/render/native/helpers/sub_e327b30.h"
#include "client/features/render/native/helpers/sub_e86f700.h"


namespace native::helpers {

LIFT_FN(sub_e86fb90, "sub_e86fb90", 0xe86fb90, sub_e86fb90, nullptr);

// Verbatim call instructions from the disassembly of [0xe86fb90, 0xe86fd2f) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe86fbd2  call 0xE327B30
0xe86fc12  call 0xE3297C0
0xe86fc8b  call 0xE86F700
0xe86fcdf  call 0xE86F700
0xe86fd05  call qword ptr [0xF99FFA0]
0xe86fd1c  call 0x1166E0
0xe86fd22  call 0x1A2800
0xe86fd28  call 0x1A2800
#endif

// Ranges: every instruction of [0xe86fb90, 0xe86fd2f) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_e86fb90(void* self, void* a1, void* a2, uint8_t a3) {
    // ---- function-scope locals (all declared here to avoid goto skipping init) ----
    sub_e86fb90_rbp frame{};
    std::uint8_t buf[0x100]{};          // stack scratch at rbp-0x50 (written by sub_e3297c0, unread here)
    std::uint8_t r15b = 0;
    uintptr_t rax = 0;
    void* rdx = nullptr;
    uint16_t cx = 0;
    std::uint8_t r8d = 0;
    void* a1_f0 = nullptr;
    void* r8_reg = nullptr;
    std::uint8_t a2_f8 = 0;

    static_assert(offsetof(sub_e86fb90_rbp, f68) == 0x68, "rbp f68 offset");
    static_assert(offsetof(sub_e86fb90_rbp, fD8) == 0xd8, "rbp fD8 offset");
    static_assert(offsetof(sub_e86fb90_rbp, fE0) == 0xe0, "rbp fE0 offset");
    static_assert(offsetof(sub_e86fb90_rbp, fF2) == 0xf2, "rbp fF2 offset");
    static_assert(offsetof(sub_e86fb90_rbp, f168) == 0x168, "rbp f168 offset");

    // 0xe86fb90..0xe86fbe4: basic block 0
    // 0xe86fb90  push rbp
    // 0xe86fb91  push r15
    // 0xe86fb93  push r14
    // 0xe86fb95  push rsi
    // 0xe86fb96  push rdi
    // 0xe86fb97  push rbx
    // 0xe86fb98  sub rsp,0x188
    // 0xe86fb9f  lea rbp,[rsp+0x80]
    // 0xe86fba7  mov qword ptr [rbp+0x100],0xFFFFFFFFFFFFFFFE
    // 0xe86fbb2  mov esi,r9d                    -> esi = a3
    // 0xe86fbb5  mov r14,r8                     -> r14 = a2
    // 0xe86fbb8  mov rbx,rdx                    -> rbx = a1
    // 0xe86fbbb  mov rdi,rcx                    -> rdi = self
    // 0xe86fbbe  mov r8,[r8]                    -> r8 = [a2]
    // 0xe86fbc1  movzx r9d,byte ptr [r14+8]    -> r9d = [a2+8]
    // 0xe86fbc6  mov rcx,[rdx]                  -> rcx = [a1]
    // 0xe86fbc9  mov byte ptr [rsp+0x20],1     (dead store, unread)
    // 0xe86fbce  lea rdx,[rbp+0x68]
    // 0xe86fbd2  call 0xE327B30                 -> sub_e327b30([a1], &frame.f68, [a2], [a2+8])
    // 0xe86fbd7  cmp byte ptr [rbp+0xD8],1
    // 0xe86fbde  jne 0xE86FD0C                  -> if frame.fD8 != 1 goto L_0xe86fd0c
    // 0xe86fbe4                                -> else fall through
    frame.f100 = 0xFFFFFFFFFFFFFFFFui64;
    r8_reg = reinterpret_cast<sub_e86fb90_r8*>(a2)->f0;      // [a2]
    a2_f8 = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(a2) + 8);  // [a2+8]
    a1_f0 = *reinterpret_cast<void**>(a1);                    // [a1]
    sub_e327b30(reinterpret_cast<RenderContext*>(a1_f0), reinterpret_cast<ResourceResult*>(&frame.f68), reinterpret_cast<std::uintptr_t>(r8_reg), a2_f8);
    if (frame.fD8 != 1) {
        goto L_0xe86fd0c;
    }

    // 0xe86fbe4..0xe86fbf9: basic block 1
    // 0xe86fbe4  movzx r15d,byte ptr [rbp+0x160]
    // 0xe86fbec  dec r15b
    // 0xe86fbef  cmp r15b,2
    // 0xe86fbf3  ja 0xE86FCEE                   -> if (u8)(frame.f160 - 1) >u 2 goto L_0xe86fcee
    // 0xe86fbf9                              -> else fall through
    L_0xe86fbe4:
    r15b = static_cast<std::uint8_t>(frame.f160 - 1);
    if (static_cast<unsigned int>(r15b) > 2u) {
        goto L_0xe86fcee;
    }

    // 0xe86fbf9..0xe86fc31: basic block 2
    // 0xe86fbf9  movups xmm0,[r14]              -> frame.fE0 = 16 bytes at [a2]
    // 0xe86fbfd  movaps [rbp+0xE0],xmm0
    // 0xe86fc04  lea rdx,[rbp-0x50]             -> rdx = buf
    // 0xe86fc08  lea r8,[rbp+0xE0]              -> r8 = &frame.fE0
    // 0xe86fc0f  mov rcx,rbx                    -> rcx = a1
    // 0xe86fc12  call 0xE3297C0                 -> sub_e3297c0(a1, buf, &frame.fE0)
    // 0xe86fc17  nop
    // 0xe86fc18  mov rdx,[rbp+0x168]            -> rdx = frame.f168
    // 0xe86fc1f  movzx eax,r15b                 -> rax = r15b
    // 0xe86fc23  movzx ecx,word ptr [rbp+0x68]  -> cx = frame.f68
    // 0xe86fc27  movzx r8d,byte ptr [rbp+0x6A]  -> r8d = frame.f6a
    // 0xe86fc2c  test r8d,r8d
    // 0xe86fc2f  je short 0xE86FC93             -> if r8d == 0 goto L_0xe86fc93
    // 0xe86fc31                              -> else fall through
    L_0xe86fbf9:
    std::memcpy(frame.fE0, a2, 16);
    sub_e3297c0(a1, buf, reinterpret_cast<void*>(frame.fE0));
    rdx = frame.f168;
    rax = static_cast<uintptr_t>(r15b);
    cx = frame.f68;
    r8d = frame.f6a;
    if (r8d == 0) {
        goto L_0xe86fc93;
    }

    // 0xe86fc31..0xe86fc3b: basic block 3
    // 0xe86fc31  cmp r8d,1
    // 0xe86fc35  jne 0xE86FD1C                  -> if r8d != 1 goto L_0xe86fd1c
    // 0xe86fc3b                              -> else fall through
    L_0xe86fc31:
    if (r8d != 1) {
        goto L_0xe86fd1c;
    }

    // 0xe86fc3b..0xe86fc45: basic block 4
    // 0xe86fc3b  cmp cx,0xFFFF
    // 0xe86fc3f  je 0xE86FCE5                   -> if cx == 0xFFFF goto L_0xe86fce5
    // 0xe86fc45                              -> else fall through
    L_0xe86fc3b:
    if (cx == 0xFFFFu) {
        goto L_0xe86fce5;
    }

    // 0xe86fc45..0xe86fc4f: basic block 5
    // 0xe86fc45  cmp byte ptr [rdx+0x34],0
    // 0xe86fc49  je 0xE86FD22                   -> if [rdx+0x34] == 0 goto L_0xe86fd22
    // 0xe86fc4f                              -> else fall through
    L_0xe86fc45:
    if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rdx) + 0x34) == 0) {
        goto L_0xe86fd22;
    }

    // 0xe86fc4f..0xe86fc93: basic block 6
    // 0xe86fc4f  movzx edx,word ptr [rdx+0x32]
    // 0xe86fc53  mov [rbp+0xF0],sil             -> frame.fF0 = a3
    // 0xe86fc5a  mov [rbp+0xF2],cx              -> frame.fF2 = cx
    // 0xe86fc61  mov byte ptr [rbp+0xF4],3      -> frame.fF4 = 3
    // 0xe86fc68  mov [rbp+0xF6],dx              -> frame.fF6 = dx
    // 0xe86fc6f  mov [rbp+0xF8],eax             -> frame.fF8 = eax (r15b)
    // 0xe86fc75  mov dword ptr [rbp+0xFC],0     -> frame.fFC = 0
    // 0xe86fc7f  lea r8,[rbp+0xF0]              -> r8 = &frame.fF0
    // 0xe86fc86  mov rcx,rdi                    -> rcx = self
    // 0xe86fc89  mov edx,esi                    -> edx = a3
    // 0xe86fc8b  call 0xE86F700                 -> sub_e86f700(self, a3, &frame.fF0)
    // 0xe86fc90  nop
    // 0xe86fc91  jmp short 0xE86FCE5            -> goto L_0xe86fce5
    L_0xe86fc4f:;
    {
        std::uint16_t dx = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uintptr_t>(rdx) + 0x32);
        frame.fF0 = static_cast<std::uint8_t>(a3);
        frame.fF2 = cx;
        frame.fF4 = 3;
        frame.fF6 = dx;
        frame.fF8 = static_cast<std::uint32_t>(rax);
        frame.fFC = 0;
        sub_e86f700(self, a3, static_cast<const void*>(&frame.fF0));
        goto L_0xe86fce5;
    }

    // 0xe86fc93..0xe86fc99: basic block 7
    // 0xe86fc93  cmp cx,0xFFFF
    // 0xe86fc97  je short 0xE86FCE5             -> if cx == 0xFFFF goto L_0xe86fce5
    // 0xe86fc99                              -> else fall through
    L_0xe86fc93:;
    if (cx == 0xFFFFu) {
        goto L_0xe86fce5;
    }

    // 0xe86fc99..0xe86fca3: basic block 8
    // 0xe86fc99  cmp byte ptr [rdx+0x34],0
    // 0xe86fc9d  je 0xE86FD28                   -> if [rdx+0x34] == 0 goto L_0xe86fd28
    // 0xe86fca3                              -> else fall through
    L_0xe86fc99:;
    if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rdx) + 0x34) == 0) {
        goto L_0xe86fd28;
    }

    // 0xe86fca3..0xe86fce5: basic block 9
    // 0xe86fca3  movzx edx,word ptr [rdx+0x32]
    // 0xe86fca7  mov [rbp+0xF0],sil             -> frame.fF0 = a3
    // 0xe86fcae  mov [rbp+0xF2],cx              -> frame.fF2 = cx
    // 0xe86fcb5  mov byte ptr [rbp+0xF4],1      -> frame.fF4 = 1
    // 0xe86fcbc  mov [rbp+0xF6],dx              -> frame.fF6 = dx
    // 0xe86fcc3  mov [rbp+0xF8],eax             -> frame.fF8 = eax (r15b)
    // 0xe86fcc9  mov dword ptr [rbp+0xFC],0     -> frame.fFC = 0
    // 0xe86fcd3  lea r8,[rbp+0xF0]              -> r8 = &frame.fF0
    // 0xe86fcda  mov rcx,rdi                    -> rcx = self
    // 0xe86fcdd  mov edx,esi                    -> edx = a3
    // 0xe86fcdf  call 0xE86F700                 -> sub_e86f700(self, a3, &frame.fF0)
    // 0xe86fce4  nop
    // -> fallthrough to L_0xe86fce5
    L_0xe86fca3:;
    {
        std::uint16_t dx = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uintptr_t>(rdx) + 0x32);
        frame.fF0 = static_cast<std::uint8_t>(a3);
        frame.fF2 = cx;
        frame.fF4 = 1;
        frame.fF6 = dx;
        frame.fF8 = static_cast<std::uint32_t>(rax);
        frame.fFC = 0;
        sub_e86f700(self, a3, static_cast<const void*>(&frame.fF0));
    }

    // 0xe86fce5..0xe86fcee: basic block 10
    // 0xe86fce5  cmp byte ptr [rbp+0xD8],1
    // 0xe86fcec  jne short 0xE86FD0C            -> if frame.fD8 != 1 goto L_0xe86fd0c
    // 0xe86fcee                              -> else fall through
    L_0xe86fce5:;
    if (frame.fD8 != 1) {
        goto L_0xe86fd0c;
    }

    // 0xe86fcee..0xe86fcfa: basic block 11
    // 0xe86fcee  mov rcx,[rbp+0xD0]             -> rcx = frame.fD0
    // 0xe86fcf5  test rcx,rcx
    // 0xe86fcf8  je short 0xE86FD0C             -> if frame.fD0 == 0 goto L_0xe86fd0c
    // 0xe86fcfa                              -> else fall through
    L_0xe86fcee:;
    if (frame.fD0 == nullptr) {
        goto L_0xe86fd0c;
    }

    // 0xe86fcfa..0xe86fd0c: basic block 12
    // 0xe86fcfa  mov rax,[rcx]                  -> rax = [frame.fD0] (vtable)
    // 0xe86fcfd  mov rax,[rax]                  -> rax = vtable[0]
    // 0xe86fd00  mov edx,1                      -> edx = 1
    // 0xe86fd05  call qword ptr [0xF99FFA0]     -> guarded indirect call: call rax (reinterpret_cast<Fn>(rax))(rcx=frame.fD0, edx=1)
    // 0xe86fd0b  nop
    // -> fallthrough to L_0xe86fd0c
    L_0xe86fcfa:;
    {
        void* obj = frame.fD0;
        void** vtable = *reinterpret_cast<void***>(obj);
        using Fn = uintptr_t (*)(void*, uint8_t);
        rax = reinterpret_cast<Fn>(vtable[0])(obj, 1u);
    }

    // 0xe86fd0c..0xe86fd1c: basic block 13 (epilogue)
    // 0xe86fd0c  add rsp,0x188
    // 0xe86fd13  pop rbx
    // 0xe86fd14  pop rdi
    // 0xe86fd15  pop rsi
    // 0xe86fd16  pop r14
    // 0xe86fd18  pop r15
    // 0xe86fd1a  pop rbp
    // 0xe86fd1b  ret
    L_0xe86fd0c:;
    return rax;

    // 0xe86fd1c..0xe86fd22: basic block 14
    // 0xe86fd1c  call 0x1166E0                  -> sub_1166e0()
    // 0xe86fd21  nop
    // -> fallthrough to L_0xe86fd22
    L_0xe86fd1c:;
    sub_1166e0();

    // 0xe86fd22..0xe86fd28: basic block 15
    // 0xe86fd22  call 0x1A2800                  -> sub_1a2800()
    // 0xe86fd27  nop
    // -> fallthrough to L_0xe86fd28
    L_0xe86fd22:;
    sub_1a2800();

    // 0xe86fd28..0xe86fd2f: basic block 16
    // 0xe86fd28  call 0x1A2800                  -> sub_1a2800()
    // 0xe86fd2d  nop
    // 0xe86fd2e  int3
    // -> end of function
    L_0xe86fd28:;
    sub_1a2800();
    return rax;
}

} // namespace native::helpers
