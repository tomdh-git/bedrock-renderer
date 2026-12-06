// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x561605c..0x56175fc
#include "client/features/render/native/passes/sub_55f1450_c25.h"

#include "client/features/render/native/Lift.h"

namespace native {
namespace passes {

// Chunk 25/54 of sub_55f1450 (VV frame-graph builder), range 0x561605c..0x56175fc.
// Live-in: full register file in ChunkState_55f1450_c25; memory is addressed through the
// rbp frame base (rbp = rsp + 0x80, frame size 0x3398; prologue 0x55f1450..0x55f14cd).
// Every instruction of the range is cited with // 0xA..0xB and translated below.

// The exe reaches these virtual methods through the compiler indirect-call thunk at
// data slot 0xF99FFA0 (= sub_eea6040, `jmp rax`). The real target is the value the
// listing loads into RAX immediately before the call (a vtable slot or allocator
// entry); that pointer is called directly here with the real arguments, never the thunk.

static inline void sub_55f1450_chunk_c25(ChunkState_55f1450_c25& s) {
    uintptr_t rbx = s.rbx, rbp = s.rbp, rdi = s.rdi, rsi = s.rsi;
    uintptr_t r12 = s.r12, r13 = s.r13, r14 = s.r14, r15 = s.r15;
    uintptr_t rax = s.rax, rcx = s.rcx, rdx = s.rdx, r8 = s.r8, r9 = s.r9, r10 = s.r10;
    (void)rbx;(void)rbp;(void)rdi;(void)rsi;(void)r12;(void)r13;(void)r14;(void)r15;
    (void)rax;(void)rcx;(void)rdx;(void)r8;(void)r9;(void)r10;
    uint8_t dl5;                                          // setne result scratch (0x5616ce4..0x5616ce7)
    uintptr_t xmm11_lo, xmm11_hi;                         // [rbp+0x27A0] copy (0x5616d5a..0x5616d68)
    uintptr_t r9v;                                        // 0x5616ed6 mov r9d,1

    // 0x561605c..0x56160da
    *reinterpret_cast<uintptr_t*>(rbp + 0x2E60) = 0;                                  // 0x561605c mov qword ptr [rbp+0x2E60],0
    {
        uintptr_t* a = reinterpret_cast<uintptr_t*>(rbp + 0x3110);                    // 0x5616067 lea rax,[rbp+0x3110]
        uintptr_t v0 = a[0];                                                          // 0x561606e movupd xmm0,[rax]
        uintptr_t v1 = a[1];                                                          // 0x5616072 movups xmm1,[rax+0x10]
        uintptr_t* d = reinterpret_cast<uintptr_t*>(rdx + 0x230);
        d[0] = v0; d[1] = v1;                                                         // 0x5616076/0x561607d store
    }
    *reinterpret_cast<uintptr_t*>(rbp + 0x3120) = 0;                                  // 0x5616085 mov qword ptr [rbp+0x3120],0
    *reinterpret_cast<uintptr_t*>(rbp + 0x3128) = 0xF;                                // 0x5616090 mov qword ptr [rbp+0x3128],0xF
    *reinterpret_cast<uint8_t*>(rbp + 0x3110) = 0;                                    // 0x561609b mov byte ptr [rbp+0x3110],0
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x3108);                                // 0x56160a2 mov rax,[rbp+0x3108]
    *reinterpret_cast<uintptr_t*>(rbp + 0x2E38) = rax;                                // 0x56160a9 mov [rbp+0x2E38],rax
    rax = 0xF25B8E0;                                                                  // 0x56160b0 lea rax,[0xF25B8E0]
    *reinterpret_cast<uintptr_t*>(rbp + 0x2E68) = rax;                                // 0x56160b7 mov [rbp+0x2E68],rax
    rax = rbp + 0x2E68;                                                               // 0x56160be lea rax,[rbp+0x2E68]
    *reinterpret_cast<uintptr_t*>(rbp + 0x2EA0) = rax;                                // 0x56160c5 mov [rbp+0x2EA0],rax
    rcx = rbp + 0x31C0;                                                               // 0x56160cc lea rcx,[rbp+0x31C0]
    rdx = rbp + 0x2EC0;                                                               // 0x56160d3 lea rdx,[rbp+0x2EC0]
    boundary::sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x56160da call 0x76A8A0

    // 0x56160df..0x5616136
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x31C0);                                // 0x56160e0 mov rax,[rbp+0x31C0]
    rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x31C8);                                // 0x56160e7 mov rdx,[rbp+0x31C8]
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x31E0);                                // 0x56160ee mov rcx,[rbp+0x31E0]
    *reinterpret_cast<uintptr_t*>(rbp + 0x31E0) = 0xF;                                // 0x56160f5 mov qword ptr [rbp+0x31E0],0xF
    *reinterpret_cast<uint8_t*>(rbp + 0x31C8) = 0;                                    // 0x5616100 mov byte ptr [rbp+0x31C8],0
    *reinterpret_cast<uintptr_t*>(rbp + 0x31A8) = 0;                                  // 0x5616107 mov qword ptr [rbp+0x31A8],0
    *reinterpret_cast<uintptr_t*>(rbp + 0x3188) = rdx;                                // 0x5616112 mov [rbp+0x3188],rdx
    *reinterpret_cast<uintptr_t*>(rbp + 0x3180) = rax;                                // 0x5616119 mov [rbp+0x3180],rax
    *reinterpret_cast<uintptr_t*>(rbp + 0x3198) = 0;                                  // 0x5616120 mov qword ptr [rbp+0x3198],0
    *reinterpret_cast<uintptr_t*>(rbp + 0x31A0) = 0xF;                                // 0x561612b mov qword ptr [rbp+0x31A0],0xF
    *reinterpret_cast<uint8_t*>(rbp + 0x3188) = 0;                                    // 0x5616136 mov byte ptr [rbp+0x3188],0

    // 0x561613d..0x5616232
    r8 = *reinterpret_cast<uintptr_t*>(rbp + 0x2610);                                 // 0x561613d mov r8,[rbp+0x2610]
    r9 = rbp + 0x24E8;                                                                // 0x5616144 lea r9,[rbp+0x24E8]
    *reinterpret_cast<uintptr_t*>(r9 - 0x58) = r8;                                    // 0x561614b mov [r9-0x58],r8
    {
        uintptr_t* a = reinterpret_cast<uintptr_t*>(rbp + 0x25F0);
        uintptr_t v0 = a[0]; uintptr_t v1 = a[1];                                     // 0x561614f/0x5616156 movaps xmm0/xmm1
        uintptr_t* d = reinterpret_cast<uintptr_t*>(r9 - 0x78);
        d[0] = v0; d[1] = v1;                                                         // 0x561615d/0x5616162
    }
    *reinterpret_cast<uint8_t*>(rbp + 0x2498) = 1;                                    // 0x5616167 mov byte ptr [rbp+0x2498],1
    {
        uintptr_t* a = reinterpret_cast<uintptr_t*>(rbp + 0x2290);
        uintptr_t v0 = a[0]; uintptr_t v1 = a[1]; uintptr_t v2 = a[2];                // 0x561616e..0x561617c
        uintptr_t* d = reinterpret_cast<uintptr_t*>(r9 - 0x48);
        d[0] = v2; d[1] = v1; d[2] = v0;                                              // 0x5616183..0x561618d
    }
    {
        uintptr_t* a = reinterpret_cast<uintptr_t*>(rbp + 0x20D0);
        uintptr_t v0 = a[0]; uintptr_t v1 = a[1]; uintptr_t v2 = a[2];                // 0x5616192..0x56161a7
        uintptr_t* d = reinterpret_cast<uintptr_t*>(r9 - 0x18);
        d[0] = v0; d[1] = v1; d[2] = v2;                                              // 0x56161ac..0x56161b1
    }
    {
        uintptr_t* a = reinterpret_cast<uintptr_t*>(rbp + 0x2080);
        uintptr_t v0 = a[0]; uintptr_t v1 = a[1]; uintptr_t v2 = a[2];                // 0x56161b6..0x56161cb
        uintptr_t* d = reinterpret_cast<uintptr_t*>(r9 + 0x18);
        d[0] = v0; d[1] = v1; d[2] = v2;                                              // 0x56161d0..0x56161d5
    }
    r10 = rbp + 0x1F28;                                                               // 0x56161da lea r10,[rbp+0x1F28]
    r8 = *reinterpret_cast<uintptr_t*>(r10 + 0x10);                                   // 0x56161e1 mov r8,[r10+0x10]
    *reinterpret_cast<uintptr_t*>(r9 + 0x58) = r8;                                    // 0x56161e5 mov [r9+0x58],r8
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(r10);                            // 0x56161e9 movups xmm0,[r10]
        *reinterpret_cast<uintptr_t*>(r9 + 0x48) = v0;                                // 0x56161ed movups [r9+0x48],xmm0
    }
    r8 = *reinterpret_cast<uintptr_t*>(rbp + 0x1F20);                                 // 0x56161f2 mov r8,[rbp+0x1F20]
    *reinterpret_cast<uintptr_t*>(r9 + 0x70) = r8;                                    // 0x56161f9 mov [r9+0x70],r8
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x1F10);                   // 0x56161fd movups xmm0,[rbp+0x1F10]
        *reinterpret_cast<uintptr_t*>(r9 + 0x60) = v0;                                // 0x5616204 movups [r9+0x60],xmm0
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x2770);                   // 0x5616209 movups xmm0,[rbp+0x2770]
        *reinterpret_cast<uintptr_t*>(r9 + 0x78) = v0;                                // 0x5616210 movups [r9+0x78],xmm0
    }
    r8 = *reinterpret_cast<uintptr_t*>(rbp + 0x2630);                                 // 0x5616215 mov r8,[rbp+0x2630]
    *reinterpret_cast<uintptr_t*>(r9 + 0x98) = r8;                                    // 0x561621c mov [r9+0x98],r8
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x2620);                   // 0x5616223 movups xmm0,[rbp+0x2620]
        *reinterpret_cast<uintptr_t*>(r9 + 0x88) = v0;                                // 0x561622a movups [r9+0x88],xmm0
    }
    *reinterpret_cast<uintptr_t*>(rbp + 0x2468) = 0;                                  // 0x5616232 mov qword ptr [rbp+0x2468],0

    // 0x561623d..0x5616295
    *reinterpret_cast<uintptr_t*>(rbp + 0x2448) = rdx;                                // 0x561623d mov [rbp+0x2448],rdx
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x31D0);                   // 0x5616244 movups xmm0,[rbp+0x31D0]
        *reinterpret_cast<uintptr_t*>(rbp + 0x2450) = v0;                             // 0x5616264 movups [rbp+0x2450],xmm0
    }
    rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x31D0);                                // 0x561624b mov rdx,[rbp+0x31D0]
    *reinterpret_cast<uintptr_t*>(rbp + 0x31D8) = 0;                                  // 0x5616252 mov qword ptr [rbp+0x31D8],0
    *reinterpret_cast<uintptr_t*>(rbp + 0x3190) = rdx;                                // 0x561625d mov [rbp+0x3190],rdx
    *reinterpret_cast<uintptr_t*>(rbp + 0x2460) = rcx;                                // 0x561626b mov [rbp+0x2460],rcx
    *reinterpret_cast<uintptr_t*>(rbp + 0x2440) = rax;                                // 0x5616272 mov [rbp+0x2440],rax
    {
        uintptr_t* a = reinterpret_cast<uintptr_t*>(rbp + 0x2C00);
        uintptr_t v0 = a[0]; uintptr_t v1 = a[1];                                     // 0x5616279/0x5616280
        *reinterpret_cast<uintptr_t*>(rbp + 0x27A0) = v0;                             // 0x5616287 movaps [rbp+0x27A0],xmm0
        *reinterpret_cast<uintptr_t*>(rbp + 0x27B0) = v1;                             // 0x561628e movaps [rbp+0x27B0],xmm1
    }
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C10) = 0;                                  // 0x5616295 mov qword ptr [rbp+0x2C10],0

    // 0x56162a0..0x56162c0
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C18) = 0xF;                                // 0x56162a0 mov qword ptr [rbp+0x2C18],0xF
    *reinterpret_cast<uint8_t*>(rbp + 0x2C00) = 0;                                    // 0x56162ab mov byte ptr [rbp+0x2C00],0
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x2C20);                   // 0x56162b2 movaps xmm0,[rbp+0x2C20]
        *reinterpret_cast<uintptr_t*>(rbp + 0x27C0) = v0;                             // 0x56162b9 movaps [rbp+0x27C0],xmm0
    }
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2C30);                                // 0x56162c0 mov rax,[rbp+0x2C30]
    *reinterpret_cast<uintptr_t*>(rbp + 0x27D0) = rax;                                // 0x56162c7 mov [rbp+0x27D0],rax

    // 0x56162ce..0x5616313
    rax = rbp + 0x2C28;                                                               // 0x56162ce lea rax,[rbp+0x2C28]
    *reinterpret_cast<uintptr_t*>(rax) = 0;                                           // 0x56162d5 movdqu [rax],xmm15 (xmm15=0)
    rax = rbp + 0x2888;                                                               // 0x56162da lea rax,[rbp+0x2888]
    *reinterpret_cast<uintptr_t*>(rax - 0xB0) = 0;                                    // 0x56162e1 movdqu [rax-0xB0],xmm15
    *reinterpret_cast<uintptr_t*>(rax - 0xA0) = 0;                                    // 0x56162ea mov qword ptr [rax-0xA0],0
    rax = *reinterpret_cast<uint8_t*>(rbp + 0x2C50);                                  // 0x56162f5 movzx eax,byte ptr [rbp+0x2C50]
    rcx = *reinterpret_cast<uint8_t*>(rbp + 0x2C80);                                  // 0x56162fc movzx ecx,byte ptr [rbp+0x2C80]
    *reinterpret_cast<uint8_t*>(rbp + 0x27F0) = static_cast<uint8_t>(rax);            // 0x5616303 mov [rbp+0x27F0],al
    *reinterpret_cast<uint8_t*>(rbp + 0x2820) = 0;                                    // 0x5616309 mov byte ptr [rbp+0x2820],0
    if (rcx != 1) goto L_0x561635A;                                                   // 0x5616310 cmp cl,1 ; 0x5616313 jne short 0x561635A
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2C78);                                // 0x5616315 mov rax,[rbp+0x2C78]
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C78) = 0;                                  // 0x561631c mov qword ptr [rbp+0x2C78],0
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x2C58);                   // 0x5616327 movups xmm0,[rbp+0x2C58]
        uintptr_t v1 = *reinterpret_cast<uintptr_t*>(rbp + 0x2C68);                   // 0x561632e movups xmm1,[rbp+0x2C68]
        *reinterpret_cast<uintptr_t*>(rbp + 0x27F8) = v0;                             // 0x5616335 movups [rbp+0x27F8],xmm0
        *reinterpret_cast<uintptr_t*>(rbp + 0x2C68) = 0;                              // 0x561633c movdqu [rbp+0x2C68],xmm15
        *reinterpret_cast<uintptr_t*>(rbp + 0x2808) = v1;                             // 0x5616345 movups [rbp+0x2808],xmm1
    }
    *reinterpret_cast<uintptr_t*>(rbp + 0x2818) = rax;                                // 0x561634c mov [rbp+0x2818],rax
    *reinterpret_cast<uint8_t*>(rbp + 0x2820) = 1;                                    // 0x5616353 mov byte ptr [rbp+0x2820],1
