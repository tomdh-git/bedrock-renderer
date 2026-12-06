// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x561a4ec..0x561bcab
#include "client/features/render/native/passes/sub_55f1450_c28.h"

#include <cstring>

namespace native {
namespace passes {
namespace {

// 128-bit register model used only to make the SSE instruction stream auditable.
struct V4 {
    union {
        float f[4];
        uint32_t u[4];
    };
    V4() : f{0.0f, 0.0f, 0.0f, 0.0f} {}
};

static inline V4 v4_load(uintptr_t p) {
    V4 r;
    std::memcpy(r.f, reinterpret_cast<const void*>(p), 16);
    return r;
}
static inline void v4_store(uintptr_t p, V4 v) {
    std::memcpy(reinterpret_cast<void*>(p), v.f, 16);
}
static inline uint8_t ld8(uintptr_t p) { return *reinterpret_cast<const uint8_t*>(p); }
static inline uint16_t ld16(uintptr_t p) { return *reinterpret_cast<const uint16_t*>(p); }
static inline uint32_t ld32(uintptr_t p) { return *reinterpret_cast<const uint32_t*>(p); }
static inline uint64_t ld64(uintptr_t p) { return *reinterpret_cast<const uint64_t*>(p); }
static inline void st8(uintptr_t p, uint8_t v) { *reinterpret_cast<uint8_t*>(p) = v; }
static inline void st16(uintptr_t p, uint16_t v) { *reinterpret_cast<uint16_t*>(p) = v; }
static inline void st32(uintptr_t p, uint32_t v) { *reinterpret_cast<uint32_t*>(p) = v; }
static inline void st64(uintptr_t p, uint64_t v) { *reinterpret_cast<uint64_t*>(p) = v; }

// Frame slot helper: address of [rbp + off].
static inline uintptr_t frame_slot(uintptr_t rbp, ptrdiff_t off) {
    return rbp + static_cast<uintptr_t>(off);
}

// The vendor thunk at slot 0xF99FFA0 forwards to the pointer the original loads into rax.
// Never call sub_eea6040 by name; call the RAX value instead (c25/c27/c30 pattern).
static inline uintptr_t call_indirect(uintptr_t fn, uintptr_t rcx, uintptr_t rdx) {
    return reinterpret_cast<uintptr_t(*)(void*, void*)>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
}

} // namespace

// =====================================================================
// Chunk step function: [0x561a4ec, 0x561bcab)
// =====================================================================
static inline void sub_55f1450_chunk_c28(ChunkState_55f1450_c28& s) {
    uintptr_t rbx = s.rbx, rbp = s.rbp, rdi = s.rdi, rsi = s.rsi;
    uintptr_t rax = s.rax, rcx = s.rcx, rdx = s.rdx, r8 = s.r8, r9 = s.r9, r10 = s.r10;
    uintptr_t r12 = s.r12, r13 = s.r13, r14 = s.r14, r15 = s.r15;
    V4 xmm0, xmm1, xmm2, xmm3;

    // 0x561a4ec..0x561a512
    rax = r13;                                                       // 0x561a4ec  mov rax,r13
    rax = rax - r12;                                                 // 0x561a4ef  sub rax,r12
    rax = static_cast<uintptr_t>(static_cast<intptr_t>(rax) >> 3);    // 0x561a4f2  sar rax,3
    rcx = 0xAAAAAAAAAAAAAAABull;                                     // 0x561a4f6  mov rcx,0xAAAAAAAAAAAAAAAB
    rax = rax * rcx;                                                 // 0x561a500  imul rax,rcx
    st8(rbp + 0x2F50, 1);                                            // 0x561a504  mov byte ptr [rbp+0x2F50],1
    st64(rbp + 0x2F58, rax);                                         // 0x561a50b  mov [rbp+0x2F58],rax

    // 0x561a512..0x561a57b: copy 8 xmm words from rsi+0x118 into rbp+0x2F68
    xmm0 = v4_load(rsi + 0x118); v4_store(rbp + 0x2F68, xmm0);       // 0x561a512  movups xmm0,[rsi+0x118] / [rbp+0x2F68]
    xmm0 = v4_load(rsi + 0x128); v4_store(rbp + 0x2F78, xmm0);       // 0x561a520  movups xmm0,[rsi+0x128] / [rbp+0x2F78]
    xmm0 = v4_load(rsi + 0x138); v4_store(rbp + 0x2F88, xmm0);       // 0x561a52e  movups xmm0,[rsi+0x138] / [rbp+0x2F88]
    xmm0 = v4_load(rsi + 0x148); v4_store(rbp + 0x2F98, xmm0);       // 0x561a53c  movups xmm0,[rsi+0x148] / [rbp+0x2F98]
    xmm0 = v4_load(rsi + 0x158); v4_store(rbp + 0x2FA8, xmm0);       // 0x561a54a  movups xmm0,[rsi+0x158] / [rbp+0x2FA8]
    xmm0 = v4_load(rsi + 0x168); v4_store(rbp + 0x2FB8, xmm0);       // 0x561a558  movups xmm0,[rsi+0x168] / [rbp+0x2FB8]
    xmm0 = v4_load(rsi + 0x178); v4_store(rbp + 0x2FC8, xmm0);       // 0x561a566  movups xmm0,[rsi+0x178] / [rbp+0x2FC8]
    xmm0 = v4_load(rsi + 0x188); v4_store(rbp + 0x2FD8, xmm0);       // 0x561a574  movups xmm0,[rsi+0x188] / [rbp+0x2FD8]

    // 0x561a582..0x561a5a3
    rdx = ld64(rbp + 0x3210);                                        // 0x561a582  mov rdx,[rbp+0x3210]
    rax = ld32(rdx + 0x10);                                          // 0x561a589  mov eax,[rdx+0x10]
    rcx = rbp + 0x3108;                                              // 0x561a58c  lea rcx,[rbp+0x3108]
    st32(rcx - 0x110, static_cast<uint32_t>(rax));                   // 0x561a593  mov [rcx-0x110],eax
    xmm0 = v4_load(rdx); v4_store(rcx - 0x120, xmm0);                // 0x561a599  movups xmm0,[rdx] / [rcx-0x120]

    // 0x561a5a3..0x561a60c: copy 8 xmm words from rsi+0x1AC into rbp+0x2FFC
    xmm0 = v4_load(rsi + 0x1AC); v4_store(rbp + 0x2FFC, xmm0);       // 0x561a5a3  movups xmm0,[rsi+0x1AC] / [rbp+0x2FFC]
    xmm0 = v4_load(rsi + 0x1BC); v4_store(rbp + 0x300C, xmm0);       // 0x561a5b1  movups xmm0,[rsi+0x1BC] / [rbp+0x300C]
    xmm0 = v4_load(rsi + 0x1CC); v4_store(rbp + 0x301C, xmm0);       // 0x561a5bf  movups xmm0,[rsi+0x1CC] / [rbp+0x301C]
    xmm0 = v4_load(rsi + 0x1DC); v4_store(rbp + 0x302C, xmm0);       // 0x561a5cd  movups xmm0,[rsi+0x1DC] / [rbp+0x302C]
    xmm0 = v4_load(rsi + 0x1EC); v4_store(rbp + 0x303C, xmm0);       // 0x561a5db  movups xmm0,[rsi+0x1EC] / [rbp+0x303C]
    xmm0 = v4_load(rsi + 0x1FC); v4_store(rbp + 0x304C, xmm0);       // 0x561a5e9  movups xmm0,[rsi+0x1FC] / [rbp+0x304C]
    xmm0 = v4_load(rsi + 0x20C); v4_store(rbp + 0x305C, xmm0);       // 0x561a5f7  movups xmm0,[rsi+0x20C] / [rbp+0x305C]
    xmm0 = v4_load(rsi + 0x21C); v4_store(rbp + 0x306C, xmm0);       // 0x561a605  movups xmm0,[rsi+0x21C] / [rbp+0x306C]

    // 0x561a613..0x561a626
    rax = ld64(rbp + 0x3200);                                        // 0x561a613  mov rax,[rbp+0x3200]
    xmm0 = v4_load(rax); v4_store(rcx - 0x8C, xmm0);                 // 0x561a61a  movupd xmm0,[rax] / [rcx-0x8C]
    st8(rbp + 0x3104, 0);                                            // 0x561a626  mov byte ptr [rbp+0x3104],0

    // 0x561a62d..0x561a6c5
    if (ld8(rbp + 0x2248) != 1) goto loc_561a6c5;                    // 0x561a62d  cmp byte ptr [rbp+0x2248],1 ; 0x561a634 jne 0x561A6C5
    rax = rbp + 0x2108;                                              // 0x561a63a  lea rax,[rbp+0x2108]
    xmm0 = v4_load(rax + 0xC8);                                      // 0x561a641  movups xmm0,[rax+0xC8]
    xmm1 = v4_load(rax + 0xD8);                                      // 0x561a648  movups xmm1,[rax+0xD8]
    v4_store(rcx - 0x6C, xmm1);                                      // 0x561a64f  movups [rcx-0x6C],xmm1
    v4_store(rcx - 0x7C, xmm0);                                      // 0x561a653  movups [rcx-0x7C],xmm0
    st8(rbp + 0x30C0, 0);                                            // 0x561a657  mov byte ptr [rbp+0x30C0],0
    if (ld8(rbp + 0x2204) != 1) goto loc_561a689;                    // 0x561a65e  cmp byte ptr [rbp+0x2204],1 ; 0x561a665 jne short 0x561A689
    rax = ld8(rbp + 0x21F0);                                         // 0x561a667  movzx eax,byte ptr [rbp+0x21F0]
    st8(rbp + 0x30AC, static_cast<uint8_t>(rax));                    // 0x561a66e  mov [rbp+0x30AC],al
    xmm0 = v4_load(rbp + 0x21F4); v4_store(rbp + 0x30B0, xmm0);      // 0x561a674  movups xmm0,[rbp+0x21F4] / [rbp+0x30B0]
    st8(rbp + 0x30C0, 1);                                            // 0x561a682  mov byte ptr [rbp+0x30C0],1
loc_561a689:
    rax = rbp + 0x2108;                                              // 0x561a689  lea rax,[rbp+0x2108]
    xmm0 = v4_load(rax + 0x100);                                     // 0x561a690  movupd xmm0,[rax+0x100]
    xmm1 = v4_load(rax + 0x110);                                     // 0x561a698  movups xmm1,[rax+0x110]
    xmm2 = v4_load(rax + 0x120);                                     // 0x561a69f  movups xmm2,[rax+0x120]
    xmm3 = v4_load(rax + 0x12E);                                     // 0x561a6a6  movups xmm3,[rax+0x12E]
    v4_store(rcx - 0x16, xmm3);                                      // 0x561a6ad  movups [rcx-0x16],xmm3
    v4_store(rcx - 0x24, xmm2);                                      // 0x561a6b1  movups [rcx-0x24],xmm2
    v4_store(rcx - 0x34, xmm1);                                      // 0x561a6b5  movups [rcx-0x34],xmm1
    v4_store(rcx - 0x44, xmm0);                                      // 0x561a6b9  movupd [rcx-0x44],xmm0
    st8(rbp + 0x3104, 1);                                            // 0x561a6be  mov byte ptr [rbp+0x3104],1
loc_561a6c5:
    // 0x561a6c5..0x561a751
    rax = ld64(rbp + 0x2F58);                                        // 0x561a6c5  mov rax,[rbp+0x2F58]
    rax = rax + r15;                                                 // 0x561a6cc  add rax,r15
    st64(rbp + 0x2F60, rax);                                         // 0x561a6cf  mov [rbp+0x2F60],rax
    v4_store(rcx + 0x10, V4());                                      // 0x561a6d6  movdqu [rcx+0x10],xmm15
    v4_store(rcx, V4());                                             // 0x561a6dc  movdqu [rcx],xmm15
    st64(rbp + 0x3128, 0xF);                                         // 0x561a6e1  mov qword ptr [rbp+0x3128],0xF
    st64(rbp + 0x3130, 0);                                           // 0x561a6ec  mov qword ptr [rbp+0x3130],0
    rdi = ld64(rbp + 0x23D8);                                        // 0x561a6f7  mov rdi,[rbp+0x23D8]
    r9 = rbp + 0x23C8;                                               // 0x561a706  lea r9,[rbp+0x23C8]
    if (ld64(rbp + 0x23E0) < 0x10) goto loc_561a716;                 // 0x561a6fe  cmp qword ptr [rbp+0x23E0],0x10 ; 0x561a70d jb
    r9 = ld64(rbp + 0x23C8);                                         // 0x561a70f  mov r9,[rbp+0x23C8]
loc_561a716:
    if (rdi <= 0xF) goto loc_561a730;                                // 0x561a716  cmp rdi,0xF ; 0x561a71a jbe
    rcx = rbp + 0x3110;                                              // 0x561a71c  lea rcx,[rbp+0x3110]
    rdx = rdi;                                                       // 0x561a723  mov rdx,rdi
    boundary::sub_9d6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9)); // 0x561a726  call 0x9D6D0
    goto loc_561a751;                                                // 0x561a72c  jmp short 0x561A751
loc_561a730:
    st64(rbp + 0x3120, rdi);                                         // 0x561a730  mov [rbp+0x3120],rdi
    rcx = rbp + 0x3110;                                              // 0x561a737  lea rcx,[rbp+0x3110]
    rdx = r9;                                                        // 0x561a73e  mov rdx,r9
    r8 = rdi;                                                        // 0x561a741  mov r8,rdi
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), static_cast<uint64_t>(r8)); // 0x561a744  call 0xEEC6DE0
    st8(rbp + rdi + 0x3110, 0);                                      // 0x561a749  mov byte ptr [rbp+rdi+0x3110],0
loc_561a751:
    // 0x561a751..0x561a7a6
    rax = ld64(rbp + 0x23C0);                                        // 0x561a751  mov rax,[rbp+0x23C0]
    st64(rbp + 0x3108, rax);                                         // 0x561a758  mov [rbp+0x3108],rax
    rdi = ld64(rbp + 0x2ED0);                                        // 0x561a75f  mov rdi,[rbp+0x2ED0]
    rbx = rbp + 0x2EC0;                                              // 0x561a76e  lea rbx,[rbp+0x2EC0]
    if (ld64(rbp + 0x2ED8) < 0x10) goto loc_561a77e;                 // 0x561a766  cmp qword ptr [rbp+0x2ED8],0x10 ; 0x561a775 jb
    rbx = ld64(rbp + 0x2EC0);                                        // 0x561a777  mov rbx,[rbp+0x2EC0]
