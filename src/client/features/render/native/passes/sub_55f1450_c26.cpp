// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x56175fc..0x5618dbc
#include "client/features/render/native/passes/sub_55f1450_c26.h"

#include "client/features/render/native/Lift.h"

namespace native {
namespace passes {
namespace {

// Little memory/FP accessors over the rbp-relative frame; every call site below names the
// instruction that performs the access.
inline uint64_t ld64(uintptr_t base, std::ptrdiff_t off) {
    return *reinterpret_cast<const uint64_t*>(base + off);
}
inline void st64(uintptr_t base, std::ptrdiff_t off, uint64_t v) {
    *reinterpret_cast<uint64_t*>(base + off) = v;
}
inline uint32_t ld32(uintptr_t base, std::ptrdiff_t off) {
    return *reinterpret_cast<const uint32_t*>(base + off);
}
inline void st32(uintptr_t base, std::ptrdiff_t off, uint32_t v) {
    *reinterpret_cast<uint32_t*>(base + off) = v;
}
inline uint8_t ld8(uintptr_t base, std::ptrdiff_t off) {
    return *reinterpret_cast<const uint8_t*>(base + off);
}
inline uint32_t inc32(uintptr_t base, std::ptrdiff_t off) {
    return ++*reinterpret_cast<uint32_t*>(base + off);
}
inline uint32_t dec32(uintptr_t base, std::ptrdiff_t off) {
    return --*reinterpret_cast<uint32_t*>(base + off);
}
inline void st8(uintptr_t base, std::ptrdiff_t off, uint8_t v) {
    *reinterpret_cast<uint8_t*>(base + off) = v;
}
inline float ldf(uintptr_t base, std::ptrdiff_t off) {
    return *reinterpret_cast<const float*>(base + off);
}
inline void stf(uintptr_t base, std::ptrdiff_t off, float v) {
    *reinterpret_cast<float*>(base + off) = v;
}
inline void cp16(uintptr_t dst, uintptr_t src) {
    const uint64_t a = ld64(src, 0);
    const uint64_t b = ld64(src, 8);
    st64(dst, 0, a);
    st64(dst, 8, b);
}

} // namespace

// Chunk 26/54 of sub_55f1450 (VV frame-graph builder), range 0x56175fc..0x5618dbc.
// Live-in: the register file in ChunkState_55f1450_c26 (rbp is the frame base,
// rbp = rsp + 0x80). xmm15 is zero throughout the function; xmm6 is the scalar
// factor in the node-distance key. The chunk falls through to chunk 27 at 0x5618dbc.
// Every instruction range is cited as // 0xA..0xB and every call is quoted verbatim in
// the #if 0 block at the end of this file.
static inline void sub_55f1450_chunk_c26(ChunkState_55f1450_c26& s) {
    uintptr_t rbx = s.rbx, rbp = s.rbp, rdi = s.rdi, rsi = s.rsi;
    uintptr_t r12 = s.r12, r13 = s.r13, r14 = s.r14, r15 = s.r15;
    uintptr_t rax = s.rax, rcx = s.rcx, rdx = s.rdx, r8 = s.r8, r9 = s.r9, r10 = s.r10;
    double xmm6 = s.xmm6;
    (void)rbx; (void)rdi; (void)rsi; (void)r12; (void)r13; (void)r14; (void)r15;
    (void)rax; (void)rcx; (void)rdx; (void)r8; (void)r9; (void)r10; (void)xmm6;
    uint64_t v0 = 0, v1 = 0, v2 = 0, v3 = 0, v4 = 0, v5 = 0, v6 = 0, v7 = 0;
    uintptr_t tmp = 0, fn = 0;
    double d0 = 0.0;
    float f0 = 0.0f, f1 = 0.0f, f2 = 0.0f;
    int64_t si = 0;

    // 0x56175fc..0x561767f
    st64(rbp, 0x2E60, 0);                                    // 0x56175fc mov qword ptr [rbp+0x2E60],0
    rax = rbp + 0x3110;                                      // 0x5617607 lea rax,[rbp+0x3110]
    v0 = ld64(rax, 0);                                       // 0x561760e movupd xmm0,[rax]
    v1 = ld64(rax, 8);
    v2 = ld64(rax, 0x10);                                    // 0x5617612 movups xmm1,[rax+0x10]
    v3 = ld64(rax, 0x18);
    st64(rdx, 0x240, v2);                                    // 0x5617616 movups [rdx+0x240],xmm1
    st64(rdx, 0x248, v3);
    st64(rdx, 0x230, v0);                                    // 0x561761d movupd [rdx+0x230],xmm0
    st64(rdx, 0x238, v1);
    st64(rbp, 0x3120, 0);                                    // 0x5617625 mov qword ptr [rbp+0x3120],0
    st64(rbp, 0x3128, 0xF);                                  // 0x5617630 mov qword ptr [rbp+0x3128],0xF
    st8(rbp, 0x3110, 0);                                     // 0x561763b mov byte ptr [rbp+0x3110],0
    rax = ld64(rbp, 0x3108);                                 // 0x5617642 mov rax,[rbp+0x3108]
    st64(rbp, 0x2E38, rax);                                  // 0x5617649 mov [rbp+0x2E38],rax
    rax = 0xF25B820;                                         // 0x5617650 lea rax,[0xF25B820]
    st64(rbp, 0x2E68, rax);                                  // 0x5617657 mov [rbp+0x2E68],rax
    rax = rbp + 0x2E68;                                      // 0x561765e lea rax,[rbp+0x2E68]
    st64(rbp, 0x2EA0, rax);                                  // 0x5617665 mov [rbp+0x2EA0],rax
    rcx = rbp + 0x31C0;                                      // 0x561766c lea rcx,[rbp+0x31C0]
    rdx = rbp + 0x2EC0;                                      // 0x5617673 lea rdx,[rbp+0x2EC0]
    boundary::sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x561767a call 0x76A8A0

    // 0x5617680..0x56176dd
    rax = ld64(rbp, 0x31C0);                                 // 0x5617680 mov rax,[rbp+0x31C0]
    rdx = ld64(rbp, 0x31C8);                                 // 0x5617687 mov rdx,[rbp+0x31C8]
    rcx = ld64(rbp, 0x31E0);                                 // 0x561768e mov rcx,[rbp+0x31E0]
    st64(rbp, 0x31E0, 0xF);                                  // 0x5617695 mov qword ptr [rbp+0x31E0],0xF
    st8(rbp, 0x31C8, 0);                                     // 0x56176a0 mov byte ptr [rbp+0x31C8],0
    st64(rbp, 0x31A8, 0);                                    // 0x56176a7 mov qword ptr [rbp+0x31A8],0
    st64(rbp, 0x3188, rdx);                                  // 0x56176b2 mov [rbp+0x3188],rdx
    st64(rbp, 0x3180, rax);                                  // 0x56176b9 mov [rbp+0x3180],rax
    st64(rbp, 0x3198, 0);                                    // 0x56176c0 mov qword ptr [rbp+0x3198],0
    st64(rbp, 0x31A0, 0xF);                                  // 0x56176cb mov qword ptr [rbp+0x31A0],0xF
    st8(rbp, 0x3188, 0);                                     // 0x56176d6 mov byte ptr [rbp+0x3188],0

    // 0x56176dd..0x56177fa
    v0 = ld64(rbp, 0x1E20); v1 = ld64(rbp, 0x1E28);          // 0x56176dd movups xmm0,[rbp+0x1E20]
    v2 = ld64(rbp, 0x1E30); v3 = ld64(rbp, 0x1E38);          // 0x56176e4 movups xmm1,[rbp+0x1E30]
    v4 = ld64(rbp, 0x1E40); v5 = ld64(rbp, 0x1E48);          // 0x56176eb movups xmm2,[rbp+0x1E40]
    r9 = rbp + 0x24E8;                                       // 0x56176f2 lea r9,[rbp+0x24E8]
    st64(r9, -0x58, v4); st64(r9, -0x50, v5);                // 0x56176f9 movups [r9-0x58],xmm2
    st64(r9, -0x68, v2); st64(r9, -0x60, v3);                // 0x56176fe movups [r9-0x68],xmm1
    st64(r9, -0x78, v0); st64(r9, -0x70, v1);                // 0x5617703 movups [r9-0x78],xmm0
    r8 = ld64(rbp, 0x2610);                                  // 0x5617708 mov r8,[rbp+0x2610]
    st64(r9, -0x28, r8);                                     // 0x561770f mov [r9-0x28],r8
    v0 = ld64(rbp, 0x25F0); v1 = ld64(rbp, 0x25F8);          // 0x5617713 movaps xmm0,[rbp+0x25F0]
    v2 = ld64(rbp, 0x2600); v3 = ld64(rbp, 0x2608);          // 0x561771a movaps xmm1,[rbp+0x2600]
    st64(r9, -0x38, v2); st64(r9, -0x30, v3);                // 0x5617721 movups [r9-0x38],xmm1
    st64(r9, -0x48, v0); st64(r9, -0x40, v1);                // 0x5617726 movups [r9-0x48],xmm0
    st8(rbp, 0x24C8, 1);                                     // 0x561772b mov byte ptr [rbp+0x24C8],1
    v0 = ld64(rbp, 0x2290); v1 = ld64(rbp, 0x2298);          // 0x5617732 movups xmm0,[rbp+0x2290]
    v2 = ld64(rbp, 0x22A0); v3 = ld64(rbp, 0x22A8);          // 0x5617739 movups xmm1,[rbp+0x22A0]
    v4 = ld64(rbp, 0x22B0); v5 = ld64(rbp, 0x22B8);          // 0x5617740 movups xmm2,[rbp+0x22B0]
    st64(r9, 8, v4); st64(r9, 0x10, v5);                     // 0x5617747 movups [r9+8],xmm2
    st64(r9, -8, v2); st64(r9, 0, v3);                       // 0x561774c movups [r9-8],xmm1
    st64(r9, -0x18, v0); st64(r9, -0x10, v1);                // 0x5617751 movups [r9-0x18],xmm0
    v0 = ld64(rbp, 0x20D0); v1 = ld64(rbp, 0x20D8);          // 0x5617756 movaps xmm0,[rbp+0x20D0]
    v2 = ld64(rbp, 0x20E0); v3 = ld64(rbp, 0x20E8);          // 0x561775d movaps xmm1,[rbp+0x20E0]
    v4 = ld64(rbp, 0x20F0); v5 = ld64(rbp, 0x20F8);          // 0x5617764 movaps xmm2,[rbp+0x20F0]
    st64(r9, 0x38, v4); st64(r9, 0x40, v5);                  // 0x561776b movups [r9+0x38],xmm2
    st64(r9, 0x28, v2); st64(r9, 0x30, v3);                  // 0x5617770 movups [r9+0x28],xmm1
    st64(r9, 0x18, v0); st64(r9, 0x20, v1);                  // 0x5617775 movups [r9+0x18],xmm0
    v0 = ld64(rbp, 0x2080); v1 = ld64(rbp, 0x2088);          // 0x561777a movups xmm0,[rbp+0x2080]
    v2 = ld64(rbp, 0x2090); v3 = ld64(rbp, 0x2098);          // 0x5617781 movups xmm1,[rbp+0x2090]
    v4 = ld64(rbp, 0x20A0); v5 = ld64(rbp, 0x20A8);          // 0x5617788 movups xmm2,[rbp+0x20A0]
    st64(r9, 0x68, v4); st64(r9, 0x70, v5);                  // 0x561778f movups [r9+0x68],xmm2
    st64(r9, 0x58, v2); st64(r9, 0x60, v3);                  // 0x5617794 movups [r9+0x58],xmm1
    st64(r9, 0x48, v0); st64(r9, 0x50, v1);                  // 0x5617799 movups [r9+0x48],xmm0
    r10 = rbp + 0x1F28;                                      // 0x561779e lea r10,[rbp+0x1F28]
    r8 = ld64(r10, 0x10);                                    // 0x56177a5 mov r8,[r10+0x10]
    st64(r9, 0x88, r8);                                      // 0x56177a9 mov [r9+0x88],r8
    v0 = ld64(r10, 0); v1 = ld64(r10, 8);                    // 0x56177b0 movups xmm0,[r10]
    st64(r9, 0x78, v0); st64(r9, 0x80, v1);                  // 0x56177b4 movups [r9+0x78],xmm0
    r8 = ld64(rbp, 0x1F20);                                  // 0x56177b9 mov r8,[rbp+0x1F20]
    st64(r9, 0xA0, r8);                                      // 0x56177c0 mov [r9+0xA0],r8
    v0 = ld64(rbp, 0x1F10); v1 = ld64(rbp, 0x1F18);          // 0x56177c7 movups xmm0,[rbp+0x1F10]
    st64(r9, 0x90, v0); st64(r9, 0x98, v1);                  // 0x56177ce movups [r9+0x90],xmm0
    v0 = ld64(rbp, 0x2770); v1 = ld64(rbp, 0x2778);          // 0x56177d6 movups xmm0,[rbp+0x2770]
    st64(r9, 0xA8, v0); st64(r9, 0xB0, v1);                  // 0x56177dd movups [r9+0xA8],xmm0
    r8 = ld64(rbp, 0x2630);                                  // 0x56177e5 mov r8,[rbp+0x2630]
    st64(r9, 0xC8, r8);                                      // 0x56177ec mov [r9+0xC8],r8
    v0 = ld64(rbp, 0x2620); v1 = ld64(rbp, 0x2628);          // 0x56177f3 movups xmm0,[rbp+0x2620]
    st64(r9, 0xB8, v0); st64(r9, 0xC0, v1);                  // 0x56177fa movups [r9+0xB8],xmm0

    // 0x5617802..0x5617923
    st64(rbp, 0x2468, 0);                                    // 0x5617802 mov qword ptr [rbp+0x2468],0
    st64(rbp, 0x2448, rdx);                                  // 0x561780d mov [rbp+0x2448],rdx
    v0 = ld64(rbp, 0x31D0); v1 = ld64(rbp, 0x31D8);          // 0x5617814 movups xmm0,[rbp+0x31D0]
    rdx = ld64(rbp, 0x31D0);                                 // 0x561781b mov rdx,[rbp+0x31D0]
    st64(rbp, 0x31D8, 0);                                    // 0x5617822 mov qword ptr [rbp+0x31D8],0
    st64(rbp, 0x3190, rdx);                                  // 0x561782d mov [rbp+0x3190],rdx
    st64(rbp, 0x2450, v0); st64(rbp, 0x2458, v1);            // 0x5617834 movups [rbp+0x2450],xmm0
    st64(rbp, 0x2460, rcx);                                  // 0x561783b mov [rbp+0x2460],rcx
    st64(rbp, 0x2440, rax);                                  // 0x5617842 mov [rbp+0x2440],rax
    v0 = ld64(rbp, 0x2C00); v1 = ld64(rbp, 0x2C08);          // 0x5617849 movaps xmm0,[rbp+0x2C00]
    v2 = ld64(rbp, 0x2C10); v3 = ld64(rbp, 0x2C18);          // 0x5617850 movaps xmm1,[rbp+0x2C10]
    st64(rbp, 0x27A0, v0); st64(rbp, 0x27A8, v1);            // 0x5617857 movaps [rbp+0x27A0],xmm0
    st64(rbp, 0x27B0, v2); st64(rbp, 0x27B8, v3);            // 0x561785e movaps [rbp+0x27B0],xmm1
    st64(rbp, 0x2C10, 0);                                    // 0x5617865 mov qword ptr [rbp+0x2C10],0
    st64(rbp, 0x2C18, 0xF);                                  // 0x5617870 mov qword ptr [rbp+0x2C18],0xF
    st8(rbp, 0x2C00, 0);                                     // 0x561787b mov byte ptr [rbp+0x2C00],0
    v0 = ld64(rbp, 0x2C20); v1 = ld64(rbp, 0x2C28);          // 0x5617882 movaps xmm0,[rbp+0x2C20]
    st64(rbp, 0x27C0, v0); st64(rbp, 0x27C8, v1);            // 0x5617889 movaps [rbp+0x27C0],xmm0
    rax = ld64(rbp, 0x2C30);                                 // 0x5617890 mov rax,[rbp+0x2C30]
    st64(rbp, 0x27D0, rax);                                  // 0x5617897 mov [rbp+0x27D0],rax
    rax = rbp + 0x2C28;                                      // 0x561789e lea rax,[rbp+0x2C28]
    st64(rax, 0, 0); st64(rax, 8, 0);                        // 0x56178a5 movdqu [rax],xmm15
    rax = rbp + 0x2888;                                      // 0x56178aa lea rax,[rbp+0x2888]
    st64(rax, -0xB0, 0); st64(rax, -0xA8, 0);                // 0x56178b1 movdqu [rax-0xB0],xmm15
    st64(rax, -0xA0, 0);                                     // 0x56178ba mov qword ptr [rax-0xA0],0
    st8(rbp, 0x27F0, ld8(rbp, 0x2C50));                      // 0x56178c5/0x56178d3 movzx eax/eax -> mov [27F0],al
    rcx = ld8(rbp, 0x2C80);                                  // 0x56178cc movzx ecx,byte ptr [rbp+0x2C80]
    st8(rbp, 0x2820, 0);                                     // 0x56178d9 mov byte ptr [rbp+0x2820],0
    if (rcx != 1) goto L_0x561792A;                          // 0x56178e0 cmp cl,1 / 0x56178e3 jne short 0x561792A
    rax = ld64(rbp, 0x2C78);                                 // 0x56178e5 mov rax,[rbp+0x2C78]
    st64(rbp, 0x2C78, 0);                                    // 0x56178ec mov qword ptr [rbp+0x2C78],0
    v0 = ld64(rbp, 0x2C58); v1 = ld64(rbp, 0x2C60);          // 0x56178f7 movups xmm0,[rbp+0x2C58]
    v2 = ld64(rbp, 0x2C68); v3 = ld64(rbp, 0x2C70);          // 0x56178fe movups xmm1,[rbp+0x2C68]
    st64(rbp, 0x27F8, v0); st64(rbp, 0x2800, v1);            // 0x5617905 movups [rbp+0x27F8],xmm0
    st64(rbp, 0x2C68, 0); st64(rbp, 0x2C70, 0);              // 0x561790c movdqu [rbp+0x2C68],xmm15
    st64(rbp, 0x2808, v2); st64(rbp, 0x2810, v3);            // 0x5617915 movups [rbp+0x2808],xmm1
    st64(rbp, 0x2818, rax);                                  // 0x561791c mov [rbp+0x2818],rax
    st8(rbp, 0x2820, 1);                                     // 0x5617923 mov byte ptr [rbp+0x2820],1

L_0x561792A:
    // 0x561792a..0x5617a42
    rdx = rbp + 0x2C10;                                      // 0x561792a lea rdx,[rbp+0x2C10]
    v0 = ld64(rdx, 0x78); v1 = ld64(rdx, 0x80);              // 0x5617931 movups xmm0,[rdx+0x78]
    rcx = rbp + 0x2888;                                      // 0x5617935 lea rcx,[rbp+0x2888]
    st64(rcx, -0x60, v0); st64(rcx, -0x58, v1);              // 0x561793c movups [rcx-0x60],xmm0
    v0 = ld64(rbp, 0x2C98); v1 = ld64(rbp, 0x2CA0);          // 0x5617940 movups xmm0,[rbp+0x2C98]
    v2 = ld64(rbp, 0x2CA8); v3 = ld64(rbp, 0x2CB0);          // 0x5617947 movups xmm1,[rbp+0x2CA8]
    v4 = ld64(rbp, 0x2CB8); v5 = ld64(rbp, 0x2CC0);          // 0x561794e movups xmm2,[rbp+0x2CB8]
    v6 = ld64(rbp, 0x2CC8); v7 = ld64(rbp, 0x2CD0);          // 0x5617955 movups xmm3,[rbp+0x2CC8]
    st64(rbp, 0x2838, v0); st64(rbp, 0x2840, v1);            // 0x561795c movups [rbp+0x2838],xmm0
    st64(rbp, 0x2848, v2); st64(rbp, 0x2850, v3);            // 0x5617963 movups [rbp+0x2848],xmm1
    st64(rbp, 0x2858, v4); st64(rbp, 0x2860, v5);            // 0x561796a movups [rbp+0x2858],xmm2
    st64(rbp, 0x2868, v6); st64(rbp, 0x2870, v7);            // 0x5617971 movups [rbp+0x2868],xmm3
    v0 = ld64(rbp, 0x2CD8); v1 = ld64(rbp, 0x2CE0);          // 0x5617978 movups xmm0,[rbp+0x2CD8]
    st64(rbp, 0x2878, v0); st64(rbp, 0x2880, v1);            // 0x561797f movups [rbp+0x2878],xmm0
    v0 = ld64(rbp, 0x2CE8); v1 = ld64(rbp, 0x2CF0);          // 0x5617986 movups xmm0,[rbp+0x2CE8]
    st64(rbp, 0x2888, v0); st64(rbp, 0x2890, v1);            // 0x561798d movups [rbp+0x2888],xmm0
    v0 = ld64(rbp, 0x2CF8); v1 = ld64(rbp, 0x2D00);          // 0x5617994 movups xmm0,[rbp+0x2CF8]
    st64(rbp, 0x2898, v0); st64(rbp, 0x28A0, v1);            // 0x561799b movups [rbp+0x2898],xmm0
    v0 = ld64(rbp, 0x2D08); v1 = ld64(rbp, 0x2D10);          // 0x56179a2 movups xmm0,[rbp+0x2D08]
    st64(rbp, 0x28A8, v0); st64(rbp, 0x28B0, v1);            // 0x56179a9 movups [rbp+0x28A8],xmm0
    st32(rcx, 0x40, ld32(rdx, 0x118));                       // 0x56179b0/0x56179b6 mov eax,[rdx+0x118]; mov [rcx+0x40],eax
    v0 = ld64(rdx, 0x108); v1 = ld64(rdx, 0x110);            // 0x56179b9 movups xmm0,[rdx+0x108]
    st64(rcx, 0x30, v0); st64(rcx, 0x38, v1);                // 0x56179c0 movups [rcx+0x30],xmm0
    v0 = ld64(rbp, 0x2D2C); v1 = ld64(rbp, 0x2D34);          // 0x56179c4 movups xmm0,[rbp+0x2D2C]
    v2 = ld64(rbp, 0x2D3C); v3 = ld64(rbp, 0x2D44);          // 0x56179cb movups xmm1,[rbp+0x2D3C]
    st64(rbp, 0x28CC, v0); st64(rbp, 0x28D4, v1);            // 0x56179d2 movups [rbp+0x28CC],xmm0
    st64(rbp, 0x28DC, v2); st64(rbp, 0x28E4, v3);            // 0x56179d9 movups [rbp+0x28DC],xmm1
    v0 = ld64(rbp, 0x2D4C); v1 = ld64(rbp, 0x2D54);          // 0x56179e0 movups xmm0,[rbp+0x2D4C]
    st64(rbp, 0x28EC, v0); st64(rbp, 0x28F4, v1);            // 0x56179e7 movups [rbp+0x28EC],xmm0
    v0 = ld64(rbp, 0x2D5C); v1 = ld64(rbp, 0x2D64);          // 0x56179ee movups xmm0,[rbp+0x2D5C]
    st64(rbp, 0x28FC, v0); st64(rbp, 0x2904, v1);            // 0x56179f5 movups [rbp+0x28FC],xmm0
    v0 = ld64(rbp, 0x2D6C); v1 = ld64(rbp, 0x2D74);          // 0x56179fc movups xmm0,[rbp+0x2D6C]
    st64(rbp, 0x290C, v0); st64(rbp, 0x2914, v1);            // 0x5617a03 movups [rbp+0x290C],xmm0
    v0 = ld64(rbp, 0x2D7C); v1 = ld64(rbp, 0x2D84);          // 0x5617a0a movups xmm0,[rbp+0x2D7C]
    st64(rbp, 0x291C, v0); st64(rbp, 0x2924, v1);            // 0x5617a11 movups [rbp+0x291C],xmm0
    v0 = ld64(rbp, 0x2D8C); v1 = ld64(rbp, 0x2D94);          // 0x5617a18 movups xmm0,[rbp+0x2D8C]
    st64(rbp, 0x292C, v0); st64(rbp, 0x2934, v1);            // 0x5617a1f movups [rbp+0x292C],xmm0
    v0 = ld64(rbp, 0x2D9C); v1 = ld64(rbp, 0x2DA4);          // 0x5617a26 movups xmm0,[rbp+0x2D9C]
    st64(rbp, 0x293C, v0); st64(rbp, 0x2944, v1);            // 0x5617a2d movups [rbp+0x293C],xmm0
    v0 = ld64(rdx, 0x19C); v1 = ld64(rdx, 0x1A4);            // 0x5617a34 movups xmm0,[rdx+0x19C]
    st64(rcx, 0xC4, v0); st64(rcx, 0xCC, v1);                // 0x5617a3b movups [rcx+0xC4],xmm0
    st8(rbp, 0x29D4, 0);                                     // 0x5617a42 mov byte ptr [rbp+0x29D4],0
    if (ld8(rbp, 0x2E34) != 1) goto L_0x5617AE3;             // 0x5617a49 cmp byte ptr [rbp+0x2E34],1 / 0x5617a50 jne 0x5617AE3

    // 0x5617a56..0x5617adc
    v0 = ld64(rdx, 0x1AC); v1 = ld64(rdx, 0x1B4);            // 0x5617a56 movups xmm0,[rdx+0x1AC]
    v2 = ld64(rdx, 0x1BC); v3 = ld64(rdx, 0x1C4);            // 0x5617a5d movups xmm1,[rdx+0x1BC]
    st64(rcx, 0xE4, v2); st64(rcx, 0xEC, v3);                // 0x5617a64 movups [rcx+0xE4],xmm1
    st64(rcx, 0xD4, v0); st64(rcx, 0xDC, v1);                // 0x5617a6b movups [rcx+0xD4],xmm0
    st8(rbp, 0x2990, 0);                                     // 0x5617a72 mov byte ptr [rbp+0x2990],0
    if (ld8(rbp, 0x2DF0) != 1) goto L_0x5617AA4;             // 0x5617a79 cmp byte ptr [rbp+0x2DF0],1 / 0x5617a80 jne short 0x5617AA4
    st8(rbp, 0x297C, ld8(rbp, 0x2DDC));                      // 0x5617a82/0x5617a89 movzx eax,[2DDC]; mov [297C],al
    v0 = ld64(rbp, 0x2DE0); v1 = ld64(rbp, 0x2DE8);          // 0x5617a8f movaps xmm0,[rbp+0x2DE0]
    st64(rbp, 0x2980, v0); st64(rbp, 0x2988, v1);            // 0x5617a96 movaps [rbp+0x2980],xmm0
    st8(rbp, 0x2990, 1);                                     // 0x5617a9d mov byte ptr [rbp+0x2990],1

L_0x5617AA4:
    // 0x5617aa4..0x5617adc
    v0 = ld64(rdx, 0x1E4); v1 = ld64(rdx, 0x1EC);            // 0x5617aa4 movups xmm0,[rdx+0x1E4]
    v2 = ld64(rdx, 0x1F4); v3 = ld64(rdx, 0x1FC);            // 0x5617aab movups xmm1,[rdx+0x1F4]
    v4 = ld64(rdx, 0x204); v5 = ld64(rdx, 0x20C);            // 0x5617ab2 movups xmm2,[rdx+0x204]
    v6 = ld64(rdx, 0x212); v7 = ld64(rdx, 0x21A);            // 0x5617ab9 movups xmm3,[rdx+0x212]
    st64(rcx, 0x13A, v6); st64(rcx, 0x142, v7);              // 0x5617ac0 movups [rcx+0x13A],xmm3
    st64(rcx, 0x12C, v4); st64(rcx, 0x134, v5);              // 0x5617ac7 movups [rcx+0x12C],xmm2
    st64(rcx, 0x11C, v2); st64(rcx, 0x124, v3);              // 0x5617ace movups [rcx+0x11C],xmm1
    st64(rcx, 0x10C, v0); st64(rcx, 0x114, v1);              // 0x5617ad5 movups [rcx+0x10C],xmm0
    st8(rbp, 0x29D4, 1);                                     // 0x5617adc mov byte ptr [rbp+0x29D4],1

L_0x5617AE3:
    // 0x5617ae3..0x5617b61
    st64(rbp, 0x2A00, 0);                                    // 0x5617ae3 mov qword ptr [rbp+0x2A00],0
    v0 = ld64(rdx, 0x230); v1 = ld64(rdx, 0x238);            // 0x5617aee movups xmm0,[rdx+0x230]
    v2 = ld64(rdx, 0x240); v3 = ld64(rdx, 0x248);            // 0x5617af5 movups xmm1,[rdx+0x240]
    st64(rcx, 0x168, v2); st64(rcx, 0x170, v3);              // 0x5617afc movups [rcx+0x168],xmm1
    st64(rcx, 0x158, v0); st64(rcx, 0x160, v1);              // 0x5617b03 movups [rcx+0x158],xmm0
    st64(rbp, 0x2E50, 0);                                    // 0x5617b0a mov qword ptr [rbp+0x2E50],0
    st64(rbp, 0x2E58, 0xF);                                  // 0x5617b15 mov qword ptr [rbp+0x2E58],0xF
    st8(rbp, 0x2E40, 0);                                     // 0x5617b20 mov byte ptr [rbp+0x2E40],0
    rax = ld64(rbp, 0x2E38);                                 // 0x5617b27 mov rax,[rbp+0x2E38]
    rcx = ld64(rbp, 0x2EA0);                                 // 0x5617b2e mov rcx,[rbp+0x2EA0]
    st64(rbp, 0x29D8, rax);                                  // 0x5617b35 mov [rbp+0x29D8],rax
    st64(rbp, 0x2A40, 0);                                    // 0x5617b3c mov qword ptr [rbp+0x2A40],0
    if (rcx == 0) goto L_0x5617BBC;                          // 0x5617b47 test rcx,rcx / 0x5617b4a je short 0x5617BBC
    rax = rbp + 0x2E68;                                      // 0x5617b4c lea rax,[rbp+0x2E68]
    if (rcx == rax) goto L_0x5617B70;                        // 0x5617b53 cmp rcx,rax / 0x5617b56 je short 0x5617B70
    st64(rbp, 0x2A40, rcx);                                  // 0x5617b58 mov [rbp+0x2A40],rcx
    goto L_0x5617BB1;                                        // 0x5617b5f jmp short 0x5617BB1

L_0x5617B70:
    // 0x5617b70..0x5617b84
    rax = ld64(rcx, 0);                                      // 0x5617b70 mov rax,[rcx]
    rax = ld64(rax, 8);                                      // 0x5617b73 mov rax,[rax+8]
    rdx = rbp + 0x2A08;                                      // 0x5617b77 lea rdx,[rbp+0x2A08]
    fn = rax;                                                // 0x5617b7e call qword ptr [0xF99FFA0]
    rax = reinterpret_cast<uintptr_t(*)(uintptr_t, uintptr_t)>(fn)(rcx, rdx);
    st64(rbp, 0x2A40, rax);                                  // 0x5617b84 mov [rbp+0x2A40],rax
    rcx = ld64(rbp, 0x2EA0);                                 // 0x5617b8b mov rcx,[rbp+0x2EA0]
    if (rcx == 0) goto L_0x5617BBC;                          // 0x5617b92 test rcx,rcx / 0x5617b95 je short 0x5617BBC

L_0x5617B97:
    // 0x5617b97..0x5617bab
    rax = rbp + 0x2E68;                                      // 0x5617b97 lea rax,[rbp+0x2E68]
    rdx = (rcx != rax) ? 1u : 0u;                            // 0x5617b9e/0x5617ba1 cmp/setne dl
    rax = ld64(rcx, 0);                                      // 0x5617ba4 mov rax,[rcx]
    rax = ld64(rax, 0x20);                                   // 0x5617ba7 mov rax,[rax+0x20]
    fn = rax;                                                // 0x5617bab call qword ptr [0xF99FFA0]
    rax = reinterpret_cast<uintptr_t(*)(uintptr_t, uintptr_t)>(fn)(rcx, rdx);

L_0x5617BB1:
    st64(rbp, 0x2EA0, 0);                                    // 0x5617bb1 mov qword ptr [rbp+0x2EA0],0

L_0x5617BBC:
    // 0x5617bbc..0x5617d2c
    st64(rbp, 0x2A70, 0);                                    // 0x5617bbc mov qword ptr [rbp+0x2A70],0
    rdx = rbp + 0x24E8;                                      // 0x5617bc7 lea rdx,[rbp+0x24E8]
    v0 = ld64(rdx, -0xA0); v1 = ld64(rdx, -0x98);            // 0x5617bce movups xmm0,[rdx-0xA0]
    v2 = ld64(rdx, -0x90); v3 = ld64(rdx, -0x88);            // 0x5617bd5 movups xmm1,[rdx-0x90]
    rax = rbp + 0x2A50;                                      // 0x5617bdc lea rax,[rbp+0x2A50]
    st64(rax, 0x10, v2); st64(rax, 0x18, v3);                // 0x5617be3 movups [rax+0x10],xmm1
    st64(rax, 0, v0); st64(rax, 8, v1);                      // 0x5617be7 movups [rax],xmm0
    st64(rbp, 0x2458, 0);                                    // 0x5617bea mov qword ptr [rbp+0x2458],0
    st64(rbp, 0x2460, 0xF);                                  // 0x5617bf5 mov qword ptr [rbp+0x2460],0xF
    st8(rbp, 0x2448, 0);                                     // 0x5617c00 mov byte ptr [rbp+0x2448],0
    rax = ld64(rbp, 0x2440);                                 // 0x5617c07 mov rax,[rbp+0x2440]
    st64(rbp, 0x2A48, rax);                                  // 0x5617c0e mov [rbp+0x2A48],rax
    v0 = ld64(rdx, -0x78); v1 = ld64(rdx, -0x70);            // 0x5617c15 movups xmm0,[rdx-0x78]
    v2 = ld64(rdx, -0x68); v3 = ld64(rdx, -0x60);            // 0x5617c19 movups xmm1,[rdx-0x68]
    v4 = ld64(rdx, -0x58); v5 = ld64(rdx, -0x50);            // 0x5617c1d movups xmm2,[rdx-0x58]
    rax = rbp + 0x2A78;                                      // 0x5617c21 lea rax,[rbp+0x2A78]
    st64(rax, 0x20, v4); st64(rax, 0x28, v5);                // 0x5617c28 movups [rax+0x20],xmm2
    st64(rax, 0x10, v2); st64(rax, 0x18, v3);                // 0x5617c2c movups [rax+0x10],xmm1
    st64(rax, 0, v0); st64(rax, 8, v1);                      // 0x5617c30 movups [rax],xmm0
    v0 = ld64(rdx, -0x48); v1 = ld64(rdx, -0x40);            // 0x5617c33 movups xmm0,[rdx-0x48]
    v2 = ld64(rdx, -0x38); v3 = ld64(rdx, -0x30);            // 0x5617c37 movups xmm1,[rdx-0x38]
    v4 = ld64(rdx, -0x28); v5 = ld64(rdx, -0x20);            // 0x5617c3b movups xmm2,[rdx-0x28]
    rax = rbp + 0x2AA8;                                      // 0x5617c3f lea rax,[rbp+0x2AA8]
    st64(rax, 0x20, v4); st64(rax, 0x28, v5);                // 0x5617c46 movups [rax+0x20],xmm2
    st64(rax, 0x10, v2); st64(rax, 0x18, v3);                // 0x5617c4a movups [rax+0x10],xmm1
    st64(rax, 0, v0); st64(rax, 8, v1);                      // 0x5617c4e movups [rax],xmm0
    v0 = ld64(rdx, -0x18); v1 = ld64(rdx, -0x10);            // 0x5617c51 movups xmm0,[rdx-0x18]
    v2 = ld64(rdx, -8); v3 = ld64(rdx, 0);                   // 0x5617c55 movups xmm1,[rdx-8]
    v4 = ld64(rdx, 8); v5 = ld64(rdx, 0x10);                 // 0x5617c59 movups xmm2,[rdx+8]
    rax = rbp + 0x2AD8;                                      // 0x5617c5d lea rax,[rbp+0x2AD8]
    st64(rax, 0x20, v4); st64(rax, 0x28, v5);                // 0x5617c64 movups [rax+0x20],xmm2
    st64(rax, 0x10, v2); st64(rax, 0x18, v3);                // 0x5617c68 movups [rax+0x10],xmm1
    st64(rax, 0, v0); st64(rax, 8, v1);                      // 0x5617c6c movups [rax],xmm0
    v0 = ld64(rdx, 0x18); v1 = ld64(rdx, 0x20);              // 0x5617c6f movups xmm0,[rdx+0x18]
    v2 = ld64(rdx, 0x28); v3 = ld64(rdx, 0x30);              // 0x5617c73 movups xmm1,[rdx+0x28]
    v4 = ld64(rdx, 0x38); v5 = ld64(rdx, 0x40);              // 0x5617c77 movups xmm2,[rdx+0x38]
    rax = rbp + 0x2B08;                                      // 0x5617c7b lea rax,[rbp+0x2B08]
    st64(rax, 0x20, v4); st64(rax, 0x28, v5);                // 0x5617c82 movups [rax+0x20],xmm2
    st64(rax, 0x10, v2); st64(rax, 0x18, v3);                // 0x5617c86 movups [rax+0x10],xmm1
    st64(rax, 0, v0); st64(rax, 8, v1);                      // 0x5617c8a movups [rax],xmm0
    v0 = ld64(rdx, 0x48); v1 = ld64(rdx, 0x50);              // 0x5617c8d movups xmm0,[rdx+0x48]
    v2 = ld64(rdx, 0x58); v3 = ld64(rdx, 0x60);              // 0x5617c91 movups xmm1,[rdx+0x58]
    v4 = ld64(rdx, 0x68); v5 = ld64(rdx, 0x70);              // 0x5617c95 movups xmm2,[rdx+0x68]
    rcx = rbp + 0x2888;                                      // 0x5617c99 lea rcx,[rbp+0x2888]
    st64(rcx, 0x2D0, v4); st64(rcx, 0x2D8, v5);              // 0x5617ca0 movups [rcx+0x2D0],xmm2
    st64(rcx, 0x2C0, v2); st64(rcx, 0x2C8, v3);              // 0x5617ca7 movups [rcx+0x2C0],xmm1
    st64(rcx, 0x2B0, v0); st64(rcx, 0x2B8, v1);              // 0x5617cae movups [rcx+0x2B0],xmm0
    rax = ld64(rdx, 0x88);                                   // 0x5617cb5 mov rax,[rdx+0x88]
    st64(rcx, 0x2F0, rax);                                   // 0x5617cbc mov [rcx+0x2F0],rax
    v0 = ld64(rdx, 0x78); v1 = ld64(rdx, 0x80);              // 0x5617cc3 movups xmm0,[rdx+0x78]
    st64(rcx, 0x2E0, v0); st64(rcx, 0x2E8, v1);              // 0x5617cc7 movups [rcx+0x2E0],xmm0
    rax = ld64(rdx, 0xA0);                                   // 0x5617cce mov rax,[rdx+0xA0]
    st64(rcx, 0x308, rax);                                   // 0x5617cd5 mov [rcx+0x308],rax
    v0 = ld64(rdx, 0x90); v1 = ld64(rdx, 0x98);              // 0x5617cdc movups xmm0,[rdx+0x90]
    st64(rcx, 0x2F8, v0); st64(rcx, 0x300, v1);              // 0x5617ce3 movups [rcx+0x2F8],xmm0
    v0 = ld64(rdx, 0xA8); v1 = ld64(rdx, 0xB0);              // 0x5617cea movups xmm0,[rdx+0xA8]
    st64(rcx, 0x310, v0); st64(rcx, 0x318, v1);              // 0x5617cf1 movups [rcx+0x310],xmm0
    rax = ld64(rdx, 0xC8);                                   // 0x5617cf8 mov rax,[rdx+0xC8]
    st64(rcx, 0x330, rax);                                   // 0x5617cff mov [rcx+0x330],rax
    v0 = ld64(rdx, 0xB8); v1 = ld64(rdx, 0xC0);              // 0x5617d06 movupd xmm0,[rdx+0xB8]
    st64(rcx, 0x320, v0); st64(rcx, 0x328, v1);              // 0x5617d0e movupd [rcx+0x320],xmm0
    rcx = ld64(rbp, 0x3260);                                 // 0x5617d16 mov rcx,[rbp+0x3260]
    rdx = rbp + 0x27A0;                                      // 0x5617d1d lea rdx,[rbp+0x27A0]
    r8 = 0;                                                  // 0x5617d24 xor r8d,r8d
    sub_5694a50(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8); // 0x5617d27 call 0x5694A50

    // 0x5617d2d..0x5617dc0 (free [2A50] and the [2A40] interface)
    rax = ld64(rbp, 0x2A68);                                 // 0x5617d2d mov rax,[rbp+0x2A68]
    if (rax < 0x10) goto L_0x5617D72;                        // 0x5617d34 cmp rax,0x10 / 0x5617d38 jb short 0x5617D72
    rcx = ld64(rbp, 0x2A50);                                 // 0x5617d3a mov rcx,[rbp+0x2A50]
    rdx = rax + 1;                                           // 0x5617d41 lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_0x5617D6D;                      // 0x5617d45 cmp rdx,0x1000 / 0x5617d4c jb short 0x5617D6D
    r8 = ld64(rcx, -8);                                      // 0x5617d4e mov r8,[rcx-8]
    rcx -= 8;                                                // 0x5617d52 add rcx,0xFFFFFFFFFFFFFFF8
    rcx -= r8;                                               // 0x5617d56 sub rcx,r8
    if (rcx >= 0x20) goto L_0x563E938;                       // 0x5617d59 cmp rcx,0x20 / 0x5617d5d jae 0x563E938
    rax += 0x28;                                             // 0x5617d63 add rax,0x28
    rdx = rax;                                               // 0x5617d67 mov rdx,rax
    rcx = r8;                                                // 0x5617d6a mov rcx,r8
L_0x5617D6D:
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);          // 0x5617d6d call 0xE935700
L_0x5617D72:
    st64(rbp, 0x2A60, 0);                                    // 0x5617d72 mov qword ptr [rbp+0x2A60],0
    st64(rbp, 0x2A68, 0xF);                                  // 0x5617d7d mov qword ptr [rbp+0x2A68],0xF
    st8(rbp, 0x2A50, 0);                                     // 0x5617d88 mov byte ptr [rbp+0x2A50],0
    rcx = ld64(rbp, 0x2A40);                                 // 0x5617d8f mov rcx,[rbp+0x2A40]
    if (rcx == 0) goto L_0x5617DC0;                          // 0x5617d96 test rcx,rcx / 0x5617d99 je short 0x5617DC0
    rax = rbp + 0x2A08;                                      // 0x5617d9b lea rax,[rbp+0x2A08]
    rdx = (rcx != rax) ? 1u : 0u;                            // 0x5617da2/0x5617da5 cmp/setne dl
    rax = ld64(rcx, 0);                                      // 0x5617da8 mov rax,[rcx]
    rax = ld64(rax, 0x20);                                   // 0x5617dab mov rax,[rax+0x20]
    fn = rax;                                                // 0x5617daf call qword ptr [0xF99FFA0]
    rax = reinterpret_cast<uintptr_t(*)(uintptr_t, uintptr_t)>(fn)(rcx, rdx);
    st64(rbp, 0x2A40, 0);                                    // 0x5617db5 mov qword ptr [rbp+0x2A40],0

L_0x5617DC0:
    // 0x5617dc0..0x5617e22 (free [29E0])
    rax = ld64(rbp, 0x29F8);                                 // 0x5617dc0 mov rax,[rbp+0x29F8]
    if (rax < 0x10) goto L_0x5617E05;                        // 0x5617dc7 cmp rax,0x10 / 0x5617dcb jb short 0x5617E05
    rcx = ld64(rbp, 0x29E0);                                 // 0x5617dcd mov rcx,[rbp+0x29E0]
    rdx = rax + 1;                                           // 0x5617dd4 lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_0x5617E00;                      // 0x5617dd8 cmp rdx,0x1000 / 0x5617ddf jb short 0x5617E00
    r8 = ld64(rcx, -8);                                      // 0x5617de1 mov r8,[rcx-8]
    rcx -= 8;                                                // 0x5617de5 add rcx,0xFFFFFFFFFFFFFFF8
    rcx -= r8;                                               // 0x5617de9 sub rcx,r8
    if (rcx >= 0x20) goto L_0x563E938;                       // 0x5617dec cmp rcx,0x20 / 0x5617df0 jae 0x563E938
    rax += 0x28;                                             // 0x5617df6 add rax,0x28
    rdx = rax;                                               // 0x5617dfa mov rdx,rax
    rcx = r8;                                                // 0x5617dfd mov rcx,r8
L_0x5617E00:
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);          // 0x5617e00 call 0xE935700
L_0x5617E05:
    st64(rbp, 0x29F0, 0);                                    // 0x5617e05 mov qword ptr [rbp+0x29F0],0
    st64(rbp, 0x29F8, 0xF);                                  // 0x5617e10 mov qword ptr [rbp+0x29F8],0xF
    st8(rbp, 0x29E0, 0);                                     // 0x5617e1b mov byte ptr [rbp+0x29E0],0

