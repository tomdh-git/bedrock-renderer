// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x5614a5c..0x561605c
#include "client/features/render/native/passes/sub_55f1450_c24.h"

#include "client/features/render/native/Lift.h"

namespace native {
namespace passes {

// Chunk 24/54 of sub_55f1450 (VV frame-graph builder), range 0x5614a5c..0x561605c.
// Live-in: full register file in ChunkState_55f1450_c24; memory is addressed through the
// rbp frame base (rbp = rsp + 0x80, frame size 0x3398; prologue 0x55f1450..0x55f14cd).
// Every instruction of the range is cited with // 0xA..0xB and translated below.

// The exe's `call qword ptr [0xF99FFA0]` is the compiler's guard dispatch (`jmp rax`):
// the real callee is the function pointer the listing has in RAX at that instruction,
// so each such site below calls that RAX value directly with its real arguments.

static inline void sub_55f1450_chunk_c24(ChunkState_55f1450_c24& s) {
    uintptr_t rbx = s.rbx, rbp = s.rbp, rdi = s.rdi, rsi = s.rsi;
    uintptr_t r12 = s.r12, r13 = s.r13, r14 = s.r14, r15 = s.r15;
    uintptr_t rax = s.rax, rcx = s.rcx, rdx = s.rdx, r8 = s.r8, r9 = s.r9, r10 = s.r10;
    (void)rbx;(void)rbp;(void)rdi;(void)rsi;(void)r12;(void)r13;(void)r14;(void)r15;
    (void)rax;(void)rcx;(void)rdx;(void)r8;(void)r9;(void)r10;
    uint8_t dl5;                                          // setne result scratch
    uintptr_t xmm11_lo, xmm11_hi;                         // [rbp+0x27A0] copy

    // 0x5614a5c..0x5614adf
    *reinterpret_cast<uintptr_t*>(rbp + 0x2E60) = 0;                                  // 0x5614a5c mov qword ptr [rbp+0x2E60],0
    {
        uintptr_t* a = reinterpret_cast<uintptr_t*>(rbp + 0x3110);                    // 0x5614a67 lea rax,[rbp+0x3110]
        uintptr_t v0 = a[0];                                                          // 0x5614a6e movupd xmm0,[rax]
        uintptr_t v1 = a[1];                                                          // 0x5614a72 movups xmm1,[rax+0x10]
        uintptr_t* d = reinterpret_cast<uintptr_t*>(rdx + 0x230);
        d[0] = v0; d[1] = v1;                                                         // 0x5614a76/0x5614a7d store
    }
    *reinterpret_cast<uintptr_t*>(rbp + 0x3120) = 0;                                  // 0x5614a85 mov qword ptr [rbp+0x3120],0
    *reinterpret_cast<uintptr_t*>(rbp + 0x3128) = 0xF;                                // 0x5614a90 mov qword ptr [rbp+0x3128],0xF
    *reinterpret_cast<uint8_t*>(rbp + 0x3110) = 0;                                    // 0x5614a9b mov byte ptr [rbp+0x3110],0
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x3108);                                // 0x5614aa2 mov rax,[rbp+0x3108]
    *reinterpret_cast<uintptr_t*>(rbp + 0x2E38) = rax;                                // 0x5614aa9 mov [rbp+0x2E38],rax
    rax = 0xF25B880;                                                                  // 0x5614ab0 lea rax,[0xF25B880]
    *reinterpret_cast<uintptr_t*>(rbp + 0x2E68) = rax;                                // 0x5614ab7 mov [rbp+0x2E68],rax
    rax = rbp + 0x2E68;                                                               // 0x5614abe lea rax,[rbp+0x2E68]
    *reinterpret_cast<uintptr_t*>(rbp + 0x2EA0) = rax;                                // 0x5614ac5 mov [rbp+0x2EA0],rax
    rcx = rbp + 0x31C0;                                                               // 0x5614acc lea rcx,[rbp+0x31C0]
    rdx = rbp + 0x2EC0;                                                               // 0x5614ad3 lea rdx,[rbp+0x2EC0]
    boundary::sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x5614ada call 0x76A8A0

    // 0x5614adf..0x5614b3d
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x31C0);                                // 0x5614adf nop ; 0x5614ae0 mov rax,[rbp+0x31C0]
    rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x31C8);                                // 0x5614ae7 mov rdx,[rbp+0x31C8]
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x31E0);                                // 0x5614aee mov rcx,[rbp+0x31E0]
    *reinterpret_cast<uintptr_t*>(rbp + 0x31E0) = 0xF;                                // 0x5614af5 mov qword ptr [rbp+0x31E0],0xF
    *reinterpret_cast<uint8_t*>(rbp + 0x31C8) = 0;                                    // 0x5614b00 mov byte ptr [rbp+0x31C8],0
    *reinterpret_cast<uintptr_t*>(rbp + 0x31A8) = 0;                                  // 0x5614b07 mov qword ptr [rbp+0x31A8],0
    *reinterpret_cast<uintptr_t*>(rbp + 0x3188) = rdx;                                // 0x5614b12 mov [rbp+0x3188],rdx
    *reinterpret_cast<uintptr_t*>(rbp + 0x3180) = rax;                                // 0x5614b19 mov [rbp+0x3180],rax
    *reinterpret_cast<uintptr_t*>(rbp + 0x3198) = 0;                                  // 0x5614b20 mov qword ptr [rbp+0x3198],0
    *reinterpret_cast<uintptr_t*>(rbp + 0x31A0) = 0xF;                                // 0x5614b2b mov qword ptr [rbp+0x31A0],0xF
    *reinterpret_cast<uint8_t*>(rbp + 0x3188) = 0;                                    // 0x5614b36 mov byte ptr [rbp+0x3188],0

    // 0x5614b3d..0x5614b73
    {
        uintptr_t* a = reinterpret_cast<uintptr_t*>(rbp + 0x1E20);                    // 0x5614b3d movups xmm0,[rbp+0x1E20]
        uintptr_t* b = reinterpret_cast<uintptr_t*>(rbp + 0x1E30);                    // 0x5614b44 movups xmm1,[rbp+0x1E30]
        uintptr_t* c = reinterpret_cast<uintptr_t*>(rbp + 0x1E40);                    // 0x5614b4b movups xmm2,[rbp+0x1E40]
        r9 = rbp + 0x24E8;                                                            // 0x5614b52 lea r9,[rbp+0x24E8]
        uintptr_t* d = reinterpret_cast<uintptr_t*>(r9 - 0x78);
        d[0] = c[0]; d[1] = c[1];                                                     // 0x5614b59 movups [r9-0x58],xmm2
        d[2] = b[0]; d[3] = b[1];                                                     // 0x5614b5e movups [r9-0x68],xmm1
        d[4] = a[0]; d[5] = a[1];                                                     // 0x5614b63 movups [r9-0x78],xmm0
    }
    r8 = *reinterpret_cast<uintptr_t*>(rbp + 0x2610);                                 // 0x5614b68 mov r8,[rbp+0x2610]
    *reinterpret_cast<uintptr_t*>(r9 - 0x28) = r8;                                    // 0x5614b6f mov [r9-0x28],r8
    {
        uintptr_t* a = reinterpret_cast<uintptr_t*>(rbp + 0x25F0);                    // 0x5614b73 movaps xmm0,[rbp+0x25F0]
        uintptr_t* b = reinterpret_cast<uintptr_t*>(rbp + 0x2600);                    // 0x5614b7a movaps xmm1,[rbp+0x2600]
        uintptr_t* d = reinterpret_cast<uintptr_t*>(r9 - 0x78);
        d[0] = a[0]; d[1] = a[1]; d[2] = b[0]; d[3] = b[1];                           // 0x5614b81..0x5614b86
    }
    *reinterpret_cast<uint8_t*>(rbp + 0x24C8) = 1;                                    // 0x5614b8b mov byte ptr [rbp+0x24C8],1

    // 0x5614b92..0x5614bb6
    {
        uintptr_t* a = reinterpret_cast<uintptr_t*>(rbp + 0x2290);                    // 0x5614b92 movups xmm0,[rbp+0x2290]
        uintptr_t* b = reinterpret_cast<uintptr_t*>(rbp + 0x22A0);                    // 0x5614b99 movups xmm1,[rbp+0x22A0]
        uintptr_t* c = reinterpret_cast<uintptr_t*>(rbp + 0x22B0);                    // 0x5614ba0 movups xmm2,[rbp+0x22B0]
        uintptr_t* d = reinterpret_cast<uintptr_t*>(r9 + 8);
        d[0] = c[0]; d[1] = c[1];                                                     // 0x5614ba7 movups [r9+8],xmm2
        d[-1] = b[0]; d[-2] = b[1];                                                   // 0x5614bac movups [r9-8],xmm1
        d[-2] = a[0]; d[-1] = a[1];                                                   // 0x5614bb1 movups [r9-0x18],xmm0
    }

    // 0x5614bb6..0x5614bf9
    {
        uintptr_t* a = reinterpret_cast<uintptr_t*>(rbp + 0x20D0);                    // 0x5614bb6 movaps xmm0,[rbp+0x20D0]
        uintptr_t* b = reinterpret_cast<uintptr_t*>(rbp + 0x20E0);                    // 0x5614bbd movaps xmm1,[rbp+0x20E0]
        uintptr_t* c = reinterpret_cast<uintptr_t*>(rbp + 0x20F0);                    // 0x5614bc4 movaps xmm2,[rbp+0x20F0]
        uintptr_t* d = reinterpret_cast<uintptr_t*>(r9 + 0x18);
        d[0] = a[0]; d[1] = a[1]; d[2] = b[0]; d[3] = b[1]; d[4] = c[0]; d[5] = c[1];  // 0x5614bcb..0x5614bd5
    }
    {
        uintptr_t* a = reinterpret_cast<uintptr_t*>(rbp + 0x2080);                    // 0x5614bda movups xmm0,[rbp+0x2080]
        uintptr_t* b = reinterpret_cast<uintptr_t*>(rbp + 0x2090);                    // 0x5614be1 movups xmm1,[rbp+0x2090]
        uintptr_t* c = reinterpret_cast<uintptr_t*>(rbp + 0x20A0);                    // 0x5614be8 movups xmm2,[rbp+0x20A0]
        uintptr_t* d = reinterpret_cast<uintptr_t*>(r9 + 0x48);
        d[0] = a[0]; d[1] = a[1]; d[2] = b[0]; d[3] = b[1]; d[4] = c[0]; d[5] = c[1];  // 0x5614bef..0x5614bf9
    }
    r10 = rbp + 0x1F28;                                                               // 0x5614bfe lea r10,[rbp+0x1F28]
    r8 = *reinterpret_cast<uintptr_t*>(r10 + 0x10);                                   // 0x5614c05 mov r8,[r10+0x10]
    *reinterpret_cast<uintptr_t*>(r9 + 0x88) = r8;                                    // 0x5614c09 mov [r9+0x88],r8
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(r10);                            // 0x5614c10 movups xmm0,[r10]
        *reinterpret_cast<uintptr_t*>(r9 + 0x78) = v0;                                // 0x5614c14 movups [r9+0x78],xmm0
    }
    r8 = *reinterpret_cast<uintptr_t*>(rbp + 0x1F20);                                 // 0x5614c19 mov r8,[rbp+0x1F20]
    *reinterpret_cast<uintptr_t*>(r9 + 0xA0) = r8;                                    // 0x5614c20 mov [r9+0xA0],r8
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x1F10);                   // 0x5614c27 movups xmm0,[rbp+0x1F10]
        *reinterpret_cast<uintptr_t*>(r9 + 0x90) = v0;                                // 0x5614c2e movups [r9+0x90],xmm0
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x2770);                   // 0x5614c36 movups xmm0,[rbp+0x2770]
        *reinterpret_cast<uintptr_t*>(r9 + 0xA8) = v0;                                // 0x5614c3d movups [r9+0xA8],xmm0
    }
    r8 = *reinterpret_cast<uintptr_t*>(rbp + 0x2630);                                 // 0x5614c45 mov r8,[rbp+0x2630]
    *reinterpret_cast<uintptr_t*>(r9 + 0xC8) = r8;                                    // 0x5614c4c mov [r9+0xC8],r8
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x2620);                   // 0x5614c53 movups xmm0,[rbp+0x2620]
        *reinterpret_cast<uintptr_t*>(r9 + 0xB8) = v0;                                // 0x5614c5a movups [r9+0xB8],xmm0
    }
    *reinterpret_cast<uintptr_t*>(rbp + 0x2468) = 0;                                  // 0x5614c62 mov qword ptr [rbp+0x2468],0
    *reinterpret_cast<uintptr_t*>(rbp + 0x2448) = rdx;                                // 0x5614c6d mov [rbp+0x2448],rdx
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x31D0);                   // 0x5614c74 movups xmm0,[rbp+0x31D0]
        *reinterpret_cast<uintptr_t*>(rbp + 0x2450) = v0;                             // 0x5614c94 movups [rbp+0x2450],xmm0
    }
    rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x31D0);                                // 0x5614c7b mov rdx,[rbp+0x31D0]
    *reinterpret_cast<uintptr_t*>(rbp + 0x31D8) = 0;                                  // 0x5614c82 mov qword ptr [rbp+0x31D8],0
    *reinterpret_cast<uintptr_t*>(rbp + 0x3190) = rdx;                                // 0x5614c8d mov [rbp+0x3190],rdx
    *reinterpret_cast<uintptr_t*>(rbp + 0x2460) = rcx;                                // 0x5614c9b mov [rbp+0x2460],rcx
    *reinterpret_cast<uintptr_t*>(rbp + 0x2440) = rax;                                // 0x5614ca2 mov [rbp+0x2440],rax
    {
        uintptr_t* a = reinterpret_cast<uintptr_t*>(rbp + 0x2C00);                    // 0x5614ca9 movaps xmm0,[rbp+0x2C00]
        uintptr_t* b = reinterpret_cast<uintptr_t*>(rbp + 0x2C10);                    // 0x5614cb0 movaps xmm1,[rbp+0x2C10]
        *reinterpret_cast<uintptr_t*>(rbp + 0x27A0) = a[0];                           // 0x5614cb7 movaps [rbp+0x27A0],xmm0
        *reinterpret_cast<uintptr_t*>(rbp + 0x27B0) = b[0];                           // 0x5614cbe movaps [rbp+0x27B0],xmm1
    }
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C10) = 0;                                  // 0x5614cc5 mov qword ptr [rbp+0x2C10],0
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C18) = 0xF;                                // 0x5614cd0 mov qword ptr [rbp+0x2C18],0xF
    *reinterpret_cast<uint8_t*>(rbp + 0x2C00) = 0;                                    // 0x5614cdb mov byte ptr [rbp+0x2C00],0
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x2C20);                   // 0x5614ce2 movaps xmm0,[rbp+0x2C20]
        *reinterpret_cast<uintptr_t*>(rbp + 0x27C0) = v0;                             // 0x5614ce9 movaps [rbp+0x27C0],xmm0
    }
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2C30);                                // 0x5614cf0 mov rax,[rbp+0x2C30]
    *reinterpret_cast<uintptr_t*>(rbp + 0x27D0) = rax;                                // 0x5614cf7 mov [rbp+0x27D0],rax
    rax = rbp + 0x2C28;                                                               // 0x5614cfe lea rax,[rbp+0x2C28]
    *reinterpret_cast<uintptr_t*>(rax) = 0;                                           // 0x5614d05 movdqu [rax],xmm15
    rax = rbp + 0x2888;                                                               // 0x5614d0a lea rax,[rbp+0x2888]
    *reinterpret_cast<uintptr_t*>(rax - 0xB0) = 0;                                    // 0x5614d11 movdqu [rax-0xB0],xmm15
    *reinterpret_cast<uintptr_t*>(rax - 0xA0) = 0;                                    // 0x5614d1a mov qword ptr [rax-0xA0],0
    rax = *reinterpret_cast<uint8_t*>(rbp + 0x2C50);                                  // 0x5614d25 movzx eax,byte ptr [rbp+0x2C50]
    rcx = *reinterpret_cast<uint8_t*>(rbp + 0x2C80);                                  // 0x5614d2c movzx ecx,byte ptr [rbp+0x2C80]
    *reinterpret_cast<uint8_t*>(rbp + 0x27F0) = static_cast<uint8_t>(rax);            // 0x5614d33 mov [rbp+0x27F0],al
    *reinterpret_cast<uint8_t*>(rbp + 0x2820) = 0;                                    // 0x5614d39 mov byte ptr [rbp+0x2820],0
    if (rcx != 1) goto L_0x5614D8A;                                                   // 0x5614d40 cmp cl,1 ; 0x5614d43 jne short 0x5614D8A
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2C78);                                // 0x5614d45 mov rax,[rbp+0x2C78]
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C78) = 0;                                  // 0x5614d4c mov qword ptr [rbp+0x2C78],0
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x2C58);                   // 0x5614d57 movups xmm0,[rbp+0x2C58]
        uintptr_t v1 = *reinterpret_cast<uintptr_t*>(rbp + 0x2C68);                   // 0x5614d5e movups xmm1,[rbp+0x2C68]
        *reinterpret_cast<uintptr_t*>(rbp + 0x27F8) = v0;                             // 0x5614d65 movups [rbp+0x27F8],xmm0
        *reinterpret_cast<uintptr_t*>(rbp + 0x2C68) = 0;                              // 0x5614d6c movdqu [rbp+0x2C68],xmm15
        *reinterpret_cast<uintptr_t*>(rbp + 0x2808) = v1;                             // 0x5614d75 movups [rbp+0x2808],xmm1
    }
    *reinterpret_cast<uintptr_t*>(rbp + 0x2818) = rax;                                // 0x5614d7c mov [rbp+0x2818],rax
    *reinterpret_cast<uint8_t*>(rbp + 0x2820) = 1;                                    // 0x5614d83 mov byte ptr [rbp+0x2820],1
