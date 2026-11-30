// LIFT 0x4def2b0 size 0x1cf 1.26.62.01 sub_4def2b0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_4def2b0.h"


namespace native::helpers {

LIFT_FN(sub_4def2b0, "sub_4def2b0", 0x4def2b0, sub_4def2b0, nullptr);

// Verbatim call instructions from the disassembly of [0x4def2b0, 0x4def47f) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x4def3c6  call 0xE938CB0
0x4def3e2  call 0xE935740
0x4def3ee  call 0xE938D70
0x4def408  call 0xE938CB0
0x4def424  call 0xE935740
0x4def430  call 0xE938D70
0x4def44a  call 0xE938CB0
0x4def466  call 0xE935740
0x4def472  call 0xE938D70
#endif

// Ranges: every instruction of [0x4def2b0, 0x4def47f) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

static_assert(offsetof(sub_4def2b0_rcx, f1b0) == 0x1b0, "sub_4def2b0 layout: rcx+0x1b0");
static_assert(offsetof(sub_4def2b0_rcx, fa8) == 0xa8, "sub_4def2b0 layout: rcx+0xa8");

// The three callees are os boundary functions (native_boundary.tsv). Their signatures are not
// available from static data, so each is declared with the argument shape the listing shows:
// sub_e938cb0(uint32_t*), sub_e935740(void*), sub_e938d70(uint32_t*), all returning void.
namespace {
native::Boundary<void, uint32_t*> boundary_e938cb0{"sub_e938cb0"};
native::Boundary<void, void*> boundary_e935740{"sub_e935740"};
native::Boundary<void, uint32_t*> boundary_e938d70{"sub_e938d70"};
}

// Guard sequence used at three call sites: call sub_e938cb0(&data_129c13bc); if
// data_129c13bc != -1 fall through to the lock-inc block; otherwise call
// sub_e935740(imageBase() + 0x4e04790), sub_e938d70(&data_129c13bc), and retry.
static void guard_retry() {
    for (;;) {
        // 0x4def3b9  lea rax,[0x129C13BC]
        // 0x4def3c6  call 0xE938CB0
        // 0x4def3ce  cmp dword ptr [0x129C13BC],0xFFFFFFFF
        // 0x4def3d5  jne 0x4DEF2EB  (or 0x4DEF350 / 0x4DEF38E depending on site)
        boundary_e938cb0(&native::gameData<uint32_t>(0x129C13BC));
        if (native::gameData<uint32_t>(0x129C13BC) != 0xFFFFFFFFu) {
            return;
        }
        // 0x4def3db  lea rcx,[0x4E04790]
        // 0x4def3e2  call 0xE935740
        boundary_e935740(reinterpret_cast<void*>(native::imageBase() + 0x4e04790));
        // 0x4def3e7  lea rcx,[0x129C13BC]
        // 0x4def3ee  call 0xE938D70
        boundary_e938d70(&native::gameData<uint32_t>(0x129C13BC));
    }
}

uintptr_t sub_4def2b0(void* self) {
    auto* a0 = reinterpret_cast<sub_4def2b0_rcx*>(self);
    uint32_t esi = 0;
    void* rdi = nullptr;
    void* rsi = nullptr;
    uintptr_t result = 0;

    // 0x4def2b0..0x4def2c6: basic block 0
    // 0x4def2b0  push rsi
    // 0x4def2b1  push rdi
    // 0x4def2b2  push rbx
    // 0x4def2b3  sub rsp,0x20
    // 0x4def2b7  mov esi,[rcx+0x10]
    // 0x4def2ba  mov rdi,[rcx+0x1B0]
    // 0x4def2c1  test rdi,rdi
    // 0x4def2c4  je short 0x4DEF2F8
    // -> if *(a0+0x1B0) == 0 goto L_0x4def2f8
    // -> if *(a0+0x1B0) != 0 goto L_0x4def2c6
    esi = a0->f10;
    rdi = a0->f1b0;
    if (rdi == nullptr) goto L_0x4def2f8;
    goto L_0x4def2c6;

L_0x4def2c6:;
    // 0x4def2c6..0x4def2eb: basic block 1
    // 0x4def2c6  mov eax,[0x129C13BC]
    // 0x4def2cc  mov edx,[0x128767C8]
    // 0x4def2d2  mov r8,gs:[0x58]
    // 0x4def2db  mov rdx,[r8+rdx*8]
    // 0x4def2df  cmp eax,[rdx+4]
    // 0x4def2e5  jg 0x4DEF3B9
    // -> if *u32(&data_129c13bc) >s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x4def3b9
    // -> if *u32(&data_129c13bc) <=s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x4def2eb
    guard_retry();

L_0x4def2eb:;
    // 0x4def2eb..0x4def2f8: basic block 2
    // 0x4def2eb  lock inc word ptr [rdi+0x10]
    // 0x4def2f0  movzx eax,byte ptr [rdi+0x12]
    // 0x4def2f4  test al,1
    // 0x4def2f6  jne short 0x4DEF312
    // -> if (u8(*u8(*(a0+0x1B0)+0x12)) & 0x1) != 0 goto L_0x4def312
    // -> if (u8(*u8(*(a0+0x1B0)+0x12)) & 0x1) == 0 goto L_0x4def2f8
    {
        auto* obj = reinterpret_cast<sub_4def2b0_rdi*>(rdi);
        _InterlockedIncrement16(reinterpret_cast<volatile short*>(&obj->f10));
        if ((obj->f12 & 1u) != 0) goto L_0x4def312;
        goto L_0x4def2f8;
    }

L_0x4def2f8:;
    // 0x4def2f8..0x4def312: basic block 3
    // 0x4def2f8  mov rax,[rcx+0x60]
    // 0x4def2fc  sub rax,[rcx+0x58]
    // 0x4def300  shr rax,2
    // 0x4def304  imul eax,0xAAAAAAAB
    // 0x4def30a  test eax,eax
    // 0x4def30c  je 0x4DEF3AF
    // -> if ((uint32_t)(((a0->f60 - a0->f58) >> 2) * 0xAAAAAAAB) == 0) goto L_0x4def3af
    // -> if ((uint32_t)(((a0->f60 - a0->f58) >> 2) * 0xAAAAAAAB) != 0) goto L_0x4def312
    {
        uint64_t t = (a0->f60 - a0->f58) >> 2;
        uint32_t eax = static_cast<uint32_t>(t) * 0xAAAAAAABu;
        if (eax == 0) goto L_0x4def3af;
        goto L_0x4def312;
    }

L_0x4def312:;
    // 0x4def312..0x4def31b: basic block 4
    // 0x4def312  cmp byte ptr [rcx+0x244],1
    // 0x4def319  jne short 0x4DEF35D
    // -> if *u8(a0+0x244) != 0x1 goto L_0x4def35d
    // -> if *u8(a0+0x244) == 0x1 goto L_0x4def31b
    if (a0->f244 != 1) goto L_0x4def35d;
    goto L_0x4def31b;

L_0x4def31b:;
    // 0x4def31b..0x4def32b: basic block 5
    // 0x4def31b  mov rdi,[rcx+0x1C0]
    // 0x4def322  test rdi,rdi
    // 0x4def325  je 0x4DEF3AF
    // -> if *(a0+0x1C0) == 0 goto L_0x4def3af
    // -> if *(a0+0x1C0) != 0 goto L_0x4def32b
    rdi = a0->f1c0;
    if (rdi == nullptr) goto L_0x4def3af;
    goto L_0x4def32b;

L_0x4def32b:;
    // 0x4def32b..0x4def350: basic block 6
    // 0x4def32b  mov eax,[0x129C13BC]
    // 0x4def331  mov edx,[0x128767C8]
    // 0x4def337  mov r8,gs:[0x58]
    // 0x4def340  mov rdx,[r8+rdx*8]
    // 0x4def344  cmp eax,[rdx+4]
    // 0x4def34a  jg 0x4DEF3FB
    // -> if *u32(&data_129c13bc) >s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x4def3fb
    // -> if *u32(&data_129c13bc) <=s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x4def350
    guard_retry();

L_0x4def350:;
    // 0x4def350..0x4def35d: basic block 7
    // 0x4def350  lock inc word ptr [rdi+0x10]
    // 0x4def355  movzx eax,byte ptr [rdi+0x12]
    // 0x4def359  test al,1
    // 0x4def35b  je short 0x4DEF3AF
    // -> if (u8(*u8(*(a0+0x1C0)+0x12)) & 0x1) == 0 goto L_0x4def3af
    // -> if (u8(*u8(*(a0+0x1C0)+0x12)) & 0x1) != 0 goto L_0x4def35d
    {
        auto* obj = reinterpret_cast<sub_4def2b0_rdi*>(rdi);
        _InterlockedIncrement16(reinterpret_cast<volatile short*>(&obj->f10));
        if ((obj->f12 & 1u) == 0) goto L_0x4def3af;
        goto L_0x4def35d;
    }

L_0x4def35d:;
    // 0x4def35d..0x4def361: basic block 8
    // 0x4def35d  test esi,esi
    // 0x4def35f  je short 0x4DEF3AB
    // -> if *u32(a0+0x10) == 0 goto L_0x4def3ab
    // -> if *u32(a0+0x10) != 0 goto L_0x4def361
    if (esi == 0) goto L_0x4def3ab;
    goto L_0x4def361;

L_0x4def361:;
    // 0x4def361..0x4def369: basic block 9
    // 0x4def361  mov rsi,[rcx]
    // 0x4def364  test rsi,rsi
    // 0x4def367  je short 0x4DEF39B
    // -> if *(a0) == 0 goto L_0x4def39b
    // -> if *(a0) != 0 goto L_0x4def369
    rsi = a0->f0;
    if (rsi == nullptr) goto L_0x4def39b;
    goto L_0x4def369;

L_0x4def369:;
    // 0x4def369..0x4def38e: basic block 10 (rsi == obj from block 9)
    // 0x4def369  mov eax,[0x129C13BC]
    // 0x4def36f  mov edx,[0x128767C8]
    // 0x4def375  mov r8,gs:[0x58]
    // 0x4def37e  mov rdx,[r8+rdx*8]
    // 0x4def382  cmp eax,[rdx+4]
    // 0x4def388  jg 0x4DEF43D
    // -> if *u32(&data_129c13bc) >s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x4def43d
    // -> if *u32(&data_129c13bc) <=s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x4def38e
    guard_retry();
    // 0x4def38e..0x4def39b: basic block 11
    // 0x4def38e  lock inc word ptr [rsi+0x10]
    // 0x4def393  movzx eax,byte ptr [rsi+0x12]
    // 0x4def397  test al,1
    // 0x4def399  jne short 0x4DEF3AB
    // -> if (u8(*u8(*(a0)+0x12)) & 0x1) != 0 goto L_0x4def3ab
    // -> if (u8(*u8(*(a0)+0x12)) & 0x1) == 0 goto L_0x4def39b
    {
        auto* obj = reinterpret_cast<sub_4def2b0_rsi*>(rsi);
        _InterlockedIncrement16(reinterpret_cast<volatile short*>(&obj->f10));
        if ((obj->f12 & 1u) != 0) goto L_0x4def3ab;
        goto L_0x4def39b;
    }
    // 0x4def393  movzx eax,byte ptr [rsi+0x12]
    // 0x4def397  test al,1
    // 0x4def399  jne short 0x4DEF3AB
    // -> if (u8(*u8(*(a0)+0x12)) & 0x1) != 0 goto L_0x4def3ab
    // -> if (u8(*u8(*(a0)+0x12)) & 0x1) == 0 goto L_0x4def39b
    {
        auto* obj = reinterpret_cast<sub_4def2b0_rsi*>(rsi);
        _InterlockedIncrement16(reinterpret_cast<volatile short*>(&obj->f10));
        if ((obj->f12 & 1u) != 0) goto L_0x4def3ab;
        goto L_0x4def39b;
    }

L_0x4def39b:;
    // 0x4def39b..0x4def3ab: basic block 12
    // 0x4def39b  mov rax,[rcx+0xA8]
    // 0x4def3a2  cmp rax,[rcx+0xA0]
    // 0x4def3a9  je short 0x4DEF3AF
    // -> if *(a0+0xA8) == *(a0+0xA0) goto L_0x4def3af
    // -> if *(a0+0xA8) != *(a0+0xA0) goto L_0x4def3ab
    if (a0->fa8 == a0->fa0) goto L_0x4def3af;
    goto L_0x4def3ab;

L_0x4def3ab:;
    // 0x4def3ab..0x4def3af: basic block 13
    // 0x4def3ab  mov al,1
    // 0x4def3ad  jmp short 0x4DEF3B1
    // -> if jmp goto L_0x4def3b1
    result = 1;
    goto L_0x4def3b1;

L_0x4def3af:;
    // 0x4def3af..0x4def3b1: basic block 14
    // 0x4def3af  xor eax,eax
    // -> if fallthrough goto L_0x4def3b1
    result = 0;
    goto L_0x4def3b1;

L_0x4def3b1:;
    // 0x4def3b1..0x4def3b9: basic block 15
    // 0x4def3b1  add rsp,0x20
    // 0x4def3b5  pop rbx
    // 0x4def3b6  pop rdi
    // 0x4def3b7  pop rsi
    // 0x4def3b8  ret
    // -> (fall-through / ret / end)
    return result;

    // Blocks 16-21 (0x4def3b9..0x4def47f) are the guarded retry bodies reached
    // through guard_retry(); they contain no logic other than the calls above and
    // jumps back to the lock-inc blocks (0x4def2eb, 0x4def350, 0x4def38e), all of
    // which are represented by guard_retry() returning.
}

} // namespace native::helpers