L_0x561635A:
    // 0x561635a..0x56163e0
    rdx = rbp + 0x2C10;                                                               // 0x561635a lea rdx,[rbp+0x2C10]
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rdx + 0x78);                     // 0x5616361 movups xmm0,[rdx+0x78]
        rcx = rbp + 0x2888;                                                           // 0x5616365 lea rcx,[rbp+0x2888]
        *reinterpret_cast<uintptr_t*>(rcx - 0x60) = v0;                               // 0x561636c movups [rcx-0x60],xmm0
    }
    {
        uintptr_t* a = reinterpret_cast<uintptr_t*>(rbp + 0x2C98);
        uintptr_t* d = reinterpret_cast<uintptr_t*>(rbp + 0x2838);
        d[0]=a[0]; d[1]=a[1]; d[2]=a[2]; d[3]=a[3];                                   // 0x5616370..0x561638c
        d[4]=a[4]; d[5]=a[5]; d[6]=a[6];                                              // 0x5616393..0x56163ab
    }
    *reinterpret_cast<uintptr_t*>(rbp + 0x2878) = *reinterpret_cast<uintptr_t*>(rbp + 0x2CD8); // 0x56163a8/0x56163af
    *reinterpret_cast<uintptr_t*>(rbp + 0x2888) = *reinterpret_cast<uintptr_t*>(rbp + 0x2CE8); // 0x56163b6/0x56163bd
    *reinterpret_cast<uintptr_t*>(rbp + 0x2898) = *reinterpret_cast<uintptr_t*>(rbp + 0x2CF8); // 0x56163c4/0x56163cb
    *reinterpret_cast<uintptr_t*>(rbp + 0x28A8) = *reinterpret_cast<uintptr_t*>(rbp + 0x2D08); // 0x56163d2/0x56163d9
    uint32_t eax32 = *reinterpret_cast<uint32_t*>(rdx + 0x118);                       // 0x56163e0 mov eax,[rdx+0x118]
    *reinterpret_cast<uint32_t*>(rcx + 0x40) = eax32;                                 // 0x56163e6 mov [rcx+0x40],eax

    // 0x56163e9..0x5616472
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rdx + 0x108);                    // 0x56163e9 movups xmm0,[rdx+0x108]
        *reinterpret_cast<uintptr_t*>(rcx + 0x30) = v0;                               // 0x56163f0 movups [rcx+0x30],xmm0
    }
    {
        uintptr_t* a = reinterpret_cast<uintptr_t*>(rbp + 0x2D2C);
        uintptr_t* d = reinterpret_cast<uintptr_t*>(rbp + 0x28CC);
        d[0]=a[0]; d[1]=a[1];                                                         // 0x56163f4..0x5616409
        d[2]=a[0]= *reinterpret_cast<uintptr_t*>(rbp + 0x2D4C);                       // 0x5616410/0x5616417
        d[3]=a[0]= *reinterpret_cast<uintptr_t*>(rbp + 0x2D5C);                       // 0x561641e/0x5616425
        d[4]=a[0]= *reinterpret_cast<uintptr_t*>(rbp + 0x2D6C);                       // 0x561642c/0x5616433
        d[5]=a[0]= *reinterpret_cast<uintptr_t*>(rbp + 0x2D7C);                       // 0x561643a/0x5616441
        d[6]=a[0]= *reinterpret_cast<uintptr_t*>(rbp + 0x2D8C);                       // 0x5616448/0x561644f
        d[7]=a[0]= *reinterpret_cast<uintptr_t*>(rbp + 0x2D9C);                       // 0x5616456/0x561645d
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rdx + 0x19C);                    // 0x5616464 movups xmm0,[rdx+0x19C]
        *reinterpret_cast<uintptr_t*>(rcx + 0xC4) = v0;                               // 0x561646b movups [rcx+0xC4],xmm0
    }
    *reinterpret_cast<uint8_t*>(rbp + 0x29D4) = 0;                                    // 0x5616472 mov byte ptr [rbp+0x29D4],0

    // 0x5616479..0x5616513
    if (*reinterpret_cast<uint8_t*>(rbp + 0x2E34) != 1) goto L_0x5616513;             // 0x5616479 cmp byte ptr [rbp+0x2E34],1 ; 0x5616480 jne 0x5616513
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rdx + 0x1AC);                    // 0x5616486 movups xmm0,[rdx+0x1AC]
        uintptr_t v1 = *reinterpret_cast<uintptr_t*>(rdx + 0x1BC);                    // 0x561648d movups xmm1,[rdx+0x1BC]
        *reinterpret_cast<uintptr_t*>(rcx + 0xD4) = v0;                               // 0x561649b movups [rcx+0xD4],xmm0
        *reinterpret_cast<uintptr_t*>(rcx + 0xE4) = v1;                               // 0x5616494 movups [rcx+0xE4],xmm1
    }
    *reinterpret_cast<uint8_t*>(rbp + 0x2990) = 0;                                    // 0x56164a2 mov byte ptr [rbp+0x2990],0
    if (*reinterpret_cast<uint8_t*>(rbp + 0x2DF0) == 1) {                             // 0x56164a9 cmp byte ptr [rbp+0x2DF0],1 ; 0x56164b0 jne short 0x56164D4
        *reinterpret_cast<uint8_t*>(rbp + 0x297C) = *reinterpret_cast<uint8_t*>(rbp + 0x2DDC); // 0x56164b2/0x56164b9
        {
            uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x2DE0);               // 0x56164bf movaps xmm0,[rbp+0x2DE0]
            *reinterpret_cast<uintptr_t*>(rbp + 0x2980) = v0;                         // 0x56164c6 movaps [rbp+0x2980],xmm0
        }
        *reinterpret_cast<uint8_t*>(rbp + 0x2990) = 1;                                // 0x56164cd mov byte ptr [rbp+0x2990],1
    }
    {
        uintptr_t* a = reinterpret_cast<uintptr_t*>(rdx + 0x1E4);
        uintptr_t* d = reinterpret_cast<uintptr_t*>(rcx + 0x10C);
        d[0]=a[3]; d[1]=a[2]; d[2]=a[1]; d[3]=a[0];                                   // 0x56164d4..0x561650c (reverse store order)
    }
    *reinterpret_cast<uint8_t*>(rbp + 0x29D4) = 1;                                    // 0x561650c mov byte ptr [rbp+0x29D4],1
L_0x5616513:
    // 0x5616513..0x561656c
    *reinterpret_cast<uintptr_t*>(rbp + 0x2A00) = 0;                                  // 0x5616513 mov qword ptr [rbp+0x2A00],0
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rdx + 0x230);                    // 0x561651e movups xmm0,[rdx+0x230]
        uintptr_t v1 = *reinterpret_cast<uintptr_t*>(rdx + 0x240);                    // 0x5616525 movups xmm1,[rdx+0x240]
        *reinterpret_cast<uintptr_t*>(rcx + 0x158) = v0;                              // 0x5616533 movups [rcx+0x158],xmm0
        *reinterpret_cast<uintptr_t*>(rcx + 0x168) = v1;                              // 0x561652c movups [rcx+0x168],xmm1
    }
    *reinterpret_cast<uintptr_t*>(rbp + 0x2E50) = 0;                                  // 0x561653a mov qword ptr [rbp+0x2E50],0
    *reinterpret_cast<uintptr_t*>(rbp + 0x2E58) = 0xF;                                // 0x5616545 mov qword ptr [rbp+0x2E58],0xF
    *reinterpret_cast<uint8_t*>(rbp + 0x2E40) = 0;                                    // 0x5616550 mov byte ptr [rbp+0x2E40],0
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2E38);                                // 0x5616557 mov rax,[rbp+0x2E38]
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x2EA0);                                // 0x561655e mov rcx,[rbp+0x2EA0]
    *reinterpret_cast<uintptr_t*>(rbp + 0x29D8) = rax;                                // 0x5616565 mov [rbp+0x29D8],rax

    // 0x561656c..0x56165ec
    *reinterpret_cast<uintptr_t*>(rbp + 0x2A40) = 0;                                  // 0x561656c mov qword ptr [rbp+0x2A40],0
    if (rcx == 0) goto L_0x56165EC;                                                   // 0x5616577 test rcx,rcx ; 0x561657a je short 0x56165EC
    rax = rbp + 0x2E68;                                                               // 0x561657c lea rax,[rbp+0x2E68]
    if (rcx == rax) goto L_0x56165A0;                                                 // 0x5616583 cmp rcx,rax ; 0x5616586 je short 0x56165A0
    *reinterpret_cast<uintptr_t*>(rbp + 0x2A40) = rcx;                                // 0x5616588 mov [rbp+0x2A40],rcx
    goto L_0x56165E1;                                                                 // 0x561658f jmp short 0x56165E1
L_0x56165A0:
    rax = *reinterpret_cast<uintptr_t*>(rcx);                                         // 0x56165a0 mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);                                     // 0x56165a3 mov rax,[rax+8]
    rdx = rbp + 0x2A08;                                                               // 0x56165a7 lea rdx,[rbp+0x2A08]
    {
        uintptr_t fn = rax;
        rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x56165ae call qword ptr [0xF99FFA0]
        *reinterpret_cast<uintptr_t*>(rbp + 0x2A40) = rax;                            // 0x56165b4 mov [rbp+0x2A40],rax
    }
