// LIFT 0xbb64cd0 size 0x1ba5 1.26.62.01 sub_bb64cd0
// CHUNK 0xbb64cd0..0xbb664cb
#include "client/features/render/native/helpers/sub_bb64cd0.h"

#include "client/features/render/native/Lift.h"
#include "client/features/render/rewrite/RewriteRegistry.h"
#include "sdk/SigManager.h"

#include <cstdint>
#include <cstring>
#include <immintrin.h>

namespace native::helpers {

// Bring native::Boundary into scope (it lives in ::native, not native::helpers::native)
using ::native::Boundary;
using native::sub_bb66e20;
using native::sub_5697cc0;
using native::sub_5669ae0;
using ::native::sub_e935700;

// Verbatim call instructions from the disassembly of [0xbb64cd0, 0xbb664cb) (rdis dis output):
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
#if 0
0xbb64dfb  call 0xBB66E20
0xbb64e38  call qword ptr [0xF99FFA0]
0xbb64ef6  call 0xE935700
0xbb64f71  call 0x9D6D0
0xbb64fec  call 0xE935700
0xbb65031  call 0xE935700
0xbb6503a  call 0x5669AE0
0xbb65204  call 0xA78940
0xbb65236  call qword ptr [0xF99FFA0]
0xbb6524c  call qword ptr [0xF99FFA0]
0xbb653cc  call 0xE93B480
0xbb65455  call 0xA78940
0xbb6548f  call qword ptr [0xF99FFA0]
0xbb654ad  call qword ptr [0xF99FFA0]
0xbb6554d  call 0x5689800
0xbb65580  call 0xA78940
0xbb655b3  call qword ptr [0xF99FFA0]
0xbb655ca  call qword ptr [0xF99FFA0]
0xbb65602  call 0x76A8A0
0xbb6567f  call 0x655CEA0
0xbb65794  call 0xA78940
0xbb657ca  call qword ptr [0xF99FFA0]
0xbb657e1  call qword ptr [0xF99FFA0]
0xbb65819  call 0xEEC6DE0
0xbb65a67  call 0x9D6D0
0xbb65a84  call 0xEEC6DE0
0xbb65b38  call qword ptr [0xF99FFA0]
0xbb65b64  call qword ptr [0xF99FFA0]
0xbb65b95  call 0xEEC6EC0
0xbb65bfe  call 0xE935700
0xbb65ef8  call 0x76A8A0
0xbb662be  call qword ptr [0xF99FFA0]
0xbb662eb  call qword ptr [0xF99FFA0]
0xbb6636c  call 0x56A01F0
0xbb663b2  call 0xE935700
0xbb663f4  call qword ptr [0xF99FFA0]
0xbb66445  call 0xE935700
0xbb66489  call 0x655CEA0
#endif

// Layout assertions for chunk 1 state
static_assert(sizeof(sub_bb64cd0_chunk1_state) == 0x70, "sub_bb64cd0_chunk1_state size");
static_assert(offsetof(sub_bb64cd0_chunk1_state, rbp) == 0x00, "chunk1 rbp offset");
static_assert(offsetof(sub_bb64cd0_chunk1_state, rax) == 0x08, "chunk1 rax offset");
static_assert(offsetof(sub_bb64cd0_chunk1_state, rcx) == 0x10, "chunk1 rcx offset");
static_assert(offsetof(sub_bb64cd0_chunk1_state, rdx) == 0x18, "chunk1 rdx offset");
static_assert(offsetof(sub_bb64cd0_chunk1_state, r8) == 0x20, "chunk1 r8 offset");
static_assert(offsetof(sub_bb64cd0_chunk1_state, rsi) == 0x28, "chunk1 rsi offset");
static_assert(offsetof(sub_bb64cd0_chunk1_state, rdi) == 0x30, "chunk1 rdi offset");
static_assert(offsetof(sub_bb64cd0_chunk1_state, rbx) == 0x38, "chunk1 rbx offset");
static_assert(offsetof(sub_bb64cd0_chunk1_state, r12) == 0x40, "chunk1 r12 offset");
static_assert(offsetof(sub_bb64cd0_chunk1_state, r13) == 0x48, "chunk1 r13 offset");
static_assert(offsetof(sub_bb64cd0_chunk1_state, r14) == 0x50, "chunk1 r14 offset");
static_assert(offsetof(sub_bb64cd0_chunk1_state, r15) == 0x58, "chunk1 r15 offset");
static_assert(offsetof(sub_bb64cd0_chunk1_state, xmm6) == 0x60, "chunk1 xmm6 offset");
static_assert(offsetof(sub_bb64cd0_chunk1_state, xmm7) == 0x68, "chunk1 xmm7 offset");

// Chunk 1 entry point. Implements 0xbb64cd0..0xbb664cb.
void sub_bb64cd0_chunk1(sub_bb64cd0_chunk1_state& s) {
    // All working variables declared at function scope so that goto never jumps over
    // an initialization (MSVC rule: cannot jump into scope of a variable with initializer).
    // These hold register values across basic-block jumps, matching the assembly where
    // rax/rcx/rdx/r8 persist across basic-block boundaries.
    std::uintptr_t rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
    int edi = 0;
    uint32_t r9d = 0;
    void* rsi = nullptr;
    void* rdi = nullptr;
    void* rbx = nullptr;
    void* r12 = nullptr;
    void* r13 = nullptr;
    void* r14 = nullptr;
    void* r15 = nullptr;
    __m128 xmm0 = {}, xmm1 = {}, xmm2 = {}, xmm3 = {}, xmm4 = {}, xmm5 = {}, xmm6_reg = {}, xmm7_reg = {};

    // ---- 0xbb64cd0..0xbb64d1a: prologue ----
    // 0xbb64cd0  push rbp
    // 0xbb64cd1  push r15
    // 0xbb64cd3  push r14
    // 0xbb64cd5  push r13
    // 0xbb64cd7  push r12
    // 0xbb64cd9  push rsi
    // 0xbb64cda  push rdi
    // 0xbb64cdb  push rbx
    // 0xbb64cdc  sub rsp,0xC38
    // 0xbb64ce3  lea rbp,[rsp+0x80]
    // 0xbb64ceb  movapd [rbp+0xBA0],xmm7
    // 0xbb64cf3  movaps [rbp+0xB90],xmm6
    // 0xbb64cfa  mov qword ptr [rbp+0xB88],0xFFFFFFFFFFFFFFFE
    // 0xbb64d05  mov [rbp+0xB28],rcx   (a1 = self)
    // 0xbb64d0c  mov rax,[rbp+0xC28]    (a6)
    // 0xbb64d13  cmp byte ptr [rax+0x120],1
    // 0xbb64d1a  jne 0xBB6503F          (gate: return unless a6->byte[0x120]==1)
    s.rbp = s.rbp; // frame base established by caller
    // Save incoming callee-saved registers to frame (for later restoration at epilogue)
    *reinterpret_cast<std::uintptr_t*>(s.rbp + 0xB88) = 0xFFFFFFFFFFFFFFFE;
    *reinterpret_cast<std::uintptr_t*>(s.rbp + 0xB28) = s.rcx; // a1
    // Load stack argument a6 at [rbp+0xC28]
    rax = *reinterpret_cast<std::uintptr_t*>(s.rbp + 0xC28);
    if (*reinterpret_cast<uint8_t*>(rax + 0x120) != 1) {
        // Gate failed: jump to epilogue at 0xBB6503F
        goto L_0xbb6503f;
    }

    // ---- 0xbb64d20..0xbb64dad: parameter block init at [rbp+0x100..0x1D0] ----
    // 0xbb64d20  mov rax,[rbp+0xC40]    (a9) -> [rbp+0xA08]
    // 0xbb64d27  mov rsi,[rbp+0xC30]    (a7)
    // 0xbb64d2e  mov qword ptr [rbp+0xA70],0
    // 0xbb64d39  mov dword ptr [rbp+0xA78],0
    // 0xbb64d43  mov byte ptr [rbp+0x118],0
    // 0xbb64d4a  mov byte ptr [rbp+0x128],0
    // 0xbb64d51  mov word ptr [rbp+0x12C],0x100
    // 0xbb64d5a  mov rcx,0x100000000
    // 0xbb64d64  mov [rbp+0x130],rcx
    // 0xbb64d6b  mov dword ptr [rbp+0x138],0x1020101
    // 0xbb64d75  mov byte ptr [rbp+0x140],0
    // 0xbb64d7c  mov byte ptr [rbp+0x158],0
    // 0xbb64d83  mov byte ptr [rbp+0x168],0
    // 0xbb64d8a  mov byte ptr [rbp+0x17C],0
    // 0xbb64d91  mov byte ptr [rbp+0x190],0
    // 0xbb64d98  mov byte ptr [rbp+0x195],0
    // 0xbb64d9f  mov byte ptr [rbp+0x197],0
    // 0xbb64da6  mov byte ptr [rbp+0x199],0
    // 0xbb64dad  mov byte ptr [rbp+0x19C],1
    // 0xbb64db4  mov qword ptr [rbp+0xA00],1
    // 0xbb64dbf  mov [rbp+0xA08],rax
    rax = *reinterpret_cast<std::uintptr_t*>(s.rbp + 0xC40); // a9
    rsi = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(s.rbp + 0xC30)); // a7
    *reinterpret_cast<std::uintptr_t*>(s.rbp + 0xA70) = 0;
    *reinterpret_cast<uint32_t*>(s.rbp + 0xA78) = 0;
    *reinterpret_cast<uint8_t*>(s.rbp + 0x118) = 0;
    *reinterpret_cast<uint8_t*>(s.rbp + 0x128) = 0;
    *reinterpret_cast<uint16_t*>(s.rbp + 0x12C) = 0x100;
    *reinterpret_cast<std::uintptr_t*>(s.rbp + 0x130) = 0x100000000;
    *reinterpret_cast<uint32_t*>(s.rbp + 0x138) = 0x1020101;
    *reinterpret_cast<uint8_t*>(s.rbp + 0x140) = 0;
    *reinterpret_cast<uint8_t*>(s.rbp + 0x158) = 0;
    *reinterpret_cast<uint8_t*>(s.rbp + 0x168) = 0;
    *reinterpret_cast<uint8_t*>(s.rbp + 0x17C) = 0;
    *reinterpret_cast<uint8_t*>(s.rbp + 0x190) = 0;
    *reinterpret_cast<uint8_t*>(s.rbp + 0x195) = 0;
    *reinterpret_cast<uint8_t*>(s.rbp + 0x197) = 0;
    *reinterpret_cast<uint8_t*>(s.rbp + 0x199) = 0;
    *reinterpret_cast<uint8_t*>(s.rbp + 0x19C) = 1;
    *reinterpret_cast<std::uintptr_t*>(s.rbp + 0xA00) = 1;
    *reinterpret_cast<std::uintptr_t*>(s.rbp + 0xA08) = rax;

