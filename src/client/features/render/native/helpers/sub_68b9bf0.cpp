// LIFT 0x68b9bf0 size 0x1b0b 1.26.62.01 sub_68b9bf0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_68b9bf0.h"

namespace native::helpers {

// Layout assertions for constants used by sub_68b9bf0 (frame slots, data slot RVAs).
static_assert(kFnvOffsetBasis == 0xBF29CE484222325ULL, "FNV-1a offset basis");
static_assert(kFnvPrime == 0x100000001B3ULL, "FNV-1a prime");
static_assert(kStackCookie == 0xFFFFFFFFFFFFFFFEULL, "stack cookie");
static_assert(kData_1233E1A8 == 0x1233E1A8, "allocator data slot RVA");
static_assert(kData_F99FFA0 == 0xF99FFA0, "allocator CFG guard slot RVA");
static_assert(kData_F9A8C78 == 0xF9A8C78, "error handler data slot RVA");

LIFT_FN(sub_68b9bf0, "sub_68b9bf0", 0x68B9BF0, ::native::helpers::sub_68b9bf0, nullptr);

// Verbatim call instructions from the disassembly of [0x68b9bf0, 0x68bb6fb).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
#if 0
0x68b9cf5  call 0xE935700
0x68b9d0c  call 0xA89240
0x68b9d19  call 0xE935700
0x68b9d91  call 0xE935700
0x68b9da8  call 0xA89240
0x68b9db5  call 0xE935700
0x68b9e75  call 0xE935700
0x68b9e8c  call 0xA89240
0x68b9e99  call 0xE935700
0x68b9efe  call 0xE935700
0x68b9f12  call 0xA89240
0x68b9f1f  call 0xE935700
0x68b9f72  call qword ptr [0xF9A8C78]
0x68ba042  call qword ptr [0xF99FFA0]
0x68ba08b  call qword ptr [0xF99FFA0]
0x68ba13c  call 0x68C7720
0x68ba1f6  call qword ptr [0xF99FFA0]
0x68ba402  call qword ptr [0xF99FFA0]
0x68ba70c  call 0x68C7720
0x68ba754  call 0xE935700
0x68ba87f  call qword ptr [0xF99FFA0]
0x68ba913  call qword ptr [0xF99FFA0]
0x68ba948  call qword ptr [0xF99FFA0]
0x68ba95a  call 0x9BC830
0x68ba9a6  call qword ptr [0xF99FFA0]
0x68baa1b  call qword ptr [0xF99FFA0]
0x68baa3c  call qword ptr [0xF99FFA0]
0x68baa9d  call qword ptr [0xF99FFA0]
0x68baabd  call qword ptr [0xF99FFA0]
0x68bab09  call qword ptr [0xF99FFA0]
0x68bab29  call qword ptr [0xF99FFA0]
0x68bab7f  call qword ptr [0xF99FFA0]
0x68babc9  call 0xE935700
0x68bac0f  call qword ptr [0xF99FFA0]
0x68bacd3  call 0x2844D0
0x68bad0b  call qword ptr [0xF99FFA0]
0x68bad4c  call 0x9BC830
0x68baebf  call qword ptr [0xF99FFA0]
0x68baed9  call 0x68CAD30
0x68baef6  call qword ptr [0xF99FFA0]
0x68bafa4  call qword ptr [0xF99FFA0]
0x68bafb9  call 0x68CAD30
0x68bafd6  call qword ptr [0xF99FFA0]
0x68bb011  call qword ptr [0xF99FFA0]
0x68bb06b  call 0x68C7860
0x68bb08e  call 0x68C7720
0x68bb0d3  call 0x68C7720
0x68bb0e6  call 0x68C7720
0x68bb166  call 0xE935700
0x68bb1bc  call 0x68C7720
0x68bb1eb  call qword ptr [0xF99FFA0]
0x68bb253  call 0xE935700
0x68bb324  call 0x2844D0
0x68bb342  call qword ptr [0xF99FFA0]
0x68bb379  call 0x9BC830
0x68bb3b1  call 0x68C7720
0x68bb3e5  call 0x68C7720
0x68bb45e  call 0x68C7860
0x68bb543  call qword ptr [0xF99FFA0]
0x68bb559  call 0x68CAD30
0x68bb575  call qword ptr [0xF99FFA0]
0x68bb5eb  call qword ptr [0xF99FFA0]
0x68bb5b7  call qword ptr [0xF99FFA0]
0x68bb653  call 0xE935700
0x68bb65f  call 0x68CA110
0x68bb66c  call 0xE935700
0x68bb691  call 0x9BC830
0x68bb6a3  call 0x9BC830
0x68bb6b1  call 0x9BC830
0x68bb6bc  call 0xEEC59E0
0x68bb6c6  call 0x9BC830
0x68bb6d7  call 0x9BC830
0x68bb6e2  call 0x75740
0x68bb6e8  call 0x75B60
0x68bb6ee  call 0x75740
0x68bb6f4  call 0x75740
#endif

// ============================================================================
// sub_68b9bf0 — complete lift of [0x68b9bf0, 0x68bb6fb), size 0x1b0b.
// Joined from chunk sources c00 [0x68b9bf0..0x68ba77b) and c01 [0x68ba77b..0x68bb6fb).
// Real prologue/epilogue, locals, goto-based control flow matching the original.
// ============================================================================

extern "C" void* sub_68b9bf0(void* this_ptr, void* arg2, void* arg3)
{
    // ------------------------------------------------------------------
    // Local declarations (all before the first label/goto target).
    // Registers map to x64 Microsoft ABI: rcx=this_ptr, rdx=arg2, r8=arg3.
    // Callee-saved registers (rbx, rsi, rdi, r12-r15) are written before read,
    // so their incoming values do not matter; initialized to 0.
    // ------------------------------------------------------------------
    uintptr_t rax  = 0;
    uintptr_t rcx  = reinterpret_cast<uintptr_t>(this_ptr);
    uintptr_t rdx  = reinterpret_cast<uintptr_t>(arg2);
    uintptr_t rbx  = 0;
    uintptr_t rsi  = 0;
    uintptr_t rdi  = 0;
    uintptr_t r12  = 0;
    uintptr_t r13  = 0;
    uintptr_t r14  = 0;
    uintptr_t r15  = 0;
    uintptr_t r8   = reinterpret_cast<uintptr_t>(arg3);
    uintptr_t r9   = 0;
    uintptr_t r10  = 0;
    uintptr_t r11  = 0;
    uintptr_t rsp  = 0;
    uint8_t  rdl   = 0;
    __m128i xmm0   = _mm_setzero_si128();
    __m128i xmm1   = _mm_setzero_si128();
    __m128i xmm2   = _mm_setzero_si128();
    __m128i xmm6   = _mm_setzero_si128();

    // Flat frame buffer simulating the stack: rbp+offset -> frame[offset + 0x108].
    // Covers [rbp-0x108 .. rbp+0x7F] inclusive (0x188 bytes).
    uint8_t frame[0x188];
    uint8_t* const rbp_reg = frame + 0x108;
#define FR(off) (rbp_reg + (off))

    // ------------------------------------------------------------------
    // Prologue: 0x68b9bf0..0x68b9c1e
    // push rbp/r15/r14/r13/r12/rsi/rdi/rbx; sub rsp,0x108; lea rbp,[rsp+0x80];
    // movaps [rbp+0x70],xmm6; mov [rbp+0x68],cookie; mov [rbp-0x10],r8;
    // mov r15,rdx; mov rdi,rcx
    // ------------------------------------------------------------------
    // 0x68b9bf0..0x68b9c1e
    *reinterpret_cast<uintptr_t*>(FR(0x60)) = (uintptr_t)rbp_reg;   // save rbp (frame base)
    *reinterpret_cast<uintptr_t*>(FR(0x58)) = r15;                   // save r15 (incoming)
    *reinterpret_cast<uintptr_t*>(FR(0x50)) = r14;                   // save r14 (incoming)
    *reinterpret_cast<uintptr_t*>(FR(0x48)) = r13;                   // save r13 (incoming)
    *reinterpret_cast<uintptr_t*>(FR(0x40)) = r12;                   // save r12 (incoming)
    *reinterpret_cast<uintptr_t*>(FR(0x38)) = rsi;                   // save rsi (incoming)
    *reinterpret_cast<uintptr_t*>(FR(0x30)) = rdi;                   // save rdi (incoming)
    *reinterpret_cast<uintptr_t*>(FR(0x28)) = rbx;                   // save rbx (incoming)
    rsp = reinterpret_cast<uintptr_t>(rbp_reg) - 0x148;              // sub rsp,0x108 (rsp was rbp+0x80 after lea)
    *reinterpret_cast<__m128i*>(FR(0x70)) = xmm6;                    // movaps [rbp+0x70],xmm6
    *reinterpret_cast<uintptr_t*>(FR(0x68)) = kStackCookie;          // mov [rbp+0x68],cookie
    *reinterpret_cast<uintptr_t*>(FR(-0x10)) = r8;                   // mov [rbp-0x10],r8 (arg3)
    r15 = rdx;                                                       // mov r15,rdx (arg2 -> r15)
    rdi = rcx;                                                       // mov rdi,rcx (this_ptr -> rdi)

    // 0x68b9c21  mov rax,[rcx+0x10]           ; 0x68b9c25  test rax,rax
    // 0x68b9c28  je 0x68BA02F                 ; 0x68b9c2e  mov rsi,[rdi+8]
    // 0x68b9c32  mov rcx,[rdi+0x38]           ; 0x68b9c36  shr rcx,3
    // 0x68b9c3a  cmp rcx,rax                  ; 0x68b9c3d  jbe 0x68B9ECF
    // 0x68b9c43  mov r14,[rsi]                ; 0x68b9c46  cmp r14,rsi
    // 0x68b9c49  je 0x68BA02F                 ; 0x68b9c4f  mov [rbp+0x18],r15
    // 0x68b9c53  mov rcx,[rdi+0x18]           ; 0x68b9c57  mov rax,[r14+8]
    // 0x68b9c5b  mov [rbp+0x48],rax           ; 0x68b9c5f  movzx r15d,byte ptr [r14+0x10]
    // 0x68b9c64  mov rax,0xBF29CE484222325    ; 0x68b9c6e  xor r15,rax
    // 0x68b9c71  mov rax,0x100000001B3        ; 0x68b9c7b  imul r15,rax
    // 0x68b9c7f  and r15,[rdi+0x30]           ; 0x68b9c83  shl r15,4
    // 0x68b9c87  mov rax,[rcx+r15]            ; 0x68b9c8b  mov [rbp+0x60],rcx
    // 0x68b9c8f  mov rbx,[rcx+r15+8]          ; 0x68b9c94  mov [rbp+0x58],rax
    // 0x68b9c98  cmp rax,r14                  ; 0x68b9c9b  mov [rbp+0x50],r14
    // 0x68b9c9f  xorps xmm6,xmm6              ; 0x68b9ca2  je 0x68B9D4C
    // 0x68b9ca8  nop [rax+rax]
    // 0x68b9c21..0x68b9ca8
    rax = *reinterpret_cast<uintptr_t*>(rcx + 0x10);
    if (rax == 0) { goto L_68ba02f; }
    rsi = *reinterpret_cast<uintptr_t*>(rdi + 8);
    rcx = *reinterpret_cast<uintptr_t*>(rdi + 0x38);
    rcx >>= 3;
    if (rcx <= rax) { goto L_68b9ecf; }
    r14 = *reinterpret_cast<uintptr_t*>(rsi);
    if (r14 == rsi) { goto L_68ba02f; }
    *reinterpret_cast<uintptr_t*>(FR(0x18)) = r15;
    rcx = *reinterpret_cast<uintptr_t*>(rdi + 0x18);
    rax = *reinterpret_cast<uintptr_t*>(r14 + 8);
    *reinterpret_cast<uintptr_t*>(FR(0x48)) = rax;
    {
        std::uint8_t b = *reinterpret_cast<std::uint8_t*>(r14 + 0x10);
        r15 = (uintptr_t)(std::uint64_t)b;
    }
    rax = kFnvOffsetBasis;
    r15 ^= rax;
    rax = kFnvPrime;
    r15 *= rax;
    rax = *reinterpret_cast<uintptr_t*>(rdi + 0x30);
    r15 &= rax;
    r15 <<= 4;
    rax = *reinterpret_cast<uintptr_t*>(rcx + r15);
    *reinterpret_cast<uintptr_t*>(FR(0x60)) = rcx;
    rbx = *reinterpret_cast<uintptr_t*>(rcx + r15 + 8);
    *reinterpret_cast<uintptr_t*>(FR(0x58)) = rax;
    if (rax == r14) { goto L_68b9d4c; }
    *reinterpret_cast<uintptr_t*>(FR(0x50)) = r14;
    xmm6 = _mm_setzero_si128();

    // 0x68b9cb0  mov r13,[r14]                    ; 0x68b9cb3  mov rcx,[r14+0x178]
    // 0x68b9cba  test rcx,rcx                   ; 0x68b9cbd  je short 0x68B9D08
    // 0x68b9cbf  mov rdx,[r14+0x188]              ; 0x68b9cc6  sub rdx,rcx
    // 0x68b9cc9  cmp rdx,0x1000                 ; 0x68b9cd0  jb short 0x68B9CEE
    // 0x68b9cd2  mov rax,[rcx-8]                  ; 0x68b9cd6  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x68b9cda  sub rcx,rax                    ; 0x68b9cdd  cmp rcx,0x1F
    // 0x68b9ce1  ja 0x68B9F5F                   ; 0x68b9ce7  add rdx,0x27
    // 0x68b9ceb  mov rcx,rax                    ; 0x68b9cee  lea r12,[r14+0x178]
    // 0x68b9cf5  call 0xE935700                 ; 0x68b9cfa  movups [r12],xmm6
    // 0x68b9cff  mov qword ptr [r12+0x10],0     ; 0x68b9d08  lea rcx,[r14+0x18]
    // 0x68b9d0c  call 0xA89240                  ; 0x68b9d11  mov edx,0x190
    // 0x68b9d16  mov rcx,r14                    ; 0x68b9d19  call 0xE935700
    // 0x68b9d1e  dec qword ptr [rdi+0x10]       ; 0x68b9d22  cmp r14,rbx
    // 0x68b9d25  je 0x68B9DC7                   ; 0x68b9d2b  mov r14,r13
    // 0x68b9d2e  cmp r13,rsi                    ; 0x68b9d31  jne 0x68B9CB0
    // 0x68b9d37  jmp 0x68BA020                  ; 0x68b9d3c  nop [rax]
    // 0x68b9cb0..0x68b9d3c
L_68b9cb0:
    r13 = *reinterpret_cast<uintptr_t*>(r14);
    rcx = *reinterpret_cast<uintptr_t*>(r14 + 0x178);
    if (rcx == 0) { goto L_68b9d08; }
    rdx = *reinterpret_cast<uintptr_t*>(r14 + 0x188);
    rdx -= rcx;
    if (rdx < 0x1000) { goto L_68b9cee; }
    rax = *reinterpret_cast<uintptr_t*>(rcx - 8);
    rcx -= 8;
    rcx -= rax;
    if (rcx > 0x1F) { goto L_68b9f5f; }
    rdx += 0x27;
    rcx = rax;
L_68b9cee:
    r12 = r14 + 0x178;
    sub_e935700((void*)rcx, (std::uint64_t)rdx);
    *reinterpret_cast<__m128i*>(r12) = xmm6;
    *reinterpret_cast<uintptr_t*>(r12 + 0x10) = 0;
L_68b9d08:
    rcx = r14 + 0x18;
    sub_a89240((void*)rcx);
    rdx = 0x190;
    rcx = r14;
    sub_e935700((void*)rcx, (std::uint64_t)rdx);
    *reinterpret_cast<uintptr_t*>(rdi + 0x10) -= 1;
    if (r14 == rbx) { goto L_68b9dc7; }
    r14 = r13;
    if (r13 != rsi) { goto L_68b9cb0; }
    goto L_68ba020;

    // 0x68b9d40  mov r14,r13
    // 0x68b9d43  cmp r13,rsi
    // 0x68b9d46  je 0x68BA018
    // 0x68b9d40..0x68b9d46
L_68b9d40:
    r14 = r13;
    if (r13 == rsi) { goto L_68ba018; }

    // 0x68b9d4c  mov r13,[r14]
    // 0x68b9d4f  mov rcx,[r14+0x178]
    // 0x68b9d56  test rcx,rcx
    // 0x68b9d59  je short 0x68B9DA4
    // 0x68b9d5b  mov rdx,[r14+0x188]
    // 0x68b9d62  sub rdx,rcx
    // 0x68b9d65  cmp rdx,0x1000
    // 0x68b9d6c  jb short 0x68B9D8A
    // 0x68b9d6e  mov rax,[rcx-8]
    // 0x68b9d72  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x68b9d76  sub rcx,rax
    // 0x68b9d79  cmp rcx,0x20
    // 0x68b9d7d  jae 0x68B9F5F
    // 0x68b9d83  add rdx,0x27
    // 0x68b9d87  mov rcx,rax
    // 0x68b9d8a  lea r12,[r14+0x178]
    // 0x68b9d91  call 0xE935700
    // 0x68b9d96  movups [r12],xmm6
    // 0x68b9d9b  mov qword ptr [r12+0x10],0
    // 0x68b9da4  lea rcx,[r14+0x18]
    // 0x68b9da8  call 0xA89240
    // 0x68b9dad  mov edx,0x190
    // 0x68b9db2  mov rcx,r14
    // 0x68b9db5  call 0xE935700
    // 0x68b9dba  dec qword ptr [rdi+0x10]
    // 0x68b9dbe  cmp r14,rbx
    // 0x68b9dc1  jne 0x68B9D40
    // 0x68b9d4c..0x68b9dc1
L_68b9d4c:
    r13 = *reinterpret_cast<uintptr_t*>(r14);
    rcx = *reinterpret_cast<uintptr_t*>(r14 + 0x178);
    if (rcx == 0) { goto L_68b9da4; }
    rdx = *reinterpret_cast<uintptr_t*>(r14 + 0x188);
    rdx -= rcx;
    if (rdx < 0x1000) { goto L_68b9d8a; }
    rax = *reinterpret_cast<uintptr_t*>(rcx - 8);
    rcx -= 8;
    rcx -= rax;
    if (rcx >= 0x20) { goto L_68b9f5f; }
    rdx += 0x27;
    rcx = rax;
L_68b9d8a:
    r12 = r14 + 0x178;
    sub_e935700((void*)rcx, (std::uint64_t)rdx);
    *reinterpret_cast<__m128i*>(r12) = xmm6;
    *reinterpret_cast<uintptr_t*>(r12 + 0x10) = 0;
L_68b9da4:
    rcx = r14 + 0x18;
    sub_a89240((void*)rcx);
    rdx = 0x190;
    rcx = r14;
    sub_e935700((void*)rcx, (std::uint64_t)rdx);
    *reinterpret_cast<uintptr_t*>(rdi + 0x10) -= 1;
    if (r14 != rbx) { goto L_68b9d40; }

    // 0x68b9dc7  mov rcx,[rbp+0x50]
    // 0x68b9dcb  mov rax,[rbp+0x48]
    // 0x68b9dcf  cmp [rbp+0x58],rcx
    // 0x68b9dd3  jne short 0x68B9DE0
    // 0x68b9dd5  mov rax,[rbp+0x60]
    // 0x68b9dd9  mov [rax+r15],rsi
    // 0x68b9ddd  mov rax,rsi
    // 0x68b9de0  mov rcx,[rbp+0x60]
    // 0x68b9de4  mov [rcx+r15+8],rax
    // 0x68b9de9  cmp r13,rsi
    // 0x68b9dec  je 0x68BA020
    // 0x68b9df2  xorps xmm6,xmm6
    // 0x68b9dc7..0x68b9df2
L_68b9dc7:
    rcx = *reinterpret_cast<uintptr_t*>(FR(0x50));
    rax = *reinterpret_cast<uintptr_t*>(FR(0x48));
    if (*reinterpret_cast<uintptr_t*>(FR(0x58)) != rcx) { goto L_68b9de0; }
    rax = *reinterpret_cast<uintptr_t*>(FR(0x60));
    *reinterpret_cast<uintptr_t*>(rax + r15) = rsi;
    rax = rsi;
L_68b9de0:
    rcx = *reinterpret_cast<uintptr_t*>(FR(0x60));
    *reinterpret_cast<uintptr_t*>(rcx + r15 + 8) = rax;
    if (r13 == rsi) { goto L_68ba020; }
    xmm6 = _mm_setzero_si128();

    // 0x68b9df5  movzx ebx,byte ptr [r13+0x10]
    // 0x68b9dfa  mov rax,0xBF29CE484222325
    // 0x68b9e04  xor rbx,rax
    // 0x68b9e07  mov rax,0x100000001B3
    // 0x68b9e11  imul rbx,rax
    // 0x68b9e15  and rbx,[rdi+0x30]
    // 0x68b9e19  shl rbx,4
    // 0x68b9e1d  mov rax,[rbp+0x60]
    // 0x68b9e21  mov r15,[rax+rbx+8]
    // 0x68b9e26  mov r14,r13
    // 0x68b9e29  nop [rax]
    // 0x68b9df5..0x68b9e29
L_68b9df5:
    {
        std::uint8_t b = *reinterpret_cast<std::uint8_t*>(r13 + 0x10);
        rbx = (uintptr_t)(std::uint64_t)b;
    }
    rax = kFnvOffsetBasis;
    rbx ^= rax;
    rax = kFnvPrime;
    rbx *= rax;
    rax = *reinterpret_cast<uintptr_t*>(rdi + 0x30);
    rbx &= rax;
    rbx <<= 4;
    rax = *reinterpret_cast<uintptr_t*>(FR(0x60));
    r15 = *reinterpret_cast<uintptr_t*>(rax + rbx + 8);
    r14 = r13;

    // 0x68b9e30  mov r13,[r14]
    // 0x68b9e33  mov rcx,[r14+0x178]
    // 0x68b9e3a  test rcx,rcx
    // 0x68b9e3d  je short 0x68b9e88
    // 0x68b9e3f  mov rdx,[r14+0x188]
    // 0x68b9e46  sub rdx,rcx
    // 0x68b9e49  cmp rdx,0x1000
    // 0x68b9e50  jb short 0x68b9e6e
    // 0x68b9e52  mov rax,[rcx-8]
    // 0x68b9e56  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x68b9e5a  sub rcx,rax
    // 0x68b9e5d  cmp rcx,0x20
    // 0x68b9e61  jae 0x68b9f5f
    // 0x68b9e67  add rdx,0x27
    // 0x68b9e6b  mov rcx,rax
    // 0x68b9e6e  lea r12,[r14+0x178]
    // 0x68b9e75  call 0xE935700
    // 0x68b9e7a  movups [r12],xmm6
    // 0x68b9e7f  mov qword ptr [r12+0x10],0
    // 0x68b9e88  lea rcx,[r14+0x18]
    // 0x68b9e8c  call 0xA89240
    // 0x68b9e91  mov edx,0x190
    // 0x68b9e96  mov rcx,r14
    // 0x68b9e99  call 0xE935700
    // 0x68b9e9e  dec qword ptr [rdi+0x10]
    // 0x68b9ea2  cmp r14,r15
    // 0x68b9ea5  je short 0x68b9eb4
    // 0x68b9ea7  mov r14,r13
    // 0x68b9eaa  cmp r13,rsi
    // 0x68b9ead  jne short 0x68b9e30
    // 0x68b9eaf  jmp 0x68ba00e
    // 0x68b9eb4  mov rax,[rbp+0x60]
    // 0x68b9eb8  mov [rax+rbx],rsi
    // 0x68b9ebc  mov [rax+rbx+8],rsi
    // 0x68b9ec1  cmp r13,rsi
    // 0x68b9ec4  jne 0x68b9df5
    // 0x68b9eca  jmp 0x68ba020
    // 0x68b9e30..0x68b9eca
L_68b9e30:
    r13 = *reinterpret_cast<uintptr_t*>(r14);
    rcx = *reinterpret_cast<uintptr_t*>(r14 + 0x178);
    if (rcx == 0) { goto L_68b9e88; }
    rdx = *reinterpret_cast<uintptr_t*>(r14 + 0x188);
    rdx -= rcx;
    if (rdx < 0x1000) { goto L_68b9e6e; }
    rax = *reinterpret_cast<uintptr_t*>(rcx - 8);
    rcx -= 8;
    rcx -= rax;
    if (rcx >= 0x20) { goto L_68b9f5f; }
    rdx += 0x27;
    rcx = rax;
L_68b9e6e:
    r12 = r14 + 0x178;
    sub_e935700((void*)rcx, (std::uint64_t)rdx);
    *reinterpret_cast<__m128i*>(r12) = xmm6;
    *reinterpret_cast<uintptr_t*>(r12 + 0x10) = 0;
L_68b9e88:
    rcx = r14 + 0x18;
    sub_a89240((void*)rcx);
    rdx = 0x190;
    rcx = r14;
    sub_e935700((void*)rcx, (std::uint64_t)rdx);
    *reinterpret_cast<uintptr_t*>(rdi + 0x10) -= 1;
    if (r14 == r15) { goto L_68b9eb4; }
    r14 = r13;
    if (r13 != rsi) { goto L_68b9e30; }
    goto L_68ba00e;

    // 0x68b9eb4  mov rax,[rbp+0x60]
    // 0x68b9eb8  mov [rax+rbx],rsi
    // 0x68b9ebc  mov [rax+rbx+8],rsi
    // 0x68b9ec1  cmp r13,rsi
    // 0x68b9ec4  jne 0x68b9df5
    // 0x68b9eca  jmp 0x68ba020
    // 0x68b9eb4..0x68b9eca
L_68b9eb4:
    rax = *reinterpret_cast<uintptr_t*>(FR(0x60));
    *reinterpret_cast<uintptr_t*>(rax + rbx) = rsi;
    *reinterpret_cast<uintptr_t*>(rax + rbx + 8) = rsi;
    if (r13 != rsi) { goto L_68b9df5; }
    goto L_68ba020;

    // 0x68b9ecf  mov rax,[rsi+8]
    // 0x68b9ed3  mov qword ptr [rax],0
    // 0x68b9eda  mov r14,[rsi]
    // 0x68b9edd  test r14,r14
    // 0x68b9ee0  je 0x68b9f78
    // 0x68b9ee6  xorps xmm6,xmm6
    // 0x68b9ee9  jmp short 0x68b9f2c
    // 0x68b9eeb  nop [rax+rax]
    // 0x68b9ef0  add rdx,0x27
    // 0x68b9ef4  mov rcx,rax
    // 0x68b9ef7  lea rbx,[r14+0x178]
    // 0x68b9efe  call 0xE935700
    // 0x68b9f03  movups [rbx],xmm6
    // 0x68b9f06  mov qword ptr [rbx+0x10],0
    // 0x68b9f0e  lea rcx,[r14+0x18]
    // 0x68b9f12  call 0xA89240
    // 0x68b9f17  mov edx,0x190
    // 0x68b9f1c  mov rcx,r14
    // 0x68b9f1f  call 0xE935700
    // 0x68b9f24  mov r14,rsi
    // 0x68b9f27  test rsi,rsi
    // 0x68b9f2a  je short 0x68b9f78
    // 0x68b9f2c  mov rsi,[r14]
    // 0x68b9f2f  mov rcx,[r14+0x178]
    // 0x68b9f36  test rcx,rcx
    // 0x68b9f39  je short 0x68b9f0e
    // 0x68b9f3b  mov rdx,[r14+0x188]
    // 0x68b9f42  sub rdx,rcx
    // 0x68b9f45  cmp rdx,0x1000
    // 0x68b9f4c  jb short 0x68b9ef7
    // 0x68b9f4e  mov rax,[rcx-8]
    // 0x68b9f52  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x68b9f56  sub rcx,rax
    // 0x68b9f59  cmp rcx,0x20
    // 0x68b9f5d  jb short 0x68b9ef0
    // 0x68b9f5f  mov qword ptr [rsp+0x20],0
    // 0x68b9f68  xor ecx,ecx
    // 0x68b9f6a  xor edx,edx
    // 0x68b9f6c  xor r8d,r8d
    // 0x68b9f6f  xor r9d,r9d
    // 0x68b9f72  call qword ptr [0xF9A8C78]
    // 0x68b9f78  mov rax,[rdi+8]
    // 0x68b9f7c  mov [rax],rax
    // 0x68b9f7f  mov [rax+8],rax
    // 0x68b9f83  mov qword ptr [rdi+0x10],0
    // 0x68b9ecf..0x68b9f78
L_68b9ecf:
    rax = *reinterpret_cast<uintptr_t*>(rsi + 8);
    *reinterpret_cast<uintptr_t*>(rax) = 0;
    r14 = *reinterpret_cast<uintptr_t*>(rsi);
    if (r14 == 0) { goto L_68b9f78; }
    xmm6 = _mm_setzero_si128();
    goto L_68b9f2c;

L_68b9ef0:
    rdx += 0x27;
    rcx = rax;
L_68b9ef7:
    rbx = r14 + 0x178;
    sub_e935700((void*)rcx, (std::uint64_t)rdx);
    *reinterpret_cast<__m128i*>(rbx) = xmm6;
    *reinterpret_cast<uintptr_t*>(rbx + 0x10) = 0;
L_68b9f2c:
L_68b9f0e:
    rcx = r14 + 0x18;
    sub_a89240((void*)rcx);
    rdx = 0x190;
    rcx = r14;
    sub_e935700((void*)rcx, (std::uint64_t)rdx);
    r14 = rsi;
    if (rsi == 0) { goto L_68b9f78; }
    rsi = *reinterpret_cast<uintptr_t*>(r14);
    rcx = *reinterpret_cast<uintptr_t*>(r14 + 0x178);
    if (rcx == 0) { goto L_68b9f0e; }
    rdx = *reinterpret_cast<uintptr_t*>(r14 + 0x188);
    rdx -= rcx;
    if (rdx < 0x1000) { goto L_68b9ef7; }
    rax = *reinterpret_cast<uintptr_t*>(rcx - 8);
    rcx -= 8;
    rcx -= rax;
    if (rcx < 0x20) { goto L_68b9ef0; }
L_68b9f5f:
    *reinterpret_cast<uintptr_t*>(FR(-0x60)) = 0;
    rcx = 0;
    rdx = 0;
    r8 = 0;
    r9 = 0;
    // call qword ptr [0xF9A8C78] - data slot, target read at call time
    {
        SlotF9A8C78Fn* fn = reinterpret_cast<SlotF9A8C78Fn*>(*reinterpret_cast<void**>(imageBase() + kData_F9A8C78));
        fn(nullptr, nullptr, nullptr, nullptr, nullptr);
    }
L_68b9f78:
    rax = *reinterpret_cast<uintptr_t*>(rdi + 8);
    *reinterpret_cast<uintptr_t*>(rax) = rax;
    *reinterpret_cast<uintptr_t*>(rax + 8) = rax;
    *reinterpret_cast<uintptr_t*>(rdi + 0x10) = 0;

    // 0x68b9f8b  mov rdx,[rdi+0x18]
    // 0x68b9f8f  mov rax,[rdi+0x20]
    // 0x68b9f93  cmp rdx,rax
    // 0x68b9f96  je 0x68ba02f
    // 0x68b9f9c  mov rcx,[rdi+8]
    // 0x68b9fa0  mov r9,rax
    // 0x68b9fa3  sub r9,rdx
    // 0x68b9fa6  add r9,0xFFFFFFFFFFFFFFF8
    // 0x68b9faa  cmp r9,0x18
    // 0x68b9fae  jae short 0x68b9fb5
    // 0x68b9fb0  mov r8,rdx
    // 0x68b9fb3  jmp short 0x68ba000
    // 0x68b9fb5  shr r9,3
    // 0x68b9fb9  inc r9
    // 0x68b9fbc  mov r10,r9
    // 0x68b9fbf  and r10,0xFFFFFFFFFFFFFFFC
    // 0x68b9fc3  lea r8,[rdx+r10*8]
    // 0x68b9fc7  movq xmm0,rcx
    // 0x68b9fcc  pshufd xmm0,xmm0,0x44
    // 0x68b9fd1  xor r11d,r11d
    // 0x68b9fd4  nop [rax+rax]
    // 0x68b9fe0  movdqu [rdx+r11*8],xmm0
    // 0x68b9fe6  movdqu [rdx+r11*8+0x10],xmm0
    // 0x68b9fed  add r11,4
    // 0x68b9ff1  cmp r10,r11
    // 0x68b9ff4  jne short 0x68b9fe0
    // 0x68b9ff6  cmp r9,r10
    // 0x68b9ff9  je short 0x68ba02f
    // 0x68b9ffb  nop [rax+rax]
    // 0x68ba000  mov [r8],rcx
    // 0x68ba003  add r8,8
    // 0x68ba007  cmp r8,rax
    // 0x68ba00a  jne short 0x68ba000
    // 0x68ba00c  jmp short 0x68ba02f
    // 0x68b9f8b..0x68ba00c
L_68b9f8b:
    rdx = *reinterpret_cast<uintptr_t*>(rdi + 0x18);
    rax = *reinterpret_cast<uintptr_t*>(rdi + 0x20);
    if (rdx == rax) { goto L_68ba02f; }
    rcx = *reinterpret_cast<uintptr_t*>(rdi + 8);
    r9 = rax;
    r9 -= rdx;
    r9 += 0xFFFFFFFFFFFFFFF8ULL;
    if (r9 >= 0x18) { goto L_68b9fb5; }
    r8 = rdx;
    goto L_68ba000;

L_68b9fb5:
    r9 >>= 3;
    r9 += 1;
    r10 = r9;
    r10 &= 0xFFFFFFFFFFFFFFFCULL;
    r8 = rdx + r10 * 8;
    xmm0 = _mm_set_epi64x((__int64)rcx, (__int64)rcx);
    r11 = 0;
    while (r11 != r10) {
        *reinterpret_cast<__m128i*>(rdx + r11 * 8) = xmm0;
        *reinterpret_cast<__m128i*>(rdx + r11 * 8 + 0x10) = xmm0;
        r11 += 4;
    }
    if (r9 == r10) { goto L_68ba02f; }

L_68ba000:
    *reinterpret_cast<uintptr_t*>(r8) = rcx;
    r8 += 8;
    if (r8 != rax) { goto L_68ba000; }
    goto L_68ba02f;

    // 0x68ba00e  mov rax,[rbp+0x60]
    // 0x68ba012  mov [rax+rbx],r13
    // 0x68ba016  jmp short 0x68ba020
    // 0x68ba018  mov rax,[rbp+0x60]
    // 0x68ba01c  mov [rax+r15],r13
    // 0x68ba020  mov rax,[rbp+0x48]
    // 0x68ba024  mov [rax],r13
    // 0x68ba027  mov [r13+8],rax
    // 0x68ba02b  mov r15,[rbp+0x18]
    // 0x68ba02f  mov rcx,[0x1233E1A8]
    // 0x68ba00e..0x68ba02f
L_68ba00e:
    rax = *reinterpret_cast<uintptr_t*>(FR(0x60));
    *reinterpret_cast<uintptr_t*>(rax + rbx) = r13;
    goto L_68ba020;

L_68ba018:
    rax = *reinterpret_cast<uintptr_t*>(FR(0x60));
    *reinterpret_cast<uintptr_t*>(rax + r15) = r13;
L_68ba020:
    rax = *reinterpret_cast<uintptr_t*>(FR(0x48));
    *reinterpret_cast<uintptr_t*>(rax) = r13;
    *reinterpret_cast<uintptr_t*>(r13 + 8) = rax;
    r15 = *reinterpret_cast<uintptr_t*>(FR(0x18));
L_68ba02f:
    rcx = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(imageBase() + kData_1233E1A8));
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    rdx = 0x60;
    // call qword ptr [0xF99FFA0] - CFG guard for allocator thunk (target in rax = vtable[1])
    {
        AllocFn* fn = reinterpret_cast<AllocFn*>(rax);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    }
    if (rax == 0) { goto L_68bb6ae; }
    *reinterpret_cast<uintptr_t*>(rax) = r15;
    rcx = rax + 8;
    *reinterpret_cast<uintptr_t*>(FR(0x48)) = rcx;
    xmm0 = _mm_setzero_si128();
    *reinterpret_cast<__m128i*>(rax + 8) = xmm0;
    *reinterpret_cast<__m128i*>(rax + 0x18) = xmm0;
    *reinterpret_cast<__m128i*>(rax + 0x28) = xmm0;
    *reinterpret_cast<uintptr_t*>(FR(0x60)) = rax;
    *reinterpret_cast<__m128i*>(rax + 0x38) = xmm0;