loc_561a77e:
    v4_store(rbp + 0x3180, V4());                                    // 0x561a77e  movdqa [rbp+0x3180],xmm15
    st64(rbp + 0x3190, 0);                                           // 0x561a787  mov qword ptr [rbp+0x3190],0
    st64(rbp + 0x3198, 0xF);                                         // 0x561a792  mov qword ptr [rbp+0x3198],0xF
    if (rdi == 0) goto L_0x563E718;                                  // 0x561a79d  test rdi,rdi ; 0x561a7a0 je 0x563E718

    // 0x561a7a6..0x561a7c5
    v4_store(rbp + 0x2440, V4());                                    // 0x561a7a6  movdqa [rbp+0x2440],xmm15
    if (static_cast<intptr_t>(rdi) < 0) goto L_0x563EAAE;            // 0x561a7af  js 0x563EAAE
    rsi = 0xF;                                                       // 0x561a7b5  mov esi,0xF
    r12 = rbp + 0x2440;                                              // 0x561a7ba  lea r12,[rbp+0x2440]
    if (rdi < 0x10) goto loc_561a841;                                // 0x561a7c1  cmp rdi,0x10 ; 0x561a7c5 jb short 0x561A841

    // 0x561a7c7..0x561a81c
    rdx = rdi;                                                       // 0x561a7c7  mov rdx,rdi
    rdx = rdx | 0xF;                                                 // 0x561a7ca  or rdx,0xF
    rsi = 0x16;                                                      // 0x561a7d2  mov esi,0x16
    if (rdx >= 0x17) rsi = rdx;                                      // 0x561a7ce  cmp rdx,0x17 ; 0x561a7d7 cmovae rsi,rdx
    rcx = ld64(0x1233E1A8);                                          // 0x561a7db  mov rcx,[0x1233E1A8]
    rax = ld64(rcx);                                                 // 0x561a7e2  mov rax,[rcx]
    rax = ld64(rax + 8);                                             // 0x561a7e5  mov rax,[rax+8]
    if (rdx < 0xFFF) goto loc_561a820;                               // 0x561a7e9  cmp rdx,0xFFF ; 0x561a7f0 jb
    r14 = rsi + 0x28;                                                // 0x561a7f2  lea r14,[rsi+0x28]
    rdx = r14;                                                       // 0x561a7f6  mov rdx,r14
    rax = call_indirect(rax, rcx, rdx);                              // 0x561a7f9  call qword ptr [0xF99FFA0]
    r12 = rax;                                                       // 0x561a800  mov r12,rax
    if (rax == 0) goto loc_561b6ac;                                  // 0x561a803  test rax,rax ; 0x561a806 je 0x561B6AC
loc_561a80c:
    rax = r12;                                                       // 0x561a80c  mov rax,r12
    r12 = r12 + 0x27;                                                // 0x561a80f  add r12,0x27
    r12 = r12 & 0xFFFFFFFFFFFFFFE0ull;                               // 0x561a813  and r12,0xFFFFFFFFFFFFFFE0
    st64(r12 - 8, rax);                                              // 0x561a817  mov [r12-8],rax
    goto loc_561a83a;                                                // 0x561a81c  jmp short 0x561A83A
loc_561a820:
    r14 = rsi + 1;                                                   // 0x561a820  lea r14,[rsi+1]
    rdx = r14;                                                       // 0x561a824  mov rdx,r14
    rax = call_indirect(rax, rcx, rdx);                              // 0x561a827  call qword ptr [0xF99FFA0]
    r12 = rax;                                                       // 0x561a82e  mov r12,rax
    if (rax == 0) goto loc_561b6ba;                                  // 0x561a831  test rax,rax ; 0x561a834 je 0x561B6BA
loc_561a83a:
    st64(rbp + 0x2440, r12);                                         // 0x561a83a  mov [rbp+0x2440],r12
loc_561a841:
    st64(rbp + 0x2450, rdi);                                         // 0x561a841  mov [rbp+0x2450],rdi
    st64(rbp + 0x2458, rsi);                                         // 0x561a848  mov [rbp+0x2458],rsi
    rcx = r12;                                                       // 0x561a84f  mov rcx,r12
    rdx = rbx;                                                       // 0x561a852  mov rdx,rbx
    r8 = rdi;                                                        // 0x561a855  mov r8,rdi
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), static_cast<uintptr_t>(r8)); // 0x561a858  call 0xEEC6EC0
    st8(r12 + rdi, 0);                                               // 0x561a85d  mov byte ptr [r12+rdi],0
    rax = ld64(rbp + 0x3198);                                        // 0x561a862  mov rax,[rbp+0x3198]
    rsi = ld64(rbp + 0x31F0);                                        // 0x561a86d  mov rsi,[rbp+0x31F0]
    r12 = ld64(rbp + 0x2BF0);                                        // 0x561a874  mov r12,[rbp+0x2BF0]
    rdi = ld64(rbp + 0x3250);                                        // 0x561a87b  mov rdi,[rbp+0x3250]
    if (rax < 0x10) goto loc_561a8bc;                                // 0x561a869  cmp rax,0x10 ; 0x561a882 jb short 0x561A8BC    rcx = ld64(rbp + 0x3180);                                        // 0x561a884  mov rcx,[rbp+0x3180]
    rdx = rax + 1;                                                   // 0x561a88b  lea rdx,[rax+1]
    if (rdx < 0x1000) goto loc_561a8b7;                              // 0x561a88f  cmp rdx,0x1000 ; 0x561a896 jb short 0x561A8B7
    r8 = ld64(rcx - 8);                                              // 0x561a898  mov r8,[rcx-8]
    rcx = rcx - 8;                                                   // 0x561a89c  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - r8;                                                  // 0x561a8a0  sub rcx,r8
    if (rcx >= 0x20) goto L_0x563E938;                               // 0x561a8a3  cmp rcx,0x20 ; 0x561a8a7 jae 0x563E938
    rax = rax + 0x28;                                                // 0x561a8ad  add rax,0x28
    rdx = rax;                                                       // 0x561a8b1  mov rdx,rax
    rcx = r8;                                                        // 0x561a8b4  mov rcx,r8
loc_561a8b7:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x561a8b7  call 0xE935700
loc_561a8bc:
    // 0x561a8bc..0x561a9a5
    xmm0 = v4_load(rbp + 0x2440);                                    // 0x561a8bc  movaps xmm0,[rbp+0x2440]
    xmm1 = v4_load(rbp + 0x2450);                                    // 0x561a8c3  movaps xmm1,[rbp+0x2450]
    v4_store(rbp + 0x2BD0, xmm1);                                    // 0x561a8ca  movaps [rbp+0x2BD0],xmm1
    v4_store(rbp + 0x2BC0, xmm0);                                    // 0x561a8d1  movaps [rbp+0x2BC0],xmm0
    v4_store(rbp + 0x2C00, xmm0);                                    // 0x561a8d8  movaps [rbp+0x2C00],xmm0
    v4_store(rbp + 0x2C10, xmm1);                                    // 0x561a8df  movaps [rbp+0x2C10],xmm1
    st64(rbp + 0x2BD0, 0);                                           // 0x561a8e6  mov qword ptr [rbp+0x2BD0],0
    st64(rbp + 0x2BD8, 0xF);                                         // 0x561a8f1  mov qword ptr [rbp+0x2BD8],0xF
    st8(rbp + 0x2BC0, 0);                                            // 0x561a8fc  mov byte ptr [rbp+0x2BC0],0
    xmm0 = v4_load(rbp + 0x2EF0);                                    // 0x561a903  movaps xmm0,[rbp+0x2EF0]
    v4_store(rbp + 0x2C20, xmm0);                                    // 0x561a90a  movaps [rbp+0x2C20],xmm0
    rax = ld64(rbp + 0x2F00);                                        // 0x561a911  mov rax,[rbp+0x2F00]
    st64(rbp + 0x2C30, rax);                                         // 0x561a918  mov [rbp+0x2C30],rax
    rax = rbp + 0x2EF8;                                              // 0x561a91f  lea rax,[rbp+0x2EF8]
    v4_store(rax, V4());                                             // 0x561a926  movdqu [rax],xmm15
    rax = rbp + 0x2C10;                                              // 0x561a92b  lea rax,[rbp+0x2C10]
    v4_store(rax + 0x28, V4());                                      // 0x561a932  movdqu [rax+0x28],xmm15
    st64(rax + 0x38, 0);                                             // 0x561a938  mov qword ptr [rax+0x38],0
    rax = ld8(rbp + 0x2F20);                                         // 0x561a940  movzx eax,byte ptr [rbp+0x2F20]
    rcx = ld8(rbp + 0x2F50);                                         // 0x561a947  movzx ecx,byte ptr [rbp+0x2F50]
    st8(rbp + 0x2C50, static_cast<uint8_t>(rax));                    // 0x561a94e  mov [rbp+0x2C50],al
    st8(rbp + 0x2C80, 0);                                            // 0x561a954  mov byte ptr [rbp+0x2C80],0
    if (static_cast<uint8_t>(rcx) != 1) goto loc_561a9a5;            // 0x561a95b  cmp cl,1 ; 0x561a95e jne short 0x561A9A5
    rax = ld64(rbp + 0x2F48);                                        // 0x561a960  mov rax,[rbp+0x2F48]
    st64(rbp + 0x2F48, 0);                                           // 0x561a967  mov qword ptr [rbp+0x2F48],0
    xmm0 = v4_load(rbp + 0x2F28);                                    // 0x561a972  movups xmm0,[rbp+0x2F28]
    xmm1 = v4_load(rbp + 0x2F38);                                    // 0x561a979  movups xmm1,[rbp+0x2F38]
    v4_store(rbp + 0x2C58, xmm0);                                    // 0x561a980  movups [rbp+0x2C58],xmm0
    v4_store(rbp + 0x2F38, V4());                                    // 0x561a987  movdqu [rbp+0x2F38],xmm15
    v4_store(rbp + 0x2C68, xmm1);                                    // 0x561a990  movups [rbp+0x2C68],xmm1
    st64(rbp + 0x2C78, rax);                                         // 0x561a997  mov [rbp+0x2C78],rax
    st8(rbp + 0x2C80, 1);                                            // 0x561a99e  mov byte ptr [rbp+0x2C80],1
loc_561a9a5:
    // 0x561a9a5..0x561ab63
    rcx = rbp + 0x3108;                                              // 0x561a9a5  lea rcx,[rbp+0x3108]
    xmm0 = v4_load(rcx - 0x1B0);                                     // 0x561a9ac  movups xmm0,[rcx-0x1B0]
    rdx = rbp + 0x2C10;                                              // 0x561a9b3  lea rdx,[rbp+0x2C10]
    v4_store(rdx + 0x78, xmm0);                                      // 0x561a9ba  movups [rdx+0x78],xmm0
    xmm0 = v4_load(rbp + 0x2F68);                                    // 0x561a9be  movups xmm0,[rbp+0x2F68]
    xmm1 = v4_load(rbp + 0x2F78);                                    // 0x561a9c5  movups xmm1,[rbp+0x2F78]
    xmm2 = v4_load(rbp + 0x2F88);                                    // 0x561a9cc  movups xmm2,[rbp+0x2F88]
    xmm3 = v4_load(rbp + 0x2F98);                                    // 0x561a9d3  movups xmm3,[rbp+0x2F98]
    v4_store(rbp + 0x2C98, xmm0);                                    // 0x561a9da  movups [rbp+0x2C98],xmm0
    v4_store(rbp + 0x2CA8, xmm1);                                    // 0x561a9e1  movups [rbp+0x2CA8],xmm1
    v4_store(rbp + 0x2CB8, xmm2);                                    // 0x561a9e8  movups [rbp+0x2CB8],xmm2
    v4_store(rbp + 0x2CC8, xmm3);                                    // 0x561a9ef  movups [rbp+0x2CC8],xmm3
    xmm0 = v4_load(rbp + 0x2FA8);                                    // 0x561a9f6  movups xmm0,[rbp+0x2FA8]
    v4_store(rbp + 0x2CD8, xmm0);                                    // 0x561a9fd  movups [rbp+0x2CD8],xmm0
    xmm0 = v4_load(rbp + 0x2FB8);                                    // 0x561aa04  movups xmm0,[rbp+0x2FB8]
    v4_store(rbp + 0x2CE8, xmm0);                                    // 0x561aa0b  movups [rbp+0x2CE8],xmm0
    xmm0 = v4_load(rbp + 0x2FC8);                                    // 0x561aa12  movups xmm0,[rbp+0x2FC8]
    v4_store(rbp + 0x2CF8, xmm0);                                    // 0x561aa19  movups [rbp+0x2CF8],xmm0
    xmm0 = v4_load(rbp + 0x2FD8);                                    // 0x561aa20  movups xmm0,[rbp+0x2FD8]
    v4_store(rbp + 0x2D08, xmm0);                                    // 0x561aa27  movups [rbp+0x2D08],xmm0
    rax = ld32(rcx - 0x110);                                         // 0x561aa2e  mov eax,[rcx-0x110]
    st32(rdx + 0x118, static_cast<uint32_t>(rax));                   // 0x561aa34  mov [rdx+0x118],eax
    xmm0 = v4_load(rcx - 0x120);                                     // 0x561aa3a  movups xmm0,[rcx-0x120]
    v4_store(rdx + 0x108, xmm0);                                     // 0x561aa41  movups [rdx+0x108],xmm0
    xmm0 = v4_load(rbp + 0x2FFC);                                    // 0x561aa48  movups xmm0,[rbp+0x2FFC]
    xmm1 = v4_load(rbp + 0x300C);                                    // 0x561aa4f  movups xmm1,[rbp+0x300C]
    v4_store(rbp + 0x2D2C, xmm0);                                    // 0x561aa56  movups [rbp+0x2D2C],xmm0
    v4_store(rbp + 0x2D3C, xmm1);                                    // 0x561aa5d  movups [rbp+0x2D3C],xmm1
    xmm0 = v4_load(rbp + 0x301C);                                    // 0x561aa64  movups xmm0,[rbp+0x301C]
    v4_store(rbp + 0x2D4C, xmm0);                                    // 0x561aa6b  movups [rbp+0x2D4C],xmm0
    xmm0 = v4_load(rbp + 0x302C);                                    // 0x561aa72  movups xmm0,[rbp+0x302C]
    v4_store(rbp + 0x2D5C, xmm0);                                    // 0x561aa79  movups [rbp+0x2D5C],xmm0
    xmm0 = v4_load(rbp + 0x303C);                                    // 0x561aa80  movups xmm0,[rbp+0x303C]
    v4_store(rbp + 0x2D6C, xmm0);                                    // 0x561aa87  movups [rbp+0x2D6C],xmm0
    xmm0 = v4_load(rbp + 0x304C);                                    // 0x561aa8e  movups xmm0,[rbp+0x304C]
    v4_store(rbp + 0x2D7C, xmm0);                                    // 0x561aa95  movups [rbp+0x2D7C],xmm0
    xmm0 = v4_load(rbp + 0x305C);                                    // 0x561aa9c  movups xmm0,[rbp+0x305C]
    v4_store(rbp + 0x2D8C, xmm0);                                    // 0x561aaa3  movups [rbp+0x2D8C],xmm0
    xmm0 = v4_load(rbp + 0x306C);                                    // 0x561aaaa  movups xmm0,[rbp+0x306C]
    v4_store(rbp + 0x2D9C, xmm0);                                    // 0x561aab1  movups [rbp+0x2D9C],xmm0
    xmm0 = v4_load(rcx - 0x8C);                                      // 0x561aab8  movups xmm0,[rcx-0x8C]
    v4_store(rdx + 0x19C, xmm0);                                     // 0x561aabf  movups [rdx+0x19C],xmm0
    st8(rbp + 0x2E34, 0);                                            // 0x561aac6  mov byte ptr [rbp+0x2E34],0
    if (ld8(rbp + 0x3104) != 1) goto loc_561ab63;                    // 0x561aacd  cmp byte ptr [rbp+0x3104],1 ; 0x561aad4 jne 0x561AB63
    rax = rbp + 0x3108;                                              // 0x561aada  lea rax,[rbp+0x3108]
    xmm0 = v4_load(rax - 0x7C);                                      // 0x561aae1  movups xmm0,[rax-0x7C]
    xmm1 = v4_load(rax - 0x6C);                                      // 0x561aae5  movups xmm1,[rax-0x6C]
    v4_store(rdx + 0x1BC, xmm1);                                     // 0x561aae9  movups [rdx+0x1BC],xmm1
    v4_store(rdx + 0x1AC, xmm0);                                     // 0x561aaf0  movups [rdx+0x1AC],xmm0
    st8(rbp + 0x2DF0, 0);                                            // 0x561aaf7  mov byte ptr [rbp+0x2DF0],0
    if (ld8(rbp + 0x30C0) != 1) goto loc_561ab29;                    // 0x561aafe  cmp byte ptr [rbp+0x30C0],1 ; 0x561ab05 jne short 0x561AB29
    rax = ld8(rbp + 0x30AC);                                         // 0x561ab07  movzx eax,byte ptr [rbp+0x30AC]
    st8(rbp + 0x2DDC, static_cast<uint8_t>(rax));                    // 0x561ab0e  mov [rbp+0x2DDC],al
    xmm0 = v4_load(rbp + 0x30B0); v4_store(rbp + 0x2DE0, xmm0);      // 0x561ab14  movaps xmm0,[rbp+0x30B0] / [rbp+0x2DE0]
    st8(rbp + 0x2DF0, 1);                                            // 0x561ab22  mov byte ptr [rbp+0x2DF0],1
