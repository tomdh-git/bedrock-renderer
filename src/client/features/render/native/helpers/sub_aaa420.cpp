// LIFT 0xaaa420 size 0x1f6 1.26.62.01 sub_aaa420
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_aaa420.h"


namespace native::helpers {

LIFT_FN(sub_aaa420, "sub_aaa420", 0xaaa420, sub_aaa420, nullptr);

static_assert(offsetof(sub_aaa420_rcx, f0) == 0x0, "sub_0xaaa420 rcx+0x0 field");
static_assert(offsetof(sub_aaa420_rcx, f8) == 0x8, "sub_0xaaa420 rcx+0x8 field");
static_assert(offsetof(sub_aaa420_rcx, f10) == 0x10, "sub_0xaaa420 rcx+0x10 field");
static_assert(offsetof(sub_aaa420_rcx, f18) == 0x18, "sub_0xaaa420 rcx+0x18 field");
static_assert(offsetof(sub_aaa420_rcx, f20) == 0x20, "sub_0xaaa420 rcx+0x20 field");
static_assert(offsetof(sub_aaa420_rcx, f28) == 0x28, "sub_0xaaa420 rcx+0x28 field");
static_assert(offsetof(sub_aaa420_rcx, f30) == 0x30, "sub_0xaaa420 rcx+0x30 field");
static_assert(offsetof(sub_aaa420_rcx, f38) == 0x38, "sub_0xaaa420 rcx+0x38 field");
static_assert(offsetof(sub_aaa420_rcx, f40) == 0x40, "sub_0xaaa420 rcx+0x40 field");
static_assert(offsetof(sub_aaa420_r14, f0) == 0x0, "sub_0xaaa420 r14+0x0 field");
static_assert(offsetof(sub_aaa420_r14, f8) == 0x8, "sub_0xaaa420 r14+0x8 field");
static_assert(offsetof(sub_aaa420_r14, f10) == 0x10, "sub_0xaaa420 r14+0x10 field");
static_assert(offsetof(sub_aaa420_rax, f0) == 0x0, "sub_0xaaa420 rax+0x0 field");
static_assert(offsetof(sub_aaa420_rax, f8) == 0x8, "sub_0xaaa420 rax+0x8 field");
static_assert(offsetof(sub_aaa420_rbx, f0) == 0x0, "sub_0xaaa420 rbx+0x0 field");
static_assert(offsetof(sub_aaa420_rbx, f8) == 0x8, "sub_0xaaa420 rbx+0x8 field");
static_assert(offsetof(sub_aaa420_rbx, fC) == 0xc, "sub_0xaaa420 rbx+0xC field");
static_assert(offsetof(sub_aaa420_rbx, f10) == 0x10, "sub_0xaaa420 rbx+0x10 field");
static_assert(offsetof(sub_aaa420_rsp, f20) == 0x20, "sub_0xaaa420 rsp+0x20 field");

// Verbatim call instructions from the disassembly of [0xaaa420, 0xaaa616) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xaaa453  call 0xAAA620
0xaaa493  call 0xE935700
0xaaa4f1  call qword ptr [0xF99FFA0]
0xaaa507  call qword ptr [0xF99FFA0]
0xaaa541  call 0xE935700
0xaaa591  call qword ptr [0xF99FFA0]
0xaaa5a7  call qword ptr [0xF99FFA0]
0xaaa5dd  call 0xE935700
0xaaa60f  call qword ptr [0xF9A8C78]
#endif

uintptr_t sub_aaa420(void* self) {
    // All register/state variables declared up front so that goto labels never
    // jump over an initialization (C++ requires this).
    auto* a0 = static_cast<sub_aaa420_rcx*>(self);
    auto rsi = self;
    uintptr_t rdi = 0;
    sub_aaa420_rbx* rbx = nullptr;
    uintptr_t r14 = 0;
    uintptr_t r15 = 0;
    sub_aaa420_r14* r14_field = nullptr;
    uintptr_t rax = 0;
    uint64_t rdx = 0;
    slot_F99FFA0_fn target = nullptr;
    slot_F9A8C78_fn target2 = nullptr;

    // 0xaaa420..0xaaa437: basic block 0
    // 0xaaa420  push r15
    // 0xaaa422  push r14
    // 0xaaa424  push rsi
    // 0xaaa425  push rdi
    // 0xaaa426  push rbx
    // 0xaaa427  sub rsp,0x30
    // 0xaaa42b  mov rsi,rcx
    // 0xaaa42e  mov rdi,[rcx+0x30]
    // 0xaaa432  test rdi,rdi
    // 0xaaa435  je short 0xAAA4A6
    // -> if *(a0+0x30) == 0 goto L_0xaaa4a6
    // -> if *(a0+0x30) != 0 goto L_0xaaa437
    rdi = a0->f30;
    if (rdi == 0) goto L_0xaaa4a6;
    goto L_0xaaa437;

    // 0xaaa437..0xaaa444: basic block 1
    // 0xaaa437  lea rbx,[rsi+0x30]
    // 0xaaa43b  mov r14,[rsi+0x38]
    // 0xaaa43f  cmp rdi,r14
    // 0xaaa442  je short 0xAAA464
    // -> if *(a0+0x30) == *(a0+0x38) goto L_0xaaa464
    // -> if *(a0+0x30) != *(a0+0x38) goto L_0xaaa444
    L_0xaaa437:;
    rbx = reinterpret_cast<sub_aaa420_rbx*>(&a0->f0);
    r14 = reinterpret_cast<uintptr_t>(a0->f38);
    if (rdi == r14) goto L_0xaaa464;
    goto L_0xaaa444;

    // 0xaaa444..0xaaa450: basic block 2
    // 0xaaa444  nop [rax+rax]
    // -> if fallthrough goto L_0xaaa450
    L_0xaaa444:;
    goto L_0xaaa450;

    // 0xaaa450..0xaaa461: basic block 3
    // 0xaaa450  mov rcx,rdi
    // 0xaaa453  call 0xAAA620
    // 0xaaa458  add rdi,0x38
    // 0xaaa45c  cmp rdi,r14
    // 0xaaa45f  jne short 0xAAA450
    // -> if ? != *(a0+0x38) goto L_0xaaa450
    // -> if ? == *(a0+0x38) goto L_0xaaa461
    L_0xaaa450:;
    sub_aaa620(rdi);
    rdi = reinterpret_cast<uintptr_t>(&rbx->f0) + 0x38;
    if (rdi != r14) goto L_0xaaa450;
    goto L_0xaaa461;

    // 0xaaa461..0xaaa464: basic block 4
    // 0xaaa461  mov rdi,[rbx]
    // -> if fallthrough goto L_0xaaa464
    L_0xaaa461:;
    rdi = reinterpret_cast<uintptr_t>(rbx->f0);
    goto L_0xaaa464;

    // 0xaaa464..0xaaa474: basic block 5
    // 0xaaa464  mov rdx,[rsi+0x40]
    // 0xaaa468  sub rdx,rdi
    // 0xaaa46b  cmp rdx,0x1000
    // 0xaaa472  jb short 0xAAA490
    // -> if (*(a0+0x40) - *(a0+0x30)) <u 0x1000 goto L_0xaaa490
    // -> if (*(a0+0x40) - *(a0+0x30)) >=u 0x1000 goto L_0xaaa474
    L_0xaaa464:;
    rdx = a0->f40 - rdi;
    if (static_cast<uint64_t>(rdx) < 0x1000) goto L_0xaaa490;
    goto L_0xaaa474;

    // 0xaaa474..0xaaa489: basic block 6
    // 0xaaa474  mov rax,[rdi-8]
    // 0xaaa478  add rdi,0xFFFFFFFFFFFFFFF8
    // 0xaaa47c  sub rdi,rax
    // 0xaaa47f  cmp rdi,0x20
    // 0xaaa483  jae 0xAAA5FC
    // -> if (*(a0+0x30)-0x8 - *(*(a0+0x30)-0x8)) >=u 0x20 goto L_0xaaa5fc
    // -> if (*(a0+0x30)-0x8 - *(*(a0+0x30)-0x8)) <u 0x20 goto L_0xaaa489
    L_0xaaa474:;
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rdi) - 8);
    rdi = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t*>(rdi) - 8);
    rdi = rdi - rax;
    if (static_cast<uint64_t>(rdi) >= 0x20) goto L_0xaaa5fc;
    goto L_0xaaa489;

    // 0xaaa489..0xaaa490: basic block 7
    // 0xaaa489  add rdx,0x27
    // 0xaaa48d  mov rdi,rax
    // -> if fallthrough goto L_0xaaa490
    L_0xaaa489:;
    rdx = rdx + 0x27;
    rdi = rax;
    goto L_0xaaa490;

    // 0xaaa490..0xaaa4a6: basic block 8
    // 0xaaa490  mov rcx,rdi
    // 0xaaa493  call 0xE935700
    // 0xaaa498  xorps xmm0,xmm0
    // 0xaaa49b  movups [rbx],xmm0
    // 0xaaa49e  mov qword ptr [rbx+0x10],0
    // -> if fallthrough goto L_0xaaa4a6
    L_0xaaa490:;
    sub_e935700(rdi, 0, nullptr, nullptr);
    rbx->f0 = nullptr;
    reinterpret_cast<uint64_t&>(rbx->f8) = 0;
    rbx->f10 = 0;
    goto L_0xaaa4a6;

    // 0xaaa4a6..0xaaa4b3: basic block 9
    // 0xaaa4a6  mov rdi,[rsi+0x18]
    // 0xaaa4aa  test rdi,rdi
    // 0xaaa4ad  je 0xAAA555
    // -> if *(a0+0x18) == 0 goto L_0xaaa555
    // -> if *(a0+0x18) != 0 goto L_0xaaa4b3
    L_0xaaa4a6:;
    rdi = a0->f18;
    if (rdi == 0) goto L_0xaaa555;
    goto L_0xaaa4b3;

    // 0xaaa4b3..0xaaa4c0: basic block 10
    // 0xaaa4b3  lea r14,[rsi+0x18]
    // 0xaaa4b7  mov r15,[rsi+0x20]
    // 0xaaa4bb  cmp rdi,r15
    // 0xaaa4be  jne short 0xAAA4D9
    // -> if *(a0+0x18) != *(a0+0x20) goto L_0xaaa4d9
    // -> if *(a0+0x18) == *(a0+0x20) goto L_0xaaa4c0
    L_0xaaa4b3:;
    r14_field = reinterpret_cast<sub_aaa420_r14*>(&a0->f18);
    r15 = a0->f20;
    if (rdi != r15) goto L_0xaaa4d9;
    goto L_0xaaa4c0;

    // 0xaaa4c0..0xaaa4c2: basic block 11
    // 0xaaa4c0  jmp short 0xAAA512
    // -> if jmp goto L_0xaaa512
    L_0xaaa4c0:;
    goto L_0xaaa512;

    // 0xaaa4c2..0xaaa4d0: basic block 12
    // 0xaaa4c2  nop [rax+rax]
    // -> if fallthrough goto L_0xaaa4d0
    L_0xaaa4c2:;
    goto L_0xaaa4d0;

    // 0xaaa4d0..0xaaa4d9: basic block 13
    // 0xaaa4d0  add rdi,0x10
    // 0xaaa4d4  cmp rdi,r15
    // 0xaaa4d7  je short 0xAAA50F
    // -> if ? == *(a0+0x20) goto L_0xaaa50f
    // -> if ? != *(a0+0x20) goto L_0xaaa4d9
    L_0xaaa4d0:;
    rdi = rdi + 0x10;
    if (rdi == r15) goto L_0xaaa50f;
    goto L_0xaaa4d9;

    // 0xaaa4d9..0xaaa4e2: basic block 14
    // 0xaaa4d9  mov rbx,[rdi+8]
    // 0xaaa4dd  test rbx,rbx
    // 0xaaa4e0  je short 0xAAA4D0
    // -> if ? == 0 goto L_0xaaa4d0
    // -> if ? != 0 goto L_0xaaa4e2
    L_0xaaa4d9:;
    rbx = reinterpret_cast<sub_aaa420_rbx*>(reinterpret_cast<uint8_t*>(rdi) + 8);
    if (rbx == nullptr) goto L_0xaaa4d0;
    goto L_0xaaa4e2;

    // 0xaaa4e2..0xaaa4e8: basic block 15
    // 0xaaa4e2  lock dec dword ptr [rbx+8]
    // 0xaaa4e6  jne short 0xAAA4D0
    // -> if (Dec ?, ?) != 0 goto L_0xaaa4d0
    // -> if (Dec ?, ?) == 0 goto L_0xaaa4e8
    L_0xaaa4e2:;
    if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(&rbx->f8)) != 0) goto L_0xaaa4d0;
    goto L_0xaaa4e8;

    // 0xaaa4e8..0xaaa4fd: basic block 16
    // 0xaaa4e8  mov rax,[rbx]
    // 0xaaa4eb  mov rax,[rax]
    // 0xaaa4ee  mov rcx,rbx
    // 0xaaa4f1  call qword ptr [0xF99FFA0]
    // 0xaaa4f7  lock dec dword ptr [rbx+0xC]
    // 0xaaa4fb  jne short 0xAAA4D0
    // -> if (Dec ?, ?) != 0 goto L_0xaaa4d0
    // -> if (Dec ?, ?) == 0 goto L_0xaaa4fd
    L_0xaaa4e8:;
    rax = reinterpret_cast<uintptr_t>(rbx->f0);
    rax = reinterpret_cast<uintptr_t>(reinterpret_cast<sub_aaa420_rax*>(rax)->f0);
    target = reinterpret_cast<slot_F99FFA0_fn>(rax);
    target(rbx, nullptr, nullptr, nullptr);
    if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(&rbx->fC)) != 0) goto L_0xaaa4d0;
    goto L_0xaaa4fd;

    // 0xaaa4fd..0xaaa50f: basic block 17
    // 0xaaa4fd  mov rax,[rbx]
    // 0xaaa500  mov rax,[rax+8]
    // 0xaaa504  mov rcx,rbx
    // 0xaaa507  call qword ptr [0xF99FFA0]
    // 0xaaa50d  jmp short 0xAAA4D0
    // -> if jmp goto L_0xaaa4d0
    L_0xaaa4fd:;
    rax = reinterpret_cast<uintptr_t>(rbx->f0);
    rax = reinterpret_cast<uintptr_t>(reinterpret_cast<sub_aaa420_rax*>(rax)->f8);
    target = reinterpret_cast<slot_F99FFA0_fn>(rax);
    target(rbx, nullptr, nullptr, nullptr);
    goto L_0xaaa4d0;

    // 0xaaa50f..0xaaa512: basic block 18
    // 0xaaa50f  mov rdi,[r14]
    // -> if fallthrough goto L_0xaaa512
    L_0xaaa50f:;
    rdi = reinterpret_cast<sub_aaa420_r14*>(r14_field)->f0;
    goto L_0xaaa512;

    // 0xaaa512..0xaaa522: basic block 19
    // 0xaaa512  mov rdx,[rsi+0x28]
    // 0xaaa516  sub rdx,rdi
    // 0xaaa519  cmp rdx,0x1000
    // 0xaaa520  jb short 0xAAA53E
    // -> if (*(a0+0x28) - *(a0+0x18)) <u 0x1000 goto L_0xaaa53e
    // -> if (*(a0+0x28) - *(a0+0x18)) >=u 0x1000 goto L_0xaaa522
    L_0xaaa512:;
    rdx = a0->f28 - rdi;
    if (static_cast<uint64_t>(rdx) < 0x1000) goto L_0xaaa53e;
    goto L_0xaaa522;

    // 0xaaa522..0xaaa537: basic block 20
    // 0xaaa522  mov rax,[rdi-8]
    // 0xaaa526  add rdi,0xFFFFFFFFFFFFFFF8
    // 0xaaa52a  sub rdi,rax
    // 0xaaa52d  cmp rdi,0x20
    // 0xaaa531  jae 0xAAA5FC
    // -> if (*(a0+0x18)-0x8 - *(*(a0+0x18)-0x8)) >=u 0x20 goto L_0xaaa5fc
    // -> if (*(a0+0x18)-0x8 - *(*(a0+0x18)-0x8)) <u 0x20 goto L_0xaaa537
    L_0xaaa522:;
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rdi) - 8);
    rdi = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t*>(rdi) - 8);
    rdi = rdi - rax;
    if (static_cast<uint64_t>(rdi) >= 0x20) goto L_0xaaa5fc;
    goto L_0xaaa537;

    // 0xaaa537..0xaaa53e: basic block 21
    // 0xaaa537  add rdx,0x27
    // 0xaaa53b  mov rdi,rax
    // -> if fallthrough goto L_0xaaa53e
    L_0xaaa537:;
    rdx = rdx + 0x27;
    rdi = rax;
    goto L_0xaaa53e;

    // 0xaaa53e..0xaaa555: basic block 22
    // 0xaaa53e  mov rcx,rdi
    // 0xaaa541  call 0xE935700
    // 0xaaa546  xorps xmm0,xmm0
    // 0xaaa549  movups [r14],xmm0
    // 0xaaa54d  mov qword ptr [r14+0x10],0
    // -> if fallthrough goto L_0xaaa555
    L_0xaaa53e:;
    sub_e935700(rdi, 0, nullptr, nullptr);
    reinterpret_cast<sub_aaa420_r14*>(r14_field)->f0 = 0;
    reinterpret_cast<sub_aaa420_r14*>(r14_field)->f8 = 0;
    reinterpret_cast<sub_aaa420_r14*>(r14_field)->f10 = 0;
    goto L_0xaaa555;

    // 0xaaa555..0xaaa561: basic block 23
    // 0xaaa555  mov rdi,[rsi]
    // 0xaaa558  test rdi,rdi
    // 0xaaa55b  je 0xAAA5F0
    // -> if *(a0) == 0 goto L_0xaaa5f0
    // -> if *(a0) != 0 goto L_0xaaa561
    L_0xaaa555:;
    rdi = a0->f0;
    if (rdi == 0) goto L_0xaaa5f0;
    goto L_0xaaa561;

    // 0xaaa561..0xaaa56a: basic block 24
    // 0xaaa561  mov r14,[rsi+8]
    // 0xaaa565  cmp rdi,r14
    // 0xaaa568  jne short 0xAAA579
    // -> if *(a0) != *(a0+0x8) goto L_0xaaa579
    // -> if *(a0) == *(a0+0x8) goto L_0xaaa56a
    L_0xaaa561:;
    r14 = a0->f8;
    if (rdi != r14) goto L_0xaaa579;
    goto L_0xaaa56a;

    // 0xaaa56a..0xaaa56c: basic block 25
    // 0xaaa56a  jmp short 0xAAA5B2
    // -> if jmp goto L_0xaaa5b2
    L_0xaaa56a:;
    goto L_0xaaa5b2;

    // 0xaaa56c..0xaaa570: basic block 26
    // 0xaaa56c  nop [rax]
    // -> if fallthrough goto L_0xaaa570
    L_0xaaa56c:;
    goto L_0xaaa570;

    // 0xaaa570..0xaaa579: basic block 27
    // 0xaaa570  add rdi,0x10
    // 0xaaa574  cmp rdi,r14
    // 0xaaa577  je short 0xAAA5AF
    // -> if ? == *(a0+0x8) goto L_0xaaa5af
    // -> if ? != *(a0+0x8) goto L_0xaaa579
    L_0xaaa570:;
    rdi = rdi + 0x10;
    if (rdi == r14) goto L_0xaaa5af;
    goto L_0xaaa579;

    // 0xaaa579..0xaaa582: basic block 28
    // 0xaaa579  mov rbx,[rdi+8]
    // 0xaaa57d  test rbx,rbx
    // 0xaaa580  je short 0xAAA570
    // -> if ? == 0 goto L_0xaaa570
    // -> if ? != 0 goto L_0xaaa582
    L_0xaaa579:;
    rbx = reinterpret_cast<sub_aaa420_rbx*>(reinterpret_cast<uint8_t*>(rdi) + 8);
    if (rbx == nullptr) goto L_0xaaa570;
    goto L_0xaaa582;

    // 0xaaa582..0xaaa588: basic block 29
    // 0xaaa582  lock dec dword ptr [rbx+8]
    // 0xaaa586  jne short 0xAAA570
    // -> if (Dec ?, ?) != 0 goto L_0xaaa570
    // -> if (Dec ?, ?) == 0 goto L_0xaaa588
    L_0xaaa582:;
    if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(&rbx->f8)) != 0) goto L_0xaaa570;
    goto L_0xaaa588;

    // 0xaaa588..0xaaa59d: basic block 30
    // 0xaaa588  mov rax,[rbx]
    // 0xaaa58b  mov rax,[rax]
    // 0xaaa58e  mov rcx,rbx
    // 0xaaa591  call qword ptr [0xF99FFA0]
    // 0xaaa597  lock dec dword ptr [rbx+0xC]
    // 0xaaa59b  jne short 0xAAA570
    // -> if (Dec ?, ?) != 0 goto L_0xaaa570
    // -> if (Dec ?, ?) == 0 goto L_0xaaa59d
    L_0xaaa588:;
    rax = reinterpret_cast<uintptr_t>(rbx->f0);
    rax = reinterpret_cast<uintptr_t>(reinterpret_cast<sub_aaa420_rax*>(rax)->f0);
    target = reinterpret_cast<slot_F99FFA0_fn>(rax);
    target(rbx, nullptr, nullptr, nullptr);
    if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(&rbx->fC)) != 0) goto L_0xaaa570;
    goto L_0xaaa59d;

    // 0xaaa59d..0xaaa5af: basic block 31
    // 0xaaa59d  mov rax,[rbx]
    // 0xaaa5a0  mov rax,[rax+8]
    // 0xaaa5a4  mov rcx,rbx
    // 0xaaa5a7  call qword ptr [0xF99FFA0]
    // 0xaaa5ad  jmp short 0xAAA570
    // -> if jmp goto L_0xaaa570
    L_0xaaa59d:;
    rax = reinterpret_cast<uintptr_t>(rbx->f0);
    rax = reinterpret_cast<uintptr_t>(reinterpret_cast<sub_aaa420_rax*>(rax)->f8);
    target = reinterpret_cast<slot_F99FFA0_fn>(rax);
    target(rbx, nullptr, nullptr, nullptr);
    goto L_0xaaa570;

    // 0xaaa5af..0xaaa5b2: basic block 32
    // 0xaaa5af  mov rdi,[rsi]
    // -> if fallthrough goto L_0xaaa5b2
    L_0xaaa5af:;
    rdi = a0->f0;
    goto L_0xaaa5b2;

    // 0xaaa5b2..0xaaa5c2: basic block 33
    // 0xaaa5b2  mov rdx,[rsi+0x10]
    // 0xaaa5b6  sub rdx,rdi
    // 0xaaa5b9  cmp rdx,0x1000
    // 0xaaa5c0  jb short 0xAAA5DA
    // -> if (*(a0+0x10) - *(a0)) <u 0x1000 goto L_0xaaa5da
    // -> if (*(a0+0x10) - *(a0)) >=u 0x1000 goto L_0xaaa5c2
    L_0xaaa5b2:;
    rdx = a0->f10 - rdi;
    if (static_cast<uint64_t>(rdx) < 0x1000) goto L_0xaaa5da;
    goto L_0xaaa5c2;

    // 0xaaa5c2..0xaaa5d3: basic block 34
    // 0xaaa5c2  mov rax,[rdi-8]
    // 0xaaa5c6  add rdi,0xFFFFFFFFFFFFFFF8
    // 0xaaa5ca  sub rdi,rax
    // 0xaaa5cd  cmp rdi,0x20
    // 0xaaa5d1  jae short 0xAAA5FC
    // -> if (*(a0)-0x8 - *(*(a0)-0x8)) >=u 0x20 goto L_0xaaa5fc
    // -> if (*(a0)-0x8 - *(*(a0)-0x8)) <u 0x20 goto L_0xaaa5d3
    L_0xaaa5c2:;
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rdi) - 8);
    rdi = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t*>(rdi) - 8);
    rdi = rdi - rax;
    if (static_cast<uint64_t>(rdi) >= 0x20) goto L_0xaaa5fc;
    goto L_0xaaa5d3;

    // 0xaaa5d3..0xaaa5da: basic block 35
    // 0xaaa5d3  add rdx,0x27
    // 0xaaa5d7  mov rdi,rax
    // -> if fallthrough goto L_0xaaa5da
    L_0xaaa5d3:;
    rdx = rdx + 0x27;
    rdi = rax;
    goto L_0xaaa5da;

    // 0xaaa5da..0xaaa5f0: basic block 36
    // 0xaaa5da  mov rcx,rdi
    // 0xaaa5dd  call 0xE935700
    // 0xaaa5e2  xorps xmm0,xmm0
    // 0xaaa5e5  movups [rsi],xmm0
    // 0xaaa5e8  mov qword ptr [rsi+0x10],0
    // -> if fallthrough goto L_0xaaa5f0
    L_0xaaa5da:;
    sub_e935700(rdi, 0, nullptr, nullptr);
    a0->f0 = 0;
    reinterpret_cast<uint64_t&>(a0->f8) = 0;
    a0->f10 = 0;
    goto L_0xaaa5f0;

    // 0xaaa5f0..0xaaa5fc: basic block 37
    // 0xaaa5f0  add rsp,0x30
    // 0xaaa5f4  pop rbx
    // 0xaaa5f5  pop rdi
    // 0xaaa5f6  pop rsi
    // 0xaaa5f7  pop r14
    // 0xaaa5f9  pop r15
    // 0xaaa5fb  ret
    // -> (fall-through / ret / end)
    L_0xaaa5f0:;
    return 0;

    // 0xaaa5fc..0xaaa616: basic block 38
    // 0xaaa5fc  mov qword ptr [rsp+0x20],0
    // 0xaaa605  xor ecx,ecx
    // 0xaaa607  xor edx,edx
    // 0xaaa609  xor r8d,r8d
    // 0xaaa60c  xor r9d,r9d
    // 0xaaa60f  call qword ptr [0xF9A8C78]
    // 0xaaa615  int3
    L_0xaaa5fc:;
    auto stack = reinterpret_cast<sub_aaa420_rsp*>(reinterpret_cast<uint8_t*>(_AddressOfReturnAddress()) - 0x30);
    stack->f20 = 0;
    target2 = reinterpret_cast<slot_F9A8C78_fn>(*reinterpret_cast<void**>(native::imageBase() + 0xF9A8C78));
    target2();
    __debugbreak();
    return 0;
}

} // namespace native::helpers
