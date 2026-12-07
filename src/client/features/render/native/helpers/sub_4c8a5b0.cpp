// LIFT 0x4c8a5b0 size 0x139 1.26.62.01 insert<EditorHighlight> thin clone (Effect tag 8), fully reversed
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_4c8a5b0.h"
#include "client/features/render/native/helpers/sub_2fe330.h"
#include "client/features/render/native/helpers/sub_39a7d40.h"
#include "client/features/render/native/helpers/sub_77a2500.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

// Out-of-set callees (os boundary functions): resolved by the testing DLL under their
// sub_<rva> names, each passed the single pointer the listing sets up.
extern "C" void sub_e938cb0(void*);
extern "C" void sub_e935740(void*);
extern "C" void sub_e938d70(void*);

namespace native::helpers {

LIFT_FN(sub_4c8a5b0, "sub_4c8a5b0", 0x4c8a5b0, sub_4c8a5b0, nullptr);

// Verbatim call instructions from the disassembly of [0x4c8a5b0, 0x4c8a6e9) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x4c8a618  call 0x39A7D40
0x4c8a639  call qword ptr [0xF99FFA0]
0x4c8a658  call 0x77A2500
0x4c8a671  call 0xE938CB0
0x4c8a6c6  call 0x2FE330
0x4c8a6d3  call 0xE935740
0x4c8a6df  call 0xE938D70
#endif

// Layout checks mirrored in the header.
static_assert(offsetof(sub_4c8a5b0_rbp, f10) == 0x10, "effect value slot");
static_assert(offsetof(sub_4c8a5b0_rbp, f18) == 0x18, "effect tag byte");
static_assert(offsetof(sub_4c8a5b0_below, f68) == 0x68, "pre-call zero byte");
static_assert(offsetof(sub_4c8a5b0_below, f70) == 0x70, "16-byte constant slot");
static_assert(offsetof(sub_4c8a5b0_frame, at) == 0x80, "rbp sits 0x80 bytes into the frame");

// Ranges: every instruction of [0x4c8a5b0, 0x4c8a6e9) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_4c8a5b0(void* self, void* arg2) {
    alignas(16) sub_4c8a5b0_frame frame{};
    sub_4c8a5b0_below* const below = &frame.below;
    sub_4c8a5b0_rbp* const rbp = &frame.at;

    std::uintptr_t* tlsArray = nullptr;
    void* tlsSlot = nullptr;
    std::int32_t tlsLimit = 0;
    std::uintptr_t alResult = 0;
    void** vtbl = nullptr;
    void (*vfn)(void*, void*) = nullptr;
    sub_77a2500_r8* r8Object = nullptr;

