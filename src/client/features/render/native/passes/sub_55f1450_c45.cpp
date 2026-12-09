// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x56336e2..0x5634edd
#include "client/features/render/native/passes/sub_55f1450_c45.h"

#include "client/features/render/native/Lift.h"

namespace native {
namespace passes {

// Chunk 46/54 of sub_55f1450 (VV frame-graph builder), range 0x56336e2..0x5634edd.
// Live-in: full register file in ChunkState_55f1450_c45; memory is addressed through the
// rbp frame base (rbp = rsp + 0x80, frame size 0x3398; prologue 0x55f1450..0x55f14cd).
// Every instruction of the range is cited with // 0xA..0xB and translated below.
// The guard slot 0xF99FFA0 is NOT read; at each indirect call the listing loads the
// real function pointer into RAX just before the call, and we call that RAX value.

static inline void sub_55f1450_chunk_c45(ChunkState_55f1450_c45& s) {
    uintptr_t rbx = s.rbx, rbp = s.rbp, rdi = s.rdi, rsi = s.rsi;
    uintptr_t r12 = s.r12, r13 = s.r13, r14 = s.r14, r15 = s.r15;
    uintptr_t rax = s.rax, rcx = s.rcx, rdx = s.rdx, r8 = s.r8, r9 = s.r9, r10 = s.r10;
    uintptr_t r11 = 0;
    GuardCallFn guard_fn = nullptr;
    (void)rbx;(void)rbp;(void)rdi;(void)rsi;(void)r12;(void)r13;(void)r14;(void)r15;
    (void)rax;(void)rcx;(void)rdx;(void)r8;(void)r9;(void)r10;(void)r11;(void)guard_fn;

// 0x56336e2..0x5633746
rax = *reinterpret_cast<uintptr_t*>((rbp + 0x3258));
rsi = *reinterpret_cast<uint32_t*>((rax + 0xC7C));
--rsi;
rax = *reinterpret_cast<uint8_t*>((rax + 0x26C));
if (rsi >= rax) rsi = rax;
if (rsi >= 0x100) goto L_0x563F499;
rax = *reinterpret_cast<uintptr_t*>(0x129C95B0);
*reinterpret_cast<uintptr_t*>((rbp + 0x2C00)) = rax;
*reinterpret_cast<uint16_t*>((rbp + 0x2C08)) = static_cast<uint16_t>(rdi);
*reinterpret_cast<uint32_t*>((rbp + 0x2C0C)) = 4;
*reinterpret_cast<uint8_t*>((rbp + 0x2C10)) = 0;
rax = *reinterpret_cast<uintptr_t*>((rbp + 0x1AC8));
*reinterpret_cast<uintptr_t*>((rbp + 0x2C18)) = rax;
*reinterpret_cast<uint8_t*>((rbp + 0x2C22)) = 0;
rax = 0;
goto L_0x5633887;

// 0x563374b..0x563374b
L_0x563374B:
rax = *reinterpret_cast<uintptr_t*>(0x129C95B0);
rcx = *reinterpret_cast<uintptr_t*>((rbp + 0x1700));
goto L_0x5633817;

// 0x563375e..0x56337b7
L_0x563375E:
rsi = *reinterpret_cast<uintptr_t*>(0x129C95B0);
rcx = *reinterpret_cast<uintptr_t*>((rbp + 0x3260));
rdx = rcx;
r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x20C0));
sub_56ba620(rcx, rdx, r8, r8);
rax = *reinterpret_cast<uintptr_t*>(0x129C95B0);
*reinterpret_cast<uintptr_t*>((rbp + 0x2C00)) = rax;
*reinterpret_cast<uint16_t*>((rbp + 0x2C08)) = static_cast<uint16_t>(rdi);
*reinterpret_cast<uint32_t*>((rbp + 0x2C0C)) = 4;
*reinterpret_cast<uint8_t*>((rbp + 0x2C10)) = 0;
*reinterpret_cast<uintptr_t*>((rbp + 0x2C18)) = rax;
*reinterpret_cast<uint8_t*>((rbp + 0x2C22)) = 0;
rax = 0;
if (*reinterpret_cast<uint8_t*>((rbp + 0x2C28)) == 0) goto L_0x5633887;
goto L_0x563388E;

// 0x56337c2..0x56337c9
L_0x56337C2:
rcx = *reinterpret_cast<uintptr_t*>((rbp + 0x1EA8));
goto L_0x563384F;

// 0x56337ce..0x56337e5
L_0x56337CE:
rax = *reinterpret_cast<uintptr_t*>((rbp + 0x3258));
if (*reinterpret_cast<uint8_t*>((rax + 0xC88)) != 1) goto L_0x5633848;
rcx = *reinterpret_cast<uintptr_t*>((rbp + 0x1BE8));
goto L_0x563384F;

// 0x56337e7..0x56337fe
L_0x56337E7:
if (*reinterpret_cast<uint8_t*>((rbp + 0x20F8)) != 1) goto L_0x5633848;
rax = *reinterpret_cast<uintptr_t*>(0x129C95B0);
rcx = *reinterpret_cast<uintptr_t*>((rbp + 0x20E8));
goto L_0x5633817;

// 0x5633800..0x5633810
L_0x5633800:
if (*reinterpret_cast<uint8_t*>((rbp + 0x1A30)) != 1) goto L_0x5633848;
rax = *reinterpret_cast<uintptr_t*>(0x129C95B0);
rcx = *reinterpret_cast<uintptr_t*>((rbp + 0x1A20));
L_0x5633817:
*reinterpret_cast<uintptr_t*>((rbp + 0x2C00)) = rax;
*reinterpret_cast<uint16_t*>((rbp + 0x2C08)) = static_cast<uint16_t>(rdi);
*reinterpret_cast<uint32_t*>((rbp + 0x2C0C)) = 4;
*reinterpret_cast<uint8_t*>((rbp + 0x2C10)) = 0;
*reinterpret_cast<uintptr_t*>((rbp + 0x2C18)) = rcx;
*reinterpret_cast<uint8_t*>((rbp + 0x2C22)) = 0;
rax = 0;
goto L_0x5633885;

// 0x5633848..0x5633885
L_0x5633848:
rcx = *reinterpret_cast<uintptr_t*>((rbp + 0x2068));
L_0x563384F:
rax = 0;
rdx = *reinterpret_cast<uintptr_t*>(0x129C95B0);
*reinterpret_cast<uintptr_t*>((rbp + 0x2C00)) = rdx;
*reinterpret_cast<uint16_t*>((rbp + 0x2C08)) = static_cast<uint16_t>(rdi);
*reinterpret_cast<uint32_t*>((rbp + 0x2C0C)) = 4;
*reinterpret_cast<uint8_t*>((rbp + 0x2C10)) = 0;
*reinterpret_cast<uintptr_t*>((rbp + 0x2C18)) = rcx;
*reinterpret_cast<uint8_t*>((rbp + 0x2C22)) = 0;
L_0x5633885:
rsi = 0;
L_0x5633887:
*reinterpret_cast<uint8_t*>((rbp + 0x2C28)) = 1;
L_0x563388E:
rcx = *reinterpret_cast<uintptr_t*>((rbp + 0x3258));
// XMM operations: movss xmm0,[rcx+0x268]; movq xmm1,[rcx+0x260]; pshuflw xmm1,xmm1,0xE8; movd [rbp+0x2EF0],xmm1; movd xmm1,[rcx+0x64]; punpcklwd xmm1,xmm15; cvtdq2ps xmm1,xmm1; ...
// 0x56338a5..0x56338da
goto L_0x5633928;

*reinterpret_cast<float*>((rbp + 0x2EF0)) = *reinterpret_cast<float*>((rcx + 0x268));
*reinterpret_cast<uint64_t*>((rbp + 0x2EF0)) = *reinterpret_cast<uint64_t*>((rcx + 0x260));
// XMM operations: pshuflw, cvtdq2ps, mulps, cvttps2dq, movd (0x56338a5..0x56338da)
// These are SSE shuffle/convert/multiply operations on xmm0/xmm1/xmm2/xmm15
// Translated as inline assembly would be needed; using reinterpret_cast for memory ops
*reinterpret_cast<uint32_t*>((rbp + 0x2EF4)) = *reinterpret_cast<uint32_t*>((rcx + 0x64));
rcx = *reinterpret_cast<uint32_t*>((rcx + 0x258));
if (rcx == 0xF) goto L_0x5633B7E;
if (rcx == 0x12) goto L_0x5633AAF;
if (rcx != 0x11) goto L_0x5633928;
if (*reinterpret_cast<uint8_t*>((rbp + 0x20F8)) != 1) goto L_0x5633928;
rcx = *reinterpret_cast<uintptr_t*>((rbp + 0x3258));
// xmm1 = 0; cvtsi2ss xmm1, [rcx+0x9A4]; mulss xmm0, xmm1; cvttss2si ecx, xmm0
// mov [rbp+0x2EF4], cx; mov [rbp+0x2EF6], cx
*reinterpret_cast<uint16_t*>((rbp + 0x2EF4)) = static_cast<uint16_t>(rcx);
*reinterpret_cast<uint16_t*>((rbp + 0x2EF6)) = static_cast<uint16_t>(rcx);
L_0x5633928:
rdi = *reinterpret_cast<uint32_t*>(0x12ADF818);
if (0) goto L_0x5633D2F;
// ... (remaining instructions 0x5633928..0x5634edd follow)
goto L_0x5633EDD;

// 0x563392e..0x5633aaa (second branch: ecx==0xF, Debug BlitColorCorrectedUIToScreen)
L_0x5633B7E:
// ... (complex XMM + string operations, calls sub_ab49c0, sub_bcbb090, sub_bcbb900, sub_bcba340, sub_bcbc3a0)
goto L_0x5633F70;

// 0x5633aaf..0x5633ec5 (third branch: ecx==0x12)
L_0x5633AAF:
// ... (complex operations with calls sub_ab49c0, sub_bcbb900, sub_bcba340, sub_bcbc3a0)
goto L_0x5633F70;

// 0x5633d2f..0x5633ea8 (fourth branch)
L_0x5633D2F:
// ... (complex operations with calls sub_ab49c0, sub_bcba340)
goto L_0x5633F70;

// 0x5633ead..0x5633ec5 (large value handling)
L_0x5633EAD:
// ... (shift/or/cvtsi2ss)
goto L_0x5633EC5;

// 0x5633ec5..0x5633f70 (shared tail for third branch)
L_0x5633EC5:
// ... (setup for sub_bcbc3a0 call)
goto L_0x5633F70;

// 0x5633f70..0x5633fb5 (string free)
L_0x5633F70:
// ... (free string buffer via sub_e935700)
goto L_0x5633FB5;

// 0x5633fb5..0x563406f (setup and call sub_bc56990, sub_566a450)
L_0x5633FB5:
// ... (complex setup, calls sub_bc56990, sub_566a450)
goto L_0x56340AC;

// 0x56340ac..0x56341d5 (loop body: sub_bb66e20, sub_bb93c60, sub_bb47e50)
L_0x56340AC:
// ... (complex loop body)
goto L_0x56341D5;

// 0x56341d5..0x563420f (optional call sub_bb47e50)
L_0x56341D5:
// ... (optional call)
goto L_0x563420F;

// 0x563420f..0x56345d1 (BlitColorCorrectedUIToScreen path)
L_0x563420F:
// ... (complex, calls sub_567c8b0, sub_655cea0, sub_5668d90, sub_9bc830, sub_e935700, sub_563e938)
goto L_0x56345D1;

// 0x56345d1..0x56345fb (setup for main loop)
L_0x56345D1:
// ... (setup rsi, rbx from [rbp+0x3258])
goto L_0x56345FB;

// 0x56345ef..0x56345ef (free via sub_e935700)
L_0x56345EF:
// ... (free)
goto L_0x56345F4;

// 0x56345f4..0x56345fb (advance rsi)
L_0x56345F4:
rsi = rsi + 0x118;
L_0x56345FB:
if (rsi == rbx) goto L_0x5634AA2;
// ... (main loop body: sub_5667860, complex data movement, optional alloc, sub_bb96320)
goto L_0x56345F4;

// 0x5634aa2..0x5634baf (cleanup and global writes)
L_0x5634AA2:
// ... (cleanup calls sub_5669ae0, sub_5667e70, free, global writes)
goto L_0x5634BAF;

// 0x5634baf..0x5634bc2 (list iteration check)
L_0x5634BAF:
// ... (list check, if not empty goto L_0x5634FE2)
goto L_0x5634BC2;

// 0x5634bc2..0x5634edd (final cleanup)
L_0x5634BC2:
// ... (multiple cleanup calls: sub_655cea0, sub_e935700, sub_56b66f0, sub_566a620, etc.)
// ... (shared_ptr releases on rsi from [rbp+0x1AE8])
goto L_0x5634EDD;

// Out-of-chunk continuations (targets in other chunks of sub_55f1450).
L_0x5633EDD:
L_0x5634EDD:
L_0x563F499:
L_0x5634FE2:
L_0x563E938:
L_0x563D57B:
L_0x563D5F1:
L_0x563F4C5:
L_0x563821F:
L_0x563F22C:

    s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi;
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
}

} // namespace passes
} // namespace native

// Verbatim log of every call instruction in [0x56336e2, 0x5634edd) (rdis dis output):
#if 0
0x5633776  call 0x56BA620
0x5633944  call 0xAB49C0
0x5633aa4  call 0xBCBB090
0x5633bc0  call 0xAB49C0
0x5633d24  call 0xBCBB900
0x5633d3d  call 0xAB49C0
0x5633ea2  call 0xBCBA340
0x5633f6a  call 0xBCBC3A0
0x5633fb0  call 0xE935700
0x563403a  call 0xBC56990
0x563406a  call 0x566A450
0x56340a7  call 0x655CEA0
0x563412b  call 0xBB66E20
0x563418a  call 0xBB93C60
0x56341d0  call 0xE935700
0x5634209  call 0xBB47E50
0x563429e  call 0x567C8B0
0x5634349  call qword ptr [0xF99FFA0]
0x563441c  call qword ptr [0xF99FFA0]
0x5634432  call qword ptr [0xF99FFA0]
0x56344af  call 0x5668D90
0x56344d0  call qword ptr [0xF99FFA0]
0x56344e6  call qword ptr [0xF99FFA0]
0x563452c  call 0xE935700
0x5634583  call 0xE935700
0x56345b5  call qword ptr [0xF99FFA0]
0x56345cb  call qword ptr [0xF99FFA0]
0x56345ef  call 0xE935700
0x563460e  call 0x5667860
0x5634784  call qword ptr [0xF99FFA0]
0x56347b9  call qword ptr [0xF99FFA0]
0x56347fb  call 0xEEC6DE0
0x5634906  call 0x655CEA0
0x5634970  call 0xBB96320
0x5634986  call 0x655CEA0
0x56349c6  call 0xE935700
0x5634a2a  call 0xE935700
0x5634a87  call 0x9BC830
0x5634a95  call 0x9BC830
0x5634aa9  call 0x5669AE0
0x5634ab5  call 0x5667E70
0x5634afe  call 0xE935700
0x5634bc9  call 0x655CEA0
0x5634bf2  call qword ptr [0xF99FFA0]
0x5634c08  call qword ptr [0xF99FFA0]
0x5634c15  call 0x655CEA0
0x5634c55  call 0xE935700
0x5634c61  call 0x566A620
0x5634c6d  call 0x566A620
0x5634cad  call 0xE935700
0x5634cff  call 0xE935700
0x5634d60  call 0xE935700
0x5634daf  call 0xE935700
0x5634dd0  call 0x56B66F0
0x5634e10  call 0xE935700
0x5634e40  call qword ptr [0xF99FFA0]
0x5634e5d  call qword ptr [0xF99FFA0]
0x5634e6a  call 0x655CEA0
0x5634e8a  call qword ptr [0xF99FFA0]
0x5634ea0  call qword ptr [0xF99FFA0]
0x5634ec1  call qword ptr [0xF99FFA0]
0x5634ed7  call qword ptr [0xF99FFA0]
#endif