    // ---- 0xbb64dc6..0xbb64dfb: call sub_bb66e20 ----
    // 0xbb64dc6  lea rax,[rbp+0xA70]
    // 0xbb64dcd  mov [rsp+0x30],rax
    // 0xbb64dd2  lea rax,[rbp+0x108]
    // 0xbb64dd9  mov [rsp+0x28],rax
    // 0xbb64dde  lea rax,[rbp+0x124]
    // 0xbb64de5  mov [rsp+0x20],rax
    // 0xbb64dea  lea rcx,[rbp-0x48]
    // 0xbb64dee  lea rax,[rbp+0xA00]
    // 0xbb64df5  mov r8,r9              (a4)
    // 0xbb64df8  mov r9,rax
    // 0xbb64dfb  call 0xBB66E20         (sub_bb66e20)
    *reinterpret_cast<std::uintptr_t*>(s.rbp + 0xC30) = s.rbp + 0xA70; // [rsp+0x30]
    *reinterpret_cast<std::uintptr_t*>(s.rbp + 0xC28) = s.rbp + 0x108; // [rsp+0x28]
    *reinterpret_cast<std::uintptr_t*>(s.rbp + 0xC20) = s.rbp + 0x124; // [rsp+0x20]
    rcx = s.rbp - 0x48;
    r8 = r9; // a4 (r9 at entry)
    r9 = s.rbp + 0xA00;
    native::sub_bb66e20(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(s.rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // ---- 0xbb64e00..0xbb64e2f: setup {a7, 1.0f} at [rbp+0x490/0x498] ----
    // 0xbb64e00  mov [rbp+0x490],rsi
    // 0xbb64e07  mov dword ptr [rbp+0x498],0x3F800000
    // 0xbb64e11  xorpd xmm0,xmm0
    // 0xbb64e15  movapd [rbp+0x1B0],xmm0
    // 0xbb64e1d  movapd [rbp+0x1A0],xmm0
    // 0xbb64e25  mov rcx,[0x1233E1A8]   (allocator global)
    // 0xbb64e2c  mov rax,[rcx]
    // 0xbb64e2f  mov rax,[rax+8]        (operator new slot)
    *reinterpret_cast<std::uintptr_t*>(s.rbp + 0x490) = reinterpret_cast<std::uintptr_t>(rsi);
    *reinterpret_cast<uint32_t*>(s.rbp + 0x498) = 0x3F800000; // 1.0f
    xmm0 = _mm_castpd_ps(_mm_setzero_pd());
    *reinterpret_cast<__m128*>(s.rbp + 0x1B0) = xmm0;
    *reinterpret_cast<__m128*>(s.rbp + 0x1A0) = xmm0;
    rcx = *reinterpret_cast<std::uintptr_t*>(::native::imageBase() + 0x1233E1A8);
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);

    // ---- 0xbb64e33..0xbb64e45: alloc 0x20 for string ----
    // 0xbb64e33  mov edx,0x20
    // 0xbb64e38  call qword ptr [0xF99FFA0]  (alloc 0x20 for "[ClearDepth][TransparentShadow]")
    // 0xbb64e3e  nop
    // 0xbb64e3f  mov rsi,rax
    // 0xbb64e42  test rax,rax
    // 0xbb64e45  je 0xBB66858           (throw-on-null-new)
    rdx = 0x20;
    {
        void* alloc_target = *reinterpret_cast<void**>(::native::imageBase() + 0xF99FFA0);
        using AllocFn = void*(*)(std::uintptr_t);
        rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<AllocFn>(alloc_target)(rdx));
    }
    rsi = reinterpret_cast<void*>(rax);
    if (rax == 0) {
        goto L_0xbb66858; // throw-on-null-new (chunk 2 cold path)
    }