L_0x5614D8A:
    rdx = rbp + 0x2C10;                                                               // 0x5614d8a lea rdx,[rbp+0x2C10]
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rdx + 0x78);                     // 0x5614d91 movups xmm0,[rdx+0x78]
        rcx = rbp + 0x2888;                                                           // 0x5614d95 lea rcx,[rbp+0x2888]
        *reinterpret_cast<uintptr_t*>(rcx - 0x60) = v0;                               // 0x5614d9c movups [rcx-0x60],xmm0
    }
    {
        uintptr_t* a = reinterpret_cast<uintptr_t*>(rbp + 0x2C98);                    // 0x5614da0..0x5614db5
        uintptr_t* d = reinterpret_cast<uintptr_t*>(rbp + 0x2838);
        d[0]=a[0]; d[1]=a[1]; d[2]=a[2]; d[3]=a[3];                                   // 0x5614dbc..0x5614dc3
        d[4]=a[4]; d[5]=a[5]; d[6]=a[6]; d[7]=a[7];                                   // 0x5614dca..0x5614dd1
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x2CD8);                   // 0x5614dd8 movups xmm0,[rbp+0x2CD8]
        *reinterpret_cast<uintptr_t*>(rbp + 0x2878) = v0;                             // 0x5614ddf movups [rbp+0x2878],xmm0
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x2CE8);                   // 0x5614de6 movups xmm0,[rbp+0x2CE8]
        *reinterpret_cast<uintptr_t*>(rbp + 0x2888) = v0;                             // 0x5614ded movups [rbp+0x2888],xmm0
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x2CF8);                   // 0x5614df4 movups xmm0,[rbp+0x2CF8]
        *reinterpret_cast<uintptr_t*>(rbp + 0x2898) = v0;                             // 0x5614dfb movups [rbp+0x2898],xmm0
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x2D08);                   // 0x5614e02 movups xmm0,[rbp+0x2D08]
        *reinterpret_cast<uintptr_t*>(rbp + 0x28A8) = v0;                             // 0x5614e09 movups [rbp+0x28A8],xmm0
    }
    uint32_t eax32 = *reinterpret_cast<uint32_t*>(rdx + 0x118);                       // 0x5614e10 mov eax,[rdx+0x118]
    *reinterpret_cast<uint32_t*>(rcx + 0x40) = eax32;                                 // 0x5614e16 mov [rcx+0x40],eax
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rdx + 0x108);                    // 0x5614e19 movups xmm0,[rdx+0x108]
        *reinterpret_cast<uintptr_t*>(rcx + 0x30) = v0;                               // 0x5614e20 movups [rcx+0x30],xmm0
    }
    {
        uintptr_t* a = reinterpret_cast<uintptr_t*>(rbp + 0x2D2C);                    // 0x5614e24..0x5614e32
        uintptr_t* d = reinterpret_cast<uintptr_t*>(rbp + 0x28CC);
        d[0]=a[0]; d[1]=a[1];                                                         // 0x5614e32/0x5614e39
    }
    {
        uintptr_t* a = reinterpret_cast<uintptr_t*>(rbp + 0x2D4C);                    // 0x5614e40..0x5614e47
        uintptr_t* d = reinterpret_cast<uintptr_t*>(rbp + 0x28EC);
        d[0]=a[0]; d[1]=a[1];                                                         // 0x5614e47/0x5614e4e
    }
    {
        uintptr_t* a = reinterpret_cast<uintptr_t*>(rbp + 0x2D5C);                    // 0x5614e4e..0x5614e55
        uintptr_t* d = reinterpret_cast<uintptr_t*>(rbp + 0x28FC);
        d[0]=a[0]; d[1]=a[1];                                                         // 0x5614e55/0x5614e5c
    }
    {
        uintptr_t* a = reinterpret_cast<uintptr_t*>(rbp + 0x2D6C);                    // 0x5614e5c..0x5614e63
        uintptr_t* d = reinterpret_cast<uintptr_t*>(rbp + 0x290C);
        d[0]=a[0]; d[1]=a[1];                                                         // 0x5614e63/0x5614e6a
    }
    {
        uintptr_t* a = reinterpret_cast<uintptr_t*>(rbp + 0x2D7C);                    // 0x5614e6a..0x5614e71
        uintptr_t* d = reinterpret_cast<uintptr_t*>(rbp + 0x291C);
        d[0]=a[0]; d[1]=a[1];                                                         // 0x5614e71/0x5614e78
    }
    {
        uintptr_t* a = reinterpret_cast<uintptr_t*>(rbp + 0x2D8C);                    // 0x5614e78..0x5614e7f
        uintptr_t* d = reinterpret_cast<uintptr_t*>(rbp + 0x292C);
        d[0]=a[0]; d[1]=a[1];                                                         // 0x5614e7f/0x5614e86
    }
    {
        uintptr_t* a = reinterpret_cast<uintptr_t*>(rbp + 0x2D9C);                    // 0x5614e86..0x5614e8d
        uintptr_t* d = reinterpret_cast<uintptr_t*>(rbp + 0x293C);
        d[0]=a[0]; d[1]=a[1];                                                         // 0x5614e8d/0x5614e94
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rdx + 0x19C);                    // 0x5614e94 movups xmm0,[rdx+0x19C]
        *reinterpret_cast<uintptr_t*>(rcx + 0xC4) = v0;                               // 0x5614e9b movups [rcx+0xC4],xmm0
    }
    *reinterpret_cast<uint8_t*>(rbp + 0x29D4) = 0;                                    // 0x5614ea2 mov byte ptr [rbp+0x29D4],0
    if (*reinterpret_cast<uint8_t*>(rbp + 0x2E34) != 1) goto L_0x5614F43;             // 0x5614ea9 cmp byte ptr [rbp+0x2E34],1 ; 0x5614eb0 jne 0x5614F43
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rdx + 0x1AC);                    // 0x5614eb6 movups xmm0,[rdx+0x1AC]
        uintptr_t v1 = *reinterpret_cast<uintptr_t*>(rdx + 0x1BC);                    // 0x5614ebd movups xmm1,[rdx+0x1BC]
        *reinterpret_cast<uintptr_t*>(rcx + 0xD4) = v0;                               // 0x5614ecb movups [rcx+0xD4],xmm0
        *reinterpret_cast<uintptr_t*>(rcx + 0xE4) = v1;                               // 0x5614ec4 movups [rcx+0xE4],xmm1
    }
    *reinterpret_cast<uint8_t*>(rbp + 0x2990) = 0;                                    // 0x5614ed2 mov byte ptr [rbp+0x2990],0
    if (*reinterpret_cast<uint8_t*>(rbp + 0x2DF0) == 1) {                             // 0x5614ed9 cmp byte ptr [rbp+0x2DF0],1 ; 0x5614ee0 jne short 0x5614F04
        *reinterpret_cast<uint8_t*>(rbp + 0x297C) = *reinterpret_cast<uint8_t*>(rbp + 0x2DDC); // 0x5614ee2/0x5614ee9
        {
            uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x2DE0);               // 0x5614eef movaps xmm0,[rbp+0x2DE0]
            *reinterpret_cast<uintptr_t*>(rbp + 0x2980) = v0;                         // 0x5614ef6 movaps [rbp+0x2980],xmm0
        }
        *reinterpret_cast<uint8_t*>(rbp + 0x2990) = 1;                                // 0x5614efd mov byte ptr [rbp+0x2990],1
    }
L_0x5614F04:
    {
        uintptr_t* a = reinterpret_cast<uintptr_t*>(rdx + 0x1E4);                     // 0x5614f04..0x5614f19
        uintptr_t* d = reinterpret_cast<uintptr_t*>(rcx + 0x10C);
        d[0]=a[3]; d[1]=a[2]; d[2]=a[1]; d[3]=a[0];                                   // 0x5614f20/0x5614f27/0x5614f2e/0x5614f35
    }
    *reinterpret_cast<uint8_t*>(rbp + 0x29D4) = 1;                                    // 0x5614f3c mov byte ptr [rbp+0x29D4],1
L_0x5614F43:
    *reinterpret_cast<uintptr_t*>(rbp + 0x2A00) = 0;                                  // 0x5614f43 mov qword ptr [rbp+0x2A00],0
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rdx + 0x230);                    // 0x5614f4e movups xmm0,[rdx+0x230]
        uintptr_t v1 = *reinterpret_cast<uintptr_t*>(rdx + 0x240);                    // 0x5614f55 movups xmm1,[rdx+0x240]
        *reinterpret_cast<uintptr_t*>(rcx + 0x158) = v0;                              // 0x5614f63 movups [rcx+0x158],xmm0
        *reinterpret_cast<uintptr_t*>(rcx + 0x168) = v1;                              // 0x5614f5c movups [rcx+0x168],xmm1
    }
    *reinterpret_cast<uintptr_t*>(rbp + 0x2E50) = 0;                                  // 0x5614f6a mov qword ptr [rbp+0x2E50],0
    *reinterpret_cast<uintptr_t*>(rbp + 0x2E58) = 0xF;                                // 0x5614f75 mov qword ptr [rbp+0x2E58],0xF
    *reinterpret_cast<uint8_t*>(rbp + 0x2E40) = 0;                                    // 0x5614f80 mov byte ptr [rbp+0x2E40],0
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2E38);                                // 0x5614f87 mov rax,[rbp+0x2E38]
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x2EA0);                                // 0x5614f8e mov rcx,[rbp+0x2EA0]
    *reinterpret_cast<uintptr_t*>(rbp + 0x29D8) = rax;                                // 0x5614f95 mov [rbp+0x29D8],rax
    *reinterpret_cast<uintptr_t*>(rbp + 0x2A40) = 0;                                  // 0x5614f9c mov qword ptr [rbp+0x2A40],0
    if (rcx == 0) goto L_0x561501C;                                                   // 0x5614fa7 test rcx,rcx ; 0x5614faa je short 0x561501C
    rax = rbp + 0x2E68;                                                               // 0x5614fac lea rax,[rbp+0x2E68]
    if (rcx == rax) goto L_0x5614FD0;                                                 // 0x5614fb3 cmp rcx,rax ; 0x5614fb6 je short 0x5614FD0
    *reinterpret_cast<uintptr_t*>(rbp + 0x2A40) = rcx;                                // 0x5614fb8 mov [rbp+0x2A40],rcx
    goto L_0x5615011;                                                                 // 0x5614fbf jmp short 0x5615011
