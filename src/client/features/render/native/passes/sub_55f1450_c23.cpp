// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x5613458..0x5614a5c
#include "client/features/render/native/passes/sub_55f1450_c23.h"

#include "client/features/render/native/Lift.h"

namespace native {
namespace passes {

// Chunk 24/54 of sub_55f1450 (VV frame-graph builder), range 0x5613458..0x5614a5c.
// Live-in: full register file in ChunkState_55f1450_c23; memory is addressed through the
// rbp frame base (rbp = rsp + 0x80, frame size 0x3398; prologue 0x55f1450..0x55f14cd).
// Every instruction of the range is cited with // 0xA..0xB and translated below.
// The guard slot 0xF99FFA0 is NOT read; at each indirect call the listing loads the
// real function pointer into RAX just before the call, and we call that RAX value.

static inline void sub_55f1450_chunk_c23(ChunkState_55f1450_c23& s) {
    uintptr_t rbx = s.rbx, rbp = s.rbp, rdi = s.rdi, rsi = s.rsi;
    uintptr_t r12 = s.r12, r13 = s.r13, r14 = s.r14, r15 = s.r15;
    uintptr_t rax = s.rax, rcx = s.rcx, rdx = s.rdx, r8 = s.r8, r9 = s.r9, r10 = s.r10;
    (void)rbx;(void)rbp;(void)rdi;(void)rsi;(void)r12;(void)r13;(void)r14;(void)r15;
    (void)rax;(void)rcx;(void)rdx;(void)r8;(void)r9;(void)r10;
    uintptr_t xmm0_lo, xmm0_hi;
    uintptr_t xmm1_lo, xmm1_hi;
    uintptr_t xmm2_lo, xmm2_hi;
    uintptr_t xmm3_lo, xmm3_hi;
    uintptr_t xmm11_lo, xmm11_hi;
// 0x5613458..0x5613768
rax = (rbp + 0x3108);  // 0x5613458 rax,[rbp+0x3108]
xmm0_lo = *reinterpret_cast<uintptr_t*>(((rbp + 0x3108) - 0x44));  // 0x561345F xmm0,[rax-0x44] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>(((rbp + 0x3108) - 0x44) + 8);  // 0x561345F xmm0,[rax-0x44] (hi)
xmm1_lo = *reinterpret_cast<uintptr_t*>(((rbp + 0x3108) - 0x34));  // 0x5613463 xmm1,[rax-0x34] (lo)
xmm1_hi = *reinterpret_cast<uintptr_t*>(((rbp + 0x3108) - 0x34) + 8);  // 0x5613463 xmm1,[rax-0x34] (hi)
xmm2_lo = *reinterpret_cast<uintptr_t*>(((rbp + 0x3108) - 0x24));  // 0x5613467 xmm2,[rax-0x24] (lo)
xmm2_hi = *reinterpret_cast<uintptr_t*>(((rbp + 0x3108) - 0x24) + 8);  // 0x5613467 xmm2,[rax-0x24] (hi)
xmm3_lo = *reinterpret_cast<uintptr_t*>(((rbp + 0x3108) - 0x16));  // 0x561346B xmm3,[rax-0x16] (lo)
xmm3_hi = *reinterpret_cast<uintptr_t*>(((rbp + 0x3108) - 0x16) + 8);  // 0x561346B xmm3,[rax-0x16] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rdx + 0x212)); d[0]=xmm3_lo; d[1]=xmm3_hi; }  // 0x561346F [rdx+0x212],xmm3
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rdx + 0x204)); d[0]=xmm2_lo; d[1]=xmm2_hi; }  // 0x5613476 [rdx+0x204],xmm2
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rdx + 0x1F4)); d[0]=xmm1_lo; d[1]=xmm1_hi; }  // 0x561347D [rdx+0x1F4],xmm1
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rdx + 0x1E4)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x5613484 [rdx+0x1E4],xmm0
*reinterpret_cast<uint8_t*>((rbp + 0x2E34)) = 1;  // 0x561348B byte ptr [rbp+0x2E34],1
*reinterpret_cast<uintptr_t*>((rbp + 0x2E60)) = 0;  // 0x5613492 qword ptr [rbp+0x2E60],0
rax = (rbp + 0x3110);  // 0x561349D rax,[rbp+0x3110]
xmm0_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x3110));  // 0x56134A4 xmm0,[rax] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x3110) + 8);  // 0x56134A4 xmm0,[rax] (hi)
xmm1_lo = *reinterpret_cast<uintptr_t*>(((rbp + 0x3110) + 0x10));  // 0x56134A7 xmm1,[rax+0x10] (lo)
xmm1_hi = *reinterpret_cast<uintptr_t*>(((rbp + 0x3110) + 0x10) + 8);  // 0x56134A7 xmm1,[rax+0x10] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rdx + 0x240)); d[0]=xmm1_lo; d[1]=xmm1_hi; }  // 0x56134AB [rdx+0x240],xmm1
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rdx + 0x230)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x56134B2 [rdx+0x230],xmm0
*reinterpret_cast<uintptr_t*>((rbp + 0x3120)) = 0;  // 0x56134B9 qword ptr [rbp+0x3120],0
*reinterpret_cast<uintptr_t*>((rbp + 0x3128)) = 0xF;  // 0x56134C4 qword ptr [rbp+0x3128],0xF
*reinterpret_cast<uint8_t*>((rbp + 0x3110)) = 0;  // 0x56134CF byte ptr [rbp+0x3110],0
rax = *reinterpret_cast<uintptr_t*>((rbp + 0x3108));  // 0x56134D6 rax,[rbp+0x3108]
*reinterpret_cast<uintptr_t*>((rbp + 0x2E38)) = rax;  // 0x56134DD [rbp+0x2E38],rax
rax = 0xF25B7C0;  // 0x56134E4 rax,[0xF25B7C0]
*reinterpret_cast<uintptr_t*>((rbp + 0x2E68)) = rax;  // 0x56134EB [rbp+0x2E68],rax
rax = (rbp + 0x2E68);  // 0x56134F2 rax,[rbp+0x2E68]
*reinterpret_cast<uintptr_t*>((rbp + 0x2EA0)) = rax;  // 0x56134F9 [rbp+0x2EA0],rax
rcx = (rbp + 0x31C0);  // 0x5613500 rcx,[rbp+0x31C0]
rdx = (rbp + 0x25F0);  // 0x5613507 rdx,[rbp+0x25F0]
boundary::sub_76a8a0(reinterpret_cast<void*>((rbp + 0x31C0)), reinterpret_cast<void*>((rbp + 0x25F0)));  // 0x561350E call 0x76A8A0
// 0x5613513 
rax = *reinterpret_cast<uintptr_t*>((rbp + 0x31C0));  // 0x5613514 rax,[rbp+0x31C0]
rdx = *reinterpret_cast<uintptr_t*>((rbp + 0x31C8));  // 0x561351B rdx,[rbp+0x31C8]
rcx = *reinterpret_cast<uintptr_t*>((rbp + 0x31E0));  // 0x5613522 rcx,[rbp+0x31E0]
*reinterpret_cast<uintptr_t*>((rbp + 0x31E0)) = 0xF;  // 0x5613529 qword ptr [rbp+0x31E0],0xF
*reinterpret_cast<uint8_t*>((rbp + 0x31C8)) = 0;  // 0x5613534 byte ptr [rbp+0x31C8],0
*reinterpret_cast<uintptr_t*>((rbp + 0x31A8)) = 0;  // 0x561353B qword ptr [rbp+0x31A8],0
*reinterpret_cast<uintptr_t*>((rbp + 0x3188)) = rdx;  // 0x5613546 [rbp+0x3188],rdx
*reinterpret_cast<uintptr_t*>((rbp + 0x3180)) = rax;  // 0x561354D [rbp+0x3180],rax
*reinterpret_cast<uintptr_t*>((rbp + 0x3198)) = 0;  // 0x5613554 qword ptr [rbp+0x3198],0
*reinterpret_cast<uintptr_t*>((rbp + 0x31A0)) = 0xF;  // 0x561355F qword ptr [rbp+0x31A0],0xF
*reinterpret_cast<uint8_t*>((rbp + 0x3188)) = 0;  // 0x561356A byte ptr [rbp+0x3188],0
r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x2BE0));  // 0x5613571 r8,[rbp+0x2BE0]
r10 = (rbp + 0x2108);  // 0x5613578 r10,[rbp+0x2108]
*reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0x48)) = r8;  // 0x561357F [r10+0x48],r8
xmm0_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x2BC0));  // 0x5613583 xmm0,[rbp+0x2BC0] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x2BC0) + 8);  // 0x5613583 xmm0,[rbp+0x2BC0] (hi)
xmm1_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x2BD0));  // 0x561358A xmm1,[rbp+0x2BD0] (lo)
xmm1_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x2BD0) + 8);  // 0x561358A xmm1,[rbp+0x2BD0] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0x38)); d[0]=xmm1_lo; d[1]=xmm1_hi; }  // 0x5613591 [r10+0x38],xmm1
{ uintptr_t* d = reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0x28)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x5613596 [r10+0x28],xmm0
*reinterpret_cast<uint8_t*>((rbp + 0x2158)) = 1;  // 0x561359B byte ptr [rbp+0x2158],1
xmm0_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x2290));  // 0x56135A2 xmm0,[rbp+0x2290] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x2290) + 8);  // 0x56135A2 xmm0,[rbp+0x2290] (hi)
xmm1_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x22A0));  // 0x56135A9 xmm1,[rbp+0x22A0] (lo)
xmm1_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x22A0) + 8);  // 0x56135A9 xmm1,[rbp+0x22A0] (hi)
xmm2_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x22B0));  // 0x56135B0 xmm2,[rbp+0x22B0] (lo)
xmm2_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x22B0) + 8);  // 0x56135B0 xmm2,[rbp+0x22B0] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0x78)); d[0]=xmm2_lo; d[1]=xmm2_hi; }  // 0x56135B7 [r10+0x78],xmm2
{ uintptr_t* d = reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0x68)); d[0]=xmm1_lo; d[1]=xmm1_hi; }  // 0x56135BC [r10+0x68],xmm1
{ uintptr_t* d = reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0x58)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x56135C1 [r10+0x58],xmm0
xmm0_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x20D0));  // 0x56135C6 xmm0,[rbp+0x20D0] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x20D0) + 8);  // 0x56135C6 xmm0,[rbp+0x20D0] (hi)
xmm1_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x20E0));  // 0x56135CD xmm1,[rbp+0x20E0] (lo)
xmm1_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x20E0) + 8);  // 0x56135CD xmm1,[rbp+0x20E0] (hi)
xmm2_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x20F0));  // 0x56135D4 xmm2,[rbp+0x20F0] (lo)
xmm2_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x20F0) + 8);  // 0x56135D4 xmm2,[rbp+0x20F0] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0xA8)); d[0]=xmm2_lo; d[1]=xmm2_hi; }  // 0x56135DB [r10+0xA8],xmm2
{ uintptr_t* d = reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0x98)); d[0]=xmm1_lo; d[1]=xmm1_hi; }  // 0x56135E3 [r10+0x98],xmm1
{ uintptr_t* d = reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0x88)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x56135EB [r10+0x88],xmm0
xmm0_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x2080));  // 0x56135F3 xmm0,[rbp+0x2080] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x2080) + 8);  // 0x56135F3 xmm0,[rbp+0x2080] (hi)
xmm1_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x2090));  // 0x56135FA xmm1,[rbp+0x2090] (lo)
xmm1_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x2090) + 8);  // 0x56135FA xmm1,[rbp+0x2090] (hi)
xmm2_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x20A0));  // 0x5613601 xmm2,[rbp+0x20A0] (lo)
xmm2_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x20A0) + 8);  // 0x5613601 xmm2,[rbp+0x20A0] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0xD8)); d[0]=xmm2_lo; d[1]=xmm2_hi; }  // 0x5613608 [r10+0xD8],xmm2
{ uintptr_t* d = reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0xC8)); d[0]=xmm1_lo; d[1]=xmm1_hi; }  // 0x5613610 [r10+0xC8],xmm1
{ uintptr_t* d = reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0xB8)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x5613618 [r10+0xB8],xmm0
r9 = (rbp + 0x1F28);  // 0x5613620 r9,[rbp+0x1F28]
r8 = *reinterpret_cast<uintptr_t*>(((rbp + 0x1F28) + 0x10));  // 0x5613627 r8,[r9+0x10]
*reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0xF8)) = r8;  // 0x561362B [r10+0xF8],r8
xmm0_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x1F28));  // 0x5613632 xmm0,[r9] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x1F28) + 8);  // 0x5613632 xmm0,[r9] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0xE8)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x5613636 [r10+0xE8],xmm0
r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x1F20));  // 0x561363E r8,[rbp+0x1F20]
*reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0x110)) = r8;  // 0x5613645 [r10+0x110],r8
xmm0_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x1F10));  // 0x561364C xmm0,[rbp+0x1F10] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x1F10) + 8);  // 0x561364C xmm0,[rbp+0x1F10] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0x100)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x5613653 [r10+0x100],xmm0
xmm0_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x2770));  // 0x561365B xmm0,[rbp+0x2770] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x2770) + 8);  // 0x561365B xmm0,[rbp+0x2770] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0x118)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x5613662 [r10+0x118],xmm0
r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x2630));  // 0x561366A r8,[rbp+0x2630]
*reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0x138)) = r8;  // 0x5613671 [r10+0x138],r8
xmm0_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x2620));  // 0x5613678 xmm0,[rbp+0x2620] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x2620) + 8);  // 0x5613678 xmm0,[rbp+0x2620] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0x128)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x561367F [r10+0x128],xmm0
*reinterpret_cast<uintptr_t*>((rbp + 0x2128)) = 0;  // 0x5613687 qword ptr [rbp+0x2128],0
*reinterpret_cast<uintptr_t*>((rbp + 0x2108)) = rdx;  // 0x5613692 [rbp+0x2108],rdx
xmm0_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x31D0));  // 0x5613699 xmm0,[rbp+0x31D0] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x31D0) + 8);  // 0x5613699 xmm0,[rbp+0x31D0] (hi)
rdx = *reinterpret_cast<uintptr_t*>((rbp + 0x31D0));  // 0x56136A0 rdx,[rbp+0x31D0]
*reinterpret_cast<uintptr_t*>((rbp + 0x31D8)) = 0;  // 0x56136A7 qword ptr [rbp+0x31D8],0
*reinterpret_cast<uintptr_t*>((rbp + 0x3190)) = rdx;  // 0x56136B2 [rbp+0x3190],rdx
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x2110)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x56136B9 [rbp+0x2110],xmm0
*reinterpret_cast<uintptr_t*>((rbp + 0x2120)) = rcx;  // 0x56136C0 [rbp+0x2120],rcx
*reinterpret_cast<uintptr_t*>((rbp + 0x2100)) = rax;  // 0x56136C7 [rbp+0x2100],rax
xmm0_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x2C00));  // 0x56136CE xmm0,[rbp+0x2C00] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x2C00) + 8);  // 0x56136CE xmm0,[rbp+0x2C00] (hi)
xmm1_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x2C10));  // 0x56136D5 xmm1,[rbp+0x2C10] (lo)
xmm1_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x2C10) + 8);  // 0x56136D5 xmm1,[rbp+0x2C10] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x27A0)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x56136DC [rbp+0x27A0],xmm0
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x27B0)); d[0]=xmm1_lo; d[1]=xmm1_hi; }  // 0x56136E3 [rbp+0x27B0],xmm1
*reinterpret_cast<uintptr_t*>((rbp + 0x2C10)) = 0;  // 0x56136EA qword ptr [rbp+0x2C10],0
*reinterpret_cast<uintptr_t*>((rbp + 0x2C18)) = 0xF;  // 0x56136F5 qword ptr [rbp+0x2C18],0xF
*reinterpret_cast<uint8_t*>((rbp + 0x2C00)) = 0;  // 0x5613700 byte ptr [rbp+0x2C00],0
xmm0_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x2C20));  // 0x5613707 xmm0,[rbp+0x2C20] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x2C20) + 8);  // 0x5613707 xmm0,[rbp+0x2C20] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x27C0)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x561370E [rbp+0x27C0],xmm0
rax = *reinterpret_cast<uintptr_t*>((rbp + 0x2C30));  // 0x5613715 rax,[rbp+0x2C30]
*reinterpret_cast<uintptr_t*>((rbp + 0x27D0)) = rax;  // 0x561371C [rbp+0x27D0],rax
rax = (rbp + 0x2C28);  // 0x5613723 rax,[rbp+0x2C28]
{ *reinterpret_cast<uintptr_t*>((rbp + 0x2C28)) = 0; *reinterpret_cast<uintptr_t*>((rbp + 0x2C28) + 8) = 0; }  // 0x561372A [rax],xmm15 xmm15 live-in/unknown
rax = (rbp + 0x2888);  // 0x561372F rax,[rbp+0x2888]
{ *reinterpret_cast<uintptr_t*>(((rbp + 0x2888) - 0xB0)) = 0; *reinterpret_cast<uintptr_t*>(((rbp + 0x2888) - 0xB0) + 8) = 0; }  // 0x5613736 [rax-0xB0],xmm15 xmm15 live-in/unknown
*reinterpret_cast<uintptr_t*>(((rbp + 0x2888) - 0xA0)) = 0;  // 0x561373F qword ptr [rax-0xA0],0
rax = *reinterpret_cast<uint8_t*>((rbp + 0x2C50));  // 0x561374A eax,byte ptr [rbp+0x2C50]
rcx = *reinterpret_cast<uint8_t*>((rbp + 0x2C80));  // 0x5613751 ecx,byte ptr [rbp+0x2C80]
*reinterpret_cast<uintptr_t*>((rbp + 0x27F0)) = static_cast<uint8_t>(rax);  // 0x5613758 [rbp+0x27F0],al
*reinterpret_cast<uint8_t*>((rbp + 0x2820)) = 0;  // 0x561375E byte ptr [rbp+0x2820],0
if ((rcx != 0x1)) goto L_0x56137AF;  // 0x5613768 short 0x56137AF
// 0x561376A..0x56137A8
rax = *reinterpret_cast<uintptr_t*>((rbp + 0x2C78));  // 0x561376A rax,[rbp+0x2C78]
*reinterpret_cast<uintptr_t*>((rbp + 0x2C78)) = 0;  // 0x5613771 qword ptr [rbp+0x2C78],0
xmm0_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x2C58));  // 0x561377C xmm0,[rbp+0x2C58] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x2C58) + 8);  // 0x561377C xmm0,[rbp+0x2C58] (hi)
xmm1_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x2C68));  // 0x5613783 xmm1,[rbp+0x2C68] (lo)
xmm1_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x2C68) + 8);  // 0x5613783 xmm1,[rbp+0x2C68] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x27F8)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x561378A [rbp+0x27F8],xmm0
{ *reinterpret_cast<uintptr_t*>((rbp + 0x2C68)) = 0; *reinterpret_cast<uintptr_t*>((rbp + 0x2C68) + 8) = 0; }  // 0x5613791 [rbp+0x2C68],xmm15 xmm15 live-in/unknown
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x2808)); d[0]=xmm1_lo; d[1]=xmm1_hi; }  // 0x561379A [rbp+0x2808],xmm1
*reinterpret_cast<uintptr_t*>((rbp + 0x2818)) = rax;  // 0x56137A1 [rbp+0x2818],rax
*reinterpret_cast<uint8_t*>((rbp + 0x2820)) = 1;  // 0x56137A8 byte ptr [rbp+0x2820],1
L_0x56137AF:
// 0x56137AF..0x56138D5
rdx = (rbp + 0x2C10);  // 0x56137AF rdx,[rbp+0x2C10]
xmm0_lo = *reinterpret_cast<uintptr_t*>(((rbp + 0x2C10) + 0x78));  // 0x56137B6 xmm0,[rdx+0x78] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>(((rbp + 0x2C10) + 0x78) + 8);  // 0x56137B6 xmm0,[rdx+0x78] (hi)
rcx = (rbp + 0x2888);  // 0x56137BA rcx,[rbp+0x2888]
{ uintptr_t* d = reinterpret_cast<uintptr_t*>(((rbp + 0x2888) - 0x60)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x56137C1 [rcx-0x60],xmm0
xmm0_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x2C98));  // 0x56137C5 xmm0,[rbp+0x2C98] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x2C98) + 8);  // 0x56137C5 xmm0,[rbp+0x2C98] (hi)
xmm1_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x2CA8));  // 0x56137CC xmm1,[rbp+0x2CA8] (lo)
xmm1_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x2CA8) + 8);  // 0x56137CC xmm1,[rbp+0x2CA8] (hi)
xmm2_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x2CB8));  // 0x56137D3 xmm2,[rbp+0x2CB8] (lo)
xmm2_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x2CB8) + 8);  // 0x56137D3 xmm2,[rbp+0x2CB8] (hi)
xmm3_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x2CC8));  // 0x56137DA xmm3,[rbp+0x2CC8] (lo)
xmm3_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x2CC8) + 8);  // 0x56137DA xmm3,[rbp+0x2CC8] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x2838)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x56137E1 [rbp+0x2838],xmm0
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x2848)); d[0]=xmm1_lo; d[1]=xmm1_hi; }  // 0x56137E8 [rbp+0x2848],xmm1
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x2858)); d[0]=xmm2_lo; d[1]=xmm2_hi; }  // 0x56137EF [rbp+0x2858],xmm2
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x2868)); d[0]=xmm3_lo; d[1]=xmm3_hi; }  // 0x56137F6 [rbp+0x2868],xmm3
xmm0_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x2CD8));  // 0x56137FD xmm0,[rbp+0x2CD8] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x2CD8) + 8);  // 0x56137FD xmm0,[rbp+0x2CD8] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x2878)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x5613804 [rbp+0x2878],xmm0
xmm0_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x2CE8));  // 0x561380B xmm0,[rbp+0x2CE8] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x2CE8) + 8);  // 0x561380B xmm0,[rbp+0x2CE8] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x2888)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x5613812 [rbp+0x2888],xmm0
xmm0_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x2CF8));  // 0x5613819 xmm0,[rbp+0x2CF8] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x2CF8) + 8);  // 0x5613819 xmm0,[rbp+0x2CF8] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x2898)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x5613820 [rbp+0x2898],xmm0
xmm0_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x2D08));  // 0x5613827 xmm0,[rbp+0x2D08] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x2D08) + 8);  // 0x5613827 xmm0,[rbp+0x2D08] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x28A8)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x561382E [rbp+0x28A8],xmm0
rax = *reinterpret_cast<uintptr_t*>(((rbp + 0x2C10) + 0x118));  // 0x5613835 eax,[rdx+0x118]
*reinterpret_cast<uintptr_t*>(((rbp + 0x2888) + 0x40)) = rax;  // 0x561383B [rcx+0x40],eax
xmm0_lo = *reinterpret_cast<uintptr_t*>(((rbp + 0x2C10) + 0x108));  // 0x561383E xmm0,[rdx+0x108] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>(((rbp + 0x2C10) + 0x108) + 8);  // 0x561383E xmm0,[rdx+0x108] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>(((rbp + 0x2888) + 0x30)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x5613845 [rcx+0x30],xmm0
xmm0_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x2D2C));  // 0x5613849 xmm0,[rbp+0x2D2C] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x2D2C) + 8);  // 0x5613849 xmm0,[rbp+0x2D2C] (hi)
xmm1_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x2D3C));  // 0x5613850 xmm1,[rbp+0x2D3C] (lo)
xmm1_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x2D3C) + 8);  // 0x5613850 xmm1,[rbp+0x2D3C] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x28CC)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x5613857 [rbp+0x28CC],xmm0
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x28DC)); d[0]=xmm1_lo; d[1]=xmm1_hi; }  // 0x561385E [rbp+0x28DC],xmm1
xmm0_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x2D4C));  // 0x5613865 xmm0,[rbp+0x2D4C] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x2D4C) + 8);  // 0x5613865 xmm0,[rbp+0x2D4C] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x28EC)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x561386C [rbp+0x28EC],xmm0
xmm0_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x2D5C));  // 0x5613873 xmm0,[rbp+0x2D5C] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x2D5C) + 8);  // 0x5613873 xmm0,[rbp+0x2D5C] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x28FC)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x561387A [rbp+0x28FC],xmm0
xmm0_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x2D6C));  // 0x5613881 xmm0,[rbp+0x2D6C] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x2D6C) + 8);  // 0x5613881 xmm0,[rbp+0x2D6C] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x290C)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x5613888 [rbp+0x290C],xmm0
xmm0_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x2D7C));  // 0x561388F xmm0,[rbp+0x2D7C] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x2D7C) + 8);  // 0x561388F xmm0,[rbp+0x2D7C] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x291C)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x5613896 [rbp+0x291C],xmm0
xmm0_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x2D8C));  // 0x561389D xmm0,[rbp+0x2D8C] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x2D8C) + 8);  // 0x561389D xmm0,[rbp+0x2D8C] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x292C)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x56138A4 [rbp+0x292C],xmm0
xmm0_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x2D9C));  // 0x56138AB xmm0,[rbp+0x2D9C] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x2D9C) + 8);  // 0x56138AB xmm0,[rbp+0x2D9C] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x293C)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x56138B2 [rbp+0x293C],xmm0
xmm0_lo = *reinterpret_cast<uintptr_t*>(((rbp + 0x2C10) + 0x19C));  // 0x56138B9 xmm0,[rdx+0x19C] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>(((rbp + 0x2C10) + 0x19C) + 8);  // 0x56138B9 xmm0,[rdx+0x19C] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>(((rbp + 0x2888) + 0xC4)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x56138C0 [rcx+0xC4],xmm0
*reinterpret_cast<uint8_t*>((rbp + 0x29D4)) = 0;  // 0x56138C7 byte ptr [rbp+0x29D4],0
if ((*reinterpret_cast<uint8_t*>((rbp + 0x2E34)) != 0x1)) goto L_0x5613968;  // 0x56138D5 0x5613968
// 0x56138DB..0x5613905
xmm0_lo = *reinterpret_cast<uintptr_t*>(((rbp + 0x2C10) + 0x1AC));  // 0x56138DB xmm0,[rdx+0x1AC] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>(((rbp + 0x2C10) + 0x1AC) + 8);  // 0x56138DB xmm0,[rdx+0x1AC] (hi)
xmm1_lo = *reinterpret_cast<uintptr_t*>(((rbp + 0x2C10) + 0x1BC));  // 0x56138E2 xmm1,[rdx+0x1BC] (lo)
xmm1_hi = *reinterpret_cast<uintptr_t*>(((rbp + 0x2C10) + 0x1BC) + 8);  // 0x56138E2 xmm1,[rdx+0x1BC] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>(((rbp + 0x2888) + 0xE4)); d[0]=xmm1_lo; d[1]=xmm1_hi; }  // 0x56138E9 [rcx+0xE4],xmm1
{ uintptr_t* d = reinterpret_cast<uintptr_t*>(((rbp + 0x2888) + 0xD4)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x56138F0 [rcx+0xD4],xmm0
*reinterpret_cast<uint8_t*>((rbp + 0x2990)) = 0;  // 0x56138F7 byte ptr [rbp+0x2990],0
if ((*reinterpret_cast<uint8_t*>((rbp + 0x2DF0)) != 0x1)) goto L_0x5613929;  // 0x5613905 short 0x5613929
// 0x5613907..0x5613922
rax = *reinterpret_cast<uint8_t*>((rbp + 0x2DDC));  // 0x5613907 eax,byte ptr [rbp+0x2DDC]
*reinterpret_cast<uintptr_t*>((rbp + 0x297C)) = static_cast<uint8_t>(rax);  // 0x561390E [rbp+0x297C],al
xmm0_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x2DE0));  // 0x5613914 xmm0,[rbp+0x2DE0] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x2DE0) + 8);  // 0x5613914 xmm0,[rbp+0x2DE0] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x2980)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x561391B [rbp+0x2980],xmm0
*reinterpret_cast<uint8_t*>((rbp + 0x2990)) = 1;  // 0x5613922 byte ptr [rbp+0x2990],1
L_0x5613929:
// 0x5613929..0x5613961
xmm0_lo = *reinterpret_cast<uintptr_t*>(((rbp + 0x2C10) + 0x1E4));  // 0x5613929 xmm0,[rdx+0x1E4] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>(((rbp + 0x2C10) + 0x1E4) + 8);  // 0x5613929 xmm0,[rdx+0x1E4] (hi)
xmm1_lo = *reinterpret_cast<uintptr_t*>(((rbp + 0x2C10) + 0x1F4));  // 0x5613930 xmm1,[rdx+0x1F4] (lo)
xmm1_hi = *reinterpret_cast<uintptr_t*>(((rbp + 0x2C10) + 0x1F4) + 8);  // 0x5613930 xmm1,[rdx+0x1F4] (hi)
xmm2_lo = *reinterpret_cast<uintptr_t*>(((rbp + 0x2C10) + 0x204));  // 0x5613937 xmm2,[rdx+0x204] (lo)
xmm2_hi = *reinterpret_cast<uintptr_t*>(((rbp + 0x2C10) + 0x204) + 8);  // 0x5613937 xmm2,[rdx+0x204] (hi)
xmm3_lo = *reinterpret_cast<uintptr_t*>(((rbp + 0x2C10) + 0x212));  // 0x561393E xmm3,[rdx+0x212] (lo)
xmm3_hi = *reinterpret_cast<uintptr_t*>(((rbp + 0x2C10) + 0x212) + 8);  // 0x561393E xmm3,[rdx+0x212] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>(((rbp + 0x2888) + 0x13A)); d[0]=xmm3_lo; d[1]=xmm3_hi; }  // 0x5613945 [rcx+0x13A],xmm3
{ uintptr_t* d = reinterpret_cast<uintptr_t*>(((rbp + 0x2888) + 0x12C)); d[0]=xmm2_lo; d[1]=xmm2_hi; }  // 0x561394C [rcx+0x12C],xmm2
{ uintptr_t* d = reinterpret_cast<uintptr_t*>(((rbp + 0x2888) + 0x11C)); d[0]=xmm1_lo; d[1]=xmm1_hi; }  // 0x5613953 [rcx+0x11C],xmm1
{ uintptr_t* d = reinterpret_cast<uintptr_t*>(((rbp + 0x2888) + 0x10C)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x561395A [rcx+0x10C],xmm0
*reinterpret_cast<uint8_t*>((rbp + 0x29D4)) = 1;  // 0x5613961 byte ptr [rbp+0x29D4],1
L_0x5613968:
// 0x5613968..0x56139CF
*reinterpret_cast<uintptr_t*>((rbp + 0x2A00)) = 0;  // 0x5613968 qword ptr [rbp+0x2A00],0
xmm0_lo = *reinterpret_cast<uintptr_t*>(((rbp + 0x2C10) + 0x230));  // 0x5613973 xmm0,[rdx+0x230] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>(((rbp + 0x2C10) + 0x230) + 8);  // 0x5613973 xmm0,[rdx+0x230] (hi)
xmm1_lo = *reinterpret_cast<uintptr_t*>(((rbp + 0x2C10) + 0x240));  // 0x561397A xmm1,[rdx+0x240] (lo)
xmm1_hi = *reinterpret_cast<uintptr_t*>(((rbp + 0x2C10) + 0x240) + 8);  // 0x561397A xmm1,[rdx+0x240] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>(((rbp + 0x2888) + 0x168)); d[0]=xmm1_lo; d[1]=xmm1_hi; }  // 0x5613981 [rcx+0x168],xmm1
{ uintptr_t* d = reinterpret_cast<uintptr_t*>(((rbp + 0x2888) + 0x158)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x5613988 [rcx+0x158],xmm0
*reinterpret_cast<uintptr_t*>((rbp + 0x2E50)) = 0;  // 0x561398F qword ptr [rbp+0x2E50],0
*reinterpret_cast<uintptr_t*>((rbp + 0x2E58)) = 0xF;  // 0x561399A qword ptr [rbp+0x2E58],0xF
*reinterpret_cast<uint8_t*>((rbp + 0x2E40)) = 0;  // 0x56139A5 byte ptr [rbp+0x2E40],0
rax = *reinterpret_cast<uintptr_t*>((rbp + 0x2E38));  // 0x56139AC rax,[rbp+0x2E38]
rcx = *reinterpret_cast<uintptr_t*>((rbp + 0x2EA0));  // 0x56139B3 rcx,[rbp+0x2EA0]
*reinterpret_cast<uintptr_t*>((rbp + 0x29D8)) = rax;  // 0x56139BA [rbp+0x29D8],rax
*reinterpret_cast<uintptr_t*>((rbp + 0x2A40)) = 0;  // 0x56139C1 qword ptr [rbp+0x2A40],0
if ((rcx == 0)) goto L_0x5613A3C;  // 0x56139CF short 0x5613A3C
// 0x56139D1..0x56139DB
rax = (rbp + 0x2E68);  // 0x56139D1 rax,[rbp+0x2E68]
if ((rcx == (rbp + 0x2E68))) goto L_0x56139F0;  // 0x56139DB short 0x56139F0
// 0x56139DD..0x56139E4
*reinterpret_cast<uintptr_t*>((rbp + 0x2A40)) = rcx;  // 0x56139DD [rbp+0x2A40],rcx
goto L_0x5613A31;  // 0x56139E4 short 0x5613A31
// 0x56139E6..0x56139E6
// 0x56139E6 [rax+rax]
L_0x56139F0:
// 0x56139F0..0x5613A15
rax = *reinterpret_cast<uintptr_t*>(rcx);  // 0x56139F0 rax,[rcx]
rax = *reinterpret_cast<uintptr_t*>((rax + 0x8));  // 0x56139F3 rax,[rax+8]
rdx = (rbp + 0x2A08);  // 0x56139F7 rdx,[rbp+0x2A08]
{ uintptr_t ret = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>((rbp + 0x2A08))); (void)ret; }  // 0x56139FE call qword ptr [0xF99FFA0]
*reinterpret_cast<uintptr_t*>((rbp + 0x2A40)) = rax;  // 0x5613A04 [rbp+0x2A40],rax
rcx = *reinterpret_cast<uintptr_t*>((rbp + 0x2EA0));  // 0x5613A0B rcx,[rbp+0x2EA0]
if ((rcx == 0)) goto L_0x5613A3C;  // 0x5613A15 short 0x5613A3C
// 0x5613A17..0x5613A2B
rax = (rbp + 0x2E68);  // 0x5613A17 rax,[rbp+0x2E68]
rdx = ((rcx != (rbp + 0x2E68))) ? 1ULL : 0ULL;  // 0x5613A21 dl
rax = *reinterpret_cast<uintptr_t*>(rcx);  // 0x5613A24 rax,[rcx]
rax = *reinterpret_cast<uintptr_t*>((rax + 0x20));  // 0x5613A27 rax,[rax+0x20]
{ uintptr_t ret = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); (void)ret; }  // 0x5613A2B call qword ptr [0xF99FFA0]
L_0x5613A31:
// 0x5613A31..0x5613A31
*reinterpret_cast<uintptr_t*>((rbp + 0x2EA0)) = 0;  // 0x5613A31 qword ptr [rbp+0x2EA0],0
L_0x5613A3C:
// 0x5613A3C..0x5613BA0
*reinterpret_cast<uintptr_t*>((rbp + 0x2A70)) = 0;  // 0x5613A3C qword ptr [rbp+0x2A70],0
rdx = (rbp + 0x2108);  // 0x5613A47 rdx,[rbp+0x2108]
xmm0_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x2108));  // 0x5613A4E xmm0,[rdx] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x2108) + 8);  // 0x5613A4E xmm0,[rdx] (hi)
xmm1_lo = *reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0x10));  // 0x5613A51 xmm1,[rdx+0x10] (lo)
xmm1_hi = *reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0x10) + 8);  // 0x5613A51 xmm1,[rdx+0x10] (hi)
rax = (rbp + 0x2A50);  // 0x5613A55 rax,[rbp+0x2A50]
{ uintptr_t* d = reinterpret_cast<uintptr_t*>(((rbp + 0x2A50) + 0x10)); d[0]=xmm1_lo; d[1]=xmm1_hi; }  // 0x5613A5C [rax+0x10],xmm1
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x2A50)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x5613A60 [rax],xmm0
*reinterpret_cast<uintptr_t*>((rbp + 0x2118)) = 0;  // 0x5613A63 qword ptr [rbp+0x2118],0
*reinterpret_cast<uintptr_t*>((rbp + 0x2120)) = 0xF;  // 0x5613A6E qword ptr [rbp+0x2120],0xF
*reinterpret_cast<uint8_t*>((rbp + 0x2108)) = 0;  // 0x5613A79 byte ptr [rbp+0x2108],0
rax = *reinterpret_cast<uintptr_t*>((rbp + 0x2100));  // 0x5613A80 rax,[rbp+0x2100]
*reinterpret_cast<uintptr_t*>((rbp + 0x2A48)) = rax;  // 0x5613A87 [rbp+0x2A48],rax
xmm0_lo = *reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0x28));  // 0x5613A8E xmm0,[rdx+0x28] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0x28) + 8);  // 0x5613A8E xmm0,[rdx+0x28] (hi)
xmm1_lo = *reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0x38));  // 0x5613A92 xmm1,[rdx+0x38] (lo)
xmm1_hi = *reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0x38) + 8);  // 0x5613A92 xmm1,[rdx+0x38] (hi)
xmm2_lo = *reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0x48));  // 0x5613A96 xmm2,[rdx+0x48] (lo)
xmm2_hi = *reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0x48) + 8);  // 0x5613A96 xmm2,[rdx+0x48] (hi)
rax = (rbp + 0x2A78);  // 0x5613A9A rax,[rbp+0x2A78]
{ uintptr_t* d = reinterpret_cast<uintptr_t*>(((rbp + 0x2A78) + 0x20)); d[0]=xmm2_lo; d[1]=xmm2_hi; }  // 0x5613AA1 [rax+0x20],xmm2
{ uintptr_t* d = reinterpret_cast<uintptr_t*>(((rbp + 0x2A78) + 0x10)); d[0]=xmm1_lo; d[1]=xmm1_hi; }  // 0x5613AA5 [rax+0x10],xmm1
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x2A78)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x5613AA9 [rax],xmm0
xmm0_lo = *reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0x58));  // 0x5613AAC xmm0,[rdx+0x58] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0x58) + 8);  // 0x5613AAC xmm0,[rdx+0x58] (hi)
xmm1_lo = *reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0x68));  // 0x5613AB0 xmm1,[rdx+0x68] (lo)
xmm1_hi = *reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0x68) + 8);  // 0x5613AB0 xmm1,[rdx+0x68] (hi)
xmm2_lo = *reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0x78));  // 0x5613AB4 xmm2,[rdx+0x78] (lo)
xmm2_hi = *reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0x78) + 8);  // 0x5613AB4 xmm2,[rdx+0x78] (hi)
rax = (rbp + 0x2AA8);  // 0x5613AB8 rax,[rbp+0x2AA8]
{ uintptr_t* d = reinterpret_cast<uintptr_t*>(((rbp + 0x2AA8) + 0x20)); d[0]=xmm2_lo; d[1]=xmm2_hi; }  // 0x5613ABF [rax+0x20],xmm2
{ uintptr_t* d = reinterpret_cast<uintptr_t*>(((rbp + 0x2AA8) + 0x10)); d[0]=xmm1_lo; d[1]=xmm1_hi; }  // 0x5613AC3 [rax+0x10],xmm1
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x2AA8)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x5613AC7 [rax],xmm0
xmm0_lo = *reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0x88));  // 0x5613ACA xmm0,[rdx+0x88] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0x88) + 8);  // 0x5613ACA xmm0,[rdx+0x88] (hi)
xmm1_lo = *reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0x98));  // 0x5613AD1 xmm1,[rdx+0x98] (lo)
xmm1_hi = *reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0x98) + 8);  // 0x5613AD1 xmm1,[rdx+0x98] (hi)
xmm2_lo = *reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0xA8));  // 0x5613AD8 xmm2,[rdx+0xA8] (lo)
xmm2_hi = *reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0xA8) + 8);  // 0x5613AD8 xmm2,[rdx+0xA8] (hi)
rax = (rbp + 0x2AD8);  // 0x5613ADF rax,[rbp+0x2AD8]
{ uintptr_t* d = reinterpret_cast<uintptr_t*>(((rbp + 0x2AD8) + 0x20)); d[0]=xmm2_lo; d[1]=xmm2_hi; }  // 0x5613AE6 [rax+0x20],xmm2
{ uintptr_t* d = reinterpret_cast<uintptr_t*>(((rbp + 0x2AD8) + 0x10)); d[0]=xmm1_lo; d[1]=xmm1_hi; }  // 0x5613AEA [rax+0x10],xmm1
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x2AD8)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x5613AEE [rax],xmm0
xmm0_lo = *reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0xB8));  // 0x5613AF1 xmm0,[rdx+0xB8] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0xB8) + 8);  // 0x5613AF1 xmm0,[rdx+0xB8] (hi)
xmm1_lo = *reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0xC8));  // 0x5613AF8 xmm1,[rdx+0xC8] (lo)
xmm1_hi = *reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0xC8) + 8);  // 0x5613AF8 xmm1,[rdx+0xC8] (hi)
xmm2_lo = *reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0xD8));  // 0x5613AFF xmm2,[rdx+0xD8] (lo)
xmm2_hi = *reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0xD8) + 8);  // 0x5613AFF xmm2,[rdx+0xD8] (hi)
rax = (rbp + 0x2B08);  // 0x5613B06 rax,[rbp+0x2B08]
{ uintptr_t* d = reinterpret_cast<uintptr_t*>(((rbp + 0x2B08) + 0x20)); d[0]=xmm2_lo; d[1]=xmm2_hi; }  // 0x5613B0D [rax+0x20],xmm2
{ uintptr_t* d = reinterpret_cast<uintptr_t*>(((rbp + 0x2B08) + 0x10)); d[0]=xmm1_lo; d[1]=xmm1_hi; }  // 0x5613B11 [rax+0x10],xmm1
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x2B08)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x5613B15 [rax],xmm0
rax = *reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0xF8));  // 0x5613B18 rax,[rdx+0xF8]
rcx = (rbp + 0x2888);  // 0x5613B1F rcx,[rbp+0x2888]
*reinterpret_cast<uintptr_t*>(((rbp + 0x2888) + 0x2C0)) = rax;  // 0x5613B26 [rcx+0x2C0],rax
xmm0_lo = *reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0xE8));  // 0x5613B2D xmm0,[rdx+0xE8] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0xE8) + 8);  // 0x5613B2D xmm0,[rdx+0xE8] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>(((rbp + 0x2888) + 0x2B0)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x5613B34 [rcx+0x2B0],xmm0
rax = *reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0x110));  // 0x5613B3B rax,[rdx+0x110]
*reinterpret_cast<uintptr_t*>(((rbp + 0x2888) + 0x2D8)) = rax;  // 0x5613B42 [rcx+0x2D8],rax
xmm0_lo = *reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0x100));  // 0x5613B49 xmm0,[rdx+0x100] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0x100) + 8);  // 0x5613B49 xmm0,[rdx+0x100] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>(((rbp + 0x2888) + 0x2C8)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x5613B50 [rcx+0x2C8],xmm0
xmm0_lo = *reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0x118));  // 0x5613B57 xmm0,[rdx+0x118] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0x118) + 8);  // 0x5613B57 xmm0,[rdx+0x118] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>(((rbp + 0x2888) + 0x2E0)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x5613B5E [rcx+0x2E0],xmm0
rax = *reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0x138));  // 0x5613B65 rax,[rdx+0x138]
*reinterpret_cast<uintptr_t*>(((rbp + 0x2888) + 0x300)) = rax;  // 0x5613B6C [rcx+0x300],rax
xmm0_lo = *reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0x128));  // 0x5613B73 xmm0,[rdx+0x128] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0x128) + 8);  // 0x5613B73 xmm0,[rdx+0x128] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>(((rbp + 0x2888) + 0x2F0)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x5613B7A [rcx+0x2F0],xmm0
rcx = *reinterpret_cast<uintptr_t*>((rbp + 0x3260));  // 0x5613B81 rcx,[rbp+0x3260]
rdx = (rbp + 0x27A0);  // 0x5613B88 rdx,[rbp+0x27A0]
sub_5693680(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>((rbp + 0x27A0)));  // 0x5613B8F call 0x5693680
// 0x5613B94 
rax = *reinterpret_cast<uintptr_t*>((rbp + 0x2A68));  // 0x5613B95 rax,[rbp+0x2A68]
if ((rax < 0x10)) goto L_0x5613BDA;  // 0x5613BA0 short 0x5613BDA
// 0x5613BA2..0x5613BB4
rcx = *reinterpret_cast<uintptr_t*>((rbp + 0x2A50));  // 0x5613BA2 rcx,[rbp+0x2A50]
rdx = (rax + 0x1);  // 0x5613BA9 rdx,[rax+1]
if (((rax + 0x1) < 0x1000)) goto L_0x5613BD5;  // 0x5613BB4 short 0x5613BD5
// 0x5613BB6..0x5613BC5
r8 = *reinterpret_cast<uintptr_t*>((rcx - 0x8));  // 0x5613BB6 r8,[rcx-8]
rcx = rcx + 0xFFFFFFFFFFFFFFF8ULL;  // 0x5613BBA rcx,0xFFFFFFFFFFFFFFF8
rcx = rcx - r8;  // 0x5613BBE rcx,r8
if ((rcx >= 0x20)) goto L_0x563E938;  // 0x5613BC5 0x563E938
// 0x5613BCB..0x5613BD2
rax = rax + 0x28;  // 0x5613BCB rax,0x28
rdx = rax;  // 0x5613BCF rdx,rax
rcx = r8;  // 0x5613BD2 rcx,r8
L_0x5613BD5:
// 0x5613BD5..0x5613BD5
{ uintptr_t ret = reinterpret_cast<uintptr_t(*)(void*, void*)>(0xE935700)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); (void)ret; }  // 0x5613BD5 call 0xE935700
L_0x5613BDA:
// 0x5613BDA..0x5613C01
*reinterpret_cast<uintptr_t*>((rbp + 0x2A60)) = 0;  // 0x5613BDA qword ptr [rbp+0x2A60],0
*reinterpret_cast<uintptr_t*>((rbp + 0x2A68)) = 0xF;  // 0x5613BE5 qword ptr [rbp+0x2A68],0xF
*reinterpret_cast<uint8_t*>((rbp + 0x2A50)) = 0;  // 0x5613BF0 byte ptr [rbp+0x2A50],0
rcx = *reinterpret_cast<uintptr_t*>((rbp + 0x2A40));  // 0x5613BF7 rcx,[rbp+0x2A40]
if ((rcx == 0)) goto L_0x5613C28;  // 0x5613C01 short 0x5613C28
// 0x5613C03..0x5613C1D
rax = (rbp + 0x2A08);  // 0x5613C03 rax,[rbp+0x2A08]
rdx = ((rcx != (rbp + 0x2A08))) ? 1ULL : 0ULL;  // 0x5613C0D dl
rax = *reinterpret_cast<uintptr_t*>(rcx);  // 0x5613C10 rax,[rcx]
rax = *reinterpret_cast<uintptr_t*>((rax + 0x20));  // 0x5613C13 rax,[rax+0x20]
{ uintptr_t ret = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); (void)ret; }  // 0x5613C17 call qword ptr [0xF99FFA0]
*reinterpret_cast<uintptr_t*>((rbp + 0x2A40)) = 0;  // 0x5613C1D qword ptr [rbp+0x2A40],0
L_0x5613C28:
// 0x5613C28..0x5613C33
rax = *reinterpret_cast<uintptr_t*>((rbp + 0x29F8));  // 0x5613C28 rax,[rbp+0x29F8]
if ((rax < 0x10)) goto L_0x5613C6D;  // 0x5613C33 short 0x5613C6D
// 0x5613C35..0x5613C47
rcx = *reinterpret_cast<uintptr_t*>((rbp + 0x29E0));  // 0x5613C35 rcx,[rbp+0x29E0]
rdx = (rax + 0x1);  // 0x5613C3C rdx,[rax+1]
if (((rax + 0x1) < 0x1000)) goto L_0x5613C68;  // 0x5613C47 short 0x5613C68
// 0x5613C49..0x5613C58
r8 = *reinterpret_cast<uintptr_t*>((rcx - 0x8));  // 0x5613C49 r8,[rcx-8]
rcx = rcx + 0xFFFFFFFFFFFFFFF8ULL;  // 0x5613C4D rcx,0xFFFFFFFFFFFFFFF8
rcx = rcx - r8;  // 0x5613C51 rcx,r8
if ((rcx >= 0x20)) goto L_0x563E938;  // 0x5613C58 0x563E938
// 0x5613C5E..0x5613C65
rax = rax + 0x28;  // 0x5613C5E rax,0x28
rdx = rax;  // 0x5613C62 rdx,rax
rcx = r8;  // 0x5613C65 rcx,r8
L_0x5613C68:
// 0x5613C68..0x5613C68
{ uintptr_t ret = reinterpret_cast<uintptr_t(*)(void*, void*)>(0xE935700)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); (void)ret; }  // 0x5613C68 call 0xE935700
L_0x5613C6D:
// 0x5613C6D..0x5613C91
*reinterpret_cast<uintptr_t*>((rbp + 0x29F0)) = 0;  // 0x5613C6D qword ptr [rbp+0x29F0],0
*reinterpret_cast<uintptr_t*>((rbp + 0x29F8)) = 0xF;  // 0x5613C78 qword ptr [rbp+0x29F8],0xF
*reinterpret_cast<uint8_t*>((rbp + 0x29E0)) = 0;  // 0x5613C83 byte ptr [rbp+0x29E0],0
if ((*reinterpret_cast<uint8_t*>((rbp + 0x2820)) != 0x1)) goto L_0x5613CB1;  // 0x5613C91 short 0x5613CB1
// 0x5613C93..0x5613C9B
if ((*reinterpret_cast<uintptr_t*>((rbp + 0x2808)) == 0x0)) goto L_0x5613CB1;  // 0x5613C9B short 0x5613CB1
// 0x5613C9D..0x5613CA9
rax = (rbp + 0x2808);  // 0x5613C9D rax,[rbp+0x2808]
{ *reinterpret_cast<uintptr_t*>((rbp + 0x2808)) = 0; *reinterpret_cast<uintptr_t*>((rbp + 0x2808) + 8) = 0; }  // 0x5613CA4 [rax],xmm15 xmm15 live-in/unknown
*reinterpret_cast<uintptr_t*>(((rbp + 0x2808) + 0x10)) = 0;  // 0x5613CA9 qword ptr [rax+0x10],0
L_0x5613CB1:
// 0x5613CB1..0x5613CC8
rcx = (rbp + 0x27C0);  // 0x5613CB1 rcx,[rbp+0x27C0]
boundary::sub_655cea0(reinterpret_cast<void*>((rbp + 0x27C0)));  // 0x5613CB8 call 0x655CEA0
rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27B8));  // 0x5613CBD rax,[rbp+0x27B8]
if ((rax < 0x10)) goto L_0x5613D02;  // 0x5613CC8 short 0x5613D02
// 0x5613CCA..0x5613CDC
rcx = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0));  // 0x5613CCA rcx,[rbp+0x27A0]
rdx = (rax + 0x1);  // 0x5613CD1 rdx,[rax+1]
if (((rax + 0x1) < 0x1000)) goto L_0x5613CFD;  // 0x5613CDC short 0x5613CFD
// 0x5613CDE..0x5613CED
r8 = *reinterpret_cast<uintptr_t*>((rcx - 0x8));  // 0x5613CDE r8,[rcx-8]
rcx = rcx + 0xFFFFFFFFFFFFFFF8ULL;  // 0x5613CE2 rcx,0xFFFFFFFFFFFFFFF8
rcx = rcx - r8;  // 0x5613CE6 rcx,r8
if ((rcx >= 0x20)) goto L_0x563E938;  // 0x5613CED 0x563E938
// 0x5613CF3..0x5613CFA
rax = rax + 0x28;  // 0x5613CF3 rax,0x28
rdx = rax;  // 0x5613CF7 rdx,rax
rcx = r8;  // 0x5613CFA rcx,r8
L_0x5613CFD:
// 0x5613CFD..0x5613CFD
{ uintptr_t ret = reinterpret_cast<uintptr_t(*)(void*, void*)>(0xE935700)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); (void)ret; }  // 0x5613CFD call 0xE935700
L_0x5613D02:
// 0x5613D02..0x5613D2A
*reinterpret_cast<uintptr_t*>((rbp + 0x27B0)) = 0;  // 0x5613D02 qword ptr [rbp+0x27B0],0
*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) = 0xF;  // 0x5613D0D qword ptr [rbp+0x27B8],0xF
*reinterpret_cast<uint8_t*>((rbp + 0x27A0)) = 0;  // 0x5613D18 byte ptr [rbp+0x27A0],0
rax = *reinterpret_cast<uintptr_t*>((rbp + 0x31A0));  // 0x5613D1F rax,[rbp+0x31A0]
if ((rax < 0x10)) goto L_0x5613D64;  // 0x5613D2A short 0x5613D64
// 0x5613D2C..0x5613D3E
rcx = *reinterpret_cast<uintptr_t*>((rbp + 0x3188));  // 0x5613D2C rcx,[rbp+0x3188]
rdx = (rax + 0x1);  // 0x5613D33 rdx,[rax+1]
if (((rax + 0x1) < 0x1000)) goto L_0x5613D5F;  // 0x5613D3E short 0x5613D5F
// 0x5613D40..0x5613D4F
r8 = *reinterpret_cast<uintptr_t*>((rcx - 0x8));  // 0x5613D40 r8,[rcx-8]
rcx = rcx + 0xFFFFFFFFFFFFFFF8ULL;  // 0x5613D44 rcx,0xFFFFFFFFFFFFFFF8
rcx = rcx - r8;  // 0x5613D48 rcx,r8
if ((rcx >= 0x20)) goto L_0x563E938;  // 0x5613D4F 0x563E938
// 0x5613D55..0x5613D5C
rax = rax + 0x28;  // 0x5613D55 rax,0x28
rdx = rax;  // 0x5613D59 rdx,rax
rcx = r8;  // 0x5613D5C rcx,r8
L_0x5613D5F:
// 0x5613D5F..0x5613D5F
{ uintptr_t ret = reinterpret_cast<uintptr_t(*)(void*, void*)>(0xE935700)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); (void)ret; }  // 0x5613D5F call 0xE935700
L_0x5613D64:
// 0x5613D64..0x5613D6F
rax = *reinterpret_cast<uintptr_t*>((rbp + 0x31E0));  // 0x5613D64 rax,[rbp+0x31E0]
if ((rax < 0x10)) goto L_0x5613DA9;  // 0x5613D6F short 0x5613DA9
// 0x5613D71..0x5613D83
rcx = *reinterpret_cast<uintptr_t*>((rbp + 0x31C8));  // 0x5613D71 rcx,[rbp+0x31C8]
rdx = (rax + 0x1);  // 0x5613D78 rdx,[rax+1]
if (((rax + 0x1) < 0x1000)) goto L_0x5613DA4;  // 0x5613D83 short 0x5613DA4
// 0x5613D85..0x5613D94
r8 = *reinterpret_cast<uintptr_t*>((rcx - 0x8));  // 0x5613D85 r8,[rcx-8]
rcx = rcx + 0xFFFFFFFFFFFFFFF8ULL;  // 0x5613D89 rcx,0xFFFFFFFFFFFFFFF8
rcx = rcx - r8;  // 0x5613D8D rcx,r8
if ((rcx >= 0x20)) goto L_0x563E938;  // 0x5613D94 0x563E938
// 0x5613D9A..0x5613DA1
rax = rax + 0x28;  // 0x5613D9A rax,0x28
rdx = rax;  // 0x5613D9E rdx,rax
rcx = r8;  // 0x5613DA1 rcx,r8
L_0x5613DA4:
// 0x5613DA4..0x5613DA4
{ uintptr_t ret = reinterpret_cast<uintptr_t(*)(void*, void*)>(0xE935700)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); (void)ret; }  // 0x5613DA4 call 0xE935700
L_0x5613DA9:
// 0x5613DA9..0x5613DB3
rcx = *reinterpret_cast<uintptr_t*>((rbp + 0x2EA0));  // 0x5613DA9 rcx,[rbp+0x2EA0]
if ((rcx == 0)) goto L_0x5613DDA;  // 0x5613DB3 short 0x5613DDA
// 0x5613DB5..0x5613DCF
rax = (rbp + 0x2E68);  // 0x5613DB5 rax,[rbp+0x2E68]
rdx = ((rcx != (rbp + 0x2E68))) ? 1ULL : 0ULL;  // 0x5613DBF dl
rax = *reinterpret_cast<uintptr_t*>(rcx);  // 0x5613DC2 rax,[rcx]
rax = *reinterpret_cast<uintptr_t*>((rax + 0x20));  // 0x5613DC5 rax,[rax+0x20]
{ uintptr_t ret = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); (void)ret; }  // 0x5613DC9 call qword ptr [0xF99FFA0]
*reinterpret_cast<uintptr_t*>((rbp + 0x2EA0)) = 0;  // 0x5613DCF qword ptr [rbp+0x2EA0],0
L_0x5613DDA:
// 0x5613DDA..0x5613DE5
rax = *reinterpret_cast<uintptr_t*>((rbp + 0x2E58));  // 0x5613DDA rax,[rbp+0x2E58]
if ((rax < 0x10)) goto L_0x5613E1F;  // 0x5613DE5 short 0x5613E1F
// 0x5613DE7..0x5613DF9
rcx = *reinterpret_cast<uintptr_t*>((rbp + 0x2E40));  // 0x5613DE7 rcx,[rbp+0x2E40]
rdx = (rax + 0x1);  // 0x5613DEE rdx,[rax+1]
if (((rax + 0x1) < 0x1000)) goto L_0x5613E1A;  // 0x5613DF9 short 0x5613E1A
// 0x5613DFB..0x5613E0A
r8 = *reinterpret_cast<uintptr_t*>((rcx - 0x8));  // 0x5613DFB r8,[rcx-8]
rcx = rcx + 0xFFFFFFFFFFFFFFF8ULL;  // 0x5613DFF rcx,0xFFFFFFFFFFFFFFF8
rcx = rcx - r8;  // 0x5613E03 rcx,r8
if ((rcx >= 0x20)) goto L_0x563E938;  // 0x5613E0A 0x563E938
// 0x5613E10..0x5613E17
rax = rax + 0x28;  // 0x5613E10 rax,0x28
rdx = rax;  // 0x5613E14 rdx,rax
rcx = r8;  // 0x5613E17 rcx,r8
L_0x5613E1A:
// 0x5613E1A..0x5613E1A
{ uintptr_t ret = reinterpret_cast<uintptr_t(*)(void*, void*)>(0xE935700)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); (void)ret; }  // 0x5613E1A call 0xE935700
L_0x5613E1F:
// 0x5613E1F..0x5613E43
*reinterpret_cast<uintptr_t*>((rbp + 0x2E50)) = 0;  // 0x5613E1F qword ptr [rbp+0x2E50],0
*reinterpret_cast<uintptr_t*>((rbp + 0x2E58)) = 0xF;  // 0x5613E2A qword ptr [rbp+0x2E58],0xF
*reinterpret_cast<uint8_t*>((rbp + 0x2E40)) = 0;  // 0x5613E35 byte ptr [rbp+0x2E40],0
if ((*reinterpret_cast<uint8_t*>((rbp + 0x2C80)) != 0x1)) goto L_0x5613E64;  // 0x5613E43 short 0x5613E64
// 0x5613E45..0x5613E4D
if ((*reinterpret_cast<uintptr_t*>((rbp + 0x2C68)) == 0x0)) goto L_0x5613E64;  // 0x5613E4D short 0x5613E64
// 0x5613E4F..0x5613E5C
rax = (rbp + 0x2C10);  // 0x5613E4F rax,[rbp+0x2C10]
{ *reinterpret_cast<uintptr_t*>(((rbp + 0x2C10) + 0x58)) = 0; *reinterpret_cast<uintptr_t*>(((rbp + 0x2C10) + 0x58) + 8) = 0; }  // 0x5613E56 [rax+0x58],xmm15 xmm15 live-in/unknown
*reinterpret_cast<uintptr_t*>(((rbp + 0x2C10) + 0x68)) = 0;  // 0x5613E5C qword ptr [rax+0x68],0
L_0x5613E64:
// 0x5613E64..0x5613E7B
rcx = (rbp + 0x2C20);  // 0x5613E64 rcx,[rbp+0x2C20]
boundary::sub_655cea0(reinterpret_cast<void*>((rbp + 0x2C20)));  // 0x5613E6B call 0x655CEA0
rax = *reinterpret_cast<uintptr_t*>((rbp + 0x2C18));  // 0x5613E70 rax,[rbp+0x2C18]
if ((rax < 0x10)) goto L_0x5613EB5;  // 0x5613E7B short 0x5613EB5
// 0x5613E7D..0x5613E8F
rcx = *reinterpret_cast<uintptr_t*>((rbp + 0x2C00));  // 0x5613E7D rcx,[rbp+0x2C00]
rdx = (rax + 0x1);  // 0x5613E84 rdx,[rax+1]
if (((rax + 0x1) < 0x1000)) goto L_0x5613EB0;  // 0x5613E8F short 0x5613EB0
// 0x5613E91..0x5613EA0
r8 = *reinterpret_cast<uintptr_t*>((rcx - 0x8));  // 0x5613E91 r8,[rcx-8]
rcx = rcx + 0xFFFFFFFFFFFFFFF8ULL;  // 0x5613E95 rcx,0xFFFFFFFFFFFFFFF8
rcx = rcx - r8;  // 0x5613E99 rcx,r8
if ((rcx >= 0x20)) goto L_0x563E938;  // 0x5613EA0 0x563E938
// 0x5613EA6..0x5613EAD
rax = rax + 0x28;  // 0x5613EA6 rax,0x28
rdx = rax;  // 0x5613EAA rdx,rax
rcx = r8;  // 0x5613EAD rcx,r8
L_0x5613EB0:
// 0x5613EB0..0x5613EB0
{ uintptr_t ret = reinterpret_cast<uintptr_t(*)(void*, void*)>(0xE935700)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); (void)ret; }  // 0x5613EB0 call 0xE935700
L_0x5613EB5:
// 0x5613EB5..0x5613EDD
*reinterpret_cast<uintptr_t*>((rbp + 0x2C10)) = 0;  // 0x5613EB5 qword ptr [rbp+0x2C10],0
*reinterpret_cast<uintptr_t*>((rbp + 0x2C18)) = 0xF;  // 0x5613EC0 qword ptr [rbp+0x2C18],0xF
*reinterpret_cast<uint8_t*>((rbp + 0x2C00)) = 0;  // 0x5613ECB byte ptr [rbp+0x2C00],0
rax = *reinterpret_cast<uintptr_t*>((rbp + 0x2ED8));  // 0x5613ED2 rax,[rbp+0x2ED8]
if ((rax < 0x10)) goto L_0x5613F17;  // 0x5613EDD short 0x5613F17
// 0x5613EDF..0x5613EF1
rcx = *reinterpret_cast<uintptr_t*>((rbp + 0x2EC0));  // 0x5613EDF rcx,[rbp+0x2EC0]
rdx = (rax + 0x1);  // 0x5613EE6 rdx,[rax+1]
if (((rax + 0x1) < 0x1000)) goto L_0x5613F12;  // 0x5613EF1 short 0x5613F12
// 0x5613EF3..0x5613F02
r8 = *reinterpret_cast<uintptr_t*>((rcx - 0x8));  // 0x5613EF3 r8,[rcx-8]
rcx = rcx + 0xFFFFFFFFFFFFFFF8ULL;  // 0x5613EF7 rcx,0xFFFFFFFFFFFFFFF8
rcx = rcx - r8;  // 0x5613EFB rcx,r8
if ((rcx >= 0x20)) goto L_0x563E938;  // 0x5613F02 0x563E938
// 0x5613F08..0x5613F0F
rax = rax + 0x28;  // 0x5613F08 rax,0x28
rdx = rax;  // 0x5613F0C rdx,rax
rcx = r8;  // 0x5613F0F rcx,r8
L_0x5613F12:
// 0x5613F12..0x5613F12
{ uintptr_t ret = reinterpret_cast<uintptr_t(*)(void*, void*)>(0xE935700)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); (void)ret; }  // 0x5613F12 call 0xE935700
L_0x5613F17:
// 0x5613F17..0x5613F22
rax = *reinterpret_cast<uintptr_t*>((rbp + 0x3128));  // 0x5613F17 rax,[rbp+0x3128]
if ((rax < 0x10)) goto L_0x5613F5C;  // 0x5613F22 short 0x5613F5C
// 0x5613F24..0x5613F36
rcx = *reinterpret_cast<uintptr_t*>((rbp + 0x3110));  // 0x5613F24 rcx,[rbp+0x3110]
rdx = (rax + 0x1);  // 0x5613F2B rdx,[rax+1]
if (((rax + 0x1) < 0x1000)) goto L_0x5613F57;  // 0x5613F36 short 0x5613F57
// 0x5613F38..0x5613F47
r8 = *reinterpret_cast<uintptr_t*>((rcx - 0x8));  // 0x5613F38 r8,[rcx-8]
rcx = rcx + 0xFFFFFFFFFFFFFFF8ULL;  // 0x5613F3C rcx,0xFFFFFFFFFFFFFFF8
rcx = rcx - r8;  // 0x5613F40 rcx,r8
if ((rcx >= 0x20)) goto L_0x563E938;  // 0x5613F47 0x563E938
// 0x5613F4D..0x5613F54
rax = rax + 0x28;  // 0x5613F4D rax,0x28
rdx = rax;  // 0x5613F51 rdx,rax
rcx = r8;  // 0x5613F54 rcx,r8
L_0x5613F57:
// 0x5613F57..0x5613F57
{ uintptr_t ret = reinterpret_cast<uintptr_t(*)(void*, void*)>(0xE935700)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); (void)ret; }  // 0x5613F57 call 0xE935700
L_0x5613F5C:
// 0x5613F5C..0x5613F80
*reinterpret_cast<uintptr_t*>((rbp + 0x3120)) = 0;  // 0x5613F5C qword ptr [rbp+0x3120],0
*reinterpret_cast<uintptr_t*>((rbp + 0x3128)) = 0xF;  // 0x5613F67 qword ptr [rbp+0x3128],0xF
*reinterpret_cast<uint8_t*>((rbp + 0x3110)) = 0;  // 0x5613F72 byte ptr [rbp+0x3110],0
if ((*reinterpret_cast<uint8_t*>((rbp + 0x2F50)) != 0x1)) goto L_0x5612C20;  // 0x5613F80 0x5612C20
// 0x5613F86..0x5613F8E
if ((*reinterpret_cast<uintptr_t*>((rbp + 0x2F38)) == 0x0)) goto L_0x5612C20;  // 0x5613F8E 0x5612C20
// 0x5613F94..0x5613FAF
rax = (rbp + 0x3108);  // 0x5613F94 rax,[rbp+0x3108]
{ *reinterpret_cast<uintptr_t*>(((rbp + 0x3108) - 0x1D0)) = 0; *reinterpret_cast<uintptr_t*>(((rbp + 0x3108) - 0x1D0) + 8) = 0; }  // 0x5613F9B [rax-0x1D0],xmm15 xmm15 live-in/unknown
*reinterpret_cast<uintptr_t*>(((rbp + 0x3108) - 0x1C0)) = 0;  // 0x5613FA4 qword ptr [rax-0x1C0],0
goto L_0x5612C20;  // 0x5613FAF 0x5612C20
// 0x5613FB4..0x5613FBE
rcx = (r15 + 0x28);  // 0x5613FB4 rcx,[r15+0x28]
boundary::sub_9bc830(reinterpret_cast<void*>((r15 + 0x28)));  // 0x5613FB8 call 0x9BC830
// 0x5613FBD 
goto L_0x5613134;  // 0x5613FBE 0x5613134
// 0x5613FC3..0x5613FD0
rcx = (r15 + 0x1);  // 0x5613FC3 rcx,[r15+1]
boundary::sub_9bc830(reinterpret_cast<void*>((r15 + 0x1)));  // 0x5613FC7 call 0x9BC830
// 0x5613FCC 
r12 = 0;  // 0x5613FCD r12d,r12d
goto L_0x5613167;  // 0x5613FD0 0x5613167
// 0x5613FD5..0x5613FE0
rax = *reinterpret_cast<uintptr_t*>((rbp + 0x23E0));  // 0x5613FD5 rax,[rbp+0x23E0]
if ((rax < 0x10)) goto L_0x5612694;  // 0x5613FE0 0x5612694
// 0x5613FE6..0x5613FF8
rcx = *reinterpret_cast<uintptr_t*>((rbp + 0x23C8));  // 0x5613FE6 rcx,[rbp+0x23C8]
rdx = (rax + 0x1);  // 0x5613FED rdx,[rax+1]
if (((rax + 0x1) < 0x1000)) goto L_0x5614019;  // 0x5613FF8 short 0x5614019
// 0x5613FFA..0x5614009
r8 = *reinterpret_cast<uintptr_t*>((rcx - 0x8));  // 0x5613FFA r8,[rcx-8]
rcx = rcx + 0xFFFFFFFFFFFFFFF8ULL;  // 0x5613FFE rcx,0xFFFFFFFFFFFFFFF8
rcx = rcx - r8;  // 0x5614002 rcx,r8
if ((rcx >= 0x20)) goto L_0x563E938;  // 0x5614009 0x563E938
// 0x561400F..0x5614016
rax = rax + 0x28;  // 0x561400F rax,0x28
rdx = rax;  // 0x5614013 rdx,rax
rcx = r8;  // 0x5614016 rcx,r8
L_0x5614019:
// 0x5614019..0x561402C
{ uintptr_t ret = reinterpret_cast<uintptr_t(*)(void*, void*)>(0xE935700)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); (void)ret; }  // 0x5614019 call 0xE935700
r12 = r12 + 0x290;  // 0x561401E r12,0x290
if ((r12 != *reinterpret_cast<uintptr_t*>((rbp + 0x25C0)))) goto L_0x56126A8;  // 0x561402C 0x56126A8
// 0x5614032..0x5614032
goto L_0x56120A2;  // 0x5614032 0x56120A2
// 0x5614037..0x5614041
rcx = *reinterpret_cast<uintptr_t*>((rbp + 0x2688));  // 0x5614037 rcx,[rbp+0x2688]
if ((rcx == 0)) goto L_0x5612694;  // 0x5614041 0x5612694
// 0x5614047..0x5614061
rax = *reinterpret_cast<uintptr_t*>(rcx);  // 0x5614047 rax,[rcx]
rdx = (rbp + 0x2650);  // 0x561404A rdx,[rbp+0x2650]
rdx = ((rcx != (rbp + 0x2650))) ? 1ULL : 0ULL;  // 0x5614054 dl
rax = *reinterpret_cast<uintptr_t*>((rax + 0x20));  // 0x5614057 rax,[rax+0x20]
{ uintptr_t ret = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); (void)ret; }  // 0x561405B call qword ptr [0xF99FFA0]
goto L_0x5612694;  // 0x5614061 0x5612694
L_0x5614066:
// 0x5614066..0x5614074
r15 = r15 + 0x290;  // 0x5614066 r15,0x290
if ((r15 == *reinterpret_cast<uintptr_t*>((rbp + 0x3250)))) goto L_0x561241D;  // 0x5614074 0x561241D
// 0x561407A..0x56140BC
rsi = (r15 + 0x240);  // 0x561407A rsi,[r15+0x240]
rdi = *reinterpret_cast<uintptr_t*>((rbp + 0x21B0));  // 0x5614081 rdi,[rbp+0x21B0]
rax = 0xF25B850;  // 0x5614088 rax,[0xF25B850]
*reinterpret_cast<uintptr_t*>((rbp + 0x2650)) = rax;  // 0x561408F [rbp+0x2650],rax
*reinterpret_cast<uintptr_t*>((rbp + 0x2658)) = rsi;  // 0x5614096 [rbp+0x2658],rsi
rax = (rbp + 0x2650);  // 0x561409D rax,[rbp+0x2650]
*reinterpret_cast<uintptr_t*>((rbp + 0x2688)) = rax;  // 0x56140A4 [rbp+0x2688],rax
rbx = *reinterpret_cast<uintptr_t*>((rdi + 0xA10));  // 0x56140AB rbx,[rdi+0xA10]
rdi = rdi + 0xA10;  // 0x56140B2 rdi,0xA10
if ((rbx != rdi)) goto L_0x56140CC;  // 0x56140BC short 0x56140CC
// 0x56140BE..0x56140BE
goto L_0x5614066;  // 0x56140BE short 0x5614066
L_0x56140C0:
// 0x56140C0..0x56140C6
rbx = *reinterpret_cast<uintptr_t*>(rbx);  // 0x56140C0 rbx,[rbx]
if ((rbx == rdi)) goto L_0x561562D;  // 0x56140C6 0x561562D
L_0x56140CC:
// 0x56140CC..0x56140D7
r14 = *reinterpret_cast<uintptr_t*>((rbx + 0x10));  // 0x56140CC r14,[rbx+0x10]
r12 = *reinterpret_cast<uintptr_t*>((rbx + 0x18));  // 0x56140D0 r12,[rbx+0x18]
if ((r14 == r12)) goto L_0x56140C0;  // 0x56140D7 short 0x56140C0
// 0x56140D9..0x56140DD
r13 = (rbx + 0x28);  // 0x56140D9 r13,[rbx+0x28]
goto L_0x56140EC;  // 0x56140DD short 0x56140EC
// 0x56140DF..0x56140DF
// 0x56140DF 
L_0x56140E0:
// 0x56140E0..0x56140EA
r14 = r14 + 0xC8;  // 0x56140E0 r14,0xC8
if ((r14 == r12)) goto L_0x56140C0;  // 0x56140EA short 0x56140C0
L_0x56140EC:
// 0x56140EC..0x56140FF
rax = *reinterpret_cast<uintptr_t*>(r14);  // 0x56140EC rax,[r14]
rax = ~rax;  // 0x56140EF rax
rcx = 0x400000000020ULL;  // 0x56140F2 rcx,0x400000000020
if (((rax & rcx) != 0)) goto L_0x56140E0;  // 0x56140FF short 0x56140E0
// 0x5614101..0x561410B
rcx = *reinterpret_cast<uintptr_t*>((rbp + 0x2688));  // 0x5614101 rcx,[rbp+0x2688]
if ((rcx == 0)) goto L_0x561415A;  // 0x561410B short 0x561415A
// 0x561410D..0x5614132
*reinterpret_cast<uintptr_t*>((rbp + 0x27A0)) = r14;  // 0x561410D [rbp+0x27A0],r14
*reinterpret_cast<uintptr_t*>((rbp + 0x27A8)) = r13;  // 0x5614114 [rbp+0x27A8],r13
rax = *reinterpret_cast<uintptr_t*>(rcx);  // 0x561411B rax,[rcx]
rax = *reinterpret_cast<uintptr_t*>((rax + 0x10));  // 0x561411E rax,[rax+0x10]
rdx = (rbp + 0x27A0);  // 0x5614122 rdx,[rbp+0x27A0]
{ uintptr_t ret = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>((rbp + 0x27A0))); (void)ret; }  // 0x5614129 call qword ptr [0xF99FFA0]
// 0x561412F 
if ((rax == 0)) goto L_0x56140E0;  // 0x5614132 short 0x56140E0
// 0x5614134..0x561413E
rcx = *reinterpret_cast<uintptr_t*>((rbp + 0x2688));  // 0x5614134 rcx,[rbp+0x2688]
if ((rcx == 0)) goto L_0x561415A;  // 0x561413E short 0x561415A
// 0x5614140..0x5614154
rax = *reinterpret_cast<uintptr_t*>(rcx);  // 0x5614140 rax,[rcx]
rdx = (rbp + 0x2650);  // 0x5614143 rdx,[rbp+0x2650]
rdx = ((rcx != (rbp + 0x2650))) ? 1ULL : 0ULL;  // 0x561414D dl
rax = *reinterpret_cast<uintptr_t*>((rax + 0x20));  // 0x5614150 rax,[rax+0x20]
{ uintptr_t ret = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); (void)ret; }  // 0x5614154 call qword ptr [0xF99FFA0]
L_0x561415A:
// 0x561415A..0x5614216
r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x21B0));  // 0x561415A r8,[rbp+0x21B0]
*reinterpret_cast<uintptr_t*>((rbp + 0x2EF0)) = rsi;  // 0x5614161 [rbp+0x2EF0],rsi
*reinterpret_cast<uintptr_t*>((rbp + 0x2C00)) = r15;  // 0x5614168 [rbp+0x2C00],r15
rax = *reinterpret_cast<uintptr_t*>((r8 + 0xA78));  // 0x561416F rax,[r8+0xA78]
r8 = r8 + 0x9D0;  // 0x5614176 r8,0x9D0
rdx = *reinterpret_cast<uintptr_t*>(rax);  // 0x561417D rdx,[rax]
rdx = rdx + 0x40;  // 0x5614180 rdx,0x40
rax = (rbp + 0x2C00);  // 0x5614184 rax,[rbp+0x2C00]
*reinterpret_cast<uintptr_t*>((rbp - 0x80 + 0x20)) = rax;  // 0x561418B [rsp+0x20],rax
rcx = (rbp + 0x27A0);  // 0x5614190 rcx,[rbp+0x27A0]
r9 = (rbp + 0x2EF0);  // 0x5614197 r9,[rbp+0x2EF0]
sub_5695960(reinterpret_cast<void*>((rbp + 0x27A0)), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>((rbp + 0x2EF0)));  // 0x561419E call 0x5695960
// 0x56141A3 
rsi = *reinterpret_cast<uintptr_t*>((rbp + 0x27B8));  // 0x56141A4 rsi,[rbp+0x27B8]
r14 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x56141AB r14,[rbp+0x27B0]
rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A8));  // 0x56141B2 rax,[rbp+0x27A8]
*reinterpret_cast<uintptr_t*>((rbp + 0x3140)) = rax;  // 0x56141B9 [rbp+0x3140],rax
xmm11_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0));  // 0x56141C0 xmm11,[rbp+0x27A0] (lo)
xmm11_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0) + 8);  // 0x56141C0 xmm11,[rbp+0x27A0] (hi)
rcx = (rbp + 0x23C0);  // 0x56141C8 rcx,[rbp+0x23C0]
rdx = (rbp + 0x3158);  // 0x56141CF rdx,[rbp+0x3158]
boundary::sub_76a8a0(reinterpret_cast<void*>((rbp + 0x23C0)), reinterpret_cast<void*>((rbp + 0x3158)));  // 0x56141D6 call 0x76A8A0
// 0x56141DB 
rax = rsi;  // 0x56141DC rax,rsi
rax = rax - r14;  // 0x56141DF rax,r14
*reinterpret_cast<uintptr_t*>((rbp + 0x3240)) = rax;  // 0x56141E2 [rbp+0x3240],rax
rcx = rax;  // 0x56141E9 rcx,rax
rcx = rcx >> 3;  // 0x56141EC rcx,3
rax = 0xAAAAAAAAAAAAAAABULL;  // 0x56141F0 rax,0xAAAAAAAAAAAAAAAB
rcx = rcx * rax;  // 0x56141FA rcx,rax
*reinterpret_cast<uintptr_t*>((rbp + 0x31F0)) = rcx;  // 0x56141FE [rbp+0x31F0],rcx
rdi = r14;  // 0x5614205 rdi,r14
*reinterpret_cast<uintptr_t*>((rbp + 0x3210)) = rsi;  // 0x5614208 [rbp+0x3210],rsi
*reinterpret_cast<uintptr_t*>((rbp + 0x3200)) = r14;  // 0x561420F [rbp+0x3200],r14
goto L_0x561423B;  // 0x5614216 short 0x561423B
// 0x5614218..0x5614236
// 0x5614218 [rax+rax]
rax = *reinterpret_cast<uintptr_t*>((rbp + 0x3220));  // 0x5614220 rax,[rbp+0x3220]
rax = (rax + rax*0x2);  // 0x5614227 rax,[rax+rax*2]
rdi = (rdi + (rax + rax*0x2)*0x8);  // 0x561422B rdi,[rdi+rax*8]
rcx = (rbp + 0x2EF0);  // 0x561422F rcx,[rbp+0x2EF0]
boundary::sub_655cea0(reinterpret_cast<void*>((rbp + 0x2EF0)));  // 0x5614236 call 0x655CEA0
L_0x561423B:
// 0x561423B..0x561423E
if (((rdi + (rax + rax*0x2)*0x8) == rsi)) goto L_0x56155CB;  // 0x561423E 0x56155CB
// 0x5614244..0x5614297
rcx = rsi;  // 0x5614244 rcx,rsi
rcx = rcx - (rdi + (rax + rax*0x2)*0x8);  // 0x5614247 rcx,rdi
rcx = rcx >> 3;  // 0x561424A rcx,3
rax = 0xAAAAAAAAAAAAAAABULL;  // 0x561424E rax,0xAAAAAAAAAAAAAAAB
rcx = rcx * rax;  // 0x5614258 rcx,rax
rax = 0x200;  // 0x5614263 eax,0x200
if ((rcx >= 0x200)) rcx = rax;  // 0x5614268 rcx,rax
*reinterpret_cast<uintptr_t*>((rbp + 0x3220)) = rcx;  // 0x561426C [rbp+0x3220],rcx
rax = *reinterpret_cast<uintptr_t*>((r15 + 0x258));  // 0x5614273 rax,[r15+0x258]
*reinterpret_cast<uintptr_t*>((rbp + 0x2EF0)) = rax;  // 0x561427A [rbp+0x2EF0],rax
rax = (rbp + 0x2EF8);  // 0x5614281 rax,[rbp+0x2EF8]
{ *reinterpret_cast<uintptr_t*>((rbp + 0x2EF8)) = 0; *reinterpret_cast<uintptr_t*>((rbp + 0x2EF8) + 8) = 0; }  // 0x5614288 [rax],xmm15 xmm15 live-in/unknown
rax = *reinterpret_cast<uintptr_t*>((r15 + 0x268));  // 0x561428D rax,[r15+0x268]
if ((rax == 0)) goto L_0x56142B0;  // 0x5614297 short 0x56142B0
// 0x5614299..0x56142A4
*reinterpret_cast<uint32_t*>((rax + 0x8)) += 1;  // 0x5614299 inc dword ptr [rax+8]
rax = *reinterpret_cast<uintptr_t*>((r15 + 0x268));  // 0x561429D rax,[r15+0x268]
goto L_0x56142B2;  // 0x56142A4 short 0x56142B2
// 0x56142A6..0x56142A6
// 0x56142A6 [rax+rax]
L_0x56142B0:
// 0x56142B0..0x56142B0
rax = 0;  // 0x56142B0 eax,eax
L_0x56142B2:
// 0x56142B2..0x561430F
rcx = *reinterpret_cast<uintptr_t*>((r15 + 0x260));  // 0x56142B2 rcx,[r15+0x260]
*reinterpret_cast<uintptr_t*>((rbp + 0x2EF8)) = rcx;  // 0x56142B9 [rbp+0x2EF8],rcx
*reinterpret_cast<uintptr_t*>((rbp + 0x2F00)) = rax;  // 0x56142C0 [rbp+0x2F00],rax
rax = (rbp + 0x3108);  // 0x56142C7 rax,[rbp+0x3108]
{ *reinterpret_cast<uintptr_t*>(((rbp + 0x3108) - 0x200)) = 0; *reinterpret_cast<uintptr_t*>(((rbp + 0x3108) - 0x200) + 8) = 0; }  // 0x56142CE [rax-0x200],xmm15 xmm15 live-in/unknown
*reinterpret_cast<uintptr_t*>(((rbp + 0x3108) - 0x1F0)) = 0;  // 0x56142D7 qword ptr [rax-0x1F0],0
*reinterpret_cast<uint8_t*>((rbp + 0x2F20)) = 1;  // 0x56142E2 byte ptr [rbp+0x2F20],1
*reinterpret_cast<uint8_t*>((rbp + 0x2F50)) = 0;  // 0x56142E9 byte ptr [rbp+0x2F50],0
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x2F28)); d[0]=xmm11_lo; d[1]=xmm11_hi; }  // 0x56142F0 [rbp+0x2F28],xmm11
{ *reinterpret_cast<uintptr_t*>(((rbp + 0x3108) - 0x1D0)) = 0; *reinterpret_cast<uintptr_t*>(((rbp + 0x3108) - 0x1D0) + 8) = 0; }  // 0x56142F8 [rax-0x1D0],xmm15 xmm15 live-in/unknown
*reinterpret_cast<uintptr_t*>(((rbp + 0x3108) - 0x1C0)) = 0;  // 0x5614301 qword ptr [rax-0x1C0],0
if ((rsi == r14)) goto L_0x56143D5;  // 0x561430F 0x56143D5
// 0x5614315..0x5614326
rax = 0xAAAAAAAAAAAAAABULL;  // 0x5614315 rax,0xAAAAAAAAAAAAAAB
if ((*reinterpret_cast<uintptr_t*>((rbp + 0x31F0)) >= rax)) goto L_0x563EA72;  // 0x5614326 0x563EA72
// 0x561432C..0x561436B
rax = *reinterpret_cast<uintptr_t*>((rbp + 0x3140));  // 0x561432C rax,[rbp+0x3140]
rcx = *reinterpret_cast<uintptr_t*>(rax);  // 0x5614333 rcx,[rax]
r9 = 0x1;  // 0x5614336 r9d,1
rdx = (rbp + 0x27A0);  // 0x561433C rdx,[rbp+0x27A0]
r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x3240));  // 0x5614343 r8,[rbp+0x3240]
sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>((rbp + 0x27A0)), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));  // 0x561434A call 0xA78940
// 0x561434F 
rsi = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x5614350 rsi,[rbp+0x27B0]
rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0));  // 0x5614357 rax,[rbp+0x27A0]
r12 = *reinterpret_cast<uintptr_t*>((rbp + 0x27A8));  // 0x561435E r12,[rbp+0x27A8]
rbx = *reinterpret_cast<uintptr_t*>(rax);  // 0x5614365 rbx,[rax]
if ((r12 == 0)) goto L_0x56143A0;  // 0x561436B short 0x56143A0
// 0x561436D..0x5614373
*reinterpret_cast<uint32_t*>((r12 + 0x8)) -= 1;  // 0x561436D dec dword ptr [r12+8]
if ((r12 != 0)) goto L_0x56143A0;  // 0x5614373 short 0x56143A0
// 0x5614375..0x561438B
rax = *reinterpret_cast<uintptr_t*>(r12);  // 0x5614375 rax,[r12]
rax = *reinterpret_cast<uintptr_t*>(rax);  // 0x5614379 rax,[rax]
rcx = r12;  // 0x561437C rcx,r12
{ uintptr_t ret = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>((rbp + 0x27A0))); (void)ret; }  // 0x561437F call qword ptr [0xF99FFA0]
*reinterpret_cast<uint32_t*>((r12 + 0xC)) -= 1;  // 0x5614385 dec dword ptr [r12+0xC]
if ((r12 != 0)) goto L_0x56143A0;  // 0x561438B short 0x56143A0
// 0x561438D..0x561439E
rax = *reinterpret_cast<uintptr_t*>(r12);  // 0x561438D rax,[r12]
rax = *reinterpret_cast<uintptr_t*>((rax + 0x8));  // 0x5614391 rax,[rax+8]
rcx = r12;  // 0x5614395 rcx,r12
{ uintptr_t ret = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>((rbp + 0x27A0))); (void)ret; }  // 0x5614398 call qword ptr [0xF99FFA0]
// 0x561439E ax,ax
L_0x56143A0:
// 0x56143A0..0x56143CE
rbx = rbx + rsi;  // 0x56143A0 rbx,rsi
*reinterpret_cast<uintptr_t*>((rbp + 0x2F38)) = rbx;  // 0x56143A3 [rbp+0x2F38],rbx
*reinterpret_cast<uintptr_t*>((rbp + 0x2F40)) = rbx;  // 0x56143AA [rbp+0x2F40],rbx
r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x3240));  // 0x56143B1 r8,[rbp+0x3240]
rsi = (rbx + r8);  // 0x56143B8 rsi,[rbx+r8]
*reinterpret_cast<uintptr_t*>((rbp + 0x2F48)) = rsi;  // 0x56143BC [rbp+0x2F48],rsi
rcx = rbx;  // 0x56143C3 rcx,rbx
rdx = r14;  // 0x56143C6 rdx,r14
sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x56143C9 call 0xEEC6DE0
*reinterpret_cast<uintptr_t*>((rbp + 0x2F40)) = rsi;  // 0x56143CE [rbp+0x2F40],rsi
L_0x56143D5:
// 0x56143D5..0x561452D
rax = rdi;  // 0x56143D5 rax,rdi
rax = rax - r14;  // 0x56143D8 rax,r14
rax = rax >> 3;  // 0x56143DB rax,3
rcx = 0xAAAAAAAAAAAAAAABULL;  // 0x56143DF rcx,0xAAAAAAAAAAAAAAAB
rax = rax * rcx;  // 0x56143E9 rax,rcx
*reinterpret_cast<uint8_t*>((rbp + 0x2F50)) = 1;  // 0x56143ED byte ptr [rbp+0x2F50],1
*reinterpret_cast<uintptr_t*>((rbp + 0x2F58)) = rax;  // 0x56143F4 [rbp+0x2F58],rax
xmm0_lo = *reinterpret_cast<uintptr_t*>((r15 + 0x118));  // 0x56143FB xmm0,[r15+0x118] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((r15 + 0x118) + 8);  // 0x56143FB xmm0,[r15+0x118] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x2F68)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x5614403 [rbp+0x2F68],xmm0
xmm0_lo = *reinterpret_cast<uintptr_t*>((r15 + 0x128));  // 0x561440A xmm0,[r15+0x128] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((r15 + 0x128) + 8);  // 0x561440A xmm0,[r15+0x128] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x2F78)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x5614412 [rbp+0x2F78],xmm0
xmm0_lo = *reinterpret_cast<uintptr_t*>((r15 + 0x138));  // 0x5614419 xmm0,[r15+0x138] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((r15 + 0x138) + 8);  // 0x5614419 xmm0,[r15+0x138] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x2F88)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x5614421 [rbp+0x2F88],xmm0
xmm0_lo = *reinterpret_cast<uintptr_t*>((r15 + 0x148));  // 0x5614428 xmm0,[r15+0x148] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((r15 + 0x148) + 8);  // 0x5614428 xmm0,[r15+0x148] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x2F98)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x5614430 [rbp+0x2F98],xmm0
xmm0_lo = *reinterpret_cast<uintptr_t*>((r15 + 0x158));  // 0x5614437 xmm0,[r15+0x158] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((r15 + 0x158) + 8);  // 0x5614437 xmm0,[r15+0x158] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x2FA8)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x561443F [rbp+0x2FA8],xmm0
xmm0_lo = *reinterpret_cast<uintptr_t*>((r15 + 0x168));  // 0x5614446 xmm0,[r15+0x168] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((r15 + 0x168) + 8);  // 0x5614446 xmm0,[r15+0x168] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x2FB8)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x561444E [rbp+0x2FB8],xmm0
xmm0_lo = *reinterpret_cast<uintptr_t*>((r15 + 0x178));  // 0x5614455 xmm0,[r15+0x178] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((r15 + 0x178) + 8);  // 0x5614455 xmm0,[r15+0x178] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x2FC8)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x561445D [rbp+0x2FC8],xmm0
xmm0_lo = *reinterpret_cast<uintptr_t*>((r15 + 0x188));  // 0x5614464 xmm0,[r15+0x188] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((r15 + 0x188) + 8);  // 0x5614464 xmm0,[r15+0x188] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x2FD8)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x561446C [rbp+0x2FD8],xmm0
rdx = (r15 + 0x198);  // 0x5614473 rdx,[r15+0x198]
rax = *reinterpret_cast<uintptr_t*>(((r15 + 0x198) + 0x10));  // 0x561447A eax,[rdx+0x10]
rcx = (rbp + 0x3108);  // 0x561447D rcx,[rbp+0x3108]
*reinterpret_cast<uintptr_t*>(((rbp + 0x3108) - 0x110)) = rax;  // 0x5614484 [rcx-0x110],eax
xmm0_lo = *reinterpret_cast<uintptr_t*>((r15 + 0x198));  // 0x561448A xmm0,[rdx] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((r15 + 0x198) + 8);  // 0x561448A xmm0,[rdx] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>(((rbp + 0x3108) - 0x120)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x561448D [rcx-0x120],xmm0
xmm0_lo = *reinterpret_cast<uintptr_t*>((r15 + 0x1AC));  // 0x5614494 xmm0,[r15+0x1AC] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((r15 + 0x1AC) + 8);  // 0x5614494 xmm0,[r15+0x1AC] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x2FFC)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x561449C [rbp+0x2FFC],xmm0
xmm0_lo = *reinterpret_cast<uintptr_t*>((r15 + 0x1BC));  // 0x56144A3 xmm0,[r15+0x1BC] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((r15 + 0x1BC) + 8);  // 0x56144A3 xmm0,[r15+0x1BC] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x300C)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x56144AB [rbp+0x300C],xmm0
xmm0_lo = *reinterpret_cast<uintptr_t*>((r15 + 0x1CC));  // 0x56144B2 xmm0,[r15+0x1CC] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((r15 + 0x1CC) + 8);  // 0x56144B2 xmm0,[r15+0x1CC] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x301C)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x56144BA [rbp+0x301C],xmm0
xmm0_lo = *reinterpret_cast<uintptr_t*>((r15 + 0x1DC));  // 0x56144C1 xmm0,[r15+0x1DC] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((r15 + 0x1DC) + 8);  // 0x56144C1 xmm0,[r15+0x1DC] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x302C)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x56144C9 [rbp+0x302C],xmm0
xmm0_lo = *reinterpret_cast<uintptr_t*>((r15 + 0x1EC));  // 0x56144D0 xmm0,[r15+0x1EC] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((r15 + 0x1EC) + 8);  // 0x56144D0 xmm0,[r15+0x1EC] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x303C)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x56144D8 [rbp+0x303C],xmm0
xmm0_lo = *reinterpret_cast<uintptr_t*>((r15 + 0x1FC));  // 0x56144DF xmm0,[r15+0x1FC] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((r15 + 0x1FC) + 8);  // 0x56144DF xmm0,[r15+0x1FC] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x304C)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x56144E7 [rbp+0x304C],xmm0
xmm0_lo = *reinterpret_cast<uintptr_t*>((r15 + 0x20C));  // 0x56144EE xmm0,[r15+0x20C] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((r15 + 0x20C) + 8);  // 0x56144EE xmm0,[r15+0x20C] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x305C)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x56144F6 [rbp+0x305C],xmm0
xmm0_lo = *reinterpret_cast<uintptr_t*>((r15 + 0x21C));  // 0x56144FD xmm0,[r15+0x21C] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((r15 + 0x21C) + 8);  // 0x56144FD xmm0,[r15+0x21C] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x306C)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x5614505 [rbp+0x306C],xmm0
rax = (r15 + 0x22C);  // 0x561450C rax,[r15+0x22C]
xmm0_lo = *reinterpret_cast<uintptr_t*>((r15 + 0x22C));  // 0x5614513 xmm0,[rax] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((r15 + 0x22C) + 8);  // 0x5614513 xmm0,[rax] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>(((rbp + 0x3108) - 0x8C)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x5614517 [rcx-0x8C],xmm0
*reinterpret_cast<uint8_t*>((rbp + 0x3104)) = 0;  // 0x561451F byte ptr [rbp+0x3104],0
if ((*reinterpret_cast<uint8_t*>((rbp + 0x2248)) != 0x1)) goto L_0x56145BE;  // 0x561452D 0x56145BE
// 0x5614533..0x561455E
rax = (rbp + 0x2108);  // 0x5614533 rax,[rbp+0x2108]
xmm0_lo = *reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0xC8));  // 0x561453A xmm0,[rax+0xC8] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0xC8) + 8);  // 0x561453A xmm0,[rax+0xC8] (hi)
xmm1_lo = *reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0xD8));  // 0x5614541 xmm1,[rax+0xD8] (lo)
xmm1_hi = *reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0xD8) + 8);  // 0x5614541 xmm1,[rax+0xD8] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>(((rbp + 0x3108) - 0x6C)); d[0]=xmm1_lo; d[1]=xmm1_hi; }  // 0x5614548 [rcx-0x6C],xmm1
{ uintptr_t* d = reinterpret_cast<uintptr_t*>(((rbp + 0x3108) - 0x7C)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x561454C [rcx-0x7C],xmm0
*reinterpret_cast<uint8_t*>((rbp + 0x30C0)) = 0;  // 0x5614550 byte ptr [rbp+0x30C0],0
if ((*reinterpret_cast<uint8_t*>((rbp + 0x2204)) != 0x1)) goto L_0x5614582;  // 0x561455E short 0x5614582
// 0x5614560..0x561457B
rax = *reinterpret_cast<uint8_t*>((rbp + 0x21F0));  // 0x5614560 eax,byte ptr [rbp+0x21F0]
*reinterpret_cast<uintptr_t*>((rbp + 0x30AC)) = static_cast<uint8_t>(rax);  // 0x5614567 [rbp+0x30AC],al
xmm0_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x21F4));  // 0x561456D xmm0,[rbp+0x21F4] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x21F4) + 8);  // 0x561456D xmm0,[rbp+0x21F4] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x30B0)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x5614574 [rbp+0x30B0],xmm0
*reinterpret_cast<uint8_t*>((rbp + 0x30C0)) = 1;  // 0x561457B byte ptr [rbp+0x30C0],1
L_0x5614582:
// 0x5614582..0x56145B7
rax = (rbp + 0x2108);  // 0x5614582 rax,[rbp+0x2108]
xmm0_lo = *reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0x100));  // 0x5614589 xmm0,[rax+0x100] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0x100) + 8);  // 0x5614589 xmm0,[rax+0x100] (hi)
xmm1_lo = *reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0x110));  // 0x5614591 xmm1,[rax+0x110] (lo)
xmm1_hi = *reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0x110) + 8);  // 0x5614591 xmm1,[rax+0x110] (hi)
xmm2_lo = *reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0x120));  // 0x5614598 xmm2,[rax+0x120] (lo)
xmm2_hi = *reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0x120) + 8);  // 0x5614598 xmm2,[rax+0x120] (hi)
xmm3_lo = *reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0x12E));  // 0x561459F xmm3,[rax+0x12E] (lo)
xmm3_hi = *reinterpret_cast<uintptr_t*>(((rbp + 0x2108) + 0x12E) + 8);  // 0x561459F xmm3,[rax+0x12E] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>(((rbp + 0x3108) - 0x16)); d[0]=xmm3_lo; d[1]=xmm3_hi; }  // 0x56145A6 [rcx-0x16],xmm3
{ uintptr_t* d = reinterpret_cast<uintptr_t*>(((rbp + 0x3108) - 0x24)); d[0]=xmm2_lo; d[1]=xmm2_hi; }  // 0x56145AA [rcx-0x24],xmm2
{ uintptr_t* d = reinterpret_cast<uintptr_t*>(((rbp + 0x3108) - 0x34)); d[0]=xmm1_lo; d[1]=xmm1_hi; }  // 0x56145AE [rcx-0x34],xmm1
{ uintptr_t* d = reinterpret_cast<uintptr_t*>(((rbp + 0x3108) - 0x44)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x56145B2 [rcx-0x44],xmm0
*reinterpret_cast<uint8_t*>((rbp + 0x3104)) = 1;  // 0x56145B7 byte ptr [rbp+0x3104],1
L_0x56145BE:
// 0x56145BE..0x561460A
rax = *reinterpret_cast<uintptr_t*>((rbp + 0x2F58));  // 0x56145BE rax,[rbp+0x2F58]
rax = rax + *reinterpret_cast<uintptr_t*>((rbp + 0x3220));  // 0x56145C5 rax,[rbp+0x3220]
*reinterpret_cast<uintptr_t*>((rbp + 0x2F60)) = rax;  // 0x56145CC [rbp+0x2F60],rax
{ *reinterpret_cast<uintptr_t*>(((rbp + 0x3108) + 0x10)) = 0; *reinterpret_cast<uintptr_t*>(((rbp + 0x3108) + 0x10) + 8) = 0; }  // 0x56145D3 [rcx+0x10],xmm15 xmm15 live-in/unknown
{ *reinterpret_cast<uintptr_t*>((rbp + 0x3108)) = 0; *reinterpret_cast<uintptr_t*>((rbp + 0x3108) + 8) = 0; }  // 0x56145D9 [rcx],xmm15 xmm15 live-in/unknown
*reinterpret_cast<uintptr_t*>((rbp + 0x3128)) = 0xF;  // 0x56145DE qword ptr [rbp+0x3128],0xF
*reinterpret_cast<uintptr_t*>((rbp + 0x3130)) = 0;  // 0x56145E9 qword ptr [rbp+0x3130],0
rbx = *reinterpret_cast<uintptr_t*>((rbp + 0x23D8));  // 0x56145F4 rbx,[rbp+0x23D8]
r9 = (rbp + 0x23C8);  // 0x5614603 r9,[rbp+0x23C8]
if ((*reinterpret_cast<uintptr_t*>((rbp + 0x23E0)) < 0x10)) goto L_0x5614613;  // 0x561460A short 0x5614613
// 0x561460C..0x561460C
r9 = *reinterpret_cast<uintptr_t*>((rbp + 0x23C8));  // 0x561460C r9,[rbp+0x23C8]
L_0x5614613:
// 0x5614613..0x5614617
if ((rbx <= 0xF)) goto L_0x5614630;  // 0x5614617 short 0x5614630
// 0x5614619..0x5614629
rcx = (rbp + 0x3110);  // 0x5614619 rcx,[rbp+0x3110]
rdx = rbx;  // 0x5614620 rdx,rbx
boundary::sub_9d6d0(reinterpret_cast<void*>((rbp + 0x3110)), reinterpret_cast<void*>(rdx));  // 0x5614623 call 0x9D6D0
// 0x5614628 
goto L_0x5614651;  // 0x5614629 short 0x5614651
// 0x561462B..0x561462B
// 0x561462B [rax+rax]
L_0x5614630:
// 0x5614630..0x5614649
*reinterpret_cast<uintptr_t*>((rbp + 0x3120)) = rbx;  // 0x5614630 [rbp+0x3120],rbx
rcx = (rbp + 0x3110);  // 0x5614637 rcx,[rbp+0x3110]
rdx = r9;  // 0x561463E rdx,r9
r8 = rbx;  // 0x5614641 r8,rbx
sub_eec6de0(reinterpret_cast<void*>((rbp + 0x3110)), reinterpret_cast<void*>(rdx));  // 0x5614644 call 0xEEC6DE0
*reinterpret_cast<uint8_t*>((rbp + rbx + 0x3110)) = 0;  // 0x5614649 byte ptr [rbp+rbx+0x3110],0
L_0x5614651:
// 0x5614651..0x5614675
rax = *reinterpret_cast<uintptr_t*>((rbp + 0x23C0));  // 0x5614651 rax,[rbp+0x23C0]
*reinterpret_cast<uintptr_t*>((rbp + 0x3108)) = rax;  // 0x5614658 [rbp+0x3108],rax
r13 = *reinterpret_cast<uintptr_t*>((rbp + 0x2ED0));  // 0x561465F r13,[rbp+0x2ED0]
rbx = (rbp + 0x2EC0);  // 0x561466E rbx,[rbp+0x2EC0]
if ((*reinterpret_cast<uintptr_t*>((rbp + 0x2ED8)) < 0x10)) goto L_0x561467E;  // 0x5614675 short 0x561467E
// 0x5614677..0x5614677
rbx = *reinterpret_cast<uintptr_t*>((rbp + 0x2EC0));  // 0x5614677 rbx,[rbp+0x2EC0]
L_0x561467E:
// 0x561467E..0x56146A0
{ *reinterpret_cast<uintptr_t*>((rbp + 0x3180)) = 0; *reinterpret_cast<uintptr_t*>((rbp + 0x3180) + 8) = 0; }  // 0x561467E [rbp+0x3180],xmm15 xmm15 live-in/unknown
*reinterpret_cast<uintptr_t*>((rbp + 0x3190)) = 0;  // 0x5614687 qword ptr [rbp+0x3190],0
*reinterpret_cast<uintptr_t*>((rbp + 0x3198)) = 0xF;  // 0x5614692 qword ptr [rbp+0x3198],0xF
if ((r13 == 0)) goto L_0x563E718;  // 0x56146A0 0x563E718
// 0x56146A6..0x56146AF
{ *reinterpret_cast<uintptr_t*>((rbp + 0x2440)) = 0; *reinterpret_cast<uintptr_t*>((rbp + 0x2440) + 8) = 0; }  // 0x56146A6 [rbp+0x2440],xmm15 xmm15 live-in/unknown
if (((int64_t)(r13) < 0)) goto L_0x563EA4E;  // 0x56146AF 0x563EA4E
// 0x56146B5..0x56146C5
rsi = 0xF;  // 0x56146B5 esi,0xF
r12 = (rbp + 0x2440);  // 0x56146BA r12,[rbp+0x2440]
if ((r13 < 0x10)) goto L_0x5614741;  // 0x56146C5 short 0x5614741
// 0x56146C7..0x56146F0
rdx = r13;  // 0x56146C7 rdx,r13
rdx = rdx | 0xF;  // 0x56146CA rdx,0xF
rsi = 0x16;  // 0x56146D2 esi,0x16
if ((rdx >= 0x17)) rsi = rdx;  // 0x56146D7 rsi,rdx
rcx = *reinterpret_cast<uintptr_t*>(0x1233E1A8);  // 0x56146DB rcx,[0x1233E1A8]
rax = *reinterpret_cast<uintptr_t*>(rcx);  // 0x56146E2 rax,[rcx]
rax = *reinterpret_cast<uintptr_t*>((rax + 0x8));  // 0x56146E5 rax,[rax+8]
if ((rdx < 0xFFF)) goto L_0x5614720;  // 0x56146F0 short 0x5614720
// 0x56146F2..0x5614706
r14 = (rsi + 0x28);  // 0x56146F2 r14,[rsi+0x28]
rdx = r14;  // 0x56146F6 rdx,r14
{ uintptr_t ret = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); (void)ret; }  // 0x56146F9 call qword ptr [0xF99FFA0]
// 0x56146FF 
r12 = rax;  // 0x5614700 r12,rax
if ((rax == 0)) goto L_0x56155AC;  // 0x5614706 0x56155AC
// 0x561470C..0x561471C
rax = r12;  // 0x561470C rax,r12
r12 = r12 + 0x27;  // 0x561470F r12,0x27
r12 = r12 & 0xFFFFFFFFFFFFFFE0ULL;  // 0x5614713 r12,0xFFFFFFFFFFFFFFE0
*reinterpret_cast<uintptr_t*>((r12 - 0x8)) = rax;  // 0x5614717 [r12-8],rax
goto L_0x561473A;  // 0x561471C short 0x561473A
// 0x561471E..0x561471E
// 0x561471E ax,ax
L_0x5614720:
// 0x5614720..0x5614734
r14 = (rsi + 0x1);  // 0x5614720 r14,[rsi+1]
rdx = r14;  // 0x5614724 rdx,r14
{ uintptr_t ret = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); (void)ret; }  // 0x5614727 call qword ptr [0xF99FFA0]
// 0x561472D 
r12 = rax;  // 0x561472E r12,rax
if ((rax == 0)) goto L_0x56155BA;  // 0x5614734 0x56155BA
L_0x561473A:
// 0x561473A..0x561473A
*reinterpret_cast<uintptr_t*>((rbp + 0x2440)) = r12;  // 0x561473A [rbp+0x2440],r12
L_0x5614741:
// 0x5614741..0x561477B
*reinterpret_cast<uintptr_t*>((rbp + 0x2450)) = r13;  // 0x5614741 [rbp+0x2450],r13
*reinterpret_cast<uintptr_t*>((rbp + 0x2458)) = rsi;  // 0x5614748 [rbp+0x2458],rsi
rcx = r12;  // 0x561474F rcx,r12
rdx = rbx;  // 0x5614752 rdx,rbx
r8 = r13;  // 0x5614755 r8,r13
sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));  // 0x5614758 call 0xEEC6EC0
*reinterpret_cast<uint8_t*>((r12 + r13)) = 0;  // 0x561475D byte ptr [r12+r13],0
rax = *reinterpret_cast<uintptr_t*>((rbp + 0x3198));  // 0x5614762 rax,[rbp+0x3198]
rsi = *reinterpret_cast<uintptr_t*>((rbp + 0x3210));  // 0x561476D rsi,[rbp+0x3210]
r14 = *reinterpret_cast<uintptr_t*>((rbp + 0x3200));  // 0x5614774 r14,[rbp+0x3200]
if ((rax < 0x10)) goto L_0x56147B5;  // 0x561477B short 0x56147B5
// 0x561477D..0x561478F
rcx = *reinterpret_cast<uintptr_t*>((rbp + 0x3180));  // 0x561477D rcx,[rbp+0x3180]
rdx = (rax + 0x1);  // 0x5614784 rdx,[rax+1]
if (((rax + 0x1) < 0x1000)) goto L_0x56147B0;  // 0x561478F short 0x56147B0
// 0x5614791..0x56147A0
r8 = *reinterpret_cast<uintptr_t*>((rcx - 0x8));  // 0x5614791 r8,[rcx-8]
rcx = rcx + 0xFFFFFFFFFFFFFFF8ULL;  // 0x5614795 rcx,0xFFFFFFFFFFFFFFF8
rcx = rcx - r8;  // 0x5614799 rcx,r8
if ((rcx >= 0x20)) goto L_0x563E938;  // 0x56147A0 0x563E938
// 0x56147A6..0x56147AD
rax = rax + 0x28;  // 0x56147A6 rax,0x28
rdx = rax;  // 0x56147AA rdx,rax
rcx = r8;  // 0x56147AD rcx,r8
L_0x56147B0:
// 0x56147B0..0x56147B0
{ uintptr_t ret = reinterpret_cast<uintptr_t(*)(void*, void*)>(0xE935700)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); (void)ret; }  // 0x56147B0 call 0xE935700
L_0x56147B5:
// 0x56147B5..0x5614857
xmm0_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x2440));  // 0x56147B5 xmm0,[rbp+0x2440] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x2440) + 8);  // 0x56147B5 xmm0,[rbp+0x2440] (hi)
xmm1_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x2450));  // 0x56147BC xmm1,[rbp+0x2450] (lo)
xmm1_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x2450) + 8);  // 0x56147BC xmm1,[rbp+0x2450] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x2BD0)); d[0]=xmm1_lo; d[1]=xmm1_hi; }  // 0x56147C3 [rbp+0x2BD0],xmm1
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x2BC0)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x56147CA [rbp+0x2BC0],xmm0
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x2C00)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x56147D1 [rbp+0x2C00],xmm0
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x2C10)); d[0]=xmm1_lo; d[1]=xmm1_hi; }  // 0x56147D8 [rbp+0x2C10],xmm1
*reinterpret_cast<uintptr_t*>((rbp + 0x2BD0)) = 0;  // 0x56147DF qword ptr [rbp+0x2BD0],0
*reinterpret_cast<uintptr_t*>((rbp + 0x2BD8)) = 0xF;  // 0x56147EA qword ptr [rbp+0x2BD8],0xF
*reinterpret_cast<uint8_t*>((rbp + 0x2BC0)) = 0;  // 0x56147F5 byte ptr [rbp+0x2BC0],0
xmm0_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x2EF0));  // 0x56147FC xmm0,[rbp+0x2EF0] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x2EF0) + 8);  // 0x56147FC xmm0,[rbp+0x2EF0] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x2C20)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x5614803 [rbp+0x2C20],xmm0
rax = *reinterpret_cast<uintptr_t*>((rbp + 0x2F00));  // 0x561480A rax,[rbp+0x2F00]
*reinterpret_cast<uintptr_t*>((rbp + 0x2C30)) = rax;  // 0x5614811 [rbp+0x2C30],rax
rax = (rbp + 0x2EF8);  // 0x5614818 rax,[rbp+0x2EF8]
{ *reinterpret_cast<uintptr_t*>((rbp + 0x2EF8)) = 0; *reinterpret_cast<uintptr_t*>((rbp + 0x2EF8) + 8) = 0; }  // 0x561481F [rax],xmm15 xmm15 live-in/unknown
rax = (rbp + 0x2C10);  // 0x5614824 rax,[rbp+0x2C10]
{ *reinterpret_cast<uintptr_t*>(((rbp + 0x2C10) + 0x28)) = 0; *reinterpret_cast<uintptr_t*>(((rbp + 0x2C10) + 0x28) + 8) = 0; }  // 0x561482B [rax+0x28],xmm15 xmm15 live-in/unknown
*reinterpret_cast<uintptr_t*>(((rbp + 0x2C10) + 0x38)) = 0;  // 0x5614831 qword ptr [rax+0x38],0
rax = *reinterpret_cast<uint8_t*>((rbp + 0x2F20));  // 0x5614839 eax,byte ptr [rbp+0x2F20]
rcx = *reinterpret_cast<uint8_t*>((rbp + 0x2F50));  // 0x5614840 ecx,byte ptr [rbp+0x2F50]
*reinterpret_cast<uintptr_t*>((rbp + 0x2C50)) = static_cast<uint8_t>(rax);  // 0x5614847 [rbp+0x2C50],al
*reinterpret_cast<uint8_t*>((rbp + 0x2C80)) = 0;  // 0x561484D byte ptr [rbp+0x2C80],0
if ((rcx != 0x1)) goto L_0x561489E;  // 0x5614857 short 0x561489E
// 0x5614859..0x5614897
rax = *reinterpret_cast<uintptr_t*>((rbp + 0x2F48));  // 0x5614859 rax,[rbp+0x2F48]
*reinterpret_cast<uintptr_t*>((rbp + 0x2F48)) = 0;  // 0x5614860 qword ptr [rbp+0x2F48],0
xmm0_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x2F28));  // 0x561486B xmm0,[rbp+0x2F28] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x2F28) + 8);  // 0x561486B xmm0,[rbp+0x2F28] (hi)
xmm1_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x2F38));  // 0x5614872 xmm1,[rbp+0x2F38] (lo)
xmm1_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x2F38) + 8);  // 0x5614872 xmm1,[rbp+0x2F38] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x2C58)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x5614879 [rbp+0x2C58],xmm0
{ *reinterpret_cast<uintptr_t*>((rbp + 0x2F38)) = 0; *reinterpret_cast<uintptr_t*>((rbp + 0x2F38) + 8) = 0; }  // 0x5614880 [rbp+0x2F38],xmm15 xmm15 live-in/unknown
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x2C68)); d[0]=xmm1_lo; d[1]=xmm1_hi; }  // 0x5614889 [rbp+0x2C68],xmm1
*reinterpret_cast<uintptr_t*>((rbp + 0x2C78)) = rax;  // 0x5614890 [rbp+0x2C78],rax
*reinterpret_cast<uint8_t*>((rbp + 0x2C80)) = 1;  // 0x5614897 byte ptr [rbp+0x2C80],1
L_0x561489E:
// 0x561489E..0x56149CD
rcx = (rbp + 0x3108);  // 0x561489E rcx,[rbp+0x3108]
xmm0_lo = *reinterpret_cast<uintptr_t*>(((rbp + 0x3108) - 0x1B0));  // 0x56148A5 xmm0,[rcx-0x1B0] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>(((rbp + 0x3108) - 0x1B0) + 8);  // 0x56148A5 xmm0,[rcx-0x1B0] (hi)
rdx = (rbp + 0x2C10);  // 0x56148AC rdx,[rbp+0x2C10]
{ uintptr_t* d = reinterpret_cast<uintptr_t*>(((rbp + 0x2C10) + 0x78)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x56148B3 [rdx+0x78],xmm0
xmm0_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x2F68));  // 0x56148B7 xmm0,[rbp+0x2F68] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x2F68) + 8);  // 0x56148B7 xmm0,[rbp+0x2F68] (hi)
xmm1_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x2F78));  // 0x56148BE xmm1,[rbp+0x2F78] (lo)
xmm1_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x2F78) + 8);  // 0x56148BE xmm1,[rbp+0x2F78] (hi)
xmm2_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x2F88));  // 0x56148C5 xmm2,[rbp+0x2F88] (lo)
xmm2_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x2F88) + 8);  // 0x56148C5 xmm2,[rbp+0x2F88] (hi)
xmm3_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x2F98));  // 0x56148CC xmm3,[rbp+0x2F98] (lo)
xmm3_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x2F98) + 8);  // 0x56148CC xmm3,[rbp+0x2F98] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x2C98)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x56148D3 [rbp+0x2C98],xmm0
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x2CA8)); d[0]=xmm1_lo; d[1]=xmm1_hi; }  // 0x56148DA [rbp+0x2CA8],xmm1
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x2CB8)); d[0]=xmm2_lo; d[1]=xmm2_hi; }  // 0x56148E1 [rbp+0x2CB8],xmm2
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x2CC8)); d[0]=xmm3_lo; d[1]=xmm3_hi; }  // 0x56148E8 [rbp+0x2CC8],xmm3
xmm0_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x2FA8));  // 0x56148EF xmm0,[rbp+0x2FA8] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x2FA8) + 8);  // 0x56148EF xmm0,[rbp+0x2FA8] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x2CD8)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x56148F6 [rbp+0x2CD8],xmm0
xmm0_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x2FB8));  // 0x56148FD xmm0,[rbp+0x2FB8] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x2FB8) + 8);  // 0x56148FD xmm0,[rbp+0x2FB8] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x2CE8)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x5614904 [rbp+0x2CE8],xmm0
xmm0_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x2FC8));  // 0x561490B xmm0,[rbp+0x2FC8] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x2FC8) + 8);  // 0x561490B xmm0,[rbp+0x2FC8] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x2CF8)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x5614912 [rbp+0x2CF8],xmm0
xmm0_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x2FD8));  // 0x5614919 xmm0,[rbp+0x2FD8] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x2FD8) + 8);  // 0x5614919 xmm0,[rbp+0x2FD8] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x2D08)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x5614920 [rbp+0x2D08],xmm0
rax = *reinterpret_cast<uintptr_t*>(((rbp + 0x3108) - 0x110));  // 0x5614927 eax,[rcx-0x110]
*reinterpret_cast<uintptr_t*>(((rbp + 0x2C10) + 0x118)) = rax;  // 0x561492D [rdx+0x118],eax
xmm0_lo = *reinterpret_cast<uintptr_t*>(((rbp + 0x3108) - 0x120));  // 0x5614933 xmm0,[rcx-0x120] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>(((rbp + 0x3108) - 0x120) + 8);  // 0x5614933 xmm0,[rcx-0x120] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>(((rbp + 0x2C10) + 0x108)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x561493A [rdx+0x108],xmm0
xmm0_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x2FFC));  // 0x5614941 xmm0,[rbp+0x2FFC] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x2FFC) + 8);  // 0x5614941 xmm0,[rbp+0x2FFC] (hi)
xmm1_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x300C));  // 0x5614948 xmm1,[rbp+0x300C] (lo)
xmm1_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x300C) + 8);  // 0x5614948 xmm1,[rbp+0x300C] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x2D2C)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x561494F [rbp+0x2D2C],xmm0
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x2D3C)); d[0]=xmm1_lo; d[1]=xmm1_hi; }  // 0x5614956 [rbp+0x2D3C],xmm1
xmm0_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x301C));  // 0x561495D xmm0,[rbp+0x301C] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x301C) + 8);  // 0x561495D xmm0,[rbp+0x301C] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x2D4C)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x5614964 [rbp+0x2D4C],xmm0
xmm0_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x302C));  // 0x561496B xmm0,[rbp+0x302C] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x302C) + 8);  // 0x561496B xmm0,[rbp+0x302C] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x2D5C)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x5614972 [rbp+0x2D5C],xmm0
xmm0_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x303C));  // 0x5614979 xmm0,[rbp+0x303C] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x303C) + 8);  // 0x5614979 xmm0,[rbp+0x303C] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x2D6C)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x5614980 [rbp+0x2D6C],xmm0
xmm0_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x304C));  // 0x5614987 xmm0,[rbp+0x304C] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x304C) + 8);  // 0x5614987 xmm0,[rbp+0x304C] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x2D7C)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x561498E [rbp+0x2D7C],xmm0
xmm0_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x305C));  // 0x5614995 xmm0,[rbp+0x305C] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x305C) + 8);  // 0x5614995 xmm0,[rbp+0x305C] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x2D8C)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x561499C [rbp+0x2D8C],xmm0
xmm0_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x306C));  // 0x56149A3 xmm0,[rbp+0x306C] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x306C) + 8);  // 0x56149A3 xmm0,[rbp+0x306C] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x2D9C)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x56149AA [rbp+0x2D9C],xmm0
xmm0_lo = *reinterpret_cast<uintptr_t*>(((rbp + 0x3108) - 0x8C));  // 0x56149B1 xmm0,[rcx-0x8C] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>(((rbp + 0x3108) - 0x8C) + 8);  // 0x56149B1 xmm0,[rcx-0x8C] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>(((rbp + 0x2C10) + 0x19C)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x56149B8 [rdx+0x19C],xmm0
*reinterpret_cast<uint8_t*>((rbp + 0x2E34)) = 0;  // 0x56149BF byte ptr [rbp+0x2E34],0
if ((*reinterpret_cast<uint8_t*>((rbp + 0x3104)) != 0x1)) goto L_0x5614A5C;  // 0x56149CD 0x5614A5C
// 0x56149D3..0x56149FE
rax = (rbp + 0x3108);  // 0x56149D3 rax,[rbp+0x3108]
xmm0_lo = *reinterpret_cast<uintptr_t*>(((rbp + 0x3108) - 0x7C));  // 0x56149DA xmm0,[rax-0x7C] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>(((rbp + 0x3108) - 0x7C) + 8);  // 0x56149DA xmm0,[rax-0x7C] (hi)
xmm1_lo = *reinterpret_cast<uintptr_t*>(((rbp + 0x3108) - 0x6C));  // 0x56149DE xmm1,[rax-0x6C] (lo)
xmm1_hi = *reinterpret_cast<uintptr_t*>(((rbp + 0x3108) - 0x6C) + 8);  // 0x56149DE xmm1,[rax-0x6C] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>(((rbp + 0x2C10) + 0x1BC)); d[0]=xmm1_lo; d[1]=xmm1_hi; }  // 0x56149E2 [rdx+0x1BC],xmm1
{ uintptr_t* d = reinterpret_cast<uintptr_t*>(((rbp + 0x2C10) + 0x1AC)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x56149E9 [rdx+0x1AC],xmm0
*reinterpret_cast<uint8_t*>((rbp + 0x2DF0)) = 0;  // 0x56149F0 byte ptr [rbp+0x2DF0],0
if ((*reinterpret_cast<uint8_t*>((rbp + 0x30C0)) != 0x1)) goto L_0x5614A22;  // 0x56149FE short 0x5614A22
// 0x5614A00..0x5614A1B
rax = *reinterpret_cast<uint8_t*>((rbp + 0x30AC));  // 0x5614A00 eax,byte ptr [rbp+0x30AC]
*reinterpret_cast<uintptr_t*>((rbp + 0x2DDC)) = static_cast<uint8_t>(rax);  // 0x5614A07 [rbp+0x2DDC],al
xmm0_lo = *reinterpret_cast<uintptr_t*>((rbp + 0x30B0));  // 0x5614A0D xmm0,[rbp+0x30B0] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>((rbp + 0x30B0) + 8);  // 0x5614A0D xmm0,[rbp+0x30B0] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>((rbp + 0x2DE0)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x5614A14 [rbp+0x2DE0],xmm0
*reinterpret_cast<uint8_t*>((rbp + 0x2DF0)) = 1;  // 0x5614A1B byte ptr [rbp+0x2DF0],1
L_0x5614A22:
// 0x5614A22..0x5614A55
rax = (rbp + 0x3108);  // 0x5614A22 rax,[rbp+0x3108]
xmm0_lo = *reinterpret_cast<uintptr_t*>(((rbp + 0x3108) - 0x44));  // 0x5614A29 xmm0,[rax-0x44] (lo)
xmm0_hi = *reinterpret_cast<uintptr_t*>(((rbp + 0x3108) - 0x44) + 8);  // 0x5614A29 xmm0,[rax-0x44] (hi)
xmm1_lo = *reinterpret_cast<uintptr_t*>(((rbp + 0x3108) - 0x34));  // 0x5614A2D xmm1,[rax-0x34] (lo)
xmm1_hi = *reinterpret_cast<uintptr_t*>(((rbp + 0x3108) - 0x34) + 8);  // 0x5614A2D xmm1,[rax-0x34] (hi)
xmm2_lo = *reinterpret_cast<uintptr_t*>(((rbp + 0x3108) - 0x24));  // 0x5614A31 xmm2,[rax-0x24] (lo)
xmm2_hi = *reinterpret_cast<uintptr_t*>(((rbp + 0x3108) - 0x24) + 8);  // 0x5614A31 xmm2,[rax-0x24] (hi)
xmm3_lo = *reinterpret_cast<uintptr_t*>(((rbp + 0x3108) - 0x16));  // 0x5614A35 xmm3,[rax-0x16] (lo)
xmm3_hi = *reinterpret_cast<uintptr_t*>(((rbp + 0x3108) - 0x16) + 8);  // 0x5614A35 xmm3,[rax-0x16] (hi)
{ uintptr_t* d = reinterpret_cast<uintptr_t*>(((rbp + 0x2C10) + 0x212)); d[0]=xmm3_lo; d[1]=xmm3_hi; }  // 0x5614A39 [rdx+0x212],xmm3
{ uintptr_t* d = reinterpret_cast<uintptr_t*>(((rbp + 0x2C10) + 0x204)); d[0]=xmm2_lo; d[1]=xmm2_hi; }  // 0x5614A40 [rdx+0x204],xmm2
{ uintptr_t* d = reinterpret_cast<uintptr_t*>(((rbp + 0x2C10) + 0x1F4)); d[0]=xmm1_lo; d[1]=xmm1_hi; }  // 0x5614A47 [rdx+0x1F4],xmm1
{ uintptr_t* d = reinterpret_cast<uintptr_t*>(((rbp + 0x2C10) + 0x1E4)); d[0]=xmm0_lo; d[1]=xmm0_hi; }  // 0x5614A4E [rdx+0x1E4],xmm0
*reinterpret_cast<uint8_t*>((rbp + 0x2E34)) = 1;  // 0x5614A55 byte ptr [rbp+0x2E34],1
// 0x56149F7 byte ptr [rbp+0x30C0],1 (flags unused at block end)

// Out-of-chunk jump targets (control leaves this chunk; labels anchor the gotos above).
L_0x56120A2:
L_0x561241D:
L_0x5612694:
L_0x56126A8:
L_0x5612C20:
L_0x5613134:
L_0x5613167:
L_0x5614A5C:
L_0x56155AC:
L_0x56155BA:
L_0x56155CB:
L_0x561562D:
L_0x563E718:
L_0x563E938:
L_0x563EA4E:
L_0x563EA72:

    s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi;
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
}

} // namespace passes
} // namespace native