    // 0x5617e22..0x5617e50
    if (ld8(rbp, 0x2820) == 1 && ld64(rbp, 0x2808) != 0) {   // 0x5617e22 cmp / 0x5617e29 jne / 0x5617e2b cmp / 0x5617e33 je
        rax = rbp + 0x2808;                                  // 0x5617e35 lea rax,[rbp+0x2808]
        st64(rax, 0, 0); st64(rax, 8, 0);                    // 0x5617e3c movdqu [rax],xmm15
        st64(rax, 0x10, 0);                                  // 0x5617e41 mov qword ptr [rax+0x10],0
    }
    rcx = rbp + 0x27C0;                                      // 0x5617e49 lea rcx,[rbp+0x27C0]
    boundary::sub_655cea0(reinterpret_cast<void*>(rcx));     // 0x5617e50 call 0x655CEA0

    // 0x5617e55..0x5617eb7 (free [27A0])
    rax = ld64(rbp, 0x27B8);                                 // 0x5617e55 mov rax,[rbp+0x27B8]
    if (rax < 0x10) goto L_0x5617E9A;                        // 0x5617e5c cmp rax,0x10 / 0x5617e60 jb short 0x5617E9A
    rcx = ld64(rbp, 0x27A0);                                 // 0x5617e62 mov rcx,[rbp+0x27A0]
    rdx = rax + 1;                                           // 0x5617e69 lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_0x5617E95;                      // 0x5617e6d cmp rdx,0x1000 / 0x5617e74 jb short 0x5617E95
    r8 = ld64(rcx, -8);                                      // 0x5617e76 mov r8,[rcx-8]
    rcx -= 8;                                                // 0x5617e7a add rcx,0xFFFFFFFFFFFFFFF8
    rcx -= r8;                                               // 0x5617e7e sub rcx,r8
    if (rcx >= 0x20) goto L_0x563E938;                       // 0x5617e81 cmp rcx,0x20 / 0x5617e85 jae 0x563E938
    rax += 0x28;                                             // 0x5617e8b add rax,0x28
    rdx = rax;                                               // 0x5617e8f mov rdx,rax
    rcx = r8;                                                // 0x5617e92 mov rcx,r8
L_0x5617E95:
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);          // 0x5617e95 call 0xE935700
L_0x5617E9A:
    st64(rbp, 0x27B0, 0);                                    // 0x5617e9a mov qword ptr [rbp+0x27B0],0
    st64(rbp, 0x27B8, 0xF);                                  // 0x5617ea5 mov qword ptr [rbp+0x27B8],0xF
    st8(rbp, 0x27A0, 0);                                     // 0x5617eb0 mov byte ptr [rbp+0x27A0],0

    // 0x5617eb7..0x5617f41 (free [3188])
    rax = ld64(rbp, 0x31A0);                                 // 0x5617eb7 mov rax,[rbp+0x31A0]
    if (rax < 0x10) goto L_0x5617EFC;                        // 0x5617ebe cmp rax,0x10 / 0x5617ec2 jb short 0x5617EFC
    rcx = ld64(rbp, 0x3188);                                 // 0x5617ec4 mov rcx,[rbp+0x3188]
    rdx = rax + 1;                                           // 0x5617ecb lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_0x5617EF7;                      // 0x5617ecf cmp rdx,0x1000 / 0x5617ed6 jb short 0x5617EF7
    r8 = ld64(rcx, -8);                                      // 0x5617ed8 mov r8,[rcx-8]
    rcx -= 8;                                                // 0x5617edc add rcx,0xFFFFFFFFFFFFFFF8
    rcx -= r8;                                               // 0x5617ee0 sub rcx,r8
    if (rcx >= 0x20) goto L_0x563E938;                       // 0x5617ee3 cmp rcx,0x20 / 0x5617ee7 jae 0x563E938
    rax += 0x28;                                             // 0x5617eed add rax,0x28
    rdx = rax;                                               // 0x5617ef1 mov rdx,rax
    rcx = r8;                                                // 0x5617ef4 mov rcx,r8