    // 0x68ba078  mov rcx,[0x1233E1A8]
    // 0x68ba07f  mov rax,[rcx]
    // 0x68ba082  mov rax,[rax+8]
    // 0x68ba086  mov edx,0x10
    // 0x68ba08b  call qword ptr [0xF99FFA0]
    // 0x68ba091  nop
    // 0x68ba092  mov rbx,rax
    // 0x68ba095  test rax,rax
    // 0x68ba098  je 0x68bb69e
    // 0x68ba078..0x68ba098
    rcx = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(imageBase() + kData_1233E1A8));
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    rdx = 0x10;
    {
        AllocFn* fn = reinterpret_cast<AllocFn*>(rax);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    }
    // nop
    rbx = rax;
    if (rax == 0) { goto L_68bb69e; }

L_68ba09e:
    // 0x68ba09e  mov rcx,[rbp+0x60]
    // 0x68ba0a2  lea rax,[rcx+0x20]
    // 0x68ba0a6  mov qword ptr [rbx+8],0
    // 0x68ba0ae  mov [rcx+0x20],rbx
    // 0x68ba0b2  mov [rbp+0x18],rax
    // 0x68ba0b6  mov [rbx],rax
    // 0x68ba0b9  mov rax,rcx
    // 0x68ba0bc  add rax,0x48
    // 0x68ba0c0  mov [rbp+0x50],rax
    // 0x68ba0c4  pxor xmm0,xmm0
    // 0x68ba0c8  movdqu [rcx+0x48],xmm0
    // 0x68ba0cd  mov qword ptr [rcx+0x58],0
    // 0x68ba0d5  mov rax,[rcx]
    // 0x68ba0d8  mov r15,[rcx+8]
    // 0x68ba0dc  mov rbx,[rax+0x38]
    // 0x68ba0e0  sub rbx,[rax+0x30]
    // 0x68ba0e4  mov rsi,rbx
    // 0x68ba0e7  sar rsi,3
    // 0x68ba0eb  mov rax,0x6DB6DB6DB6DB6DB7
    // 0x68ba0f5  imul rsi,rax
    // 0x68ba0f9  mov r14,[rcx+0x10]
    // 0x68ba0fd  mov r12,r14
    // 0x68ba100  sub r12,r15
    // 0x68ba103  mov r13,r12
    // 0x68ba106  sar r13,3
    // 0x68ba10a  mov rcx,r13
    // 0x68ba10d  imul rcx,rax
    // 0x68ba111  cmp rsi,rcx
    // 0x68ba114  jae short 0x68ba157
    // 0x68ba116  add r15,rbx
    // 0x68ba119  cmp r15,r14
    // 0x68ba11c  je short 0x68ba14a
    // 0x68ba11e  mov rsi,r15
    // 0x68ba121  nop [rax+rax]
    // 0x68ba130  lea rdx,[rsi+0x10]
    // 0x68ba134  movsx rcx,byte ptr [rsi+0x30]
    // 0x68ba139  inc rcx
    // 0x68ba13c  call 0x68C7720
    // 0x68ba141  add rsi,0x38
    // 0x68ba145  cmp rsi,r14
    // 0x68ba148  jne short 0x68ba130
    // 0x68ba14a  mov rbx,[rbp+0x60]
    // 0x68ba14e  mov [rbx+0x10],r15
    // 0x68ba152  jmp 0x68ba786
    // 0x68ba09e..0x68ba152
    rcx = *reinterpret_cast<uintptr_t*>(FR(0x60));
    rax = rcx + 0x20;
    *reinterpret_cast<uintptr_t*>(rbx + 8) = 0;
    *reinterpret_cast<uintptr_t*>(rcx + 0x20) = rbx;
    *reinterpret_cast<uintptr_t*>(FR(0x18)) = rax;
    *reinterpret_cast<uintptr_t*>(rbx) = rax;
    rax = rcx;
    rax += 0x48;
    *reinterpret_cast<uintptr_t*>(FR(0x50)) = rax;
    xmm0 = _mm_setzero_si128();
    *reinterpret_cast<__m128i*>(rcx + 0x48) = xmm0;
    *reinterpret_cast<uintptr_t*>(rcx + 0x58) = 0;
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    r15 = *reinterpret_cast<uintptr_t*>(rcx + 8);
    rbx = *reinterpret_cast<uintptr_t*>(rax + 0x38);
    rbx -= *reinterpret_cast<uintptr_t*>(rax + 0x30);
    rsi = rbx;
    rsi >>= 3;
    rax = 0x6DB6DB6DB6DB6DB7ULL;
    rsi *= rax;
    r14 = *reinterpret_cast<uintptr_t*>(rcx + 0x10);
    r12 = r14;
    r12 -= r15;
    r13 = r12;
    r13 >>= 3;
    rcx = r13;
    rcx *= rax;
    if (rsi >= rcx) { goto L_68ba157; }
    r15 += rbx;
    if (r15 == r14) { goto L_68ba14a; }
    rsi = r15;
    // nop [rax+rax]
L_68ba130:
    rdx = rsi + 0x10;
    {
        std::int8_t byte_val = *reinterpret_cast<std::int8_t*>(rsi + 0x30);
        rcx = (uintptr_t)(std::int64_t)byte_val;
    }
    rcx += 1;
    sub_68c7720((void*)rcx, 0, nullptr);
    rsi += 0x38;
    if (rsi != r14) { goto L_68ba130; }

L_68ba14a:
    rbx = *reinterpret_cast<uintptr_t*>(FR(0x60));
    *reinterpret_cast<uintptr_t*>(rbx + 0x10) = r15;
    // fall through to chunk 2 at 0x68ba786 (was SYNC_EXIT() -> jmp 0x68ba786)

    // 0x68ba157  jbe 0x68ba21d
    // 0x68ba15d  mov rax,[rbp+0x60]
    // 0x68ba161  mov rax,[rax+0x18]
    // 0x68ba165  sub rax,r15
    // 0x68ba168  sar rax,3
    // 0x68ba16c  mov rdx,0x6DB6DB6DB6DB6DB7
    // 0x68ba176  imul rax,rdx
    // 0x68ba17a  cmp rsi,rax
    // 0x68ba17d  jbe 0x68ba229
    // 0x68ba183  mov r8,0x492492492492493
    // 0x68ba18d  cmp rsi,r8
    // 0x68ba190  jae 0x68bb6e8
    // 0x68ba196  mov rcx,rax
    // 0x68ba199  shr rcx,1
    // 0x68ba19c  mov r10,0x492492492492492
    // 0x68ba1a6  mov r9,r10
    // 0x68ba1a9  sub r9,rcx
    // 0x68ba1ac  add rcx,rax
    // 0x68ba1af  cmp rcx,rsi
    // 0x68ba1b2  cmovbe rcx,rsi
    // 0x68ba1b6  cmp rax,r9
    // 0x68ba1b9  cmova rcx,r10
    // 0x68ba1bd  cmp rcx,r8
    // 0x68ba1c0  jae 0x68bb6ee
    // 0x68ba1c6  imul rdx,rcx,0x38
    // 0x68ba1ca  cmp rcx,0x4A
    // 0x68ba1ce  mov [rbp+0x58],rdx
    // 0x68ba1d2  jb 0x68ba3f4
    // 0x68ba1d8  cmp rcx,r10
    // 0x68ba1db  je 0x68bb6f4
    // 0x68ba1e1  lea r15,[rdx+0x27]
    // 0x68ba1e5  mov rcx,[0x1233E1A8]
    // 0x68ba1ec  mov rax,[rcx]
    // 0x68ba1ef  mov rax,[rax+8]
    // 0x68ba1f3  mov rdx,r15
    // 0x68ba1f6  call qword ptr [0xF99FFA0]
    // 0x68ba1fc  nop
    // 0x68ba1fd  mov r14,rax
    // 0x68ba200  test rax,rax
    // 0x68ba203  je 0x68bb6d4
    // 0x68ba209  mov rax,r14
    // 0x68ba20c  add r14,0x27
    // 0x68ba210  and r14,0xFFFFFFFFFFFFFFE0
    // 0x68ba214  mov [r14-8],rax
    // 0x68ba218  jmp 0x68ba415
    // 0x68ba21d  mov r15,r14
    // 0x68ba220  mov rbx,[rbp+0x60]
    // 0x68ba224  jmp 0x68ba786
    // 0x68ba229  mov rax,rsi
    // 0x68ba22c  sub rax,rcx
    // 0x68ba22f  je 0x68ba77b
    // 0x68ba157..0x68ba229
L_68ba157:
    // jbe at 0x68ba157 uses flags from cmp rsi,rcx at 0x68ba111.
    // We arrived via jae (rsi >= rcx), so jbe means rsi <= rcx i.e. rsi == rcx.
    if (rsi <= rcx) { goto L_68ba21d; }
    rax = *reinterpret_cast<uintptr_t*>(FR(0x60));
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x18);
    rax -= r15;
    rax >>= 3;
    rdx = 0x6DB6DB6DB6DB6DB7ULL;
    rax *= rdx;
    if (rsi <= rax) { goto L_68ba229; }
    r8 = 0x492492492492493ULL;
    if (rsi >= r8) { goto L_68bb6e8; }
    rcx = rax;
    rcx >>= 1;
    r10 = 0x492492492492492ULL;
    r9 = r10;
    r9 -= rcx;
    rcx += rax;
    if (rcx <= rsi) rcx = rsi;   // cmovbe
    if (rax > r9) rcx = r10;     // cmova
    if (rcx >= r8) { goto L_68bb6ee; }
    rdx = rcx * 0x38ULL;
    if (rcx < 0x4A) { goto L_68ba3f4; }
    *reinterpret_cast<uintptr_t*>(FR(0x58)) = rdx;
    if (rcx == r10) { goto L_68bb6f4; }
    r15 = rdx + 0x27;
    rcx = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(imageBase() + kData_1233E1A8));
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    rdx = r15;
    {
        AllocFn* fn = reinterpret_cast<AllocFn*>(rax);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    }
    // nop
    r14 = rax;
    if (rax == 0) { goto L_68bb6d4; }

L_68ba209:
    rax = r14;
    r14 += 0x27;
    r14 &= 0xFFFFFFFFFFFFFFE0ULL;
    *reinterpret_cast<uintptr_t*>(r14 - 8) = rax;
    goto L_68ba415;

L_68ba21d:
    r15 = r14;
    rbx = *reinterpret_cast<uintptr_t*>(FR(0x60));
    // jmp 0x68ba786 -> fall through to chunk 2
    goto L_68ba786;