// Verbatim log of every call instruction in [0x5613458, 0x5614a5c) (rdis dis output):
#if 0
561350e  call 76a8a0
56139fe  call qword ptr [f99ffa0]
5613a2b  call qword ptr [f99ffa0]
5613b8f  call 5693680
5613bd5  call e935700
5613c17  call qword ptr [f99ffa0]
5613c68  call e935700
5613cb8  call 655cea0
5613cfd  call e935700
5613d5f  call e935700
5613da4  call e935700
5613dc9  call qword ptr [f99ffa0]
5613e1a  call e935700
5613e6b  call 655cea0
5613eb0  call e935700
5613f12  call e935700
5613f57  call e935700
5613fb8  call 9bc830
5613fc7  call 9bc830
5614019  call e935700
561405b  call qword ptr [f99ffa0]
5614129  call qword ptr [f99ffa0]
5614154  call qword ptr [f99ffa0]
561419e  call 5695960
56141d6  call 76a8a0
5614236  call 655cea0
561434a  call a78940
561437f  call qword ptr [f99ffa0]
5614398  call qword ptr [f99ffa0]
56143c9  call eec6de0
5614623  call 9d6d0
5614644  call eec6de0
56146f9  call qword ptr [f99ffa0]
5614727  call qword ptr [f99ffa0]
5614758  call eec6ec0
56147b0  call e935700
#endif

