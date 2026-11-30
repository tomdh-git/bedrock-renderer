// LIFT 0x566d350 size 0x337 1.26.62.01 sub_566d350
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_566d350.h"
#include "client/features/render/native/helpers/sub_56b7a80.h"
#include "client/features/render/native/helpers/sub_56b8180.h"
#include "client/features/render/native/helpers/sub_e935700.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

static_assert(sizeof(void*) == 8, "sub_566d350: x64 ABI, pointer-sized state and ref-count slots");

LIFT_FN(sub_566d350, "sub_566d350", 0x566d350, sub_566d350, nullptr);

// Verbatim call instructions from the disassembly of [0x566d350, 0x566d687) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x566d39e  call 0xE935700
0x566d3ef  call 0xE935700
0x566d426  call qword ptr [0xF99FFA0]
0x566d43c  call qword ptr [0xF99FFA0]
0x566d45d  call qword ptr [0xF99FFA0]
0x566d473  call qword ptr [0xF99FFA0]
0x566d494  call qword ptr [0xF99FFA0]
0x566d4aa  call qword ptr [0xF99FFA0]
0x566d4b7  call 0x56B8180
0x566d4e4  call 0x56B7A80
0x566d52a  call 0xE935700
0x566d563  call 0x56B7A80
0x566d5a6  call 0xE935700
0x566d5d7  call qword ptr [0xF99FFA0]
0x566d5ed  call qword ptr [0xF99FFA0]
0x566d637  call qword ptr [0xF99FFA0]
0x566d64d  call qword ptr [0xF99FFA0]
0x566d680  call qword ptr [0xF9A8C78]
#endif

// BgfxFrameBuilder::endFrame: tears down every owned buffer, array and ref-counted
// member of `self`, in the original instruction order. Register temporaries are kept
// as locals so each block below maps one-to-one onto its instruction range.