L_0x56165E1:
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x2EA0);                                // 0x56165bb mov rcx,[rbp+0x2EA0]
    if (rcx == 0) goto L_0x56165EC;                                                   // 0x56165c2 test rcx,rcx ; 0x56165c5 je short 0x56165EC
    rax = rbp + 0x2E68;                                                               // 0x56165c7 lea rax,[rbp+0x2E68]
    rdx = (rdx & ~static_cast<uintptr_t>(0xFF)) | static_cast<uintptr_t>(rcx != rax); // 0x56165ce cmp rcx,rax ; 0x56165d1 setne dl
    rax = *reinterpret_cast<uintptr_t*>(rcx);                                         // 0x56165d4 mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x20);                                  // 0x56165d7 mov rax,[rax+0x20]
    {
        uintptr_t fn = rax;
        rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x56165db call qword ptr [0xF99FFA0]
    }
L_0x56165EC:
    *reinterpret_cast<uintptr_t*>(rbp + 0x2EA0) = 0;                                  // 0x56165e1 mov qword ptr [rbp+0x2EA0],0
    *reinterpret_cast<uintptr_t*>(rbp + 0x2A70) = 0;                                  // 0x56165ec mov qword ptr [rbp+0x2A70],0

    // 0x56165f7..0x5616727
    rdx = rbp + 0x24E8;                                                               // 0x56165f7 lea rdx,[rbp+0x24E8]
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rdx - 0xA0);                     // 0x56165fe movups xmm0,[rdx-0xA0]
        uintptr_t v1 = *reinterpret_cast<uintptr_t*>(rdx - 0x90);                     // 0x5616605 movups xmm1,[rdx-0x90]
        uintptr_t* a = reinterpret_cast<uintptr_t*>(rbp + 0x2A50);                    // 0x561660c lea rax,[rbp+0x2A50]
        a[0] = v0; a[1] = v1;                                                         // 0x5616613/0x5616617
    }
    *reinterpret_cast<uintptr_t*>(rbp + 0x2458) = 0;                                  // 0x561661a mov qword ptr [rbp+0x2458],0
    *reinterpret_cast<uintptr_t*>(rbp + 0x2460) = 0xF;                                // 0x5616625 mov qword ptr [rbp+0x2460],0xF
    *reinterpret_cast<uint8_t*>(rbp + 0x2448) = 0;                                    // 0x5616630 mov byte ptr [rbp+0x2448],0
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2440);                                // 0x5616637 mov rax,[rbp+0x2440]
    *reinterpret_cast<uintptr_t*>(rbp + 0x2A48) = rax;                                // 0x561663e mov [rbp+0x2A48],rax
    {
        uintptr_t* s = reinterpret_cast<uintptr_t*>(rdx - 0x78);                      // 0x5616645 movups xmm0,[rdx-0x78] .. [rdx-0x58]
        uintptr_t* d = reinterpret_cast<uintptr_t*>(rbp + 0x2A78);                    // 0x5616651 lea rax,[rbp+0x2A78]
        d[0]=s[0]; d[1]=s[1]; d[2]=s[2];                                              // 0x5616658/0x561665c/0x5616660
    }
    {
        uintptr_t* s = reinterpret_cast<uintptr_t*>(rdx - 0x48);
        uintptr_t* d = reinterpret_cast<uintptr_t*>(rbp + 0x2AA8);
        d[0]=s[0]; d[1]=s[1]; d[2]=s[2];                                              // 0x5616663..0x561667e
    }
    {
        uintptr_t* s = reinterpret_cast<uintptr_t*>(rdx - 0x18);
        uintptr_t* d = reinterpret_cast<uintptr_t*>(rbp + 0x2AD8);
        d[0]=s[0]; d[1]=s[1]; d[2]=s[2];                                              // 0x5616681..0x561669c
    }
    {
        uintptr_t* s = reinterpret_cast<uintptr_t*>(rdx + 0x18);
        uintptr_t* d = reinterpret_cast<uintptr_t*>(rbp + 0x2B08);
        d[0]=s[0]; d[1]=s[1]; d[2]=s[2];                                              // 0x561669f..0x56166ba
    }
    rax = *reinterpret_cast<uintptr_t*>(rdx + 0x58);                                  // 0x56166bd mov rax,[rdx+0x58]
    rcx = rbp + 0x2888;                                                               // 0x56166c1 lea rcx,[rbp+0x2888]
    *reinterpret_cast<uintptr_t*>(rcx + 0x2C0) = rax;                                 // 0x56166c8 mov [rcx+0x2C0],rax
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rdx + 0x48);                     // 0x56166cf movups xmm0,[rdx+0x48]
        *reinterpret_cast<uintptr_t*>(rcx + 0x2B0) = v0;                              // 0x56166d3 movups [rcx+0x2B0],xmm0
    }
    rax = *reinterpret_cast<uintptr_t*>(rdx + 0x70);                                  // 0x56166da mov rax,[rdx+0x70]
    *reinterpret_cast<uintptr_t*>(rcx + 0x2D8) = rax;                                 // 0x56166de mov [rcx+0x2D8],rax
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rdx + 0x60);                     // 0x56166e5 movups xmm0,[rdx+0x60]
        *reinterpret_cast<uintptr_t*>(rcx + 0x2C8) = v0;                              // 0x56166e9 movups [rcx+0x2C8],xmm0
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rdx + 0x78);                     // 0x56166f0 movups xmm0,[rdx+0x78]
        *reinterpret_cast<uintptr_t*>(rcx + 0x2E0) = v0;                              // 0x56166f4 movups [rcx+0x2E0],xmm0
    }
    rax = *reinterpret_cast<uintptr_t*>(rdx + 0x98);                                  // 0x56166fb mov rax,[rdx+0x98]
    *reinterpret_cast<uintptr_t*>(rcx + 0x300) = rax;                                 // 0x5616702  mov [rcx+0x300],rax
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rdx + 0x88);                     // 0x5616709 movupd xmm0,[rdx+0x88]
        *reinterpret_cast<uintptr_t*>(rcx + 0x2F0) = v0;                              // 0x5616711 movupd [rcx+0x2F0],xmm0
    }
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x3260);                                // 0x5616719 mov rcx,[rbp+0x3260]
    rdx = rbp + 0x27A0;                                                               // 0x5616720 lea rdx,[rbp+0x27A0]
    sub_5693680(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x5616727 call 0x5693680

    // 0x561672d..0x5616788
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2A68);                                // 0x561672d mov rax,[rbp+0x2A68]
    if (rax < 0x10) goto L_0x5616772;                                                 // 0x5616734 cmp rax,0x10 ; 0x5616738 jb short 0x5616772
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x2A50);                                // 0x561673a mov rcx,[rbp+0x2A50]
    rdx = rax + 1;                                                                    // 0x5616741 lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_0x561676D;                                               // 0x5616745 cmp rdx,0x1000 ; 0x561674c jb short 0x561676D
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);                                      // 0x561674e mov r8,[rcx-8]
    rcx = rcx - 8 - r8;                                                               // 0x5616752/0x5616756 add rcx,-8 ; sub rcx,r8
    if (rcx >= 0x20) goto L_0x563E938;                                                // 0x5616759 cmp rcx,0x20 ; 0x561675d jae 0x563E938
    rax = rax + 0x28;                                                                 // 0x5616763 add rax,0x28
    rdx = rax;                                                                        // 0x5616767 mov rdx,rax
    rcx = r8;                                                                         // 0x561676a mov rcx,r8
L_0x561676D:
    {
        uintptr_t ret = reinterpret_cast<uintptr_t(*)(void*, void*)>(0xE935700)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x561676d call 0xE935700
        (void)ret;
    }
L_0x5616772:
    *reinterpret_cast<uintptr_t*>(rbp + 0x2A60) = 0;                                  // 0x5616772 mov qword ptr [rbp+0x2A60],0
    *reinterpret_cast<uintptr_t*>(rbp + 0x2A68) = 0xF;                                // 0x561677d mov qword ptr [rbp+0x2A68],0xF
    *reinterpret_cast<uint8_t*>(rbp + 0x2A50) = 0;                                    // 0x5616788 mov byte ptr [rbp+0x2A50],0

    // 0x561678f..0x5616800
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x2A40);                                // 0x561678f mov rcx,[rbp+0x2A40]
    if (rcx == 0) goto L_0x56167C0;                                                   // 0x5616796 test rcx,rcx ; 0x5616799 je short 0x56167C0
    rax = rbp + 0x2A08;                                                               // 0x561679b lea rax,[rbp+0x2A08]
    rdx = (rdx & ~static_cast<uintptr_t>(0xFF)) | static_cast<uintptr_t>(rcx != rax); // 0x56167a2 cmp rcx,rax ; 0x56167a5 setne dl
    rax = *reinterpret_cast<uintptr_t*>(rcx);                                         // 0x56167a8 mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x20);                                  // 0x56167ab mov rax,[rax+0x20]
    {
        uintptr_t fn = rax;
        rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x56167af call qword ptr [0xF99FFA0]
    }
L_0x56167C0:
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x29F8);                                // 0x56167c0 mov rax,[rbp+0x29F8]
    if (rax < 0x10) goto L_0x5616805;                                                 // 0x56167c7 cmp rax,0x10 ; 0x56167cb jb short 0x5616805
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x29E0);                                // 0x56167cd mov rcx,[rbp+0x29E0]
    rdx = rax + 1;                                                                    // 0x56167d4 lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_0x5616800;                                               // 0x56167d8 cmp rdx,0x1000 ; 0x56167df jb short 0x5616800
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);                                      // 0x56167e1 mov r8,[rcx-8]
    rcx = rcx - 8 - r8;                                                               // 0x56167e5/0x56167e9
    if (rcx >= 0x20) goto L_0x563E938;                                                // 0x56167ec cmp rcx,0x20 ; 0x56167f0 jae 0x563E938
    rax = rax + 0x28;                                                                 // 0x56167f6 add rax,0x28
    rdx = rax;                                                                        // 0x56167fa mov rdx,rax
    rcx = r8;                                                                         // 0x56167fd mov rcx,r8
L_0x5616800:
    {
        uintptr_t ret = reinterpret_cast<uintptr_t(*)(void*, void*)>(0xE935700)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x5616800 call 0xE935700
        (void)ret;
    }
    *reinterpret_cast<uintptr_t*>(rbp + 0x29F0) = 0;                                  L_0x5616805:
// 0x5616805 mov qword ptr [rbp+0x29F0],0
    *reinterpret_cast<uintptr_t*>(rbp + 0x29F8) = 0xF;                                // 0x5616810 mov qword ptr [rbp+0x29F8],0xF
    *reinterpret_cast<uint8_t*>(rbp + 0x29E0) = 0;                                    // 0x561681b mov byte ptr [rbp+0x29E0],0

    // 0x5616822..0x561689a
    if (*reinterpret_cast<uint8_t*>(rbp + 0x2820) != 1) goto L_0x5616849;             // 0x5616822 cmp byte ptr [rbp+0x2820],1 ; 0x5616829 jne short 0x5616849
    if (*reinterpret_cast<uintptr_t*>(rbp + 0x2808) == 0) goto L_0x5616849;           // 0x561682b cmp qword ptr [rbp+0x2808],0 ; 0x5616833 je short 0x5616849
    rax = rbp + 0x2808;                                                               // 0x5616835 lea rax,[rbp+0x2808]
    *reinterpret_cast<uintptr_t*>(rax) = 0;                                           // 0x561683c movdqu [rax],xmm15
    *reinterpret_cast<uintptr_t*>(rax + 0x10) = 0;                                    // 0x5616841 mov qword ptr [rax+0x10],0
L_0x5616849:
    rcx = rbp + 0x27C0;                                                               // 0x5616849 lea rcx,[rbp+0x27C0]
    boundary::sub_655cea0(reinterpret_cast<void*>(rcx));                              // 0x5616850 call 0x655CEA0
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x27B8);                                // 0x5616855 mov rax,[rbp+0x27B8]
    if (rax < 0x10) goto L_0x561689A;                                                 // 0x561685c cmp rax,0x10 ; 0x5616860 jb short 0x561689A
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x27A0);                                // 0x5616862 mov rcx,[rbp+0x27A0]
    rdx = rax + 1;                                                                    // 0x5616869 lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_0x5616895;                                               // 0x561686d cmp rdx,0x1000 ; 0x5616874 jb short 0x5616895
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);                                      // 0x5616876 mov r8,[rcx-8]
    rcx = rcx - 8 - r8;                                                               // 0x561687a/0x561687e
    if (rcx >= 0x20) goto L_0x563E938;                                                // 0x5616881 cmp rcx,0x20 ; 0x5616885 jae 0x563E938
    rax = rax + 0x28;                                                                 // 0x561688b add rax,0x28
    rdx = rax;                                                                        // 0x561688f mov rdx,rax
    rcx = r8;                                                                         // 0x5616892 mov rcx,r8
