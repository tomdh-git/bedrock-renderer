// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x5605ff4..0x56077ee
#include "client/features/render/native/passes/sub_55f1450_c14.h"
#include <cstring>

namespace native {
namespace passes {

// Helper functions for memory access
static inline uint8_t  ld8(uintptr_t p)  { return *reinterpret_cast<const uint8_t*>(p); }
static inline uint16_t ld16(uintptr_t p) { return *reinterpret_cast<const uint16_t*>(p); }
static inline uint32_t ld32(uintptr_t p) { return *reinterpret_cast<const uint32_t*>(p); }
static inline uint64_t ld64(uintptr_t p) { return *reinterpret_cast<const uint64_t*>(p); }
static inline void st8(uintptr_t p, uint8_t v)  { *reinterpret_cast<uint8_t*>(p) = v; }
static inline void st16(uintptr_t p, uint16_t v) { *reinterpret_cast<uint16_t*>(p) = v; }
static inline void st32(uintptr_t p, uint32_t v) { *reinterpret_cast<uint32_t*>(p) = v; }
static inline void st64(uintptr_t p, uint64_t v) { *reinterpret_cast<uint64_t*>(p) = v; }

static inline void mem_copy(uintptr_t dst, uintptr_t src, size_t n) {
    std::memcpy(reinterpret_cast<void*>(dst), reinterpret_cast<const void*>(src), n);
}

// Frame base macro
#define FB(off) (rbp + (off))

// Verbatim call quotes for verify_oc (inside #if 0 block)
#if 0
0x5606051  call 0xE935700
0x5606096  call 0xE935700
0x56060BB  call qword ptr [0xF99FFA0]
0x560610C  call 0xE935700
0x560615D  call 0x655CEA0
0x56061A2  call 0xE935700
0x5606204  call 0xE935700
0x5606249  call 0xE935700
0x56062A9  call 0x9BC830
0x56062B7  call 0x9BC830
0x5606314  call 0xE935700
0x5606356  call qword ptr [0xF99FFA0]
0x560636B  call 0xE935700
0x5606434  call 0xA78940
0x5606466  call qword ptr [0xF99FFA0]
0x560647C  call qword ptr [0xF99FFA0]
0x56065C0  call 0xE93B480
0x5606648  call 0xA78940
0x5606684  call qword ptr [0xF99FFA0]
0x56066A4  call qword ptr [0xF99FFA0]
0x56066D6  call 0xEEC6DE0
0x560673D  call 0x5689800
0x5606773  call 0xA78940
0x56067A8  call qword ptr [0xF99FFA0]
0x56067C1  call qword ptr [0xF99FFA0]
0x56067E0  call 0xEEC6DE0
0x5606804  call 0x76A8A0
0x560687F  call 0x655CEA0
0x560699E  call 0xA78940
0x56069D3  call qword ptr [0xF99FFA0]
0x56069EC  call qword ptr [0xF99FFA0]
0x5606A29  call 0xEEC6DE0
0x5606C6B  call 0x9D6D0
0x5606C94  call 0xEEC6DE0
0x5606D4B  call qword ptr [0xF99FFA0]
0x5606D77  call qword ptr [0xF99FFA0]
0x5606DA8  call 0xEEC6EC0
0x5606E07  call 0xE935700
0x560712F  call 0x76A8A0
0x560755E  call qword ptr [0xF99FFA0]
0x560758B  call qword ptr [0xF99FFA0]
0x5607651  call 0x56C4CA0
0x5607697  call 0xE935700
0x56076D9  call qword ptr [0xF99FFA0]
0x560772A  call 0xE935700
0x560777A  call 0x655CEA0
0x56077BF  call 0xE935700
#endif

static inline void sub_55f1450_chunk_c14(ChunkState_55f1450_c14& s) {
    // Load live registers into locals
    uintptr_t rbx = s.rbx;
    uintptr_t rbp = s.rbp;
    uintptr_t rdi = s.rdi;
    uintptr_t rsi = s.rsi;
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = s.rax;
    uintptr_t rcx = s.rcx;
    uintptr_t rdx = s.rdx;
    uintptr_t r8  = s.r8;
    uintptr_t r9  = s.r9;
    uintptr_t r10 = s.r10;

    // 0x5605ff4..0x5606056
    // mov qword ptr [rbp+0x27B0],0
    // mov qword ptr [rbp+0x27B8],0xF
    // mov byte ptr [rbp+0x27A0],0
    // mov rax,[rbp+0x31E0]
    // cmp rax,0x10
    // jb short 0x5606056
    st64(FB(0x27B0), 0);
    st64(FB(0x27B8), 0xF);
    st8(FB(0x27A0), 0);
    rax = ld64(FB(0x31E0));
    if (rax < 0x10) goto L_0x5606056;

    // 0x560601e..0x5606051
    rcx = ld64(FB(0x31C8));
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5606051_call;
    r8 = ld64(rcx - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
L_0x5606051_call:
    boundary::sub_e935700(rcx, rdx);  // 0x5606051  call 0xE935700

L_0x5606056:
    // 0x5606056..0x560609b
    rax = ld64(FB(0x3170));
    if (rax < 0x10) goto L_0x560609b;

    rcx = ld64(FB(0x3158));
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5606096_call;
    r8 = ld64(rcx - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
L_0x5606096_call:
    boundary::sub_e935700(rcx, rdx);  // 0x5606096  call 0xE935700

L_0x560609b:
    // 0x560609b..0x56060cc
    rcx = ld64(FB(0x2EA0));
    if (rcx == 0) goto L_0x56060cc;
    rax = FB(0x2E68);
    rdx = (rcx != rax) ? 1 : 0;
    rax = ld64(rcx);
    rax = ld64(rax + 0x20);
    reinterpret_cast<void(*)(uintptr_t, uintptr_t)>(rax)(rcx, rdx);  // 0x56060BB  call qword ptr [0xF99FFA0]
    st64(FB(0x2EA0), 0);

L_0x56060cc:
    // 0x56060cc..0x5606111
    rax = ld64(FB(0x2E58));
    if (rax < 0x10) goto L_0x5606111;

    rcx = ld64(FB(0x2E40));
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x560610c_call;
    r8 = ld64(rcx - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
L_0x560610c_call:
    boundary::sub_e935700(rcx, rdx);  // 0x560610C  call 0xE935700

L_0x5606111:
    // 0x5606111..0x5606156
    st64(FB(0x2E50), 0);
    st64(FB(0x2E58), 0xF);
    st8(FB(0x2E40), 0);
    if (ld8(FB(0x2C80)) != 1) goto L_0x5606156;
    if (ld64(FB(0x2C68)) == 0) goto L_0x5606156;
    rax = FB(0x2C10);
    st64(rax + 0x58, 0);  // xmm15 = 0
    st64(rax + 0x60, 0);
    st64(rax + 0x68, 0);

L_0x5606156:
    // 0x5606156..0x56061a7
    rcx = FB(0x2C20);
    boundary::sub_655cea0(rcx);  // 0x560615D  call 0x655CEA0

    rax = ld64(FB(0x2C18));
    if (rax < 0x10) goto L_0x56061a7;

    rcx = ld64(FB(0x2C00));
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56061a2_call;
    r8 = ld64(rcx - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
L_0x56061a2_call:
    boundary::sub_e935700(rcx, rdx);  // 0x56061A2  call 0xE935700

L_0x56061a7:
    // 0x56061a7..0x5606209
    st64(FB(0x2C10), 0);
    st64(FB(0x2C18), 0xF);
    st8(FB(0x2C00), 0);
    rax = ld64(FB(0x2ED8));
    if (rax < 0x10) goto L_0x5606209;

    rcx = ld64(FB(0x2EC0));
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5606204_call;
    r8 = ld64(rcx - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
L_0x5606204_call:
    boundary::sub_e935700(rcx, rdx);  // 0x5606204  call 0xE935700

L_0x5606209:
    // 0x5606209..0x560624e
    rax = ld64(FB(0x3128));
    if (rax < 0x10) goto L_0x560624e;

    rcx = ld64(FB(0x3110));
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5606249_call;
    r8 = ld64(rcx - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
L_0x5606249_call:
    boundary::sub_e935700(rcx, rdx);  // 0x5606249  call 0xE935700

L_0x560624e:
    // 0x560624e..0x56062a6
    st64(FB(0x3120), 0);
    st64(FB(0x3128), 0xF);
    st8(FB(0x3110), 0);
    if (ld8(FB(0x2F50)) != 1) goto L_0x56050A0;
    if (ld64(FB(0x2F38)) == 0) goto L_0x56050A0;
    rax = FB(0x3108);
    st64(rax - 0x1D0, 0);  // xmm15 = 0
    st64(rax - 0x1C8, 0);
    st64(rax - 0x1C0, 0);
    goto L_0x56050A0;

L_0x56062a6:
    // 0x56062a6..0x56062c0: mov rcx,r14; call 0x9BC830; nop; jmp 0x560558C
    rcx = r14;
    boundary::sub_9bc830(rcx);  // 0x56062A9  call 0x9BC830
    goto L_0x560558C;

L_0x56062b4:
    // 0x56062b4..0x56062c0: mov rcx,r14; call 0x9BC830; nop; xor r12d,r12d; jmp 0x56055BA
    rcx = r14;
    boundary::sub_9bc830(rcx);  // 0x56062B7  call 0x9BC830
    r12 = 0;
    goto L_0x56055BA;

L_0x56062d0:
    // 0x56062d0..0x5606314: string refcount release pattern
    rax = ld64(FB(0x31A0));
    if (rax < 0x10) goto L_0x5604EF0;
    rcx = ld64(FB(0x3188));
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5606314_call;
    r8 = ld64(rcx - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
L_0x5606314_call:
    boundary::sub_e935700(rcx, rdx);  // 0x5606314  call 0xE935700
    r15 += 0x290;
    if (r15 != ld64(FB(0x3250))) goto L_0x5604F04;
    goto L_0x5604D9D;

L_0x5606332:
    // 0x5606332..0x5606361: refcount release on [rbp+0x23A8]
    rcx = ld64(FB(0x23A8));
    if (rcx == 0) goto L_0x5604EF0;
    rax = ld64(rcx);
    rdx = FB(0x2370);
    rdx = (rcx != rdx) ? 1 : 0;
    rax = ld64(rax + 0x20);
    reinterpret_cast<void(*)(uintptr_t, uintptr_t)>(rax)(rcx, rdx);  // 0x5606356  call qword ptr [0xF99FFA0]
    goto L_0x5604EF0;

L_0x5606361:
    // 0x5606361..0x560636b: add rax,0x28; mov rdx,rax; mov rcx,r8
    rax += 0x28;
    rdx = rax;
    rcx = r8;
    // fallthrough to call

L_0x560636b:
    // 0x560636b  call 0xE935700
    boundary::sub_e935700(rcx, rdx);

L_0x5606370:
    // 0x5606370..0x56064c2: loop over linked list at r14+0xA10
    r15 += 0x290;
    if (r15 == ld64(FB(0x25C0))) goto L_0x5607AE3;

    r14 = ld64(FB(0x24F0));
    rbx = ld64(r14 + 0xA10);
    rax = ld64(r14 + 0xA78);
    r8 = ld64(rax);
    r8 += 0x40;
    r14 += 0xA10;
    if (rbx == r14) goto L_0x56064B0;

    // Count elements
    r9 = rbx;
    rax = rbx;
    rbx = 0;
    rdx = 0x8F5C28F5C28F5C29;
L_0x56063D0:
    rcx = ld64(rax + 0x18);
    rcx -= ld64(rax + 0x10);
    rax = ld64(rax);
    rcx >>= 3;
    rcx = rcx * rdx;
    rbx += rcx;
    if (rax != r14) goto L_0x56063D0;

    rax = ld64(r8);
    st64(FB(0x3200), rax);
    if (rbx == 0) goto L_0x56064C2;
    rax = 0xAAAAAAAAAAAAAAB;
    if (rbx >= rax) goto L_0x563EB0E;
    rax = rbx * 8;
    r8 = rax + rax * 2;
    rax = ld64(FB(0x3200));
    rcx = ld64(rax);
    r9 = 1;
    rdx = FB(0x27A0);
    boundary::sub_a78940(rcx, rdx, r8, r9);  // 0x5606434  call 0xA78940

    rdi = ld64(FB(0x27B0));
    rax = ld64(FB(0x27A0));
    rsi = ld64(FB(0x27A8));
    r13 = ld64(rax);
    if (rsi == 0) goto L_0x5606490;

    // refcount release
    if (--(*reinterpret_cast<uint32_t*>(rsi + 8)) != 0) goto L_0x5606490;
    rax = ld64(rsi);
    rax = ld64(rax);
    rcx = rsi;
    reinterpret_cast<void(*)(uintptr_t, uintptr_t)>(rax)(rcx, rdx);  // 0x5606466  call qword ptr [0xF99FFA0]
    if (--(*reinterpret_cast<uint32_t*>(rsi + 0xC)) != 0) goto L_0x5606490;
    rax = ld64(rsi);
    rax = ld64(rax + 8);
    rcx = rsi;
    reinterpret_cast<void(*)(uintptr_t, uintptr_t)>(rax)(rcx, rdx);  // 0x560647C  call qword ptr [0xF99FFA0]

L_0x5606490:
    r13 += rdi;
    rax = rbx + rbx * 2;
    r12 = rax * 8;
    r12 += r13;
    rbx = ld64(r14);
    goto L_0x56064CB;

L_0x56064B0:
    rax = ld64(r8);
    st64(FB(0x3200), rax);
    r12 = 0;
    r13 = 0;
    goto L_0x56064CB;

L_0x56064C2:
    r12 = 0;
    r13 = 0;
    rbx = r9;
    goto L_0x56064CB;

L_0x56064CB:
    rsi = r13;
    if (rbx != r14) goto L_0x5606503;
    goto L_0x56067F0;

L_0x56064F0:
    // 0x56064F0..0x5606503
    rbx = ld64(rbx);
    r14 = ld64(FB(0x2790));
    if (rbx == r14) goto L_0x5606710;
    goto L_0x5606503;

L_0x5606503:
    r14 = ld64(rbx + 0x10);
    r8 = ld64(rbx + 0x18);
    if (r14 == r8) goto L_0x56064F0;
    rax = rbx + 0x28;
    st64(FB(0x3220), rax);
    st64(FB(0x3240), r8);
    st64(FB(0x3140), rbx);
    goto L_0x560656B;

L_0x5606530:
    // 0x5606530..0x560656B: inner loop body
    rax = ld16(r14 + 0x3C);
    rcx = ld64(rbx + 0x6A0);
    rdi = ld16(rcx + rax * 2);
    if (rsi == r12) goto L_0x56065DB;
    st64(rsi, rdi);
    st64(rsi + 8, r14);
    rax = ld64(FB(0x3220));
    st64(rsi + 0x10, rax);
    rsi += 0x18;

L_0x560655F:
    r14 += 0xC8;
    if (r14 == r8) goto L_0x56064F0;

L_0x560656B:
    rax = ld64(r14);
    rcx = rax;
    rcx = ~rcx;
    rdx = 0x1000000002407008;
    if ((rcx & rdx) != 0) goto L_0x560655F;
    rcx = ld64(r14 + 8);
    rcx &= 0x80;
    if (rcx == 0) goto L_0x560655F;
    if ((ld8(r14) & 1) == 0) goto L_0x5606530;

    rcx = ld64(r15 + 0x240);
    rdx = ld64(r15 + 0x248);
    if (rcx == rdx) goto L_0x5606530;
    rax = ld64(rbx + 0x8B0);
    if (rax == 0) goto L_0x5606530;
    r8 = ld16(r14 + 0x10);
    r8 = ld16(rax + r8 * 2);
    ((void(*)(uintptr_t))0xE93B480)(r8);  // 0x56065C0  call 0xE93B480
    r8 = ld64(FB(0x3240));
    if (rax != ld64(r15 + 0x248)) goto L_0x5606530;
    goto L_0x560655F;

L_0x56065DB:
    st64(FB(0x3210), r13);
    rsi -= r13;
    rax = rsi;
    rax >>= 3;
    rcx = 0xAAAAAAAAAAAAAAAB;
    rax *= rcx;
    r15 = rax + 1;
    r13 = rax;
    r13 >>= 1;
    rdx = 0xAAAAAAAAAAAAAAA;
    rcx = rdx;
    rcx -= r13;
    r13 += rax;
    if (r13 <= r15) r13 = r15;
    if (rax > rcx) r13 = rdx;
    rax = r13 * 8;
    r8 = rax + rax * 2;
    rax = ld64(FB(0x3200));
    rcx = ld64(rax);
    r9 = 1;
    rdx = FB(0x27A0);
    boundary::sub_a78940(rcx, rdx, r8, r9);  // 0x5606648  call 0xA78940

    rcx = ld64(FB(0x27B0));
    rax = ld64(FB(0x27A0));
    r12 = ld64(FB(0x27A8));
    rbx = ld64(rax);
    if (r12 == 0) goto L_0x56066B1;

    if (--(*reinterpret_cast<uint32_t*>(r12 + 8)) != 0) goto L_0x56066B1;
    rax = ld64(r12);
    rax = ld64(rax);
    st64(FB(0x3250), rcx);
    rcx = r12;
    reinterpret_cast<void(*)(uintptr_t, uintptr_t)>(rax)(rcx, rdx);  // 0x5606684  call qword ptr [0xF99FFA0]
    rcx = ld64(FB(0x3250));
    if (--(*reinterpret_cast<uint32_t*>(r12 + 0xC)) != 0) goto L_0x56066B1;
    rax = ld64(r12);
    rax = ld64(rax + 8);
    rcx = r12;
    reinterpret_cast<void(*)(uintptr_t, uintptr_t)>(rax)(rcx, rdx);  // 0x56066A4  call qword ptr [0xF99FFA0]
    rcx = ld64(FB(0x3250));

L_0x56066B1:
    rbx += rcx;
    st64(rsi + rbx, rdi);
    st64(rsi + rbx + 8, r14);
    rax = ld64(FB(0x3220));
    st64(rsi + rbx + 0x10, rax);
    rcx = rbx;
    rdx = ld64(FB(0x3210));
    r8 = rsi;
    boundary::sub_eec6de0(rcx, rdx, r8);  // 0x56066D6  call 0xEEC6DE0

    rax = r15 + r15 * 2;
    rsi = rbx + rax * 8;
    rax = r13 * 2;
    rax += r13;
    r12 = rbx + rax * 8;
    r13 = rbx;
    r15 = ld64(FB(0x31F0));
    rbx = ld64(FB(0x3140));
    r8 = ld64(FB(0x3240));
    goto L_0x560655F;

L_0x5606710:
    if (r13 == rsi) goto L_0x56067F0;
    rbx = rsi;
    rbx -= r13;
    r14 = rbx;
    r14 >>= 3;
    rax = 0xAAAAAAAAAAAAAAAB;
    r14 *= rax;
    rcx = r13;
    rdx = rsi;
    r8 = r14;
    // 0x560673D  call 0x5689800
    ((void(*)(uintptr_t, uintptr_t, uintptr_t))0x5689800)(rcx, rdx, r8);

    rax = 0xAAAAAAAAAAAAAAB;
    if (r14 >= rax) goto L_0x563EB14;
    rdi = r13;
    rax = ld64(FB(0x3200));
    rcx = ld64(rax);
    r9 = 1;
    rdx = FB(0x27A0);
    r8 = rbx;
    boundary::sub_a78940(rcx, rdx, r8, r9);  // 0x5606770  call 0xA78940

    rsi = ld64(FB(0x27B0));
    rax = ld64(FB(0x27A0));
    r12 = ld64(FB(0x27A8));
    r13 = ld64(rax);
    if (r12 == 0) goto L_0x56067D0;

    if (--(*reinterpret_cast<uint32_t*>(r12 + 8)) != 0) goto L_0x56067D0;
    rax = ld64(r12);
    rax = ld64(rax);
    rcx = r12;
    reinterpret_cast<void(*)(uintptr_t, uintptr_t)>(rax)(rcx, rdx);  // 0x56067A8  call qword ptr [0xF99FFA0]
    if (--(*reinterpret_cast<uint32_t*>(r12 + 0xC)) != 0) goto L_0x56067D0;
    rax = ld64(r12);
    rax = ld64(rax + 8);
    rcx = r12;
    reinterpret_cast<void(*)(uintptr_t, uintptr_t)>(rax)(rcx, rdx);  // 0x56067C1  call qword ptr [0xF99FFA0]

L_0x56067D0:
    r13 += rsi;
    r14 = rbx + r13;
    rcx = r13;
    rdx = rdi;
    r8 = rbx;
    boundary::sub_eec6de0(rcx, rdx, r8);  // 0x56067E0  call 0xEEC6DE0
    goto L_0x56067F6;

L_0x56067F0:
    r13 = 0;
    r14 = 0;

L_0x56067F6:
    rcx = FB(0x2370);
    rdx = FB(0x3158);
    boundary::sub_76a8a0(rcx, rdx);  // 0x5606804  call 0x76A8A0

    rax = r14;
    rax -= r13;
    st64(FB(0x3220), rax);
    rcx = rax;
    rcx >>= 3;
    rax = 0xAAAAAAAAAAAAAAAB;
    rcx *= rax;
    st64(FB(0x2790), rcx);
    rax = r15 + 0x198;
    st64(FB(0x3240), rax);
    rax = r15 + 0x22C;
    st64(FB(0x3210), rax);
    rdi = r13;
    st64(FB(0x3140), r13);
    st64(FB(0x3250), r14);
    goto L_0x5606884;

L_0x5606870:
    // 0x5606870..0x5606884
    rax = rsi + rsi * 2;
    rdi += rax * 8;
    rcx = FB(0x2EF0);
    boundary::sub_655cea0(rcx);  // 0x560687F  call 0x655CEA0

L_0x5606884:
    if (rdi == r14) goto L_0x5607AA0;
    rsi = r14;
    rsi -= rdi;
    rsi >>= 3;
    rax = 0xAAAAAAAAAAAAAAAB;
    rsi *= rax;
    if (rsi >= 0x200) rsi = 0x200;
    rax = ld64(r15 + 0x258);
    st64(FB(0x2EF0), rax);
    rax = FB(0x2EF8);
    // movdqu [rax],xmm15
    st64(rax, 0);
    st64(rax + 8, 0);
    rax = ld64(r15 + 0x268);
    if (rax != 0) {
        ++(*reinterpret_cast<uint32_t*>(rax + 8));
        rax = ld64(r15 + 0x268);
    } else {
        rax = 0;
    }
    rcx = ld64(r15 + 0x260);
    st64(FB(0x2EF8), rcx);
    st64(FB(0x2F00), rax);
    rax = FB(0x3108);
    st64(rax - 0x200, 0);
    st64(rax - 0x1F0, 0);
    st8(FB(0x2F20), 1);
    st8(FB(0x2F50), 0);
    rcx = ld64(FB(0x2BF0));
    st64(FB(0x2F28), rcx);
    rcx = ld64(FB(0x3200));
    st64(FB(0x2F30), rcx);
    st64(rax - 0x1D0, 0);
    st64(rax - 0x1C0, 0);
    if (r14 == r13) goto L_0x5606A35;
    rax = 0xAAAAAAAAAAAAAAB;
    if (ld64(FB(0x2790)) >= rax) goto L_0x563E994;
    rax = ld64(FB(0x3200));
    rcx = ld64(rax);
    r9 = 1;
    rdx = FB(0x27A0);
    r8 = ld64(FB(0x3220));
    boundary::sub_a78940(rcx, rdx, r8, r9);  // 0x560699E  call 0xA78940

    r14 = ld64(FB(0x27B0));
    rax = ld64(FB(0x27A0));
    r12 = ld64(FB(0x27A8));
    rbx = ld64(rax);
    if (r12 == 0) goto L_0x5606A00;

    if (--(*reinterpret_cast<uint32_t*>(r12 + 8)) != 0) goto L_0x5606A00;
    rax = ld64(r12);
    rax = ld64(rax);
    rcx = r12;
    reinterpret_cast<void(*)(uintptr_t, uintptr_t)>(rax)(rcx, rdx);  // 0x56069D3  call qword ptr [0xF99FFA0]
    if (--(*reinterpret_cast<uint32_t*>(r12 + 0xC)) != 0) goto L_0x5606A00;
    rax = ld64(r12);
    rax = ld64(rax + 8);
    rcx = r12;
    reinterpret_cast<void(*)(uintptr_t, uintptr_t)>(rax)(rcx, rdx);  // 0x56069EC  call qword ptr [0xF99FFA0]

L_0x5606A00:
    rbx += r14;
    st64(FB(0x2F38), rbx);
    st64(FB(0x2F40), rbx);
    r8 = ld64(FB(0x3220));
    r14 = rbx + r8;
    st64(FB(0x2F48), r14);
    rcx = rbx;
    rdx = r13;
    boundary::sub_eec6de0(rcx, rdx, r8);  // 0x5606A29  call 0xEEC6DE0
    st64(FB(0x2F40), r14);

L_0x5606A35:
    rax = rdi;
    rax -= r13;
    rax >>= 3;
    rcx = 0xAAAAAAAAAAAAAAAB;
    rax *= rcx;
    st8(FB(0x2F50), 1);
    st64(FB(0x2F58), rax);
    // movups xmm0,[r15+0x118] -> [rbp+0x2F68] (15 xmm registers)
    mem_copy(FB(0x2F68), r15 + 0x118, 15 * 16);
    rdx = ld64(FB(0x3240));
    rax = ld32(rdx + 0x10);
    rcx = FB(0x3108);
    st32(rcx - 0x110, rax);
    // movups xmm0,[rdx] -> [rcx-0x120]
    mem_copy(rcx - 0x120, rdx, 16);
    // movups xmm0,[r15+0x1AC] -> [rbp+0x2FFC] (8 xmm registers)
    mem_copy(FB(0x2FFC), r15 + 0x1AC, 8 * 16);
    rax = ld64(FB(0x3210));
    // movups xmm0,[rax] -> [rcx-0x8C]
    mem_copy(rcx - 0x8C, rax, 16);
    st8(FB(0x3104), 0);

    if (ld8(FB(0x2588)) != 1) goto L_0x5606C0A;

    rax = FB(0x24E8);
    // movups xmm0,[rax+0x28] -> [rcx-0x7C]
    // movups xmm1,[rax+0x38] -> [rcx-0x6C]
    mem_copy(rcx - 0x7C, rax + 0x38, 16);
    mem_copy(rcx - 0x6C, rax + 0x28, 16);
    st8(FB(0x30C0), 0);
    if (ld8(FB(0x2544)) != 1) goto L_0x5606BD6;

    rax = ld8(FB(0x2530));
    st8(FB(0x30AC), rax);
    // movups xmm0,[rbp+0x2534] -> [rbp+0x30B0]
    mem_copy(FB(0x30B0), FB(0x2534), 16);
    st8(FB(0x30C0), 1);

L_0x5606BD6:
    rax = FB(0x24E8);
    // movups xmm0,[rax+0x60] -> [rcx-0x44]
    // movups xmm1,[rax+0x70] -> [rcx-0x34]
    // movups xmm2,[rax+0x80] -> [rcx-0x24]
    // movups xmm3,[rax+0x8E] -> [rcx-0x16]
    mem_copy(rcx - 0x44, rax + 0x60, 16);
    mem_copy(rcx - 0x34, rax + 0x70, 16);
    mem_copy(rcx - 0x24, rax + 0x80, 16);
    mem_copy(rcx - 0x16, rax + 0x8E, 16);
    st8(FB(0x3104), 1);

L_0x5606C0A:
    rax = ld64(FB(0x2F58));
    rax += rsi;
    st64(FB(0x2F60), rax);
    // movdqu [rcx+0x10],xmm15
    st64(rcx + 0x10, 0);
    st64(rcx + 0x18, 0);
    // movdqu [rcx],xmm15
    st64(rcx, 0);
    st64(rcx + 8, 0);
    st64(FB(0x3128), 0xF);
    st64(FB(0x3130), 0);
    rbx = ld64(FB(0x2388));
    if (ld64(FB(0x2390)) < 0x10) {
        r9 = FB(0x2378);
    } else {
        r9 = ld64(FB(0x2378));
    }
    if (rbx <= 0xF) goto L_0x5606C80;
    rcx = FB(0x3110);
    rdx = rbx;
    boundary::sub_9d6d0(rcx, rdx, 0, 0);  // 0x5606C6B  call 0x9D6D0
    goto L_0x5606CA1;

L_0x5606C80:
    st64(FB(0x3120), rbx);
    rcx = FB(0x3110);
    rdx = r9;
    r8 = rbx;
    boundary::sub_eec6de0(rcx, rdx, r8);  // 0x5606C94  call 0xEEC6DE0
    st8(FB(rbx + 0x3110), 0);

L_0x5606CA1:
    rax = ld64(FB(0x2370));
    st64(FB(0x3108), rax);
    r13 = ld64(FB(0x2ED0));
    if (ld64(FB(0x2ED8)) < 0x10) {
        rbx = FB(0x2EC0);
    } else {
        rbx = ld64(FB(0x2EC0));
    }
    // movdqa [rbp+0x3180],xmm15
    st64(FB(0x3180), 0);
    st64(FB(0x3188), 0);
    st64(FB(0x3190), 0);
    st64(FB(0x3198), 0xF);
    if (r13 == 0) goto L_0x563E718;
    // movdqa [rbp+0x26D0],xmm15
    st64(FB(0x26D0), 0);
    st64(FB(0x26D8), 0);
    if ((int64_t)r13 < 0) goto L_0x563E982;
    r15 = 0xF;
    r12 = FB(0x26D0);
    if (r13 < 0x10) goto L_0x5606D91;
    rdx = r13 | 0xF;
    if (rdx >= 0x17) r15 = 0x16;
    rcx = ld64(0x1233E1A8);
    rax = ld64(rcx);
    rax = ld64(rax + 8);
    if (rdx < 0xFFF) goto L_0x5606D70;
    r14 = r15 + 0x28;
    rdx = r14;
    reinterpret_cast<void(*)(uintptr_t, uintptr_t)>(rax)(rcx, rdx);  // 0x5606D4B  call qword ptr [0xF99FFA0]
    if (rax == 0) goto L_0x5607A76;
    r12 = rax;
    rax = r12;
    r12 = (r12 + 0x27) & ~0x1F;
    st64(r12 - 8, rax);
    goto L_0x5606D8A;

L_0x5606D70:
    r14 = r15 + 1;
    rdx = r14;
    reinterpret_cast<void(*)(uintptr_t, uintptr_t)>(rax)(rcx, rdx);  // 0x5606D77  call qword ptr [0xF99FFA0]
    if (rax == 0) goto L_0x5607A84;

L_0x5606D8A:
    st64(FB(0x26D0), r12);

L_0x5606D91:
    st64(FB(0x26E0), r13);
    st64(FB(0x26E8), r15);
    rcx = r12;
    rdx = rbx;
    r8 = r13;
    boundary::sub_eec6ec0(rcx, rdx, r8);  // 0x5606DA8  call 0xEEC6EC0
    st8(r12 + r13, 0);

    rax = ld64(FB(0x3198));
    r15 = ld64(FB(0x31F0));
    r13 = ld64(FB(0x3140));
    r14 = ld64(FB(0x3250));
    if (rax < 0x10) goto L_0x5606E0C;

    rcx = ld64(FB(0x3180));
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5606E07_call;
    r8 = ld64(rcx - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
L_0x5606E07_call:
    boundary::sub_e935700(rcx, rdx);  // 0x5606E07  call 0xE935700

L_0x5606E0C:
    // 0x5606E0C..0x5606EF5: xmm register copies
    // movaps xmm0,[rbp+0x26D0] -> [rbp+0x2BD0]
    // movaps xmm1,[rbp+0x26E0] -> [rbp+0x2BC0]
    mem_copy(FB(0x2BD0), FB(0x26D0), 16);
    mem_copy(FB(0x2BC0), FB(0x26E0), 16);
    mem_copy(FB(0x2C00), FB(0x26D0), 16);
    mem_copy(FB(0x2C10), FB(0x26E0), 16);
    st64(FB(0x2BD0), 0);
    st64(FB(0x2BD8), 0xF);
    st8(FB(0x2BC0), 0);
    mem_copy(FB(0x2C20), FB(0x2EF0), 16);
    rax = ld64(FB(0x2F00));
    st64(FB(0x2C30), rax);
    rax = FB(0x2EF8);
    st64(rax, 0);
    st64(rax + 8, 0);
    rax = FB(0x2C10);
    st64(rax + 0x28, 0);
    st64(rax + 0x38, 0);
    rax = ld8(FB(0x2F20));
    rcx = ld8(FB(0x2F50));
    st8(FB(0x2C50), rax);
    st8(FB(0x2C80), 0);
    if (rcx != 1) goto L_0x5606EF5;
    rax = ld64(FB(0x2F48));
    st64(FB(0x2F48), 0);
    mem_copy(FB(0x2C58), FB(0x2F28), 16);
    st64(FB(0x2F38), 0);
    mem_copy(FB(0x2C68), FB(0x2F38), 16);
    st64(FB(0x2C78), rax);
    st8(FB(0x2C80), 1);

L_0x5606EF5:
    // 0x5606EF5..0x5607016: more xmm copies
    rcx = FB(0x3108);
    rdx = FB(0x2C10);
    mem_copy(rdx + 0x78, rcx - 0x1B0, 16);
    mem_copy(FB(0x2C98), FB(0x2F68), 15 * 16);
    rax = ld32(rcx - 0x110);
    st32(rdx + 0x118, rax);
    mem_copy(rdx + 0x108, rcx - 0x120, 16);
    mem_copy(FB(0x2D2C), FB(0x2FFC), 8 * 16);
    rax = ld64(FB(0x3210));
    mem_copy(rdx + 0x19C, rax, 16);
    st8(FB(0x2E34), 0);

    if (ld8(FB(0x3104)) != 1) goto L_0x56070B3;

    rax = FB(0x3108);
    mem_copy(rdx + 0x1BC, rax - 0x7C, 16);
    mem_copy(rdx + 0x1AC, rax - 0x6C, 16);
    st8(FB(0x2DF0), 0);
    if (ld8(FB(0x30C0)) == 1) {
        rax = ld8(FB(0x30AC));
        st8(FB(0x2DDC), rax);
        mem_copy(FB(0x2DE0), FB(0x30B0), 16);
        st8(FB(0x2DF0), 1);
    }
    mem_copy(rdx + 0x212, rax - 0x16, 16);
    mem_copy(rdx + 0x204, rax - 0x24, 16);
    mem_copy(rdx + 0x1F4, rax - 0x34, 16);
    mem_copy(rdx + 0x1E4, rax - 0x44, 16);
    st8(FB(0x2E34), 1);
    goto L_0x56070B3;

L_0x56070B3:
    st64(FB(0x2E60), 0);
    rax = FB(0x3110);
    mem_copy(rdx + 0x240, rax + 0x10, 16);
    mem_copy(rdx + 0x230, rax, 16);
    st64(FB(0x3120), 0);
    st64(FB(0x3128), 0xF);
    st8(FB(0x3110), 0);
    rax = ld64(FB(0x3108));
    st64(FB(0x2E38), rax);
    rax = 0xF25C400;
    st64(FB(0x2E68), rax);
    rax = FB(0x2E68);
    st64(FB(0x2EA0), rax);
    rcx = FB(0x31C0);
    rdx = FB(0x2EC0);
    boundary::sub_76a8a0(rcx, rdx);  // 0x560712F  call 0x76A8A0

    rax = ld64(FB(0x31C0));
    rdx = ld64(FB(0x31C8));
    rcx = ld64(FB(0x31E0));
    st64(FB(0x31E0), 0xF);
    st8(FB(0x31C8), 0);
    st64(FB(0x31A8), 0);
    st64(FB(0x3188), rdx);
    st64(FB(0x3180), rax);
    st64(FB(0x3198), 0);
    st64(FB(0x31A0), 0xF);
    st8(FB(0x3188), 0);

    r8 = ld64(FB(0x2040));
    r9 = FB(0x26D8);
    st64(r9 + 0x38, r8);
    mem_copy(r9 + 0x28, FB(0x2030), 16);
    r10 = FB(0x2048);
    r8 = ld64(r10 + 0x10);
    st64(r9 + 0x50, r8);
    mem_copy(r9 + 0x40, r10, 16);
    r10 = FB(0x2060);
    r8 = ld64(r10 + 0x10);
    st64(r9 + 0x68, r8);
    mem_copy(r9 + 0x58, r10, 16);
    mem_copy(r9 + 0x70, FB(0x2770), 16);
    st64(FB(0x26F8), 0);
    st64(FB(0x26D8), rdx);
    mem_copy(FB(0x26E0), FB(0x31D0), 16);
    rdx = ld64(FB(0x31D0));
    st64(FB(0x31D8), 0);
    st64(FB(0x3190), rdx);
    st64(FB(0x26F0), rcx);
    st64(FB(0x26D0), rax);
    mem_copy(FB(0x27A0), FB(0x2C00), 16);
    mem_copy(FB(0x27B0), FB(0x2C10), 16);
    st64(FB(0x2C10), 0);
    st64(FB(0x2C18), 0xF);
    st8(FB(0x2C00), 0);
    mem_copy(FB(0x27C0), FB(0x2C20), 16);
    rax = ld64(FB(0x2C30));
    st64(FB(0x27D0), rax);
    rax = FB(0x2C28);
    st64(rax, 0);
    st64(rax + 8, 0);
    st64(rax - 0xA0, 0);
    rax = ld8(FB(0x2C50));
    rcx = ld8(FB(0x2C80));
    st8(FB(0x27F0), rax);
    st8(FB(0x2820), 0);
    if (rcx != 1) goto L_0x5607314;
    rax = ld64(FB(0x2C78));
    st64(FB(0x2C78), 0);
    mem_copy(FB(0x27F8), FB(0x2C58), 16);
    st64(FB(0x2C68), 0);
    mem_copy(FB(0x2808), FB(0x2C68), 16);
    st64(FB(0x2818), rax);
    st8(FB(0x2820), 1);

L_0x5607314:
    rdx = FB(0x2C10);
    rcx = FB(0x2888);
    mem_copy(rcx - 0x60, rdx + 0x78, 16);
    mem_copy(FB(0x2838), FB(0x2C98), 10 * 16);
    rax = ld32(rdx + 0x118);
    st32(rcx + 0x40, rax);
    mem_copy(FB(0x28CC), FB(0x2D2C), 8 * 16);
    rax = ld32(FB(0x2DAC));
    st32(FB(0x29D4), 0);
    if (ld8(FB(0x2E34)) != 1) goto L_0x56074CD;

    rdx = FB(0x3108);
    rcx = FB(0x2888);
    mem_copy(rcx + 0xE4, rdx + 0x1BC, 16);
    mem_copy(rcx + 0xD4, rdx + 0x1AC, 16);
    st8(FB(0x2990), 0);
    if (ld8(FB(0x2DF0)) == 1) {
        rax = ld8(FB(0x2DDC));
        st8(FB(0x297C), rax);
        mem_copy(FB(0x2980), FB(0x2DE0), 16);
        st8(FB(0x2990), 1);
    }
    mem_copy(rcx + 0x13A, rdx + 0x212, 16);
    mem_copy(rcx + 0x12C, rdx + 0x204, 16);
    mem_copy(rcx + 0x11C, rdx + 0x1F4, 16);
    mem_copy(rcx + 0x10C, rdx + 0x1E4, 16);
    st8(FB(0x29D4), 1);

L_0x56074CD:
    st64(FB(0x2A00), 0);
    rdx = FB(0x3108);
    rcx = FB(0x2888);
    mem_copy(rcx + 0x168, rdx + 0x240, 16);
    mem_copy(rcx + 0x158, rdx + 0x230, 16);
    st64(FB(0x2E50), 0);
    st64(FB(0x2E58), 0xF);
    st8(FB(0x2E40), 0);
    rax = ld64(FB(0x2E38));
    rcx = ld64(FB(0x2EA0));
    st64(FB(0x29D8), rax);
    st64(FB(0x2A40), 0);
    if (rcx == 0) goto L_0x560759C;
    rax = FB(0x2E68);
    if (rcx == rax) goto L_0x5607550;
    st64(FB(0x2A40), rcx);
    goto L_0x5607591;

L_0x5607550:
    rax = ld64(rcx);
    rax = ld64(rax + 8);
    rdx = FB(0x2A08);
    reinterpret_cast<void(*)(uintptr_t, uintptr_t)>(rax)(rcx, rdx);  // 0x560755E  call qword ptr [0xF99FFA0]
    st64(FB(0x2A40), rax);

    rcx = ld64(FB(0x2EA0));
    if (rcx == 0) goto L_0x560759C;
    rax = FB(0x2E68);
    rdx = (rcx != rax) ? 1 : 0;
    rax = ld64(rcx);
    rax = ld64(rax + 0x20);
    reinterpret_cast<void(*)(uintptr_t, uintptr_t)>(rax)(rcx, rdx);  // 0x560758B  call qword ptr [0xF99FFA0]

L_0x5607591:
    st64(FB(0x2EA0), 0);

L_0x560759C:
    st64(FB(0x2A70), 0);
    rdx = FB(0x26D8);
    rcx = FB(0x2A50);
    mem_copy(rcx + 0x10, rdx, 16);
    mem_copy(rcx, rdx + 0x10, 16);
    st64(FB(0x26E8), 0);
    st64(FB(0x26F0), 0xF);
    st8(FB(0x26D8), 0);
    rax = ld64(FB(0x26D0));
    st64(FB(0x2A48), rax);
    rax = ld64(rdx + 0x38);
    rcx = FB(0x2A78);
    st64(rcx + 0x10, rax);
    mem_copy(rcx, rdx + 0x28, 16);
    rax = ld64(rdx + 0x50);
    rcx = FB(0x2888);
    st64(rcx + 0x218, rax);
    mem_copy(rcx + 0x208, rdx + 0x40, 16);
    rax = ld64(rdx + 0x68);
    r8 = FB(0x2AA8);
    st64(r8 + 0x10, rax);
    mem_copy(r8, rdx + 0x58, 16);
    mem_copy(rcx + 0x238, rdx + 0x70, 16);
    rcx = ld64(FB(0x3260));
    rdx = FB(0x27A0);
    // 0x5607651  call 0x56C4CA0
    ((void(*)(uintptr_t, uintptr_t))0x56C4CA0)(rcx, rdx);

    rax = ld64(FB(0x2A68));
    if (rax < 0x10) goto L_0x560769C;
    rcx = ld64(FB(0x2A50));
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5607697_call;
    r8 = ld64(rcx - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
L_0x5607697_call:
    boundary::sub_e935700(rcx, rdx);  // 0x5607697  call 0xE935700

L_0x560769C:
    st64(FB(0x2A60), 0);
    st64(FB(0x2A68), 0xF);
    st8(FB(0x2A50), 0);
    rcx = ld64(FB(0x2A40));
    if (rcx == 0) goto L_0x56076EA;
    rax = FB(0x2A08);
    rdx = (rcx != rax) ? 1 : 0;
    rax = ld64(rcx);
    rax = ld64(rax + 0x20);
    reinterpret_cast<void(*)(uintptr_t, uintptr_t)>(rax)(rcx, rdx);  // 0x56076D9  call qword ptr [0xF99FFA0]
    st64(FB(0x2A40), 0);

L_0x56076EA:
    rax = ld64(FB(0x29F8));
    if (rax < 0x10) goto L_0x560772F;
    rcx = ld64(FB(0x29E0));
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x560772A_call;
    r8 = ld64(rcx - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
L_0x560772A_call:
    boundary::sub_e935700(rcx, rdx);  // 0x560772A  call 0xE935700

L_0x560772F:
    st64(FB(0x29F0), 0);
    st64(FB(0x29F8), 0xF);
    st8(FB(0x29E0), 0);
    if (ld8(FB(0x2820)) != 1) goto L_0x5607773;
    if (ld64(FB(0x2808)) == 0) goto L_0x5607773;
    rax = FB(0x2808);
    st64(rax, 0);
    st64(rax + 0x10, 0);

L_0x5607773:
    rcx = FB(0x27C0);
    boundary::sub_655cea0(rcx);  // 0x560777A  call 0x655CEA0

    rax = ld64(FB(0x27B8));
    if (rax < 0x10) goto L_0x56077C4;
    rcx = ld64(FB(0x27A0));
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56077BF_call;
    r8 = ld64(rcx - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
L_0x56077BF_call:
    boundary::sub_e935700(rcx, rdx);  // 0x56077BF  call 0xE935700

L_0x56077C4:
    st64(FB(0x27B0), 0);
    st64(FB(0x27B8), 0xF);
    st8(FB(0x27A0), 0);
    rax = ld64(FB(0x31A0));
    if (rax < 0x10) goto L_0x5607826;
    rcx = ld64(FB(0x3188));
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5607821_call;
    r8 = ld64(rcx - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
L_0x5607821_call:
    boundary::sub_e935700(rcx, rdx);  // 0x5607821  call 0xE935700

L_0x5607826:
    rax = ld64(FB(0x31E0));
    if (rax < 0x10) goto L_0x560786B;
    rcx = ld64(FB(0x31C8));
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5607866_call;
    r8 = ld64(rcx - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
L_0x5607866_call:
    boundary::sub_e935700(rcx, rdx);  // 0x5607866  call 0xE935700

L_0x560786B:
    rcx = ld64(FB(0x2EA0));
    if (rcx == 0) goto L_0x560789C;
    rax = FB(0x2E68);
    rdx = (rcx != rax) ? 1 : 0;
    rax = ld64(rcx);
    rax = ld64(rax + 0x20);
    reinterpret_cast<void(*)(uintptr_t, uintptr_t)>(rax)(rcx, rdx);  // 0x560788B  call qword ptr [0xF99FFA0]
    st64(FB(0x2EA0), 0);

L_0x560789C:
    rax = ld64(FB(0x2E58));
    if (rax < 0x10) goto L_0x56078E1;
    rcx = ld64(FB(0x2E40));
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56078DC_call;
    r8 = ld64(rcx - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
L_0x56078DC_call:
    boundary::sub_e935700(rcx, rdx);  // 0x56078DC  call 0xE935700

L_0x56078E1:
    st64(FB(0x2E50), 0);
    st64(FB(0x2E58), 0xF);
    st8(FB(0x2E40), 0);
    if (ld8(FB(0x2C80)) != 1) goto L_0x5607926;
    if (ld64(FB(0x2C68)) == 0) goto L_0x5607926;
    rax = FB(0x2C10);
    st64(rax + 0x58, 0);
    st64(rax + 0x60, 0);
    st64(rax + 0x68, 0);

L_0x5607926:
    rcx = FB(0x2C20);
    boundary::sub_655cea0(rcx);  // 0x560792D  call 0x655CEA0

    rax = ld64(FB(0x2C18));
    if (rax < 0x10) goto L_0x5607977;
    rcx = ld64(FB(0x2C00));
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5607972_call;
    r8 = ld64(rcx - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
L_0x5607972_call:
    boundary::sub_e935700(rcx, rdx);  // 0x5607972  call 0xE935700

L_0x5607977:
    st64(FB(0x2C10), 0);
    st64(FB(0x2C18), 0xF);
    st8(FB(0x2C00), 0);
    rax = ld64(FB(0x2BD8));
    if (rax < 0x10) goto L_0x56079D9;
    rcx = ld64(FB(0x2BC0));
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56079D4_call;
    r8 = ld64(rcx - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
L_0x56079D4_call:
    boundary::sub_e935700(rcx, rdx);  // 0x56079D4  call 0xE935700

L_0x56079D9:
    rax = ld64(FB(0x3128));
    if (rax < 0x10) goto L_0x5607A1E;
    rcx = ld64(FB(0x3110));
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5607A19_call;
    r8 = ld64(rcx - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
L_0x5607A19_call:
    boundary::sub_e935700(rcx, rdx);  // 0x5607A19  call 0xE935700

L_0x5607A1E:
    st64(FB(0x3120), 0);
    st64(FB(0x3128), 0xF);
    st8(FB(0x3110), 0);
    if (ld8(FB(0x2F50)) != 1) goto L_0x5606870;
    if (ld64(FB(0x2F38)) == 0) goto L_0x5606870;
    rax = FB(0x3108);
    st64(rax - 0x1D0, 0);
    st64(rax - 0x1C8, 0);
    st64(rax - 0x1C0, 0);
    goto L_0x5606870;

L_0x5607A76:
    rcx = r14;
    boundary::sub_9bc830(rcx);  // 0x5607A79  call 0x9BC830
    goto L_0x5606D5E;

L_0x5607A84:
    rcx = r14;
    boundary::sub_9bc830(rcx);  // 0x5607A87  call 0x9BC830
    r12 = 0;
    goto L_0x5606D8A;

L_0x5607AE3:  // L_0x5607AE3 from 0x5606377
    rax = ld64(FB(0x3170));
    if (rax < 0x10) goto L_0x5607B28;
    rcx = ld64(FB(0x3158));
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5607B23_call;
    r8 = ld64(rcx - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
L_0x5607B23_call:
    boundary::sub_e935700(rcx, rdx);  // 0x5607B23  call 0xE935700

L_0x5607B28:
    rax = ld64(FB(0x2ED8));
    if (rax < 0x10) goto L_0x5607B6D;
    rcx = ld64(FB(0x2EC0));
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5607B68_call;
    r8 = ld64(rcx - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
L_0x5607B68_call:
    boundary::sub_e935700(rcx, rdx);  // 0x5607B68  call 0xE935700

L_0x5607B6D:
    st64(FB(0x2EC8), 0);
    st64(FB(0x2ED0), 7);
    st64(FB(0x2ED8), 0xF);
    st32(FB(0x2EC0), 0x70657250);  // "Perp"
    st32(FB(0x2EC3), 0x73736170);  // "ssap"
    st8(FB(0x2EC7), 0);
    st64(FB(0x3160), 0);
    st64(FB(0x3168), 0);
    st64(FB(0x3170), 0xF);
    st64(FB(0x3178), 0);
    rdx = 0x18;
    rcx = FB(0x3158);
    r9 = 0xF52CF33;  // "GeometryPrepassAlphaTest"
    boundary::sub_9d6d0(rcx, rdx, r8, r9);  // 0x5607BE4  call 0x9D6D0
    rax = 0x39259D14F69CF169;
    st64(FB(0x3150), rax);
    r15 = ld64(FB(0x21B8));
    rax = ld64(FB(0x21C0));
    st64(FB(0x25C0), rax);
    goto L_0x5607C2C;

L_0x5607C20:
    boundary::sub_e935700(rcx, rdx);  // 0x5607C20  call 0xE935700

L_0x5607C25:
    r15 += 0x290;

L_0x5607C2C:
    if (r15 == ld64(FB(0x25C0))) goto L_0x560939D;
    // Chunk ends at 0x56077ee, this is where we stop
    goto L_0x56077EE_chunk_end;

L_0x56077EE_chunk_end:

    // Store live registers back
    s.rbx = rbx;
    s.rbp = rbp;
    s.rdi = rdi;
    s.rsi = rsi;
    s.r12 = r12;
    s.r13 = r13;
    s.r14 = r14;
    s.r15 = r15;
    s.rax = rax;
    s.rcx = rcx;
    s.rdx = rdx;
    s.r8  = r8;
    s.r9  = r9;
    s.r10 = r10;

    // Out-of-chunk goto targets (labels defined here so gotos within this chunk can jump to them;
    // the assembled function will check state after return and dispatch to the appropriate next chunk)
L_0x563E938: ;
L_0x56050A0: ;
L_0x560558C: ;
L_0x56055BA: ;
L_0x5604EF0: ;
L_0x5604F04: ;
L_0x5604D9D: ;
L_0x563EB0E: ;
L_0x563EB14: ;
L_0x5607AA0: ;
L_0x563E994: ;
L_0x563E718: ;
L_0x563E982: ;
L_0x5606D5E: ;
L_0x560939D: ;
}

} // namespace passes
} // namespace native