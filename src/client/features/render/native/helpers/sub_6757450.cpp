// LIFT 0x6757450 size 0x20b 1.26.62.01 sub_6757450
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6757450.h"
#include "client/features/render/native/helpers/sub_67576c0.h"
#include "client/features/render/native/helpers/sub_11666d0.h"
#include "client/features/render/native/helpers/sub_9bd3c0.h"
#include "client/features/render/native/helpers/sub_11664a0.h"
#include "client/features/render/native/helpers/sub_11662f0.h"
#include "client/features/render/native/helpers/sub_6ae330.h"
#include "client/features/render/native/helpers/sub_e935700.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_6757450, "sub_6757450", 0x6757450, sub_6757450, nullptr);

// Verbatim call instructions from the disassembly of [0x6757450, 0x675765b) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6757468  call 0x67576C0
0x6757478  call 0x11666D0
0x6757485  call 0x9BD3C0
0x67574f7  call qword ptr [0xF99FFA0]
0x6757512  call 0x11664A0
0x675751f  call 0x9BD3C0
0x6757597  call qword ptr [0xF99FFA0]
0x67575ac  call 0x11662F0
0x67575b5  call 0x6AE330
0x67575ef  call qword ptr [0xF99FFA0]
0x6757625  call 0xE935700
0x6757654  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x6757450, 0x675765b) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_6757450(void* self) {
    static_assert(sizeof(sub_6757450_rcx) >= 0x221, "layout checks are in sub_6757450.h");
    sub_6757450_rcx* s = reinterpret_cast<sub_6757450_rcx*>(self);
    sub_6757450_rdi* head = nullptr;
    sub_6757450_rdi* node = nullptr;
    void* p = nullptr;
    bool del = false;
    void* iter = nullptr;
    void* end = nullptr;
    void* ctrl = nullptr;
    void* freeptr = nullptr;
    std::uint64_t size = 0;
    std::uint64_t stored = 0;
    std::uint64_t diff = 0;

    // 0x6757450..0x675749d: basic block 0
    // 0x6757450  push rbp
    // 0x6757451  push rsi
    // 0x6757452  push rdi
    // 0x6757453  push rbx
    // 0x6757454  sub rsp,0x38
    // 0x6757458  lea rbp,[rsp+0x30]
    // 0x675745d  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x6757465  mov rsi,rcx
    // 0x6757468  call 0x67576C0
    // 0x675746d  nop
    // 0x675746e  lea rdi,[rsi+0x180]
    // 0x6757475  mov rcx,rdi
    // 0x6757478  call 0x11666D0
    // 0x675747d  nop
    // 0x675747e  lea rcx,[rsi+0x220]
    // 0x6757485  call 0x9BD3C0
    // 0x675748a  lea rax,[rsi+0x1C0]
    // 0x6757491  mov rcx,[rsi+0x1C0]
    // 0x6757498  cmp rcx,rax
    // 0x675749b  je short 0x67574BD
    // -> if *(a0+0x1C0) == a0+0x1C0 goto L_0x67574bd
    // -> if *(a0+0x1C0) != a0+0x1C0 goto L_0x675749d
    L_0x6757450:;
    s = reinterpret_cast<sub_6757450_rcx*>(self);
    sub_67576c0(self);
    sub_11666d0(&s->f180);
    sub_9bd3c0(&s->f220);
    head = reinterpret_cast<sub_6757450_rdi*>(&s->f1c0);
    node = reinterpret_cast<sub_6757450_rdi*>(head->f0);
    if (node == head) goto L_0x67574bd;

    // 0x675749d..0x67574a0: basic block 1
    // 0x675749d  nop [rax]
    // -> if fallthrough goto L_0x67574a0
    L_0x675749d:;
    goto L_0x67574a0;

    // 0x67574a0..0x67574bd: basic block 2
    // 0x67574a0  mov rdx,[rcx]
    // 0x67574a3  mov r8,[rcx+8]
    // 0x67574a7  mov [r8],rdx
    // 0x67574aa  mov [rdx+8],r8
    // 0x67574ae  mov [rcx],rcx
    // 0x67574b1  mov [rcx+8],rcx
    // 0x67574b5  mov rcx,[rax]
    // 0x67574b8  cmp rcx,rax
    // 0x67574bb  jne short 0x67574A0
    // -> if *(a0+0x1C0) != a0+0x1C0 goto L_0x67574a0
    // -> if *(a0+0x1C0) == a0+0x1C0 goto L_0x67574bd
    L_0x67574a0:;
    {
        sub_6757450_rdi* cur = node;
        sub_6757450_rdi* nxt = reinterpret_cast<sub_6757450_rdi*>(cur->f0);
        sub_6757450_rdi* prv = reinterpret_cast<sub_6757450_rdi*>(cur->f8);
        prv->f0 = nxt;
        nxt->f8 = prv;
        cur->f0 = cur;
        cur->f8 = cur;
        node = reinterpret_cast<sub_6757450_rdi*>(head->f0);
    }
    if (node != head) goto L_0x67574a0;

    // 0x67574bd..0x67574c2: basic block 3
    // 0x67574bd  cmp rcx,rax
    // 0x67574c0  je short 0x67574DE
    // -> if *(a0+0x1C0) == a0+0x1C0 goto L_0x67574de
    // -> if *(a0+0x1C0) != a0+0x1C0 goto L_0x67574c2
    L_0x67574bd:;
    if (node == head) goto L_0x67574de;

    // 0x67574c2..0x67574de: basic block 4
    // 0x67574c2  mov rdx,[rsi+0x1C8]
    // 0x67574c9  mov [rdx],rcx
    // 0x67574cc  mov [rcx+8],rdx
    // 0x67574d0  mov [rsi+0x1C0],rax
    // 0x67574d7  mov [rsi+0x1C8],rax
    // -> if fallthrough goto L_0x67574de
    L_0x67574c2:;
    {
        sub_6757450_rdi* prv = reinterpret_cast<sub_6757450_rdi*>(head->f8);
        prv->f0 = node;
        node->f8 = prv;
        head->f0 = head;
        head->f8 = head;
    }

    // 0x67574de..0x67574ea: basic block 5
    // 0x67574de  mov rcx,[rsi+0x1B8]
    // 0x67574e5  test rcx,rcx
    // 0x67574e8  je short 0x6757508
    // -> if *(a0+0x1B8) == 0 goto L_0x6757508
    // -> if *(a0+0x1B8) != 0 goto L_0x67574ea
    L_0x67574de:;
    p = s->f1b8;
    if (p == nullptr) goto L_0x6757508;

    // 0x67574ea..0x6757508: basic block 6
    // 0x67574ea  cmp rcx,rdi
    // 0x67574ed  setne dl
    // 0x67574f0  mov rax,[rcx]
    // 0x67574f3  mov rax,[rax+0x20]
    // 0x67574f7  call qword ptr [0xF99FFA0]
    // 0x67574fd  mov qword ptr [rsi+0x1B8],0
    // -> if fallthrough goto L_0x6757508
    L_0x67574ea:;
    del = (p != reinterpret_cast<void*>(&s->f180));
    {
        void** vt = *reinterpret_cast<void***>(p);
        void* fn = vt[4];
        reinterpret_cast<void(*)(void*, bool)>(fn)(p, del);
    }
    s->f1b8 = nullptr;

    // 0x6757508..0x6757537: basic block 7
    // 0x6757508  lea rdi,[rsi+0xD8]
    // 0x675750f  mov rcx,rdi
    // 0x6757512  call 0x11664A0
    // 0x6757517  nop
    // 0x6757518  lea rcx,[rsi+0x178]
    // 0x675751f  call 0x9BD3C0
    // 0x6757524  lea rax,[rsi+0x118]
    // 0x675752b  mov rcx,[rsi+0x118]
    // 0x6757532  cmp rcx,rax
    // 0x6757535  je short 0x675755D
    // -> if *(a0+0x118) == a0+0x118 goto L_0x675755d
    // -> if *(a0+0x118) != a0+0x118 goto L_0x6757537
    L_0x6757508:;
    sub_11664a0(&s->fd8);
    sub_9bd3c0(&s->f178);
    head = reinterpret_cast<sub_6757450_rdi*>(&s->f118);
    node = reinterpret_cast<sub_6757450_rdi*>(head->f0);
    if (node == head) goto L_0x675755d;

    // 0x6757537..0x6757540: basic block 8
    // 0x6757537  nop [rax+rax]
    // -> if fallthrough goto L_0x6757540
    L_0x6757537:;
    goto L_0x6757540;

    // 0x6757540..0x675755d: basic block 9
    // 0x6757540  mov rdx,[rcx]
    // 0x6757543  mov r8,[rcx+8]
    // 0x6757547  mov [r8],rdx
    // 0x675754a  mov [rdx+8],r8
    // 0x675754e  mov [rcx],rcx
    // 0x6757551  mov [rcx+8],rcx
    // 0x6757555  mov rcx,[rax]
    // 0x6757558  cmp rcx,rax
    // 0x675755b  jne short 0x6757540
    // -> if *(a0+0x118) != a0+0x118 goto L_0x6757540
    // -> if *(a0+0x118) == a0+0x118 goto L_0x675755d
    L_0x6757540:;
    {
        sub_6757450_rdi* cur = node;
        sub_6757450_rdi* nxt = reinterpret_cast<sub_6757450_rdi*>(cur->f0);
        sub_6757450_rdi* prv = reinterpret_cast<sub_6757450_rdi*>(cur->f8);
        prv->f0 = nxt;
        nxt->f8 = prv;
        cur->f0 = cur;
        cur->f8 = cur;
        node = reinterpret_cast<sub_6757450_rdi*>(head->f0);
    }
    if (node != head) goto L_0x6757540;

    // 0x675755d..0x6757562: basic block 10
    // 0x675755d  cmp rcx,rax
    // 0x6757560  je short 0x675757E
    // -> if *(a0+0x118) == a0+0x118 goto L_0x675757e
    // -> if *(a0+0x118) != a0+0x118 goto L_0x6757562
    L_0x675755d:;
    if (node == head) goto L_0x675757e;

    // 0x6757562..0x675757e: basic block 11
    // 0x6757562  mov rdx,[rsi+0x120]
    // 0x6757569  mov [rdx],rcx
    // 0x675756c  mov [rcx+8],rdx
    // 0x6757570  mov [rsi+0x118],rax
    // 0x6757577  mov [rsi+0x120],rax
    // -> if fallthrough goto L_0x675757e
    L_0x6757562:;
    {
        sub_6757450_rdi* prv = reinterpret_cast<sub_6757450_rdi*>(head->f8);
        prv->f0 = node;
        node->f8 = prv;
        head->f0 = head;
        head->f8 = head;
    }

    // 0x675757e..0x675758a: basic block 12
    // 0x675757e  mov rcx,[rsi+0x110]
    // 0x6757585  test rcx,rcx
    // 0x6757588  je short 0x67575A8
    // -> if *(a0+0x110) == 0 goto L_0x67575a8
    // -> if *(a0+0x110) != 0 goto L_0x675758a
    L_0x675757e:;
    p = s->f110;
    if (p == nullptr) goto L_0x67575a8;

    // 0x675758a..0x67575a8: basic block 13
    // 0x675758a  cmp rcx,rdi
    // 0x675758d  setne dl
    // 0x6757590  mov rax,[rcx]
    // 0x6757593  mov rax,[rax+0x20]
    // 0x6757597  call qword ptr [0xF99FFA0]
    // 0x675759d  mov qword ptr [rsi+0x110],0
    // -> if fallthrough goto L_0x67575a8
    L_0x675758a:;
    del = (p != reinterpret_cast<void*>(&s->fd8));
    {
        void** vt = *reinterpret_cast<void***>(p);
        void* fn = vt[4];
        reinterpret_cast<void(*)(void*, bool)>(fn)(p, del);
    }
    s->f110 = nullptr;

    // 0x67575a8..0x67575c2: basic block 14
    // 0x67575a8  lea rcx,[rsi+0x30]
    // 0x67575ac  call 0x11662F0
    // 0x67575b1  lea rcx,[rsi+0x18]
    // 0x67575b5  call 0x6AE330
    // 0x67575ba  mov rdi,[rsi]
    // 0x67575bd  test rdi,rdi
    // 0x67575c0  je short 0x6757638
    // -> if *(a0) == 0 goto L_0x6757638
    // -> if *(a0) != 0 goto L_0x67575c2
    L_0x67575a8:;
    sub_11662f0(&s->f30);
    sub_6ae330(&s->f18);
    iter = s->f0[0];
    if (iter == nullptr) goto L_0x6757638;

    // 0x67575c2..0x67575cb: basic block 15
    // 0x67575c2  mov rbx,[rsi+8]
    // 0x67575c6  cmp rdi,rbx
    // 0x67575c9  jne short 0x67575D9
    // -> if *(a0) != *(a0+0x8) goto L_0x67575d9
    // -> if *(a0) == *(a0+0x8) goto L_0x67575cb
    L_0x67575c2:;
    end = s->f0[1];
    if (iter != end) goto L_0x67575d9;
    goto L_0x67575fa;

    // 0x67575cb..0x67575cd: basic block 16
    // 0x67575cb  jmp short 0x67575FA
    // -> if jmp goto L_0x67575fa
    L_0x67575cb:;
    goto L_0x67575fa;

    // 0x67575cd..0x67575d0: basic block 17
    // 0x67575cd  nop [rax]
    // -> if fallthrough goto L_0x67575d0
    L_0x67575cd:;
    goto L_0x67575d0;

    // 0x67575d0..0x67575d9: basic block 18
    // 0x67575d0  add rdi,0x10
    // 0x67575d4  cmp rdi,rbx
    // 0x67575d7  je short 0x67575F7
    // -> if ? == *(a0+0x8) goto L_0x67575f7
    // -> if ? != *(a0+0x8) goto L_0x67575d9
    L_0x67575d0:;
    iter = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(iter) + 0x10);
    if (iter == end) goto L_0x67575f7;

    // 0x67575d9..0x67575e2: basic block 19
    // 0x67575d9  mov rcx,[rdi+8]
    // 0x67575dd  test rcx,rcx
    // 0x67575e0  je short 0x67575D0
    // -> if ? == 0 goto L_0x67575d0
    // -> if ? != 0 goto L_0x67575e2
    L_0x67575d9:;
    ctrl = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(iter) + 8);
    if (ctrl == nullptr) goto L_0x67575d0;

    // 0x67575e2..0x67575e8: basic block 20
    // 0x67575e2  lock dec dword ptr [rcx+0xC]
    // 0x67575e6  jne short 0x67575D0
    // -> if (Dec ?) != 0 goto L_0x67575d0
    // -> if (Dec ?) == 0 goto L_0x67575e8
    L_0x67575e2:;
    {
        std::uint32_t* rc = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(ctrl) + 0xc);
        if (InterlockedDecrement(reinterpret_cast<volatile long*>(rc)) != 0) goto L_0x67575d0;
    }

    // 0x67575e8..0x67575f7: basic block 21
    // 0x67575e8  mov rax,[rcx]
    // 0x67575eb  mov rax,[rax+8]
    // 0x67575ef  call qword ptr [0xF99FFA0]
    // 0x67575f5  jmp short 0x67575D0
    // -> if jmp goto L_0x67575d0
    L_0x67575e8:;
    {
        void** vt = *reinterpret_cast<void***>(ctrl);
        void* fn = vt[1];
        reinterpret_cast<void(*)(void*)>(fn)(ctrl);
    }
    goto L_0x67575d0;

    // 0x67575f7..0x67575fa: basic block 22
    // 0x67575f7  mov rdi,[rsi]
    // -> if fallthrough goto L_0x67575fa
    L_0x67575f7:;
    iter = s->f0[0];

    // 0x67575fa..0x675760a: basic block 23
    // 0x67575fa  mov rdx,[rsi+0x10]
    // 0x67575fe  sub rdx,rdi
    // 0x6757601  cmp rdx,0x1000
    // 0x6757608  jb short 0x6757622
    // -> if (*(a0+0x10) - *(a0)) <u 0x1000 goto L_0x6757622
    // -> if (*(a0+0x10) - *(a0)) >=u 0x1000 goto L_0x675760a
    L_0x67575fa:;
    size = s->f10 - reinterpret_cast<std::uint64_t>(iter);
    freeptr = iter;
    if (size < 0x1000) goto L_0x6757622;

    // 0x675760a..0x675761b: basic block 24
    // 0x675760a  mov rax,[rdi-8]
    // 0x675760e  add rdi,0xFFFFFFFFFFFFFFF8
    // 0x6757612  sub rdi,rax
    // 0x6757615  cmp rdi,0x20
    // 0x6757619  jae short 0x6757641
    // -> if (*(a0)-0x8 - *(*(a0)-0x8)) >=u 0x20 goto L_0x6757641
    // -> if (*(a0)-0x8 - *(*(a0)-0x8)) <u 0x20 goto L_0x675761b
    L_0x675760a:;
    {
        std::uint64_t* hdr = reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(iter) - 8);
        stored = *hdr;
        diff = reinterpret_cast<std::uint64_t>(reinterpret_cast<std::uint8_t*>(iter) - 8) - stored;
        if (diff >= 0x20) goto L_0x6757641;
    }

    // 0x675761b..0x6757622: basic block 25
    // 0x675761b  add rdx,0x27
    // 0x675761f  mov rdi,rax
    // -> if fallthrough goto L_0x6757622
    L_0x675761b:;
    size += 0x27;
    freeptr = reinterpret_cast<void*>(stored);

    // 0x6757622..0x6757638: basic block 26
    // 0x6757622  mov rcx,rdi
    // 0x6757625  call 0xE935700
    // 0x675762a  xorps xmm0,xmm0
    // 0x675762d  movups [rsi],xmm0
    // 0x6757630  mov qword ptr [rsi+0x10],0
    // -> if fallthrough goto L_0x6757638
    L_0x6757622:;
    sub_e935700(freeptr);
    s->f0[0] = nullptr;
    s->f0[1] = nullptr;
    s->f10 = 0;

    // 0x6757638..0x6757641: basic block 27
    // 0x6757638  add rsp,0x38
    // 0x675763c  pop rbx
    // 0x675763d  pop rdi
    // 0x675763e  pop rsi
    // 0x675763f  pop rbp
    // 0x6757640  ret
    // -> (fall-through / ret / end)
    L_0x6757638:;
    return;

    // 0x6757641..0x675765b: basic block 28
    // 0x6757641  mov qword ptr [rsp+0x20],0
    // 0x675764a  xor ecx,ecx
    // 0x675764c  xor edx,edx
    // 0x675764e  xor r8d,r8d
    // 0x6757651  xor r9d,r9d
    // 0x6757654  call qword ptr [0xF9A8C78]
    // 0x675765a  int3
    // -> (fall-through / ret / end)
    L_0x6757641:;
    {
        using InvalidFn = void(*)(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
        native::gameData<InvalidFn>(0xF9A8C78)(0, 0, 0, 0, 0);
        __assume(0);
    }

}

} // namespace native::helpers
