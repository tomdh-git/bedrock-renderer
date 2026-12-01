// LIFT 0xc282db0 size 0x70c 1.26.62.01 sub_c282db0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c282db0.h"
#include "client/features/render/native/helpers/sub_c280a80.h"
#include "client/features/render/native/helpers/sub_c280b90.h"
#include "client/features/render/native/helpers/sub_c2834c0.h"
#include "client/features/render/native/helpers/sub_c27ed70.h"


namespace native::helpers {

// Forward declaration for LIFT_FN
uintptr_t sub_c282db0(void* pThis, void* pSrcBuffer, void* pDstBuffer, std::uint64_t count, void* pEndSrc, void* pEndDst, void* pLimit);

LIFT_FN(sub_c282db0, "sub_c282db0", 0xc282db0, sub_c282db0, nullptr);

// Verbatim call instructions from the disassembly of [0xc282db0, 0xc2834bc) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc282e3b  call 0xC2834C0
0xc282e6b  call 0xC2834C0
0xc282e9b  call 0xC2834C0
0xc282fc1  call 0xC280A80
0xc282fd6  call 0xC280B90
0xc282feb  call 0xC280B90
0xc283038  call qword ptr [0xF99FFA0]
0xc283053  call qword ptr [0xF99FFA0]
0xc2830af  call 0xC280A80
0xc2830c4  call 0xC280B90
0xc2830d9  call 0xC280B90
0xc283125  call qword ptr [0xF99FFA0]
0xc28313f  call qword ptr [0xF99FFA0]
0xc28316a  call 0xC27ED70
0xc283187  call qword ptr [0xF99FFA0]
0xc28319d  call qword ptr [0xF99FFA0]
0xc2832b0  call 0xC280A80
0xc2832c5  call 0xC280B90
0xc2832da  call 0xC280B90
0xc28332e  call qword ptr [0xF99FFA0]
0xc283349  call qword ptr [0xF99FFA0]
0xc28339f  call 0xC280A80
0xc2833b4  call 0xC280B90
0xc2833c9  call 0xC280B90
0xc283415  call qword ptr [0xF99FFA0]
0xc28342f  call qword ptr [0xF99FFA0]
0xc283466  call 0xC27ED70
0xc283483  call qword ptr [0xF99FFA0]
0xc283499  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0xc282db0, 0xc2834bc) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_c282db0(void* pThis, void* pSrcBuffer, void* pDstBuffer, std::uint64_t count, void* pEndSrc, void* pEndDst, void* pLimit) {
    // Pre-declare all variables to avoid goto initialization skipping errors
    void* rsi = nullptr;
    void* rax = nullptr;
    void* r14 = nullptr;
    void* rcx = nullptr;
    void* rdi = nullptr;
    void* rbx = nullptr;
    void* r12 = nullptr;
    void* r15 = nullptr;
    std::uintptr_t r13 = 0;
    std::uintptr_t r14_2 = 0;
    std::uintptr_t r14_3 = 0;
    __m128i xmm0 = _mm_setzero_si128();
    __m128i xmm1 = _mm_setzero_si128();
    __m128i xmm2 = _mm_setzero_si128();
    __m128i xmm6 = _mm_setzero_si128();
    bool dl = false;
    bool r8b = false;
    std::uint32_t* ref1 = nullptr;
    std::uint32_t* ref2 = nullptr;
    // 0xc282db0..0xc282dd0: basic block 0
    // 0xc282db0  push r15
    // 0xc282db2  push r14
    // 0xc282db4  push r13
    // 0xc282db6  push r12
    // 0xc282db8  push rsi
    // 0xc282db9  push rdi
    // 0xc282dba  push rbx
    // 0xc282dbb  sub rsp,0x30
    // 0xc282dbf  movaps [rsp+0x20],xmm6
    // 0xc282dc4  mov rbx,r8
    // 0xc282dc7  test r9,r9
    // 0xc282dca  je 0xC2834A4
    // -> if a3 == 0 goto L_0xc2834a4
    // -> if a3 != 0 goto L_0xc282dd0
    L_0xc282db0:;
    if (count == 0) {
        goto L_0xc2834a4;
    }

    // 0xc282dd0..0xc282de4: basic block 1
    // 0xc282dd0  mov rsi,rcx
    // 0xc282dd3  mov rax,[rsp+0x90]
    // 0xc282ddb  test rax,rax
    // 0xc282dde  je 0xC2834A1
    // -> if ? == 0 goto L_0xc2834a1
    // -> if ? != 0 goto L_0xc282de4
    L_0xc282dd0:;
    rsi = pThis;
    rax = pEndSrc;
    if (rax == nullptr) {
        goto L_0xc2834a1;
    }

    // 0xc282de4..0xc282e0d: basic block 2
    // 0xc282de4  mov r14,rdx
    // 0xc282de7  mov rcx,[rsp+0xA0]
    // 0xc282def  mov rdi,[rsp+0x98]
    // 0xc282df7  cmp r9,rax
    // 0xc282dfa  setg dl
    // 0xc282dfd  cmp r9,rcx
    // 0xc282e00  setg r8b
    // 0xc282e04  or r8b,dl
    // 0xc282e07  je 0xC282EB8
    // -> if (Or ?, ?) == 0 goto L_0xc282eb8
    // -> if (Or ?, ?) != 0 goto L_0xc282e0d
    L_0xc282de4:;
    r14 = pSrcBuffer;
    rcx = pLimit;
    rdi = pEndDst;
    dl = (count > reinterpret_cast<std::uintptr_t>(rax));
    r8b = (count > reinterpret_cast<std::uintptr_t>(rcx));
    if (!(r8b || dl)) {
        goto L_0xc282eb8;
    }

    // 0xc282e0d..0xc282e16: basic block 3
    // 0xc282e0d  cmp rax,rcx
    // 0xc282e10  jle 0xC2831A5
    // -> if ? <=s ? goto L_0xc2831a5
    // -> if ? >s ? goto L_0xc282e16
    L_0xc282e0d:;
    if (reinterpret_cast<std::intptr_t>(rax) <= reinterpret_cast<std::intptr_t>(rcx)) {
        goto L_0xc2831a5;
    }

    // 0xc282e16..0xc282e1f: basic block 4
    // 0xc282e16  cmp rsi,r14
    // 0xc282e19  je 0xC2834A4
    // -> if a0 == a1 goto L_0xc2834a4
    // -> if a0 != a1 goto L_0xc282e1f
    L_0xc282e16:;
    if (rsi == r14) {
        goto L_0xc2834a4;
    }

    // 0xc282e1f..0xc282e28: basic block 5
    // 0xc282e1f  cmp r14,rbx
    // 0xc282e22  je 0xC2834A1
    // -> if a1 == a2 goto L_0xc2834a1
    // -> if a1 != a2 goto L_0xc282e28
    L_0xc282e1f:;
    if (r14 == pDstBuffer) {
        goto L_0xc2834a1;
    }

    // 0xc282e28..0xc282e30: basic block 6
    // 0xc282e28  lea rdi,[r14-0x80]
    // 0xc282e2c  mov r15,rsi
    // 0xc282e2f  nop
    // -> if fallthrough goto L_0xc282e30
    L_0xc282e28:;
    rdi = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r14) - 0x80);
    r15 = rsi;

    // 0xc282e30..0xc282e35: basic block 7
    // 0xc282e30  cmp rdi,r15
    // 0xc282e33  je short 0xC282E4D
    // -> if ? == ? goto L_0xc282e4d
    // -> if ? != ? goto L_0xc282e35
    L_0xc282e30:;
    if (rdi == r15) {
        goto L_0xc282e4d;
    }

    // 0xc282e35..0xc282e4d: basic block 8
    // 0xc282e35  mov rcx,r15
    // 0xc282e38  mov rdx,rdi
    // 0xc282e3b  call 0xC2834C0
    // 0xc282e40  sub r15,0xFFFFFFFFFFFFFF80
    // 0xc282e44  cmp rdi,r15
    // 0xc282e47  lea rdi,[rdi-0x80]
    // 0xc282e4b  jne short 0xC282E30
    // -> if ? != ? goto L_0xc282e30
    // -> if ? == ? goto L_0xc282e4d
    L_0xc282e35:;
    do {
        sub_c2834c0(reinterpret_cast<native::helpers::FrameState*>(r15), reinterpret_cast<native::helpers::FrameStateSrc*>(rdi));
        r15 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r15) - 0x80);
        rdi = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) - 0x80);
    } while (rdi != r15);
    goto L_0xc282e4d;

    // 0xc282e4d..0xc282e60: basic block 9
    // 0xc282e4d  lea rdi,[rbx-0x80]
    // 0xc282e51  mov r15,r14
    // 0xc282e54  nop [rax+rax]
    // -> if fallthrough goto L_0xc282e60
    L_0xc282e4d:;
    rdi = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(pDstBuffer) - 0x80);
    r15 = r14;

    // 0xc282e60..0xc282e65: basic block 10
    // 0xc282e60  cmp rdi,r15
    // 0xc282e63  je short 0xC282E7D
    // -> if ? == ? goto L_0xc282e7d
    // -> if ? != ? goto L_0xc282e65
    L_0xc282e60:;
    if (rdi == r15) {
        goto L_0xc282e7d;
    }

    // 0xc282e65..0xc282e7d: basic block 11
    // 0xc282e65  mov rcx,r15
    // 0xc282e68  mov rdx,rdi
    // 0xc282e6b  call 0xC2834C0
    // 0xc282e70  sub r15,0xFFFFFFFFFFFFFF80
    // 0xc282e74  cmp rdi,r15
    // 0xc282e77  lea rdi,[rdi-0x80]
    // 0xc282e7b  jne short 0xC282E60
    // -> if ? != ? goto L_0xc282e60
    // -> if ? == ? goto L_0xc282e7d
    L_0xc282e65:;
    do {
        sub_c2834c0(reinterpret_cast<native::helpers::FrameState*>(r15), reinterpret_cast<native::helpers::FrameStateSrc*>(rdi));
        r15 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r15) - 0x80);
        rdi = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) - 0x80);
    } while (rdi != r15);
    goto L_0xc282e7d;

    // 0xc282e7d..0xc282e82: basic block 12
    // 0xc282e7d  cmp rsi,rbx
    // 0xc282e80  je short 0xC282EAD
    // -> if a0 == a2 goto L_0xc282ead
    // -> if a0 != a2 goto L_0xc282e82
    L_0xc282e7d:;
    if (rsi == pDstBuffer) {
        goto L_0xc282ead;
    }

    // 0xc282e82..0xc282e90: basic block 13
    // 0xc282e82  lea rdi,[rbx-0x80]
    // 0xc282e86  mov r15,rsi
    // 0xc282e89  nop [rax]
    // -> if fallthrough goto L_0xc282e90
    L_0xc282e82:;
    rdi = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(pDstBuffer) - 0x80);
    r15 = rsi;

    // 0xc282e90..0xc282e95: basic block 14
    // 0xc282e90  cmp rdi,r15
    // 0xc282e93  je short 0xC282EAD
    // -> if ? == ? goto L_0xc282ead
    // -> if ? != ? goto L_0xc282e95
    L_0xc282e90:;
    if (rdi == r15) {
        goto L_0xc282ead;
    }

    // 0xc282e95..0xc282ead: basic block 15
    // 0xc282e95  mov rcx,r15
    // 0xc282e98  mov rdx,rdi
    // 0xc282e9b  call 0xC2834C0
    // 0xc282ea0  sub r15,0xFFFFFFFFFFFFFF80
    // 0xc282ea4  cmp rdi,r15
    // 0xc282ea7  lea rdi,[rdi-0x80]
    // 0xc282eab  jne short 0xC282E90
    // -> if ? != ? goto L_0xc282e90
    // -> if ? == ? goto L_0xc282ead
    L_0xc282e95:;
    do {
        sub_c2834c0(reinterpret_cast<native::helpers::FrameState*>(r15), reinterpret_cast<native::helpers::FrameStateSrc*>(rdi));
        r15 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r15) - 0x80);
        rdi = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) - 0x80);
    } while (rdi != r15);
    goto L_0xc282ead;

    // 0xc282ead..0xc282eb8: basic block 16
    // 0xc282ead  sub rbx,r14
    // 0xc282eb0  add rbx,rsi
    // 0xc282eb3  jmp 0xC2834A4
    // -> if jmp goto L_0xc2834a4
    L_0xc282ead:;
    pDstBuffer = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(pDstBuffer) - reinterpret_cast<std::uintptr_t>(r14) + reinterpret_cast<std::uintptr_t>(rsi));
    goto L_0xc2834a4;

    // 0xc282eb8..0xc282ec4: basic block 17
    // 0xc282eb8  mov r12,rdi
    // 0xc282ebb  cmp rsi,r14
    // 0xc282ebe  je 0xC282F73
    // -> if a0 == a1 goto L_0xc282f73
    // -> if a0 != a1 goto L_0xc282ec4
    L_0xc282eb8:;
    r12 = rdi;
    if (rsi == r14) {
        goto L_0xc282f73;
    }

    // 0xc282ec4..0xc282ed0: basic block 18
    // 0xc282ec4  xorps xmm0,xmm0
    // 0xc282ec7  mov r12,rdi
    // 0xc282eca  mov rax,rsi
    // 0xc282ecd  nop [rax]
    // -> if fallthrough goto L_0xc282ed0
    L_0xc282ec4:;
    xmm0 = _mm_setzero_si128();
    r12 = rdi;
    rax = rsi;

    // 0xc282ed0..0xc282f73: basic block 19
    // 0xc282ed0  movups [r12],xmm0
    // 0xc282ed5  mov rcx,[rax]
    // 0xc282ed8  mov [r12],rcx
    // 0xc282edc  mov rcx,[rax+8]
    // 0xc282ee0  mov [r12+8],rcx
    // 0xc282ee5  movups [rax],xmm0
    // 0xc282ee8  movups xmm1,[rax+0x10]
    // 0xc282eec  movups xmm2,[rax+0x1C]
    // 0xc282ef0  movups [r12+0x1C],xmm2
    // 0xc282ef6  movups [r12+0x10],xmm1
    // 0xc282efc  mov rcx,[rax+0x40]
    // 0xc282f00  mov qword ptr [rax+0x40],0
    // 0xc282f08  movups xmm1,[rax+0x30]
    // 0xc282f0c  movups [rax+0x30],xmm0
    // 0xc282f10  movups [r12+0x30],xmm1
    // 0xc282f16  mov [r12+0x40],rcx
    // 0xc282f1b  mov rcx,[rax+0x58]
    // 0xc282f1f  mov qword ptr [rax+0x58],0
    // 0xc282f27  movups xmm1,[rax+0x48]
    // 0xc282f2b  movups [rax+0x48],xmm0
    // 0xc282f2f  movups [r12+0x48],xmm1
    // 0xc282f35  mov [r12+0x58],rcx
    // 0xc282f3a  mov rcx,[rax+0x70]
    // 0xc282f3e  mov qword ptr [rax+0x70],0
    // 0xc282f46  movups xmm1,[rax+0x60]
    // 0xc282f4a  movups [rax+0x60],xmm0
    // 0xc282f4e  movups [r12+0x60],xmm1
    // 0xc282f54  mov [r12+0x70],rcx
    // 0xc282f59  mov rcx,[rax+0x78]
    // 0xc282f5d  mov [r12+0x78],rcx
    // 0xc282f62  sub r12,0xFFFFFFFFFFFFFF80
    // 0xc282f66  sub rax,0xFFFFFFFFFFFFFF80
    // 0xc282f6a  cmp rax,r14
    // 0xc282f6d  jne 0xC282ED0
    // -> if ? != a1 goto L_0xc282ed0
    // -> if ? == a1 goto L_0xc282f73
    L_0xc282ed0:;
    do {
        _mm_storeu_si128(reinterpret_cast<__m128i*>(r12), xmm0);
        void* rcx_val = *reinterpret_cast<void**>(rax);
        *reinterpret_cast<void**>(r12) = rcx_val;
        rcx_val = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax) + 8);
        *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r12) + 8) = rcx_val;
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rax), xmm0);
        xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<std::uintptr_t>(rax) + 0x10));
        xmm2 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<std::uintptr_t>(rax) + 0x1C));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(r12) + 0x1C), xmm2);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(r12) + 0x10), xmm1);
        rcx_val = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax) + 0x40);
        *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax) + 0x40) = nullptr;
        xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<std::uintptr_t>(rax) + 0x30));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rax) + 0x30), xmm0);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(r12) + 0x30), xmm1);
        *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r12) + 0x40) = rcx_val;
        rcx_val = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax) + 0x58);
        *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax) + 0x58) = nullptr;
        xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<std::uintptr_t>(rax) + 0x48));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rax) + 0x48), xmm0);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(r12) + 0x48), xmm1);
        *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r12) + 0x58) = rcx_val;
        rcx_val = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax) + 0x70);
        *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax) + 0x70) = nullptr;
        xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<std::uintptr_t>(rax) + 0x60));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rax) + 0x60), xmm0);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(r12) + 0x60), xmm1);
        *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r12) + 0x70) = rcx_val;
        rcx_val = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax) + 0x78);
        *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r12) + 0x78) = rcx_val;
        r12 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r12) - 0x80);
        rax = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rax) - 0x80);
    } while (rax != r14);
    goto L_0xc282f73;

    // 0xc282f73..0xc282f7c: basic block 20
    // 0xc282f73  cmp r14,rbx
    // 0xc282f76  je 0xC283061
    // -> if a1 == a2 goto L_0xc283061
    // -> if a1 != a2 goto L_0xc282f7c
    L_0xc282f73:;
    if (r14 == pDstBuffer) {
        goto L_0xc283061;
    }

    // 0xc282f7c..0xc282f87: basic block 21
    // 0xc282f7c  xor r13d,r13d
    // 0xc282f7f  xorps xmm6,xmm6
    // 0xc282f82  jmp 0xC283007
    // -> if jmp goto L_0xc283007
    L_0xc282f7c:;
    r13 = 0;
    xmm6 = _mm_setzero_si128();
    goto L_0xc283007;

    // 0xc282f87..0xc282f90: basic block 22
    // 0xc282f87  nop [rax+rax]
    // -> if fallthrough goto L_0xc282f90
    L_0xc282f87:;

    // 0xc282f90..0xc283007: basic block 23
    // 0xc282f90  lea r15,[r14+r13]
    // 0xc282f94  movups xmm0,[r15+0x10]
    // 0xc282f99  movups [rsi+r13+0x10],xmm0
    // 0xc282f9f  mov rax,[r15+0x20]
    // 0xc282fa3  mov [rsi+r13+0x20],rax
    // 0xc282fa8  mov eax,[r15+0x28]
    // 0xc282fac  mov [rsi+r13+0x28],eax
    // 0xc282fb1  lea rcx,[rsi+r13]
    // 0xc282fb5  add rcx,0x30
    // 0xc282fb9  lea rdx,[r14+r13]
    // 0xc282fbd  add rdx,0x30
    // 0xc282fc1  call 0xC280A80
    // 0xc282fc6  lea rcx,[rsi+r13]
    // 0xc282fca  add rcx,0x48
    // 0xc282fce  lea rdx,[r14+r13]
    // 0xc282fd2  add rdx,0x48
    // 0xc282fd6  call 0xC280B90
    // 0xc282fdb  lea rcx,[rsi+r13]
    // 0xc282fdf  add rcx,0x60
    // 0xc282fe3  lea rdx,[r14+r13]
    // 0xc282fe7  add rdx,0x60
    // 0xc282feb  call 0xC280B90
    // 0xc282ff0  mov rax,[r14+r13+0x78]
    // 0xc282ff5  mov [rsi+r13+0x78],rax
    // 0xc282ffa  sub r13,0xFFFFFFFFFFFFFF80
    // 0xc282ffe  sub r15,0xFFFFFFFFFFFFFF80
    // 0xc283002  cmp r15,rbx
    // 0xc283005  je short 0xC28305E
    // -> if ? == a2 goto L_0xc28305e
    // -> if ? != a2 goto L_0xc283007
    L_0xc282f90:;
    do {
        r15 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r14) + r13);
        xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<std::uintptr_t>(r15) + 0x10));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rsi) + r13 + 0x10), xmm0);
        void* rax_val = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r15) + 0x20);
        *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi) + r13 + 0x20) = rax_val;
        std::uint32_t eax_val = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(r15) + 0x28);
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rsi) + r13 + 0x28) = eax_val;
        rcx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi) + r13 + 0x30);
        void* rdx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r14) + r13 + 0x30);
        sub_c280a80(rcx, rdx);
        rcx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi) + r13 + 0x48);
        rdx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r14) + r13 + 0x48);
        sub_c280b90(rcx, rdx);
        rcx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi) + r13 + 0x60);
        rdx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r14) + r13 + 0x60);
        sub_c280b90(rcx, rdx);
        rax_val = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r14) + r13 + 0x78);
        *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi) + r13 + 0x78) = rax_val;
        r13 -= 0x80;
    } while (reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r14) + r13) != pDstBuffer);
    goto L_0xc28305e;

    // 0xc283007..0xc283024: basic block 24
    // 0xc283007  movups xmm0,[r14+r13]
    // 0xc28300c  movups [r14+r13],xmm6
    // 0xc283011  mov r15,[rsi+r13+8]
    // 0xc283016  movups [rsi+r13],xmm0
    // 0xc28301b  test r15,r15
    // 0xc28301e  je 0xC282F90
    // -> if ? == 0 goto L_0xc282f90
    // -> if ? != 0 goto L_0xc283024
    L_0xc283007:;
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<std::uintptr_t>(r14) + r13));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(r14) + r13), xmm6);
    r15 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi) + r13 + 8);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rsi) + r13), xmm0);
    if (r15 == nullptr) {
        goto L_0xc282f90;
    }

    // 0xc283024..0xc28302f: basic block 25
    // 0xc283024  lock dec dword ptr [r15+8]
    // 0xc283029  jne 0xC282F90
    // -> if (Dec ?, ?) != 0 goto L_0xc282f90
    // -> if (Dec ?, ?) == 0 goto L_0xc28302f
    L_0xc283024:;
    ref1 = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(r15) + 8);
    if (_InterlockedDecrement(ref1) != 0) {
        goto L_0xc282f90;
    }

    // 0xc28302f..0xc283049: basic block 26
    // 0xc28302f  mov rax,[r15]
    // 0xc283032  mov rax,[rax]
    // 0xc283035  mov rcx,r15
    // 0xc283038  call qword ptr [0xF99FFA0]
    // 0xc28303e  lock dec dword ptr [r15+0xC]
    // 0xc283043  jne 0xC282F90
    // -> if (Dec ?, ?) != 0 goto L_0xc282f90
    // -> if (Dec ?, ?) == 0 goto L_0xc283049
    L_0xc28302f:;
    {
        void* rax_val = *reinterpret_cast<void**>(r15);
        void (*fn)(void*) = *reinterpret_cast<void (**)(void*)>(rax_val);
        fn(r15);
        ref2 = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(r15) + 0xC);
        if (_InterlockedDecrement(ref2) != 0) {
            goto L_0xc282f90;
        }
    }

    // 0xc283049..0xc28305e: basic block 27
    // 0xc283049  mov rax,[r15]
    // 0xc28304c  mov rax,[rax+8]
    // 0xc283050  mov rcx,r15
    // 0xc283053  call qword ptr [0xF99FFA0]
    // 0xc283059  jmp 0xC282F90
    // -> if jmp goto L_0xc282f90
    L_0xc283049:;
    {
        void* rax_val = *reinterpret_cast<void**>(r15);
        void (*fn)(void*) = *reinterpret_cast<void (**)(void*)>(reinterpret_cast<std::uintptr_t>(rax_val) + 8);
        fn(r15);
        goto L_0xc282f90;
    }

    // 0xc28305e..0xc283061: basic block 28
    // 0xc28305e  add rsi,r13
    // -> if fallthrough goto L_0xc283061
    L_0xc28305e:;
    rsi = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi) + r13);

    // 0xc283061..0xc28306a: basic block 29
    // 0xc283061  cmp rdi,r12
    // 0xc283064  je 0xC2834A1
    // -> if ? == ? goto L_0xc2834a1
    // -> if ? != ? goto L_0xc28306a
    L_0xc283061:;
    if (rdi == r12) {
        goto L_0xc2834a1;
    }

    // 0xc28306a..0xc283075: basic block 30
    // 0xc28306a  xor r14d,r14d
    // 0xc28306d  xorps xmm6,xmm6
    // 0xc283070  jmp 0xC2830F5
    // -> if jmp goto L_0xc2830f5
    L_0xc28306a:;
    r14_2 = 0;
    xmm6 = _mm_setzero_si128();
    goto L_0xc2830f5;

    // 0xc283075..0xc283080: basic block 31
    // 0xc283075  nop [rax+rax]
    // -> if fallthrough goto L_0xc283080
    L_0xc283075:;

    // 0xc283080..0xc2830f5: basic block 32
    // 0xc283080  lea rbx,[rdi+r14]
    // 0xc283084  movups xmm0,[rbx+0x10]
    // 0xc283088  movups [rsi+r14+0x10],xmm0
    // 0xc28308e  mov rax,[rbx+0x20]
    // 0xc283092  mov [rsi+r14+0x20],rax
    // 0xc283097  mov eax,[rbx+0x28]
    // 0xc28309a  mov [rsi+r14+0x28],eax
    // 0xc28309f  lea rcx,[rsi+r14]
    // 0xc2830a3  add rcx,0x30
    // 0xc2830a7  lea rdx,[rdi+r14]
    // 0xc2830ab  add rdx,0x30
    // 0xc2830af  call 0xC280A80
    // 0xc2830b4  lea rcx,[rsi+r14]
    // 0xc2830b8  add rcx,0x48
    // 0xc2830bc  lea rdx,[rdi+r14]
    // 0xc2830c0  add rdx,0x48
    // 0xc2830c4  call 0xC280B90
    // 0xc2830c9  lea rcx,[rsi+r14]
    // 0xc2830cd  add rcx,0x60
    // 0xc2830d1  lea rdx,[rdi+r14]
    // 0xc2830d5  add rdx,0x60
    // 0xc2830d9  call 0xC280B90
    // 0xc2830de  mov rax,[rdi+r14+0x78]
    // 0xc2830e3  mov [rsi+r14+0x78],rax
    // 0xc2830e8  sub r14,0xFFFFFFFFFFFFFF80
    // 0xc2830ec  sub rbx,0xFFFFFFFFFFFFFF80
    // 0xc2830f0  cmp rbx,r12
    // 0xc2830f3  je short 0xC28314A
    // -> if ? == ? goto L_0xc28314a
    // -> if ? != ? goto L_0xc2830f5
    L_0xc283080:;
    do {
        rbx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) + r14_2);
        xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x10));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rsi) + r14_2 + 0x10), xmm0);
        void* rax_val = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rbx) + 0x20);
        *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi) + r14_2 + 0x20) = rax_val;
        std::uint32_t eax_val = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x28);
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rsi) + r14_2 + 0x28) = eax_val;
        rcx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi) + r14_2 + 0x30);
        void* rdx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) + r14_2 + 0x30);
        sub_c280a80(rcx, rdx);
        rcx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi) + r14_2 + 0x48);
        rdx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) + r14_2 + 0x48);
        sub_c280b90(rcx, rdx);
        rcx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi) + r14_2 + 0x60);
        rdx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) + r14_2 + 0x60);
        sub_c280b90(rcx, rdx);
        rax_val = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rdi) + r14_2 + 0x78);
        *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi) + r14_2 + 0x78) = rax_val;
        r14_2 -= 0x80;
        rbx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) - 0x80);
    } while (rbx != r12);
    goto L_0xc28314a;

    // 0xc2830f5..0xc283112: basic block 33
    // 0xc2830f5  movups xmm0,[rdi+r14]
    // 0xc2830fa  movups [rdi+r14],xmm6
    // 0xc2830ff  mov rbx,[rsi+r14+8]
    // 0xc283104  movups [rsi+r14],xmm0
    // 0xc283109  test rbx,rbx
    // 0xc28310c  je 0xC283080
    // -> if ? == 0 goto L_0xc283080
    // -> if ? != 0 goto L_0xc283112
    L_0xc2830f5:;
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<std::uintptr_t>(rdi) + r14_2));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rdi) + r14_2), xmm6);
    rbx = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi) + r14_2 + 8);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rsi) + r14_2), xmm0);
    if (rbx == nullptr) {
        goto L_0xc283080;
    }

    // 0xc283112..0xc28311c: basic block 34
    // 0xc283112  lock dec dword ptr [rbx+8]
    // 0xc283116  jne 0xC283080
    // -> if (Dec ?, ?) != 0 goto L_0xc283080
    // -> if (Dec ?, ?) == 0 goto L_0xc28311c
    L_0xc283112:;
    ref1 = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rbx) + 8);
    if (_InterlockedDecrement(ref1) != 0) {
        goto L_0xc283080;
    }

    // 0xc28311c..0xc283135: basic block 35
    // 0xc28311c  mov rax,[rbx]
    // 0xc28311f  mov rax,[rax]
    // 0xc283122  mov rcx,rbx
    // 0xc283125  call qword ptr [0xF99FFA0]
    // 0xc28312b  lock dec dword ptr [rbx+0xC]
    // 0xc28312f  jne 0xC283080
    // -> if (Dec ?, ?) != 0 goto L_0xc283080
    // -> if (Dec ?, ?) == 0 goto L_0xc283135
    L_0xc28311c:;
    {
        void* rax_val = *reinterpret_cast<void**>(rbx);
        void (*fn)(void*) = *reinterpret_cast<void (**)(void*)>(rax_val);
        fn(rbx);
        ref2 = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rbx) + 0xC);
        if (_InterlockedDecrement(ref2) != 0) {
            goto L_0xc283080;
        }
    }

    // 0xc283135..0xc28314a: basic block 36
    // 0xc283135  mov rax,[rbx]
    // 0xc283138  mov rax,[rax+8]
    // 0xc28313c  mov rcx,rbx
    // 0xc28313f  call qword ptr [0xF99FFA0]
    // 0xc283145  jmp 0xC283080
    // -> if jmp goto L_0xc283080
    L_0xc283135:;
    {
        void* rax_val = *reinterpret_cast<void**>(rbx);
        void (*fn)(void*) = *reinterpret_cast<void (**)(void*)>(reinterpret_cast<std::uintptr_t>(rax_val) + 8);
        fn(rbx);
        goto L_0xc283080;
    }

    // 0xc28314a..0xc283150: basic block 37
    // 0xc28314a  add rdi,0x10
    // 0xc28314e  jmp short 0xC283167
    // -> if jmp goto L_0xc283167
    L_0xc28314a:;
    rdi = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x10);
    goto L_0xc283167;

    // 0xc283150..0xc283167: basic block 38
    // 0xc283150  lea rax,[rdi+0x80]
    // 0xc283157  add rdi,0x70
    // 0xc28315b  cmp rdi,r12
    // 0xc28315e  mov rdi,rax
    // 0xc283161  je 0xC2834A1
    // -> if ? == ? goto L_0xc2834a1
    // -> if ? != ? goto L_0xc283167
    L_0xc283150:;
    rax = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x80);
    rdi = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x70);
    if (rdi == r12) {
        rdi = rax;
        goto L_0xc2834a1;
    }
    rdi = rax;

    // 0xc283167..0xc283178: basic block 39
    // 0xc283167  mov rcx,rdi
    // 0xc28316a  call 0xC27ED70
    // 0xc28316f  mov rbx,[rdi-8]
    // 0xc283173  test rbx,rbx
    // 0xc283176  je short 0xC283150
    // -> if ? == 0 goto L_0xc283150
    // -> if ? != 0 goto L_0xc283178
    L_0xc283167:;
    sub_c27ed70(rdi);
    rbx = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rdi) - 8);
    if (rbx == nullptr) {
        goto L_0xc283150;
    }

    // 0xc283178..0xc28317e: basic block 40
    // 0xc283178  lock dec dword ptr [rbx+8]
    // 0xc28317c  jne short 0xC283150
    // -> if (Dec ?, ?) != 0 goto L_0xc283150
    // -> if (Dec ?, ?) == 0 goto L_0xc28317e
    L_0xc283178:;
    ref1 = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rbx) + 8);
    if (_InterlockedDecrement(ref1) != 0) {
        goto L_0xc283150;
    }

    // 0xc28317e..0xc283193: basic block 41
    // 0xc28317e  mov rax,[rbx]
    // 0xc283181  mov rax,[rax]
    // 0xc283184  mov rcx,rbx
    // 0xc283187  call qword ptr [0xF99FFA0]
    // 0xc28318d  lock dec dword ptr [rbx+0xC]
    // 0xc283191  jne short 0xC283150
    // -> if (Dec ?, ?) != 0 goto L_0xc283150
    // -> if (Dec ?, ?) == 0 goto L_0xc283193
    L_0xc28317e:;
    {
        void* rax_val = *reinterpret_cast<void**>(rbx);
        void (*fn)(void*) = *reinterpret_cast<void (**)(void*)>(rax_val);
        fn(rbx);
        ref2 = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rbx) + 0xC);
        if (_InterlockedDecrement(ref2) != 0) {
            goto L_0xc283150;
        }
    }

    // 0xc283193..0xc2831a5: basic block 42
    // 0xc283193  mov rax,[rbx]
    // 0xc283196  mov rax,[rax+8]
    // 0xc28319a  mov rcx,rbx
    // 0xc28319d  call qword ptr [0xF99FFA0]
    // 0xc2831a3  jmp short 0xC283150
    // -> if jmp goto L_0xc283150
    L_0xc283193:;
    {
        void* rax_val = *reinterpret_cast<void**>(rbx);
        void (*fn)(void*) = *reinterpret_cast<void (**)(void*)>(reinterpret_cast<std::uintptr_t>(rax_val) + 8);
        fn(rbx);
        goto L_0xc283150;
    }

    // 0xc2831a5..0xc2831b1: basic block 43
    // 0xc2831a5  mov r12,rdi
    // 0xc2831a8  cmp r14,rbx
    // 0xc2831ab  je 0xC283263
    // -> if a1 == a2 goto L_0xc283263
    // -> if a1 != a2 goto L_0xc2831b1
    L_0xc2831a5:;
    r12 = rdi;
    if (r14 == pDstBuffer) {
        goto L_0xc283263;
    }

    // 0xc2831b1..0xc2831c0: basic block 44
    // 0xc2831b1  xorps xmm0,xmm0
    // 0xc2831b4  mov r12,rdi
    // 0xc2831b7  mov rax,r14
    // 0xc2831ba  nop [rax+rax]
    // -> if fallthrough goto L_0xc2831c0
    L_0xc2831b1:;
    xmm0 = _mm_setzero_si128();
    r12 = rdi;
    rax = r14;

    // 0xc2831c0..0xc283263: basic block 45
    // 0xc2831c0  movups [r12],xmm0
    // 0xc2831c5  mov rcx,[rax]
    // 0xc2831c8  mov [r12],rcx
    // 0xc2831cc  mov rcx,[rax+8]
    // 0xc2831d0  mov [r12+8],rcx
    // 0xc2831d5  movups [rax],xmm0
    // 0xc2831d8  movups xmm1,[rax+0x10]
    // 0xc2831dc  movups xmm2,[rax+0x1C]
    // 0xc2831e0  movups [r12+0x1C],xmm2
    // 0xc2831e6  movups [r12+0x10],xmm1
    // 0xc2831ec  mov rcx,[rax+0x40]
    // 0xc2831f0  mov qword ptr [rax+0x40],0
    // 0xc2831f8  movups xmm1,[rax+0x30]
    // 0xc2831fc  movups [rax+0x30],xmm0
    // 0xc283200  movups [r12+0x30],xmm1
    // 0xc283206  mov [r12+0x40],rcx
    // 0xc28320b  mov rcx,[rax+0x58]
    // 0xc28320f  mov qword ptr [rax+0x58],0
    // 0xc283217  movups xmm1,[rax+0x48]
    // 0xc28321b  movups [rax+0x48],xmm0
    // 0xc28321f  movups [r12+0x48],xmm1
    // 0xc283225  mov [r12+0x58],rcx
    // 0xc28322a  mov rcx,[rax+0x70]
    // 0xc28322e  mov qword ptr [rax+0x70],0
    // 0xc283236  movups xmm1,[rax+0x60]
    // 0xc28323a  movups [rax+0x60],xmm0
    // 0xc28323e  movups [r12+0x60],xmm1
    // 0xc283244  mov [r12+0x70],rcx
    // 0xc283249  mov rcx,[rax+0x78]
    // 0xc28324d  mov [r12+0x78],rcx
    // 0xc283252  sub r12,0xFFFFFFFFFFFFFF80
    // 0xc283256  sub rax,0xFFFFFFFFFFFFFF80
    // 0xc28325a  cmp rax,rbx
    // 0xc28325d  jne 0xC2831C0
    // -> if ? != a2 goto L_0xc2831c0
    // -> if ? == a2 goto L_0xc283263
    L_0xc2831c0:;
    do {
        _mm_storeu_si128(reinterpret_cast<__m128i*>(r12), xmm0);
        void* rcx_val = *reinterpret_cast<void**>(rax);
        *reinterpret_cast<void**>(r12) = rcx_val;
        rcx_val = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax) + 8);
        *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r12) + 8) = rcx_val;
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rax), xmm0);
        xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<std::uintptr_t>(rax) + 0x10));
        xmm2 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<std::uintptr_t>(rax) + 0x1C));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(r12) + 0x1C), xmm2);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(r12) + 0x10), xmm1);
        rcx_val = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax) + 0x40);
        *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax) + 0x40) = nullptr;
        xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<std::uintptr_t>(rax) + 0x30));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rax) + 0x30), xmm0);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(r12) + 0x30), xmm1);
        *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r12) + 0x40) = rcx_val;
        rcx_val = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax) + 0x58);
        *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax) + 0x58) = nullptr;
        xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<std::uintptr_t>(rax) + 0x48));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rax) + 0x48), xmm0);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(r12) + 0x48), xmm1);
        *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r12) + 0x58) = rcx_val;
        rcx_val = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax) + 0x70);
        *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax) + 0x70) = nullptr;
        xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<std::uintptr_t>(rax) + 0x60));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rax) + 0x60), xmm0);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(r12) + 0x60), xmm1);
        *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r12) + 0x70) = rcx_val;
        rcx_val = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax) + 0x78);
        *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r12) + 0x78) = rcx_val;
        r12 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r12) - 0x80);
        rax = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rax) - 0x80);
    } while (rax != pDstBuffer);
    goto L_0xc283263;

    // 0xc283263..0xc28326c: basic block 46
    // 0xc283263  cmp rsi,r14
    // 0xc283266  je 0xC283354
    // -> if a0 == a1 goto L_0xc283354
    // -> if a0 != a1 goto L_0xc28326c
    L_0xc283263:;
    if (rsi == r14) {
        goto L_0xc283354;
    }

    // 0xc28326c..0xc283277: basic block 47
    // 0xc28326c  xor r13d,r13d
    // 0xc28326f  xorps xmm6,xmm6
    // 0xc283272  jmp 0xC2832FA
    // -> if jmp goto L_0xc2832fa
    L_0xc28326c:;
    r13 = 0;
    xmm6 = _mm_setzero_si128();
    goto L_0xc2832fa;

    // 0xc283277..0xc283280: basic block 48
    // 0xc283277  nop [rax+rax]
    // -> if fallthrough goto L_0xc283280
    L_0xc283277:;

    // 0xc283280..0xc2832fa: basic block 49
    // 0xc283280  movups xmm0,[r14+r13-0x70]
    // 0xc283286  movups [rbx+r13-0x70],xmm0
    // 0xc28328c  mov rax,[r14+r13-0x60]
    // 0xc283291  mov [rbx+r13-0x60],rax
    // 0xc283296  mov eax,[r14+r13-0x58]
    // 0xc28329b  mov [rbx+r13-0x58],eax
    // 0xc2832a0  lea rcx,[rbx+r13]
    // 0xc2832a4  add rcx,0xFFFFFFFFFFFFFFB0
    // 0xc2832a8  lea rdx,[r14+r13]
    // 0xc2832ac  add rdx,0xFFFFFFFFFFFFFFB0
    // 0xc2832b0  call 0xC280A80
    // 0xc2832b5  lea rcx,[rbx+r13]
    // 0xc2832b9  add rcx,0xFFFFFFFFFFFFFFC8
    // 0xc2832bd  lea rdx,[r14+r13]
    // 0xc2832c1  add rdx,0xFFFFFFFFFFFFFFC8
    // 0xc2832c5  call 0xC280B90
    // 0xc2832ca  lea rcx,[rbx+r13]
    // 0xc2832ce  add rcx,0xFFFFFFFFFFFFFFE0
    // 0xc2832d2  lea rdx,[r14+r13]
    // 0xc2832d6  add rdx,0xFFFFFFFFFFFFFFE0
    // 0xc2832da  call 0xC280B90
    // 0xc2832df  mov rax,[r14+r13-8]
    // 0xc2832e4  mov [rbx+r13-8],rax
    // 0xc2832e9  lea rax,[r14+r13]
    // 0xc2832ed  add rax,0xFFFFFFFFFFFFFF80
    // 0xc2832f1  add r13,0xFFFFFFFFFFFFFF80
    // 0xc2832f5  cmp rax,rsi
    // 0xc2832f8  je short 0xC283354
    // -> if ? == a0 goto L_0xc283354
    // -> if ? != a0 goto L_0xc2832fa
    L_0xc283280:;
    do {
        std::uintptr_t base = r13 - 0x70;
        xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<std::uintptr_t>(r14) + base));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(pDstBuffer) + base), xmm0);
        void* rax_val = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r14) + base + 0x10);
        *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(pDstBuffer) + base + 0x10) = rax_val;
        std::uint32_t eax_val = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(r14) + base + 0x18);
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(pDstBuffer) + base + 0x18) = eax_val;
        rcx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(pDstBuffer) + r13 - 0x50);
        void* rdx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r14) + r13 - 0x50);
        sub_c280a80(rcx, rdx);
        rcx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(pDstBuffer) + r13 - 0x38);
        rdx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r14) + r13 - 0x38);
        sub_c280b90(rcx, rdx);
        rcx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(pDstBuffer) + r13 - 0x20);
        rdx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r14) + r13 - 0x20);
        sub_c280b90(rcx, rdx);
        rax_val = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r14) + r13 - 8);
        *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(pDstBuffer) + r13 - 8) = rax_val;
        rax = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r14) + r13);
        r13 -= 0x80;
    } while (rax != rsi);
    goto L_0xc283354;

    // 0xc2832fa..0xc28331a: basic block 50
    // 0xc2832fa  movups xmm0,[r14+r13-0x80]
    // 0xc283300  movups [r14+r13-0x80],xmm6
    // 0xc283306  mov r15,[rbx+r13-0x78]
    // 0xc28330b  movups [rbx+r13-0x80],xmm0
    // 0xc283311  test r15,r15
    // 0xc283314  je 0xC283280
    // -> if ? == 0 goto L_0xc283280
    // -> if ? != 0 goto L_0xc28331a
    L_0xc2832fa:;
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<std::uintptr_t>(r14) + r13 - 0x80));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(r14) + r13 - 0x80), xmm6);
    r15 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(pDstBuffer) + r13 - 0x78);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(pDstBuffer) + r13 - 0x80), xmm0);
    if (r15 == nullptr) {
        goto L_0xc283280;
    }

    // 0xc28331a..0xc283325: basic block 51
    // 0xc28331a  lock dec dword ptr [r15+8]
    // 0xc28331f  jne 0xC283280
    // -> if (Dec ?, ?) != 0 goto L_0xc283280
    // -> if (Dec ?, ?) == 0 goto L_0xc283325
    L_0xc28331a:;
    ref1 = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(r15) + 8);
    if (_InterlockedDecrement(ref1) != 0) {
        goto L_0xc283280;
    }

    // 0xc283325..0xc28333f: basic block 52
    // 0xc283325  mov rax,[r15]
    // 0xc283328  mov rax,[rax]
    // 0xc28332b  mov rcx,r15
    // 0xc28332e  call qword ptr [0xF99FFA0]
    // 0xc283334  lock dec dword ptr [r15+0xC]
    // 0xc283339  jne 0xC283280
    // -> if (Dec ?, ?) != 0 goto L_0xc283280
    // -> if (Dec ?, ?) == 0 goto L_0xc28333f
    L_0xc283325:;
    {
        void* rax_val = *reinterpret_cast<void**>(r15);
        void (*fn)(void*) = *reinterpret_cast<void (**)(void*)>(rax_val);
        fn(r15);
        ref2 = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(r15) + 0xC);
        if (_InterlockedDecrement(ref2) != 0) {
            goto L_0xc283280;
        }
    }

    // 0xc28333f..0xc283354: basic block 53
    // 0xc28333f  mov rax,[r15]
    // 0xc283342  mov rax,[rax+8]
    // 0xc283346  mov rcx,r15
    // 0xc283349  call qword ptr [0xF99FFA0]
    // 0xc28334f  jmp 0xC283280
    // -> if jmp goto L_0xc283280
    L_0xc28333f:;
    {
        void* rax_val = *reinterpret_cast<void**>(r15);
        void (*fn)(void*) = *reinterpret_cast<void (**)(void*)>(reinterpret_cast<std::uintptr_t>(rax_val) + 8);
        fn(r15);
        goto L_0xc283280;
    }

    // 0xc283354..0xc28335d: basic block 54
    // 0xc283354  cmp rdi,r12
    // 0xc283357  je 0xC2834A1
    // -> if ? == ? goto L_0xc2834a1
    // -> if ? != ? goto L_0xc28335d
    L_0xc283354:;
    if (rdi == r12) {
        goto L_0xc2834a1;
    }

    // 0xc28335d..0xc283368: basic block 55
    // 0xc28335d  xor r14d,r14d
    // 0xc283360  xorps xmm6,xmm6
    // 0xc283363  jmp 0xC2833E5
    // -> if jmp goto L_0xc2833e5
    L_0xc28335d:;
    r14_3 = 0;
    xmm6 = _mm_setzero_si128();
    goto L_0xc2833e5;

    // 0xc283368..0xc283370: basic block 56
    // 0xc283368  nop [rax+rax]
    // -> if fallthrough goto L_0xc283370
    L_0xc283368:;

    // 0xc283370..0xc2833e5: basic block 57
    // 0xc283370  lea rbx,[rdi+r14]
    // 0xc283374  movups xmm0,[rbx+0x10]
    // 0xc283378  movups [rsi+r14+0x10],xmm0
    // 0xc28337e  mov rax,[rbx+0x20]
    // 0xc283382  mov [rsi+r14+0x20],rax
    // 0xc283387  mov eax,[rbx+0x28]
    // 0xc28338a  mov [rsi+r14+0x28],eax
    // 0xc28338f  lea rcx,[rsi+r14]
    // 0xc283393  add rcx,0x30
    // 0xc283397  lea rdx,[rdi+r14]
    // 0xc28339b  add rdx,0x30
    // 0xc28339f  call 0xC280A80
    // 0xc2833a4  lea rcx,[rsi+r14]
    // 0xc2833a8  add rcx,0x48
    // 0xc2833ac  lea rdx,[rdi+r14]
    // 0xc2833b0  add rdx,0x48
    // 0xc2833b4  call 0xC280B90
    // 0xc2833b9  lea rcx,[rsi+r14]
    // 0xc2833bd  add rcx,0x60
    // 0xc2833c1  lea rdx,[rdi+r14]
    // 0xc2833c5  add rdx,0x60
    // 0xc2833c9  call 0xC280B90
    // 0xc2833ce  mov rax,[rdi+r14+0x78]
    // 0xc2833d3  mov [rsi+r14+0x78],rax
    // 0xc2833d8  sub r14,0xFFFFFFFFFFFFFF80
    // 0xc2833dc  sub rbx,0xFFFFFFFFFFFFFF80
    // 0xc2833e0  cmp rbx,r12
    // 0xc2833e3  je short 0xC28343A
    // -> if ? == ? goto L_0xc28343a
    // -> if ? != ? goto L_0xc2833e5
    L_0xc283370:;
    do {
        rbx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) + r14_3);
        xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x10));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rsi) + r14_3 + 0x10), xmm0);
        void* rax_val = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rbx) + 0x20);
        *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi) + r14_3 + 0x20) = rax_val;
        std::uint32_t eax_val = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x28);
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rsi) + r14_3 + 0x28) = eax_val;
        rcx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi) + r14_3 + 0x30);
        void* rdx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) + r14_3 + 0x30);
        sub_c280a80(rcx, rdx);
        rcx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi) + r14_3 + 0x48);
        rdx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) + r14_3 + 0x48);
        sub_c280b90(rcx, rdx);
        rcx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi) + r14_3 + 0x60);
        rdx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) + r14_3 + 0x60);
        sub_c280b90(rcx, rdx);
        rax_val = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rdi) + r14_3 + 0x78);
        *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi) + r14_3 + 0x78) = rax_val;
        r14_3 -= 0x80;
        rbx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) - 0x80);
    } while (rbx != r12);
    goto L_0xc28343a;

    // 0xc2833e5..0xc283402: basic block 58
    // 0xc2833e5  movups xmm0,[rdi+r14]
    // 0xc2833ea  movups [rdi+r14],xmm6
    // 0xc2833ef  mov rbx,[rsi+r14+8]
    // 0xc2833f4  movups [rsi+r14],xmm0
    // 0xc2833f9  test rbx,rbx
    // 0xc2833fc  je 0xC283370
    // -> if ? == 0 goto L_0xc283370
    // -> if ? != 0 goto L_0xc283402
    L_0xc2833e5:;
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<std::uintptr_t>(rdi) + r14_3));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rdi) + r14_3), xmm6);
    rbx = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi) + r14_3 + 8);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rsi) + r14_3), xmm0);
    if (rbx == nullptr) {
        goto L_0xc283370;
    }

    // 0xc283402..0xc28340c: basic block 59
    // 0xc283402  lock dec dword ptr [rbx+8]
    // 0xc283406  jne 0xC283370
    // -> if (Dec ?, ?) != 0 goto L_0xc283370
    // -> if (Dec ?, ?) == 0 goto L_0xc28340c
    L_0xc283402:;
    ref1 = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rbx) + 8);
    if (_InterlockedDecrement(ref1) != 0) {
        goto L_0xc283370;
    }

    // 0xc28340c..0xc283425: basic block 60
    // 0xc28340c  mov rax,[rbx]
    // 0xc28340f  mov rax,[rax]
    // 0xc283412  mov rcx,rbx
    // 0xc283415  call qword ptr [0xF99FFA0]
    // 0xc28341b  lock dec dword ptr [rbx+0xC]
    // 0xc28341f  jne 0xC283370
    // -> if (Dec ?, ?) != 0 goto L_0xc283370
    // -> if (Dec ?, ?) == 0 goto L_0xc283425
    L_0xc28340c:;
    {
        void* rax_val = *reinterpret_cast<void**>(rbx);
        void (*fn)(void*) = *reinterpret_cast<void (**)(void*)>(rax_val);
        fn(rbx);
        ref2 = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rbx) + 0xC);
        if (_InterlockedDecrement(ref2) != 0) {
            goto L_0xc283370;
        }
    }

    // 0xc283425..0xc28343a: basic block 61
    // 0xc283425  mov rax,[rbx]
    // 0xc283428  mov rax,[rax+8]
    // 0xc28342c  mov rcx,rbx
    // 0xc28342f  call qword ptr [0xF99FFA0]
    // 0xc283435  jmp 0xC283370
    // -> if jmp goto L_0xc283370
    L_0xc283425:;
    {
        void* rax_val = *reinterpret_cast<void**>(rbx);
        void (*fn)(void*) = *reinterpret_cast<void (**)(void*)>(reinterpret_cast<std::uintptr_t>(rax_val) + 8);
        fn(rbx);
        goto L_0xc283370;
    }

    // 0xc28343a..0xc283443: basic block 62
    // 0xc28343a  add rdi,0x10
    // 0xc28343e  add rsi,r14
    // 0xc283441  jmp short 0xC283463
    // -> if jmp goto L_0xc283463
    L_0xc28343a:;
    rdi = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x10);
    rsi = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi) + r14_3);
    goto L_0xc283463;

    // 0xc283443..0xc283450: basic block 63
    // 0xc283443  nop [rax+rax]
    // -> if fallthrough goto L_0xc283450
    L_0xc283443:;

    // 0xc283450..0xc283463: basic block 64
    // 0xc283450  lea rax,[rdi+0x80]
    // 0xc283457  add rdi,0x70
    // 0xc28345b  cmp rdi,r12
    // 0xc28345e  mov rdi,rax
    // 0xc283461  je short 0xC2834A1
    // -> if ? == ? goto L_0xc2834a1
    // -> if ? != ? goto L_0xc283463
    L_0xc283450:;
    rax = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x80);
    rdi = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x70);
    if (rdi == r12) {
        rdi = rax;
        goto L_0xc2834a1;
    }
    rdi = rax;

    // 0xc283463..0xc283474: basic block 65
    // 0xc283463  mov rcx,rdi
    // 0xc283466  call 0xC27ED70
    // 0xc28346b  mov rbx,[rdi-8]
    // 0xc28346f  test rbx,rbx
    // 0xc283472  je short 0xC283450
    // -> if ? == 0 goto L_0xc283450
    // -> if ? != 0 goto L_0xc283474
    L_0xc283463:;
    sub_c27ed70(rdi);
    rbx = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rdi) - 8);
    if (rbx == nullptr) {
        goto L_0xc283450;
    }

    // 0xc283474..0xc28347a: basic block 66
    // 0xc283474  lock dec dword ptr [rbx+8]
    // 0xc283478  jne short 0xC283450
    // -> if (Dec ?, ?) != 0 goto L_0xc283450
    // -> if (Dec ?, ?) == 0 goto L_0xc28347a
    L_0xc283474:;
    ref1 = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rbx) + 8);
    if (_InterlockedDecrement(ref1) != 0) {
        goto L_0xc283450;
    }

    // 0xc28347a..0xc28348f: basic block 67
    // 0xc28347a  mov rax,[rbx]
    // 0xc28347d  mov rax,[rax]
    // 0xc283480  mov rcx,rbx
    // 0xc283483  call qword ptr [0xF99FFA0]
    // 0xc283489  lock dec dword ptr [rbx+0xC]
    // 0xc28348d  jne short 0xC283450
    // -> if (Dec ?, ?) != 0 goto L_0xc283450
    // -> if (Dec ?, ?) == 0 goto L_0xc28348f
    L_0xc28347a:;
    {
        void* rax_val = *reinterpret_cast<void**>(rbx);
        void (*fn)(void*) = *reinterpret_cast<void (**)(void*)>(rax_val);
        fn(rbx);
        ref2 = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rbx) + 0xC);
        if (_InterlockedDecrement(ref2) != 0) {
            goto L_0xc283450;
        }
    }

    // 0xc28348f..0xc2834a1: basic block 68
    // 0xc28348f  mov rax,[rbx]
    // 0xc283492  mov rax,[rax+8]
    // 0xc283496  mov rcx,rbx
    // 0xc283499  call qword ptr [0xF99FFA0]
    // 0xc28349f  jmp short 0xC283450
    // -> if jmp goto L_0xc283450
    L_0xc28348f:;
    {
        void* rax_val = *reinterpret_cast<void**>(rbx);
        void (*fn)(void*) = *reinterpret_cast<void (**)(void*)>(reinterpret_cast<std::uintptr_t>(rax_val) + 8);
        fn(rbx);
        goto L_0xc283450;
    }

    // 0xc2834a1..0xc2834a4: basic block 69
    // 0xc2834a1  mov rbx,rsi
    // -> if fallthrough goto L_0xc2834a4
    L_0xc2834a1:;
    pDstBuffer = rsi;

    // 0xc2834a4..0xc2834bc: basic block 70
    // 0xc2834a4  mov rax,rbx
    // 0xc2834a7  movaps xmm6,[rsp+0x20]
    // 0xc2834ac  add rsp,0x30
    // 0xc2834b0  pop rbx
    // 0xc2834b1  pop rdi
    // 0xc2834b2  pop rsi
    // 0xc2834b3  pop r12
    // 0xc2834b5  pop r13
    // 0xc2834b7  pop r14
    // 0xc2834b9  pop r15
    // 0xc2834bb  ret
    // -> (fall-through / ret / end)
    L_0xc2834a4:;
    return reinterpret_cast<uintptr_t>(pDstBuffer);
} // uintptr_t sub_c282db0(...)
} // namespace native::helpers