L_0x5616895:
    {
        uintptr_t ret = reinterpret_cast<uintptr_t(*)(void*, void*)>(0xE935700)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x5616895 call 0xE935700
        (void)ret;
    }
    *reinterpret_cast<uintptr_t*>(rbp + 0x27B0) = 0;                                  L_0x561689A:
// 0x561689a mov qword ptr [rbp+0x27B0],0
    *reinterpret_cast<uintptr_t*>(rbp + 0x27B8) = 0xF;                                // 0x56168a5 mov qword ptr [rbp+0x27B8],0xF
    *reinterpret_cast<uint8_t*>(rbp + 0x27A0) = 0;                                    // 0x56168b0 mov byte ptr [rbp+0x27A0],0

    // 0x56168b7..0x5616941
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x31A0);                                // 0x56168b7 mov rax,[rbp+0x31A0]
    if (rax < 0x10) goto L_0x56168FC;                                                 // 0x56168be cmp rax,0x10 ; 0x56168c2 jb short 0x56168FC
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x3188);                                // 0x56168c4 mov rcx,[rbp+0x3188]
    rdx = rax + 1;                                                                    // 0x56168cb lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_0x56168F7;                                               // 0x56168cf cmp rdx,0x1000 ; 0x56168d6 jb short 0x56168F7
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);                                      // 0x56168d8 mov r8,[rcx-8]
    rcx = rcx - 8 - r8;                                                               // 0x56168dc/0x56168e0
    if (rcx >= 0x20) goto L_0x563E938;                                                // 0x56168e3 cmp rcx,0x20 ; 0x56168e7 jae 0x563E938
    rax = rax + 0x28;                                                                 // 0x56168ed add rax,0x28
    rdx = rax;                                                                        // 0x56168f1 mov rdx,rax
    rcx = r8;                                                                         // 0x56168f4 mov rcx,r8
L_0x56168F7:
    {
        uintptr_t ret = reinterpret_cast<uintptr_t(*)(void*, void*)>(0xE935700)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x56168f7 call 0xE935700
        (void)ret;
    }
L_0x56168FC:
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x31E0);                                // 0x56168fc mov rax,[rbp+0x31E0]
    if (rax < 0x10) goto L_0x5616941;                                                 // 0x5616903 cmp rax,0x10 ; 0x5616907 jb short 0x5616941
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x31C8);                                // 0x5616909 mov rcx,[rbp+0x31C8]
    rdx = rax + 1;                                                                    // 0x5616910 lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_0x561693C;                                               // 0x5616914 cmp rdx,0x1000 ; 0x561691b jb short 0x561693C
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);                                      // 0x561691d mov r8,[rcx-8]
    rcx = rcx - 8 - r8;                                                               // 0x5616921/0x5616925
    if (rcx >= 0x20) goto L_0x563E938;                                                // 0x5616928 cmp rcx,0x20 ; 0x561692c jae 0x563E938
    rax = rax + 0x28;                                                                 // 0x5616932 add rax,0x28
    rdx = rax;                                                                        // 0x5616936 mov rdx,rax
    rcx = r8;                                                                         // 0x5616939 mov rcx,r8
L_0x561693C:
    {
        uintptr_t ret = reinterpret_cast<uintptr_t(*)(void*, void*)>(0xE935700)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x561693c call 0xE935700
        (void)ret;
    }
L_0x5616941:
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x2EA0);                                // 0x5616941 mov rcx,[rbp+0x2EA0]
    if (rcx == 0) goto L_0x5616972;                                                   // 0x5616948 test rcx,rcx ; 0x561694b je short 0x5616972
    rax = rbp + 0x2E68;                                                               // 0x561694d lea rax,[rbp+0x2E68]
    rdx = (rdx & ~static_cast<uintptr_t>(0xFF)) | static_cast<uintptr_t>(rcx != rax); // 0x5616954 cmp rcx,rax ; 0x5616957 setne dl
    rax = *reinterpret_cast<uintptr_t*>(rcx);                                         // 0x561695a mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x20);                                  // 0x561695d mov rax,[rax+0x20]
    {
        uintptr_t fn = rax;
        rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x5616961 call qword ptr [0xF99FFA0]
    }
L_0x5616972:
    *reinterpret_cast<uintptr_t*>(rbp + 0x2EA0) = 0;                                  // 0x5616967 mov qword ptr [rbp+0x2EA0],0

    // 0x5616972..0x56169fc
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2E58);                                // 0x5616972 mov rax,[rbp+0x2E58]
    if (rax < 0x10) goto L_0x56169B7;                                                 // 0x5616979 cmp rax,0x10 ; 0x561697d jb short 0x56169B7
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x2E40);                                // 0x561697f mov rcx,[rbp+0x2E40]
    rdx = rax + 1;                                                                    // 0x5616986 lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_0x56169B2;                                               // 0x561698a cmp rdx,0x1000 ; 0x5616991 jb short 0x56169B2
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);                                      // 0x5616993 mov r8,[rcx-8]
    rcx = rcx - 8 - r8;                                                               // 0x5616997/0x561699b
    if (rcx >= 0x20) goto L_0x563E938;                                                // 0x561699e cmp rcx,0x20 ; 0x56169a2 jae 0x563E938
    rax = rax + 0x28;                                                                 // 0x56169a8 add rax,0x28
    rdx = rax;                                                                        // 0x56169ac mov rdx,rax
    rcx = r8;                                                                         // 0x56169af mov rcx,r8
L_0x56169B2:
    {
        uintptr_t ret = reinterpret_cast<uintptr_t(*)(void*, void*)>(0xE935700)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x56169b2 call 0xE935700
        (void)ret;
    }
L_0x56169B7:
    *reinterpret_cast<uintptr_t*>(rbp + 0x2E50) = 0;                                  // 0x56169b7 mov qword ptr [rbp+0x2E50],0
    *reinterpret_cast<uintptr_t*>(rbp + 0x2E58) = 0xF;                                // 0x56169c2 mov qword ptr [rbp+0x2E58],0xF
    *reinterpret_cast<uint8_t*>(rbp + 0x2E40) = 0;                                    // 0x56169cd mov byte ptr [rbp+0x2E40],0

    // 0x56169d4..0x5616a03
    if (*reinterpret_cast<uint8_t*>(rbp + 0x2C80) != 1) goto L_0x56169FC;             // 0x56169d4 cmp byte ptr [rbp+0x2C80],1 ; 0x56169db jne short 0x56169FC
    if (*reinterpret_cast<uintptr_t*>(rbp + 0x2C68) == 0) goto L_0x56169FC;           // 0x56169dd cmp qword ptr [rbp+0x2C68],0 ; 0x56169e5 je short 0x56169FC
    rax = rbp + 0x2C10;                                                               // 0x56169e7 lea rax,[rbp+0x2C10]
    *reinterpret_cast<uintptr_t*>(rax + 0x58) = 0;                                    // 0x56169ee movdqu [rax+0x58],xmm15
    *reinterpret_cast<uintptr_t*>(rax + 0x68) = 0;                                    // 0x56169f4 mov qword ptr [rax+0x68],0
L_0x56169FC:
    rcx = rbp + 0x2C20;                                                               // 0x56169fc lea rcx,[rbp+0x2C20]
    boundary::sub_655cea0(reinterpret_cast<void*>(rcx));                              // 0x5616a03 call 0x655CEA0

    // 0x5616a08..0x5616a63
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2C18);                                // 0x5616a08 mov rax,[rbp+0x2C18]
    if (rax < 0x10) goto L_0x5616A4D;                                                 // 0x5616a0f cmp rax,0x10 ; 0x5616a13 jb short 0x5616A4D
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x2C00);                                // 0x5616a15 mov rcx,[rbp+0x2C00]
    rdx = rax + 1;                                                                    // 0x5616a1c lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_0x5616A48;                                               // 0x5616a20 cmp rdx,0x1000 ; 0x5616a27 jb short 0x5616A48
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);                                      // 0x5616a29 mov r8,[rcx-8]
    rcx = rcx - 8 - r8;                                                               // 0x5616a2d/0x5616a31
    if (rcx >= 0x20) goto L_0x563E938;                                                // 0x5616a34 cmp rcx,0x20 ; 0x5616a38 jae 0x563E938
    rax = rax + 0x28;                                                                 // 0x5616a3e add rax,0x28
    rdx = rax;                                                                        // 0x5616a42 mov rdx,rax
    rcx = r8;                                                                         // 0x5616a45 mov rcx,r8
L_0x5616A48:
    {
        uintptr_t ret = reinterpret_cast<uintptr_t(*)(void*, void*)>(0xE935700)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x5616a48 call 0xE935700
        (void)ret;
    }
L_0x5616A4D:
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C10) = 0;                                  // 0x5616a4d mov qword ptr [rbp+0x2C10],0
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C18) = 0xF;                                // 0x5616a58 mov qword ptr [rbp+0x2C18],0xF
    *reinterpret_cast<uint8_t*>(rbp + 0x2C00) = 0;                                    // 0x5616a63 mov byte ptr [rbp+0x2C00],0

    // 0x5616a6a..0x5616aaf
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2BD8);                                // 0x5616a6a mov rax,[rbp+0x2BD8]
    if (rax < 0x10) goto L_0x5616AAF;                                                 // 0x5616a71 cmp rax,0x10 ; 0x5616a75 jb short 0x5616AAF
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x2BC0);                                // 0x5616a77 mov rcx,[rbp+0x2BC0]
    rdx = rax + 1;                                                                    // 0x5616a7e lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_0x5616AAA;                                               // 0x5616a82 cmp rdx,0x1000 ; 0x5616a89 jb short 0x5616AAA
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);                                      // 0x5616a8b mov r8,[rcx-8]
    rcx = rcx - 8 - r8;                                                               // 0x5616a8f/0x5616a93
    if (rcx >= 0x20) goto L_0x563E938;                                                // 0x5616a96 cmp rcx,0x20 ; 0x5616a9a jae 0x563E938
    rax = rax + 0x28;                                                                 // 0x5616aa0 add rax,0x28
    rdx = rax;                                                                        // 0x5616aa4 mov rdx,rax
    rcx = r8;                                                                         // 0x5616aa7 mov rcx,r8
L_0x5616AAA:
    {
        uintptr_t ret = reinterpret_cast<uintptr_t(*)(void*, void*)>(0xE935700)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x5616aaa call 0xE935700
        (void)ret;
    }
L_0x5616AAF:
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x3128);                                // 0x5616aaf mov rax,[rbp+0x3128]
    if (rax < 0x10) goto L_0x5616AF4;                                                 // 0x5616ab6 cmp rax,0x10 ; 0x5616aba jb short 0x5616AF4
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x3110);                                // 0x5616abc mov rcx,[rbp+0x3110]
    rdx = rax + 1;                                                                    // 0x5616ac3 lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_0x5616AEF;                                               // 0x5616ac7 cmp rdx,0x1000 ; 0x5616ace jb short 0x5616AEF
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);                                      // 0x5616ad0 mov r8,[rcx-8]
    rcx = rcx - 8 - r8;                                                               // 0x5616ad4/0x5616ad8
    if (rcx >= 0x20) goto L_0x563E938;                                                // 0x5616adb cmp rcx,0x20 ; 0x5616adf jae 0x563E938
    rax = rax + 0x28;                                                                 // 0x5616ae5 add rax,0x28
    rdx = rax;                                                                        // 0x5616ae9 mov rdx,rax
    rcx = r8;                                                                         // 0x5616aec mov rcx,r8
L_0x5616AEF:
    {
        uintptr_t ret = reinterpret_cast<uintptr_t(*)(void*, void*)>(0xE935700)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x5616aef call 0xE935700
        (void)ret;
    }