L_0x5617EF7:
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);          // 0x5617ef7 call 0xE935700
L_0x5617EFC:
    // 0x5617efc..0x5617f72 (free [31C8])
    rax = ld64(rbp, 0x31E0);                                 // 0x5617efc mov rax,[rbp+0x31E0]
    if (rax < 0x10) goto L_0x5617F41;                        // 0x5617f03 cmp rax,0x10 / 0x5617f07 jb short 0x5617F41
    rcx = ld64(rbp, 0x31C8);                                 // 0x5617f09 mov rcx,[rbp+0x31C8]
    rdx = rax + 1;                                           // 0x5617f10 lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_0x5617F3C;                      // 0x5617f14 cmp rdx,0x1000 / 0x5617f1b jb short 0x5617F3C
    r8 = ld64(rcx, -8);                                      // 0x5617f1d mov r8,[rcx-8]
    rcx -= 8;                                                // 0x5617f21 add rcx,0xFFFFFFFFFFFFFFF8
    rcx -= r8;                                               // 0x5617f25 sub rcx,r8
    if (rcx >= 0x20) goto L_0x563E938;                       // 0x5617f28 cmp rcx,0x20 / 0x5617f2c jae 0x563E938
    rax += 0x28;                                             // 0x5617f32 add rax,0x28
    rdx = rax;                                               // 0x5617f36 mov rdx,rax
    rcx = r8;                                                // 0x5617f39 mov rcx,r8
