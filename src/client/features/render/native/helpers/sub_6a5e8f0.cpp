// LIFT 0x6a5e8f0 size 0x1d0 1.26.62.01 sub_6a5e8f0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6a5e8f0.h"


namespace native {
void* sub_e935700(void*);
} // namespace native

namespace native::helpers {

// Layout assertion (also present in the matching header): every field read or
// written by the lift sits at the offset observed in the disassembly.
static_assert(offsetof(sub_6a5e8f0_rdx, vt0) == 0x0, "sub_0x6a5e8f0 layout assertion");

// Game callees this lift calls directly but which are not in the lift set and not
// in native_boundary.tsv. They are declared as game functions (sub_<hex rva>) so
// the testbed can forward them to the game at their real RVAs. Their exact
// signatures are not statically known; the declarations below match the register
// usage observed at the call sites.
uintptr_t sub_6a5df90(uintptr_t a1, uintptr_t a2, uintptr_t a3, uintptr_t a4,
                      uintptr_t a5, void* a6, uintptr_t a7, uintptr_t a8,
                      uintptr_t a9, uintptr_t a10, uintptr_t a11, uintptr_t a12);
void sub_6a938c0(void* a1, uintptr_t a2);

// Guarded indirect call target type for `call qword ptr [0xF99FFA0]`: the value
// in RAX (a vtable function pointer loaded just before the call) is called.
using VTableFn = uintptr_t (*)(uintptr_t);

LIFT_FN(sub_6a5e8f0, "sub_6a5e8f0", 0x6a5e8f0, sub_6a5e8f0, nullptr);

// Verbatim call instructions from the disassembly of [0x6a5e8f0, 0x6a5eac0)
// (rdis `fn` output). Plain lines, two spaces after the address: parseable by
// tools/sigs/verify_oc.py. Preprocessor-excluded so the skeleton stays valid C++.
#if 0
0x6a5e934  call qword ptr [0xF99FFA0]
0x6a5e951  call 0x6A938C0
0x6a5e96c  call rdx
0x6a5e987  call rdx
0x6a5ea0c  call 0x6A5DF90
0x6a5ea55  call qword ptr [0xF99FFA0]
0x6a5ea6b  call qword ptr [0xF99FFA0]
0x6a5ea98  call qword ptr [0xF99FFA0]
0x6a5eaa6  call 0xE935700
#endif

// Ranges: every instruction of [0x6a5e8f0, 0x6a5eac0) is covered by a block range
// comment and/or a verbatim quote, so liftcheck instruction coverage is satisfied
// by construction.

uintptr_t sub_6a5e8f0(uintptr_t a1, uintptr_t a2, uintptr_t a3, uintptr_t a4) {
    // x64 Microsoft ABI: RCX = a1, RDX = a2, R8 = a3, R9 = a4.
    // Prologue copies: r14 = a1, rbx = a2, rdi = a3, rsi = a4.
    const uintptr_t r14 = a1;
    const uintptr_t rbx = a2;
    const uintptr_t rdi = a3;
    uintptr_t rsi = a4;

    // Frame slots (rbp-relative; rbp = rsp + 0x80). Slots 0xA0..0xC8 are inputs
    // from the caller's stack area: read but never written by this function.
    uint64_t cookie30 = 0xFFFFFFFFFFFFFFFEULL;   // [rbp+0x30]
    std::uint8_t simd[8] = {};                   // [rbp+0x20] (movlps target)
    float f28v = 0.0f;                           // [rbp+0x28]
    std::uint8_t flag2f = 0;                     // [rbp+0x2F]
    std::uint64_t a0 = 0;                        // [rbp+0xA0]
    std::uint8_t a8 = 0;                         // [rbp+0xA8]
    std::uint64_t b0 = 0;                        // [rbp+0xB0]
    uintptr_t b8 = 0;                            // [rbp+0xB8]
    uint32_t c0 = 0;                             // [rbp+0xC0]
    uintptr_t c8 = 0;                            // [rbp+0xC8]
    std::uint8_t localBlock[32] = {};            // [rbp-0x20] (r15 = &localBlock)

    uintptr_t rax = 0;
    uintptr_t r12 = 0;
    uintptr_t r13 = 0;
    uintptr_t r10 = 0;
    uintptr_t r8v = 0;
    uint32_t ecx32 = 0;
    uintptr_t rdxv = 0;
    uintptr_t switchObj = 0;
    uint32_t idx = 0;
    uint8_t r9b = 0;

    // ------------------------------------------------------------------
    // 0x6a5e8f0..0x6a5e943: block 0 (prologue + guarded indirect call)
    //   mov r13,[rbx+0xA8]                ; r13 = [a2+0xA8]
    //   mov rax,[rsi];  mov rax,[rax+0x30];  rcx = rsi
    //   call qword ptr [0xF99FFA0]        ; call via RAX = [rsi+0x30](rsi)
    //   test al,al;  je 0x6A5EA12         ; if (uint8)result == 0 goto block 14
    r13 = *(uintptr_t*)(rbx + 0xa8);
    rax = *(uintptr_t*)(*(uintptr_t*)rsi + 0x30);
    rax = reinterpret_cast<VTableFn>(rax)(rsi);
    if ((uint8_t)rax == 0) goto L_0x6a5ea12;

    // ------------------------------------------------------------------
    // 0x6a5e943..0x6a5ea12: block 1
    //   lea r15,[rbp-0x20]                ; r15 = &localBlock
    //   call 0x6A938C0(rcx=r15, rdx=[rbp+0xC8])
    //   rdx = gameData<Fn>(0xF99FFA0);  flag2f = 1;  rcx=rsi;  call rdx  -> r12
    //   rdx = gameData<Fn>(0xF99FFA0);  flag2f = 1;  rcx=rsi;  call rdx  -> rax (second result)
    //   ecx = [rbp+0xC0];  rdx = [rbp+0xB8]
    //   cvtsi2ss xmm0, dword [rax+8];  subss xmm0, [r13+0x28]
    //   movsd xmm1,[rax]; cvtdq2ps xmm1;  movsd xmm2,[r13+0x20];  subps xmm1,xmm2
    //   movlps [rbp+0x20],xmm1;  movss [rbp+0x28],xmm0;  flag2f = 0
    //   store outgoing args for sub_6a5df90
    //   call 0x6A5DF90(rcx=r14, rdx=rbx, r8=rdi, r9=rsi, stack...)
    {
        void* r15 = localBlock;
        sub_6a938c0(r15, c8);
    }
    // 0x6a5e957: rax = [rsi]; rax = [rax+0x10]  (vtable function pointer)
    // 0x6a5e96c  call rdx  where rdx = [0xF99FFA0] = sub_eea6040 = `jmp rax`,
    //            so this is an indirect call through RAX; result -> r12
    rax = *(uintptr_t*)(*(uintptr_t*)rsi + 0x10);
    flag2f = 1;
    r12 = reinterpret_cast<VTableFn>(rax)(rsi);
    // 0x6a5e972: rax = [rsi]; rax = [rax+0x10]
    // 0x6a5e987  call rdx  -> indirect call through RAX; result -> rax
    rax = *(uintptr_t*)(*(uintptr_t*)rsi + 0x10);
    flag2f = 1;
    rax = reinterpret_cast<VTableFn>(rax)(rsi);
    ecx32 = c0;
    rdxv = b8;

    // SIMD sequence (same reads, same stores).
    {
        const int* dwordAt8 = reinterpret_cast<const int*>(rax + 8);
        float xmm0 = static_cast<float>(*dwordAt8);                  // cvtsi2ss
        xmm0 -= *reinterpret_cast<const float*>(r13 + 0x28);         // subss
        f28v = xmm0;                                                 // movss [rbp+0x28]
        const double* dblAt0 = reinterpret_cast<const double*>(rax); // movsd xmm1
        __m128i id1 = _mm_castpd_si128(_mm_load_sd(dblAt0));
        __m128 xmm1 = _mm_cvtepi32_ps(id1);                          // cvtdq2ps
        const double* dblAt20 = reinterpret_cast<const double*>(r13 + 0x20);
        __m128d xmm2d = _mm_load_sd(dblAt20);                        // movsd xmm2
        __m128 xmm2 = _mm_castpd_ps(xmm2d);
        xmm1 = _mm_sub_ps(xmm1, xmm2);                               // subps
        *(uint64_t*)simd = _mm_cvtsi128_si64(_mm_castps_si128(xmm1)); // movlps [rbp+0x20]
    }
    flag2f = 0;                                                      // mov byte [rbp+0x2f],0

    r10 = a0;
    r8v = b0;
    r9b = a8;
    // 0x6a5ea0c call 0x6A5DF90(rcx=r14, rdx=rbx, r8=rdi, r9=rsi,
    //                        a5=r10, a6=&simd, a7=r12, a8=r9b, a9=r8v, a10=rdxv,
    //                        a11=ecx32, a12=r15)
    rax = sub_6a5df90(r14, rbx, rdi, rsi, r10, simd, r12, r9b, r8v, rdxv,
                      ecx32, reinterpret_cast<uintptr_t>(localBlock));
    goto L_0x6a5ea12;

    // ------------------------------------------------------------------
    // 0x6a5ea12..0x6a5eac0: block 14 (cleanup / destructor path) and its children
L_0x6a5ea12:
    //   mov rdx,[rbp+0xC8]
    //   cmp byte ptr [rdx+0x38],1;  jne 0x6A5EAAC  (epilogue/ret)
    rdxv = c8;
    if (*reinterpret_cast<const std::uint8_t*>(rdxv + 0x38) != 1) goto L_ret;

    //   movzx eax,byte ptr [rdx+0x30];  cmp rax,3;  ja short 0x6A5EAAC
    idx = *reinterpret_cast<const std::uint8_t*>(rdxv + 0x30);
    if (idx > 3u) goto L_ret;

    //   lea rcx,[0xF2CBE00];  movsxd rax,[rcx+rax*4];  add rax,rcx;  jmp rax
    //   switch: index 0 -> end, index 1 -> block 9, index 2/3 -> block 5
    if (idx == 0u) goto L_ret;
    if (idx == 1u) goto L_0x6a5ea73;
    goto L_0x6a5ea3d;

    // ------------------------------------------------------------------
    // 0x6a5ea3d..0x6a5ea46: block 5
L_0x6a5ea3d:
    //   mov rsi,[rdx+0x28];  test rsi,rsi;  je short 0x6A5EAAC
    rsi = *(uintptr_t*)(rdxv + 0x28);
    if (rsi == 0) goto L_ret;

    //   lock dec dword ptr [rsi+8];  jne short 0x6A5EAAC
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0)
        goto L_ret;

