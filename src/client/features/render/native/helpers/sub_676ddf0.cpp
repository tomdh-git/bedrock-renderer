// LIFT 0x676ddf0 size 0x140 1.26.62.01 sub_676ddf0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_676ddf0.h"


#include "client/features/render/rewrite/RewriteRegistry.h"

namespace native::helpers {

LIFT_FN(sub_676ddf0, "sub_676ddf0", 0x676ddf0, sub_676ddf0, nullptr);

static_assert(offsetof(sub_676ddf0_rcx, f1b8) == 0x1b8, "sub_676ddf0: self+0x1b8 layout assertion");

// Verbatim call instructions from the disassembly of [0x676ddf0, 0x676df30) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x676de22  call qword ptr [0xF99FFA0]
0x676de38  call qword ptr [0xF99FFA0]
0x676de87  call qword ptr [0xF99FFA0]
0x676de9d  call qword ptr [0xF99FFA0]
0x676def7  call 0xE935700
0x676df29  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x676ddf0, 0x676df30) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Vtable-slot accessors through the CFG-thunk data slot [0xF99FFA0] (`jmp rax`). The original
// emits `mov rax,[obj]; mov rax,[rax(+8)]` then `call qword ptr [0xF99FFA0]` with rcx=obj, which
// indirectly invokes vtable slot 0 (destroy) / slot 1 (dealloc) on obj. Recovering the vtable
// entry and calling it directly is the same invocation with the same argument order.
using DestroyFn = void (*)(void*);
using DeallocFn = void (*)(void*);

static DestroyFn vtableDestroy(void* obj) {  // 0x676de19  mov rax,[rdi]; 0x676de1c  mov rax,[rax]   (slot 0 at +0x00)
    return reinterpret_cast<DestroyFn>(*reinterpret_cast<void**>(obj));
}
static DeallocFn vtableDealloc(void* obj) {  // 0x676de2e  mov rax,[rdi]; 0x676de31  mov rax,[rax+8]  (slot 1 at +0x08)
    return reinterpret_cast<DeallocFn>(*reinterpret_cast<void**>(
        reinterpret_cast<std::uint8_t*>(obj) + 8));
}

// 0x676df16..0x676df30: block 23 - validation failure. Zeroes the 5th stack arg, clears the
// first four register args, then calls the loader-patched invalid-parameter handler through
// data slot [0xF9A8C78]; the slot is noreturn and the disassembly follows the call with int3
// padding, so control never returns here.
[[noreturn]] static void reportValidationFailure() {
    //   0x676df16  mov qword ptr [rsp+0x20],0
    //   0x676df1f  xor ecx,ecx
    //   0x676df21  xor edx,edx
    //   0x676df23  xor r8d,r8d
    //   0x676df26  xor r9d,r9d
    //   0x676df29  call qword ptr [0xF9A8C78]
    using Watson = std::uintptr_t(__cdecl*)(const wchar_t*, const wchar_t*, const wchar_t*, unsigned int, std::uintptr_t);
    reinterpret_cast<Watson>(*reinterpret_cast<std::uintptr_t*>(
        RewriteRegistry::imageBase() + 0xF9A8C78))(nullptr, nullptr, nullptr, 0, 0);
    //   0x676df2f  int3   (padding after the noreturn call; unreachable)
    __assume(false);
}