L_0x5617F3C:
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);          // 0x5617f3c call 0xE935700
L_0x5617F41:
    // 0x5617f41..0x5617f72 (release [2EA0] through its vtable)
    rcx = ld64(rbp, 0x2EA0);                                 // 0x5617f41 mov rcx,[rbp+0x2EA0]
    if (rcx == 0) goto L_0x5617F72;                          // 0x5617f48 test rcx,rcx / 0x5617f4b je short 0x5617F72
    rax = rbp + 0x2E68;                                      // 0x5617f4d lea rax,[rbp+0x2E68]
    rdx = (rcx != rax) ? 1u : 0u;                            // 0x5617f54/0x5617f57 cmp/setne dl
    rax = ld64(rcx, 0);                                      // 0x5617f5a mov rax,[rcx]
    rax = ld64(rax, 0x20);                                   // 0x5617f5d mov rax,[rax+0x20]
    fn = rax;                                                // 0x5617f61 call qword ptr [0xF99FFA0]
    rax = reinterpret_cast<uintptr_t(*)(uintptr_t, uintptr_t)>(fn)(rcx, rdx);
    st64(rbp, 0x2EA0, 0);                                    // 0x5617f67 mov qword ptr [rbp+0x2EA0],0

L_0x5617F72:
    // 0x5617f72..0x5617fd4 (free [2E40])
    rax = ld64(rbp, 0x2E58);                                 // 0x5617f72 mov rax,[rbp+0x2E58]
    if (rax < 0x10) goto L_0x5617FB7;                        // 0x5617f79 cmp rax,0x10 / 0x5617f7d jb short 0x5617FB7
    rcx = ld64(rbp, 0x2E40);                                 // 0x5617f7f mov rcx,[rbp+0x2E40]
    rdx = rax + 1;                                           // 0x5617f86 lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_0x5617FB2;                      // 0x5617f8a cmp rdx,0x1000 / 0x5617f91 jb short 0x5617FB2
    r8 = ld64(rcx, -8);                                      // 0x5617f93 mov r8,[rcx-8]
    rcx -= 8;                                                // 0x5617f97 add rcx,0xFFFFFFFFFFFFFFF8
    rcx -= r8;                                               // 0x5617f9b sub rcx,r8
    if (rcx >= 0x20) goto L_0x563E938;                       // 0x5617f9e cmp rcx,0x20 / 0x5617fa2 jae 0x563E938
    rax += 0x28;                                             // 0x5617fa8 add rax,0x28
    rdx = rax;                                               // 0x5617fac mov rdx,rax
    rcx = r8;                                                // 0x5617faf mov rcx,r8
L_0x5617FB2:
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);          // 0x5617fb2 call 0xE935700
L_0x5617FB7:
    st64(rbp, 0x2E50, 0);                                    // 0x5617fb7 mov qword ptr [rbp+0x2E50],0
    st64(rbp, 0x2E58, 0xF);                                  // 0x5617fc2 mov qword ptr [rbp+0x2E58],0xF
    st8(rbp, 0x2E40, 0);                                     // 0x5617fcd mov byte ptr [rbp+0x2E40],0

    // 0x5617fd4..0x5618003 (release [2C68])
    if (ld8(rbp, 0x2C80) == 1 && ld64(rbp, 0x2C68) != 0) {   // 0x5617fd4 cmp / 0x5617fdb jne / 0x5617fdd cmp / 0x5617fe5 je
        rax = rbp + 0x2C10;                                  // 0x5617fe7 lea rax,[rbp+0x2C10]
        st64(rax, 0x58, 0); st64(rax, 0x60, 0);              // 0x5617fee movdqu [rax+0x58],xmm15
        st64(rax, 0x68, 0);                                  // 0x5617ff4 mov qword ptr [rax+0x68],0
    }
    rcx = rbp + 0x2C20;                                      // 0x5617ffc lea rcx,[rbp+0x2C20]
    boundary::sub_655cea0(reinterpret_cast<void*>(rcx));     // 0x5618003 call 0x655CEA0

    // 0x5618008..0x561806a (free [2C00])
    rax = ld64(rbp, 0x2C18);                                 // 0x5618008 mov rax,[rbp+0x2C18]
    if (rax < 0x10) goto L_0x561804D;                        // 0x561800f cmp rax,0x10 / 0x5618013 jb short 0x561804D
    rcx = ld64(rbp, 0x2C00);                                 // 0x5618015 mov rcx,[rbp+0x2C00]
    rdx = rax + 1;                                           // 0x561801c lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_0x5618048;                      // 0x5618020 cmp rdx,0x1000 / 0x5618027 jb short 0x5618048
    r8 = ld64(rcx, -8);                                      // 0x5618029 mov r8,[rcx-8]
    rcx -= 8;                                                // 0x561802d add rcx,0xFFFFFFFFFFFFFFF8
    rcx -= r8;                                               // 0x5618031 sub rcx,r8
    if (rcx >= 0x20) goto L_0x563E938;                       // 0x5618034 cmp rcx,0x20 / 0x5618038 jae 0x563E938
    rax += 0x28;                                             // 0x561803e add rax,0x28
    rdx = rax;                                               // 0x5618042 mov rdx,rax
    rcx = r8;                                                // 0x5618045 mov rcx,r8
L_0x5618048:
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);          // 0x5618048 call 0xE935700
L_0x561804D:
    st64(rbp, 0x2C10, 0);                                    // 0x561804d mov qword ptr [rbp+0x2C10],0
    st64(rbp, 0x2C18, 0xF);                                  // 0x5618058 mov qword ptr [rbp+0x2C18],0xF
    st8(rbp, 0x2C00, 0);                                     // 0x5618063 mov byte ptr [rbp+0x2C00],0

    // 0x561806a..0x56180af (free [2BC0])
    rax = ld64(rbp, 0x2BD8);                                 // 0x561806a mov rax,[rbp+0x2BD8]
    if (rax < 0x10) goto L_0x56180AF;                        // 0x5618071 cmp rax,0x10 / 0x5618075 jb short 0x56180AF
    rcx = ld64(rbp, 0x2BC0);                                 // 0x5618077 mov rcx,[rbp+0x2BC0]
    rdx = rax + 1;                                           // 0x561807e lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_0x56180AA;                      // 0x5618082 cmp rdx,0x1000 / 0x5618089 jb short 0x56180AA
    r8 = ld64(rcx, -8);                                      // 0x561808b mov r8,[rcx-8]
    rcx -= 8;                                                // 0x561808f add rcx,0xFFFFFFFFFFFFFFF8
    rcx -= r8;                                               // 0x5618093 sub rcx,r8
    if (rcx >= 0x20) goto L_0x563E938;                       // 0x5618096 cmp rcx,0x20 / 0x561809a jae 0x563E938
    rax += 0x28;                                             // 0x56180a0 add rax,0x28
    rdx = rax;                                               // 0x56180a4 mov rdx,rax
    rcx = r8;                                                // 0x56180a7 mov rcx,r8
L_0x56180AA:
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);          // 0x56180aa call 0xE935700
L_0x56180AF:
    // 0x56180af..0x5618118 (free [3110])
    rax = ld64(rbp, 0x3128);                                 // 0x56180af mov rax,[rbp+0x3128]
    if (rax < 0x10) goto L_0x56180F4;                        // 0x56180b6 cmp rax,0x10 / 0x56180ba jb short 0x56180F4
    rcx = ld64(rbp, 0x3110);                                 // 0x56180bc mov rcx,[rbp+0x3110]
    rdx = rax + 1;                                           // 0x56180c3 lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_0x56180EF;                      // 0x56180c7 cmp rdx,0x1000 / 0x56180ce jb short 0x56180EF
    r8 = ld64(rcx, -8);                                      // 0x56180d0 mov r8,[rcx-8]
    rcx -= 8;                                                // 0x56180d4 add rcx,0xFFFFFFFFFFFFFFF8
    rcx -= r8;                                               // 0x56180d8 sub rcx,r8
    if (rcx >= 0x20) goto L_0x563E938;                       // 0x56180db cmp rcx,0x20 / 0x56180df jae 0x563E938
    rax += 0x28;                                             // 0x56180e5 add rax,0x28
    rdx = rax;                                               // 0x56180e9 mov rdx,rax
    rcx = r8;                                                // 0x56180ec mov rcx,r8
L_0x56180EF:
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);          // 0x56180ef call 0xE935700
L_0x56180F4:
    st64(rbp, 0x3120, 0);                                    // 0x56180f4 mov qword ptr [rbp+0x3120],0
    st64(rbp, 0x3128, 0xF);                                  // 0x56180ff mov qword ptr [rbp+0x3128],0xF
    st8(rbp, 0x3110, 0);                                     // 0x561810a mov byte ptr [rbp+0x3110],0
    if (ld8(rbp, 0x2F50) != 1) goto L_0x5616DC0;             // 0x5618111 cmp byte ptr [rbp+0x2F50],1 / 0x5618118 jne 0x5616DC0
    if (ld64(rbp, 0x2F38) == 0) goto L_0x5616DC0;            // 0x561811e cmp qword ptr [rbp+0x2F38],0 / 0x5618126 je 0x5616DC0
    rax = rbp + 0x3108;                                      // 0x561812c lea rax,[rbp+0x3108]
    st64(rax, -0x1D0, 0); st64(rax, -0x1C8, 0);              // 0x5618133 movdqu [rax-0x1D0],xmm15
    st64(rax, -0x1C0, 0);                                    // 0x561813c mov qword ptr [rax-0x1C0],0
    goto L_0x5616DC0;                                        // 0x5618147 jmp 0x5616DC0

    // 0x561814c..0x5618166 (cold arms reached from chunk 25's loop)
L_0x561814C:
    rcx = r14;                                               // 0x561814c mov rcx,r14
    boundary::sub_9bc830(reinterpret_cast<void*>(rcx));      // 0x561814f call 0x9BC830
    goto L_0x56172AC;                                        // 0x5618155 jmp 0x56172AC
L_0x561815A:
    rcx = r14;                                               // 0x561815a mov rcx,r14
    boundary::sub_9bc830(reinterpret_cast<void*>(rcx));      // 0x561815d call 0x9BC830
    r12 = 0;                                                 // 0x5618163 xor r12d,r12d
    goto L_0x56172DA;                                        // 0x5618166 jmp 0x56172DA

    // 0x561816b..0x56181c8
L_0x561816B:
    rax = ld64(rbp, 0x23E0);                                 // 0x561816b mov rax,[rbp+0x23E0]
    if (rax < 0x10) goto L_0x5616BFC;                        // 0x5618172 cmp rax,0x10 / 0x5618176 jb 0x5616BFC
    rcx = ld64(rbp, 0x23C8);                                 // 0x561817c mov rcx,[rbp+0x23C8]
    rdx = rax + 1;                                           // 0x5618183 lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_0x56181AF;                      // 0x5618187 cmp rdx,0x1000 / 0x561818e jb short 0x56181AF
    r8 = ld64(rcx, -8);                                      // 0x5618190 mov r8,[rcx-8]
    rcx -= 8;                                                // 0x5618194 add rcx,0xFFFFFFFFFFFFFFF8
    rcx -= r8;                                               // 0x5618198 sub rcx,r8
    if (rcx >= 0x20) goto L_0x563E938;                       // 0x561819b cmp rcx,0x20 / 0x561819f jae 0x563E938
    rax += 0x28;                                             // 0x56181a5 add rax,0x28
    rdx = rax;                                               // 0x56181a9 mov rdx,rax
    rcx = r8;                                                // 0x56181ac mov rcx,r8
L_0x56181AF:
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);          // 0x56181af call 0xE935700
    r15 += 0x290;                                            // 0x56181b4 add r15,0x290
    if (r15 != ld64(rbp, 0x3250)) goto L_0x5616C10;          // 0x56181bb cmp r15,[rbp+0x3250] / 0x56181c2 jne 0x5616C10
    goto L_0x56122CC;                                        // 0x56181c8 jmp 0x56122CC

    // 0x56181cd..0x56181f7
