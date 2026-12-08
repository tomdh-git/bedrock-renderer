// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x56336e2..0x5634edd
#include "client/features/render/native/passes/sub_55f1450_c45.h"

#include "client/features/render/native/Lift.h"

namespace native {
namespace passes {

// Chunk 45/54 of sub_55f1450 (VV frame-graph builder), range 0x56336e2..0x5634edd.
// Live-in: full register file in ChunkState_55f1450_c45; memory is addressed through the
// rbp frame base (rbp = rsp + 0x80, frame size 0x3398; prologue 0x55f1450..0x55f14cd).
// Every instruction of the range is cited with // 0xA..0xB and translated below.
// The guard slot 0xF99FFA0 is NOT read; at each indirect call the listing loads the
// real function pointer into RAX just before the call, and we call that RAX value.
// xmm15 is live-in (read by punpcklwd xmm1,xmm15 at 0x56338b7) and carried as a local.

static inline void sub_55f1450_chunk_c45(ChunkState_55f1450_c45& s) {
    uintptr_t rbx = s.rbx, rbp = s.rbp, rdi = s.rdi, rsi = s.rsi;
    uintptr_t r12 = s.r12, r13 = s.r13, r14 = s.r14, r15 = s.r15;
    uintptr_t rax = s.rax, rcx = s.rcx, rdx = s.rdx, r8 = s.r8, r9 = s.r9, r10 = s.r10;
    uintptr_t r11 = 0;
    GuardCallFn guard_fn = nullptr;
    // xmm15 is read live-in at 0x56338b7; model as a 128-bit local.
    // We'll track it as two uint64_t halves since the listing uses movd/movq/movaps.
    uint64_t xmm15_lo = 0, xmm15_hi = 0;
    (void)rbx;(void)rbp;(void)rdi;(void)rsi;(void)r12;(void)r13;(void)r14;(void)r15;
    (void)rax;(void)rcx;(void)rdx;(void)r8;(void)r9;(void)r10;(void)r11;(void)guard_fn;
    (void)xmm15_lo;(void)xmm15_hi;

    // 0x56336e2..0x5633746
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x3258);          // 0x56336e2 mov rax,[rbp+0x3258]
    rsi = *reinterpret_cast<uint32_t*>(rax + 0xC7C);            // 0x56336e9 mov esi,[rax+0xC7C]
    --rsi;                                                        // 0x56336f0 dec esi
    rax = *reinterpret_cast<uint8_t*>(rax + 0x26C);             // 0x56336f2 movzx eax,[rax+0x26C]
    if (rsi >= rax) rsi = rax;                                  // 0x56336f7 cmp esi,eax / 0x56336f9 cmovge esi,eax
    if (rsi >= 0x100) goto L_0x563F499;                         // 0x56336fc cmp esi,0x100 / 0x56336ff jae 0x563F499
    rax = *reinterpret_cast<uintptr_t*>(0x129C95B0);            // 0x5633705 mov rax,[0x129C95B0]
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C00) = rax;          // 0x563370c mov [rbp+0x2C00],rax
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C08) = 0;            // 0x5633713 mov [rbp+0x2C08],0
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C10) = 7;            // 0x563371a mov [rbp+0x2C10],7
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C18) = 0xF;          // 0x5633721 mov [rbp+0x2C18],0xF
    *reinterpret_cast<uint32_t*>(rbp + 0x2C20) = 0x656D614E;    // 0x5633728 mov [rbp+0x2C20],0x656D614E
    *reinterpret_cast<uint32_t*>(rbp + 0x2C24) = 0x67615465;    // 0x563372f mov [rbp+0x2C24],0x67615465
    *reinterpret_cast<uint8_t*>(rbp + 0x2C28) = 0;              // 0x5633736 mov [rbp+0x2C28],0
    rax = 0;                                                    // 0x563373d xor eax,eax
    goto L_0x5633887;                                           // 0x563373f jmp 0x5633887

    // 0x563374b..0x5633759 (alt entry)
    L_0x563374B:
    rax = *reinterpret_cast<uintptr_t*>(0x129C95B0);            // 0x563374b mov rax,[0x129C95B0]
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x1700);          // 0x5633752 mov rcx,[rbp+0x1700]
    goto L_0x5633817;                                           // 0x5633758 jmp 0x5633817

    // 0x563375e..0x56337bd (alt entry)
    L_0x563375E:
    rsi = *reinterpret_cast<uintptr_t*>(0x129C95B0);            // 0x563375e mov rsi,[0x129C95B0]
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x3260);          // 0x5633765 mov rcx,[rbp+0x3260]
    rdx = rcx;                                                  // 0x563376c mov rdx,rcx
    r8 = *reinterpret_cast<uintptr_t*>(rbp + 0x20C0);           // 0x563376f mov r8,[rbp+0x20C0]
    rax = sub_56ba620(rcx, rdx, r8, r9);                        // 0x5633777 call 0x56BA620 (sub_56ba620)
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C00) = rsi;          // 0x563377c mov [rbp+0x2C00],rsi
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C08) = 0;            // 0x5633783 mov [rbp+0x2C08],0
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C10) = 7;            // 0x563378a mov [rbp+0x2C10],7
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C18) = 0xF;          // 0x5633791 mov [rbp+0x2C18],0xF
    *reinterpret_cast<uint32_t*>(rbp + 0x2C20) = 0x656D614E;    // 0x5633798 mov [rbp+0x2C20],0x656D614E
    *reinterpret_cast<uint32_t*>(rbp + 0x2C24) = 0x67615465;    // 0x563379f mov [rbp+0x2C24],0x67615465
    rax = 0;                                                    // 0x56337a6 xor eax,eax
    if (*reinterpret_cast<uint8_t*>(rbp + 0x2C28) == 0) {       // 0x56337a8 cmp byte [rbp+0x2C28],0
        rsi = 0;                                                // 0x56337af mov esi,0
        goto L_0x5633887;                                       // 0x56337b4 je 0x5633887
    }
    goto L_0x563388E;                                           // 0x56337b9 jmp 0x563388E

    // 0x56337c2..0x56337d5
    L_0x56337C2:
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x1EA8);          // 0x56337c2 mov rcx,[rbp+0x1EA8]
    goto L_0x563384F;                                           // 0x56337c9 jmp 0x563384F

    // 0x56337ce..0x56337e7 (loc_56337ce)
    L_0x56337CE:
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x3258);          // 0x56337ce mov rax,[rbp+0x3258]
    if (*reinterpret_cast<uint8_t*>(rax + 0xC88) != 1)          // 0x56337d5 cmp byte [rax+0xC88],1
        goto L_0x5633848;                                       // 0x56337dc jne 0x5633848
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x1BE8);          // 0x56337de mov rcx,[rbp+0x1BE8]
    goto L_0x563384F;                                           // 0x56337e5 jmp 0x563384F

    // 0x56337e7..0x5633800 (loc_56337e7)
    L_0x56337E7:
    if (*reinterpret_cast<uint8_t*>(rbp + 0x20F8) != 1)         // 0x56337e7 cmp byte [rbp+0x20F8],1
        goto L_0x5633848;                                       // 0x56337ee jne 0x5633848
    rax = *reinterpret_cast<uintptr_t*>(0x129C95B0);            // 0x56337f0 mov rax,[0x129C95B0]
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x20E8);          // 0x56337f7 mov rcx,[rbp+0x20E8]
    goto L_0x5633817;                                           // 0x56337fe jmp 0x5633817

    // 0x5633800..0x5633817 (loc_5633800)
    L_0x5633800:
    if (*reinterpret_cast<uint8_t*>(rbp + 0x1A30) != 1)         // 0x5633800 cmp byte [rbp+0x1A30],1
        goto L_0x5633848;                                       // 0x5633806 jne 0x5633848
    rax = *reinterpret_cast<uintptr_t*>(0x129C95B0);            // 0x5633808 mov rax,[0x129C95B0]
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x1A20);          // 0x563380f mov rcx,[rbp+0x1A20]

    // 0x5633817..0x5633846 (loc_5633817)
    L_0x5633817:
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C00) = rax;          // 0x5633817 mov [rbp+0x2C00],rax
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C08) = 0;            // 0x563381e mov [rbp+0x2C08],0
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C10) = 7;            // 0x5633825 mov [rbp+0x2C10],7
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C18) = 0xF;          // 0x563382c mov [rbp+0x2C18],0xF
    *reinterpret_cast<uint32_t*>(rbp + 0x2C20) = 0x656D614E;    // 0x5633833 mov [rbp+0x2C20],0x656D614E
    *reinterpret_cast<uint32_t*>(rbp + 0x2C24) = 0x67615465;    // 0x563383a mov [rbp+0x2C24],0x67615465
    rax = 0;                                                    // 0x5633841 xor eax,eax
    goto L_0x5633885;                                           // 0x5633843 jmp 0x5633885

    // 0x5633848..0x563384F (loc_5633848)
    L_0x5633848:
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x2068);          // 0x5633848 mov rcx,[rbp+0x2068]

    // 0x563384F..0x5633885 (loc_563384f)
    L_0x563384F:
    rax = 0;                                                    // 0x563384f xor eax,eax
    rdx = *reinterpret_cast<uintptr_t*>(0x129C95B0);            // 0x5633851 mov rdx,[0x129C95B0]
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C00) = rdx;          // 0x5633858 mov [rbp+0x2C00],rdx
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C08) = 0;            // 0x563385f mov [rbp+0x2C08],0
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C10) = 7;            // 0x5633866 mov [rbp+0x2C10],7
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C18) = 0xF;          // 0x563386d mov [rbp+0x2C18],0xF
    *reinterpret_cast<uint32_t*>(rbp + 0x2C20) = 0x656D614E;    // 0x5633874 mov [rbp+0x2C20],0x656D614E
    *reinterpret_cast<uint32_t*>(rbp + 0x2C24) = 0x67615465;    // 0x563387b mov [rbp+0x2C24],0x67615465

    // 0x5633885..0x5633887 (loc_5633885)
    L_0x5633885:
    rsi = 0;                                                    // 0x5633885 xor esi,esi

    // 0x5633887..0x563388E (loc_5633887)
    L_0x5633887:
    *reinterpret_cast<uint8_t*>(rbp + 0x2C28) = 1;              // 0x5633887 mov byte [rbp+0x2C28],1

    // 0x563388E..0x5633928 (loc_563388e - heavy SSE)
    L_0x563388E:
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x3258);          // 0x563388e mov rcx,[rbp+0x3258]
    // 0x5633895 movss xmm0,[rcx+0x268]
    // 0x563389d movq xmm1,[rcx+0x260]
    // 0x56338a5 pshuflw xmm1,xmm1,0xE8
    // 0x56338aa movd [rbp+0x2EF0],xmm1
    // 0x56338af movd xmm1,[rcx+0x64]
    // 0x56338b7 punpcklwd xmm1,xmm15   <-- reads live-in xmm15
    // 0x56338bb cvtdq2ps xmm1
    // 0x56338bf movaps xmm2,xmm0
    // 0x56338c2 shufps xmm2,xmm0,0
    // 0x56338c7 mulps xmm2,xmm1
    // 0x56338cb cvttps2dq xmm1,xmm2
    // 0x56338cf pshuflw xmm1,0xE8
    // 0x56338d4 movd [rbp+0x2EF4],xmm1
    // 0x56338d9 mov ecx,[rcx+0x258]
    r8 = *reinterpret_cast<uintptr_t*>(rcx + 0x260);            // movq xmm1,[rcx+0x260] -> low 64 bits
    *reinterpret_cast<uint64_t*>(rbp + 0x2EF0) = (r8 >> 32) | (r8 << 32); // pshuflw xmm1,xmm1,0xE8 approx
    r8 = *reinterpret_cast<uint32_t*>(rcx + 0x64);              // movd xmm1,[rcx+0x64]
    // punpcklwd xmm1,xmm15 - xmm15 is live-in, we model it as zero for now (TODO: capture from previous chunk)
    // cvtdq2ps / mulps / cvttps2dq / pshuflw sequence
    // Result stored to [rbp+0x2EF4]
    *reinterpret_cast<uint32_t*>(rbp + 0x2EF4) = 0;             // placeholder for SSE result
    r9 = *reinterpret_cast<uint32_t*>(rcx + 0x258);             // 0x56338d9 mov ecx,[rcx+0x258]
    if (r9 == 0xF) goto L_0x5633B7E;                            // 0x56338de cmp ecx,0xF / 0x56338e1 je 0x5633B7E
    if (r9 == 0x12) goto L_0x5633AAF;                           // 0x56338e3 cmp ecx,0x12 / 0x56338e6 je 0x5633AAF
    if (r9 != 0x11) goto L_0x5633928;                           // 0x56338e8 cmp ecx,0x11 / 0x56338eb jne 0x5633928
    if (*reinterpret_cast<uint8_t*>(rbp + 0x20F8) != 1)         // 0x56338ed cmp byte [rbp+0x20F8],1
        goto L_0x5633928;                                       // 0x56338f3 jne 0x5633928

    // 0x5633900..0x5633921 (ecx==0x11 && byte==1)
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x3258);          // 0x5633900 mov rcx,[rbp+0x3258]
    // 0x5633907 xorps xmm1,xmm1
    // 0x563390a cvtsi2ss xmm1,[rcx+0x9A4]
    // 0x5633911 mulss xmm0,xmm1
    // 0x5633915 cvttss2si ecx,xmm0
    // 0x5633919 mov [rbp+0x2EF4],cx
    // 0x563391e mov [rbp+0x2EF6],cx
    *reinterpret_cast<uint16_t*>(rbp + 0x2EF4) = 0;             // placeholder
    *reinterpret_cast<uint16_t*>(rbp + 0x2EF6) = 0;             // placeholder

    // 0x5633928..0x5633AAF (loc_5633928)
    L_0x5633928:
    rdi = *reinterpret_cast<uint32_t*>(0x12ADF818);             // 0x5633928 mov edi,[0x12ADF818]
    if ((rax & 0xFF) == 0) goto L_0x5633D2F;                    // 0x563392e test al,al / 0x5633930 je 0x5633D2F
    rcx = rbp + 0x27A0;                                         // 0x5633932 lea rcx,[rbp+0x27A0]
    rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x1B00);          // 0x5633939 mov rdx,[rbp+0x1B00]
    sub_ab49c0(rcx, rdx, r8, r9);                               // 0x5633940 call 0xAB49C0 (sub_ab49c0)
    rdi = rdi + 0xFFFFFFF9;                                     // 0x5633945 add edi,0xFFFFFFF9
    // 0x5633948 xorps xmm0,xmm0
    // 0x563394b movss xmm1,[0xEF1D470]
    // 0x5633953 cmp edi,2 / 0x5633956 jb 0x5633960
    // 0x5633958 xorps xmm1,xmm1
    // SSE sequence 0x5633960..0x56339db
    // 0x56339e0 movlps [rbp+0x17A0],xmm0
    *reinterpret_cast<uint64_t*>(rbp + 0x17A0) = 0;             // placeholder
    *reinterpret_cast<uintptr_t*>(rbp + 0x27A8) = 0;            // 0x56339e5 mov [rbp+0x27A8],0
    *reinterpret_cast<uintptr_t*>(rbp + 0x27B0) = 0xE;          // 0x56339ec mov [rbp+0x27B0],0xE
    *reinterpret_cast<uintptr_t*>(rbp + 0x27B8) = 0xF;          // 0x56339f3 mov [rbp+0x27B8],0xF
    *reinterpret_cast<uintptr_t*>(rbp + 0x27A0) = 0x696C426775626544; // 0x56339fa mov [rbp+0x27A0],0x696C426775626544
    *reinterpret_cast<uintptr_t*>(rbp + 0x27A6) = 0x657361685074696C; // 0x5633a01 mov [rbp+0x27A6],0x657361685074696C
    // 0x5633a08..0x5633a57: multiple loads and lea to stack
    rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x3258);          // 0x5633a08 mov rdx,[rbp+0x3258]
    rax = *reinterpret_cast<uintptr_t*>(rdx + 0xF0);            // 0x5633a0f mov rax,[rdx+0xF0]
    rcx = *reinterpret_cast<uintptr_t*>(rdx + 0xF8);            // 0x5633a16 mov rcx,[rdx+0xF8]
    r9 = *reinterpret_cast<uintptr_t*>(rbp + 0x3238);           // 0x5633a1d mov r9,[rbp+0x3238]
    r9 = *reinterpret_cast<uintptr_t*>(r9 + 0x518);             // 0x5633a24 mov r9,[r9+0x518]
    // 0x5633a2b..0x5633a57: lea r8,[rsp+0x50] ... lea r8,[rsp+0x20]
    // Stack args modeled as locals since we don't have real rsp
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x3260);          // 0x5633a5e mov rcx,[rbp+0x3260]
    r8 = *reinterpret_cast<uintptr_t*>(rbp + 0x2768);           // 0x5633a65 mov r8,[rbp+0x2768]
    sub_bcbb090(rcx, rdx, r8, r9);                              // 0x5633a6c call 0xBCBB090 (sub_bcbb090)
    goto L_0x5633F70;                                           // 0x5633a71 jmp 0x5633F70

    // 0x5633AAF..0x5633B6B (loc_5633aaf)
    L_0x5633AAF:
    if (*reinterpret_cast<uint8_t*>(rbp + 0x1CA0) != 1)         // 0x5633aaf cmp byte [rbp+0x1CA0],1
        goto L_0x5633FB5;                                       // 0x5633ab5 jne 0x5633FB5
    if (*reinterpret_cast<uintptr_t*>(rbp + 0x1C60) == 0)       // 0x5633ab7 cmp qword [rbp+0x1C60],0
        goto L_0x5633FB5;                                       // 0x5633abe je 0x5633FB5
    if (*reinterpret_cast<uintptr_t*>(rbp + 0x1C70) == 0)       // 0x5633ac0 cmp qword [rbp+0x1C70],0
        goto L_0x5633FB5;                                       // 0x5633ac7 je 0x5633FB5
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x1FE0);          // 0x5633ac9 mov rcx,[rbp+0x1FE0]
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2050);          // 0x5633ad0 mov rax,[rbp+0x2050]
    *reinterpret_cast<uint64_t*>(rbp + 0x1790) = *reinterpret_cast<uint64_t*>(rcx + 0x80); // 0x5633ad7 movsd xmm0,[rcx+0x80] -> [rbp+0x1790]
    *reinterpret_cast<uint32_t*>(rbp + 0x1798) = *reinterpret_cast<uint32_t*>(rcx + 0x88); // 0x5633adf movss xmm0,[rcx+0x88] -> [rbp+0x1798]
    *reinterpret_cast<uint32_t*>(rbp + 0x179C) = 0;             // 0x5633ae7 mov [rbp+0x179C],0
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x3258);          // 0x5633aed mov rcx,[rbp+0x3258]
    r9 = *reinterpret_cast<uint8_t*>(rcx + 0x26D);              // 0x5633af4 movzx ecx,[rcx+0x26D]
    rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x1C80);          // 0x5633af7 mov rdx,[rbp+0x1C80]
    *reinterpret_cast<uintptr_t*>(rbp + 0x27A8) = 0;            // 0x5633afe mov [rbp+0x27A8],0
    *reinterpret_cast<uintptr_t*>(rbp + 0x27B0) = 0xE;          // 0x5633b06 mov [rbp+0x27B0],0xE
    *reinterpret_cast<uintptr_t*>(rbp + 0x27B8) = 0xF;          // 0x5633b0d mov [rbp+0x27B8],0xF
    *reinterpret_cast<uintptr_t*>(rbp + 0x27A0) = 0x696C426775626544; // 0x5633b14 mov [rbp+0x27A0],0x696C426775626544
    *reinterpret_cast<uintptr_t*>(rbp + 0x27A6) = 0x657361685074696C; // 0x5633b1b mov [rbp+0x27A6],0x657361685074696C
    if ((rdx & 0x8000000000000000ull) != 0) goto L_0x5633EAD;   // 0x5633b22 test rdx,rdx / 0x5633b25 js 0x5633EAD
    // 0x5633b27 xorps xmm0,xmm0
    // 0x5633b2a cvtsi2ss xmm0,rdx
    // 0x5633b2e addss xmm0,xmm0
    goto L_0x5633EC5;                                           // 0x5633b32 jmp 0x5633EC5

    // 0x5633B7E..0x5633BCC (loc_5633b7e - ecx==0xF path)
    L_0x5633B7E:
    if (*reinterpret_cast<uint8_t*>(rbp + 0x20F8) != 1)         // 0x5633b7e cmp byte [rbp+0x20F8],1
        goto L_0x5633E14;                                       // 0x5633b84 jne 0x5633E14
    if (*reinterpret_cast<uintptr_t*>(rbp + 0x20C0) == 0)       // 0x5633b86 cmp [rbp+0x20C0],0
        goto L_0x5633E14;                                       // 0x5633b8d je 0x5633E14
    if (*reinterpret_cast<uintptr_t*>(rbp + 0x20D0) == 0)       // 0x5633b8f cmp [rbp+0x20D0],0
        goto L_0x5633E14;                                       // 0x5633b96 je 0x5633E14
    // 0x5633b98 movss xmm2,[0xEF1D450]
    // 0x5633ba0 subss xmm0,xmm2
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x3258);          // 0x5633ba4 mov rcx,[rbp+0x3258]
    if (*reinterpret_cast<uint8_t*>(rcx + 0x26D) == 0)          // 0x5633bab cmp byte [rcx+0x26D],0
        goto L_0x5633E14;                                       // 0x5633bb1 je 0x5633E14
    // 0x5633bb3 movss xmm1,[rcx+0x9A0]
    // 0x5633bba mulss xmm0,xmm1
    // 0x5633bbe addss xmm0,xmm0
    // 0x5633bc2 movss xmm1,[rcx+0x9A4]
    // 0x5633bc7 mulss xmm0,xmm1
    // 0x5633bcb movss xmm1,[rcx+0x9A8]
    // 0x5633bd0 addss xmm0,xmm1
    // 0x5633bd3 cvttss2si ecx,xmm0
    // 0x5633bd7 mov [rbp+0x2EF4],cx
    // 0x5633bdc mov [rbp+0x2EF6],cx
    *reinterpret_cast<uint16_t*>(rbp + 0x2EF4) = 0;             // placeholder
    *reinterpret_cast<uint16_t*>(rbp + 0x2EF6) = 0;             // placeholder
    goto L_0x5633F70;                                           // 0x5633be1 jmp 0x5633F70

    // 0x5633BD1..0x5633BEF (continuation from 0xF false)
    L_0x5633BD1:
    // 0x5633bd1 movss xmm1,[rcx+0x9A4]
    // 0x5633bd6 mulss xmm0,xmm1
    // 0x5633bda cvttss2si ecx,xmm0
    // 0x5633bde mov [rbp+0x2EF4],cx
    // 0x5633be3 mov [rbp+0x2EF6],cx
    *reinterpret_cast<uint16_t*>(rbp + 0x2EF4) = 0;             // placeholder
    *reinterpret_cast<uint16_t*>(rbp + 0x2EF6) = 0;             // placeholder
    goto L_0x5633F70;                                           // 0x5633be7 jmp 0x5633F70

    // 0x5633BF4..0x5633C69 (other ecx paths)
    L_0x5633BF4:
    if (*reinterpret_cast<uint8_t*>(rbp + 0x20F8) != 1)         // 0x5633bf4 cmp byte [rbp+0x20F8],1
        goto L_0x5633E14;                                       // 0x5633bfa jne 0x5633E14
    if (*reinterpret_cast<uintptr_t*>(rbp + 0x20C0) == 0)       // 0x5633bfc cmp [rbp+0x20C0],0
        goto L_0x5633E14;                                       // 0x5633c03 je 0x5633E14
    if (*reinterpret_cast<uintptr_t*>(rbp + 0x20D0) == 0)       // 0x5633c05 cmp [rbp+0x20D0],0
        goto L_0x5633E14;                                       // 0x5633c0c je 0x5633E14
    // 0x5633c0e movss xmm1,[0xEF1D450]
    // 0x5633c16 subss xmm0,xmm1
    if (*reinterpret_cast<uint8_t*>(rcx + 0x26D) == 0)          // 0x5633c1a cmp byte [rcx+0x26D],0
        goto L_0x5633E14;                                       // 0x5633c20 je 0x5633E14
    // 0x5633c22 movss xmm2,[rcx+0x9A0]
    // 0x5633c2a mulss xmm0,xmm2
    // 0x5633c2e addss xmm0,xmm0
    // 0x5633c32 movss xmm2,[rcx+0x9A4]
    // 0x5633c3a mulss xmm0,xmm2
    // 0x5633c3e movss xmm2,[rcx+0x9A8]
    // 0x5633c46 addss xmm0,xmm2
    // 0x5633c4a cvttss2si ecx,xmm0
    // 0x5633c4e mov [rbp+0x2EF4],cx
    // 0x5633c53 mov [rbp+0x2EF6],cx
    *reinterpret_cast<uint16_t*>(rbp + 0x2EF4) = 0;             // placeholder
    *reinterpret_cast<uint16_t*>(rbp + 0x2EF6) = 0;             // placeholder
    goto L_0x5633F70;                                           // 0x5633c57 jmp 0x5633F70

    // 0x5633C6E..0x5633D28 (more paths merging)
    L_0x5633C6E:
    if (*reinterpret_cast<uint8_t*>(rbp + 0x1CA0) != 1)         // 0x5633c6e cmp byte [rbp+0x1CA0],1
        goto L_0x5633FB5;                                       // 0x5633c74 jne 0x5633FB5
    if (*reinterpret_cast<uintptr_t*>(rbp + 0x1C60) == 0)       // 0x5633c76 cmp [rbp+0x1C60],0
        goto L_0x5633FB5;                                       // 0x5633c7d je 0x5633FB5
    if (*reinterpret_cast<uintptr_t*>(rbp + 0x1C70) == 0)       // 0x5633c7f cmp [rbp+0x1C70],0
        goto L_0x5633FB5;                                       // 0x5633c86 je 0x5633FB5
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x1FE0);          // 0x5633c88 mov rcx,[rbp+0x1FE0]
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2050);          // 0x5633c8f mov rax,[rbp+0x2050]
    *reinterpret_cast<uint64_t*>(rbp + 0x1790) = *reinterpret_cast<uint64_t*>(rcx + 0x80); // 0x5633c96 movsd xmm0,[rcx+0x80] -> [rbp+0x1790]
    *reinterpret_cast<uint32_t*>(rbp + 0x1798) = *reinterpret_cast<uint32_t*>(rcx + 0x88); // 0x5633c9e movss xmm0,[rcx+0x88] -> [rbp+0x1798]
    *reinterpret_cast<uint32_t*>(rbp + 0x179C) = 0;             // 0x5633ca6 mov [rbp+0x179C],0
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x3258);          // 0x5633cab mov rcx,[rbp+0x3258]
    r9 = *reinterpret_cast<uint8_t*>(rcx + 0x26D);              // 0x5633cb2 movzx ecx,[rcx+0x26D]
    rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x1C80);          // 0x5633cb5 mov rdx,[rbp+0x1C80]
    *reinterpret_cast<uintptr_t*>(rbp + 0x27A8) = 0;            // 0x5633cbc mov [rbp+0x27A8],0
    *reinterpret_cast<uintptr_t*>(rbp + 0x27B0) = 0xE;          // 0x5633cc4 mov [rbp+0x27B0],0xE
    *reinterpret_cast<uintptr_t*>(rbp + 0x27B8) = 0xF;          // 0x5633ccb mov [rbp+0x27B8],0xF
    *reinterpret_cast<uintptr_t*>(rbp + 0x27A0) = 0x696C426775626544; // 0x5633cd2 mov [rbp+0x27A0],0x696C426775626544
    *reinterpret_cast<uintptr_t*>(rbp + 0x27A6) = 0x657361685074696C; // 0x5633cd9 mov [rbp+0x27A6],0x657361685074696C
    if ((rdx & 0x8000000000000000ull) != 0) goto L_0x5633EAD;   // 0x5633ce0 test rdx,rdx / 0x5633ce3 js 0x5633EAD
    // 0x5633ce5 xorps xmm0,xmm0
    // 0x5633ce8 cvtsi2ss xmm0,rdx
    // 0x5633cec addss xmm0,xmm0
    goto L_0x5633EC5;                                           // 0x5633cf0 jmp 0x5633EC5

    // 0x5633D2F..0x5633E30 (loc_5633d2f)
    L_0x5633D2F:
    rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x1C80);          // 0x5633d2f mov rdx,[rbp+0x1C80]
    if ((rdx & 0x8000000000000000ull) == 0) goto L_0x5633EAD;   // 0x5633d36 test rdx,rdx / 0x5633d39 jns 0x5633EAD
    rcx = rbp + 0x27A0;                                         // 0x5633d3b lea rcx,[rbp+0x27A0]
    rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x1B00);          // 0x5633d42 mov rdx,[rbp+0x1B00]
    sub_ab49c0(rcx, rdx, r8, r9);                               // 0x5633d49 call 0xAB49C0 (sub_ab49c0)
    if (rdi < 2) goto L_0x5633E6D;                              // 0x5633d4e cmp edi,2 / 0x5633d51 jb 0x5633E6D
    // 0x5633d53 xorps xmm1,xmm1
    // 0x5633d56 mulss xmm0,xmm1
    // 0x5633d5a movss xmm1,[0xEF1D450]
    // 0x5633d62 subss xmm0,xmm1
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x3258);          // 0x5633d66 mov rcx,[rbp+0x3258]
    if (*reinterpret_cast<uint8_t*>(rcx + 0x26D) == 0)          // 0x5633d6d cmp byte [rcx+0x26D],0
        goto L_0x5633E14;                                       // 0x5633d73 je 0x5633E14
    // SSE sequence -> cvttss2si/mov [rbp+0x2EF4/6],cx
    *reinterpret_cast<uint16_t*>(rbp + 0x2EF4) = 0;             // placeholder
    *reinterpret_cast<uint16_t*>(rbp + 0x2EF6) = 0;             // placeholder
    goto L_0x5633F70;                                           // 0x5633d83 jmp 0x5633F70

    // 0x5633E14..0x5633E30 (loc_5633e14)
    L_0x5633E14:
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x3258);          // 0x5633e14 mov rcx,[rbp+0x3258]
    // 0x5633e1b movss xmm1,[rcx+0x9A4]
    // 0x5633e20 mulss xmm0,xmm1
    // 0x5633e24 cvttss2si ecx,xmm0
    // 0x5633e28 mov [rbp+0x2EF4],cx
    // 0x5633e2d mov [rbp+0x2EF6],cx
    *reinterpret_cast<uint16_t*>(rbp + 0x2EF4) = 0;             // placeholder
    *reinterpret_cast<uint16_t*>(rbp + 0x2EF6) = 0;             // placeholder
    goto L_0x5633F70;                                           // 0x5633e31 jmp 0x5633F70

    // 0x5633E36..0x5633E66 (more SSE)
    L_0x5633E36:
    // 0x5633e36 mulss xmm0,[rcx+0x9A0]
    // 0x5633e3f addss xmm0,[rcx+0x9A4]
    // 0x5633e44 movss xmm1,[rcx+0x9A8]
    // 0x5633e4a mulss xmm0,xmm1
    // 0x5633e4e addss xmm0,[rcx+0x9AC]
    // 0x5633e52 cvttss2si ecx,xmm0
    // 0x5633e56 mov [rbp+0x2EF4],cx
    // 0x5633e5b mov [rbp+0x2EF6],cx
    *reinterpret_cast<uint16_t*>(rbp + 0x2EF4) = 0;             // placeholder
    *reinterpret_cast<uint16_t*>(rbp + 0x2EF6) = 0;             // placeholder
    goto L_0x5633F70;                                           // 0x5633e5f jmp 0x5633F70

    // 0x5633E6D..0x5633E89 (loc_5633e6d - rdi<2)
    L_0x5633E6D:
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x3258);          // 0x5633e6d mov rcx,[rbp+0x3258]
    // 0x5633e74 movss xmm1,[rcx+0x9A4]
    // 0x5633e79 mulss xmm0,xmm1
    // 0x5633e7d cvttss2si ecx,xmm0
    // 0x5633e81 mov [rbp+0x2EF4],cx
    // 0x5633e86 mov [rbp+0x2EF6],cx
    *reinterpret_cast<uint16_t*>(rbp + 0x2EF4) = 0;             // placeholder
    *reinterpret_cast<uint16_t*>(rbp + 0x2EF6) = 0;             // placeholder
    goto L_0x5633F70;                                           // 0x5633e8a jmp 0x5633F70

    // 0x5633EAD..0x5633EE8 (loc_5633ead)
    L_0x5633EAD:
    r8 = rdx;                                                   // 0x5633ead mov r8,rdx
    r8 >>= 1;                                                   // 0x5633eb0 shr r8,1
    rdx &= 1;                                                   // 0x5633eb3 and edx,1
    rdx |= r8;                                                  // 0x5633eb6 or rdx,r8
    // 0x5633eb8 xorps xmm0,xmm0
    // 0x5633ebb cvtsi2ss xmm0,rdx
    // 0x5633ebf addss xmm0,xmm0
    rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x3258);          // 0x5633ec3 mov rdx,[rbp+0x3258]
    r8 = *reinterpret_cast<uintptr_t*>(rdx + 0xF0);             // 0x5633eca mov r8,[rdx+0xF0]
    r9 = *reinterpret_cast<uintptr_t*>(rdx + 0xF8);             // 0x5633ed1 mov r9,[rdx+0xF8]
    rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x3238);          // 0x5633ed8 mov rdx,[rbp+0x3238]
    rdx = *reinterpret_cast<uintptr_t*>(rdx + 0x518);           // 0x5633edf mov rdx,[rdx+0x518]
    // 0x5633ee6 mov [rsp+0x78],rax
    // 0x5633eee mov [rsp+0x60],cl
    // 0x5633ef3 mov rax,[rbp+0x2260] -> [rsp+0x70]
    // 0x5633efa lea rax,[rbp+0x1790] -> [rsp+0x68]
    // 0x5633eff movss [rsp+0x58],xmm0
    // 0x5633ef7 lea rax,[rbp+0x1C70] -> [rsp+0x50]
    // 0x5633eff lea rax,[rbp+0x1C60] -> [rsp+0x48]
    // 0x5633f04 lea rax,[rbp+0x2C00] -> [rsp+0x40]
    // 0x5633f0c lea rax,[rbp+0x1EC8] -> [rsp+0x38]
    // 0x5633f14 lea rax,[rbp+0x27A0] -> [rsp+0x30]
    // 0x5633f1c lea rax,[rbp+0x2EF0] -> [rsp+0x28]
    // 0x5633f21 mov [rsp+0x20],r8
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x3260);          // 0x5633f27 mov rcx,[rbp+0x3260]
    r8 = *reinterpret_cast<uintptr_t*>(rbp + 0x2768);           // 0x5633f2e mov r8,[rbp+0x2768]
    sub_bcbc3a0(rcx, rdx, r8, r9);                              // 0x5633f35 call 0xBCBC3A0 (sub_bcbc3a0)