L_68ba229:
    rax = rsi;
    rax -= rcx;
    if (rax == 0) { goto L_68ba77b; }

    // 0x68ba235  mov rdx,rax
    // 0x68ba238  and rdx,7
    // 0x68ba23c  mov rbx,[rbp+0x60]
    // 0x68ba240  je short 0x68ba27d
    // 0x68ba242  xor r8d,r8d
    // 0x68ba245  nop [rax+rax]
    // 0x68ba250  movdqu [r14+0x20],xmm0
    // 0x68ba256  movdqu [r14+0x10],xmm0
    // 0x68ba25c  movdqu [r14],xmm0
    // 0x68ba261  mov qword ptr [r14+0x30],0
    // 0x68ba269  mov byte ptr [r14+0x30],1
    // 0x68ba26e  add r14,0x38
    // 0x68ba272  inc r8
    // 0x68ba275  cmp rdx,r8
    // 0x68ba278  jne short 0x68ba250
    // 0x68ba27a  sub rax,r8
    // 0x68ba27d  sub rcx,rsi
    // 0x68ba280  cmp rcx,0xFFFFFFFFFFFFFFF8
    // 0x68ba284  ja 0x68ba77f
    // 0x68ba28a  pxor xmm0,xmm0
    // 0x68ba28e  xchg ax,ax
    // 0x68ba290  movdqu [r14+0x20],xmm0
    // 0x68ba296  movdqu [r14+0x10],xmm0
    // 0x68ba29c  movdqu [r14],xmm0
    // 0x68ba2a1  mov qword ptr [r14+0x30],0
    // 0x68ba2a9  mov byte ptr [r14+0x30],1
    // 0x68ba2ae  movdqu [r14+0x38],xmm0
    // 0x68ba2b4  movdqu [r14+0x48],xmm0
    // 0x68ba2ba  movdqu [r14+0x58],xmm0
    // 0x68ba2c0  mov qword ptr [r14+0x68],0
    // 0x68ba2c8  mov byte ptr [r14+0x68],1
    // 0x68ba2cd  movdqu [r14+0x70],xmm0
    // 0x68ba2d3  movdqu [r14+0x80],xmm0
    // 0x68ba2dc  movdqu [r14+0x90],xmm0
    // 0x68ba2e5  mov qword ptr [r14+0xa0],0
    // 0x68ba2f0  mov byte ptr [r14+0xa0],1
    // 0x68ba2f8  movdqu [r14+0xa8],xmm0
    // 0x68ba301  movdqu [r14+0xb8],xmm0
    // 0x68ba30a  movdqu [r14+0xc8],xmm0
    // 0x68ba313  mov qword ptr [r14+0xd8],0
    // 0x68ba31e  mov byte ptr [r14+0xd8],1
    // 0x68ba326  movdqu [r14+0x100],xmm0
    // 0x68ba32f  movdqu [r14+0xf0],xmm0
    // 0x68ba338  movdqu [r14+0xe0],xmm0
    // 0x68ba341  mov qword ptr [r14+0x110],0
    // 0x68ba34c  mov byte ptr [r14+0x110],1
    // 0x68ba354  movdqu [r14+0x138],xmm0
    // 0x68ba35d  movdqu [r14+0x128],xmm0
    // 0x68ba366  movdqu [r14+0x118],xmm0
    // 0x68ba36f  mov qword ptr [r14+0x148],0
    // 0x68ba37a  mov byte ptr [r14+0x148],1
    // 0x68ba382  movdqu [r14+0x170],xmm0
    // 0x68ba38b  movdqu [r14+0x160],xmm0
    // 0x68ba394  movdqu [r14+0x150],xmm0
    // 0x68ba39d  mov qword ptr [r14+0x180],0
    // 0x68ba3a8  mov byte ptr [r14+0x180],1
    // 0x68ba3b0  movdqu [r14+0x1a8],xmm0
    // 0x68ba3b9  movdqu [r14+0x198],xmm0
    // 0x68ba3c2  movdqu [r14+0x188],xmm0
    // 0x68ba3cb  mov qword ptr [r14+0x1b8],0
    // 0x68ba3d6  mov byte ptr [r14+0x1b8],1
    // 0x68ba3de  add r14,0x1c0
    // 0x68ba3e5  add rax,0xFFFFFFFFFFFFFFF8
    // 0x68ba3e9  jne 0x68ba290
    // 0x68ba3ef  jmp 0x68ba77f
    // 0x68ba229..0x68ba3ef
    rdx = rax;
    rdx &= 7;
    rbx = *reinterpret_cast<uintptr_t*>(FR(0x60));
    if (rdx == 0) { goto L_68ba27d; }
    r8 = 0;
    // nop [rax+rax]
L_68ba250:
    *reinterpret_cast<__m128i*>(r14 + 0x20) = xmm0;
    *reinterpret_cast<__m128i*>(r14 + 0x10) = xmm0;
    *reinterpret_cast<__m128i*>(r14) = xmm0;
    *reinterpret_cast<uintptr_t*>(r14 + 0x30) = 0;
    *reinterpret_cast<std::uint8_t*>(r14 + 0x30) = 1;
    r14 += 0x38;
    r8 += 1;
    if (rdx != r8) { goto L_68ba250; }
    rax -= r8;

L_68ba27d:
    rcx -= rsi;
    if (rcx > 0xFFFFFFFFFFFFFFF8ULL) { goto L_68ba77f; }
    xmm0 = _mm_setzero_si128();
    // xchg ax,ax
L_68ba290:
    *reinterpret_cast<__m128i*>(r14 + 0x20) = xmm0;
    *reinterpret_cast<__m128i*>(r14 + 0x10) = xmm0;
    *reinterpret_cast<__m128i*>(r14) = xmm0;
    *reinterpret_cast<uintptr_t*>(r14 + 0x30) = 0;
    *reinterpret_cast<std::uint8_t*>(r14 + 0x30) = 1;
    *reinterpret_cast<__m128i*>(r14 + 0x38) = xmm0;
    *reinterpret_cast<__m128i*>(r14 + 0x48) = xmm0;
    *reinterpret_cast<__m128i*>(r14 + 0x58) = xmm0;
    *reinterpret_cast<uintptr_t*>(r14 + 0x68) = 0;
    *reinterpret_cast<std::uint8_t*>(r14 + 0x68) = 1;
    *reinterpret_cast<__m128i*>(r14 + 0x70) = xmm0;
    *reinterpret_cast<__m128i*>(r14 + 0x80) = xmm0;
    *reinterpret_cast<__m128i*>(r14 + 0x90) = xmm0;
    *reinterpret_cast<uintptr_t*>(r14 + 0xa0) = 0;
    *reinterpret_cast<std::uint8_t*>(r14 + 0xa0) = 1;
    *reinterpret_cast<__m128i*>(r14 + 0xa8) = xmm0;
    *reinterpret_cast<__m128i*>(r14 + 0xb8) = xmm0;
    *reinterpret_cast<__m128i*>(r14 + 0xc8) = xmm0;
    *reinterpret_cast<uintptr_t*>(r14 + 0xd8) = 0;
    *reinterpret_cast<std::uint8_t*>(r14 + 0xd8) = 1;
    *reinterpret_cast<__m128i*>(r14 + 0x100) = xmm0;
    *reinterpret_cast<__m128i*>(r14 + 0xf0) = xmm0;
    *reinterpret_cast<__m128i*>(r14 + 0xe0) = xmm0;
    *reinterpret_cast<uintptr_t*>(r14 + 0x110) = 0;
    *reinterpret_cast<std::uint8_t*>(r14 + 0x110) = 1;
    *reinterpret_cast<__m128i*>(r14 + 0x138) = xmm0;
    *reinterpret_cast<__m128i*>(r14 + 0x128) = xmm0;
    *reinterpret_cast<__m128i*>(r14 + 0x118) = xmm0;
    *reinterpret_cast<uintptr_t*>(r14 + 0x148) = 0;
    *reinterpret_cast<std::uint8_t*>(r14 + 0x148) = 1;
    *reinterpret_cast<__m128i*>(r14 + 0x170) = xmm0;
    *reinterpret_cast<__m128i*>(r14 + 0x160) = xmm0;
    *reinterpret_cast<__m128i*>(r14 + 0x150) = xmm0;
    *reinterpret_cast<uintptr_t*>(r14 + 0x180) = 0;
    *reinterpret_cast<std::uint8_t*>(r14 + 0x180) = 1;
    *reinterpret_cast<__m128i*>(r14 + 0x1a8) = xmm0;
    *reinterpret_cast<__m128i*>(r14 + 0x198) = xmm0;
    *reinterpret_cast<__m128i*>(r14 + 0x188) = xmm0;
    *reinterpret_cast<uintptr_t*>(r14 + 0x1b8) = 0;
    *reinterpret_cast<std::uint8_t*>(r14 + 0x1b8) = 1;
    r14 += 0x1c0;
    rax += 0xFFFFFFFFFFFFFFF8ULL;
    if (rax != 0) { goto L_68ba290; }
    // jmp 0x68ba77f -> fall through to chunk 2 cold path
    goto L_68ba77f;

    // 0x68ba3f4..0x68ba786 (tail: bucket array grow / rehash, final insert)
L_68ba3f4:
    // 0x68ba3f4  mov rcx,qword ptr [0x1233E1A8] ; 0x68ba3fb  mov rax,qword ptr [rcx] ; 0x68ba3fe  mov rax,qword ptr [rax+8]
    rcx = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(imageBase() + kData_1233E1A8));
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x68ba402  call qword ptr [0xF99FFA0] (allocator CFG guard; target in rax = vtable[1], size in rdx)
    {
        AllocFn* fn = reinterpret_cast<AllocFn*>(rax);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    }
    r14 = rax;
    if (rax == 0) { goto L_68bb6c2; }
L_68ba415:
    // 0x68ba415  movabs rax,0x9249249249249249 ; 0x68ba41f  imul r13,rax
    rax = 0x9249249249249249ULL;
    r13 *= rax;
    // 0x68ba423  mov rax,r13 ; 0x68ba426  add rax,rsi ; 0x68ba429  je 0x68ba617
    rax = r13;
    rax += rsi;
    if (rax == 0) { goto L_68ba617; }
    // 0x68ba42f  add r12,r14 ; 0x68ba432  lea rcx,[rsi+r13] ; 0x68ba436  dec rcx ; 0x68ba439  mov rdx,rax ; 0x68ba43c  and rdx,7
    r12 += r14;
    rcx = rsi + r13;
    rcx -= 1;
    rdx = rax;
    rdx &= 7;
    // 0x68ba440  je 0x68ba482
    if (rdx == 0) { goto L_68ba482; }
    // 0x68ba442  xor r8d,r8d ; 0x68ba445  pxor xmm0,xmm0
    r8 = 0;
    xmm0 = _mm_setzero_si128();
    // 0x68ba449  nop dword ptr [rax]
L_68ba450:
    // 0x68ba450..0x68ba47d zeroing loop (stride 0x38)
    *reinterpret_cast<__m128i*>(r12 + 0x20) = xmm0;
    *reinterpret_cast<__m128i*>(r12 + 0x10) = xmm0;
    *reinterpret_cast<__m128i*>(r12) = xmm0;
    *reinterpret_cast<uintptr_t*>(r12 + 0x30) = 0;
    *reinterpret_cast<std::uint8_t*>(r12 + 0x30) = 1;
    r12 += 0x38;
    r8 += 1;
    if (rdx != r8) { goto L_68ba450; }
    // 0x68ba47f  sub rax,r8
    rax -= r8;
L_68ba482:
    // 0x68ba482  cmp rcx,7 ; 0x68ba486  jb 0x68ba617
    if (rcx < 7) { goto L_68ba617; }
    // 0x68ba48c  pxor xmm0,xmm0
    xmm0 = _mm_setzero_si128();
L_68ba490:
    // 0x68ba490..0x68ba611 zeroing loop (stride 0x1c0)
    *reinterpret_cast<__m128i*>(r12 + 0x20) = xmm0;
    *reinterpret_cast<__m128i*>(r12 + 0x10) = xmm0;
    *reinterpret_cast<__m128i*>(r12) = xmm0;
    *reinterpret_cast<uintptr_t*>(r12 + 0x30) = 0;
    *reinterpret_cast<std::uint8_t*>(r12 + 0x30) = 1;
    *reinterpret_cast<__m128i*>(r12 + 0x38) = xmm0;
    *reinterpret_cast<__m128i*>(r12 + 0x48) = xmm0;
    *reinterpret_cast<__m128i*>(r12 + 0x58) = xmm0;
    *reinterpret_cast<uintptr_t*>(r12 + 0x68) = 0;
    *reinterpret_cast<std::uint8_t*>(r12 + 0x68) = 1;
    *reinterpret_cast<__m128i*>(r12 + 0x70) = xmm0;
    *reinterpret_cast<__m128i*>(r12 + 0x80) = xmm0;
    *reinterpret_cast<__m128i*>(r12 + 0x90) = xmm0;
    *reinterpret_cast<uintptr_t*>(r12 + 0xa0) = 0;
    *reinterpret_cast<std::uint8_t*>(r12 + 0xa0) = 1;
    *reinterpret_cast<__m128i*>(r12 + 0xa8) = xmm0;
    *reinterpret_cast<__m128i*>(r12 + 0xb8) = xmm0;
    *reinterpret_cast<__m128i*>(r12 + 0xc8) = xmm0;
    *reinterpret_cast<uintptr_t*>(r12 + 0xd8) = 0;
    *reinterpret_cast<std::uint8_t*>(r12 + 0xd8) = 1;
    *reinterpret_cast<__m128i*>(r12 + 0x100) = xmm0;
    *reinterpret_cast<__m128i*>(r12 + 0xf0) = xmm0;
    *reinterpret_cast<__m128i*>(r12 + 0xe0) = xmm0;
    *reinterpret_cast<uintptr_t*>(r12 + 0x110) = 0;
    *reinterpret_cast<std::uint8_t*>(r12 + 0x110) = 1;
    *reinterpret_cast<__m128i*>(r12 + 0x138) = xmm0;
    *reinterpret_cast<__m128i*>(r12 + 0x128) = xmm0;
    *reinterpret_cast<__m128i*>(r12 + 0x118) = xmm0;
    *reinterpret_cast<uintptr_t*>(r12 + 0x148) = 0;
    *reinterpret_cast<std::uint8_t*>(r12 + 0x148) = 1;
    *reinterpret_cast<__m128i*>(r12 + 0x170) = xmm0;
    *reinterpret_cast<__m128i*>(r12 + 0x160) = xmm0;
    *reinterpret_cast<__m128i*>(r12 + 0x150) = xmm0;
    *reinterpret_cast<uintptr_t*>(r12 + 0x180) = 0;
    *reinterpret_cast<std::uint8_t*>(r12 + 0x180) = 1;
    *reinterpret_cast<__m128i*>(r12 + 0x1a8) = xmm0;
    *reinterpret_cast<__m128i*>(r12 + 0x198) = xmm0;
    *reinterpret_cast<__m128i*>(r12 + 0x188) = xmm0;
    *reinterpret_cast<uintptr_t*>(r12 + 0x1b8) = 0;
    *reinterpret_cast<std::uint8_t*>(r12 + 0x1b8) = 1;
    r12 += 0x1c0;
    rax += 0xFFFFFFFFFFFFFFF8ULL;
    if (rax != 0) { goto L_68ba490; }
L_68ba617:
    // 0x68ba617  mov rax,[rbp+0x60] ; 0x68ba61b  mov r15,[rax+8] ; 0x68ba61f  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(FR(0x60));
    r15 = *reinterpret_cast<uintptr_t*>(rax + 8);
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    // 0x68ba623  cmp r15,rax ; 0x68ba626  je 0x68ba6ec
    if (r15 == rax) { goto L_68ba6ec; }
    // 0x68ba62c  add r15,0x28 ; 0x68ba630  lea rcx,[r14+0x30] ; 0x68ba634  xor edx,edx ; 0x68ba636  pxor xmm0,xmm0 ; 0x68ba63a  jmp 0x68ba69a
    r15 += 0x28;
    rcx = r14 + 0x30;
    rdx = 0;
    xmm0 = _mm_setzero_si128();
    goto L_68ba69a;
L_68ba640:
    // 0x68ba640  lea r9,[rcx+rdx] ; 0x68ba644  add r9,-0x20 ; 0x68ba648  lea r10,[r15+rdx-0x18]
    r9 = rcx + rdx;
    r9 -= 0x20;
    r10 = r15 + rdx - 0x18;
    *reinterpret_cast<__m128i*>(r9 + 0x10) = xmm0;
    *reinterpret_cast<__m128i*>(r9) = xmm0;
    xmm1 = *reinterpret_cast<__m128i*>(r10);
    xmm2 = *reinterpret_cast<__m128i*>(r10 + 0x10);
    *reinterpret_cast<__m128i*>(r9) = xmm1;
    *reinterpret_cast<__m128i*>(r9 + 0x10) = xmm2;
    *reinterpret_cast<uintptr_t*>(r15 + rdx - 8) = 0;
    *reinterpret_cast<uintptr_t*>(r15 + rdx) = 0xf;
    *reinterpret_cast<std::uint8_t*>(r15 + rdx - 0x18) = 0;
    goto L_68ba681;
L_68ba681:
    // 0x68ba681  mov byte ptr [rcx+rdx],r8b ; 0x68ba685  lea r8,[r15+rdx] ; 0x68ba689  add r8,-0x28 ; 0x68ba68d  add rdx,0x38 ; 0x68ba691  add r8,0x38 ; 0x68ba695  cmp r8,rax ; 0x68ba698  je 0x68ba6e5
    *reinterpret_cast<std::uint8_t*>(rcx + rdx) = (std::uint8_t)r8;
L_68ba685:
    r8 = r15 + rdx;
    r8 -= 0x28;
    rdx += 0x38;
    r8 += 0x38;
    if (r8 == rax) { goto L_68ba6e5; }
    goto L_68ba69a;
L_68ba69a:
    // 0x68ba69a  movups xmm1,[r15+rdx-0x28] ; 0x68ba6a0  movups [rcx+rdx-0x30],xmm1 ; 0x68ba6a5  mov byte [rcx+rdx],0xff
    xmm1 = *reinterpret_cast<__m128i*>(r15 + rdx - 0x28);
    *reinterpret_cast<__m128i*>(rcx + rdx - 0x30) = xmm1;
    *reinterpret_cast<std::uint8_t*>(rcx + rdx) = 0xff;
    // 0x68ba6a9  movzx r8d,byte ptr [r15+rdx+8]
    {
        std::uint8_t b = *reinterpret_cast<std::uint8_t*>(r15 + rdx + 8);
        r8 = (uintptr_t)(std::uint64_t)b;
    }
    // 0x68ba6af  cmp r8d,0xff ; 0x68ba6b6  je 0x68ba685
    if (r8 == 0xff) { goto L_68ba685; }
    // 0x68ba6b8  cmp r8d,1 ; 0x68ba6bc  jne 0x68ba640
    if (r8 != 1) { goto L_68ba640; }
    // 0x68ba6be  mov r9,[r15+rdx-8] ; 0x68ba6c3  mov [r15+rdx-8],0 ; 0x68ba6cc  movups xmm1,[r15+rdx-0x18] ; 0x68ba6d2  movdqu [r15+rdx-0x18],xmm0 ; 0x68ba6d9  movups [rcx+rdx-0x20],xmm1 ; 0x68ba6de  mov [rcx+rdx-0x10],r9 ; 0x68ba6e3  jmp 0x68ba681
    r9 = *reinterpret_cast<uintptr_t*>(r15 + rdx - 8);
    *reinterpret_cast<uintptr_t*>(r15 + rdx - 8) = 0;
    xmm1 = *reinterpret_cast<__m128i*>(r15 + rdx - 0x18);
    *reinterpret_cast<__m128i*>(r15 + rdx - 0x18) = xmm0;
    *reinterpret_cast<__m128i*>(rcx + rdx - 0x20) = xmm1;
    *reinterpret_cast<uintptr_t*>(rcx + rdx - 0x10) = r9;
    goto L_68ba681;
L_68ba6e5:
    // 0x68ba6e5  mov rax,[rbp+0x48] ; 0x68ba6e9  mov r15,[rax]
    rax = *reinterpret_cast<uintptr_t*>(FR(0x48));
    r15 = *reinterpret_cast<uintptr_t*>(rax);
L_68ba6ec:
    // 0x68ba6ec  test r15,r15 ; 0x68ba6ef  je 0x68ba759
    if (r15 == 0) { goto L_68ba759; }
    // 0x68ba6f1  mov rax,[rbp+0x60] ; 0x68ba6f5  mov rsi,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(FR(0x60));
    rsi = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    // 0x68ba6f9  cmp r15,rsi ; 0x68ba6fc  je 0x68ba721
    if (r15 == rsi) { goto L_68ba721; }
    // 0x68ba6fe  nop
L_68ba700:
    // 0x68ba700  lea rdx,[r15+0x10] ; 0x68ba704  movsx rcx,byte ptr [r15+0x30] ; 0x68ba709  inc rcx ; 0x68ba70c  call 0x68C7720
    rdx = r15 + 0x10;
    {
        std::int8_t b = *reinterpret_cast<std::int8_t*>(r15 + 0x30);
        rcx = (uintptr_t)(std::int64_t)b;
    }
    rcx += 1;
    sub_68c7720((void*)rcx, 0, nullptr);
    // 0x68ba711  add r15,0x38 ; 0x68ba715  cmp r15,rsi ; 0x68ba718  jne 0x68ba700
    r15 += 0x38;
    if (r15 != rsi) { goto L_68ba700; }
    // 0x68ba71a  mov rax,[rbp+0x48] ; 0x68ba71e  mov r15,[rax]
    rax = *reinterpret_cast<uintptr_t*>(FR(0x48));
    r15 = *reinterpret_cast<uintptr_t*>(rax);
L_68ba721:
    // 0x68ba721  mov rax,[rbp+0x60] ; 0x68ba725  mov rdx,[rax+0x18] ; 0x68ba729  sub rdx,r15 ; 0x68ba72c  cmp rdx,0x1000 ; 0x68ba733  jb 0x68ba751
    rax = *reinterpret_cast<uintptr_t*>(FR(0x60));
    rdx = *reinterpret_cast<uintptr_t*>(rax + 0x18);
    rdx -= r15;
    if (rdx < 0x1000) { goto L_68ba751; }
    // 0x68ba735  mov rax,[r15-8] ; 0x68ba739  add r15,-8 ; 0x68ba73d  sub r15,rax ; 0x68ba740  cmp r15,0x20 ; 0x68ba744  jae 0x68b9f5f
    rax = *reinterpret_cast<uintptr_t*>(r15 - 8);
    r15 -= 8;
    r15 -= rax;
    if (r15 >= 0x20) { goto L_68b9f5f; }
    // 0x68ba74a  add rdx,0x27 ; 0x68ba74e  mov r15,rax
    rdx += 0x27;
    r15 = rax;
L_68ba751:
    // 0x68ba751  mov rcx,r15 ; 0x68ba754  call 0xe935700
    rcx = r15;
    sub_e935700(reinterpret_cast<void*>(rcx), (std::uint64_t)rdx);