L_0x56181CD:
    rcx = ld64(rbp, 0x2688);                                 // 0x56181cd mov rcx,[rbp+0x2688]
    if (rcx == 0) goto L_0x5616BFC;                          // 0x56181d4 test rcx,rcx / 0x56181d7 je 0x5616BFC
    rax = ld64(rcx, 0);                                      // 0x56181dd mov rax,[rcx]
    rdx = rbp + 0x2650;                                      // 0x56181e0 lea rdx,[rbp+0x2650]
    rdx = (rcx != rdx) ? 1u : 0u;                            // 0x56181e7/0x56181ea cmp/setne dl
    rax = ld64(rax, 0x20);                                   // 0x56181ed mov rax,[rax+0x20]
    fn = rax;                                                // 0x56181f1 call qword ptr [0xF99FFA0]
    rax = reinterpret_cast<uintptr_t(*)(uintptr_t, uintptr_t)>(fn)(rcx, rdx);
    goto L_0x5616BFC;                                        // 0x56181f7 jmp 0x5616BFC

    // 0x56181fc..0x5618225
L_0x56181FC:
    rax += 0x28;                                             // 0x56181fc add rax,0x28
    rdx = rax;                                               // 0x5618200 mov rdx,rax
    rcx = r8;                                                // 0x5618203 mov rcx,r8
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);          // 0x5618206 call 0xE935700
L_0x561820B:
    rax = ld64(rbp, 0x31F0);                                 // 0x561820b mov rax,[rbp+0x31F0]
    rax += 0x290;                                            // 0x5618212 add rax,0x290
    if (rax == ld64(rbp, 0x25C0)) goto L_0x561B73D;          // 0x5618218 cmp rax,[rbp+0x25C0] / 0x561821f je 0x561B73D
    st64(rbp, 0x31F0, rax);                                  // 0x5618225 mov [rbp+0x31F0],rax

    // 0x561822c..0x5618288
    rax += 0x240;                                            // 0x561822c add rax,0x240
    rsi = ld64(rbp, 0x21B0);                                 // 0x5618232 mov rsi,[rbp+0x21B0]
    rcx = 0xF25B910;                                         // 0x5618239 lea rcx,[0xF25B910]
    st64(rbp, 0x2650, rcx);                                  // 0x5618240 mov [rbp+0x2650],rcx
    st64(rbp, 0x2658, rax);                                  // 0x5618247 mov [rbp+0x2658],rax
    rax = rbp + 0x2650;                                      // 0x561824e lea rax,[rbp+0x2650]
    st64(rbp, 0x2688, rax);                                  // 0x5618255 mov [rbp+0x2688],rax
    rdi = ld64(rsi, 0xA10);                                  // 0x561825c mov rdi,[rsi+0xA10]
    rsi += 0xA10;                                            // 0x5618263 add rsi,0xA10
    if (rdi == rsi) goto L_0x561820B;                        // 0x561826a cmp rdi,rsi / 0x561826d jne 0x561827D / 0x561826f jmp short 0x561820B

    // 0x5618271..0x561828a
L_0x5618271:
    rdi = ld64(rdi, 0);                                      // 0x5618271 mov rdi,[rdi]
    if (rdi == rsi) goto L_0x5619C0E;                        // 0x5618274 cmp rdi,rsi / 0x5618277 je 0x5619C0E
L_0x561827D:
    rbx = ld64(rdi, 0x10);                                   // 0x561827d mov rbx,[rdi+0x10]
    r14 = ld64(rdi, 0x18);                                   // 0x5618281 mov r14,[rdi+0x18]
    if (rbx == r14) goto L_0x5618271;                        // 0x5618285 cmp rbx,r14 / 0x5618288 je short 0x5618271
    r15 = rdi + 0x28;                                        // 0x561828a lea r15,[rdi+0x28]
    goto L_0x561829C;                                        // 0x561828e jmp short 0x561829C

    // 0x5618290..0x56182b1
L_0x5618290:
    rbx += 0xC8;                                             // 0x5618290 add rbx,0xC8
    if (rbx == r14) goto L_0x5618271;                        // 0x5618297 cmp rbx,r14 / 0x561829a je short 0x5618271
L_0x561829C:
    rax = ld64(rbx, 0);                                      // 0x561829c mov rax,[rbx]
    rax = ~rax;                                              // 0x561829f not rax
    rcx = 0x4000000000000020;                                // 0x56182a2 mov rcx,0x4000000000000020
    if ((rax & rcx) != 0) goto L_0x5618290;                  // 0x56182ac test rax,rcx / 0x56182af jne short 0x5618290
    rcx = ld64(rbp, 0x2688);                                 // 0x56182b1 mov rcx,[rbp+0x2688]
    if (rcx == 0) goto L_0x561830A;                          // 0x56182b8 test rcx,rcx / 0x56182bb je short 0x561830A
    st64(rbp, 0x27A0, rbx);                                  // 0x56182bd mov [rbp+0x27A0],rbx
    st64(rbp, 0x27A8, r15);                                  // 0x56182c4 mov [rbp+0x27A8],r15
    rax = ld64(rcx, 0);                                      // 0x56182cb mov rax,[rcx]
    rax = ld64(rax, 0x10);                                   // 0x56182ce mov rax,[rax+0x10]
    rdx = rbp + 0x27A0;                                      // 0x56182d2 lea rdx,[rbp+0x27A0]
    fn = rax;                                                // 0x56182d9 call qword ptr [0xF99FFA0]
    rax = reinterpret_cast<uintptr_t(*)(uintptr_t, uintptr_t)>(fn)(rcx, rdx);
    if ((rax & 0xFF) == 0) goto L_0x5618290;                 // 0x56182e0 test al,al / 0x56182e2 je short 0x5618290
    rcx = ld64(rbp, 0x2688);                                 // 0x56182e4 mov rcx,[rbp+0x2688]
    if (rcx == 0) goto L_0x561830A;                          // 0x56182eb test rcx,rcx / 0x56182ee je short 0x561830A
    rax = ld64(rcx, 0);                                      // 0x56182f0 mov rax,[rcx]
    rdx = rbp + 0x2650;                                      // 0x56182f3 lea rdx,[rbp+0x2650]
    rdx = (rcx != rdx) ? 1u : 0u;                            // 0x56182fa/0x56182fd cmp/setne dl
    rax = ld64(rax, 0x20);                                   // 0x5618300 mov rax,[rax+0x20]
    fn = rax;                                                // 0x5618304 call qword ptr [0xF99FFA0]
    rax = reinterpret_cast<uintptr_t(*)(uintptr_t, uintptr_t)>(fn)(rcx, rdx);

    // 0x561830a..0x5618432 (sum the flat node-vector sizes, allocate the key array)
L_0x561830A:
    r14 = ld64(rbp, 0x21B0);                                 // 0x561830a mov r14,[rbp+0x21B0]
    r9 = ld64(r14, 0xA10);                                   // 0x5618311 mov r9,[r14+0xA10]
    rax = ld64(r14, 0xA78);                                  // 0x5618318 mov rax,[r14+0xA78]
    r8 = ld64(rax, 0);                                       // 0x561831f mov r8,[rax]
    r8 += 0x40;                                              // 0x5618322 add r8,0x40
    r14 += 0xA10;                                            // 0x5618326 add r14,0xA10
    st64(rbp, 0x2BF0, r8);                                   // 0x5618330 mov [rbp+0x2BF0],r8
    if (r9 == r14) goto L_0x5618422;                         // 0x561832d cmp r9,r14 / 0x5618337 je 0x5618422
    rax = r9;                                                // 0x561833d mov rax,r9
    rsi = 0;                                                 // 0x5618340 xor esi,esi
    rdx = 0x8F5C28F5C28F5C29;                                // 0x5618342 mov rdx,0x8F5C28F5C28F5C29
    rbx = ld64(rbp, 0x31F0);                                 // 0x561834c mov rbx,[rbp+0x31F0]
L_0x5618360:
    rcx = ld64(rax, 0x18);                                   // 0x5618360 mov rcx,[rax+0x18]
    rcx -= ld64(rax, 0x10);                                  // 0x5618364 sub rcx,[rax+0x10]
    rax = ld64(rax, 0);                                      // 0x5618368 mov rax,[rax]
    rcx = static_cast<uint64_t>(static_cast<int64_t>(rcx) >> 3); // 0x561836b sar rcx,3
    rcx *= rdx;                                              // 0x561836f imul rcx,rdx
    rsi += rcx;                                              // 0x5618373 add rsi,rcx
    if (rax != r14) goto L_0x5618360;                        // 0x5618376 cmp rax,r14 / 0x5618379 jne short 0x5618360
    rax = ld64(r8, 0);                                       // 0x561837b mov rax,[r8]
    st64(rbp, 0x3140, rax);                                  // 0x561837e mov [rbp+0x3140],rax
    if (rsi == 0) goto L_0x561843B;                          // 0x5618385 test rsi,rsi / 0x5618388 je 0x561843B
    rax = 0xAAAAAAAAAAAAAAB;                                 // 0x561838e mov rax,0xAAAAAAAAAAAAAAB
    if (rsi >= rax) goto L_0x563F112;                        // 0x5618398 cmp rsi,rax / 0x561839b jae 0x563F112
    rax = rsi * 8;                                           // 0x56183a1 lea rax,[rsi*8]
    r8 = rax + rax * 2;                                      // 0x56183a9 lea r8,[rax+rax*2]
    rax = ld64(rbp, 0x3140);                                 // 0x56183ad mov rax,[rbp+0x3140]
    rcx = ld64(rax, 0);                                      // 0x56183b4 mov rcx,[rax]
    r9 = 1;                                                  // 0x56183b7 mov r9d,1
    rdx = rbp + 0x27A0;                                      // 0x56183bd lea rdx,[rbp+0x27A0]
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8, r9); // 0x56183c4 call 0xA78940
    rbx = ld64(rbp, 0x27B0);                                 // 0x56183ca mov rbx,[rbp+0x27B0]
    rax = ld64(rbp, 0x27A0);                                 // 0x56183d1 mov rax,[rbp+0x27A0]
    rdi = ld64(rbp, 0x27A8);                                 // 0x56183d8 mov rdi,[rbp+0x27A8]
    r15 = ld64(rax, 0);                                      // 0x56183df mov r15,[rax]
    if (rdi != 0) {                                          // 0x56183e2 test rdi,rdi / 0x56183e5 je short 0x5618412
        if (dec32(rdi, 8) == 0) {                           // 0x56183e7 lock dec dword ptr [rdi+8] / 0x56183eb jne
            rax = ld64(rdi, 0);                              // 0x56183ed mov rax,[rdi]
            rax = ld64(rax, 0);                              // 0x56183f0 mov rax,[rax]
            rcx = rdi;                                       // 0x56183f3 mov rcx,rdi
            fn = rax;                                        // 0x56183f6 call qword ptr [0xF99FFA0]
            rax = reinterpret_cast<uintptr_t(*)(uintptr_t, uintptr_t)>(fn)(rcx, rdx);
            if (dec32(rdi, 0xC) == 0) {                     // 0x56183fc lock dec dword ptr [rdi+0xC] / 0x5618400 jne
                rax = ld64(rdi, 0);                          // 0x5618402 mov rax,[rdi]
                rax = ld64(rax, 8);                          // 0x5618405 mov rax,[rax+8]
                rcx = rdi;                                   // 0x5618409 mov rcx,rdi
                fn = rax;                                    // 0x561840c call qword ptr [0xF99FFA0]
                rax = reinterpret_cast<uintptr_t(*)(uintptr_t, uintptr_t)>(fn)(rcx, rdx);
            }
        }
    }
    r15 += rbx;                                              // 0x5618412 add r15,rbx
    rax = rsi + rsi * 2;                                     // 0x5618415 lea rax,[rsi+rsi*2]
    r12 = r15 + rax * 8;                                     // 0x5618419 lea r12,[r15+rax*8]
    r9 = ld64(r14, 0);                                       // 0x561841d mov r9,[r14]
    goto L_0x5618432;                                        // 0x5618420 jmp short 0x5618432

L_0x5618422:
    rax = ld64(r8, 0);                                       // 0x5618422 mov rax,[r8]
    st64(rbp, 0x3140, rax);                                  // 0x5618425 mov [rbp+0x3140],rax
    r12 = 0;                                                 // 0x561842c xor r12d,r12d
    r15 = 0;                                                 // 0x561842f xor r15d,r15d
L_0x5618432:
    rbx = ld64(rbp, 0x31F0);                                 // 0x5618432 mov rbx,[rbp+0x31F0]
    goto L_0x5618441;                                        // 0x5618439 jmp short 0x5618441
L_0x561843B:
    r12 = 0;                                                 // 0x561843b xor r12d,r12d
    r15 = 0;                                                 // 0x561843e xor r15d,r15d
L_0x5618441:
    rdi = r15;                                               // 0x5618441 mov rdi,r15
    rsi = 0x4000000002807020;                                // 0x5618447 mov rsi,0x4000000002807020
    st64(rbp, 0x2790, r14);                                  // 0x5618451 mov [rbp+0x2790],r14
    if (r9 == r14) goto L_0x561879F;                         // 0x5618444 cmp r9,r14 / 0x561845a jmp 0x561879F
    goto L_0x5618473;                                        // 0x5618458 jne short 0x5618473

L_0x5618460:
    r9 = ld64(r9, 0);                                        // 0x5618460 mov r9,[r9]
    r14 = ld64(rbp, 0x2790);                                 // 0x5618463 mov r14,[rbp+0x2790]
    if (r9 == r14) goto L_0x56186CC;                         // 0x561846a cmp r9,r14 / 0x561846d je 0x56186CC
L_0x5618473:
    r14 = ld64(r9, 0x10);                                    // 0x5618473 mov r14,[r9+0x10]
    r8 = ld64(r9, 0x18);                                     // 0x5618477 mov r8,[r9+0x18]
    if (r14 == r8) goto L_0x5618460;                         // 0x561847b cmp r14,r8 / 0x561847e je short 0x5618460
    rax = r9 + 0x28;                                         // 0x5618480 lea rax,[r9+0x28]
    st64(rbp, 0x3220, rax);                                  // 0x5618484 mov [rbp+0x3220],rax
    st64(rbp, 0x3240, r9);                                   // 0x561848b mov [rbp+0x3240],r9
    st64(rbp, 0x3210, r8);                                   // 0x5618492 mov [rbp+0x3210],r8
    goto L_0x561852C;                                        // 0x5618499 jmp 0x561852C

    // 0x56184a0..0x5618593 (distance key and the filtered append)