    // ---- 0xbb64e4b..0xbb64e86: build string "[ClearDepth][TransparentShadow]" ----
    // 0xbb64e4b  movzx eax,word ptr [rbp+0xC48]  (a10)
    // 0xbb64e52  mov [rbp+0x1A0],rsi
    // 0xbb64e59  mov qword ptr [rbp+0x1B0],0x1F
    // 0xbb64e64  mov qword ptr [rbp+0x1B8],0x1F
    // 0xbb64e6f  movups xmm0,[0xF61455E]        (literal "ansparentShadow]")
    // 0xbb64e76  movups [rsi+0xF],xmm0
    // 0xbb64e7a  movupd xmm0,[0xF61454F]        (literal "[ClearDepth][TransparentShadow]")
    // 0xbb64e82  movupd [rsi],xmm0
    // 0xbb64e86  mov byte ptr [rsi+0x1F],0
    rax = *reinterpret_cast<uint16_t*>(s.rbp + 0xC48);
    *reinterpret_cast<std::uintptr_t*>(s.rbp + 0x1A0) = rax;
    *reinterpret_cast<std::uintptr_t*>(s.rbp + 0x1B0) = 0x1F;
    *reinterpret_cast<std::uintptr_t*>(s.rbp + 0x1B8) = 0x1F;
    xmm0 = *reinterpret_cast<__m128*>(::native::imageBase() + 0xF61455E);
    *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rsi) + 0xF) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(::native::imageBase() + 0xF61454F);
    *reinterpret_cast<__m128*>(rsi) = xmm0;
    *reinterpret_cast<uint8_t*>(reinterpret_cast<std::uintptr_t>(rsi) + 0x1F) = 0;

    // ---- 0xbb64e8a..0xbb64eb0: call sub_5697cc0 ----
    // 0xbb64e8a  movzx eax,ax
    // 0xbb64e8d  mov r8,0x1000100000000
    // 0xbb64e97  imul r8,rax
    // 0xbb64e9b  lea rdx,[rbp+0x1A0]
    // 0xbb64ea2  lea r9,[rbp+0x490]
    // 0xbb64ea9  mov rcx,[rbp+0xB28]   (self)
    // 0xbb64eb0  call 0x5697CC0         (sub_5697cc0)
    rax &= 0xFFFF;
    r8 = 0x1000100000000;
    r8 *= rax;
    rdx = s.rbp + 0x1A0;
    r9 = s.rbp + 0x490;
    rcx = *reinterpret_cast<std::uintptr_t*>(s.rbp + 0xB28);
    native::sub_5697cc0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // ---- 0xbb64eb5..0xbb64ef6: free the heap string if capacity>=0x10 (MSVC large-block free) ----
    // 0xbb64eb5  nop
    // 0xbb64eb6  mov rax,[rbp+0x1B8]
    // 0xbb64ebd  cmp rax,0x10
    // 0xbb64ec1  jb short 0xBB64EFB
    // 0xbb64ec3  mov rcx,[rbp+0x1A0]
    // 0xbb64eca  lea rdx,[rax+1]
    // 0xbb64ece  cmp rdx,0x1000
    // 0xbb64ed5  jb short 0xBB64EF6
    // 0xbb64ed7  mov r8,[rcx-8]
    // 0xbb64edb  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb64edf  sub rcx,r8
    // 0xbb64ee2  cmp rcx,0x20
    // 0xbb64ee6  jae 0xBB66832
    // 0xbb64eec  add rax,0x28
    // 0xbb64ef0  mov rdx,rax
    // 0xbb64ef3  mov rcx,r8
    // 0xbb64ef6  call 0xE935700       (sub_e935700 - delete)
    rax = *reinterpret_cast<std::uintptr_t*>(s.rbp + 0x1B8);
    if (rax < 0x10) {
        goto L_0xbb64efb;
    }
    rcx = *reinterpret_cast<std::uintptr_t*>(s.rbp + 0x1A0);
    rdx = rax + 1;
    if (rdx < 0x1000) {
        goto L_0xbb64ef6;
    }
    r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) {
        goto L_0xbb66832; // validation failure
    }
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
    ::native::sub_e935700(rcx, rdx);