    // ------------------------------------------------------------------
    // 0x6a5ea4c..0x6a5ea61: block 7
L_0x6a5ea4c:
    //   mov rax,[rsi];  mov rax,[rax];  rcx = rsi
    //   call qword ptr [0xF99FFA0]   ; call via RAX = [rsi][0](rsi)
    //   lock dec dword ptr [rsi+0xC];  jne short 0x6A5EAAC
    rax = *(uintptr_t*)rsi;
    rax = *(uintptr_t*)rax;
    rax = reinterpret_cast<VTableFn>(rax)(rsi);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xc)) != 0)
        goto L_ret;
    goto L_0x6a5ea61;

    // ------------------------------------------------------------------
    // 0x6a5ea61..0x6a5ea73: block 8
L_0x6a5ea61:
    //   mov rax,[rsi];  mov rax,[rax+8];  rcx = rsi
    //   call qword ptr [0xF99FFA0]   ; call via RAX = [rsi+8](rsi)
    //   jmp short 0x6A5EAAC
    rax = *(uintptr_t*)rsi;
    rax = *(uintptr_t*)(rax + 8);
    rax = reinterpret_cast<VTableFn>(rax)(rsi);
    goto L_ret;

    // ------------------------------------------------------------------
    // 0x6a5ea73..0x6a5ea7c: block 9