L_0x56184A0:
    rax = *reinterpret_cast<const uint16_t*>(r14 + 0x3E);    // 0x56184a0 movzx eax,word ptr [r14+0x3E]
    rcx = ld64(r9, 0x688);                                   // 0x56184a5 mov rcx,[r9+0x688]
    rax = rax + rax * 2;                                     // 0x56184ac lea rax,[rax+rax*2]
    f0 = ldf(rcx, static_cast<std::ptrdiff_t>(rax) * 4 + 8); // 0x56184b0 movss xmm0,[rcx+rax*4+8]
    f0 -= ldf(rbx, 0xA0);                                    // 0x56184b6 subss xmm0,[rbx+0xA0]
    f1 = ldf(rcx, static_cast<std::ptrdiff_t>(rax) * 4);     // 0x56184be movss xmm1,[rcx+rax*4]
    f2 = ldf(rcx, static_cast<std::ptrdiff_t>(rax) * 4 + 4); // 0x56184c3 movss xmm2,[rcx+rax*4+4]
    f2 -= ldf(rbx, 0x9C);                                    // 0x56184c9 subss xmm2,[rbx+0x9C]
    f1 -= ldf(rbx, 0x98);                                    // 0x56184d1 subss xmm1,[rbx+0x98]
    f0 *= f0;                                                // 0x56184d9 mulss xmm0,xmm0
    f2 *= f2;                                                // 0x56184dd mulss xmm2,xmm2
    f1 *= f1;                                                // 0x56184e1 mulss xmm1,xmm1
    f1 += f2;                                                // 0x56184e5 addss xmm1,xmm2
    f1 += f0;                                                // 0x56184e9 addss xmm1,xmm0
    d0 = static_cast<double>(f1) * xmm6;                     // 0x56184ed/0x56184f0/0x56184f4 xorps/cvtss2sd/mulsd
    si = static_cast<int64_t>(d0);                           // 0x56184f8 cvttsd2si r13,xmm0
    r13 = static_cast<uintptr_t>(si);
    if (rdi == r12) goto L_0x5618595;                        // 0x56184fd cmp rdi,r12 / 0x5618500 je 0x5618595
    st64(rdi, 0, r13);                                       // 0x5618506 mov [rdi],r13
    st64(rdi, 8, r14);                                       // 0x5618509 mov [rdi+8],r14
    rax = ld64(rbp, 0x3220);                                 // 0x561850d mov rax,[rbp+0x3220]
    st64(rdi, 0x10, rax);                                    // 0x5618514 mov [rdi+0x10],rax
    rdi += 0x18;                                             // 0x5618518 add rdi,0x18
    r14 += 0xC8;                                             // 0x561851c add r14,0xC8
    if (r14 == r8) goto L_0x5618460;                         // 0x5618523 cmp r14,r8 / 0x5618526 je 0x5618460
L_0x561852C:
    rax = ld64(r14, 0);                                      // 0x561852c mov rax,[r14]
    rcx = ~rax;                                              // 0x5618532 not rcx
    if ((rcx & rsi) != 0) goto L_0x561851C;                  // 0x5618535 test rcx,rsi / 0x5618538 jne short 0x561851C
    if ((rax & 1) == 0) goto L_0x56184A0;                    // 0x561853a test al,1 / 0x561853c je 0x56184A0
    rcx = ld64(rbx, 0x240);                                  // 0x5618542 mov rcx,[rbx+0x240]
    rdx = ld64(rbx, 0x248);                                  // 0x5618549 mov rdx,[rbx+0x248]
    if (rcx == rdx) goto L_0x56184A0;                        // 0x5618550 cmp rcx,rdx / 0x5618553 je 0x56184A0
    rax = ld64(r9, 0x8B0);                                   // 0x5618559 mov rax,[r9+0x8B0]
    if (rax == 0) goto L_0x56184A0;                          // 0x5618560 test rax,rax / 0x5618563 je 0x56184A0
    r8 = *reinterpret_cast<const uint16_t*>(r14 + 0x10);     // 0x5618569 movzx r8d,word ptr [r14+0x10]
    r8 = *reinterpret_cast<const uint16_t*>(rax + r8 * 2);   // 0x561856e movzx r8d,word ptr [rax+r8*2]
    rax = sub_e93b480(rcx, rdx, r8);                         // 0x5618573 call 0xE93B480
    r8 = ld64(rbp, 0x3210);                                  // 0x5618578 mov r8,[rbp+0x3210]
    r9 = ld64(rbp, 0x3240);                                  // 0x561857f mov r9,[rbp+0x3240]
    if (rax != ld64(rbx, 0x248)) goto L_0x56184A0;           // 0x5618586 cmp rax,[rbx+0x248] / 0x561858d jne 0x56184A0
    goto L_0x561851C;                                        // 0x5618593 jmp short 0x561851C

L_0x561851C:
    r14 += 0xC8;                                             // 0x561851c add r14,0xC8
    if (r14 == r8) goto L_0x5618460;                         // 0x5618523 cmp r14,r8 / 0x5618526 je 0x5618460
    goto L_0x561852C;                                        // 0x561852c mov rax,[r14]

    // 0x5618595..0x56186cc (grow the key array and insert the last key)
L_0x5618595:
    st64(rbp, 0x3200, r15);                                  // 0x5618595 mov [rbp+0x3200],r15
    rdi -= r15;                                              // 0x561859c sub rdi,r15
    rax = rdi;                                               // 0x561859f mov rax,rdi
    rax = static_cast<uint64_t>(static_cast<int64_t>(rax) >> 3); // 0x56185a2 sar rax,3
    rcx = 0xAAAAAAAAAAAAAAAB;                                // 0x56185a6 mov rcx,0xAAAAAAAAAAAAAAAB
    rax *= rcx;                                              // 0x56185b0 imul rax,rcx
    rsi = rax + 1;                                           // 0x56185b4 lea rsi,[rax+1]
    r15 = rax;                                               // 0x56185b8 mov r15,rax
    r15 >>= 1;                                               // 0x56185bb shr r15,1
    rdx = 0xAAAAAAAAAAAAAAA;                                 // 0x56185be mov rdx,0xAAAAAAAAAAAAAAA
    rcx = rdx;                                               // 0x56185c8 mov rcx,rdx
    rcx -= r15;                                              // 0x56185cb sub rcx,r15
    r15 += rax;                                              // 0x56185ce add r15,rax
    if (r15 <= rsi) r15 = rsi;                               // 0x56185d1 cmp r15,rsi / 0x56185d4 cmovbe r15,rsi
    if (rax > rcx) r15 = rdx;                                // 0x56185d8 cmp rax,rcx / 0x56185db cmova r15,rdx
    rax = r15 * 8;                                           // 0x56185df lea rax,[r15*8]
    r8 = rax + rax * 2;                                      // 0x56185e7 lea r8,[rax+rax*2]
    rax = ld64(rbp, 0x3140);                                 // 0x56185eb mov rax,[rbp+0x3140]
    rcx = ld64(rax, 0);                                      // 0x56185f2 mov rcx,[rax]
    r9 = 1;                                                  // 0x56185f5 mov r9d,1
    rdx = rbp + 0x27A0;                                      // 0x56185fb lea rdx,[rbp+0x27A0]
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8, r9); // 0x5618602 call 0xA78940
    rcx = ld64(rbp, 0x27B0);                                 // 0x5618608 mov rcx,[rbp+0x27B0]
    rax = ld64(rbp, 0x27A0);                                 // 0x561860f mov rax,[rbp+0x27A0]
    r12 = ld64(rbp, 0x27A8);                                 // 0x5618616 mov r12,[rbp+0x27A8]
    rbx = ld64(rax, 0);                                      // 0x561861d mov rbx,[rax]
    if (r12 != 0) {                                          // 0x5618620 test r12,r12 / 0x5618623 je short 0x561866B
        if (dec32(r12, 8) == 0) {                           // 0x5618625 lock dec [r12+8] / 0x561862b jne
            rax = ld64(r12, 0);                              // 0x561862d mov rax,[r12]
            rax = ld64(rax, 0);                              // 0x5618631 mov rax,[rax]
            st64(rbp, 0x3250, rcx);                          // 0x5618634 mov [rbp+0x3250],rcx
            rcx = r12;                                       // 0x561863b mov rcx,r12
            fn = rax;                                        // 0x561863e call qword ptr [0xF99FFA0]
            rax = reinterpret_cast<uintptr_t(*)(uintptr_t, uintptr_t)>(fn)(rcx, rdx);
            rcx = ld64(rbp, 0x3250);                         // 0x5618644 mov rcx,[rbp+0x3250]
            if (dec32(r12, 0xC) == 0) {                     // 0x561864b lock dec [r12+0xC] / 0x5618651 jne
                rax = ld64(r12, 0);                          // 0x5618653 mov rax,[r12]
                rax = ld64(rax, 8);                          // 0x5618657 mov rax,[rax+8]
                rcx = r12;                                   // 0x561865b mov rcx,r12
                fn = rax;                                    // 0x561865e call qword ptr [0xF99FFA0]
                rax = reinterpret_cast<uintptr_t(*)(uintptr_t, uintptr_t)>(fn)(rcx, rdx);
                rcx = ld64(rbp, 0x3250);                     // 0x5618664 mov rcx,[rbp+0x3250]
            }
        }
    }
    rbx += rcx;                                              // 0x561866b add rbx,rcx
    st64(rbx, rdi, r13);                                     // 0x561866e mov [rdi+rbx],r13
    st64(rbx, rdi + 8, r14);                                 // 0x5618672 mov [rdi+rbx+8],r14
    rax = ld64(rbp, 0x3220);                                 // 0x5618677 mov rax,[rbp+0x3220]
    st64(rbx, rdi + 0x10, rax);                              // 0x561867e mov [rdi+rbx+0x10],rax
    rcx = rbx;                                               // 0x5618683 mov rcx,rbx
    rdx = ld64(rbp, 0x3200);                                 // 0x5618686 mov rdx,[rbp+0x3200]
    r8 = rdi;                                                // 0x561868d mov r8,rdi
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8); // 0x5618690 call 0xEEC6DE0
    rax = rsi + rsi * 2;                                     // 0x5618695 lea rax,[rsi+rsi*2]
    rdi = rbx + rax * 8;                                     // 0x5618699 lea rdi,[rbx+rax*8]
    rax = r15 + r15 * 2;                                     // 0x561869d lea rax,[r15+r15*2]
    r12 = rbx + rax * 8;                                     // 0x56186a1 lea r12,[rbx+rax*8]
    r15 = rbx;                                               // 0x56186a5 mov r15,rbx
    rsi = 0x4000000002807020;                                // 0x56186a8 mov rsi,0x4000000002807020
    rbx = ld64(rbp, 0x31F0);                                 // 0x56186b2 mov rbx,[rbp+0x31F0]
    r9 = ld64(rbp, 0x3240);                                  // 0x56186b9 mov r9,[rbp+0x3240]
    r8 = ld64(rbp, 0x3210);                                  // 0x56186c0 mov r8,[rbp+0x3210]
    goto L_0x561851C;                                        // 0x56186c7 jmp 0x561851C

L_0x56186CC:
    if (r15 == rdi) goto L_0x561879F;                        // 0x56186cc cmp r15,rdi / 0x56186cf je 0x561879F
    rbx = rdi - r15;                                         // 0x56186d5 mov rbx,rdi
    rbx -= r15;                                              // 0x56186d8 sub rbx,r15
    r14 = rbx;                                               // 0x56186db mov r14,rbx
    r14 = static_cast<uint64_t>(static_cast<int64_t>(r14) >> 3); // 0x56186de sar r14,3
    rax = 0xAAAAAAAAAAAAAAAB;                                // 0x56186e2 mov rax,0xAAAAAAAAAAAAAAAB
    r14 *= rax;                                              // 0x56186ec imul r14,rax
    rcx = r15;                                               // 0x56186f0 mov rcx,r15
    rdx = rdi;                                               // 0x56186f3 mov rdx,rdi
    r8 = r14;                                                // 0x56186f6 mov r8,r14
    sub_5689800(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8); // 0x56186f9 call 0x5689800
    r12 = ld64(rbp, 0x2BF0);                                 // 0x56186ff mov r12,[rbp+0x2BF0]
    rax = 0xAAAAAAAAAAAAAAB;                                 // 0x5618706 mov rax,0xAAAAAAAAAAAAAAB
    if (r14 >= rax) goto L_0x563F106;                        // 0x5618710 cmp r14,rax / 0x5618713 jae 0x563F106
    rax = ld64(rbp, 0x3140);                                 // 0x5618719 mov rax,[rbp+0x3140]
    rcx = ld64(rax, 0);                                      // 0x5618720 mov rcx,[rax]
    r9 = 1;                                                  // 0x5618723 mov r9d,1
    rdx = rbp + 0x27A0;                                      // 0x5618729 lea rdx,[rbp+0x27A0]
    r8 = rbx;                                                // 0x5618730 mov r8,rbx
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8, r9); // 0x5618733 call 0xA78940
    rsi = ld64(rbp, 0x27B0);                                 // 0x5618739 mov rsi,[rbp+0x27B0]
    rax = ld64(rbp, 0x27A0);                                 // 0x5618740 mov rax,[rbp+0x27A0]
    rdi = ld64(rbp, 0x27A8);                                 // 0x5618747 mov rdi,[rbp+0x27A8]
    r14 = ld64(rax, 0);                                      // 0x561874e mov r14,[rax]
    if (rdi != 0) {                                          // 0x5618751 test rdi,rdi / 0x5618754 je short 0x5618781
        if (dec32(rdi, 8) == 0) {                           // 0x5618756 lock dec [rdi+8] / 0x561875a jne
            rax = ld64(rdi, 0);                              // 0x561875c mov rax,[rdi]
            rax = ld64(rax, 0);                              // 0x561875f mov rax,[rax]
            rcx = rdi;                                       // 0x5618762 mov rcx,rdi
            fn = rax;                                        // 0x5618765 call qword ptr [0xF99FFA0]
            rax = reinterpret_cast<uintptr_t(*)(uintptr_t, uintptr_t)>(fn)(rcx, rdx);
            if (dec32(rdi, 0xC) == 0) {                     // 0x561876b lock dec [rdi+0xC] / 0x561876f jne
                rax = ld64(rdi, 0);                          // 0x5618771 mov rax,[rdi]
                rax = ld64(rax, 8);                          // 0x5618774 mov rax,[rax+8]
                rcx = rdi;                                   // 0x5618778 mov rcx,rdi
                fn = rax;                                    // 0x561877b call qword ptr [0xF99FFA0]
                rax = reinterpret_cast<uintptr_t(*)(uintptr_t, uintptr_t)>(fn)(rcx, rdx);
            }
        }
    }
    rcx = r14 + rsi;                                         // 0x5618781/0x5618784 mov rcx,r14; add rcx,rsi
    rdi = rcx + rbx;                                         // 0x5618787 lea rdi,[rcx+rbx]
    st64(rbp, 0x3240, rcx);                                  // 0x561878b mov [rbp+0x3240],rcx
    rdx = r15;                                               // 0x5618792 mov rdx,r15
    r8 = rbx;                                                // 0x5618795 mov r8,rbx
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8); // 0x5618798 call 0xEEC6DE0
    goto L_0x56187B3;                                        // 0x561879d jmp short 0x56187B3

L_0x561879F:
    st64(rbp, 0x3240, 0);                                    // 0x561879f mov qword ptr [rbp+0x3240],0
    rdi = 0;                                                 // 0x56187aa xor edi,edi
    r12 = ld64(rbp, 0x2BF0);                                 // 0x56187ac mov r12,[rbp+0x2BF0]

    // 0x56187b3..0x5618823
L_0x56187B3:
    rcx = rbp + 0x23C0;                                      // 0x56187b3 lea rcx,[rbp+0x23C0]
    rdx = rbp + 0x3158;                                      // 0x56187ba lea rdx,[rbp+0x3158]
    boundary::sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x56187c1 call 0x76A8A0
    rax = rdi;                                               // 0x56187c7 mov rax,rdi
    r13 = ld64(rbp, 0x3240);                                 // 0x56187ca mov r13,[rbp+0x3240]
    rax -= r13;                                              // 0x56187d1 sub rax,r13
    st64(rbp, 0x3220, rax);                                  // 0x56187d4 mov [rbp+0x3220],rax
    rcx = rax;                                               // 0x56187db mov rcx,rax
    rcx = static_cast<uint64_t>(static_cast<int64_t>(rcx) >> 3); // 0x56187de sar rcx,3
    rax = 0xAAAAAAAAAAAAAAAB;                                // 0x56187e2 mov rax,0xAAAAAAAAAAAAAAAB
    rcx *= rax;                                              // 0x56187ec imul rcx,rax
    st64(rbp, 0x2790, rcx);                                  // 0x56187f0 mov [rbp+0x2790],rcx
    rsi = ld64(rbp, 0x31F0);                                 // 0x56187f7 mov rsi,[rbp+0x31F0]
    rax = rsi + 0x198;                                       // 0x56187fe lea rax,[rsi+0x198]
    st64(rbp, 0x3210, rax);                                  // 0x5618805 mov [rbp+0x3210],rax
    rax = rsi + 0x22C;                                       // 0x561880c lea rax,[rsi+0x22C]
    st64(rbp, 0x3200, rax);                                  // 0x5618813 mov [rbp+0x3200],rax
    st64(rbp, 0x3250, rdi);                                  // 0x561881a mov [rbp+0x3250],rdi
    goto L_0x5618845;                                        // 0x5618821 jmp short 0x5618845

    // 0x5618830..0x5618845