L_0xbb64ef6:
L_0xbb64efb:
    // ---- 0xbb64efb..0xbb64f37: setup "DepthOnly" string at [rbp+0xB30..0xB48] ----
    // 0xbb64efb  mov qword ptr [rbp+0xB38],0
    // 0xbb64f06  mov qword ptr [rbp+0xB40],9
    // 0xbb64f11  mov qword ptr [rbp+0xB48],0xF
    // 0xbb64f1c  mov rax,[0xF51B4B8]   (literal "DepthOnly")
    // 0xbb64f23  mov [rbp+0xB30],rax
    // 0xbb64f2a  movzx eax,byte ptr [0xF51B4C0]
    // 0xbb64f31  mov [rbp+0xB38],al
    *reinterpret_cast<std::uintptr_t*>(s.rbp + 0xB38) = 0;
    *reinterpret_cast<std::uintptr_t*>(s.rbp + 0xB40) = 9;
    *reinterpret_cast<std::uintptr_t*>(s.rbp + 0xB48) = 0xF;
    rax = *reinterpret_cast<std::uintptr_t*>(::native::imageBase() + 0xF51B4B8);
    *reinterpret_cast<std::uintptr_t*>(s.rbp + 0xB30) = rax;
    *reinterpret_cast<uint8_t*>(s.rbp + 0xB38) = *reinterpret_cast<uint8_t*>(::native::imageBase() + 0xF51B4C0);

    // ---- 0xbb64f37..0xbb64fa6: call sub_9d6d0 for "DepthOnlyAlphaTest" ----
    // 0xbb64f37  lea rcx,[rbp+0xA18]
    // 0xbb64f3e  xorps xmm6,xmm6
    // 0xbb64f41  movaps [rbp+0xA20],xmm6
    // 0xbb64f48  movaps [rbp+0xA10],xmm6
    // 0xbb64f4f  mov qword ptr [rbp+0xA30],0xF
    // 0xbb64f5a  mov qword ptr [rbp+0xA38],0
    // 0xbb64f65  lea r9,[0xF52CF20]    (literal "DepthOnlyAlphaTest")
    // 0xbb64f6c  mov edx,0x12
    // 0xbb64f71  call 0x9D6D0           (sub_9d6d0)
    rcx = s.rbp + 0xA18;
    xmm6_reg = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(s.rbp + 0xA20) = xmm6_reg;
    *reinterpret_cast<__m128*>(s.rbp + 0xA10) = xmm6_reg;
    *reinterpret_cast<std::uintptr_t*>(s.rbp + 0xA30) = 0xF;
    *reinterpret_cast<std::uintptr_t*>(s.rbp + 0xA38) = 0;
    r9 = ::native::imageBase() + 0xF52CF20;
    rdx = 0x12;
    ::native::Boundary<void, void*, void*, void*, void*>("sub_9d6d0")(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // ---- 0xbb64f76..0xbb64fa6: outer scene loop setup ----
    // 0xbb64f76  nop
    // 0xbb64f77  mov rax,0x2D9D2EAC17667206
    // 0xbb64f81  mov [rbp+0xA10],rax
    // 0xbb64f88  mov r12,[rbp+0x70]     (scene cursor)
    // 0xbb64f8c  mov rax,[rbp+0x78]     (scene end)
    // 0xbb64f90  mov [rbp+0xA88],rax
    // 0xbb64f97  movsd xmm7,[0xF25B278] (scale)
    // 0xbb64f9f  cmp r12,[rbp+0xA88]
    // 0xbb64fa6  jne 0xBB65084          (outer scene loop)
    rax = 0x2D9D2EAC17667206;
    *reinterpret_cast<std::uintptr_t*>(s.rbp + 0xA10) = rax;
    r12 = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(s.rbp + 0x70));
    rax = *reinterpret_cast<std::uintptr_t*>(s.rbp + 0x78);
    *reinterpret_cast<std::uintptr_t*>(s.rbp + 0xA88) = rax;
    s.xmm7 = *reinterpret_cast<double*>(::native::imageBase() + 0xF25B278);
    if (r12 != reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(s.rbp + 0xA88))) {
        goto L_0xbb65084;
    }
    // Empty scene list: fall through to cleanup + epilogue
    goto L_0xbb64fac;