L_0x5614FD0:
    rax = *reinterpret_cast<uintptr_t*>(rcx);                                         // 0x5614fd0 mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);                                     // 0x5614fd3 mov rax,[rax+8]
    rdx = rbp + 0x2A08;                                                               // 0x5614fd7 lea rdx,[rbp+0x2A08]
    {
        using QueryFn = uintptr_t(*)(void*, void*);
        uintptr_t ret = reinterpret_cast<QueryFn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x5614fde call qword ptr [0xF99FFA0] (target = rax)
        *reinterpret_cast<uintptr_t*>(rbp + 0x2A40) = ret;                            // 0x5614fe4 mov [rbp+0x2A40],rax
    }
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x2EA0);                                // 0x5614feb mov rcx,[rbp+0x2EA0]
    if (rcx == 0) goto L_0x561501C;                                                   // 0x5614ff2 test rcx,rcx ; 0x5614ff5 je short 0x561501C
    rax = rbp + 0x2E68;                                                               // 0x5614ff7 lea rax,[rbp+0x2E68]
    dl5 = (uint8_t)(rcx != rax ? 1 : 0);                                              // 0x5614ffe cmp rcx,rax ; 0x5615001 setne dl
    rdx = (rdx & ~static_cast<uintptr_t>(0xFF)) | dl5;                                // 0x5615001 setne dl (low byte of rdx)
    rax = *reinterpret_cast<uintptr_t*>(rcx);                                         // 0x5615004 mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x20);                                  // 0x5615007 mov rax,[rax+0x20]
    {
        using DeleteFn = uintptr_t(*)(void*, uintptr_t);
        uintptr_t ret = reinterpret_cast<DeleteFn>(rax)(reinterpret_cast<void*>(rcx), rdx); // 0x561500b call qword ptr [0xF99FFA0] (target = rax)
        (void)ret;
    }
L_0x5615011:
    *reinterpret_cast<uintptr_t*>(rbp + 0x2EA0) = 0;                                  // 0x5615011 mov qword ptr [rbp+0x2EA0],0
L_0x561501C:
    *reinterpret_cast<uintptr_t*>(rbp + 0x2A70) = 0;                                  // 0x561501c mov qword ptr [rbp+0x2A70],0
    rdx = rbp + 0x24E8;                                                               // 0x5615027 lea rdx,[rbp+0x24E8]
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rdx - 0xA0);                     // 0x561502e movups xmm0,[rdx-0xA0]
        uintptr_t v1 = *reinterpret_cast<uintptr_t*>(rdx - 0x90);                     // 0x5615035 movups xmm1,[rdx-0x90]
        uintptr_t* a = reinterpret_cast<uintptr_t*>(rbp + 0x2A50);                    // 0x561503c lea rax,[rbp+0x2A50]
        a[0] = v0; a[1] = v1;                                                         // 0x5615043/0x5615047
    }
    *reinterpret_cast<uintptr_t*>(rbp + 0x2458) = 0;                                  // 0x561504a mov qword ptr [rbp+0x2458],0
    *reinterpret_cast<uintptr_t*>(rbp + 0x2460) = 0xF;                                // 0x5615055 mov qword ptr [rbp+0x2460],0xF
    *reinterpret_cast<uint8_t*>(rbp + 0x2448) = 0;                                    // 0x5615060 mov byte ptr [rbp+0x2448],0
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2440);                                // 0x5615067 mov rax,[rbp+0x2440]
    *reinterpret_cast<uintptr_t*>(rbp + 0x2A48) = rax;                                // 0x561506e mov [rbp+0x2A48],rax
    {
        uintptr_t* s = reinterpret_cast<uintptr_t*>(rdx - 0x78);                      // 0x5615075 movups xmm0,[rdx-0x78]..[rdx-0x58]
        uintptr_t* d = reinterpret_cast<uintptr_t*>(rbp + 0x2A78);                    // 0x5615081 lea rax,[rbp+0x2A78]
        d[0]=s[0]; d[1]=s[1]; d[2]=s[2];                                              // 0x5615088/0x561508c/0x5615090
    }
    {
        uintptr_t* s = reinterpret_cast<uintptr_t*>(rdx - 0x48);                      // 0x5615093..0x561509f
        uintptr_t* d = reinterpret_cast<uintptr_t*>(rbp + 0x2AA8);
        d[0]=s[0]; d[1]=s[1]; d[2]=s[2];                                              // 0x56150a6/0x56150aa/0x56150ae
    }
    {
        uintptr_t* s = reinterpret_cast<uintptr_t*>(rdx - 0x18);                      // 0x56150b1..0x56150bd
        uintptr_t* d = reinterpret_cast<uintptr_t*>(rbp + 0x2AD8);
        d[0]=s[0]; d[1]=s[1]; d[2]=s[2];                                              // 0x56150c4/0x56150c8/0x56150cc
    }
    {
        uintptr_t* s = reinterpret_cast<uintptr_t*>(rdx + 0x18);                      // 0x56150cf..0x56150db
        uintptr_t* d = reinterpret_cast<uintptr_t*>(rbp + 0x2B08);
        d[0]=s[0]; d[1]=s[1]; d[2]=s[2];                                              // 0x56150e2/0x56150e6/0x56150ea
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rdx + 0x48);                     // 0x56150ed movups xmm0,[rdx+0x48]
        uintptr_t v1 = *reinterpret_cast<uintptr_t*>(rdx + 0x58);                     // 0x56150f1 movups xmm1,[rdx+0x58]
        uintptr_t v2 = *reinterpret_cast<uintptr_t*>(rdx + 0x68);                     // 0x56150f5 movups xmm2,[rdx+0x68]
        rcx = rbp + 0x2888;                                                           // 0x56150f9 lea rcx,[rbp+0x2888]
        *reinterpret_cast<uintptr_t*>(rcx + 0x2D0) = v2;                              // 0x5615100 movups [rcx+0x2D0],xmm2
        *reinterpret_cast<uintptr_t*>(rcx + 0x2C0) = v1;                              // 0x5615107 movups [rcx+0x2C0],xmm1
        *reinterpret_cast<uintptr_t*>(rcx + 0x2B0) = v0;                              // 0x561510e movups [rcx+0x2B0],xmm0
    }
    rax = *reinterpret_cast<uintptr_t*>(rdx + 0x88);                                  // 0x5615115 mov rax,[rdx+0x88]
    *reinterpret_cast<uintptr_t*>(rcx + 0x2F0) = rax;                                 // 0x561511c mov [rcx+0x2F0],rax
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rdx + 0x78);                     // 0x5615123 movups xmm0,[rdx+0x78]
        *reinterpret_cast<uintptr_t*>(rcx + 0x2E0) = v0;                              // 0x5615127 movups [rcx+0x2E0],xmm0
    }
    rax = *reinterpret_cast<uintptr_t*>(rdx + 0xA0);                                  // 0x561512e mov rax,[rdx+0xA0]
    *reinterpret_cast<uintptr_t*>(rcx + 0x308) = rax;                                 // 0x5615135 mov [rcx+0x308],rax
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rdx + 0x90);                     // 0x561513c movups xmm0,[rdx+0x90]
        *reinterpret_cast<uintptr_t*>(rcx + 0x2F8) = v0;                              // 0x5615143 movups [rcx+0x2F8],xmm0
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rdx + 0xA8);                     // 0x561514a movups xmm0,[rdx+0xA8]
        *reinterpret_cast<uintptr_t*>(rcx + 0x310) = v0;                              // 0x5615151 movups [rcx+0x310],xmm0
    }
    rax = *reinterpret_cast<uintptr_t*>(rdx + 0xC8);                                  // 0x5615158 mov rax,[rdx+0xC8]
    *reinterpret_cast<uintptr_t*>(rcx + 0x330) = rax;                                 // 0x561515f mov [rcx+0x330],rax
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rdx + 0xB8);                     // 0x5615166 movupd xmm0,[rdx+0xB8]
        *reinterpret_cast<uintptr_t*>(rcx + 0x320) = v0;                              // 0x561516e movupd [rcx+0x320],xmm0
    }
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x3260);                                // 0x5615176 mov rcx,[rbp+0x3260]
    rdx = rbp + 0x27A0;                                                               // 0x561517d lea rdx,[rbp+0x27A0]
    r8 = 0;                                                                           // 0x5615184 xor r8d,r8d
    sub_5694a50(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));          // 0x5615187 call 0x5694A50
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2A68);                                // 0x561518d mov rax,[rbp+0x2A68]
    if (rax < 0x10) goto L_0x56151D2;                                                 // 0x5615194 cmp rax,0x10 ; 0x5615198 jb short 0x56151D2
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x2A50);                                // 0x561519a mov rcx,[rbp+0x2A50]
    rdx = rax + 1;                                                                    // 0x56151a1 lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_0x56151CD;                                               // 0x56151a5 cmp rdx,0x1000 ; 0x56151ac jb short 0x56151CD
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);                                      // 0x56151ae mov r8,[rcx-8]
    rcx = rcx - 8 - r8;                                                               // 0x56151b2/0x56151b6 add rcx,-8 ; sub rcx,r8
    if (rcx >= 0x20) goto L_0x563E938;                                                // 0x56151b9 cmp rcx,0x20 ; 0x56151bd jae 0x563E938
    rax = rax + 0x28;                                                                 // 0x56151c3 add rax,0x28
    rdx = rax;                                                                        // 0x56151c7 mov rdx,rax
    rcx = r8;                                                                         // 0x56151ca mov rcx,r8
L_0x56151CD:
    {
        uintptr_t ret = reinterpret_cast<uintptr_t(*)(void*, void*)>(0xE935700)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x56151cd call 0xE935700
        (void)ret;
    }
L_0x56151D2:
    *reinterpret_cast<uintptr_t*>(rbp + 0x2A60) = 0;                                  // 0x56151d2 mov qword ptr [rbp+0x2A60],0
    *reinterpret_cast<uintptr_t*>(rbp + 0x2A68) = 0xF;                                // 0x56151dd mov qword ptr [rbp+0x2A68],0xF
    *reinterpret_cast<uint8_t*>(rbp + 0x2A50) = 0;                                    // 0x56151e8 mov byte ptr [rbp+0x2A50],0
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x2A40);                                // 0x56151ef mov rcx,[rbp+0x2A40]
    if (rcx == 0) goto L_0x5615220;                                                   // 0x56151f6 test rcx,rcx ; 0x56151f9 je short 0x5615220
    rax = rbp + 0x2A08;                                                               // 0x56151fb lea rax,[rbp+0x2A08]
    dl5 = (uint8_t)(rcx != rax ? 1 : 0);                                              // 0x5615202 cmp rcx,rax ; 0x5615205 setne dl
    rdx = (rdx & ~static_cast<uintptr_t>(0xFF)) | dl5;                                // 0x5615205 setne dl (low byte of rdx)
    rax = *reinterpret_cast<uintptr_t*>(rcx);                                         // 0x5615208 mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x20);                                  // 0x561520b mov rax,[rax+0x20]
    {
        using DeleteFn = uintptr_t(*)(void*, uintptr_t);
        uintptr_t ret = reinterpret_cast<DeleteFn>(rax)(reinterpret_cast<void*>(rcx), rdx); // 0x561520f call qword ptr [0xF99FFA0] (target = rax)
        (void)ret;
    }
    *reinterpret_cast<uintptr_t*>(rbp + 0x2A40) = 0;                                  // 0x5615215 mov qword ptr [rbp+0x2A40],0
L_0x5615220:
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x29F8);                                // 0x5615220 mov rax,[rbp+0x29F8]
    if (rax < 0x10) goto L_0x5615265;                                                 // 0x5615227 cmp rax,0x10 ; 0x561522b jb short 0x5615265
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x29E0);                                // 0x561522d mov rcx,[rbp+0x29E0]
    rdx = rax + 1;                                                                    // 0x5615234 lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_0x5615260;                                               // 0x5615238 cmp rdx,0x1000 ; 0x561523f jb short 0x5615260
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);                                      // 0x5615241 mov r8,[rcx-8]
    rcx = rcx - 8 - r8;                                                               // 0x5615245/0x5615249
    if (rcx >= 0x20) goto L_0x563E938;                                                // 0x561524c cmp rcx,0x20 ; 0x5615250 jae 0x563E938
    rax = rax + 0x28;                                                                 // 0x5615256 add rax,0x28
    rdx = rax;                                                                        // 0x561525a mov rdx,rax
    rcx = r8;                                                                         // 0x561525d mov rcx,r8
L_0x5615260:
    {
        uintptr_t ret = reinterpret_cast<uintptr_t(*)(void*, void*)>(0xE935700)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x5615260 call 0xE935700
        (void)ret;
    }
L_0x5615265:
    *reinterpret_cast<uintptr_t*>(rbp + 0x29F0) = 0;                                  // 0x5615265 mov qword ptr [rbp+0x29F0],0
    *reinterpret_cast<uintptr_t*>(rbp + 0x29F8) = 0xF;                                // 0x5615270 mov qword ptr [rbp+0x29F8],0xF
    *reinterpret_cast<uint8_t*>(rbp + 0x29E0) = 0;                                    // 0x561527b mov byte ptr [rbp+0x29E0],0
    if (*reinterpret_cast<uint8_t*>(rbp + 0x2820) != 1) goto L_0x56152A9;             // 0x5615282 cmp byte ptr [rbp+0x2820],1 ; 0x5615289 jne short 0x56152A9
    if (*reinterpret_cast<uintptr_t*>(rbp + 0x2808) == 0) goto L_0x56152A9;           // 0x561528b cmp qword ptr [rbp+0x2808],0 ; 0x5615293 je short 0x56152A9
    rax = rbp + 0x2808;                                                               // 0x5615295 lea rax,[rbp+0x2808]
    *reinterpret_cast<uintptr_t*>(rax) = 0;                                           // 0x561529c movdqu [rax],xmm15
    *reinterpret_cast<uintptr_t*>(rax + 0x10) = 0;                                    // 0x56152a1 mov qword ptr [rax+0x10],0