L_0x5618830:
    rax = r15 + r15 * 2;                                     // 0x5618830 lea rax,[r15+r15*2]
    r13 = r13 + rax * 8;                                     // 0x5618834 lea r13,[r13+rax*8]
    rcx = rbp + 0x2EF0;                                      // 0x5618839 lea rcx,[rbp+0x2EF0]
    boundary::sub_655cea0(reinterpret_cast<void*>(rcx));     // 0x5618840 call 0x655CEA0

    // 0x5618845..0x5618929 (per-pass record header and key vector)
L_0x5618845:
    if (r13 == rdi) goto L_0x5619BCB;                        // 0x5618845 cmp r13,rdi / 0x5618848 je 0x5619BCB
    r15 = rdi - r13;                                         // 0x561884e mov r15,rdi
    r15 -= r13;                                              // 0x5618851 sub r15,r13
    r15 = static_cast<uint64_t>(static_cast<int64_t>(r15) >> 3); // 0x5618854 sar r15,3
    rax = 0xAAAAAAAAAAAAAAAB;                                // 0x5618858 mov rax,0xAAAAAAAAAAAAAAAB
    r15 *= rax;                                              // 0x5618862 imul r15,rax
    if (r15 >= 0x200) r15 = 0x200;                           // 0x5618866 cmp r15,0x200 / 0x561886d cmovae r15,rax
    rax = ld64(rsi, 0x258);                                  // 0x5618876 mov rax,[rsi+0x258]
    st64(rbp, 0x2EF0, rax);                                  // 0x561887d mov [rbp+0x2EF0],rax
    rax = rbp + 0x2EF8;                                      // 0x5618884 lea rax,[rbp+0x2EF8]
    st64(rax, 0, 0); st64(rax, 8, 0);                        // 0x561888b movdqu [rax],xmm15
    rax = ld64(rsi, 0x268);                                  // 0x5618890 mov rax,[rsi+0x268]
    if (rax != 0) {                                          // 0x5618897 test rax,rax / 0x561889a je short 0x56188B0
        inc32(rax, 8);                                      // 0x561889c lock inc dword ptr [rax+8]
        rax = ld64(rsi, 0x268);                              // 0x56188a0 mov rax,[rsi+0x268]
    } else {
        rax = 0;                                             // 0x56188b0 xor eax,eax
    }
L_0x56188B2:
    rcx = ld64(rsi, 0x260);                                  // 0x56188b2 mov rcx,[rsi+0x260]
    st64(rbp, 0x2EF8, rcx);                                  // 0x56188b9 mov [rbp+0x2EF8],rcx
    st64(rbp, 0x2F00, rax);                                  // 0x56188c0 mov [rbp+0x2F00],rax
    rax = rbp + 0x3108;                                      // 0x56188c7 lea rax,[rbp+0x3108]
    st64(rax, -0x200, 0); st64(rax, -0x1F8, 0);              // 0x56188ce movdqu [rax-0x200],xmm15
    st64(rax, -0x1F0, 0);                                    // 0x56188d7 mov qword ptr [rax-0x1F0],0
    st8(rbp, 0x2F20, 1);                                     // 0x56188e2 mov byte ptr [rbp+0x2F20],1
    st8(rbp, 0x2F50, 0);                                     // 0x56188e9 mov byte ptr [rbp+0x2F50],0
    st64(rbp, 0x2F28, r12);                                  // 0x56188f0 mov [rbp+0x2F28],r12
    rcx = ld64(rbp, 0x3140);                                 // 0x56188f7 mov rcx,[rbp+0x3140]
    st64(rbp, 0x2F30, rcx);                                  // 0x56188fe mov [rbp+0x2F30],rcx
    st64(rax, -0x1D0, 0); st64(rax, -0x1C8, 0);              // 0x5618905 movdqu [rax-0x1D0],xmm15
    st64(rax, -0x1C0, 0);                                    // 0x561890e mov qword ptr [rax-0x1C0],0
    r12 = ld64(rbp, 0x3240);                                 // 0x5618919 mov r12,[rbp+0x3240]
    if (rdi == r12) goto L_0x56189EC;                        // 0x5618920 cmp rdi,r12 / 0x5618923 je 0x56189EC
    rax = 0xAAAAAAAAAAAAAAB;                                 // 0x5618929 mov rax,0xAAAAAAAAAAAAAAB
    if (ld64(rbp, 0x2790) >= rax) goto L_0x563EAD2;          // 0x5618933 cmp [rbp+0x2790],rax / 0x561893a jae 0x563EAD2
    rax = ld64(rbp, 0x3140);                                 // 0x5618940 mov rax,[rbp+0x3140]
    rcx = ld64(rax, 0);                                      // 0x5618947 mov rcx,[rax]
    r9 = 1;                                                  // 0x561894a mov r9d,1
    rdx = rbp + 0x27A0;                                      // 0x5618950 lea rdx,[rbp+0x27A0]
    r8 = ld64(rbp, 0x3220);                                  // 0x5618957 mov r8,[rbp+0x3220]
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8, r9); // 0x561895e call 0xA78940
    rsi = ld64(rbp, 0x27B0);                                 // 0x5618964 mov rsi,[rbp+0x27B0]
    rax = ld64(rbp, 0x27A0);                                 // 0x561896b mov rax,[rbp+0x27A0]
    rbx = ld64(rbp, 0x27A8);                                 // 0x5618972 mov rbx,[rbp+0x27A8]
    rdi = ld64(rax, 0);                                      // 0x5618979 mov rdi,[rax]
    if (rbx != 0) {                                          // 0x561897c test rbx,rbx / 0x561897f je short 0x56189B0
        if (dec32(rbx, 8) == 0) {                           // 0x5618981 lock dec [rbx+8] / 0x5618985 jne
            rax = ld64(rbx, 0);                              // 0x5618987 mov rax,[rbx]
            rax = ld64(rax, 0);                              // 0x561898a mov rax,[rax]
            rcx = rbx;                                       // 0x561898d mov rcx,rbx
            fn = rax;                                        // 0x5618990 call qword ptr [0xF99FFA0]
            rax = reinterpret_cast<uintptr_t(*)(uintptr_t, uintptr_t)>(fn)(rcx, rdx);
            if (dec32(rbx, 0xC) == 0) {                     // 0x5618996 lock dec [rbx+0xC] / 0x561899a jne
                rax = ld64(rbx, 0);                          // 0x561899c mov rax,[rbx]
                rax = ld64(rax, 8);                          // 0x561899f mov rax,[rax+8]
                rcx = rbx;                                   // 0x56189a3 mov rcx,rbx
                fn = rax;                                    // 0x56189a6 call qword ptr [0xF99FFA0]
                rax = reinterpret_cast<uintptr_t(*)(uintptr_t, uintptr_t)>(fn)(rcx, rdx);
            }
        }
    }
L_0x56189B0:
    rdi += rsi;                                              // 0x56189b0 add rdi,rsi
    st64(rbp, 0x2F38, rdi);                                  // 0x56189b3 mov [rbp+0x2F38],rdi
    st64(rbp, 0x2F40, rdi);                                  // 0x56189ba mov [rbp+0x2F40],rdi
    r8 = ld64(rbp, 0x3220);                                  // 0x56189c1 mov r8,[rbp+0x3220]
    rsi = rdi + r8;                                          // 0x56189c8 lea rsi,[rdi+r8]
    st64(rbp, 0x2F48, rsi);                                  // 0x56189cc mov [rbp+0x2F48],rsi
    rcx = rdi;                                               // 0x56189d3 mov rcx,rdi
    rdx = r12;                                               // 0x56189d6 mov rdx,r12
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8); // 0x56189d9 call 0xEEC6DE0
    st64(rbp, 0x2F40, rsi);                                  // 0x56189de mov [rbp+0x2F40],rsi
    rsi = ld64(rbp, 0x31F0);                                 // 0x56189e5 mov rsi,[rbp+0x31F0]

L_0x56189EC:
    // 0x56189ec..0x5618a12
    rax = r13 - r12;                                         // 0x56189ec mov rax,r13
    rax -= r12;                                              // 0x56189ef sub rax,r12
    rax = static_cast<uint64_t>(static_cast<int64_t>(rax) >> 3); // 0x56189f2 sar rax,3
    rcx = 0xAAAAAAAAAAAAAAAB;                                // 0x56189f6 mov rcx,0xAAAAAAAAAAAAAAAB
    rax *= rcx;                                              // 0x5618a00 imul rax,rcx
    st8(rbp, 0x2F50, 1);                                     // 0x5618a04 mov byte ptr [rbp+0x2F50],1
    st64(rbp, 0x2F58, rax);                                  // 0x5618a0b mov [rbp+0x2F58],rax
    v0 = ld64(rsi, 0x118); v1 = ld64(rsi, 0x120);            // 0x5618a12 movups xmm0,[rsi+0x118]
    st64(rbp, 0x2F68, v0); st64(rbp, 0x2F70, v1);            // 0x5618a19 movups [rbp+0x2F68],xmm0
    v0 = ld64(rsi, 0x128); v1 = ld64(rsi, 0x130);            // 0x5618a20 movups xmm0,[rsi+0x128]
    st64(rbp, 0x2F78, v0); st64(rbp, 0x2F80, v1);            // 0x5618a27 movups [rbp+0x2F78],xmm0
    v0 = ld64(rsi, 0x138); v1 = ld64(rsi, 0x140);            // 0x5618a2e movups xmm0,[rsi+0x138]
    st64(rbp, 0x2F88, v0); st64(rbp, 0x2F90, v1);            // 0x5618a35 movups [rbp+0x2F88],xmm0
    v0 = ld64(rsi, 0x148); v1 = ld64(rsi, 0x150);            // 0x5618a3c movups xmm0,[rsi+0x148]
    st64(rbp, 0x2F98, v0); st64(rbp, 0x2FA0, v1);            // 0x5618a43 movups [rbp+0x2F98],xmm0
    v0 = ld64(rsi, 0x158); v1 = ld64(rsi, 0x160);            // 0x5618a4a movups xmm0,[rsi+0x158]
    st64(rbp, 0x2FA8, v0); st64(rbp, 0x2FB0, v1);            // 0x5618a51 movups [rbp+0x2FA8],xmm0
    v0 = ld64(rsi, 0x168); v1 = ld64(rsi, 0x170);            // 0x5618a58 movups xmm0,[rsi+0x168]
    st64(rbp, 0x2FB8, v0); st64(rbp, 0x2FC0, v1);            // 0x5618a5f movups [rbp+0x2FB8],xmm0
    v0 = ld64(rsi, 0x178); v1 = ld64(rsi, 0x180);            // 0x5618a66 movups xmm0,[rsi+0x178]
    st64(rbp, 0x2FC8, v0); st64(rbp, 0x2FD0, v1);            // 0x5618a6d movups [rbp+0x2FC8],xmm0
    v0 = ld64(rsi, 0x188); v1 = ld64(rsi, 0x190);            // 0x5618a74 movups xmm0,[rsi+0x188]
    st64(rbp, 0x2FD8, v0); st64(rbp, 0x2FE0, v1);            // 0x5618a7b movups [rbp+0x2FD8],xmm0
    rdx = ld64(rbp, 0x3210);                                 // 0x5618a82 mov rdx,[rbp+0x3210]
    st32(rbp + 0x2FF8, 0, ld32(rdx, 0x10));                  // 0x5618a89/0x5618a93 mov eax,[rdx+0x10]; mov [rcx-0x110],eax
    rcx = rbp + 0x3108;                                      // 0x5618a8c lea rcx,[rbp+0x3108]
    v0 = ld64(rdx, 0); v1 = ld64(rdx, 8);                    // 0x5618a99 movups xmm0,[rdx]
    st64(rcx, -0x120, v0); st64(rcx, -0x118, v1);            // 0x5618a9c movups [rcx-0x120],xmm0
    v0 = ld64(rsi, 0x1AC); v1 = ld64(rsi, 0x1B4);            // 0x5618aa3 movups xmm0,[rsi+0x1AC]
    st64(rbp, 0x2FFC, v0); st64(rbp, 0x3004, v1);            // 0x5618aaa movups [rbp+0x2FFC],xmm0
    v0 = ld64(rsi, 0x1BC); v1 = ld64(rsi, 0x1C4);            // 0x5618ab1 movups xmm0,[rsi+0x1BC]
    st64(rbp, 0x300C, v0); st64(rbp, 0x3014, v1);            // 0x5618ab8 movups [rbp+0x300C],xmm0
    v0 = ld64(rsi, 0x1CC); v1 = ld64(rsi, 0x1D4);            // 0x5618abf movups xmm0,[rsi+0x1CC]
    st64(rbp, 0x301C, v0); st64(rbp, 0x3024, v1);            // 0x5618ac6 movups [rbp+0x301C],xmm0
    v0 = ld64(rsi, 0x1DC); v1 = ld64(rsi, 0x1E4);            // 0x5618acd movups xmm0,[rsi+0x1DC]
    st64(rbp, 0x302C, v0); st64(rbp, 0x3034, v1);            // 0x5618ad4 movups [rbp+0x302C],xmm0
    v0 = ld64(rsi, 0x1EC); v1 = ld64(rsi, 0x1F4);            // 0x5618adb movups xmm0,[rsi+0x1EC]
    st64(rbp, 0x303C, v0); st64(rbp, 0x3044, v1);            // 0x5618ae2 movups [rbp+0x303C],xmm0
    v0 = ld64(rsi, 0x1FC); v1 = ld64(rsi, 0x204);            // 0x5618ae9 movups xmm0,[rsi+0x1FC]
    st64(rbp, 0x304C, v0); st64(rbp, 0x3054, v1);            // 0x5618af0 movups [rbp+0x304C],xmm0
    v0 = ld64(rsi, 0x20C); v1 = ld64(rsi, 0x214);            // 0x5618af7 movups xmm0,[rsi+0x20C]
    st64(rbp, 0x305C, v0); st64(rbp, 0x3064, v1);            // 0x5618afe movups [rbp+0x305C],xmm0
    v0 = ld64(rsi, 0x21C); v1 = ld64(rsi, 0x224);            // 0x5618b05 movups xmm0,[rsi+0x21C]
    st64(rbp, 0x306C, v0); st64(rbp, 0x3074, v1);            // 0x5618b0c movups [rbp+0x306C],xmm0
    rax = ld64(rbp, 0x3200);                                 // 0x5618b13 mov rax,[rbp+0x3200]
    v0 = ld64(rax, 0); v1 = ld64(rax, 8);                    // 0x5618b1a movupd xmm0,[rax]
    st64(rcx, -0x8C, v0); st64(rcx, -0x84, v1);              // 0x5618b1e movupd [rcx-0x8C],xmm0
    st8(rbp, 0x3104, 0);                                     // 0x5618b26 mov byte ptr [rbp+0x3104],0
    if (ld8(rbp, 0x2248) != 1) goto L_0x5618BC5;             // 0x5618b2d cmp byte ptr [rbp+0x2248],1 / 0x5618b34 jne 0x5618BC5

    // 0x5618b3a..0x5618bbe
    rax = rbp + 0x2108;                                      // 0x5618b3a lea rax,[rbp+0x2108]
    v0 = ld64(rax, 0xC8); v1 = ld64(rax, 0xD0);              // 0x5618b41 movups xmm0,[rax+0xC8]
    v2 = ld64(rax, 0xD8); v3 = ld64(rax, 0xE0);              // 0x5618b48 movups xmm1,[rax+0xD8]
    st64(rcx, -0x6C, v2); st64(rcx, -0x64, v3);              // 0x5618b4f movups [rcx-0x6C],xmm1
    st64(rcx, -0x7C, v0); st64(rcx, -0x74, v1);              // 0x5618b53 movups [rcx-0x7C],xmm0
    st8(rbp, 0x30C0, 0);                                     // 0x5618b57 mov byte ptr [rbp+0x30C0],0
    if (ld8(rbp, 0x2204) != 1) goto L_0x5618B89;             // 0x5618b5e cmp byte ptr [rbp+0x2204],1 / 0x5618b65 jne short 0x5618B89
    st8(rbp, 0x30AC, ld8(rbp, 0x21F0));                      // 0x5618b67/0x5618b6e movzx eax,[21F0]; mov [30AC],al
    v0 = ld64(rbp, 0x21F4); v1 = ld64(rbp, 0x21FC);          // 0x5618b74 movups xmm0,[rbp+0x21F4]
    st64(rbp, 0x30B0, v0); st64(rbp, 0x30B8, v1);            // 0x5618b7b movaps [rbp+0x30B0],xmm0
    st8(rbp, 0x30C0, 1);                                     // 0x5618b82 mov byte ptr [rbp+0x30C0],1