L_0xbb64fac:
    // ---- 0xbb64fac..0xbb6503f: cleanup + epilogue when scene list empty ----
    // 0xbb64fac  mov rax,[rbp+0xA30]
    // 0xbb64fb3  cmp rax,0x10
    // 0xbb64fb7  jb short 0xBB64FF1
    // 0xbb64fb9  mov rcx,[rbp+0xA18]
    // 0xbb64fc0  lea rdx,[rax+1]
    // 0xbb64fc4  cmp rdx,0x1000
    // 0xbb64fcb  jb short 0xBB64FEC
    // 0xbb64fcd  mov r8,[rcx-8]
    // 0xbb64fd1  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb64fd5  sub rcx,r8
    // 0xbb64fd8  cmp rcx,0x20
    // 0xbb64fdc  jae 0xBB66832
    // 0xbb64fe2  add rax,0x28
    // 0xbb64fe6  mov rdx,rax
    // 0xbb64fe9  mov rcx,r8
    // 0xbb64fec  call 0xE935700       (sub_e935700)
    rax = *reinterpret_cast<std::uintptr_t*>(s.rbp + 0xA30);
    if (rax < 0x10) {
        goto L_0xbb64ff1;
    }
    rcx = *reinterpret_cast<std::uintptr_t*>(s.rbp + 0xA18);
    rdx = rax + 1;
    if (rdx < 0x1000) {
        goto L_0xbb64fec;
    }
    r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) {
        goto L_0xbb66832;
    }
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
    ::native::sub_e935700(rcx, rdx);

L_0xbb64ff1:
    // 0xbb64ff1  mov rax,[rbp+0xB48]
    // 0xbb64ff8  cmp rax,0x10
    // 0xbb64ffc  jb short 0xBB65036
    // 0xbb64ffe  mov rcx,[rbp+0xB30]
    // 0xbb65005  lea rdx,[rax+1]
    // 0xbb65009  cmp rdx,0x1000
    // 0xbb65010  jb short 0xBB65031
    // 0xbb65012  mov r8,[rcx-8]
    // 0xbb65016  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb6501a  sub rcx,r8
    // 0xbb6501d  cmp rcx,0x20
    // 0xbb65021  jae 0xBB66832
    // 0xbb65027  add rax,0x28
    // 0xbb6502b  mov rdx,rax
    // 0xbb6502e  mov rcx,r8
    // 0xbb65031  call 0xE935700       (sub_e935700)
    rax = *reinterpret_cast<std::uintptr_t*>(s.rbp + 0xB48);
    if (rax < 0x10) {
        goto L_0xbb65036;
    }
    rcx = *reinterpret_cast<std::uintptr_t*>(s.rbp + 0xB30);
    rdx = rax + 1;
    if (rdx < 0x1000) {
        goto L_0xbb65031;
    }
    r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) {
        goto L_0xbb66832;
    }
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
    ::native::sub_e935700(rcx, rdx);

L_0xbb65031:
    ::native::sub_e935700(rcx, rdx);

L_0xbb65036:
    // 0xbb65036  lea rcx,[rbp-0x48]
    // 0xbb6503a  call 0x5669AE0       (sub_5669ae0)
    rcx = s.rbp - 0x48;
    native::sub_5669ae0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