L_68ba759:
    // 0x68ba759  mov rax,[rbp+0x60] ; 0x68ba75d  mov [rax+8],r14 ; 0x68ba761  add rbx,r14 ; 0x68ba764  mov [rax+0x10],rbx ; 0x68ba768  mov rcx,[rbp+0x58] ; 0x68ba76c  add rcx,r14 ; 0x68ba76f  mov [rax+0x18],rcx ; 0x68ba773  mov r15,rbx ; 0x68ba776  mov rbx,rax ; 0x68ba779  jmp 0x68ba786
    // 0x68ba759..0x68ba77b
    rax = *reinterpret_cast<uintptr_t*>(FR(0x60));
    *reinterpret_cast<uintptr_t*>(rax + 8) = r14;
    rbx += r14;
    *reinterpret_cast<uintptr_t*>(rax + 0x10) = rbx;
    rcx = *reinterpret_cast<uintptr_t*>(FR(0x58));
    rcx += r14;
    *reinterpret_cast<uintptr_t*>(rax + 0x18) = rcx;
    r15 = rbx;
    rbx = rax;
    goto L_68ba786;   // 0x68ba779  jmp 0x68ba786 (skips 0x68ba77b-0x68ba783)

// ============================================================================
// Chunk 2: [0x68ba77b, 0x68bb6fb)
// ============================================================================

L_68ba77b:
    // 0x68ba77b  mov rbx,[rbp+0x60]
    // 0x68ba77f  mov [rbx+0x10],r14
    rbx = *reinterpret_cast<uintptr_t*>(FR(0x60));
L_68ba77f:
    *reinterpret_cast<uintptr_t*>(rbx + 0x10) = r14;
    // 0x68ba783  mov r15,r14
    r15 = r14;
L_68ba786:
    // 0x68ba786  mov rax,[rbp+0x48]
    // 0x68ba78a  mov rax,[rax]
    // 0x68ba78d  cmp r15,rax
    rax = *reinterpret_cast<uintptr_t*>(FR(0x48));
    rax = *reinterpret_cast<uintptr_t*>(rax);
    if (r15 == rax) { goto L_68ba7eb; }
    // 0x68ba790  mov rsi,0x6DB6DB6DB6DB6DB7
    rsi = 0x6DB6DB6DB6DB6DB7ULL;
    // 0x68ba79c  xor rcx,rcx
    // 0x68ba79e  xor rdx,rdx
    rcx = 0;
    rdx = 0;
L_68ba7a0:
    // 0x68ba7a0  mov r8,[rbx]
    // 0x68ba7a3  mov r8,[r8+0x30]
    r8 = *reinterpret_cast<uintptr_t*>(rbx);
    r8 = *reinterpret_cast<uintptr_t*>(r8 + 0x30);
    // 0x68ba7a7  mov r9,[r8+rcx+0x10]
    // 0x68ba7ac  sub r9,[r8+rcx+8]
    // 0x68ba7b1  sar r9,3
    r9 = *reinterpret_cast<uintptr_t*>(r8 + rcx + 0x10);
    r9 -= *reinterpret_cast<uintptr_t*>(r8 + rcx + 8);
    r9 >>= 3;
    // 0x68ba7b5  mov [rax+rcx],r9
    *reinterpret_cast<uintptr_t*>(rax + rcx) = r9;
    // 0x68ba7b9  mov r9,[r8+rcx+0x28]
    // 0x68ba7be  sub r9,[r8+rcx+0x20]
    // 0x68ba7c3  sar r9,3
    r9 = *reinterpret_cast<uintptr_t*>(r8 + rcx + 0x28);
    r9 -= *reinterpret_cast<uintptr_t*>(r8 + rcx + 0x20);
    r9 >>= 3;
    // 0x68ba7c7  mov [rax+rcx+8],r9
    *reinterpret_cast<uintptr_t*>(rax + rcx + 8) = r9;
    // 0x68ba7cc  inc rdx
    // 0x68ba7cf  mov rax,[rbx+8]
    // 0x68ba7d3  mov r8,[rbx+0x10]
    // 0x68ba7d7  sub r8,rax
    // 0x68ba7da  sar r8,3
    // 0x68ba7de  imul r8,rsi
    ++rdx;
    rax = *reinterpret_cast<uintptr_t*>(rbx + 8);
    r8 = *reinterpret_cast<uintptr_t*>(rbx + 0x10);
    r8 -= rax;
    r8 >>= 3;
    r8 *= rsi;
    // 0x68ba7e2  add rcx,0x38
    // 0x68ba7e6  cmp rdx,r8
    // 0x68ba7e9  jb short 0x68BA7A0
    rcx += 0x38;
    if (rdx < r8) { goto L_68ba7a0; }
L_68ba7eb:
    // 0x68ba7eb  mov rcx,[rbx]
    // 0x68ba7ee  mov rax,[rcx+0x18]
    // 0x68ba7f2  mov rcx,[rcx+0x20]
    // 0x68ba7f6  cmp rax,rcx
    rcx = *reinterpret_cast<uintptr_t*>(rbx);
    rax = *reinterpret_cast<uintptr_t*>(rcx + 0x18);
    rcx = *reinterpret_cast<uintptr_t*>(rcx + 0x20);
    if (rax == rcx) { goto L_68ba835; }

L_68ba835:
    // 0x68ba835  mov [rbp-0x18],rbx
    *reinterpret_cast<uintptr_t*>(rbp_reg - 0x18) = rbx;
    // 0x68ba839  lea rax,[0xF2C38B0]
    // 0x68ba840  mov [rbp-0x58],rax
    *reinterpret_cast<uintptr_t*>(rbp_reg - 0x58) = imageBase() + 0xF2C38B0;
    // 0x68ba844  mov [rbp-0x50],rdi
    *reinterpret_cast<uintptr_t*>(rbp_reg - 0x50) = rdi;
    // 0x68ba848  lea rax,[rbp-0x58]
    // 0x68ba84c  mov [rbp-0x20],rax
    *reinterpret_cast<uintptr_t*>(rbp_reg - 0x20) = reinterpret_cast<uintptr_t>(rbp_reg - 0x58);
    // 0x68ba850  mov rdx,[rbx+0x50]
    // 0x68ba854  cmp rdx,[rbx+0x58]
    rdx = *reinterpret_cast<uintptr_t*>(rbx + 0x50);
    if (rdx == *reinterpret_cast<uintptr_t*>(rbx + 0x58)) { goto L_68ba89c; }
    // 0x68ba85a  mov qword ptr [rdx+0x38],0
    *reinterpret_cast<uintptr_t*>(rdx + 0x38) = 0;
    // 0x68ba862  mov rcx,[rbp-0x20]
    // 0x68ba866  test rcx,rcx
    rcx = *reinterpret_cast<uintptr_t*>(rbp_reg - 0x20);
    if (rcx == 0) { goto L_68ba892; }
    // 0x68ba869  mov rdi,0x6DB6DB6DB6DB6DB7
    rdi = 0x6DB6DB6DB6DB6DB7ULL;
    // 0x68ba873  je short 0x68BA892
    // 0x68ba875  mov rax,[rcx]
    // 0x68ba878  mov rax,[rax]
    // 0x68ba87b  mov [rbp+0x58],rdx
    *reinterpret_cast<uintptr_t*>(rbp_reg + 0x58) = rdx;
    // 0x68ba87f  call qword ptr [0xF99FFA0]  -> allocator via vtable[1] of object at 0x1233E1A8
    {
        uintptr_t obj = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(imageBase() + kData_1233E1A8));
        uintptr_t vtable = *reinterpret_cast<uintptr_t*>(obj);
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(vtable + 8);
        using AllocFn = void*(void*, void*);
        AllocFn* fn = reinterpret_cast<AllocFn*>(alloc_fn);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), nullptr));
    }
    // 0x68ba885  nop
    // 0x68ba886  mov rcx,[rbp+0x58]
    // 0x68ba88a  mov [rcx+0x38],rax
    rcx = *reinterpret_cast<uintptr_t*>(rbp_reg + 0x58);
    *reinterpret_cast<uintptr_t*>(rcx + 0x38) = rax;
    // 0x68ba88e  lea rax,[rbp-0x58]
L_68ba892:
    // 0x68ba892  add qword ptr [rbx+0x50],0x40
    *reinterpret_cast<uintptr_t*>(rbx + 0x50) += 0x40;
    // 0x68ba897  jmp 0x68BABF9
    goto L_68babf9;
L_68ba89c:
    // 0x68ba89c  mov [rbp+0x58],rdx
    // 0x68ba8a0  mov r12,rdx
    *reinterpret_cast<uintptr_t*>(rbp_reg + 0x58) = rdx;
    r12 = rdx;
    // 0x68ba8a3  mov rax,[rbp+0x50]
    // 0x68ba8a7  sub r12,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rbp_reg + 0x50);
    r12 -= rax;
    // 0x68ba8aa  mov rax,r12
    // 0x68ba8ad  sar rax,6
    rax = r12;
    rax >>= 6;
    // 0x68ba8b1  lea rsi,[rax+1]
    rsi = rax + 1;
    // 0x68ba8b5  mov r13,rax
    r13 = rax;
    // 0x68ba8b8  shr r13,1
    r13 >>= 1;
    // 0x68ba8bb  mov rcx,0x3FFFFFFFFFFFFFF
    rcx = 0x3FFFFFFFFFFFFFFULL;
    // 0x68ba8c5  mov rdx,rcx
    rdx = rcx;
    // 0x68ba8c8  sub rdx,r13
    rdx -= r13;
    // 0x68ba8cb  add r13,rax
    r13 += rax;
    // 0x68ba8ce  cmp r13,rsi
    // 0x68ba8d1  cmovbe r13,rsi
    if (r13 <= rsi) { r13 = rsi; }
    // 0x68ba8d5  cmp rax,rdx
    // 0x68ba8d8  cmova r13,rcx
    if (rax > rdx) { r13 = rcx; }
    // 0x68ba8dc  mov rax,r13
    rax = r13;
    // 0x68ba8df  shr rax,0x3A
    // 0x68ba8e3  jne 0x68BB6E2
    rax >>= 0x3A;
    if (rax != 0) { goto L_68bb6e2; }
    // 0x68ba8e9  mov rdi,r13
    // 0x68ba8ec  shl rdi,6
    rdi = r13 << 6;
    // 0x68ba8f0  test r13,r13
    // 0x68ba8f3  je short 0x68BA960
    if (r13 == 0) { goto L_68ba960; }
    // 0x68ba8f5  cmp r13,0x40
    // 0x68ba8f9  jb short 0x68BA937
    if (r13 < 0x40) { goto L_68ba937; }
    // 0x68ba8fb  mov r14,rdi
    // 0x68ba8fe  or r14,0x27
    r14 = rdi;
    r14 |= 0x27;
    // 0x68ba902  mov rcx,[0x1233E1A8]
    // 0x68ba909  mov rax,[rcx]
    // 0x68ba90c  mov rax,[rax+8]
    rcx = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(imageBase() + kData_1233E1A8));
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x68ba910  mov rdx,r14
    rdx = r14;
    // 0x68ba913  call qword ptr [0xF99FFA0]  -> allocator via vtable[1]
    {
        uintptr_t obj = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(imageBase() + kData_1233E1A8));
        uintptr_t vtable = *reinterpret_cast<uintptr_t*>(obj);
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(vtable + 8);
        using AllocFn = void*(void*, void*);
        AllocFn* fn = reinterpret_cast<AllocFn*>(alloc_fn);
        rbx = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    }
    // 0x68ba919  nop
    // 0x68ba91a  mov rbx,rax
    // 0x68ba91d  test rax,rax
    // 0x68ba920  je 0x68BB6AE
    if (rax == 0) { goto L_68bb6ae; }
    // 0x68ba926  mov rax,rbx
    rax = rbx;
    // 0x68ba929  add rbx,0x27
    rbx += 0x27;
    // 0x68ba92d  and rbx,0xFFFFFFFFFFFFFFE0
    rbx &= 0xFFFFFFFFFFFFFFE0ULL;
    // 0x68ba931  mov [rbx-8],rax
    *reinterpret_cast<uintptr_t*>(rbx - 8) = rax;
    // 0x68ba935  jmp short 0x68BA962
    goto L_68ba962;
L_68ba937:
    // 0x68ba937  mov rcx,[0x1233E1A8]
    // 0x68ba93e  mov rax,[rcx]
    // 0x68ba941  mov rax,[rax+8]
    rcx = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(imageBase() + kData_1233E1A8));
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x68ba945  mov rdx,rdi
    rdx = rdi;
    // 0x68ba948  call qword ptr [0xF99FFA0]  -> allocator via vtable[1]
    {
        uintptr_t obj = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(imageBase() + kData_1233E1A8));
        uintptr_t vtable = *reinterpret_cast<uintptr_t*>(obj);
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(vtable + 8);
        using AllocFn = void*(void*, void*);
        AllocFn* fn = reinterpret_cast<AllocFn*>(alloc_fn);
        rbx = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    }
    // 0x68ba94e  nop
    // 0x68ba94f  mov rbx,rax
    // 0x68ba952  test rax,rax
    // 0x68ba955  jne short 0x68BA962
    if (rax != 0) { goto L_68ba962; }
    // 0x68ba957  mov rcx,rdi
    // 0x68ba95a  call 0x9BC830
    rcx = rdi;
    rbx = reinterpret_cast<uintptr_t>(sub_9bc830(reinterpret_cast<void*>(rcx)));
    // 0x68ba95f  nop
    // fall through to L_68ba960
L_68ba960:
    // 0x68ba960  xor ebx,ebx
    rbx = 0;
L_68ba962:
    // 0x68ba962  lea rdx,[rbx+r12]
    // 0x68ba966  lea r15,[rbx+r12]
    rdx = rbx + r12;
    r15 = rbx + r12;
    // 0x68ba96a  add r15,0x40
    r15 += 0x40;
    // 0x68ba96e  mov rax,[rbp+0x50]
    // 0x68ba972  mov [rbp+0x20],rax
    rax = *reinterpret_cast<uintptr_t*>(FR(0x50));
    *reinterpret_cast<uintptr_t*>(rbp_reg + 0x20) = rax;
    // 0x68ba976  mov [rbp+0x28],rbx
    *reinterpret_cast<uintptr_t*>(rbp_reg + 0x28) = rbx;
    // 0x68ba97a  mov [rbp+0x30],r13
    *reinterpret_cast<uintptr_t*>(rbp_reg + 0x30) = r13;
    // 0x68ba97e  mov [rbp+0x38],r15
    // 0x68ba982  mov [rbp+0x40],r15
    *reinterpret_cast<uintptr_t*>(rbp_reg + 0x38) = r15;
    *reinterpret_cast<uintptr_t*>(rbp_reg + 0x40) = r15;
    // 0x68ba986  mov qword ptr [rbx+r12+0x38],0
    *reinterpret_cast<uintptr_t*>(rbx + r12 + 0x38) = 0;
    // 0x68ba98f  mov rcx,[rbp-0x20]
    // 0x68ba993  test rcx,rcx
    rcx = *reinterpret_cast<uintptr_t*>(rbp_reg - 0x20);
    if (rcx == 0) { goto L_68ba9b5; }
    // 0x68ba996  mov r13,[rbp+0x58]
    r13 = *reinterpret_cast<uintptr_t*>(FR(0x58));
    // 0x68ba99a  je short 0x68BA9B5
    // 0x68ba99c  mov rax,[rcx]
    // 0x68ba99f  mov rax,[rax]
    // 0x68ba9a2  mov [rbp-8],rdx
    *reinterpret_cast<uintptr_t*>(rbp_reg - 8) = rdx;
    // 0x68ba9a6  call qword ptr [0xF99FFA0]  -> allocator via vtable[1]
    {
        uintptr_t obj = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(imageBase() + kData_1233E1A8));
        uintptr_t vtable = *reinterpret_cast<uintptr_t*>(obj);
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(vtable + 8);
        using AllocFn = void*(void*, void*);
        AllocFn* fn = reinterpret_cast<AllocFn*>(alloc_fn);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), nullptr));
    }
    // 0x68ba9ac  nop
    // 0x68ba9ad  mov rdx,[rbp-8]
    // 0x68ba9b1  mov [rdx+0x38],rax
    rdx = *reinterpret_cast<uintptr_t*>(rbp_reg - 8);
    *reinterpret_cast<uintptr_t*>(rdx + 0x38) = rax;
L_68ba9b5:
    // 0x68ba9b5  mov [rbp+0x38],rdx
    *reinterpret_cast<uintptr_t*>(rbp_reg + 0x38) = rdx;
    // 0x68ba9b9  mov rax,[rbp+0x60]
    // 0x68ba9bd  mov r14,[rax+0x48]
    rax = *reinterpret_cast<uintptr_t*>(FR(0x60));
    r14 = *reinterpret_cast<uintptr_t*>(rax + 0x48);
    // 0x68ba9c1  mov r12,[rax+0x50]
    r12 = *reinterpret_cast<uintptr_t*>(rax + 0x50);
    // 0x68ba9c5  cmp r13,r12
    // 0x68ba9c8  je 0x68BAAC5
    if (r13 == r12) { goto L_68baac5; }
    // 0x68ba9ce  cmp r14,r13
    // 0x68ba9d1  je short 0x68BAA4C
    if (r14 == r13) { goto L_68baa4c; }
    // 0x68ba9d3  mov r12,rbx
    r12 = rbx;
    // 0x68ba9d6  jmp short 0x68BA9FA
    goto L_68ba9fa;
L_68ba9d8:
    // nop [rax+rax]
L_68ba9e0:
    // 0x68ba9e0  mov [r12+0x38],rcx
    *reinterpret_cast<uintptr_t*>(r12 + 0x38) = rcx;
    // 0x68ba9e5  mov qword ptr [r14+0x38],0
    *reinterpret_cast<uintptr_t*>(r14 + 0x38) = 0;
    // 0x68ba9ed  add r12,0x40
    // 0x68ba9f1  add r14,0x40
    r12 += 0x40;
    r14 += 0x40;
    // 0x68ba9f5  cmp r14,r13
    // 0x68ba9f8  je short 0x68BAA44
    if (r14 == r13) { goto L_68baa44; }
L_68ba9fa:
    // 0x68ba9fa  mov qword ptr [r12+0x38],0
    *reinterpret_cast<uintptr_t*>(r12 + 0x38) = 0;
    // 0x68baa03  mov rcx,[r14+0x38]
    rcx = *reinterpret_cast<uintptr_t*>(r14 + 0x38);
    // 0x68baa07  test rcx,rcx
    // 0x68baa0a  je short 0x68BA9ED
    if (rcx == 0) { goto L_68ba9ed; }
    // 0x68baa0c  cmp r14,rcx
    // 0x68baa0f  jne short 0x68BA9E0
    if (r14 != rcx) { goto L_68ba9e0; }
    // 0x68baa11  mov rax,[rcx]
    // 0x68baa14  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x68baa18  mov rdx,r12
    rdx = r12;
    // 0x68baa1b  call qword ptr [0xF99FFA0]  -> allocator via vtable[1]
    {
        uintptr_t obj = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(imageBase() + kData_1233E1A8));
        uintptr_t vtable = *reinterpret_cast<uintptr_t*>(obj);
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(vtable + 8);
        using AllocFn = void*(void*, void*);
        AllocFn* fn = reinterpret_cast<AllocFn*>(alloc_fn);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    }
    // 0x68baa21  mov [r12+0x38],rax
    *reinterpret_cast<uintptr_t*>(r12 + 0x38) = rax;
    // 0x68baa26  mov rcx,[r14+0x38]
    rcx = *reinterpret_cast<uintptr_t*>(r14 + 0x38);
    // 0x68baa2a  test rcx,rcx
    // 0x68baa2d  je short 0x68BA9ED
    if (rcx == 0) { goto L_68ba9ed; }
    // 0x68baa2f  cmp r14,rcx
    // 0x68baa32  setne dl
    rdl = (r14 != rcx) ? 1 : 0;
    // 0x68baa35  mov rax,[rcx]
    // 0x68baa38  mov rax,[rax+0x20]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x20);
    // 0x68baa3c  call qword ptr [0xF99FFA0]  -> allocator via vtable[1]
    {
        uintptr_t obj = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(imageBase() + kData_1233E1A8));
        uintptr_t vtable = *reinterpret_cast<uintptr_t*>(obj);
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(vtable + 8);
        using AllocFn = void*(void*, void*);
        AllocFn* fn = reinterpret_cast<AllocFn*>(alloc_fn);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    }
    // 0x68baa42  jmp short 0x68BA9E5
    goto L_68ba9e5;
L_68ba9ed:
    // 0x68ba9ed  add r14,0x40
    r14 += 0x40;
    // fall through to L_68ba9e5
L_68ba9e5:
    // (loop back handled by L_68ba9e0's cmp)
L_68baa44:
    // 0x68baa44  mov rax,[rbp+0x60]
    rax = *reinterpret_cast<uintptr_t*>(FR(0x60));
    // 0x68baa48  mov r12,[rax+0x50]
    r12 = *reinterpret_cast<uintptr_t*>(rax + 0x50);
L_68baa4c:
    // 0x68baa4c  mov [rbp+0x38],rbx
    *reinterpret_cast<uintptr_t*>(rbp_reg + 0x38) = rbx;
    // 0x68baa50  jmp short 0x68BAA74
    goto L_68baa74;
L_68baa52:
    // nop [rax+rax]
L_68baa60:
    // 0x68baa60  mov [r15+0x38],rcx
    *reinterpret_cast<uintptr_t*>(r15 + 0x38) = rcx;
    // 0x68baa64  mov qword ptr [r13+0x38],0
    *reinterpret_cast<uintptr_t*>(r13 + 0x38) = 0;
    // 0x68baa6c  add r15,0x40
    // 0x68baa70  add r13,0x40
    r15 += 0x40;
    r13 += 0x40;
L_68baa74:
    // 0x68baa74  cmp r13,r12
    // 0x68baa77  je 0x68BAB31
    if (r13 == r12) { goto L_68bab31; }
    // 0x68baa7d  mov qword ptr [r15+0x38],0
    *reinterpret_cast<uintptr_t*>(r15 + 0x38) = 0;
    // 0x68baa85  mov rcx,[r13+0x38]
    rcx = *reinterpret_cast<uintptr_t*>(r13 + 0x38);
    // 0x68baa89  test rcx,rcx
    // 0x68baa8c  je short 0x68BAA6C
    if (rcx == 0) { goto L_68ba9ed; }
    // 0x68baa8e  cmp r13,rcx
    // 0x68baa91  jne short 0x68BAA60
    if (r13 != rcx) { goto L_68baa60; }
    // 0x68baa93  mov rax,[rcx]
    // 0x68baa96  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x68baa9a  mov rdx,r15
    rdx = r15;
    // 0x68baa9d  call qword ptr [0xF99FFA0]  -> allocator via vtable[1]
    {
        uintptr_t obj = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(imageBase() + kData_1233E1A8));
        uintptr_t vtable = *reinterpret_cast<uintptr_t*>(obj);
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(vtable + 8);
        using AllocFn = void*(void*, void*);
        AllocFn* fn = reinterpret_cast<AllocFn*>(alloc_fn);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    }
    // 0x68baaa3  mov [r15+0x38],rax
    *reinterpret_cast<uintptr_t*>(r15 + 0x38) = rax;
    // 0x68baaa7  mov rcx,[r13+0x38]
    rcx = *reinterpret_cast<uintptr_t*>(r13 + 0x38);
    // 0x68baaab  test rcx,rcx
    // 0x68baaae  je short 0x68BAA6C
    if (rcx == 0) { goto L_68ba9ed; }
    // 0x68baab0  cmp r13,rcx
    // 0x68baab3  setne dl
    rdl = (r13 != rcx) ? 1 : 0;
    // 0x68baab6  mov rax,[rcx]
    // 0x68baab9  mov rax,[rax+0x20]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x20);
    // 0x68baabd  call qword ptr [0xF99FFA0]  -> allocator via vtable[1]
    {
        uintptr_t obj = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(imageBase() + kData_1233E1A8));
        uintptr_t vtable = *reinterpret_cast<uintptr_t*>(obj);
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(vtable + 8);
        using AllocFn = void*(void*, void*);
        AllocFn* fn = reinterpret_cast<AllocFn*>(alloc_fn);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    }
    // 0x68baac3  jmp short 0x68BAA64
    goto L_68ba9e5;