loc_561ab29:
    rax = rbp + 0x3108;                                              // 0x561ab29  lea rax,[rbp+0x3108]
    xmm0 = v4_load(rax - 0x44);                                      // 0x561ab30  movups xmm0,[rax-0x44]
    xmm1 = v4_load(rax - 0x34);                                      // 0x561ab34  movups xmm1,[rax-0x34]
    xmm2 = v4_load(rax - 0x24);                                      // 0x561ab38  movups xmm2,[rax-0x24]
    xmm3 = v4_load(rax - 0x16);                                      // 0x561ab3c  movups xmm3,[rax-0x16]
    v4_store(rdx + 0x212, xmm3);                                     // 0x561ab40  movups [rdx+0x212],xmm3
    v4_store(rdx + 0x204, xmm2);                                     // 0x561ab47  movups [rdx+0x204],xmm2
    v4_store(rdx + 0x1F4, xmm1);                                     // 0x561ab4e  movups [rdx+0x1F4],xmm1
    v4_store(rdx + 0x1E4, xmm0);                                     // 0x561ab55  movups [rdx+0x1E4],xmm0
    st8(rbp + 0x2E34, 1);                                            // 0x561ab5c  mov byte ptr [rbp+0x2E34],1
loc_561ab63:
    // 0x561ab63..0x561abe6
    st64(rbp + 0x2E60, 0);                                           // 0x561ab63  mov qword ptr [rbp+0x2E60],0
    rax = rbp + 0x3110;                                              // 0x561ab6e  lea rax,[rbp+0x3110]
    xmm0 = v4_load(rax);                                             // 0x561ab75  movupd xmm0,[rax]
    xmm1 = v4_load(rax + 0x10);                                      // 0x561ab79  movups xmm1,[rax+0x10]
    v4_store(rdx + 0x240, xmm1);                                     // 0x561ab7d  movups [rdx+0x240],xmm1
    v4_store(rdx + 0x230, xmm0);                                     // 0x561ab84  movupd [rdx+0x230],xmm0
    st64(rbp + 0x3120, 0);                                           // 0x561ab8c  mov qword ptr [rbp+0x3120],0
    st64(rbp + 0x3128, 0xF);                                         // 0x561ab97  mov qword ptr [rbp+0x3128],0xF
    st8(rbp + 0x3110, 0);                                            // 0x561aba2  mov byte ptr [rbp+0x3110],0
    rax = ld64(rbp + 0x3108);                                        // 0x561aba9  mov rax,[rbp+0x3108]
    st64(rbp + 0x2E38, rax);                                         // 0x561abb0  mov [rbp+0x2E38],rax
    rax = imageBase() + 0xF25B9A0;                                   // 0x561abb7  lea rax,[0xF25B9A0]
    st64(rbp + 0x2E68, rax);                                         // 0x561abbe  mov [rbp+0x2E68],rax
    rax = rbp + 0x2E68;                                              // 0x561abc5  lea rax,[rbp+0x2E68]
    st64(rbp + 0x2EA0, rax);                                         // 0x561abcc  mov [rbp+0x2EA0],rax
    rcx = rbp + 0x31C0;                                              // 0x561abd3  lea rcx,[rbp+0x31C0]
    rdx = rbp + 0x2EC0;                                              // 0x561abda  lea rdx,[rbp+0x2EC0]
    boundary::sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x561abe1  call 0x76A8A0
    // 0x561abe7..0x561ac44
    rax = ld64(rbp + 0x31C0);                                        // 0x561abe7  mov rax,[rbp+0x31C0]
    rdx = ld64(rbp + 0x31C8);                                        // 0x561abee  mov rdx,[rbp+0x31C8]
    rcx = ld64(rbp + 0x31E0);                                        // 0x561abf5  mov rcx,[rbp+0x31E0]
    st64(rbp + 0x31E0, 0xF);                                         // 0x561abfc  mov qword ptr [rbp+0x31E0],0xF
    st8(rbp + 0x31C8, 0);                                            // 0x561ac07  mov byte ptr [rbp+0x31C8],0
    st64(rbp + 0x31A8, 0);                                           // 0x561ac0e  mov qword ptr [rbp+0x31A8],0
    st64(rbp + 0x3188, rdx);                                         // 0x561ac19  mov [rbp+0x3188],rdx
    st64(rbp + 0x3180, rax);                                         // 0x561ac20  mov [rbp+0x3180],rax
    st64(rbp + 0x3198, 0);                                           // 0x561ac27  mov qword ptr [rbp+0x3198],0
    st64(rbp + 0x31A0, 0xF);                                         // 0x561ac32  mov qword ptr [rbp+0x31A0],0xF
    st8(rbp + 0x3188, 0);                                            // 0x561ac3d  mov byte ptr [rbp+0x3188],0

    // 0x561ac44..0x561ad69: stage record from rbp frame into [rbp+0x24E8]
    xmm0 = v4_load(rbp + 0x1E20);                                    // 0x561ac44  movups xmm0,[rbp+0x1E20]
    xmm1 = v4_load(rbp + 0x1E30);                                    // 0x561ac4b  movups xmm1,[rbp+0x1E30]
    xmm2 = v4_load(rbp + 0x1E40);                                    // 0x561ac52  movups xmm2,[rbp+0x1E40]
    r9 = rbp + 0x24E8;                                               // 0x561ac59  lea r9,[rbp+0x24E8]
    v4_store(r9 - 0x58, xmm2);                                       // 0x561ac60  movups [r9-0x58],xmm2
    v4_store(r9 - 0x68, xmm1);                                       // 0x561ac65  movups [r9-0x68],xmm1
    v4_store(r9 - 0x78, xmm0);                                       // 0x561ac6a  movups [r9-0x78],xmm0
    r8 = ld64(rbp + 0x2610);                                         // 0x561ac6f  mov r8,[rbp+0x2610]
    st64(r9 - 0x28, r8);                                             // 0x561ac76  mov [r9-0x28],r8
    xmm0 = v4_load(rbp + 0x25F0);                                    // 0x561ac7a  movaps xmm0,[rbp+0x25F0]
    xmm1 = v4_load(rbp + 0x2600);                                    // 0x561ac81  movaps xmm1,[rbp+0x2600]
    v4_store(r9 - 0x38, xmm1);                                       // 0x561ac88  movups [r9-0x38],xmm1
    v4_store(r9 - 0x48, xmm0);                                       // 0x561ac8d  movups [r9-0x48],xmm0
    st8(rbp + 0x24C8, 1);                                            // 0x561ac92  mov byte ptr [rbp+0x24C8],1
    xmm0 = v4_load(rbp + 0x2290);                                    // 0x561ac99  movups xmm0,[rbp+0x2290]
    xmm1 = v4_load(rbp + 0x22A0);                                    // 0x561aca0  movups xmm1,[rbp+0x22A0]
    xmm2 = v4_load(rbp + 0x22B0);                                    // 0x561aca7  movups xmm2,[rbp+0x22B0]
    v4_store(r9 + 8, xmm2);                                          // 0x561acae  movups [r9+8],xmm2
    v4_store(r9 - 8, xmm1);                                          // 0x561acb3  movups [r9-8],xmm1
    v4_store(r9 - 0x18, xmm0);                                       // 0x561acb8  movups [r9-0x18],xmm0
    xmm0 = v4_load(rbp + 0x20D0);                                    // 0x561acbd  movaps xmm0,[rbp+0x20D0]
    xmm1 = v4_load(rbp + 0x20E0);                                    // 0x561acc4  movaps xmm1,[rbp+0x20E0]
    xmm2 = v4_load(rbp + 0x20F0);                                    // 0x561accb  movaps xmm2,[rbp+0x20F0]
    v4_store(r9 + 0x38, xmm2);                                       // 0x561acd2  movups [r9+0x38],xmm2
    v4_store(r9 + 0x28, xmm1);                                       // 0x561acd7  movups [r9+0x28],xmm1
    v4_store(r9 + 0x18, xmm0);                                       // 0x561acdc  movups [r9+0x18],xmm0
    xmm0 = v4_load(rbp + 0x2080);                                    // 0x561ace1  movups xmm0,[rbp+0x2080]
    xmm1 = v4_load(rbp + 0x2090);                                    // 0x561ace8  movups xmm1,[rbp+0x2090]
    xmm2 = v4_load(rbp + 0x20A0);                                    // 0x561acef  movups xmm2,[rbp+0x20A0]
    v4_store(r9 + 0x68, xmm2);                                       // 0x561acf6  movups [r9+0x68],xmm2
    v4_store(r9 + 0x58, xmm1);                                       // 0x561acfb  movups [r9+0x58],xmm1
    v4_store(r9 + 0x48, xmm0);                                       // 0x561ad00  movups [r9+0x48],xmm0
    r10 = rbp + 0x1F28;                                              // 0x561ad05  lea r10,[rbp+0x1F28]
    r8 = ld64(r10 + 0x10);                                           // 0x561ad0c  mov r8,[r10+0x10]
    st64(r9 + 0x88, r8);                                             // 0x561ad10  mov [r9+0x88],r8
    xmm0 = v4_load(r10);                                             // 0x561ad17  movups xmm0,[r10]
    v4_store(r9 + 0x78, xmm0);                                       // 0x561ad1b  movups [r9+0x78],xmm0
    r8 = ld64(rbp + 0x1F20);                                         // 0x561ad20  mov r8,[rbp+0x1F20]
    st64(r9 + 0xA0, r8);                                             // 0x561ad27  mov [r9+0xA0],r8
    xmm0 = v4_load(rbp + 0x1F10);                                    // 0x561ad2e  movups xmm0,[rbp+0x1F10]
    v4_store(r9 + 0x90, xmm0);                                       // 0x561ad35  movups [r9+0x90],xmm0
    xmm0 = v4_load(rbp + 0x2770);                                    // 0x561ad3d  movups xmm0,[rbp+0x2770]
    v4_store(r9 + 0xA8, xmm0);                                       // 0x561ad44  movups [r9+0xA8],xmm0
    r8 = ld64(rbp + 0x2630);                                         // 0x561ad4c  mov r8,[rbp+0x2630]
    st64(r9 + 0xC8, r8);                                             // 0x561ad53  mov [r9+0xC8],r8
    xmm0 = v4_load(rbp + 0x2620);                                    // 0x561ad5a  movups xmm0,[rbp+0x2620]
    v4_store(r9 + 0xB8, xmm0);                                       // 0x561ad61  movups [r9+0xB8],xmm0
    // 0x561ad69..0x561ae91
    st64(rbp + 0x2468, 0);                                           // 0x561ad69  mov qword ptr [rbp+0x2468],0
    st64(rbp + 0x2448, rdx);                                         // 0x561ad74  mov [rbp+0x2448],rdx
    xmm0 = v4_load(rbp + 0x31D0);                                    // 0x561ad7b  movups xmm0,[rbp+0x31D0]
    rdx = ld64(rbp + 0x31D0);                                        // 0x561ad82  mov rdx,[rbp+0x31D0]
    st64(rbp + 0x31D8, 0);                                           // 0x561ad89  mov qword ptr [rbp+0x31D8],0
    st64(rbp + 0x3190, rdx);                                         // 0x561ad94  mov [rbp+0x3190],rdx
    v4_store(rbp + 0x2450, xmm0);                                    // 0x561ad9b  movups [rbp+0x2450],xmm0
    st64(rbp + 0x2460, rcx);                                         // 0x561ada2  mov [rbp+0x2460],rcx
    st64(rbp + 0x2440, rax);                                         // 0x561ada9  mov [rbp+0x2440],rax
    xmm0 = v4_load(rbp + 0x2C00);                                    // 0x561adb0  movaps xmm0,[rbp+0x2C00]
    xmm1 = v4_load(rbp + 0x2C10);                                    // 0x561adb7  movaps xmm1,[rbp+0x2C10]
    v4_store(rbp + 0x27A0, xmm0);                                    // 0x561adbe  movaps [rbp+0x27A0],xmm0
    v4_store(rbp + 0x27B0, xmm1);                                    // 0x561adc5  movaps [rbp+0x27B0],xmm1
    st64(rbp + 0x2C10, 0);                                           // 0x561adcc  mov qword ptr [rbp+0x2C10],0
    st64(rbp + 0x2C18, 0xF);                                         // 0x561add7  mov qword ptr [rbp+0x2C18],0xF
    st8(rbp + 0x2C00, 0);                                            // 0x561ade2  mov byte ptr [rbp+0x2C00],0
    xmm0 = v4_load(rbp + 0x2C20);                                    // 0x561ade9  movaps xmm0,[rbp+0x2C20]
    v4_store(rbp + 0x27C0, xmm0);                                    // 0x561adf0  movaps [rbp+0x27C0],xmm0
    rax = ld64(rbp + 0x2C30);                                        // 0x561adf7  mov rax,[rbp+0x2C30]
    st64(rbp + 0x27D0, rax);                                         // 0x561adfe  mov [rbp+0x27D0],rax
    rax = rbp + 0x2C28;                                              // 0x561ae05  lea rax,[rbp+0x2C28]
    v4_store(rax, V4());                                             // 0x561ae0c  movdqu [rax],xmm15
    rax = rbp + 0x2888;                                              // 0x561ae11  lea rax,[rbp+0x2888]
    v4_store(rax - 0xB0, V4());                                      // 0x561ae18  movdqu [rax-0xB0],xmm15
    st64(rax - 0xA0, 0);                                             // 0x561ae21  mov qword ptr [rax-0xA0],0
    rax = ld8(rbp + 0x2C50);                                         // 0x561ae2c  movzx eax,byte ptr [rbp+0x2C50]
    rcx = ld8(rbp + 0x2C80);                                         // 0x561ae33  movzx ecx,byte ptr [rbp+0x2C80]
    st8(rbp + 0x27F0, static_cast<uint8_t>(rax));                    // 0x561ae3a  mov [rbp+0x27F0],al
    st8(rbp + 0x2820, 0);                                            // 0x561ae40  mov byte ptr [rbp+0x2820],0
    if (static_cast<uint8_t>(rcx) != 1) goto loc_561ae91;            // 0x561ae47  cmp cl,1 ; 0x561ae4a jne short 0x561AE91
    rax = ld64(rbp + 0x2C78);                                        // 0x561ae4c  mov rax,[rbp+0x2C78]
    st64(rbp + 0x2C78, 0);                                           // 0x561ae53  mov qword ptr [rbp+0x2C78],0
    xmm0 = v4_load(rbp + 0x2C58);                                    // 0x561ae5e  movups xmm0,[rbp+0x2C58]
    xmm1 = v4_load(rbp + 0x2C68);                                    // 0x561ae65  movups xmm1,[rbp+0x2C68]
    v4_store(rbp + 0x27F8, xmm0);                                    // 0x561ae6c  movups [rbp+0x27F8],xmm0
    v4_store(rbp + 0x2C68, V4());                                    // 0x561ae73  movdqu [rbp+0x2C68],xmm15
    v4_store(rbp + 0x2808, xmm1);                                    // 0x561ae7c  movups [rbp+0x2808],xmm1
    st64(rbp + 0x2818, rax);                                         // 0x561ae83  mov [rbp+0x2818],rax
    st8(rbp + 0x2820, 1);                                            // 0x561ae8a  mov byte ptr [rbp+0x2820],1