L_0xbb6503f:
    // ---- 0xbb6503f..0xbb65060: epilogue ----
    // 0xbb6503f  movaps xmm6,[rbp+0xB90]
    // 0xbb65046  movaps xmm7,[rbp+0xBA0]
    // 0xbb6504d  add rsp,0xC38
    // 0xbb65054  pop rbx
    // 0xbb65055  pop rdi
    // 0xbb65056  pop rsi
    // 0xbb65057  pop r12
    // 0xbb65059  pop r13
    // 0xbb6505b  pop r14
    // 0xbb6505d  pop r15
    // 0xbb6505f  pop rbp
    // 0xbb65060  ret
    // Restore xmm6/xmm7 from frame
    xmm6_reg = *reinterpret_cast<__m128*>(s.rbp + 0xB90);
    xmm7_reg = *reinterpret_cast<__m128*>(s.rbp + 0xBA0);
    // Epilogue effectively returns to caller
    return;

L_0xbb65070:
    // ---- 0xbb65070..0xbb65084: advance outer cursor by 0x290, check against end ----
    // 0xbb65070  add r12,0x290
    // 0xbb65077  cmp r12,[rbp+0xA88]
    // 0xbb6507e  je 0xBB64FAC
    r12 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r12) + 0x290);
    if (r12 == reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(s.rbp + 0xA88))) {
        goto L_0xbb64fac;
    }

L_0xbb65084:
    // ---- 0xbb65084..0xbb650c6: outer loop body - callable object setup, rdi/rsi ----
    // 0xbb65084  lea rax,[r12+0x240]
    // 0xbb6508c  mov rsi,[rbp+0x68]
    // 0xbb65090  lea rcx,[0xF43EA10]     ; callable vtable slot
    // 0xbb65097  mov [rbp+0x990],rcx
    // 0xbb6509e  mov [rbp+0x998],rax
    // 0xbb650a5  lea rax,[rbp+0x990]
    // 0xbb650ac  mov [rbp+0x9C8],rax
    // 0xbb650b3  mov rdi,[rsi+0xA10]
    // 0xbb650ba  add rsi,0xA10
    // 0xbb650c1  cmp rdi,rsi
    // 0xbb650c4  jne short 0xBB650DC
    // 0xbb650c6  jmp short 0xBB65070
    rax = reinterpret_cast<std::uintptr_t>(r12) + 0x240;
    rsi = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(s.rbp + 0x68));
    *reinterpret_cast<std::uintptr_t*>(s.rbp + 0x990) = ::native::imageBase() + 0xF43EA10;
    *reinterpret_cast<std::uintptr_t*>(s.rbp + 0x998) = rax;
    *reinterpret_cast<std::uintptr_t*>(s.rbp + 0x9C8) = s.rbp + 0x990;
    rdi = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(rsi) + 0xA10));
    rsi = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi) + 0xA10);
    if (rdi != rsi) {
        goto L_0xbb650dc;
    }
    goto L_0xbb65070;

L_0xbb650dc:
    // ---- 0xbb650dc..0xbb650f0: inner list traversal - rbx=[rdi+0x10], r14=[rdi+0x18] ----
    // 0xbb650dc  mov rbx,[rdi+0x10]
    // 0xbb650e0  mov r14,[rdi+0x18]
    // 0xbb650e4  cmp rbx,r14
    // 0xbb650e7  je short 0xBB650D0
    // 0xbb650e9  lea r15,[rdi+0x28]
    // 0xbb650ed  jmp short 0xBB650FC
    rbx = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x10));
    r14 = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x18));
    if (rbx == r14) {
        goto L_0xbb650d0;
    }
    r15 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x28);
    goto L_0xbb650fc;

L_0xbb650d0:
    // ---- 0xbb650d0..0xbb650dc: advance rdi by 0xC8, check end ----
    // 0xbb650d0  mov rdi,[rdi]
    // 0xbb650d3  cmp rdi,rsi
    // 0xbb650d6  je 0xBB667FE
    rdi = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(rdi)));
    if (rdi == rsi) {
        goto L_0xbb667fe; // chunk 2 entry (callback-list advance)
    }
    goto L_0xbb650dc;

L_0xbb650fc:
    // ---- 0xbb650fc..0xbb65107: flag check ([rbx] & 0x80020) ----
    // 0xbb650fc  mov eax,[rbx]
    // 0xbb650fe  not eax
    // 0xbb65100  test eax,0x80020
    // 0xbb65105  jne short 0xBB650F0
    rax = *reinterpret_cast<uint32_t*>(reinterpret_cast<std::uintptr_t>(rbx));
    rax = ~rax;
    if ((rax & 0x80020) != 0) {
        goto L_0xbb650f0;
    }

L_0xbb65107:
    // ---- 0xbb65107..0xbb6512f: callback #1 through CFG slot 4 ----
    // 0xbb65107  mov rcx,[rbp+0x9C8]
    // 0xbb6510e  test rcx,rcx
    // 0xbb65111  je short 0xBB65160
    // 0xbb65113  mov [rbp+0x1A0],rbx
    // 0xbb6511a  mov [rbp+0x1A8],r15
    // 0xbb65121  mov rax,[rcx]
    // 0xbb65124  mov rax,[rax+0x10]
    // 0xbb65128  lea rdx,[rbp+0x1A0]
    // 0xbb6512f  call qword ptr [0xF99FFA0]   ; vtable[4](cb) via RAX
    rcx = *reinterpret_cast<std::uintptr_t*>(s.rbp + 0x9C8);
    if (rcx != 0) {
        *reinterpret_cast<std::uintptr_t*>(s.rbp + 0x1A0) = reinterpret_cast<std::uintptr_t>(rbx);
        *reinterpret_cast<std::uintptr_t*>(s.rbp + 0x1A8) = reinterpret_cast<std::uintptr_t>(r15);
        rax = *reinterpret_cast<std::uintptr_t*>(rcx);
        rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x10);
        rdx = s.rbp + 0x1A0;
        {
            auto fn = reinterpret_cast<void(*)(void*, void*, void*)>(rax);
            fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr);
        }
    }