L_68baac5:
    // 0x68baac5  cmp r14,r13
    // 0x68baac8  je short 0x68BAB38
    if (r14 == r13) { goto L_68bab38; }
    // 0x68baaca  mov r15,rbx
    // 0x68baacd  jmp short 0x68BAAE9
    r15 = rbx;
    goto L_68baae9;
L_68baad0:
    // 0x68baad0  mov [r15+0x38],rcx
    *reinterpret_cast<uintptr_t*>(r15 + 0x38) = rcx;
L_68baad4:
    // 0x68baad4  mov qword ptr [r14+0x38],0
    *reinterpret_cast<uintptr_t*>(r14 + 0x38) = 0;
L_68baadc:
    // 0x68baadc  add r15,0x40
    // 0x68baae0  add r14,0x40
    r15 += 0x40;
    r14 += 0x40;
    // 0x68baae4  cmp r14,r13
    // 0x68baae7  je short 0x68BAB31
    if (r14 == r13) { goto L_68bab31; }
L_68baae9:
    // 0x68baae9  mov qword ptr [r15+0x38],0
    *reinterpret_cast<uintptr_t*>(r15 + 0x38) = 0;
    // 0x68baaf1  mov rcx,[r14+0x38]
    rcx = *reinterpret_cast<uintptr_t*>(r14 + 0x38);
    // 0x68baaf5  test rcx,rcx
    // 0x68baaf8  je short 0x68BAADC
    if (rcx == 0) { goto L_68baadc; }
    // 0x68baafa  cmp r14,rcx
    // 0x68baafd  jne short 0x68BAAD0
    if (r14 != rcx) { goto L_68baad0; }
    // 0x68baaff  mov rax,[rcx]
    // 0x68bab02  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x68bab06  mov rdx,r15
    rdx = r15;
    // 0x68bab09  call qword ptr [0xF99FFA0]  -> allocator via vtable[1]
    {
        uintptr_t obj = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(imageBase() + kData_1233E1A8));
        uintptr_t vtable = *reinterpret_cast<uintptr_t*>(obj);
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(vtable + 8);
        using AllocFn = void*(void*, void*);
        AllocFn* fn = reinterpret_cast<AllocFn*>(alloc_fn);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    }
    // 0x68bab0f  mov [r15+0x38],rax
    *reinterpret_cast<uintptr_t*>(r15 + 0x38) = rax;
    // 0x68bab13  mov rcx,[r14+0x38]
    rcx = *reinterpret_cast<uintptr_t*>(r14 + 0x38);
    // 0x68bab17  test rcx,rcx
    // 0x68bab1a  je short 0x68BAADC
    if (rcx == 0) { goto L_68baadc; }
    // 0x68bab1c  cmp r14,rcx
    // 0x68bab1f  setne dl
    rdl = (r14 != rcx) ? 1 : 0;
    // 0x68bab22  mov rax,[rcx]
    // 0x68bab25  mov rax,[rax+0x20]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x20);
    // 0x68bab29  call qword ptr [0xF99FFA0]  -> allocator via vtable[1]
    {
        uintptr_t obj = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(imageBase() + kData_1233E1A8));
        uintptr_t vtable = *reinterpret_cast<uintptr_t*>(obj);
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(vtable + 8);
        using AllocFn = void*(void*, void*);
        AllocFn* fn = reinterpret_cast<AllocFn*>(alloc_fn);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    }
    // 0x68bab2f  jmp short 0x68BAAD4
    goto L_68baad4;
L_68bab31:
    // 0x68bab31  mov rax,[rbp+0x50]
    // 0x68bab35  mov r14,[rax]
    rax = *reinterpret_cast<uintptr_t*>(FR(0x50));
    r14 = *reinterpret_cast<uintptr_t*>(rax);
L_68bab38:
    // 0x68bab38  mov qword ptr [rbp+0x28],0
    *reinterpret_cast<uintptr_t*>(rbp_reg + 0x28) = 0;
    // 0x68bab40  test r14,r14
    // 0x68bab43  je 0x68BABCE
    if (r14 == 0) { goto L_68babce; }
    // 0x68bab49  mov rax,[rbp+0x60]
    // 0x68bab4d  mov r15,[rax+0x50]
    rax = *reinterpret_cast<uintptr_t*>(FR(0x60));
    r15 = *reinterpret_cast<uintptr_t*>(rax + 0x50);
    // 0x68bab51  cmp r14,r15
    // 0x68bab54  jne short 0x68BAB69
    if (r14 != r15) { goto L_68bab69; }
    // 0x68bab56  jmp short 0x68BAB96
    goto L_68bab96;
L_68bab60:
    // 0x68bab60  add r14,0x40
    // 0x68bab64  cmp r14,r15
    // 0x68bab67  je short 0x68BAB8F
    r14 += 0x40;
    if (r14 == r15) { goto L_68bab8f; }
L_68bab69:
    // 0x68bab69  mov rcx,[r14+0x38]
    rcx = *reinterpret_cast<uintptr_t*>(r14 + 0x38);
    // 0x68bab6d  test rcx,rcx
    // 0x68bab70  je short 0x68BAB60
    if (rcx == 0) { goto L_68bab60; }
    // 0x68bab72  cmp r14,rcx
    // 0x68bab75  setne dl
    rdl = (r14 != rcx) ? 1 : 0;
    // 0x68bab78  mov rax,[rcx]
    // 0x68bab7b  mov rax,[rax+0x20]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x20);
    // 0x68bab7f  call qword ptr [0xF99FFA0]  -> allocator via vtable[1]
    {
        uintptr_t obj = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(imageBase() + kData_1233E1A8));
        uintptr_t vtable = *reinterpret_cast<uintptr_t*>(obj);
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(vtable + 8);
        using AllocFn = void*(void*, void*);
        AllocFn* fn = reinterpret_cast<AllocFn*>(alloc_fn);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    }
    // 0x68bab85  mov qword ptr [r14+0x38],0
    *reinterpret_cast<uintptr_t*>(r14 + 0x38) = 0;
    // 0x68bab8d  jmp short 0x68BAB60
    goto L_68bab60;
L_68bab8f:
    // 0x68bab8f  mov rax,[rbp+0x50]
    // 0x68bab93  mov r14,[rax]
    rax = *reinterpret_cast<uintptr_t*>(FR(0x50));
    r14 = *reinterpret_cast<uintptr_t*>(rax);
L_68bab96:
    // 0x68bab96  mov rax,[rbp+0x60]
    // 0x68bab9a  mov rdx,[rax+0x58]
    rax = *reinterpret_cast<uintptr_t*>(FR(0x60));
    rdx = *reinterpret_cast<uintptr_t*>(rax + 0x58);
    // 0x68bab9e  sub rdx,r14
    rdx -= r14;
    // 0x68baba1  cmp rdx,0x1000
    // 0x68baba8  jb short 0x68BABC6
    if (rdx < 0x1000) { goto L_68babc6; }
    // 0x68babaa  mov rax,[r14-8]
    rax = *reinterpret_cast<uintptr_t*>(r14 - 8);
    // 0x68babae  add r14,0xFFFFFFFFFFFFFFF8
    r14 += 0xFFFFFFFFFFFFFFF8ULL;
    // 0x68babb2  sub r14,rax
    r14 -= rax;
    // 0x68babb5  cmp r14,0x20
    // 0x68babb9  jae 0x68B9F5F
    if (r14 >= 0x20) { goto L_68b9f5f; }
    // 0x68babbf  or rdx,0x27
    rdx |= 0x27;
    // 0x68babc3  mov r14,rax
    r14 = rax;
L_68babc6:
    // 0x68babc6  mov rcx,r14
    rcx = r14;
    // 0x68babc9  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), (std::uint64_t)rdx);
L_68babce:
    // 0x68babce  mov rax,[rbp+0x60]
    // 0x68babd2  mov [rax+0x48],rbx
    rax = *reinterpret_cast<uintptr_t*>(FR(0x60));
    *reinterpret_cast<uintptr_t*>(rax + 0x48) = rbx;
    // 0x68babd6  shl rsi,6
    rsi <<= 6;
    // 0x68babda  add rsi,rbx
    rsi += rbx;
    // 0x68babdd  mov [rax+0x50],rsi
    *reinterpret_cast<uintptr_t*>(rax + 0x50) = rsi;
    // 0x68babe1  add rdi,rbx
    rdi += rbx;
    // 0x68babe4  mov rbx,rax
    rbx = rax;
    // 0x68babe7  mov [rax+0x58],rdi
    *reinterpret_cast<uintptr_t*>(rax + 0x58) = rdi;
    // 0x68babeb  mov rdi,0x6DB6DB6DB6DB6DB7
    rdi = 0x6DB6DB6DB6DB6DB7ULL;
    // 0x68babf5  lea rax,[rbp-0x58]
    rax = reinterpret_cast<uintptr_t>(rbp_reg - 0x58);
L_68babf9:
    // 0x68babf9  mov rcx,[rbp-0x20]
    // 0x68babfd  test rcx,rcx
    rcx = *reinterpret_cast<uintptr_t*>(rbp_reg - 0x20);
    // 0x68bac00  je short 0x68BAC15
    if (rcx == 0) { goto L_68bac15; }
    // 0x68bac02  cmp rcx,rax
    // 0x68bac05  setne dl
    rdl = (rcx != rax) ? 1 : 0;
    // 0x68bac08  mov rax,[rcx]
    // 0x68bac0b  mov rax,[rax+0x20]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x20);
    // 0x68bac0f  call qword ptr [0xF99FFA0]  -> allocator via vtable[1]
    {
        uintptr_t obj = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(imageBase() + kData_1233E1A8));
        uintptr_t vtable = *reinterpret_cast<uintptr_t*>(obj);
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(vtable + 8);
        using AllocFn = void*(void*, void*);
        AllocFn* fn = reinterpret_cast<AllocFn*>(alloc_fn);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    }
L_68bac15:
    // 0x68bac15  mov rax,[rbx+8]
    // 0x68bac19  mov rcx,[rbx+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rbx + 8);
    rcx = *reinterpret_cast<uintptr_t*>(rbx + 0x10);
    // 0x68bac1d  cmp rcx,rax
    // 0x68bac20  je 0x68BAD54
    if (rcx == rax) { goto L_68bad54; }
    // 0x68bac26  xor rsi,rsi
    rsi = 0;
    // 0x68bac28  jmp short 0x68BAC94
    goto L_68bac94;
L_68bac30:
    // 0x68bac30  lea r14,[rbx*2-1]
    // 0x68bac38  and r14,rcx
    r14 = (rbx * 2 - 1) & rcx;
    // 0x68bac3b  mov rdx,[rbp+0x60]
    // 0x68bac3f  mov [rdx+0x38],r14
    rdx = *reinterpret_cast<uintptr_t*>(FR(0x60));
    *reinterpret_cast<uintptr_t*>(rdx + 0x38) = r14;
    // 0x68bac43  add r14,rax
    r14 += rax;
    // 0x68bac46  mov r15,r14
    // 0x68bac49  shr r15,1
    r15 = r14;
    r15 >>= 1;
    // 0x68bac4c  dec rbx
    // 0x68bac4f  and rbx,r15
    --rbx;
    rbx &= r15;
    // 0x68bac52  mov rax,[rdx+0x28]
    // 0x68bac56  mov rax,[rax+rbx*8]
    rax = *reinterpret_cast<uintptr_t*>(rdx + 0x28);
    rax = *reinterpret_cast<uintptr_t*>(rax + rbx * 8);
    // 0x68bac5a  test rax,rax
    // 0x68bac5d  je 0x68BACF8
    if (rax == 0) { goto L_68bacf8; }
L_68bac63:
    // 0x68bac63  and r14d,1
    r14 &= 1;
    // 0x68bac67  mov [rax+r14*8],rsi
    *reinterpret_cast<uintptr_t*>(rax + r14 * 8) = rsi;
    // 0x68bac6b  inc qword ptr [rdx+0x40]
    *reinterpret_cast<uintptr_t*>(rdx + 0x40) += 1;
    // 0x68bac6f  mov rax,[rdx+8]
    // 0x68bac73  mov rcx,[rdx+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rdx + 8);
    rcx = *reinterpret_cast<uintptr_t*>(rdx + 0x10);
    // 0x68bac77  mov rbx,rdx
    rbx = rdx;
L_68bac7a:
    // 0x68bac7a  inc rsi
    ++rsi;
    // 0x68bac7d  mov rdx,rcx
    rdx = rcx;
    // 0x68bac80  sub rdx,rax
    // 0x68bac83  sar rdx,3
    rdx -= rax;
    rdx >>= 3;
    // 0x68bac87  imul rdx,rdi
    rdx *= rdi;
    // 0x68bac8b  cmp rsi,rdx
    // 0x68bac8e  jae 0x68BAD54
    if (rsi >= rdx) { goto L_68bad54; }
L_68bac94:
    // 0x68bac94  imul rdx,rsi,0x38
    // 0x68bac98  cmp qword ptr [rax+rdx],0
    rdx = rsi * 0x38;
    if (*reinterpret_cast<uintptr_t*>(rax + rdx) != 0) { goto L_68bac7a; }
    // 0x68bac9f  mov rax,rbx
    rax = rbx;
    // 0x68baca2  mov rbx,[rbx+0x30]
    rbx = *reinterpret_cast<uintptr_t*>(rbx + 0x30);
    // 0x68baca6  mov rcx,[rax+0x38]
    rcx = *reinterpret_cast<uintptr_t*>(rax + 0x38);
    // 0x68bacaa  mov rax,[rax+0x40]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x40);
    // 0x68bacae  lea rdx,[rax+rcx]
    rdx = static_cast<uint32_t>(rax + rcx);
    // 0x68bacb1  test dl,1
    // 0x68bacb4  jne 0x68BAC30
    if ((rdx & 1) != 0) { goto L_68bac30; }
    // 0x68bacba  lea rdx,[rax+2]
    // 0x68bacbe  shr rdx,1
    rdx = (rax + 2) >> 1;
    // 0x68bacc1  cmp rbx,rdx
    // 0x68bacc4  ja 0x68BAC30
    if (rbx > rdx) { goto L_68bac30; }
    // 0x68bacca  mov rdx,1
    rdx = 1;
    // 0x68baccc  mov rcx,[rbp+0x18]
    rcx = *reinterpret_cast<uintptr_t*>(FR(0x18));
    // 0x68bacd3  call 0x2844D0
    sub_2844d0(reinterpret_cast<void*>(rcx), static_cast<int32_t>(rdx));
    // 0x68bacd8  nop
    // 0x68bacd9  mov rax,[rbp+0x60]
    // 0x68bacdd  mov rbx,[rax+0x30]
    rax = *reinterpret_cast<uintptr_t*>(FR(0x60));
    rbx = *reinterpret_cast<uintptr_t*>(rax + 0x30);
    // 0x68bace1  mov rcx,[rax+0x38]
    rcx = *reinterpret_cast<uintptr_t*>(rax + 0x38);
    // 0x68bace5  mov rax,[rax+0x40]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x40);
    // 0x68bace9  mov rdi,0x6DB6DB6DB6DB6DB7
    rdi = 0x6DB6DB6DB6DB6DB7ULL;
    // 0x68bacf3  jmp 0x68BAC30
    goto L_68bac30;
L_68bacf8:
    // 0x68bacf8  mov rcx,[0x1233E1A8]
    // 0x68bacff  mov rax,[rcx]
    // 0x68bad02  mov rax,[rax+8]
    rcx = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(imageBase() + kData_1233E1A8));
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x68bad06  mov rdx,0x10
    rdx = 0x10;
    // 0x68bad0b  call qword ptr [0xF99FFA0]  -> allocator via vtable[1]
    {
        uintptr_t obj = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(imageBase() + kData_1233E1A8));
        uintptr_t vtable = *reinterpret_cast<uintptr_t*>(obj);
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(vtable + 8);
        using AllocFn = void*(void*, void*);
        AllocFn* fn = reinterpret_cast<AllocFn*>(alloc_fn);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    }
    // 0x68bad12  mov rdi,rax
    rdi = rax;
    // 0x68bad15  test rax,rax
    // 0x68bad18  je short 0x68BAD47
    if (rax == 0) { goto L_68bad47; }
    // 0x68bad1a  mov rdx,[rbp+0x60]
    // 0x68bad1e  mov rax,[rdx+0x28]
    rdx = *reinterpret_cast<uintptr_t*>(FR(0x60));
    rax = *reinterpret_cast<uintptr_t*>(rdx + 0x28);
    // 0x68bad22  mov [rax+rbx*8],rdi
    *reinterpret_cast<uintptr_t*>(rax + rbx * 8) = rdi;
    // 0x68bad26  mov rax,[rdx+0x28]
    // 0x68bad2a  mov rcx,[rdx+0x30]
    rax = *reinterpret_cast<uintptr_t*>(rdx + 0x28);
    rcx = *reinterpret_cast<uintptr_t*>(rdx + 0x30);
    // 0x68bad2e  dec rcx
    // 0x68bad31  and rcx,r15
    --rcx;
    rcx &= r15;
    // 0x68bad34  mov rax,[rax+rcx*8]
    rax = *reinterpret_cast<uintptr_t*>(rax + rcx * 8);
    // 0x68bad38  mov rdi,0x6DB6DB6DB6DB6DB7
    rdi = 0x6DB6DB6DB6DB6DB7ULL;
    // 0x68bad42  jmp 0x68BAC63
    goto L_68bac63;
L_68bad47:
    // 0x68bad47  mov rcx,0x10
    rdx = 0x10;
    // 0x68bad4c  call 0x9BC830
    sub_9bc830(reinterpret_cast<void*>(rdx));
    // 0x68bad52  jmp short 0x68BAD1A
    goto L_68bad1a;
L_68bad1a:
    // 0x68bad1a  mov rdx,[rbp+0x60]
    rdx = *reinterpret_cast<uintptr_t*>(FR(0x60));
    // 0x68bad1e  mov rax,[rdx+0x28]
    rax = *reinterpret_cast<uintptr_t*>(rdx + 0x28);
    // 0x68bad22  mov [rax+rbx*8],rdi
    *reinterpret_cast<uintptr_t*>(rax + rbx * 8) = rdi;
    // 0x68bad26  mov rax,[rdx+0x28]
    rax = *reinterpret_cast<uintptr_t*>(rdx + 0x28);
    // 0x68bad2a  mov rcx,[rdx+0x30]
    rcx = *reinterpret_cast<uintptr_t*>(rdx + 0x30);
    // 0x68bad2e  dec rcx
    --rcx;
    // 0x68bad31  and rcx,r15
    rcx &= r15;
    // 0x68bad34  mov rax,[rax+rcx*8]
    rax = *reinterpret_cast<uintptr_t*>(rax + rcx * 8);
    // 0x68bad38  mov rdi,0x6DB6DB6DB6DB6DB7
    rdi = 0x6DB6DB6DB6DB6DB7ULL;
    // 0x68bad42  jmp 0x68BAC63
    goto L_68bac63;
L_68bad54:
    // 0x68bad54  mov rax,[rbx+0x40]
    rax = *reinterpret_cast<uintptr_t*>(rbx + 0x40);
    // 0x68bad58  test rax,rax
    // 0x68bad5b  je 0x68BB468
    if (rax == 0) { goto L_68bb468; }
    // 0x68bad61  xorps xmm6,xmm6
    xmm6 = _mm_setzero_si128();
    // 0x68bad64  mov rbx,rbp
    rbx = reinterpret_cast<uintptr_t>(rbp_reg);
    // 0x68bad67  jmp short 0x68BAD81
    goto L_68bad81;
L_68bad70:
    // 0x68bad70  mov rax,[rbp+0x60]
    rax = *reinterpret_cast<uintptr_t*>(FR(0x60));
    // 0x68bad74  mov rax,[rax+0x40]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x40);
    // 0x68bad78  test rax,rax
    // 0x68bad7b  je 0x68BB468
    if (rax == 0) { goto L_68bb468; }
L_68bad81:
    // 0x68bad81  mov r11,[rbp+0x60]
    r11 = *reinterpret_cast<uintptr_t*>(FR(0x60));
    // 0x68bad85  mov r8,[r11+0x38]
    r8 = *reinterpret_cast<uintptr_t*>(r11 + 0x38);
    // 0x68bad89  mov rcx,r8
    rcx = r8;
    // 0x68bad8c  shr rcx,1
    rcx >>= 1;
    // 0x68bad8f  mov rdx,[r11+0x30]
    rdx = *reinterpret_cast<uintptr_t*>(r11 + 0x30);
    // 0x68bad93  dec rdx
    --rdx;
    // 0x68bad96  and rdx,rcx
    rdx &= rcx;
    // 0x68bad99  mov r9d,r8d
    r9 = r8;
    // 0x68bad9c  and r9d,1
    r9 &= 1;
    // 0x68bada0  mov rcx,[r11]
    rcx = *reinterpret_cast<uintptr_t*>(r11);
    // 0x68bada3  mov r10,[r11+0x28]
    r10 = *reinterpret_cast<uintptr_t*>(r11 + 0x28);
    // 0x68bada7  mov rdx,[r10+rdx*8]
    rdx = *reinterpret_cast<uintptr_t*>(r10 + rdx * 8);
    // 0x68badab  mov rdx,[rdx+r9*8]
    rdx = *reinterpret_cast<uintptr_t*>(rdx + r9 * 8);
    // 0x68badaf  inc r8
    ++r8;
    // 0x68badb2  dec rax
    --rax;
    // 0x68badb5  mov [r11+0x40],rax
    *reinterpret_cast<uintptr_t*>(r11 + 0x40) = rax;
    // 0x68badb9  mov rax,0
    rax = 0;
    // 0x68badbe  cmove r8,rax
    if (rax == 0) { r8 = 0; }
    // 0x68badc2  mov [r11+0x38],r8
    *reinterpret_cast<uintptr_t*>(r11 + 0x38) = r8;
    // 0x68badc6  mov rax,[rcx]
    // 0x68badc9  mov r8,[rcx+8]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    r8 = *reinterpret_cast<uintptr_t*>(rcx + 8);
    // 0x68badcd  sub r8,rax
    r8 -= rax;
    // 0x68badd0  sar r8,4
    r8 >>= 4;
    // 0x68badd4  cmp rdx,r8
    // 0x68badd7  jae 0x68BB468
    if (rdx >= r8) { goto L_68bb468; }
    // 0x68baddd  shl rdx,4
    rdx <<= 4;
    // 0x68bade1  mov r14,[rax+rdx]
    r14 = *reinterpret_cast<uintptr_t*>(rax + rdx);
    // 0x68bade5  test r14,r14
    // 0x68bade8  je 0x68BB468
    if (r14 == 0) { goto L_68bb468; }
    // 0x68badee  movaps [rbp],xmm6
    *reinterpret_cast<uint64_t*>(rbp_reg) = xmm6.m128i_i64[0];
    *reinterpret_cast<uint64_t*>(rbp_reg + 8) = xmm6.m128i_i64[1];
    // 0x68badf2  mov qword ptr [rbp+0x10],0
    *reinterpret_cast<uintptr_t*>(rbp_reg + 0x10) = 0;
    // 0x68badfa  imul rax,[r14+8],0x38
    rax = *reinterpret_cast<uintptr_t*>(r14 + 8) * 0x38;
    // 0x68badff  mov rcx,[rcx+0x30]
    rcx = *reinterpret_cast<uintptr_t*>(rcx + 0x30);
    // 0x68bae03  mov rsi,[rcx+rax+8]
    rsi = *reinterpret_cast<uintptr_t*>(rcx + rax + 8);
    // 0x68bae08  mov r13,[rcx+rax+0x10]
    r13 = *reinterpret_cast<uintptr_t*>(rcx + rax + 0x10);
    // 0x68bae0d  jmp short 0x68BAE14
    goto L_68bae14;