L_0x56152A9:
    rcx = rbp + 0x27C0;                                                               // 0x56152a9 lea rcx,[rbp+0x27C0]
    boundary::sub_655cea0(reinterpret_cast<void*>(rcx));                              // 0x56152b0 call 0x655CEA0
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x27B8);                                // 0x56152b5 mov rax,[rbp+0x27B8]
    if (rax < 0x10) goto L_0x56152FA;                                                 // 0x56152bc cmp rax,0x10 ; 0x56152c0 jb short 0x56152FA
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x27A0);                                // 0x56152c2 mov rcx,[rbp+0x27A0]
    rdx = rax + 1;                                                                    // 0x56152c9 lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_0x56152F5;                                               // 0x56152cd cmp rdx,0x1000 ; 0x56152d4 jb short 0x56152F5
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);                                      // 0x56152d6 mov r8,[rcx-8]
    rcx = rcx - 8 - r8;                                                               // 0x56152da/0x56152de
    if (rcx >= 0x20) goto L_0x563E938;                                                // 0x56152e1 cmp rcx,0x20 ; 0x56152e5 jae 0x563E938
    rax = rax + 0x28;                                                                 // 0x56152eb add rax,0x28
    rdx = rax;                                                                        // 0x56152ef mov rdx,rax
    rcx = r8;                                                                         // 0x56152f2 mov rcx,r8
L_0x56152F5:
    {
        uintptr_t ret = reinterpret_cast<uintptr_t(*)(void*, void*)>(0xE935700)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x56152f5 call 0xE935700
        (void)ret;
    }
L_0x56152FA:
    *reinterpret_cast<uintptr_t*>(rbp + 0x27B0) = 0;                                  // 0x56152fa mov qword ptr [rbp+0x27B0],0
    *reinterpret_cast<uintptr_t*>(rbp + 0x27B8) = 0xF;                                // 0x5615305 mov qword ptr [rbp+0x27B8],0xF
    *reinterpret_cast<uint8_t*>(rbp + 0x27A0) = 0;                                    // 0x5615310 mov byte ptr [rbp+0x27A0],0
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x31A0);                                // 0x5615317 mov rax,[rbp+0x31A0]
    if (rax < 0x10) goto L_0x561535C;                                                 // 0x561531e cmp rax,0x10 ; 0x5615322 jb short 0x561535C
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x3188);                                // 0x5615324 mov rcx,[rbp+0x3188]
    rdx = rax + 1;                                                                    // 0x561532b lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_0x5615357;                                               // 0x561532f cmp rdx,0x1000 ; 0x5615336 jb short 0x5615357
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);                                      // 0x5615338 mov r8,[rcx-8]
    rcx = rcx - 8 - r8;                                                               // 0x561533c/0x5615340
    if (rcx >= 0x20) goto L_0x563E938;                                                // 0x5615343 cmp rcx,0x20 ; 0x5615347 jae 0x563E938
    rax = rax + 0x28;                                                                 // 0x561534d add rax,0x28
    rdx = rax;                                                                        // 0x5615351 mov rdx,rax
    rcx = r8;                                                                         // 0x5615354 mov rcx,r8
L_0x5615357:
    {
        uintptr_t ret = reinterpret_cast<uintptr_t(*)(void*, void*)>(0xE935700)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x5615357 call 0xE935700
        (void)ret;
    }
L_0x561535C:
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x31E0);                                // 0x561535c mov rax,[rbp+0x31E0]
    if (rax < 0x10) goto L_0x56153A1;                                                 // 0x5615363 cmp rax,0x10 ; 0x5615367 jb short 0x56153A1
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x31C8);                                // 0x5615369 mov rcx,[rbp+0x31C8]
    rdx = rax + 1;                                                                    // 0x5615370 lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_0x561539C;                                               // 0x5615374 cmp rdx,0x1000 ; 0x561537b jb short 0x561539C
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);                                      // 0x561537d mov r8,[rcx-8]
    rcx = rcx - 8 - r8;                                                               // 0x5615381/0x5615385
    if (rcx >= 0x20) goto L_0x563E938;                                                // 0x5615388 cmp rcx,0x20 ; 0x561538c jae 0x563E938
    rax = rax + 0x28;                                                                 // 0x5615392 add rax,0x28
    rdx = rax;                                                                        // 0x5615396 mov rdx,rax
    rcx = r8;                                                                         // 0x5615399 mov rcx,r8
L_0x561539C:
    {
        uintptr_t ret = reinterpret_cast<uintptr_t(*)(void*, void*)>(0xE935700)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x561539c call 0xE935700
        (void)ret;
    }
L_0x56153A1:
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x2EA0);                                // 0x56153a1 mov rcx,[rbp+0x2EA0]
    if (rcx == 0) goto L_0x56153D2;                                                   // 0x56153a8 test rcx,rcx ; 0x56153ab je short 0x56153D2
    rax = rbp + 0x2E68;                                                               // 0x56153ad lea rax,[rbp+0x2E68]
    dl5 = (uint8_t)(rcx != rax ? 1 : 0);                                              // 0x56153b4 cmp rcx,rax ; 0x56153b7 setne dl
    rdx = (rdx & ~static_cast<uintptr_t>(0xFF)) | dl5;                                // 0x56153b7 setne dl (low byte of rdx)
    rax = *reinterpret_cast<uintptr_t*>(rcx);                                         // 0x56153ba mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x20);                                  // 0x56153bd mov rax,[rax+0x20]
    {
        using DeleteFn = uintptr_t(*)(void*, uintptr_t);
        uintptr_t ret = reinterpret_cast<DeleteFn>(rax)(reinterpret_cast<void*>(rcx), rdx); // 0x56153c1 call qword ptr [0xF99FFA0] (target = rax)
        (void)ret;
    }
    *reinterpret_cast<uintptr_t*>(rbp + 0x2EA0) = 0;                                  // 0x56153c7 mov qword ptr [rbp+0x2EA0],0
L_0x56153D2:
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2E58);                                // 0x56153d2 mov rax,[rbp+0x2E58]
    if (rax < 0x10) goto L_0x5615417;                                                 // 0x56153d9 cmp rax,0x10 ; 0x56153dd jb short 0x5615417
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x2E40);                                // 0x56153df mov rcx,[rbp+0x2E40]
    rdx = rax + 1;                                                                    // 0x56153e6 lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_0x5615412;                                               // 0x56153ea cmp rdx,0x1000 ; 0x56153f1 jb short 0x5615412
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);                                      // 0x56153f3 mov r8,[rcx-8]
    rcx = rcx - 8 - r8;                                                               // 0x56153f7/0x56153fb
    if (rcx >= 0x20) goto L_0x563E938;                                                // 0x56153fe cmp rcx,0x20 ; 0x5615402 jae 0x563E938
    rax = rax + 0x28;                                                                 // 0x5615408 add rax,0x28
    rdx = rax;                                                                        // 0x561540c mov rdx,rax
    rcx = r8;                                                                         // 0x561540f mov rcx,r8
L_0x5615412:
    {
        uintptr_t ret = reinterpret_cast<uintptr_t(*)(void*, void*)>(0xE935700)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x5615412 call 0xE935700
        (void)ret;
    }
L_0x5615417:
    *reinterpret_cast<uintptr_t*>(rbp + 0x2E50) = 0;                                  // 0x5615417 mov qword ptr [rbp+0x2E50],0
    *reinterpret_cast<uintptr_t*>(rbp + 0x2E58) = 0xF;                                // 0x5615422 mov qword ptr [rbp+0x2E58],0xF
    *reinterpret_cast<uint8_t*>(rbp + 0x2E40) = 0;                                    // 0x561542d mov byte ptr [rbp+0x2E40],0
    if (*reinterpret_cast<uint8_t*>(rbp + 0x2C80) != 1) goto L_0x561545C;             // 0x5615434 cmp byte ptr [rbp+0x2C80],1 ; 0x561543b jne short 0x561545C
    if (*reinterpret_cast<uintptr_t*>(rbp + 0x2C68) == 0) goto L_0x561545C;           // 0x561543d cmp qword ptr [rbp+0x2C68],0 ; 0x5615445 je short 0x561545C
    rax = rbp + 0x2C10;                                                               // 0x5615447 lea rax,[rbp+0x2C10]
    *reinterpret_cast<uintptr_t*>(rax + 0x58) = 0;                                    // 0x561544e movdqu [rax+0x58],xmm15
    *reinterpret_cast<uintptr_t*>(rax + 0x68) = 0;                                    // 0x5615454 mov qword ptr [rax+0x68],0
L_0x561545C:
    rcx = rbp + 0x2C20;                                                               // 0x561545c lea rcx,[rbp+0x2C20]
    boundary::sub_655cea0(reinterpret_cast<void*>(rcx));                              // 0x5615463 call 0x655CEA0
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2C18);                                // 0x5615468 mov rax,[rbp+0x2C18]
    if (rax < 0x10) goto L_0x56154AD;                                                 // 0x561546f cmp rax,0x10 ; 0x5615473 jb short 0x56154AD
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x2C00);                                // 0x5615475 mov rcx,[rbp+0x2C00]
    rdx = rax + 1;                                                                    // 0x561547c lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_0x56154A8;                                               // 0x5615480 cmp rdx,0x1000 ; 0x5615487 jb short 0x56154A8
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);                                      // 0x5615489 mov r8,[rcx-8]
    rcx = rcx - 8 - r8;                                                               // 0x561548d/0x5615491
    if (rcx >= 0x20) goto L_0x563E938;                                                // 0x5615494 cmp rcx,0x20 ; 0x5615498 jae 0x563E938
    rax = rax + 0x28;                                                                 // 0x561549e add rax,0x28
    rdx = rax;                                                                        // 0x56154a2 mov rdx,rax
    rcx = r8;                                                                         // 0x56154a5 mov rcx,r8
L_0x56154A8:
    {
        uintptr_t ret = reinterpret_cast<uintptr_t(*)(void*, void*)>(0xE935700)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x56154a8 call 0xE935700
        (void)ret;
    }
L_0x56154AD:
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C10) = 0;                                  // 0x56154ad mov qword ptr [rbp+0x2C10],0
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C18) = 0xF;                                // 0x56154b8 mov qword ptr [rbp+0x2C18],0xF
    *reinterpret_cast<uint8_t*>(rbp + 0x2C00) = 0;                                    // 0x56154c3 mov byte ptr [rbp+0x2C00],0
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2BD8);                                // 0x56154ca mov rax,[rbp+0x2BD8]
    if (rax < 0x10) goto L_0x561550F;                                                 // 0x56154d1 cmp rax,0x10 ; 0x56154d5 jb short 0x561550F
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x2BC0);                                // 0x56154d7 mov rcx,[rbp+0x2BC0]
    rdx = rax + 1;                                                                    // 0x56154de lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_0x561550A;                                               // 0x56154e2 cmp rdx,0x1000 ; 0x56154e9 jb short 0x561550A
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);                                      // 0x56154eb mov r8,[rcx-8]
    rcx = rcx - 8 - r8;                                                               // 0x56154ef/0x56154f3
    if (rcx >= 0x20) goto L_0x563E938;                                                // 0x56154f6 cmp rcx,0x20 ; 0x56154fa jae 0x563E938
    rax = rax + 0x28;                                                                 // 0x5615500 add rax,0x28
    rdx = rax;                                                                        // 0x5615504 mov rdx,rax
    rcx = r8;                                                                         // 0x5615507 mov rcx,r8
L_0x561550A:
    {
        uintptr_t ret = reinterpret_cast<uintptr_t(*)(void*, void*)>(0xE935700)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x561550a call 0xE935700
        (void)ret;
    }
L_0x561550F:
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x3128);                                // 0x561550f mov rax,[rbp+0x3128]
    if (rax < 0x10) goto L_0x5615554;                                                 // 0x5615516 cmp rax,0x10 ; 0x561551a jb short 0x5615554
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x3110);                                // 0x561551c mov rcx,[rbp+0x3110]
    rdx = rax + 1;                                                                    // 0x5615523 lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_0x561554F;                                               // 0x5615527 cmp rdx,0x1000 ; 0x561552e jb short 0x561554F
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);                                      // 0x5615530 mov r8,[rcx-8]
    rcx = rcx - 8 - r8;                                                               // 0x5615534/0x5615538
    if (rcx >= 0x20) goto L_0x563E938;                                                // 0x561553b cmp rcx,0x20 ; 0x561553f jae 0x563E938
    rax = rax + 0x28;                                                                 // 0x5615545 add rax,0x28
    rdx = rax;                                                                        // 0x5615549 mov rdx,rax
    rcx = r8;                                                                         // 0x561554c mov rcx,r8
L_0x561554F:
    {
        uintptr_t ret = reinterpret_cast<uintptr_t(*)(void*, void*)>(0xE935700)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x561554f call 0xE935700
        (void)ret;
    }