loc_561ae91:
    // 0x561ae91..0x561b04a
    rdx = rbp + 0x2C10;                                              // 0x561ae91  lea rdx,[rbp+0x2C10]
    xmm0 = v4_load(rdx + 0x78);                                      // 0x561ae98  movups xmm0,[rdx+0x78]
    rcx = rbp + 0x2888;                                              // 0x561ae9c  lea rcx,[rbp+0x2888]
    v4_store(rcx - 0x60, xmm0);                                      // 0x561aea3  movups [rcx-0x60],xmm0
    xmm0 = v4_load(rbp + 0x2C98);                                    // 0x561aea7  movups xmm0,[rbp+0x2C98]
    xmm1 = v4_load(rbp + 0x2CA8);                                    // 0x561aeae  movups xmm1,[rbp+0x2CA8]
    xmm2 = v4_load(rbp + 0x2CB8);                                    // 0x561aeb5  movups xmm2,[rbp+0x2CB8]
    xmm3 = v4_load(rbp + 0x2CC8);                                    // 0x561aebc  movups xmm3,[rbp+0x2CC8]
    v4_store(rbp + 0x2838, xmm0);                                    // 0x561aec3  movups [rbp+0x2838],xmm0
    v4_store(rbp + 0x2848, xmm1);                                    // 0x561aeca  movups [rbp+0x2848],xmm1
    v4_store(rbp + 0x2858, xmm2);                                    // 0x561aed1  movups [rbp+0x2858],xmm2
    v4_store(rbp + 0x2868, xmm3);                                    // 0x561aed8  movups [rbp+0x2868],xmm3
    xmm0 = v4_load(rbp + 0x2CD8);                                    // 0x561aedf  movups xmm0,[rbp+0x2CD8]
    v4_store(rbp + 0x2878, xmm0);                                    // 0x561aee6  movups [rbp+0x2878],xmm0
    xmm0 = v4_load(rbp + 0x2CE8);                                    // 0x561aeed  movups xmm0,[rbp+0x2CE8]
    v4_store(rbp + 0x2888, xmm0);                                    // 0x561aef4  movups [rbp+0x2888],xmm0
    xmm0 = v4_load(rbp + 0x2CF8);                                    // 0x561aefb  movups xmm0,[rbp+0x2CF8]
    v4_store(rbp + 0x2898, xmm0);                                    // 0x561af02  movups [rbp+0x2898],xmm0
    xmm0 = v4_load(rbp + 0x2D08);                                    // 0x561af09  movups xmm0,[rbp+0x2D08]
    v4_store(rbp + 0x28A8, xmm0);                                    // 0x561af10  movups [rbp+0x28A8],xmm0
    rax = ld32(rdx + 0x118);                                         // 0x561af17  mov eax,[rdx+0x118]
    st32(rcx + 0x40, static_cast<uint32_t>(rax));                    // 0x561af1d  mov [rcx+0x40],eax
    xmm0 = v4_load(rdx + 0x108);                                     // 0x561af20  movups xmm0,[rdx+0x108]
    v4_store(rcx + 0x30, xmm0);                                      // 0x561af27  movups [rcx+0x30],xmm0
    xmm0 = v4_load(rbp + 0x2D2C);                                    // 0x561af2b  movups xmm0,[rbp+0x2D2C]
    xmm1 = v4_load(rbp + 0x2D3C);                                    // 0x561af32  movups xmm1,[rbp+0x2D3C]
    v4_store(rbp + 0x28CC, xmm0);                                    // 0x561af39  movups [rbp+0x28CC],xmm0
    v4_store(rbp + 0x28DC, xmm1);                                    // 0x561af40  movups [rbp+0x28DC],xmm1
    xmm0 = v4_load(rbp + 0x2D4C);                                    // 0x561af47  movups xmm0,[rbp+0x2D4C]
    v4_store(rbp + 0x28EC, xmm0);                                    // 0x561af4e  movups [rbp+0x28EC],xmm0
    xmm0 = v4_load(rbp + 0x2D5C);                                    // 0x561af55  movups xmm0,[rbp+0x2D5C]
    v4_store(rbp + 0x28FC, xmm0);                                    // 0x561af5c  movups [rbp+0x28FC],xmm0
    xmm0 = v4_load(rbp + 0x2D6C);                                    // 0x561af63  movups xmm0,[rbp+0x2D6C]
    v4_store(rbp + 0x290C, xmm0);                                    // 0x561af6a  movups [rbp+0x290C],xmm0
    xmm0 = v4_load(rbp + 0x2D7C);                                    // 0x561af71  movups xmm0,[rbp+0x2D7C]
    v4_store(rbp + 0x291C, xmm0);                                    // 0x561af78  movups [rbp+0x291C],xmm0
    xmm0 = v4_load(rbp + 0x2D8C);                                    // 0x561af7f  movups xmm0,[rbp+0x2D8C]
    v4_store(rbp + 0x292C, xmm0);                                    // 0x561af86  movups [rbp+0x292C],xmm0
    xmm0 = v4_load(rbp + 0x2D9C);                                    // 0x561af8d  movups xmm0,[rbp+0x2D9C]
    v4_store(rbp + 0x293C, xmm0);                                    // 0x561af94  movups [rbp+0x293C],xmm0
    xmm0 = v4_load(rdx + 0x19C);                                     // 0x561af9b  movups xmm0,[rdx+0x19C]
    v4_store(rcx + 0xC4, xmm0);                                      // 0x561afa2  movups [rcx+0xC4],xmm0
    st8(rbp + 0x29D4, 0);                                            // 0x561afa9  mov byte ptr [rbp+0x29D4],0
    if (ld8(rbp + 0x2E34) != 1) goto loc_561b04a;                    // 0x561afb0  cmp byte ptr [rbp+0x2E34],1 ; 0x561afb7 jne 0x561B04A
    xmm0 = v4_load(rdx + 0x1AC);                                     // 0x561afbd  movups xmm0,[rdx+0x1AC]
    xmm1 = v4_load(rdx + 0x1BC);                                     // 0x561afc4  movups xmm1,[rdx+0x1BC]
    v4_store(rcx + 0xE4, xmm1);                                      // 0x561afcb  movups [rcx+0xE4],xmm1
    v4_store(rcx + 0xD4, xmm0);                                      // 0x561afd2  movups [rcx+0xD4],xmm0
    st8(rbp + 0x2990, 0);                                            // 0x561afd9  mov byte ptr [rbp+0x2990],0
    if (ld8(rbp + 0x2DF0) != 1) goto loc_561b00b;                    // 0x561afe0  cmp byte ptr [rbp+0x2DF0],1 ; 0x561afe7 jne short 0x561B00B
    rax = ld8(rbp + 0x2DDC);                                         // 0x561afe9  movzx eax,byte ptr [rbp+0x2DDC]
    st8(rbp + 0x297C, static_cast<uint8_t>(rax));                    // 0x561aff0  mov [rbp+0x297C],al
    xmm0 = v4_load(rbp + 0x2DE0);                                    // 0x561aff6  movaps xmm0,[rbp+0x2DE0]
    v4_store(rbp + 0x2980, xmm0);                                    // 0x561affd  movaps [rbp+0x2980],xmm0
    st8(rbp + 0x2990, 1);                                            // 0x561b004  mov byte ptr [rbp+0x2990],1
loc_561b00b:
    xmm0 = v4_load(rdx + 0x1E4);                                     // 0x561b00b  movups xmm0,[rdx+0x1E4]
    xmm1 = v4_load(rdx + 0x1F4);                                     // 0x561b012  movups xmm1,[rdx+0x1F4]
    xmm2 = v4_load(rdx + 0x204);                                     // 0x561b019  movups xmm2,[rdx+0x204]
    xmm3 = v4_load(rdx + 0x212);                                     // 0x561b020  movups xmm3,[rdx+0x212]
    v4_store(rcx + 0x13A, xmm3);                                     // 0x561b027  movups [rcx+0x13A],xmm3
    v4_store(rcx + 0x12C, xmm2);                                     // 0x561b02e  movups [rcx+0x12C],xmm2
    v4_store(rcx + 0x11C, xmm1);                                     // 0x561b035  movups [rcx+0x11C],xmm1
    v4_store(rcx + 0x10C, xmm0);                                     // 0x561b03c  movups [rcx+0x10C],xmm0
    st8(rbp + 0x29D4, 1);                                            // 0x561b043  mov byte ptr [rbp+0x29D4],1
loc_561b04a:
    // 0x561b04a..0x561b11c
    st64(rbp + 0x2A00, 0);                                           // 0x561b04a  mov qword ptr [rbp+0x2A00],0
    xmm0 = v4_load(rdx + 0x230);                                     // 0x561b055  movups xmm0,[rdx+0x230]
    xmm1 = v4_load(rdx + 0x240);                                     // 0x561b05c  movups xmm1,[rdx+0x240]
    v4_store(rcx + 0x168, xmm1);                                     // 0x561b063  movups [rcx+0x168],xmm1
    v4_store(rcx + 0x158, xmm0);                                     // 0x561b06a  movups [rcx+0x158],xmm0
    st64(rbp + 0x2E50, 0);                                           // 0x561b071  mov qword ptr [rbp+0x2E50],0
    st64(rbp + 0x2E58, 0xF);                                         // 0x561b07c  mov qword ptr [rbp+0x2E58],0xF
    st8(rbp + 0x2E40, 0);                                            // 0x561b087  mov byte ptr [rbp+0x2E40],0
    rax = ld64(rbp + 0x2E38);                                        // 0x561b08e  mov rax,[rbp+0x2E38]
    rcx = ld64(rbp + 0x2EA0);                                        // 0x561b095  mov rcx,[rbp+0x2EA0]
    st64(rbp + 0x29D8, rax);                                         // 0x561b09c  mov [rbp+0x29D8],rax
    st64(rbp + 0x2A40, 0);                                           // 0x561b0a3  mov qword ptr [rbp+0x2A40],0
    if (rcx == 0) goto loc_561b11c;                                  // 0x561b0ae  test rcx,rcx ; 0x561b0b1 je short 0x561B11C
    rax = rbp + 0x2E68;                                              // 0x561b0b3  lea rax,[rbp+0x2E68]
    if (rcx == rax) goto loc_561b0d0;                                // 0x561b0ba  cmp rcx,rax ; 0x561b0bd je short 0x561B0D0
    st64(rbp + 0x2A40, rcx);                                         // 0x561b0bf  mov [rbp+0x2A40],rcx
    goto loc_561b111;                                                // 0x561b0c6  jmp short 0x561B111
loc_561b0d0:
    rax = ld64(rcx);                                                 // 0x561b0d0  mov rax,[rcx]
    rax = ld64(rax + 8);                                             // 0x561b0d3  mov rax,[rax+8]
    rdx = rbp + 0x2A08;                                              // 0x561b0d7  lea rdx,[rbp+0x2A08]
    rax = call_indirect(rax, rcx, rdx);                              // 0x561b0de  call qword ptr [0xF99FFA0]
    st64(rbp + 0x2A40, rax);                                         // 0x561b0e4  mov [rbp+0x2A40],rax
    rcx = ld64(rbp + 0x2EA0);                                        // 0x561b0eb  mov rcx,[rbp+0x2EA0]
    if (rcx == 0) goto loc_561b11c;                                  // 0x561b0f2  test rcx,rcx ; 0x561b0f5 je short 0x561B11C
    rax = rbp + 0x2E68;                                              // 0x561b0f7  lea rax,[rbp+0x2E68]
    rdx = (rdx & ~0xFFull) | static_cast<uint8_t>(rcx != rax);       // 0x561b0fe  cmp rcx,rax ; 0x561b101 setne dl
    rax = ld64(rcx);                                                 // 0x561b104  mov rax,[rcx]
    rax = ld64(rax + 0x20);                                          // 0x561b107  mov rax,[rax+0x20]
    rax = call_indirect(rax, rcx, rdx);                              // 0x561b10b  call qword ptr [0xF99FFA0]