L_68bae10:
    // 0x68bae10  add rsi,8
    rsi += 8;
L_68bae14:
    // 0x68bae14  cmp rsi,r13
    // 0x68bae17  je 0x68BAF10
    if (rsi == r13) { goto L_68baf10; }
    // 0x68bae1d  mov rax,[rbp+0x48]
    // 0x68bae21  mov rax,[rax]
    rax = *reinterpret_cast<uintptr_t*>(FR(0x48));
    rax = *reinterpret_cast<uintptr_t*>(rax);
    // 0x68bae24  imul rcx,[rsi],0x38
    rcx = *reinterpret_cast<uintptr_t*>(rsi) * 0x38;
    // 0x68bae28  cmp byte ptr [rax+rcx+0x30],1
    // 0x68bae2d  jne short 0x68BAE10
    if (*reinterpret_cast<uint8_t*>(rax + rcx + 0x30) != 1) { goto L_68bae10; }
    // 0x68bae2f  add rax,rcx
    rax += rcx;
    // 0x68bae32  mov r15,[rax+0x10]
    r15 = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    // 0x68bae36  mov rdi,[rax+0x18]
    rdi = *reinterpret_cast<uintptr_t*>(rax + 0x18);
    // 0x68bae3a  jmp short 0x68BAE6F
    goto L_68bae6f;
L_68bae3c:
    // 0x68bae3c  mov rax,[r15+0x30]
    rax = *reinterpret_cast<uintptr_t*>(r15 + 0x30);
    // 0x68bae40  mov [r12+0x30],rax
    *reinterpret_cast<uintptr_t*>(r12 + 0x30) = rax;
    // 0x68bae45  movdqu xmm0,[r15]
    xmm0.m128i_i64[0] = *reinterpret_cast<uint64_t*>(r15);
    xmm0.m128i_i64[1] = *reinterpret_cast<uint64_t*>(r15 + 8);
    // 0x68bae4a  movups xmm1,[r15+0x10]
    xmm1.m128i_i64[0] = *reinterpret_cast<uint64_t*>(r15 + 0x10);
    xmm1.m128i_i64[1] = *reinterpret_cast<uint64_t*>(r15 + 0x18);
    // 0x68bae4f  movups xmm2,[r15+0x20]
    xmm2.m128i_i64[0] = *reinterpret_cast<uint64_t*>(r15 + 0x20);
    xmm2.m128i_i64[1] = *reinterpret_cast<uint64_t*>(r15 + 0x28);
    // 0x68bae54  movups [r12+0x20],xmm2
    *reinterpret_cast<uint64_t*>(r12 + 0x20) = xmm2.m128i_i64[0];
    *reinterpret_cast<uint64_t*>(r12 + 0x28) = xmm2.m128i_i64[1];
    // 0x68bae5a  movups [r12+0x10],xmm1
    *reinterpret_cast<uint64_t*>(r12 + 0x10) = xmm1.m128i_i64[0];
    *reinterpret_cast<uint64_t*>(r12 + 0x18) = xmm1.m128i_i64[1];
    // 0x68bae60  movdqu [r12],xmm0
    *reinterpret_cast<uint64_t*>(r12) = xmm0.m128i_i64[0];
    *reinterpret_cast<uint64_t*>(r12 + 8) = xmm0.m128i_i64[1];
    // 0x68bae66  add qword ptr [rbp+8],0x40
    *reinterpret_cast<uintptr_t*>(rbp_reg + 8) += 0x40;
    // 0x68bae6b  add r15,0x40
    r15 += 0x40;
L_68bae6f:
    // 0x68bae6f  cmp r15,rdi
    // 0x68bae72  je short 0x68BAE10
    if (r15 == rdi) { goto L_68bae10; }
    // 0x68bae74  mov r12,[rbp+8]
    r12 = *reinterpret_cast<uintptr_t*>(rbp_reg + 8);
    // 0x68bae78  cmp r12,[rbp+0x10]
    // 0x68bae7c  je short 0x68BAED0
    if (r12 == *reinterpret_cast<uintptr_t*>(rbp_reg + 0x10)) { goto L_68baed0; }
    // 0x68bae7e  movups [r12+0x30],xmm6
    *reinterpret_cast<uint64_t*>(r12 + 0x30) = xmm6.m128i_i64[0];
    *reinterpret_cast<uint64_t*>(r12 + 0x38) = xmm6.m128i_i64[1];
    // 0x68bae84  movups [r12+0x20],xmm6
    *reinterpret_cast<uint64_t*>(r12 + 0x20) = xmm6.m128i_i64[0];
    *reinterpret_cast<uint64_t*>(r12 + 0x28) = xmm6.m128i_i64[1];
    // 0x68bae8a  movups [r12+0x10],xmm6
    *reinterpret_cast<uint64_t*>(r12 + 0x10) = xmm6.m128i_i64[0];
    *reinterpret_cast<uint64_t*>(r12 + 0x18) = xmm6.m128i_i64[1];
    // 0x68bae90  movups [r12],xmm6
    *reinterpret_cast<uint64_t*>(r12) = xmm6.m128i_i64[0];
    *reinterpret_cast<uint64_t*>(r12 + 8) = xmm6.m128i_i64[1];
    // 0x68bae95  mov rax,[r15+0x38]
    rax = *reinterpret_cast<uintptr_t*>(r15 + 0x38);
    // 0x68bae99  mov [r12+0x38],rax
    *reinterpret_cast<uintptr_t*>(r12 + 0x38) = rax;
    // 0x68bae9e  and rax,3
    rax &= 3;
    // 0x68baea1  cmp rax,1
    // 0x68baea5  je short 0x68BAEE5
    if (rax == 1) { goto L_68baee5; }
    // 0x68baea7  cmp rax,2
    // 0x68baeaa  jne short 0x68BAE3C
    if (rax != 2) { goto L_68bae3c; }
    // 0x68baeac  mov rax,[r15+0x30]
    rax = *reinterpret_cast<uintptr_t*>(r15 + 0x30);
    // 0x68baeb0  mov [r12+0x30],rax
    *reinterpret_cast<uintptr_t*>(r12 + 0x30) = rax;
    // 0x68baeb5  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x68baeb9  mov rcx,r12
    rcx = r12;
    // 0x68baebc  mov rdx,r15
    rdx = r15;
    // 0x68baebf  call qword ptr [0xF99FFA0]  -> allocator via vtable[1]
    {
        uintptr_t obj = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(imageBase() + kData_1233E1A8));
        uintptr_t vtable = *reinterpret_cast<uintptr_t*>(obj);
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(vtable + 8);
        using AllocFn = void*(void*, void*);
        AllocFn* fn = reinterpret_cast<AllocFn*>(alloc_fn);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    }
    // 0x68baec6  jmp short 0x68BAE66
    goto L_68bae66;
L_68baed0:
    // 0x68baed0  mov rcx,rbx
    // 0x68baed3  mov rdx,r12
    // 0x68baed6  mov r8,r15
    rcx = rbx;
    rdx = r12;
    r8 = r15;
    // 0x68baed9  call 0x68CAD30
    sub_68cad30(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0x68baede  nop
    // 0x68baedf  add r15,0x40
    r15 += 0x40;
    // 0x68baee3  jmp short 0x68BAE6F
    goto L_68bae6f;
L_68bae66:
    // 0x68bae66  add qword ptr [rbp+8],0x40
    *reinterpret_cast<uintptr_t*>(rbp_reg + 8) += 0x40;
    // 0x68bae6b  add r15,0x40
    r15 += 0x40;
    // 0x68bae6f  cmp r15,rdi
    // 0x68bae72  je short 0x68BAE10
    if (r15 == rdi) { goto L_68bae10; }
    goto L_68bae6f;
L_68baee5:
    // 0x68baee5  mov rax,[r15+0x30]
    rax = *reinterpret_cast<uintptr_t*>(r15 + 0x30);
    // 0x68baee9  mov [r12+0x30],rax
    *reinterpret_cast<uintptr_t*>(r12 + 0x30) = rax;
    // 0x68baeee  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x68baef2  mov rcx,[r15+0x28]
    rcx = *reinterpret_cast<uintptr_t*>(r15 + 0x28);
    // 0x68baef6  call qword ptr [0xF99FFA0]  -> allocator via vtable[1]
    {
        uintptr_t obj = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(imageBase() + kData_1233E1A8));
        uintptr_t vtable = *reinterpret_cast<uintptr_t*>(obj);
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(vtable + 8);
        using AllocFn = void*(void*, void*);
        AllocFn* fn = reinterpret_cast<AllocFn*>(alloc_fn);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    }
    // 0x68baefd  mov [r12+0x28],rax
    *reinterpret_cast<uintptr_t*>(r12 + 0x28) = rax;
    // 0x68baf02  add qword ptr [rbp+8],0x40
    *reinterpret_cast<uintptr_t*>(rbp_reg + 8) += 0x40;
    // 0x68baf07  add r15,0x40
    r15 += 0x40;
    // 0x68baf0b  jmp 0x68BAE6F
    goto L_68bae6f;
L_68baf10:
    // 0x68baf10  mov rax,[rbp-0x10]
    // 0x68baf14  mov r15,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rbp_reg - 0x10);
    r15 = *reinterpret_cast<uintptr_t*>(rax);
    // 0x68baf17  mov rsi,[rax+8]
    rsi = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x68baf1b  jmp short 0x68BAF50
    goto L_68baf50;
L_68baf1d:
    // 0x68baf1d  mov rax,[r15+0x30]
    rax = *reinterpret_cast<uintptr_t*>(r15 + 0x30);
    // 0x68baf21  mov [r12+0x30],rax
    *reinterpret_cast<uintptr_t*>(r12 + 0x30) = rax;
    // 0x68baf26  movdqu xmm0,[r15]
    xmm0.m128i_i64[0] = *reinterpret_cast<uint64_t*>(r15);
    xmm0.m128i_i64[1] = *reinterpret_cast<uint64_t*>(r15 + 8);
    // 0x68baf2b  movups xmm1,[r15+0x10]
    xmm1.m128i_i64[0] = *reinterpret_cast<uint64_t*>(r15 + 0x10);
    xmm1.m128i_i64[1] = *reinterpret_cast<uint64_t*>(r15 + 0x18);
    // 0x68baf30  movups xmm2,[r15+0x20]
    xmm2.m128i_i64[0] = *reinterpret_cast<uint64_t*>(r15 + 0x20);
    xmm2.m128i_i64[1] = *reinterpret_cast<uint64_t*>(r15 + 0x28);
    // 0x68baf35  movups [r12+0x20],xmm2
    *reinterpret_cast<uint64_t*>(r12 + 0x20) = xmm2.m128i_i64[0];
    *reinterpret_cast<uint64_t*>(r12 + 0x28) = xmm2.m128i_i64[1];
    // 0x68baf3b  movups [r12+0x10],xmm1
    *reinterpret_cast<uint64_t*>(r12 + 0x10) = xmm1.m128i_i64[0];
    *reinterpret_cast<uint64_t*>(r12 + 0x18) = xmm1.m128i_i64[1];
    // 0x68baf41  movdqu [r12],xmm0
    *reinterpret_cast<uint64_t*>(r12) = xmm0.m128i_i64[0];
    *reinterpret_cast<uint64_t*>(r12 + 8) = xmm0.m128i_i64[1];
    // 0x68baf47  add qword ptr [rbp+8],0x40
    *reinterpret_cast<uintptr_t*>(rbp_reg + 8) += 0x40;
    // 0x68baf4c  add r15,0x40
    r15 += 0x40;
L_68baf50:
    // 0x68baf50  cmp r15,rsi
    // 0x68baf53  je 0x68BAFF0
    if (r15 == rsi) { goto L_68baff0; }
    // 0x68baf59  mov r12,[rbp+8]
    r12 = *reinterpret_cast<uintptr_t*>(rbp_reg + 8);
    // 0x68baf5d  cmp r12,[rbp+0x10]
    // 0x68baf61  je short 0x68BAFB0
    if (r12 == *reinterpret_cast<uintptr_t*>(rbp_reg + 0x10)) { goto L_68bafb0; }
    // 0x68baf63  movups [r12+0x30],xmm6
    *reinterpret_cast<uint64_t*>(r12 + 0x30) = xmm6.m128i_i64[0];
    *reinterpret_cast<uint64_t*>(r12 + 0x38) = xmm6.m128i_i64[1];
    // 0x68baf69  movups [r12+0x20],xmm6
    *reinterpret_cast<uint64_t*>(r12 + 0x20) = xmm6.m128i_i64[0];
    *reinterpret_cast<uint64_t*>(r12 + 0x28) = xmm6.m128i_i64[1];
    // 0x68baf6f  movups [r12+0x10],xmm6
    *reinterpret_cast<uint64_t*>(r12 + 0x10) = xmm6.m128i_i64[0];
    *reinterpret_cast<uint64_t*>(r12 + 0x18) = xmm6.m128i_i64[1];
    // 0x68baf75  movups [r12],xmm6
    *reinterpret_cast<uint64_t*>(r12) = xmm6.m128i_i64[0];
    *reinterpret_cast<uint64_t*>(r12 + 8) = xmm6.m128i_i64[1];
    // 0x68baf7a  mov rax,[r15+0x38]
    rax = *reinterpret_cast<uintptr_t*>(r15 + 0x38);
    // 0x68baf7e  mov [r12+0x38],rax
    *reinterpret_cast<uintptr_t*>(r12 + 0x38) = rax;
    // 0x68baf83  and rax,3
    rax &= 3;
    // 0x68baf86  cmp rax,1
    // 0x68baf8a  je short 0x68BAFC5
    if (rax == 1) { goto L_68bafc5; }
    // 0x68baf8c  cmp rax,2
    // 0x68baf8f  jne short 0x68BAF1D
    if (rax != 2) { goto L_68baf1d; }
    // 0x68baf91  mov rax,[r15+0x30]
    rax = *reinterpret_cast<uintptr_t*>(r15 + 0x30);
    // 0x68baf95  mov [r12+0x30],rax
    *reinterpret_cast<uintptr_t*>(r12 + 0x30) = rax;
    // 0x68baf9a  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x68baf9e  mov rcx,r12
    rcx = r12;
    // 0x68bafa1  mov rdx,r15
    rdx = r15;
    // 0x68bafa4  call qword ptr [0xF99FFA0]  -> allocator via vtable[1]
    {
        uintptr_t obj = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(imageBase() + kData_1233E1A8));
        uintptr_t vtable = *reinterpret_cast<uintptr_t*>(obj);
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(vtable + 8);
        using AllocFn = void*(void*, void*);
        AllocFn* fn = reinterpret_cast<AllocFn*>(alloc_fn);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    }
    // 0x68bafab  jmp short 0x68BAF47
    goto L_68baf47;
L_68bafb0:
    // 0x68bafb0  mov rcx,rbx
    // 0x68bafb3  mov rdx,r12
    // 0x68bafb6  mov r8,r15
    rcx = rbx;
    rdx = r12;
    r8 = r15;
    // 0x68bafb9  call 0x68CAD30
    sub_68cad30(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0x68bafbe  nop
    // 0x68bafbf  add r15,0x40
    r15 += 0x40;
    // 0x68bafc3  jmp short 0x68BAF50
    goto L_68baf50;
L_68bafc5:
    // 0x68bafc5  mov rax,[r15+0x30]
    rax = *reinterpret_cast<uintptr_t*>(r15 + 0x30);
    // 0x68bafc9  mov [r12+0x30],rax
    *reinterpret_cast<uintptr_t*>(r12 + 0x30) = rax;
    // 0x68bafce  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x68bafd2  mov rcx,[r15+0x28]
    rcx = *reinterpret_cast<uintptr_t*>(r15 + 0x28);
    // 0x68bafd6  call qword ptr [0xF99FFA0]  -> allocator via vtable[1]
    {
        uintptr_t obj = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(imageBase() + kData_1233E1A8));
        uintptr_t vtable = *reinterpret_cast<uintptr_t*>(obj);
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(vtable + 8);
        using AllocFn = void*(void*, void*);
        AllocFn* fn = reinterpret_cast<AllocFn*>(alloc_fn);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    }
    // 0x68bafdd  mov [r12+0x28],rax
    *reinterpret_cast<uintptr_t*>(r12 + 0x28) = rax;
    // 0x68bafe2  add qword ptr [rbp+8],0x40
    *reinterpret_cast<uintptr_t*>(rbp_reg + 8) += 0x40;
    // 0x68bafe7  add r15,0x40
    r15 += 0x40;
    // 0x68bafeb  jmp 0x68BAF50
    goto L_68baf50;
L_68baf47:
    // 0x68baf47  add qword ptr [rbp+8],0x40
    *reinterpret_cast<uintptr_t*>(rbp_reg + 8) += 0x40;
    // 0x68baf4c  add r15,0x40
    r15 += 0x40;
    // 0x68baf50  cmp r15,rsi
    // 0x68baf53  je 0x68BAFF0
    if (r15 == rsi) { goto L_68baff0; }
    goto L_68baf50;