L_0x5615554:
    *reinterpret_cast<uintptr_t*>(rbp + 0x3120) = 0;                                  // 0x5615554 mov qword ptr [rbp+0x3120],0
    *reinterpret_cast<uintptr_t*>(rbp + 0x3128) = 0xF;                                // 0x561555f mov qword ptr [rbp+0x3128],0xF
    *reinterpret_cast<uint8_t*>(rbp + 0x3110) = 0;                                    // 0x561556a mov byte ptr [rbp+0x3110],0
    if (*reinterpret_cast<uint8_t*>(rbp + 0x2F50) != 1) goto L_0x5614220;             // 0x5615571 cmp byte ptr [rbp+0x2F50],1 ; 0x5615578 jne 0x5614220
    if (*reinterpret_cast<uintptr_t*>(rbp + 0x2F38) == 0) goto L_0x5614220;           // 0x561557e cmp qword ptr [rbp+0x2F38],0 ; 0x5615586 je 0x5614220
    rax = rbp + 0x3108;                                                               // 0x561558c lea rax,[rbp+0x3108]
    *reinterpret_cast<uintptr_t*>(rax - 0x1D0) = 0;                                   // 0x5615593 movdqu [rax-0x1D0],xmm15
    *reinterpret_cast<uintptr_t*>(rax - 0x1C0) = 0;                                   // 0x561559c mov qword ptr [rax-0x1C0],0
    goto L_0x5614220;                                                                 // 0x56155a7 jmp 0x5614220
    rcx = r14;                                                                        // 0x56155ac mov rcx,r14
    boundary::sub_9bc830(reinterpret_cast<void*>(rcx));                               // 0x56155af call 0x9BC830
    goto L_0x561470C;                                                                 // 0x56155b5 jmp 0x561470C
    rcx = r14;                                                                        // 0x56155ba mov rcx,r14
    boundary::sub_9bc830(reinterpret_cast<void*>(rcx));                               // 0x56155bd call 0x9BC830
    r12 = 0;                                                                          // 0x56155c3 xor r12d,r12d
    goto L_0x561473A;                                                                 // 0x56155c6 jmp 0x561473A
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x23E0);                                // 0x56155cb mov rax,[rbp+0x23E0]
    if (rax < 0x10) goto L_0x5614066;                                                 // 0x56155d2 cmp rax,0x10 ; 0x56155d6 jb 0x5614066
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x23C8);                                // 0x56155dc mov rcx,[rbp+0x23C8]
    rdx = rax + 1;                                                                    // 0x56155e3 lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_0x561560F;                                               // 0x56155e7 cmp rdx,0x1000 ; 0x56155ee jb short 0x561560F
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);                                      // 0x56155f0 mov r8,[rcx-8]
    rcx = rcx - 8 - r8;                                                               // 0x56155f4/0x56155f8
    if (rcx >= 0x20) goto L_0x563E938;                                                // 0x56155fb cmp rcx,0x20 ; 0x56155ff jae 0x563E938
    rax = rax + 0x28;                                                                 // 0x5615605 add rax,0x28
    rdx = rax;                                                                        // 0x5615609 mov rdx,rax
    rcx = r8;                                                                         // 0x561560c mov rcx,r8
L_0x561560F:
    {
        uintptr_t ret = reinterpret_cast<uintptr_t(*)(void*, void*)>(0xE935700)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x561560f call 0xE935700
        (void)ret;
    }
    r15 = r15 + 0x290;                                                                // 0x5615614 add r15,0x290
    if (r15 != *reinterpret_cast<uintptr_t*>(rbp + 0x3250)) goto L_0x561407A;           // 0x561561b cmp r15,[rbp+0x3250] ; 0x5615622 jne 0x561407A
    goto L_0x561241D;                                                                 // 0x5615628 jmp 0x561241D
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x2688);                                // 0x561562d mov rcx,[rbp+0x2688]
    if (rcx == 0) goto L_0x5614066;                                                   // 0x5615634 test rcx,rcx ; 0x5615637 je 0x5614066
    rax = *reinterpret_cast<uintptr_t*>(rcx);                                         // 0x561563d mov rax,[rcx]
    rdx = rbp + 0x2650;                                                               // 0x5615640 lea rdx,[rbp+0x2650]
    dl5 = (uint8_t)(rcx != rdx ? 1 : 0);                                              // 0x5615647 cmp rcx,rdx ; 0x561564a setne dl
    rdx = (rdx & ~static_cast<uintptr_t>(0xFF)) | dl5;                                // 0x561564a setne dl (low byte of rdx)
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x20);                                  // 0x561564d mov rax,[rax+0x20]
    {
        using DeleteFn = uintptr_t(*)(void*, uintptr_t);
        uintptr_t ret = reinterpret_cast<DeleteFn>(rax)(reinterpret_cast<void*>(rcx), rdx); // 0x5615651 call qword ptr [0xF99FFA0] (target = rax)
        (void)ret;
    }
    goto L_0x5614066;                                                                 // 0x5615657 jmp 0x5614066
L_0x561565C:
    r15 = r15 + 0x290;                                                                // 0x561565c add r15,0x290
    if (r15 == *reinterpret_cast<uintptr_t*>(rbp + 0x3250)) goto L_0x5612556;           // 0x5615663 cmp r15,[rbp+0x3250] ; 0x561566a je 0x5612556
    rsi = r15 + 0x240;                                                                // 0x5615670 lea rsi,[r15+0x240]
    rdi = *reinterpret_cast<uintptr_t*>(rbp + 0x21B0);                                // 0x5615677 mov rdi,[rbp+0x21B0]
    rax = 0xF25B8B0;                                                                  // 0x561567e lea rax,[0xF25B8B0]
    *reinterpret_cast<uintptr_t*>(rbp + 0x2650) = rax;                                // 0x5615685 mov [rbp+0x2650],rax
    *reinterpret_cast<uintptr_t*>(rbp + 0x2658) = rsi;                                // 0x561568c mov [rbp+0x2658],rsi
    rax = rbp + 0x2650;                                                               // 0x5615693 lea rax,[rbp+0x2650]
    *reinterpret_cast<uintptr_t*>(rbp + 0x2688) = rax;                                // 0x561569a mov [rbp+0x2688],rax
    rbx = *reinterpret_cast<uintptr_t*>(rdi + 0xA10);                                 // 0x56156a1 mov rbx,[rdi+0xA10]
    rdi = rdi + 0xA10;                                                                // 0x56156a8 add rdi,0xA10
    if (rbx != rdi) goto L_0x56156C2;                                                 // 0x56156af cmp rbx,rdi ; 0x56156b2 jne short 0x56156C2
    goto L_0x561565C;                                                                 // 0x56156b4 jmp short 0x561565C
L_0x56156B6:
    rbx = *reinterpret_cast<uintptr_t*>(rbx);                                         // 0x56156b6 mov rbx,[rbx]
    if (rbx == rdi) goto L_0x5616BCD;                                                 // 0x56156b9 cmp rbx,rdi ; 0x56156bc je 0x5616BCD
L_0x56156C2:
    r14 = *reinterpret_cast<uintptr_t*>(rbx + 0x10);                                  // 0x56156c2 mov r14,[rbx+0x10]
    r12 = *reinterpret_cast<uintptr_t*>(rbx + 0x18);                                  // 0x56156c6 mov r12,[rbx+0x18]
    if (r14 == r12) goto L_0x56156B6;                                                 // 0x56156ca cmp r14,r12 ; 0x56156cd je short 0x56156B6
    r13 = rbx + 0x28;                                                                 // 0x56156cf lea r13,[rbx+0x28]
    goto L_0x56156EC;                                                                 // 0x56156d3 jmp short 0x56156EC
L_0x56156E0:
    r14 = r14 + 0xC8;                                                                 // 0x56156e0 add r14,0xC8
    if (r14 == r12) goto L_0x56156B6;                                                 // 0x56156e7 cmp r14,r12 ; 0x56156ea je short 0x56156B6
    // fall through to L_0x56156EC
L_0x56156EC:
    rax = *reinterpret_cast<uintptr_t*>(r14);                                         // 0x56156ec mov rax,[r14]
    rax = ~rax;                                                                       // 0x56156ef not rax
    rcx = 0x2000000000000020;                                                         // 0x56156f2 mov rcx,0x2000000000000020
    if ((rax & rcx) != 0) goto L_0x56156E0;                                           // 0x56156fc test rax,rcx ; 0x56156ff jne short 0x56156E0
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x2688);                                // 0x5615701 mov rcx,[rbp+0x2688]
    if (rcx == 0) goto L_0x561575A;                                                   // 0x5615708 test rcx,rcx ; 0x561570b je short 0x561575A
    *reinterpret_cast<uintptr_t*>(rbp + 0x27A0) = r14;                                // 0x561570d mov [rbp+0x27A0],r14
    *reinterpret_cast<uintptr_t*>(rbp + 0x27A8) = r13;                                // 0x5615714 mov [rbp+0x27A8],r13
    rax = *reinterpret_cast<uintptr_t*>(rcx);                                         // 0x561571b mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);                                  // 0x561571e mov rax,[rax+0x10]
    rdx = rbp + 0x27A0;                                                               // 0x5615722 lea rdx,[rbp+0x27A0]
    {
        using TestFn = uintptr_t(*)(void*, void*);
        uintptr_t ret = reinterpret_cast<TestFn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x5615729 call qword ptr [0xF99FFA0] (target = rax)
        if (ret == 0) goto L_0x56156E0;                                               // 0x5615730 test al,al ; 0x5615732 je short 0x56156E0
    }
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x2688);                                // 0x5615734 mov rcx,[rbp+0x2688]
    if (rcx == 0) goto L_0x561575A;                                                   // 0x561573b test rcx,rcx ; 0x561573e je short 0x561575A
    rax = *reinterpret_cast<uintptr_t*>(rcx);                                         // 0x5615740 mov rax,[rcx]
    rdx = rbp + 0x2650;                                                               // 0x5615743 lea rdx,[rbp+0x2650]
    dl5 = (uint8_t)(rcx != rdx ? 1 : 0);                                              // 0x561574a cmp rcx,rdx ; 0x561574d setne dl
    rdx = (rdx & ~static_cast<uintptr_t>(0xFF)) | dl5;                                // 0x561574d setne dl (low byte of rdx)
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x20);                                  // 0x5615750 mov rax,[rax+0x20]
    {
        using DeleteFn = uintptr_t(*)(void*, uintptr_t);
        uintptr_t ret = reinterpret_cast<DeleteFn>(rax)(reinterpret_cast<void*>(rcx), rdx); // 0x5615754 call qword ptr [0xF99FFA0] (target = rax)
        (void)ret;
    }
L_0x561575A:
    r8 = *reinterpret_cast<uintptr_t*>(rbp + 0x21B0);                                 // 0x561575a mov r8,[rbp+0x21B0]
    *reinterpret_cast<uintptr_t*>(rbp + 0x2EF0) = rsi;                                // 0x5615761 mov [rbp+0x2EF0],rsi
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C00) = r15;                                // 0x5615768 mov [rbp+0x2C00],r15
    rax = *reinterpret_cast<uintptr_t*>(r8 + 0xA78);                                  // 0x561576f mov rax,[r8+0xA78]
    r8 = r8 + 0x9D0;                                                                  // 0x5615776 add r8,0x9D0
    rdx = *reinterpret_cast<uintptr_t*>(rax);                                         // 0x561577d mov rdx,[rax]
    rdx = rdx + 0x40;                                                                 // 0x5615780 add rdx,0x40
    rax = rbp + 0x2C00;                                                               // 0x5615784 lea rax,[rbp+0x2C00]
    *reinterpret_cast<uintptr_t*>(rbp - 0x60) = rax;                                  // 0x561578b mov [rsp+0x20],rax  (rsp = rbp - 0x80)
    rcx = rbp + 0x27A0;                                                               // 0x5615790 lea rcx,[rbp+0x27A0]
    r9 = rbp + 0x2EF0;                                                                // 0x5615797 lea r9,[rbp+0x2EF0]
    sub_5695f00(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9)); // 0x561579e call 0x5695F00
    rsi = *reinterpret_cast<uintptr_t*>(rbp + 0x27B8);                                // 0x56157a4 mov rsi,[rbp+0x27B8]
    r14 = *reinterpret_cast<uintptr_t*>(rbp + 0x27B0);                                // 0x56157ab mov r14,[rbp+0x27B0]
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x27A8);                                // 0x56157b2 mov rax,[rbp+0x27A8]
    *reinterpret_cast<uintptr_t*>(rbp + 0x3140) = rax;                                // 0x56157b9 mov [rbp+0x3140],rax
    xmm11_lo = *reinterpret_cast<uintptr_t*>(rbp + 0x27A0);                           // 0x56157c0 movaps xmm11,[rbp+0x27A0] (lo)
    xmm11_hi = *reinterpret_cast<uintptr_t*>(rbp + 0x27A0 + 8);                       // (hi)
    rcx = rbp + 0x23C0;                                                               // 0x56157c8 lea rcx,[rbp+0x23C0]
    rdx = rbp + 0x3158;                                                               // 0x56157cf lea rdx,[rbp+0x3158]
    boundary::sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x56157d6 call 0x76A8A0
    rax = rsi - r14;                                                                  // 0x56157dc mov rax,rsi ; sub rax,r14
    *reinterpret_cast<uintptr_t*>(rbp + 0x3240) = rax;                                // 0x56157e2 mov [rbp+0x3240],rax
    rcx = rax;                                                                        // 0x56157e9 mov rcx,rax
    rcx = rcx >> 3;                                                                   // 0x56157ec sar rcx,3
    rax = 0xAAAAAAAAAAAAAAAB;                                                         // 0x56157f0 mov rax,0xAAAAAAAAAAAAAAAB
    rcx = rcx * rax;                                                                  // 0x56157fa imul rcx,rax
    *reinterpret_cast<uintptr_t*>(rbp + 0x31F0) = rcx;                                // 0x56157fe mov [rbp+0x31F0],rcx
    rdi = r14;                                                                        // 0x5615805 mov rdi,r14
    *reinterpret_cast<uintptr_t*>(rbp + 0x3210) = rsi;                                // 0x5615808 mov [rbp+0x3210],rsi
    *reinterpret_cast<uintptr_t*>(rbp + 0x3200) = r14;                                // 0x561580f mov [rbp+0x3200],r14
    goto L_0x561583B;                                                                 // 0x5615816 jmp short 0x561583B
L_0x5615820:
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x3220);                                // 0x5615820 mov rax,[rbp+0x3220]
    rax = rax + rax * 2;                                                              // 0x5615827 lea rax,[rax+rax*2]
    rdi = rdi + rax * 8;                                                              // 0x561582b lea rdi,[rdi+rax*8]
    rcx = rbp + 0x2EF0;                                                               // 0x561582f lea rcx,[rbp+0x2EF0]
    boundary::sub_655cea0(reinterpret_cast<void*>(rcx));                              // 0x5615836 call 0x655CEA0
