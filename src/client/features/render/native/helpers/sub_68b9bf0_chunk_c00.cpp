// LIFT 0x68b9bf0 size 0x1b0b 1.26.62.01 sub_68b9bf0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_68b9bf0_chunk_c00.h"

namespace native::helpers {

LIFT_FN(sub_68b9bf0, "sub_68b9bf0", 0x68B9BF0, ::native::helpers::sub_68b9bf0, nullptr);

// Verbatim call instructions from the disassembly of [0x68b9bf0, 0x68ba77b).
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
#endif

// CHUNK 0x68b9bf0..0x68ba77b
// SYNC_EXIT(): control leaves the chunk (jump to an address >= 0x68ba77b,
// handled by chunk 2); the step function returns with state in 'state'.
#define SYNC_EXIT() return

// Frame buffer index helper: rbp+offset -> &state->frame[offset + 0x108]
#define FR(off) (&state->frame[(off) + 0x108])

void sub_68b9bf0_chunk_c00_step(Sub68b9bf0ChunkC00State* state)
{
    // Scratch locals = caller-saved registers (declared before any label so a
    // goto between labels never crosses an initialization).
    uintptr_t rax = state->rax;
    uintptr_t rcx = state->rcx;
    uintptr_t rdx = state->rdx;
    uintptr_t r8 = state->r8;
    uintptr_t r9 = state->r9;
    uintptr_t r10 = state->r10;
    uintptr_t r11 = state->r11;
    __m128i xmm0 = _mm_setzero_si128();
    __m128i xmm6 = _mm_set_epi64x((__int64)state->xmm6_hi, (__int64)state->xmm6_lo);
    __m128i xmm1 = _mm_setzero_si128();
    __m128i xmm2 = _mm_setzero_si128();

    // Callee-saved registers live in state; read-modify-write through locals
    // and sync back to state at each chunk exit.
    uintptr_t rbx = state->rbx;
    uintptr_t rsi = state->rsi;
    uintptr_t rdi = state->rdi;
    uintptr_t r12 = state->r12;
    uintptr_t r13 = state->r13;
    uintptr_t r14 = state->r14;
    uintptr_t r15 = state->r15;
    uintptr_t rsp = state->rsp;

    // Frame base: rbp+offset -> FR(offset). rbp_reg addresses frame[0x108] so
    // that rbp+0 maps to frame[0x108] and negative offsets map below it.
    uint8_t* const rbp_reg = &state->frame[0x108];

    // -------------------------------------------------------------------------
    // 0x68b9bf0  push rbp        ; 0x68b9bf1  push r15
    // 0x68b9bf3  push r14        ; 0x68b9bf5  push r13
    // 0x68b9bf7  push r12        ; 0x68b9bf9  push rsi
    // 0x68b9bfa  push rdi        ; 0x68b9bfb  push rbx
    // 0x68b9bfc  sub rsp,0x108   ; 0x68b9c03  lea rbp,[rsp+0x80]
    // 0x68b9c0b  movaps [rbp+0x70],xmm6 ; 0x68b9c0f  mov [rbp+0x68],cookie
    // 0x68b9c17  mov [rbp-0x10],r8 ; 0x68b9c1b  mov r15,rdx ; 0x68b9c1e  mov rdi,rcx
    // -------------------------------------------------------------------------
    // 0x68b9bf0..0x68b9c1e
    *reinterpret_cast<uintptr_t*>(FR(0x60)) = (uintptr_t)rbp_reg;
    *reinterpret_cast<uintptr_t*>(FR(0x58)) = r15;
    *reinterpret_cast<uintptr_t*>(FR(0x50)) = r14;
    *reinterpret_cast<uintptr_t*>(FR(0x48)) = r13;
    *reinterpret_cast<uintptr_t*>(FR(0x40)) = r12;
    *reinterpret_cast<uintptr_t*>(FR(0x38)) = rsi;
    *reinterpret_cast<uintptr_t*>(FR(0x30)) = rdi;
    *reinterpret_cast<uintptr_t*>(FR(0x28)) = rbx;
    rsp -= 0x148;
    // rbp now addresses the frame buffer
    *reinterpret_cast<__m128i*>(FR(0x70)) = xmm6;
    *reinterpret_cast<uintptr_t*>(FR(0x68)) = kStackCookie;
    *reinterpret_cast<uintptr_t*>(FR(-0x10)) = r8;
    r15 = rdx;
    rdi = rcx;
    state->rbx = rbx; state->rsi = rsi; state->rdi = rdi; state->r12 = r12;
    state->r13 = r13; state->r14 = r14; state->r15 = r15; state->rsp = rsp;
    state->rbp = (uintptr_t)rbp_reg;

    // 0x68b9c21  mov rax,[rcx+0x10]           ; R a0+0x10
    // 0x68b9c25  test rax,rax
    // 0x68b9c28  je 0x68BA02F                 ; -> loc_68ba02f
    // 0x68b9c2e  mov rsi,[rdi+8]              ; R a0+0x8
    // 0x68b9c32  mov rcx,[rdi+0x38]           ; R a0+0x38
    // 0x68b9c36  shr rcx,3
    // 0x68b9c3a  cmp rcx,rax
    // 0x68b9c3d  jbe 0x68B9ECF                ; -> loc_68b9ecf
    // 0x68b9c43  mov r14,[rsi]                ; R *(a0+0x8)+0x0
    // 0x68b9c46  cmp r14,rsi
    // 0x68b9c49  je 0x68BA02F                 ; -> loc_68ba02f
    // 0x68b9c4f  mov [rbp+0x18],r15
    // 0x68b9c53  mov rcx,[rdi+0x18]           ; R a0+0x18
    // 0x68b9c57  mov rax,[r14+8]              ; R *(*(a0+0x8)+0x0)+0x8
    // 0x68b9c5b  mov [rbp+0x48],rax
    // 0x68b9c5f  movzx r15d,byte ptr [r14+0x10] ; R *(*(a0+0x8)+0x0)+0x10
    // 0x68b9c64  mov rax,0xBF29CE484222325
    // 0x68b9c6e  xor r15,rax
    // 0x68b9c71  mov rax,0x100000001B3
    // 0x68b9c7b  imul r15,rax
    // 0x68b9c7f  and r15,[rdi+0x30]           ; R a0+0x30
    // 0x68b9c83  shl r15,4
    // 0x68b9c87  mov rax,[rcx+r15]            ; R *(a0+0x18)+0x0+idx
    // 0x68b9c8b  mov [rbp+0x60],rcx
    // 0x68b9c8f  mov rbx,[rcx+r15+8]          ; R *(a0+0x18)+0x8+idx
    // 0x68b9c94  mov [rbp+0x58],rax
    // 0x68b9c98  cmp rax,r14
    // 0x68b9c9b  mov [rbp+0x50],r14
    // 0x68b9c9f  xorps xmm6,xmm6
    // 0x68b9ca2  je 0x68B9D4C                 ; -> loc_68b9d4c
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

    // 0x68b9cb0  mov r13,[r14]                    ; R *(*(a0+0x8)+0x0)+0x0
    // 0x68b9cb3  mov rcx,[r14+0x178]              ; R *(*(a0+0x8)+0x0)+0x178
    // 0x68b9cba  test rcx,rcx
    // 0x68b9cbd  je short 0x68B9D08               ; -> loc_68b9d08
    // 0x68b9cbf  mov rdx,[r14+0x188]              ; R *(*(a0+0x8)+0x0)+0x188
    // 0x68b9cc6  sub rdx,rcx
    // 0x68b9cc9  cmp rdx,0x1000
    // 0x68b9cd0  jb short 0x68B9CEE               ; -> loc_68b9cee
    // 0x68b9cd2  mov rax,[rcx-8]                  ; R *(*(*(a0+0x8)+0x0)+0x178)-0x8
    // 0x68b9cd6  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x68b9cda  sub rcx,rax
    // 0x68b9cdd  cmp rcx,0x1F
    // 0x68b9ce1  ja 0x68B9F5F                     ; -> loc_68b9f5f
    // 0x68b9ce7  add rdx,0x27
    // 0x68b9ceb  mov rcx,rax
    // 0x68b9cee  lea r12,[r14+0x178]              ; R *(*(a0+0x8)+0x0)+0x178
    // 0x68b9cf5  call 0xE935700                   ; -> sub_e935700
    // 0x68b9cfa  movups [r12],xmm6                ; W *(*(a0+0x8)+0x0)+0x178+0x0
    // 0x68b9cff  mov qword ptr [r12+0x10],0       ; W *(*(a0+0x8)+0x0)+0x178+0x10
    // 0x68b9d08  lea rcx,[r14+0x18]               ; R *(*(a0+0x8)+0x0)+0x18
    // 0x68b9d0c  call 0xA89240                    ; -> sub_a89240
    // 0x68b9d11  mov edx,0x190
    // 0x68b9d16  mov rcx,r14
    // 0x68b9d19  call 0xE935700                   ; -> sub_e935700
    // 0x68b9d1e  dec qword ptr [rdi+0x10]         ; W a0+0x10
    // 0x68b9d22  cmp r14,rbx
    // 0x68b9d25  je 0x68B9DC7                     ; -> loc_68b9dc7
    // 0x68b9d2b  mov r14,r13
    // 0x68b9d2e  cmp r13,rsi
    // 0x68b9d31  jne 0x68B9CB0                    ; -> loc_68b9cb0
    // 0x68b9d37  jmp 0x68BA020                    ; -> loc_68ba020
    // 0x68b9d3c  nop [rax]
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
    // call qword ptr [0xF9A8C78] - data slot, target unknown at lift time
    {
        using SlotFn = void(void*, void*, void*, void*, void*);
        SlotFn* fn = reinterpret_cast<SlotFn*>(*reinterpret_cast<void**>(imageBase() + kData_F9A8C78));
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
    if (rax == 0) { SYNC_EXIT(); }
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
    if (rax == 0) { SYNC_EXIT(); }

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
    SYNC_EXIT();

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
L_68ba157:
    // 0x68ba157..0x68ba229
    if (rsi <= rax) { goto L_68ba21d; }   // jbe at 0x68ba157 (flags from cmp rsi,rcx at 0x68ba111)
    // Actually the jbe at 0x68ba157 falls through from the cmp at 0x68ba17a
    // Let me re-read: 0x68ba157 is the target of a fallthrough from 0x68ba14a's jmp? No.
    // 0x68ba157  jbe 0x68ba21d - this jbe uses flags from the previous cmp at 0x68ba17a
    // But in our translation, we're at a new label L_68ba157. The flags from cmp rsi,rax
    // are not preserved across the goto. So we need to redo the comparison.
    // Actually, looking at the disassembly flow: 0x68ba114 jae 0x68ba157 means we fall
    // through to 0x68ba157 when rsi >= rcx (from cmp rsi,rcx at 0x68ba111).
    // Then at 0x68ba157, jbe 0x68ba21d uses flags from... what? The last cmp before
    // 0x68ba157 is at 0x68ba17a: cmp rsi,rax. But 0x68ba17a is AFTER 0x68ba157.
    // So the jbe at 0x68ba157 must use flags from an earlier cmp.
    // Looking at the flow: 0x68ba111 cmp rsi,rcx; 0x68ba114 jae 0x68ba157.
    // So at 0x68ba157, the flags are from cmp rsi,rcx. jbe means rsi <= rcx (unsigned).
    // But wait, we already checked rsi >= rcx with jae, and fell through. So rsi >= rcx.
    // jbe (rsi <= rcx) would mean rsi == rcx. Hmm, but jae already covered rsi >= rcx.
    // Actually, jae jumps if rsi >= rcx. If it doesn't jump, rsi < rcx and we continue
    // to 0x68ba116. If it jumps to 0x68ba157, then rsi >= rcx.
    // At 0x68ba157, jbe 0x68ba21d uses flags from... hmm, there's no cmp between
    // 0x68ba157 and the jbe. So it must use flags from the cmp at 0x68ba111.
    // cmp rsi, rcx: jbe (rsi <= rcx unsigned). Since we got here via jae (rsi >= rcx),
    // jbe means rsi == rcx.
    // But actually, looking more carefully: 0x68ba157 is a label that can be reached
    // from 0x68ba114 (jae) AND from... where else? Let me check.
    // 0x68ba157  jbe 0x68ba21d - only incoming is from 0x68ba114.
    // So flags at 0x68ba157 are from cmp rsi,rcx at 0x68ba111.
    // jbe means rsi <= rcx (unsigned). Combined with jae (rsi >= rcx), this means rsi == rcx.
    // But actually, the flags are just from cmp rsi,rcx. jbe checks if rsi <= rcx unsigned.
    // Since we arrived via jae (rsi >= rcx), jbe will be true only if rsi == rcx.
    // But the assembly doesn't re-check - it just uses the existing flags.
    // In our C++ translation, we need to redo the comparison:
    // if (rsi <= rcx) goto L_68ba21d;  // but we know rsi >= rcx from the jae above
    // So this is equivalent to: if (rsi == rcx) goto L_68ba21d;
    // But to be safe and match the assembly exactly, let me just use the comparison.
    if (rsi <= rcx) { goto L_68ba21d; }
    rax = *reinterpret_cast<uintptr_t*>(FR(0x60));
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x18);
    rax -= r15;
    rax >>= 3;
    rdx = 0x6DB6DB6DB6DB6DB7ULL;
    rax *= rdx;
    if (rsi <= rax) { goto L_68ba229; }
    r8 = 0x492492492492493ULL;
    if (rsi >= r8) { SYNC_EXIT(); }  // 0x68bb6e8
    rcx = rax;
    rcx >>= 1;
    r10 = 0x492492492492492ULL;
    r9 = r10;
    r9 -= rcx;
    rcx += rax;
    if (rcx <= rsi) rcx = rsi;   // cmovbe
    if (rax > r9) rcx = r10;     // cmova
    if (rcx >= r8) { SYNC_EXIT(); }  // 0x68bb6ee
    rdx = rcx * 0x38ULL;
    if (rcx < 0x4A) { goto L_68ba3f4; }
    *reinterpret_cast<uintptr_t*>(FR(0x58)) = rdx;
    if (rcx == r10) { SYNC_EXIT(); }  // 0x68bb6f4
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
    if (rax == 0) { SYNC_EXIT(); }  // 0x68bb6d4
    rax = r14;
    r14 += 0x27;
    r14 &= 0xFFFFFFFFFFFFFFE0ULL;
    *reinterpret_cast<uintptr_t*>(r14 - 8) = rax;
    goto L_68ba415;

L_68ba21d:
    r15 = r14;
    rbx = *reinterpret_cast<uintptr_t*>(FR(0x60));
    SYNC_EXIT();  // jmp 0x68ba786

L_68ba229:
    rax = rsi;
    rax -= rcx;
    if (rax == 0) { SYNC_EXIT(); }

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
    if (rcx > 0xFFFFFFFFFFFFFFF8ULL) { SYNC_EXIT(); }  // 0x68ba77f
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
    SYNC_EXIT();  // jmp 0x68ba77f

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
    if (rax == 0) { SYNC_EXIT(); }  // 0x68bb6c2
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
    sub_e935700((void*)rcx, (std::uint64_t)rdx);
L_68ba759:
    // 0x68ba759  mov rax,[rbp+0x60] ; 0x68ba75d  mov [rax+8],r14 ; 0x68ba761  add rbx,r14 ; 0x68ba764  mov [rax+0x10],rbx ; 0x68ba768  mov rcx,[rbp+0x58] ; 0x68ba76c  add rcx,r14 ; 0x68ba76f  mov [rax+0x18],rcx ; 0x68ba773  mov r15,rbx ; 0x68ba776  mov rbx,rax ; 0x68ba779  jmp 0x68ba786
    rax = *reinterpret_cast<uintptr_t*>(FR(0x60));
    *reinterpret_cast<uintptr_t*>(rax + 8) = r14;
    rbx += r14;
    *reinterpret_cast<uintptr_t*>(rax + 0x10) = rbx;
    rcx = *reinterpret_cast<uintptr_t*>(FR(0x58));
    rcx += r14;
    *reinterpret_cast<uintptr_t*>(rax + 0x18) = rcx;
    r15 = rbx;
    rbx = rax;
    SYNC_EXIT();  // jmp 0x68ba786 -> chunk 2
} // sub_68b9bf0_chunk_c00_step
} // namespace native::helpers