L_0x5616AF4:
    *reinterpret_cast<uintptr_t*>(rbp + 0x3120) = 0;                                  // 0x5616af4 mov qword ptr [rbp+0x3120],0
    *reinterpret_cast<uintptr_t*>(rbp + 0x3128) = 0xF;                                // 0x5616aff mov qword ptr [rbp+0x3128],0xF
    *reinterpret_cast<uint8_t*>(rbp + 0x3110) = 0;                                    // 0x5616b0a mov byte ptr [rbp+0x3110],0

    // 0x5616b11..0x5616b4f
    if (*reinterpret_cast<uint8_t*>(rbp + 0x2F50) != 1) goto L_0x5615820;             // 0x5616b11 cmp byte ptr [rbp+0x2F50],1 ; 0x5616b18 jne 0x5615820
    if (*reinterpret_cast<uintptr_t*>(rbp + 0x2F38) == 0) goto L_0x5615820;           // 0x5616b1e cmp qword ptr [rbp+0x2F38],0 ; 0x5616b26 je 0x5615820
    rax = rbp + 0x3108;                                                               // 0x5616b2c lea rax,[rbp+0x3108]
    *reinterpret_cast<uintptr_t*>(rax - 0x1D0) = 0;                                   // 0x5616b33 movdqu [rax-0x1D0],xmm15
    *reinterpret_cast<uintptr_t*>(rax - 0x1C0) = 0;                                   // 0x5616b3c mov qword ptr [rax-0x1C0],0
    goto L_0x5615820;                                                                 // 0x5616b47 jmp 0x5615820
L_0x5615820:
    rcx = r14;                                                                        // 0x5616b4c mov rcx,r14
    boundary::sub_9bc830(reinterpret_cast<void*>(rcx));                               // 0x5616b4f call 0x9BC830
    goto L_0x5615D0C;                                                                 // 0x5616b55 jmp 0x5615D0C
L_0x5615D0C:
    rcx = r14;                                                                        // 0x5616b5a mov rcx,r14
    boundary::sub_9bc830(reinterpret_cast<void*>(rcx));                               // 0x5616b5d call 0x9BC830
    r12 = 0;                                                                          // 0x5616b63 xor r12d,r12d (zero-extends to 64-bit)
    goto L_0x5615D3A;                                                                 // 0x5616b66 jmp 0x5615D3A
L_0x5615D3A:
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x23E0);                                // 0x5616b6b mov rax,[rbp+0x23E0]
    if (rax < 0x10) goto L_0x561565C;                                                 // 0x5616b72 cmp rax,0x10 ; 0x5616b76 jb 0x561565C
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x23C8);                                // 0x5616b7c mov rcx,[rbp+0x23C8]
    rdx = rax + 1;                                                                    // 0x5616b83 lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_0x5616BAF;                                               // 0x5616b87 cmp rdx,0x1000 ; 0x5616b8e jb short 0x5616BAF
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);                                      // 0x5616b90 mov r8,[rcx-8]
    rcx = rcx - 8 - r8;                                                               // 0x5616b94/0x5616b98
    if (rcx >= 0x20) goto L_0x563E938;                                                // 0x5616b9b cmp rcx,0x20 ; 0x5616b9f jae 0x563E938
    rax = rax + 0x28;                                                                 // 0x5616ba5 add rax,0x28
    rdx = rax;                                                                        // 0x5616ba9 mov rdx,rax
    rcx = r8;                                                                         // 0x5616bac mov rcx,r8
L_0x5616BAF:
    {
        uintptr_t ret = reinterpret_cast<uintptr_t(*)(void*, void*)>(0xE935700)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x5616baf call 0xE935700
        (void)ret;
    }
    r15 = r15 + 0x290;                                                                // 0x5616bb4 add r15,0x290
    if (r15 != *reinterpret_cast<uintptr_t*>(rbp + 0x3250)) goto L_0x5615670;           // 0x5616bbb cmp r15,[rbp+0x3250] ; 0x5616bc2 jne 0x5615670
    goto L_0x5612556;                                                                 // 0x5616bc8 jmp 0x5612556
L_0x5615670:
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x2688);                                // 0x5616bcd mov rcx,[rbp+0x2688]
    if (rcx == 0) goto L_0x561565C;                                                   // 0x5616bd4 test rcx,rcx ; 0x5616bd7 je 0x561565C
    rax = *reinterpret_cast<uintptr_t*>(rcx);                                         // 0x5616bdd mov rax,[rcx]
    rdx = rbp + 0x2650;                                                               // 0x5616be0 lea rdx,[rbp+0x2650]
    rdx = (rdx & ~static_cast<uintptr_t>(0xFF)) | static_cast<uintptr_t>(rcx != rdx); // 0x5616be7 cmp rcx,rdx ; 0x5616bea setne dl
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x20);                                  // 0x5616bed mov rax,[rax+0x20]
    {
        uintptr_t fn = rax;
        rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x5616bf1 call qword ptr [0xF99FFA0]
    }
L_0x561565C:
    r15 = r15 + 0x290;                                                                // 0x5616bfc add r15,0x290
    if (r15 == *reinterpret_cast<uintptr_t*>(rbp + 0x3250)) goto L_0x56122CC;           // 0x5616c03 cmp r15,[rbp+0x3250] ; 0x5616c0a je 0x56122CC
    rsi = r15 + 0x240;                                                                // 0x5616c10 lea rsi,[r15+0x240]
    rdi = *reinterpret_cast<uintptr_t*>(rbp + 0x21B0);                                // 0x5616c17 mov rdi,[rbp+0x21B0]
    rax = 0xF25B7F0;                                                                  // 0x5616c1e lea rax,[0xF25B7F0]
    *reinterpret_cast<uintptr_t*>(rbp + 0x2650) = rax;                                // 0x5616c25 mov [rbp+0x2650],rax
    *reinterpret_cast<uintptr_t*>(rbp + 0x2658) = rsi;                                // 0x5616c2c mov [rbp+0x2658],rsi
    rax = rbp + 0x2650;                                                               // 0x5616c33 lea rax,[rbp+0x2650]
    *reinterpret_cast<uintptr_t*>(rbp + 0x2688) = rax;                                // 0x5616c3a mov [rbp+0x2688],rax
    rbx = *reinterpret_cast<uintptr_t*>(rdi + 0xA10);                                 // 0x5616c41 mov rbx,[rdi+0xA10]
    rdi = rdi + 0xA10;                                                                // 0x5616c48 add rdi,0xA10
    if (rbx != rdi) goto L_0x5616C62;                                                 // 0x5616c4f cmp rbx,rdi ; 0x5616c52 jne short 0x5616C62
    goto L_0x5616BFC;                                                                 // 0x5616c54 jmp short 0x5616BFC
L_0x5616BFC:
    rbx = *reinterpret_cast<uintptr_t*>(rbx);                                         L_0x5616C56:
// 0x5616c56 mov rbx,[rbx]
    if (rbx == rdi) goto L_0x56181CD;                                                 // 0x5616c59 cmp rbx,rdi ; 0x5616c5c je 0x56181CD
L_0x5616C62:
    r14 = *reinterpret_cast<uintptr_t*>(rbx + 0x10);                                  // 0x5616c62 mov r14,[rbx+0x10]
    r12 = *reinterpret_cast<uintptr_t*>(rbx + 0x18);                                  // 0x5616c66 mov r12,[rbx+0x18]
    if (r14 == r12) goto L_0x5616C56;                                                 // 0x5616c6a cmp r14,r12 ; 0x5616c6d je short 0x5616C56
    r13 = rbx + 0x28;                                                                 // 0x5616c6f lea r13,[rbx+0x28]
    goto L_0x5616C8C;                                                                 // 0x5616c73 jmp short 0x5616C8C
L_0x5616C8C:
    r14 = r14 + 0xC8;                                                                 // 0x5616c80 add r14,0xC8
    if (r14 == r12) goto L_0x5616C56;                                                 // 0x5616c87 cmp r14,r12 ; 0x5616c8a je short 0x5616C56
    if ((*reinterpret_cast<uint8_t*>(r14) & 0x20) == 0) goto L_0x5616C80;             // 0x5616c8c test byte ptr [r14],0x20 ; 0x5616c90 je short 0x5616C80
    if (((*reinterpret_cast<uintptr_t*>(r14 + 8) & 2) == 0)) goto L_0x5616C80;         // 0x5616c92/0x5616c96/0x5616c99
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x2688);                                L_0x5616C80:
// 0x5616c9b mov rcx,[rbp+0x2688]
    if (rcx == 0) goto L_0x5616CF4;                                                   // 0x5616ca2 test rcx,rcx ; 0x5616ca5 je short 0x5616CF4
    *reinterpret_cast<uintptr_t*>(rbp + 0x27A0) = r14;                                // 0x5616ca7 mov [rbp+0x27A0],r14
    *reinterpret_cast<uintptr_t*>(rbp + 0x27A8) = r13;                                // 0x5616cae mov [rbp+0x27A8],r13
    rax = *reinterpret_cast<uintptr_t*>(rcx);                                         // 0x5616cb5 mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);                                  // 0x5616cb8 mov rax,[rax+0x10]
    rdx = rbp + 0x27A0;                                                               // 0x5616cbc lea rdx,[rbp+0x27A0]
    {
        uintptr_t fn = rax;
        rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x5616cc3 call qword ptr [0xF99FFA0]
        if (static_cast<uint8_t>(rax) == 0) goto L_0x5616C80;                          // 0x5616cca test al,al ; 0x5616ccc je short 0x5616C80
    }
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x2688);                                // 0x5616cce mov rcx,[rbp+0x2688]
    if (rcx == 0) goto L_0x5616CF4;                                                   // 0x5616cd5 test rcx,rcx ; 0x5616cd8 je short 0x5616CF4
    rax = *reinterpret_cast<uintptr_t*>(rcx);                                         // 0x5616cda mov rax,[rcx]
    rdx = rbp + 0x2650;                                                               // 0x5616cdd lea rdx,[rbp+0x2650]
    dl5 = (uint8_t)((rcx != rdx) ? 1 : 0);                                            // 0x5616ce4 cmp rcx,rdx ; 0x5616ce7 setne dl
    rdx = (rdx & ~static_cast<uintptr_t>(0xFF)) | dl5;                                // 0x5616ce7 dl = setne result
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x20);                                  // 0x5616cea mov rax,[rax+0x20]
    {
        uintptr_t fn = rax;
        rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x5616cee call qword ptr [0xF99FFA0]
    }
    r8 = *reinterpret_cast<uintptr_t*>(rbp + 0x21B0);                                 L_0x5616CF4:
// 0x5616cf4 mov r8,[rbp+0x21B0]
    *reinterpret_cast<uintptr_t*>(rbp + 0x2EF0) = rsi;                                // 0x5616cfb mov [rbp+0x2EF0],rsi
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C00) = r15;                                // 0x5616d02 mov [rbp+0x2C00],r15
    rax = *reinterpret_cast<uintptr_t*>(r8 + 0xA78);                                  // 0x5616d09 mov rax,[r8+0xA78]
    r8 = r8 + 0x9D0;                                                                  // 0x5616d10 add r8,0x9D0
    rdx = *reinterpret_cast<uintptr_t*>(rax);                                         // 0x5616d17 mov rdx,[rax]
    rdx = rdx + 0x40;                                                                 // 0x5616d1a add rdx,0x40
    rax = rbp + 0x2C00;                                                               // 0x5616d1e lea rax,[rbp+0x2C00]
    *reinterpret_cast<uintptr_t*>(rbp - 0x60) = rax;                                  // 0x5616d25 mov [rsp+0x20],rax  (rsp = rbp - 0x80)
    rcx = rbp + 0x27A0;                                                               // 0x5616d2a lea rcx,[rbp+0x27A0]
    r9 = rbp + 0x2EF0;                                                                // 0x5616d31 lea r9,[rbp+0x2EF0]
    sub_5694510(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r9)); // 0x5616d38 call 0x5694510

    // 0x5616d3e..0x5616db0
    rsi = *reinterpret_cast<uintptr_t*>(rbp + 0x27B8);                                // 0x5616d3e mov rsi,[rbp+0x27B8]
    r14 = *reinterpret_cast<uintptr_t*>(rbp + 0x27B0);                                // 0x5616d45 mov r14,[rbp+0x27B0]
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x27A8);                                // 0x5616d4c mov rax,[rbp+0x27A8]
    *reinterpret_cast<uintptr_t*>(rbp + 0x3140) = rax;                                // 0x5616d53 mov [rbp+0x3140],rax
    xmm11_lo = *reinterpret_cast<uintptr_t*>(rbp + 0x27A0);                           // 0x5616d5a movaps xmm11,[rbp+0x27A0] (lo)
    xmm11_hi = *reinterpret_cast<uintptr_t*>(rbp + 0x27A0 + 8);                       // (hi)

    rcx = rbp + 0x23C0;                                                               // 0x5616d62 lea rcx,[rbp+0x23C0]
    rdx = rbp + 0x3158;                                                               // 0x5616d69 lea rdx,[rbp+0x3158]
    boundary::sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x5616d70 call 0x76A8A0
    rax = rsi - r14;                                                                  // 0x5616d76 mov rax,rsi ; sub rax,r14
    *reinterpret_cast<uintptr_t*>(rbp + 0x3240) = rax;                                // 0x5616d7c mov [rbp+0x3240],rax
    rcx = rax;                                                                        // 0x5616d83 mov rcx,rax
    rcx = rcx >> 3;                                                                   // 0x5616d86 sar rcx,3
    rax = 0xAAAAAAAAAAAAAAAB;                                                         // 0x5616d8a mov rax,0xAAAAAAAAAAAAAAAB
    rcx = rcx * rax;                                                                  // 0x5616d94 imul rcx,rax
    *reinterpret_cast<uintptr_t*>(rbp + 0x31F0) = rcx;                                // 0x5616d98 mov [rbp+0x31F0],rcx
    rdi = r14;                                                                        // 0x5616d9f mov rdi,r14
    *reinterpret_cast<uintptr_t*>(rbp + 0x3210) = rsi;                                // 0x5616da2 mov [rbp+0x3210],rsi
    *reinterpret_cast<uintptr_t*>(rbp + 0x3200) = r14;                                // 0x5616da9 mov [rbp+0x3200],r14
    goto L_0x5616DDB;                                                                 // 0x5616db0 jmp short 0x5616DDB