    // 0x4c8a5b0..0x4c8a5f2: basic block 0
    // 0x4c8a5b0  push rbp
    // 0x4c8a5b1  push rsi
    // 0x4c8a5b2  push rdi
    // 0x4c8a5b3  push rbx
    // 0x4c8a5b4  sub rsp,0xC8
    // 0x4c8a5bb  lea rbp,[rsp+0x80]
    // 0x4c8a5c3  mov qword ptr [rbp+0x40],0xFFFFFFFFFFFFFFFE
    // 0x4c8a5cb  mov rdi,rdx
    // 0x4c8a5ce  mov rsi,rcx
    // 0x4c8a5d1  mov eax,[0x129C0BA0]
    // 0x4c8a5d7  mov ecx,[0x128767C8]
    // 0x4c8a5dd  mov rdx,gs:[0x58]
    // 0x4c8a5e6  mov rcx,[rdx+rcx*8]
    // 0x4c8a5ea  cmp eax,[rcx+4]
    // 0x4c8a5f0  jg short 0x4C8A66A
    // -> if *u32(&data_129c0ba0) >s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x4c8a66a
    // -> if *u32(&data_129c0ba0) <=s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x4c8a5f2
    L_0x4c8a5b0:;
    rbp->f40 = 0xFFFFFFFFFFFFFFFEull;
    const std::int32_t guard = native::gameData<std::int32_t>(0x129c0ba0);
    const std::uint32_t tlsIndex = native::gameData<std::uint32_t>(0x128767c8);
    tlsArray = reinterpret_cast<std::uintptr_t*>(__readgsqword(0x58));
    tlsSlot = reinterpret_cast<void*>(tlsArray[tlsIndex]);
    tlsLimit = *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(tlsSlot) + 4);
    if (guard > tlsLimit) goto L_0x4c8a66a;

    // 0x4c8a5f2..0x4c8a646: basic block 1
    // 0x4c8a5f2  lea rcx,[0x129C0A68]
    // 0x4c8a5f9  mov [rbp+0x20],rcx
    // 0x4c8a5fd  mov byte ptr [rbp+0x28],0
    // 0x4c8a601  lea rbx,[rbp+0x30]
    // 0x4c8a605  mov qword ptr [rbp+0x38],0
    // 0x4c8a60d  mov byte ptr [rbp-0x18],0
    // 0x4c8a611  lea r8,[rbp-0x50]
    // 0x4c8a615  mov rdx,rbx
    // 0x4c8a618  call 0x39A7D40
    // 0x4c8a61d  mov [rbp+0x28],al
    // 0x4c8a620  mov [rbp+0x10],rdi
    // 0x4c8a624  mov byte ptr [rbp+0x18],8
    // 0x4c8a628  mov rax,[rsi]
    // 0x4c8a62b  mov rax,[rax+0x360]
    // 0x4c8a632  lea rdx,[rbp+0x10]
    // 0x4c8a636  mov rcx,rsi
    // 0x4c8a639  call qword ptr [0xF99FFA0]
    // 0x4c8a63f  nop
    // 0x4c8a640  cmp byte ptr [rbp+0x28],1
    // 0x4c8a644  jne short 0x4C8A65E
    // -> if ? != 0x1 goto L_0x4c8a65e
    // -> if ? == 0x1 goto L_0x4c8a646
    L_0x4c8a5f2:;
    rbp->f20 = reinterpret_cast<void*>(&native::gameData<std::uint8_t>(0x129c0a68));
    rbp->f28 = 0;
    rbp->f38 = 0;
    below->f68 = 0;
    alResult = sub_39a7d40(
        reinterpret_cast<void*>(&native::gameData<std::uint8_t>(0x129c0a68)),
        reinterpret_cast<void*>(&rbp->f30),
        reinterpret_cast<void*>(below->f30));
    rbp->f28 = static_cast<std::uint8_t>(alResult);
    rbp->f10 = arg2;
    rbp->f18 = 8;
    vtbl = *reinterpret_cast<void***>(self);
    vfn = reinterpret_cast<void (*)(void*, void*)>(vtbl[0x360 / 8]);
    vfn(self, reinterpret_cast<void*>(&rbp->f10));
    if (rbp->f28 != 1) goto L_0x4c8a65e;

    // 0x4c8a646..0x4c8a65e: basic block 2
    // 0x4c8a646  mov r8,[rbp+0x20]
    // 0x4c8a64a  add r8,0x60
    // 0x4c8a64e  lea rcx,[0x1244FD00]
    // 0x4c8a655  mov rdx,rbx
    // 0x4c8a658  call 0x77A2500
    // 0x4c8a65d  nop
    // -> if fallthrough goto L_0x4c8a65e
    L_0x4c8a646:;
    r8Object = reinterpret_cast<sub_77a2500_r8*>(
        reinterpret_cast<std::uint8_t*>(rbp->f20) + 0x60);
    sub_77a2500(
        reinterpret_cast<void*>(&native::gameData<std::uint8_t>(0x1244fd00)),
        reinterpret_cast<sub_77a2500_rdx*>(&rbp->f30),
        r8Object);

    // 0x4c8a65e..0x4c8a66a: basic block 3
    // 0x4c8a65e  add rsp,0xC8
    // 0x4c8a665  pop rbx
    // 0x4c8a666  pop rdi
    // 0x4c8a667  pop rsi
    // 0x4c8a668  pop rbp
    // 0x4c8a669  ret
    // -> (fall-through / ret / end)
    L_0x4c8a65e:;
    return;

    // 0x4c8a66a..0x4c8a683: basic block 4
    // 0x4c8a66a  lea rcx,[0x129C0BA0]
    // 0x4c8a671  call 0xE938CB0
    // 0x4c8a676  cmp dword ptr [0x129C0BA0],0xFFFFFFFF
    // 0x4c8a67d  jne 0x4C8A5F2
    // -> if *u32(&data_129c0ba0) != -0x1 goto L_0x4c8a5f2
    // -> if *u32(&data_129c0ba0) == -0x1 goto L_0x4c8a683
    L_0x4c8a66a:;
    sub_e938cb0(reinterpret_cast<void*>(&native::gameData<std::int32_t>(0x129c0ba0)));
    if (native::gameData<std::int32_t>(0x129c0ba0) != -1) goto L_0x4c8a5f2;

    // 0x4c8a683..0x4c8a6e9: basic block 5
    // 0x4c8a683  lea rax,[0xF52E07A]
    // 0x4c8a68a  mov [rbp],rax
    // 0x4c8a68e  mov qword ptr [rbp+8],0x15
    // 0x4c8a696  movups xmm0,[0xF0BCBF8]
    // 0x4c8a69d  movaps [rbp-0x10],xmm0
    // 0x4c8a6a1  lea rax,[0xF20B440]
    // 0x4c8a6a8  mov [rsp+0x28],rax
    // 0x4c8a6ad  mov dword ptr [rsp+0x20],0
    // 0x4c8a6b5  lea rcx,[0x129C0A68]
    // 0x4c8a6bc  lea rdx,[rbp-0x10]
    // 0x4c8a6c0  mov r9,rbp
    // 0x4c8a6c3  mov r8b,1
    // 0x4c8a6c6  call 0x2FE330
    // 0x4c8a6cb  nop
    // 0x4c8a6cc  lea rcx,[0x4CA4170]
    // 0x4c8a6d3  call 0xE935740
    // 0x4c8a6d8  lea rcx,[0x129C0BA0]
    // 0x4c8a6df  call 0xE938D70
    // 0x4c8a6e4  jmp 0x4C8A5F2
    // -> if jmp goto L_0x4c8a5f2
    L_0x4c8a683:;
    rbp->f0 = reinterpret_cast<void*>(native::imageBase() + 0xF52E07A);
    rbp->f8 = 0x15;
    {
        const std::uint64_t* const src =
            reinterpret_cast<const std::uint64_t*>(native::imageBase() + 0xF0BCBF8);
        below->f70[0] = src[0];
        below->f70[1] = src[1];
    }
    sub_2fe330(
        reinterpret_cast<sub_2fe330_rcx*>(&native::gameData<std::uint8_t>(0x129c0a68)),
        reinterpret_cast<const sub_2fe330_rdx*>(below->f70),
        1u,
        reinterpret_cast<sub_2fe330_r9*>(rbp),
        0u,
        reinterpret_cast<void*>(native::imageBase() + 0xF20B440));
    sub_e935740(reinterpret_cast<void*>(native::imageBase() + 0x4CA4170));
    sub_e938d70(reinterpret_cast<void*>(&native::gameData<std::int32_t>(0x129c0ba0)));
    goto L_0x4c8a5f2;
}

} // namespace native::helpers