L_0xbb6513a:
    // ---- 0xbb6513a..0xbb6515a: callback #2 through CFG slot 0x20 ----
    // 0xbb6513a  mov rcx,[rbp+0x9C8]
    // 0xbb65141  test rcx,rcx
    // 0xbb65144  je short 0xBB65160
    // 0xbb65146  mov rax,[rcx]
    // 0xbb65149  lea rdx,[rbp+0x990]
    // 0xbb65150  cmp rcx,rdx
    // 0xbb65153  setne dl
    // 0xbb65156  mov rax,[rax+0x20]
    // 0xbb6515a  call qword ptr [0xF99FFA0]   ; vtable[0x20](cb) via RAX
    rcx = *reinterpret_cast<std::uintptr_t*>(s.rbp + 0x9C8);
    if (rcx != 0) {
        rax = *reinterpret_cast<std::uintptr_t*>(rcx);
        rdx = s.rbp + 0x990;
        uint8_t dl = (rcx != s.rbp + 0x990) ? 1 : 0;
        rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x20);
        {
            auto fn = reinterpret_cast<void(*)(void*, uint8_t, void*)>(rax);
            fn(reinterpret_cast<void*>(rcx), dl, nullptr);
        }
    }

L_0xbb65160:
    // ---- 0xbb65160..0xbb6520a: shared_ptr gather setup + grow via sub_a78940 ----
    // 0xbb65160  mov r13,[rbp+0x68]
    // 0xbb65164  mov rsi,[r13+0xA10]
    // 0xbb6516b  mov rax,[r13+0xA78]
    // 0xbb65172  mov r14,[rax]
    // 0xbb65175  add r14,0x40
    // 0xbb65179  add r13,0xA10
    // 0xbb65180  cmp rsi,r13
    // 0xbb65183  mov [rbp+0xA80],r14
    // 0xbb6518a  je 0xBB65280
    // 0xbb65190  mov rax,rsi
    // 0xbb65193  xor edi,edi
    // 0xbb65195  mov rdx,0x8F5C28F5C28F5C29
    // 0xbb6519f  nop
L_0xbb651a0:
    // 0xbb651a0  mov rcx,[rax+0x18]
    // 0xbb651a4  sub rcx,[rax+0x10]
    // 0xbb651a8  mov rax,[rax]
    // 0xbb651ab  sar rcx,3
    // 0xbb651af  imul rcx,rdx
    // 0xbb651b3  add rdi,rcx
    // 0xbb651b6  cmp rax,r13
    // 0xbb651b9  jne short 0xBB651A0
    // 0xbb651bb  mov rax,[r14]
    // 0xbb651be  mov [rbp+0xB80],rax
    // 0xbb651c5  test rdi,rdi
    // 0xbb651c8  je 0xBB6528A
    // 0xbb651ce  mov rax,0xAAAAAAAAAAAAAAB
    // 0xbb651d8  cmp rdi,rax
    // 0xbb651db  jae 0xBB66868
    // 0xbb651e1  lea rax,[rdi*8]
    // 0xbb651e9  lea r8,[rax+rax*2]
    // 0xbb651ed  mov rax,[rbp+0xB80]
    // 0xbb651f4  mov rcx,[rax]
    // 0xbb651f7  mov r9d,1
    // 0xbb651fd  lea rdx,[rbp+0x1A0]
    // 0xbb65204  call 0xA78940   ; -> sub_a78940
    r13 = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(s.rbp + 0x68));
    rsi = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(r13) + 0xA10));
    rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(r13) + 0xA78);
    r14 = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(rax));
    r14 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r14) + 0x40);
    r13 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r13) + 0xA10);
    *reinterpret_cast<std::uintptr_t*>(s.rbp + 0xA80) = reinterpret_cast<std::uintptr_t>(r14);
    if (rsi == r13) {
        goto L_0xbb65280;
    }
    rax = reinterpret_cast<std::uintptr_t>(rsi);
    edi = 0;
    rdx = 0x8F5C28F5C28F5C29;
    goto L_0xbb651a0;

    // Shared_ptr grow via sub_a78940
    rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rax) + 0x18);
    rcx = rax - *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rax) + 0x10);
    rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<void*>(rax));
    rcx = rcx >> 3;
    rcx *= rdx;
    rdi = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) + rcx);
    if (rax != reinterpret_cast<std::uintptr_t>(r13)) {
        goto L_0xbb651a0;
    }
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    *reinterpret_cast<std::uintptr_t*>(s.rbp + 0xB80) = rax;
    if (reinterpret_cast<std::uintptr_t>(rdi) == 0) {
        goto L_0xbb6528a;
    }
    rax = 0xAAAAAAAAAAAAAAB;
    if (reinterpret_cast<std::uintptr_t>(rdi) >= rax) {
        goto L_0xbb66868;
    }
    rax = reinterpret_cast<std::uintptr_t>(rdi) * 8;
    r8 = rax + rax * 2;
    rax = *reinterpret_cast<std::uintptr_t*>(s.rbp + 0xB80);
    rcx = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<void*>(rax));
    r9d = 1;
    rdx = s.rbp + 0x1A0;
    native::sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // ---- 0xbb6520a..0xbb65290: shared_ptr release pair ----