loc_561b111:
    st64(rbp + 0x2EA0, 0);                                           // 0x561b111  mov qword ptr [rbp+0x2EA0],0
loc_561b11c:
    // 0x561b11c..0x561b287
    st64(rbp + 0x2A70, 0);                                           // 0x561b11c  mov qword ptr [rbp+0x2A70],0
    rdx = rbp + 0x24E8;                                              // 0x561b127  lea rdx,[rbp+0x24E8]
    xmm0 = v4_load(rdx - 0xA0);                                      // 0x561b12e  movups xmm0,[rdx-0xA0]
    xmm1 = v4_load(rdx - 0x90);                                      // 0x561b135  movups xmm1,[rdx-0x90]
    rax = rbp + 0x2A50;                                              // 0x561b13c  lea rax,[rbp+0x2A50]
    v4_store(rax + 0x10, xmm1);                                      // 0x561b143  movups [rax+0x10],xmm1
    v4_store(rax, xmm0);                                             // 0x561b147  movups [rax],xmm0
    st64(rbp + 0x2458, 0);                                           // 0x561b14a  mov qword ptr [rbp+0x2458],0
    st64(rbp + 0x2460, 0xF);                                         // 0x561b155  mov qword ptr [rbp+0x2460],0xF
    st8(rbp + 0x2448, 0);                                            // 0x561b160  mov byte ptr [rbp+0x2448],0
    rax = ld64(rbp + 0x2440);                                        // 0x561b167  mov rax,[rbp+0x2440]
    st64(rbp + 0x2A48, rax);                                         // 0x561b16e  mov [rbp+0x2A48],rax
    xmm0 = v4_load(rdx - 0x78);                                      // 0x561b175  movups xmm0,[rdx-0x78]
    xmm1 = v4_load(rdx - 0x68);                                      // 0x561b179  movups xmm1,[rdx-0x68]
    xmm2 = v4_load(rdx - 0x58);                                      // 0x561b17d  movups xmm2,[rdx-0x58]
    rax = rbp + 0x2A78;                                              // 0x561b181  lea rax,[rbp+0x2A78]
    v4_store(rax + 0x20, xmm2);                                      // 0x561b188  movups [rax+0x20],xmm2
    v4_store(rax + 0x10, xmm1);                                      // 0x561b18c  movups [rax+0x10],xmm1
    v4_store(rax, xmm0);                                             // 0x561b190  movups [rax],xmm0
    xmm0 = v4_load(rdx - 0x48);                                      // 0x561b193  movups xmm0,[rdx-0x48]
    xmm1 = v4_load(rdx - 0x38);                                      // 0x561b197  movups xmm1,[rdx-0x38]
    xmm2 = v4_load(rdx - 0x28);                                      // 0x561b19b  movups xmm2,[rdx-0x28]
    rax = rbp + 0x2AA8;                                              // 0x561b19f  lea rax,[rbp+0x2AA8]
    v4_store(rax + 0x20, xmm2);                                      // 0x561b1a6  movups [rax+0x20],xmm2
    v4_store(rax + 0x10, xmm1);                                      // 0x561b1aa  movups [rax+0x10],xmm1
    v4_store(rax, xmm0);                                             // 0x561b1ae  movups [rax],xmm0
    xmm0 = v4_load(rdx - 0x18);                                      // 0x561b1b1  movups xmm0,[rdx-0x18]
    xmm1 = v4_load(rdx - 8);                                         // 0x561b1b5  movups xmm1,[rdx-8]
    xmm2 = v4_load(rdx + 8);                                         // 0x561b1b9  movups xmm2,[rdx+8]
    rax = rbp + 0x2AD8;                                              // 0x561b1bd  lea rax,[rbp+0x2AD8]
    v4_store(rax + 0x20, xmm2);                                      // 0x561b1c4  movups [rax+0x20],xmm2
    v4_store(rax + 0x10, xmm1);                                      // 0x561b1c8  movups [rax+0x10],xmm1
    v4_store(rax, xmm0);                                             // 0x561b1cc  movups [rax],xmm0
    xmm0 = v4_load(rdx + 0x18);                                      // 0x561b1cf  movups xmm0,[rdx+0x18]
    xmm1 = v4_load(rdx + 0x28);                                      // 0x561b1d3  movups xmm1,[rdx+0x28]
    xmm2 = v4_load(rdx + 0x38);                                      // 0x561b1d7  movups xmm2,[rdx+0x38]
    rax = rbp + 0x2B08;                                              // 0x561b1db  lea rax,[rbp+0x2B08]
    v4_store(rax + 0x20, xmm2);                                      // 0x561b1e2  movups [rax+0x20],xmm2
    v4_store(rax + 0x10, xmm1);                                      // 0x561b1e6  movups [rax+0x10],xmm1
    v4_store(rax, xmm0);                                             // 0x561b1ea  movups [rax],xmm0
    xmm0 = v4_load(rdx + 0x48);                                      // 0x561b1ed  movups xmm0,[rdx+0x48]
    xmm1 = v4_load(rdx + 0x58);                                      // 0x561b1f1  movups xmm1,[rdx+0x58]
    xmm2 = v4_load(rdx + 0x68);                                      // 0x561b1f5  movups xmm2,[rdx+0x68]
    rcx = rbp + 0x2888;                                              // 0x561b1f9  lea rcx,[rbp+0x2888]
    v4_store(rcx + 0x2D0, xmm2);                                     // 0x561b200  movups [rcx+0x2D0],xmm2
    v4_store(rcx + 0x2C0, xmm1);                                     // 0x561b207  movups [rcx+0x2C0],xmm1
    v4_store(rcx + 0x2B0, xmm0);                                     // 0x561b20e  movups [rcx+0x2B0],xmm0
    rax = ld64(rdx + 0x88);                                          // 0x561b215  mov rax,[rdx+0x88]
    st64(rcx + 0x2F0, rax);                                          // 0x561b21c  mov [rcx+0x2F0],rax
    xmm0 = v4_load(rdx + 0x78);                                      // 0x561b223  movups xmm0,[rdx+0x78]
    v4_store(rcx + 0x2E0, xmm0);                                     // 0x561b227  movups [rcx+0x2E0],xmm0
    rax = ld64(rdx + 0xA0);                                          // 0x561b22e  mov rax,[rdx+0xA0]
    st64(rcx + 0x308, rax);                                          // 0x561b235  mov [rcx+0x308],rax
    xmm0 = v4_load(rdx + 0x90);                                      // 0x561b23c  movups xmm0,[rdx+0x90]
    v4_store(rcx + 0x2F8, xmm0);                                     // 0x561b243  movups [rcx+0x2F8],xmm0
    xmm0 = v4_load(rdx + 0xA8);                                      // 0x561b24a  movups xmm0,[rdx+0xA8]
    v4_store(rcx + 0x310, xmm0);                                     // 0x561b251  movups [rcx+0x310],xmm0
    rax = ld64(rdx + 0xC8);                                          // 0x561b258  mov rax,[rdx+0xC8]
    st64(rcx + 0x330, rax);                                          // 0x561b25f  mov [rcx+0x330],rax
    xmm0 = v4_load(rdx + 0xB8);                                      // 0x561b266  movupd xmm0,[rdx+0xB8]
    v4_store(rcx + 0x320, xmm0);                                     // 0x561b26e  movupd [rcx+0x320],xmm0
    rcx = ld64(rbp + 0x3260);                                        // 0x561b276  mov rcx,[rbp+0x3260]
    rdx = rbp + 0x27A0;                                              // 0x561b27d  lea rdx,[rbp+0x27A0]
    r8 = 0;                                                          // 0x561b284  xor r8d,r8d
    sub_5694a50((void*)rcx, (void*)rdx, 0);                          // 0x561b287  call 0x5694A50
    // 0x561b28c  nop
    // 0x561b287..0x561b320
    rax = ld64(rbp + 0x2A68);                                        // 0x561b28d  mov rax,[rbp+0x2A68]
    if (rax < 0x10) goto loc_561b2d2;                                // 0x561b294  cmp rax,0x10 ; 0x561b298 jb short 0x561B2D2
    rcx = ld64(rbp + 0x2A50);                                        // 0x561b29a  mov rcx,[rbp+0x2A50]
    rdx = rax + 1;                                                   // 0x561b2a1  lea rdx,[rax+1]
    if (rdx < 0x1000) goto loc_561b2cd;                              // 0x561b2a5  cmp rdx,0x1000 ; 0x561b2ac jb short 0x561B2CD
    r8 = ld64(rcx - 8);                                              // 0x561b2ae  mov r8,[rcx-8]
    rcx -= 8;                                                        // 0x561b2b2  add rcx,0xFFFFFFFFFFFFFFF8
    rcx -= r8;                                                       // 0x561b2b6  sub rcx,r8
    if (rcx >= 0x20) goto L_0x563E938;                               // 0x561b2b9  cmp rcx,0x20 ; 0x561b2bd jae 0x563E938
    rax += 0x28;                                                     // 0x561b2c3  add rax,0x28
    rdx = rax;                                                       // 0x561b2c7  mov rdx,rax
    rcx = r8;                                                        // 0x561b2ca  mov rcx,r8
loc_561b2cd:
    sub_e935700((void*)rcx, (void*)rdx);                             // 0x561b2cd  call 0xE935700
loc_561b2d2:
    st64(rbp + 0x2A60, 0);                                           // 0x561b2d2  mov qword ptr [rbp+0x2A60],0
    st64(rbp + 0x2A68, 0xF);                                         // 0x561b2dd  mov qword ptr [rbp+0x2A68],0xF
    st8(rbp + 0x2A50, 0);                                            // 0x561b2e8  mov byte ptr [rbp+0x2A50],0
    rcx = ld64(rbp + 0x2A40);                                        // 0x561b2ef  mov rcx,[rbp+0x2A40]
    if (rcx == 0) goto loc_561b320;                                  // 0x561b2f6  test rcx,rcx ; 0x561b2f9 je short 0x561B320
    rax = rbp + 0x2A08;                                              // 0x561b2fb  lea rax,[rbp+0x2A08]
    rdx = (rdx & ~0xFFull) | static_cast<uint8_t>(rcx != rax);       // 0x561b302  cmp rcx,rax ; 0x561b305 setne dl
    rax = ld64(rcx);                                                 // 0x561b308  mov rax,[rcx]
    rax = ld64(rax + 0x20);                                          // 0x561b30b  mov rax,[rax+0x20]
    rax = call_indirect(rax, rcx, rdx);                              // 0x561b30f  call qword ptr [0xF99FFA0]
    st64(rbp + 0x2A40, 0);                                           // 0x561b315  mov qword ptr [rbp+0x2A40],0
loc_561b320:
    // 0x561b320..0x561b3a9
    rax = ld64(rbp + 0x29F8);                                        // 0x561b320  mov rax,[rbp+0x29F8]
    if (rax < 0x10) goto loc_561b365;                                // 0x561b327  cmp rax,0x10 ; 0x561b32b jb short 0x561B365
    rcx = ld64(rbp + 0x29E0);                                        // 0x561b32d  mov rcx,[rbp+0x29E0]
    rdx = rax + 1;                                                   // 0x561b334  lea rdx,[rax+1]
    if (rdx < 0x1000) goto loc_561b360;                              // 0x561b338  cmp rdx,0x1000 ; 0x561b33f jb short 0x561B360
    r8 = ld64(rcx - 8);                                              // 0x561b341  mov r8,[rcx-8]
    rcx -= 8;                                                        // 0x561b345  add rcx,0xFFFFFFFFFFFFFFF8
    rcx -= r8;                                                       // 0x561b349  sub rcx,r8
    if (rcx >= 0x20) goto L_0x563E938;                               // 0x561b34c  cmp rcx,0x20 ; 0x561b350 jae 0x563E938
    rax += 0x28;                                                     // 0x561b356  add rax,0x28
    rdx = rax;                                                       // 0x561b35a  mov rdx,rax
    rcx = r8;                                                        // 0x561b35d  mov rcx,r8
loc_561b360:
    sub_e935700((void*)rcx, (void*)rdx);                             // 0x561b360  call 0xE935700
loc_561b365:
    st64(rbp + 0x29F0, 0);                                           // 0x561b365  mov qword ptr [rbp+0x29F0],0
    st64(rbp + 0x29F8, 0xF);                                         // 0x561b370  mov qword ptr [rbp+0x29F8],0xF
    st8(rbp + 0x29E0, 0);                                            // 0x561b37b  mov byte ptr [rbp+0x29E0],0
    if (ld8(rbp + 0x2820) != 1) goto loc_561b3a9;                    // 0x561b382  cmp byte ptr [rbp+0x2820],1 ; 0x561b389 jne short 0x561B3A9
    if (ld64(rbp + 0x2808) == 0) goto loc_561b3a9;                   // 0x561b38b  cmp qword ptr [rbp+0x2808],0 ; 0x561b393 je short 0x561B3A9
    rax = rbp + 0x2808;                                              // 0x561b395  lea rax,[rbp+0x2808]
    v4_store(rax, V4());                                             // 0x561b39c  movdqu [rax],xmm15
    st64(rax + 0x10, 0);                                             // 0x561b3a1  mov qword ptr [rax+0x10],0
loc_561b3a9:
    // 0x561b3a9..0x561b417
    rcx = rbp + 0x27C0;                                              // 0x561b3a9  lea rcx,[rbp+0x27C0]
    boundary::sub_655cea0((void*)rcx);                               // 0x561b3b0  call 0x655CEA0
    rax = ld64(rbp + 0x27B8);                                        // 0x561b3b5  mov rax,[rbp+0x27B8]
    if (rax < 0x10) goto loc_561b3fa;                                // 0x561b3bc  cmp rax,0x10 ; 0x561b3c0 jb short 0x561B3FA
    rcx = ld64(rbp + 0x27A0);                                        // 0x561b3c2  mov rcx,[rbp+0x27A0]
    rdx = rax + 1;                                                   // 0x561b3c9  lea rdx,[rax+1]
    if (rdx < 0x1000) goto loc_561b3f5;                              // 0x561b3cd  cmp rdx,0x1000 ; 0x561b3d4 jb short 0x561B3F5
    r8 = ld64(rcx - 8);                                              // 0x561b3d6  mov r8,[rcx-8]
    rcx -= 8;                                                        // 0x561b3da  add rcx,0xFFFFFFFFFFFFFFF8
    rcx -= r8;                                                       // 0x561b3de  sub rcx,r8
    if (rcx >= 0x20) goto L_0x563E938;                               // 0x561b3e1  cmp rcx,0x20 ; 0x561b3e5 jae 0x563E938
    rax += 0x28;                                                     // 0x561b3eb  add rax,0x28
    rdx = rax;                                                       // 0x561b3ef  mov rdx,rax
    rcx = r8;                                                        // 0x561b3f2  mov rcx,r8