L_0x561583B:
    if (rdi == rsi) goto L_0x5616B6B;                                                 // 0x561583b cmp rdi,rsi ; 0x561583e je 0x5616B6B
    rcx = rsi;                                                                        // 0x5615844 mov rcx,rsi
    rcx = rcx - rdi;                                                                  // 0x5615847 sub rcx,rdi
    rcx = rcx >> 3;                                                                   // 0x561584a sar rcx,3
    rax = 0xAAAAAAAAAAAAAAAB;                                                         // 0x561584e mov rax,0xAAAAAAAAAAAAAAAB
    rcx = rcx * rax;                                                                  // 0x5615858 imul rcx,rax
    if (rcx >= 0x200) rcx = 0x200;                                                    // 0x561585c cmp rcx,0x200 ; 0x5615863 mov eax,0x200 ; 0x5615868 cmovae rcx,rax
    *reinterpret_cast<uintptr_t*>(rbp + 0x3220) = rcx;                                // 0x561586c mov [rbp+0x3220],rcx
    rax = *reinterpret_cast<uintptr_t*>(r15 + 0x258);                                 // 0x5615873 mov rax,[r15+0x258]
    *reinterpret_cast<uintptr_t*>(rbp + 0x2EF0) = rax;                                // 0x561587a mov [rbp+0x2EF0],rax
    rax = rbp + 0x2EF8;                                                               // 0x5615881 lea rax,[rbp+0x2EF8]
    *reinterpret_cast<uintptr_t*>(rax) = 0;                                           // 0x5615888 movdqu [rax],xmm15
    *reinterpret_cast<uintptr_t*>(rax + 8) = 0;                                       // (xmm15=0)
    rax = *reinterpret_cast<uintptr_t*>(r15 + 0x268);                                 // 0x561588d mov rax,[r15+0x268]
    if (rax != 0) {                                                                   // 0x5615894 test rax,rax ; 0x5615897 je short 0x56158B0
        *reinterpret_cast<uint32_t*>(rax + 8) += 1;                                   // 0x5615899 lock inc dword ptr [rax+8]
        rax = *reinterpret_cast<uintptr_t*>(r15 + 0x268);                             // 0x561589d mov rax,[r15+0x268]
    } else {
        rax = 0;                                                                      // 0x56158b0 xor eax,eax
    }
L_0x56158B2:
    rcx = *reinterpret_cast<uintptr_t*>(r15 + 0x260);                                 // 0x56158b2 mov rcx,[r15+0x260]
    *reinterpret_cast<uintptr_t*>(rbp + 0x2EF8) = rcx;                                // 0x56158b9 mov [rbp+0x2EF8],rcx
    *reinterpret_cast<uintptr_t*>(rbp + 0x2F00) = rax;                                // 0x56158c0 mov [rbp+0x2F00],rax
    rax = rbp + 0x3108;                                                               // 0x56158c7 lea rax,[rbp+0x3108]
    *reinterpret_cast<uintptr_t*>(rax - 0x200) = 0;                                   // 0x56158ce movdqu [rax-0x200],xmm15
    *reinterpret_cast<uintptr_t*>(rax - 0x1F0) = 0;                                   // 0x56158d7 mov qword ptr [rax-0x1F0],0
    *reinterpret_cast<uint8_t*>(rbp + 0x2F20) = 1;                                    // 0x56158e2 mov byte ptr [rbp+0x2F20],1
    *reinterpret_cast<uint8_t*>(rbp + 0x2F50) = 0;                                    // 0x56158e9 mov byte ptr [rbp+0x2F50],0
    *reinterpret_cast<uintptr_t*>(rbp + 0x2F28) = xmm11_lo;                           // 0x56158f0 movups [rbp+0x2F28],xmm11
    *reinterpret_cast<uintptr_t*>(rbp + 0x2F28 + 8) = xmm11_hi;                       // (xmm11 hi)
    *reinterpret_cast<uintptr_t*>(rax - 0x1D0) = 0;                                   // 0x56158f8 movdqu [rax-0x1D0],xmm15
    *reinterpret_cast<uintptr_t*>(rax - 0x1C0) = 0;                                   // 0x5615901 mov qword ptr [rax-0x1C0],0
    if (rsi == r14) goto L_0x56159D5;                                                 // 0x561590c cmp rsi,r14 ; 0x561590f je 0x56159D5
    rax = 0xAAAAAAAAAAAAAAB;                                                          // 0x5615915 mov rax,0xAAAAAAAAAAAAAAB
    if (*reinterpret_cast<uintptr_t*>(rbp + 0x31F0) >= rax) goto L_0x563EA90;         // 0x561591f cmp [rbp+0x31F0],rax ; 0x5615926 jae 0x563EA90
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x3140);                                // 0x561592c mov rax,[rbp+0x3140]
    rcx = *reinterpret_cast<uintptr_t*>(rax);                                         // 0x5615933 mov rcx,[rax]
    r9 = 1;                                                                           // 0x5615936 mov r9d,1
    rdx = rbp + 0x27A0;                                                               // 0x561593c lea rdx,[rbp+0x27A0]
    r8 = *reinterpret_cast<uintptr_t*>(rbp + 0x3240);                                 // 0x5615943 mov r8,[rbp+0x3240]
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9)); // 0x561594a call 0xA78940
    rsi = *reinterpret_cast<uintptr_t*>(rbp + 0x27B0);                                // 0x5615950 mov rsi,[rbp+0x27B0]
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x27A0);                                // 0x5615957 mov rax,[rbp+0x27A0]
    r12 = *reinterpret_cast<uintptr_t*>(rbp + 0x27A8);                                // 0x561595e mov r12,[rbp+0x27A8]
    rbx = *reinterpret_cast<uintptr_t*>(rax);                                         // 0x5615965 mov rbx,[rax]
    if (r12 == 0) goto L_0x56159A0;                                                   // 0x5615968 test r12,r12 ; 0x561596b je short 0x56159A0
    *reinterpret_cast<uint32_t*>(r12 + 8) -= 1;                                       // 0x561596d lock dec dword ptr [r12+8]
    if (*reinterpret_cast<uint32_t*>(r12 + 8) != 0) goto L_0x56159A0;                 // 0x5615973 jne short 0x56159A0
    rax = *reinterpret_cast<uintptr_t*>(r12);                                         // 0x5615975 mov rax,[r12]
    rax = *reinterpret_cast<uintptr_t*>(rax);                                         // 0x5615979 mov rax,[rax]
    rcx = r12;                                                                        // 0x561597c mov rcx,r12
    {
        using DtorFn = uintptr_t(*)(void*, uintptr_t);                                 // 0x561597f call qword ptr [0xF99FFA0] (target = rax)
        uintptr_t ret = reinterpret_cast<DtorFn>(rax)(reinterpret_cast<void*>(rcx), rdx);
        (void)ret;
    }
    *reinterpret_cast<uint32_t*>(r12 + 0xC) -= 1;                                     // 0x5615985 lock dec dword ptr [r12+0xC]
    if (*reinterpret_cast<uint32_t*>(r12 + 0xC) != 0) goto L_0x56159A0;               // 0x561598b jne short 0x56159A0
    rax = *reinterpret_cast<uintptr_t*>(r12);                                         // 0x561598d mov rax,[r12]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);                                     // 0x5615991 mov rax,[rax+8]
    rcx = r12;                                                                        // 0x5615995 mov rcx,r12
    {
        using DtorFn = uintptr_t(*)(void*, uintptr_t);                                 // 0x5615998 call qword ptr [0xF99FFA0] (target = rax)
        uintptr_t ret = reinterpret_cast<DtorFn>(rax)(reinterpret_cast<void*>(rcx), rdx);
        (void)ret;
    }
L_0x56159A0:
    rbx = rbx + rsi;                                                                  // 0x56159a0 add rbx,rsi
    *reinterpret_cast<uintptr_t*>(rbp + 0x2F38) = rbx;                                // 0x56159a3 mov [rbp+0x2F38],rbx
    *reinterpret_cast<uintptr_t*>(rbp + 0x2F40) = rbx;                                // 0x56159aa mov [rbp+0x2F40],rbx
    r8 = *reinterpret_cast<uintptr_t*>(rbp + 0x3240);                                 // 0x56159b1 mov r8,[rbp+0x3240]
    rsi = rbx + r8;                                                                   // 0x56159b8 lea rsi,[rbx+r8]
    *reinterpret_cast<uintptr_t*>(rbp + 0x2F48) = rsi;                                // 0x56159bc mov [rbp+0x2F48],rsi
    rcx = rbx;                                                                        // 0x56159c3 mov rcx,rbx
    rdx = r14;                                                                        // 0x56159c6 mov rdx,r14
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));          // 0x56159c9 call 0xEEC6DE0
    *reinterpret_cast<uintptr_t*>(rbp + 0x2F40) = rsi;                                // 0x56159ce mov [rbp+0x2F40],rsi
L_0x56159D5:
    rax = rdi - r14;                                                                  // 0x56159d5 mov rax,rdi ; sub rax,r14
    rax = rax >> 3;                                                                   // 0x56159d8 sar rax,3
    rcx = 0xAAAAAAAAAAAAAAAB;                                                         // 0x56159db mov rcx,0xAAAAAAAAAAAAAAAB
    rax = rax * rcx;                                                                  // 0x56159e9 imul rax,rcx
    *reinterpret_cast<uint8_t*>(rbp + 0x2F50) = 1;                                    // 0x56159ed mov byte ptr [rbp+0x2F50],1
    *reinterpret_cast<uintptr_t*>(rbp + 0x2F58) = rax;                                // 0x56159f4 mov [rbp+0x2F58],rax
    {
        uintptr_t* s = reinterpret_cast<uintptr_t*>(r15 + 0x118);                     // 0x56159fb..0x5615a64 movups xmm0..[rbp+0x2F68..0x2FD8]
        uintptr_t* d = reinterpret_cast<uintptr_t*>(rbp + 0x2F68);
        d[0]=s[0]; d[1]=s[1]; d[2]=s[2]; d[3]=s[3]; d[4]=s[4]; d[5]=s[5]; d[6]=s[6]; d[7]=s[7];
        d[8]=s[8]; d[9]=s[9]; d[10]=s[10]; d[11]=s[11]; d[12]=s[12]; d[13]=s[13]; d[14]=s[14]; d[15]=s[15];
    }
    rax = r15 + 0x198;                                                                // 0x5615a73 lea rdx,[r15+0x198]
    eax32 = *reinterpret_cast<uint32_t*>(rax + 0x10);                                 // 0x5615a7a mov eax,[rdx+0x10]
    rcx = rbp + 0x3108;                                                               // 0x5615a7d lea rcx,[rbp+0x3108]
    *reinterpret_cast<uint32_t*>(rcx - 0x110) = eax32;                                // 0x5615a84 mov [rcx-0x110],eax
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rax);                            // 0x5615a8a movups xmm0,[rdx]
        *reinterpret_cast<uintptr_t*>(rcx - 0x120) = v0;                              // 0x5615a8d movups [rcx-0x120],xmm0
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(r15 + 0x1AC);                    // 0x5615a94 movups xmm0,[r15+0x1AC]
        *reinterpret_cast<uintptr_t*>(rbp + 0x2FFC) = v0;                             // 0x5615a9c movups [rbp+0x2FFC],xmm0
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(r15 + 0x1BC);                    // 0x5615aa3 movups xmm0,[r15+0x1BC]
        *reinterpret_cast<uintptr_t*>(rbp + 0x300C) = v0;                             // 0x5615aab movups [rbp+0x300C],xmm0
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(r15 + 0x1CC);                    // 0x5615ab2 movups xmm0,[r15+0x1CC]
        *reinterpret_cast<uintptr_t*>(rbp + 0x301C) = v0;                             // 0x5615aba movups [rbp+0x301C],xmm0
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(r15 + 0x1DC);                    // 0x5615ac1 movups xmm0,[r15+0x1DC]
        *reinterpret_cast<uintptr_t*>(rbp + 0x302C) = v0;                             // 0x5615ac9 movups [rbp+0x302C],xmm0
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(r15 + 0x1EC);                    // 0x5615ad0 movups xmm0,[r15+0x1EC]
        *reinterpret_cast<uintptr_t*>(rbp + 0x303C) = v0;                             // 0x5615ad8 movups [rbp+0x303C],xmm0
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(r15 + 0x1FC);                    // 0x5615adf movups xmm0,[r15+0x1FC]
        *reinterpret_cast<uintptr_t*>(rbp + 0x304C) = v0;                             // 0x5615ae7 movups [rbp+0x304C],xmm0
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(r15 + 0x20C);                    // 0x5615aee movups xmm0,[r15+0x20C]
        *reinterpret_cast<uintptr_t*>(rbp + 0x305C) = v0;                             // 0x5615af6 movups [rbp+0x305C],xmm0
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(r15 + 0x21C);                    // 0x5615afd movups xmm0,[r15+0x21C]
        *reinterpret_cast<uintptr_t*>(rbp + 0x306C) = v0;                             // 0x5615b05 movups [rbp+0x306C],xmm0
    }
    rax = r15 + 0x22C;                                                                // 0x5615b0c lea rax,[r15+0x22C]
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rax);                            // 0x5615b13 movupd xmm0,[rax]
        *reinterpret_cast<uintptr_t*>(rcx - 0x8C) = v0;                               // 0x5615b17 movupd [rcx-0x8C],xmm0
    }
    *reinterpret_cast<uint8_t*>(rbp + 0x3104) = 0;                                    // 0x5615b1f mov byte ptr [rbp+0x3104],0
    if (*reinterpret_cast<uint8_t*>(rbp + 0x2248) != 1) goto L_0x5615BBE;             // 0x5615b26 cmp byte ptr [rbp+0x2248],1 ; 0x5615b2d jne 0x5615BBE
    rax = rbp + 0x2108;                                                               // 0x5615b33 lea rax,[rbp+0x2108]
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rax + 0xC8);                     // 0x5615b3a movups xmm0,[rax+0xC8]
        uintptr_t v1 = *reinterpret_cast<uintptr_t*>(rax + 0xD8);                     // 0x5615b41 movups xmm1,[rax+0xD8]
        *reinterpret_cast<uintptr_t*>(rcx - 0x6C) = v1;                               // 0x5615b48 movups [rcx-0x6C],xmm1
        *reinterpret_cast<uintptr_t*>(rcx - 0x7C) = v0;                               // 0x5615b4c movups [rcx-0x7C],xmm0
    }
    *reinterpret_cast<uint8_t*>(rbp + 0x30C0) = 0;                                    // 0x5615b50 mov byte ptr [rbp+0x30C0],0
    if (*reinterpret_cast<uint8_t*>(rbp + 0x2204) == 1) {                             // 0x5615b57 cmp byte ptr [rbp+0x2204],1 ; 0x5615b5e jne short 0x5615B82
        *reinterpret_cast<uint8_t*>(rbp + 0x30AC) = *reinterpret_cast<uint8_t*>(rbp + 0x21F0); // 0x5615b60/0x5615b67
        {
            uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x21F4);               // 0x5615b6d movups xmm0,[rbp+0x21F4]
            *reinterpret_cast<uintptr_t*>(rbp + 0x30B0) = v0;                         // 0x5615b74 movaps [rbp+0x30B0],xmm0
        }
        *reinterpret_cast<uint8_t*>(rbp + 0x30C0) = 1;                                // 0x5615b7b mov byte ptr [rbp+0x30C0],1
    }