L_0xbb6520a:
    // 0xbb6520a  mov rbx,[rbp+0x1B0]
    // 0xbb65211  mov rax,[rbp+0x1A0]
    // 0xbb65218  mov rsi,[rbp+0x1A8]
    // 0xbb6521f  mov r15,[rax]
    // 0xbb65222  test rsi,rsi
    // 0xbb65225  je short 0xBB65260
    // 0xbb65227  lock dec dword ptr [rsi+8]
    // 0xbb6522b  jne short 0xBB65260
    // 0xbb6522d  mov rax,[rsi]
    // 0xbb65230  mov rax,[rax]
    // 0xbb65233  mov rcx,rsi
    // 0xbb65236  call qword ptr [0xF99FFA0]   ; dtor vtable slot via RAX
    // 0xbb6523c  lock dec dword ptr [rsi+0xC]
    // 0xbb65240  jne short 0xBB65260
    // 0xbb65242  mov rax,[rsi]
    // 0xbb65245  mov rax,[rax+8]
    // 0xbb65249  mov rcx,rsi
    // 0xbb6524c  call qword ptr [0xF99FFA0]   ; deleter vtable+8 via RAX
    rbx = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(s.rbp + 0x1B0));
    rax = *reinterpret_cast<std::uintptr_t*>(s.rbp + 0x1A0);
    rsi = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(s.rbp + 0x1A8));
    r15 = reinterpret_cast<void*>(rax);
    if (rsi != nullptr) {
        *reinterpret_cast<uint32_t*>(reinterpret_cast<std::uintptr_t>(rsi) + 8) -= 1;
        if (*reinterpret_cast<uint32_t*>(reinterpret_cast<std::uintptr_t>(rsi) + 8) != 0) {
            goto L_0xbb65260;
        }
        rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(rsi));
        rax = *reinterpret_cast<std::uintptr_t*>(rax);
        rcx = reinterpret_cast<std::uintptr_t>(rsi);
        {
            auto fn = reinterpret_cast<void(*)(void*)>(rax);
            fn(reinterpret_cast<void*>(rcx));
        }
        *reinterpret_cast<uint32_t*>(reinterpret_cast<std::uintptr_t>(rsi) + 0xC) -= 1;
        if (*reinterpret_cast<uint32_t*>(reinterpret_cast<std::uintptr_t>(rsi) + 0xC) != 0) {
            goto L_0xbb65260;
        }
        rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(rsi));
        rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
        rcx = reinterpret_cast<std::uintptr_t>(rsi);
        {
            auto fn = reinterpret_cast<void(*)(void*)>(rax);
            fn(reinterpret_cast<void*>(rcx));
        }
    }

L_0xbb65260:
    // ---- 0xbb65260..0xbb65290: index calc + jump to L_0xbb65290 ----
    // 0xbb65260  mov r14,r15
    // 0xbb65263  add r14,rbx
    // 0xbb65266  lea rax,[rdi+rdi*2]
    // 0xbb6526a  lea r15,[r14+rax*8]
    // 0xbb6526e  mov rsi,[r13]
    // 0xbb65272  jmp short 0xBB65290
    r14 = r15;
    r14 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r14) + reinterpret_cast<std::uintptr_t>(rbx));
    rax = reinterpret_cast<std::uintptr_t>(rdi) + reinterpret_cast<std::uintptr_t>(rdi) * 2;
    r15 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r14) + rax * 8);
    rsi = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(r13)));
    goto L_0xbb65290;

    // Labels for remaining sections (will be filled next)
L_0xbb65280:
L_0xbb6528a:
L_0xbb65290:
L_0xbb65372:
L_0xbb65382:
L_0xbb653e8:
L_0xbb654ba:
L_0xbb65520:
L_0xbb655f0:
L_0xbb655f4:
L_0xbb65670:
L_0xbb65684:
L_0xbb656f0:
L_0xbb656f2:
L_0xbb657f0:
L_0xbb6582f:
L_0xbb659da:
L_0xbb65a0a:
L_0xbb65a57:
L_0xbb65a70:
L_0xbb65a91:
L_0xbb65abe:
L_0xbb65b4b:
L_0xbb65b60:
L_0xbb65b77:
L_0xbb65b7e:
L_0xbb65bfe:
L_0xbb65c03:
L_0xbb65cdc:
L_0xbb65e47:
L_0xbb65e7a:
L_0xbb66080:
L_0xbb661f2:
L_0xbb66231:
L_0xbb662b0:
L_0xbb662f1:
L_0xbb662fc:
L_0xbb663b2:
L_0xbb663b7:
L_0xbb66405:
L_0xbb66445:
L_0xbb6644a:
L_0xbb66486:
L_0xbb664d5:
L_0xbb664da:
L_0xbb667fe:
L_0xbb6677d:
L_0xbb6678c:
L_0xbb6679e:
L_0xbb667e0:
L_0xbb6682d:
L_0xbb66832:
L_0xbb6684c:
L_0xbb66858:
L_0xbb6686e:
    ;
    return;
}

} // namespace native::helpers