loc_561b3f5:
    sub_e935700((void*)rcx, (void*)rdx);                             // 0x561b3f5  call 0xE935700
loc_561b3fa:
    st64(rbp + 0x27B0, 0);                                           // 0x561b3fa  mov qword ptr [rbp+0x27B0],0
    st64(rbp + 0x27B8, 0xF);                                         // 0x561b405  mov qword ptr [rbp+0x27B8],0xF
    st8(rbp + 0x27A0, 0);                                            // 0x561b410  mov byte ptr [rbp+0x27A0],0
    // 0x561b417..0x561b4a1
    rax = ld64(rbp + 0x31A0);                                        // 0x561b417  mov rax,[rbp+0x31A0]
    if (rax < 0x10) goto loc_561b45c;                                // 0x561b41e  cmp rax,0x10 ; 0x561b422 jb short 0x561B45C
    rcx = ld64(rbp + 0x3188);                                        // 0x561b424  mov rcx,[rbp+0x3188]
    rdx = rax + 1;                                                   // 0x561b42b  lea rdx,[rax+1]
    if (rdx < 0x1000) goto loc_561b457;                              // 0x561b42f  cmp rdx,0x1000 ; 0x561b436 jb short 0x561B457
    r8 = ld64(rcx - 8);                                              // 0x561b438  mov r8,[rcx-8]
    rcx -= 8;                                                        // 0x561b43c  add rcx,0xFFFFFFFFFFFFFFF8
    rcx -= r8;                                                       // 0x561b440  sub rcx,r8
    if (rcx >= 0x20) goto L_0x563E938;                               // 0x561b443  cmp rcx,0x20 ; 0x561b447 jae 0x563E938
    rax += 0x28;                                                     // 0x561b44d  add rax,0x28
    rdx = rax;                                                       // 0x561b451  mov rdx,rax
    rcx = r8;                                                        // 0x561b454  mov rcx,r8
loc_561b457:
    sub_e935700((void*)rcx, (void*)rdx);                             // 0x561b457  call 0xE935700
loc_561b45c:
    rax = ld64(rbp + 0x31E0);                                        // 0x561b45c  mov rax,[rbp+0x31E0]
    if (rax < 0x10) goto loc_561b4a1;                                // 0x561b463  cmp rax,0x10 ; 0x561b467 jb short 0x561B4A1
    rcx = ld64(rbp + 0x31C8);                                        // 0x561b469  mov rcx,[rbp+0x31C8]
    rdx = rax + 1;                                                   // 0x561b470  lea rdx,[rax+1]
    if (rdx < 0x1000) goto loc_561b49c;                              // 0x561b474  cmp rdx,0x1000 ; 0x561b47b jb short 0x561B49C
    r8 = ld64(rcx - 8);                                              // 0x561b47d  mov r8,[rcx-8]
    rcx -= 8;                                                        // 0x561b481  add rcx,0xFFFFFFFFFFFFFFF8
    rcx -= r8;                                                       // 0x561b485  sub rcx,r8
    if (rcx >= 0x20) goto L_0x563E938;                               // 0x561b488  cmp rcx,0x20 ; 0x561b48c jae 0x563E938
    rax += 0x28;                                                     // 0x561b492  add rax,0x28
    rdx = rax;                                                       // 0x561b496  mov rdx,rax
    rcx = r8;                                                        // 0x561b499  mov rcx,r8
loc_561b49c:
    sub_e935700((void*)rcx, (void*)rdx);                             // 0x561b49c  call 0xE935700
loc_561b4a1:
    // 0x561b4a1..0x561b4d2
    rcx = ld64(rbp + 0x2EA0);                                        // 0x561b4a1  mov rcx,[rbp+0x2EA0]
    if (rcx == 0) goto loc_561b4d2;                                  // 0x561b4a8  test rcx,rcx ; 0x561b4ab je short 0x561B4D2
    rax = rbp + 0x2E68;                                              // 0x561b4ad  lea rax,[rbp+0x2E68]
    rdx = (rdx & ~0xFFull) | static_cast<uint8_t>(rcx != rax);       // 0x561b4b4  cmp rcx,rax ; 0x561b4b7 setne dl
    rax = ld64(rcx);                                                 // 0x561b4ba  mov rax,[rcx]
    rax = ld64(rax + 0x20);                                          // 0x561b4bd  mov rax,[rax+0x20]
    rax = call_indirect(rax, rcx, rdx);                              // 0x561b4c1  call qword ptr [0xF99FFA0]
    st64(rbp + 0x2EA0, 0);                                           // 0x561b4c7  mov qword ptr [rbp+0x2EA0],0
loc_561b4d2:
    // 0x561b4d2..0x561b55c
    rax = ld64(rbp + 0x2E58);                                        // 0x561b4d2  mov rax,[rbp+0x2E58]
    if (rax < 0x10) goto loc_561b517;                                // 0x561b4d9  cmp rax,0x10 ; 0x561b4dd jb short 0x561B517
    rcx = ld64(rbp + 0x2E40);                                        // 0x561b4df  mov rcx,[rbp+0x2E40]
    rdx = rax + 1;                                                   // 0x561b4e6  lea rdx,[rax+1]
    if (rdx < 0x1000) goto loc_561b512;                              // 0x561b4ea  cmp rdx,0x1000 ; 0x561b4f1 jb short 0x561B512
    r8 = ld64(rcx - 8);                                              // 0x561b4f3  mov r8,[rcx-8]
    rcx -= 8;                                                        // 0x561b4f7  add rcx,0xFFFFFFFFFFFFFFF8
    rcx -= r8;                                                       // 0x561b4fb  sub rcx,r8
    if (rcx >= 0x20) goto L_0x563E938;                               // 0x561b4fe  cmp rcx,0x20 ; 0x561b502 jae 0x563E938
    rax += 0x28;                                                     // 0x561b508  add rax,0x28
    rdx = rax;                                                       // 0x561b50c  mov rdx,rax
    rcx = r8;                                                        // 0x561b50f  mov rcx,r8
loc_561b512:
    sub_e935700((void*)rcx, (void*)rdx);                             // 0x561b512  call 0xE935700
loc_561b517:
    st64(rbp + 0x2E50, 0);                                           // 0x561b517  mov qword ptr [rbp+0x2E50],0
    st64(rbp + 0x2E58, 0xF);                                         // 0x561b522  mov qword ptr [rbp+0x2E58],0xF
    st8(rbp + 0x2E40, 0);                                            // 0x561b52d  mov byte ptr [rbp+0x2E40],0
    if (ld8(rbp + 0x2C80) != 1) goto loc_561b55c;                    // 0x561b534  cmp byte ptr [rbp+0x2C80],1 ; 0x561b53b jne short 0x561B55C
    if (ld64(rbp + 0x2C68) == 0) goto loc_561b55c;                   // 0x561b53d  cmp qword ptr [rbp+0x2C68],0 ; 0x561b545 je short 0x561B55C
    rax = rbp + 0x2C10;                                              // 0x561b547  lea rax,[rbp+0x2C10]
    v4_store(rax + 0x58, V4());                                      // 0x561b54e  movdqu [rax+0x58],xmm15
    st64(rax + 0x68, 0);                                             // 0x561b554  mov qword ptr [rax+0x68],0
loc_561b55c:
    // 0x561b55c..0x561b5ca
    rcx = rbp + 0x2C20;                                              // 0x561b55c  lea rcx,[rbp+0x2C20]
    boundary::sub_655cea0((void*)rcx);                               // 0x561b563  call 0x655CEA0
    rax = ld64(rbp + 0x2C18);                                        // 0x561b568  mov rax,[rbp+0x2C18]
    if (rax < 0x10) goto loc_561b5ad;                                // 0x561b56f  cmp rax,0x10 ; 0x561b573 jb short 0x561B5AD
    rcx = ld64(rbp + 0x2C00);                                        // 0x561b575  mov rcx,[rbp+0x2C00]
    rdx = rax + 1;                                                   // 0x561b57c  lea rdx,[rax+1]
    if (rdx < 0x1000) goto loc_561b5a8;                              // 0x561b580  cmp rdx,0x1000 ; 0x561b587 jb short 0x561B5A8
    r8 = ld64(rcx - 8);                                              // 0x561b589  mov r8,[rcx-8]
    rcx -= 8;                                                        // 0x561b58d  add rcx,0xFFFFFFFFFFFFFFF8
    rcx -= r8;                                                       // 0x561b591  sub rcx,r8
    if (rcx >= 0x20) goto L_0x563E938;                               // 0x561b594  cmp rcx,0x20 ; 0x561b598 jae 0x563E938
    rax += 0x28;                                                     // 0x561b59e  add rax,0x28
    rdx = rax;                                                       // 0x561b5a2  mov rdx,rax
    rcx = r8;                                                        // 0x561b5a5  mov rcx,r8
loc_561b5a8:
    sub_e935700((void*)rcx, (void*)rdx);                             // 0x561b5a8  call 0xE935700
loc_561b5ad:
    st64(rbp + 0x2C10, 0);                                           // 0x561b5ad  mov qword ptr [rbp+0x2C10],0
    st64(rbp + 0x2C18, 0xF);                                         // 0x561b5b8  mov qword ptr [rbp+0x2C18],0xF
    st8(rbp + 0x2C00, 0);                                            // 0x561b5c3  mov byte ptr [rbp+0x2C00],0
    // 0x561b5ca..0x561b654
    rax = ld64(rbp + 0x2BD8);                                        // 0x561b5ca  mov rax,[rbp+0x2BD8]
    if (rax < 0x10) goto loc_561b60f;                                // 0x561b5d1  cmp rax,0x10 ; 0x561b5d5 jb short 0x561B60F
    rcx = ld64(rbp + 0x2BC0);                                        // 0x561b5d7  mov rcx,[rbp+0x2BC0]
    rdx = rax + 1;                                                   // 0x561b5de  lea rdx,[rax+1]
    if (rdx < 0x1000) goto loc_561b60a;                              // 0x561b5e2  cmp rdx,0x1000 ; 0x561b5e9 jb short 0x561B60A
    r8 = ld64(rcx - 8);                                              // 0x561b5eb  mov r8,[rcx-8]
    rcx -= 8;                                                        // 0x561b5ef  add rcx,0xFFFFFFFFFFFFFFF8
    rcx -= r8;                                                       // 0x561b5f3  sub rcx,r8
    if (rcx >= 0x20) goto L_0x563E938;                               // 0x561b5f6  cmp rcx,0x20 ; 0x561b5fa jae 0x563E938
    rax += 0x28;                                                     // 0x561b600  add rax,0x28
    rdx = rax;                                                       // 0x561b604  mov rdx,rax
    rcx = r8;                                                        // 0x561b607  mov rcx,r8
loc_561b60a:
    sub_e935700((void*)rcx, (void*)rdx);                             // 0x561b60a  call 0xE935700
loc_561b60f:
    rax = ld64(rbp + 0x3128);                                        // 0x561b60f  mov rax,[rbp+0x3128]
    if (rax < 0x10) goto loc_561b654;                                // 0x561b616  cmp rax,0x10 ; 0x561b61a jb short 0x561B654
    rcx = ld64(rbp + 0x3110);                                        // 0x561b61c  mov rcx,[rbp+0x3110]
    rdx = rax + 1;                                                   // 0x561b623  lea rdx,[rax+1]
    if (rdx < 0x1000) goto loc_561b64f;                              // 0x561b627  cmp rdx,0x1000 ; 0x561b62e jb short 0x561B64F
    r8 = ld64(rcx - 8);                                              // 0x561b630  mov r8,[rcx-8]
    rcx -= 8;                                                        // 0x561b634  add rcx,0xFFFFFFFFFFFFFFF8
    rcx -= r8;                                                       // 0x561b638  sub rcx,r8
    if (rcx >= 0x20) goto L_0x563E938;                               // 0x561b63b  cmp rcx,0x20 ; 0x561b63f jae 0x563E938
    rax += 0x28;                                                     // 0x561b645  add rax,0x28
    rdx = rax;                                                       // 0x561b649  mov rdx,rax
    rcx = r8;                                                        // 0x561b64c  mov rcx,r8
loc_561b64f:
    sub_e935700((void*)rcx, (void*)rdx);                             // 0x561b64f  call 0xE935700
loc_561b654:
    // 0x561b654..0x561b6a7
    st64(rbp + 0x3120, 0);                                           // 0x561b654  mov qword ptr [rbp+0x3120],0
    st64(rbp + 0x3128, 0xF);                                         // 0x561b65f  mov qword ptr [rbp+0x3128],0xF
    st8(rbp + 0x3110, 0);                                            // 0x561b66a  mov byte ptr [rbp+0x3110],0
    if (ld8(rbp + 0x2F50) != 1) goto L_0x561A330;                    // 0x561b671  cmp byte ptr [rbp+0x2F50],1 ; 0x561b678 jne 0x561A330
    if (ld64(rbp + 0x2F38) == 0) goto L_0x561A330;                   // 0x561b67e  cmp qword ptr [rbp+0x2F38],0 ; 0x561b686 je 0x561A330
    rax = rbp + 0x3108;                                              // 0x561b68c  lea rax,[rbp+0x3108]
    v4_store(rax - 0x1D0, V4());                                     // 0x561b693  movdqu [rax-0x1D0],xmm15
    st64(rax - 0x1C0, 0);                                            // 0x561b69c  mov qword ptr [rax-0x1C0],0
    goto L_0x561A330;                                                // 0x561b6a7  jmp 0x561A330
loc_561b6ac:
    // 0x561b6ac..0x561b738
    rcx = r14;                                                       // 0x561b6ac  mov rcx,r14
    rax = boundary::sub_9bc830(r14);                                 // 0x561b6af  call 0x9BC830
    // 0x561b6b4  nop
    goto loc_561a80c;                                                // 0x561b6b5  jmp 0x561A80C