L_0x5615B82:
    rax = rbp + 0x2108;                                                               // 0x5615b82 lea rax,[rbp+0x2108]
    {
        uintptr_t* a = reinterpret_cast<uintptr_t*>(rax + 0x100);                     // 0x5615b89..0x5615b9f
        uintptr_t* d = reinterpret_cast<uintptr_t*>(rcx - 0x44);
        d[0]=a[3]; d[1]=a[2]; d[2]=a[1]; d[3]=a[0];                                   // 0x5615ba6..0x5615bb2
    }
    *reinterpret_cast<uint8_t*>(rbp + 0x3104) = 1;                                    // 0x5615bb7 mov byte ptr [rbp+0x3104],1
L_0x5615BBE:
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2F58);                                // 0x5615bbe mov rax,[rbp+0x2F58]
    rax = rax + *reinterpret_cast<uintptr_t*>(rbp + 0x3220);                          // 0x5615bc5 add rax,[rbp+0x3220]
    *reinterpret_cast<uintptr_t*>(rbp + 0x2F60) = rax;                                // 0x5615bcc mov [rbp+0x2F60],rax
    *reinterpret_cast<uintptr_t*>(rcx + 0x10) = 0;                                    // 0x5615bd3 movdqu [rcx+0x10],xmm15
    *reinterpret_cast<uintptr_t*>(rcx) = 0;                                           // 0x5615bd9 movdqu [rcx],xmm15
    *reinterpret_cast<uintptr_t*>(rbp + 0x3128) = 0xF;                                // 0x5615bde mov qword ptr [rbp+0x3128],0xF
    *reinterpret_cast<uintptr_t*>(rbp + 0x3130) = 0;                                  // 0x5615be9 mov qword ptr [rbp+0x3130],0
    rbx = *reinterpret_cast<uintptr_t*>(rbp + 0x23D8);                                // 0x5615bf4 mov rbx,[rbp+0x23D8]
    if (*reinterpret_cast<uintptr_t*>(rbp + 0x23E0) < 0x10) {                         // 0x5615bfb cmp qword ptr [rbp+0x23E0],0x10 ; 0x5615c0a jb short 0x5615C13
        r9 = rbp + 0x23C8;                                                            // 0x5615c03 lea r9,[rbp+0x23C8]
    } else {
        r9 = *reinterpret_cast<uintptr_t*>(rbp + 0x23C8);                             // 0x5615c0c mov r9,[rbp+0x23C8]
    }
L_0x5615C13:
    if (rbx <= 0xF) goto L_0x5615C30;                                                 // 0x5615c13 cmp rbx,0xF ; 0x5615c17 jbe short 0x5615C30
    rcx = rbp + 0x3110;                                                               // 0x5615c19 lea rcx,[rbp+0x3110]
    rdx = rbx;                                                                        // 0x5615c20 mov rdx,rbx
    boundary::sub_9d6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x5615c23 call 0x9D6D0
    goto L_0x5615C51;                                                                 // 0x5615c29 jmp short 0x5615C51
L_0x5615C30:
    *reinterpret_cast<uintptr_t*>(rbp + 0x3120) = rbx;                                // 0x5615c30 mov [rbp+0x3120],rbx
    rcx = rbp + 0x3110;                                                               // 0x5615c37 lea rcx,[rbp+0x3110]
    rdx = r9;                                                                         // 0x5615c3e mov rdx,r9
    r8 = rbx;                                                                         // 0x5615c41 mov r8,rbx
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));          // 0x5615c44 call 0xEEC6DE0
    *reinterpret_cast<uint8_t*>(rbp + rbx + 0x3110) = 0;                              // 0x5615c49 mov byte ptr [rbp+rbx+0x3110],0
L_0x5615C51:
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x23C0);                                // 0x5615c51 mov rax,[rbp+0x23C0]
    *reinterpret_cast<uintptr_t*>(rbp + 0x3108) = rax;                                // 0x5615c58 mov [rbp+0x3108],rax
    r13 = *reinterpret_cast<uintptr_t*>(rbp + 0x2ED0);                                // 0x5615c5f mov r13,[rbp+0x2ED0]
    if (*reinterpret_cast<uintptr_t*>(rbp + 0x2ED8) < 0x10) {                         // 0x5615c66 cmp qword ptr [rbp+0x2ED8],0x10 ; 0x5615c75 jb short 0x5615C7E
        rbx = rbp + 0x2EC0;                                                           // 0x5615c6e lea rbx,[rbp+0x2EC0]
    } else {
        rbx = *reinterpret_cast<uintptr_t*>(rbp + 0x2EC0);                            // 0x5615c77 mov rbx,[rbp+0x2EC0]
    }
L_0x5615C7E:
    *reinterpret_cast<uintptr_t*>(rbp + 0x3180) = 0;                                  // 0x5615c7e movdqa [rbp+0x3180],xmm15
    *reinterpret_cast<uintptr_t*>(rbp + 0x3190) = 0;                                  // 0x5615c87 mov qword ptr [rbp+0x3190],0
    *reinterpret_cast<uintptr_t*>(rbp + 0x3198) = 0xF;                                // 0x5615c92 mov qword ptr [rbp+0x3198],0xF
    if (r13 == 0) goto L_0x563E718;                                                   // 0x5615c9d test r13,r13 ; 0x5615ca0 je 0x563E718
    *reinterpret_cast<uintptr_t*>(rbp + 0x2440) = 0;                                  // 0x5615ca6 movdqa [rbp+0x2440],xmm15
    if (r13 < 0) goto L_0x563EA66;                                                    // 0x5615caf js 0x563EA66
    rsi = 0xF;                                                                        // 0x5615cb5 mov esi,0xF
    r12 = rbp + 0x2440;                                                               // 0x5615cba lea r12,[rbp+0x2440]
    if (r13 < 0x10) goto L_0x5615D41;                                                 // 0x5615cc1 cmp r13,0x10 ; 0x5615cc5 jb short 0x5615D41
    rdx = r13 | 0xF;                                                                  // 0x5615cc7 mov rdx,r13 ; or rdx,0xF
    if (rdx >= 0x17) rsi = 0x16;                                                      // 0x5615cce cmp rdx,0x17 ; 0x5615cd2 mov esi,0x16 ; 0x5615cd7 cmovae rsi,rdx
    rcx = *reinterpret_cast<uintptr_t*>(0x1233E1A8);                                  // 0x5615cdb mov rcx,[0x1233E1A8]
    rax = *reinterpret_cast<uintptr_t*>(rcx);                                         // 0x5615ce2 mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);                                     // 0x5615ce5 mov rax,[rax+8]
    if (rdx < 0xFFF) goto L_0x5615D20;                                                // 0x5615ce9 cmp rdx,0xFFF ; 0x5615cf0 jb short 0x5615D20
    r14 = rsi + 0x28;                                                                 // 0x5615cf2 lea r14,[rsi+0x28]
    rdx = r14;                                                                        // 0x5615cf6 mov rdx,r14
    {
        using AllocFn = uintptr_t(*)(void*, uintptr_t);                                // 0x5615cf9 call qword ptr [0xF99FFA0] (target = rax)
        uintptr_t ret = reinterpret_cast<AllocFn>(rax)(reinterpret_cast<void*>(rcx), rdx);
        r12 = ret;                                                                    // 0x5615d00 mov r12,rax
    }
    if (r12 == 0) goto L_0x5616B4C;                                                   // 0x5615d03 test rax,rax ; 0x5615d06 je 0x5616B4C
    rax = r12;                                                                        // 0x5615d0c mov rax,r12
    r12 = (r12 + 0x27) & ~0x1F;                                                       // 0x5615d0f add r12,0x27 ; 0x5615d13 and r12,0xFFFFFFFFFFFFFFE0
    *reinterpret_cast<uintptr_t*>(r12 - 8) = rax;                                     // 0x5615d17 mov [r12-8],rax
    goto L_0x5615D3A;                                                                 // 0x5615d1c jmp short 0x5615D3A
L_0x5615D20:
    r14 = rsi + 1;                                                                    // 0x5615d20 lea r14,[rsi+1]
    rdx = r14;                                                                        // 0x5615d24 mov rdx,r14
    {
        using AllocFn = uintptr_t(*)(void*, uintptr_t);                                // 0x5615d27 call qword ptr [0xF99FFA0] (target = rax)
        uintptr_t ret = reinterpret_cast<AllocFn>(rax)(reinterpret_cast<void*>(rcx), rdx);
        r12 = ret;                                                                    // 0x5615d2e mov r12,rax
    }
    if (r12 == 0) goto L_0x5616B5A;                                                   // 0x5615d31 test rax,rax ; 0x5615d34 je 0x5616B5A
L_0x5615D3A:
    *reinterpret_cast<uintptr_t*>(rbp + 0x2440) = r12;                                // 0x5615d3a mov [rbp+0x2440],r12
L_0x5615D41:
    *reinterpret_cast<uintptr_t*>(rbp + 0x2450) = r13;                                // 0x5615d41 mov [rbp+0x2450],r13
    *reinterpret_cast<uintptr_t*>(rbp + 0x2458) = rsi;                                // 0x5615d48 mov [rbp+0x2458],rsi
    rcx = r12;                                                                        // 0x5615d4f mov rcx,r12
    rdx = rbx;                                                                        // 0x5615d52 mov rdx,rbx
    r8 = r13;                                                                         // 0x5615d55 mov r8,r13
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));          // 0x5615d58 call 0xEEC6EC0
    *reinterpret_cast<uint8_t*>(r12 + r13) = 0;                                       // 0x5615d5d mov byte ptr [r12+r13],0
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x3198);                                // 0x5615d62 mov rax,[rbp+0x3198]
    rsi = *reinterpret_cast<uintptr_t*>(rbp + 0x3210);                                // 0x5615d69 mov rsi,[rbp+0x3210]
    r14 = *reinterpret_cast<uintptr_t*>(rbp + 0x3200);                                // 0x5615d74 mov r14,[rbp+0x3200]
    if (rax < 0x10) goto L_0x5615DB5;                                                 // 0x5615d7b jb short 0x5615DB5
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x3180);                                // 0x5615d7d mov rcx,[rbp+0x3180]
    rdx = rax + 1;                                                                    // 0x5615d84 lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_0x5615DB0;                                               // 0x5615d88 cmp rdx,0x1000 ; 0x5615d8f jb short 0x5615DB0
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);                                      // 0x5615d91 mov r8,[rcx-8]
    rcx = rcx - 8 - r8;                                                               // 0x5615d95/0x5615d99
    if (rcx >= 0x20) goto L_0x563E938;                                                // 0x5615d9c cmp rcx,0x20 ; 0x5615da0 jae 0x563E938
    rax = rax + 0x28;                                                                 // 0x5615da6 add rax,0x28
    rdx = rax;                                                                        // 0x5615daa mov rdx,rax
    rcx = r8;                                                                         // 0x5615dad mov rcx,r8
L_0x5615DB0:
    {
        uintptr_t ret = reinterpret_cast<uintptr_t(*)(void*, void*)>(0xE935700)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x5615db0 call 0xE935700
        (void)ret;
    }