L_0x5618B89:
    rax = rbp + 0x2108;                                      // 0x5618b89 lea rax,[rbp+0x2108]
    v0 = ld64(rax, 0x100); v1 = ld64(rax, 0x108);            // 0x5618b90 movupd xmm0,[rax+0x100]
    v2 = ld64(rax, 0x110); v3 = ld64(rax, 0x118);            // 0x5618b98 movups xmm1,[rax+0x110]
    v4 = ld64(rax, 0x120); v5 = ld64(rax, 0x128);            // 0x5618b9f movups xmm2,[rax+0x120]
    v6 = ld64(rax, 0x12E); v7 = ld64(rax, 0x136);            // 0x5618ba6 movups xmm3,[rax+0x12E]
    st64(rcx, -0x16, v6); st64(rcx, -0xE, v7);               // 0x5618bad movups [rcx-0x16],xmm3
    st64(rcx, -0x24, v4); st64(rcx, -0x1C, v5);              // 0x5618bb1 movups [rcx-0x24],xmm2
    st64(rcx, -0x34, v2); st64(rcx, -0x2C, v3);              // 0x5618bb5 movups [rcx-0x34],xmm1
    st64(rcx, -0x44, v0); st64(rcx, -0x3C, v1);              // 0x5618bb9 movupd [rcx-0x44],xmm0
    st8(rbp, 0x3104, 1);                                     // 0x5618bbe mov byte ptr [rbp+0x3104],1

L_0x5618BC5:
    // 0x5618bc5..0x5618c51 (name string from [23D8])
    rax = ld64(rbp, 0x2F58);                                 // 0x5618bc5 mov rax,[rbp+0x2F58]
    rax += r15;                                              // 0x5618bcc add rax,r15
    st64(rbp, 0x2F60, rax);                                  // 0x5618bcf mov [rbp+0x2F60],rax
    st64(rcx, 0x10, 0); st64(rcx, 0x18, 0);                  // 0x5618bd6 movdqu [rcx+0x10],xmm15
    st64(rcx, 0, 0); st64(rcx, 8, 0);                        // 0x5618bdc movdqu [rcx],xmm15
    st64(rbp, 0x3128, 0xF);                                  // 0x5618be1 mov qword ptr [rbp+0x3128],0xF
    st64(rbp, 0x3130, 0);                                    // 0x5618bec mov qword ptr [rbp+0x3130],0
    rdi = ld64(rbp, 0x23D8);                                 // 0x5618bf7 mov rdi,[rbp+0x23D8]
    r9 = rbp + 0x23C8;                                       // 0x5618c06 lea r9,[rbp+0x23C8]
    if (ld64(rbp, 0x23E0) >= 0x10) r9 = ld64(rbp, 0x23C8);   // 0x5618bfe cmp qword ptr [rbp+0x23E0],0x10 / 0x5618c0d jb / 0x5618c0f mov r9,[rbp+0x23C8]
    if (rdi > 0xF) {                                         // 0x5618c16 cmp rdi,0xF / 0x5618c1a jbe short 0x5618C30
        rcx = rbp + 0x3110;                                  // 0x5618c1c lea rcx,[rbp+0x3110]
        rdx = rdi;                                           // 0x5618c23 mov rdx,rdi
        boundary::sub_9d6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x5618c26 call 0x9D6D0
        goto L_0x5618C51;                                    // 0x5618c2c jmp short 0x5618C51
    }
    st64(rbp, 0x3120, rdi);                                  // 0x5618c30 mov [rbp+0x3120],rdi
    rcx = rbp + 0x3110;                                      // 0x5618c37 lea rcx,[rbp+0x3110]
    rdx = r9;                                                // 0x5618c3e mov rdx,r9
    r8 = rdi;                                                // 0x5618c41 mov r8,rdi
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8); // 0x5618c44 call 0xEEC6DE0
    st8(rbp + rdi, 0x3110, 0);                               // 0x5618c49 mov byte ptr [rbp+rdi+0x3110],0

L_0x5618C51:
    rax = ld64(rbp, 0x23C0);                                 // 0x5618c51 mov rax,[rbp+0x23C0]
    st64(rbp, 0x3108, rax);                                  // 0x5618c58 mov [rbp+0x3108],rax
    rdi = ld64(rbp, 0x2ED0);                                 // 0x5618c5f mov rdi,[rbp+0x2ED0]
    rbx = rbp + 0x2EC0;                                      // 0x5618c6e lea rbx,[rbp+0x2EC0]
    if (ld64(rbp, 0x2ED8) >= 0x10) rbx = ld64(rbp, 0x2EC0);  // 0x5618c66 cmp qword ptr [rbp+0x2ED8],0x10 / 0x5618c75 jb / 0x5618c77 mov rbx,[rbp+0x2EC0]
    st64(rbp, 0x3180, 0); st64(rbp, 0x3188, 0);              // 0x5618c7e movdqa [rbp+0x3180],xmm15
    st64(rbp, 0x3190, 0);                                    // 0x5618c87 mov qword ptr [rbp+0x3190],0
    st64(rbp, 0x3198, 0xF);                                  // 0x5618c92 mov qword ptr [rbp+0x3198],0xF
    if (rdi == 0) goto L_0x563E718;                          // 0x5618c9d test rdi,rdi / 0x5618ca0 je 0x563E718
    st64(rbp, 0x2440, 0); st64(rbp, 0x2448, 0);              // 0x5618ca6 movdqa [rbp+0x2440],xmm15
    if (static_cast<int64_t>(rdi) < 0) goto L_0x563EAB4;     // 0x5618caf js 0x563EAB4
    rsi = 0xF;                                               // 0x5618cb5 mov esi,0xF
    r12 = rbp + 0x2440;                                      // 0x5618cba lea r12,[rbp+0x2440]
    if (rdi < 0x10) goto L_0x5618D41;                        // 0x5618cc1 cmp rdi,0x10 / 0x5618cc5 jb short 0x5618D41
    rdx = rdi | 0xF;                                         // 0x5618cc7 mov rdx,rdi / 0x5618cca or rdx,0xF
    rsi = 0x16;                                              // 0x5618cd2 mov esi,0x16
    if (rdx >= 0x17) rsi = rdx;                              // 0x5618cce cmp rdx,0x17 / 0x5618cd7 cmovae rsi,rdx
    rcx = ld64(0x1233E1A8, 0);                               // 0x5618cdb mov rcx,[0x1233E1A8]
    rax = ld64(rcx, 0);                                      // 0x5618ce2 mov rax,[rcx]
    rax = ld64(rax, 8);                                      // 0x5618ce5 mov rax,[rax+8]
    if (rdx < 0xFFF) goto L_0x5618D20;                       // 0x5618ce9 cmp rdx,0xFFF / 0x5618cf0 jb short 0x5618D20
    r14 = rsi + 0x28;                                        // 0x5618cf2 lea r14,[rsi+0x28]
    rdx = r14;                                               // 0x5618cf6 mov rdx,r14
    fn = rax;                                                // 0x5618cf9 call qword ptr [0xF99FFA0]
    rax = reinterpret_cast<uintptr_t(*)(uintptr_t, uintptr_t)>(fn)(rcx, rdx);
    r12 = rax;                                               // 0x5618d00 mov r12,rax
    if (rax == 0) goto L_0x5619BAC;                          // 0x5618d03 test rax,rax / 0x5618d06 je 0x5619BAC
    rax = r12;                                               // 0x5618d0c mov rax,r12
    r12 += 0x27;                                             // 0x5618d0f add r12,0x27
    r12 &= ~static_cast<uintptr_t>(0x1F);                    // 0x5618d13 and r12,0xFFFFFFFFFFFFFFE0
    st64(r12, -8, rax);                                      // 0x5618d17 mov [r12-8],rax
    goto L_0x5618D3A;                                        // 0x5618d1c jmp short 0x5618D3A

L_0x5618D20:
    r14 = rsi + 1;                                           // 0x5618d20 lea r14,[rsi+1]
    rdx = r14;                                               // 0x5618d24 mov rdx,r14
    fn = rax;                                                // 0x5618d27 call qword ptr [0xF99FFA0]
    rax = reinterpret_cast<uintptr_t(*)(uintptr_t, uintptr_t)>(fn)(rcx, rdx);
    r12 = rax;                                               // 0x5618d2e mov r12,rax
    if (rax == 0) goto L_0x5619BBA;                          // 0x5618d31 test rax,rax / 0x5618d34 je 0x5619BBA
L_0x5618D3A:
    st64(rbp, 0x2440, r12);                                  // 0x5618d3a mov [rbp+0x2440],r12
L_0x5618D41:
    st64(rbp, 0x2450, rdi);                                  // 0x5618d41 mov [rbp+0x2450],rdi
    st64(rbp, 0x2458, rsi);                                  // 0x5618d48 mov [rbp+0x2458],rsi
    rcx = r12;                                               // 0x5618d4f mov rcx,r12
    rdx = rbx;                                               // 0x5618d52 mov rdx,rbx
    r8 = rdi;                                                // 0x5618d55 mov r8,rdi
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8); // 0x5618d58 call 0xEEC6EC0
    st8(r12 + rdi, 0, 0);                                    // 0x5618d5d mov byte ptr [r12+rdi],0
    rax = ld64(rbp, 0x3198);                                 // 0x5618d62 mov rax,[rbp+0x3198]
    rsi = ld64(rbp, 0x31F0);                                 // 0x5618d6d mov rsi,[rbp+0x31F0]
    r12 = ld64(rbp, 0x2BF0);                                 // 0x5618d74 mov r12,[rbp+0x2BF0]
    rdi = ld64(rbp, 0x3250);                                 // 0x5618d7b mov rdi,[rbp+0x3250]
    if (rax < 0x10) goto L_0x5618DBC;                        // 0x5618d82 jb short 0x5618DBC (cmp at 0x5618d69)
    rcx = ld64(rbp, 0x3180);                                 // 0x5618d84 mov rcx,[rbp+0x3180]
    rdx = rax + 1;                                           // 0x5618d8b lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_0x5618DB7;                      // 0x5618d8f cmp rdx,0x1000 / 0x5618d96 jb short 0x5618DB7
    r8 = ld64(rcx, -8);                                      // 0x5618d98 mov r8,[rcx-8]
    rcx -= 8;                                                // 0x5618d9c add rcx,0xFFFFFFFFFFFFFFF8
    rcx -= r8;                                               // 0x5618da0 sub rcx,r8
    if (rcx >= 0x20) goto L_0x563E938;                       // 0x5618da3 cmp rcx,0x20 / 0x5618da7 jae 0x563E938
    rax += 0x28;                                             // 0x5618dad add rax,0x28
    rdx = rax;                                               // 0x5618db1 mov rdx,rax
    rcx = r8;                                                // 0x5618db4 mov rcx,r8
L_0x5618DB7:
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);          // 0x5618db7 call 0xE935700

    // Whole-chunk instruction coverage: 0x56175fc..0x5618db7
    // Out-of-chunk targets. The chunk stops here; the state below is the live state the
    // next chunk's entry (or the cold arm in chunks 24/25/52) consumes.
L_0x5618DBC: ;
L_0x5616DC0: ;
L_0x56172AC: ;
L_0x56172DA: ;
L_0x5616BFC: ;
L_0x5616C10: ;
L_0x56122CC: ;
L_0x561B73D: ;
L_0x5619C0E: ;
L_0x5619BCB: ;
L_0x5619BAC: ;
L_0x5619BBA: ;
L_0x563E938: ;
L_0x563F112: ;
L_0x563F106: ;
L_0x563EAD2: ;
L_0x563E718: ;
L_0x563EAB4: ;
    s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi;
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
    s.xmm6 = xmm6;
}

#if 0
0x56175fc  mov qword ptr [rbp+0x2E60],0
0x561767a  call 0x76A8A0
0x5617b7e  call qword ptr [0xF99FFA0]
0x5617bab  call qword ptr [0xF99FFA0]
0x5617d27  call 0x5694A50
0x5617d6d  call 0xE935700
0x5617daf  call qword ptr [0xF99FFA0]
0x5617e00  call 0xE935700
0x5617e50  call 0x655CEA0
0x5617e95  call 0xE935700
0x5617ef7  call 0xE935700
0x5617f3c  call 0xE935700
0x5617f61  call qword ptr [0xF99FFA0]
0x5617fb2  call 0xE935700
0x5618003  call 0x655CEA0
0x5618048  call 0xE935700
0x56180aa  call 0xE935700
0x56180ef  call 0xE935700
0x561814f  call 0x9BC830
0x561815d  call 0x9BC830
0x56181af  call 0xE935700
0x56181f1  call qword ptr [0xF99FFA0]
0x5618206  call 0xE935700
0x56182d9  call qword ptr [0xF99FFA0]
0x5618304  call qword ptr [0xF99FFA0]
0x56183c4  call 0xA78940
0x56183f6  call qword ptr [0xF99FFA0]
0x561840c  call qword ptr [0xF99FFA0]
0x5618573  call 0xE93B480
0x5618602  call 0xA78940
0x561863e  call qword ptr [0xF99FFA0]
0x561865e  call qword ptr [0xF99FFA0]
0x5618690  call 0xEEC6DE0
0x56186f9  call 0x5689800
0x5618733  call 0xA78940
0x5618765  call qword ptr [0xF99FFA0]
0x561877b  call qword ptr [0xF99FFA0]
0x5618798  call 0xEEC6DE0
0x56187c1  call 0x76A8A0
0x5618840  call 0x655CEA0
0x561895e  call 0xA78940
0x5618990  call qword ptr [0xF99FFA0]
0x56189a6  call qword ptr [0xF99FFA0]
0x56189d9  call 0xEEC6DE0
0x5618c26  call 0x9D6D0
0x5618c44  call 0xEEC6DE0
0x5618cf9  call qword ptr [0xF99FFA0]
0x5618d27  call qword ptr [0xF99FFA0]
0x5618d58  call 0xEEC6EC0
0x5618db7  call 0xE935700
#endif


} // namespace passes
} // namespace native