void sub_676ddf0(void* self) {
    // x64 Microsoft ABI: rcx = self. Returns void (no instruction writes rax with a defined
    // value on every exit path, so the return register is dead at ret).
    //
    // Register mapping:
    //   rsi = self (a0)                                    ; 0x676ddfb mov rsi,rcx
    //   rdi = refcounted object or &self->f138             ; overloaded
    //   rbx = array element cursor                         ; walks [self->f188, self->f190) by 0x28
    //   r14 = &self->f188                                  ; 0x676de4a lea r14,[rsi+0x188]
    //   r15 = self->f190 (array end)                       ; 0x676de51 mov r15,[rsi+0x190]
    //   rax, rcx, rdx = scratch                            ; rcx: start/delta/header, rdx: size

    sub_676ddf0_rcx* a0 = reinterpret_cast<sub_676ddf0_rcx*>(self);

    std::uint8_t* rbx = nullptr;   // array element cursor
    void* rdi = nullptr;           // refcounted object or &a0->f138
    std::uintptr_t rax = 0;        // scratch (vptr, heap header)
    std::uintptr_t rcx = 0;        // scratch (start, delta, header)
    std::uintptr_t rdx = 0;        // size
    std::uint8_t* r14 = nullptr;   // &a0->f188
    std::uint8_t* r15 = nullptr;   // a0->f190

    // All locals are declared above so that no goto jumps over an initialization.

    // 0x676ddf0..0x676de07: basic block 0 (prologue + version check)
    //   0x676ddfb  mov rsi,rcx
    //   0x676ddfe  cmp byte ptr [rcx+0x1B8],3
    //   0x676de05  jne short 0x676DE3E        -> if *u8(a0+0x1B8) != 0x3 goto L_0x676de3e
    //   0x676de05  fallthrough                -> if *u8(a0+0x1B8) == 0x3 goto L_0x676de07
    if (a0->f1b8 != 3) goto L_0x676de3e;

    // 0x676de07..0x676de13: basic block 1
    //   0x676de07  mov rdi,[rsi+0x1B0]
    //   0x676de0e  test rdi,rdi
    //   0x676de11  je short 0x676DE3E         -> if *(a0+0x1B0) == 0 goto L_0x676de3e
    //   0x676de11  fallthrough                -> if *(a0+0x1B0) != 0 goto L_0x676de13
    L_0x676de07:
    rdi = a0->f1b0;
    if (rdi == nullptr) goto L_0x676de3e;

    // 0x676de13..0x676de19: basic block 2
    //   0x676de13  lock dec dword ptr [rdi+8]
    //   0x676de17  jne short 0x676DE3E        -> if (Dec *(a0+0x1B0)+0x8) != 0 goto L_0x676de3e
    //   0x676de17  fallthrough                -> if (Dec ...) == 0 goto L_0x676de19
    L_0x676de13:
    if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(
            &reinterpret_cast<sub_676ddf0_refcounted*>(rdi)->strong)) != 0)
        goto L_0x676de3e;

    // 0x676de19..0x676de2e: basic block 3 (destroy = vtable slot 0)
    //   0x676de19  mov rax,[rdi]
    //   0x676de1c  mov rax,[rax]
    //   0x676de1f  mov rcx,rdi
    //   0x676de22  call qword ptr [0xF99FFA0]   ; destroy(rdi)
    //   0x676de28  lock dec dword ptr [rdi+0xC]
    //   0x676de2c  jne short 0x676DE3E          -> if (Dec *(a0+0x1B0)+0xC) != 0 goto L_0x676de3e
    //   0x676de2c  fallthrough                  -> if (Dec ...) == 0 goto L_0x676de2e
    L_0x676de19:;
    {
        vtableDestroy(rdi)(rdi);
        if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(
                &reinterpret_cast<sub_676ddf0_refcounted*>(rdi)->weak)) != 0)
            goto L_0x676de3e;
    }

    // 0x676de2e..0x676de3e: basic block 4 (dealloc = vtable slot 1)
    //   0x676de2e  mov rax,[rdi]
    //   0x676de31  mov rax,[rax+8]
    //   0x676de35  mov rcx,rdi
    //   0x676de38  call qword ptr [0xF99FFA0]   ; dealloc(rdi)
    //   -> fallthrough goto L_0x676de3e
    L_0x676de2e:;
    {
        vtableDealloc(rdi)(rdi);
    }

    // 0x676de3e..0x676de4a: basic block 5
    //   0x676de3e  mov rbx,[rsi+0x188]
    //   0x676de45  test rbx,rbx
    //   0x676de48  je short 0x676DEB4         -> if *(a0+0x188) == 0 goto L_0x676deb4
    //   0x676de48  fallthrough                -> if *(a0+0x188) != 0 goto L_0x676de4a
    L_0x676de3e:;
    rbx = reinterpret_cast<std::uint8_t*>(a0->f188);
    if (rbx == nullptr) goto L_0x676deb4;

    // 0x676de4a..0x676de5a: basic block 6
    //   0x676de4a  lea r14,[rsi+0x188]
    //   0x676de51  mov r15,[rsi+0x190]
    //   0x676de58  jmp short 0x676DE64        -> goto L_0x676de64
    L_0x676de4a:;
    r14 = reinterpret_cast<std::uint8_t*>(&a0->f188);
    r15 = reinterpret_cast<std::uint8_t*>(a0->f190);
    goto L_0x676de64;

    // 0x676de5a..0x676de60: basic block 7
    //   0x676de5a  nop [rax+rax]
    //   -> fallthrough goto L_0x676de60
    // (unreachable from block 6, which jumps to 0x676de64; present for instruction coverage)
    L_0x676de5a:;
    goto L_0x676de60;

    // 0x676de60..0x676de64: basic block 8
    //   0x676de60  add rbx,0x28
    //   -> fallthrough goto L_0x676de64
    L_0x676de60:;
    rbx += 0x28;

    // 0x676de64..0x676de69: basic block 9
    //   0x676de64  cmp rbx,r15
    //   0x676de67  je short 0x676DEA5         -> if rbx == *(a0+0x190) goto L_0x676dea5
    //   0x676de67  fallthrough                -> if rbx != *(a0+0x190) goto L_0x676de69
    L_0x676de64:;
    if (rbx == r15) goto L_0x676dea5;

    // 0x676de69..0x676de6f: basic block 10
    //   0x676de69  cmp byte ptr [rbx+0x18],2
    //   0x676de6d  jne short 0x676DE60        -> if *u8(rbx+0x18) != 0x2 goto L_0x676de60
    //   0x676de6d  fallthrough                -> if *u8(rbx+0x18) == 0x2 goto L_0x676de6f
    L_0x676de69:;
    if (*reinterpret_cast<std::uint8_t*>(rbx + 0x18) != 2) goto L_0x676de60;

    // 0x676de6f..0x676de78: basic block 11
    //   0x676de6f  mov rdi,[rbx+8]
    //   0x676de73  test rdi,rdi
    //   0x676de76  je short 0x676DE60         -> if ? == 0 goto L_0x676de60
    //   0x676de76  fallthrough                -> if ? != 0 goto L_0x676de78
    L_0x676de6f:;
    rdi = *reinterpret_cast<void**>(rbx + 8);
    if (rdi == nullptr) goto L_0x676de60;

    // 0x676de78..0x676de7e: basic block 12
    //   0x676de78  lock dec dword ptr [rdi+8]
    //   0x676de7c  jne short 0x676DE60        -> if (Dec ?,?) != 0 goto L_0x676de60
    //   0x676de7c  fallthrough                -> if (Dec ?,?) == 0 goto L_0x676de7e
    L_0x676de78:;
    if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(
            &reinterpret_cast<sub_676ddf0_refcounted*>(rdi)->strong)) != 0)
        goto L_0x676de60;

    // 0x676de7e..0x676de93: basic block 13 (destroy)
    //   0x676de7e  mov rax,[rdi]
    //   0x676de81  mov rax,[rax]
    //   0x676de84  mov rcx,rdi
    //   0x676de87  call qword ptr [0xF99FFA0]   ; destroy(rdi)
    //   0x676de8d  lock dec dword ptr [rdi+0xC]
    //   0x676de91  jne short 0x676DE60          -> if (Dec ?,?) != 0 goto L_0x676de60
    //   0x676de91  fallthrough                  -> if (Dec ?,?) == 0 goto L_0x676de93
    L_0x676de7e:;
    {
        vtableDestroy(rdi)(rdi);
        if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(
                &reinterpret_cast<sub_676ddf0_refcounted*>(rdi)->weak)) != 0)
            goto L_0x676de60;
    }

    // 0x676de93..0x676dea5: basic block 14 (dealloc)
    //   0x676de93  mov rax,[rdi]
    //   0x676de96  mov rax,[rax+8]
    //   0x676de9a  mov rcx,rdi
    //   0x676de9d  call qword ptr [0xF99FFA0]   ; dealloc(rdi)
    //   0x676dea3  jmp short 0x676DE60          -> goto L_0x676de60
    L_0x676de93:;
    {
        vtableDealloc(rdi)(rdi);
        goto L_0x676de60;
    }

    // 0x676dea5..0x676deb4: basic block 15 (clear array begin/end + self+0x198)
    //   0x676dea5  xorps xmm0,xmm0
    //   0x676dea8  movups [r14],xmm0            ; zero 16 bytes at &self->f188 (f188 + f190)
    //   0x676deac  mov qword ptr [r14+0x10],0   ; zero self+0x198
    //   -> fallthrough goto L_0x676deb4
    L_0x676dea5:;
    {
        std::uint64_t* p = reinterpret_cast<std::uint64_t*>(r14);
        p[0] = 0;   // self->f188
        p[1] = 0;   // self->f190
        p[2] = 0;   // self+0x198
    }

    // 0x676deb4..0x676debd: basic block 16
    //   0x676deb4  cmp byte ptr [rsi+0x178],1
    //   0x676debb  jne short 0x676DF0A        -> if *u8(a0+0x178) != 0x1 goto L_0x676df0a
    //   0x676debb  fallthrough                -> if *u8(a0+0x178) == 0x1 goto L_0x676debd
    L_0x676deb4:;
    if (a0->f178 != 1) goto L_0x676df0a;

    // 0x676debd..0x676decc: basic block 17
    //   0x676debd  lea rdi,[rsi+0x138]        ; rdi = &a0->f138
    //   0x676dec4  mov rcx,[rdi]              ; rcx = a0->f138 (start)
    //   0x676dec7  test rcx,rcx
    //   0x676deca  je short 0x676DF0A         -> if *(a0+0x138) == 0 goto L_0x676df0a
    //   0x676deca  fallthrough                -> if *(a0+0x138) != 0 goto L_0x676decc
    L_0x676debd:;
    rdi = &a0->f138;
    rcx = reinterpret_cast<std::uintptr_t>(a0->f138);
    if (rcx == 0) goto L_0x676df0a;

    // 0x676decc..0x676dedf: basic block 18
    //   0x676decc  mov rdx,[rsi+0x148]        ; rdx = a0->f148 (end)
    //   0x676ded3  sub rdx,rcx                ; rdx = size = end - start
    //   0x676ded6  cmp rdx,0x1000
    //   0x676dedd  jb short 0x676DEF7         -> if size <u 0x1000 goto L_0x676def7
    //   0x676dedd  fallthrough                -> if size >=u 0x1000 goto L_0x676dedf
    L_0x676decc:;
    rdx = reinterpret_cast<std::uintptr_t>(a0->f148) - rcx;
    if (rdx < 0x1000ull) goto L_0x676def7;

    // 0x676dedf..0x676def0: basic block 19
    //   0x676dedf  mov rax,[rcx-8]            ; rax = *(start-8) (heap header)
    //   0x676dee3  add rcx,0xFFFFFFFFFFFFFFF8 ; rcx = start - 8
    //   0x676dee7  sub rcx,rax                ; rcx = delta = (start-8) - header
    //   0x676deea  cmp rcx,0x20
    //   0x676deee  jae short 0x676DF16        -> if delta >=u 0x20 goto L_0x676df16
    //   0x676deee  fallthrough                -> if delta <u 0x20 goto L_0x676def0
    L_0x676dedf:;
    rax = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
    rcx = (rcx - 8) - rax;
    if (rcx >= 0x20ull) goto L_0x676df16;

    // 0x676def0..0x676def7: basic block 20
    //   0x676def0  or rdx,0x27                ; rdx = size | 0x27
    //   0x676def4  mov rcx,rax                ; rcx = header
    //   -> fallthrough goto L_0x676def7
    L_0x676def0:;
    rdx |= 0x27ull;
    rcx = rax;

    // 0x676def7..0x676df0a: basic block 21
    //   0x676def7  call 0xE935700             ; sub_e935700(rcx, rdx)
    //   0x676defc  xorps xmm0,xmm0
    //   0x676deff  movups [rdi],xmm0          ; zero 16 bytes at &a0->f138 (f138 + pad)
    //   0x676df02  mov qword ptr [rdi+0x10],0 ; zero a0->f148
    //   -> fallthrough goto L_0x676df0a
    L_0x676def7:;
    native::sub_e935700(rcx, rdx);
    a0->f138 = nullptr;
    a0->f148 = nullptr;

    // 0x676df0a..0x676df16: basic block 22 (epilogue)
    //   0x676df0a  add rsp,0x30
    //   0x676df0e  pop rbx
    //   0x676df0f  pop rdi
    //   0x676df10  pop rsi
    //   0x676df11  pop r14
    //   0x676df13  pop r15
    //   0x676df15  ret
    //   -> (fall-through / ret / end)
    L_0x676df0a:;
    return;

    // 0x676df16..0x676df30: basic block 23 (noreturn validation failure)
    //   0x676df16  mov qword ptr [rsp+0x20],0
    //   0x676df1f  xor ecx,ecx
    //   0x676df21  xor edx,edx
    //   0x676df23  xor r8d,r8d
    //   0x676df26  xor r9d,r9d
    //   0x676df29  call qword ptr [0xF9A8C78]   ; noreturn invalid-parameter handler
    //   0x676df2f  int3                          ; padding (unreachable)
    //   -> (noreturn)
    L_0x676df16:;
    reportValidationFailure();
    __assume(false);
}

} // namespace native::helpers