loc_561b6ba:
    rcx = r14;                                                       // 0x561b6ba  mov rcx,r14
    rax = boundary::sub_9bc830(r14);                                 // 0x561b6bd  call 0x9BC830
    // 0x561b6c2  nop
    r12 = 0;                                                         // 0x561b6c3  xor r12d,r12d
    goto loc_561a83a;                                                // 0x561b6c6  jmp 0x561A83A
    rax = ld64(rbp + 0x23E0);                                        // 0x561b6cb  mov rax,[rbp+0x23E0]
    if (rax < 0x10) goto L_0x5619CF0;                                // 0x561b6d2  cmp rax,0x10 ; 0x561b6d6 jb 0x5619CF0
    rcx = ld64(rbp + 0x23C8);                                        // 0x561b6dc  mov rcx,[rbp+0x23C8]
    rdx = rax + 1;                                                   // 0x561b6e3  lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_0x5619CEB;                              // 0x561b6e7  cmp rdx,0x1000 ; 0x561b6ee jb 0x5619CEB
    r8 = ld64(rcx - 8);                                              // 0x561b6f4  mov r8,[rcx-8]
    rcx -= 8;                                                        // 0x561b6f8  add rcx,0xFFFFFFFFFFFFFFF8
    rcx -= r8;                                                       // 0x561b6fc  sub rcx,r8
    if (rcx < 0x20) goto L_0x5619CE1;                                // 0x561b6ff  cmp rcx,0x20 ; 0x561b703 jb 0x5619CE1
    goto L_0x563E938;                                                // 0x561b709  jmp 0x563E938
    rcx = ld64(rbp + 0x2688);                                        // 0x561b70e  mov rcx,[rbp+0x2688]
    if (rcx == 0) goto L_0x5619CF0;                                  // 0x561b715  test rcx,rcx ; 0x561b718 je 0x5619CF0
    rax = ld64(rcx);                                                 // 0x561b71e  mov rax,[rcx]
    rdx = rbp + 0x2650;                                              // 0x561b721  lea rdx,[rbp+0x2650]
    rdx = (rdx & ~0xFFull) | static_cast<uint8_t>(rcx != rdx);       // 0x561b728  cmp rcx,rdx ; 0x561b72b setne dl
    rax = ld64(rax + 0x20);                                          // 0x561b72e  mov rax,[rax+0x20]
    rax = call_indirect(rax, rcx, rdx);                              // 0x561b732  call qword ptr [0xF99FFA0]
    goto L_0x5619CF0;                                                // 0x561b738  jmp 0x5619CF0
loc_561b73d:
    // 0x561b73d..0x561b876
    rax = ld64(rbp + 0x3170);                                        // 0x561b73d  mov rax,[rbp+0x3170]
    if (rax < 0x10) goto loc_561b782;                                // 0x561b744  cmp rax,0x10 ; 0x561b748 jb short 0x561B782
    rcx = ld64(rbp + 0x3158);                                        // 0x561b74a  mov rcx,[rbp+0x3158]
    rdx = rax + 1;                                                   // 0x561b751  lea rdx,[rax+1]
    if (rdx < 0x1000) goto loc_561b77d;                              // 0x561b755  cmp rdx,0x1000 ; 0x561b75c jb short 0x561B77D
    r8 = ld64(rcx - 8);                                              // 0x561b75e  mov r8,[rcx-8]
    rcx -= 8;                                                        // 0x561b762  add rcx,0xFFFFFFFFFFFFFFF8
    rcx -= r8;                                                       // 0x561b766  sub rcx,r8
    if (rcx >= 0x20) goto L_0x563E938;                               // 0x561b769  cmp rcx,0x20 ; 0x561b76d jae 0x563E938
    rax += 0x28;                                                     // 0x561b773  add rax,0x28
    rdx = rax;                                                       // 0x561b777  mov rdx,rax
    rcx = r8;                                                        // 0x561b77a  mov rcx,r8
loc_561b77d:
    sub_e935700((void*)rcx, (void*)rdx);                             // 0x561b77d  call 0xE935700
loc_561b782:
    rax = ld64(rbp + 0x2ED8);                                        // 0x561b782  mov rax,[rbp+0x2ED8]
    if (rax < 0x10) goto loc_561b7c7;                                // 0x561b789  cmp rax,0x10 ; 0x561b78d jb short 0x561B7C7
    rcx = ld64(rbp + 0x2EC0);                                        // 0x561b78f  mov rcx,[rbp+0x2EC0]
    rdx = rax + 1;                                                   // 0x561b796  lea rdx,[rax+1]
    if (rdx < 0x1000) goto loc_561b7c2;                              // 0x561b79a  cmp rdx,0x1000 ; 0x561b7a1 jb short 0x561B7C2
    r8 = ld64(rcx - 8);                                              // 0x561b7a3  mov r8,[rcx-8]
    rcx -= 8;                                                        // 0x561b7a7  add rcx,0xFFFFFFFFFFFFFFF8
    rcx -= r8;                                                       // 0x561b7ab  sub rcx,r8
    if (rcx >= 0x20) goto L_0x563E938;                               // 0x561b7ae  cmp rcx,0x20 ; 0x561b7b2 jae 0x563E938
    rax += 0x28;                                                     // 0x561b7b8  add rax,0x28
    rdx = rax;                                                       // 0x561b7bc  mov rdx,rax
    rcx = r8;                                                        // 0x561b7bf  mov rcx,r8
loc_561b7c2:
    sub_e935700((void*)rcx, (void*)rdx);                             // 0x561b7c2  call 0xE935700
loc_561b7c7:
    st64(rbp + 0x2EC8, 0);                                           // 0x561b7c7  mov qword ptr [rbp+0x2EC8],0
    st64(rbp + 0x2ED0, 0xA);                                         // 0x561b7d2  mov qword ptr [rbp+0x2ED0],0xA
    st64(rbp + 0x2ED8, 0xF);                                         // 0x561b7dd  mov qword ptr [rbp+0x2ED8],0xF
    rax = 0x5064726177726F46ull;                                     // 0x561b7e8  mov rax,0x5064726177726F46
    st64(rbp + 0x2EC0, rax);                                         // 0x561b7f2  mov [rbp+0x2EC0],rax
    st16(rbp + 0x2EC8, 0x5242);                                      // 0x561b7f9  mov word ptr [rbp+0x2EC8],0x5242
    v4_store(rbp + 0x3160, V4());                                    // 0x561b802  movdqa [rbp+0x3160],xmm15
    v4_store(rbp + 0x3150, V4());                                    // 0x561b80b  movdqa [rbp+0x3150],xmm15
    st64(rbp + 0x3170, 0xF);                                         // 0x561b814  mov qword ptr [rbp+0x3170],0xF
    st64(rbp + 0x3178, 0);                                           // 0x561b81f  mov qword ptr [rbp+0x3178],0
    rdx = 0x15;                                                      // 0x561b82a  mov edx,0x15
    rcx = rbp + 0x3158;                                              // 0x561b82f  lea rcx,[rbp+0x3158]
    r9 = imageBase() + 0xF534325;                                    // 0x561b836  lea r9,[0xF534325]
    boundary::sub_9d6d0((void*)rcx, (void*)rdx, (void*)r8, (void*)r9); // 0x561b83d  call 0x9D6D0
    // 0x561b842  nop
    rax = 0x110679A640739046ull;                                     // 0x561b843  mov rax,0x110679A640739046
    st64(rbp + 0x3150, rax);                                         // 0x561b84d  mov [rbp+0x3150],rax
    r15 = ld64(rbp + 0x21B8);                                        // 0x561b854  mov r15,[rbp+0x21B8]
    rax = ld64(rbp + 0x21C0);                                        // 0x561b85b  mov rax,[rbp+0x21C0]
    st64(rbp + 0x3250, rax);                                         // 0x561b862  mov [rbp+0x3250],rax
    if (r15 != ld64(rbp + 0x3250)) goto L_0x561BD66;                 // 0x561b869  cmp r15,[rbp+0x3250] ; 0x561b870 jne 0x561BD66
loc_561b876:
    // 0x561b876..0x561b9af
    rax = ld64(rbp + 0x3170);                                        // 0x561b876  mov rax,[rbp+0x3170]
    if (rax < 0x10) goto loc_561b8bb;                                // 0x561b87d  cmp rax,0x10 ; 0x561b881 jb short 0x561B8BB
    rcx = ld64(rbp + 0x3158);                                        // 0x561b883  mov rcx,[rbp+0x3158]
    rdx = rax + 1;                                                   // 0x561b88a  lea rdx,[rax+1]
    if (rdx < 0x1000) goto loc_561b8b6;                              // 0x561b88e  cmp rdx,0x1000 ; 0x561b895 jb short 0x561B8B6
    r8 = ld64(rcx - 8);                                              // 0x561b897  mov r8,[rcx-8]
    rcx -= 8;                                                        // 0x561b89b  add rcx,0xFFFFFFFFFFFFFFF8
    rcx -= r8;                                                       // 0x561b89f  sub rcx,r8
    if (rcx >= 0x20) goto L_0x563E938;                               // 0x561b8a2  cmp rcx,0x20 ; 0x561b8a6 jae 0x563E938
    rax += 0x28;                                                     // 0x561b8ac  add rax,0x28
    rdx = rax;                                                       // 0x561b8b0  mov rdx,rax
    rcx = r8;                                                        // 0x561b8b3  mov rcx,r8
loc_561b8b6:
    sub_e935700((void*)rcx, (void*)rdx);                             // 0x561b8b6  call 0xE935700
loc_561b8bb:
    rax = ld64(rbp + 0x2ED8);                                        // 0x561b8bb  mov rax,[rbp+0x2ED8]
    if (rax < 0x10) goto loc_561b900;                                // 0x561b8c2  cmp rax,0x10 ; 0x561b8c6 jb short 0x561B900
    rcx = ld64(rbp + 0x2EC0);                                        // 0x561b8c8  mov rcx,[rbp+0x2EC0]
    rdx = rax + 1;                                                   // 0x561b8cf  lea rdx,[rax+1]
    if (rdx < 0x1000) goto loc_561b8fb;                              // 0x561b8d3  cmp rdx,0x1000 ; 0x561b8da jb short 0x561B8FB
    r8 = ld64(rcx - 8);                                              // 0x561b8dc  mov r8,[rcx-8]
    rcx -= 8;                                                        // 0x561b8e0  add rcx,0xFFFFFFFFFFFFFFF8
    rcx -= r8;                                                       // 0x561b8e4  sub rcx,r8
    if (rcx >= 0x20) goto L_0x563E938;                               // 0x561b8e7  cmp rcx,0x20 ; 0x561b8eb jae 0x563E938
    rax += 0x28;                                                     // 0x561b8f1  add rax,0x28
    rdx = rax;                                                       // 0x561b8f5  mov rdx,rax
    rcx = r8;                                                        // 0x561b8f8  mov rcx,r8
loc_561b8fb:
    sub_e935700((void*)rcx, (void*)rdx);                             // 0x561b8fb  call 0xE935700
loc_561b900:
    st64(rbp + 0x2EC8, 0);                                           // 0x561b900  mov qword ptr [rbp+0x2EC8],0
    st64(rbp + 0x2ED0, 0xA);                                         // 0x561b90b  mov qword ptr [rbp+0x2ED0],0xA
    st64(rbp + 0x2ED8, 0xF);                                         // 0x561b916  mov qword ptr [rbp+0x2ED8],0xF
    rax = 0x5064726177726F46ull;                                     // 0x561b921  mov rax,0x5064726177726F46
    st64(rbp + 0x2EC0, rax);                                         // 0x561b92b  mov [rbp+0x2EC0],rax
    st16(rbp + 0x2EC8, 0x5242);                                      // 0x561b932  mov word ptr [rbp+0x2EC8],0x5242
    v4_store(rbp + 0x3160, V4());                                    // 0x561b93b  movdqa [rbp+0x3160],xmm15
    v4_store(rbp + 0x3150, V4());                                    // 0x561b944  movdqa [rbp+0x3150],xmm15
    st64(rbp + 0x3170, 0xF);                                         // 0x561b94d  mov qword ptr [rbp+0x3170],0xF
    st64(rbp + 0x3178, 0);                                           // 0x561b958  mov qword ptr [rbp+0x3178],0
    rdx = 0x15;                                                      // 0x561b963  mov edx,0x15
    rcx = rbp + 0x3158;                                              // 0x561b968  lea rcx,[rbp+0x3158]
    r9 = imageBase() + 0xF534325;                                    // 0x561b96f  lea r9,[0xF534325]
    boundary::sub_9d6d0((void*)rcx, (void*)rdx, (void*)r8, (void*)r9); // 0x561b976  call 0x9D6D0
    // 0x561b97b  nop
    rax = 0x110679A640739046ull;                                     // 0x561b97c  mov rax,0x110679A640739046
    st64(rbp + 0x3150, rax);                                         // 0x561b986  mov [rbp+0x3150],rax
    r15 = ld64(rbp + 0x21B8);                                        // 0x561b98d  mov r15,[rbp+0x21B8]
    rax = ld64(rbp + 0x21C0);                                        // 0x561b994  mov rax,[rbp+0x21C0]
    st64(rbp + 0x3250, rax);                                         // 0x561b99b  mov [rbp+0x3250],rax
    if (r15 != ld64(rbp + 0x3250)) goto L_0x561D300;                 // 0x561b9a2  cmp r15,[rbp+0x3250] ; 0x561b9a9 jne 0x561D300
loc_561b9af:
    // 0x561b9af..0x561bae8
    rax = ld64(rbp + 0x3170);                                        // 0x561b9af  mov rax,[rbp+0x3170]
    if (rax < 0x10) goto loc_561b9f4;                                // 0x561b9b6  cmp rax,0x10 ; 0x561b9ba jb short 0x561B9F4
    rcx = ld64(rbp + 0x3158);                                        // 0x561b9bc  mov rcx,[rbp+0x3158]
    rdx = rax + 1;                                                   // 0x561b9c3  lea rdx,[rax+1]
    if (rdx < 0x1000) goto loc_561b9ef;                              // 0x561b9c7  cmp rdx,0x1000 ; 0x561b9ce jb short 0x561B9EF
    r8 = ld64(rcx - 8);                                              // 0x561b9d0  mov r8,[rcx-8]
    rcx -= 8;                                                        // 0x561b9d4  add rcx,0xFFFFFFFFFFFFFFF8
    rcx -= r8;                                                       // 0x561b9d8  sub rcx,r8
    if (rcx >= 0x20) goto L_0x563E938;                               // 0x561b9db  cmp rcx,0x20 ; 0x561b9df jae 0x563E938
    rax += 0x28;                                                     // 0x561b9e5  add rax,0x28
    rdx = rax;                                                       // 0x561b9e9  mov rdx,rax
    rcx = r8;                                                        // 0x561b9ec  mov rcx,r8
loc_561b9ef:
    sub_e935700((void*)rcx, (void*)rdx);                             // 0x561b9ef  call 0xE935700