L_0x5616DDB:
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x3220);                                // 0x5616dc0 mov rax,[rbp+0x3220]
    rax = rax + rax * 2;                                                              // 0x5616dc7 lea rax,[rax+rax*2]
    rdi = rdi + rax * 8;                                                              // 0x5616dcb lea rdi,[rdi+rax*8]
    rcx = rbp + 0x2EF0;                                                               // 0x5616dcf lea rcx,[rbp+0x2EF0]
    boundary::sub_655cea0(reinterpret_cast<void*>(rcx));                              // 0x5616dd6 call 0x655CEA0
    if (rdi == rsi) goto L_0x561816B;                                                 // 0x5616ddb cmp rdi,rsi ; 0x5616dde je 0x561816B
    rcx = rsi;                                                                        // 0x5616de4 mov rcx,rsi
    rcx = rcx - rdi;                                                                  // 0x5616de7 sub rcx,rdi
    rcx = rcx >> 3;                                                                   // 0x5616dea sar rcx,3
    rax = 0xAAAAAAAAAAAAAAAB;                                                         // 0x5616dee mov rax,0xAAAAAAAAAAAAAAAB
    rcx = rcx * rax;                                                                  // 0x5616df8 imul rcx,rax
    if (rcx >= 0x200) rcx = 0x200;                                                    // 0x5616dfc cmp rcx,0x200 ; 0x5616e03 mov eax,0x200 ; 0x5616e08 cmovae rcx,rax
    *reinterpret_cast<uintptr_t*>(rbp + 0x3220) = rcx;                                // 0x5616e0c mov [rbp+0x3220],rcx

    // 0x5616e13..0x5616eac
    rax = *reinterpret_cast<uintptr_t*>(r15 + 0x258);                                 // 0x5616e13 mov rax,[r15+0x258]
    *reinterpret_cast<uintptr_t*>(rbp + 0x2EF0) = rax;                                // 0x5616e1a mov [rbp+0x2EF0],rax
    rax = rbp + 0x2EF8;                                                               // 0x5616e21 lea rax,[rbp+0x2EF8]
    *reinterpret_cast<uintptr_t*>(rax) = 0;                                           // 0x5616e28 movdqu [rax],xmm15
    *reinterpret_cast<uintptr_t*>(rax + 8) = 0;                                       // (xmm15=0)
    rax = *reinterpret_cast<uintptr_t*>(r15 + 0x268);                                 // 0x5616e2d mov rax,[r15+0x268]
    if (rax != 0) {                                                                   // 0x5616e34 test rax,rax ; 0x5616e37 je short 0x5616E50
        *reinterpret_cast<uint32_t*>(rax + 8) += 1;                                   // 0x5616e39 lock inc dword ptr [rax+8]
        rax = *reinterpret_cast<uintptr_t*>(r15 + 0x268);                             // 0x5616e3d mov rax,[r15+0x268]
    } else {
        rax = 0;                                                                      // 0x5616e50 xor eax,eax
    }
    rcx = *reinterpret_cast<uintptr_t*>(r15 + 0x260);                                 // 0x5616e52 mov rcx,[r15+0x260]
    *reinterpret_cast<uintptr_t*>(rbp + 0x2EF8) = rcx;                                // 0x5616e59 mov [rbp+0x2EF8],rcx
    *reinterpret_cast<uintptr_t*>(rbp + 0x2F00) = rax;                                // 0x5616e60 mov [rbp+0x2F00],rax
    rax = rbp + 0x3108;                                                               // 0x5616e67 lea rax,[rbp+0x3108]
    *reinterpret_cast<uintptr_t*>(rax - 0x200) = 0;                                   // 0x5616e6e movdqu [rax-0x200],xmm15
    *reinterpret_cast<uintptr_t*>(rax - 0x1F0) = 0;                                   // 0x5616e77 mov qword ptr [rax-0x1F0],0
    *reinterpret_cast<uint8_t*>(rbp + 0x2F20) = 1;                                    // 0x5616e82 mov byte ptr [rbp+0x2F20],1
    *reinterpret_cast<uint8_t*>(rbp + 0x2F50) = 0;                                    // 0x5616e89 mov byte ptr [rbp+0x2F50],0
    *reinterpret_cast<uintptr_t*>(rbp + 0x2F28) = xmm11_lo;                           // 0x5616e90 movups [rbp+0x2F28],xmm11
    *reinterpret_cast<uintptr_t*>(rbp + 0x2F28 + 8) = xmm11_hi;                       // (xmm11 hi)
    *reinterpret_cast<uintptr_t*>(rax - 0x1D0) = 0;                                   // 0x5616e98 movdqu [rax-0x1D0],xmm15
    *reinterpret_cast<uintptr_t*>(rax - 0x1C0) = 0;                                   // 0x5616ea1 mov qword ptr [rax-0x1C0],0

    // 0x5616eac..0x5616f69
    if (rsi == r14) goto L_0x5616F75;                                                 // 0x5616eac cmp rsi,r14 ; 0x5616eaf je 0x5616F75
    if (*reinterpret_cast<uintptr_t*>(rbp + 0x31F0) >= 0xAAAAAAAAAAAAAAB) goto L_0x563EAA8; // 0x5616eb5..0x5616ec6
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x3140);                                // 0x5616ecc mov rax,[rbp+0x3140]
    rcx = *reinterpret_cast<uintptr_t*>(rax);                                         // 0x5616ed3 mov rcx,[rax]
    r9v = 1;                                                                          // 0x5616ed6 mov r9d,1
    rdx = rbp + 0x27A0;                                                               // 0x5616edc lea rdx,[rbp+0x27A0]
    r8 = *reinterpret_cast<uintptr_t*>(rbp + 0x3240);                                 // 0x5616ee3 mov r8,[rbp+0x3240]
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9v)); // 0x5616eea call 0xA78940

    // 0x5616eef..0x5616f69
    rsi = *reinterpret_cast<uintptr_t*>(rbp + 0x27B0);                                // 0x5616ef0 mov rsi,[rbp+0x27B0]
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x27A0);                                // 0x5616ef7 mov rax,[rbp+0x27A0]
    r12 = *reinterpret_cast<uintptr_t*>(rbp + 0x27A8);                                // 0x5616efe mov r12,[rbp+0x27A8]
    rbx = *reinterpret_cast<uintptr_t*>(rax);                                         // 0x5616f05 mov rbx,[rax]
    if (r12 == 0) goto L_0x5616F40;                                                   // 0x5616f08 test r12,r12 ; 0x5616f0b je short 0x5616F40
    *reinterpret_cast<uint32_t*>(r12 + 8) -= 1;                                       // 0x5616f0d lock dec dword ptr [r12+8]
    if (*reinterpret_cast<uint32_t*>(r12 + 8) != 0) goto L_0x5616F40;                 // 0x5616f13 jne short 0x5616F40
    rax = *reinterpret_cast<uintptr_t*>(r12);                                         // 0x5616f15 mov rax,[r12]
    rax = *reinterpret_cast<uintptr_t*>(rax);                                         // 0x5616f19 mov rax,[rax]
    rcx = r12;                                                                        // 0x5616f1c mov rcx,r12
    {
        uintptr_t fn = rax;
        rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x5616f1f call qword ptr [0xF99FFA0]
    }
    *reinterpret_cast<uint32_t*>(r12 + 0xC) -= 1;                                     // 0x5616f25 lock dec dword ptr [r12+0xC]
    if (*reinterpret_cast<uint32_t*>(r12 + 0xC) != 0) goto L_0x5616F40;               // 0x5616f2b jne short 0x5616F40
    rax = *reinterpret_cast<uintptr_t*>(r12);                                         // 0x5616f2d mov rax,[r12]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);                                     // 0x5616f31 mov rax,[rax+8]
    rcx = r12;                                                                        // 0x5616f35 mov rcx,r12
    {
        uintptr_t fn = rax;
        rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x5616f38 call qword ptr [0xF99FFA0]
    }
L_0x5616F40:
    rbx = rbx + rsi;                                                                  // 0x5616f40 add rbx,rsi
    *reinterpret_cast<uintptr_t*>(rbp + 0x2F38) = rbx;                                // 0x5616f43 mov [rbp+0x2F38],rbx
    *reinterpret_cast<uintptr_t*>(rbp + 0x2F40) = rbx;                                // 0x5616f4a mov [rbp+0x2F40],rbx
    r8 = *reinterpret_cast<uintptr_t*>(rbp + 0x3240);                                 // 0x5616f51 mov r8,[rbp+0x3240]
    rsi = rbx + r8;                                                                   // 0x5616f58 lea rsi,[rbx+r8]
    *reinterpret_cast<uintptr_t*>(rbp + 0x2F48) = rsi;                                // 0x5616f5c mov [rbp+0x2F48],rsi
    rcx = rbx;                                                                        // 0x5616f63 mov rcx,rbx
    rdx = r14;                                                                        // 0x5616f66 mov rdx,r14
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x5616f69 call 0xEEC6DE0
    *reinterpret_cast<uintptr_t*>(rbp + 0x2F40) = rsi;                                // 0x5616f6e mov [rbp+0x2F40],rsi

    // 0x5616f75..0x5617194
    rax = rdi - r14;                                                                  L_0x5616F75:
// 0x5616f75 mov rax,rdi ; sub rax,r14
    rax = rax >> 3;                                                                   // 0x5616f78 sar rax,3
    rcx = 0xAAAAAAAAAAAAAAAB;                                                         // 0x5616f7f mov rcx,0xAAAAAAAAAAAAAAAB
    rax = rax * rcx;                                                                  // 0x5616f89 imul rax,rcx
    *reinterpret_cast<uint8_t*>(rbp + 0x2F50) = 1;                                    // 0x5616f8d mov byte ptr [rbp+0x2F50],1
    *reinterpret_cast<uintptr_t*>(rbp + 0x2F58) = rax;                                // 0x5616f94 mov [rbp+0x2F58],rax
    {
        uintptr_t* s = reinterpret_cast<uintptr_t*>(r15 + 0x118);                     // 0x5616f9b..0x56170a5 movups x16..[rbp+0x2F68..0x306C]
        uintptr_t* d = reinterpret_cast<uintptr_t*>(rbp + 0x2F68);
        d[0]=s[0]; d[1]=s[1]; d[2]=s[2]; d[3]=s[3]; d[4]=s[4]; d[5]=s[5]; d[6]=s[6];
        d[7]=s[7]; d[8]=s[8]; d[9]=s[9]; d[10]=s[10]; d[11]=s[11]; d[12]=s[12];
        d[13]=s[13]; d[14]=s[14]; d[15]=s[15];
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(r15 + 0x22C);                    // 0x56170ac lea rax,[r15+0x22C] ; movupd xmm0,[rax]
        uintptr_t* d = reinterpret_cast<uintptr_t*>(rbp + 0x3108 - 0x8C);             // 0x5617013 lea rcx,[rbp+0x3108] ; [rcx-0x8C]
        d[0]=v0; d[1]=v0+0;                                                           // 0x56170b7 movupd [rcx-0x8C],xmm0 (16 bytes)
    }
    *reinterpret_cast<uint8_t*>(rbp + 0x3104) = 0;                                    // 0x56170bf mov byte ptr [rbp+0x3104],0

    // 0x56170c6..0x5617157
    if (*reinterpret_cast<uint8_t*>(rbp + 0x2248) != 1) goto L_0x561715E;             // 0x56170c6 cmp byte ptr [rbp+0x2248],1 ; 0x56170cd jne 0x561715E
    {
        uintptr_t* a = reinterpret_cast<uintptr_t*>(rbp + 0x2108 + 0xC8);             // 0x56170d3 lea rax,[rbp+0x2108] ; [rax+0xC8]
        uintptr_t* d = reinterpret_cast<uintptr_t*>(rbp + 0x3108 - 0x7C);             // 0x561701d lea rcx,[rbp+0x3108] ; [rcx-0x7C]/[rcx-0x6C]
        d[0]=a[1]; d[1]=a[0];                                                         // 0x56170e1/0x56170e8/0x56170ec (xmm1->-0x6C, xmm0->-0x7C)
    }
    *reinterpret_cast<uint8_t*>(rbp + 0x30C0) = 0;                                    // 0x56170f0 mov byte ptr [rbp+0x30C0],0
    if (*reinterpret_cast<uint8_t*>(rbp + 0x2204) == 1) {                             // 0x56170f7 cmp byte ptr [rbp+0x2204],1 ; 0x56170fe jne short 0x5617122
        *reinterpret_cast<uint8_t*>(rbp + 0x30AC) = *reinterpret_cast<uint8_t*>(rbp + 0x21F0); // 0x5617100/0x5617107
        {
            uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x21F4);               // 0x561710d movups xmm0,[rbp+0x21F4]
            *reinterpret_cast<uintptr_t*>(rbp + 0x30B0) = v0;                         // 0x5617114 movaps [rbp+0x30B0],xmm0
        }
        *reinterpret_cast<uint8_t*>(rbp + 0x30C0) = 1;                                // 0x561711b mov byte ptr [rbp+0x30C0],1
    }
    {
        uintptr_t* a = reinterpret_cast<uintptr_t*>(rbp + 0x2108 + 0x100);            // 0x5617122 lea rax,[rbp+0x2108] ; [rax+0x100]
        uintptr_t* d = reinterpret_cast<uintptr_t*>(rbp + 0x3108 - 0x44);             // 0x561701d lea rcx,[rbp+0x3108]
        d[0]=a[3]; d[1]=a[2]; d[2]=a[1]; d[3]=a[0];                                   // 0x5617129..0x5617152 reverse store order
    }
    *reinterpret_cast<uint8_t*>(rbp + 0x3104) = 1;                                    // 0x5617157 mov byte ptr [rbp+0x3104],1
L_0x561715E:
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2F58);                                // 0x561715e mov rax,[rbp+0x2F58]
    rax = rax + *reinterpret_cast<uintptr_t*>(rbp + 0x3220);                          // 0x5617165 add rax,[rbp+0x3220]
    *reinterpret_cast<uintptr_t*>(rbp + 0x2F60) = rax;                                // 0x561716c mov [rbp+0x2F60],rax
    *reinterpret_cast<uintptr_t*>(rbp + 0x3108 + 0x10) = 0;                           // 0x5617173 movdqu [rcx+0x10],xmm15
    *reinterpret_cast<uintptr_t*>(rbp + 0x3108) = 0;                                  // 0x5617179 movdqu [rcx],xmm15
    *reinterpret_cast<uintptr_t*>(rbp + 0x3128) = 0xF;                                // 0x561717e mov qword ptr [rbp+0x3128],0xF
    *reinterpret_cast<uintptr_t*>(rbp + 0x3130) = 0;                                  // 0x5617189 mov qword ptr [rbp+0x3130],0

    // 0x5617194..0x56171f1
    rbx = *reinterpret_cast<uintptr_t*>(rbp + 0x23D8);                                // 0x5617194 mov rbx,[rbp+0x23D8]
    if (*reinterpret_cast<uintptr_t*>(rbp + 0x23E0) < 0x10) {                         // 0x561719b cmp qword ptr [rbp+0x23E0],0x10 ; 0x56171aa jb short 0x56171B3
        r9 = rbp + 0x23C8;                                                            // 0x56171a3 lea r9,[rbp+0x23C8]
    } else {
        r9 = *reinterpret_cast<uintptr_t*>(rbp + 0x23C8);                             // 0x56171ac mov r9,[rbp+0x23C8]
    }
    if (rbx <= 0xF) goto L_0x56171D0;                                                 // 0x56171b3 cmp rbx,0xF ; 0x56171b7 jbe short 0x56171D0
    rcx = rbp + 0x3110;                                                               // 0x56171b9 lea rcx,[rbp+0x3110]
    rdx = rbx;                                                                        // 0x56171c0 mov rdx,rbx
    boundary::sub_9d6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x56171c3 call 0x9D6D0
    goto L_0x56171F1;                                                                 // 0x56171c9 jmp short 0x56171F1
L_0x56171D0:
    *reinterpret_cast<uintptr_t*>(rbp + 0x3120) = rbx;                                // 0x56171d0 mov [rbp+0x3120],rbx
    rcx = rbp + 0x3110;                                                               // 0x56171d7 lea rcx,[rbp+0x3110]
    rdx = r9;                                                                         // 0x56171de mov rdx,r9
    r8 = rbx;                                                                         // 0x56171e1 mov r8,rbx
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x56171e4 call 0xEEC6DE0
    *reinterpret_cast<uint8_t*>(rbp + rbx + 0x3110) = 0;                              // 0x56171e9 mov byte ptr [rbp+rbx+0x3110],0
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x23C0);                                L_0x56171F1:
// 0x56171f1 mov rax,[rbp+0x23C0]
    *reinterpret_cast<uintptr_t*>(rbp + 0x3108) = rax;                                // 0x56171f8 mov [rbp+0x3108],rax
    r13 = *reinterpret_cast<uintptr_t*>(rbp + 0x2ED0);                                // 0x56171ff mov r13,[rbp+0x2ED0]
    if (*reinterpret_cast<uintptr_t*>(rbp + 0x2ED8) < 0x10) {                         // 0x5617206 cmp qword ptr [rbp+0x2ED8],0x10 ; 0x5617215 jb short 0x561721E
        rbx = rbp + 0x2EC0;                                                           // 0x561720e lea rbx,[rbp+0x2EC0]
    } else {
        rbx = *reinterpret_cast<uintptr_t*>(rbp + 0x2EC0);                            // 0x5617217 mov rbx,[rbp+0x2EC0]
    }
    *reinterpret_cast<uintptr_t*>(rbp + 0x3180) = 0;                                  // 0x561721e movdqa [rbp+0x3180],xmm15
    *reinterpret_cast<uintptr_t*>(rbp + 0x3190) = 0;                                  // 0x5617227 mov qword ptr [rbp+0x3190],0
    *reinterpret_cast<uintptr_t*>(rbp + 0x3198) = 0xF;                                // 0x5617232 mov qword ptr [rbp+0x3198],0xF
    if (r13 == 0) goto L_0x563E718;                                                   // 0x561723d test r13,r13 ; 0x5617240 je 0x563E718
    *reinterpret_cast<uintptr_t*>(rbp + 0x2440) = 0;                                  // 0x5617246 movdqa [rbp+0x2440],xmm15
    if (r13 < 0) goto L_0x563EA84;                                                    // 0x561724f js 0x563EA84
    rsi = 0xF;                                                                        // 0x5617255 mov esi,0xF
    r12 = rbp + 0x2440;                                                               // 0x561725a lea r12,[rbp+0x2440]
    if (r13 < 0x10) goto L_0x56172E1;                                                 // 0x5617261 cmp r13,0x10 ; 0x5617265 jb short 0x56172E1
    rdx = r13 | 0xF;                                                                  // 0x5617267 mov rdx,r13 ; or rdx,0xF
    if (rdx >= 0x17) rsi = 0x16;                                                      // 0x561726e cmp rdx,0x17 ; 0x5617272 mov esi,0x16 ; 0x5617277 cmovae rsi,rdx
    rcx = *reinterpret_cast<uintptr_t*>(0x1233E1A8);                                  // 0x561727b mov rcx,[0x1233E1A8]
    rax = *reinterpret_cast<uintptr_t*>(rcx);                                         // 0x5617282 mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);                                     // 0x5617285 mov rax,[rax+8]
    if (rdx < 0xFFF) goto L_0x56172C0;                                                // 0x5617289 cmp rdx,0xFFF ; 0x5617290 jb short 0x56172C0
    r14 = rsi + 0x28;                                                                 // 0x5617292 lea r14,[rsi+0x28]
    rdx = r14;                                                                        // 0x5617296 mov rdx,r14
    {
        uintptr_t fn = rax;
        rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x5617299 call qword ptr [0xF99FFA0]
        r12 = rax;                                                                    // 0x56172a0 mov r12,rax
    }
    if (r12 == 0) goto L_0x561814C;                                                   // 0x56172a3 test rax,rax ; 0x56172a6 je 0x561814C
    rax = r12;                                                                        // 0x56172ac mov rax,r12
    r12 = (r12 + 0x27) & ~0x1F;                                                       // 0x56172af add r12,0x27 ; 0x56172b3 and r12,0xFFFFFFFFFFFFFFE0
    *reinterpret_cast<uintptr_t*>(r12 - 8) = rax;                                     // 0x56172b7 mov [r12-8],rax
    goto L_0x56172DA;                                                                 // 0x56172bc jmp short 0x56172DA
L_0x56172C0:
    r14 = rsi + 1;                                                                    // 0x56172c0 lea r14,[rsi+1]
    rdx = r14;                                                                        // 0x56172c4 mov rdx,r14
    {
        uintptr_t fn = rax;
        rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x56172c7 call qword ptr [0xF99FFA0]
        r12 = rax;                                                                    // 0x56172ce mov r12,rax
    }
    if (r12 == 0) goto L_0x561815A;                                                   // 0x56172d1 test rax,rax ; 0x56172d4 je 0x561815A
L_0x56172DA:
    *reinterpret_cast<uintptr_t*>(rbp + 0x2440) = r12;                                // 0x56172da mov [rbp+0x2440],r12
    *reinterpret_cast<uintptr_t*>(rbp + 0x2450) = r13;                                L_0x56172E1:
// 0x56172e1 mov [rbp+0x2450],r13
    *reinterpret_cast<uintptr_t*>(rbp + 0x2458) = rsi;                                // 0x56172e8 mov [rbp+0x2458],rsi
    rcx = r12;                                                                        // 0x56172ef mov rcx,r12
    rdx = rbx;                                                                        // 0x56172f2 mov rdx,rbx
    r8 = r13;                                                                         // 0x56172f5 mov r8,r13
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x56172f8 call 0xEEC6EC0
    *reinterpret_cast<uint8_t*>(r12 + r13) = 0;                                       // 0x56172fd mov byte ptr [r12+r13],0

    // 0x5617302..0x5617355
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x3198);                                // 0x5617302 mov rax,[rbp+0x3198]
    rsi = *reinterpret_cast<uintptr_t*>(rbp + 0x3210);                                // 0x561730d mov rsi,[rbp+0x3210]
    r14 = *reinterpret_cast<uintptr_t*>(rbp + 0x3200);                                // 0x5617314 mov r14,[rbp+0x3200]
    if (rax < 0x10) goto L_0x5617355;                                                 // 0x5617309 cmp rax,0x10 ; 0x561730d jb short 0x5617355
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x3180);                                // 0x561731d mov rcx,[rbp+0x3180]
    rdx = rax + 1;                                                                    // 0x5617324 lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_0x5617350;                                               // 0x5617328 cmp rdx,0x1000 ; 0x561732f jb short 0x5617350
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);                                      // 0x5617331 mov r8,[rcx-8]
    rcx = rcx - 8 - r8;                                                               // 0x5617335/0x5617339
    if (rcx >= 0x20) goto L_0x563E938;                                                // 0x561733c cmp rcx,0x20 ; 0x5617340 jae 0x563E938
    rax = rax + 0x28;                                                                 // 0x5617346 add rax,0x28
    rdx = rax;                                                                        // 0x561734a mov rdx,rax
    rcx = r8;                                                                         // 0x561734d mov rcx,r8
L_0x5617350:
    {
        uintptr_t ret = reinterpret_cast<uintptr_t(*)(void*, void*)>(0xE935700)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x5617350 call 0xE935700
        (void)ret;
    }