L_68baff0:
    // 0x68baff0  mov rdi,[r14+8]
    rdi = *reinterpret_cast<uintptr_t*>(r14 + 8);
    // 0x68baff4  mov rax,[rbp+0x60]
    rax = *reinterpret_cast<uintptr_t*>(FR(0x60));
    // 0x68baff8  mov r15,[rax+8]
    r15 = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x68baffc  mov r12,[rax+0x10]
    r12 = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    // 0x68bb000  mov rax,[r14]
    rax = *reinterpret_cast<uintptr_t*>(r14);
    // 0x68bb003  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x68bb007  mov rcx,r14
    rcx = r14;
    // 0x68bb00a  lea rdx,[rbp+0x20]
    rdx = reinterpret_cast<uintptr_t>(rbp_reg + 0x20);
    // 0x68bb00e  mov r8,rbx
    r8 = rbx;
    // 0x68bb011  call qword ptr [0xF99FFA0]  -> allocator via vtable[1]
    {
        uintptr_t obj = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(imageBase() + kData_1233E1A8));
        uintptr_t vtable = *reinterpret_cast<uintptr_t*>(obj);
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(vtable + 8);
        using AllocFn = void*(void*, void*);
        AllocFn* fn = reinterpret_cast<AllocFn*>(alloc_fn);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    }
    // 0x68bb018  sub r12,r15
    r12 -= r15;
    // 0x68bb01b  sar r12,3
    r12 >>= 3;
    // 0x68bb01f  mov rax,0x6DB6DB6DB6DB6DB7
    rax = 0x6DB6DB6DB6DB6DB7ULL;
    // 0x68bb029  imul r12,rax
    r12 *= rax;
    // 0x68bb02d  imul rsi,rdi,0x38
    rsi = rdi * 0x38;
    // 0x68bb031  add rsi,r15
    rsi += r15;
    // 0x68bb034  cmp rdi,r12
    // 0x68bb037  mov r12d,0
    // 0x68bb03d  cmovb r12,rsi
    {
        uintptr_t old_r12 = r12;
        r12 = 0;
        if (old_r12 > rdi) { r12 = rsi; }
    }
    // 0x68bb041  lea rdx,[r12+0x10]
    rdx = r12 + 0x10;
    // 0x68bb046  movzx r8d,byte ptr [rbp+0x40]
    r8 = *reinterpret_cast<uint8_t*>(rbp_reg + 0x40);
    // 0x68bb04b  movzx rax,byte ptr [r12+0x30]
    rax = *reinterpret_cast<uint8_t*>(r12 + 0x30);
    // 0x68bb051  movsx rcx,al
    rcx = static_cast<int8_t>(rax);
    // 0x68bb055  test r8d,r8d
    // 0x68bb058  je short 0x68BB080
    if (r8 == 0) { goto L_68bb080; }
    // 0x68bb05a  cmp r8d,1
    // 0x68bb05e  jne short 0x68BB0D0
    if (r8 != 1) { goto L_68bb0d0; }
    // 0x68bb060  cmp al,1
    // 0x68bb062  jne short 0x68BB0E3
    if (rax != 1) { goto L_68bb0e3; }
    // 0x68bb064  mov rcx,rdx
    rcx = rdx;
    // 0x68bb067  lea rdx,[rbp+0x20]
    rdx = reinterpret_cast<uintptr_t>(rbp_reg + 0x20);
    // 0x68bb06b  call 0x68C7860
    sub_68c7860(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x68bb070  jmp 0x68BB1B0
    goto L_68bb1b0;
L_68bb080:
    // 0x68bb080  test al,al
    // 0x68bb082  je 0x68BB115
    if (rax == 0) { goto L_68bb115; }
    // 0x68bb088  inc rcx
    ++rcx;
    // 0x68bb08b  mov r15,rdx
    r15 = rdx;
    // 0x68bb08e  call 0x68C7720
    sub_68c7720(reinterpret_cast<void*>(r15), 0, nullptr);
    // 0x68bb093  movups [r15+0x10],xmm6
    *reinterpret_cast<uint64_t*>(r15 + 0x10) = xmm6.m128i_i64[0];
    *reinterpret_cast<uint64_t*>(r15 + 0x18) = xmm6.m128i_i64[1];
    // 0x68bb098  movups [r15],xmm6
    *reinterpret_cast<uint64_t*>(r15) = xmm6.m128i_i64[0];
    *reinterpret_cast<uint64_t*>(r15 + 8) = xmm6.m128i_i64[1];
    // 0x68bb09c  movdqu xmm0,[rbp+0x20]
    xmm0.m128i_i64[0] = *reinterpret_cast<uint64_t*>(rbp_reg + 0x20);
    xmm0.m128i_i64[1] = *reinterpret_cast<uint64_t*>(rbp_reg + 0x28);
    // 0x68bb0a1  movups xmm1,[rbp+0x30]
    xmm1.m128i_i64[0] = *reinterpret_cast<uint64_t*>(rbp_reg + 0x30);
    xmm1.m128i_i64[1] = *reinterpret_cast<uint64_t*>(rbp_reg + 0x38);
    // 0x68bb0a5  movups [r15+0x10],xmm1
    *reinterpret_cast<uint64_t*>(r15 + 0x10) = xmm1.m128i_i64[0];
    *reinterpret_cast<uint64_t*>(r15 + 0x18) = xmm1.m128i_i64[1];
    // 0x68bb0aa  movdqu [r15],xmm0
    *reinterpret_cast<uint64_t*>(r15) = xmm0.m128i_i64[0];
    *reinterpret_cast<uint64_t*>(r15 + 8) = xmm0.m128i_i64[1];
    // 0x68bb0af  mov qword ptr [rbp+0x30],0
    *reinterpret_cast<uintptr_t*>(rbp_reg + 0x30) = 0;
    // 0x68bb0b7  mov qword ptr [rbp+0x38],0xF
    *reinterpret_cast<uintptr_t*>(rbp_reg + 0x38) = 0xF;
    // 0x68bb0bf  mov byte ptr [rbp+0x20],0
    *reinterpret_cast<uint8_t*>(rbp_reg + 0x20) = 0;
    // 0x68bb0c3  mov byte ptr [r12+0x30],0
    *reinterpret_cast<uint8_t*>(r12 + 0x30) = 0;
    // 0x68bb0c9  jmp 0x68BB1B0
    goto L_68bb1b0;
L_68bb0d0:
    // 0x68bb0d0  inc rcx
    ++rcx;
    // 0x68bb0d3  call 0x68C7720
    sub_68c7720(reinterpret_cast<void*>(rcx), 0, nullptr);
    // 0x68bb0d8  mov byte ptr [r12+0x30],0xFF
    *reinterpret_cast<uint8_t*>(r12 + 0x30) = 0xFF;
    // 0x68bb0de  jmp 0x68BB1B0
    goto L_68bb1b0;
L_68bb0e3:
    // 0x68bb0e3  inc rcx
    ++rcx;
    // 0x68bb0e6  call 0x68C7720
    sub_68c7720(reinterpret_cast<void*>(rcx), 0, nullptr);
    // 0x68bb0eb  mov rax,[rbp+0x20]
    rax = *reinterpret_cast<uintptr_t*>(rbp_reg + 0x20);
    // 0x68bb0ef  mov qword ptr [rbp+0x20],0
    *reinterpret_cast<uintptr_t*>(rbp_reg + 0x20) = 0;
    // 0x68bb0f7  movdqu xmm0,[rbp+0x28]
    xmm0.m128i_i64[0] = *reinterpret_cast<uint64_t*>(rbp_reg + 0x28);
    xmm0.m128i_i64[1] = *reinterpret_cast<uint64_t*>(rbp_reg + 0x30);
    // 0x68bb0fc  movups [rbp+0x28],xmm6
    *reinterpret_cast<uint64_t*>(rbp_reg + 0x28) = xmm6.m128i_i64[0];
    *reinterpret_cast<uint64_t*>(rbp_reg + 0x30) = xmm6.m128i_i64[1];
    // 0x68bb100  mov [r12+0x10],rax
    *reinterpret_cast<uintptr_t*>(r12 + 0x10) = rax;
    // 0x68bb105  movdqu [rsi+0x18],xmm0
    *reinterpret_cast<uint64_t*>(rsi + 0x18) = xmm0.m128i_i64[0];
    *reinterpret_cast<uint64_t*>(rsi + 0x20) = xmm0.m128i_i64[1];
    // 0x68bb10a  mov byte ptr [r12+0x30],1
    *reinterpret_cast<uint8_t*>(r12 + 0x30) = 1;
    // 0x68bb110  jmp 0x68BB1B0
    goto L_68bb1b0;
L_68bb115:
    // 0x68bb115  lea rax,[rbp+0x20]
    rax = reinterpret_cast<uintptr_t>(rbp_reg + 0x20);
    // 0x68bb119  cmp rdx,rax
    // 0x68bb11c  je 0x68BB1B0
    if (rdx == rax) { goto L_68bb1b0; }
    // 0x68bb122  mov r8,[r12+0x28]
    r8 = *reinterpret_cast<uintptr_t*>(r12 + 0x28);
    // 0x68bb127  cmp r8,0x10
    // 0x68bb12b  jb short 0x68BB16E
    if (r8 < 0x10) { goto L_68bb16e; }
    // 0x68bb12d  mov rcx,[rdx]
    rcx = *reinterpret_cast<uintptr_t*>(rdx);
    // 0x68bb130  lea rax,[r8+1]
    rax = r8 + 1;
    // 0x68bb134  cmp rax,0x1000
    // 0x68bb13a  jb short 0x68BB160
    if (rax < 0x1000) { goto L_68bb160; }
    // 0x68bb13c  mov r9,[rcx-8]
    r9 = *reinterpret_cast<uintptr_t*>(rcx - 8);
    // 0x68bb140  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8ULL;
    // 0x68bb144  sub rcx,r9
    rcx -= r9;
    // 0x68bb147  cmp rcx,0x20
    // 0x68bb14b  jae 0x68B9F5F
    if (rcx >= 0x20) { goto L_68b9f5f; }
    // 0x68bb151  mov rdi,rdx
    rdi = rdx;
    // 0x68bb154  add r8,0x28
    r8 += 0x28;
    // 0x68bb158  mov rax,r8
    rax = r8;
    // 0x68bb15b  mov rcx,r9
    rcx = r9;
    // 0x68bb15e  jmp short 0x68BB163
    goto L_68bb163;
L_68bb160:
    rdi = rdx;
L_68bb163:
    rdx = rax;
    // 0x68bb166  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rdx), 0);
    // 0x68bb16b  mov rdx,rdi
    rdx = rdi;
L_68bb16e:
    // 0x68bb16e  mov qword ptr [rsi+0x20],0
    *reinterpret_cast<uintptr_t*>(rsi + 0x20) = 0;
    // 0x68bb176  mov qword ptr [r12+0x28],0xF
    *reinterpret_cast<uintptr_t*>(r12 + 0x28) = 0xF;
    // 0x68bb17f  mov byte ptr [r12+0x10],0
    *reinterpret_cast<uint8_t*>(r12 + 0x10) = 0;
    // 0x68bb185  movdqu xmm0,[rbp+0x20]
    xmm0.m128i_i64[0] = *reinterpret_cast<uint64_t*>(rbp_reg + 0x20);
    xmm0.m128i_i64[1] = *reinterpret_cast<uint64_t*>(rbp_reg + 0x28);
    // 0x68bb18a  movups xmm1,[rbp+0x30]
    xmm1.m128i_i64[0] = *reinterpret_cast<uint64_t*>(rbp_reg + 0x30);
    xmm1.m128i_i64[1] = *reinterpret_cast<uint64_t*>(rbp_reg + 0x38);
    // 0x68bb18e  movups [rdx+0x10],xmm1
    *reinterpret_cast<uint64_t*>(rdx + 0x10) = xmm1.m128i_i64[0];
    *reinterpret_cast<uint64_t*>(rdx + 0x18) = xmm1.m128i_i64[1];
    // 0x68bb192  movdqu [rdx],xmm0
    *reinterpret_cast<uint64_t*>(rdx) = xmm0.m128i_i64[0];
    *reinterpret_cast<uint64_t*>(rdx + 8) = xmm0.m128i_i64[1];
    // 0x68bb196  mov qword ptr [rbp+0x30],0
    *reinterpret_cast<uintptr_t*>(rbp_reg + 0x30) = 0;
    // 0x68bb19e  mov qword ptr [rbp+0x38],0xF
    *reinterpret_cast<uintptr_t*>(rbp_reg + 0x38) = 0xF;
    // 0x68bb1a6  mov byte ptr [rbp+0x20],0
    *reinterpret_cast<uint8_t*>(rbp_reg + 0x20) = 0;
L_68bb1b0:
    // 0x68bb1b0  movsx rcx,byte ptr [rbp+0x40]
    rcx = static_cast<int64_t>(*reinterpret_cast<int8_t*>(rbp_reg + 0x40));
    // 0x68bb1b5  inc rcx
    ++rcx;
    // 0x68bb1b8  lea rdx,[rbp+0x20]
    rdx = reinterpret_cast<uintptr_t>(rbp_reg + 0x20);
    // 0x68bb1bc  call 0x68C7720
    sub_68c7720(reinterpret_cast<void*>(rdx), static_cast<int32_t>(rcx), nullptr);
    // 0x68bb1c1  movzx rsi,byte ptr [rsi+0x30]
    rsi = *reinterpret_cast<uint8_t*>(rsi + 0x30);
    // 0x68bb1c5  mov r15,[rbp]
    r15 = *reinterpret_cast<uintptr_t*>(rbp_reg);
    // 0x68bb1c9  test r15,r15
    // 0x68bb1cc  je 0x68BB258
    if (r15 == 0) { goto L_68bb258; }
    // 0x68bb1d2  mov rdi,[rbp+8]
    rdi = *reinterpret_cast<uintptr_t*>(rbp_reg + 8);
    // 0x68bb1d6  cmp r15,rdi
    // 0x68bb1d9  jne short 0x68BB202
    if (r15 != rdi) { goto L_68bb202; }
    // 0x68bb1db  jmp short 0x68BB224
    goto L_68bb224;
L_68bb1e0:
    // 0x68bb1e0  mov rcx,[r15+0x28]
    rcx = *reinterpret_cast<uintptr_t*>(r15 + 0x28);
    // 0x68bb1e4  mov rax,[r15+0x30]
    rax = *reinterpret_cast<uintptr_t*>(r15 + 0x30);
L_68bb1eb:
    // 0x68bb1e8  mov rax,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rax);
    // 0x68bb1eb  call qword ptr [0xF99FFA0]  -> allocator via vtable[1]
    {
        uintptr_t obj = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(imageBase() + kData_1233E1A8));
        uintptr_t vtable = *reinterpret_cast<uintptr_t*>(obj);
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(vtable + 8);
        using AllocFn = void*(void*, void*);
        AllocFn* fn = reinterpret_cast<AllocFn*>(alloc_fn);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), nullptr));
    }
    // 0x68bb1f1  mov qword ptr [r15+0x38],0
    *reinterpret_cast<uintptr_t*>(r15 + 0x38) = 0;
    // 0x68bb1f9  add r15,0x40
    r15 += 0x40;
    // 0x68bb1fd  cmp r15,rdi
    // 0x68bb200  je short 0x68BB220
    if (r15 == rdi) { goto L_68bb220; }
L_68bb202:
    // 0x68bb202  mov rax,[r15+0x38]
    rax = *reinterpret_cast<uintptr_t*>(r15 + 0x38);
    // 0x68bb206  and rax,3
    rax &= 3;
    // 0x68bb209  cmp rax,1
    // 0x68bb20d  je short 0x68BB1E0
    if (rax == 1) { goto L_68bb1e0; }
    // 0x68bb20f  cmp rax,2
    // 0x68bb212  jne short 0x68BB1F1
    if (rax != 2) { goto L_68bb1f1; }
    // 0x68bb214  mov rax,[r15+0x30]
    rax = *reinterpret_cast<uintptr_t*>(r15 + 0x30);
    // 0x68bb218  mov rax,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rax);
    // 0x68bb21b  mov rcx,r15
    rcx = r15;
    // 0x68bb21e  jmp short 0x68BB1EB
    goto L_68bb1eb;
L_68bb1f1:
    // 0x68bb1f1  mov qword ptr [r15+0x38],0
    *reinterpret_cast<uintptr_t*>(r15 + 0x38) = 0;
    // 0x68bb1f9  add r15,0x40
    r15 += 0x40;
    // 0x68bb1fd  cmp r15,rdi
    // 0x68bb200  je short 0x68BB220
    if (r15 == rdi) { goto L_68bb220; }
    goto L_68bb202;
L_68bb220:
    r15 = *reinterpret_cast<uintptr_t*>(rbp_reg);
L_68bb224:
    // 0x68bb224  mov rdx,[rbp+0x10]
    rdx = *reinterpret_cast<uintptr_t*>(rbp_reg + 0x10);
    // 0x68bb228  sub rdx,r15
    rdx -= r15;
    // 0x68bb22b  cmp rdx,0x1000
    // 0x68bb232  jb short 0x68BB250
    if (rdx < 0x1000) { goto L_68bb250; }
    // 0x68bb234  mov rax,[r15-8]
    rax = *reinterpret_cast<uintptr_t*>(r15 - 8);
    // 0x68bb238  add r15,0xFFFFFFFFFFFFFFF8
    r15 += 0xFFFFFFFFFFFFFFF8ULL;
    // 0x68bb23c  sub r15,rax
    r15 -= rax;
    // 0x68bb23f  cmp r15,0x20
    // 0x68bb243  jae 0x68B9F5F
    if (r15 >= 0x20) { goto L_68b9f5f; }
    // 0x68bb249  or rdx,0x27
    rdx |= 0x27;
    // 0x68bb24d  mov r15,rax
    r15 = rax;
L_68bb250:
    // 0x68bb250  mov rcx,r15
    rcx = r15;
    // 0x68bb253  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), (std::uint64_t)rdx);
L_68bb258:
    // 0x68bb258  test sil,sil
    // 0x68bb25b  je 0x68BB658
    if (rsi == 0) { goto L_68bb658; }
    // 0x68bb261  mov rax,[rbp+0x60]
    rax = *reinterpret_cast<uintptr_t*>(FR(0x60));
    // 0x68bb265  mov rax,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rax);
    // 0x68bb268  imul rcx,[r14+8],0x38
    rcx = *reinterpret_cast<uintptr_t*>(r14 + 8) * 0x38;
    // 0x68bb26d  mov rax,[rax+0x30]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x30);
    // 0x68bb271  mov r12,[rax+rcx+0x20]
    r12 = *reinterpret_cast<uintptr_t*>(rax + rcx + 0x20);
    // 0x68bb276  mov [rbp+0x50],rax
    *reinterpret_cast<uintptr_t*>(rbp_reg + 0x50) = rax;
    // 0x68bb27a  mov [rbp+0x58],rcx
    *reinterpret_cast<uintptr_t*>(rbp_reg + 0x58) = rcx;
    // 0x68bb27e  mov r13,[rax+rcx+0x28]
    r13 = *reinterpret_cast<uintptr_t*>(rax + rcx + 0x28);
    // 0x68bb283  jmp short 0x68BB2D8
    goto L_68bb2d8;
L_68bb285:
    // 0x68bb285  mov rax,[rbp+0x60]
    rax = *reinterpret_cast<uintptr_t*>(FR(0x60));
    // 0x68bb289  mov rdi,[rax+0x30]
    rdi = *reinterpret_cast<uintptr_t*>(rax + 0x30);
    // 0x68bb28d  mov rcx,[rax+0x38]
    rcx = *reinterpret_cast<uintptr_t*>(rax + 0x38);
    // 0x68bb291  mov rax,[rax+0x40]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x40);
L_68bb295:
    // 0x68bb295  lea r15,[rdi*2-1]
    r15 = rdi * 2 - 1;
    // 0x68bb29d  and r15,rcx
    r15 &= rcx;
    // 0x68bb2a0  mov rdx,[rbp+0x60]
    rdx = *reinterpret_cast<uintptr_t*>(FR(0x60));
    // 0x68bb2a4  mov [rdx+0x38],r15
    *reinterpret_cast<uintptr_t*>(rdx + 0x38) = r15;
    // 0x68bb2a8  add r15,rax
    r15 += rax;
    // 0x68bb2ab  mov rsi,r15
    rsi = r15;
    // 0x68bb2ae  shr rsi,1
    rsi >>= 1;
    // 0x68bb2b1  dec rdi
    --rdi;
    // 0x68bb2b4  and rdi,rsi
    rdi &= rsi;
    // 0x68bb2b7  mov rax,[rdx+0x28]
    rax = *reinterpret_cast<uintptr_t*>(rdx + 0x28);
    // 0x68bb2bb  mov rax,[rax+rdi*8]
    rax = *reinterpret_cast<uintptr_t*>(rax + rdi * 8);
    // 0x68bb2bf  test rax,rax
    // 0x68bb2c2  je short 0x68BB32F
    if (rax == 0) { goto L_68bb32f; }
L_68bb2c4:
    // 0x68bb2c4  and r15d,1
    r15 &= 1;
    // 0x68bb2c8  mov rcx,[r12]
    rcx = *reinterpret_cast<uintptr_t*>(r12);
    // 0x68bb2cc  mov [rax+r15*8],rcx
    *reinterpret_cast<uintptr_t*>(rax + r15 * 8) = rcx;
    // 0x68bb2d0  inc qword ptr [rdx+0x40]
    *reinterpret_cast<uintptr_t*>(rdx + 0x40) += 1;
    // 0x68bb2d4  add r12,8
    r12 += 8;
L_68bb2d8:
    // 0x68bb2d8  cmp r12,r13
    // 0x68bb2db  je 0x68BB390
    if (r12 == r13) { goto L_68bb390; }
    // 0x68bb2e1  imul rax,[r12],0x38
    rax = *reinterpret_cast<uintptr_t*>(r12) * 0x38;
    // 0x68bb2e6  mov rcx,[rbp+0x48]
    rcx = *reinterpret_cast<uintptr_t*>(FR(0x48));
    // 0x68bb2ea  mov rcx,[rcx]
    rcx = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x68bb2ed  dec qword ptr [rcx+rax]
    *reinterpret_cast<uintptr_t*>(rcx + rax) -= 1;
    // 0x68bb2f1  jne short 0x68BB2D4
    if (*reinterpret_cast<uintptr_t*>(rcx + rax) != 0) { goto L_68bb2d4; }
    // 0x68bb2f3  mov rax,[rbp+0x60]
    rax = *reinterpret_cast<uintptr_t*>(FR(0x60));
    // 0x68bb2f7  mov rdi,[rax+0x30]
    rdi = *reinterpret_cast<uintptr_t*>(rax + 0x30);
    // 0x68bb2fb  mov rcx,[rax+0x38]
    rcx = *reinterpret_cast<uintptr_t*>(rax + 0x38);
    // 0x68bb2ff  mov rax,[rax+0x40]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x40);
    // 0x68bb303  lea rdx,[rax+rcx]
    rdx = static_cast<uint32_t>(rax + rcx);
    // 0x68bb306  test dl,1
    // 0x68bb309  jne short 0x68BB295
    if ((rdx & 1) != 0) { goto L_68bb295; }
    // 0x68bb30b  lea rdx,[rax+2]
    rdx = (rax + 2) >> 1;
    // 0x68bb30f  shr rdx,1
    rdx = (rax + 2) >> 1;
    // 0x68bb312  cmp rdi,rdx
    // 0x68bb315  ja 0x68BB295
    if (rdi > rdx) { goto L_68bb295; }
    // 0x68bb31b  mov rdx,1
    rdx = 1;
    // 0x68bb320  mov rcx,[rbp+0x18]
    rcx = *reinterpret_cast<uintptr_t*>(FR(0x18));
    // 0x68bb324  call 0x2844D0
    sub_2844d0(reinterpret_cast<void*>(rcx), static_cast<int32_t>(rdx));
    // 0x68bb329  nop
    // 0x68bb32a  jmp 0x68BB285
    goto L_68bb285;
L_68bb2d4:
    // 0x68bb2d4  add r12,8
    r12 += 8;
    goto L_68bb2d8;
L_68bb32f:
    // 0x68bb32f  mov rcx,[0x1233E1A8]
    rcx = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(imageBase() + kData_1233E1A8));
    // 0x68bb336  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x68bb339  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x68bb33d  mov rdx,0x10
    rdx = 0x10;
    // 0x68bb342  call qword ptr [0xF99FFA0]  -> allocator via vtable[1]
    {
        uintptr_t obj = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(imageBase() + kData_1233E1A8));
        uintptr_t vtable = *reinterpret_cast<uintptr_t*>(obj);
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(vtable + 8);
        using AllocFn = void*(void*, void*);
        AllocFn* fn = reinterpret_cast<AllocFn*>(alloc_fn);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    }
    // 0x68bb349  mov r14,rax
    r14 = rax;
    // 0x68bb34c  test rax,rax
    // 0x68bb34f  je short 0x68BB374
    if (rax == 0) { goto L_68bb374; }
L_68bb351:
    // 0x68bb351  mov rdx,[rbp+0x60]
    rdx = *reinterpret_cast<uintptr_t*>(FR(0x60));
    // 0x68bb355  mov rax,[rdx+0x28]
    rax = *reinterpret_cast<uintptr_t*>(rdx + 0x28);
    // 0x68bb359  mov [rax+rdi*8],r14
    *reinterpret_cast<uintptr_t*>(rax + rdi * 8) = r14;
    // 0x68bb35d  mov rax,[rdx+0x28]
    rax = *reinterpret_cast<uintptr_t*>(rdx + 0x28);
    // 0x68bb361  mov rcx,[rdx+0x30]
    rcx = *reinterpret_cast<uintptr_t*>(rdx + 0x30);
    // 0x68bb365  dec rcx
    --rcx;
    // 0x68bb368  and rcx,rsi
    rcx &= rsi;
    // 0x68bb36b  mov rax,[rax+rcx*8]
    rax = *reinterpret_cast<uintptr_t*>(rax + rcx * 8);
    // 0x68bb36f  jmp 0x68BB2C4
    goto L_68bb2c4;
L_68bb374:
    // 0x68bb374  mov rcx,0x10
    rcx = 0x10;
    // 0x68bb379  call 0x9BC830
    sub_9bc830(reinterpret_cast<void*>(rcx));
    // 0x68bb37f  jmp short 0x68BB351
    goto L_68bb351;
L_68bb390:
    // 0x68bb390  mov rax,[rbp+0x50]
    rax = *reinterpret_cast<uintptr_t*>(FR(0x50));
    // 0x68bb394  add rax,[rbp+0x58]
    rax += *reinterpret_cast<uintptr_t*>(FR(0x58));
    // 0x68bb398  mov rdi,[rax+8]
    rdi = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x68bb39c  mov rsi,[rax+0x10]
    rsi = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    // 0x68bb3a0  cmp rdi,rsi
    // 0x68bb3a3  lea r12,[rbp+0x20]
    r12 = reinterpret_cast<uintptr_t>(rbp_reg + 0x20);
    // 0x68bb3a7  jne short 0x68BB3F7
    if (rdi != rsi) { goto L_68bb3f7; }
    // 0x68bb3a9  jmp 0x68BAD70
    goto L_68bad70;
L_68bb3da:
    // 0x68bb3da  movsx rcx,byte ptr [rbp+0x40]
    rcx = static_cast<int64_t>(*reinterpret_cast<int8_t*>(rbp_reg + 0x40));
    // 0x68bb3df  inc rcx
    ++rcx;
L_68bb3ae:
    // 0x68bb3ae  inc rcx
    ++rcx;
    // 0x68bb3b1  call 0x68C7720
    sub_68c7720(reinterpret_cast<void*>(rdx), static_cast<int32_t>(rcx), nullptr);
    // 0x68bb3b6  mov rax,[rbp+0x20]
    rax = *reinterpret_cast<uintptr_t*>(rbp_reg + 0x20);
    // 0x68bb3ba  mov qword ptr [rbp+0x20],0
    *reinterpret_cast<uintptr_t*>(rbp_reg + 0x20) = 0;
    // 0x68bb3c2  movdqu xmm0,[rbp+0x28]
    xmm0.m128i_i64[0] = *reinterpret_cast<uint64_t*>(rbp_reg + 0x28);
    xmm0.m128i_i64[1] = *reinterpret_cast<uint64_t*>(rbp_reg + 0x30);
    // 0x68bb3c7  movups [rbp+0x28],xmm6
    *reinterpret_cast<uint64_t*>(rbp_reg + 0x28) = xmm6.m128i_i64[0];
    *reinterpret_cast<uint64_t*>(rbp_reg + 0x30) = xmm6.m128i_i64[1];
    // 0x68bb3cb  mov [r15+0x10],rax
    *reinterpret_cast<uintptr_t*>(r15 + 0x10) = rax;
    // 0x68bb3cf  movdqu [r14+0x18],xmm0
    *reinterpret_cast<uint64_t*>(r14 + 0x18) = xmm0.m128i_i64[0];
    *reinterpret_cast<uint64_t*>(r14 + 0x20) = xmm0.m128i_i64[1];
    // 0x68bb3d5  mov byte ptr [r15+0x30],1
    *reinterpret_cast<uint8_t*>(r15 + 0x30) = 1;
    // 0x68bb3da  movsx rcx,byte ptr [rbp+0x40]
    rcx = static_cast<int64_t>(*reinterpret_cast<int8_t*>(rbp_reg + 0x40));
    // 0x68bb3df  inc rcx
    ++rcx;
    // 0x68bb3e2  mov rdx,r12
    rdx = r12;
    // 0x68bb3e5  call 0x68C7720
    sub_68c7720(reinterpret_cast<void*>(rdx), static_cast<int32_t>(rcx), nullptr);