uintptr_t sub_566d350(void* self) {
    std::uint8_t* s = reinterpret_cast<std::uint8_t*>(self);
    std::uintptr_t rcx = 0, rdx = 0, rdi = 0, rbx = 0, r14 = 0, rax = 0;

    // 0x566d350..0x566d368: basic block 0
    // 0x566d350  push r14
    // 0x566d352  push rsi
    // 0x566d353  push rdi
    // 0x566d354  push rbx
    // 0x566d355  sub rsp,0x28
    // 0x566d359  mov rsi,rcx
    // 0x566d35c  mov rcx,[rcx+0x138]
    // 0x566d363  test rcx,rcx
    // 0x566d366  je short 0x566D3B1
    L_0x566d350:;
    rcx = *reinterpret_cast<std::uintptr_t*>(s + 0x138);
    if (rcx == 0) goto L_0x566d3b1;

    // 0x566d368..0x566d37b: basic block 1
    // 0x566d368  mov rdx,[rsi+0x148]
    // 0x566d36f  sub rdx,rcx
    // 0x566d372  cmp rdx,0x1000
    // 0x566d379  jb short 0x566D397
    L_0x566d368:;
    rdx = *reinterpret_cast<std::uintptr_t*>(s + 0x148);
    rdx = rdx - rcx;
    if (rdx < 0x1000) goto L_0x566d397;

    // 0x566d37b..0x566d390: basic block 2
    // 0x566d37b  mov rax,[rcx-8]
    // 0x566d37f  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x566d383  sub rcx,rax
    // 0x566d386  cmp rcx,0x20
    // 0x566d38a  jae 0x566D66D
    L_0x566d37b:;
    rax = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - rax;
    if (rcx >= 0x20) goto L_0x566d66d;

    // 0x566d390..0x566d397: basic block 3
    // 0x566d390  add rdx,0x27
    // 0x566d394  mov rcx,rax
    L_0x566d390:;
    rdx = rdx + 0x27;
    rcx = rax;

    // 0x566d397..0x566d3b1: basic block 4
    // 0x566d397  lea rdi,[rsi+0x138]
    // 0x566d39e  call 0xE935700
    // 0x566d3a3  xorps xmm0,xmm0
    // 0x566d3a6  movups [rdi],xmm0
    // 0x566d3a9  mov qword ptr [rdi+0x10],0
    L_0x566d397:;
    rdi = reinterpret_cast<std::uintptr_t>(s + 0x138);
    sub_e935700(reinterpret_cast<void*>(rcx));
    *reinterpret_cast<std::uintptr_t*>(rdi) = 0;
    *reinterpret_cast<std::uintptr_t*>(rdi + 0x8) = 0;
    *reinterpret_cast<std::uintptr_t*>(rdi + 0x10) = 0;

    // 0x566d3b1..0x566d3c0: basic block 5
    // 0x566d3b1  lea rdi,[rsi+0x120]
    // 0x566d3b8  mov rcx,[rdi]
    // 0x566d3bb  test rcx,rcx
    // 0x566d3be  je short 0x566D402
    L_0x566d3b1:;
    rdi = reinterpret_cast<std::uintptr_t>(s + 0x120);
    rcx = *reinterpret_cast<std::uintptr_t*>(rdi);
    if (rcx == 0) goto L_0x566d402;

    // 0x566d3c0..0x566d3d3: basic block 6
    // 0x566d3c0  mov rdx,[rsi+0x130]
    // 0x566d3c7  sub rdx,rcx
    // 0x566d3ca  cmp rdx,0x1000
    // 0x566d3d1  jb short 0x566D3EF
    L_0x566d3c0:;
    rdx = *reinterpret_cast<std::uintptr_t*>(s + 0x130);
    rdx = rdx - rcx;
    if (rdx < 0x1000) goto L_0x566d3ef;

    // 0x566d3d3..0x566d3e8: basic block 7
    // 0x566d3d3  mov rax,[rcx-8]
    // 0x566d3d7  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x566d3db  sub rcx,rax
    // 0x566d3de  cmp rcx,0x20
    // 0x566d3e2  jae 0x566D66D
    L_0x566d3d3:;
    rax = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - rax;
    if (rcx >= 0x20) goto L_0x566d66d;

    // 0x566d3e8..0x566d3ef: basic block 8
    // 0x566d3e8  add rdx,0x27
    // 0x566d3ec  mov rcx,rax
    L_0x566d3e8:;
    rdx = rdx + 0x27;
    rcx = rax;

    // 0x566d3ef..0x566d402: basic block 9
    // 0x566d3ef  call 0xE935700
    // 0x566d3f4  xorps xmm0,xmm0
    // 0x566d3f7  movups [rdi],xmm0
    // 0x566d3fa  mov qword ptr [rdi+0x10],0
    L_0x566d3ef:;
    sub_e935700(reinterpret_cast<void*>(rcx));
    *reinterpret_cast<std::uintptr_t*>(rdi) = 0;
    *reinterpret_cast<std::uintptr_t*>(rdi + 0x8) = 0;
    *reinterpret_cast<std::uintptr_t*>(rdi + 0x10) = 0;

    // 0x566d402..0x566d40b: basic block 10
    // 0x566d402  cmp byte ptr [rsi+0xE0],1
    // 0x566d409  jne short 0x566D479
    L_0x566d402:;
    if (*reinterpret_cast<std::uint8_t*>(s + 0xE0) != 1) goto L_0x566d479;

    // 0x566d40b..0x566d417: basic block 11
    // 0x566d40b  mov rdi,[rsi+0xD8]
    // 0x566d412  test rdi,rdi
    // 0x566d415  je short 0x566D442
    L_0x566d40b:;
    rdi = *reinterpret_cast<std::uintptr_t*>(s + 0xD8);
    if (rdi == 0) goto L_0x566d442;

    // 0x566d417..0x566d41d: basic block 12
    // 0x566d417  lock dec dword ptr [rdi+8]
    // 0x566d41b  jne short 0x566D442
    L_0x566d417:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 0x8)) != 0) goto L_0x566d442;

    // 0x566d41d..0x566d432: basic block 13
    // 0x566d41d  mov rax,[rdi]
    // 0x566d420  mov rax,[rax]
    // 0x566d423  mov rcx,rdi
    // 0x566d426  call qword ptr [0xF99FFA0]
    // 0x566d42c  lock dec dword ptr [rdi+0xC]
    // 0x566d430  jne short 0x566D442
    L_0x566d41d:;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    reinterpret_cast<void (*)(void*)>(rax)(reinterpret_cast<void*>(rdi));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 0xC)) != 0) goto L_0x566d442;

    // 0x566d432..0x566d442: basic block 14
    // 0x566d432  mov rax,[rdi]
    // 0x566d435  mov rax,[rax+8]
    // 0x566d439  mov rcx,rdi
    // 0x566d43c  call qword ptr [0xF99FFA0]
    L_0x566d432:;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x8);
    reinterpret_cast<void (*)(void*)>(rax)(reinterpret_cast<void*>(rdi));

    // 0x566d442..0x566d44e: basic block 15
    // 0x566d442  mov rdi,[rsi+0xC8]
    // 0x566d449  test rdi,rdi
    // 0x566d44c  je short 0x566D479
    L_0x566d442:;
    rdi = *reinterpret_cast<std::uintptr_t*>(s + 0xC8);
    if (rdi == 0) goto L_0x566d479;

    // 0x566d44e..0x566d454: basic block 16
    // 0x566d44e  lock dec dword ptr [rdi+8]
    // 0x566d452  jne short 0x566D479
    L_0x566d44e:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 0x8)) != 0) goto L_0x566d479;

    // 0x566d454..0x566d469: basic block 17
    // 0x566d454  mov rax,[rdi]
    // 0x566d457  mov rax,[rax]
    // 0x566d45a  mov rcx,rdi
    // 0x566d45d  call qword ptr [0xF99FFA0]
    // 0x566d463  lock dec dword ptr [rdi+0xC]
    // 0x566d467  jne short 0x566D479
    L_0x566d454:;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    reinterpret_cast<void (*)(void*)>(rax)(reinterpret_cast<void*>(rdi));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 0xC)) != 0) goto L_0x566d479;

    // 0x566d469..0x566d479: basic block 18
    // 0x566d469  mov rax,[rdi]
    // 0x566d46c  mov rax,[rax+8]
    // 0x566d470  mov rcx,rdi
    // 0x566d473  call qword ptr [0xF99FFA0]
    L_0x566d469:;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x8);
    reinterpret_cast<void (*)(void*)>(rax)(reinterpret_cast<void*>(rdi));

    // 0x566d479..0x566d485: basic block 19
    // 0x566d479  mov rdi,[rsi+0xB8]
    // 0x566d480  test rdi,rdi
    // 0x566d483  je short 0x566D4B0
    L_0x566d479:;
    rdi = *reinterpret_cast<std::uintptr_t*>(s + 0xB8);
    if (rdi == 0) goto L_0x566d4b0;

    // 0x566d485..0x566d48b: basic block 20
    // 0x566d485  lock dec dword ptr [rdi+8]
    // 0x566d489  jne short 0x566D4B0
    L_0x566d485:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 0x8)) != 0) goto L_0x566d4b0;

    // 0x566d48b..0x566d4a0: basic block 21
    // 0x566d48b  mov rax,[rdi]
    // 0x566d48e  mov rax,[rax]
    // 0x566d491  mov rcx,rdi
    // 0x566d494  call qword ptr [0xF99FFA0]
    // 0x566d49a  lock dec dword ptr [rdi+0xC]
    // 0x566d49e  jne short 0x566D4B0
    L_0x566d48b:;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    reinterpret_cast<void (*)(void*)>(rax)(reinterpret_cast<void*>(rdi));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 0xC)) != 0) goto L_0x566d4b0;

    // 0x566d4a0..0x566d4b0: basic block 22
    // 0x566d4a0  mov rax,[rdi]
    // 0x566d4a3  mov rax,[rax+8]
    // 0x566d4a7  mov rcx,rdi
    // 0x566d4aa  call qword ptr [0xF99FFA0]
    L_0x566d4a0:;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x8);
    reinterpret_cast<void (*)(void*)>(rax)(reinterpret_cast<void*>(rdi));

    // 0x566d4b0..0x566d4c8: basic block 23
    // 0x566d4b0  lea rcx,[rsi+0x98]
    // 0x566d4b7  call 0x56B8180
    // 0x566d4bc  mov rdi,[rsi+0x80]
    // 0x566d4c3  test rdi,rdi
    // 0x566d4c6  je short 0x566D53D
    L_0x566d4b0:;
    sub_56b8180(reinterpret_cast<void*>(s + 0x98));
    rdi = *reinterpret_cast<std::uintptr_t*>(s + 0x80);
    if (rdi == 0) goto L_0x566d53d;

    // 0x566d4c8..0x566d4db: basic block 24
    // 0x566d4c8  lea rbx,[rsi+0x80]
    // 0x566d4cf  mov r14,[rsi+0x88]
    // 0x566d4d6  cmp rdi,r14
    // 0x566d4d9  je short 0x566D4F8
    L_0x566d4c8:;
    rbx = reinterpret_cast<std::uintptr_t>(s + 0x80);
    r14 = *reinterpret_cast<std::uintptr_t*>(s + 0x88);
    if (rdi == r14) goto L_0x566d4f8;

    // 0x566d4db..0x566d4e0: basic block 25
    // 0x566d4db  nop [rax+rax]
    L_0x566d4db:;

    // 0x566d4e0..0x566d4f5: basic block 26
    // 0x566d4e0  lea rcx,[rdi+0x20]
    // 0x566d4e4  call 0x56B7A80
    // 0x566d4e9  add rdi,0x638
    // 0x566d4f0  cmp rdi,r14
    // 0x566d4f3  jne short 0x566D4E0
    L_0x566d4e0:;
    rcx = rdi + 0x20;
    sub_56b7a80(reinterpret_cast<sub_56b7a80_state*>(rcx));
    rdi = rdi + 0x638;
    if (rdi != r14) goto L_0x566d4e0;

    // 0x566d4f5..0x566d4f8: basic block 27
    // 0x566d4f5  mov rdi,[rbx]
    L_0x566d4f5:;
    rdi = *reinterpret_cast<std::uintptr_t*>(rbx);

    // 0x566d4f8..0x566d50b: basic block 28
    // 0x566d4f8  mov rdx,[rsi+0x90]
    // 0x566d4ff  sub rdx,rdi
    // 0x566d502  cmp rdx,0x1000
    // 0x566d509  jb short 0x566D527
    L_0x566d4f8:;
    rdx = *reinterpret_cast<std::uintptr_t*>(s + 0x90);
    rdx = rdx - rdi;
    if (rdx < 0x1000) goto L_0x566d527;

    // 0x566d50b..0x566d520: basic block 29
    // 0x566d50b  mov rax,[rdi-8]
    // 0x566d50f  add rdi,0xFFFFFFFFFFFFFFF8
    // 0x566d513  sub rdi,rax
    // 0x566d516  cmp rdi,0x20
    // 0x566d51a  jae 0x566D66D
    L_0x566d50b:;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi - 8);
    rdi = rdi - 8;
    rdi = rdi - rax;
    if (rdi >= 0x20) goto L_0x566d66d;

    // 0x566d520..0x566d527: basic block 30
    // 0x566d520  add rdx,0x27
    // 0x566d524  mov rdi,rax
    L_0x566d520:;
    rdx = rdx + 0x27;
    rdi = rax;

    // 0x566d527..0x566d53d: basic block 31
    // 0x566d527  mov rcx,rdi
    // 0x566d52a  call 0xE935700
    // 0x566d52f  xorps xmm0,xmm0
    // 0x566d532  movups [rbx],xmm0
    // 0x566d535  mov qword ptr [rbx+0x10],0
    L_0x566d527:;
    rcx = rdi;
    sub_e935700(reinterpret_cast<void*>(rcx));
    *reinterpret_cast<std::uintptr_t*>(rbx) = 0;
    *reinterpret_cast<std::uintptr_t*>(rbx + 0x8) = 0;
    *reinterpret_cast<std::uintptr_t*>(rbx + 0x10) = 0;

    // 0x566d53d..0x566d546: basic block 32
    // 0x566d53d  mov rdi,[rsi+0x68]
    // 0x566d541  test rdi,rdi
    // 0x566d544  je short 0x566D5B9
    L_0x566d53d:;
    rdi = *reinterpret_cast<std::uintptr_t*>(s + 0x68);
    if (rdi == 0) goto L_0x566d5b9;

    // 0x566d546..0x566d553: basic block 33
    // 0x566d546  lea rbx,[rsi+0x68]
    // 0x566d54a  mov r14,[rsi+0x70]
    // 0x566d54e  cmp rdi,r14
    // 0x566d551  je short 0x566D577
    L_0x566d546:;
    rbx = reinterpret_cast<std::uintptr_t>(s + 0x68);
    r14 = *reinterpret_cast<std::uintptr_t*>(s + 0x70);
    if (rdi == r14) goto L_0x566d577;

    // 0x566d553..0x566d560: basic block 34
    // 0x566d553  nop [rax+rax]
    L_0x566d553:;

    // 0x566d560..0x566d574: basic block 35
    // 0x566d560  mov rcx,rdi
    // 0x566d563  call 0x56B7A80
    // 0x566d568  add rdi,0x618
    // 0x566d56f  cmp rdi,r14
    // 0x566d572  jne short 0x566D560
    L_0x566d560:;
    rcx = rdi;
    sub_56b7a80(reinterpret_cast<sub_56b7a80_state*>(rcx));
    rdi = rdi + 0x618;
    if (rdi != r14) goto L_0x566d560;

    // 0x566d574..0x566d577: basic block 36
    // 0x566d574  mov rdi,[rbx]
    L_0x566d574:;
    rdi = *reinterpret_cast<std::uintptr_t*>(rbx);

    // 0x566d577..0x566d587: basic block 37
    // 0x566d577  mov rdx,[rsi+0x78]
    // 0x566d57b  sub rdx,rdi
    // 0x566d57e  cmp rdx,0x1000
    // 0x566d585  jb short 0x566D5A3
    L_0x566d577:;
    rdx = *reinterpret_cast<std::uintptr_t*>(s + 0x78);
    rdx = rdx - rdi;
    if (rdx < 0x1000) goto L_0x566d5a3;

    // 0x566d587..0x566d59c: basic block 38
    // 0x566d587  mov rax,[rdi-8]
    // 0x566d58b  add rdi,0xFFFFFFFFFFFFFFF8
    // 0x566d58f  sub rdi,rax
    // 0x566d592  cmp rdi,0x20
    // 0x566d596  jae 0x566D66D
    L_0x566d587:;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi - 8);
    rdi = rdi - 8;
    rdi = rdi - rax;
    if (rdi >= 0x20) goto L_0x566d66d;

    // 0x566d59c..0x566d5a3: basic block 39
    // 0x566d59c  add rdx,0x27
    // 0x566d5a0  mov rdi,rax
    L_0x566d59c:;
    rdx = rdx + 0x27;
    rdi = rax;

    // 0x566d5a3..0x566d5b9: basic block 40
    // 0x566d5a3  mov rcx,rdi
    // 0x566d5a6  call 0xE935700
    // 0x566d5ab  xorps xmm0,xmm0
    // 0x566d5ae  movups [rbx],xmm0
    // 0x566d5b1  mov qword ptr [rbx+0x10],0
    L_0x566d5a3:;
    rcx = rdi;
    sub_e935700(reinterpret_cast<void*>(rcx));
    *reinterpret_cast<std::uintptr_t*>(rbx) = 0;
    *reinterpret_cast<std::uintptr_t*>(rbx + 0x8) = 0;
    *reinterpret_cast<std::uintptr_t*>(rbx + 0x10) = 0;

    // 0x566d5b9..0x566d5bf: basic block 41
    // 0x566d5b9  cmp byte ptr [rsi+0x40],3
    // 0x566d5bd  jne short 0x566D5F3
    L_0x566d5b9:;
    if (*reinterpret_cast<std::uint8_t*>(s + 0x40) != 3) goto L_0x566d5f3;

    // 0x566d5bf..0x566d5c8: basic block 42
    // 0x566d5bf  mov rdi,[rsi+0x38]
    // 0x566d5c3  test rdi,rdi
    // 0x566d5c6  je short 0x566D5F3
    L_0x566d5bf:;
    rdi = *reinterpret_cast<std::uintptr_t*>(s + 0x38);
    if (rdi == 0) goto L_0x566d5f3;

    // 0x566d5c8..0x566d5ce: basic block 43
    // 0x566d5c8  lock dec dword ptr [rdi+8]
    // 0x566d5cc  jne short 0x566D5F3
    L_0x566d5c8:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 0x8)) != 0) goto L_0x566d5f3;

    // 0x566d5ce..0x566d5e3: basic block 44
    // 0x566d5ce  mov rax,[rdi]
    // 0x566d5d1  mov rax,[rax]
    // 0x566d5d4  mov rcx,rdi
    // 0x566d5d7  call qword ptr [0xF99FFA0]
    // 0x566d5dd  lock dec dword ptr [rdi+0xC]
    // 0x566d5e1  jne short 0x566D5F3
    L_0x566d5ce:;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    reinterpret_cast<void (*)(void*)>(rax)(reinterpret_cast<void*>(rdi));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 0xC)) != 0) goto L_0x566d5f3;

    // 0x566d5e3..0x566d5f3: basic block 45
    // 0x566d5e3  mov rax,[rdi]
    // 0x566d5e6  mov rax,[rax+8]
    // 0x566d5ea  mov rcx,rdi
    // 0x566d5ed  call qword ptr [0xF99FFA0]
    L_0x566d5e3:;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x8);
    reinterpret_cast<void (*)(void*)>(rax)(reinterpret_cast<void*>(rdi));

    // 0x566d5f3..0x566d5fc: basic block 46
    // 0x566d5f3  mov rbx,[rsi+0x10]
    // 0x566d5f7  test rbx,rbx
    // 0x566d5fa  je short 0x566D663
    L_0x566d5f3:;
    rbx = *reinterpret_cast<std::uintptr_t*>(s + 0x10);
    if (rbx == 0) goto L_0x566d663;

    // 0x566d5fc..0x566d606: basic block 47
    // 0x566d5fc  mov r14,[rsi+0x18]
    // 0x566d600  add rsi,0x10
    // 0x566d604  jmp short 0x566D614
    L_0x566d5fc:;
    r14 = *reinterpret_cast<std::uintptr_t*>(s + 0x18);
    goto L_0x566d614;

    // 0x566d606..0x566d610: basic block 48
    // 0x566d606  nop [rax+rax]
    L_0x566d606:;

    // 0x566d610..0x566d614: basic block 49
    // 0x566d610  add rbx,0x28
    L_0x566d610:;
    rbx = rbx + 0x28;

    // 0x566d614..0x566d619: basic block 50
    // 0x566d614  cmp rbx,r14
    // 0x566d617  je short 0x566D655
    L_0x566d614:;
    if (rbx == r14) goto L_0x566d655;

    // 0x566d619..0x566d61f: basic block 51
    // 0x566d619  cmp byte ptr [rbx+0x18],2
    // 0x566d61d  jne short 0x566D610
    L_0x566d619:;
    if (*reinterpret_cast<std::uint8_t*>(rbx + 0x18) != 2) goto L_0x566d610;

    // 0x566d61f..0x566d628: basic block 52
    // 0x566d61f  mov rdi,[rbx+8]
    // 0x566d623  test rdi,rdi
    // 0x566d626  je short 0x566D610
    L_0x566d61f:;
    rdi = *reinterpret_cast<std::uintptr_t*>(rbx + 0x8);
    if (rdi == 0) goto L_0x566d610;

    // 0x566d628..0x566d62e: basic block 53
    // 0x566d628  lock dec dword ptr [rdi+8]
    // 0x566d62c  jne short 0x566D610
    L_0x566d628:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 0x8)) != 0) goto L_0x566d610;

    // 0x566d62e..0x566d643: basic block 54
    // 0x566d62e  mov rax,[rdi]
    // 0x566d631  mov rax,[rax]
    // 0x566d634  mov rcx,rdi
    // 0x566d637  call qword ptr [0xF99FFA0]
    // 0x566d63d  lock dec dword ptr [rdi+0xC]
    // 0x566d641  jne short 0x566D610
    L_0x566d62e:;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    reinterpret_cast<void (*)(void*)>(rax)(reinterpret_cast<void*>(rdi));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 0xC)) != 0) goto L_0x566d610;

    // 0x566d643..0x566d655: basic block 55
    // 0x566d643  mov rax,[rdi]
    // 0x566d646  mov rax,[rax+8]
    // 0x566d64a  mov rcx,rdi
    // 0x566d64d  call qword ptr [0xF99FFA0]
    // 0x566d653  jmp short 0x566D610
    L_0x566d643:;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x8);
    reinterpret_cast<void (*)(void*)>(rax)(reinterpret_cast<void*>(rdi));
    goto L_0x566d610;

    // 0x566d655..0x566d663: basic block 56
    // 0x566d655  xorps xmm0,xmm0
    // 0x566d658  movups [rsi],xmm0
    // 0x566d65b  mov qword ptr [rsi+0x10],0
    L_0x566d655:;
    *reinterpret_cast<std::uintptr_t*>(s + 0x10) = 0;
    *reinterpret_cast<std::uintptr_t*>(s + 0x18) = 0;
    *reinterpret_cast<std::uintptr_t*>(s + 0x20) = 0;

    // 0x566d663..0x566d66d: basic block 57
    // 0x566d663  add rsp,0x28
    // 0x566d667  pop rbx
    // 0x566d668  pop rdi
    // 0x566d669  pop rsi
    // 0x566d66a  pop r14
    // 0x566d66c  ret
    L_0x566d663:;
    return 0;

    // 0x566d66d..0x566d687: basic block 58
    // 0x566d66d  mov qword ptr [rsp+0x20],0
    // 0x566d676  xor ecx,ecx
    // 0x566d678  xor edx,edx
    // 0x566d67a  xor r8d,r8d
    // 0x566d67d  xor r9d,r9d
    // 0x566d680  call qword ptr [0xF9A8C78]
    // 0x566d686  int3
    L_0x566d66d:;
    {
        using FailFn = void* (__cdecl*)(void*, std::size_t, void*, void*, void*);
        native::gameData<FailFn>(0xF9A8C78)(nullptr, std::size_t{0}, nullptr, nullptr, nullptr);
        __debugbreak();
    }
}

} // namespace native::helpers