L_0x5615DB5:
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x2440);                   // 0x5615db5 movaps xmm0,[rbp+0x2440]
        uintptr_t v1 = *reinterpret_cast<uintptr_t*>(rbp + 0x2450);                   // 0x5615dbc movaps xmm1,[rbp+0x2450]
        *reinterpret_cast<uintptr_t*>(rbp + 0x2BD0) = v1;                             // 0x5615dc3 movaps [rbp+0x2BD0],xmm1
        *reinterpret_cast<uintptr_t*>(rbp + 0x2BC0) = v0;                             // 0x5615dca movaps [rbp+0x2BC0],xmm0
    }
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C00) = *reinterpret_cast<uintptr_t*>(rbp + 0x2BC0); // 0x5615dd1 movaps [rbp+0x2C00],xmm0
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C10) = *reinterpret_cast<uintptr_t*>(rbp + 0x2BD0); // 0x5615dd8 movaps [rbp+0x2C10],xmm1
    *reinterpret_cast<uintptr_t*>(rbp + 0x2BD0) = 0;                                  // 0x5615ddf mov qword ptr [rbp+0x2BD0],0
    *reinterpret_cast<uintptr_t*>(rbp + 0x2BD8) = 0xF;                                // 0x5615dea mov qword ptr [rbp+0x2BD8],0xF
    *reinterpret_cast<uint8_t*>(rbp + 0x2BC0) = 0;                                    // 0x5615df5 mov byte ptr [rbp+0x2BC0],0
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x2EF0);                   // 0x5615dfc movaps xmm0,[rbp+0x2EF0]
        *reinterpret_cast<uintptr_t*>(rbp + 0x2C20) = v0;                             // 0x5615e03 movaps [rbp+0x2C20],xmm0
    }
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2F00);                                // 0x5615e0a mov rax,[rbp+0x2F00]
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C30) = rax;                                // 0x5615e11 mov [rbp+0x2C30],rax
    rax = rbp + 0x2EF8;                                                               // 0x5615e18 lea rax,[rbp+0x2EF8]
    *reinterpret_cast<uintptr_t*>(rax) = 0;                                           // 0x5615e1f movdqu [rax],xmm15
    rax = rbp + 0x2C10;                                                               // 0x5615e24 lea rax,[rbp+0x2C10]
    *reinterpret_cast<uintptr_t*>(rax + 0x28) = 0;                                    // 0x5615e2b movdqu [rax+0x28],xmm15
    *reinterpret_cast<uintptr_t*>(rax + 0x38) = 0;                                    // 0x5615e31 mov qword ptr [rax+0x38],0
    rax = *reinterpret_cast<uint8_t*>(rbp + 0x2F20);                                  // 0x5615e39 movzx eax,byte ptr [rbp+0x2F20]
    rcx = *reinterpret_cast<uint8_t*>(rbp + 0x2F50);                                  // 0x5615e40 movzx ecx,byte ptr [rbp+0x2F50]
    *reinterpret_cast<uint8_t*>(rbp + 0x2C50) = static_cast<uint8_t>(rax);            // 0x5615e47 mov [rbp+0x2C50],al
    *reinterpret_cast<uint8_t*>(rbp + 0x2C80) = 0;                                    // 0x5615e4d mov byte ptr [rbp+0x2C80],0
    if (rcx != 1) goto L_0x5615E9E;                                                   // 0x5615e54 cmp cl,1 ; 0x5615e57 jne short 0x5615E9E
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2F48);                                // 0x5615e59 mov rax,[rbp+0x2F48]
    *reinterpret_cast<uintptr_t*>(rbp + 0x2F48) = 0;                                  // 0x5615e60 mov qword ptr [rbp+0x2F48],0
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x2F28);                   // 0x5615e6b movups xmm0,[rbp+0x2F28]
        uintptr_t v1 = *reinterpret_cast<uintptr_t*>(rbp + 0x2F38);                   // 0x5615e72 movups xmm1,[rbp+0x2F38]
        *reinterpret_cast<uintptr_t*>(rbp + 0x2C58) = v0;                             // 0x5615e79 movups [rbp+0x2C58],xmm0
        *reinterpret_cast<uintptr_t*>(rbp + 0x2F38) = 0;                              // 0x5615e80 movdqu [rbp+0x2F38],xmm15
        *reinterpret_cast<uintptr_t*>(rbp + 0x2C68) = v1;                             // 0x5615e89 movups [rbp+0x2C68],xmm1
    }
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C78) = rax;                                // 0x5615e90 mov [rbp+0x2C78],rax
    *reinterpret_cast<uint8_t*>(rbp + 0x2C80) = 1;                                    // 0x5615e97 mov byte ptr [rbp+0x2C80],1
L_0x5615E9E:
    rcx = rbp + 0x3108;                                                               // 0x5615e9e lea rcx,[rbp+0x3108]
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rcx - 0x1B0);                    // 0x5615ea5 movups xmm0,[rcx-0x1B0]
        rdx = rbp + 0x2C10;                                                           // 0x5615eac lea rdx,[rbp+0x2C10]
        *reinterpret_cast<uintptr_t*>(rdx + 0x78) = v0;                               // 0x5615eb3 movups [rdx+0x78],xmm0
    }
    {
        uintptr_t* s = reinterpret_cast<uintptr_t*>(rbp + 0x2F68);                    // 0x5615eb7..0x5615ee8
        uintptr_t* d = reinterpret_cast<uintptr_t*>(rbp + 0x2C98);
        d[0]=s[0]; d[1]=s[1]; d[2]=s[2]; d[3]=s[3]; d[4]=s[4]; d[5]=s[5]; d[6]=s[6]; d[7]=s[7];
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x2FA8);                   // 0x5615eef movups xmm0,[rbp+0x2FA8]
        *reinterpret_cast<uintptr_t*>(rbp + 0x2CD8) = v0;                             // 0x5615ef6 movups [rbp+0x2CD8],xmm0
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x2FB8);                   // 0x5615efd movups xmm0,[rbp+0x2FB8]
        *reinterpret_cast<uintptr_t*>(rbp + 0x2CE8) = v0;                             // 0x5615f04 movups [rbp+0x2CE8],xmm0
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x2FC8);                   // 0x5615f0b movups xmm0,[rbp+0x2FC8]
        *reinterpret_cast<uintptr_t*>(rbp + 0x2CF8) = v0;                             // 0x5615f12 movups [rbp+0x2CF8],xmm0
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x2FD8);                   // 0x5615f19 movups xmm0,[rbp+0x2FD8]
        *reinterpret_cast<uintptr_t*>(rbp + 0x2D08) = v0;                             // 0x5615f20 movups [rbp+0x2D08],xmm0
    }
    eax32 = *reinterpret_cast<uint32_t*>(rcx - 0x110);                                // 0x5615f27 mov eax,[rcx-0x110]
    *reinterpret_cast<uint32_t*>(rdx + 0x118) = eax32;                                // 0x5615f2d mov [rdx+0x118],eax
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rcx - 0x120);                    // 0x5615f33 movups xmm0,[rcx-0x120]
        *reinterpret_cast<uintptr_t*>(rdx + 0x108) = v0;                              // 0x5615f3a movups [rdx+0x108],xmm0
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x2FFC);                   // 0x5615f41 movups xmm0,[rbp+0x2FFC]
        uintptr_t v1 = *reinterpret_cast<uintptr_t*>(rbp + 0x300C);                   // 0x5615f48 movups xmm1,[rbp+0x300C]
        *reinterpret_cast<uintptr_t*>(rbp + 0x2D2C) = v0;                             // 0x5615f4f movups [rbp+0x2D2C],xmm0
        *reinterpret_cast<uintptr_t*>(rbp + 0x2D3C) = v1;                             // 0x5615f56 movups [rbp+0x2D3C],xmm1
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x301C);                   // 0x5615f5d movups xmm0,[rbp+0x301C]
        *reinterpret_cast<uintptr_t*>(rbp + 0x2D4C) = v0;                             // 0x5615f64 movups [rbp+0x2D4C],xmm0
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x302C);                   // 0x5615f6b movups xmm0,[rbp+0x302C]
        *reinterpret_cast<uintptr_t*>(rbp + 0x2D5C) = v0;                             // 0x5615f72 movups [rbp+0x2D5C],xmm0
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x303C);                   // 0x5615f79 movups xmm0,[rbp+0x303C]
        *reinterpret_cast<uintptr_t*>(rbp + 0x2D6C) = v0;                             // 0x5615f80 movups [rbp+0x2D6C],xmm0
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x304C);                   // 0x5615f87 movups xmm0,[rbp+0x304C]
        *reinterpret_cast<uintptr_t*>(rbp + 0x2D7C) = v0;                             // 0x5615f8e movups [rbp+0x2D7C],xmm0
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x305C);                   // 0x5615f95 movups xmm0,[rbp+0x305C]
        *reinterpret_cast<uintptr_t*>(rbp + 0x2D8C) = v0;                             // 0x5615f9c movups [rbp+0x2D8C],xmm0
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x306C);                   // 0x5615fa3 movups xmm0,[rbp+0x306C]
        *reinterpret_cast<uintptr_t*>(rbp + 0x2D9C) = v0;                             // 0x5615faa movups [rbp+0x2D9C],xmm0
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rcx - 0x8C);                     // 0x5615fb1 movups xmm0,[rcx-0x8C]
        *reinterpret_cast<uintptr_t*>(rdx + 0x19C) = v0;                              // 0x5615fb8 movups [rdx+0x19C],xmm0
    }
    *reinterpret_cast<uint8_t*>(rbp + 0x2E34) = 0;                                    // 0x5615fbf mov byte ptr [rbp+0x2E34],0
    if (*reinterpret_cast<uint8_t*>(rbp + 0x3104) != 1) goto L_0x561605C;             // 0x5615fc6 cmp byte ptr [rbp+0x3104],1 ; 0x5615fcd jne 0x561605C
    rax = rbp + 0x3108;                                                               // 0x5615fd3 lea rax,[rbp+0x3108]
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rax - 0x7C);                     // 0x5615fda movups xmm0,[rax-0x7C]
        uintptr_t v1 = *reinterpret_cast<uintptr_t*>(rax - 0x6C);                     // 0x5615fde movups xmm1,[rax-0x6C]
        *reinterpret_cast<uintptr_t*>(rdx + 0x1BC) = v1;                              // 0x5615fe2 movups [rdx+0x1BC],xmm1
        *reinterpret_cast<uintptr_t*>(rdx + 0x1AC) = v0;                              // 0x5615fe9 movups [rdx+0x1AC],xmm0
    }
    *reinterpret_cast<uint8_t*>(rbp + 0x2DF0) = 0;                                    // 0x5615ff0 mov byte ptr [rbp+0x2DF0],0
    if (*reinterpret_cast<uint8_t*>(rbp + 0x30C0) == 1) {                             // 0x5615ff7 cmp byte ptr [rbp+0x30C0],1 ; 0x5615ffe jne short 0x5616022
        *reinterpret_cast<uint8_t*>(rbp + 0x2DDC) = *reinterpret_cast<uint8_t*>(rbp + 0x30AC); // 0x5616000/0x5616007
        {
            uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x30B0);               // 0x561600d movaps xmm0,[rbp+0x30B0]
            *reinterpret_cast<uintptr_t*>(rbp + 0x2DE0) = v0;                         // 0x5616014 movaps [rbp+0x2DE0],xmm0
        }
        *reinterpret_cast<uint8_t*>(rbp + 0x2DF0) = 1;                                // 0x561601b mov byte ptr [rbp+0x2DF0],1
    }
L_0x5616022:
    rax = rbp + 0x3108;                                                               // 0x5616022 lea rax,[rbp+0x3108]
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rax - 0x44);                     // 0x5616029 movups xmm0,[rax-0x44]
        uintptr_t v1 = *reinterpret_cast<uintptr_t*>(rax - 0x34);                     // 0x561602d movups xmm1,[rax-0x34]
        uintptr_t v2 = *reinterpret_cast<uintptr_t*>(rax - 0x24);                     // 0x5616031 movups xmm2,[rax-0x24]
        uintptr_t v3 = *reinterpret_cast<uintptr_t*>(rax - 0x16);                     // 0x5616035 movups xmm3,[rax-0x16]
        *reinterpret_cast<uintptr_t*>(rdx + 0x212) = v3;                              // 0x5616039 movups [rdx+0x212],xmm3
        *reinterpret_cast<uintptr_t*>(rdx + 0x204) = v2;                              // 0x5616040 movups [rdx+0x204],xmm2
        *reinterpret_cast<uintptr_t*>(rdx + 0x1F4) = v1;                              // 0x5616047 movups [rdx+0x1F4],xmm1
        *reinterpret_cast<uintptr_t*>(rdx + 0x1E4) = v0;                              // 0x561604e movups [rdx+0x1E4],xmm0
    }
    *reinterpret_cast<uint8_t*>(rbp + 0x2E34) = 1;                                    // 0x5616055 mov byte ptr [rbp+0x2E34],1
L_0x561605C:

    // Out-of-chunk jump targets (control leaves this chunk; labels anchor the gotos above).
    L_0x563E938:
    L_0x5614220:
    L_0x561470C:
    L_0x561473A:
    L_0x5614066:
    L_0x561407A:
    L_0x561241D:
    L_0x5612556:
    L_0x5616BCD:
    L_0x5616B6B:
    L_0x563EA90:
    L_0x5616B4C:
    L_0x5616B5A:
    L_0x563E718:
    L_0x563EA66:
    ;

    s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi;
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
}

} // namespace passes
} // namespace native

// Verbatim log of every call instruction in [0x5614a5c, 0x561605c) (rdis dis output, two spaces after address):
#if 0
0x5614ada  call 0x76A8A0
0x5614fde  call qword ptr [0xF99FFA0]
0x561500b  call qword ptr [0xF99FFA0]
0x5615187  call 0x5694A50
0x56151cd  call 0xE935700
0x561520f  call qword ptr [0xF99FFA0]
0x5615260  call 0xE935700
0x56152b0  call 0x655CEA0
0x56152f5  call 0xE935700
0x5615357  call 0xE935700
0x561539c  call 0xE935700
0x56153c1  call qword ptr [0xF99FFA0]
0x5615412  call 0xE935700
0x5615463  call 0x655CEA0
0x56154a8  call 0xE935700
0x561550a  call 0xE935700
0x561554f  call 0xE935700
0x56155af  call 0x9BC830
0x56155bd  call 0x9BC830
0x561560f  call 0xE935700
0x5615651  call qword ptr [0xF99FFA0]
0x5615729  call qword ptr [0xF99FFA0]
0x5615754  call qword ptr [0xF99FFA0]
0x561579e  call 0x5695F00
0x56157d6  call 0x76A8A0
0x5615836  call 0x655CEA0
0x561594a  call 0xA78940
0x561597f  call qword ptr [0xF99FFA0]
0x5615998  call qword ptr [0xF99FFA0]
0x56159c9  call 0xEEC6DE0
0x5615c23  call 0x9D6D0
0x5615c44  call 0xEEC6DE0
0x5615cf9  call qword ptr [0xF99FFA0]
0x5615d27  call qword ptr [0xF99FFA0]
0x5615d58  call 0xEEC6EC0
0x5615db0  call 0xE935700
#endif