L_68bb3ea:
    // 0x68bb3ea  add rdi,8
    rdi += 8;
    // 0x68bb3ee  cmp rdi,rsi
    // 0x68bb3f1  je 0x68BAD70
    if (rdi == rsi) { goto L_68bad70; }
L_68bb3f7:
    // 0x68bb3f7  mov rax,[rdi]
    rax = *reinterpret_cast<uintptr_t*>(rdi);
    // 0x68bb3fa  mov rdx,[rbp+0x60]
    rdx = *reinterpret_cast<uintptr_t*>(FR(0x60));
    // 0x68bb3fe  mov rcx,[rdx+8]
    rcx = *reinterpret_cast<uintptr_t*>(rdx + 8);
    // 0x68bb402  mov rdx,[rdx+0x10]
    rdx = *reinterpret_cast<uintptr_t*>(rdx + 0x10);
    // 0x68bb406  sub rdx,rcx
    rdx -= rcx;
    // 0x68bb409  sar rdx,3
    rdx >>= 3;
    // 0x68bb40d  mov r8,0x6DB6DB6DB6DB6DB7
    r8 = 0x6DB6DB6DB6DB6DB7ULL;
    // 0x68bb417  imul rdx,r8
    rdx *= r8;
    // 0x68bb41b  imul r14,rax,0x38
    r14 = rax * 0x38;
    // 0x68bb41f  add r14,rcx
    r14 += rcx;
    // 0x68bb422  cmp rax,rdx
    // 0x68bb425  mov r15d,0
    // 0x68bb42b  cmovb r15,r14
    r15 = 0;
    if (rax < rdx) { r15 = r14; }
    // 0x68bb42f  dec qword ptr [r15+8]
    *reinterpret_cast<uintptr_t*>(r15 + 8) -= 1;
    // 0x68bb433  jne short 0x68BB3EA
    if (*reinterpret_cast<uintptr_t*>(r15 + 8) != 0) { goto L_68bb3ea; }
    // 0x68bb435  movaps [rbp+0x20],xmm6
    *reinterpret_cast<uint64_t*>(rbp_reg + 0x20) = xmm6.m128i_i64[0];
    *reinterpret_cast<uint64_t*>(rbp_reg + 0x28) = xmm6.m128i_i64[1];
    // 0x68bb439  mov qword ptr [rbp+0x30],0
    *reinterpret_cast<uintptr_t*>(rbp_reg + 0x30) = 0;
    // 0x68bb441  mov byte ptr [rbp+0x40],1
    *reinterpret_cast<uint8_t*>(rbp_reg + 0x40) = 1;
    // 0x68bb445  lea rdx,[r15+0x10]
    rdx = r15 + 0x10;
    // 0x68bb449  movsx rcx,byte ptr [r15+0x30]
    rcx = static_cast<int64_t>(*reinterpret_cast<int8_t*>(r15 + 0x30));
    // 0x68bb452  jne 0x68BB3AE
    if (rcx != 1) { goto L_68bb3ae; }
    // 0x68bb458  mov rcx,rdx
    rcx = rdx;
    // 0x68bb45b  mov rdx,r12
    rdx = r12;
    // 0x68bb45e  call 0x68C7860
    sub_68c7860(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x68bb463  jmp 0x68BB3DA
    goto L_68bb3da;
L_68bb468:
    // 0x68bb468  mov rcx,[rbp+0x60]
    rcx = *reinterpret_cast<uintptr_t*>(FR(0x60));
    // 0x68bb46c  mov rax,[rcx+0x48]
    rax = *reinterpret_cast<uintptr_t*>(rcx + 0x48);
    // 0x68bb470  cmp rax,[rcx+0x50]
    // 0x68bb474  je 0x68BB658
    if (rax == *reinterpret_cast<uintptr_t*>(rcx + 0x50)) { goto L_68bb658; }
    // 0x68bb47a  xorps xmm6,xmm6
    xmm6 = _mm_setzero_si128();
    // 0x68bb47d  movaps [rbp+0x20],xmm6
    *reinterpret_cast<uint64_t*>(rbp_reg + 0x20) = xmm6.m128i_i64[0];
    *reinterpret_cast<uint64_t*>(rbp_reg + 0x28) = xmm6.m128i_i64[1];
    // 0x68bb481  mov qword ptr [rbp+0x30],0
    *reinterpret_cast<uintptr_t*>(rbp_reg + 0x30) = 0;
    // 0x68bb489  mov rcx,[rbp+0x60]
    rcx = *reinterpret_cast<uintptr_t*>(FR(0x60));
    // 0x68bb48d  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x68bb490  mov r14,[rax+0x18]
    r14 = *reinterpret_cast<uintptr_t*>(rax + 0x18);
    // 0x68bb494  mov r15,[rax+0x20]
    r15 = *reinterpret_cast<uintptr_t*>(rax + 0x20);
    // 0x68bb498  lea rsi,[rbp+0x20]
    rsi = reinterpret_cast<uintptr_t>(rbp_reg + 0x20);
    // 0x68bb49c  jmp short 0x68BB4A8
    goto L_68bb4a8;
L_68bb4a0:
    r14 += 0x10;
    rcx = *reinterpret_cast<uintptr_t*>(FR(0x60));
L_68bb4a8:
    // 0x68bb4a8  cmp r14,r15
    // 0x68bb4ab  je 0x68BB58E
    if (r14 == r15) { goto L_68bb58e; }
    // 0x68bb4b1  mov rcx,[r14]
    rcx = *reinterpret_cast<uintptr_t*>(r14);
    // 0x68bb4b4  mov rax,[rbp+0x48]
    rax = *reinterpret_cast<uintptr_t*>(FR(0x48));
    // 0x68bb4b8  mov rax,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rax);
    // 0x68bb4bb  imul rcx,[rcx+8],0x38
    rcx = *reinterpret_cast<uintptr_t*>(rcx + 8) * 0x38;
    // 0x68bb4c0  cmp byte ptr [rax+rcx+0x30],1
    // 0x68bb4c5  jne short 0x68BB4A0
    if (*reinterpret_cast<uint8_t*>(rax + rcx + 0x30) != 1) { goto L_68bb4a0; }
    // 0x68bb4c7  add rax,rcx
    rax += rcx;
    // 0x68bb4ca  mov rdi,[rax+0x10]
    rdi = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    // 0x68bb4ce  mov r12,[rax+0x18]
    r12 = *reinterpret_cast<uintptr_t*>(rax + 0x18);
    // 0x68bb4d2  jmp short 0x68BB4FD
    goto L_68bb4fd;
L_68bb4d4:
    // 0x68bb4d4  mov rax,[rdi+0x30]
    rax = *reinterpret_cast<uintptr_t*>(rdi + 0x30);
    // 0x68bb4d8  mov [rbx+0x30],rax
    *reinterpret_cast<uintptr_t*>(rbx + 0x30) = rax;
    // 0x68bb4dc  movdqu xmm0,[rdi]
    xmm0.m128i_i64[0] = *reinterpret_cast<uint64_t*>(rdi);
    xmm0.m128i_i64[1] = *reinterpret_cast<uint64_t*>(rdi + 8);
    // 0x68bb4e0  movups xmm1,[rdi+0x10]
    xmm1.m128i_i64[0] = *reinterpret_cast<uint64_t*>(rdi + 0x10);
    xmm1.m128i_i64[1] = *reinterpret_cast<uint64_t*>(rdi + 0x18);
    // 0x68bb4e4  movups xmm2,[rdi+0x20]
    xmm2.m128i_i64[0] = *reinterpret_cast<uint64_t*>(rdi + 0x20);
    xmm2.m128i_i64[1] = *reinterpret_cast<uint64_t*>(rdi + 0x28);
    // 0x68bb4e8  movups [rbx+0x20],xmm2
    *reinterpret_cast<uint64_t*>(rbx + 0x20) = xmm2.m128i_i64[0];
    *reinterpret_cast<uint64_t*>(rbx + 0x28) = xmm2.m128i_i64[1];
    // 0x68bb4ec  movups [rbx+0x10],xmm1
    *reinterpret_cast<uint64_t*>(rbx + 0x10) = xmm1.m128i_i64[0];
    *reinterpret_cast<uint64_t*>(rbx + 0x18) = xmm1.m128i_i64[1];
    // 0x68bb4f0  movdqu [rbx],xmm0
    *reinterpret_cast<uint64_t*>(rbx) = xmm0.m128i_i64[0];
    *reinterpret_cast<uint64_t*>(rbx + 8) = xmm0.m128i_i64[1];
    // 0x68bb4f4  add qword ptr [rbp+0x28],0x40
    *reinterpret_cast<uintptr_t*>(rbp_reg + 0x28) += 0x40;
    // 0x68bb4f9  add rdi,0x40
    rdi += 0x40;
L_68bb4fd:
    // 0x68bb4fd  cmp rdi,r12
    // 0x68bb500  je short 0x68BB4A0
    if (rdi == r12) { goto L_68bb4a0; }
    // 0x68bb502  mov rbx,[rbp+0x28]
    rbx = *reinterpret_cast<uintptr_t*>(rbp_reg + 0x28);
    // 0x68bb506  cmp rbx,[rbp+0x30]
    // 0x68bb50a  je short 0x68BB550
    if (rbx == *reinterpret_cast<uintptr_t*>(rbp_reg + 0x30)) { goto L_68bb550; }
    // 0x68bb50c  movups [rbx+0x30],xmm6
    *reinterpret_cast<uint64_t*>(rbx + 0x30) = xmm6.m128i_i64[0];
    *reinterpret_cast<uint64_t*>(rbx + 0x38) = xmm6.m128i_i64[1];
    // 0x68bb510  movups [rbx+0x20],xmm6
    *reinterpret_cast<uint64_t*>(rbx + 0x20) = xmm6.m128i_i64[0];
    *reinterpret_cast<uint64_t*>(rbx + 0x28) = xmm6.m128i_i64[1];
    // 0x68bb514  movups [rbx+0x10],xmm6
    *reinterpret_cast<uint64_t*>(rbx + 0x10) = xmm6.m128i_i64[0];
    *reinterpret_cast<uint64_t*>(rbx + 0x18) = xmm6.m128i_i64[1];
    // 0x68bb518  movups [rbx],xmm6
    *reinterpret_cast<uint64_t*>(rbx) = xmm6.m128i_i64[0];
    *reinterpret_cast<uint64_t*>(rbx + 8) = xmm6.m128i_i64[1];
    // 0x68bb51b  mov rax,[rdi+0x38]
    rax = *reinterpret_cast<uintptr_t*>(rdi + 0x38);
    // 0x68bb51f  mov [rbx+0x38],rax
    *reinterpret_cast<uintptr_t*>(rbx + 0x38) = rax;
    // 0x68bb523  and rax,3
    rax &= 3;
    // 0x68bb526  cmp rax,1
    // 0x68bb52a  je short 0x68BB565
    if (rax == 1) { goto L_68bb565; }
    // 0x68bb52c  cmp rax,2
    // 0x68bb52f  jne short 0x68BB4D4
    if (rax != 2) { goto L_68bb4d4; }
    // 0x68bb531  mov rax,[rdi+0x30]
    rax = *reinterpret_cast<uintptr_t*>(rdi + 0x30);
    // 0x68bb535  mov [rbx+0x30],rax
    *reinterpret_cast<uintptr_t*>(rbx + 0x30) = rax;
    // 0x68bb539  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x68bb53d  mov rcx,rbx
    rcx = rbx;
    // 0x68bb540  mov rdx,rdi
    rdx = rdi;
    // 0x68bb543  call qword ptr [0xF99FFA0]  -> allocator via vtable[1]
    {
        uintptr_t obj = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(imageBase() + kData_1233E1A8));
        uintptr_t vtable = *reinterpret_cast<uintptr_t*>(obj);
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(vtable + 8);
        using AllocFn = void*(void*, void*);
        AllocFn* fn = reinterpret_cast<AllocFn*>(alloc_fn);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    }
    // 0x68bb54a  jmp short 0x68BB4F4
    goto L_68bb4f4;
L_68bb4f4:
    rdi += 0x40;
    goto L_68bb4fd;
L_68bb550:
    // 0x68bb550  mov rcx,rsi
    rcx = rsi;
    // 0x68bb553  mov rdx,rbx
    rdx = rbx;
    // 0x68bb556  mov r8,rdi
    r8 = rdi;
    // 0x68bb559  call 0x68CAD30
    sub_68cad30(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0x68bb55f  add rdi,0x40
    rdi += 0x40;
    // 0x68bb563  jmp short 0x68BB4FD
    goto L_68bb4fd;
L_68bb565:
    // 0x68bb565  mov rax,[rdi+0x30]
    rax = *reinterpret_cast<uintptr_t*>(rdi + 0x30);
    // 0x68bb569  mov [rbx+0x30],rax
    *reinterpret_cast<uintptr_t*>(rbx + 0x30) = rax;
    // 0x68bb56d  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x68bb571  mov rcx,[rdi+0x28]
    rcx = *reinterpret_cast<uintptr_t*>(rdi + 0x28);
    // 0x68bb575  call qword ptr [0xF99FFA0]  -> allocator via vtable[1]
    {
        uintptr_t obj = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(imageBase() + kData_1233E1A8));
        uintptr_t vtable = *reinterpret_cast<uintptr_t*>(obj);
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(vtable + 8);
        using AllocFn = void*(void*, void*);
        AllocFn* fn = reinterpret_cast<AllocFn*>(alloc_fn);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    }
    // 0x68bb57c  mov [rbx+0x28],rax
    *reinterpret_cast<uintptr_t*>(rbx + 0x28) = rax;
    // 0x68bb580  add qword ptr [rbp+0x28],0x40
    *reinterpret_cast<uintptr_t*>(rbp_reg + 0x28) += 0x40;
    // 0x68bb585  add rdi,0x40
    rdi += 0x40;
    // 0x68bb589  jmp 0x68BB4FD
    goto L_68bb4fd;
L_68bb58e:
    // 0x68bb58e  mov rdi,[rcx+0x48]
    rdi = *reinterpret_cast<uintptr_t*>(rcx + 0x48);
    // 0x68bb592  mov rbx,[rcx+0x50]
    rbx = *reinterpret_cast<uintptr_t*>(rcx + 0x50);
    // 0x68bb596  lea rsi,[rbp+0x20]
    rsi = reinterpret_cast<uintptr_t>(rbp_reg + 0x20);
    // 0x68bb59a  cmp rdi,rbx
    // 0x68bb59d  je short 0x68BB5C7
    if (rdi == rbx) { goto L_68bb5c7; }
L_68bb5a0:
    // 0x68bb5a0  mov rcx,[rdi+0x38]
    rcx = *reinterpret_cast<uintptr_t*>(rdi + 0x38);
    // 0x68bb5a4  test rcx,rcx
    // 0x68bb5a7  je 0x68BB6BC
    if (rcx == 0) { goto L_68bb6bc; }
    // 0x68bb5ad  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x68bb5b0  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    // 0x68bb5b4  mov rdx,rsi
    rdx = rsi;
    // 0x68bb5b7  call qword ptr [0xF99FFA0]  -> allocator via vtable[1]
    {
        uintptr_t obj = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(imageBase() + kData_1233E1A8));
        uintptr_t vtable = *reinterpret_cast<uintptr_t*>(obj);
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(vtable + 8);
        using AllocFn = void*(void*, void*);
        AllocFn* fn = reinterpret_cast<AllocFn*>(alloc_fn);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    }
    // 0x68bb5be  add rdi,0x40
    rdi += 0x40;
    // 0x68bb5c2  cmp rdi,rbx
    // 0x68bb5c5  jne short 0x68BB5A0
    if (rdi != rbx) { goto L_68bb5a0; }
L_68bb5c7:
    // 0x68bb5c7  mov rsi,[rbp+0x20]
    rsi = *reinterpret_cast<uintptr_t*>(rbp_reg + 0x20);
    // 0x68bb5cb  test rsi,rsi
    // 0x68bb5ce  je 0x68BB658
    if (rsi == 0) { goto L_68bb658; }
    // 0x68bb5d4  mov rdi,[rbp+0x28]
    rdi = *reinterpret_cast<uintptr_t*>(rbp_reg + 0x28);
    // 0x68bb5d8  cmp rsi,rdi
    // 0x68bb5db  jne short 0x68BB602
    if (rsi != rdi) { goto L_68bb602; }
    // 0x68bb5dd  jmp short 0x68BB624
    goto L_68bb624;
L_68bb5e0:
    // 0x68bb5e0  mov rcx,[rsi+0x28]
    rcx = *reinterpret_cast<uintptr_t*>(rsi + 0x28);
    // 0x68bb5e4  mov rax,[rsi+0x30]
    rax = *reinterpret_cast<uintptr_t*>(rsi + 0x30);
L_68bb5eb:
    // 0x68bb5e8  mov rax,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rax);
    // 0x68bb5eb  call qword ptr [0xF99FFA0]  -> allocator via vtable[1]
    {
        uintptr_t obj = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(imageBase() + kData_1233E1A8));
        uintptr_t vtable = *reinterpret_cast<uintptr_t*>(obj);
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(vtable + 8);
        using AllocFn = void*(void*, void*);
        AllocFn* fn = reinterpret_cast<AllocFn*>(alloc_fn);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), nullptr));
    }
    // 0x68bb5f1  mov qword ptr [rsi+0x38],0
    *reinterpret_cast<uintptr_t*>(rsi + 0x38) = 0;
    // 0x68bb5f9  add rsi,0x40
    rsi += 0x40;
    // 0x68bb5fd  cmp rsi,rdi
    // 0x68bb600  je short 0x68BB620
    if (rsi == rdi) { goto L_68bb620; }
L_68bb602:
    // 0x68bb602  mov rax,[rsi+0x38]
    rax = *reinterpret_cast<uintptr_t*>(rsi + 0x38);
    // 0x68bb606  and rax,3
    rax &= 3;
    // 0x68bb609  cmp rax,1
    // 0x68bb60d  je short 0x68BB5E0
    if (rax == 1) { goto L_68bb5e0; }
    // 0x68bb60f  cmp rax,2
    // 0x68bb612  jne short 0x68BB5F1
    if (rax != 2) { goto L_68bb5f1; }
    // 0x68bb614  mov rax,[rsi+0x30]
    rax = *reinterpret_cast<uintptr_t*>(rsi + 0x30);
    // 0x68bb618  mov rax,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rax);
    // 0x68bb61b  mov rcx,rsi
    rcx = rsi;
    // 0x68bb61e  jmp short 0x68BB5EB
    goto L_68bb5eb;
L_68bb5f1:
    // 0x68bb5f1  mov qword ptr [rsi+0x38],0
    *reinterpret_cast<uintptr_t*>(rsi + 0x38) = 0;
    // 0x68bb5f9  add rsi,0x40
    rsi += 0x40;
    // 0x68bb5fd  cmp rsi,rdi
    // 0x68bb600  je short 0x68BB620
    if (rsi == rdi) { goto L_68bb620; }
    goto L_68bb602;
L_68bb620:
    rsi = *reinterpret_cast<uintptr_t*>(rbp_reg + 0x20);
L_68bb624:
    // 0x68bb624  mov rdx,[rbp+0x30]
    rdx = *reinterpret_cast<uintptr_t*>(rbp_reg + 0x30);
    // 0x68bb628  sub rdx,rsi
    rdx -= rsi;
    // 0x68bb62b  cmp rdx,0x1000
    // 0x68bb632  jb short 0x68BB650
    if (rdx < 0x1000) { goto L_68bb650; }
    // 0x68bb634  mov rax,[rsi-8]
    rax = *reinterpret_cast<uintptr_t*>(rsi - 8);
    // 0x68bb638  add rsi,0xFFFFFFFFFFFFFFF8
    rsi += 0xFFFFFFFFFFFFFFF8ULL;
    // 0x68bb63c  sub rsi,rax
    rsi -= rax;
    // 0x68bb63f  cmp rsi,0x20
    // 0x68bb643  jae 0x68B9F5F
    if (rsi >= 0x20) { goto L_68b9f5f; }
    // 0x68bb649  or rdx,0x27
    rdx |= 0x27;
    // 0x68bb64d  mov rsi,rax
    rsi = rax;
L_68bb650:
    // 0x68bb650  mov rcx,rsi
    rcx = rsi;
    // 0x68bb653  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), (std::uint64_t)rdx);
L_68bb658:
    // 0x68bb658  mov rsi,[rbp+0x60]
    rsi = *reinterpret_cast<uintptr_t*>(FR(0x60));
    // 0x68bb65c  mov rcx,rsi
    rcx = rsi;
    // 0x68bb65f  call 0x68CA110
    sub_68ca110(reinterpret_cast<void*>(rcx));
    // 0x68bb664  mov rdx,0x60
    rdx = 0x60;
    // 0x68bb669  mov rcx,rsi
    rcx = rsi;
    // 0x68bb66c  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), static_cast<uint64_t>(rdx));
    // 0x68bb671  movaps xmm6,[rbp+0x70]
    xmm6.m128i_i64[0] = *reinterpret_cast<uint64_t*>(rbp_reg + 0x70);
    xmm6.m128i_i64[1] = *reinterpret_cast<uint64_t*>(rbp_reg + 0x78);
    // Epilogue: add rsp,0x108; pop rbx; pop rdi; pop rsi; pop r12; pop r13; pop r14; pop r15; pop rbp; ret
    // Return value is in rax (set by the caller's expectations).
    // The function returns rax which holds the last computed pointer.
    return reinterpret_cast<void*>(rax);

    // ============================================================================
    // Cold paths (within [0x68b9bf0, 0x68bb6fb) but unreachable via normal flow)
    // ============================================================================

L_68bb6e2:
    // 0x68bb6e2  call 0x75740  (stl boundary)
    sub_75740();
    return reinterpret_cast<void*>(rax);
L_68bb6ae:
    // 0x68bb6ae  mov rcx,r14
    // 0x68bb6b1  call 0x9BC830
    sub_9bc830(reinterpret_cast<void*>(r14));
    return reinterpret_cast<void*>(rax);
L_68bb6bc:
    // 0x68bb6bc  call 0xEEC59E0
    sub_eec59e0(nullptr);
    return reinterpret_cast<void*>(rax);
L_68bb69e:
    // 0x68bb69e  mov ecx,0x10
    // 0x68bb6a3  call 0x9BC830
    sub_9bc830(reinterpret_cast<void*>(0x10));
    goto L_68ba09e;
L_68bb6e8:
    // 0x68bb6e8  call 0x75B60
    sub_75b60();
    return reinterpret_cast<void*>(rax);
L_68bb6ee:
    // 0x68bb6ee  call 0x75740
    sub_75740();
    return reinterpret_cast<void*>(rax);
L_68bb6f4:
    // 0x68bb6f4  call 0x75740
    sub_75740();
    return reinterpret_cast<void*>(rax);
L_68bb6d4:
    // 0x68bb6d4  mov rcx,r15
    // 0x68bb6d7  call 0x9BC830
    sub_9bc830(reinterpret_cast<void*>(r15));
    goto L_68ba209;
L_68bb6c2:
    // 0x68bb6c2  mov rcx,[rbp+0x58]
    // 0x68bb6c6  call 0x9BC830
    // 0x68bb6cc  xor r14d,r14d
    r14 = 0;
    sub_9bc830(reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(FR(0x58))));
    goto L_68ba415;

    } // sub_68b9bf0
} // namespace native::helpers