loc_561b9f4:
    rax = ld64(rbp + 0x2ED8);                                        // 0x561b9f4  mov rax,[rbp+0x2ED8]
    if (rax < 0x10) goto loc_561ba39;                                // 0x561b9fb  cmp rax,0x10 ; 0x561b9ff jb short 0x561BA39
    rcx = ld64(rbp + 0x2EC0);                                        // 0x561ba01  mov rcx,[rbp+0x2EC0]
    rdx = rax + 1;                                                   // 0x561ba08  lea rdx,[rax+1]
    if (rdx < 0x1000) goto loc_561ba34;                              // 0x561ba0c  cmp rdx,0x1000 ; 0x561ba13 jb short 0x561BA34
    r8 = ld64(rcx - 8);                                              // 0x561ba15  mov r8,[rcx-8]
    rcx -= 8;                                                        // 0x561ba19  add rcx,0xFFFFFFFFFFFFFFF8
    rcx -= r8;                                                       // 0x561ba1d  sub rcx,r8
    if (rcx >= 0x20) goto L_0x563E938;                               // 0x561ba20  cmp rcx,0x20 ; 0x561ba24 jae 0x563E938
    rax += 0x28;                                                     // 0x561ba2a  add rax,0x28
    rdx = rax;                                                       // 0x561ba2e  mov rdx,rax
    rcx = r8;                                                        // 0x561ba31  mov rcx,r8
loc_561ba34:
    sub_e935700((void*)rcx, (void*)rdx);                             // 0x561ba34  call 0xE935700
loc_561ba39:
    st64(rbp + 0x2EC8, 0);                                           // 0x561ba39  mov qword ptr [rbp+0x2EC8],0
    st64(rbp + 0x2ED0, 0xA);                                         // 0x561ba44  mov qword ptr [rbp+0x2ED0],0xA
    st64(rbp + 0x2ED8, 0xF);                                         // 0x561ba4f  mov qword ptr [rbp+0x2ED8],0xF
    rax = 0x5064726177726F46ull;                                     // 0x561ba5a  mov rax,0x5064726177726F46
    st64(rbp + 0x2EC0, rax);                                         // 0x561ba64  mov [rbp+0x2EC0],rax
    st16(rbp + 0x2EC8, 0x5242);                                      // 0x561ba6b  mov word ptr [rbp+0x2EC8],0x5242
    v4_store(rbp + 0x3160, V4());                                    // 0x561ba74  movdqa [rbp+0x3160],xmm15
    v4_store(rbp + 0x3150, V4());                                    // 0x561ba7d  movdqa [rbp+0x3150],xmm15
    st64(rbp + 0x3170, 0xF);                                         // 0x561ba86  mov qword ptr [rbp+0x3170],0xF
    st64(rbp + 0x3178, 0);                                           // 0x561ba91  mov qword ptr [rbp+0x3178],0
    rdx = 0x15;                                                      // 0x561ba9c  mov edx,0x15
    rcx = rbp + 0x3158;                                              // 0x561baa1  lea rcx,[rbp+0x3158]
    r9 = imageBase() + 0xF534325;                                    // 0x561baa8  lea r9,[0xF534325]
    boundary::sub_9d6d0((void*)rcx, (void*)rdx, (void*)r8, (void*)r9); // 0x561baaf  call 0x9D6D0
    // 0x561bab4  nop
    rax = 0x110679A640739046ull;                                     // 0x561bab5  mov rax,0x110679A640739046
    st64(rbp + 0x3150, rax);                                         // 0x561babf  mov [rbp+0x3150],rax
    r13 = ld64(rbp + 0x21B8);                                        // 0x561bac6  mov r13,[rbp+0x21B8]
    rax = ld64(rbp + 0x21C0);                                        // 0x561bacd  mov rax,[rbp+0x21C0]
    st64(rbp + 0x25C0, rax);                                         // 0x561bad4  mov [rbp+0x25C0],rax
    if (r13 != ld64(rbp + 0x25C0)) goto L_0x561E8A0;                 // 0x561badb  cmp r13,[rbp+0x25C0] ; 0x561bae2 jne 0x561E8A0
    // 0x561bae8..0x561bc21
    rax = ld64(rbp + 0x3170);                                        // 0x561bae8  mov rax,[rbp+0x3170]
    if (rax < 0x10) goto loc_561bb2d;                                // 0x561baef  cmp rax,0x10 ; 0x561baf3 jb short 0x561BB2D
    rcx = ld64(rbp + 0x3158);                                        // 0x561baf5  mov rcx,[rbp+0x3158]
    rdx = rax + 1;                                                   // 0x561bafc  lea rdx,[rax+1]
    if (rdx < 0x1000) goto loc_561bb28;                              // 0x561bb00  cmp rdx,0x1000 ; 0x561bb07 jb short 0x561BB28
    r8 = ld64(rcx - 8);                                              // 0x561bb09  mov r8,[rcx-8]
    rcx -= 8;                                                        // 0x561bb0d  add rcx,0xFFFFFFFFFFFFFFF8
    rcx -= r8;                                                       // 0x561bb11  sub rcx,r8
    if (rcx >= 0x20) goto L_0x563E938;                               // 0x561bb14  cmp rcx,0x20 ; 0x561bb18 jae 0x563E938
    rax += 0x28;                                                     // 0x561bb1e  add rax,0x28
    rdx = rax;                                                       // 0x561bb22  mov rdx,rax
    rcx = r8;                                                        // 0x561bb25  mov rcx,r8
loc_561bb28:
    sub_e935700((void*)rcx, (void*)rdx);                             // 0x561bb28  call 0xE935700
loc_561bb2d:
    rax = ld64(rbp + 0x2ED8);                                        // 0x561bb2d  mov rax,[rbp+0x2ED8]
    if (rax < 0x10) goto loc_561bb72;                                // 0x561bb34  cmp rax,0x10 ; 0x561bb38 jb short 0x561BB72
    rcx = ld64(rbp + 0x2EC0);                                        // 0x561bb3a  mov rcx,[rbp+0x2EC0]
    rdx = rax + 1;                                                   // 0x561bb41  lea rdx,[rax+1]
    if (rdx < 0x1000) goto loc_561bb6d;                              // 0x561bb45  cmp rdx,0x1000 ; 0x561bb4c jb short 0x561BB6D
    r8 = ld64(rcx - 8);                                              // 0x561bb4e  mov r8,[rcx-8]
    rcx -= 8;                                                        // 0x561bb52  add rcx,0xFFFFFFFFFFFFFFF8
    rcx -= r8;                                                       // 0x561bb56  sub rcx,r8
    if (rcx >= 0x20) goto L_0x563E938;                               // 0x561bb59  cmp rcx,0x20 ; 0x561bb5d jae 0x563E938
    rax += 0x28;                                                     // 0x561bb63  add rax,0x28
    rdx = rax;                                                       // 0x561bb67  mov rdx,rax
    rcx = r8;                                                        // 0x561bb6a  mov rcx,r8
loc_561bb6d:
    sub_e935700((void*)rcx, (void*)rdx);                             // 0x561bb6d  call 0xE935700
loc_561bb72:
    st64(rbp + 0x2EC8, 0);                                           // 0x561bb72  mov qword ptr [rbp+0x2EC8],0
    st64(rbp + 0x2ED0, 0xA);                                         // 0x561bb7d  mov qword ptr [rbp+0x2ED0],0xA
    st64(rbp + 0x2ED8, 0xF);                                         // 0x561bb88  mov qword ptr [rbp+0x2ED8],0xF
    rax = 0x5064726177726F46ull;                                     // 0x561bb93  mov rax,0x5064726177726F46
    st64(rbp + 0x2EC0, rax);                                         // 0x561bb9d  mov [rbp+0x2EC0],rax
    st16(rbp + 0x2EC8, 0x5242);                                      // 0x561bba4  mov word ptr [rbp+0x2EC8],0x5242
    v4_store(rbp + 0x3160, V4());                                    // 0x561bbad  movdqa [rbp+0x3160],xmm15
    v4_store(rbp + 0x3150, V4());                                    // 0x561bbb6  movdqa [rbp+0x3150],xmm15
    st64(rbp + 0x3170, 0xF);                                         // 0x561bbbf  mov qword ptr [rbp+0x3170],0xF
    st64(rbp + 0x3178, 0);                                           // 0x561bbca  mov qword ptr [rbp+0x3178],0
    rdx = 0x15;                                                      // 0x561bbd5  mov edx,0x15
    rcx = rbp + 0x3158;                                              // 0x561bbda  lea rcx,[rbp+0x3158]
    r9 = imageBase() + 0xF534325;                                    // 0x561bbe1  lea r9,[0xF534325]
    boundary::sub_9d6d0((void*)rcx, (void*)rdx, (void*)r8, (void*)r9); // 0x561bbe8  call 0x9D6D0
    // 0x561bbed  nop
    rax = 0x110679A640739046ull;                                     // 0x561bbee  mov rax,0x110679A640739046
    st64(rbp + 0x3150, rax);                                         // 0x561bbf8  mov [rbp+0x3150],rax
    r15 = ld64(rbp + 0x21B8);                                        // 0x561bbff  mov r15,[rbp+0x21B8]
    rax = ld64(rbp + 0x21C0);                                        // 0x561bc06  mov rax,[rbp+0x21C0]
    st64(rbp + 0x3140, rax);                                         // 0x561bc0d  mov [rbp+0x3140],rax
    if (r15 != ld64(rbp + 0x3140)) goto L_0x5620292;                 // 0x561bc14  cmp r15,[rbp+0x3140] ; 0x561bc1b jne 0x5620292
    // 0x561bc21..0x561bcab
    rax = ld64(rbp + 0x3170);                                        // 0x561bc21  mov rax,[rbp+0x3170]
    if (rax < 0x10) goto loc_561bc66;                                // 0x561bc28  cmp rax,0x10 ; 0x561bc2c jb short 0x561BC66
    rcx = ld64(rbp + 0x3158);                                        // 0x561bc2e  mov rcx,[rbp+0x3158]
    rdx = rax + 1;                                                   // 0x561bc35  lea rdx,[rax+1]
    if (rdx < 0x1000) goto loc_561bc61;                              // 0x561bc39  cmp rdx,0x1000 ; 0x561bc40 jb short 0x561BC61
    r8 = ld64(rcx - 8);                                              // 0x561bc42  mov r8,[rcx-8]
    rcx -= 8;                                                        // 0x561bc46  add rcx,0xFFFFFFFFFFFFFFF8
    rcx -= r8;                                                       // 0x561bc4a  sub rcx,r8
    if (rcx >= 0x20) goto L_0x563E938;                               // 0x561bc4d  cmp rcx,0x20 ; 0x561bc51 jae 0x563E938
    rax += 0x28;                                                     // 0x561bc57  add rax,0x28
    rdx = rax;                                                       // 0x561bc5b  mov rdx,rax
    rcx = r8;                                                        // 0x561bc5e  mov rcx,r8
loc_561bc61:
    sub_e935700((void*)rcx, (void*)rdx);                             // 0x561bc61  call 0xE935700
loc_561bc66:
    rax = ld64(rbp + 0x2ED8);                                        // 0x561bc66  mov rax,[rbp+0x2ED8]
    if (rax < 0x10) goto L_0x561BCAB;                                // 0x561bc6d  cmp rax,0x10 ; 0x561bc71 jb short 0x561BCAB
    rcx = ld64(rbp + 0x2EC0);                                        // 0x561bc73  mov rcx,[rbp+0x2EC0]
    rdx = rax + 1;                                                   // 0x561bc7a  lea rdx,[rax+1]
    if (rdx < 0x1000) goto loc_561bca6;                              // 0x561bc7e  cmp rdx,0x1000 ; 0x561bc85 jb short 0x561BCA6
    r8 = ld64(rcx - 8);                                              // 0x561bc87  mov r8,[rcx-8]
    rcx -= 8;                                                        // 0x561bc8b  add rcx,0xFFFFFFFFFFFFFFF8
    rcx -= r8;                                                       // 0x561bc8f  sub rcx,r8
    if (rcx >= 0x20) goto L_0x563E938;                               // 0x561bc92  cmp rcx,0x20 ; 0x561bc96 jae 0x563E938
    rax += 0x28;                                                     // 0x561bc9c  add rax,0x28
    rdx = rax;                                                       // 0x561bca0  mov rdx,rax
    rcx = r8;                                                        // 0x561bca3  mov rcx,r8
loc_561bca6:
    sub_e935700((void*)rcx, (void*)rdx);                             // 0x561bca6  call 0xE935700
    goto L_0x561BCAB;

    // Out-of-chunk continuations (targets lie outside [0x561a4ec, 0x561bcab)).
L_0x563E718:
    goto L_done;
L_0x563EAAE:
    goto L_done;
L_0x563E938:
    goto L_done;
L_0x5619CF0:
    goto L_done;
L_0x5619CEB:
    goto L_done;
L_0x5619CE1:
    goto L_done;
L_0x561A330:
    goto L_done;
L_0x561BD66:
    goto L_done;
L_0x561D300:
    goto L_done;
L_0x561E8A0:
    goto L_done;
L_0x5620292:
    goto L_done;
L_0x561BCAB:
    goto L_done;
L_done:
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
    s.r8 = r8;
    s.r9 = r9;
    s.r10 = r10;
}

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Footprint = nullptr until the assembled function's writes are enumerated.
LIFT_FN(sub_55f1450, "sub_55f1450", 0x55f1450, native::sub_55f1450, nullptr);

#if 0
// Verbatim call log for 0x561a4ec..0x561bcab (chunk c28).
0x561a4ec  mov rax,r13
0x561a726  call 0x9D6D0
0x561a744  call 0xEEC6DE0
0x561a7f9  call qword ptr [0xF99FFA0]
0x561a827  call qword ptr [0xF99FFA0]
0x561a858  call 0xEEC6EC0
0x561a8b7  call 0xE935700
0x561abe1  call 0x76A8A0
0x561b287  call 0x5694A50
0x561b2cd  call 0xE935700
0x561b30f  call qword ptr [0xF99FFA0]
0x561b360  call 0xE935700
0x561b3b0  call 0x655CEA0
0x561b3f5  call 0xE935700
0x561b457  call 0xE935700
0x561b49c  call 0xE935700
0x561b4c1  call qword ptr [0xF99FFA0]
0x561b512  call 0xE935700
0x561b563  call 0x655CEA0
0x561b5a8  call 0xE935700
0x561b60a  call 0xE935700
0x561b64f  call 0xE935700
0x561b6af  call 0x9BC830
0x561b6bd  call 0x9BC830
0x561b732  call qword ptr [0xF99FFA0]
0x561b77d  call 0xE935700
0x561b7c2  call 0xE935700
0x561b83d  call 0x9D6D0
0x561b8b6  call 0xE935700
0x561b8fb  call 0xE935700
0x561b976  call 0x9D6D0
0x561b9ef  call 0xE935700
0x561ba34  call 0xE935700
0x561baaf  call 0x9D6D0
0x561bb28  call 0xE935700
0x561bb6d  call 0xE935700
0x561bbe8  call 0x9D6D0
0x561bc61  call 0xE935700
0x561bca6  call 0xE935700
#endif

} // namespace passes
} // namespace native