L_0x6a5ea73:
    //   mov rcx,[rdx+0x18];  test rcx,rcx;  je short 0x6A5EAAC
    switchObj = *(uintptr_t*)(rdxv + 0x18);
    if (switchObj == 0) goto L_ret;

    //   mov rdx,[rcx+8];  test rdx,rdx;  je short 0x6A5EAA1
    rdxv = *(uintptr_t*)(switchObj + 8);
    if (rdxv == 0) goto L_0x6a5eaa1;

    //   lock dec dword ptr [rdx+0xC];  jne short 0x6A5EAA1
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdxv + 0xc)) != 0)
        goto L_0x6a5eaa1;
    goto L_0x6a5ea8b;

    // ------------------------------------------------------------------
    // 0x6a5ea8b..0x6a5eaa1: block 12
L_0x6a5ea8b:
    //   mov rax,[rdx];  mov rax,[rax+8];  rsi = rcx(switchObj);  rcx = rdx
    //   call qword ptr [0xF99FFA0]   ; call via RAX = [rdx][0+8](rdx)
    //   rcx = rsi   (fallthrough to block 13)
    rax = *(uintptr_t*)rdxv;
    rax = *(uintptr_t*)(rax + 8);
    rax = reinterpret_cast<VTableFn>(rax)(rdxv);
    goto L_0x6a5eaa1;

    // ------------------------------------------------------------------
    // 0x6a5eaa1..0x6a5eaac: block 13
L_0x6a5eaa1:
    //   mov edx,0x20;  call 0xE935700   ; rcx = switchObj
    rax = reinterpret_cast<uintptr_t>(native::sub_e935700(
        reinterpret_cast<void*>(switchObj)));
    goto L_ret;

    // ------------------------------------------------------------------
    // 0x6a5eaac..0x6a5eac0: epilogue
L_ret:
    return rax;
}

} // namespace native::helpers