L_0x5617355:
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x2440); // 0x5617355 movaps xmm0,[rbp+0x2440]
        uintptr_t v1 = *reinterpret_cast<uintptr_t*>(rbp + 0x2450);                   // 0x561735c movaps xmm1,[rbp+0x2450]
        *reinterpret_cast<uintptr_t*>(rbp + 0x2BD0) = v1;                             // 0x5617363 movaps [rbp+0x2BD0],xmm1
        *reinterpret_cast<uintptr_t*>(rbp + 0x2BC0) = v0;                             // 0x561736a movaps [rbp+0x2BC0],xmm0
    }
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C00) = *reinterpret_cast<uintptr_t*>(rbp + 0x2BC0); // 0x5617371 movaps [rbp+0x2C00],xmm0
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C10) = *reinterpret_cast<uintptr_t*>(rbp + 0x2BD0); // 0x5617378 movaps [rbp+0x2C10],xmm1
    *reinterpret_cast<uintptr_t*>(rbp + 0x2BD0) = 0;                                  // 0x561737f mov qword ptr [rbp+0x2BD0],0
    *reinterpret_cast<uintptr_t*>(rbp + 0x2BD8) = 0xF;                                // 0x561738a mov qword ptr [rbp+0x2BD8],0xF
    *reinterpret_cast<uint8_t*>(rbp + 0x2BC0) = 0;                                    // 0x5617395 mov byte ptr [rbp+0x2BC0],0
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x2EF0);                   // 0x561739c movaps xmm0,[rbp+0x2EF0]
        *reinterpret_cast<uintptr_t*>(rbp + 0x2C20) = v0;                             // 0x56173a3 movaps [rbp+0x2C20],xmm0
    }
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2F00);                                // 0x56173aa mov rax,[rbp+0x2F00]
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C30) = rax;                                // 0x56173b1 mov [rbp+0x2C30],rax
    rax = rbp + 0x2EF8;                                                               // 0x56173b8 lea rax,[rbp+0x2EF8]
    *reinterpret_cast<uintptr_t*>(rax) = 0;                                           // 0x56173bf movdqu [rax],xmm15
    *reinterpret_cast<uintptr_t*>(rax + 8) = 0;                                       // (xmm15=0)
    rax = rbp + 0x2C10;                                                               // 0x56173c4 lea rax,[rbp+0x2C10]
    *reinterpret_cast<uintptr_t*>(rax + 0x28) = 0;                                    // 0x56173cb movdqu [rax+0x28],xmm15
    *reinterpret_cast<uintptr_t*>(rax + 0x38) = 0;                                    // 0x56173d1 mov qword ptr [rax+0x38],0
    rax = *reinterpret_cast<uint8_t*>(rbp + 0x2F20);                                  // 0x56173d9 movzx eax,byte ptr [rbp+0x2F20]
    rcx = *reinterpret_cast<uint8_t*>(rbp + 0x2F50);                                  // 0x56173e0 movzx ecx,byte ptr [rbp+0x2F50]
    *reinterpret_cast<uint8_t*>(rbp + 0x2C50) = static_cast<uint8_t>(rax);            // 0x56173e7 mov [rbp+0x2C50],al
    *reinterpret_cast<uint8_t*>(rbp + 0x2C80) = 0;                                    // 0x56173ed mov byte ptr [rbp+0x2C80],0
    if (rcx != 1) goto L_0x561743E;                                                   // 0x56173f4 cmp cl,1 ; 0x56173f7 jne short 0x561743E
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2F48);                                // 0x56173f9 mov rax,[rbp+0x2F48]
    *reinterpret_cast<uintptr_t*>(rbp + 0x2F48) = 0;                                  // 0x5617400 mov qword ptr [rbp+0x2F48],0
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x2F28);                   // 0x561740b movups xmm0,[rbp+0x2F28]
        uintptr_t v1 = *reinterpret_cast<uintptr_t*>(rbp + 0x2F38);                   // 0x5617412 movups xmm1,[rbp+0x2F38]
        *reinterpret_cast<uintptr_t*>(rbp + 0x2C58) = v0;                             // 0x5617419 movups [rbp+0x2C58],xmm0
        *reinterpret_cast<uintptr_t*>(rbp + 0x2F38) = 0;                              // 0x5617420 movdqu [rbp+0x2F38],xmm15
        *reinterpret_cast<uintptr_t*>(rbp + 0x2C68) = v1;                             // 0x5617429 movups [rbp+0x2C68],xmm1
    }
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C78) = rax;                                // 0x5617430 mov [rbp+0x2C78],rax
    *reinterpret_cast<uint8_t*>(rbp + 0x2C80) = 1;                                    // 0x5617437 mov byte ptr [rbp+0x2C80],1
L_0x561743E:
    rcx = rbp + 0x3108;                                                               // 0x561743e lea rcx,[rbp+0x3108]
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rcx - 0x1B0);                    // 0x5617445 movups xmm0,[rcx-0x1B0]
        rdx = rbp + 0x2C10;                                                           // 0x561744c lea rdx,[rbp+0x2C10]
        *reinterpret_cast<uintptr_t*>(rdx + 0x78) = v0;                               // 0x5617453 movups [rdx+0x78],xmm0
    }
    {
        uintptr_t* s = reinterpret_cast<uintptr_t*>(rbp + 0x2F68);                    // 0x5617457..0x561754a
        uintptr_t* d = reinterpret_cast<uintptr_t*>(rbp + 0x2C98);
        d[0]=s[0]; d[1]=s[1]; d[2]=s[2]; d[3]=s[3]; d[4]=s[4]; d[5]=s[5]; d[6]=s[6]; d[7]=s[7];
    }
    *reinterpret_cast<uint32_t*>(rdx + 0x118) = *reinterpret_cast<uint32_t*>(rcx - 0x110); // 0x56174c7/0x56174cd
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rcx - 0x120);                    // 0x56174d3 movups xmm0,[rcx-0x120]
        *reinterpret_cast<uintptr_t*>(rdx + 0x108) = v0;                              // 0x56174da movups [rdx+0x108],xmm0
    }
    {
        uintptr_t* s = reinterpret_cast<uintptr_t*>(rbp + 0x2FFC);                    // 0x56174e1..0x561754a
        uintptr_t* d = reinterpret_cast<uintptr_t*>(rbp + 0x2D2C);
        d[0]=s[0]; d[1]=s[1]; d[2]=s[2]; d[3]=s[3]; d[4]=s[4]; d[5]=s[5]; d[6]=s[6]; d[7]=s[7];
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rcx - 0x8C);                     // 0x5617551 movups xmm0,[rcx-0x8C]
        *reinterpret_cast<uintptr_t*>(rdx + 0x19C) = v0;                              // 0x5617558 movups [rdx+0x19C],xmm0
    }
    *reinterpret_cast<uint8_t*>(rbp + 0x2E34) = 0;                                    // 0x561755f mov byte ptr [rbp+0x2E34],0

    // 0x5617566..0x56175f5
    if (*reinterpret_cast<uint8_t*>(rbp + 0x3104) != 1) goto L_0x56175FC;             // 0x5617566 cmp byte ptr [rbp+0x3104],1 ; 0x561756d jne 0x56175FC
    rax = rbp + 0x3108;                                                               // 0x5617573 lea rax,[rbp+0x3108]
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rax - 0x7C);                     // 0x561757a movups xmm0,[rax-0x7C]
        uintptr_t v1 = *reinterpret_cast<uintptr_t*>(rax - 0x6C);                     // 0x561757e movups xmm1,[rax-0x6C]
        *reinterpret_cast<uintptr_t*>(rdx + 0x1BC) = v1;                              // 0x5617582 movups [rdx+0x1BC],xmm1
        *reinterpret_cast<uintptr_t*>(rdx + 0x1AC) = v0;                              // 0x5617589 movups [rdx+0x1AC],xmm0
    }
    *reinterpret_cast<uint8_t*>(rbp + 0x2DF0) = 0;                                    // 0x5617590 mov byte ptr [rbp+0x2DF0],0
    if (*reinterpret_cast<uint8_t*>(rbp + 0x30C0) == 1) {                             // 0x5617597 cmp byte ptr [rbp+0x30C0],1 ; 0x561759e jne short 0x56175C2
        *reinterpret_cast<uint8_t*>(rbp + 0x2DDC) = *reinterpret_cast<uint8_t*>(rbp + 0x30AC); // 0x56175a0/0x56175a7
        {
            uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x30B0);               // 0x56175ad movaps xmm0,[rbp+0x30B0]
            *reinterpret_cast<uintptr_t*>(rbp + 0x2DE0) = v0;                         // 0x56175b4 movaps [rbp+0x2DE0],xmm0
        }
        *reinterpret_cast<uint8_t*>(rbp + 0x2DF0) = 1;                                // 0x56175bb mov byte ptr [rbp+0x2DF0],1
    }
    rax = rbp + 0x3108;                                                               // 0x56175c2 lea rax,[rbp+0x3108]
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rax - 0x44);                     // 0x56175c9 movups xmm0,[rax-0x44]
        uintptr_t v1 = *reinterpret_cast<uintptr_t*>(rax - 0x34);                     // 0x56175cd movups xmm1,[rax-0x34]
        uintptr_t v2 = *reinterpret_cast<uintptr_t*>(rax - 0x24);                     // 0x56175d1 movups xmm2,[rax-0x24]
        uintptr_t v3 = *reinterpret_cast<uintptr_t*>(rax - 0x16);                     // 0x56175d5 movups xmm3,[rax-0x16]
        *reinterpret_cast<uintptr_t*>(rdx + 0x212) = v3;                              // 0x56175d9 movups [rdx+0x212],xmm3
        *reinterpret_cast<uintptr_t*>(rdx + 0x204) = v2;                              // 0x56175e0 movups [rdx+0x204],xmm2
        *reinterpret_cast<uintptr_t*>(rdx + 0x1F4) = v1;                              // 0x56175e7 movups [rdx+0x1F4],xmm1
        *reinterpret_cast<uintptr_t*>(rdx + 0x1E4) = v0;                              // 0x56175ee movups [rdx+0x1E4],xmm0
    }
    *reinterpret_cast<uint8_t*>(rbp + 0x2E34) = 1;                                    // 0x56175f5 mov byte ptr [rbp+0x2E34],1
L_0x56175FC:
// Out-of-chunk jump targets (control leaves this chunk; labels anchor the gotos above).
L_0x563E938:
L_0x563EAA8:
L_0x56181CD:
L_0x561816B:
L_0x563E718:
L_0x563EA84:
L_0x561814C:
L_0x561815A:
L_0x56122CC:
L_0x5612556:

    s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi;
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
}

} // namespace passes
} // namespace native

// Verbatim log of every call instruction in [0x561605c, 0x56175fc) (rdis dis output, two spaces after address):
#if 0
0x56160da  call 0x76A8A0
0x56165ae  call qword ptr [0xF99FFA0]
0x56165db  call qword ptr [0xF99FFA0]
0x5616727  call 0x5693680
0x561676d  call 0xE935700
0x56167af  call qword ptr [0xF99FFA0]
0x5616800  call 0xE935700
0x5616850  call 0x655CEA0
0x5616895  call 0xE935700
0x56168f7  call 0xE935700
0x561693c  call 0xE935700
0x5616961  call qword ptr [0xF99FFA0]
0x56169b2  call 0xE935700
0x5616a03  call 0x655CEA0
0x5616a48  call 0xE935700
0x5616aaa  call 0xE935700
0x5616aef  call 0xE935700
0x5616b4f  call 0x9BC830
0x5616b5d  call 0x9BC830
0x5616baf  call 0xE935700
0x5616bf1  call qword ptr [0xF99FFA0]
0x5616cc3  call qword ptr [0xF99FFA0]
0x5616cee  call qword ptr [0xF99FFA0]
0x5616d38  call 0x5694510
0x5616d70  call 0x76A8A0
0x5616dd6  call 0x655CEA0
0x5616eea  call 0xA78940
0x5616f1f  call qword ptr [0xF99FFA0]
0x5616f38  call qword ptr [0xF99FFA0]
0x5616f69  call 0xEEC6DE0
0x56171c3  call 0x9D6D0
0x56171e4  call 0xEEC6DE0
0x5617299  call qword ptr [0xF99FFA0]
0x56172c7  call qword ptr [0xF99FFA0]
0x56172f8  call 0xEEC6EC0
0x5617350  call 0xE935700
#endif






